#include "game.hpp"
// h4 7363
Value f33(double e_6409, Value w_6395, Value side7_6406, Box* i_6400) { Globals& G = *now_; 
return ({ const Value t308[] = {get(w_6395, NM(72), SITE(230)), Value(((5600.0 + e_6409) + (less(side7_6406, Value(0.0), 1) ? 40.0 : 0.0))), i_6400->v}; call(G.hash_29, undefined, t308, uint32_t(3)); });
}
// limb6 7417
Value f38(Value p_6450, double w_6451, Value col_6452, Value L2_6436) { 
return ({ const Value t386 = L2_6436; ({ const Value t387[] = {listed({Value(0.0), p_6450, Value(w_6451), col_6452})}; invoke(t386, NM(5), SITE(319), t387, uint32_t(1)); }); });
}
// function 7599
Value w53(const Call& c) { (void)c;   const Value col_6528 = c.fn->held_()[0];  Value i_6538 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_6528, i_6538)) / 8.0)) * 8.0))));
}
// oval 8211
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const double m3_6869 = num(c.fn->held_()[3]); const Value col_6880 = c.fn->held_()[4]; const bool edge5_6878 = truthy(c.fn->held_()[5]); const Value ink_6873 = c.fn->held_()[6]; const double w0_6877 = num(c.fn->held_()[7]); const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]); const Value mat5_6874 = c.fn->held_()[12];  Value a2_6918 = c[0]; Value b_6919 = c[1]; Value rx_6920 = c[2]; Value ry_6921 = c[3]; Value q2_6922 = c[4]; Value t925 = c[5]; if (t925.undef()) t925 = Value(true); Value s2_6923 = t925; 
(void)({ const Value t926 = c2_6864; invoke(t926, NM(132), SITE(629), nullptr, uint32_t(0)); });
(void)({ const Value t927 = c2_6864; ({ const Value t928[] = {f90(a2_6918, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_6919, y_6872, m3_6869)), Value(Jmax(0.5, (num(rx_6920) * m3_6869))), Value(Jmax(0.5, (num(ry_6921) * m3_6869))), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t927, NM(133), SITE(630), t928, uint32_t(7)); }); });
if (truthy(q2_6922)) {
{
(void)({ const Value t929 = f92(q2_6922, mat5_6874); set(c2_6864, NM(49), t929, SITE(631)); t929; });
(void)({ const Value t930 = c2_6864; invoke(t930, NM(134), SITE(632), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t931 = s2_6923; !truthy(t931) ? t931 : Value((edge5_6878 || !truthy(q2_6922))); }))) {
{
(void)({ const Value t932 = ink_6873; set(c2_6864, NM(131), t932, SITE(633)); t932; });
(void)({ const double t933 = w0_6877; set(c2_6864, NM(135), Value(t933), SITE(634)); t933; });
(void)({ const Value t934 = c2_6864; invoke(t934, NM(136), SITE(635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 9812
Value w161(const Call& c) { (void)c;     Value p_7543 = c[0]; 
return element(p_7543, 4.0);
}
// function 16841
Value w278(const Call& c) { (void)c;   const Value put5_8363 = c.fn->held_()[0]; Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_8512 = c.fn->held_()[2]; const Value high4_8349 = c.fn->held_()[3]; const Value humps_8347 = c.fn->held_()[4]; const double m3_8338 = num(c.fn->held_()[5]); const Value X_8336 = c.fn->held_()[6]; const Value E2_8344 = c.fn->held_()[7]; const Value H5_8342 = c.fn->held_()[8]; const Value G14_8343 = c.fn->held_()[9]; const Value c2_8318 = c.fn->held_()[10]; const Value items_8360 = c.fn->held_()[11];  Value o_8514 = c[0]; Value i_8515 = c[1]; 
return ({ Value t4371 = ({ Value t4363 = get(o_8514, NM(0), SITE(2777)); add(t4363, Value((num(get(o_8514, NM(11), SITE(2778))) / 2.0))); }); f271(TX(160), t4371, made(SHAPE(53), {Value((({ Value t4369 = get(o_8514, NM(0), SITE(2783)); less(t4369, top2_8331->v, 0); }) ? (num(lengthOf(({ const Value t4364 = pins2_8512; ({ const Value t4365[] = {Value(function(w279, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8331), 0)}, 2))}; invoke(t4364, NM(4), SITE(2779), t4365, uint32_t(1)); }); }), SITE(2780))) - num(i_8515)) : ({ Value t4368 = add(i_8515, Value(1.0)); (num(t4368) - num(lengthOf(({ const Value t4366 = pins2_8512; ({ const Value t4367[] = {Value(function(w280, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8331), 0)}, 2))}; invoke(t4366, NM(4), SITE(2781), t4367, uint32_t(1)); }); }), SITE(2782)))); }))), Value(Jround(num(element(f266(({ Value t4370 = get(o_8514, NM(0), SITE(2784)); add(t4370, Value((num(get(o_8514, NM(11), SITE(2785))) / 2.0))); }), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0))))}), c2_8318, items_8360); });
}
// function 16961
Value w302(const Call& c) { (void)c;     Value a2_8587 = c[0]; Value b_8588 = c[1]; 
return Value((num(a2_8587) - num(b_8588)));
}
// across2 17017
Value f359(Value s2_8742, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { Globals& G = *now_; 
Value c2_8743 = f353(s2_8742, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double x_8744 = (num(s2_8742) - num(get(c2_8743, NM(324), SITE(3002)))); Value l_8745 = get(c2_8743, NM(442), SITE(3003)); Value a2_8746 = ((x_8744 < 120.0) ? f358(f324(c2_8743, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250) : null); Value b_8747 = (((num(get(c2_8743, NM(82), SITE(3004))) - num(s2_8742)) < 120.0) ? f358(f323(c2_8743, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250) : null);
if (truthy(({ const Value t4626 = a2_8746; !truthy(t4626) ? t4626 : Value(!equal(a2_8746, get(element(l_8745, 0.0), NM(1), SITE(3005)))); }))) {
{
Value h4_8751 = ({ const Value t4627[] = {a2_8746, get(element(l_8745, 0.0), NM(1), SITE(3006))}; call(G.taper_57, undefined, t4627, uint32_t(2)); });
if (less(Value(x_8744), h4_8751, 0)) {
return ({ const Value t4628[] = {element(G.SHAPES_36, a2_8746), ({ Value t4629 = G.SHAPES_36; element(t4629, get(element(l_8745, 0.0), NM(1), SITE(3007))); }), Value((0.5 + (0.5 * num(({ const Value t4630[] = {Value((x_8744 / num(h4_8751)))}; call(G.S_27, undefined, t4630, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4628, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t4633 = b_8747; !truthy(t4633) ? t4633 : Value(!equal(b_8747, get(({ const Value t4631 = l_8745; ({ const Value t4632[] = {Value((-1.0))}; invoke(t4631, NM(6), SITE(3008), t4632, uint32_t(1)); }); }), NM(1), SITE(3009)))); }))) {
{
Value h4_8752 = ({ const Value t4634[] = {b_8747, get(({ const Value t4635 = l_8745; ({ const Value t4636[] = {Value((-1.0))}; invoke(t4635, NM(6), SITE(3010), t4636, uint32_t(1)); }); }), NM(1), SITE(3011))}; call(G.taper_57, undefined, t4634, uint32_t(2)); }); double d_8753 = (num(get(c2_8743, NM(82), SITE(3012))) - num(s2_8742));
if (less(Value(d_8753), h4_8752, 0)) {
return ({ const Value t4637[] = {({ Value t4640 = G.SHAPES_36; element(t4640, get(({ const Value t4638 = l_8745; ({ const Value t4639[] = {Value((-1.0))}; invoke(t4638, NM(6), SITE(3013), t4639, uint32_t(1)); }); }), NM(1), SITE(3014))); }), element(G.SHAPES_36, b_8747), Value((0.5 - (0.5 * num(({ const Value t4641[] = {Value((d_8753 / num(h4_8752)))}; call(G.S_27, undefined, t4641, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4637, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_8745, SITE(3015)), Value(1.0))) {
return ({ Value t4642 = G.SHAPES_36; element(t4642, get(element(l_8745, 0.0), NM(1), SITE(3016))); });
}
double i_8748 = (num(lengthOf(l_8745, SITE(3017))) - 1.0);
while (((i_8748 > 0.0) && less(get(element(l_8745, i_8748), NM(0), SITE(3018)), Value(x_8744), 1))) {
(i_8748 = (i_8748 - 1.0));
}
Value now3_8749 = element(l_8745, i_8748); Value q2_8750 = element(l_8745, (i_8748 + 1.0));
if (truthy(i_8748)) {
{
Value h4_8754 = ({ const Value t4643[] = {get(element(l_8745, (i_8748 - 1.0)), NM(1), SITE(3019)), get(now3_8749, NM(1), SITE(3020))}; call(G.taper_57, undefined, t4643, uint32_t(2)); });
if (less(Value((x_8744 - num(get(now3_8749, NM(0), SITE(3021))))), h4_8754, 0)) {
return ({ const Value t4644[] = {({ Value t4645 = G.SHAPES_36; element(t4645, get(element(l_8745, (i_8748 - 1.0)), NM(1), SITE(3022))); }), ({ Value t4646 = G.SHAPES_36; element(t4646, get(now3_8749, NM(1), SITE(3023))); }), Value((0.5 + (0.5 * num(({ const Value t4647[] = {Value(((x_8744 - num(get(now3_8749, NM(0), SITE(3024)))) / num(h4_8754)))}; call(G.S_27, undefined, t4647, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4644, uint32_t(3)); });
}
}
}
if (truthy(q2_8750)) {
{
Value h4_8755 = ({ const Value t4648[] = {get(now3_8749, NM(1), SITE(3025)), get(q2_8750, NM(1), SITE(3026))}; call(G.taper_57, undefined, t4648, uint32_t(2)); });
if (less(Value((num(get(q2_8750, NM(0), SITE(3027))) - x_8744)), h4_8755, 0)) {
return ({ const Value t4649[] = {({ Value t4650 = G.SHAPES_36; element(t4650, get(now3_8749, NM(1), SITE(3028))); }), ({ Value t4651 = G.SHAPES_36; element(t4651, get(q2_8750, NM(1), SITE(3029))); }), Value((0.5 - (0.5 * num(({ const Value t4652[] = {Value(((num(get(q2_8750, NM(0), SITE(3030))) - x_8744) / num(h4_8755)))}; call(G.S_27, undefined, t4652, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4649, uint32_t(3)); });
}
}
}
return ({ Value t4653 = G.SHAPES_36; element(t4653, get(now3_8749, NM(1), SITE(3031))); });
}
Value w359(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f359(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// balloon 22440
Value w541(const Call& c) { Globals& G = *now_; (void)c;   const Value time_9749 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value tint4_9742 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
double b_9788 = (0.08 * num(({ const Value t7144[] = {Value((num(time_9749) * 1.6))}; call(G.sin2_668, undefined, t7144, uint32_t(1)); })));
(void)f495(listed({listed({x_9750, y_9751}), listed({add(add(x_9750, Value(0.05)), Value(b_9788)), add(y_9751, Value(0.8))})}), 0.008, undefined, line8_9743, c2_9739, w_9740);
(void)({ const Value t7145 = c2_9739; invoke(t7145, NM(132), SITE(4828), nullptr, uint32_t(0)); });
(void)({ const Value t7146 = c2_9739; ({ const Value t7147[] = {add(add(x_9750, Value(0.06)), Value((b_9788 * 1.3))), add(y_9751, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7146, NM(133), SITE(4829), t7147, uint32_t(7)); }); });
(void)({ const Value t7148 = it_9752; set(c2_9739, NM(49), t7148, SITE(4830)); t7148; });
(void)({ const Value t7149 = c2_9739; invoke(t7149, NM(134), SITE(4831), nullptr, uint32_t(0)); });
(void)({ Value t7151 = listed({listed({add(x_9750, Value(b_9788)), add(y_9751, Value(1.12))}), listed({add(add(x_9750, Value(0.02)), Value(b_9788)), add(y_9751, Value(1.16))})}); f495(t7151, 0.02, ({ const Value t7150[] = {TX(368)}; call(tint4_9742, undefined, t7150, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// tint4 24069
Value f631(Value v_10275, Value o_10189) { 
return (truthy(get(o_10189, NM(255), SITE(6143))) ? ({ const Value t9376 = o_10189; ({ const Value t9377[] = {v_10275}; invoke(t9376, NM(255), SITE(6142), t9377, uint32_t(1)); }); }) : v_10275);
}
// nk 24257
Value f638(Value q2_10190, Value eat_10229, Value fly3_10203, Value N1_10260, Value ends4_10262, Value H5_10193, Value c2_10184, Value a2_10218, Value b_10219, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223) { Globals& G = *now_; 
double e_10323 = (truthy(({ const Value t9661 = get(q2_10190, NM(790), SITE(6247)); !truthy(t9661) ? t9661 : Value(less(eat_10229, Value(0.5), 0)); })) ? (1.0 - num(fly3_10203)) : 0.0); Value mxx_10324 = ({ const Value t9662[] = {element(N1_10260, 0.0), element(ends4_10262, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9662, uint32_t(3)); }); Value myy_10325 = ({ const Value t9663[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9663, uint32_t(3)); }); Value p_10326 = (truthy(({ const Value t9670 = get(q2_10190, NM(790), SITE(6248)); !truthy(t9670) ? t9670 : Value(less(eat_10229, Value(0.5), 0)); })) ? listed({N1_10260, listed({({ Value t9664 = element(N1_10260, 0.0); add(t9664, Value(((((0.13 * e_10323) + (0.06 * num(fly3_10203))) * num(H5_10193)) * 0.9))); }), ({ const Value t9665[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), ({ const Value t9666[] = {Value((-0.12)), Value(0.22), Value(e_10323)}; call(G.mix_26, undefined, t9666, uint32_t(3)); })}; call(G.mix_26, undefined, t9665, uint32_t(3)); })}), listed({Value(({ double t9667 = (num(mxx_10324) - ((0.05 * num(H5_10193)) * e_10323)); (t9667 - ((0.02 * num(fly3_10203)) * num(H5_10193))); })), ({ const Value t9668[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9668, uint32_t(3)); })}), ends4_10262}) : listed({N1_10260, listed({add(mxx_10324, Value(({ double t9669 = (0.035 * num(H5_10193)); (t9669 * (1.0 - num(fly3_10203))); }))), myy_10325}), ends4_10262}));
(void)({ Value t9678 = ({ Arr* t9671 = array(2); t9671->push(f632(Value((num(a2_10218) * 0.2)), Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223)); spread(t9671, p_10326); Value{t9671}; }); f588(c2_10184, t9678, ({ Arr* t9672 = array(4); t9672->push(Value((num(b_10219) * 0.8))); t9672->push(({ const Value t9673[] = {Value((num(get(q2_10190, NM(86), SITE(6249))) * 1.7)), Value((num(b_10219) * 0.5))}; call(G.max3_691, undefined, t9673, uint32_t(2)); })); spread(t9672, ({ const Value t9676 = ({ const Value t9674 = p_10326; ({ const Value t9675[] = {Value(2.0)}; invoke(t9674, NM(187), SITE(6250), t9675, uint32_t(1)); }); }); ({ const Value t9677[] = {Value(function(w639, "", 0, {q2_10190}, 2))}; invoke(t9676, NM(41), SITE(6251), t9677, uint32_t(1)); }); })); t9672->push(Value((num(get(q2_10190, NM(86), SITE(6252))) * 0.95))); Value{t9672}; })); });
return undefined;
}
// function 24259
Value w639(const Call& c) { (void)c;   const Value q2_10190 = c.fn->held_()[0];   
return get(q2_10190, NM(86), SITE(6253));
}
// function 26478
Value w703(const Call& c) { (void)c;     Value v_10939 = c[0]; 
return Value((num(v_10939) * 0.86));
}
// function 26631
Value w722(const Call& c) { (void)c;     Value e_11021 = c[0]; Value g_11022 = c[1]; 
return Value(({ Value t11793 = element(g_11022, 0.0); (num(t11793) - num(element(e_11021, 0.0))); }));
}
// far6 27461
Value f768(Value X_11304, Value i_11277) { Globals& G = *now_; 
double d_11305 = std::fabs((num(X_11304) - num(get(i_11277, NM(81), SITE(7960)))));
return ({ const Value t12336[] = {Value(G.KERB2_906), Value(Jmin(28.1, num(({ Value t12339 = ({ const Value t12337[] = {Value(d_11305)}; call(G.laneZ2_905, undefined, t12337, uint32_t(1)); }); add(t12339, ({ const Value t12338[] = {Value(d_11305)}; call(G.inner_820, undefined, t12338, uint32_t(1)); })); })))), ({ const Value t12340[] = {Value(d_11305), Value(44.0), Value(78.0)}; call(G.ease_28, undefined, t12340, uint32_t(3)); })}; call(G.mix_26, undefined, t12336, uint32_t(3)); });
}
Value w768(const Call& c) { (void)c; const Value i_11277 = c.fn->held_()[0]; return Value(f768(c[0], i_11277)); }
// function 28247
Value w865(const Call& c) { (void)c;     Value a2_11645 = c[0]; 
return ({ const Value t13589 = a2_11645; ({ const Value t13590[] = {TX(711), Value(3.3)}; invoke(t13589, NM(890), SITE(8637), t13590, uint32_t(2)); }); });
}
// function 28307
Value w877(const Call& c) { (void)c;     Value a2_11671 = c[0]; 
return Value(({ const double t13717 = 0.0; set(a2_11671, NM(433), Value(t13717), SITE(8723)); t13717; }));
}
// function 29461
static Sleeper g1057(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12053 = c[0]; 
Value v_12054 = (co_await Each{({ const Value t16285 = S37_12053; ({ const Value t16286[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16285, NM(898), SITE(10439), t16286, uint32_t(1)); }); })});
if (!truthy(v_12054)) {
co_return undefined;
}
Value a2_12055 = ({ const Value t16287 = v_12054; ({ const Value t16288[] = {TX(665)}; invoke(t16287, NM(892), SITE(10440), t16288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16289 = a2_12055; ({ const Value t16290[] = {({ const Value t16291 = S37_12053; ({ const Value t16292[] = {Value(8.0), Value(14.0)}; invoke(t16291, NM(86), SITE(10441), t16292, uint32_t(2)); }); })}; invoke(t16289, NM(331), SITE(10442), t16290, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16293 = a2_12055; ({ const Value t16294[] = {add(get(v_12054, NM(0), SITE(10443)), Value(0.3)), get(v_12054, NM(77), SITE(10444))}; invoke(t16293, NM(886), SITE(10445), t16294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16295 = a2_12055; ({ const Value t16296[] = {TX(908), Value(2.0)}; invoke(t16295, NM(890), SITE(10446), t16296, uint32_t(2)); }); })});
(void)({ const Value t16297 = S37_12053; ({ const Value t16298[] = {TX(965), Value((-18.0)), a2_12055}; invoke(t16297, NM(870), SITE(10447), t16298, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16299 = a2_12055; ({ const Value t16300[] = {TX(969), Value(2.0)}; invoke(t16299, NM(890), SITE(10448), t16300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16301 = a2_12055; ({ const Value t16302[] = {TX(907), Value(2.0)}; invoke(t16301, NM(890), SITE(10449), t16302, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16303 = a2_12055; ({ const Value t16304[] = {TX(166), Value(3.0)}; invoke(t16303, NM(890), SITE(10450), t16304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16305 = a2_12055; ({ const Value t16306[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t16305, NM(890), SITE(10451), t16306, uint32_t(3)); }); })});
Value b_12056 = ({ const Value t16307 = S37_12053; ({ const Value t16308[] = {TX(968), ({ const Value t16309 = S37_12053; ({ const Value t16310[] = {TX(35), TX(32)}; invoke(t16309, NM(887), SITE(10452), t16310, uint32_t(2)); }); })}; invoke(t16307, NM(888), SITE(10453), t16308, uint32_t(2)); }); });
(void)({ const Value t16311 = TX(1107); set(b_12056, NM(10), t16311, SITE(10454)); t16311; });
(void)(co_await Each{({ const Value t16312 = b_12056; ({ const Value t16313[] = {add(get(v_12054, NM(0), SITE(10455)), Value(1.2)), get(v_12054, NM(77), SITE(10456))}; invoke(t16312, NM(886), SITE(10457), t16313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16314 = S37_12053; ({ const Value t16315[] = {({ const Value t16316 = b_12056; ({ const Value t16317[] = {TX(166), Value(7.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16316, NM(890), SITE(10458), t16317, uint32_t(3)); }); }), ({ const Value t16318 = a2_12055; ({ const Value t16319[] = {TX(761), Value(7.0)}; invoke(t16318, NM(890), SITE(10459), t16319, uint32_t(2)); }); })}; invoke(t16314, NM(232), SITE(10460), t16315, uint32_t(2)); }); })});
(void)({ const Value t16320 = S37_12053; ({ const Value t16321[] = {TX(1108), Value((-14.0)), v_12054}; invoke(t16320, NM(870), SITE(10461), t16321, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16322 = S37_12053; ({ const Value t16323[] = {({ const Value t16324 = a2_12055; ({ const Value t16325[] = {TX(772), Value(2.0)}; invoke(t16324, NM(890), SITE(10462), t16325, uint32_t(2)); }); }), ({ const Value t16326 = b_12056; ({ const Value t16327[] = {TX(797), Value(2.0)}; invoke(t16326, NM(890), SITE(10463), t16327, uint32_t(2)); }); })}; invoke(t16322, NM(232), SITE(10464), t16323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16328 = S37_12053; ({ const Value t16329[] = {({ const Value t16330 = a2_12055; ({ const Value t16331[] = {TX(1092), Value(1.6)}; invoke(t16330, NM(890), SITE(10465), t16331, uint32_t(2)); }); }), ({ const Value t16332 = b_12056; ({ const Value t16333[] = {TX(1092), Value(1.6)}; invoke(t16332, NM(890), SITE(10466), t16333, uint32_t(2)); }); })}; invoke(t16328, NM(232), SITE(10467), t16329, uint32_t(2)); }); })});
(void)({ const Value t16334 = S37_12053; ({ const Value t16335[] = {({ const Value t16336 = b_12056; invoke(t16336, NM(892), SITE(10468), nullptr, uint32_t(0)); })}; invoke(t16334, NM(283), SITE(10469), t16335, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16337 = v_12054; ({ const Value t16338[] = {a2_12055}; invoke(t16337, NM(899), SITE(10470), t16338, uint32_t(1)); }); })});
(void)({ const Value t16339 = v_12054; invoke(t16339, NM(900), SITE(10471), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16340 = S37_12053; ({ const Value t16341[] = {Value(1.4)}; invoke(t16340, NM(822), SITE(10472), t16341, uint32_t(1)); }); })});
(void)({ const Value t16342 = v_12054; invoke(t16342, NM(901), SITE(10473), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29534
static Sleeper g1061(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12068 = c[0]; 
Value l_12069 = ({ const Value t16439[] = {S37_12068, TX(665), Value(3.0)}; call(G.group2_923, undefined, t16439, uint32_t(3)); });
(void)(co_await Each{({ const Value t16440 = S37_12068; ({ Arr* t16441 = array(1); spread(t16441, ({ const Value t16442 = l_12069; ({ const Value t16443[] = {Value(function(w1062, "", 2, {S37_12068}, 2))}; invoke(t16442, NM(41), SITE(10552), t16443, uint32_t(1)); }); })); const Value t16441r = invoke(t16440, NM(232), SITE(10553), t16441->a, uint32_t(t16441->n)); keep(t16441); t16441r; }); })});
(void)({ const Value t16444 = l_12069; ({ const Value t16445[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16444, NM(12), SITE(10554), t16445, uint32_t(1)); }); });
Value u_12070 = ({ const Value t16446 = S37_12068; ({ const Value t16447[] = {TX(1112), add(get(S37_12068, NM(0), SITE(10555)), Value(14.0)), Value(26.8), made(SHAPE(226), {Value(13.0), Value(20.0)})}; invoke(t16446, NM(895), SITE(10556), t16447, uint32_t(4)); }); });
double t_12071 = 0.0;
(void)(co_await Each{({ const Value t16448 = S37_12068; ({ const Value t16449[] = {Value(1.0)}; invoke(t16448, NM(822), SITE(10557), t16449, uint32_t(1)); }); })});
(void)({ const Value t16450 = l_12069; ({ const Value t16451[] = {Value(function(w1064, "", 1, {}, 2))}; invoke(t16450, NM(12), SITE(10558), t16451, uint32_t(1)); }); });
(void)({ const Value t16452 = S37_12068; ({ const Value t16453[] = {TX(967), Value((-14.0)), element(l_12069, 0.0)}; invoke(t16452, NM(870), SITE(10559), t16453, uint32_t(3)); }); });
while ((t_12071 < 1.0)) {
{
(void)(t_12071 = ({ double t16454 = t_12071; (t16454 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16457 = ({ double t16456 = ({ Value t16455 = add(get(S37_12068, NM(0), SITE(10560)), Value(14.0)); (num(t16455) - (22.0 * t_12071)); }); (t16456 + (2.0 * std::sin((t_12071 * 9.0)))); }); set(u_12070, NM(0), Value(t16457), SITE(10561)); t16457; });
(void)({ const double t16459 = ({ double t16458 = (13.0 + (2.0 * std::sin((t_12071 * 14.0)))); (t16458 + ((t_12071 > 0.85) ? ((t_12071 - 0.85) * 90.0) : 0.0)); }); set(u_12070, NM(603), Value(t16459), SITE(10562)); t16459; });
}
}
(void)({ const bool t16460 = true; set(u_12070, NM(896), Value(t16460), SITE(10563)); t16460; });
(void)({ const Value t16461 = l_12069; ({ const Value t16462[] = {Value(function(w1065, "", 1, {}, 2))}; invoke(t16461, NM(12), SITE(10564), t16462, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16463 = S37_12068; ({ const Value t16464[] = {({ const Value t16465 = element(l_12069, 0.0); ({ const Value t16466[] = {TX(907), Value(2.0)}; invoke(t16465, NM(890), SITE(10565), t16466, uint32_t(2)); }); }), ({ const Value t16467 = element(l_12069, 1.0); ({ const Value t16468[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t16467, NM(890), SITE(10566), t16468, uint32_t(3)); }); }), ({ const Value t16469 = element(l_12069, 2.0); ({ const Value t16470[] = {TX(773), Value(3.0)}; invoke(t16469, NM(890), SITE(10567), t16470, uint32_t(2)); }); })}; invoke(t16463, NM(232), SITE(10568), t16464, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16471 = S37_12068; ({ Arr* t16472 = array(1); spread(t16472, ({ const Value t16473 = l_12069; ({ const Value t16474[] = {Value(function(w1066, "", 1, {S37_12068}, 2))}; invoke(t16473, NM(41), SITE(10569), t16474, uint32_t(1)); }); })); const Value t16472r = invoke(t16471, NM(232), SITE(10570), t16472->a, uint32_t(t16472->n)); keep(t16472); t16472r; }); })});
co_return undefined;
}
Value w1061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30084
Value w1119(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];   
return ({ const bool t17606 = less(get(get(S37_12193, NM(907), SITE(11376)), NM(915), SITE(11377)), Value(0.4), 1); t17606 ? Value(t17606) : get(get(S37_12193, NM(907), SITE(11378)), NM(753), SITE(11379)); });
}
// function 30270
Value w1144(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12246 = c[0]; Value i_12247 = c[1]; 
(void)({ const Value t17997 = TX(564); set(m3_12246, NM(914), t17997, SITE(11671)); t17997; });
(void)({ const double t17998 = 1.0; set(m3_12246, NM(727), Value(t17998), SITE(11672)); t17998; });
if (less(i_12247, Value(3.0), 0)) {
{
(void)({ const double t17999 = (equal(i_12247, Value(1.0)) ? 2.35 : 1.0); set(m3_12246, NM(603), Value(t17999), SITE(11673)); t17999; });
(void)({ const Value t18000 = get(S37_12239, NM(74), SITE(11674)); set(m3_12246, NM(74), t18000, SITE(11675)); t18000; });
}
}
return undefined;
}
// back4 30424
Value f1168(Value S37_12286) { 
return get(S37_12286, NM(508), SITE(11893));
}
Value w1168(const Call& c) { (void)c; const Value S37_12286 = c.fn->held_()[0]; return Value(f1168(S37_12286)); }
// function 30640
static Sleeper g1187(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12353 = c.fn->held_()[0]; const Value i_12354 = c.fn->held_()[1]; const Value l_12349 = c.fn->held_()[2]; const Value S37_12347 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18608 = a2_12353; ({ const Value t18609[] = {Value(({ double t18610 = (num(get(G.WC_898, NM(826), SITE(12037))) - 1.1); (t18610 - (num(i_12354) * 0.75)); })), get(G.Z_938, NM(310), SITE(12038))}; invoke(t18608, NM(886), SITE(12039), t18609, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_12355 = lengthOf(({ const Value t18612 = l_12349; ({ const Value t18613[] = {Value(function(w1188, "", 1, {a2_12353}, 2))}; invoke(t18612, NM(4), SITE(12040), t18613, uint32_t(1)); }); }), SITE(12041));
if (!truthy(k_12355)) {
break;
}
(void)(co_await Each{({ const Value t18614 = a2_12353; ({ const Value t18615[] = {({ const Value t18616 = S37_12347; ({ const Value t18617[] = {TX(47), TX(689), TX(46), TX(922)}; invoke(t18616, NM(887), SITE(12042), t18617, uint32_t(4)); }); }), ({ const Value t18618 = S37_12347; ({ const Value t18619[] = {Value(2.0), Value(4.0)}; invoke(t18618, NM(86), SITE(12043), t18619, uint32_t(2)); }); })}; invoke(t18614, NM(890), SITE(12044), t18615, uint32_t(2)); }); })});
double to_12356 = (({ double t18620 = (num(get(G.WC_898, NM(826), SITE(12045))) - 1.1); (t18620 - (num(k_12355) * 0.75)); }) + 0.75);
if (((to_12356 - num(get(a2_12353, NM(0), SITE(12046)))) > 0.3)) {
(void)(co_await Each{({ const Value t18621 = a2_12353; ({ const Value t18622[] = {Value(to_12356), get(G.Z_938, NM(310), SITE(12047))}; invoke(t18621, NM(886), SITE(12048), t18622, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t18623[] = {S37_12347, a2_12353, ({ const Value t18624 = S37_12347; ({ const Value t18625[] = {Value(9.0), Value(18.0)}; invoke(t18624, NM(86), SITE(12049), t18625, uint32_t(2)); }); })}; call(G.toilet_5337, undefined, t18623, uint32_t(3)); })});
(void)({ const bool t18626 = true; set(a2_12353, NM(825), Value(t18626), SITE(12050)); t18626; });
(void)({ const Value t18627 = a2_12353; const Value t18629 = get(t18627, NM(0), SITE(12051)); const Value t18630 = add(t18629, Value(0.1)); set(t18627, NM(0), t18630, SITE(12052)); t18630; });
(void)(co_await Each{({ const Value t18631 = a2_12353; ({ const Value t18632[] = {add(get(a2_12353, NM(0), SITE(12053)), Value(0.8)), get(G.Z_938, NM(79), SITE(12054))}; invoke(t18631, NM(886), SITE(12055), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18633 = a2_12353; ({ const Value t18634[] = {Value(1.0)}; invoke(t18633, NM(892), SITE(12056), t18634, uint32_t(1)); }); })});
co_return undefined;
}
Value w1187(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1187(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30695
static Sleeper g1197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12376 = c[0]; 
Value a2_12377 = ({ const Value t18735 = S37_12376; ({ const Value t18736[] = {({ const Value t18737 = S37_12376; ({ const Value t18738[] = {TX(925), TX(16), TX(653), TX(702)}; invoke(t18737, NM(887), SITE(12117), t18738, uint32_t(4)); }); }), TX(35)}; invoke(t18735, NM(888), SITE(12118), t18736, uint32_t(2)); }); }); Value b_12378 = (truthy(({ const Value t18743 = S37_12376; ({ const Value t18744[] = {Value(0.5)}; invoke(t18743, NM(571), SITE(12121), t18744, uint32_t(1)); }); })) ? ({ const Value t18739 = S37_12376; ({ const Value t18740[] = {({ const Value t18741 = S37_12376; ({ const Value t18742[] = {TX(867), TX(653)}; invoke(t18741, NM(887), SITE(12119), t18742, uint32_t(2)); }); }), TX(35)}; invoke(t18739, NM(888), SITE(12120), t18740, uint32_t(2)); }); }) : null);
if (truthy(b_12378)) {
(void)({ const Value t18745 = S37_12376; ({ const Value t18746[] = {({ const Value t18747 = b_12378; ({ const Value t18748[] = {Value((G.SCOPE_902 - 1.6)), Value(27.0)}; invoke(t18747, NM(886), SITE(12122), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(283), SITE(12123), t18746, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18749 = a2_12377; ({ const Value t18750[] = {Value((G.SCOPE_902 - 0.55)), Value(27.35)}; invoke(t18749, NM(886), SITE(12124), t18750, uint32_t(2)); }); })});
(void)({ const double t18751 = 1.0; set(a2_12377, NM(85), Value(t18751), SITE(12125)); t18751; });
if (less(get(a2_12377, NM(107), SITE(12126)), Value(0.8), 0)) {
(void)({ const double t18752 = 0.0; set(a2_12377, NM(603), Value(t18752), SITE(12127)); t18752; });
}
(void)({ const Value t18753 = S37_12376; ({ const Value t18754[] = {TX(932), Value((-28.0)), a2_12377}; invoke(t18753, NM(870), SITE(12128), t18754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18755 = a2_12377; ({ const Value t18756[] = {TX(663), Value(1.0)}; invoke(t18755, NM(890), SITE(12129), t18756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18757 = a2_12377; ({ const Value t18758[] = {TX(941), ({ const Value t18759 = S37_12376; ({ const Value t18760[] = {Value(9.0), Value(18.0)}; invoke(t18759, NM(86), SITE(12130), t18760, uint32_t(2)); }); })}; invoke(t18757, NM(890), SITE(12131), t18758, uint32_t(2)); }); })});
if (truthy(b_12378)) {
{
(void)({ const double t18761 = 1.0; set(b_12378, NM(85), Value(t18761), SITE(12132)); t18761; });
(void)(co_await Each{({ const Value t18762 = S37_12376; ({ const Value t18763[] = {({ const Value t18764 = a2_12377; ({ const Value t18765[] = {TX(452), Value(2.4)}; invoke(t18764, NM(890), SITE(12133), t18765, uint32_t(2)); }); }), ({ const Value t18766 = b_12378; ({ const Value t18767[] = {TX(940), Value(1.6)}; invoke(t18766, NM(890), SITE(12134), t18767, uint32_t(2)); }); })}; invoke(t18762, NM(232), SITE(12135), t18763, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t18768 = S37_12376; ({ Arr* t18769 = array(2); t18769->push(({ const Value t18770 = a2_12377; ({ const Value t18771[] = {Value((-1.0))}; invoke(t18770, NM(892), SITE(12136), t18771, uint32_t(1)); }); })); spread(t18769, (truthy(b_12378) ? listed({({ const Value t18772 = b_12378; ({ const Value t18773[] = {Value((-1.0))}; invoke(t18772, NM(892), SITE(12137), t18773, uint32_t(1)); }); })}) : Value(array()))); const Value t18769r = invoke(t18768, NM(232), SITE(12138), t18769->a, uint32_t(t18769->n)); keep(t18769); t18769r; }); })});
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33221
Value w1361(const Call& c) { (void)c;     Value a2_12898 = c[0]; 
return ({ const Value t22031 = a2_12898; ({ const Value t22032[] = {TX(712), Value(2.0)}; invoke(t22031, NM(890), SITE(14255), t22032, uint32_t(2)); }); });
}
// function 33222
Value w1362(const Call& c) { (void)c;     Value a2_12899 = c[0]; 
return ({ const Value t22033 = a2_12899; ({ const Value t22034[] = {Value(1.0)}; invoke(t22033, NM(892), SITE(14256), t22034, uint32_t(1)); }); });
}
// function 33261
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12922 = c[0]; 
Value l_12923 = ({ const Value t22128[] = {S37_12922, listed({TX(653), TX(867), TX(925), TX(893)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_949, undefined, t22128, uint32_t(5)); }); Value w_12924 = ({ const Value t22129 = S37_12922; ({ const Value t22130[] = {TX(660), TX(32)}; invoke(t22129, NM(888), SITE(14315), t22130, uint32_t(2)); }); }); Value s2_12925 = ({ const Value t22131 = S37_12922; ({ const Value t22132[] = {TX(1110), add(get(S37_12922, NM(0), SITE(14316)), Value(3.0)), get(S37_12922, NM(74), SITE(14317))}; invoke(t22131, NM(895), SITE(14318), t22132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22133 = S37_12922; ({ Arr* t22134 = array(2); t22134->push(({ const Value t22135 = w_12924; ({ const Value t22136[] = {add(get(S37_12922, NM(0), SITE(14319)), Value(2.6)), get(S37_12922, NM(74), SITE(14320))}; invoke(t22135, NM(886), SITE(14321), t22136, uint32_t(2)); }); })); spread(t22134, ({ const Value t22137 = l_12923; ({ const Value t22138[] = {Value(function(w1372, "", 2, {S37_12922}, 2))}; invoke(t22137, NM(41), SITE(14322), t22138, uint32_t(1)); }); })); const Value t22134r = invoke(t22133, NM(232), SITE(14323), t22134->a, uint32_t(t22134->n)); keep(t22134); t22134r; }); })});
(void)({ const double t22139 = (-1.0); set(w_12924, NM(85), Value(t22139), SITE(14324)); t22139; });
(void)({ const Value t22140 = S37_12922; ({ const Value t22141[] = {TX(1120), Value((-20.0)), s2_12925}; invoke(t22140, NM(870), SITE(14325), t22141, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22142 = w_12924; ({ const Value t22143[] = {TX(771), Value(2.4)}; invoke(t22142, NM(890), SITE(14326), t22143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22144 = S37_12922; ({ Arr* t22145 = array(2); t22145->push(({ const Value t22146 = w_12924; ({ const Value t22147[] = {TX(452), Value(3.0)}; invoke(t22146, NM(890), SITE(14327), t22147, uint32_t(2)); }); })); spread(t22145, ({ const Value t22148 = l_12923; ({ const Value t22149[] = {Value(function(w1373, "", 1, {}, 2))}; invoke(t22148, NM(41), SITE(14328), t22149, uint32_t(1)); }); })); const Value t22145r = invoke(t22144, NM(232), SITE(14329), t22145->a, uint32_t(t22145->n)); keep(t22145); t22145r; }); })});
(void)(co_await Each{({ const Value t22150 = S37_12922; ({ Arr* t22151 = array(2); t22151->push(({ const Value t22152 = w_12924; ({ const Value t22153[] = {TX(901), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t22152, NM(890), SITE(14330), t22153, uint32_t(3)); }); })); spread(t22151, ({ const Value t22154 = l_12923; ({ const Value t22155[] = {Value(function(w1374, "", 1, {S37_12922}, 2))}; invoke(t22154, NM(41), SITE(14331), t22155, uint32_t(1)); }); })); const Value t22151r = invoke(t22150, NM(232), SITE(14332), t22151->a, uint32_t(t22151->n)); keep(t22151); t22151r; }); })});
(void)({ const bool t22156 = true; set(s2_12925, NM(896), Value(t22156), SITE(14333)); t22156; });
(void)(co_await Each{({ const Value t22157 = w_12924; ({ const Value t22158[] = {TX(797), Value(1.6)}; invoke(t22157, NM(890), SITE(14334), t22158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22159 = S37_12922; ({ Arr* t22160 = array(1); spread(t22160, ({ const Value t22161 = l_12923; ({ const Value t22162[] = {Value(function(w1375, "", 1, {S37_12922}, 2))}; invoke(t22161, NM(41), SITE(14335), t22162, uint32_t(1)); }); })); const Value t22160r = invoke(t22159, NM(232), SITE(14336), t22160->a, uint32_t(t22160->n)); keep(t22160); t22160r; }); })});
(void)(co_await Each{({ const Value t22163 = S37_12922; ({ Arr* t22164 = array(2); t22164->push(({ const Value t22165 = w_12924; invoke(t22165, NM(420), SITE(14337), nullptr, uint32_t(0)); })); spread(t22164, ({ const Value t22166 = l_12923; ({ const Value t22167[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t22166, NM(41), SITE(14338), t22167, uint32_t(1)); }); })); const Value t22164r = invoke(t22163, NM(232), SITE(14339), t22164->a, uint32_t(t22164->n)); keep(t22164); t22164r; }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cast 37381
Value f1458(Value list4_13451, double W6_13452, double H5_13453, double s2_13454, double x02_13455, Value high4_13456) { Globals& G = *now_; 
Value out7_13457 = listed({({ const Value t23465[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15491)), t23465, uint32_t(1)); }), ({ const Value t23466[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15492)), t23466, uint32_t(1)); }), null, null});
for (Walk t23467(list4_13451); t23467.next();) { Value f3_13458 = t23467.now();
{
if (equal(get(f3_13458, NM(9), SITE(15493)), TX(1335))) {
{
(void)({ const Value t23468 = listed({get(f3_13458, NM(107), SITE(15494)), get(f3_13458, NM(174), SITE(15495))}); put(out7_13457, Value(3.0), t23468); t23468; });
continue;
}
}
if (!truthy(({ const Value t23469 = regex(TX(1336), ""); ({ const Value t23470[] = {get(f3_13458, NM(9), SITE(15496))}; invoke(t23469, NM(186), SITE(15497), t23470, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_13458, NM(9), SITE(15498)), TX(1337))) {
(void)({ const Value t23472 = out7_13457; const Value t23473 = Value(2.0); Value t23471 = element(t23472, t23473); if (!truthy(t23471)) { t23471 = ({ const Value t23474[] = {Value((W6_13452 * H5_13453))}; construct(global(NM(485), SITE(15499)), t23474, uint32_t(1)); }); put(t23472, t23473, t23471); } t23471; });
}
(void)f1451(f3_13458, W6_13452, H5_13453, s2_13454, x02_13455, high4_13456, element(out7_13457, ({ Value t23475 = made(SHAPE(276), {Value(0.0), Value(1.0), Value(2.0)}); element(t23475, get(f3_13458, NM(9), SITE(15500))); })));
}
}
for (Walk t23476(list4_13451); t23476.next();) { Value f3_13459 = t23476.now();
if ((equal(get(f3_13459, NM(9), SITE(15501)), TX(1338)) || equal(get(f3_13459, NM(9), SITE(15502)), TX(1339)))) {
for (Walk t23477(get(f3_13459, NM(205), SITE(15503))); t23477.next();) { Value L2_13460 = t23477.now();
{
if (less(lengthOf(L2_13460, SITE(15504)), Value(2.0), 0)) {
continue;
}
Value at11_13461 = listed({Value(0.0)});
{ double n3_13474 = 1.0;
for (; ({ double t23479 = n3_13474; less(Value(t23479), lengthOf(L2_13460, SITE(15505)), 0); }); (n3_13474 = (n3_13474 + 1.0))) {
(void)({ const Value t23480 = at11_13461; ({ const Value t23481[] = {({ Value t23485 = element(at11_13461, (n3_13474 - 1.0)); add(t23485, Value(({ double t23484 = ({ Value t23482 = element(element(L2_13460, n3_13474), 0.0); (num(t23482) - num(element(element(L2_13460, (n3_13474 - 1.0)), 0.0))); }); Jhypot(t23484, ({ Value t23483 = element(element(L2_13460, n3_13474), 1.0); (num(t23483) - num(element(element(L2_13460, (n3_13474 - 1.0)), 1.0))); })); }))); })}; invoke(t23480, NM(5), SITE(15506), t23481, uint32_t(1)); }); });
} }
Value all6_13462 = ({ const Value t23486 = element(at11_13461, (num(lengthOf(at11_13461, SITE(15507))) - 1.0)); truthy(t23486) ? t23486 : Value(1.0); }); Value R3_13463 = ({ Value t23487 = get(f3_13459, NM(174), SITE(15508)); add(t23487, get(f3_13459, NM(59), SITE(15509))); }); Value lx2_13464 = ({ const Value t23488 = L2_13460; ({ const Value t23489[] = {Value(function(w1459, "", 1, {}, 2))}; invoke(t23488, NM(41), SITE(15510), t23489, uint32_t(1)); }); }); Value ly2_13465 = ({ const Value t23490 = L2_13460; ({ const Value t23491[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t23490, NM(41), SITE(15511), t23491, uint32_t(1)); }); }); double bx2_13466 = Jmax(0.0, (std::floor((((num(({ const Value t23492 = global(NM(39), SITE(15512)); ({ Arr* t23493 = array(1); spread(t23493, lx2_13464); const Value t23493r = invoke(t23492, NM(251), SITE(15513), t23493->a, uint32_t(t23493->n)); keep(t23493); t23493r; }); })) - num(R3_13463)) - x02_13455) * s2_13454)) - 1.0)); double by2_13467 = Jmax(0.0, (std::floor((((num(high4_13456) - num(({ const Value t23494 = global(NM(39), SITE(15514)); ({ Arr* t23495 = array(1); spread(t23495, ly2_13465); const Value t23495r = invoke(t23494, NM(252), SITE(15515), t23495->a, uint32_t(t23495->n)); keep(t23495); t23495r; }); }))) - num(R3_13463)) * s2_13454)) - 1.0)); double bw_13468 = (Jmin(W6_13452, (std::ceil(((num(add(({ const Value t23496 = global(NM(39), SITE(15516)); ({ Arr* t23497 = array(1); spread(t23497, lx2_13464); const Value t23497r = invoke(t23496, NM(252), SITE(15517), t23497->a, uint32_t(t23497->n)); keep(t23497); t23497r; }); }), R3_13463)) - x02_13455) * s2_13454)) + 2.0)) - bx2_13466); double bh_13469 = (Jmin(H5_13453, (std::ceil((num(add(Value((num(high4_13456) - num(({ const Value t23498 = global(NM(39), SITE(15518)); ({ Arr* t23499 = array(1); spread(t23499, ly2_13465); const Value t23499r = invoke(t23498, NM(251), SITE(15519), t23499->a, uint32_t(t23499->n)); keep(t23499); t23499r; }); })))), R3_13463)) * s2_13454)) + 2.0)) - by2_13467);
if (!((bw_13468 > 0.0) && (bh_13469 > 0.0))) {
continue;
}
Value DM_13470 = ({ const Value t23501 = ({ const Value t23500[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(397), SITE(15520)), t23500, uint32_t(1)); }); ({ const Value t23502[] = {Value((-1.0))}; invoke(t23501, NM(134), SITE(15521), t23502, uint32_t(1)); }); }); Value DS_13471 = ({ const Value t23503[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(996), SITE(15522)), t23503, uint32_t(1)); }); Value DU_13472 = ({ const Value t23504[] = {Value((bw_13468 * bh_13469))}; construct(global(NM(397), SITE(15523)), t23504, uint32_t(1)); });
{ double n3_13477 = 1.0;
for (; ({ double t23506 = n3_13477; less(Value(t23506), lengthOf(L2_13460, SITE(15524)), 0); }); (n3_13477 = (n3_13477 + 1.0))) {
{
const Value t23507 = listOf(element(L2_13460, (n3_13477 - 1.0))); Value a2_13478 = element(t23507, 0.0); Value b_13479 = element(t23507, 1.0); const Value t23508 = listOf(element(L2_13460, n3_13477)); Value c2_13480 = element(t23508, 0.0); Value d_13481 = element(t23508, 1.0); double ux_13482 = (num(c2_13480) - num(a2_13478)); double uy_13483 = (num(d_13481) - num(b_13479)); double l2_13484 = ((ux_13482 * ux_13482) + (uy_13483 * uy_13483));
if ((l2_13484 < 0.000001)) {
continue;
}
double X02_13485 = Jmax(0.0, std::floor((((Jmin(num(a2_13478), num(c2_13480)) - num(R3_13463)) - x02_13455) * s2_13454))); double X12_13486 = Jmin((W6_13452 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_13478), num(c2_13480))), R3_13463)) - x02_13455) * s2_13454))); double Y02_13487 = Jmax(0.0, std::floor((((num(high4_13456) - Jmax(num(b_13479), num(d_13481))) - num(R3_13463)) * s2_13454))); double Y12_13488 = Jmin((H5_13453 - 1.0), std::ceil((num(add(Value((num(high4_13456) - Jmin(num(b_13479), num(d_13481)))), R3_13463)) * s2_13454)));
{ double Y_13489 = Y02_13487;
for (; (Y_13489 <= Y12_13488); (Y_13489 = (Y_13489 + 1.0))) {
{ double X_13490 = X02_13485;
for (; (X_13490 <= X12_13486); (X_13490 = (X_13490 + 1.0))) {
{
double x_13491 = (x02_13455 + (X_13490 / s2_13454)); double y_13492 = (num(high4_13456) - (Y_13489 / s2_13454)); double t0_13493 = (({ double t23511 = ((x_13491 - num(a2_13478)) * ux_13482); (t23511 + ((y_13492 - num(b_13479)) * uy_13483)); }) / l2_13484); double t_13494 = ((t0_13493 < 0.0) ? 0.0 : ((t0_13493 > 1.0) ? 1.0 : t0_13493)); double dx_13495 = ((x_13491 - num(a2_13478)) - (ux_13482 * t_13494)); double dy_13496 = ((y_13492 - num(b_13479)) - (uy_13483 * t_13494)); double m3_13497 = ((dx_13495 * dx_13495) + (dy_13496 * dy_13496));
if ((m3_13497 > (num(R3_13463) * num(R3_13463)))) {
continue;
}
double o_13498 = (({ double t23512 = ((Y_13489 - by2_13467) * bw_13468); (t23512 + X_13490); }) - bx2_13466); Value q2_13499 = element(DM_13470, o_13498);
if ((less(q2_13499, Value(0.0), 3) && less(q2_13499, Value(m3_13497), 2))) {
continue;
}
bool past_13500 = (((t0_13493 < 0.0) && (n3_13477 == 1.0)) || ((t0_13493 > 1.0) && ({ double t23513 = n3_13477; (t23513 == (num(lengthOf(L2_13460, SITE(15525))) - 1.0)); })));
(void)({ const double t23514 = m3_13497; put(DM_13470, Value(o_13498), Value(t23514)); t23514; });
(void)({ const double t23515 = (past_13500 ? 0.0 : (((((dy_13496 * ux_13482) - (dx_13495 * uy_13483)) / std::sqrt(l2_13484)) < 0.0) ? 1.0 : (-1.0))); put(DS_13471, Value(o_13498), Value(t23515)); t23515; });
(void)({ const double t23516 = (num(add(element(at11_13461, (n3_13477 - 1.0)), Value((t_13494 * std::sqrt(l2_13484))))) / num(all6_13462)); put(DU_13472, Value(o_13498), Value(t23516)); t23516; });
}
} }
} }
}
} }
Value to_13473 = element(out7_13457, (equal(get(f3_13459, NM(9), SITE(15526)), TX(1338)) ? 0.0 : 1.0));
{ double k_13501 = 0.0;
for (; ({ double t23518 = k_13501; less(Value(t23518), lengthOf(DM_13470, SITE(15527)), 0); }); (k_13501 = (k_13501 + 1.0))) {
{
Value m3_13502 = element(DM_13470, k_13501); Value side7_13503 = element(DS_13471, k_13501); Value u_13504 = element(DU_13472, k_13501);
if ((less(m3_13502, Value(0.0), 0) || !truthy(side7_13503))) {
continue;
}
double o_13505 = (({ double t23519 = ((double(i32((k_13501 / bw_13468)) | i32(0.0)) + by2_13467) * W6_13452); (t23519 + Jmod(k_13501, bw_13468)); }) + bx2_13466); double e_13506 = (std::sqrt(num(m3_13502)) * num(side7_13503)); double on13_13507 = ({ double t23528 = ({ double t23525 = ({ Value t23523 = ({ const Value t23520[] = {Value(({ double t23521 = (e_13506 + (num(get(f3_13459, NM(59), SITE(15528))) / 2.0)); (t23521 / num(get(f3_13459, NM(59), SITE(15529)))); }))}; call(G.ease4_1043, undefined, t23520, uint32_t(1)); }); (num(t23523) * (1.0 - num(({ const Value t23522[] = {Value((e_13506 / num(get(f3_13459, NM(174), SITE(15530)))))}; call(G.ease4_1043, undefined, t23522, uint32_t(1)); })))); }); (t23525 * num((less(get(f3_13459, NM(100), SITE(15532)), Value(0.0), 1) ? ({ const Value t23524[] = {Value((num(u_13504) / num(get(f3_13459, NM(100), SITE(15531)))))}; call(G.ease4_1043, undefined, t23524, uint32_t(1)); }) : Value(1.0)))); }); (t23528 * num((less(get(f3_13459, NM(169), SITE(15534)), Value(0.0), 1) ? ({ const Value t23526[] = {Value(({ double t23527 = (1.0 - num(u_13504)); (t23527 / num(get(f3_13459, NM(169), SITE(15533)))); }))}; call(G.ease4_1043, undefined, t23526, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23530 = (1.0 - ({ double t23529 = (1.0 - num(element(to_13473, o_13505))); (t23529 * (1.0 - (num(get(f3_13459, NM(107), SITE(15535))) * on13_13507))); })); put(to_13473, Value(o_13505), Value(t23530)); t23530; });
}
} }
}
}
}
}
return out7_13457;
}
// band5 42583
Value f1621(Value Yb_14704, Value thick_14705, Value paint4_14706, Value c2_14664, Value pts3_14673, Value m3_14675) { 
(void)({ const Value t26834 = c2_14664; invoke(t26834, NM(132), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26835 = pts3_14673; ({ const Value t26836[] = {Value(function(w1622, "", 2, {c2_14664, Yb_14704}, 2))}; invoke(t26835, NM(12), SITE(17758), t26836, uint32_t(1)); }); });
{ Value i_14709 = lengthOf(pts3_14673, SITE(17759));
for (; truthy(({ const double t26838 = num(i_14709); i_14709 = Value((t26838 - 1.0)); t26838; })); ) {
(void)({ const Value t26839 = c2_14664; ({ const Value t26840[] = {element(element(pts3_14673, i_14709), 0.0), ({ Value t26843 = ({ const Value t26841[] = {element(pts3_14673, i_14709)}; call(Yb_14704, undefined, t26841, uint32_t(1)); }); add(t26843, Value((num(({ const Value t26842[] = {element(element(pts3_14673, i_14709), 3.0)}; call(thick_14705, undefined, t26842, uint32_t(1)); })) * num(m3_14675)))); })}; invoke(t26839, NM(138), SITE(17760), t26840, uint32_t(2)); }); });
} }
(void)({ const Value t26844 = c2_14664; invoke(t26844, NM(137), SITE(17761), nullptr, uint32_t(0)); });
(void)({ const Value t26845 = paint4_14706; set(c2_14664, NM(49), t26845, SITE(17762)); t26845; });
(void)({ const Value t26846 = c2_14664; invoke(t26846, NM(134), SITE(17763), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44842
Value w1777(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15842 = c.fn->held_()[0]; const double W6_15814 = num(c.fn->held_()[1]); const double e_15843 = num(c.fn->held_()[2]); const Value kind3_15807 = c.fn->held_()[3];  Value x_15844 = c[0]; Value y_15845 = c[1]; 
(void)({ const Value t28433[] = {x_15844, y_15845}; call(q2_15842, undefined, t28433, uint32_t(2)); });
(void)(G.A_1198 = Value(({ Value t28439 = G.A_1198; (num(t28439) * ({ double t28438 = ({ Value t28436 = ({ const Value t28434[] = {Value(Jmin(num(x_15844), (W6_15814 - num(x_15844)))), Value(0.0), Value((e_15843 * W6_15814))}; call(G.ease_28, undefined, t28434, uint32_t(3)); }); (num(t28436) * (1.0 - num(({ const Value t28435[] = {y_15845, Value(0.9), Value(0.995)}; call(G.ease_28, undefined, t28435, uint32_t(3)); })))); }); (t28438 * num((((equal(kind3_15807, TX(1587)) || equal(kind3_15807, TX(1588))) || equal(kind3_15807, TX(328))) ? Value(1.0) : ({ const Value t28437[] = {y_15845, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t28437, uint32_t(3)); })))); })); })));
return undefined;
}
// function 48812
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16839 = c[0]; Value p_16840 = c[1]; 
return ({ const Value t30266[] = {L2_16621, get(L2_16621, NM(68), SITE(19534)), Value((num(r_16839) * 0.97)), p_16840}; call(G.window__1353, undefined, t30266, uint32_t(4)); });
}
// hornOn 49774
Value f1868(Value w_17078, double dark4_17079) { Globals& G = *now_; if (missing(dark4_17079)) dark4_17079 = 0.0; 
Value l_17080 = ({ const Value t30600[] = {w_17078}; call(G.landOf_1420, undefined, t30600, uint32_t(1)); }); Value t_17081 = ({ const Value t30601 = get(get(l_17080, NM(555), SITE(19779)), NM(94), SITE(19780)); !t30601.none() ? t30601 : Value(0.0); });
(void)({ const Value t30602 = get(get(l_17080, NM(555), SITE(19781)), NM(1296), SITE(19782)); invoke(t30602, NM(753), SITE(19783), nullptr, uint32_t(0)); });
if (((num(t_17081) - num(({ const Value t30603 = get(l_17080, NM(1297), SITE(19784)); !t30603.none() ? t30603 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t30604 = t_17081; set(l_17080, NM(1297), t30604, SITE(19785)); t30604; });
if ((dark4_17079 < 0.4)) {
(void)({ const Value t30605 = get(l_17080, NM(465), SITE(19786)); invoke(t30605, NM(1298), SITE(19787), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t30610 = ({ const Value t30607 = ({ const Value t30606 = get(l_17080, NM(1140), SITE(19788)); truthy(t30606) ? t30606 : Value(array()); }); ({ const Value t30608[] = {Value(function(w1869, "", 1, {l_17080}, 2))}; invoke(t30607, NM(8), SITE(19789), t30608, uint32_t(1)); }); }); !truthy(t30610) ? t30610 : Value(less(({ const Value t30609[] = {get(w_17078, NM(72), SITE(19790)), Value(990.0), Value(double(i32(num(t_17081)) | i32(0.0)))}; call(G.hash_29, undefined, t30609, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t30611 = get(l_17080, NM(1299), SITE(19791)); ({ const Value t30612[] = {made(SHAPE(331), {TX(495), Value(60.0), Value((num(({ const Value t30613[] = {Value(double(i32(num(t_17081)) | i32(0.0)))}; call(G.hash_29, undefined, t30613, uint32_t(1)); })) - 0.5))})}; invoke(t30611, NM(5), SITE(19792), t30612, uint32_t(1)); }); });
}
return undefined;
}
// fits3 51954
bool f1977(double X_18214, Value z_18215, Value what_18216, bool far6_18217, Value RR_18218, Value world_17095, Box* land_17111, Value rill_17167, Box* seaNow_17211) { 
return (!truthy(({ const Value t34390 = ({ const bool t34382 = less(z_18215, Value(45.0), 1); !t34382 ? Value(t34382) : (truthy(({ Value t34379; t34379 = ({ const Value t34380 = get(get(world_17095, NM(62), SITE(22167)), NM(1401), SITE(22168)); if (t34380.none()) goto L34378; ({ const Value t34381[] = {what_18216}; invoke(t34380, NM(10), SITE(22169), t34381, uint32_t(1)); }); }); L34378: t34379; })) ? Value(({ Value t34355 = ({ const Value t34352 = land_17111->v; ({ const Value t34353[] = {Value(X_18214), z_18215}; invoke(t34352, NM(6), SITE(22157), t34353, uint32_t(2)); }); }); less(t34355, Value((num(({ const Value t34354 = rill_17167; truthy(t34354) ? t34354 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t34375; t34375 = ({ const Value t34376 = get(get(world_17095, NM(62), SITE(22164)), NM(1400), SITE(22165)); if (t34376.none()) goto L34374; ({ const Value t34377[] = {what_18216}; invoke(t34376, NM(10), SITE(22166), t34377, uint32_t(1)); }); }); L34374: t34375; })) ? Value(({ Value t34359 = ({ const Value t34356 = land_17111->v; ({ const Value t34357[] = {Value(X_18214), z_18215}; invoke(t34356, NM(6), SITE(22158), t34357, uint32_t(2)); }); }); less(t34359, add(({ const Value t34358 = rill_17167; truthy(t34358) ? t34358 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t34373 = ({ const Value t34370 = ({ const Value t34367 = ({ const Value t34362 = seaNow_17211->v; !truthy(t34362) ? t34362 : Value(less(({ const Value t34360 = land_17111->v; ({ const Value t34361[] = {Value(X_18214), z_18215}; invoke(t34360, NM(6), SITE(22159), t34361, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t34367) ? t34367 : ({ const Value t34366 = rill_17167; !truthy(t34366) ? t34366 : Value(({ Value t34365 = ({ const Value t34363 = land_17111->v; ({ const Value t34364[] = {Value(X_18214), z_18215}; invoke(t34363, NM(6), SITE(22160), t34364, uint32_t(2)); }); }); less(t34365, add(rill_17167, Value(1.0)), 0); })); }); }); truthy(t34370) ? t34370 : Value(less(({ const Value t34368 = land_17111->v; ({ const Value t34369[] = {Value(X_18214), z_18215}; invoke(t34368, NM(270), SITE(22161), t34369, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t34373) ? t34373 : ({ const Value t34371 = get(land_17111->v, NM(302), SITE(22162)); ({ const Value t34372[] = {Value(X_18214), z_18215}; invoke(t34371, NM(463), SITE(22163), t34372, uint32_t(2)); }); }); }))); }); truthy(t34390) ? t34390 : ({ const Value t34389 = get(RR_18218, NM(17), SITE(22170)); !truthy(t34389) ? t34389 : Value((truthy(({ const Value t34387 = what_18216; ({ const Value t34388[] = {TX(187)}; invoke(t34387, NM(325), SITE(22173), t34388, uint32_t(1)); }); })) ? less(({ const Value t34383 = land_17111->v; ({ const Value t34384[] = {Value(X_18214)}; invoke(t34383, NM(17), SITE(22171), t34384, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_18216, TX(1645)) && less(({ const Value t34385 = land_17111->v; ({ const Value t34386[] = {Value(X_18214)}; invoke(t34385, NM(17), SITE(22172), t34386, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_18215, Value(52.0), 1) && far6_18217) && !truthy(({ Value t34392; t34392 = ({ const Value t34393 = get(get(world_17095, NM(62), SITE(22174)), NM(1401), SITE(22175)); if (t34393.none()) goto L34391; ({ const Value t34394[] = {what_18216}; invoke(t34393, NM(10), SITE(22176), t34394, uint32_t(1)); }); }); L34391: t34392; }))) && f1976(X_18214, z_18215, world_17095, land_17111)));
}
// pump 53050
Value f2059(double x_18769, Value y_18770, Value a2_18771, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35947 = c2_17093->v; ({ const Value t35946 = ({ const Value t35945[] = {G.WHITE8_1386, a2_18771}; call(G.css_1312, undefined, t35945, uint32_t(2)); }); set(t35947, NM(49), t35946, SITE(23075)); t35946; }); });
(void)({ const Value t35948 = c2_17093->v; ({ const Value t35949[] = {Value((x_18769 - 3.0)), Value((num(y_18770) - 5.0)), Value(5.4), Value(10.0)}; invoke(t35948, NM(235), SITE(23076), t35949, uint32_t(4)); }); });
(void)({ const Value t35950 = TX(1701); set(c2_17093->v, NM(49), t35950, SITE(23077)); t35950; });
(void)({ const Value t35951 = c2_17093->v; ({ const Value t35952[] = {Value((x_18769 - 2.0)), Value((num(y_18770) - 3.8)), Value(3.4), Value(2.6)}; invoke(t35951, NM(235), SITE(23078), t35952, uint32_t(4)); }); });
(void)({ Value t35955 = c2_17093->v; ({ const Value t35954 = ({ const Value t35953[] = {G.WHITE8_1386, a2_18771}; call(G.css_1312, undefined, t35953, uint32_t(2)); }); set(t35955, NM(131), t35954, SITE(23079)); t35954; }); });
(void)({ const double t35956 = 1.0; set(c2_17093->v, NM(135), Value(t35956), SITE(23080)); t35956; });
(void)({ const Value t35957 = c2_17093->v; invoke(t35957, NM(132), SITE(23081), nullptr, uint32_t(0)); });
(void)({ const Value t35958 = c2_17093->v; ({ const Value t35959[] = {Value((x_18769 + 2.4)), add(y_18770, Value(1.0))}; invoke(t35958, NM(139), SITE(23082), t35959, uint32_t(2)); }); });
(void)({ const Value t35960 = c2_17093->v; ({ const Value t35961[] = {Value((x_18769 + 4.0)), add(y_18770, Value(1.0))}; invoke(t35960, NM(138), SITE(23083), t35961, uint32_t(2)); }); });
(void)({ const Value t35962 = c2_17093->v; ({ const Value t35963[] = {Value((x_18769 + 4.0)), Value((num(y_18770) - 3.0))}; invoke(t35962, NM(138), SITE(23084), t35963, uint32_t(2)); }); });
(void)({ const Value t35964 = c2_17093->v; ({ const Value t35965[] = {Value((x_18769 + 3.0)), Value((num(y_18770) - 4.4))}; invoke(t35964, NM(138), SITE(23085), t35965, uint32_t(2)); }); });
(void)({ const Value t35966 = c2_17093->v; invoke(t35966, NM(136), SITE(23086), nullptr, uint32_t(0)); });
return undefined;
}
// veh 53145
Value f2067(Value o_18827_p, Value z_18828, Value H5_18829, Value beam2_18830, Box* note2_17191, Box* c2_17093, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* pale2_17181, Box* time_17108, Box* PX_17125, Box* PY_17126, Box* mo_17100, Value world_17095, Box* need3_17154, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* inTunnel_17203, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* view10_17127, Box* along3_17294, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; Box* o_18827 = box(o_18827_p); 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t36120 = note2_17191->v; ({ const Value t36121[] = {listed({TX(1705), get(o_18827->v, NM(81), SITE(23196)), z_18828, o_18827->v, get(c2_17093->v, NM(151), SITE(23197))})}; invoke(t36120, NM(5), SITE(23198), t36121, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t36122 = rests_17097->v; !truthy(t36122) ? t36122 : Value(!truthy(get(o_18827->v, NM(141), SITE(23199)))); }))) {
(void)(o_18827->v = ({ Obj* t36123 = object(2); copyInto(t36123, o_18827->v); t36123->put(NM(85), rests_17097->v); Value{t36123}; }));
}
(void)({ const Value t36124[] = {Value(function(w2068, "", 0, {Value(reinterpret_cast<uint64_t>(o_18827), 0), z_18828, H5_18829, beam2_18830, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), world_17095, Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))}; call(G.plain_308, undefined, t36124, uint32_t(1)); });
return undefined;
}
Value w2067(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_17095 = c.fn->held_()[13]; Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17094 = c.fn->held_()[29]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17096 = c.fn->held_()[32]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[84].b); return Value(f2067(c[0], c[1], c[2], c[3], note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193)); }
// climb 53237
double f2083(double z_18901, Box* PY_17126, Value world_17095, Value X3_18895, Value H02_18896, Box* PX_17125, Value X_18893, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106, Box* carX_17120, Box* s2_17116) { 
return ({ double t36319 = ({ double t36317 = f2095(({ const Value t36315 = world_17095; ({ const Value t36316[] = {X3_18895}; invoke(t36315, NM(338), SITE(23323), t36316, uint32_t(1)); }); }), Value(z_18901), yh_17122, H0_17119, f3_17114, dz_17106); (t36317 - f2095(H02_18896, Value(z_18901), yh_17122, H0_17119, f3_17114, dz_17106)); }); std::atan2(t36319, ({ Value t36318 = f2094(X3_18895, Value(z_18901), carX_17120, s2_17116, f3_17114, dz_17106); (num(t36318) - num(f2094(X_18893, Value(z_18901), carX_17120, s2_17116, f3_17114, dz_17106))); })); });
}
// lit 55316
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value K_19731 = c.fn->held_()[0];   
return ({ const Value t37814 = K_19731; ({ const Value t37815[] = {G.WARM3_262, Value(0.0)}; invoke(t37814, NM(188), SITE(24318), t37815, uint32_t(2)); }); });
}
// all6 57102
Value f2288(double d_20081, Value c2_20063, Value top2_20073, Value low9_20074) { if (missing(d_20081)) d_20081 = 0.0; 
(void)({ const Value t38403 = c2_20063; invoke(t38403, NM(132), SITE(24711), nullptr, uint32_t(0)); });
(void)({ const Value t38404 = top2_20073; ({ const Value t38405[] = {Value(function(w2289, "", 2, {c2_20063, Value(d_20081)}, 2))}; invoke(t38404, NM(12), SITE(24712), t38405, uint32_t(1)); }); });
{ double i_20084 = (num(lengthOf(low9_20074, SITE(24713))) - 1.0);
for (; (i_20084 >= 0.0); (i_20084 = (i_20084 - 1.0))) {
(void)({ const Value t38407 = c2_20063; ({ const Value t38408[] = {element(element(low9_20074, i_20084), 0.0), element(element(low9_20074, i_20084), 1.0)}; invoke(t38407, NM(138), SITE(24714), t38408, uint32_t(2)); }); });
} }
(void)({ const Value t38409 = c2_20063; invoke(t38409, NM(137), SITE(24715), nullptr, uint32_t(0)); });
return undefined;
}
// function 57118
Value w2291(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0];  Value p_20088 = c[0]; Value i_20089 = c[1]; 
return ({ const Value t38416 = c2_20063; const Value t38417 = element(t38416, (truthy(i_20089) ? TX(87) : TX(88))); ({ const Value t38418[] = {element(p_20088, 0.0), element(p_20088, 1.0)}; call(t38417, t38416, t38418, uint32_t(2)); }); });
}
// function 58878
Value w2348(const Call& c) { (void)c;   const Value W6_20522 = c.fn->held_()[0]; const Value H5_20523 = c.fn->held_()[1];  const Value t39345 = listOf(c[0]); Value u_20568 = element(t39345, 0.0); Value h4_20569 = element(t39345, 1.0); 
return listed({Value((num(W6_20522) * num(u_20568))), Value((num(H5_20523) * num(h4_20569)))});
}
// function 58984
Value w2367(const Call& c) { (void)c;     Value q2_20654 = c[0]; 
return Value(equal(get(q2_20654, NM(9), SITE(25375)), TX(97)));
}
// function 63580
Value w2415(const Call& c) { (void)c;     Value a2_20984 = c[0]; Value b_20985 = c[1]; 
return Value(({ Value t40395 = lengthOf(b_20985, SITE(25848)); (num(t40395) - num(lengthOf(a2_20984, SITE(25849)))); }));
}
// fire2 64507
Value f2457(Value K_21207, Value P14_21208, double x_21209, double k_21210) { Globals& G = *now_; if (missing(k_21210)) k_21210 = 1.0; 
const Value t40844 = K_21207; needObject(t40844); Value c2_21211 = get(t40844, NM(99), SITE(26151)); Value L2_21212 = get(t40844, NM(190), SITE(26152)); Value time_21213 = get(t40844, NM(94), SITE(26153)); double t_21214 = ((num(time_21213) * 7.0) + (x_21209 * 3.0));
{
double a2_21215 = ((0.14 + (0.3 * num(get(L2_21212, NM(179), SITE(26154))))) * (0.85 + (0.15 * std::sin(t_21214))));
(void)({ const Value t40845 = c2_21211; invoke(t40845, NM(54), SITE(26155), nullptr, uint32_t(0)); });
(void)({ const Value t40846 = c2_21211; ({ const Value t40847[] = {({ const Value t40848 = P14_21208; ({ const Value t40849[] = {Value(x_21209)}; invoke(t40848, NM(76), SITE(26156), t40849, uint32_t(1)); }); }), ({ const Value t40850 = P14_21208; ({ const Value t40851[] = {Value(0.05)}; invoke(t40850, NM(198), SITE(26157), t40851, uint32_t(1)); }); })}; invoke(t40846, NM(153), SITE(26158), t40847, uint32_t(2)); }); });
(void)({ const Value t40852 = c2_21211; ({ const Value t40853[] = {Value(1.0), Value(0.13)}; invoke(t40852, NM(128), SITE(26159), t40853, uint32_t(2)); }); });
(void)({ const Value t40854[] = {K_21207, Value(0.0), Value(0.0), Value(((5.5 * k_21210) * num(get(P14_21208, NM(191), SITE(26160))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_21215)}; call(G.glow_1570, undefined, t40854, uint32_t(6)); });
(void)({ const Value t40855 = c2_21211; invoke(t40855, NM(61), SITE(26161), nullptr, uint32_t(0)); });
(void)({ const Value t40856[] = {K_21207, ({ const Value t40857 = P14_21208; ({ const Value t40858[] = {Value(x_21209)}; invoke(t40857, NM(76), SITE(26162), t40858, uint32_t(1)); }); }), ({ const Value t40859 = P14_21208; ({ const Value t40860[] = {Value((0.9 * k_21210))}; invoke(t40859, NM(198), SITE(26163), t40860, uint32_t(1)); }); }), Value(((1.5 * k_21210) * num(get(P14_21208, NM(191), SITE(26164))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_21215 * 0.8))}; call(G.glow_1570, undefined, t40856, uint32_t(6)); });
}
(void)({ const Value t40861 = P14_21208; ({ const Value t40862[] = {listed({listed({listed({Value((x_21209 - (0.5 * k_21210))), Value(0.02)}), listed({Value((x_21209 + (0.4 * k_21210))), Value(0.2)})}), listed({listed({Value((x_21209 + (0.5 * k_21210))), Value(0.02)}), listed({Value((x_21209 - (0.35 * k_21210))), Value(0.2)})})}), ({ const Value t40863 = K_21207; ({ const Value t40864[] = {({ const Value t40865 = K_21207; ({ const Value t40866[] = {({ const Value t40867 = get(K_21207, NM(190), SITE(26165)); ({ const Value t40868[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t40867, NM(229), SITE(26166), t40868, uint32_t(1)); }); }), get(get(K_21207, NM(190), SITE(26167)), NM(62), SITE(26168)), Value(0.2)}; invoke(t40865, NM(189), SITE(26169), t40866, uint32_t(3)); }); })}; invoke(t40863, NM(188), SITE(26170), t40864, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_21208, NM(191), SITE(26171))))))}; invoke(t40861, NM(205), SITE(26172), t40862, uint32_t(3)); }); });
for (Walk t40869(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t40869.next();) { const Value t40870 = listOf(t40869.now()); Value a2_21216 = element(t40870, 0.0); Value h4_21217 = element(t40870, 1.0); Value w_21218 = element(t40870, 2.0); Value col_21219 = element(t40870, 3.0);
{
double H5_21220 = ({ double t40871 = (num(h4_21217) * k_21210); (t40871 * (0.8 + (0.25 * std::sin((t_21214 + (num(a2_21216) * 30.0)))))); }); double W6_21221 = (num(w_21218) * k_21210);
(void)({ const Value t40872 = P14_21208; ({ const Value t40873[] = {listed({listed({Value((num(add(Value(x_21209), a2_21216)) - W6_21221)), Value(0.1)}), listed({Value((num(add(Value(x_21209), a2_21216)) - (W6_21221 * 0.7))), Value((H5_21220 * 0.5))}), listed({({ Value t40874 = add(Value(x_21209), a2_21216); add(t40874, Value((0.05 * std::sin(((t_21214 * 1.3) + (num(a2_21216) * 9.0)))))); }), Value((H5_21220 + 0.1))}), listed({add(add(Value(x_21209), a2_21216), Value((W6_21221 * 0.8))), Value((H5_21220 * 0.45))}), listed({add(add(Value(x_21209), a2_21216), Value(W6_21221)), Value(0.1)})}), ({ const Value t40875 = K_21207; ({ const Value t40876[] = {col_21219, Value(0.9)}; invoke(t40875, NM(188), SITE(26173), t40876, uint32_t(2)); }); }), Value(false)}; invoke(t40872, NM(203), SITE(26174), t40873, uint32_t(3)); }); });
}
}
if (less(get(L2_21212, NM(179), SITE(26175)), Value(0.01), 1)) {
{ double j_21222 = 0.0;
for (; (j_21222 < 5.0); (j_21222 = (j_21222 + 1.0))) {
{
Value u_21223 = f45(time_21213, 0.5, j_21222, Value(5.0), undefined);
(void)({ const Value t40881 = ({ const Value t40878 = K_21207; ({ const Value t40879[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t40880 = ((1.0 - num(u_21223)) * 0.8); (t40880 * num(get(L2_21212, NM(179), SITE(26176)))); }))}; invoke(t40878, NM(188), SITE(26177), t40879, uint32_t(2)); }); }); set(c2_21211, NM(49), t40881, SITE(26178)); t40881; });
(void)({ const Value t40882 = c2_21211; ({ const Value t40883[] = {({ const Value t40884 = P14_21208; ({ const Value t40885[] = {Value((x_21209 + (0.3 * std::sin(({ double t40886 = (j_21222 * 5.0); (t40886 + (num(u_21223) * 4.0)); })))))}; invoke(t40884, NM(76), SITE(26179), t40885, uint32_t(1)); }); }), ({ const Value t40887 = P14_21208; ({ const Value t40888[] = {Value((0.5 + ((num(u_21223) * 2.4) * k_21210)))}; invoke(t40887, NM(198), SITE(26180), t40888, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t40882, NM(235), SITE(26181), t40883, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// r 66127
Value f2486(Value n3_21423, Value world_21401, Box* i_21418) { Globals& G = *now_; 
return ({ const Value t41335[] = {get(world_21401, NM(72), SITE(26444)), add(Value(2200.0), n3_21423), i_21418->v}; call(G.hash_29, undefined, t41335, uint32_t(3)); });
}
Value w2486(const Call& c) { (void)c; const Value world_21401 = c.fn->held_()[0]; Box* i_21418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2486(c[0], world_21401, i_21418)); }
// function 68024
Value w2603(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22345 = c[0]; Value i_22346 = c[1]; 
return ({ const Value t43133 = c2_22310; const Value t43134 = element(t43133, (truthy(i_22346) ? TX(87) : TX(88))); ({ const Value t43135[] = {element(p_22345, 0.0), Value((num(element(p_22345, 1.0)) - 1.0))}; call(t43134, t43133, t43135, uint32_t(2)); }); });
}
// coralhouse 71926
Value f2709(Value K_23358, Value P14_23359, Value r_23360, Value mat5_23361, Value i_23362, Value W6_23363, Value X_23364) { Globals& G = *now_; 
const Value t45299 = K_23358; needObject(t45299); Value L2_23365 = get(t45299, NM(190), SITE(28816)); Value w_23366 = add(W6_23363, Value(0.03)); double fl_23367 = (less(({ const Value t45300[] = {Value(1.0)}; call(r_23360, undefined, t45300, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_23368 = (3.6 * fl_23367); Value wall4_23370 = ({ const Value t45301[] = {({ Value t45303 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t45303, f2710(({ const Value t45302[] = {Value(2.0)}; call(r_23360, undefined, t45302, uint32_t(1)); }), i_23362)); })}; call(mat5_23361, undefined, t45301, uint32_t(1)); }); Value wood4_23371 = ({ const Value t45304[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_23361, undefined, t45304, uint32_t(1)); }); Value roof4_23372 = ({ const Value t45305[] = {({ Value t45307 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t45307, double(i32((num(({ const Value t45306[] = {Value(3.0)}; call(r_23360, undefined, t45306, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_23361, undefined, t45305, uint32_t(1)); }); Value sh2_23373 = ({ const Value t45308[] = {({ Value t45310 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t45310, f2710(({ const Value t45309[] = {Value(4.0)}; call(r_23360, undefined, t45309, uint32_t(1)); }), i_23362)); })}; call(mat5_23361, undefined, t45308, uint32_t(1)); }); bool big3_23374 = less(get(P14_23359, NM(191), SITE(28817)), Value(4.0), 1);
(void)({ const Value t45311 = P14_23359; ({ const Value t45312[] = {Value(0.0), Value(0.0), w_23366, Value(h4_23368), wall4_23370}; invoke(t45311, NM(204), SITE(28818), t45312, uint32_t(5)); }); });
if (big3_23374) {
{ double e_23377 = 0.0;
for (; (e_23377 < 4.0); (e_23377 = (e_23377 + 1.0))) {
(void)({ const Value t45314 = P14_23359; ({ const Value t45315[] = {({ const Value t45316[] = {Value(double(i32(({ double t45317 = (num(i_23362) * 3.0); (t45317 + e_23377); })) & i32(1023.0))), Value((num(w_23366) * num(({ const Value t45318[] = {Value((50.0 + e_23377))}; call(r_23360, undefined, t45318, uint32_t(1)); })))), Value((h4_23368 * num(({ const Value t45319[] = {Value((55.0 + e_23377))}; call(r_23360, undefined, t45319, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t45316, uint32_t(7)); }), ({ const Value t45320[] = {K_23358, Value(0.07)}; call(G.shade6_2026, undefined, t45320, uint32_t(2)); }), Value(false)}; invoke(t45314, NM(203), SITE(28819), t45315, uint32_t(3)); }); });
} }
}
(void)({ const Value t45321 = P14_23359; ({ const Value t45322[] = {listed({listed({Value((-0.4)), Value(h4_23368)}), listed({Value((num(w_23366) * 0.15)), Value((h4_23368 + 1.8))}), listed({Value((num(w_23366) * 0.85)), Value((h4_23368 + 1.8))}), listed({add(w_23366, Value(0.4)), Value(h4_23368)})}), roof4_23372}; invoke(t45321, NM(203), SITE(28820), t45322, uint32_t(2)); }); });
double x_23375 = (num(w_23366) * (0.26 + (0.4 * num(({ const Value t45323[] = {Value(5.0)}; call(r_23360, undefined, t45323, uint32_t(1)); })))));
(void)({ const Value t45324 = P14_23359; ({ const Value t45325[] = {Value((x_23375 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_23371}; invoke(t45324, NM(204), SITE(28821), t45325, uint32_t(5)); }); });
(void)({ const Value t45326 = P14_23359; ({ const Value t45327[] = {Value((x_23375 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45328[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23361, undefined, t45328, uint32_t(1)); })}; invoke(t45326, NM(204), SITE(28822), t45327, uint32_t(5)); }); });
(void)({ const Value t45329 = P14_23359; ({ const Value t45330[] = {Value((x_23375 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45331[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23361, undefined, t45331, uint32_t(1)); })}; invoke(t45329, NM(204), SITE(28823), t45330, uint32_t(5)); }); });
if (big3_23374) {
{ double e_23378 = 0.0;
for (; (e_23378 < 8.0); (e_23378 = (e_23378 + 1.0))) {
(void)({ const Value t45333 = P14_23359; ({ const Value t45334[] = {Value(((x_23375 - 0.34) + (double(i32(e_23378) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_23378) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t45335[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_23361, undefined, t45335, uint32_t(1)); }), Value(false)}; invoke(t45333, NM(207), SITE(28824), t45334, uint32_t(5)); }); });
} }
}
if (less(({ const Value t45336[] = {Value(6.0)}; call(r_23360, undefined, t45336, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_23379 = ((x_23375 < (num(w_23366) / 2.0)) ? (num(w_23366) * 0.6) : 0.4); double b_23380 = (num(w_23366) * 0.32);
(void)({ const Value t45337 = P14_23359; ({ const Value t45338[] = {Value(a2_23379), Value(0.2), Value(b_23380), Value(2.2), ({ const Value t45339 = K_23358; ({ const Value t45340[] = {({ const Value t45341 = K_23358; ({ const Value t45342[] = {({ const Value t45343 = L2_23365; ({ const Value t45344[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t45343, NM(229), SITE(28825), t45344, uint32_t(1)); }); }), G.OIL_2023, Value((0.75 * num(get(L2_23365, NM(179), SITE(28826)))))}; invoke(t45341, NM(189), SITE(28827), t45342, uint32_t(3)); }); })}; invoke(t45339, NM(188), SITE(28828), t45340, uint32_t(1)); }); })}; invoke(t45337, NM(204), SITE(28829), t45338, uint32_t(5)); }); });
{ double e_23381 = 0.0;
for (; (e_23381 < 4.0); (e_23381 = (e_23381 + 1.0))) {
(void)({ const Value t45346 = P14_23359; ({ const Value t45347[] = {Value(((a2_23379 + 0.1) + ((e_23381 * b_23380) / 4.2))), Value(0.2), Value((b_23380 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t45348[] = {i_23362, Value(e_23381)}; call(G.hash_29, undefined, t45348, uint32_t(2)); }))))), ({ const Value t45349[] = {({ Value t45350 = G.STRONG_1827; element(t45350, Jmod(double(i32(num(add(Value(e_23381), i_23362))) & i32(255.0)), 9.0)); })}; call(mat5_23361, undefined, t45349, uint32_t(1)); }), Value(false)}; invoke(t45346, NM(204), SITE(28830), t45347, uint32_t(6)); }); });
} }
}
}
{ double f3_23382 = 1.0;
for (; (f3_23382 < fl_23367); (f3_23382 = (f3_23382 + 1.0))) {
(void)({ const Value t45352[] = {K_23358, P14_23359, Value(0.3), Value((num(w_23366) - 0.6)), Value(((3.6 * f3_23382) + 0.7)), Value(3.0), Value(1.7), r_23360, Value((20.0 + (f3_23382 * 4.0))), sh2_23373, Value(less(({ const Value t45353[] = {Value(7.0)}; call(r_23360, undefined, t45353, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2043, undefined, t45352, uint32_t(11)); });
} }
if (less(({ const Value t45354[] = {Value(8.0)}; call(r_23360, undefined, t45354, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t45355 = P14_23359; ({ const Value t45356[] = {Value(0.2), Value(3.5), Value((num(w_23366) - 0.4)), Value(0.2), wood4_23371}; invoke(t45355, NM(204), SITE(28831), t45356, uint32_t(5)); }); });
(void)({ const Value t45357 = P14_23359; ({ const Value t45358[] = {({ Arr* t45359 = array(2); t45359->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_23366) - 0.2)), Value(4.6)})})); spread(t45359, ({ const Value t45360 = global(NM(126), SITE(28832)); ({ const Value t45361[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2711, "", 2, {w_23366}, 2))}; invoke(t45360, NM(127), SITE(28833), t45361, uint32_t(2)); }); })); Value{t45359}; }), wood4_23371, Value(1.0)}; invoke(t45357, NM(205), SITE(28834), t45358, uint32_t(3)); }); });
if ((fl_23367 > 2.0)) {
(void)({ const Value t45362 = P14_23359; ({ const Value t45363[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_23366) - 0.3)), Value(4.6)}), listed({Value((num(w_23366) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_23366) - 0.1)), Value(7.0)})})}), wood4_23371, Value(1.4)}; invoke(t45362, NM(205), SITE(28835), t45363, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t45364[] = {Value(9.0)}; call(r_23360, undefined, t45364, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t45365[] = {K_23358, i_23362}; call(G.day10_1819, undefined, t45365, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t45366 = K_23358; ({ const Value t45367[] = {add(add(X_23364, Value(x_23375)), Value(1.6)), Value(60.0), ({ Obj* t45368 = object(3); copyInto(t45368, ({ const Value t45369 = K_23358; ({ const Value t45370[] = {i_23362}; invoke(t45369, NM(323), SITE(28836), t45370, uint32_t(1)); }); })); t45368->put(NM(84), TX(847)); t45368->put(NM(512), TX(909)); Value{t45368}; })}; invoke(t45366, NM(96), SITE(28837), t45367, uint32_t(3)); }); });
}
if (less(get(L2_23365, NM(179), SITE(28838)), Value(0.01), 1)) {
(void)({ const Value t45371[] = {K_23358, P14_23359, listed({listed({Value(x_23375), Value(3.1)})}), G.WARM13_2020, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t45371, uint32_t(6)); });
}
return undefined;
}
Value w2709(const Call& c) { (void)c;  return Value(f2709(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// fronts9 72067
Value f2729(Value K_23493) { Globals& G = *now_; 
Value t_23494 = ({ const Value t45656 = get(K_23493, NM(173), SITE(28967)); ({ const Value t45657[] = {Value(function(w2730, "", 1, {K_23493}, 2))}; invoke(t45656, NM(326), SITE(28968), t45657, uint32_t(1)); }); }); Value look7_23495 = ({ const Value t45661 = t_23494; !truthy(t45661) ? t45661 : get(get(({ const Value t45658 = get(K_23493, NM(90), SITE(28969)); ({ const Value t45659[] = {Value((num(({ Value t45660 = get(t_23494, NM(81), SITE(28970)); add(t45660, get(t_23494, NM(82), SITE(28971))); })) / 2.0))}; invoke(t45658, NM(64), SITE(28972), t45659, uint32_t(1)); }); }), NM(65), SITE(28973)), NM(351), SITE(28974)); });
if (equal(look7_23495, TX(1896))) {
(void)f2719(K_23493, 7.4, G.medinahouse_5570, 0.95, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1897))) {
(void)f2719(K_23493, 8.2, G.coralhouse_5571, 0.94, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(138))) {
(void)f2719(K_23493, 25.0, G.cityblock_5572, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1838))) {
(void)f2719(K_23493, 10.4, G.bazaar_5532, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1839))) {
(void)f2719(K_23493, 8.6, G.clayhouse_5574, 0.95, G.ROOM6_2047);
} else {
(void)({ const Value t45662 = G.view4_1873; ({ const Value t45663[] = {K_23493}; invoke(t45662, NM(1332), SITE(28975), t45663, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2729(const Call& c) { (void)c;  return Value(f2729(c[0])); }
// canal 76066
Value f2748(Value K_23706) { Globals& G = *now_; 
const Value t46090 = K_23706; needObject(t46090); Value c2_23707 = get(t46090, NM(99), SITE(29243)); Value css11_23708 = get(t46090, NM(188), SITE(29244)); Value mixc12_23709 = get(t46090, NM(189), SITE(29245)); Value L2_23710 = get(t46090, NM(190), SITE(29246)); Value PX_23711 = get(t46090, NM(260), SITE(29247)); Value PY_23712 = get(t46090, NM(261), SITE(29248)); Value world_23713 = get(t46090, NM(90), SITE(29249)); Value box10_23714 = get(t46090, NM(204), SITE(29250)); Value right_23715 = get(t46090, NM(264), SITE(29251)); Value f3_23716 = get(t46090, NM(154), SITE(29252)); Value dz_23717 = get(t46090, NM(249), SITE(29253)); double st4_23718 = 8.0; double z1_23719 = 79.0; double z0_23720 = 56.5; double m3_23721 = (num(f3_23716) / num(add(Value(z1_23719), dz_23717))); double a2_23722 = (std::floor((({ Value t46093 = get(K_23706, NM(81), SITE(29254)); (num(t46093) - (({ Value t46092 = ({ const Value t46091[] = {get(K_23706, NM(81), SITE(29255)), Value(z1_23719)}; call(PX_23711, undefined, t46091, uint32_t(2)); }); (num(t46092) - num(get(box10_23714, NM(0), SITE(29256)))); }) / m3_23721)); }) / st4_23718)) - 2.0); double b_23723 = (std::ceil((num(({ Value t46095 = get(K_23706, NM(81), SITE(29257)); add(t46095, Value(((num(right_23715) - num(({ const Value t46094[] = {get(K_23706, NM(81), SITE(29258)), Value(z1_23719)}; call(PX_23711, undefined, t46094, uint32_t(2)); }))) / m3_23721))); })) / st4_23718)) + 2.0);
Box* l_23726 = box(Value(array()));
Value water5_23727 = (truthy(get(L2_23710, NM(287), SITE(29262))) ? ({ const Value t46096[] = {get(L2_23710, NM(238), SITE(29259)), get(L2_23710, NM(38), SITE(29260)), Value(0.35)}; call(mixc12_23709, undefined, t46096, uint32_t(3)); }) : get(L2_23710, NM(238), SITE(29261)));

{ double i_23736 = a2_23722;
for (; (i_23736 <= b_23723); (i_23736 = (i_23736 + 1.0))) {
{
double X_23737 = (i_23736 * st4_23718);
if (f2750(X_23737, K_23706)) {
(void)({ const Value t46098 = l_23726->v; ({ const Value t46099[] = {Value(X_23737)}; invoke(t46098, NM(5), SITE(29263), t46099, uint32_t(1)); }); });
} else {
(void)f2751(l_23726, c2_23707, PX_23711, z1_23719, PY_23712, z0_23720, css11_23708, mixc12_23709, water5_23727, L2_23710, K_23706, world_23713);
}
}
} }
(void)f2751(l_23726, c2_23707, PX_23711, z1_23719, PY_23712, z0_23720, css11_23708, mixc12_23709, water5_23727, L2_23710, K_23706, world_23713);
(void)({ const Value t46100 = c2_23707; invoke(t46100, NM(132), SITE(29264), nullptr, uint32_t(0)); });
{ double e_23738 = 0.0;
for (; (e_23738 < 3.0); (e_23738 = (e_23738 + 1.0))) {
{
double z_23739 = (75.0 - (e_23738 * 6.0)); double m22_23740 = (num(f3_23716) / num(add(Value(z_23739), dz_23717)));
{ double i_23741 = (a2_23722 * 3.0);
for (; (i_23741 <= (b_23723 * 3.0)); (i_23741 = (i_23741 + 1.0))) {
{
double X_23742 = ((num(({ double t46104 = i_23741; add(Value(t46104), ({ const Value t46103[] = {get(world_23713, NM(72), SITE(29265)), Value((1680.0 + e_23738)), Value(i_23741)}; call(G.hash_29, undefined, t46103, uint32_t(3)); })); })) * st4_23718) / 3.0); Value n3_23743 = ({ const Value t46105[] = {get(world_23713, NM(72), SITE(29266)), Value((1683.0 + e_23738)), Value((X_23742 / 26.0))}; call(G.noise_30, undefined, t46105, uint32_t(3)); });
if ((less(n3_23743, Value(0.12), 0) || !f2750(X_23742, K_23706))) {
continue;
}
Value x_23744 = ({ const Value t46106[] = {Value(X_23742), Value(z_23739)}; call(PX_23711, undefined, t46106, uint32_t(2)); }); Value y_23745 = ({ const Value t46107[] = {f2749(Value(X_23742), K_23706, world_23713), Value(z_23739)}; call(PY_23712, undefined, t46107, uint32_t(2)); }); double w_23746 = ((0.3 + (0.3 * num(({ const Value t46108[] = {get(world_23713, NM(72), SITE(29267)), Value(1686.0), Value(i_23741), Value(e_23738)}; call(G.hash_29, undefined, t46108, uint32_t(4)); })))) * m22_23740);
(void)({ const Value t46109 = c2_23707; ({ const Value t46110[] = {add(x_23744, Value(w_23746)), y_23745}; invoke(t46109, NM(139), SITE(29268), t46110, uint32_t(2)); }); });
(void)({ const Value t46111 = c2_23707; ({ const Value t46112[] = {x_23744, y_23745, Value(w_23746), Value(Jmax(0.7, (w_23746 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46111, NM(133), SITE(29269), t46112, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t46117 = ({ const Value t46113[] = {({ const Value t46114[] = {({ const Value t46115 = L2_23710; ({ const Value t46116[] = {listed({Value(104.0), Value(136.0), Value(74.0)})}; invoke(t46115, NM(229), SITE(29270), t46116, uint32_t(1)); }); }), get(L2_23710, NM(62), SITE(29271)), Value(0.15)}; call(mixc12_23709, undefined, t46114, uint32_t(3)); })}; call(css11_23708, undefined, t46113, uint32_t(1)); }); set(c2_23707, NM(49), t46117, SITE(29272)); t46117; });
(void)({ const Value t46118 = c2_23707; invoke(t46118, NM(134), SITE(29273), nullptr, uint32_t(0)); });
return undefined;
}
// lev 76067
Value f2749(Value X_23729, Value K_23706, Value world_23713) { 
return ({ Value t46125 = ({ Value t46120; t46120 = ({ const Value t46122 = get(({ Value t46121 = get(K_23706, NM(344), SITE(29274)); element(t46121, get(K_23706, NM(345), SITE(29275))); }), NM(394), SITE(29276)); if (t46122.none()) goto L46119; get(t46122, NM(395), SITE(29277)); }); L46119: t46120; }); add(t46125, Value(Jmax(0.0, (num(({ const Value t46123 = world_23713; ({ const Value t46124[] = {X_23729}; invoke(t46123, NM(338), SITE(29278), t46124, uint32_t(1)); }); })) - 5.5)))); });
}
// function 78645
Value w2827(const Call& c) { (void)c;   const Value w_24444 = c.fn->held_()[0];  Value __24470 = c[0]; Value e_24471 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_24471) * (num(w_24444) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_24471) * (num(w_24444) - 0.8)) / 9.0))), Value(2.35)})});
}
// r 83313
Value f2891(double i_24969, Value Q_24961, Value z_24962, double j_24963) { Globals& G = *now_; 
return ({ const Value t48935[] = {({ const Value t48936 = get(Q_24961, NM(1563), SITE(30923)); !t48936.none() ? t48936 : get(Q_24961, NM(72), SITE(30924)); }), Value((7100.0 + i_24969)), Value(double(i32(num(z_24962)) | i32(0.0))), Value(j_24963)}; call(G.hash_29, undefined, t48935, uint32_t(4)); });
}
// lift2 83342
Value f2898(Value K_25007, double X_25008, Value z_25009, Value g_25010, double h4_25011, Value r_25012) { Globals& G = *now_; 
if (truthy(get(K_25007, NM(1557), SITE(30969)))) {
return undefined;
}
double u_25013 = ({ double t48997 = ({ Value t48996 = get(K_25007, NM(94), SITE(30970)); (num(t48996) * (0.05 + (0.04 * num(r_25012)))); }); (t48997 + (num(r_25012) * 9.0)); }); double q2_25014 = Jmod((Jmod(u_25013, 2.0) + 2.0), 2.0); double y_25015 = (h4_25011 * num(({ const Value t48998[] = {Value(((q2_25014 < 1.0) ? q2_25014 : (2.0 - q2_25014))), Value(0.12), Value(0.88)}; call(G.ease_28, undefined, t48998, uint32_t(3)); }))); double m3_25016 = ({ Value t48999 = get(K_25007, NM(154), SITE(30971)); (num(t48999) / num(add(z_25009, get(K_25007, NM(249), SITE(30972))))); }); Value x_25017 = ({ const Value t49000 = K_25007; ({ const Value t49001[] = {Value(X_25008), z_25009}; invoke(t49000, NM(260), SITE(30973), t49001, uint32_t(2)); }); }); Value Y_25018 = ({ const Value t49002 = K_25007; ({ const Value t49003[] = {add(g_25010, Value(y_25015)), z_25009}; invoke(t49002, NM(261), SITE(30974), t49003, uint32_t(2)); }); }); double e_25019 = Jmax(1.6, (2.4 * m3_25016));
(void)({ Value t49007 = get(K_25007, NM(99), SITE(30976)); ({ const Value t49006 = ({ const Value t49004 = K_25007; ({ const Value t49005[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t49004, NM(188), SITE(30975), t49005, uint32_t(2)); }); }); set(t49007, NM(49), t49006, SITE(30977)); t49006; }); });
(void)({ const Value t49008 = get(K_25007, NM(99), SITE(30978)); ({ const Value t49009[] = {Value((num(x_25017) - (e_25019 / 2.0))), Value((num(Y_25018) - e_25019)), Value(e_25019), Value(e_25019)}; invoke(t49008, NM(235), SITE(30979), t49009, uint32_t(4)); }); });
(void)({ const Value t49010[] = {K_25007, x_25017, Value((num(Y_25018) - (e_25019 / 2.0))), Value((3.2 * e_25019)), G.WARM17_2357, Value(0.45)}; call(G.glow2_1917, undefined, t49010, uint32_t(6)); });
return undefined;
}
// function 83777
Value w2941(const Call& c) { Globals& G = *now_; (void)c;   const double h4_25336 = num(c.fn->held_()[0]); const double sd_25337 = num(c.fn->held_()[1]); const bool rock2_25304 = truthy(c.fn->held_()[2]); const Value i_25333 = c.fn->held_()[3]; const Value Q_25296 = c.fn->held_()[4];  Value B8_25341 = c[0]; 
return f2927(B8_25341, 14.4, h4_25336, sd_25337, rock2_25304, add(i_25333, Value(std::floor((num(({ const Value t49854[] = {get(Q_25296, NM(72), SITE(31528)), Value(7450.0)}; call(G.hash_29, undefined, t49854, uint32_t(2)); })) * 22.0)))));
}
// t 84132
Value f2996(Value q2_25586, Value K_25570, Value U2_25572) { 
return ({ const Value t50443 = K_25570; ({ const Value t50444[] = {({ const Value t50445 = U2_25572; ({ const Value t50446[] = {q2_25586}; invoke(t50445, NM(601), SITE(31823), t50446, uint32_t(1)); }); })}; invoke(t50443, NM(188), SITE(31824), t50444, uint32_t(1)); }); });
}
// h4 85241
Value f3107(double i_26346, Value C3_26319) { Globals& G = *now_; 
return ({ const Value t52091[] = {get(C3_26319, NM(1), SITE(32914)), Value(i_26346)}; call(G.hash_29, undefined, t52091, uint32_t(2)); });
}
// function 86524
Value w3158(const Call& c) { (void)c;   const Value K_26779 = c.fn->held_()[0]; const double a2_26790 = num(c.fn->held_()[1]); const double m3_26786 = num(c.fn->held_()[2]);  Value cc_26791 = c[0]; 
(void)({ const Value t53093 = ({ const Value t53091 = K_26779; ({ const Value t53092[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_26790)))}; invoke(t53091, NM(188), SITE(33472), t53092, uint32_t(2)); }); }); set(cc_26791, NM(131), t53093, SITE(33473)); t53093; });
(void)({ const double t53094 = Jmax(0.05, (1.4 / m3_26786)); set(cc_26791, NM(135), Value(t53094), SITE(33474)); t53094; });
(void)({ const Value t53095 = cc_26791; invoke(t53095, NM(132), SITE(33475), nullptr, uint32_t(0)); });
(void)({ const Value t53096 = cc_26791; ({ const Value t53097[] = {Value((-2.1)), Value(0.6)}; invoke(t53096, NM(139), SITE(33476), t53097, uint32_t(2)); }); });
(void)({ const Value t53098 = cc_26791; ({ const Value t53099[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t53098, NM(322), SITE(33477), t53099, uint32_t(4)); }); });
(void)({ const Value t53100 = cc_26791; invoke(t53100, NM(136), SITE(33478), nullptr, uint32_t(0)); });
return undefined;
}
// at11 87379
Value f3201(double p_27138, Value q2_27139, double x_27128, double u_27134, double v_27135, Value y_27129) { 
return listed({Value(((x_27128 + (p_27138 * u_27134)) - (num(q2_27139) * v_27135))), ({ Value t53910 = add(y_27129, Value((p_27138 * v_27135))); add(t53910, Value((num(q2_27139) * u_27134))); })});
}
// at11 88774
double f3230(double i_27308, double n3_27304, double R3_27303) { 
double q2_27309 = (((i_27308 / n3_27304) * 2.0) - 1.0);
return ((Jsign(q2_27309) * Jpow(std::fabs(q2_27309), 1.9)) * R3_27303);
}
// function 89891
Value w3333(const Call& c) { (void)c;     Value v_28121 = c[0]; 
return Value((num(v_28121) * 0.76));
}
// skip 90323
Value w3377(const Call& c) { (void)c;     Value X_28456 = c[0]; Value q2_28457 = c[1]; 
return Value((std::fabs((num(X_28456) - num(get(q2_28457, NM(523), SITE(35640))))) < 40.0));
}
// function 90607
Value w3404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28617 = c[0]; Value P14_28618 = c[1]; Value r_28619 = c[2]; Value i_28620 = c[3]; Value G14_28621 = c[4]; Value X_28622 = c[5]; 
double n3_28623 = ((std::fabs(num(i_28620)) * 3.0) + 1.0);
if (less(({ const Value t57399[] = {Value(1.0)}; call(r_28619, undefined, t57399, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t57400 = P14_28618; ({ const Value t57401[] = {Value(0.0), Value(0.0), G14_28621, Value(2.0), ({ const Value t57403 = ({ const Value t57402[] = {K2_28617}; call(G.near6_1913, undefined, t57402, uint32_t(1)); }); ({ const Value t57404[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t57403, undefined, t57404, uint32_t(1)); }); })}; invoke(t57400, NM(204), SITE(35848), t57401, uint32_t(5)); }); });
(void)({ const Value t57405 = P14_28618; ({ const Value t57406[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G14_28621) - 0.1)), Value(2.5)}), listed({add(G14_28621, Value(0.2)), Value(2.0)})}), ({ const Value t57408 = ({ const Value t57407[] = {K2_28617}; call(G.near6_1913, undefined, t57407, uint32_t(1)); }); ({ const Value t57409[] = {element(G.TILE5_2731, 0.0)}; call(t57408, undefined, t57409, uint32_t(1)); }); })}; invoke(t57405, NM(203), SITE(35849), t57406, uint32_t(2)); }); });
(void)({ const Value t57410[] = {K2_28617, P14_28618, Value(4.0), Value(6.5), TX(2111), ({ const Value t57411[] = {Value(n3_28623), Value(6.0)}; call(G.mod2_2693, undefined, t57411, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57410, uint32_t(8)); });
(void)({ const Value t57412[] = {K2_28617, P14_28618, Value(9.6), Value(6.0), TX(2150), ({ const Value t57413[] = {Value((n3_28623 + 1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t57413, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57412, uint32_t(8)); });
(void)({ const Value t57414 = P14_28618; ({ const Value t57415[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t57417 = ({ const Value t57416[] = {K2_28617}; call(G.near6_1913, undefined, t57416, uint32_t(1)); }); ({ const Value t57418[] = {element(G.WOOD2_2732, 1.0)}; call(t57417, undefined, t57418, uint32_t(1)); }); })}; invoke(t57414, NM(204), SITE(35850), t57415, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t57419[] = {Value(1.0)}; call(r_28619, undefined, t57419, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3401(K2_28617, P14_28618, 0.4, (num(G14_28621) - 0.8), n3_28623, X_28622);
}
} else {
{
(void)f3395(K2_28617, P14_28618, 0.0, (num(G14_28621) * 0.5), n3_28623, X_28622, undefined);
(void)({ double t57420 = (num(G14_28621) * 0.5); f3395(K2_28617, P14_28618, t57420, (num(G14_28621) * 0.5), (n3_28623 + 1.0), X_28622, undefined); });
}
}
}
return undefined;
}
// function 90892
Value w3419(const Call& c) { (void)c;     Value __28747 = c[0]; Value e_28748 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_28748) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_28748) * 3.0))), Value(9.5)})});
}
// note2 94845
Value f3490(Value l_29360, Value c2_29361, Value X_29338, Value Y_29339, Value out7_29341, Box* n3_29347) { Globals& G = *now_; 
if (truthy(({ const Value t59564 = ({ const bool t59563 = !truthy(l_29360); t59563 ? Value(t59563) : get(l_29360, NM(1545), SITE(36902)); }); truthy(t59564) ? t59564 : Value(less(lengthOf(l_29360, SITE(36903)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t59566 = listOf(({ const Value t59565[] = {get(c2_29361, NM(49), SITE(36904))}; call(G.colourOf_2871, undefined, t59565, uint32_t(1)); })); Value q2_29362 = element(t59566, 0.0); Value a2_29363 = element(t59566, 1.0); double al_29364 = (num(a2_29363) * num(get(c2_29361, NM(151), SITE(36905))));
if (((al_29364 < 0.6) || !equal(get(c2_29361, NM(273), SITE(36906)), TX(98)))) {
return undefined;
}
Value x02_29365 = Value(1000000000.0); Value x12_29366 = Value((-1000000000.0)); Value y02_29367 = Value(1000000000.0); Value y12_29368 = Value((-1000000000.0));
{ double i_29370 = 0.0;
for (; ({ double t59568 = i_29370; less(Value(t59568), lengthOf(l_29360, SITE(36907)), 0); }); (i_29370 = (i_29370 + 1.0))) {
{
Value X__29371 = ({ const Value t59569[] = {element(element(l_29360, i_29370), 0.0)}; call(X_29338, undefined, t59569, uint32_t(1)); }); Value Y__29372 = ({ const Value t59570[] = {element(element(l_29360, i_29370), 1.0)}; call(Y_29339, undefined, t59570, uint32_t(1)); });
if (less(X__29371, x02_29365, 0)) {
(void)(x02_29365 = X__29371);
}
if (less(X__29371, x12_29366, 1)) {
(void)(x12_29366 = X__29371);
}
if (less(Y__29372, y02_29367, 0)) {
(void)(y02_29367 = Y__29372);
}
if (less(Y__29372, y12_29368, 1)) {
(void)(y12_29368 = Y__29372);
}
}
} }
if ((({ double t59573 = ({ Value t59571 = x12_29366; (num(t59571) - num(x02_29365)); }); (t59573 * ({ Value t59572 = y12_29368; (num(t59572) - num(y02_29367)); })); }) < 0.06)) {
return undefined;
}
Value p_29369 = Value(array());
for (Walk t59574(l_29360); t59574.next();) { const Value t59575 = listOf(t59574.now()); Value x_29373 = element(t59575, 0.0); Value y_29374 = element(t59575, 1.0);
{
Value X__29375 = ({ const Value t59576[] = {x_29373}; call(X_29338, undefined, t59576, uint32_t(1)); }); Value Y__29376 = ({ const Value t59577[] = {y_29374}; call(Y_29339, undefined, t59577, uint32_t(1)); }); Value o_29377 = element(p_29369, (num(lengthOf(p_29369, SITE(36908))) - 1.0));
if ((!truthy(o_29377) || (({ double t59578 = std::fabs((num(element(o_29377, 0.0)) - num(X__29375))); (t59578 + std::fabs((num(element(o_29377, 1.0)) - num(Y__29376)))); }) > 0.02))) {
(void)({ const Value t59579 = p_29369; ({ const Value t59580[] = {listed({X__29375, Y__29376})}; invoke(t59579, NM(5), SITE(36909), t59580, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_29369, SITE(36910)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t59581 = out7_29341; ({ const Value t59582[] = {made(SHAPE(547), {p_29369, q2_29362, Value(al_29364), Value(({ const double t59583 = num(n3_29347->v); n3_29347->v = Value((t59583 + 1.0)); t59583; })), get(l_29360, NM(40), SITE(36911)), x02_29365, x12_29366, y02_29367, y12_29368})}; invoke(t59581, NM(5), SITE(36912), t59582, uint32_t(1)); }); });
return undefined;
}
// ro 95501
Value f3520(Value p_29565) { 
return add(get(p_29565, NM(1630), SITE(37039)), Value(1.15));
}
Value w3520(const Call& c) { (void)c;  return Value(f3520(c[0])); }
// paintBack 96266
Value f3561(Value K0_29913, Value i_29914, Value X_29915) { Globals& G = *now_; 
Value land_29916 = get(get(K0_29913, NM(90), SITE(37270)), NM(62), SITE(37271)); Value zr_29917 = get(i_29914, NM(1633), SITE(37272)); Value z_29918 = get(i_29914, NM(74), SITE(37273)); double m3_29919 = ({ Value t60424 = get(K0_29913, NM(154), SITE(37274)); (num(t60424) / num(add(z_29918, get(K0_29913, NM(249), SITE(37275))))); }); Value x_29920 = ({ const Value t60425 = K0_29913; ({ const Value t60426[] = {X_29915, z_29918}; invoke(t60425, NM(260), SITE(37276), t60426, uint32_t(2)); }); }); double r_29921 = (((num(get(i_29914, NM(736), SITE(37277))) / 2.0) + 70.0) * m3_29919); Value K_29922 = ({ Obj* t60427 = object(6); copyInto(t60427, K0_29913); t60427->put(NM(259), get(i_29914, NM(259), SITE(37278))); t60427->put(NM(1494), Value(true)); t60427->put(NM(1556), Value(less(get(i_29914, NM(77), SITE(37279)), Value(0.0), 1))); t60427->put(NM(204), ({ Obj* t60428 = object(3); copyInto(t60428, get(K0_29913, NM(204), SITE(37280))); t60428->put(NM(0), Value((num(x_29920) - r_29921))); t60428->put(NM(32), Value((2.0 * r_29921))); Value{t60428}; })); t60427->put(NM(264), add(x_29920, Value(r_29921))); Value{t60427}; }); double dx_29923 = ({ double t60429 = (num(get(K_29922, NM(1436), SITE(37281))) * num(zr_29917)); (t60429 / num(get(K_29922, NM(154), SITE(37282)))); }); double i0_29924 = (std::floor(((num(X_29915) - num(get(i_29914, NM(736), SITE(37283)))) / dx_29923)) - 1.0); double N8_29925 = (std::ceil(((2.0 * num(get(i_29914, NM(736), SITE(37284)))) / dx_29923)) + 4.0); Value Y_29926 = ({ const Value t60430[] = {Value((N8_29925 + 2.0))}; construct(global(NM(485), SITE(37285)), t60430, uint32_t(1)); });
{ double e_29927 = 0.0;
for (; (e_29927 < (N8_29925 + 2.0)); (e_29927 = (e_29927 + 1.0))) {
(void)({ double t60437 = e_29927; ({ const Value t60436 = ({ const Value t60432 = K_29922; ({ const Value t60433[] = {({ const Value t60434 = get(K_29922, NM(62), SITE(37286)); ({ const Value t60435[] = {Value(((i0_29924 + e_29927) * dx_29923)), zr_29917}; invoke(t60434, NM(6), SITE(37287), t60435, uint32_t(2)); }); }), zr_29917}; invoke(t60432, NM(261), SITE(37288), t60433, uint32_t(2)); }); }); put(Y_29926, Value(t60437), t60436); t60436; }); });
} }
(void)({ const Value t60440 = ({ const Value t60439 = ({ Value t60438 = G.DRAW_2944; element(t60438, get(land_29916, NM(1), SITE(37289))); }); truthy(t60439) ? t60439 : get(land_29916, NM(454), SITE(37290)); }); ({ const Value t60441[] = {K_29922, ({ const Value t60442 = G.Z4_2945; ({ const Value t60443[] = {zr_29917}; invoke(t60442, NM(328), SITE(37291), t60443, uint32_t(1)); }); }), zr_29917, Value(i0_29924), Value(N8_29925), ({ const Value t60444 = K_29922; ({ const Value t60445[] = {Value((i0_29924 * dx_29923)), zr_29917}; invoke(t60444, NM(260), SITE(37292), t60445, uint32_t(2)); }); }), Value(dx_29923), Value(({ double t60446 = (num(get(K_29922, NM(1436), SITE(37293))) * num(zr_29917)); (t60446 / num(add(zr_29917, get(K_29922, NM(249), SITE(37294))))); })), Y_29926}; call(t60440, undefined, t60441, uint32_t(9)); }); });
return undefined;
}
// roof4 98195
Value w3601(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30096 = c.fn->held_()[0]; const Value c1_30097 = c.fn->held_()[1]; const Value s2_30112 = c.fn->held_()[2]; Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_30123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_30093 = c.fn->held_()[6]; Box* over18_30130 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_30095 = c.fn->held_()[8]; Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_30102 = c.fn->held_()[11]; const Value V3_30094 = c.fn->held_()[12]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_30090 = c.fn->held_()[14];  Value r4_30133 = c[0]; Value wall4_30134 = c[1]; 
if (equal(get(r4_30133, NM(9), SITE(38177)), TX(1711))) {
return undefined;
}
Value rp_30135 = (({ Value t61220 = get(r4_30133, NM(508), SITE(38180)); !equal(t61220, ({ 0.0; undefined; })); }) ? get(r4_30133, NM(571), SITE(38178)) : f3596(get(r4_30133, NM(571), SITE(38179)), cut3_30095, c0_30096, c1_30097));
if (!truthy(rp_30135)) {
return undefined;
}
double X02_30136 = Jmax(num(get(r4_30133, NM(297), SITE(38181))), num(c0_30096)); double X12_30137 = Jmin(num(get(r4_30133, NM(597), SITE(38182))), num(c1_30097)); bool hill_30138 = ({ Value t61221 = get(r4_30133, NM(508), SITE(38183)); !equal(t61221, ({ 0.0; undefined; })); }); Value o_30139 = (hill_30138 ? Value(0.0) : ({ const Value t61222[] = {Value((({ Value t61223 = get(r4_30133, NM(32), SITE(38184)); (num(t61223) - num(get(s2_30112, NM(32), SITE(38185)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_25, undefined, t61222, uint32_t(3)); })); Value rise_30140 = get(r4_30133, NM(155), SITE(38186)); Value back4_30141 = ({ const Value t61225 = get(r4_30133, NM(508), SITE(38187)); !t61225.none() ? t61225 : Value(({ Value t61224 = add(Value((num(D9_30125->v) / 2.0)), o_30139); Jmin(num(t61224), ((1.2 * num(get(r4_30133, NM(155), SITE(38188)))) + 0.3)); })); }); Value rear2_30142 = (hill_30138 ? back4_30141 : Value((num(add(D9_30125->v, Value((2.0 * num(o_30139))))) - num(back4_30141)))); Value bf_30143 = Value(function(w3602, "bf", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), o_30139, r4_30133, rise_30140, back4_30141}, 2)); Value bb_30144 = Value(function(w3603, "bb", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), o_30139, r4_30133, rise_30140, rear2_30142}, 2)); double g_30145 = Jhypot(num(rise_30140), num(back4_30141)); Value rc2_30146 = (hill_30138 ? col_30123->v : ({ const Value t61230 = f3632(get(r4_30133, NM(99), SITE(38189)), tone3_30093); truthy(t61230) ? t61230 : ({ const Value t61226 = tone3_30093; ({ const Value t61227[] = {Value((num(({ Value t61228 = get(r4_30133, NM(297), SITE(38190)); add(t61228, get(r4_30133, NM(597), SITE(38191))); })) / 2.0)), ({ Value t61229 = get(r4_30133, NM(598), SITE(38192)); add(t61229, Value((0.3 * num(get(r4_30133, NM(155), SITE(38193)))))); })}; invoke(t61226, NM(887), SITE(38194), t61227, uint32_t(2)); }); }); })); Value C3_30147 = ({ const Value t61231 = get(tone3_30093, NM(201), SITE(38195)); truthy(t61231) ? t61231 : rc2_30146; }); Value uv_30148 = Value(function(w3604, "uv", 2, {r4_30133, Value(g_30145), rise_30140}, 2));
(void)({ const double t61232 = 0.0; set(over18_30130->v, NM(7), Value(t61232), SITE(38196)); t61232; });
(void)({ const double t61233 = 0.0; set(over18_30130->v, NM(825), Value(t61233), SITE(38197)); t61233; });
(void)f3635(rp_30135, bf_30143, ({ double t61234 = (num(back4_30141) / g_30145); f3630(Value(0.0), t61234, ((-num(rise_30140)) / g_30145), ex_30119, eb_30120); }), rc2_30146, U2_30102, over18_30130, f3_30090, s2_30112, V3_30094, at11_30118);
for (Walk t61235(({ const Value t61236[] = {rp_30135}; call(G.pieces2_2997, undefined, t61236, uint32_t(1)); })); t61235.next();) { Value q2_30156 = t61235.now();
(void)({ Value t61240 = ({ const Value t61237 = q2_30156; ({ const Value t61238[] = {Value(function(w3605, "", 1, {bb_30144, Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), o_30139, r4_30133, rise_30140, rear2_30142}, 2))}; invoke(t61237, NM(41), SITE(38198), t61238, uint32_t(1)); }); }); double t61241 = G.ROOF5_3003; f3633(t61240, t61241, C3_30147, ({ double t61239 = (num(back4_30141) / g_30145); f3630(Value(0.0), t61239, (num(rise_30140) / g_30145), ex_30119, eb_30120); }), uv_30148, undefined, V3_30094, at11_30118); });
}
Value tp_30149 = ({ const Value t61242[] = {get(r4_30133, NM(571), SITE(38199)), Value((num(get(r4_30133, NM(599), SITE(38200))) - 0.02))}; call(G.span5_2980, undefined, t61242, uint32_t(2)); });
if (truthy(({ const bool t61243 = (hill_30138 && less(back4_30141, Value(((num(D9_30125->v) / 2.0) - 0.1)), 0)); !t61243 ? Value(t61243) : tp_30149; }))) {
(void)({ Value t61246 = listed({listed({element(tp_30149, 0.0), get(r4_30133, NM(599), SITE(38201)), add(B8_30124->v, back4_30141)}), listed({element(tp_30149, 1.0), get(r4_30133, NM(599), SITE(38202)), add(B8_30124->v, back4_30141)}), listed({element(tp_30149, 1.0), get(r4_30133, NM(599), SITE(38203)), Value((num(add(B8_30124->v, D9_30125->v)) - num(back4_30141)))}), listed({element(tp_30149, 0.0), get(r4_30133, NM(599), SITE(38204)), Value((num(add(B8_30124->v, D9_30125->v)) - num(back4_30141)))})}); double t61247 = G.PLAIN4_3004; Value t61248 = ({ const Value t61245 = get(tone3_30093, NM(201), SITE(38205)); truthy(t61245) ? t61245 : ({ const Value t61244[] = {col_30123->v, Value(1.05)}; call(G.dark3_3007, undefined, t61244, uint32_t(2)); }); }); f3633(t61246, t61247, t61248, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30094, at11_30118); });
}
if (!hill_30138) {
(void)({ Value t61250 = listed({listed({Value(X02_30136), get(r4_30133, NM(598), SITE(38206)), Value((num(B8_30124->v) - num(o_30139)))}), listed({Value(X12_30137), get(r4_30133, NM(598), SITE(38207)), Value((num(B8_30124->v) - num(o_30139)))}), listed({Value(X12_30137), get(r4_30133, NM(598), SITE(38208)), add(add(B8_30124->v, D9_30125->v), o_30139)}), listed({Value(X02_30136), get(r4_30133, NM(598), SITE(38209)), add(add(B8_30124->v, D9_30125->v), o_30139)})}); double t61251 = G.PLAIN4_3004; Value t61252 = ({ const Value t61249[] = {col_30123->v, Value(0.42)}; call(G.dark3_3007, undefined, t61249, uint32_t(2)); }); f3633(t61250, t61251, t61252, f3630(Value(0.0), (-1.0), 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
Value ys_30150 = ({ const Value t61259 = ({ const Value t61257 = ({ Arr* t61253 = array(1); spread(t61253, ({ const Value t61254[] = {({ const Value t61255 = get(r4_30133, NM(571), SITE(38210)); ({ const Value t61256[] = {Value(function(w3606, "", 1, {}, 2))}; invoke(t61255, NM(41), SITE(38211), t61256, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38212)), t61254, uint32_t(1)); })); Value{t61253}; }); ({ const Value t61258[] = {Value(function(w3607, "", 2, {}, 2))}; invoke(t61257, NM(21), SITE(38213), t61258, uint32_t(1)); }); }); ({ const Value t61260[] = {Value(function(w3608, "", 3, {}, 2))}; invoke(t61259, NM(4), SITE(38214), t61260, uint32_t(1)); }); });
if (less(lengthOf(ys_30150, SITE(38215)), Value(2.0), 0)) {
return undefined;
}
Value lv_30151 = ({ const Value t61261 = ys_30150; ({ const Value t61262[] = {Value(function(w3609, "", 2, {r4_30133, ys_30150}, 2))}; invoke(t61261, NM(41), SITE(38216), t61262, uint32_t(1)); }); });
for (Walk t61263(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t61263.next();) { const Value t61264 = listOf(t61263.now()); Value i_30166 = element(t61264, 0.0); Value sx_30167 = element(t61264, 1.0);
{
if ((truthy(i_30166) ? less(get(r4_30133, NM(597), SITE(38217)), c1_30097, 1) : less(get(r4_30133, NM(297), SITE(38218)), c0_30096, 0))) {
continue;
}
Value inset_30168 = (truthy(i_30166) ? get(r4_30133, NM(1635), SITE(38219)) : get(r4_30133, NM(168), SITE(38220))); bool hip_30169 = (hill_30138 || less(inset_30168, Value((0.34 * num(rise_30140))), 1));
{ double k_30170 = 0.0;
for (; ({ double t61266 = (k_30170 + 1.0); less(Value(t61266), lengthOf(lv_30151, SITE(38221)), 0); }); (k_30170 = (k_30170 + 1.0))) {
{
const Value t61267 = listOf(element(lv_30151, k_30170)); Value ya_30171 = element(t61267, 0.0); Value a2_30172 = element(t61267, 1.0); const Value t61268 = listOf(element(lv_30151, (k_30170 + 1.0))); Value yb_30173 = element(t61268, 0.0); Value b_30174 = element(t61268, 1.0); Value q2_30175 = listed({listed({element(a2_30172, i_30166), ya_30171, Value(f3602(ya_30171, B8_30124, o_30139, r4_30133, rise_30140, back4_30141))}), listed({element(a2_30172, i_30166), ya_30171, Value(f3603(ya_30171, B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))}), listed({element(b_30174, i_30166), yb_30173, Value(f3603(yb_30173, B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))}), listed({element(b_30174, i_30166), yb_30173, Value(f3602(yb_30173, B8_30124, o_30139, r4_30133, rise_30140, back4_30141))})});
if (hip_30169) {
{
double h4_30176 = (num(yb_30173) - num(ya_30171)); double d_30177 = (num(sx_30167) * ({ Value t61269 = element(a2_30172, i_30166); (num(t61269) - num(element(b_30174, i_30166))); })); double e_30178 = ({ const double t61270 = Jhypot(h4_30176, d_30177); truthy(t61270) ? t61270 : 1.0; });
(void)({ double t61271 = G.ROOF5_3003; Value t61272 = f3630(Value(((num(sx_30167) * h4_30176) / e_30178)), (d_30177 / e_30178), 0.0, ex_30119, eb_30120); f3633(q2_30175, t61271, C3_30147, t61272, Value(function(w3610, "", 3, {r4_30133, Value(g_30145), rise_30140}, 2)), undefined, V3_30094, at11_30118); });
}
} else {
for (Walk t61273(listed({bf_30143, bb_30144})); t61273.next();) { Value t_30182 = t61273.now();
(void)({ Value t61279 = listed({listed({element(a2_30172, i_30166), Value((num(ya_30171) - 0.24)), ({ const Value t61274[] = {ya_30171}; call(t_30182, undefined, t61274, uint32_t(1)); })}), listed({element(a2_30172, i_30166), ya_30171, ({ const Value t61275[] = {ya_30171}; call(t_30182, undefined, t61275, uint32_t(1)); })}), listed({element(b_30174, i_30166), yb_30173, ({ const Value t61276[] = {yb_30173}; call(t_30182, undefined, t61276, uint32_t(1)); })}), listed({element(b_30174, i_30166), Value((num(yb_30173) - 0.24)), ({ const Value t61277[] = {yb_30173}; call(t_30182, undefined, t61277, uint32_t(1)); })})}); double t61280 = G.PLAIN4_3004; Value t61281 = ({ const Value t61278[] = {rc2_30146, Value(0.78)}; call(G.dark3_3007, undefined, t61278, uint32_t(2)); }); f3633(t61279, t61280, t61281, f3630(sx_30167, 0.0, 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
}
} }
if (!hip_30169) {
{
Value x_30183 = element(({ const Value t61283 = ({ const Value t61282[] = {get(s2_30112, NM(571), SITE(38222)), Value((num(get(s2_30112, NM(599), SITE(38223))) - 0.06))}; call(G.span5_2980, undefined, t61282, uint32_t(2)); }); truthy(t61283) ? t61283 : listed({get(s2_30112, NM(297), SITE(38224)), get(s2_30112, NM(597), SITE(38225))}); }), i_30166); double e_30184 = ({ Value t61284 = get(r4_30133, NM(598), SITE(38226)); Jmin(num(t61284), num(get(s2_30112, NM(599), SITE(38227)))); });
(void)({ const Value t61285[] = {listed({listed({x_30183, Value(e_30184), B8_30124->v}), listed({x_30183, Value(e_30184), add(B8_30124->v, D9_30125->v)}), listed({x_30183, Value((num(get(r4_30133, NM(599), SITE(38228))) - 0.12)), add(add(Value((num(B8_30124->v) - num(o_30139))), back4_30141), Value(0.01))}), listed({x_30183, Value((num(get(r4_30133, NM(599), SITE(38229))) - 0.12)), Value((num(add(Value((num(B8_30124->v) - num(o_30139))), back4_30141)) - 0.01))})}), x_30183, sx_30167}; call(wall4_30134, undefined, t61285, uint32_t(3)); });
}
}
}
}
return undefined;
}
// dim6 101992
Value f3867(Value c2_31682, double k_31683) { Globals& G = *now_; 
return ({ const Value t63383[] = {({ const Value t63385 = ({ const Value t63384[] = {c2_31682}; call(G.hex5_3154, undefined, t63384, uint32_t(1)); }); ({ const Value t63386[] = {Value(function(w3868, "", 1, {Value(k_31683)}, 2))}; invoke(t63385, NM(41), SITE(39620), t63386, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t63383, uint32_t(1)); });
}
// glass2 102768
Value f4024(Value P14_32513, Value d_32514, Value y02_32515, Value y12_32516, Value f3_32517) { Globals& G = *now_; if (missing(f3_32517)) f3_32517 = Value(1.6); 
(void)({ const Value t64607 = P14_32513; ({ const Value t64608[] = {d_32514, Value((2.0 * num(f3_32517))), TX(1408), Value(1.0)}; invoke(t64607, NM(156), SITE(40238), t64608, uint32_t(4)); }); });
(void)({ const Value t64609 = P14_32513; ({ const Value t64610[] = {d_32514, y02_32515, y12_32516, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3172})})}; invoke(t64609, NM(192), SITE(40239), t64610, uint32_t(4)); }); });
return undefined;
}
// function 102781
Value w4028(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value q2_32537 = c[0]; 
return ({ Arr* t64670 = array(2); spread(t64670, q2_32537); t64670->push(add(r_32530, Value(1.0))); Value{t64670}; });
}
// function 120643
Value w4101(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32889 = c.fn->held_()[0];  Value h4_32899 = c[0]; 
return listed({add(get(h4_32899, NM(100), SITE(40809)), Value(20.0)), Value((num(get(h4_32899, NM(169), SITE(40810))) - 20.0)), Value((equal(get(h4_32899, NM(9), SITE(40812)), TX(1964)) ? 0.7 : (equal(get(h4_32899, NM(9), SITE(40811)), TX(167)) ? 1.6 : 3.0))), get(({ const Value t65856[] = {w_32889, h4_32899, Value((-1.0))}; call(G.linesOf_2972, undefined, t65856, uint32_t(3)); }), NM(1574), SITE(40813))});
}
// corner2 133505
double f4222(Value d_33716, Value T4_33717, Value hum2_33718) { 
double a2_33719 = 200.0; double b_33720 = 20000.0;
if (((f4221(b_33720, T4_33717, hum2_33718) * num(d_33716)) < 12.0)) {
return b_33720;
}
{ double i_33721 = 0.0;
for (; (i_33721 < 18.0); (i_33721 = (i_33721 + 1.0))) {
{
double m3_33722 = std::sqrt(({ double t67568 = a2_33719; (t67568 * b_33720); }));
if (((f4221(m3_33722, T4_33717, hum2_33718) * num(d_33716)) < 12.0)) {
(void)(a2_33719 = m3_33722);
} else {
(void)(b_33720 = m3_33722);
}
}
} }
return a2_33719;
}
// under9 139491
Value f4286(Value s2_34037, Value c2_34038, Value base9_34039, Box* stamp3_33836, Box* ch2_33843, Box* low9_33855, Box* HANDS2_33825, Box* sec6_33859, Box* par_33860, Box* round53_33857, Box* money2_33856, Box* clamp50_33858) { Globals& G = *now_; 
Value b_34040 = get(c2_34038, NM(422), SITE(42422)); Value x_34041 = f4297(c2_34038); Value q2_34042 = ({ Value t68195 = G.KITS_161; element(t68195, get(b_34040, NM(107), SITE(42423))); }); bool away3_34043 = ({ Value t68197 = get(c2_34038, NM(892), SITE(42424)); less(t68197, ({ const Value t68196[] = {s2_34037}; call(stamp3_33836->v, undefined, t68196, uint32_t(1)); }), 1); }); Value left_34044 = ({ const Value t68198 = get(q2_34042, NM(589), SITE(42425)); ({ const Value t68199[] = {Value(function(w4287, "", 1, {b_34040}, 2))}; invoke(t68198, NM(4), SITE(42426), t68199, uint32_t(1)); }); }); Value r_34045 = ({ const Value t68200 = x_34041; !truthy(t68200) ? t68200 : f4343(c2_34038, round53_33857, HANDS2_33825); }); Value g_34046 = get(base9_34039, NM(1847), SITE(42427));
(void)({ const Value t68201 = listed({TX(178)}); set(base9_34039, NM(508), t68201, SITE(42428)); t68201; });
if (less(get(get(c2_34038, NM(1804), SITE(42429)), NM(37), SITE(42430)), Value(0.0), 1)) {
(void)({ const Value t68202 = g_34046; ({ const Value t68203[] = {made(SHAPE(634), {(equal(get(get(c2_34038, NM(1804), SITE(42436)), NM(370), SITE(42437)), TX(643)) ? TX(2683) : (truthy(({ const Value t68204 = get(b_34040, NM(606), SITE(42434)); !truthy(t68204) ? t68204 : get(x_34041, NM(606), SITE(42435)); })) ? get(get(x_34041, NM(606), SITE(42431)), NM(18), SITE(42432)) : get(x_34041, NM(18), SITE(42433)))), glue({f4354(get(get(c2_34038, NM(1804), SITE(42438)), NM(37), SITE(42439))), TX(2684), (equal(get(get(c2_34038, NM(1804), SITE(42445)), NM(370), SITE(42446)), TX(643)) ? TX(26) : glue({TX(183), (truthy(({ const Value t68205 = get(b_34040, NM(606), SITE(42443)); !truthy(t68205) ? t68205 : get(x_34041, NM(606), SITE(42444)); })) ? get(get(x_34041, NM(606), SITE(42440)), NM(451), SITE(42441)) : get(x_34041, NM(60), SITE(42442)))}))}), listed({({ const Value t68206[] = {TX(2685), listed({TX(2686), get(c2_34038, NM(1), SITE(42447))}), made(SHAPE(641), {Value(1.0), Value(true)})}; call(ch2_33843->v, undefined, t68206, uint32_t(3)); })})})}; invoke(t68202, NM(5), SITE(42448), t68203, uint32_t(1)); }); });
} else {
if (truthy(x_34041)) {
{
Value off3_34048 = (away3_34043 ? TX(2687) : TX(26));
(void)({ const Value t68207 = g_34046; ({ const Value t68208[] = {made(SHAPE(634), {glue({TX(2688), ({ const Value t68209[] = {get(x_34041, NM(18), SITE(42449))}; call(low9_33855->v, undefined, t68209, uint32_t(1)); })}), get(x_34041, NM(60), SITE(42450)), ({ Arr* t68210 = array(2); spread(t68210, ({ const Value t68211 = f4312(x_34041); ({ const Value t68212[] = {Value(function(w4288, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0), c2_34038, x_34041, off3_34048, s2_34037, Value(reinterpret_cast<uint64_t>(round53_33857), 0), Value(reinterpret_cast<uint64_t>(clamp50_33858), 0)}, 2))}; invoke(t68211, NM(41), SITE(42451), t68212, uint32_t(1)); }); })); spread(t68210, (truthy(get(x_34041, NM(606), SITE(42462))) ? listed({({ const Value t68213[] = {get(get(x_34041, NM(606), SITE(42452)), NM(18), SITE(42453)), listed({TX(141), get(c2_34038, NM(1), SITE(42454)), get(x_34041, NM(1), SITE(42455)), TX(2689)}), made(SHAPE(642), {({ const Value t68214 = get(get(x_34041, NM(606), SITE(42456)), NM(452), SITE(42457)); truthy(t68214) ? t68214 : Value(0.0); }), ({ const Value t68215 = get(get(x_34041, NM(606), SITE(42458)), NM(1849), SITE(42459)); truthy(t68215) ? t68215 : Value(0.0); }), get(get(x_34041, NM(606), SITE(42460)), NM(451), SITE(42461)), off3_34048})}; call(ch2_33843->v, undefined, t68213, uint32_t(3)); })}) : Value(array()))); Value{t68210}; })})}; invoke(t68207, NM(5), SITE(42463), t68208, uint32_t(1)); }); });
(void)({ const Value t68216 = g_34046; ({ const Value t68217[] = {made(SHAPE(631), {TX(26), listed({({ const Value t68218[] = {TX(2690), listed({TX(18), get(c2_34038, NM(1), SITE(42464))}), made(SHAPE(639), {get(r_34045, NM(452), SITE(42465)), glue({TX(2691), get(r_34045, NM(1853), SITE(42466)), TX(2692)}), off3_34048})}; call(ch2_33843->v, undefined, t68218, uint32_t(3)); }), ({ const Value t68219[] = {TX(2642), listed({TX(2643), get(c2_34038, NM(1), SITE(42467))}), made(SHAPE(640), {Value(1.0), TX(2693), off3_34048})}; call(ch2_33843->v, undefined, t68219, uint32_t(3)); })})})}; invoke(t68216, NM(5), SITE(42468), t68217, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68220 = g_34046; ({ const Value t68221[] = {({ Value t68225 = get(b_34040, NM(107), SITE(42469)); Value t68226 = get(b_34040, NM(825), SITE(42470)); Value t68227 = ({ Value t68223; t68223 = ({ const Value t68224 = x_34041; if (t68224.none()) goto L68222; get(t68224, NM(1), SITE(42471)); }); L68222: t68223; }); f4355(t68225, t68226, t68227, get(b_34040, NM(606), SITE(42472)), money2_33856); })}; invoke(t68220, NM(5), SITE(42473), t68221, uint32_t(1)); }); });
return ({ Obj* t68228 = object(4); copyInto(t68228, base9_34039); t68228->put(NM(1829), TX(2694)); t68228->put(NM(1846), listed({listed({TX(2695), glue({lengthOf(get(b_34040, NM(825), SITE(42474)), SITE(42475)), TX(2564), lengthOf(get(q2_34042, NM(589), SITE(42476)), SITE(42477))})}), listed({TX(2670), glue({({ const Value t68229[] = {({ const Value t68230[] = {({ Value t68231 = get(b_34040, NM(107), SITE(42478)); f4301(t68231, get(b_34040, NM(606), SITE(42479))); })}; call(par_33860->v, undefined, t68230, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68229, uint32_t(1)); }), TX(2638)})})})); t68228->put(NM(60), (away3_34043 ? TX(2696) : (less(lengthOf(left_34044, SITE(42482)), Value(1.0), 1) ? glue({lengthOf(left_34044, SITE(42480)), TX(2697), f4354(({ const Value t68232 = left_34044; ({ const Value t68233[] = {Value(function(w4289, "", 2, {}, 2)), Value(0.0)}; invoke(t68232, NM(473), SITE(42481), t68233, uint32_t(2)); }); })), TX(2698)}) : TX(2699)))); Value{t68228}; });
}
// restOf 139322
Value f4343(Value c2_34195, Box* round53_33857, Box* HANDS2_33825) { Globals& G = *now_; 
Value l_34196 = ({ const Value t68638 = get(({ Value t68637 = G.KITS_161; element(t68637, get(get(c2_34195, NM(422), SITE(42836)), NM(107), SITE(42837))); }), NM(589), SITE(42838)); ({ const Value t68639[] = {Value(function(w4344, "", 1, {c2_34195}, 2))}; invoke(t68638, NM(4), SITE(42839), t68639, uint32_t(1)); }); });
return made(SHAPE(656), {({ const Value t68640[] = {({ const Value t68641 = l_34196; ({ const Value t68642[] = {Value(function(w4345, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0)}, 2)), Value(0.0)}; invoke(t68641, NM(473), SITE(42840), t68642, uint32_t(2)); }); })}; call(round53_33857->v, undefined, t68640, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t68643 = l_34196; ({ const Value t68644[] = {Value(function(w4346, "", 2, {}, 2)), Value(0.0)}; invoke(t68643, NM(473), SITE(42841), t68644, uint32_t(2)); }); })) / 8.0))))});
}
// function 140257
Value w4439(const Call& c) { Globals& G = *now_; (void)c;     Value i_34491 = c[0]; 
return made(SHAPE(693), {i_34491, ({ const Value t69615[] = {Value(((num(get(element(G.CARS3_4143, i_34491), NM(1878), SITE(43681))) * 0.0075) + 45.0))}; call(G.round52_4133, undefined, t69615, uint32_t(1)); }), ({ const Value t69616[] = {Value(Jmax(150.0, (num(get(element(G.CARS3_4143, i_34491), NM(1878), SITE(43682))) * 0.12)))}; call(G.round52_4133, undefined, t69616, uint32_t(1)); })});
}
// leftovers 140361
Value f4452(Value s2_34541) { 
Value jobs_34542 = Value(array());
Value n3_34543 = get(s2_34541, NM(1849), SITE(43796));
for (Walk t69749(get(s2_34541, NM(1363), SITE(43797))); t69749.next();) { Value c2_34544 = t69749.now();
if (truthy(get(c2_34544, NM(1804), SITE(43798)))) {
{ double k_34545 = 0.0;
for (; (({ double t69751 = k_34545; less(Value(t69751), get(get(c2_34544, NM(1804), SITE(43799)), NM(37), SITE(43800)), 0); }) && less(n3_34543, Value(0.0), 1)); (k_34545 = (k_34545 + 1.0)), (n3_34543 = Value((num(n3_34543) - 1.0)))) {
(void)({ const Value t69752 = jobs_34542; ({ const Value t69753[] = {get(c2_34544, NM(1), SITE(43801))}; invoke(t69752, NM(5), SITE(43802), t69753, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(696), {jobs_34542, Value(({ Value t69754 = n3_34543; Jmin(num(t69754), (3.0 - num(get(s2_34541, NM(1887), SITE(43803))))); }))});
}
// function 141467
Value w4483(const Call& c) { (void)c;     Value x_34653 = c[0]; 
return get(x_34653, NM(86), SITE(44265));
}
// function 141469
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34636 = c.fn->held_()[0];  Value id_34656 = c[0]; 
return Value(({ Value t70253 = get(element(get(s2_34636, NM(1841), SITE(44266)), id_34656), NM(892), SITE(44267)); less(t70253, ({ const Value t70252[] = {s2_34636}; call(G.stamp2_4225, undefined, t70252, uint32_t(1)); }), 2); }));
}
// function 143811
Value w4693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35382 = c[0]; 
return ({ const Value t72524 = p2_35382; ({ const Value t72525[] = {get(G.FIRES_3725, NM(2046), SITE(46321)), Value(0.42), Value(0.9), Value(0.045), TX(3621)}; invoke(t72524, NM(93), SITE(46322), t72525, uint32_t(5)); }); });
}
// boots 144125
Value f4706(Value c2_35448, Value what_35449) { Globals& G = *now_; 
const Value t72648 = c2_35448; needObject(t72648); Value G14_35450 = get(t72648, NM(398), SITE(46397)); Value X_35451 = ({ const Value t72649[] = {get(G14_35450, NM(204), SITE(46398)), Value((num(get(G14_35450, NM(99), SITE(46399))) - 1.1)), add(get(G14_35450, NM(99), SITE(46400)), Value(1.1))}; call(G.clamp33_4409, undefined, t72649, uint32_t(3)); }); bool clu_35452 = equal(what_35449, TX(2548)); Value mx_35453 = add(X_35451, Value(0.98));
return made(SHAPE(762), {what_35449, listed({add(X_35451, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t72650 = get(c2_35448, NM(1322), SITE(46401)); truthy(t72650) ? t72650 : get(c2_35448, NM(877), SITE(46402)); }), what_35449})}), ({ Arr* t72651 = array(2); spread(t72651, ({ const Value t72652[] = {({ const Value t72653[] = {Value(0.05), Value(1.1)}; call(G.backs2_4400, undefined, t72653, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4404, undefined, t72652, uint32_t(3)); })); spread(t72651, ({ const Value t72654[] = {({ const Value t72655[] = {Value(3.8), Value(4.9)}; call(G.backs2_4400, undefined, t72655, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4404, undefined, t72654, uint32_t(3)); })); Value{t72651}; }), Value(function(w4707, "at", 1, {X_35451, c2_35448, mx_35453, G14_35450, Value(clu_35452)}, 0))});
}
// function 144156
Value w4716(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_35467 = c.fn->held_()[0]; const Value t_35474 = c.fn->held_()[1]; const double run9_35475 = num(c.fn->held_()[2]); const Value y02_35470 = c.fn->held_()[3];  Value p_35479 = c[0]; 
(void)({ const Value t72698 = p_35479; ({ const Value t72699[] = {Value((num(ex_35467) - 0.23)), Value(0.0), Value(function(w4717, "", 1, {t_35474}, 2))}; invoke(t72698, NM(404), SITE(46426), t72699, uint32_t(3)); }); });
if ((run9_35475 > 0.03)) {
(void)({ const Value t72700 = p_35479; ({ const Value t72701[] = {listed({listed({ex_35467, y02_35470}), listed({add(ex_35467, Value((0.005 * std::sin((num(t_35474) * 23.0))))), ({ const Value t72702[] = {y02_35470, Value(0.1), ({ const Value t72703[] = {t_35474, Value(0.6), Value(0.8)}; call(G.S16_4411, undefined, t72703, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72702, uint32_t(3)); })})}), TX(3645), Value((0.008 + (0.016 * run9_35475)))}; invoke(t72700, NM(156), SITE(46427), t72701, uint32_t(3)); }); });
}
return undefined;
}
// view 144196
Value w4731(const Call& c) { (void)c;   const Value G14_35504 = c.fn->held_()[0]; const Value a2_35515 = c.fn->held_()[1];  Value t_35531 = c[0]; 
return (less(t_35531, Value(8.7), 0) ? listed({add(get(G14_35504, NM(509), SITE(46468)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t72786 = a2_35515; ({ const Value t72787[] = {t_35531}; invoke(t72786, NM(288), SITE(46469), t72787, uint32_t(1)); }); }));
}
// function 144764
Value w4781(const Call& c) { (void)c;     Value p3_35694 = c[0]; 
Value c2_35695 = TX(3778);
(void)({ const Value t73261 = p3_35694; ({ const Value t73262[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_35695, Value(0.014)}; invoke(t73261, NM(156), SITE(46695), t73262, uint32_t(3)); }); });
(void)({ const Value t73263 = p3_35694; ({ const Value t73264[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_35695, Value(0.012)}; invoke(t73263, NM(156), SITE(46696), t73264, uint32_t(3)); }); });
(void)({ const Value t73265 = p3_35694; ({ const Value t73266[] = {TX(3779), c2_35695, Value(0.0)}; invoke(t73265, NM(755), SITE(46697), t73266, uint32_t(3)); }); });
(void)({ const Value t73267 = p3_35694; ({ const Value t73268[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_35695, Value(0.014)}; invoke(t73267, NM(156), SITE(46698), t73268, uint32_t(3)); }); });
(void)({ const Value t73269 = p3_35694; ({ const Value t73270[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3780), Value(0.0)}; invoke(t73269, NM(586), SITE(46699), t73270, uint32_t(6)); }); });
return undefined;
}
// function 145393
Value w4823(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value D9_35843 = c.fn->held_()[2]; const Value R3_35842 = c.fn->held_()[3]; const bool sn_35849 = truthy(c.fn->held_()[4]); const Value d_35844 = c.fn->held_()[5];  Value p2_35880 = c[0]; 
double E2_35881 = 2.62; double top2_35882 = (E2_35881 + (W6_35857 * 0.36));
(void)({ const Value t73640 = p2_35880; ({ const Value t73641[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W6_35857), Value(0.0)}), listed({Value(W6_35857), Value(E2_35881)}), listed({Value((W6_35857 / 2.0)), Value(top2_35882)}), listed({Value(0.0), Value(E2_35881)})}), ({ const Value t73642[] = {get(D9_35843, NM(310), SITE(46930))}; call(dim6_35845, undefined, t73642, uint32_t(1)); })}; invoke(t73640, NM(571), SITE(46931), t73641, uint32_t(2)); }); });
(void)({ const Value t73643 = get(p2_35880, NM(0), SITE(46932)); invoke(t73643, NM(54), SITE(46933), nullptr, uint32_t(0)); });
(void)({ const Value t73644 = get(p2_35880, NM(0), SITE(46934)); invoke(t73644, NM(132), SITE(46935), nullptr, uint32_t(0)); });
(void)({ const Value t73645 = get(p2_35880, NM(0), SITE(46936)); ({ const Value t73646[] = {Value(0.0), Value(0.0)}; invoke(t73645, NM(139), SITE(46937), t73646, uint32_t(2)); }); });
(void)({ const Value t73647 = get(p2_35880, NM(0), SITE(46938)); ({ const Value t73648[] = {Value(W6_35857), Value(0.0)}; invoke(t73647, NM(138), SITE(46939), t73648, uint32_t(2)); }); });
(void)({ const Value t73649 = get(p2_35880, NM(0), SITE(46940)); ({ const Value t73650[] = {Value(W6_35857), Value(E2_35881)}; invoke(t73649, NM(138), SITE(46941), t73650, uint32_t(2)); }); });
(void)({ const Value t73651 = get(p2_35880, NM(0), SITE(46942)); ({ const Value t73652[] = {Value((W6_35857 / 2.0)), Value(top2_35882)}; invoke(t73651, NM(138), SITE(46943), t73652, uint32_t(2)); }); });
(void)({ const Value t73653 = get(p2_35880, NM(0), SITE(46944)); ({ const Value t73654[] = {Value(0.0), Value(E2_35881)}; invoke(t73653, NM(138), SITE(46945), t73654, uint32_t(2)); }); });
(void)({ const Value t73655 = get(p2_35880, NM(0), SITE(46946)); invoke(t73655, NM(137), SITE(46947), nullptr, uint32_t(0)); });
(void)({ const Value t73656 = get(p2_35880, NM(0), SITE(46948)); invoke(t73656, NM(254), SITE(46949), nullptr, uint32_t(0)); });
if (truthy(get(D9_35843, NM(2080), SITE(46950)))) {
{
{ double r_35886 = 0.0;
for (; (r_35886 < 58.0); (r_35886 = (r_35886 + 1.0))) {
{ double c2_35887 = (-1.0);
for (; (c2_35887 < (W6_35857 / 0.22)); (c2_35887 = (c2_35887 + 1.0))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_35888 = ({ double t73659 = (c2_35887 * 0.22); (t73659 + (truthy(double(i32(r_35886) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_35889 = ({ const Value t73660[] = {Value(q2_35888), Value(0.0), Value(W6_35857)}; call(G.clamp35_4491, undefined, t73660, uint32_t(3)); }); Value e_35890 = ({ const Value t73661[] = {Value((q2_35888 + 0.21)), Value(0.0), Value(W6_35857)}; call(G.clamp35_4491, undefined, t73661, uint32_t(3)); });
if (less(e_35890, l_35889, 1)) {
(void)({ const Value t73662 = p2_35880; ({ const Value t73663[] = {l_35889, Value((r_35886 * 0.075)), Value((num(e_35890) - num(l_35889))), Value(0.068), ({ const Value t73664[] = {({ const Value t73665[] = {({ const Value t73666[] = {get(D9_35843, NM(310), SITE(46951))}; call(G.hex11_4501, undefined, t73666, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc11_4499, undefined, t73665, uint32_t(3)); })}; call(dim6_35845, undefined, t73664, uint32_t(1)); }), Value(0.0)}; invoke(t73662, NM(97), SITE(46952), t73663, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_35891 = 0.0;
for (; (n3_35891 < (W6_35857 * 300.0)); (n3_35891 = (n3_35891 + 1.0))) {
(void)({ const Value t73668 = p2_35880; ({ const Value t73669[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * W6_35857)), Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t73670[] = {({ const Value t73671[] = {({ const Value t73672[] = {get(D9_35843, NM(310), SITE(46953))}; call(G.hex11_4501, undefined, t73672, uint32_t(1)); }), (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc11_4499, undefined, t73671, uint32_t(3)); }), Value(0.6)}; call(dim6_35845, undefined, t73670, uint32_t(2)); }), Value(0.0)}; invoke(t73668, NM(97), SITE(46954), t73669, uint32_t(6)); }); });
} }
}
(void)({ const Value t73673 = p2_35880; ({ const Value t73674[] = {Value(0.0), Value(0.0), Value(W6_35857), Value(0.26), ({ const Value t73675[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim6_35845, undefined, t73675, uint32_t(1)); })}; invoke(t73673, NM(97), SITE(46955), t73674, uint32_t(5)); }); });
(void)({ const Value t73676 = get(p2_35880, NM(0), SITE(46956)); invoke(t73676, NM(61), SITE(46957), nullptr, uint32_t(0)); });
(void)({ const Value t73677 = p2_35880; ({ const Value t73678[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_35881), ({ const Value t73679[] = {get(D9_35843, NM(1025), SITE(46958))}; call(dim6_35845, undefined, t73679, uint32_t(1)); }), Value(0.0)}; invoke(t73677, NM(97), SITE(46959), t73678, uint32_t(6)); }); });
(void)({ const Value t73680 = p2_35880; ({ const Value t73681[] = {Value((W6_35857 - 0.05)), Value(0.0), Value(0.08), Value(E2_35881), ({ const Value t73682[] = {get(D9_35843, NM(1025), SITE(46960))}; call(dim6_35845, undefined, t73682, uint32_t(1)); }), Value(0.0)}; invoke(t73680, NM(97), SITE(46961), t73681, uint32_t(6)); }); });
for (Walk t73683(listed({Value(0.0), Value(1.0)})); t73683.next();) { Value u_35892 = t73683.now();
{

(void)({ const Value t73684 = p2_35880; ({ const Value t73685[] = {listed({listed({Value(f4825((-0.32), u_35892, W6_35857)), Value((E2_35881 - 0.26))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.06))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.3))}), listed({Value(f4825((-0.32), u_35892, W6_35857)), Value((E2_35881 - 0.02))})}), ({ const Value t73686[] = {get(D9_35843, NM(1025), SITE(46962))}; call(dim6_35845, undefined, t73686, uint32_t(1)); })}; invoke(t73684, NM(571), SITE(46963), t73685, uint32_t(2)); }); });
(void)({ const Value t73687 = p2_35880; ({ const Value t73688[] = {listed({listed({Value(f4825((-0.36), u_35892, W6_35857)), Value((E2_35881 - 0.03))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.29))}), listed({Value(f4825((W6_35857 / 2.0), u_35892, W6_35857)), Value((top2_35882 + 0.4))}), listed({Value(f4825((-0.4), u_35892, W6_35857)), Value((E2_35881 + 0.05))})}), ({ const Value t73689[] = {(sn_35849 ? TX(3781) : ({ const Value t73690 = get(D9_35843, NM(209), SITE(46964)); truthy(t73690) ? t73690 : TX(3817); }))}; call(dim6_35845, undefined, t73689, uint32_t(1)); })}; invoke(t73687, NM(571), SITE(46965), t73688, uint32_t(2)); }); });
}
}
(void)({ const Value t73691 = p2_35880; ({ const Value t73692[] = {listed({listed({Value((W6_35857 - 0.26)), Value(0.1)}), listed({Value((W6_35857 - 0.26)), Value((E2_35881 - 0.1))}), listed({Value((W6_35857 + 0.16)), Value((E2_35881 - 0.02))})}), ({ const Value t73693[] = {TX(3818)}; call(dim6_35845, undefined, t73693, uint32_t(1)); }), Value(0.07)}; invoke(t73691, NM(215), SITE(46966), t73692, uint32_t(3)); }); });
(void)({ const Value t73694 = p2_35880; ({ const Value t73695[] = {listed({listed({Value((W6_35857 - 0.26)), Value(0.12)}), listed({Value((W6_35857 - 0.1)), Value(0.04)})}), ({ const Value t73696[] = {TX(3818)}; call(dim6_35845, undefined, t73696, uint32_t(1)); }), Value(0.07)}; invoke(t73694, NM(215), SITE(46967), t73695, uint32_t(3)); }); });
for (Walk t73697(listed({Value(0.8), Value(2.0)})); t73697.next();) { Value y_35895 = t73697.now();
(void)({ const Value t73698 = p2_35880; ({ const Value t73699[] = {Value((W6_35857 - 0.31)), y_35895, Value(0.1), Value(0.04), ({ const Value t73700[] = {TX(3819)}; call(dim6_35845, undefined, t73700, uint32_t(1)); }), Value(0.0)}; invoke(t73698, NM(97), SITE(46968), t73699, uint32_t(6)); }); });
}
(void)({ const Value t73701 = p2_35880; ({ const Value t73702[] = {Value((W6_35857 / 2.0)), Value(3.05), Value(function(w4826, "", 1, {dim6_35845, D9_35843, d_35844}, 2))}; invoke(t73701, NM(404), SITE(46969), t73702, uint32_t(3)); }); });
return undefined;
}
// function 146156
Value w4866(const Call& c) { (void)c;     Value p2_36037 = c[0]; 
return ({ const Value t74344 = p2_36037; ({ const Value t74345[] = {TX(3944), Value(0.0), Value(0.0), Value(0.03), TX(3945)}; invoke(t74344, NM(93), SITE(47277), t74345, uint32_t(5)); }); });
}
// function 146585
Value w4921(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p2_36139 = c[0]; 
(void)({ const Value t74664 = p2_36139; ({ const Value t74665[] = {Value(0.0), Value(0.0), Value(function(w4922, "", 1, {t_36130}, 2)), Value((0.06 * std::sin((num(t_36130) * 1.4))))}; invoke(t74664, NM(404), SITE(47461), t74665, uint32_t(4)); }); });
return undefined;
}
// seizes 147548
Value f4988(Value c2_36329, Value d_36330) { 
const Value t75220 = c2_36329; needObject(t75220); Value P14_36331 = get(t75220, NM(601), SITE(47743)); Value G14_36332 = get(t75220, NM(398), SITE(47744)); Value X_36333 = add(get(G14_36332, NM(507), SITE(47745)), Value(0.42)); double dead2_36334 = 5.4; double x02_36335 = (num(get(G14_36332, NM(1805), SITE(47746))) - 0.52); double len_36336 = 14.0; double mid6_36337 = (num(add(add(get(G14_36332, NM(509), SITE(47747)), X_36333), Value(1.05))) / 2.0);
return made(SHAPE(804), {Value(len_36336), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_36334), Value(function(w4989, "view", 1, {Value(x02_36335), Value(mid6_36337)}, 2)), listed({listed({Value(1.5), TX(2615), TX(4109)}), listed({Value(11.2), TX(2615), TX(4110)})}), listed({listed({Value(dead2_36334), TX(1390), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4111), Value(0.0), Value(0.5), Value(len_36336)})}), Value(function(w4990, "at", 1, {Value(dead2_36334), X_36333, G14_36332, d_36330, Value(x02_36335)}, 0))});
}
Value w4988(const Call& c) { (void)c;  return Value(f4988(c[0], c[1])); }
// function 147617
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36407 = truthy(c.fn->held_()[0]); const Value G14_36406 = c.fn->held_()[1]; const Value t_36412 = c.fn->held_()[2];  Value p_36417 = c[0]; 
if (v_36407) {
(void)({ const Value t75321[] = {p_36417, Value((num(get(G14_36406, NM(1805), SITE(47829))) - 0.52)), ({ const Value t75322[] = {t_36412, Value(0.3), Value(4.0)}; call(G.S19_4564, undefined, t75322, uint32_t(3)); }), t_36412}; call(G.glitter_4595, undefined, t75321, uint32_t(4)); });
}
return undefined;
}
// fx 147787
Value w5079(const Call& c) { (void)c;   const double hit2_36587 = num(c.fn->held_()[0]); const Value t_36595 = c.fn->held_()[1];  Value x__36608 = c[0]; Value V3_36609 = c[1]; 
{ double n3_36610 = 0.0;
for (; (n3_36610 < 10.0); (n3_36610 = (n3_36610 + 1.0))) {
{
double s2_36611 = ((n3_36610 / 10.0) * hit2_36587); double u_36612 = ((num(t_36595) - s2_36611) / 1.7);
if (((u_36612 > 0.0) && (u_36612 < 1.0))) {
(void)({ Value t75643 = ({ const Value t75640 = V3_36609; ({ const Value t75641[] = {Value((f5070(Value(s2_36611), hit2_36587) + 0.2))}; invoke(t75640, NM(76), SITE(48060), t75641, uint32_t(1)); }); }); double t75644 = ({ Value t75642 = get(V3_36609, NM(33), SITE(48061)); (num(t75642) - ((0.15 + (u_36612 * 0.6)) * num(get(V3_36609, NM(107), SITE(48062))))); }); double t75645 = ((0.2 + (u_36612 * 0.5)) * num(get(V3_36609, NM(107), SITE(48063)))); Value t75646 = listed({Value(206.0), Value(184.0), Value(138.0)}); f52(x__36608, t75643, Value(t75644), t75645, t75646, Value((0.55 * (1.0 - u_36612))), Value(n3_36610)); });
}
}
} }
return undefined;
}
// function 147882
Value w5104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36685 = c[0]; 
(void)({ const Value t75788[] = {p2_36685, Value(0.52)}; call(G.half3_4570, undefined, t75788, uint32_t(2)); });
(void)({ const Value t75789 = p2_36685; ({ const Value t75790[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4166), Value(0.0)}; invoke(t75789, NM(571), SITE(48154), t75790, uint32_t(3)); }); });
(void)({ const Value t75791 = p2_36685; ({ const Value t75792[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4165), Value(0.05)}; invoke(t75791, NM(156), SITE(48155), t75792, uint32_t(3)); }); });
return undefined;
}
// function 150979
Value w5277(const Call& c) { Globals& G = *now_; (void)c;   const Value x_37453 = c.fn->held_()[0]; const Value what_37451 = c.fn->held_()[1];  Value p_37456 = c[0]; 
return ({ const Value t77164[] = {p_37456, x_37453, Value(1.13), what_37451}; call(G.over17_4726, undefined, t77164, uint32_t(4)); });
}
// view 151144
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37635 = num(c.fn->held_()[0]); const double B8_37636 = num(c.fn->held_()[1]); const Value P14_37631 = c.fn->held_()[2]; const Value view10_37637 = c.fn->held_()[3];  Value t_37638 = c[0]; 
return (truthy(({ const Value t77438[] = {t_37638, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77438, uint32_t(3)); })) ? listed({get(P14_37631, NM(99), SITE(49249)), Value(1.3), Value((({ Value t77437 = get(P14_37631, NM(264), SITE(49250)); (num(t77437) - num(get(P14_37631, NM(37), SITE(49251)))); }) / 1.7))}) : view10_37637);
}
// tempOf 156134
Value f5366(Value i_37796) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(49572)))) {
return ({ const Value t77800 = get(get(G.S36_4966, NM(2158), SITE(49573)), NM(2175), SITE(49574)); !t77800.none() ? t77800 : Value(18.0); });
}
Value w_37797 = element(get(G.S36_4966, NM(2176), SITE(49575)), i_37796);
return Value((truthy(w_37797) ? (18.0 + ({ double t77803 = (num(element(w_37797, 0.0)) - 18.0); (t77803 * std::exp(((-({ Value t77802 = ({ const Value t77801 = global(NM(486), SITE(49576)); invoke(t77801, NM(907), SITE(49577), nullptr, uint32_t(0)); }); (num(t77802) - num(element(w_37797, 1.0))); })) / 900000.0))); })) : 18.0));
}
// free3 158136
Value f5428(Value t_37957) { Globals& G = *now_; 
if (equal(get(G.S36_4966, NM(988), SITE(50500)), TX(2607))) {
{
(void)({ Value t78651 = G.ck_5163; ({ const Value t78650 = ({ const Value t78649 = TX(26); set(G.cs_5164, NM(2172), t78649, SITE(50501)); t78649; }); set(t78651, NM(2172), t78650, SITE(50502)); t78650; }); });
return undefined;
}
}
if (equal(get(G.S36_4966, NM(988), SITE(50503)), TX(2058))) {
{
Value b_37958 = get(G.stage_4959, NM(1908), SITE(50504));
(void)({ Value t78655 = G.ck_5163; ({ const Value t78654 = (truthy(b_37958) ? glue({({ const Value t78652 = G.U_107; ({ const Value t78653[] = {TX(4351), element(element(b_37958, 0.0), 1.0)}; invoke(t78652, NM(81), SITE(50505), t78653, uint32_t(2)); }); }), TX(3110), element(element(b_37958, 0.0), 0.0)}) : TX(26)); set(t78655, NM(2172), t78654, SITE(50506)); t78654; }); });
(void)({ Value t78659 = G.cs_5164; ({ const Value t78658 = (truthy(b_37958) ? glue({({ const Value t78656 = G.U_107; ({ const Value t78657[] = {TX(4212), element(element(b_37958, 1.0), 1.0)}; invoke(t78656, NM(81), SITE(50507), t78657, uint32_t(2)); }); }), TX(3110), element(element(b_37958, 1.0), 0.0)}) : TX(26)); set(t78659, NM(2172), t78658, SITE(50508)); t78658; }); });
return undefined;
}
}
(void)({ Value t78664 = G.ck_5163; ({ const Value t78663 = (!looseEqual(get(G.trip2_5165, NM(907), SITE(50512)), null) ? ({ Value t78662 = ({ const Value t78660 = get(G.trip2_5165, NM(907), SITE(50509)); ({ const Value t78661[] = {Value(2.0)}; invoke(t78660, NM(145), SITE(50510), t78661, uint32_t(1)); }); }); add(t78662, glue({TX(4523), Value((less(get(G.U_107, NM(107), SITE(50511)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(26)); set(t78664, NM(2172), t78663, SITE(50513)); t78663; }); });
(void)({ Value t78668 = G.cs_5164; ({ const Value t78667 = (less(get(G.trip2_5165, NM(38), SITE(50517)), Value(1.0), 1) ? glue({TX(4524), ({ const Value t78665 = G.U_107; ({ const Value t78666[] = {get(G.trip2_5165, NM(38), SITE(50514))}; invoke(t78665, NM(141), SITE(50515), t78666, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50516))}) : TX(26)); set(t78668, NM(2172), t78667, SITE(50518)); t78667; }); });
return undefined;
}
// function 90
Value w5466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79406 = self; ({ const Value t79407[] = {(truthy(get(global(NM(30), SITE(51385)), NM(919), SITE(51386))) ? TX(4628) : TX(4629))}; invoke(t79406, NM(1899), SITE(51387), t79407, uint32_t(1)); }); });
(void)({ const double t79408 = 0.0; set(self, NM(1276), Value(t79408), SITE(51388)); t79408; });
if (truthy(get(global(NM(30), SITE(51389)), NM(919), SITE(51390)))) {
(void)({ const Value t79409 = self; ({ const Value t79410[] = {Value(true)}; invoke(t79409, NM(2174), SITE(51391), t79410, uint32_t(1)); }); });
}
return undefined;
}
// speedSet 618
Value w5537(const Call& c) { Globals& G = *now_; (void)c;     Value o_38250 = c[0]; 
for (Keys t79913(G.SPEED_70); t79913.next();) { Value k_38251 = t79913.now();
if (!looseEqual(element(o_38250, k_38251), null)) {
(void)({ Value t79915 = G.set_72; ({ const double t79914 = num(element(o_38250, k_38251)); put(t79915, k_38251, Value(t79914)); t79914; }); });
}
}
return undefined;
}
// constructor 1233
Value w5587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t80726 = c[0]; if (t80726.undef()) t80726 = Value(3.0); Value most_38681 = t80726; Value t80727 = c[1]; if (t80727.undef()) t80727 = Value(1.7); Value least_38682 = t80727; Value t80728 = c[2]; if (t80728.undef()) t80728 = most_38681; Value roll4_38683 = t80728; 
(void)({ const Value t80729 = most_38681; set(self, NM(38), t80729, SITE(52501)); t80729; });
(void)({ const Value t80730 = least_38682; set(self, NM(1511), t80730, SITE(52502)); t80730; });
(void)({ const Value t80731 = roll4_38683; set(self, NM(516), t80731, SITE(52503)); t80731; });
(void)({ const Value t80732 = most_38681; set(self, NM(929), t80732, SITE(52504)); t80732; });
(void)({ const double t80733 = 1.0; set(self, NM(107), Value(t80733), SITE(52505)); t80733; });
(void)({ const double t80734 = 0.0; set(self, NM(498), Value(t80734), SITE(52506)); t80734; });
(void)({ const double t80735 = 0.0; set(self, NM(863), Value(t80735), SITE(52507)); t80735; });
(void)({ const double t80736 = 0.0; set(self, NM(726), Value(t80736), SITE(52508)); t80736; });
(void)({ const double t80737 = 8.0; set(self, NM(822), Value(t80737), SITE(52509)); t80737; });
(void)({ const double t80738 = 16.0; set(self, NM(2384), Value(t80738), SITE(52510)); t80738; });
(void)({ const double t80739 = 0.0; set(self, NM(423), Value(t80739), SITE(52511)); t80739; });
(void)({ const double t80740 = 1000000000.0; set(self, NM(603), Value(t80740), SITE(52512)); t80740; });
(void)({ const double t80741 = 0.0; set(self, NM(1276), Value(t80741), SITE(52513)); t80741; });
(void)({ const bool t80742 = false; set(self, NM(2385), Value(t80742), SITE(52514)); t80742; });
(void)({ const bool t80743 = false; set(self, NM(2339), Value(t80743), SITE(52515)); t80743; });
(void)({ const double t80744 = 0.0; set(self, NM(433), Value(t80744), SITE(52516)); t80744; });
(void)({ const double t80745 = 0.0; set(self, NM(1143), Value(t80745), SITE(52517)); t80745; });
(void)({ const Value t80746 = null; set(self, NM(1205), t80746, SITE(52518)); t80746; });
(void)({ const double t80747 = 0.0; set(self, NM(2386), Value(t80747), SITE(52519)); t80747; });
(void)({ const double t80748 = 0.0; set(self, NM(1607), Value(t80748), SITE(52520)); t80748; });
(void)({ const double t80749 = 0.0; set(self, NM(86), Value(t80749), SITE(52521)); t80749; });
return self;
}
// function 1994
Value w5685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39036 = num(c.fn->held_()[0]); const Value w_39033 = c.fn->held_()[1]; const Value X_39037 = c.fn->held_()[2]; const Value t_39031 = c.fn->held_()[3]; const Value x_39032 = c.fn->held_()[4];  Value v_39077 = c[0]; Value k_39078 = c[1]; 
double y02_39079 = (H5_39036 * num(add(k_39078, Value(1.0)))); double py2_39080 = (y02_39079 - (num(({ const Value t81731[] = {Value((num(v_39077) / num(element(get(self, NM(38), SITE(53441)), k_39078))))}; call(G.clamp2_117, undefined, t81731, uint32_t(1)); })) * (H5_39036 - 20.0))); double px3_39081 = Jmin(num(w_39033), num(({ const Value t81732[] = {get(t_39031, NM(28), SITE(53442))}; call(X_39037, undefined, t81732, uint32_t(1)); })));
(void)({ const Value t81733 = TX(2254); set(x_39032, NM(131), t81733, SITE(53443)); t81733; });
(void)({ const double t81734 = 1.0; set(x_39032, NM(135), Value(t81734), SITE(53444)); t81734; });
(void)({ const Value t81735 = x_39032; invoke(t81735, NM(132), SITE(53445), nullptr, uint32_t(0)); });
(void)({ const Value t81736 = x_39032; ({ const Value t81737[] = {Value(px3_39081), Value(y02_39079)}; invoke(t81736, NM(139), SITE(53446), t81737, uint32_t(2)); }); });
(void)({ const Value t81738 = x_39032; ({ const Value t81739[] = {Value(px3_39081), Value(py2_39080)}; invoke(t81738, NM(138), SITE(53447), t81739, uint32_t(2)); }); });
(void)({ const Value t81740 = x_39032; invoke(t81740, NM(136), SITE(53448), nullptr, uint32_t(0)); });
(void)({ const Value t81741 = get(G.C_113, NM(60), SITE(53449)); set(x_39032, NM(49), t81741, SITE(53450)); t81741; });
(void)({ const Value t81742 = x_39032; invoke(t81742, NM(132), SITE(53451), nullptr, uint32_t(0)); });
(void)({ const Value t81743 = x_39032; ({ const Value t81744[] = {Value(px3_39081), Value(py2_39080), Value(3.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81743, NM(146), SITE(53452), t81744, uint32_t(5)); }); });
(void)({ const Value t81745 = x_39032; invoke(t81745, NM(134), SITE(53453), nullptr, uint32_t(0)); });
return undefined;
}
// vmax 2063
double f5694(Value D9_39152) { 
return (std::ceil(((num(({ const Value t81804 = get(get(D9_39152, NM(898), SITE(53502)), NM(2165), SITE(53503)); truthy(t81804) ? t81804 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// function 2320
Value w5722(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39285 = c.fn->held_()[0];  Value n3_39290 = c[0]; Value i_39291 = c[1]; 
return ({ const Value t82214 = p_39285; ({ Arr* t82215 = array(5); spread(t82215, element(get(self, NM(176), SITE(53745)), i_39291)); t82215->push(Value(18.6)); t82215->push(Value((-125.0))); t82215->push(Value(125.0)); t82215->push(made(SHAPE(1022), {Value(4.0), n3_39290, TX(2477), Value(1.6), TX(4907), Value(7.2), Value(0.56), ((equal(i_39291, Value(0.0)) || equal(i_39291, Value(3.0))) ? TX(4906) : null)})); const Value t82215r = invoke(t82214, NM(1140), SITE(53746), t82215->a, uint32_t(t82215->n)); keep(t82215); t82215r; }); });
}
// back 2950
Value w5766(const Call& c) { (void)c;   const Value DIN3_39122 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1];  Value p_39615 = c[0]; Value S37_39616 = c[1]; Value D9_39617 = c[2]; 
Value W6_39618 = TX(5105); Value x_39619 = get(p_39615, NM(0), SITE(54260));
(void)({ const Value t83097 = p_39615; ({ const Value t83098[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t83099 = p_39615; ({ const Value t83100[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4984), TX(5094), TX(5106)}; invoke(t83099, NM(1031), SITE(54261), t83100, uint32_t(7)); }); }), TX(5107), Value(1.3)}; invoke(t83097, NM(242), SITE(54262), t83098, uint32_t(5)); }); });
(void)({ const Value t83101 = p_39615; ({ const Value t83102[] = {Value(38.0), Value(0.0), Value(95.6), TX(5108)}; invoke(t83101, NM(207), SITE(54263), t83102, uint32_t(4)); }); });
(void)({ const Value t83103 = p_39615; ({ const Value t83104[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t83105 = p_39615; ({ const Value t83106[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t83105, NM(1016), SITE(54264), t83106, uint32_t(3)); }); })}; invoke(t83103, NM(306), SITE(54265), t83104, uint32_t(5)); }); });
(void)({ const Value t83107 = p_39615; ({ const Value t83108[] = {Value(38.0), Value(0.0), Value(91.0), TX(5109)}; invoke(t83107, NM(207), SITE(54266), t83108, uint32_t(4)); }); });
(void)({ const Value t83109 = p_39615; ({ const Value t83110[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t83111 = p_39615; ({ const Value t83112[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5110), TX(5111)}; invoke(t83111, NM(1031), SITE(54267), t83112, uint32_t(6)); }); })}; invoke(t83109, NM(207), SITE(54268), t83110, uint32_t(4)); }); });
(void)({ const Value t83113 = p_39615; ({ const Value t83114[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5112)}; invoke(t83113, NM(306), SITE(54269), t83114, uint32_t(5)); }); });
(void)({ const Value t83115 = p_39615; ({ const Value t83116[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5113), ({ const Value t83117 = p_39615; ({ const Value t83118[] = {S37_39616, Value(0.0)}; invoke(t83117, NM(1353), SITE(54270), t83118, uint32_t(2)); }); }), ({ const Value t83119 = p_39615; ({ const Value t83120[] = {S37_39616, get(S37_39616, NM(252), SITE(54271))}; invoke(t83119, NM(1353), SITE(54272), t83120, uint32_t(2)); }); })}; invoke(t83115, NM(306), SITE(54273), t83116, uint32_t(7)); }); });
(void)({ const Value t83121 = p_39615; ({ const Value t83122[] = {S37_39616, get(S37_39616, NM(1067), SITE(54274)), get(S37_39616, NM(252), SITE(54275)), Value(84.0), Value(7.0), TX(5114)}; invoke(t83121, NM(869), SITE(54276), t83122, uint32_t(6)); }); });
(void)({ const Value t83123 = p_39615; ({ const Value t83124[] = {S37_39616, Value(88.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39618, TX(5115), Value(0.0)}), TX(5116)})}; invoke(t83123, NM(2431), SITE(54277), t83124, uint32_t(3)); }); });
(void)({ const Value t83125 = p_39615; ({ const Value t83126[] = {S37_39616, Value(67.6), Value(12.6), W6_39618, made(SHAPE(1021), {({ Obj* t83127 = object(2); copyInto(t83127, DIN3_39122); t83127->put(NM(93), Value(0.15)); Value{t83127}; }), TX(4807)})}; invoke(t83125, NM(2432), SITE(54278), t83126, uint32_t(5)); }); });
(void)({ const Value t83128 = p_39615; ({ const Value t83129[] = {add(TX(5054), get(S37_39616, NM(2433), SITE(54279))), Value(38.0), Value((-41.0)), Value(6.6), TX(5117), made(SHAPE(1024), {Value(60.0)})}; invoke(t83128, NM(565), SITE(54280), t83129, uint32_t(6)); }); });
for (Walk t83130(listed({listed({Value(4.0), TX(4751)}), listed({Value(72.0), TX(4752)})})); t83130.next();) { const Value t83131 = listOf(t83130.now()); Value X_39621 = element(t83131, 0.0); Value n3_39622 = element(t83131, 1.0);
{
(void)({ const Value t83132 = p_39615; ({ const Value t83133[] = {Value((num(X_39621) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5113)}; invoke(t83132, NM(204), SITE(54281), t83133, uint32_t(6)); }); });
(void)({ const Value t83134 = p_39615; ({ const Value t83135[] = {n3_39622, X_39621, Value(64.4), Value(6.0), TX(5117), made(SHAPE(96), {Value(5.4)})}; invoke(t83134, NM(565), SITE(54282), t83135, uint32_t(6)); }); });
}
}
(void)({ const Value t83136 = p_39615; ({ const Value t83137[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(4804)}; invoke(t83136, NM(207), SITE(54283), t83137, uint32_t(4)); }); });
(void)({ const Value t83138 = p_39615; ({ const Value t83139[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t83140 = p_39615; ({ const Value t83141[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t83140, NM(1016), SITE(54284), t83141, uint32_t(3)); }); })}; invoke(t83138, NM(306), SITE(54285), t83139, uint32_t(5)); }); });
(void)({ const Value t83142 = p_39615; ({ const Value t83143[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5094), TX(4883)}; invoke(t83142, NM(650), SITE(54286), t83143, uint32_t(5)); }); });

(void)({ const Value t83144 = p_39615; ({ const Value t83145[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5118), f5767(1.4, clk2_39110), f5767(2.0, clk2_39110)}; invoke(t83144, NM(306), SITE(54287), t83145, uint32_t(7)); }); });
{ double i_39624 = 0.0;
for (; (i_39624 <= 15.0); (i_39624 = (i_39624 + 1.0))) {
{
double v_39625 = ((-1.0) + (i_39624 * 0.2)); Value w_39626 = f5767(v_39625, clk2_39110); double c2_39627 = std::cos(num(w_39626)); double s2_39628 = std::sin(num(w_39626)); bool b_39629 = (Jmod(i_39624, 5.0) == 0.0);
(void)({ const Value t83147 = p_39615; ({ const Value t83148[] = {W6_39618, Value((b_39629 ? 1.9 : 0.9)), Value(((-100.0) + (c2_39627 * 31.0))), Value(((-8.0) + (s2_39628 * 31.0))), Value(((-100.0) + (c2_39627 * (b_39629 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_39628 * (b_39629 ? 25.0 : 28.0))))}; invoke(t83147, NM(195), SITE(54288), t83148, uint32_t(6)); }); });
if (b_39629) {
(void)({ const Value t83149 = p_39615; ({ const Value t83150[] = {Value(toStr(Value(std::fabs(Jround(v_39625))))), Value(((-100.0) + (c2_39627 * 18.6))), Value(((-8.0) + (s2_39628 * 18.6))), Value(7.4), W6_39618, DIN3_39122}; invoke(t83149, NM(2430), SITE(54289), t83150, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83151 = p_39615; ({ const Value t83152[] = {TX(2805), Value((-100.0)), Value(14.0), Value(6.2), TX(5117), made(SHAPE(96), {Value(5.4)})}; invoke(t83151, NM(565), SITE(54290), t83152, uint32_t(6)); }); });
(void)({ x_39619; undefined; });
(void)({ D9_39617; undefined; });
return undefined;
}
// function 3876
Value w5848(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40196 = c.fn->held_()[1]; const Value W6_40199 = c.fn->held_()[2]; const Value dim6_40201 = c.fn->held_()[3];  const Value t84546 = listOf(c[0]); Value X_40211 = element(t84546, 0.0); Value y_40212 = element(t84546, 1.0); Value i_40213 = c[1]; 
{ double k_40214 = 0.0;
for (; (k_40214 <= 4.0); (k_40214 = (k_40214 + 1.0))) {
{
Value w_40215 = ({ const Value t84548[] = {Value(((-52.0) + (k_40214 * 26.0)))}; call(clk2_39110, undefined, t84548, uint32_t(1)); }); double c2_40216 = std::cos(num(w_40215)); double s2_40217 = std::sin(num(w_40215));
(void)({ const Value t84549 = p_40196; ({ const Value t84550[] = {((truthy(i_40213) ? (k_40214 == 0.0) : (k_40214 == 4.0)) ? TX(5337) : W6_40199), Value((truthy(Jmod(k_40214, 2.0)) ? 1.0 : 2.0)), add(X_40211, Value((c2_40216 * 24.0))), add(add(y_40212, Value(5.0)), Value((s2_40217 * 24.0))), add(X_40211, Value((c2_40216 * 18.5))), add(add(y_40212, Value(5.0)), Value((s2_40217 * 18.5)))}; invoke(t84549, NM(195), SITE(55082), t84550, uint32_t(6)); }); });
}
} }
(void)({ const Value t84551 = p_40196; ({ const Value t84552[] = {(truthy(i_40213) ? TX(4751) : TX(4754)), X_40211, add(y_40212, Value(17.0)), Value(6.0), dim6_40201}; invoke(t84551, NM(565), SITE(55083), t84552, uint32_t(5)); }); });
return undefined;
}
// X 4723
double f5886(double i_40454, double L2_40448, Value q2_40450, double cw_40447, Value jit_40433, Value px3_40419, Box* h4_40421) { 
return ({ double t85049 = (L2_40448 + (num(element(q2_40450, (i_40454 * 2.0))) * cw_40447)); (t85049 + (truthy(jit_40433) ? ({ double t85048 = (std::sin(num(add(Value(((i_40454 * 7.3) + (cw_40447 * 31.0))), px3_40419))) * num(jit_40433)); (t85048 * num(h4_40421->v)); }) : 0.0)); });
}
// back 6061
Value w5998(const Call& c) { Globals& G = *now_; (void)c;     Value p_41134 = c[0]; Value S37_41135 = c[1]; 
(void)({ const Value t86945 = p_41134; ({ const Value t86946[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5091), TX(5682), Value(1.4)}; invoke(t86945, NM(242), SITE(56594), t86946, uint32_t(5)); }); });
(void)({ const Value t86947 = p_41134; ({ const Value t86948[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5268)}; invoke(t86947, NM(242), SITE(56595), t86948, uint32_t(3)); }); });
(void)({ const Value t86949 = p_41134; ({ const Value t86950[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5683)}; invoke(t86949, NM(207), SITE(56596), t86950, uint32_t(4)); }); });
(void)({ const Value t86951 = p_41134; ({ const Value t86952[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5684), TX(5685)}; invoke(t86951, NM(650), SITE(56597), t86952, uint32_t(5)); }); });
(void)({ const Value t86953 = p_41134; ({ const Value t86954[] = {S37_41135, Value(85.0), made(SHAPE(1060), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5686), TX(5686), TX(5687)}), TX(5688)})}; invoke(t86953, NM(2431), SITE(56598), t86954, uint32_t(3)); }); });
(void)({ const Value t86955 = p_41134; ({ const Value t86956[] = {S37_41135, get(S37_41135, NM(1067), SITE(56599)), get(S37_41135, NM(252), SITE(56600)), Value(86.0), Value(2.4), TX(5688)}; invoke(t86955, NM(869), SITE(56601), t86956, uint32_t(6)); }); });
(void)({ const Value t86957 = p_41134; ({ const Value t86958[] = {S37_41135, Value(62.0), Value(13.5), TX(5686), made(SHAPE(1021), {({ Obj* t86959 = object(2); copyInto(t86959, G.SANS_189); t86959->put(NM(93), Value(0.14)); Value{t86959}; }), TX(5689)})}; invoke(t86957, NM(2432), SITE(56602), t86958, uint32_t(5)); }); });
(void)({ const Value t86960 = p_41134; ({ const Value t86961[] = {add(TX(4843), get(S37_41135, NM(2433), SITE(56603))), Value((-42.0)), Value(38.0), Value(8.0), TX(5690)}; invoke(t86960, NM(565), SITE(56604), t86961, uint32_t(5)); }); });
for (Walk t86962(listed({listed({Value(55.0), TX(913)}), listed({Value(105.0), TX(2391)})})); t86962.next();) { const Value t86963 = listOf(t86962.now()); Value px3_41136 = element(t86963, 0.0); Value a2_41137 = element(t86963, 1.0);
{
double y_41138 = (equal(px3_41136, Value(55.0)) ? (-57.0) : (-40.0)); double r_41139 = 24.0;
(void)({ const Value t86964 = p_41134; ({ const Value t86965[] = {px3_41136, Value(y_41138), Value(r_41139), TX(5683)}; invoke(t86964, NM(207), SITE(56605), t86965, uint32_t(4)); }); });
(void)({ const Value t86966 = p_41134; ({ const Value t86967[] = {px3_41136, Value(y_41138), Value((r_41139 - 1.2)), TX(5684), TX(5685)}; invoke(t86966, NM(650), SITE(56606), t86967, uint32_t(5)); }); });
{ double i_41140 = 0.0;
for (; (i_41140 <= 4.0); (i_41140 = (i_41140 + 1.0))) {
{
Value q2_41141 = ({ const Value t86969[] = {Value(((-70.0) + (i_41140 * 35.0)))}; call(G.clk_168, undefined, t86969, uint32_t(1)); }); double c2_41142 = std::cos(num(q2_41141)); double s2_41143 = std::sin(num(q2_41141));
(void)({ const Value t86970 = p_41134; ({ const Value t86971[] = {(equal(px3_41136, Value(55.0)) ? ((i_41140 == 4.0) ? TX(5688) : TX(5686)) : (truthy(i_41140) ? TX(5686) : TX(5688))), Value((truthy(Jmod(i_41140, 2.0)) ? 1.2 : 2.2)), add(px3_41136, Value((c2_41142 * 20.6))), Value(((y_41138 + 5.0) + (s2_41143 * 20.6))), add(px3_41136, Value((c2_41142 * 15.0))), Value(((y_41138 + 5.0) + (s2_41143 * 15.0)))}; invoke(t86970, NM(195), SITE(56607), t86971, uint32_t(6)); }); });
}
} }
(void)({ const Value t86972 = p_41134; ({ const Value t86973[] = {(equal(px3_41136, Value(55.0)) ? TX(4754) : TX(4751)), px3_41136, Value((y_41138 + 15.0)), Value(7.6), TX(5686), made(SHAPE(96), {Value(6.4)})}; invoke(t86972, NM(565), SITE(56608), t86973, uint32_t(6)); }); });
}
}
(void)({ const Value t86974 = p_41134; ({ const Value t86975[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5691), TX(5692), Value(1.4)}; invoke(t86974, NM(204), SITE(56609), t86975, uint32_t(8)); }); });
(void)({ const Value t86976 = p_41134; ({ const Value t86977[] = {TX(5601), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t86976, NM(195), SITE(56610), t86977, uint32_t(6)); }); });
return undefined;
}
// function 6466
Value w6035(const Call& c) { (void)c;   const double top2_41318 = num(c.fn->held_()[0]);  Value q2_41322 = c[0]; 
return Value(((top2_41318 / num(q2_41322)) <= 6.5));
}
// doyOf 8415
Value w6160(const Call& c) { (void)c;     Value K_41872 = c[0]; 
return Value(Jmod(num(({ Value t88867 = get(get(K_41872, NM(90), SITE(57982)), NM(320), SITE(57983)); add(t88867, Value((num(get(get(K_41872, NM(92), SITE(57984)), NM(93), SITE(57985))) / 24.0))); })), 365.0));
}
// sun 9353
Value w6222(const Call& c) { (void)c;   const Value K_42104 = c.fn->held_()[0];  Value q2_42106 = c[0]; 
return ({ const Value t89273 = K_42104; ({ const Value t89274[] = {({ const Value t89275 = K_42104; ({ const Value t89276[] = {({ const Value t89277 = get(K_42104, NM(190), SITE(58342)); ({ const Value t89278[] = {q2_42106}; invoke(t89277, NM(350), SITE(58343), t89278, uint32_t(1)); }); }), get(get(K_42104, NM(190), SITE(58344)), NM(62), SITE(58345)), Value(0.14)}; invoke(t89275, NM(189), SITE(58346), t89276, uint32_t(3)); }); })}; invoke(t89273, NM(188), SITE(58347), t89274, uint32_t(1)); }); });
}
// blackfarm 9560
Value w6239(const Call& c) { Globals& G = *now_; (void)c;     Value K_42249 = c[0]; Value i_42250 = c[1]; Value T4_42251 = c[2]; 
const Value t89658 = T4_42251; needObject(t89658); Value r_42252 = get(t89658, NM(97), SITE(58587)); double m3_42253 = (num(get(T4_42251, NM(191), SITE(58588))) * 1.05); double dir_42254 = (less(({ const Value t89659[] = {Value(1.0)}; call(r_42252, undefined, t89659, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_42255 = ({ const Value t89660[] = {K_42249, get(T4_42251, NM(76), SITE(58589)), add(get(T4_42251, NM(33), SITE(58590)), Value(1.0)), Value(m3_42253), get(T4_42251, NM(195), SITE(58591)), Value(dir_42254)}; call(G.pen_333, undefined, t89660, uint32_t(6)); }); Value wood4_42256 = ({ const Value t89661 = T4_42251; ({ const Value t89662[] = {({ Value t89664 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t89664, double(i32((num(({ const Value t89663[] = {Value(2.0)}; call(r_42252, undefined, t89663, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89661, NM(197), SITE(58592), t89662, uint32_t(1)); }); }); Value roof4_42257 = (less(get(K_42249, NM(300), SITE(58595)), Value(0.4), 1) ? ({ const Value t89665 = T4_42251; ({ const Value t89666[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89665, NM(197), SITE(58593), t89666, uint32_t(1)); }); }) : ({ const Value t89667 = T4_42251; ({ const Value t89668[] = {({ Value t89670 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t89670, double(i32((num(({ const Value t89669[] = {Value(3.0)}; call(r_42252, undefined, t89669, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89667, NM(197), SITE(58594), t89668, uint32_t(1)); }); })); double w_42258 = 24.0; Value white2_42259 = ({ const Value t89671 = T4_42251; ({ const Value t89672[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t89671, NM(197), SITE(58596), t89672, uint32_t(1)); }); });
(void)({ const double t89673 = ((m3_42253 > 2.5) ? 1.0 : 0.8); set(get(K_42249, NM(99), SITE(58597)), NM(135), Value(t89673), SITE(58598)); t89673; });
(void)({ const Value t89674 = P14_42255; ({ const Value t89675[] = {Value(0.0), Value((-0.5)), Value(w_42258), Value(2.8), white2_42259}; invoke(t89674, NM(204), SITE(58599), t89675, uint32_t(5)); }); });
(void)({ const Value t89676 = P14_42255; ({ const Value t89677[] = {Value(0.0), Value(2.3), Value(w_42258), Value(5.4), wood4_42256}; invoke(t89676, NM(204), SITE(58600), t89677, uint32_t(5)); }); });
if ((m3_42253 > 1.4)) {
{
{ double f3_42260 = 0.0;
for (; (f3_42260 < 2.0); (f3_42260 = (f3_42260 + 1.0))) {
{ double e_42261 = 0.0;
for (; (e_42261 < 4.0); (e_42261 = (e_42261 + 1.0))) {
{ double q2_42262 = 0.0;
for (; (q2_42262 < 2.0); (q2_42262 = (q2_42262 + 1.0))) {
(void)({ const Value t89681 = P14_42255; ({ const Value t89682[] = {Value(({ double t89683 = (1.5 + (e_42261 * 3.1)); (t89683 + (q2_42262 * 1.05)); })), Value((3.0 + (f3_42260 * 2.6))), Value(0.85), Value(1.0), ({ const Value t89684[] = {K_42249, ({ const Value t89685[] = {get(i_42250, NM(72), SITE(58601)), Value(f3_42260), Value(e_42261)}; call(G.hash_29, undefined, t89685, uint32_t(3)); })}; call(G.pane_334, undefined, t89684, uint32_t(2)); }), Value((m3_42253 > 3.0))}; invoke(t89681, NM(204), SITE(58602), t89682, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t89686 = P14_42255; ({ const Value t89687[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t89688 = T4_42251; ({ const Value t89689[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t89688, NM(197), SITE(58603), t89689, uint32_t(1)); }); })}; invoke(t89686, NM(204), SITE(58604), t89687, uint32_t(5)); }); });
if ((less(get(K_42249, NM(300), SITE(58605)), Value(0.3), 0) && less(get(get(K_42249, NM(190), SITE(58606)), NM(223), SITE(58607)), Value(0.1), 1))) {
(void)({ const Value t89690 = P14_42255; ({ const Value t89691[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t89692 = T4_42251; ({ const Value t89693[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t89692, NM(197), SITE(58608), t89693, uint32_t(1)); }); }), Value(false)}; invoke(t89690, NM(204), SITE(58609), t89691, uint32_t(6)); }); });
}
{ double e_42263 = 0.0;
for (; (e_42263 < 4.0); (e_42263 = (e_42263 + 1.0))) {
(void)({ const Value t89695 = P14_42255; ({ const Value t89696[] = {Value((1.8 + (e_42263 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t89697[] = {K_42249, ({ const Value t89698[] = {get(i_42250, NM(72), SITE(58610)), Value(7.0), Value(e_42263)}; call(G.hash_29, undefined, t89698, uint32_t(3)); })}; call(G.pane_334, undefined, t89697, uint32_t(2)); }), Value(false)}; invoke(t89695, NM(204), SITE(58611), t89696, uint32_t(6)); }); });
} }
(void)({ const Value t89699 = P14_42255; ({ const Value t89700[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t89701 = T4_42251; ({ const Value t89702[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t89701, NM(197), SITE(58612), t89702, uint32_t(1)); }); })}; invoke(t89699, NM(204), SITE(58613), t89700, uint32_t(5)); }); });
}
}
(void)({ const Value t89703 = P14_42255; ({ const Value t89704[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_42258 - 4.0)), Value(13.6)}), listed({Value((w_42258 + 1.2)), Value(8.6)}), listed({Value((w_42258 + 3.0)), Value(3.4)}), listed({Value((w_42258 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_42257}; invoke(t89703, NM(203), SITE(58614), t89704, uint32_t(2)); }); });
if ((m3_42253 > 1.6)) {
(void)({ const Value t89705 = P14_42255; ({ const Value t89706[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_42258 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_42258 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_42258 - 1.8)), Value(11.6)})})}), ({ const Value t89707 = K_42249; ({ const Value t89708[] = {({ const Value t89709 = K_42249; ({ const Value t89710[] = {get(get(K_42249, NM(190), SITE(58615)), NM(62), SITE(58616)), G.BLACK4_331, Value(0.4)}; invoke(t89709, NM(189), SITE(58617), t89710, uint32_t(3)); }); }), Value(0.28)}; invoke(t89707, NM(188), SITE(58618), t89708, uint32_t(2)); }); }), Value(0.6)}; invoke(t89705, NM(205), SITE(58619), t89706, uint32_t(3)); }); });
}
(void)({ const Value t89711 = P14_42255; ({ const Value t89712[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t89713 = T4_42251; ({ const Value t89714[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t89713, NM(197), SITE(58620), t89714, uint32_t(1)); }); })}; invoke(t89711, NM(204), SITE(58621), t89712, uint32_t(5)); }); });
if (less(({ const Value t89715[] = {Value(5.0)}; call(r_42252, undefined, t89715, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t89716 = P14_42255; ({ const Value t89717[] = {Value((w_42258 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_42256}; invoke(t89716, NM(204), SITE(58622), t89717, uint32_t(5)); }); });
(void)({ const Value t89718 = P14_42255; ({ const Value t89719[] = {listed({listed({Value((w_42258 + 5.0)), Value(2.8)}), listed({Value((w_42258 + 8.5)), Value(5.4)}), listed({Value((w_42258 + 12.0)), Value(2.8)})}), roof4_42257}; invoke(t89718, NM(203), SITE(58623), t89719, uint32_t(2)); }); });
}
}
if (less(({ const Value t89720[] = {Value(6.0)}; call(r_42252, undefined, t89720, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_42264 = 0.0;
for (; (e_42264 < 3.0); (e_42264 = (e_42264 + 1.0))) {
(void)({ const Value t89722 = get(K_42249, NM(99), SITE(58624)); ({ const Value t89723[] = {({ const Value t89724 = P14_42255; ({ const Value t89725[] = {Value(((-7.0) + (e_42264 * 1.5)))}; invoke(t89724, NM(76), SITE(58625), t89725, uint32_t(1)); }); }), ({ const Value t89726 = P14_42255; ({ const Value t89727[] = {Value(1.1)}; invoke(t89726, NM(198), SITE(58626), t89727, uint32_t(1)); }); }), Value((m3_42253 * 1.3)), Value((m3_42253 * 1.1))}; invoke(t89722, NM(235), SITE(58627), t89723, uint32_t(4)); }); });
} }
}
return undefined;
}
// win 9990
Value w6278(const Call& c) { (void)c;     Value P14_42504 = c[0]; Value a2_42505 = c[1]; Value b_42506 = c[2]; Value n3_42507 = c[3]; Value d_42508 = c[4]; Value w_42509 = c[5]; Value h4_42510 = c[6]; Value s2_42511 = c[7]; Value t90247 = c[8]; if (t90247.undef()) t90247 = Value(0.28); Value al_42512 = t90247; 
return ({ const Value t90248 = P14_42504; ({ const Value t90249[] = {a2_42505, b_42506, n3_42507, Value(1.0), d_42508, Value(0.0), w_42509, h4_42510, s2_42511, made(SHAPE(405), {Value(1.0), al_42512})}; invoke(t90248, NM(214), SITE(59004), t90249, uint32_t(10)); }); });
}
// H5 11336
Value f6388(Value X_43146, Value i_43130, Value K_43129, Value z_43137, Value deck3_43143) { Globals& G = *now_; 
double q2_43147 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_43146) - num(get(i_43130, NM(81), SITE(60097))))) - 75.0)) / 150.0)));
return ({ const Value t91986[] = {add(({ const Value t91987 = get(K_43129, NM(62), SITE(60098)); ({ const Value t91988[] = {X_43146, z_43137}; invoke(t91987, NM(6), SITE(60099), t91988, uint32_t(2)); }); }), Value(1.0)), deck3_43143, Value(((q2_43147 * q2_43147) * (3.0 - (2.0 * q2_43147))))}; call(G.mix_26, undefined, t91986, uint32_t(3)); });
}
// forester 12489
Value w6462(const Call& c) { Globals& G = *now_; (void)c;     Value K_43682 = c[0]; Value q2_43683 = c[1]; Value T4_43684 = c[2]; 
(void)({ const Value t93677 = G.littles2_426; ({ const Value t93678[] = {K_43682, q2_43683, T4_43684}; invoke(t93677, NM(2476), SITE(61352), t93678, uint32_t(3)); }); });
const Value t93679 = K_43682; needObject(t93679); Value c2_43685 = get(t93679, NM(99), SITE(61353)); const Value t93680 = T4_43684; needObject(t93680); Value m3_43686 = get(t93680, NM(191), SITE(61354));
{ double j_43687 = 0.0;
for (; (j_43687 < 4.0); (j_43687 = (j_43687 + 1.0))) {
{
const Value t93685 = listOf(({ const Value t93682 = T4_43684; ({ const Value t93683[] = {({ Value t93684 = add(get(q2_43683, NM(81), SITE(61355)), Value(5.0)); add(t93684, Value((Jmod(j_43687, 3.0) * 0.2))); })}; invoke(t93682, NM(6), SITE(61356), t93683, uint32_t(1)); }); })); Value x_43688 = element(t93685, 0.0); Value y_43689 = element(t93685, 1.0);
(void)({ const Value t93688 = ({ const Value t93686 = T4_43684; ({ const Value t93687[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t93686, NM(134), SITE(61357), t93687, uint32_t(1)); }); }); set(c2_43685, NM(131), t93688, SITE(61358)); t93688; });
(void)({ const double t93689 = Jmax(1.4, (0.34 * num(m3_43686))); set(c2_43685, NM(135), Value(t93689), SITE(61359)); t93689; });
(void)({ const Value t93690 = c2_43685; invoke(t93690, NM(132), SITE(61360), nullptr, uint32_t(0)); });
(void)({ const Value t93691 = c2_43685; ({ const Value t93692[] = {x_43688, Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686))))}; invoke(t93691, NM(139), SITE(61361), t93692, uint32_t(2)); }); });
(void)({ const Value t93693 = c2_43685; ({ const Value t93694[] = {add(x_43688, Value((6.0 * num(m3_43686)))), Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686))))}; invoke(t93693, NM(138), SITE(61362), t93694, uint32_t(2)); }); });
(void)({ const Value t93695 = c2_43685; invoke(t93695, NM(136), SITE(61363), nullptr, uint32_t(0)); });
(void)({ const Value t93698 = ({ const Value t93696 = T4_43684; ({ const Value t93697[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t93696, NM(134), SITE(61364), t93697, uint32_t(1)); }); }); set(c2_43685, NM(49), t93698, SITE(61365)); t93698; });
(void)({ const Value t93699 = get(T4_43684, NM(196), SITE(61366)); set(c2_43685, NM(131), t93699, SITE(61367)); t93699; });
(void)({ const double t93700 = 0.6; set(c2_43685, NM(135), Value(t93700), SITE(61368)); t93700; });
(void)({ const Value t93701 = c2_43685; invoke(t93701, NM(132), SITE(61369), nullptr, uint32_t(0)); });
(void)({ const Value t93702 = c2_43685; ({ const Value t93703[] = {x_43688, Value((num(y_43689) - ((0.2 + (j_43687 * 0.34)) * num(m3_43686)))), Value((0.1 * num(m3_43686))), Value((0.17 * num(m3_43686))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93702, NM(133), SITE(61370), t93703, uint32_t(7)); }); });
(void)({ const Value t93704 = c2_43685; invoke(t93704, NM(134), SITE(61371), nullptr, uint32_t(0)); });
(void)({ const Value t93705 = c2_43685; invoke(t93705, NM(136), SITE(61372), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93706 = K_43682; ({ const Value t93707[] = {add(get(q2_43683, NM(81), SITE(61373)), Value(4.2)), get(q2_43683, NM(74), SITE(61374)), made(SHAPE(1128), {TX(6060), TX(6061), Value(1.0), TX(6062), TX(608), Value(1.0)})}; invoke(t93706, NM(96), SITE(61375), t93707, uint32_t(3)); }); });
return undefined;
}
// painter 12566
Value w6468(const Call& c) { (void)c;     Value K_43731 = c[0]; Value q2_43732 = c[1]; Value T4_43733 = c[2]; 
const Value t93808 = K_43731; needObject(t93808); Value c2_43734 = get(t93808, NM(99), SITE(61462)); const Value t93809 = T4_43733; needObject(t93809); Value x_43735 = get(t93809, NM(0), SITE(61463)); Value y_43736 = get(t93809, NM(33), SITE(61464)); Value m3_43737 = get(t93809, NM(191), SITE(61465));
(void)({ const Value t93810 = get(T4_43733, NM(196), SITE(61466)); set(c2_43734, NM(131), t93810, SITE(61467)); t93810; });
(void)({ const double t93811 = 1.0; set(c2_43734, NM(135), Value(t93811), SITE(61468)); t93811; });
(void)({ const Value t93812 = c2_43734; invoke(t93812, NM(132), SITE(61469), nullptr, uint32_t(0)); });
(void)({ const Value t93813 = c2_43734; ({ const Value t93814[] = {Value((num(x_43735) - (0.5 * num(m3_43737)))), y_43736}; invoke(t93813, NM(139), SITE(61470), t93814, uint32_t(2)); }); });
(void)({ const Value t93815 = c2_43734; ({ const Value t93816[] = {x_43735, Value((num(y_43736) - (1.8 * num(m3_43737))))}; invoke(t93815, NM(138), SITE(61471), t93816, uint32_t(2)); }); });
(void)({ const Value t93817 = c2_43734; ({ const Value t93818[] = {add(x_43735, Value((0.5 * num(m3_43737)))), y_43736}; invoke(t93817, NM(138), SITE(61472), t93818, uint32_t(2)); }); });
(void)({ const Value t93819 = c2_43734; invoke(t93819, NM(136), SITE(61473), nullptr, uint32_t(0)); });
(void)({ const Value t93822 = ({ const Value t93820 = T4_43733; ({ const Value t93821[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t93820, NM(134), SITE(61474), t93821, uint32_t(1)); }); }); set(c2_43734, NM(49), t93822, SITE(61475)); t93822; });
(void)({ const Value t93823 = c2_43734; invoke(t93823, NM(132), SITE(61476), nullptr, uint32_t(0)); });
(void)({ const Value t93824 = c2_43734; ({ const Value t93825[] = {Value((num(x_43735) - (0.5 * num(m3_43737)))), Value((num(y_43736) - (1.6 * num(m3_43737)))), Value((1.0 * num(m3_43737))), Value((0.75 * num(m3_43737)))}; invoke(t93824, NM(227), SITE(61477), t93825, uint32_t(4)); }); });
(void)({ const Value t93826 = c2_43734; invoke(t93826, NM(134), SITE(61478), nullptr, uint32_t(0)); });
(void)({ const Value t93827 = c2_43734; invoke(t93827, NM(136), SITE(61479), nullptr, uint32_t(0)); });
(void)({ const Value t93830 = ({ const Value t93828 = T4_43733; ({ const Value t93829[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t93828, NM(134), SITE(61480), t93829, uint32_t(1)); }); }); set(c2_43734, NM(49), t93830, SITE(61481)); t93830; });
(void)({ const Value t93831 = c2_43734; ({ const Value t93832[] = {Value((num(x_43735) - (0.44 * num(m3_43737)))), Value((num(y_43736) - (1.54 * num(m3_43737)))), Value((0.88 * num(m3_43737))), Value((0.3 * num(m3_43737)))}; invoke(t93831, NM(235), SITE(61482), t93832, uint32_t(4)); }); });
(void)({ const Value t93835 = ({ const Value t93833 = T4_43733; ({ const Value t93834[] = {listed({Value(100.0), Value(124.0), Value(76.0)})}; invoke(t93833, NM(134), SITE(61483), t93834, uint32_t(1)); }); }); set(c2_43734, NM(49), t93835, SITE(61484)); t93835; });
(void)({ const Value t93836 = c2_43734; ({ const Value t93837[] = {Value((num(x_43735) - (0.44 * num(m3_43737)))), Value((num(y_43736) - (1.24 * num(m3_43737)))), Value((0.88 * num(m3_43737))), Value((0.33 * num(m3_43737)))}; invoke(t93836, NM(235), SITE(61485), t93837, uint32_t(4)); }); });
(void)({ const Value t93838 = K_43731; ({ const Value t93839[] = {add(get(q2_43732, NM(81), SITE(61486)), Value(1.1)), get(q2_43732, NM(74), SITE(61487)), ({ Obj* t93840 = object(5); copyInto(t93840, ({ const Value t93841 = K_43731; ({ const Value t93842[] = {get(q2_43732, NM(78), SITE(61488))}; invoke(t93841, NM(323), SITE(61489), t93842, uint32_t(1)); }); })); t93840->put(NM(84), TX(638)); t93840->put(NM(85), Value((-1.0))); t93840->put(NM(115), Value(2.0)); t93840->put(NM(116), TX(6031)); Value{t93840}; })}; invoke(t93838, NM(96), SITE(61490), t93839, uint32_t(3)); }); });
return undefined;
}
// race 12586
Value w6469(const Call& c) { (void)c;     Value K_43738 = c[0]; Value q2_43739 = c[1]; Value T4_43740 = c[2]; 
{ double j_43741 = 0.0;
for (; (j_43741 < 9.0); (j_43741 = (j_43741 + 1.0))) {
(void)({ const Value t93844 = K_43738; ({ const Value t93845[] = {({ Value t93846 = get(q2_43739, NM(81), SITE(61491)); add(t93846, Value(((j_43741 - 4.0) * 1.5))); }), get(q2_43739, NM(74), SITE(61492)), ({ Obj* t93847 = object(4); copyInto(t93847, ({ const Value t93848 = K_43738; ({ const Value t93849[] = {({ Value t93850 = get(q2_43739, NM(78), SITE(61493)); add(t93850, Value(j_43741)); })}; invoke(t93848, NM(323), SITE(61494), t93849, uint32_t(1)); }); })); t93847->put(NM(84), ((Jmod(({ double t93856 = ({ Value t93853 = get(K_43738, NM(94), SITE(61495)); (num(t93853) * (1.0 + (0.6 * num(({ const Value t93851 = T4_43740; ({ const Value t93852[] = {Value((40.0 + j_43741))}; invoke(t93851, NM(97), SITE(61496), t93852, uint32_t(1)); }); }))))); }); (t93856 + (9.0 * num(({ const Value t93854 = T4_43740; ({ const Value t93855[] = {Value((50.0 + j_43741))}; invoke(t93854, NM(97), SITE(61497), t93855, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(940) : TX(48))); t93847->put(NM(85), Value((truthy(double(i32(j_43741) & i32(1.0))) ? 1.0 : (-1.0)))); t93847->put(NM(107), Value(((Jmod(j_43741, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t93847}; })}; invoke(t93844, NM(96), SITE(61498), t93845, uint32_t(3)); }); });
} }
(void)({ Value t93858 = ({ Value t93857 = get(T4_43740, NM(0), SITE(61499)); add(t93857, Value((7.0 * num(get(T4_43740, NM(191), SITE(61500)))))); }); Value t93859 = get(T4_43740, NM(33), SITE(61501)); f193(K_43738, t93858, t93859, get(T4_43740, NM(191), SITE(61502)), 3.0, Value(1.0)); });
(void)({ double t93861 = ({ Value t93860 = get(T4_43740, NM(0), SITE(61503)); (num(t93860) - (8.0 * num(get(T4_43740, NM(191), SITE(61504))))); }); Value t93862 = get(T4_43740, NM(33), SITE(61505)); f193(K_43738, Value(t93861), t93862, get(T4_43740, NM(191), SITE(61506)), 3.0, Value(2.0)); });
return undefined;
}
// hopbarn 13238
Value w6504(const Call& c) { Globals& G = *now_; (void)c;     Value K_44070 = c[0]; Value i_44071 = c[1]; Value T4_44072 = c[2]; 
Value P14_44073 = f89(K_44070, T4_44072, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94769 = T4_44072; ({ const Value t94770[] = {Value(1.0)}; invoke(t94769, NM(97), SITE(62080), t94770, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t94771 = P14_44073; ({ const Value t94772[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_266, Value(0.0)}; invoke(t94771, NM(123), SITE(62081), t94772, uint32_t(8)); }); });
(void)({ const Value t94773 = P14_44073; ({ const Value t94774[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t94773, NM(204), SITE(62082), t94774, uint32_t(5)); }); });
(void)({ const Value t94775 = P14_44073; ({ const Value t94776[] = {({ const Value t94777 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t94778[] = {Value(function(w6505, "", 1, {}, 2))}; invoke(t94777, NM(41), SITE(62083), t94778, uint32_t(1)); }); }), get(P14_44073, NM(196), SITE(62084)), Value(0.6)}; invoke(t94775, NM(205), SITE(62085), t94776, uint32_t(3)); }); });
(void)({ const Value t94779 = P14_44073; ({ const Value t94780[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t94781 = P14_44073; ({ const Value t94782[] = {G.TILE_266}; invoke(t94781, NM(209), SITE(62086), t94782, uint32_t(1)); }); })}; invoke(t94779, NM(203), SITE(62087), t94780, uint32_t(2)); }); });
(void)({ const Value t94783 = P14_44073; ({ const Value t94784[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t94783, NM(204), SITE(62088), t94784, uint32_t(5)); }); });
(void)({ const Value t94785 = P14_44073; ({ const Value t94786[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_44071, NM(72), SITE(62089))}; invoke(t94785, NM(214), SITE(62090), t94786, uint32_t(9)); }); });
(void)({ const Value t94787 = P14_44073; ({ const Value t94788[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_266}; invoke(t94787, NM(213), SITE(62091), t94788, uint32_t(7)); }); });
(void)({ const Value t94789 = P14_44073; ({ const Value t94790[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_44071, NM(72), SITE(62092)), Value(2.0))}; invoke(t94789, NM(214), SITE(62093), t94790, uint32_t(9)); }); });
if ((less(get(get(K_44070, NM(190), SITE(62094)), NM(223), SITE(62095)), Value(0.1), 1) && less(get(K_44070, NM(300), SITE(62096)), Value(0.3), 0))) {
(void)({ const Value t94791 = P14_44073; ({ const Value t94792[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t94791, NM(204), SITE(62097), t94792, uint32_t(6)); }); });
}
(void)({ const Value t94793 = P14_44073; ({ const Value t94794[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t94793, NM(215), SITE(62098), t94794, uint32_t(5)); }); });
(void)({ const Value t94795 = P14_44073; ({ const Value t94796[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t94795, NM(208), SITE(62099), t94796, uint32_t(5)); }); });
return undefined;
}
// function 14001
Value w6555(const Call& c) { (void)c;     Value a2_44502 = c[0]; 
return listed({listed({a2_44502, Value(0.0)}), listed({a2_44502, Value(7.0)})});
}
// function 16140
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45484 = c.fn->held_()[0]; const Value late_45481 = c.fn->held_()[1]; const Value b_45483 = c.fn->held_()[2]; const double on13_45480 = num(c.fn->held_()[3]);  Value v_45485 = c[0]; Value q2_45486 = c[1]; 
return ({ const Value t98593[] = {({ const Value t98594[] = {v_45485, element(g_45484, q2_45486), Value((0.6 * num(late_45481)))}; call(G.mix_26, undefined, t98594, uint32_t(3)); }), element(b_45483, q2_45486), Value(on13_45480)}; call(G.mix_26, undefined, t98593, uint32_t(3)); });
}
// function 19324
Value w6904(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46099 = c.fn->held_()[0]; const Value v_46100 = c.fn->held_()[1];  Value o2_46114 = c[0]; 
return Value((((less(get(o2_46114, NM(85), SITE(65895)), Value(0.0), 0) && !truthy(get(o2_46114, NM(497), SITE(65896)))) && less(get(o2_46114, NM(81), SITE(65897)), s2_46099, 1)) && ({ double t100138 = (num(get(o2_46114, NM(81), SITE(65898))) - num(s2_46099)); (t100138 < ({ double t100137 = G.FAR_625; (t100137 + (num(v_46100) * 0.3)); })); })));
}
// aisle 19478
Value w6917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46184 = c[0]; Value v_46185 = c[1]; Value N8_46186 = c[2]; 
Value T4_46187 = get(self, NM(798), SITE(66077));
if (truthy(get(T4_46187, NM(2562), SITE(66078)))) {
return null;
}
bool need3_46188 = false;
double reach5_46189 = ((num(v_46185) * 5.5) + 30.0);
for (Walk t100305(get(T4_46187, NM(156), SITE(66079))); t100305.next();) { Value o_46190 = t100305.now();
{
if (truthy(({ const Value t100306 = get(o_46190, NM(497), SITE(66080)); truthy(t100306) ? t100306 : Value(less(get(o_46190, NM(85), SITE(66081)), Value(0.0), 0)); }))) {
continue;
}
double d_46191 = (num(get(o_46190, NM(81), SITE(66082))) - num(s2_46184));
if (((d_46191 < (((-num(({ Value t100307 = get(o_46190, NM(11), SITE(66083)); add(t100307, get(T4_46187, NM(11), SITE(66084))); }))) / 2.0) - 1.0)) || (d_46191 > reach5_46189))) {
continue;
}
double slow4_46192 = (num(v_46185) - num(get(o_46190, NM(141), SITE(66085))));
if (((slow4_46192 < 2.5) || !truthy(({ const Value t100315 = ({ const Value t100311 = ({ const bool t100308 = less(get(o_46190, NM(141), SITE(66086)), Value(2.5), 0); t100308 ? Value(t100308) : get(o_46190, NM(1419), SITE(66087)); }); truthy(t100311) ? t100311 : ({ const bool t100310 = ({ Value t100309 = get(o_46190, NM(1900), SITE(66088)); !equal(t100309, ({ 0.0; undefined; })); }); !t100310 ? Value(t100310) : get(o_46190, NM(45), SITE(66089)); }); }); truthy(t100315) ? t100315 : ({ const bool t100314 = less(get(o_46190, NM(141), SITE(66090)), Value(9.0), 0); !t100314 ? Value(t100314) : ({ const Value t100312 = get(T4_46187, NM(156), SITE(66091)); ({ const Value t100313[] = {Value(function(w6918, "", 1, {o_46190}, 2))}; invoke(t100312, NM(8), SITE(66092), t100313, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_46193 = ((d_46191 - (num(({ Value t100316 = get(o_46190, NM(11), SITE(66093)); add(t100316, get(T4_46187, NM(11), SITE(66094))); })) / 2.0)) / slow4_46192);
if ((t_46193 > 5.5)) {
continue;
}
if (((less(N8_46186, Value(1.0), 1) && !truthy(({ const Value t100317 = get(T4_46187, NM(156), SITE(66095)); ({ const Value t100318[] = {Value(function(w6919, "", 1, {o_46190, v_46185}, 2))}; invoke(t100317, NM(8), SITE(66096), t100318, uint32_t(1)); }); }))) && less(get(o_46190, NM(6), SITE(66097)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t100319 = true; set(o_46190, NM(45), Value(t100319), SITE(66098)); t100319; });
(void)({ const Value t100321 = (truthy(({ const bool t100320 = less(get(o_46190, NM(6), SITE(66100)), Value(0.55), 1); t100320 ? Value(t100320) : get(o_46190, NM(493), SITE(66101)); })) ? add(get(o_46190, NM(493), SITE(66099)), Value(0.3)) : Value((less(N8_46186, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_46190, NM(1900), t100321, SITE(66102)); t100321; });
(void)({ const double t100322 = 1.2; set(o_46190, NM(2544), Value(t100322), SITE(66103)); t100322; });
if ((t_46193 < 3.0)) {
(void)(need3_46188 = true);
}
}
}
if (!need3_46188) {
return null;
}
({ const Value t100323 = get(self, NM(2147), SITE(66104)); const Value t100325 = get(t100323, NM(923), SITE(66105)); const double t100326 = (num(t100325) + 1.0); set(t100323, NM(923), Value(t100326), SITE(66106)); t100326; });
for (Walk t100327(get(T4_46187, NM(156), SITE(66107))); t100327.next();) { Value o_46196 = t100327.now();
if (((((less(get(o_46196, NM(85), SITE(66108)), Value(0.0), 0) && !truthy(get(o_46196, NM(497), SITE(66109)))) && ({ Value t100328 = get(o_46196, NM(81), SITE(66110)); less(t100328, Value((num(s2_46184) - 4.0)), 1); })) && ((num(get(o_46196, NM(81), SITE(66111))) - num(s2_46184)) < reach5_46189)) && equal(N8_46186, Value(1.0)))) {
{
(void)({ const double t100330 = Jmin(num(({ const Value t100329 = get(o_46196, NM(1900), SITE(66112)); !t100329.none() ? t100329 : Value(9.0); })), (-0.35)); set(o_46196, NM(1900), Value(t100330), SITE(66113)); t100330; });
(void)({ const double t100331 = 0.8; set(o_46196, NM(2544), Value(t100331), SITE(66114)); t100331; });
}
}
}
return Value((less(N8_46186, Value(1.0), 1) ? 0.5 : 0.47));
}
// function 20704
Value w7024(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46801 = c[0]; 
return Value((((((less(get(o_46801, NM(85), SITE(67936)), Value(0.0), 1) && !truthy(get(o_46801, NM(497), SITE(67937)))) && less(get(o_46801, NM(6), SITE(67938)), Value(0.6), 0)) && ({ Value t102070 = get(o_46801, NM(81), SITE(67939)); less(t102070, get(self, NM(81), SITE(67940)), 1); })) && ({ Value t102071 = get(self, NM(141), SITE(67941)); less(t102071, add(get(o_46801, NM(141), SITE(67942)), Value(0.5)), 1); })) && (({ double t102074 = ({ Value t102072 = get(o_46801, NM(81), SITE(67943)); (num(t102072) - num(get(self, NM(81), SITE(67944)))); }); (t102074 / ({ Value t102073 = get(self, NM(141), SITE(67945)); (num(t102073) - num(get(o_46801, NM(141), SITE(67946)))); })); }) < 9.0)));
}
// ohno 21754
Value w7106(const Call& c) { Globals& G = *now_; (void)c;     Value t_47144 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t103089[] = {Value((num(t_47144) * 2.5))}; call(G.sin2_668, undefined, t103089, uint32_t(1)); }))))), Value((-0.1))});
}
// punch 21763
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value t_47151 = c[0]; 
Value u_47152 = ({ const Value t103095[] = {Value(0.0), ({ const Value t103096[] = {Value((num(t_47151) * 7.0))}; call(G.sin2_668, undefined, t103096, uint32_t(1)); })}; call(G.max2_671, undefined, t103095, uint32_t(2)); });
return made(SHAPE(1254), {listed({Value((0.24 + (0.3 * num(u_47152)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t103097[] = {Value(0.0), Value((-num(({ const Value t103098[] = {Value((num(t_47151) * 7.0))}; call(G.sin2_668, undefined, t103098, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103097, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t103099[] = {Value((num(t_47151) * 7.0))}; call(G.sin2_668, undefined, t103099, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// photo 21779
Value w7125(const Call& c) { (void)c;      
return made(SHAPE(566), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// seedOf 22830
Value w7190(const Call& c) { Globals& G = *now_; (void)c;     Value o_47314 = c[0]; 
return Value((truthy(({ const Value t103368 = ({ const Value t103366 = global(NM(1012), SITE(69176)); ({ const Value t103367[] = {Value(num(get(o_47314, NM(1), SITE(69177))))}; invoke(t103366, NM(1227), SITE(69178), t103367, uint32_t(1)); }); }); !truthy(t103368) ? t103368 : Value(!equal(get(o_47314, NM(1), SITE(69179)), null)); })) ? Jmod(num(({ const Value t103357[] = {({ const Value t103358[] = {get(o_47314, NM(1), SITE(69172))}; call(G.abs2_692, undefined, t103358, uint32_t(1)); })}; call(G.floor_696, undefined, t103357, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t103359[] = {({ double t103365 = (num(({ const Value t103360 = get(o_47314, NM(107), SITE(69173)); truthy(t103360) ? t103360 : Value(1.0); })) * 7919.0); add(Value(t103365), ({ const Value t103363 = ({ const Value t103361[] = {({ const Value t103362 = get(o_47314, NM(134), SITE(69174)); truthy(t103362) ? t103362 : TX(256); })}; call(G.rgb_700, undefined, t103361, uint32_t(1)); }); ({ const Value t103364[] = {Value(function(w7191, "", 2, {}, 2)), Value(0.0)}; invoke(t103363, NM(473), SITE(69175), t103364, uint32_t(2)); }); })); })}; call(G.floor_696, undefined, t103359, uint32_t(1)); })), 9973.0)));
}
// scare 26320
Value w7329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_47844 = c[0]; 
(void)({ const Value t104461 = secs_47844; set(self, NM(2615), t104461, SITE(69985)); t104461; });
return undefined;
}
// ride2 29157
Value w7455(const Call& c) { (void)c;     Value S37_48295 = c[0]; Value kind3_48296 = c[1]; Value car3_48297 = c[2]; Value t106309 = c[3]; if (t106309.undef()) t106309 = Value(object()); Value o_48298 = t106309; 
Value p_48299 = ({ const Value t106310 = S37_48295; ({ const Value t106311[] = {kind3_48296, get(car3_48297, NM(0), SITE(71555)), Value((num(get(car3_48297, NM(74), SITE(71556))) - 0.1)), o_48298}; invoke(t106310, NM(895), SITE(71557), t106311, uint32_t(4)); }); });
(void)({ const Value t106312 = S37_48295; ({ const Value t106313[] = {({ const Value t106314 = Value(function(w7456, "", 0, {car3_48297, S37_48295, p_48299, o_48298}, 0)); call(t106314, undefined, nullptr, uint32_t(0)); })}; invoke(t106312, NM(283), SITE(71558), t106313, uint32_t(1)); }); });
return p_48299;
}
// function 32603
static Sleeper g7539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_48538 = c.fn->held_()[0]; const Value S37_48523 = c.fn->held_()[1];  
{ double i_48539 = 0.0;
for (; (i_48539 < 6.0); (i_48539 = (i_48539 + 1.0))) {
{
(void)(co_await Each{({ const Value t107932 = b_48538; ({ const Value t107933[] = {({ Value t107936 = get(b_48538, NM(0), SITE(72714)); add(t107936, ({ const Value t107934 = S37_48523; ({ const Value t107935[] = {Value((-0.8)), Value(0.8)}; invoke(t107934, NM(86), SITE(72715), t107935, uint32_t(2)); }); })); }), get(b_48538, NM(74), SITE(72716)), made(SHAPE(169), {Value(0.5)})}; invoke(t107932, NM(886), SITE(72717), t107933, uint32_t(3)); }); })});
(void)({ const double t107937 = 1.0; set(b_48538, NM(727), Value(t107937), SITE(72718)); t107937; });
(void)(co_await Each{({ const Value t107938 = S37_48523; ({ const Value t107939[] = {({ const Value t107940 = S37_48523; ({ const Value t107941[] = {Value(0.6), Value(2.0)}; invoke(t107940, NM(86), SITE(72719), t107941, uint32_t(2)); }); })}; invoke(t107938, NM(822), SITE(72720), t107939, uint32_t(1)); }); })});
(void)({ const double t107942 = 0.0; set(b_48538, NM(727), Value(t107942), SITE(72721)); t107942; });
(void)(co_await Each{({ const Value t107943 = S37_48523; ({ const Value t107944[] = {({ const Value t107945 = S37_48523; ({ const Value t107946[] = {Value(0.2), Value(1.0)}; invoke(t107945, NM(86), SITE(72722), t107946, uint32_t(2)); }); })}; invoke(t107943, NM(822), SITE(72723), t107944, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w7539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32829
Value w7564(const Call& c) { (void)c;     Value a2_48603 = c[0]; 
return Value(({ const double t108404 = 1.0; set(a2_48603, NM(85), Value(t108404), SITE(73047)); t108404; }));
}
// function 32830
Value w7565(const Call& c) { (void)c;   const Value S37_48596 = c.fn->held_()[0];  Value a2_48604 = c[0]; 
return ({ const Value t108405 = a2_48604; ({ const Value t108406[] = {({ const Value t108407 = S37_48596; ({ const Value t108408[] = {TX(48), TX(940), TX(743), TX(797)}; invoke(t108407, NM(887), SITE(73048), t108408, uint32_t(4)); }); }), Value(5.0)}; invoke(t108405, NM(890), SITE(73049), t108406, uint32_t(2)); }); });
}
// moonFits 32909
Value w7572(const Call& c) { Globals& G = *now_; (void)c;     Value p_48621 = c[0]; Value N8_48622 = c[1]; 
return (truthy(get(N8_48622, NM(465), SITE(73151))) ? ({ const bool t108546 = !truthy(get(p_48621, NM(885), SITE(73138))); !t108546 ? Value(t108546) : ({ const Value t108545 = ({ const Value t108534 = get(p_48621, NM(291), SITE(73139)); truthy(t108534) ? t108534 : ({ Value t108531; t108531 = ({ const Value t108532 = get(p_48621, NM(868), SITE(73140)); if (t108532.none()) goto L108530; ({ const Value t108533[] = {TX(40)}; invoke(t108532, NM(241), SITE(73141), t108533, uint32_t(1)); }); }); L108530: t108531; }); }); truthy(t108545) ? t108545 : ({ const bool t108544 = (!truthy(get(p_48621, NM(868), SITE(73142))) && !truthy(({ const Value t108535 = G.AWAY_946; ({ const Value t108536[] = {get(p_48621, NM(1), SITE(73143))}; invoke(t108535, NM(10), SITE(73144), t108536, uint32_t(1)); }); }))); !t108544 ? Value(t108544) : ({ const bool t108543 = !truthy(({ Value t108538; t108538 = ({ const Value t108539 = get(p_48621, NM(917), SITE(73145)); if (t108539.none()) goto L108537; ({ const Value t108540[] = {TX(40)}; invoke(t108539, NM(241), SITE(73146), t108540, uint32_t(1)); }); }); L108537: t108538; })); t108543 ? Value(t108543) : ({ const Value t108541 = G.AIRY_945; ({ const Value t108542[] = {get(p_48621, NM(1), SITE(73147))}; invoke(t108541, NM(10), SITE(73148), t108542, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_48621, NM(291), SITE(73149))) && !truthy(get(p_48621, NM(465), SITE(73150))))));
}
// spot 34426
Value w7700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49022 = c[0]; 
if ((({ Value t109825 = get(p_49022, NM(933), SITE(74321)); !equal(t109825, ({ 0.0; undefined; })); }) && !(({ Value t109826 = get(p_49022, NM(933), SITE(74322)); less(t109826, add(element(get(self, NM(288), SITE(74323)), 0.0), Value(1.0)), 1); }) && ({ Value t109827 = get(p_49022, NM(933), SITE(74324)); less(t109827, Value((num(element(get(self, NM(288), SITE(74325)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_49022, NM(869), SITE(74326)), TX(644))) {
{
Value F6_49037 = ({ const Value t109829 = ({ const Value t109828 = get(self, NM(1508), SITE(74327)); truthy(t109828) ? t109828 : Value(array()); }); ({ const Value t109830[] = {Value(function(w7701, "", 1, {self}, 2))}; invoke(t109829, NM(4), SITE(74328), t109830, uint32_t(1)); }); });
return (({ Value t109831 = lengthOf(F6_49037, SITE(74330)); less(t109831, Value((truthy(get(self, NM(1661), SITE(74331))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1338), {get(element(F6_49037, 0.0), NM(0), SITE(74329)), Value(25.2), Value(0.0), TX(644)}) : null);
}
}
Box* zn_49023 = box((truthy(({ const Value t109836 = global(NM(126), SITE(74337)); ({ const Value t109837[] = {get(p_49022, NM(869), SITE(74338))}; invoke(t109836, NM(1505), SITE(74339), t109837, uint32_t(1)); }); })) ? ({ Value t109834 = get(p_49022, NM(869), SITE(74332)); element(t109834, double(i32(({ Value t109833 = ({ const Value t109832 = self; invoke(t109832, NM(1274), SITE(74333), nullptr, uint32_t(0)); }); (num(t109833) * num(lengthOf(get(p_49022, NM(869), SITE(74334)), SITE(74335)))); })) | i32(0.0))); }) : ({ const Value t109835 = get(p_49022, NM(869), SITE(74336)); truthy(t109835) ? t109835 : TX(49); })));
Value w_49024 = ({ const Value t109838 = get(p_49022, NM(32), SITE(74340)); truthy(t109838) ? t109838 : Value(2.4); });
if ((((equal(zn_49023->v, TX(643)) && !equal(get(get(self, NM(897), SITE(74341)), NM(9), SITE(74342)), TX(18))) && ({ Value t109839 = element(get(self, NM(288), SITE(74343)), 0.0); less(t109839, Value(((-12.0) - num(w_49024))), 1); })) && ({ Value t109840 = element(get(self, NM(288), SITE(74344)), 1.0); less(t109840, add(Value(18.0), w_49024), 0); }))) {
(void)(zn_49023->v = TX(650));
}
Value z_49025 = ((equal(zn_49023->v, TX(680)) && equal(get(get(self, NM(897), SITE(74346)), NM(9), SITE(74347)), TX(18))) ? Value(22.9) : ({ const Value t109842 = ({ Value t109841 = G.Z2_981; element(t109841, zn_49023->v); }); !t109842.none() ? t109842 : get(G.Z2_981, NM(79), SITE(74345)); })); Value E2_49026 = get(self, NM(772), SITE(74348)); double near11_49027 = (truthy(E2_49026) ? ({ Value t109843 = add(z_49025, get(E2_49026, NM(249), SITE(74349))); (num(t109843) / num(add(Value(21.5), get(E2_49026, NM(249), SITE(74350))))); }) : 1.0); const Value t109846 = listOf(({ const Value t109844 = get(self, NM(288), SITE(74351)); ({ const Value t109845[] = {Value(function(w7702, "", 1, {E2_49026, Value(near11_49027)}, 2))}; invoke(t109844, NM(41), SITE(74352), t109845, uint32_t(1)); }); })); Value a2_49028 = element(t109846, 0.0); Value b_49029 = element(t109846, 1.0); Value P14_49030 = get(self, NM(897), SITE(74353)); Value R3_49031 = (equal(get(P14_49030, NM(9), SITE(74354)), TX(18)) ? made(SHAPE(1339), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1340), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t109848 = listOf(({ const Value t109847 = element(R3_49031, zn_49023->v); truthy(t109847) ? t109847 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_49032 = element(t109848, 0.0); Value hi_49033 = element(t109848, 1.0); Value A3_49034 = ({ const Value t109849[] = {lo_49032, add(add(a2_49028, Value((num(w_49024) / 2.0))), Value(0.6))}; call(G.max8_974, undefined, t109849, uint32_t(2)); }); Value B8_49035 = ({ const Value t109850[] = {hi_49033, Value(((num(b_49029) - (num(w_49024) / 2.0)) - 0.6))}; call(G.min8_973, undefined, t109850, uint32_t(2)); });
if (less(B8_49035, A3_49034, 0)) {
return (truthy(get(p_49022, NM(872), SITE(74355))) ? made(SHAPE(1338), {({ const Value t109851[] = {Value((num(add(a2_49028, b_49029)) / 2.0)), lo_49032, hi_49033}; call(G.clamp5_979, undefined, t109851, uint32_t(3)); }), z_49025, Value(0.0), zn_49023->v}) : null);
}
Value best2_49036 = null;
{ double n3_49040 = 0.0;
for (; (n3_49040 < 48.0); (n3_49040 = (n3_49040 + 1.0))) {
{
Value x_49041 = add(A3_49034, Value(({ double t109854 = (num(B8_49035) - num(A3_49034)); (t109854 * num(({ const Value t109853 = self; invoke(t109853, NM(1274), SITE(74356), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_49023->v, TX(643)) && !equal(get(P14_49030, NM(9), SITE(74357)), TX(18))) && less(x_49041, Value((-11.0)), 1)) && less(x_49041, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t109859 = ({ const bool t109855 = equal(zn_49023->v, TX(659)); !t109855 ? Value(t109855) : get(self, NM(815), SITE(74358)); }); !truthy(t109859) ? t109859 : Value(({ Value t109858 = ({ const Value t109856[] = {Value((num(x_49041) - num(get(get(self, NM(815), SITE(74359)), NM(0), SITE(74360)))))}; call(G.abs7_975, undefined, t109856, uint32_t(1)); }); less(t109858, Value(({ double t109857 = (num(get(get(self, NM(815), SITE(74361)), NM(11), SITE(74362))) / 2.0); (t109857 + (num(w_49024) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_49023->v, TX(1059)) || equal(zn_49023->v, TX(49))) && ({ Value t109862 = ({ const Value t109860[] = {Value((num(x_49041) - num(({ const Value t109861 = get(P14_49030, NM(826), SITE(74363)); !t109861.none() ? t109861 : Value(99.0); }))))}; call(G.abs7_975, undefined, t109860, uint32_t(1)); }); less(t109862, Value(((num(w_49024) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t109863 = get(self, NM(2645), SITE(74364)); ({ const Value t109864[] = {Value(function(w7703, "", 1, {Value(reinterpret_cast<uint64_t>(zn_49023), 0), x_49041, w_49024}, 2))}; invoke(t109863, NM(8), SITE(74365), t109864, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t109865 = self; ({ const Value t109866[] = {x_49041, z_49025, w_49024, Value((n3_49040 > 43.0))}; invoke(t109865, NM(2651), SITE(74366), t109866, uint32_t(4)); }); }))) {
continue;
}
Value cover3_49042 = ({ const Value t109867 = self; ({ const Value t109868[] = {x_49041, z_49025, Value(((equal(get(p_49022, NM(97), SITE(74367)), Value(0.0)) && less(w_49024, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t109867, NM(2652), SITE(74368), t109868, uint32_t(3)); }); });
if (less(cover3_49042, Value(0.05), 1)) {
{
if ((!truthy(best2_49036) || less(cover3_49042, get(best2_49036, NM(816), SITE(74369)), 0))) {
(void)(best2_49036 = made(SHAPE(1341), {x_49041, z_49025, w_49024, zn_49023->v, cover3_49042}));
}
continue;
}
}
return made(SHAPE(1338), {x_49041, z_49025, w_49024, zn_49023->v});
}
} }
if (truthy(best2_49036)) {
return best2_49036;
}
return (truthy(get(p_49022, NM(872), SITE(74371))) ? made(SHAPE(1338), {add(A3_49034, Value(({ double t109870 = (num(B8_49035) - num(A3_49034)); (t109870 * num(({ const Value t109869 = self; invoke(t109869, NM(1274), SITE(74370), nullptr, uint32_t(0)); }))); }))), z_49025, Value(0.0), zn_49023->v}) : null);
}
// function 34435
Value w7702(const Call& c) { (void)c;   const Value E2_49026 = c.fn->held_()[0]; const double near11_49027 = num(c.fn->held_()[1]);  Value q2_49039 = c[0]; 
return (truthy(E2_49026) ? ({ Value t109873 = get(E2_49026, NM(81), SITE(74377)); add(t109873, Value(((num(q2_49039) - num(get(E2_49026, NM(81), SITE(74378)))) * near11_49027))); }) : q2_49039);
}
// bin 34860
Value w7784(const Call& c) { Globals& G = *now_; (void)c;     Value K_49473 = c[0]; Value a2_49474 = c[1]; Value x_49475 = c[2]; Value y_49476 = c[3]; Value m3_49477 = c[4]; Value t_49478 = c[5]; Value line8_49479 = c[6]; 
Value P14_49480 = ({ const Value t110531[] = {K_49473, a2_49474, x_49475, y_49476, m3_49477, line8_49479}; call(G.pen2_997, undefined, t110531, uint32_t(6)); });
if (truthy(get(a2_49474, NM(913), SITE(74803)))) {
(void)({ const Value t110532 = P14_49480; ({ const Value t110533[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t110534[] = {TX(6302)}; call(t_49478, undefined, t110534, uint32_t(1)); })}; invoke(t110532, NM(204), SITE(74804), t110533, uint32_t(5)); }); });
} else {
{
(void)({ const Value t110535 = P14_49480; ({ const Value t110536[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t110537[] = {TX(6302)}; call(t_49478, undefined, t110537, uint32_t(1)); })}; invoke(t110535, NM(204), SITE(74805), t110536, uint32_t(5)); }); });
(void)({ const Value t110538 = P14_49480; ({ const Value t110539[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t110540[] = {TX(6303)}; call(t_49478, undefined, t110540, uint32_t(1)); })}; invoke(t110538, NM(204), SITE(74806), t110539, uint32_t(5)); }); });
}
}
return undefined;
}
// bucket 34869
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value K_49488 = c[0]; Value a2_49489 = c[1]; Value x_49490 = c[2]; Value y_49491 = c[3]; Value m3_49492 = c[4]; Value t_49493 = c[5]; Value line8_49494 = c[6]; 
return ({ const Value t110546 = ({ const Value t110545[] = {K_49488, a2_49489, x_49490, y_49491, m3_49492, line8_49494}; call(G.pen2_997, undefined, t110545, uint32_t(6)); }); ({ const Value t110547[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t110548[] = {({ const Value t110549 = get(a2_49489, NM(121), SITE(74808)); truthy(t110549) ? t110549 : TX(347); })}; call(t_49493, undefined, t110548, uint32_t(1)); })}; invoke(t110546, NM(242), SITE(74809), t110547, uint32_t(2)); }); });
}
// PEAK 41124
Value w7953(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112601 = G.peak2_1111; if (t112601.none()) { t112601 = ({ const Value t112602[] = {TX(6414)}; call(G.make3_1103, undefined, t112602, uint32_t(1)); }); G.peak2_1111 = t112601; } t112601; });
}
// function 41284
Value w7981(const Call& c) { (void)c;   const double t_50458 = num(c.fn->held_()[0]);  Value q2_50461 = c[0]; 
return ({ const Value t112764 = ({ const Value t112762 = Value(Jround(((num(q2_50461) * 255.0) / t_50458))); ({ const Value t112763[] = {Value(16.0)}; invoke(t112762, NM(954), SITE(76321), t112763, uint32_t(1)); }); }); ({ const Value t112765[] = {Value(2.0), TX(33)}; invoke(t112764, NM(955), SITE(76322), t112765, uint32_t(2)); }); });
}
// function 43442
Value w8070(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50744 = c.fn->held_()[0];  Value v_50888 = c[0]; Value i_50889 = c[1]; 
return ({ const Value t113608[] = {Value(({ double t113610 = ({ double t113609 = (num(v_50888) * 0.55); (t113609 + (num(element(get(k0_50744, NM(255), SITE(76840)), i_50889)) * 0.45)); }); (t113610 / num(element(get(k0_50744, NM(255), SITE(76841)), i_50889))); })), Value(0.7), Value(1.5)}; call(G.clamp_25, undefined, t113608, uint32_t(3)); });
}
// function 43458
Value w8075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50899 = c.fn->held_()[0]; const Value someLane_50904 = c.fn->held_()[1]; const Value on13_50902 = c.fn->held_()[2]; const Value line8_50903 = c.fn->held_()[3];  Value h4_50905 = c[0]; 
Value X_50906 = add(S03_50899, Value(({ Value t113634 = ({ const Value t113633[] = {Value(0.0)}; call(h4_50905, undefined, t113633, uint32_t(1)); }); (num(t113634) * G.CELL7_1145); }))); double l_50907 = (9.0 + (22.0 * num(({ const Value t113635[] = {Value(1.0)}; call(h4_50905, undefined, t113635, uint32_t(1)); })))); Value c2_50908 = ({ const Value t113636[] = {X_50906, ({ const Value t113637[] = {Value(2.0)}; call(h4_50905, undefined, t113637, uint32_t(1)); })}; call(someLane_50904, undefined, t113636, uint32_t(2)); }); double k_50909 = ((num(({ const Value t113638[] = {Value(3.0)}; call(h4_50905, undefined, t113638, uint32_t(1)); })) - 0.5) * 1.5); double b_50910 = (less(({ const Value t113639[] = {Value(4.0)}; call(h4_50905, undefined, t113639, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t113640[] = {X_50906, add(X_50906, Value(l_50907))}; call(on13_50902, undefined, t113640, uint32_t(2)); }))) {
return undefined;
}
for (Walk t113641(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113641.next();) { Value u_50911 = t113641.now();
{
Value p_50912 = Value(array()); double e_50913 = (less(u_50911, Value(0.0), 1) ? (l_50907 * b_50910) : l_50907);
{ double i_50914 = 0.0;
for (; (i_50914 <= 5.0); (i_50914 = (i_50914 + 1.0))) {
{
Value s2_50915 = add(X_50906, Value(((e_50913 * i_50914) / 5.0))); Value q2_50916 = ({ const Value t113643 = get(self, NM(32), SITE(76845)); ({ const Value t113644[] = {s2_50915}; invoke(t113643, NM(87), SITE(76846), t113644, uint32_t(1)); }); });
(void)({ const Value t113645 = p_50912; ({ const Value t113646[] = {listed({s2_50915, ({ const Value t113647[] = {({ Value t113648 = add(c2_50908, u_50911); add(t113648, Value((k_50909 * Jpow((((i_50914 / 5.0) * e_50913) / l_50907), 2.0)))); }), Value((({ Value t113650 = ({ const Value t113649[] = {q2_50916}; call(G.nearOf_42, undefined, t113649, uint32_t(1)); }); (num(t113650) - G.OURS_33); }) + 0.2)), Value((({ Value t113652 = ({ const Value t113651[] = {q2_50916}; call(G.farOf_43, undefined, t113651, uint32_t(1)); }); (num(t113652) - G.OURS_33); }) - 0.2))}; call(G.clamp_25, undefined, t113647, uint32_t(3)); })})}; invoke(t113645, NM(5), SITE(76847), t113646, uint32_t(1)); }); });
}
} }
(void)({ const Value t113653[] = {p_50912, Value(0.19), Value(0.7), made(SHAPE(1384), {Value(1.0)})}; call(line8_50903, undefined, t113653, uint32_t(4)); });
}
}
return undefined;
}
// med 44464
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51248 = c[0]; Value seed2_51249 = c[1]; Value r_51250 = c[2]; 
Value l_51251 = Value(array()); double foot7_51252 = 0.07; double n3_51253 = (2.0 + double(i32((num(call(r_51250, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_51254 = double(i32((num(call(r_51250, undefined, nullptr, uint32_t(0))) * n3_51253)) | i32(0.0));
(void)({ const Value t114134[] = {l_51251, r_51250, Value((num(W6_51248) * 0.08)), Value((num(W6_51248) * 0.92)), Value(foot7_51252), ({ const Value t114135[] = {Value(0.12), Value(0.2)}; call(r_51250, undefined, t114135, uint32_t(2)); }), Value((std::ceil((num(W6_51248) * 6.0)) + 3.0))}; call(G.bank2_1206, undefined, t114134, uint32_t(7)); });
{ double i_51255 = 0.0;
for (; (i_51255 < n3_51253); (i_51255 = (i_51255 + 1.0))) {
{
double at11_51256 = (num(W6_51248) * (0.17 + ((0.66 * num(({ double t114138 = i_51255; add(Value(t114138), ({ const Value t114137[] = {Value(0.15), Value(0.85)}; call(r_51250, undefined, t114137, uint32_t(2)); })); }))) / n3_51253))); Value t_51257 = ((i_51255 == top2_51254) ? ({ const Value t114139[] = {Value(0.54), Value(0.69)}; call(r_51250, undefined, t114139, uint32_t(2)); }) : ({ const Value t114140[] = {Value(0.25), Value(0.5)}; call(r_51250, undefined, t114140, uint32_t(2)); })); double wa_51258 = ({ double t114142 = ((num(W6_51248) * num(({ const Value t114141[] = {Value(0.13), Value(0.24)}; call(r_51250, undefined, t114141, uint32_t(2)); }))) * std::sqrt((2.6 / n3_51253))); double t114143 = (num(W6_51248) * 0.28); Jmin(Jmin(t114142, t114143), (num(t_51257) * 2.2)); });
(void)({ Value t114148 = ({ const Value t114144[] = {W6_51248, Value(at11_51256), Value(wa_51258)}; call(G.within_1205, undefined, t114144, uint32_t(3)); }); Value t114149 = ({ const Value t114145[] = {Value(1.4), Value(2.3)}; call(r_51250, undefined, t114145, uint32_t(2)); }); Value t114150 = ({ const Value t114146[] = {Value((-0.25)), Value(0.04)}; call(r_51250, undefined, t114146, uint32_t(2)); }); f1770(l_51251, r_51250, t114148, Value(foot7_51252), t_51257, wa_51258, t114149, t114150, ({ const Value t114147[] = {Value((-0.05)), Value(0.08)}; call(r_51250, undefined, t114147, uint32_t(2)); })); });
}
} }
return listed({l_51251, made(SHAPE(1390), {Value(3.0), Value(6.0), Value(foot7_51252), Value(1.15)}), made(SHAPE(1389), {Value(foot7_51252), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// LANDSCAPE 46539
Value w8249(const Call& c) { (void)c;     Value l_52085 = c[0]; 
return ({ const Value t116013 = ({ Value t116012 = made(SHAPE(1416), {TX(12), TX(12), TX(1334), TX(1334), TX(1334)}); element(t116012, get(l_52085, NM(1), SITE(78301))); }); truthy(t116013) ? t116013 : TX(6440); });
}
// garment 46715
Value w8265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52172 = c[0]; Value P14_52173 = c[1]; Value k_52174 = c[2]; Value t116285 = c[3]; if (t116285.undef()) t116285 = Value(0.0); Value f3_52175 = t116285; Value t116286 = c[4]; if (t116286.undef()) t116286 = Value(0.0); Value g_52176 = t116286; 
(void)({ const Value t116288 = ({ const Value t116287[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_52174)}; call(P14_52173, undefined, t116287, uint32_t(1)); }); set(c2_52172, NM(49), t116288, SITE(78552)); t116288; });
(void)({ const Value t116289 = c2_52172; invoke(t116289, NM(132), SITE(78553), nullptr, uint32_t(0)); });
if ((equal(k_52174, Value(0.0)) || equal(k_52174, Value(4.0)))) {
{
double W6_52177 = (truthy(k_52174) ? 0.35 : 0.8); double H5_52178 = (truthy(k_52174) ? 0.9 : 1.3);
(void)({ const Value t116290 = c2_52172; ({ const Value t116291[] = {Value((-W6_52177)), Value(0.0)}; invoke(t116290, NM(139), SITE(78554), t116291, uint32_t(2)); }); });
(void)({ const Value t116292 = c2_52172; ({ const Value t116293[] = {Value(0.0), Value((0.06 * num(g_52176))), Value(W6_52177), Value(0.0)}; invoke(t116292, NM(322), SITE(78555), t116293, uint32_t(4)); }); });
(void)({ const Value t116294 = c2_52172; ({ const Value t116295[] = {Value((W6_52177 + (0.25 * num(f3_52175)))), Value(((-H5_52178) * 0.5)), Value((W6_52177 + (0.3 * num(g_52176)))), Value((-H5_52178))}; invoke(t116294, NM(322), SITE(78556), t116295, uint32_t(4)); }); });
(void)({ const Value t116296 = c2_52172; ({ const Value t116297[] = {Value(0.0), Value(((-H5_52178) + (0.2 * num(f3_52175)))), Value(((-W6_52177) + (0.3 * num(g_52176)))), Value(((-H5_52178) + (0.1 * num(f3_52175))))}; invoke(t116296, NM(322), SITE(78557), t116297, uint32_t(4)); }); });
(void)({ const Value t116298 = c2_52172; ({ const Value t116299[] = {Value(((-W6_52177) + (0.25 * num(f3_52175)))), Value(((-H5_52178) * 0.5)), Value((-W6_52177)), Value(0.0)}; invoke(t116298, NM(322), SITE(78558), t116299, uint32_t(4)); }); });
}
} else {
if (equal(k_52174, Value(1.0))) {
{
(void)({ const Value t116300 = c2_52172; ({ const Value t116301[] = {Value((-0.24)), Value(0.0)}; invoke(t116300, NM(139), SITE(78559), t116301, uint32_t(2)); }); });
(void)({ const Value t116302 = c2_52172; ({ const Value t116303[] = {Value(0.24), Value(0.0)}; invoke(t116302, NM(138), SITE(78560), t116303, uint32_t(2)); }); });
(void)({ const Value t116304 = c2_52172; ({ const Value t116305[] = {Value((0.62 + (0.1 * num(g_52176)))), Value(((-0.3) + (0.25 * num(f3_52175))))}; invoke(t116304, NM(138), SITE(78561), t116305, uint32_t(2)); }); });
(void)({ const Value t116306 = c2_52172; ({ const Value t116307[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_52175))))}; invoke(t116306, NM(138), SITE(78562), t116307, uint32_t(2)); }); });
(void)({ const Value t116308 = c2_52172; ({ const Value t116309[] = {Value(0.26), Value((-0.24))}; invoke(t116308, NM(138), SITE(78563), t116309, uint32_t(2)); }); });
(void)({ const Value t116310 = c2_52172; ({ const Value t116311[] = {Value((0.3 + (0.1 * num(f3_52175)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_52175)))), Value((-0.78))}; invoke(t116310, NM(322), SITE(78564), t116311, uint32_t(4)); }); });
(void)({ const Value t116312 = c2_52172; ({ const Value t116313[] = {Value(((-0.24) + (0.2 * num(f3_52175)))), Value((-0.76))}; invoke(t116312, NM(138), SITE(78565), t116313, uint32_t(2)); }); });
(void)({ const Value t116314 = c2_52172; ({ const Value t116315[] = {Value(((-0.28) + (0.1 * num(f3_52175)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t116314, NM(322), SITE(78566), t116315, uint32_t(4)); }); });
(void)({ const Value t116316 = c2_52172; ({ const Value t116317[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_52175))))}; invoke(t116316, NM(138), SITE(78567), t116317, uint32_t(2)); }); });
(void)({ const Value t116318 = c2_52172; ({ const Value t116319[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_52175))))}; invoke(t116318, NM(138), SITE(78568), t116319, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116320 = c2_52172; ({ const Value t116321[] = {Value((-0.22)), Value(0.0)}; invoke(t116320, NM(139), SITE(78569), t116321, uint32_t(2)); }); });
(void)({ const Value t116322 = c2_52172; ({ const Value t116323[] = {Value(0.22), Value(0.0)}; invoke(t116322, NM(138), SITE(78570), t116323, uint32_t(2)); }); });
(void)({ const Value t116324 = c2_52172; ({ const Value t116325[] = {Value((0.3 + (0.15 * num(f3_52175)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_52175)))), Value((-1.02))}; invoke(t116324, NM(322), SITE(78571), t116325, uint32_t(4)); }); });
(void)({ const Value t116326 = c2_52172; ({ const Value t116327[] = {Value((0.07 + (0.35 * num(f3_52175)))), Value((-1.02))}; invoke(t116326, NM(138), SITE(78572), t116327, uint32_t(2)); }); });
(void)({ const Value t116328 = c2_52172; ({ const Value t116329[] = {Value(0.0), Value((-0.34))}; invoke(t116328, NM(138), SITE(78573), t116329, uint32_t(2)); }); });
(void)({ const Value t116330 = c2_52172; ({ const Value t116331[] = {Value(((-0.09) + (0.35 * num(g_52176)))), Value((-1.0))}; invoke(t116330, NM(138), SITE(78574), t116331, uint32_t(2)); }); });
(void)({ const Value t116332 = c2_52172; ({ const Value t116333[] = {Value(((-0.26) + (0.35 * num(g_52176)))), Value((-0.98))}; invoke(t116332, NM(138), SITE(78575), t116333, uint32_t(2)); }); });
(void)({ const Value t116334 = c2_52172; ({ const Value t116335[] = {Value(((-0.26) + (0.1 * num(g_52176)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t116334, NM(322), SITE(78576), t116335, uint32_t(4)); }); });
}
}
}
(void)({ const Value t116336 = c2_52172; invoke(t116336, NM(137), SITE(78577), nullptr, uint32_t(0)); });
(void)({ const Value t116337 = c2_52172; invoke(t116337, NM(134), SITE(78578), nullptr, uint32_t(0)); });
(void)({ const Value t116338 = c2_52172; invoke(t116338, NM(136), SITE(78579), nullptr, uint32_t(0)); });
return undefined;
}
// P14 46933
Value w8281(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52252 = c.fn->held_()[0]; const Value y_52253 = c.fn->held_()[1];  Value col_52275 = c[0]; Value a2_52276 = c[1]; 
return ({ const Value t116637 = self; ({ const Value t116638[] = {K_52252, get(y_52253, NM(74), SITE(78799)), col_52275, a2_52276}; invoke(t116637, NM(229), SITE(78800), t116638, uint32_t(4)); }); });
}
// hitch 47346
Value w8311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52410 = c[0]; Value out7_52411 = c[1]; 
const Value t117234 = K_52410; needObject(t117234); Value here3_52412 = get(t117234, NM(91), SITE(79269));
if (truthy(({ const bool t117235 = !less(get(here3_52412, NM(2693), SITE(79270)), Value(1.4), 1); t117235 ? Value(t117235) : get(K_52410, NM(387), SITE(79271)); }))) {
return undefined;
}
double G14_52413 = 5200.0; Value S37_52414 = get(get(self, NM(32), SITE(79272)), NM(72), SITE(79273));
{ Box* i_52415 = box(Value(std::floor(((num(get(K_52410, NM(88), SITE(79274))) - 5.0) / G14_52413))));
for (bool t117236 = false;; t117236 = true) { if (t117236) { i_52415 = box(i_52415->v); (i_52415->v = Value((num(i_52415->v) + 1.0)));
 } if (!({ Value t117237 = i_52415->v; less(t117237, Value(std::floor((num(add(get(K_52410, NM(89), SITE(79275)), Value(5.0))) / G14_52413))), 2); })) break;
{
double X_52416 = (num(({ Value t117239 = add(i_52415->v, Value(0.2)); add(t117239, Value((0.6 * num(({ const Value t117238[] = {S37_52414, Value(1340.0), i_52415->v}; call(G.hash_29, undefined, t117238, uint32_t(3)); }))))); })) * G14_52413);
if (((((X_52416 < (num(get(K_52410, NM(88), SITE(79276))) - 3.0)) || less(Value(X_52416), add(get(K_52410, NM(89), SITE(79277)), Value(3.0)), 1)) || less(({ const Value t117240[] = {S37_52414, Value(1341.0), i_52415->v}; call(G.hash_29, undefined, t117240, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t117241 = K_52410; ({ const Value t117242[] = {Value(X_52416), Value(40.0)}; invoke(t117241, NM(269), SITE(79278), t117242, uint32_t(2)); }); })))) {
continue;
}
Value z_52417 = add(get(K_52410, NM(1359), SITE(79279)), Value(1.6));
(void)({ const Value t117243 = out7_52411; ({ const Value t117244[] = {listed({z_52417, Value(function(w8312, "", 0, {K_52410, z_52417, here3_52412, Value(X_52416), S37_52414, Value(reinterpret_cast<uint64_t>(i_52415), 0), self}, 2))})}; invoke(t117243, NM(5), SITE(79280), t117244, uint32_t(1)); }); });
}
} }
return undefined;
}
// grit 48343
Value w8388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53298 = c[0]; 
const Value t118852 = K_53298; needObject(t118852); Value c2_53299 = get(t118852, NM(99), SITE(80642)); Value box10_53300 = get(t118852, NM(204), SITE(80643)); Value css11_53301 = get(t118852, NM(188), SITE(80644)); Value mixc12_53302 = get(t118852, NM(189), SITE(80645)); Value L2_53303 = get(t118852, NM(190), SITE(80646)); Value here3_53304 = get(t118852, NM(91), SITE(80647)); Value f3_53305 = get(t118852, NM(154), SITE(80648)); Value dz_53306 = get(t118852, NM(249), SITE(80649)); Value WHITE30_53307 = get(t118852, NM(992), SITE(80650)); Value PX_53308 = get(t118852, NM(260), SITE(80651)); Value PY_53309 = get(t118852, NM(261), SITE(80652)); Value world_53310 = get(t118852, NM(90), SITE(80653)); Value time_53311 = get(t118852, NM(94), SITE(80654)); Value a2_53312 = get(here3_53304, NM(163), SITE(80655)); Value own8_53313 = ({ const Value t118853 = self; ({ const Value t118854[] = {({ const Value t118855 = get(get(K_53298, NM(92), SITE(80656)), NM(141), SITE(80657)); truthy(t118855) ? t118855 : Value(0.0); })}; invoke(t118853, NM(1094), SITE(80658), t118854, uint32_t(1)); }); }); Value speed_53314 = add(own8_53313, get(here3_53304, NM(237), SITE(80659))); Value expo_53315 = ({ const Value t118856[] = {Value((1.05 * num(({ const Value t118857 = get(self, NM(925), SITE(80660)); truthy(t118857) ? t118857 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_25, undefined, t118856, uint32_t(3)); }); double G14_53316 = 9.0; double big3_53317 = ({ double t118859 = std::sqrt((({ Value t118858 = get(box10_53300, NM(32), SITE(80661)); (num(t118858) * num(get(box10_53300, NM(155), SITE(80662)))); }) / 100000.0)); (t118859 * num(get(self, NM(863), SITE(80663)))); }); Value light4_53318 = ({ const Value t118860[] = {({ const Value t118861 = L2_53303; ({ const Value t118862[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t118861, NM(229), SITE(80664), t118862, uint32_t(1)); }); }), WHITE30_53307, Value((0.3 * num(get(L2_53303, NM(223), SITE(80665)))))}; call(mixc12_53302, undefined, t118860, uint32_t(3)); }); Value deep4_53319 = ({ const Value t118863 = L2_53303; ({ const Value t118864[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t118863, NM(229), SITE(80666), t118864, uint32_t(1)); }); });
for (Walk t118865(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t118865.next();) { const Value t118866 = listOf(t118865.now()); Value e_53320 = element(t118866, 0.0); Value z_53321 = element(t118866, 1.0); Value n3_53322 = element(t118866, 2.0); Value w_53323 = element(t118866, 3.0); Value al_53324 = element(t118866, 4.0);
{
double m3_53325 = (num(f3_53305) / num(add(z_53321, dz_53306))); double W6_53326 = ((num(get(box10_53300, NM(32), SITE(80667))) / m3_53325) + G14_53316); double X02_53327 = (num(({ Value t118869 = get(K_53298, NM(81), SITE(80668)); add(t118869, Value((({ Value t118868 = get(box10_53300, NM(0), SITE(80669)); (num(t118868) - num(({ const Value t118867[] = {get(K_53298, NM(81), SITE(80670)), Value(1.0)}; call(PX_53308, undefined, t118867, uint32_t(2)); }))); }) / m3_53325))); })) - 3.0);
(void)({ const Value t118870 = c2_53299; invoke(t118870, NM(132), SITE(80671), nullptr, uint32_t(0)); });
{ double i_53328 = 0.0; double N8_53329 = Jround(((((num(n3_53322) * num(a2_53312)) * big3_53317) * W6_53326) / 40.0));
for (; (i_53328 < N8_53329); (i_53328 = (i_53328 + 1.0))) {
{
double k_53330 = (0.55 + (0.5 * num(({ const Value t118872[] = {Value(82.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118872, uint32_t(3)); })))); const Value t118875 = listOf(({ const Value t118873[] = {({ const Value t118874[] = {Value(81.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118874, uint32_t(3)); }), Value(W6_53326), Value(((num(get(self, NM(1197), SITE(80672))) * k_53330) + X02_53327))}; call(G.pass_1293, undefined, t118873, uint32_t(3)); })); Value d_53331 = element(t118875, 0.0); Value j_53332 = element(t118875, 1.0); Value X_53333 = add(Value(X02_53327), d_53331); double gust2_53334 = (0.5 + (0.5 * std::sin(({ double t118878 = ({ double t118877 = ({ double t118876 = (num(X_53333) * 0.21); (t118876 + (num(get(self, NM(1197), SITE(80673))) * 0.2)); }); (t118877 + (num(e_53320) * 2.0)); }); (t118878 + (std::sin((num(X_53333) * 0.07)) * 2.0)); }))));
if (less(({ const Value t118879[] = {Value(84.0), Value(i_53328), e_53320}; call(G.hash_29, undefined, t118879, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_53334))), 1)) {
continue;
}
double up6_53335 = ({ double t118882 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t118880[] = {Value(83.0), Value(i_53328), e_53320, j_53332}; call(G.hash_29, undefined, t118880, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_53334))); (t118882 + (0.05 * std::sin(({ double t118881 = (num(time_53311) * 9.0); (t118881 + i_53328); })))); }); Value x_53336 = ({ const Value t118883[] = {X_53333, z_53321}; call(PX_53308, undefined, t118883, uint32_t(2)); }); Value y_53337 = ({ const Value t118884[] = {add(({ const Value t118885 = world_53310; ({ const Value t118886[] = {X_53333}; invoke(t118885, NM(338), SITE(80674), t118886, uint32_t(1)); }); }), Value(up6_53335)), z_53321}; call(PY_53309, undefined, t118884, uint32_t(2)); });
(void)({ const Value t118887 = c2_53299; ({ const Value t118888[] = {x_53336, y_53337}; invoke(t118887, NM(139), SITE(80675), t118888, uint32_t(2)); }); });
(void)({ const Value t118889 = c2_53299; ({ const Value t118890[] = {add(x_53336, ({ const Value t118891[] = {Value(((num(add(own8_53313, Value((num(get(here3_53304, NM(237), SITE(80676))) * k_53330)))) * num(expo_53315)) * m3_53325)), Value((-34.0)), Value(34.0)}; call(G.clamp_25, undefined, t118891, uint32_t(3)); })), Value((num(y_53337) - (0.02 * m3_53325)))}; invoke(t118889, NM(138), SITE(80677), t118890, uint32_t(2)); }); });
}
} }
(void)({ const Value t118894 = ({ const Value t118892[] = {(truthy(double(i32(num(e_53320)) & i32(1.0))) ? deep4_53319 : light4_53318), Value(({ double t118893 = (num(al_53324) * (0.4 + (0.6 * num(get(L2_53303, NM(223), SITE(80678)))))); (t118893 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_53314)) * num(expo_53315)) * m3_53325))), 0.5))); }))}; call(css11_53301, undefined, t118892, uint32_t(2)); }); set(c2_53299, NM(131), t118894, SITE(80679)); t118894; });
(void)({ const Value t118895 = w_53323; set(c2_53299, NM(135), t118895, SITE(80680)); t118895; });
(void)({ const Value t118896 = c2_53299; invoke(t118896, NM(136), SITE(80681), nullptr, uint32_t(0)); });
}
}
{ double i_53338 = 0.0;
for (; (i_53338 < 9.0); (i_53338 = (i_53338 + 1.0))) {
{
double W6_53339 = (75.0 + (45.0 * num(({ const Value t118898[] = {Value(84.0), Value(i_53338)}; call(G.hash_29, undefined, t118898, uint32_t(2)); })))); const Value t118904 = listOf(({ const Value t118899[] = {({ const Value t118900[] = {Value(86.0), Value(i_53338)}; call(G.hash_29, undefined, t118900, uint32_t(2)); }), Value(W6_53339), ({ Value t118903 = get(self, NM(81), SITE(80682)); add(t118903, Value(({ Value t118902 = get(self, NM(1197), SITE(80683)); (num(t118902) * (0.7 + (0.3 * num(({ const Value t118901[] = {Value(87.0), Value(i_53338)}; call(G.hash_29, undefined, t118901, uint32_t(2)); }))))); }))); })}; call(G.pass_1293, undefined, t118899, uint32_t(3)); })); Value d_53340 = element(t118904, 0.0); Value j_53341 = element(t118904, 1.0); double X_53342 = (num(d_53340) - (W6_53339 * 0.4)); double z_53343 = (16.0 + (34.0 * num(({ const Value t118905[] = {Value(85.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118905, uint32_t(3)); })))); double m3_53344 = (num(f3_53305) / num(add(Value(z_53343), dz_53306)));
(void)({ Value t118914 = ({ const Value t118906[] = {add(get(self, NM(81), SITE(80684)), Value(X_53342)), Value(z_53343)}; call(PX_53308, undefined, t118906, uint32_t(2)); }); Value t118915 = ({ const Value t118907[] = {({ Value t118911 = add(({ const Value t118908 = world_53310; ({ const Value t118909[] = {add(get(self, NM(81), SITE(80685)), Value(X_53342))}; invoke(t118908, NM(338), SITE(80686), t118909, uint32_t(1)); }); }), Value(0.35)); add(t118911, Value((0.5 * num(({ const Value t118910[] = {Value(88.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118910, uint32_t(3)); }))))); }), Value(z_53343)}; call(PY_53309, undefined, t118907, uint32_t(2)); }); double t118916 = ((5.0 + (12.0 * num(({ const Value t118912[] = {Value(89.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118912, uint32_t(3)); })))) * m3_53344); double t118917 = ((0.3 + (0.6 * num(({ const Value t118913[] = {Value(90.0), Value(i_53338), j_53341}; call(G.hash_29, undefined, t118913, uint32_t(3)); })))) * m3_53344); Value t118918 = (truthy(double(i32(i_53338) & i32(1.0))) ? light4_53318 : deep4_53319); f1825(c2_53299, t118914, t118915, Value(t118916), Value(t118917), t118918, Value((0.26 * num(a2_53312)))); });
}
} }
return undefined;
}
// sunFor 48487
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value l_53458 = c[0]; 
if (less(l_53458, element(G.LX_1332, 0.0), 2)) {
return Value((-18.0));
}
double a2_53459 = 0.0; double b_53460 = (num(lengthOf(G.LX_1332, SITE(80738))) - 1.0);
if (less(l_53458, ({ Value t119086 = G.LX_1332; element(t119086, b_53460); }), 3)) {
return Value(66.0);
}
while ((({ double t119087 = b_53460; (t119087 - a2_53459); }) > 1.0)) {
{
double m3_53461 = double(i32(({ double t119088 = a2_53459; (t119088 + b_53460); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1332, m3_53461), l_53458, 2)) { (void)(a2_53459 = m3_53461);
 } else { (void)(b_53460 = m3_53461);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t119094 = a2_53459; (t119094 + ({ double t119093 = (num(l_53458) - num(({ Value t119089 = G.LX_1332; element(t119089, a2_53459); }))); (t119093 / ({ Value t119092 = ({ Value t119090 = G.LX_1332; element(t119090, b_53460); }); (num(t119092) - num(({ Value t119091 = G.LX_1332; element(t119091, a2_53459); }))); })); })); }))));
}
// limitMag 48837
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53501 = c[0]; 
return Value(({ Value t119155 = ({ const Value t119153[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t119154[] = {get(L2_53501, NM(321), SITE(80747)), Value((-3.5)), Value((-17.0))}; call(G.ease_28, undefined, t119154, uint32_t(3)); })), 0.72))}; call(G.mix_26, undefined, t119153, uint32_t(3)); }); (num(t119155) - (1.6 * num(get(L2_53501, NM(291), SITE(80748))))); }));
}
// tower2 53886
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value K_54040 = c[0]; Value P14_54041 = c[1]; Value a2_54042 = c[2]; Value w_54043 = c[3]; Value h4_54044 = c[4]; Value s2_54045 = c[5]; Value t120275 = c[6]; if (t120275.undef()) t120275 = G.PALE2_1446; Value col_54046 = t120275; Value t120276 = c[7]; if (t120276.undef()) t120276 = Value((-14.0)); Value low9_54047 = t120276; 
double n3_54048 = 9.0; Value L2_54049 = Value(array()); Value R__54050 = Value(array());
{ double e_54055 = 0.0;
for (; (e_54055 <= n3_54048); (e_54055 = (e_54055 + 1.0))) {
{
double u_54056 = (e_54055 / n3_54048); double t_54057 = (1.0 - (0.42 * Jpow(u_54056, 1.6)));
(void)({ const Value t120278 = L2_54049; ({ const Value t120279[] = {listed({Value((num(a2_54042) - (num(w_54043) * ((0.5 * t_54057) + (0.07 * (num(({ const Value t120280[] = {s2_54045, Value(e_54055)}; call(G.hash_29, undefined, t120280, uint32_t(2)); })) - 0.4)))))), Value((num(h4_54044) * u_54056))})}; invoke(t120278, NM(5), SITE(81494), t120279, uint32_t(1)); }); });
(void)({ const Value t120281 = R__54050; ({ const Value t120282[] = {listed({add(a2_54042, Value((num(w_54043) * ((0.5 * t_54057) + (0.07 * (num(({ const Value t120283[] = {s2_54045, Value(e_54055), Value(1.0)}; call(G.hash_29, undefined, t120283, uint32_t(3)); })) - 0.4)))))), Value((num(h4_54044) * u_54056))})}; invoke(t120281, NM(5), SITE(81495), t120282, uint32_t(1)); }); });
}
} }
Value top2_54051 = listed({listed({Value((num(a2_54042) - (num(w_54043) * 0.2))), Value((num(h4_54044) * 1.03))}), listed({Value((num(a2_54042) - (num(w_54043) * 0.06))), Value((num(h4_54044) * (1.06 + (0.06 * num(({ const Value t120284[] = {s2_54045, Value(7.0)}; call(G.hash_29, undefined, t120284, uint32_t(2)); }))))))}), listed({add(a2_54042, Value((num(w_54043) * 0.08))), Value((num(h4_54044) * 1.02))}), listed({add(a2_54042, Value((num(w_54043) * 0.2))), Value((num(h4_54044) * 1.045))})});
(void)({ const Value t120285 = P14_54041; ({ const Value t120286[] = {({ Arr* t120287 = array(5); t120287->push(listed({Value((num(a2_54042) - (num(w_54043) * 0.62))), low9_54047})); spread(t120287, L2_54049); spread(t120287, top2_54051); spread(t120287, ({ const Value t120288 = R__54050; invoke(t120288, NM(177), SITE(81496), nullptr, uint32_t(0)); })); t120287->push(listed({add(a2_54042, Value((num(w_54043) * 0.64))), low9_54047})); Value{t120287}; }), ({ const Value t120289 = K_54040; ({ const Value t120290[] = {col_54046, Value(0.22)}; invoke(t120289, NM(245), SITE(81497), t120290, uint32_t(2)); }); })}; invoke(t120285, NM(203), SITE(81498), t120286, uint32_t(2)); }); });
(void)({ const Value t120291 = P14_54041; ({ const Value t120292[] = {({ Arr* t120293 = array(5); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.06))), Value((num(h4_54044) * 1.02))})); spread(t120293, ({ const Value t120294 = R__54050; ({ const Value t120295[] = {Value(function(w8518, "", 1, {}, 2))}; invoke(t120294, NM(41), SITE(81499), t120295, uint32_t(1)); }); })); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.64))), low9_54047})); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.1))), low9_54047})); t120293->push(listed({add(a2_54042, Value((num(w_54043) * 0.16))), Value((num(h4_54044) * 0.4))})); Value{t120293}; }), Value(0.2)}; invoke(t120291, NM(210), SITE(81500), t120292, uint32_t(2)); }); });
Value q2_54052 = Value(array());
{ double e_54060 = 1.0;
for (; (e_54060 < 8.0); (e_54060 = (e_54060 + 1.0))) {
{
double u_54061 = (e_54060 / 8.0); double k_54062 = (0.4 * (1.0 - (0.4 * u_54061)));
(void)({ const Value t120297 = q2_54052; ({ const Value t120298[] = {listed({listed({Value((num(a2_54042) - (num(w_54043) * k_54062))), Value((num(h4_54044) * u_54061))}), listed({Value((num(a2_54042) - ((num(w_54043) * k_54062) * 0.2))), Value((num(h4_54044) * (u_54061 + 0.012)))}), listed({add(a2_54042, Value(({ double t120300 = (num(w_54043) * k_54062); (t120300 * num(({ const Value t120299[] = {s2_54045, Value(e_54060), Value(3.0)}; call(G.hash_29, undefined, t120299, uint32_t(3)); }))); }))), Value((num(h4_54044) * (u_54061 - 0.01)))})})}; invoke(t120297, NM(5), SITE(81501), t120298, uint32_t(1)); }); });
}
} }
(void)({ const Value t120301 = P14_54041; ({ const Value t120302[] = {q2_54052, ({ const Value t120303 = K_54040; ({ const Value t120304[] = {(less(get(K_54040, NM(300), SITE(81502)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t120303, NM(188), SITE(81503), t120304, uint32_t(2)); }); }), Value(0.9)}; invoke(t120301, NM(205), SITE(81504), t120302, uint32_t(3)); }); });
Value v_54053 = Value(array());
{ double e_54063 = 0.0;
for (; (e_54063 < 5.0); (e_54063 = (e_54063 + 1.0))) {
{
Value x_54064 = add(a2_54042, Value(((num(w_54043) * (num(({ const Value t120306[] = {s2_54045, Value(e_54063), Value(5.0)}; call(G.hash_29, undefined, t120306, uint32_t(3)); })) - 0.5)) * 0.7))); double y_54065 = (num(h4_54044) * (0.35 + (0.55 * num(({ const Value t120307[] = {s2_54045, Value(e_54063), Value(6.0)}; call(G.hash_29, undefined, t120307, uint32_t(3)); })))));
(void)({ const Value t120308 = v_54053; ({ const Value t120309[] = {listed({listed({x_54064, Value(y_54065)}), listed({add(x_54064, Value((num(w_54043) * 0.03))), Value((y_54065 - (num(h4_54044) * 0.16)))}), listed({Value((num(x_54064) - (num(w_54043) * 0.01))), Value((y_54065 - (num(h4_54044) * 0.3)))})})}; invoke(t120308, NM(5), SITE(81505), t120309, uint32_t(1)); }); });
}
} }
(void)({ const Value t120310 = P14_54041; ({ const Value t120311[] = {v_54053, ({ const Value t120312 = K_54040; ({ const Value t120313[] = {G.BLACK2_263, Value(0.3)}; invoke(t120312, NM(188), SITE(81506), t120313, uint32_t(2)); }); }), Value(0.8)}; invoke(t120310, NM(205), SITE(81507), t120311, uint32_t(3)); }); });
Value f3_54054 = ({ const Value t120314 = get(get(K_54040, NM(190), SITE(81508)), NM(577), SITE(81509)); truthy(t120314) ? t120314 : Value(0.0); });
if (less(f3_54054, Value(0.05), 1)) {
{
(void)({ const Value t120315 = P14_54041; ({ const Value t120316[] = {({ Arr* t120317 = array(5); t120317->push(listed({Value((num(a2_54042) - (num(w_54043) * 0.5))), Value((num(h4_54044) * 0.2))})); spread(t120317, ({ const Value t120318 = L2_54049; ({ const Value t120319[] = {Value(2.0)}; invoke(t120318, NM(187), SITE(81510), t120319, uint32_t(1)); }); })); spread(t120317, top2_54051); t120317->push(listed({add(a2_54042, Value((num(w_54043) * 0.3))), Value((num(h4_54044) * 0.9))})); t120317->push(listed({add(a2_54042, Value((num(w_54043) * 0.1))), Value((num(h4_54044) * 0.2))})); Value{t120317}; })}; invoke(t120315, NM(202), SITE(81511), t120316, uint32_t(1)); }); });
(void)({ Value t120323 = get(K_54040, NM(99), SITE(81513)); ({ const Value t120322 = ({ const Value t120320 = K_54040; ({ const Value t120321[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_54054)))}; invoke(t120320, NM(188), SITE(81512), t120321, uint32_t(2)); }); }); set(t120323, NM(49), t120322, SITE(81514)); t120322; }); });
(void)({ const Value t120324 = get(K_54040, NM(99), SITE(81515)); invoke(t120324, NM(134), SITE(81516), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lakeferry 53989
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value K_54108 = c[0]; Value i_54109 = c[1]; Value T4_54110 = c[2]; 
for (Walk t120459(listed({Value(0.0), Value(1.0)})); t120459.next();) { Value e_54111 = t120459.now();
{
(void)({ const Value t120460 = get(K_54108, NM(99), SITE(81583)); invoke(t120460, NM(54), SITE(81584), nullptr, uint32_t(0)); });
Value A3_54112 = ({ const Value t120461[] = {K_54108, i_54109, ({ Obj* t120462 = object(2); copyInto(t120462, T4_54110); t120462->put(NM(97), Value(function(w8525, "r", 1, {T4_54110, e_54111}, 2))); Value{t120462}; }), Value((truthy(e_54111) ? 5.0 : 5.4)), Value(680.0), Value(({ double t120463 = Jmax(150.0, num(get(i_54109, NM(74), SITE(81585)))); (t120463 + (num(e_54111) * 34.0)); }))}; call(G.afloat2_1449, undefined, t120461, uint32_t(6)); });
if (truthy(A3_54112)) {
{
Value P14_54114 = ({ Value t120465 = get(A3_54112, NM(798), SITE(81586)); f89(K_54108, t120465, made(SHAPE(171), {Value(({ Value t120464 = get(A3_54112, NM(85), SITE(81587)); (num(t120464) * (truthy(e_54111) ? (-1.0) : 1.0)); }))})); }); Value w_54115 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_54111)) {
{
(void)({ const Value t120466 = P14_54114; ({ const Value t120467[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t120466, NM(203), SITE(81588), t120467, uint32_t(2)); }); });
(void)({ const Value t120468 = P14_54114; ({ const Value t120469[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t120468, NM(205), SITE(81589), t120469, uint32_t(3)); }); });
(void)({ const Value t120470 = P14_54114; ({ const Value t120471[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_54115}; invoke(t120470, NM(203), SITE(81590), t120471, uint32_t(2)); }); });
(void)({ const Value t120472 = P14_54114; ({ const Value t120473[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_54109, NM(72), SITE(81591)), Value(4.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120472, NM(214), SITE(81592), t120473, uint32_t(10)); }); });
(void)({ const Value t120474 = get(K_54108, NM(99), SITE(81593)); invoke(t120474, NM(61), SITE(81594), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t120475[] = {K_54108, P14_54114, Value((-26.0)), Value(40.0)}; call(G.wake3_1450, undefined, t120475, uint32_t(4)); });
(void)({ const Value t120476 = P14_54114; ({ const Value t120477[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_54115}; invoke(t120476, NM(203), SITE(81595), t120477, uint32_t(2)); }); });
(void)({ const Value t120478 = P14_54114; ({ const Value t120479[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_54112, NM(191), SITE(81596))))))}; invoke(t120478, NM(205), SITE(81597), t120479, uint32_t(3)); }); });
(void)({ const Value t120480 = P14_54114; ({ const Value t120481[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_54115}; invoke(t120480, NM(204), SITE(81598), t120481, uint32_t(5)); }); });
(void)({ const Value t120482 = P14_54114; ({ const Value t120483[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_54109, NM(72), SITE(81599)), made(SHAPE(408), {Value(1.0)})}; invoke(t120482, NM(214), SITE(81600), t120483, uint32_t(10)); }); });
(void)({ const Value t120484 = P14_54114; ({ const Value t120485[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_54115}; invoke(t120484, NM(204), SITE(81601), t120485, uint32_t(5)); }); });
(void)({ const Value t120486 = P14_54114; ({ const Value t120487[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_54109, NM(72), SITE(81602)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120486, NM(214), SITE(81603), t120487, uint32_t(10)); }); });
(void)({ const Value t120488 = P14_54114; ({ const Value t120489[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_54115}; invoke(t120488, NM(203), SITE(81604), t120489, uint32_t(2)); }); });
(void)({ const Value t120490 = P14_54114; ({ const Value t120491[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t120490, NM(204), SITE(81605), t120491, uint32_t(5)); }); });
(void)({ const Value t120492 = P14_54114; ({ const Value t120493[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_54114, NM(196), SITE(81606)), Value(0.9)}; invoke(t120492, NM(205), SITE(81607), t120493, uint32_t(3)); }); });
if ((less(get(get(K_54108, NM(190), SITE(81608)), NM(321), SITE(81609)), Value((-2.0)), 1) && less(get(get(K_54108, NM(91), SITE(81610)), NM(69), SITE(81611)), Value(0.2), 0))) {
{ double q2_54116 = 0.0;
for (; (q2_54116 < 8.0); (q2_54116 = (q2_54116 + 1.0))) {
(void)({ const Value t120495 = P14_54114; ({ const Value t120496[] = {Value(((-16.0) + (q2_54116 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t120497 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t120497, Jmod(q2_54116, 3.0)); }), Value(false)}; invoke(t120495, NM(204), SITE(81612), t120496, uint32_t(6)); }); });
} }
}
(void)({ const Value t120498[] = {K_54108, P14_54114, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_273, undefined, t120498, uint32_t(5)); });
}
}
(void)({ const Value t120499 = get(K_54108, NM(99), SITE(81613)); invoke(t120499, NM(61), SITE(81614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// regions4 55397
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value old2_54979 = c[0]; Value shape11_54980 = c[1]; 
const Value t122711 = old2_54979; needObject(t122711); Value valley4_54981 = get(t122711, NM(270), SITE(82998)); Value village_54982 = get(t122711, NM(2763), SITE(82999)); Value pass2_54983 = get(t122711, NM(390), SITE(83000)); Value high4_54984 = get(t122711, NM(401), SITE(83001)); Value water5_54985 = made(SHAPE(1443), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1444), {({ Obj* t122712 = object(32); copyInto(t122712, valley4_54981); copyInto(t122712, water5_54985); t122712->put(NM(18), TX(6480)); t122712->put(NM(395), add(get(G.LEVEL3_1495, NM(1473), SITE(83002)), Value(8.0))); t122712->put(NM(24), Value(2600.0)); t122712->put(NM(449), Value(4.0)); t122712->put(NM(370), listed({Value(320.0), Value(440.0)})); t122712->put(NM(450), Value(2.4)); t122712->put(NM(252), Value(7.0)); t122712->put(NM(97), listed({Value(240.0), Value(1500.0)})); t122712->put(NM(410), Value(0.2)); t122712->put(NM(414), Value(13.0)); t122712->put(NM(237), Value(2.2)); t122712->put(NM(396), add(get(G.LEVEL3_1495, NM(1473), SITE(83003)), Value(5.0))); t122712->put(NM(319), Value((-0.05))); t122712->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(1473), SITE(83004))})); t122712->put(NM(309), get(G.BANK2_1496, NM(1473), SITE(83005))); t122712->put(NM(2761), Value(true)); t122712->put(NM(443), Value(80.0)); t122712->put(NM(866), Value(0.52)); t122712->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(1473), SITE(83006)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t122712->put(NM(1724), get(G.SHAPE2_1500, NM(1473), SITE(83007))); t122712->put(NM(1435), Value(0.1)); t122712->put(NM(14), Value(1.2)); t122712->put(NM(336), listed({Value(92.0), Value(114.0), Value(58.0)})); t122712->put(NM(1347), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t122712->put(NM(1381), Value(0.2)); t122712->put(NM(429), listed({listed({TX(6481), Value(500.0), Value(900.0)}), listed({TX(6482), Value(500.0), Value(900.0)}), listed({TX(6483), Value(180.0), Value(252.0)}), listed({TX(6484), Value(250.0), Value(258.0)}), listed({TX(1736), Value(110.0), Value(170.0)}), listed({TX(6482), Value(500.0), Value(900.0)}), listed({TX(6485), Value(500.0), Value(900.0)}), listed({TX(6486), Value(160.0), Value(252.0)}), listed({TX(6481), Value(500.0), Value(900.0)}), listed({TX(6487), Value(270.0), Value(420.0)}), listed({TX(6483), Value(160.0), Value(252.0)})})); t122712->put(NM(860), Value(function(w8684, "species", 1, {}, 2))); t122712->put(NM(465), listed({listed({TX(5992), Value(2.0)}), listed({TX(5994), Value(2.4)}), listed({TX(6488), Value(1.4)}), listed({TX(6489), Value(1.0)})})); t122712->put(NM(1140), listed({listed({TX(6490), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6491), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6492), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6493), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6494), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6495), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6496), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6497), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6002), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6498), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6499), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122712->put(NM(1403), listed({listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1050), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6003), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122712}; }), ({ Obj* t122713 = object(9); copyInto(t122713, village_54982); t122713->put(NM(18), TX(6501)); t122713->put(NM(419), TX(6502)); t122713->put(NM(860), Value(function(w8685, "species", 1, {}, 2))); t122713->put(NM(414), Value(6.0)); t122713->put(NM(429), listed({listed({TX(1736), Value(120.0), Value(200.0)}), listed({TX(6482), Value(200.0), Value(380.0)}), listed({TX(6485), Value(140.0), Value(260.0)})})); t122713->put(NM(465), listed({listed({TX(5994), Value(3.0)}), listed({TX(5993), Value(2.0)}), listed({TX(5992), Value(1.4)})})); t122713->put(NM(1140), listed({listed({TX(6490), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6002), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6494), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6493), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6492), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6495), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523}), listed({TX(6003), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(3344), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)})})); t122713->put(NM(1403), listed({listed({TX(1050), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6500), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1058), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122713}; }), ({ Obj* t122714 = object(27); copyInto(t122714, valley4_54981); copyInto(t122714, water5_54985); t122714->put(NM(18), TX(6503)); t122714->put(NM(395), add(get(G.LEVEL3_1495, NM(2765), SITE(83008)), Value(8.0))); t122714->put(NM(24), Value(2800.0)); t122714->put(NM(449), Value(4.0)); t122714->put(NM(370), listed({Value(340.0), Value(460.0)})); t122714->put(NM(450), Value(2.4)); t122714->put(NM(252), Value(6.0)); t122714->put(NM(97), listed({Value(300.0), Value(1900.0)})); t122714->put(NM(410), Value(0.3)); t122714->put(NM(414), Value(12.0)); t122714->put(NM(237), Value(3.0)); t122714->put(NM(396), add(get(G.LEVEL3_1495, NM(2765), SITE(83009)), Value(5.0))); t122714->put(NM(319), Value((-0.03))); t122714->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(2765), SITE(83010))})); t122714->put(NM(309), get(G.BANK2_1496, NM(2765), SITE(83011))); t122714->put(NM(866), Value(0.4)); t122714->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2765), SITE(83012)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122714->put(NM(1724), get(G.SHAPE2_1500, NM(2765), SITE(83013))); t122714->put(NM(1386), Value(0.14)); t122714->put(NM(859), Value(0.36)); t122714->put(NM(1435), Value(0.4)); t122714->put(NM(429), listed({listed({TX(6000), Value(160.0), Value(252.0)}), listed({TX(6504), Value(250.0), Value(258.0)}), listed({TX(6505), Value(128.0), Value(129.0)}), listed({TX(6486), Value(160.0), Value(252.0)}), listed({TX(6487), Value(270.0), Value(420.0)}), listed({TX(6506), Value(500.0), Value(900.0)}), listed({TX(6000), Value(150.0), Value(240.0)}), listed({TX(6485), Value(500.0), Value(900.0)}), listed({TX(1738), Value(104.0), Value(128.0)}), listed({TX(6506), Value(500.0), Value(900.0)}), listed({TX(1654), Value(104.0), Value(126.0)})})); t122714->put(NM(465), listed({listed({TX(5992), Value(2.0)}), listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6489), Value(1.6)}), listed({TX(5995), Value(1.0)})})); t122714->put(NM(1140), listed({listed({TX(6020), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6491), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6507), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6508), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6509), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1669), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1666), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6497), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1524}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6002), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6472), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6476), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6201), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1521})})); t122714->put(NM(1403), listed({listed({TX(714), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6510), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); Value{t122714}; }), ({ Obj* t122715 = object(32); copyInto(t122715, valley4_54981); copyInto(t122715, water5_54985); t122715->put(NM(18), TX(6511)); t122715->put(NM(395), add(get(G.LEVEL3_1495, NM(2760), SITE(83014)), Value(11.0))); t122715->put(NM(24), Value(2800.0)); t122715->put(NM(449), Value(4.0)); t122715->put(NM(370), listed({Value(360.0), Value(500.0)})); t122715->put(NM(450), Value(2.2)); t122715->put(NM(252), Value(5.0)); t122715->put(NM(97), listed({Value(340.0), Value(2200.0)})); t122715->put(NM(410), Value(0.35)); t122715->put(NM(414), Value(12.0)); t122715->put(NM(237), Value(3.4)); t122715->put(NM(396), add(get(G.LEVEL3_1495, NM(2760), SITE(83015)), Value(7.0))); t122715->put(NM(319), Value(0.12)); t122715->put(NM(394), made(SHAPE(961), {get(G.LEVEL3_1495, NM(2760), SITE(83016))})); t122715->put(NM(309), get(G.BANK2_1496, NM(2760), SITE(83017))); t122715->put(NM(2472), Value(true)); t122715->put(NM(2471), Value(true)); t122715->put(NM(625), listed({add(get(G.LEVEL3_1495, NM(2760), SITE(83018)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t122715->put(NM(1724), get(G.SHAPE2_1500, NM(2760), SITE(83019))); t122715->put(NM(1310), listed({Value(96.0), Value(122.0), Value(60.0)})); t122715->put(NM(336), listed({Value(94.0), Value(116.0), Value(58.0)})); t122715->put(NM(1347), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t122715->put(NM(1381), Value(0.1)); t122715->put(NM(859), Value(0.18)); t122715->put(NM(1386), Value(0.12)); t122715->put(NM(429), listed({listed({TX(6512), Value(520.0), Value(860.0)}), listed({TX(6513), Value(260.0), Value(520.0)}), listed({TX(1738), Value(200.0), Value(340.0)}), listed({TX(6513), Value(320.0), Value(620.0)}), listed({TX(6514), Value(170.0), Value(240.0)}), listed({TX(171), Value(460.0), Value(800.0)}), listed({TX(6515), Value(700.0), Value(1100.0)}), listed({TX(6516), Value(700.0), Value(1100.0)}), listed({TX(6513), Value(240.0), Value(420.0)}), listed({TX(6487), Value(270.0), Value(420.0)})})); t122715->put(NM(860), Value(function(w8686, "species", 1, {}, 2))); t122715->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6517), Value(2.0)}), listed({TX(5995), Value(1.0)}), listed({TX(2050), Value(0.6)})})); t122715->put(NM(1140), listed({listed({TX(6518), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6519), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6520), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1522}), listed({TX(6521), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6522), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6498), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1653), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6523), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6524), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(6509), Value(0.8), Value(0.0), Value(0.0)})})); t122715->put(NM(1403), listed({listed({TX(6525), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1521}), listed({TX(2069), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6499), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1523})})); Value{t122715}; }), ({ Obj* t122716 = object(27); copyInto(t122716, high4_54984); t122716->put(NM(18), TX(6526)); t122716->put(NM(395), Value(1560.0)); t122716->put(NM(24), Value(3400.0)); t122716->put(NM(449), Value(26.0)); t122716->put(NM(370), listed({Value(340.0), Value(480.0)})); t122716->put(NM(450), Value(5.0)); t122716->put(NM(252), Value(5.6)); t122716->put(NM(388), Value(55.0)); t122716->put(NM(389), Value(26.0)); t122716->put(NM(97), listed({Value(220.0), Value(1500.0)})); t122716->put(NM(410), Value(0.28)); t122716->put(NM(237), Value(4.4)); t122716->put(NM(319), Value(0.02)); t122716->put(NM(1343), Value(true)); t122716->put(NM(1724), get(G.SHAPE2_1500, NM(2766), SITE(83020))); t122716->put(NM(267), Value(1300.0)); t122716->put(NM(430), Value(2400.0)); t122716->put(NM(625), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t122716->put(NM(336), listed({Value(94.0), Value(118.0), Value(60.0)})); t122716->put(NM(1347), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t122716->put(NM(859), Value(0.3)); t122716->put(NM(1321), Value(0.2)); t122716->put(NM(429), listed({listed({TX(6527), Value(1810.0), Value(1900.0)}), listed({TX(6528), Value(140.0), Value(280.0)}), listed({TX(6529), Value(1810.0), Value(1900.0)}), listed({TX(6530), Value(920.0), Value(1000.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6531), Value(420.0), Value(760.0)}), listed({TX(6529), Value(1810.0), Value(1900.0)}), listed({TX(6528), Value(160.0), Value(320.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6530), Value(1810.0), Value(1900.0)}), listed({TX(6527), Value(1810.0), Value(1900.0)}), listed({TX(6533), Value(500.0), Value(900.0)}), listed({TX(1736), Value(180.0), Value(300.0)})})); t122716->put(NM(860), Value(function(w8687, "species", 1, {}, 2))); t122716->put(NM(1140), listed({listed({TX(6020), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(958), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1518}), listed({TX(6534), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6475), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6535), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6536), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(6537), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6538), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1519}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(709), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6539), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6540), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6541), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1520}), listed({TX(6001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6498), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1677), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1518}), listed({TX(6542), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(603), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6543), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t122716->put(NM(1403), listed({listed({TX(6544), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6545), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1522}), listed({TX(6500), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6546), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1519})})); Value{t122716}; }), ({ Obj* t122717 = object(34); copyInto(t122717, high4_54984); t122717->put(NM(18), TX(6547)); t122717->put(NM(474), Value(0.9)); t122717->put(NM(395), Value(1960.0)); t122717->put(NM(24), Value(3200.0)); t122717->put(NM(449), Value(22.0)); t122717->put(NM(370), listed({Value(320.0), Value(460.0)})); t122717->put(NM(450), Value(6.0)); t122717->put(NM(252), Value(5.8)); t122717->put(NM(388), Value(30.0)); t122717->put(NM(389), Value(20.0)); t122717->put(NM(97), listed({Value(160.0), Value(900.0)})); t122717->put(NM(410), Value(0.24)); t122717->put(NM(237), Value(6.0)); t122717->put(NM(319), Value(0.0)); t122717->put(NM(2679), Value(true)); t122717->put(NM(1724), get(G.SHAPE2_1500, NM(576), SITE(83021))); t122717->put(NM(267), Value(1000.0)); t122717->put(NM(430), Value(1900.0)); t122717->put(NM(625), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t122717->put(NM(336), listed({Value(120.0), Value(121.0), Value(112.0)})); t122717->put(NM(1347), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t122717->put(NM(1381), Value(0.06)); t122717->put(NM(859), Value(0.1)); t122717->put(NM(1386), Value(0.0)); t122717->put(NM(1321), Value(0.3)); t122717->put(NM(1378), listed({Value(138.0), Value(142.0), Value(104.0)})); t122717->put(NM(1310), listed({Value(120.0), Value(118.0), Value(112.0)})); t122717->put(NM(1394), Value(1500.0)); t122717->put(NM(405), Value(true)); t122717->put(NM(429), listed({listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6549), Value(320.0), Value(640.0)}), listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(6548), Value(1810.0), Value(1900.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6453), Value(1300.0), Value(1750.0)}), listed({TX(6550), Value(420.0), Value(760.0)}), listed({TX(6533), Value(500.0), Value(900.0)})})); t122717->put(NM(860), Value(function(w8688, "species", 1, {}, 2))); t122717->put(NM(1140), listed({listed({TX(6551), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6535), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(461), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1518}), listed({TX(1677), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1518}), listed({TX(6552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6543), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6536), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6553), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6554), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(1669), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6476), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122717->put(NM(1403), listed({listed({TX(6546), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(6555), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(714), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1519})})); Value{t122717}; }), ({ Obj* t122718 = object(22); copyInto(t122718, high4_54984); t122718->put(NM(18), TX(6556)); t122718->put(NM(474), Value(0.85)); t122718->put(NM(395), Value(1770.0)); t122718->put(NM(449), Value(12.0)); t122718->put(NM(24), Value(4000.0)); t122718->put(NM(252), Value(5.0)); t122718->put(NM(97), listed({Value(300.0), Value(2000.0)})); t122718->put(NM(410), Value(0.42)); t122718->put(NM(319), Value((-0.04))); t122718->put(NM(267), Value(1300.0)); t122718->put(NM(430), Value(2400.0)); t122718->put(NM(859), Value(0.62)); t122718->put(NM(1386), Value(0.05)); t122718->put(NM(1321), Value(0.06)); t122718->put(NM(625), listed({Value(1500.0), Value(2150.0), G.larchwood_1526})); t122718->put(NM(336), listed({Value(104.0), Value(116.0), Value(66.0)})); t122718->put(NM(1347), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t122718->put(NM(429), listed({listed({TX(6557), Value(300.0), Value(560.0)}), listed({TX(6558), Value(420.0), Value(760.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6514), Value(220.0), Value(400.0)}), listed({TX(6557), Value(340.0), Value(620.0)}), listed({TX(1738), Value(150.0), Value(260.0)}), listed({TX(6528), Value(150.0), Value(300.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6550), Value(520.0), Value(820.0)}), listed({TX(6532), Value(340.0), Value(700.0)})})); t122718->put(NM(860), Value(function(w8689, "species", 1, {}, 2))); t122718->put(NM(1140), listed({listed({TX(6471), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1520}), listed({TX(6540), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1520}), listed({TX(6559), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1520}), listed({TX(6560), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6020), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1519}), listed({TX(1675), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1676), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w8690, "", 1, {}, 2))}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1519}), listed({TX(6534), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(6561), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6562), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1518}), listed({TX(6509), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6476), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(958), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1518})})); t122718->put(NM(1403), listed({listed({TX(714), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1519}), listed({TX(6555), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1520}), listed({TX(6544), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1518}), listed({TX(6500), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122718}; }), ({ Obj* t122719 = object(16); copyInto(t122719, pass2_54983); t122719->put(NM(18), TX(6563)); t122719->put(NM(405), Value(false)); t122719->put(NM(336), listed({Value(104.0), Value(110.0), Value(82.0)})); t122719->put(NM(1347), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t122719->put(NM(1310), listed({Value(112.0), Value(114.0), Value(100.0)})); t122719->put(NM(859), Value(0.3)); t122719->put(NM(1321), Value(0.62)); t122719->put(NM(625), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t122719->put(NM(1724), ({ const Value t122720[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_54980, undefined, t122720, uint32_t(4)); })); t122719->put(NM(390), ({ Obj* t122721 = object(3); copyInto(t122721, get(pass2_54983, NM(390), SITE(83022))); t122721->put(NM(393), listed({Value(1960.0), Value(2360.0)})); t122721->put(NM(402), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t122721}; })); t122719->put(NM(422), listed({listed({TX(41), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(42), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(43), Value(2.0), Value(80.0), Value(300.0)})})); t122719->put(NM(429), listed({listed({TX(6453), Value(1300.0), Value(1750.0)}), listed({TX(6531), Value(360.0), Value(700.0)}), listed({TX(167), Value(430.0), Value(470.0)}), listed({TX(6515), Value(640.0), Value(1100.0)}), listed({TX(6532), Value(320.0), Value(640.0)}), listed({TX(6452), Value(340.0), Value(700.0)}), listed({TX(6454), Value(190.0), Value(420.0)}), listed({TX(6549), Value(300.0), Value(600.0)}), listed({TX(6550), Value(420.0), Value(760.0)}), listed({TX(6516), Value(760.0), Value(1200.0)}), listed({TX(6514), Value(260.0), Value(460.0)})})); t122719->put(NM(860), Value(function(w8691, "species", 3, {}, 2))); t122719->put(NM(1140), listed({listed({TX(6564), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6565), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6476), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6001), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6539), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w8692, "", 1, {}, 2))}), listed({TX(461), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w8693, "", 1, {}, 2))}), listed({TX(6566), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1519}), listed({TX(6020), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w8694, "", 1, {}, 2))}), listed({TX(6542), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6543), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6536), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1666), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6554), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1520}), listed({TX(6567), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1520}), listed({TX(6553), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1675), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w8695, "", 1, {}, 2))})})); t122719->put(NM(1403), listed({listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1519}), listed({TX(6560), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1519}), listed({TX(6546), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1519}), listed({TX(2795), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1519})})); Value{t122719}; }), ({ Obj* t122722 = object(7); copyInto(t122722, village_54982); t122722->put(NM(18), TX(6568)); t122722->put(NM(419), TX(1730)); t122722->put(NM(414), Value(6.0)); t122722->put(NM(429), listed({listed({TX(6569), Value(420.0), Value(760.0)}), listed({TX(6570), Value(110.0), Value(180.0)}), listed({TX(6571), Value(380.0), Value(700.0)}), listed({TX(6572), Value(420.0), Value(760.0)}), listed({TX(6570), Value(120.0), Value(220.0)}), listed({TX(1737), Value(150.0), Value(260.0)})})); t122722->put(NM(1140), listed({listed({TX(6468), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6470), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6469), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6474), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w8696, "", 1, {}, 2))}), listed({TX(6473), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6541), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(6471), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(6573), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w8697, "", 1, {}, 2))}), listed({TX(6475), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1519}), listed({TX(6006), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6012), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6472), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1520}), listed({TX(1986), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6537), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1519})})); t122722->put(NM(1403), listed({listed({TX(2069), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1519}), listed({TX(6574), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1520}), listed({TX(1050), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1518}), listed({TX(6544), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1518})})); Value{t122722}; })});
}
// function 55629
Value w8697(const Call& c) { (void)c;     Value e_55001 = c[0]; 
return Value(less(get(e_55001, NM(300), SITE(83034)), Value(0.5), 1));
}
// out3 55655
Value w8699(const Call& c) { (void)c;     Value K_55003 = c[0]; 
return Value((less(get(get(K_55003, NM(190), SITE(83036)), NM(321), SITE(83037)), Value((-4.0)), 1) && less(get(get(K_55003, NM(91), SITE(83038)), NM(69), SITE(83039)), Value(0.3), 0)));
}
// function 56320
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value e_55328 = c[0]; 
return ({ const Value t123413 = ({ const Value t123412[] = {e_55328}; call(G.open4_1547, undefined, t123412, uint32_t(1)); }); !truthy(t123413) ? t123413 : Value(less(get(get(e_55328, NM(91), SITE(83437)), NM(338), SITE(83438)), Value(2150.0), 0)); });
}
// ready4 56532
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55390 = c[0]; 
for (Walk t123604(G.KEYS2_1558); t123604.next();) { Value k_55391 = t123604.now();
if (equal(Value(kindOf(element(q2_55390, k_55391))), TX(86))) {
(void)({ const Value t123606 = ({ const Value t123605[] = {element(q2_55390, k_55391)}; call(G.P22_1556, undefined, t123605, uint32_t(1)); }); put(q2_55390, k_55391, t123606); t123606; });
}
}
return q2_55390;
}
// pad2 56705
Value f8812(double x_55522, double y_55523, double a2_55524, double r_55525, double deep4_55526, Value m3_55520, Value s2_55519) { Globals& G = *now_; 
Value l_55527 = Value(array()); double cx_55528 = (x_55522 + (std::sin(a2_55524) * r_55525)); double cy_55529 = (y_55523 + (std::cos(a2_55524) * r_55525));
{ double e_55530 = 0.0;
for (; (e_55530 < 8.0); (e_55530 = (e_55530 + 1.0))) {
{
double t_55531 = ({ double t123808 = (e_55530 / 8.0); (t123808 * G.TAU31_1561); });
(void)({ const Value t123809 = l_55527; ({ const Value t123810[] = {listed({Value(((cx_55528 + (((std::cos(t_55531) * r_55525) * 0.72) * std::cos(a2_55524))) + ((std::sin(t_55531) * r_55525) * std::sin(a2_55524)))), Value(Jmax(0.0, ((cy_55529 - (((std::cos(t_55531) * r_55525) * 0.72) * std::sin(a2_55524))) + ((std::sin(t_55531) * r_55525) * std::cos(a2_55524)))))})}; invoke(t123809, NM(5), SITE(83667), t123810, uint32_t(1)); }); });
}
} }
(void)({ const Value t123811 = m3_55520; ({ const Value t123812[] = {l_55527}; invoke(t123811, NM(5), SITE(83668), t123812, uint32_t(1)); }); });
if (truthy(deep4_55526)) {
{
for (Walk t123813(listed({Value((-1.0)), Value(1.0)})); t123813.next();) { Value d_55532 = t123813.now();
if (less(({ const Value t123814[] = {s2_55519, lengthOf(m3_55520, SITE(83669))}; call(G.hash_29, undefined, t123814, uint32_t(2)); }), Value(0.82), 0)) {
(void)f8812((x_55522 + ((std::sin(a2_55524) * r_55525) * 1.8)), (y_55523 + ((std::cos(a2_55524) * r_55525) * 1.8)), (a2_55524 + (num(d_55532) * (0.45 + (0.4 * num(({ const Value t123815[] = {s2_55519, lengthOf(m3_55520, SITE(83670)), Value(2.0)}; call(G.hash_29, undefined, t123815, uint32_t(3)); })))))), (r_55525 * 0.82), (deep4_55526 - 1.0), m3_55520, s2_55519);
}
}
}
}
return undefined;
}
// function 57653
Value w8869(const Call& c) { (void)c;   const Value a2_55878 = c.fn->held_()[0]; const Value k_55879 = c.fn->held_()[1];  Value b_55880 = c[0]; 
return listed({listed({Value((num(a2_55878) - (3.3 * num(k_55879)))), Value((num(b_55880) * num(k_55879)))}), listed({add(a2_55878, Value((3.3 * num(k_55879)))), Value((num(b_55880) * num(k_55879)))})});
}
// bighorns 57839
Value w8895(const Call& c) { (void)c;     Value K_56019 = c[0]; Value q2_56020 = c[1]; Value T4_56021 = c[2]; 
(void)({ const Value t125457 = K_56019; ({ const Value t125458[] = {q2_56020, TX(6691), made(SHAPE(1106), {Value(double(i32((2.0 + (num(({ const Value t125459 = T4_56021; ({ const Value t125460[] = {Value(1.0)}; invoke(t125459, NM(97), SITE(84701), t125460, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(6692), TX(6693)}), listed({TX(6694), TX(6668)})})})}; invoke(t125457, NM(1419), SITE(84702), t125458, uint32_t(3)); }); });
return undefined;
}
// stall 57972
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value K_56136 = c[0]; Value q2_56137 = c[1]; Value T4_56138 = c[2]; 
Value P14_56139 = ({ const Value t125749[] = {K_56136, q2_56137, T4_56138}; call(G.straight_1605, undefined, t125749, uint32_t(3)); }); Value wood4_56140 = ({ const Value t125750 = T4_56138; ({ const Value t125751[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t125750, NM(134), SITE(84903), t125751, uint32_t(1)); }); });
(void)({ const Value t125752 = P14_56139; ({ const Value t125753[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_56140, Value(Jmax(1.5, (0.09 * num(get(T4_56138, NM(191), SITE(84904))))))}; invoke(t125752, NM(205), SITE(84905), t125753, uint32_t(3)); }); });
(void)({ const Value t125754 = P14_56139; ({ const Value t125755[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t125756 = T4_56138; ({ const Value t125757[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t125756, NM(134), SITE(84906), t125757, uint32_t(1)); }); })}; invoke(t125754, NM(203), SITE(84907), t125755, uint32_t(2)); }); });
(void)({ const Value t125758 = P14_56139; ({ const Value t125759[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_56140}; invoke(t125758, NM(204), SITE(84908), t125759, uint32_t(5)); }); });
{ double e_56141 = 0.0;
for (; (e_56141 < 5.0); (e_56141 = (e_56141 + 1.0))) {
(void)({ const Value t125761 = P14_56139; ({ const Value t125762[] = {Value(((-2.0) + (e_56141 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t125763 = T4_56138; ({ const Value t125764[] = {({ Value t125765 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t125765, Jmod(e_56141, 3.0)); })}; invoke(t125763, NM(134), SITE(84909), t125764, uint32_t(1)); }); }), Value(false)}; invoke(t125761, NM(204), SITE(84910), t125762, uint32_t(6)); }); });
} }
{ double e_56142 = 0.0;
for (; (e_56142 < 9.0); (e_56142 = (e_56142 + 1.0))) {
(void)({ const Value t125767 = P14_56139; ({ const Value t125768[] = {Value(((-1.9) + (e_56142 * 0.46))), Value(0.86), Value(0.06), ({ const Value t125769 = T4_56138; ({ const Value t125770[] = {(truthy(double(i32(e_56142) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t125769, NM(134), SITE(84911), t125770, uint32_t(1)); }); })}; invoke(t125767, NM(207), SITE(84912), t125768, uint32_t(4)); }); });
} }
(void)({ const Value t125771 = P14_56139; ({ const Value t125772[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t125773 = T4_56138; ({ const Value t125774[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t125773, NM(134), SITE(84913), t125774, uint32_t(1)); }); })}; invoke(t125771, NM(204), SITE(84914), t125772, uint32_t(5)); }); });
(void)({ const Value t125775 = P14_56139; ({ const Value t125776[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t125777 = T4_56138; ({ const Value t125778[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t125777, NM(134), SITE(84915), t125778, uint32_t(1)); }); }), Value(1.2)}; invoke(t125775, NM(205), SITE(84916), t125776, uint32_t(3)); }); });
(void)({ const Value t125779 = K_56136; ({ const Value t125780[] = {Value((num(get(q2_56137, NM(81), SITE(84917))) - 1.2)), add(get(q2_56137, NM(74), SITE(84918)), Value(0.5)), ({ Obj* t125781 = object(4); copyInto(t125781, ({ const Value t125782 = K_56136; ({ const Value t125783[] = {get(q2_56137, NM(78), SITE(84919))}; invoke(t125782, NM(323), SITE(84920), t125783, uint32_t(1)); }); })); t125781->put(NM(104), TX(430)); t125781->put(NM(84), TX(847)); t125781->put(NM(512), TX(909)); Value{t125781}; })}; invoke(t125779, NM(96), SITE(84921), t125780, uint32_t(3)); }); });
if (less(({ const Value t125784 = T4_56138; ({ const Value t125785[] = {Value(1.0)}; invoke(t125784, NM(97), SITE(84922), t125785, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t125786 = K_56136; ({ const Value t125787[] = {add(get(q2_56137, NM(81), SITE(84923)), Value(3.4)), Value((num(get(q2_56137, NM(74), SITE(84924))) - 0.4)), ({ Obj* t125788 = object(3); copyInto(t125788, ({ const Value t125789 = K_56136; ({ const Value t125790[] = {add(get(q2_56137, NM(78), SITE(84925)), Value(9.0))}; invoke(t125789, NM(323), SITE(84926), t125790, uint32_t(1)); }); })); t125788->put(NM(85), Value((-1.0))); t125788->put(NM(10), TX(607)); Value{t125788}; })}; invoke(t125786, NM(96), SITE(84927), t125787, uint32_t(3)); }); });
}
return undefined;
}
// function 58135
Value w8932(const Call& c) { (void)c;   const Value k_56246 = c.fn->held_()[0];  Value q2_56251 = c[0]; 
return Value(equal(q2_56251, k_56246));
}
// reservoir 58389
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value X_56369 = c[0]; Value z_56370 = c[1]; Value base9_56371 = c[2]; Value k_56372 = c[3]; Value sd_56373 = c[4]; Value more7_56374 = restArgs(c, 5); 
Value h4_56375 = ({ Arr* t126301 = array(6); t126301->push(X_56369); t126301->push(z_56370); t126301->push(base9_56371); t126301->push(k_56372); t126301->push(sd_56373); spread(t126301, more7_56374); const Value t126301r = call(G.shore2_1629, undefined, t126301->a, uint32_t(t126301->n)); keep(t126301); t126301r; }); double up6_56376 = (num(h4_56375) - num(get(G.LEVEL4_1621, NM(2775), SITE(85232))));
if ((less(z_56370, Value(460.0), 0) || (up6_56376 < 4.0))) {
return h4_56375;
}
double w_56377 = ((num(z_56370) * 0.26) + 90.0); double a2_56378 = (1.0 - std::fabs(num(({ const Value t126302[] = {sd_56373, add(Value(1750.0), k_56372), Value((num(X_56369) / w_56377))}; call(G.noise_30, undefined, t126302, uint32_t(3)); })))); double b_56379 = (1.0 - std::fabs(num(({ const Value t126303[] = {sd_56373, add(Value(1755.0), k_56372), Value((num(X_56369) / (w_56377 * 0.34)))}; call(G.noise_30, undefined, t126303, uint32_t(3)); })))); double d_56380 = (1.0 - std::fabs(num(({ const Value t126304[] = {sd_56373, add(Value(1758.0), k_56372), Value((num(X_56369) / (w_56377 * 0.12)))}; call(G.noise_30, undefined, t126304, uint32_t(3)); }))));
return Value((num(h4_56375) - (Jmin((up6_56376 - 3.0), (w_56377 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_56378, 2.2))) - (((0.26 * b_56379) * b_56379) * a2_56378)) - ((0.12 * d_56380) * b_56379)))));
}
// shorecamp 60888
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value K_57201 = c[0]; Value i_57202 = c[1]; Value T4_57203 = c[2]; 
Value P14_57204 = ({ const Value t128081[] = {K_57201, T4_57203}; call(G.kit3_1717, undefined, t128081, uint32_t(2)); });
{ double e_57205 = 0.0;
for (; (e_57205 < 3.0); (e_57205 = (e_57205 + 1.0))) {
{
Value a2_57206 = ({ Value t128083 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t128083, e_57205); }); Value q2_57207 = ({ Value t128085 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t128085, Jmod(num(({ double t128084 = e_57205; add(Value(t128084), get(i_57202, NM(72), SITE(86290))); })), 3.0)); });
(void)({ const Value t128086 = P14_57204; ({ const Value t128087[] = {listed({listed({Value((num(a2_57206) - 2.2)), Value(0.0)}), listed({Value((num(a2_57206) - 0.6)), Value(1.7)}), listed({add(a2_57206, Value(0.8)), Value(1.8)}), listed({add(a2_57206, Value(2.4)), Value(0.0)})}), q2_57207}; invoke(t128086, NM(203), SITE(86291), t128087, uint32_t(2)); }); });
(void)({ const Value t128088 = P14_57204; ({ const Value t128089[] = {listed({listed({Value((num(a2_57206) - 0.5)), Value(0.0)}), listed({a2_57206, Value(1.4)}), listed({add(a2_57206, Value(0.7)), Value(0.0)})}), ({ const Value t128090 = q2_57207; ({ const Value t128091[] = {Value(function(w9147, "", 1, {}, 2))}; invoke(t128090, NM(41), SITE(86292), t128091, uint32_t(1)); }); }), Value(false)}; invoke(t128088, NM(203), SITE(86293), t128089, uint32_t(3)); }); });
(void)({ const Value t128092 = P14_57204; ({ const Value t128093[] = {a2_57206, Value(0.8), Value(2.0), G.WARM3_262, Value(0.4)}; invoke(t128092, NM(219), SITE(86294), t128093, uint32_t(5)); }); });
}
} }
(void)({ const Value t128094 = P14_57204; ({ const Value t128095[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_57204, NM(196), SITE(86295)), Value(1.0)}; invoke(t128094, NM(205), SITE(86296), t128095, uint32_t(3)); }); });
(void)({ const Value t128096 = P14_57204; ({ const Value t128097[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t128096, NM(203), SITE(86297), t128097, uint32_t(2)); }); });
(void)({ const Value t128098[] = {K_57201, i_57202, Value((num(get(i_57202, NM(74), SITE(86298))) - 1.0)), listed({listed({Value((-22.0)), TX(299), TX(7002), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1267), ({ Value t128099 = G.PAINT_1727; element(t128099, Jmod(num(get(i_57202, NM(72), SITE(86299))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128098, uint32_t(4)); });
(void)({ const Value t128100[] = {K_57201, i_57202, Value((num(get(i_57202, NM(74), SITE(86300))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(7.2), made(SHAPE(2), {TX(847), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1497), {TX(940), Value(1.0), Value(0.7)})})})}; call(G.people3_1723, undefined, t128100, uint32_t(4)); });
return undefined;
}
// mapreaders 62083
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value K_57979 = c[0]; Value q2_57980 = c[1]; Value T4_57981 = c[2]; 
Value P14_57982 = f89(K_57979, T4_57981, undefined);
(void)({ const Value t130090[] = {K_57979, q2_57980, Value((-0.4)), made(SHAPE(1455), {Value(1.0), TX(46), TX(60)})}; call(G.one4_1743, undefined, t130090, uint32_t(4)); });
(void)({ const Value t130091[] = {K_57979, q2_57980, Value(0.7), made(SHAPE(1161), {Value((-1.0)), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130091, uint32_t(5)); });
(void)({ const Value t130092 = P14_57982; ({ const Value t130093[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t130092, NM(204), SITE(87557), t130093, uint32_t(5)); }); });
(void)({ const Value t130094 = P14_57982; ({ const Value t130095[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t130094, NM(204), SITE(87558), t130095, uint32_t(5)); }); });
(void)({ const Value t130096 = P14_57982; ({ const Value t130097[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t130096, NM(204), SITE(87559), t130097, uint32_t(5)); }); });
return undefined;
}
// wash3 62899
Value w9375(const Call& c) { (void)c;     Value K_58491 = c[0]; Value P14_58492 = c[1]; Value l_58493 = c[2]; Value col_58494 = c[3]; Value t131403 = c[4]; if (t131403.undef()) t131403 = Value(0.5); Value al_58495 = t131403; 
double v_58496 = (num(get(get(K_58491, NM(190), SITE(88376)), NM(179), SITE(88377))) * num(al_58495));
if ((v_58496 < 0.02)) {
return undefined;
}
Value c2_58497 = get(K_58491, NM(99), SITE(88378));
double a0_58498 = 1000000000.0; double a1_58499 = (-1000000000.0);
for (Walk t131404(l_58493); t131404.next();) { const Value t131405 = listOf(t131404.now()); Value b_58501 = element(t131405, 1.0);
{
(void)(a0_58498 = Jmin(a0_58498, Jmax(0.0, num(b_58501))));
(void)(a1_58499 = Jmax(a1_58499, num(b_58501)));
}
}
Value g_58500 = ({ const Value t131406 = c2_58497; ({ const Value t131407[] = {Value(0.0), ({ const Value t131408 = P14_58492; ({ const Value t131409[] = {Value(a0_58498)}; invoke(t131408, NM(198), SITE(88379), t131409, uint32_t(1)); }); }), Value(0.0), ({ const Value t131410 = P14_58492; ({ const Value t131411[] = {Value(a1_58499)}; invoke(t131410, NM(198), SITE(88380), t131411, uint32_t(1)); }); })}; invoke(t131406, NM(225), SITE(88381), t131407, uint32_t(4)); }); });
(void)({ const Value t131412 = g_58500; ({ const Value t131413[] = {Value(0.0), ({ const Value t131414 = K_58491; ({ const Value t131415[] = {col_58494, Value(v_58496)}; invoke(t131414, NM(188), SITE(88382), t131415, uint32_t(2)); }); })}; invoke(t131412, NM(226), SITE(88383), t131413, uint32_t(2)); }); });
(void)({ const Value t131416 = g_58500; ({ const Value t131417[] = {Value(0.5), ({ const Value t131418 = K_58491; ({ const Value t131419[] = {col_58494, Value((v_58496 * 0.55))}; invoke(t131418, NM(188), SITE(88384), t131419, uint32_t(2)); }); })}; invoke(t131416, NM(226), SITE(88385), t131417, uint32_t(2)); }); });
(void)({ const Value t131420 = g_58500; ({ const Value t131421[] = {Value(1.0), ({ const Value t131422 = K_58491; ({ const Value t131423[] = {col_58494, Value((v_58496 * 0.22))}; invoke(t131422, NM(188), SITE(88386), t131423, uint32_t(2)); }); })}; invoke(t131420, NM(226), SITE(88387), t131421, uint32_t(2)); }); });
(void)({ const Value t131424 = P14_58492; ({ const Value t131425[] = {l_58493}; invoke(t131424, NM(202), SITE(88388), t131425, uint32_t(1)); }); });
(void)({ const Value t131426 = g_58500; set(c2_58497, NM(49), t131426, SITE(88389)); t131426; });
(void)({ const Value t131427 = c2_58497; invoke(t131427, NM(134), SITE(88390), nullptr, uint32_t(0)); });
return undefined;
}
// bulbs 62916
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value K_58502 = c[0]; Value P14_58503 = c[1]; Value a2_58504 = c[2]; Value b_58505 = c[3]; Value d_58506 = c[4]; Value e_58507 = c[5]; Value n3_58508 = c[6]; Value t131428 = c[7]; if (t131428.undef()) t131428 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_58509 = t131428; Value t131429 = c[8]; if (t131429.undef()) t131429 = Value(1.6); Value r_58510 = t131429; Value t131430 = c[9]; if (t131430.undef()) t131430 = Value(2.4); Value v_58511 = t131430; 
if (less(get(get(K_58502, NM(190), SITE(88391)), NM(179), SITE(88392)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t131431[] = {K_58502, P14_58503, Value(function(w9377, "", 2, {n3_58508, a2_58504, d_58506, b_58505, e_58507, v_58511, r_58510, q2_58509}, 2))}; call(G.alive_1366, undefined, t131431, uint32_t(3)); });
return undefined;
}
// word 62923
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value K_58516 = c[0]; Value P14_58517 = c[1]; Value t_58518 = c[2]; Value a2_58519 = c[3]; Value b_58520 = c[4]; Value h4_58521 = c[5]; Value col_58522 = c[6]; Value t131437 = c[7]; if (t131437.undef()) t131437 = Value(1.0); Value on13_58523 = t131437; 
return ({ const Value t131438[] = {K_58516, P14_58517, t_58518, a2_58519, b_58520, h4_58521, col_58522, on13_58523}; call(G.neonText_1572, undefined, t131438, uint32_t(8)); });
}
// at11 63216
Value f9400(double a2_58696, double b_58697, Value u_58698, double vx_58688, double vy_58689) { Globals& G = *now_; 
return listed({({ const Value t132118[] = {Value(a2_58696), Value(vx_58688), u_58698}; call(G.mix_26, undefined, t132118, uint32_t(3)); }), ({ const Value t132119[] = {Value(b_58697), Value(vy_58689), u_58698}; call(G.mix_26, undefined, t132119, uint32_t(3)); })});
}
// fever 64282
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59075 = c[0]; 
Value L2_59077 = Value(array()); Value W6_59078 = listed({({ const Value t132763[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_1794, undefined, t132763, uint32_t(6)); })}); double n3_59079 = 6.0;
{ double i_59081 = 0.0;
for (; (i_59081 < n3_59079); (i_59081 = (i_59081 + 1.0))) {
{
double u_59082 = (((i_59081 / (n3_59079 - 1.0)) * 2.0) - 1.0); double x_59083 = (u_59082 * 0.36); double y_59084 = ((0.62 + (0.28 * num(({ const Value t132765[] = {s2_59075, Value(i_59081), Value(5.0)}; call(G.hash_29, undefined, t132765, uint32_t(3)); })))) - (0.1 * std::fabs(u_59082)));
(void)({ const Value t132766 = W6_59078; ({ const Value t132767[] = {({ const Value t132768[] = {Value(0.02), Value(0.34), Value((x_59083 * 0.6)), Value((y_59084 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_1794, undefined, t132768, uint32_t(6)); }), ({ const Value t132769[] = {Value((x_59083 * 0.6)), Value((y_59084 - 0.12)), Value(x_59083), Value(y_59084), Value(0.01), Value(0.005)}; call(G.stick2_1794, undefined, t132769, uint32_t(6)); })}; invoke(t132766, NM(5), SITE(89145), t132767, uint32_t(2)); }); });
(void)({ const Value t132770 = L2_59077; ({ const Value t132771[] = {({ const Value t132772[] = {Value(({ double t132773 = (num(s2_59075) * 9.0); (t132773 + i_59081); })), Value(x_59083), Value(y_59084), Value((0.17 + (0.08 * num(f9469((20.0 + i_59081), s2_59075))))), Value((0.1 + (0.05 * num(f9469((30.0 + i_59081), s2_59075))))), Value(7.0)}; call(G.cushion_1796, undefined, t132772, uint32_t(6)); })}; invoke(t132770, NM(5), SITE(89146), t132771, uint32_t(1)); }); });
}
} }
return ({ const Value t132774[] = {({ const Value t132775[] = {L2_59077, W6_59078}; call(G.many2_1793, undefined, t132775, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132774, uint32_t(2)); });
}
// maize 64317
Value w9475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59117 = c[0]; 
Value L2_59118 = Value(array());
{ double i_59119 = 0.0;
for (; (i_59119 < 6.0); (i_59119 = (i_59119 + 1.0))) {
{
double x_59120 = ({ double t132814 = ((i_59119 - 2.5) * 0.22); (t132814 + (0.06 * num(({ const Value t132813[] = {s2_59117, Value(i_59119)}; call(G.hash_29, undefined, t132813, uint32_t(2)); })))); }); double t_59121 = (0.82 + (0.18 * num(({ const Value t132815[] = {s2_59117, Value(i_59119), Value(2.0)}; call(G.hash_29, undefined, t132815, uint32_t(3)); }))));
(void)({ const Value t132816 = L2_59118; ({ const Value t132817[] = {({ const Value t132818[] = {Value(x_59120), Value(0.0), Value(x_59120), Value(t_59121), Value(0.014), Value(0.008)}; call(G.stick2_1794, undefined, t132818, uint32_t(6)); })}; invoke(t132816, NM(5), SITE(89152), t132817, uint32_t(1)); }); });
{ double e_59122 = 0.0;
for (; (e_59122 < 4.0); (e_59122 = (e_59122 + 1.0))) {
{
double y_59123 = (0.2 + (e_59122 * 0.17)); double d_59124 = (truthy(double(i32(({ double t132820 = e_59122; (t132820 + i_59119); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t132821 = L2_59118; ({ const Value t132822[] = {listed({listed({Value(x_59120), Value(y_59123)}), listed({Value((x_59120 + (d_59124 * 0.09))), Value((y_59123 + 0.12))}), listed({Value((x_59120 + (d_59124 * 0.19))), Value((y_59123 + 0.05))}), listed({Value((x_59120 + (d_59124 * 0.09))), Value((y_59123 + 0.07))})})}; invoke(t132821, NM(5), SITE(89153), t132822, uint32_t(1)); }); });
}
} }
(void)({ const Value t132823 = L2_59118; ({ const Value t132824[] = {listed({listed({Value((x_59120 - 0.02)), Value(t_59121)}), listed({Value((x_59120 - 0.04)), Value((t_59121 + 0.06))}), listed({Value(x_59120), Value((t_59121 + 0.1))}), listed({Value((x_59120 + 0.04)), Value((t_59121 + 0.05))})})}; invoke(t132823, NM(5), SITE(89154), t132824, uint32_t(1)); }); });
}
} }
return ({ const Value t132825[] = {({ const Value t132826[] = {L2_59118}; call(G.many2_1793, undefined, t132826, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_1797, undefined, t132825, uint32_t(2)); });
}
// footballkids 65068
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K_59631 = c[0]; Value q2_59632 = c[1]; Value T4_59633 = c[2]; 
double n3_59634 = 5.0; double u_59635 = ({ double t133848 = (num(get(K_59631, NM(94), SITE(89712))) * 0.32); (t133848 + (num(({ const Value t133846 = T4_59633; ({ const Value t133847[] = {Value(1.0)}; invoke(t133846, NM(97), SITE(89713), t133847, uint32_t(1)); }); })) * 9.0)); }); double bx2_59636 = (6.0 * num(({ const Value t133849[] = {get(q2_59632, NM(78), SITE(89714)), Value(4.0), Value(u_59635)}; call(G.noise_30, undefined, t133849, uint32_t(3)); }))); bool dirt2_59637 = less(get(get(K_59631, NM(91), SITE(89715)), NM(463), SITE(89716)), Value(0.2), 0);
{ double j_59640 = 0.0;
for (; (j_59640 < n3_59634); (j_59640 = (j_59640 + 1.0))) {
{
Value X_59641 = ({ Value t133855 = ({ Value t133852 = ({ Value t133851 = get(q2_59632, NM(81), SITE(89717)); add(t133851, Value((bx2_59636 * (0.5 + (0.1 * j_59640))))); }); add(t133852, Value(((j_59640 - 2.0) * 2.1))); }); add(t133855, Value((num(({ const Value t133853[] = {({ Value t133854 = get(q2_59632, NM(78), SITE(89718)); add(t133854, Value(j_59640)); }), Value(6.0), Value((u_59635 * 1.6))}; call(G.noise_30, undefined, t133853, uint32_t(3)); })) * 1.6))); }); double dir_59642 = (less(X_59641, add(get(q2_59632, NM(81), SITE(89719)), Value(bx2_59636)), 0) ? 1.0 : (-1.0));
(void)({ const Value t133856 = K_59631; ({ const Value t133857[] = {X_59641, ({ Value t133858 = get(q2_59632, NM(74), SITE(89720)); add(t133858, Value(((Jmod(j_59640, 3.0) - 1.0) * 0.9))); }), ({ Obj* t133859 = object(4); copyInto(t133859, ({ const Value t133860 = K_59631; ({ const Value t133861[] = {({ Value t133862 = get(q2_59632, NM(78), SITE(89721)); add(t133862, Value(j_59640)); })}; invoke(t133860, NM(323), SITE(89722), t133861, uint32_t(1)); }); })); t133859->put(NM(107), Value((0.7 + (0.1 * Jmod(j_59640, 2.0))))); t133859->put(NM(85), Value(dir_59642)); t133859->put(NM(79), Value(({ double t133863 = (num(get(K_59631, NM(94), SITE(89723))) * 8.0); (t133863 + (j_59640 * 2.0)); }))); Value{t133859}; })}; invoke(t133856, NM(96), SITE(89724), t133857, uint32_t(3)); }); });
}
} }
double h4_59638 = (std::fabs(num(({ const Value t133864[] = {get(q2_59632, NM(78), SITE(89725)), Value(8.0), Value((u_59635 * 4.0))}; call(G.noise_30, undefined, t133864, uint32_t(3)); }))) * 1.4); Value P14_59639 = ({ const Value t133865[] = {K_59631, add(get(q2_59632, NM(81), SITE(89726)), Value(bx2_59636)), get(q2_59632, NM(74), SITE(89727)), get(T4_59633, NM(196), SITE(89728))}; call(G.spot_1830, undefined, t133865, uint32_t(4)); });
(void)({ const Value t133866 = P14_59639; ({ const Value t133867[] = {Value(0.0), Value((0.12 + h4_59638)), Value(0.13), ({ const Value t133868 = T4_59633; ({ const Value t133869[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t133868, NM(134), SITE(89729), t133869, uint32_t(1)); }); }), Value(true)}; invoke(t133866, NM(207), SITE(89730), t133867, uint32_t(5)); }); });
if (dirt2_59637) {
(void)({ const Value t133870 = K_59631; ({ const Value t133871[] = {add(get(q2_59632, NM(81), SITE(89731)), Value(bx2_59636)), Value(function(w9608, "", 1, {K_59631, q2_59632}, 2)), get(q2_59632, NM(74), SITE(89732)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t133870, NM(634), SITE(89733), t133871, uint32_t(9)); }); });
}
(void)({ const Value t133872 = P14_59639; ({ const Value t133873[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t133874 = T4_59633; ({ const Value t133875[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t133874, NM(134), SITE(89734), t133875, uint32_t(1)); }); }), Value(1.4)}; invoke(t133872, NM(205), SITE(89735), t133873, uint32_t(3)); }); });
return undefined;
}
// pitch 65771
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value K_60096 = c[0]; Value i_60097 = c[1]; Value T4_60098 = c[2]; 
if (!truthy(({ const Value t135309[] = {K_60096, i_60097, Value((-38.0)), Value(38.0)}; call(G.wide2_1857, undefined, t135309, uint32_t(4)); }))) {
return undefined;
}
const Value t135310 = K_60096; needObject(t135310); Value c2_60099 = get(t135310, NM(99), SITE(90725)); Value PX_60100 = get(t135310, NM(260), SITE(90726)); Value PY_60101 = get(t135310, NM(261), SITE(90727)); Value y_60102 = ({ const Value t135311 = get(K_60096, NM(62), SITE(90728)); ({ const Value t135312[] = {get(i_60097, NM(81), SITE(90729)), get(i_60097, NM(74), SITE(90730))}; invoke(t135311, NM(6), SITE(90731), t135312, uint32_t(2)); }); }); Value wood4_60104 = ({ const Value t135313 = T4_60098; ({ const Value t135314[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t135313, NM(197), SITE(90732), t135314, uint32_t(1)); }); });
(void)({ const Value t135315 = c2_60099; invoke(t135315, NM(132), SITE(90733), nullptr, uint32_t(0)); });
(void)({ const Value t135316 = c2_60099; ({ const Value t135317[] = {({ const Value t135318[] = {Value((num(get(i_60097, NM(81), SITE(90734))) - 33.0)), Value((num(get(i_60097, NM(74), SITE(90735))) - 6.0))}; call(PX_60100, undefined, t135318, uint32_t(2)); }), f9693(Value((num(get(i_60097, NM(74), SITE(90736))) - 6.0)), PY_60101, y_60102)}; invoke(t135316, NM(139), SITE(90737), t135317, uint32_t(2)); }); });
(void)({ const Value t135319 = c2_60099; ({ const Value t135320[] = {({ const Value t135321[] = {add(get(i_60097, NM(81), SITE(90738)), Value(33.0)), Value((num(get(i_60097, NM(74), SITE(90739))) - 6.0))}; call(PX_60100, undefined, t135321, uint32_t(2)); }), f9693(Value((num(get(i_60097, NM(74), SITE(90740))) - 6.0)), PY_60101, y_60102)}; invoke(t135319, NM(138), SITE(90741), t135320, uint32_t(2)); }); });
(void)({ const Value t135322 = c2_60099; ({ const Value t135323[] = {({ const Value t135324[] = {add(get(i_60097, NM(81), SITE(90742)), Value(33.0)), add(get(i_60097, NM(74), SITE(90743)), Value(13.0))}; call(PX_60100, undefined, t135324, uint32_t(2)); }), f9693(add(get(i_60097, NM(74), SITE(90744)), Value(13.0)), PY_60101, y_60102)}; invoke(t135322, NM(138), SITE(90745), t135323, uint32_t(2)); }); });
(void)({ const Value t135325 = c2_60099; ({ const Value t135326[] = {({ const Value t135327[] = {Value((num(get(i_60097, NM(81), SITE(90746))) - 33.0)), add(get(i_60097, NM(74), SITE(90747)), Value(13.0))}; call(PX_60100, undefined, t135327, uint32_t(2)); }), f9693(add(get(i_60097, NM(74), SITE(90748)), Value(13.0)), PY_60101, y_60102)}; invoke(t135325, NM(138), SITE(90749), t135326, uint32_t(2)); }); });
(void)({ const Value t135328 = c2_60099; invoke(t135328, NM(137), SITE(90750), nullptr, uint32_t(0)); });
(void)({ const Value t135335 = ({ const Value t135329 = K_60096; ({ const Value t135330[] = {({ const Value t135331 = K_60096; ({ const Value t135332[] = {get(i_60097, NM(74), SITE(90751)), ({ const Value t135333 = get(K_60096, NM(190), SITE(90752)); ({ const Value t135334[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t135333, NM(229), SITE(90753), t135334, uint32_t(1)); }); })}; invoke(t135331, NM(248), SITE(90754), t135332, uint32_t(2)); }); }), Value(0.8)}; invoke(t135329, NM(188), SITE(90755), t135330, uint32_t(2)); }); }); set(c2_60099, NM(49), t135335, SITE(90756)); t135335; });
(void)({ const Value t135336 = c2_60099; invoke(t135336, NM(134), SITE(90757), nullptr, uint32_t(0)); });
for (Walk t135337(listed({Value((-32.0)), Value(32.0)})); t135337.next();) { Value a2_60106 = t135337.now();
{
Value P14_60107 = ({ const Value t135338[] = {K_60096, i_60097, T4_60098, a2_60106}; call(G.at5_1856, undefined, t135338, uint32_t(4)); });
(void)({ const Value t135339 = P14_60107; ({ const Value t135340[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_60104, Value(Jmax(1.4, (0.12 * num(get(P14_60107, NM(191), SITE(90758))))))}; invoke(t135339, NM(205), SITE(90759), t135340, uint32_t(3)); }); });
}
}
(void)({ const Value t135341[] = {K_60096, ({ const Value t135342[] = {K_60096, get(i_60097, NM(72), SITE(90760)), Value(0.0)}; call(G.day10_1819, undefined, t135342, uint32_t(3)); }), Value(function(w9694, "", 0, {K_60096, i_60097, T4_60098}, 2))}; call(G.show_1821, undefined, t135341, uint32_t(3)); });
return undefined;
}
// palm3 67398
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60817 = c[0]; 
double bend3_60818 = ((num(({ const Value t137301[] = {s2_60817, Value(1.0)}; call(G.hash_29, undefined, t137301, uint32_t(2)); })) - 0.5) * 0.5); Value m3_60819 = Value(array()); double n3_60821 = 7.0; Value bark2_60822 = Value(array());
{ double i_60826 = 0.0;
for (; (i_60826 <= n3_60821); (i_60826 = (i_60826 + 1.0))) {
(void)({ const Value t137303 = bark2_60822; ({ const Value t137304[] = {listed({Value(({ double t137305 = f9861((i_60826 / n3_60821), bend3_60818); (t137305 - (truthy(i_60826) ? 0.011 : 0.02)); })), Value(((i_60826 / n3_60821) * 0.8))})}; invoke(t137303, NM(5), SITE(91968), t137304, uint32_t(1)); }); });
} }
{ double i_60827 = n3_60821;
for (; (i_60827 >= 0.0); (i_60827 = (i_60827 - 1.0))) {
(void)({ const Value t137307 = bark2_60822; ({ const Value t137308[] = {listed({Value(({ double t137309 = f9861((i_60827 / n3_60821), bend3_60818); (t137309 + (truthy(i_60827) ? 0.011 : 0.02)); })), Value(((i_60827 / n3_60821) * 0.8))})}; invoke(t137307, NM(5), SITE(91969), t137308, uint32_t(1)); }); });
} }
(void)({ const Value t137310 = m3_60819; ({ const Value t137311[] = {bark2_60822}; invoke(t137310, NM(5), SITE(91970), t137311, uint32_t(1)); }); });
double k_60823 = (9.0 + double(i32((num(({ const Value t137312[] = {s2_60817, Value(2.0)}; call(G.hash_29, undefined, t137312, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60828 = 0.0;
for (; (i_60828 < k_60823); (i_60828 = (i_60828 + 1.0))) {
{
double u_60829 = (i_60828 / (k_60823 - 1.0)); Value a2_60830 = ({ Value t137316 = ({ const Value t137314[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_60829)}; call(G.mix_26, undefined, t137314, uint32_t(3)); }); add(t137316, Value((0.14 * (num(({ const Value t137315[] = {s2_60817, Value(i_60828), Value(3.0)}; call(G.hash_29, undefined, t137315, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137317 = m3_60819; ({ const Value t137318[] = {({ const Value t137319[] = {Value(f9861(1.0, bend3_60818)), Value(0.8), a2_60830, Value((0.27 + (0.06 * num(({ const Value t137320[] = {s2_60817, Value(i_60828), Value(4.0)}; call(G.hash_29, undefined, t137320, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_60830)))))), Value(0.035)}; call(G.frond_1931, undefined, t137319, uint32_t(6)); })}; invoke(t137317, NM(5), SITE(91971), t137318, uint32_t(1)); }); });
}
} }
{ double e_60831 = 0.0;
for (; (e_60831 < 3.0); (e_60831 = (e_60831 + 1.0))) {
(void)({ const Value t137322 = m3_60819; ({ const Value t137323[] = {({ const Value t137324[] = {add(s2_60817, Value(e_60831)), Value(({ double t137325 = f9861(1.0, bend3_60818); (t137325 + ((e_60831 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_1930, undefined, t137324, uint32_t(6)); })}; invoke(t137322, NM(5), SITE(91972), t137323, uint32_t(1)); }); });
} }
Value g_60824 = ({ const Value t137326[] = {m3_60819}; call(G.many3_1926, undefined, t137326, uint32_t(1)); });
(void)({ const Value t137327 = bark2_60822; set(g_60824, NM(185), t137327, SITE(91973)); t137327; });
(void)({ const double t137328 = 14.0; set(g_60824, NM(1392), Value(t137328), SITE(91974)); t137328; });
(void)({ const Value t137329 = listed({listed({Value(((bend3_60818 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f9861(1.0, bend3_60818) - 0.02)), Value(0.72)}), listed({Value((f9861(1.0, bend3_60818) - 0.24)), Value(0.68)}), listed({Value((f9861(1.0, bend3_60818) - 0.2)), Value(0.86)}), listed({Value(f9861(1.0, bend3_60818)), Value(1.0)}), listed({Value((f9861(1.0, bend3_60818) + 0.2)), Value(0.88)}), listed({Value((f9861(1.0, bend3_60818) + 0.25)), Value(0.7)}), listed({Value((f9861(1.0, bend3_60818) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_60824, NM(305), t137329, SITE(91975)); t137329; });
return g_60824;
}
// function 68319
Value w9901(const Call& c) { (void)c;   Box* w_61058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_61057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_61061 = num(c.fn->held_()[2]);  Value a2_61062 = c[0]; 
return listed({listed({Value((num(a2_61062) * num(w_61058->v))), y_61057->v}), listed({Value((num(a2_61062) * num(w_61058->v))), add(y_61057->v, Value(h4_61061))})});
}
// function 68861
Value w9936(const Call& c) { (void)c;   const double a2_61441 = num(c.fn->held_()[0]); const double h4_61442 = num(c.fn->held_()[1]);  Value __61444 = c[0]; Value e_61445 = c[1]; 
return listed({listed({Value((a2_61441 - 12.0)), Value(((h4_61442 * num(e_61445)) / 7.0))}), listed({Value((a2_61441 + 12.0)), Value(((h4_61442 * num(e_61445)) / 7.0))})});
}
// function 71638
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62890 = c[0]; 
return ({ const Value t143293[] = {add(s2_62890, Value(40.0))}; call(G.palm3_1932, undefined, t143293, uint32_t(1)); });
}
// dry 73875
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value d_63844 = c[0]; 
return Value(((0.24 * num(({ const Value t145740[] = {d_63844}; call(G.green2_2058, undefined, t145740, uint32_t(1)); }))) - 0.14));
}
// day12 74835
Value w10379(const Call& c) { (void)c;     Value e_64129 = c[0]; 
return Value(less(get(e_64129, NM(179), SITE(97620)), Value(0.6), 0));
}
// species 75602
Value w10417(const Call& c) { (void)c;     Value r_64228 = c[0]; 
return (less(r_64228, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : listed({TX(7380), Value(7.0), Value(12.0)}));
}
// pier 76280
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64441 = c[0]; Value i_64442 = c[1]; Value T4_64443 = c[2]; 
const Value t146985 = K_64441; needObject(t146985); Value c2_64444 = get(t146985, NM(99), SITE(97836)); Value css11_64445 = get(t146985, NM(188), SITE(97837)); Value L2_64446 = get(t146985, NM(190), SITE(97838)); Value ink_64448 = get(T4_64443, NM(195), SITE(97839));
(void)({ const double t146986 = 0.9; set(c2_64444, NM(135), Value(t146986), SITE(97840)); t146986; });
(void)({ const Value t146987 = ink_64448; set(c2_64444, NM(131), t146987, SITE(97841)); t146987; });
Value Z5_64450 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_64451 = 5.2;
{ double e_64459 = (num(lengthOf(Z5_64450, SITE(97842))) - 1.0);
for (; (e_64459 >= 0.0); (e_64459 = (e_64459 - 1.0))) {
{
Value z_64460 = element(Z5_64450, e_64459); double m3_64461 = ({ Value t146989 = get(K_64441, NM(154), SITE(97843)); (num(t146989) / num(add(z_64460, get(K_64441, NM(249), SITE(97844))))); });
(void)({ const Value t146990 = c2_64444; invoke(t146990, NM(132), SITE(97845), nullptr, uint32_t(0)); });
for (Walk t146991(listed({Value((-2.6)), Value(2.6)})); t146991.next();) { Value x_64462 = t146991.now();
{
const Value t146992 = listOf(f10471(z_64460, x_64462, Value(D9_64451), K_64441, i_64442)); Value px3_64463 = element(t146992, 0.0); Value py2_64464 = element(t146992, 1.0); const Value t146993 = listOf(f10471(z_64460, x_64462, Value((less(z_64460, Value(112.0), 0) ? 0.8 : 0.0)), K_64441, i_64442)); Value y02_64465 = element(t146993, 1.0);
(void)({ const Value t146994 = c2_64444; ({ const Value t146995[] = {Value((num(px3_64463) - (0.22 * m3_64461))), py2_64464, Value((0.44 * m3_64461)), Value((num(y02_64465) - num(py2_64464)))}; invoke(t146994, NM(227), SITE(97846), t146995, uint32_t(4)); }); });
}
}
(void)({ const Value t146996 = f10472(z_64460, css11_64445, K_64441, L2_64446); set(c2_64444, NM(49), t146996, SITE(97847)); t146996; });
(void)({ const Value t146997 = c2_64444; invoke(t146997, NM(134), SITE(97848), nullptr, uint32_t(0)); });
(void)({ const Value t146998 = c2_64444; invoke(t146998, NM(136), SITE(97849), nullptr, uint32_t(0)); });
(void)({ const Value t146999 = c2_64444; invoke(t146999, NM(132), SITE(97850), nullptr, uint32_t(0)); });
for (Walk t147000(listed({Value((-1.0)), Value(1.0)})); t147000.next();) { Value d_64466 = t147000.now();
{
(void)({ const Value t147001 = c2_64444; ({ Arr* t147002 = array(1); spread(t147002, f10471(z_64460, Value(((-2.6) * num(d_64466))), Value(1.6), K_64441, i_64442)); const Value t147002r = invoke(t147001, NM(139), SITE(97851), t147002->a, uint32_t(t147002->n)); keep(t147002); t147002r; }); });
(void)({ const Value t147003 = c2_64444; ({ Arr* t147004 = array(1); spread(t147004, f10471(z_64460, Value((2.6 * num(d_64466))), Value((D9_64451 - 0.8)), K_64441, i_64442)); const Value t147004r = invoke(t147003, NM(138), SITE(97852), t147004->a, uint32_t(t147004->n)); keep(t147004); t147004r; }); });
}
}
(void)({ const Value t147005 = c2_64444; invoke(t147005, NM(136), SITE(97853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147006 = c2_64444; invoke(t147006, NM(132), SITE(97854), nullptr, uint32_t(0)); });
(void)({ const Value t147007 = c2_64444; ({ Arr* t147008 = array(1); spread(t147008, f10471(element(Z5_64450, 0.0), Value((-3.0)), Value(D9_64451), K_64441, i_64442)); const Value t147008r = invoke(t147007, NM(139), SITE(97855), t147008->a, uint32_t(t147008->n)); keep(t147008); t147008r; }); });
(void)({ const Value t147009 = c2_64444; ({ Arr* t147010 = array(1); spread(t147010, f10471(Value(330.0), Value((-3.0)), Value(D9_64451), K_64441, i_64442)); const Value t147010r = invoke(t147009, NM(138), SITE(97856), t147010->a, uint32_t(t147010->n)); keep(t147010); t147010r; }); });
(void)({ const Value t147011 = c2_64444; ({ Arr* t147012 = array(1); spread(t147012, f10471(Value(330.0), Value(3.0), Value(D9_64451), K_64441, i_64442)); const Value t147012r = invoke(t147011, NM(138), SITE(97857), t147012->a, uint32_t(t147012->n)); keep(t147012); t147012r; }); });
(void)({ const Value t147013 = c2_64444; ({ Arr* t147014 = array(1); spread(t147014, f10471(element(Z5_64450, 0.0), Value(3.0), Value(D9_64451), K_64441, i_64442)); const Value t147014r = invoke(t147013, NM(138), SITE(97858), t147014->a, uint32_t(t147014->n)); keep(t147014); t147014r; }); });
(void)({ const Value t147015 = c2_64444; invoke(t147015, NM(137), SITE(97859), nullptr, uint32_t(0)); });
(void)({ const Value t147016 = f10472(Value(110.0), css11_64445, K_64441, L2_64446); set(c2_64444, NM(49), t147016, SITE(97860)); t147016; });
(void)({ const Value t147017 = c2_64444; invoke(t147017, NM(134), SITE(97861), nullptr, uint32_t(0)); });
(void)({ const Value t147018 = c2_64444; invoke(t147018, NM(136), SITE(97862), nullptr, uint32_t(0)); });
(void)({ const Value t147019 = c2_64444; invoke(t147019, NM(132), SITE(97863), nullptr, uint32_t(0)); });
for (Walk t147020(listed({Value((-3.0)), Value(3.0)})); t147020.next();) { Value x_64467 = t147020.now();
for (Walk t147021(listed({Value(0.55), Value(1.1)})); t147021.next();) { Value h4_64468 = t147021.now();
{
(void)({ const Value t147022 = c2_64444; ({ Arr* t147023 = array(1); spread(t147023, ({ Value t147024 = element(Z5_64450, 0.0); f10471(t147024, x_64467, add(Value(D9_64451), h4_64468), K_64441, i_64442); })); const Value t147023r = invoke(t147022, NM(139), SITE(97864), t147023->a, uint32_t(t147023->n)); keep(t147023); t147023r; }); });
(void)({ const Value t147025 = c2_64444; ({ Arr* t147026 = array(1); spread(t147026, f10471(Value(330.0), x_64467, add(Value(D9_64451), h4_64468), K_64441, i_64442)); const Value t147026r = invoke(t147025, NM(138), SITE(97865), t147026->a, uint32_t(t147026->n)); keep(t147026); t147026r; }); });
}
}
}
for (Walk t147027(Z5_64450); t147027.next();) { Value z_64469 = t147027.now();
for (Walk t147028(listed({Value((-3.0)), Value(3.0)})); t147028.next();) { Value x_64470 = t147028.now();
{
(void)({ const Value t147029 = c2_64444; ({ Arr* t147030 = array(1); spread(t147030, f10471(z_64469, x_64470, Value(D9_64451), K_64441, i_64442)); const Value t147030r = invoke(t147029, NM(139), SITE(97866), t147030->a, uint32_t(t147030->n)); keep(t147030); t147030r; }); });
(void)({ const Value t147031 = c2_64444; ({ Arr* t147032 = array(1); spread(t147032, f10471(z_64469, x_64470, Value((D9_64451 + 1.1)), K_64441, i_64442)); const Value t147032r = invoke(t147031, NM(138), SITE(97867), t147032->a, uint32_t(t147032->n)); keep(t147032); t147032r; }); });
}
}
}
(void)({ const Value t147033 = c2_64444; invoke(t147033, NM(136), SITE(97868), nullptr, uint32_t(0)); });
Value E2_64452 = ({ const Value t147034[] = {K_64441, ({ const Value t147035 = K_64441; ({ const Value t147036[] = {get(i_64442, NM(81), SITE(97869)), Value(330.0)}; invoke(t147035, NM(260), SITE(97870), t147036, uint32_t(2)); }); }), ({ const Value t147037 = K_64441; ({ const Value t147038[] = {Value(D9_64451), Value(330.0)}; invoke(t147037, NM(261), SITE(97871), t147038, uint32_t(2)); }); }), Value(({ Value t147039 = get(K_64441, NM(154), SITE(97872)); (num(t147039) / num(add(Value(330.0), get(K_64441, NM(249), SITE(97873))))); })), ink_64448}; call(G.pen4_1916, undefined, t147034, uint32_t(5)); }); Value mat5_64453 = get(T4_64443, NM(197), SITE(97874));
(void)({ const Value t147040 = E2_64452; ({ const Value t147041[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t147042[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_64453, undefined, t147042, uint32_t(1)); })}; invoke(t147040, NM(204), SITE(97875), t147041, uint32_t(5)); }); });
(void)({ const Value t147043 = E2_64452; ({ const Value t147044[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t147045[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_64453, undefined, t147045, uint32_t(1)); })}; invoke(t147043, NM(204), SITE(97876), t147044, uint32_t(5)); }); });
(void)({ const Value t147046 = E2_64452; ({ const Value t147047[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t147048[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_64453, undefined, t147048, uint32_t(1)); })}; invoke(t147046, NM(203), SITE(97877), t147047, uint32_t(2)); }); });
(void)({ const Value t147049 = E2_64452; ({ const Value t147050[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147051[] = {K_64441, ({ const Value t147052 = T4_64443; ({ const Value t147053[] = {Value(2.0)}; invoke(t147052, NM(97), SITE(97878), t147053, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147051, uint32_t(2)); })}; invoke(t147049, NM(204), SITE(97879), t147050, uint32_t(5)); }); });
(void)({ const Value t147054 = E2_64452; ({ const Value t147055[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147056[] = {K_64441, ({ const Value t147057 = T4_64443; ({ const Value t147058[] = {Value(3.0)}; invoke(t147057, NM(97), SITE(97880), t147058, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147056, uint32_t(2)); })}; invoke(t147054, NM(204), SITE(97881), t147055, uint32_t(5)); }); });
{ double e_64471 = 3.0;
for (; (e_64471 >= 0.0); (e_64471 = (e_64471 - 1.0))) {
{
double z_64472 = (104.0 + (40.0 * e_64471)); double m3_64473 = ({ Value t147060 = get(K_64441, NM(154), SITE(97882)); (num(t147060) / num(add(Value(z_64472), get(K_64441, NM(249), SITE(97883))))); }); const Value t147061 = listOf(f10471(Value(z_64472), Value(2.3), Value(D9_64451), K_64441, i_64442)); Value x_64474 = element(t147061, 0.0); Value y_64475 = element(t147061, 1.0);
if ((less(({ const Value t147062 = T4_64443; ({ const Value t147063[] = {Value((20.0 + e_64471))}; invoke(t147062, NM(97), SITE(97884), t147063, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L2_64446, NM(179), SITE(97885)), Value(0.9), 0))) {
{
Value Q_64476 = ({ const Value t147064[] = {K_64441, x_64474, y_64475, Value(m3_64473), ink_64448}; call(G.pen4_1916, undefined, t147064, uint32_t(5)); });
(void)({ const Value t147065 = Q_64476; ({ const Value t147066[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t147067[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_64453, undefined, t147067, uint32_t(1)); }), Value(false)}; invoke(t147065, NM(204), SITE(97886), t147066, uint32_t(6)); }); });
(void)({ const Value t147068 = Q_64476; ({ const Value t147069[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t147070[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_64453, undefined, t147070, uint32_t(1)); }), Value(false)}; invoke(t147068, NM(207), SITE(97887), t147069, uint32_t(5)); }); });
(void)({ const Value t147071 = Q_64476; ({ const Value t147072[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t147073[] = {({ Value t147075 = G.SHADE_2149; element(t147075, Jmod(num(({ Value t147074 = get(i_64442, NM(72), SITE(97888)); add(t147074, Value(e_64471)); })), 6.0)); })}; call(mat5_64453, undefined, t147073, uint32_t(1)); }), Value(false)}; invoke(t147071, NM(204), SITE(97889), t147072, uint32_t(6)); }); });
(void)({ const Value t147076 = Q_64476; ({ const Value t147077[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_64451))})})}), ({ const Value t147078[] = {get(K_64441, NM(195), SITE(97890)), Value(0.5)}; call(css11_64445, undefined, t147078, uint32_t(2)); }), Value(0.7)}; invoke(t147076, NM(205), SITE(97891), t147077, uint32_t(3)); }); });
}
}
}
} }
Value F6_64454 = ({ const Value t147079[] = {K_64441, ({ const Value t147080 = K_64441; ({ const Value t147081[] = {get(i_64442, NM(81), SITE(97892)), Value(96.0)}; invoke(t147080, NM(260), SITE(97893), t147081, uint32_t(2)); }); }), ({ const Value t147082 = K_64441; ({ const Value t147083[] = {Value(D9_64451), Value(96.0)}; invoke(t147082, NM(261), SITE(97894), t147083, uint32_t(2)); }); }), Value(({ Value t147084 = get(K_64441, NM(154), SITE(97895)); (num(t147084) / num(add(Value(96.0), get(K_64441, NM(249), SITE(97896))))); })), ink_64448}; call(G.pen4_1916, undefined, t147079, uint32_t(5)); });
(void)({ const Value t147085 = F6_64454; ({ const Value t147086[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t147087[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_64453, undefined, t147087, uint32_t(1)); })}; invoke(t147085, NM(204), SITE(97897), t147086, uint32_t(5)); }); });
(void)({ const Value t147088 = F6_64454; ({ const Value t147089[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t147090[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_64453, undefined, t147090, uint32_t(1)); }), Value(1.6)}; invoke(t147088, NM(205), SITE(97898), t147089, uint32_t(3)); }); });
(void)({ const Value t147091 = F6_64454; ({ const Value t147092[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t147093[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_64453, undefined, t147093, uint32_t(1)); })}; invoke(t147091, NM(204), SITE(97899), t147092, uint32_t(5)); }); });
(void)({ const Value t147094 = F6_64454; ({ const Value t147095[] = {({ Value t147096 = listed({TX(7451), TX(7452), TX(7453)}); element(t147096, Jmod(num(get(i_64442, NM(72), SITE(97900))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t147097[] = {G.WHITE15_2142, Value(0.95)}; call(css11_64445, undefined, t147097, uint32_t(2)); })}; invoke(t147094, NM(60), SITE(97901), t147095, uint32_t(5)); }); });
(void)({ const Value t147098[] = {K_64441, F6_64454, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147098, uint32_t(4)); });
{ double e_64477 = 1.0;
for (; ({ double t147100 = e_64477; less(Value(t147100), lengthOf(Z5_64450, SITE(97902)), 0); }); (void)(e_64477 = (e_64477 + 2.0))) {
{
double m3_64478 = ({ Value t147102 = get(K_64441, NM(154), SITE(97903)); (num(t147102) / num(({ Value t147101 = element(Z5_64450, e_64477); add(t147101, get(K_64441, NM(249), SITE(97904))); }))); }); const Value t147103 = listOf(f10471(element(Z5_64450, e_64477), Value((-3.0)), Value((D9_64451 + 3.0)), K_64441, i_64442)); Value x_64479 = element(t147103, 0.0); Value y_64480 = element(t147103, 1.0);
(void)({ const Value t147104[] = {K_64441, made(SHAPE(1659), {Value(m3_64478), Value(function(w10473, "X", 0, {x_64479}, 2)), Value(function(w10474, "Y", 0, {y_64480}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147104, uint32_t(4)); });
}
} }
return undefined;
}
// gatoreyes 77551
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_65362 = c[0]; Value q2_65363 = c[1]; Value T4_65364 = c[2]; 
const Value t149963 = K_65362; needObject(t149963); Value c2_65365 = get(t149963, NM(99), SITE(99676)); Value css11_65366 = get(t149963, NM(188), SITE(99677)); Value L2_65367 = get(t149963, NM(190), SITE(99678)); Value lev_65368 = ({ const Value t149964[] = {K_65362, get(q2_65363, NM(81), SITE(99679))}; call(G.lev__2193, undefined, t149964, uint32_t(2)); }); double a2_65369 = ({ Value t149967 = ({ const Value t149965[] = {get(L2_65367, NM(179), SITE(99680)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t149965, uint32_t(3)); }); (num(t149967) * ((std::fabs(({ Value t149966 = get(K_65362, NM(81), SITE(99681)); (num(t149966) - num(get(q2_65363, NM(81), SITE(99682)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_65369 < 0.02)) {
return undefined;
}
{ double j_65370 = 0.0;
for (; (j_65370 < 5.0); (j_65370 = (j_65370 + 1.0))) {
{
double z_65371 = (num(({ Value t149969 = get(q2_65363, NM(74), SITE(99683)); add(t149969, Value((2.0 * j_65370))); })) - 4.0); double X_65372 = ({ double t149972 = (num(get(q2_65363, NM(81), SITE(99684))) - 10.0); (t149972 + (22.0 * num(({ const Value t149970 = T4_65364; ({ const Value t149971[] = {Value(j_65370)}; invoke(t149970, NM(97), SITE(99685), t149971, uint32_t(1)); }); })))); }); double m3_65373 = ({ Value t149973 = get(K_65362, NM(154), SITE(99686)); (num(t149973) / num(add(Value(z_65371), get(K_65362, NM(249), SITE(99687))))); }); Value x_65374 = ({ const Value t149974 = K_65362; ({ const Value t149975[] = {Value(X_65372), Value(z_65371)}; invoke(t149974, NM(260), SITE(99688), t149975, uint32_t(2)); }); }); double y_65375 = (num(({ const Value t149976 = K_65362; ({ const Value t149977[] = {lev_65368, Value(z_65371)}; invoke(t149976, NM(261), SITE(99689), t149977, uint32_t(2)); }); })) - (0.14 * m3_65373)); double dim6_65376 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t149978 = (num(get(K_65362, NM(94), SITE(99690))) * 0.23); (t149978 + (j_65370 * 1.9)); }))) * 6.0))));
for (Walk t149979(listed({Value((-0.13)), Value(0.13)})); t149979.next();) { Value d_65377 = t149979.now();
{
(void)({ const Value t149981 = ({ const Value t149980[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_65369 * dim6_65376))}; call(css11_65366, undefined, t149980, uint32_t(2)); }); set(c2_65365, NM(49), t149981, SITE(99691)); t149981; });
(void)({ const Value t149982 = c2_65365; invoke(t149982, NM(132), SITE(99692), nullptr, uint32_t(0)); });
(void)({ const Value t149983 = c2_65365; ({ const Value t149984[] = {add(x_65374, Value(((num(d_65377) * m3_65373) * 1.4))), Value(y_65375), Value(Jmax(1.0, (0.06 * m3_65373))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149983, NM(146), SITE(99693), t149984, uint32_t(5)); }); });
(void)({ const Value t149985 = c2_65365; invoke(t149985, NM(134), SITE(99694), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// pool3 78213
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65688 = c[0]; Value i_65689 = c[1]; 
return (less(({ const Value t150802[] = {sd_65688, Value(1446.0), i_65689}; call(G.hash_29, undefined, t150802, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t150800 = ({ Value t150799 = add(i_65689, Value(0.4)); add(t150799, Value((0.2 * num(({ const Value t150798[] = {sd_65688, Value(1447.0), i_65689}; call(G.hash_29, undefined, t150798, uint32_t(3)); }))))); }); (num(t150800) * G.POOL2_2240); })), Value((30.0 + (22.0 * num(({ const Value t150801[] = {sd_65688, Value(1448.0), i_65689}; call(G.hash_29, undefined, t150801, uint32_t(3)); })))))}));
}
// beach3 80608
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value X_66933 = c[0]; Value z_66934 = c[1]; Value base9_66935 = c[2]; Value k_66936 = c[3]; Value sd_66937 = c[4]; 
Value shore5_66938 = add(({ const Value t154619[] = {sd_66937, X_66933}; call(G.SHORE_1921, undefined, t154619, uint32_t(2)); }), Value(6.0)); Value n3_66939 = ({ const Value t154620[] = {sd_66937, k_66936, X_66933, Value(((num(z_66934) * 0.42) + 230.0)), Value(((num(z_66934) * 0.15) + 70.0)), Value(((num(z_66934) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154620, uint32_t(6)); });
if (less(z_66934, shore5_66938, 0)) {
return ({ Value t154625 = ({ const Value t154621[] = {Value((num(base9_66935) - 0.6)), ({ const Value t154622[] = {Value(Jmax(2.3, (num(base9_66935) - 3.2))), Value(0.9), ({ const Value t154623[] = {z_66934, Value(58.0), shore5_66938}; call(G.ease_28, undefined, t154623, uint32_t(3)); })}; call(G.mix_26, undefined, t154622, uint32_t(3)); }), ({ const Value t154624[] = {z_66934, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t154624, uint32_t(3)); })}; call(G.mix_26, undefined, t154621, uint32_t(3)); }); add(t154625, Value((0.25 * num(n3_66939)))); });
}
return Value(((less(z_66934, Value(1500.0), 1) && less(({ const Value t154626[] = {sd_66937, k_66936, X_66933, z_66934, Value(0.3)}; call(G.key_2298, undefined, t154626, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_66934))) : (-8.0)));
}
// species 81092
Value w10872(const Call& c) { (void)c;     Value r_66989 = c[0]; 
return (less(r_66989, Value(0.74), 0) ? listed({TX(7593), Value(13.0), Value(26.0)}) : (less(r_66989, Value(0.88), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : listed({TX(7625), Value(1.2), Value(2.2)})));
}
// lock 81542
Value w10904(const Call& c) { (void)c;     Value id_67044 = c[0]; Value gates_67045 = c[1]; Value side7_67046 = c[2]; Value kind3_67047 = c[3]; Value name_67048 = c[4]; Value t154722 = c[5]; if (t154722.undef()) t154722 = Value(object()); Value o_67049 = t154722; 
return ({ Obj* t154723 = object(9); t154723->put(NM(1), id_67044); t154723->put(NM(100), Value((num(element(gates_67045, 0.0)) - 3.0))); t154723->put(NM(169), add(({ const Value t154724 = gates_67045; ({ const Value t154725[] = {Value((-1.0))}; invoke(t154724, NM(6), SITE(102386), t154725, uint32_t(1)); }); }), Value(3.0))); t154723->put(NM(1547), gates_67045); t154723->put(NM(77), side7_67046); t154723->put(NM(1548), Value((num(lengthOf(gates_67045, SITE(102387))) - 1.0))); t154723->put(NM(9), kind3_67047); t154723->put(NM(18), name_67048); copyInto(t154723, o_67049); Value{t154723}; });
}
// r 82221
Value f10976(double i_67359, Value sd_67354) { Globals& G = *now_; 
return ({ const Value t155265[] = {sd_67354, Value(5.0), Value(i_67359)}; call(G.hash_29, undefined, t155265, uint32_t(3)); });
}
// basalt 82385
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67480 = c[0]; Value w_67481 = c[1]; Value h4_67482 = c[2]; Value sd_67483 = c[3]; 
double x_67484 = ((-num(w_67481)) / 2.0); double i_67485 = 0.0;
while (({ double t155488 = x_67484; (t155488 < (num(w_67481) / 2.0)); })) {
{
double W6_67486 = (2.0 + (1.6 * num(({ const Value t155489[] = {sd_67483, Value(1.0), Value(i_67485)}; call(G.hash_29, undefined, t155489, uint32_t(3)); })))); double H5_67487 = ({ double t155492 = (num(h4_67482) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t155490[] = {sd_67483, Value(2.0), Value((x_67484 / 11.0))}; call(G.noise_30, undefined, t155490, uint32_t(3)); }))))))); (t155492 + (1.4 * num(({ const Value t155491[] = {sd_67483, Value(3.0), Value(i_67485)}; call(G.hash_29, undefined, t155491, uint32_t(3)); })))); }); Value q2_67488 = ({ const Value t155493[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t155494[] = {sd_67483, Value(4.0), Value(i_67485)}; call(G.hash_29, undefined, t155494, uint32_t(3)); })}; call(G.mixc2_2356, undefined, t155493, uint32_t(3)); });
(void)({ const Value t155495 = B8_67480; ({ const Value t155496[] = {Value(x_67484), Value((-1.0)), Value((W6_67486 * 0.62)), Value((H5_67487 + 1.0)), q2_67488, Value(0.0)}; invoke(t155495, NM(204), SITE(102816), t155496, uint32_t(6)); }); });
(void)({ const Value t155497 = B8_67480; ({ const Value t155498[] = {Value((x_67484 + (W6_67486 * 0.62))), Value((-1.0)), Value((W6_67486 * 0.38)), Value((H5_67487 + 0.6)), ({ const Value t155499[] = {q2_67488, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155499, uint32_t(3)); }), Value(0.0)}; invoke(t155497, NM(204), SITE(102817), t155498, uint32_t(6)); }); });
(void)({ const Value t155500 = B8_67480; ({ const Value t155501[] = {listed({listed({Value(x_67484), Value(H5_67487)}), listed({Value((x_67484 + (W6_67486 * 0.3))), Value((H5_67487 + 0.7))}), listed({Value((x_67484 + (W6_67486 * 0.8))), Value((H5_67487 + 0.6))}), listed({Value((x_67484 + W6_67486)), Value((H5_67487 - 0.3))}), listed({Value((x_67484 + (W6_67486 * 0.62))), Value((H5_67487 - 0.1))})}), ({ const Value t155502[] = {q2_67488, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155502, uint32_t(3)); }), Value(0.0)}; invoke(t155500, NM(203), SITE(102818), t155501, uint32_t(3)); }); });
(void)(x_67484 = (x_67484 + W6_67486));
(i_67485 = (i_67485 + 1.0));
}
}
return undefined;
}
// garden 82658
Value w11020(const Call& c) { (void)c;     Value r_67671 = c[0]; 
return Value((less(r_67671, Value(0.45), 0) ? 8.0 : 5.2));
}
// height 84004
Value w11141(const Call& c) { (void)c;      
return Value(0.0);
}
// port 85489
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68198 = c[0]; Value w_68199 = c[1]; Value h4_68200 = c[2]; Value sd_68201 = c[3]; 
Value col_68202 = G.HULL2_2497;
(void)({ const Value t157038 = B8_68198; ({ const Value t157039[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2498, Value(0.3)}; invoke(t157038, NM(204), SITE(103726), t157039, uint32_t(6)); }); });
for (Walk t157040(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2482 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2482 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2482 - 4.75))})})); t157040.next();) { const Value t157041 = listOf(t157040.now()); Value x_68203 = element(t157041, 0.0); Value y_68204 = element(t157041, 1.0); Value W6_68205 = element(t157041, 2.0); Value h__68206 = element(t157041, 3.0);
(void)({ const Value t157042 = B8_68198; ({ const Value t157043[] = {x_68203, y_68204, W6_68205, h__68206, col_68202, Value(0.0)}; invoke(t157042, NM(204), SITE(103727), t157043, uint32_t(6)); }); });
}
for (Walk t157044(listed({Value((-5.1)), Value(0.5)})); t157044.next();) { Value x_68207 = t157044.now();
{
for (Walk t157045(listed({listed({x_68207, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_68207, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_68207, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_68207, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t157045.next();) { const Value t157046 = listOf(t157045.now()); Value px3_68208 = element(t157046, 0.0); Value py2_68209 = element(t157046, 1.0); Value sx_68210 = element(t157046, 2.0); Value sy_68211 = element(t157046, 3.0);
(void)({ const Value t157047 = B8_68198; ({ const Value t157048[] = {listed({listed({px3_68208, py2_68209}), listed({add(px3_68208, Value((num(sx_68210) * 0.7))), py2_68209}), listed({px3_68208, py2_68209, px3_68208, add(py2_68209, Value((num(sy_68211) * 0.7)))})}), col_68202, Value(0.0)}; invoke(t157047, NM(203), SITE(103728), t157048, uint32_t(3)); }); });
}
(void)({ const Value t157049 = B8_68198; ({ const Value t157050[] = {listed({listed({add(x_68207, Value(0.7)), Value(1.75)}), listed({add(x_68207, Value(3.9)), Value(1.75)}), listed({add(x_68207, Value(4.6)), Value(1.75), add(x_68207, Value(4.6)), Value(2.45)}), listed({add(x_68207, Value(4.6)), Value(4.05)}), listed({add(x_68207, Value(4.6)), Value(4.75), add(x_68207, Value(3.9)), Value(4.75)}), listed({add(x_68207, Value(0.7)), Value(4.75)}), listed({x_68207, Value(4.75), x_68207, Value(4.05)}), listed({x_68207, Value(2.45)}), listed({x_68207, Value(1.75), add(x_68207, Value(0.7)), Value(1.75)})}), TX(7744), Value(0.75)}; invoke(t157049, NM(203), SITE(103729), t157050, uint32_t(3)); }); });
(void)({ const Value t157051 = B8_68198; ({ const Value t157052[] = {listed({listed({add(x_68207, Value(0.5)), Value(2.2)}), listed({add(x_68207, Value(2.1)), Value(4.5)})}), G.WHITE19_2484, Value(0.1), Value(0.16)}; invoke(t157051, NM(195), SITE(103730), t157052, uint32_t(4)); }); });
(void)({ const Value t157053 = B8_68198; ({ const Value t157054[] = {listed({listed({add(x_68207, Value(1.0)), Value(2.1)}), listed({add(x_68207, Value(2.7)), Value(4.6)})}), G.WHITE19_2484, Value(0.22), Value(0.1)}; invoke(t157053, NM(195), SITE(103731), t157054, uint32_t(4)); }); });
{ double e_68212 = 0.0;
for (; (e_68212 < 9.0); (e_68212 = (e_68212 + 1.0))) {
{
(void)({ const Value t157056 = B8_68198; ({ const Value t157057[] = {({ Value t157058 = add(x_68207, Value(0.25)); add(t157058, Value((e_68212 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157056, NM(207), SITE(103732), t157057, uint32_t(4)); }); });
(void)({ const Value t157059 = B8_68198; ({ const Value t157060[] = {({ Value t157061 = add(x_68207, Value(0.25)); add(t157061, Value((e_68212 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t157059, NM(207), SITE(103733), t157060, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t157062[] = {B8_68198, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2499, undefined, t157062, uint32_t(4)); });
(void)({ const Value t157063[] = {B8_68198, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157063, uint32_t(2)); });
(void)({ sd_68201; undefined; });
return undefined;
}
// open 86627
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_68594 = c[0]; Value i_68595 = c[1]; Value B8_68596 = c[2]; Value T4_68597 = c[3]; Value P14_68598 = c[4]; Value mat5_68599 = c[5]; 
const Value t158125 = K_68594; needObject(t158125); Value L2_68600 = get(t158125, NM(190), SITE(104347)); Value sd_68601 = ({ const Value t158126 = get(i_68595, NM(72), SITE(104348)); truthy(t158126) ? t158126 : Value(1.0); }); bool dome3_68602 = less(({ const Value t158127[] = {sd_68601, Value(8811.0)}; call(G.hash_29, undefined, t158127, uint32_t(2)); }), Value(0.5), 0); Value hull6_68603 = ({ const Value t158128[] = {i_68595, G.HULL3_2536, Value(1.0)}; call(G.pickOf_2540, undefined, t158128, uint32_t(3)); });
(void)({ const Value t158129 = P14_68598; ({ const Value t158130[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t158131[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_68599, undefined, t158131, uint32_t(1)); })}; invoke(t158129, NM(456), SITE(104349), t158130, uint32_t(2)); }); });
(void)({ const Value t158132 = P14_68598; ({ const Value t158133[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t158132, NM(205), SITE(104350), t158133, uint32_t(3)); }); });
if (dome3_68602) {
{
(void)({ const Value t158134 = get(K_68594, NM(99), SITE(104351)); invoke(t158134, NM(54), SITE(104352), nullptr, uint32_t(0)); });
(void)({ const Value t158135 = get(K_68594, NM(99), SITE(104353)); invoke(t158135, NM(132), SITE(104354), nullptr, uint32_t(0)); });
(void)({ const Value t158136 = get(K_68594, NM(99), SITE(104355)); ({ const Value t158137[] = {({ const Value t158138 = P14_68598; ({ const Value t158139[] = {Value((-30.0))}; invoke(t158138, NM(76), SITE(104356), t158139, uint32_t(1)); }); }), ({ const Value t158140 = P14_68598; ({ const Value t158141[] = {Value(30.0)}; invoke(t158140, NM(198), SITE(104357), t158141, uint32_t(1)); }); }), Value((60.0 * num(get(P14_68598, NM(191), SITE(104358))))), Value(({ Value t158146 = ({ const Value t158142 = P14_68598; ({ const Value t158143[] = {Value(6.5)}; invoke(t158142, NM(198), SITE(104359), t158143, uint32_t(1)); }); }); (num(t158146) - num(({ const Value t158144 = P14_68598; ({ const Value t158145[] = {Value(30.0)}; invoke(t158144, NM(198), SITE(104360), t158145, uint32_t(1)); }); }))); }))}; invoke(t158136, NM(227), SITE(104361), t158137, uint32_t(4)); }); });
(void)({ const Value t158147 = get(K_68594, NM(99), SITE(104362)); invoke(t158147, NM(254), SITE(104363), nullptr, uint32_t(0)); });
(void)({ const Value t158148 = get(K_68594, NM(99), SITE(104364)); ({ const Value t158149[] = {Value(0.0), Value(((-5.2) * num(get(P14_68598, NM(191), SITE(104365)))))}; invoke(t158148, NM(153), SITE(104366), t158149, uint32_t(2)); }); });
(void)f3196(K_68594, P14_68598, Value((-2.4)), Value(4.6), made(SHAPE(499), {mat5_68599, sd_68601, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t158150 = get(K_68594, NM(99), SITE(104367)); invoke(t158150, NM(61), SITE(104368), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t158151 = P14_68598; ({ const Value t158152[] = {f3202(P14_68598, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t158151, NM(205), SITE(104369), t158152, uint32_t(3)); }); });
(void)f3200(K_68594, P14_68598, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t158153[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_68599, undefined, t158153, uint32_t(1)); }), undefined);
(void)({ const Value t158154 = P14_68598; ({ const Value t158155[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t158156[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_68599, undefined, t158156, uint32_t(1)); })}; invoke(t158154, NM(204), SITE(104370), t158155, uint32_t(5)); }); });
(void)({ const Value t158157 = P14_68598; ({ const Value t158158[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t158157, NM(205), SITE(104371), t158158, uint32_t(1)); }); });
}
}
(void)({ const Value t158159 = P14_68598; ({ const Value t158160[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t158161[] = {hull6_68603}; call(mat5_68599, undefined, t158161, uint32_t(1)); })}; invoke(t158159, NM(456), SITE(104372), t158160, uint32_t(2)); }); });
for (Walk t158162(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t158162.next();) { Value x_68604 = t158162.now();
(void)({ const Value t158163 = P14_68598; ({ const Value t158164[] = {x_68604, Value(0.0), Value(0.3), Value(((less(x_68604, Value((-9.0)), 1) && less(x_68604, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t158165[] = {({ const Value t158166 = hull6_68603; ({ const Value t158167[] = {Value(function(w11258, "", 1, {}, 2))}; invoke(t158166, NM(41), SITE(104373), t158167, uint32_t(1)); }); })}; call(mat5_68599, undefined, t158165, uint32_t(1)); })}; invoke(t158163, NM(204), SITE(104374), t158164, uint32_t(5)); }); });
}
(void)({ const Value t158168 = P14_68598; ({ const Value t158169[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t158168, NM(205), SITE(104375), t158169, uint32_t(3)); }); });
(void)({ const Value t158170 = P14_68598; ({ const Value t158171[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t158172[] = {get(T4_68597, NM(833), SITE(104376))}; call(mat5_68599, undefined, t158172, uint32_t(1)); })}; invoke(t158170, NM(204), SITE(104377), t158171, uint32_t(5)); }); });
(void)({ const Value t158173 = P14_68598; ({ const Value t158174[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t158175[] = {get(T4_68597, NM(833), SITE(104378))}; call(mat5_68599, undefined, t158175, uint32_t(1)); })}; invoke(t158173, NM(204), SITE(104379), t158174, uint32_t(5)); }); });
(void)({ const Value t158176 = T4_68597; ({ const Value t158177[] = {B8_68596}; invoke(t158176, NM(392), SITE(104380), t158177, uint32_t(1)); }); });
(void)({ const Value t158178 = P14_68598; ({ const Value t158179[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158180[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158180, uint32_t(1)); })}; invoke(t158178, NM(204), SITE(104381), t158179, uint32_t(5)); }); });
(void)({ const Value t158181 = P14_68598; ({ const Value t158182[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158183[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158183, uint32_t(1)); })}; invoke(t158181, NM(204), SITE(104382), t158182, uint32_t(5)); }); });
(void)({ const Value t158184 = P14_68598; ({ const Value t158185[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t158186[] = {get(T4_68597, NM(833), SITE(104383))}; call(mat5_68599, undefined, t158186, uint32_t(1)); })}; invoke(t158184, NM(456), SITE(104384), t158185, uint32_t(2)); }); });
(void)({ const Value t158187 = P14_68598; ({ const Value t158188[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t158189[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_68599, undefined, t158189, uint32_t(1)); }), Value(2.0)}; invoke(t158187, NM(205), SITE(104385), t158188, uint32_t(3)); }); });
{
Value R3_68606 = ({ Value t158191; t158191 = ({ const Value t158192 = get(T4_68597, NM(757), SITE(104386)); if (t158192.none()) goto L158190; get(t158192, NM(392), SITE(104387)); }); L158190: t158191; }); Value busy3_68607 = ({ const Value t158197 = R3_68606; !truthy(t158197) ? t158197 : ({ const Value t158196 = ({ Value t158194; t158194 = ({ const Value t158195 = get(R3_68606, NM(840), SITE(104388)); if (t158195.none()) goto L158193; lengthOf(t158195, SITE(104389)); }); L158193: t158194; }); truthy(t158196) ? t158196 : Value(less(get(R3_68606, NM(425), SITE(104390)), Value(0.02), 1)); }); }); Value q2_68608 = (truthy(busy3_68607) ? G.AMBER2_2533 : G.MINT_2534);
for (Walk t158198(listed({Value(0.55), Value(1.75)})); t158198.next();) { Value x_68609 = t158198.now();
{
(void)({ const Value t158199 = P14_68598; ({ const Value t158200[] = {x_68609, Value(3.1), Value(0.13), ({ const Value t158201 = K_68594; ({ const Value t158202[] = {q2_68608}; invoke(t158201, NM(188), SITE(104391), t158202, uint32_t(1)); }); })}; invoke(t158199, NM(207), SITE(104392), t158200, uint32_t(4)); }); });
(void)({ const Value t158203[] = {K_68594, ({ const Value t158204 = P14_68598; ({ const Value t158205[] = {x_68609}; invoke(t158204, NM(76), SITE(104393), t158205, uint32_t(1)); }); }), ({ const Value t158206 = P14_68598; ({ const Value t158207[] = {Value(3.1)}; invoke(t158206, NM(198), SITE(104394), t158207, uint32_t(1)); }); }), Value((0.9 * num(get(P14_68598, NM(191), SITE(104395))))), q2_68608, Value((0.2 + (0.4 * num(get(L2_68600, NM(179), SITE(104396))))))}; call(G.glow2_1917, undefined, t158203, uint32_t(6)); });
}
}
}
(void)({ const Value t158208 = P14_68598; ({ const Value t158209[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t158210[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_68599, undefined, t158210, uint32_t(1)); })}; invoke(t158208, NM(204), SITE(104397), t158209, uint32_t(5)); }); });
(void)({ const Value t158211 = P14_68598; ({ const Value t158212[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t158213[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68599, undefined, t158213, uint32_t(1)); })}; invoke(t158211, NM(204), SITE(104398), t158212, uint32_t(5)); }); });
(void)({ const Value t158214[] = {({ Obj* t158215 = object(2); copyInto(t158215, K_68594); t158215->put(NM(190), ({ const Value t158216[] = {L2_68600, Value(0.55)}; call(G.bright_2538, undefined, t158216, uint32_t(2)); })); Value{t158215}; }), P14_68598, ({ const Value t158217[] = {i_68595, get(G.NAMES6_2541, NM(425), SITE(104399))}; call(G.pickOf_2540, undefined, t158217, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t158218[] = {i_68595, listed({G.CYAN_2532, G.AMBER2_2533, G.MINT_2534}), Value(2.0)}; call(G.pickOf_2540, undefined, t158218, uint32_t(3)); })}; call(G.neonText2_1919, undefined, t158214, uint32_t(7)); });
(void)({ const Value t158219 = P14_68598; ({ const Value t158220[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t158221[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68599, undefined, t158221, uint32_t(1)); })}; invoke(t158219, NM(204), SITE(104400), t158220, uint32_t(5)); }); });
(void)({ const Value t158222 = P14_68598; ({ const Value t158223[] = {TX(7762), Value(6.1), Value(3.83), Value(0.38), ({ const Value t158224 = K_68594; ({ const Value t158225[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t158224, NM(188), SITE(104401), t158225, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t158222, NM(60), SITE(104402), t158223, uint32_t(7)); }); });
(void)({ const Value t158226 = P14_68598; ({ const Value t158227[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t158228[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_68599, undefined, t158228, uint32_t(1)); })}; invoke(t158226, NM(204), SITE(104403), t158227, uint32_t(5)); }); });
for (Walk t158229(listed({Value((-17.5)), Value((-10.8))})); t158229.next();) { Value x_68610 = t158229.now();
(void)({ const Value t158230 = P14_68598; ({ const Value t158231[] = {x_68610, Value(0.0), Value(0.16), Value(5.6), ({ const Value t158232[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158232, uint32_t(1)); })}; invoke(t158230, NM(204), SITE(104404), t158231, uint32_t(5)); }); });
}
for (Walk t158233(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(7763)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(7764)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(7765)})})); t158233.next();) { const Value t158234 = listOf(t158233.now()); Value x_68611 = element(t158234, 0.0); Value q2_68612 = element(t158234, 1.0); Value t_68613 = element(t158234, 2.0);
{
(void)({ const Value t158235 = P14_68598; ({ const Value t158236[] = {listed({listed({Value((num(x_68611) - 0.9)), Value(0.3)}), listed({Value((num(x_68611) - 0.9)), Value(3.6)}), listed({Value((num(x_68611) - 0.9)), Value(4.5), x_68611, Value(4.5)}), listed({add(x_68611, Value(0.9)), Value(4.5), add(x_68611, Value(0.9)), Value(3.6)}), listed({add(x_68611, Value(0.9)), Value(0.3)})}), ({ const Value t158237[] = {q2_68612}; call(mat5_68599, undefined, t158237, uint32_t(1)); })}; invoke(t158235, NM(456), SITE(104405), t158236, uint32_t(2)); }); });
(void)({ const Value t158238 = P14_68598; ({ const Value t158239[] = {listed({listed({listed({Value((num(x_68611) - 0.9)), Value(1.2)}), listed({add(x_68611, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_68611) - 0.9)), Value(3.2)}), listed({add(x_68611, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t158238, NM(205), SITE(104406), t158239, uint32_t(3)); }); });
(void)({ const Value t158240 = P14_68598; ({ const Value t158241[] = {t_68613, x_68611, Value(1.9), Value(0.7), get(T4_68597, NM(196), SITE(104407))}; invoke(t158240, NM(60), SITE(104408), t158241, uint32_t(5)); }); });
}
}
(void)({ const Value t158242 = P14_68598; ({ const Value t158243[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t158244[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68599, undefined, t158244, uint32_t(1)); }), Value(3.0)}; invoke(t158242, NM(205), SITE(104409), t158243, uint32_t(3)); }); });
{ double e_68614 = 0.0;
for (; (e_68614 < 5.0); (e_68614 = (e_68614 + 1.0))) {
(void)({ const Value t158246 = P14_68598; ({ const Value t158247[] = {Value((11.2 + (e_68614 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t158248[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_68599, undefined, t158248, uint32_t(1)); })}; invoke(t158246, NM(204), SITE(104410), t158247, uint32_t(5)); }); });
} }
(void)({ const Value t158249 = P14_68598; ({ const Value t158250[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t158249, NM(205), SITE(104411), t158250, uint32_t(3)); }); });
for (Walk t158251(listed({Value(11.6), Value(16.6)})); t158251.next();) { Value x_68615 = t158251.now();
(void)({ const Value t158252 = P14_68598; ({ const Value t158253[] = {x_68615, Value(0.0), Value(0.16), Value(0.5), ({ const Value t158254[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68599, undefined, t158254, uint32_t(1)); })}; invoke(t158252, NM(204), SITE(104412), t158253, uint32_t(5)); }); });
}
(void)({ const Value t158255[] = {K_68594, P14_68598, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL2_2531, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t158255, uint32_t(6)); });
return undefined;
}
// rock 86791
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_68678 = c[0]; Value i_68679 = c[1]; Value B8_68680 = c[2]; Value T4_68681 = c[3]; Value P14_68682 = c[4]; Value mat5_68683 = c[5]; Value F6_68684 = c[6]; 
const Value t158526 = K_68678; needObject(t158526); Value c2_68685 = get(t158526, NM(99), SITE(104544)); Value L2_68686 = get(t158526, NM(190), SITE(104545)); double y_68687 = 5.4;
for (Walk t158527(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t158527.next();) { Value x_68688 = t158527.now();
(void)({ const Value t158528 = P14_68682; ({ const Value t158529[] = {listed({listed({listed({x_68688, Value((y_68687 + 0.4))}), listed({x_68688, Value((y_68687 + 60.0))})})}), ({ const Value t158530[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_68683, undefined, t158530, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_68682, NM(191), SITE(104546))))))}; invoke(t158528, NM(205), SITE(104547), t158529, uint32_t(3)); }); });
}
for (Walk t158531(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t158531.next();) { Value x_68689 = t158531.now();
{
(void)({ const Value t158533 = ({ const Value t158532[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68683, undefined, t158532, uint32_t(1)); }); set(c2_68685, NM(131), t158533, SITE(104548)); t158533; });
(void)({ const double t158534 = Jmax(1.0, (0.14 * num(get(P14_68682, NM(191), SITE(104549))))); set(c2_68685, NM(135), Value(t158534), SITE(104550)); t158534; });
(void)({ const Value t158535 = c2_68685; invoke(t158535, NM(132), SITE(104551), nullptr, uint32_t(0)); });
(void)({ const Value t158536 = c2_68685; ({ const Value t158537[] = {({ const Value t158538 = B8_68680; ({ const Value t158539[] = {x_68689}; invoke(t158538, NM(76), SITE(104552), t158539, uint32_t(1)); }); }), ({ const Value t158540 = B8_68680; ({ const Value t158541[] = {Value(y_68687)}; invoke(t158540, NM(198), SITE(104553), t158541, uint32_t(1)); }); })}; invoke(t158536, NM(139), SITE(104554), t158537, uint32_t(2)); }); });
(void)({ const Value t158542 = c2_68685; ({ const Value t158543[] = {({ const Value t158544 = F6_68684; ({ const Value t158545[] = {x_68689}; invoke(t158544, NM(76), SITE(104555), t158545, uint32_t(1)); }); }), ({ const Value t158546 = F6_68684; ({ const Value t158547[] = {Value(y_68687)}; invoke(t158546, NM(198), SITE(104556), t158547, uint32_t(1)); }); })}; invoke(t158542, NM(138), SITE(104557), t158543, uint32_t(2)); }); });
(void)({ const Value t158548 = c2_68685; invoke(t158548, NM(136), SITE(104558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t158549 = P14_68682; ({ const Value t158550[] = {({ Arr* t158551 = array(3); t158551->push(listed({listed({Value((-14.0)), Value((y_68687 + 0.5))}), listed({Value(14.0), Value((y_68687 + 0.5))})})); t158551->push(listed({listed({Value((-14.0)), Value(y_68687)}), listed({Value(14.0), Value(y_68687)})})); spread(t158551, ({ const Value t158552 = global(NM(126), SITE(104559)); ({ const Value t158553[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w11267, "", 2, {Value(y_68687)}, 2))}; invoke(t158552, NM(127), SITE(104560), t158553, uint32_t(2)); }); })); Value{t158551}; }), ({ const Value t158554[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68683, undefined, t158554, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_68682, NM(191), SITE(104561))))))}; invoke(t158549, NM(205), SITE(104562), t158550, uint32_t(3)); }); });
{ double e_68692 = (-3.0);
for (; (e_68692 <= 3.0); (e_68692 = (e_68692 + 1.0))) {
{
double x_68693 = (e_68692 * 4.0);
(void)({ const Value t158556 = P14_68682; ({ const Value t158557[] = {Value((x_68693 - 0.9)), Value((y_68687 - 0.28)), Value(1.8), Value(0.24), ({ const Value t158558[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_68683, undefined, t158558, uint32_t(1)); })}; invoke(t158556, NM(204), SITE(104563), t158557, uint32_t(5)); }); });
(void)({ const Value t158561 = ({ const Value t158559 = K_68678; ({ const Value t158560[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t158559, NM(188), SITE(104564), t158560, uint32_t(2)); }); }); set(c2_68685, NM(49), t158561, SITE(104565)); t158561; });
(void)({ const Value t158562 = c2_68685; ({ const Value t158563[] = {({ const Value t158564 = P14_68682; ({ const Value t158565[] = {Value((x_68693 - 0.8))}; invoke(t158564, NM(76), SITE(104566), t158565, uint32_t(1)); }); }), ({ const Value t158566 = P14_68682; ({ const Value t158567[] = {Value((y_68687 - 0.28))}; invoke(t158566, NM(198), SITE(104567), t158567, uint32_t(1)); }); }), Value((1.6 * num(get(P14_68682, NM(191), SITE(104568))))), Value(Jmax(1.4, (0.07 * num(get(P14_68682, NM(191), SITE(104569))))))}; invoke(t158562, NM(235), SITE(104570), t158563, uint32_t(4)); }); });
(void)({ const Value t158568[] = {K_68678, ({ const Value t158569 = P14_68682; ({ const Value t158570[] = {Value(x_68693)}; invoke(t158569, NM(76), SITE(104571), t158570, uint32_t(1)); }); }), ({ const Value t158571 = P14_68682; ({ const Value t158572[] = {Value((y_68687 - 0.4))}; invoke(t158571, NM(198), SITE(104572), t158572, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68682, NM(191), SITE(104573))))), G.WARM18_2530, Value((0.1 + (0.2 * num(get(L2_68686, NM(179), SITE(104574))))))}; call(G.glow2_1917, undefined, t158568, uint32_t(6)); });
}
} }
(void)({ const Value t158573[] = {K_68678, P14_68682, Value((-13.7)), Value(y_68687), Value(2.6), Value(3.0), mat5_68683}; call(G.vine_2545, undefined, t158573, uint32_t(7)); });
(void)({ const Value t158574[] = {K_68678, P14_68682, Value(13.4), Value(y_68687), Value(1.7), Value(5.0), mat5_68683}; call(G.vine_2545, undefined, t158574, uint32_t(7)); });
return undefined;
}
// function 87633
Value w11328(const Call& c) { (void)c;   const Value A3_68997 = c.fn->held_()[0]; const Value B8_68998 = c.fn->held_()[1];  Value __69003 = c[0]; Value e_69004 = c[1]; 
return f11327(Value((num(e_69004) / 16.0)), A3_68997, B8_68998);
}
// greenhouse 87656
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69026 = c[0]; Value i_69027 = c[1]; Value T4_69028 = c[2]; 
Value P14_69029 = ({ const Value t159355[] = {K_69026, i_69027, T4_69028}; call(G.begin2_2574, undefined, t159355, uint32_t(3)); }); Value mat5_69030 = ({ const Value t159356[] = {K_69026, T4_69028}; call(G.matOf_2591, undefined, t159356, uint32_t(2)); }); Value k_69031 = get(get(K_69026, NM(190), SITE(105037)), NM(179), SITE(105038));
for (Walk t159357(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t159357.next();) { const Value t159358 = listOf(t159357.now()); Value x_69032 = element(t159358, 0.0); Value R3_69033 = element(t159358, 1.0);
(void)f3196(K_69026, P14_69029, x_69032, R3_69033, made(SHAPE(1741), {mat5_69030, add(get(i_69027, NM(72), SITE(105039)), x_69032), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t159359 = P14_69029; ({ const Value t159360[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t159361[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_69030, undefined, t159361, uint32_t(1)); })}; invoke(t159359, NM(204), SITE(105040), t159360, uint32_t(5)); }); });
(void)({ const Value t159362 = P14_69029; ({ const Value t159363[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t159364[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_69030, undefined, t159364, uint32_t(1)); }), Value(true)}; invoke(t159362, NM(207), SITE(105041), t159363, uint32_t(5)); }); });
(void)({ const Value t159365 = P14_69029; ({ const Value t159366[] = {TX(7769), Value(30.0), Value(1.6), Value(1.3), ({ const Value t159367 = K_69026; ({ const Value t159368[] = {({ const Value t159369 = K_69026; ({ const Value t159370[] = {({ const Value t159371 = mat5_69030; ({ const Value t159372[] = {G.WHITE22_2564}; invoke(t159371, NM(1593), SITE(105042), t159372, uint32_t(1)); }); }), G.MINT2_2570, Value((0.7 * num(k_69031)))}; invoke(t159369, NM(189), SITE(105043), t159370, uint32_t(3)); }); }), Value(0.95)}; invoke(t159367, NM(188), SITE(105044), t159368, uint32_t(2)); }); })}; invoke(t159365, NM(60), SITE(105045), t159366, uint32_t(5)); }); });
(void)({ const Value t159373[] = {K_69026, add(get(i_69027, NM(81), SITE(105046)), Value(24.0)), Value((num(get(i_69027, NM(74), SITE(105047))) - 2.0)), made(SHAPE(1728), {Value((-1.0)), TX(608), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2584, undefined, t159373, uint32_t(4)); });
return undefined;
}
// g 87744
Value f11337(Value X__69087, Value K_69067, Value q2_69068) { 
return ({ const Value t159505 = K_69067; ({ const Value t159506[] = {(less(get(q2_69068, NM(74), SITE(105136)), Value(52.0), 0) ? ({ const Value t159507 = get(K_69067, NM(90), SITE(105131)); ({ const Value t159508[] = {X__69087}; invoke(t159507, NM(338), SITE(105132), t159508, uint32_t(1)); }); }) : ({ const Value t159509 = get(K_69067, NM(62), SITE(105133)); ({ const Value t159510[] = {X__69087, get(q2_69068, NM(74), SITE(105134))}; invoke(t159509, NM(6), SITE(105135), t159510, uint32_t(2)); }); })), get(q2_69068, NM(74), SITE(105137))}; invoke(t159505, NM(261), SITE(105138), t159506, uint32_t(2)); }); });
}
// greenhouses 91509
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value K_70238 = c[0]; Value i_70239 = c[1]; Value T4_70240 = c[2]; 
Value P14_70241 = ({ const Value t161642[] = {K_70238, T4_70240}; call(G.at6_2743, undefined, t161642, uint32_t(2)); }); Value f3_70242 = ({ const Value t161643[] = {K_70238}; call(G.near6_1913, undefined, t161643, uint32_t(1)); }); double n3_70243 = (4.0 + double(i32((num(({ const Value t161644 = T4_70240; ({ const Value t161645[] = {Value(1.0)}; invoke(t161644, NM(97), SITE(106243), t161645, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_70244 = 0.0;
for (; (e_70244 < n3_70243); (e_70244 = (e_70244 + 1.0))) {
{
double a2_70245 = ((e_70244 - (n3_70243 / 2.0)) * 7.4); double on13_70246 = ({ Value t161650 = ({ const Value t161647[] = {K_70238}; call(G.eve3_2639, undefined, t161647, uint32_t(1)); }); (num(t161650) * (less(({ const Value t161648 = T4_70240; ({ const Value t161649[] = {Value((10.0 + e_70244))}; invoke(t161648, NM(97), SITE(106244), t161649, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t161651 = P14_70241; ({ const Value t161652[] = {listed({listed({Value(a2_70245), Value(0.0)}), listed({Value(a2_70245), Value(2.0), Value((a2_70245 + 0.8)), Value(2.8)}), listed({Value((a2_70245 + 3.3)), Value(4.6), Value((a2_70245 + 5.8)), Value(2.8)}), listed({Value((a2_70245 + 6.6)), Value(2.0), Value((a2_70245 + 6.6)), Value(0.0)})}), ({ const Value t161653 = K_70238; ({ const Value t161654[] = {({ const Value t161655 = K_70238; ({ const Value t161656[] = {({ const Value t161657 = K_70238; ({ const Value t161658[] = {({ const Value t161659 = get(K_70238, NM(190), SITE(106245)); ({ const Value t161660[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t161659, NM(229), SITE(106246), t161660, uint32_t(1)); }); }), get(get(K_70238, NM(190), SITE(106247)), NM(238), SITE(106248)), Value(0.3)}; invoke(t161657, NM(189), SITE(106249), t161658, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_70246)}; invoke(t161655, NM(189), SITE(106250), t161656, uint32_t(3)); }); }), Value(0.92)}; invoke(t161653, NM(188), SITE(106251), t161654, uint32_t(2)); }); })}; invoke(t161651, NM(456), SITE(106252), t161652, uint32_t(2)); }); });
(void)({ const Value t161661 = P14_70241; ({ const Value t161662[] = {listed({listed({listed({Value((a2_70245 + 3.3)), Value(0.0)}), listed({Value((a2_70245 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_70245 + 0.4)), Value(2.0)}), listed({Value((a2_70245 + 6.2)), Value(2.0)})})}), ({ const Value t161663[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_70242, undefined, t161663, uint32_t(1)); }), Value(0.8)}; invoke(t161661, NM(205), SITE(106253), t161662, uint32_t(3)); }); });
(void)({ const Value t161664 = P14_70241; ({ const Value t161665[] = {Value((a2_70245 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t161666[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_70242, undefined, t161666, uint32_t(1)); })}; invoke(t161664, NM(204), SITE(106254), t161665, uint32_t(5)); }); });
}
} }
(void)f3435(K_70238, P14_70241, (((-n3_70243) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(7806), undefined);
(void)f3435(K_70238, P14_70241, (((-n3_70243) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(7807), undefined);
return undefined;
}
// toriipath 91634
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K_70332 = c[0]; Value i_70333 = c[1]; Value T4_70334 = c[2]; 
Value P14_70335 = ({ const Value t161933[] = {K_70332, T4_70334}; call(G.at6_2743, undefined, t161933, uint32_t(2)); }); Value s2_70336 = get(i_70333, NM(72), SITE(106377)); Value f3_70337 = ({ const Value t161934[] = {K_70332}; call(G.near6_1913, undefined, t161934, uint32_t(1)); }); double n3_70338 = 26.0; double dir_70339 = (less(({ const Value t161935 = T4_70334; ({ const Value t161936[] = {Value(1.0)}; invoke(t161935, NM(97), SITE(106378), t161936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t161937[] = {K_70332, P14_70335, listed({listed({Value((-20.0)), Value(20.0), TX(2187)}), listed({Value((-13.0)), Value(24.0), TX(2187)}), listed({Value((-5.0)), Value(21.0), TX(2187)}), listed({Value(4.0), Value(25.0), TX(2187)}), listed({Value(12.0), Value(22.0), TX(2187)}), listed({Value(20.0), Value(19.0), TX(2187)})}), s2_70336}; call(G.trees_2748, undefined, t161937, uint32_t(4)); });

(void)({ const Value t161938 = P14_70335; ({ const Value t161939[] = {({ Arr* t161940 = array(4); t161940->push(listed({Value((num(element(f11565(Value(0.0), dir_70339), 0.0)) - (dir_70339 * 3.0))), Value((-1.0))})); spread(t161940, ({ const Value t161941 = global(NM(126), SITE(106379)); ({ const Value t161942[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11566, "", 2, {Value(dir_70339)}, 2))}; invoke(t161941, NM(127), SITE(106380), t161942, uint32_t(2)); }); })); t161940->push(listed({add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 4.0))), Value(10.6)})); t161940->push(listed({add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 9.0))), Value(8.0), add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 13.0))), Value((-1.0))})); Value{t161940}; }), ({ const Value t161943[] = {listed({Value(78.0), Value(98.0), Value(58.0)})}; call(f3_70337, undefined, t161943, uint32_t(1)); })}; invoke(t161938, NM(456), SITE(106381), t161939, uint32_t(2)); }); });
(void)({ const Value t161944 = P14_70335; ({ const Value t161945[] = {listed({({ const Value t161946 = global(NM(126), SITE(106382)); ({ const Value t161947[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11567, "", 2, {Value(dir_70339)}, 2))}; invoke(t161946, NM(127), SITE(106383), t161947, uint32_t(2)); }); })}), ({ const Value t161948[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_70337, undefined, t161948, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_70335, NM(191), SITE(106384))))))}; invoke(t161944, NM(205), SITE(106385), t161945, uint32_t(3)); }); });
{ double e_70346 = n3_70338;
for (; (e_70346 >= 0.0); (e_70346 = (e_70346 - 1.0))) {
{
const Value t161950 = listOf(f11565(Value((e_70346 / n3_70338)), dir_70339)); Value x_70347 = element(t161950, 0.0); Value y_70348 = element(t161950, 1.0); Value h4_70349 = ({ const Value t161951[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_70346 / n3_70338)))}; call(G.mix_26, undefined, t161951, uint32_t(3)); });
(void)({ const Value t161952 = get(K_70332, NM(99), SITE(106386)); invoke(t161952, NM(54), SITE(106387), nullptr, uint32_t(0)); });
(void)({ const Value t161953 = get(K_70332, NM(99), SITE(106388)); ({ const Value t161954[] = {Value(0.0), Value(({ double t161955 = (-num(y_70348)); (t161955 * num(get(P14_70335, NM(191), SITE(106389)))); }))}; invoke(t161953, NM(153), SITE(106390), t161954, uint32_t(2)); }); });
(void)({ const Value t161956[] = {K_70332, P14_70335, x_70347, h4_70349, ((Jmod(e_70346, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2624), made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t161956, uint32_t(6)); });
(void)({ const Value t161957 = get(K_70332, NM(99), SITE(106391)); invoke(t161957, NM(61), SITE(106392), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t161958[] = {K_70332, P14_70335, Value((num(element(f11565(Value(0.0), dir_70339), 0.0)) - (dir_70339 * 4.4))), Value(1.0)}; call(G.foxes_2769, undefined, t161958, uint32_t(4)); });
if (less(({ const Value t161959[] = {K_70332}; call(G.eve3_2639, undefined, t161959, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t161960(listed({Value(0.1), Value(0.35), Value(0.6)})); t161960.next();) { Value u_70350 = t161960.now();
{
const Value t161961 = listOf(f11565(u_70350, dir_70339)); Value x_70351 = element(t161961, 0.0); Value y_70352 = element(t161961, 1.0);
(void)({ const Value t161962[] = {K_70332, ({ const Value t161963 = P14_70335; ({ const Value t161964[] = {x_70351}; invoke(t161963, NM(76), SITE(106393), t161964, uint32_t(1)); }); }), ({ const Value t161965 = P14_70335; ({ const Value t161966[] = {add(y_70352, Value(2.4))}; invoke(t161965, NM(198), SITE(106394), t161966, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70335, NM(191), SITE(106395))))), G.WARM21_2620, Value((0.4 * num(({ const Value t161967[] = {K_70332}; call(G.eve3_2639, undefined, t161967, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t161962, uint32_t(6)); });
}
}
}
if (less(get(get(K_70332, NM(190), SITE(106396)), NM(223), SITE(106397)), Value(0.3), 1)) {
(void)({ const Value t161968[] = {K_70332, ({ Value t161969 = get(i_70333, NM(81), SITE(106398)); add(t161969, element(f11565(Value(0.0), dir_70339), 0.0)); }), Value((num(get(i_70333, NM(74), SITE(106399))) - 0.4)), Value(2.0), s2_70336, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t161968, uint32_t(7)); });
}
return undefined;
}
// function 91995
Value w11594(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_70594 = c.fn->held_()[0]; const double R3_70595 = num(c.fn->held_()[1]);  Value __70596 = c[0]; Value e_70597 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_70594, Value(((num(e_70597) * G.TAU50_2618) / 10.0))))) * R3_70595) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_70594, Value(((num(e_70597) * G.TAU50_2618) / 10.0))))) * R3_70595) * 1.08)))})});
}
// jizo 92615
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_70972 = c[0]; Value q2_70973 = c[1]; Value T4_70974 = c[2]; 
Value P14_70975 = ({ const Value t163728[] = {K_70972, T4_70974}; call(G.at7_2782, undefined, t163728, uint32_t(2)); }); Value f3_70976 = ({ const Value t163729[] = {K_70972}; call(G.near6_1913, undefined, t163729, uint32_t(1)); }); double n3_70977 = (1.0 + double(i32((num(({ const Value t163730 = T4_70974; ({ const Value t163731[] = {Value(1.0)}; invoke(t163730, NM(97), SITE(107300), t163731, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_70978 = ({ const Value t163732[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_70976, undefined, t163732, uint32_t(1)); });
(void)({ const Value t163733 = T4_70974; ({ const Value t163734[] = {get(T4_70974, NM(0), SITE(107301)), get(T4_70974, NM(33), SITE(107302)), Value((n3_70977 * 0.4))}; invoke(t163733, NM(281), SITE(107303), t163734, uint32_t(3)); }); });
{ double e_70979 = 0.0;
for (; (e_70979 < n3_70977); (e_70979 = (e_70979 + 1.0))) {
{
double a2_70980 = ((e_70979 - ((n3_70977 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t163736 = P14_70975; ({ const Value t163737[] = {Value((a2_70980 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_70978}; invoke(t163736, NM(204), SITE(107304), t163737, uint32_t(5)); }); });
(void)({ const Value t163738 = P14_70975; ({ const Value t163739[] = {listed({listed({Value((a2_70980 - 0.2)), Value(0.2)}), listed({Value((a2_70980 - 0.26)), Value(0.5), Value((a2_70980 - 0.15)), Value(0.72)}), listed({Value((a2_70980 + 0.15)), Value(0.72)}), listed({Value((a2_70980 + 0.26)), Value(0.5), Value((a2_70980 + 0.2)), Value(0.2)})}), st4_70978}; invoke(t163738, NM(456), SITE(107305), t163739, uint32_t(2)); }); });
(void)({ const Value t163740 = P14_70975; ({ const Value t163741[] = {Value(a2_70980), Value(0.86), Value(0.15), st4_70978}; invoke(t163740, NM(207), SITE(107306), t163741, uint32_t(4)); }); });
if (less(get(P14_70975, NM(191), SITE(107307)), Value(14.0), 1)) {
(void)({ const Value t163742 = P14_70975; ({ const Value t163743[] = {listed({listed({listed({Value((a2_70980 - 0.09)), Value(0.87)}), listed({Value((a2_70980 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_70980 + 0.03)), Value(0.855)}), listed({Value((a2_70980 + 0.09)), Value(0.87)})})}), ({ const Value t163744[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_70976, undefined, t163744, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_70975, NM(191), SITE(107308))))))}; invoke(t163742, NM(205), SITE(107309), t163743, uint32_t(3)); }); });
}
(void)({ const Value t163745 = P14_70975; ({ const Value t163746[] = {listed({listed({Value((a2_70980 - 0.17)), Value(0.72)}), listed({Value((a2_70980 - 0.15)), Value(0.44)}), listed({Value((a2_70980 + 0.15)), Value(0.44)}), listed({Value((a2_70980 + 0.17)), Value(0.72)})}), ({ const Value t163747[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_70976, undefined, t163747, uint32_t(1)); }), Value(false)}; invoke(t163745, NM(203), SITE(107310), t163746, uint32_t(3)); }); });
if (less(({ const Value t163748[] = {get(q2_70973, NM(78), SITE(107311)), Value(e_70979)}; call(G.hash_29, undefined, t163748, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t163749 = P14_70975; ({ const Value t163750[] = {listed({listed({Value((a2_70980 - 0.16)), Value(0.9)}), listed({Value((a2_70980 - 0.13)), Value(1.1), Value(a2_70980), Value(1.08)}), listed({Value((a2_70980 + 0.13)), Value(1.1), Value((a2_70980 + 0.16)), Value(0.9)})}), ({ const Value t163751[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_70976, undefined, t163751, uint32_t(1)); }), null}; invoke(t163749, NM(456), SITE(107312), t163750, uint32_t(3)); }); });
}
}
} }
{
double v_70981 = ((n3_70977 * 0.36) + 0.34);
(void)({ const Value t163752 = P14_70975; ({ const Value t163753[] = {listed({listed({listed({Value(v_70981), Value(0.16)}), listed({Value((v_70981 - 0.05)), Value(0.32)})}), listed({listed({Value(v_70981), Value(0.16)}), listed({Value((v_70981 + 0.07)), Value(0.36)})})}), ({ const Value t163754[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(f3_70976, undefined, t163754, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_70975, NM(191), SITE(107313))))))}; invoke(t163752, NM(205), SITE(107314), t163753, uint32_t(3)); }); });
(void)({ const Value t163755 = P14_70975; ({ const Value t163756[] = {listed({listed({Value((v_70981 - 0.06)), Value(0.0)}), listed({Value((v_70981 - 0.05)), Value(0.18)}), listed({Value((v_70981 + 0.05)), Value(0.18)}), listed({Value((v_70981 + 0.06)), Value(0.0)})}), ({ const Value t163757[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_70976, undefined, t163757, uint32_t(1)); })}; invoke(t163755, NM(203), SITE(107315), t163756, uint32_t(2)); }); });
(void)({ const Value t163758 = P14_70975; ({ const Value t163759[] = {Value((v_70981 - 0.05)), Value(0.34), Value(0.06), ({ const Value t163760[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_70976, undefined, t163760, uint32_t(1)); }), Value(false)}; invoke(t163758, NM(207), SITE(107316), t163759, uint32_t(5)); }); });
(void)({ const Value t163761 = P14_70975; ({ const Value t163762[] = {Value((v_70981 + 0.07)), Value(0.38), Value(0.055), ({ const Value t163763[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_70976, undefined, t163763, uint32_t(1)); }), Value(false)}; invoke(t163761, NM(207), SITE(107317), t163762, uint32_t(5)); }); });
}
if (less(({ const Value t163764 = T4_70974; ({ const Value t163765[] = {Value(2.0)}; invoke(t163764, NM(97), SITE(107318), t163765, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t163766 = P14_70975; ({ const Value t163767[] = {listed({listed({listed({Value((((-n3_70977) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_70977) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_70977 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_70977 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t163768[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70976, undefined, t163768, uint32_t(1)); }), Value(1.6)}; invoke(t163766, NM(205), SITE(107319), t163767, uint32_t(3)); }); });
(void)({ const Value t163769 = P14_70975; ({ const Value t163770[] = {listed({listed({Value((((-n3_70977) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_70977 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t163771[] = {element(G.TILE5_2731, 1.0)}; call(f3_70976, undefined, t163771, uint32_t(1)); })}; invoke(t163769, NM(203), SITE(107320), t163770, uint32_t(2)); }); });
}
}
return undefined;
}
// one7 93174
Value f11718(Value X_71392, Value d_71393, Value u_71394, Value K_71388, Value q2_71389, Value T4_71390) { Globals& G = *now_; 
Value P14_71395 = ({ const Value t165034[] = {K_71388, ({ const Value t165035 = K_71388; ({ const Value t165036[] = {X_71392, get(q2_71389, NM(74), SITE(108075))}; invoke(t165035, NM(260), SITE(108076), t165036, uint32_t(2)); }); }), ({ const Value t165037 = K_71388; ({ const Value t165038[] = {({ const Value t165039 = get(K_71388, NM(90), SITE(108077)); ({ const Value t165040[] = {X_71392}; invoke(t165039, NM(338), SITE(108078), t165040, uint32_t(1)); }); }), get(q2_71389, NM(74), SITE(108079))}; invoke(t165037, NM(261), SITE(108080), t165038, uint32_t(2)); }); }), get(T4_71390, NM(191), SITE(108081)), get(T4_71390, NM(196), SITE(108082)), d_71393}; call(G.pen5_2630, undefined, t165034, uint32_t(6)); }); Value f3_71396 = ({ const Value t165041[] = {K_71388}; call(G.near6_1913, undefined, t165041, uint32_t(1)); }); const Value t165042 = K_71388; needObject(t165042); Value c2_71397 = get(t165042, NM(99), SITE(108083));
(void)({ const double t165043 = 0.9; set(c2_71397, NM(135), Value(t165043), SITE(108084)); t165043; });
(void)({ const Value t165044 = P14_71395; ({ const Value t165045[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t165046[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_71396, undefined, t165046, uint32_t(1)); })}; invoke(t165044, NM(456), SITE(108085), t165045, uint32_t(2)); }); });
(void)({ const Value t165047 = P14_71395; ({ const Value t165048[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t165049[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_71396, undefined, t165049, uint32_t(1)); })}; invoke(t165047, NM(204), SITE(108086), t165048, uint32_t(5)); }); });
(void)({ const Value t165050 = get(K_71388, NM(99), SITE(108087)); invoke(t165050, NM(54), SITE(108088), nullptr, uint32_t(0)); });
(void)({ const Value t165051 = get(K_71388, NM(99), SITE(108089)); ({ const Value t165052[] = {Value(0.0), Value(((-0.5) * num(get(T4_71390, NM(191), SITE(108090)))))}; invoke(t165051, NM(153), SITE(108091), t165052, uint32_t(2)); }); });
(void)({ const Value t165053 = K_71388; ({ const Value t165054[] = {Value((num(X_71392) - (num(d_71393) * 0.62))), get(q2_71389, NM(74), SITE(108092)), ({ Obj* t165055 = object(5); copyInto(t165055, ({ const Value t165056 = K_71388; ({ const Value t165057[] = {get(q2_71389, NM(78), SITE(108093))}; invoke(t165056, NM(323), SITE(108094), t165057, uint32_t(1)); }); })); t165055->put(NM(102), ({ const Value t165058[] = {({ Value t165060 = G.SILK2_2784; element(t165060, ({ const Value t165059[] = {get(q2_71389, NM(78), SITE(108095)), Value(6.0)}; call(G.mod2_2693, undefined, t165059, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165058, uint32_t(1)); })); t165055->put(NM(103), ({ const Value t165061[] = {({ Value t165063 = G.SILK2_2784; element(t165063, ({ const Value t165062[] = {get(q2_71389, NM(78), SITE(108096)), Value(6.0)}; call(G.mod2_2693, undefined, t165062, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165061, uint32_t(1)); })); t165055->put(NM(84), TX(847)); t165055->put(NM(85), d_71393); Value{t165055}; })}; invoke(t165053, NM(96), SITE(108097), t165054, uint32_t(3)); }); });
(void)({ const Value t165064 = get(K_71388, NM(99), SITE(108098)); invoke(t165064, NM(61), SITE(108099), nullptr, uint32_t(0)); });
(void)({ const Value t165066 = ({ const Value t165065[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_71396, undefined, t165065, uint32_t(1)); }); set(c2_71397, NM(131), t165066, SITE(108100)); t165066; });
(void)({ const double t165067 = Jmax(1.2, (0.07 * num(get(P14_71395, NM(191), SITE(108101))))); set(c2_71397, NM(135), Value(t165067), SITE(108102)); t165067; });
(void)({ const Value t165068 = c2_71397; invoke(t165068, NM(132), SITE(108103), nullptr, uint32_t(0)); });
(void)({ const Value t165069 = c2_71397; ({ const Value t165070[] = {({ const Value t165071 = P14_71395; ({ const Value t165072[] = {Value((-0.85))}; invoke(t165071, NM(76), SITE(108104), t165072, uint32_t(1)); }); }), ({ const Value t165073 = P14_71395; ({ const Value t165074[] = {Value(0.55)}; invoke(t165073, NM(198), SITE(108105), t165074, uint32_t(1)); }); }), Value((0.55 * num(get(P14_71395, NM(191), SITE(108106))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t165069, NM(146), SITE(108107), t165070, uint32_t(5)); }); });
{ double e_71398 = 0.0;
for (; (e_71398 < 4.0); (e_71398 = (e_71398 + 1.0))) {
{
double a2_71399 = ({ double t165076 = ((num(u_71394) / 0.55) * num(d_71393)); (t165076 + ((e_71398 * M_PI) / 4.0)); });
(void)({ const Value t165077 = c2_71397; ({ const Value t165078[] = {({ Value t165081 = ({ const Value t165079 = P14_71395; ({ const Value t165080[] = {Value((-0.85))}; invoke(t165079, NM(76), SITE(108108), t165080, uint32_t(1)); }); }); add(t165081, Value(((std::cos(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108109)))))); }), ({ Value t165084 = ({ const Value t165082 = P14_71395; ({ const Value t165083[] = {Value(0.55)}; invoke(t165082, NM(198), SITE(108110), t165083, uint32_t(1)); }); }); add(t165084, Value(((std::sin(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108111)))))); })}; invoke(t165077, NM(139), SITE(108112), t165078, uint32_t(2)); }); });
(void)({ const Value t165085 = c2_71397; ({ const Value t165086[] = {Value(({ Value t165089 = ({ const Value t165087 = P14_71395; ({ const Value t165088[] = {Value((-0.85))}; invoke(t165087, NM(76), SITE(108113), t165088, uint32_t(1)); }); }); (num(t165089) - ((std::cos(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108114))))); })), Value(({ Value t165092 = ({ const Value t165090 = P14_71395; ({ const Value t165091[] = {Value(0.55)}; invoke(t165090, NM(198), SITE(108115), t165091, uint32_t(1)); }); }); (num(t165092) - ((std::sin(a2_71399) * 0.55) * num(get(P14_71395, NM(191), SITE(108116))))); }))}; invoke(t165085, NM(138), SITE(108117), t165086, uint32_t(2)); }); });
}
} }
(void)({ const Value t165093 = c2_71397; invoke(t165093, NM(136), SITE(108118), nullptr, uint32_t(0)); });
(void)({ const Value t165094 = P14_71395; ({ const Value t165095[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t165096[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_71396, undefined, t165096, uint32_t(1)); }), Value(1.8)}; invoke(t165094, NM(205), SITE(108119), t165095, uint32_t(3)); }); });
(void)({ const Value t165097 = K_71388; ({ const Value t165098[] = {add(X_71392, Value((num(d_71393) * 1.2))), get(q2_71389, NM(74), SITE(108120)), ({ Obj* t165099 = object(8); copyInto(t165099, ({ const Value t165100 = K_71388; ({ const Value t165101[] = {add(get(q2_71389, NM(78), SITE(108121)), Value(1.0))}; invoke(t165100, NM(323), SITE(108122), t165101, uint32_t(1)); }); })); t165099->put(NM(102), TX(7908)); t165099->put(NM(103), TX(7035)); t165099->put(NM(115), Value(2.0)); t165099->put(NM(116), TX(7909)); t165099->put(NM(85), d_71393); t165099->put(NM(79), Value(((num(u_71394) / 0.9) * M_PI))); t165099->put(NM(304), Value(1.0)); Value{t165099}; })}; invoke(t165097, NM(96), SITE(108123), t165098, uint32_t(3)); }); });
return undefined;
}
Value w11718(const Call& c) { (void)c; const Value K_71388 = c.fn->held_()[0]; const Value q2_71389 = c.fn->held_()[1]; const Value T4_71390 = c.fn->held_()[2]; return Value(f11718(c[0], c[1], c[2], K_71388, q2_71389, T4_71390)); }
// dir 96499
Value w11994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72754 = c[0]; Value s2_72755 = c[1]; 
double k_72756 = Jround((num(s2_72755) / 10.0));
if (!equal(get(self, NM(2895), SITE(109737)), Value(k_72756))) {
{
(void)({ const double t167613 = k_72756; set(self, NM(2895), Value(t167613), SITE(109738)); t167613; });
Value a2_72757 = get(({ const Value t167614 = get(sc_72754, NM(93), SITE(109739)); ({ const Value t167615[] = {Value((k_72756 * 10.0)), Value(object())}; invoke(t167614, NM(6), SITE(109740), t167615, uint32_t(2)); }); }), NM(100), SITE(109741));
(void)({ const Value t167616 = listed({Value(std::cos(num(a2_72757))), Value(std::sin(num(a2_72757)))}); set(self, NM(2555), t167616, SITE(109742)); t167616; });
}
}
return get(self, NM(2555), SITE(109743));
}
// function 96746
Value w12055(const Call& c) { (void)c;     Value f3_72987 = c[0]; 
return get(f3_72987, NM(1630), SITE(110043));
}
// function 97193
Value w12195(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0]; const Value x_73661 = c.fn->held_()[1];  Value f3_73663 = c[0]; 
return add(add(({ const Value t168894[] = {f3_73663}; call(o_73655, undefined, t168894, uint32_t(1)); }), x_73661), Value(0.06));
}
// free 97342
Value w12223(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_73835 = c.fn->held_()[0];   
return ({ const Value t169121 = get(self, NM(278), SITE(110699)); ({ const Value t169122[] = {t_73835}; invoke(t169121, NM(896), SITE(110700), t169122, uint32_t(1)); }); });
}
// meet 98877
Value w12326(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_5859;
}
// function 101167
Value w12574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75605 = c[0]; 
return ({ const Value t172560 = self; ({ const Value t172561[] = {k_75605}; invoke(t172560, NM(2960), SITE(113834), t172561, uint32_t(1)); }); });
}
// size 101372
Value w12589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_75670 = c[0]; Value h4_75671 = c[1]; Value f3_75672 = c[2]; Value dpr2_75673 = c[3]; 
Value f1_75674 = ({ const Value t172817 = get(self, NM(799), SITE(114156)); truthy(t172817) ? t172817 : Value((less(w_75670, h4_75671, 1) ? (num(h4_75671) * 0.86) : (num(w_75670) * 0.76))); }); double wide3_75675 = Jmin(num(f3_75672), (num(f1_75674) * 0.85)); double up6_75676 = (((G.TOP6_3128 * num(h4_75671)) / wide3_75675) + 0.27); double half5_75677 = ({ double t172818 = std::atan(((num(w_75670) / 2.0) / wide3_75675)); (t172818 + G.EDGE_3133); }); double B8_75678 = ((2.0 * half5_75677) * num(f1_75674)); double A3_75679 = ((up6_75676 + G.DOWN_3127) * num(f1_75674)); double q2_75680 = Jmin(Jmin(Jmin(num(dpr2_75673), 2.0), (2048.0 / B8_75678)), std::sqrt((2700000.0 / (A3_75679 * B8_75678)))); double W6_75681 = Jround((B8_75678 * q2_75680)); double H5_75682 = Jround((A3_75679 * q2_75680)); double F6_75683 = (num(f1_75674) * q2_75680);
if (truthy(({ const Value t172824 = ({ const Value t172823 = ({ const Value t172820 = ({ const Value t172819 = get(self, NM(736), SITE(114157)); !truthy(t172819) ? t172819 : Value((std::fabs((num(get(self, NM(736), SITE(114158))) - W6_75681)) < (W6_75681 * 0.1))); }); !truthy(t172820) ? t172820 : Value((std::fabs((num(get(self, NM(247), SITE(114159))) - F6_75683)) < (F6_75683 * 0.2))); }); !truthy(t172823) ? t172823 : Value((({ double t172822 = ({ Value t172821 = get(self, NM(176), SITE(114160)); (num(t172821) / num(get(self, NM(247), SITE(114161)))); }); (t172822 - G.DOWN_3127); }) > (up6_75676 - 0.1))); }); !truthy(t172824) ? t172824 : Value(less(get(self, NM(176), SITE(114162)), Value((H5_75682 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t172825 = W6_75681; set(self, NM(736), Value(t172825), SITE(114163)); t172825; });
(void)({ const double t172826 = H5_75682; set(self, NM(176), Value(t172826), SITE(114164)); t172826; });
(void)({ const double t172827 = F6_75683; set(self, NM(247), Value(t172827), SITE(114165)); t172827; });
(void)({ const bool t172828 = true; set(self, NM(2972), Value(t172828), SITE(114166)); t172828; });
return undefined;
}
// herd 101445
Value w12594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75697 = c[0]; 
bool first3_75698 = !truthy(get(self, NM(2971), SITE(114249))); Value F6_75699 = ({ const Value t172904 = self; Value t172903 = get(t172904, NM(2971), SITE(114250)); if (!truthy(t172903)) { t172903 = construct(global(NM(369), SITE(114252)), nullptr, uint32_t(0)); set(t172904, NM(2971), t172903, SITE(114251)); } t172903; });
for (Walk t172905(({ const Value t172906 = F6_75699; invoke(t172906, NM(1114), SITE(114253), nullptr, uint32_t(0)); })); t172905.next();) { Value e_75700 = t172905.now();
(void)({ const double t172907 = 0.0; set(e_75700, NM(171), Value(t172907), SITE(114254)); t172907; });
}
(void)({ const Value t172908 = get(q2_75697, NM(1261), SITE(114255)); set(self, NM(1261), t172908, SITE(114256)); t172908; });
(void)({ const Value t172909 = get(q2_75697, NM(2674), SITE(114257)); ({ const Value t172910[] = {Value(function(w12595, "", 2, {F6_75699, q2_75697, Value(first3_75698), self}, 2))}; invoke(t172909, NM(12), SITE(114258), t172910, uint32_t(1)); }); });
(void)({ const Value t172911 = null; set(q2_75697, NM(2674), t172911, SITE(114259)); t172911; });
return undefined;
}
// back 103660
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76183 = c[0]; 
(void)({ const Value t174248[] = {P14_76183, TX(8075)}; call(G.line5_3185, undefined, t174248, uint32_t(2)); });
(void)({ const Value t174249 = P14_76183; ({ const Value t174250[] = {({ const Value t174251[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t174251, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t174249, NM(154), SITE(114900), t174250, uint32_t(3)); }); });
(void)({ const Value t174252[] = {P14_76183, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8076), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t174252, uint32_t(5)); });
(void)({ const Value t174253 = P14_76183; ({ const Value t174254[] = {({ const Value t174255[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3162, undefined, t174255, uint32_t(5)); }), TX(2304)}; invoke(t174253, NM(154), SITE(114901), t174254, uint32_t(2)); }); });
(void)({ const Value t174256 = P14_76183; ({ const Value t174257[] = {TX(1405), ({ const Value t174258[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3162, undefined, t174258, uint32_t(5)); })}; invoke(t174256, NM(217), SITE(114902), t174257, uint32_t(2)); }); });
(void)({ const Value t174259 = P14_76183; ({ const Value t174260[] = {TX(8077), Value(0.8), TX(2299), Value(0.5)}; invoke(t174259, NM(1709), SITE(114903), t174260, uint32_t(4)); }); });
return undefined;
}
// trailer 104943
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76393 = c[0]; 
return f4050(({ Obj* t175750 = object(8); t175750->put(NM(107), Value(0.2)); t175750->put(NM(418), G.BOX5_3184); t175750->put(NM(93), G.ART2_3242); t175750->put(NM(625), Value(260.0)); t175750->put(NM(396), Value(80.0)); t175750->put(NM(1108), Value(26.0)); t175750->put(NM(507), Value(function(w12830, "nose", 1, {q2_76393}, 0))); copyInto(t175750, q2_76393); Value{t175750}; }));
}
// nose 106819
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76758 = c[0]; 
Value c2_76759 = ({ const Value t177895[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3161, undefined, t177895, uint32_t(6)); });
(void)({ const Value t177896 = P14_76758; ({ const Value t177897[] = {({ const Value t177898[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177898, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t177896, NM(154), SITE(116011), t177897, uint32_t(2)); }); });
(void)({ const Value t177899 = P14_76758; ({ const Value t177900[] = {c2_76759, TX(1430)}; invoke(t177899, NM(154), SITE(116012), t177900, uint32_t(2)); }); });
(void)({ const Value t177901 = P14_76758; ({ const Value t177902[] = {c2_76759, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t177901, NM(192), SITE(116013), t177902, uint32_t(4)); }); });
(void)({ const Value t177903 = P14_76758; ({ const Value t177904[] = {c2_76759, Value(0.6), TX(2299), Value(0.7)}; invoke(t177903, NM(156), SITE(116014), t177904, uint32_t(4)); }); });
(void)({ Value t177905 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4056(P14_76758, t177905, TX(32), made(SHAPE(1863), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_76760 = ({ const Value t177906[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t177906, uint32_t(7)); });
(void)({ const Value t177907 = P14_76758; ({ const Value t177908[] = {h4_76760, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.3), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t177907, NM(192), SITE(116015), t177908, uint32_t(4)); }); });
(void)({ const Value t177909 = P14_76758; ({ const Value t177910[] = {h4_76760, Value(0.5), TX(2299), Value(0.6)}; invoke(t177909, NM(156), SITE(116016), t177910, uint32_t(4)); }); });
(void)({ Value t177912 = ({ const Value t177911[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3161, undefined, t177911, uint32_t(4)); }); f4036(P14_76758, t177912, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t177913 = P14_76758; ({ const Value t177914[] = {TX(1711), ({ const Value t177915[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3161, undefined, t177915, uint32_t(4)); })}; invoke(t177913, NM(217), SITE(116017), t177914, uint32_t(2)); }); });
Value g_76761 = ({ const Value t177916[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_3164, undefined, t177916, uint32_t(5)); });
(void)({ const Value t177917[] = {P14_76758, g_76761, Value(63.0), Value(78.0)}; call(G.hole2_3187, undefined, t177917, uint32_t(4)); });
(void)({ const Value t177918[] = {P14_76758, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1407), Value(0.9), Value(1.8)}; call(G.slats_3186, undefined, t177918, uint32_t(9)); });
(void)({ const Value t177919 = P14_76758; ({ const Value t177920[] = {g_76761, Value(1.0), TX(1407), Value(0.9)}; invoke(t177919, NM(156), SITE(116018), t177920, uint32_t(4)); }); });
(void)({ const Value t177921[] = {P14_76758, Value(40.0), Value(56.0), TX(1407), Value(87.0), Value(82.0)}; call(G.bump2_5881, undefined, t177921, uint32_t(6)); });
(void)({ const Value t177922[] = {P14_76758, Value(48.0), TX(16)}; call(G.plate3_5882, undefined, t177922, uint32_t(3)); });
(void)({ const Value t177923 = P14_76758; ({ const Value t177924[] = {({ const Value t177925[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3162, undefined, t177925, uint32_t(5)); }), TX(2349)}; invoke(t177923, NM(154), SITE(116019), t177924, uint32_t(2)); }); });
(void)({ const Value t177926 = P14_76758; ({ const Value t177927[] = {({ const Value t177928[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3162, undefined, t177928, uint32_t(5)); }), TX(1430)}; invoke(t177926, NM(154), SITE(116020), t177927, uint32_t(2)); }); });
return undefined;
}
// face 107584
Value w13029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76902 = c[0]; 
(void)({ const Value t178680 = P14_76902; ({ const Value t178681[] = {({ const Value t178682[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178682, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178680, NM(154), SITE(116243), t178681, uint32_t(3)); }); });
return undefined;
}
// bonnet 108882
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77217 = c[0]; 
Value d_77218 = ({ const Value t181234[] = {TX(8888)}; call(G.s_3291, undefined, t181234, uint32_t(1)); });
(void)({ const Value t181235 = P14_77217; ({ const Value t181236[] = {d_77218}; invoke(t181235, NM(154), SITE(117112), t181236, uint32_t(1)); }); });
(void)({ const Value t181237 = P14_77217; ({ const Value t181238[] = {d_77218, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t181237, NM(192), SITE(117113), t181238, uint32_t(4)); }); });
(void)({ const Value t181239 = P14_77217; ({ const Value t181240[] = {({ const Value t181241[] = {TX(8889)}; call(G.s_3291, undefined, t181241, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t181239, NM(156), SITE(117114), t181240, uint32_t(4)); }); });
return undefined;
}
// bonnet 118174
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79562 = c[0]; 
Value d_79563 = ({ const Value t198470[] = {TX(12208)}; call(G.shut_3318, undefined, t198470, uint32_t(1)); });
(void)({ const Value t198471 = P14_79562; ({ const Value t198472[] = {d_79563}; invoke(t198471, NM(154), SITE(123399), t198472, uint32_t(1)); }); });
(void)({ const Value t198473 = P14_79562; ({ const Value t198474[] = {d_79563, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198473, NM(192), SITE(123400), t198474, uint32_t(4)); }); });
(void)({ const Value t198475 = P14_79562; ({ const Value t198476[] = {({ const Value t198477[] = {TX(12209)}; call(G.run4_3319, undefined, t198477, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198475, NM(156), SITE(123401), t198476, uint32_t(4)); }); });
(void)({ const Value t198478 = P14_79562; ({ const Value t198479[] = {({ const Value t198480[] = {TX(12210)}; call(G.run4_3319, undefined, t198480, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198478, NM(156), SITE(123402), t198479, uint32_t(4)); }); });
for (Walk t198481(listed({Value(6.0), Value(42.0)})); t198481.next();) { Value x_79564 = t198481.now();
{
(void)({ const Value t198482 = P14_79562; ({ const Value t198483[] = {({ const Value t198484[] = {glue({Value((num(x_79564) - 4.0)), TX(12211), add(x_79564, Value(4.0)), TX(12211), add(x_79564, Value(1.0)), TX(12212), x_79564, TX(12213), Value((num(x_79564) - 1.0)), TX(12214)})}; call(G.shut_3318, undefined, t198484, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t198482, NM(154), SITE(123403), t198483, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 119331
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79940 = c[0]; Value L2_79941 = c[1]; Value X_79942 = c[2]; 
const Value t200675 = listOf(({ const Value t200674[] = {P14_79940, L2_79941, X_79942, made(SHAPE(1895), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200674, uint32_t(4)); })); Value x_79943 = element(t200675, 0.0); Value y_79944 = element(t200675, 1.0);
(void)({ const Value t200676[] = {P14_79940, ({ const Value t200677[] = {Value((num(x_79943) * 0.74)), Value(0.0), Value((num(x_79943) * 0.3)), y_79944}; call(G.between4_3493, undefined, t200677, uint32_t(4)); }), Value(0.0), y_79944, Value(0.1)}; call(G.raise_3486, undefined, t200676, uint32_t(5)); });
(void)({ const Value t200678[] = {P14_79940, ({ const Value t200679[] = {Value((num(x_79943) * 0.74)), Value(0.0), Value((num(x_79943) * 0.3)), y_79944}; call(G.two5_3491, undefined, t200679, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200678, uint32_t(4)); });
(void)({ const Value t200680[] = {P14_79940, ({ const Value t200681[] = {Value((num(x_79943) * 1.34)), Value(0.0), Value((num(x_79943) * 1.22)), Value((num(y_79944) - 8.0)), Value(3.0)}; call(G.two5_3491, undefined, t200681, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3485, undefined, t200680, uint32_t(4)); });
(void)({ const Value t200682[] = {P14_79940, Value((num(x_79943) * 1.62)), Value((num(x_79943) * 1.6)), Value(0.0), add(L2_79941, Value(20.0)), Value(5.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200682, uint32_t(8)); });
(void)({ const Value t200683 = P14_79940; ({ const Value t200684[] = {glue({TX(2295), ({ const Value t200685[] = {Value((num(x_79943) * 0.3))}; call(G.N5_3479, undefined, t200685, uint32_t(1)); }), TX(25), ({ const Value t200686[] = {add(y_79944, Value(11.0))}; call(G.N5_3479, undefined, t200686, uint32_t(1)); }), TX(2296), ({ const Value t200687[] = {Value((num(x_79943) * 0.92))}; call(G.N5_3479, undefined, t200687, uint32_t(1)); }), TX(25), ({ const Value t200688[] = {add(y_79944, Value(5.0))}; call(G.N5_3479, undefined, t200688, uint32_t(1)); }), TX(2296), ({ const Value t200689[] = {Value((num(x_79943) * 0.86))}; call(G.N5_3479, undefined, t200689, uint32_t(1)); }), TX(25), ({ const Value t200690[] = {add(y_79944, Value(9.0))}; call(G.N5_3479, undefined, t200690, uint32_t(1)); }), TX(2296), ({ const Value t200691[] = {Value((num(x_79943) * 0.34))}; call(G.N5_3479, undefined, t200691, uint32_t(1)); }), TX(25), ({ const Value t200692[] = {add(y_79944, Value(15.0))}; call(G.N5_3479, undefined, t200692, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t200683, NM(169), SITE(124161), t200684, uint32_t(3)); }); });
return undefined;
}
// veils 120950
Value w13711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80857 = c[0]; Value wide3_80858 = c[1]; Value O2_80859 = c[2]; 
Value gl_80860 = get(self, NM(278), SITE(125623)); Value g_80861 = get(gl_80860, NM(192), SITE(125624));
bool any2_80862 = false;
for (Walk t202965(listed({({ const Value t202967 = ({ Arr* t202966 = array(1); spread(t202966, wide3_80858); Value{t202966}; }); ({ const Value t202968[] = {Value(function(w13712, "", 2, {}, 2))}; invoke(t202967, NM(21), SITE(125625), t202968, uint32_t(1)); }); }), near11_80857})); t202965.next();) { Value l_80865 = t202965.now();
for (Walk t202969(l_80865); t202969.next();) { Value q2_80866 = t202969.now();
for (Walk t202970(get(q2_80866, NM(413), SITE(125626))); t202970.next();) { Value i_80867 = t202970.now();
if (truthy(({ const Value t202974 = ({ Value t202972; t202972 = ({ const Value t202973 = i_80867; if (t202973.none()) goto L202971; get(t202973, NM(191), SITE(125627)); }); L202971: t202972; }); !truthy(t202974) ? t202974 : Value(equal(get(get(i_80867, NM(191), SITE(125628)), NM(9), SITE(125629)), TX(2291))); }))) {
{
if (!any2_80862) {
{
(void)(any2_80862 = true);
(void)({ const Value t202975 = gl_80860; ({ const Value t202976[] = {TX(2291)}; invoke(t202975, NM(568), SITE(125630), t202976, uint32_t(1)); }); });
(void)({ const Value t202977 = g_80861; ({ const Value t202978[] = {Value(false)}; invoke(t202977, NM(1677), SITE(125631), t202978, uint32_t(1)); }); });
}
}
Value k_80868 = ({ const Value t202979 = get(q2_80866, NM(1693), SITE(125632)); !t202979.none() ? t202979 : Value(1.0); });
if ((!equal(l_80865, near11_80857) && less(k_80868, Value(0.0), 0))) {
continue;
}
(void)({ k_80868; undefined; });
(void)({ const Value t202980 = gl_80860; ({ const Value t202981[] = {TX(2292), ({ const Value t202982[] = {q2_80866}; call(O2_80859, undefined, t202982, uint32_t(1)); })}; invoke(t202980, NM(150), SITE(125633), t202981, uint32_t(2)); }); });
(void)({ const Value t202983 = gl_80860; ({ const Value t202984[] = {get(i_80867, NM(191), SITE(125634))}; invoke(t202983, NM(271), SITE(125635), t202984, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(83), SITE(125636)), SITE(125637)))) {
{
Value n3_80869 = ({ const Value t202985 = self; invoke(t202985, NM(1548), SITE(125638), nullptr, uint32_t(0)); });
if (truthy(n3_80869)) {
{
if (!any2_80862) {
{
(void)(any2_80862 = true);
(void)({ const Value t202986 = gl_80860; ({ const Value t202987[] = {TX(2291)}; invoke(t202986, NM(568), SITE(125639), t202987, uint32_t(1)); }); });
(void)({ const Value t202988 = g_80861; ({ const Value t202989[] = {Value(false)}; invoke(t202988, NM(1677), SITE(125640), t202989, uint32_t(1)); }); });
}
}
(void)({ const Value t202990 = gl_80860; ({ const Value t202991[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202990, NM(150), SITE(125641), t202991, uint32_t(2)); }); });
(void)({ const Value t202992 = gl_80860; ({ const Value t202993[] = {TX(2291), get(self, NM(951), SITE(125642)), n3_80869}; invoke(t202992, NM(757), SITE(125643), t202993, uint32_t(3)); }); });
}
}
}
}
if (any2_80862) {
(void)({ const Value t202994 = g_80861; ({ const Value t202995[] = {Value(true)}; invoke(t202994, NM(1677), SITE(125644), t202995, uint32_t(1)); }); });
}
return undefined;
}
// function 122466
Value w13834(const Call& c) { Globals& G = *now_; (void)c;   const Value i_81659 = c.fn->held_()[0];  Value v_81660 = c[0]; Value k_81661 = c[1]; 
return ({ const Value t205437[] = {Value((num(v_81660) / Jmax(0.04, num(element(get(i_81659, NM(180), SITE(127854)), k_81661))))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205437, uint32_t(3)); });
}
// P14 122586
Value f13842(Value p_81733, Value O2_81730) { 
return listed({({ Value t205654 = element(p_81733, 0.0); add(t205654, element(O2_81730, 0.0)); }), ({ Value t205655 = element(p_81733, 1.0); add(t205655, element(O2_81730, 1.0)); }), ({ Value t205656 = element(p_81733, 2.0); add(t205656, element(O2_81730, 2.0)); })});
}
// function 123372
Value w13939(const Call& c) { (void)c;   const Value n3_82172 = c.fn->held_()[0]; const Value glow3_82161 = c.fn->held_()[1];  Value a2_82173 = c[0]; Value i_82174 = c[1]; 
return Value(Jmax(num(a2_82173), ((num(element(n3_82172, i_82174)) * num(glow3_82161)) * 0.92)));
}
// before 124136
Value w14028(const Call& c) { (void)c;     Value D9_82693 = c[0]; Value P14_82694 = c[1]; Value far6_82695 = c[2]; 
if (truthy(far6_82695)) {
return undefined;
}
for (Walk t207686(listed({Value(8.4), Value((-11.4))})); t207686.next();) { Value v_82696 = t207686.now();
{
(void)({ const Value t207687 = P14_82694; ({ const Value t207688[] = {({ const Value t207689 = D9_82693; ({ const Value t207690[] = {listed({listed({Value(58.0), Value((num(v_82696) - 1.0))}), listed({Value(78.0), v_82696})}), Value(false)}; invoke(t207689, NM(571), SITE(129720), t207690, uint32_t(2)); }); }), Value(1.6), TX(1408), Value(0.8)}; invoke(t207687, NM(156), SITE(129721), t207688, uint32_t(4)); }); });
(void)({ const Value t207691 = P14_82694; ({ const Value t207692[] = {({ const Value t207693 = D9_82693; ({ const Value t207694[] = {listed({listed({Value(58.0), Value((num(v_82696) - 1.0))}), listed({Value(78.0), v_82696})}), Value(false)}; invoke(t207693, NM(571), SITE(129722), t207694, uint32_t(2)); }); }), Value(1.0), TX(1407), Value(1.0)}; invoke(t207691, NM(156), SITE(129723), t207692, uint32_t(4)); }); });
}
}
return undefined;
}
// speaker3 124732
Value w14071(const Call& c) { (void)c;     Value D9_82823 = c[0]; Value b_82824 = c[1]; Value h4_82825 = c[2]; Value r_82826 = c[3]; Value t208458 = c[4]; if (t208458.undef()) t208458 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82827 = t208458; 
(void)({ const Value t208459 = D9_82823; ({ const Value t208460[] = {({ const Value t208461 = D9_82823; ({ const Value t208462[] = {b_82824, h4_82825, r_82826}; invoke(t208461, NM(40), SITE(130085), t208462, uint32_t(3)); }); }), col_82827}; invoke(t208459, NM(154), SITE(130086), t208460, uint32_t(2)); }); });
(void)({ const Value t208463 = D9_82823; ({ const Value t208464[] = {({ const Value t208465 = D9_82823; ({ const Value t208466[] = {b_82824, h4_82825, r_82826}; invoke(t208465, NM(40), SITE(130087), t208466, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208463, NM(306), SITE(130088), t208464, uint32_t(4)); }); });
(void)({ const Value t208467 = D9_82823; ({ const Value t208468[] = {({ const Value t208469 = D9_82823; ({ const Value t208470[] = {b_82824, h4_82825, Value((num(r_82826) * 0.72))}; invoke(t208469, NM(40), SITE(130089), t208470, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208467, NM(306), SITE(130090), t208468, uint32_t(4)); }); });
return undefined;
}
// door 125213
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82910 = c[0]; 
Value I2_82911 = TX(12964);
(void)({ const Value t209036 = D9_82910; ({ const Value t209037[] = {I2_82911, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t209036, NM(154), SITE(130357), t209037, uint32_t(2)); }); });
(void)({ const Value t209038 = D9_82910; ({ const Value t209039[] = {I2_82911, Value(0.4), TX(1408), Value(0.7)}; invoke(t209038, NM(306), SITE(130358), t209039, uint32_t(4)); }); });
(void)({ const Value t209040 = D9_82910; ({ const Value t209041[] = {({ const Value t209042 = D9_82910; ({ const Value t209043[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t209042, NM(204), SITE(130359), t209043, uint32_t(5)); }); }), TX(1408)}; invoke(t209040, NM(154), SITE(130360), t209041, uint32_t(2)); }); });
(void)({ const Value t209044 = D9_82910; ({ const Value t209045[] = {({ const Value t209046 = D9_82910; ({ const Value t209047[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t209046, NM(204), SITE(130361), t209047, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209044, NM(154), SITE(130362), t209045, uint32_t(4)); }); });
(void)({ const Value t209048 = D9_82910; ({ const Value t209049[] = {TX(12965), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t209048, NM(154), SITE(130363), t209049, uint32_t(4)); }); });
(void)({ const Value t209050 = D9_82910; ({ const Value t209051[] = {TX(12966), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t209050, NM(156), SITE(130364), t209051, uint32_t(5)); }); });
(void)({ const Value t209052 = D9_82910; ({ const Value t209053[] = {TX(12967), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t209052, NM(154), SITE(130365), t209053, uint32_t(4)); }); });
(void)({ const Value t209054 = D9_82910; ({ const Value t209055[] = {TX(12967), Value(0.4), TX(1408), Value(0.8)}; invoke(t209054, NM(306), SITE(130366), t209055, uint32_t(4)); }); });
(void)({ const Value t209056[] = {D9_82910, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3661, undefined, t209056, uint32_t(4)); });
return undefined;
}
// star 126013
Value w14178(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5923;
}
// function 127159
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83635 = c[0]; 
(void)({ const Value t211032 = p3_83635; ({ const Value t211033[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(3941), Value(0.03)}; invoke(t211032, NM(156), SITE(131677), t211033, uint32_t(3)); }); });
(void)({ const Value t211034 = p3_83635; ({ const Value t211035[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(2486), G.INK6_3773, Value(0.008)}; invoke(t211034, NM(571), SITE(131678), t211035, uint32_t(4)); }); });
(void)({ const Value t211036 = p3_83635; ({ const Value t211037[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(13194), Value(0.0)}; invoke(t211036, NM(571), SITE(131679), t211037, uint32_t(3)); }); });
return undefined;
}
// function 128811
Value w14517(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84261 = c.fn->held_()[0];  Value q2_84264 = c[0]; 
(void)({ Value t212748 = get(self, NM(766), SITE(132810)); ({ const double t212747 = 0.0; put(t212748, add(i_84261, Value(9.0)), Value(t212747)); t212747; }); });
(void)({ const Value t212749 = TX(1389); set(q2_84264, NM(10), t212749, SITE(132811)); t212749; });
return undefined;
}
// function 129814
Value w14570(const Call& c) { (void)c;   const Value T4_84766 = c.fn->held_()[0]; const Value B8_84767 = c.fn->held_()[1];  Value q2_84771 = c[0]; 
return listed({q2_84771, ({ const Value t214352[] = {element(B8_84767, q2_84771)}; call(T4_84766, undefined, t214352, uint32_t(1)); })});
}
// P14 129952
double f14574(Value q2_84804, Value X_84799, Value k_84797) { 
return (num(X_84799) - (num(q2_84804) * num(k_84797)));
}
// wide 130965
Value w14648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85374 = c[0]; Value box10_85375 = c[1]; Value q2_85376 = c[2]; 
double more7_85377 = (truthy(get(q2_85376, NM(2158), SITE(135677))) ? 0.5 : 1.0); double base9_85378 = (truthy(get(q2_85376, NM(1862), SITE(135678))) ? 0.33 : 0.29); Value C3_85379 = ({ const bool t215894 = equal(get(q2_85376, NM(1305), SITE(135679)), Value(2.0)); !t215894 ? Value(t215894) : ({ Value t215892; t215892 = ({ const Value t215893 = element(G.ENDS_3497, i_85374); if (t215893.none()) goto L215891; get(t215893, NM(3150), SITE(135680)); }); L215891: t215892; }); });
if (!truthy(C3_85379)) {
return Value((base9_85378 + (more7_85377 * (equal(get(q2_85376, NM(1305), SITE(135685)), Value(0.0)) ? (truthy(get(q2_85376, NM(1862), SITE(135681))) ? 0.11 : 0.07) : (truthy(({ const bool t215896 = equal(get(q2_85376, NM(1305), SITE(135684)), Value(1.0)); !t215896 ? Value(t215896) : ({ const Value t215895[] = {i_85374}; call(G.lensOf_3696, undefined, t215895, uint32_t(1)); }); })) ? (truthy(get(q2_85376, NM(1862), SITE(135682))) ? 0.09 : 0.07) : (truthy(get(q2_85376, NM(1862), SITE(135683))) ? 0.17 : 0.13))))));
}
return ({ const Value t215897[] = {Value(({ double t215901 = (-num(({ const Value t215898 = G.Cab_3680; ({ const Value t215899[] = {i_85374, box10_85375, ({ const Value t215900[] = {box10_85375}; call(G.scaleOf_3905, undefined, t215900, uint32_t(1)); }), q2_85376}; invoke(t215898, NM(3270), SITE(135686), t215899, uint32_t(4)); }); }))); (t215901 / num(get(box10_85375, NM(155), SITE(135687)))); })), Value(base9_85378), Value((truthy(get(q2_85376, NM(1862), SITE(135688))) ? 0.48 : 0.42))}; call(G.clamp20_3903, undefined, t215897, uint32_t(3)); });
}
// worry 132575
Value w14816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85926 = get(self, NM(907), SITE(137799));
if (truthy(({ const Value t217928 = ({ const Value t217927 = ({ const bool t217925 = (looseEqual(get(n3_85926, NM(3362), SITE(137800)), null) || !truthy(get(n3_85926, NM(1211), SITE(137801)))); t217925 ? Value(t217925) : get(n3_85926, NM(1915), SITE(137802)); }); truthy(t217927) ? t217927 : Value(({ Value t217926 = get(self, NM(93), SITE(137803)); less(t217926, get(n3_85926, NM(3362), SITE(137804)), 0); })); }); truthy(t217928) ? t217928 : Value(less(get(n3_85926, NM(3363), SITE(137805)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t217929 = n3_85926; const Value t217931 = get(t217929, NM(3363), SITE(137806)); const double t217932 = (num(t217931) + 1.0); set(t217929, NM(3363), Value(t217932), SITE(137807)); t217932; });
(void)({ const Value t217935 = ({ Value t217934 = add(get(self, NM(93), SITE(137808)), Value(5.0)); add(t217934, Value((5.0 * num(({ const Value t217933 = self; invoke(t217933, NM(1274), SITE(137809), nullptr, uint32_t(0)); }))))); }); set(n3_85926, NM(3362), t217935, SITE(137810)); t217935; });
if (({ Value t217937 = ({ const Value t217936 = self; invoke(t217936, NM(1274), SITE(137811), nullptr, uint32_t(0)); }); less(t217937, Value((0.35 + (0.5 * num(get(self, NM(3328), SITE(137812)))))), 0); })) {
(void)({ const Value t217938 = self; ({ const Value t217939[] = {Value(3.0), listed({TX(13464), TX(13465), TX(13460)}), made(SHAPE(2062), {Value(0.25)})}; invoke(t217938, NM(857), SITE(137813), t217939, uint32_t(3)); }); });
}
return undefined;
}
// function 132830
Value w14839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_86003 = c.fn->held_()[0];  Value e_86015 = c[0]; 
return Value((((({ Value t218379 = get(e_86015, NM(1010), SITE(138209)); less(t218379, Value((0.36 + (0.7 * num(get(self, NM(1010), SITE(138210)))))), 2); }) && less(get(e_86015, NM(148), SITE(138211)), Value(0.0), 1)) && ({ Value t218380 = get(e_86015, NM(148), SITE(138212)); less(t218380, add(S37_86003, Value(1.0)), 2); })) && ({ double t218384 = ({ Value t218383 = get(self, NM(304), SITE(138213)); (num(t218383) - num(({ const Value t218382 = ({ Value t218381 = get(self, NM(2676), SITE(138214)); element(t218381, get(e_86015, NM(1), SITE(138215))); }); !t218382.none() ? t218382 : Value((-99.0)); }))); }); (t218384 > (G.AGAIN_3966 / 2.0)); })));
}
// function 133281
Value w14939(const Call& c) { (void)c;     Value e_86246 = c[0]; 
return Value((({ double t219363 = ({ Value t219360 = ({ const Value t219356 = e_86246; ({ const Value t219357[] = {TX(13493), TX(177)}; invoke(t219356, NM(6), SITE(139061), t219357, uint32_t(2)); }); }); (num(t219360) * num(({ Value t219359 = get(e_86246, NM(3414), SITE(139062)); add(t219359, Value(({ double t219358 = (0.5 * num(get(e_86246, NM(223), SITE(139063)))); (t219358 * num(get(e_86246, NM(3416), SITE(139064)))); }))); }))); }); (t219363 * num(({ const Value t219361 = e_86246; ({ const Value t219362[] = {Value(60.0), Value(205.0)}; invoke(t219361, NM(368), SITE(139065), t219362, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133312
Value w14968(const Call& c) { (void)c;     Value e_86275 = c[0]; 
return Value((({ Value t219569 = ({ const Value t219565 = e_86275; ({ const Value t219566[] = {TX(185)}; invoke(t219565, NM(6), SITE(139162), t219566, uint32_t(1)); }); }); (num(t219569) * num(({ const Value t219567 = e_86275; ({ const Value t219568[] = {Value((-1.0)), Value(4.0)}; invoke(t219567, NM(350), SITE(139163), t219568, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133345
Value w14998(const Call& c) { (void)c;     Value e_86305 = c[0]; 
return Value((({ Value t219748 = ({ const Value t219744 = e_86305; ({ const Value t219745[] = {TX(13171), TX(7380), TX(168)}; invoke(t219744, NM(6), SITE(139251), t219745, uint32_t(3)); }); }); (num(t219748) * num(({ const Value t219746 = e_86305; ({ const Value t219747[] = {Value((-3.0)), Value(2.0)}; invoke(t219746, NM(350), SITE(139252), t219747, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133587
Value w15175(const Call& c) { (void)c;     Value e_86490 = c[0]; 
return Value(({ Value t220891 = ({ Value t220888 = ({ Value t220887 = get(e_86490, NM(292), SITE(139791)); add(t220887, Value((0.7 * num(get(e_86490, NM(3415), SITE(139792)))))); }); add(t220888, Value((0.5 * num(get(e_86490, NM(3414), SITE(139793)))))); }); (num(t220891) * (truthy(({ const Value t220889 = e_86490; ({ const Value t220890[] = {TX(97)}; invoke(t220889, NM(6), SITE(139794), t220890, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 133638
Value w15221(const Call& c) { (void)c;     Value e_86536 = c[0]; 
return Value(({ double t221178 = ({ double t221177 = ({ Value t221174 = ({ const Value t221170 = e_86536; ({ const Value t221171[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t221170, NM(368), SITE(139954), t221171, uint32_t(3)); }); }); (num(t221174) * ({ double t221173 = ({ double t221172 = (num(get(e_86536, NM(3415), SITE(139955))) * 1.8); (t221172 + (num(get(e_86536, NM(3414), SITE(139956))) * 1.4)); }); (t221173 + (0.25 * num(get(e_86536, NM(69), SITE(139957))))); })); }); (t221177 * num(({ const Value t221175 = e_86536; ({ const Value t221176[] = {TX(1708), TX(44)}; invoke(t221175, NM(6), SITE(139958), t221176, uint32_t(2)); }); }))); }); (t221178 * double(less(get(e_86536, NM(70), SITE(139959)), Value(17.0), 1))); }));
}
// function 133668
Value w15259(const Call& c) { (void)c;     Value e_86574 = c[0]; 
return Value(({ double t221464 = ({ Value t221461 = ({ Value t221459 = ({ Value t221458 = get(e_86574, NM(292), SITE(140110)); add(t221458, get(e_86574, NM(3415), SITE(140111))); }); add(t221459, Value((0.2 * num(get(e_86574, NM(223), SITE(140112)))))); }); (num(t221461) * (truthy(({ const Value t221460 = get(e_86574, NM(1290), SITE(140113)); truthy(t221460) ? t221460 : Value(less(get(e_86574, NM(69), SITE(140114)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t221464 * num(({ const Value t221462 = e_86574; ({ const Value t221463[] = {TX(13171), TX(44), TX(168)}; invoke(t221462, NM(6), SITE(140115), t221463, uint32_t(3)); }); }))); }));
}
// call 133946
Value w15305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86704 = c[0]; Value t222040 = c[1]; if (t222040.undef()) t222040 = Value(false); Value forced_86705 = t222040; 
Value t_86706 = get(self, NM(93), SITE(140606)); Value m3_86707 = element(get(r_86704, NM(2067), SITE(140607)), 7.0); Value e_86708 = get(self, NM(586), SITE(140608));
if ((!truthy(forced_86705) && less(({ const Value t222041 = self; ({ const Value t222042[] = {get(r_86704, NM(141), SITE(140609))}; invoke(t222041, NM(1776), SITE(140610), t222042, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t222043 = 0.0; set(r_86704, NM(86), Value(t222043), SITE(140611)); t222043; });
(void)({ const Value t222044 = add(t_86706, Value(20.0)); set(r_86704, NM(469), t222044, SITE(140612)); t222044; });
return undefined;
}
}
if (((((!truthy(forced_86705) && less(t_86706, ({ const Value t222045 = get(self, NM(1971), SITE(140613)); !t222045.none() ? t222045 : Value(0.0); }), 0)) && !truthy(({ const Value t222046 = get(m3_86707, NM(3208), SITE(140614)); !truthy(t222046) ? t222046 : Value(less(get(r_86704, NM(86), SITE(140615)), Value(0.0), 1)); }))) && ({ Value t222047 = get(r_86704, NM(2691), SITE(140616)); !equal(t222047, get(self, NM(1971), SITE(140617))); })) && ({ ({ const Value t222048 = get(self, NM(1971), SITE(140618)); set(r_86704, NM(2691), t222048, SITE(140619)); t222048; }); (less(({ const Value t222049 = self; invoke(t222049, NM(1274), SITE(140620), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t222052 = ({ Value t222051 = get(self, NM(1971), SITE(140621)); add(t222051, Value((7.0 * Jpow(num(({ const Value t222050 = self; invoke(t222050, NM(1274), SITE(140622), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_86704, NM(469), t222052, SITE(140623)); t222052; });
return undefined;
}
}
Value L2_86709 = ({ const Value t222055 = ({ const Value t222053 = self; ({ const Value t222054[] = {get(r_86704, NM(141), SITE(140624))}; invoke(t222053, NM(3438), SITE(140625), t222054, uint32_t(1)); }); }); ({ const Value t222056[] = {Value(function(w15306, "", 1, {r_86704}, 2))}; invoke(t222055, NM(4), SITE(140626), t222056, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86709, SITE(140627)))) {
{
(void)({ const Value t222057 = add(t_86706, Value(99.0)); set(r_86704, NM(469), t222057, SITE(140628)); t222057; });
return undefined;
}
}
Value on13_86710 = ({ const Value t222058 = get(self, NM(80), SITE(140629)); invoke(t222058, NM(3442), SITE(140630), nullptr, uint32_t(0)); }); Value spl_86711 = ({ const Value t222059 = self; ({ const Value t222060[] = {element(get(r_86704, NM(2067), SITE(140631)), 1.0), get(r_86704, NM(0), SITE(140632)), get(r_86704, NM(74), SITE(140633)), get(r_86704, NM(155), SITE(140634))}; invoke(t222059, NM(3443), SITE(140635), t222060, uint32_t(4)); }); });
if (truthy(({ const bool t222068 = !truthy(forced_86705); !t222068 ? Value(t222068) : ({ const Value t222067 = ({ const bool t222064 = ({ Value t222061 = lengthOf(on13_86710, SITE(140636)); less(t222061, Value(((less(get(e_86708, NM(3414), SITE(140637)), Value(0.5), 1) || less(get(e_86708, NM(3415), SITE(140638)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t222064 ? Value(t222064) : ({ const Value t222062 = on13_86710; ({ const Value t222063[] = {Value(function(w15307, "", 1, {r_86704, m3_86707}, 2))}; invoke(t222062, NM(8), SITE(140639), t222063, uint32_t(1)); }); }); }); truthy(t222067) ? t222067 : Value(less(lengthOf(({ const Value t222065 = on13_86710; ({ const Value t222066[] = {Value(function(w15308, "", 1, {spl_86711}, 2))}; invoke(t222065, NM(4), SITE(140640), t222066, uint32_t(1)); }); }), SITE(140641)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t222071 = ({ Value t222070 = add(t_86706, Value(0.6)); add(t222070, Value((3.0 * num(({ const Value t222069 = self; invoke(t222069, NM(1274), SITE(140642), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222071, SITE(140643)); t222071; });
return undefined;
}
}
if (!truthy(forced_86705)) {
{
while (({ Value t222072 = element(get(self, NM(184), SITE(140644)), 0.0); less(t222072, Value((num(t_86706) - 60.0)), 0); })) {
(void)({ const Value t222073 = get(self, NM(184), SITE(140645)); invoke(t222073, NM(200), SITE(140646), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(184), SITE(140647)), SITE(140648)), Value(17.0), 1)) {
{
(void)({ const Value t222076 = ({ Value t222075 = add(t_86706, Value(4.0)); add(t222075, Value((12.0 * num(({ const Value t222074 = self; invoke(t222074, NM(1274), SITE(140649), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222076, SITE(140650)); t222076; });
return undefined;
}
}
(void)({ const Value t222077 = get(self, NM(184), SITE(140651)); ({ const Value t222078[] = {t_86706}; invoke(t222077, NM(5), SITE(140652), t222078, uint32_t(1)); }); });
}
}
if (!truthy(get(r_86704, NM(86), SITE(140653)))) {
(void)({ const double t222081 = Jround(num(({ const Value t222079 = self; ({ const Value t222080[] = {element(get(r_86704, NM(2067), SITE(140654)), 3.0)}; invoke(t222079, NM(1342), SITE(140655), t222080, uint32_t(1)); }); }))); set(r_86704, NM(86), Value(t222081), SITE(140656)); t222081; });
}
Value old2_86712 = Value(function(w15309, "old2", 1, {t_86706, self}, 2)); Value P14_86713 = ({ const Value t222084 = ({ const Value t222082 = L2_86709; ({ const Value t222083[] = {Value(function(w15310, "", 1, {old2_86712, self}, 2))}; invoke(t222082, NM(41), SITE(140657), t222083, uint32_t(1)); }); }); ({ const Value t222085[] = {Value(function(w15311, "", 2, {}, 2))}; invoke(t222084, NM(21), SITE(140658), t222085, uint32_t(1)); }); }); Value k_86714 = element(element(P14_86713, 0.0), 1.0); double least_86715 = (truthy(({ const Value t222089 = get(m3_86707, NM(1506), SITE(140663)); truthy(t222089) ? t222089 : get(r_86704, NM(877), SITE(140664)); })) ? (truthy(({ const Value t222088 = get(r_86704, NM(877), SITE(140661)); !truthy(t222088) ? t222088 : Value(less(lengthOf(L2_86709, SITE(140662)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t222086 = get(self, NM(80), SITE(140659)); ({ const Value t222087[] = {k_86714}; invoke(t222086, NM(123), SITE(140660), t222087, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t222090[] = {k_86714}; call(old2_86712, undefined, t222090, uint32_t(1)); }), Value(least_86715), 0)) {
{
(void)({ const double t222091 = 0.0; set(r_86704, NM(86), Value(t222091), SITE(140665)); t222091; });
(void)({ const Value t222094 = ({ Value t222093 = add(t_86706, Value((truthy(get(m3_86707, NM(1506), SITE(140666))) ? 6.0 : 24.0))); add(t222093, Value((22.0 * num(({ const Value t222092 = self; invoke(t222092, NM(1274), SITE(140667), nullptr, uint32_t(0)); }))))); }); set(r_86704, NM(469), t222094, SITE(140668)); t222094; });
return undefined;
}
}
(void)({ const Value t222095 = get(self, NM(2676), SITE(140669)); ({ const Value t222096[] = {k_86714, t_86706}; invoke(t222095, NM(150), SITE(140670), t222096, uint32_t(2)); }); });
double rate_86716 = ({ Value t222098 = get(r_86704, NM(143), SITE(140671)); (num(t222098) * (1.0 + (0.006 * ((2.0 * num(({ const Value t222097 = self; invoke(t222097, NM(1274), SITE(140672), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_86717 = (num(({ const Value t222099 = get(self, NM(80), SITE(140673)); ({ const Value t222100[] = {k_86714}; invoke(t222099, NM(123), SITE(140674), t222100, uint32_t(1)); }); })) / rate_86716);
(void)({ const Value t222104 = ({ const Value t222101 = get(self, NM(80), SITE(140675)); ({ const Value t222102[] = {made(SHAPE(2088), {k_86714, get(r_86704, NM(141), SITE(140676)), get(r_86704, NM(0), SITE(140677)), get(r_86704, NM(74), SITE(140678)), get(r_86704, NM(155), SITE(140679)), get(r_86704, NM(2365), SITE(140680)), Value((num(spl_86711) - (2.5 * num(({ const Value t222103 = self; invoke(t222103, NM(1274), SITE(140681), nullptr, uint32_t(0)); }))))), Value(rate_86716), r_86704, Value((truthy(get(m3_86707, NM(3208), SITE(140682))) ? 0.45 : 0.0))})}; invoke(t222101, NM(857), SITE(140683), t222102, uint32_t(1)); }); }); set(r_86704, NM(1322), t222104, SITE(140684)); t222104; });
(void)({ Value t222106; t222106 = ({ const Value t222107 = self; const Value t222108 = get(t222107, NM(1802), SITE(140685)); if (t222108.none()) goto L222105; ({ const Value t222109[] = {made(SHAPE(2089), {t_86706, k_86714, get(r_86704, NM(141), SITE(140686)), spl_86711, Value(({ Value t222110 = get(r_86704, NM(0), SITE(140687)); (num(t222110) - num(get(self, NM(1680), SITE(140688)))); })), get(r_86704, NM(74), SITE(140689)), Value(long3_86717), get(e_86708, NM(1739), SITE(140690))})}; call(t222108, t222107, t222109, uint32_t(1)); }); }); L222105: t222106; });
({ const Value t222111 = r_86704; const Value t222113 = get(t222111, NM(86), SITE(140691)); const double t222114 = (num(t222113) - 1.0); set(t222111, NM(86), Value(t222114), SITE(140692)); t222114; });
(void)({ const Value t222120 = ({ Value t222119 = add(t_86706, Value(long3_86717)); add(t222119, Value(({ Value t222118 = ({ const Value t222115 = self; ({ const Value t222116[] = {(less(get(r_86704, NM(86), SITE(140695)), Value(0.0), 1) ? element(get(r_86704, NM(2067), SITE(140693)), 4.0) : element(get(r_86704, NM(2067), SITE(140694)), 5.0))}; invoke(t222115, NM(1342), SITE(140696), t222116, uint32_t(1)); }); }); (num(t222118) * (less(get(r_86704, NM(86), SITE(140699)), Value(0.0), 1) ? 1.0 : ({ double t222117 = (less(get(e_86708, NM(292), SITE(140697)), Value(0.5), 1) ? 1.4 : 1.35); (t222117 * (1.0 + (1.2 * num(get(e_86708, NM(514), SITE(140698)))))); }))); }))); }); set(r_86704, NM(469), t222120, SITE(140700)); t222120; });
if (truthy(({ const Value t222122 = ({ const bool t222121 = less(get(r_86704, NM(86), SITE(140701)), Value(0.0), 2); !t222121 ? Value(t222121) : get(m3_86707, NM(908), SITE(140702)); }); !truthy(t222122) ? t222122 : Value((std::fabs(num(get(r_86704, NM(2365), SITE(140703)))) > 5.0)); }))) {
(void)({ const double t222124 = ({ Value t222123 = get(r_86704, NM(837), SITE(140704)); Jmin(num(t222123), num(add(t_86706, Value(long3_86717)))); }); set(r_86704, NM(837), Value(t222124), SITE(140705)); t222124; });
}
Value chat2_86718 = ({ const Value t222126 = get(self, NM(3422), SITE(140706)); const Value t222127 = get(r_86704, NM(141), SITE(140707)); Value t222125 = element(t222126, t222127); if (!truthy(t222125)) { t222125 = made(SHAPE(971), {Value(0.0), Value((-99.0))}); put(t222126, t222127, t222125); } t222125; });
if (((num(t_86706) - num(get(chat2_86718, NM(93), SITE(140708)))) > 50.0)) {
(void)({ const double t222128 = 0.0; set(chat2_86718, NM(86), Value(t222128), SITE(140709)); t222128; });
}
({ const Value t222129 = chat2_86718; const Value t222131 = get(t222129, NM(86), SITE(140710)); const double t222132 = (num(t222131) + 1.0); set(t222129, NM(86), Value(t222132), SITE(140711)); t222132; });
(void)({ const Value t222133 = t_86706; set(chat2_86718, NM(93), t222133, SITE(140712)); t222133; });
if (truthy(({ const Value t222138 = get(m3_86707, NM(3440), SITE(140713)); !truthy(t222138) ? t222138 : Value(({ Value t222137 = ({ const Value t222134 = self; invoke(t222134, NM(1274), SITE(140714), nullptr, uint32_t(0)); }); less(t222137, Value(({ Value t222136 = get(m3_86707, NM(3440), SITE(140715)); (num(t222136) * std::exp(({ double t222135 = (-(num(get(chat2_86718, NM(86), SITE(140716))) - 1.0)); (t222135 / (truthy(get(m3_86707, NM(877), SITE(140717))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_86726 = ({ const Value t222139 = get(self, NM(757), SITE(140718)); ({ const Value t222140[] = {Value(function(w15312, "", 1, {r_86704, t_86706, Value(long3_86717)}, 2))}; invoke(t222139, NM(4), SITE(140719), t222140, uint32_t(1)); }); });
if (truthy(lengthOf(o_86726, SITE(140720)))) {
{
Value q2_86728 = element(o_86726, double(i32(({ Value t222142 = ({ const Value t222141 = self; invoke(t222141, NM(1274), SITE(140721), nullptr, uint32_t(0)); }); (num(t222142) * num(lengthOf(o_86726, SITE(140722)))); })) | i32(0.0)));
(void)({ const double t222144 = (1.0 + double(i32((2.0 * num(({ const Value t222143 = self; invoke(t222143, NM(1274), SITE(140723), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_86728, NM(86), Value(t222144), SITE(140724)); t222144; });
(void)({ const Value t222150 = ({ Value t222149 = ({ Value t222147 = add(add(t_86706, Value((long3_86717 * (truthy(get(m3_86707, NM(877), SITE(140726))) ? (0.5 + (0.6 * num(({ const Value t222145 = self; invoke(t222145, NM(1274), SITE(140725), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t222147, Value((2.6 * num(({ const Value t222146 = self; invoke(t222146, NM(1274), SITE(140727), nullptr, uint32_t(0)); }))))); }); add(t222149, Value((std::fabs(({ Value t222148 = get(q2_86728, NM(0), SITE(140728)); (num(t222148) - num(get(r_86704, NM(0), SITE(140729)))); })) / 343.0))); }); set(q2_86728, NM(469), t222150, SITE(140730)); t222150; });
}
} else {
if (truthy(({ const Value t222155 = ({ const Value t222153 = get(m3_86707, NM(877), SITE(140731)); !truthy(t222153) ? t222153 : Value(less(lengthOf(({ const Value t222151 = get(self, NM(757), SITE(140732)); ({ const Value t222152[] = {Value(function(w15313, "", 1, {r_86704}, 2))}; invoke(t222151, NM(4), SITE(140733), t222152, uint32_t(1)); }); }), SITE(140734)), Value(2.0), 0)); }); !truthy(t222155) ? t222155 : Value(less(({ const Value t222154 = self; invoke(t222154, NM(1274), SITE(140735), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t222156 = self; ({ const Value t222157[] = {get(r_86704, NM(141), SITE(140736)), Value(((long3_86717 + 1.0) + (3.0 * num(({ const Value t222158 = self; invoke(t222158, NM(1274), SITE(140737), nullptr, uint32_t(0)); })))))}; invoke(t222156, NM(42), SITE(140738), t222157, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// trains 134266
Value w15347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86884 = c[0]; 
Value time_86885 = get(o_86884, NM(94), SITE(141202));
if ((looseEqual(time_86885, null) || !truthy(get(self, NM(429), SITE(141203))))) {
return undefined;
}
Value e_86886 = get(self, NM(586), SITE(141204)); Value now3_86887 = construct(global(NM(428), SITE(141205)), nullptr, uint32_t(0));
for (Walk t222665(get(self, NM(429), SITE(141206))); t222665.next();) { Value i_86888 = t222665.now();
{
if (truthy(({ const bool t222667 = equal(get(i_86888, NM(140), SITE(141207)), TX(13584)); !t222667 ? Value(t222667) : get(({ const Value t222666[] = {i_86888, time_86885}; call(G.gateAt_225, undefined, t222666, uint32_t(2)); }), NM(171), SITE(141208)); }))) {
{
Value id2_86901 = add(TX(1637), Value(double(i32(num(get(i_86888, NM(81), SITE(141209)))) | i32(0.0))));
(void)({ const Value t222670 = ({ const Value t222668 = now3_86887; ({ const Value t222669[] = {add(id2_86901, TX(13472))}; invoke(t222668, NM(432), SITE(141210), t222669, uint32_t(1)); }); }); ({ const Value t222671[] = {id2_86901}; invoke(t222670, NM(432), SITE(141211), t222671, uint32_t(1)); }); });
(void)({ const Value t222674 = ({ const Value t222672[] = {({ const Value t222673 = get(self, NM(3418), SITE(141212)); invoke(t222673, NM(415), SITE(141213), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141214)), t222672, uint32_t(1)); }); set(self, NM(1094), t222674, SITE(141215)); t222674; });
(void)({ const Value t222675 = self; ({ const Value t222676[] = {add(id2_86901, TX(13472)), TX(13585), get(i_86888, NM(81), SITE(141216)), Value((num(get(i_86888, NM(74), SITE(141217))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(203), {Value(3.0)})}; invoke(t222675, NM(3452), SITE(141218), t222676, uint32_t(7)); }); });
(void)({ const Value t222677 = self; ({ const Value t222678[] = {id2_86901, TX(13586), get(i_86888, NM(81), SITE(141219)), add(get(i_86888, NM(74), SITE(141220)), Value(7.0)), Value(100.0), ({ const Value t222679[] = {get(({ const Value t222680[] = {i_86888, time_86885}; call(G.gateAt_225, undefined, t222680, uint32_t(2)); }), NM(93), SITE(141221)), Value(13.0), Value(18.0)}; call(G.up4_3995, undefined, t222679, uint32_t(3)); }), made(SHAPE(2107), {Value(3.0), Value(70.0)})}; invoke(t222677, NM(3452), SITE(141222), t222678, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t222681 = listed({TX(1637), TX(6744), TX(6514), TX(7948), TX(7947), TX(2061)}); ({ const Value t222682[] = {get(i_86888, NM(140), SITE(141223))}; invoke(t222681, NM(241), SITE(141224), t222682, uint32_t(1)); }); }))) {
continue;
}
Value T4_86889 = f50(i_86888, time_86885);
if (!truthy(T4_86889)) {
continue;
}
Value way2_86890 = get(T4_86889, NM(85), SITE(141225)); double tail3_86891 = ({ Value t222683 = get(T4_86889, NM(0), SITE(141226)); (num(t222683) - (num(way2_86890) * num(get(T4_86889, NM(11), SITE(141227))))); }); double a2_86892 = Jmin(num(get(T4_86889, NM(0), SITE(141228))), tail3_86891); double b_86893 = Jmax(num(get(T4_86889, NM(0), SITE(141229))), tail3_86891); Value near11_86894 = ({ const Value t222684[] = {get(self, NM(1680), SITE(141230)), Value(a2_86892), Value(b_86893)}; call(G.lim4_3994, undefined, t222684, uint32_t(3)); }); double out7_86895 = (1.0 - num(({ const Value t222685[] = {Value(std::fabs((num(near11_86894) - num(get(i_86888, NM(81), SITE(141231)))))), Value(((num(get(T4_86889, NM(142), SITE(141232))) / 2.0) - 460.0)), Value(((num(get(T4_86889, NM(142), SITE(141233))) / 2.0) - 60.0))}; call(G.up4_3995, undefined, t222685, uint32_t(3)); })));
if ((out7_86895 <= 0.0)) {
continue;
}
Value id_86896 = ({ Value t222686 = get(i_86888, NM(140), SITE(141234)); add(t222686, Value(double(i32(num(get(i_86888, NM(81), SITE(141235)))) | i32(0.0)))); }); Value L2_86897 = ({ Value t222687 = made(SHAPE(2108), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t222687, get(i_86888, NM(140), SITE(141236))); });
(void)({ const Value t222688 = now3_86887; ({ const Value t222689[] = {id_86896}; invoke(t222688, NM(432), SITE(141237), t222689, uint32_t(1)); }); });
(void)({ const Value t222692 = ({ const Value t222690[] = {({ const Value t222691 = get(self, NM(3418), SITE(141238)); invoke(t222691, NM(415), SITE(141239), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(141240)), t222690, uint32_t(1)); }); set(self, NM(1094), t222692, SITE(141241)); t222692; });
(void)({ const Value t222693 = self; ({ const Value t222694[] = {id_86896, ((equal(get(i_86888, NM(140), SITE(141242)), TX(6744)) || equal(get(i_86888, NM(140), SITE(141243)), TX(7948))) ? TX(6744) : TX(13586)), near11_86894, get(i_86888, NM(74), SITE(141244)), L2_86897, Value(out7_86895), made(SHAPE(2109), {(equal(near11_86894, get(T4_86889, NM(0), SITE(141246))) ? get(T4_86889, NM(141), SITE(141245)) : Value(0.0)), Value(Jmin(num(get(T4_86889, NM(11), SITE(141247))), 300.0)), Value(3.0)})}; invoke(t222693, NM(3452), SITE(141248), t222694, uint32_t(7)); }); });
if (equal(get(i_86888, NM(140), SITE(141249)), TX(6744))) {
(void)({ const Value t222695 = self; ({ const Value t222696[] = {add(id_86896, TX(13587)), TX(13587), Value(({ Value t222697 = get(T4_86889, NM(0), SITE(141250)); (num(t222697) - (num(way2_86890) * 25.0)); })), get(i_86888, NM(74), SITE(141251)), Value(107.0), Value(out7_86895), made(SHAPE(2109), {get(T4_86889, NM(141), SITE(141252)), Value(60.0), Value(4.0)})}; invoke(t222695, NM(3452), SITE(141253), t222696, uint32_t(7)); }); });
(void)({ const Value t222698 = now3_86887; ({ const Value t222699[] = {add(id_86896, TX(13587))}; invoke(t222698, NM(432), SITE(141254), t222699, uint32_t(1)); }); });
}
if (equal(get(i_86888, NM(140), SITE(141255)), TX(2061))) {
{
Value X_86902 = ({ const Value t222703 = ({ const Value t222700 = get(self, NM(429), SITE(141256)); ({ const Value t222701[] = {Value(function(w15348, "", 1, {i_86888, T4_86889}, 2))}; invoke(t222700, NM(326), SITE(141257), t222701, uint32_t(1)); }); }); truthy(t222703) ? t222703 : (less(({ const Value t222702[] = {get(i_86888, NM(72), SITE(141260)), Value(62.0)}; call(G.hash_29, undefined, t222702, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1502), {add(get(i_86888, NM(81), SITE(141258)), Value(60.0)), get(i_86888, NM(74), SITE(141259))}) : null); });
if (truthy(({ const Value t222705 = X_86902; !truthy(t222705) ? t222705 : Value((std::fabs(({ Value t222704 = get(T4_86889, NM(0), SITE(141261)); (num(t222704) - num(get(X_86902, NM(81), SITE(141262)))); })) < 420.0)); }))) {
(void)({ const Value t222706 = self; ({ const Value t222707[] = {add(id_86896, TX(13472)), TX(13585), get(X_86902, NM(81), SITE(141263)), get(X_86902, NM(74), SITE(141264)), Value(96.0), Value(out7_86895), made(SHAPE(203), {Value(3.0)})}; invoke(t222706, NM(3452), SITE(141265), t222707, uint32_t(7)); }); });
(void)({ const Value t222708 = now3_86887; ({ const Value t222709[] = {add(id_86896, TX(13472))}; invoke(t222708, NM(432), SITE(141266), t222709, uint32_t(1)); }); });
}
}
}
double gap3_86898 = (equal(get(i_86888, NM(140), SITE(141267)), TX(6744)) ? 1900.0 : 2900.0); double q2_86899 = std::floor((((num(get(T4_86889, NM(0), SITE(141268))) * num(way2_86890)) + 300.0) / gap3_86898)); Value key7_86900 = add(id_86896, TX(504));
if (({ Value t222710 = element(get(self, NM(1868), SITE(141269)), key7_86900); equal(t222710, ({ 0.0; undefined; })); })) {
(void)({ const double t222711 = q2_86899; put(get(self, NM(1868), SITE(141270)), key7_86900, Value(t222711)); t222711; });
} else {
if (!equal(Value(q2_86899), element(get(self, NM(1868), SITE(141271)), key7_86900))) {
{
(void)({ const double t222712 = q2_86899; put(get(self, NM(1868), SITE(141272)), key7_86900, Value(t222712)); t222712; });
Value name_86904 = (equal(get(i_86888, NM(140), SITE(141274)), TX(6744)) ? TX(13588) : (equal(get(i_86888, NM(140), SITE(141273)), TX(6514)) ? TX(13589) : null)); Value B8_86905 = (truthy(name_86904) ? ({ const Value t222713 = self; ({ const Value t222714[] = {name_86904}; invoke(t222713, NM(3444), SITE(141275), t222714, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t222715 = lengthOf(B8_86905, SITE(141276)); !truthy(t222715) ? t222715 : Value((out7_86895 > 0.5)); }))) {
{
Value k_86906 = element(B8_86905, ({ double t222718 = double(i32(({ Value t222717 = ({ const Value t222716[] = {get(i_86888, NM(72), SITE(141277)), Value(60.0)}; call(G.hash_29, undefined, t222716, uint32_t(2)); }); (num(t222717) * num(lengthOf(B8_86905, SITE(141278)))); })) | i32(0.0)); Jmod(t222718, num(lengthOf(B8_86905, SITE(141279)))); }));
(void)({ const Value t222719 = get(self, NM(80), SITE(141280)); ({ const Value t222720[] = {made(SHAPE(2110), {k_86906, name_86904, get(T4_86889, NM(0), SITE(141281)), get(i_86888, NM(74), SITE(141282)), Value(4.0), get(T4_86889, NM(141), SITE(141283)), ({ const Value t222721 = self; ({ const Value t222722[] = {Value((equal(name_86904, TX(13588)) ? 134.0 : 122.0)), get(T4_86889, NM(0), SITE(141284)), get(i_86888, NM(74), SITE(141285)), Value(4.0)}; invoke(t222721, NM(3443), SITE(141286), t222722, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t222723[] = {get(i_86888, NM(72), SITE(141287)), Value(61.0)}; call(G.hash_29, undefined, t222723, uint32_t(2)); }))))), Value(2.0)})}; invoke(t222719, NM(857), SITE(141288), t222720, uint32_t(1)); }); });
(void)({ Value t222725; t222725 = ({ const Value t222726 = self; const Value t222727 = get(t222726, NM(1802), SITE(141289)); if (t222727.none()) goto L222724; ({ const Value t222728[] = {made(SHAPE(2111), {get(self, NM(93), SITE(141290)), k_86906, name_86904, ({ const Value t222729 = self; ({ const Value t222730[] = {Value(134.0), get(T4_86889, NM(0), SITE(141291)), get(i_86888, NM(74), SITE(141292)), Value(4.0)}; invoke(t222729, NM(3443), SITE(141293), t222730, uint32_t(4)); }); }), Value(({ Value t222731 = get(T4_86889, NM(0), SITE(141294)); (num(t222731) - num(get(self, NM(1680), SITE(141295)))); })), get(i_86888, NM(74), SITE(141296)), get(e_86886, NM(1739), SITE(141297))})}; call(t222727, t222726, t222728, uint32_t(1)); }); }); L222724: t222725; });
}
}
}
}
}
}
}
for (Walk t222732(({ Arr* t222733 = array(1); spread(t222733, ({ const Value t222734 = get(self, NM(3418), SITE(141298)); invoke(t222734, NM(415), SITE(141299), nullptr, uint32_t(0)); })); Value{t222733}; })); t222732.next();) { Value id_86907 = t222732.now();
if (truthy(({ const Value t222739 = ({ const Value t222735 = regex(TX(13566), ""); ({ const Value t222736[] = {id_86907}; invoke(t222735, NM(186), SITE(141300), t222736, uint32_t(1)); }); }); !truthy(t222739) ? t222739 : Value(!truthy(({ const Value t222737 = now3_86887; ({ const Value t222738[] = {id_86907}; invoke(t222737, NM(10), SITE(141301), t222738, uint32_t(1)); }); }))); }))) {
(void)({ const Value t222740 = get(self, NM(3418), SITE(141302)); ({ const Value t222741[] = {id_86907}; invoke(t222740, NM(471), SITE(141303), t222741, uint32_t(1)); }); });
}
}
return undefined;
}
// hush 134892
Value w15415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t223611(({ Arr* t223612 = array(1); spread(t223612, get(self, NM(1323), SITE(142118))); Value{t223612}; })); t223611.next();) { Value v_87135 = t223611.now();
(void)({ const Value t223613 = self; ({ const Value t223614[] = {v_87135, Value(0.15)}; invoke(t223613, NM(881), SITE(142119), t223614, uint32_t(2)); }); });
}
(void)({ const Value t223615 = Value(array()); set(self, NM(418), t223615, SITE(142120)); t223615; });
(void)({ const Value t223616 = self; ({ const Value t223617[] = {Value(0.15)}; invoke(t223616, NM(3464), SITE(142121), t223617, uint32_t(1)); }); });
for (Keys t223618(get(self, NM(253), SITE(142122))); t223618.next();) { Value k_87136 = t223618.now();
(void)({ const Value t223619 = self; ({ const Value t223620[] = {k_87136, Value(0.15)}; invoke(t223619, NM(3477), SITE(142123), t223620, uint32_t(2)); }); });
}
(void)({ const Value t223621 = null; set(self, NM(3461), t223621, SITE(142124)); t223621; });
(void)({ const Value t223622 = null; set(self, NM(1115), t223622, SITE(142125)); t223622; });
(void)({ const Value t223623 = get(self, NM(1363), SITE(142126)); invoke(t223623, NM(149), SITE(142127), nullptr, uint32_t(0)); });
(void)({ const Value t223624 = get(self, NM(3463), SITE(142128)); invoke(t223624, NM(149), SITE(142129), nullptr, uint32_t(0)); });
(void)({ const Value t223625 = null; set(self, NM(1276), t223625, SITE(142130)); t223625; });
(void)({ const double t223626 = 0.0; set(self, NM(69), Value(t223626), SITE(142131)); t223626; });
(void)({ Value t223628; t223628 = ({ const Value t223629 = self; const Value t223630 = get(t223629, NM(1802), SITE(142132)); if (t223630.none()) goto L223627; ({ const Value t223631[] = {made(SHAPE(2137), {get(self, NM(93), SITE(142133)), Value(true)})}; call(t223630, t223629, t223631, uint32_t(1)); }); }); L223627: t223628; });
return undefined;
}
// ring 135137
Value w15437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87215 = c[0]; Value E2_87216 = c[1]; 
Value R3_87217 = get(c2_87215, NM(3497), SITE(142541)); double n3_87218 = std::ceil((num(R3_87217) * Jmin(3.4, num(({ Value t224001 = get(E2_87216, NM(509), SITE(142542)); add(t224001, Value((num(({ const Value t224000 = ({ Value t223996; t223996 = ({ const Value t223999 = ({ const Value t223997 = get(E2_87216, NM(508), SITE(142543)); ({ const Value t223998[] = {Value((-1.0))}; invoke(t223997, NM(6), SITE(142544), t223998, uint32_t(1)); }); }); if (t223999.none()) goto L223995; element(t223999, 0.0); }); L223995: t223996; }); truthy(t224000) ? t224000 : Value(0.0); })) * 0.55))); }))))); Value G14_87219 = ({ const Value t224002[] = {Value(n3_87218)}; construct(global(NM(485), SITE(142545)), t224002, uint32_t(1)); }); Value A3_87220 = ({ const Value t224003[] = {Value((double(i32(n3_87218) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(485), SITE(142546)), t224003, uint32_t(1)); }); Value b_87221 = ({ const Value t224004 = c2_87215; ({ const Value t224005[] = {Value(2.0), Value(n3_87218), R3_87217}; invoke(t224004, NM(3498), SITE(142547), t224005, uint32_t(3)); }); });
double sum5_87222 = 0.0;

(void)({ double t224007 = ({ double t224006 = (truthy(lengthOf(get(E2_87216, NM(508), SITE(142548)), SITE(142549))) ? 0.28 : 1.0); (t224006 * std::exp((((-6.9) * 0.012) / num(get(E2_87216, NM(509), SITE(142550)))))); }); f15438(Value(0.012), n3_87218, Value(t224007), (num(get(E2_87216, NM(509), SITE(142551))) / 6.9), 0.0, R3_87217, n3_87218, G14_87219); });
for (Walk t224008(get(E2_87216, NM(508), SITE(142552))); t224008.next();) { const Value t224009 = listOf(t224008.now()); Value at11_87235 = element(t224009, 0.0); Value k2_87236 = element(t224009, 1.0);
(void)({ double t224010 = (0.6 * num(R3_87217)); f15438(at11_87235, t224010, k2_87236, 0.05, (0.012 * num(R3_87217)), R3_87217, n3_87218, G14_87219); });
}
{ double i_87237 = 0.0;
for (; ({ double t224012 = i_87237; less(Value(t224012), lengthOf(A3_87220, SITE(142553)), 0); }); (i_87237 = (i_87237 + 1.0))) {
(void)({ double t224015 = i_87237; ({ const double t224014 = (1.0 - std::exp((({ double t224013 = ((-6.283) * num(get(E2_87216, NM(1466), SITE(142554)))); (t224013 * (1.0 - (((0.55 * i_87237) * 64.0) / n3_87218))); }) / num(R3_87217)))); put(A3_87220, Value(t224015), Value(t224014)); t224014; }); });
} }
{ double ch2_87238 = 0.0;
for (; (ch2_87238 < 2.0); (ch2_87238 = (ch2_87238 + 1.0))) {
{
Value x_87239 = ({ const Value t224017 = b_87221; ({ const Value t224018[] = {Value(ch2_87238)}; invoke(t224017, NM(3499), SITE(142555), t224018, uint32_t(1)); }); });
double y_87240 = 0.0; double z_87241 = 0.0; double r_87242 = double(i32((7919.0 * (ch2_87238 + 1.0))) | i32(0.0));
{ double i_87243 = 0.0;
for (; (i_87243 < n3_87218); (i_87243 = (i_87243 + 1.0))) {
{
(void)(r_87242 = double(i32((Jimul(r_87242, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_87244 = element(A3_87220, double(i32(i_87243) >> (u32(6.0) & 31)));
(void)(y_87240 = ({ double t224021 = y_87240; (t224021 + (num(a2_87244) * ({ double t224020 = (r_87242 / 2147483648.0); (t224020 - y_87240); }))); }));
(void)(z_87241 = ({ double t224023 = z_87241; (t224023 + (num(a2_87244) * ({ double t224022 = y_87240; (t224022 - z_87241); }))); }));
double v_87245 = ({ double t224024 = z_87241; (t224024 * num(element(G14_87219, i_87243))); });
(void)({ const double t224025 = v_87245; put(x_87239, Value(i_87243), Value(t224025)); t224025; });
(void)(sum5_87222 = (sum5_87222 + (v_87245 * v_87245)));
}
} }
}
} }
double k_87224 = (1.0 / std::sqrt((sum5_87222 / 2.0)));
{ double ch2_87246 = 0.0;
for (; (ch2_87246 < 2.0); (ch2_87246 = (ch2_87246 + 1.0))) {
{
Value x_87247 = ({ const Value t224027 = b_87221; ({ const Value t224028[] = {Value(ch2_87246)}; invoke(t224027, NM(3499), SITE(142556), t224028, uint32_t(1)); }); });
{ double i_87248 = 0.0;
for (; (i_87248 < n3_87218); (i_87248 = (i_87248 + 1.0))) {
(void)({ const Value t224030 = x_87247; const Value t224031 = Value(i_87248); const Value t224032 = element(t224030, t224031); const double t224033 = (num(t224032) * k_87224); put(t224030, t224031, Value(t224033)); t224033; });
} }
}
} }
return b_87221;
}
// function 135538
Value w15477(const Call& c) { (void)c;   const Value r_87414 = c.fn->held_()[0];  Value k_87421 = c[0]; 
return element(r_87414, k_87421);
}
// air 135550
Value w15479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t224578; t224578 = ({ const Value t224579 = get(self, NM(83), SITE(143055)); if (t224579.none()) goto L224577; lengthOf(t224579, SITE(143056)); }); L224577: t224578; }))) {
return null;
}
double t_87426 = ({ Value t224582 = ({ Value t224581 = ({ const Value t224580 = self; invoke(t224580, NM(2457), SITE(143057), nullptr, uint32_t(0)); }); add(t224581, get(self, NM(72), SITE(143058))); }); Jmod(num(t224582), num(get(self, NM(232), SITE(143059)))); }); Value q2_87427 = ({ const Value t224583 = get(self, NM(83), SITE(143060)); ({ const Value t224584[] = {Value(function(w15480, "", 1, {Value(t_87426)}, 2))}; invoke(t224583, NM(1639), SITE(143061), t224584, uint32_t(1)); }); });
return made(SHAPE(2148), {q2_87427, Value(({ double t224585 = (t_87426 - num(get(q2_87427, NM(6), SITE(143062)))); (t224585 - G.GAP3_4024); }))});
}
// keepRight 137367
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88346 = c[0]; Value T4_88347 = c[1]; Value v_88348 = c[2]; 
Value f3_88349 = get(D9_88346, NM(414), SITE(145240));
(void)({ const bool t227114 = (!truthy(get(D9_88346, NM(404), SITE(145241))) && less(get(T4_88347, NM(892), SITE(145242)), Value(0.7), 1)); set(D9_88346, NM(1192), Value(t227114), SITE(145243)); t227114; });
if (truthy(({ const Value t227117 = ({ const Value t227115 = get(D9_88346, NM(1192), SITE(145244)); !truthy(t227115) ? t227115 : get(D9_88346, NM(335), SITE(145245)); }); !truthy(t227117) ? t227117 : Value(({ Value t227116 = get(f3_88349, NM(3526), SITE(145246)); less(t227116, Value(Jmax(6.0, (num(v_88348) * 0.3))), 0); })); }))) {
(void)({ const bool t227118 = false; set(D9_88346, NM(335), Value(t227118), SITE(145247)); t227118; });
}
(void)({ const Value t227123 = ({ const bool t227122 = less(v_88348, Value(0.0), 1); !t227122 ? Value(t227122) : (truthy(get(D9_88346, NM(404), SITE(145254))) ? Value((less(get(D9_88346, NM(820), SITE(145248)), Value(2.6), 0) && ({ Value t227119 = get(f3_88349, NM(37), SITE(145249)); less(t227119, get(G.STOP_527, NM(479), SITE(145250)), 1); }))) : ({ const Value t227121 = get(D9_88346, NM(335), SITE(145251)); !truthy(t227121) ? t227121 : Value((equal(get(f3_88349, NM(494), SITE(145252)), TX(191)) || ({ Value t227120 = get(f3_88349, NM(3526), SITE(145253)); less(t227120, Value((num(v_88348) * 12.0)), 0); }))); })); }); set(T4_88347, NM(901), t227123, SITE(145255)); t227123; });
if (truthy(get(T4_88347, NM(901), SITE(145256)))) {
{
(void)({ const bool t227124 = false; set(T4_88347, NM(37), Value(t227124), SITE(145257)); t227124; });
(void)({ const double t227125 = 0.0; set(T4_88347, NM(886), Value(t227125), SITE(145258)); t227125; });
(void)({ const double t227126 = 0.0; set(get(T4_88347, NM(522), SITE(145259)), NM(493), Value(t227126), SITE(145260)); t227126; });
}
}
if (!truthy(({ const Value t227128 = get(T4_88347, NM(901), SITE(145261)); !truthy(t227128) ? t227128 : ({ const Value t227127 = get(D9_88346, NM(404), SITE(145262)); truthy(t227127) ? t227127 : Value(less(get(f3_88349, NM(3526), SITE(145263)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_88350 = null;
for (Walk t227129(get(T4_88347, NM(156), SITE(145264))); t227129.next();) { Value o_88351 = t227129.now();
if (((((less(get(o_88351, NM(85), SITE(145265)), Value(0.0), 1) && !truthy(get(o_88351, NM(497), SITE(145266)))) && less(get(o_88351, NM(6), SITE(145267)), Value(0.6), 0)) && less(get(o_88351, NM(6), SITE(145268)), Value((-0.6)), 1)) && ({ Value t227130 = get(o_88351, NM(81), SITE(145269)); less(t227130, get(T4_88347, NM(81), SITE(145270)), 1); }))) {
{
double d_88352 = ({ double t227133 = ({ Value t227131 = get(o_88351, NM(81), SITE(145271)); (num(t227131) - num(get(T4_88347, NM(81), SITE(145272)))); }); (t227133 - (num(({ Value t227132 = get(o_88351, NM(11), SITE(145273)); add(t227132, get(T4_88347, NM(11), SITE(145274))); })) / 2.0)); });
if (((d_88352 < 90.0) && (!truthy(r_88350) || less(Value(d_88352), get(r_88350, NM(755), SITE(145275)), 0)))) {
(void)(r_88350 = made(SHAPE(2180), {Value(d_88352), get(o_88351, NM(141), SITE(145276))}));
}
}
}
}
return r_88350;
}
// step 137576
Value w15671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227313 = c[0]; needObject(t227313); Value v_88421 = get(t227313, NM(141), SITE(145486)); Value dt_88422 = get(t227313, NM(2273), SITE(145487)); Value dock_88423 = get(t227313, NM(850), SITE(145488)); Value t227314 = get(t227313, NM(1751), SITE(145489)); if (t227314.undef()) t227314 = Value(0.0); Value gas_88424 = t227314; Value t227315 = get(t227313, NM(204), SITE(145490)); if (t227315.undef()) t227315 = Value(0.0); Value box10_88425 = t227315; Value t227316 = get(t227313, NM(57), SITE(145491)); if (t227316.undef()) t227316 = Value(1.0); Value gear_88426 = t227316; Value t227317 = get(t227313, NM(28), SITE(145492)); if (t227317.undef()) t227317 = Value(2000.0); Value rpm_88427 = t227317; Value t227318 = get(t227313, NM(1748), SITE(145493)); if (t227318.undef()) t227318 = Value(800.0); Value idle5_88428 = t227318; Value t227319 = get(t227313, NM(1749), SITE(145494)); if (t227319.undef()) t227319 = Value(6000.0); Value redline_88429 = t227319; Value t227320 = get(t227313, NM(2248), SITE(145495)); if (t227320.undef()) t227320 = Value(0.0); Value shifting_88430 = t227320; Value t227321 = get(t227313, NM(2276), SITE(145496)); if (t227321.undef()) t227321 = Value(0.0); Value cruise_88431 = t227321; Value t227322 = get(t227313, NM(161), SITE(145497)); if (t227322.undef()) t227322 = Value(0.0); Value foot7_88432 = t227322; Value t227323 = get(t227313, NM(1115), SITE(145498)); if (t227323.undef()) t227323 = Value(false); Value own8_88433 = t227323; Value t227324 = get(t227313, NM(894), SITE(145499)); if (t227324.undef()) t227324 = null; Value lead_88434 = t227324; 
Value i_88435 = ({ Value t227326; t227326 = ({ const Value t227327 = get(dock_88423, NM(414), SITE(145500)); if (t227327.none()) goto L227325; get(t227327, NM(496), SITE(145501)); }); L227325: t227326; }); Value going2_88436 = ({ const Value t227328 = get(dock_88423, NM(335), SITE(145502)); truthy(t227328) ? t227328 : get(dock_88423, NM(404), SITE(145503)); });
if ((!truthy(going2_88436) || !truthy(i_88435))) {
{
Value v0_88446 = (truthy(({ const Value t227329 = get(self, NM(171), SITE(145505)); !truthy(t227329) ? t227329 : Value(!truthy(get(self, NM(3529), SITE(145506)))); })) ? get(self, NM(1604), SITE(145504)) : Value(0.0));
if (truthy(({ const Value t227331 = ({ const Value t227330 = get(self, NM(171), SITE(145507)); truthy(t227330) ? t227330 : get(self, NM(1661), SITE(145508)); }); truthy(t227331) ? t227331 : get(self, NM(3528), SITE(145509)); }))) {
(void)({ const Value t227332 = self; invoke(t227332, NM(149), SITE(145510), nullptr, uint32_t(0)); });
}
return (((less(v0_88446, Value(0.0), 1) && less(gas_88424, Value(0.05), 0)) && less(foot7_88432, Value(0.05), 0)) ? made(SHAPE(2184), {Value(0.0), Value(0.0), Value(false), listed({TX(4492)}), v0_88446}) : null);
}
}
if (!equal(get(self, NM(3528), SITE(145511)), i_88435)) {
{
(void)({ const Value t227333 = self; invoke(t227333, NM(149), SITE(145512), nullptr, uint32_t(0)); });
(void)({ const Value t227334 = i_88435; set(self, NM(3528), t227334, SITE(145513)); t227334; });
}
}
Value act5_88437 = Value(array());
if (less(dt_88422, Value(0.0), 1)) {
{
(void)({ const Value t227335 = self; const Value t227337 = get(t227335, NM(93), SITE(145514)); const Value t227338 = add(t227337, dt_88422); set(t227335, NM(93), t227338, SITE(145515)); t227338; });
(void)({ const Value t227339 = self; const Value t227341 = get(t227339, NM(822), SITE(145516)); const Value t227342 = add(t227341, dt_88422); set(t227339, NM(822), t227342, SITE(145517)); t227342; });
if (looseEqual(get(self, NM(1205), SITE(145518)), null)) {
{
(void)({ const Value t227343 = v_88421; set(self, NM(1205), t227343, SITE(145519)); t227343; });
(void)({ const double t227344 = 0.0; set(self, NM(822), Value(t227344), SITE(145520)); t227344; });
}
} else {
if (less(get(self, NM(822), SITE(145521)), Value(0.25), 1)) {
{
(void)({ const Value t227345 = self; const Value t227347 = get(t227345, NM(2379), SITE(145522)); const Value t227348 = add(t227347, Value((({ Value t227351 = ({ const Value t227349[] = {Value(({ double t227350 = (num(get(self, NM(1205), SITE(145523))) - num(v_88421)); (t227350 / num(get(self, NM(822), SITE(145524)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp23_4081, undefined, t227349, uint32_t(3)); }); (num(t227351) - num(get(self, NM(2379), SITE(145525)))); }) * 0.6))); set(t227345, NM(2379), t227348, SITE(145526)); t227348; });
(void)({ const Value t227352 = v_88421; set(self, NM(1205), t227352, SITE(145527)); t227352; });
(void)({ const double t227353 = 0.0; set(self, NM(822), Value(t227353), SITE(145528)); t227353; });
if (truthy(shifting_88430)) {
{
}
} else {
if (less(v_88421, Value(5.0), 0)) {
{
if (truthy(({ const Value t227357 = ({ const bool t227354 = (less(v_88421, Value(0.4), 1) && less(get(self, NM(169), SITE(145529)), Value(0.003), 1)); !t227354 ? Value(t227354) : get(self, NM(2142), SITE(145530)); }); !truthy(t227357) ? t227357 : Value(({ Value t227356 = get(self, NM(2379), SITE(145531)); less(t227356, Value((num(({ const Value t227355 = get(self, NM(2169), SITE(145532)); truthy(t227355) ? t227355 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t227359 = Jmin(0.6, ({ Value t227358 = get(self, NM(107), SITE(145533)); (num(t227358) * (less(get(self, NM(169), SITE(145534)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(107), Value(t227359), SITE(145535)); t227359; });
}
}
} else {
if ((less(get(self, NM(169), SITE(145536)), Value(0.008), 0) && less(get(self, NM(192), SITE(145537)), Value(0.02), 0))) {
{
(void)({ const Value t227360 = self; const Value t227362 = get(t227360, NM(3527), SITE(145538)); const Value t227363 = add(t227362, Value((({ Value t227365 = ({ const Value t227364[] = {get(self, NM(2379), SITE(145539)), Value(0.0), Value(9.0)}; call(G.clamp23_4081, undefined, t227364, uint32_t(3)); }); (num(t227365) - num(get(self, NM(3527), SITE(145540)))); }) * 0.5))); set(t227360, NM(3527), t227363, SITE(145541)); t227363; });
(void)({ const Value t227366 = v_88421; set(self, NM(3530), t227366, SITE(145542)); t227366; });
}
} else {
if ((less(get(self, NM(169), SITE(145543)), Value(0.015), 1) && ({ Value t227369 = get(self, NM(2379), SITE(145544)); less(t227369, add(({ const Value t227367 = self; ({ const Value t227368[] = {v_88421}; invoke(t227367, NM(465), SITE(145545), t227368, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t227370 = self; const Value t227372 = get(t227370, NM(107), SITE(145546)); const Value t227373 = add(t227372, Value((({ Value t227379 = ({ const Value t227374[] = {Value(({ Value t227378 = get(self, NM(169), SITE(145547)); (num(t227378) / ({ Value t227377 = get(self, NM(2379), SITE(145548)); (num(t227377) - num(({ const Value t227375 = self; ({ const Value t227376[] = {v_88421}; invoke(t227375, NM(465), SITE(145549), t227376, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp23_4081, undefined, t227374, uint32_t(3)); }); (num(t227379) - num(get(self, NM(107), SITE(145550)))); }) * 0.25))); set(t227370, NM(107), t227373, SITE(145551)); t227373; });
} else {
if (less(get(self, NM(169), SITE(145552)), Value(0.03), 1)) {
(void)({ const double t227384 = ({ double t227383 = (truthy(({ const Value t227382 = get(self, NM(2142), SITE(145554)); !truthy(t227382) ? t227382 : Value(({ Value t227381 = get(self, NM(2379), SITE(145555)); less(t227381, Value((num(({ const Value t227380 = get(self, NM(2169), SITE(145556)); truthy(t227380) ? t227380 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(107), SITE(145553))))); Jmin(t227383, (num(get(self, NM(107), SITE(145557))) * 1.15)); }); set(self, NM(107), Value(t227384), SITE(145558)); t227384; });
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
if (truthy(get(self, NM(1661), SITE(145559)))) {
return null;
}
Value left_88438 = get(get(dock_88423, NM(414), SITE(145560)), NM(37), SITE(145561)); double gate3_88439 = ((num(left_88438) - num(get(G.STOP_527, NM(127), SITE(145562)))) + 6.0); Value inside9_88440 = ({ const Value t227385 = get(dock_88423, NM(404), SITE(145563)); truthy(t227385) ? t227385 : Value((gate3_88439 < 0.0)); });
if (less(v_88421, Value((-0.3)), 0)) {
return null;
}
double a2_88441 = ({ double t227386 = (num(v_88421) * num(v_88421)); (t227386 / (2.0 * Jmax(0.25, (num(left_88438) - 0.2)))); }); double a3_88442 = (truthy(({ const Value t227389 = lead_88434; !truthy(t227389) ? t227389 : Value(less(get(lead_88434, NM(141), SITE(145567)), v_88421, 0)); })) ? Jmin(3.5, ({ double t227388 = ({ double t227387 = Jpow((num(v_88421) - num(get(lead_88434, NM(141), SITE(145564)))), 2.0); (t227387 / (2.0 * Jmax(0.5, (num(get(lead_88434, NM(755), SITE(145565))) - 3.0)))); }); (t227388 + (less(get(lead_88434, NM(755), SITE(145566)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_88443 = Jmax(a2_88441, a3_88442); bool push_88444 = less(gas_88424, Value(0.05), 1);
if (truthy(({ const Value t227390 = inside9_88440; !truthy(t227390) ? t227390 : Value(!truthy(get(self, NM(3529), SITE(145568)))); }))) {
{
(void)({ const bool t227391 = true; set(self, NM(3529), Value(t227391), SITE(145569)); t227391; });
(void)({ const bool t227392 = less(gas_88424, Value(0.05), 1); set(self, NM(1416), Value(t227392), SITE(145570)); t227392; });
(void)({ const bool t227393 = less(foot7_88432, Value(0.05), 1); set(self, NM(2646), Value(t227393), SITE(145571)); t227393; });
}
}
if (less(foot7_88432, Value(0.05), 0)) {
(void)({ const bool t227394 = false; set(self, NM(2646), Value(t227394), SITE(145572)); t227394; });
}
if (less(gas_88424, Value(0.05), 0)) {
(void)({ const bool t227395 = false; set(self, NM(1416), Value(t227395), SITE(145573)); t227395; });
} else {
if (truthy(({ const Value t227397 = ({ const Value t227396 = inside9_88440; !truthy(t227396) ? t227396 : Value(!truthy(get(self, NM(1416), SITE(145574)))); }); !truthy(t227397) ? t227397 : Value(less(gas_88424, Value(0.25), 1)); }))) {
(void)({ const bool t227398 = true; set(self, NM(1661), Value(t227398), SITE(145575)); t227398; });
}
}
if (truthy(get(self, NM(1661), SITE(145576)))) {
{
(void)({ const bool t227399 = false; set(self, NM(171), Value(t227399), SITE(145577)); t227399; });
(void)({ const double t227400 = 0.0; set(self, NM(169), Value(t227400), SITE(145578)); t227400; });
return null;
}
}
if (!truthy(get(self, NM(171), SITE(145579)))) {
{
if ((truthy(inside9_88440) ? ((a2_88441 > (push_88444 ? G.MOST14_4080 : 9.5)) && (a3_88442 < G.EASY_4078)) : (push_88444 && (a3_88442 < G.EASY_4078)))) {
return null;
}
if (((need3_88443 < (truthy(({ const Value t227401 = inside9_88440; truthy(t227401) ? t227401 : Value((a3_88442 >= G.EASY_4078)); })) ? G.EASY_4078 : G.FIRM_4079)) || less(v_88421, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1344), SITE(145580))) && less(gas_88424, Value(0.05), 0)) && less(foot7_88432, Value(0.05), 0)) && !less(cruise_88431, Value(0.0), 1)) && less(v_88421, Value(6.0), 1)) && less(gear_88426, Value(0.0), 1))) {
{
(void)({ const bool t227402 = true; set(self, NM(1344), Value(t227402), SITE(145581)); t227402; });
return made(SHAPE(2185), {Value(0.0), Value(0.0), Value(false), listed({TX(2689)})});
}
}
return null;
}
}
(void)({ const bool t227403 = true; set(self, NM(171), Value(t227403), SITE(145582)); t227403; });
(void)({ const Value t227404 = cruise_88431; set(self, NM(1604), t227404, SITE(145583)); t227404; });
(void)({ const double t227405 = 0.0; set(self, NM(169), Value(t227405), SITE(145584)); t227405; });
(void)({ const Value t227406 = gas_88424; set(self, NM(192), t227406, SITE(145585)); t227406; });
(void)({ const Value t227407 = act5_88437; ({ const Value t227408[] = {TX(4494)}; invoke(t227407, NM(5), SITE(145586), t227408, uint32_t(1)); }); });
}
}
if ((!truthy(inside9_88440) && (push_88444 ? (a3_88442 < 1.0) : (need3_88443 < 1.0)))) {
{
(void)({ const bool t227410 = ({ const bool t227409 = false; set(self, NM(1344), Value(t227409), SITE(145587)); t227409; }); set(self, NM(171), Value(t227410), SITE(145588)); t227410; });
(void)({ const double t227411 = 0.0; set(self, NM(169), Value(t227411), SITE(145589)); t227411; });
return null;
}
}
if (truthy(({ const Value t227414 = ({ const Value t227413 = ({ const Value t227412 = own8_88433; !truthy(t227412) ? t227412 : inside9_88440; }); !truthy(t227413) ? t227413 : Value(!truthy(get(self, NM(2646), SITE(145590)))); }); !truthy(t227414) ? t227414 : Value(less(foot7_88432, Value(0.15), 1)); }))) {
(void)({ const bool t227415 = true; set(self, NM(1661), Value(t227415), SITE(145591)); t227415; });
}
if (truthy(get(self, NM(1661), SITE(145592)))) {
{
(void)({ const bool t227416 = false; set(self, NM(171), Value(t227416), SITE(145593)); t227416; });
(void)({ const double t227417 = 0.0; set(self, NM(169), Value(t227417), SITE(145594)); t227417; });
return null;
}
}
Value wait_88445 = ({ const Value t227421 = ({ const Value t227419 = lead_88434; !truthy(t227419) ? t227419 : Value(({ Value t227418 = get(lead_88434, NM(755), SITE(145595)); less(t227418, Value((4.0 + (num(v_88421) * 0.9))), 0); })); }); !truthy(t227421) ? t227421 : Value(({ Value t227420 = get(lead_88434, NM(141), SITE(145596)); less(t227420, add(v_88421, Value(1.0)), 0); })); });
if (truthy(({ const bool t227422 = less(v_88421, Value(0.12), 0); !t227422 ? Value(t227422) : lead_88434; }))) {
{
(void)({ const double t227423 = (less(get(lead_88434, NM(755), SITE(145597)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(169), Value(t227423), SITE(145598)); t227423; });
(void)({ const double t227425 = (less(get(lead_88434, NM(755), SITE(145600)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t227424 = get(self, NM(192), SITE(145599)); add(t227424, Value((num(dt_88422) * 0.35))); })))); set(self, NM(192), Value(t227425), SITE(145601)); t227425; });
}
} else {
if (less(v_88421, Value(0.12), 0)) {
{
(void)({ const double t227426 = 0.4; set(self, NM(169), Value(t227426), SITE(145602)); t227426; });
if (!truthy(get(self, NM(2620), SITE(145603)))) {
{
(void)({ const bool t227427 = true; set(self, NM(2620), Value(t227427), SITE(145604)); t227427; });
(void)({ const Value t227428 = act5_88437; ({ const Value t227429[] = {(equal(box10_88425, Value(2.0)) ? TX(13686) : TX(26)), TX(7604)}; invoke(t227428, NM(5), SITE(145605), t227429, uint32_t(2)); }); });
}
}
}
} else {
{
double want_88447 = ({ const double t227430 = (less(left_88438, Value(0.4), 0) ? 2.3 : (less(v_88421, Value(2.6), 0) ? Jmin(3.2, need3_88443) : (less(v_88421, Value(6.0), 0) ? Jmin(5.6, need3_88443) : need3_88443))); set(self, NM(2169), Value(t227430), SITE(145606)); t227430; });
Value b_88448 = ((want_88447 < 0.6) ? Value(0.0) : ({ const Value t227431[] = {Value(({ double t227434 = (want_88447 - (0.8 * num(({ const Value t227432 = self; ({ const Value t227433[] = {v_88421}; invoke(t227432, NM(465), SITE(145607), t227433, uint32_t(1)); }); })))); (t227434 * num(get(self, NM(107), SITE(145608)))); }))}; call(G.clamp23_4081, undefined, t227431, uint32_t(1)); })); double slow4_88449 = (num(dt_88422) * ((want_88447 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t227435 = self; const Value t227437 = get(t227435, NM(169), SITE(145609)); const Value t227438 = add(t227437, ({ const Value t227439[] = {Value((num(b_88448) - num(get(self, NM(169), SITE(145610))))), Value((-Jmax(slow4_88449, ((less(v_88421, Value(4.0), 0) && less(get(self, NM(2379), SITE(145611)), Value((want_88447 + 0.8)), 1)) ? (num(dt_88422) * 4.0) : 0.0)))), Value(slow4_88449)}; call(G.clamp23_4081, undefined, t227439, uint32_t(3)); })); set(t227435, NM(169), t227438, SITE(145612)); t227438; });
(void)({ const Value t227441 = ((std::fabs((num(b_88448) - num(get(self, NM(169), SITE(145614))))) < 0.04) ? add(({ const Value t227440 = get(self, NM(150), SITE(145613)); truthy(t227440) ? t227440 : Value(0.0); }), dt_88422) : Value(0.0)); set(self, NM(150), t227441, SITE(145615)); t227441; });
(void)({ const bool t227442 = less(get(self, NM(150), SITE(145616)), Value(0.3), 1); set(self, NM(2142), Value(t227442), SITE(145617)); t227442; });
double more7_88450 = ((num(get(self, NM(2379), SITE(145618))) - want_88447) - 0.2);
if (truthy(wait_88445)) {
(void)({ const double t227444 = Jmax(0.0, ({ Value t227443 = get(self, NM(192), SITE(145619)); (num(t227443) - (num(dt_88422) * 2.5)); })); set(self, NM(192), Value(t227444), SITE(145620)); t227444; });
} else {
if (truthy(({ const Value t227446 = ({ const Value t227445 = inside9_88440; !truthy(t227445) ? t227445 : Value(less(left_88438, Value(30.0), 1)); }); !truthy(t227446) ? t227446 : Value(less(v_88421, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_88438) - 14.0))))), 0)); }))) {
(void)({ const Value t227449 = ({ const Value t227447[] = {({ Value t227448 = get(self, NM(192), SITE(145621)); add(t227448, Value((num(dt_88422) * (less(get(self, NM(2379), SITE(145622)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp23_4081, undefined, t227447, uint32_t(3)); }); set(self, NM(192), t227449, SITE(145623)); t227449; });
} else {
if ((less(v_88421, Value(2.2), 0) && less(left_88438, Value(2.5), 1))) {
(void)({ const Value t227452 = ({ const Value t227450[] = {({ Value t227451 = get(self, NM(192), SITE(145624)); add(t227451, Value((num(dt_88422) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp23_4081, undefined, t227450, uint32_t(3)); }); set(self, NM(192), t227452, SITE(145625)); t227452; });
} else {
if ((less(left_88438, Value(4.0), 0) || less(get(self, NM(169), SITE(145626)), Value(0.03), 1))) {
(void)({ const double t227454 = Jmax(0.0, ({ Value t227453 = get(self, NM(192), SITE(145627)); (num(t227453) - (num(dt_88422) * 2.5)); })); set(self, NM(192), Value(t227454), SITE(145628)); t227454; });
} else {
if (!truthy(shifting_88430)) {
(void)({ const Value t227458 = ({ const Value t227455[] = {({ Value t227457 = get(self, NM(192), SITE(145629)); add(t227457, Value((num(dt_88422) * num(({ const Value t227456[] = {Value((more7_88450 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp23_4081, undefined, t227456, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp23_4081, undefined, t227455, uint32_t(3)); }); set(self, NM(192), t227458, SITE(145630)); t227458; });
}
}
}
}
}
if (truthy(({ const Value t227463 = ({ const Value t227461 = ({ const Value t227460 = ({ const Value t227459 = box10_88425; !truthy(t227459) ? t227459 : Value(less(gear_88426, Value(1.0), 1)); }); !truthy(t227460) ? t227460 : Value(!truthy(shifting_88430)); }); !truthy(t227461) ? t227461 : Value(less(get(self, NM(93), SITE(145631)), Value(0.45), 1)); }); !truthy(t227463) ? t227463 : Value(less(rpm_88427, Value(({ double t227462 = (num(idle5_88428) * 1.7); Jmax(t227462, (num(redline_88429) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227464 = 0.0; set(self, NM(93), Value(t227464), SITE(145632)); t227464; });
(void)({ const Value t227465 = act5_88437; ({ const Value t227466[] = {TX(2544)}; invoke(t227465, NM(5), SITE(145633), t227466, uint32_t(1)); }); });
}
}
if (((equal(box10_88425, Value(2.0)) && less(v_88421, Value(3.0), 0)) && less(gear_88426, Value(0.0), 1))) {
(void)({ const Value t227467 = act5_88437; ({ const Value t227468[] = {TX(13686)}; invoke(t227467, NM(5), SITE(145634), t227468, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2185), {get(self, NM(169), SITE(145635)), ((less(v_88421, Value(0.12), 0) && !truthy(lead_88434)) ? Value(0.0) : get(self, NM(192), SITE(145636))), Value(true), ({ const Value t227469 = act5_88437; ({ const Value t227470[] = {global(NM(476), SITE(145637))}; invoke(t227469, NM(4), SITE(145638), t227470, uint32_t(1)); }); })});
}
// say5 137745
Value w15678(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_88480 = c.fn->held_()[0];  Value k_88490 = c[0]; Value x_88491 = c[1]; Value t227608 = c[2]; if (t227608.undef()) t227608 = Value(0.0); Value near11_88492 = t227608; 
Value w_88493 = element(get(self, NM(1904), SITE(145761)), k_88490);
if (((equal(w_88493, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_88493) - num(x_88491)))), near11_88492, 1)) || (equal(x_88491, Value(0.0)) && !equal(w_88493, Value(0.0))))) {
{
(void)({ const Value t227609 = x_88491; put(get(self, NM(1904), SITE(145762)), k_88490, t227609); t227609; });
(void)({ const Value t227610[] = {k_88490, x_88491}; call(send2_88480, undefined, t227610, uint32_t(2)); });
}
}
return undefined;
}
// arrow 138251
Value w15732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88635 = c[0]; Value w_88636 = c[1]; Value y_88637 = c[2]; 
if (!equal(({ const Value t228220 = ({ Value t228217; t228217 = ({ const Value t228219 = get(({ const Value t228218 = get(self, NM(3283), SITE(146526)); invoke(t228218, NM(3540), SITE(146527), nullptr, uint32_t(0)); }), NM(2184), SITE(146528)); if (t228219.none()) goto L228216; get(t228219, NM(831), SITE(146529)); }); L228216: t228217; }); !t228220.none() ? t228220 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_88638 = get(self, NM(850), SITE(146530)); Value f3_88639 = get(self, NM(414), SITE(146531)); Value on13_88640 = ({ const Value t228222 = ({ const Value t228221 = get(D9_88638, NM(335), SITE(146532)); !truthy(t228221) ? t228221 : Value(!truthy(get(D9_88638, NM(404), SITE(146533)))); }); !truthy(t228222) ? t228222 : get(f3_88639, NM(496), SITE(146534)); });
(void)({ const Value t228227 = ({ Value t228226 = ({ const Value t228223 = get(self, NM(3550), SITE(146535)); truthy(t228223) ? t228223 : Value(0.0); }); add(t228226, Value((({ double t228225 = (truthy(on13_88640) ? 1.0 : 0.0); (t228225 - num(({ const Value t228224 = get(self, NM(3550), SITE(146536)); truthy(t228224) ? t228224 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3550), t228227, SITE(146537)); t228227; });
if (less(get(self, NM(3550), SITE(146538)), Value(0.03), 0)) {
return undefined;
}
bool lit6_88641 = (Jmod((num(get(self, NM(94), SITE(146539))) * 1.45), 1.0) < 0.55); double X_88642 = Jround((num(w_88636) / 2.0)); double Y_88643 = Jround(num(y_88637));
(void)({ const Value t228228 = x_88635; invoke(t228228, NM(54), SITE(146540), nullptr, uint32_t(0)); });
(void)({ const double t228229 = (num(get(self, NM(3550), SITE(146541))) * 0.6); set(x_88635, NM(151), Value(t228229), SITE(146542)); t228229; });
(void)({ const Value t228230 = TX(13712); set(x_88635, NM(49), t228230, SITE(146543)); t228230; });
(void)({ const Value t228231 = x_88635; invoke(t228231, NM(132), SITE(146544), nullptr, uint32_t(0)); });
(void)({ const Value t228232 = x_88635; ({ const Value t228233[] = {Value((X_88642 + 4.0)), Value(Y_88643), Value(14.0), Value(0.0), Value(7.0)}; invoke(t228232, NM(146), SITE(146545), t228233, uint32_t(5)); }); });
(void)({ const Value t228234 = x_88635; invoke(t228234, NM(134), SITE(146546), nullptr, uint32_t(0)); });
(void)({ const double t228235 = (num(get(self, NM(3550), SITE(146547))) * (lit6_88641 ? 1.0 : 0.25)); set(x_88635, NM(151), Value(t228235), SITE(146548)); t228235; });
(void)({ const Value t228236 = TX(13713); set(x_88635, NM(49), t228236, SITE(146549)); t228236; });
(void)({ const Value t228237 = x_88635; invoke(t228237, NM(132), SITE(146550), nullptr, uint32_t(0)); });
(void)({ const Value t228238 = x_88635; ({ const Value t228239[] = {Value((X_88642 + 13.0)), Value(Y_88643)}; invoke(t228238, NM(139), SITE(146551), t228239, uint32_t(2)); }); });
(void)({ const Value t228240 = x_88635; ({ const Value t228241[] = {Value((X_88642 + 4.0)), Value((Y_88643 - 7.0))}; invoke(t228240, NM(138), SITE(146552), t228241, uint32_t(2)); }); });
(void)({ const Value t228242 = x_88635; ({ const Value t228243[] = {Value((X_88642 + 4.0)), Value((Y_88643 - 3.0))}; invoke(t228242, NM(138), SITE(146553), t228243, uint32_t(2)); }); });
(void)({ const Value t228244 = x_88635; ({ const Value t228245[] = {Value((X_88642 - 5.0)), Value((Y_88643 - 3.0))}; invoke(t228244, NM(138), SITE(146554), t228245, uint32_t(2)); }); });
(void)({ const Value t228246 = x_88635; ({ const Value t228247[] = {Value((X_88642 - 5.0)), Value((Y_88643 + 3.0))}; invoke(t228246, NM(138), SITE(146555), t228247, uint32_t(2)); }); });
(void)({ const Value t228248 = x_88635; ({ const Value t228249[] = {Value((X_88642 + 4.0)), Value((Y_88643 + 3.0))}; invoke(t228248, NM(138), SITE(146556), t228249, uint32_t(2)); }); });
(void)({ const Value t228250 = x_88635; ({ const Value t228251[] = {Value((X_88642 + 4.0)), Value((Y_88643 + 7.0))}; invoke(t228250, NM(138), SITE(146557), t228251, uint32_t(2)); }); });
(void)({ const Value t228252 = x_88635; invoke(t228252, NM(137), SITE(146558), nullptr, uint32_t(0)); });
(void)({ const Value t228253 = x_88635; invoke(t228253, NM(134), SITE(146559), nullptr, uint32_t(0)); });
(void)({ const Value t228254 = x_88635; invoke(t228254, NM(61), SITE(146560), nullptr, uint32_t(0)); });
return undefined;
}
// function 138506
Value w15763(const Call& c) { (void)c;     Value a2_88793 = c[0]; 
return element(a2_88793, 3.0);
}
// row5 139555
Value w15839(const Call& c) { (void)c;     Value good_88961 = c[0]; Value tired2_88962 = c[1]; Value eng_88963 = c[2]; Value box10_88964 = c[3]; Value clu_88965 = c[4]; Value tur_88966 = c[5]; Value tyre2_88967 = c[6]; Value tier2_88968 = c[7]; Value year_88969 = c[8]; Value kind3_88970 = c[9]; Value own8_88971 = c[10]; Value wear3_88972 = c[11]; Value fd_88973 = c[12]; Value gain2_88974 = c[13]; 
return made(SHAPE(2220), {good_88961, tired2_88962, eng_88963, box10_88964, clu_88965, tur_88966, tyre2_88967, tier2_88968, year_88969, kind3_88970, own8_88971, wear3_88972, fd_88973, gain2_88974});
}
// function 139804
Value w15873(const Call& c) { Globals& G = *now_; (void)c;   const Value part_89023 = c.fn->held_()[0];  Value m3_89024 = c[0]; Value x_89025 = c[1]; 
return (equal(get(({ Value t229281 = G.FAULTS_4159; element(t229281, get(x_89025, NM(154), SITE(147659))); }), NM(1693), SITE(147660)), part_89023) ? Value((num(m3_89024) * ({ Value t229280 = get(({ Value t229278 = G.FAULTS_4159; element(t229278, get(x_89025, NM(154), SITE(147656))); }), NM(1880), SITE(147657)); Jpow(num(t229280), num(({ const Value t229279 = get(x_89025, NM(192), SITE(147658)); !t229279.none() ? t229279 : Value(1.0); }))); }))) : m3_89024);
}
// die 139816
Value w15877(const Call& c) { (void)c;     Value a2_89033 = c[0]; Value b_89034 = c[1]; Value c2_89035 = c[2]; 
double h4_89036 = double(i32(({ double t229288 = ({ double t229287 = (num(a2_89033) * 374761393.0); (t229287 + (num(b_89034) * 668265263.0)); }); (t229288 + (num(c2_89035) * 2147483647.0)); })) | i32(0.0));
(void)(h4_89036 = Jimul(({ double t229289 = h4_89036; double(i32(t229289) ^ i32(double(u32(h4_89036) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t229290 = h4_89036; double(i32(t229290) ^ i32(double(u32(h4_89036) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// forNew 139831
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value i_89050 = c[0]; 
return ({ const Value t229318 = ({ const Value t229317 = element(G.CARS3_4143, i_89050); !truthy(t229317) ? t229317 : Value(!truthy(({ const Value t229315 = listed({TX(2795), TX(1142)}); ({ const Value t229316[] = {get(element(G.CARS3_4143, i_89050), NM(9), SITE(147685))}; invoke(t229315, NM(241), SITE(147686), t229316, uint32_t(1)); }); }))); }); !truthy(t229318) ? t229318 : Value(less(get(element(G.CARS3_4143, i_89050), NM(1838), SITE(147687)), Value(3.0), 2)); });
}
// rounds 140313
Value w15949(const Call& c) { (void)c;     Value s2_89169 = c[0]; Value t229567 = c[1]; if (t229567.undef()) t229567 = Value(8.0); Value n3_89170 = t229567; 
return made(SHAPE(2233), {TX(2937), n3_89170, glue({TX(13816), n3_89170, TX(13817)})});
}
// function 140371
Value w15961(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89189 = c.fn->held_()[0];  Value c3_89191 = c[0]; 
return ({ const Value t229600 = ({ const Value t229599[] = {s2_89189, c3_89191}; call(G.fit_4281, undefined, t229599, uint32_t(2)); }); !truthy(t229600) ? t229600 : Value((f4383(c3_89191) > 1200.0)); });
}
// fit 140374
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89192 = c[0]; Value c2_89193 = c[1]; 
return ({ const Value t229603 = ({ const Value t229602 = ({ const Value t229601[] = {s2_89192, c2_89193}; call(G.ready5_4223, undefined, t229601, uint32_t(2)); }); !truthy(t229602) ? t229602 : Value(!truthy(get(c2_89193, NM(1818), SITE(147901)))); }); !truthy(t229603) ? t229603 : Value(!truthy(get(c2_89193, NM(1955), SITE(147902)))); });
}
// text 140396
Value w16028(const Call& c) { (void)c;      
return TX(13868);
}
// buyback 141240
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89502 = c[0]; 
Value e_89503 = get(s2_89502, NM(1899), SITE(148797));
(void)({ const Value t230783[] = {({ const bool t230787 = equal(({ Value t230785; t230785 = ({ const Value t230786 = e_89503; if (t230786.none()) goto L230784; get(t230786, NM(1681), SITE(148798)); }); L230784: t230785; }), TX(3085)); !t230787 ? Value(t230787) : get(e_89503, NM(1995), SITE(148799)); }), TX(14066)}; call(G.need2_4289, undefined, t230783, uint32_t(2)); });
(void)({ const Value t230788[] = {s2_89502, get(e_89503, NM(1959), SITE(148800))}; call(G.cash_4292, undefined, t230788, uint32_t(2)); });
(void)f4379(s2_89502, Value((-num(get(e_89503, NM(1959), SITE(148801))))), TX(3062));
(void)({ const bool t230789 = false; set(e_89503, NM(1995), Value(t230789), SITE(148802)); t230789; });
(void)({ const Value t230791 = ({ const Value t230790[] = {s2_89502, get(e_89503, NM(1967), SITE(148803))}; call(G.nameOf_4231, undefined, t230790, uint32_t(2)); }); set(e_89503, NM(1986), t230791, SITE(148804)); t230791; });
(void)({ const Value t230792 = get(e_89503, NM(1640), SITE(148805)); set(e_89503, NM(3625), t230792, SITE(148806)); t230792; });
(void)({ const Value t230794 = add(({ const Value t230793 = get(e_89503, NM(2288), SITE(148807)); truthy(t230793) ? t230793 : Value(0.0); }), Value(1.0)); set(e_89503, NM(2288), t230794, SITE(148808)); t230794; });
(void)({ const Value t230795 = get(e_89503, NM(1904), SITE(148809)); ({ const Value t230796[] = {TX(14067)}; invoke(t230795, NM(5), SITE(148810), t230796, uint32_t(1)); }); });
(void)({ const bool t230797 = true; set(e_89503, NM(1977), Value(t230797), SITE(148811)); t230797; });
(void)({ const Value t230798 = TX(3078); set(e_89503, NM(1681), t230798, SITE(148812)); t230798; });
(void)f4490(s2_89502);
return undefined;
}
// tyrePrice 141285
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value i_89517 = c[0]; Value k_89518 = c[1]; Value wide3_89519 = c[2]; 
return ({ const Value t230820[] = {Value(({ double t230824 = ({ double t230823 = ({ Value t230821 = get(element(G.CARS3_4143, i_89517), NM(716), SITE(148834)); (num(t230821) * num(get(element(G.TYRES2_4157, k_89518), NM(452), SITE(148835)))); }); (t230823 / num(get(({ Value t230822 = G.TYRES2_4157; element(t230822, get(element(G.CARS3_4143, i_89517), NM(1115), SITE(148836))); }), NM(452), SITE(148837)))); }); (t230824 * (truthy(wide3_89519) ? 1.2 : 1.0)); }))}; call(G.round52_4133, undefined, t230820, uint32_t(1)); });
}
// weekSum 141289
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89526 = c[0]; 
Value n3_89527 = get(f4452(s2_89526), NM(1887), SITE(148851));
return ({ const Value t230844 = listed({listed({TX(3318), Value((num(n3_89527) * num(({ const Value t230841[] = {s2_89526}; call(G.shiftPay_4224, undefined, t230841, uint32_t(1)); }))))}), listed({TX(2793), Value((truthy(get(s2_89526, NM(1851), SITE(148855))) ? (-Jround(({ Value t230843 = get(get(s2_89526, NM(1851), SITE(148852)), NM(37), SITE(148853)); Jmin(num(t230843), num(({ const Value t230842[] = {get(s2_89526, NM(1851), SITE(148854))}; call(G.weekly_4301, undefined, t230842, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3283), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_89526, NM(1363), SITE(148856)), SITE(148857))) - 1.0))))})}); ({ const Value t230845[] = {Value(function(w16140, "", 1, {}, 2))}; invoke(t230844, NM(4), SITE(148858), t230845, uint32_t(1)); }); });
}
// function 142439
Value w16271(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0];  Value x_89799 = c[0]; Value y_89800 = c[1]; 
return Value(({ const double t231911 = ({ Value t231909 = ({ const Value t231904 = ({ const Value t231903 = get(s2_89764, NM(3596), SITE(149974)); truthy(t231903) ? t231903 : Value(array()); }); ({ const Value t231905[] = {get(y_89800, NM(86), SITE(149975))}; invoke(t231904, NM(241), SITE(149976), t231905, uint32_t(1)); }); }); (num(t231909) - num(({ const Value t231907 = ({ const Value t231906 = get(s2_89764, NM(3596), SITE(149977)); truthy(t231906) ? t231906 : Value(array()); }); ({ const Value t231908[] = {get(x_89799, NM(86), SITE(149978))}; invoke(t231907, NM(241), SITE(149979), t231908, uint32_t(1)); }); }))); }); truthy(t231911) ? t231911 : ({ Value t231910 = get(x_89799, NM(452), SITE(149980)); (num(t231910) - num(get(y_89800, NM(452), SITE(149981)))); }); }));
}
// function 143853
Value w16470(const Call& c) { (void)c;   const Value c2_90274 = c.fn->held_()[0];  Value p_90275 = c[0]; 
(void)({ const Value t233261 = p_90275; ({ const Value t233262[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_90274, NM(93), SITE(151533))), 2.4) < 1.8) ? TX(13155) : TX(13156)), Value(0.0)}; invoke(t233261, NM(80), SITE(151534), t233262, uint32_t(5)); }); });
double u_90276 = Jmod(num(get(c2_90274, NM(93), SITE(151535))), 21.0);
if ((u_90276 < 5.0)) {
{
(void)({ const Value t233263 = p_90275; ({ const Value t233264[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(14587), Value(0.0)}; invoke(t233263, NM(97), SITE(151536), t233264, uint32_t(6)); }); });
}
}
if ((u_90276 < 9.0)) {
{ double n3_90277 = 0.0;
for (; (n3_90277 < 3.0); (n3_90277 = (n3_90277 + 1.0))) {
{
Value f3_90278 = ({ Value t233266 = get(c2_90274, NM(93), SITE(151537)); f45(t233266, 0.4, n3_90277, Value(3.0), undefined); });
(void)({ const Value t233267 = p_90275; ({ const Value t233268[] = {Value((0.14 + (0.02 * std::sin(({ double t233269 = (num(get(c2_90274, NM(93), SITE(151538))) * 2.0); (t233269 + n3_90277); }))))), Value((0.16 + (num(f3_90278) * 0.32))), Value((0.03 + (num(f3_90278) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_90278))))}; invoke(t233267, NM(280), SITE(151539), t233268, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 143864
Value w16471(const Call& c) { (void)c;     Value c2_90279 = c[0]; 
return ({ const Value t233270 = c2_90279; ({ const Value t233271[] = {TX(3491), Value(function(w16472, "", 1, {c2_90279}, 2))}; invoke(t233270, NM(2073), SITE(151540), t233271, uint32_t(2)); }); });
}
// function 143879
Value w16475(const Call& c) { (void)c;     Value c2_90284 = c[0]; 
return ({ const Value t233291 = get(c2_90284, NM(571), SITE(151567)); ({ const Value t233292[] = {({ const Value t233293 = c2_90284; ({ const Value t233294[] = {add(get(get(get(get(c2_90284, NM(601), SITE(151568)), NM(6), SITE(151569)), NM(2043), SITE(151570)), NM(0), SITE(151571)), Value(0.1))}; invoke(t233293, NM(76), SITE(151572), t233294, uint32_t(1)); }); }), Value(({ Value t233295 = get(get(c2_90284, NM(2067), SITE(151573)), NM(799), SITE(151574)); (num(t233295) - (3.2 * num(get(get(c2_90284, NM(2067), SITE(151575)), NM(107), SITE(151576))))); })), Value(function(w16476, "", 1, {c2_90284}, 2))}; invoke(t233291, NM(6), SITE(151577), t233292, uint32_t(3)); }); });
}
// function 143893
Value w16480(const Call& c) { (void)c;   const Value c2_90289 = c.fn->held_()[0];  Value p_90290 = c[0]; 
return ({ const Value t233318 = p_90290; ({ const Value t233319[] = {Value(0.17), Value(0.0), Value(function(w16481, "", 1, {c2_90289}, 2))}; invoke(t233318, NM(404), SITE(151599), t233319, uint32_t(3)); }); });
}
// function 144032
Value w16510(const Call& c) { (void)c;     Value q2_90361 = c[0]; 
return get(q2_90361, NM(93), SITE(151734));
}
// function 144083
Value w16548(const Call& c) { (void)c;   const Value x_90376 = c.fn->held_()[0]; const Value d_90377 = c.fn->held_()[1];  Value p_90378 = c[0]; 
return ({ const Value t233453 = p_90378; ({ const Value t233454[] = {Value((num(x_90376) - (num(d_90377) * 0.78))), Value(0.0), Value(function(w16549, "", 1, {}, 2)), Value(0.0), d_90377, Value(1.0)}; invoke(t233453, NM(404), SITE(151741), t233454, uint32_t(6)); }); });
}
// folds 144355
Value w16570(const Call& c) { (void)c;     Value p_90441 = c[0]; Value l_90442 = c[1]; Value t233655 = c[2]; if (t233655.undef()) t233655 = TX(14627); Value c2_90443 = t233655; 
for (Walk t233656(l_90442); t233656.next();) { Value q2_90444 = t233656.now();
(void)({ const Value t233657 = p_90441; ({ const Value t233658[] = {q2_90444, Value(0.0), c2_90443, Value(0.009)}; invoke(t233657, NM(755), SITE(151842), t233658, uint32_t(4)); }); });
}
return undefined;
}
// lift4 144704
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_90505 = c[0]; Value G14_90506 = c[1]; Value up6_90507 = c[2]; Value near11_90508 = c[3]; Value P14_90509 = c[4]; Value s2_90510 = c[5]; 
if (!truthy(get(P14_90509, NM(614), SITE(151944)))) {
return undefined;
}
double deck3_90511 = ({ double t233851 = G.DECK3_4434; Jmax(t233851, num(({ const Value t233850 = ({ Value t233848; t233848 = ({ const Value t233849 = get(s2_90510, NM(898), SITE(151945)); if (t233849.none()) goto L233847; get(t233849, NM(1152), SITE(151946)); }); L233847: t233848; }); !t233850.none() ? t233850 : up6_90507; }))); }); Value c2_90512 = get(P14_90509, NM(99), SITE(151947)); Value R3_90513 = get(P14_90509, NM(304), SITE(151948));
(void)({ const Value t233852[] = {Value(function(w16590, "", 1, {c2_90512, near11_90508, R3_90513, Value(deck3_90511)}, 2))}; call(floor9_90505, undefined, t233852, uint32_t(1)); });
return undefined;
}
// function 145121
Value w16662(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90716 = c.fn->held_()[0];  Value p2_90718 = c[0]; 
return ({ const Value t234289[] = {p2_90718, t_90716}; call(G.kettle_4448, undefined, t234289, uint32_t(2)); });
}
// still 145301
Value w16749(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6054;
}
// function 145781
Value w16786(const Call& c) { (void)c;   const Value r_90904 = c.fn->held_()[0];  Value p2_90908 = c[0]; 
return ({ const Value t234838 = p2_90908; ({ const Value t234839[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t234841 = listed({TX(14766), TX(14767), TX(14763)}); element(t234841, double(i32((num(({ const Value t234840[] = {Value(2.0)}; call(r_90904, undefined, t234840, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t234838, NM(586), SITE(152766), t234839, uint32_t(6)); }); });
}
// trestle 145945
Value w16811(const Call& c) { (void)c;     Value p_90968 = c[0]; 
(void)({ const Value t235027 = p_90968; ({ const Value t235028[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t235027, NM(281), SITE(152889), t235028, uint32_t(3)); }); });
for (Walk t235029(listed({Value(0.16), Value(1.2)})); t235029.next();) { Value a2_90969 = t235029.now();
{
(void)({ const Value t235030 = p_90968; ({ const Value t235031[] = {listed({listed({Value((num(a2_90969) - 0.1)), Value(0.0)}), listed({a2_90969, Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235030, NM(156), SITE(152890), t235031, uint32_t(3)); }); });
(void)({ const Value t235032 = p_90968; ({ const Value t235033[] = {listed({listed({add(a2_90969, Value(0.14)), Value(0.0)}), listed({add(a2_90969, Value(0.04)), Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235032, NM(156), SITE(152891), t235033, uint32_t(3)); }); });
(void)({ const Value t235034 = p_90968; ({ const Value t235035[] = {listed({listed({Value((num(a2_90969) - 0.06)), Value(0.3)}), listed({add(a2_90969, Value(0.1)), Value(0.3)})}), TX(3698), Value(0.03)}; invoke(t235034, NM(156), SITE(152892), t235035, uint32_t(3)); }); });
}
}
(void)({ const Value t235036 = p_90968; ({ const Value t235037[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t235038 = p_90968; ({ const Value t235039[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(14799)}), listed({Value(1.0), TX(14800)})}; invoke(t235038, NM(192), SITE(152893), t235039, uint32_t(6)); }); })}; invoke(t235036, NM(97), SITE(152894), t235037, uint32_t(5)); }); });
(void)({ const Value t235040 = p_90968; ({ const Value t235041[] = {Value(1.3), Value(0.77), Value(0.02), TX(3561)}; invoke(t235040, NM(80), SITE(152895), t235041, uint32_t(4)); }); });
(void)({ const Value t235042 = p_90968; ({ const Value t235043[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(14801), Value(0.0)}; invoke(t235042, NM(97), SITE(152896), t235043, uint32_t(6)); }); });
(void)({ const Value t235044 = listed({listed({Value(0.44), TX(3778), TX(14802)}), listed({Value(0.66), TX(14803), TX(14804)}), listed({Value(0.88), TX(3884), TX(14805)})}); ({ const Value t235045[] = {Value(function(w16812, "", 2, {p_90968}, 2))}; invoke(t235044, NM(12), SITE(152897), t235045, uint32_t(1)); }); });
return undefined;
}
// function 146438
Value w16844(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]); const Value t_91056 = c.fn->held_()[1]; const Value s2_91055 = c.fn->held_()[2];  Value p_91061 = c[0]; 
return ({ const Value t235334 = p_91061; ({ const Value t235335[] = {Value(0.0), Value(0.0), Value(function(w16845, "", 1, {Value(o_91058)}, 2)), Value(({ double t235338 = (0.02 * std::sin((num(t_91056) * 0.8))); (t235338 + ({ double t235337 = (num(({ const Value t235336 = get(s2_91055, NM(2054), SITE(153059)); truthy(t235336) ? t235336 : Value(0.0); })) * 0.2); (t235337 * std::sin((num(t_91056) * 5.0))); })); }))}; invoke(t235334, NM(404), SITE(153060), t235335, uint32_t(4)); }); });
}
// function 146712
Value w16900(const Call& c) { (void)c;   const Value x_91191 = c.fn->held_()[0];  Value p_91195 = c[0]; 
return ({ const Value t235710 = p_91195; ({ const Value t235711[] = {Value((num(x_91191) - 0.56)), Value(0.0), Value(function(w16901, "", 1, {}, 2))}; invoke(t235710, NM(404), SITE(153374), t235711, uint32_t(3)); }); });
}
// function 146776
Value w16921(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146777
Value w16922(const Call& c) { (void)c;     Value c2_91249 = c[0]; 
return Value((less(get(c2_91249, NM(68), SITE(153495)), Value(1.0), 3) && less(get(c2_91249, NM(68), SITE(153496)), Value(4.0), 0)));
}
// kin2 146801
Value w16940(const Call& c) { Globals& G = *now_; (void)c;     Value d_91261 = c[0]; 
return Value(equal(get(({ Value t235908 = G.DOOMED_162; element(t235908, get(d_91261, NM(107), SITE(153501))); }), NM(1752), SITE(153502)), TX(2615)));
}
// wiper 147313
Value w17008(const Call& c) { Globals& G = *now_; (void)c;     Value p_91493 = c[0]; Value G14_91494 = c[1]; 
Value w_91495 = ({ const Value t236589[] = {G14_91494}; call(G.screen4_4582, undefined, t236589, uint32_t(1)); });
(void)({ const Value t236590 = p_91493; ({ const Value t236591[] = {element(w_91495, 0.0), element(w_91495, 1.0), Value(function(w17009, "", 1, {}, 2)), Value((-num(element(w_91495, 2.0))))}; invoke(t236590, NM(404), SITE(153889), t236591, uint32_t(4)); }); });
return undefined;
}
// play 147338
Value w17025(const Call& c) { (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91526 = c[0]; 
return f5008(c2_91526, d_91523);
}
// glitter 147541
Value w17050(const Call& c) { (void)c;     Value p_91576 = c[0]; Value x_91577 = c[1]; Value u_91578 = c[2]; Value t_91579 = c[3]; 
(void)({ const Value t236771 = p_91576; ({ const Value t236772[] = {glue({TX(2295), Value((num(x_91577) - (0.16 * num(u_91578)))), TX(15001), x_91577, TX(183), Value(0.03), TX(183), add(x_91577, Value((0.2 * num(u_91578)))), TX(15001), add(x_91577, Value(0.05)), TX(15015), Value((num(x_91577) - (0.16 * num(u_91578)))), TX(15003)}), TX(4112), Value(0.0)}; invoke(t236771, NM(755), SITE(153995), t236772, uint32_t(3)); }); });
{ double n3_91580 = 0.0;
for (; (n3_91580 < 16.0); (n3_91580 = (n3_91580 + 1.0))) {
{
Value a2_91581 = add(x_91577, Value(((((Jmod((n3_91580 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_91578))));
if ((std::sin(({ double t236774 = (num(t_91579) * 3.0); (t236774 + (n3_91580 * 2.0)); })) > (-0.2))) {
(void)({ const Value t236775 = p_91576; ({ const Value t236776[] = {a2_91581, Value((0.012 + ((Jmod((n3_91580 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_91580) & i32(1.0))) ? TX(15016) : TX(3466)), Value(0.0)}; invoke(t236775, NM(80), SITE(153996), t236776, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 148991
Value w17156(const Call& c) { (void)c;   const Value t_91869 = c.fn->held_()[0]; const Value t0_91868 = c.fn->held_()[1]; const Value x_91866 = c.fn->held_()[2]; const Value G14_91865 = c.fn->held_()[3];  Value p_91871 = c[0]; 
double u_91872 = (((num(t_91869) - num(t0_91868)) - 3.2) / 0.8); double z_91873 = (0.09 * std::sin((u_91872 * M_PI)));
(void)({ const Value t237281 = p_91871; ({ const Value t237282[] = {listed({listed({Value(((num(x_91866) - 0.42) - z_91873)), Value((num(get(G14_91865, NM(401), SITE(154390))) * 0.72))}), listed({Value(((num(x_91866) - 0.42) + z_91873)), Value((num(get(G14_91865, NM(401), SITE(154391))) * 0.72))})}), TX(252), Value(0.012)}; invoke(t237281, NM(156), SITE(154392), t237282, uint32_t(3)); }); });
(void)({ const Value t237283 = p_91871; ({ const Value t237284[] = {listed({listed({Value((num(x_91866) - 0.42)), Value(((num(get(G14_91865, NM(401), SITE(154393))) * 0.72) - z_91873))}), listed({Value((num(x_91866) - 0.42)), Value(((num(get(G14_91865, NM(401), SITE(154394))) * 0.72) + z_91873))})}), TX(252), Value(0.012)}; invoke(t237283, NM(156), SITE(154395), t237284, uint32_t(3)); }); });
return undefined;
}
// function 149011
Value w17159(const Call& c) { (void)c;   const Value P14_91875 = c.fn->held_()[0];  Value __91887 = c[0]; Value i_91888 = c[1]; 
return listed({({ Value t237335 = add(get(P14_91875, NM(37), SITE(154436)), Value(0.1)); add(t237335, Value((num(i_91888) * 0.42))); }), Value(1.0), Value(double(i32(num(i_91888)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_91888))))});
}
// function 150653
Value w17441(const Call& c) { (void)c;   const Value id_92646 = c.fn->held_()[0];  Value c3_92656 = c[0]; 
return Value(({ Value t239929 = get(c3_92656, NM(1), SITE(156901)); equal(t239929, Value(num(id_92646))); }));
}
// ends 151341
Value w17547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240485 = get(self, NM(304), SITE(157366)); invoke(t240485, NM(886), SITE(157367), nullptr, uint32_t(0)); });
return undefined;
}
// topAt 151600
Value w17596(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93065 = c[0]; 
double i_93066 = 0.0;
while ((({ double t240871 = i_93066; (t240871 < (num(lengthOf(G.TOP9_4780, SITE(157617))) - 2.0)); }) && less(element(({ Value t240872 = G.TOP9_4780; element(t240872, (i_93066 + 1.0)); }), 0.0), a2_93065, 0))) {
(i_93066 = (i_93066 + 1.0));
}
const Value t240875 = listOf(listed({({ Value t240873 = G.TOP9_4780; element(t240873, i_93066); }), ({ Value t240874 = G.TOP9_4780; element(t240874, (i_93066 + 1.0)); })})); Value p_93067 = element(t240875, 0.0); Value q2_93068 = element(t240875, 1.0);
return ({ const Value t240876[] = {element(p_93067, 1.0), element(q2_93068, 1.0), ({ const Value t240877[] = {Value(({ double t240879 = (num(a2_93065) - num(element(p_93067, 0.0))); (t240879 / ({ Value t240878 = element(q2_93068, 0.0); (num(t240878) - num(element(p_93067, 0.0))); })); }))}; call(G.clamp45_4759, undefined, t240877, uint32_t(1)); })}; call(G.mix31_4760, undefined, t240876, uint32_t(3)); });
}
// wob 152815
Value f17727(double v_93710, Value V3_93680, Value r_93705, Box* j_93703, double s2_93683) { 
return ({ Value t242717 = ({ Value t242713 = get(V3_93680, NM(0), SITE(159053)); add(t242713, Value(({ Value t242712 = ({ const Value t242711[] = {Value(1.0)}; call(r_93705, undefined, t242711, uint32_t(1)); }); (num(t242712) * num(get(V3_93680, NM(32), SITE(159054)))); }))); }); add(t242717, Value((({ double t242716 = (2.6 * std::sin(({ double t242714 = ((v_93710 * num(get(V3_93680, NM(155), SITE(159055)))) * 0.021); (t242714 + (num(j_93703->v) * 2.0)); }))); (t242716 + (1.1 * std::sin(num(({ double t242715 = ((v_93710 * num(get(V3_93680, NM(155), SITE(159056)))) * 0.057); add(Value(t242715), j_93703->v); }))))); }) * s2_93683))); });
}
// function 153089
Value w17782(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_93955 = c.fn->held_()[0]; const double up6_93927 = num(c.fn->held_()[1]);  Value v_93956 = c[0]; Value i_93957 = c[1]; 
return ({ const Value t243188[] = {v_93956, element(b2_93955, i_93957), Value(up6_93927)}; call(G.mix34_4816, undefined, t243188, uint32_t(3)); });
}
// function 154383
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94638 = c[0]; 
return ({ const Value t244916 = p3_94638; ({ const Value t244917[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3704), G.INK21_4886, Value(0.0), Value(0.004)}; invoke(t244916, NM(97), SITE(160378), t244917, uint32_t(8)); }); });
}
// function 155043
Value w18070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94927 = c[0]; 
(void)({ const Value t245736 = p2_94927; ({ const Value t245737[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15827), G.INK21_4886, Value(0.01)}; invoke(t245736, NM(97), SITE(160685), t245737, uint32_t(7)); }); });
(void)({ const Value t245738 = p2_94927; ({ const Value t245739[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245738, NM(97), SITE(160686), t245739, uint32_t(7)); }); });
return undefined;
}
// folded 155798
Value w18207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95209 = c[0]; Value title_95210 = c[1]; Value right_95211 = c[2]; Value note2_95212 = c[3]; Value inside9_95213 = c[4]; Value bare6_95214 = c[5]; 
Value on13_95215 = element(get(self, NM(1738), SITE(161702)), id_95209);
return glue({(truthy(bare6_95214) ? TX(26) : TX(15958)), TX(15959), id_95209, TX(15960), Value(!!truthy(on13_95215)), TX(15961), ({ const Value t246805[] = {title_95210}; call(G.h3_4931, undefined, t246805, uint32_t(1)); }), TX(15392), ({ const Value t246806[] = {right_95211}; call(G.h3_4931, undefined, t246806, uint32_t(1)); }), TX(15962), (truthy(on13_95215) ? TX(4406) : TX(4405)), TX(15963), (truthy(note2_95212) ? glue({TX(15913), ({ const Value t246807[] = {note2_95212}; call(G.h3_4931, undefined, t246807, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396), (truthy(on13_95215) ? glue({TX(15964), call(inside9_95213, undefined, nullptr, uint32_t(0)), TX(4392)}) : TX(26)), (truthy(bare6_95214) ? TX(26) : TX(4392))});
}
// function 155825
Value w18222(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_95244 = c.fn->held_()[0];   
return ({ const Value t246957 = ({ const Value t246955 = get(g_95244, NM(1843), SITE(161854)); ({ const Value t246956[] = {Value(function(w18223, "", 1, {self}, 2))}; invoke(t246955, NM(41), SITE(161855), t246956, uint32_t(1)); }); }); ({ const Value t246958[] = {TX(26)}; invoke(t246957, NM(42), SITE(161856), t246958, uint32_t(1)); }); });
}
// function 155842
Value w18232(const Call& c) { (void)c;   const Value enter2_95265 = c.fn->held_()[0];  Value c2_95268 = c[0]; 
return Value(!equal(c2_95268, enter2_95265));
}
// box10 155909
Value w18263(const Call& c) { (void)c;   const Value on13_95335 = c.fn->held_()[0];  Value x_95339 = c[0]; const Value t247191 = listOf(c[1]); Value y_95340 = element(t247191, 0.0); Value hh_95341 = element(t247191, 1.0); Value id_95342 = c[2]; Value t_95343 = c[3]; 
return glue({TX(16053), x_95339, TX(16054), y_95340, TX(16055), hh_95341, TX(16056), (truthy(({ const Value t247195 = on13_95335; ({ const Value t247196[] = {id_95342}; invoke(t247195, NM(241), SITE(162059), t247196, uint32_t(1)); }); })) ? TX(2241) : (truthy(({ const Value t247194 = ({ const Value t247192 = on13_95335; ({ const Value t247193[] = {TX(2288)}; invoke(t247192, NM(241), SITE(162058), t247193, uint32_t(1)); }); }); !truthy(t247194) ? t247194 : Value(equal(id_95342, TX(555))); })) ? TX(2984) : TX(26))), TX(16057), (truthy(t_95343) ? glue({TX(16058), add(x_95339, Value(15.0)), TX(16054), add(add(y_95340, Value((num(hh_95341) / 2.0))), Value(3.0)), TX(4448), (truthy(({ const Value t247197 = on13_95335; ({ const Value t247198[] = {id_95342}; invoke(t247197, NM(241), SITE(162060), t247198, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4409), t_95343, TX(16059)}) : TX(26))});
}
// function 155968
Value w18297(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_95406 = c.fn->held_()[0];  Value c2_95409 = c[0]; 
bool sure3_95410 = ({ Value t247463 = get(self, NM(265), SITE(162359)); equal(t247463, ({ const Value t247461 = global(NM(2313), SITE(162360)); ({ const Value t247462[] = {get(c2_95409, NM(890), SITE(162361))}; invoke(t247461, NM(2314), SITE(162362), t247462, uint32_t(1)); }); })); });
return glue({TX(15992), Value((num(({ const Value t247464 = get(self, NM(83), SITE(162363)); ({ const Value t247465[] = {c2_95409}; invoke(t247464, NM(5), SITE(162364), t247465, uint32_t(1)); }); })) - 1.0)), TX(4448), (sure3_95410 ? TX(15938) : TX(26)), TX(183), (equal(get(c2_95409, NM(820), SITE(162365)), TX(13889)) ? TX(4551) : TX(26)), TX(13413), (truthy(get(c2_95409, NM(820), SITE(162366))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247466[] = {made(SHAPE(2441), {get(g_95406, NM(3630), SITE(162367)), get(c2_95409, NM(990), SITE(162368))})}; call(G.pic_4924, undefined, t247466, uint32_t(1)); }), TX(13347), (sure3_95410 ? TX(16133) : ({ const Value t247467[] = {get(c2_95409, NM(1844), SITE(162369))}; call(G.h3_4931, undefined, t247467, uint32_t(1)); })), TX(15392), (truthy(get(c2_95409, NM(820), SITE(162371))) ? ({ const Value t247468[] = {get(c2_95409, NM(820), SITE(162370))}; call(G.h3_4931, undefined, t247468, uint32_t(1)); }) : ({ const Value t247469[] = {c2_95409}; call(G.sum4_4934, undefined, t247469, uint32_t(1)); })), TX(15984)});
}
// best 156292
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value i_95450 = c[0]; 
return (truthy(get(G.S36_4966, NM(2158), SITE(162521))) ? null : ({ const Value t247597 = G.store4_3934; ({ const Value t247598[] = {({ const Value t247599[] = {i_95450}; call(G.bestKey_4968, undefined, t247599, uint32_t(1)); }), null}; invoke(t247597, NM(147), SITE(162520), t247598, uint32_t(2)); }); }));
}
// sky 157255
Value w18476(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_95600 = get(G.tour_5129, NM(150), SITE(163260)); bool own8_95601 = ({ Value t248391 = get(q2_95600, NM(383), SITE(163261)); equal(t248391, Value(G.MINE_1263)); });
return glue({(truthy(({ Value t248393; t248393 = get(({ const Value t248394 = get(G.tour_5129, NM(90), SITE(163262)); if (t248394.none()) goto L248392; get(t248394, NM(62), SITE(163263)); }), NM(1308), SITE(163264)); L248392: t248393; })) ? TX(16348) : TX(26)), ({ const Value t248395[] = {TX(16318), TX(16319), G.HOURS2_4093, get(q2_95600, NM(68), SITE(163265)), TX(16349)}; call(G.ask_5098, undefined, t248395, uint32_t(5)); }), (looseEqual(get(G.tour_5129, NM(68), SITE(163268)), null) ? TX(26) : ({ const Value t248396[] = {TX(16350), TX(16351), Value(num(({ const Value t248397 = Value(Jmod(num(get(G.tour_5129, NM(68), SITE(163266))), 24.0)); ({ const Value t248398[] = {Value(1.0)}; invoke(t248397, NM(145), SITE(163267), t248398, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5101, undefined, t248396, uint32_t(4)); })), ({ const Value t248399[] = {TX(16352), TX(16353), G.PACES_4094, get(q2_95600, NM(455), SITE(163269))}; call(G.ask_5098, undefined, t248399, uint32_t(4)); }), ({ const Value t248400[] = {TX(16320), TX(16321), G.SKIES2_4095, get(q2_95600, NM(383), SITE(163270)), ({ const Value t248404 = ({ Value t248402; t248402 = ({ const Value t248403 = get(G.tour_5129, NM(2107), SITE(163271)); if (t248403.none()) goto L248401; get(t248403, NM(195), SITE(163272)); }); L248401: t248402; }); truthy(t248404) ? t248404 : TX(26); })}; call(G.ask_5098, undefined, t248400, uint32_t(5)); }), TX(16323), (own8_95601 ? glue({({ const Value t248405[] = {TX(16354), TX(16355), get(q2_95600, NM(816), SITE(163273)), Value(1.0)}; call(G.slide2_5101, undefined, t248405, uint32_t(4)); }), ({ const Value t248406[] = {TX(16356), TX(16357), get(q2_95600, NM(69), SITE(163274)), Value(1.0), TX(16358)}; call(G.slide2_5101, undefined, t248406, uint32_t(5)); }), ({ const Value t248407[] = {TX(16359), TX(16360), get(q2_95600, NM(1154), SITE(163275)), Value(1.0)}; call(G.slide2_5101, undefined, t248407, uint32_t(4)); }), ({ const Value t248408[] = {TX(16361), TX(16261), get(q2_95600, NM(237), SITE(163276)), Value(1.0)}; call(G.slide2_5101, undefined, t248408, uint32_t(4)); }), ({ const Value t248409[] = {TX(16362), TX(16363), get(q2_95600, NM(1187), SITE(163277)), Value(1.0)}; call(G.slide2_5101, undefined, t248409, uint32_t(4)); })}) : TX(16364)), TX(16323), ({ const Value t248410[] = {TX(16365), TX(16366), ({ const Value t248411 = G.KINDS__1265; ({ const Value t248412[] = {Value(function(w18477, "", 1, {}, 2))}; invoke(t248411, NM(41), SITE(163278), t248412, uint32_t(1)); }); }), get(q2_95600, NM(287), SITE(163279)), TX(16367)}; call(G.ask_5098, undefined, t248410, uint32_t(5)); }), ({ const Value t248413[] = {TX(16368), TX(16369), G.SEASONS_4096, get(q2_95600, NM(1309), SITE(163280)), TX(16370)}; call(G.ask_5098, undefined, t248413, uint32_t(5)); })});
}
// tank 157706
Value w18564(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_4966, NM(898), SITE(163751)), NM(1938), SITE(163752)), NM(252), SITE(163753));
}
// changed 157766
Value w18572(const Call& c) { (void)c;      
(void)f5365(Value(false));
return undefined;
}
// find 157912
Value w18618(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249130 = G.pad_5152; invoke(t249130, NM(326), SITE(163902), nullptr, uint32_t(0)); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f33, "townfolk.js:47 h4"},
{(const void*)f38, "townfolk.js:62 limb6"},
{(const void*)w53, "puff.js:10 function"},
{(const void*)w100, "germanykit.js:15 oval"},
{(const void*)w161, "germanyview.js:107 function"},
{(const void*)w278, "road.js:129 function"},
{(const void*)w302, "road.js:155 function"},
{(const void*)f359, "road.js:173 across2"}, {(const void*)w359, "road.js:173 across2"},
{(const void*)w541, "figure.js:197 balloon"},
{(const void*)f631, "fauna.js:275 tint4"},
{(const void*)f638, "fauna.js:294 nk"},
{(const void*)w639, "fauna.js:294 function"},
{(const void*)w703, "stationroom.js:79 function"},
{(const void*)w722, "stationroom.js:100 function"},
{(const void*)f768, "restplace.js:20 far6"}, {(const void*)w768, "restplace.js:20 far6"},
{(const void*)w865, "stationlocal.js:70 function"},
{(const void*)w877, "stationlocal.js:80 function"},
{(const void*)g1057, "stationwild.js:27 function"}, {(const void*)w1057, "stationwild.js:27 function"},
{(const void*)g1061, "stationwild.js:30 function"}, {(const void*)w1061, "stationwild.js:30 function"},
{(const void*)w1119, "stationwild.js:55 function"},
{(const void*)w1144, "stationwild.js:61 function"},
{(const void*)f1168, "stationrest.js:14 back4"}, {(const void*)w1168, "stationrest.js:14 back4"},
{(const void*)g1187, "stationrest.js:51 function"}, {(const void*)w1187, "stationrest.js:51 function"},
{(const void*)g1197, "stationrest.js:55 function"}, {(const void*)w1197, "stationrest.js:55 function"},
{(const void*)w1361, "stationmoon.js:30 function"},
{(const void*)w1362, "stationmoon.js:30 function"},
{(const void*)g1371, "stationmoon.js:33 function"}, {(const void*)w1371, "stationmoon.js:33 function"},
{(const void*)f1458, "carforms.js:389 cast"},
{(const void*)f1621, "roadcut.js:17 band5"},
{(const void*)w1777, "cloudpaint.js:191 f3"},
{(const void*)w1852, "light.js:134 function"},
{(const void*)f1868, "roadview.js:126 hornOn"},
{(const void*)f1977, "roadview.js:454 fits3"},
{(const void*)f2059, "roadview.js:617 pump"},
{(const void*)f2067, "roadview.js:639 veh"}, {(const void*)w2067, "roadview.js:639 veh"},
{(const void*)f2083, "roadview.js:659 climb"},
{(const void*)w2239, "alpsland.js:67 lit"},
{(const void*)f2288, "nevadaview.js:128 all6"},
{(const void*)w2291, "nevadaview.js:130 function"},
{(const void*)w2348, "nevadaland.js:114 function"},
{(const void*)w2367, "nevadaland.js:142 function"},
{(const void*)w2415, "nevadacity.js:132 function"},
{(const void*)f2457, "africahouses.js:33 fire2"},
{(const void*)f2486, "africaview.js:97 r"}, {(const void*)w2486, "africaview.js:97 r"},
{(const void*)w2603, "asiaview.js:155 function"},
{(const void*)f2709, "africaplaces.js:85 coralhouse"}, {(const void*)w2709, "africaplaces.js:85 coralhouse"},
{(const void*)f2729, "africaplaces.js:111 fronts9"}, {(const void*)w2729, "africaplaces.js:111 fronts9"},
{(const void*)f2748, "floridaview.js:90 canal"},
{(const void*)f2749, "floridaview.js:91 lev"},
{(const void*)w2827, "floridaplaces.js:116 function"},
{(const void*)f2891, "mooncity.js:26 r"},
{(const void*)f2898, "mooncity.js:36 lift2"},
{(const void*)w2941, "mooncity.js:97 function"},
{(const void*)f2996, "mooncity.js:142 t"},
{(const void*)f3107, "moonsky.js:68 h4"},
{(const void*)w3158, "mooncars.js:30 function"},
{(const void*)f3201, "dreamview.js:95 at11"},
{(const void*)f3230, "japankit.js:128 at11"},
{(const void*)w3333, "japantokyo.js:163 function"},
{(const void*)w3377, "japantokyo.js:223 skip"},
{(const void*)w3404, "japantowns.js:39 function"},
{(const void*)w3419, "japansights.js:43 function"},
{(const void*)f3490, "mould.js:12 note2"},
{(const void*)f3520, "gallery.js:15 ro"}, {(const void*)w3520, "gallery.js:15 ro"},
{(const void*)f3561, "backs.js:17 paintBack"},
{(const void*)w3601, "form3.js:122 roof4"},
{(const void*)f3867, "solid.js:10 dim6"},
{(const void*)f4024, "traffic.js:20 glass2"},
{(const void*)w4028, "traffic.js:27 function"},
{(const void*)w4101, "moonview.js:28 function"},
{(const void*)f4222, "surround.js:15 corner2"},
{(const void*)f4286, "builder.js:122 under9"},
{(const void*)f4343, "builder.js:59 restOf"},
{(const void*)w4439, "career.js:386 function"},
{(const void*)f4452, "career.js:441 leftovers"},
{(const void*)w4483, "career.js:653 function"},
{(const void*)w4484, "career.js:653 function"},
{(const void*)w4693, "shopmarta.js:23 function"},
{(const void*)f4706, "shopunder.js:24 boots"},
{(const void*)w4716, "shopunder.js:33 function"},
{(const void*)w4731, "shopunder.js:49 view"},
{(const void*)w4781, "shopollie.js:94 function"},
{(const void*)w4823, "shopdrive.js:35 function"},
{(const void*)w4866, "shophome.js:50 function"},
{(const void*)w4921, "shophome.js:111 function"},
{(const void*)f4988, "shopshed.js:182 seizes"}, {(const void*)w4988, "shopshed.js:182 seizes"},
{(const void*)w5011, "shopshed.js:208 function"},
{(const void*)w5079, "shopshed.js:272 fx"},
{(const void*)w5104, "shopshed.js:296 function"},
{(const void*)w5277, "shopdeal.js:84 function"},
{(const void*)w5326, "shopbig.js:41 view"},
{(const void*)f5366, "main.js:61 tempOf"},
{(const void*)f5428, "main.js:461 free3"},
{(const void*)w5466, "report.js:18 function"},
{(const void*)w5537, "motion.js:20 speedSet"},
{(const void*)w5587, "draw.js:15 constructor"},
{(const void*)w5685, "draw.js:241 function"},
{(const void*)f5694, "dials2.js:7 vmax"},
{(const void*)w5722, "dials2.js:64 function"},
{(const void*)w5766, "dials2.js:191 back"},
{(const void*)w5848, "dials2.js:390 function"},
{(const void*)f5886, "dials.js:35 X"},
{(const void*)w5998, "dials.js:286 back"},
{(const void*)w6035, "dials.js:354 function"},
{(const void*)w6160, "germanykit.js:43 doyOf"},
{(const void*)w6222, "germanyview.js:5 sun"},
{(const void*)w6239, "germanyview.js:62 blackfarm"},
{(const void*)w6278, "germanchurches.js:6 win"},
{(const void*)f6388, "alpsview.js:51 H5"},
{(const void*)w6462, "alpsview.js:155 forester"},
{(const void*)w6468, "alpsview.js:161 painter"},
{(const void*)w6469, "alpsview.js:162 race"},
{(const void*)w6504, "germanysights.js:77 hopbarn"},
{(const void*)w6555, "germanysights.js:172 function"},
{(const void*)w6737, "europe.js:14 function"},
{(const void*)w6904, "roadclose.js:47 function"},
{(const void*)w6917, "roadclose.js:80 aisle"},
{(const void*)w7024, "traffic.js:69 function"},
{(const void*)w7106, "figure.js:70 ohno"},
{(const void*)w7112, "figure.js:76 punch"},
{(const void*)w7125, "figure.js:89 photo"},
{(const void*)w7190, "fauna.js:114 seedOf"},
{(const void*)w7329, "stationroom.js:42 scare"},
{(const void*)w7455, "stationwild.js:7 ride2"},
{(const void*)g7539, "stationplays.js:106 function"}, {(const void*)w7539, "stationplays.js:106 function"},
{(const void*)w7564, "stationplays.js:121 function"},
{(const void*)w7565, "stationplays.js:121 function"},
{(const void*)w7572, "stationmoon.js:6 moonFits"},
{(const void*)w7700, "stationlife.js:180 spot"},
{(const void*)w7702, "stationlife.js:183 function"},
{(const void*)w7784, "stationlife.js:256 bin"},
{(const void*)w7786, "stationlife.js:256 bucket"},
{(const void*)w7953, "carart.js:1283 PEAK"},
{(const void*)w7981, "carart.js:1332 function"},
{(const void*)w8070, "roadage.js:122 function"},
{(const void*)w8075, "roadage.js:129 function"},
{(const void*)w8128, "cloudpaint.js:89 med"},
{(const void*)w8249, "wild.js:23 LANDSCAPE"},
{(const void*)w8265, "wild.js:60 garment"},
{(const void*)w8281, "wild.js:83 P14"},
{(const void*)w8311, "wild.js:139 hitch"},
{(const void*)w8388, "weatherview.js:179 grit"},
{(const void*)w8405, "light.js:32 sunFor"},
{(const void*)w8420, "light.js:151 limitMag"},
{(const void*)w8517, "alpssights.js:24 tower2"},
{(const void*)w8524, "alpssights.js:35 lakeferry"},
{(const void*)w8683, "alpsregions.js:8 regions4"},
{(const void*)w8697, "alpsregions.js:44 function"},
{(const void*)w8699, "alpslittles.js:4 out3"},
{(const void*)w8764, "alps.js:45 function"},
{(const void*)w8783, "tow.js:7 ready4"},
{(const void*)f8812, "nevadaview.js:33 pad2"},
{(const void*)w8869, "nevadaview.js:227 function"},
{(const void*)w8895, "nevadaview.js:265 bighorns"},
{(const void*)w8918, "nevadaview.js:284 stall"},
{(const void*)w8932, "nevadaview.js:309 function"},
{(const void*)w8960, "nevadaland.js:20 reservoir"},
{(const void*)w9146, "nevadasights.js:90 shorecamp"},
{(const void*)w9278, "nevadalittles.js:84 mapreaders"},
{(const void*)w9375, "nevadacity.js:10 wash3"},
{(const void*)w9376, "nevadacity.js:11 bulbs"},
{(const void*)w9379, "nevadacity.js:12 word"},
{(const void*)f9400, "nevadacity.js:65 at11"},
{(const void*)w9468, "africaplants.js:18 fever"},
{(const void*)w9475, "africaplants.js:22 maize"},
{(const void*)w9607, "africalittles.js:76 footballkids"},
{(const void*)w9692, "africaview.js:59 pitch"},
{(const void*)w9860, "asiaview.js:42 palm3"},
{(const void*)w9901, "asiaview.js:212 function"},
{(const void*)w9936, "asiaview.js:289 function"},
{(const void*)w10122, "africaplaces.js:11 function"},
{(const void*)w10289, "africa.js:128 dry"},
{(const void*)w10379, "asia.js:5 day12"},
{(const void*)w10417, "asia.js:106 species"},
{(const void*)w10470, "floridaview.js:137 pier"},
{(const void*)w10584, "floridaview.js:268 gatoreyes"},
{(const void*)w10643, "floridaplaces.js:38 pool3"},
{(const void*)w10842, "florida.js:11 beach3"},
{(const void*)w10872, "florida.js:75 species"},
{(const void*)w10904, "moonlock.js:13 lock"},
{(const void*)f10976, "moonstamp.js:62 r"},
{(const void*)w10992, "moonstamp.js:80 basalt"},
{(const void*)w11020, "moontown.js:45 garden"},
{(const void*)w11141, "mooncity.js:127 height"},
{(const void*)w11188, "moonlockview.js:23 port"},
{(const void*)w11257, "moonstation.js:18 open"},
{(const void*)w11266, "moonstation.js:64 rock"},
{(const void*)w11328, "dreamview.js:120 function"},
{(const void*)w11330, "dreamview.js:123 greenhouse"},
{(const void*)f11337, "dreamview.js:139 g"},
{(const void*)w11550, "japanplaces.js:28 greenhouses"},
{(const void*)w11564, "japanplaces.js:39 toriipath"},
{(const void*)w11594, "japanplaces.js:68 function"},
{(const void*)w11657, "japanlittles.js:52 jizo"},
{(const void*)f11718, "japanlittles.js:109 one7"}, {(const void*)w11718, "japanlittles.js:109 one7"},
{(const void*)w11994, "close.js:40 dir"},
{(const void*)w12055, "moon.js:67 function"},
{(const void*)w12195, "moon.js:149 function"},
{(const void*)w12223, "moon.js:170 free"},
{(const void*)w12326, "meet.js:1 meet"},
{(const void*)w12574, "scene.js:242 function"},
{(const void*)w12589, "sky.js:30 size"},
{(const void*)w12594, "sky.js:44 herd"},
{(const void*)w12731, "traffic.js:181 back"},
{(const void*)w12829, "traffic.js:345 trailer"},
{(const void*)w12960, "traffic.js:581 nose"},
{(const void*)w13029, "traffic.js:669 face"},
{(const void*)w13089, "eight.js:423 bonnet"},
{(const void*)w13471, "cars2.js:309 bonnet"},
{(const void*)w13524, "hoods.js:31 draw"},
{(const void*)w13711, "moonview.js:99 veils"},
{(const void*)w13834, "view.js:80 function"},
{(const void*)f13842, "view.js:100 P14"},
{(const void*)w13939, "clocks.js:236 function"},
{(const void*)w14028, "young.js:45 before"},
{(const void*)w14071, "icons.js:2 speaker3"},
{(const void*)w14097, "cars2.js:15 door"},
{(const void*)w14178, "shopwrecks.js:1 star"},
{(const void*)w14376, "shopwrecks.js:77 function"},
{(const void*)w14517, "scene.js:402 function"},
{(const void*)w14570, "scene.js:606 function"},
{(const void*)f14574, "scene.js:630 P14"},
{(const void*)w14648, "ride.js:36 wide"},
{(const void*)w14816, "crowd.js:132 worry"},
{(const void*)w14839, "crowd.js:217 function"},
{(const void*)w14939, "surroundlife.js:47 function"},
{(const void*)w14968, "surroundlife.js:77 function"},
{(const void*)w14998, "surroundlife.js:109 function"},
{(const void*)w15175, "surround.js:84 function"},
{(const void*)w15221, "surround.js:133 function"},
{(const void*)w15259, "surround.js:164 function"},
{(const void*)w15305, "surround.js:227 call"},
{(const void*)w15347, "surround.js:290 trains"},
{(const void*)w15415, "station.js:148 hush"},
{(const void*)w15437, "station.js:191 ring"},
{(const void*)w15477, "radio.js:35 function"},
{(const void*)w15479, "radio.js:38 air"},
{(const void*)w15653, "roaddock.js:13 keepRight"},
{(const void*)w15671, "roadaid.js:14 step"},
{(const void*)w15678, "roadfeel.js:11 say5"},
{(const void*)w15732, "tour.js:108 arrow"},
{(const void*)w15763, "tour.js:181 function"},
{(const void*)w15839, "career.js:26 row5"},
{(const void*)w15873, "career.js:192 function"},
{(const void*)w15877, "career.js:199 die"},
{(const void*)w15882, "career.js:203 forNew"},
{(const void*)w15949, "career.js:419 rounds"},
{(const void*)w15961, "career.js:443 function"},
{(const void*)w15962, "career.js:444 fit"},
{(const void*)w16028, "career.js:463 text"},
{(const void*)w16123, "career.js:587 buyback"},
{(const void*)w16135, "career.js:595 tyrePrice"},
{(const void*)w16139, "career.js:600 weekSum"},
{(const void*)w16271, "career.js:927 function"},
{(const void*)w16470, "shopmarta.js:35 function"},
{(const void*)w16471, "shopmarta.js:36 function"},
{(const void*)w16475, "shopmarta.js:38 function"},
{(const void*)w16480, "shopmarta.js:40 function"},
{(const void*)w16510, "shopway.js:28 function"},
{(const void*)w16548, "shopunder.js:8 function"},
{(const void*)w16570, "shopollie.js:34 folds"},
{(const void*)w16589, "shopollie.js:84 lift4"},
{(const void*)w16662, "shopollie.js:177 function"},
{(const void*)w16749, "shopdrive.js:1 still"},
{(const void*)w16786, "shopdrive.js:66 function"},
{(const void*)w16811, "shophome.js:29 trestle"},
{(const void*)w16844, "shophome.js:89 function"},
{(const void*)w16900, "shophome.js:135 function"},
{(const void*)w16921, "shophome.js:146 function"},
{(const void*)w16922, "shophome.js:146 function"},
{(const void*)w16940, "shopshed.js:6 kin2"},
{(const void*)w17008, "shopshed.js:102 wiper"},
{(const void*)w17025, "shopshed.js:114 play"},
{(const void*)w17050, "shopshed.js:181 glitter"},
{(const void*)w17156, "shoplife.js:34 function"},
{(const void*)w17159, "shoplife.js:35 function"},
{(const void*)w17441, "shopview.js:37 function"},
{(const void*)w17547, "shopfilm.js:30 ends"},
{(const void*)w17596, "firstplaces.js:43 topAt"},
{(const void*)f17727, "firstevening.js:138 wob"},
{(const void*)w17782, "firstevening.js:187 function"},
{(const void*)w17956, "weekcard.js:92 function"},
{(const void*)w18070, "weekcard.js:168 function"},
{(const void*)w18207, "careerview.js:158 folded"},
{(const void*)w18222, "careerview.js:173 function"},
{(const void*)w18232, "careerview.js:183 function"},
{(const void*)w18263, "careerview.js:216 box10"},
{(const void*)w18297, "careerview.js:248 function"},
{(const void*)w18332, "main.js:102 best"},
{(const void*)w18476, "main.js:302 sky"},
{(const void*)w18564, "main.js:393 tank"},
{(const void*)w18572, "main.js:402 changed"},
{(const void*)w18618, "main.js:427 find"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
