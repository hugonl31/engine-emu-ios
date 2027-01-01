#include "game.hpp"
// P15 9265
Value f28(double a2_8762, double b_8763, Value x_8750, double ax2_8755, double w_8754, Box* nx_8757, double z_8753, Value y_8751, double ay2_8756, Box* ny_8758) { 
return listed({({ Value t414 = add(x_8750, Value(((ax2_8755 * a2_8762) * w_8754))); add(t414, Value(((num(nx_8757->v) * b_8763) * z_8753))); }), ({ Value t415 = add(y_8751, Value(((ay2_8756 * a2_8762) * w_8754))); add(t415, Value(((num(ny_8758->v) * b_8763) * z_8753))); })});
}
// straight 9483
Value f42(Value l_8946, double t_8947) { 
double far8_8948 = 0.0; double at19_8949 = 0.0;
{ double i_8952 = 1.0;
for (; ({ double t562 = i_8952; less(Value(t562), lengthOf(l_8946, SITE(266)), 0); }); (i_8952 = (i_8952 + 1.0))) {
{
double d_8953 = ({ double t565 = Jpow(({ Value t563 = element(element(l_8946, i_8952), 0.0); (num(t563) - num(element(element(l_8946, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_8946, i_8952), 1.0); (num(t564) - num(element(element(l_8946, 0.0), 1.0))); }), 2.0)); });
if ((d_8953 > far8_8948)) {
{
(void)(far8_8948 = d_8953);
(void)(at19_8949 = i_8952);
}
}
}
} }
Value keep4_8950 = ({ const Value t566[] = {lengthOf(l_8946, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_8951 = listed({listed({Value(0.0), Value(at19_8949)}), listed({Value(at19_8949), lengthOf(l_8946, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_8950, Value(at19_8949), Value(t567)); t567; }); put(keep4_8950, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_8951, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_8951; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_8954 = element(t570, 0.0); Value b_8955 = element(t570, 1.0); Value P15_8956 = element(l_8946, a2_8954); Value Q6_8957 = element(l_8946, Jmod(num(b_8955), num(lengthOf(l_8946, SITE(272))))); double dx_8958 = ({ Value t571 = element(Q6_8957, 0.0); (num(t571) - num(element(P15_8956, 0.0))); }); double dy_8959 = ({ Value t572 = element(Q6_8957, 1.0); (num(t572) - num(element(P15_8956, 1.0))); }); double n3_8960 = ({ const double t573 = Jhypot(dx_8958, dy_8959); truthy(t573) ? t573 : 1.0; });
double m3_8961 = t_8947; Value k_8962 = Value((-1.0));
{ Value i_8963 = add(a2_8954, Value(1.0));
for (; less(i_8963, b_8955, 0); (i_8963 = Value((num(i_8963) + 1.0)))) {
{
double d_8964 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_8946, i_8963), 0.0); (num(t575) - num(element(P15_8956, 0.0))); }) * dy_8959); (t577 - (({ Value t576 = element(element(l_8946, i_8963), 1.0); (num(t576) - num(element(P15_8956, 1.0))); }) * dx_8958)); })) / n3_8960);
if ((d_8964 > m3_8961)) {
{
(void)(m3_8961 = d_8964);
(void)(k_8962 = i_8963);
}
}
}
} }
if (less(k_8962, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_8950, k_8962, Value(t578)); t578; });
(void)({ const Value t579 = todo_8951; ({ const Value t580[] = {listed({a2_8954, k_8962}), listed({k_8962, b_8955})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_8946; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_8950}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// function 9655
Value w57(const Call& c) { (void)c;     Value p_9041 = c[0]; Value q2_9042 = c[1]; 
return Value(({ Value t688 = get(p_9041, NM(7), SITE(338)); (num(t688) - num(get(q2_9042, NM(7), SITE(339)))); }));
}
// function 13778
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9432 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9432; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// cut3 23473
Value f246(Value a2_10389, Value b_10390, double r4_10391) { 
double d_10392 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10390, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10389, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10390, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10389, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10393 = (Jmin(r4_10391, (d_10392 * 0.5)) / d_10392);
return listed({({ Value t3455 = get(a2_10389, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10390, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10389, NM(7), SITE(1782)))); }) * q2_10393))); }), ({ Value t3457 = get(a2_10389, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10390, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10389, NM(8), SITE(1785)))); }) * q2_10393))); })});
}
// put7 37778
Value f380(Value every2_11268, double from4_11269, Value sides3_11270, Value what_11271, double a2_11262, Value t_11261, double len3_11266, double b_11263, Value l_11265) { 
if (!truthy(every2_11268)) {
return undefined;
}
{ double n3_11272 = Jmax(0.0, std::floor((((a2_11262 - num(get(t_11261, NM(103), SITE(3569)))) - from4_11269) / num(every2_11268))));
for (; ((from4_11269 + (n3_11272 * num(every2_11268))) < (len3_11266 - 14.0)); (n3_11272 = (n3_11272 + 1.0))) {
{
Value X_11273 = ({ Value t5896 = add(get(t_11261, NM(103), SITE(3570)), Value(from4_11269)); add(t5896, Value((n3_11272 * num(every2_11268)))); });
if (less(X_11273, Value(b_11263), 3)) {
break;
}
if ((less(X_11273, Value(a2_11262), 0) || less(X_11273, add(get(t_11261, NM(103), SITE(3571)), Value(14.0)), 0))) {
continue;
}
for (Walk t5897(sides3_11270); t5897.next();) { Value side8_11274 = t5897.now();
if (!truthy(({ const Value t5898 = l_11265; ({ const Value t5899[] = {Value(function(w381, "", 1, {side8_11274, X_11273}, 2))}; invoke(t5898, NM(73), SITE(3572), t5899, uint32_t(1)); }); }))) {
(void)({ const Value t5900 = l_11265; ({ const Value t5901[] = {made(SHAPE(54), {X_11273, side8_11274, what_11271})}; invoke(t5900, NM(2), SITE(3573), t5901, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 39029
Value w426(const Call& c) { (void)c;   const Value col_11570 = c.fn->held_()[0];  Value i_11580 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11570, i_11580)) / 8.0)) * 8.0))));
}
// dim 39687
Value w490(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11883 = c.fn->held_()[1]; const Value L5_11885 = c.fn->held_()[2]; const Value c2_11882 = c.fn->held_()[3];  Value l_11943 = c[0]; Value t6786 = c[1]; if (t6786.undef()) t6786 = Value(0.2); Value a2_11944 = t6786; 
(void)({ const Value t6787 = P15_11900->v; ({ const Value t6788[] = {l_11943}; invoke(t6787, NM(314), SITE(4245), t6788, uint32_t(1)); }); });
(void)({ const Value t6790 = ({ const Value t6789[] = {G.BLACK3_1158, Value((num(a2_11944) * (0.45 + (0.55 * num(get(L5_11885, NM(576), SITE(4246)))))))}; call(css12_11883, undefined, t6789, uint32_t(2)); }); set(c2_11882, NM(27), t6790, SITE(4247)); t6790; });
(void)({ const Value t6791 = c2_11882; invoke(t6791, NM(204), SITE(4248), nullptr, uint32_t(0)); });
return undefined;
}
// gable 39712
Value w493(const Call& c) { (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11887 = num(c.fn->held_()[1]);  Value a2_11958 = c[0]; Value b_11959 = c[1]; Value w_11960 = c[2]; Value h4_11961 = c[3]; Value rise_11962 = c[4]; Value wall6_11963 = c[5]; Value roof6_11964 = c[6]; Value t6816 = c[7]; if (t6816.undef()) t6816 = Value(0.4); Value ov5_11965 = t6816; 
(void)({ const Value t6817 = P15_11900->v; ({ const Value t6818[] = {listed({listed({a2_11958, b_11959}), listed({a2_11958, add(b_11959, h4_11961)}), listed({add(a2_11958, Value((num(w_11960) / 2.0))), add(add(b_11959, h4_11961), rise_11962)}), listed({add(a2_11958, w_11960), add(b_11959, h4_11961)}), listed({add(a2_11958, w_11960), b_11959})}), wall6_11963}; invoke(t6817, NM(562), SITE(4258), t6818, uint32_t(2)); }); });
double k_11966 = (num(rise_11962) / (num(w_11960) / 2.0)); double t_11967 = Jmax(0.32, (0.9 / m3_11887));
(void)({ const Value t6819 = P15_11900->v; ({ const Value t6820[] = {listed({listed({Value((num(a2_11958) - num(ov5_11965))), Value(({ Value t6821 = add(b_11959, h4_11961); (num(t6821) - (num(ov5_11965) * k_11966)); }))}), listed({add(a2_11958, Value((num(w_11960) / 2.0))), add(add(b_11959, h4_11961), rise_11962)}), listed({add(add(a2_11958, w_11960), ov5_11965), Value(({ Value t6822 = add(b_11959, h4_11961); (num(t6822) - (num(ov5_11965) * k_11966)); }))}), listed({add(add(a2_11958, w_11960), ov5_11965), Value((({ Value t6823 = add(b_11959, h4_11961); (num(t6823) - (num(ov5_11965) * k_11966)); }) + t_11967))}), listed({add(a2_11958, Value((num(w_11960) / 2.0))), add(add(add(b_11959, h4_11961), rise_11962), Value((t_11967 * 1.3)))}), listed({Value((num(a2_11958) - num(ov5_11965))), Value((({ Value t6824 = add(b_11959, h4_11961); (num(t6824) - (num(ov5_11965) * k_11966)); }) + t_11967))})}), ({ const Value t6825 = P15_11900->v; ({ const Value t6826[] = {roof6_11964}; invoke(t6825, NM(565), SITE(4259), t6826, uint32_t(1)); }); })}; invoke(t6819, NM(562), SITE(4260), t6820, uint32_t(2)); }); });
return undefined;
}
// function 40284
Value w523(const Call& c) { (void)c;   const Value sun_12291 = c.fn->held_()[0]; const Value lo_12292 = c.fn->held_()[1]; const Value hi_12293 = c.fn->held_()[2];  Value g_12294 = c[0]; 
return Value(((equal(element(g_12294, 5.0), sun_12291) && less(element(g_12294, 4.0), lo_12292, 1)) && less(element(g_12294, 4.0), hi_12293, 2)));
}
// body3 40370
Value f533(double u_12405, Value mixc18_12333, Value L5_12334, Value own9_12364, Value see3_12367, Value far8_12359, double w_12361, Value f3_12339, double el2_12365, Value here3_12343) { 
return ({ const Value t7716[] = {({ const Value t7717[] = {f532(u_12405, w_12361, f3_12339, L5_12334, el2_12365, mixc18_12333, here3_12343), ({ const Value t7718[] = {get(L5_12334, NM(104), SITE(4856)), own9_12364, get(L5_12334, NM(576), SITE(4857))}; call(mixc18_12333, undefined, t7718, uint32_t(3)); }), see3_12367}; call(mixc18_12333, undefined, t7717, uint32_t(3)); }), ({ const Value t7719 = L5_12334; ({ const Value t7720[] = {Value(u_12405)}; invoke(t7719, NM(626), SITE(4858), t7720, uint32_t(1)); }); }), Value((num(far8_12359) * 0.75))}; call(mixc18_12333, undefined, t7716, uint32_t(3)); });
}
// dyke 40899
Value f539(Value K2_12487, Value i0_12488, Value N8_12489, Value x02_12490, Value dx_12491, Value SP_12492, Value Y_12493) { Globals& G = *now_; 
const Value t7807 = K2_12487; needObject(t7807); Value c2_12494 = get(t7807, NM(186), SITE(4900)); Value L5_12495 = get(t7807, NM(207), SITE(4901)); Value world_12496 = get(t7807, NM(500), SITE(4902)); Value land2_12497 = get(t7807, NM(104), SITE(4903)); Value PX_12498 = get(t7807, NM(592), SITE(4904)); Value PY_12499 = get(t7807, NM(593), SITE(4905)); Value css12_12500 = get(t7807, NM(555), SITE(4906)); Value mixc18_12501 = get(t7807, NM(556), SITE(4907)); Value tone3_12502 = get(t7807, NM(372), SITE(4908)); Value on14_12504 = Value(array());
{ double i_12509 = double(i32(num(i0_12488)) & i32(1.0));
for (; less(Value(i_12509), N8_12489, 0); (void)(i_12509 = (i_12509 + 2.0))) {
{
double X_12510 = (num(add(i0_12488, Value(i_12509))) * num(dx_12491));
(void)({ const Value t7809 = on14_12504; ({ const Value t7810[] = {listed({add(x02_12490, Value((i_12509 * num(SP_12492)))), element(Y_12493, i_12509), Value(({ Value t7815 = ({ const Value t7811 = land2_12497; ({ const Value t7812[] = {Value(X_12510)}; invoke(t7811, NM(90), SITE(4909), t7812, uint32_t(1)); }); }); (num(t7815) * num(({ const Value t7813 = world_12496; ({ const Value t7814[] = {Value(X_12510), Value(function(w541, "", 1, {}, 2))}; invoke(t7813, NM(267), SITE(4910), t7814, uint32_t(2)); }); }))); })), ({ const Value t7816[] = {Value(X_12510), Value(112.0)}; call(PX_12498, undefined, t7816, uint32_t(2)); }), f540(X_12510, PY_12499, land2_12497)})}; invoke(t7809, NM(2), SITE(4911), t7810, uint32_t(1)); }); });
}
} }
double a2_12505 = (-1.0);
{ double i_12512 = 0.0;
for (; ({ double t7818 = i_12512; less(Value(t7818), lengthOf(on14_12504, SITE(4912)), 2); }); (i_12512 = (i_12512 + 1.0))) {
{
Value q2_12513 = ({ const Value t7819 = element(on14_12504, i_12512); !truthy(t7819) ? t7819 : Value(less(element(element(on14_12504, i_12512), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7820 = q2_12513; !truthy(t7820) ? t7820 : Value((a2_12505 < 0.0)); }))) {
(void)(a2_12505 = i_12512);
}
if (truthy(({ const Value t7821 = q2_12513; truthy(t7821) ? t7821 : Value((a2_12505 < 0.0)); }))) {
continue;
}
Value l_12514 = ({ const Value t7822 = on14_12504; ({ const Value t7823[] = {Value(a2_12505), Value(i_12512)}; invoke(t7822, NM(74), SITE(4913), t7823, uint32_t(2)); }); });
(void)(a2_12505 = (-1.0));
if (less(lengthOf(l_12514, SITE(4914)), Value(3.0), 0)) {
continue;
}
Value col_12515 = ({ const Value t7824[] = {Value(150.0), ({ const Value t7825 = K2_12487; ({ const Value t7826[] = {({ const Value t7827 = L5_12495; ({ const Value t7828[] = {({ const Value t7829 = K2_12487; ({ const Value t7830[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7829, NM(628), SITE(4915), t7830, uint32_t(1)); }); })}; invoke(t7827, NM(193), SITE(4916), t7828, uint32_t(1)); }); })}; invoke(t7825, NM(584), SITE(4917), t7826, uint32_t(1)); }); })}; call(tone3_12502, undefined, t7824, uint32_t(2)); });
(void)({ const Value t7831 = c2_12494; invoke(t7831, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t7832 = l_12514; ({ const Value t7833[] = {Value(function(w542, "", 2, {c2_12494}, 2))}; invoke(t7832, NM(21), SITE(4919), t7833, uint32_t(1)); }); });
for (Walk t7834(({ const Value t7836 = ({ const Value t7835 = l_12514; invoke(t7835, NM(74), SITE(4920), nullptr, uint32_t(0)); }); invoke(t7836, NM(59), SITE(4921), nullptr, uint32_t(0)); })); t7834.next();) { Value p_12522 = t7834.now();
(void)({ const Value t7837 = c2_12494; ({ const Value t7838[] = {element(p_12522, 3.0), element(p_12522, 4.0)}; invoke(t7837, NM(276), SITE(4922), t7838, uint32_t(2)); }); });
}
(void)({ const Value t7839 = c2_12494; invoke(t7839, NM(277), SITE(4923), nullptr, uint32_t(0)); });
double y02_12516 = num(({ const Value t7840 = global(NM(14), SITE(4924)); ({ Arr* t7841 = array(1); spread(t7841, ({ const Value t7842 = l_12514; ({ const Value t7843[] = {Value(function(w543, "", 1, {}, 2))}; invoke(t7842, NM(16), SITE(4925), t7843, uint32_t(1)); }); })); const Value t7841r = invoke(t7840, NM(134), SITE(4926), t7841->a, uint32_t(t7841->n)); keep(t7841); t7841r; }); })); double y12_12517 = num(({ const Value t7844 = global(NM(14), SITE(4927)); ({ Arr* t7845 = array(1); spread(t7845, ({ const Value t7846 = l_12514; ({ const Value t7847[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7846, NM(16), SITE(4928), t7847, uint32_t(1)); }); })); const Value t7845r = invoke(t7844, NM(130), SITE(4929), t7845->a, uint32_t(t7845->n)); keep(t7845); t7845r; }); })); Value g_12518 = ({ const Value t7848 = c2_12494; ({ const Value t7849[] = {Value(0.0), Value(y02_12516), Value(0.0), Value(y12_12517)}; invoke(t7848, NM(301), SITE(4930), t7849, uint32_t(4)); }); });
(void)({ const Value t7850 = g_12518; ({ const Value t7851[] = {Value(0.0), ({ const Value t7852[] = {({ const Value t7853[] = {col_12515, get(L5_12495, NM(49), SITE(4931)), Value(0.1)}; call(mixc18_12501, undefined, t7853, uint32_t(3)); })}; call(css12_12500, undefined, t7852, uint32_t(1)); })}; invoke(t7850, NM(45), SITE(4932), t7851, uint32_t(2)); }); });
(void)({ const Value t7854 = g_12518; ({ const Value t7855[] = {Value(1.0), ({ const Value t7856[] = {({ const Value t7857[] = {col_12515, get(L5_12495, NM(104), SITE(4933)), Value(0.22)}; call(mixc18_12501, undefined, t7857, uint32_t(3)); })}; call(css12_12500, undefined, t7856, uint32_t(1)); })}; invoke(t7854, NM(45), SITE(4934), t7855, uint32_t(2)); }); });
(void)({ const Value t7858 = g_12518; set(c2_12494, NM(27), t7858, SITE(4935)); t7858; });
(void)({ const Value t7859 = c2_12494; invoke(t7859, NM(204), SITE(4936), nullptr, uint32_t(0)); });
(void)({ const Value t7860 = c2_12494; invoke(t7860, NM(119), SITE(4937), nullptr, uint32_t(0)); });
(void)({ const Value t7861 = l_12514; ({ const Value t7862[] = {Value(function(w545, "", 2, {c2_12494}, 2))}; invoke(t7861, NM(21), SITE(4938), t7862, uint32_t(1)); }); });
(void)({ const Value t7867 = ({ const Value t7863[] = {({ const Value t7864[] = {get(K2_12487, NM(49), SITE(4939)), ({ const Value t7865 = L5_12495; ({ const Value t7866[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7865, NM(193), SITE(4940), t7866, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12501, undefined, t7864, uint32_t(3)); }), Value(0.9)}; call(css12_12500, undefined, t7863, uint32_t(2)); }); set(c2_12494, NM(289), t7867, SITE(4941)); t7867; });
(void)({ const double t7868 = 1.2; set(c2_12494, NM(290), Value(t7868), SITE(4942)); t7868; });
(void)({ const Value t7869 = c2_12494; invoke(t7869, NM(291), SITE(4943), nullptr, uint32_t(0)); });
(void)({ const Value t7870 = c2_12494; invoke(t7870, NM(119), SITE(4944), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = l_12514; ({ const Value t7872[] = {Value(function(w546, "", 2, {c2_12494}, 2))}; invoke(t7871, NM(21), SITE(4945), t7872, uint32_t(1)); }); });
(void)({ const Value t7875 = ({ const Value t7873[] = {({ const Value t7874[] = {col_12515, get(L5_12495, NM(104), SITE(4946)), Value(0.5)}; call(mixc18_12501, undefined, t7874, uint32_t(3)); }), Value(0.45)}; call(css12_12500, undefined, t7873, uint32_t(2)); }); set(c2_12494, NM(289), t7875, SITE(4947)); t7875; });
(void)({ const double t7876 = 0.7; set(c2_12494, NM(290), Value(t7876), SITE(4948)); t7876; });
(void)({ const Value t7877 = c2_12494; invoke(t7877, NM(291), SITE(4949), nullptr, uint32_t(0)); });
}
} }
double G22_12506 = 640.0; Value s2_12507 = get(K2_12487, NM(103), SITE(4950));
{ double i_12530 = std::floor(((num(s2_12507) - 160.0) / G22_12506));
for (; ({ double t7879 = i_12530; (t7879 <= std::ceil((num(add(s2_12507, Value(420.0))) / G22_12506))); }); (i_12530 = (i_12530 + 1.0))) {
{
double X_12531 = (({ double t7881 = i_12530; (t7881 + (0.7 * num(({ const Value t7880[] = {get(world_12496, NM(492), SITE(4951)), Value(1500.0), Value(i_12530)}; call(G.hash_268, undefined, t7880, uint32_t(3)); })))); }) * G22_12506);
if ((less(({ const Value t7882 = land2_12497; ({ const Value t7883[] = {Value(X_12531)}; invoke(t7882, NM(90), SITE(4952), t7883, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7884 = world_12496; ({ const Value t7885[] = {Value(X_12531), Value(function(w547, "", 1, {}, 2))}; invoke(t7884, NM(267), SITE(4953), t7885, uint32_t(2)); }); })))) {
continue;
}
Value xa_12532 = ({ const Value t7886[] = {Value(X_12531), Value(149.0)}; call(PX_12498, undefined, t7886, uint32_t(2)); }); Value xb_12533 = ({ const Value t7887[] = {Value(X_12531), Value(112.0)}; call(PX_12498, undefined, t7887, uint32_t(2)); }); Value ya_12534 = ({ const Value t7888[] = {({ const Value t7889 = land2_12497; ({ const Value t7890[] = {Value(X_12531), Value(149.0)}; invoke(t7889, NM(81), SITE(4954), t7890, uint32_t(2)); }); }), Value(149.0)}; call(PY_12499, undefined, t7888, uint32_t(2)); }); Value yb_12535 = f540(X_12531, PY_12499, land2_12497);
(void)({ const Value t7891 = c2_12494; invoke(t7891, NM(119), SITE(4955), nullptr, uint32_t(0)); });
for (Walk t7892(listed({Value((-1.0)), Value(1.0)})); t7892.next();) { Value d_12537 = t7892.now();
{
(void)({ const Value t7893 = c2_12494; ({ const Value t7894[] = {add(xa_12532, Value((num(d_12537) * 2.0))), ya_12534}; invoke(t7893, NM(326), SITE(4956), t7894, uint32_t(2)); }); });
(void)({ const Value t7895 = c2_12494; ({ const Value t7896[] = {add(xb_12533, Value((num(d_12537) * 2.8))), yb_12535}; invoke(t7895, NM(276), SITE(4957), t7896, uint32_t(2)); }); });
}
}
{ double e_12538 = 1.0;
for (; (e_12538 < 9.0); (e_12538 = (e_12538 + 1.0))) {
{
double u_12539 = (e_12538 / 9.0); Value w_12540 = ({ const Value t7898[] = {Value(2.0), Value(2.8), Value(u_12539)}; call(G.mix3_265, undefined, t7898, uint32_t(3)); });
(void)({ const Value t7899 = c2_12494; ({ const Value t7900[] = {Value((num(({ const Value t7901[] = {xa_12532, xb_12533, Value(u_12539)}; call(G.mix3_265, undefined, t7901, uint32_t(3)); })) - num(w_12540))), ({ const Value t7902[] = {ya_12534, yb_12535, Value(u_12539)}; call(G.mix3_265, undefined, t7902, uint32_t(3)); })}; invoke(t7899, NM(326), SITE(4958), t7900, uint32_t(2)); }); });
(void)({ const Value t7903 = c2_12494; ({ const Value t7904[] = {add(({ const Value t7905[] = {xa_12532, xb_12533, Value(u_12539)}; call(G.mix3_265, undefined, t7905, uint32_t(3)); }), w_12540), ({ const Value t7906[] = {ya_12534, yb_12535, Value(u_12539)}; call(G.mix3_265, undefined, t7906, uint32_t(3)); })}; invoke(t7903, NM(276), SITE(4959), t7904, uint32_t(2)); }); });
}
} }
(void)({ const Value t7910 = ({ const Value t7907[] = {({ const Value t7908[] = {get(L5_12495, NM(49), SITE(4960)), ({ const Value t7909[] = {Value(150.0)}; call(tone3_12502, undefined, t7909, uint32_t(1)); }), Value(0.3)}; call(mixc18_12501, undefined, t7908, uint32_t(3)); }), Value(0.75)}; call(css12_12500, undefined, t7907, uint32_t(2)); }); set(c2_12494, NM(289), t7910, SITE(4961)); t7910; });
(void)({ const double t7911 = 0.8; set(c2_12494, NM(290), Value(t7911), SITE(4962)); t7911; });
(void)({ const Value t7912 = c2_12494; invoke(t7912, NM(291), SITE(4963), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ess 48493
Value w663(const Call& c) { (void)c;   const Value d_13370 = c.fn->held_()[0]; Box* over25_13382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13375 = c.fn->held_()[2]; Box* x_13379 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13381 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13378 = num(c.fn->held_()[5]); const Value arcs_13376 = c.fn->held_()[6]; Box* psi_13380 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13371 = c.fn->held_()[8]; const Value turn8_13372 = c.fn->held_()[9]; const Value calm2_13377 = c.fn->held_()[10];   
double n3_13418 = (truthy(({ const Value t9903 = d_13370; ({ const Value t9904[] = {Value(0.4)}; invoke(t9903, NM(668), SITE(6148), t9904, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13419 = 0.0;
for (; ((i_13419 < n3_13418) && !truthy(over25_13382->v)); (i_13419 = (i_13419 + 1.0))) {
{
(void)({ double t9907 = ({ Value t9906 = f659(0.72, 1.12, d_13370); (num(t9906) * num(get(F6_13375, NM(58), SITE(6149)))); }); Value t9908 = f659(0.5, 0.95, d_13370); f657(t9907, t9908, (truthy(i_13419) ? (-1.0) : 0.0), F6_13375, side8_13381, d_13370, x_13379, stop2_13378, over25_13382, arcs_13376, psi_13380, L5_13371, turn8_13372, calm2_13377); });
(void)(x_13379->v = ({ Value t9911 = x_13379->v; add(t9911, ({ const Value t9909 = d_13370; ({ const Value t9910[] = {Value(0.0), Value(28.0)}; invoke(t9909, NM(664), SITE(6150), t9910, uint32_t(2)); }); })); }));
}
} }
(void)f660(get(F6_13375, NM(359), SITE(6151)), d_13370, x_13379);
return undefined;
}
// function 48904
Value w717(const Call& c) { (void)c;   const Value high4_13530 = c.fn->held_()[0]; const double y_13760 = num(c.fn->held_()[1]); const Value humps_13528 = c.fn->held_()[2]; const double m3_13519 = num(c.fn->held_()[3]); const Value X_13517 = c.fn->held_()[4]; const Value E2_13525 = c.fn->held_()[5]; const Value H7_13523 = c.fn->held_()[6]; const Value G22_13524 = c.fn->held_()[7];  Value u_13762 = c[0]; 
return Value(std::fabs(num(element(f684(add(Value(y_13760), u_13762), humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 1.0))));
}
// function 49831
Value w849(const Call& c) { Globals& G = *now_; (void)c;   const double id_14385 = num(c.fn->held_()[0]); const Value c2_14379 = c.fn->held_()[1]; const Value T6_14382 = c.fn->held_()[2]; const Value look7_14384 = c.fn->held_()[3]; const double m3_14383 = num(c.fn->held_()[4]);  Value p_14391 = c[0]; Value i_14392 = c[1]; 
if (less(({ const Value t11599[] = {Value(id_14385), Value(56.0), i_14392}; call(G.hash_268, undefined, t11599, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11601 = element(p_14391, 0.0); Value t11602 = element(p_14391, 1.0); Value t11603 = add(Value((id_14385 * 7.0)), i_14392); f846(c2_14379, T6_14382, t11601, t11602, t11603, look7_14384, made(SHAPE(139), {({ const Value t11600 = element(p_14391, 2.0); !t11600.none() ? t11600 : Value(2.0); }), Value(m3_14383)})); });
}
return undefined;
}
// bendOf 51112
Value f885(Value w_14711, Value X_14712) { 
Value m3_14713 = ({ const Value t12380 = w_14711; Value t12379 = get(t12380, NM(842), SITE(8024)); if (!truthy(t12379)) { t12379 = construct(global(NM(679), SITE(8026)), nullptr, uint32_t(0)); set(t12380, NM(842), t12379, SITE(8025)); } t12379; }); double i_14714 = std::floor((num(X_14712) / 10.0));
Value q2_14715 = ({ const Value t12381 = m3_14713; ({ const Value t12382[] = {Value(i_14714)}; invoke(t12381, NM(75), SITE(8027), t12382, uint32_t(1)); }); });
if (({ Value t12383 = q2_14715; !equal(t12383, ({ 0.0; undefined; })); })) {
return q2_14715;
}
if (less(get(m3_14713, NM(111), SITE(8028)), Value(4000.0), 1)) {
(void)({ const Value t12384 = m3_14713; invoke(t12384, NM(530), SITE(8029), nullptr, uint32_t(0)); });
}
Value k_14717 = f886(i_14714, w_14711); double way4_14718 = Jsign(num(k_14717));
if ((std::fabs(num(k_14717)) < (1.0 / 700.0))) {
{
(void)({ const Value t12385 = m3_14713; ({ const Value t12386[] = {Value(i_14714), null}; invoke(t12385, NM(76), SITE(8030), t12386, uint32_t(2)); }); });
return null;
}
}
double most2_14719 = std::fabs(num(k_14717)); double from4_14720 = i_14714;
for (Walk t12387(listed({Value((-1.0)), Value(1.0)})); t12387.next();) { Value d_14724 = t12387.now();
{ double e_14725 = 1.0;
for (; (e_14725 < 60.0); (e_14725 = (e_14725 + 1.0))) {
{
double v_14726 = (num(f886((i_14714 + (num(d_14724) * e_14725)), w_14711)) * way4_14718);
if ((v_14726 < (1.0 / 900.0))) {
break;
}
(void)(most2_14719 = Jmax(most2_14719, v_14726));
if (less(d_14724, Value(0.0), 0)) {
(void)(from4_14720 = (i_14714 - e_14725));
}
}
} }
}
(void)({ const Value t12389 = m3_14713; ({ const Value t12390[] = {Value(i_14714), (q2_14715 = made(SHAPE(148), {Value(way4_14718), Value((1.0 / most2_14719)), Value(std::fabs(num(k_14717))), Value((from4_14720 * 10.0))}))}; invoke(t12389, NM(76), SITE(8031), t12390, uint32_t(2)); }); });
return q2_14715;
}
// gascan 57408
Value w989(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ double t13988 = (num(x_15335) - 0.14); double t13989 = (num(y_15336) - 0.34); f963(Value(t13988), Value(t13989), 0.3, 0.3, ({ const Value t13987[] = {TX(822)}; call(tint4_15327, undefined, t13987, uint32_t(1)); }), undefined, area6_15330); });
(void)f964(listed({listed({Value((num(x_15335) - 0.06)), Value((num(y_15336) - 0.04))}), listed({add(x_15335, Value(0.04)), Value((num(y_15336) - 0.04))})}), 0.03, undefined, line10_15328, c2_15324, w_15325);
return undefined;
}
// map 57454
Value w1000(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3];   
return ({ const Value t14034[] = {listed({listed({Value((num(x_15335) - 0.06)), Value((num(y_15336) - 0.06))}), listed({add(x_15335, Value(0.16)), add(y_15336, Value(0.04))}), listed({add(x_15335, Value(0.18)), add(y_15336, Value(0.3))}), listed({Value((num(x_15335) - 0.06)), add(y_15336, Value(0.2))})}), ({ const Value t14035[] = {TX(832)}; call(tint4_15327, undefined, t14035, uint32_t(1)); })}; call(area6_15330, undefined, t14034, uint32_t(2)); });
}
// paper 57455
Value w1001(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t14037 = (num(x_15335) - 0.02); double t14038 = (num(y_15336) - 0.04); f963(Value(t14037), Value(t14038), 0.2, 0.26, ({ const Value t14036[] = {TX(833)}; call(tint4_15327, undefined, t14036, uint32_t(1)); }), undefined, area6_15330); });
}
// grinder 57524
Value w1021(const Call& c) { (void)c;   const Value bone2_15329 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value disc2_15331 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
(void)({ const Value t14105[] = {listed({listed({Value((num(x_15335) - 0.09)), add(y_15336, Value(0.005))}), listed({add(x_15335, Value(0.12)), Value((num(y_15336) - 0.012))})}), Value(0.062), ({ const Value t14106[] = {TX(853)}; call(tint4_15327, undefined, t14106, uint32_t(1)); })}; call(bone2_15329, undefined, t14105, uint32_t(3)); });
(void)({ Value t14108 = listed({listed({add(x_15335, Value(0.05)), add(y_15336, Value(0.03))}), listed({add(x_15335, Value(0.06)), add(y_15336, Value(0.1))})}); f964(t14108, 0.026, ({ const Value t14107[] = {TX(514)}; call(tint4_15327, undefined, t14107, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14109[] = {add(x_15335, Value(0.135)), Value((num(y_15336) - 0.022)), Value(0.034), ({ const Value t14110[] = {TX(854)}; call(tint4_15327, undefined, t14110, uint32_t(1)); })}; call(disc2_15331, undefined, t14109, uint32_t(4)); });
(void)({ Value t14112 = listed({listed({add(x_15335, Value(0.085)), Value((num(y_15336) - 0.056))}), listed({add(x_15335, Value(0.2)), Value((num(y_15336) - 0.062))})}); f964(t14112, 0.014, ({ const Value t14111[] = {TX(855)}; call(tint4_15327, undefined, t14111, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14114 = listed({listed({Value((num(x_15335) - 0.09)), y_15336}), listed({Value((num(x_15335) - 0.2)), Value((num(y_15336) - 0.12))}), listed({Value((num(x_15335) - 0.3)), Value((num(y_15336) - 0.4))})}); f964(t14114, 0.012, ({ const Value t14113[] = {TX(856)}; call(tint4_15327, undefined, t14113, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// face3 59958
Value f1130(Value c2_16076, Value K2_16077, Value q2_16078, Value skin4_16079, Value base11_16080) { Globals& G = *now_; 
double e_16081 = (truthy(get(q2_16078, NM(1006), SITE(10787))) ? 0.024 : 0.032);
(void)({ const Value t17025 = c2_16076; invoke(t17025, NM(119), SITE(10788), nullptr, uint32_t(0)); });
for (Walk t17026(listed({Value((-1.0)), Value(1.0)})); t17026.next();) { Value s2_16082 = t17026.now();
{
(void)({ const Value t17027 = c2_16076; ({ const Value t17028[] = {Value(((num(s2_16082) * (truthy(get(q2_16078, NM(1006), SITE(10789))) ? 0.078 : 0.082)) + e_16081)), Value(0.085)}; invoke(t17027, NM(326), SITE(10790), t17028, uint32_t(2)); }); });
(void)({ const Value t17029 = c2_16076; ({ const Value t17030[] = {Value((num(s2_16082) * (truthy(get(q2_16078, NM(1006), SITE(10791))) ? 0.078 : 0.082))), Value(0.085), Value((e_16081 * 0.8)), Value(e_16081), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17029, NM(324), SITE(10792), t17030, uint32_t(7)); }); });
}
}
(void)({ const Value t17031 = K2_16077; invoke(t17031, NM(48), SITE(10793), nullptr, uint32_t(0)); });
(void)({ const Value t17032 = K2_16077; ({ const Value t17033[] = {(truthy(get(q2_16078, NM(1006), SITE(10794))) ? ({ const Value t17034[] = {base11_16080, TX(1036), Value(0.25)}; call(G.blend3_1878, undefined, t17034, uint32_t(3)); }) : ({ const Value t17035[] = {skin4_16079, base11_16080, Value(0.25)}; call(G.blend3_1878, undefined, t17035, uint32_t(3)); }))}; invoke(t17032, NM(204), SITE(10795), t17033, uint32_t(1)); }); });
if (truthy(get(q2_16078, NM(1006), SITE(10796)))) {
{
(void)({ const Value t17036 = c2_16076; invoke(t17036, NM(119), SITE(10797), nullptr, uint32_t(0)); });
double n3_16083 = 22.0;
{ double i_16084 = 0.0;
for (; (i_16084 <= n3_16083); (i_16084 = (i_16084 + 1.0))) {
{
double a2_16085 = ({ double t17038 = (i_16084 / n3_16083); (t17038 * G.TAU18_1915); }); double k_16086 = (truthy(double(i32(i_16084) & i32(1.0))) ? 1.1 : 0.97); double low9_16087 = (less(({ const Value t17039[] = {Value(a2_16085)}; call(G.sin5_1916, undefined, t17039, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17040 = c2_16076; const Value t17041 = element(t17040, (truthy(i_16084) ? TX(257) : TX(258))); ({ const Value t17042[] = {Value(((num(({ const Value t17043[] = {Value(a2_16085)}; call(G.cos4_1917, undefined, t17043, uint32_t(1)); })) * 0.096) * k_16086)), Value((0.072 + (((num(({ const Value t17044[] = {Value(a2_16085)}; call(G.sin5_1916, undefined, t17044, uint32_t(1)); })) * 0.1) * k_16086) * low9_16087)))}; call(t17041, t17040, t17042, uint32_t(2)); }); });
}
} }
(void)({ const Value t17045 = c2_16076; invoke(t17045, NM(277), SITE(10798), nullptr, uint32_t(0)); });
(void)({ const Value t17046 = K2_16077; invoke(t17046, NM(48), SITE(10799), nullptr, uint32_t(0)); });
(void)({ const Value t17047 = K2_16077; ({ const Value t17048[] = {({ const Value t17049[] = {base11_16080, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t17049, uint32_t(3)); })}; invoke(t17047, NM(204), SITE(10800), t17048, uint32_t(1)); }); });
}
}
(void)({ const Value t17050 = c2_16076; invoke(t17050, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t17051 = c2_16076; ({ const Value t17052[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17051, NM(324), SITE(10802), t17052, uint32_t(7)); }); });
if (!truthy(get(q2_16078, NM(1006), SITE(10803)))) {
(void)({ const Value t17053 = K2_16077; invoke(t17053, NM(48), SITE(10804), nullptr, uint32_t(0)); });
}
(void)({ const Value t17054 = K2_16077; ({ const Value t17055[] = {base11_16080}; invoke(t17054, NM(204), SITE(10805), t17055, uint32_t(1)); }); });
(void)({ const Value t17056 = c2_16076; invoke(t17056, NM(119), SITE(10806), nullptr, uint32_t(0)); });
(void)({ const Value t17057[] = {c2_16076, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_1925, undefined, t17057, uint32_t(2)); });
(void)({ const Value t17058 = K2_16077; ({ const Value t17059[] = {skin4_16079}; invoke(t17058, NM(204), SITE(10807), t17059, uint32_t(1)); }); });
(void)({ const Value t17060 = c2_16076; invoke(t17060, NM(119), SITE(10808), nullptr, uint32_t(0)); });
(void)({ const Value t17061 = c2_16076; ({ const Value t17062[] = {Value((-0.05)), Value(0.12)}; invoke(t17061, NM(326), SITE(10809), t17062, uint32_t(2)); }); });
(void)({ const Value t17063 = c2_16076; ({ const Value t17064[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17063, NM(327), SITE(10810), t17064, uint32_t(4)); }); });
(void)({ const Value t17065 = c2_16076; ({ const Value t17066[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17065, NM(327), SITE(10811), t17066, uint32_t(4)); }); });
(void)({ const Value t17067 = K2_16077; ({ const Value t17068[] = {({ const Value t17069[] = {base11_16080, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17069, uint32_t(3)); }), Value(0.011)}; invoke(t17067, NM(451), SITE(10812), t17068, uint32_t(2)); }); });
for (Walk t17070(listed({Value((-1.0)), Value(1.0)})); t17070.next();) { Value s2_16088 = t17070.now();
(void)({ const Value t17071 = K2_16077; ({ const Value t17072[] = {Value((num(s2_16088) * 0.027)), Value(0.096), Value(0.0105), TX(1025)}; invoke(t17071, NM(287), SITE(10813), t17072, uint32_t(4)); }); });
}
if (truthy(get(K2_16077, NM(450), SITE(10814)))) {
{
(void)({ const Value t17073 = c2_16076; invoke(t17073, NM(119), SITE(10815), nullptr, uint32_t(0)); });
(void)({ const Value t17074 = c2_16076; ({ const Value t17075[] = {Value((-0.008)), Value(0.05)}; invoke(t17074, NM(326), SITE(10816), t17075, uint32_t(2)); }); });
(void)({ const Value t17076 = c2_16076; ({ const Value t17077[] = {Value((-0.004)), Value(0.044)}; invoke(t17076, NM(276), SITE(10817), t17077, uint32_t(2)); }); });
(void)({ const Value t17078 = c2_16076; ({ const Value t17079[] = {Value(0.008), Value(0.05)}; invoke(t17078, NM(326), SITE(10818), t17079, uint32_t(2)); }); });
(void)({ const Value t17080 = c2_16076; ({ const Value t17081[] = {Value(0.004), Value(0.044)}; invoke(t17080, NM(276), SITE(10819), t17081, uint32_t(2)); }); });
(void)({ const Value t17082 = K2_16077; ({ const Value t17083[] = {TX(1026), Value(0.006)}; invoke(t17082, NM(451), SITE(10820), t17083, uint32_t(2)); }); });
(void)({ const Value t17084 = c2_16076; invoke(t17084, NM(119), SITE(10821), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = c2_16076; ({ const Value t17086[] = {Value((-0.024)), Value(0.024)}; invoke(t17085, NM(326), SITE(10822), t17086, uint32_t(2)); }); });
(void)({ const Value t17087 = c2_16076; ({ const Value t17088[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17087, NM(327), SITE(10823), t17088, uint32_t(4)); }); });
(void)({ const Value t17089 = K2_16077; ({ const Value t17090[] = {TX(1027), Value(0.0055)}; invoke(t17089, NM(451), SITE(10824), t17090, uint32_t(2)); }); });
}
}
return undefined;
}
// leg3 60488
Value f1147(double i_16254, bool far8_16255, Value q2_16243, Value o_16242, Value c2_16237, Box* m3_16241, bool step5_16245, bool big4_16246) { 
const Value t17774 = listOf(element(get(q2_16243, NM(258), SITE(11255)), i_16254)); Value X_16256 = element(t17774, 0.0); Value H7_16257 = element(t17774, 1.0); Value T6_16258 = element(t17774, 2.0);
if (truthy(get(o_16242, NM(993), SITE(11256)))) {
return undefined;
}
if (truthy(({ const Value t17775 = get(o_16242, NM(991), SITE(11257)); !truthy(t17775) ? t17775 : Value((i_16254 < 2.0)); }))) {
{
(void)(H7_16257 = Value(({ Value t17776 = H7_16257; (num(t17776) * (1.0 - (0.42 * num(get(o_16242, NM(991), SITE(11258)))))); })));
(void)(X_16256 = add(X_16256, Value(0.05)));
}
}
if (truthy(({ const Value t17777 = get(o_16242, NM(882), SITE(11259)); !truthy(t17777) ? t17777 : Value((i_16254 == 1.0)); }))) {
{
(void)({ const Value t17778 = c2_16237; invoke(t17778, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ const Value t17779 = c2_16237; ({ const Value t17780[] = {X_16256, H7_16257}; invoke(t17779, NM(326), SITE(11261), t17780, uint32_t(2)); }); });
(void)({ const Value t17781 = c2_16237; ({ const Value t17782[] = {Value(({ Value t17783 = X_16256; (num(t17783) - (0.3 * num(H7_16257))); })), Value((num(H7_16257) * 1.08))}; invoke(t17781, NM(276), SITE(11262), t17782, uint32_t(2)); }); });
(void)({ const Value t17784 = c2_16237; ({ const Value t17785[] = {Value(({ Value t17786 = X_16256; (num(t17786) - (0.72 * num(H7_16257))); })), Value((num(H7_16257) * 0.72))}; invoke(t17784, NM(276), SITE(11263), t17785, uint32_t(2)); }); });
(void)({ const Value t17787 = get(o_16242, NM(204), SITE(11264)); set(c2_16237, NM(289), t17787, SITE(11265)); t17787; });
(void)({ const double t17788 = Jmax(num(T6_16258), (1.1 / num(m3_16241->v))); set(c2_16237, NM(290), Value(t17788), SITE(11266)); t17788; });
(void)({ const Value t17789 = c2_16237; invoke(t17789, NM(291), SITE(11267), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16259 = (step5_16245 ? ({ Value t17790 = get(o_16242, NM(496), SITE(11268)); add(t17790, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16254) & i32(3.0)))); }) : Value(0.0)); double sw_16260 = (step5_16245 ? ((std::sin(num(a2_16259)) * num(H7_16257)) * 0.3) : 0.0); double up6_16261 = (step5_16245 ? ((Jmax(0.0, std::cos(num(a2_16259))) * num(H7_16257)) * 0.12) : 0.0); Value kx2_16262 = ({ Value t17792 = add(X_16256, Value((sw_16260 * 0.45))); add(t17792, Value(({ double t17791 = (((i_16254 < 2.0) && less(lengthOf(get(q2_16243, NM(258), SITE(11269)), SITE(11270)), Value(2.0), 1)) ? (-0.05) : 0.02); (t17791 * num(H7_16257)); }))); });
(void)({ const Value t17793 = c2_16237; invoke(t17793, NM(119), SITE(11271), nullptr, uint32_t(0)); });
(void)({ const Value t17794 = c2_16237; ({ const Value t17795[] = {X_16256, H7_16257}; invoke(t17794, NM(326), SITE(11272), t17795, uint32_t(2)); }); });
(void)({ const Value t17796 = c2_16237; ({ const Value t17797[] = {kx2_16262, Value(((num(H7_16257) * 0.5) + up6_16261))}; invoke(t17796, NM(276), SITE(11273), t17797, uint32_t(2)); }); });
(void)({ const Value t17798 = c2_16237; ({ const Value t17799[] = {add(X_16256, Value(sw_16260)), Value((up6_16261 + 0.01))}; invoke(t17798, NM(276), SITE(11274), t17799, uint32_t(2)); }); });
(void)({ const Value t17801 = (far8_16255 ? ({ const Value t17800 = get(o_16242, NM(239), SITE(11275)); truthy(t17800) ? t17800 : get(o_16242, NM(204), SITE(11276)); }) : get(o_16242, NM(204), SITE(11277))); set(c2_16237, NM(289), t17801, SITE(11278)); t17801; });
(void)({ const double t17802 = Jmax(num(T6_16258), (1.1 / num(m3_16241->v))); set(c2_16237, NM(290), Value(t17802), SITE(11279)); t17802; });
(void)({ const Value t17803 = c2_16237; invoke(t17803, NM(291), SITE(11280), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17804 = get(o_16242, NM(880), SITE(11281)); !truthy(t17804) ? t17804 : Value(big4_16246); }))) {
{
(void)({ const Value t17805 = c2_16237; invoke(t17805, NM(119), SITE(11282), nullptr, uint32_t(0)); });
(void)({ const Value t17806 = c2_16237; ({ const Value t17807[] = {add(X_16256, Value(sw_16260)), Value((up6_16261 + 0.012))}; invoke(t17806, NM(326), SITE(11283), t17807, uint32_t(2)); }); });
(void)({ const Value t17808 = c2_16237; ({ const Value t17809[] = {add(X_16256, Value(sw_16260)), Value((up6_16261 + (0.16 * num(H7_16257))))}; invoke(t17808, NM(276), SITE(11284), t17809, uint32_t(2)); }); });
(void)({ const Value t17810 = get(get(o_16242, NM(880), SITE(11285)), NM(408), SITE(11286)); set(c2_16237, NM(289), t17810, SITE(11287)); t17810; });
(void)({ const double t17811 = (Jmax(num(T6_16258), (1.1 / num(m3_16241->v))) * 1.25); set(c2_16237, NM(290), Value(t17811), SITE(11288)); t17811; });
(void)({ const Value t17812 = c2_16237; invoke(t17812, NM(291), SITE(11289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorRow 60789
double f1158(Value w_16358, Value l_16359, Value X_16360, Value z_16361, Value moon3_16362) { Globals& G = *now_; 
Value B14_16363 = ({ const Value t17925 = w_16358; ({ const Value t17926[] = {X_16360}; invoke(t17925, NM(684), SITE(11363), t17926, uint32_t(1)); }); }); double z1_16364 = Jmax(53.0, num(z_16361)); double r4_16365 = Jmin((z1_16364 * 0.5), 2600.0); Value base11_16366 = ((z1_16364 < 100.0) ? ({ const Value t17927 = w_16358; ({ const Value t17928[] = {X_16360}; invoke(t17927, NM(42), SITE(11364), t17928, uint32_t(1)); }); }) : Value((num(({ Value t17936 = ({ Value t17933 = ({ const Value t17929 = w_16358; ({ const Value t17930[] = {Value((num(X_16360) - r4_16365))}; invoke(t17929, NM(42), SITE(11365), t17930, uint32_t(1)); }); }); add(t17933, ({ const Value t17931 = w_16358; ({ const Value t17932[] = {add(X_16360, Value(r4_16365))}; invoke(t17931, NM(42), SITE(11366), t17932, uint32_t(1)); }); })); }); add(t17936, Value((2.0 * num(({ const Value t17934 = w_16358; ({ const Value t17935[] = {X_16360}; invoke(t17934, NM(42), SITE(11367), t17935, uint32_t(1)); }); }))))); })) / 4.0))); double k_16367 = ((z1_16364 > 100.0) ? 706.0 : 711.0); Value X2_16368 = (truthy(moon3_16362) ? X_16360 : add(X_16360, Value(40000.0)));
Value h4_16369 = ({ const Value t17937 = l_16359; ({ const Value t17938[] = {element(B14_16363, 0.0), X2_16368, Value(z1_16364), base11_16366, Value(k_16367)}; invoke(t17937, NM(844), SITE(11368), t17938, uint32_t(5)); }); });
if (less(element(B14_16363, 2.0), Value(0.002), 1)) {
(void)(h4_16369 = ({ const Value t17939[] = {h4_16369, ({ const Value t17940 = l_16359; ({ const Value t17941[] = {element(B14_16363, 1.0), X2_16368, Value(z1_16364), base11_16366, Value(k_16367)}; invoke(t17940, NM(844), SITE(11369), t17941, uint32_t(5)); }); }), element(B14_16363, 2.0)}; call(G.mix3_265, undefined, t17939, uint32_t(3)); }));
}
Value R6_16370 = ({ Value t17942 = get(l_16359, NM(646), SITE(11370)); element(t17942, element(B14_16363, 0.0)); }); Value Q6_16371 = ({ Value t17943 = get(l_16359, NM(646), SITE(11371)); element(t17943, element(B14_16363, 1.0)); });
if (truthy(({ const Value t17944 = get(R6_16370, NM(724), SITE(11372)); truthy(t17944) ? t17944 : get(Q6_16371, NM(724), SITE(11373)); }))) {
(void)(h4_16369 = Value(Jmax(num(h4_16369), (1.5 + (z1_16364 * 0.012)))));
}
Value on14_16372 = ({ const Value t17945[] = {w_16358, X_16360, Value(1.0)}; call(G.plateauAt_1490, undefined, t17945, uint32_t(3)); });
if (less(on14_16372, Value(0.0), 1)) {
(void)(h4_16369 = ({ const Value t17946[] = {h4_16369, add(base11_16366, Value((Jmin(26.0, ((0.004 * z1_16364) + (0.05 * (z1_16364 - 53.0)))) * num(({ const Value t17947[] = {get(w_16358, NM(492), SITE(11374)), Value(1732.0), Value(((num(X_16360) / (z1_16364 + 300.0)) + (z1_16364 / 900.0)))}; call(G.noise_269, undefined, t17947, uint32_t(3)); }))))), on14_16372}; call(G.mix3_265, undefined, t17946, uint32_t(3)); }));
}
return ({ double t17953 = ({ Value t17950 = h4_16369; Jmin(num(t17950), num(add(add(({ const Value t17948 = w_16358; ({ const Value t17949[] = {X_16360}; invoke(t17948, NM(42), SITE(11375), t17949, uint32_t(1)); }); }), Value(5.0)), Value(((z1_16364 - 45.0) * 0.85))))); }); (t17953 - num(({ const Value t17951 = l_16359; ({ const Value t17952[] = {X_16360, Value(z1_16364), Value(1.0)}; invoke(t17951, NM(599), SITE(11376), t17952, uint32_t(3)); }); }))); });
}
// mirrorAt 60799
Value f1159(Value w_16373, Value l_16374, Value X_16375, Value z_16376, Value moon3_16377) { Globals& G = *now_; 
double n3_16378 = 0.0;
while ((({ double t17954 = n3_16378; (t17954 < (num(lengthOf(G.RIGHTS_1983, SITE(11377))) - 1.0)); }) && less(({ Value t17955 = G.RIGHTS_1983; element(t17955, (n3_16378 + 1.0)); }), z_16376, 2))) {
(n3_16378 = (n3_16378 + 1.0));
}
double a2_16379 = f1158(w_16373, l_16374, X_16375, ({ Value t17956 = G.RIGHTS_1983; element(t17956, n3_16378); }), moon3_16377);
return ((({ double t17964 = (n3_16378 + 1.0); less(Value(t17964), lengthOf(G.RIGHTS_1983, SITE(11378)), 0); }) && less(z_16376, add(({ Value t17965 = G.RIGHTS_1983; element(t17965, n3_16378); }), Value(0.01)), 1)) ? ({ const Value t17957[] = {Value(a2_16379), Value(f1158(w_16373, l_16374, X_16375, ({ Value t17958 = G.RIGHTS_1983; element(t17958, (n3_16378 + 1.0)); }), moon3_16377)), Value(({ double t17963 = (num(z_16376) - num(({ Value t17959 = G.RIGHTS_1983; element(t17959, n3_16378); }))); (t17963 / ({ Value t17962 = ({ Value t17960 = G.RIGHTS_1983; element(t17960, (n3_16378 + 1.0)); }); (num(t17962) - num(({ Value t17961 = G.RIGHTS_1983; element(t17961, n3_16378); }))); })); }))}; call(G.mix3_265, undefined, t17957, uint32_t(3)); }) : Value(a2_16379));
}
// function 63374
Value w1296(const Call& c) { (void)c;   const Value look7_17107 = c.fn->held_()[0]; const Value K2_17095 = c.fn->held_()[1]; const Value P15_17108 = c.fn->held_()[2]; const Value r4_17109 = c.fn->held_()[3];  Value B14_17160 = c[0]; 
return ({ const Value t19770 = look7_17107; ({ const Value t19771[] = {K2_17095, B14_17160, P15_17108, r4_17109}; invoke(t19770, NM(814), SITE(12576), t19771, uint32_t(4)); }); });
}
// function 63380
Value w1300(const Call& c) { (void)c;   const Value K2_17095 = c.fn->held_()[0];  Value q2_17166 = c[0]; 
return ({ const Value t19792 = ({ const Value t19789 = ({ const Value t19787 = q2_17166; !truthy(t19787) ? t19787 : Value(less(element(q2_17166, 2.0), Value(4.4), 3)); }); !truthy(t19789) ? t19789 : ({ Value t19788 = get(K2_17095, NM(580), SITE(12585)); element(t19788, element(q2_17166, 0.0)); }); }); !truthy(t19792) ? t19792 : Value(!truthy(({ const Value t19790 = regex(TX(1110), ""); ({ const Value t19791[] = {element(q2_17166, 0.0)}; invoke(t19790, NM(72), SITE(12586), t19791, uint32_t(1)); }); }))); });
}
// function 64876
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17715 = c[0]; 
Value l_17716 = ({ const Value t22669 = ({ const Value t22665 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22666[] = {Value(0.0), ({ const Value t22667 = S44_17715; ({ const Value t22668[] = {Value(2.0), Value(3.0)}; invoke(t22667, NM(1128), SITE(14414), t22668, uint32_t(2)); }); })}; invoke(t22665, NM(74), SITE(14415), t22666, uint32_t(2)); }); }); ({ const Value t22670[] = {Value(function(w1510, "", 0, {S44_17715}, 2))}; invoke(t22669, NM(16), SITE(14416), t22670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22671 = S44_17715; ({ Arr* t22672 = array(1); spread(t22672, ({ const Value t22673 = l_17716; ({ const Value t22674[] = {Value(function(w1511, "", 2, {S44_17715}, 2))}; invoke(t22673, NM(16), SITE(14417), t22674, uint32_t(1)); }); })); const Value t22672r = invoke(t22671, NM(292), SITE(14418), t22672->a, uint32_t(t22672->n)); keep(t22672); t22672r; }); })});
(void)({ const double t22675 = (-1.0); set(element(l_17716, 0.0), NM(370), Value(t22675), SITE(14419)); t22675; });
(void)({ const Value t22676 = S44_17715; ({ const Value t22677[] = {TX(1508), Value((-21.0)), element(l_17716, 0.0), Value(0.7)}; invoke(t22676, NM(1113), SITE(14420), t22677, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22678 = S44_17715; ({ Arr* t22679 = array(1); spread(t22679, ({ const Value t22680 = l_17716; ({ const Value t22681[] = {Value(function(w1512, "", 2, {S44_17715}, 2))}; invoke(t22680, NM(16), SITE(14421), t22681, uint32_t(1)); }); })); const Value t22679r = invoke(t22678, NM(292), SITE(14422), t22679->a, uint32_t(t22679->n)); keep(t22679); t22679r; }); })});
(void)({ const Value t22682 = S44_17715; ({ const Value t22683[] = {TX(1488), Value((-23.0)), element(l_17716, 0.0), Value(0.5)}; invoke(t22682, NM(1113), SITE(14423), t22683, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22684 = S44_17715; ({ Arr* t22685 = array(1); spread(t22685, ({ const Value t22686 = l_17716; ({ const Value t22687[] = {Value(function(w1513, "", 1, {}, 2))}; invoke(t22686, NM(16), SITE(14424), t22687, uint32_t(1)); }); })); const Value t22685r = invoke(t22684, NM(292), SITE(14425), t22685->a, uint32_t(t22685->n)); keep(t22685); t22685r; }); })});
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 64996
static Sleeper g1524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17750 = c[0]; Value c2_17751 = c[1]; Value l_17752 = c[2]; Value v_17753 = c[3]; 
(void)(co_await Each{({ const Value t22859 = S44_17750; ({ Arr* t22860 = array(2); spread(t22860, ({ const Value t22861 = l_17752; ({ const Value t22862[] = {Value(function(w1525, "", 2, {S44_17750, v_17753}, 2))}; invoke(t22861, NM(16), SITE(14542), t22862, uint32_t(1)); }); })); t22860->push(({ const Value t22863 = Value(function(w1527, "", 0, {c2_17751, v_17753}, 0)); call(t22863, undefined, nullptr, uint32_t(0)); })); const Value t22860r = invoke(t22859, NM(292), SITE(14543), t22860->a, uint32_t(t22860->n)); keep(t22860); t22860r; }); })});
(void)({ const Value t22864 = S44_17750; ({ const Value t22865[] = {TX(1519), Value((-12.0)), v_17753}; invoke(t22864, NM(1113), SITE(14544), t22865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22866 = c2_17751; ({ const Value t22867[] = {TX(1183), Value(3.5), made(SHAPE(181), {TX(498)})}; invoke(t22866, NM(1131), SITE(14545), t22867, uint32_t(3)); }); })});
(void)({ const Value t22868 = S44_17750; ({ const Value t22869[] = {TX(1520), Value((-18.0)), c2_17751}; invoke(t22868, NM(1113), SITE(14546), t22869, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22870 = v_17753; ({ const Value t22871[] = {c2_17751, Value(0.2)}; invoke(t22870, NM(1138), SITE(14547), t22871, uint32_t(2)); }); })});
(void)({ const Value t22872 = v_17753; invoke(t22872, NM(1139), SITE(14548), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22873 = S44_17750; ({ const Value t22874[] = {Value(1.4)}; invoke(t22873, NM(1069), SITE(14549), t22874, uint32_t(1)); }); })});
if (!truthy(get(v_17753, NM(98), SITE(14550)))) {
(void)({ const Value t22876 = ({ const Value t22875[] = {S44_17750, TX(1515), v_17753, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22875, uint32_t(4)); }); set(v_17753, NM(98), t22876, SITE(14551)); t22876; });
}
(void)({ const Value t22877 = S44_17750; ({ const Value t22878[] = {TX(1185), Value((-12.0)), v_17753}; invoke(t22877, NM(1113), SITE(14552), t22878, uint32_t(3)); }); });
(void)({ const Value t22879 = v_17753; invoke(t22879, NM(1140), SITE(14553), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65338
Value w1566(const Call& c) { (void)c;     Value a2_17854 = c[0]; 
(void)({ const Value t23724 = TX(925); set(a2_17854, NM(361), t23724, SITE(15095)); t23724; });
(void)({ const Value t23725 = TX(925); set(a2_17854, NM(723), t23725, SITE(15096)); t23725; });
return undefined;
}
// function 65418
Value w1580(const Call& c) { (void)c;     Value r4_17880 = c[0]; 
return Value(({ const bool t23880 = true; set(r4_17880, NM(1135), Value(t23880), SITE(15219)); t23880; }));
}
// function 65480
Value w1594(const Call& c) { (void)c;     Value a2_17910 = c[0]; 
return ({ const Value t24095 = a2_17910; ({ const Value t24096[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24095, NM(143), SITE(15366), t24096, uint32_t(2)); }); });
}
// function 65509
Value w1596(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17883 = c.fn->held_()[0];  Value a2_17911 = c[0]; Value i_17912 = c[1]; 
return ({ const Value t24106 = a2_17911; ({ const Value t24107[] = {Value(({ double t24108 = (num(D11_17883) - 3.0); (t24108 - (num(i_17912) * 0.8)); })), get(G.Z_2151, NM(496), SITE(15376)), made(SHAPE(281), {Value(true)})}; invoke(t24106, NM(1127), SITE(15377), t24107, uint32_t(3)); }); });
}
// function 66545
Value w1706(const Call& c) { (void)c;   const Value p_18176 = c.fn->held_()[0];  Value a2_18177 = c[0]; Value i_18178 = c[1]; 
return ({ const Value t26130 = a2_18177; ({ const Value t26131[] = {p_18176, Value((3.6 + (num(i_18178) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t26130, NM(1131), SITE(16724), t26131, uint32_t(3)); }); });
}
// function 67267
Value w1787(const Call& c) { (void)c;     Value a2_18430 = c[0]; 
return ({ const Value t27751 = a2_18430; ({ const Value t27752[] = {TX(1179), Value(2.4)}; invoke(t27751, NM(1131), SITE(17764), t27752, uint32_t(2)); }); });
}
// board2 72373
Value f1946(Value K2_19108, double X_19109, Value g_19110) { Globals& G = *now_; 
const Value t30520 = K2_19108; needObject(t30520); Value c2_19111 = get(t30520, NM(186), SITE(19913)); Value css12_19112 = get(t30520, NM(555), SITE(19914)); Value mixc18_19113 = get(t30520, NM(556), SITE(19915)); Value L5_19114 = get(t30520, NM(207), SITE(19916)); Value f3_19115 = get(t30520, NM(116), SITE(19917)); Value dz_19116 = get(t30520, NM(587), SITE(19918)); Value WHITE36_19117 = get(t30520, NM(1225), SITE(19919)); Value BLACK23_19118 = get(t30520, NM(1226), SITE(19920)); Value land2_19119 = get(t30520, NM(104), SITE(19921)); Value world_19120 = get(t30520, NM(500), SITE(19922)); double z_19121 = 36.9; double m3_19122 = (num(f3_19115) / num(add(Value(z_19121), dz_19116))); Value x_19123 = ({ const Value t30521 = K2_19108; ({ const Value t30522[] = {Value(X_19109), Value(z_19121)}; invoke(t30521, NM(592), SITE(19923), t30522, uint32_t(2)); }); }); Value y_19124 = ({ const Value t30523 = K2_19108; ({ const Value t30524[] = {({ const Value t30525 = world_19120; ({ const Value t30526[] = {Value(X_19109)}; invoke(t30525, NM(42), SITE(19924), t30526, uint32_t(1)); }); }), Value(z_19121)}; invoke(t30523, NM(593), SITE(19925), t30524, uint32_t(2)); }); }); double up6_19125 = (2.5 * m3_19122); double R6_19126 = 12.5; double lit8_19127 = (0.5 + (0.5 * (1.0 - num(get(L5_19114, NM(607), SITE(19926)))))); bool usa_19128 = equal(({ Value t30528; t30528 = ({ const Value t30529 = get(get(world_19120, NM(104), SITE(19927)), NM(827), SITE(19928)); if (t30529.none()) goto L30527; get(t30529, NM(828), SITE(19929)); }); L30527: t30528; }), TX(1796));
if ((less(x_19123, Value((num(get(get(K2_19108, NM(476), SITE(19930)), NM(7), SITE(19931))) - 30.0)), 0) || less(x_19123, add(get(K2_19108, NM(595), SITE(19932)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_19119; undefined; });
(void)({ const Value t30531 = ({ const Value t30530[] = {get(L5_19114, NM(49), SITE(19933)), Value(0.9)}; call(css12_19112, undefined, t30530, uint32_t(2)); }); set(c2_19111, NM(289), t30531, SITE(19934)); t30531; });
(void)({ const double t30532 = 1.2; set(c2_19111, NM(290), Value(t30532), SITE(19935)); t30532; });
(void)({ const Value t30533 = c2_19111; invoke(t30533, NM(119), SITE(19936), nullptr, uint32_t(0)); });
(void)({ const Value t30534 = c2_19111; ({ const Value t30535[] = {x_19123, y_19124}; invoke(t30534, NM(326), SITE(19937), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_19111; ({ const Value t30537[] = {x_19123, Value(((num(y_19124) - up6_19125) + (R6_19126 * 0.6)))}; invoke(t30536, NM(276), SITE(19938), t30537, uint32_t(2)); }); });
(void)({ const Value t30538 = c2_19111; invoke(t30538, NM(291), SITE(19939), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = c2_19111; invoke(t30539, NM(119), SITE(19940), nullptr, uint32_t(0)); });
if (usa_19128) {
{
(void)({ const Value t30540 = c2_19111; ({ const Value t30541[] = {x_19123, Value(((num(y_19124) - up6_19125) - R6_19126))}; invoke(t30540, NM(326), SITE(19941), t30541, uint32_t(2)); }); });
(void)({ const Value t30542 = c2_19111; ({ const Value t30543[] = {add(x_19123, Value(R6_19126)), Value((num(y_19124) - up6_19125))}; invoke(t30542, NM(276), SITE(19942), t30543, uint32_t(2)); }); });
(void)({ const Value t30544 = c2_19111; ({ const Value t30545[] = {x_19123, Value(((num(y_19124) - up6_19125) + R6_19126))}; invoke(t30544, NM(276), SITE(19943), t30545, uint32_t(2)); }); });
(void)({ const Value t30546 = c2_19111; ({ const Value t30547[] = {Value((num(x_19123) - R6_19126)), Value((num(y_19124) - up6_19125))}; invoke(t30546, NM(276), SITE(19944), t30547, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30548 = c2_19111; ({ const Value t30549[] = {x_19123, Value(((num(y_19124) - up6_19125) - (R6_19126 * 1.05)))}; invoke(t30548, NM(326), SITE(19945), t30549, uint32_t(2)); }); });
(void)({ const Value t30550 = c2_19111; ({ const Value t30551[] = {add(x_19123, Value((R6_19126 * 1.1))), Value(((num(y_19124) - up6_19125) + (R6_19126 * 0.8)))}; invoke(t30550, NM(276), SITE(19946), t30551, uint32_t(2)); }); });
(void)({ const Value t30552 = c2_19111; ({ const Value t30553[] = {Value((num(x_19123) - (R6_19126 * 1.1))), Value(((num(y_19124) - up6_19125) + (R6_19126 * 0.8)))}; invoke(t30552, NM(276), SITE(19947), t30553, uint32_t(2)); }); });
}
}
(void)({ const Value t30554 = c2_19111; invoke(t30554, NM(277), SITE(19948), nullptr, uint32_t(0)); });
(void)({ const Value t30557 = ({ const Value t30555[] = {({ const Value t30556[] = {get(L5_19114, NM(104), SITE(19949)), (usa_19128 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19117), Value((0.85 * lit8_19127))}; call(mixc18_19113, undefined, t30556, uint32_t(3)); })}; call(css12_19112, undefined, t30555, uint32_t(1)); }); set(c2_19111, NM(27), t30557, SITE(19950)); t30557; });
(void)({ const Value t30558 = c2_19111; invoke(t30558, NM(204), SITE(19951), nullptr, uint32_t(0)); });
(void)({ const Value t30559 = TX(225); set(c2_19111, NM(303), t30559, SITE(19952)); t30559; });
(void)({ const Value t30562 = (usa_19128 ? TX(795) : ({ const Value t30560[] = {({ const Value t30561[] = {get(L5_19114, NM(104), SITE(19953)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19127)}; call(mixc18_19113, undefined, t30561, uint32_t(3)); })}; call(css12_19112, undefined, t30560, uint32_t(1)); })); set(c2_19111, NM(289), t30562, SITE(19954)); t30562; });
(void)({ const double t30563 = (usa_19128 ? 1.2 : 2.4); set(c2_19111, NM(290), Value(t30563), SITE(19955)); t30563; });
(void)({ const Value t30564 = c2_19111; invoke(t30564, NM(291), SITE(19956), nullptr, uint32_t(0)); });
Value B14_19129 = ({ const Value t30569 = ({ Value t30566; t30566 = ({ const Value t30567 = get(get(get(K2_19108, NM(500), SITE(19957)), NM(104), SITE(19958)), NM(1219), SITE(19959)); if (t30567.none()) goto L30565; element(t30567, get(g_19110, NM(152), SITE(19960))); }); L30565: t30566; }); truthy(t30569) ? t30569 : ({ Value t30568 = G.BEASTS_1948; element(t30568, get(g_19110, NM(152), SITE(19961))); }); });
if (!truthy(B14_19129)) {
return undefined;
}
Value dark5_19130 = TX(795); Value tall2_19131 = ({ const Value t30570 = get(B14_19129, NM(226), SITE(19962)); truthy(t30570) ? t30570 : get(B14_19129, NM(227), SITE(19963)); }); double k_19132 = (({ double t30571 = (10.5 / num(tall2_19131)); Jmin(t30571, (14.0 / (truthy(get(B14_19129, NM(62), SITE(19966))) ? (num(get(B14_19129, NM(62), SITE(19964))) * 2.0) : (num(get(B14_19129, NM(227), SITE(19965))) * 1.9)))); }) * (usa_19128 ? 1.05 : 0.82)); double yy_19133 = ({ double t30572 = (num(y_19124) - up6_19125); (t30572 + (usa_19128 ? ((num(tall2_19131) * k_19132) / 2.0) : (R6_19126 * 0.56))); });
(void)({ const Value t30573 = c2_19111; invoke(t30573, NM(35), SITE(19967), nullptr, uint32_t(0)); });
if (truthy(get(B14_19129, NM(451), SITE(19968)))) {
(void)({ const Value t30574 = B14_19129; ({ const Value t30575[] = {c2_19111, x_19123, Value(yy_19133), Value(k_19132), made(SHAPE(374), {Value(1.0), Value(0.0), Value(function(w1947, "tone", 0, {dark5_19130}, 2)), dark5_19130, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30574, NM(451), SITE(19969), t30575, uint32_t(5)); }); });
} else {
(void)({ Value t30577; t30577 = ({ const Value t30578 = K2_19108; const Value t30579 = get(t30578, NM(653), SITE(19970)); if (t30579.none()) goto L30576; ({ const Value t30580[] = {get(g_19110, NM(152), SITE(19971)), x_19123, Value(yy_19133), Value(k_19132), dark5_19130}; call(t30579, t30578, t30580, uint32_t(5)); }); }); L30576: t30577; });
}
(void)({ const Value t30581 = c2_19111; invoke(t30581, NM(40), SITE(19972), nullptr, uint32_t(0)); });
return undefined;
}
// tone 72405
Value w1947(const Call& c) { (void)c;   const Value dark5_19130 = c.fn->held_()[0];   
return dark5_19130;
}
// function 74495
Value w1992(const Call& c) { (void)c;   const Value X_19971 = c.fn->held_()[0]; const Value gap3_19938 = c.fn->held_()[1]; const double m3_19937 = num(c.fn->held_()[2]);  Value q2_19973 = c[0]; 
return Value(({ double t32189 = (num(X_19971) - num(get(q2_19973, NM(477), SITE(20791)))); (t32189 < ((num(gap3_19938) * m3_19937) * 0.55)); }));
}
// put7 74511
Value f1995(Value r4_19976, Value kind3_19977, Value id_19978, double seed2_19979, Value z_19980, Value m3_19981, Value X_19982, Value ww_19983, Value hh_19984, Value alt_19985, Value come_19986, Value op_19987, Value p_19988, Value plane2_19989, Value t1_19990, Value g_19991, Value f3_19860, Value yh_19859, Value dz_19861, Value box11_19856, double soon2_19880, Value right2_19857, Value here3_19865, double clear2_19872, Value L5_19855, Value H7_19868, Value K2_19853, Value cx_19870, Value stay_19874, Value rain2_19873, Value carX_19867, Box* SPOT2_19896, Box* drawn2_19884, Value time_19864, Value c2_19854) { Globals& G = *now_; 
Value W9_19992 = undefined; Value T6_19993 = undefined; Value y02_19994 = undefined; Value grow3_19995 = Value(1.0);
if (truthy(plane2_19989)) {
{
(void)(W9_19992 = plane2_19989);
(void)(T6_19993 = Value(((num(t1_19990) - num(element(get(r4_19976, NM(174), SITE(20794)), 0.0))) * num(f3_19860))));
(void)(y02_19994 = Value((num(yh_19859) - (num(element(get(r4_19976, NM(174), SITE(20795)), 0.0)) * num(f3_19860)))));
}
} else {
{
(void)(grow3_19995 = (truthy(({ const Value t32191 = get(r4_19976, NM(1301), SITE(20796)); truthy(t32191) ? t32191 : g_19991; })) ? Value(1.0) : ({ const Value t32190[] = {Value(0.62), Value(1.0), come_19986}; call(G.mix3_265, undefined, t32190, uint32_t(3)); })));
(void)(W9_19992 = Value((num(ww_19983) * num(m3_19981))));
(void)(T6_19993 = Value((num(W9_19992) * num(hh_19984))));
(void)(y02_19994 = Value((num(yh_19859) - ({ double t32192 = (num(alt_19985) * num(f3_19860)); (t32192 / num(add(z_19980, dz_19861))); }))));
}
}
double W1_19996 = ({ Value t32193 = W9_19992; (num(t32193) * num(grow3_19995)); }); double T1_19997 = ({ Value t32194 = T6_19993; (num(t32194) * num(grow3_19995)); }); double x02_19998 = (num(X_19982) - (W1_19996 / 2.0)); Value x12_19999 = add(X_19982, Value((W1_19996 / 2.0)));
if ((less(x12_19999, Value((num(get(box11_19856, NM(7), SITE(20797))) - soon2_19880)), 0) || less(Value(x02_19998), add(right2_19857, Value(soon2_19880)), 1))) {
return undefined;
}
if ((less(Value((num(y02_19994) - T1_19997)), yh_19859, 1) || ({ Value t32195 = y02_19994; less(t32195, Value((num(get(box11_19856, NM(8), SITE(20798))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_20000 = (equal(kind3_19977, TX(1797)) || equal(kind3_19977, TX(1801))); Value res_20001 = ({ const Value t32196 = get(r4_19976, NM(1312), SITE(20799)); truthy(t32196) ? t32196 : Value((equal(element(G.KIN3_2321, kind3_19977), TX(1807)) ? 1.7 : (truthy(plane2_19989) ? 0.95 : 1.25))); }); Value cw_20002 = ({ const Value t32197[] = {Value((num(W9_19992) * num(res_20001))), Value((equal(kind3_19977, TX(1808)) ? 1024.0 : (truthy(plane2_19989) ? 576.0 : 512.0)))}; call(G.side4_2323, undefined, t32197, uint32_t(2)); }); Value ch2_20003 = ({ const Value t32198[] = {Value(({ double t32199 = (num(T6_19993) * num(res_20001)); (t32199 * (num(cw_20002) / Jmax(1.0, (num(W9_19992) * num(res_20001))))); })), Value(384.0)}; call(G.side4_2323, undefined, t32198, uint32_t(2)); }); double seen4_20004 = ({ double t32201 = Jmax(0.02, (Jmin(num(x12_19999), num(right2_19857)) - Jmax(x02_19998, num(get(box11_19856, NM(7), SITE(20800)))))); (t32201 * Jmin(T1_19997, ({ Value t32200 = y02_19994; (num(t32200) - num(get(box11_19856, NM(8), SITE(20801)))); }))); });
Value tm_20005 = ({ const Value t32202[] = {Value(({ double t32203 = ((num(y02_19994) - (T1_19997 * 0.5)) - num(yh_19859)); (t32203 / (-num(f3_19860))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32202, uint32_t(3)); }); double far8_20006 = (1.0 - std::exp(({ double t32205 = (-num(z_19980)); (t32205 / Jmax(3000.0, (num(({ const Value t32204 = get(here3_19865, NM(531), SITE(20802)); truthy(t32204) ? t32204 : Value(40000.0); })) * 1.9))); })));
double al_20007 = ({ double t32214 = ({ double t32211 = ((num(op_19987) * num((truthy(g_19991) ? Value(({ Value t32208 = ({ const Value t32206[] = {get(g_19991, NM(296), SITE(20803)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32206, uint32_t(3)); }); (num(t32208) * num(({ const Value t32207[] = {get(g_19991, NM(116), SITE(20804)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32207, uint32_t(3)); }))); })) : (truthy(({ const Value t32210 = plane2_19989; truthy(t32210) ? t32210 : get(r4_19976, NM(1301), SITE(20805)); })) ? come_19986 : ({ const Value t32209[] = {come_19986, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32209, uint32_t(3)); }))))) * clear2_19872); (t32211 * (1.0 - ((great3_20000 ? 0.12 : (equal(kind3_19977, TX(1806)) ? 0.0 : (equal(element(G.KIN3_2321, kind3_19977), TX(1809)) ? 0.1 : (equal(element(G.KIN3_2321, kind3_19977), TX(1807)) ? 0.24 : 0.45)))) * far8_20006))); }); (t32214 * (equal(kind3_19977, TX(1806)) ? 1.0 : (truthy(({ const Value t32213 = get(r4_19976, NM(1301), SITE(20808)); !truthy(t32213) ? t32213 : Value(less(get(L5_19855, NM(607), SITE(20809)), Value(0.0), 1)); })) ? (1.0 - ({ double t32212 = (0.45 * num(get(L5_19855, NM(607), SITE(20806)))); (t32212 * (1.0 - num(get(L5_19855, NM(606), SITE(20807))))); })) : 1.0))); });
Value q2_20008 = ({ const Value t32215 = H7_19868; ({ const Value t32216[] = {id_19978, kind3_19977, cw_20002, ch2_20003, Value(seed2_19979), p_19988, Value(((seen4_20004 > 0.0) ? seen4_20004 : 0.01)), made(SHAPE(389), {L5_19855, K2_19853, Value(al_20007), (truthy(g_19991) ? Value(({ Value t32217 = get(g_19991, NM(296), SITE(20810)); (num(t32217) * G.FORMS3_2331); })) : ({ 0.0; undefined; })), (truthy(g_19991) ? ({ const Value t32218[] = {Value(((0.9 - num(get(g_19991, NM(116), SITE(20811)))) * 2.0))}; call(G.clamp4_264, undefined, t32218, uint32_t(1)); }) : Value(0.0)), ({ const Value t32219[] = {Value(((num(X_19982) - num(cx_19870)) / num(f3_19860))), Value((-(truthy(stay_19874) ? 3.0 : 1.2))), Value((truthy(stay_19874) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32219, uint32_t(3)); }), tm_20005, get(r4_19976, NM(1301), SITE(20812)), (truthy(get(r4_19976, NM(1301), SITE(20813))) ? Value(0.0) : ({ const Value t32220[] = {Value(({ double t32222 = (0.9 * num(({ const Value t32221[] = {rain2_19873, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32221, uint32_t(3)); }))); (t32222 + (equal(kind3_19977, TX(1797)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32220, uint32_t(1)); })), ({ const Value t32223[] = {Value(({ double t32224 = ((great3_20000 ? 0.42 : (equal(element(G.KIN3_2321, kind3_19977), TX(1809)) ? 0.34 : (equal(element(G.KIN3_2321, kind3_19977), TX(1807)) ? 0.46 : 0.62))) * far8_20006); (t32224 * (truthy(get(r4_19976, NM(1301), SITE(20814))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32223, uint32_t(1)); })}), Value(((great3_20000 && ({ Value t32225 = get(H7_19868, NM(126), SITE(20815)); less(t32225, get(H7_19868, NM(1314), SITE(20816)), 0); })) ? 40.0 : 1.0))}; invoke(t32215, NM(75), SITE(20817), t32216, uint32_t(9)); }); });
if (((!truthy(q2_20008) || less(x12_19999, get(box11_19856, NM(7), SITE(20818)), 0)) || less(Value(x02_19998), right2_19857, 1))) {
return undefined;
}
if ((al_20007 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32229 = ({ Value t32227; t32227 = ({ const Value t32228 = stay_19874; if (t32228.none()) goto L32226; get(t32228, NM(100), SITE(20819)); }); L32226: t32227; }); !truthy(t32229) ? t32229 : Value(!truthy(plane2_19989)); }))) {
{
(void)({ const Value t32230 = get(stay_19874, NM(100), SITE(20820)); ({ const Value t32231[] = {made(SHAPE(390), {id_19978, q2_20008, Value(((num(X_19982) - num(carX_19867)) / num(f3_19860))), add(z_19980, dz_19861), alt_19985, Value((num(ww_19983) * num(grow3_19995))), Value(({ double t32232 = (num(ww_19983) * num(hh_19984)); (t32232 * num(grow3_19995)); })), Value(al_20007), get(SPOT2_19896->v, NM(124), SITE(20821)), get(SPOT2_19896->v, NM(527), SITE(20822)), Value((equal(kind3_19977, TX(1797)) && less(get(g_19991, NM(296), SITE(20823)), Value(0.95), 1))), kind3_19977})}; invoke(t32230, NM(2), SITE(20824), t32231, uint32_t(1)); }); });
(void)({ const Value t32233 = get(H7_19868, NM(446), SITE(20825)); ({ const Value t32234[] = {listed({q2_20008, Value(x02_19998), Value((num(y02_19994) - T1_19997)), Value(W1_19996), Value(T1_19997), Value(al_20007)})}; invoke(t32233, NM(2), SITE(20826), t32234, uint32_t(1)); }); });
if (great3_20000) {
(void)({ const Value t32235 = get(H7_19868, NM(1287), SITE(20827)); ({ const Value t32236[] = {listed({kind3_19977, Value(x02_19998), Value(W1_19996), Value(al_20007), id_19978, Value((T1_19997 * num((truthy(g_19991) ? ({ const Value t32237[] = {Value(0.24), Value(1.0), get(g_19991, NM(296), SITE(20828))}; call(G.mix3_265, undefined, t32237, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32235, NM(2), SITE(20829), t32236, uint32_t(1)); }); });
}
(drawn2_19884->v = Value((num(drawn2_19884->v) + 1.0)));
return undefined;
}
}
Value on14_20009 = ({ const Value t32238[] = {Value(({ double t32239 = (num(time_19864) - num(get(q2_20008, NM(1316), SITE(20830)))); (t32239 / G.VEIL_2330); }))}; call(G.clamp4_264, undefined, t32238, uint32_t(1)); });
if (truthy(({ const Value t32240 = get(q2_20008, NM(1317), SITE(20831)); !truthy(t32240) ? t32240 : Value(less(on14_20009, Value(1.0), 3)); }))) {
{
(void)({ const Value t32241 = H7_19868; ({ const Value t32242[] = {get(q2_20008, NM(1317), SITE(20832))}; invoke(t32241, NM(735), SITE(20833), t32242, uint32_t(1)); }); });
(void)({ const Value t32243 = null; set(q2_20008, NM(1317), t32243, SITE(20834)); t32243; });
}
}
if (truthy(({ Value t32245; t32245 = ({ const Value t32246 = get(q2_20008, NM(1317), SITE(20835)); if (t32246.none()) goto L32244; get(t32246, NM(907), SITE(20836)); }); L32244: t32245; }))) {
{
(void)({ const double t32248 = (al_20007 * (1.0 - num(({ const Value t32247[] = {on14_20009, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32247, uint32_t(3)); })))); set(c2_19854, NM(30), Value(t32248), SITE(20837)); t32248; });
double t_20012 = f1996(get(q2_20008, NM(1317), SITE(20838)), plane2_19989, r4_19976, f3_19860, T1_19997);
(void)({ const Value t32249 = c2_19854; ({ const Value t32250[] = {get(get(q2_20008, NM(1317), SITE(20839)), NM(907), SITE(20840)), Value(x02_19998), Value((num(y02_19994) - t_20012)), Value(W1_19996), Value(t_20012)}; invoke(t32249, NM(47), SITE(20841), t32250, uint32_t(5)); }); });
}
}
(void)({ const double t32252 = (al_20007 * num(({ const Value t32251[] = {on14_20009, Value(0.0), Value((truthy(get(q2_20008, NM(1317), SITE(20842))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32251, uint32_t(3)); }))); set(c2_19854, NM(30), Value(t32252), SITE(20843)); t32252; });
{
double t_20013 = f1996(q2_20008, plane2_19989, r4_19976, f3_19860, T1_19997);
(void)({ const Value t32253 = c2_19854; ({ const Value t32254[] = {get(q2_20008, NM(907), SITE(20844)), Value(x02_19998), Value((num(y02_19994) - t_20013)), Value(W1_19996), Value(t_20013)}; invoke(t32253, NM(47), SITE(20845), t32254, uint32_t(5)); }); });
}
(drawn2_19884->v = Value((num(drawn2_19884->v) + 1.0)));
if (!equal(element(G.KIN3_2321, kind3_19977), TX(1810))) {
(void)({ const Value t32255 = get(H7_19868, NM(446), SITE(20846)); ({ const Value t32256[] = {listed({q2_20008, Value(x02_19998), Value(({ Value t32257 = y02_19994; (num(t32257) - f1996(q2_20008, plane2_19989, r4_19976, f3_19860, T1_19997)); })), Value(W1_19996), Value(f1996(q2_20008, plane2_19989, r4_19976, f3_19860, T1_19997)), Value(al_20007)})}; invoke(t32255, NM(2), SITE(20847), t32256, uint32_t(1)); }); });
}
if (great3_20000) {
(void)({ const Value t32258 = get(H7_19868, NM(1287), SITE(20848)); ({ const Value t32259[] = {listed({kind3_19977, Value(x02_19998), Value(W1_19996), Value((al_20007 * num(({ const Value t32260[] = {on14_20009, Value(0.0), Value((truthy(get(q2_20008, NM(1317), SITE(20849))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32260, uint32_t(3)); })))), id_19978, Value((T1_19997 * num((truthy(g_19991) ? ({ const Value t32261[] = {Value(0.24), Value(1.0), get(g_19991, NM(296), SITE(20850))}; call(G.mix3_265, undefined, t32261, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32258, NM(2), SITE(20851), t32259, uint32_t(1)); }); });
}
if ((equal(kind3_19977, TX(1797)) && less(({ Value t32263; t32263 = ({ const Value t32264 = g_19991; if (t32264.none()) goto L32262; get(t32264, NM(296), SITE(20852)); }); L32262: t32263; }), Value(0.95), 1))) {
(void)({ double t32265 = Jmod(num(id_19978), 100000.0); f2002(K2_19853, H7_19868, q2_20008, t32265, x02_19998, (num(y02_19994) - T1_19997), W1_19996, T1_19997, al_20007); });
}
return undefined;
}
// function 77807
Value w2036(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20376 = c.fn->held_()[0];  Value p2_20382 = c[0]; 
(void)({ const Value t32840 = p2_20382; ({ const Value t32841[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20376}; invoke(t32840, NM(61), SITE(21227), t32841, uint32_t(5)); }); });
{ double e_20383 = 0.0;
for (; (e_20383 < 5.0); (e_20383 = (e_20383 + 1.0))) {
(void)({ const Value t32843 = p2_20382; ({ const Value t32844[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20383 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20383 * 0.05)))})}), G.BLACK6_2411, Value(0.008)}; invoke(t32843, NM(117), SITE(21228), t32844, uint32_t(3)); }); });
} }
return undefined;
}
// wash4 79691
Value f2122(Value l_20976, Value q2_20977, Value c2_20929, Value K2_20927, Value R6_20928, Value PX_20930, Value css12_20933, double shown3_20943, Value parts5_20950) { Globals& G = *now_; 
Value k_20978 = f2120(Value((num(({ Value t34063 = get(q2_20977, NM(60), SITE(21950)); add(t34063, get(q2_20977, NM(129), SITE(21951))); })) / 2.0)), parts5_20950); Value C7_20979 = f2115(({ const Value t34064 = get(k_20978, NM(168), SITE(21952)); ({ const Value t34065[] = {Value(function(w2123, "", 2, {q2_20977}, 2))}; invoke(t34064, NM(16), SITE(21953), t34065, uint32_t(1)); }); }), K2_20927);
(void)({ const Value t34066 = c2_20929; invoke(t34066, NM(119), SITE(21954), nullptr, uint32_t(0)); });
for (Walk t34067(l_20976); t34067.next();) { Value e_20982 = t34067.now();
(void)({ const Value t34068[] = {K2_20927, R6_20928, get(e_20982, NM(60), SITE(21955)), get(e_20982, NM(129), SITE(21956)), get(e_20982, NM(1085), SITE(21957)), get(e_20982, NM(1086), SITE(21958))}; call(G.piece_2541, undefined, t34068, uint32_t(6)); });
}
if (({ Value t34069 = get(q2_20977, NM(1410), SITE(21959)); !equal(t34069, ({ 0.0; undefined; })); })) {
{
Value x02_20983 = ({ const Value t34070[] = {get(q2_20977, NM(124), SITE(21960)), Value(30.0)}; call(PX_20930, undefined, t34070, uint32_t(2)); }); Value x12_20984 = ({ const Value t34071[] = {get(q2_20977, NM(61), SITE(21961)), Value(30.0)}; call(PX_20930, undefined, t34071, uint32_t(2)); }); Value g_20985 = ({ const Value t34072 = c2_20929; ({ const Value t34073[] = {x02_20983, Value(0.0), x12_20984, Value(0.0)}; invoke(t34072, NM(301), SITE(21962), t34073, uint32_t(4)); }); });
(void)({ const Value t34074 = g_20985; ({ const Value t34075[] = {Value(0.0), ({ const Value t34076[] = {C7_20979, Value(((0.9 * num(get(q2_20977, NM(1410), SITE(21963)))) * shown3_20943))}; call(css12_20933, undefined, t34076, uint32_t(2)); })}; invoke(t34074, NM(45), SITE(21964), t34075, uint32_t(2)); }); });
(void)({ const Value t34077 = g_20985; ({ const Value t34078[] = {Value(1.0), ({ const Value t34079[] = {C7_20979, Value(((0.9 * num(get(q2_20977, NM(1413), SITE(21965)))) * shown3_20943))}; call(css12_20933, undefined, t34079, uint32_t(2)); })}; invoke(t34077, NM(45), SITE(21966), t34078, uint32_t(2)); }); });
(void)({ const Value t34080 = g_20985; set(c2_20929, NM(27), t34080, SITE(21967)); t34080; });
}
} else {
(void)({ const Value t34082 = ({ const Value t34081[] = {C7_20979, Value(shown3_20943)}; call(css12_20933, undefined, t34081, uint32_t(2)); }); set(c2_20929, NM(27), t34082, SITE(21968)); t34082; });
}
(void)({ const Value t34083 = c2_20929; invoke(t34083, NM(204), SITE(21969), nullptr, uint32_t(0)); });
return undefined;
}
// function 79992
Value w2163(const Call& c) { (void)c;   const Value rim0_21183 = c.fn->held_()[0]; const Value Q6_21158 = c.fn->held_()[1];  Value i_21256 = c[0]; 
return Value(f2161(element(Q6_21158, i_21256)));
}
// r4 80486
Value f2224(double q3_21642, Value LT_21533, double j0_21635, double i0_21634, Value n3_21633) { Globals& G = *now_; 
return ({ const Value t35296[] = {element(LT_21533, (j0_21635 + q3_21642)), element(LT_21533, (i0_21634 + q3_21642)), n3_21633}; call(G.mix3_265, undefined, t35296, uint32_t(3)); });
}
// low9 82892
Value f2290(Value i_22537, Value k2_22538, Box* PX_22055, Box* X0_22155, double dX_22154, Value zc_22526, Value way4_22520, double m3_22527, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value world_22021, Value P15_22158, Value V5_22159, Box* yh_22052, Box* H0_22049) { 
return listed({({ Value t37766 = f2571(add(X0_22155->v, Value((num(i_22537) * dX_22154))), zc_22526, carX_22050, s2_22042, f3_22040, dz_22032); add(t37766, Value(({ double t37765 = ((num(way4_22520) * m3_22527) * num(k2_22538)); (t37765 * f2288(i_22537, way4_22520, X0_22155, dX_22154, world_22021, P15_22158, V5_22159)); }))); }), Value(f2572(Value(f2287(i_22537, P15_22158, V5_22159)), zc_22526, yh_22052, H0_22049, f3_22040, dz_22032))});
}
// H7 83675
Value f2366(Value X_23140, Box* X0_22155, double dX_22154, double M7_22157, Value P15_22158) { Globals& G = *now_; 
Value u_23141 = ({ const Value t38993[] = {Value(((num(X_23140) - num(X0_22155->v)) / dX_22154)), Value(0.0), Value((M7_22157 - 0.001))}; call(G.clamp4_264, undefined, t38993, uint32_t(3)); }); double i_23142 = double(i32(num(u_23141)) | i32(0.0));
return ({ Value t38996 = element(P15_22158, i_23142); add(t38996, Value(({ double t38995 = ({ Value t38994 = element(P15_22158, (i_23142 + 1.0)); (num(t38994) - num(element(P15_22158, i_23142))); }); (t38995 * (num(u_23141) - i_23142)); }))); });
}
// function 83809
Value w2374(const Call& c) { (void)c;   const double X_23202 = num(c.fn->held_()[0]); const Value z_23203 = c.fn->held_()[1]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23204 = c[0]; 
return Value((((!truthy(get(b_23204, NM(137), SITE(24883))) && less(get(b_23204, NM(718), SITE(24884)), Value(15.0), 3)) && (std::fabs((X_23202 - num(f2372(b_23204, z_23203, land2_22037)))) < 13.0)) && ({ Value t39159 = ({ const Value t39157 = land2_22037->v; ({ const Value t39158[] = {Value(X_23202), z_23203}; invoke(t39157, NM(599), SITE(24885), t39158, uint32_t(2)); }); }); less(t39159, Value((num(get(b_23204, NM(718), SITE(24886))) * 0.4)), 1); })));
}
// sag 84588
Value f2425(Value A4_23626, Value B15_23627, double d_23628, double u_23629, double m3_23497) { 
double q2_23630 = (1.0 - u_23629); double e_23631 = ((num(({ Value t40464 = element(A4_23626, 1.0); add(t40464, element(B15_23627, 1.0)); })) / 2.0) + (d_23628 * m3_23497));
return listed({({ Value t40466 = element(A4_23626, 0.0); add(t40466, Value((({ Value t40465 = element(B15_23627, 0.0); (num(t40465) - num(element(A4_23626, 0.0))); }) * u_23629))); }), Value(({ double t40467 = (((q2_23630 * q2_23630) * num(element(A4_23626, 1.0))) + (((2.0 * q2_23630) * u_23629) * e_23631)); (t40467 + ((u_23629 * u_23629) * num(element(B15_23627, 1.0)))); }))});
}
// function 84720
Value w2434(const Call& c) { (void)c;     Value q2_23689 = c[0]; 
return Value(equal(get(q2_23689, NM(83), SITE(25745)), TX(492)));
}
// txt 85750
Value f2516(Value t_24219, Value x_24220, Value y_24221, Value col_24222, Value size2_24223, Value w2_24224, Box* c2_22019) { Globals& G = *now_; if (missing(size2_24223)) size2_24223 = Value(11.0); if (missing(w2_24224)) w2_24224 = Value(600.0); 
(void)({ Value t42108 = c2_22019->v; ({ const Value t42107 = ({ const Value t42106[] = {size2_24223, w2_24224}; call(G.F_31, undefined, t42106, uint32_t(2)); }); set(t42108, NM(26), t42107, SITE(26641)); t42107; }); });
(void)({ const Value t42109 = TX(11); set(c2_22019->v, NM(31), t42109, SITE(26642)); t42109; });
(void)({ const Value t42110 = col_24222; set(c2_22019->v, NM(27), t42110, SITE(26643)); t42110; });
(void)({ const Value t42111 = c2_22019->v; ({ const Value t42112[] = {t_24219, x_24220, y_24221}; invoke(t42111, NM(33), SITE(26644), t42112, uint32_t(3)); }); });
(void)({ const Value t42113 = TX(13); set(c2_22019->v, NM(31), t42113, SITE(26645)); t42113; });
return undefined;
}
Value w2516(const Call& c) { (void)c; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2516(c[0], c[1], c[2], c[3], c[4], c[5], c2_22019)); }
// standing5 82596
Value f2647(double n3_24881, Value z_24882, Value x02_24883, double N8_24884, bool deep5_24885, Value front7_24886, Box* c2_22019, Box* Y_22187, Box* SP_22122, Box* bot_22053, Box* ROW8_22082, Value st6_22022, Value trees4_22229, Value world_22021, Box* RG_22033, Box* ra_22072, Box* rb_22073, Value fronts14_22223, Box* f3_22040, Box* dz_22032, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* right2_22054, Box* smear_22121, Box* WX_22078, Box* land2_22037, Box* blocked_22177, Box* PX_22055, Box* PY_22056, Box* bare6_22068, Box* GOLDS_22106, Box* L5_22077, Box* SUN2_22079, Box* SOFT11_22080, Box* onGround_22083, Box* seaNow_22145, Box* CASTS_22081, Box* LEAFS2_22105, Box* doy_22066, Box* autumn2_22067, Box* tone3_22120, Box* frost_22110, Box* ground8_22113, Box* mo_22026, Box* airy2_22118, Box* sunD_22060, Box* white2_22071, Box* line10_22116, Box* yh_22052, Box* H0_22049, Box* tunnels_22173, Box* stations_22174, Box* here3_22047, Box* snowy7_22109, Box* behind6_22062, Box* sunX_22061, Box* w_22024, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* v_22029, Box* vel_22028, Box* k_22039, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* sunEl_22059, Box* snow2_22069, Box* rt_22074, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* dry6_22111, Box* rock3_22114, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
(void)({ const Value t43434 = Value(function(w2648, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), x02_24883, Value(reinterpret_cast<uint64_t>(Y_22187), 0), Value(N8_24884), Value(reinterpret_cast<uint64_t>(SP_22122), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0)}, 2)); set(ROW8_22082->v, NM(13), t43434, SITE(27434)); t43434; });
if (deep5_24885) {
} else {
if (truthy(element(G.SLOT_2664, n3_24881))) {
{
if (!less(z_24882, get(st6_22022, NM(484), SITE(27435)), 0)) {
(void)f2382(Value(n3_24881), z_24882, f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, smear_22121, WX_22078, land2_22037, world_22021, RG_22033, blocked_22177, st6_22022, PX_22055, PY_22056, bot_22053, bare6_22068, GOLDS_22106, L5_22077, SUN2_22079, SOFT11_22080, onGround_22083, seaNow_22145, CASTS_22081, LEAFS2_22105, doy_22066, autumn2_22067, c2_22019, tone3_22120, frost_22110, ground8_22113, mo_22026, airy2_22118, sunD_22060, white2_22071, line10_22116, yh_22052, H0_22049, ROW8_22082, tunnels_22173, stations_22174, here3_22047, snowy7_22109, behind6_22062, sunX_22061, w_22024);
}
if (truthy(({ const Value t43435 = front7_24886; !truthy(t43435) ? t43435 : get(get(world_22021, NM(104), SITE(27436)), NM(1106), SITE(27437)); }))) {
(void)call(front7_24886, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2370(Value(n3_24881), z_24882, CASTS_22081, c2_22019, ROW8_22082, smear_22121, f3_22040, dz_22032, L5_22077, SUN2_22079, SOFT11_22080, carX_22050, s2_22042, yh_22052, H0_22049);
}
}
if (equal(z_24882, Value(150.0))) {
(void)f2409(150.0, false, world_22021, s2_22042, right2_22054, carX_22050, dz_22032, f3_22040, box11_22020, tone3_22120, L5_22077, airy2_22118, smear_22121, st6_22022, PX_22055, RG_22033, land2_22037, PY_22056, c2_22019, ground8_22113, here3_22047, yh_22052, H0_22049);
}
if (equal(z_24882, Value(68.0))) {
{
(void)f2409(59.0, true, world_22021, s2_22042, right2_22054, carX_22050, dz_22032, f3_22040, box11_22020, tone3_22120, L5_22077, airy2_22118, smear_22121, st6_22022, PX_22055, RG_22033, land2_22037, PY_22056, c2_22019, ground8_22113, here3_22047, yh_22052, H0_22049);
if (truthy(({ const Value t43436 = get(element(RG_22033->v, ra_22072->v), NM(487), SITE(27438)); truthy(t43436) ? t43436 : get(element(RG_22033->v, rb_22073->v), NM(487), SITE(27439)); }))) {
{
if (truthy(get(get(world_22021, NM(104), SITE(27440)), NM(1483), SITE(27441)))) { (void)({ const Value t43437 = get(world_22021, NM(104), SITE(27442)); ({ const Value t43438[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t43437, NM(1483), SITE(27443), t43438, uint32_t(1)); }); });
 } else { (void)f2368(f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, smear_22121, world_22021, near15_22171, clearOf_22178, PX_22055, PY_22056, line10_22116, c2_22019, L5_22077, hour_22095, win3_22099, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, kit__22127);
 }
}
}
}
}
return undefined;
}
// function 85682
Value w2678(const Call& c) { (void)c;   const Value X_25078 = c.fn->held_()[0];  Value i_25079 = c[0]; 
return Value(((equal(get(i_25079, NM(83), SITE(27483)), TX(492)) && less(X_25078, get(i_25079, NM(103), SITE(27484)), 1)) && less(X_25078, get(i_25079, NM(101), SITE(27485)), 0)));
}
// function 86058
Value w2680(const Call& c) { (void)c;   const Value laneZ2_22285 = c.fn->held_()[0]; Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22021 = c.fn->held_()[2]; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22020 = c.fn->held_()[6]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22085 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22084 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22083 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22022 = c.fn->held_()[27]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22048 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22023 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22064 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25086 = c[0]; 
return listed({f2679(o_25086, world_22021), Value(function(w2681, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22288), 0), o_25086, laneZ2_22285, world_22021, Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(need3_22085), 0), Value(reinterpret_cast<uint64_t>(bore2_22084), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(onGround_22083), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), Value(reinterpret_cast<uint64_t>(eye5_22048), 0), Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(rests_22023), 0), Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(facing_22064), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0)}, 2))});
}
// function 90151
Value w2791(const Call& c) { (void)c;   const Value x_25743 = c.fn->held_()[0]; const double w_25744 = num(c.fn->held_()[1]); Box* y_25748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25747 = num(c.fn->held_()[3]);  const Value t44902 = listOf(c[0]); Value a2_25751 = element(t44902, 0.0); Value b_25752 = element(t44902, 1.0); 
return listed({add(x_25743, Value((num(a2_25751) * w_25744))), add(({ Value t44903 = y_25748->v; add(t44903, Value((num(a2_25751) * tilt2_25747))); }), b_25752)});
}
// dim15 91832
Value f2854(Value q2_26237, Value css12_26225, Value mixc18_26226, Value K2_26219, Value o_26223, Value L5_26227) { 
return ({ const Value t45877[] = {({ const Value t45878[] = {({ const Value t45879 = K2_26219; ({ const Value t45880[] = {get(o_26223, NM(493), SITE(29071)), ({ const Value t45881 = L5_26227; ({ const Value t45882[] = {q2_26237}; invoke(t45881, NM(193), SITE(29072), t45882, uint32_t(1)); }); })}; invoke(t45879, NM(372), SITE(29073), t45880, uint32_t(2)); }); }), get(L5_26227, NM(104), SITE(29074)), Value((0.5 * (1.0 - num(get(L5_26227, NM(576), SITE(29075))))))}; call(mixc18_26226, undefined, t45878, uint32_t(3)); })}; call(css12_26225, undefined, t45877, uint32_t(1)); });
}
// r 92030
Value w2867(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26308 = c.fn->held_()[0];  Value n3_26312 = c[0]; 
return ({ const Value t46022[] = {get(q2_26308, NM(492), SITE(29154)), n3_26312}; call(G.hash_268, undefined, t46022, uint32_t(2)); });
}
// fronts5 92108
Value f2882(Value K2_26385) { Globals& G = *now_; 
Value kinds4_26386 = ({ const Value t46165[] = {({ const Value t46168 = ({ const Value t46166 = get(K2_26385, NM(450), SITE(29250)); ({ const Value t46167[] = {Value(function(w2883, "", 1, {}, 2))}; invoke(t46166, NM(70), SITE(29251), t46167, uint32_t(1)); }); }); ({ const Value t46169[] = {Value(function(w2884, "", 1, {K2_26385}, 2))}; invoke(t46168, NM(16), SITE(29252), t46169, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29253)), t46165, uint32_t(1)); });
if (truthy(({ const Value t46170 = kinds4_26386; ({ const Value t46171[] = {TX(52)}; invoke(t46170, NM(84), SITE(29254), t46171, uint32_t(1)); }); }))) {
(void)f2885(K2_26385);
}
if (truthy(({ const Value t46172 = kinds4_26386; ({ const Value t46173[] = {TX(2119)}; invoke(t46172, NM(84), SITE(29255), t46173, uint32_t(1)); }); }))) {
(void)({ const Value t46174 = get(get(K2_26385, NM(500), SITE(29256)), NM(104), SITE(29257)); ({ const Value t46175[] = {K2_26385, G.cells2_2924}; invoke(t46174, NM(1653), SITE(29258), t46175, uint32_t(2)); }); });
}
if (truthy(({ const Value t46176 = kinds4_26386; ({ const Value t46177[] = {TX(2103)}; invoke(t46176, NM(84), SITE(29259), t46177, uint32_t(1)); }); }))) {
(void)f2900(K2_26385);
}
if (truthy(({ const Value t46178 = kinds4_26386; ({ const Value t46179[] = {TX(492)}; invoke(t46178, NM(84), SITE(29260), t46179, uint32_t(1)); }); }))) {
(void)({ const Value t46180 = G.view3_2881; ({ const Value t46181[] = {K2_26385}; invoke(t46180, NM(1483), SITE(29261), t46181, uint32_t(1)); }); });
}
return undefined;
}
Value w2882(const Call& c) { (void)c;  return Value(f2882(c[0])); }
// function 92259
Value w2901(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26466 = c.fn->held_()[0];  Value P15_26467 = c[0]; Value r4_26468 = c[1]; Value i_26469 = c[2]; Value X_26470 = c[3]; Value Q6_26471 = c[4]; Value K3_26472 = c[5]; Value on14_26473 = c[6]; 
Value k_26474 = ({ const Value t46424[] = {Value(0.0)}; call(r4_26468, undefined, t46424, uint32_t(1)); }); double s2_26475 = double(i32(num(i_26469)) & i32(1023.0));
if (less(k_26474, Value(0.74), 0)) {
{
(void)({ const Value t46425 = P15_26467; ({ const Value t46426[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46427[] = {Value(1.0)}; call(r4_26468, undefined, t46427, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46425, NM(562), SITE(29375), t46426, uint32_t(3)); }); });
(void)({ const Value t46428 = P15_26467; ({ const Value t46429[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46428, NM(562), SITE(29376), t46429, uint32_t(3)); }); });
(void)({ const Value t46430 = get(get(P15_26467, NM(1195), SITE(29377)), NM(186), SITE(29378)); invoke(t46430, NM(35), SITE(29379), nullptr, uint32_t(0)); });
(void)({ Value t46434 = ({ const Value t46431 = global(NM(50), SITE(29380)); ({ const Value t46432[] = {P15_26467, Value(object())}; invoke(t46431, NM(55), SITE(29381), t46432, uint32_t(2)); }); }); f2894(t46434, 19.5, s2_26475, less(({ const Value t46433[] = {Value(2.0)}; call(r4_26468, undefined, t46433, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46435 = get(get(P15_26467, NM(1195), SITE(29382)), NM(186), SITE(29383)); invoke(t46435, NM(40), SITE(29384), nullptr, uint32_t(0)); });
if (less(({ const Value t46436[] = {Value(3.0)}; call(r4_26468, undefined, t46436, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46437[] = {P15_26467, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46438[] = {Value(4.0)}; call(r4_26468, undefined, t46438, uint32_t(1)); }))))), Value(double(i32(s2_26475) & i32(15.0)))}; call(G.palm2_2703, undefined, t46437, uint32_t(5)); });
} else {
if (less(({ const Value t46439[] = {Value(3.0)}; call(r4_26468, undefined, t46439, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46440 = P15_26467; ({ const Value t46441[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26475)}; invoke(t46440, NM(574), SITE(29385), t46441, uint32_t(5)); }); });
}
}
{ double e_26476 = 0.0;
for (; (e_26476 < 3.0); (e_26476 = (e_26476 + 1.0))) {
if (less(({ const Value t46443[] = {Value((10.0 + e_26476))}; call(r4_26468, undefined, t46443, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46444 = P15_26467; ({ const Value t46445[] = {Value((3.2 + (e_26476 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46446[] = {Value((14.0 + e_26476))}; call(r4_26468, undefined, t46446, uint32_t(1)); }))))), TX(24), Value(e_26476)}; invoke(t46444, NM(574), SITE(29386), t46445, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46447[] = {Value(7.0)}; call(r4_26468, undefined, t46447, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46448 = P15_26467; ({ const Value t46449[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26467, NM(190), SITE(29387)), Value(1.0)}; invoke(t46448, NM(210), SITE(29388), t46449, uint32_t(3)); }); });
(void)({ const Value t46450 = P15_26467; ({ const Value t46451[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46450, NM(476), SITE(29389), t46451, uint32_t(5)); }); });
(void)({ const Value t46452 = P15_26467; ({ const Value t46453[] = {TX(2131), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46452, NM(39), SITE(29390), t46453, uint32_t(5)); }); });
}
}
if (less(({ const Value t46454[] = {K3_26472}; call(G.doyOf_1165, undefined, t46454, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26477 = 0.0;
for (; (e_26477 < 14.0); (e_26477 = (e_26477 + 1.0))) {
(void)({ const Value t46456 = P15_26467; ({ const Value t46457[] = {Value(e_26477), Value((3.1 + (less(({ const Value t46458[] = {Value(3.0)}; call(r4_26468, undefined, t46458, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46459 = G.HUES2_2911; element(t46459, Jmod(e_26477, 7.0)); })}; invoke(t46456, NM(133), SITE(29391), t46457, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26474, Value(0.9), 0)) {
{
(void)({ const Value t46460 = P15_26467; ({ const Value t46461[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46460, NM(476), SITE(29392), t46461, uint32_t(5)); }); });
(void)({ const Value t46462 = P15_26467; ({ const Value t46463[] = {({ const Value t46464 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46465[] = {Value(function(w2902, "", 1, {}, 2))}; invoke(t46464, NM(16), SITE(29393), t46465, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46462, NM(210), SITE(29394), t46463, uint32_t(3)); }); });
for (Walk t46466(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46466.next();) { Value a2_26479 = t46466.now();
(void)({ const Value t46467 = P15_26467; ({ const Value t46468[] = {a2_26479, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46467, NM(476), SITE(29395), t46468, uint32_t(5)); }); });
}
{ double e_26480 = 0.0;
for (; (e_26480 < 4.0); (e_26480 = (e_26480 + 1.0))) {
(void)({ const Value t46470 = P15_26467; ({ const Value t46471[] = {Value((2.0 + (e_26480 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26480)}; invoke(t46470, NM(574), SITE(29396), t46471, uint32_t(5)); }); });
} }
(void)({ const Value t46472[] = {P15_26467, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26475) & i32(15.0)))}; call(G.palm2_2703, undefined, t46472, uint32_t(5)); });
(void)({ const Value t46473[] = {P15_26467, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26475 + 4.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46473, uint32_t(5)); });
(void)({ const Value t46474 = P15_26467; ({ const Value t46475[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2932, Jmod(s2_26475, 5.0)), element(G.ROOFS3_2933, Jmod(s2_26475, 4.0)), Value(2.0), Value(0.5)}; invoke(t46474, NM(282), SITE(29397), t46475, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46476 = P15_26467; ({ const Value t46477[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46476, NM(476), SITE(29398), t46477, uint32_t(5)); }); });
(void)({ const Value t46478 = P15_26467; ({ const Value t46479[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46478, NM(476), SITE(29399), t46479, uint32_t(6)); }); });
(void)({ const Value t46480 = P15_26467; ({ const Value t46481[] = {element(listed({TX(2132), TX(2133), TX(2134), TX(2135)}), double(i32(s2_26475) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46480, NM(39), SITE(29400), t46481, uint32_t(5)); }); });
(void)({ const Value t46482 = P15_26467; ({ const Value t46483[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_1157, Value(0.3)}; invoke(t46482, NM(572), SITE(29401), t46483, uint32_t(5)); }); });
(void)({ const Value t46484[] = {P15_26467, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26475) & i32(15.0)))}; call(G.palm2_2703, undefined, t46484, uint32_t(5)); });
(void)({ const Value t46485[] = {P15_26467, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26475 + 6.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46485, uint32_t(5)); });
{ double e_26481 = 0.0;
for (; (e_26481 < 3.0); (e_26481 = (e_26481 + 1.0))) {
(void)({ const Value t46487 = P15_26467; ({ const Value t46488[] = {Value((17.0 + (e_26481 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26481)}; invoke(t46487, NM(574), SITE(29402), t46488, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26466; undefined; });
(void)({ Q6_26471; undefined; });
(void)({ X_26470; undefined; });
return undefined;
}
// function 99444
Value w3018(const Call& c) { (void)c;   const Value c2_27245 = c.fn->held_()[0];  const Value t48270 = listOf(c[0]); Value x_27281 = element(t48270, 0.0); Value y_27282 = element(t48270, 1.0); Value e_27283 = c[1]; 
return ({ const Value t48271 = c2_27245; const Value t48272 = element(t48271, (truthy(e_27283) ? TX(257) : TX(258))); ({ const Value t48273[] = {x_27281, y_27282}; call(t48272, t48271, t48273, uint32_t(2)); }); });
}
// heaven2 99555
Value f3025(Value E2_27367) { Globals& G = *now_; 
const Value t48464 = E2_27367; needObject(t48464); Value c2_27368 = get(t48464, NM(186), SITE(30572)); Value css12_27369 = get(t48464, NM(555), SITE(30573)); Value mixc18_27370 = get(t48464, NM(556), SITE(30574)); Value L5_27371 = get(t48464, NM(207), SITE(30575)); Value box11_27372 = get(t48464, NM(476), SITE(30576)); Value right2_27373 = get(t48464, NM(595), SITE(30577)); Value yh_27374 = get(t48464, NM(856), SITE(30578)); Value time_27375 = get(t48464, NM(502), SITE(30579)); Value here3_27376 = get(t48464, NM(501), SITE(30580)); Value world_27377 = get(t48464, NM(500), SITE(30581)); Value s2_27378 = get(t48464, NM(103), SITE(30582)); Value PX_27379 = get(t48464, NM(592), SITE(30583)); Value PY_27380 = get(t48464, NM(593), SITE(30584)); Value f3_27381 = get(t48464, NM(116), SITE(30585)); double on14_27382 = ({ double t48472 = ({ double t48470 = ({ Value t48468 = ({ const Value t48465 = world_27377; ({ const Value t48466[] = {s2_27378, Value(function(w3026, "", 1, {}, 2))}; invoke(t48465, NM(267), SITE(30586), t48466, uint32_t(2)); }); }); (num(t48468) * (1.0 - (0.75 * num(({ const Value t48467[] = {get(here3_27376, NM(641), SITE(30587)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48467, uint32_t(3)); }))))); }); (t48470 * (1.0 - num(({ const Value t48469[] = {get(here3_27376, NM(489), SITE(30588)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48469, uint32_t(3)); })))); }); (t48472 * num(({ const Value t48471[] = {get(here3_27376, NM(531), SITE(30589)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48471, uint32_t(3)); }))); });
if ((on14_27382 < 0.03)) {
return undefined;
}
double z_27383 = 52000.0; double J4_27384 = 230000.0; double j_27385 = Jround(((num(s2_27378) - 4000.0) / J4_27384)); double X_27386 = (((j_27385 * J4_27384) + 4000.0) + (9000.0 * (num(({ const Value t48473[] = {get(world_27377, NM(492), SITE(30590)), Value(1820.0), Value(j_27385)}; call(G.hash_268, undefined, t48473, uint32_t(3)); })) - 0.5))); Value x_27387 = ({ const Value t48474[] = {Value(X_27386), Value(z_27383)}; call(PX_27379, undefined, t48474, uint32_t(2)); }); double m3_27388 = (num(f3_27381) / z_27383);
if ((less(x_27387, Value((num(get(box11_27372, NM(7), SITE(30591))) - 330.0)), 0) || less(x_27387, add(right2_27373, Value(330.0)), 1))) {
return undefined;
}
Value base11_27389 = get(here3_27376, NM(42), SITE(30592)); Value rock3_27391 = ({ const Value t48475[] = {({ const Value t48476[] = {({ const Value t48477 = L5_27371; ({ const Value t48478[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48477, NM(193), SITE(30593), t48478, uint32_t(1)); }); }), get(L5_27371, NM(579), SITE(30594)), Value((0.46 + (0.1 * num(get(L5_27371, NM(576), SITE(30595))))))}; call(mixc18_27370, undefined, t48476, uint32_t(3)); }), get(L5_27371, NM(104), SITE(30596)), Value((0.55 * (1.0 - num(get(L5_27371, NM(576), SITE(30597))))))}; call(mixc18_27370, undefined, t48475, uint32_t(3)); }); Value snow2_27392 = ({ const Value t48479[] = {({ const Value t48480[] = {get(L5_27371, NM(579), SITE(30598)), ({ const Value t48481 = L5_27371; ({ const Value t48482[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48481, NM(193), SITE(30599), t48482, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27371, NM(576), SITE(30600))))))}; call(mixc18_27370, undefined, t48480, uint32_t(3)); }), get(L5_27371, NM(524), SITE(30601)), Value((0.45 * num(get(L5_27371, NM(1431), SITE(30602)))))}; call(mixc18_27370, undefined, t48479, uint32_t(3)); });
(void)({ const Value t48483 = c2_27368; invoke(t48483, NM(35), SITE(30603), nullptr, uint32_t(0)); });
(void)({ const double t48484 = on14_27382; set(c2_27368, NM(30), Value(t48484), SITE(30604)); t48484; });
Value dome3_27394 = Value(array());
{ double e_27403 = 0.0;
for (; (e_27403 <= 44.0); (e_27403 = (e_27403 + 1.0))) {
{
double a2_27404 = ((-34.0) + ((e_27403 * 68.0) / 44.0)); double q2_27405 = std::fabs(a2_27404); Value h4_27406 = ((q2_27405 < 1.9) ? Value((5820.0 + (f3029(0.0, a2_27404, world_27377) * 0.6))) : ((q2_27405 < 7.0) ? ({ const Value t48486[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27405 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48486, uint32_t(3)); }) : ({ const Value t48487[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27405 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48487, uint32_t(3)); })));
(void)({ const Value t48488 = dome3_27394; ({ const Value t48489[] = {listed({Value(a2_27404), add(h4_27406, Value((f3029(1.0, a2_27404, world_27377) * ((q2_27405 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48488, NM(2), SITE(30605), t48489, uint32_t(1)); }); });
}
} }
Value g_27395 = ({ const Value t48490 = c2_27368; ({ const Value t48491[] = {Value(0.0), ({ const Value t48492[] = {add(base11_27389, Value((4800.0 * 1.12))), Value(z_27383)}; call(PY_27380, undefined, t48492, uint32_t(2)); }), Value(0.0), yh_27374}; invoke(t48490, NM(301), SITE(30606), t48491, uint32_t(4)); }); });
(void)({ const Value t48493 = g_27395; ({ const Value t48494[] = {Value(0.0), ({ const Value t48495[] = {rock3_27391}; call(css12_27369, undefined, t48495, uint32_t(1)); })}; invoke(t48493, NM(45), SITE(30607), t48494, uint32_t(2)); }); });
(void)({ const Value t48496 = g_27395; ({ const Value t48497[] = {Value(0.55), ({ const Value t48498[] = {({ const Value t48499[] = {rock3_27391, get(L5_27371, NM(579), SITE(30608)), Value(0.35)}; call(mixc18_27370, undefined, t48499, uint32_t(3)); })}; call(css12_27369, undefined, t48498, uint32_t(1)); })}; invoke(t48496, NM(45), SITE(30609), t48497, uint32_t(2)); }); });
(void)({ const Value t48500 = g_27395; ({ const Value t48501[] = {Value(1.0), ({ const Value t48502[] = {get(L5_27371, NM(579), SITE(30610)), Value(0.0)}; call(css12_27369, undefined, t48502, uint32_t(2)); })}; invoke(t48500, NM(45), SITE(30611), t48501, uint32_t(2)); }); });
(void)({ const Value t48503 = g_27395; set(c2_27368, NM(27), t48503, SITE(30612)); t48503; });
(void)({ const Value t48504 = c2_27368; invoke(t48504, NM(119), SITE(30613), nullptr, uint32_t(0)); });
(void)f3027(({ Arr* t48505 = array(3); spread(t48505, dome3_27394); t48505->push(listed({Value(34.0), Value(900.0)})); t48505->push(listed({Value((-34.0)), Value(900.0)})); Value{t48505}; }), c2_27368, x_27387, m3_27388, PY_27380, base11_27389, z_27383);
(void)({ const Value t48506 = c2_27368; invoke(t48506, NM(277), SITE(30614), nullptr, uint32_t(0)); });
(void)({ const Value t48507 = c2_27368; invoke(t48507, NM(204), SITE(30615), nullptr, uint32_t(0)); });
(void)({ const Value t48508 = c2_27368; invoke(t48508, NM(119), SITE(30616), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27368, x_27387, m3_27388, PY_27380, base11_27389, z_27383);
(void)({ const Value t48509 = c2_27368; invoke(t48509, NM(277), SITE(30617), nullptr, uint32_t(0)); });
(void)({ const Value t48510 = c2_27368; invoke(t48510, NM(204), SITE(30618), nullptr, uint32_t(0)); });
(void)({ const Value t48511 = c2_27368; invoke(t48511, NM(119), SITE(30619), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27368, x_27387, m3_27388, PY_27380, base11_27389, z_27383);
(void)({ const Value t48512 = c2_27368; invoke(t48512, NM(277), SITE(30620), nullptr, uint32_t(0)); });
(void)({ const Value t48514 = ({ const Value t48513[] = {snow2_27392, Value(0.95)}; call(css12_27369, undefined, t48513, uint32_t(2)); }); set(c2_27368, NM(27), t48514, SITE(30621)); t48514; });
(void)({ const Value t48515 = c2_27368; invoke(t48515, NM(204), SITE(30622), nullptr, uint32_t(0)); });
(void)({ const Value t48516 = c2_27368; invoke(t48516, NM(119), SITE(30623), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27368, x_27387, m3_27388, PY_27380, base11_27389, z_27383);
(void)({ const Value t48517 = c2_27368; invoke(t48517, NM(277), SITE(30624), nullptr, uint32_t(0)); });
(void)({ const Value t48520 = ({ const Value t48518[] = {({ const Value t48519[] = {get(L5_27371, NM(104), SITE(30625)), get(L5_27371, NM(13), SITE(30626)), Value(0.4)}; call(mixc18_27370, undefined, t48519, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27371, NM(575), SITE(30627)))))))}; call(css12_27369, undefined, t48518, uint32_t(2)); }); set(c2_27368, NM(27), t48520, SITE(30628)); t48520; });
(void)({ const Value t48521 = c2_27368; invoke(t48521, NM(204), SITE(30629), nullptr, uint32_t(0)); });
{ double e_27407 = 0.0;
for (; (e_27407 < 9.0); (e_27407 = (e_27407 + 1.0))) {
{
double a2_27408 = ({ double t48525 = ((-20.0) + (e_27407 * 5.0)); (t48525 + Jmod(({ double t48524 = (num(time_27375) * 0.02); (t48524 + (num(({ const Value t48523[] = {Value(e_27407), Value(5.0)}; call(G.hash_268, undefined, t48523, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27409 = (3300.0 + (500.0 * num(({ const Value t48526[] = {Value(e_27407), Value(7.0)}; call(G.hash_268, undefined, t48526, uint32_t(2)); })))); Value X1_27410 = add(x_27387, Value(((a2_27408 * 1000.0) * m3_27388))); Value Y1_27411 = ({ const Value t48527[] = {add(base11_27389, Value(((h4_27409 - 1000.0) * 1.12))), Value(z_27383)}; call(PY_27380, undefined, t48527, uint32_t(2)); }); double w_27412 = (16.0 + (26.0 * num(({ const Value t48528[] = {Value(e_27407), Value(8.0)}; call(G.hash_268, undefined, t48528, uint32_t(2)); }))));
(void)({ const Value t48529 = c2_27368; invoke(t48529, NM(119), SITE(30630), nullptr, uint32_t(0)); });
(void)({ const Value t48530 = c2_27368; ({ const Value t48531[] = {X1_27410, Y1_27411, Value(w_27412), Value((1.8 + (2.0 * num(({ const Value t48532[] = {Value(e_27407), Value(9.0)}; call(G.hash_268, undefined, t48532, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48530, NM(324), SITE(30631), t48531, uint32_t(7)); }); });
(void)({ const Value t48535 = ({ const Value t48533[] = {({ const Value t48534[] = {get(L5_27371, NM(579), SITE(30632)), G.WHITE12_3085, Value((0.5 * num(get(L5_27371, NM(576), SITE(30633)))))}; call(mixc18_27370, undefined, t48534, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27376, NM(533), SITE(30634))))))}; call(css12_27369, undefined, t48533, uint32_t(2)); }); set(c2_27368, NM(27), t48535, SITE(30635)); t48535; });
(void)({ const Value t48536 = c2_27368; invoke(t48536, NM(204), SITE(30636), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48537 = c2_27368; invoke(t48537, NM(40), SITE(30637), nullptr, uint32_t(0)); });
return undefined;
}
Value w3025(const Call& c) { (void)c;  return Value(f3025(c[0])); }
// function 100959
Value w3082(const Call& c) { (void)c;   const Value c2_27729 = c.fn->held_()[0];   
return ({ const Value t49233 = c2_27729; invoke(t49233, NM(204), SITE(31080), nullptr, uint32_t(0)); });
}
// function 111308
Value w3308(const Call& c) { (void)c;   const double a2_29864 = num(c.fn->held_()[0]); const double w_29865 = num(c.fn->held_()[1]); const double top3_29863 = num(c.fn->held_()[2]);  Value e_29897 = c[0]; 
return listed({listed({Value(((a2_29864 + 1.0) + ((num(e_29897) * (w_29865 - 4.0)) / 4.0))), Value((top3_29863 + 0.3))}), listed({Value(((a2_29864 + 1.0) + ((num(e_29897) * (w_29865 - 4.0)) / 4.0))), Value((top3_29863 + 1.1))})});
}
// fronts12 112164
Value f3356(Value K2_30365) { Globals& G = *now_; 
Value t_30366 = ({ const Value t54785 = get(K2_30365, NM(450), SITE(34094)); ({ const Value t54786[] = {Value(function(w3357, "", 1, {K2_30365}, 2))}; invoke(t54785, NM(208), SITE(34095), t54786, uint32_t(1)); }); }); Value look7_30367 = ({ const Value t54790 = t_30366; !truthy(t54790) ? t54790 : get(get(({ const Value t54787 = get(K2_30365, NM(500), SITE(34096)); ({ const Value t54788[] = {Value((num(({ Value t54789 = get(t_30366, NM(103), SITE(34097)); add(t54789, get(t_30366, NM(101), SITE(34098))); })) / 2.0))}; invoke(t54787, NM(480), SITE(34099), t54788, uint32_t(1)); }); }), NM(329), SITE(34100)), NM(256), SITE(34101)); });
if (equal(look7_30367, TX(2273))) {
{
(void)f3243(K2_30365, 24.0, G.bayblock_7753, 0.95, G.ROOM7_3521);
(void)f3352(K2_30365, t_30366);
}
} else {
if (equal(look7_30367, TX(2274))) {
(void)f3243(K2_30365, 9.4, G.spanishhouse_7754, 0.95, G.ROOM7_3521);
} else {
if (equal(look7_30367, TX(2275))) {
(void)f3243(K2_30365, 9.0, G.callehouse_7755, 0.95, G.ROOM7_3521);
} else {
(void)({ const Value t54791 = G.view6_3470; ({ const Value t54792[] = {K2_30365}; invoke(t54791, NM(1483), SITE(34102), t54792, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3356(const Call& c) { (void)c;  return Value(f3356(c[0])); }
// function 115177
Value w3390(const Call& c) { (void)c;   const Value q2_30529 = c.fn->held_()[0]; Box* k_30622 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30623 = c[0]; 
double x_30624 = ({ double t55600 = ({ double t55599 = ({ Value t55598 = ({ Value t55597 = get(q2_30529, NM(1710), SITE(34654)); element(t55597, k_30622->v); }); (num(t55598) - num(get(o_30623, NM(103), SITE(34655)))); }); (t55599 * num(get(o_30623, NM(370), SITE(34656)))); }); (t55600 - (num(get(o_30623, NM(85), SITE(34657))) / 2.0)); });
return Value(((x_30624 < (10.0 + (({ Value t55601 = get(o_30623, NM(296), SITE(34658)); (num(t55601) * num(get(o_30623, NM(296), SITE(34659)))); }) / 5.0))) && (x_30624 > ((-num(get(o_30623, NM(85), SITE(34660)))) - 2.0))));
}
// columns 116819
Value f3425(Value K2_30878, Value Q6_30879, double z_30880, Value o_30881) { Globals& G = *now_; 
const Value t56009 = listOf(({ const Value t56008[] = {K2_30878, Value(z_30880), Value(50.0)}; call(G.span3_3681, undefined, t56008, uint32_t(3)); })); Value x02_30882 = element(t56009, 0.0); Value x12_30883 = element(t56009, 1.0); double h4_30884 = Jround(num(({ const Value t56010 = Q6_30879; ({ const Value t56011[] = {Value(z_30880)}; invoke(t56010, NM(13), SITE(34953), t56011, uint32_t(1)); }); })));
{ double i_30885 = std::floor((num(x02_30882) / num(get(o_30881, NM(1726), SITE(34954)))));
for (; ({ double t56013 = i_30885; (t56013 <= std::ceil((num(x12_30883) / num(get(o_30881, NM(1726), SITE(34955)))))); }); (i_30885 = (i_30885 + 1.0))) {
{
double X_30886 = ({ double t56016 = ({ double t56015 = (i_30885 + 0.5); (t56015 + (0.3 * (num(({ const Value t56014[] = {get(Q6_30879, NM(492), SITE(34956)), Value(7150.0), Value(double(i32(z_30880) | i32(0.0))), Value(i_30885)}; call(G.hash_268, undefined, t56014, uint32_t(4)); })) - 0.5))); }); (t56016 * num(get(o_30881, NM(1726), SITE(34957)))); });
if ((({ Value t56019 = ({ const Value t56017[] = {get(Q6_30879, NM(492), SITE(34958)), Value(7151.0), Value(double(i32(z_30880) | i32(0.0))), Value(i_30885)}; call(G.hash_268, undefined, t56017, uint32_t(4)); }); less(t56019, ({ const Value t56018 = get(o_30881, NM(87), SITE(34959)); !t56018.none() ? t56018 : Value(0.6); }), 1); }) || less(({ const Value t56020 = Q6_30879; ({ const Value t56021[] = {Value(X_30886), Value(z_30880)}; invoke(t56020, NM(1306), SITE(34960), t56021, uint32_t(2)); }); }), Value((h4_30884 * 0.8)), 0))) {
continue;
}
Value D11_30887 = ({ double t56023 = double(i32((num(({ const Value t56022[] = {get(Q6_30879, NM(492), SITE(34961)), Value(7152.0), Value(i_30885)}; call(G.hash_268, undefined, t56022, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3413(Q6_30879, Value((z_30880 + 2.0)), t56023, made(SHAPE(552), {TX(2300), listed({Value(h4_30884), Value(h4_30884)})})); });
(void)f3415(K2_30878, Q6_30879, D11_30887, Value(X_30886), Value(z_30880), ({ const Value t56024 = Q6_30879; ({ const Value t56025[] = {Value(X_30886)}; invoke(t56024, NM(640), SITE(34962), t56025, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// till2 122395
Value f3764(Value i_33286, Value j_33287, double g_33288, Value here3_33268, Value H22_33266, Value Y_33253, Value x02_33250, Value SP_33252) { Globals& G = *now_; 
if (!less(element(here3_33268, j_33287), Value(0.5), 1)) {
return null;
}
double a2_33289 = ({ Value t61452 = element(H22_33266, i_33286); (num(t61452) - num(element(Y_33253, i_33286))); }); double b_33290 = ({ Value t61453 = element(H22_33266, j_33287); (num(t61453) - num(element(Y_33253, j_33287))); }); Value t_33291 = ({ const Value t61454[] = {Value(((a2_33289 - g_33288) / ({ const double t61455 = (a2_33289 - b_33290); truthy(t61455) ? t61455 : 1.0; })))}; call(G.clamp4_264, undefined, t61454, uint32_t(1)); });
return listed({add(x02_33250, Value((num(({ const Value t61456[] = {i_33286, j_33287, t_33291}; call(G.mix3_265, undefined, t61456, uint32_t(3)); })) * num(SP_33252)))), ({ const Value t61457[] = {element(Y_33253, i_33286), element(Y_33253, j_33287), t_33291}; call(G.mix3_265, undefined, t61457, uint32_t(3)); }), ({ const Value t61458[] = {element(H22_33266, i_33286), element(H22_33266, j_33287), t_33291}; call(G.mix3_265, undefined, t61458, uint32_t(3)); })});
}
// planned 122782
Value f3793(Value K2_33512, Value key7_33513) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3963, NM(1195), SITE(38522)), K2_33512)) {
{
(void)(G.PLAN_3963 = Value(object()));
Value near15_33514 = f3794(K2_33512, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1991), null, undefined);
(void)(G.PLAN_3963 = made(SHAPE(608), {K2_33512, get(near15_33514, NM(143), SITE(38523)), get(({ Value t61858 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t61859 = get(near15_33514, NM(1568), SITE(38524)); f3794(K2_33512, t61858, TX(2391), t61859, element(get(near15_33514, NM(143), SITE(38525)), 900.0)); }), NM(143), SITE(38526))}));
}
}
return element(G.PLAN_3963, key7_33513);
}
// function 123386
Value w3861(const Call& c) { (void)c;     Value v_34001 = c[0]; 
return Value((num(v_34001) * 0.8));
}
// function 123801
Value w3907(const Call& c) { (void)c;   const Value q2_34336 = c.fn->held_()[0];  Value e_34337 = c[0]; 
return ({ const Value t63951 = q2_34336; ({ const Value t63952[] = {e_34337}; invoke(t63951, NM(443), SITE(39549), t63952, uint32_t(1)); }); });
}
// marks2 129347
Value f4071(Value w_35689, Value land2_35690, Value a2_35691, Value b_35692, Value fine2_35693) { Globals& G = *now_; 
Value l_35694 = Value(array());
for (Walk t67157((truthy(get(w_35689, NM(482), SITE(41175))) ? G.NONE4_4178 : ({ const Value t67158 = w_35689; ({ const Value t67159[] = {Value((num(a2_35691) - 180.0)), add(b_35692, Value(180.0)), TX(495)}; invoke(t67158, NM(100), SITE(41174), t67159, uint32_t(3)); }); }))); t67157.next();) { Value q2_35695 = t67157.now();
{
for (Walk t67160(listed({listed({get(q2_35695, NM(103), SITE(41176)), Value(1.0)}), listed({get(q2_35695, NM(101), SITE(41177)), Value((-1.0))})})); t67160.next();) { const Value t67161 = listOf(t67160.now()); Value m3_35696 = element(t67161, 0.0); Value dir_35697 = element(t67161, 1.0);
for (Walk t67162(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67162.next();) { Value e_35698 = t67162.now();
(void)({ const Value t67163 = l_35694; ({ const Value t67164[] = {add(m3_35696, Value((num(dir_35697) * num(e_35698))))}; invoke(t67163, NM(2), SITE(41178), t67164, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35695, NM(137), SITE(41179))) && less(get(q2_35695, NM(718), SITE(41180)), Value(4.0), 1))) {
(void)({ const Value t67165 = l_35694; ({ Arr* t67166 = array(1); spread(t67166, ({ const Value t67167 = f4198(land2_35690, q2_35695); ({ const Value t67168[] = {Value(function(w4072, "", 2, {fine2_35693}, 2))}; invoke(t67167, NM(70), SITE(41181), t67168, uint32_t(1)); }); })); const Value t67166r = invoke(t67165, NM(2), SITE(41182), t67166->a, uint32_t(t67166->n)); keep(t67166); t67166r; }); });
}
}
}
return l_35694;
}
// put7 129446
Value f4090(Value X_35846, Value z_35847, Value side8_35848, Value sc_35827, Value out10_35829) { Globals& G = *now_; 
Value p_35849 = ({ const Value t67384 = sc_35827; ({ const Value t67385[] = {X_35846, out10_35829}; invoke(t67384, NM(178), SITE(41306), t67385, uint32_t(2)); }); }); Value e_35850 = (less(side8_35848, Value(0.0), 0) ? get(p_35849, NM(1784), SITE(41307)) : get(p_35849, NM(1788), SITE(41308))); double o_35851 = Jmax(num(e_35850), (less(side8_35848, Value(0.0), 0) ? (num(z_35847) - 30.0) : (num(add(e_35850, z_35847)) - 35.6))); Value l_35852 = ({ const Value t67386[] = {p_35849, Value((num(side8_35848) * o_35851))}; call(G.lay3_4147, undefined, t67386, uint32_t(2)); });
return made(SHAPE(661), {({ Value t67387 = get(p_35849, NM(7), SITE(41309)); add(t67387, element(l_35852, 0.0)); }), ({ Value t67388 = get(p_35849, NM(493), SITE(41310)); add(t67388, element(l_35852, 1.0)); }), ({ const Value t67389 = sc_35827; ({ const Value t67390[] = {p_35849, side8_35848, Value(o_35851), X_35846}; invoke(t67389, NM(1264), SITE(41311), t67390, uint32_t(4)); }); })});
}
// function 129823
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36190 = c[0]; 
return ({ const Value t68067[] = {sc_36108, get(e_36190, NM(1195), SITE(41920))}; call(G.A__4208, undefined, t68067, uint32_t(2)); });
}
// function 130066
Value w4209(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36476 = num(c.fn->held_()[0]); Box* m3_36500 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36477 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36502 = c[0]; 
return ({ const Value t68504[] = {Value(key7_36476), ({ Value t68505 = add(Value(1850.0), e_36502); add(t68505, Value((50.0 * num(m3_36500->v)))); }), i_36477->v}; call(G.hash_268, undefined, t68504, uint32_t(3)); });
}
// r4 130286
Value f4251(Value e_36885, Value sd_36864, Box* i_36872, Box* j_36868, Value side8_36871) { Globals& G = *now_; 
return ({ const Value t69171[] = {sd_36864, add(Value(1770.0), e_36885), ({ double t69172 = (num(i_36872->v) * 64.0); add(Value(t69172), j_36868->v); }), side8_36871}; call(G.hash_268, undefined, t69171, uint32_t(4)); });
}
// roof5 131096
bool f4333(Value T6_37485, Value sc_37486, Value L5_37487, Value i_37488, Value out10_37489, Value acc_37490) { Globals& G = *now_; 
Value k_37491 = ({ const Value t70095[] = {get(get(get(sc_37486, NM(4), SITE(43310)), NM(104), SITE(43311)), NM(80), SITE(43312)), i_37488}; call(G.kindOf2_1303, undefined, t70095, uint32_t(2)); }); Value S44_37492 = element(G.SLABS_1268, k_37491); Value f3_37493 = (truthy(S44_37492) ? Value(function(w4334, "", 0, {T6_37485, sc_37486, L5_37487, i_37488, S44_37492}, 2)) : element(G.BUILD2_4285, k_37491));
(void)({ Value t70097; t70097 = ({ const Value t70098 = G.BESIDE3_4288; const Value t70099 = element(t70098, k_37491); if (t70099.none()) goto L70096; ({ const Value t70100[] = {T6_37485, sc_37486, L5_37487, i_37488}; call(t70099, t70098, t70100, uint32_t(4)); }); }); L70096: t70097; });
if (equal(k_37491, TX(176))) {
{ Value s2_37497 = add(get(i_37488, NM(103), SITE(43313)), Value(17.0));
for (; ({ Value t70102 = s2_37497; less(t70102, add(get(i_37488, NM(103), SITE(43314)), Value(80.0)), 0); }); (void)(s2_37497 = add(s2_37497, Value(7.875)))) {
{ double o_37498 = 28.5;
for (; (o_37498 < 50.0); (void)(o_37498 = (o_37498 + 5.5))) {
{

(void)({ const Value t70104 = L5_37487; ({ const Value t70105[] = {({ Value t70106 = s2_37497; f4335(t70106, o_37498, T6_37485); }), ({ Value t70107 = s2_37497; f4335(t70107, (o_37498 + 5.5), T6_37485); }), ({ Value t70108 = add(s2_37497, Value(7.875)); f4335(t70108, (o_37498 + 5.5), T6_37485); }), ({ Value t70109 = add(s2_37497, Value(7.875)); f4335(t70109, o_37498, T6_37485); }), ({ const Value t70110 = sc_37486; ({ const Value t70111[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70110, NM(584), SITE(43315), t70111, uint32_t(1)); }); }), Value(3.0)}; invoke(t70104, NM(1749), SITE(43316), t70105, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37493)) {
return false;
}
Value y_37494 = ({ const Value t70112[] = {T6_37485, sc_37486, L5_37487, i_37488, acc_37490}; call(f3_37493, undefined, t70112, uint32_t(5)); }); const Value t70113 = T6_37485; needObject(t70113); Value a2_37495 = get(t70113, NM(60), SITE(43317)); Value m3_37496 = get(i_37488, NM(103), SITE(43318));
for (Walk t70114((truthy(S44_37492) ? listed({add(get(S44_37492, NM(60), SITE(43319)), Value(2.0)), Value((num(get(S44_37492, NM(129), SITE(43320))) - 2.0))}) : (equal(k_37491, TX(563)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37491, TX(554)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37491, TX(562)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70114.next();) { Value s2_37502 = t70114.now();
for (Walk t70115((truthy(S44_37492) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70115.next();) { Value o_37503 = t70115.now();
{
if ((equal(k_37491, TX(558)) && !truthy(s2_37502))) {
continue;
}
double h4_37504 = (num((truthy(S44_37492) ? ({ const Value t70116 = S44_37492; ({ const Value t70117[] = {o_37503}; invoke(t70116, NM(140), SITE(43321), t70117, uint32_t(1)); }); }) : (equal(k_37491, TX(563)) ? ({ const Value t70118 = G.FLYING_1288; ({ const Value t70119[] = {o_37503}; invoke(t70118, NM(140), SITE(43322), t70119, uint32_t(1)); }); }) : (equal(k_37491, TX(562)) ? ({ const Value t70120 = G.FAMILY_1290; ({ const Value t70121[] = {o_37503}; invoke(t70120, NM(140), SITE(43323), t70121, uint32_t(1)); }); }) : ({ const Value t70124 = y_37494; !t70124.none() ? t70124 : ({ const Value t70122 = G.SWEPT_1304; ({ const Value t70123[] = {s2_37502, o_37503}; invoke(t70122, NM(140), SITE(43324), t70123, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37491, TX(559))) {
(void)({ const Value t70125[] = {L5_37487, listed({({ const Value t70126[] = {add(add(m3_37496, s2_37502), Value(0.8)), Value((num(o_37503) - 0.3)), Value(h4_37504)}; call(a2_37495, undefined, t70126, uint32_t(3)); }), ({ const Value t70127[] = {add(add(m3_37496, s2_37502), Value(0.8)), add(o_37503, Value(0.3)), Value(h4_37504)}; call(a2_37495, undefined, t70127, uint32_t(3)); }), ({ const Value t70128[] = {Value((num(add(m3_37496, s2_37502)) - 0.8)), add(o_37503, Value(0.3)), Value(h4_37504)}; call(a2_37495, undefined, t70128, uint32_t(3)); }), ({ const Value t70129[] = {Value((num(add(m3_37496, s2_37502)) - 0.8)), Value((num(o_37503) - 0.3)), Value(h4_37504)}; call(a2_37495, undefined, t70129, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t70125, uint32_t(2)); });
}
(void)({ const Value t70130 = get(out10_37489, NM(197), SITE(43325)); ({ const Value t70131[] = {made(SHAPE(674), {({ const Value t70132[] = {add(m3_37496, s2_37502), o_37503, Value((h4_37504 - 0.08))}; call(a2_37495, undefined, t70132, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70133[] = {add(m3_37496, s2_37502), o_37503, Value(0.06)}; call(a2_37495, undefined, t70133, uint32_t(3)); })})}; invoke(t70130, NM(2), SITE(43326), t70131, uint32_t(1)); }); });
}
}
}
return true;
}
// function 134620
Value w4468(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value out10_38458 = c.fn->held_()[1];  Value i_38571 = c[0]; Value X_38572 = c[1]; Value h4_38573 = c[2]; 
if (less(({ const Value t71873[] = {Value(0.0)}; call(h4_38573, undefined, t71873, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38574 = ({ Value t71875 = add(L5_38459, Value(1.0)); add(t71875, Value((8.0 * num(({ const Value t71874[] = {Value(1.0)}; call(h4_38573, undefined, t71874, uint32_t(1)); }))))); }); Value p_38575 = Value(array());
{ double k_38576 = 0.0;
for (; (k_38576 < 5.0); (k_38576 = (k_38576 + 1.0))) {
(void)({ const Value t71877 = p_38575; ({ const Value t71878[] = {listed({add(X_38572, Value(({ double t71880 = k_38576; (t71880 * (0.7 + (1.1 * num(({ const Value t71879[] = {Value(2.0)}; call(h4_38573, undefined, t71879, uint32_t(1)); }))))); }))), add(o_38574, Value(((num(({ const Value t71881[] = {Value(3.0), Value(k_38576)}; call(h4_38573, undefined, t71881, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71877, NM(2), SITE(44164), t71878, uint32_t(1)); }); });
} }
(void)({ const Value t71882 = out10_38458; ({ const Value t71883[] = {made(SHAPE(681), {p_38575, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71882, NM(2), SITE(44165), t71883, uint32_t(1)); }); });
if (less(({ const Value t71884[] = {Value(4.0)}; call(h4_38573, undefined, t71884, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71885 = out10_38458; ({ const Value t71886[] = {made(SHAPE(681), {listed({element(p_38575, 2.0), listed({add(element(element(p_38575, 2.0), 0.0), Value(0.5)), ({ Value t71888 = element(element(p_38575, 2.0), 1.0); add(t71888, Value((1.2 * (less(({ const Value t71887[] = {Value(5.0)}; call(h4_38573, undefined, t71887, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38575, 2.0), 0.0), Value(1.2)), ({ Value t71890 = element(element(p_38575, 2.0), 1.0); add(t71890, Value((1.9 * (less(({ const Value t71889[] = {Value(5.0)}; call(h4_38573, undefined, t71889, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71885, NM(2), SITE(44166), t71886, uint32_t(1)); }); });
}
}
}
return undefined;
}
// at 138384
Value w4757(const Call& c) { (void)c;   const Value at19_40434 = c.fn->held_()[0]; const double y02_40462 = num(c.fn->held_()[1]); const Value off3_40427 = c.fn->held_()[2]; const Value cols3_40432 = c.fn->held_()[3]; const Value sc_40423 = c.fn->held_()[4]; const Value mid6_40426 = c.fn->held_()[5]; const double sg_40428 = num(c.fn->held_()[6]); const Value out10_40425 = c.fn->held_()[7];  Value x_40463 = c[0]; Value y_40464 = c[1]; Value b_40465 = c[2]; 
Value q2_40466 = f4753(x_40463, b_40465, off3_40427, cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425);
return listed({element(q2_40466, 0.0), add(Value(y02_40462), y_40464), element(q2_40466, 1.0)});
}
// face7 139561
Value f4852(Value X0_41004, Value X1_41005, double o0_41006, Value o1_41007, double y02_41008, Value y12_41009, Value c2_41010, double k_41011, Value L5_40875, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { if (missing(k_41011)) k_41011 = 3.0; 
return ({ const Value t76286 = L5_40875; ({ const Value t76287[] = {f4848(X0_41004, Value(o0_41006), Value(y02_41008), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(X1_41005, o1_41007, Value(y02_41008), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(X1_41005, o1_41007, y12_41009, out10_40876, cache2_40881, sc_40874, S03_40878), f4848(X0_41004, Value(o0_41006), y12_41009, out10_40876, cache2_40881, sc_40874, S03_40878), c2_41010, Value(k_41011)}; invoke(t76286, NM(1749), SITE(47360), t76287, uint32_t(6)); }); });
}
// line10 140153
Value f4905(Value X0_41431, Value X1_41432, Value o0_41433, Value o1_41434, Value c2_41435, double h4_41436, Value sc_41373, Value L5_41374, Value out10_41375, Value cache2_41380) { Globals& G = *now_; if (missing(c2_41435)) c2_41435 = G.PAINT4_4635; if (missing(h4_41436)) h4_41436 = 0.016; 
return f4903(X0_41431, X1_41432, o0_41433, o1_41434, h4_41436, ({ const Value t76977 = sc_41373; ({ const Value t76978[] = {c2_41435, Value(0.7)}; invoke(t76977, NM(584), SITE(47848), t76978, uint32_t(2)); }); }), 0.0, L5_41374, out10_41375, cache2_41380, sc_41373);
}
// W9 140699
Value f4979(double a2_41939, Value h4_41940, double M7_41918, double wide4_41915, Value seed2_41917, double H7_41916) { 
return listed({Value(((((a2_41939 / M7_41918) * wide4_41915) * 4.0) + double(i32(num(seed2_41917)) & i32(63.0)))), Value(((num(h4_41940) * H7_41916) * 1.4))});
}
// function 144039
Value w5045(const Call& c) { (void)c;   const Value A3_42342 = c.fn->held_()[0];  Value a2_42343 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78058 = get(a2_42343, NM(7), SITE(48506)); (num(t78058) - num(get(A3_42342, NM(394), SITE(48507)))); }) * 100.0)), Value((num(get(a2_42343, NM(61), SITE(48508))) * 100.0))});
}
// plain10 144125
Value f5071(double w_42423, double h4_42424, double belt2_42425, Value box11_42426) { 
double W9_42427 = (w_42423 / 2.0); Value sec7_42428 = (truthy(box11_42426) ? listed({listed({Value((W9_42427 * 0.8)), Value(26.0)}), listed({Value((W9_42427 * 0.97)), Value(34.0)}), listed({Value(W9_42427), Value(60.0)}), listed({Value(W9_42427), Value((h4_42424 * 0.93))}), listed({Value((W9_42427 * 0.97)), Value((h4_42424 * 0.98))}), listed({Value((W9_42427 * 0.8)), Value(h4_42424)}), listed({Value(0.0), Value(h4_42424)})}) : listed({listed({Value((W9_42427 * 0.78)), Value(16.0)}), listed({Value((W9_42427 * 0.92)), Value(22.0)}), listed({Value(W9_42427), Value(45.0)}), listed({Value((W9_42427 * 0.99)), Value((belt2_42425 * 0.85))}), listed({Value((W9_42427 * 0.93)), Value(belt2_42425)}), listed({Value((W9_42427 * 0.74)), Value((h4_42424 * 0.93))}), listed({Value((W9_42427 * 0.6)), Value((h4_42424 * 0.985))}), listed({Value((W9_42427 * 0.3)), Value(h4_42424)}), listed({Value(0.0), Value(h4_42424)})}));
Value glass3_42430 = glue({TX(89), Value(((-W9_42427) * 0.68)), TX(1), Value((belt2_42425 + 2.0)), TX(69), Value(((-W9_42427) * 0.56)), TX(1), Value((h4_42424 * 0.93)), TX(69), Value((W9_42427 * 0.56)), TX(1), Value((h4_42424 * 0.93)), TX(69), Value((W9_42427 * 0.68)), TX(1), Value((belt2_42425 + 2.0)), TX(91)}); double low9_42431 = Jmin(belt2_42425, 100.0);
return made(SHAPE(760), {Value(w_42423), Value(h4_42424), Value(belt2_42425), sec7_42428, (truthy(box11_42426) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5077, "rear", 1, {box11_42426, glass3_42430, Value(h4_42424), Value(W9_42427), Value(low9_42431), sec7_42428}, 0)), Value(function(w5078, "front", 1, {box11_42426, Value(W9_42427), Value(h4_42424), glass3_42430, Value(low9_42431), sec7_42428}, 0))});
}
// shape10 144145
Value w5079(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42439 = c[0]; const Value t78212 = c[1]; needObject(t78212); Value side8_42440 = get(t78212, NM(271), SITE(48604)); Value E2_42441 = get(t78212, NM(225), SITE(48605)); Value body3_42442 = get(t78212, NM(6), SITE(48606)); Box* trim_42443 = box(get(t78212, NM(328), SITE(48607))); Value big4_42444 = get(t78212, NM(34), SITE(48608)); Box* more8_42445 = box(get(t78212, NM(171), SITE(48609))); 
Value at19_42446 = ({ const Value t78218 = get(side8_42440, NM(426), SITE(48610)); !truthy(t78218) ? t78218 : ({ const Value t78217 = ({ const Value t78216 = ({ Value t78214; t78214 = ({ const Value t78215 = get(E2_42441, NM(1573), SITE(48611)); if (t78215.none()) goto L78213; get(t78215, NM(271), SITE(48612)); }); L78213: t78214; }); truthy(t78216) ? t78216 : get(get(side8_42440, NM(426), SITE(48613)), NM(271), SITE(48614)); }); truthy(t78217) ? t78217 : get(E2_42441, NM(271), SITE(48615)); }); }); Value dusk5_42447 = ({ const Value t78221 = get(side8_42440, NM(426), SITE(48616)); !truthy(t78221) ? t78221 : ({ Obj* t78219 = object(2); copyInto(t78219, get(side8_42440, NM(426), SITE(48617))); t78219->put(NM(81), Value(({ Value t78220 = element(get(get(side8_42440, NM(426), SITE(48618)), NM(846), SITE(48619)), 5.0); (num(t78220) * (equal(at19_42446, TX(9)) ? 1.0 : (equal(at19_42446, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78219}; }); }); Value crew3_42448 = get(side8_42440, NM(1943), SITE(48620));
if (truthy(crew3_42448)) {
(void)(more8_42445->v = ({ Obj* t78222 = object(2); copyInto(t78222, more8_42445->v); t78222->put(NM(172), Value(true)); Value{t78222}; }));
}
if (truthy(({ const Value t78223 = get(side8_42440, NM(363), SITE(48621)); truthy(t78223) ? t78223 : get(side8_42440, NM(170), SITE(48622)); }))) {
(void)(more8_42445->v = ({ Obj* t78224 = object(2); copyInto(t78224, more8_42445->v); t78224->put(NM(172), Value(true)); Value{t78224}; }));
}
if (truthy(({ const Value t78225 = get(E2_42441, NM(417), SITE(48623)); !truthy(t78225) ? t78225 : trim_42443->v; }))) {
{
(void)(more8_42445->v = ({ Obj* t78226 = object(2); copyInto(t78226, more8_42445->v); t78226->put(NM(417), trim_42443->v); Value{t78226}; }));
(void)(trim_42443->v = null);
}
}
(void)({ Value t78227 = trim_42443->v; if (!truthy(t78227)) { t78227 = get(E2_42441, NM(328), SITE(48624)); trim_42443->v = t78227; } t78227; });
Value ink2_42449 = trim_42443->v;
if (((!truthy(get(side8_42440, NM(484), SITE(48625))) && !truthy(get(E2_42441, NM(760), SITE(48626)))) && !truthy(get(E2_42441, NM(328), SITE(48627))))) {
(void)(trim_42443->v = null);
}
double S44_42450 = (truthy(big4_42444) ? 2048.0 : 1024.0); Value own9_42451 = ({ const Value t78229 = ({ const Value t78228 = big4_42444; !truthy(t78228) ? t78228 : get(E2_42441, NM(164), SITE(48628)); }); !truthy(t78229) ? t78229 : Value(!truthy(get(E2_42441, NM(212), SITE(48629)))); }); double TT_42452 = (truthy(own9_42451) ? (S44_42450 * 1.5) : S44_42450); Value atlas2_42453 = ({ const Value t78230[] = {Value(S44_42450), Value(TT_42452)}; call(G.sheet5_4749, undefined, t78230, uint32_t(2)); }); Value w_42454 = get(E2_42441, NM(4), SITE(48630)); double h4_42455 = ({ Value t78232 = get(E2_42441, NM(140), SITE(48631)); Jmax(num(t78232), num(({ const Value t78231 = get(side8_42440, NM(227), SITE(48632)); truthy(t78231) ? t78231 : Value(0.0); }))); }); Value len3_42456 = get(side8_42440, NM(85), SITE(48633)); double half6_42457 = (S44_42450 / 2.0); double kS_42458 = Jmin((S44_42450 / num(add(len3_42456, Value(6.0)))), ((S44_42450 * 0.3) / ((h4_42455 * 1.06) + 4.0))); double sideY_42459 = (S44_42450 * 0.32); double tw_42460 = (S44_42450 / 3.0); double th2_42461 = (S44_42450 * 0.33); double kE_42462 = Jmin((tw_42460 / ((num(w_42454) * 1.08) + 4.0)), (th2_42461 / ((h4_42455 * 1.05) + 3.0))); Value c2_42463 = atlas2_42453;
(void)({ half6_42457; undefined; });
(void)({ const Value t78233 = c2_42463; invoke(t78233, NM(35), SITE(48634), nullptr, uint32_t(0)); });
(void)({ const Value t78234 = c2_42463; invoke(t78234, NM(119), SITE(48635), nullptr, uint32_t(0)); });
(void)({ const Value t78235 = c2_42463; ({ const Value t78236[] = {Value(0.0), Value(0.0), Value(S44_42450), Value(sideY_42459)}; invoke(t78235, NM(120), SITE(48636), t78236, uint32_t(4)); }); });
(void)({ const Value t78237 = c2_42463; invoke(t78237, NM(121), SITE(48637), nullptr, uint32_t(0)); });
(void)({ const Value t78238 = c2_42463; ({ const Value t78239[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42458)), Value((sideY_42459 - 3.0))}; invoke(t78238, NM(118), SITE(48638), t78239, uint32_t(6)); }); });
(void)({ const Value t78240 = side8_42440; ({ const Value t78241[] = {c2_42463, Value(kS_42458)}; invoke(t78240, NM(451), SITE(48639), t78241, uint32_t(2)); }); });
if (truthy(({ const Value t78245 = get(E2_42441, NM(212), SITE(48640)); !truthy(t78245) ? t78245 : ({ Value t78243; t78243 = ({ const Value t78244 = more8_42445->v; if (t78244.none()) goto L78242; get(t78244, NM(1950), SITE(48641)); }); L78242: t78243; }); }))) {
{
(void)({ const Value t78246 = c2_42463; ({ const Value t78247[] = {Value(kS_42458), Value(0.0), Value(0.0), Value((-kS_42458)), Value((3.0 * kS_42458)), Value((sideY_42459 - 3.0))}; invoke(t78246, NM(118), SITE(48642), t78247, uint32_t(6)); }); });
(void)({ Value t78250 = ({ const Value t78248[] = {c2_42463, ({ Obj* t78249 = object(3); copyInto(t78249, more8_42445->v); t78249->put(NM(6), body3_42442); t78249->put(NM(328), ink2_42449); Value{t78249}; })}; construct(G.Pen3_4745, t78248, uint32_t(2)); }); f78(t78250, get(more8_42445->v, NM(1950), SITE(48643)), TX(79)); });
}
}
(void)({ const Value t78251 = c2_42463; invoke(t78251, NM(40), SITE(48644), nullptr, uint32_t(0)); });
Value Ol_42464 = (truthy(({ const Value t78253 = get(E2_42441, NM(212), SITE(48646)); truthy(t78253) ? t78253 : get(E2_42441, NM(1951), SITE(48647)); })) ? null : f5063(side8_42440, h4_42455, c2_42463, S44_42450, kS_42458, (sideY_42459 - 3.0), element(({ const Value t78252 = get(E2_42441, NM(153), SITE(48645)); truthy(t78252) ? t78252 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42441, NM(212), SITE(48648))) && !truthy(get(E2_42441, NM(1951), SITE(48649))))) {
{
(void)({ const Value t78254 = c2_42463; invoke(t78254, NM(35), SITE(48650), nullptr, uint32_t(0)); });
(void)({ const Value t78255 = TX(2730); set(c2_42463, NM(517), t78255, SITE(48651)); t78255; });
(void)({ const Value t78256 = c2_42463; ({ const Value t78257[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78256, NM(118), SITE(48652), t78257, uint32_t(6)); }); });
Value g_42506 = ({ const Value t78258 = c2_42463; ({ const Value t78259[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42459)}; invoke(t78258, NM(301), SITE(48653), t78259, uint32_t(4)); }); });
(void)({ const Value t78260 = g_42506; ({ const Value t78261[] = {Value(0.0), ({ const Value t78262[] = {body3_42442}; call(G.css5_4750, undefined, t78262, uint32_t(1)); })}; invoke(t78260, NM(45), SITE(48654), t78261, uint32_t(2)); }); });
(void)({ const Value t78263 = g_42506; ({ const Value t78264[] = {Value(0.6), ({ const Value t78265[] = {body3_42442}; call(G.css5_4750, undefined, t78265, uint32_t(1)); })}; invoke(t78263, NM(45), SITE(48655), t78264, uint32_t(2)); }); });
(void)({ const Value t78266 = g_42506; ({ const Value t78267[] = {Value(1.0), ({ const Value t78268[] = {({ const Value t78269 = body3_42442; ({ const Value t78270[] = {Value(function(w5080, "", 1, {}, 2))}; invoke(t78269, NM(16), SITE(48656), t78270, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78268, uint32_t(1)); })}; invoke(t78266, NM(45), SITE(48657), t78267, uint32_t(2)); }); });
if (truthy(get(E2_42441, NM(1952), SITE(48658)))) {
{
(void)({ const Value t78272 = ({ const Value t78271[] = {get(E2_42441, NM(1952), SITE(48659))}; call(G.css5_4750, undefined, t78271, uint32_t(1)); }); set(c2_42463, NM(27), t78272, SITE(48660)); t78272; });
(void)({ const Value t78273 = c2_42463; ({ const Value t78274[] = {Value(0.0), Value(0.0), Value(S44_42450), Value(((sideY_42459 - 3.0) - (num(get(E2_42441, NM(138), SITE(48661))) * kS_42458)))}; invoke(t78273, NM(46), SITE(48662), t78274, uint32_t(4)); }); });
}
}
(void)({ const Value t78275 = g_42506; set(c2_42463, NM(27), t78275, SITE(48663)); t78275; });
double y02_42507 = (truthy(get(E2_42441, NM(145), SITE(48666))) ? ((sideY_42459 - 3.0) - (num(element(({ const Value t78276 = get(E2_42441, NM(141), SITE(48664)); ({ const Value t78277[] = {Value((-1.0))}; invoke(t78276, NM(81), SITE(48665), t78277, uint32_t(1)); }); }), 1.0)) * kS_42458)) : 0.0);
(void)({ const Value t78278 = c2_42463; ({ const Value t78279[] = {Value(0.0), Value(y02_42507), Value(S44_42450), Value((sideY_42459 - y02_42507))}; invoke(t78278, NM(46), SITE(48667), t78279, uint32_t(4)); }); });
(void)({ const Value t78280 = c2_42463; invoke(t78280, NM(40), SITE(48668), nullptr, uint32_t(0)); });
}
}
bool hang3_42465 = (((!truthy(get(E2_42441, NM(212), SITE(48669))) && !truthy(get(E2_42441, NM(1951), SITE(48670)))) && !truthy(get(E2_42441, NM(1953), SITE(48671)))) && less(element(element(get(E2_42441, NM(141), SITE(48672)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42466 = ({ const Value t78284 = ({ const bool t78283 = (!truthy(get(E2_42441, NM(212), SITE(48673))) && !truthy(get(E2_42441, NM(1951), SITE(48674)))); !t78283 ? Value(t78283) : ({ const Value t78282 = ({ const Value t78281 = get(E2_42441, NM(145), SITE(48675)); truthy(t78281) ? t78281 : Value(hang3_42465); }); truthy(t78282) ? t78282 : get(E2_42441, NM(1953), SITE(48676)); }); }); !truthy(t78284) ? t78284 : Value(!truthy(get(E2_42441, NM(390), SITE(48677)))); });
Value feet4_42467 = Value(array()); Value note2_42468 = Value(array()); Value notef_42469 = Value(array()); Value wheels2_42470 = Value(array()); Value wheelsF_42471 = Value(array()); Value pipes_42472 = Value(array()); double kA_42473 = (truthy(({ const Value t78285 = crew3_42448; !truthy(t78285) ? t78285 : get(E2_42441, NM(212), SITE(48678)); })) ? Jmin(kE_42462, ((sideY_42459 - 2.0) / ((h4_42455 * 1.05) + 3.0))) : 0.0); double xA_42474 = (S44_42450 - tw_42460);
(void)f5081(0.0, 0.0, get(E2_42441, NM(148), SITE(48679)), null, note2_42468, undefined, xA_42474, tw_42460, sideY_42459, th2_42461, c2_42463, E2_42441, body3_42442, cut3_42466, kE_42462, kA_42473, more8_42445, ink2_42449, dusk5_42447, side8_42440, note2_42468, wheels2_42470, wheelsF_42471, pipes_42472);
(void)({ Value t78286 = get(E2_42441, NM(148), SITE(48680)); f5081(1.0, 0.0, t78286, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42474, tw_42460, sideY_42459, th2_42461, c2_42463, E2_42441, body3_42442, cut3_42466, kE_42462, kA_42473, more8_42445, ink2_42449, dusk5_42447, side8_42440, note2_42468, wheels2_42470, wheelsF_42471, pipes_42472); });
(void)({ Value t78287 = get(E2_42441, NM(148), SITE(48681)); f5081(2.0, 0.0, t78287, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42474, tw_42460, sideY_42459, th2_42461, c2_42463, E2_42441, body3_42442, cut3_42466, kE_42462, kA_42473, more8_42445, ink2_42449, dusk5_42447, side8_42440, note2_42468, wheels2_42470, wheelsF_42471, pipes_42472); });
(void)f5081(0.0, 1.0, get(E2_42441, NM(149), SITE(48682)), null, notef_42469, undefined, xA_42474, tw_42460, sideY_42459, th2_42461, c2_42463, E2_42441, body3_42442, cut3_42466, kE_42462, kA_42473, more8_42445, ink2_42449, dusk5_42447, side8_42440, note2_42468, wheels2_42470, wheelsF_42471, pipes_42472);
(void)({ Value t78288 = get(E2_42441, NM(149), SITE(48683)); f5081(1.0, 1.0, t78288, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42474, tw_42460, sideY_42459, th2_42461, c2_42463, E2_42441, body3_42442, cut3_42466, kE_42462, kA_42473, more8_42445, ink2_42449, dusk5_42447, side8_42440, note2_42468, wheels2_42470, wheelsF_42471, pipes_42472); });
if (truthy(kA_42473)) {
(void)f5081(0.0, 0.0, get(E2_42441, NM(148), SITE(48684)), null, null, Value(true), xA_42474, tw_42460, sideY_42459, th2_42461, c2_42463, E2_42441, body3_42442, cut3_42466, kE_42462, kA_42473, more8_42445, ink2_42449, dusk5_42447, side8_42440, note2_42468, wheels2_42470, wheelsF_42471, pipes_42472);
}
if (truthy(get(E2_42441, NM(308), SITE(48685)))) {
for (Walk t78289(get(E2_42441, NM(308), SITE(48686))); t78289.next();) { Value t_42542 = t78289.now();
(void)({ const Value t78290 = pipes_42472; ({ const Value t78291[] = {t_42542}; invoke(t78290, NM(2), SITE(48687), t78291, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78293 = ({ const Value t78292 = get(E2_42441, NM(173), SITE(48688)); truthy(t78292) ? t78292 : get(E2_42441, NM(1088), SITE(48689)); }); truthy(t78293) ? t78293 : lengthOf(pipes_42472, SITE(48690)); }))) {
{
(void)({ const Value t78294 = c2_42463; ({ const Value t78295[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78294, NM(118), SITE(48691), t78295, uint32_t(6)); }); });
(void)({ const Value t78296 = TX(2731); set(c2_42463, NM(27), t78296, SITE(48692)); t78296; });
(void)({ const Value t78297 = c2_42463; ({ const Value t78298[] = {Value(13.0), Value((S44_42450 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78297, NM(46), SITE(48693), t78298, uint32_t(4)); }); });
(void)({ const Value t78299 = TX(2732); set(c2_42463, NM(27), t78299, SITE(48694)); t78299; });
(void)({ const Value t78300 = c2_42463; ({ const Value t78301[] = {Value(26.0), Value((S44_42450 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78300, NM(46), SITE(48695), t78301, uint32_t(4)); }); });
if (truthy(({ Value t78303; t78303 = ({ const Value t78304 = get(E2_42441, NM(173), SITE(48696)); if (t78304.none()) goto L78302; get(t78304, NM(186), SITE(48697)); }); L78302: t78303; }))) {
{
(void)({ const Value t78305 = get(get(E2_42441, NM(173), SITE(48698)), NM(186), SITE(48699)); set(c2_42463, NM(27), t78305, SITE(48700)); t78305; });
(void)({ const Value t78306 = c2_42463; ({ const Value t78307[] = {Value(39.0), Value((S44_42450 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78306, NM(46), SITE(48701), t78307, uint32_t(4)); }); });
}
}
Value g_42543 = ({ const Value t78308 = c2_42463; ({ const Value t78309[] = {Value(0.0), Value((S44_42450 - 12.0)), Value(0.0), Value(S44_42450)}; invoke(t78308, NM(301), SITE(48702), t78309, uint32_t(4)); }); });
(void)({ const Value t78310 = g_42543; ({ const Value t78311[] = {Value(0.0), TX(2733)}; invoke(t78310, NM(45), SITE(48703), t78311, uint32_t(2)); }); });
(void)({ const Value t78312 = g_42543; ({ const Value t78313[] = {Value(1.0), TX(2734)}; invoke(t78312, NM(45), SITE(48704), t78313, uint32_t(2)); }); });
(void)({ const Value t78314 = g_42543; set(c2_42463, NM(27), t78314, SITE(48705)); t78314; });
(void)({ const Value t78315 = c2_42463; ({ const Value t78316[] = {Value(0.0), Value((S44_42450 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78315, NM(46), SITE(48706), t78316, uint32_t(4)); }); });
Value g1_42544 = ({ const Value t78317 = c2_42463; ({ const Value t78318[] = {Value(0.0), Value((S44_42450 - 12.0)), Value(0.0), Value(S44_42450)}; invoke(t78317, NM(301), SITE(48707), t78318, uint32_t(4)); }); });
(void)({ const Value t78319 = g1_42544; ({ const Value t78320[] = {Value(0.0), TX(2735)}; invoke(t78319, NM(45), SITE(48708), t78320, uint32_t(2)); }); });
(void)({ const Value t78321 = g1_42544; ({ const Value t78322[] = {Value(0.42), TX(2736)}; invoke(t78321, NM(45), SITE(48709), t78322, uint32_t(2)); }); });
(void)({ const Value t78323 = g1_42544; ({ const Value t78324[] = {Value(0.58), TX(2737)}; invoke(t78323, NM(45), SITE(48710), t78324, uint32_t(2)); }); });
(void)({ const Value t78325 = g1_42544; ({ const Value t78326[] = {Value(1.0), TX(2738)}; invoke(t78325, NM(45), SITE(48711), t78326, uint32_t(2)); }); });
(void)({ const Value t78327 = g1_42544; set(c2_42463, NM(27), t78327, SITE(48712)); t78327; });
(void)({ const Value t78328 = c2_42463; ({ const Value t78329[] = {Value(52.0), Value((S44_42450 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78328, NM(46), SITE(48713), t78329, uint32_t(4)); }); });
Value g2_42545 = ({ const Value t78330 = c2_42463; ({ const Value t78331[] = {Value(0.0), Value((S44_42450 - 12.0)), Value(0.0), Value(S44_42450)}; invoke(t78330, NM(301), SITE(48714), t78331, uint32_t(4)); }); });
(void)({ const Value t78332 = g2_42545; ({ const Value t78333[] = {Value(0.0), TX(2739)}; invoke(t78332, NM(45), SITE(48715), t78333, uint32_t(2)); }); });
(void)({ const Value t78334 = g2_42545; ({ const Value t78335[] = {Value(0.5), TX(2740)}; invoke(t78334, NM(45), SITE(48716), t78335, uint32_t(2)); }); });
(void)({ const Value t78336 = g2_42545; ({ const Value t78337[] = {Value(1.0), TX(2741)}; invoke(t78336, NM(45), SITE(48717), t78337, uint32_t(2)); }); });
(void)({ const Value t78338 = g2_42545; set(c2_42463, NM(27), t78338, SITE(48718)); t78338; });
(void)({ const Value t78339 = c2_42463; ({ const Value t78340[] = {Value(65.0), Value((S44_42450 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78339, NM(46), SITE(48719), t78340, uint32_t(4)); }); });
}
}
Box* hood_42476 = box(null);
if (truthy(Ol_42464)) {
{

double m3_42547 = (num(len3_42456) * 0.3);
{ double q2_42550 = m3_42547;
for (; ({ double t78342 = q2_42550; (t78342 < (num(len3_42456) * 0.7)); }); (void)(q2_42550 = (q2_42550 + 2.0))) {
if (({ Value t78343 = f5089(q2_42550, Ol_42464, len3_42456); less(t78343, add(f5089(m3_42547, Ol_42464, len3_42456), Value(0.5)), 1); })) {
(void)(m3_42547 = q2_42550);
}
} }

while ((({ double t78344 = m3_42547; (t78344 > (num(len3_42456) * 0.12)); }) && (f5090(m3_42547, Ol_42464, len3_42456) < 0.32))) {
(void)(m3_42547 = (m3_42547 - 2.0));
}
while ((({ double t78345 = m3_42547; (t78345 > (num(len3_42456) * 0.1)); }) && (f5090(m3_42547, Ol_42464, len3_42456) > 0.26))) {
(void)(m3_42547 = (m3_42547 - 2.0));
}
(void)(hood_42476->v = made(SHAPE(764), {({ const Value t78349 = ({ Value t78347; t78347 = ({ const Value t78348 = get(E2_42441, NM(164), SITE(48720)); if (t78348.none()) goto L78346; get(t78348, NM(302), SITE(48721)); }); L78346: t78347; }); truthy(t78349) ? t78349 : Value(m3_42547); })}));
}
}
Value Hd_42477 = ({ const Value t78350 = hood_42476->v; !truthy(t78350) ? t78350 : get(E2_42441, NM(164), SITE(48722)); }); Value Lh_42478 = (truthy(hood_42476->v) ? add(get(hood_42476->v, NM(302), SITE(48723)), Value(14.0)) : Value(0.0)); double zH_42479 = (num(len3_42456) - num(Lh_42478)); Value HB_42480 = (truthy(own9_42451) ? listed({Value(0.0), Value(S44_42450), Value(1400.0), Value((S44_42450 / 2.0))}) : listed({Value((tw_42460 * 2.0)), Value((sideY_42459 + th2_42461)), Value(tw_42460), Value(th2_42461)})); double kH_42481 = ({ double t78353 = ({ Value t78351 = element(HB_42480, 2.0); (num(t78351) / ((num(w_42454) * 1.04) + 4.0)); }); Jmin(t78353, ({ Value t78352 = element(HB_42480, 3.0); (num(t78352) / num(add(Lh_42478, Value(8.0)))); })); }); Value xH_42482 = ({ Value t78354 = element(HB_42480, 0.0); add(t78354, Value((num(element(HB_42480, 2.0)) / 2.0))); }); double yH_42483 = (num(({ Value t78355 = element(HB_42480, 1.0); add(t78355, element(HB_42480, 3.0)); })) - 3.0); Value uH_42484 = Value(function(w5091, "uH", 1, {xH_42482, Value(kH_42481), Value(S44_42450), Value(yH_42483), Value(zH_42479), Value(TT_42452)}, 2)); Value wideH_42486 = Value(function(w5093, "wideH", 1, {Value(zH_42479), E2_42441, w_42454, len3_42456, Ol_42464}, 2)); Value form2_42487 = Value(array());
if (truthy(Hd_42477)) {
{
(void)({ const Value t78356 = c2_42463; invoke(t78356, NM(35), SITE(48724), nullptr, uint32_t(0)); });
(void)({ const Value t78357 = c2_42463; ({ const Value t78358[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78357, NM(118), SITE(48725), t78358, uint32_t(6)); }); });
(void)({ const Value t78359 = c2_42463; invoke(t78359, NM(119), SITE(48726), nullptr, uint32_t(0)); });
(void)({ const Value t78360 = c2_42463; ({ Arr* t78361 = array(1); spread(t78361, HB_42480); const Value t78361r = invoke(t78360, NM(120), SITE(48727), t78361->a, uint32_t(t78361->n)); keep(t78361); t78361r; }); });
(void)({ const Value t78362 = c2_42463; invoke(t78362, NM(121), SITE(48728), nullptr, uint32_t(0)); });
(void)({ const Value t78363 = c2_42463; ({ const Value t78364[] = {Value(kH_42481), Value(0.0), Value(0.0), Value((-kH_42481)), xH_42482, Value(yH_42483)}; invoke(t78363, NM(118), SITE(48729), t78364, uint32_t(6)); }); });
Value P15_42560 = ({ const Value t78365[] = {c2_42463, ({ Obj* t78366 = object(3); copyInto(t78366, more8_42445->v); t78366->put(NM(6), body3_42442); t78366->put(NM(328), ink2_42449); Value{t78366}; })}; construct(G.Pen3_4745, t78365, uint32_t(2)); });
(void)({ const Value t78367 = null; set(get(P15_42560, NM(171), SITE(48730)), NM(66), t78367, SITE(48731)); t78367; });
if (truthy(own9_42451)) {
(void)({ const Value t78368 = form2_42487; set(get(P15_42560, NM(171), SITE(48732)), NM(655), t78368, SITE(48733)); t78368; });
}
if (truthy(({ const Value t78369 = trim_42443->v; !truthy(t78369) ? t78369 : get(E2_42441, NM(760), SITE(48734)); }))) {
(void)({ Value t78371 = get(P15_42560, NM(152), SITE(48735)); ({ const Value t78370 = trim_42443->v; set(t78371, NM(6), t78370, SITE(48736)); t78370; }); });
}
(void)({ Value t78373; t78373 = ({ const Value t78374 = get(E2_42441, NM(164), SITE(48737)); const Value t78375 = get(t78374, NM(451), SITE(48738)); if (t78375.none()) goto L78372; ({ const Value t78376[] = {P15_42560, Lh_42478, wideH_42486}; call(t78375, t78374, t78376, uint32_t(3)); }); }); L78372: t78373; });
(void)({ const Value t78377 = c2_42463; invoke(t78377, NM(40), SITE(48739), nullptr, uint32_t(0)); });
}
}
Value wide0_42489 = (truthy(({ const Value t78380 = own9_42451; !truthy(t78380) ? t78380 : Hd_42477; })) ? ({ const Value t78378 = global(NM(122), SITE(48740)); ({ const Value t78379[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42478)) + 2.0))}), Value(function(w5095, "", 2, {wideH_42486, Lh_42478, Value(zH_42479), E2_42441, w_42454, len3_42456, Ol_42464}, 2))}; invoke(t78378, NM(123), SITE(48741), t78379, uint32_t(2)); }); }) : null); Value wideOf4_42490 = ({ const Value t78383 = wide0_42489; !truthy(t78383) ? t78383 : ({ const Value t78381 = wide0_42489; ({ const Value t78382[] = {Value(function(w5096, "", 2, {wide0_42489}, 2))}; invoke(t78381, NM(16), SITE(48742), t78382, uint32_t(1)); }); }); }); Value liftH_42491 = (!truthy(wideOf4_42490) ? null : Value(function(w5097, "", 2, {Lh_42478, wideOf4_42490, form2_42487, E2_42441}, 2)));
Value lid6_42492 = null; Box* topH_42493 = box(null); double lineAt_42494 = 0.0;
if (truthy(liftH_42491)) {
{
double xN_42580 = 1424.0; double wN_42581 = (S44_42450 - xN_42580); double kN_42582 = ({ double t78384 = (wN_42581 / ((num(w_42454) * 1.04) + 4.0)); Jmin(t78384, (((S44_42450 / 2.0) - 6.0) / num(add(Lh_42478, Value(8.0))))); }); double cN_42583 = (xN_42580 + (wN_42581 / 2.0)); double yN_42584 = (TT_42452 - 3.0); double hN_42585 = std::ceil((num(add(Lh_42478, Value(8.0))) * kN_42582)); Value im_42586 = ({ const Value t78385 = c2_42463; ({ const Value t78386[] = {Value(wN_42581), Value((S44_42450 / 2.0))}; invoke(t78385, NM(871), SITE(48743), t78386, uint32_t(2)); }); }); Value D11_42587 = get(im_42586, NM(235), SITE(48744));
(void)({ const Value t78387 = D11_42587; ({ const Value t78388[] = {Value(255.0)}; invoke(t78387, NM(204), SITE(48745), t78388, uint32_t(1)); }); });
{ double i_42595 = 0.0;
for (; ({ double t78390 = i_42595; less(Value(t78390), lengthOf(D11_42587, SITE(48746)), 0); }); (void)(i_42595 = (i_42595 + 4.0))) {
(void)({ double t78393 = i_42595; ({ const double t78392 = ({ const double t78391 = 128.0; put(D11_42587, Value((i_42595 + 1.0)), Value(t78391)); t78391; }); put(D11_42587, Value(t78393), Value(t78392)); t78392; }); });
} }
double nx_42588 = std::ceil((wN_42581 / 2.0)); Value l_42589 = ({ const Value t78394[] = {Value(((nx_42588 + 2.0) * (hN_42585 + 2.0)))}; construct(global(NM(205), SITE(48747)), t78394, uint32_t(1)); });
{ double j_42596 = 0.0;
for (; (j_42596 < (hN_42585 + 2.0)); (j_42596 = (j_42596 + 1.0))) {
{ double i_42597 = 0.0;
for (; (i_42597 < (nx_42588 + 2.0)); (i_42597 = (i_42597 + 1.0))) {
(void)({ double t78400 = ({ double t78398 = (j_42596 * (nx_42588 + 2.0)); (t78398 + i_42597); }); ({ const Value t78399 = ({ const Value t78397[] = {Value(((i_42597 - 1.0) / kN_42582)), Value(((j_42596 - 1.0) / kN_42582))}; call(liftH_42491, undefined, t78397, uint32_t(2)); }); put(l_42589, Value(t78400), t78399); t78399; }); });
} }
} }

{ double j_42603 = 1.0;
for (; (j_42603 <= hN_42585); (j_42603 = (j_42603 + 1.0))) {
{ double i_42604 = 1.0;
for (; (i_42604 <= nx_42588); (i_42604 = (i_42604 + 1.0))) {
{
double q2_42605 = ({ double t78403 = (j_42603 * (nx_42588 + 2.0)); (t78403 + i_42604); }); double a3_42606 = ((({ Value t78404 = element(l_42589, (q2_42605 + 1.0)); (num(t78404) - num(element(l_42589, (q2_42605 - 1.0)))); }) * kN_42582) / 2.0); double b_42607 = ((({ Value t78405 = element(l_42589, ((q2_42605 + nx_42588) + 2.0)); (num(t78405) - num(element(l_42589, ((q2_42605 - nx_42588) - 2.0)))); }) * kN_42582) / 2.0); double Y_42608 = Jround((((S44_42450 / 2.0) - 3.0) - (j_42603 - 1.0))); double X_42609 = (i_42604 - 1.0);
if (((Y_42608 < 0.0) || (Y_42608 >= (S44_42450 / 2.0)))) {
continue;
}
if ((((cN_42583 - xN_42580) + X_42609) < wN_42581)) {
(void)f5098((std::floor((wN_42581 / 2.0)) + X_42609), Y_42608, a3_42606, b_42607, wN_42581, D11_42587);
}
if (truthy(({ const double t78406 = X_42609; !truthy(t78406) ? Value(t78406) : Value((((wN_42581 / 2.0) - X_42609) >= 0.0)); }))) {
(void)f5098((std::floor((wN_42581 / 2.0)) - X_42609), Y_42608, (-a3_42606), b_42607, wN_42581, D11_42587);
}
}
} }
} }
(void)({ const Value t78407 = c2_42463; ({ const Value t78408[] = {im_42586, Value(xN_42580), Value(S44_42450)}; invoke(t78407, NM(243), SITE(48748), t78408, uint32_t(3)); }); });
double k_42591 = (kN_42582 / kH_42481);
(void)(lid6_42492 = listed({Value(((cN_42583 - (num(xH_42482) * k_42591)) / S44_42450)), Value(((yN_42584 - (yH_42483 * k_42591)) / TT_42452)), Value(k_42591), Value(k_42591)}));
Box* z0_42592 = box(Value((num(len3_42456) - num(get(hood_42476->v, NM(302), SITE(48749))))));
while ((less(z0_42592->v, Value((zH_42479 + 1.0)), 1) && (({ Value t78409 = f5092(Value((num(z0_42592->v) - 3.0)), Ol_42464, len3_42456); (num(t78409) - num(f5092(z0_42592->v, Ol_42464, len3_42456))); }) < 0.9))) {
(z0_42592->v = Value((num(z0_42592->v) - 1.0)));
}
(void)(lineAt_42494 = num(z0_42592->v));
double n3_42593 = (std::floor((num(len3_42456) - num(z0_42592->v))) - 1.0);
Box* a2_42594 = box(({ const Value t78410 = global(NM(122), SITE(48750)); ({ const Value t78411[] = {made(SHAPE(6), {Value((n3_42593 + 1.0))}), Value(function(w5099, "", 2, {Ol_42464, Value(reinterpret_cast<uint64_t>(z0_42592), 0)}, 2))}; invoke(t78410, NM(123), SITE(48751), t78411, uint32_t(2)); }); }));
{ double p_42612 = 0.0;
for (; (p_42612 < 2.0); (p_42612 = (p_42612 + 1.0))) {
(void)(a2_42594->v = ({ const Value t78413 = a2_42594->v; ({ const Value t78414[] = {Value(function(w5100, "", 2, {Value(n3_42593), Value(reinterpret_cast<uint64_t>(a2_42594), 0)}, 2))}; invoke(t78413, NM(16), SITE(48752), t78414, uint32_t(1)); }); }));
} }
(void)(topH_42493->v = Value(function(w5101, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42592), 0), Value(n3_42593), Value(zH_42479), Ol_42464, Value(reinterpret_cast<uint64_t>(a2_42594), 0)}, 2)));
}
}
if (truthy(({ const Value t78418 = ({ const Value t78417 = ({ const Value t78416 = ({ const Value t78415 = Ol_42464; !truthy(t78415) ? t78415 : Value(!equal(get(E2_42441, NM(1954), SITE(48753)), Value(0.0))); }); !truthy(t78416) ? t78416 : Value(!truthy(get(E2_42441, NM(145), SITE(48754)))); }); !truthy(t78417) ? t78417 : Value(!truthy(get(E2_42441, NM(1955), SITE(48755)))); }); !truthy(t78418) ? t78418 : Value(less(element(element(get(E2_42441, NM(141), SITE(48756)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42623 = ({ const Value t78419 = get(E2_42441, NM(1954), SITE(48757)); truthy(t78419) ? t78419 : Value(11.0); }); Value over25_42626 = ({ const Value t78420 = get(E2_42441, NM(138), SITE(48758)); truthy(t78420) ? t78420 : Value(90.0); }); Value runs5_42627 = listed({Value(array())}); Value P05_42628 = ({ const Value t78421 = trim_42443->v; truthy(t78421) ? t78421 : body3_42442; }); double wide4_42629 = std::ceil(((num(len3_42456) * 0.5) * kS_42458)); double y02_42630 = Jmax(0.0, std::floor(((sideY_42459 - 3.0) - ((h4_42455 * 1.06) * kS_42458)))); Value seen4_42631 = get(({ const Value t78422 = c2_42463; ({ const Value t78423[] = {Value(0.0), Value(y02_42630), Value(wide4_42629), Value((std::ceil(((sideY_42459 - 3.0) - ((num(over25_42626) - 4.0) * kS_42458))) - y02_42630))}; invoke(t78422, NM(242), SITE(48759), t78423, uint32_t(4)); }); }), NM(235), SITE(48760));
{ double z_42641 = (num(len3_42456) * 0.02);
for (; ({ double t78425 = z_42641; (t78425 < (num(len3_42456) * 0.48)); }); (void)(z_42641 = (z_42641 + 2.0))) {
{
Value y_42642 = f5103(z_42641, E2_42441, Ol_42464, len3_42456); double k_42643 = (({ Value t78426 = f5103((z_42641 + 5.0), E2_42441, Ol_42464, len3_42456); (num(t78426) - num(f5103((z_42641 - 5.0), E2_42441, Ol_42464, len3_42456))); }) / 10.0);
if ((less(y_42642, add(over25_42626, Value(1.0)), 1) && (k_42643 > 0.13))) {
(void)({ const Value t78429 = ({ const Value t78427 = runs5_42627; ({ const Value t78428[] = {Value((-1.0))}; invoke(t78427, NM(81), SITE(48761), t78428, uint32_t(1)); }); }); ({ const Value t78430[] = {listed({Value(z_42641), y_42642, Value(((num(d_42623) * f5102(z_42641, E2_42441)) * Jhypot(1.0, k_42643)))})}; invoke(t78429, NM(2), SITE(48762), t78430, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78431 = runs5_42627; ({ const Value t78432[] = {Value((-1.0))}; invoke(t78431, NM(81), SITE(48763), t78432, uint32_t(1)); }); }), SITE(48764)))) {
(void)({ const Value t78433 = runs5_42627; ({ const Value t78434[] = {Value(array())}; invoke(t78433, NM(2), SITE(48765), t78434, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78435 = c2_42463; invoke(t78435, NM(35), SITE(48766), nullptr, uint32_t(0)); });
(void)({ const Value t78436 = c2_42463; ({ const Value t78437[] = {Value(kS_42458), Value(0.0), Value(0.0), Value((-kS_42458)), Value((3.0 * kS_42458)), Value((sideY_42459 - 3.0))}; invoke(t78436, NM(118), SITE(48767), t78437, uint32_t(6)); }); });
for (Walk t78438(runs5_42627); t78438.next();) { Value l_42644 = t78438.now();
if (less(lengthOf(l_42644, SITE(48768)), Value(6.0), 1)) {
{
const Value t78441 = listOf(({ const Value t78439 = l_42644; ({ const Value t78440[] = {Value((-1.0))}; invoke(t78439, NM(81), SITE(48769), t78440, uint32_t(1)); }); })); Value z_42645 = element(t78441, 0.0); Value y_42646 = element(t78441, 1.0); Value v_42647 = element(t78441, 2.0);
(void)({ const Value t78442 = l_42644; ({ const Value t78443[] = {listed({add(z_42645, Value(7.0)), f5092(add(z_42645, Value(7.0)), Ol_42464, len3_42456), Value((num(v_42647) * 0.8))})}; invoke(t78442, NM(2), SITE(48770), t78443, uint32_t(1)); }); });
Value col_42648 = P05_42628;
{ double i_42649 = 0.0;
for (; ({ double t78445 = i_42649; (t78445 < (num(lengthOf(l_42644, SITE(48771))) - 1.0)); }); (i_42649 = (i_42649 + 1.0))) {
{
const Value t78446 = listOf(element(l_42644, i_42649)); Value a2_42650 = element(t78446, 0.0); Value b_42651 = element(t78446, 1.0); Value e_42652 = element(t78446, 2.0); const Value t78447 = listOf(element(l_42644, (i_42649 + 1.0))); Value a1_42653 = element(t78447, 0.0); Value b1_42654 = element(t78447, 1.0); Value e1_42655 = element(t78447, 2.0); double lo_42656 = ({ double t78448 = (num(b_42651) - num(e_42652)); Jmax(t78448, num(add(over25_42626, Value(0.5)))); }); double lo1_42657 = ({ double t78449 = (num(b1_42654) - num(e1_42655)); Jmax(t78449, num(add(over25_42626, Value(0.5)))); });
(void)(col_42648 = ({ const Value t78450 = f5104(a2_42650, (lo_42656 - 2.0), sideY_42459, kS_42458, y02_42630, wide4_42629, seen4_42631, P05_42628); truthy(t78450) ? t78450 : col_42648; }));
(void)({ const Value t78452 = ({ const Value t78451[] = {col_42648}; call(G.css5_4750, undefined, t78451, uint32_t(1)); }); set(c2_42463, NM(27), t78452, SITE(48772)); t78452; });
(void)({ const Value t78453 = c2_42463; invoke(t78453, NM(119), SITE(48773), nullptr, uint32_t(0)); });
(void)({ const Value t78454 = c2_42463; ({ const Value t78455[] = {a2_42650, add(b_42651, Value(3.0))}; invoke(t78454, NM(326), SITE(48774), t78455, uint32_t(2)); }); });
(void)({ const Value t78456 = c2_42463; ({ const Value t78457[] = {add(a1_42653, Value(0.4)), add(b1_42654, Value(3.0))}; invoke(t78456, NM(276), SITE(48775), t78457, uint32_t(2)); }); });
(void)({ const Value t78458 = c2_42463; ({ const Value t78459[] = {add(a1_42653, Value(0.4)), Value(lo1_42657)}; invoke(t78458, NM(276), SITE(48776), t78459, uint32_t(2)); }); });
(void)({ const Value t78460 = c2_42463; ({ const Value t78461[] = {a2_42650, Value(lo_42656)}; invoke(t78460, NM(276), SITE(48777), t78461, uint32_t(2)); }); });
(void)({ const Value t78462 = c2_42463; invoke(t78462, NM(277), SITE(48778), nullptr, uint32_t(0)); });
(void)({ const Value t78463 = c2_42463; invoke(t78463, NM(204), SITE(48779), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78464 = c2_42463; invoke(t78464, NM(40), SITE(48780), nullptr, uint32_t(0)); });
}
}
Value V5_42497 = Value(array()); Value put7_42498 = Value(function(w5108, "put7", 5, {V5_42497, len3_42456}, 2));
if (truthy(get(E2_42441, NM(1951), SITE(48781)))) {
{
}
} else {
if (truthy(get(E2_42441, NM(212), SITE(48782)))) {
{
double X_42668 = ((num(w_42454) * 0.54) + 1.0); double Y_42669 = (h4_42455 * 1.04);

if (!truthy(crew3_42448)) {
{
(void)f5109(Value((num(len3_42456) * 0.42)), 0.0, 1.0, X_42668, Y_42669, put7_42498, V5_42497, len3_42456, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452);
(void)f5109(Value((num(len3_42456) * 0.58)), 1.0, (-1.0), X_42668, Y_42669, put7_42498, V5_42497, len3_42456, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452);
}
} else {
{
Value J4_42684 = get(element(crew3_42448, 0.0), NM(800), SITE(48783)); double grip2_42685 = ({ Value t78465 = element(get(element(get(J4_42684, NM(257), SITE(48784)), 0.0), NM(183), SITE(48785)), 0.0); (num(t78465) - num(get(side8_42440, NM(123), SITE(48786)))); }); double hip_42686 = ({ Value t78466 = element(get(J4_42684, NM(246), SITE(48787)), 0.0); (num(t78466) - num(get(side8_42440, NM(123), SITE(48788)))); });
(void)f5109(({ const Value t78467[] = {Value((hip_42686 - 17.0)), Value(3.0), len3_42456}; call(G.clamp4_264, undefined, t78467, uint32_t(3)); }), 0.0, 1.0, X_42668, Y_42669, put7_42498, V5_42497, len3_42456, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452);
(void)f5109(Value((grip2_42685 + 1.5)), 1.0, (-1.0), X_42668, Y_42669, put7_42498, V5_42497, len3_42456, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452);
double z_42687 = (grip2_42685 - 1.0); Value a2_42689 = listed({Value((-X_42668)), Value(0.0), Value(z_42687)}); Value b_42690 = listed({Value(X_42668), Value(0.0), Value(z_42687)}); Value d_42691 = listed({Value(X_42668), Value(Y_42669), Value(z_42687)}); Value e_42692 = listed({Value((-X_42668)), Value(Y_42669), Value(z_42687)});
for (Walk t78468(listed({a2_42689, b_42690, d_42691, a2_42689, d_42691, e_42692})); t78468.next();) { Value p_42694 = t78468.now();
(void)({ Value t78469 = f5111(p_42694, xA_42474, tw_42460, kA_42473, S44_42450, sideY_42459, TT_42452); f5108(p_42694, t78469, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42497, len3_42456); });
}
}
}
Value l_42671 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42456}), listed({Value(0.0), Value(Y_42669), len3_42456}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42669), len3_42456}), listed({Value(0.0), Value(Y_42669), Value(0.0)})});
for (Walk t78470(l_42671); t78470.next();) { Value p_42695 = t78470.now();
(void)({ Value t78472 = ({ Value t78471 = element(p_42695, 2.0); f5106(t78471, element(p_42695, 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); }); f5108(p_42695, t78472, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42497, len3_42456); });
}
if (truthy(({ const Value t78473[] = {({ Value t78475; t78475 = ({ const Value t78476 = more8_42445->v; if (t78476.none()) goto L78474; get(t78476, NM(1950), SITE(48789)); }); L78474: t78475; })}; call(G.has_411, undefined, t78473, uint32_t(1)); }))) {
{
Value T6_42696 = listed({Value((tw_42460 * 2.0)), Value((sideY_42459 + th2_42461)), Value((tw_42460 - 6.0))});
(void)({ const Value t78477[] = {get(more8_42445->v, NM(1950), SITE(48790)), c2_42463, T6_42696, ({ const Value t78478[] = {c2_42463, ({ Obj* t78479 = object(3); copyInto(t78479, more8_42445->v); t78479->put(NM(6), body3_42442); t78479->put(NM(328), ink2_42449); Value{t78479}; })}; construct(G.Pen3_4745, t78478, uint32_t(2)); })}; call(G.paintLoad_7225, undefined, t78477, uint32_t(4)); });
(void)({ const Value t78480[] = {get(more8_42445->v, NM(1950), SITE(48791)), put7_42498, ({ Arr* t78481 = array(3); spread(t78481, T6_42696); t78481->push(Value(S44_42450)); t78481->push(Value(TT_42452)); Value{t78481}; })}; call(G.haul_7226, undefined, t78480, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42697 = Ol_42464; Value W9_42698 = Value(function(w5112, "W9", 1, {E2_42441}, 2)); Value shut3_42699 = ({ const Value t78487 = ({ const Value t78484 = ({ const Value t78483 = ({ const Value t78482 = get(side8_42440, NM(484), SITE(48792)); !truthy(t78482) ? t78482 : Value(!truthy(get(E2_42441, NM(145), SITE(48793)))); }); !truthy(t78483) ? t78483 : Value(!truthy(get(E2_42441, NM(1955), SITE(48794)))); }); !truthy(t78484) ? t78484 : Value(!truthy(get(E2_42441, NM(1953), SITE(48795)))); }); !truthy(t78487) ? t78487 : Value(!truthy(({ const Value t78485 = get(side8_42440, NM(236), SITE(48796)); ({ const Value t78486[] = {Value(function(w5113, "", 1, {E2_42441, len3_42456}, 2))}; invoke(t78485, NM(73), SITE(48797), t78486, uint32_t(1)); }); }))); }); Value sill3_42700 = (truthy(shut3_42699) ? element(({ const Value t78490 = ({ const Value t78488 = global(NM(122), SITE(48798)); ({ const Value t78489[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5114, "", 2, {O2_42697, len3_42456}, 2))}; invoke(t78488, NM(123), SITE(48799), t78489, uint32_t(2)); }); }); ({ const Value t78491[] = {Value(function(w5115, "", 2, {}, 2))}; invoke(t78490, NM(78), SITE(48800), t78491, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42701 = (truthy(shut3_42699) ? Value(Jmin(num(element(element(get(E2_42441, NM(141), SITE(48801)), 0.0), 1.0)), Jmax(12.0, num(sill3_42700)))) : element(element(get(E2_42441, NM(141), SITE(48802)), 0.0), 1.0)); Value roof6_42702 = element(({ const Value t78492 = get(E2_42441, NM(141), SITE(48803)); ({ const Value t78493[] = {Value((-1.0))}; invoke(t78492, NM(81), SITE(48804), t78493, uint32_t(1)); }); }), 1.0); Value bay4_42703 = ({ Value t78495; t78495 = ({ const Value t78496 = get(E2_42441, NM(1955), SITE(48805)); if (t78496.none()) goto L78494; get(t78496, NM(7), SITE(48806)); }); L78494: t78495; }); Value xs_42704 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42744 = 1.0;
for (; (i_42744 < 36.0); (i_42744 = (i_42744 + 1.0))) {
(void)({ const Value t78498 = xs_42704; ({ const Value t78499[] = {Value((0.06 + ((0.88 * i_42744) / 36.0)))}; invoke(t78498, NM(2), SITE(48807), t78499, uint32_t(1)); }); });
} }
(void)({ const Value t78500 = xs_42704; ({ const Value t78501[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78500, NM(2), SITE(48808), t78501, uint32_t(6)); }); });
Value tub_42705 = get(E2_42441, NM(1956), SITE(48809));
if (truthy(tub_42705)) {
{
Value b_42745 = ({ const Value t78502 = get(E2_42441, NM(123), SITE(48810)); truthy(t78502) ? t78502 : Value(0.0); });
for (Walk t78503(listed({Value((num(element(get(tub_42705, NM(493), SITE(48811)), 0.0)) - 0.6)), add(element(get(tub_42705, NM(493), SITE(48812)), 0.0), Value(0.6)), Value((num(element(get(tub_42705, NM(493), SITE(48813)), 1.0)) - 0.6)), add(element(get(tub_42705, NM(493), SITE(48814)), 1.0), Value(0.6))})); t78503.next();) { Value z_42746 = t78503.now();
(void)({ const Value t78504 = xs_42704; ({ const Value t78505[] = {Value(({ double t78506 = (num(z_42746) - num(b_42745)); (t78506 / (num(len3_42456) - num(b_42745))); }))}; invoke(t78504, NM(2), SITE(48815), t78505, uint32_t(1)); }); });
}
(void)({ const Value t78507 = xs_42704; ({ const Value t78508[] = {Value(function(w5116, "", 2, {}, 2))}; invoke(t78507, NM(78), SITE(48816), t78508, uint32_t(1)); }); });
}
}
if (truthy(liftH_42491)) {
{
Value b_42749 = ({ const Value t78509 = get(E2_42441, NM(123), SITE(48817)); truthy(t78509) ? t78509 : Value(0.0); }); Value l_42750 = Value(array());
{ double z_42751 = (zH_42479 + 2.0);
for (; ({ double t78512 = z_42751; (t78512 < (num(len3_42456) - 6.0)); }); (void)(z_42751 = ({ double t78510 = z_42751; (t78510 + ((z_42751 < (zH_42479 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78513 = l_42750; ({ const Value t78514[] = {Value(({ double t78515 = (z_42751 - num(b_42749)); (t78515 / (num(len3_42456) - num(b_42749))); }))}; invoke(t78513, NM(2), SITE(48818), t78514, uint32_t(1)); }); });
} }
for (Walk t78516(l_42750); t78516.next();) { Value u_42752 = t78516.now();
if (truthy(({ const Value t78517 = xs_42704; ({ const Value t78518[] = {Value(function(w5117, "", 1, {u_42752}, 2))}; invoke(t78517, NM(597), SITE(48819), t78518, uint32_t(1)); }); }))) {
(void)({ const Value t78519 = xs_42704; ({ const Value t78520[] = {u_42752}; invoke(t78519, NM(2), SITE(48820), t78520, uint32_t(1)); }); });
}
}
(void)({ const Value t78521 = xs_42704; ({ const Value t78522[] = {Value(function(w5118, "", 2, {}, 2))}; invoke(t78521, NM(78), SITE(48821), t78522, uint32_t(1)); }); });
}
}

Box* hem_42707 = box(null);
if (truthy(({ const Value t78523 = shut3_42699; !truthy(t78523) ? t78523 : Value(!truthy(get(E2_42441, NM(889), SITE(48822)))); }))) {
{
double b_42761 = 1000000000.0;
{ double z_42762 = 1.0;
for (; (z_42762 < 18.0); (z_42762 = (z_42762 + 1.0))) {
(void)(b_42761 = ({ double t78529 = b_42761; Jmin(t78529, num(element(({ const Value t78525 = O2_42697; ({ const Value t78526[] = {({ Value t78528 = ({ const Value t78527 = get(E2_42441, NM(123), SITE(48823)); truthy(t78527) ? t78527 : Value(0.0); }); add(t78528, Value(z_42762)); })}; invoke(t78525, NM(81), SITE(48824), t78526, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42707->v = listed({add(({ const Value t78530 = get(E2_42441, NM(123), SITE(48825)); truthy(t78530) ? t78530 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42701), b_42761))}));
}
}
double M7_42708 = 12.0; Value TOP17_42709 = (truthy(liftH_42491) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42441, NM(1956), SITE(48826))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42710 = ({ const Value t78531 = get(E2_42441, NM(123), SITE(48827)); truthy(t78531) ? t78531 : Value(0.0); }); Value ring7_42712 = ({ const Value t78532 = xs_42704; ({ const Value t78533[] = {Value(function(w5121, "", 1, {back0_42710, len3_42456, E2_42441, Value(M7_42708), W9_42698, TOP17_42709, tub_42705, O2_42697, Value(reinterpret_cast<uint64_t>(topH_42493), 0), base11_42701, Value(reinterpret_cast<uint64_t>(hem_42707), 0), roof6_42702, bay4_42703}, 2))}; invoke(t78532, NM(16), SITE(48828), t78533, uint32_t(1)); }); });
Value n3_42714 = lengthOf(ring7_42712, SITE(48829)); Value m3_42715 = lengthOf(element(ring7_42712, 0.0), SITE(48830)); Value nor_42716 = ({ const Value t78534 = ring7_42712; ({ const Value t78535[] = {Value(function(w5123, "", 2, {ring7_42712, n3_42714, m3_42715, Value(M7_42708)}, 2))}; invoke(t78534, NM(16), SITE(48831), t78535, uint32_t(1)); }); });
const Value t78537 = listOf(({ const Value t78536 = get(E2_42441, NM(153), SITE(48832)); truthy(t78536) ? t78536 : listed({Value(17.0), Value(33.0)}); })); Value pz_42717 = element(t78537, 0.0); Value py2_42718 = element(t78537, 1.0);
Value open11_42720 = ({ const Value t78538 = get(side8_42440, NM(236), SITE(48833)); ({ const Value t78539[] = {Value(function(w5128, "", 1, {E2_42441, len3_42456}, 2))}; invoke(t78538, NM(70), SITE(48834), t78539, uint32_t(1)); }); });
Value face7_42722 = Value(function(w5131, "face7", 9, {open11_42720, E2_42441, tub_42705, len3_42456, w_42454, big4_42444, side8_42440, Value(reinterpret_cast<uint64_t>(trim_42443), 0), bay4_42703, Hd_42477, Value(zH_42479), uH_42484, put7_42498, pz_42717, py2_42718, V5_42497, Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452), Value(kS_42458)}, 2));
if ((!truthy(lengthOf(open11_42720, SITE(48835))) && !truthy(get(side8_42440, NM(294), SITE(48836))))) {
{ double i_42830 = 0.0;
for (; less(Value(i_42830), n3_42714, 0); (i_42830 = (i_42830 + 1.0))) {
{ double j_42831 = 1.0;
for (; (j_42831 < M7_42708); (j_42831 = (j_42831 + 1.0))) {
{
const Value t78543 = listOf(({ Value t78542 = element(ring7_42712, i_42830); element(t78542, j_42831); })); Value x_42832 = element(t78543, 0.0); Value y_42833 = element(t78543, 1.0); Value z_42834 = element(t78543, 2.0);
if (less(x_42832, Value(1.0), 1)) {
(void)({ Value t78552 = element(nor_42716, i_42830); double t78553 = j_42831; ({ const Value t78551 = ({ const Value t78544[] = {listed({Value(1.0), ({ const Value t78545[] = {Value((({ Value t78546 = f5141(Value((num(y_42833) - 2.0)), z_42834, W9_42698, E2_42441, len3_42456); (num(t78546) - num(f5141(add(y_42833, Value(2.0)), z_42834, W9_42698, E2_42441, len3_42456))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78545, uint32_t(3)); }), Value(({ Value t78550 = ({ const Value t78547[] = {Value((({ Value t78548 = f5141(y_42833, Value((num(z_42834) - 2.0)), W9_42698, E2_42441, len3_42456); (num(t78548) - num(f5141(y_42833, add(z_42834, Value(2.0)), W9_42698, E2_42441, len3_42456))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78547, uint32_t(3)); }); (num(t78550) - (truthy(i_42830) ? (({ double t78549 = i_42830; (t78549 == (num(n3_42714) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4753, undefined, t78544, uint32_t(1)); }); put(t78552, Value(t78553), t78551); t78551; }); });
}
}
} }
} }
}
Value X__42724 = Value(function(w5143, "X_", 2, {W9_42698, E2_42441, len3_42456}, 2)); Value skin4_42725 = (truthy(({ const Value t78556 = lengthOf(open11_42720, SITE(48839)); truthy(t78556) ? t78556 : get(side8_42440, NM(294), SITE(48840)); })) ? null : ({ const Value t78554[] = {made(SHAPE(765), {W9_42698, X__42724, Value(function(w5144, "plan", 1, {E2_42441, len3_42456}, 2)), len3_42456, back0_42710, base11_42701, roof6_42702, ({ const Value t78555 = get(E2_42441, NM(138), SITE(48837)); truthy(t78555) ? t78555 : Value(90.0); }), get(E2_42441, NM(1941), SITE(48838))})}; call(G.seams_8136, undefined, t78554, uint32_t(1)); })); Value kind3_42726 = Value(array());
if (truthy(skin4_42725)) {
{ double i_42842 = 0.0;
for (; ({ double t78558 = i_42842; (t78558 < (num(n3_42714) - 1.0)); }); (i_42842 = (i_42842 + 1.0))) {
{
Value a2_42843 = ({ Value t78559 = element(nor_42716, i_42842); element(t78559, (num(m3_42715) - 1.0)); }); Value b_42844 = ({ Value t78560 = element(nor_42716, (i_42842 + 1.0)); element(t78560, (num(m3_42715) - 1.0)); }); Value N8_42845 = ({ const Value t78561[] = {listed({Value(0.0), ({ Value t78562 = element(a2_42843, 1.0); add(t78562, element(b_42844, 1.0)); }), ({ Value t78563 = element(a2_42843, 2.0); add(t78563, element(b_42844, 2.0)); })})}; call(G.norm2_4753, undefined, t78561, uint32_t(1)); }); double y_42846 = (num(({ Value t78566 = element(({ Value t78564 = element(ring7_42712, i_42842); element(t78564, (num(m3_42715) - 1.0)); }), 1.0); add(t78566, element(({ Value t78565 = element(ring7_42712, (i_42842 + 1.0)); element(t78565, (num(m3_42715) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42847 = less(Value(y_42846), add(({ const Value t78567 = get(E2_42441, NM(138), SITE(48841)); truthy(t78567) ? t78567 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78568 = kind3_42726; ({ const Value t78569[] = {Value((({ double t78573 = (-num(element(N8_42845, 2.0))); less(Value(t78573), (over25_42847 ? ({ const Value t78571 = get(E2_42441, NM(245), SITE(48842)); truthy(t78571) ? t78571 : Value(0.2); }) : ({ const Value t78572 = get(E2_42441, NM(700), SITE(48843)); truthy(t78572) ? t78572 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42845, 2.0), Value((over25_42847 ? 0.16 : 0.5)), 1) && (({ Value t78570 = element(N8_42845, 2.0); less(t78570, Value((num(element(N8_42845, 1.0)) * 0.9)), 1); }) || over25_42847)) ? 2.0 : 0.0)))}; invoke(t78568, NM(2), SITE(48844), t78569, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78574 = skin4_42725; !truthy(t78574) ? t78574 : tub_42705; }))) {
{
{ double i_42848 = 0.0;
for (; ({ double t78576 = i_42848; (t78576 < (num(n3_42714) - 1.0)); }); (i_42848 = (i_42848 + 1.0))) {
if ((({ Value t78577 = f5142(Value(i_42848), ring7_42712); less(t78577, Value((num(element(get(tub_42705, NM(493), SITE(48845)), 0.0)) - 3.0)), 1); }) && ({ Value t78578 = f5142(Value(i_42848), ring7_42712); less(t78578, add(element(get(tub_42705, NM(493), SITE(48846)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78579 = 0.0; put(kind3_42726, Value(i_42848), Value(t78579)); t78579; });
}
} }
}
}
if (truthy(skin4_42725)) {
{
Value e_42849 = ({ const Value t78580 = kind3_42726; ({ const Value t78581[] = {Value(0.0)}; invoke(t78580, NM(229), SITE(48847), t78581, uint32_t(1)); }); }); Value g_42850 = ({ const Value t78582 = kind3_42726; ({ const Value t78583[] = {Value(1.0), e_42849}; invoke(t78582, NM(229), SITE(48848), t78583, uint32_t(2)); }); });
if (((less(e_42849, Value(0.0), 1) && less(g_42850, Value(0.0), 1)) && ({ Value t78584 = f5142(g_42850, ring7_42712); less(t78584, Value((num(len3_42456) / 2.0)), 0); }))) {
{ double i_42851 = 0.0;
for (; less(Value(i_42851), e_42849, 0); (i_42851 = (i_42851 + 1.0))) {
{
Value a2_42852 = ({ Value t78586 = element(nor_42716, i_42851); element(t78586, (num(m3_42715) - 1.0)); }); Value b_42853 = ({ Value t78587 = element(nor_42716, (i_42851 + 1.0)); element(t78587, (num(m3_42715) - 1.0)); }); Value N8_42854 = ({ const Value t78588[] = {listed({Value(0.0), ({ Value t78589 = element(a2_42852, 1.0); add(t78589, element(b_42853, 1.0)); }), ({ Value t78590 = element(a2_42852, 2.0); add(t78590, element(b_42853, 2.0)); })})}; call(G.norm2_4753, undefined, t78588, uint32_t(1)); });
if (({ double t78592 = (-num(element(N8_42854, 2.0))); less(Value(t78592), ({ const Value t78591 = get(E2_42441, NM(700), SITE(48849)); truthy(t78591) ? t78591 : Value(0.6); }), 0); })) {
(void)({ const double t78593 = 0.0; put(kind3_42726, Value(i_42851), Value(t78593)); t78593; });
}
}
} }
}
}
}
if (truthy(liftH_42491)) {
{

double i_42856 = (num(n3_42714) - 1.0);
while (((i_42856 > 0.0) && ({ Value t78594 = f5142(Value(i_42856), ring7_42712); less(t78594, Value((num(len3_42456) - (num(get(hood_42476->v, NM(302), SITE(48850))) * 0.55))), 1); }))) {
(i_42856 = (i_42856 - 1.0));
}
while ((((i_42856 > 0.0) && !f5145(i_42856, skin4_42725, kind3_42726, nor_42716, m3_42715, ring7_42712, E2_42441)) && less(f5142(Value(i_42856), ring7_42712), Value((zH_42479 - 6.0)), 1))) {
(i_42856 = (i_42856 - 1.0));
}
(void)({ Value t78598 = hood_42476->v; ({ const double t78597 = ({ double t78596 = ({ Value t78595 = f5142(Value((i_42856 + 1.0)), ring7_42712); Jmax(num(t78595), (lineAt_42494 + 4.0)); }); (t78596 - (num(len3_42456) - num(get(hood_42476->v, NM(302), SITE(48851))))); }); set(t78598, NM(191), Value(t78597), SITE(48852)); t78597; }); });
for (Walk t78599(ring7_42712); t78599.next();) { Value l_42862 = t78599.now();
{ double j_42863 = (M7_42708 + 1.0);
for (; less(Value(j_42863), m3_42715, 0); (j_42863 = (j_42863 + 1.0))) {
if (({ Value t78601 = element(element(l_42862, j_42863), 2.0); less(t78601, Value((num(f5142(Value((i_42856 + 1.0)), ring7_42712)) - 0.1)), 1); })) {
(void)({ const Value t78602 = element(l_42862, j_42863); const Value t78603 = Value(1.0); const Value t78604 = element(t78602, t78603); const Value t78605 = add(t78604, ({ const Value t78606[] = {element(element(l_42862, j_42863), 0.0), Value((num(element(element(l_42862, j_42863), 2.0)) - zH_42479))}; call(liftH_42491, undefined, t78606, uint32_t(2)); })); put(t78602, t78603, t78605); t78605; });
}
} }
}
}
}


if (truthy(skin4_42725)) {
{
Value us_42902 = ({ const Value t78607 = xs_42704; ({ const Value t78608[] = {Value(function(w5162, "", 1, {back0_42710, len3_42456}, 2))}; invoke(t78607, NM(16), SITE(48853), t78608, uint32_t(1)); }); }); Value edge7_42903 = Value(function(w5163, "edge7", 1, {n3_42714, us_42902, kind3_42726, Hd_42477, Value(zH_42479), own9_42451, bay4_42703, skin4_42725, O2_42697, len3_42456, Value(reinterpret_cast<uint64_t>(topH_42493), 0), base11_42701, E2_42441, Value(reinterpret_cast<uint64_t>(hem_42707), 0), roof6_42702}, 2));
(void)({ const Value t78609 = get(skin4_42725, NM(13), SITE(48854)); set(edge7_42903, NM(227), t78609, SITE(48855)); t78609; });
Value Y_42904 = ({ const Value t78610 = global(NM(122), SITE(48856)); ({ const Value t78611[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42702) - num(base11_42701))) + 1.0))}), Value(function(w5164, "", 2, {base11_42701}, 2))}; invoke(t78610, NM(123), SITE(48857), t78611, uint32_t(2)); }); }); Value fst_42906 = f5165(1.0, Y_42904, len3_42456, back0_42710, base11_42701, O2_42697, topH_42493, E2_42441, hem_42707, roof6_42702, bay4_42703); Value lst_42907 = f5165((-1.0), Y_42904, len3_42456, back0_42710, base11_42701, O2_42697, topH_42493, E2_42441, hem_42707, roof6_42702, bay4_42703);
Value joints_42909 = Value(array());
{ double i_42932 = 1.0;
for (; ({ double t78613 = i_42932; (t78613 < (num(n3_42714) - 1.0)); }); (i_42932 = (i_42932 + 1.0))) {
if (((({ Value t78614 = element(us_42902, i_42932); less(t78614, Value((num(len3_42456) / 2.0)), 0); }) && ({ Value t78615 = element(kind3_42726, i_42932); !equal(t78615, element(kind3_42726, (i_42932 - 1.0))); })) && equal(({ Value t78616 = element(kind3_42726, i_42932); add(t78616, element(kind3_42726, (i_42932 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78617 = joints_42909; ({ const Value t78618[] = {listed({element(({ Value t78619 = element(ring7_42712, i_42932); element(t78619, (num(m3_42715) - 1.0)); }), 1.0), Value((truthy(element(kind3_42726, i_42932)) ? (-1.0) : 1.0))})}; invoke(t78617, NM(2), SITE(48858), t78618, uint32_t(1)); }); });
}
} }
(void)({ const Value t78620[] = {c2_42463, made(SHAPE(766), {get(side8_42440, NM(484), SITE(48859)), Value(S44_42450), Value(std::floor((sideY_42459 + (2.0 * th2_42461)))), made(SHAPE(767), {Value(kS_42458), Value((3.0 * kS_42458)), Value((sideY_42459 - 3.0))}), len3_42456, base11_42701, ({ const Value t78621 = get(E2_42441, NM(138), SITE(48860)); truthy(t78621) ? t78621 : Value(90.0); }), body3_42442, trim_42443->v, ({ const Value t78623 = ({ const Value t78622 = get(E2_42441, NM(760), SITE(48861)); truthy(t78622) ? t78622 : get(E2_42441, NM(138), SITE(48862)); }); truthy(t78623) ? t78623 : Value(90.0); }), edge7_42903, f5167(fst_42906, base11_42701), f5167(lst_42907, base11_42701), ({ const Value t78624 = get(E2_42441, NM(153), SITE(48863)); truthy(t78624) ? t78624 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78625 = get(E2_42441, NM(485), SITE(48864)); truthy(t78625) ? t78625 : Value(array()); }), joints_42909, (truthy(get(E2_42441, NM(889), SITE(48865))) ? Value(function(w5169, "", 1, {E2_42441, O2_42697}, 2)) : (truthy(hem_42707->v) ? Value(function(w5170, "", 1, {O2_42697, Value(reinterpret_cast<uint64_t>(hem_42707), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42462), Value(((sideY_42459 + th2_42461) - 2.0)), Value((tw_42460 / 2.0)), Value(1.0), listed({Value((tw_42460 / 2.0)), Value((tw_42460 * 1.5)), Value((tw_42460 * 2.5))}), get(skin4_42725, NM(148), SITE(48866)), Value(function(w5171, "wide", 1, {X__42724, skin4_42725, W9_42698, E2_42441, len3_42456}, 2))}), made(SHAPE(768), {Value(kE_42462), Value(((sideY_42459 + (2.0 * th2_42461)) - 2.0)), Value((tw_42460 / 2.0)), Value((-1.0)), listed({Value((tw_42460 / 2.0)), Value((tw_42460 * 1.5))}), get(skin4_42725, NM(149), SITE(48867)), Value(function(w5172, "wide", 1, {X__42724, skin4_42725, W9_42698, E2_42441, len3_42456}, 2))})})})}; call(G.weld_8138, undefined, t78620, uint32_t(2)); });
for (Walk t78626(({ const Value t78627 = get(E2_42441, NM(1957), SITE(48868)); truthy(t78627) ? t78627 : Value(array()); })); t78626.next();) { Value g_42937 = t78626.now();
{
(void)({ const Value t78628 = c2_42463; ({ const Value t78629[] = {Value(kS_42458), Value(0.0), Value(0.0), Value((-kS_42458)), Value((3.0 * kS_42458)), Value((sideY_42459 - 3.0))}; invoke(t78628, NM(118), SITE(48869), t78629, uint32_t(6)); }); });
(void)({ const Value t78632 = ({ const Value t78630[] = {({ const Value t78631[] = {get(g_42937, NM(186), SITE(48870)), body3_42442}; call(G.ruby_390, undefined, t78631, uint32_t(2)); })}; call(G.css5_4750, undefined, t78630, uint32_t(1)); }); set(c2_42463, NM(27), t78632, SITE(48871)); t78632; });
(void)({ const Value t78633 = c2_42463; invoke(t78633, NM(119), SITE(48872), nullptr, uint32_t(0)); });
for (Walk t78634(get(g_42937, NM(81), SITE(48873))); t78634.next();) { const Value t78635 = listOf(t78634.now()); Value z_42938 = element(t78635, 0.0); Value y_42939 = element(t78635, 1.0);
(void)({ const Value t78636 = c2_42463; ({ const Value t78637[] = {z_42938, y_42939}; invoke(t78636, NM(276), SITE(48874), t78637, uint32_t(2)); }); });
}
(void)({ const Value t78638 = c2_42463; invoke(t78638, NM(277), SITE(48875), nullptr, uint32_t(0)); });
(void)({ const Value t78639 = c2_42463; invoke(t78639, NM(204), SITE(48876), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78640 = trim_42443->v; !truthy(t78640) ? t78640 : get(E2_42441, NM(1040), SITE(48877)); }))) {
{
{ double e_42940 = 1.0;
for (; ({ double t78642 = e_42940; less(Value(t78642), lengthOf(get(E2_42441, NM(1040), SITE(48878)), SITE(48879)), 0); }); (e_42940 = (e_42940 + 1.0))) {
if (less(element(({ Value t78643 = get(E2_42441, NM(1040), SITE(48880)); element(t78643, e_42940); }), 1.0), Value(60.0), 0)) {
{
const Value t78645 = listOf(({ Value t78644 = get(E2_42441, NM(1040), SITE(48881)); element(t78644, (e_42940 - 1.0)); })); Value z0_42941 = element(t78645, 0.0); Value x02_42942 = element(t78645, 1.0); const Value t78647 = listOf(({ Value t78646 = get(E2_42441, NM(1040), SITE(48882)); element(t78646, e_42940); })); Value z1_42943 = element(t78647, 0.0); Value x12_42944 = element(t78647, 1.0); double L5_42945 = ({ double t78648 = (num(z1_42943) - num(z0_42941)); Jhypot(t78648, (num(x12_42944) - num(x02_42942))); }); double N8_42946 = std::floor((L5_42945 / 9.0)); double dz_42947 = ((num(z1_42943) - num(z0_42941)) / L5_42945); double dx_42948 = ((num(x12_42944) - num(x02_42942)) / L5_42945);
{ double q2_42957 = 0.0;
for (; (q2_42957 < N8_42946); (q2_42957 = (q2_42957 + 1.0))) {
for (Walk t78650(listed({Value(1.0), Value((-1.0))})); t78650.next();) { Value s2_42958 = t78650.now();
{
Value a2_42959 = listed({add(z0_42941, Value((dz_42947 * ((q2_42957 * 9.0) + 2.0)))), add(x02_42942, Value((dx_42948 * ((q2_42957 * 9.0) + 2.0))))}); Value b_42960 = listed({add(element(a2_42959, 0.0), Value((dz_42947 * 5.0))), add(element(a2_42959, 1.0), Value((dx_42948 * 5.0)))}); Value l_42961 = ({ const Value t78651 = listed({listed({a2_42959, Value((-1.2))}), listed({b_42960, Value((-1.2))}), listed({b_42960, Value(1.2)}), listed({a2_42959, Value(1.2)})}); ({ const Value t78652[] = {Value(function(w5175, "", 1, {Value(dx_42948), Value(dz_42947), s2_42958, n3_42714, m3_42715, Value(M7_42708), ring7_42712}, 2))}; invoke(t78651, NM(16), SITE(48883), t78652, uint32_t(1)); }); }); Value g_42962 = s2_42958;
for (Walk t78653((less(g_42962, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78653.next();) { Value i_42967 = t78653.now();
(void)({ Value t78654 = element(l_42961, i_42967); Value t78655 = listed({Value((18.0 / S44_42450)), Value(((S44_42450 - 6.0) / TT_42452))}); f5108(t78654, t78655, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42497, len3_42456); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42729 = Value(function(w5176, "flip4", 1, {}, 2));
for (Walk t78656(listed({Value(1.0), Value((-1.0))})); t78656.next();) { Value sx_42969 = t78656.now();
{
Value q2_42970 = (less(sx_42969, Value(0.0), 1) ? Value(function(w5177, "", 1, {}, 2)) : flip4_42729);
{ double i_42972 = 0.0;
for (; ({ double t78658 = i_42972; (t78658 < (num(n3_42714) - 1.0)); }); (i_42972 = (i_42972 + 1.0))) {
{ double j_42973 = 0.0;
for (; ({ double t78660 = j_42973; (t78660 < (num(m3_42715) - 1.0)); }); (j_42973 = (j_42973 + 1.0))) {
{
Value l_42974 = listed({listed({Value(i_42972), Value(j_42973)}), listed({Value(i_42972), Value((j_42973 + 1.0))}), listed({Value((i_42972 + 1.0)), Value((j_42973 + 1.0))}), listed({Value((i_42972 + 1.0)), Value(j_42973)})});
if (truthy(skin4_42725)) {
(void)({ Value t78663 = ({ const Value t78661 = l_42974; ({ const Value t78662[] = {Value(function(w5178, "", 1, {q2_42970, ring7_42712, nor_42716}, 2))}; invoke(t78661, NM(16), SITE(48884), t78662, uint32_t(1)); }); }); double t78664 = i_42972; f5153(t78663, sx_42969, t78664, j_42973, trim_42443, E2_42441, kind3_42726, M7_42708, tub_42705, skin4_42725, own9_42451, zH_42479, bay4_42703, Hd_42477, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461); });
} else {
(void)({ Arr* t78665 = array(3); spread(t78665, ({ const Value t78666 = l_42974; ({ const Value t78667[] = {Value(function(w5179, "", 1, {q2_42970, ring7_42712}, 2))}; invoke(t78666, NM(16), SITE(48885), t78667, uint32_t(1)); }); })); spread(t78665, ({ const Value t78668 = l_42974; ({ const Value t78669[] = {Value(function(w5180, "", 1, {q2_42970, nor_42716}, 2))}; invoke(t78668, NM(16), SITE(48886), t78669, uint32_t(1)); }); })); t78665->push(sx_42969); const Value t78665r = call(face7_42722, undefined, t78665->a, uint32_t(t78665->n)); keep(t78665); t78665r; });
}
}
} }
} }
if (truthy(({ const Value t78670 = own9_42451; !truthy(t78670) ? t78670 : Hd_42477; }))) {
{
{ double i_42981 = 0.0;
for (; ({ double t78672 = i_42981; (t78672 < (num(n3_42714) - 1.0)); }); (i_42981 = (i_42981 + 1.0))) {
if (less(f5142(Value(i_42981), ring7_42712), Value(zH_42479), 1)) {
{ double j_42982 = (M7_42708 - 2.0);
for (; (j_42982 < (M7_42708 + 2.0)); (j_42982 = (j_42982 + 1.0))) {
{
Value l_42983 = ({ const Value t78674 = listed({listed({Value(i_42981), Value(j_42982)}), listed({Value(i_42981), Value((j_42982 + 1.0))}), listed({Value((i_42981 + 1.0)), Value((j_42982 + 1.0))}), listed({Value((i_42981 + 1.0)), Value(j_42982)})}); ({ const Value t78675[] = {Value(function(w5181, "", 1, {q2_42970, ring7_42712, nor_42716}, 2))}; invoke(t78674, NM(16), SITE(48887), t78675, uint32_t(1)); }); });
(void)f5146(l_42983, Value(0.0), sx_42969, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
}
} }
}
} }
}
}
for (Walk t78676(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42714) - 1.0)), Value(1.0), Value(1.0)})})); t78676.next();) { const Value t78677 = listOf(t78676.now()); Value i_42987 = element(t78677, 0.0); Value r4_42988 = element(t78677, 1.0); Value dir_42989 = element(t78677, 2.0);
{ double j_42990 = 0.0;
for (; ({ double t78679 = j_42990; (t78679 < (num(m3_42715) - 1.0)); }); (j_42990 = (j_42990 + 1.0))) {
{
Value a2_42991 = ({ const Value t78680[] = {({ Value t78681 = element(ring7_42712, i_42987); element(t78681, j_42990); })}; call(q2_42970, undefined, t78680, uint32_t(1)); }); Value b_42992 = ({ const Value t78682[] = {({ Value t78683 = element(ring7_42712, i_42987); element(t78683, (j_42990 + 1.0)); })}; call(q2_42970, undefined, t78682, uint32_t(1)); }); Value e_42993 = listed({Value(0.0), element(b_42992, 1.0), element(a2_42991, 2.0)}); Value g_42994 = listed({Value(0.0), element(a2_42991, 1.0), element(a2_42991, 2.0)}); Value l_42996 = listed({a2_42991, b_42992, e_42993, a2_42991, e_42993, g_42994}); bool bent2_42997 = less(({ const Value t78684[] = {get(E2_42441, NM(142), SITE(48888)), Value((truthy(i_42987) ? 1.0 : 0.0))}; call(G.line6_4752, undefined, t78684, uint32_t(2)); }), Value(0.975), 0); Value na_42998 = ({ const Value t78685[] = {({ Value t78686 = element(nor_42716, i_42987); element(t78686, j_42990); })}; call(q2_42970, undefined, t78685, uint32_t(1)); }); Value nb_42999 = ({ const Value t78687[] = {({ Value t78688 = element(nor_42716, i_42987); element(t78688, (j_42990 + 1.0)); })}; call(q2_42970, undefined, t78687, uint32_t(1)); });
if (((num(sx_42969) * num(dir_42989)) > 0.0)) {
(void)({ const Value t78689 = l_42996; invoke(t78689, NM(59), SITE(48889), nullptr, uint32_t(0)); });
}
for (Walk t78690(l_42996); t78690.next();) { Value p_43001 = t78690.now();
(void)({ Value t78692 = f5182(p_43001, r4_42988, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); double t78693 = (truthy(r4_42988) ? 2.0 : 1.0); f5108(p_43001, t78692, Value(0.0), Value(t78693), ((bent2_42997 && equal(p_43001, a2_42991)) ? na_42998 : ((bent2_42997 && equal(p_43001, b_42992)) ? nb_42999 : ({ const Value t78691[] = {listed({Value((num(element(p_43001, 0.0)) * 0.004)), Value(0.0), dir_42989})}; call(G.norm2_4753, undefined, t78691, uint32_t(1)); }))), V5_42497, len3_42456); });
}
}
} }
}
{ double i_43002 = 0.0;
for (; ({ double t78695 = i_43002; (t78695 < (num(n3_42714) - 1.0)); }); (i_43002 = (i_43002 + 1.0))) {
{
Value a2_43003 = ({ const Value t78696[] = {element(element(ring7_42712, i_43002), 0.0)}; call(q2_42970, undefined, t78696, uint32_t(1)); }); Value b_43004 = ({ const Value t78697[] = {element(element(ring7_42712, (i_43002 + 1.0)), 0.0)}; call(q2_42970, undefined, t78697, uint32_t(1)); }); Value l_43005 = listed({a2_43003, b_43004, listed({Value(0.0), element(b_43004, 1.0), element(b_43004, 2.0)}), a2_43003, listed({Value(0.0), element(b_43004, 1.0), element(b_43004, 2.0)}), listed({Value(0.0), element(a2_43003, 1.0), element(a2_43003, 2.0)})});
if (less(sx_42969, Value(0.0), 0)) {
(void)({ const Value t78698 = l_43005; invoke(t78698, NM(59), SITE(48890), nullptr, uint32_t(0)); });
}
double wall6_43006 = (({ double t78702 = std::fabs(({ Value t78700 = element(b_43004, 1.0); (num(t78700) - num(element(a2_43003, 1.0))); })); (t78702 > (std::fabs(({ Value t78701 = element(b_43004, 2.0); (num(t78701) - num(element(a2_43003, 2.0))); })) * 0.8)); }) ? (({ double t78699 = i_43002; (t78699 < (num(n3_42714) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78703(l_43005); t78703.next();) { Value p_43007 = t78703.now();
if (truthy(wall6_43006)) {
(void)({ Value t78705 = ({ Value t78704 = ((wall6_43006 == 2.0) ? Value((-num(element(p_43007, 0.0)))) : element(p_43007, 0.0)); f5107(t78704, element(p_43007, 1.0), Value((wall6_43006 - 1.0)), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }); f5108(p_43007, t78705, Value(0.0), Value(wall6_43006), listed({Value(0.0), Value(0.0), Value(((wall6_43006 == 2.0) ? 1.0 : (-1.0)))}), V5_42497, len3_42456); });
} else {
(void)({ Value t78706 = listed({Value(0.0), Value(0.0)}); f5108(p_43007, t78706, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42497, len3_42456); });
}
}
}
} }
}
}
if (truthy(({ const Value t78707 = shut3_42699; !truthy(t78707) ? t78707 : get(E2_42441, NM(889), SITE(48891)); }))) {
{
double last4_43008 = num(({ const Value t78708 = global(NM(14), SITE(48892)); ({ Arr* t78709 = array(2); t78709->push(add(back0_42710, Value(38.0))); spread(t78709, ({ const Value t78710 = get(side8_42440, NM(236), SITE(48893)); ({ const Value t78711[] = {Value(function(w5183, "", 1, {}, 2))}; invoke(t78710, NM(16), SITE(48894), t78711, uint32_t(1)); }); })); const Value t78709r = invoke(t78708, NM(134), SITE(48895), t78709->a, uint32_t(t78709->n)); keep(t78709); t78709r; }); }));
{ double i_43010 = 0.0;
for (; (({ double t78713 = i_43010; (t78713 < (num(n3_42714) - 1.0)); }) && less(element(element(element(ring7_42712, i_43010), 0.0), 2.0), Value(last4_43008), 0)); (i_43010 = (i_43010 + 1.0))) {
{
const Value t78714 = listOf(listed({element(element(ring7_42712, i_43010), 0.0), element(element(ring7_42712, (i_43010 + 1.0)), 0.0)})); Value a2_43011 = element(t78714, 0.0); Value b_43012 = element(t78714, 1.0); double g_43013 = ({ Value t78715 = element(b_43012, 2.0); (num(t78715) - num(element(a2_43011, 2.0))); }); Value v_43014 = ({ const Value t78716[] = {listed({Value(0.0), Value((-g_43013)), Value((({ Value t78717 = element(b_43012, 1.0); (num(t78717) - num(element(a2_43011, 1.0))); }) - 0.2))})}; call(G.norm2_4753, undefined, t78716, uint32_t(1)); }); Value l_43015 = listed({listed({Value((-num(element(a2_43011, 0.0)))), element(a2_43011, 1.0), element(a2_43011, 2.0)}), a2_43011, b_43012, listed({Value((-num(element(b_43012, 0.0)))), element(b_43012, 1.0), element(b_43012, 2.0)})});
for (Walk t78718(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78718.next();) { Value e_43016 = t78718.now();
(void)({ Value t78720 = element(l_43015, e_43016); f5108(t78720, ({ Value t78719 = element(element(l_43015, e_43016), 0.0); f5107(t78719, element(element(l_43015, e_43016), 1.0), Value(0.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }), Value(0.0), Value(1.0), v_43014, V5_42497, len3_42456); });
}
}
} }
}
}
(void)({ const Value t78721 = get(side8_42440, NM(236), SITE(48896)); ({ const Value t78722[] = {Value(function(w5184, "", 1, {len3_42456, E2_42441, wheelsF_42471, wheels2_42470, w_42454, skin4_42725, X__42724, big4_42444, feet4_42467, put7_42498, W9_42698, V5_42497, Value(kS_42458), Value(S44_42450), Value(sideY_42459), Value(TT_42452)}, 2))}; invoke(t78721, NM(21), SITE(48897), t78722, uint32_t(1)); }); });
if (truthy(get(E2_42441, NM(1955), SITE(48898)))) {
for (Walk t78723(get(get(E2_42441, NM(1955), SITE(48899)), NM(798), SITE(48900))); t78723.next();) { Value p_43049 = t78723.now();
for (Walk t78724((truthy(get(p_43049, NM(81), SITE(48901))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78724.next();) { Value m4_43050 = t78724.now();
{
double X_43051 = (num(({ const Value t78725 = get(p_43049, NM(81), SITE(48902)); truthy(t78725) ? t78725 : Value(0.0); })) * num(m4_43050)); const Value t78726 = listOf(get(p_43049, NM(4), SITE(48903))); Value w0_43052 = element(t78726, 0.0); Value w1_43053 = element(t78726, 1.0); Value l_43054 = get(p_43049, NM(49), SITE(48904)); Value tex3_43056 = Value(function(w5191, "tex3", 1, {Value(kS_42458), Value(S44_42450), Value(sideY_42459), Value(TT_42452)}, 2));
if (truthy(get(p_43049, NM(61), SITE(48905)))) {
{
Value rings4_43068 = ({ const Value t78727 = l_43054; ({ const Value t78728[] = {Value(function(w5192, "", 2, {l_43054, Value(X_43051), w0_43052, p_43049, w1_43053}, 2))}; invoke(t78727, NM(16), SITE(48906), t78728, uint32_t(1)); }); });
{ double i_43085 = 0.0;
for (; ({ double t78730 = i_43085; (t78730 < (num(lengthOf(rings4_43068, SITE(48907))) - 1.0)); }); (i_43085 = (i_43085 + 1.0))) {
{ double j_43086 = 0.0;
for (; ({ double t78732 = j_43086; (t78732 < (num(lengthOf(element(rings4_43068, i_43085), SITE(48908))) - 1.0)); }); (j_43086 = (j_43086 + 1.0))) {
(void)f5193(listed({({ Value t78733 = element(rings4_43068, i_43085); element(t78733, j_43086); }), ({ Value t78734 = element(rings4_43068, (i_43085 + 1.0)); element(t78734, j_43086); }), ({ Value t78735 = element(rings4_43068, (i_43085 + 1.0)); element(t78735, (j_43086 + 1.0)); }), ({ Value t78736 = element(rings4_43068, i_43085); element(t78736, (j_43086 + 1.0)); })}), put7_42498, V5_42497, len3_42456);
} }
} }
Value e0_43070 = element(rings4_43068, 0.0); Value n0_43071 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43087 = 0.0;
for (; ({ double t78738 = j_43087; (t78738 < (num(lengthOf(e0_43070, SITE(48909))) - 1.0)); }); (j_43087 = (j_43087 + 1.0))) {
for (Walk t78739(listed({listed({Value(X_43051), get(p_43049, NM(8), SITE(48910)), element(element(l_43054, 0.0), 0.0)}), element(element(e0_43070, j_43087), 0.0), element(element(e0_43070, (j_43087 + 1.0)), 0.0)})); t78739.next();) { Value v_43088 = t78739.now();
(void)f5108(v_43088, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43071, V5_42497, len3_42456);
}
} }
Value e1_43072 = ({ const Value t78740 = rings4_43068; ({ const Value t78741[] = {Value((-1.0))}; invoke(t78740, NM(81), SITE(48911), t78741, uint32_t(1)); }); });
{ double j_43089 = 0.0;
for (; ({ double t78743 = j_43089; (t78743 < (num(lengthOf(e1_43072, SITE(48912))) - 1.0)); }); (j_43089 = (j_43089 + 1.0))) {
for (Walk t78744(listed({element(element(e1_43072, (j_43089 + 1.0)), 0.0), element(element(e1_43072, j_43089), 0.0), listed({Value(X_43051), get(p_43049, NM(8), SITE(48913)), element(({ const Value t78745 = l_43054; ({ const Value t78746[] = {Value((-1.0))}; invoke(t78745, NM(81), SITE(48914), t78746, uint32_t(1)); }); }), 0.0)})})); t78744.next();) { Value v_43090 = t78744.now();
(void)({ Value t78748 = ({ double t78747 = (-num(element(v_43090, 0.0))); f5107(Value(t78747), element(v_43090, 1.0), Value(1.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }); f5108(v_43090, t78748, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42497, len3_42456); });
}
} }
continue;
}
}
{ double i_43091 = 0.0;
for (; ({ double t78750 = i_43091; (t78750 < (num(lengthOf(l_43054, SITE(48915))) - 1.0)); }); (i_43091 = (i_43091 + 1.0))) {
{
const Value t78751 = listOf(element(l_43054, i_43091)); Value a3_43092 = element(t78751, 0.0); Value ta2_43093 = element(t78751, 1.0); const Value t78752 = listOf(element(l_43054, (i_43091 + 1.0))); Value b2_43094 = element(t78752, 0.0); Value tb2_43095 = element(t78752, 1.0); Value slope2_43096 = ({ const Value t78753[] = {listed({Value(0.0), Value((num(b2_43094) - num(a3_43092))), Value((equal(a3_43092, b2_43094) ? 0.0 : (num(ta2_43093) - num(tb2_43095))))})}; call(G.norm2_4753, undefined, t78753, uint32_t(1)); });
for (Walk t78754(listed({Value(1.0), Value((-1.0))})); t78754.next();) { Value s2_43097 = t78754.now();
(void)({ Value t78756 = listed({listed({Value((X_43051 + (num(s2_43097) * num(w0_43052)))), get(p_43049, NM(8), SITE(48916)), a3_43092}), listed({Value((X_43051 + (num(s2_43097) * num(w0_43052)))), get(p_43049, NM(8), SITE(48917)), b2_43094}), listed({Value((X_43051 + (num(s2_43097) * num(w1_43053)))), tb2_43095, b2_43094}), listed({Value((X_43051 + (num(s2_43097) * num(w1_43053)))), ta2_43093, a3_43092})}); f5190(t78756, tex3_43056, 0.0, 0.0, ({ const Value t78755[] = {listed({s2_43097, Value(0.25), Value(0.0)})}; call(G.norm2_4753, undefined, t78755, uint32_t(1)); }), put7_42498, V5_42497, len3_42456); });
}
(void)({ Value t78757 = listed({listed({Value((X_43051 - num(w1_43053))), ta2_43093, a3_43092}), listed({add(Value(X_43051), w1_43053), ta2_43093, a3_43092}), listed({add(Value(X_43051), w1_43053), tb2_43095, b2_43094}), listed({Value((X_43051 - num(w1_43053))), tb2_43095, b2_43094})}); Value t78758 = Value(function(w5194, "", 1, {p_43049, Value(X_43051), w1_43053, Value(kS_42458), Value(S44_42450), Value(sideY_42459), Value(TT_42452)}, 2)); f5190(t78757, t78758, (truthy(get(p_43049, NM(145), SITE(48918))) ? 0.0 : 1.0), 0.0, slope2_43096, put7_42498, V5_42497, len3_42456); });
}
} }
const Value t78759 = listOf(element(l_43054, 0.0)); Value a2_43057 = element(t78759, 0.0); Value ta_43058 = element(t78759, 1.0); const Value t78762 = listOf(({ const Value t78760 = l_43054; ({ const Value t78761[] = {Value((-1.0))}; invoke(t78760, NM(81), SITE(48919), t78761, uint32_t(1)); }); })); Value b_43059 = element(t78762, 0.0); Value tb_43060 = element(t78762, 1.0);
(void)({ Value t78763 = listed({listed({Value((X_43051 - num(w0_43052))), get(p_43049, NM(8), SITE(48920)), a2_43057}), listed({add(Value(X_43051), w0_43052), get(p_43049, NM(8), SITE(48921)), a2_43057}), listed({add(Value(X_43051), w1_43053), ta_43058, a2_43057}), listed({Value((X_43051 - num(w1_43053))), ta_43058, a2_43057})}); Value t78764 = Value(function(w5195, "", 1, {p_43049, a2_43057, Value(kS_42458), Value(S44_42450), Value(sideY_42459), Value(TT_42452)}, 2)); double t78765 = (truthy(get(p_43049, NM(145), SITE(48922))) ? 0.0 : 1.0); f5190(t78763, t78764, t78765, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42498, V5_42497, len3_42456); });
(void)({ Value t78766 = listed({listed({Value((X_43051 - num(w0_43052))), get(p_43049, NM(8), SITE(48923)), b_43059}), listed({add(Value(X_43051), w0_43052), get(p_43049, NM(8), SITE(48924)), b_43059}), listed({add(Value(X_43051), w1_43053), tb_43060, b_43059}), listed({Value((X_43051 - num(w1_43053))), tb_43060, b_43059})}); Value t78767 = Value(function(w5196, "", 1, {Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452)}, 2)); f5190(t78766, t78767, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42498, V5_42497, len3_42456); });
}
}
}
}
if (truthy(({ const Value t78768 = Hd_42477; !truthy(t78768) ? t78768 : Value(!truthy(own9_42451)); }))) {
for (Walk t78769(({ const Value t78770 = get(get(E2_42441, NM(164), SITE(48925)), NM(1958), SITE(48926)); truthy(t78770) ? t78770 : Value(array()); })); t78769.next();) { Value g_43101 = t78769.now();
for (Walk t78771((truthy(get(g_43101, NM(81), SITE(48927))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78771.next();) { Value m4_43102 = t78771.now();
{
double X_43103 = (num(({ const Value t78772 = get(g_43101, NM(81), SITE(48928)); truthy(t78772) ? t78772 : Value(0.0); })) * num(m4_43102)); Value l_43104 = ({ const Value t78773 = get(g_43101, NM(49), SITE(48929)); ({ const Value t78774[] = {Value(function(w5197, "", 1, {Value(zH_42479), Ol_42464, len3_42456}, 2))}; invoke(t78773, NM(16), SITE(48930), t78774, uint32_t(1)); }); }); const Value t78775 = listOf(get(g_43101, NM(4), SITE(48931))); Value w0_43106 = element(t78775, 0.0); Value w1_43107 = element(t78775, 1.0);
{ double i_43114 = 0.0;
for (; ({ double t78777 = i_43114; (t78777 < (num(lengthOf(l_43104, SITE(48932))) - 1.0)); }); (i_43114 = (i_43114 + 1.0))) {
{
const Value t78778 = listOf(element(l_43104, i_43114)); Value a2_43115 = element(t78778, 0.0); Value ta_43116 = element(t78778, 1.0); Value fa_43117 = element(t78778, 2.0); const Value t78779 = listOf(element(l_43104, (i_43114 + 1.0))); Value b_43118 = element(t78779, 0.0); Value tb_43119 = element(t78779, 1.0); Value fb2_43120 = element(t78779, 2.0);
for (Walk t78780(listed({Value(1.0), Value((-1.0))})); t78780.next();) { Value s2_43121 = t78780.now();
(void)({ Value t78782 = listed({listed({Value((X_43103 + (num(s2_43121) * num(w0_43106)))), fa_43117, a2_43115}), listed({Value((X_43103 + (num(s2_43121) * num(w0_43106)))), fb2_43120, b_43118}), listed({Value((X_43103 + (num(s2_43121) * num(w1_43107)))), tb_43119, b_43118}), listed({Value((X_43103 + (num(s2_43121) * num(w1_43107)))), ta_43116, a2_43115})}); f5198(t78782, 1.0, ({ const Value t78781[] = {listed({s2_43121, Value(0.7), Value(0.0)})}; call(G.norm2_4753, undefined, t78781, uint32_t(1)); }), put7_42498, V5_42497, len3_42456); });
}
(void)({ Value t78784 = listed({listed({Value((X_43103 - num(w1_43107))), ta_43116, a2_43115}), listed({add(Value(X_43103), w1_43107), ta_43116, a2_43115}), listed({add(Value(X_43103), w1_43107), tb_43119, b_43118}), listed({Value((X_43103 - num(w1_43107))), tb_43119, b_43118})}); f5198(t78784, 1.0, ({ const Value t78783[] = {listed({Value(0.0), Value((num(b_43118) - num(a2_43115))), Value((num(ta_43116) - num(tb_43119)))})}; call(G.norm2_4753, undefined, t78783, uint32_t(1)); }), put7_42498, V5_42497, len3_42456); });
}
} }
for (Walk t78785(listed({listed({element(l_43104, 0.0), Value((-1.0))}), listed({({ const Value t78787 = l_43104; ({ const Value t78788[] = {Value((-1.0))}; invoke(t78787, NM(81), SITE(48933), t78788, uint32_t(1)); }); }), Value(1.0)})})); t78785.next();) { const Value t78786 = listOf(t78785.now()); Value e_43122 = element(t78786, 0.0); Value n4_43123 = element(t78786, 1.0);
{
const Value t78789 = listOf(e_43122); Value z_43124 = element(t78789, 0.0); Value t_43125 = element(t78789, 1.0); Value f3_43126 = element(t78789, 2.0);
(void)({ Value t78790 = listed({listed({Value((X_43103 - num(w0_43106))), f3_43126, z_43124}), listed({add(Value(X_43103), w0_43106), f3_43126, z_43124}), listed({add(Value(X_43103), w1_43107), t_43125, z_43124}), listed({Value((X_43103 - num(w1_43107))), t_43125, z_43124})}); f5198(t78790, 1.0, listed({Value(0.0), Value(0.2), n4_43123}), put7_42498, V5_42497, len3_42456); });
if (truthy(({ const bool t78791 = less(n4_43123, Value(0.0), 1); !t78791 ? Value(t78791) : get(g_43101, NM(1028), SITE(48934)); }))) {
(void)({ Value t78792 = listed({listed({Value((X_43103 - (num(w0_43106) * 0.9))), add(f3_43126, Value(2.5)), add(z_43124, Value(0.4))}), listed({Value((X_43103 + (num(w0_43106) * 0.9))), add(f3_43126, Value(2.5)), add(z_43124, Value(0.4))}), listed({Value((X_43103 + (num(w1_43107) * 0.9))), Value((num(t_43125) - 1.4)), add(z_43124, Value(0.4))}), listed({Value((X_43103 - (num(w1_43107) * 0.9))), Value((num(t_43125) - 1.4)), add(z_43124, Value(0.4))})}); f5198(t78792, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42498, V5_42497, len3_42456); });
}
}
}
}
}
}
}
for (Walk t78793(({ const Value t78795 = get(E2_42441, NM(1953), SITE(48935)); truthy(t78795) ? t78795 : Value(array()); })); t78793.next();) { const Value t78794 = listOf(t78793.now()); Value z_43127 = element(t78794, 0.0); Value x02_43128 = element(t78794, 1.0); Value x12_43129 = element(t78794, 2.0); Value y02_43130 = element(t78794, 3.0); Value y12_43131 = element(t78794, 4.0);
for (Walk t78796(listed({Value(1.0), Value((-1.0))})); t78796.next();) { Value s2_43132 = t78796.now();
{
Value q2_43133 = listed({listed({Value((num(s2_43132) * num(x02_43128))), y02_43130, z_43127}), listed({Value((num(s2_43132) * num(x12_43129))), y02_43130, z_43127}), listed({Value((num(s2_43132) * num(x12_43129))), y12_43131, z_43127}), listed({Value((num(s2_43132) * num(x02_43128))), y12_43131, z_43127})});
for (Walk t78797(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78797.next();) { Value i_43134 = t78797.now();
(void)({ Value t78799 = element(q2_43133, i_43134); Value t78800 = ({ Value t78798 = element(element(q2_43133, i_43134), 0.0); f5107(t78798, element(element(q2_43133, i_43134), 1.0), Value(0.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }); f5108(t78799, t78800, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42497, len3_42456); });
}
}
}
}
if (truthy(get(E2_42441, NM(706), SITE(48936)))) {
{
Value G22_43135 = get(E2_42441, NM(706), SITE(48937)); Value a2_43136 = ({ const Value t78801 = get(side8_42440, NM(236), SITE(48938)); ({ const Value t78802[] = {Value(function(w5199, "", 2, {}, 2))}; invoke(t78801, NM(132), SITE(48939), t78802, uint32_t(1)); }); }); double N8_43137 = 12.0;
for (Walk t78803(listed({Value(1.0), Value((-1.0))})); t78803.next();) { Value s2_43145 = t78803.now();
{ double e_43146 = 0.0;
for (; (e_43146 < N8_43137); (e_43146 = (e_43146 + 1.0))) {
for (Walk t78805(listed({listed({get(G22_43135, NM(61), SITE(48940)), get(G22_43135, NM(61), SITE(48941)), element(get(G22_43135, NM(7), SITE(48942)), 0.0), element(get(G22_43135, NM(7), SITE(48943)), 1.0), Value(1.0), null}), listed({Value((num(get(G22_43135, NM(61), SITE(48944))) - 7.0)), Value((num(get(G22_43135, NM(61), SITE(48945))) - 7.0)), element(get(G22_43135, NM(7), SITE(48946)), 0.0), element(get(G22_43135, NM(7), SITE(48947)), 1.0), Value(4.0), null}), listed({get(G22_43135, NM(61), SITE(48948)), Value((num(get(G22_43135, NM(61), SITE(48949))) - 7.0)), element(get(G22_43135, NM(7), SITE(48950)), 1.0), element(get(G22_43135, NM(7), SITE(48951)), 1.0), Value(1.0), listed({s2_43145, Value(0.25), Value(0.0)})})})); t78805.next();) { const Value t78806 = listOf(t78805.now()); Value r0_43147 = element(t78806, 0.0); Value r12_43148 = element(t78806, 1.0); Value x02_43149 = element(t78806, 2.0); Value x12_43150 = element(t78806, 3.0); Value k_43151 = element(t78806, 4.0); Value n4_43152 = element(t78806, 5.0);
{
Value q2_43153 = listed({({ double t78807 = e_43146; f5200(t78807, r0_43147, (num(s2_43145) * num(x02_43149)), G22_43135, N8_43137, a2_43136); }), ({ double t78808 = (e_43146 + 1.0); f5200(t78808, r0_43147, (num(s2_43145) * num(x02_43149)), G22_43135, N8_43137, a2_43136); }), ({ double t78809 = (e_43146 + 1.0); f5200(t78809, r12_43148, (num(s2_43145) * num(x12_43150)), G22_43135, N8_43137, a2_43136); }), ({ double t78810 = e_43146; f5200(t78810, r12_43148, (num(s2_43145) * num(x12_43150)), G22_43135, N8_43137, a2_43136); })});
for (Walk t78811(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78811.next();) { Value i_43154 = t78811.now();
(void)({ Value t78813 = element(element(q2_43153, i_43154), 0.0); Value t78814 = listed({Value(0.0), Value(0.0)}); f5108(t78813, t78814, k_43151, Value(0.0), ({ const Value t78812 = n4_43152; truthy(t78812) ? t78812 : element(element(q2_43153, i_43154), 1.0); }), V5_42497, len3_42456); });
}
}
}
} }
}
}
}

if (hang3_42465) {
for (Walk t78815(listed({listed({Value(0.0), note2_42468, wheels2_42470, Value(2.0)}), listed({Value(1.0), notef_42469, wheelsF_42471, Value((num(len3_42456) - 2.0))})})); t78815.next();) { const Value t78816 = listOf(t78815.now()); Value r4_43163 = element(t78816, 0.0); Value l_43164 = element(t78816, 1.0); Value ws_43165 = element(t78816, 2.0); Value z_43166 = element(t78816, 3.0);
{
Value y12_43167 = add(element(element(get(E2_42441, NM(141), SITE(48952)), 0.0), 1.0), Value(1.0)); double in__43168 = num(({ const Value t78817 = global(NM(14), SITE(48953)); ({ Arr* t78818 = array(2); t78818->push(Value((num(w_42454) / 2.0))); spread(t78818, ({ const Value t78819 = ws_43165; ({ const Value t78820[] = {Value(function(w5202, "", 1, {}, 2))}; invoke(t78819, NM(16), SITE(48954), t78820, uint32_t(1)); }); })); const Value t78818r = invoke(t78817, NM(134), SITE(48955), t78818->a, uint32_t(t78818->n)); keep(t78818); t78818r; }); })); double top3_43169 = num(({ const Value t78821 = global(NM(14), SITE(48956)); ({ Arr* t78822 = array(2); t78822->push(Value(0.0)); spread(t78822, ({ const Value t78823 = ws_43165; ({ const Value t78824[] = {Value(function(w5203, "", 1, {}, 2))}; invoke(t78823, NM(16), SITE(48957), t78824, uint32_t(1)); }); })); const Value t78822r = invoke(t78821, NM(130), SITE(48958), t78822->a, uint32_t(t78822->n)); keep(t78822); t78822r; }); }));
(void)f5201(z_43166, (-in__43168), in__43168, Jmax(24.0, (num(y12_43167) * (truthy(r4_43163) ? 0.62 : 0.45))), y12_43167, r4_43163, put7_42498, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452, V5_42497, len3_42456);
if ((top3_43169 < (num(y12_43167) - 8.0))) {
for (Walk t78825(listed({Value(1.0), Value((-1.0))})); t78825.next();) { Value s2_43172 = t78825.now();
(void)({ double t78826 = (num(s2_43172) * in__43168); f5201(z_43166, t78826, ((num(s2_43172) * num(w_42454)) / 2.0), top3_43169, y12_43167, r4_43163, put7_42498, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452, V5_42497, len3_42456); });
}
} else {
for (Walk t78827(l_43164); t78827.next();) { Value q2_43173 = t78827.now();
{
const Value t78828 = listOf(get(q2_43173, NM(476), SITE(48959))); Value a2_43174 = element(t78828, 0.0); Value b_43175 = element(t78828, 1.0); Value d_43176 = element(t78828, 2.0); Value e_43177 = element(t78828, 3.0);
if ((less(b_43175, y12_43167, 0) && less(d_43176, Value(in__43168), 1))) {
for (Walk t78829(listed({Value(1.0), Value((-1.0))})); t78829.next();) { Value s2_43178 = t78829.now();
(void)({ double t78830 = (num(s2_43178) * Jmax(in__43168, (num(a2_43174) - 3.0))); double t78831 = (num(s2_43178) * num(add(d_43176, Value(3.0)))); double t78832 = (num(b_43175) - 3.0); f5201(z_43166, t78830, t78831, t78832, Value(Jmin(num(y12_43167), num(add(e_43177, Value(3.0))))), r4_43163, put7_42498, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452, V5_42497, len3_42456); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78833 = get(E2_42441, NM(145), SITE(48960)); !truthy(t78833) ? t78833 : Value(!truthy(tub_42705)); }))) {
{
double y02_43179 = (num(roof6_42702) - 1.5); double Y1_43180 = (h4_42455 * 1.02); double N8_43181 = std::ceil(((Y1_43180 - y02_43179) * kS_42458)); Value d_43182 = get(({ const Value t78834 = c2_42463; ({ const Value t78835[] = {Value(0.0), Value(0.0), Value(S44_42450), Value(std::ceil(sideY_42459))}; invoke(t78834, NM(242), SITE(48961), t78835, uint32_t(4)); }); }), NM(235), SITE(48962)); Value top3_43183 = Value(array());
double z0_43185 = 1000000000.0; double z1_43186 = (-1.0);
double dz_43187 = 4.0;
(void)({ N8_43181; undefined; });
{ double z_43190 = 0.0;
for (; less(Value(z_43190), len3_42456, 2); (void)(z_43190 = (z_43190 + dz_43187))) {
{
double t_43191 = 0.0;
{ double y_43192 = Jmin(Y1_43180, ((sideY_42459 - 6.0) / kS_42458));
for (; ({ double t78838 = y_43192; less(Value(t78838), add(roof6_42702, Value(5.0)), 1); }); (void)(y_43192 = (y_43192 - 1.5))) {
if (({ double t78839 = z_43190; f5204(t78839, y_43192, d_43182, sideY_42459, kS_42458, S44_42450); })) {
{
(void)(t_43191 = y_43192);
break;
}
}
} }
(void)({ const Value t78840 = top3_43183; ({ const Value t78841[] = {Value(t_43191)}; invoke(t78840, NM(2), SITE(48963), t78841, uint32_t(1)); }); });
if (truthy(t_43191)) {
{
(void)(z0_43185 = ({ double t78842 = z0_43185; Jmin(t78842, z_43190); }));
(void)(z1_43186 = ({ double t78843 = z1_43186; Jmax(t78843, z_43190); }));
}
}
}
} }
if ((z1_43186 >= 0.0)) {
{
Value e_43193 = get(({ const Value t78844 = c2_42463; ({ const Value t78845[] = {Value(0.0), Value(std::floor(sideY_42459)), Value(std::floor(tw_42460)), Value(std::floor(th2_42461))}; invoke(t78844, NM(242), SITE(48964), t78845, uint32_t(4)); }); }), NM(235), SITE(48965)); double W_2_43194 = std::floor(tw_42460);
double X_43195 = 0.0;
{ Value y_43202 = add(roof6_42702, Value(8.0));
for (; less(y_43202, Value(Y1_43180), 0); (void)(y_43202 = add(y_43202, Value(3.0)))) {
{
double py3_43203 = Jround(((th2_42461 - 2.0) - (num(y_43202) * kE_42462)));
if ((py3_43203 < 0.0)) {
break;
}
{ double x_43204 = std::floor((num(w_42454) * 0.54));
for (; ({ double t78848 = x_43204; (t78848 > X_43195); }); (x_43204 = (x_43204 - 1.0))) {
{
double px3_43205 = Jround(((tw_42460 / 2.0) + (x_43204 * kE_42462)));
if (((px3_43205 < W_2_43194) && less(element(e_43193, ((((py3_43203 * W_2_43194) + px3_43205) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43195 = x_43204);
break;
}
}
}
} }
}
} }
(void)(X_43195 = ({ double t78850 = ({ const double t78849 = X_43195; truthy(t78849) ? t78849 : (num(w_42454) * 0.3); }); Jmin(t78850, (num(w_42454) * 0.5)); }));
double H7_43196 = num(({ const Value t78851 = global(NM(14), SITE(48966)); ({ Arr* t78852 = array(1); spread(t78852, top3_43183); const Value t78852r = invoke(t78851, NM(130), SITE(48967), t78852->a, uint32_t(t78852->n)); keep(t78852); t78852r; }); }));
Box* run9_43197 = box(Value(0.0)); Box* best2_43198 = box(Value(0.0)); Box* end2_43199 = box(Value(0.0));
(void)({ const Value t78853 = top3_43183; ({ const Value t78854[] = {Value(function(w5205, "", 2, {roof6_42702, Value(H7_43196), Value(reinterpret_cast<uint64_t>(run9_43197), 0), top3_43183, Value(dz_43187), Value(reinterpret_cast<uint64_t>(best2_43198), 0), Value(reinterpret_cast<uint64_t>(end2_43199), 0)}, 2))}; invoke(t78853, NM(21), SITE(48968), t78854, uint32_t(1)); }); });
bool covered2_43200 = less(best2_43198->v, Value(70.0), 1); double wide4_43201 = (num(w_42454) * 0.54);
(void)f5201(Value((z0_43185 + 1.0)), (-wide4_43201), wide4_43201, y02_43179, Value(Y1_43180), Value(0.0), put7_42498, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452, V5_42497, len3_42456);
if (truthy(get(E2_42441, NM(1959), SITE(48969)))) {
for (Walk t78855(get(get(E2_42441, NM(1959), SITE(48970)), NM(1067), SITE(48971))); t78855.next();) { const Value t78856 = listOf(t78855.now()); Value a2_43208 = element(t78856, 0.0); Value b_43209 = element(t78856, 1.0); Value z_43210 = element(t78856, 2.0); Value zt_43211 = element(t78856, 3.0); Value t78857 = element(t78856, 4.0); if (t78857.undef()) t78857 = a2_43208; Value A3_43212 = t78857; Value t78858 = element(t78856, 5.0); if (t78858.undef()) t78858 = b_43209; Value B14_43213 = t78858;
{
Value q2_43214 = listed({listed({Value((-wide4_43201)), a2_43208, z_43210, A3_43212}), listed({Value(wide4_43201), a2_43208, z_43210, A3_43212}), listed({Value(wide4_43201), b_43209, zt_43211, B14_43213}), listed({Value((-wide4_43201)), b_43209, zt_43211, B14_43213})});
for (Walk t78859(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78859.next();) { Value i_43215 = t78859.now();
(void)({ Value t78862 = listed({element(element(q2_43214, i_43215), 0.0), element(element(q2_43214, i_43215), 3.0), element(element(q2_43214, i_43215), 2.0)}); Value t78863 = ({ double t78860 = (-num(element(element(q2_43214, i_43215), 0.0))); f5107(Value(t78860), element(element(q2_43214, i_43215), 1.0), Value(1.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }); f5108(t78862, t78863, Value(0.25), Value(2.0), ({ const Value t78861[] = {listed({Value(0.0), Value((num(z_43210) - num(zt_43211))), Value((num(B14_43213) - num(A3_43212)))})}; call(G.norm2_4753, undefined, t78861, uint32_t(1)); }), V5_42497, len3_42456); });
}
}
}
} else {
(void)f5201(Value((z1_43186 - 1.0)), (-wide4_43201), wide4_43201, y02_43179, Value(Y1_43180), Value(1.0), put7_42498, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452, V5_42497, len3_42456);
}
if (truthy(({ Value t78865; t78865 = ({ const Value t78866 = get(E2_42441, NM(1959), SITE(48972)); if (t78866.none()) goto L78864; get(t78866, NM(160), SITE(48973)); }); L78864: t78865; }))) {
{
const Value t78867 = listOf(get(get(E2_42441, NM(1959), SITE(48974)), NM(160), SITE(48975))); Value a2_43216 = element(t78867, 0.0); Value b_43217 = element(t78867, 1.0); Value x_43218 = element(t78867, 2.0);
{ double i_43219 = std::ceil((num(a2_43216) / dz_43187));
for (; less(Value((i_43219 * dz_43187)), b_43217, 0); (i_43219 = (i_43219 + 1.0))) {
{
Value s2_43220 = element(top3_43183, i_43219); Value t_43221 = element(top3_43183, (i_43219 + 1.0)); Value n4_43222 = ({ const Value t78869[] = {listed({Value(0.0), Value(dz_43187), Value((num(s2_43220) - num(t_43221)))})}; call(G.norm2_4753, undefined, t78869, uint32_t(1)); }); Value l_43223 = listed({listed({Value((-num(x_43218))), s2_43220, Value((i_43219 * dz_43187))}), listed({x_43218, s2_43220, Value((i_43219 * dz_43187))}), listed({x_43218, t_43221, Value(((i_43219 * dz_43187) + dz_43187))}), listed({Value((-num(x_43218))), s2_43220, Value((i_43219 * dz_43187))}), listed({x_43218, t_43221, Value(((i_43219 * dz_43187) + dz_43187))}), listed({Value((-num(x_43218))), t_43221, Value(((i_43219 * dz_43187) + dz_43187))})});
if (truthy(({ const Value t78870 = s2_43220; !truthy(t78870) ? t78870 : t_43221; }))) {
for (Walk t78871(l_43223); t78871.next();) { Value p_43224 = t78871.now();
(void)f5108(p_43224, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43222, V5_42497, len3_42456);
}
}
}
} }
}
}
if (truthy(({ Value t78873; t78873 = ({ const Value t78874 = get(E2_42441, NM(1959), SITE(48976)); if (t78874.none()) goto L78872; get(t78874, NM(621), SITE(48977)); }); L78872: t78873; }))) {
{
const Value t78875 = listOf(get(get(E2_42441, NM(1959), SITE(48978)), NM(621), SITE(48979))); Value z_43225 = element(t78875, 0.0); Value x_43226 = element(t78875, 1.0); Value a2_43227 = element(t78875, 2.0); Value b_43228 = element(t78875, 3.0); Value q2_43229 = listed({listed({Value((-num(x_43226))), a2_43227, z_43225}), listed({x_43226, a2_43227, z_43225}), listed({x_43226, b_43228, z_43225}), listed({Value((-num(x_43226))), b_43228, z_43225})});
for (Walk t78876(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78876.next();) { Value i_43230 = t78876.now();
(void)({ Value t78877 = element(q2_43229, i_43230); Value t78878 = listed({Value(0.0), Value(0.0)}); f5108(t78877, t78878, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42497, len3_42456); });
}
}
}
for (Walk t78879((covered2_43200 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78879.next();) { Value s2_43231 = t78879.now();
{
double x_43232 = (num(s2_43231) * (X_43195 - 2.0)); Value q2_43233 = listed({listed({Value(x_43232), Value(y02_43179), Value(0.0)}), listed({Value(x_43232), Value(y02_43179), len3_42456}), listed({Value(x_43232), Value(Y1_43180), len3_42456}), listed({Value(x_43232), Value(Y1_43180), Value(0.0)})});
for (Walk t78880(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78880.next();) { Value i_43234 = t78880.now();
(void)({ Value t78883 = element(q2_43233, i_43234); Value t78884 = ({ Value t78881 = element(element(q2_43233, i_43234), 2.0); f5106(t78881, element(element(q2_43233, i_43234), 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); }); f5108(t78883, t78884, Value(0.25), Value(0.0), listed({({ const Value t78882 = s2_43231; truthy(t78882) ? t78882 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42497, len3_42456); });
}
}
}
if (covered2_43200) {
{ double i_43235 = (({ Value t78886 = end2_43199->v; (num(t78886) - (num(best2_43198->v) / dz_43187)); }) + 1.0);
for (; ({ double t78887 = i_43235; less(Value(t78887), end2_43199->v, 0); }); (i_43235 = (i_43235 + 1.0))) {
{
Value a2_43236 = element(top3_43183, i_43235); Value b_43237 = element(top3_43183, (i_43235 + 1.0)); Value l_43238 = listed({listed({Value((-X_43195)), a2_43236, Value((i_43235 * dz_43187))}), listed({Value(X_43195), a2_43236, Value((i_43235 * dz_43187))}), listed({Value(X_43195), b_43237, Value(((i_43235 * dz_43187) + dz_43187))}), listed({Value((-X_43195)), a2_43236, Value((i_43235 * dz_43187))}), listed({Value(X_43195), b_43237, Value(((i_43235 * dz_43187) + dz_43187))}), listed({Value((-X_43195)), b_43237, Value(((i_43235 * dz_43187) + dz_43187))})});
for (Walk t78888(l_43238); t78888.next();) { Value p_43239 = t78888.now();
(void)({ Value t78890 = ({ Value t78889 = element(p_43239, 2.0); f5106(t78889, Value((num(element(p_43239, 1.0)) - 2.5)), kS_42458, S44_42450, sideY_42459, TT_42452); }); f5108(p_43239, t78890, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42497, len3_42456); });
}
}
} }
}
}
}
}
}
Value shine5_42731 = listed({Value((18.0 / S44_42450)), Value(((S44_42450 - 6.0) / TT_42452))}); Value rod4_42732 = listed({Value((32.0 / S44_42450)), Value(((S44_42450 - 6.0) / TT_42452))}); Value out__42733 = Value(function(w5206, "out_", 4, {}, 2)); Value back6_42735 = Value(function(w5210, "back6", 1, {Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452)}, 2));
for (Walk t78891(({ const Value t78892 = get(E2_42441, NM(1088), SITE(48980)); truthy(t78892) ? t78892 : Value(array()); })); t78891.next();) { Value g_43257 = t78891.now();
for (Walk t78893((truthy(get(g_43257, NM(844), SITE(48981))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t78893.next();) { Value s2_43258 = t78893.now();
{
Value k_43259 = ({ const Value t78894 = get(g_43257, NM(152), SITE(48982)); !t78894.none() ? t78894 : Value(1.0); }); Value R6_43260 = ({ const Value t78895 = get(g_43257, NM(81), SITE(48983)); ({ const Value t78896[] = {Value(function(w5211, "", 1, {s2_43258}, 2))}; invoke(t78895, NM(16), SITE(48984), t78896, uint32_t(1)); }); });
{ double i_43266 = 0.0;
for (; ({ double t78898 = i_43266; (t78898 < (num(lengthOf(R6_43260, SITE(48985))) - 1.0)); }); (i_43266 = (i_43266 + 1.0))) {
for (Walk t78899(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43258, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43258))), Value(0.0), Value(0.0)})})})); t78899.next();) { const Value t78900 = listOf(t78899.now()); Value a2_43267 = element(t78900, 0.0); Value b_43268 = element(t78900, 1.0); Value n4_43269 = element(t78900, 2.0);
{
Value q2_43270 = listed({element(element(R6_43260, i_43266), a2_43267), element(element(R6_43260, i_43266), b_43268), element(element(R6_43260, (i_43266 + 1.0)), b_43268), element(element(R6_43260, (i_43266 + 1.0)), a2_43267)}); double u_43271 = ({ Value t78901 = element(element(q2_43270, 3.0), 2.0); (num(t78901) - num(element(element(q2_43270, 0.0), 2.0))); }); double y_43272 = ({ Value t78902 = element(element(q2_43270, 3.0), 1.0); (num(t78902) - num(element(element(q2_43270, 0.0), 1.0))); });
if (truthy(({ const Value t78903 = get(g_43257, NM(148), SITE(48986)); !truthy(t78903) ? t78903 : Value(!truthy(a2_43267)); }))) {
(void)f5209(q2_43270, Value(0.0), n4_43269, back6_42735, 1.0, out__42733, put7_42498, shine5_42731, V5_42497, len3_42456);
} else {
(void)({ Value t78908 = (truthy(get(g_43257, NM(945), SITE(48987))) ? Value(0.25) : k_43259); Value t78909 = (truthy(get(g_43257, NM(945), SITE(48989))) ? ({ const Value t78904 = n4_43269; ({ const Value t78905[] = {Value(function(w5212, "", 1, {}, 2))}; invoke(t78904, NM(16), SITE(48988), t78905, uint32_t(1)); }); }) : (truthy(element(n4_43269, 2.0)) ? ({ const Value t78906[] = {listed({Value(0.0), Value(((-u_43271) * num(element(n4_43269, 2.0)))), Value((y_43272 * num(element(n4_43269, 2.0))))})}; call(G.norm2_4753, undefined, t78906, uint32_t(1)); }) : n4_43269)); f5209(q2_43270, t78908, t78909, ({ const Value t78907 = get(g_43257, NM(945), SITE(48990)); !truthy(t78907) ? t78907 : Value(function(w5213, "", 0, {rod4_42732}, 2)); }), MISSING, out__42733, put7_42498, shine5_42731, V5_42497, len3_42456); });
}
}
}
} }
(void)({ Value t78913 = ({ const Value t78910 = R6_43260; ({ const Value t78911[] = {Value((-1.0))}; invoke(t78910, NM(81), SITE(48991), t78911, uint32_t(1)); }); }); Value t78914 = (truthy(get(g_43257, NM(945), SITE(48992))) ? Value(0.25) : k_43259); Value t78915 = listed({Value(0.0), Value((truthy(get(g_43257, NM(945), SITE(48993))) ? 0.001 : 1.0)), Value(0.0)}); f5209(t78913, t78914, t78915, ({ const Value t78912 = get(g_43257, NM(945), SITE(48994)); !truthy(t78912) ? t78912 : Value(function(w5214, "", 0, {rod4_42732}, 2)); }), MISSING, out__42733, put7_42498, shine5_42731, V5_42497, len3_42456); });
}
}
}
if ((!truthy(get(E2_42441, NM(145), SITE(48995))) && !truthy(get(side8_42440, NM(294), SITE(48996))))) {
for (Walk t78916(pipes_42472); t78916.next();) { const Value t78917 = listOf(t78916.now()); Value x_43274 = element(t78917, 0.0); Value y_43275 = element(t78917, 1.0); Value r4_43276 = element(t78917, 2.0); Value ry_43277 = element(t78917, 3.0); Value both2_43278 = element(t78917, 4.0);
for (Walk t78918((truthy(both2_43278) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78918.next();) { Value s2_43279 = t78918.now();
{
Value T6_43280 = ({ const Value t78919 = get(E2_42441, NM(473), SITE(48997)); truthy(t78919) ? t78919 : Value(object()); }); double N8_43281 = 14.0; double X_43282 = (num(x_43274) * num(s2_43279)); double yy_43283 = Jmax(num(y_43275), num(add(base11_42701, Value(1.0))));
Value z_43284 = back0_42710;
if (({ Value t78920 = get(T6_43280, NM(493), SITE(48998)); !equal(t78920, ({ 0.0; undefined; })); })) {
(void)(z_43284 = get(T6_43280, NM(493), SITE(48999)));
} else {
{
while ((({ Value t78921 = z_43284; less(t78921, add(back0_42710, Value(60.0)), 0); }) && ({ Value t78922 = f5143(Value(yy_43283), z_43284, W9_42698, E2_42441, len3_42456); less(t78922, Value((std::fabs(num(x_43274)) + (num(r4_43276) * 0.6))), 0); }))) {
(void)(z_43284 = add(z_43284, Value(0.5)));
}
Value e_43289 = add(z_43284, Value(24.0));
Value q2_43290 = z_43284;
while ((less(q2_43290, e_43289, 0) && ({ Value t78923 = element(f5120(q2_43290, O2_42697, len3_42456, topH_42493, base11_42701, E2_42441, hem_42707, roof6_42702, bay4_42703), 1.0); less(t78923, add(y_43275, Value((num(ry_43277) * 0.5))), 1); }))) {
(void)(q2_43290 = add(q2_43290, Value(0.5)));
}
if (less(q2_43290, e_43289, 0)) {
(void)(z_43284 = q2_43290);
}
(void)(z_43284 = Value(({ Value t78925 = z_43284; (num(t78925) - num(({ const Value t78924 = get(T6_43280, NM(143), SITE(49000)); !t78924.none() ? t78924 : Value(2.0); }))); })));
}
}
Value z1_43285 = ({ Value t78927 = z_43284; add(t78927, ({ const Value t78926 = get(T6_43280, NM(85), SITE(49001)); truthy(t78926) ? t78926 : Value(26.0); })); }); bool dark5_43288 = equal(get(T6_43280, NM(152), SITE(49002)), Value(3.0));
{ double t_43295 = 0.0;
for (; (t_43295 < N8_43281); (t_43295 = (t_43295 + 1.0))) {
{
Value n0_43296 = listed({Value(std::cos((((t_43295 / N8_43281) * 2.0) * M_PI))), Value(std::sin((((t_43295 / N8_43281) * 2.0) * M_PI))), Value(0.0)}); Value n12_43297 = listed({Value(std::cos(((((t_43295 + 1.0) / N8_43281) * 2.0) * M_PI))), Value(std::sin(((((t_43295 + 1.0) / N8_43281) * 2.0) * M_PI))), Value(0.0)}); Value a2_43299 = f5216(t_43295, T6_43280, S44_42450, N8_43281, TT_42452); Value b_43300 = f5216((t_43295 + 1.0), T6_43280, S44_42450, N8_43281, TT_42452); Value B14_43301 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t78931 = listed({({ double t78929 = t_43295; f5215(t78929, 1.0, z_43284, X_43282, N8_43281, r4_43276, y_43275, ry_43277); }), ({ double t78930 = (t_43295 + 1.0); f5215(t78930, 1.0, z_43284, X_43282, N8_43281, r4_43276, y_43275, ry_43277); }), f5215((t_43295 + 1.0), 1.0, z1_43285, X_43282, N8_43281, r4_43276, y_43275, ry_43277), f5215(t_43295, 1.0, z1_43285, X_43282, N8_43281, r4_43276, y_43275, ry_43277)}); Value t78932 = (dark5_43288 ? null : listed({a2_43299, b_43300, b_43300, a2_43299})); f5217(t78931, t78932, (dark5_43288 ? 3.0 : 0.0), listed({n0_43296, n12_43297, n12_43297, n0_43296}), out__42733, put7_42498, V5_42497, len3_42456); });
(void)({ Value t78937 = listed({({ double t78933 = t_43295; f5215(t78933, 1.0, z_43284, X_43282, N8_43281, r4_43276, y_43275, ry_43277); }), ({ double t78934 = (t_43295 + 1.0); f5215(t78934, 1.0, z_43284, X_43282, N8_43281, r4_43276, y_43275, ry_43277); }), ({ double t78935 = (t_43295 + 1.0); f5215(t78935, 0.84, z_43284, X_43282, N8_43281, r4_43276, y_43275, ry_43277); }), ({ double t78936 = t_43295; f5215(t78936, 0.84, z_43284, X_43282, N8_43281, r4_43276, y_43275, ry_43277); })}); Value t78938 = (dark5_43288 ? null : listed({shine5_42731, shine5_42731, shine5_42731, shine5_42731})); f5217(t78937, t78938, (dark5_43288 ? 3.0 : 0.0), listed({B14_43301, B14_43301, B14_43301, B14_43301}), out__42733, put7_42498, V5_42497, len3_42456); });
Value l_43302 = listed({listed({Value(X_43282), y_43275, add(z_43284, Value(0.5))}), ({ double t78939 = t_43295; f5215(t78939, 0.86, add(z_43284, Value(0.5)), X_43282, N8_43281, r4_43276, y_43275, ry_43277); }), ({ double t78940 = (t_43295 + 1.0); f5215(t78940, 0.86, add(z_43284, Value(0.5)), X_43282, N8_43281, r4_43276, y_43275, ry_43277); })});
for (Walk t78941((truthy(({ const Value t78942[] = {element(l_43302, 0.0), element(l_43302, 1.0), element(l_43302, 2.0), B14_43301}; call(out__42733, undefined, t78942, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t78941.next();) { Value i_43308 = t78941.now();
(void)({ Value t78943 = element(l_43302, i_43308); f5108(t78943, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43301, V5_42497, len3_42456); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42441, NM(173), SITE(49003)))) {
{
Value M_2_43309 = ({ Obj* t78944 = object(3); t78944->put(NM(4), Value(20.0)); t78944->put(NM(140), Value(13.0)); copyInto(t78944, get(E2_42441, NM(173), SITE(49004))); Value{t78944}; });
(void)({ const Value t78946 = M_2_43309; Value t78945 = get(t78946, NM(7), SITE(49005)); if (t78945.none()) { t78945 = Value((({ double t78950 = ({ Value t78949 = f5112(Value(({ Value t78947 = get(M_2_43309, NM(8), SITE(49007)); (num(t78947) - (num(get(M_2_43309, NM(140), SITE(49008))) * 0.3)); })), E2_42441); (num(t78949) * num(({ const Value t78948[] = {get(E2_42441, NM(142), SITE(49009)), Value((num(get(M_2_43309, NM(493), SITE(49010))) / num(len3_42456)))}; call(G.line6_4752, undefined, t78948, uint32_t(2)); }))); }); (t78950 + (num(get(M_2_43309, NM(4), SITE(49011))) / 2.0)); }) + 2.0)); set(t78946, NM(7), t78945, SITE(49006)); } t78945; });
double N8_43310 = 14.0; Value own10_43311 = ({ const Value t78951 = get(M_2_43309, NM(186), SITE(49012)); !truthy(t78951) ? t78951 : listed({Value((45.0 / S44_42450)), Value(((S44_42450 - 6.0) / TT_42452))}); }); Value k_43312 = (truthy(own10_43311) ? Value(5.0) : ({ const Value t78952 = get(M_2_43309, NM(152), SITE(49013)); !t78952.none() ? t78952 : Value(1.0); })); Value d_43313 = ({ const Value t78953 = get(M_2_43309, NM(550), SITE(49014)); truthy(t78953) ? t78953 : Value(9.0); }); Value foot8_43314 = ({ const Value t78955 = get(M_2_43309, NM(191), SITE(49015)); !t78955.none() ? t78955 : Value(({ Value t78954 = get(M_2_43309, NM(8), SITE(49016)); (num(t78954) - (num(get(M_2_43309, NM(140), SITE(49017))) * 0.3)); })); }); Value rim4_43315 = Value(function(w5218, "rim4", 3, {Value(N8_43310), M_2_43309}, 2)); double in__43316 = (({ Value t78957 = f5112(foot8_43314, E2_42441); (num(t78957) * num(({ const Value t78956[] = {get(E2_42441, NM(142), SITE(49018)), Value((num(get(M_2_43309, NM(493), SITE(49019))) / num(len3_42456)))}; call(G.line6_4752, undefined, t78956, uint32_t(2)); }))); }) - 3.0);
for (Walk t78958(listed({Value(1.0), Value((-1.0))})); t78958.next();) { Value s2_43325 = t78958.now();
{
Value m4_43326 = Value(function(w5220, "m4", 1, {s2_43325}, 2)); Value L5_43327 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43313) * 0.35))}), listed({Value(0.86), Value((num(d_43313) * 0.75))}), listed({Value(0.55), d_43313})});
{ double t_43331 = 0.0;
for (; (t_43331 < N8_43310); (t_43331 = (t_43331 + 1.0))) {
{

{ double i_43335 = 0.0;
for (; (i_43335 < 3.0); (i_43335 = (i_43335 + 1.0))) {
{
Value l_43336 = listed({listed({Value(t_43331), Value(i_43335)}), listed({Value((t_43331 + 1.0)), Value(i_43335)}), listed({Value((t_43331 + 1.0)), Value((i_43335 + 1.0))}), listed({Value(t_43331), Value((i_43335 + 1.0))})}); Value q2_43337 = ({ const Value t78961 = l_43336; ({ const Value t78962[] = {Value(function(w5222, "", 1, {m4_43326, rim4_43315, L5_43327, s2_43325}, 2))}; invoke(t78961, NM(16), SITE(49020), t78962, uint32_t(1)); }); }); Value ns_43338 = ({ const Value t78963 = l_43336; ({ const Value t78964[] = {Value(function(w5223, "", 1, {s2_43325, Value(N8_43310)}, 2))}; invoke(t78963, NM(16), SITE(49021), t78964, uint32_t(1)); }); });
for (Walk t78965((truthy(({ const Value t78966[] = {element(q2_43337, 0.0), element(q2_43337, 1.0), element(q2_43337, 2.0), ({ double t78967 = (t_43331 + 0.5); f5221(Value(t78967), Value(i_43335), s2_43325, N8_43310); })}; call(out__42733, undefined, t78966, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t78965.next();) { Value e_43343 = t78965.now();
(void)({ Value t78969 = element(q2_43337, e_43343); Value t78970 = (equal(k_43312, Value(5.0)) ? ({ const Value t78968 = own10_43311; truthy(t78968) ? t78968 : shine5_42731; }) : listed({Value(0.0), Value(0.0)})); Value t78971 = (equal(k_43312, Value(5.0)) ? Value(0.0) : k_43312); f5108(t78969, t78970, t78971, Value(0.0), element(ns_43338, e_43343), V5_42497, len3_42456); });
}
}
} }
for (Walk t78972(listed({listed({Value(1.0), Value(0.0), k_43312, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5224, "", 1, {s2_43325, M_2_43309, Value(S44_42450), Value(TT_42452)}, 2))}), listed({Value(0.55), d_43313, k_43312, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t78972.next();) { const Value t78973 = listOf(t78972.now()); Value f3_43345 = element(t78973, 0.0); Value dz_43346 = element(t78973, 1.0); Value kk_43347 = element(t78973, 2.0); Value n4_43348 = element(t78973, 3.0); Value uv_43349 = element(t78973, 4.0);
{
Value q2_43350 = ({ const Value t78976 = listed({listed({get(M_2_43309, NM(7), SITE(49022)), get(M_2_43309, NM(8), SITE(49023)), add(get(M_2_43309, NM(493), SITE(49024)), dz_43346)}), ({ const Value t78974[] = {f3_43345, dz_43346, Value(t_43331)}; call(rim4_43315, undefined, t78974, uint32_t(3)); }), ({ const Value t78975[] = {f3_43345, dz_43346, Value((t_43331 + 1.0))}; call(rim4_43315, undefined, t78975, uint32_t(3)); })}); ({ const Value t78977[] = {m4_43326}; invoke(t78976, NM(16), SITE(49025), t78977, uint32_t(1)); }); }); Value e_43351 = (equal(f3_43345, Value(0.84)) ? null : Value((equal(f3_43345, Value(1.0)) ? 0.0 : 3.0))); Value ns_43352 = listed({n4_43348, (equal(e_43351, null) ? n4_43348 : f5221(Value(t_43331), e_43351, s2_43325, N8_43310)), (equal(e_43351, null) ? n4_43348 : f5221(Value((t_43331 + 1.0)), e_43351, s2_43325, N8_43310))}); Value w3_43353 = (truthy(({ Arr* t78978 = array(2); spread(t78978, q2_43350); t78978->push(n4_43348); const Value t78978r = call(out__42733, undefined, t78978->a, uint32_t(t78978->n)); keep(t78978); t78978r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t78979(w3_43353); t78979.next();) { Value i_43354 = t78979.now();
(void)({ Value t78982 = element(q2_43350, i_43354); Value t78983 = (truthy(uv_43349) ? ({ const Value t78980[] = {element(q2_43350, i_43354)}; call(uv_43349, undefined, t78980, uint32_t(1)); }) : (equal(kk_43347, Value(5.0)) ? ({ const Value t78981 = own10_43311; truthy(t78981) ? t78981 : shine5_42731; }) : listed({Value(0.0), Value(0.0)}))); Value t78984 = (equal(kk_43347, Value(5.0)) ? Value(0.0) : kk_43347); f5108(t78982, t78983, t78984, Value(0.0), element(ns_43352, i_43354), V5_42497, len3_42456); });
}
}
}
}
} }
double x12_43328 = ({ Value t78985 = get(M_2_43309, NM(7), SITE(49026)); (num(t78985) - (num(get(M_2_43309, NM(4), SITE(49027))) * 0.3)); }); Value th__43329 = ({ const Value t78986 = get(M_2_43309, NM(270), SITE(49028)); truthy(t78986) ? t78986 : Value(3.0); });
if ((x12_43328 > in__43316)) {
(void)({ Value t78987 = listed({f5220(listed({Value(in__43316), foot8_43314, add(get(M_2_43309, NM(493), SITE(49029)), Value(1.0))}), s2_43325), f5220(listed({Value(x12_43328), foot8_43314, add(get(M_2_43309, NM(493), SITE(49030)), Value(1.0))}), s2_43325), f5220(listed({Value(x12_43328), add(foot8_43314, th__43329), add(get(M_2_43309, NM(493), SITE(49031)), Value(1.0))}), s2_43325), f5220(listed({Value(in__43316), add(foot8_43314, th__43329), add(get(M_2_43309, NM(493), SITE(49032)), Value(1.0))}), s2_43325)}); Value t78988 = (truthy(own10_43311) ? Value(3.0) : k_43312); f5209(t78987, t78988, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42733, put7_42498, shine5_42731, V5_42497, len3_42456); });
(void)({ Value t78991 = listed({f5220(listed({Value(in__43316), add(foot8_43314, th__43329), add(get(M_2_43309, NM(493), SITE(49033)), Value(1.0))}), s2_43325), f5220(listed({Value(x12_43328), add(foot8_43314, th__43329), add(get(M_2_43309, NM(493), SITE(49034)), Value(1.0))}), s2_43325), f5220(listed({Value(x12_43328), add(foot8_43314, th__43329), ({ Value t78989 = get(M_2_43309, NM(493), SITE(49035)); add(t78989, Value((num(d_43313) * 0.7))); })}), s2_43325), f5220(listed({Value(in__43316), add(foot8_43314, th__43329), ({ Value t78990 = get(M_2_43309, NM(493), SITE(49036)); add(t78990, Value((num(d_43313) * 0.7))); })}), s2_43325)}); Value t78992 = (truthy(own10_43311) ? Value(3.0) : k_43312); f5209(t78991, t78992, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42733, put7_42498, shine5_42731, V5_42497, len3_42456); });
(void)({ Value t78997 = listed({f5220(listed({Value(in__43316), foot8_43314, ({ Value t78993 = get(M_2_43309, NM(493), SITE(49037)); add(t78993, Value((num(d_43313) * 0.7))); })}), s2_43325), f5220(listed({Value(x12_43328), foot8_43314, ({ Value t78994 = get(M_2_43309, NM(493), SITE(49038)); add(t78994, Value((num(d_43313) * 0.7))); })}), s2_43325), f5220(listed({Value(x12_43328), add(foot8_43314, th__43329), ({ Value t78995 = get(M_2_43309, NM(493), SITE(49039)); add(t78995, Value((num(d_43313) * 0.7))); })}), s2_43325), f5220(listed({Value(in__43316), add(foot8_43314, th__43329), ({ Value t78996 = get(M_2_43309, NM(493), SITE(49040)); add(t78996, Value((num(d_43313) * 0.7))); })}), s2_43325)}); Value t78998 = (truthy(own10_43311) ? Value(3.0) : k_43312); f5209(t78997, t78998, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42733, put7_42498, shine5_42731, V5_42497, len3_42456); });
}
}
}
}
}
for (Walk t78999(({ Arr* t79000 = array(2); t79000->push(get(E2_42441, NM(390), SITE(49041))); spread(t79000, ({ const Value t79001 = get(E2_42441, NM(94), SITE(49042)); truthy(t79001) ? t79001 : Value(array()); })); Value{t79000}; })); t78999.next();) { Value g_43355 = t78999.now();
if (truthy(g_43355)) {
{
const Value t79004 = listOf(({ const Value t79002 = get(g_43355, NM(7), SITE(49043)); ({ const Value t79003[] = {Value(function(w5225, "", 1, {side8_42440}, 2))}; invoke(t79002, NM(16), SITE(49044), t79003, uint32_t(1)); }); })); Value z0_43356 = element(t79004, 0.0); Value z1_43357 = element(t79004, 1.0); double X_43358 = (num(get(g_43355, NM(4), SITE(49045))) / 2.0); Value y02_43359 = get(g_43355, NM(8), SITE(49046)); Value y12_43360 = ({ Value t79005 = get(g_43355, NM(8), SITE(49047)); add(t79005, get(g_43355, NM(174), SITE(49048))); }); Value box11_43361 = listed({listed({listed({Value((-X_43358)), y02_43359, z0_43356}), listed({Value(X_43358), y02_43359, z0_43356}), listed({Value(X_43358), y12_43360, z0_43356}), listed({Value((-X_43358)), y12_43360, z0_43356}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43358)), y12_43360, z0_43356}), listed({Value(X_43358), y12_43360, z0_43356}), listed({Value(X_43358), y12_43360, z1_43357}), listed({Value((-X_43358)), y12_43360, z1_43357}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43358), y02_43359, z1_43357}), listed({Value((-X_43358)), y02_43359, z1_43357}), listed({Value((-X_43358)), y12_43360, z1_43357}), listed({Value(X_43358), y12_43360, z1_43357}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43358), y02_43359, z0_43356}), listed({Value(X_43358), y02_43359, z1_43357}), listed({Value(X_43358), y12_43360, z1_43357}), listed({Value(X_43358), y12_43360, z0_43356}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43358)), y02_43359, z1_43357}), listed({Value((-X_43358)), y02_43359, z0_43356}), listed({Value((-X_43358)), y12_43360, z0_43356}), listed({Value((-X_43358)), y12_43360, z1_43357}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79006(box11_43361); t79006.next();) { const Value t79007 = listOf(t79006.now()); Value a2_43363 = element(t79007, 0.0); Value b_43364 = element(t79007, 1.0); Value e_43365 = element(t79007, 2.0); Value d_43366 = element(t79007, 3.0); Value nn_43367 = element(t79007, 4.0); Value how_43368 = element(t79007, 5.0);
for (Walk t79008(listed({a2_43363, b_43364, e_43365, a2_43363, e_43365, d_43366})); t79008.next();) { Value p_43369 = t79008.now();
if (({ Value t79009 = get(g_43355, NM(152), SITE(49049)); !equal(t79009, ({ 0.0; undefined; })); })) {
(void)({ Value t79010 = listed({Value(0.0), Value(0.0)}); f5108(p_43369, t79010, get(g_43355, NM(152), SITE(49050)), Value(0.0), nn_43367, V5_42497, len3_42456); });
} else {
(void)({ Value t79013 = (equal(how_43368, Value(1.0)) ? ({ Value t79011 = element(p_43369, 0.0); f5107(t79011, element(p_43369, 1.0), Value(0.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }) : (equal(how_43368, Value(2.0)) ? ({ double t79012 = (-num(element(p_43369, 0.0))); f5107(Value(t79012), element(p_43369, 1.0), Value(1.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }) : listed({Value(0.0), Value(0.0)}))); double t79014 = ((equal(how_43368, Value(1.0)) || equal(how_43368, Value(2.0))) ? 0.0 : 1.0); f5108(p_43369, t79013, Value(t79014), Value((equal(how_43368, Value(1.0)) ? 1.0 : (equal(how_43368, Value(2.0)) ? 2.0 : 0.0))), nn_43367, V5_42497, len3_42456); });
}
}
}
}
}
}
}
}
}
Value man4_42499 = get(side8_42440, NM(363), SITE(49051)); Value fit5_42500 = ({ const Value t79018 = ({ Value t79016; t79016 = ({ const Value t79017 = get(E2_42441, NM(1956), SITE(49052)); if (t79017.none()) goto L79015; get(t79017, NM(1960), SITE(49053)); }); L79015: t79016; }); truthy(t79018) ? t79018 : get(E2_42441, NM(1960), SITE(49054)); });
if (truthy(({ const Value t79022 = ({ const Value t79021 = ({ const Value t79020 = ({ const Value t79019 = crew3_42448; truthy(t79019) ? t79019 : man4_42499; }); truthy(t79020) ? t79020 : fit5_42500; }); truthy(t79021) ? t79021 : get(side8_42440, NM(170), SITE(49055)); }); truthy(t79022) ? t79022 : get(E2_42441, NM(1951), SITE(49056)); }))) {
{
Value names6_43370 = Value(array());
(void)({ const Value t79023 = c2_42463; ({ const Value t79024[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79023, NM(118), SITE(49057), t79024, uint32_t(6)); }); });

double x02_43372 = ({ const double t79039 = ({ Value t79038 = ({ Value t79033 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79033, ({ const Value t79032 = ({ const Value t79031 = ({ Value t79026; t79026 = ({ const Value t79027 = get(E2_42441, NM(1573), SITE(49058)); if (t79027.none()) goto L79025; get(t79027, NM(271), SITE(49059)); }); L79025: t79026; }); truthy(t79031) ? t79031 : ({ Value t79029; t79029 = ({ const Value t79030 = get(E2_42441, NM(1956), SITE(49060)); if (t79030.none()) goto L79028; get(t79030, NM(271), SITE(49061)); }); L79028: t79029; }); }); truthy(t79032) ? t79032 : TX(13); })); }); (num(t79038) * num(({ const Value t79037 = ({ Value t79035; t79035 = ({ const Value t79036 = get(E2_42441, NM(1956), SITE(49062)); if (t79036.none()) goto L79034; get(t79036, NM(7), SITE(49063)); }); L79034: t79035; }); truthy(t79037) ? t79037 : Value(0.0); }))); }); truthy(t79039) ? t79039 : 0.0; }); Value from4_43373 = ({ const Value t79040 = get(side8_42440, NM(123), SITE(49064)); !t79040.none() ? t79040 : Value(((-num(len3_42456)) / 2.0)); }); Value at__43374 = Value(object()); Value V32_43375 = Value(function(w5228, "V32", 1, {from4_43373}, 2)); Value N36_43376 = Value(function(w5229, "N36", 1, {}, 2));
for (Walk t79041(({ const Value t79042 = crew3_42448; truthy(t79042) ? t79042 : Value(array()); })); t79041.next();) { Value q2_43411 = t79041.now();
(void)({ Value t79043 = get(q2_43411, NM(800), SITE(49065)); f199(t79043, f5230(get(q2_43411, NM(504), SITE(49066)), Value(0.0), at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456), q2_43411); });
}
for (Walk t79044(({ const Value t79045 = get(side8_42440, NM(170), SITE(49067)); truthy(t79045) ? t79045 : Value(array()); })); t79044.next();) { Value q2_43412 = t79044.now();
(void)({ Value t79047 = get(q2_43412, NM(800), SITE(49068)); f199(t79047, ({ Value t79046 = get(q2_43412, NM(504), SITE(49069)); f5230(t79046, get(q2_43412, NM(493), SITE(49070)), at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456); }), q2_43412); });
}
if (truthy(({ const Value t79048 = man4_42499; !truthy(t79048) ? t79048 : Value(!truthy(get(man4_42499, NM(172), SITE(49071)))); }))) {
{
if (truthy(get(E2_42441, NM(1956), SITE(49072)))) {
(void)({ Value t79049 = get(man4_42499, NM(800), SITE(49073)); f199(t79049, f5230(get(man4_42499, NM(504), SITE(49074)), Value(x02_43372), at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456), man4_42499); });
} else {
(void)({ Value t79050 = get(man4_42499, NM(800), SITE(49075)); f208(t79050, f5230(get(man4_42499, NM(504), SITE(49076)), Value(0.0), at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456), man4_42499); });
}
}
}
Value tube8_43378 = Value(function(w5236, "tube8", 5, {at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, Value(S44_42450), Value(TT_42452), V5_42497, len3_42456}, 2)); Value wheel6_43379 = Value(function(w5237, "wheel6", 0, {at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, Value(S44_42450), Value(TT_42452), V5_42497, len3_42456}, 2));
Value pic4_43381 = Value(function(w5240, "pic4", 3, {N36_43376, V32_43375, put7_42498, Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452), V5_42497, len3_42456}, 2));
if (truthy(fit5_42500)) {
(void)({ const Value t79051[] = {tube8_43378, wheel6_43379, Value(x02_43372), pic4_43381, (truthy(({ const Value t79053 = get(side8_42440, NM(484), SITE(49077)); !truthy(t79053) ? t79053 : trim_42443->v; })) ? ({ const Value t79052[] = {trim_42443->v}; call(G.css5_4750, undefined, t79052, uint32_t(1)); }) : TX(2742))}; call(fit5_42500, undefined, t79051, uint32_t(5)); });
}
if (truthy(get(E2_42441, NM(1951), SITE(49078)))) {
{
Value F6_43429 = f5230(Value(object()), Value(0.0), at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456);
(void)({ const Value t79054 = E2_42441; ({ const Value t79055[] = {made(SHAPE(770), {tube8_43378, wheel6_43379, Value(function(w5241, "sheet", 3, {F6_43429}, 2)), pic4_43381, Value(function(w5245, "feet", 0, {feet4_42467, len3_42456}, 2))})}; invoke(t79054, NM(1951), SITE(49079), t79055, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79057 = ({ const Value t79056 = hood_42476->v; !truthy(t79056) ? t79056 : Hd_42477; }); !truthy(t79057) ? t79057 : liftH_42491; }))) {
{
Value m3_43450 = get(hood_42476->v, NM(302), SITE(49080));
(void)(hood_42476->v = made(SHAPE(771), {Value(((-((num(len3_42456) / 2.0) - num(m3_43450))) / 100.0)), Value((num(get(hood_42476->v, NM(191), SITE(49081))) / 100.0)), ({ const Value t79058 = get(get(E2_42441, NM(164), SITE(49082)), NM(158), SITE(49083)); !t79058.none() ? t79058 : Value(0.24); }), ({ const Value t79059 = get(get(E2_42441, NM(164), SITE(49084)), NM(145), SITE(49085)); truthy(t79059) ? t79059 : Value(0.0); }), ({ const Value t79060 = global(NM(122), SITE(49086)); ({ const Value t79061[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43450) - 2.0) / 5.0)))}), Value(function(w5248, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42493), 0), len3_42456, m3_43450, liftH_42491, Ol_42464}, 2))}; invoke(t79060, NM(123), SITE(49087), t79061, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42476->v)) {
{
double m3_43457 = (num(get(hood_42476->v, NM(302), SITE(49088))) / 100.0); double y02_43458 = f5249(get(hood_42476->v, NM(302), SITE(49089)), len3_42456, Ol_42464);
double a2_43460 = 0.34;
while (((a2_43460 > 0.15) && (f5250(a2_43460, m3_43457, y02_43458, hood_42476, len3_42456, Ol_42464) > 0.37))) {
(void)(a2_43460 = (a2_43460 - 0.02));
}
while (((a2_43460 < 1.3) && (f5250(a2_43460, m3_43457, y02_43458, hood_42476, len3_42456, Ol_42464) < 0.13))) {
(void)(a2_43460 = (a2_43460 + 0.03));
}
(void)(hood_42476->v = made(SHAPE(772), {Value((-((num(len3_42456) / 200.0) - m3_43457))), Value(((y02_43458 + a2_43460) - 0.34))}));
}
}
}
if (truthy(({ Value t79063; t79063 = ({ const Value t79064 = get(E2_42441, NM(1955), SITE(49090)); if (t79064.none()) goto L79062; get(t79064, NM(287), SITE(49091)); }); L79062: t79063; }))) {
(void)(hood_42476->v = made(SHAPE(773), {Value((({ Value t79065 = element(get(get(E2_42441, NM(1955), SITE(49092)), NM(287), SITE(49093)), 0.0); (num(t79065) - (num(len3_42456) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42441, NM(1955), SITE(49094)), NM(287), SITE(49095)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79066 = element(get(get(E2_42441, NM(1955), SITE(49096)), NM(287), SITE(49097)), 2.0); truthy(t79066) ? t79066 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79068; t79068 = ({ const Value t79069 = more8_42445->v; if (t79069.none()) goto L79067; get(t79069, NM(143), SITE(49098)); }); L79067: t79068; }))) {
(void)({ const Value t79070 = more8_42445->v; ({ const Value t79071[] = {made(SHAPE(774), {put7_42498, c2_42463, Value(S44_42450), Value(TT_42452), len3_42456, Value(function(w5251, "top", 1, {Ol_42464, Value(h4_42455), len3_42456}, 2))})}; invoke(t79070, NM(143), SITE(49099), t79071, uint32_t(1)); }); });
}
Value tex2_42501 = ({ const Value t79072 = gl_42439; ({ const Value t79073[] = {Value(S44_42450), Value(TT_42452)}; invoke(t79072, NM(1434), SITE(49100), t79073, uint32_t(2)); }); });
(void)({ const Value t79074 = gl_42439; ({ const Value t79075[] = {tex2_42501, get(c2_42463, NM(1618), SITE(49101))}; invoke(t79074, NM(204), SITE(49102), t79075, uint32_t(2)); }); });

Value tails2_42504 = f5253(note2_42468, 1.0, V5_42497, len3_42456, E2_42441); Value high4_42505 = ({ const Value t79076 = tails2_42504; ({ const Value t79077[] = {Value(function(w5255, "", 1, {}, 2))}; invoke(t79076, NM(70), SITE(49103), t79077, uint32_t(1)); }); });
if (truthy(({ const Value t79081 = ({ const Value t79078 = lengthOf(high4_42505, SITE(49104)); !truthy(t79078) ? t79078 : Value(!truthy(get(E2_42441, NM(212), SITE(49105)))); }); !truthy(t79081) ? t79081 : Value(!truthy(({ const Value t79079 = tails2_42504; ({ const Value t79080[] = {Value(function(w5256, "", 1, {}, 2))}; invoke(t79079, NM(73), SITE(49106), t79080, uint32_t(1)); }); }))); }))) {
{
Value o_43495 = ({ const Value t79082 = high4_42505; ({ const Value t79083[] = {Value(function(w5257, "", 2, {}, 2))}; invoke(t79082, NM(132), SITE(49107), t79083, uint32_t(1)); }); }); const Value t79087 = listOf(({ double t79086 = ({ double t79084 = std::fabs(num(get(o_43495, NM(7), SITE(49108)))); (t79084 - Jmin(0.05, (num(get(o_43495, NM(61), SITE(49109))) * 0.5))); }); f5252(t79086, ({ Value t79085 = get(o_43495, NM(8), SITE(49110)); (num(t79085) - (num(get(o_43495, NM(61), SITE(49111))) * 0.45)); }), 1.0, undefined, V5_42497, len3_42456, E2_42441); })); Value x_43496 = element(t79087, 0.0); Value y_43497 = element(t79087, 1.0); Value z_43498 = element(t79087, 2.0);
(void)({ const Value t79088 = tails2_42504; ({ const Value t79089[] = {made(SHAPE(775), {TX(144), x_43496, y_43497, Value(Jmin(0.05, (num(get(o_43495, NM(61), SITE(49112))) * 0.5))), z_43498})}; invoke(t79088, NM(2), SITE(49113), t79089, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79090 = gl_42439; ({ const Value t79091[] = {TX(2743), ({ const Value t79092[] = {V5_42497}; construct(global(NM(205), SITE(49114)), t79092, uint32_t(1)); })}; invoke(t79090, NM(1889), SITE(49115), t79091, uint32_t(2)); }); }), tex2_42501, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42456) / 100.0)), Value((num(w_42454) / 100.0)), Value((h4_42455 / 100.0)), Value(!!truthy(get(E2_42441, NM(212), SITE(49116)))), Value(!!truthy(get(E2_42441, NM(393), SITE(49117)))), Value(!!truthy(crew3_42448)), Value((num(({ const Value t79098 = ({ const Value t79097 = get(E2_42441, NM(212), SITE(49118)); !truthy(t79097) ? t79097 : ({ Value t79096 = G.LONG_399; element(t79096, ({ Value t79094; t79094 = ({ const Value t79095 = more8_42445->v; if (t79095.none()) goto L79093; get(t79095, NM(1950), SITE(49119)); }); L79093: t79094; })); }); }); truthy(t79098) ? t79098 : Value(0.0); })) / 100.0)), hood_42476->v, lid6_42492, ({ const Value t79099 = body3_42442; ({ const Value t79100[] = {Value(function(w5258, "", 1, {}, 2))}; invoke(t79099, NM(16), SITE(49120), t79100, uint32_t(1)); }); }), ({ const Value t79102 = ({ const Value t79101 = trim_42443->v; truthy(t79101) ? t79101 : body3_42442; }); ({ const Value t79103[] = {Value(function(w5259, "", 1, {}, 2))}; invoke(t79102, NM(16), SITE(49121), t79103, uint32_t(1)); }); }), tails2_42504, f5253(notef_42469, (-1.0), V5_42497, len3_42456, E2_42441), ({ const Value t79104 = get(side8_42440, NM(236), SITE(49122)); ({ const Value t79105[] = {Value(function(w5260, "", 1, {len3_42456}, 2))}; invoke(t79104, NM(16), SITE(49123), t79105, uint32_t(1)); }); }), feet4_42467, Value(function(w5261, "free", 0, {gl_42439, tex2_42501}, 2))});
}
// function 144589
Value w5156(const Call& c) { (void)c;     Value p_42896 = c[0]; 
return Value(std::fabs(num(element(get(p_42896, NM(124), SITE(49360)), 0.0))));
}
// of4 144624
Value f5167(Value l_42927, Value base11_42701) { 
return Value(function(w5168, "", 1, {base11_42701, l_42927}, 2));
}
// function 148183
Value w5316(const Call& c) { (void)c;     Value a2_43946 = c[0]; Value b2_43947 = c[1]; 
return Value(({ Value t80706 = get(b2_43947, NM(550), SITE(50092)); (num(t80706) - num(get(a2_43946, NM(550), SITE(50093)))); }));
}
// function 156235
Value w5419(const Call& c) { (void)c;   const Value g_44655 = c.fn->held_()[0];  Value v_44669 = c[0]; Value i_44670 = c[1]; 
return Value((num(element(g_44655, i_44670)) - num(v_44669)));
}
// function 156236
Value w5420(const Call& c) { (void)c;     Value a2_44671 = c[0]; Value v_44672 = c[1]; 
return add(a2_44671, Value((num(v_44672) * num(v_44672))));
}
// open11 170590
bool f5595(Value s2_45716, Value k_45717) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45717), NM(1764), SITE(52965))) || ({ Value t84237 = get(s2_45716, NM(91), SITE(52966)); less(t84237, Value((12.0 * num(get(element(G.KITS_130, k_45717), NM(2163), SITE(52967))))), 3); }));
}
// function 172407
Value w5743(const Call& c) { (void)c;   const Value ref_46177 = c.fn->held_()[0];  Value c3_46189 = c[0]; 
return Value(({ Value t85362 = get(c3_46189, NM(80), SITE(54035)); equal(t85362, Value(num(ref_46177))); }));
}
// age 172975
Value f5784(Value s2_46345, Value car3_46346, Value k_46347) { Globals& G = *now_; 
if (truthy(({ const Value t85807 = get(car3_46346, NM(2167), SITE(54406)); truthy(t85807) ? t85807 : Value(!truthy(({ Value t85806 = G.CARS6_5718; element(t85806, get(car3_46346, NM(495), SITE(54407))); }))); }))) {
return undefined;
}
for (Walk t85808(get(car3_46346, NM(2132), SITE(54408))); t85808.next();) { Value x_46348 = t85808.now();
if (!looseEqual(get(x_46348, NM(127), SITE(54409)), null)) {
(void)({ const double t85811 = Jmin(1.0, num(({ const Value t85809[] = {({ Value t85810 = get(x_46348, NM(127), SITE(54410)); add(t85810, Value((0.035 * num(k_46347)))); })}; call(G.r3_5705, undefined, t85809, uint32_t(1)); }))); set(x_46348, NM(127), Value(t85811), SITE(54411)); t85811; });
}
}
if (truthy(({ const bool t85813 = less(lengthOf(get(car3_46346, NM(2132), SITE(54412)), SITE(54413)), Value(3.0), 0); !t85813 ? Value(t85813) : ({ const Value t85812[] = {s2_46345, Value((0.035 * num(k_46347)))}; call(G.hit_5714, undefined, t85812, uint32_t(2)); }); }))) {
{
Value f3_46349 = ({ const Value t85814[] = {s2_46345, ({ const Value t85816 = ({ const Value t85815[] = {get(car3_46346, NM(495), SITE(54414))}; call(G.canHave_5745, undefined, t85815, uint32_t(1)); }); ({ const Value t85817[] = {Value(function(w5785, "", 1, {car3_46346}, 2))}; invoke(t85816, NM(70), SITE(54415), t85817, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t85814, uint32_t(2)); });
if (truthy(f3_46349)) {
(void)({ const Value t85818 = get(car3_46346, NM(2132), SITE(54416)); ({ const Value t85819[] = {made(SHAPE(918), {f3_46349, Value(false), Value(0.1)})}; invoke(t85818, NM(2), SITE(54417), t85819, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5784(const Call& c) { (void)c;  return Value(f5784(c[0], c[1], c[2])); }
// function 173265
Value w5832(const Call& c) { Globals& G = *now_; (void)c;     Value k_46484 = c[0]; 
return ({ Value t86357; t86357 = ({ const Value t86358 = element(G.LAND2_5852, k_46484); if (t86358.none()) goto L86356; get(t86358, NM(1571), SITE(54893)); }); L86356: t86357; });
}
// sponsorOffers 173339
Value f5838(Value s2_46513) { Globals& G = *now_; 
double k_46514 = (1.0 + (num(get(s2_46513, NM(91), SITE(54951))) / 28.0)); Value list5_46515 = ({ const Value t86428[] = {s2_46513, ({ const Value t86429 = G.SPONSORS_5777; ({ const Value t86430[] = {Value(function(w5839, "", 1, {s2_46513}, 2))}; invoke(t86429, NM(70), SITE(54952), t86430, uint32_t(1)); }); })}; call(G.shuffle_5715, undefined, t86428, uint32_t(2)); }); Value easy2_46516 = ({ const Value t86431[] = {s2_46513, listed({TX(767), TX(3498), TX(3499)})}; call(G.pick4_5712, undefined, t86431, uint32_t(2)); }); Value hard_46517 = ({ const Value t86432[] = {s2_46513, listed({TX(3500), TX(264), TX(3501), TX(3502)})}; call(G.pick4_5712, undefined, t86432, uint32_t(2)); });
if (less(lengthOf(list5_46515, SITE(54953)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5841(element(list5_46515, 0.0), easy2_46516, 150.0, s2_46513, k_46514), ({ Value t86433 = element(list5_46515, 1.0); f5841(t86433, hard_46517, (equal(hard_46517, TX(264)) ? 420.0 : 330.0), s2_46513, k_46514); })});
}
Value w5838(const Call& c) { (void)c;  return Value(f5838(c[0])); }
// build 175273
Value w5944(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46927 = c.fn->held_()[0];   
Value c2_46930 = element(({ const Value t88262 = ({ const Value t88260 = get(s2_46927, NM(1508), SITE(56872)); ({ const Value t88261[] = {Value(function(w5945, "", 1, {}, 2))}; invoke(t88260, NM(70), SITE(56873), t88261, uint32_t(1)); }); }); ({ const Value t88263[] = {Value(function(w5946, "", 2, {}, 2))}; invoke(t88262, NM(78), SITE(56874), t88263, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88264[] = {c2_46930, TX(3922)}; call(G.need2_5894, undefined, t88264, uint32_t(2)); });
Value p_46931 = ({ const Value t88265[] = {c2_46930}; call(G.buildPrice_5944, undefined, t88265, uint32_t(1)); });
(void)({ const Value t88266[] = {s2_46927, p_46931}; call(G.cash_5897, undefined, t88266, uint32_t(2)); });
(void)f5763(s2_46927, Value((-num(p_46931))), TX(3193));
(void)({ const double t88267 = Jmax(num(get(c2_46930, NM(2000), SITE(56875))), 95.0); set(c2_46930, NM(2000), Value(t88267), SITE(56876)); t88267; });
(void)({ const double t88268 = Jmax(num(get(c2_46930, NM(2007), SITE(56877))), 90.0); set(c2_46930, NM(2007), Value(t88268), SITE(56878)); t88268; });
(void)({ const double t88269 = Jmax(num(get(c2_46930, NM(2137), SITE(56879))), 90.0); set(c2_46930, NM(2137), Value(t88269), SITE(56880)); t88269; });
(void)({ const double t88271 = ({ Value t88270 = get(c2_46930, NM(6), SITE(56881)); Jmax(num(t88270), Jmin(92.0, num(add(get(c2_46930, NM(6), SITE(56882)), Value(20.0))))); }); set(c2_46930, NM(6), Value(t88271), SITE(56883)); t88271; });
(void)({ const Value t88272 = Value(array()); set(c2_46930, NM(2132), t88272, SITE(56884)); t88272; });
(void)eraseName(c2_46930, NM(687));
(void)({ const double t88273 = 0.8; set(c2_46930, NM(2138), Value(t88273), SITE(56885)); t88273; });
(void)({ const double t88274 = 0.0; set(c2_46930, NM(328), Value(t88274), SITE(56886)); t88274; });
(void)({ const Value t88275 = null; set(c2_46930, NM(829), t88275, SITE(56887)); t88275; });
(void)({ const double t88276 = 9999.0; set(c2_46930, NM(1620), Value(t88276), SITE(56888)); t88276; });
(void)({ const Value t88277 = null; set(c2_46930, NM(2133), t88277, SITE(56889)); t88277; });
(void)({ const Value t88278[] = {c2_46930, Value(0.35)}; call(G.learn_5840, undefined, t88278, uint32_t(2)); });
(void)({ const Value t88281 = ({ const Value t88279[] = {({ Value t88280 = get(s2_46927, NM(260), SITE(56890)); add(t88280, Value(((100.0 - num(get(s2_46927, NM(260), SITE(56891)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5703, undefined, t88279, uint32_t(3)); }); set(s2_46927, NM(260), t88281, SITE(56892)); t88281; });
(void)({ const Value t88282[] = {s2_46927, glue({TX(3923), ({ const Value t88283[] = {get(c2_46930, NM(495), SITE(56893))}; call(G.the_5728, undefined, t88283, uint32_t(1)); }), TX(3924)})}; call(G.note_5784, undefined, t88282, uint32_t(2)); });
return undefined;
}
// function 175294
Value w5948(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46927 = c.fn->held_()[0];  Value c3_46939 = c[0]; 
return ({ const Value t88306 = ({ const Value t88305[] = {s2_46927, c3_46939}; call(G.ready6_5819, undefined, t88305, uint32_t(2)); }); truthy(t88306) ? t88306 : Value(less(get(c3_46939, NM(2000), SITE(56900)), Value(20.0), 1)); });
}
// function 175448
Value w5991(const Call& c) { Globals& G = *now_; (void)c;     Value k_47026 = c[0]; 
return get(element(G.GEAR_5823, k_47026), NM(743), SITE(57176));
}
// function 176339
Value w6013(const Call& c) { (void)c;   const Value d_47131 = c.fn->held_()[0];  Value q2_47140 = c[0]; 
return Value((num(q2_47140) * (0.2 + (0.8 * num(d_47131)))));
}
// function 176530
Value w6035(const Call& c) { (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p3_47255 = c[0]; 
(void)({ const Value t89177 = p3_47255; ({ const Value t89178[] = {Value((-0.21)), Value((truthy(get(s2_47212, NM(2398), SITE(57550))) ? 0.0 : (-0.62))), Value(function(w6036, "", 1, {s2_47212}, 2))}; invoke(t89177, NM(664), SITE(57551), t89178, uint32_t(3)); }); });
return undefined;
}
// function 176664
Value w6078(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47335 = c[0]; 
return ({ const Value t89376[] = {p3_47335, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1832), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4164), TX(2)})})}; call(G.tins_2452, undefined, t89376, uint32_t(2)); });
}
// function 177522
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47574 = c.fn->held_()[0];  Value p2_47581 = c[0]; 
(void)({ const Value t89830 = p2_47581; ({ const Value t89831[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89830, NM(239), SITE(57975), t89831, uint32_t(3)); }); });
(void)({ const Value t89832[] = {p2_47581, Value(Jmax(0.14, (num(y_47574) - 0.035))), Value(0.3)}; call(G.jack_2419, undefined, t89832, uint32_t(3)); });
(void)({ const Value t89833[] = {p2_47581, Value(Jmax(0.14, (num(y_47574) - 0.035)))}; call(G.wood3_6046, undefined, t89833, uint32_t(2)); });
return undefined;
}
// function 178846
Value w6246(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_47983 = c[0]; 
(void)({ const Value t90910 = p2_47983; ({ const Value t90911[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t90910, NM(239), SITE(58544), t90911, uint32_t(3)); }); });
(void)({ const Value t90912 = p2_47983; ({ const Value t90913[] = {Value(0.08), Value(0.0), Value(function(w6247, "", 1, {dim15_47899}, 2)), Value((-0.14))}; invoke(t90912, NM(664), SITE(58545), t90913, uint32_t(4)); }); });
return undefined;
}
// function 179624
Value w6303(const Call& c) { (void)c;     Value p3_48138 = c[0]; 
(void)({ const Value t91559 = p3_48138; ({ const Value t91560[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4354), Value(1.0), Value(0.008)}; invoke(t91559, NM(61), SITE(58870), t91560, uint32_t(7)); }); });
(void)({ const Value t91561 = p3_48138; ({ const Value t91562[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91561, NM(61), SITE(58871), t91562, uint32_t(7)); }); });
return undefined;
}
// view 180817
Value w6390(const Call& c) { (void)c;   const Value c1_48369 = c.fn->held_()[0]; const Value c3_48371 = c.fn->held_()[1]; const Value P15_48362 = c.fn->held_()[2]; const Value c22_48370 = c.fn->held_()[3]; const double hx7_48374 = num(c.fn->held_()[4]); const double hy2_48375 = num(c.fn->held_()[5]); const Value d_48361 = c.fn->held_()[6]; const Value G22_48363 = c.fn->held_()[7];  Value t_48376 = c[0]; 
return ((less(t_48376, c1_48369, 0) || less(t_48376, c3_48371, 1)) ? listed({add(get(P15_48362, NM(186), SITE(59235)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48376, c22_48370, 0) ? listed({Value(hx7_48374), Value((hy2_48375 + 0.12)), Value(9.0)}) : (equal(get(d_48361, NM(152), SITE(59238)), TX(2747)) ? listed({add(get(G22_48363, NM(186), SITE(59236)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G22_48363, NM(186), SITE(59237)), Value(1.3), Value(5.0)}))));
}
// view 180901
Value w6401(const Call& c) { (void)c;   const double mid6_48414 = num(c.fn->held_()[0]); const Value f3_48413 = c.fn->held_()[1];  Value t_48415 = c[0]; 
return ((less(t_48415, Value(4.3), 0) || less(t_48415, Value(8.2), 1)) ? listed({Value(mid6_48414), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48413, NM(7), SITE(59266))) - 0.2)), Value(0.62), Value(3.0)}));
}
// x 181020
double f6443(Value t_48554) { Globals& G = *now_; 
return ((-9.0) * ({ double t92474 = (1.0 - (num(({ const Value t92472[] = {Value(Jmin(1.0, (num(t_48554) / 4.4)))}; call(G.ease21_6190, undefined, t92472, uint32_t(1)); })) * 0.2)); (t92474 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92473[] = {Value((num(t_48554) / 4.4))}; call(G.clamp49_6189, undefined, t92473, uint32_t(1)); }))), 2.0)))); }));
}
// function 181779
Value w6624(const Call& c) { (void)c;     Value p_49206 = c[0]; 
return Value(0.0);
}
// function 181800
Value w6629(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49227 = c.fn->held_()[0]; const bool a2_49224 = truthy(c.fn->held_()[1]); const Value i1_49209 = c.fn->held_()[2]; const Value t_49223 = c.fn->held_()[3]; const Value i2_49210 = c.fn->held_()[4]; const Value H1_49211 = c.fn->held_()[5]; const Value H22_49215 = c.fn->held_()[6]; const Value c2_49207 = c.fn->held_()[7]; const Value G22_49208 = c.fn->held_()[8];  Value p_49234 = c[0]; 
return ({ const Value t93716 = h4_49227; ({ const Value t93717[] = {p_49234, (a2_49224 ? i1_49209 : (less(t_49223, Value(7.15), 0) ? i2_49210 : ({ 0.0; undefined; }))), made(SHAPE(1144), {Value((0.04 * std::sin((num(t_49223) * 4.0)))), (a2_49224 ? H1_49211 : H22_49215), Value(((a2_49224 && equal(get(c2_49207, NM(425), SITE(60185)), TX(3158))) && equal(i1_49209, ({ const Value t93718[] = {get(G22_49208, NM(495), SITE(60186))}; call(G.bodyOf_127, undefined, t93718, uint32_t(1)); }))))})}; invoke(t93716, NM(451), SITE(60187), t93717, uint32_t(3)); }); });
}
// fx 184431
Value w6715(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49606 = c.fn->held_()[0]; const Value e_49600 = c.fn->held_()[1];  Value x_49609 = c[0]; Value V5_49610 = c[1]; 
{ double n3_49611 = 0.0;
for (; (n3_49611 < 8.0); (n3_49611 = (n3_49611 + 1.0))) {
{
Value f3_49612 = f417(t_49606, 0.9, n3_49611, Value(8.0), undefined);
(void)({ const Value t94422[] = {x_49609, Value(({ Value t94426 = ({ const Value t94423 = V5_49610; ({ const Value t94424[] = {get(e_49600, NM(7), SITE(60722))}; invoke(t94423, NM(477), SITE(60723), t94424, uint32_t(1)); }); }); (num(t94426) - ({ double t94425 = (num(f3_49612) * 0.9); (t94425 * num(get(V5_49610, NM(152), SITE(60724)))); })); })), Value(({ Value t94429 = get(V5_49610, NM(8), SITE(60725)); (num(t94429) - ({ Value t94428 = ({ Value t94427 = get(e_49600, NM(8), SITE(60726)); add(t94427, Value((num(f3_49612) * 0.35))); }); (num(t94428) * num(get(V5_49610, NM(152), SITE(60727)))); })); })), Value(({ double t94430 = (0.05 + (num(f3_49612) * 0.2)); (t94430 * num(get(V5_49610, NM(152), SITE(60728)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49612))))}; call(G.puff2_6365, undefined, t94422, uint32_t(6)); });
}
} }
return undefined;
}
// sets 193582
Value f6820() { Globals& G = *now_; 
(void)({ Value t95359 = G.strip5_6753; ({ const Value t95358 = get(get(G.S43_6761, NM(2537), SITE(61502)), NM(1574), SITE(61503)); set(t95359, NM(1574), t95358, SITE(61504)); t95358; }); });
Value mic_50024 = (truthy(({ const bool t95365 = G.afoot_6773; t95365 ? Value(t95365) : ({ const bool t95364 = equal(get(G.S43_6761, NM(956), SITE(61506)), Value(2.0)); !t95364 ? Value(t95364) : ({ Value t95361; t95361 = ({ const Value t95363 = ({ Value t95362 = G.ART2_708; element(t95362, get(G.S43_6761, NM(495), SITE(61507))); }); if (t95363.none()) goto L95360; get(t95363, NM(378), SITE(61508)); }); L95360: t95361; }); }); })) ? Value(0.0) : get(G.S43_6761, NM(956), SITE(61505)));
(void)({ const Value t95366 = G.voice2_6299; ({ const Value t95367[] = {made(SHAPE(1211), {get(get(G.S43_6761, NM(829), SITE(61509)), NM(636), SITE(61510)), Value((num(get(G.S43_6761, NM(2540), SITE(61511))) / 0.9))})}; invoke(t95366, NM(76), SITE(61512), t95367, uint32_t(1)); }); });
(void)({ const Value t95368 = G.tale2_6733; ({ const Value t95369[] = {made(SHAPE(1211), {get(get(G.S43_6761, NM(829), SITE(61513)), NM(636), SITE(61514)), Value((num(get(G.S43_6761, NM(2540), SITE(61515))) / 0.9))})}; invoke(t95368, NM(76), SITE(61516), t95369, uint32_t(1)); }); });
(void)({ const Value t95370 = G.station4_6745; ({ const Value t95371[] = {made(SHAPE(1212), {get(get(G.S43_6761, NM(829), SITE(61517)), NM(2541), SITE(61518)), get(get(G.S43_6761, NM(829), SITE(61519)), NM(500), SITE(61520)), Value((num(get(G.S43_6761, NM(2540), SITE(61521))) / 0.9)), mic_50024})}; invoke(t95370, NM(76), SITE(61522), t95371, uint32_t(1)); }); });
(void)({ const Value t95372 = G.radio2_6746; ({ const Value t95373[] = {made(SHAPE(1213), {get(get(G.S43_6761, NM(829), SITE(61523)), NM(2542), SITE(61524)), Value((num(get(G.S43_6761, NM(2540), SITE(61525))) / 0.9)), (truthy(({ const bool t95378 = equal(mic_50024, Value(2.0)); !t95378 ? Value(t95378) : ({ Value t95375; t95375 = ({ const Value t95377 = ({ Value t95376 = G.ART2_708; element(t95376, get(G.S43_6761, NM(495), SITE(61526))); }); if (t95377.none()) goto L95374; get(t95377, NM(137), SITE(61527)); }); L95374: t95375; }); })) ? Value(3.0) : mic_50024)})}; invoke(t95372, NM(76), SITE(61528), t95373, uint32_t(1)); }); });
(void)({ const Value t95379 = G.stand8_6744; ({ const Value t95380[] = {made(SHAPE(1214), {Value((({ Value t95381 = get(get(G.S43_6761, NM(829), SITE(61529)), NM(1837), SITE(61530)); (num(t95381) * num(get(G.S43_6761, NM(2540), SITE(61531)))); }) / 0.9)), get(get(G.S43_6761, NM(2503), SITE(61532)), NM(1837), SITE(61533)), mic_50024})}; invoke(t95379, NM(76), SITE(61534), t95380, uint32_t(1)); }); });
(void)({ Value t95383 = G.pa_6743; ({ const bool t95382 = equal(get(get(G.S43_6761, NM(829), SITE(61535)), NM(2543), SITE(61536)), Value(0.0)); set(t95383, NM(442), Value(t95382), SITE(61537)); t95382; }); });
(void)({ const Value t95392 = ({ Arr* t95384 = array(24); spread(t95384, ({ const Value t95385[] = {call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95385, uint32_t(1)); })); spread(t95384, (truthy(({ const bool t95386 = equal(get(G.S43_6761, NM(1221), SITE(61538)), TX(3062)); !t95386 ? Value(t95386) : get(G.S43_6761, NM(702), SITE(61539)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95384->push(listed({Value(39.0), get(G.S43_6761, NM(1894), SITE(61540))})); t95384->push(listed({Value(26.0), get(get(G.S43_6761, NM(829), SITE(61541)), NM(484), SITE(61542))})); t95384->push(listed({Value(27.0), get(get(G.S43_6761, NM(829), SITE(61543)), NM(2544), SITE(61544))})); t95384->push(listed({Value(15.0), get(get(G.S43_6761, NM(829), SITE(61545)), NM(1913), SITE(61546))})); t95384->push(listed({Value(18.0), get(get(G.S43_6761, NM(829), SITE(61547)), NM(1844), SITE(61548))})); t95384->push(listed({Value(25.0), Value(((equal(get(G.S43_6761, NM(1221), SITE(61551)), TX(2385)) || G.airless_6774) ? 0.0 : ({ Value t95387 = get(get(G.S43_6761, NM(829), SITE(61549)), NM(578), SITE(61550)); (num(t95387) * num(G.thin3_6775)); })))})); t95384->push(listed({Value(45.0), (equal(get(G.S43_6761, NM(1221), SITE(61554)), TX(2385)) ? Value(0.0) : get(get(G.S43_6761, NM(829), SITE(61552)), NM(695), SITE(61553)))})); t95384->push(listed({Value(84.0), Value(equal(get(G.S43_6761, NM(1221), SITE(61555)), TX(2385)))})); t95384->push(listed({Value(85.0), get(get(G.S43_6761, NM(829), SITE(61556)), NM(695), SITE(61557))})); t95384->push(listed({Value(80.0), get(get(G.S43_6761, NM(829), SITE(61558)), NM(38), SITE(61559))})); t95384->push(listed({Value(81.0), get(get(G.S43_6761, NM(829), SITE(61560)), NM(38), SITE(61561))})); t95384->push(listed({Value(82.0), get(get(G.S43_6761, NM(829), SITE(61562)), NM(1012), SITE(61563))})); t95384->push(listed({Value(98.0), (equal(get(G.S43_6761, NM(1221), SITE(61566)), TX(2385)) ? Value(0.0) : get(get(G.S43_6761, NM(829), SITE(61564)), NM(500), SITE(61565)))})); t95384->push(listed({Value(79.0), Value((G.airless_6774 ? 0.0 : ({ Value t95388 = get(get(G.S43_6761, NM(829), SITE(61567)), NM(699), SITE(61568)); (num(t95388) * num(G.thin3_6775)); })))})); t95384->push(listed({Value(87.0), Value(G.aside6_6772)})); t95384->push(listed({Value(78.0), get(get(G.S43_6761, NM(829), SITE(61569)), NM(1795), SITE(61570))})); t95384->push(listed({Value(21.0), (truthy(({ const Value t95390 = ({ const Value t95389 = call(G.racing_6786, undefined, nullptr, uint32_t(0)); !truthy(t95389) ? t95389 : get(get(G.S43_6761, NM(2503), SITE(61573)), NM(1837), SITE(61574)); }); !truthy(t95390) ? t95390 : Value(!truthy(get(G.stand8_6744, NM(2098), SITE(61575)))); })) ? get(get(G.S43_6761, NM(829), SITE(61571)), NM(1837), SITE(61572)) : Value(0.0))})); t95384->push(listed({Value(22.0), (truthy(call(G.racing_6786, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6761, NM(829), SITE(61576)), NM(2543), SITE(61577)) : Value(0.0))})); t95384->push(listed({Value(4.0), (truthy(({ const bool t95391 = G.afoot_6773; t95391 ? Value(t95391) : get(G.host4_6742, NM(1394), SITE(61579)); })) ? Value(0.0) : get(G.S43_6761, NM(956), SITE(61578)))})); t95384->push(listed({Value(5.0), get(G.S43_6761, NM(2540), SITE(61580))})); t95384->push(listed({Value(2.0), Value((truthy(get(G.S43_6761, NM(2534), SITE(61581))) ? 1.0 : 0.0))})); t95384->push(listed({Value(12.0), get(get(get(G.S43_6761, NM(1137), SITE(61582)), NM(2346), SITE(61583)), NM(2289), SITE(61584))})); Value{t95384}; }); ({ const Value t95393[] = {Value(function(w6821, "", 1, {}, 2))}; invoke(t95392, NM(21), SITE(61585), t95393, uint32_t(1)); }); });
return undefined;
}
Value w6820(const Call& c) { (void)c;  return Value(f6820()); }
// card4 193974
Value f6833(bool on14_50071, Value asked6_50072) { Globals& G = *now_; if (missing(asked6_50072)) asked6_50072 = Value(false); 
if (truthy(({ const bool t95576 = on14_50071; !t95576 ? Value(t95576) : get(({ const Value t95575[] = {TX(5065)}; call(G.__6734, undefined, t95575, uint32_t(1)); }), NM(1158), SITE(61768)); }))) {
(void)(G.cardAt_6807 = (truthy(asked6_50072) ? Value((-9000000000.0)) : ({ const Value t95577 = global(NM(218), SITE(61769)); invoke(t95577, NM(219), SITE(61770), nullptr, uint32_t(0)); })));
}
Value H7_50073 = call(G.overHeat_6806, undefined, nullptr, uint32_t(0)); Value r4_50074 = ({ const Value t95578 = H7_50073; truthy(t95578) ? t95578 : get(G.S43_6761, NM(617), SITE(61771)); }); Value el2_50075 = ({ const Value t95579[] = {TX(5065)}; call(G.__6734, undefined, t95579, uint32_t(1)); }); Value b_50076 = ({ const Value t95580[] = {TX(5066)}; call(G.__6734, undefined, t95580, uint32_t(1)); }); bool can5_50077 = (!!truthy(({ Value t95582; t95582 = ({ const Value t95583 = r4_50074; if (t95583.none()) goto L95581; get(t95583, NM(610), SITE(61772)); }); L95581: t95582; })) && (!!truthy(H7_50073) || !equal(get(G.S43_6761, NM(603), SITE(61773)), TX(3062))));
if (truthy(({ const Value t95584 = r4_50074; !truthy(t95584) ? t95584 : Value(can5_50077); }))) {
(void)({ const bool t95585 = on14_50071; set(r4_50074, NM(1820), Value(t95585), SITE(61774)); t95585; });
}
(void)({ const bool t95586 = !on14_50071; set(el2_50075, NM(1158), Value(t95586), SITE(61775)); t95586; });
(void)({ const bool t95587 = (on14_50071 || !can5_50077); set(b_50076, NM(1158), Value(t95587), SITE(61776)); t95587; });
(void)({ const Value t95592 = (truthy(get(G.pad2_7150, NM(220), SITE(61780))) ? glue({({ const Value t95591 = ({ const Value t95588 = G.pad2_7150; ({ const Value t95589[] = {element(({ const Value t95590[] = {get(get(G.pad2_7150, NM(16), SITE(61777)), NM(956), SITE(61778))}; call(G.codes_5584, undefined, t95590, uint32_t(1)); }), 0.0)}; invoke(t95588, NM(91), SITE(61779), t95589, uint32_t(1)); }); }); truthy(t95591) ? t95591 : TX(5067); }), TX(5068)}) : TX(5069)); set(b_50076, NM(109), t95592, SITE(61781)); t95592; });
return undefined;
}
// function 196246
Value w6878(const Call& c) { (void)c;     Value q2_50207 = c[0]; 
return get(q2_50207, NM(495), SITE(62537));
}
// bare5 196826
Value f6890() { Globals& G = *now_; 
bool h4_50252 = ((!!truthy(get(G.pad2_7150, NM(220), SITE(62766))) && !!truthy(get(get(G.S43_6761, NM(2566), SITE(62767)), NM(1568), SITE(62768)))) && !truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96520 = get(G.body2_6735, NM(18), SITE(62769)); ({ const Value t96521[] = {TX(5058)}; invoke(t96520, NM(2082), SITE(62770), t96521, uint32_t(1)); }); }), Value(h4_50252))) {
{
(void)({ const Value t96522 = get(G.body2_6735, NM(18), SITE(62771)); ({ const Value t96523[] = {TX(5058), Value(h4_50252)}; invoke(t96522, NM(19), SITE(62772), t96523, uint32_t(2)); }); });
if (truthy(get(G.S43_6761, NM(1137), SITE(62773)))) {
{
(void)({ Value t96525 = G.mini_6749; ({ const Value t96524 = call(G.sideWant_6977, undefined, nullptr, uint32_t(0)); set(t96525, NM(2526), t96524, SITE(62774)); t96524; }); });
(void)({ const Value t96526 = G.mini_6749; ({ const Value t96527[] = {get(G.S43_6761, NM(1137), SITE(62775)), get(get(get(G.S43_6761, NM(1137), SITE(62776)), NM(2346), SITE(62777)), NM(2006), SITE(62778))}; invoke(t96526, NM(2527), SITE(62779), t96527, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96530 = G.tour_7079; ({ const double t96529 = ({ const double t96528 = 0.0; set(G.strip5_6753, NM(1822), Value(t96528), SITE(62780)); t96528; }); set(t96530, NM(1822), Value(t96529), SITE(62781)); t96529; }); });
return undefined;
}
// c2 545
Value f6992(Value v_50548, Value unit5_50540) { Globals& G = *now_; 
return ({ const Value t98132 = G.U_21; ({ const Value t98133[] = {unit5_50540, v_50548}; invoke(t98132, NM(267), SITE(64534), t98133, uint32_t(2)); }); });
}
// function 826
Value w7041(const Call& c) { (void)c;     Value a2_50712 = c[0]; Value b_50713 = c[1]; 
return add(add(a2_50712, b_50713), Value(9.0));
}
// function 967
Value w7068(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50797 = c.fn->held_()[0];  Value k_50811 = c[0]; 
Value o_50812 = ({ Arr* t98723 = array(1); spread(t98723, element(all6_50797, k_50811)); Value{t98723}; });
(void)({ const Value t98724 = element(G.SIDE_116, k_50811); put(o_50812, Value(1.0), t98724); t98724; });
return o_50812;
}
// live 1697
Value w7172(const Call& c) { (void)c;   const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value DIN3_51212 = c.fn->held_()[2]; const Value num22_51208 = c.fn->held_()[3]; const Value U2_51210 = c.fn->held_()[4]; const Value clk2_51199 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value clamp64_51201 = c.fn->held_()[8];  Value p_51373 = c[0]; Value S44_51374 = c[1]; Value D11_51375 = c[2]; Value v_51376 = c[3]; 
Value t_51377 = get(v_51376, NM(174), SITE(65968)); Value R6_51378 = TX(5586);
(void)({ const Value t99823 = p_51373; ({ const Value t99824[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99825[] = {t_51377, D11_51375}; call(fuel2_51205, undefined, t99825, uint32_t(2)); }), R6_51378}; invoke(t99823, NM(2738), SITE(65969), t99824, uint32_t(7)); }); });
(void)({ const Value t99826 = p_51373; ({ const Value t99827[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99828[] = {t_51377}; call(water5_51204, undefined, t99828, uint32_t(1)); }), R6_51378}; invoke(t99826, NM(2738), SITE(65970), t99827, uint32_t(7)); }); });
(void)({ const Value t99829 = p_51373; ({ const Value t99830[] = {get(v_51376, NM(38), SITE(65971)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t99831 = v_51376; ({ const Value t99832[] = {TX(5587), TX(5588)}; invoke(t99831, NM(190), SITE(65972), t99832, uint32_t(2)); }); }), ({ Obj* t99833 = object(2); copyInto(t99833, DIN3_51212); t99833->put(NM(1960), Value(20.0)); Value{t99833}; })}; invoke(t99829, NM(2732), SITE(65973), t99830, uint32_t(6)); }); });
(void)({ const Value t99834[] = {p_51373, get(v_51376, NM(1110), SITE(65974)), Value((-90.0)), Value(28.0), Value(19.0), TX(5587), Value(44.0)}; call(num22_51208, undefined, t99834, uint32_t(7)); });
(void)({ const Value t99835 = p_51373; ({ const Value t99836[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5589), ({ const Value t99837 = get(v_51376, NM(220), SITE(65975)); !truthy(t99837) ? t99837 : Value(!truthy(get(t_51377, NM(2532), SITE(65976)))); }), TX(5590)}; invoke(t99835, NM(133), SITE(65977), t99836, uint32_t(6)); }); });
if (truthy(get(v_51376, NM(220), SITE(65978)))) {
(void)({ const Value t99838 = p_51373; ({ const Value t99839[] = {glue({Value(Jround(num(({ const Value t99840 = U2_51210; ({ const Value t99841[] = {TX(5299), ({ const Value t99842 = get(t_51377, NM(2533), SITE(65979)); !t99842.none() ? t99842 : Value(20.0); })}; invoke(t99840, NM(267), SITE(65980), t99841, uint32_t(2)); }); })))), TX(5591)}), Value(77.0), Value(79.0), Value(9.0), TX(5587), made(SHAPE(1301), {Value(1.0), Value(100.0)})}; invoke(t99838, NM(39), SITE(65981), t99839, uint32_t(6)); }); });
}
for (Walk t99843(listed({listed({Value((-90.0)), ({ const Value t99845[] = {Value(((-126.0) + (252.0 * num(f7153(v_51376, f7149(D11_51375, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t99845, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t99846 = p_51373; ({ const Value t99847[] = {S44_51374, get(v_51376, NM(0), SITE(65982))}; invoke(t99846, NM(1502), SITE(65983), t99847, uint32_t(2)); }); })})})); t99843.next();) { const Value t99844 = listOf(t99843.now()); Value x_51379 = element(t99844, 0.0); Value w_51380 = element(t99844, 1.0);
{
(void)({ const Value t99848 = p_51373; ({ const Value t99849[] = {x_51379, Value((-14.0)), w_51380, TX(1389), Value(57.0), Value(3.0), R6_51378, Value(0.0)}; invoke(t99848, NM(1512), SITE(65984), t99849, uint32_t(8)); }); });
(void)({ const Value t99850 = p_51373; ({ const Value t99851[] = {x_51379, Value((-14.0)), Value(10.5), TX(5592)}; invoke(t99850, NM(349), SITE(65985), t99851, uint32_t(4)); }); });
(void)({ const Value t99852 = p_51373; ({ const Value t99853[] = {x_51379, Value((-14.0)), Value(10.5), Value(1.0), TX(5593)}; invoke(t99852, NM(48), SITE(65986), t99853, uint32_t(5)); }); });
}
}
return undefined;
}
// live 1823
Value w7184(const Call& c) { (void)c; Value self = c.self;  const Value water5_51204 = c.fn->held_()[0]; const Value oilP2_51202 = c.fn->held_()[1]; const Value fuel2_51205 = c.fn->held_()[2]; const Value oilT2_51203 = c.fn->held_()[3]; const Value volt2_51207 = c.fn->held_()[4]; const Value num22_51208 = c.fn->held_()[5]; const Value ITAL_51216 = c.fn->held_()[6];  Value p_51423 = c[0]; Value S44_51424 = c[1]; Value D11_51425 = c[2]; Value v_51426 = c[3]; 
Value t_51427 = get(v_51426, NM(174), SITE(66076));
(void)({ const Value t100018 = listed({({ const Value t100012[] = {t_51427}; call(water5_51204, undefined, t100012, uint32_t(1)); }), ({ const Value t100013[] = {t_51427}; call(oilP2_51202, undefined, t100013, uint32_t(1)); }), ({ const Value t100014[] = {t_51427, D11_51425}; call(fuel2_51205, undefined, t100014, uint32_t(2)); }), ({ const Value t100015[] = {t_51427}; call(oilT2_51203, undefined, t100015, uint32_t(1)); }), ({ const Value t100016[] = {t_51427}; call(volt2_51207, undefined, t100016, uint32_t(1)); }), Value((num(({ const Value t100017[] = {t_51427}; call(volt2_51207, undefined, t100017, uint32_t(1)); })) * 0.8))}); ({ const Value t100019[] = {Value(function(w7185, "", 2, {p_51423, self}, 2))}; invoke(t100018, NM(21), SITE(66077), t100019, uint32_t(1)); }); });
(void)({ const Value t100020[] = {p_51423, get(v_51426, NM(1110), SITE(66078)), Value(122.0), Value(9.0), Value(24.0), TX(5647), Value(60.0)}; call(num22_51208, undefined, t100020, uint32_t(7)); });
(void)({ const Value t100021 = p_51423; ({ const Value t100022[] = {get(v_51426, NM(2740), SITE(66079)), Value(122.0), Value(26.0), Value(7.8), TX(5651), made(SHAPE(1299), {Value(60.0)})}; invoke(t100021, NM(39), SITE(66080), t100022, uint32_t(6)); }); });
(void)({ const Value t100023 = p_51423; ({ const Value t100024[] = {get(v_51426, NM(38), SITE(66081)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t100025 = v_51426; ({ const Value t100026[] = {TX(5647), TX(5654)}; invoke(t100025, NM(190), SITE(66082), t100026, uint32_t(2)); }); }), ({ Obj* t100027 = object(2); copyInto(t100027, ITAL_51216); t100027->put(NM(1960), Value(24.0)); Value{t100027}; })}; invoke(t100023, NM(2732), SITE(66083), t100024, uint32_t(6)); }); });
(void)({ const Value t100028 = p_51423; ({ const Value t100029[] = {Value(0.0), Value((-8.0)), ({ const Value t100030 = p_51423; ({ const Value t100031[] = {S44_51424, get(v_51426, NM(0), SITE(66084))}; invoke(t100030, NM(1502), SITE(66085), t100031, uint32_t(2)); }); }), TX(5537), Value(69.0), Value(5.0), TX(5655), Value(14.0)}; invoke(t100028, NM(1512), SITE(66086), t100029, uint32_t(8)); }); });
(void)({ const Value t100032 = p_51423; ({ const Value t100033[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1913)}; invoke(t100032, NM(349), SITE(66087), t100033, uint32_t(4)); }); });
(void)({ const Value t100034 = p_51423; ({ const Value t100035[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5656)}; invoke(t100034, NM(48), SITE(66088), t100035, uint32_t(5)); }); });
return undefined;
}
// back 2716
Value w7249(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_51908 = c[0]; Value S44_51909 = c[1]; Value D11_51910 = c[2]; 
Value W9_51911 = TX(4408); Value st6_51912 = made(SHAPE(1321), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_51913 = TX(5925);
(void)({ const Value t101317 = p_51908; ({ const Value t101318[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101319 = p_51908; ({ const Value t101320[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5926), TX(5724), TX(408)}; invoke(t101319, NM(335), SITE(66842), t101320, uint32_t(7)); }); }), TX(5927), Value(1.2)}; invoke(t101317, NM(581), SITE(66843), t101318, uint32_t(5)); }); });
(void)({ const Value t101321 = p_51908; ({ const Value t101322[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5928), TX(423), Value(1.4)}; invoke(t101321, NM(581), SITE(66844), t101322, uint32_t(5)); }); });
for (Walk t101323(listed({Value((-1.0)), Value(1.0)})); t101323.next();) { Value k_51914 = t101323.now();
{
Value T6_51915 = listed({Value((num(k_51914) * 66.0)), Value((-58.0)), Value((num(k_51914) * 104.0)), Value((-46.0)), Value((num(k_51914) * 166.0)), Value(24.0), Value((num(k_51914) * 166.0)), Value(46.0), Value((num(k_51914) * 126.0)), Value(66.0), Value((num(k_51914) * 66.0)), Value(72.0), Value((num(k_51914) * 10.0)), Value(60.0), Value((num(k_51914) * 4.0)), Value(6.0), Value((num(k_51914) * 10.0)), Value((-46.0))});
(void)({ const Value t101324 = p_51908; ({ const Value t101325[] = {T6_51915, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(652), Value(5.0)}; invoke(t101324, NM(581), SITE(66845), t101325, uint32_t(5)); }); });
(void)({ const Value t101326 = p_51908; ({ const Value t101327[] = {T6_51915, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(432), Value(2.0)}; invoke(t101326, NM(581), SITE(66846), t101327, uint32_t(5)); }); });
(void)({ const Value t101328 = p_51908; ({ const Value t101329[] = {Value((num(k_51914) * 66.0)), Value(6.0), Value(58.0), TX(5517)}; invoke(t101328, NM(349), SITE(66847), t101329, uint32_t(4)); }); });
(void)({ const Value t101330 = p_51908; ({ const Value t101331[] = {Value((num(k_51914) * 66.0)), Value(6.0), Value(55.4), TX(672), TX(5928)}; invoke(t101330, NM(914), SITE(66848), t101331, uint32_t(5)); }); });
(void)({ const Value t101332 = p_51908; ({ const Value t101333[] = {Value((num(k_51914) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_51913}; invoke(t101332, NM(48), SITE(66849), t101333, uint32_t(5)); }); });
}
}
(void)({ const Value t101334 = p_51908; ({ const Value t101335[] = {S44_51909, Value(53.0), made(SHAPE(1295), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_51911, W9_51911, W9_51911}), TX(5929)})}; invoke(t101334, NM(2733), SITE(66850), t101335, uint32_t(3)); }); });
(void)({ const Value t101336 = p_51908; ({ const Value t101337[] = {S44_51909, get(S44_51909, NM(24), SITE(66851)), get(S44_51909, NM(130), SITE(66852)), Value(51.4), Value(4.0), TX(5930)}; invoke(t101336, NM(1112), SITE(66853), t101337, uint32_t(6)); }); });
(void)({ const Value t101338 = p_51908; ({ const Value t101339[] = {S44_51909, Value(37.0), Value(9.6), W9_51911, made(SHAPE(1296), {st6_51912, TX(5547)})}; invoke(t101338, NM(2734), SITE(66854), t101339, uint32_t(5)); }); });
(void)({ const Value t101340 = p_51908; ({ const Value t101341[] = {add(TX(5584), get(S44_51909, NM(2735), SITE(66855))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5931), made(SHAPE(1299), {Value(46.0)})}; invoke(t101340, NM(440), SITE(66856), t101341, uint32_t(6)); }); });
(void)({ const Value t101342[] = {p_51908, Value(66.0), Value(6.0), Value(53.0), f7149(D11_51910, TOP17_51221, bodyOf3_51211), made(SHAPE(1323), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101343 = object(2); copyInto(t101343, st6_51912); t101343->put(NM(4), Value(0.62)); Value{t101343}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51229, undefined, t101342, uint32_t(6)); });
(void)({ const Value t101344 = p_51908; ({ const Value t101345[] = {get(U2_51210, NM(126), SITE(66857)), Value(66.0), Value((-14.0)), Value(6.2), TX(5931)}; invoke(t101344, NM(440), SITE(66858), t101345, uint32_t(5)); }); });
for (Walk t101346(listed({Value((-1.0)), Value(1.0)})); t101346.next();) { Value k_51916 = t101346.now();
(void)({ const Value t101347 = p_51908; ({ const Value t101348[] = {Value(((num(k_51916) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5879), TX(5932), Value(0.8)}; invoke(t101347, NM(154), SITE(66859), t101348, uint32_t(8)); }); });
}
(void)({ const Value t101349 = get(self, NM(1253), SITE(66860)); ({ const Value t101350[] = {Value(function(w7250, "", 2, {clk2_51199, p_51908, W9_51911}, 2))}; invoke(t101349, NM(21), SITE(66861), t101350, uint32_t(1)); }); });
return undefined;
}
// function 3237
Value w7294(const Call& c) { (void)c;   const Value p_52243 = c.fn->held_()[0];  const Value t102154 = listOf(c[0]); Value c2_52254 = element(t102154, 0.0); Value on14_52255 = element(t102154, 1.0); Value i_52256 = c[1]; 
return ({ const Value t102155 = p_52243; ({ const Value t102156[] = {Value(((-20.0) + (num(i_52256) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52255) ? c2_52254 : TX(5539))}; invoke(t102155, NM(476), SITE(67315), t102156, uint32_t(6)); }); });
}
// max 3471
Value w7318(const Call& c) { (void)c;     Value r4_52397 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52397) * 1.1) / 1000.0)) * 1000.0)));
}
// rect 4952
Value w7420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53044 = c[0]; Value t_53045 = c[1]; Value w_53046 = c[2]; Value h4_53047 = c[3]; Value c2_53048 = c[4]; 
if (truthy(({ const Value t103698 = get(self, NM(36), SITE(68296)); !truthy(t103698) ? t103698 : ({ const Value t103696 = self; ({ const Value t103697[] = {add(l_53044, Value((num(w_53046) / 2.0))), add(t_53045, Value((num(h4_53047) / 2.0)))}; invoke(t103696, NM(159), SITE(68297), t103697, uint32_t(2)); }); }); }))) {
(void)({ const Value t103699[] = {l_53044, t_53045, w_53046, h4_53047, c2_53048}; call(superGet(HOMECLASS, NM(120), false, self), self, t103699, uint32_t(5)); });
} else {
if (truthy(({ const bool t103705 = equal(Value(kindOf(c2_53048)), TX(523)); !t103705 ? Value(t103705) : ({ const Value t103704 = ({ const Value t103700 = self; ({ const Value t103701[] = {c2_53048}; invoke(t103700, NM(1744), SITE(68298), t103701, uint32_t(1)); }); }); truthy(t103704) ? t103704 : Value((less(get(({ const Value t103702[] = {c2_53048}; call(G.hue_149, undefined, t103702, uint32_t(1)); }), NM(103), SITE(68299)), Value(0.5), 1) && less(get(({ const Value t103703[] = {c2_53048}; call(G.hue_149, undefined, t103703, uint32_t(1)); }), NM(117), SITE(68300)), Value(0.3), 1))); }); }))) {
(void)({ const Value t103706[] = {l_53044, t_53045, w_53046, h4_53047, c2_53048}; call(superGet(HOMECLASS, NM(120), false, self), self, t103706, uint32_t(5)); });
}
}
return undefined;
}
// X 5625
Value w7479(const Call& c) { (void)c;     Value f3_53322 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53322))));
}
// pos 6018
Value w7510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53493 = c[0]; Value r4_53494 = c[1]; 
Value f3_53495 = ({ const Value t105303[] = {Value((num(r4_53494) / num(get(S44_53493, NM(130), SITE(69313)))))}; call(G.clamp2_136, undefined, t105303, uint32_t(1)); }); const Value t105306 = listOf(({ const Value t105304 = self; ({ const Value t105305[] = {f3_53495, Value(1.0)}; invoke(t105304, NM(81), SITE(69314), t105305, uint32_t(2)); }); })); Value a2_53496 = element(t105306, 0.0); Value b_53497 = element(t105306, 1.0);
return (less(f3_53495, Value(0.34), 0) ? listed({add(a2_53496, Value(6.0)), add(b_53497, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53496, Value(3.0)), ({ Value t105307 = add(b_53497, Value(8.0)); add(t105307, Value((num(f3_53495) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 8920
Value w7845(const Call& c) { (void)c;   const Value v_54994 = c.fn->held_()[0];  const Value t109171 = listOf(c[0]); Value w_54995 = element(t109171, 0.0); Value g_54996 = element(t109171, 1.0); Value i_54997 = c[1]; 
return listed({(equal(i_54997, Value(1.0)) ? TX(6824) : (equal(i_54997, Value(2.0)) ? TX(6825) : w_54995)), element(v_54994, i_54997), g_54996});
}
// whirlOf 9979
Value w7920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55368 = c[0]; Value r4_55369 = c[1]; 
return (truthy(get(self, NM(1579), SITE(73305))) ? ({ const Value t109950[] = {Value(({ double t109954 = (std::fabs(num(v_55368)) / num(({ const Value t109951 = r4_55369; truthy(t109951) ? t109951 : Value(0.33); }))); (t109954 * num(({ const Value t109952[] = {({ const Value t109953 = get(self, NM(1164), SITE(73304)); truthy(t109953) ? t109953 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t109952, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t109950, uint32_t(3)); }) : Value(0.0));
}
// function 10190
Value w7934(const Call& c) { (void)c;   const Value q2_55571 = c.fn->held_()[0]; const double k_55570 = num(c.fn->held_()[1]);  Value v_55572 = c[0]; Value i_55573 = c[1]; 
double a2_55574 = ((num(element(q2_55571, i_55573)) / 255.0) * 0.8); double b_55575 = ((num(v_55572) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_55574 + ((b_55575 - a2_55574) * k_55570)) + 0.035) / 0.8)));
}
// n1 10863
Value w8011(const Call& c) { (void)c;     Value v_55874 = c[0]; 
double g_55875 = num(({ const Value t110830 = ({ const Value t110828 = global(NM(14), SITE(73842)); ({ Arr* t110829 = array(1); spread(t110829, v_55874); const Value t110829r = invoke(t110828, NM(1881), SITE(73843), t110829->a, uint32_t(t110829->n)); keep(t110829); t110829r; }); }); truthy(t110830) ? t110830 : Value(1.0); }));
return ({ const Value t110831 = v_55874; ({ const Value t110832[] = {Value(function(w8012, "", 1, {Value(g_55875)}, 2))}; invoke(t110831, NM(16), SITE(73844), t110832, uint32_t(1)); }); });
}
// function 11357
Value w8079(const Call& c) { (void)c;     Value q2_56150 = c[0]; 
return ({ const Value t111327 = q2_56150; ({ const Value t111328[] = {TX(1)}; invoke(t111327, NM(17), SITE(73973), t111328, uint32_t(1)); }); });
}
// back 12216
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56320 = c[0]; 
for (Walk t111987(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t111987.next();) { const Value t111988 = listOf(t111987.now()); Value y_56321 = element(t111988, 0.0); Value x_56322 = element(t111988, 1.0);
(void)({ const Value t111989 = P15_56320; ({ const Value t111990[] = {({ const Value t111991[] = {Value((num(x_56322) - 4.0)), y_56321, add(x_56322, Value(3.0)), add(y_56321, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t111991, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111989, NM(129), SITE(74190), t111990, uint32_t(3)); }); });
}
(void)({ const Value t111992 = P15_56320; ({ const Value t111993[] = {TX(6992), Value(0.9), TX(123), Value(0.9)}; invoke(t111992, NM(117), SITE(74191), t111993, uint32_t(4)); }); });
(void)({ const Value t111994 = P15_56320; ({ const Value t111995[] = {TX(6993), Value(0.6), TX(123), Value(0.7)}; invoke(t111994, NM(128), SITE(74192), t111995, uint32_t(4)); }); });
(void)({ const Value t111996[] = {P15_56320, ({ const Value t111997[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t111997, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t111996, uint32_t(4)); });
(void)({ const Value t111998[] = {P15_56320, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7233, undefined, t111998, uint32_t(7)); });
(void)({ const Value t111999 = P15_56320; ({ const Value t112000[] = {({ const Value t112001[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t112001, uint32_t(5)); }), TX(70)}; invoke(t111999, NM(116), SITE(74193), t112000, uint32_t(2)); }); });
(void)({ const Value t112002[] = {P15_56320, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7230, undefined, t112002, uint32_t(5)); });
(void)({ const Value t112003 = P15_56320; ({ const Value t112004[] = {({ const Value t112005[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t112005, uint32_t(5)); }), TX(119)}; invoke(t112003, NM(116), SITE(74194), t112004, uint32_t(2)); }); });
(void)({ const Value t112006 = P15_56320; ({ const Value t112007[] = {({ const Value t112008[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t112008, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112006, NM(116), SITE(74195), t112007, uint32_t(3)); }); });
(void)({ const Value t112009[] = {P15_56320, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7234, undefined, t112009, uint32_t(4)); });
(void)({ const Value t112010 = P15_56320; ({ const Value t112011[] = {TX(287), ({ const Value t112012[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t112012, uint32_t(5)); })}; invoke(t112010, NM(133), SITE(74196), t112011, uint32_t(2)); }); });
(void)({ const Value t112013[] = {P15_56320, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t112013, uint32_t(4)); });
return undefined;
}
// first 14392
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56688 = c[0]; 
(void)({ const Value t114256[] = {P15_56688, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114256, uint32_t(4)); });
return undefined;
}
// drawbar 14517
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56720 = c[0]; Value t114400 = c[1]; if (t114400.undef()) t114400 = Value(46.0); Value y_56721 = t114400; Value t114401 = c[2]; if (t114401.undef()) t114401 = Value(46.0); Value w_56722 = t114401; 
(void)({ const Value t114402 = P15_56720; ({ const Value t114403[] = {glue({TX(89), w_56722, TX(1), add(y_56721, Value(6.0)), TX(7129), Value((num(y_56721) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114402, NM(128), SITE(74885), t114403, uint32_t(4)); }); });
(void)({ const Value t114404 = P15_56720; ({ const Value t114405[] = {glue({TX(89), w_56722, TX(1), add(y_56721, Value(3.4)), TX(7129), Value((num(y_56721) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114404, NM(128), SITE(74886), t114405, uint32_t(4)); }); });
(void)({ const Value t114406 = P15_56720; ({ const Value t114407[] = {({ const Value t114408[] = {Value((-6.0)), Value((num(y_56721) - 9.0)), Value(6.0), add(y_56721, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114408, uint32_t(5)); }), TX(119)}; invoke(t114406, NM(116), SITE(74887), t114407, uint32_t(2)); }); });
(void)({ const Value t114409 = P15_56720; ({ const Value t114410[] = {({ const Value t114411[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56721, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114411, uint32_t(5)); }), TX(128)}; invoke(t114409, NM(116), SITE(74888), t114410, uint32_t(2)); }); });
(void)({ const Value t114412 = P15_56720; ({ const Value t114413[] = {({ const Value t114414[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114414, uint32_t(4)); }), TX(154)}; invoke(t114412, NM(116), SITE(74889), t114413, uint32_t(2)); }); });
return undefined;
}
// lid 14959
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56817 = c[0]; Value y_56818 = c[1]; Value col_56819 = c[2]; Value front7_56820 = c[3]; Value t114949 = c[4]; if (t114949.undef()) t114949 = TX(119); Value stripe_56821 = t114949; Value t114950 = c[5]; if (t114950.undef()) t114950 = Value(12.6); Value r4_56822 = t114950; 
if (truthy(({ const Value t114951 = P15_56817; invoke(t114951, NM(200), SITE(75062), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114952 = P15_56817; ({ const Value t114953[] = {({ const Value t114954[] = {Value((-7.0)), Value((num(y_56818) - 18.0)), Value(7.0), Value((num(y_56818) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t114954, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t114952, NM(116), SITE(75063), t114953, uint32_t(2)); }); });
Value d_56823 = ({ const Value t114955[] = {listed({Value(((-num(r4_56822)) * 0.78)), Value((num(y_56818) - (num(r4_56822) * 1.12))), Value(5.0)}), listed({Value((num(r4_56822) * 0.78)), Value((num(y_56818) - (num(r4_56822) * 1.12))), Value(5.0)}), listed({r4_56822, Value((num(y_56818) - 1.0)), Value(9.0)}), listed({Value((num(r4_56822) * 0.86)), add(y_56818, Value((num(r4_56822) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_56818, Value((num(r4_56822) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_56822)) * 0.86)), add(y_56818, Value((num(r4_56822) * 0.9))), Value(10.0)}), listed({Value((-num(r4_56822))), Value((num(y_56818) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t114955, uint32_t(7)); });
(void)({ const Value t114956 = P15_56817; ({ const Value t114957[] = {d_56823, col_56819}; invoke(t114956, NM(116), SITE(75064), t114957, uint32_t(2)); }); });
if (!truthy(front7_56820)) {
{
(void)({ const Value t114958 = P15_56817; ({ const Value t114959[] = {({ const Value t114960[] = {Value((-1.8)), Value((num(y_56818) - num(r4_56822))), Value(1.8), add(y_56818, Value((num(r4_56822) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t114960, uint32_t(5)); }), stripe_56821, Value(0.8)}; invoke(t114958, NM(116), SITE(75065), t114959, uint32_t(3)); }); });
(void)({ const Value t114961 = P15_56817; ({ const Value t114962[] = {({ const Value t114963[] = {Value(((-num(r4_56822)) * 0.7)), Value((num(y_56818) - (num(r4_56822) * 1.05))), Value((num(r4_56822) * 0.7)), Value((num(y_56818) - (num(r4_56822) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t114963, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114961, NM(116), SITE(75066), t114962, uint32_t(3)); }); });
}
}
(void)({ const Value t114964 = P15_56817; ({ const Value t114965[] = {d_56823, Value((num(y_56818) - (num(r4_56822) * 1.2))), add(y_56818, Value((num(r4_56822) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114964, NM(127), SITE(75067), t114965, uint32_t(4)); }); });
if (truthy(front7_56820)) {
{
Value v_56824 = ({ const Value t114966[] = {Value((num(y_56818) - 4.6)), Value((num(r4_56822) * 0.82)), add(y_56818, Value(5.0)), Value((num(r4_56822) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t114966, uint32_t(7)); });
(void)({ const Value t114967 = P15_56817; ({ const Value t114968[] = {v_56824, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t114967, NM(116), SITE(75068), t114968, uint32_t(2)); }); });
(void)({ const Value t114969 = P15_56817; ({ const Value t114970[] = {v_56824, Value((num(y_56818) - 5.0)), add(y_56818, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t114969, NM(127), SITE(75069), t114970, uint32_t(4)); }); });
(void)({ const Value t114971 = P15_56817; ({ const Value t114972[] = {v_56824, Value(0.6), TX(70), Value(0.8)}; invoke(t114971, NM(117), SITE(75070), t114972, uint32_t(4)); }); });
for (Walk t114973(listed({Value(0.0)})); t114973.next();) { Value x_56825 = t114973.now();
(void)({ const Value t114974 = P15_56817; ({ const Value t114975[] = {({ const Value t114976[] = {Value((-4.0)), Value((num(y_56818) - (num(r4_56822) * 0.92))), Value(4.0), Value((num(y_56818) - (num(r4_56822) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t114976, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t114974, NM(116), SITE(75071), t114975, uint32_t(3)); }); });
}
}
}
(void)({ const Value t114977 = P15_56817; ({ const Value t114978[] = {d_56823, Value(0.5), TX(70), Value(0.6)}; invoke(t114977, NM(117), SITE(75072), t114978, uint32_t(4)); }); });
return undefined;
}
// moonrig 15689
Value w8392(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56944 = c[0]; 
return f109(({ Obj* t115854 = object(5); t115854->put(NM(152), Value(0.35)); t115854->put(NM(142), G.BOX_467); t115854->put(NM(271), TX(13)); copyInto(t115854, q2_56944); t115854->put(NM(147), ({ Obj* t115855 = object(2); t115855->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115855, ({ const Value t115856 = get(q2_56944, NM(147), SITE(75418)); truthy(t115856) ? t115856 : Value(object()); })); Value{t115855}; })); Value{t115854}; }));
}
// len 19683
Value w8547(const Call& c) { (void)c;     Value a2_57704 = c[0]; 
return Value(({ Value t121027 = element(a2_57704, 0.0); Value t121028 = element(a2_57704, 1.0); Jhypot({num(t121027), num(t121028), num(element(a2_57704, 2.0))}); }));
}
// function 20218
Value w8621(const Call& c) { (void)c;     Value q2_57907 = c[0]; 
return ({ const Value t121440 = ({ const Value t121438 = q2_57907; ({ const Value t121439[] = {TX(1)}; invoke(t121438, NM(20), SITE(77456), t121439, uint32_t(1)); }); }); ({ const Value t121441[] = {global(NM(305), SITE(77457))}; invoke(t121440, NM(16), SITE(77458), t121441, uint32_t(1)); }); });
}
// function 23382
Value w8626(const Call& c) { (void)c;   const Value q2_57915 = c.fn->held_()[0]; const Value k_57924 = c.fn->held_()[1];  Value d_57931 = c[0]; Value i_57932 = c[1]; 
return Value((({ Value t121515 = element(element(q2_57915, add(i_57932, Value(1.0))), k_57924); (num(t121515) - num(element(element(q2_57915, i_57932), k_57924))); }) / num(d_57931)));
}
// function 23805
Value w8636(const Call& c) { (void)c;   const Value U2_57961 = c.fn->held_()[0];  Value v_57991 = c[0]; 
return Value(({ double t121582 = ({ Value t121580 = element(v_57991, 0.0); (num(t121580) * num(element(U2_57961, 0.0))); }); (t121582 + ({ Value t121581 = element(v_57991, 1.0); (num(t121581) * num(element(U2_57961, 1.0))); })); }));
}
// draw 26173
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58368 = c[0]; 
for (Walk t123479(listed({Value((-1.0)), Value(1.0)})); t123479.next();) { Value k_58370 = t123479.now();
(void)({ const Value t123480[] = {P15_58368, listed({listed({Value((num(k_58370) * 5.0)), Value(2.4)}), listed({Value((num(k_58370) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123480, uint32_t(5)); });
}
(void)({ const Value t123481[] = {P15_58368, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123481, uint32_t(5)); });
(void)({ const Value t123482[] = {P15_58368, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123482, uint32_t(4)); });
Value h4_58369 = ({ const Value t123483[] = {TX(8445)}; call(G.half_737, undefined, t123483, uint32_t(1)); });
(void)({ const Value t123484 = P15_58368; ({ const Value t123485[] = {h4_58369, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123484, NM(127), SITE(78228), t123485, uint32_t(4)); }); });
(void)({ const Value t123486 = P15_58368; ({ const Value t123487[] = {h4_58369, Value(0.4), TX(70), Value(0.8)}; invoke(t123486, NM(117), SITE(78229), t123487, uint32_t(4)); }); });
(void)({ const Value t123488 = P15_58368; ({ const Value t123489[] = {({ const Value t123490[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123490, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123488, NM(117), SITE(78230), t123489, uint32_t(4)); }); });
return undefined;
}
// st6 27554
Value f8814(Value v_58683, Value m3_58684, Value q2_58671) { 
return listed({element(v_58683, 0.0), element(v_58683, 1.0), Value((num(element(v_58683, 2.0)) * num(m3_58684))), get(q2_58671, NM(61), SITE(79145)), get(q2_58671, NM(61), SITE(79146))});
}
// dash 30734
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59425 = c[0]; 
(void)({ const Value t130838[] = {P15_59425, TX(9865), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t130838, uint32_t(6)); });
Value p_59426 = TX(9866);
(void)({ const Value t130839 = P15_59425; ({ const Value t130840[] = {p_59426, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t130839, NM(116), SITE(80973), t130840, uint32_t(2)); }); });
(void)({ const Value t130841 = P15_59425; ({ const Value t130842[] = {p_59426, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t130841, NM(127), SITE(80974), t130842, uint32_t(4)); }); });
(void)({ const Value t130843 = P15_59425; ({ const Value t130844[] = {p_59426, Value(0.7), TX(70), Value(0.9)}; invoke(t130843, NM(117), SITE(80975), t130844, uint32_t(4)); }); });
(void)({ const Value t130845 = P15_59425; ({ const Value t130846[] = {({ const Value t130847[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t130847, uint32_t(3)); }), TX(70)}; invoke(t130845, NM(116), SITE(80976), t130846, uint32_t(2)); }); });
{ double i_59427 = 0.0;
for (; (i_59427 < 4.0); (i_59427 = (i_59427 + 1.0))) {
{
(void)({ const Value t130849 = P15_59425; ({ const Value t130850[] = {({ const Value t130851[] = {Value((18.6 + (i_59427 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t130851, uint32_t(5)); }), TX(70)}; invoke(t130849, NM(116), SITE(80977), t130850, uint32_t(2)); }); });
(void)({ const Value t130852 = P15_59425; ({ const Value t130853[] = {({ const Value t130854[] = {Value((19.2 + (i_59427 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t130854, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t130852, NM(116), SITE(80978), t130853, uint32_t(2)); }); });
}
} }
(void)({ const Value t130855 = P15_59425; ({ const Value t130856[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t130855, NM(117), SITE(80979), t130856, uint32_t(4)); }); });
(void)({ const Value t130857 = P15_59425; ({ const Value t130858[] = {TX(9868), Value(0.5), TX(70), Value(0.8)}; invoke(t130857, NM(117), SITE(80980), t130858, uint32_t(4)); }); });
(void)({ const Value t130859 = P15_59425; ({ const Value t130860[] = {TX(9869), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t130859, NM(127), SITE(80981), t130860, uint32_t(4)); }); });
(void)({ const Value t130861[] = {P15_59425, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t130861, uint32_t(5)); });
return undefined;
}
// bonnet 31276
Value w8979(const Call& c) { (void)c;     Value P15_59556 = c[0]; 
(void)({ const Value t131745 = P15_59556; ({ const Value t131746[] = {TX(10039), TX(70)}; invoke(t131745, NM(116), SITE(81329), t131746, uint32_t(2)); }); });
Value d_59557 = TX(10040);
(void)({ const Value t131747 = P15_59556; ({ const Value t131748[] = {d_59557, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131747, NM(127), SITE(81330), t131748, uint32_t(4)); }); });
(void)({ const Value t131749 = P15_59556; ({ const Value t131750[] = {d_59557, Value(0.35), TX(123), Value(0.5)}; invoke(t131749, NM(117), SITE(81331), t131750, uint32_t(4)); }); });
(void)({ const Value t131751 = P15_59556; ({ const Value t131752[] = {TX(10041), TX(70)}; invoke(t131751, NM(116), SITE(81332), t131752, uint32_t(2)); }); });
return undefined;
}
// tan 35624
Value f9212(double i_61005, Value shut3_60996, Value n3_60997, Value a2_60995) { 
Value p_61006 = f9210(i_61005, shut3_60996, a2_60995, n3_60997); Value u_61007 = f9210((i_61005 - 1.0), shut3_60996, a2_60995, n3_60997); Value v_61008 = f9210((i_61005 + 1.0), shut3_60996, a2_60995, n3_60997); double l_61009 = ({ double t139570 = f9211(p_61006, u_61007); (t139570 + f9211(v_61008, p_61006)); });
return (truthy(({ const Value t139573 = element(p_61006, 2.0); truthy(t139573) ? t139573 : Value((!truthy(shut3_60996) && ((i_61005 == 0.0) || (i_61005 == (num(n3_60997) - 1.0))))); })) ? null : listed({Value((({ Value t139571 = element(v_61008, 0.0); (num(t139571) - num(element(u_61007, 0.0))); }) / l_61009)), Value((({ Value t139572 = element(v_61008, 1.0); (num(t139572) - num(element(u_61007, 1.0))); }) / l_61009))}));
}
// function 35738
Value w9237(const Call& c) { (void)c;     const Value t139777 = listOf(c[0]); Value u_61131 = element(t139777, 0.0); Value v_61132 = element(t139777, 1.0); Value c2_61133 = element(t139777, 2.0); 
return listed({Value((num(u_61131) - 4.6)), v_61132, c2_61133});
}
// door 36827
Value w9319(const Call& c) { (void)c;     Value D11_61440 = c[0]; 
Value I2_61441 = TX(11509);
(void)({ const Value t141213 = D11_61440; ({ const Value t141214[] = {I2_61441, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141213, NM(116), SITE(84861), t141214, uint32_t(2)); }); });
{ double i_61442 = 0.0;
for (; (i_61442 < 8.0); (i_61442 = (i_61442 + 1.0))) {
(void)({ const Value t141216 = D11_61440; ({ const Value t141217[] = {listed({listed({Value(((-8.0) + (i_61442 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61442 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141216, NM(117), SITE(84862), t141217, uint32_t(4)); }); });
} }
(void)({ const Value t141218 = D11_61440; ({ const Value t141219[] = {TX(11510), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141218, NM(117), SITE(84863), t141219, uint32_t(4)); }); });
(void)({ const Value t141220 = D11_61440; ({ const Value t141221[] = {TX(11511), TX(70), Value(1.0), Value(1.0)}; invoke(t141220, NM(116), SITE(84864), t141221, uint32_t(4)); }); });
(void)({ const Value t141222 = D11_61440; ({ const Value t141223[] = {TX(11512), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141222, NM(117), SITE(84865), t141223, uint32_t(5)); }); });
return undefined;
}
// door 36954
Value w9325(const Call& c) { (void)c;     Value D11_61458 = c[0]; 
(void)({ const Value t141360 = D11_61458; ({ const Value t141361[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141360, NM(117), SITE(84930), t141361, uint32_t(4)); }); });
Value I2_61459 = TX(11536);
(void)({ const Value t141362 = D11_61458; ({ const Value t141363[] = {I2_61459, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141362, NM(116), SITE(84931), t141363, uint32_t(2)); }); });
(void)({ const Value t141364 = D11_61458; ({ const Value t141365[] = {I2_61459, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141364, NM(127), SITE(84932), t141365, uint32_t(2)); }); });
(void)({ const Value t141366 = D11_61458; ({ const Value t141367[] = {I2_61459, Value(0.4), TX(70), Value(0.7)}; invoke(t141366, NM(48), SITE(84933), t141367, uint32_t(4)); }); });
(void)({ const Value t141368 = D11_61458; ({ const Value t141369[] = {({ const Value t141370 = D11_61458; ({ const Value t141371[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141370, NM(476), SITE(84934), t141371, uint32_t(5)); }); }), TX(70)}; invoke(t141368, NM(116), SITE(84935), t141369, uint32_t(2)); }); });
(void)({ const Value t141372 = D11_61458; ({ const Value t141373[] = {({ const Value t141374 = D11_61458; ({ const Value t141375[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141374, NM(476), SITE(84936), t141375, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141372, NM(116), SITE(84937), t141373, uint32_t(4)); }); });
(void)({ const Value t141376 = D11_61458; ({ const Value t141377[] = {TX(11537), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141376, NM(116), SITE(84938), t141377, uint32_t(4)); }); });
Value W9_61460 = TX(11538);
(void)({ const Value t141378 = D11_61458; ({ const Value t141379[] = {W9_61460, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141378, NM(116), SITE(84939), t141379, uint32_t(4)); }); });
for (Walk t141380(listed({Value(18.0), Value(24.0), Value(30.0)})); t141380.next();) { Value x_61461 = t141380.now();
(void)({ const Value t141381 = D11_61458; ({ const Value t141382[] = {({ const Value t141383 = D11_61458; ({ const Value t141384[] = {Value((num(x_61461) - 2.0)), Value(24.7), add(x_61461, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141383, NM(476), SITE(84940), t141384, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141381, NM(116), SITE(84941), t141382, uint32_t(4)); }); });
}
(void)({ const Value t141385 = D11_61458; ({ const Value t141386[] = {({ const Value t141387 = D11_61458; ({ const Value t141388[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141387, NM(15), SITE(84942), t141388, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141385, NM(116), SITE(84943), t141386, uint32_t(2)); }); });
(void)({ const Value t141389 = D11_61458; ({ const Value t141390[] = {({ const Value t141391 = D11_61458; ({ const Value t141392[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141391, NM(15), SITE(84944), t141392, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141389, NM(48), SITE(84945), t141390, uint32_t(4)); }); });
{ double k_61462 = (-3.0);
for (; (k_61462 < 4.0); (k_61462 = (k_61462 + 1.0))) {
(void)({ const Value t141394 = D11_61458; ({ const Value t141395[] = {listed({listed({Value(4.0), Value((39.0 + (k_61462 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61462 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141394, NM(117), SITE(84946), t141395, uint32_t(4)); }); });
} }
return undefined;
}
// door 37170
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61497 = c[0]; 
Value I2_61498 = TX(11574);
(void)({ const Value t141617 = D11_61497; ({ const Value t141618[] = {I2_61498, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141617, NM(116), SITE(85050), t141618, uint32_t(2)); }); });
(void)({ const Value t141619 = D11_61497; ({ const Value t141620[] = {I2_61498, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141619, NM(48), SITE(85051), t141620, uint32_t(4)); }); });
(void)({ const Value t141621 = D11_61497; ({ const Value t141622[] = {({ const Value t141623 = D11_61497; ({ const Value t141624[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141623, NM(476), SITE(85052), t141624, uint32_t(5)); }); }), TX(70)}; invoke(t141621, NM(116), SITE(85053), t141622, uint32_t(2)); }); });
(void)({ const Value t141625 = D11_61497; ({ const Value t141626[] = {({ const Value t141627 = D11_61497; ({ const Value t141628[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141627, NM(476), SITE(85054), t141628, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141625, NM(116), SITE(85055), t141626, uint32_t(4)); }); });
(void)({ const Value t141629 = D11_61497; ({ const Value t141630[] = {TX(11575), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141629, NM(116), SITE(85056), t141630, uint32_t(4)); }); });
for (Walk t141631(listed({Value(34.0), Value(40.0), Value(46.0)})); t141631.next();) { Value b_61499 = t141631.now();
(void)({ const Value t141632 = D11_61497; ({ const Value t141633[] = {({ const Value t141634 = D11_61497; ({ const Value t141635[] = {b_61499, Value(31.4), add(b_61499, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141634, NM(476), SITE(85057), t141635, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141632, NM(116), SITE(85058), t141633, uint32_t(4)); }); });
}
(void)({ const Value t141636 = D11_61497; ({ const Value t141637[] = {TX(11576), Value(0.4), TX(70), Value(0.7)}; invoke(t141636, NM(117), SITE(85059), t141637, uint32_t(4)); }); });
(void)({ const Value t141638[] = {D11_61497, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141638, uint32_t(4)); });
return undefined;
}
// zf 38835
double f9493(Value X_62156, Value edge7_62135, Value o_62117) { 
return ({ Value t142844 = ({ const Value t142843[] = {X_62156}; call(edge7_62135, undefined, t142843, uint32_t(1)); }); (num(t142844) - num(get(o_62117, NM(550), SITE(85928)))); });
}
// end2 38857
Value f9501(double X_62170, double e_62171, Value c2_62124, Value css12_62126, Value mixc18_62127, Value frost_62128, Value col_62145, Value L5_62125, double al_62150, Value fill_62152, Value edge7_62135, Value o_62117, Value PX_62129, Value PY_62130, Value high4_62136, bool hedge_62140, Value seed2_62137, double st6_62146, Value q2_62122, Value zb_62119) { 
(void)({ const Value t142863 = c2_62124; invoke(t142863, NM(119), SITE(85936), nullptr, uint32_t(0)); });
(void)f9496(Value(X_62170), f9493(Value(X_62170), edge7_62135, o_62117), 0.0, Value(0.0), c2_62124, PX_62129, PY_62130, high4_62136);
(void)({ double t142864 = f9493(Value(X_62170), edge7_62135, o_62117); f9496(Value(X_62170), t142864, f9495(Value(X_62170), 1.0, o_62117, hedge_62140, seed2_62137, st6_62146, q2_62122), Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136); });
(void)({ double t142865 = f9494(Value(X_62170), zb_62119, edge7_62135, o_62117); f9496(Value(X_62170), t142865, f9495(Value(X_62170), 0.0, o_62117, hedge_62140, seed2_62137, st6_62146, q2_62122), Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136); });
(void)f9496(Value(X_62170), f9494(Value(X_62170), zb_62119, edge7_62135, o_62117), 0.0, Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136);
(void)({ const Value t142866 = c2_62124; invoke(t142866, NM(277), SITE(85937), nullptr, uint32_t(0)); });
(void)({ const Value t142870 = ({ const Value t142867[] = {({ const Value t142868[] = {({ const Value t142869[] = {col_62145, Value(0.25)}; call(frost_62128, undefined, t142869, uint32_t(2)); }), get(L5_62125, NM(104), SITE(85938)), Value((truthy(e_62171) ? 0.2 : 0.44))}; call(mixc18_62127, undefined, t142868, uint32_t(3)); }), Value(al_62150)}; call(css12_62126, undefined, t142867, uint32_t(2)); }); set(c2_62124, NM(27), t142870, SITE(85939)); t142870; });
(void)call(fill_62152, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 42160
Value w9755(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145787 = ({ const Value t145785 = G.FLYING_1288; ({ const Value t145786[] = {Value(15.7)}; invoke(t145785, NM(140), SITE(87896), t145786, uint32_t(1)); }); }); add(t145787, get(G.FLYING_1288, NM(174), SITE(87897))); });
}
// function 42230
Value w9774(const Call& c) { (void)c;   const Value c2_63464 = c.fn->held_()[0]; const Value Q6_63490 = c.fn->held_()[1];  const Value t145935 = listOf(c[0]); Value x_63492 = element(t145935, 0.0); Value y2_63493 = element(t145935, 1.0); Value n3_63494 = c[1]; 
return ({ const Value t145936 = c2_63464; const Value t145937 = element(t145936, (truthy(n3_63494) ? TX(257) : TX(258))); ({ const Value t145938[] = {({ const Value t145939 = Q6_63490; ({ const Value t145940[] = {x_63492}; invoke(t145939, NM(477), SITE(87990), t145940, uint32_t(1)); }); }), ({ const Value t145941 = Q6_63490; ({ const Value t145942[] = {y2_63493}; invoke(t145941, NM(560), SITE(87991), t145942, uint32_t(1)); }); })}; call(t145937, t145936, t145938, uint32_t(2)); }); });
}
// under3 42292
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63552 = c[0]; Value B14_63553 = c[1]; Value F6_63554 = c[2]; Value T6_63555 = c[3]; Value w_63556 = c[4]; Value y02_63557 = c[5]; Value y12_63558 = c[6]; Value col_63559 = c[7]; 
const Value t146051 = K2_63552; needObject(t146051); Value c2_63560 = get(t146051, NM(186), SITE(88084));
(void)({ const Value t146052 = c2_63560; invoke(t146052, NM(119), SITE(88085), nullptr, uint32_t(0)); });
(void)({ const Value t146053 = c2_63560; ({ const Value t146054[] = {({ const Value t146055 = B14_63553; ({ const Value t146056[] = {Value((-num(w_63556)))}; invoke(t146055, NM(477), SITE(88086), t146056, uint32_t(1)); }); }), ({ const Value t146057 = B14_63553; ({ const Value t146058[] = {y02_63557}; invoke(t146057, NM(560), SITE(88087), t146058, uint32_t(1)); }); })}; invoke(t146053, NM(326), SITE(88088), t146054, uint32_t(2)); }); });
(void)({ const Value t146059 = c2_63560; ({ const Value t146060[] = {({ const Value t146061 = B14_63553; ({ const Value t146062[] = {w_63556}; invoke(t146061, NM(477), SITE(88089), t146062, uint32_t(1)); }); }), ({ const Value t146063 = B14_63553; ({ const Value t146064[] = {y02_63557}; invoke(t146063, NM(560), SITE(88090), t146064, uint32_t(1)); }); })}; invoke(t146059, NM(276), SITE(88091), t146060, uint32_t(2)); }); });
(void)({ const Value t146065 = c2_63560; ({ const Value t146066[] = {({ const Value t146067 = F6_63554; ({ const Value t146068[] = {w_63556}; invoke(t146067, NM(477), SITE(88092), t146068, uint32_t(1)); }); }), ({ const Value t146069 = F6_63554; ({ const Value t146070[] = {y12_63558}; invoke(t146069, NM(560), SITE(88093), t146070, uint32_t(1)); }); })}; invoke(t146065, NM(276), SITE(88094), t146066, uint32_t(2)); }); });
(void)({ const Value t146071 = c2_63560; ({ const Value t146072[] = {({ const Value t146073 = F6_63554; ({ const Value t146074[] = {Value((-num(w_63556)))}; invoke(t146073, NM(477), SITE(88095), t146074, uint32_t(1)); }); }), ({ const Value t146075 = F6_63554; ({ const Value t146076[] = {y12_63558}; invoke(t146075, NM(560), SITE(88096), t146076, uint32_t(1)); }); })}; invoke(t146071, NM(276), SITE(88097), t146072, uint32_t(2)); }); });
(void)({ const Value t146077 = c2_63560; invoke(t146077, NM(277), SITE(88098), nullptr, uint32_t(0)); });
(void)({ const Value t146079 = ({ const Value t146078[] = {K2_63552, get(T6_63555, NM(876), SITE(88099)), col_63559}; call(G.below2_1332, undefined, t146078, uint32_t(3)); }); set(c2_63560, NM(27), t146079, SITE(88100)); t146079; });
(void)({ const Value t146080 = c2_63560; invoke(t146080, NM(204), SITE(88101), nullptr, uint32_t(0)); });
return undefined;
}
// band7 42354
Value f9792(double lo_63599, double hi_63600, Value fill_63601, Value c2_63585, Value N8_63584, Value l_63583) { 
(void)({ const Value t146216 = c2_63585; invoke(t146216, NM(119), SITE(88172), nullptr, uint32_t(0)); });
{ double n3_63602 = 1.0;
for (; ({ double t146218 = n3_63602; (t146218 < (num(N8_63584) - 1.0)); }); (n3_63602 = (n3_63602 + 1.0))) {
(void)({ const Value t146219 = c2_63585; const Value t146220 = element(t146219, ((n3_63602 > 1.0) ? TX(257) : TX(258))); ({ const Value t146221[] = {element(element(l_63583, n3_63602), 0.0), element(element(l_63583, n3_63602), lo_63599)}; call(t146220, t146219, t146221, uint32_t(2)); }); });
} }
{ double n3_63603 = (num(N8_63584) - 2.0);
for (; (n3_63603 > 0.0); (n3_63603 = (n3_63603 - 1.0))) {
(void)({ const Value t146223 = c2_63585; ({ const Value t146224[] = {element(element(l_63583, n3_63603), 0.0), element(element(l_63583, n3_63603), hi_63600)}; invoke(t146223, NM(276), SITE(88173), t146224, uint32_t(2)); }); });
} }
(void)({ const Value t146225 = c2_63585; invoke(t146225, NM(277), SITE(88174), nullptr, uint32_t(0)); });
(void)({ const Value t146226 = fill_63601; set(c2_63585, NM(27), t146226, SITE(88175)); t146226; });
(void)({ const Value t146227 = c2_63585; invoke(t146227, NM(204), SITE(88176), nullptr, uint32_t(0)); });
return undefined;
}
// gondola 43172
Value w9873(const Call& c) { (void)c;     Value K2_64020 = c[0]; Value i_64021 = c[1]; Value T6_64022 = c[2]; 
(void)f594(K2_64020, i_64021, T6_64022, 0.0);
return undefined;
}
// marmots 43582
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64206 = c[0]; Value q2_64207 = c[1]; Value T6_64208 = c[2]; 
const Value t147804 = K2_64206; needObject(t147804); Value c2_64209 = get(t147804, NM(186), SITE(89207)); bool shy_64210 = ((std::fabs(({ Value t147805 = get(q2_64207, NM(103), SITE(89208)); (num(t147805) - num(get(K2_64206, NM(103), SITE(89209)))); })) < 46.0) && less(get(K2_64206, NM(296), SITE(89210)), Value(2.0), 1)); Value col_64211 = TX(489);
(void)({ const Value t147806 = T6_64208; ({ const Value t147807[] = {get(T6_64208, NM(7), SITE(89211)), get(T6_64208, NM(8), SITE(89212)), Value(1.0)}; invoke(t147806, NM(239), SITE(89213), t147807, uint32_t(3)); }); });
(void)({ const Value t147810 = ({ const Value t147808 = T6_64208; ({ const Value t147809[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t147808, NM(204), SITE(89214), t147809, uint32_t(1)); }); }); set(c2_64209, NM(27), t147810, SITE(89215)); t147810; });
(void)({ const Value t147811 = c2_64209; invoke(t147811, NM(119), SITE(89216), nullptr, uint32_t(0)); });
(void)({ const Value t147812 = c2_64209; ({ const Value t147813[] = {get(T6_64208, NM(7), SITE(89217)), get(T6_64208, NM(8), SITE(89218)), Value((1.2 * num(get(T6_64208, NM(302), SITE(89219))))), Value((0.32 * num(get(T6_64208, NM(302), SITE(89220))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t147812, NM(324), SITE(89221), t147813, uint32_t(7)); }); });
(void)({ const Value t147814 = c2_64209; invoke(t147814, NM(204), SITE(89222), nullptr, uint32_t(0)); });
Value u_64212 = ({ const Value t147815[] = {Value(((46.0 - std::fabs(({ Value t147816 = get(q2_64207, NM(103), SITE(89223)); (num(t147816) - num(get(K2_64206, NM(103), SITE(89224)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t147815, uint32_t(1)); });
{ double j_64213 = 0.0;
for (; (j_64213 < 4.0); (j_64213 = (j_64213 + 1.0))) {
{
double a2_64214 = ({ double t147820 = ((num(({ const Value t147818 = T6_64208; ({ const Value t147819[] = {Value((1.0 + j_64213))}; invoke(t147818, NM(61), SITE(89225), t147819, uint32_t(1)); }); })) - 0.5) * 9.0); (t147820 + ((j_64213 - 1.5) * 1.6)); }); double x_64215 = (shy_64210 ? (a2_64214 * (1.0 - num(u_64212))) : (a2_64214 + (truthy(j_64213) ? 0.0 : 0.0)));
if ((shy_64210 && less(u_64212, Value(0.94), 1))) {
continue;
}
bool run9_64216 = (shy_64210 && less(u_64212, Value(0.03), 1));
(void)({ const Value t147821 = K2_64206; ({ const Value t147822[] = {((!run9_64216 && ((j_64213 == 0.0) || less(({ const Value t147823[] = {get(q2_64207, NM(495), SITE(89226)), Value(j_64213), Value(double(i32((num(get(K2_64206, NM(502), SITE(89227))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t147823, uint32_t(3)); }), Value(0.3), 0))) ? TX(11695) : TX(1189)), add(get(q2_64207, NM(103), SITE(89228)), Value(x_64215)), get(q2_64207, NM(493), SITE(89229)), made(SHAPE(1545), {Value((shy_64210 ? (-Jsign(a2_64214)) : (less(({ const Value t147824[] = {get(q2_64207, NM(495), SITE(89230)), Value(j_64213)}; call(G.hash_268, undefined, t147824, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_64211, (run9_64216 ? Value(({ double t147825 = (num(get(K2_64206, NM(103), SITE(89231))) * 3.0); (t147825 + j_64213); })) : ({ 0.0; undefined; }))})}; invoke(t147821, NM(1152), SITE(89232), t147822, uint32_t(4)); }); });
}
} }
return undefined;
}
// snowblower 44271
Value w9941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64518 = c[0]; Value q2_64519 = c[1]; Value T6_64520 = c[2]; 
const Value t149016 = K2_64518; needObject(t149016); Value c2_64521 = get(t149016, NM(186), SITE(90152)); Value css12_64522 = get(t149016, NM(555), SITE(90153)); Value L5_64523 = get(t149016, NM(207), SITE(90154)); Value a2_64524 = ({ const Value t149017[] = {K2_64518, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t149018 = T6_64520; ({ const Value t149019[] = {Value(1.0)}; invoke(t149018, NM(61), SITE(90155), t149019, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149017, uint32_t(5)); }); Value X_64525 = ({ Value t149020 = get(q2_64519, NM(103), SITE(90156)); add(t149020, get(a2_64524, NM(7), SITE(90157))); });
(void)({ const Value t149021 = K2_64518; ({ const Value t149022[] = {made(SHAPE(1553), {TX(180), X_64525, get(a2_64524, NM(370), SITE(90158)), Value(0.7), Value(4.0), TX(11728), get(a2_64524, NM(474), SITE(90159)), Value(less(get(L5_64523, NM(630), SITE(90160)), Value(1.5), 1))}), get(q2_64519, NM(493), SITE(90161)), get(T6_64520, NM(1558), SITE(90162))}; invoke(t149021, NM(1596), SITE(90163), t149022, uint32_t(3)); }); });
const Value t149025 = listOf(({ const Value t149023 = T6_64520; ({ const Value t149024[] = {add(X_64525, Value((num(get(a2_64524, NM(370), SITE(90164))) * 2.4)))}; invoke(t149023, NM(81), SITE(90165), t149024, uint32_t(1)); }); })); Value x_64526 = element(t149025, 0.0); Value y_64527 = element(t149025, 1.0); Value m3_64528 = get(T6_64520, NM(302), SITE(90166));
{ double e_64529 = 0.0;
for (; (e_64529 < 22.0); (e_64529 = (e_64529 + 1.0))) {
{
Value u_64530 = ({ Value t149027 = get(K2_64518, NM(502), SITE(90167)); f417(t149027, 0.9, e_64529, Value(22.0), undefined); });
(void)({ Value t149031 = add(x_64526, Value((((num(get(a2_64524, NM(370), SITE(90168))) * num(u_64530)) * 8.0) * num(m3_64528)))); double t149032 = (num(y_64527) - ((1.0 + ({ double t149028 = (num(u_64530) * 10.0); (t149028 * (1.0 - num(u_64530))); })) * num(m3_64528))); double t149033 = ((0.22 + (num(u_64530) * 1.1)) * num(m3_64528)); Value t149034 = ({ const Value t149029 = K2_64518; ({ const Value t149030[] = {get(L5_64523, NM(579), SITE(90169)), G.WHITE6_1339, Value(0.6)}; invoke(t149029, NM(556), SITE(90170), t149030, uint32_t(3)); }); }); double t149035 = (0.7 * (1.0 - (num(u_64530) * 0.8))); f425(c2_64521, t149031, Value(t149032), t149033, t149034, Value(t149035), Value(e_64529)); });
}
} }
(void)({ css12_64522; undefined; });
return undefined;
}
// side8 44639
Value f9951(double d_64596, Value l_64590, Value a2_64585, Value w_64586) { 
return ({ const Value t149267 = l_64590; ({ const Value t149268[] = {Value(function(w9952, "", 1, {a2_64585, Value(d_64596), w_64586}, 2))}; invoke(t149267, NM(16), SITE(90346), t149268, uint32_t(1)); }); });
}
// tablefort 45411
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65063 = c[0]; Value i_65064 = c[1]; Value T6_65065 = c[2]; 
Value g_65066 = ({ const Value t150618 = K2_65063; ({ const Value t150619[] = {Value(0.34), get(T6_65065, NM(302), SITE(91146))}; invoke(t150618, NM(34), SITE(91147), t150619, uint32_t(2)); }); }); Value P15_65067 = f477(K2_65063, T6_65065, made(SHAPE(963), {g_65066}));
(void)({ const Value t150620 = P15_65067; ({ const Value t150621[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t150622 = K2_65063; ({ const Value t150623[] = {({ const Value t150624 = K2_65063; ({ const Value t150625[] = {get(i_65064, NM(493), SITE(91148)), ({ const Value t150626 = K2_65063; ({ const Value t150627[] = {({ const Value t150628 = get(K2_65063, NM(207), SITE(91149)); ({ const Value t150629[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t150628, NM(193), SITE(91150), t150629, uint32_t(1)); }); })}; invoke(t150626, NM(584), SITE(91151), t150627, uint32_t(1)); }); })}; invoke(t150624, NM(372), SITE(91152), t150625, uint32_t(2)); }); })}; invoke(t150622, NM(555), SITE(91153), t150623, uint32_t(1)); }); })}; invoke(t150620, NM(562), SITE(91154), t150621, uint32_t(2)); }); });
(void)({ const Value t150630 = P15_65067; ({ const Value t150631[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t150630, NM(562), SITE(91155), t150631, uint32_t(2)); }); });
Value l_65068 = Value(array());
{ double e_65069 = 0.0;
for (; (e_65069 < 17.0); (e_65069 = (e_65069 + 1.0))) {
{
double a2_65070 = ({ double t150635 = ((-158.0) + (e_65069 * 19.0)); (t150635 + (8.0 * num(({ const Value t150633 = T6_65065; ({ const Value t150634[] = {Value(1.0), Value(e_65069)}; invoke(t150633, NM(61), SITE(91156), t150634, uint32_t(2)); }); })))); });
(void)({ const Value t150636 = l_65068; ({ const Value t150637[] = {listed({listed({Value(a2_65070), Value(166.0)}), listed({Value((a2_65070 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t150638 = T6_65065; ({ const Value t150639[] = {Value(2.0), Value(e_65069)}; invoke(t150638, NM(61), SITE(91157), t150639, uint32_t(2)); }); })))))})})}; invoke(t150636, NM(2), SITE(91158), t150637, uint32_t(1)); }); });
}
} }
(void)({ const Value t150640 = P15_65067; ({ const Value t150641[] = {l_65068, ({ const Value t150642 = K2_65063; ({ const Value t150643[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150642, NM(555), SITE(91159), t150643, uint32_t(2)); }); }), Value(0.8)}; invoke(t150640, NM(210), SITE(91160), t150641, uint32_t(3)); }); });
(void)({ const Value t150644 = P15_65067; ({ const Value t150645[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t150644, NM(476), SITE(91161), t150645, uint32_t(5)); }); });
for (Walk t150646(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t150646.next();) { const Value t150647 = listOf(t150646.now()); Value a2_65071 = element(t150647, 0.0); Value w_65072 = element(t150647, 1.0); Value h4_65073 = element(t150647, 2.0);
{
(void)({ const Value t150648 = P15_65067; ({ const Value t150649[] = {a2_65071, Value(176.0), w_65072, h4_65073, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t150648, NM(476), SITE(91162), t150649, uint32_t(5)); }); });
(void)({ const Value t150650 = P15_65067; ({ const Value t150651[] = {listed({listed({Value((num(a2_65071) - 1.0)), add(Value(176.0), h4_65073)}), listed({add(a2_65071, Value(4.0)), add(Value(184.0), h4_65073)}), listed({Value((num(add(a2_65071, w_65072)) - 4.0)), add(Value(184.0), h4_65073)}), listed({add(add(a2_65071, w_65072), Value(1.0)), add(Value(176.0), h4_65073)})}), ({ const Value t150652 = P15_65067; ({ const Value t150653[] = {G.TILE_1161}; invoke(t150652, NM(565), SITE(91163), t150653, uint32_t(1)); }); })}; invoke(t150650, NM(562), SITE(91164), t150651, uint32_t(2)); }); });
}
}
(void)({ const Value t150654 = P15_65067; ({ const Value t150655[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t150654, NM(476), SITE(91165), t150655, uint32_t(5)); }); });
(void)({ const Value t150656 = P15_65067; ({ const Value t150657[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t150658 = P15_65067; ({ const Value t150659[] = {G.SLATE_1160}; invoke(t150658, NM(565), SITE(91166), t150659, uint32_t(1)); }); })}; invoke(t150656, NM(562), SITE(91167), t150657, uint32_t(2)); }); });
(void)({ const Value t150660 = P15_65067; ({ const Value t150661[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t150660, NM(567), SITE(91168), t150661, uint32_t(3)); }); });
return undefined;
}
// saw 46125
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65519 = c[0]; Value r4_65520 = c[1]; Value s2_65521 = c[2]; 
double n3_65522 = (4.0 + double(i32((num(({ const Value t151959[] = {Value(2.0)}; call(r4_65520, undefined, t151959, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65523 = 9.0; double a2_65524 = (((-n3_65522) * w_65523) / 2.0); Value q2_65525 = ({ Value t151961 = G.BRICKS_1395; element(t151961, double(i32((num(({ const Value t151960[] = {Value(3.0)}; call(r4_65520, undefined, t151960, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65526 = 0.0;
for (; (e_65526 < n3_65522); (e_65526 = (e_65526 + 1.0))) {
{
(void)({ const Value t151963 = P15_65519; ({ const Value t151964[] = {listed({listed({Value((a2_65524 + (e_65526 * w_65523))), Value((-1.0))}), listed({Value((a2_65524 + (e_65526 * w_65523))), Value(11.0)}), listed({Value((a2_65524 + ((e_65526 + 1.0) * w_65523))), Value(7.0)}), listed({Value((a2_65524 + ((e_65526 + 1.0) * w_65523))), Value((-1.0))})}), q2_65525}; invoke(t151963, NM(562), SITE(91953), t151964, uint32_t(2)); }); });
(void)({ const Value t151965 = P15_65519; ({ const Value t151966[] = {Value(((a2_65524 + (e_65526 * w_65523)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65521, Value(e_65526)), made(SHAPE(513), {Value(1.0)})}; invoke(t151965, NM(569), SITE(91954), t151966, uint32_t(10)); }); });
}
} }
if (less(({ const Value t151967[] = {Value(4.0)}; call(r4_65520, undefined, t151967, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t151968 = P15_65519; ({ const Value t151969[] = {Value((a2_65524 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t151970[] = {Value(5.0)}; call(r4_65520, undefined, t151970, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t151968, NM(570), SITE(91955), t151969, uint32_t(6)); }); });
if (less(({ const Value t151971[] = {Value(6.0)}; call(r4_65520, undefined, t151971, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151972 = P15_65519; ({ const Value t151973[] = {Value((a2_65524 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t151974[] = {Value(5.0)}; call(r4_65520, undefined, t151974, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t151972, NM(573), SITE(91956), t151973, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 46780
Value w10120(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65800 = c.fn->held_()[0];  Value K2_65801 = c[0]; Value i_65802 = c[1]; Value T6_65803 = c[2]; 
if (less(({ const Value t152509[] = {K2_65801, i_65802}; call(G.inPit_1430, undefined, t152509, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152510 = G.sights3_1378; const Value t152511 = element(t152510, k_65800); ({ const Value t152512[] = {K2_65801, i_65802, T6_65803}; call(t152511, t152510, t152512, uint32_t(3)); }); });
} else {
(void)({ const Value t152513 = G.sights3_1378; ({ Arr* t152514 = array(2); t152514->push(K2_65801); spread(t152514, ({ const Value t152515[] = {K2_65801, i_65802, T6_65803, Value((104.0 + (40.0 * num(({ const Value t152516 = T6_65803; ({ const Value t152517[] = {Value(40.0)}; invoke(t152516, NM(61), SITE(92305), t152517, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152515, uint32_t(4)); })); const Value t152514r = invoke(t152513, NM(2929), SITE(92306), t152514->a, uint32_t(t152514->n)); keep(t152514); t152514r; }); });
}
return undefined;
}
// heap 47284
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65888 = c[0]; Value a2_65889 = c[1]; Value b_65890 = c[2]; Value n3_65891 = c[3]; Value cols3_65892 = c[4]; Value t152600 = c[5]; if (t152600.undef()) t152600 = Value(0.16); Value s2_65893 = t152600; 
{ double e_65894 = 0.0;
for (; less(Value(e_65894), n3_65891, 0); (e_65894 = (e_65894 + 1.0))) {
(void)({ const Value t152602 = P15_65888; ({ const Value t152603[] = {add(a2_65889, Value((num(({ const Value t152604[] = {Value(e_65894), n3_65891}; call(G.hash_268, undefined, t152604, uint32_t(2)); })) * num(b_65890)))), Value((0.35 + (0.35 * num(({ const Value t152605[] = {Value(e_65894), n3_65891, Value(2.0)}; call(G.hash_268, undefined, t152605, uint32_t(3)); }))))), s2_65893, element(cols3_65892, ({ double t152606 = e_65894; Jmod(t152606, num(lengthOf(cols3_65892, SITE(92368)))); })), Value(false)}; invoke(t152602, NM(349), SITE(92369), t152603, uint32_t(5)); }); });
} }
return undefined;
}
// quick 50662
Value w10353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_66682 = c[0]; 
return ((equal(how_66682, Value(G.LONG2_1620)) && !truthy(({ Value t154449 = get(get(self, NM(1253), SITE(93445)), NM(2075), SITE(93446)); element(t154449, G.LONG2_1620); }))) ? Value((less(({ const Value t154448 = self; invoke(t154448, NM(1383), SITE(93444), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1621 : G.SHORT4_1619)) : how_66682);
}
// function 50815
Value w10367(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66754 = c.fn->held_()[0];  Value o_66759 = c[0]; 
return Value(((((((num(get(o_66759, NM(103), SITE(93726))) - num(s2_66754)) < 130.0) && ((num(get(o_66759, NM(103), SITE(93727))) - num(s2_66754)) > (-70.0))) && !truthy(({ const Value t154712 = G.SILENT_1614; ({ const Value t154713[] = {get(o_66759, NM(152), SITE(93728))}; invoke(t154712, NM(84), SITE(93729), t154713, uint32_t(1)); }); }))) && !truthy(get(o_66759, NM(780), SITE(93730)))) && !truthy(get(o_66759, NM(822), SITE(93731)))));
}
// function 51361
Value w10400(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_66860 = c.fn->held_()[0]; const Value e_66859 = c.fn->held_()[1]; const Value S44_66858 = c.fn->held_()[2]; const Value name_66862 = c.fn->held_()[3]; Box* over25_66866 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_66867 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_66861 = num(c.fn->held_()[6]); const double wild3_66868 = num(c.fn->held_()[7]); const Value moto2_66865 = c.fn->held_()[8]; const bool law_66863 = truthy(c.fn->held_()[9]);  Value o2_66875 = c[0]; 
(void)({ const Value t154970 = self; ({ const Value t154971[] = {o2_66875, k0_66860, e_66859, S44_66858}; invoke(t154970, NM(1566), SITE(93977), t154971, uint32_t(4)); }); });
(void)({ const Value t154972 = name_66862; set(o2_66875, NM(845), t154972, SITE(93978)); t154972; });
(void)({ const Value t154973 = over25_66866->v; set(o2_66875, NM(159), t154973, SITE(93979)); t154973; });
(void)({ const Value t154974 = free4_66867->v; set(o2_66875, NM(735), t154974, SITE(93980)); t154974; });
(void)({ const double t154975 = cap5_66861; set(o2_66875, NM(440), Value(t154975), SITE(93981)); t154975; });
(void)({ const double t154976 = wild3_66868; set(o2_66875, NM(110), Value(t154976), SITE(93982)); t154976; });
(void)({ const bool t154977 = (!truthy(moto2_66865) && !law_66863); set(o2_66875, NM(2976), Value(t154977), SITE(93983)); t154977; });
return undefined;
}
// secs 53832
Value w10615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68131 = c[0]; Value miss_68132 = c[1]; 
return Value((less(get(o_68131, NM(296), SITE(97519)), Value(4.0), 0) ? ({ double t158371 = ({ Value t158370 = ({ const Value t158368 = self; ({ const Value t158369[] = {o_68131, miss_68132}; invoke(t158368, NM(617), SITE(97512), t158369, uint32_t(2)); }); }); (num(t158370) / Jmax(1.0, num(get(o_68131, NM(296), SITE(97513))))); }); Jmax(t158371, (2.0 * std::sqrt((num(miss_68132) / 0.5)))); }) : ({ double t158376 = ((num(({ const Value t158372 = get(get(get(self, NM(790), SITE(97514)), NM(1512), SITE(97515)), NM(846), SITE(97516)); ({ const Value t158373[] = {o_68131, Value((num(miss_68132) * G.LANE4_1723))}; invoke(t158372, NM(166), SITE(97517), t158373, uint32_t(2)); }); })) * 1.4) + 0.2); (t158376 + (less(miss_68132, Value(0.03), 1) ? ({ Value t158375 = ({ const Value t158374[] = {o_68131}; call(G.tailWay_1691, undefined, t158374, uint32_t(1)); }); (num(t158375) / num(get(o_68131, NM(296), SITE(97518)))); }) : 0.0)); })));
}
// who 54271
Value w10653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68289 = c[0]; Value road7_68290 = c[1]; 
Value id_68291 = get(get(get(self, NM(4), SITE(98083)), NM(104), SITE(98084)), NM(80), SITE(98085)); Value W9_68292 = get(self, NM(668), SITE(98086));
(void)({ const double t158906 = 0.0; set(W9_68292, NM(82), Value(t158906), SITE(98087)); t158906; });
double all6_68293 = 0.0;
for (Walk t158907(l_68289); t158907.next();) { Value e_68295 = t158907.now();
{
double x_68296 = (truthy(({ const Value t158913 = element(e_68295, 4.0); !truthy(t158913) ? t158913 : Value(!truthy(({ const Value t158910 = e_68295; const Value t158911 = element(t158910, Value(4.0)); ({ const Value t158912[] = {get(self, NM(219), SITE(98089))}; call(t158911, t158910, t158912, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t158909 = element(e_68295, 1.0); (num(t158909) * num(({ Value t158908 = element(e_68295, 0.0); f900(t158908, id_68291, get(self, NM(219), SITE(98088)), road7_68290); }))); }));
(void)({ const Value t158914 = W9_68292; ({ const Value t158915[] = {Value(x_68296)}; invoke(t158914, NM(2), SITE(98090), t158915, uint32_t(1)); }); });
(void)(all6_68293 = (all6_68293 + x_68296));
}
}
double a2_68294 = ({ Value t158917 = ({ const Value t158916 = self; invoke(t158916, NM(1383), SITE(98091), nullptr, uint32_t(0)); }); (num(t158917) * all6_68293); });
{ double i_68297 = 0.0;
for (; ({ double t158919 = i_68297; less(Value(t158919), lengthOf(l_68289, SITE(98092)), 0); }); (i_68297 = (i_68297 + 1.0))) {
if ((less(element(W9_68292, i_68297), Value(0.0), 1) && ((a2_68294 = ({ double t158920 = a2_68294; (t158920 - num(element(W9_68292, i_68297))); })) <= 0.0))) {
return element(l_68289, i_68297);
}
} }
return element(l_68289, 0.0);
}
// sane 54354
Value w10663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68349 = c[0]; Value s2_68350 = c[1]; 
Value v_68351 = ({ const Value t159099 = self; ({ const Value t159100[] = {o_68349, ({ const Value t159101 = get(self, NM(474), SITE(98244)); ({ const Value t159102[] = {s2_68350}; invoke(t159101, NM(81), SITE(98245), t159102, uint32_t(1)); }); })}; invoke(t159099, NM(1513), SITE(98246), t159100, uint32_t(2)); }); });
{ double q2_68352 = 1.0;
for (; ({ double t159106 = q2_68352; (t159106 < (6.0 + ({ double t159105 = (({ Value t159104 = v_68351; (num(t159104) * num(v_68351)); }) / 1.6); (t159105 / G.STEP_1638); }))); }); (q2_68352 = (q2_68352 + 1.0))) {
{
Value x_68353 = ({ const Value t159107 = self; ({ const Value t159108[] = {o_68349, ({ const Value t159109 = get(self, NM(474), SITE(98247)); ({ const Value t159110[] = {add(s2_68350, Value(({ double t159112 = ({ Value t159111 = get(o_68349, NM(370), SITE(98248)); (num(t159111) * q2_68352); }); (t159112 * G.STEP_1638); })))}; invoke(t159109, NM(81), SITE(98249), t159110, uint32_t(1)); }); })}; invoke(t159107, NM(1513), SITE(98250), t159108, uint32_t(2)); }); });
if (less(x_68353, v_68351, 0)) {
(void)(v_68351 = Value(({ Value t159115 = v_68351; Jmin(num(t159115), std::sqrt(({ double t159114 = (num(x_68353) * num(x_68353)); (t159114 + ({ double t159113 = (1.6 * (q2_68352 - 1.0)); (t159113 * G.STEP_1638); })); }))); })));
}
}
} }
return v_68351;
}
// patience 54581
Value w10688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68474 = c[0]; Value t_68475 = c[1]; 
bool back6_68476 = ((less(get(self, NM(792), SITE(98612)), Value(0.3), 0) || ({ Value t159416 = get(self, NM(792), SITE(98613)); equal(t159416, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(98614)), Value(0.75), 0)); Value alone_68477 = ({ const Value t159420 = ({ const Value t159417 = get(get(self, NM(1512), SITE(98615)), NM(220), SITE(98616)); !truthy(t159417) ? t159417 : get(get(self, NM(1512), SITE(98617)), NM(3018), SITE(98618)); }); !truthy(t159420) ? t159420 : Value(!truthy(({ const Value t159418 = get(self, NM(117), SITE(98619)); ({ const Value t159419[] = {Value(function(w10689, "", 1, {self}, 2))}; invoke(t159418, NM(73), SITE(98620), t159419, uint32_t(1)); }); }))); });
return Value(less(t_68475, Value((back6_68476 ? 1.0 : ({ double t159422 = (1.7 + (0.8 * num(({ const Value t159421[] = {Value(double(i32(num(get(o_68474, NM(80), SITE(98621)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t159421, uint32_t(2)); })))); (t159422 + (truthy(alone_68477) ? 0.6 : 0.0)); }))), 0));
}
// function 56141
Value w10775(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68953 = c.fn->held_()[0];  Value X_68980 = c[0]; 
return Value(({ Value t161156 = ({ const Value t161153[] = {({ const Value t161154 = w_68953; ({ const Value t161155[] = {X_68980}; invoke(t161154, NM(497), SITE(100741), t161155, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161153, uint32_t(1)); }); (num(t161156) - G.OURS_289); }));
}
// line10 56178
Value f10785(Value p_69039, Value wide4_69040, Value f3_69041, Value o_69042, Value out10_69003) { Globals& G = *now_; if (missing(o_69042)) o_69042 = Value(object()); 
if (less(lengthOf(p_69039, SITE(100837)), Value(1.0), 1)) {
{
Value a2_69043 = Value(1000000000000.0); Value b_69044 = Value((-1000000000000.0));
for (Walk t161315(p_69039); t161315.next();) { Value q2_69045 = t161315.now();
{
(void)(a2_69043 = ({ const Value t161316[] = {a2_69043, element(q2_69045, 0.0)}; call(G.min2_1822, undefined, t161316, uint32_t(2)); }));
(void)(b_69044 = ({ const Value t161317[] = {b_69044, element(q2_69045, 0.0)}; call(G.max2_1823, undefined, t161317, uint32_t(2)); }));
}
}
(void)({ const Value t161318 = out10_69003; ({ const Value t161319[] = {({ Obj* t161320 = object(8); t161320->put(NM(174), TX(965)); t161320->put(NM(124), p_69039); t161320->put(NM(4), wide4_69040); t161320->put(NM(116), (equal(Value(kindOf(f3_69041)), TX(1960)) ? listed({f3_69041, f3_69041, f3_69041}) : f3_69041)); t161320->put(NM(60), a2_69043); t161320->put(NM(129), b_69044); t161320->put(NM(732), Value(0.0)); copyInto(t161320, o_69042); Value{t161320}; })}; invoke(t161318, NM(2), SITE(100838), t161319, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10785(const Call& c) { (void)c; const Value out10_69003 = c.fn->held_()[0]; return Value(f10785(c[0], c[1], c[2], c[3], out10_69003)); }
// far8 56191
double f10788(Value X_69051, Value w_69004) { Globals& G = *now_; 
return ({ Value t161333 = ({ const Value t161330[] = {({ const Value t161331 = w_69004; ({ const Value t161332[] = {X_69051}; invoke(t161331, NM(497), SITE(100844), t161332, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161330, uint32_t(1)); }); (num(t161333) - G.OURS_289); });
}
Value w10788(const Call& c) { (void)c; const Value w_69004 = c.fn->held_()[0]; return Value(f10788(c[0], w_69004)); }
// function 56491
Value w10844(const Call& c) { (void)c;   const Value G22_69387 = c.fn->held_()[0];  Value v_69391 = c[0]; Value i_69392 = c[1]; 
return Value(({ double t161880 = (num(v_69391) * 0.45); (t161880 + (num(element(G22_69387, i_69392)) * 0.55)); }));
}
// function 56518
Value w10853(const Call& c) { (void)c;     Value p_69420 = c[0]; Value q2_69421 = c[1]; 
return Value((num(p_69420) - num(q2_69421)));
}
// drink 56562
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value t_69456 = c[0]; 
Value u_69457 = ({ const Value t161992[] = {t_69456, Value(5.0), Value(1.4)}; call(G.tog_1853, undefined, t161992, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t161993[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_69457}; call(G.mid2_1854, undefined, t161993, uint32_t(3)); }), G.E_1856, Value(((-0.35) * num(u_69457)))});
}
// clap 56664
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value t_69520 = c[0]; 
Value u_69521 = ({ const Value t162109[] = {({ const Value t162110[] = {Value((num(t_69520) * 8.0))}; call(G.sin3_1842, undefined, t162110, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162109, uint32_t(1)); });
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_69521))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_69521))))}), Value((0.04 * num(({ const Value t162111[] = {Value((num(t_69520) * 4.0))}; call(G.sin3_1842, undefined, t162111, uint32_t(1)); }))))});
}
// punch 56680
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value t_69532 = c[0]; 
Value u_69533 = ({ const Value t162125[] = {Value(0.0), ({ const Value t162126[] = {Value((num(t_69532) * 7.0))}; call(G.sin3_1842, undefined, t162126, uint32_t(1)); })}; call(G.max3_1845, undefined, t162125, uint32_t(2)); });
return made(SHAPE(1718), {listed({Value((0.24 + (0.3 * num(u_69533)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t162127[] = {Value(0.0), Value((-num(({ const Value t162128[] = {Value((num(t_69532) * 7.0))}; call(G.sin3_1842, undefined, t162128, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162127, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t162129[] = {Value((num(t_69532) * 7.0))}; call(G.sin3_1842, undefined, t162129, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// lampOn 62631
Value w11227(const Call& c) { (void)c;     Value q2_70627 = c[0]; Value t164737 = c[1]; if (t164737.undef()) t164737 = Value(0.66); Value k_70628 = t164737; 
return listed({Value((num(element(q2_70627, 0.0)) * num(k_70628))), Value(((num(element(q2_70627, 1.0)) * num(k_70628)) * 0.9)), Value(((num(element(q2_70627, 2.0)) * num(k_70628)) * 0.74))});
}
// try_ 63035
Value f11272(Value V5_70832, double far8_70833, double back6_70834, Value tightest_70835, Value g_70792, Value i_70793, Value solid3_70827) { Globals& G = *now_; 
Value rec_70836 = Value(array()); Value q2_70837 = ({ Value t165660 = element(G.YARD_2000, V5_70832); Value t165661 = get(i_70793, NM(103), SITE(103454)); f1165(g_70792, t165660, t165661, solid3_70827, Value(far8_70833), back6_70834, tightest_70835, rec_70836, Value(less(get(g_70792, NM(1068), SITE(103455)), Value(6.0), 1))); });
return (({ Value t165663 = get(q2_70837, NM(1072), SITE(103456)); equal(t165663, ({ 0.0; undefined; })); }) ? null : ({ Obj* t165662 = object(5); copyInto(t165662, q2_70837); t165662->put(NM(117), rec_70836); t165662->put(NM(428), V5_70832); t165662->put(NM(2697), tightest_70835); t165662->put(NM(158), Value(back6_70834)); Value{t165662}; }));
}
// function 63106
Value w11278(const Call& c) { (void)c;   const double gone2_70856 = num(c.fn->held_()[0]);  Value e_70857 = c[0]; 
return Value(less(get(e_70857, NM(81), SITE(103481)), Value((gone2_70856 - 0.4)), 1));
}
// function 63637
static Sleeper g11310(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_70970 = c.fn->held_()[0]; const Value o_70971 = c.fn->held_()[1]; Value S44_70972 = c[0]; 
Value s2_70973 = ({ const Value t165969 = S44_70972; ({ const Value t165970[] = {Value((-1.0)), Value(1.0)}; invoke(t165969, NM(1128), SITE(103729), t165970, uint32_t(2)); }); }); Value X_70974 = ({ const Value t165971 = Value(function(w11311, "", 1, {S44_70972}, 2)); ({ const Value t165972[] = {Value(({ Value t165982 = ({ const Value t165976 = ({ Value t165974; t165974 = ({ const Value t165975 = get(get(S44_70972, NM(1136), SITE(103730)), NM(214), SITE(103731)); if (t165975.none()) goto L165973; element(t165975, 0.0); }); L165973: t165974; }); !t165976.none() ? t165976 : Value((-12.0)); }); Jmax(num(t165982), ({ Value t165981 = ({ const Value t165980 = ({ Value t165978; t165978 = ({ const Value t165979 = get(get(S44_70972, NM(1136), SITE(103732)), NM(214), SITE(103733)); if (t165979.none()) goto L165977; element(t165979, 1.0); }); L165977: t165978; }); !t165980.none() ? t165980 : Value(12.0); }); Jmin(num(t165981), num(get(S44_70972, NM(7), SITE(103734)))); })); }))}; call(t165971, undefined, t165972, uint32_t(1)); }); }); Value y_70975 = ({ const Value t165988 = ({ Value t165984; t165984 = ({ const Value t165985 = get(S44_70972, NM(1136), SITE(103735)); const Value t165986 = get(t165985, NM(565), SITE(103736)); if (t165986.none()) goto L165983; ({ const Value t165987[] = {X_70974}; call(t165986, t165985, t165987, uint32_t(1)); }); }); L165983: t165984; }); !t165988.none() ? t165988 : Value(5.45); }); Value b_70976 = ({ const Value t165989 = S44_70972; ({ const Value t165990[] = {kind3_70970, null, made(SHAPE(1765), {Value((num(X_70974) - (num(s2_70973) * 15.0))), Value(14.25), add(y_70975, ({ const Value t165991 = S44_70972; ({ const Value t165992[] = {Value(2.5), Value(6.0)}; invoke(t165991, NM(126), SITE(103737), t165992, uint32_t(2)); }); })), s2_70973, ({ const Value t165993 = get(o_70971, NM(152), SITE(103738)); truthy(t165993) ? t165993 : Value(1.0); }), Value(0.02)})}; invoke(t165989, NM(1130), SITE(103739), t165990, uint32_t(3)); }); });
(void)({ const bool t165994 = true; set(S44_70972, NM(62), Value(t165994), SITE(103740)); t165994; });
(void)(co_await Each{({ const Value t165995 = b_70976; ({ const Value t165996[] = {X_70974, y_70975, made(SHAPE(342), {Value(true)})}; invoke(t165995, NM(1146), SITE(103741), t165996, uint32_t(3)); }); })});
Value T6_70977 = ({ const Value t165997 = S44_70972; ({ const Value t165998[] = {Value(18.0), Value(55.0)}; invoke(t165997, NM(126), SITE(103742), t165998, uint32_t(2)); }); });
{ double t_70979 = 0.0;
for (; less(Value(t_70979), T6_70977, 0); (void)(t_70979 = (t_70979 + 4.0))) {
{
if ((t_70979 > 13.0)) {
(void)({ const bool t166000 = false; set(S44_70972, NM(62), Value(t166000), SITE(103743)); t166000; });
}
if (truthy(({ const Value t166003 = ({ const Value t166001 = S44_70972; ({ const Value t166002[] = {Value(0.35)}; invoke(t166001, NM(124), SITE(103744), t166002, uint32_t(1)); }); }); !truthy(t166003) ? t166003 : get(o_70971, NM(1113), SITE(103745)); }))) {
(void)({ const Value t166004 = S44_70972; ({ const Value t166005[] = {({ const Value t166006 = S44_70972; ({ const Value t166007[] = {get(o_70971, NM(1113), SITE(103746))}; invoke(t166006, NM(1128), SITE(103747), t166007, uint32_t(1)); }); }), ({ const Value t166008 = get(o_70971, NM(1114), SITE(103748)); truthy(t166008) ? t166008 : Value((-16.0)); }), b_70976}; invoke(t166004, NM(1113), SITE(103749), t166005, uint32_t(3)); }); });
}
if (truthy(({ const Value t166009 = S44_70972; ({ const Value t166010[] = {Value(0.3)}; invoke(t166009, NM(124), SITE(103750), t166010, uint32_t(1)); }); }))) {
(void)({ const double t166011 = (-num(get(b_70976, NM(370), SITE(103751)))); set(b_70976, NM(370), Value(t166011), SITE(103752)); t166011; });
}
(void)({ const double t166014 = (truthy(({ const Value t166012 = S44_70972; ({ const Value t166013[] = {Value(0.3)}; invoke(t166012, NM(124), SITE(103753), t166013, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_70976, NM(990), Value(t166014), SITE(103754)); t166014; });
(void)(co_await Each{({ const Value t166015 = S44_70972; ({ const Value t166016[] = {({ const Value t166017 = S44_70972; ({ const Value t166018[] = {Value(2.0), Value(5.0)}; invoke(t166017, NM(126), SITE(103755), t166018, uint32_t(2)); }); })}; invoke(t166015, NM(1069), SITE(103756), t166016, uint32_t(1)); }); })});
if (truthy(({ const Value t166019 = get(get(S44_70972, NM(219), SITE(103757)), NM(1012), SITE(103758)); truthy(t166019) ? t166019 : Value(less(get(get(S44_70972, NM(219), SITE(103759)), NM(1153), SITE(103760)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t166020 = S44_70972; ({ const Value t166021[] = {Value(0.06)}; invoke(t166020, NM(124), SITE(103761), t166021, uint32_t(1)); }); }))) {
(void)({ const Value t166022 = S44_70972; ({ const Value t166023[] = {TX(1449), get(b_70976, NM(7), SITE(103762)), Value(14.0), Value(60.0), made(SHAPE(286), {Value(0.08)})}; invoke(t166022, NM(1140), SITE(103763), t166023, uint32_t(5)); }); });
}
}
} }
(void)({ const double t166024 = 0.0; set(b_70976, NM(990), Value(t166024), SITE(103764)); t166024; });
(void)(co_await Each{({ const Value t166025 = b_70976; ({ const Value t166026[] = {({ Value t166029 = get(b_70976, NM(7), SITE(103765)); add(t166029, Value((num(({ const Value t166027 = S44_70972; ({ const Value t166028[] = {Value((-1.0)), Value(1.0)}; invoke(t166027, NM(1128), SITE(103766), t166028, uint32_t(2)); }); })) * 17.0))); }), add(y_70975, ({ const Value t166030 = S44_70972; ({ const Value t166031[] = {Value(3.0), Value(7.0)}; invoke(t166030, NM(126), SITE(103767), t166031, uint32_t(2)); }); })), made(SHAPE(343), {Value(false)})}; invoke(t166025, NM(1146), SITE(103768), t166026, uint32_t(3)); }); })});
(void)({ const bool t166032 = true; set(b_70976, NM(1135), Value(t166032), SITE(103769)); t166032; });
co_return undefined;
}
Value w11310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68606
static Sleeper g11442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71346 = c[0]; 
Value c2_71347 = ({ const Value t168370 = S44_71346; ({ const Value t168371[] = {TX(1720), null, made(SHAPE(295), {add(get(S44_71346, NM(7), SITE(105451)), Value(0.7)), Value((num(get(S44_71346, NM(493), SITE(105452))) - 0.05)), Value((-1.0))})}; invoke(t168370, NM(1130), SITE(105453), t168371, uint32_t(3)); }); }); Value a2_71348 = ({ const Value t168372 = S44_71346; ({ const Value t168373[] = {TX(1131), ({ const Value t168374 = S44_71346; ({ const Value t168375[] = {TX(13), TX(9)}; invoke(t168374, NM(1128), SITE(105454), t168375, uint32_t(2)); }); })}; invoke(t168372, NM(1129), SITE(105455), t168373, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168376 = a2_71348; ({ const Value t168377[] = {Value((num(get(S44_71346, NM(7), SITE(105456))) - 0.5)), get(S44_71346, NM(493), SITE(105457))}; invoke(t168376, NM(1127), SITE(105458), t168377, uint32_t(2)); }); })});
(void)({ const double t168378 = 1.0; set(a2_71348, NM(370), Value(t168378), SITE(105459)); t168378; });
(void)(co_await Each{({ const Value t168379 = a2_71348; ({ const Value t168380[] = {TX(1235), ({ const Value t168381 = S44_71346; ({ const Value t168382[] = {Value(5.0), Value(10.0)}; invoke(t168381, NM(126), SITE(105460), t168382, uint32_t(2)); }); })}; invoke(t168379, NM(1131), SITE(105461), t168380, uint32_t(2)); }); })});
(void)({ const Value t168383 = S44_71346; ({ const Value t168384[] = {TX(11931), Value((-22.0)), c2_71347}; invoke(t168383, NM(1113), SITE(105462), t168384, uint32_t(3)); }); });
(void)({ const double t168385 = 0.5; set(c2_71347, NM(990), Value(t168385), SITE(105463)); t168385; });
(void)(co_await Each{({ const Value t168386 = a2_71348; ({ const Value t168387[] = {TX(1235), Value(4.0)}; invoke(t168386, NM(1131), SITE(105464), t168387, uint32_t(2)); }); })});
if (truthy(({ const Value t168388 = S44_71346; ({ const Value t168389[] = {Value(0.25)}; invoke(t168388, NM(124), SITE(105465), t168389, uint32_t(1)); }); }))) {
{
(void)({ const Value t168390 = S44_71346; ({ const Value t168391[] = {TX(1585), Value((-18.0)), c2_71347}; invoke(t168390, NM(1113), SITE(105466), t168391, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168392 = a2_71348; ({ const Value t168393[] = {TX(1382), Value(1.4)}; invoke(t168392, NM(1131), SITE(105467), t168393, uint32_t(2)); }); })});
}
}
(void)({ const Value t168394 = TX(1366); set(c2_71347, NM(1152), t168394, SITE(105468)); t168394; });
(void)({ const Value t168395 = S44_71346; ({ const Value t168396[] = {({ const Value t168397 = Value(function(w11443, "", 0, {c2_71347, S44_71346}, 0)); call(t168397, undefined, nullptr, uint32_t(0)); })}; invoke(t168395, NM(453), SITE(105469), t168396, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168398 = a2_71348; invoke(t168398, NM(143), SITE(105470), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70027
Value w11537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1136), SITE(106400))) ? Value(array()) : ({ const Value t169540 = ({ const Value t169538 = ({ const Value t169537 = self; invoke(t169537, NM(292), SITE(106397), nullptr, uint32_t(0)); }); ({ const Value t169539[] = {Value(function(w11538, "", 1, {}, 2))}; invoke(t169538, NM(70), SITE(106398), t169539, uint32_t(1)); }); }); ({ const Value t169541[] = {Value(function(w11539, "", 1, {self}, 2))}; invoke(t169540, NM(16), SITE(106399), t169541, uint32_t(1)); }); }));
}
// fits 70266
Value w11572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71760 = c[0]; 
Value N8_71761 = get(self, NM(219), SITE(106787)); Value P15_71762 = get(self, NM(1136), SITE(106788));
return ({ const Value t169922 = ({ const Value t169919 = ({ const Value t169915 = ({ const Value t169914 = ({ const Value t169913 = ({ const Value t169911 = ({ const Value t169908 = ({ const Value t169905 = ({ const Value t169902 = ({ const Value t169900 = ({ const Value t169897 = ({ const bool t169893 = !truthy(get(p_71760, NM(1111), SITE(106789))); t169893 ? Value(t169893) : ({ const Value t169891 = get(p_71760, NM(1111), SITE(106790)); ({ const Value t169892[] = {get(N8_71761, NM(104), SITE(106791))}; invoke(t169891, NM(443), SITE(106792), t169892, uint32_t(1)); }); }); }); !truthy(t169897) ? t169897 : ({ const bool t169896 = ((!truthy(get(p_71760, NM(267), SITE(106793))) || !truthy(get(self, NM(200), SITE(106794)))) || equal(get(N8_71761, NM(104), SITE(106795)), TX(191))); t169896 ? Value(t169896) : ({ const Value t169894 = get(p_71760, NM(267), SITE(106796)); ({ const Value t169895[] = {get(self, NM(200), SITE(106797))}; invoke(t169894, NM(443), SITE(106798), t169895, uint32_t(1)); }); }); }); }); !truthy(t169900) ? t169900 : Value(((!truthy(get(p_71760, NM(1156), SITE(106799))) || !truthy(({ const Value t169898 = get(p_71760, NM(1156), SITE(106800)); ({ const Value t169899[] = {get(N8_71761, NM(104), SITE(106801))}; invoke(t169898, NM(443), SITE(106802), t169899, uint32_t(1)); }); }))) || equal(get(N8_71761, NM(104), SITE(106803)), TX(191)))); }); !truthy(t169902) ? t169902 : Value((!truthy(get(p_71760, NM(81), SITE(106804))) || ({ Value t169901 = get(p_71760, NM(81), SITE(106805)); equal(t169901, get(P15_71762, NM(83), SITE(106806))); }))); }); !truthy(t169905) ? t169905 : Value((({ Value t169903 = get(p_71760, NM(490), SITE(106807)); equal(t169903, ({ 0.0; undefined; })); }) || ({ Value t169904 = get(N8_71761, NM(490), SITE(106808)); less(t169904, get(p_71760, NM(490), SITE(106809)), 3); }))); }); !truthy(t169908) ? t169908 : Value((({ Value t169906 = get(p_71760, NM(458), SITE(106810)); equal(t169906, ({ 0.0; undefined; })); }) || ({ Value t169907 = get(N8_71761, NM(490), SITE(106811)); less(t169907, get(p_71760, NM(458), SITE(106812)), 2); }))); }); !truthy(t169911) ? t169911 : Value((({ Value t169909 = get(p_71760, NM(65), SITE(106813)); equal(t169909, ({ 0.0; undefined; })); }) || ({ bool t169910 = less(get(N8_71761, NM(65), SITE(106814)), Value(0.5), 1); equal(Value(t169910), get(p_71760, NM(65), SITE(106815))); }))); }); !truthy(t169913) ? t169913 : ({ const bool t169912 = (less(get(N8_71761, NM(489), SITE(106816)), Value(0.12), 0) && !truthy(get(N8_71761, NM(561), SITE(106817)))); t169912 ? Value(t169912) : get(p_71760, NM(754), SITE(106818)); }); }); !truthy(t169914) ? t169914 : Value((!equal(get(p_71760, NM(754), SITE(106819)), TX(1271)) || less(get(N8_71761, NM(489), SITE(106820)), Value(0.12), 3))); }); !truthy(t169915) ? t169915 : Value(!(less(get(N8_71761, NM(1278), SITE(106821)), Value(0.3), 1) && !equal(get(p_71760, NM(61), SITE(106822)), Value(0.0)))); }); !truthy(t169919) ? t169919 : ({ const bool t169918 = !truthy(get(p_71760, NM(1117), SITE(106823))); t169918 ? Value(t169918) : ({ const Value t169916 = p_71760; ({ const Value t169917[] = {N8_71761, P15_71762}; invoke(t169916, NM(1117), SITE(106824), t169917, uint32_t(2)); }); }); }); }); !truthy(t169922) ? t169922 : ({ const bool t169921 = !equal(get(N8_71761, NM(104), SITE(106825)), TX(191)); t169921 ? Value(t169921) : ({ const Value t169920[] = {p_71760, N8_71761}; call(G.moonFits_2162, undefined, t169920, uint32_t(2)); }); }); });
}
// function 70271
Value w11575(const Call& c) { (void)c;   const Value p_71775 = c.fn->held_()[0];  Value S44_71776 = c[0]; 
return ({ const bool t169981 = ({ Value t169978 = get(get(S44_71776, NM(1103), SITE(106863)), NM(80), SITE(106864)); equal(t169978, get(p_71775, NM(80), SITE(106865))); }); t169981 ? Value(t169981) : ({ const Value t169980 = get(p_71775, NM(1116), SITE(106866)); !truthy(t169980) ? t169980 : Value(({ Value t169979 = get(get(S44_71776, NM(1103), SITE(106867)), NM(1116), SITE(106868)); equal(t169979, get(p_71775, NM(1116), SITE(106869))); })); }); });
}
// stone 70595
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72008 = c[0]; Value a2_72009 = c[1]; Value x_72010 = c[2]; Value y_72011 = c[3]; Value m3_72012 = c[4]; Value t_72013 = c[5]; Value line10_72014 = c[6]; 
Value P15_72015 = ({ const Value t170460[] = {K2_72008, a2_72009, x_72010, y_72011, m3_72012, line10_72014}; call(G.pen2_2212, undefined, t170460, uint32_t(6)); }); Value k_72016 = ({ const Value t170461 = get(a2_72009, NM(111), SITE(107286)); truthy(t170461) ? t170461 : Value(1.0); });
if (truthy(get(a2_72009, NM(66), SITE(107287)))) {
{
Value g_72017 = ({ const Value t170462 = get(K2_72008, NM(186), SITE(107288)); ({ const Value t170463[] = {x_72010, Value((num(y_72011) - (0.08 * num(m3_72012)))), Value(0.0), x_72010, Value((num(y_72011) - (0.08 * num(m3_72012)))), Value((0.9 * num(m3_72012)))}; invoke(t170462, NM(44), SITE(107289), t170463, uint32_t(6)); }); });
(void)({ const Value t170464 = g_72017; ({ const Value t170465[] = {Value(0.0), TX(11963)}; invoke(t170464, NM(45), SITE(107290), t170465, uint32_t(2)); }); });
(void)({ const Value t170466 = g_72017; ({ const Value t170467[] = {Value(1.0), TX(11964)}; invoke(t170466, NM(45), SITE(107291), t170467, uint32_t(2)); }); });
(void)({ const Value t170468 = g_72017; set(get(K2_72008, NM(186), SITE(107292)), NM(27), t170468, SITE(107293)); t170468; });
(void)({ const Value t170469 = get(K2_72008, NM(186), SITE(107294)); ({ const Value t170470[] = {Value((num(x_72010) - (0.9 * num(m3_72012)))), Value((num(y_72011) - num(m3_72012))), Value((1.8 * num(m3_72012))), Value((1.8 * num(m3_72012)))}; invoke(t170469, NM(46), SITE(107295), t170470, uint32_t(4)); }); });
}
}
(void)({ const Value t170471 = P15_72015; ({ const Value t170472[] = {listed({listed({Value(((-0.17) * num(k_72016))), Value(0.0)}), listed({Value(((-0.19) * num(k_72016))), Value(0.1)}), listed({Value(((-0.09) * num(k_72016))), Value(0.19)}), listed({Value((0.1 * num(k_72016))), Value(0.18)}), listed({Value((0.18 * num(k_72016))), Value(0.09)}), listed({Value((0.15 * num(k_72016))), Value(0.0)})}), (truthy(get(a2_72009, NM(66), SITE(107297))) ? TX(11965) : ({ const Value t170473[] = {({ const Value t170474 = get(a2_72009, NM(512), SITE(107296)); truthy(t170474) ? t170474 : TX(11966); })}; call(t_72013, undefined, t170473, uint32_t(1)); }))}; invoke(t170471, NM(581), SITE(107298), t170472, uint32_t(2)); }); });
return undefined;
}
// hoist 72597
Value w11806(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2431;
}
// wallfan 72624
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2447;
}
// off3 75990
double f12048(double a2_74193, double b_74194, Value v_74195, Value st6_74176) { Globals& G = *now_; if (missing(v_74195)) v_74195 = st6_74176; 
return (1.0 - num(({ const Value t175449[] = {v_74195, Value(a2_74193), Value(b_74194)}; call(G.ease_267, undefined, t175449, uint32_t(3)); })));
}
// wiper 76335
Value w12069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74282 = c[0]; Value g_74283 = c[1]; Value m3_74284 = c[2]; Value u_74285 = c[3]; Value t175939 = c[4]; if (t175939.undef()) t175939 = Value(1.0); Value a2_74286 = t175939; 
if (less(a2_74286, Value(0.02), 0)) {
return undefined;
}
const Value t175940 = K2_74282; needObject(t175940); Value c2_74287 = get(t175940, NM(186), SITE(111153)); Value was_74288 = get(c2_74287, NM(30), SITE(111154)); double k_74289 = (0.22 + (0.6 * num(u_74285))); double x02_74290 = (num(add(element(g_74283, 0.0), Value(0.03))) * num(m3_74284)); double y02_74291 = ((-num(add(element(g_74283, 1.0), Value(0.02)))) * num(m3_74284)); double x12_74292 = ({ double t175942 = (num(({ const Value t175941[] = {element(g_74283, 0.0), element(g_74283, 2.0), Value(k_74289)}; call(G.mix3_265, undefined, t175941, uint32_t(3)); })) * num(m3_74284)); (t175942 + (0.05 * num(m3_74284))); }); double y12_74293 = ({ double t175944 = ((-num(({ const Value t175943[] = {element(g_74283, 1.0), element(g_74283, 3.0), Value(k_74289)}; call(G.mix3_265, undefined, t175943, uint32_t(3)); }))) * num(m3_74284)); (t175944 - (0.05 * num(m3_74284))); });
(void)({ const double t175945 = (num(was_74288) * num(a2_74286)); set(c2_74287, NM(30), Value(t175945), SITE(111155)); t175945; });
(void)({ const Value t175948 = ({ const Value t175946 = K2_74282; ({ const Value t175947[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t175946, NM(555), SITE(111156), t175947, uint32_t(2)); }); }); set(c2_74287, NM(289), t175948, SITE(111157)); t175948; });
(void)({ const double t175949 = Jmax(1.5, (0.07 * num(m3_74284))); set(c2_74287, NM(290), Value(t175949), SITE(111158)); t175949; });
(void)({ const Value t175950 = TX(225); set(c2_74287, NM(325), t175950, SITE(111159)); t175950; });
(void)({ const Value t175951 = c2_74287; invoke(t175951, NM(119), SITE(111160), nullptr, uint32_t(0)); });
(void)({ const Value t175952 = c2_74287; ({ const Value t175953[] = {Value(x02_74290), Value(y02_74291)}; invoke(t175952, NM(326), SITE(111161), t175953, uint32_t(2)); }); });
(void)({ const Value t175954 = c2_74287; ({ const Value t175955[] = {Value(x12_74292), Value(y12_74293)}; invoke(t175954, NM(276), SITE(111162), t175955, uint32_t(2)); }); });
(void)({ const Value t175956 = c2_74287; invoke(t175956, NM(291), SITE(111163), nullptr, uint32_t(0)); });
(void)({ const Value t175957 = get(K2_74282, NM(190), SITE(111164)); set(c2_74287, NM(289), t175957, SITE(111165)); t175957; });
(void)({ const double t175958 = 0.7; set(c2_74287, NM(290), Value(t175958), SITE(111166)); t175958; });
(void)({ const Value t175959 = c2_74287; invoke(t175959, NM(291), SITE(111167), nullptr, uint32_t(0)); });
(void)({ const Value t175960 = was_74288; set(c2_74287, NM(30), t175960, SITE(111168)); t175960; });
return undefined;
}
// shelter 76355
Value w12071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74296 = c[0]; Value out10_74297 = c[1]; 
const Value t175966 = K2_74296; needObject(t175966); Value here3_74298 = get(t175966, NM(501), SITE(111172)); Value time_74299 = get(t175966, NM(502), SITE(111173)); Value near15_74300 = get(t175966, NM(450), SITE(111174)); Value q2_74301 = ({ const Value t175969 = get(self, NM(806), SITE(111175)); truthy(t175969) ? t175969 : ({ const Value t175967 = self; ({ const Value t175968[] = {here3_74298}; invoke(t175967, NM(777), SITE(111176), t175968, uint32_t(1)); }); }); }); Value st6_74302 = ({ const Value t175970 = near15_74300; ({ const Value t175971[] = {Value(function(w12072, "", 1, {K2_74296}, 2))}; invoke(t175970, NM(208), SITE(111177), t175971, uint32_t(1)); }); }); double wet7_74303 = ({ Value t175972 = get(q2_74301, NM(489), SITE(111178)); Jmax(num(t175972), (0.8 * num(get(here3_74298, NM(1368), SITE(111179))))); });
(void)({ const Value t175975 = ({ const Value t175973 = get(self, NM(293), SITE(111180)); ({ const Value t175974[] = {Value(function(w12073, "", 1, {time_74299}, 2))}; invoke(t175973, NM(70), SITE(111181), t175974, uint32_t(1)); }); }); set(self, NM(293), t175975, SITE(111182)); t175975; });
if (truthy(({ const Value t175978 = ({ const Value t175976 = st6_74302; !truthy(t175976) ? t175976 : Value((wet7_74303 > 0.28)); }); !truthy(t175978) ? t175978 : Value(!({ Value t175977 = get(self, NM(3221), SITE(111183)); less(t175977, add(time_74299, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3221), SITE(111184)), time_74299, 1)) {
{
Value r4_74306 = get(self, NM(1383), SITE(111185)); bool first4_74307 = (({ Value t175979 = get(self, NM(3221), SITE(111186)); equal(t175979, ({ 0.0; undefined; })); }) || ((num(time_74299) - num(get(self, NM(3221), SITE(111187)))) > 60.0));
(void)({ const Value t175981 = ({ Value t175980 = add(time_74299, Value(7.0)); add(t175980, Value((26.0 * num(call(r4_74306, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3221), t175981, SITE(111188)); t175981; });
if ((!first4_74307 || less(call(r4_74306, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74308 = (less(call(r4_74306, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74309 = ({ Value t175986 = get(st6_74302, NM(103), SITE(111189)); add(t175986, ({ const Value t175985 = ({ Value t175983; t175983 = ({ const Value t175984 = get(get(get(self, NM(4), SITE(111190)), NM(104), SITE(111191)), NM(779), SITE(111192)); if (t175984.none()) goto L175982; get(t175984, NM(1073), SITE(111193)); }); L175982: t175983; }); !t175985.none() ? t175985 : Value(3.2); })); }); double edge7_74310 = ((side8_74308 < 0.0) ? (num(door5_74309) - num(get(K2_74296, NM(498), SITE(111194)))) : (num(get(K2_74296, NM(499), SITE(111195))) - num(door5_74309))); double a2_74311 = ({ double t175987 = (27.0 + (8.0 * num(call(r4_74306, undefined, nullptr, uint32_t(0))))); Jmax(t175987, ((edge7_74310 + 3.0) + (3.0 * num(call(r4_74306, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74311 < 75.0)) {
(void)({ const Value t175988 = get(self, NM(293), SITE(111196)); ({ const Value t175989[] = {made(SHAPE(1863), {door5_74309, time_74299, Value(side8_74308), Value((a2_74311 / 3.6)), Value(a2_74311), Value(double(i32((num(call(r4_74306, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74306, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t175988, NM(2), SITE(111197), t175989, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74302)) {
(void)({ const Value t175990 = ({ 0.0; undefined; }); set(self, NM(3221), t175990, SITE(111198)); t175990; });
}
}
for (Walk t175991(get(self, NM(293), SITE(111199))); t175991.next();) { Value e_74312 = t175991.now();
{
double v_74313 = 3.6; Value X_74314 = ({ Value t175994 = get(e_74312, NM(103), SITE(111200)); add(t175994, Value(({ Value t175993 = get(e_74312, NM(271), SITE(111201)); (num(t175993) * Jmax(0.0, ({ Value t175992 = get(e_74312, NM(60), SITE(111202)); (num(t175992) - (v_74313 * (num(time_74299) - num(get(e_74312, NM(1237), SITE(111203)))))); }))); }))); });
double left_74315 = ({ Value t175995 = get(e_74312, NM(790), SITE(111204)); (num(t175995) - (num(time_74299) - num(get(e_74312, NM(1237), SITE(111205))))); });
if ((left_74315 <= 0.0)) {
continue;
}
(void)({ const Value t175996 = out10_74297; ({ const Value t175997[] = {listed({get(e_74312, NM(493), SITE(111206)), Value(function(w12074, "", 0, {K2_74296, Value(left_74315), X_74314, e_74312, time_74299, here3_74298, self}, 2))})}; invoke(t175996, NM(2), SITE(111207), t175997, uint32_t(1)); }); });
}
}
return undefined;
}
// heavyOf 76602
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value o_74449 = c[0]; 
return (({ Value t176313 = get(o_74449, NM(433), SITE(111453)); equal(t176313, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t176305[] = {Value(({ double t176312 = ({ double t176311 = ({ double t176310 = ({ double t176308 = (1.05 * num(({ const Value t176306[] = {Value(({ Value t176307 = get(o_74449, NM(489), SITE(111446)); (num(t176307) * (1.0 - num(get(o_74449, NM(1102), SITE(111447))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t176306, uint32_t(3)); }))); (t176308 + (0.3 * num(get(o_74449, NM(433), SITE(111448))))); }); (t176310 + ({ double t176309 = (0.42 * num(get(o_74449, NM(1262), SITE(111449)))); (t176309 * (1.0 - num(get(o_74449, NM(1458), SITE(111450))))); })); }); (t176311 + (0.5 * num(get(o_74449, NM(1368), SITE(111451))))); }); (t176312 + (0.4 * num(get(o_74449, NM(1458), SITE(111452))))); }))}; call(G.clamp4_264, undefined, t176305, uint32_t(1)); }));
}
// mix7 77483
Value w12155(const Call& c) { (void)c;     Value a2_75318 = c[0]; Value b_75319 = c[1]; Value u_75320 = c[2]; 
return add(a2_75318, Value(((num(b_75319) - num(a2_75318)) * num(u_75320))));
}
// pen3 78559
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value x_75771 = c[0]; Value k_75772 = c[1]; 
return ({ const Value t178991[] = {x_75771, k_75772}; construct(G.Pen2_2405, t178991, uint32_t(2)); });
}
// function 78692
Value w12311(const Call& c) { (void)c;     Value p3_75846 = c[0]; 
(void)({ const Value t179163 = p3_75846; ({ const Value t179164[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6185), Value(0.05)}; invoke(t179163, NM(117), SITE(113545), t179164, uint32_t(3)); }); });
(void)({ const Value t179165 = p3_75846; ({ const Value t179166[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1840)}; invoke(t179165, NM(61), SITE(113546), t179166, uint32_t(5)); }); });
(void)({ const Value t179167 = p3_75846; ({ const Value t179168[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179167, NM(524), SITE(113547), t179168, uint32_t(5)); }); });
return undefined;
}
// across 86779
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76998 = c[0]; Value i_76999 = c[1]; Value T6_77000 = c[2]; Value t181405 = c[3]; if (t181405.undef()) t181405 = Value(14.0); Value off3_77001 = t181405; 
Value R6_77002 = ({ const Value t181406[] = {K2_76998}; call(G.river3_2693, undefined, t181406, uint32_t(1)); });
if (!truthy(R6_77002)) {
return null;
}
Value z_77003 = add(({ const Value t181407[] = {get(K2_76998, NM(500), SITE(114932)), get(i_76999, NM(103), SITE(114933))}; call(G.far3_1205, undefined, t181407, uint32_t(2)); }), off3_77001);
if (less(z_77003, Value(210.0), 0)) {
return null;
}
double m3_77004 = ({ Value t181408 = get(K2_76998, NM(116), SITE(114934)); (num(t181408) / num(add(z_77003, get(K2_76998, NM(587), SITE(114935))))); });
return made(SHAPE(1885), {R6_77002, z_77003, ({ Obj* t181409 = object(4); copyInto(t181409, T6_77000); t181409->put(NM(477), ({ const Value t181410 = K2_76998; ({ const Value t181411[] = {get(i_76999, NM(103), SITE(114936)), z_77003}; invoke(t181410, NM(592), SITE(114937), t181411, uint32_t(2)); }); })); t181409->put(NM(8), ({ const Value t181412 = K2_76998; ({ const Value t181413[] = {add(get(R6_77002, NM(702), SITE(114938)), Value(1.2)), z_77003}; invoke(t181412, NM(593), SITE(114939), t181413, uint32_t(2)); }); })); t181409->put(NM(302), Value(m3_77004)); Value{t181409}; })});
}
// function 87464
Value w12576(const Call& c) { (void)c;   const double N8_77477 = num(c.fn->held_()[0]); const Value i_77468 = c.fn->held_()[1]; const double z1_77475 = num(c.fn->held_()[2]); const Value K2_77467 = c.fn->held_()[3]; const Value s0_77474 = c.fn->held_()[4]; const double dir_77470 = num(c.fn->held_()[5]);  Value __77486 = c[0]; Value e_77487 = c[1]; 
return f12575((num(e_77487) / N8_77477), i_77468, z1_77475, K2_77467, s0_77474, dir_77470);
}
// has 87667
Value w12602(const Call& c) { (void)c;     Value R6_77622 = c[0]; 
return get(R6_77622, NM(1628), SITE(115939));
}
// function 88293
Value w12686(const Call& c) { (void)c;   const Value w_78006 = c.fn->held_()[0]; const double H7_78007 = num(c.fn->held_()[1]);  Value __78019 = c[0]; Value e_78020 = c[1]; 
return listed({Value(((num(w_78006) * num(e_78020)) / 40.0)), Value(((H7_78007 * 0.62) + (double(i32(num(e_78020)) & i32(1.0)) * 0.35)))});
}
// snowy3 88682
Value w12724(const Call& c) { (void)c;     Value K2_78099 = c[0]; 
return Value(less(get(K2_78099, NM(613), SITE(116597)), Value(0.4), 1));
}
// snowy4 89163
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value e_78396 = c[0]; 
return ({ const Value t184739 = ({ const Value t184737[] = {e_78396}; call(G.cold_2801, undefined, t184737, uint32_t(1)); }); !truthy(t184739) ? t184739 : ({ const Value t184738[] = {e_78396}; call(G.day3_2802, undefined, t184738, uint32_t(1)); }); });
}
// shoetree 91100
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79315 = c[0]; Value q2_79316 = c[1]; Value T6_79317 = c[2]; 
Value P15_79318 = ({ const Value t187329[] = {K2_79315, q2_79316, T6_79317}; call(G.straight2_2864, undefined, t187329, uint32_t(3)); }); const Value t187330 = K2_79315; needObject(t187330); Value c2_79319 = get(t187330, NM(186), SITE(118592)); Value wood5_79320 = ({ const Value t187331 = T6_79317; ({ const Value t187332[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t187331, NM(204), SITE(118593), t187332, uint32_t(1)); }); });
(void)({ const Value t187333 = T6_79317; ({ const Value t187334[] = {get(T6_79317, NM(7), SITE(118594)), get(T6_79317, NM(8), SITE(118595)), Value(3.4)}; invoke(t187333, NM(239), SITE(118596), t187334, uint32_t(3)); }); });
Value B14_79321 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t187335 = TX(225); set(c2_79319, NM(325), t187335, SITE(118597)); t187335; });
(void)({ const Value t187336 = P15_79318; ({ const Value t187337[] = {listed({({ const Value t187338 = element(B14_79321, 0.0); ({ const Value t187339[] = {Value(0.0), Value(3.0)}; invoke(t187338, NM(74), SITE(118598), t187339, uint32_t(2)); }); })}), wood5_79320, Value(Jmax(3.0, (0.5 * num(get(T6_79317, NM(302), SITE(118599))))))}; invoke(t187336, NM(210), SITE(118600), t187337, uint32_t(3)); }); });
(void)({ const Value t187340 = P15_79318; ({ const Value t187341[] = {B14_79321, wood5_79320, Value(Jmax(1.5, (0.16 * num(get(T6_79317, NM(302), SITE(118601))))))}; invoke(t187340, NM(210), SITE(118602), t187341, uint32_t(3)); }); });
(void)({ const Value t187342 = TX(241); set(c2_79319, NM(325), t187342, SITE(118603)); t187342; });
{ double j_79322 = 0.0;
for (; (j_79322 < 34.0); (j_79322 = (j_79322 + 1.0))) {
{
Value b_79323 = element(B14_79321, Jmod(j_79322, 7.0)); double e_79324 = double(i32((1.0 + ({ Value t187346 = ({ const Value t187344 = T6_79317; ({ const Value t187345[] = {Value((10.0 + j_79322))}; invoke(t187344, NM(61), SITE(118604), t187345, uint32_t(1)); }); }); (num(t187346) * (num(lengthOf(b_79323, SITE(118605))) - 1.0)); }))) | i32(0.0)); Value u_79325 = ({ const Value t187347 = T6_79317; ({ const Value t187348[] = {Value((50.0 + j_79322))}; invoke(t187347, NM(61), SITE(118606), t187348, uint32_t(1)); }); }); Value a2_79326 = ({ const Value t187349[] = {element(element(b_79323, (e_79324 - 1.0)), 0.0), element(({ const Value t187350 = element(b_79323, e_79324); truthy(t187350) ? t187350 : element(b_79323, (e_79324 - 1.0)); }), 0.0), u_79325}; call(G.mix3_265, undefined, t187349, uint32_t(3)); }); Value h4_79327 = ({ const Value t187351[] = {element(element(b_79323, (e_79324 - 1.0)), 1.0), element(({ const Value t187352 = element(b_79323, e_79324); truthy(t187352) ? t187352 : element(b_79323, (e_79324 - 1.0)); }), 1.0), u_79325}; call(G.mix3_265, undefined, t187351, uint32_t(3)); }); double l_79328 = (0.25 + (0.5 * num(({ const Value t187353 = T6_79317; ({ const Value t187354[] = {Value((90.0 + j_79322))}; invoke(t187353, NM(61), SITE(118607), t187354, uint32_t(1)); }); }))));
if (less(h4_79327, Value(1.8), 0)) {
continue;
}
double sw_79329 = (0.06 * std::sin(({ double t187355 = (num(get(K2_79315, NM(502), SITE(118608))) * 1.3); (t187355 + j_79322); })));
(void)({ const Value t187356 = P15_79318; ({ const Value t187357[] = {listed({listed({listed({a2_79326, h4_79327}), listed({add(a2_79326, Value(sw_79329)), Value((num(h4_79327) - l_79328))})})}), ({ const Value t187358 = K2_79315; ({ const Value t187359[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187358, NM(555), SITE(118609), t187359, uint32_t(2)); }); }), Value(0.6)}; invoke(t187356, NM(210), SITE(118610), t187357, uint32_t(3)); }); });
(void)({ const Value t187360 = P15_79318; ({ const Value t187361[] = {listed({listed({Value((num(add(a2_79326, Value(sw_79329))) - 0.07)), Value((num(h4_79327) - l_79328))}), listed({Value((num(add(a2_79326, Value(sw_79329))) - 0.07)), Value(((num(h4_79327) - l_79328) - 0.2))}), listed({add(add(a2_79326, Value(sw_79329)), Value(0.22)), Value(((num(h4_79327) - l_79328) - 0.2))}), listed({add(add(a2_79326, Value(sw_79329)), Value(0.2)), Value(((num(h4_79327) - l_79328) - 0.12))}), listed({add(add(a2_79326, Value(sw_79329)), Value(0.06)), Value((num(h4_79327) - l_79328))})}), ({ const Value t187362 = T6_79317; ({ const Value t187363[] = {({ Value t187366 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t187366, double(i32((num(({ const Value t187364 = T6_79317; ({ const Value t187365[] = {Value((130.0 + j_79322))}; invoke(t187364, NM(61), SITE(118611), t187365, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187362, NM(204), SITE(118612), t187363, uint32_t(1)); }); }), Value(false)}; invoke(t187360, NM(562), SITE(118613), t187361, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 92586
Value w13071(const Call& c) { (void)c;     Value r4_79763 = c[0]; Value d_79764 = c[1]; Value H7_79765 = c[2]; 
return (less(r4_79763, Value(0.66), 0) ? listed({TX(12813), Value(9.0), Value(19.0)}) : (less(r4_79763, Value(0.84), 0) ? listed({TX(537), Value(9.0), Value(20.0)}) : (less(r4_79763, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.7), Value(2.6)}))));
}
// rise 93355
double f13103(Value d_79864, double L5_79856, double R6_79857) { 
double a2_79865 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_79864)) - 105.0) / ((L5_79856 + R6_79857) - 105.0))));
return (5.0 + (((30.0 * a2_79865) * a2_79865) * (3.0 - (2.0 * a2_79865))));
}
// function 93571
Value w13135(const Call& c) { (void)c;     Value p_80047 = c[0]; Value q2_80048 = c[1]; 
return Value(({ Value t188642 = element(p_80047, 1.0); (num(t188642) - num(element(q2_80048, 1.0))); }));
}
// jetwatchers 95682
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81365 = c[0]; Value q2_81366 = c[1]; Value T6_81367 = c[2]; 
Value P15_81368 = f477(K2_81365, T6_81367, undefined);
(void)({ const Value t192168[] = {K2_81365, q2_81366, Value((-5.0)), TX(757), Value(7.0), TX(12867)}; call(G.lying2_3009, undefined, t192168, uint32_t(6)); });
(void)({ const Value t192169 = P15_81368; ({ const Value t192170[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81368, NM(190), SITE(121503)), Value(1.0)}; invoke(t192169, NM(210), SITE(121504), t192170, uint32_t(3)); }); });
(void)({ const Value t192171 = P15_81368; ({ const Value t192172[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192171, NM(563), SITE(121505), t192172, uint32_t(6)); }); });
(void)({ const Value t192173[] = {K2_81365, q2_81366, Value(0.8), made(SHAPE(1962), {Value(1.0), TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192173, uint32_t(4)); });
(void)({ const Value t192174[] = {K2_81365, q2_81366, Value(3.6), made(SHAPE(276), {Value(1.0), TX(1075)}), Value(1.0)}; call(G.one7_3004, undefined, t192174, uint32_t(5)); });
(void)({ const Value t192175[] = {K2_81365, q2_81366, Value(5.0), made(SHAPE(1579), {Value(1.0), TX(1320)}), Value(2.0)}; call(G.one7_3004, undefined, t192175, uint32_t(5)); });
return undefined;
}
// protea 97654
Value w13553(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194450[] = {Value(5.0), G.protea_3076}; call(G.set6_3053, undefined, t194450, uint32_t(2)); });
}
// busstop 98198
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82754 = c[0]; Value q2_82755 = c[1]; Value T6_82756 = c[2]; 
Value P15_82757 = ({ const Value t195034[] = {K2_82754, q2_82755, T6_82756}; call(G.straight3_3097, undefined, t195034, uint32_t(3)); });
(void)({ const Value t195035[] = {K2_82754, P15_82757, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195036 = T6_82756; ({ const Value t195037[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195036, NM(204), SITE(123119), t195037, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195035, uint32_t(6)); });
(void)({ const Value t195038 = P15_82757; ({ const Value t195039[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195040 = T6_82756; ({ const Value t195041[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195040, NM(204), SITE(123120), t195041, uint32_t(1)); }); })}; invoke(t195038, NM(476), SITE(123121), t195039, uint32_t(5)); }); });
{ double j_82758 = 0.0;
for (; ({ double t195044 = j_82758; less(Value(t195044), ({ const Value t195043[] = {T6_82756, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t195043, uint32_t(4)); }), 0); }); (j_82758 = (j_82758 + 1.0))) {
if ((j_82758 < 2.0)) { (void)({ const Value t195045 = K2_82754; ({ const Value t195046[] = {Value(({ double t195047 = (num(get(q2_82755, NM(103), SITE(123122))) - 0.9); (t195047 + (j_82758 * 1.1)); })), get(q2_82755, NM(493), SITE(123123)), ({ Obj* t195048 = object(2); copyInto(t195048, ({ const Value t195049 = K2_82754; ({ const Value t195050[] = {({ Value t195051 = get(q2_82755, NM(495), SITE(123124)); add(t195051, Value(j_82758)); })}; invoke(t195049, NM(631), SITE(123125), t195050, uint32_t(1)); }); })); t195048->put(NM(361), TX(1320)); Value{t195048}; })}; invoke(t195045, NM(505), SITE(123126), t195046, uint32_t(3)); }); });
 } else { if ((j_82758 == 2.0)) { (void)({ Value t195053 = add(get(q2_82755, NM(103), SITE(123127)), Value(2.3)); Value t195054 = get(q2_82755, NM(493), SITE(123128)); Value t195055 = ({ Value t195052 = get(q2_82755, NM(495), SITE(123129)); add(t195052, Value(j_82758)); }); f2984(K2_82754, t195053, t195054, t195055, made(SHAPE(272), {Value(1.0)})); });
 } else { (void)({ const Value t195056 = K2_82754; ({ const Value t195057[] = {Value((num(get(q2_82755, NM(103), SITE(123130))) - 2.4)), get(q2_82755, NM(493), SITE(123131)), ({ Obj* t195058 = object(2); copyInto(t195058, ({ const Value t195059 = K2_82754; ({ const Value t195060[] = {({ Value t195061 = get(q2_82755, NM(495), SITE(123132)); add(t195061, Value(j_82758)); })}; invoke(t195059, NM(631), SITE(123133), t195060, uint32_t(1)); }); })); t195058->put(NM(361), ((std::sin((num(get(K2_82754, NM(502), SITE(123134))) * 0.4)) > 0.4) ? TX(498) : TX(500))); Value{t195058}; })}; invoke(t195056, NM(505), SITE(123135), t195057, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195062 = get(q2_82755, NM(103), SITE(123136)); (num(t195062) - num(get(K2_82754, NM(103), SITE(123137)))); })) < 60.0) && less(({ const Value t195063 = T6_82756; ({ const Value t195064[] = {Value(5.0)}; invoke(t195063, NM(61), SITE(123138), t195064, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195065 = K2_82754; ({ const Value t195066[] = {add(get(q2_82755, NM(103), SITE(123139)), Value(3.2)), Value((num(get(q2_82755, NM(493), SITE(123140))) - 0.4)), ({ Obj* t195067 = object(2); copyInto(t195067, ({ const Value t195068 = K2_82754; ({ const Value t195069[] = {add(get(q2_82755, NM(495), SITE(123141)), Value(8.0))}; invoke(t195068, NM(631), SITE(123142), t195069, uint32_t(1)); }); })); t195067->put(NM(361), TX(1413)); Value{t195067}; })}; invoke(t195065, NM(505), SITE(123143), t195066, uint32_t(3)); }); });
}
(void)({ const Value t195070 = P15_82757; ({ const Value t195071[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195072 = T6_82756; ({ const Value t195073[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195072, NM(204), SITE(123144), t195073, uint32_t(1)); }); })}; invoke(t195070, NM(476), SITE(123145), t195071, uint32_t(5)); }); });
return undefined;
}
// brassband 98355
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82862 = c[0]; Value q2_82863 = c[1]; Value T6_82864 = c[2]; 
{ double j_82867 = 0.0;
for (; (j_82867 < 5.0); (j_82867 = (j_82867 + 1.0))) {
(void)({ const Value t195452 = K2_82862; ({ const Value t195453[] = {({ Value t195454 = get(q2_82863, NM(103), SITE(123382)); add(t195454, Value((j_82867 * 1.3))); }), get(q2_82863, NM(493), SITE(123383)), ({ Obj* t195455 = object(8); copyInto(t195455, ({ const Value t195456 = K2_82862; ({ const Value t195457[] = {({ Value t195458 = get(q2_82863, NM(495), SITE(123384)); add(t195458, Value(j_82867)); })}; invoke(t195456, NM(631), SITE(123385), t195457, uint32_t(1)); }); })); t195455->put(NM(460), TX(13067)); t195455->put(NM(258), TX(12930)); t195455->put(NM(297), Value(1.0)); t195455->put(NM(469), TX(13067)); t195455->put(NM(84), TX(774)); t195455->put(NM(496), Value(({ double t195459 = (num(get(K2_82862, NM(502), SITE(123386))) * 3.0); (t195459 + j_82867); }))); t195455->put(NM(370), Value(1.0)); Value{t195455}; })}; invoke(t195452, NM(505), SITE(123387), t195453, uint32_t(3)); }); });
} }
Value P15_82865 = ({ const Value t195460[] = {K2_82862, add(get(q2_82863, NM(103), SITE(123388)), Value(6.6)), get(q2_82863, NM(493), SITE(123389)), get(T6_82864, NM(190), SITE(123390))}; call(G.spot_3091, undefined, t195460, uint32_t(4)); }); Value g_82866 = ({ const Value t195461 = K2_82862; ({ const Value t195462[] = {({ const Value t195463 = K2_82862; ({ const Value t195464[] = {({ const Value t195465 = get(K2_82862, NM(207), SITE(123391)); ({ const Value t195466[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t195465, NM(193), SITE(123392), t195466, uint32_t(1)); }); }), get(get(K2_82862, NM(207), SITE(123393)), NM(104), SITE(123394)), Value(0.1)}; invoke(t195463, NM(556), SITE(123395), t195464, uint32_t(3)); }); })}; invoke(t195461, NM(555), SITE(123396), t195462, uint32_t(1)); }); });
{ double j_82868 = 0.0;
for (; (j_82868 < 4.0); (j_82868 = (j_82868 + 1.0))) {
{
Value Q6_82869 = ({ const Value t195468[] = {K2_82862, ({ Value t195469 = get(q2_82863, NM(103), SITE(123397)); add(t195469, Value((j_82868 * 1.3))); }), get(q2_82863, NM(493), SITE(123398)), get(T6_82864, NM(190), SITE(123399))}; call(G.spot_3091, undefined, t195468, uint32_t(4)); });
(void)({ const Value t195470 = Q6_82869; ({ const Value t195471[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_82866, Value(Jmax(1.6, (0.06 * num(get(Q6_82869, NM(302), SITE(123400))))))}; invoke(t195470, NM(210), SITE(123401), t195471, uint32_t(3)); }); });
(void)({ const Value t195472 = Q6_82869; ({ const Value t195473[] = {Value(0.62), Value(1.43), Value(0.12), g_82866, Value(true)}; invoke(t195472, NM(349), SITE(123402), t195473, uint32_t(5)); }); });
}
} }
(void)({ const Value t195474 = P15_82865; ({ const Value t195475[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t195476 = T6_82864; ({ const Value t195477[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t195476, NM(204), SITE(123403), t195477, uint32_t(1)); }); }), Value(true)}; invoke(t195474, NM(349), SITE(123404), t195475, uint32_t(5)); }); });
(void)({ const Value t195478 = K2_82862; ({ const Value t195479[] = {add(get(q2_82863, NM(103), SITE(123405)), Value(6.1)), add(get(q2_82863, NM(493), SITE(123406)), Value(0.1)), ({ Obj* t195480 = object(4); copyInto(t195480, ({ const Value t195481 = K2_82862; ({ const Value t195482[] = {add(get(q2_82863, NM(495), SITE(123407)), Value(9.0))}; invoke(t195481, NM(631), SITE(123408), t195482, uint32_t(1)); }); })); t195480->put(NM(460), TX(13067)); t195480->put(NM(258), TX(12930)); t195480->put(NM(496), Value((num(get(K2_82862, NM(502), SITE(123409))) * 3.0))); Value{t195480}; })}; invoke(t195478, NM(505), SITE(123410), t195479, uint32_t(3)); }); });
return undefined;
}
// r 100456
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83854 = c.fn->held_()[0]; Box* e_83865 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83866 = c[0]; 
return ({ const Value t198615[] = {get(i_83854, NM(492), SITE(125447)), n3_83866, e_83865->v}; call(G.hash_268, undefined, t198615, uint32_t(3)); });
}
// function 100770
Value w13915(const Call& c) { Globals& G = *now_; (void)c;   const double x_84127 = num(c.fn->held_()[0]); const double l_84129 = num(c.fn->held_()[1]); Box* y_84132 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84133 = c.fn->held_()[3];  Value q2_84134 = c[0]; 
return ({ const Value t199050[] = {q2_84134, Value((x_84127 + (l_84129 * Jpow(num(add(y_84132->v, d_84133)), 2.0)))), add(y_84132->v, d_84133)}; call(G.inside7_3193, undefined, t199050, uint32_t(3)); });
}
// soil 101660
double f13969(double a2_84365, Value K2_84334, Value i_84335) { 
return ({ Value t199556 = ({ const Value t199552 = get(K2_84334, NM(104), SITE(125916)); ({ const Value t199553[] = {add(get(i_84335, NM(103), SITE(125917)), Value(a2_84365)), get(i_84335, NM(493), SITE(125918))}; invoke(t199552, NM(81), SITE(125919), t199553, uint32_t(2)); }); }); (num(t199556) - num(({ const Value t199554 = get(K2_84334, NM(104), SITE(125920)); ({ const Value t199555[] = {get(i_84335, NM(103), SITE(125921)), get(i_84335, NM(493), SITE(125922))}; invoke(t199554, NM(81), SITE(125923), t199555, uint32_t(2)); }); }))); });
}
// buffaloking 102565
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85013 = c[0]; Value q2_85014 = c[1]; Value T6_85015 = c[2]; 
(void)({ const Value t201550 = K2_85013; ({ const Value t201551[] = {TX(1559), get(q2_85014, NM(103), SITE(127225)), get(q2_85014, NM(493), SITE(127226)), made(SHAPE(2081), {Value(1.0), Value(0.1), TX(13146), get(K2_85013, NM(502), SITE(127227)), TX(13147)})}; invoke(t201550, NM(1152), SITE(127228), t201551, uint32_t(4)); }); });
Value P15_85016 = ({ const Value t201552[] = {K2_85013, get(T6_85015, NM(7), SITE(127229)), get(T6_85015, NM(8), SITE(127230)), get(T6_85015, NM(302), SITE(127231)), get(T6_85015, NM(190), SITE(127232))}; call(G.pen5_3174, undefined, t201552, uint32_t(5)); });
(void)({ const Value t201553 = P15_85016; ({ const Value t201554[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t201555 = T6_85015; ({ const Value t201556[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t201555, NM(204), SITE(127233), t201556, uint32_t(1)); }); })}; invoke(t201553, NM(747), SITE(127234), t201554, uint32_t(2)); }); });
(void)({ const Value t201557 = P15_85016; ({ const Value t201558[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t201559 = T6_85015; ({ const Value t201560[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t201559, NM(204), SITE(127235), t201560, uint32_t(1)); }); })}; invoke(t201557, NM(747), SITE(127236), t201558, uint32_t(3)); }); });
{ double e_85017 = 0.0;
for (; (e_85017 < 5.0); (e_85017 = (e_85017 + 1.0))) {
(void)({ const Value t201562 = K2_85013; ({ const Value t201563[] = {({ Value t201565 = get(q2_85014, NM(103), SITE(127237)); add(t201565, ({ Value t201564 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t201564, e_85017); })); }), Value((num(get(q2_85014, NM(493), SITE(127238))) - 0.5)), ({ Obj* t201566 = object(5); copyInto(t201566, ({ const Value t201567 = K2_85013; ({ const Value t201568[] = {({ Value t201569 = get(q2_85014, NM(495), SITE(127239)); add(t201569, Value(e_85017)); })}; invoke(t201567, NM(631), SITE(127240), t201568, uint32_t(1)); }); })); t201566->put(NM(370), Value(((e_85017 < 2.0) ? 1.0 : (-1.0)))); t201566->put(NM(361), ((e_85017 == 3.0) ? TX(500) : TX(1413))); t201566->put(NM(84), ((e_85017 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t201566->put(NM(152), Value(((e_85017 == 4.0) ? 0.66 : 1.0))); Value{t201566}; })}; invoke(t201562, NM(505), SITE(127241), t201563, uint32_t(3)); }); });
} }
return undefined;
}
// roll2 105057
Value w14198(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86241 = c[0]; Value k_86242 = c[1]; Value X_86243 = c[2]; Value z_86244 = c[3]; 
return Value(({ double t205074 = ({ double t205072 = (num(({ const Value t205070[] = {sd_86241, k_86242, Value((num(X_86243) / ((num(z_86244) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205070, uint32_t(3)); })) * 0.6); (t205072 + (num(({ const Value t205071[] = {sd_86241, add(k_86242, Value(40.0)), Value((num(X_86243) / ((num(z_86244) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205071, uint32_t(3)); })) * 0.28)); }); (t205074 + (num(({ const Value t205073[] = {sd_86241, add(k_86242, Value(80.0)), Value((num(X_86243) / ((num(z_86244) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205073, uint32_t(3)); })) * 0.12)); }));
}
// ksar 105811
Value w14243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86545 = c[0]; Value i_86546 = c[1]; Value T6_86547 = c[2]; 
const Value t205844 = T6_86547; needObject(t205844); Value r4_86548 = get(t205844, NM(61), SITE(129881)); Value P15_86549 = ({ const Value t205845[] = {K2_86545, T6_86547, ({ const Value t205846[] = {T6_86547}; call(G.flip2_3293, undefined, t205846, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205845, uint32_t(4)); }); Value base11_86550 = ({ Value t205848 = G.MUD_3307; element(t205848, double(i32((num(({ const Value t205847[] = {Value(2.0)}; call(r4_86548, undefined, t205847, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86551 = less(get(T6_86547, NM(302), SITE(129882)), Value(2.4), 1);
for (Walk t205849(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t205849.next();) { Value a2_86552 = t205849.now();
(void)({ Value t205852 = ({ Value t205850 = get(i_86546, NM(103), SITE(129883)); add(t205850, Value((num(get(P15_86549, NM(370), SITE(129884))) * num(a2_86552)))); }); Value t205853 = add(get(i_86546, NM(493), SITE(129885)), Value(2.0)); double t205854 = (9.0 + (3.0 * num(({ const Value t205851[] = {add(a2_86552, Value(70.0))}; call(r4_86548, undefined, t205851, uint32_t(1)); })))); double t205855 = double(i32(num(a2_86552)) & i32(7.0)); f2980(K2_86545, TX(13190), t205852, t205853, Value(t205854), Value(t205855), get(T6_86547, NM(559), SITE(129886)), undefined, undefined); });
}
{ Box* y_86553 = box(Value(3.0));
for (bool t205856 = false;; t205856 = true) { if (t205856) { y_86553 = box(y_86553->v); (y_86553->v = Value((num(y_86553->v) - 1.0)));
 } if (!less(y_86553->v, Value(0.0), 3)) break;
{ Box* e_86554 = box(Value(0.0));
for (bool t205857 = false;; t205857 = true) { if (t205857) { e_86554 = box(e_86554->v); (e_86554->v = Value((num(e_86554->v) + 1.0)));
 } if (!({ Value t205858 = e_86554->v; less(t205858, Value((9.0 - num(y_86553->v))), 0); })) break;
{
double a2_86556 = ({ double t205861 = ({ double t205860 = ({ Value t205859 = e_86554->v; (num(t205859) - ((8.0 - num(y_86553->v)) / 2.0)); }); (t205860 * (7.4 - (0.3 * num(y_86553->v)))); }); (t205861 + (1.4 * num(f14244(1.0, i_86546, y_86553, e_86554)))); }); double w_86557 = (5.0 + (3.0 * num(f14244(2.0, i_86546, y_86553, e_86554)))); double b_86558 = (num(y_86553->v) * 3.0); bool tower7_86559 = less(f14244(3.0, i_86546, y_86553, e_86554), Value(0.3), 0); double h4_86560 = (tower7_86559 ? (9.0 + (4.0 * num(f14244(4.0, i_86546, y_86553, e_86554)))) : (4.6 + (3.0 * num(f14244(4.0, i_86546, y_86553, e_86554))))); Value col_86561 = ({ const Value t205862 = T6_86547; ({ const Value t205863[] = {({ const Value t205864 = K2_86545; ({ const Value t205865[] = {base11_86550, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14244(5.0, i_86546, y_86553, e_86554))))}; invoke(t205864, NM(556), SITE(129887), t205865, uint32_t(3)); }); })}; invoke(t205862, NM(559), SITE(129888), t205863, uint32_t(1)); }); }); double ww_86562 = (tower7_86559 ? 4.4 : w_86557); double t_86563 = (ww_86562 * 0.1);
(void)({ const Value t205866 = P15_86549; ({ const Value t205867[] = {listed({listed({Value(((a2_86556 - (ww_86562 / 2.0)) - t_86563)), Value((b_86558 - 1.0))}), listed({Value(((a2_86556 - (ww_86562 / 2.0)) + t_86563)), Value((b_86558 + h4_86560))}), listed({Value(((a2_86556 + (ww_86562 / 2.0)) - t_86563)), Value((b_86558 + h4_86560))}), listed({Value(((a2_86556 + (ww_86562 / 2.0)) + t_86563)), Value((b_86558 - 1.0))})}), col_86561}; invoke(t205866, NM(562), SITE(129889), t205867, uint32_t(2)); }); });
if (tower7_86559) {
{
for (Walk t205868(listed({Value((-1.0)), Value(1.0)})); t205868.next();) { Value d_86565 = t205868.now();
(void)({ const Value t205869 = P15_86549; ({ const Value t205870[] = {listed({listed({Value((a2_86556 + (num(d_86565) * ((ww_86562 / 2.0) - t_86563)))), Value((b_86558 + h4_86560))}), listed({Value((a2_86556 + (num(d_86565) * ((ww_86562 / 2.0) - t_86563)))), Value(((b_86558 + h4_86560) + 1.3))}), listed({Value((a2_86556 + (num(d_86565) * (((ww_86562 / 2.0) - t_86563) - 0.5)))), Value(((b_86558 + h4_86560) + 0.9))}), listed({Value((a2_86556 + (num(d_86565) * (((ww_86562 / 2.0) - t_86563) - 0.9)))), Value((b_86558 + h4_86560))})}), col_86561}; invoke(t205869, NM(562), SITE(129890), t205870, uint32_t(2)); }); });
}
if (big4_86551) {
{
Value l_86566 = Value(array());
{ double k_86567 = 0.0;
for (; (k_86567 < 4.0); (k_86567 = (k_86567 + 1.0))) {
(void)({ const Value t205872 = l_86566; ({ const Value t205873[] = {listed({listed({Value(((a2_86556 - (ww_86562 * 0.28)) + ((k_86567 * ww_86562) * 0.19))), Value(((b_86558 + h4_86560) - 1.0))}), listed({Value(((a2_86556 - (ww_86562 * 0.28)) + ((k_86567 * ww_86562) * 0.19))), Value(((b_86558 + h4_86560) - 2.4))})})}; invoke(t205872, NM(2), SITE(129891), t205873, uint32_t(1)); }); });
} }
(void)({ const Value t205874 = P15_86549; ({ const Value t205875[] = {l_86566, ({ const Value t205876[] = {K2_86545, Value(0.34)}; call(G.shade8_3292, undefined, t205876, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86547, NM(302), SITE(129892))))))}; invoke(t205874, NM(210), SITE(129893), t205875, uint32_t(3)); }); });
(void)({ const Value t205877 = P15_86549; ({ const Value t205878[] = {listed({listed({listed({Value((a2_86556 - (ww_86562 * 0.36))), Value(((b_86558 + h4_86560) - 0.5))}), listed({Value((a2_86556 + (ww_86562 * 0.36))), Value(((b_86558 + h4_86560) - 0.5))})}), listed({listed({Value((a2_86556 - (ww_86562 * 0.36))), Value(((b_86558 + h4_86560) - 2.9))}), listed({Value((a2_86556 + (ww_86562 * 0.36))), Value(((b_86558 + h4_86560) - 2.9))})})}), ({ const Value t205879[] = {K2_86545, Value(0.22)}; call(G.shade8_3292, undefined, t205879, uint32_t(2)); }), Value(0.8)}; invoke(t205877, NM(210), SITE(129894), t205878, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t205880 = P15_86549; ({ const Value t205881[] = {Value((a2_86556 - 0.3)), Value((b_86558 + (h4_86560 * 0.5))), Value(0.6), Value(0.8), ({ const Value t205882[] = {K2_86545, f14244(6.0, i_86546, y_86553, e_86554), G.OIL_3289}; call(G.pane7_3173, undefined, t205882, uint32_t(3)); })}; invoke(t205880, NM(476), SITE(129895), t205881, uint32_t(5)); }); });
if (less(f14244(7.0, i_86546, y_86553, e_86554), Value(0.5), 0)) {
(void)({ const Value t205883 = P15_86549; ({ const Value t205884[] = {Value((a2_86556 + (ww_86562 * 0.2))), Value((b_86558 + (h4_86560 * 0.62))), Value(0.5), Value(0.6), ({ const Value t205885[] = {K2_86545, f14244(8.0, i_86546, y_86553, e_86554), G.OIL_3289}; call(G.pane7_3173, undefined, t205885, uint32_t(3)); })}; invoke(t205883, NM(476), SITE(129896), t205884, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t205886 = P15_86549; ({ const Value t205887[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t205888 = T6_86547; ({ const Value t205889[] = {base11_86550}; invoke(t205888, NM(559), SITE(129897), t205889, uint32_t(1)); }); })}; invoke(t205886, NM(562), SITE(129898), t205887, uint32_t(2)); }); });
(void)({ const Value t205890 = P15_86549; ({ const Value t205891[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t205892[] = {K2_86545, Value(0.55)}; call(G.shade8_3292, undefined, t205892, uint32_t(2)); })}; invoke(t205890, NM(747), SITE(129899), t205891, uint32_t(2)); }); });
if (less(get(get(K2_86545, NM(207), SITE(129900)), NM(65), SITE(129901)), Value(0.01), 1)) {
(void)({ const Value t205893[] = {K2_86545, P15_86549, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205893, uint32_t(6)); });
}
return undefined;
}
// teeth 105884
Value f14250(double a2_86609, double b_86610, double y_86611, Value P15_86604, Value col_86606) { 
{ double x_86612 = a2_86609;
for (; (x_86612 < (b_86610 - 0.4)); (void)(x_86612 = (x_86612 + 1.25))) {
(void)({ const Value t206043 = P15_86604; ({ const Value t206044[] = {listed({listed({Value(x_86612), Value(y_86611)}), listed({Value(x_86612), Value((y_86611 + 0.7))}), listed({Value((x_86612 + 0.35)), Value((y_86611 + 1.1))}), listed({Value((x_86612 + 0.7)), Value((y_86611 + 0.7))}), listed({Value((x_86612 + 0.7)), Value(y_86611)})}), col_86606}; invoke(t206043, NM(562), SITE(129979), t206044, uint32_t(2)); }); });
} }
return undefined;
}
// function 106312
Value w14295(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86908 = c.fn->held_()[0]; const Value q2_86909 = c.fn->held_()[1]; const double dir_86911 = num(c.fn->held_()[2]); const Value u_86912 = c.fn->held_()[3]; const double n3_86914 = num(c.fn->held_()[4]); const Value T6_86910 = c.fn->held_()[5]; const Value f3_86915 = c.fn->held_()[6];   
(void)({ Value t207028 = ({ Value t207027 = get(q2_86909, NM(103), SITE(130576)); add(t207027, Value((dir_86911 * num(add(u_86912, Value(3.0)))))); }); double t207029 = (num(get(q2_86909, NM(493), SITE(130577))) - 0.2); Value t207030 = get(q2_86909, NM(495), SITE(130578)); f3255(K2_86908, t207028, Value(t207029), t207030, Value(dir_86911), Value((num(u_86912) * 4.0))); });
{ double j_86916 = 0.0;
for (; (j_86916 < n3_86914); (j_86916 = (j_86916 + 1.0))) {
{
Value X_86917 = ({ Value t207032 = get(q2_86909, NM(103), SITE(130579)); add(t207032, Value((dir_86911 * (num(u_86912) - (j_86916 * 4.0))))); }); const Value t207034 = listOf(({ const Value t207033[] = {K2_86908, X_86917, get(q2_86909, NM(493), SITE(130580))}; call(G.foot4_3225, undefined, t207033, uint32_t(3)); })); Value x_86918 = element(t207034, 0.0); Value y_86919 = element(t207034, 1.0); Value m3_86920 = element(t207034, 2.0); Value P15_86921 = ({ const Value t207035[] = {K2_86908, x_86918, y_86919, m3_86920, get(T6_86910, NM(190), SITE(130581)), Value(dir_86911)}; call(G.pen5_3174, undefined, t207035, uint32_t(6)); });
(void)({ const Value t207036 = K2_86908; ({ const Value t207037[] = {TX(2167), X_86917, get(q2_86909, NM(493), SITE(130582)), made(SHAPE(2104), {Value(dir_86911), Value(({ double t207038 = (num(u_86912) * 1.2); (t207038 + j_86916); })), ({ Value t207039 = get(K2_86908, NM(502), SITE(130583)); add(t207039, Value(j_86916)); }), ({ Value t207041 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207041, Jmod(double(i32(num(({ double t207040 = j_86916; add(Value(t207040), get(q2_86909, NM(495), SITE(130584))); }))) & i32(255.0)), 4.0)); })})}; invoke(t207036, NM(1152), SITE(130585), t207037, uint32_t(4)); }); });
(void)({ const Value t207042 = P15_86921; ({ const Value t207043[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t207044[] = {({ Value t207045 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t207045, Jmod(j_86916, 3.0)); })}; call(f3_86915, undefined, t207044, uint32_t(1)); })}; invoke(t207042, NM(747), SITE(130586), t207043, uint32_t(2)); }); });
(void)({ const Value t207046 = P15_86921; ({ const Value t207047[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t207048[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_86915, undefined, t207048, uint32_t(1)); }), Value(1.0)}; invoke(t207046, NM(210), SITE(130587), t207047, uint32_t(3)); }); });
(void)({ const Value t207049 = P15_86921; ({ const Value t207050[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_86910, NM(190), SITE(130588)), Value(0.7)}; invoke(t207049, NM(210), SITE(130589), t207050, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106497
Value w14317(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87059 = c.fn->held_()[0]; const Value wet7_87060 = c.fn->held_()[1]; const Value most2_87061 = c.fn->held_()[2];  Value d_87062 = c[0]; 
return ({ const Value t207402[] = {dry6_87059, wet7_87060, Value((num(({ const Value t207403[] = {d_87062}; call(G.green3_3324, undefined, t207403, uint32_t(1)); })) * num(most2_87061)))}; call(G.rgb8_3325, undefined, t207402, uint32_t(3)); });
}
// dry 107687
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value d_87212 = c[0]; 
return Value(((0.3 * num(({ const Value t207537[] = {d_87212}; call(G.green3_3324, undefined, t207537, uint32_t(1)); }))) - 0.08));
}
// kinds 108127
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87370 = c[0]; 
return ({ Value t208019 = G.POOL_3371; element(t208019, (equal(get(R6_87370, NM(256), SITE(131170)), TX(53)) ? TX(2) : ({ const Value t208018 = get(R6_87370, NM(256), SITE(131168)); truthy(t208018) ? t208018 : (equal(get(R6_87370, NM(91), SITE(131169)), TX(13220)) ? TX(492) : TX(2)); }))); });
}
// ground 108741
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value d_87577 = c[0]; 
return ({ const Value t208424[] = {d_87577}; call(G.rice_3180, undefined, t208424, uint32_t(1)); });
}
// slashpine 109222
Value w14519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87663 = c[0]; 
Value bark2_87664 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_87665 = listed({bark2_87664}); double n3_87666 = 8.0;
{ double i_87668 = 0.0;
for (; (i_87668 < n3_87666); (i_87668 = (i_87668 + 1.0))) {
{
double u_87669 = (i_87668 / (n3_87666 - 1.0)); double y_87670 = (0.58 + (0.38 * u_87669)); double d_87671 = (truthy(double(i32(i_87668) & i32(1.0))) ? 1.0 : (-1.0)); double w_87672 = ((0.17 - (0.11 * u_87669)) * (0.6 + (0.6 * num(({ const Value t208552[] = {s2_87663, Value(i_87668)}; call(G.hash_268, undefined, t208552, uint32_t(2)); })))));
(void)({ const Value t208553 = m3_87665; ({ const Value t208554[] = {({ const Value t208555[] = {Value(0.0), Value((y_87670 - 0.03)), Value(((d_87671 * w_87672) * 0.8)), Value((y_87670 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3184, undefined, t208555, uint32_t(6)); })}; invoke(t208553, NM(2), SITE(131464), t208554, uint32_t(1)); }); });
(void)({ const Value t208556 = m3_87665; ({ const Value t208557[] = {({ const Value t208558[] = {Value(({ double t208559 = (num(s2_87663) * 17.0); (t208559 + i_87668); })), Value((d_87671 * w_87672)), Value((y_87670 + 0.03)), Value((0.085 - (0.03 * u_87669))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208558, uint32_t(7)); })}; invoke(t208556, NM(2), SITE(131465), t208557, uint32_t(1)); }); });
}
} }
(void)({ const Value t208560 = m3_87665; ({ const Value t208561[] = {({ const Value t208562[] = {Value((num(s2_87663) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t208562, uint32_t(7)); })}; invoke(t208560, NM(2), SITE(131466), t208561, uint32_t(1)); }); });
Value g_87667 = ({ const Value t208563[] = {m3_87665}; call(G.many3_3183, undefined, t208563, uint32_t(1)); });
(void)({ const Value t208564 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_87667, NM(52), t208564, SITE(131467)); t208564; });
(void)({ const double t208565 = 16.0; set(g_87667, NM(56), Value(t208565), SITE(131468)); t208565; });
(void)({ const Value t208566 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_87667, NM(57), t208566, SITE(131469)); t208566; });
return g_87667;
}
// baldcypress 109253
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87682 = c[0]; 
Value bark2_87683 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_87684 = listed({bark2_87683});
{ double i_87686 = 0.0;
for (; (i_87686 < 9.0); (i_87686 = (i_87686 + 1.0))) {
{
double y_87687 = (0.42 + ((0.5 * i_87686) / 8.0)); double d_87688 = (truthy(double(i32(i_87686) & i32(1.0))) ? 1.0 : (-1.0)); double w_87689 = ({ double t208589 = (0.17 - ((0.1 * i_87686) / 8.0)); (t208589 * (0.6 + (0.6 * num(({ const Value t208588[] = {s2_87682, Value(i_87686)}; call(G.hash_268, undefined, t208588, uint32_t(2)); }))))); });
(void)({ const Value t208590 = m3_87684; ({ const Value t208591[] = {({ const Value t208592[] = {Value(0.0), Value((y_87687 - 0.02)), Value((d_87688 * w_87689)), Value((y_87687 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t208592, uint32_t(6)); })}; invoke(t208590, NM(2), SITE(131476), t208591, uint32_t(1)); }); });
(void)({ const Value t208593 = m3_87684; ({ const Value t208594[] = {({ const Value t208595[] = {Value(({ double t208596 = (num(s2_87682) * 9.0); (t208596 + i_87686); })), Value(((d_87688 * w_87689) * 0.8)), Value((y_87687 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t208595, uint32_t(7)); })}; invoke(t208593, NM(2), SITE(131477), t208594, uint32_t(1)); }); });
if (less(({ const Value t208597[] = {s2_87682, Value(i_87686), Value(4.0)}; call(G.hash_268, undefined, t208597, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t208598 = m3_87684; ({ const Value t208599[] = {listed({listed({Value((((d_87688 * w_87689) * 0.7) - 0.01)), Value((y_87687 + 0.01))}), listed({Value(((d_87688 * w_87689) * 0.7)), Value((y_87687 - 0.1))}), listed({Value((((d_87688 * w_87689) * 0.7) + 0.01)), Value((y_87687 + 0.01))})})}; invoke(t208598, NM(2), SITE(131478), t208599, uint32_t(1)); }); });
}
}
} }
for (Walk t208600(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t208600.next();) { Value x_87690 = t208600.now();
(void)({ const Value t208601 = m3_87684; ({ const Value t208602[] = {listed({listed({Value((num(x_87690) - 0.012)), Value(0.0)}), listed({Value((num(x_87690) - 0.004)), Value(0.05)}), listed({add(x_87690, Value(0.005)), Value(0.05)}), listed({add(x_87690, Value(0.012)), Value(0.0)})})}; invoke(t208601, NM(2), SITE(131479), t208602, uint32_t(1)); }); });
}
Value g_87685 = ({ const Value t208603[] = {m3_87684}; call(G.many3_3183, undefined, t208603, uint32_t(1)); });
(void)({ const Value t208604 = bark2_87683; set(g_87685, NM(52), t208604, SITE(131480)); t208604; });
(void)({ const double t208605 = 14.0; set(g_87685, NM(56), Value(t208605), SITE(131481)); t208605; });
(void)({ const Value t208606 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_87685, NM(57), t208606, SITE(131482)); t208606; });
return g_87685;
}
// mangrove 109268
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87691 = c[0]; 
Value m3_87692 = Value(array());
{ double i_87694 = 0.0;
for (; (i_87694 < 7.0); (i_87694 = (i_87694 + 1.0))) {
{
double u_87695 = (((i_87694 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208608 = m3_87692; ({ const Value t208609[] = {({ const Value t208610[] = {Value(({ double t208611 = (num(s2_87691) * 7.0); (t208611 + i_87694); })), Value((u_87695 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_87695 * u_87695)))) + (0.06 * num(({ const Value t208612[] = {s2_87691, Value(i_87694)}; call(G.hash_268, undefined, t208612, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t208610, uint32_t(7)); })}; invoke(t208608, NM(2), SITE(131483), t208609, uint32_t(1)); }); });
}
} }
(void)({ const Value t208613 = m3_87692; ({ const Value t208614[] = {({ const Value t208615[] = {Value((num(s2_87691) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t208615, uint32_t(7)); })}; invoke(t208613, NM(2), SITE(131484), t208614, uint32_t(1)); }); });
{ double i_87696 = 0.0;
for (; (i_87696 < 9.0); (i_87696 = (i_87696 + 1.0))) {
{
double x_87697 = ((((i_87696 / 8.0) * 2.0) - 1.0) * 0.6); double k_87698 = (0.06 * (num(({ const Value t208617[] = {s2_87691, Value(i_87696), Value(2.0)}; call(G.hash_268, undefined, t208617, uint32_t(3)); })) - 0.5));
(void)({ const Value t208618 = m3_87692; ({ const Value t208619[] = {listed({listed({Value((x_87697 * 0.7)), Value(0.5)}), listed({Value(((x_87697 * 0.95) + k_87698)), Value(0.24)}), listed({Value(((x_87697 * 1.05) + k_87698)), Value(0.0)}), listed({Value((((x_87697 * 1.05) + k_87698) + 0.022)), Value(0.0)}), listed({Value((((x_87697 * 0.95) + k_87698) + 0.024)), Value(0.25)}), listed({Value(((x_87697 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t208618, NM(2), SITE(131485), t208619, uint32_t(1)); }); });
}
} }
Value g_87693 = ({ const Value t208620[] = {m3_87692}; call(G.many3_3183, undefined, t208620, uint32_t(1)); });
(void)({ const double t208621 = 12.0; set(g_87693, NM(56), Value(t208621), SITE(131486)); t208621; });
(void)({ const Value t208622 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_87693, NM(57), t208622, SITE(131487)); t208622; });
return g_87693;
}
// airboats 110160
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88109 = c[0]; Value i_88110 = c[1]; Value T6_88111 = c[2]; 
const Value t209813 = T6_88111; needObject(t209813); Value r4_88112 = get(t209813, NM(61), SITE(132155)); Value P15_88113 = ({ const Value t209814[] = {K2_88109, i_88110, T6_88111}; call(G.begin_3421, undefined, t209814, uint32_t(3)); }); Value mat5_88114 = ({ const Value t209815[] = {K2_88109}; call(G.near6_3171, undefined, t209815, uint32_t(1)); }); Value wood5_88115 = ({ const Value t209816[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88114, undefined, t209816, uint32_t(1)); });
(void)({ const Value t209817 = P15_88113; ({ const Value t209818[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t209819[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88114, undefined, t209819, uint32_t(1)); }), Value(false)}; invoke(t209817, NM(747), SITE(132156), t209818, uint32_t(3)); }); });
(void)({ const Value t209820 = P15_88113; ({ const Value t209821[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t209822[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88114, undefined, t209822, uint32_t(1)); })}; invoke(t209820, NM(476), SITE(132157), t209821, uint32_t(5)); }); });
(void)({ const Value t209823 = P15_88113; ({ const Value t209824[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t209825[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88114, undefined, t209825, uint32_t(1)); })}; invoke(t209823, NM(562), SITE(132158), t209824, uint32_t(2)); }); });
(void)({ const Value t209826 = P15_88113; ({ const Value t209827[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t209828[] = {K2_88109, ({ const Value t209829[] = {Value(1.0)}; call(r4_88112, undefined, t209829, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209828, uint32_t(2)); })}; invoke(t209826, NM(476), SITE(132159), t209827, uint32_t(5)); }); });
(void)({ const Value t209830 = P15_88113; ({ const Value t209831[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t209832[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88114, undefined, t209832, uint32_t(1)); })}; invoke(t209830, NM(476), SITE(132160), t209831, uint32_t(5)); }); });
(void)({ const Value t209833 = P15_88113; ({ const Value t209834[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t209835[] = {K2_88109, ({ const Value t209836[] = {Value(2.0)}; call(r4_88112, undefined, t209836, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209835, uint32_t(2)); })}; invoke(t209833, NM(476), SITE(132161), t209834, uint32_t(5)); }); });
(void)({ const Value t209837 = P15_88113; ({ const Value t209838[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88115, Value(Jmax(1.4, (0.3 * num(get(P15_88113, NM(302), SITE(132162))))))}; invoke(t209837, NM(210), SITE(132163), t209838, uint32_t(3)); }); });
(void)({ const Value t209839 = P15_88113; ({ const Value t209840[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t209841[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88114, undefined, t209841, uint32_t(1)); })}; invoke(t209839, NM(476), SITE(132164), t209840, uint32_t(5)); }); });
(void)({ const Value t209842 = P15_88113; ({ const Value t209843[] = {TX(13356), Value(3.0), Value(5.55), Value(0.96), ({ const Value t209844 = K2_88109; ({ const Value t209845[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t209844, NM(555), SITE(132165), t209845, uint32_t(1)); }); })}; invoke(t209842, NM(39), SITE(132166), t209843, uint32_t(5)); }); });
(void)({ const Value t209846 = P15_88113; ({ const Value t209847[] = {({ Value t209848 = listed({TX(13357), TX(13358), TX(13359)}); element(t209848, Jmod(num(get(i_88110, NM(492), SITE(132167))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t209849 = K2_88109; ({ const Value t209850[] = {G.WHITE17_3410, Value(0.95)}; invoke(t209849, NM(555), SITE(132168), t209850, uint32_t(2)); }); })}; invoke(t209846, NM(39), SITE(132169), t209847, uint32_t(5)); }); });
(void)({ const Value t209851[] = {K2_88109, P15_88113, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3169, NM(97), SITE(132170)), Value(1.2)}; call(G.tube6_3176, undefined, t209851, uint32_t(5)); });
{ double e_88116 = 0.0;
for (; (e_88116 < 2.0); (e_88116 = (e_88116 + 1.0))) {
(void)({ Value t209860 = ({ const Value t209853[] = {K2_88109, ({ const Value t209854 = P15_88113; ({ const Value t209855[] = {Value((12.0 + (e_88116 * 9.0)))}; invoke(t209854, NM(477), SITE(132171), t209855, uint32_t(1)); }); }), ({ const Value t209856 = P15_88113; ({ const Value t209857[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t209858 = get(K2_88109, NM(502), SITE(132172)); add(t209858, Value(e_88116)); }))))))}; invoke(t209856, NM(560), SITE(132173), t209857, uint32_t(1)); }); }), get(P15_88113, NM(302), SITE(132174)), get(P15_88113, NM(190), SITE(132175))}; call(G.pen5_3174, undefined, t209853, uint32_t(5)); }); f3288(K2_88109, t209860, mat5_88114, ({ Value t209859 = get(i_88110, NM(492), SITE(132176)); add(t209859, Value(e_88116)); }), Value(0.0), false); });
} }
(void)({ const Value t209861 = P15_88113; ({ const Value t209862[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88115}; invoke(t209861, NM(476), SITE(132177), t209862, uint32_t(5)); }); });
(void)({ const Value t209863[] = {K2_88109, i_88110, Value((num(get(i_88110, NM(493), SITE(132178))) - 4.0)), listed({listed({Value((-12.0)), TX(1735), ({ Value t209864 = G.COATS5_3426; element(t209864, Jmod(num(get(i_88110, NM(492), SITE(132179))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t209865 = G.COATS5_3426; element(t209865, Jmod(double(i32(num(get(i_88110, NM(492), SITE(132180)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t209863, uint32_t(4)); });
(void)({ const Value t209866[] = {K2_88109, P15_88113, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209866, uint32_t(4)); });
return undefined;
}
// mailbox 110931
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88649 = c[0]; Value q2_88650 = c[1]; Value T6_88651 = c[2]; 
Value P15_88652 = ({ const Value t211564[] = {K2_88649, T6_88651}; call(G.small6_3422, undefined, t211564, uint32_t(2)); }); Value f3_88653 = get(T6_88651, NM(204), SITE(133249)); double k_88654 = (truthy(({ const Value t211571 = get(({ Value t211569 = get(K2_88649, NM(646), SITE(133252)); element(t211569, get(K2_88649, NM(647), SITE(133253))); }), NM(724), SITE(133254)); truthy(t211571) ? t211571 : get(({ Value t211570 = get(K2_88649, NM(646), SITE(133255)); element(t211570, get(K2_88649, NM(647), SITE(133256))); }), NM(3326), SITE(133257)); })) ? double(i32((num(({ const Value t211565 = T6_88651; ({ const Value t211566[] = {Value(1.0)}; invoke(t211565, NM(61), SITE(133250), t211566, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t211567 = T6_88651; ({ const Value t211568[] = {Value(1.0)}; invoke(t211567, NM(61), SITE(133251), t211568, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t211572 = P15_88652; ({ const Value t211573[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t211574[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_88653, undefined, t211574, uint32_t(1)); }), Value(1.8)}; invoke(t211572, NM(210), SITE(133258), t211573, uint32_t(3)); }); });
if ((k_88654 == 0.0)) {
{
Value g_88655 = ({ const Value t211575[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_88653, undefined, t211575, uint32_t(1)); });
(void)({ const Value t211576 = P15_88652; ({ const Value t211577[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_88655}; invoke(t211576, NM(562), SITE(133259), t211577, uint32_t(2)); }); });
(void)({ const Value t211578 = P15_88652; ({ const Value t211579[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_88655}; invoke(t211578, NM(747), SITE(133260), t211579, uint32_t(2)); }); });
(void)({ const Value t211580 = P15_88652; ({ const Value t211581[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t211582 = K2_88649; ({ const Value t211583[] = {G.BLACK15_3412}; invoke(t211582, NM(555), SITE(133261), t211583, uint32_t(1)); }); }), Value(false)}; invoke(t211580, NM(349), SITE(133262), t211581, uint32_t(5)); }); });
}
} else {
if ((k_88654 == 1.0)) {
{
(void)({ const Value t211584 = P15_88652; ({ const Value t211585[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t211586[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_88653, undefined, t211586, uint32_t(1)); })}; invoke(t211584, NM(349), SITE(133263), t211585, uint32_t(4)); }); });
(void)({ const Value t211587 = P15_88652; ({ const Value t211588[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t211589[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_88653, undefined, t211589, uint32_t(1)); })}; invoke(t211587, NM(562), SITE(133264), t211588, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t211590 = P15_88652; ({ const Value t211591[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t211592[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_88653, undefined, t211592, uint32_t(1)); })}; invoke(t211590, NM(747), SITE(133265), t211591, uint32_t(2)); }); });
(void)({ const Value t211593 = P15_88652; ({ const Value t211594[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t211595[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88653, undefined, t211595, uint32_t(1)); }), Value(false)}; invoke(t211593, NM(476), SITE(133266), t211594, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 111674
Value w14729(const Call& c) { (void)c;   const Value k_89050 = c.fn->held_()[0];  Value q2_89051 = c[0]; 
return Value((truthy(element(q2_89051, k_89050)) ? 1.0 : 0.0));
}
// function 112910
Value w14803(const Call& c) { (void)c;     Value x_89577 = c[0]; 
return listed({x_89577, Value((f14795(x_89577) + 6.0))});
}
// stiltcabin 113305
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89845 = c[0]; Value i_89846 = c[1]; Value T6_89847 = c[2]; 
Value P15_89848 = ({ const Value t215235[] = {K2_89845, T6_89847}; call(G.P04_3484, undefined, t215235, uint32_t(2)); }); const Value t215236 = T6_89847; needObject(t215236); Value mat5_89849 = get(t215236, NM(559), SITE(135318)); Value r4_89850 = get(t215236, NM(61), SITE(135319)); Value wd_89851 = ({ const Value t215237[] = {({ Value t215238 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t215238, Jmod(num(get(i_89846, NM(492), SITE(135320))), 3.0)); })}; call(mat5_89849, undefined, t215237, uint32_t(1)); }); Value tin_89852 = ({ const Value t215239[] = {({ Value t215240 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t215240, Jmod(double(i32(num(get(i_89846, NM(492), SITE(135321)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_89849, undefined, t215239, uint32_t(1)); });
(void)({ const double t215241 = 0.9; set(get(K2_89845, NM(186), SITE(135322)), NM(290), Value(t215241), SITE(135323)); t215241; });
(void)({ const Value t215242 = P15_89848; ({ const Value t215243[] = {({ const Value t215244 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t215245[] = {Value(function(w14840, "", 1, {}, 2))}; invoke(t215244, NM(16), SITE(135324), t215245, uint32_t(1)); }); }), wd_89851, Value(Jmax(1.6, (0.3 * num(get(P15_89848, NM(302), SITE(135325))))))}; invoke(t215242, NM(210), SITE(135326), t215243, uint32_t(3)); }); });
(void)({ const Value t215246 = P15_89848; ({ const Value t215247[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_89851}; invoke(t215246, NM(476), SITE(135327), t215247, uint32_t(5)); }); });
(void)({ const Value t215248 = P15_89848; ({ const Value t215249[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_89851}; invoke(t215248, NM(476), SITE(135328), t215249, uint32_t(5)); }); });
if (less(get(P15_89848, NM(302), SITE(135329)), Value(3.0), 1)) {
(void)({ const Value t215250 = P15_89848; ({ const Value t215251[] = {({ const Value t215252[] = {P15_89848, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3524, undefined, t215252, uint32_t(6)); }), ({ const Value t215253[] = {K2_89845, Value(0.14)}; call(G.dark3_3486, undefined, t215253, uint32_t(2)); }), Value(0.7)}; invoke(t215250, NM(210), SITE(135330), t215251, uint32_t(3)); }); });
}
(void)({ const Value t215254 = P15_89848; ({ const Value t215255[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_89852}; invoke(t215254, NM(562), SITE(135331), t215255, uint32_t(2)); }); });
(void)({ const Value t215256 = P15_89848; ({ const Value t215257[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_89851, Value(1.5)}; invoke(t215256, NM(210), SITE(135332), t215257, uint32_t(3)); }); });
for (Walk t215258(listed({Value((-4.8)), Value(1.4)})); t215258.next();) { Value x_89854 = t215258.now();
(void)({ const Value t215259 = P15_89848; ({ const Value t215260[] = {x_89854, Value(3.2), Value(1.4), Value(1.2), ({ const Value t215261[] = {K2_89845, ({ const Value t215262[] = {add(x_89854, Value(9.0))}; call(r4_89850, undefined, t215262, uint32_t(1)); })}; call(G.pane7_3173, undefined, t215261, uint32_t(2)); })}; invoke(t215259, NM(476), SITE(135333), t215260, uint32_t(5)); }); });
}
(void)({ const Value t215263 = P15_89848; ({ const Value t215264[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t215265[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_89849, undefined, t215265, uint32_t(1)); })}; invoke(t215263, NM(476), SITE(135334), t215264, uint32_t(5)); }); });
(void)({ const Value t215266 = P15_89848; ({ const Value t215267[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t215268[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_89849, undefined, t215268, uint32_t(1)); })}; invoke(t215266, NM(747), SITE(135335), t215267, uint32_t(3)); }); });
(void)({ const Value t215269 = P15_89848; ({ const Value t215270[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_89851, Value(Jmax(1.5, (0.3 * num(get(P15_89848, NM(302), SITE(135336))))))}; invoke(t215269, NM(210), SITE(135337), t215270, uint32_t(3)); }); });
(void)({ const Value t215271[] = {K2_89845, P15_89848, Value((-21.0)), Value(5.0), ({ const Value t215272[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_89849, undefined, t215272, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t215271, uint32_t(6)); });
(void)({ const Value t215273[] = {K2_89845, P15_89848, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t215273, uint32_t(6)); });
if (less(get(get(K2_89845, NM(207), SITE(135338)), NM(65), SITE(135339)), Value(0.02), 1)) {
{
(void)({ Value t215277 = get(K2_89845, NM(186), SITE(135343)); ({ const Value t215276 = ({ const Value t215274 = K2_89845; ({ const Value t215275[] = {G.WARM19_3477, Value((0.14 * num(get(get(K2_89845, NM(207), SITE(135340)), NM(65), SITE(135341)))))}; invoke(t215274, NM(555), SITE(135342), t215275, uint32_t(2)); }); }); set(t215277, NM(27), t215276, SITE(135344)); t215276; }); });
(void)({ const Value t215278 = get(K2_89845, NM(186), SITE(135345)); ({ const Value t215279[] = {({ const Value t215280 = P15_89848; ({ const Value t215281[] = {Value(3.6)}; invoke(t215280, NM(477), SITE(135346), t215281, uint32_t(1)); }); }), ({ const Value t215282 = P15_89848; ({ const Value t215283[] = {Value(0.0)}; invoke(t215282, NM(560), SITE(135347), t215283, uint32_t(1)); }); }), Value((2.0 * num(get(P15_89848, NM(302), SITE(135348))))), Value((3.0 * num(get(P15_89848, NM(302), SITE(135349)))))}; invoke(t215278, NM(46), SITE(135350), t215279, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t215286 = less(({ const Value t215284[] = {Value(3.0)}; call(r4_89850, undefined, t215284, uint32_t(1)); }), Value(0.7), 0); !t215286 ? Value(t215286) : ({ const Value t215285[] = {K2_89845}; call(G.day13_3489, undefined, t215285, uint32_t(1)); }); }))) {
{
(void)({ const Value t215287[] = {K2_89845, P15_89848, Value((-15.6)), Value(0.6), ({ const Value t215288[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_89849, undefined, t215288, uint32_t(1)); }), ({ const Value t215289[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89849, undefined, t215289, uint32_t(1)); })}; call(G.body_3494, undefined, t215287, uint32_t(6)); });
(void)({ const Value t215290 = P15_89848; ({ const Value t215291[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t215292[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_89849, undefined, t215292, uint32_t(1)); }), Value(0.9)}; invoke(t215290, NM(210), SITE(135351), t215291, uint32_t(3)); }); });
}
}
for (Walk t215293(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t215293.next();) { const Value t215294 = listOf(t215293.now()); Value x_89855 = element(t215294, 0.0); Value h4_89856 = element(t215294, 1.0);
(void)({ double t215296 = double(i32(num(add(get(i_89846, NM(492), SITE(135352)), x_89855))) & i32(1023.0)); f3284(K2_89845, P15_89848, x_89855, h4_89856, Value(t215296), ({ const Value t215295[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_89849, undefined, t215295, uint32_t(1)); }), TX(13482)); });
}
return undefined;
}
// function 114758
Value w14970(const Call& c) { (void)c;     Value e_90347 = c[0]; 
return Value(less(get(get(e_90347, NM(501), SITE(136023)), NM(489), SITE(136024)), Value(0.3), 0));
}
// roofOver 115332
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value w_90481 = c[0]; Value s2_90482 = c[1]; 
Value c2_90483 = ({ const Value t216646[] = {w_90481, s2_90482}; call(G.chapter_3605, undefined, t216646, uint32_t(2)); }); Value q2_90484 = ({ const Value t216647 = get(c2_90483, NM(176), SITE(136205)); truthy(t216647) ? t216647 : get(c2_90483, NM(1060), SITE(136206)); });
if (!truthy(q2_90484)) {
return TX(2);
}
Value l_90485 = get(q2_90484, NM(3332), SITE(136207));
return ((less(s2_90482, element(get(element(l_90485, 0.0), NM(1710), SITE(136209)), 0.0), 1) && less(s2_90482, ({ const Value t216650 = get(({ const Value t216648 = l_90485; ({ const Value t216649[] = {Value((-1.0))}; invoke(t216648, NM(81), SITE(136210), t216649, uint32_t(1)); }); }), NM(1710), SITE(136211)); ({ const Value t216651[] = {Value((-1.0))}; invoke(t216650, NM(81), SITE(136212), t216651, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90483, NM(176), SITE(136208))) ? TX(1966) : TX(273)) : TX(2));
}
// constructor 115407
Value w15026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90537 = c[0]; Value n3_90538 = c[1]; Value px3_90539 = c[2]; 
(void)({ const Value t216723 = c2_90537; set(self, NM(186), t216723, SITE(136255)); t216723; });
(void)({ const Value t216724 = n3_90538; set(self, NM(126), t216724, SITE(136256)); t216724; });
(void)({ const Value t216725 = px3_90539; set(self, NM(185), t216725, SITE(136257)); t216725; });
(void)({ const Value t216726 = TX(225); set(c2_90537, NM(303), t216726, SITE(136258)); t216726; });
(void)({ const double t216727 = (0.8 * num(px3_90539)); set(c2_90537, NM(290), Value(t216727), SITE(136259)); t216727; });
return self;
}
// function 115620
Value w15048(const Call& c) { (void)c;     Value v_90650 = c[0]; Value i_90651 = c[1]; 
return (truthy(double(i32(num(i_90651)) & i32(1.0))) ? v_90650 : Value((-num(v_90650))));
}
// r4 115929
Value f15090(Value i_90908, Value sd_90899) { Globals& G = *now_; 
return ({ const Value t217414[] = {sd_90899, Value(60.0), i_90908}; call(G.hash_268, undefined, t217414, uint32_t(3)); });
}
// market 116033
Value w15095(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90964 = c[0]; Value w_90965 = c[1]; Value h4_90966 = c[2]; Value sd_90967 = c[3]; Value n3_90968 = c[4]; 
Value S44_90969 = listed({listed({TX(13569), G.TEAL_3627}), listed({TX(13570), G.AMBER_3628}), listed({TX(13571), G.WARM21_3624}), listed({TX(13572), G.ROSE_3626}), listed({TX(13573), G.VIOLET_3629}), listed({TX(13574), G.AMBER_3628}), listed({TX(13575), G.WARM21_3624}), listed({TX(13576), G.ROSE_3626}), listed({TX(13577), G.AMBER_3628}), listed({TX(13578), G.TEAL_3627}), listed({TX(13579), G.COOL2_3625}), listed({TX(13580), G.TEAL_3627}), listed({TX(13581), G.ROSE_3626}), listed({TX(13582), G.VIOLET_3629}), listed({TX(13583), G.COOL2_3625}), listed({TX(13584), G.TEAL_3627}), listed({TX(13585), G.AMBER_3628}), listed({TX(13586), G.WARM21_3624}), listed({TX(13587), G.AMBER_3628}), listed({TX(13588), G.ROSE_3626}), listed({TX(13589), G.COOL2_3625}), listed({TX(13590), G.VIOLET_3629})});
{ Box* s2_90970 = box(Value(0.0));
for (bool t217539 = false;; t217539 = true) { if (t217539) { s2_90970 = box(s2_90970->v); (s2_90970->v = Value((num(s2_90970->v) + 1.0)));
 } if (!less(s2_90970->v, Value(3.0), 0)) break;
{
double W9_90972 = 4.76; double x_90973 = ((-7.2) + (num(s2_90970->v) * 4.82)); double H7_90974 = ({ double t217540 = (num(h4_90966) - 1.4); (t217540 - (2.6 * num(f15096(1.0, sd_90967, s2_90970)))); }); Value wall6_90975 = ({ Value t217541 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t217541, std::floor((5.0 * num(f15096(2.0, sd_90967, s2_90970))))); }); const Value t217544 = listOf(({ const Value t217542[] = {S44_90969, ({ double t217543 = (num(n3_90968) * 3.0); add(Value(t217543), s2_90970->v); })}; call(G.nameAt_3657, undefined, t217542, uint32_t(2)); })); Value name_90976 = element(t217544, 0.0); Value q2_90977 = element(t217544, 1.0);
(void)({ const Value t217545 = B14_90964; ({ const Value t217546[] = {Value(x_90973), Value(0.0), Value(W9_90972), Value(H7_90974), wall6_90975}; invoke(t217545, NM(476), SITE(136621), t217546, uint32_t(5)); }); });
(void)({ const Value t217547 = B14_90964; ({ const Value t217548[] = {Value((x_90973 + 0.2)), Value(0.3), Value((W9_90972 - 0.4)), Value(2.6), ({ const Value t217549 = B14_90964; ({ const Value t217550[] = {G.WARM21_3624, Value(1.0), Value(0.5)}; invoke(t217549, NM(220), SITE(136622), t217550, uint32_t(3)); }); }), Value(0.6)}; invoke(t217547, NM(476), SITE(136623), t217548, uint32_t(6)); }); });
{ double e_90981 = 0.0;
for (; (e_90981 < 3.0); (e_90981 = (e_90981 + 1.0))) {
{
(void)({ const Value t217552 = B14_90964; ({ const Value t217553[] = {listed({listed({Value(((x_90973 + 0.3) + (e_90981 * 1.45))), Value(0.0)}), listed({Value(((x_90973 + 0.25) + (e_90981 * 1.45))), Value(0.8)}), listed({Value(((x_90973 + 1.6) + (e_90981 * 1.45))), Value(0.8)}), listed({Value(((x_90973 + 1.55) + (e_90981 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t217552, NM(562), SITE(136624), t217553, uint32_t(3)); }); });
{ double k_90982 = 0.0;
for (; (k_90982 < 7.0); (k_90982 = (k_90982 + 1.0))) {
(void)({ const Value t217555 = B14_90964; ({ const Value t217556[] = {Value(({ double t217557 = ((x_90973 + 0.4) + (e_90981 * 1.45)); (t217557 + (k_90982 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_90982) & i32(1.0))))), Value(0.13), ({ const Value t217558[] = {B14_90964, ({ Value t217560 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t217560, Jmod(num(add(({ double t217559 = e_90981; add(Value(t217559), s2_90970->v); }), sd_90967)), 5.0)); }), Value(0.75)}; call(G.dim3_3650, undefined, t217558, uint32_t(3)); })}; invoke(t217555, NM(349), SITE(136625), t217556, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t217561 = B14_90964; ({ const Value t217562[] = {Value((x_90973 + 0.1)), Value(3.2), Value((W9_90972 - 0.2)), Value(0.8), (truthy(get(B14_90964, NM(126), SITE(136627))) ? ({ const Value t217563[] = {({ const Value t217564 = q2_90977; ({ const Value t217565[] = {Value(function(w15097, "", 1, {}, 2))}; invoke(t217564, NM(16), SITE(136626), t217565, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217563, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t217561, NM(476), SITE(136628), t217562, uint32_t(6)); }); });
(void)({ const Value t217566 = B14_90964; ({ const Value t217567[] = {name_90976, Value((x_90973 + (W9_90972 / 2.0))), Value(3.38), Value(0.52), q2_90977}; invoke(t217566, NM(39), SITE(136629), t217567, uint32_t(5)); }); });
Value A3_90978 = ({ Value t217568 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t217568, std::floor((4.0 * num(f15096(3.0, sd_90967, s2_90970))))); });
{ double e_90984 = 0.0;
for (; (e_90984 < 8.0); (e_90984 = (e_90984 + 1.0))) {
(void)({ const Value t217570 = B14_90964; ({ const Value t217571[] = {listed({listed({Value((x_90973 + ((e_90984 * W9_90972) / 8.0))), Value(3.15)}), listed({Value(((x_90973 - 0.15) + ((e_90984 * (W9_90972 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_90973 - 0.15) + (((e_90984 + 1.0) * (W9_90972 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_90973 + (((e_90984 + 1.0) * W9_90972) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_90984) & i32(1.0))) ? A3_90978 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t217570, NM(562), SITE(136630), t217571, uint32_t(3)); }); });
} }
double f3_90979 = Jmax(1.0, std::floor(((H7_90974 - 4.4) / 2.8)));
{ double i_90985 = 0.0;
for (; (i_90985 < f3_90979); (i_90985 = (i_90985 + 1.0))) {
{
(void)({ const Value t217573[] = {B14_90964, Value((x_90973 + 0.5)), Value((4.6 + (i_90985 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15096((10.0 + i_90985), sd_90967, s2_90970), Value(0.7), 0))}; call(G.win2_3651, undefined, t217573, uint32_t(7)); });
(void)({ const Value t217574[] = {B14_90964, Value((x_90973 + 2.8)), Value((4.6 + (i_90985 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15096((14.0 + i_90985), sd_90967, s2_90970), Value(0.7), 0))}; call(G.win2_3651, undefined, t217574, uint32_t(7)); });
if (less(f15096((18.0 + i_90985), sd_90967, s2_90970), Value(0.6), 0)) {
{
double y_90986 = (6.5 + (i_90985 * 2.8));
(void)({ const Value t217575 = B14_90964; ({ const Value t217576[] = {listed({listed({Value((x_90973 + 0.2)), Value(y_90986)}), listed({Value(((x_90973 + W9_90972) - 0.2)), Value((y_90986 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t217575, NM(49), SITE(136631), t217576, uint32_t(3)); }); });
{ double k_90987 = 0.0;
for (; (k_90987 < 6.0); (k_90987 = (k_90987 + 1.0))) {
(void)({ const Value t217578 = B14_90964; ({ const Value t217579[] = {Value(((x_90973 + 0.4) + (k_90987 * 0.7))), Value(((y_90986 - 0.62) - (0.1 * double(i32(k_90987) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t217580[] = {B14_90964, ({ Value t217582 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t217582, double(i32(num(({ double t217581 = k_90987; add(Value(t217581), s2_90970->v); }))) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217580, uint32_t(2)); }), Value(0.0)}; invoke(t217578, NM(476), SITE(136632), t217579, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15096(4.0, sd_90967, s2_90970), Value(0.6), 0)) {
(void)({ const Value t217583 = B14_90964; ({ const Value t217584[] = {Value(x_90973), Value(H7_90974), Value(W9_90972), Value(0.9), add(sd_90967, s2_90970->v), Value(1.0)}; invoke(t217583, NM(97), SITE(136633), t217584, uint32_t(6)); }); });
} else {
{
(void)({ const Value t217585 = B14_90964; ({ const Value t217586[] = {Value((x_90973 + 1.0)), Value(H7_90974), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t217585, NM(476), SITE(136634), t217586, uint32_t(5)); }); });
(void)({ const Value t217587 = B14_90964; ({ const Value t217588[] = {Value((x_90973 + 1.2)), Value((H7_90974 + 0.3)), Value(1.2), Value(0.5), ({ const Value t217589 = B14_90964; ({ const Value t217590[] = {G.COOL2_3625, Value(0.7), Value(0.3)}; invoke(t217589, NM(220), SITE(136635), t217590, uint32_t(3)); }); })}; invoke(t217587, NM(476), SITE(136636), t217588, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// painter 116399
Value w15145(const Call& c) { (void)c;     Value E2_91169 = c[0]; 
if ((less(get(E2_91169, NM(1132), SITE(136899)), Value(0.35), 0) || !truthy(get(E2_91169, NM(576), SITE(136900))))) {
return undefined;
}
(void)({ const Value t218085 = E2_91169; ({ const Value t218086[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218085, NM(716), SITE(136901), t218086, uint32_t(5)); }); });
(void)({ const Value t218087 = E2_91169; ({ const Value t218088[] = {Value(1.0), Value((-0.95)), made(SHAPE(2154), {TX(1376), Value(1.0), Value(2.0), TX(13603), Value(0.0)})}; invoke(t218087, NM(425), SITE(136902), t218088, uint32_t(3)); }); });
if (less(({ const Value t218089 = E2_91169; ({ const Value t218090[] = {Value(4.0)}; invoke(t218089, NM(61), SITE(136903), t218090, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218091 = E2_91169; ({ const Value t218092[] = {Value(2.0), Value((-2.0)), made(SHAPE(56), {TX(1209), Value(1.0)})}; invoke(t218091, NM(425), SITE(136904), t218092, uint32_t(3)); }); });
}
return undefined;
}
// b 118382
Value w15241(const Call& c) { (void)c;   const Value q2_91439 = c.fn->held_()[0];  Value z_91457 = c[0]; 
return Value((num(({ Value t218641 = get(q2_91439, NM(331), SITE(137326)); add(t218641, Value(f15239(z_91457, q2_91439))); })) - 14.0));
}
// function 118385
Value w15246(const Call& c) { (void)c;      
return Value(0.0);
}
// x 119739
double f15320(double q2_91812, double d_91803) { 
return (q2_91812 * d_91803);
}
// hold4 119822
double f15323(double a2_91840, double b_91841, double f3_91842, Value time_91829, Value i_91825) { Globals& G = *now_; 
double u_91843 = Jmod(num(add(time_91829, Value(Jmod(num(get(i_91825, NM(492), SITE(137913))), 60.0)))), f3_91842);
return ({ Value t219704 = ({ const Value t219702[] = {Value(u_91843), Value(0.0), Value(a2_91840)}; call(G.ease_267, undefined, t219702, uint32_t(3)); }); (num(t219704) * (1.0 - num(({ const Value t219703[] = {Value(u_91843), Value(b_91841), Value((b_91841 + a2_91840))}; call(G.ease_267, undefined, t219703, uint32_t(3)); })))); });
}
// function 120466
Value w15368(const Call& c) { (void)c;   const Value s2_92131 = c.fn->held_()[0];  Value q2_92134 = c[0]; 
return Value((less(s2_92131, Value((num(get(q2_92134, NM(60), SITE(138376))) - 210.0)), 1) && less(s2_92131, add(get(q2_92134, NM(129), SITE(138377)), Value(300.0)), 0)));
}
// pen6 121736
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92620 = c[0]; Value x_92621 = c[1]; Value y_92622 = c[2]; Value m3_92623 = c[3]; Value ink2_92624 = c[4]; Value dir_92625 = c[5]; 
Value P15_92626 = ({ const Value t221704[] = {K2_92620, x_92621, y_92622, m3_92623, ({ const Value t221707 = ink2_92624; !t221707.none() ? t221707 : ({ const Value t221705 = K2_92620; ({ const Value t221706[] = {get(K2_92620, NM(49), SITE(139096)), Value(0.6)}; invoke(t221705, NM(555), SITE(139097), t221706, uint32_t(2)); }); }); }), dir_92625}; call(G.pen5_3174, undefined, t221704, uint32_t(6)); });
(void)({ const Value t221708 = Value(function(w15461, "", 5, {m3_92623, K2_92620, P15_92626}, 2)); set(P15_92626, NM(39), t221708, SITE(139098)); t221708; });
return P15_92626;
}
// post2 121929
Value f15504(double d_92823, Value P211_92821, Value x_92810, double s2_92817, double w_92818, double y_92820, Value col_92815) { 
return ({ const Value t222062 = P211_92821; ({ const Value t222063[] = {listed({listed({Value((num(add(x_92810, Value((d_92823 * s2_92817)))) - w_92818)), Value(0.0)}), listed({Value((num(add(x_92810, Value(((d_92823 * s2_92817) * 0.95)))) - (w_92818 * 0.84))), Value(y_92820)}), listed({add(add(x_92810, Value(((d_92823 * s2_92817) * 0.95))), Value((w_92818 * 0.84))), Value(y_92820)}), listed({add(add(x_92810, Value((d_92823 * s2_92817))), Value(w_92818)), Value(0.0)})}), col_92815}; invoke(t222062, NM(562), SITE(139280), t222063, uint32_t(2)); }); });
}
// sasa 122109
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value set__92989 = c[0]; Value h4_92990 = c[1]; Value all6_92991 = c[2]; 
(void)(G.POOL3_3938 = all6_92991);
Value l_92992 = ({ const Value t222305[] = {Value(6.0), G.sasa_3934}; call(set__92989, undefined, t222305, uint32_t(2)); });
(void)({ const bool t222306 = true; set(l_92992, NM(294), Value(t222306), SITE(139355)); t222306; });
return l_92992;
}
// brackets 123901
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93376 = c[0]; Value P15_93377 = c[1]; Value x_93378 = c[2]; Value w_93379 = c[3]; Value y_93380 = c[4]; Value h4_93381 = c[5]; Value red_93382 = c[6]; 
Value f3_93383 = ({ const Value t222917[] = {K2_93376}; call(G.near6_3171, undefined, t222917, uint32_t(1)); });
(void)({ const Value t222918 = P15_93377; ({ const Value t222919[] = {Value(((num(x_93378) - (num(w_93379) / 2.0)) - 0.5)), y_93380, add(w_93379, Value(1.0)), h4_93381, ({ const Value t222920[] = {(truthy(red_93382) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93383, undefined, t222920, uint32_t(1)); })}; invoke(t222918, NM(476), SITE(139646), t222919, uint32_t(5)); }); });
if (less(get(P15_93377, NM(302), SITE(139647)), Value(3.0), 0)) {
return undefined;
}
Value l_93384 = Value(array()); double n3_93385 = Jmax(4.0, Jround((num(w_93379) / 1.6)));
{ double e_93386 = 0.0;
for (; (e_93386 <= n3_93385); (e_93386 = (e_93386 + 1.0))) {
{
double a2_93387 = ({ double t222923 = ((num(x_93378) - (num(w_93379) / 2.0)) - 0.3); (t222923 + (({ double t222922 = e_93386; (t222922 * num(add(w_93379, Value(0.6)))); }) / n3_93385)); });
(void)({ const Value t222924 = l_93384; ({ const Value t222925[] = {listed({listed({Value((a2_93387 - 0.34)), add(y_93380, h4_93381)}), listed({Value((a2_93387 - 0.34)), add(y_93380, Value((num(h4_93381) * 0.5)))}), listed({Value(a2_93387), add(y_93380, Value((num(h4_93381) * 0.1)))}), listed({Value((a2_93387 + 0.34)), add(y_93380, Value((num(h4_93381) * 0.5)))}), listed({Value((a2_93387 + 0.34)), add(y_93380, h4_93381)})})}; invoke(t222924, NM(2), SITE(139648), t222925, uint32_t(1)); }); });
}
} }
(void)({ const Value t222926 = P15_93377; ({ const Value t222927[] = {l_93384, ({ const Value t222928[] = {(truthy(red_93382) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93383, undefined, t222928, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93377, NM(302), SITE(139649))))))}; invoke(t222926, NM(210), SITE(139650), t222927, uint32_t(3)); }); });
return undefined;
}
// sobaya 124999
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93613 = c[0]; Value i_93614 = c[1]; Value T6_93615 = c[2]; 
Value P15_93616 = ({ const Value t223472[] = {K2_93613, T6_93615}; call(G.at10_4012, undefined, t223472, uint32_t(2)); }); Value f3_93617 = ({ const Value t223473[] = {K2_93613}; call(G.near6_3171, undefined, t223473, uint32_t(1)); }); Value s2_93618 = get(i_93614, NM(492), SITE(139951)); Value wood5_93619 = ({ const Value t223474[] = {({ Value t223476 = G.WOOD5_4001; element(t223476, ({ const Value t223475[] = {s2_93618, Value(3.0)}; call(G.mod2_3958, undefined, t223475, uint32_t(2)); })); })}; call(f3_93617, undefined, t223474, uint32_t(1)); }); Value t_93620 = ({ const Value t223477[] = {K2_93613}; call(G.hourOf_3893, undefined, t223477, uint32_t(1)); }); bool open11_93621 = (less(t_93620, Value(10.5), 1) && less(t_93620, Value(20.5), 0));
(void)({ const Value t223478 = P15_93616; ({ const Value t223479[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t223480[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_93617, undefined, t223480, uint32_t(1)); })}; invoke(t223478, NM(476), SITE(139952), t223479, uint32_t(5)); }); });
(void)({ const Value t223481[] = {K2_93613, P15_93616, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_93619, s2_93618}; call(G.lattice2_4005, undefined, t223481, uint32_t(8)); });
(void)({ const Value t223482[] = {K2_93613, P15_93616, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_93619, add(s2_93618, Value(1.0))}; call(G.lattice2_4005, undefined, t223482, uint32_t(8)); });
(void)({ const Value t223483 = P15_93616; ({ const Value t223484[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t223485 = K2_93613; ({ const Value t223486[] = {({ const Value t223487 = K2_93613; ({ const Value t223488[] = {({ const Value t223489 = get(K2_93613, NM(207), SITE(139953)); ({ const Value t223490[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t223489, NM(193), SITE(139954), t223490, uint32_t(1)); }); }), G.WARM25_3885, Value((open11_93621 ? ((0.85 * num(({ const Value t223491[] = {K2_93613}; call(G.eve3_3904, undefined, t223491, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t223487, NM(556), SITE(139955), t223488, uint32_t(3)); }); })}; invoke(t223485, NM(555), SITE(139956), t223486, uint32_t(1)); }); })}; invoke(t223483, NM(476), SITE(139957), t223484, uint32_t(5)); }); });
if (open11_93621) {
(void)({ const Value t223492[] = {K2_93613, P15_93616, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2403)}; call(G.noren_3918, undefined, t223492, uint32_t(8)); });
}
(void)({ const Value t223493[] = {K2_93613, P15_93616, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t223494[] = {(less(({ const Value t223497 = T6_93615; ({ const Value t223498[] = {Value(1.0)}; invoke(t223497, NM(61), SITE(139958), t223498, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4027 : ({ Value t223496 = G.TILE5_4000; element(t223496, ({ const Value t223495[] = {s2_93618, Value(3.0)}; call(G.mod2_3958, undefined, t223495, uint32_t(2)); })); }))}; call(f3_93617, undefined, t223494, uint32_t(1)); }), made(SHAPE(2213), {Value(1.2), Value(less(({ const Value t223499 = T6_93615; ({ const Value t223500[] = {Value(1.0)}; invoke(t223499, NM(61), SITE(139959), t223500, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3913, undefined, t223493, uint32_t(8)); });
(void)({ const Value t223501[] = {K2_93613, P15_93616, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2422), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(613), {Value((open11_93621 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t223501, uint32_t(9)); });
(void)({ const Value t223502[] = {K2_93613, P15_93616, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2403), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(624), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_93621 ? 1.0 : 0.1))})}; call(G.pole2_4018, undefined, t223502, uint32_t(9)); });
{ double e_93622 = 0.0;
for (; (e_93622 < 3.0); (e_93622 = (e_93622 + 1.0))) {
(void)({ double t223506 = ((-9.0) - (e_93622 * 1.3)); Value t223507 = ({ Value t223504 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t223504, e_93622); }); f3966(K2_93613, P15_93616, t223506, 2.9, t223507, ({ Value t223505 = listed({TX(2403), TX(13690), TX(13691)}); element(t223505, e_93622); }), undefined); });
} }
(void)f3825(K2_93613, P15_93616, Value(7.6), s2_93618, MISSING);
(void)({ const Value t223508[] = {K2_93613, P15_93616, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13692), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_93621 ? 1.0 : 0.0))}; call(G.chochin_3917, undefined, t223508, uint32_t(10)); });
if (open11_93621) {
{
{ double e_93623 = 0.0;
for (; (e_93623 < 3.0); (e_93623 = (e_93623 + 1.0))) {
if (less(({ const Value t223510 = T6_93615; ({ const Value t223511[] = {Value((10.0 + e_93623))}; invoke(t223510, NM(61), SITE(139960), t223511, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t223512[] = {K2_93613, Value(({ double t223513 = (num(get(i_93614, NM(103), SITE(139961))) - 8.0); (t223513 + (e_93623 * 6.0)); })), Value((num(get(i_93614, NM(493), SITE(139962))) - 3.4)), ({ Value t223515 = listed({TX(2437), TX(2438), TX(2528), TX(137)}); element(t223515, ({ const Value t223514[] = {add(s2_93618, Value(e_93623)), Value(4.0)}; call(G.mod2_3958, undefined, t223514, uint32_t(2)); })); }), Value((truthy(double(i32(e_93623) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_93618, Value(e_93623))}; call(G.park3_4015, undefined, t223512, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// hex7 126030
Value w15730(const Call& c) { (void)c;     Value q2_94262 = c[0]; 
return add(TX(1788), ({ const Value t225359 = ({ const Value t225357 = q2_94262; ({ const Value t225358[] = {Value(function(w15731, "", 1, {}, 2))}; invoke(t225357, NM(16), SITE(140912), t225358, uint32_t(1)); }); }); ({ const Value t225360[] = {TX(2)}; invoke(t225359, NM(17), SITE(140913), t225360, uint32_t(1)); }); }));
}
// cyclepark 126511
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94621 = c[0]; Value q2_94622 = c[1]; Value T6_94623 = c[2]; 
Value P15_94624 = ({ const Value t226393[] = {K2_94621, T6_94623}; call(G.at11_4051, undefined, t226393, uint32_t(2)); }); Value f3_94625 = ({ const Value t226394[] = {K2_94621}; call(G.near6_3171, undefined, t226394, uint32_t(1)); }); double n3_94626 = 7.0; const Value t226395 = K2_94621; needObject(t226395); Value c2_94627 = get(t226395, NM(186), SITE(141492));
(void)({ const Value t226396 = T6_94623; ({ const Value t226397[] = {get(T6_94623, NM(7), SITE(141493)), get(T6_94623, NM(8), SITE(141494)), Value(2.6)}; invoke(t226396, NM(239), SITE(141495), t226397, uint32_t(3)); }); });
{ double e_94628 = 0.0;
for (; (e_94628 < n3_94626); (e_94628 = (e_94628 + 1.0))) {
{
double a2_94629 = ((e_94628 - (n3_94626 / 2.0)) * 0.8); Value col_94630 = ({ const Value t226399[] = {({ Value t226402 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t226402, ({ const Value t226400[] = {({ Value t226401 = get(q2_94622, NM(495), SITE(141496)); add(t226401, Value(e_94628)); }), Value(5.0)}; call(G.mod2_3958, undefined, t226400, uint32_t(2)); })); })}; call(f3_94625, undefined, t226399, uint32_t(1)); });
(void)({ const Value t226403 = c2_94627; invoke(t226403, NM(119), SITE(141497), nullptr, uint32_t(0)); });
for (Walk t226404(listed({Value((-0.28)), Value(0.28)})); t226404.next();) { Value w_94631 = t226404.now();
{
(void)({ const Value t226405 = c2_94627; ({ const Value t226406[] = {({ Value t226409 = ({ const Value t226407 = P15_94624; ({ const Value t226408[] = {add(Value(a2_94629), w_94631)}; invoke(t226407, NM(477), SITE(141498), t226408, uint32_t(1)); }); }); add(t226409, Value((0.2 * num(get(P15_94624, NM(302), SITE(141499)))))); }), ({ const Value t226410 = P15_94624; ({ const Value t226411[] = {Value(0.33)}; invoke(t226410, NM(560), SITE(141500), t226411, uint32_t(1)); }); })}; invoke(t226405, NM(326), SITE(141501), t226406, uint32_t(2)); }); });
(void)({ const Value t226412 = c2_94627; ({ const Value t226413[] = {({ const Value t226414 = P15_94624; ({ const Value t226415[] = {add(Value(a2_94629), w_94631)}; invoke(t226414, NM(477), SITE(141502), t226415, uint32_t(1)); }); }), ({ const Value t226416 = P15_94624; ({ const Value t226417[] = {Value(0.33)}; invoke(t226416, NM(560), SITE(141503), t226417, uint32_t(1)); }); }), Value((0.2 * num(get(P15_94624, NM(302), SITE(141504))))), Value((0.33 * num(get(P15_94624, NM(302), SITE(141505))))), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t226412, NM(324), SITE(141506), t226413, uint32_t(7)); }); });
}
}
(void)({ const Value t226419 = ({ const Value t226418[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_94625, undefined, t226418, uint32_t(1)); }); set(c2_94627, NM(289), t226419, SITE(141507)); t226419; });
(void)({ const double t226420 = 1.0; set(c2_94627, NM(290), Value(t226420), SITE(141508)); t226420; });
(void)({ const Value t226421 = c2_94627; invoke(t226421, NM(291), SITE(141509), nullptr, uint32_t(0)); });
(void)({ const Value t226422 = P15_94624; ({ const Value t226423[] = {listed({listed({listed({Value((a2_94629 - 0.28)), Value(0.33)}), listed({Value((a2_94629 - 0.1)), Value(0.74)}), listed({Value((a2_94629 + 0.22)), Value(0.74)}), listed({Value((a2_94629 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_94629 + 0.2)), Value(0.74)}), listed({Value((a2_94629 + 0.18)), Value(1.02)}), listed({Value((a2_94629 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_94629 - 0.12)), Value(0.74)}), listed({Value((a2_94629 - 0.14)), Value(0.92)}), listed({Value((a2_94629 - 0.24)), Value(0.92)})})}), col_94630, Value(1.3)}; invoke(t226422, NM(210), SITE(141510), t226423, uint32_t(3)); }); });
(void)({ const Value t226424 = P15_94624; ({ const Value t226425[] = {Value((a2_94629 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t226426[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_94625, undefined, t226426, uint32_t(1)); }), Value(false)}; invoke(t226424, NM(476), SITE(141511), t226425, uint32_t(6)); }); });
}
} }
return undefined;
}
// one11 126533
Value f15789(Value X_94643, Value j_94644, Value dir_94645, Value u_94646, Value K2_94635, Value q2_94636, Value summer3_94639, bool par_94641, Value T6_94637) { Globals& G = *now_; 
(void)({ Value t226444 = get(q2_94636, NM(493), SITE(141522)); Value t226445 = add(Value((num(get(q2_94636, NM(495), SITE(141523))) * 3.0)), j_94644); f4010(K2_94635, X_94643, t226444, t226445, made(SHAPE(2225), {summer3_94639, dir_94645, (equal(u_94646, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t226443[] = {u_94646}; call(G.step3_4056, undefined, t226443, uint32_t(1)); })) * 1.25)), j_94644)), Value((equal(j_94644, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_94641 && !truthy(j_94644))) {
{
Value P15_94647 = ({ const Value t226446[] = {K2_94635, ({ const Value t226447 = K2_94635; ({ const Value t226448[] = {X_94643, get(q2_94636, NM(493), SITE(141524))}; invoke(t226447, NM(592), SITE(141525), t226448, uint32_t(2)); }); }), ({ const Value t226449 = K2_94635; ({ const Value t226450[] = {({ const Value t226451 = get(K2_94635, NM(500), SITE(141526)); ({ const Value t226452[] = {X_94643}; invoke(t226451, NM(42), SITE(141527), t226452, uint32_t(1)); }); }), get(q2_94636, NM(493), SITE(141528))}; invoke(t226449, NM(593), SITE(141529), t226450, uint32_t(2)); }); }), get(T6_94637, NM(302), SITE(141530)), get(T6_94637, NM(190), SITE(141531)), dir_94645}; call(G.pen6_3895, undefined, t226446, uint32_t(6)); }); Value f3_94648 = ({ const Value t226453[] = {K2_94635}; call(G.near6_3171, undefined, t226453, uint32_t(1)); }); Value c2_94649 = ({ Value t226455 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t226455, ({ const Value t226454[] = {get(q2_94636, NM(495), SITE(141532)), Value(3.0)}; call(G.mod2_3958, undefined, t226454, uint32_t(2)); })); });
(void)({ const Value t226456 = P15_94647; ({ const Value t226457[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t226458[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94648, undefined, t226458, uint32_t(1)); }), Value(1.0)}; invoke(t226456, NM(210), SITE(141533), t226457, uint32_t(3)); }); });
(void)({ const Value t226459 = P15_94647; ({ const Value t226460[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t226461[] = {c2_94649}; call(f3_94648, undefined, t226461, uint32_t(1)); })}; invoke(t226459, NM(747), SITE(141534), t226460, uint32_t(2)); }); });
(void)({ const Value t226462 = P15_94647; ({ const Value t226463[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t226464[] = {({ const Value t226465[] = {c2_94649, G.WHITE25_3884, Value(0.4)}; call(G.rgb9_3899, undefined, t226465, uint32_t(3)); })}; call(f3_94648, undefined, t226464, uint32_t(1)); }), Value(0.8)}; invoke(t226462, NM(210), SITE(141535), t226463, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15789(const Call& c) { (void)c; const Value K2_94635 = c.fn->held_()[0]; const Value q2_94636 = c.fn->held_()[1]; const Value summer3_94639 = c.fn->held_()[2]; const bool par_94641 = truthy(c.fn->held_()[3]); const Value T6_94637 = c.fn->held_()[4]; return Value(f15789(c[0], c[1], c[2], c[3], K2_94635, q2_94636, summer3_94639, par_94641, T6_94637)); }
// function 130826
Value w16101(const Call& c) { (void)c;   const double y2_96131 = num(c.fn->held_()[0]);   
return Value(y2_96131);
}
// on14 130885
Value f16112(Value p_96229, Value q2_96230, double u_96231) { 
return ({ const Value t229631 = p_96229; ({ const Value t229632[] = {Value(function(w16113, "", 2, {q2_96230, Value(u_96231)}, 2))}; invoke(t229631, NM(16), SITE(143476), t229632, uint32_t(1)); }); });
}
// function 130926
Value w16122(const Call& c) { (void)c;   const Value y_96266 = c.fn->held_()[0];   
return Value((num(y_96266) - 0.11));
}
// hut 133026
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97163 = c[0]; Value d_97164 = c[1]; Value w_97165 = c[2]; Value h4_97166 = c[3]; Value c2_97167 = c[4]; Value trim_97168 = c[5]; Value t230979 = c[6]; if (t230979.undef()) t230979 = Value(object()); const Value t230980 = t230979; needObject(t230980); Value t230981 = get(t230980, NM(64), SITE(144241)); if (t230981.undef()) t230981 = Value(5.0); Value deep4_97169 = t230981; Value t230982 = get(t230980, NM(1073), SITE(144242)); if (t230982.undef()) t230982 = Value(0.24); Value door5_97170 = t230982; Value t230983 = get(t230980, NM(1684), SITE(144243)); if (t230983.undef()) t230983 = Value(0.0); Value porch_97171 = t230983; Value t230984 = get(t230980, NM(49), SITE(144244)); if (t230984.undef()) t230984 = Value(0.0); Value line10_97172 = t230984; Value t230985 = get(t230980, NM(775), SITE(144245)); if (t230985.undef()) t230985 = Value(0.0); Value tank3_97173 = t230985; 
(void)({ const Value t230986 = self; ({ const Value t230987[] = {add(X_97163, Value((num(w_97165) / 2.0))), d_97164}; invoke(t230986, NM(81), SITE(144246), t230987, uint32_t(2)); }); });
Value D11_97174 = add(d_97164, deep4_97169);
(void)({ const Value t230988 = self; ({ const Value t230989[] = {X_97163, add(X_97163, w_97165), d_97164, D11_97174, Value(0.0), h4_97166, c2_97167}; invoke(t230988, NM(476), SITE(144247), t230989, uint32_t(7)); }); });
(void)({ const Value t230990 = self; ({ const Value t230991[] = {X_97163, add(X_97163, w_97165), Value(0.0), Value(0.72), Value((num(d_97164) - 0.02)), ({ const Value t230992[] = {trim_97168, Value(0.82)}; call(G.dim10_4378, undefined, t230992, uint32_t(2)); })}; invoke(t230990, NM(621), SITE(144248), t230991, uint32_t(6)); }); });
(void)({ const Value t230993 = self; ({ const Value t230994[] = {Value((num(X_97163) - 0.02)), d_97164, D11_97174, Value(0.0), Value(0.72), ({ const Value t230995[] = {trim_97168, Value(0.68)}; call(G.dim10_4378, undefined, t230995, uint32_t(2)); })}; invoke(t230993, NM(271), SITE(144249), t230994, uint32_t(6)); }); });
Value q2_97175 = add(X_97163, Value((num(w_97165) * num(door5_97170))));
(void)({ const Value t230996 = self; ({ const Value t230997[] = {Value((num(q2_97175) - 0.5)), add(q2_97175, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97164) - 0.04)), ({ const Value t230998[] = {trim_97168, Value(1.1)}; call(G.dim10_4378, undefined, t230998, uint32_t(2)); })}; invoke(t230996, NM(621), SITE(144250), t230997, uint32_t(6)); }); });
(void)({ const Value t230999 = self; ({ const Value t231000[] = {Value((num(q2_97175) - 0.42)), add(q2_97175, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97164) - 0.05)), ({ const Value t231001[] = {get(G.C2_4379, NM(53), SITE(144251)), Value(0.7)}; call(G.dim10_4378, undefined, t231001, uint32_t(2)); })}; invoke(t230999, NM(621), SITE(144252), t231000, uint32_t(6)); }); });
for (Walk t231002((less(w_97165, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t231002.next();) { Value u_97177 = t231002.now();
{
Value x_97178 = add(X_97163, Value((num(w_97165) * num(u_97177))));
(void)({ const Value t231003 = self; ({ const Value t231004[] = {Value((num(x_97178) - 0.52)), add(x_97178, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97164) - 0.04)), ({ const Value t231005[] = {trim_97168, Value(1.1)}; call(G.dim10_4378, undefined, t231005, uint32_t(2)); })}; invoke(t231003, NM(621), SITE(144253), t231004, uint32_t(6)); }); });
(void)({ const Value t231006 = self; ({ const Value t231007[] = {Value((num(x_97178) - 0.42)), add(x_97178, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97164) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t231006, NM(621), SITE(144254), t231007, uint32_t(6)); }); });
{ double i_97179 = 1.0;
for (; (i_97179 < 4.0); (i_97179 = (i_97179 + 1.0))) {
(void)({ const Value t231009 = self; ({ const Value t231010[] = {Value((({ double t231011 = (num(x_97178) - 0.42); (t231011 + (i_97179 * 0.21)); }) - 0.012)), Value((({ double t231012 = (num(x_97178) - 0.42); (t231012 + (i_97179 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97164) - 0.06)), get(G.C2_4379, NM(1847), SITE(144255))}; invoke(t231009, NM(621), SITE(144256), t231010, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231013 = self; ({ const Value t231014[] = {Value((num(X_97163) - 0.03)), add(d_97164, Value((num(deep4_97169) * 0.4))), add(add(d_97164, Value((num(deep4_97169) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t231013, NM(271), SITE(144257), t231014, uint32_t(6)); }); });
double R6_97176 = 0.46;
(void)({ const Value t231015 = self; ({ const Value t231016[] = {X_97163, add(X_97163, w_97165), h4_97166, add(h4_97166, Value(R6_97176)), d_97164, ({ const Value t231017[] = {c2_97167, Value(0.98)}; call(G.dim10_4378, undefined, t231017, uint32_t(2)); })}; invoke(t231015, NM(621), SITE(144258), t231016, uint32_t(6)); }); });
(void)({ const Value t231018 = self; ({ const Value t231019[] = {X_97163, add(X_97163, w_97165), h4_97166, add(h4_97166, Value(R6_97176)), D11_97174, ({ const Value t231020[] = {c2_97167, Value(0.7)}; call(G.dim10_4378, undefined, t231020, uint32_t(2)); })}; invoke(t231018, NM(621), SITE(144259), t231019, uint32_t(6)); }); });
(void)({ const Value t231021 = self; ({ const Value t231022[] = {X_97163, d_97164, D11_97174, h4_97166, add(h4_97166, Value(R6_97176)), ({ const Value t231023[] = {c2_97167, Value(0.76)}; call(G.dim10_4378, undefined, t231023, uint32_t(2)); })}; invoke(t231021, NM(271), SITE(144260), t231022, uint32_t(6)); }); });
(void)({ const Value t231024 = self; ({ const Value t231025[] = {add(X_97163, w_97165), d_97164, D11_97174, h4_97166, add(h4_97166, Value(R6_97176)), ({ const Value t231026[] = {c2_97167, Value(0.82)}; call(G.dim10_4378, undefined, t231026, uint32_t(2)); })}; invoke(t231024, NM(271), SITE(144261), t231025, uint32_t(6)); }); });
(void)({ const Value t231027 = self; ({ const Value t231028[] = {Value((num(X_97163) - 0.04)), add(add(X_97163, w_97165), Value(0.04)), Value((num(h4_97166) - 0.1)), add(h4_97166, Value(0.02)), Value((num(d_97164) - 0.05)), ({ const Value t231029[] = {trim_97168, Value(0.95)}; call(G.dim10_4378, undefined, t231029, uint32_t(2)); })}; invoke(t231027, NM(621), SITE(144262), t231028, uint32_t(6)); }); });
{
Value x_97180 = add(X_97163, Value((num(w_97165) * 0.38))); double y_97181 = ((2.42 < (num(h4_97166) - 0.3)) ? 2.42 : 1.6);
{ double i_97182 = 0.0;
for (; (i_97182 < 5.0); (i_97182 = (i_97182 + 1.0))) {
{
double a2_97183 = (i_97182 * 1.2566);
(void)({ const Value t231031 = self; ({ const Value t231032[] = {add(x_97180, Value((std::cos(a2_97183) * 0.17))), Value((y_97181 + (std::sin(a2_97183) * 0.17))), Value(0.1), Value((num(d_97164) - 0.03)), ({ const Value t231033[] = {trim_97168, Value(1.15)}; call(G.dim10_4378, undefined, t231033, uint32_t(2)); })}; invoke(t231031, NM(349), SITE(144263), t231032, uint32_t(5)); }); });
}
} }
(void)({ const Value t231034 = self; ({ const Value t231035[] = {x_97180, Value(y_97181), Value(0.09), Value((num(d_97164) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t231034, NM(349), SITE(144264), t231035, uint32_t(5)); }); });
}
if (truthy(porch_97171)) {
{
for (Walk t231036(listed({Value(0.05), Value(0.5), Value(0.95)})); t231036.next();) { Value e_97184 = t231036.now();
(void)({ const Value t231037 = self; ({ const Value t231038[] = {add(X_97163, Value((num(w_97165) * num(e_97184)))), Value((num(d_97164) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t231039[] = {get(G.C2_4379, NM(53), SITE(144265)), Value(0.9)}; call(G.dim10_4378, undefined, t231039, uint32_t(2)); })}; invoke(t231037, NM(725), SITE(144266), t231038, uint32_t(6)); }); });
}
(void)({ const Value t231040 = self; ({ const Value t231041[] = {Value((num(X_97163) - 0.2)), add(add(X_97163, w_97165), Value(0.2)), Value((num(d_97164) - 2.2)), d_97164, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t231040, NM(700), SITE(144267), t231041, uint32_t(7)); }); });
{ double i_97185 = 0.0;
for (; ({ double t231043 = i_97185; (t231043 < (num(w_97165) / 0.5)); }); (i_97185 = (i_97185 + 1.0))) {
(void)({ const Value t231044 = self; ({ const Value t231045[] = {Value(({ double t231046 = (num(X_97163) - 0.15); (t231046 + (i_97185 * 0.5)); })), ({ Value t231047 = add(X_97163, Value(0.1)); add(t231047, Value((i_97185 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97164) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t231044, NM(621), SITE(144268), t231045, uint32_t(6)); }); });
} }
(void)({ const Value t231048 = self; ({ const Value t231049[] = {add(X_97163, Value(0.2)), Value((num(add(X_97163, w_97165)) - 0.2)), Value((num(d_97164) - 1.6)), d_97164, Value(0.0), Value(0.3), ({ const Value t231050[] = {c2_97167, Value(0.8)}; call(G.dim10_4378, undefined, t231050, uint32_t(2)); })}; invoke(t231048, NM(476), SITE(144269), t231049, uint32_t(7)); }); });
}
}
if (truthy(tank3_97173)) {
{
(void)({ const Value t231051 = self; ({ const Value t231052[] = {Value((num(add(X_97163, w_97165)) - 1.5)), Value((num(add(X_97163, w_97165)) - 0.5)), add(d_97164, Value(2.0)), add(d_97164, Value(3.0)), h4_97166, add(h4_97166, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t231051, NM(476), SITE(144270), t231052, uint32_t(7)); }); });
}
}
if (truthy(line10_97172)) {
(void)({ const Value t231053 = self; ({ const Value t231054[] = {add(X_97163, Value(0.3)), Value((num(add(X_97163, w_97165)) - 1.9)), add(d_97164, Value(1.6)), add(h4_97166, Value(1.5)), h4_97166}; invoke(t231053, NM(3394), SITE(144271), t231054, uint32_t(5)); }); });
}
return undefined;
}
// reel 133206
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97279 = c[0]; Value d_97280 = c[1]; Value t231283 = c[2]; if (t231283.undef()) t231283 = Value(0.0); Value turn8_97281 = t231283; 
Value i0_97282 = lengthOf(get(self, NM(116), SITE(144367)), SITE(144368));
(void)({ const Value t231284 = self; ({ const Value t231285[] = {X_97279, d_97280}; invoke(t231284, NM(81), SITE(144369), t231285, uint32_t(2)); }); });
for (Walk t231286(listed({d_97280, add(d_97280, Value(0.62))})); t231286.next();) { Value e_97283 = t231286.now();
{
(void)({ const Value t231287 = self; ({ const Value t231288[] = {add(X_97279, Value(0.62)), Value(0.62), Value(0.62), e_97283, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t231287, NM(349), SITE(144370), t231288, uint32_t(5)); }); });
(void)({ const Value t231289 = self; ({ const Value t231290[] = {add(X_97279, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97283) - 0.02)), get(G.C2_4379, NM(65), SITE(144371))}; invoke(t231289, NM(349), SITE(144372), t231290, uint32_t(5)); }); });
}
}
(void)({ const Value t231291 = self; ({ const Value t231292[] = {add(X_97279, Value(0.27)), add(X_97279, Value(0.97)), add(d_97280, Value(0.05)), add(d_97280, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t231291, NM(476), SITE(144373), t231292, uint32_t(7)); }); });
(void)({ const Value t231293 = self; ({ const Value t231294[] = {add(X_97279, Value(0.02)), d_97280, add(d_97280, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t231293, NM(271), SITE(144374), t231294, uint32_t(6)); }); });
if (truthy(turn8_97281)) {
(void)({ const Value t231295 = self; ({ const Value t231296[] = {i0_97282, add(X_97279, Value(0.6)), add(d_97280, Value(0.3)), turn8_97281}; invoke(t231295, NM(639), SITE(144375), t231296, uint32_t(4)); }); });
}
return undefined;
}
// up 133954
Value w16347(const Call& c) { (void)c;      
return TX(13860);
}
// hut8 134150
double f16369(Value a2_97807, double d_97808, double i_97809, Value o_97810, Value h4_97746, Value K2_97732, Value WALLS_97741, Value n3_97736, bool L5_97737, Value PAINTS2_97742, Value near15_97734) { if (missing(o_97810)) o_97810 = Value(object()); 
double w_97811 = (5.4 + (2.4 * num(({ const Value t232852[] = {Value(i_97809), Value(1.0)}; call(h4_97746, undefined, t232852, uint32_t(2)); })))); double y_97812 = (2.75 + (0.5 * num(({ const Value t232853[] = {Value(i_97809), Value(2.0)}; call(h4_97746, undefined, t232853, uint32_t(2)); }))));
(void)({ const Value t232854 = K2_97732; ({ const Value t232855[] = {a2_97807, Value(d_97808), Value(w_97811), Value(y_97812), element(WALLS_97741, Jmod(((((num(n3_97736) * 2.0) + i_97809) + (L5_97737 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_97742, Jmod(num(add(add(n3_97736, Value((i_97809 * 2.0))), Value(10.0))), 5.0)), o_97810}; invoke(t232854, NM(1537), SITE(145119), t232855, uint32_t(7)); }); });
if (truthy(({ const Value t232856 = get(o_97810, NM(505), SITE(145120)); !truthy(t232856) ? t232856 : Value(less(near15_97734, Value(0.2), 1)); }))) {
(void)f16368(a2_97807, w_97811, d_97808, (y_97812 + 0.1), get(o_97810, NM(505), SITE(145121)), h4_97746, near15_97734, K2_97732);
}
return w_97811;
}
// B12 134821
Value w16385(const Call& c) { Globals& G = *now_; (void)c;     Value v_97899 = c[0]; 
return ({ const Value t233142[] = {Value(0.0), ({ const Value t233143[] = {Value(255.0), Value(Jround(num(v_97899)))}; call(G.min10_4405, undefined, t233143, uint32_t(2)); })}; call(G.max10_4406, undefined, t233142, uint32_t(2)); });
}
// free4 135738
bool f16445(Value s2_98136, Value tun_98120, Value bri_98121) { 
return (!truthy(({ const Value t233708 = tun_98120; ({ const Value t233709[] = {Value(function(w16446, "", 1, {s2_98136}, 2))}; invoke(t233708, NM(73), SITE(145680), t233709, uint32_t(1)); }); })) && !truthy(({ const Value t233710 = bri_98121; ({ const Value t233711[] = {Value(function(w16447, "", 1, {s2_98136}, 2))}; invoke(t233710, NM(73), SITE(145681), t233711, uint32_t(1)); }); })));
}
// function 135797
Value w16453(const Call& c) { (void)c;     Value a2_98210 = c[0]; Value b_98211 = c[1]; 
return Value(({ const double t233734 = ({ Value t233732 = element(b_98211, 0.0); (num(t233732) - num(element(a2_98210, 0.0))); }); truthy(t233734) ? t233734 : ({ Value t233733 = element(b_98211, 1.0); (num(t233733) - num(element(a2_98210, 1.0))); }); }));
}
// function 136017
Value w16495(const Call& c) { (void)c;     Value p_98400 = c[0]; Value q2_98401 = c[1]; 
return Value(({ Value t234011 = get(p_98400, NM(60), SITE(145969)); (num(t234011) - num(get(q2_98401, NM(60), SITE(145970)))); }));
}
// o 136436
Value f16594(Value z0_98971, Value clip2_98960, Value side8_98964, Value k_98953) { 
return Value(function(w16595, "", 1, {clip2_98960, side8_98964, z0_98971, k_98953}, 2));
}
Value w16594(const Call& c) { (void)c; const Value clip2_98960 = c.fn->held_()[0]; const Value side8_98964 = c.fn->held_()[1]; const Value k_98953 = c.fn->held_()[2]; return Value(f16594(c[0], clip2_98960, side8_98964, k_98953)); }
// belt 136538
Value w16626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99104 = c[0]; Value h4_99105 = c[1]; Value Q6_99106 = c[2]; Value l_99107 = c[3]; const Value t235030 = c[4]; needObject(t235030); Value z_99108 = get(t235030, NM(493), SITE(146482)); Value H7_99109 = get(t235030, NM(542), SITE(146483)); Value a2_99110 = c[5]; Value b_99111 = c[6]; 
const Value t235031 = k_99104; needObject(t235031); Value L5_99112 = get(t235031, NM(207), SITE(146484)); Value F6_99113 = get(t235031, NM(586), SITE(146485)); Value pt_99114 = get(t235031, NM(3428), SITE(146486)); Value band7_99115 = get(t235031, NM(417), SITE(146487)); Value fine2_99116 = get(t235031, NM(285), SITE(146488)); Value o_99117 = Value(function(w16627, "o", 1, {Q6_99106, z_99108, self}, 2)); Value m3_99118 = ({ const Value t235032 = l_99107; ({ const Value t235033[] = {Value(function(w16628, "", 1, {h4_99105}, 2))}; invoke(t235032, NM(70), SITE(146489), t235033, uint32_t(1)); }); });
if ((!truthy(fine2_99116) || less(lengthOf(m3_99118, SITE(146490)), Value(2.0), 0))) {
return undefined;
}
for (Walk t235034(listed({Value((-0.7)), Value(0.7)})); t235034.next();) { Value e_99121 = t235034.now();
(void)({ const Value t235035[] = {m3_99118, Value(function(w16629, "", 1, {o_99117, e_99121}, 2)), Value((num(H7_99109) - 0.3)), Value(function(w16630, "", 1, {o_99117, e_99121}, 2)), add(H7_99109, Value(0.3)), (((num(e_99121) * num(get(Q6_99106, NM(271), SITE(146491)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3433), SITE(146492))}; call(band7_99115, undefined, t235035, uint32_t(7)); });
}
(void)({ const Value t235036[] = {m3_99118, Value(function(w16631, "", 1, {o_99117}, 2)), add(H7_99109, Value(0.1)), Value(function(w16632, "", 1, {o_99117}, 2)), add(H7_99109, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3433), SITE(146493))}; call(band7_99115, undefined, t235036, uint32_t(7)); });
(void)({ const Value t235037[] = {m3_99118, Value(function(w16633, "", 1, {o_99117}, 2)), Value((num(H7_99109) - 0.3)), Value(function(w16634, "", 1, {o_99117}, 2)), Value((num(H7_99109) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3433), SITE(146494))}; call(band7_99115, undefined, t235037, uint32_t(7)); });
{ double s2_99128 = (std::ceil((num(a2_99110) / 9.0)) * 9.0);
for (; less(Value(s2_99128), b_99111, 0); (void)(s2_99128 = (s2_99128 + 9.0))) {
if ((({ double t235039 = s2_99128; less(Value(t235039), add(get(h4_99105, NM(60), SITE(146495)), Value(20.0)), 1); }) && ({ double t235040 = s2_99128; (t235040 < (num(get(h4_99105, NM(129), SITE(146496))) - 20.0)); }))) {
{
Value f3_99129 = ({ const Value t235041[] = {Value(s2_99128)}; call(F6_99113, undefined, t235041, uint32_t(1)); }); Value g_99130 = ({ const Value t235042[] = {Value((s2_99128 + 1.4))}; call(F6_99113, undefined, t235042, uint32_t(1)); }); Value e_99131 = ({ const Value t235043[] = {Value((s2_99128 - 1.4))}; call(F6_99113, undefined, t235043, uint32_t(1)); }); Value q2_99132 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t235044(listed({g_99130, e_99131})); t235044.next();) { Value x_99133 = t235044.now();
(void)({ const Value t235045 = L5_99112; ({ const Value t235046[] = {({ const Value t235047[] = {x_99133, Value((num(({ const Value t235048[] = {x_99133}; call(o_99117, undefined, t235048, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99114, undefined, t235047, uint32_t(3)); }), ({ const Value t235049[] = {x_99133, add(({ const Value t235050[] = {x_99133}; call(o_99117, undefined, t235050, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99114, undefined, t235049, uint32_t(3)); }), ({ const Value t235051[] = {f3_99129, add(({ const Value t235052[] = {f3_99129}; call(o_99117, undefined, t235052, uint32_t(1)); }), Value(0.1)), H7_99109}; call(pt_99114, undefined, t235051, uint32_t(3)); }), ({ const Value t235053[] = {f3_99129, Value((num(({ const Value t235054[] = {f3_99129}; call(o_99117, undefined, t235054, uint32_t(1)); })) - 0.1)), H7_99109}; call(pt_99114, undefined, t235053, uint32_t(3)); }), q2_99132, get(self, NM(3433), SITE(146497))}; invoke(t235045, NM(1749), SITE(146498), t235046, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// ccw 137498
Value w16751(const Call& c) { Globals& G = *now_; (void)c;     Value p_99704 = c[0]; 
return (less(({ const Value t235874[] = {p_99704}; call(G.area5_4497, undefined, t235874, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t235873 = ({ const Value t235872 = p_99704; invoke(t235872, NM(74), SITE(147252), nullptr, uint32_t(0)); }); invoke(t235873, NM(59), SITE(147253), nullptr, uint32_t(0)); }) : p_99704);
}
// hold 138656
Value w16813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_99831 = c[0]; Value t_99832 = c[1]; Value pos_99833 = c[2]; 
double w_99834 = (0.5 + (0.5 * std::sin((num(t_99832) * 5.2)))); Value g_99835 = ({ const Value t236093[] = {Value(((-num(pos_99833)) / 1.5))}; call(G.clamp12_4540, undefined, t236093, uint32_t(1)); });
return (equal(what_99831, TX(1794)) ? made(SHAPE(2298), {listed({Value(0.25), ({ const Value t236094[] = {Value((-0.13)), Value((-0.02)), Value(w_99834)}; call(G.mix9_4541, undefined, t236094, uint32_t(3)); })}), listed({({ const Value t236095[] = {Value(0.24), Value(0.13), Value(w_99834)}; call(G.mix9_4541, undefined, t236095, uint32_t(3)); }), ({ const Value t236096[] = {Value(0.12), Value(0.36), Value(w_99834)}; call(G.mix9_4541, undefined, t236096, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_99834))}) : (equal(what_99831, TX(1125)) ? made(SHAPE(2298), {listed({({ const Value t236097[] = {Value(0.17), Value(0.31), g_99835}; call(G.mix9_4541, undefined, t236097, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236098[] = {Value(0.07), Value(0.44), g_99835}; call(G.mix9_4541, undefined, t236098, uint32_t(3)); }), ({ const Value t236099[] = {Value(0.02), Value(0.1), g_99835}; call(G.mix9_4541, undefined, t236099, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_99831, TX(2645)) ? made(SHAPE(2298), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_99831, TX(272)) ? made(SHAPE(2298), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236100[] = {Value((-0.02)), Value(0.13), Value(w_99834)}; call(G.mix9_4541, undefined, t236100, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2298), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// with 140811
Value w16895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100142 = c[0]; Value b_100143 = c[1]; 
Value d_100144 = ({ const Value t236888[] = {Value((num(({ Value t236890 = ({ Value t236889 = get(self, NM(126), SITE(147948)); add(t236889, get(a2_100142, NM(126), SITE(147949))); }); add(t236890, get(b_100143, NM(126), SITE(147950))); })) * 28.0))}; construct(global(NM(77), SITE(147951)), t236888, uint32_t(1)); });
(void)({ const Value t236891 = d_100144; ({ const Value t236892[] = {({ const Value t236893 = self; invoke(t236893, NM(235), SITE(147952), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t236891, NM(76), SITE(147953), t236892, uint32_t(2)); }); });
(void)({ const Value t236894 = d_100144; ({ const Value t236895[] = {({ const Value t236896 = a2_100142; invoke(t236896, NM(235), SITE(147954), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(147955))) * 28.0))}; invoke(t236894, NM(76), SITE(147956), t236895, uint32_t(2)); }); });
(void)({ const Value t236897 = d_100144; ({ const Value t236898[] = {({ const Value t236899 = b_100143; invoke(t236899, NM(235), SITE(147957), nullptr, uint32_t(0)); }), Value((num(({ Value t236900 = get(self, NM(126), SITE(147958)); add(t236900, get(a2_100142, NM(126), SITE(147959))); })) * 28.0))}; invoke(t236897, NM(76), SITE(147960), t236898, uint32_t(2)); }); });
return d_100144;
}
// linesOf 141173
Value w16944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100387 = c[0]; 
Value L5_100388 = ({ const Value t237432 = self; Value t237431 = get(t237432, NM(3475), SITE(148392)); if (t237431.none()) { t237431 = construct(global(NM(679), SITE(148394)), nullptr, uint32_t(0)); set(t237432, NM(3475), t237431, SITE(148393)); } t237431; });
Value q2_100389 = ({ const Value t237433 = L5_100388; ({ const Value t237434[] = {k_100387}; invoke(t237433, NM(75), SITE(148395), t237434, uint32_t(1)); }); });
if (truthy(q2_100389)) {
return q2_100389;
}
if (less(get(L5_100388, NM(111), SITE(148396)), Value(160.0), 1)) {
(void)({ const Value t237435 = L5_100388; invoke(t237435, NM(530), SITE(148397), nullptr, uint32_t(0)); });
}
double S03_100390 = (num(k_100387) * G.PIECE_4679); Value l_100391 = Value(array());
for (Walk t237436(({ const Value t237437 = self; ({ const Value t237438[] = {k_100387}; invoke(t237437, NM(1472), SITE(148398), t237438, uint32_t(1)); }); })); t237436.next();) { Value u_100395 = t237436.now();
(void)({ const Value t237439 = l_100391; ({ const Value t237440[] = {add(Value(S03_100390), u_100395)}; invoke(t237439, NM(2), SITE(148399), t237440, uint32_t(1)); }); });
}
for (Walk t237441(({ const Value t237442 = self; ({ const Value t237443[] = {Value(S03_100390), Value(G.PIECE_4679), Value(true)}; invoke(t237442, NM(1215), SITE(148400), t237443, uint32_t(3)); }); })); t237441.next();) { Value s2_100396 = t237441.now();
if ((less(s2_100396, Value((S03_100390 + 0.005)), 1) && less(s2_100396, Value(((S03_100390 + G.PIECE_4679) - 0.005)), 0))) {
(void)({ const Value t237444 = l_100391; ({ const Value t237445[] = {s2_100396}; invoke(t237444, NM(2), SITE(148401), t237445, uint32_t(1)); }); });
}
}
(void)({ const Value t237446 = l_100391; ({ const Value t237447[] = {Value(function(w16945, "", 2, {}, 2))}; invoke(t237446, NM(78), SITE(148402), t237447, uint32_t(1)); }); });
{ double i_100399 = (num(lengthOf(l_100391, SITE(148403))) - 2.0);
for (; (i_100399 > 0.0); (i_100399 = (i_100399 - 1.0))) {
if ((({ Value t237449 = element(l_100391, (i_100399 + 1.0)); (num(t237449) - num(element(l_100391, i_100399))); }) < 0.000001)) {
(void)({ const Value t237450 = l_100391; ({ const Value t237451[] = {Value(i_100399), Value(1.0)}; invoke(t237450, NM(526), SITE(148404), t237451, uint32_t(2)); }); });
}
} }
Value out10_100392 = made(SHAPE(2311), {({ const Value t237452 = get(self, NM(4), SITE(148405)); ({ const Value t237453[] = {Value((S03_100390 - 700.0)), Value(((S03_100390 + G.PIECE_4679) + 700.0))}; invoke(t237452, NM(100), SITE(148406), t237453, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100393 = ({ const Value t237454 = self; ({ const Value t237455[] = {k_100387}; invoke(t237454, NM(3476), SITE(148407), t237455, uint32_t(1)); }); }); double n3_100394 = (num(lengthOf(l_100391, SITE(148408))) - 1.0);
(void)({ const Value t237456 = L5_100388; ({ const Value t237457[] = {k_100387, (q2_100389 = ({ const Value t237458 = l_100391; ({ const Value t237459[] = {Value(function(w16946, "", 2, {out10_100392, D11_100393, k_100387, Value(n3_100394), self}, 2))}; invoke(t237458, NM(16), SITE(148409), t237459, uint32_t(1)); }); }))}; invoke(t237456, NM(76), SITE(148410), t237457, uint32_t(2)); }); });
if (truthy(({ const Value t237460 = self; invoke(t237460, NM(3001), SITE(148411), nullptr, uint32_t(0)); }))) {
{
Value far8_100402 = ({ const Value t237461[] = {D11_100393}; call(G.outer_4689, undefined, t237461, uint32_t(1)); });
Value lo_100403 = element(q2_100389, 0.0);
{ double i_100404 = 1.0;
for (; (i_100404 <= n3_100394); (i_100404 = (i_100404 + 1.0))) {
if (truthy(({ const Value t237463[] = {Value((num(get(({ Value t237464 = q2_100389; element(t237464, i_100404); }), NM(103), SITE(148412))) - S03_100390))}; call(G.onGrid_4690, undefined, t237463, uint32_t(1)); }))) {
{
for (Walk t237465(q2_100389); t237465.next();) { Value e_100405 = t237465.now();
if ((({ Value t237466 = get(e_100405, NM(103), SITE(148413)); less(t237466, get(lo_100403, NM(103), SITE(148414)), 1); }) && ({ Value t237468 = get(e_100405, NM(103), SITE(148415)); less(t237468, get(({ Value t237467 = q2_100389; element(t237467, i_100404); }), NM(103), SITE(148416)), 0); }))) {
{
(void)({ const Value t237469 = lo_100403; set(e_100405, NM(319), t237469, SITE(148417)); t237469; });
(void)({ const Value t237471 = ({ Value t237470 = q2_100389; element(t237470, i_100404); }); set(e_100405, NM(320), t237471, SITE(148418)); t237471; });
(void)({ const double t237476 = ({ double t237475 = ({ Value t237472 = get(e_100405, NM(103), SITE(148419)); (num(t237472) - num(get(lo_100403, NM(103), SITE(148420)))); }); (t237475 / ({ Value t237474 = get(({ Value t237473 = q2_100389; element(t237473, i_100404); }), NM(103), SITE(148421)); (num(t237474) - num(get(lo_100403, NM(103), SITE(148422)))); })); }); set(e_100405, NM(125), Value(t237476), SITE(148423)); t237476; });
(void)({ const Value t237477 = far8_100402; set(e_100405, NM(57), t237477, SITE(148424)); t237477; });
}
}
}
(void)(lo_100403 = ({ Value t237478 = q2_100389; element(t237478, i_100404); }));
}
}
} }
}
}
return q2_100389;
}
// inBri 141502
Value f16989(double s2_100736, Value bri_100710) { 
return ({ const Value t238448 = bri_100710; ({ const Value t238449[] = {Value(function(w16990, "", 1, {Value(s2_100736)}, 2))}; invoke(t238448, NM(208), SITE(149245), t238449, uint32_t(1)); }); });
}
// function 141801
Value w17045(const Call& c) { (void)c;   const Value X2_100967 = c.fn->held_()[0]; const Value r4_100968 = c.fn->held_()[1];  Value q2_100972 = c[0]; 
return Value(({ double t238676 = std::fabs((num(X2_100967) - num(get(q2_100972, NM(103), SITE(149486))))); less(Value(t238676), add(Value(120.0), r4_100968), 0); }));
}
// W9 142030
Value f17089(double a2_101167, double b2_101168, double y02_101169, double y12_101170, Value c3_101171, Value col_101160, Value L5_101122, Value R03_101134, Value p_101157) { if (missing(c3_101171)) c3_101171 = col_101160; 
return ({ const Value t239155 = L5_101122; ({ const Value t239156[] = {({ const Value t239157[] = {p_101157, Value(a2_101167), Value(y02_101169)}; call(R03_101134, undefined, t239157, uint32_t(3)); }), ({ const Value t239158[] = {p_101157, Value(b2_101168), Value(y02_101169)}; call(R03_101134, undefined, t239158, uint32_t(3)); }), ({ const Value t239159[] = {p_101157, Value(b2_101168), Value(y12_101170)}; call(R03_101134, undefined, t239159, uint32_t(3)); }), ({ const Value t239160[] = {p_101157, Value(a2_101167), Value(y12_101170)}; call(R03_101134, undefined, t239160, uint32_t(3)); }), c3_101171, Value(3.0)}; invoke(t239155, NM(1749), SITE(149866), t239156, uint32_t(6)); }); });
}
// up 142132
Value w17114(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101273 = c.fn->held_()[0];  Value X_101279 = c[0]; 
return ({ const Value t239348[] = {Value((16.0 - std::fabs((num(X_101279) - num(s2_101273))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t239348, uint32_t(3)); });
}
// function 142579
Value w17184(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_101686 = c.fn->held_()[0]; const Value H8_101734 = c.fn->held_()[1];  Value x_101740 = c[0]; 
return Value((num(({ const Value t240439 = get(self, NM(3389), SITE(151237)); ({ const Value t240440[] = {add(get(i_101686, NM(1937), SITE(151238)), x_101740), get(i_101686, NM(493), SITE(151239))}; invoke(t240439, NM(81), SITE(151240), t240440, uint32_t(2)); }); })) - num(H8_101734)));
}
// reset 143294
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t241392 = 0.0; set(self, NM(2853), Value(t241392), SITE(152274)); t241392; });
(void)({ const Value t241393 = null; set(self, NM(1750), t241393, SITE(152275)); t241393; });
(void)({ const Value t241394 = null; set(self, NM(3523), t241394, SITE(152276)); t241394; });
(void)({ const Value t241395 = listed({null, null}); set(self, NM(152), t241395, SITE(152277)); t241395; });
(void)({ const double t241396 = 1.0; set(self, NM(174), Value(t241396), SITE(152278)); t241396; });
(void)({ const double t241397 = 0.0; set(self, NM(1236), Value(t241397), SITE(152279)); t241397; });
(void)({ const bool t241398 = true; set(self, NM(1390), Value(t241398), SITE(152280)); t241398; });
(void)({ const double t241399 = 0.0; set(self, NM(2967), Value(t241399), SITE(152281)); t241399; });
return undefined;
}
// up6 143557
double f17275(Value e_102411) { 
return ({ double t241859 = ({ Value t241858 = get(e_102411, NM(856), SITE(152765)); (num(t241858) - num(get(e_102411, NM(13), SITE(152766)))); }); (t241859 / num(get(e_102411, NM(3519), SITE(152767)))); });
}
// b 143635
Value w17289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102454 = c[0]; Value t241936 = c[1]; if (t241936.undef()) t241936 = TX(120); Value col_102455 = t241936; Value t241937 = c[2]; if (t241937.undef()) t241937 = Value(1.0); Value a2_102456 = t241937; 
(void)({ const Value t241938 = self; ({ const Value t241939[] = {element(({ const Value t241940[] = {d_102454}; call(G.path3_4737, undefined, t241940, uint32_t(1)); }), 1.0), col_102455, a2_102456}; invoke(t241938, NM(3547), SITE(152823), t241939, uint32_t(3)); }); });
return undefined;
}
// sheet5 144023
Value w17318(const Call& c) { (void)c;     Value w_102579 = c[0]; Value h4_102580 = c[1]; 
Value k_102581 = ({ const Value t242168 = global(NM(5), SITE(152982)); ({ const Value t242169[] = {TX(19)}; invoke(t242168, NM(41), SITE(152983), t242169, uint32_t(1)); }); });
(void)({ const Value t242170 = w_102579; set(k_102581, NM(29), t242170, SITE(152984)); t242170; });
(void)({ const Value t242171 = h4_102580; set(k_102581, NM(42), t242171, SITE(152985)); t242171; });
return ({ const Value t242172 = k_102581; ({ const Value t242173[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242172, NM(43), SITE(152986), t242173, uint32_t(2)); }); });
}
// constructor 145383
Value w17405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_102900 = c[0]; Value say6_102901 = c[1]; 
(void)({ const Value t242646 = ({ const Value t242645[] = {say6_102901}; construct(G.Pen4_4776, t242645, uint32_t(1)); }); set(self, NM(522), t242646, SITE(153251)); t242646; });
(void)({ const Value t242647 = say6_102901; set(self, NM(1173), t242647, SITE(153252)); t242647; });
Value land2_102902 = ({ const Value t242653 = ({ Value t242649; t242649 = ({ const Value t242650 = get(set8_102900, NM(500), SITE(153253)); if (t242650.none()) goto L242648; get(t242650, NM(104), SITE(153254)); }); L242648: t242649; }); truthy(t242653) ? t242653 : ({ const Value t242651 = G.LANDS2_4129; ({ const Value t242652[] = {Value(function(w17406, "", 1, {set8_102900}, 2))}; invoke(t242651, NM(208), SITE(153255), t242652, uint32_t(1)); }); }); });
(void)({ const Value t242656 = ({ const Value t242655 = get(set8_102900, NM(500), SITE(153256)); truthy(t242655) ? t242655 : ({ Value t242654 = get(set8_102900, NM(492), SITE(153257)); f669(t242654, made(SHAPE(2371), {land2_102902, get(set8_102900, NM(576), SITE(153258)), get(set8_102900, NM(678), SITE(153259)), get(set8_102900, NM(680), SITE(153260))})); }); }); set(self, NM(4), t242656, SITE(153261)); t242656; });
if (truthy(get(set8_102900, NM(1932), SITE(153262)))) {
(void)({ Value t242658 = get(self, NM(4), SITE(153264)); ({ const Value t242657 = get(set8_102900, NM(1932), SITE(153263)); set(t242658, NM(1932), t242657, SITE(153265)); t242657; }); });
}
if (truthy(get(set8_102900, NM(3373), SITE(153266)))) {
(void)({ Value t242660 = get(self, NM(4), SITE(153268)); ({ const Value t242659 = get(set8_102900, NM(3373), SITE(153267)); set(t242660, NM(3373), t242659, SITE(153269)); t242659; }); });
}
if (truthy(({ const Value t242661 = get(set8_102900, NM(482), SITE(153270)); !truthy(t242661) ? t242661 : Value(!truthy(get(set8_102900, NM(500), SITE(153271)))); }))) {
(void)({ const Value t242663 = ({ Value t242662 = get(self, NM(4), SITE(153272)); f4815(t242662, get(set8_102900, NM(482), SITE(153273))); }); set(self, NM(4), t242663, SITE(153274)); t242663; });
}
if (!truthy(get(set8_102900, NM(500), SITE(153275)))) {
(void)({ const Value t242664 = self; ({ const Value t242665[] = {set8_102900}; invoke(t242664, NM(756), SITE(153276), t242665, uint32_t(1)); }); });
}
(void)({ const Value t242667 = ({ const Value t242666[] = {get(self, NM(4), SITE(153277))}; construct(G.Track_4143, t242666, uint32_t(1)); }); set(self, NM(1556), t242667, SITE(153278)); t242667; });
(void)({ const double t242668 = 0.0; set(self, NM(1973), Value(t242668), SITE(153279)); t242668; });
(void)({ const Value t242670 = ({ const Value t242669[] = {get(self, NM(522), SITE(153280)), get(self, NM(4), SITE(153281))}; construct(G.SkyPaint_4731, t242669, uint32_t(2)); }); set(self, NM(602), t242670, SITE(153282)); t242670; });
if (!truthy(get(set8_102900, NM(602), SITE(153283)))) {
{
(void)({ const Value t242672 = ({ const Value t242671[] = {get(self, NM(522), SITE(153284)), get(self, NM(4), SITE(153285))}; construct(G.Stamps_4159, t242671, uint32_t(2)); }); set(self, NM(3554), t242672, SITE(153286)); t242672; });
(void)({ const Value t242673[] = {TX(13938), get(get(get(self, NM(3554), SITE(153287)), NM(2852), SITE(153288)), NM(80), SITE(153289))}; call(say6_102901, undefined, t242673, uint32_t(2)); });
}
}
(void)({ const Value t242674 = null; set(self, NM(2202), t242674, SITE(153290)); t242674; });
(void)({ const Value t242675 = null; set(self, NM(1305), t242675, SITE(153291)); t242675; });
(void)({ const Value t242676 = construct(global(NM(679), SITE(153292)), nullptr, uint32_t(0)); set(self, NM(2236), t242676, SITE(153293)); t242676; });
(void)({ const double t242677 = 0.0; set(self, NM(126), Value(t242677), SITE(153294)); t242677; });
return self;
}
// home 145623
Value w17430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t242934; t242934 = ({ const Value t242935 = get(self, NM(152), SITE(153634)); if (t242935.none()) goto L242933; invoke(t242935, NM(3562), SITE(153635), nullptr, uint32_t(0)); }); L242933: t242934; });
(void)({ Value t242937; t242937 = ({ const Value t242938 = get(self, NM(145), SITE(153636)); if (t242938.none()) goto L242936; invoke(t242938, NM(3562), SITE(153637), nullptr, uint32_t(0)); }); L242936: t242937; });
(void)({ const Value t242940 = ({ const Value t242939 = null; set(self, NM(145), t242939, SITE(153638)); t242939; }); set(self, NM(152), t242940, SITE(153639)); t242940; });
(void)({ const Value t242942 = ({ const Value t242941[] = {made(SHAPE(1940), {get(self, NM(4), SITE(153640))}), Value(function(w17431, "", 0, {self}, 2))}; construct(G.Maker_4777, t242941, uint32_t(2)); }); set(self, NM(302), t242942, SITE(153641)); t242942; });
(void)({ const bool t242943 = true; set(get(self, NM(302), SITE(153642)), NM(484), Value(t242943), SITE(153643)); t242943; });
if (truthy(get(self, NM(1286), SITE(153644)))) {
{
(void)({ const Value t242944 = get(self, NM(302), SITE(153645)); ({ const Value t242945[] = {({ Obj* t242946 = object(2); copyInto(t242946, get(self, NM(1286), SITE(153646))); t242946->put(NM(2649), get(self, NM(161), SITE(153647))); Value{t242946}; })}; invoke(t242944, NM(81), SITE(153648), t242945, uint32_t(1)); }); });
}
}
(void)({ const Value t242947 = get(self, NM(450), SITE(153649)); invoke(t242947, NM(530), SITE(153650), nullptr, uint32_t(0)); });
(void)({ const Value t242948 = get(self, NM(62), SITE(153651)); invoke(t242948, NM(530), SITE(153652), nullptr, uint32_t(0)); });
(void)({ const Value t242949 = get(self, NM(53), SITE(153653)); invoke(t242949, NM(530), SITE(153654), nullptr, uint32_t(0)); });
return undefined;
}
// function 149519
Value w17756(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104879 = c.fn->held_()[0]; const double go4_104894 = num(c.fn->held_()[1]);  const Value t248247 = listOf(c[0]); Value q2_104907 = element(t248247, 1.0); Value lit8_104908 = element(t248247, 2.0); Value i_104909 = c[1]; 
(void)({ Value t248257 = get(q2_104907, NM(171), SITE(158305)); ({ const Value t248256 = ({ Value t248255 = ({ const Value t248248 = get(get(q2_104907, NM(171), SITE(158297)), NM(3609), SITE(158298)); !t248248.none() ? t248248 : (truthy(get(st6_104879, NM(780), SITE(158299))) ? lit8_104908 : Value(0.0)); }); add(t248255, Value(({ double t248254 = ({ double t248253 = (less(i_104909, Value(3.0), 0) ? ({ double t248251 = (num(lit8_104908) * (1.0 - num(({ const Value t248249[] = {get(q2_104907, NM(550), SITE(158300)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t248249, uint32_t(3)); })))); (t248251 * (1.0 - num(({ const Value t248250[] = {Value((-num(get(q2_104907, NM(550), SITE(158301))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t248250, uint32_t(3)); })))); }) : 0.0); (t248253 - num(({ const Value t248252 = get(get(q2_104907, NM(171), SITE(158302)), NM(3609), SITE(158303)); !t248252.none() ? t248252 : Value(0.0); }))); }); (t248254 * (truthy(get(st6_104879, NM(780), SITE(158304))) ? 1.0 : go4_104894)); }))); }); set(t248257, NM(3609), t248256, SITE(158306)); t248256; }); });
return undefined;
}
// function 150657
Value w17856(const Call& c) { (void)c;   const Value L5_105619 = c.fn->held_()[0];  Value v_105650 = c[0]; 
return Value(Jmax(num(v_105650), (90.0 * num(({ const Value t249944 = get(L5_105619, NM(65), SITE(159778)); truthy(t249944) ? t249944 : Value(0.0); })))));
}
// clamp17 150719
Value w17862(const Call& c) { (void)c;     Value x_105680 = c[0]; Value t249962 = c[1]; if (t249962.undef()) t249962 = Value(0.0); Value a2_105681 = t249962; Value t249963 = c[2]; if (t249963.undef()) t249963 = Value(1.0); Value b_105682 = t249963; 
return (less(x_105680, a2_105681, 0) ? a2_105681 : (less(x_105680, b_105682, 1) ? b_105682 : x_105680));
}
// leafOf2 151156
Value w17884(const Call& c) { Globals& G = *now_; (void)c;     Value i_105807 = c[0]; 
if (({ Value t250136 = element(G.LEAF5_5018, i_105807); !equal(t250136, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5018, i_105807);
}
Value d_105808 = element(G.DOORS_4997, i_105807);
if (!truthy(d_105808)) {
return ({ const Value t250137 = null; put(G.LEAF5_5018, i_105807, t250137); t250137; });
}
Value l_105810 = f17885(get(d_105808, NM(117), SITE(159941))); Value r4_105811 = f17885(get(d_105808, NM(61), SITE(159942))); double belt2_105812 = (num(get(d_105808, NM(138), SITE(159943))) / 100.0); Value low9_105813 = ({ const Value t250138 = r4_105811; ({ const Value t250139[] = {Value(function(w17888, "", 1, {Value(belt2_105812)}, 2))}; invoke(t250138, NM(70), SITE(159944), t250139, uint32_t(1)); }); });
return ({ Value t250158 = G.LEAF5_5018; ({ const Value t250157 = made(SHAPE(2447), {l_105810, r4_105811, Value(belt2_105812), get(d_105808, NM(145), SITE(159945)), get(d_105808, NM(166), SITE(159946)), get(d_105808, NM(394), SITE(159947)), f17885(get(d_105808, NM(164), SITE(159948))), f17885(get(d_105808, NM(408), SITE(159949))), Value(({ Value t250140 = element(element(l_105810, 0.0), 1.0); Jmin(num(t250140), num(element(element(r4_105811, 0.0), 1.0))); })), Value(({ Value t250145 = element(({ const Value t250141 = l_105810; ({ const Value t250142[] = {Value((-1.0))}; invoke(t250141, NM(81), SITE(159950), t250142, uint32_t(1)); }); }), 1.0); Jmax(num(t250145), num(element(({ const Value t250143 = r4_105811; ({ const Value t250144[] = {Value((-1.0))}; invoke(t250143, NM(81), SITE(159951), t250144, uint32_t(1)); }); }), 1.0))); })), ({ const Value t250146 = global(NM(14), SITE(159952)); ({ Arr* t250147 = array(1); spread(t250147, ({ const Value t250148 = l_105810; ({ const Value t250149[] = {Value(function(w17889, "", 1, {}, 2))}; invoke(t250148, NM(16), SITE(159953), t250149, uint32_t(1)); }); })); const Value t250147r = invoke(t250146, NM(134), SITE(159954), t250147->a, uint32_t(t250147->n)); keep(t250147); t250147r; }); }), ({ const Value t250150 = global(NM(14), SITE(159955)); ({ Arr* t250151 = array(1); spread(t250151, ({ const Value t250152 = r4_105811; ({ const Value t250153[] = {Value(function(w17890, "", 1, {}, 2))}; invoke(t250152, NM(16), SITE(159956), t250153, uint32_t(1)); }); })); const Value t250151r = invoke(t250150, NM(130), SITE(159957), t250151->a, uint32_t(t250151->n)); keep(t250151); t250151r; }); }), Value(({ Value t250156 = ({ const Value t250154 = low9_105813; ({ const Value t250155[] = {Value(function(w17891, "", 2, {}, 2)), Value(0.0)}; invoke(t250154, NM(132), SITE(159958), t250155, uint32_t(2)); }); }); (num(t250156) / num(lengthOf(low9_105813, SITE(159959)))); }))}); put(t250158, i_105807, t250157); t250157; }); });
}
// function 155936
Value w18270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107965 = c.fn->held_()[0];  Value p_107989 = c[0]; Value n3_107990 = c[1]; 
return glue({TX(14232), n3_107990, TX(2981), ({ const Value t256906[] = {get(p_107989, NM(126), SITE(166014))}; call(G.h_5152, undefined, t256906, uint32_t(1)); }), TX(2980), Value(equal(p_107989, ({ const Value t256907[] = {i_107965}; call(G.worn_383, undefined, t256907, uint32_t(1)); }))), TX(5155), (equal(p_107989, ({ const Value t256908[] = {i_107965}; call(G.worn_383, undefined, t256908, uint32_t(1)); })) ? TX(2612) : TX(2)), TX(5097), ({ const Value t256909[] = {p_107989}; call(G.chip2_5154, undefined, t256909, uint32_t(1)); }), TX(5149)});
}
// function 156104
Value w18294(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108046 = c.fn->held_()[0]; const Value s2_108044 = c.fn->held_()[1];  Value r4_108057 = c[0]; Value g_108058 = c[1]; 
return ({ const Value t257138[] = {add(TX(199), g_108058), glue({({ const Value t257139 = G.U_21; ({ const Value t257140[] = {Value(((((num(get(s2_108044, NM(2005), SITE(166265))) * M_PI) / 30.0) / num(r4_108057)) * 3.6))}; invoke(t257139, NM(296), SITE(166266), t257140, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166267))})}; call(o_108046, undefined, t257138, uint32_t(2)); });
}
// hit 156856
Value w18349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108222 = c[0]; Value m3_108223 = c[1]; Value o_108224 = c[2]; Value u_108225 = c[3]; Value side8_108226 = c[4]; 
{ double i_108227 = (num(lengthOf(get(self, NM(2), SITE(166678)), SITE(166679))) - 1.0);
for (; (i_108227 >= 0.0); (i_108227 = (i_108227 - 1.0))) {
if (equal(get(({ Value t257588 = get(self, NM(2), SITE(166680)); element(t257588, i_108227); }), NM(1625), SITE(166681)), o_108224)) {
(void)({ const Value t257589 = get(self, NM(2), SITE(166682)); ({ const Value t257590[] = {Value(i_108227), Value(1.0)}; invoke(t257589, NM(526), SITE(166683), t257590, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t257594 = (less(u_108225, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(166684)))); t257594 ? Value(t257594) : ({ const Value t257593 = ({ const Value t257591 = get(self, NM(2254), SITE(166685)); !truthy(t257591) ? t257591 : Value(equal(get(get(self, NM(2254), SITE(166686)), NM(1625), SITE(166687)), o_108224)); }); !truthy(t257593) ? t257593 : Value((({ Value t257592 = get(get(self, NM(153), SITE(166688)), NM(2212), SITE(166689)); (num(t257592) - num(get(get(self, NM(2254), SITE(166690)), NM(81), SITE(166691)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t257595 = self; ({ const Value t257596[] = {get(G.SAY4_5201, NM(3906), SITE(166692)), listed({get(self, NM(1283), SITE(166693)), get(o_108224, NM(1283), SITE(166694)), Value((truthy(side8_108226) ? 1.0 : 0.0)), Value((truthy(side8_108226) ? (({ Value t257597 = get(o_108224, NM(8), SITE(166695)); less(t257597, get(m3_108223, NM(8), SITE(166696)), 3); }) ? 1.0 : (-1.0)) : (({ Value t257598 = get(o_108224, NM(103), SITE(166697)); less(t257598, get(m3_108223, NM(103), SITE(166698)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t257599[] = {u_108225, Value(100.0)}; call(G.r_5218, undefined, t257599, uint32_t(2)); }), ({ const Value t257600[] = {get(get(self, NM(153), SITE(166699)), NM(2212), SITE(166700)), Value(10.0)}; call(G.r_5218, undefined, t257600, uint32_t(2)); })})}; invoke(t257595, NM(1173), SITE(166701), t257596, uint32_t(2)); }); });
return undefined;
}
// fit 157014
Value w18361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257766 = c[0]; if (t257766.undef()) t257766 = Value(object()); const Value t257767 = t257766; needObject(t257767); Value t257768 = get(t257767, NM(2010), SITE(166843)); if (t257768.undef()) t257768 = Value(1400.0); Value kg_108277 = t257768; Value t257769 = get(t257767, NM(760), SITE(166844)); if (t257769.undef()) t257769 = Value(false); Value two11_108278 = t257769; 
double m3_108279 = std::sqrt((num(kg_108277) / 1400.0));
(void)({ const Value t257770 = kg_108277; set(self, NM(2010), t257770, SITE(166845)); t257770; });
(void)({ const Value t257771 = two11_108278; set(self, NM(760), t257771, SITE(166846)); t257771; });
(void)({ const double t257772 = (0.05 + (0.05 * m3_108279)); set(self, NM(2063), Value(t257772), SITE(166847)); t257772; });
(void)({ const double t257773 = (4.0 * num(get(self, NM(2063), SITE(166848)))); set(self, NM(1238), Value(t257773), SITE(166849)); t257773; });
(void)({ const double t257774 = (0.05 + (0.035 * m3_108279)); set(self, NM(1512), Value(t257774), SITE(166850)); t257774; });
return undefined;
}
// count 158020
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108742 = get(self, NM(2597), SITE(168031)); Value r4_108743 = ({ Value t259007; t259007 = get(({ const Value t259009 = ({ const Value t259008 = get(self, NM(60), SITE(168032)); invoke(t259008, NM(2529), SITE(168033), nullptr, uint32_t(0)); }); if (t259009.none()) goto L259006; get(t259009, NM(219), SITE(168034)); }), NM(2072), SITE(168035)); L259006: t259007; });
if (truthy(({ const Value t259015 = ({ const Value t259014 = ({ const bool t259010 = !truthy(r4_108743); t259010 ? Value(t259010) : get(self, NM(3932), SITE(168036)); }); truthy(t259014) ? t259014 : Value(!truthy(({ Value t259012; t259012 = ({ const Value t259013 = L5_108742; if (t259013.none()) goto L259011; get(t259013, NM(1751), SITE(168037)); }); L259011: t259012; }))); }); truthy(t259015) ? t259015 : get(L5_108742, NM(441), SITE(168038)); }))) {
return undefined;
}
Value me_108744 = ({ const Value t259016 = get(r4_108743, NM(855), SITE(168039)); ({ const Value t259017[] = {Value(function(w18443, "", 1, {}, 2))}; invoke(t259016, NM(208), SITE(168040), t259017, uint32_t(1)); }); }); Value he2_108745 = ({ const Value t259018 = get(r4_108743, NM(855), SITE(168041)); ({ const Value t259019[] = {Value(function(w18444, "", 1, {L5_108742}, 2))}; invoke(t259018, NM(208), SITE(168042), t259019, uint32_t(1)); }); });
if (truthy(({ const Value t259021 = ({ const Value t259020 = me_108744; !truthy(t259020) ? t259020 : he2_108745; }); !truthy(t259021) ? t259021 : Value(!truthy(get(he2_108745, NM(2074), SITE(168043)))); }))) {
{
(void)({ const bool t259022 = true; set(self, NM(3932), Value(t259022), SITE(168044)); t259022; });
({ const Value t259023 = get(self, NM(2425), SITE(168045)); const Value t259024 = Value((({ Value t259027 = get(me_108744, NM(1136), SITE(168046)); less(t259027, get(he2_108745, NM(1136), SITE(168047)), 0); }) ? 0.0 : 1.0)); const Value t259025 = element(t259023, t259024); const double t259026 = (num(t259025) + 1.0); put(t259023, t259024, Value(t259026)); t259026; });
}
}
return undefined;
}
// crashed 158859
Value w18520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_108960 = c[0]; 
Value p_108961 = get(self, NM(3015), SITE(169103)); Value n3_108962 = get(self, NM(219), SITE(169104));
if (truthy(get(n3_108962, NM(1070), SITE(169105)))) {
return undefined;
}
(void)({ const Value t259940 = get(self, NM(174), SITE(169106)); set(n3_108962, NM(1070), t259940, SITE(169107)); t259940; });
(void)({ const double t259941 = 0.0; set(self, NM(3982), Value(t259941), SITE(169108)); t259941; });
(void)({ const double t259942 = 0.0; set(p_108961, NM(1667), Value(t259942), SITE(169109)); t259942; });
(void)({ const bool t259943 = true; set(n3_108962, NM(4008), Value(t259943), SITE(169110)); t259943; });
if (less(kmh_108960, Value(22.0), 0)) {
{
(void)({ const Value t259944 = self; ({ const Value t259945[] = {Value(2.0), Value(0.3)}; invoke(t259944, NM(2335), SITE(169111), t259945, uint32_t(2)); }); });
(void)({ const Value t259946 = self; ({ const Value t259947[] = {Value(2.0), listed({TX(14409), TX(14412)}), made(SHAPE(2562), {Value(0.4), Value(true)})}; invoke(t259946, NM(3034), SITE(169112), t259947, uint32_t(3)); }); });
(void)({ const Value t259948 = self; ({ const Value t259949[] = {Value(0.8), Value(2.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(1.8)})}; invoke(t259948, NM(3995), SITE(169113), t259949, uint32_t(4)); }); });
(void)({ const Value t259950 = self; ({ const Value t259951[] = {Value(0.2)}; invoke(t259950, NM(3655), SITE(169114), t259951, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t259952 = p_108961; const Value t259954 = get(t259952, NM(3985), SITE(169115)); const double t259955 = (num(t259954) + 1.0); set(t259952, NM(3985), Value(t259955), SITE(169116)); t259955; });
(void)({ const Value t259956 = self; ({ const Value t259957[] = {Value(3.0), Value(0.12)}; invoke(t259956, NM(2335), SITE(169117), t259957, uint32_t(2)); }); });
for (Walk t259958(({ const Value t259959 = get(self, NM(1167), SITE(169118)); truthy(t259959) ? t259959 : Value(array()); })); t259958.next();) { Value v_108963 = t259958.now();
if (({ Value t259960 = get(v_108963, NM(428), SITE(169119)); less(t259960, add(get(self, NM(174), SITE(169120)), Value(0.15)), 1); })) {
(void)({ const Value t259961 = self; ({ const Value t259962[] = {v_108963, Value(0.12)}; invoke(t259961, NM(1122), SITE(169121), t259962, uint32_t(2)); }); });
}
}
(void)({ const double t259963 = 0.0; set(get(self, NM(723), SITE(169122)), NM(4012), Value(t259963), SITE(169123)); t259963; });
(void)({ const Value t259964 = self; ({ const Value t259965[] = {Value(3.0), listed({TX(1440), TX(1440), TX(14409)}), made(SHAPE(2568), {Value(1.0), Value((less(kmh_108960, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t259964, NM(3034), SITE(169124), t259965, uint32_t(3)); }); });
if (less(get(self, NM(3977), SITE(169125)), Value(0.2), 1)) {
{
(void)({ const Value t259966 = self; ({ const Value t259967[] = {Value(3.0), TX(14415), made(SHAPE(2569), {add(Value(1.3), ({ const Value t259968 = self; invoke(t259968, NM(1383), SITE(169126), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t259966, NM(1103), SITE(169127), t259967, uint32_t(3)); }); });
(void)({ const Value t259969 = self; ({ const Value t259970[] = {Value(0.8), Value(3.0), TX(14417), made(SHAPE(2563), {Value((4.2 + (2.0 * num(({ const Value t259971 = self; invoke(t259971, NM(1383), SITE(169128), nullptr, uint32_t(0)); })))))})}; invoke(t259969, NM(3995), SITE(169129), t259970, uint32_t(4)); }); });
}
}
(void)({ const double t259972 = 1.0; set(self, NM(2366), Value(t259972), SITE(169130)); t259972; });
(void)({ const bool t259973 = true; set(n3_108962, NM(1160), Value(t259973), SITE(169131)); t259973; });
(void)({ const double t259974 = 0.0; set(self, NM(3983), Value(t259974), SITE(169132)); t259974; });
(void)({ const double t259976 = (13.0 + (5.0 * num(({ const Value t259975 = self; invoke(t259975, NM(1383), SITE(169133), nullptr, uint32_t(0)); })))); set(self, NM(1567), Value(t259976), SITE(169134)); t259976; });
(void)({ const double t259977 = 0.0; set(self, NM(3981), Value(t259977), SITE(169135)); t259977; });
return undefined;
}
// function 159672
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value e_109397 = c[0]; 
return Value((({ double t262253 = ({ Value t262251 = ({ Value t262247 = ({ const Value t262241[] = {e_109397, TX(2103), TX(492), TX(1948), TX(14443)}; call(G.at16_5324, undefined, t262241, uint32_t(5)); }); add(t262247, ({ const Value t262246 = ({ const Value t262242 = e_109397; ({ const Value t262243[] = {TX(12682), Value(700.0)}; invoke(t262242, NM(2416), SITE(170734), t262243, uint32_t(2)); }); }); truthy(t262246) ? t262246 : ({ const Value t262244 = e_109397; ({ const Value t262245[] = {TX(1468), Value(700.0)}; invoke(t262244, NM(2416), SITE(170735), t262245, uint32_t(2)); }); }); })); }); (num(t262251) * num(({ Value t262250 = ({ const Value t262248[] = {e_109397, Value(4.8), Value(8.2)}; call(G.hours_5325, undefined, t262248, uint32_t(3)); }); add(t262250, ({ const Value t262249[] = {e_109397, Value(19.0), Value(22.0)}; call(G.hours_5325, undefined, t262249, uint32_t(3)); })); }))); }); (t262253 * num(({ const Value t262252[] = {get(e_109397, NM(490), SITE(170736)), Value(10.0), Value(15.0)}; call(G.up3_5322, undefined, t262252, uint32_t(3)); }))); }) * 0.6));
}
// function 159678
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value e_109402 = c[0]; 
return Value(({ Value t262273 = ({ const Value t262270[] = {e_109402, TX(14435), TX(14438), TX(2213)}; call(G.at16_5324, undefined, t262270, uint32_t(4)); }); (num(t262273) * num(({ Value t262272 = ({ Value t262271 = get(e_109402, NM(607), SITE(170745)); add(t262271, Value((0.5 * num(get(e_109402, NM(426), SITE(170746)))))); }); add(t262272, Value((0.5 * num(get(e_109402, NM(4061), SITE(170747)))))); }))); }));
}
// function 159680
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value e_109404 = c[0]; 
return Value(({ double t262290 = ({ double t262287 = ({ double t262286 = ({ Value t262284 = (equal(get(e_109404, NM(104), SITE(170752)), TX(56)) ? Value(1.0) : ({ const Value t262281[] = {e_109404, TX(11664), TX(1947), TX(622), TX(11731)}; call(G.at16_5324, undefined, t262281, uint32_t(5)); })); (num(t262284) * num(({ const Value t262282 = e_109404; ({ const Value t262283[] = {Value(2000.0)}; invoke(t262282, NM(450), SITE(170753), t262283, uint32_t(1)); }); }))); }); (t262286 * num(({ const Value t262285[] = {e_109404, Value(19.4), Value(21.6)}; call(G.hours_5325, undefined, t262285, uint32_t(3)); }))); }); (t262287 * (((equal(get(e_109404, NM(2121), SITE(170754)), Value(2.0)) || equal(get(e_109404, NM(2121), SITE(170755)), Value(5.0))) || equal(get(e_109404, NM(2121), SITE(170756)), Value(6.0))) ? 1.0 : 0.0)); }); (t262290 * num(({ const Value t262288 = e_109404; ({ const Value t262289[] = {Value(60.0), Value(330.0)}; invoke(t262288, NM(678), SITE(170757), t262289, uint32_t(2)); }); }))); }));
}
// function 160523
Value w19043(const Call& c) { (void)c;     Value q2_109906 = c[0]; 
return Value(less(element(q2_109906, 2.0), Value(0.03), 1));
}
// function 160662
Value w19055(const Call& c) { (void)c;     Value v_109946 = c[0]; 
return ({ const Value t264773 = get(get(v_109946, NM(124), SITE(172609)), NM(81), SITE(172610)); !truthy(t264773) ? t264773 : Value(!truthy(({ Value t264770; t264770 = ({ const Value t264771 = get(get(v_109946, NM(124), SITE(172611)), NM(296), SITE(172612)); if (t264771.none()) goto L264769; ({ const Value t264772[] = {TX(252)}; invoke(t264771, NM(202), SITE(172613), t264772, uint32_t(1)); }); }); L264769: t264770; }))); });
}
// function 161029
Value w19096(const Call& c) { (void)c;   const Value H7_110096 = c.fn->held_()[0];  Value k2_110112 = c[0]; 
return element(element(H7_110096, k2_110112), 1.0);
}
// drop 161139
Value w19113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110159 = c[0]; Value t265574 = c[1]; if (t265574.undef()) t265574 = Value(0.3); Value s2_110160 = t265574; 
Value i_110161 = ({ const Value t265575 = get(self, NM(1474), SITE(173360)); ({ const Value t265576[] = {v_110159}; invoke(t265575, NM(229), SITE(173361), t265576, uint32_t(1)); }); });
if (less(i_110161, Value(0.0), 3)) {
(void)({ const Value t265577 = get(self, NM(1474), SITE(173362)); ({ const Value t265578[] = {i_110161, Value(1.0)}; invoke(t265577, NM(526), SITE(173363), t265578, uint32_t(2)); }); });
}
(void)({ const bool t265579 = true; set(v_110159, NM(2360), Value(t265579), SITE(173364)); t265579; });
if (truthy(get(v_110159, NM(870), SITE(173365)))) {
{ try {
Value a2_110162 = get(get(self, NM(2205), SITE(173366)), NM(4023), SITE(173367));
(void)({ const Value t265581 = get(get(v_110159, NM(870), SITE(173368)), NM(870), SITE(173369)); ({ const Value t265582[] = {a2_110162}; invoke(t265581, NM(4024), SITE(173370), t265582, uint32_t(1)); }); });
(void)({ const Value t265583 = get(get(v_110159, NM(870), SITE(173371)), NM(870), SITE(173372)); ({ const Value t265584[] = {Value(0.0), a2_110162, Value((num(s2_110160) / 4.0))}; invoke(t265583, NM(4025), SITE(173373), t265584, uint32_t(3)); }); });
(void)({ const Value t265585 = get(v_110159, NM(1061), SITE(173374)); ({ const Value t265586[] = {add(a2_110162, Value((num(s2_110160) * 1.3)))}; invoke(t265585, NM(1150), SITE(173375), t265586, uint32_t(1)); }); });
}
 catch (Thrown& t265580) { (void)t265580; 
} }
}
return undefined;
}
// function 161438
Value w19139(const Call& c) { (void)c;   const Value old3_110284 = c.fn->held_()[0]; const Value o2_110285 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266053 = old3_110284; invoke(t266053, NM(3881), SITE(173856), nullptr, uint32_t(0)); });
(void)({ const Value t266054 = o2_110285; invoke(t266054, NM(3881), SITE(173857), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266052) { (void)t266052; 
} }
return undefined;
}
// function 161992
Value w19199(const Call& c) { (void)c;     Value a2_110528 = c[0]; Value q2_110529 = c[1]; 
return add(a2_110528, element(q2_110529, 1.0));
}
// now 162036
Value w19206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t266842; t266842 = ({ const Value t266843 = get(self, NM(876), SITE(174600)); if (t266843.none()) goto L266841; get(t266843, NM(484), SITE(174601)); }); L266841: t266842; })) ? ({ Obj* t266840 = object(1); { const Name k_ = nameOf(get(get(self, NM(876), SITE(174595)), NM(80), SITE(174596))); t266840->put(k_, get(get(self, NM(876), SITE(174597)), NM(789), SITE(174598))); } Value{t266840}; }) : get(self, NM(296), SITE(174599)));
}
// fits 162159
Value w19239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110644 = c[0]; 
Value m3_110645 = ({ Value t267105; t267105 = ({ const Value t267106 = self; const Value t267107 = get(t267106, NM(2222), SITE(174770)); if (t267107.none()) goto L267104; call(t267107, t267106, nullptr, uint32_t(0)); }); L267104: t267105; });
return Value((!truthy(m3_110645) || !truthy(({ const Value t267114 = ({ const Value t267110 = get(m3_110645, NM(576), SITE(174771)); !truthy(t267110) ? t267110 : ({ const Value t267108 = G.NIGHT3_5384; ({ const Value t267109[] = {name_110644}; invoke(t267108, NM(72), SITE(174772), t267109, uint32_t(1)); }); }); }); truthy(t267114) ? t267114 : ({ const Value t267113 = get(m3_110645, NM(1530), SITE(174773)); !truthy(t267113) ? t267113 : ({ const Value t267111 = G.RUBBER2_5385; ({ const Value t267112[] = {name_110644}; invoke(t267111, NM(72), SITE(174774), t267112, uint32_t(1)); }); }); }); }))));
}
// pick 162164
Value w19240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110646 = c[0]; Box* g_110647 = box(c[1]); 
if (truthy(({ Value t267116; t267116 = ({ const Value t267117 = get(self, NM(876), SITE(174775)); if (t267117.none()) goto L267115; get(t267117, NM(484), SITE(174776)); }); L267115: t267116; }))) {
return ({ const Value t267127 = ({ const Value t267118 = self; ({ const Value t267119[] = {g_110647->v}; invoke(t267118, NM(3563), SITE(174777), t267119, uint32_t(1)); }); }); truthy(t267127) ? t267127 : (truthy(({ const Value t267126 = ({ Value t267123 = G.ELSE_5390; element(t267123, g_110647->v); }); !truthy(t267126) ? t267126 : Value(!truthy(({ const Value t267124 = G.NOELSE_5396; ({ const Value t267125[] = {g_110647->v}; invoke(t267124, NM(84), SITE(174779), t267125, uint32_t(1)); }); }))); })) ? ({ const Value t267120 = self; ({ const Value t267121[] = {({ Value t267122 = G.ELSE_5390; element(t267122, g_110647->v); })}; invoke(t267120, NM(3563), SITE(174778), t267121, uint32_t(1)); }); }) : null); });
}
Value V5_110648 = element(get(self, NM(296), SITE(174780)), who3_110646);
if (!truthy(V5_110648)) {
return null;
}
if (truthy(({ const Value t267128 = g_110647->v; ({ const Value t267129[] = {TX(2883)}; invoke(t267128, NM(443), SITE(174781), t267129, uint32_t(1)); }); }))) {
{
const Value t267132 = listOf(({ const Value t267130 = g_110647->v; ({ const Value t267131[] = {TX(2883)}; invoke(t267130, NM(20), SITE(174782), t267131, uint32_t(1)); }); })); Value grp_110663 = element(t267132, 0.0); Value c2_110664 = ({ Value t267134; t267134 = ({ const Value t267135 = element(V5_110648, grp_110663); if (t267135.none()) goto L267133; ({ const Value t267136[] = {Value(function(w19241, "", 1, {Value(reinterpret_cast<uint64_t>(g_110647), 0)}, 2))}; invoke(t267135, NM(208), SITE(174783), t267136, uint32_t(1)); }); }); L267133: t267134; });
if (truthy(c2_110664)) {
return c2_110664;
}
(void)(g_110647->v = grp_110663);
}
}
Value l_110649 = element(V5_110648, g_110647->v);
if (!truthy(l_110649)) {
return (truthy(({ Value t267140 = G.ELSE_5390; element(t267140, g_110647->v); })) ? ({ const Value t267137 = self; ({ const Value t267138[] = {who3_110646, ({ Value t267139 = G.ELSE_5390; element(t267139, g_110647->v); })}; invoke(t267137, NM(1128), SITE(174784), t267138, uint32_t(2)); }); }) : null);
}
{
Value q2_110666 = ({ const Value t267141 = l_110649; ({ const Value t267142[] = {Value(function(w19242, "", 1, {who3_110646, self}, 2))}; invoke(t267141, NM(70), SITE(174785), t267142, uint32_t(1)); }); });
if (truthy(lengthOf(q2_110666, SITE(174786)))) {
(void)(l_110649 = q2_110666);
}
}
Value lim9_110650 = ({ Value t267143 = G.LIMIT_5389; element(t267143, get(get(self, NM(76), SITE(174787)), NM(110), SITE(174788))); }); Value tame2_110651 = ({ const Value t267144 = l_110649; ({ const Value t267145[] = {Value(function(w19243, "", 1, {lim9_110650}, 2))}; invoke(t267144, NM(70), SITE(174789), t267145, uint32_t(1)); }); }); double low9_110652 = num(({ const Value t267146 = global(NM(14), SITE(174790)); ({ Arr* t267147 = array(1); spread(t267147, ({ const Value t267148 = l_110649; ({ const Value t267149[] = {Value(function(w19244, "", 1, {}, 2))}; invoke(t267148, NM(16), SITE(174791), t267149, uint32_t(1)); }); })); const Value t267147r = invoke(t267146, NM(134), SITE(174792), t267147->a, uint32_t(t267147->n)); keep(t267147); t267147r; }); }));
(void)(l_110649 = (truthy(lengthOf(tame2_110651, SITE(174794))) ? tame2_110651 : ({ const Value t267150 = l_110649; ({ const Value t267151[] = {Value(function(w19245, "", 1, {Value(low9_110652)}, 2))}; invoke(t267150, NM(70), SITE(174793), t267151, uint32_t(1)); }); })));
Value past_110653 = ({ const Value t267153 = get(self, NM(3015), SITE(174795)); const Value t267154 = add(who3_110646, g_110647->v); Value t267152 = element(t267153, t267154); if (!truthy(t267152)) { t267152 = Value(array()); put(t267153, t267154, t267152); } t267152; }); double rare4_110654 = Jmin(1.0, ({ Value t267161 = lengthOf(l_110649, SITE(174796)); (num(t267161) / num(({ const Value t267160 = ({ Value t267156; t267156 = lengthOf(({ const Value t267158 = ({ const Value t267157 = get(self, NM(292), SITE(174797)); if (t267157.none()) goto L267155; element(t267157, add(who3_110646, g_110647->v)); }); if (t267158.none()) goto L267155; ({ const Value t267159[] = {Value(function(w19246, "", 1, {lim9_110650}, 2))}; invoke(t267158, NM(70), SITE(174798), t267159, uint32_t(1)); }); }), SITE(174799)); L267155: t267156; }); truthy(t267160) ? t267160 : Value(1.0); }))); })); Value ago_110655 = Value(function(w19247, "ago", 1, {past_110653, Value(rare4_110654)}, 2)); Value old3_110656 = ({ Value t267166 = ({ const Value t267164 = ({ const Value t267162 = l_110649; ({ const Value t267163[] = {ago_110655}; invoke(t267162, NM(16), SITE(174800), t267163, uint32_t(1)); }); }); ({ const Value t267165[] = {Value(function(w19248, "", 2, {}, 2))}; invoke(t267164, NM(78), SITE(174801), t267165, uint32_t(1)); }); }); element(t267166, Jmax(0.0, (std::ceil((num(lengthOf(l_110649, SITE(174802))) * 0.3)) - 1.0))); }); Value pool4_110657 = ({ const Value t267167 = l_110649; ({ const Value t267168[] = {Value(function(w19249, "", 1, {ago_110655, old3_110656, past_110653, Value(rare4_110654)}, 2))}; invoke(t267167, NM(70), SITE(174803), t267168, uint32_t(1)); }); }); Value w_110658 = ({ const Value t267169 = pool4_110657; ({ const Value t267170[] = {Value(function(w19250, "", 1, {self}, 2))}; invoke(t267169, NM(16), SITE(174804), t267170, uint32_t(1)); }); });
double r4_110659 = ({ Value t267174 = ({ const Value t267171 = self; invoke(t267171, NM(1383), SITE(174805), nullptr, uint32_t(0)); }); (num(t267174) * num(({ const Value t267172 = w_110658; ({ const Value t267173[] = {Value(function(w19251, "", 2, {}, 2)), Value(0.0)}; invoke(t267172, NM(132), SITE(174806), t267173, uint32_t(2)); }); }))); }); double k_110660 = 0.0;
while ((({ double t267175 = k_110660; (t267175 < (num(lengthOf(pool4_110657, SITE(174807))) - 1.0)); }) && ((r4_110659 = ({ double t267176 = r4_110659; (t267176 - num(element(w_110658, k_110660))); })) > 0.0))) {
(k_110660 = (k_110660 + 1.0));
}
Value id_110661 = get(element(pool4_110657, k_110660), NM(80), SITE(174808)); Value n3_110662 = ({ const Value t267177 = past_110653; ({ const Value t267178[] = {id_110661}; invoke(t267177, NM(229), SITE(174809), t267178, uint32_t(1)); }); });
if (less(n3_110662, Value(0.0), 3)) {
(void)({ const Value t267179 = past_110653; ({ const Value t267180[] = {n3_110662, Value(1.0)}; invoke(t267179, NM(526), SITE(174810), t267180, uint32_t(2)); }); });
}
(void)({ const Value t267181 = past_110653; ({ const Value t267182[] = {id_110661}; invoke(t267181, NM(1181), SITE(174811), t267182, uint32_t(1)); }); });
(void)({ const double t267183 = Jmin(num(lengthOf(past_110653, SITE(174812))), 40.0); set(past_110653, NM(82), Value(t267183), SITE(174813)); t267183; });
(void)({ const Value t267184 = self; invoke(t267184, NM(400), SITE(174814), nullptr, uint32_t(0)); });
return element(pool4_110657, k_110660);
}
// function 163555
Value w19372(const Call& c) { (void)c;     Value h4_111281 = c[0]; 
return ({ const Value t269078 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269079[] = {Value(function(w19373, "", 1, {h4_111281}, 2))}; invoke(t269078, NM(16), SITE(176400), t269079, uint32_t(1)); }); });
}
// storeys 164155
Value w19461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_111734 = c[0]; Value PY_111735 = c[1]; Value m3_111736 = c[2]; Value foot8_111737 = c[3]; 
const Value t270149 = get(self, NM(1195), SITE(177314)); needObject(t270149); Value c2_111738 = get(t270149, NM(186), SITE(177315)); Value box11_111739 = get(t270149, NM(476), SITE(177316)); Value right2_111740 = get(t270149, NM(595), SITE(177317)); Value L5_111741 = get(t270149, NM(207), SITE(177318)); Value s2_111742 = get(t270149, NM(103), SITE(177319)); Value H7_111743 = get(get(G.SITES_4393, NM(2329), SITE(177320)), NM(565), SITE(177321)); Value top3_111744 = ({ const Value t270150[] = {H7_111743, Value(0.0)}; call(PY_111735, undefined, t270150, uint32_t(2)); }); double up6_111745 = (3.3 * num(m3_111736)); double slab4_111746 = (0.42 * num(m3_111736)); double D11_111747 = (26.0 * num(m3_111736)); Value x02_111748 = ({ const Value t270151[] = {Value(((std::floor((num(s2_111742) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_111734, undefined, t270151, uint32_t(2)); }); double P82_111749 = ({ Value t270154 = ({ const Value t270152[] = {Value(8.0), Value(6.0)}; call(PX_111734, undefined, t270152, uint32_t(2)); }); (num(t270154) - num(({ const Value t270153[] = {Value(0.0), Value(6.0)}; call(PX_111734, undefined, t270153, uint32_t(2)); }))); });
{ double i_111750 = 0.0; Value y_111751 = top3_111744;
for (; (({ Value t270156 = y_111751; less(t270156, Value((num(get(box11_111739, NM(8), SITE(177322))) - up6_111745)), 1); }) && (i_111750 < 9.0)); (i_111750 = (i_111750 + 1.0)), (void)(y_111751 = Value((num(y_111751) - up6_111745)))) {
{
double k_111752 = Jpow(0.62, (i_111750 + 1.0));
(void)({ const Value t270161 = ({ const Value t270157[] = {({ const Value t270158[] = {get(L5_111741, NM(13), SITE(177323)), ({ const Value t270159 = L5_111741; ({ const Value t270160[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t270159, NM(193), SITE(177324), t270160, uint32_t(1)); }); }), Value(k_111752)}; call(G.mixc3_2555, undefined, t270158, uint32_t(3)); })}; call(G.css2_2554, undefined, t270157, uint32_t(1)); }); set(c2_111738, NM(27), t270161, SITE(177325)); t270161; });
(void)({ const Value t270162 = c2_111738; ({ const Value t270163[] = {get(box11_111739, NM(7), SITE(177326)), Value((num(y_111751) - up6_111745)), get(box11_111739, NM(4), SITE(177327)), Value(((up6_111745 - slab4_111746) + 1.0))}; invoke(t270162, NM(46), SITE(177328), t270163, uint32_t(4)); }); });
Value lamp8_111753 = ({ const Value t270164[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_111752) + 0.12))}; call(G.css2_2554, undefined, t270164, uint32_t(2)); }); Value far8_111754 = ({ const Value t270165[] = {({ const Value t270166[] = {get(L5_111741, NM(13), SITE(177329)), ({ const Value t270167 = L5_111741; ({ const Value t270168[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t270167, NM(193), SITE(177330), t270168, uint32_t(1)); }); }), Value(k_111752)}; call(G.mixc3_2555, undefined, t270166, uint32_t(3)); })}; call(G.css2_2554, undefined, t270165, uint32_t(1)); }); Value car3_111755 = ({ const Value t270169[] = {({ const Value t270170[] = {get(L5_111741, NM(13), SITE(177331)), ({ const Value t270171 = L5_111741; ({ const Value t270172[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t270171, NM(193), SITE(177332), t270172, uint32_t(1)); }); }), Value(k_111752)}; call(G.mixc3_2555, undefined, t270170, uint32_t(3)); })}; call(G.css2_2554, undefined, t270169, uint32_t(1)); });
(void)({ D11_111747; undefined; });
{ double n3_111756 = 0.0;
for (; (n3_111756 < 24.0); (n3_111756 = (n3_111756 + 1.0))) {
{
Value x_111757 = add(x02_111748, Value((n3_111756 * P82_111749))); double id_111758 = ({ double t270174 = (std::floor((num(s2_111742) / 8.0)) - 10.0); (t270174 + n3_111756); });
if ((less(x_111757, add(right2_111740, Value(P82_111749)), 1) || less(x_111757, Value((num(get(box11_111739, NM(7), SITE(177333))) - P82_111749)), 0))) {
continue;
}
(void)({ const Value t270175 = far8_111754; set(c2_111738, NM(27), t270175, SITE(177334)); t270175; });
(void)({ const Value t270176 = c2_111738; ({ const Value t270177[] = {x_111757, Value((num(y_111751) - up6_111745)), Value((0.5 * num(m3_111736))), Value((up6_111745 - slab4_111746))}; invoke(t270176, NM(46), SITE(177335), t270177, uint32_t(4)); }); });
if (less(({ const Value t270178[] = {Value(83.0), Value(i_111750), Value(id_111758)}; call(G.hash_268, undefined, t270178, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t270179 = lamp8_111753; set(c2_111738, NM(27), t270179, SITE(177336)); t270179; });
(void)({ const Value t270180 = c2_111738; ({ const Value t270181[] = {Value(({ Value t270182 = add(x_111757, Value((P82_111749 * 0.5))); (num(t270182) - (1.1 * num(m3_111736))); })), Value(({ double t270183 = (num(y_111751) - up6_111745); (t270183 + (0.16 * num(m3_111736))); })), Value((2.2 * num(m3_111736))), Value(Jmax(1.0, (0.09 * num(m3_111736))))}; invoke(t270180, NM(46), SITE(177337), t270181, uint32_t(4)); }); });
}
}
(void)({ const Value t270184 = car3_111755; set(c2_111738, NM(27), t270184, SITE(177338)); t270184; });
{ double e_111759 = 0.0;
for (; (e_111759 < 3.0); (e_111759 = (e_111759 + 1.0))) {
if (less(({ const Value t270186[] = {Value(84.0), Value(i_111750), Value(id_111758), Value(e_111759)}; call(G.hash_268, undefined, t270186, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_111760 = add(x_111757, Value((({ double t270187 = (((0.9 + (e_111759 * 2.05)) * num(m3_111736)) * P82_111749); (t270187 / (8.0 * num(m3_111736))); }) * 1.02))); double w_111761 = (((1.5 * P82_111749) / 8.0) / 1.0); double g_111762 = (num(y_111751) - slab4_111746);
(void)({ const Value t270188 = c2_111738; invoke(t270188, NM(119), SITE(177339), nullptr, uint32_t(0)); });
(void)({ const Value t270189 = c2_111738; ({ const Value t270190[] = {q2_111760, Value((g_111762 - (0.1 * num(m3_111736))))}; invoke(t270189, NM(326), SITE(177340), t270190, uint32_t(2)); }); });
(void)({ const Value t270191 = c2_111738; ({ const Value t270192[] = {q2_111760, Value((g_111762 - (0.72 * num(m3_111736))))}; invoke(t270191, NM(276), SITE(177341), t270192, uint32_t(2)); }); });
(void)({ const Value t270193 = c2_111738; ({ const Value t270194[] = {add(q2_111760, Value((w_111761 * 0.14))), Value((g_111762 - (0.8 * num(m3_111736))))}; invoke(t270193, NM(276), SITE(177342), t270194, uint32_t(2)); }); });
(void)({ const Value t270195 = c2_111738; ({ const Value t270196[] = {add(q2_111760, Value((w_111761 * 0.24))), Value((g_111762 - (1.36 * num(m3_111736))))}; invoke(t270195, NM(276), SITE(177343), t270196, uint32_t(2)); }); });
(void)({ const Value t270197 = c2_111738; ({ const Value t270198[] = {add(q2_111760, Value((w_111761 * 0.76))), Value((g_111762 - (1.36 * num(m3_111736))))}; invoke(t270197, NM(276), SITE(177344), t270198, uint32_t(2)); }); });
(void)({ const Value t270199 = c2_111738; ({ const Value t270200[] = {add(q2_111760, Value((w_111761 * 0.86))), Value((g_111762 - (0.8 * num(m3_111736))))}; invoke(t270199, NM(276), SITE(177345), t270200, uint32_t(2)); }); });
(void)({ const Value t270201 = c2_111738; ({ const Value t270202[] = {add(q2_111760, Value(w_111761)), Value((g_111762 - (0.72 * num(m3_111736))))}; invoke(t270201, NM(276), SITE(177346), t270202, uint32_t(2)); }); });
(void)({ const Value t270203 = c2_111738; ({ const Value t270204[] = {add(q2_111760, Value(w_111761)), Value((g_111762 - (0.1 * num(m3_111736))))}; invoke(t270203, NM(276), SITE(177347), t270204, uint32_t(2)); }); });
(void)({ const Value t270205 = c2_111738; invoke(t270205, NM(204), SITE(177348), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t270211 = ({ const Value t270206[] = {({ const Value t270207 = L5_111741; ({ const Value t270208[] = {({ const Value t270209 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t270210[] = {Value(function(w19462, "", 1, {Value(k_111752)}, 2))}; invoke(t270209, NM(16), SITE(177349), t270210, uint32_t(1)); }); })}; invoke(t270207, NM(193), SITE(177350), t270208, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270206, uint32_t(1)); }); set(c2_111738, NM(27), t270211, SITE(177351)); t270211; });
(void)({ const Value t270212 = c2_111738; ({ const Value t270213[] = {get(box11_111739, NM(7), SITE(177352)), Value((num(y_111751) - slab4_111746)), get(box11_111739, NM(4), SITE(177353)), Value(slab4_111746)}; invoke(t270212, NM(46), SITE(177354), t270213, uint32_t(4)); }); });
(void)({ const Value t270219 = ({ const Value t270214[] = {({ const Value t270215 = L5_111741; ({ const Value t270216[] = {({ const Value t270217 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t270218[] = {Value(function(w19463, "", 1, {Value(k_111752)}, 2))}; invoke(t270217, NM(16), SITE(177355), t270218, uint32_t(1)); }); })}; invoke(t270215, NM(193), SITE(177356), t270216, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270214, uint32_t(1)); }); set(c2_111738, NM(27), t270219, SITE(177357)); t270219; });
(void)({ const Value t270220 = c2_111738; ({ const Value t270221[] = {get(box11_111739, NM(7), SITE(177358)), Value((num(y_111751) - (slab4_111746 * 0.16))), get(box11_111739, NM(4), SITE(177359)), Value((slab4_111746 * 0.16))}; invoke(t270220, NM(46), SITE(177360), t270221, uint32_t(4)); }); });
}
} }
return undefined;
}
// seen4 164299
bool f19483(Value a2_111876, Value b_111877, Value box11_111854, Value right2_111855, Value K2_111852, Value s2_111856, Value k_111851) { 
return (({ Value t270508 = f19480(b_111877, box11_111854, K2_111852, s2_111856, k_111851); less(t270508, get(box11_111854, NM(7), SITE(177629)), 1); }) && less(f19480(a2_111876, box11_111854, K2_111852, s2_111856, k_111851), right2_111855, 0));
}
// look7 166215
Value f19637(Value s__112606, Value w_112569) { 
return get(({ const Value t272742 = w_112569; ({ const Value t272743[] = {s__112606, Value(12.0)}; invoke(t272742, NM(81), SITE(179826), t272743, uint32_t(2)); }); }), NM(747), SITE(179827));
}
Value w19637(const Call& c) { (void)c; const Value w_112569 = c.fn->held_()[0]; return Value(f19637(c[0], w_112569)); }
// d 167674
double f19769(Value m4_113210, bool mph_113099) { 
return (num(m4_113210) / (mph_113099 ? 1609.34 : 1000.0));
}
// function 168418
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     const Value t275944 = listOf(c[0]); Value n3_113543 = element(t275944, 0.0); Value w_113544 = element(t275944, 1.0); 
return ({ const Value t275945[] = {n3_113543, w_113544}; call(G.pic2_5578, undefined, t275945, uint32_t(2)); });
}
// move3 168439
Value w19854(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_113537 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_113533 = c.fn->held_()[1];  Value e_113555 = c[0]; 
if ((!truthy(f3_113537->v) || ({ Value t275962 = get(e_113555, NM(2564), SITE(183404)); !equal(t275962, get(f3_113537->v, NM(80), SITE(183405))); }))) {
return undefined;
}
double dx_113556 = ({ Value t275963 = get(e_113555, NM(2559), SITE(183406)); (num(t275963) - num(get(f3_113537->v, NM(7), SITE(183407)))); }); double dy_113557 = ({ Value t275964 = get(e_113555, NM(2560), SITE(183408)); (num(t275964) - num(get(f3_113537->v, NM(8), SITE(183409)))); });
if (!truthy(get(f3_113537->v, NM(220), SITE(183410)))) {
{
if (((std::fabs(dx_113556) < 9.0) || (std::fabs(dx_113556) < (1.2 * std::fabs(dy_113557))))) {
return undefined;
}
(void)({ const bool t275965 = true; set(f3_113537->v, NM(220), Value(t275965), SITE(183411)); t275965; });
(void)({ const bool t275966 = true; set(self, NM(4013), Value(t275966), SITE(183412)); t275966; });
(void)({ Value t275968 = f3_113537->v; ({ const Value t275967 = get(e_113555, NM(2559), SITE(183413)); set(t275968, NM(7), t275967, SITE(183414)); t275967; }); });
}
}
Value n3_113558 = ({ const Value t275969 = global(NM(218), SITE(183415)); invoke(t275969, NM(219), SITE(183416), nullptr, uint32_t(0)); }); Value W9_113559 = ({ const Value t275970 = get(el2_113533, NM(3839), SITE(183417)); truthy(t275970) ? t275970 : Value(1.0); });
(void)({ Value t275975 = f3_113537->v; ({ const Value t275974 = ({ const Value t275971[] = {get(f3_113537->v, NM(296), SITE(183418)), Value(({ double t275973 = ({ Value t275972 = get(e_113555, NM(2559), SITE(183419)); (num(t275972) - num(get(f3_113537->v, NM(1305), SITE(183420)))); }); (t275973 / Jmax(4.0, (num(n3_113558) - num(get(f3_113537->v, NM(174), SITE(183421)))))); })), Value(0.5)}; call(G.mix15_5568, undefined, t275971, uint32_t(3)); }); set(t275975, NM(296), t275974, SITE(183422)); t275974; }); });
(void)({ Value t275977 = f3_113537->v; ({ const Value t275976 = get(e_113555, NM(2559), SITE(183423)); set(t275977, NM(1305), t275976, SITE(183424)); t275976; }); });
(void)({ const Value t275978 = n3_113558; set(f3_113537->v, NM(174), t275978, SITE(183425)); t275978; });
double a2_113560 = ({ Value t275980 = get(f3_113537->v, NM(81), SITE(183426)); (num(t275980) - (({ Value t275979 = get(e_113555, NM(2559), SITE(183427)); (num(t275979) - num(get(f3_113537->v, NM(7), SITE(183428)))); }) / num(W9_113559))); });
if ((a2_113560 < 0.0)) {
(void)(a2_113560 = (a2_113560 * 0.25));
}
if (({ double t275981 = a2_113560; (t275981 > (G.PAGES_5570 - 1.0)); })) {
(void)(a2_113560 = ({ double t275983 = (G.PAGES_5570 - 1.0); (t275983 + ((({ double t275982 = a2_113560; (t275982 - G.PAGES_5570); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t275985 = ({ const Value t275984[] = {Value(a2_113560), Value((num(get(f3_113537->v, NM(81), SITE(183429))) - 1.0)), add(get(f3_113537->v, NM(81), SITE(183430)), Value(1.0))}; call(G.clamp36_5566, undefined, t275984, uint32_t(3)); }); set(self, NM(1567), t275985, SITE(183431)); t275985; });
return undefined;
}
// function 168479
Value w19858(const Call& c) { (void)c;     Value v_113569 = c[0]; 
return element(v_113569, 0.0);
}
// function 168511
Value w19867(const Call& c) { (void)c;   const Value on14_113578 = c.fn->held_()[0]; const Value a2_113577 = c.fn->held_()[1];  Value p_113580 = c[0]; Value i_113581 = c[1]; 
Value s2_113582 = ({ const Value t276023[] = {i_113581}; call(on14_113578, undefined, t276023, uint32_t(1)); });
if (equal(get(p_113580, NM(1158), SITE(183482)), s2_113582)) {
(void)({ const bool t276024 = !truthy(s2_113582); set(p_113580, NM(1158), Value(t276024), SITE(183483)); t276024; });
}
if (!truthy(s2_113582)) {
return undefined;
}
Value t_113583 = ((std::fabs((num(i_113581) - num(a2_113577))) < 0.0001) ? TX(305) : glue({TX(14150), ({ const Value t276025 = Value(((num(i_113581) - num(a2_113577)) * 100.0)); ({ const Value t276026[] = {Value(3.0)}; invoke(t276025, NM(437), SITE(183484), t276026, uint32_t(1)); }); }), TX(14822)}));
if (!equal(get(get(p_113580, NM(105), SITE(183485)), NM(174), SITE(183486)), t_113583)) {
{
(void)({ const Value t276027 = t_113583; set(get(p_113580, NM(105), SITE(183487)), NM(174), t276027, SITE(183488)); t276027; });
(void)({ const Value t276028 = t_113583; set(get(p_113580, NM(22), SITE(183489)), NM(1528), t276028, SITE(183490)); t276028; });
}
}
return undefined;
}
// rail4 168763
Value f19888(double y02_113694, double y12_113695, Value col_113696, Value x_113639, Value ZS_113661, double K2_113656, Value s2_113692, double hy2_113647, double high4_113652, double vx_113646, double eye5_113658, double bend4_113654) { 
(void)({ const Value t276390 = col_113696; set(x_113639, NM(27), t276390, SITE(183854)); t276390; });
(void)({ const Value t276391 = x_113639; invoke(t276391, NM(119), SITE(183855), nullptr, uint32_t(0)); });
{ double i_113697 = 0.0;
for (; ({ double t276393 = i_113697; less(Value(t276393), lengthOf(ZS_113661, SITE(183856)), 0); }); (i_113697 = (i_113697 + 1.0))) {
{
Value z_113698 = element(ZS_113661, i_113697); double q2_113699 = ({ double t276394 = f19885(z_113698, hy2_113647, high4_113652, K2_113656); (t276394 - ((y12_113695 * K2_113656) / num(z_113698))); });
if (truthy(i_113697)) { (void)({ const Value t276395 = x_113639; ({ const Value t276396[] = {Value(f19884((num(s2_113692) * 7.1), z_113698, vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(q2_113699)}; invoke(t276395, NM(276), SITE(183857), t276396, uint32_t(2)); }); });
 } else { (void)({ const Value t276397 = x_113639; ({ const Value t276398[] = {Value(f19884((num(s2_113692) * 7.1), z_113698, vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(q2_113699)}; invoke(t276397, NM(326), SITE(183858), t276398, uint32_t(2)); }); });
 }
}
} }
{ double i_113700 = (num(lengthOf(ZS_113661, SITE(183859))) - 1.0);
for (; (i_113700 >= 0.0); (i_113700 = (i_113700 - 1.0))) {
(void)({ const Value t276400 = x_113639; ({ const Value t276401[] = {Value(({ double t276402 = (num(s2_113692) * 7.1); f19884(t276402, element(ZS_113661, i_113700), vx_113646, eye5_113658, bend4_113654, K2_113656); })), Value(({ double t276403 = f19885(element(ZS_113661, i_113700), hy2_113647, high4_113652, K2_113656); (t276403 - ((y02_113694 * K2_113656) / num(element(ZS_113661, i_113700)))); }))}; invoke(t276400, NM(276), SITE(183860), t276401, uint32_t(2)); }); });
} }
(void)({ const Value t276404 = x_113639; invoke(t276404, NM(204), SITE(183861), nullptr, uint32_t(0)); });
return undefined;
}
// beat3 169291
Value w19947(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_113902 = c[0]; 
return Value((Jmod((num(get(self, NM(790), SITE(184365))) * num(f3_113902)), 1.0) < 0.5));
}
// function 169357
Value w19949(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113922 = c[0]; 
return Value(({ Value t277055 = get(h4_113922, NM(129), SITE(184406)); less(t277055, get(self, NM(790), SITE(184407)), 1); }));
}
// function 169382
Value w19951(const Call& c) { (void)c;      
return undefined;
}
// fill 169590
Value w19964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_113984 = c[0]; 
Value X_113985 = get(self, NM(1556), SITE(184539)); Value to2_113986 = add(front7_113984, Value(G.AHEAD3_5610));
if (!less(get(self, NM(87), SITE(184540)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(184541)), to2_113986, 0) && ({ Value t277253 = lengthOf(get(self, NM(117), SITE(184542)), SITE(184543)); less(t277253, Value(G.MOST22_5612), 0); }))) {
{
double at19_113987 = 0.0;
for (Walk t277254(get(self, NM(117), SITE(184544))); t277254.next();) { Value o2_113996 = t277254.now();
if (({ double t277256 = std::fabs(({ Value t277255 = get(o2_113996, NM(103), SITE(184545)); (num(t277255) - num(get(self, NM(113), SITE(184546)))); })); (t277256 < (G.ROOM12_5615 + 10.0)); })) {
(void)(at19_113987 = ({ double t277257 = at19_113987; Jmax(t277257, num(get(o2_113996, NM(103), SITE(184547)))); }));
}
}
if (truthy(at19_113987)) {
{
(void)({ const double t277259 = (({ double t277258 = at19_113987; (t277258 + G.ROOM12_5615); }) + 12.0); set(self, NM(113), Value(t277259), SITE(184548)); t277259; });
continue;
}
}
Value s2_113988 = get(self, NM(113), SITE(184549)); const Value t277262 = listOf(({ const Value t277260 = self; ({ const Value t277261[] = {s2_113988}; invoke(t277260, NM(1930), SITE(184550), t277261, uint32_t(1)); }); })); Value p_113989 = element(t277262, 0.0); Value d_113990 = element(t277262, 1.0); double x_113991 = (num(s2_113988) - num(get(X_113985, NM(486), SITE(184551)))); Value N8_113992 = ({ Value t277265 = get(X_113985, NM(484), SITE(184552)); element(t277265, ({ const Value t277263 = X_113985; ({ const Value t277264[] = {Value(x_113991)}; invoke(t277263, NM(152), SITE(184553), t277264, uint32_t(1)); }); })); });
(void)({ const Value t277266 = self; const Value t277268 = get(t277266, NM(113), SITE(184554)); const Value t277269 = add(t277268, Value(({ double t277271 = G.ROOM12_5615; Jmax(t277271, (num(d_113990) * (0.35 + (1.3 * num(({ const Value t277270 = self; invoke(t277270, NM(1383), SITE(184555), nullptr, uint32_t(0)); })))))); }))); set(t277266, NM(113), t277269, SITE(184556)); t277269; });
if (truthy(({ const Value t277273 = get(p_113989, NM(487), SITE(184557)); !truthy(t277273) ? t277273 : Value(less(({ const Value t277272 = self; invoke(t277272, NM(1383), SITE(184558), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_113993 = (((less(get(self, NM(702), SITE(184560)), Value(1.0), 1) && less(N8_113992, Value(1.0), 1)) && less(({ const Value t277275 = self; invoke(t277275, NM(1383), SITE(184561), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_113992, Value(2.0), 1) && less(({ const Value t277274 = self; invoke(t277274, NM(1383), SITE(184559), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_113994 = get(self, NM(790), SITE(184562));
(void)({ const Value t277276 = get(self, NM(117), SITE(184563)); set(T6_113994, NM(117), t277276, SITE(184564)); t277276; });
Value o_113995 = ({ const Value t277277 = T6_113994; ({ const Value t277278[] = {s2_113988, Value(1.0), p_113989, Value(0.0), null}; invoke(t277277, NM(307), SITE(184565), t277278, uint32_t(5)); }); });
if (!truthy(o_113995)) {
continue;
}
(void)({ const Value t277279 = global(NM(50), SITE(184566)); ({ const Value t277280[] = {o_113995, made(SHAPE(2777), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t277281[] = {o_113995}; call(G.halfOf_1700, undefined, t277281, uint32_t(1)); })))), ({ const Value t277282[] = {o_113995}; call(G.weight_5618, undefined, t277282, uint32_t(1)); }), Value(0.0), s2_113988, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t277283 = self; invoke(t277283, NM(1383), SITE(184567), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t277279, NM(55), SITE(184568), t277280, uint32_t(2)); }); });
if (truthy(({ const double t277284 = left_113993; !truthy(t277284) ? Value(t277284) : Value(!truthy(get(o_113995, NM(834), SITE(184569)))); }))) {
{
(void)({ const double t277285 = left_113993; set(o_113995, NM(776), Value(t277285), SITE(184570)); t277285; });
(void)({ const Value t277286 = o_113995; const Value t277288 = get(t277286, NM(159), SITE(184571)); const double t277289 = (num(t277288) * 1.08); set(t277286, NM(159), Value(t277289), SITE(184572)); t277289; });
(void)({ const Value t277290 = o_113995; const Value t277292 = get(t277290, NM(116), SITE(184573)); const double t277293 = (num(t277292) * 1.12); set(t277290, NM(116), Value(t277293), SITE(184574)); t277293; });
(void)({ const Value t277294 = o_113995; const Value t277296 = get(t277294, NM(735), SITE(184575)); const double t277297 = (num(t277296) * 1.1); set(t277294, NM(735), Value(t277297), SITE(184576)); t277297; });
(void)({ const bool t277298 = true; set(o_113995, NM(4289), Value(t277298), SITE(184577)); t277298; });
(void)({ const double t277300 = (14.0 + (14.0 * num(({ const Value t277299 = self; invoke(t277299, NM(1383), SITE(184578), nullptr, uint32_t(0)); })))); set(o_113995, NM(528), Value(t277300), SITE(184579)); t277300; });
}
}
(void)({ const Value t277305 = ({ const Value t277304 = ({ const Value t277303 = ({ const Value t277301 = X_113985; ({ const Value t277302[] = {get(o_113995, NM(776), SITE(184580)), Value(x_113991)}; invoke(t277301, NM(8), SITE(184581), t277302, uint32_t(2)); }); }); set(o_113995, NM(865), t277303, SITE(184582)); t277303; }); set(o_113995, NM(8), t277304, SITE(184583)); t277304; }); set(o_113995, NM(428), t277305, SITE(184584)); t277305; });
(void)({ const double t277307 = ({ Value t277306 = get(o_113995, NM(8), SITE(184585)); (num(t277306) / G.LANE_288); }); set(o_113995, NM(81), Value(t277307), SITE(184586)); t277307; });
(void)({ const Value t277312 = ({ const Value t277308 = T6_113994; ({ const Value t277309[] = {o_113995, ({ const Value t277310 = get(T6_113994, NM(474), SITE(184587)); ({ const Value t277311[] = {s2_113988}; invoke(t277310, NM(81), SITE(184588), t277311, uint32_t(1)); }); })}; invoke(t277308, NM(1513), SITE(184589), t277309, uint32_t(2)); }); }); set(o_113995, NM(296), t277312, SITE(184590)); t277312; });
}
}
return undefined;
}
// function 170541
Value w20026(const Call& c) { (void)c;   const Value v_114317 = c.fn->held_()[0];  Value __114318 = c[0]; Value n3_114319 = c[1]; 
return glue({TX(3003), Value((num(add(Value(2.0), v_114317)) - num(n3_114319))), TX(2883)});
}
// ask 171093
Value w20042(const Call& c) { (void)c;      
return listed({TX(14936), listed({listed({TX(9), TX(14937), TX(14938)}), listed({TX(14939), TX(14940), TX(14941)})})});
}
// act 171218
Value w20079(const Call& c) { (void)c;     Value x_114369 = c[0]; Value k_114370 = c[1]; 
(void)({ Value t278452 = get(x_114369, NM(116), SITE(186002)); ({ const double t278451 = (equal(k_114370, TX(15079)) ? 1.0 : 0.0); set(t278452, NM(100), Value(t278451), SITE(186003)); t278451; }); });
return undefined;
}
// only 171488
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value x_114445 = c[0]; 
return ({ const Value t278500 = ({ const Value t278497[] = {x_114445}; call(G.know_5667, undefined, t278497, uint32_t(1)); }); !truthy(t278500) ? t278500 : Value(!truthy(({ const Value t278498 = listed({TX(2651), TX(2649), TX(3492)}); ({ const Value t278499[] = {get(get(x_114445, NM(550), SITE(186084)), NM(4302), SITE(186085))}; invoke(t278498, NM(443), SITE(186086), t278499, uint32_t(1)); }); }))); });
}
// tease 171821
Value w20252(const Call& c) { (void)c;      
return TX(15789);
}
// none 171829
Value w20255(const Call& c) { (void)c;      
return TX(15802);
}
// lines 171837
Value w20259(const Call& c) { (void)c;     Value x_114547 = c[0]; 
Value e_114548 = get(get(get(x_114547, NM(103), SITE(186253)), NM(2197), SITE(186254)), NM(101), SITE(186255));
return (equal(e_114548, TX(3238)) ? ({ Arr* t278588 = array(5); t278588->push(listed({TX(2651), TX(15810), TX(606)})); t278588->push(listed({TX(248), TX(3052)})); t278588->push(listed({TX(2), TX(15811)})); t278588->push(listed({TX(2651), TX(15812), TX(606)})); spread(t278588, (truthy(get(get(x_114547, NM(116), SITE(186256)), NM(2215), SITE(186257))) ? listed({listed({TX(2651), TX(15813), TX(606)})}) : Value(array()))); Value{t278588}; }) : (equal(e_114548, TX(3239)) ? listed({listed({TX(2651), TX(15814), TX(606)}), listed({TX(248), TX(15815)}), listed({TX(2), TX(15816)}), listed({TX(2651), TX(15817), TX(606)})}) : listed({listed({TX(2651), TX(15818), TX(14045)}), listed({TX(2651), TX(15819), TX(14045)}), listed({TX(248), TX(4878)}), listed({TX(2), TX(15820)})})));
}
// function 171916
Value w20284(const Call& c) { Globals& G = *now_; (void)c;     Value x_114563 = c[0]; 
return Value(!truthy(({ const Value t278597[] = {x_114563, TX(3234)}; call(G.out7_5677, undefined, t278597, uint32_t(2)); })));
}
// worded 172617
Value w20366(const Call& c) { Globals& G = *now_; (void)c;     Value x_114686 = c[0]; Value i_114687 = c[1]; 
return ({ const Value t278747 = x_114686; !truthy(t278747) ? t278747 : ({ Obj* t278740 = object(2); copyInto(t278740, x_114686); copyInto(t278740, ({ const Value t278746 = element(x_114686, ({ const Value t278741[] = {i_114687}; call(G.kindOf8_5731, undefined, t278741, uint32_t(1)); })); truthy(t278746) ? t278746 : (truthy(({ const Value t278745 = get(x_114686, NM(2899), SITE(186409)); !truthy(t278745) ? t278745 : ({ const Value t278742 = G.TWIN_5748; ({ const Value t278743[] = {({ const Value t278744[] = {i_114687}; call(G.bodyOf_127, undefined, t278744, uint32_t(1)); })}; invoke(t278742, NM(443), SITE(186410), t278743, uint32_t(1)); }); }); })) ? get(x_114686, NM(2899), SITE(186408)) : Value(object())); })); Value{t278740}; }); });
}
// ok 173391
Value w20521(const Call& c) { (void)c;     Value s2_114952 = c[0]; 
return Value((less(get(s2_114952, NM(91), SITE(186763)), Value(15.0), 1) && (Jmod(num(get(s2_114952, NM(2121), SITE(186764))), 2.0) == 0.0)));
}
// buy 173598
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115046 = c[0]; Value id_115047 = c[1]; 
(void)({ const Value t279443[] = {s2_115046}; call(G.free2_5895, undefined, t279443, uint32_t(1)); });
Value l_115048 = ({ const Value t279444 = get(s2_115046, NM(1310), SITE(186939)); ({ const Value t279445[] = {Value(function(w20613, "", 1, {id_115047}, 2))}; invoke(t279444, NM(208), SITE(186940), t279445, uint32_t(1)); }); });
(void)({ const Value t279446[] = {l_115048, TX(16005)}; call(G.need2_5894, undefined, t279446, uint32_t(2)); });
(void)({ const Value t279447[] = {Value(less(lengthOf(get(s2_115046, NM(1508), SITE(186941)), SITE(186942)), Value(4.0), 0)), TX(16013)}; call(G.need2_5894, undefined, t279447, uint32_t(2)); });
(void)({ const Value t279448[] = {s2_115046, get(l_115048, NM(774), SITE(186943))}; call(G.cash_5897, undefined, t279448, uint32_t(2)); });
(void)f5763(s2_115046, Value((-num(get(l_115048, NM(774), SITE(186944))))), TX(3572));
Value car3_115049 = get(l_115048, NM(1137), SITE(186945));
for (Walk t279449(get(l_115048, NM(2116), SITE(186946))); t279449.next();) { Value f3_115051 = t279449.now();
{
Value x_115052 = ({ const Value t279450 = get(car3_115049, NM(2132), SITE(186947)); ({ const Value t279451[] = {Value(function(w20614, "", 1, {f3_115051}, 2))}; invoke(t279450, NM(208), SITE(186948), t279451, uint32_t(1)); }); });
if (truthy(x_115052)) {
(void)({ const bool t279452 = true; set(x_115052, NM(2116), Value(t279452), SITE(186949)); t279452; });
}
}
}
(void)({ const Value t279453 = get(l_115048, NM(774), SITE(186950)); set(car3_115049, NM(2150), t279453, SITE(186951)); t279453; });
(void)({ const Value t279454 = get(s2_115046, NM(1508), SITE(186952)); ({ const Value t279455[] = {car3_115049}; invoke(t279454, NM(2), SITE(186953), t279455, uint32_t(1)); }); });
(void)({ const Value t279458 = ({ const Value t279456 = get(s2_115046, NM(1310), SITE(186954)); ({ const Value t279457[] = {Value(function(w20615, "", 1, {l_115048}, 2))}; invoke(t279456, NM(70), SITE(186955), t279457, uint32_t(1)); }); }); set(s2_115046, NM(1310), t279458, SITE(186956)); t279458; });
(void)({ Value t279461 = get(s2_115046, NM(2143), SITE(186959)); ({ const Value t279460 = add(({ const Value t279459 = get(get(s2_115046, NM(2143), SITE(186957)), NM(2349), SITE(186958)); truthy(t279459) ? t279459 : Value(0.0); }), Value(1.0)); set(t279461, NM(2349), t279460, SITE(186960)); t279460; }); });
(void)({ const Value t279462[] = {s2_115046, ({ const Value t279463[] = {s2_115046, TX(4890), listed({glue({TX(16014), ({ const Value t279464[] = {get(car3_115049, NM(495), SITE(186961))}; call(G.a_5736, undefined, t279464, uint32_t(1)); }), TX(3448), ({ const Value t279465[] = {get(l_115048, NM(774), SITE(186962))}; call(G.money_5707, undefined, t279465, uint32_t(1)); }), TX(3038), (truthy(({ const Value t279467 = get(l_115048, NM(2116), SITE(186964)); ({ const Value t279468[] = {Value(function(w20616, "", 1, {}, 2))}; invoke(t279467, NM(73), SITE(186965), t279468, uint32_t(1)); }); })) ? TX(16015) : ({ const Value t279466[] = {get(car3_115049, NM(495), SITE(186963)), TX(16016), TX(16017)}; call(G.by2_5735, undefined, t279466, uint32_t(3)); }))}), glue({({ const Value t279469[] = {get(l_115048, NM(774), SITE(186966))}; call(G.money_5707, undefined, t279469, uint32_t(1)); }), TX(16018), ({ const Value t279470[] = {get(car3_115049, NM(495), SITE(186967))}; call(G.a_5736, undefined, t279470, uint32_t(1)); }), TX(2883)}), glue({({ const Value t279471[] = {({ const Value t279472[] = {get(car3_115049, NM(495), SITE(186968))}; call(G.a_5736, undefined, t279472, uint32_t(1)); })}; call(G.cap3_5781, undefined, t279471, uint32_t(1)); }), TX(16019), ({ const Value t279473[] = {get(l_115048, NM(774), SITE(186969))}; call(G.money_5707, undefined, t279473, uint32_t(1)); }), TX(16020), (truthy(get(l_115048, NM(2316), SITE(186970))) ? TX(16021) : TX(16022))})})}; call(G.say3_5716, undefined, t279463, uint32_t(3)); })}; call(G.note_5784, undefined, t279462, uint32_t(2)); });
return undefined;
}
// bottle 173852
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115148 = c[0]; Value id_115149 = c[1]; 
(void)({ const Value t279866[] = {s2_115148}; call(G.free2_5895, undefined, t279866, uint32_t(1)); });
Value c2_115150 = ({ const Value t279867[] = {s2_115148, id_115149}; call(G.own8_5822, undefined, t279867, uint32_t(2)); });
(void)({ const Value t279868[] = {({ const Value t279872 = ({ Value t279870; t279870 = get(({ const Value t279871 = c2_115150; if (t279871.none()) goto L279869; get(t279871, NM(798), SITE(187242)); }), NM(2289), SITE(187243)); L279869: t279870; }); !truthy(t279872) ? t279872 : Value(less(get(c2_115150, NM(908), SITE(187244)), Value(5.0), 0)); }), TX(16085)}; call(G.need2_5894, undefined, t279868, uint32_t(2)); });
(void)({ const Value t279873[] = {s2_115148, Value(90.0)}; call(G.cash_5897, undefined, t279873, uint32_t(2)); });
(void)f5763(s2_115148, Value((-90.0)), TX(3193));
(void)({ const double t279874 = 5.0; set(c2_115150, NM(908), Value(t279874), SITE(187245)); t279874; });
return undefined;
}
// function 174064
Value w20664(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115200 = c.fn->held_()[0];  Value c3_115219 = c[0]; 
return ({ const Value t280324 = ({ const Value t280323 = ({ const Value t280322[] = {s2_115200, c3_115219}; call(G.fit2_5886, undefined, t280322, uint32_t(2)); }); !truthy(t280323) ? t280323 : Value(less(get(get(c3_115219, NM(1844), SITE(187566)), NM(12), SITE(187567)), Value(35.0), 1)); }); !truthy(t280324) ? t280324 : Value(less(get(c3_115219, NM(2137), SITE(187568)), Value(30.0), 1)); });
}
// weekSum 174344
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115308 = c[0]; 
Value n3_115309 = get(f5844(s2_115308), NM(2268), SITE(187769));
return ({ const Value t280544 = listed({listed({TX(3915), Value((num(n3_115309) * num(({ const Value t280541[] = {s2_115308}; call(G.shiftPay_5820, undefined, t280541, uint32_t(1)); }))))}), listed({TX(3353), Value((truthy(get(s2_115308, NM(2175), SITE(187773))) ? (-Jround(({ Value t280543 = get(get(s2_115308, NM(2175), SITE(187770)), NM(12), SITE(187771)); Jmin(num(t280543), num(({ const Value t280542[] = {get(s2_115308, NM(2175), SITE(187772))}; call(G.weekly_5909, undefined, t280542, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3880), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_115308, NM(1508), SITE(187774)), SITE(187775))) - 1.0))))})}); ({ const Value t280545[] = {Value(function(w20702, "", 1, {}, 2))}; invoke(t280544, NM(70), SITE(187776), t280545, uint32_t(1)); }); });
}
// place6 175394
Value w20749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115408 = c[0]; 
for (Walk t280742(listed({TX(3893), TX(3654), TX(15955)})); t280742.next();) { Value c2_115409 = t280742.now();
{
Value l_115410 = f5779(s2_115408, c2_115409); Value k_115411 = ({ const Value t280743 = l_115410; ({ const Value t280744[] = {Value(function(w20750, "", 1, {}, 2))}; invoke(t280743, NM(711), SITE(187934), t280744, uint32_t(1)); }); });
if (less(k_115411, Value(0.0), 3)) {
return glue({({ const Value t280745[] = {add(k_115411, Value(1.0))}; call(G.nth_5939, undefined, t280745, uint32_t(1)); }), TX(3787), get(element(G.CLASSES_5754, c2_115409), NM(91), SITE(187935))});
}
}
}
return TX(2);
}
// function 175625
Value w20857(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value p_115632 = c[0]; 
return ({ const Value t281859 = element(G.PARTS2_5899, p_115632); ({ const Value t281860[] = {get(c2_115594, NM(495), SITE(189095))}; invoke(t281859, NM(3006), SITE(189096), t281860, uint32_t(1)); }); });
}
// function 175632
Value w20867(const Call& c) { Globals& G = *now_; (void)c;     Value x_115643 = c[0]; 
return get(element(G.GEAR_5823, x_115643), NM(91), SITE(189125));
}
// bank 175687
Value w20904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115711 = c[0]; 
Value bad_115712 = ({ const Value t282135[] = {s2_115711}; call(G.hopeless_5905, undefined, t282135, uint32_t(1)); });
return made(SHAPE(2900), {TX(3353), TX(3964), glue({(truthy(get(s2_115711, NM(2175), SITE(189408))) ? glue({TX(16675), ({ const Value t282136[] = {get(get(s2_115711, NM(2175), SITE(189404)), NM(12), SITE(189405))}; call(G.money_5707, undefined, t282136, uint32_t(1)); }), TX(16676), ({ const Value t282137[] = {({ const Value t282138[] = {get(s2_115711, NM(2175), SITE(189406))}; call(G.weekly_5909, undefined, t282138, uint32_t(1)); })}; call(G.money_5707, undefined, t282137, uint32_t(1)); }), TX(16677)}) : (less(get(s2_115711, NM(2106), SITE(189407)), Value(0.0), 0) ? TX(16678) : TX(16679)))}), G.SCREENS_5967, ({ Arr* t282139 = array(3); spread(t282139, ({ const Value t282140[] = {s2_115711}; call(G.base9_5968, undefined, t282140, uint32_t(1)); })); t282139->push(listed({TX(16680), ({ const Value t282141[] = {({ const Value t282142[] = {({ const Value t282143 = get(s2_115711, NM(1508), SITE(189409)); ({ const Value t282144[] = {Value(function(w20905, "", 1, {s2_115711}, 2))}; invoke(t282143, NM(16), SITE(189410), t282144, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t282142, uint32_t(1)); })}; call(G.money_5707, undefined, t282141, uint32_t(1)); })})); spread(t282139, ({ const Value t282149 = ({ const Value t282147 = ({ const Value t282145 = global(NM(50), SITE(189411)); ({ const Value t282146[] = {get(s2_115711, NM(2164), SITE(189412))}; invoke(t282145, NM(71), SITE(189413), t282146, uint32_t(1)); }); }); ({ const Value t282148[] = {Value(function(w20906, "", 1, {}, 2))}; invoke(t282147, NM(70), SITE(189414), t282148, uint32_t(1)); }); }); ({ const Value t282150[] = {Value(function(w20907, "", 1, {}, 2))}; invoke(t282149, NM(16), SITE(189415), t282150, uint32_t(1)); }); })); Value{t282139}; }), listed({made(SHAPE(848), {TX(16681), (less(get(s2_115711, NM(2106), SITE(189416)), Value(0.0), 0) ? TX(16682) : TX(2)), ({ Arr* t282151 = array(4); spread(t282151, (less(get(s2_115711, NM(2106), SITE(189421)), Value(0.0), 0) ? listed({({ const Value t282152[] = {TX(16683), listed({TX(16684)}), made(SHAPE(2901), {Value(((-num(get(s2_115711, NM(2106), SITE(189417)))) + 500.0)), glue({TX(16685), ({ const Value t282153[] = {({ Value t282158 = ({ const Value t282157 = ({ Value t282155; t282155 = ({ const Value t282156 = get(s2_115711, NM(2175), SITE(189418)); if (t282156.none()) goto L282154; get(t282156, NM(12), SITE(189419)); }); L282154: t282155; }); truthy(t282157) ? t282157 : Value(0.0); }); add(t282158, Value((((-num(get(s2_115711, NM(2106), SITE(189420)))) + 500.0) * 1.12))); })}; call(G.money_5707, undefined, t282153, uint32_t(1)); }), TX(2883)}), Value(true)})}; call(G.ch_5964, undefined, t282152, uint32_t(3)); })}) : Value(array()))); spread(t282151, (truthy(({ const Value t282165 = get(s2_115711, NM(2175), SITE(189427)); !truthy(t282165) ? t282165 : Value(less(get(s2_115711, NM(2106), SITE(189428)), Value(0.0), 1)); })) ? ({ const Value t282163 = ({ const Value t282161 = ({ Arr* t282159 = array(1); spread(t282159, ({ const Value t282160[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_115711, NM(2175), SITE(189422)), NM(12), SITE(189423)))))})}; construct(global(NM(306), SITE(189424)), t282160, uint32_t(1)); })); Value{t282159}; }); ({ const Value t282162[] = {Value(function(w20908, "", 1, {s2_115711}, 2))}; invoke(t282161, NM(70), SITE(189425), t282162, uint32_t(1)); }); }); ({ const Value t282164[] = {Value(function(w20909, "", 1, {s2_115711}, 2))}; invoke(t282163, NM(16), SITE(189426), t282164, uint32_t(1)); }); }) : Value(array()))); spread(t282151, (truthy(({ const Value t282169 = get(s2_115711, NM(2175), SITE(189430)); truthy(t282169) ? t282169 : Value(less(get(s2_115711, NM(2106), SITE(189431)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t282167 = ({ const Value t282166[] = {s2_115711}; call(G.loanSizes_5910, undefined, t282166, uint32_t(1)); }); ({ const Value t282168[] = {Value(function(w20910, "", 1, {s2_115711}, 2))}; invoke(t282167, NM(16), SITE(189429), t282168, uint32_t(1)); }); }))); spread(t282151, (truthy(bad_115712) ? listed({({ const Value t282170[] = {TX(16686), listed({TX(3233)}), made(SHAPE(850), {TX(16687)})}; call(G.ch_5964, undefined, t282170, uint32_t(3)); })}) : Value(array()))); Value{t282151}; })}), made(SHAPE(848), {TX(16688), glue({(({ Value t282172 = get(s2_115711, NM(2273), SITE(189436)); less(t282172, ({ const Value t282171[] = {s2_115711}; call(G.stamp2_5821, undefined, t282171, uint32_t(1)); }), 1); }) ? TX(16689) : (truthy(get(s2_115711, NM(2271), SITE(189435))) ? glue({get(s2_115711, NM(2272), SITE(189432)), TX(16690), (less(get(s2_115711, NM(2272), SITE(189433)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16691), Value(Jround(((Jpow(1.45, num(get(s2_115711, NM(2271), SITE(189434)))) - 1.0) * 100.0))), TX(16692)}) : TX(16693)))}), Value(array())}), made(SHAPE(873), {Value(1.0), TX(16694), ({ Value t282173 = G.LEVELNAME_5762; element(t282173, get(s2_115711, NM(702), SITE(189437))); }), TX(16695), ({ const Value t282174 = G.LEVELNAME_5762; ({ const Value t282175[] = {Value(function(w20911, "", 2, {s2_115711}, 2))}; invoke(t282174, NM(16), SITE(189438), t282175, uint32_t(1)); }); })})})});
}
// function 176069
Value w20988(const Call& c) { (void)c;     Value p_115919 = c[0]; 
return Value(less(p_115919, Value(0.305), 1));
}
// function 176736
Value w21041(const Call& c) { (void)c;     Value c2_116013 = c[0]; 
return ({ const Value t282991 = c2_116013; ({ const Value t282992[] = {TX(4091), Value(function(w21042, "", 1, {c2_116013}, 2))}; invoke(t282991, NM(2432), SITE(190467), t282992, uint32_t(2)); }); });
}
// function 176772
Value w21054(const Call& c) { (void)c;   const Value c2_116036 = c.fn->held_()[0];  Value p_116042 = c[0]; 
double f3_116043 = std::fabs(std::sin((num(get(c2_116036, NM(174), SITE(190556))) * 31.0)));
(void)({ const Value t283050 = p_116042; ({ const Value t283051[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116043) + 0.003)), TX(4348), Value(0.0)}; invoke(t283050, NM(549), SITE(190557), t283051, uint32_t(6)); }); });
(void)({ const Value t283052 = p_116042; ({ const Value t283053[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116043) + 0.003)), TX(4348), Value(0.0)}; invoke(t283052, NM(549), SITE(190558), t283053, uint32_t(6)); }); });
(void)({ const Value t283054 = p_116042; ({ const Value t283055[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16774), Value(0.0)}; invoke(t283054, NM(61), SITE(190559), t283055, uint32_t(6)); }); });
return undefined;
}
// coated 176864
Value w21070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116070 = c[0]; Value V5_116071 = c[1]; Value s2_116072 = c[2]; 
Value q2_116073 = get(s2_116072, NM(1800), SITE(190686)); Value to2_116074 = get(self, NM(1223), SITE(190687)); Value rest5_116075 = ({ Obj* t283166 = object(2); copyInto(t283166, s2_116072); t283166->put(NM(1800), null); Value{t283166}; }); Value M7_116076 = ({ const Value t283171 = get(q2_116073, NM(1054), SITE(190688)); !truthy(t283171) ? t283171 : ({ Value t283168; t283168 = ({ const Value t283169 = x_116070; const Value t283170 = get(t283169, NM(548), SITE(190689)); if (t283170.none()) goto L283167; call(t283170, t283169, nullptr, uint32_t(0)); }); L283167: t283168; }); }); Value k_116077 = get(V5_116071, NM(152), SITE(190690)); Value X_116078 = ({ const Value t283172 = V5_116071; ({ const Value t283173[] = {get(get(self, NM(1245), SITE(190691)), NM(321), SITE(190692))}; invoke(t283172, NM(477), SITE(190693), t283173, uint32_t(1)); }); });
if (truthy(get(q2_116073, NM(1054), SITE(190694)))) {
{
(void)({ const Value t283174 = get(q2_116073, NM(123), SITE(190695)); set(self, NM(1223), t283174, SITE(190696)); t283174; });
(void)({ const Value t283175 = self; ({ const Value t283176[] = {x_116070, V5_116071, rest5_116075}; invoke(t283175, NM(451), SITE(190697), t283176, uint32_t(3)); }); });
(void)({ const Value t283177 = to2_116074; set(self, NM(1223), t283177, SITE(190698)); t283177; });
}
} else {
(void)({ const Value t283178 = self; ({ const Value t283179[] = {x_116070, V5_116071, rest5_116075}; invoke(t283178, NM(451), SITE(190699), t283179, uint32_t(3)); }); });
}
if (truthy(({ const Value t283180 = M7_116076; !truthy(t283180) ? t283180 : lengthOf(get(q2_116073, NM(1054), SITE(190700)), SITE(190701)); }))) {
{
Value W9_116079 = get(get(x_116070, NM(1618), SITE(190702)), NM(29), SITE(190703)); Value H7_116080 = get(get(x_116070, NM(1618), SITE(190704)), NM(42), SITE(190705)); Value page4_116081 = Value(function(w21071, "page4", 1, {W9_116079, H7_116080, M7_116076, self}, 2)); Value a2_116082 = ({ const Value t283181[] = {Value(0.0)}; call(page4_116081, undefined, t283181, uint32_t(1)); }); Value b_116083 = ({ const Value t283182[] = {Value(1.0)}; call(page4_116081, undefined, t283182, uint32_t(1)); });
(void)({ const Value t283183 = self; ({ const Value t283184[] = {a2_116082, V5_116071, rest5_116075}; invoke(t283183, NM(451), SITE(190706), t283184, uint32_t(3)); }); });
(void)({ const Value t283185 = TX(15); set(b_116083, NM(27), t283185, SITE(190707)); t283185; });
(void)({ const double t283186 = 0.34; set(b_116083, NM(30), Value(t283186), SITE(190708)); t283186; });
for (Walk t283187(get(q2_116073, NM(1054), SITE(190709))); t283187.next();) { const Value t283188 = listOf(t283187.now()); Value x02_116086 = element(t283188, 0.0); Value x12_116087 = element(t283188, 1.0); Value y02_116088 = element(t283188, 2.0); Value y12_116089 = element(t283188, 3.0);
{ double n3_116090 = 0.0;
for (; (n3_116090 < 8.0); (n3_116090 = (n3_116090 + 1.0))) {
{
double e_116091 = (((n3_116090 - 5.0) * 0.022) * num(k_116077));
(void)({ const Value t283190 = b_116083; ({ const Value t283191[] = {Value((num(add(X_116078, Value((num(x02_116086) * num(k_116077))))) - e_116091)), Value((({ Value t283192 = get(V5_116071, NM(8), SITE(190710)); (num(t283192) - (num(y12_116089) * num(k_116077))); }) - e_116091)), Value((((num(x12_116087) - num(x02_116086)) * num(k_116077)) + (2.0 * e_116091))), Value((((num(y12_116089) - num(y02_116088)) * num(k_116077)) + (2.0 * e_116091)))}; invoke(t283190, NM(46), SITE(190711), t283191, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t283193 = a2_116082; ({ const Value t283194[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283193, NM(118), SITE(190712), t283194, uint32_t(6)); }); });
(void)({ const Value t283195 = TX(2068); set(a2_116082, NM(517), t283195, SITE(190713)); t283195; });
(void)({ const Value t283196 = a2_116082; ({ const Value t283197[] = {get(b_116083, NM(1618), SITE(190714)), Value(0.0), Value(0.0)}; invoke(t283196, NM(47), SITE(190715), t283197, uint32_t(3)); }); });
(void)({ const Value t283198 = x_116070; invoke(t283198, NM(35), SITE(190716), nullptr, uint32_t(0)); });
(void)({ const Value t283199 = x_116070; ({ const Value t283200[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283199, NM(118), SITE(190717), t283200, uint32_t(6)); }); });
(void)({ const Value t283201 = x_116070; ({ const Value t283202[] = {get(a2_116082, NM(1618), SITE(190718)), Value(0.0), Value(0.0)}; invoke(t283201, NM(47), SITE(190719), t283202, uint32_t(3)); }); });
(void)({ const Value t283203 = x_116070; invoke(t283203, NM(40), SITE(190720), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116073, NM(1063), SITE(190721)))) {
(void)({ const Value t283204 = self; ({ const Value t283205[] = {x_116070, V5_116071, get(q2_116073, NM(1063), SITE(190722))}; invoke(t283204, NM(1063), SITE(190723), t283205, uint32_t(3)); }); });
}
return undefined;
}
// host 177389
Value w21152(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6058;
}
// function 178042
Value w21215(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_116426 = c.fn->held_()[0]; const Value R6_116431 = c.fn->held_()[1]; const double deck4_116429 = num(c.fn->held_()[2]);  Value p2_116433 = c[0]; 
if (!truthy(near15_116426)) {
{
(void)({ const Value t284063 = p2_116433; ({ const Value t284064[] = {Value(0.04), Value(0.14), Value(function(w21216, "", 1, {R6_116431, Value(deck4_116429)}, 2))}; invoke(t284063, NM(664), SITE(191352), t284064, uint32_t(3)); }); });
(void)({ const Value t284065 = p2_116433; ({ const Value t284066[] = {Value((-num(R6_116431))), Value(((deck4_116429 - G.DECK3_6063) + 0.03)), Value((2.0 * num(R6_116431))), Value((G.DECK3_6063 - 0.03)), TX(16894)}; invoke(t284065, NM(61), SITE(191353), t284066, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t284067[] = {p2_116433, R6_116431, Value(deck4_116429), Value(1.0)}; call(G.posts2_6091, undefined, t284067, uint32_t(4)); });
for (Walk t284068(listed({Value((-1.0)), Value(1.0)})); t284068.next();) { Value d_116435 = t284068.now();
(void)({ const Value t284069 = p2_116433; ({ const Value t284070[] = {Value(((num(d_116435) * (num(R6_116431) - 0.02)) - 0.07)), Value(((deck4_116429 - G.DECK3_6063) - 0.02)), Value(0.14), Value(0.13), TX(16886)}; invoke(t284069, NM(61), SITE(191354), t284070, uint32_t(5)); }); });
}
(void)({ const Value t284071 = p2_116433; ({ const Value t284072[] = {Value((-num(R6_116431))), Value((deck4_116429 - G.DECK3_6063)), Value((2.0 * num(R6_116431))), Value(G.DECK3_6063), ({ const Value t284073 = p2_116433; ({ const Value t284074[] = {Value(0.0), Value((deck4_116429 - G.DECK3_6063)), Value(0.0), Value(deck4_116429), listed({Value(0.0), TX(16895)}), listed({Value(0.75), TX(16896)}), listed({Value(1.0), TX(16897)})}; invoke(t284073, NM(127), SITE(191355), t284074, uint32_t(7)); }); })}; invoke(t284071, NM(61), SITE(191356), t284072, uint32_t(5)); }); });
(void)({ const Value t284075 = p2_116433; ({ const Value t284076[] = {listed({listed({Value(((-num(R6_116431)) + 0.02)), Value((deck4_116429 - 0.012))}), listed({Value((num(R6_116431) - 0.02)), Value((deck4_116429 - 0.012))})}), TX(16898), Value(0.008)}; invoke(t284075, NM(117), SITE(191357), t284076, uint32_t(3)); }); });
{ double n3_116436 = 0.0;
for (; (n3_116436 < 5.0); (n3_116436 = (n3_116436 + 1.0))) {
(void)({ const Value t284078 = p2_116433; ({ const Value t284079[] = {Value((({ double t284081 = ((-num(R6_116431)) + 0.5); (t284081 + (({ double t284080 = n3_116436; (t284080 * ((2.0 * num(R6_116431)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_116429 - 0.1)), Value(0.04), Value(0.03), TX(16899), Value(0.0)}; invoke(t284078, NM(61), SITE(191358), t284079, uint32_t(6)); }); });
} }
(void)({ const Value t284082 = p2_116433; ({ const Value t284083[] = {Value(((-num(R6_116431)) - 0.02)), Value((deck4_116429 - 0.02)), Value(0.05), Value(0.09), TX(4289)}; invoke(t284082, NM(61), SITE(191359), t284083, uint32_t(5)); }); });
(void)({ const Value t284084 = p2_116433; ({ const Value t284085[] = {Value((num(R6_116431) - 0.03)), Value((deck4_116429 - 0.02)), Value(0.05), Value(0.13), TX(4289)}; invoke(t284084, NM(61), SITE(191360), t284085, uint32_t(5)); }); });
return undefined;
}
// state 178276
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116570 = c[0]; Value s2_116571 = c[1]; Value r4_116572 = c[2]; Value touch3_116573 = c[3]; Value n3_116574 = c[4]; 
Value cold3_116575 = ({ const Value t284366 = ({ const Value t284365 = ({ const Value t284364 = get(get(shop2_116570, NM(806), SITE(191609)), NM(1184), SITE(191610)); truthy(t284364) ? t284364 : get(get(shop2_116570, NM(296), SITE(191611)), NM(1877), SITE(191612)); }); truthy(t284365) ? t284365 : get(get(shop2_116570, NM(703), SITE(191613)), NM(461), SITE(191614)); }); truthy(t284366) ? t284366 : Value(!truthy(get(get(shop2_116570, NM(703), SITE(191615)), NM(1137), SITE(191616)))); }); Value G22_116576 = get(shop2_116570, NM(703), SITE(191617)); Value run9_116577 = get(shop2_116570, NM(617), SITE(191618)); double x_116578 = (truthy(get(G22_116576, NM(148), SITE(191623))) ? ({ Value t284367 = get(G22_116576, NM(2134), SITE(191619)); Jmax(num(t284367), num(add(get(G22_116576, NM(394), SITE(191620)), Value(0.3)))); }) : ({ Value t284368 = add(get(G22_116576, NM(2134), SITE(191621)), Value(0.1)); Jmin(num(t284368), (num(get(G22_116576, NM(166), SITE(191622))) - 0.35)); })); Value lid6_116579 = ({ const bool t284370 = (!truthy(cold3_116575) && !truthy(get(get(shop2_116570, NM(806), SITE(191624)), NM(137), SITE(191625)))); !t284370 ? Value(t284370) : ({ const Value t284369[] = {shop2_116570, Value(x_116578)}; call(G.lidAt_6099, undefined, t284369, uint32_t(2)); }); });
if (truthy(({ const Value t284371 = run9_116577; !truthy(t284371) ? t284371 : Value(!truthy(get(get(shop2_116570, NM(296), SITE(191626)), NM(1877), SITE(191627)))); }))) {
(void)({ const double t284372 = 1.0; set(get(shop2_116570, NM(296), SITE(191628)), NM(1877), Value(t284372), SITE(191629)); t284372; });
}
if ((equal(({ Value t284374; t284374 = ({ const Value t284375 = run9_116577; if (t284375.none()) goto L284373; get(t284375, NM(80), SITE(191630)); }); L284373: t284374; }), TX(3019)) && ({ Value t284376 = get(run9_116577, NM(125), SITE(191631)); less(t284376, Value((num(get(run9_116577, NM(85), SITE(191632))) - 0.5)), 1); }))) {
(void)({ const double t284377 = 0.0; set(get(shop2_116570, NM(296), SITE(191633)), NM(1877), Value(t284377), SITE(191634)); t284377; });
}
return made(SHAPE(2930), {(equal(r4_116572, TX(16921)) ? TX(4259) : (truthy(({ const Value t284378 = lid6_116579; !truthy(t284378) ? t284378 : Value(!truthy(run9_116577)); })) ? TX(1562) : TX(4259))), ({ const Value t284380 = lid6_116579; !truthy(t284380) ? t284380 : ({ Arr* t284379 = array(2); t284379->push(Value(x_116578)); spread(t284379, lid6_116579); Value{t284379}; }); }), Value((less(({ const Value t284381[] = {TX(4259)}; call(touch3_116573, undefined, t284381, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t284382[] = {TX(1366)}; call(touch3_116573, undefined, t284382, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t284383[] = {TX(4257)}; call(touch3_116573, undefined, t284383, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t284384[] = {TX(4249)}; call(touch3_116573, undefined, t284384, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t284385[] = {TX(16922)}; call(n3_116574, undefined, t284385, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t284386[] = {TX(16923)}; call(n3_116574, undefined, t284386, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t284387[] = {TX(16922)}; call(touch3_116573, undefined, t284387, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t284388[] = {TX(16923)}; call(touch3_116573, undefined, t284388, uint32_t(1)); })) / 4.0)))), Value((equal(r4_116572, TX(9)) || (less(({ const Value t284389[] = {TX(4252)}; call(touch3_116573, undefined, t284389, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t284390[] = {TX(4252)}; call(n3_116574, undefined, t284390, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_116572, TX(1949))), (equal(r4_116572, TX(558)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_116572, TX(12349))), Value(equal(r4_116572, TX(16921))), Value(equal(r4_116572, TX(16924))), Value(less(({ const Value t284391[] = {TX(16925)}; call(touch3_116573, undefined, t284391, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_116572, TX(16924))), Value(equal(r4_116572, TX(4213))), Value(equal(r4_116572, TX(16926))), Value(equal(r4_116572, TX(3294))), Value(0.0)});
}
// slung 178381
Value w21273(const Call& c) { (void)c;     Value G22_116601 = c[0]; Value i_116602 = c[1]; Value y_116603 = c[2]; Value x_116604 = c[3]; Value H7_116605 = c[4]; Value t_116606 = c[5]; Value pull2_116607 = c[6]; Value t284443 = c[7]; if (t284443.undef()) t284443 = Value(object()); Value s2_116608 = t284443; Value t284444 = c[8]; if (t284444.undef()) t284444 = Value(1.0); Value d_116609 = t284444; 
return Value(function(w21274, "", 1, {y_116603, H7_116605, i_116602, G22_116601, x_116604, t_116606, pull2_116607, d_116609, s2_116608}, 2));
}
// function 179751
Value w21461(const Call& c) { (void)c;   const Value f3_116962 = c.fn->held_()[0];  Value c2_116963 = c[0]; 
if (!truthy(get(get(c2_116963, NM(876), SITE(192433)), NM(143), SITE(192434)))) {
(void)({ const Value t285516[] = {c2_116963}; call(f3_116962, undefined, t285516, uint32_t(1)); });
}
return undefined;
}
// function 179773
Value w21469(const Call& c) { (void)c;   const double o_116977 = num(c.fn->held_()[0]);  Value p2_116981 = c[0]; 
(void)({ const Value t285549 = p2_116981; ({ const Value t285550[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17067), Value(0.012)}; invoke(t285549, NM(117), SITE(192465), t285550, uint32_t(3)); }); });
(void)({ const Value t285551 = p2_116981; ({ const Value t285552[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4445)}; invoke(t285551, NM(61), SITE(192466), t285552, uint32_t(5)); }); });
(void)({ const Value t285553 = p2_116981; ({ const Value t285554[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_116977 > 0.3) ? TX(16908) : TX(16763))}; invoke(t285553, NM(171), SITE(192467), t285554, uint32_t(4)); }); });
(void)({ const Value t285555 = p2_116981; ({ const Value t285556[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17068), Value(0.005)}; invoke(t285555, NM(117), SITE(192468), t285556, uint32_t(3)); }); });
(void)({ const Value t285557 = p2_116981; ({ const Value t285558[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4205)}; invoke(t285557, NM(171), SITE(192469), t285558, uint32_t(4)); }); });
if ((o_116977 > 0.3)) {
{
(void)({ const Value t285559 = p2_116981; ({ const Value t285560[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_116977))}; invoke(t285559, NM(524), SITE(192470), t285560, uint32_t(5)); }); });
(void)({ const Value t285561 = p2_116981; ({ const Value t285562[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_116977)), Value(1.6)}; invoke(t285561, NM(524), SITE(192471), t285562, uint32_t(6)); }); });
}
}
return undefined;
}
// function 180347
Value w21577(const Call& c) { (void)c;     Value p4_117236 = c[0]; 
return ({ const Value t286356 = p4_117236; ({ const Value t286357[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4303)}; invoke(t286356, NM(61), SITE(193026), t286357, uint32_t(5)); }); });
}
// function 180462
Value w21600(const Call& c) { (void)c;   const double L5_117291 = num(c.fn->held_()[0]); const Value R6_117289 = c.fn->held_()[1];  Value p2_117293 = c[0]; 
{ double a2_117294 = (-0.2);
for (; (a2_117294 < L5_117291); (void)(a2_117294 = (a2_117294 + 0.5))) {
(void)({ const Value t286505 = p2_117293; ({ const Value t286506[] = {Value(a2_117294), Value((0.7 + (num(call(R6_117289, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_117289, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_117289, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_117289, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286505, NM(171), SITE(193137), t286506, uint32_t(5)); }); });
} }
(void)({ const Value t286507 = p2_117293; ({ const Value t286508[] = {Value(0.0), Value(0.0), Value(L5_117291), Value(0.8), TX(17174), Value(0.0)}; invoke(t286507, NM(61), SITE(193138), t286508, uint32_t(6)); }); });
(void)({ const Value t286509 = p2_117293; ({ const Value t286510[] = {Value(0.0), Value(0.2), Value(L5_117291), Value(0.3), TX(1931), Value(0.0)}; invoke(t286509, NM(61), SITE(193139), t286510, uint32_t(6)); }); });
(void)({ const Value t286511 = p2_117293; ({ const Value t286512[] = {Value(0.0), Value(0.26), Value(L5_117291), Value(0.05), TX(4446), Value(0.0)}; invoke(t286511, NM(61), SITE(193140), t286512, uint32_t(6)); }); });
{ double a2_117295 = 0.1;
for (; (a2_117295 < L5_117291); (void)(a2_117295 = (a2_117295 + 1.5))) {
(void)({ const Value t286514 = p2_117293; ({ const Value t286515[] = {Value(a2_117295), Value(0.0), Value(0.06), Value(2.1), TX(1840), Value(0.0)}; invoke(t286514, NM(61), SITE(193141), t286515, uint32_t(6)); }); });
} }
{ double y_117296 = 0.55;
for (; (y_117296 < 2.1); (void)(y_117296 = (y_117296 + 0.13))) {
(void)({ const Value t286517 = p2_117293; ({ const Value t286518[] = {listed({listed({Value(0.0), Value(y_117296)}), listed({Value(L5_117291), Value(y_117296)})}), TX(17175), Value(0.007)}; invoke(t286517, NM(117), SITE(193142), t286518, uint32_t(3)); }); });
} }
{ double a2_117297 = 0.0;
for (; (a2_117297 < L5_117291); (void)(a2_117297 = (a2_117297 + 0.13))) {
(void)({ const Value t286520 = p2_117293; ({ const Value t286521[] = {listed({listed({Value(a2_117297), Value(0.5)}), listed({Value(a2_117297), Value(2.1)})}), TX(17176), Value(0.006)}; invoke(t286520, NM(117), SITE(193143), t286521, uint32_t(3)); }); });
} }
(void)({ const Value t286522 = p2_117293; ({ const Value t286523[] = {Value((L5_117291 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4473)}; invoke(t286522, NM(61), SITE(193144), t286523, uint32_t(5)); }); });
(void)({ const Value t286524 = p2_117293; ({ const Value t286525[] = {TX(17177), Value(((L5_117291 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12300), TX(11), Value(600.0)}; invoke(t286524, NM(174), SITE(193145), t286525, uint32_t(7)); }); });
(void)({ const Value t286526 = p2_117293; ({ const Value t286527[] = {TX(17178), Value(((L5_117291 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1840)}; invoke(t286526, NM(174), SITE(193146), t286527, uint32_t(5)); }); });
return undefined;
}
// play 180673
Value w21647(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117442 = c.fn->held_()[0];  Value c2_117443 = c[0]; 
return ({ const Value t286868 = made(SHAPE(1048), {G.seizes_8361, G.folds2_8362, G.cooks_8365, G.leaves4_8367}); const Value t286869 = element(t286868, get(d_117442, NM(152), SITE(193334))); ({ const Value t286870[] = {c2_117443, d_117442}; call(t286869, t286868, t286870, uint32_t(2)); }); });
}
// function 180764
Value w21661(const Call& c) { (void)c;     Value p3_117462 = c[0]; 
return f6342(p3_117462, made(SHAPE(2967), {Value(0.0)}));
}
// function 182173
Value w21730(const Call& c) { (void)c;   const Value t_117655 = c.fn->held_()[0]; const Value a2_117649 = c.fn->held_()[1]; const Value x_117657 = c.fn->held_()[2]; const bool run9_117658 = truthy(c.fn->held_()[3]);  Value p_117659 = c[0]; 
if (less(t_117655, Value(6.9), 0)) {
(void)({ const Value t287171 = p_117659; ({ const Value t287172[] = {add(a2_117649, Value(0.09)), Value(0.0), Value(function(w21731, "", 1, {}, 2))}; invoke(t287171, NM(664), SITE(193526), t287172, uint32_t(3)); }); });
}
if (less(t_117655, Value(12.0), 0)) {
(void)({ const Value t287173 = p_117659; ({ const Value t287174[] = {x_117657, Value(0.0), Value(function(w21732, "", 1, {t_117655, Value(run9_117658)}, 2)), Value(0.0), Value((less(t_117655, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287173, NM(664), SITE(193527), t287174, uint32_t(6)); }); });
}
return undefined;
}
// begin 183103
Value w21917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118155 = c[0]; Value v_118156 = c[1]; 
Value lag_118157 = ({ const Value t288516 = ({ const Value t288515 = get(c2_118155, NM(4400), SITE(194642)); truthy(t288515) ? t288515 : get(c2_118155, NM(4401), SITE(194643)); }); truthy(t288516) ? t288516 : Value(0.0); }); double w_118158 = (({ Value t288518 = ({ const Value t288517 = v_118156; invoke(t288517, NM(2967), SITE(194644), nullptr, uint32_t(0)); }); (num(t288518) - num(get(get(v_118156, NM(806), SITE(194645)), NM(140), SITE(194646)))); }) - num(lag_118157)); Value g_118159 = ({ const Value t288519 = c2_118155; invoke(t288519, NM(4041), SITE(194647), nullptr, uint32_t(0)); }); Value p_118160 = ({ Value t288521; t288521 = ({ const Value t288522 = c2_118155; const Value t288523 = get(t288522, NM(4051), SITE(194648)); if (t288523.none()) goto L288520; call(t288523, t288522, nullptr, uint32_t(0)); }); L288520: t288521; }); Value s2_118161 = ({ const Value t288524 = c2_118155; invoke(t288524, NM(4046), SITE(194649), nullptr, uint32_t(0)); }); double from4_118162 = Jmax(0.0, (-w_118158)); Value a2_118163 = add(get(c2_118155, NM(4023), SITE(194650)), Value(Jmax(0.0, w_118158)));
(void)({ const Value t288527 = ({ const Value t288525 = get(self, NM(4397), SITE(194651)); ({ const Value t288526[] = {get(v_118156, NM(126), SITE(194652))}; invoke(t288525, NM(75), SITE(194653), t288526, uint32_t(1)); }); }); set(s2_118161, NM(1781), t288527, SITE(194654)); t288527; });
if (truthy(get(get(v_118156, NM(806), SITE(194655)), NM(1144), SITE(194656)))) {
{
(void)({ const bool t288528 = true; set(s2_118161, NM(1144), Value(t288528), SITE(194657)); t288528; });
(void)({ const Value t288529 = get(get(v_118156, NM(806), SITE(194660)), NM(1144), SITE(194661)); const Value t288530 = listOf(t288529); ({ const Value t288531 = element(t288530, 0.0); set(s2_118161, NM(4055), t288531, SITE(194658)); t288531; }); ({ const Value t288532 = element(t288530, 1.0); set(s2_118161, NM(4056), t288532, SITE(194659)); t288532; }); t288529; });
}
}
if ((!truthy(get(get(v_118156, NM(806), SITE(194662)), NM(1144), SITE(194663))) && less(Value(from4_118162), get(get(v_118156, NM(806), SITE(194664)), NM(103), SITE(194665)), 3))) {
{
(void)({ const bool t288533 = true; set(v_118156, NM(1135), Value(t288533), SITE(194666)); t288533; });
(void)({ const Value t288534 = null; set(v_118156, NM(1061), t288534, SITE(194667)); t288534; });
return undefined;
}
}
Value mid6_118164 = ({ const bool t288535 = (from4_118162 > 0.02); t288535 ? Value(t288535) : get(get(v_118156, NM(806), SITE(194668)), NM(1144), SITE(194669)); });
(void)({ const Value t288536 = get(g_118159, NM(870), SITE(194670)); ({ const Value t288537[] = {(truthy(mid6_118164) ? Value(0.0) : get(v_118156, NM(739), SITE(194671))), a2_118163}; invoke(t288536, NM(4048), SITE(194672), t288537, uint32_t(2)); }); });
if (truthy(mid6_118164)) {
(void)({ const Value t288538 = get(g_118159, NM(870), SITE(194673)); ({ const Value t288539[] = {get(v_118156, NM(739), SITE(194674)), add(a2_118163, Value(0.03))}; invoke(t288538, NM(4049), SITE(194675), t288539, uint32_t(2)); }); });
}
if (truthy(get(get(v_118156, NM(171), SITE(194676)), NM(1499), SITE(194677)))) {
{
Value f3_118166 = ({ const Value t288540 = c2_118155; invoke(t288540, NM(4042), SITE(194678), nullptr, uint32_t(0)); });
(void)({ const Value t288541 = TX(14430); set(f3_118166, NM(199), t288541, SITE(194679)); t288541; });
(void)({ Value t288543 = get(f3_118166, NM(4043), SITE(194682)); ({ const double t288542 = ((5200.0 * (1.0 - num(get(get(v_118156, NM(171), SITE(194680)), NM(1499), SITE(194681))))) + 700.0); set(t288543, NM(114), Value(t288542), SITE(194683)); t288542; }); });
(void)({ const double t288544 = 0.5; set(get(f3_118166, NM(1253), SITE(194684)), NM(114), Value(t288544), SITE(194685)); t288544; });
(void)({ const Value t288545 = s2_118161; ({ const Value t288546[] = {f3_118166}; invoke(t288545, NM(4033), SITE(194686), t288546, uint32_t(1)); }); });
(void)({ const Value t288547 = f3_118166; ({ const Value t288548[] = {g_118159}; invoke(t288547, NM(4033), SITE(194687), t288548, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288549 = s2_118161; ({ const Value t288550[] = {g_118159}; invoke(t288549, NM(4033), SITE(194688), t288550, uint32_t(1)); }); });
}
Value to2_118165 = ({ const Value t288551 = self; ({ const Value t288552[] = {c2_118155}; invoke(t288551, NM(143), SITE(194689), t288552, uint32_t(1)); }); });
if (truthy(p_118160)) {
{
(void)({ Value t288554 = get(p_118160, NM(971), SITE(194691)); ({ const Value t288553 = get(v_118156, NM(81), SITE(194690)); set(t288554, NM(114), t288553, SITE(194692)); t288553; }); });
(void)({ const Value t288555 = g_118159; ({ const Value t288556[] = {p_118160}; invoke(t288555, NM(4033), SITE(194693), t288556, uint32_t(1)); }); });
}
}
(void)({ const Value t288558 = ({ const Value t288557 = p_118160; truthy(t288557) ? t288557 : g_118159; }); ({ const Value t288559[] = {get(to2_118165, NM(628), SITE(194694))}; invoke(t288558, NM(4033), SITE(194695), t288559, uint32_t(1)); }); });
if (truthy(get(to2_118165, NM(754), SITE(194696)))) {
(void)({ const Value t288560 = g_118159; ({ const Value t288561[] = {get(to2_118165, NM(754), SITE(194697))}; invoke(t288560, NM(4033), SITE(194698), t288561, uint32_t(1)); }); });
}
(void)({ const Value t288562 = Value(function(w21918, "", 0, {v_118156, s2_118161, g_118159, p_118160}, 2)); set(s2_118161, NM(4053), t288562, SITE(194699)); t288562; });
(void)({ const Value t288563 = s2_118161; ({ const Value t288564[] = {a2_118163, Value(from4_118162)}; invoke(t288563, NM(1139), SITE(194700), t288564, uint32_t(2)); }); });
(void)({ const Value t288565 = global(NM(50), SITE(194701)); ({ const Value t288566[] = {v_118156, made(SHAPE(3008), {s2_118161, g_118159, a2_118163, Value(from4_118162), c2_118155})}; invoke(t288565, NM(55), SITE(194702), t288566, uint32_t(2)); }); });
return undefined;
}
// function 183982
Value w22063(const Call& c) { (void)c;     Value l_118575 = c[0]; 
return Value(equal(get(l_118575, NM(1221), SITE(196311)), TX(3355)));
}
// function 184841
Value w22206(const Call& c) { (void)c;   const Value r4_118919 = c.fn->held_()[0]; const Value col_118920 = c.fn->held_()[1]; const Value al_118921 = c.fn->held_()[2]; const Value n3_118922 = c.fn->held_()[3];  Value x_118923 = c[0]; Value k_118924 = c[1]; 
return f425(x_118923, Value(0.0), Value(0.0), (num(r4_118919) * num(k_118924)), col_118920, al_118921, n3_118922);
}
// function 186429
Value w22401(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_119844 = c.fn->held_()[0]; const double u_119839 = num(c.fn->held_()[1]); const Value vv_119845 = c.fn->held_()[2]; const Value r4_119843 = c.fn->held_()[3]; Box* i_119838 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_119850 = c[0]; 
return ({ const Value t293379 = p_119850; ({ const Value t293380[] = {Value((num(uu_119844) * u_119839)), Value((num(vv_119845) * u_119839)), Value(function(w22402, "", 1, {self}, 2)), Value(({ double t293382 = (num(r4_119843) * u_119839); (t293382 + (((num(({ const Value t293381[] = {Value(5.0), i_119838->v}; call(G.hash_268, undefined, t293381, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_119839 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_119839 * M_PI))) * num(({ const Value t293383[] = {Value(6.0), i_119838->v}; call(G.hash_268, undefined, t293383, uint32_t(2)); })))))}; invoke(t293379, NM(664), SITE(198767), t293380, uint32_t(6)); }); });
}
// reach 186716
Value w22443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119982 = c[0]; Value a2_119983 = c[1]; 
const Value t293645 = listOf(({ const Value t293644 = ({ Value t293643 = G.SLEEVE_6487; element(t293643, get(a2_119983, NM(425), SITE(198973))); }); truthy(t293644) ? t293644 : G.YOU_6488; })); Value cloth4_119984 = element(t293645, 0.0); Value cuff2_119985 = element(t293645, 1.0); Value skin4_119986 = (equal(get(a2_119983, NM(425), SITE(198974)), TX(3880)) ? TX(8177) : TX(4449)); bool oil3_119987 = equal(cloth4_119984, TX(17714));
if (equal(get(a2_119983, NM(761), SITE(198975)), TX(511))) {
(void)({ const Value t293646 = self; ({ const Value t293647[] = {p_119982, Value((num(get(a2_119983, NM(7), SITE(198976))) - 0.03)), Value((num(get(a2_119983, NM(8), SITE(198977))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t293646, NM(510), SITE(198978), t293647, uint32_t(5)); }); });
}
if (equal(get(a2_119983, NM(761), SITE(198979)), TX(2211))) {
(void)({ const Value t293648 = self; ({ const Value t293649[] = {p_119982, Value((num(get(a2_119983, NM(7), SITE(198980))) - 0.03)), Value((num(get(a2_119983, NM(8), SITE(198981))) - 0.06))}; invoke(t293648, NM(1147), SITE(198982), t293649, uint32_t(3)); }); });
}
if (equal(get(a2_119983, NM(761), SITE(198983)), TX(4926))) {
{
(void)({ const Value t293650 = p_119982; ({ const Value t293651[] = {Value((num(get(a2_119983, NM(7), SITE(198984))) - 0.004)), Value((num(get(a2_119983, NM(8), SITE(198985))) - 0.008)), Value(0.0125), TX(4587)}; invoke(t293650, NM(171), SITE(198986), t293651, uint32_t(4)); }); });
(void)({ const Value t293652 = p_119982; ({ const Value t293653[] = {Value((num(get(a2_119983, NM(7), SITE(198987))) - 0.004)), Value((num(get(a2_119983, NM(8), SITE(198988))) - 0.008)), Value(0.0085), Value(0.0), TX(17725), Value(0.0014)}; invoke(t293652, NM(171), SITE(198989), t293653, uint32_t(6)); }); });
}
}
(void)({ const Value t293654 = p_119982; ({ const Value t293655[] = {get(a2_119983, NM(7), SITE(198990)), get(a2_119983, NM(8), SITE(198991)), Value(function(w22444, "", 1, {skin4_119986, Value(oil3_119987), cloth4_119984, cuff2_119985, a2_119983}, 2)), Value(0.3)}; invoke(t293654, NM(664), SITE(198992), t293655, uint32_t(4)); }); });
return undefined;
}
// pack 186870
Value w22464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120052 = c[0]; Value a2_120053 = c[1]; Value b_120054 = c[2]; Value n3_120055 = c[3]; Value held6_120056 = c[4]; 
(void)({ const Value t293915 = p_120052; ({ const Value t293916[] = {Value((num(a2_120053) - 0.078)), b_120054, Value(0.156), Value(0.021), ({ const Value t293917 = p_120052; ({ const Value t293918[] = {Value(0.0), b_120054, Value(0.0), add(b_120054, Value(0.021)), listed({Value(0.0), TX(17768)}), listed({Value(1.0), TX(17769)})}; invoke(t293917, NM(127), SITE(199184), t293918, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t293915, NM(61), SITE(199185), t293916, uint32_t(8)); }); });
{ double i_120057 = 1.0;
for (; (i_120057 < 5.0); (i_120057 = (i_120057 + 1.0))) {
(void)({ const Value t293920 = p_120052; ({ const Value t293921[] = {listed({listed({Value((num(a2_120053) - 0.075)), add(b_120054, Value((i_120057 * 0.0042)))}), listed({add(a2_120053, Value(0.075)), add(b_120054, Value((i_120057 * 0.0042)))})}), TX(17770), Value(0.0008)}; invoke(t293920, NM(117), SITE(199186), t293921, uint32_t(3)); }); });
} }
(void)({ const Value t293922 = p_120052; ({ const Value t293923[] = {Value(({ double t293925 = (num(a2_120053) - 0.012); (t293925 + (truthy(held6_120056) ? 0.0 : ((num(({ const Value t293924[] = {Value(9.0), n3_120055}; call(G.hash_268, undefined, t293924, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120054) - 0.001)), Value(0.02), Value(0.023), TX(17771), TX(17772), Value(0.002), Value(0.001)}; invoke(t293922, NM(61), SITE(199187), t293923, uint32_t(8)); }); });
return undefined;
}
// function 187065
Value w22489(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120134 = c[0]; 
(void)({ const Value t294161 = p3_120134; ({ const Value t294162[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t294161, NM(239), SITE(199359), t294162, uint32_t(4)); }); });
(void)({ const Value t294163 = p3_120134; ({ const Value t294164[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6496, Value(0.0135)}; invoke(t294163, NM(275), SITE(199360), t294164, uint32_t(7)); }); });
(void)({ const Value t294165 = p3_120134; ({ const Value t294166[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17796), Value(0.009)}; invoke(t294165, NM(275), SITE(199361), t294166, uint32_t(7)); }); });
(void)({ const Value t294167 = p3_120134; ({ const Value t294168[] = {TX(17797), ({ const Value t294169 = p3_120134; ({ const Value t294170[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.4), TX(17798)}), listed({Value(1.0), TX(17799)})}; invoke(t294169, NM(127), SITE(199362), t294170, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t294167, NM(550), SITE(199363), t294168, uint32_t(4)); }); });
(void)({ const Value t294171 = p3_120134; ({ const Value t294172[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17800), G.INK20_6496, Value(0.0014)}; invoke(t294171, NM(549), SITE(199364), t294172, uint32_t(7)); }); });
(void)({ const Value t294173 = p3_120134; ({ const Value t294174[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17675), Value(0.0)}; invoke(t294173, NM(549), SITE(199365), t294174, uint32_t(6)); }); });
return undefined;
}
// cup 187304
Value w22521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120313 = c[0]; Value a2_120314 = c[1]; Value b_120315 = c[2]; Value lit8_120316 = c[3]; 
(void)({ const Value t294550 = p_120313; ({ const Value t294551[] = {a2_120314, b_120315, Value(function(w22522, "", 1, {b_120315, lit8_120316, self}, 2))}; invoke(t294550, NM(664), SITE(199598), t294551, uint32_t(3)); }); });
return undefined;
}
// cash 187849
Value w22601(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120616 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6545, listed({listed({Value(0.6), TX(4721), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4721), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1139), Value((-2.0)), Value(0.4)})}), Value(function(w22602, "back", 3, {}, 2)), Value(function(w22603, "live", 2, {q2_120616}, 2))});
}
// function 188069
Value w22638(const Call& c) { (void)c;     Value p4_120720 = c[0]; 
return ({ const Value t295511 = p4_120720; ({ const Value t295512[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12075), Value(0.0)}; invoke(t295511, NM(124), SITE(199999), t295512, uint32_t(3)); }); });
}
// live 189360
Value w22823(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121303 = c.fn->held_()[0];  Value p_121307 = c[0]; Value t_121308 = c[1]; Value q2_121309 = c[2]; 
if (truthy(({ const Value t296991 = q2_121309; ({ const Value t296992[] = {TX(2649)}; invoke(t296991, NM(84), SITE(200701), t296992, uint32_t(1)); }); }))) {
(void)({ const Value t296993 = q2_121309; ({ const Value t296994[] = {p_121307, t_121308, TX(2649), Value(1.2), made(SHAPE(635), {TX(499)})}; invoke(t296993, NM(2190), SITE(200702), t296994, uint32_t(5)); }); });
}
(void)({ const Value t296995 = q2_121309; ({ const Value t296996[] = {p_121307, t_121308, TX(2651), Value(3.55), made(SHAPE(1194), {TX(4997), Value(1.0)})}; invoke(t296995, NM(2190), SITE(200703), t296996, uint32_t(5)); }); });
if (truthy(get(o_121303, NM(1137), SITE(200704)))) {
{
(void)({ const Value t296997 = o_121303; ({ const Value t296998[] = {p_121307, t_121308, q2_121309}; invoke(t296997, NM(1137), SITE(200705), t296998, uint32_t(3)); }); });
}
}
(void)({ const Value t296999[] = {p_121307, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6589, undefined, t296999, uint32_t(5)); });
(void)({ const Value t297000[] = {p_121307, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6589, undefined, t297000, uint32_t(5)); });
if (truthy(get(o_121303, NM(1015), SITE(200706)))) {
(void)({ const Value t297001 = o_121303; ({ const Value t297002[] = {p_121307, t_121308, q2_121309}; invoke(t297001, NM(1015), SITE(200707), t297002, uint32_t(3)); }); });
}
return undefined;
}
// function 189496
Value w22847(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121365 = c[0]; 
(void)({ const Value t297184 = p2_121365; ({ const Value t297185[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18215), G.INK22_6573, Value(0.002), Value(0.0015)}; invoke(t297184, NM(61), SITE(200792), t297185, uint32_t(8)); }); });
{ double i_121366 = 0.0;
for (; (i_121366 < 11.0); (i_121366 = (i_121366 + 1.0))) {
(void)({ const Value t297187 = p2_121365; ({ const Value t297188[] = {Value((0.2 + (Jmod(i_121366, 4.0) * 0.031))), Value((0.112 - (double(i32((i_121366 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t297189 = listed({TX(17415), TX(18125), TX(18153), TX(17830)}); element(t297189, Jmod(i_121366, 4.0)); }), TX(18146), Value(0.0), Value(0.002)}; invoke(t297187, NM(61), SITE(200793), t297188, uint32_t(8)); }); });
} }
(void)({ const Value t297190 = p2_121365; ({ const Value t297191[] = {TX(18216), Value(0.1), Value(0.05), Value(0.024), TX(4132)}; invoke(t297190, NM(174), SITE(200794), t297191, uint32_t(5)); }); });
(void)({ const Value t297192[] = {p2_121365, Value(0.17), Value(0.14), TX(18124)}; call(G.magnet_6618, undefined, t297192, uint32_t(4)); });
return undefined;
}
// over 189762
Value w22895(const Call& c) { (void)c;     Value p_121464 = c[0]; 
return ({ const Value t297573 = p_121464; ({ const Value t297574[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t297573, NM(524), SITE(200947), t297574, uint32_t(5)); }); });
}
// function 190146
Value w22959(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121624 = c[0]; 
(void)({ const Value t298076 = p2_121624; ({ const Value t298077[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t298076, NM(239), SITE(201159), t298077, uint32_t(4)); }); });
(void)({ const Value t298078 = p2_121624; ({ const Value t298079[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18312), G.INK22_6573, Value(0.03)}; invoke(t298078, NM(61), SITE(201160), t298079, uint32_t(7)); }); });
(void)({ const Value t298080 = p2_121624; ({ const Value t298081[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18115), G.INK22_6573, Value(0.02)}; invoke(t298080, NM(61), SITE(201161), t298081, uint32_t(7)); }); });
return undefined;
}
// carlanear 190395
Value w22996(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121748 = c[0]; 
return ({ const Value t298362[] = {Value(2.0), Value(0.0), Value(function(w22997, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w22999, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298362, uint32_t(4)); });
}
// live 190542
Value w23030(const Call& c) { Globals& G = *now_; (void)c;     Value p_121855 = c[0]; Value t_121856 = c[1]; Value q3_121857 = c[2]; 
if (less(({ Value t298637; t298637 = ({ const Value t298638 = get(q3_121857, NM(550), SITE(201420)); if (t298638.none()) goto L298636; get(t298638, NM(126), SITE(201421)); }); L298636: t298637; }), Value(20.0), 1)) {
{
(void)({ const Value t298639 = p_121855; ({ const Value t298640[] = {Value(0.8), Value(((num(get(q3_121857, NM(542), SITE(201422))) * 0.02) + 0.025)), Value(function(w23031, "", 1, {t_121856}, 2))}; invoke(t298639, NM(664), SITE(201423), t298640, uint32_t(3)); }); });
return undefined;
}
}
Value u_121858 = ({ const Value t298641[] = {q3_121857, t_121856, Value(0.6), Value(2.4)}; call(G.since_6622, undefined, t298641, uint32_t(4)); });
(void)({ double t298644 = (0.98 - (0.16 * num(u_121858))); double t298645 = ((num(get(q3_121857, NM(542), SITE(201424))) * 0.5) - 0.1); double t298646 = ((-0.12) + (0.02 * num(({ const Value t298642[] = {Value((num(t_121856) * 1.4))}; call(G.sin12_6576, undefined, t298642, uint32_t(1)); })))); f6775(p_121855, TX(265), Value(t298644), Value(t298645), Value(t298646), 1.0, ({ Obj* t298643 = object(2); copyInto(t298643, get(G.CUFF_6626, NM(2217), SITE(201425))); t298643->put(NM(370), Value((-1.0))); Value{t298643}; })); });
return undefined;
}
// function 190807
Value w23091(const Call& c) { Globals& G = *now_; (void)c;     Value p_122040 = c[0]; Value w_122041 = c[1]; Value h4_122042 = c[2]; 
(void)({ const Value t299079[] = {p_122040, w_122041, h4_122042, TX(18325), TX(18326)}; call(G.night10_6537, undefined, t299079, uint32_t(5)); });
for (Walk t299080(listed({listed({Value(0.12), TX(18329)}), listed({Value(1.42), TX(18330)})})); t299080.next();) { const Value t299081 = listOf(t299080.now()); Value a2_122043 = element(t299081, 0.0); Value c2_122044 = element(t299081, 1.0);
{
(void)({ const Value t299082 = p_122040; ({ const Value t299083[] = {Value((num(a2_122043) - 0.3)), Value((num(h4_122042) * 0.2)), Value(0.72), Value((num(h4_122042) * 0.4)), c2_122044}; invoke(t299082, NM(61), SITE(201631), t299083, uint32_t(5)); }); });
(void)({ const Value t299084 = p_122040; ({ const Value t299085[] = {listed({listed({Value((num(a2_122043) - 0.4)), Value((num(h4_122042) * 0.6))}), listed({add(a2_122043, Value(0.5)), Value((num(h4_122042) * 0.6))}), listed({add(a2_122043, Value(0.36)), Value((num(h4_122042) * 0.74))}), listed({Value((num(a2_122043) - 0.26)), Value((num(h4_122042) * 0.74))})}), TX(18332)}; invoke(t299084, NM(124), SITE(201632), t299085, uint32_t(2)); }); });
(void)({ const Value t299086 = p_122040; ({ const Value t299087[] = {a2_122043, Value((num(h4_122042) * 0.2)), Value(0.16), Value((num(h4_122042) * 0.26)), TX(18295)}; invoke(t299086, NM(61), SITE(201633), t299087, uint32_t(5)); }); });
}
}
(void)({ const Value t299088 = p_122040; ({ const Value t299089[] = {Value((-0.1)), Value((-0.1)), add(w_122041, Value(0.2)), Value((num(h4_122042) * 0.32)), TX(18241), Value(0.0)}; invoke(t299088, NM(61), SITE(201634), t299089, uint32_t(6)); }); });
return undefined;
}
// cap4 191581
Value w23218(const Call& c) { (void)c;     Value t_122405 = c[0]; 
return ({ Value t300171 = ({ const Value t300168 = element(t_122405, 0.0); invoke(t300168, NM(1689), SITE(202479), nullptr, uint32_t(0)); }); add(t300171, ({ const Value t300169 = t_122405; ({ const Value t300170[] = {Value(1.0)}; invoke(t300169, NM(74), SITE(202480), t300170, uint32_t(1)); }); })); });
}
// function 191971
Value w23300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122736 = c[0]; 
(void)({ const Value t300924 = p2_122736; ({ const Value t300925[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18827), G.INK23_6656, Value(0.006)}; invoke(t300924, NM(61), SITE(203003), t300925, uint32_t(7)); }); });
(void)({ const Value t300926 = p2_122736; ({ const Value t300927[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18828), Value(0.008)}; invoke(t300926, NM(117), SITE(203004), t300927, uint32_t(3)); }); });
return undefined;
}
// function 192402
Value w23393(const Call& c) { (void)c;     Value __122979 = c[0]; Value n3_122980 = c[1]; 
return glue({Value(Jround((num(n3_122980) / 2.54))), TX(18871)});
}
// function 192915
Value w23476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123125 = c[0]; Value n3_123126 = c[1]; 
return made(SHAPE(3225), {get(p_123125, NM(495), SITE(204167)), element(get(get(get(self, NM(695), SITE(204168)), NM(219), SITE(204169)), NM(984), SITE(204170)), n3_123126), ({ const Value t302252 = get(p_123125, NM(80), SITE(204171)); truthy(t302252) ? t302252 : TX(2); })});
}
// function 193125
Value w23579(const Call& c) { (void)c;     Value g_123362 = c[0]; 
return ({ Value t302962; t302962 = ({ const Value t302963 = get(g_123362, NM(100), SITE(204882)); if (t302963.none()) goto L302961; lengthOf(t302963, SITE(204883)); }); L302961: t302962; });
}
// isHand 194682
Value w23768(const Call& c) { Globals& G = *now_; (void)c;     Value t_123642 = c[0]; 
return ({ const bool t304321 = (less(get(t_123642, NM(1991), SITE(206170)), Value(4.0), 1) || (equal(get(G.S43_6761, NM(1221), SITE(206171)), TX(3062)) && (({ Value t304320 = ({ const Value t304319 = global(NM(218), SITE(206172)); invoke(t304319, NM(219), SITE(206173), nullptr, uint32_t(0)); }); (num(t304320) - num(G.handAt_6861)); }) < 2500.0))); t304321 ? Value(t304321) : ((equal(get(G.S43_6761, NM(1221), SITE(206174)), TX(3062)) && equal(get(t_123642, NM(38), SITE(206175)), Value(0.0))) ? Value((!truthy(G.handOn_6860) || G.pulled_6865)) : G.handOn_6860); });
}
// gearAuto 194765
Value w23788(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304390 = !less(get(get(G.host4_6742, NM(219), SITE(206244)), NM(38), SITE(206245)), Value(0.0), 1); !t304390 ? Value(t304390) : get(G.S43_6761, NM(1904), SITE(206246)); }))) {
return call(G.down4_6931, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t304391 = true; set(G.S43_6761, NM(1877), Value(t304391), SITE(206247)); t304391; });
(void)({ const Value t304392 = G.host4_6742; ({ const Value t304393[] = {TX(5200), made(SHAPE(119), {Value((less(get(get(G.host4_6742, NM(219), SITE(206248)), NM(38), SITE(206249)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t304392, NM(2528), SITE(206250), t304393, uint32_t(2)); }); });
return undefined;
}
// cols2 195253
Value w23866(const Call& c) { (void)c;     Value c2_123746 = restArgs(c, 0); 
return ({ const Value t304760 = ({ const Value t304758 = c2_123746; ({ const Value t304759[] = {Value(function(w23867, "", 1, {}, 2))}; invoke(t304758, NM(16), SITE(206572), t304759, uint32_t(1)); }); }); ({ const Value t304761[] = {TX(2)}; invoke(t304760, NM(17), SITE(206573), t304761, uint32_t(1)); }); });
}
// function 195266
Value w23881(const Call& c) { (void)c;   const Value item_123763 = c.fn->held_()[0]; const Value q2_123759 = c.fn->held_()[1]; const Value k_123758 = c.fn->held_()[2]; const bool many4_123760 = truthy(c.fn->held_()[3]);  Value b_123771 = c[0]; 
return ({ const Value t304806 = ({ const Value t304804 = b_123771; ({ const Value t304805[] = {Value(function(w23882, "", 1, {item_123763, q2_123759, k_123758, Value(many4_123760)}, 2))}; invoke(t304804, NM(16), SITE(206601), t304805, uint32_t(1)); }); }); ({ const Value t304807[] = {TX(2)}; invoke(t304806, NM(17), SITE(206602), t304807, uint32_t(1)); }); });
}
// esc3 195301
Value w23889(const Call& c) { (void)c;     Value s2_123791 = c[0]; 
return ({ const Value t304872 = Value(toStr(s2_123791)); ({ const Value t304873[] = {regex(TX(14135), "g"), Value(function(w23890, "", 1, {}, 2))}; invoke(t304872, NM(1654), SITE(206672), t304873, uint32_t(2)); }); });
}
// function 195363
Value w23936(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123851 = c.fn->held_()[0];  const Value t305178 = listOf(c[0]); Value a2_123854 = element(t305178, 0.0); 
return ({ const Value t305180 = ({ const Value t305179[] = {element(get(G.pad2_7150, NM(16), SITE(206955)), a2_123854)}; call(G.codes_5584, undefined, t305179, uint32_t(1)); }); ({ const Value t305181[] = {add(c2_123851, TX(975))}; invoke(t305180, NM(443), SITE(206956), t305181, uint32_t(1)); }); });
}
// padPut 195445
Value w23967(const Call& c) { Globals& G = *now_; (void)c;     Value o_123905 = c[0]; 
Value c2_123906 = ({ Obj* t305377 = object(3); copyInto(t305377, ({ const Value t305378 = G.store4_5144; ({ const Value t305379[] = {TX(31), Value(object())}; invoke(t305378, NM(75), SITE(207105), t305379, uint32_t(2)); }); })); copyInto(t305377, o_123905); t305377->put(NM(296), Value(4.0)); Value{t305377}; }); Value base11_123907 = ({ const Value t305380[] = {get(c2_123906, NM(2613), SITE(207106)), ({ const Value t305381[] = {c2_123906}; call(G.feet3_7049, undefined, t305381, uint32_t(1)); })}; call(G.layout3_5593, undefined, t305380, uint32_t(2)); });
if (truthy(get(c2_123906, NM(16), SITE(207107)))) {
(void)({ const Value t305388 = ({ const Value t305382 = global(NM(50), SITE(207108)); ({ const Value t305383[] = {({ const Value t305386 = ({ const Value t305384 = global(NM(50), SITE(207109)); ({ const Value t305385[] = {get(c2_123906, NM(16), SITE(207110))}; invoke(t305384, NM(71), SITE(207111), t305385, uint32_t(1)); }); }); ({ const Value t305387[] = {Value(function(w23968, "", 1, {base11_123907}, 2))}; invoke(t305386, NM(70), SITE(207112), t305387, uint32_t(1)); }); })}; invoke(t305382, NM(1380), SITE(207113), t305383, uint32_t(1)); }); }); set(c2_123906, NM(16), t305388, SITE(207114)); t305388; });
}
(void)({ const Value t305389 = G.store4_5144; ({ const Value t305390[] = {TX(31), c2_123906}; invoke(t305389, NM(76), SITE(207115), t305390, uint32_t(2)); }); });
(void)f6892();
return undefined;
}
// main 195514
Value w23988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305475 = ({ const Value t305472 = ({ const Value t305469 = ({ const Value t305468 = ({ const Value t305467 = ({ const Value t305466 = ({ const Value t305465 = ({ const Value t305464 = ({ const bool t305463 = equal(get(G.S43_6761, NM(702), SITE(207163)), Value(0.0)); !t305463 ? Value(t305463) : ({ const Value t305462 = G.isStd_7060; invoke(t305462, NM(2537), SITE(207164), nullptr, uint32_t(0)); }); }); !truthy(t305464) ? t305464 : Value(equal(get(G.S43_6761, NM(2540), SITE(207165)), Value(0.9))); }); !truthy(t305465) ? t305465 : Value(!truthy(get(G.S43_6761, NM(956), SITE(207166)))); }); !truthy(t305466) ? t305466 : Value(equal(get(G.S43_6761, NM(57), SITE(207167)), Value(2.0))); }); !truthy(t305467) ? t305467 : Value(!truthy(get(get(G.S43_6761, NM(233), SITE(207168)), NM(1077), SITE(207169)))); }); !truthy(t305468) ? t305468 : Value(!truthy(get(get(G.S43_6761, NM(233), SITE(207170)), NM(4494), SITE(207171)))); }); !truthy(t305469) ? t305469 : Value(!truthy(get(get(G.S43_6761, NM(233), SITE(207172)), NM(4493), SITE(207173)))); }); !truthy(t305472) ? t305472 : ({ const Value t305470 = G.TOUCH_7056; ({ const Value t305471[] = {Value(function(w23989, "", 1, {}, 2))}; invoke(t305470, NM(597), SITE(207174), t305471, uint32_t(1)); }); }); }); !truthy(t305475) ? t305475 : ({ const Value t305473 = listed({TX(14675), TX(14309), TX(1968), TX(14680)}); ({ const Value t305474[] = {Value(function(w23990, "", 1, {}, 2))}; invoke(t305473, NM(597), SITE(207175), t305474, uint32_t(1)); }); }); });
}
// changed 196123
Value w24056(const Call& c) { (void)c;      
(void)f6812(Value(false));
return undefined;
}
// fuelTo 196212
Value w24107(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124043 = c[0]; 
return ({ const Value t306131[] = {made(SHAPE(3293), {get(get(G.S43_6761, NM(1137), SITE(207757)), NM(2002), SITE(207758)), get(get(G.S43_6761, NM(1137), SITE(207759)), NM(2011), SITE(207760)), get(get(get(G.S43_6761, NM(1137), SITE(207761)), NM(775), SITE(207762)), NM(130), SITE(207763))}), get(c2_124043, NM(85), SITE(207764))}; call(G.raceFuel_5229, undefined, t306131, uint32_t(2)); });
}
// nextCourse 196387
Value w24113(const Call& c) { Globals& G = *now_; (void)c;     Value id_124050 = c[0]; 
Value i_124051 = ({ const Value t306147 = G.COURSES_5282; ({ const Value t306148[] = {Value(function(w24114, "", 1, {id_124050}, 2))}; invoke(t306147, NM(711), SITE(207779), t306148, uint32_t(1)); }); }); Value l_124052 = ({ const Value t306149 = G.COURSES_5282; ({ const Value t306150[] = {Value(function(w24115, "", 1, {i_124051}, 2))}; invoke(t306149, NM(70), SITE(207780), t306150, uint32_t(1)); }); });
return ({ const Value t306155 = element(l_124052, add(({ const Value t306151 = l_124052; ({ const Value t306152[] = {Value(function(w24116, "", 1, {id_124050}, 2))}; invoke(t306151, NM(711), SITE(207781), t306152, uint32_t(1)); }); }), Value(1.0))); truthy(t306155) ? t306155 : ({ const Value t306153 = G.COURSES_5282; ({ const Value t306154[] = {Value(function(w24117, "", 1, {i_124051}, 2))}; invoke(t306153, NM(208), SITE(207782), t306154, uint32_t(1)); }); }); });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)w57, "roadshape.js:68 function"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)f380, "tunnelwall.js:21 put7"},
{(const void*)w426, "puff.js:18 function"},
{(const void*)w490, "germanykit.js:17 dim"},
{(const void*)w493, "germanykit.js:21 gable"},
{(const void*)w523, "waterface.js:22 function"},
{(const void*)f533, "waterface.js:40 body3"},
{(const void*)f539, "germanyview.js:105 dyke"},
{(const void*)w663, "bends.js:20 ess"},
{(const void*)w717, "road.js:144 function"},
{(const void*)w849, "roadfine.js:62 function"},
{(const void*)f885, "roadkit.js:45 bendOf"},
{(const void*)w989, "figure.js:208 gascan"},
{(const void*)w1000, "figure.js:211 map"},
{(const void*)w1001, "figure.js:211 paper"},
{(const void*)w1021, "figure.js:212 grinder"},
{(const void*)f1130, "wildkin.js:79 face3"},
{(const void*)f1147, "roadbeasts.js:47 leg3"},
{(const void*)f1158, "roadside.js:19 mirrorRow"},
{(const void*)f1159, "roadside.js:20 mirrorAt"},
{(const void*)w1296, "restplace.js:49 function"},
{(const void*)w1300, "restplace.js:52 function"},
{(const void*)g1509, "stationlocal.js:163 function"}, {(const void*)w1509, "stationlocal.js:163 function"},
{(const void*)g1524, "stationwild.js:12 takeAway"}, {(const void*)w1524, "stationwild.js:12 takeAway"},
{(const void*)w1566, "stationwild.js:30 function"},
{(const void*)w1580, "stationwild.js:33 function"},
{(const void*)w1594, "stationwild.js:41 function"},
{(const void*)w1596, "stationwild.js:42 function"},
{(const void*)w1706, "stationrest.js:58 function"},
{(const void*)w1787, "stationmoonrest.js:40 function"},
{(const void*)f1946, "roadherd.js:73 board2"},
{(const void*)w1947, "roadherd.js:76 tone"},
{(const void*)w1992, "clouds.js:243 function"},
{(const void*)f1995, "clouds.js:247 put7"},
{(const void*)w2036, "shopthings.js:72 function"},
{(const void*)f2122, "roadpaint.js:22 wash4"},
{(const void*)w2163, "roadpaint.js:69 function"},
{(const void*)f2224, "light.js:86 r4"},
{(const void*)f2290, "roadview.js:379 low9"},
{(const void*)f2366, "roadview.js:505 H7"},
{(const void*)w2374, "roadview.js:521 function"},
{(const void*)f2425, "roadview.js:608 sag"},
{(const void*)w2434, "roadview.js:626 function"},
{(const void*)f2516, "roadview.js:789 txt"}, {(const void*)w2516, "roadview.js:789 txt"},
{(const void*)f2647, "roadview.js:330 standing5"},
{(const void*)w2678, "roadview.js:775 function"},
{(const void*)w2680, "roadview.js:836 function"},
{(const void*)w2791, "nevadaview.js:131 function"},
{(const void*)f2854, "nevadaland.js:89 dim15"},
{(const void*)w2867, "nevadaland.js:125 r"},
{(const void*)f2882, "nevadaland.js:144 fronts5"}, {(const void*)w2882, "nevadaland.js:144 fronts5"},
{(const void*)w2901, "nevadaland.js:173 function"},
{(const void*)w3018, "africaview.js:110 function"},
{(const void*)f3025, "africaview.js:132 heaven2"}, {(const void*)w3025, "africaview.js:132 heaven2"},
{(const void*)w3082, "asiaview.js:104 function"},
{(const void*)w3308, "floridaview.js:331 function"},
{(const void*)f3356, "floridaplaces.js:133 fronts12"}, {(const void*)w3356, "floridaplaces.js:133 fronts12"},
{(const void*)w3390, "moonlock.js:62 function"},
{(const void*)f3425, "mooncity.js:39 columns"},
{(const void*)f3764, "japankit.js:156 till2"},
{(const void*)f3793, "japantokyo.js:44 planned"},
{(const void*)w3861, "japantokyo.js:164 function"},
{(const void*)w3907, "japantokyo.js:233 function"},
{(const void*)f4071, "bridges.js:10 marks2"},
{(const void*)f4090, "bridges.js:44 put7"},
{(const void*)w4166, "earth.js:86 function"},
{(const void*)w4209, "gorge.js:24 function"},
{(const void*)f4251, "stand.js:28 r4"},
{(const void*)f4333, "roofs.js:128 roof5"},
{(const void*)w4468, "sites.js:321 function"},
{(const void*)w4757, "houses.js:43 at"},
{(const void*)f4852, "meet.js:18 face7"},
{(const void*)f4905, "gate.js:28 line10"},
{(const void*)f4979, "wetland.js:24 W9"},
{(const void*)w5045, "solid.js:8 function"},
{(const void*)f5071, "solid.js:23 plain10"},
{(const void*)w5079, "solid.js:27 shape10"},
{(const void*)w5156, "solid.js:81 function"},
{(const void*)f5167, "solid.js:82 of4"},
{(const void*)w5316, "rear.js:31 function"},
{(const void*)w5419, "rival.js:13 function"},
{(const void*)w5420, "rival.js:13 function"},
{(const void*)f5595, "builder.js:14 open11"},
{(const void*)w5743, "careerroad.js:66 function"},
{(const void*)f5784, "career.js:324 age"}, {(const void*)w5784, "career.js:324 age"},
{(const void*)w5832, "career.js:428 function"},
{(const void*)f5838, "career.js:467 sponsorOffers"}, {(const void*)w5838, "career.js:467 sponsorOffers"},
{(const void*)w5944, "career.js:892 build"},
{(const void*)w5948, "career.js:892 function"},
{(const void*)w5991, "career.js:942 function"},
{(const void*)w6013, "shopyard.js:7 function"},
{(const void*)w6035, "shoprudy.js:31 function"},
{(const void*)w6078, "shoprudy.js:53 function"},
{(const void*)w6135, "shopunder.js:47 function"},
{(const void*)w6246, "shopdrive.js:42 function"},
{(const void*)w6303, "shophome.js:64 function"},
{(const void*)w6390, "shopshed.js:171 view"},
{(const void*)w6401, "shopshed.js:191 view"},
{(const void*)f6443, "shopshed.js:237 x"},
{(const void*)w6624, "shopacts.js:141 function"},
{(const void*)w6629, "shopacts.js:152 function"},
{(const void*)w6715, "shopbig.js:17 fx"},
{(const void*)f6820, "main.js:97 sets"}, {(const void*)w6820, "main.js:97 sets"},
{(const void*)f6833, "main.js:180 card4"},
{(const void*)w6878, "main.js:570 function"},
{(const void*)f6890, "main.js:654 bare5"},
{(const void*)f6992, "draw.js:118 c2"},
{(const void*)w7041, "draw.js:220 function"},
{(const void*)w7068, "draw.js:254 function"},
{(const void*)w7172, "dials2.js:48 live"},
{(const void*)w7184, "dials2.js:72 live"},
{(const void*)w7249, "dials2.js:258 back"},
{(const void*)w7294, "dials2.js:365 function"},
{(const void*)w7318, "dials2.js:417 max"},
{(const void*)w7420, "dials.js:141 rect"},
{(const void*)w7479, "dials.js:276 X"},
{(const void*)w7510, "dials.js:338 pos"},
{(const void*)w7845, "ready.js:12 function"},
{(const void*)w7920, "motion.js:103 whirlOf"},
{(const void*)w7934, "shelter.js:16 function"},
{(const void*)w8011, "loads.js:54 n1"},
{(const void*)w8079, "traffic.js:16 function"},
{(const void*)w8143, "traffic.js:177 back"},
{(const void*)w8295, "traffic.js:463 first"},
{(const void*)w8314, "traffic.js:482 drawbar"},
{(const void*)w8347, "traffic.js:540 lid"},
{(const void*)w8392, "traffic.js:623 moonrig"},
{(const void*)w8547, "bones.js:5 len"},
{(const void*)w8621, "carpipes.js:18 function"},
{(const void*)w8626, "carart.js:1327 function"},
{(const void*)w8636, "carart.js:1432 function"},
{(const void*)w8740, "young.js:274 draw"},
{(const void*)f8814, "bikes.js:98 st6"},
{(const void*)w8961, "icons.js:431 dash"},
{(const void*)w8979, "icons.js:637 bonnet"},
{(const void*)f9212, "room.js:13 tan"},
{(const void*)w9237, "room.js:45 function"},
{(const void*)w9319, "icons.js:60 door"},
{(const void*)w9325, "cars3.js:26 door"},
{(const void*)w9335, "cars2.js:33 door"},
{(const void*)f9493, "townside.js:85 zf"},
{(const void*)f9501, "townside.js:89 end2"},
{(const void*)w9755, "pumproofs.js:39 function"},
{(const void*)w9774, "pumproofs.js:68 function"},
{(const void*)w9784, "germanystation.js:21 under3"},
{(const void*)f9792, "germanystation.js:38 band7"},
{(const void*)w9873, "alpsview.js:77 gondola"},
{(const void*)w9906, "alpsview.js:132 marmots"},
{(const void*)w9941, "alpsview.js:167 snowblower"},
{(const void*)f9951, "germanysights.js:6 side8"},
{(const void*)w10002, "germanysights.js:108 tablefort"},
{(const void*)w10060, "germanyland.js:41 saw"},
{(const void*)w10120, "germanyland.js:177 function"},
{(const void*)w10157, "germanylittles.js:13 heap"},
{(const void*)w10353, "roadhorn.js:20 quick"},
{(const void*)w10367, "roadhorn.js:66 function"},
{(const void*)w10400, "roadfast.js:31 function"},
{(const void*)w10615, "roadpast.js:21 secs"},
{(const void*)w10653, "traffic.js:31 who"},
{(const void*)w10663, "traffic.js:51 sane"},
{(const void*)w10688, "traffic.js:111 patience"},
{(const void*)w10775, "roadage.js:78 function"},
{(const void*)f10785, "roadage.js:88 line10"}, {(const void*)w10785, "roadage.js:88 line10"},
{(const void*)f10788, "roadage.js:90 far8"}, {(const void*)w10788, "roadage.js:90 far8"},
{(const void*)w10844, "roadage.js:170 function"},
{(const void*)w10853, "roadage.js:174 function"},
{(const void*)w10872, "figure.js:23 drink"},
{(const void*)w10916, "figure.js:68 clap"},
{(const void*)w10926, "figure.js:78 punch"},
{(const void*)w11227, "roadstop.js:61 lampOn"},
{(const void*)f11272, "roadstop.js:162 try_"},
{(const void*)w11278, "roadstop.js:174 function"},
{(const void*)g11310, "stationlocal.js:16 function"}, {(const void*)w11310, "stationlocal.js:16 function"},
{(const void*)g11442, "stationplays.js:123 function"}, {(const void*)w11442, "stationplays.js:123 function"},
{(const void*)w11537, "stationlife.js:125 function"},
{(const void*)w11572, "stationlife.js:175 fits"},
{(const void*)w11575, "stationlife.js:177 function"},
{(const void*)w11643, "stationlife.js:252 stone"},
{(const void*)w11806, "shopthings.js:1 hoist"},
{(const void*)w11833, "shopthings.js:1 wallfan"},
{(const void*)f12048, "wild.js:83 off3"},
{(const void*)w12069, "wild.js:130 wiper"},
{(const void*)w12071, "wild.js:134 shelter"},
{(const void*)w12093, "weatherview.js:27 heavyOf"},
{(const void*)w12155, "shopthings.js:5 mix7"},
{(const void*)w12290, "shopwrecks.js:79 pen3"},
{(const void*)w12311, "shopwrecks.js:110 function"},
{(const void*)w12522, "alpssights.js:6 across"},
{(const void*)w12576, "alpssights.js:91 function"},
{(const void*)w12602, "alpsvillage.js:16 has"},
{(const void*)w12686, "alpsland.js:70 function"},
{(const void*)w12724, "alpslittles.js:4 snowy3"},
{(const void*)w12779, "alps.js:4 snowy4"},
{(const void*)w12955, "nevadaview.js:300 shoetree"},
{(const void*)w13071, "nevadaregions.js:40 species"},
{(const void*)f13103, "lap.js:14 rise"},
{(const void*)w13135, "nevadasights.js:36 function"},
{(const void*)w13357, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13553, "africaplants.js:35 protea"},
{(const void*)w13632, "africalittles.js:63 busstop"},
{(const void*)w13654, "africalittles.js:80 brassband"},
{(const void*)w13868, "africamarket.js:77 r"},
{(const void*)w13915, "asiaview.js:50 function"},
{(const void*)f13969, "asiaview.js:241 soil"},
{(const void*)w14033, "asiaview.js:370 buffaloking"},
{(const void*)w14198, "africaplaces.js:17 roll2"},
{(const void*)w14243, "africaplaces.js:150 ksar"},
{(const void*)f14250, "africaplaces.js:158 teeth"},
{(const void*)w14295, "africaplaces.js:213 function"},
{(const void*)w14317, "africa.js:8 function"},
{(const void*)w14377, "africa.js:169 dry"},
{(const void*)w14430, "asiabazaar.js:54 kinds"},
{(const void*)w14491, "asia.js:78 ground"},
{(const void*)w14519, "floridaview.js:21 slashpine"},
{(const void*)w14521, "floridaview.js:23 baldcypress"},
{(const void*)w14522, "floridaview.js:24 mangrove"},
{(const void*)w14586, "floridaview.js:182 airboats"},
{(const void*)w14655, "floridaview.js:260 mailbox"},
{(const void*)w14729, "floridaplaces.js:45 function"},
{(const void*)w14803, "floridaplaces.js:209 function"},
{(const void*)w14839, "floridaplaces.js:245 stiltcabin"},
{(const void*)w14970, "florida.js:99 function"},
{(const void*)w15013, "moonplace.js:30 roofOver"},
{(const void*)w15026, "moonstamp.js:10 constructor"},
{(const void*)w15048, "moonstamp.js:54 function"},
{(const void*)f15090, "moontown.js:25 r4"},
{(const void*)w15095, "moontown.js:40 market"},
{(const void*)w15145, "moontown.js:93 painter"},
{(const void*)w15241, "mooncity.js:242 b"},
{(const void*)w15246, "mooncity.js:244 function"},
{(const void*)f15320, "moonsights.js:25 x"},
{(const void*)f15323, "moonsights.js:38 hold4"},
{(const void*)w15368, "moonrest.js:48 function"},
{(const void*)w15460, "japankit.js:10 pen6"},
{(const void*)f15504, "japankit.js:74 post2"},
{(const void*)w15529, "japankit.js:105 sasa"},
{(const void*)w15611, "japantowns.js:14 brackets"},
{(const void*)w15642, "japanplaces.js:30 sobaya"},
{(const void*)w15730, "japanlittles.js:19 hex7"},
{(const void*)w15786, "japanlittles.js:87 cyclepark"},
{(const void*)f15789, "japanlittles.js:89 one11"}, {(const void*)w15789, "japanlittles.js:89 one11"},
{(const void*)w16101, "roofs.js:47 function"},
{(const void*)f16112, "roofs.js:68 on14"},
{(const void*)w16122, "roofs.js:77 function"},
{(const void*)w16270, "sites.js:83 hut"},
{(const void*)w16280, "sites.js:103 reel"},
{(const void*)w16347, "sites.js:206 up"},
{(const void*)f16369, "sites.js:234 hut8"},
{(const void*)w16385, "mend.js:5 B12"},
{(const void*)f16445, "close.js:23 free4"},
{(const void*)w16453, "close.js:42 function"},
{(const void*)w16495, "moon.js:53 function"},
{(const void*)f16594, "moon.js:139 o"}, {(const void*)w16594, "moon.js:139 o"},
{(const void*)w16626, "moon.js:157 belt"},
{(const void*)w16751, "form3.js:88 ccw"},
{(const void*)w16813, "lineup.js:30 hold"},
{(const void*)w16895, "scene.js:35 with"},
{(const void*)w16944, "scene.js:110 linesOf"},
{(const void*)f16989, "scene.js:186 inBri"},
{(const void*)w17045, "scene.js:226 function"},
{(const void*)f17089, "scene.js:272 W9"},
{(const void*)w17114, "scene.js:289 up"},
{(const void*)w17184, "scene.js:374 function"},
{(const void*)w17256, "sky.js:29 reset"},
{(const void*)f17275, "sky.js:74 up6"},
{(const void*)w17289, "pen.js:25 b"},
{(const void*)w17318, "solid.js:4 sheet5"},
{(const void*)w17405, "maker.js:14 constructor"},
{(const void*)w17430, "mirror.js:16 home"},
{(const void*)w17756, "view.js:169 function"},
{(const void*)w17856, "glass.js:95 function"},
{(const void*)w17862, "fork.js:3 clamp17"},
{(const void*)w17884, "scene.js:87 leafOf2"},
{(const void*)w18270, "garage.js:51 function"},
{(const void*)w18294, "garage.js:85 function"},
{(const void*)w18349, "link.js:63 hit"},
{(const void*)w18361, "wheel.js:26 fit"},
{(const void*)w18442, "eveningroad.js:41 count"},
{(const void*)w18520, "crowd.js:143 crashed"},
{(const void*)w18761, "surroundlife.js:176 function"},
{(const void*)w18766, "surroundlife.js:182 function"},
{(const void*)w18768, "surroundlife.js:184 function"},
{(const void*)w19043, "surround.js:288 function"},
{(const void*)w19055, "station.js:37 function"},
{(const void*)w19096, "station.js:127 function"},
{(const void*)w19113, "station.js:147 drop"},
{(const void*)w19139, "station.js:200 function"},
{(const void*)w19199, "announcer.js:29 function"},
{(const void*)w19206, "announcer.js:44 now"},
{(const void*)w19239, "announcer.js:74 fits"},
{(const void*)w19240, "announcer.js:76 pick"},
{(const void*)w19372, "venue.js:7 function"},
{(const void*)w19461, "venue.js:143 storeys"},
{(const void*)f19483, "venue.js:164 seen4"},
{(const void*)f19637, "reins.js:44 look7"}, {(const void*)w19637, "reins.js:44 look7"},
{(const void*)f19769, "tour.js:245 d"},
{(const void*)w19843, "hello.js:26 function"},
{(const void*)w19854, "hello.js:33 move3"},
{(const void*)w19858, "hello.js:36 function"},
{(const void*)w19867, "hello.js:43 function"},
{(const void*)f19888, "hello.js:82 rail4"},
{(const void*)w19947, "rumble.js:17 beat3"},
{(const void*)w19949, "rumble.js:35 function"},
{(const void*)w19951, "rumble.js:41 function"},
{(const void*)w19964, "others.js:20 fill"},
{(const void*)w20026, "retuned.js:35 function"},
{(const void*)w20042, "story.js:37 ask"},
{(const void*)w20079, "story.js:108 act"},
{(const void*)w20164, "story.js:264 only"},
{(const void*)w20252, "story.js:410 tease"},
{(const void*)w20255, "story.js:415 none"},
{(const void*)w20259, "story.js:419 lines"},
{(const void*)w20284, "story.js:462 function"},
{(const void*)w20366, "career.js:120 worded"},
{(const void*)w20521, "career.js:490 ok"},
{(const void*)w20612, "career.js:558 buy"},
{(const void*)w20639, "career.js:582 bottle"},
{(const void*)w20664, "career.js:607 function"},
{(const void*)w20701, "career.js:652 weekSum"},
{(const void*)w20749, "career.js:913 place6"},
{(const void*)w20857, "career.js:1028 function"},
{(const void*)w20867, "career.js:1031 function"},
{(const void*)w20904, "career.js:1056 bank"},
{(const void*)w20988, "careerrun.js:104 function"},
{(const void*)w21041, "shoprudy.js:69 function"},
{(const void*)w21054, "shoprudy.js:73 function"},
{(const void*)w21070, "shopcar.js:16 coated"},
{(const void*)w21152, "shopollie.js:1 host"},
{(const void*)w21215, "shopollie.js:84 function"},
{(const void*)w21264, "shopollie.js:121 state"},
{(const void*)w21273, "shopollie.js:148 slung"},
{(const void*)w21461, "shophome.js:85 function"},
{(const void*)w21469, "shophome.js:89 function"},
{(const void*)w21577, "shopshed.js:52 function"},
{(const void*)w21600, "shopshed.js:69 function"},
{(const void*)w21647, "shopshed.js:114 play"},
{(const void*)w21661, "shopshed.js:156 function"},
{(const void*)w21730, "shoplife.js:20 function"},
{(const void*)w21917, "shopsound.js:49 begin"},
{(const void*)w22063, "shopview.js:35 function"},
{(const void*)w22206, "firstplaces.js:13 function"},
{(const void*)w22401, "firstevening.js:182 function"},
{(const void*)w22443, "tin.js:60 reach"},
{(const void*)w22464, "tin.js:102 pack"},
{(const void*)w22489, "lastweek.js:34 function"},
{(const void*)w22521, "lastweek.js:92 cup"},
{(const void*)w22601, "weekcard.js:110 cash"},
{(const void*)w22638, "weekcard.js:131 function"},
{(const void*)w22823, "storyart.js:76 live"},
{(const void*)w22847, "storyart.js:93 function"},
{(const void*)w22895, "storyart.js:117 over"},
{(const void*)w22959, "storyart.js:143 function"},
{(const void*)w22996, "storyart.js:174 carlanear"},
{(const void*)w23030, "storyart.js:188 live"},
{(const void*)w23091, "storyart.js:208 function"},
{(const void*)w23218, "roadpages.js:7 cap4"},
{(const void*)w23300, "roadcards.js:56 function"},
{(const void*)w23393, "careerview.js:12 function"},
{(const void*)w23476, "careerview.js:152 function"},
{(const void*)w23579, "careerview.js:264 function"},
{(const void*)w23768, "main.js:301 isHand"},
{(const void*)w23788, "main.js:310 gearAuto"},
{(const void*)w23866, "main.js:394 cols2"},
{(const void*)w23881, "main.js:400 function"},
{(const void*)w23889, "main.js:410 esc3"},
{(const void*)w23936, "main.js:438 function"},
{(const void*)w23967, "main.js:464 padPut"},
{(const void*)w23988, "main.js:477 main"},
{(const void*)w24056, "main.js:552 changed"},
{(const void*)w24107, "main.js:565 fuelTo"},
{(const void*)w24113, "main.js:591 nextCourse"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
