#include "game.hpp"
// car 11462
Value f100(Value q2_9379) { Globals& G = *now_; 
Value s2_9380 = get(q2_9379, NM(103), SITE(480)); Value h4_9381 = element(element(s2_9380, (num(lengthOf(s2_9380, SITE(481))) - 1.0)), 1.0); double w_9382 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9380; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9383 = element(element(s2_9380, 0.0), 1.0); Value open11_9384 = get(q2_9379, NM(137), SITE(485)); Value W9_9385 = ({ const Value t1046 = get(q2_9379, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9382))); }); Value near14_9386 = ({ Value t1048 = get(q2_9379, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9379, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9385}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9379, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9381; })); t1049->put(NM(138), get(q2_9379, NM(138), SITE(490))); t1049->put(NM(141), s2_9380); t1049->put(NM(142), ({ const Value t1052 = get(q2_9379, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9379, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9382), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9379, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9379, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9379, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9379, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9379, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9379, low9_9383, Value(w_9382), near14_9386, s2_9380}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9379, low9_9383, s2_9380, open11_9384, Value(w_9382), near14_9386}, 0))); Value{t1049}; });
}
// drawHead 19792
Value f195(Value c2_10068, Value J4_10069, Value w_10070, Value o_10071) { Globals& G = *now_; if (missing(o_10071)) o_10071 = Value(object()); 
(void)({ const Value t2751 = c2_10068; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10068; ({ const Value t2753[] = {element(get(J4_10069, NM(255), SITE(1265)), 0.0), element(get(J4_10069, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10068; ({ const Value t2755[] = {({ Value t2757 = get(J4_10069, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10071, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10072 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10071, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10068; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10071, NM(280), SITE(1273)), 0.0), o_10071, c2_10068);
(void)({ Value t2760 = element(get(o_10071, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10070, NM(281), SITE(1275)), o_10071, c2_10068); });
if (!truthy(get(o_10071, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10071, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10071, NM(228), SITE(1278)), o_10071, c2_10068); });
}
}
} else {
{
(void)f196(get(F6_10072, NM(255), SITE(1279)), o_10071, c2_10068);
if (truthy(get(o_10071, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10072, NM(282), SITE(1281)); f197(t2762, get(w_10070, NM(283), SITE(1282)), o_10071, c2_10068); });
}
(void)({ Value t2763 = get(F6_10072, NM(255), SITE(1283)); f197(t2763, get(w_10070, NM(284), SITE(1284)), o_10071, c2_10068); });
if (truthy(get(o_10071, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10072, NM(283), SITE(1286)), undefined, o_10071, c2_10068);
(void)({ const Value t2764 = c2_10068; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10071, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10071, NM(286), SITE(1291))) ? get(F6_10072, NM(286), SITE(1289)) : get(F6_10072, NM(287), SITE(1290))); f197(t2765, get(o_10071, NM(228), SITE(1292)), o_10071, c2_10068); });
}
}
if (truthy(get(w_10070, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10072, NM(288), SITE(1294)), o_10071, c2_10068);
(void)({ Value t2766 = get(F6_10072, NM(288), SITE(1295)); f197(t2766, get(w_10070, NM(281), SITE(1296)), o_10071, c2_10068); });
}
} else {
(void)({ Value t2767 = get(F6_10072, NM(283), SITE(1297)); f197(t2767, get(w_10070, NM(283), SITE(1298)), o_10071, c2_10068); });
}
if (truthy(({ const Value t2768 = get(o_10071, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10070, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10068; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10072, NM(144), SITE(1303)); f197(t2773, get(w_10070, NM(284), SITE(1304)), o_10071, c2_10068); });
}
}
}
}
(void)({ const Value t2774 = c2_10068; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// function 24053
Value w302(const Call& c) { (void)c;     Value h4_10848 = c[0]; 
return h4_10848;
}
// pane10 24286
Value f325(Value q2_10957, Value open11_10829, Value P15_10794, Value ctx_10777, Value d_10784, Value rgb12_10815, Value base11_10805, Value tone3_10795, Value lv_10790, double W9_10802, Value edge8_10810, Value o_10782, Value p_10785, Value i_10778, double fin2_10792, Value a2_10783, double u_10803, Value grey2_10816, Value ink2_10796) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10829; !truthy(t4631) ? t4631 : P15_10794; }); !truthy(t4632) ? t4632 : q2_10957; }))) {
{
Value g2_10959 = ({ const Value t4633 = ctx_10777; ({ const Value t4634[] = {Value(0.0), get(d_10784, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10784, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10959; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10815, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10959; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10815, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10959; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10815, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10805; set(ctx_10777, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10959; set(ctx_10777, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10777; ({ const Value t4644[] = {q2_10957}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10795, undefined, t4645, uint32_t(1)); }); set(ctx_10777, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10805) * 0.2); set(ctx_10777, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10777; ({ const Value t4649[] = {q2_10957}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10790) ? (W9_10802 * 0.75) : (W9_10802 * 0.8)); f303(Value(t4650), Value((truthy(lv_10790) ? 0.8 : 0.75)), u_10803, ctx_10777, base11_10805); });
(void)({ const Value t4651 = edge8_10810; set(ctx_10777, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10777; ({ const Value t4653[] = {q2_10957}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10794)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10790) ? (W9_10802 * 0.75) : (W9_10802 * 0.8)); f304(q2_10957, t4654, Value(t4655), Value((truthy(lv_10790) ? 0.8 : 0.75)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (!truthy(q2_10957)) {
return undefined;
}
Value g_10958 = ({ const Value t4656 = ctx_10777; ({ const Value t4657[] = {Value(0.0), get(d_10784, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10784, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10782, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10960 = element(t4659, 0.0); Value h4_10961 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10958; ({ const Value t4661[] = {t_10960, ({ const Value t4662[] = {h4_10961}; call(tone3_10795, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10805; set(ctx_10777, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10958; set(ctx_10777, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10777; ({ const Value t4666[] = {q2_10957}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10790; !truthy(t4667) ? t4667 : Value(equal(q2_10957, get(p_10785, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10778); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10782, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10782, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10778, element(G.SITS_650, i_10778)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10777, q2_10957, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10782, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10782, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10777; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10777; ({ const Value t4678[] = {q2_10957}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10777; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10777; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10777, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10777, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10777; ({ const Value t4686[] = {q2_10957}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10777; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10962 = get(d_10784, NM(227), SITE(2690)); double m3_10963 = (num(get(a2_10783, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10815, TX(1), Value((truthy(get(o_10782, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10777, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10777; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10964 = element(t4692, 0.0); Value w_10965 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10777; ({ const Value t4694[] = {add(Value(m3_10963), e_10964), Value((num(H7_10962) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10777; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10963), e_10964); add(t4697, Value((num(H7_10962) * 0.42))); }), H7_10962}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10777; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10963), e_10964); add(t4700, Value((num(H7_10962) * 0.42))); }), w_10965), H7_10962}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10777; ({ const Value t4702[] = {add(add(Value(m3_10963), e_10964), w_10965), Value((num(H7_10962) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10777; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10777; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10777; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10790) ? (W9_10802 * 0.75) : (W9_10802 * 0.8)); f303(Value(t4706), Value((truthy(lv_10790) ? 0.8 : 0.75)), u_10803, ctx_10777, base11_10805); });
(void)({ const Value t4707 = (truthy(get(o_10782, NM(233), SITE(2703))) ? TX(389) : edge8_10810); set(ctx_10777, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10777; ({ const Value t4709[] = {q2_10957}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// function 25244
Value w359(const Call& c) { (void)c;   const Value g_11169 = c.fn->held_()[0]; const Value L5_11168 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value c2_11170 = c[0]; Value n3_11171 = c[1]; 
return ({ const Value t5703 = g_11169; ({ const Value t5704[] = {Value((num(n3_11171) / (num(lengthOf(L5_11168, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11170}; call(tone3_10795, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// glows 37786
Value f388(Value q2_11360, Value soft9_11349) { 
Value f4_11361 = get(q2_11360, NM(27), SITE(3556));
return ({ const bool t5878 = (!equal(Value(kindOf(f4_11361)), TX(495)) && !!truthy(f4_11361)); !t5878 ? Value(t5878) : ({ const Value t5877 = get(f4_11361, NM(470), SITE(3557)); truthy(t5877) ? t5877 : ({ const Value t5875 = soft9_11349; ({ const Value t5876[] = {f4_11361}; invoke(t5875, NM(84), SITE(3558), t5876, uint32_t(1)); }); }); }); });
}
Value w388(const Call& c) { (void)c; const Value soft9_11349 = c.fn->held_()[0]; return Value(f388(c[0], soft9_11349)); }
// ellipse 37908
Value w408(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1];  Value x_11461 = c[0]; Value y_11462 = c[1]; Value r4_11463 = c[2]; Value s2_11464 = c[3]; Value t_11465 = c[4]; Value a2_11466 = c[5]; Value b_11467 = c[6]; Value q2_11468 = c[7]; 
(void)({ const Value t6023 = get(get(NEW_11386->v, NM(324), SITE(3635)), NM(220), SITE(3636)); ({ const Value t6024[] = {self, x_11461, y_11462, r4_11463, s2_11464, t_11465, a2_11466, b_11467, q2_11468}; invoke(t6023, NM(467), SITE(3637), t6024, uint32_t(9)); }); });
(void)({ const Value t6025 = get(own9_11375, NM(324), SITE(3638)); ({ const Value t6026[] = {self, x_11461, y_11462, r4_11463, s2_11464, t_11465, a2_11466, b_11467, q2_11468}; invoke(t6025, NM(467), SITE(3639), t6026, uint32_t(9)); }); });
return undefined;
}
// at19 42570
Value w552(const Call& c) { (void)c;   const Value a2_12666 = c.fn->held_()[0]; const double d_12622 = num(c.fn->held_()[1]); const Value m3_12618 = c.fn->held_()[2];  Value q2_12670 = c[0]; Value h4_12671 = c[1]; 
return listed({({ Value t8513 = element(a2_12666, 0.0); add(t8513, Value(((d_12622 * num(q2_12670)) * num(m3_12618)))); }), Value(({ Value t8514 = element(a2_12666, 1.0); (num(t8514) - (num(h4_12671) * num(m3_12618))); }))});
}
// function 45359
Value w576(const Call& c) { (void)c;     Value R6_12897 = c[0]; 
return Value((truthy(get(R6_12897, NM(621), SITE(5488))) ? 1.0 : 0.0));
}
// function 47981
Value w675(const Call& c) { (void)c;   const Value out10_13228 = c.fn->held_()[0]; const Value L5_13225 = c.fn->held_()[1]; const Value zones_13281 = c.fn->held_()[2];  Value q2_13501 = c[0]; Value i_13502 = c[1]; 
if ((equal(get(q2_13501, NM(91), SITE(6221)), TX(613)) || equal(get(q2_13501, NM(91), SITE(6222)), TX(42)))) {
(void)({ Value t10192 = get(q2_13501, NM(7), SITE(6223)); f674(t10192, ({ const Value t10191 = ({ Value t10188; t10188 = ({ const Value t10190 = ({ Value t10189 = get(out10_13228, NM(703), SITE(6224)); element(t10189, add(i_13502, Value(1.0))); }); if (t10190.none()) goto L10187; get(t10190, NM(7), SITE(6225)); }); L10187: t10188; }); !t10191.none() ? t10191 : L5_13225; }), 80.0, zones_13281); });
}
return undefined;
}
// even 47624
Value f710(Value q2_13626, Box* REG_13155) { 
return ({ const Value t10354 = f693(q2_13626, TX(486), REG_13155); truthy(t10354) ? t10354 : f693(q2_13626, TX(617), REG_13155); });
}
// function 47626
Value w714(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13630 = c[0]; 
return f693(q2_13630, TX(606), REG_13155);
}
// function 47649
Value w730(const Call& c) { (void)c;   const Value q2_13662 = c.fn->held_()[0];  Value o_13663 = c[0]; 
return Value((({ double t10407 = ({ Value t10406 = get(q2_13662, NM(461), SITE(6402)); (num(t10406) - num(get(o_13663, NM(461), SITE(6403)))); }); (t10407 - num(get(o_13663, NM(207), SITE(6404)))); }) > 120000.0));
}
// function 48144
Value w754(const Call& c) { (void)c;     Value R6_13750 = c[0]; 
return ({ const Value t10543 = get(R6_13750, NM(741), SITE(6537)); truthy(t10543) ? t10543 : Value(0.0); });
}
// put7 49362
Value f830(double X2_14234, Value m4_14235, Value more8_14236, Value out10_14203, Value side8_14198, double n3_14214, double id_14213, Value w_14194, bool front7_14212, Value q2_14202) { 
double k2_14237 = f829(X2_14234, m4_14235, w_14194, side8_14198, front7_14212, q2_14202);
(void)({ const Value t11152 = out10_14203; ({ const Value t11153[] = {({ Obj* t11154 = object(8); t11154->put(NM(481), Value(X2_14234)); t11154->put(NM(271), side8_14198); t11154->put(NM(522), Value((30.0 + k2_14237))); t11154->put(NM(171), Value((num(side8_14198) * k2_14237))); t11154->put(NM(126), Value(n3_14214)); t11154->put(NM(532), Value(id_14213)); t11154->put(NM(370), Value(1.0)); copyInto(t11154, more8_14236); Value{t11154}; })}; invoke(t11152, NM(2), SITE(6965), t11153, uint32_t(1)); }); });
return undefined;
}
// turn8 50173
double f864(Value o_14453, Value a2_14454, Value b_14455) { 
return ({ double t11463 = ({ double t11459 = ({ Value t11457 = element(a2_14454, 0.0); (num(t11457) - num(element(o_14453, 0.0))); }); (t11459 * ({ Value t11458 = element(b_14455, 1.0); (num(t11458) - num(element(o_14453, 1.0))); })); }); (t11463 - ({ double t11462 = ({ Value t11460 = element(a2_14454, 1.0); (num(t11460) - num(element(o_14453, 1.0))); }); (t11462 * ({ Value t11461 = element(b_14455, 0.0); (num(t11461) - num(element(o_14453, 0.0))); })); })); });
}
// look 52341
Value f920(Value o_15000, Value U2_15001, Value mid6_15002, Value things21_15003, Value far8_15004, double back6_15005, Value tightest_15006, Value rec_15007, Value thin4_15008) { Globals& G = *now_; if (missing(far8_15004)) far8_15004 = Value(60.0); if (missing(back6_15005)) back6_15005 = 0.0; if (missing(rec_15007)) rec_15007 = null; if (missing(thin4_15008)) thin4_15008 = Value(false); 
Value q2_15009 = G.probe_1765; Value w_15010 = ({ const Value t12796[] = {o_15000}; call(G.width_1758, undefined, t12796, uint32_t(1)); }); Value me_15011 = made(SHAPE(154), {Value(0.0), Value(0.0), Value((num(get(o_15000, NM(85), SITE(8301))) / 2.0)), Value((num(w_15010) / 2.0)), Value(1.0), Value(0.0)});
Value u0_15013 = ({ const Value t12797 = get(o_15000, NM(125), SITE(8302)); !t12797.none() ? t12797 : get(o_15000, NM(442), SITE(8303)); });
(void)({ const Value t12798 = get(o_15000, NM(103), SITE(8304)); set(q2_15009, NM(103), t12798, SITE(8305)); t12798; });
(void)({ const Value t12799 = u0_15013; set(q2_15009, NM(125), t12799, SITE(8306)); t12799; });
(void)({ const Value t12801 = ({ const Value t12800 = get(o_15000, NM(857), SITE(8307)); truthy(t12800) ? t12800 : Value(0.0); }); set(q2_15009, NM(857), t12801, SITE(8308)); t12801; });
if (truthy(back6_15005)) {
(void)f919(q2_15009, u0_15013, Value((-back6_15005)), Value(1.0), get(o_15000, NM(85), SITE(8309)), undefined, undefined);
}
Value from4_15014 = get(q2_15009, NM(103), SITE(8310));
(void)f921(q2_15009, me_15011, mid6_15002);
Value l_15015 = Value(array());
for (Walk t12802(things21_15003); t12802.next();) { Value t_15019 = t12802.now();
{
if ((({ Value t12804 = add(({ Value t12803 = get(get(t_15019, NM(488), SITE(8311)), NM(7), SITE(8312)); add(t12803, get(get(t_15019, NM(488), SITE(8313)), NM(60), SITE(8314))); }), Value(1.0)); less(t12804, Value(((num(from4_15014) - (num(get(o_15000, NM(85), SITE(8315))) / 2.0)) - 0.5)), 0); }) || ({ double t12807 = ({ Value t12805 = get(get(t_15019, NM(488), SITE(8316)), NM(7), SITE(8317)); (num(t12805) - num(get(get(t_15019, NM(488), SITE(8318)), NM(60), SITE(8319)))); }); less(Value(t12807), ({ Value t12806 = add(from4_15014, far8_15004); add(t12806, get(o_15000, NM(85), SITE(8320))); }), 1); }))) {
continue;
}
for (Walk t12808((truthy(get(t_15019, NM(211), SITE(8324))) ? (truthy(({ const bool t12813 = less(({ const Value t12812 = get(o_15000, NM(858), SITE(8322)); truthy(t12812) ? t12812 : get(o_15000, NM(859), SITE(8323)); }), Value(7.0), 1); t12813 ? Value(t12813) : thin4_15008; })) ? ({ const Value t12810 = G.SOFT3_1764; ({ const Value t12811[] = {Value(1.0)}; invoke(t12810, NM(74), SITE(8321), t12811, uint32_t(1)); }); }) : G.SOFT3_1764) : (truthy(thin4_15008) ? G.THIN3_1762 : G.HARD2_1763))); t12808.next();) { const Value t12809 = listOf(t12808.now()); Value m3_15020 = element(t12809, 0.0); Value n3_15021 = element(t12809, 1.0);
if (!f918(me_15011, get(t_15019, NM(488), SITE(8325)), m3_15020, n3_15021)) {
{
(void)({ const Value t12814 = l_15015; ({ const Value t12815[] = {listed({t_15019, m3_15020, n3_15021})}; invoke(t12814, NM(2), SITE(8326), t12815, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_15016 = 0.0; Value done2_15017 = undefined;
if (truthy(rec_15007)) {
(void)({ const Value t12816 = rec_15007; ({ const Value t12817[] = {made(SHAPE(155), {({ Obj* t12818 = object(1); copyInto(t12818, me_15011); Value{t12818}; }), Value(0.0)})}; invoke(t12816, NM(2), SITE(8327), t12817, uint32_t(1)); }); });
}
while (less(Value(gone2_15016), far8_15004, 0)) {
{
double ds_15022 = ((gone2_15016 < 12.0) ? 0.15 : ((gone2_15016 < 20.0) ? 0.4 : 1.0));
(void)({ Value t12821 = ({ const Value t12819[] = {Value(1.5), get(o_15000, NM(296), SITE(8328))}; call(G.max2_1739, undefined, t12819, uint32_t(2)); }); Value t12822 = get(o_15000, NM(85), SITE(8329)); f919(q2_15009, U2_15001, Value(ds_15022), t12821, t12822, ({ const Value t12820 = get(o_15000, NM(211), SITE(8330)); truthy(t12820) ? t12820 : Value(2.5); }), tightest_15006); });
(void)(gone2_15016 = (gone2_15016 + ds_15022));
(void)f921(q2_15009, me_15011, mid6_15002);
for (Walk t12823(l_15015); t12823.next();) { const Value t12824 = listOf(t12823.now()); Value t_15023 = element(t12824, 0.0); Value m3_15024 = element(t12824, 1.0); Value n3_15025 = element(t12824, 2.0);
if (f918(me_15011, get(t_15023, NM(488), SITE(8331)), m3_15024, n3_15025)) {
return made(SHAPE(156), {Value((gone2_15016 - ds_15022)), t_15023, get(q2_15009, NM(125), SITE(8332)), U2_15001, done2_15017, get(q2_15009, NM(103), SITE(8333))});
}
}
if (({ Value t12825 = done2_15017; equal(t12825, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12829 = rec_15007; !truthy(t12829) ? t12829 : Value(({ double t12828 = gone2_15016; less(Value(t12828), add(get(({ const Value t12826 = rec_15007; ({ const Value t12827[] = {Value((-1.0))}; invoke(t12826, NM(81), SITE(8334), t12827, uint32_t(1)); }); }), NM(81), SITE(8335)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12830 = rec_15007; ({ const Value t12831[] = {made(SHAPE(155), {({ Obj* t12832 = object(1); copyInto(t12832, me_15011); Value{t12832}; }), Value(gone2_15016)})}; invoke(t12830, NM(2), SITE(8336), t12831, uint32_t(1)); }); });
}
if (truthy(({ const Value t12833[] = {Value((num(get(q2_15009, NM(125), SITE(8337))) - num(U2_15001))), get(q2_15009, NM(857), SITE(8338))}; call(G.inLane_1766, undefined, t12833, uint32_t(2)); }))) {
{
(void)(done2_15017 = Value(gone2_15016));
if (truthy(rec_15007)) {
{
(void)({ const Value t12834 = rec_15007; ({ const Value t12835[] = {made(SHAPE(155), {({ Obj* t12836 = object(1); copyInto(t12836, me_15011); Value{t12836}; }), Value(gone2_15016)})}; invoke(t12834, NM(2), SITE(8339), t12835, uint32_t(1)); }); });
(void)({ const Value t12837 = get(q2_15009, NM(103), SITE(8340)); set(rec_15007, NM(101), t12837, SITE(8341)); t12837; });
}
}
}
}
}
}
}
}
return made(SHAPE(156), {far8_15004, null, get(q2_15009, NM(125), SITE(8342)), U2_15001, done2_15017, get(q2_15009, NM(103), SITE(8343))});
}
// disc2 57783
Value f976(Value X_15513, Value Y_15514, Value R7_15515, Value col_15516, Value ink2_15517, Box* few2_15443, Value got_15444, Value c2_15417, bool big4_15430, Value line10_15427, double w_15424) { Globals& G = *now_; if (missing(ink2_15517)) ink2_15517 = Value(true); 
if (truthy(({ const Value t13873 = few2_15443->v; !truthy(t13873) ? t13873 : Value(!truthy(ink2_15517)); }))) {
return ({ ({ const Value t13874 = got_15444; ({ const Value t13875[] = {listed({listed({listed({X_15513, Y_15514})}), Value((2.0 * num(R7_15515))), col_15516, Value(false)})}; invoke(t13874, NM(2), SITE(9052), t13875, uint32_t(1)); }); }); undefined; });
}
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13876 = c2_15417; invoke(t13876, NM(119), SITE(9053), nullptr, uint32_t(0)); });
(void)({ const Value t13877 = c2_15417; ({ const Value t13878[] = {X_15513, Y_15514, R7_15515, Value(0.0), Value(G.TAU16_1931)}; invoke(t13877, NM(275), SITE(9054), t13878, uint32_t(5)); }); });
(void)({ const Value t13879 = col_15516; set(c2_15417, NM(27), t13879, SITE(9055)); t13879; });
(void)({ const Value t13880 = c2_15417; invoke(t13880, NM(204), SITE(9056), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13881 = ink2_15517; !truthy(t13881) ? t13881 : Value(big4_15430); }))) {
{
(void)({ const Value t13882 = line10_15427; set(c2_15417, NM(289), t13882, SITE(9057)); t13882; });
(void)({ const double t13883 = (0.7 * w_15424); set(c2_15417, NM(290), Value(t13883), SITE(9058)); t13883; });
(void)({ const Value t13884 = c2_15417; invoke(t13884, NM(291), SITE(9059), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w976(const Call& c) { (void)c; Box* few2_15443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15444 = c.fn->held_()[1]; const Value c2_15417 = c.fn->held_()[2]; const bool big4_15430 = truthy(c.fn->held_()[3]); const Value line10_15427 = c.fn->held_()[4]; const double w_15424 = num(c.fn->held_()[5]); return Value(f976(c[0], c[1], c[2], c[3], c[4], few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424)); }
// far8 63601
Value f1286(Value X_17227, Value i_17200) { Globals& G = *now_; 
double d_17228 = std::fabs((num(X_17227) - num(get(i_17200, NM(103), SITE(12597)))));
return ({ const Value t19778[] = {Value(G.KERB3_2141), ({ const Value t19779[] = {Value(d_17228)}; call(G.fork_1748, undefined, t19779, uint32_t(1)); }), ({ const Value t19780[] = {Value(d_17228), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19780, uint32_t(3)); })}; call(G.mix3_265, undefined, t19778, uint32_t(3)); });
}
Value w1286(const Call& c) { (void)c; const Value i_17200 = c.fn->held_()[0]; return Value(f1286(c[0], i_17200)); }
// run9 63633
Value f1292(Value z_17241, double al_17242, double w_17243, Value c2_17201, double n3_17214, Value XS_17213, Value css12_17203, Value mark3_17220, Value PX_17206, Value PY_17207, Value world_17202) { 
(void)({ const Value t19804 = c2_17201; invoke(t19804, NM(119), SITE(12609), nullptr, uint32_t(0)); });
{ double q2_17244 = 0.0;
for (; (q2_17244 <= n3_17214); (q2_17244 = (q2_17244 + 1.0))) {
{
Value X_17245 = element(XS_17213, q2_17244);
(void)({ const Value t19806 = c2_17201; const Value t19807 = element(t19806, (truthy(q2_17244) ? TX(257) : TX(258))); ({ Arr* t19808 = array(1); spread(t19808, f1287(X_17245, ({ const Value t19809[] = {X_17245}; call(z_17241, undefined, t19809, uint32_t(1)); }), PX_17206, PY_17207, world_17202)); const Value t19808r = call(t19807, t19806, t19808->a, uint32_t(t19808->n)); keep(t19808); t19808r; }); });
}
} }
(void)({ const Value t19811 = ({ const Value t19810[] = {mark3_17220, Value(al_17242)}; call(css12_17203, undefined, t19810, uint32_t(2)); }); set(c2_17201, NM(289), t19811, SITE(12610)); t19811; });
(void)({ const double t19812 = w_17243; set(c2_17201, NM(290), Value(t19812), SITE(12611)); t19812; });
(void)({ const Value t19813 = c2_17201; invoke(t19813, NM(291), SITE(12612), nullptr, uint32_t(0)); });
return undefined;
}
// function 63730
Value w1318(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0];  Value q2_17326 = c[0]; 
return ({ const Value t19966 = ({ const Value t19963 = ({ const Value t19961 = q2_17326; !truthy(t19961) ? t19961 : Value(less(element(q2_17326, 2.0), Value(4.4), 3)); }); !truthy(t19963) ? t19963 : ({ Value t19962 = get(K2_17255, NM(508), SITE(12693)); element(t19962, element(q2_17326, 0.0)); }); }); !truthy(t19966) ? t19966 : Value(!truthy(({ const Value t19964 = regex(TX(1114), ""); ({ const Value t19965[] = {element(q2_17326, 0.0)}; invoke(t19964, NM(72), SITE(12694), t19965, uint32_t(1)); }); }))); });
}
// function 64406
static Sleeper g1382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17579 = c[0]; 
Value l_17580 = ({ const Value t21020[] = {S44_17579, Value(function(w1383, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2157, undefined, t21020, uint32_t(3)); });
(void)(co_await Each{({ const Value t21021 = S44_17579; ({ Arr* t21022 = array(1); spread(t21022, ({ const Value t21023 = l_17580; ({ const Value t21024[] = {Value(function(w1384, "", 2, {S44_17579}, 2))}; invoke(t21023, NM(16), SITE(13272), t21024, uint32_t(1)); }); })); const Value t21022r = invoke(t21021, NM(292), SITE(13273), t21022->a, uint32_t(t21022->n)); keep(t21022); t21022r; }); })});
(void)(co_await Each{({ const Value t21025 = element(l_17580, 0.0); ({ const Value t21026[] = {TX(1418), Value(5.0), made(SHAPE(182), {TX(1418)})}; invoke(t21025, NM(1140), SITE(13274), t21026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21027 = element(l_17580, 1.0); ({ const Value t21028[] = {TX(929), Value(3.0)}; invoke(t21027, NM(1140), SITE(13275), t21028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21029 = S44_17579; ({ Arr* t21030 = array(1); spread(t21030, ({ const Value t21031 = l_17580; ({ const Value t21032[] = {Value(function(w1385, "", 1, {}, 2))}; invoke(t21031, NM(16), SITE(13276), t21032, uint32_t(1)); }); })); const Value t21030r = invoke(t21029, NM(292), SITE(13277), t21030->a, uint32_t(t21030->n)); keep(t21030); t21030r; }); })});
(void)(co_await Each{({ const Value t21033 = S44_17579; ({ Arr* t21034 = array(1); spread(t21034, ({ const Value t21035 = l_17580; ({ const Value t21036[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t21035, NM(16), SITE(13278), t21036, uint32_t(1)); }); })); const Value t21034r = invoke(t21033, NM(292), SITE(13279), t21034->a, uint32_t(t21034->n)); keep(t21034); t21034r; }); })});
(void)(co_await Each{({ const Value t21037 = S44_17579; ({ Arr* t21038 = array(1); spread(t21038, ({ const Value t21039 = l_17580; ({ const Value t21040[] = {Value(function(w1387, "", 1, {}, 2))}; invoke(t21039, NM(16), SITE(13280), t21040, uint32_t(1)); }); })); const Value t21038r = invoke(t21037, NM(292), SITE(13281), t21038->a, uint32_t(t21038->n)); keep(t21038); t21038r; }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64583
Value w1421(const Call& c) { (void)c;     Value b_17652 = c[0]; 
return ({ const Value t21431 = b_17652; ({ const Value t21432[] = {Value(1.0)}; invoke(t21431, NM(143), SITE(13538), t21432, uint32_t(1)); }); });
}
// function 65209
Value w1520(const Call& c) { (void)c;   const Value S44_17862 = c.fn->held_()[0];   
return ({ const Value t22786 = S44_17862; ({ const Value t22787[] = {({ const Value t22788 = S44_17862; ({ const Value t22789[] = {TX(1139), TX(1130), TX(53), TX(1122)}; invoke(t22788, NM(1137), SITE(14493), t22789, uint32_t(4)); }); }), TX(13)}; invoke(t22786, NM(1138), SITE(14494), t22787, uint32_t(2)); }); });
}
// function 65212
Value w1522(const Call& c) { (void)c;   const Value S44_17862 = c.fn->held_()[0]; const Value p_17867 = c.fn->held_()[1]; const Value d_17868 = c.fn->held_()[2];  Value a2_17869 = c[0]; Value i_17870 = c[1]; 
return ({ const Value t22794 = Value(function(w1523, "", 0, {S44_17862, i_17870, a2_17869, p_17867, d_17868}, 0)); call(t22794, undefined, nullptr, uint32_t(0)); });
}
// function 65212
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17862 = c.fn->held_()[0]; const Value i_17870 = c.fn->held_()[1]; const Value a2_17869 = c.fn->held_()[2]; const Value p_17867 = c.fn->held_()[3]; const Value d_17868 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22795 = S44_17862; ({ const Value t22796[] = {({ double t22799 = (0.12 * num(i_17870)); add(Value(t22799), ({ const Value t22797 = S44_17862; ({ const Value t22798[] = {Value(0.0), Value(0.2)}; invoke(t22797, NM(126), SITE(14498), t22798, uint32_t(2)); }); })); })}; invoke(t22795, NM(859), SITE(14499), t22796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22800 = a2_17869; ({ const Value t22801[] = {p_17867, d_17868}; invoke(t22800, NM(1140), SITE(14500), t22801, uint32_t(2)); }); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66251
static Sleeper g1643(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18146 = c[0]; 
(void)({ const bool t25034 = true; set(S44_18146, NM(62), Value(t25034), SITE(16014)); t25034; });
Value e_18147 = ({ const Value t25035 = S44_18146; ({ const Value t25036[] = {TX(1608), null, made(SHAPE(331), {Value((num(element(get(S44_18146, NM(545), SITE(16015)), 0.0)) - 5.0)), get(S44_18146, NM(522), SITE(16016)), Value(5.0)})}; invoke(t25035, NM(1139), SITE(16017), t25036, uint32_t(3)); }); }); Value k_18148 = ({ const Value t25037 = S44_18146; ({ const Value t25038[] = {TX(1609), null, made(SHAPE(331), {Value((num(element(get(S44_18146, NM(545), SITE(16018)), 0.0)) - 8.0)), Value((num(get(S44_18146, NM(522), SITE(16019))) - 0.3)), Value(3.0)})}; invoke(t25037, NM(1139), SITE(16020), t25038, uint32_t(3)); }); }); Value l_18149 = ({ const Value t25039[] = {S44_18146, TX(1135), Value(3.0), TX(9)}; call(G.group3_2160, undefined, t25039, uint32_t(4)); });
(void)({ const Value t25040 = S44_18146; ({ const Value t25041[] = {({ const Value t25042 = S44_18146; ({ Arr* t25043 = array(1); spread(t25043, ({ const Value t25044 = l_18149; ({ const Value t25045[] = {Value(function(w1644, "", 2, {S44_18146}, 2))}; invoke(t25044, NM(16), SITE(16021), t25045, uint32_t(1)); }); })); const Value t25043r = invoke(t25042, NM(292), SITE(16022), t25043->a, uint32_t(t25043->n)); keep(t25043); t25043r; }); })}; invoke(t25040, NM(453), SITE(16023), t25041, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25046 = S44_18146; ({ const Value t25047[] = {({ const Value t25048 = e_18147; ({ const Value t25049[] = {Value((num(get(S44_18146, NM(7), SITE(16024))) - 1.0)), get(S44_18146, NM(522), SITE(16025)), made(SHAPE(271), {Value(1.1)})}; invoke(t25048, NM(1136), SITE(16026), t25049, uint32_t(3)); }); }), ({ const Value t25050 = k_18148; ({ const Value t25051[] = {Value((num(get(S44_18146, NM(7), SITE(16027))) - 4.4)), Value((num(get(S44_18146, NM(522), SITE(16028))) - 0.3)), made(SHAPE(271), {Value(1.1)})}; invoke(t25050, NM(1136), SITE(16029), t25051, uint32_t(3)); }); })}; invoke(t25046, NM(292), SITE(16030), t25047, uint32_t(2)); }); })});
(void)({ const Value t25052 = S44_18146; ({ const Value t25053[] = {TX(1608), Value((-6.0)), e_18147}; invoke(t25052, NM(1122), SITE(16031), t25053, uint32_t(3)); }); });
(void)({ const double t25054 = 0.7; set(e_18147, NM(1006), Value(t25054), SITE(16032)); t25054; });
(void)({ const Value t25055 = S44_18146; ({ const Value t25056[] = {TX(1441), Value((-16.0)), e_18147}; invoke(t25055, NM(1122), SITE(16033), t25056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25057 = S44_18146; ({ const Value t25058[] = {Value(6.0)}; invoke(t25057, NM(859), SITE(16034), t25058, uint32_t(1)); }); })});
(void)({ const double t25059 = 0.8; set(k_18148, NM(1006), Value(t25059), SITE(16035)); t25059; });
(void)(co_await Each{({ const Value t25060 = S44_18146; ({ const Value t25061[] = {Value(5.0)}; invoke(t25060, NM(859), SITE(16036), t25061, uint32_t(1)); }); })});
(void)({ const double t25063 = ({ const double t25062 = 0.0; set(k_18148, NM(1006), Value(t25062), SITE(16037)); t25062; }); set(e_18147, NM(1006), Value(t25063), SITE(16038)); t25063; });
(void)({ const Value t25064 = S44_18146; ({ const Value t25065[] = {TX(1608), Value((-8.0)), e_18147}; invoke(t25064, NM(1122), SITE(16039), t25065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25066 = S44_18146; ({ Arr* t25067 = array(3); t25067->push(({ const Value t25068 = Value(function(w1646, "", 0, {e_18147, S44_18146}, 0)); call(t25068, undefined, nullptr, uint32_t(0)); })); t25067->push(({ const Value t25069 = Value(function(w1647, "", 0, {k_18148, S44_18146}, 0)); call(t25069, undefined, nullptr, uint32_t(0)); })); spread(t25067, ({ const Value t25070 = l_18149; ({ const Value t25071[] = {Value(function(w1648, "", 1, {S44_18146}, 2))}; invoke(t25070, NM(16), SITE(16040), t25071, uint32_t(1)); }); })); const Value t25067r = invoke(t25066, NM(292), SITE(16041), t25067->a, uint32_t(t25067->n)); keep(t25067); t25067r; }); })});
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66268
static Sleeper g1646(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_18147 = c.fn->held_()[0]; const Value S44_18146 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25083 = e_18147; ({ const Value t25084[] = {add(element(get(S44_18146, NM(545), SITE(16049)), 1.0), Value(6.0)), get(S44_18146, NM(522), SITE(16050)), made(SHAPE(271), {Value(1.2)})}; invoke(t25083, NM(1136), SITE(16051), t25084, uint32_t(3)); }); })});
(void)({ const bool t25085 = true; set(e_18147, NM(1144), Value(t25085), SITE(16052)); t25085; });
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66537
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18220 = c[0]; 
Value l_18221 = ({ const Value t25625[] = {S44_18220, TX(1123), Value(3.0)}; call(G.group3_2160, undefined, t25625, uint32_t(3)); }); Value f3_18222 = ({ const Value t25626 = S44_18220; ({ const Value t25627[] = {TX(178), get(S44_18220, NM(7), SITE(16435)), get(S44_18220, NM(522), SITE(16436))}; invoke(t25626, NM(411), SITE(16437), t25627, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25628 = S44_18220; ({ Arr* t25629 = array(1); spread(t25629, ({ const Value t25630 = l_18221; ({ const Value t25631[] = {Value(function(w1683, "", 2, {S44_18220}, 2))}; invoke(t25630, NM(16), SITE(16438), t25631, uint32_t(1)); }); })); const Value t25629r = invoke(t25628, NM(292), SITE(16439), t25629->a, uint32_t(t25629->n)); keep(t25629); t25629r; }); })});
(void)(co_await Each{({ const Value t25632 = S44_18220; ({ Arr* t25633 = array(1); spread(t25633, ({ const Value t25634 = l_18221; ({ const Value t25635[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t25634, NM(16), SITE(16440), t25635, uint32_t(1)); }); })); const Value t25633r = invoke(t25632, NM(292), SITE(16441), t25633->a, uint32_t(t25633->n)); keep(t25633); t25633r; }); })});
double t_18223 = 0.0;
(void)({ const Value t25636 = S44_18220; ({ const Value t25637[] = {TX(1587), Value((-12.0)), f3_18222}; invoke(t25636, NM(1122), SITE(16442), t25637, uint32_t(3)); }); });
while ((t_18223 < 1.0)) {
{
(void)(t_18223 = ({ double t25638 = t_18223; (t25638 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25640 = ({ double t25639 = (11.0 * t_18223); (t25639 * t_18223); }); set(f3_18222, NM(145), Value(t25640), SITE(16443)); t25640; });
(void)({ const Value t25641 = l_18221; ({ const Value t25642[] = {Value(function(w1685, "", 1, {}, 2))}; invoke(t25641, NM(21), SITE(16444), t25642, uint32_t(1)); }); });
}
}
(void)({ const bool t25643 = true; set(f3_18222, NM(1144), Value(t25643), SITE(16445)); t25643; });
(void)(co_await Each{({ const Value t25644 = S44_18220; ({ const Value t25645[] = {({ const Value t25646 = element(l_18221, 0.0); ({ const Value t25647[] = {TX(1386), Value(2.0)}; invoke(t25646, NM(1140), SITE(16446), t25647, uint32_t(2)); }); }), ({ const Value t25648 = element(l_18221, 1.0); ({ const Value t25649[] = {TX(1241), Value(2.0)}; invoke(t25648, NM(1140), SITE(16447), t25649, uint32_t(2)); }); }), ({ const Value t25650 = element(l_18221, 2.0); ({ const Value t25651[] = {TX(1183), Value(2.0)}; invoke(t25650, NM(1140), SITE(16448), t25651, uint32_t(2)); }); })}; invoke(t25644, NM(292), SITE(16449), t25645, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25652 = S44_18220; ({ Arr* t25653 = array(1); spread(t25653, ({ const Value t25654 = l_18221; ({ const Value t25655[] = {Value(function(w1686, "", 1, {}, 2))}; invoke(t25654, NM(16), SITE(16450), t25655, uint32_t(1)); }); })); const Value t25653r = invoke(t25652, NM(292), SITE(16451), t25653->a, uint32_t(t25653->n)); keep(t25653); t25653r; }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66688
static Sleeper g1693(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18255 = c[0]; Value l_18256 = c[1]; 
Value a2_18257 = ({ const Value t25841 = S44_18255; ({ const Value t25842[] = {l_18256}; invoke(t25841, NM(1137), SITE(16539), t25842, uint32_t(1)); }); });
(void)({ const Value t25843 = S44_18255; ({ const Value t25844[] = {TX(1510), Value((-26.0)), a2_18257}; invoke(t25843, NM(1122), SITE(16540), t25844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25845 = a2_18257; ({ const Value t25846[] = {TX(1468), Value(2.0)}; invoke(t25845, NM(1140), SITE(16541), t25846, uint32_t(2)); }); })});
co_return undefined;
}
Value w1693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67630
Value w1812(const Call& c) { (void)c;     Value a2_18601 = c[0]; 
return ({ const Value t27962 = a2_18601; ({ const Value t27963[] = {TX(1183), Value(2.0)}; invoke(t27962, NM(1140), SITE(17896), t27963, uint32_t(2)); }); });
}
// function 67905
Value w1828(const Call& c) { (void)c;   const Value more8_18669 = c.fn->held_()[0];   
return ({ const Value t28385 = more8_18669; ({ const Value t28386[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28385, NM(529), SITE(18197), t28386, uint32_t(1)); }); });
}
// wash 67917
static Sleeper g1830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18676 = c[0]; Value a2_18677 = c[1]; Value car3_18678 = c[2]; 
(void)(co_await Each{({ const Value t28387 = a2_18677; ({ const Value t28388[] = {TX(1142), ({ const Value t28389 = S44_18676; ({ const Value t28390[] = {Value(4.0), Value(9.0)}; invoke(t28389, NM(126), SITE(18199), t28390, uint32_t(2)); }); }), made(SHAPE(299), {TX(1157), Value(1.0)})}; invoke(t28387, NM(1140), SITE(18200), t28388, uint32_t(3)); }); })});
(void)({ const Value t28391 = S44_18676; ({ const Value t28392[] = {TX(1157), Value((-24.0)), a2_18677}; invoke(t28391, NM(1122), SITE(18201), t28392, uint32_t(3)); }); });
if (truthy(({ const Value t28393 = S44_18676; ({ const Value t28394[] = {Value(0.5)}; invoke(t28393, NM(124), SITE(18202), t28394, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28395 = a2_18677; ({ const Value t28396[] = {TX(117), Value(3.0), made(SHAPE(182), {TX(1231)})}; invoke(t28395, NM(1140), SITE(18203), t28396, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28397 = S44_18676; ({ const Value t28398[] = {Value(0.3)}; invoke(t28397, NM(124), SITE(18204), t28398, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28399 = a2_18677; ({ const Value t28400[] = {TX(1213), Value(2.0)}; invoke(t28399, NM(1140), SITE(18205), t28400, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 67929
static Sleeper g1832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18682 = c[0]; Value a2_18683 = c[1]; Value car3_18684 = c[2]; 
Value k_18685 = ({ const Value t28413 = S44_18682; ({ const Value t28414[] = {TX(1078), TX(1742), TX(784), TX(1570), TX(634), TX(305), TX(1078), TX(1143), TX(1743)}; invoke(t28413, NM(1137), SITE(18212), t28414, uint32_t(9)); }); });
if (equal(k_18685, TX(1742))) {
{
const Value t28416 = listOf(({ const Value t28415[] = {S44_18682}; call(G.snack_2183, undefined, t28415, uint32_t(1)); })); Value has10_18686 = element(t28416, 0.0); Value pose4_18687 = element(t28416, 1.0);
(void)({ const Value t28417 = has10_18686; set(a2_18683, NM(84), t28417, SITE(18213)); t28417; });
(void)({ const Value t28420 = ({ const Value t28418 = S44_18682; ({ const Value t28419[] = {TX(813), TX(891), TX(1303), TX(869)}; invoke(t28418, NM(1137), SITE(18214), t28419, uint32_t(4)); }); }); set(a2_18683, NM(792), t28420, SITE(18215)); t28420; });
if (truthy(({ const Value t28421 = S44_18682; ({ const Value t28422[] = {Value(0.6)}; invoke(t28421, NM(124), SITE(18216), t28422, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28423 = a2_18683; ({ const Value t28424[] = {pose4_18687, ({ const Value t28425 = S44_18682; ({ const Value t28426[] = {Value(5.0), Value(14.0)}; invoke(t28425, NM(126), SITE(18217), t28426, uint32_t(2)); }); })}; invoke(t28423, NM(1140), SITE(18218), t28424, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18685, TX(1078))) {
{
(void)({ const Value t28427 = TX(1078); set(a2_18683, NM(84), t28427, SITE(18219)); t28427; });
(void)(co_await Each{({ const Value t28428 = a2_18683; ({ const Value t28429[] = {TX(1125), ({ const Value t28430 = S44_18682; ({ const Value t28431[] = {Value(4.0), Value(12.0)}; invoke(t28430, NM(126), SITE(18220), t28431, uint32_t(2)); }); })}; invoke(t28428, NM(1140), SITE(18221), t28429, uint32_t(2)); }); })});
if (truthy(({ const Value t28432 = S44_18682; ({ const Value t28433[] = {Value(0.12)}; invoke(t28432, NM(124), SITE(18222), t28433, uint32_t(1)); }); }))) {
{
(void)({ const Value t28434 = S44_18682; ({ const Value t28435[] = {TX(1444), Value((-24.0)), a2_18683}; invoke(t28434, NM(1122), SITE(18223), t28435, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28436 = a2_18683; ({ const Value t28437[] = {TX(1137), Value(2.4)}; invoke(t28436, NM(1140), SITE(18224), t28437, uint32_t(2)); }); })});
(void)({ const Value t28438 = S44_18682; ({ const Value t28439[] = {TX(1453), add(get(a2_18683, NM(7), SITE(18225)), Value(0.2)), get(a2_18683, NM(522), SITE(18226)), Value(60.0), made(SHAPE(287), {Value(0.2)})}; invoke(t28438, NM(1149), SITE(18227), t28439, uint32_t(5)); }); });
(void)({ const Value t28440 = ({ 0.0; undefined; }); set(a2_18683, NM(84), t28440, SITE(18228)); t28440; });
}
}
}
} else {
if (equal(k_18685, TX(784))) {
(void)({ const double t28441 = 1.0; set(a2_18683, NM(788), Value(t28441), SITE(18229)); t28441; });
} else {
if (equal(k_18685, TX(1570))) {
{
(void)({ const Value t28442 = TX(1570); set(a2_18683, NM(84), t28442, SITE(18230)); t28442; });
}
} else {
if (equal(k_18685, TX(634))) {
(void)({ const Value t28443 = TX(1263); set(a2_18683, NM(84), t28443, SITE(18231)); t28443; });
} else {
if (equal(k_18685, TX(1143))) {
{
(void)({ const Value t28444 = TX(1143); set(a2_18683, NM(84), t28444, SITE(18232)); t28444; });
(void)(co_await Each{({ const Value t28445 = a2_18683; ({ const Value t28446[] = {TX(1385), ({ const Value t28447 = S44_18682; ({ const Value t28448[] = {Value(3.0), Value(7.0)}; invoke(t28447, NM(126), SITE(18233), t28448, uint32_t(2)); }); })}; invoke(t28445, NM(1140), SITE(18234), t28446, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28451 = equal(k_18685, TX(1743)); !t28451 ? Value(t28451) : ({ const Value t28449 = S44_18682; ({ const Value t28450[] = {Value(0.4)}; invoke(t28449, NM(124), SITE(18235), t28450, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28452 = TX(1743); set(a2_18683, NM(84), t28452, SITE(18236)); t28452; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28453 = a2_18683; ({ const Value t28454[] = {add(get(car3_18684, NM(7), SITE(18237)), Value(0.3)), get(car3_18684, NM(271), SITE(18238)), made(SHAPE(278), {Value(false)})}; invoke(t28453, NM(1136), SITE(18239), t28454, uint32_t(3)); }); })});
(void)({ const Value t28455 = ({ 0.0; undefined; }); set(a2_18683, NM(84), t28455, SITE(18240)); t28455; });
(void)({ const double t28456 = 0.0; set(a2_18683, NM(788), Value(t28456), SITE(18241)); t28456; });
co_return undefined;
}
Value w1832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69486
static Sleeper g1902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18889 = c[0]; 
Value l_18890 = ({ const Value t29680[] = {S44_18889, listed({TX(1123), TX(1346), TX(1169), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2188, undefined, t29680, uint32_t(5)); });
(void)(co_await Each{({ const Value t29681 = S44_18889; ({ Arr* t29682 = array(1); spread(t29682, ({ const Value t29683 = l_18890; ({ const Value t29684[] = {Value(function(w1903, "", 2, {S44_18889}, 2))}; invoke(t29683, NM(16), SITE(19045), t29684, uint32_t(1)); }); })); const Value t29682r = invoke(t29681, NM(292), SITE(19046), t29682->a, uint32_t(t29682->n)); keep(t29682); t29682r; }); })});
(void)(co_await Each{({ const Value t29685[] = {S44_18889, element(l_18890, 1.0), element(l_18890, 2.0), Value(6.0)}; call(G.chat_7562, undefined, t29685, uint32_t(4)); })});
(void)({ const Value t29686 = S44_18889; ({ const Value t29687[] = {TX(1666), Value((-18.0)), element(l_18890, 0.0)}; invoke(t29686, NM(1122), SITE(19047), t29687, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29688 = S44_18889; ({ Arr* t29689 = array(1); spread(t29689, ({ const Value t29690 = l_18890; ({ const Value t29691[] = {Value(function(w1904, "", 1, {}, 2))}; invoke(t29690, NM(16), SITE(19048), t29691, uint32_t(1)); }); })); const Value t29689r = invoke(t29688, NM(292), SITE(19049), t29689->a, uint32_t(t29689->n)); keep(t29689); t29689r; }); })});
(void)(co_await Each{({ const Value t29692 = S44_18889; ({ Arr* t29693 = array(1); spread(t29693, ({ const Value t29694 = l_18890; ({ const Value t29695[] = {Value(function(w1905, "", 1, {}, 2))}; invoke(t29694, NM(16), SITE(19050), t29695, uint32_t(1)); }); })); const Value t29693r = invoke(t29692, NM(292), SITE(19051), t29693->a, uint32_t(t29693->n)); keep(t29693); t29693r; }); })});
(void)({ const Value t29696 = S44_18889; ({ const Value t29697[] = {TX(1666), Value((-26.0)), element(l_18890, 0.0)}; invoke(t29696, NM(1122), SITE(19052), t29697, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29698 = S44_18889; ({ Arr* t29699 = array(1); spread(t29699, ({ const Value t29700 = l_18890; ({ const Value t29701[] = {Value(function(w1906, "", 2, {}, 2))}; invoke(t29700, NM(16), SITE(19053), t29701, uint32_t(1)); }); })); const Value t29699r = invoke(t29698, NM(292), SITE(19054), t29699->a, uint32_t(t29699->n)); keep(t29699); t29699r; }); })});
(void)(co_await Each{({ const Value t29702 = S44_18889; ({ Arr* t29703 = array(1); spread(t29703, ({ const Value t29704 = l_18890; ({ const Value t29705[] = {Value(function(w1907, "", 1, {S44_18889}, 2))}; invoke(t29704, NM(16), SITE(19055), t29705, uint32_t(1)); }); })); const Value t29703r = invoke(t29702, NM(292), SITE(19056), t29703->a, uint32_t(t29703->n)); keep(t29703); t29703r; }); })});
(void)(co_await Each{({ const Value t29706 = S44_18889; ({ Arr* t29707 = array(1); spread(t29707, ({ const Value t29708 = l_18890; ({ const Value t29709[] = {Value(function(w1908, "", 1, {}, 2))}; invoke(t29708, NM(16), SITE(19057), t29709, uint32_t(1)); }); })); const Value t29707r = invoke(t29706, NM(292), SITE(19058), t29707->a, uint32_t(t29707->n)); keep(t29707); t29707r; }); })});
co_return undefined;
}
Value w1902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wake7 74780
Value f2006(Value r4_20078, Value H7_20028, bool begun_20038, bool swift_20047, Value a2_20029, Value stay_20034, Value STILL2_20037, Value da_20036, Value dz_20021) { Globals& G = *now_; 
bool alive2_20079 = ({ Value t32244 = ({ Value t32243 = get(H7_20028, NM(780), SITE(20768)); element(t32243, get(r4_20078, NM(1291), SITE(20769))); }); less(t32244, Value((num(get(H7_20028, NM(610), SITE(20770))) - 2.0)), 3); });
if (!(begun_20038 || ((swift_20047 && less(element(a2_20029, get(r4_20078, NM(83), SITE(20771))), Value(0.015), 1)) && !alive2_20079))) {
return undefined;
}
Value p_20080 = get(f2002(r4_20078, MISSING, stay_20034, STILL2_20037, da_20036, dz_20021, H7_20028), NM(124), SITE(20772));
if ((less(p_20080, Value(0.72), 1) || less(p_20080, Value(0.12), 0))) {
{
(void)({ Value t32250 = get(H7_20028, NM(1312), SITE(20777)); Value t32251 = get(r4_20078, NM(1291), SITE(20778)); ({ const double t32249 = (num(({ Value t32248 = add(({ const Value t32246 = ({ Value t32245 = get(H7_20028, NM(1312), SITE(20773)); element(t32245, get(r4_20078, NM(1291), SITE(20774))); }); truthy(t32246) ? t32246 : Value(0.0); }), Value(1.2)); add(t32248, Value((0.1 * num(({ const Value t32247[] = {get(H7_20028, NM(516), SITE(20775)), Value(3151.0), get(r4_20078, NM(1291), SITE(20776))}; call(G.hash_268, undefined, t32247, uint32_t(3)); }))))); })) - num(p_20080)); put(t32250, t32251, Value(t32249)); t32249; }); });
(void)({ const Value t32252 = get(stay_20034, NM(871), SITE(20779)); ({ const Value t32253[] = {Value(({ double t32254 = (num(get(r4_20078, NM(1291), SITE(20780))) * 4.0); (t32254 + double(i32(num(get(f2002(r4_20078, MISSING, stay_20034, STILL2_20037, da_20036, dz_20021, H7_20028), NM(126), SITE(20781)))) & i32(3.0))); }))}; invoke(t32252, NM(115), SITE(20782), t32253, uint32_t(1)); }); });
}
}
return undefined;
}
// unlike3 74789
Value f2007(Value k_20081, Value x_20082, Value id_20083, Value H7_20028) { 
Value a3_20084 = null; Value b_20085 = null;
for (Walk t32255(listed({get(H7_20028, NM(1298), SITE(20783)), get(H7_20028, NM(1299), SITE(20784))})); t32255.next();) { Value l_20086 = t32255.now();
for (Walk t32256(l_20086); t32256.next();) { Value q2_20087 = t32256.now();
{
if (equal(element(q2_20087, 1.0), id_20083)) {
continue;
}
if (less(element(q2_20087, 0.0), x_20082, 0)) {
{
if ((!truthy(a3_20084) || ({ Value t32257 = element(q2_20087, 0.0); less(t32257, element(a3_20084, 0.0), 1); }))) {
(void)(a3_20084 = q2_20087);
}
}
} else {
if ((!truthy(b_20085) || ({ Value t32258 = element(q2_20087, 0.0); less(t32258, element(b_20085, 0.0), 0); }))) {
(void)(b_20085 = q2_20087);
}
}
}
}
}
{ double e_20088 = 0.0;
for (; truthy(({ const bool t32265 = (e_20088 < 3.0); !t32265 ? Value(t32265) : ({ const Value t32264 = ({ const Value t32261 = a3_20084; !truthy(t32261) ? t32261 : Value(({ Value t32260 = element(a3_20084, 2.0); equal(t32260, k_20081); })); }); truthy(t32264) ? t32264 : ({ const Value t32263 = b_20085; !truthy(t32263) ? t32263 : Value(({ Value t32262 = element(b_20085, 2.0); equal(t32262, k_20081); })); }); }); })); (e_20088 = (e_20088 + 1.0))) {
(void)(k_20081 = Value(Jmod(num(add(k_20081, Value(1.0))), 4.0)));
} }
return k_20081;
}
// list5 79402
Value f2102(double gap3_20830, double k_20831, double share9_20832, Value fn_20833, Value a2_20711, Value b_20712, Value sd_20720, Value top3_20713, Value q2_20697) { Globals& G = *now_; 
{ double i_20834 = std::floor((num(a2_20711) / gap3_20830));
for (; ({ double t33729 = i_20834; (t33729 < (num(b_20712) / gap3_20830)); }); (i_20834 = (i_20834 + 1.0))) {
if (less(({ const Value t33730[] = {sd_20720, Value(k_20831), Value(i_20834)}; call(G.hash_268, undefined, t33730, uint32_t(3)); }), Value(share9_20832), 0)) {
{
double X_20835 = (num(({ double t33732 = i_20834; add(Value(t33732), ({ const Value t33731[] = {sd_20720, Value((k_20831 + 1.0)), Value(i_20834)}; call(G.hash_268, undefined, t33731, uint32_t(3)); })); })) * gap3_20830); Value t_20836 = ({ const Value t33733[] = {Value(X_20835)}; call(top3_20713, undefined, t33733, uint32_t(1)); });
if (((less(Value(X_20835), add(get(q2_20697, NM(60), SITE(21665)), Value(1.0)), 1) && (X_20835 < (num(get(q2_20697, NM(129), SITE(21666))) - 1.0))) && less(t_20836, Value(1.0), 1))) {
(void)({ const Value t33734[] = {Value(X_20835), t_20836, Value(i_20834)}; call(fn_20833, undefined, t33734, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 79600
Value w2121(const Call& c) { (void)c;   const Value c2_20930 = c.fn->held_()[0];  Value p_21029 = c[0]; Value x_21030 = c[1]; Value y_21031 = c[2]; Value k_21032 = c[3]; 
if (equal(get(p_21029, NM(152), SITE(21793)), TX(1952))) {
(void)f2119(p_21029, x_21030, y_21031, k_21032, (0.05 * num(k_21032)), 1.0, c2_20930);
}
return undefined;
}
// function 80344
Value w2184(const Call& c) { (void)c;   const Value loose3_21342 = c.fn->held_()[0]; const Value S44_21325 = c.fn->held_()[1];  Value q2_21419 = c[0]; 
return Value((less(get(q2_21419, NM(452), SITE(22299)), Value(0.3), 1) && !truthy(f2178(q2_21419, S44_21325))));
}
// lights 80524
Value f2232(Value K2_21560, Value time_21561) { Globals& G = *now_; 
Value out10_21562 = Value(array()); const Value t34799 = K2_21560; needObject(t34799); Value c2_21563 = get(t34799, NM(186), SITE(22417)); Value PX_21564 = get(t34799, NM(523), SITE(22418)); Value PY_21565 = get(t34799, NM(524), SITE(22419)); Value world_21566 = get(t34799, NM(515), SITE(22420)); Value css12_21567 = get(t34799, NM(479), SITE(22421)); Value mixc18_21568 = get(t34799, NM(480), SITE(22422)); Value L5_21569 = get(t34799, NM(207), SITE(22423)); Value near14_21570 = get(t34799, NM(450), SITE(22424)); Value f3_21571 = get(t34799, NM(116), SITE(22425)); Value dz_21572 = get(t34799, NM(517), SITE(22426)); Value BLACK23_21573 = get(t34799, NM(1235), SITE(22427)); Value box11_21574 = get(t34799, NM(488), SITE(22428)); Value right3_21575 = get(t34799, NM(526), SITE(22429)); Value smear_21576 = get(t34799, NM(618), SITE(22430)); Value kind3_21577 = ({ const Value t34805 = ({ const Value t34804 = ({ Value t34801; t34801 = ({ const Value t34802 = get(get(world_21566, NM(104), SITE(22431)), NM(98), SITE(22432)); if (t34802.none()) goto L34800; get(t34802, NM(83), SITE(22433)); }); L34800: t34801; }); truthy(t34804) ? t34804 : ({ Value t34803 = made(SHAPE(416), {TX(1964), TX(1964), TX(577), TX(1964)}); element(t34803, get(get(world_21566, NM(104), SITE(22434)), NM(80), SITE(22435))); }); }); truthy(t34805) ? t34805 : TX(1783); });
for (Walk t34806(near14_21570); t34806.next();) { Value i_21578 = t34806.now();
{
if (!equal(get(i_21578, NM(83), SITE(22436)), TX(616))) {
continue;
}
Value q2_21579 = ({ const Value t34807 = world_21566; ({ const Value t34808[] = {get(i_21578, NM(103), SITE(22437))}; invoke(t34807, NM(661), SITE(22438), t34808, uint32_t(1)); }); }); Value zf_21580 = add(({ const Value t34809[] = {q2_21579}; call(G.farOf_299, undefined, t34809, uint32_t(1)); }), Value(0.9)); double zn_21581 = (num(({ const Value t34810[] = {q2_21579}; call(G.nearOf_298, undefined, t34810, uint32_t(1)); })) - 0.7);
if ((({ Value t34812 = ({ const Value t34811[] = {add(get(i_21578, NM(103), SITE(22439)), Value(14.0)), zf_21580}; call(PX_21564, undefined, t34811, uint32_t(2)); }); less(t34812, Value((num(get(box11_21574, NM(7), SITE(22440))) - 60.0)), 0); }) || ({ Value t34814 = ({ const Value t34813[] = {Value((num(get(i_21578, NM(103), SITE(22441))) - 14.0)), zf_21580}; call(PX_21564, undefined, t34813, uint32_t(2)); }); less(t34814, add(right3_21575, Value(60.0)), 1); }))) {
continue;
}
const Value t34815 = listOf(f58(i_21578, time_21561, get(world_21566, NM(104), SITE(22442)))); Value now5_21582 = element(t34815, 0.0);

if (equal(kind3_21577, TX(1783))) {
{
(void)f2234(zf_21580, Value((num(get(i_21578, NM(103), SITE(22443))) - 9.0)), 3.0, 0.0, out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
(void)f2234(Value(zn_21581), Value((num(get(i_21578, NM(103), SITE(22444))) - 9.4)), 3.0, 0.0, out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
}
} else {
{
(void)f2234(zf_21580, add(get(i_21578, NM(103), SITE(22445)), Value(9.0)), 5.2, (-2.4), out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
(void)f2234(Value(zn_21581), Value((num(get(i_21578, NM(103), SITE(22446))) - 10.0)), 3.0, 0.0, out10_21562, f3_21571, dz_21572, PX_21564, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, BLACK23_21573, now5_21582);
}
}
}
}
return out10_21562;
}
// far_2 86374
Value f2551(Value q2_24527, Box* L5_22237, Value z_24505, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ const Value t42637[] = {({ const Value t42638[] = {q2_24527, get(L5_22237->v, NM(349), SITE(27010)), Value((0.3 * num(get(L5_22237->v, NM(68), SITE(27011)))))}; call(G.mixc3_2579, undefined, t42638, uint32_t(3)); }), get(L5_22237->v, NM(506), SITE(27012)), Value((less(z_24505, Value(52.0), 1) ? f2609(z_24505, st6_22182, here3_22207) : 0.0))}; call(G.mixc3_2579, undefined, t42637, uint32_t(3)); });
}
// lobe2 86411
Value f2561(Value x_24555, double y_24556, Value dir_24557, double R6_24558, double h5_24559, double turn9_24560, double a2_24561, Value own10_24562, Box* c2_22179) { Globals& G = *now_; 
if ((a2_24561 < 0.004)) {
return undefined;
}
(void)({ const Value t42665 = c2_22179->v; invoke(t42665, NM(35), SITE(27024), nullptr, uint32_t(0)); });
(void)({ const Value t42666 = c2_22179->v; ({ const Value t42667[] = {x_24555, Value(y_24556)}; invoke(t42666, NM(187), SITE(27025), t42667, uint32_t(2)); }); });
(void)({ const Value t42668 = c2_22179->v; ({ const Value t42669[] = {dir_24557, Value(1.0)}; invoke(t42668, NM(188), SITE(27026), t42669, uint32_t(2)); }); });
(void)({ const Value t42670 = c2_22179->v; ({ const Value t42671[] = {Value(turn9_24560)}; invoke(t42670, NM(279), SITE(27027), t42671, uint32_t(1)); }); });
(void)({ const Value t42672 = c2_22179->v; ({ const Value t42673[] = {Value((R6_24558 / 2.0)), Value(h5_24559)}; invoke(t42672, NM(188), SITE(27028), t42673, uint32_t(2)); }); });
Value g_24563 = ({ const Value t42674 = c2_22179->v; ({ const Value t42675[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42674, NM(44), SITE(27029), t42675, uint32_t(6)); }); });
for (Walk t42676(G.BEAM_2644); t42676.next();) { const Value t42677 = listOf(t42676.now()); Value t_24564 = element(t42677, 0.0); Value q2_24565 = element(t42677, 1.0);
(void)({ const Value t42678 = g_24563; ({ const Value t42679[] = {t_24564, ({ const Value t42680[] = {G.LAMP4_2657, Value((a2_24561 * num(q2_24565)))}; call(G.css2_2578, undefined, t42680, uint32_t(2)); })}; invoke(t42678, NM(45), SITE(27030), t42679, uint32_t(2)); }); });
}
(void)({ const Value t42681 = g_24563; set(c2_22179->v, NM(27), t42681, SITE(27031)); t42681; });
if (!truthy(own10_24562)) {
{
(void)({ const Value t42682 = c2_22179->v; invoke(t42682, NM(119), SITE(27032), nullptr, uint32_t(0)); });
(void)({ const Value t42683 = c2_22179->v; ({ const Value t42684[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42683, NM(120), SITE(27033), t42684, uint32_t(4)); }); });
}
}
(void)({ const Value t42685 = c2_22179->v; invoke(t42685, NM(204), SITE(27034), nullptr, uint32_t(0)); });
(void)({ const Value t42686 = c2_22179->v; invoke(t42686, NM(40), SITE(27035), nullptr, uint32_t(0)); });
return undefined;
}
// verge5 86569
Value f2569(Value R03_24606, Value world_22181, Value V5_22319, Box* X0_22315, double dX_22314, double M7_22317, Value bridges_22332, Box* tunnels_22333, Box* near14_22331, Box* smear_22281, Box* RG_22193, Box* stop2_22335, Box* f3_22200, Box* bot_22213, Box* yh_22212, Box* dz_22192, Box* bare6_22228, Box* white2_22231, Value rested_22398, Value N__22321, Value P15_22318, Box* X1_22316, Box* s2_22202, Value off3_22190, Box* frost_22270, Box* L5_22237, Box* dry6_22271, Box* now5_22262, Box* ground9_22273, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* eye5_22208, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* WX_22238, Box* pale2_22275, Box* autumn2_22227, Box* rock3_22274, Box* line10_22276, Box* LEAFS2_22265, Box* stations_22334, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* H0_22209, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287, Box* snowy7_22269, Box* LIT6_22322, Box* rests_22183, Box* SOFT11_22240, Box* note2_22285, Box* gone__22195, Box* mo_22186, Box* need3_22245, Box* facing_22224, Box* w_22184) { Globals& G = *now_; 
Value q2_24608 = ({ const Value t42829[] = {Value(((num(smear_22281->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42829, uint32_t(1)); }); Value RR_24609 = element(RG_22193->v, R03_24606); bool town2_24610 = (!!truthy(get(RR_24609, NM(462), SITE(27105))) && !truthy(get(RR_24609, NM(142), SITE(27106)))); Value open__24611 = (truthy(({ const bool t42830 = town2_24610; !t42830 ? Value(t42830) : stop2_22335->v; })) ? add(get(G.STOP_1423, NM(123), SITE(27107)), Value(40.0)) : Value(0.0)); double zb__24612 = (Jmax(3.0, ({ double t42831 = (3.9 * num(f3_22200->v)); (t42831 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); })) - num(dz_22192->v)); Value side__24613 = (town2_24610 ? ({ const Value t42832[] = {({ Obj* t42833 = object(4); copyInto(t42833, f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); t42833->put(NM(450), near14_22331->v); t42833->put(NM(1414), Value(({ Value t42835 = ({ const Value t42834[] = {Value((1.4 - (num(bare6_22228->v) * 2.0)))}; call(G.clamp4_264, undefined, t42834, uint32_t(1)); }); (num(t42835) * (1.0 - num(white2_22231->v))); }))); t42833->put(NM(1594), Value(function(w2571, "parked", 2, {rested_22398, world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0)}, 2))); Value{t42833}; }), made(SHAPE(490), {N__22321, P15_22318, X0_22315->v, Value(dX_22314), Value(M7_22317)}), (truthy(open__24611) ? listed({listed({Value((num(get(stop2_22335->v, NM(103), SITE(27108))) - num(open__24611))), add(get(stop2_22335->v, NM(103), SITE(27109)), open__24611)})}) : Value(array()))}; construct(G.Townside_1577, t42832, uint32_t(3)); }) : null); Value some__24615 = ({ const Value t42840 = ({ const Value t42839 = ({ const Value t42838 = ({ const Value t42837 = ({ const bool t42836 = !town2_24610; t42836 ? Value(t42836) : open__24611; }); truthy(t42837) ? t42837 : get(side__24613, NM(211), SITE(27110)); }); truthy(t42838) ? t42838 : Value(!equal(lengthOf(get(side__24613, NM(329), SITE(27111)), SITE(27112)), Value(1.0))); }); truthy(t42839) ? t42839 : Value(less(element(element(get(side__24613, NM(329), SITE(27113)), 0.0), 0.0), X0_22315->v, 1)); }); truthy(t42840) ? t42840 : Value(less(element(element(get(side__24613, NM(329), SITE(27114)), 0.0), 1.0), X1_22316->v, 0)); }); bool dryland_24616 = !!truthy(get(RR_24609, NM(719), SITE(27115))); bool stony_24617 = ((!!truthy(get(RR_24609, NM(1555), SITE(27116))) || dryland_24616) || !!truthy(get(RR_24609, NM(1395), SITE(27117)))); double zA_24618 = ((num(f2635(s2_22202->v, world_22181)) - 0.9) - num(off3_22190)); double summer3_24619 = (1.0 - num(bare6_22228->v)); bool mow_24620 = ((equal(get(get(world_22181, NM(104), SITE(27118)), NM(80), SITE(27119)), TX(56)) || equal(get(get(world_22181, NM(104), SITE(27120)), NM(80), SITE(27121)), TX(49))) && !stony_24617);
Value leaf4_24621 = f2607(f2602(({ const Value t42841 = L5_22237->v; ({ const Value t42842[] = {f2608(({ const Value t42843 = f2603(get(RR_24609, NM(1537), SITE(27122)), doy_22226); truthy(t42843) ? t42843 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22181, bare6_22228, doy_22226, here3_22207)}; invoke(t42841, NM(193), SITE(27123), t42842, uint32_t(1)); }); }), L5_22237), undefined, snowy7_22269, white2_22231); Value lo_24622 = ({ const Value t42844[] = {leaf4_24621, ground9_22273->v, Value(0.35)}; call(G.mixc3_2579, undefined, t42844, uint32_t(3)); }); Value blade_24623 = Value(array());
if (truthy(({ const bool t42845 = town2_24610; !t42845 ? Value(t42845) : lengthOf(get(side__24613, NM(329), SITE(27124)), SITE(27125)); }))) {
{
Value own__24644 = f2603(({ const Value t42846 = get(RR_24609, NM(1533), SITE(27126)); !t42846.none() ? t42846 : get(get(world_22181, NM(104), SITE(27127)), NM(1533), SITE(27128)); }), doy_22226); Value floor__24645 = (truthy(({ const Value t42847 = global(NM(122), SITE(27129)); ({ const Value t42848[] = {own__24644}; invoke(t42847, NM(773), SITE(27130), t42848, uint32_t(1)); }); })) ? own__24644 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42849 = side__24613; ({ const Value t42850[] = {made(SHAPE(491), {Value(zb__24612), floor__24645, f2336(frost_22270, L5_22237, snowy7_22269, white2_22231), ground9_22273->v, Value((({ Value t42855 = ({ const Value t42851 = global(NM(14), SITE(27131)); ({ Arr* t42852 = array(1); spread(t42852, floor__24645); const Value t42852r = invoke(t42851, NM(130), SITE(27132), t42852->a, uint32_t(t42852->n)); keep(t42852); t42852r; }); }); (num(t42855) - num(({ const Value t42853 = global(NM(14), SITE(27133)); ({ Arr* t42854 = array(1); spread(t42854, floor__24645); const Value t42854r = invoke(t42853, NM(134), SITE(27134), t42854->a, uint32_t(t42854->n)); keep(t42854); t42854r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42856[] = {Value(((num(smear_22281->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42856, uint32_t(1)); }))))})}; invoke(t42849, NM(175), SITE(27135), t42850, uint32_t(1)); }); });
}
}
if (town2_24610) {
(void)({ double t42859 = (num(f2635(s2_22202->v, world_22181)) - 0.1); double t42860 = ({ double t42858 = (7.0 - num(dz_22192->v)); Jmax(t42858, (({ double t42857 = (4.6 * num(f3_22200->v)); (t42857 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); }) - num(dz_22192->v))); }); Value t42861 = get(world_22181, NM(42), SITE(27136)); f2339(Value(t42859), Value(t42860), t42861, get(world_22181, NM(42), SITE(27137)), near14_22331, box11_22180, right3_22214, c2_22179, tone3_22280, line10_22276, L5_22237, airy2_22278, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, frost_22270, snowy7_22269, white2_22231, ground9_22273, st6_22182, here3_22207); });
}
if (town2_24610) {
{
for (Walk t42862(near14_22331->v); t42862.next();) { Value i_24646 = t42862.now();
if ((equal(get(i_24646, NM(83), SITE(27138)), TX(486)) && !truthy(get(i_24646, NM(459), SITE(27139))))) {
(void)f2300(i_24646, true, LIT6_22322, c2_22179, dz_22192, f3_22200, PX_22215, PY_22216, yh_22212, carX_22210, near14_22331, X0_22315, X1_22316, L5_22237, s2_22202, H0_22209, doy_22226, world_22181, now5_22262, RG_22193);
}
}
(void)f2567(rested_22398, X0_22315, X1_22316, near14_22331, f3_22200, dz_22192, smear_22281, PX_22215, PY_22216, world_22181, L5_22237, line10_22276, c2_22179, box11_22180, glare2_22254, land3_22197, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226, rests_22183, airy2_22278, tone3_22280, SOFT11_22240, herd_22408, time_22194, dust2_22409, veh_22452, turn8_22196, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, carX_22210, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, vel_22188, k_22199, bot_22213, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, thick_22256, win3_22259, hour_22255, dew_22283, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, ride6_22450, lives_22400, animal_22406, headlamp_22454, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
double z0_24625 = zA_24618; double zMin_24626 = Jmax(8.5, (({ double t42863 = (num(eye5_22208->v) * num(f3_22200->v)); (t42863 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); }) - 1.0));
if (truthy(some__24615)) {
{ double e_24648 = 0.0;
for (; (e_24648 < 12.0); (e_24648 = (e_24648 + 1.0))) {
{
double z2_24649 = f2575(e_24648, z0_24625); double m4_24650 = (num(f3_22200->v) / num(add(Value(z2_24649), dz_22192->v))); const Value t42865 = listOf(f2574(z2_24649, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24651 = element(t42865, 0.0); Value b2_24652 = element(t42865, 1.0);
if ((less(add(Value(z2_24649), dz_22192->v), Value(zMin_24626), 0) || (less(add(Value(z2_24649), dz_22192->v), Value(19.0), 0) && less(dz_22192->v, Value(0.0), 1)))) {
continue;
}
double gap3_24653 = ((dryland_24616 ? 2.2 : (stony_24617 ? 1.0 : 0.62)) * ((e_24648 > 4.0) ? 0.82 : 1.0)); double i0_24654 = std::floor((num(a3_24651) / gap3_24653)); double i1_24655 = std::ceil((num(b2_24652) / gap3_24653));
if ((less(q2_24608, Value(0.97), 0) && !truthy(get(RR_24609, NM(1395), SITE(27140))))) {
{
for (Walk t42866(listed({Value(0.0), Value(1.0)})); t42866.next();) { Value two11_24656 = t42866.now();
{
(void)({ const Value t42867 = c2_22179->v; invoke(t42867, NM(119), SITE(27141), nullptr, uint32_t(0)); });
{ double i_24657 = i0_24654;
for (; (i_24657 <= i1_24655); (i_24657 = (i_24657 + 1.0))) {
{
Value r4_24658 = ({ const Value t42869[] = {get(world_22181, NM(516), SITE(27142)), Value((700.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42869, uint32_t(3)); }); double some2_24659 = (dryland_24616 ? 0.5 : (stony_24617 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42870[] = {get(world_22181, NM(516), SITE(27143)), Value((704.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42870, uint32_t(3)); }), Value(0.5), 0))), two11_24656) || less(r4_24658, Value(some2_24659), 1)) || ((mow_24620 && (e_24648 > 2.0)) && less(({ const Value t42871[] = {get(world_22181, NM(516), SITE(27144)), Value((708.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42871, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24660 = (({ double t42872 = i_24657; (t42872 + (num(r4_24658) / some2_24659)); }) * gap3_24653);
if (f2570(X_24660, z2_24649, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) {
continue;
}
double zi_24661 = ((e_24648 > 2.0) ? (z2_24649 * (1.0 - (0.11 * num(({ const Value t42873[] = {get(world_22181, NM(516), SITE(27145)), Value(703.0), Value(i_24657)}; call(G.hash_268, undefined, t42873, uint32_t(3)); }))))) : z2_24649); Value x_24662 = f2590(Value(X_24660), Value(zi_24661), carX_22210, s2_22202, f3_22200, dz_22192); double y_24663 = (f2591(({ const Value t42874 = world_22181; ({ const Value t42875[] = {Value(X_24660)}; invoke(t42874, NM(42), SITE(27146), t42875, uint32_t(1)); }); }), Value(zi_24661), yh_22212, H0_22209, f3_22200, dz_22192) + 1.5); double t_24664 = (((0.12 + (0.34 * Jpow(num(({ const Value t42876[] = {get(world_22181, NM(516), SITE(27147)), Value((706.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42876, uint32_t(3)); })), 1.6))) * m4_24650) * (dryland_24616 ? 1.2 : 1.0)); double sway2_24665 = ({ double t42879 = (truthy(WX_22238->v) ? (num(({ const Value t42877 = WX_22238->v; ({ const Value t42878[] = {Value(X_24660), Value(i_24657)}; invoke(t42877, NM(1537), SITE(27148), t42878, uint32_t(2)); }); })) * t_24664) : 0.0); (t42879 - (num(q2_24608) * 10.0)); }); double nb_24666 = (3.0 + double(i32((i_24657 * 7.0)) & i32(3.0)));
{ double j_24667 = 0.0;
for (; (j_24667 < nb_24666); (j_24667 = (j_24667 + 1.0))) {
{
Value u_24668 = ({ const Value t42881[] = {Value(i_24657), Value(j_24667), Value(e_24648)}; call(G.hash_268, undefined, t42881, uint32_t(3)); }); Value X12_24669 = add(x_24662, Value(((((num(u_24668) - 0.5) * gap3_24653) * m4_24650) * 0.7))); double T7_24670 = (t_24664 * (0.55 + (0.6 * num(({ const Value t42882[] = {Value(i_24657), Value(j_24667), Value(9.0)}; call(G.hash_268, undefined, t42882, uint32_t(3)); })))));
(void)({ const Value t42883 = c2_22179->v; ({ const Value t42884[] = {X12_24669, Value(y_24663)}; invoke(t42883, NM(326), SITE(27149), t42884, uint32_t(2)); }); });
(void)({ const Value t42885 = c2_22179->v; ({ const Value t42886[] = {X12_24669, Value((y_24663 - (T7_24670 * 0.7))), ({ Value t42887 = add(X12_24669, Value(sway2_24665)); add(t42887, Value(((num(u_24668) - 0.5) * 5.0))); }), Value((y_24663 - T7_24670))}; invoke(t42885, NM(327), SITE(27150), t42886, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42892 = c2_22179->v; ({ const Value t42891 = ({ const Value t42888[] = {(truthy(two11_24656) ? leaf4_24621 : ({ const Value t42889[] = {leaf4_24621, (truthy(double(i32(e_24648) & i32(1.0))) ? G.BLACK8_2658 : pale2_22275->v), Value((truthy(double(i32(e_24648) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2579, undefined, t42889, uint32_t(3)); })), Value(({ double t42890 = (0.6 + (0.3 * num(get(L5_22237->v, NM(502), SITE(27151))))); (t42890 * (1.0 - num(q2_24608))); }))}; call(G.css2_2578, undefined, t42888, uint32_t(2)); }); set(t42892, NM(289), t42891, SITE(27152)); t42891; }); });
(void)({ const double t42893 = 1.0; set(c2_22179->v, NM(290), Value(t42893), SITE(27153)); t42893; });
(void)({ const Value t42894 = c2_22179->v; invoke(t42894, NM(291), SITE(27154), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24608, Value(0.03), 1)) {
{
(void)({ const Value t42895 = c2_22179->v; invoke(t42895, NM(119), SITE(27155), nullptr, uint32_t(0)); });
double g2_24671 = (gap3_24653 * 2.2);
{ double i_24672 = std::floor(((num(a3_24651) - num(smear_22281->v)) / g2_24671));
for (; ({ double t42897 = i_24672; (t42897 <= ((num(b2_24652) / g2_24671) + 1.0)); }); (i_24672 = (i_24672 + 1.0))) {
{
Value r4_24673 = ({ const Value t42898[] = {get(world_22181, NM(516), SITE(27156)), Value((712.0 + e_24648)), Value(i_24672)}; call(G.hash_268, undefined, t42898, uint32_t(3)); });
if (less(r4_24673, Value(0.8), 1)) {
continue;
}
double X_24674 = (({ double t42899 = i_24672; (t42899 + (num(r4_24673) / 0.8)); }) * g2_24671);
if (f2570(X_24674, z2_24649, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) {
continue;
}
double y_24675 = ({ double t42903 = f2591(({ const Value t42900 = world_22181; ({ const Value t42901[] = {Value(X_24674)}; invoke(t42900, NM(42), SITE(27157), t42901, uint32_t(1)); }); }), Value(z2_24649), yh_22212, H0_22209, f3_22200, dz_22192); (t42903 - ((0.08 + (0.3 * num(({ const Value t42902[] = {get(world_22181, NM(516), SITE(27158)), Value((718.0 + e_24648)), Value(i_24672)}; call(G.hash_268, undefined, t42902, uint32_t(3)); })))) * m4_24650)); }); double W9_24676 = (num(smear_22281->v) * (0.5 + (0.72 * num(({ const Value t42904[] = {get(world_22181, NM(516), SITE(27159)), Value((719.0 + e_24648)), Value(i_24672)}; call(G.hash_268, undefined, t42904, uint32_t(3)); })))));
(void)({ const Value t42905 = c2_22179->v; ({ const Value t42906[] = {f2590(Value((X_24674 - W9_24676)), Value(z2_24649), carX_22210, s2_22202, f3_22200, dz_22192), Value((y_24675 - (({ Value t42911 = ({ const Value t42907 = world_22181; ({ const Value t42908[] = {Value((X_24674 - W9_24676))}; invoke(t42907, NM(42), SITE(27160), t42908, uint32_t(1)); }); }); (num(t42911) - num(({ const Value t42909 = world_22181; ({ const Value t42910[] = {Value(X_24674)}; invoke(t42909, NM(42), SITE(27161), t42910, uint32_t(1)); }); }))); }) * m4_24650)))}; invoke(t42905, NM(326), SITE(27162), t42906, uint32_t(2)); }); });
(void)({ const Value t42912 = c2_22179->v; ({ const Value t42913[] = {f2590(Value((X_24674 + W9_24676)), Value(z2_24649), carX_22210, s2_22202, f3_22200, dz_22192), Value((y_24675 - (({ Value t42918 = ({ const Value t42914 = world_22181; ({ const Value t42915[] = {Value((X_24674 + W9_24676))}; invoke(t42914, NM(42), SITE(27163), t42915, uint32_t(1)); }); }); (num(t42918) - num(({ const Value t42916 = world_22181; ({ const Value t42917[] = {Value(X_24674)}; invoke(t42916, NM(42), SITE(27164), t42917, uint32_t(1)); }); }))); }) * m4_24650)))}; invoke(t42912, NM(276), SITE(27165), t42913, uint32_t(2)); }); });
}
} }
(void)({ Value t42922 = c2_22179->v; ({ const Value t42921 = ({ const Value t42919[] = {(truthy(double(i32(e_24648) & i32(1.0))) ? leaf4_24621 : lo_24622), Value(({ double t42920 = (0.62 * num(q2_24608)); (t42920 * (0.4 + (0.6 * Jmax(num(get(L5_22237->v, NM(502), SITE(27166))), 0.35)))); }))}; call(G.css2_2578, undefined, t42919, uint32_t(2)); }); set(t42922, NM(289), t42921, SITE(27167)); t42921; }); });
(void)({ const double t42923 = 1.5; set(c2_22179->v, NM(290), Value(t42923), SITE(27168)); t42923; });
(void)({ const Value t42924 = c2_22179->v; invoke(t42924, NM(291), SITE(27169), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42931 = ({ const Value t42930 = ({ const Value t42929 = ({ const Value t42928 = ({ const Value t42927 = ({ const Value t42926 = ({ const Value t42925 = some__24615; !truthy(t42925) ? t42925 : Value(!dryland_24616); }); !truthy(t42926) ? t42926 : Value(!truthy(get(RR_24609, NM(1395), SITE(27170)))); }); !truthy(t42927) ? t42927 : Value(less(white2_22231->v, Value(0.15), 0)); }); !truthy(t42928) ? t42928 : Value((summer3_24619 > 0.3)); }); !truthy(t42929) ? t42929 : Value(less(autumn2_22227->v, Value(0.7), 0)); }); !truthy(t42930) ? t42930 : Value(less(q2_24608, Value(0.55), 0)); }); !truthy(t42931) ? t42931 : Value(less(get(L5_22237->v, NM(65), SITE(27171)), Value(0.99), 0)); }))) {
{
Value cols3_24677 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24678 = 0.0;
for (; (e_24678 < 9.0); (e_24678 = (e_24678 + 1.0))) {
{
double z2_24679 = ((e_24678 < 3.0) ? ((zA_24618 - 1.0) - (e_24678 * 2.0)) : (f2575((e_24678 + 2.0), z0_24625) - 0.3));
if (less(add(Value(z2_24679), dz_22192->v), Value(zMin_24626), 0)) {
break;
}
double m4_24680 = (num(f3_22200->v) / num(add(Value(z2_24679), dz_22192->v))); const Value t42933 = listOf(f2574(z2_24679, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24681 = element(t42933, 0.0); Value b2_24682 = element(t42933, 1.0);
{ double i_24683 = std::floor((num(a3_24681) / 1.3));
for (; ({ double t42935 = i_24683; (t42935 < (num(b2_24682) / 1.3)); }); (i_24683 = (i_24683 + 1.0))) {
{
Value r4_24684 = ({ const Value t42936[] = {get(world_22181, NM(516), SITE(27172)), Value((724.0 + e_24678)), Value(i_24683)}; call(G.hash_268, undefined, t42936, uint32_t(3)); }); double X_24685 = (num(add(Value(i_24683), r4_24684)) * 1.3);
if ((less(r4_24684, Value(({ double t42939 = (0.1 + (0.4 * num(({ const Value t42937[] = {get(world_22181, NM(516), SITE(27173)), Value(727.0), Value((X_24685 / 60.0))}; call(G.noise_269, undefined, t42937, uint32_t(3)); })))); (t42939 * num(({ const Value t42938 = get(RR_24609, NM(1414), SITE(27174)); !t42938.none() ? t42938 : Value(1.0); }))); })), 1) || f2570(X_24685, z2_24679, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335))) {
continue;
}
(void)({ Value t42949 = c2_22179->v; ({ const Value t42948 = ({ const Value t42940[] = {({ const Value t42941 = L5_22237->v; ({ const Value t42942[] = {element(cols3_24677, double(i32(num(({ double t42945 = ((num(({ const Value t42943[] = {get(world_22181, NM(516), SITE(27175)), Value(728.0), Value((X_24685 / 90.0))}; call(G.noise_269, undefined, t42943, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42945), ({ const Value t42944[] = {get(world_22181, NM(516), SITE(27176)), Value(729.0), Value(i_24683)}; call(G.hash_268, undefined, t42944, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42941, NM(193), SITE(27177), t42942, uint32_t(1)); }); }), Value(({ double t42947 = (0.9 * (1.0 - (num(q2_24608) / 0.55))); (t42947 * (1.0 - num(({ const Value t42946[] = {get(L5_22237->v, NM(65), SITE(27178)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42946, uint32_t(3)); })))); }))}; call(G.css2_2578, undefined, t42940, uint32_t(2)); }); set(t42949, NM(27), t42948, SITE(27179)); t42948; }); });
Value x_24686 = f2590(Value(X_24685), Value(z2_24679), carX_22210, s2_22202, f3_22200, dz_22192); double y_24687 = f2591(({ const Value t42950 = world_22181; ({ const Value t42951[] = {Value(X_24685)}; invoke(t42950, NM(42), SITE(27180), t42951, uint32_t(1)); }); }), Value(z2_24679), yh_22212, H0_22209, f3_22200, dz_22192); double up6_24688 = ((0.22 + (((e_24678 < 3.0) ? 0.4 : 0.2) * num(r4_24684))) * m4_24680);
if (((m4_24680 > 16.0) && less(q2_24608, Value(0.3), 0))) {
{
(void)({ const Value t42952 = c2_22179->v; invoke(t42952, NM(119), SITE(27181), nullptr, uint32_t(0)); });
(void)({ const Value t42953 = c2_22179->v; ({ const Value t42954[] = {add(x_24686, Value(((num(r4_24684) - 0.3) * 5.0))), Value(y_24687)}; invoke(t42953, NM(326), SITE(27182), t42954, uint32_t(2)); }); });
(void)({ const Value t42955 = c2_22179->v; ({ const Value t42956[] = {x_24686, Value((y_24687 - (up6_24688 * 0.5))), x_24686, Value((y_24687 - up6_24688))}; invoke(t42955, NM(327), SITE(27183), t42956, uint32_t(4)); }); });
(void)({ Value t42959 = c2_22179->v; ({ const Value t42958 = ({ const Value t42957[] = {lo_24622, Value(0.8)}; call(G.css2_2578, undefined, t42957, uint32_t(2)); }); set(t42959, NM(289), t42958, SITE(27184)); t42958; }); });
(void)({ const double t42960 = 1.0; set(c2_22179->v, NM(290), Value(t42960), SITE(27185)); t42960; });
(void)({ const Value t42961 = c2_22179->v; invoke(t42961, NM(291), SITE(27186), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42962 = c2_22179->v; invoke(t42962, NM(119), SITE(27187), nullptr, uint32_t(0)); });
(void)({ const Value t42963 = c2_22179->v; ({ const Value t42964[] = {x_24686, Value((y_24687 - up6_24688)), Value(Jmax(1.3, (0.055 * m4_24680))), Value(0.0), Value(G.TAU35_2641)}; invoke(t42963, NM(275), SITE(27188), t42964, uint32_t(5)); }); });
(void)({ const Value t42965 = c2_22179->v; invoke(t42965, NM(204), SITE(27189), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42966 = stony_24617; !t42966 ? Value(t42966) : some__24615; }))) {
{
Value tops2_24689 = Value(array());
(void)({ const Value t42967 = c2_22179->v; invoke(t42967, NM(119), SITE(27190), nullptr, uint32_t(0)); });
{ double e_24690 = 0.0;
for (; (e_24690 < 7.0); (e_24690 = (e_24690 + 1.0))) {
{
double z2_24691 = ((e_24690 < 3.0) ? ((zA_24618 - 0.6) - (e_24690 * 2.1)) : (f2575((e_24690 + 3.0), z0_24625) - 0.5));
if (less(add(Value(z2_24691), dz_22192->v), Value(zMin_24626), 0)) {
break;
}
double m4_24692 = (num(f3_22200->v) / num(add(Value(z2_24691), dz_22192->v))); const Value t42969 = listOf(f2574(z2_24691, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24693 = element(t42969, 0.0); Value b2_24694 = element(t42969, 1.0);
{ double i_24695 = std::floor((num(a3_24693) / 2.3));
for (; ({ double t42971 = i_24695; (t42971 < (num(b2_24694) / 2.3)); }); (i_24695 = (i_24695 + 1.0))) {
{
Value r4_24696 = ({ const Value t42972[] = {get(world_22181, NM(516), SITE(27191)), Value((734.0 + e_24690)), Value(i_24695)}; call(G.hash_268, undefined, t42972, uint32_t(3)); }); double X_24697 = (num(add(Value(i_24695), r4_24696)) * 2.3);
if ((less(r4_24696, Value(0.45), 1) || f2570(X_24697, z2_24691, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335))) {
continue;
}
Value x_24698 = f2590(Value(X_24697), Value(z2_24691), carX_22210, s2_22202, f3_22200, dz_22192); double y_24699 = (f2591(({ const Value t42973 = world_22181; ({ const Value t42974[] = {Value(X_24697)}; invoke(t42973, NM(42), SITE(27192), t42974, uint32_t(1)); }); }), Value(z2_24691), yh_22212, H0_22209, f3_22200, dz_22192) + 1.0); double u_24700 = (((0.12 + (((0.8 * num(r4_24696)) * num(r4_24696)) * 2.0)) * m4_24692) * 0.6); double W9_24701 = (u_24700 + ((num(smear_22281->v) * m4_24692) * 0.25));
if ((u_24700 > 1.0)) {
(void)({ const Value t42975 = tops2_24689; ({ const Value t42976[] = {x_24698, Value(y_24699), Value(u_24700), Value(W9_24701)}; invoke(t42975, NM(2), SITE(27193), t42976, uint32_t(4)); }); });
}
(void)({ const Value t42977 = c2_22179->v; ({ const Value t42978[] = {Value((num(x_24698) - W9_24701)), Value(y_24699)}; invoke(t42977, NM(326), SITE(27194), t42978, uint32_t(2)); }); });
(void)({ const Value t42979 = c2_22179->v; ({ const Value t42980[] = {Value((num(x_24698) - (W9_24701 * 0.6))), Value((y_24699 - (u_24700 * 0.75)))}; invoke(t42979, NM(276), SITE(27195), t42980, uint32_t(2)); }); });
(void)({ const Value t42981 = c2_22179->v; ({ const Value t42982[] = {add(x_24698, Value((W9_24701 * 0.3))), Value((y_24699 - (u_24700 * 0.9)))}; invoke(t42981, NM(276), SITE(27196), t42982, uint32_t(2)); }); });
(void)({ const Value t42983 = c2_22179->v; ({ const Value t42984[] = {add(x_24698, Value(W9_24701)), Value((y_24699 - (u_24700 * 0.2)))}; invoke(t42983, NM(276), SITE(27197), t42984, uint32_t(2)); }); });
(void)({ const Value t42985 = c2_22179->v; ({ const Value t42986[] = {add(x_24698, Value((W9_24701 * 0.9))), Value(y_24699)}; invoke(t42985, NM(276), SITE(27198), t42986, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42990 = c2_22179->v; ({ const Value t42989 = ({ const Value t42987[] = {({ const Value t42988[] = {rock3_22274->v, G.BLACK8_2658, Value(0.16)}; call(G.mixc3_2579, undefined, t42988, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24608))))}; call(G.css2_2578, undefined, t42987, uint32_t(2)); }); set(t42990, NM(27), t42989, SITE(27199)); t42989; }); });
(void)({ const Value t42991 = c2_22179->v; invoke(t42991, NM(204), SITE(27200), nullptr, uint32_t(0)); });
(void)({ Value t42994 = c2_22179->v; ({ const Value t42993 = ({ const Value t42992[] = {line10_22276->v, Value((0.35 * (1.0 - num(q2_24608))))}; call(G.css2_2578, undefined, t42992, uint32_t(2)); }); set(t42994, NM(289), t42993, SITE(27201)); t42993; }); });
(void)({ const double t42995 = 0.8; set(c2_22179->v, NM(290), Value(t42995), SITE(27202)); t42995; });
(void)({ const Value t42996 = c2_22179->v; invoke(t42996, NM(291), SITE(27203), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24689, SITE(27204)))) {
{
(void)({ const Value t42997 = c2_22179->v; invoke(t42997, NM(119), SITE(27205), nullptr, uint32_t(0)); });
{ double i_24702 = 0.0;
for (; ({ double t42999 = i_24702; less(Value(t42999), lengthOf(tops2_24689, SITE(27206)), 0); }); (void)(i_24702 = (i_24702 + 4.0))) {
{
Value x_24703 = element(tops2_24689, i_24702); Value y_24704 = element(tops2_24689, (i_24702 + 1.0)); Value u_24705 = element(tops2_24689, (i_24702 + 2.0)); Value W9_24706 = element(tops2_24689, (i_24702 + 3.0));
(void)({ const Value t43000 = c2_22179->v; ({ const Value t43001[] = {Value((num(x_24703) - (num(W9_24706) * 0.6))), Value((num(y_24704) - (num(u_24705) * 0.75)))}; invoke(t43000, NM(326), SITE(27207), t43001, uint32_t(2)); }); });
(void)({ const Value t43002 = c2_22179->v; ({ const Value t43003[] = {add(x_24703, Value((num(W9_24706) * 0.3))), Value((num(y_24704) - (num(u_24705) * 0.9)))}; invoke(t43002, NM(276), SITE(27208), t43003, uint32_t(2)); }); });
(void)({ const Value t43004 = c2_22179->v; ({ const Value t43005[] = {add(x_24703, W9_24706), Value((num(y_24704) - (num(u_24705) * 0.2)))}; invoke(t43004, NM(276), SITE(27209), t43005, uint32_t(2)); }); });
(void)({ const Value t43006 = c2_22179->v; ({ const Value t43007[] = {add(x_24703, Value((num(W9_24706) * 0.25))), Value((num(y_24704) - (num(u_24705) * 0.52)))}; invoke(t43006, NM(276), SITE(27210), t43007, uint32_t(2)); }); });
(void)({ const Value t43008 = c2_22179->v; ({ const Value t43009[] = {Value((num(x_24703) - (num(W9_24706) * 0.55))), Value((num(y_24704) - (num(u_24705) * 0.5)))}; invoke(t43008, NM(276), SITE(27211), t43009, uint32_t(2)); }); });
(void)({ const Value t43010 = c2_22179->v; invoke(t43010, NM(277), SITE(27212), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t43014 = c2_22179->v; ({ const Value t43013 = ({ const Value t43011[] = {({ const Value t43012[] = {rock3_22274->v, pale2_22275->v, Value((0.13 + (0.15 * num(get(L5_22237->v, NM(502), SITE(27213))))))}; call(G.mixc3_2579, undefined, t43012, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24608))))}; call(G.css2_2578, undefined, t43011, uint32_t(2)); }); set(t43014, NM(27), t43013, SITE(27214)); t43013; }); });
(void)({ const Value t43015 = c2_22179->v; invoke(t43015, NM(204), SITE(27215), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t43017 = ({ const Value t43016 = get(RR_24609, NM(450), SITE(27216)); !truthy(t43016) ? t43016 : Value(!town2_24610); }); !truthy(t43017) ? t43017 : Value(less(q2_24608, Value(0.97), 0)); }))) {
for (Walk t43018(get(RR_24609, NM(450), SITE(27217))); t43018.next();) { const Value t43019 = listOf(t43018.now()); Value name_24707 = element(t43019, 0.0); Value lo2_24708 = element(t43019, 1.0); Value hi_24709 = element(t43019, 2.0); Value share9_24710 = element(t43019, 3.0); Value col_24711 = element(t43019, 4.0);
{
Value G24_24712 = element(G.SHAPES2_2685, name_24707); Value C7_24713 = ({ const Value t43021 = ({ const Value t43020 = f2603(col_24711, doy_22226); truthy(t43020) ? t43020 : element(LEAFS2_22265->v, name_24707); }); truthy(t43021) ? t43021 : get(LEAFS2_22265->v, NM(1110), SITE(27218)); });
{ double e_24714 = 3.0;
for (; (e_24714 < 12.0); (e_24714 = (e_24714 + 1.0))) {
{
double z2_24715 = (f2575(e_24714, z0_24625) - 0.7); double m4_24716 = (num(f3_22200->v) / num(add(Value(z2_24715), dz_22192->v))); const Value t43023 = listOf(f2574(z2_24715, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24717 = element(t43023, 0.0); Value b2_24718 = element(t43023, 1.0); double gap3_24719 = 3.1; double grow3_24720 = Jmin(1.0, ((num(add(Value(z2_24715), dz_22192->v)) - zMin_24626) / 0.8));
if ((grow3_24720 <= 0.0)) {
break;
}
(void)({ const Value t43024 = c2_22179->v; invoke(t43024, NM(119), SITE(27219), nullptr, uint32_t(0)); });
{ double i_24721 = std::floor(((num(a3_24717) - (num(hi_24709) * 1.5)) / gap3_24719));
for (; ({ double t43026 = i_24721; (t43026 <= (num(add(b2_24718, Value((num(hi_24709) * 1.5)))) / gap3_24719)); }); (i_24721 = (i_24721 + 1.0))) {
{
Value r4_24722 = ({ const Value t43027[] = {get(world_22181, NM(516), SITE(27220)), Value(({ double t43028 = (760.0 + e_24714); (t43028 + (num(lo2_24708) * 90.0)); })), Value(i_24721)}; call(G.hash_268, undefined, t43027, uint32_t(3)); });
if (less(r4_24722, Value((num(share9_24710) * ((0.35 + (1.3 * num(({ const Value t43029[] = {get(world_22181, NM(516), SITE(27221)), Value(758.0), Value(({ double t43030 = (i_24721 / 9.0); (t43030 + (e_24714 * 3.3)); }))}; call(G.noise_269, undefined, t43029, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24723 = (({ double t43031 = i_24721; (t43031 + (num(r4_24722) / num(share9_24710))); }) * gap3_24719);
if (f2570(X_24723, z2_24715, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) {
continue;
}
double zi_24724 = (z2_24715 * (1.0 - (0.1 * num(({ const Value t43032[] = {get(world_22181, NM(516), SITE(27222)), Value(759.0), Value(i_24721)}; call(G.hash_268, undefined, t43032, uint32_t(3)); }))))); double T7_24725 = (num(({ const Value t43033[] = {lo2_24708, hi_24709, ({ const Value t43034[] = {get(world_22181, NM(516), SITE(27223)), Value((757.0 + e_24714)), Value(i_24721)}; call(G.hash_268, undefined, t43034, uint32_t(3)); })}; call(G.mix3_265, undefined, t43033, uint32_t(3)); })) * m4_24716);
if (truthy(WX_22238->v)) {
{
(void)({ const double t43035 = m4_24716; set(WX_22238->v, NM(1502), Value(t43035), SITE(27224)); t43035; });
(void)({ const Value t43036 = f2590(s2_22202->v, Value(zi_24724), carX_22210, s2_22202, f3_22200, dz_22192); set(WX_22238->v, NM(58), t43036, SITE(27225)); t43036; });
(void)(G.BEND_2694 = ({ const Value t43037 = WX_22238->v; ({ const Value t43038[] = {f2590(Value(X_24723), Value(zi_24724), carX_22210, s2_22202, f3_22200, dz_22192), Value(i_24721), name_24707}; invoke(t43037, NM(683), SITE(27226), t43038, uint32_t(3)); }); }));
}
}
(void)({ const Value t43039[] = {c2_22179->v, ({ const Value t43043 = ({ const bool t43041 = (T7_24725 < 44.0); !t43041 ? Value(t43041) : get(element(G24_24712, double(i32(({ double t43040 = (i_24721 * 3.0); (t43040 + e_24714); })) & i32(3.0))), NM(58), SITE(27227)); }); truthy(t43043) ? t43043 : element(G24_24712, double(i32(({ double t43042 = (i_24721 * 3.0); (t43042 + e_24714); })) & i32(3.0))); }), f2590(Value(X_24723), Value(zi_24724), carX_22210, s2_22202, f3_22200, dz_22192), Value((f2591(({ const Value t43044 = world_22181; ({ const Value t43045[] = {Value(X_24723)}; invoke(t43044, NM(42), SITE(27228), t43045, uint32_t(1)); }); }), Value(zi_24724), yh_22212, H0_22209, f3_22200, dz_22192) + 2.0)), Value((T7_24725 * grow3_24720)), Value((1.15 + (((num(smear_22281->v) * m4_24716) * 0.3) / T7_24725)))}; call(G.poly_2696, undefined, t43039, uint32_t(6)); });
}
} }
(void)({ Value t43051 = c2_22179->v; ({ const Value t43050 = ({ const Value t43046[] = {({ const Value t43047[] = {f2607(({ const Value t43048 = L5_22237->v; ({ const Value t43049[] = {C7_24713}; invoke(t43048, NM(193), SITE(27229), t43049, uint32_t(1)); }); }), Value(0.8), snowy7_22269, white2_22231), get(L5_22237->v, NM(104), SITE(27230)), Value((0.3 * (1.0 - num(get(L5_22237->v, NM(502), SITE(27231))))))}; call(G.mixc3_2579, undefined, t43047, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24608))))}; call(G.css2_2578, undefined, t43046, uint32_t(2)); }); set(t43051, NM(27), t43050, SITE(27232)); t43050; }); });
(void)({ const Value t43052[] = {Value(function(w2576, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t43052, uint32_t(1)); });
if ((less(q2_24608, Value(0.5), 0) && !truthy(get(G24_24712, NM(294), SITE(27233))))) {
{
(void)({ Value t43055 = c2_22179->v; ({ const Value t43054 = ({ const Value t43053[] = {line10_22276->v, Value((0.3 * (1.0 - (2.0 * num(q2_24608)))))}; call(G.css2_2578, undefined, t43053, uint32_t(2)); }); set(t43055, NM(289), t43054, SITE(27234)); t43054; }); });
(void)({ const double t43056 = 0.8; set(c2_22179->v, NM(290), Value(t43056), SITE(27235)); t43056; });
(void)({ const Value t43057 = c2_22179->v; invoke(t43057, NM(291), SITE(27236), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2694 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t43058 = town2_24610; !t43058 ? Value(t43058) : lengthOf(get(side__24613, NM(329), SITE(27237)), SITE(27238)); }))) {
(void)({ const Value t43059 = side__24613; ({ const Value t43060[] = {made(SHAPE(492), {Value(zb__24612), q2_24608, Value(function(w2577, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), world_22181, Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0)}, 2)), Value(function(w2578, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22237), 0)}, 2))})}; invoke(t43059, NM(891), SITE(27239), t43060, uint32_t(1)); }); });
}
double G23_24628 = 340.0; double z_24629 = Jmin((zA_24618 - 3.6), (21.6 - num(off3_22190))); double m3_24630 = (num(f3_22200->v) / num(add(Value(z_24629), dz_22192->v))); const Value t43061 = listOf(f2574(z_24629, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a2_24631 = element(t43061, 0.0); Value b_24632 = element(t43061, 1.0);
{ Box* j_24731 = box(Value(std::floor((num(a2_24631) / G23_24628))));
for (bool t43062 = false;; t43062 = true) { if (t43062) { j_24731 = box(j_24731->v); (j_24731->v = Value((num(j_24731->v) + 1.0)));
 } if (!({ Value t43063 = j_24731->v; less(t43063, Value(std::floor((num(b_24632) / G23_24628))), 2); })) break;
{
Value r4_24732 = ({ const Value t43064[] = {get(world_22181, NM(516), SITE(27240)), Value(740.0), j_24731->v}; call(G.hash_268, undefined, t43064, uint32_t(3)); }); Value RF_24733 = element(RG_22193->v, get(({ const Value t43065 = world_22181; ({ const Value t43066[] = {Value((num(add(j_24731->v, Value(0.5))) * G23_24628)), Value(12.0)}; invoke(t43065, NM(81), SITE(27241), t43066, uint32_t(2)); }); }), NM(623), SITE(27242))); bool dryland2_24734 = !!truthy(get(RF_24733, NM(719), SITE(27243)));
if (truthy(({ const Value t43073 = ({ const Value t43070 = ({ const Value t43068 = ({ const Value t43067 = get(RF_24733, NM(462), SITE(27244)); !truthy(t43067) ? t43067 : Value(!truthy(get(RF_24733, NM(142), SITE(27245)))); }); truthy(t43068) ? t43068 : Value(town2_24610); }); truthy(t43070) ? t43070 : Value(less(r4_24732, ({ const Value t43069 = get(RF_24733, NM(1597), SITE(27246)); !t43069.none() ? t43069 : Value((dryland2_24734 ? 0.55 : (less(get(RF_24733, NM(475), SITE(27247)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t43073) ? t43073 : ({ const Value t43071 = stations_22334->v; ({ const Value t43072[] = {Value(function(w2580, "", 1, {Value(reinterpret_cast<uint64_t>(j_24731), 0), Value(G23_24628)}, 2))}; invoke(t43071, NM(73), SITE(27248), t43072, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24735 = (truthy(get(RF_24733, NM(1555), SITE(27249))) ? (less(r4_24732, Value(0.3), 0) ? TX(1535) : TX(2057)) : ((dryland2_24734 || less(r4_24732, Value(0.36), 0)) ? TX(262) : TX(2057))); Value runs5_24737 = Value(array());
{
double A4_24740 = ((num(j_24731->v) * G23_24628) + 12.0); double B15_24741 = ({ double t43075 = (((num(j_24731->v) * G23_24628) + G23_24628) - 12.0); (t43075 - (90.0 * num(({ const Value t43074[] = {get(world_22181, NM(516), SITE(27250)), Value(741.0), j_24731->v}; call(G.hash_268, undefined, t43074, uint32_t(3)); })))); });
Value from4_24742 = null;
{ double X_24743 = A4_24740;
for (; (X_24743 < (B15_24741 + 12.0)); (void)(X_24743 = (X_24743 + 12.0))) {
{
bool ok2_24744 = ((((X_24743 + 12.0) <= B15_24741) && !f2570(X_24743, MISSING, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) && !f2570((X_24743 + 12.0), MISSING, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335));
if ((ok2_24744 && equal(from4_24742, null))) {
(void)(from4_24742 = Value(X_24743));
}
if ((!ok2_24744 && !equal(from4_24742, null))) {
{
double g_24745 = (equal(kind3_24735, TX(1535)) ? 0.0 : (equal(kind3_24735, TX(262)) ? 3.2 : 2.4)); Value A5_24746 = (truthy(g_24745) ? Value((std::ceil((num(from4_24742) / g_24745)) * g_24745)) : from4_24742); double B16_24747 = (truthy(g_24745) ? (std::floor((X_24743 / g_24745)) * g_24745) : X_24743);
if ((less(Value(B16_24747), a2_24631, 1) && less(A5_24746, b_24632, 0))) {
(void)({ const Value t43077 = runs5_24737; ({ const Value t43078[] = {listed({Value(Jmax(num(A5_24746), num(a2_24631))), Value(Jmin(B16_24747, num(b_24632))), A5_24746, Value(B16_24747)})}; invoke(t43077, NM(2), SITE(27251), t43078, uint32_t(1)); }); });
}
(void)(from4_24742 = null);
}
}
}
} }
}
for (Walk t43079(runs5_24737); t43079.next();) { const Value t43080 = listOf(t43079.now()); Value xa_24748 = element(t43080, 0.0); Value xb_24749 = element(t43080, 1.0); Value A4_24750 = element(t43080, 2.0); Value B15_24751 = element(t43080, 3.0);
{
if (((num(xb_24749) - num(xa_24748)) < 0.1)) {
continue;
}
double n3_24752 = Jmax(2.0, std::ceil(((num(xb_24749) - num(xa_24748)) / 3.0)));
if (equal(kind3_24735, TX(1535))) {
{
Value XS_24763 = Value(array());
{
Value X_24771 = xa_24748;
while (less(X_24771, xb_24749, 0)) {
{
(void)({ const Value t43081 = XS_24763; ({ const Value t43082[] = {X_24771}; invoke(t43081, NM(2), SITE(27252), t43082, uint32_t(1)); }); });
double st7_24772 = ((std::floor(((num(X_24771) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24608, Value(0.6), 0) && less(Value(st7_24772), xb_24749, 0))) {
(void)({ const Value t43083 = XS_24763; ({ const Value t43084[] = {Value((st7_24772 - 0.05))}; invoke(t43083, NM(2), SITE(27253), t43084, uint32_t(1)); }); });
}
(void)(X_24771 = (less(q2_24608, Value(0.6), 0) ? Value(st7_24772) : add(X_24771, Value(1.86))));
}
}
(void)({ const Value t43085 = XS_24763; ({ const Value t43086[] = {xb_24749}; invoke(t43085, NM(2), SITE(27254), t43086, uint32_t(1)); }); });
}

(void)({ const Value t43087 = c2_22179->v; invoke(t43087, NM(119), SITE(27255), nullptr, uint32_t(0)); });
(void)({ const Value t43088 = XS_24763; ({ const Value t43089[] = {Value(function(w2587, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), world_22181, q2_24608, A4_24750, B15_24751, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(z_24629), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(m3_24630), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t43088, NM(21), SITE(27256), t43089, uint32_t(1)); }); });
{ double i_24781 = (num(lengthOf(XS_24763, SITE(27257))) - 1.0);
for (; (i_24781 >= 0.0); (i_24781 = (i_24781 - 1.0))) {
{
const Value t43091 = listOf(f2585(element(XS_24763, i_24781), Value(0.0), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); Value x_24782 = element(t43091, 0.0); Value y_24783 = element(t43091, 1.0);
(void)({ const Value t43092 = c2_22179->v; ({ const Value t43093[] = {x_24782, add(y_24783, Value(2.0))}; invoke(t43092, NM(276), SITE(27258), t43093, uint32_t(2)); }); });
}
} }
(void)({ const Value t43094 = c2_22179->v; invoke(t43094, NM(277), SITE(27259), nullptr, uint32_t(0)); });
(void)({ Value t43098 = c2_22179->v; ({ const Value t43097 = ({ const Value t43095[] = {({ const Value t43096[] = {rock3_22274->v, G.BLACK8_2658, Value(0.1)}; call(G.mixc3_2579, undefined, t43096, uint32_t(3)); })}; call(G.css2_2578, undefined, t43095, uint32_t(1)); }); set(t43098, NM(27), t43097, SITE(27260)); t43097; }); });
(void)({ const Value t43099 = c2_22179->v; invoke(t43099, NM(204), SITE(27261), nullptr, uint32_t(0)); });
(void)({ const Value t43100 = c2_22179->v; invoke(t43100, NM(119), SITE(27262), nullptr, uint32_t(0)); });
(void)({ const Value t43101 = XS_24763; ({ const Value t43102[] = {Value(function(w2588, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), world_22181, q2_24608, A4_24750, B15_24751, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(z_24629), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(m3_24630), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t43101, NM(21), SITE(27263), t43102, uint32_t(1)); }); });
(void)({ Value t43107 = c2_22179->v; ({ const Value t43106 = ({ const Value t43103[] = {(less(white2_22231->v, Value(0.3), 1) ? ({ const Value t43104[] = {get(L5_22237->v, NM(104), SITE(27264)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22237->v, NM(502), SITE(27265))))))}; call(G.mixc3_2579, undefined, t43104, uint32_t(3)); }) : ({ const Value t43105[] = {rock3_22274->v, pale2_22275->v, Value((0.16 + (0.16 * num(get(L5_22237->v, NM(502), SITE(27266))))))}; call(G.mixc3_2579, undefined, t43105, uint32_t(3)); })), Value(0.9)}; call(G.css2_2578, undefined, t43103, uint32_t(2)); }); set(t43107, NM(289), t43106, SITE(27267)); t43106; }); });
(void)({ Value t43109 = c2_22179->v; ({ const double t43108 = Jmax(1.0, ((less(white2_22231->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24630)); set(t43109, NM(290), Value(t43108), SITE(27268)); t43108; }); });
(void)({ const Value t43110 = c2_22179->v; invoke(t43110, NM(291), SITE(27269), nullptr, uint32_t(0)); });
(void)f2586(0.2, ({ const Value t43111[] = {rock3_22274->v, G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t43111, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24630)), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)f2586(0.44, ({ const Value t43112[] = {rock3_22274->v, G.BLACK8_2658, Value(0.45)}; call(G.mixc3_2579, undefined, t43112, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24630)), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
if (less(q2_24608, Value(0.2), 1)) {
{
(void)({ Value t43114 = ({ const Value t43113[] = {rock3_22274->v, G.BLACK8_2658, Value(0.3)}; call(G.mixc3_2579, undefined, t43113, uint32_t(3)); }); f2586(0.1, t43114, (0.5 * num(q2_24608)), (0.06 * m3_24630), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); });
(void)({ Value t43116 = ({ const Value t43115[] = {rock3_22274->v, pale2_22275->v, Value(0.2)}; call(G.mixc3_2579, undefined, t43115, uint32_t(3)); }); f2586(0.32, t43116, (0.4 * num(q2_24608)), (0.08 * m3_24630), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); });
(void)({ Value t43118 = ({ const Value t43117[] = {rock3_22274->v, G.BLACK8_2658, Value(0.24)}; call(G.mixc3_2579, undefined, t43117, uint32_t(3)); }); f2586(0.55, t43118, (0.5 * num(q2_24608)), (0.05 * m3_24630), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); });
}
}
if (less(q2_24608, Value(0.8), 0)) {
{
(void)({ const Value t43119 = c2_22179->v; invoke(t43119, NM(119), SITE(27270), nullptr, uint32_t(0)); });
{ double i_24786 = std::floor((num(xa_24748) / 0.62));
for (; ({ double t43121 = i_24786; (t43121 < (num(xb_24749) / 0.62)); }); (i_24786 = (i_24786 + 1.0))) {
{ double e_24787 = 0.0;
for (; (e_24787 < 3.0); (e_24787 = (e_24787 + 1.0))) {
{
double X_24788 = (({ double t43125 = ({ double t43123 = i_24786; (t43123 + (0.5 * double(i32(e_24787) & i32(1.0)))); }); (t43125 + (0.3 * num(({ const Value t43124[] = {get(world_22181, NM(516), SITE(27271)), Value((744.0 + e_24787)), Value(i_24786)}; call(G.hash_268, undefined, t43124, uint32_t(3)); })))); }) * 0.62); Value u_24789 = ({ Value t43126 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t43126, e_24787); }); double t_24790 = f2584(Value(X_24788), world_22181, q2_24608, A4_24750, B15_24751);
if ((less(Value(X_24788), xa_24748, 0) || less(Value(t_24790), add(u_24789, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t43127 = c2_22179->v; ({ Arr* t43128 = array(1); spread(t43128, f2585(Value(X_24788), u_24789, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43128r = invoke(t43127, NM(326), SITE(27272), t43128->a, uint32_t(t43128->n)); keep(t43128); t43128r; }); });
(void)({ const Value t43129 = c2_22179->v; ({ Arr* t43130 = array(1); spread(t43130, f2585(Value((X_24788 + 0.05)), Value(Jmin(t_24790, num(add(u_24789, Value(((e_24787 == 1.0) ? 0.24 : 0.2)))))), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43130r = invoke(t43129, NM(276), SITE(27273), t43130->a, uint32_t(t43130->n)); keep(t43130); t43130r; }); });
}
} }
} }
(void)({ Value t43134 = c2_22179->v; ({ const Value t43133 = ({ const Value t43131[] = {({ const Value t43132[] = {rock3_22274->v, G.BLACK8_2658, Value(0.6)}; call(G.mixc3_2579, undefined, t43132, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24608))))}; call(G.css2_2578, undefined, t43131, uint32_t(2)); }); set(t43134, NM(289), t43133, SITE(27274)); t43133; }); });
(void)({ const double t43135 = 1.0; set(c2_22179->v, NM(290), Value(t43135), SITE(27275)); t43135; });
(void)({ const Value t43136 = c2_22179->v; invoke(t43136, NM(291), SITE(27276), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43137 = c2_22179->v; invoke(t43137, NM(119), SITE(27277), nullptr, uint32_t(0)); });
for (Walk t43138(listed({listed({A4_24750, Value(1.0)}), listed({B15_24751, Value((-1.0))})})); t43138.next();) { const Value t43139 = listOf(t43138.now()); Value E2_24791 = element(t43139, 0.0); Value d_24792 = element(t43139, 1.0);
{ double e_24793 = 0.0;
for (; (e_24793 < 7.0); (e_24793 = (e_24793 + 1.0))) {
{
Value X_24794 = add(E2_24791, Value((num(d_24792) * ((9.0 * num(({ const Value t43141[] = {get(world_22181, NM(516), SITE(27278)), Value(747.0), Value(e_24793)}; call(G.hash_268, undefined, t43141, uint32_t(3)); }))) - 2.2)))); double u_24795 = (0.1 + (0.16 * num(({ const Value t43142[] = {get(world_22181, NM(516), SITE(27279)), Value(748.0), Value(e_24793)}; call(G.hash_268, undefined, t43142, uint32_t(3)); })))); double w2_24796 = ((u_24795 * 1.5) + (num(smear_22281->v) * 0.25));
if ((less(X_24794, Value((num(xa_24748) - 3.0)), 0) || less(X_24794, add(xb_24749, Value(3.0)), 1))) {
continue;
}
const Value t43143 = listOf(f2585(X_24794, Value(0.0), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); Value x_24797 = element(t43143, 0.0); Value y_24798 = element(t43143, 1.0);
(void)({ const Value t43144 = c2_22179->v; ({ const Value t43145[] = {Value((num(x_24797) - (w2_24796 * m3_24630))), add(y_24798, Value(2.0))}; invoke(t43144, NM(326), SITE(27280), t43145, uint32_t(2)); }); });
(void)({ const Value t43146 = c2_22179->v; ({ const Value t43147[] = {Value((num(x_24797) - (u_24795 * m3_24630))), Value((num(y_24798) - ((u_24795 * m3_24630) * 0.8)))}; invoke(t43146, NM(276), SITE(27281), t43147, uint32_t(2)); }); });
(void)({ const Value t43148 = c2_22179->v; ({ const Value t43149[] = {add(x_24797, Value(((u_24795 * 0.5) * m3_24630))), Value((num(y_24798) - (u_24795 * m3_24630)))}; invoke(t43148, NM(276), SITE(27282), t43149, uint32_t(2)); }); });
(void)({ const Value t43150 = c2_22179->v; ({ const Value t43151[] = {add(x_24797, Value((w2_24796 * m3_24630))), add(y_24798, Value(2.0))}; invoke(t43150, NM(276), SITE(27283), t43151, uint32_t(2)); }); });
}
} }
}
(void)({ Value t43155 = c2_22179->v; ({ const Value t43154 = ({ const Value t43152[] = {({ const Value t43153[] = {rock3_22274->v, G.BLACK8_2658, Value(0.04)}; call(G.mixc3_2579, undefined, t43153, uint32_t(3)); })}; call(G.css2_2578, undefined, t43152, uint32_t(1)); }); set(t43155, NM(27), t43154, SITE(27284)); t43154; }); });
(void)({ const Value t43156 = c2_22179->v; invoke(t43156, NM(204), SITE(27285), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24799 = ({ const Value t43157 = L5_22237->v; ({ const Value t43158[] = {(equal(kind3_24735, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t43157, NM(193), SITE(27286), t43158, uint32_t(1)); }); }); double gap3_24800 = (equal(kind3_24735, TX(262)) ? 3.2 : 2.4); double W9_24801 = ((equal(kind3_24735, TX(262)) ? 0.08 : 0.12) * m3_24630); double sm_24802 = ((num(smear_22281->v) * m3_24630) * 0.12);
if (equal(kind3_24735, TX(262))) {
for (Walk t43159(listed({Value(0.35), Value(0.62), Value(0.88)})); t43159.next();) { Value u_24803 = t43159.now();
(void)f2582(u_24803, Jmax(0.8, (0.028 * m3_24630)), ({ const Value t43160 = L5_22237->v; ({ const Value t43161[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t43160, NM(193), SITE(27287), t43161, uint32_t(1)); }); }), 0.7, c2_22179, n3_24752, xa_24748, xb_24749, PX_22215, z_24629, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
} else {
for (Walk t43162(listed({Value(0.42), Value(0.8)})); t43162.next();) { Value u_24804 = t43162.now();
(void)f2582(u_24804, (0.11 * m3_24630), wood5_24799, 0.95, c2_22179, n3_24752, xa_24748, xb_24749, PX_22215, z_24629, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
}
(void)({ const Value t43163 = c2_22179->v; invoke(t43163, NM(119), SITE(27288), nullptr, uint32_t(0)); });
{ double X_24805 = (std::ceil(((num(xa_24748) / gap3_24800) - 0.001)) * gap3_24800);
for (; ({ double t43165 = X_24805; less(Value(t43165), add(xb_24749, Value(0.01)), 0); }); (void)(X_24805 = (X_24805 + gap3_24800))) {
{
Value x_24806 = f2590(Value(X_24805), Value(z_24629), carX_22210, s2_22202, f3_22200, dz_22192); double y_24807 = f2591(Value(f2581(Value(X_24805), world_22181)), Value(z_24629), yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ const Value t43166 = c2_22179->v; ({ const Value t43167[] = {Value(((num(x_24806) - (W9_24801 / 2.0)) - (sm_24802 / 2.0))), Value((y_24807 - (0.98 * m3_24630))), Value((W9_24801 + sm_24802)), Value(((0.98 * m3_24630) + 2.0))}; invoke(t43166, NM(120), SITE(27289), t43167, uint32_t(4)); }); });
}
} }
(void)({ Value t43170 = c2_22179->v; ({ const Value t43169 = ({ const Value t43168[] = {wood5_24799, Value(Jmax(0.7, (W9_24801 / (W9_24801 + (sm_24802 * 0.8)))))}; call(G.css2_2578, undefined, t43168, uint32_t(2)); }); set(t43170, NM(27), t43169, SITE(27290)); t43169; }); });
(void)({ const Value t43171 = c2_22179->v; invoke(t43171, NM(204), SITE(27291), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// nearAt 82772
Value f2635(Value X_24967, Value world_22181) { Globals& G = *now_; 
return ({ const Value t43513[] = {({ const Value t43514 = world_22181; ({ const Value t43515[] = {X_24967}; invoke(t43514, NM(661), SITE(27470), t43515, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43513, uint32_t(1)); });
}
// function 82897
Value w2655(const Call& c) { (void)c;     Value i_25017 = c[0]; 
return Value(less(get(i_25017, NM(522), SITE(27548)), Value(45.0), 1));
}
// wetter 83049
Value f2672(Value k2_25103, Value R6_25060, Box* land3_22197, Box* n3_25054, Box* f3_22200, double i0_25057, Value R22_25091, double u2_25095, double q2_25096) { 
return ({ const Value t43654 = f2670(k2_25103, R6_25060, land3_22197, n3_25054, f3_22200, i0_25057); truthy(t43654) ? t43654 : f2671(k2_25103, R22_25091, land3_22197, n3_25054, f3_22200, u2_25095, q2_25096); });
}
Value w2672(const Call& c) { (void)c; const Value R6_25060 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25057 = num(c.fn->held_()[4]); const Value R22_25091 = c.fn->held_()[5]; const double u2_25095 = num(c.fn->held_()[6]); const double q2_25096 = num(c.fn->held_()[7]); return Value(f2672(c[0], R6_25060, land3_22197, n3_25054, f3_22200, i0_25057, R22_25091, u2_25095, q2_25096)); }
// tint4 98343
Value f3008(Value q2_27296, Value K2_27286) { 
return ({ const Value t48058 = K2_27286; ({ const Value t48059[] = {({ const Value t48060 = K2_27286; ({ const Value t48061[] = {({ const Value t48062 = get(K2_27286, NM(207), SITE(30358)); ({ const Value t48063[] = {({ const Value t48064 = K2_27286; ({ const Value t48065[] = {q2_27296}; invoke(t48064, NM(1602), SITE(30359), t48065, uint32_t(1)); }); })}; invoke(t48062, NM(193), SITE(30360), t48063, uint32_t(1)); }); }), get(get(K2_27286, NM(207), SITE(30361)), NM(104), SITE(30362)), Value(0.15)}; invoke(t48060, NM(480), SITE(30363), t48061, uint32_t(3)); }); })}; invoke(t48058, NM(479), SITE(30364), t48059, uint32_t(1)); }); });
}
Value w3008(const Call& c) { (void)c; const Value K2_27286 = c.fn->held_()[0]; return Value(f3008(c[0], K2_27286)); }
// jag 99892
double f3043(double q2_27520, Value K2_27463, Value n3_27464, Value i0_27466) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48659[] = {get(get(K2_27463, NM(515), SITE(30702)), NM(516), SITE(30703)), add(Value(1810.0), n3_27464), add(i0_27466, Value(q2_27520))}; call(G.hash_268, undefined, t48659, uint32_t(3)); }))));
}
// function 103441
Value w3171(const Call& c) { (void)c;   const double w_28560 = num(c.fn->held_()[0]);  Value y_28572 = c[0]; 
return listed({listed({Value(0.3), y_28572}), listed({Value((w_28560 - 0.3)), y_28572})});
}
// plume 103713
Value f3174(Value K2_28611) { Globals& G = *now_; 
const Value t50913 = K2_28611; needObject(t50913); Value c2_28612 = get(t50913, NM(186), SITE(32049)); Value L5_28613 = get(t50913, NM(207), SITE(32050)); Value css12_28614 = get(t50913, NM(479), SITE(32051)); Value mixc18_28615 = get(t50913, NM(480), SITE(32052));
for (Walk t50914(({ const Value t50916[] = {get(get(K2_28611, NM(515), SITE(32053)), NM(516), SITE(32054)), get(K2_28611, NM(103), SITE(32055))}; call(G.cones_3286, undefined, t50916, uint32_t(2)); })); t50914.next();) { const Value t50915 = listOf(t50914.now()); Value cx_28616 = element(t50915, 0.0); Value H7_28617 = element(t50915, 1.0);
{
double on14_28618 = ({ Value t50921 = ({ const Value t50917 = get(K2_28611, NM(515), SITE(32056)); ({ const Value t50918[] = {({ const Value t50919[] = {cx_28616, Value((num(get(K2_28611, NM(103), SITE(32057))) - 9000.0)), add(get(K2_28611, NM(103), SITE(32058)), Value(9000.0))}; call(G.clamp4_264, undefined, t50919, uint32_t(3)); }), Value(function(w3175, "", 1, {}, 2))}; invoke(t50917, NM(267), SITE(32059), t50918, uint32_t(2)); }); }); (num(t50921) * num(({ const Value t50920[] = {Value(std::fabs((num(cx_28616) - num(get(K2_28611, NM(103), SITE(32060)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50920, uint32_t(3)); }))); }); Value x_28619 = ({ const Value t50922 = K2_28611; ({ const Value t50923[] = {cx_28616, Value(G.PEAK2_3285)}; invoke(t50922, NM(523), SITE(32061), t50923, uint32_t(2)); }); }); double m3_28620 = ({ Value t50925 = get(K2_28611, NM(116), SITE(32062)); (num(t50925) / num(({ double t50924 = G.PEAK2_3285; add(Value(t50924), get(K2_28611, NM(517), SITE(32063))); }))); });
if ((((on14_28618 < 0.02) || less(x_28619, Value((num(get(get(K2_28611, NM(488), SITE(32064)), NM(7), SITE(32065))) - 90.0)), 0)) || less(x_28619, add(get(K2_28611, NM(526), SITE(32066)), Value(90.0)), 1))) {
continue;
}
Value y_28621 = ({ const Value t50926 = K2_28611; ({ const Value t50927[] = {({ Value t50930 = ({ const Value t50928 = get(K2_28611, NM(104), SITE(32067)); ({ const Value t50929[] = {cx_28616, Value(G.PEAK2_3285)}; invoke(t50928, NM(81), SITE(32068), t50929, uint32_t(2)); }); }); add(t50930, Value((num(H7_28617) * 0.03))); }), Value(G.PEAK2_3285)}; invoke(t50926, NM(524), SITE(32069), t50927, uint32_t(2)); }); }); double T6_28622 = (num(get(K2_28611, NM(507), SITE(32070))) * 0.011); double burst_28623 = Jmod(num(({ Value t50932 = get(K2_28611, NM(507), SITE(32071)); add(t50932, Value((977.0 * num(({ const Value t50931[] = {get(get(K2_28611, NM(515), SITE(32072)), NM(516), SITE(32073)), Value(2305.0)}; call(G.hash_268, undefined, t50931, uint32_t(2)); }))))); })), 260.0); double k_28624 = ((burst_28623 < 26.0) ? std::sin(((burst_28623 / 26.0) * M_PI)) : 0.0);
{ double i_28626 = 0.0;
for (; (i_28626 < 17.0); (i_28626 = (i_28626 + 1.0))) {
{
double u_28627 = Jmod(((i_28626 / 17.0) + T6_28622), 1.0); double w_28628 = (2.0 * num(({ const Value t50934[] = {get(get(K2_28611, NM(515), SITE(32074)), NM(516), SITE(32075)), Value(2302.0), Value(((u_28627 * 3.0) + (i_28626 * 0.7)))}; call(G.noise_269, undefined, t50934, uint32_t(3)); }))); double X_28629 = (((90.0 * w_28628) + ((1500.0 * u_28627) * u_28627)) * m3_28620); double Y_28630 = ((90.0 + ((1150.0 * Jpow(u_28627, 0.8)) * (1.0 + (0.3 * k_28624)))) * m3_28620); double R6_28631 = (((120.0 + (430.0 * u_28627)) * m3_28620) * (1.0 + (0.25 * k_28624)));
(void)({ Value t50939 = add(x_28619, Value(X_28629)); double t50940 = (num(y_28621) - Y_28630); Value t50941 = ({ const Value t50935[] = {({ const Value t50936[] = {get(L5_28613, NM(506), SITE(32076)), G.WHITE15_3274, Value((0.5 * num(get(L5_28613, NM(502), SITE(32077)))))}; call(mixc18_28615, undefined, t50936, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28624) * (1.0 - u_28627))))}; call(mixc18_28615, undefined, t50935, uint32_t(3)); }); double t50942 = ({ double t50938 = (((on14_28618 * 0.8) * (1.0 - u_28627)) * num(({ const Value t50937[] = {Value(u_28627), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50937, uint32_t(3)); }))); (t50938 * ((0.5 + (0.5 * num(get(L5_28613, NM(502), SITE(32078))))) + (0.4 * k_28624))); }); f417(c2_28612, t50939, Value(t50940), R6_28631, t50941, Value(t50942), Value(i_28626)); });
}
} }
if (less(get(L5_28613, NM(65), SITE(32079)), Value(0.01), 1)) {
{
(void)({ const Value t50943[] = {K2_28611, x_28619, Value((num(y_28621) - (90.0 * m3_28620))), Value(((520.0 + (500.0 * k_28624)) * m3_28620)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50944 = (on14_28618 * num(get(L5_28613, NM(65), SITE(32080)))); (t50944 * ((0.55 + (0.12 * std::sin((num(get(K2_28611, NM(507), SITE(32081))) * 0.9)))) + (0.3 * k_28624))); }))}; call(G.glow3_3199, undefined, t50943, uint32_t(6)); });
if ((k_28624 > 0.02)) {
{
(void)({ const Value t50945 = c2_28612; invoke(t50945, NM(119), SITE(32082), nullptr, uint32_t(0)); });
{ double i_28632 = 0.0;
for (; (i_28632 < 18.0); (i_28632 = (i_28632 + 1.0))) {
{
const Value t50948 = listOf(({ Value t50947 = get(K2_28611, NM(507), SITE(32083)); f380(t50947, Value(0.16), Value(i_28632), Value(23.0)); })); Value u_28633 = element(t50948, 0.0); Value r4_28634 = element(t50948, 1.0); double a2_28635 = ((num(({ const Value t50949[] = {Value(1.0)}; call(r4_28634, undefined, t50949, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28636 = add(x_28619, Value((((a2_28635 * 520.0) * num(u_28633)) * m3_28620))); double py2_28637 = (num(y_28621) - ({ double t50952 = (({ double t50950 = (900.0 * num(u_28633)); (t50950 - ((1050.0 * num(u_28633)) * num(u_28633))); }) * m3_28620); (t50952 * (0.6 + (0.6 * num(({ const Value t50951[] = {Value(2.0)}; call(r4_28634, undefined, t50951, uint32_t(1)); }))))); }));
(void)({ const Value t50953 = c2_28612; ({ const Value t50954[] = {px3_28636, Value(py2_28637), Value(1.3), Value(1.3)}; invoke(t50953, NM(120), SITE(32084), t50954, uint32_t(4)); }); });
}
} }
(void)({ const Value t50956 = ({ const Value t50955[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28618 * k_28624) * num(get(L5_28613, NM(65), SITE(32085)))))}; call(css12_28614, undefined, t50955, uint32_t(2)); }); set(c2_28612, NM(27), t50956, SITE(32086)); t50956; });
(void)({ const Value t50957 = c2_28612; invoke(t50957, NM(204), SITE(32087), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// shophouse 108419
Value f3278(Value K2_29532, Value i_29533, Value X_29534, Value m3_29535) { Globals& G = *now_; 
Value sd_29536 = get(get(K2_29532, NM(515), SITE(33071)), NM(516), SITE(33072)); double G23_29537 = 4.4; double b_29538 = std::floor((num(i_29533) / 5.0)); Value P15_29541 = ({ const Value t52849[] = {K2_29532, ({ const Value t52850 = K2_29532; ({ const Value t52851[] = {X_29534, Value(60.0)}; invoke(t52850, NM(523), SITE(33073), t52851, uint32_t(2)); }); }), add(({ const Value t52852 = K2_29532; ({ const Value t52853[] = {({ const Value t52854 = get(K2_29532, NM(515), SITE(33074)); ({ const Value t52855[] = {add(X_29534, Value(2.0))}; invoke(t52854, NM(42), SITE(33075), t52855, uint32_t(1)); }); }), Value(60.0)}; invoke(t52852, NM(524), SITE(33076), t52853, uint32_t(2)); }); }), Value(2.0)), m3_29535, ({ const Value t52856 = K2_29532; ({ const Value t52857[] = {get(K2_29532, NM(49), SITE(33077)), Value(0.7)}; invoke(t52856, NM(479), SITE(33078), t52857, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t52849, uint32_t(5)); }); Value mat5_29542 = ({ const Value t52858[] = {K2_29532}; call(G.near6_3195, undefined, t52858, uint32_t(1)); }); const Value t52859 = K2_29532; needObject(t52859); Value L5_29543 = get(t52859, NM(207), SITE(33079)); double fl_29544 = (2.0 + double(i32((num(f3279(1.0, sd_29536, b_29538)) * 2.6)) | i32(0.0))); bool old3_29545 = less(f3279(2.0, sd_29536, b_29538), Value(0.5), 0); double h4_29546 = 3.4; double top3_29547 = (3.9 + ((fl_29544 - 1.0) * h4_29546)); Value wall6_29548 = ({ const Value t52860[] = {(less(f3280(1.0, sd_29536, i_29533), Value(0.8), 0) ? ({ Value t52861 = (old3_29545 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52861, double(i32((num(f3279(3.0, sd_29536, b_29538)) * 3.0)) | i32(0.0))); }) : ({ Value t52862 = G.WASH_3246; element(t52862, double(i32((num(f3280(2.0, sd_29536, i_29533)) * 8.0)) | i32(0.0))); }))}; call(mat5_29542, undefined, t52860, uint32_t(1)); }); Value trim2_29549 = ({ const Value t52863[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29542, undefined, t52863, uint32_t(1)); }); Value t_29550 = get(K2_29532, NM(633), SITE(33080)); bool open11_29551 = (less(t_29550, add(Value(5.6), f3280(3.0, sd_29536, i_29533)), 1) && less(t_29550, Value((20.4 + (2.4 * num(f3280(4.0, sd_29536, i_29533))))), 0)); Value dark5_29552 = ({ const Value t52864[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29542, undefined, t52864, uint32_t(1)); }); bool big4_29553 = less(m3_29535, Value(5.0), 1);
(void)({ const Value t52865 = P15_29541; ({ const Value t52866[] = {Value(0.0), Value(0.0), Value(G23_29537), Value(top3_29547), wall6_29548}; invoke(t52865, NM(488), SITE(33081), t52866, uint32_t(5)); }); });
if (old3_29545) {
{
(void)({ const Value t52867 = P15_29541; ({ const Value t52868[] = {listed({listed({Value((-0.2)), Value(top3_29547)}), listed({Value(0.1), Value((top3_29547 + 1.7))}), listed({Value((G23_29537 - 0.1)), Value((top3_29547 + 1.7))}), listed({Value((G23_29537 + 0.2)), Value(top3_29547)})}), ({ const Value t52869[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29542, undefined, t52869, uint32_t(1)); })}; invoke(t52867, NM(487), SITE(33082), t52868, uint32_t(2)); }); });
(void)({ const Value t52870 = P15_29541; ({ const Value t52871[] = {Value((-0.1)), Value((top3_29547 - 0.2)), Value((G23_29537 + 0.2)), Value(0.26), trim2_29549}; invoke(t52870, NM(488), SITE(33083), t52871, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52872 = P15_29541; ({ const Value t52873[] = {Value((-0.05)), Value((top3_29547 - 0.1)), Value((G23_29537 + 0.1)), Value(0.9), trim2_29549}; invoke(t52872, NM(488), SITE(33084), t52873, uint32_t(5)); }); });
if (less(f3280(5.0, sd_29536, i_29533), Value(0.4), 0)) {
{
(void)({ const Value t52874 = P15_29541; ({ const Value t52875[] = {Value(0.7), Value((top3_29547 + 0.8)), Value(2.4), Value(2.0), wall6_29548}; invoke(t52874, NM(488), SITE(33085), t52875, uint32_t(5)); }); });
(void)({ const Value t52876 = P15_29541; ({ const Value t52877[] = {listed({listed({Value(0.3), Value((top3_29547 + 2.7))}), listed({Value(0.3), Value((top3_29547 + 2.95))}), listed({Value(3.6), Value((top3_29547 + 3.3))}), listed({Value(3.6), Value((top3_29547 + 3.05))})}), ({ const Value t52878[] = {({ Value t52879 = G.TIN3_3244; element(t52879, double(i32((num(f3280(6.0, sd_29536, i_29533)) * 5.0)) | i32(0.0))); })}; call(mat5_29542, undefined, t52878, uint32_t(1)); })}; invoke(t52876, NM(487), SITE(33086), t52877, uint32_t(2)); }); });
}
} else {
if (less(f3280(5.0, sd_29536, i_29533), Value(0.7), 0)) {
{
(void)({ const Value t52880 = P15_29541; ({ const Value t52881[] = {Value(2.9), Value((top3_29547 + 1.8)), Value(0.55), ({ const Value t52882[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29542, undefined, t52882, uint32_t(1)); })}; invoke(t52880, NM(349), SITE(33087), t52881, uint32_t(4)); }); });
(void)({ const Value t52883 = P15_29541; ({ const Value t52884[] = {Value(2.35), Value((top3_29547 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52885[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29542, undefined, t52885, uint32_t(1)); })}; invoke(t52883, NM(488), SITE(33088), t52884, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29556 = 1.0;
for (; (f3_29556 < fl_29544); (f3_29556 = (f3_29556 + 1.0))) {
{
double y_29557 = (3.9 + ((f3_29556 - 1.0) * h4_29546));
if (old3_29545) {
{
for (Walk t52887(listed({Value(0.5), Value(2.5)})); t52887.next();) { Value a2_29558 = t52887.now();
{
(void)({ const Value t52888 = P15_29541; ({ const Value t52889[] = {listed({listed({a2_29558, Value((y_29557 + 0.5))}), listed({a2_29558, Value((y_29557 + 1.9))}), listed({a2_29558, Value((y_29557 + 2.5)), add(a2_29558, Value(0.7)), Value((y_29557 + 2.5))}), listed({add(a2_29558, Value(1.4)), Value((y_29557 + 2.5)), add(a2_29558, Value(1.4)), Value((y_29557 + 1.9))}), listed({add(a2_29558, Value(1.4)), Value((y_29557 + 0.5))})}), ({ const Value t52890[] = {K2_29532, ({ const Value t52891[] = {i_29533, Value(f3_29556), Value(double(i32(num(a2_29558)) | i32(0.0)))}; call(G.hash_268, undefined, t52891, uint32_t(3)); })}; call(G.pane7_3197, undefined, t52890, uint32_t(2)); })}; invoke(t52888, NM(722), SITE(33089), t52889, uint32_t(2)); }); });
(void)({ const Value t52892 = P15_29541; ({ const Value t52893[] = {Value((num(a2_29558) - 0.34)), Value((y_29557 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52894[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29542, undefined, t52894, uint32_t(1)); })}; invoke(t52892, NM(488), SITE(33090), t52893, uint32_t(5)); }); });
(void)({ const Value t52895 = P15_29541; ({ const Value t52896[] = {add(a2_29558, Value(1.4)), Value((y_29557 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52897[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29542, undefined, t52897, uint32_t(1)); })}; invoke(t52895, NM(488), SITE(33091), t52896, uint32_t(5)); }); });
}
}
(void)({ const Value t52898 = P15_29541; ({ const Value t52899[] = {Value(0.0), Value((y_29557 - 0.12)), Value(G23_29537), Value(0.22), trim2_29549}; invoke(t52898, NM(488), SITE(33092), t52899, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52900 = P15_29541; ({ const Value t52901[] = {Value(0.35), Value((y_29557 + 0.1)), Value((G23_29537 - 0.7)), Value(2.5), ({ const Value t52902[] = {K2_29532, ({ const Value t52903[] = {i_29533, Value(f3_29556), Value(3.0)}; call(G.hash_268, undefined, t52903, uint32_t(3)); })}; call(G.pane7_3197, undefined, t52902, uint32_t(2)); })}; invoke(t52900, NM(488), SITE(33093), t52901, uint32_t(5)); }); });
(void)({ const Value t52904 = P15_29541; ({ const Value t52905[] = {listed({listed({listed({Value(1.6), Value((y_29557 + 0.1))}), listed({Value(1.6), Value((y_29557 + 2.6))})}), listed({listed({Value(2.9), Value((y_29557 + 0.1))}), listed({Value(2.9), Value((y_29557 + 2.6))})})}), dark5_29552, Value(1.0)}; invoke(t52904, NM(210), SITE(33094), t52905, uint32_t(3)); }); });
(void)({ const Value t52906 = P15_29541; ({ const Value t52907[] = {Value((-0.02)), Value((y_29557 - 0.15)), Value((G23_29537 + 0.04)), Value(0.25), trim2_29549}; invoke(t52906, NM(488), SITE(33095), t52907, uint32_t(5)); }); });
Value l_29559 = listed({listed({listed({Value(0.0), Value((y_29557 + 1.0))}), listed({Value(G23_29537), Value((y_29557 + 1.0))})})});
if (big4_29553) {
{ double e_29560 = 0.0;
for (; (e_29560 < 8.0); (e_29560 = (e_29560 + 1.0))) {
(void)({ const Value t52909 = l_29559; ({ const Value t52910[] = {listed({listed({Value((0.2 + (e_29560 * 0.57))), Value((y_29557 + 0.1))}), listed({Value((0.2 + (e_29560 * 0.57))), Value((y_29557 + 1.0))})})}; invoke(t52909, NM(2), SITE(33096), t52910, uint32_t(1)); }); });
} }
}
(void)({ const Value t52911 = P15_29541; ({ const Value t52912[] = {l_29559, (less(f3280(7.0, sd_29536, i_29533), Value(0.5), 0) ? trim2_29549 : dark5_29552), Value(0.9)}; invoke(t52911, NM(210), SITE(33097), t52912, uint32_t(3)); }); });
if (less(f3280((8.0 + f3_29556), sd_29536, i_29533), Value(0.4), 0)) {
(void)({ Value t52913 = made(SHAPE(537), {K2_29532, P15_29541, mat5_29542, i_29533}); f3070(t52913, 2.0, (y_29557 + 2.2), 2.4, 4.0, G.CLOTHS_3162, 0.7); });
}
}
}
if (less(f3280((14.0 + f3_29556), sd_29536, i_29533), Value(0.35), 0)) {
(void)({ const Value t52914 = P15_29541; ({ const Value t52915[] = {Value((G23_29537 - 0.95)), Value((y_29557 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52916[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29542, undefined, t52916, uint32_t(1)); })}; invoke(t52914, NM(488), SITE(33098), t52915, uint32_t(5)); }); });
}
}
} }
if (open11_29551) {
{
(void)({ const Value t52917 = P15_29541; ({ const Value t52918[] = {Value(0.2), Value(0.05), Value((G23_29537 - 0.4)), Value(2.9), ({ const Value t52919 = K2_29532; ({ const Value t52920[] = {({ const Value t52921 = K2_29532; ({ const Value t52922[] = {({ const Value t52923 = L5_29543; ({ const Value t52924[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52923, NM(193), SITE(33099), t52924, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29543, NM(65), SITE(33100)))))}; invoke(t52921, NM(480), SITE(33101), t52922, uint32_t(3)); }); })}; invoke(t52919, NM(479), SITE(33102), t52920, uint32_t(1)); }); })}; invoke(t52917, NM(488), SITE(33103), t52918, uint32_t(5)); }); });
double g_29561 = double(i32((num(f3280(20.0, sd_29536, i_29533)) * 3.0)) | i32(0.0));
{ double e_29562 = 0.0;
for (; (e_29562 < 5.0); (e_29562 = (e_29562 + 1.0))) {
if ((g_29561 == 0.0)) {
(void)({ const Value t52926 = P15_29541; ({ const Value t52927[] = {Value((0.4 + (e_29562 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52928[] = {i_29533, Value(e_29562), Value(5.0)}; call(G.hash_268, undefined, t52928, uint32_t(3)); }))))), ({ const Value t52929[] = {({ Value t52930 = G.FRUITS_3379; element(t52930, Jmod(double(i32(num(add(Value((e_29562 * 3.0)), i_29533))) & i32(63.0)), 7.0)); })}; call(mat5_29542, undefined, t52929, uint32_t(1)); }), Value(false)}; invoke(t52926, NM(488), SITE(33104), t52927, uint32_t(6)); }); });
} else {
if ((g_29561 == 1.0)) {
(void)({ const Value t52931 = P15_29541; ({ const Value t52932[] = {listed({listed({listed({Value((0.5 + (e_29562 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29562 * 0.8))), Value(2.2)})})}), ({ const Value t52933[] = {({ Value t52934 = G.CLOTHS_3162; element(t52934, Jmod(double(i32(num(add(Value((e_29562 * 2.0)), i_29533))) & i32(63.0)), 10.0)); })}; call(mat5_29542, undefined, t52933, uint32_t(1)); }), Value((0.34 * num(m3_29535)))}; invoke(t52931, NM(210), SITE(33105), t52932, uint32_t(3)); }); });
} else {
if ((e_29562 < 3.0)) {
{
(void)({ const Value t52935 = P15_29541; ({ const Value t52936[] = {Value((0.6 + (e_29562 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52937[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29542, undefined, t52937, uint32_t(1)); }), Value(false)}; invoke(t52935, NM(488), SITE(33106), t52936, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3280(21.0, sd_29536, i_29533), Value(0.6), 0)) {
(void)({ const Value t52938 = K2_29532; ({ const Value t52939[] = {({ Value t52940 = add(X_29534, Value(1.2)); add(t52940, Value((2.0 * num(f3280(22.0, sd_29536, i_29533))))); }), Value(60.0), ({ Obj* t52941 = object(3); copyInto(t52941, ({ const Value t52942 = K2_29532; ({ const Value t52943[] = {Value(double(i32(num(i_29533)) & i32(4095.0)))}; invoke(t52942, NM(578), SITE(33107), t52943, uint32_t(1)); }); })); t52941->put(NM(361), (less(f3280(23.0, sd_29536, i_29533), Value(0.5), 0) ? TX(1324) : TX(509))); t52941->put(NM(370), Value((less(f3280(24.0, sd_29536, i_29533), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52941}; })}; invoke(t52938, NM(579), SITE(33108), t52939, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52944 = P15_29541; ({ const Value t52945[] = {Value(0.2), Value(0.05), Value((G23_29537 - 0.4)), Value(2.9), ({ const Value t52946[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29542, undefined, t52946, uint32_t(1)); })}; invoke(t52944, NM(488), SITE(33109), t52945, uint32_t(5)); }); });
if (big4_29553) {
(void)({ const Value t52947 = P15_29541; ({ const Value t52948[] = {({ const Value t52949 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52950[] = {Value(function(w3281, "", 1, {Value(G23_29537)}, 2))}; invoke(t52949, NM(16), SITE(33110), t52950, uint32_t(1)); }); }), ({ const Value t52951 = K2_29532; ({ const Value t52952[] = {G.BLACK11_3160, Value(0.2)}; invoke(t52951, NM(479), SITE(33111), t52952, uint32_t(2)); }); }), Value(0.6)}; invoke(t52947, NM(210), SITE(33112), t52948, uint32_t(3)); }); });
}
}
}
if (less(f3280(25.0, sd_29536, i_29533), Value(0.82), 0)) {
{
Value w_29564 = ({ Value t52956 = G.KHMER_3388; element(t52956, ({ Value t52955 = ({ double t52954 = ({ double t52953 = (num(i_29533) * 4.0); Jmod(t52953, num(lengthOf(G.KHMER_3388, SITE(33113)))); }); add(Value(t52954), lengthOf(G.KHMER_3388, SITE(33114))); }); Jmod(num(t52955), num(lengthOf(G.KHMER_3388, SITE(33115)))); })); }); Value q22_29565 = ({ Value t52957 = G.TILE3_3380; element(t52957, double(i32((num(f3280(26.0, sd_29536, i_29533)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52958 = P15_29541; ({ const Value t52959[] = {Value(0.1), Value(3.02), Value((G23_29537 - 0.2)), Value(1.24), ({ const Value t52960[] = {q22_29565}; call(mat5_29542, undefined, t52960, uint32_t(1)); })}; invoke(t52958, NM(488), SITE(33116), t52959, uint32_t(5)); }); });
(void)({ const Value t52961 = P15_29541; ({ const Value t52962[] = {element(w_29564, 0.0), Value((G23_29537 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52963 = K2_29532; ({ const Value t52964[] = {({ const Value t52965 = K2_29532; ({ const Value t52966[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29543, NM(65), SITE(33117))}; invoke(t52965, NM(480), SITE(33118), t52966, uint32_t(3)); }); }), Value(0.97)}; invoke(t52963, NM(479), SITE(33119), t52964, uint32_t(2)); }); })}; invoke(t52961, NM(39), SITE(33120), t52962, uint32_t(5)); }); });
if (less(m3_29535, Value(5.0), 1)) {
(void)({ const Value t52967 = P15_29541; ({ const Value t52968[] = {element(w_29564, 1.0), Value((G23_29537 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52969 = K2_29532; ({ const Value t52970[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52969, NM(479), SITE(33121), t52970, uint32_t(2)); }); })}; invoke(t52967, NM(39), SITE(33122), t52968, uint32_t(5)); }); });
}
if ((less(f3280(27.0, sd_29536, i_29533), Value(0.4), 0) && less(get(L5_29543, NM(65), SITE(33123)), Value(0.02), 1))) {
(void)({ const Value t52971[] = {K2_29532, P15_29541, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G23_29537 - 0.1)), Value(3.02)}), listed({Value((G23_29537 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52973 = G.NEON3_3193; element(t52973, ({ Value t52972 = G.COLS4_3194; element(t52972, double(i32((num(f3280(28.0, sd_29536, i_29533)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29551 ? 1.0 : 0.2))}; call(G.tube6_3200, undefined, t52971, uint32_t(6)); });
}
}
}
if (less(f3280(29.0, sd_29536, i_29533), Value(0.5), 0)) {
(void)({ const Value t52974 = P15_29541; ({ const Value t52975[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G23_29537 + 0.2)), Value(2.3)}), listed({Value((G23_29537 + 0.1)), Value(2.95)})}), ({ const Value t52976[] = {({ Value t52977 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52977, double(i32((num(f3280(30.0, sd_29536, i_29533)) * 4.0)) | i32(0.0))); })}; call(mat5_29542, undefined, t52976, uint32_t(1)); })}; invoke(t52974, NM(487), SITE(33124), t52975, uint32_t(2)); }); });
}
if ((old3_29545 && less(f3280(31.0, sd_29536, i_29533), Value(0.3), 0))) {
(void)({ const Value t52978 = P15_29541; ({ const Value t52979[] = {({ const Value t52980[] = {Value(double(i32(num(i_29533)) & i32(255.0))), Value((G23_29537 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t52980, uint32_t(7)); }), ({ const Value t52981[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29542, undefined, t52981, uint32_t(1)); })}; invoke(t52978, NM(487), SITE(33125), t52979, uint32_t(2)); }); });
}
return undefined;
}
// over15 110061
Value f3304(Value K2_29900, Value n3_29901, Value z_29902, Value i0_29903, Value N8_29904, Value x02_29905, Value dx_29906, Value SP_29907, Value Y_29908) { Globals& G = *now_; 
if (truthy(({ const Value t53527[] = {K2_29900, TX(618)}; call(G.either_3468, undefined, t53527, uint32_t(2)); }))) {
{
if (equal(z_29902, Value(3600.0))) {
(void)f3282(K2_29900);
}
if (truthy(({ const Value t53531 = ({ const Value t53530 = ({ const Value t53528[] = {K2_29900, TX(2236)}; call(G.either_3468, undefined, t53528, uint32_t(2)); }); truthy(t53530) ? t53530 : ({ const Value t53529[] = {K2_29900, TX(2237)}; call(G.either_3468, undefined, t53529, uint32_t(2)); }); }); !truthy(t53531) ? t53531 : element(G.WALL3_3470, z_29902); }))) {
(void)f3284(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (truthy(({ const bool t53535 = (equal(z_29902, Value(95.0)) || equal(z_29902, Value(68.0))); !t53535 ? Value(t53535) : ({ const Value t53534 = get(({ Value t53532 = get(K2_29900, NM(619), SITE(33522)); element(t53532, get(K2_29900, NM(620), SITE(33523))); }), NM(1416), SITE(33524)); truthy(t53534) ? t53534 : get(({ Value t53533 = get(K2_29900, NM(619), SITE(33525)); element(t53533, get(K2_29900, NM(622), SITE(33526))); }), NM(1416), SITE(33527)); }); }))) {
(void)f3142(K2_29900, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908, G.SAND2_3442);
}
if (truthy(({ const bool t53537 = equal(z_29902, Value(95.0)); !t53537 ? Value(t53537) : ({ const Value t53536[] = {K2_29900, TX(2236)}; call(G.either_3468, undefined, t53536, uint32_t(2)); }); }))) {
(void)f3289(K2_29900);
}
}
}
if (truthy(({ const bool t53541 = (equal(z_29902, Value(3600.0)) || equal(z_29902, Value(7500.0))); !t53541 ? Value(t53541) : ({ const Value t53540 = ({ const Value t53538[] = {K2_29900, TX(2187)}; call(G.either_3468, undefined, t53538, uint32_t(2)); }); truthy(t53540) ? t53540 : ({ const Value t53539[] = {K2_29900, TX(486)}; call(G.either_3468, undefined, t53539, uint32_t(2)); }); }); }))) {
(void)f3286(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (truthy(({ const Value t53542[] = {K2_29900, TX(2239)}; call(G.either_3468, undefined, t53542, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3471, z_29902))) {
(void)f3297(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (truthy(element(G.POOLS_3473, z_29902))) {
(void)f3299(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, dx_29906);
}
if (truthy(element(G.BLADES_3472, z_29902))) {
(void)f3301(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (equal(z_29902, Value(68.0))) {
(void)f3292(K2_29900);
}
}
}
if (truthy(({ const Value t53544 = ({ const Value t53543[] = {K2_29900, TX(2240)}; call(G.either_3468, undefined, t53543, uint32_t(2)); }); !truthy(t53544) ? t53544 : element(G.ROWS_2_3474, z_29902); }))) {
(void)f3302(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
return undefined;
}
Value w3304(const Call& c) { (void)c;  return Value(f3304(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 112203
Value w3352(const Call& c) { (void)c;   const Value c2_30243 = c.fn->held_()[0];   
return ({ const Value t54334 = c2_30243; invoke(t54334, NM(204), SITE(33969), nullptr, uint32_t(0)); });
}
// function 117063
Value w3433(const Call& c) { (void)c;     Value v2_30973 = c[0]; 
return Value((num(v2_30973) * 0.7));
}
// function 117697
Value w3493(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31310 = c.fn->held_()[0]; const Value thing2_31320 = c.fn->held_()[1]; const double X_31396 = num(c.fn->held_()[2]); const double z_31398 = num(c.fn->held_()[3]); const double sd_31399 = num(c.fn->held_()[4]); const Value seen4_31318 = c.fn->held_()[5]; const Value K2_31308 = c.fn->held_()[6]; const Value Q6_31309 = c.fn->held_()[7];   
const Value t57056 = listOf(({ const Value t57055 = get(st6_31310, NM(500), SITE(35632)); truthy(t57055) ? t57055 : listed({Value(4.0), Value(7.0)}); })); Value a2_31404 = element(t57056, 0.0); Value b_31405 = element(t57056, 1.0);
(void)({ Value t57057 = add(a2_31404, Value(Jmod(sd_31399, ((num(b_31405) - num(a2_31404)) + 1.0)))); Value t57058 = add(add(a2_31404, Value(2.0)), Value(Jmod(sd_31399, 5.0))); f3481(TX(700), Value(X_31396), Value(z_31398), t57057, t57058, Value(sd_31399), get(G.TOWER2_3665, NM(500), SITE(35633)), seen4_31318, K2_31308, Q6_31309); });
return undefined;
}
// function 117780
Value w3517(const Call& c) { (void)c;   const double end2_31455 = num(c.fn->held_()[0]);  Value p_31458 = c[0]; 
return listed({Value((num(element(p_31458, 0.0)) * end2_31455)), element(p_31458, 1.0)});
}
// sparks 117875
Value f3534(Value K2_31513, Value P15_31514, double x_31515, double y_31516, Value m3_31517, Value k_31518, double n3_31519) { if (missing(n3_31519)) n3_31519 = 16.0; 
const Value t57341 = K2_31513; needObject(t57341); Value c2_31520 = get(t57341, NM(186), SITE(35778)); Value time_31521 = get(t57341, NM(507), SITE(35779));
(void)({ const double t57342 = Jmax(1.0, (0.05 * num(m3_31517))); set(c2_31520, NM(290), Value(t57342), SITE(35780)); t57342; });
{ double i_31522 = 0.0;
for (; (i_31522 < n3_31519); (i_31522 = (i_31522 + 1.0))) {
{
const Value t57344 = listOf(f380(time_31521, Value(0.55), Value(i_31522), k_31518)); Value u_31523 = element(t57344, 0.0); Value r4_31524 = element(t57344, 1.0); double T6_31525 = (num(u_31523) * 2.2); double v_31526 = (1.4 + (2.6 * num(({ const Value t57345[] = {Value(1.0)}; call(r4_31524, undefined, t57345, uint32_t(1)); })))); double a2_31527 = (0.3 + (1.5 * num(({ const Value t57346[] = {Value(2.0)}; call(r4_31524, undefined, t57346, uint32_t(1)); })))); double X_31528 = (x_31515 - ((std::cos(a2_31527) * v_31526) * T6_31525)); double Y_31529 = ((y_31516 + ((std::sin(a2_31527) * v_31526) * T6_31525)) - ((0.81 * T6_31525) * T6_31525));
if ((Y_31529 < 0.05)) {
continue;
}
(void)({ const Value t57351 = ({ const Value t57347 = K2_31513; ({ const Value t57348[] = {({ const Value t57349 = K2_31513; ({ const Value t57350[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31523}; invoke(t57349, NM(480), SITE(35781), t57350, uint32_t(3)); }); }), Value((1.0 - (num(u_31523) * 0.8)))}; invoke(t57347, NM(479), SITE(35782), t57348, uint32_t(2)); }); }); set(c2_31520, NM(27), t57351, SITE(35783)); t57351; });
(void)({ const Value t57352 = c2_31520; ({ const Value t57353[] = {({ const Value t57354 = P15_31514; ({ const Value t57355[] = {Value(X_31528)}; invoke(t57354, NM(481), SITE(35784), t57355, uint32_t(1)); }); }), ({ const Value t57356 = P15_31514; ({ const Value t57357[] = {Value(Y_31529)}; invoke(t57356, NM(485), SITE(35785), t57357, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31517)))), Value(Jmax(1.3, (0.07 * num(m3_31517))))}; invoke(t57352, NM(46), SITE(35786), t57353, uint32_t(4)); }); });
}
} }
return undefined;
}
// fb2 118999
double f3647(double k_32296, double x_32297, double y_32298, Value sd_32289) { Globals& G = *now_; 
double v_32299 = 0.0; double a2_32300 = 0.55;
{ double o_32301 = 0.0;
for (; (o_32301 < 4.0); (o_32301 = (o_32301 + 1.0))) {
{
double q3_32302 = Jpow(2.0, o_32301); double u_32303 = ((std::cos(x_32297) * 2.1) * q3_32302); double z_32304 = ((std::sin(x_32297) * 2.1) * q3_32302);
(void)(v_32299 = ({ double t59215 = v_32299; (t59215 + (({ double t59214 = a2_32300; (t59214 * num(({ Value t59213 = ({ const Value t59211[] = {sd_32289, Value((k_32296 + o_32301)), Value(((u_32303 * 1.7) + ((y_32298 * 2.3) * q3_32302)))}; call(G.noise_269, undefined, t59211, uint32_t(3)); }); add(t59213, ({ const Value t59212[] = {sd_32289, Value(((k_32296 + o_32301) + 9.0)), Value((((z_32304 * 1.9) - ((y_32298 * 1.7) * q3_32302)) + 40.0))}; call(G.noise_269, undefined, t59212, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32300 = (a2_32300 * 0.5));
}
} }
return v_32299;
}
// function 121151
Value w3741(const Call& c) { (void)c;   const Value x_33119 = c.fn->held_()[0]; const Value R6_33120 = c.fn->held_()[1]; const Value h4_33126 = c.fn->held_()[2];  Value __33133 = c[0]; Value i_33134 = c[1]; 
double a2_33135 = (M_PI * (1.0 - (num(i_33134) / 24.0)));
return listed({add(x_33119, Value((std::cos(a2_33135) * num(R6_33120)))), Value(((std::sin(a2_33135) * num(R6_33120)) * num(h4_33126)))});
}
// frontsCity 124190
Value f3931(Value K2_34511) { Globals& G = *now_; 
Value l_34512 = ({ const Value t64157 = listed({Value((num(get(K2_34511, NM(613), SITE(39683))) - 40.0)), get(K2_34511, NM(103), SITE(39684)), add(get(K2_34511, NM(614), SITE(39685)), Value(40.0))}); ({ const Value t64158[] = {Value(function(w3932, "", 1, {K2_34511}, 2))}; invoke(t64157, NM(16), SITE(39686), t64158, uint32_t(1)); }); });
if (truthy(({ const Value t64159 = l_34512; ({ const Value t64160[] = {TX(2394)}; invoke(t64159, NM(443), SITE(39687), t64160, uint32_t(1)); }); }))) {
(void)({ Value t64161 = listed({TX(2394)}); Value t64162 = get(G.cellOf_4011, NM(740), SITE(39688)); f3808(K2_34511, 62.0, 16.0, t64161, t64162, made(SHAPE(514), {Value(true)})); });
}
return undefined;
}
Value w3931(const Call& c) { (void)c;  return Value(f3931(c[0])); }
// function 124343
Value w3943(const Call& c) { (void)c;   const double x_34574 = num(c.fn->held_()[0]); const Value d_34584 = c.fn->held_()[1]; const double w_34575 = num(c.fn->held_()[2]); const double h4_34579 = num(c.fn->held_()[3]);  Value __34585 = c[0]; Value e_34586 = c[1]; 
return listed({listed({Value(({ double t64356 = ((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - (w_34575 * 0.13)); (t64356 + (((num(e_34586) * w_34575) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64357 = ((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - (w_34575 * 0.13)); (t64357 + (((num(e_34586) * w_34575) * 0.26) / 6.0)); })), Value(h4_34579)})});
}
// function 130155
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36316 = c[0]; 
return ({ const Value t68223[] = {sc_36278, get(e_36316, NM(1204), SITE(41983))}; call(G.R__4233, undefined, t68223, uint32_t(2)); });
}
// function 130180
Value w4171(const Call& c) { (void)c;   const Value A3_36323 = c.fn->held_()[0];  Value e_36338 = c[0]; 
double v_36339 = f4144(A3_36323, e_36338); bool is_36340 = (!!truthy(get(get(e_36338, NM(1204), SITE(42007)), NM(514), SITE(42008))) && ({ Value t68243 = get(get(get(e_36338, NM(1204), SITE(42009)), NM(514), SITE(42010)), NM(80), SITE(42011)); equal(t68243, get(A3_36323, NM(80), SITE(42012))); }));
return Value((is_36340 ? Jmax(v_36339, 0.3) : Jmin(v_36339, (-0.3))));
}
// rims 130417
Value f4228(Value sc_36632, Value out10_36633, Value S03_36634, Value S110_36635, Value bri_36636) { Globals& G = *now_; 
Value w_36637 = get(sc_36632, NM(4), SITE(42346)); Value land3_36638 = get(sc_36632, NM(104), SITE(42347)); Value id_36639 = get(get(w_36637, NM(104), SITE(42348)), NM(80), SITE(42349)); bool dry6_36640 = (equal(id_36639, TX(48)) && !truthy(get(sc_36632, NM(548), SITE(42350)))); Value green5_36641 = element(made(SHAPE(666), {TX(24), TX(24)}), id_36639);
if ((!truthy(green5_36641) && !dry6_36640)) {
return undefined;
}
for (Walk t68644(bri_36636); t68644.next();) { Value b_36642 = t68644.now();
{
if (truthy(({ const Value t68647 = ({ const Value t68646 = ({ const Value t68645 = get(b_36642, NM(137), SITE(42351)); truthy(t68645) ? t68645 : Value(less(get(b_36642, NM(693), SITE(42352)), Value((dry6_36640 ? 6.0 : 14.0)), 0)); }); truthy(t68646) ? t68646 : Value(less(S110_36635, Value((num(get(b_36642, NM(103), SITE(42353))) - 130.0)), 0)); }); truthy(t68647) ? t68647 : Value(less(S03_36634, add(get(b_36642, NM(101), SITE(42354)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36643 = (num(({ Value t68648 = get(b_36642, NM(103), SITE(42355)); add(t68648, get(b_36642, NM(101), SITE(42356))); })) / 2.0);
for (Walk t68649(listed({Value((-1.0)), Value(1.0)})); t68649.next();) { Value side8_36644 = t68649.now();
for (Walk t68650(listed({Value((-1.0)), Value(1.0)})); t68650.next();) { Value bank7_36645 = t68650.now();
{
double key7_36646 = double(i32(num(({ Value t68651 = add(Value((num(get(b_36642, NM(103), SITE(42357))) * 4.0)), side8_36644); add(t68651, Value((num(bank7_36645) * 2.0))); }))) | i32(0.0));
{ Box* i_36647 = box(Value(0.0)); double D11_36648 = 6.0;
for (bool t68653 = false;; t68653 = true) { if (t68653) { i_36647 = box(i_36647->v); (i_36647->v = Value((num(i_36647->v) + 1.0)));
(void)(D11_36648 = ({ double t68652 = D11_36648; (t68652 + (1.9 + (D11_36648 * 0.03))); }));
 } if (!(D11_36648 < 190.0)) break;
{
Value q2_36650 = ({ Value t68655 = f4229(0.0, key7_36646, i_36647); add(t68655, Value((0.35 * num(({ const Value t68654[] = {Value(key7_36646), Value(1841.0), Value((D11_36648 / 11.0))}; call(G.noise_269, undefined, t68654, uint32_t(3)); }))))); });
if (less(q2_36650, Value((dry6_36640 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36651 = ({ double t68656 = (less(side8_36644, Value(0.0), 0) ? 36.0 : 49.0); (t68656 + D11_36648); }); Value c2_36652 = add(Value(mid6_36643), ({ const Value t68657 = land3_36638; ({ const Value t68658[] = {b_36642, Value(z_36651), side8_36644}; invoke(t68657, NM(245), SITE(42358), t68658, uint32_t(3)); }); })); double want_36653 = (0.3 + (1.4 * num(f4229(1.0, key7_36646, i_36647))));
Value X0_36654 = add(c2_36652, Value((num(bank7_36645) * (((num(get(b_36642, NM(85), SITE(42359))) * 0.5) + (z_36651 * 0.06)) + 60.0)))); Value X1_36655 = c2_36652;
if ((({ double t68660 = ({ Value t68659 = X0_36654; Jmax(num(t68659), num(X1_36655)); }); (t68660 < (num(S03_36634) - 15.0)); }) || ({ double t68662 = ({ Value t68661 = X0_36654; Jmin(num(t68661), num(X1_36655)); }); less(Value(t68662), add(S110_36635, Value(15.0)), 1); }))) {
continue;
}
{ double e_36664 = 0.0;
for (; (e_36664 < 10.0); (e_36664 = (e_36664 + 1.0))) {
{
double m3_36665 = (num(({ Value t68664 = X0_36654; add(t68664, X1_36655); })) / 2.0);
if (less(({ const Value t68665 = land3_36638; ({ const Value t68666[] = {Value(m3_36665), Value(z_36651), side8_36644}; invoke(t68665, NM(531), SITE(42360), t68666, uint32_t(3)); }); }), Value(want_36653), 0)) {
(void)(X0_36654 = Value(m3_36665));
} else {
(void)(X1_36655 = Value(m3_36665));
}
}
} }
double X_36656 = (num(({ Value t68667 = X0_36654; add(t68667, X1_36655); })) / 2.0);
{ double e_36666 = 0.0;
for (; (e_36666 < 9.0); (e_36666 = (e_36666 + 1.0))) {
{
Value p2_36667 = ({ const Value t68669 = sc_36632; ({ const Value t68670[] = {Value(X_36656), out10_36633}; invoke(t68669, NM(178), SITE(42361), t68670, uint32_t(2)); }); }); Value o2_36668 = ({ Value t68671 = (less(side8_36644, Value(0.0), 0) ? get(p2_36667, NM(768), SITE(42362)) : get(p2_36667, NM(774), SITE(42363))); add(t68671, Value(D11_36648)); }); double u_36669 = ({ double t68672 = X_36656; (t68672 + (num(bank7_36645) * 3.0)); });
if ((std::fabs(({ Value t68679 = ({ const Value t68673 = sc_36632; ({ const Value t68674[] = {({ const Value t68675 = sc_36632; ({ const Value t68676[] = {Value(u_36669), out10_36633}; invoke(t68675, NM(178), SITE(42364), t68676, uint32_t(2)); }); }), side8_36644, o2_36668, Value(u_36669)}; invoke(t68673, NM(775), SITE(42365), t68674, uint32_t(4)); }); }); (num(t68679) - num(({ const Value t68677 = sc_36632; ({ const Value t68678[] = {p2_36667, side8_36644, o2_36668, Value(X_36656)}; invoke(t68677, NM(775), SITE(42366), t68678, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36656 = ({ double t68680 = X_36656; (t68680 + (num(bank7_36645) * 1.5)); }));
}
} }
if (((less(Value(X_36656), S03_36634, 0) || less(Value(X_36656), S110_36635, 3)) || ((({ double t68681 = X_36656; (t68681 > (num(get(b_36642, NM(103), SITE(42367))) - 3.0)); }) && ({ double t68682 = X_36656; less(Value(t68682), add(get(b_36642, NM(101), SITE(42368)), Value(3.0)), 0); })) && (D11_36648 < 9.0)))) {
continue;
}
Value p_36657 = ({ const Value t68683 = sc_36632; ({ const Value t68684[] = {Value(X_36656), out10_36633}; invoke(t68683, NM(178), SITE(42369), t68684, uint32_t(2)); }); }); Value o_36658 = ({ Value t68685 = (less(side8_36644, Value(0.0), 0) ? get(p_36657, NM(768), SITE(42370)) : get(p_36657, NM(774), SITE(42371))); add(t68685, Value(D11_36648)); }); Value h4_36659 = ({ const Value t68686 = sc_36632; ({ const Value t68687[] = {p_36657, side8_36644, o_36658, Value(X_36656)}; invoke(t68686, NM(775), SITE(42372), t68687, uint32_t(4)); }); });
if (!equal(({ const Value t68688 = sc_36632; ({ const Value t68689[] = {Value(X_36656), Value(z_36651), h4_36659}; invoke(t68688, NM(777), SITE(42373), t68689, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36660 = ({ const Value t68690[] = {Value(((num(({ const Value t68691 = sc_36632; ({ const Value t68692[] = {({ const Value t68693 = sc_36632; ({ const Value t68694[] = {Value((X_36656 + 3.0)), out10_36633}; invoke(t68693, NM(178), SITE(42374), t68694, uint32_t(2)); }); }), side8_36644, o_36658, Value((X_36656 + 3.0))}; invoke(t68691, NM(775), SITE(42375), t68692, uint32_t(4)); }); })) - num(h4_36659)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68690, uint32_t(3)); }); Value hd_36661 = ({ const Value t68695[] = {Value(((num(({ const Value t68696 = sc_36632; ({ const Value t68697[] = {p_36657, side8_36644, add(o_36658, Value(3.0)), Value(X_36656)}; invoke(t68696, NM(775), SITE(42376), t68697, uint32_t(4)); }); })) - num(h4_36659)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68695, uint32_t(3)); }); bool stone3_36662 = (dry6_36640 || less(q2_36650, Value(0.34), 0));
{ Box* m3_36670 = box(Value(0.0)); double M7_36671 = (1.0 + double(i32((num(f4229(2.0, key7_36646, i_36647)) * 2.6)) | i32(0.0)));
for (bool t68698 = false;; t68698 = true) { if (t68698) { m3_36670 = box(m3_36670->v); (m3_36670->v = Value((num(m3_36670->v) + 1.0)));
 } if (!less(m3_36670->v, Value(M7_36671), 0)) break;
(void)({ double t68703 = X_36656; double t68704 = (stone3_36662 ? ({ double t68701 = (dry6_36640 ? (0.5 + ({ double t68699 = (1.1 * num(f4229(3.0, key7_36646, i_36647))); (t68699 * num(f4229(3.0, key7_36646, i_36647))); })) : (0.7 + ({ double t68700 = (2.0 * num(f4229(3.0, key7_36646, i_36647))); (t68700 * num(f4229(3.0, key7_36646, i_36647))); }))); (t68701 * (truthy(m3_36670->v) ? 0.6 : 1.0)); }) : ({ double t68702 = (0.8 + (1.1 * num(f4229(4.0, key7_36646, i_36647)))); (t68702 * (truthy(m3_36670->v) ? 0.7 : 1.0)); })); Value t68705 = Value(function(w4230, "", 1, {Value(key7_36646), Value(reinterpret_cast<uint64_t>(m3_36670), 0), Value(reinterpret_cast<uint64_t>(i_36647), 0)}, 2)); f4220(sc_36632, out10_36633, p_36657, side8_36644, o_36658, t68703, z_36651, h4_36659, hx7_36660, hd_36661, t68704, (stone3_36662 ? null : green5_36641), t68705, num(m3_36670->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 130691
Value w4281(const Call& c) { (void)c;   const Value b_37071 = c.fn->held_()[0]; Box* j_37073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value bank7_37075 = c.fn->held_()[2]; Box* m3_37076 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value side8_37072 = c.fn->held_()[4];  Value e_37089 = c[0]; 
return f4280(add(Value(20.0), e_37089), b_37071, j_37073, bank7_37075, m3_37076, side8_37072);
}
// Y 132559
double f4425(Value v_38308, double h4_38278, double high4_38279, double k_38284) { 
return ((h4_38278 + (high4_38279 * 0.2)) + (num(v_38308) * k_38284));
}
// function 137491
Value w4580(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0]; const double mid6_39577 = num(c.fn->held_()[1]);  Value s2_39584 = c[0]; 
return ({ const bool t73528 = (((({ Value t73520 = get(q2_39575, NM(321), SITE(45193)); less(t73520, Value((num(get(s2_39584, NM(321), SITE(45194))) - 0.35)), 1); }) && ({ Value t73521 = get(q2_39575, NM(322), SITE(45195)); less(t73521, add(get(s2_39584, NM(322), SITE(45196)), Value(0.35)), 0); })) && ({ Value t73522 = get(q2_39575, NM(368), SITE(45197)); less(t73522, Value((num(get(s2_39584, NM(368), SITE(45198))) - 0.5)), 1); })) && ({ Value t73523 = get(q2_39575, NM(369), SITE(45199)); less(t73523, add(get(s2_39584, NM(369), SITE(45200)), Value(0.25)), 0); })); !t73528 ? Value(t73528) : ({ const Value t73524[] = {get(s2_39584, NM(124), SITE(45201)), ({ const Value t73525[] = {Value(mid6_39577), add(get(s2_39584, NM(321), SITE(45202)), Value(0.02)), Value((num(get(s2_39584, NM(322), SITE(45203))) - 0.02))}; call(G.clamp4_264, undefined, t73525, uint32_t(3)); }), Value(({ double t73527 = (num(({ Value t73526 = get(q2_39575, NM(368), SITE(45204)); add(t73526, get(q2_39575, NM(369), SITE(45205))); })) / 2.0); Jmin(t73527, (num(get(s2_39584, NM(369), SITE(45206))) - 0.05)); }))}; call(G.inside10_4513, undefined, t73524, uint32_t(3)); }); });
}
// rest2 137738
Value f4600(Value s2_39676) { Globals& G = *now_; 
Value u_39677 = get(s2_39676, NM(176), SITE(45479));
if ((equal(get(u_39677, NM(1870), SITE(45480)), TX(2613)) && !truthy(get(u_39677, NM(76), SITE(45481))))) {
(void)f4600(u_39677);
}
(void)({ const bool t73754 = true; set(s2_39676, NM(76), Value(t73754), SITE(45482)); t73754; });
bool small11_39678 = (less(get(s2_39676, NM(4), SITE(45483)), Value(1.7), 0) && !truthy(get(s2_39676, NM(491), SITE(45484)))); Value mid6_39679 = ({ Value t73755 = get(u_39677, NM(129), SITE(45485)); add(t73755, Value((num(get(u_39677, NM(1084), SITE(45486))) / 2.0))); });
if (small11_39678) {
{
(void)({ const double t73756 = Jmin(num(get(s2_39676, NM(4), SITE(45487))), 1.2); set(s2_39676, NM(1084), Value(t73756), SITE(45488)); t73756; });
(void)({ const Value t73762 = ({ const Value t73757[] = {({ const Value t73758[] = {u_39677, Value(({ Value t73759 = add(get(s2_39676, NM(368), SITE(45489)), Value(0.3)); Jmin(num(t73759), num((truthy(get(u_39677, NM(491), SITE(45492))) ? get(get(u_39677, NM(491), SITE(45490)), NM(369), SITE(45491)) : Value(0.0)))); }))}; call(G.lean2_4524, undefined, t73758, uint32_t(2)); }), get(u_39677, NM(129), SITE(45493)), Value(({ Value t73761 = ({ Value t73760 = get(u_39677, NM(129), SITE(45494)); add(t73760, get(u_39677, NM(1084), SITE(45495))); }); (num(t73761) - num(get(s2_39676, NM(1084), SITE(45496)))); }))}; call(G.clamp4_264, undefined, t73757, uint32_t(3)); }); set(s2_39676, NM(129), t73762, SITE(45497)); t73762; });
if (truthy(({ const Value t73764 = get(u_39677, NM(491), SITE(45498)); !truthy(t73764) ? t73764 : Value(({ Value t73763 = get(s2_39676, NM(368), SITE(45499)); less(t73763, Value((num(get(get(u_39677, NM(491), SITE(45500)), NM(369), SITE(45501))) - 0.8)), 1); })); }))) {
(void)({ const double t73765 = (num(mid6_39679) - (num(get(s2_39676, NM(1084), SITE(45502))) / 2.0)); set(s2_39676, NM(129), Value(t73765), SITE(45503)); t73765; });
}
if (!truthy(get(u_39677, NM(491), SITE(45504)))) {
(void)({ const double t73766 = (num(mid6_39679) - (num(get(s2_39676, NM(1084), SITE(45505))) / 2.0)); set(s2_39676, NM(129), Value(t73766), SITE(45506)); t73766; });
}
return undefined;
}
}
if (truthy(({ const Value t73771 = ({ const Value t73770 = ({ const Value t73768 = get(u_39677, NM(491), SITE(45507)); !truthy(t73768) ? t73768 : Value(({ Value t73767 = get(s2_39676, NM(368), SITE(45508)); less(t73767, Value((num(get(get(u_39677, NM(491), SITE(45509)), NM(369), SITE(45510))) - 0.3)), 0); })); }); !truthy(t73770) ? t73770 : Value(({ Value t73769 = get(s2_39676, NM(4), SITE(45511)); less(t73769, Value((0.7 * num(get(u_39677, NM(4), SITE(45512))))), 0); })); }); !truthy(t73771) ? t73771 : Value(!equal(get(get(u_39677, NM(491), SITE(45513)), NM(83), SITE(45514)), TX(143))); }))) {
{
(void)({ const double t73774 = ({ Value t73773 = get(u_39677, NM(129), SITE(45515)); Jmax(num(t73773), num(({ const Value t73772[] = {u_39677, get(s2_39676, NM(368), SITE(45516))}; call(G.lean2_4524, undefined, t73772, uint32_t(2)); }))); }); set(s2_39676, NM(129), Value(t73774), SITE(45517)); t73774; });
(void)({ const double t73775 = Jmax(0.5, (num(mid6_39679) - num(get(s2_39676, NM(129), SITE(45518))))); set(s2_39676, NM(1084), Value(t73775), SITE(45519)); t73775; });
(void)({ const bool t73776 = true; set(s2_39676, NM(1877), Value(t73776), SITE(45520)); t73776; });
return undefined;
}
}
if (({ Value t73777 = get(s2_39676, NM(4), SITE(45521)); less(t73777, Value((0.82 * num(get(u_39677, NM(4), SITE(45522))))), 0); })) {
{
(void)({ const double t73780 = ({ Value t73779 = get(s2_39676, NM(1084), SITE(45523)); Jmin(num(t73779), ({ Value t73778 = get(u_39677, NM(1084), SITE(45524)); (num(t73778) * (less(get(s2_39676, NM(4), SITE(45525)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39676, NM(1084), Value(t73780), SITE(45526)); t73780; });
(void)({ const double t73781 = (num(mid6_39679) - (num(get(s2_39676, NM(1084), SITE(45527))) / 2.0)); set(s2_39676, NM(129), Value(t73781), SITE(45528)); t73781; });
}
} else {
{
(void)({ const Value t73782 = get(u_39677, NM(1084), SITE(45529)); set(s2_39676, NM(1084), t73782, SITE(45530)); t73782; });
(void)({ const Value t73783 = get(u_39677, NM(129), SITE(45531)); set(s2_39676, NM(129), t73783, SITE(45532)); t73783; });
}
}
return undefined;
}
// uv 137957
Value f4630(Value x_39807, Value y_39808, Value r5_39786, double g_39798, Value rise_39793) { 
return listed({x_39807, Value((((num(y_39808) - num(get(r5_39786, NM(368), SITE(45870)))) * g_39798) / num(rise_39793)))});
}
Value w4630(const Call& c) { (void)c; const Value r5_39786 = c.fn->held_()[0]; const double g_39798 = num(c.fn->held_()[1]); const Value rise_39793 = c.fn->held_()[2]; return Value(f4630(c[0], c[1], r5_39786, g_39798, rise_39793)); }
// function 138015
Value w4646(const Call& c) { (void)c;     Value v_39898 = c[0]; 
return element(v_39898, 1.0);
}
// w 139504
Value f4805(double a2_40852, double b_40853, double y02_40854, double y12_40855, Value c2_40856, double z_40857, Value K2_40846, Value X_40847, Value e_40849) { if (missing(z_40857)) z_40857 = 0.0; 
return ({ const Value t75710 = K2_40846; ({ const Value t75711[] = {add(X_40847, Value(a2_40852)), add(X_40847, Value(b_40853)), Value(y02_40854), Value(y12_40855), Value((num(e_40849) - z_40857)), c2_40856}; invoke(t75710, NM(568), SITE(47116), t75711, uint32_t(6)); }); });
}
// at19 140141
Value f4865(double X_41216, Value o_41217, double h4_41218, Value d_41219, Value mid6_41210, double ca_41208, double sa_41209) { 
double n3_41220 = std::exp((-Jpow(((num(o_41217) - num(mid6_41210)) / 1.7), 4.0))); double Q6_41221 = (X_41216 + (num(d_41219) * n3_41220));
return listed({Value(((ca_41208 * num(o_41217)) + (sa_41209 * Q6_41221))), Value(h4_41218), Value(((sa_41209 * num(o_41217)) - (ca_41208 * Q6_41221)))});
}
// wall4 140185
Value f4870(Value A3_41258) { 
Value H7_41259 = get(A3_41258, NM(1907), SITE(47518)); Value p_41260 = get(A3_41258, NM(1909), SITE(47519)); Value e_41261 = get(A3_41258, NM(287), SITE(47520));
if ((!truthy(({ Value t76512; t76512 = ({ const Value t76513 = H7_41259; if (t76513.none()) goto L76511; get(t76513, NM(126), SITE(47521)); }); L76511: t76512; })) || !truthy(p_41260))) {
return undefined;
}
(void)({ const Value t76514 = get(A3_41258, NM(537), SITE(47522)); ({ const Value t76515[] = {TX(624), listed({Value(({ Value t76516 = get(p_41260, NM(7), SITE(47523)); (num(t76516) - num(element(e_41261, 0.0))); })), Value(({ Value t76517 = get(p_41260, NM(8), SITE(47524)); (num(t76517) - num(element(e_41261, 1.0))); })), Value(({ Value t76518 = get(p_41260, NM(522), SITE(47525)); (num(t76518) - num(element(e_41261, 2.0))); }))})}; invoke(t76514, NM(76), SITE(47526), t76515, uint32_t(2)); }); });
(void)({ const Value t76519 = get(A3_41258, NM(537), SITE(47527)); ({ const Value t76520[] = {TX(1971), get(H7_41259, NM(116), SITE(47528)), Value((num(get(H7_41259, NM(126), SITE(47529))) * 7.0))}; invoke(t76519, NM(780), SITE(47530), t76520, uint32_t(3)); }); });
return undefined;
}
Value w4870(const Call& c) { (void)c;  return Value(f4870(c[0])); }
// wire3 140644
Value f4931(Value V5_41665, Value a2_41666, Value b_41667, Value sag_41668, double n3_41669) { Globals& G = *now_; 

{ double e_41675 = 0.0;
for (; (e_41675 < n3_41669); (e_41675 = (e_41675 + 1.0))) {
{
Value p_41676 = f4932((e_41675 / n3_41669), a2_41666, b_41667, sag_41668); Value q2_41677 = f4932(((e_41675 + 1.0) / n3_41669), a2_41666, b_41667, sag_41668);
(void)({ const Value t77187[] = {V5_41665, f4933(p_41676, (-0.26)), f4933(q2_41677, (-0.26)), f4933(q2_41677, 0.26), f4933(p_41676, 0.26), element(G.WIRE_4665, 0.0), Value(0.3), element(G.WIRE_4665, 1.0), Value(0.7)}; call(G.quad_4668, undefined, t77187, uint32_t(9)); });
}
} }
return undefined;
}
// function 141002
Value w4981(const Call& c) { (void)c;   const double M7_42008 = num(c.fn->held_()[0]); const Value seed2_42007 = c.fn->held_()[1]; const double X_42002 = num(c.fn->held_()[2]); const double wide4_42005 = num(c.fn->held_()[3]); const double z_42003 = num(c.fn->held_()[4]); const double deep4_42009 = num(c.fn->held_()[5]); const Value side8_42004 = c.fn->held_()[6]; const Value c0_42011 = c.fn->held_()[7]; const double H7_42006 = num(c.fn->held_()[8]); const Value sc_41985 = c.fn->held_()[9]; const Value out10_41989 = c.fn->held_()[10];  const Value t77688 = listOf(c[0]); Value u_42014 = element(t77688, 0.0); Value k_42015 = element(t77688, 1.0); Value e_42016 = c[1]; 
return ({ const Value t77689 = global(NM(122), SITE(48312)); ({ const Value t77690[] = {made(SHAPE(6), {Value(M7_42008)}), Value(function(w4982, "", 2, {Value(M7_42008), k_42015, seed2_42007, Value(X_42002), Value(wide4_42005), Value(z_42003), Value(deep4_42009), side8_42004, c0_42011, u_42014, Value(H7_42006), e_42016, sc_41985, out10_41989}, 2))}; invoke(t77689, NM(123), SITE(48313), t77690, uint32_t(2)); }); });
}
// pond2 140964
Value f4994(double X_42062, double z_42063, Value side8_42064, double r4_42065, double b_42066, Value c2_42067, Value rim4_42068, Value L5_41986, Value sc_41985, Value out10_41989) { 
double M7_42069 = 12.0; double y_42070 = (0.12 + (z_42063 * 0.0012)); Value s2_42071 = f4988(X_42062, Value(z_42063), side8_42064, sc_41985, out10_41989); Value mid6_42072 = ({ const Value t77715 = s2_42071; ({ const Value t77716[] = {add(add(get(s2_42071, NM(140), SITE(48326)), Value(y_42070)), Value(0.06))}; invoke(t77715, NM(472), SITE(48327), t77716, uint32_t(1)); }); }); Value edge8_42073 = ({ const Value t77717 = global(NM(122), SITE(48328)); ({ const Value t77718[] = {made(SHAPE(6), {Value(M7_42069)}), Value(function(w4995, "", 2, {Value(M7_42069), Value(X_42062), Value(r4_42065), Value(z_42063), Value(b_42066), side8_42064, Value(y_42070), sc_41985, out10_41989}, 2))}; invoke(t77717, NM(123), SITE(48329), t77718, uint32_t(2)); }); }); double at0_42074 = Jmod(X_42062, 4000.0);
for (Walk t77719(listed({listed({Value(1.0), rim4_42068, Value(0.0)}), listed({Value(0.9), c2_42067, Value(1.0)})})); t77719.next();) { const Value t77720 = listOf(t77719.now()); Value k_42081 = element(t77720, 0.0); Value col_42082 = element(t77720, 1.0); Value kind3_42083 = element(t77720, 2.0);
{
Value l_42084 = ({ const Value t77721 = edge8_42073; ({ const Value t77722[] = {Value(function(w4996, "", 1, {k_42081, mid6_42072, Value(at0_42074), side8_42064, Value(z_42063)}, 2))}; invoke(t77721, NM(16), SITE(48330), t77722, uint32_t(1)); }); });
{ double i_42090 = 1.0;
for (; ((i_42090 + 2.0) < M7_42069); (void)(i_42090 = (i_42090 + 2.0))) {
(void)({ const Value t77724 = L5_41986; ({ const Value t77725[] = {element(element(l_42084, 0.0), 0.0), element(element(l_42084, i_42090), 0.0), element(element(l_42084, (i_42090 + 1.0)), 0.0), element(element(l_42084, (i_42090 + 2.0)), 0.0), col_42082, kind3_42083, element(element(l_42084, 0.0), 1.0), element(element(l_42084, i_42090), 1.0), element(element(l_42084, (i_42090 + 1.0)), 1.0), element(element(l_42084, (i_42090 + 2.0)), 1.0)}; invoke(t77724, NM(767), SITE(48331), t77725, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// r4 140992
Value f4999(double e_42116, Value sd_41993, Value n3_42110, double j_42112) { Globals& G = *now_; 
return ({ const Value t77736[] = {sd_41993, Value(((1700.0 + e_42116) + (num(n3_42110) * 11.0))), Value(j_42112)}; call(G.hash_268, undefined, t77736, uint32_t(3)); });
}
// fade 144285
Value f5043(double t_42361, Value W22_42342) { 
return ((t_42361 <= 0.0) ? Value(0.5) : ((t_42361 >= 1.0) ? Value(0.0) : element(W22_42342, double(i32((t_42361 * 256.0)) | i32(0.0)))));
}
// outline4 144401
Value f5072(Value side8_42482, double high4_42483, Value c2_42484, double S44_42485, double kS_42486, double y02_42487, Value pipe6_42488) { Globals& G = *now_; 
double k_42489 = Jmin(2.0, (1400.0 / num(get(side8_42482, NM(85), SITE(48637))))); double W9_42490 = (std::ceil((num(get(side8_42482, NM(85), SITE(48638))) * k_42489)) + 8.0); double H7_42491 = (truthy(get(side8_42482, NM(459), SITE(48639))) ? (std::ceil(((high4_42483 + 60.0) * k_42489)) + 4.0) : (std::floor(((y02_42487 / kS_42486) * k_42489)) + 2.0)); Value d_42492 = ({ const Value t78219[] = {Value((W9_42490 * H7_42491))}; construct(global(NM(77), SITE(48640)), t78219, uint32_t(1)); });
Value a4_42493 = undefined;
if (truthy(get(side8_42482, NM(459), SITE(48641)))) {
{
Value q2_42496 = ({ const Value t78220[] = {Value(W9_42490), Value(H7_42491)}; call(G.sheet5_4762, undefined, t78220, uint32_t(2)); });
(void)({ const Value t78221 = q2_42496; ({ const Value t78222[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42491 - 2.0))}; invoke(t78221, NM(118), SITE(48642), t78222, uint32_t(6)); }); });
(void)({ const Value t78223 = side8_42482; ({ const Value t78224[] = {q2_42496, Value(k_42489)}; invoke(t78223, NM(451), SITE(48643), t78224, uint32_t(2)); }); });
(void)(a4_42493 = get(({ const Value t78225 = q2_42496; ({ const Value t78226[] = {Value(0.0), Value(0.0), Value(W9_42490), Value(H7_42491)}; invoke(t78225, NM(242), SITE(48644), t78226, uint32_t(4)); }); }), NM(235), SITE(48645)));
{ double i_42497 = 0.0;
for (; ({ double t78228 = i_42497; less(Value(t78228), lengthOf(d_42492, SITE(48646)), 0); }); (i_42497 = (i_42497 + 1.0))) {
(void)({ double t78231 = i_42497; ({ const Value t78230 = ({ Value t78229 = a4_42493; element(t78229, ((i_42497 * 4.0) + 3.0)); }); put(d_42492, Value(t78231), t78230); t78230; }); });
} }
}
} else {
{
(void)(a4_42493 = get(({ const Value t78232 = c2_42484; ({ const Value t78233[] = {Value(0.0), Value(0.0), Value(S44_42485), Value((std::ceil(y02_42487) + 1.0))}; invoke(t78232, NM(242), SITE(48647), t78233, uint32_t(4)); }); }), NM(235), SITE(48648)));
Value xs_42498 = ({ const Value t78234 = global(NM(122), SITE(48649)); ({ const Value t78235[] = {made(SHAPE(6), {Value(W9_42490)}), Value(function(w5073, "", 2, {Value(k_42489), Value(kS_42486), Value(S44_42485)}, 2))}; invoke(t78234, NM(123), SITE(48650), t78235, uint32_t(2)); }); });
{ double y_42501 = 0.0;
for (; (y_42501 < H7_42491); (y_42501 = (y_42501 + 1.0))) {
{
double Y_42502 = (num(({ const Value t78237[] = {Value(std::floor((y02_42487 - ((((H7_42491 - 2.5) - y_42501) / k_42489) * kS_42486)))), Value(0.0), Value(std::ceil(y02_42487))}; call(G.clamp4_264, undefined, t78237, uint32_t(3)); })) * S44_42485);
{ double x_42503 = 0.0;
for (; (x_42503 < W9_42490); (x_42503 = (x_42503 + 1.0))) {
(void)({ double t78242 = ({ double t78240 = (y_42501 * W9_42490); (t78240 + x_42503); }); ({ const Value t78241 = ({ Value t78239 = a4_42493; element(t78239, ((num(add(Value(Y_42502), element(xs_42498, x_42503))) * 4.0) + 3.0)); }); put(d_42492, Value(t78242), t78241); t78241; }); });
} }
}
} }
}
}
Value top3_42494 = Value(array()); Value low9_42495 = Value(array());
{ double x_42504 = 0.0;
for (; (x_42504 < W9_42490); (x_42504 = (x_42504 + 1.0))) {
{
Value runs5_42505 = Value(array());
double a2_42506 = (-1.0);
{ double y_42508 = 0.0;
for (; (y_42508 <= H7_42491); (y_42508 = (y_42508 + 1.0))) {
{
bool on14_42509 = ((y_42508 < H7_42491) && less(element(d_42492, ({ double t78245 = (y_42508 * W9_42490); (t78245 + x_42504); })), Value(150.0), 1));
if ((on14_42509 && (a2_42506 < 0.0))) {
(void)(a2_42506 = y_42508);
}
if ((!on14_42509 && (a2_42506 >= 0.0))) {
{
if ((({ double t78246 = y_42508; (t78246 - a2_42506); }) > 2.0)) {
(void)({ const Value t78247 = runs5_42505; ({ const Value t78248[] = {listed({Value(a2_42506), Value(y_42508)})}; invoke(t78247, NM(2), SITE(48651), t78248, uint32_t(1)); }); });
}
(void)(a2_42506 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42505, SITE(48652)), Value(1.0), 1) && (f5074(({ const Value t78249 = runs5_42505; ({ const Value t78250[] = {Value((-1.0))}; invoke(t78249, NM(81), SITE(48653), t78250, uint32_t(1)); }); }), k_42489) < 9.0)) && (f5074(element(runs5_42505, 0.0), k_42489) > 3.0)) && less(Value((((H7_42491 - 2.0) - num(element(({ const Value t78251 = runs5_42505; ({ const Value t78252[] = {Value((-1.0))}; invoke(t78251, NM(81), SITE(48654), t78252, uint32_t(1)); }); }), 0.0))) / k_42489)), pipe6_42488, 0)) && (({ Value t78257 = element(({ const Value t78253 = runs5_42505; ({ const Value t78254[] = {Value((-1.0))}; invoke(t78253, NM(81), SITE(48655), t78254, uint32_t(1)); }); }), 0.0); (num(t78257) - num(element(({ const Value t78255 = runs5_42505; ({ const Value t78256[] = {Value((-2.0))}; invoke(t78255, NM(81), SITE(48656), t78256, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42489)))) {
(void)({ const Value t78258 = runs5_42505; invoke(t78258, NM(79), SITE(48657), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42505, SITE(48658)), Value(1.0), 1) && (f5074(element(runs5_42505, 1.0), k_42489) > 9.0)) && (({ Value t78259 = element(element(runs5_42505, 0.0), 1.0); (num(t78259) - num(element(element(runs5_42505, 0.0), 0.0))); }) < (15.0 * k_42489))) && (({ Value t78260 = element(element(runs5_42505, 1.0), 0.0); (num(t78260) - num(element(element(runs5_42505, 0.0), 1.0))); }) > (2.5 * k_42489)))) {
(void)({ const Value t78261 = runs5_42505; invoke(t78261, NM(224), SITE(48659), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42505, SITE(48660)))) {
{
(void)({ const Value t78262 = top3_42494; ({ const Value t78263[] = {Value(0.0)}; invoke(t78262, NM(2), SITE(48661), t78263, uint32_t(1)); }); });
(void)({ const Value t78264 = low9_42495; ({ const Value t78265[] = {Value(0.0)}; invoke(t78264, NM(2), SITE(48662), t78265, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78266 = top3_42494; ({ const Value t78267[] = {Value((((H7_42491 - 2.0) - num(element(element(runs5_42505, 0.0), 0.0))) / k_42489))}; invoke(t78266, NM(2), SITE(48663), t78267, uint32_t(1)); }); });
(void)({ const Value t78268 = low9_42495; ({ const Value t78269[] = {Value((((H7_42491 - 2.0) - num(element(({ const Value t78270 = runs5_42505; ({ const Value t78271[] = {Value((-1.0))}; invoke(t78270, NM(81), SITE(48664), t78271, uint32_t(1)); }); }), 1.0))) / k_42489))}; invoke(t78268, NM(2), SITE(48665), t78269, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5075, "at", 1, {Value(k_42489), Value(W9_42490), top3_42494, low9_42495}, 2)), Value(function(w5076, "fine", 1, {Value(k_42489), Value(W9_42490), Value(H7_42491), top3_42494, d_42492}, 2)), Value(function(w5079, "inside", 3, {Value(H7_42491), Value(k_42489), Value(W9_42490), d_42492}, 2))});
}
// plain10 144462
Value f5080(double w_42529, double h4_42530, double belt2_42531, Value box11_42532) { 
double W9_42533 = (w_42529 / 2.0); Value sec7_42534 = (truthy(box11_42532) ? listed({listed({Value((W9_42533 * 0.8)), Value(26.0)}), listed({Value((W9_42533 * 0.97)), Value(34.0)}), listed({Value(W9_42533), Value(60.0)}), listed({Value(W9_42533), Value((h4_42530 * 0.93))}), listed({Value((W9_42533 * 0.97)), Value((h4_42530 * 0.98))}), listed({Value((W9_42533 * 0.8)), Value(h4_42530)}), listed({Value(0.0), Value(h4_42530)})}) : listed({listed({Value((W9_42533 * 0.78)), Value(16.0)}), listed({Value((W9_42533 * 0.92)), Value(22.0)}), listed({Value(W9_42533), Value(45.0)}), listed({Value((W9_42533 * 0.99)), Value((belt2_42531 * 0.85))}), listed({Value((W9_42533 * 0.93)), Value(belt2_42531)}), listed({Value((W9_42533 * 0.74)), Value((h4_42530 * 0.93))}), listed({Value((W9_42533 * 0.6)), Value((h4_42530 * 0.985))}), listed({Value((W9_42533 * 0.3)), Value(h4_42530)}), listed({Value(0.0), Value(h4_42530)})}));
Value glass3_42536 = glue({TX(89), Value(((-W9_42533) * 0.68)), TX(1), Value((belt2_42531 + 2.0)), TX(69), Value(((-W9_42533) * 0.56)), TX(1), Value((h4_42530 * 0.93)), TX(69), Value((W9_42533 * 0.56)), TX(1), Value((h4_42530 * 0.93)), TX(69), Value((W9_42533 * 0.68)), TX(1), Value((belt2_42531 + 2.0)), TX(91)}); double low9_42537 = Jmin(belt2_42531, 100.0);
return made(SHAPE(760), {Value(w_42529), Value(h4_42530), Value(belt2_42531), sec7_42534, (truthy(box11_42532) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5086, "rear", 1, {box11_42532, glass3_42536, Value(h4_42530), Value(W9_42533), Value(low9_42537), sec7_42534}, 0)), Value(function(w5087, "front", 1, {box11_42532, Value(W9_42533), Value(h4_42530), glass3_42536, Value(low9_42537), sec7_42534}, 0))});
}
// f3 144843
Value w5145(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// f3 144901
Value w5157(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42979 = c[0]; 
return ({ Value t79609 = element(p_42979, 0.0); f5116(t79609, element(p_42979, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// flip4 144997
Value f5185(Value p_43074) { 
return listed({Value((-num(element(p_43074, 0.0)))), element(p_43074, 1.0), element(p_43074, 2.0)});
}
Value w5185(const Call& c) { (void)c;  return Value(f5185(c[0])); }
// function 145035
Value w5195(const Call& c) { (void)c;   const Value a2_43123 = c.fn->held_()[0]; const double near14_43128 = num(c.fn->held_()[1]);  Value q2_43132 = c[0]; 
return Value((std::fabs(({ Value t79761 = element(q2_43132, 1.0); (num(t79761) - num(get(a2_43123, NM(61), SITE(49485)))); })) < (near14_43128 + 1.5)));
}
// ink3 145123
bool f5213(double x_43294, double y_43295, Value d_43288, double sideY_42565, double kS_42564, double S44_42556) { 
return less(element(d_43288, ((((Jround(((sideY_42565 - 3.0) - (y_43295 * kS_42564))) * S44_42556) + Jround(((3.0 * kS_42564) + (x_43294 * kS_42564)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 145192
Value w5216(const Call& c) { (void)c;   const Value a2_43346 = c.fn->held_()[0];  Value v_43352 = c[0]; Value i_43353 = c[1]; 
return Value((num(v_43352) - num(element(a2_43346, i_43353))));
}
// function 145296
Value w5251(const Call& c) { (void)c;     Value v_43542 = c[0]; 
return Value((-num(v_43542)));
}
// function 147551
Value w5307(const Call& c) { (void)c;   const double cr_43786 = num(c.fn->held_()[0]); Box* Y_43790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43787 = num(c.fn->held_()[2]);  Value q2_43796 = c[0]; Value i_43797 = c[1]; 
return Value(({ double t80243 = (num(q2_43796) * cr_43786); (t80243 + (num(element(Y_43790->v, i_43797)) * sr_43787)); }));
}
// big3 165299
Value w5486(const Call& c) { Globals& G = *now_; (void)c;     Value x_45273 = c[0]; Value L5_45274 = c[1]; Value l_45275 = c[2]; Value e_45276 = c[3]; Value y_45277 = c[4]; Value t83361 = c[5]; if (t83361.undef()) t83361 = Value(object()); const Value t83362 = t83361; needObject(t83362); Value t83363 = get(t83362, NM(522), SITE(51975)); if (t83363.undef()) t83363 = Value(23.0); Value z_45278 = t83363; Value t83364 = get(t83362, NM(2081), SITE(51976)); if (t83364.undef()) t83364 = Value(29.0); Value zp_45279 = t83364; Value t83365 = get(t83362, NM(1276), SITE(51977)); if (t83365.undef()) t83365 = TX(2923); Value grey2_45280 = t83365; Value go4_45281 = get(t83362, NM(1136), SITE(51978)); 
Value P15_45282 = ({ const Value t83366[] = {L5_45274, TX(2898)}; call(G.of3_5490, undefined, t83366, uint32_t(2)); }); Value V5_45283 = ({ const Value t83368 = go4_45281; truthy(t83368) ? t83368 : ({ const Value t83367[] = {L5_45274, TX(1005)}; call(G.of3_5490, undefined, t83367, uint32_t(2)); }); }); double name_45285 = (truthy(go4_45281) ? 13.0 : Jmin(13.5, (num(z_45278) * 0.62))); Value pn_45286 = add(f5487(get(P15_45282, NM(126), SITE(51979)), Value(name_45285), 500.0, x_45273), Value(5.0)); Value pw_45287 = f5487(get(P15_45282, NM(4), SITE(51980)), zp_45279, 600.0, x_45273);
if (truthy(go4_45281)) {
{
Value u_45294 = f5487(get(go4_45281, NM(125), SITE(51981)), Value(name_45285), 500.0, x_45273); Value n4_45295 = f5487(get(go4_45281, NM(174), SITE(51982)), z_45278, 600.0, x_45273);
(void)({ const Value t83369[] = {x_45273, get(go4_45281, NM(125), SITE(51983)), Value((num(e_45276) - num(u_45294))), y_45277, Value(name_45285), grey2_45280}; call(G.label_60, undefined, t83369, uint32_t(6)); });
(void)({ Value t83372 = get(go4_45281, NM(174), SITE(51984)); double t83373 = ((num(e_45276) - num(u_45294)) - 3.0); Value t83374 = ({ const Value t83370[] = {z_45278, Value(600.0)}; call(G.F_31, undefined, t83370, uint32_t(2)); }); f4(x_45273, t83372, Value(t83373), y_45277, t83374, ({ const Value t83371 = get(go4_45281, NM(186), SITE(51985)); truthy(t83371) ? t83371 : get(G.C_30, NM(39), SITE(51986)); }), undefined); });
(void)({ const Value t83375[] = {x_45273, get(go4_45281, NM(126), SITE(51987)), Value(({ double t83376 = (((num(e_45276) - num(u_45294)) - 9.0) - num(n4_45295)); (t83376 - num(f5487(get(go4_45281, NM(126), SITE(51988)), Value(name_45285), 500.0, x_45273))); })), y_45277, Value(name_45285), grey2_45280}; call(G.label_60, undefined, t83375, uint32_t(6)); });
}
}
(void)({ const Value t83377[] = {x_45273, get(P15_45282, NM(126), SITE(51989)), l_45275, y_45277, Value(name_45285), grey2_45280}; call(G.label_60, undefined, t83377, uint32_t(6)); });
(void)({ Value t83379 = get(P15_45282, NM(174), SITE(51990)); Value t83380 = add(l_45275, pn_45286); Value t83381 = ({ const Value t83378[] = {zp_45279, Value(600.0)}; call(G.F_31, undefined, t83378, uint32_t(2)); }); f4(x_45273, t83379, t83380, y_45277, t83381, get(G.C_30, NM(39), SITE(51991)), TX(13)); });
if (truthy(go4_45281)) {
return undefined;
}
Value n3_45288 = undefined; Value f3_45289 = undefined; Value w_45290 = undefined;
for (Walk t83382(listed({listed({get(V5_45283, NM(126), SITE(51992)), Value(1.0)}), listed({get(V5_45283, NM(302), SITE(51993)), Value(1.0)}), listed({get(V5_45283, NM(302), SITE(51994)), Value(0.9)}), listed({get(V5_45283, NM(302), SITE(51995)), Value(0.8)}), listed({get(V5_45283, NM(302), SITE(51996)), Value(0.7)})})); t83382.next();) { const Value t83383 = listOf(t83382.now()); Value t_45296 = element(t83383, 0.0); Value k_45297 = element(t83383, 1.0);
{
(void)(n3_45288 = t_45296);
(void)(f3_45289 = Value((num(z_45278) * num(k_45297))));
(void)(w_45290 = add(({ Value t83385 = ({ const Value t83384[] = {x_45273, V5_45283, Value(0.0), Value(0.0), f3_45289, grey2_45280, Value(0.0)}; call(G.sweep_5489, undefined, t83384, uint32_t(7)); }); add(t83385, f5487(n3_45288, Value(name_45285), 500.0, x_45273)); }), Value(6.0)));
if (({ Value t83386 = w_45290; less(t83386, Value(((((num(e_45276) - num(l_45275)) - num(pn_45286)) - num(pw_45287)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83387[] = {x_45273, n3_45288, Value((num(e_45276) - num(w_45290))), y_45277, Value(name_45285), ({ const Value t83388 = get(V5_45283, NM(186), SITE(51997)); truthy(t83388) ? t83388 : grey2_45280; })}; call(G.label_60, undefined, t83387, uint32_t(6)); });
(void)({ const Value t83389[] = {x_45273, V5_45283, add(({ double t83390 = (num(e_45276) - num(w_45290)); add(Value(t83390), f5487(n3_45288, Value(name_45285), 500.0, x_45273)); }), Value(6.0)), y_45277, f3_45289, grey2_45280}; call(G.sweep_5489, undefined, t83389, uint32_t(6)); });
return undefined;
}
// function 172165
Value w5669(const Call& c) { (void)c;     Value t2_46064 = c[0]; 
return made(SHAPE(850), {get(t2_46064, NM(91), SITE(53609)), get(t2_46064, NM(39), SITE(53610)), Value(array())});
}
// standing 173310
Value w5712(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2];  Value s2_46218 = c[0]; Value o_46219 = c[1]; 
return ({ const Value t85328[] = {f5695(s2_46218, n3_46079, D11_46078), o_46219}; call(G.standing3_8297, undefined, t85328, uint32_t(2)); });
}
// annul 173444
Value w5740(const Call& c) { (void)c;   const Value need3_46224 = c.fn->held_()[0]; const Value pay3_46226 = c.fn->held_()[1];  Value s2_46323 = c[0]; 
Value e_46324 = get(s2_46323, NM(2255), SITE(54069)); Value q2_46325 = ({ Value t85474; t85474 = ({ const Value t85475 = get(s2_46323, NM(2090), SITE(54070)); if (t85475.none()) goto L85473; get(t85475, NM(219), SITE(54071)); }); L85473: t85474; });
(void)({ const Value t85476[] = {Value(equal(({ Value t85478; t85478 = ({ const Value t85479 = e_46324; if (t85479.none()) goto L85477; get(t85479, NM(83), SITE(54072)); }); L85477: t85478; }), TX(3298))), TX(3300)}; call(need3_46224, undefined, t85476, uint32_t(2)); });
(void)eraseName(e_46324, NM(176));
if (!equal(get(e_46324, NM(1913), SITE(54073)), TX(2398))) {
return Value(true);
}
(void)({ const Value t85480 = Value(array()); set(s2_46323, NM(2254), t85480, SITE(54074)); t85480; });
(void)({ const Value t85481[] = {s2_46323, get(e_46324, NM(2249), SITE(54075)), TX(3299)}; call(pay3_46226, undefined, t85481, uint32_t(3)); });
if (truthy(get(e_46324, NM(2217), SITE(54076)))) {
(void)eraseAt(get(get(s2_46323, NM(2090), SITE(54077)), NM(2251), SITE(54078)), get(get(e_46324, NM(2217), SITE(54079)), NM(152), SITE(54080)));
}
(void)({ const Value t85482 = null; set(s2_46323, NM(2255), t85482, SITE(54081)); t85482; });
({ const Value t85483 = s2_46323; const Value t85485 = get(t85483, NM(2188), SITE(54082)); const double t85486 = (num(t85485) + 1.0); set(t85483, NM(2188), Value(t85486), SITE(54083)); t85486; });
if (truthy(({ const bool t85487 = !truthy(q2_46325); t85487 ? Value(t85487) : get(q2_46325, NM(1763), SITE(54084)); }))) {
{
(void)({ const Value t85488 = null; set(get(s2_46323, NM(2090), SITE(54085)), NM(219), t85488, SITE(54086)); t85488; });
return Value(false);
}
}
(void)({ const double t85489 = 1.0; set(q2_46325, NM(1763), Value(t85489), SITE(54087)); t85489; });
return Value(true);
}
// function 176381
Value w5950(const Call& c) { Globals& G = *now_; (void)c;     Value p_47121 = c[0]; 
return (equal(get(p_47121, NM(1145), SITE(57083)), Value(1.0)) ? glue({get(({ Value t88573 = G.CLASSES_5803; element(t88573, get(p_47121, NM(2310), SITE(57075))); }), NM(91), SITE(57076)), TX(3903), get(p_47121, NM(2289), SITE(57077)), TX(3904)}) : glue({({ const Value t88574[] = {({ const Value t88575[] = {get(p_47121, NM(1145), SITE(57078))}; call(G.nth_5988, undefined, t88575, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88574, uint32_t(1)); }), TX(3788), get(({ Value t88576 = G.CLASSES_5803; element(t88576, get(p_47121, NM(2310), SITE(57079))); }), NM(91), SITE(57080)), TX(3905), get(p_47121, NM(2289), SITE(57081)), TX(3906), get(p_47121, NM(177), SITE(57082)), TX(3907)}));
}
// function 176549
Value w5978(const Call& c) { Globals& G = *now_; (void)c;     Value i_47191 = c[0]; 
return element(get(element(G.T5_5772, i_47191), NM(2022), SITE(57392)), 2.0);
}
// function 176615
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47237 = c.fn->held_()[0];  Value c2_47242 = c[0]; 
return (truthy(get(c2_47242, NM(1140), SITE(57515))) ? ({ const Value t89050[] = {s2_47237, c2_47242}; call(G.guard_6015, undefined, t89050, uint32_t(2)); }) : c2_47242);
}
// function 177369
Value w6021(const Call& c) { (void)c;   const Value i_47255 = c.fn->held_()[0]; const Value A3_47258 = c.fn->held_()[1]; const double S44_47259 = num(c.fn->held_()[2]); const Value coat3_47256 = c.fn->held_()[3];  Value p3_47302 = c[0]; 
return ({ const Value t89261 = p3_47302; ({ const Value t89262[] = {i_47255, Value(((-num(get(({ const Value t89263 = get(A3_47258, NM(236), SITE(57657)); ({ const Value t89264[] = {Value((-1.0))}; invoke(t89263, NM(81), SITE(57658), t89264, uint32_t(1)); }); }), NM(7), SITE(57659)))) * S44_47259)), Value(((-num(get(({ const Value t89265 = get(A3_47258, NM(236), SITE(57660)); ({ const Value t89266[] = {Value((-1.0))}; invoke(t89265, NM(81), SITE(57661), t89266, uint32_t(1)); }); }), NM(61), SITE(57662)))) * S44_47259)), Value(S44_47259), made(SHAPE(989), {coat3_47256, Value((num(lengthOf(get(A3_47258, NM(236), SITE(57663)), SITE(57664))) - 1.0))})}; invoke(t89261, NM(1146), SITE(57665), t89262, uint32_t(5)); }); });
}
// frame3 177729
Value f6078(Value p_47493) { 
(void)({ const Value t89637 = p_47493; ({ const Value t89638[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4167)}; invoke(t89637, NM(61), SITE(57868), t89638, uint32_t(5)); }); });
(void)({ const Value t89639 = p_47493; ({ const Value t89640[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4080)}; invoke(t89639, NM(61), SITE(57869), t89640, uint32_t(5)); }); });
return undefined;
}
// function 179105
Value w6187(const Call& c) { (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47915 = c[0]; 
(void)({ const Value t90574 = p2_47915; ({ const Value t90575[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90574, NM(239), SITE(58434), t90575, uint32_t(3)); }); });
{ double r4_47916 = 0.0;
for (; (r4_47916 < 5.0); (r4_47916 = (r4_47916 + 1.0))) {
{ double c2_47917 = 0.0;
for (; ({ double t90578 = c2_47917; (t90578 < (6.0 - double(i32(r4_47916) & i32(1.0)))); }); (c2_47917 = (c2_47917 + 1.0))) {
if (({ double t90581 = ({ double t90579 = (r4_47916 * 6.0); (t90579 + c2_47917); }); (t90581 < (28.0 - num(({ const Value t90580 = get(s2_47812, NM(2263), SITE(58435)); truthy(t90580) ? t90580 : Value(0.0); })))); })) {
(void)({ const Value t90582 = p2_47915; ({ const Value t90583[] = {Value(({ double t90584 = (0.07 + (c2_47917 * 0.122)); (t90584 + (truthy(double(i32(r4_47916) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47916 * 0.105))), Value(0.058), ({ Value t90586 = listed({TX(4362), TX(4363), TX(4364)}); element(t90586, Jmod(({ double t90585 = r4_47916; (t90585 + c2_47917); }), 3.0)); }), TX(4365), Value(0.014)}; invoke(t90582, NM(171), SITE(58436), t90583, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// garden2 179210
Value f6189(Value p_47919, double w_47920, double h4_47921, Value s2_47922, Value t_47923) { Globals& G = *now_; 
Value d_47924 = ({ const Value t90589[] = {({ const Value t90590 = get(s2_47922, NM(633), SITE(58438)); !t90590.none() ? t90590 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t90589, uint32_t(1)); }); Value wet7_47925 = ({ const Value t90591 = get(s2_47922, NM(729), SITE(58439)); truthy(t90591) ? t90591 : Value(0.0); }); Value up6_47927 = ({ const Value t90592[] = {({ const Value t90593[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47924}; call(G.mixc16_6143, undefined, t90593, uint32_t(3)); }), ({ const Value t90594 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90595[] = {Value(function(w6192, "", 1, {d_47924}, 2))}; invoke(t90594, NM(16), SITE(58440), t90595, uint32_t(1)); }); }), Value((truthy(wet7_47925) ? 0.7 : 0.0))}; call(G.mixc16_6143, undefined, t90592, uint32_t(3)); }); Value lo_47928 = ({ const Value t90596[] = {({ const Value t90597[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47924}; call(G.mixc16_6143, undefined, t90597, uint32_t(3)); }), ({ const Value t90598 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90599[] = {Value(function(w6193, "", 1, {d_47924}, 2))}; invoke(t90598, NM(16), SITE(58441), t90599, uint32_t(1)); }); }), Value((truthy(wet7_47925) ? 0.7 : 0.0))}; call(G.mixc16_6143, undefined, t90596, uint32_t(3)); }); Value z_47929 = get(s2_47922, NM(1468), SITE(58442));
(void)({ const Value t90600 = p_47919; ({ const Value t90601[] = {Value(0.0), Value(0.0), Value(w_47920), Value(h4_47921), Value(function(w6194, "", 1, {Value(w_47920), Value(h4_47921), lo_47928, up6_47927, wet7_47925, z_47929, t_47923, s2_47922, d_47924}, 2))}; invoke(t90600, NM(121), SITE(58443), t90601, uint32_t(5)); }); });
for (Walk t90602(listed({Value(1.0), Value(2.0)})); t90602.next();) { Value a2_47957 = t90602.now();
(void)({ const Value t90603 = p_47919; ({ const Value t90604[] = {Value((((w_47920 * num(a2_47957)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47921), TX(4340), Value(0.0)}; invoke(t90603, NM(61), SITE(58444), t90604, uint32_t(6)); }); });
}
for (Walk t90605(listed({Value(1.0), Value(2.0), Value(3.0)})); t90605.next();) { Value b_47958 = t90605.now();
(void)({ const Value t90606 = p_47919; ({ const Value t90607[] = {Value(0.0), Value(({ double t90608 = ((h4_47921 * num(b_47958)) / 4.0); (t90608 - (equal(b_47958, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47920), Value((equal(b_47958, Value(2.0)) ? 0.04 : 0.022)), TX(4340), Value(0.0)}; invoke(t90606, NM(61), SITE(58445), t90607, uint32_t(6)); }); });
}
(void)({ const Value t90609 = p_47919; ({ const Value t90610[] = {listed({listed({Value(0.05), Value((h4_47921 * 0.95))}), listed({Value(0.16), Value((h4_47921 * 0.6))})}), TX(4367), Value(0.04)}; invoke(t90609, NM(117), SITE(58446), t90610, uint32_t(3)); }); });
return undefined;
}
// engine2 179528
Value f6222(Value c2_48018) { Globals& G = *now_; 
const Value t90795 = c2_48018; needObject(t90795); Value G23_48019 = get(t90795, NM(678), SITE(58554)); Value d_48020 = ({ const Value t90796[] = {G23_48019}; call(G.side6_6156, undefined, t90796, uint32_t(1)); }); double y02_48021 = (0.24 + G.DECK3_6112); Value clear2_48022 = add(({ Value t90797 = get(G23_48019, NM(2419), SITE(58555)); add(t90797, Value(G.DECK3_6112)); }), Value(0.12)); double far8_48023 = (Jmax((less(d_48020, Value(0.0), 1) ? ({ Value t90798 = get(G23_48019, NM(166), SITE(58556)); (num(t90798) - num(get(G23_48019, NM(2149), SITE(58557)))); }) : ({ Value t90799 = get(G23_48019, NM(2149), SITE(58558)); (num(t90799) - num(get(G23_48019, NM(394), SITE(58559)))); })), 0.5) + 0.62); Value mx_48024 = ({ Value t90800 = get(G23_48019, NM(2149), SITE(58560)); add(t90800, Value((num(d_48020) * far8_48023))); });
return made(SHAPE(1005), {TX(1567), listed({({ Value t90801 = get(G23_48019, NM(2149), SITE(58561)); add(t90801, Value((num(d_48020) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3160), TX(1567)})}), ({ Arr* t90802 = array(3); spread(t90802, ({ const Value t90803[] = {Value(0.25), Value(2.7)}; call(G.hauled_6159, undefined, t90803, uint32_t(2)); })); t90802->push(listed({Value(3.07), TX(4251), Value((-2.0))})); t90802->push(listed({Value(3.1), TX(4249), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90802}; }), Value(function(w6223, "at", 1, {Value(y02_48021), clear2_48022, G23_48019, d_48020, mx_48024}, 0))});
}
Value w6222(const Call& c) { (void)c;  return Value(f6222(c[0])); }
// function 179927
Value w6250(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48111 = num(c.fn->held_()[0]); const Value R6_48096 = c.fn->held_()[1]; const Value dim15_48099 = c.fn->held_()[2]; const Value D11_48097 = c.fn->held_()[3];  Value p2_48158 = c[0]; 
{ double a2_48159 = (-0.6);
for (; (a2_48159 < (W9_48111 + 0.4)); (void)(a2_48159 = (a2_48159 + 0.21))) {
{
double u_48160 = (num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t91184 = p2_48158; ({ const Value t91185[] = {Value(a2_48159), Value(0.0), Value(0.21), Value(4.9), ({ const Value t91186[] = {({ const Value t91187[] = {({ const Value t91188[] = {get(D11_48097, NM(568), SITE(58778))}; call(G.hex13_6179, undefined, t91188, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_48160)}; call(G.mixc17_6177, undefined, t91187, uint32_t(3)); })}; call(dim15_48099, undefined, t91186, uint32_t(1)); })}; invoke(t91184, NM(61), SITE(58779), t91185, uint32_t(5)); }); });
}
} }
(void)({ const Value t91189 = p2_48158; ({ const Value t91190[] = {Value((-0.6)), Value(0.0), Value((W9_48111 + 1.0)), Value(0.3), ({ const Value t91191[] = {TX(4429)}; call(dim15_48099, undefined, t91191, uint32_t(1)); })}; invoke(t91189, NM(61), SITE(58780), t91190, uint32_t(5)); }); });
return undefined;
}
// function 180687
Value w6297(const Call& c) { (void)c;     Value p2_48312 = c[0]; 
(void)({ const Value t91810 = p2_48312; ({ const Value t91811[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4553)}; invoke(t91810, NM(61), SITE(59082), t91811, uint32_t(5)); }); });
(void)({ const Value t91812 = p2_48312; ({ const Value t91813[] = {TX(4554), Value(0.15), Value(0.11), Value(0.07), TX(4523)}; invoke(t91812, NM(174), SITE(59083), t91813, uint32_t(5)); }); });
(void)({ const Value t91814 = p2_48312; ({ const Value t91815[] = {TX(4555), Value(0.15), Value(0.05), Value(0.05), TX(4523)}; invoke(t91814, NM(174), SITE(59084), t91815, uint32_t(5)); }); });
return undefined;
}
// function 180744
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48328 = c[0]; 
if (truthy(({ const Value t91883[] = {H7_48258, TX(4490)}; call(G.has9_6206, undefined, t91883, uint32_t(2)); }))) {
{
(void)({ const Value t91884 = p2_48328; ({ const Value t91885[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4582)}; invoke(t91884, NM(61), SITE(59119), t91885, uint32_t(5)); }); });
if (less(get(p2_48328, NM(152), SITE(59120)), Value(40.0), 1)) {
{ double a2_48330 = 0.06;
for (; (a2_48330 < 1.24); (void)(a2_48330 = (a2_48330 + 0.08))) {
{ double b_48331 = 0.06;
for (; (b_48331 < 0.76); (void)(b_48331 = (b_48331 + 0.08))) {
(void)({ const Value t91888 = p2_48328; ({ const Value t91889[] = {Value(a2_48330), Value(b_48331), Value(0.011), Value(0.011), TX(4583), Value(0.0)}; invoke(t91888, NM(61), SITE(59121), t91889, uint32_t(6)); }); });
} }
} }
}
Value n3_48329 = ({ const Value t91890[] = {Value(std::floor(((num(get(H7_48258, NM(260), SITE(59122))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp51_6189, undefined, t91890, uint32_t(3)); });
{ double i_48332 = 0.0;
for (; (i_48332 < 11.0); (i_48332 = (i_48332 + 1.0))) {
{
double a2_48333 = (0.08 + (i_48332 * 0.072)); double L5_48334 = (0.13 + (i_48332 * 0.017));
if ((i_48332 == 3.0)) {
{
(void)({ const Value t91892 = p2_48328; ({ const Value t91893[] = {Value(a2_48333), Value((0.68 - L5_48334)), Value(function(w6309, "", 1, {Value(L5_48334)}, 2))}; invoke(t91892, NM(638), SITE(59123), t91893, uint32_t(3)); }); });
(void)({ const Value t91894 = p2_48328; ({ const Value t91895[] = {TX(4584), Value(a2_48333), Value(((0.69 - L5_48334) - 0.06)), Value(0.035), TX(4485)}; invoke(t91894, NM(174), SITE(59124), t91895, uint32_t(5)); }); });
}
} else {
if (({ double t91896 = i_48332; less(Value(t91896), add(n3_48329, Value(1.0)), 0); })) {
(void)({ const Value t91897 = p2_48328; ({ const Value t91898[] = {Value(a2_48333), Value((0.68 - L5_48334)), Value(function(w6311, "", 1, {Value(L5_48334)}, 2))}; invoke(t91897, NM(638), SITE(59125), t91898, uint32_t(3)); }); });
} else {
(void)({ const Value t91899 = p2_48328; ({ const Value t91900[] = {Value(a2_48333), Value((0.68 - L5_48334)), Value(function(w6312, "", 1, {Value(L5_48334)}, 2))}; invoke(t91899, NM(638), SITE(59126), t91900, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91901 = p2_48328; ({ const Value t91902[] = {Value(1.0), Value(0.3), Value(function(w6314, "", 1, {}, 2))}; invoke(t91901, NM(638), SITE(59127), t91902, uint32_t(3)); }); });
(void)({ const Value t91903 = p2_48328; ({ const Value t91904[] = {Value(1.14), Value(0.32), Value(function(w6315, "", 1, {}, 2))}; invoke(t91903, NM(638), SITE(59128), t91904, uint32_t(3)); }); });
(void)({ const Value t91905 = p2_48328; ({ const Value t91906[] = {Value(0.5), Value(0.16), Value(function(w6316, "", 1, {}, 2))}; invoke(t91905, NM(638), SITE(59129), t91906, uint32_t(3)); }); });
(void)({ const Value t91907 = p2_48328; ({ const Value t91908[] = {TX(4585), Value(0.3), Value(0.06), Value(0.035), TX(4485)}; invoke(t91907, NM(174), SITE(59130), t91908, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91909 = p2_48328; ({ const Value t91910[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4298), Value(0.03)}; invoke(t91909, NM(496), SITE(59131), t91910, uint32_t(3)); }); });
for (Walk t91911(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91911.next();) { const Value t91912 = listOf(t91911.now()); Value a2_48341 = element(t91912, 0.0); Value L5_48342 = element(t91912, 1.0);
{
(void)({ const Value t91913 = p2_48328; ({ const Value t91914[] = {listed({listed({a2_48341, Value(0.5)}), listed({a2_48341, Value(0.46)})}), G.INK13_6192, Value(0.008)}; invoke(t91913, NM(117), SITE(59132), t91914, uint32_t(3)); }); });
(void)({ const Value t91915 = p2_48328; ({ const Value t91916[] = {a2_48341, Value((0.44 - num(L5_48342))), Value(function(w6317, "", 1, {L5_48342}, 2))}; invoke(t91915, NM(638), SITE(59133), t91916, uint32_t(3)); }); });
}
}
(void)({ const Value t91917 = p2_48328; ({ const Value t91918[] = {Value(0.7), Value(0.16), Value(function(w6318, "", 1, {}, 2))}; invoke(t91917, NM(638), SITE(59134), t91918, uint32_t(3)); }); });
(void)({ const Value t91919 = p2_48328; ({ const Value t91920[] = {Value(0.98), Value(0.2), Value(function(w6319, "", 1, {}, 2))}; invoke(t91919, NM(638), SITE(59135), t91920, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181336
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     Value i_48454 = c[0]; 
return listed({Value((std::cos(((num(i_48454) * num(G.TAU76_6240)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48454) * num(G.TAU76_6240)) / 6.0)) * 0.024))});
}
// function 181845
Value w6373(const Call& c) { (void)c;   const Value t_48498 = c.fn->held_()[0]; const Value X_48494 = c.fn->held_()[1]; const Value u_48499 = c.fn->held_()[2];  Value p_48503 = c[0]; 
if (less(t_48498, Value(10.6), 1)) {
(void)({ const Value t92398 = p_48503; ({ const Value t92399[] = {add(X_48494, Value(1.62)), Value(0.0), Value(function(w6374, "", 1, {}, 2))}; invoke(t92398, NM(638), SITE(59377), t92399, uint32_t(3)); }); });
} else {
(void)({ const Value t92400 = p_48503; ({ const Value t92401[] = {X_48494, Value(0.12), Value(function(w6375, "", 1, {u_48499, t_48498}, 2))}; invoke(t92400, NM(638), SITE(59378), t92401, uint32_t(3)); }); });
}
return undefined;
}
// view 181950
Value w6401(const Call& c) { (void)c;   const Value c1_48569 = c.fn->held_()[0]; const Value c3_48571 = c.fn->held_()[1]; const Value P15_48562 = c.fn->held_()[2]; const Value c22_48570 = c.fn->held_()[3]; const double hx7_48574 = num(c.fn->held_()[4]); const double hy2_48575 = num(c.fn->held_()[5]); const Value d_48561 = c.fn->held_()[6]; const Value G23_48563 = c.fn->held_()[7];  Value t_48576 = c[0]; 
return ((less(t_48576, c1_48569, 0) || less(t_48576, c3_48571, 1)) ? listed({add(get(P15_48562, NM(186), SITE(59503)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48576, c22_48570, 0) ? listed({Value(hx7_48574), Value((hy2_48575 + 0.12)), Value(9.0)}) : (equal(get(d_48561, NM(152), SITE(59506)), TX(2748)) ? listed({add(get(G23_48563, NM(186), SITE(59504)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G23_48563, NM(186), SITE(59505)), Value(1.3), Value(5.0)}))));
}
// function 181961
Value w6404(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48573 = c.fn->held_()[0];  Value p2_48580 = c[0]; 
(void)({ const Value t92631 = p2_48580; ({ const Value t92632[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t92631, NM(61), SITE(59518), t92632, uint32_t(7)); }); });
(void)({ const Value t92633 = l_48573; ({ const Value t92634[] = {Value(function(w6405, "", 2, {p2_48580}, 2))}; invoke(t92633, NM(21), SITE(59519), t92634, uint32_t(1)); }); });
(void)({ const Value t92635 = p2_48580; ({ const Value t92636[] = {Value(0.095), Value(0.05), Value(0.02), TX(4450), G.INK14_6241, Value(0.004)}; invoke(t92635, NM(171), SITE(59520), t92636, uint32_t(6)); }); });
return undefined;
}
// slide4 182153
Value f6455(Value t_48755, double x02_48750, Value G23_48747, double t0_48749) { Globals& G = *now_; 
return ({ const Value t92844[] = {Value(x02_48750), Value((num(get(G23_48747, NM(394), SITE(59668))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48755) - t0_48749))) * 1.8))))}; call(G.mix24_6237, undefined, t92844, uint32_t(3)); });
}
// at 182337
Value w6517(const Call& c) { (void)c;   const Value v_48921 = c.fn->held_()[0]; const Value z_48928 = c.fn->held_()[1]; const Value y_48929 = c.fn->held_()[2]; const Value d_48918 = c.fn->held_()[3]; const double c22_48926 = num(c.fn->held_()[4]); const Value G23_48920 = c.fn->held_()[5]; const Value m3_48923 = c.fn->held_()[6]; const Value X_48924 = c.fn->held_()[7];  Value t_48931 = c[0]; 
Value run9_48932 = ({ const Value t93180 = v_48921; !truthy(t93180) ? t93180 : Value(less(t_48931, Value(9.1), 1)); }); Value a2_48933 = ({ const Value t93181 = z_48928; ({ const Value t93182[] = {t_48931}; invoke(t93181, NM(81), SITE(59912), t93182, uint32_t(1)); }); }); Value b_48934 = ({ const Value t93183 = y_48929; ({ const Value t93184[] = {t_48931}; invoke(t93183, NM(81), SITE(59913), t93184, uint32_t(1)); }); });
if ((equal(get(d_48918, NM(152), SITE(59914)), TX(770)) && less(t_48931, Value(c22_48926), 1))) {
(void)({ const Value t93185 = TX(1126); set(a2_48933, NM(361), t93185, SITE(59915)); t93185; });
(void)({ const Value t93186 = made(SHAPE(165), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48933, NM(892), t93186, SITE(59916)); t93186; });
}
return made(SHAPE(1093), {made(SHAPE(1094), {Value((truthy(run9_48932) ? (0.013 * std::sin((num(t_48931) * 41.0))) : 0.0)), run9_48932, Value(0.0), Value((truthy(v_48921) ? 0.0 : (-0.012)))}), listed({a2_48933, b_48934}), listed({Value(function(w6518, "", 1, {d_48918, G23_48920, v_48921, m3_48923, t_48931, run9_48932, Value(c22_48926), X_48924}, 2))}), Value(function(w6524, "fx", 2, {run9_48932, G23_48920, t_48931}, 2))});
}
// lamp7 182499
Value f6547(Value p_49069, Value X_49070, double y_49071, Value hot3_49072, Value G23_49073) { 
(void)({ const Value t93407 = p_49069; ({ const Value t93408[] = {X_49070, Value(0.0), Value(function(w6548, "", 1, {}, 2))}; invoke(t93407, NM(638), SITE(60090), t93408, uint32_t(3)); }); });
(void)({ const Value t93409 = p_49069; ({ const Value t93410[] = {listed({listed({Value((num(X_49070) - 0.42)), Value(0.075)}), listed({add(X_49070, Value(0.34)), Value(0.075)})}), TX(4206), Value(0.05)}; invoke(t93409, NM(496), SITE(60091), t93410, uint32_t(3)); }); });
for (Walk t93411(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93411.next();) { Value q2_49075 = t93411.now();
(void)({ const Value t93412 = p_49069; ({ const Value t93413[] = {add(X_49070, q2_49075), Value(0.035), Value(0.035), TX(829)}; invoke(t93412, NM(171), SITE(60092), t93413, uint32_t(4)); }); });
}
(void)({ const Value t93414 = p_49069; ({ const Value t93415[] = {listed({listed({X_49070, Value(0.08)}), listed({X_49070, Value((y_49071 + 0.34))})}), TX(4724), Value(0.055)}; invoke(t93414, NM(496), SITE(60093), t93415, uint32_t(3)); }); });
(void)({ const Value t93416 = p_49069; ({ const Value t93417[] = {Value((num(X_49070) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1836), Value(1.0), Value(0.015)}; invoke(t93416, NM(61), SITE(60094), t93417, uint32_t(7)); }); });
(void)({ const Value t93418 = p_49069; ({ const Value t93419[] = {add(X_49070, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_49072, Value(0.5), 1) ? TX(4782) : TX(436)), Value(0.5)}; invoke(t93418, NM(171), SITE(60095), t93419, uint32_t(5)); }); });
(void)({ const Value t93420 = p_49069; ({ const Value t93421[] = {listed({listed({add(X_49070, Value(0.16)), Value((y_49071 + 0.26))}), listed({X_49070, Value((y_49071 + 0.3))}), listed({Value((num(X_49070) - 0.95)), Value((y_49071 + 0.18))})}), TX(4206), Value(0.04)}; invoke(t93420, NM(496), SITE(60096), t93421, uint32_t(3)); }); });
(void)({ const Value t93422 = p_49069; ({ const Value t93423[] = {listed({listed({X_49070, Value((y_49071 - 0.12))}), listed({Value((num(X_49070) - 0.42)), Value((y_49071 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93422, NM(496), SITE(60097), t93423, uint32_t(3)); }); });
(void)({ const Value t93424 = p_49069; ({ const Value t93425[] = {listed({listed({Value((num(X_49070) - 1.05)), Value((y_49071 + 0.19))}), listed({Value((num(X_49070) - 1.05)), Value((y_49071 + 0.06))})}), TX(1843), Value(0.035)}; invoke(t93424, NM(496), SITE(60098), t93425, uint32_t(3)); }); });
(void)({ const Value t93426 = p_49069; ({ const Value t93427[] = {listed({listed({Value((num(X_49070) - 1.6)), Value((y_49071 + 0.09))}), listed({Value((num(X_49070) - 0.5)), Value((y_49071 + 0.09))}), listed({Value((num(X_49070) - 0.44)), Value((y_49071 - 0.03))}), listed({Value((num(X_49070) - 1.66)), Value((y_49071 - 0.03))})}), TX(4783)}; invoke(t93426, NM(124), SITE(60099), t93427, uint32_t(2)); }); });
(void)({ const Value t93428 = p_49069; ({ const Value t93429[] = {Value((num(X_49070) - 1.62)), Value((y_49071 - 0.055)), Value(1.14), Value(0.035), (less(hot3_49072, Value(0.05), 1) ? glue({TX(4784), Value(double(i32((120.0 + (90.0 * num(hot3_49072)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_49072)))) | i32(0.0))), TX(22)}) : TX(4785)), Value(0.6)}; invoke(t93428, NM(61), SITE(60100), t93429, uint32_t(6)); }); });
{ double n3_49076 = 0.0;
for (; (n3_49076 < 6.0); (n3_49076 = (n3_49076 + 1.0))) {
(void)({ const Value t93431 = p_49069; ({ const Value t93432[] = {listed({listed({Value(({ double t93433 = (num(X_49070) - 1.52); (t93433 + (n3_49076 * 0.19)); })), Value((y_49071 - 0.06))}), listed({Value(({ double t93434 = (num(X_49070) - 1.52); (t93434 + (n3_49076 * 0.19)); })), Value((y_49071 - 0.02))})}), TX(4786), Value(0.01)}; invoke(t93431, NM(117), SITE(60101), t93432, uint32_t(3)); }); });
} }
return undefined;
}
// function 182651
Value w6568(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49177 = c.fn->held_()[0]; const Value old3_49179 = c.fn->held_()[1]; const double fl_49176 = num(c.fn->held_()[2]); const double R6_49173 = num(c.fn->held_()[3]); const Value ox_49181 = c.fn->held_()[4]; const Value oy_49182 = c.fn->held_()[5]; const Value mx_49174 = c.fn->held_()[6]; const Value hx7_49171 = c.fn->held_()[7]; const Value put7_49180 = c.fn->held_()[8]; const Value hy2_49172 = c.fn->held_()[9]; const Value w_49169 = c.fn->held_()[10]; const Value G23_49167 = c.fn->held_()[11]; const Value n3_49168 = c.fn->held_()[12]; const Value c2_49166 = c.fn->held_()[13];  Value p_49184 = c[0]; 
if (less(t_49177, Value(1.4), 3)) {
{
if (less(old3_49179, Value(0.9), 1)) {
(void)({ const Value t93669 = p_49184; ({ const Value t93670[] = {Value(fl_49176), Value(0.0), Value(function(w6569, "", 1, {Value(R6_49173)}, 2))}; invoke(t93669, NM(638), SITE(60222), t93670, uint32_t(3)); }); });
}
(void)({ const Value t93671 = p_49184; ({ const Value t93672[] = {ox_49181, (less(old3_49179, Value(0.97), 1) ? Value(0.02) : oy_49182), Value(function(w6570, "", 1, {Value(R6_49173)}, 2)), Value(0.0), Value(1.0), Value((less(old3_49179, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93671, NM(638), SITE(60223), t93672, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93673[] = {t_49177, Value(2.05), Value(2.7)}; call(G.on9_6301, undefined, t93673, uint32_t(3)); }))) {
(void)({ const Value t93674 = p_49184; ({ const Value t93675[] = {({ const Value t93676[] = {Value((num(mx_49174) - 0.32)), hx7_49171, put7_49180}; call(G.mix26_6296, undefined, t93676, uint32_t(3)); }), ({ const Value t93677[] = {Value(0.5), hy2_49172, put7_49180}; call(G.mix26_6296, undefined, t93677, uint32_t(3)); }), Value(function(w6571, "", 1, {Value(R6_49173)}, 2))}; invoke(t93674, NM(638), SITE(60224), t93675, uint32_t(3)); }); });
}
(void)({ const Value t93678 = p_49184; ({ const Value t93679[] = {Value(((num(hx7_49171) - num(get(w_49169, NM(61), SITE(60225)))) - 1.02)), Value(0.0), Value(function(w6572, "", 1, {w_49169, G23_49167, n3_49168, c2_49166}, 2))}; invoke(t93678, NM(638), SITE(60226), t93679, uint32_t(3)); }); });
if (less(t_49177, Value(4.4), 1)) {
(void)({ const Value t93680 = p_49184; ({ const Value t93681[] = {hx7_49171, hy2_49172, Value((R6_49173 * 0.7)), Value(((-1.0) + (num(t_49177) * 9.0))), Value((1.0 + (num(t_49177) * 9.0))), TX(4809), Value(0.02)}; invoke(t93680, NM(275), SITE(60227), t93681, uint32_t(7)); }); });
}
return undefined;
}
// function 182685
Value w6581(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0];  Value p2_49217 = c[0]; 
(void)({ const Value t93728 = p2_49217; ({ const Value t93729[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_49190, NM(425), SITE(60252)), TX(3161)) ? TX(1867) : TX(4148))}; invoke(t93728, NM(124), SITE(60253), t93729, uint32_t(2)); }); });
(void)({ const Value t93730 = p2_49217; ({ const Value t93731[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2711)}; invoke(t93730, NM(61), SITE(60254), t93731, uint32_t(5)); }); });
(void)({ const Value t93732 = p2_49217; ({ const Value t93733[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4166), Value(0.0)}; invoke(t93732, NM(61), SITE(60255), t93733, uint32_t(6)); }); });
(void)({ const Value t93734 = p2_49217; ({ const Value t93735[] = {TX(4147), Value(0.005), Value((-0.115)), Value(0.055), TX(4310)}; invoke(t93734, NM(174), SITE(60256), t93735, uint32_t(5)); }); });
return undefined;
}
// called2 195082
Value f6843(Value et_50260, Value v_50261) { Globals& G = *now_; 
Value t_50262 = get(G.host4_6791, NM(219), SITE(62004)); Value rv_50263 = get(G.S43_6810, NM(2562), SITE(62005)); Value mine7_50264 = add(get(t_50262, NM(1600), SITE(62006)), et_50260); Value b_50265 = ({ const Value t95904[] = {get(G.S43_6810, NM(532), SITE(62007))}; call(G.best_6841, undefined, t95904, uint32_t(1)); }); bool foul_50266 = less(get(t_50262, NM(1911), SITE(62008)), Value(0.0), 1); Value won_50267 = (truthy(({ Value t95910; t95910 = get(({ const Value t95911 = get(G.S43_6810, NM(654), SITE(62011)); if (t95911.none()) goto L95909; get(t95911, NM(563), SITE(62012)); }), NM(2211), SITE(62013)); L95909: t95910; })) ? ({ const Value t95905 = G.runs4_7137; ({ const Value t95906[] = {({ const Value t95907 = G.runs4_7137; ({ const Value t95908[] = {t_50262}; invoke(t95907, NM(2087), SITE(62009), t95908, uint32_t(1)); }); })}; invoke(t95905, NM(2235), SITE(62010), t95906, uint32_t(1)); }); }) : null); Value d_50268 = (truthy(won_50267) ? Value(({ double t95912 = (truthy(get(won_50267, NM(154), SITE(62014))) ? 1.0 : (-1.0)); (t95912 * num((equal(get(won_50267, NM(2307), SITE(62016)), TX(969)) ? get(won_50267, NM(2308), SITE(62015)) : Value(0.5)))); })) : (truthy(({ const Value t95913 = rv_50263; !truthy(t95913) ? t95913 : Value(!looseEqual(get(rv_50263, NM(707), SITE(62018)), null)); })) ? Value((num(get(rv_50263, NM(707), SITE(62017))) - num(mine7_50264))) : null)); bool rec_50269 = ((!foul_50266 && !truthy(get(get(G.S43_6810, NM(563), SITE(62019)), NM(729), SITE(62020)))) && (!truthy(b_50265) || less(et_50260, get(b_50265, NM(2105), SITE(62021)), 0))); Value out10_50270 = Value(array());
if (truthy(({ const Value t95915 = ({ const bool t95914 = !foul_50266; t95914 ? Value(t95914) : won_50267; }); !truthy(t95915) ? t95915 : Value(!looseEqual(d_50268, null)); }))) {
{
if (((std::fabs(num(d_50268)) < 0.06) && !foul_50266)) {
(void)({ const Value t95916 = out10_50270; ({ const Value t95917[] = {TX(1075), Value(0.1)}; invoke(t95916, NM(2), SITE(62022), t95917, uint32_t(2)); }); });
}
(void)({ const Value t95918 = out10_50270; ({ const Value t95919[] = {add((less(d_50268, Value(0.0), 1) ? TX(264) : TX(5062)), ((std::fabs(num(d_50268)) < 0.06) ? TX(209) : ((std::fabs(num(d_50268)) > 1.5) ? TX(3785) : TX(2)))), Value(0.12)}; invoke(t95918, NM(2), SITE(62023), t95919, uint32_t(2)); }); });
}
} else {
if ((foul_50266 && !looseEqual(d_50268, null))) {
(void)({ const Value t95920 = out10_50270; ({ const Value t95921[] = {TX(5062), Value(0.12)}; invoke(t95920, NM(2), SITE(62024), t95921, uint32_t(2)); }); });
} else {
if (!foul_50266) {
(void)({ const Value t95922 = out10_50270; ({ const Value t95923[] = {TX(5063), Value(0.15)}; invoke(t95922, NM(2), SITE(62025), t95923, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95924 = out10_50270; ({ const Value t95925[] = {({ const Value t95926 = G.pa_6792; ({ const Value t95927[] = {et_50260, v_50261, Value((less(d_50268, Value(0.0), 1) || (rec_50269 && !!truthy(b_50265)))), Value((less(d_50268, Value(0.0), 0) && !truthy(({ const bool t95928 = rec_50269; !t95928 ? Value(t95928) : b_50265; }))))}; invoke(t95926, NM(2567), SITE(62026), t95927, uint32_t(4)); }); })}; invoke(t95924, NM(2), SITE(62027), t95925, uint32_t(1)); }); });
if (truthy(({ const bool t95929 = rec_50269; !t95929 ? Value(t95929) : b_50265; }))) {
(void)({ const Value t95930 = out10_50270; ({ const Value t95931[] = {Value(0.2), TX(3552)}; invoke(t95930, NM(2), SITE(62028), t95931, uint32_t(2)); }); });
}
(void)({ const Value t95932 = G.pa_6792; ({ const Value t95933[] = {Value(2.0), out10_50270}; invoke(t95932, NM(1182), SITE(62029), t95933, uint32_t(2)); }); });
if (((!foul_50266 && !truthy(get(get(G.S43_6810, NM(563), SITE(62030)), NM(729), SITE(62031)))) && less(et_50260, Value((num(get(({ Value t95935 = get(({ Value t95934 = G.cars5_6788; element(t95934, get(G.S43_6810, NM(532), SITE(62032))); }), NM(1458), SITE(62033)); element(t95935, get(G.S43_6810, NM(1458), SITE(62034))); }), NM(2022), SITE(62035))) * 1.35)), 1))) {
(void)({ const Value t95936 = G.pa_6792; ({ const Value t95937[] = {Value(0.0), Value(0.3), TX(5064)}; invoke(t95936, NM(1182), SITE(62036), t95937, uint32_t(3)); }); });
}
(void)({ const Value t95938 = G.stand8_6793; ({ const Value t95939[] = {TX(5065), made(SHAPE(1225), {et_50260, v_50261, (foul_50266 ? null : d_50268), Value((rec_50269 && !!truthy(b_50265))), ({ Value t95941; t95941 = ({ const Value t95942 = b_50265; if (t95942.none()) goto L95940; get(t95942, NM(2105), SITE(62037)); }); L95940: t95941; }), Value(foul_50266)})}; invoke(t95938, NM(220), SITE(62038), t95939, uint32_t(2)); }); });
(void)({ const Value t95943[] = {Value(23.0), Value((truthy(({ const bool t95944 = rec_50269; !t95944 ? Value(t95944) : b_50265; })) ? 1.1 : ((looseEqual(d_50268, null) || less(d_50268, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6854, undefined, t95943, uint32_t(2)); });
return undefined;
}
// num 77
Value w6959(const Call& c) { (void)c; Value self = c.self;    Value kind3_50599 = c[0]; Value v_50600 = c[1]; Value t98015 = c[2]; if (t98015.undef()) t98015 = Value(0.0); Value d_50601 = t98015; 
return ({ const Value t98022 = ({ const Value t98018 = ({ const Value t98016 = self; ({ const Value t98017[] = {kind3_50599, v_50600}; invoke(t98016, NM(267), SITE(64303), t98017, uint32_t(2)); }); }); ({ const Value t98019[] = {({ const Value t98020 = self; ({ const Value t98021[] = {kind3_50599, d_50601}; invoke(t98020, NM(2680), SITE(64304), t98021, uint32_t(2)); }); })}; invoke(t98018, NM(437), SITE(64305), t98019, uint32_t(1)); }); }); ({ const Value t98023[] = {regex(TX(5371), ""), TX(2)}; invoke(t98022, NM(1662), SITE(64306), t98023, uint32_t(2)); }); });
}
// swap 725
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50830 = c[0]; Value t_50831 = c[1]; 
Value o_50832 = ({ Arr* t98670 = array(1); spread(t98670, q2_50830); Value{t98670}; });
if (truthy(get(G.HUD_71, NM(2304), SITE(64977)))) {
(void)({ const Value t98672 = ({ const Value t98671[] = {t_50831}; call(G.nitrous_84, undefined, t98671, uint32_t(1)); }); set(o_50832, NM(638), t98672, SITE(64978)); t98672; });
}
return o_50832;
}
// constructor 938
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50998 = c[0]; 
(void)({ const Value t98996 = ({ const Value t98995[] = {el2_50998}; construct(G.Surface_53, t98995, uint32_t(1)); }); set(self, NM(103), t98996, SITE(65204)); t98996; });
(void)({ const Value t98997 = null; set(self, NM(2537), t98997, SITE(65205)); t98997; });
(void)({ const Value t98998 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t98998, SITE(65206)); t98998; });
return self;
}
// Y 1341
Value w7136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51297 = num(c.fn->held_()[0]); const double H7_51298 = num(c.fn->held_()[1]);  Value v_51312 = c[0]; 
return Value((base11_51297 - (num(({ const Value t99717[] = {Value((num(v_51312) / num(get(self, NM(13), SITE(65879)))))}; call(G.clamp_34, undefined, t99717, uint32_t(1)); })) * H7_51298)));
}
// max 2709
Value w7260(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2712
Value w7261(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52111 = c[0]; Value S44_52112 = c[1]; Value D11_52113 = c[2]; 
Value W9_52114 = TX(4409); Value st6_52115 = made(SHAPE(1323), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_52116 = TX(5925);
(void)({ const Value t101668 = p_52111; ({ const Value t101669[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101670 = p_52111; ({ const Value t101671[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5926), TX(5724), TX(408)}; invoke(t101670, NM(335), SITE(67088), t101671, uint32_t(7)); }); }), TX(5927), Value(1.2)}; invoke(t101668, NM(509), SITE(67089), t101669, uint32_t(5)); }); });
(void)({ const Value t101672 = p_52111; ({ const Value t101673[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5928), TX(423), Value(1.4)}; invoke(t101672, NM(509), SITE(67090), t101673, uint32_t(5)); }); });
for (Walk t101674(listed({Value((-1.0)), Value(1.0)})); t101674.next();) { Value k_52117 = t101674.now();
{
Value T6_52118 = listed({Value((num(k_52117) * 66.0)), Value((-58.0)), Value((num(k_52117) * 104.0)), Value((-46.0)), Value((num(k_52117) * 166.0)), Value(24.0), Value((num(k_52117) * 166.0)), Value(46.0), Value((num(k_52117) * 126.0)), Value(66.0), Value((num(k_52117) * 66.0)), Value(72.0), Value((num(k_52117) * 10.0)), Value(60.0), Value((num(k_52117) * 4.0)), Value(6.0), Value((num(k_52117) * 10.0)), Value((-46.0))});
(void)({ const Value t101675 = p_52111; ({ const Value t101676[] = {T6_52118, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(661), Value(5.0)}; invoke(t101675, NM(509), SITE(67091), t101676, uint32_t(5)); }); });
(void)({ const Value t101677 = p_52111; ({ const Value t101678[] = {T6_52118, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(432), Value(2.0)}; invoke(t101677, NM(509), SITE(67092), t101678, uint32_t(5)); }); });
(void)({ const Value t101679 = p_52111; ({ const Value t101680[] = {Value((num(k_52117) * 66.0)), Value(6.0), Value(58.0), TX(5517)}; invoke(t101679, NM(349), SITE(67093), t101680, uint32_t(4)); }); });
(void)({ const Value t101681 = p_52111; ({ const Value t101682[] = {Value((num(k_52117) * 66.0)), Value(6.0), Value(55.4), TX(681), TX(5928)}; invoke(t101681, NM(930), SITE(67094), t101682, uint32_t(5)); }); });
(void)({ const Value t101683 = p_52111; ({ const Value t101684[] = {Value((num(k_52117) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_52116}; invoke(t101683, NM(48), SITE(67095), t101684, uint32_t(5)); }); });
}
}
(void)({ const Value t101685 = p_52111; ({ const Value t101686[] = {S44_52112, Value(53.0), made(SHAPE(1297), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52114, W9_52114, W9_52114}), TX(5929)})}; invoke(t101685, NM(2748), SITE(67096), t101686, uint32_t(3)); }); });
(void)({ const Value t101687 = p_52111; ({ const Value t101688[] = {S44_52112, get(S44_52112, NM(24), SITE(67097)), get(S44_52112, NM(130), SITE(67098)), Value(51.4), Value(4.0), TX(5930)}; invoke(t101687, NM(1121), SITE(67099), t101688, uint32_t(6)); }); });
(void)({ const Value t101689 = p_52111; ({ const Value t101690[] = {S44_52112, Value(37.0), Value(9.6), W9_52114, made(SHAPE(1298), {st6_52115, TX(5547)})}; invoke(t101689, NM(2749), SITE(67100), t101690, uint32_t(5)); }); });
(void)({ const Value t101691 = p_52111; ({ const Value t101692[] = {add(TX(5584), get(S44_52112, NM(2750), SITE(67101))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5931), made(SHAPE(1301), {Value(46.0)})}; invoke(t101691, NM(440), SITE(67102), t101692, uint32_t(6)); }); });
(void)({ const Value t101693[] = {p_52111, Value(66.0), Value(6.0), Value(53.0), f7161(D11_52113, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101694 = object(2); copyInto(t101694, st6_52115); t101694->put(NM(4), Value(0.62)); Value{t101694}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51432, undefined, t101693, uint32_t(6)); });
(void)({ const Value t101695 = p_52111; ({ const Value t101696[] = {get(U2_51413, NM(126), SITE(67103)), Value(66.0), Value((-14.0)), Value(6.2), TX(5931)}; invoke(t101695, NM(440), SITE(67104), t101696, uint32_t(5)); }); });
for (Walk t101697(listed({Value((-1.0)), Value(1.0)})); t101697.next();) { Value k_52119 = t101697.now();
(void)({ const Value t101698 = p_52111; ({ const Value t101699[] = {Value(((num(k_52119) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5879), TX(5932), Value(0.8)}; invoke(t101698, NM(154), SITE(67105), t101699, uint32_t(8)); }); });
}
(void)({ const Value t101700 = get(self, NM(1262), SITE(67106)); ({ const Value t101701[] = {Value(function(w7262, "", 2, {clk2_51402, p_52111, W9_52114}, 2))}; invoke(t101700, NM(21), SITE(67107), t101701, uint32_t(1)); }); });
return undefined;
}
// rnd5 4741
double f7404(Box* s2_53084) { 
return (num((s2_53084->v = Value(Jmod((num(s2_53084->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// X 5699
Value w7497(const Call& c) { (void)c;     Value f3_53565 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53565))));
}
// function 6899
Value w7623(const Call& c) { (void)c;   const Value p_54123 = c.fn->held_()[0]; const Value x_54129 = c.fn->held_()[1]; const Value v_54126 = c.fn->held_()[2]; const Value f3_54130 = c.fn->held_()[3];  Value i_54131 = c[0]; Value q2_54132 = c[1]; 
return ({ const Value t106961 = p_54123; ({ const Value t106962[] = {add(x_54129, Value((num(i_54131) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106964 = get(v_54126, NM(72), SITE(70427)); truthy(t106964) ? t106964 : ({ const Value t106963 = get(v_54126, NM(220), SITE(70428)); !truthy(t106963) ? t106963 : Value(less(q2_54132, f3_54130, 0)); }); })) ? TX(6682) : TX(6686))}; invoke(t106961, NM(120), SITE(70429), t106962, uint32_t(5)); }); });
}
// reach 8001
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value i_54676 = c[0]; 
Value l_54677 = ({ const Value t108109 = ({ const Value t108108[] = {i_54676}; call(G.norm_225, undefined, t108108, uint32_t(1)); }); ({ const Value t108110[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t108109, NM(70), SITE(71597), t108110, uint32_t(1)); }); });
return (truthy(lengthOf(l_54677, SITE(71604))) ? listed({({ const Value t108111 = global(NM(14), SITE(71598)); ({ Arr* t108112 = array(1); spread(t108112, ({ const Value t108113 = l_54677; ({ const Value t108114[] = {Value(function(w7732, "", 1, {}, 2))}; invoke(t108113, NM(16), SITE(71599), t108114, uint32_t(1)); }); })); const Value t108112r = invoke(t108111, NM(134), SITE(71600), t108112->a, uint32_t(t108112->n)); keep(t108112); t108112r; }); }), ({ const Value t108115 = global(NM(14), SITE(71601)); ({ Arr* t108116 = array(1); spread(t108116, ({ const Value t108117 = l_54677; ({ const Value t108118[] = {Value(function(w7733, "", 1, {}, 2))}; invoke(t108117, NM(16), SITE(71602), t108118, uint32_t(1)); }); })); const Value t108116r = invoke(t108115, NM(130), SITE(71603), t108116->a, uint32_t(t108116->n)); keep(t108116); t108116r; }); })}) : null);
}
// kindOf 9068
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55293 = c[0]; 
return element(G.KIND2_273, n3_55293);
}
// pace 9864
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55473 = c[0]; Value dt_55474 = c[1]; 
Value v_55475 = ((less(dt_55474, Value(0.0), 1) && !looseEqual(get(self, NM(2878), SITE(73412)), null)) ? ({ const Value t110144[] = {Value(((num(pos_55473) - num(get(self, NM(2878), SITE(73411)))) / num(dt_55474))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t110144, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t110145 = pos_55473; set(self, NM(2878), t110145, SITE(73413)); t110145; });
(void)({ const Value t110150 = ({ Value t110149 = ({ const Value t110146 = get(self, NM(2301), SITE(73414)); truthy(t110146) ? t110146 : Value(0.0); }); add(t110149, Value(({ double t110148 = (num(v_55475) - num(({ const Value t110147 = get(self, NM(2301), SITE(73415)); truthy(t110147) ? t110147 : Value(0.0); }))); (t110148 * (1.0 - std::exp(((-num(dt_55474)) * 12.0)))); }))); }); set(self, NM(2301), t110150, SITE(73416)); t110150; });
return get(self, NM(2301), SITE(73417));
}
// draw 10510
Value w7974(const Call& c) { (void)c;     Value x_55907 = c[0]; Value w_55908 = c[1]; Value h4_55909 = c[2]; 
Value g_55910 = ({ const Value t110876 = x_55907; ({ const Value t110877[] = {Value(0.0), Value(0.0), Value(0.0), h4_55909}; invoke(t110876, NM(301), SITE(73973), t110877, uint32_t(4)); }); });
(void)({ const Value t110878 = listed({listed({TX(6878), Value(0.0)}), listed({TX(6879), Value(0.34)}), listed({TX(6880), Value(0.47)}), listed({TX(6881), Value(0.53)}), listed({TX(6882), Value(0.75)}), listed({TX(6883), Value(1.0)})}); ({ const Value t110879[] = {Value(function(w7975, "", 1, {g_55910}, 2))}; invoke(t110878, NM(21), SITE(73974), t110879, uint32_t(1)); }); });
(void)({ const Value t110880 = g_55910; set(x_55907, NM(27), t110880, SITE(73975)); t110880; });
(void)({ const Value t110881 = x_55907; ({ const Value t110882[] = {Value(0.0), Value(0.0), w_55908, h4_55909}; invoke(t110881, NM(46), SITE(73976), t110882, uint32_t(4)); }); });
return undefined;
}
// built 11256
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56278 = c[0]; 
(void)({ const Value t111505 = K2_56278; ({ const Value t111506[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111505, NM(1854), SITE(74187), t111506, uint32_t(3)); }); });
for (Walk t111507(listed({Value(75.0), Value(200.0)})); t111507.next();) { Value x_56279 = t111507.now();
(void)({ const Value t111508[] = {K2_56278, x_56279, Value(30.0), Value(0.0), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111508, uint32_t(6)); });
}
(void)({ const Value t111509[] = {Value(function(w8071, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111509, uint32_t(1)); });
(void)({ const Value t111510 = K2_56278; ({ const Value t111511[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111510, NM(496), SITE(74188), t111511, uint32_t(5)); }); });
(void)({ const Value t111512[] = {K2_56278, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6930)}; call(G.box2_432, undefined, t111512, uint32_t(8)); });
(void)({ const Value t111513 = K2_56278; ({ const Value t111514[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111513, NM(496), SITE(74189), t111514, uint32_t(5)); }); });
(void)({ const Value t111515 = K2_56278; ({ const Value t111516[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111515, NM(496), SITE(74190), t111516, uint32_t(5)); }); });
(void)({ const Value t111517 = K2_56278; ({ const Value t111518[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111517, NM(496), SITE(74191), t111518, uint32_t(5)); }); });
(void)({ const Value t111519 = K2_56278; ({ const Value t111520[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111519, NM(496), SITE(74192), t111520, uint32_t(5)); }); });
(void)({ const Value t111521[] = {K2_56278, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111521, uint32_t(5)); });
(void)({ const Value t111522[] = {K2_56278, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111522, uint32_t(5)); });
(void)({ const Value t111523 = K2_56278; ({ const Value t111524[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111523, NM(496), SITE(74193), t111524, uint32_t(5)); }); });
(void)({ const Value t111525 = K2_56278; ({ const Value t111526[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111525, NM(1962), SITE(74194), t111526, uint32_t(3)); }); });
(void)({ const Value t111527[] = {Value(function(w8072, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111527, uint32_t(1)); });
(void)({ const Value t111528[] = {Value(function(w8073, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111528, uint32_t(1)); });
(void)({ const Value t111529[] = {K2_56278, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111529, uint32_t(5)); });
(void)({ const Value t111530[] = {Value(function(w8074, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111530, uint32_t(1)); });
(void)({ const Value t111531[] = {K2_56278, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111531, uint32_t(8)); });
(void)({ const Value t111532[] = {Value(function(w8075, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111532, uint32_t(1)); });
(void)({ const Value t111533[] = {K2_56278, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111533, uint32_t(8)); });
(void)({ const Value t111534 = K2_56278; ({ const Value t111535[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111534, NM(1962), SITE(74195), t111535, uint32_t(3)); }); });
(void)({ const Value t111536[] = {K2_56278, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111536, uint32_t(8)); });
for (Walk t111537(listed({Value((-116.0)), Value(14.0)})); t111537.next();) { Value x_56287 = t111537.now();
{
(void)({ const Value t111538[] = {K2_56278, Value((num(x_56287) - 20.0)), Value(50.0), Value((-57.0)), add(x_56287, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111538, uint32_t(8)); });
(void)({ const Value t111539 = K2_56278; ({ const Value t111540[] = {listed({listed({x_56287, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56287, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111539, NM(496), SITE(74196), t111540, uint32_t(5)); }); });
}
}
(void)({ const Value t111541 = K2_56278; ({ const Value t111542[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111541, NM(496), SITE(74197), t111542, uint32_t(5)); }); });
(void)({ const Value t111543 = K2_56278; ({ const Value t111544[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111543, NM(496), SITE(74198), t111544, uint32_t(5)); }); });
(void)({ const Value t111545[] = {Value(function(w8076, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111545, uint32_t(1)); });
(void)({ const Value t111546[] = {K2_56278, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111546, uint32_t(9)); });
(void)({ const Value t111547[] = {K2_56278, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111547, uint32_t(6)); });
return undefined;
}
// function 11353
Value w8090(const Call& c) { (void)c;     const Value t111677 = listOf(c[0]); Value x_56351 = element(t111677, 0.0); Value y_56352 = element(t111677, 1.0); 
return listed({Value((-num(x_56351))), y_56352});
}
// seat 11379
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56359 = c[0]; Value x_56360 = c[1]; Value y_56361 = c[2]; Value t111689 = c[3]; if (t111689.undef()) t111689 = Value(1.0); Value s2_56362 = t111689; Value t111690 = c[4]; if (t111690.undef()) t111690 = Value(0.45); Value a2_56363 = t111690; 
return ({ const Value t111691 = P15_56359; ({ const Value t111692[] = {({ const Value t111693[] = {listed({Value((num(x_56360) - (11.0 * num(s2_56362)))), Value((num(y_56361) - (14.0 * num(s2_56362)))), Value(3.0)}), listed({add(x_56360, Value((11.0 * num(s2_56362)))), Value((num(y_56361) - (14.0 * num(s2_56362)))), Value(3.0)}), listed({add(x_56360, Value((9.0 * num(s2_56362)))), add(y_56361, Value((7.0 * num(s2_56362)))), Value(5.0)}), listed({Value((num(x_56360) - (9.0 * num(s2_56362)))), add(y_56361, Value((7.0 * num(s2_56362)))), Value(5.0)})}; call(G.pp_444, undefined, t111693, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56363}; invoke(t111691, NM(129), SITE(74231), t111692, uint32_t(3)); }); });
}
// back 11779
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56429 = c[0]; 
(void)({ const Value t111933 = P15_56429; ({ const Value t111934[] = {TX(6955), Value(0.5), TX(123), Value(0.7)}; invoke(t111933, NM(117), SITE(74304), t111934, uint32_t(4)); }); });
(void)({ const Value t111935[] = {P15_56429, TX(6956)}; call(G.line_468, undefined, t111935, uint32_t(2)); });
(void)({ const Value t111936 = P15_56429; ({ const Value t111937[] = {({ const Value t111938[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111938, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111936, NM(116), SITE(74305), t111937, uint32_t(3)); }); });
(void)({ const Value t111939 = P15_56429; ({ const Value t111940[] = {({ const Value t111941[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111941, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111939, NM(116), SITE(74306), t111940, uint32_t(3)); }); });
(void)({ const Value t111942[] = {P15_56429, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6957), Value(false), Value(2.4)}; call(G.lam_7283, undefined, t111942, uint32_t(5)); });
(void)({ const Value t111943 = P15_56429; ({ const Value t111944[] = {TX(287), ({ const Value t111945[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111945, uint32_t(5)); })}; invoke(t111943, NM(133), SITE(74307), t111944, uint32_t(2)); }); });
(void)({ const Value t111946 = P15_56429; ({ const Value t111947[] = {({ const Value t111948[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111948, uint32_t(5)); }), TX(6947)}; invoke(t111946, NM(129), SITE(74308), t111947, uint32_t(2)); }); });
return undefined;
}
// lid 12287
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56531 = c[0]; 
(void)({ const Value t112408 = P15_56531; ({ const Value t112409[] = {({ const Value t112410[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112410, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112408, NM(116), SITE(74452), t112409, uint32_t(3)); }); });
(void)({ const Value t112411 = P15_56531; ({ const Value t112412[] = {({ const Value t112413[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112413, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112411, NM(116), SITE(74453), t112412, uint32_t(3)); }); });
return undefined;
}
// back 12291
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56532 = c[0]; 
(void)({ const Value t112414 = P15_56532; ({ const Value t112415[] = {({ const Value t112416[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112416, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112414, NM(117), SITE(74454), t112415, uint32_t(4)); }); });
(void)({ const Value t112417[] = {P15_56532, ({ const Value t112418[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112418, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112417, uint32_t(5)); });
(void)({ const Value t112419 = P15_56532; ({ const Value t112420[] = {({ const Value t112421[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112421, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112419, NM(116), SITE(74455), t112420, uint32_t(3)); }); });
(void)({ const Value t112422 = P15_56532; ({ const Value t112423[] = {TX(7000), Value(0.5), TX(70), Value(0.3)}; invoke(t112422, NM(117), SITE(74456), t112423, uint32_t(4)); }); });
(void)({ const Value t112424 = P15_56532; ({ const Value t112425[] = {({ const Value t112426[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112426, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112424, NM(117), SITE(74457), t112425, uint32_t(4)); }); });
(void)({ const Value t112427 = P15_56532; ({ const Value t112428[] = {({ const Value t112429[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112429, uint32_t(5)); }), TX(119)}; invoke(t112427, NM(116), SITE(74458), t112428, uint32_t(2)); }); });
(void)({ const Value t112430[] = {P15_56532, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112430, uint32_t(6)); });
for (Walk t112431(listed({Value(146.0), Value(164.0)})); t112431.next();) { Value y_56533 = t112431.now();
{
(void)({ const Value t112432 = P15_56532; ({ const Value t112433[] = {glue({TX(7001), y_56533, TX(7002), y_56533}), Value(2.4), TX(152), Value(1.0)}; invoke(t112432, NM(117), SITE(74459), t112433, uint32_t(4)); }); });
(void)({ const Value t112434 = P15_56532; ({ const Value t112435[] = {glue({TX(7001), Value((num(y_56533) - 1.0)), TX(7002), Value((num(y_56533) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112434, NM(117), SITE(74460), t112435, uint32_t(4)); }); });
}
}
(void)({ const Value t112436[] = {P15_56532, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7286, undefined, t112436, uint32_t(6)); });
for (Walk t112437(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112437.next();) { const Value t112438 = listOf(t112437.now()); Value k_56534 = element(t112438, 0.0); Value y_56535 = element(t112438, 1.0);
(void)({ const Value t112439 = P15_56532; ({ const Value t112440[] = {k_56534, ({ const Value t112441[] = {Value(103.0), y_56535, Value(4.6)}; call(G.ov3_446, undefined, t112441, uint32_t(3)); })}; invoke(t112439, NM(133), SITE(74461), t112440, uint32_t(2)); }); });
}
for (Walk t112442(listed({Value(103.0), Value(92.0), Value(81.0)})); t112442.next();) { Value y_56536 = t112442.now();
(void)({ const Value t112443 = P15_56532; ({ const Value t112444[] = {({ const Value t112445[] = {Value(103.0), y_56536, Value(5.4)}; call(G.ov3_446, undefined, t112445, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112443, NM(128), SITE(74462), t112444, uint32_t(4)); }); });
}
(void)({ const Value t112446[] = {P15_56532, Value(62.0), TX(121)}; call(G.plate_7287, undefined, t112446, uint32_t(3)); });
(void)({ const Value t112447 = P15_56532; ({ const Value t112448[] = {({ const Value t112449[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112449, uint32_t(5)); }), TX(6947)}; invoke(t112447, NM(129), SITE(74463), t112448, uint32_t(2)); }); });
(void)({ const Value t112450 = P15_56532; ({ const Value t112451[] = {TX(287), ({ const Value t112452[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112452, uint32_t(5)); })}; invoke(t112450, NM(133), SITE(74464), t112451, uint32_t(2)); }); });
(void)({ const Value t112453 = P15_56532; ({ const Value t112454[] = {({ const Value t112455[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112455, uint32_t(5)); }), TX(59)}; invoke(t112453, NM(129), SITE(74465), t112454, uint32_t(2)); }); });
(void)({ const Value t112456[] = {P15_56532, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112456, uint32_t(4)); });
return undefined;
}
// back 12346
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56541 = c[0]; 
(void)({ const Value t112495[] = {P15_56541, ({ const Value t112496[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112496, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112495, uint32_t(5)); });
(void)({ const Value t112497 = P15_56541; ({ const Value t112498[] = {({ const Value t112499[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112499, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112497, NM(116), SITE(74477), t112498, uint32_t(3)); }); });
(void)({ const Value t112500 = P15_56541; ({ const Value t112501[] = {({ const Value t112502[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112502, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112500, NM(117), SITE(74478), t112501, uint32_t(4)); }); });
(void)({ const Value t112503 = P15_56541; ({ const Value t112504[] = {({ const Value t112505[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112505, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112503, NM(116), SITE(74479), t112504, uint32_t(3)); }); });
Value L5_56542 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112506[] = {P15_56541, L5_56542, TX(6994), Value(true), Value(4.0), TX(119)}; call(G.lam_7283, undefined, t112506, uint32_t(6)); });
(void)({ const Value t112507[] = {P15_56541, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7286, undefined, t112507, uint32_t(7)); });
(void)({ const Value t112508[] = {P15_56541, Value(61.0), TX(121)}; call(G.plate_7287, undefined, t112508, uint32_t(3)); });
(void)({ const Value t112509 = P15_56541; ({ const Value t112510[] = {({ const Value t112511[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112511, uint32_t(5)); }), TX(6947)}; invoke(t112509, NM(129), SITE(74480), t112510, uint32_t(2)); }); });
(void)({ const Value t112512 = P15_56541; ({ const Value t112513[] = {TX(287), ({ const Value t112514[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112514, uint32_t(5)); })}; invoke(t112512, NM(133), SITE(74481), t112513, uint32_t(2)); }); });
(void)({ const Value t112515[] = {P15_56541, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112515, uint32_t(4)); });
return undefined;
}
// back 12677
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56600 = c[0]; 
Value g_56601 = ({ const Value t112935[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112935, uint32_t(7)); });
(void)({ const Value t112936[] = {P15_56600, g_56601, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112936, uint32_t(5)); });
(void)({ const Value t112937 = P15_56600; ({ const Value t112938[] = {({ const Value t112939[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112939, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112937, NM(117), SITE(74597), t112938, uint32_t(4)); }); });
(void)({ const Value t112940[] = {P15_56600, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112940, uint32_t(6)); });
(void)({ const Value t112941[] = {P15_56600, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112941, uint32_t(6)); });
(void)({ const Value t112942 = P15_56600; ({ const Value t112943[] = {TX(7027), Value(0.5), TX(123), Value(0.4)}; invoke(t112942, NM(117), SITE(74598), t112943, uint32_t(4)); }); });
(void)({ const Value t112944 = P15_56600; ({ const Value t112945[] = {({ const Value t112946[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112946, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112944, NM(116), SITE(74599), t112945, uint32_t(3)); }); });
(void)({ const Value t112947[] = {P15_56600, Value(143.0), TX(121)}; call(G.plate_7287, undefined, t112947, uint32_t(3)); });
(void)({ const Value t112948[] = {P15_56600, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7028), Value(true), Value(4.0), TX(119)}; call(G.lam_7283, undefined, t112948, uint32_t(6)); });
(void)({ const Value t112949[] = {P15_56600, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7286, undefined, t112949, uint32_t(7)); });
(void)({ const Value t112950 = P15_56600; ({ const Value t112951[] = {({ const Value t112952[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112952, uint32_t(5)); }), TX(6947)}; invoke(t112950, NM(129), SITE(74600), t112951, uint32_t(2)); }); });
(void)({ const Value t112953 = P15_56600; ({ const Value t112954[] = {TX(287), ({ const Value t112955[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112955, uint32_t(5)); })}; invoke(t112953, NM(133), SITE(74601), t112954, uint32_t(2)); }); });
(void)({ const Value t112956 = P15_56600; ({ const Value t112957[] = {({ const Value t112958[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112958, uint32_t(5)); }), TX(59)}; invoke(t112956, NM(129), SITE(74602), t112957, uint32_t(2)); }); });
(void)({ const Value t112959[] = {P15_56600, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112959, uint32_t(4)); });
(void)({ const Value t112960 = P15_56600; ({ const Value t112961[] = {({ const Value t112962[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112962, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112960, NM(129), SITE(74603), t112961, uint32_t(3)); }); });
return undefined;
}
// tape 13504
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56717 = c[0]; Value x_56718 = c[1]; Value y02_56719 = c[2]; Value y12_56720 = c[3]; 
{ Value y_56721 = y02_56719;
for (; ({ Value t113821 = y_56721; less(t113821, Value((num(y12_56720) - 14.0)), 0); }); (void)(y_56721 = add(y_56721, Value(24.0)))) {
(void)({ const Value t113822 = P15_56717; ({ const Value t113823[] = {({ const Value t113824[] = {Value((num(x_56718) - 2.0)), y_56721, add(x_56718, Value(2.0)), add(y_56721, Value(16.0))}; call(G.bx3_445, undefined, t113824, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113822, NM(129), SITE(74842), t113823, uint32_t(3)); }); });
} }
{ double q2_56722 = 6.0;
for (; ({ double t113826 = q2_56722; (t113826 < (num(x_56718) - 10.0)); }); (void)(q2_56722 = (q2_56722 + 24.0))) {
(void)({ const Value t113827 = P15_56717; ({ const Value t113828[] = {({ const Value t113829[] = {Value(q2_56722), Value((num(y12_56720) - 4.0)), Value((q2_56722 + 16.0)), y12_56720}; call(G.bx3_445, undefined, t113829, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113827, NM(129), SITE(74843), t113828, uint32_t(3)); }); });
} }
return undefined;
}
// face 14842
Value w8351(const Call& c) { (void)c;     Value P15_56982 = c[0]; 
(void)({ const Value t115185 = P15_56982; ({ const Value t115186[] = {TX(7156), TX(165), Value(0.9)}; invoke(t115185, NM(116), SITE(75268), t115186, uint32_t(3)); }); });
return undefined;
}
// function 14974
Value w8361(const Call& c) { (void)c;   const Value s2_57029 = c.fn->held_()[0];  Value i_57030 = c[0]; 
return ({ const Value t115332[] = {({ const Value t115333 = s2_57029; ({ const Value t115334[] = {i_57030, add(i_57030, Value(2.0))}; invoke(t115333, NM(74), SITE(75321), t115334, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75320)), undefined, t115332, uint32_t(2)); });
}
// bonnet 17156
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57494 = c[0]; 
Value d_57495 = ({ const Value t118695[] = {TX(7694)}; call(G.s_576, undefined, t118695, uint32_t(1)); });
(void)({ const Value t118696 = P15_57494; ({ const Value t118697[] = {d_57495}; invoke(t118696, NM(116), SITE(76481), t118697, uint32_t(1)); }); });
(void)({ const Value t118698 = P15_57494; ({ const Value t118699[] = {d_57495, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118698, NM(127), SITE(76482), t118699, uint32_t(4)); }); });
return undefined;
}
// moveTo 18503
Value w8538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57823 = c[0]; Value y_57824 = c[1]; 
(void)({ const Value t121245 = listed({listed({x_57823, y_57824})}); set(self, NM(779), t121245, SITE(77390)); t121245; });
(void)({ const Value t121246 = get(self, NM(292), SITE(77391)); ({ const Value t121247[] = {get(self, NM(779), SITE(77392))}; invoke(t121246, NM(2), SITE(77393), t121247, uint32_t(1)); }); });
return undefined;
}
// knobs 23871
Value w8653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58198 = c[0]; Value R6_58199 = c[1]; 
double n3_58200 = Jround(((G.TAU6_678 * num(R6_58199)) / 4.6)); double b_58201 = (num(R6_58199) - 1.5);
Box* l_58202 = box(element(G.TREAD_704, R6_58199));
if (!truthy(l_58202->v)) {
{
(void)(l_58202->v = ({ Value t121956 = G.TREAD_704; ({ const Value t121955 = Value(array()); put(t121956, R6_58199, t121955); t121955; }); }));
{ double i_58203 = 0.0;
for (; (i_58203 < n3_58200); (i_58203 = (i_58203 + 1.0))) {
{
double t_58204 = (({ double t121958 = i_58203; (t121958 * G.TAU6_678); }) / n3_58200);
(void)f8654(Value(b_58201), (-1.45), l_58202, t_58204, R6_58199);
(void)f8654(R6_58199, (-1.15), l_58202, t_58204, R6_58199);
(void)f8654(R6_58199, 1.15, l_58202, t_58204, R6_58199);
(void)f8654(Value(b_58201), 1.45, l_58202, t_58204, R6_58199);
}
} }
}
}
(void)({ const Value t121959 = l_58202->v; ({ const Value t121960[] = {Value(function(w8655, "", 2, {c2_58198}, 2))}; invoke(t121959, NM(21), SITE(77773), t121960, uint32_t(1)); }); });
(void)({ const Value t121961 = c2_58198; invoke(t121961, NM(277), SITE(77774), nullptr, uint32_t(0)); });
return undefined;
}
// one 23994
Value w8664(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58225 = c.fn->held_()[0];  Value n3_58226 = c[0]; 
return ({ const Value t122022[] = {element(({ const Value t122023 = Value(array()); ({ const Value t122024[] = {get(element(G.D_685, i_58225), NM(228), SITE(77845))}; invoke(t122023, NM(358), SITE(77846), t122024, uint32_t(1)); }); }), n3_58226), ({ const Value t122025 = get(element(G.ART2_708, i_58225), NM(236), SITE(77847)); ({ const Value t122026[] = {Value(function(w8665, "", 1, {}, 2))}; invoke(t122025, NM(16), SITE(77848), t122026, uint32_t(1)); }); })}; call(G.make2_690, undefined, t122022, uint32_t(2)); });
}
// bonnet 28891
Value w8883(const Call& c) { (void)c;     Value P15_59151 = c[0]; 
(void)({ const Value t127964 = P15_59151; ({ const Value t127965[] = {TX(9220), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127964, NM(127), SITE(79961), t127965, uint32_t(4)); }); });
(void)({ const Value t127966 = P15_59151; ({ const Value t127967[] = {TX(9221), Value(0.4), TX(123), Value(0.6)}; invoke(t127966, NM(117), SITE(79962), t127967, uint32_t(4)); }); });
(void)({ const Value t127968 = P15_59151; ({ const Value t127969[] = {TX(9222), Value(0.4), TX(123), Value(0.35)}; invoke(t127968, NM(117), SITE(79963), t127969, uint32_t(4)); }); });
return undefined;
}
// rear 28949
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59159 = c[0]; 
Value D11_59160 = ({ const Value t128057[] = {G.B24_821}; call(G.sym_803, undefined, t128057, uint32_t(1)); });
(void)({ const Value t128058 = P15_59159; ({ const Value t128059[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128058, NM(150), SITE(79996), t128059, uint32_t(3)); }); });
(void)({ const Value t128060[] = {P15_59159, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t128060, uint32_t(4)); });
(void)({ const Value t128061 = P15_59159; ({ const Value t128062[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t128061, NM(153), SITE(79997), t128062, uint32_t(3)); }); });
(void)({ const Value t128063 = P15_59159; ({ const Value t128064[] = {D11_59160}; invoke(t128063, NM(116), SITE(79998), t128064, uint32_t(1)); }); });
(void)({ const Value t128065[] = {P15_59159, D11_59160, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t128065, uint32_t(5)); });
Value W9_59161 = TX(9241);
(void)({ const Value t128066[] = {P15_59159, W9_59161, TX(9242), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t128066, uint32_t(5)); });
(void)({ const Value t128067 = P15_59159; ({ const Value t128068[] = {W9_59161, Value(1.0), TX(152), Value(0.95)}; invoke(t128067, NM(117), SITE(79999), t128068, uint32_t(4)); }); });
(void)({ const Value t128069 = P15_59159; ({ const Value t128070[] = {W9_59161, Value(0.3), TX(123), Value(0.4)}; invoke(t128069, NM(117), SITE(80000), t128070, uint32_t(4)); }); });
(void)({ const Value t128071 = P15_59159; ({ const Value t128072[] = {TX(9243), Value(0.5), TX(281), Value(0.5)}; invoke(t128071, NM(128), SITE(80001), t128072, uint32_t(4)); }); });
(void)({ const Value t128073 = P15_59159; ({ const Value t128074[] = {TX(9244), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t128073, NM(135), SITE(80002), t128074, uint32_t(4)); }); });
Value L5_59162 = TX(9245);
(void)({ const Value t128075 = P15_59159; ({ const Value t128076[] = {L5_59162, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t128075, NM(127), SITE(80003), t128076, uint32_t(4)); }); });
(void)({ const Value t128077 = P15_59159; ({ const Value t128078[] = {TX(9246), Value(0.5), TX(123), Value(0.85)}; invoke(t128077, NM(128), SITE(80004), t128078, uint32_t(4)); }); });
(void)({ const Value t128079 = P15_59159; ({ const Value t128080[] = {TX(9247), Value(0.5), TX(281), Value(0.3)}; invoke(t128079, NM(128), SITE(80005), t128080, uint32_t(4)); }); });
Value T6_59163 = ({ const Value t128081[] = {TX(9248)}; call(G.sym_803, undefined, t128081, uint32_t(1)); });
(void)({ const Value t128082 = P15_59159; ({ const Value t128083[] = {T6_59163, TX(281), Value(0.5)}; invoke(t128082, NM(116), SITE(80006), t128083, uint32_t(3)); }); });
(void)({ const Value t128084 = P15_59159; ({ const Value t128085[] = {T6_59163, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128084, NM(127), SITE(80007), t128085, uint32_t(4)); }); });
(void)({ const Value t128086 = P15_59159; ({ const Value t128087[] = {TX(9249), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128086, NM(135), SITE(80008), t128087, uint32_t(4)); }); });
(void)({ const Value t128088 = P15_59159; ({ const Value t128089[] = {TX(9250), Value(1.5), TX(116), Value(1.0)}; invoke(t128088, NM(128), SITE(80009), t128089, uint32_t(4)); }); });
(void)({ const Value t128090 = P15_59159; ({ const Value t128091[] = {TX(9251), Value(0.3), TX(123), Value(0.5)}; invoke(t128090, NM(128), SITE(80010), t128091, uint32_t(4)); }); });
for (Walk t128092(listed({Value(53.2), Value(62.4), Value(71.6)})); t128092.next();) { Value x_59165 = t128092.now();
{

(void)({ const Value t128093 = P15_59159; ({ const Value t128094[] = {f8887(0.5, x_59165), TX(116)}; invoke(t128093, NM(129), SITE(80011), t128094, uint32_t(2)); }); });
(void)({ const Value t128095 = P15_59159; ({ const Value t128096[] = {f8887(0.6, x_59165), Value(0.3), TX(123), Value(0.7)}; invoke(t128095, NM(128), SITE(80012), t128096, uint32_t(4)); }); });
(void)({ const Value t128097 = P15_59159; ({ const Value t128098[] = {f8887((-0.7), x_59165), TX(70)}; invoke(t128097, NM(129), SITE(80013), t128098, uint32_t(2)); }); });
(void)({ const Value t128099 = P15_59159; ({ const Value t128100[] = {TX(60), f8887((-1.0), x_59165), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t128099, NM(133), SITE(80014), t128100, uint32_t(3)); }); });
(void)({ const Value t128101 = P15_59159; ({ const Value t128102[] = {glue({TX(89), add(x_59165, Value(1.0)), TX(9252), add(x_59165, Value(6.2)), TX(9253)}), Value(0.3), TX(6947), Value(0.7)}; invoke(t128101, NM(128), SITE(80015), t128102, uint32_t(4)); }); });
}
}
(void)({ const Value t128103 = P15_59159; ({ const Value t128104[] = {({ const Value t128105[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t128105, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128103, NM(116), SITE(80016), t128104, uint32_t(3)); }); });
(void)({ const Value t128106 = P15_59159; ({ const Value t128107[] = {({ const Value t128108[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t128108, uint32_t(3)); }), TX(152)}; invoke(t128106, NM(116), SITE(80017), t128107, uint32_t(2)); }); });
(void)({ const Value t128109 = P15_59159; ({ const Value t128110[] = {({ const Value t128111[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t128111, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128109, NM(116), SITE(80018), t128110, uint32_t(3)); }); });
(void)({ const Value t128112 = P15_59159; ({ const Value t128113[] = {({ const Value t128114[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t128114, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t128112, NM(116), SITE(80019), t128113, uint32_t(3)); }); });
(void)({ const Value t128115 = P15_59159; ({ const Value t128116[] = {({ const Value t128117[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128117, uint32_t(3)); }), TX(116)}; invoke(t128115, NM(116), SITE(80020), t128116, uint32_t(2)); }); });
(void)({ const Value t128118 = P15_59159; ({ const Value t128119[] = {({ const Value t128120[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128120, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128118, NM(117), SITE(80021), t128119, uint32_t(4)); }); });
(void)({ const Value t128121 = P15_59159; ({ const Value t128122[] = {({ const Value t128123[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t128123, uint32_t(3)); }), TX(129)}; invoke(t128121, NM(116), SITE(80022), t128122, uint32_t(2)); }); });
(void)({ const Value t128124 = P15_59159; ({ const Value t128125[] = {({ const Value t128126[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t128126, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t128124, NM(117), SITE(80023), t128125, uint32_t(4)); }); });
(void)({ const Value t128127 = P15_59159; ({ const Value t128128[] = {({ const Value t128129[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128129, uint32_t(3)); }), TX(119)}; invoke(t128127, NM(116), SITE(80024), t128128, uint32_t(2)); }); });
(void)({ const Value t128130 = P15_59159; ({ const Value t128131[] = {({ const Value t128132[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128132, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128130, NM(117), SITE(80025), t128131, uint32_t(4)); }); });
(void)({ const Value t128133 = P15_59159; ({ const Value t128134[] = {({ const Value t128135[] = {TX(9254)}; call(G.sym_803, undefined, t128135, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t128133, NM(116), SITE(80026), t128134, uint32_t(3)); }); });
(void)({ const Value t128136 = P15_59159; ({ const Value t128137[] = {({ const Value t128138[] = {TX(9254)}; call(G.sym_803, undefined, t128138, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t128136, NM(127), SITE(80027), t128137, uint32_t(4)); }); });
(void)({ const Value t128139 = P15_59159; ({ const Value t128140[] = {TX(9255), TX(119)}; invoke(t128139, NM(129), SITE(80028), t128140, uint32_t(2)); }); });
(void)({ const Value t128141 = P15_59159; ({ const Value t128142[] = {TX(9256), Value(0.5), TX(129), Value(0.7)}; invoke(t128141, NM(128), SITE(80029), t128142, uint32_t(4)); }); });
(void)({ const Value t128143 = P15_59159; ({ const Value t128144[] = {({ const Value t128145[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t128145, uint32_t(5)); }), TX(70)}; invoke(t128143, NM(116), SITE(80030), t128144, uint32_t(2)); }); });
(void)({ const Value t128146 = P15_59159; ({ const Value t128147[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t128146, NM(136), SITE(80031), t128147, uint32_t(4)); }); });
(void)({ const Value t128148 = P15_59159; ({ const Value t128149[] = {({ const Value t128150[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128150, uint32_t(3)); }), TX(116)}; invoke(t128148, NM(129), SITE(80032), t128149, uint32_t(2)); }); });
(void)({ const Value t128151 = P15_59159; ({ const Value t128152[] = {({ const Value t128153[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128153, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128151, NM(128), SITE(80033), t128152, uint32_t(4)); }); });
(void)({ const Value t128154 = P15_59159; ({ const Value t128155[] = {TX(144), ({ const Value t128156[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t128156, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t128154, NM(133), SITE(80034), t128155, uint32_t(3)); }); });
Value M7_59164 = ({ const Value t128157[] = {TX(9257)}; call(G.sym_803, undefined, t128157, uint32_t(1)); });
(void)({ const Value t128158 = P15_59159; ({ const Value t128159[] = {M7_59164, TX(116)}; invoke(t128158, NM(116), SITE(80035), t128159, uint32_t(2)); }); });
(void)({ const Value t128160 = P15_59159; ({ const Value t128161[] = {M7_59164, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128160, NM(127), SITE(80036), t128161, uint32_t(4)); }); });
(void)({ const Value t128162 = P15_59159; ({ const Value t128163[] = {M7_59164, Value(0.4), TX(123), Value(0.8)}; invoke(t128162, NM(117), SITE(80037), t128163, uint32_t(4)); }); });
(void)({ const Value t128164 = P15_59159; ({ const Value t128165[] = {({ const Value t128166[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t128166, uint32_t(3)); }), TX(129)}; invoke(t128164, NM(129), SITE(80038), t128165, uint32_t(2)); }); });
return undefined;
}
// function 29760
Value w8921(const Call& c) { (void)c;     Value n3_59372 = c[0]; 
return Value(num(({ const Value t129463 = n3_59372; ({ const Value t129464[] = {Value(2.0)}; invoke(t129463, NM(437), SITE(80557), t129464, uint32_t(1)); }); })));
}
// front 31021
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59690 = c[0]; 
(void)({ const Value t131660 = P15_59690; ({ const Value t131661[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131660, NM(150), SITE(81409), t131661, uint32_t(3)); }); });
(void)({ const Value t131662 = P15_59690; ({ const Value t131663[] = {TX(9956), TX(70)}; invoke(t131662, NM(116), SITE(81410), t131663, uint32_t(2)); }); });
(void)({ const Value t131664 = P15_59690; ({ const Value t131665[] = {TX(9957), TX(281)}; invoke(t131664, NM(129), SITE(81411), t131665, uint32_t(2)); }); });
Value O2_59691 = ({ const Value t131666[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131666, uint32_t(1)); });
(void)({ const Value t131667[] = {P15_59690, O2_59691, Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.28)})}; call(G.shell2_839, undefined, t131667, uint32_t(5)); });
(void)({ const Value t131668[] = {P15_59690, ({ const Value t131669[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131669, uint32_t(1)); }), ({ const Value t131670[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131670, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131668, uint32_t(5)); });
(void)({ const Value t131671 = P15_59690; ({ const Value t131672[] = {TX(9958), Value(1.0), TX(70)}; invoke(t131671, NM(117), SITE(81412), t131672, uint32_t(3)); }); });
(void)({ const Value t131673 = P15_59690; ({ const Value t131674[] = {({ const Value t131675[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131675, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131673, NM(127), SITE(81413), t131674, uint32_t(4)); }); });
(void)({ const Value t131676 = P15_59690; ({ const Value t131677[] = {TX(9959), Value(0.5), TX(123), Value(0.8)}; invoke(t131676, NM(128), SITE(81414), t131677, uint32_t(4)); }); });
(void)({ const Value t131678 = P15_59690; ({ const Value t131679[] = {TX(9960), Value(0.6), TX(113), Value(0.6)}; invoke(t131678, NM(128), SITE(81415), t131679, uint32_t(4)); }); });
(void)({ const Value t131680 = P15_59690; ({ const Value t131681[] = {TX(9961), Value(0.4), TX(123), Value(0.5)}; invoke(t131680, NM(128), SITE(81416), t131681, uint32_t(4)); }); });
(void)({ const Value t131682[] = {P15_59690, TX(9962), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131682, uint32_t(5)); });
(void)({ const Value t131683[] = {P15_59690, TX(9963), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131683, uint32_t(5)); });
Value L5_59692 = TX(9964);
(void)({ const Value t131684 = P15_59690; ({ const Value t131685[] = {L5_59692, TX(70)}; invoke(t131684, NM(129), SITE(81417), t131685, uint32_t(2)); }); });
(void)({ const Value t131686 = P15_59690; ({ const Value t131687[] = {TX(117), TX(9965), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131686, NM(133), SITE(81418), t131687, uint32_t(3)); }); });
(void)({ const Value t131688 = P15_59690; ({ const Value t131689[] = {TX(143), TX(9966), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131688, NM(133), SITE(81419), t131689, uint32_t(3)); }); });
if (!truthy(({ const Value t131690[] = {P15_59690, TX(117)}; call(G.on_841, undefined, t131690, uint32_t(2)); }))) {
{
(void)({ const Value t131691 = P15_59690; ({ const Value t131692[] = {TX(9965), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131691, NM(135), SITE(81420), t131692, uint32_t(4)); }); });
(void)({ const Value t131693 = P15_59690; ({ const Value t131694[] = {({ const Value t131695[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131695, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131693, NM(129), SITE(81421), t131694, uint32_t(3)); }); });
(void)({ const Value t131696 = P15_59690; ({ const Value t131697[] = {({ const Value t131698[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131698, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131696, NM(129), SITE(81422), t131697, uint32_t(3)); }); });
(void)({ const Value t131699 = P15_59690; ({ const Value t131700[] = {({ const Value t131701[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131701, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131699, NM(129), SITE(81423), t131700, uint32_t(3)); }); });
(void)({ const Value t131702 = P15_59690; ({ const Value t131703[] = {({ const Value t131704[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131704, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131702, NM(128), SITE(81424), t131703, uint32_t(4)); }); });
(void)({ const Value t131705 = P15_59690; ({ const Value t131706[] = {({ const Value t131707[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131707, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131705, NM(129), SITE(81425), t131706, uint32_t(3)); }); });
}
}
{ double x_59697 = 35.4;
for (; (x_59697 < 63.0); (void)(x_59697 = (x_59697 + 1.7))) {
(void)({ const Value t131709 = P15_59690; ({ const Value t131710[] = {glue({TX(89), Value(x_59697), TX(9967), Value(x_59697), TX(9968)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131709, NM(128), SITE(81426), t131710, uint32_t(4)); }); });
} }
for (Walk t131711(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131711.next();) { Value y_59698 = t131711.now();
(void)({ const Value t131712 = P15_59690; ({ const Value t131713[] = {glue({TX(9969), y_59698, TX(7205), y_59698}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131712, NM(128), SITE(81427), t131713, uint32_t(4)); }); });
}
(void)({ const Value t131714 = P15_59690; ({ const Value t131715[] = {L5_59692, Value(0.4), TX(70), Value(0.8)}; invoke(t131714, NM(128), SITE(81428), t131715, uint32_t(4)); }); });
Value f3_59693 = TX(9970); Value i_59694 = TX(9971);
(void)({ const Value t131716 = P15_59690; ({ const Value t131717[] = {f3_59693, TX(116)}; invoke(t131716, NM(116), SITE(81429), t131717, uint32_t(2)); }); });
(void)({ const Value t131718 = P15_59690; ({ const Value t131719[] = {f3_59693, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131718, NM(127), SITE(81430), t131719, uint32_t(4)); }); });
(void)({ const Value t131720 = P15_59690; ({ const Value t131721[] = {f3_59693, Value(0.45), TX(70), Value(0.8)}; invoke(t131720, NM(117), SITE(81431), t131721, uint32_t(4)); }); });
(void)({ const Value t131722 = P15_59690; ({ const Value t131723[] = {i_59694, TX(70)}; invoke(t131722, NM(116), SITE(81432), t131723, uint32_t(2)); }); });
{ double k_59699 = 0.0;
for (; (k_59699 < 20.0); (k_59699 = (k_59699 + 1.0))) {
if (truthy(Jmod(k_59699, 4.0))) {
(void)({ const Value t131725 = P15_59690; ({ const Value t131726[] = {glue({TX(9972), Value((52.8 + (k_59699 * 0.95))), TX(9973), Value((52.8 + (k_59699 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131725, NM(117), SITE(81433), t131726, uint32_t(4)); }); });
}
} }
{ double k_59700 = 1.0;
for (; (k_59700 < 5.0); (k_59700 = (k_59700 + 1.0))) {
{
double y_59701 = (52.8 + (k_59700 * 3.8)); double x_59702 = (27.8 + (k_59700 * 0.32));
(void)({ const Value t131728 = P15_59690; ({ const Value t131729[] = {glue({TX(89), Value((-x_59702)), TX(1), Value(y_59701), TX(69), Value(x_59702), TX(1), Value(y_59701)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131728, NM(117), SITE(81434), t131729, uint32_t(4)); }); });
}
} }
(void)({ const Value t131730 = P15_59690; ({ const Value t131731[] = {TX(9974), Value(1.1), TX(116), Value(1.0)}; invoke(t131730, NM(117), SITE(81435), t131731, uint32_t(4)); }); });
(void)({ const Value t131732 = P15_59690; ({ const Value t131733[] = {i_59694, Value(0.4), TX(70), Value(0.8)}; invoke(t131732, NM(117), SITE(81436), t131733, uint32_t(4)); }); });
(void)({ const Value t131734 = P15_59690; ({ const Value t131735[] = {({ const Value t131736[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131736, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131734, NM(127), SITE(81437), t131735, uint32_t(4)); }); });
(void)({ const Value t131737 = P15_59690; ({ const Value t131738[] = {TX(9975), Value(0.7), TX(70), Value(0.8)}; invoke(t131737, NM(117), SITE(81438), t131738, uint32_t(4)); }); });
(void)({ const Value t131739 = P15_59690; ({ const Value t131740[] = {TX(9976), Value(0.7), TX(70), Value(0.75)}; invoke(t131739, NM(117), SITE(81439), t131740, uint32_t(4)); }); });
(void)({ const Value t131741 = P15_59690; ({ const Value t131742[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131741, NM(136), SITE(81440), t131742, uint32_t(4)); }); });
(void)({ const Value t131743 = P15_59690; ({ const Value t131744[] = {({ const Value t131745[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131745, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.65)})})}; invoke(t131743, NM(127), SITE(81441), t131744, uint32_t(4)); }); });
Value m3_59695 = TX(9977);
(void)({ const Value t131746 = P15_59690; ({ const Value t131747[] = {m3_59695, TX(70)}; invoke(t131746, NM(116), SITE(81442), t131747, uint32_t(2)); }); });
for (Walk t131748(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131748.next();) { Value y_59703 = t131748.now();
(void)({ const Value t131749 = P15_59690; ({ const Value t131750[] = {glue({TX(9978), y_59703, TX(9979), y_59703}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131749, NM(117), SITE(81443), t131750, uint32_t(4)); }); });
}
{ double x_59704 = (-38.0);
for (; (x_59704 < 40.0); (void)(x_59704 = (x_59704 + 2.4))) {
(void)({ const Value t131752 = P15_59690; ({ const Value t131753[] = {glue({TX(89), Value(x_59704), TX(9980), Value(x_59704), TX(9981)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131752, NM(117), SITE(81444), t131753, uint32_t(4)); }); });
} }
for (Walk t131754(listed({Value(14.0), Value(30.0)})); t131754.next();) { Value x_59705 = t131754.now();
(void)({ const Value t131755 = P15_59690; ({ const Value t131756[] = {glue({TX(89), Value((num(x_59705) - 0.7)), TX(9982)}), TX(281)}; invoke(t131755, NM(129), SITE(81445), t131756, uint32_t(2)); }); });
}
Value s2_59696 = TX(9983);
(void)({ const Value t131757 = P15_59690; ({ const Value t131758[] = {s2_59696, TX(281)}; invoke(t131757, NM(116), SITE(81446), t131758, uint32_t(2)); }); });
(void)({ const Value t131759 = P15_59690; ({ const Value t131760[] = {s2_59696, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1974), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131759, NM(127), SITE(81447), t131760, uint32_t(4)); }); });
(void)({ const Value t131761 = P15_59690; ({ const Value t131762[] = {TX(9984), Value(0.4), TX(123), Value(0.6)}; invoke(t131761, NM(117), SITE(81448), t131762, uint32_t(4)); }); });
(void)({ const Value t131763 = P15_59690; ({ const Value t131764[] = {TX(9985), Value(0.5), TX(123), Value(0.6)}; invoke(t131763, NM(128), SITE(81449), t131764, uint32_t(4)); }); });
return undefined;
}
// door 36504
Value w9306(const Call& c) { (void)c;     Value D11_61561 = c[0]; Value P15_61562 = c[1]; Value far8_61563 = c[2]; 
if (truthy(far8_61563)) {
return undefined;
}
(void)({ const Value t141128 = D11_61561; ({ const Value t141129[] = {TX(11374), Value(0.5), TX(70), Value(0.75)}; invoke(t141128, NM(117), SITE(84899), t141129, uint32_t(4)); }); });
(void)({ const Value t141130 = D11_61561; ({ const Value t141131[] = {({ const Value t141132 = D11_61561; ({ const Value t141133[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141132, NM(15), SITE(84900), t141133, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141130, NM(116), SITE(84901), t141131, uint32_t(2)); }); });
(void)({ const Value t141134 = D11_61561; ({ const Value t141135[] = {({ const Value t141136 = D11_61561; ({ const Value t141137[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141136, NM(15), SITE(84902), t141137, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t141134, NM(48), SITE(84903), t141135, uint32_t(4)); }); });
(void)({ const Value t141138 = D11_61561; ({ const Value t141139[] = {({ const Value t141140 = D11_61561; ({ const Value t141141[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t141140, NM(15), SITE(84904), t141141, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141138, NM(48), SITE(84905), t141139, uint32_t(4)); }); });
(void)({ const Value t141142 = D11_61561; ({ const Value t141143[] = {({ const Value t141144 = D11_61561; ({ const Value t141145[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t141144, NM(488), SITE(84906), t141145, uint32_t(5)); }); }), TX(70)}; invoke(t141142, NM(116), SITE(84907), t141143, uint32_t(2)); }); });
(void)({ const Value t141146 = D11_61561; ({ const Value t141147[] = {({ const Value t141148 = D11_61561; ({ const Value t141149[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t141148, NM(488), SITE(84908), t141149, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t141146, NM(116), SITE(84909), t141147, uint32_t(4)); }); });
(void)({ const Value t141150 = D11_61561; ({ const Value t141151[] = {TX(11461), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t141150, NM(116), SITE(84910), t141151, uint32_t(4)); }); });
(void)({ const Value t141152 = D11_61561; ({ const Value t141153[] = {TX(11462), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t141152, NM(117), SITE(84911), t141153, uint32_t(5)); }); });
return undefined;
}
// sight 38950
Value w9453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62124 = c[0]; 
double k_62125 = (-Jround(num(get(i_62124, NM(103), SITE(85895)))));
Value b_62126 = ({ const Value t142789 = get(self, NM(1743), SITE(85896)); ({ const Value t142790[] = {Value((k_62125 + 0.5))}; invoke(t142789, NM(75), SITE(85897), t142790, uint32_t(1)); }); });
if (({ Value t142791 = b_62126; equal(t142791, ({ 0.0; undefined; })); })) {
{
(void)(b_62126 = ({ const Value t142792 = self; ({ const Value t142793[] = {made(SHAPE(1512), {get(i_62124, NM(103), SITE(85898)), TX(587), ({ Obj* t142794 = object(2); copyInto(t142794, ({ Value t142795 = G.KIND4_1081; element(t142795, (equal(get(get(get(self, NM(4), SITE(85899)), NM(104), SITE(85900)), NM(80), SITE(85901)), TX(56)) ? TX(11592) : TX(11593))); })); t142794->put(NM(571), Value(1.0)); Value{t142794}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(85902)), NM(104), SITE(85903)), NM(80), SITE(85904)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62125), TX(2)}), Value(0.85)}; invoke(t142792, NM(677), SITE(85905), t142793, uint32_t(2)); }); }));
(void)({ const Value t142796 = get(self, NM(1743), SITE(85906)); ({ const Value t142797[] = {Value((k_62125 + 0.5)), b_62126}; invoke(t142796, NM(76), SITE(85907), t142797, uint32_t(2)); }); });
}
}
return b_62126;
}
// onion 39946
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62626 = c[0]; Value a2_62627 = c[1]; Value b_62628 = c[2]; Value w_62629 = c[3]; Value q2_62630 = c[4]; 
Value u_62631 = add(a2_62627, Value((num(w_62629) / 2.0))); Value l_62632 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62633 = (num(w_62629) / 8.0);
(void)({ const Value t143954 = P15_62626; ({ const Value t143955[] = {({ Arr* t143956 = array(2); spread(t143956, ({ const Value t143957 = l_62632; ({ const Value t143958[] = {Value(function(w9532, "", 1, {u_62631, w_62629, b_62628, Value(k_62633)}, 2))}; invoke(t143957, NM(16), SITE(86729), t143958, uint32_t(1)); }); })); spread(t143956, ({ const Value t143961 = ({ const Value t143959 = l_62632; ({ const Value t143960[] = {Value(function(w9533, "", 1, {u_62631, w_62629, b_62628, Value(k_62633)}, 2))}; invoke(t143959, NM(16), SITE(86730), t143960, uint32_t(1)); }); }); invoke(t143961, NM(59), SITE(86731), nullptr, uint32_t(0)); })); Value{t143956}; }), ({ const Value t143962 = P15_62626; ({ const Value t143963[] = {q2_62630}; invoke(t143962, NM(491), SITE(86732), t143963, uint32_t(1)); }); })}; invoke(t143954, NM(487), SITE(86733), t143955, uint32_t(2)); }); });
(void)({ const Value t143964[] = {P15_62626, u_62631, add(b_62628, Value(((7.4 * k_62633) * 1.5))), Value(2.6)}; call(G.cross2_1129, undefined, t143964, uint32_t(4)); });
return undefined;
}
// species 40859
Value w9609(const Call& c) { (void)c;     Value r4_63092 = c[0]; 
return (less(r4_63092, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// second3 41137
Value w9652(const Call& c) { (void)c;     Value i_63177 = c[0]; Value l_63178 = c[1]; 
return ({ const Value t145382 = ({ const bool t145378 = (Jmod(num(({ const Value t145377 = get(i_63177, NM(716), SITE(87584)); !t145377.none() ? t145377 : ({ const Value t145376 = get(i_63177, NM(516), SITE(87585)); truthy(t145376) ? t145376 : Value(0.0); }); })), 2.0) == 0.0); t145378 ? Value(t145378) : get(i_63177, NM(177), SITE(87586)); }); !truthy(t145382) ? t145382 : element(({ const Value t145381 = ({ const Value t145379 = l_63178; ({ const Value t145380[] = {Value(function(w9653, "", 1, {i_63177}, 2))}; invoke(t145379, NM(208), SITE(87587), t145380, uint32_t(1)); }); }); truthy(t145381) ? t145381 : listed({TX(2)}); }), 0.0); });
}
// alpvillage 41958
Value w9769(const Call& c) { (void)c;     Value K2_63607 = c[0]; Value i_63608 = c[1]; Value T6_63609 = c[2]; 
const Value t146509 = T6_63609; needObject(t146509); Value m3_63610 = get(t146509, NM(302), SITE(88258)); Value r4_63611 = get(t146509, NM(61), SITE(88259)); Value g_63612 = ({ const Value t146510 = K2_63607; ({ const Value t146511[] = {Value(0.55), m3_63610}; invoke(t146510, NM(34), SITE(88260), t146511, uint32_t(2)); }); }); double mm_63613 = (num(m3_63610) * num(g_63612)); double n3_63614 = (8.0 + double(i32((num(({ const Value t146512[] = {Value(1.0)}; call(r4_63611, undefined, t146512, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63616 = Value(array());
{ double j_63618 = 0.0;
for (; (j_63618 < n3_63614); (j_63618 = (j_63618 + 1.0))) {
{
double a2_63619 = ({ double t146515 = ((j_63618 - (n3_63614 / 2.0)) * 12.5); (t146515 + (num(({ const Value t146514[] = {Value(2.0), Value(j_63618)}; call(r4_63611, undefined, t146514, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63619 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t146516 = l_63616; ({ const Value t146517[] = {listed({Value(a2_63619), Value(((num(({ const Value t146518[] = {Value(3.0), Value(j_63618)}; call(r4_63611, undefined, t146518, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63618)})}; invoke(t146516, NM(2), SITE(88261), t146517, uint32_t(1)); }); });
}
} }
(void)({ const Value t146519 = l_63616; ({ const Value t146520[] = {Value(function(w9771, "", 2, {}, 2))}; invoke(t146519, NM(78), SITE(88262), t146520, uint32_t(1)); }); });
(void)({ double t146521 = (num(get(T6_63609, NM(481), SITE(88263))) - (4.0 * mm_63613)); double t146522 = (f9770(0.0, T6_63609) - (3.0 * mm_63613)); f542(K2_63607, Value(t146521), Value(t146522), Value((mm_63613 * 1.12)), made(SHAPE(1534), {get(i_63608, NM(516), SITE(88264)), get(T6_63609, NM(484), SITE(88265)), get(T6_63609, NM(49), SITE(88266))})); });
for (Walk t146523(l_63616); t146523.next();) { const Value t146524 = listOf(t146523.now()); Value a2_63622 = element(t146524, 0.0); Value up6_63623 = element(t146524, 1.0); Value j_63624 = element(t146524, 2.0);
(void)({ Value t146530 = ({ Value t146525 = get(T6_63609, NM(481), SITE(88267)); add(t146525, Value((num(a2_63622) * mm_63613))); }); double t146531 = (({ Value t146526 = get(T6_63609, NM(8), SITE(88268)); (num(t146526) - (num(up6_63623) * mm_63613)); }) + 1.5); double t146532 = (mm_63613 * (0.92 + (0.16 * num(({ const Value t146527[] = {Value(5.0), j_63624}; call(r4_63611, undefined, t146527, uint32_t(2)); }))))); f536(K2_63607, t146530, Value(t146531), Value(t146532), made(SHAPE(1535), {Value((8.0 + (6.0 * num(({ const Value t146528[] = {Value(4.0), j_63624}; call(r4_63611, undefined, t146528, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t146529[] = {Value(6.0), j_63624}; call(r4_63611, undefined, t146529, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63608, NM(516), SITE(88269))) * 7.0)), j_63624), get(T6_63609, NM(484), SITE(88270)), get(T6_63609, NM(49), SITE(88271))})); });
}
return undefined;
}
// function 42163
Value w9790(const Call& c) { (void)c;   const Value K2_63733 = c.fn->held_()[0]; const Value i_63734 = c.fn->held_()[1]; const Value P15_63736 = c.fn->held_()[2];  Value q2_63766 = c[0]; 
return Value(({ Value t146967 = element(q2_63766, 1.0); less(t146967, Value((f9787(element(q2_63766, 0.0), K2_63733, i_63734, P15_63736) + 24.0)), 1); }));
}
// function 42223
Value w9806(const Call& c) { (void)c;   const Value z_63818 = c.fn->held_()[0]; const double z2_63820 = num(c.fn->held_()[1]); const Value i_63813 = c.fn->held_()[2]; const double up6_63819 = num(c.fn->held_()[3]); const Value K2_63812 = c.fn->held_()[4]; const double w_63821 = num(c.fn->held_()[5]);  Value e_63827 = c[0]; 
return f9805((num(e_63827) / 12.0), z_63818, z2_63820, i_63813, up6_63819, K2_63812, w_63821);
}
// fences 42441
Value w9824(const Call& c) { (void)c;     Value K2_63947 = c[0]; Value i_63948 = c[1]; Value T6_63949 = c[2]; 
const Value t147392 = K2_63947; needObject(t147392); Value c2_63950 = get(t147392, NM(186), SITE(88877)); const Value t147393 = T6_63949; needObject(t147393); Value m3_63951 = get(t147393, NM(302), SITE(88878)); Value X_63952 = get(t147393, NM(481), SITE(88879)); Value y_63953 = get(t147393, NM(8), SITE(88880)); double W9_63954 = 210.0;
(void)({ const Value t147394 = c2_63950; invoke(t147394, NM(119), SITE(88881), nullptr, uint32_t(0)); });
{ double e_63957 = 0.0;
for (; (e_63957 <= 30.0); (e_63957 = (e_63957 + 1.0))) {
{
double u_63958 = ((e_63957 / 15.0) - 1.0);
(void)({ const Value t147396 = c2_63950; ({ const Value t147397[] = {add(X_63952, Value(((u_63958 * W9_63954) * num(m3_63951)))), Value((num(y_63953) - ((f9825(u_63958, i_63948) - 2.0) * num(m3_63951))))}; invoke(t147396, NM(276), SITE(88882), t147397, uint32_t(2)); }); });
}
} }
(void)({ const Value t147398 = c2_63950; ({ const Value t147399[] = {add(X_63952, Value((W9_63954 * num(m3_63951)))), add(y_63953, Value((12.0 * num(m3_63951))))}; invoke(t147398, NM(276), SITE(88883), t147399, uint32_t(2)); }); });
(void)({ const Value t147400 = c2_63950; ({ const Value t147401[] = {Value((num(X_63952) - (W9_63954 * num(m3_63951)))), add(y_63953, Value((12.0 * num(m3_63951))))}; invoke(t147400, NM(276), SITE(88884), t147401, uint32_t(2)); }); });
(void)({ const Value t147402 = c2_63950; invoke(t147402, NM(277), SITE(88885), nullptr, uint32_t(0)); });
(void)({ const Value t147407 = ({ const Value t147403 = K2_63947; ({ const Value t147404[] = {({ const Value t147405 = K2_63947; ({ const Value t147406[] = {get(K2_63947, NM(611), SITE(88886)), get(get(K2_63947, NM(207), SITE(88887)), NM(506), SITE(88888)), get(T6_63949, NM(612), SITE(88889))}; invoke(t147405, NM(480), SITE(88890), t147406, uint32_t(3)); }); })}; invoke(t147403, NM(479), SITE(88891), t147404, uint32_t(1)); }); }); set(c2_63950, NM(27), t147407, SITE(88892)); t147407; });
(void)({ const Value t147408 = c2_63950; invoke(t147408, NM(204), SITE(88893), nullptr, uint32_t(0)); });
(void)({ const Value t147409 = get(T6_63949, NM(49), SITE(88894)); set(c2_63950, NM(289), t147409, SITE(88895)); t147409; });
(void)({ const double t147410 = 0.7; set(c2_63950, NM(290), Value(t147410), SITE(88896)); t147410; });
(void)({ const Value t147411 = c2_63950; invoke(t147411, NM(291), SITE(88897), nullptr, uint32_t(0)); });
(void)({ const Value t147412 = get(T6_63949, NM(49), SITE(88898)); set(c2_63950, NM(289), t147412, SITE(88899)); t147412; });
(void)({ const double t147413 = Jmax(0.7, (0.3 * num(m3_63951))); set(c2_63950, NM(290), Value(t147413), SITE(88900)); t147413; });
(void)({ const Value t147414 = c2_63950; invoke(t147414, NM(119), SITE(88901), nullptr, uint32_t(0)); });
{ double j_63959 = 0.0;
for (; (j_63959 < 7.0); (j_63959 = (j_63959 + 1.0))) {
{
double a2_63960 = ((num(({ const Value t147416 = T6_63949; ({ const Value t147417[] = {Value(1.0), Value(j_63959)}; invoke(t147416, NM(61), SITE(88902), t147417, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_63961 = add(X_63952, Value((a2_63960 * num(m3_63951)))); double Y0_63962 = (num(y_63953) - (({ double t147418 = (f9825(((a2_63960 + 12.0) / W9_63954), i_63948) - 8.0); Jmin(t147418, (10.0 + (j_63959 * 5.0))); }) * num(m3_63951)));
{ double e_63963 = 0.0;
for (; (e_63963 < 7.0); (e_63963 = (e_63963 + 1.0))) {
{
(void)({ const Value t147420 = c2_63950; ({ const Value t147421[] = {add(x_63961, Value(((e_63963 * 4.0) * num(m3_63951)))), Value(Y0_63962)}; invoke(t147420, NM(326), SITE(88903), t147421, uint32_t(2)); }); });
(void)({ const Value t147422 = c2_63950; ({ const Value t147423[] = {add(x_63961, Value((((e_63963 * 4.0) - 0.8) * num(m3_63951)))), Value((Y0_63962 - (3.6 * num(m3_63951))))}; invoke(t147422, NM(276), SITE(88904), t147423, uint32_t(2)); }); });
}
} }
for (Walk t147424(listed({Value(1.2), Value(2.4), Value(3.4)})); t147424.next();) { Value b_63964 = t147424.now();
{
(void)({ const Value t147425 = c2_63950; ({ const Value t147426[] = {Value((num(x_63961) - (0.8 * num(m3_63951)))), Value((Y0_63962 - (num(b_63964) * num(m3_63951))))}; invoke(t147425, NM(326), SITE(88905), t147426, uint32_t(2)); }); });
(void)({ const Value t147427 = c2_63950; ({ const Value t147428[] = {add(x_63961, Value((24.0 * num(m3_63951)))), Value((Y0_63962 - (num(b_63964) * num(m3_63951))))}; invoke(t147427, NM(276), SITE(88906), t147428, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147435 = ({ const Value t147429 = K2_63947; ({ const Value t147430[] = {({ const Value t147431 = K2_63947; ({ const Value t147432[] = {({ const Value t147433 = get(K2_63947, NM(207), SITE(88907)); ({ const Value t147434[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147433, NM(193), SITE(88908), t147434, uint32_t(1)); }); }), get(get(K2_63947, NM(207), SITE(88909)), NM(506), SITE(88910)), get(T6_63949, NM(612), SITE(88911))}; invoke(t147431, NM(480), SITE(88912), t147432, uint32_t(3)); }); })}; invoke(t147429, NM(479), SITE(88913), t147430, uint32_t(1)); }); }); set(c2_63950, NM(289), t147435, SITE(88914)); t147435; });
(void)({ const Value t147436 = c2_63950; invoke(t147436, NM(291), SITE(88915), nullptr, uint32_t(0)); });
return undefined;
}
// high4 42442
double f9825(double u_63956, Value i_63948) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_63956)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147437[] = {get(i_63948, NM(516), SITE(88916)), Value(4.0), Value((u_63956 * 5.0))}; call(G.noise_269, undefined, t147437, uint32_t(3)); }))) * (1.0 - (u_63956 * u_63956))));
}
// function 42753
Value w9840(const Call& c) { (void)c;   const Value T6_64041 = c.fn->held_()[0];  Value a2_64043 = c[0]; 
return ({ const Value t147669 = T6_64041; ({ const Value t147670[] = {a2_64043}; invoke(t147669, NM(204), SITE(89101), t147670, uint32_t(1)); }); });
}
// bigbridge 44004
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64585 = c[0]; Value i_64586 = c[1]; Value T6_64587 = c[2]; 
Value P15_64588 = f419(K2_64585, T6_64587, made(SHAPE(273), {Value((less(({ const Value t149493 = T6_64587; ({ const Value t149494[] = {Value(1.0)}; invoke(t149493, NM(61), SITE(90405), t149494, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64589 = 54.0; Value col_64590 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149495 = P15_64588; ({ const Value t149496[] = {listed({listed({Value((-520.0)), Value((D11_64589 - 12.0))}), listed({Value((-162.0)), Value(D11_64589)}), listed({Value(162.0), Value(D11_64589)}), listed({Value(520.0), Value((D11_64589 - 14.0))}), listed({Value(520.0), Value((D11_64589 - 17.0))}), listed({Value(162.0), Value((D11_64589 - 4.0))}), listed({Value((-162.0)), Value((D11_64589 - 4.0))}), listed({Value((-520.0)), Value((D11_64589 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149495, NM(487), SITE(90406), t149496, uint32_t(2)); }); });
{ double e_64591 = 0.0;
for (; (e_64591 < 9.0); (e_64591 = (e_64591 + 1.0))) {
for (Walk t149498(listed({Value((-1.0)), Value(1.0)})); t149498.next();) { Value d_64592 = t149498.now();
if ((e_64591 > 1.0)) {
(void)({ const Value t149499 = P15_64588; ({ const Value t149500[] = {Value(((num(d_64592) * (170.0 + (e_64591 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64589 - 5.0) - (e_64591 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149499, NM(488), SITE(90407), t149500, uint32_t(6)); }); });
}
}
} }
for (Walk t149501(listed({Value((-162.0)), Value(162.0)})); t149501.next();) { Value a2_64593 = t149501.now();
{
(void)({ const Value t149502 = P15_64588; ({ const Value t149503[] = {listed({listed({Value((num(a2_64593) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64593) - 7.0)), Value(D11_64589)}), listed({Value((num(a2_64593) - 2.0)), Value(100.0)}), listed({Value((num(a2_64593) - 1.6)), Value(135.0)}), listed({add(a2_64593, Value(1.6)), Value(135.0)}), listed({add(a2_64593, Value(2.0)), Value(100.0)}), listed({add(a2_64593, Value(7.0)), Value(D11_64589)}), listed({add(a2_64593, Value(9.0)), Value((-8.0))}), listed({add(a2_64593, Value(5.0)), Value((-8.0))}), listed({add(a2_64593, Value(3.6)), Value(D11_64589)}), listed({a2_64593, Value(96.0)}), listed({Value((num(a2_64593) - 3.6)), Value(D11_64589)}), listed({Value((num(a2_64593) - 5.0)), Value((-8.0))})}), col_64590}; invoke(t149502, NM(487), SITE(90408), t149503, uint32_t(2)); }); });
Value l_64594 = Value(array());
{ double e_64595 = 1.0;
for (; (e_64595 < 9.0); (e_64595 = (e_64595 + 1.0))) {
for (Walk t149505(listed({Value((-1.0)), Value(1.0)})); t149505.next();) { Value d_64596 = t149505.now();
(void)({ const Value t149506 = l_64594; ({ const Value t149507[] = {listed({listed({a2_64593, Value((132.0 - (e_64595 * 3.0)))}), listed({add(a2_64593, Value(((num(d_64596) * e_64595) * 18.0))), Value(D11_64589)})})}; invoke(t149506, NM(2), SITE(90409), t149507, uint32_t(1)); }); });
}
} }
(void)({ const Value t149508 = P15_64588; ({ const Value t149509[] = {l_64594, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149508, NM(210), SITE(90410), t149509, uint32_t(3)); }); });
(void)({ const Value t149510 = P15_64588; ({ const Value t149511[] = {a2_64593, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149510, NM(133), SITE(90411), t149511, uint32_t(4)); }); });
for (Walk t149512(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149512.next();) { Value u_64597 = t149512.now();
(void)({ const Value t149513 = P15_64588; ({ const Value t149514[] = {a2_64593, u_64597, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149513, NM(133), SITE(90412), t149514, uint32_t(5)); }); });
}
}
}
{ double e_64598 = (-8.0);
for (; (e_64598 < 9.0); (e_64598 = (e_64598 + 1.0))) {
{
Value x_64599 = ({ const Value t149516[] = {K2_64585, Value(1040.0), Value((17.0 + Jmod(e_64598, 3.0))), ({ const Value t149517[] = {get(i_64586, NM(516), SITE(90413)), Value((e_64598 + 20.0))}; call(G.hash_268, undefined, t149517, uint32_t(2)); }), Value((truthy(double(i32(e_64598) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t149516, uint32_t(5)); });
(void)({ const Value t149518 = P15_64588; ({ const Value t149519[] = {x_64599, Value((D11_64589 - (Jmax(0.0, (std::fabs(num(x_64599)) - 162.0)) * 0.036))), Value((less(({ const Value t149520[] = {get(i_64586, NM(516), SITE(90414)), Value((e_64598 + 40.0))}; call(G.hash_268, undefined, t149520, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149521[] = {get(i_64586, NM(516), SITE(90415)), Value((e_64598 + 40.0))}; call(G.hash_268, undefined, t149521, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149522 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149522, Jmod((e_64598 + 9.0), 3.0)); }), Value(false)}; invoke(t149518, NM(488), SITE(90416), t149519, uint32_t(6)); }); });
(void)({ const Value t149523 = P15_64588; ({ const Value t149524[] = {x_64599, Value(((D11_64589 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64599)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1030, Value(0.8), Value(0.6)}; invoke(t149523, NM(133), SITE(90417), t149524, uint32_t(6)); }); });
}
} }
return undefined;
}
// manor 44509
Value w9935(const Call& c) { (void)c;     Value K2_64888 = c[0]; Value i_64889 = c[1]; Value T6_64890 = c[2]; 
Value P15_64891 = f419(K2_64888, T6_64890, made(SHAPE(1523), {Value(1.0)})); Value wall6_64892 = ({ Value t150425 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150425, double(i32((num(({ const Value t150423 = T6_64890; ({ const Value t150424[] = {Value(1.0)}; invoke(t150423, NM(61), SITE(90957), t150424, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150426 = P15_64891; ({ const Value t150427[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_64892, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150426, NM(282), SITE(90958), t150427, uint32_t(8)); }); });
(void)({ const Value t150428 = P15_64891; ({ const Value t150429[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_64889, NM(516), SITE(90959)), made(SHAPE(1561), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150428, NM(495), SITE(90960), t150429, uint32_t(10)); }); });
(void)({ const Value t150430 = P15_64891; ({ const Value t150431[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_64892}; invoke(t150430, NM(488), SITE(90961), t150431, uint32_t(5)); }); });
(void)({ const Value t150432 = P15_64891; ({ const Value t150433[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150432, NM(487), SITE(90962), t150433, uint32_t(2)); }); });
{ double e_64893 = 0.0;
for (; (e_64893 < 5.0); (e_64893 = (e_64893 + 1.0))) {
(void)({ const Value t150435 = P15_64891; ({ const Value t150436[] = {Value(((-6.9) + (e_64893 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150435, NM(488), SITE(90963), t150436, uint32_t(5)); }); });
} }
(void)({ const Value t150437 = P15_64891; ({ const Value t150438[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_64889, NM(516), SITE(90964)), Value(1.0))}; invoke(t150437, NM(495), SITE(90965), t150438, uint32_t(9)); }); });
(void)({ const Value t150439 = P15_64891; ({ const Value t150440[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150439, NM(488), SITE(90966), t150440, uint32_t(5)); }); });
(void)({ const Value t150441 = P15_64891; ({ const Value t150442[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150441, NM(349), SITE(90967), t150442, uint32_t(4)); }); });
for (Walk t150443(listed({Value((-16.0)), Value(14.0)})); t150443.next();) { Value a2_64894 = t150443.now();
(void)({ const Value t150444 = P15_64891; ({ const Value t150445[] = {a2_64894, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150444, NM(488), SITE(90968), t150445, uint32_t(5)); }); });
}
(void)({ const Value t150446 = P15_64891; ({ const Value t150447[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150446, NM(500), SITE(90969), t150447, uint32_t(5)); }); });
(void)({ const Value t150448 = P15_64891; ({ const Value t150449[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150448, NM(500), SITE(90970), t150449, uint32_t(5)); }); });
(void)({ const Value t150450 = P15_64891; ({ const Value t150451[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150450, NM(500), SITE(90971), t150451, uint32_t(5)); }); });
(void)({ const Value t150452 = P15_64891; ({ const Value t150453[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150452, NM(493), SITE(90972), t150453, uint32_t(3)); }); });
if (less(get(T6_64890, NM(302), SITE(90973)), Value(1.2), 1)) {
(void)({ const Value t150454 = P15_64891; ({ const Value t150455[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_64888, NM(559), SITE(90974)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150454, NM(490), SITE(90975), t150455, uint32_t(5)); }); });
}
return undefined;
}
// function 47087
Value w10149(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66100 = c.fn->held_()[0]; const Value late3_66097 = c.fn->held_()[1]; const Value b_66099 = c.fn->held_()[2]; const double on14_66096 = num(c.fn->held_()[3]);  Value v_66101 = c[0]; Value q2_66102 = c[1]; 
return ({ const Value t153555[] = {({ const Value t153556[] = {v_66101, element(g_66100, q2_66102), Value((0.6 * num(late3_66097)))}; call(G.mix3_265, undefined, t153556, uint32_t(3)); }), element(b_66099, q2_66102), Value(on14_66096)}; call(G.mix3_265, undefined, t153555, uint32_t(3)); });
}
// r4 47562
Value f10172(Value a2_66164, Value b_66165, Value c2_66166, Box* n3_66167) { Globals& G = *now_; 
return ({ const Value t153638[] = {a2_66164, b_66165, c2_66166, (n3_66167->v = Value((num(n3_66167->v) + 1.0)))}; call(G.hash_268, undefined, t153638, uint32_t(4)); });
}
Value w10172(const Call& c) { (void)c; const Value a2_66164 = c.fn->held_()[0]; const Value b_66165 = c.fn->held_()[1]; const Value c2_66166 = c.fn->held_()[2]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10172(a2_66164, b_66165, c2_66166, n3_66167)); }
// function 48856
Value w10230(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66337 = c.fn->held_()[0]; const Value n3_66336 = c.fn->held_()[1]; const double m3_66338 = num(c.fn->held_()[2]);  Value q2_66353 = c[0]; Value i_66354 = c[1]; 
return ({ const Value t153926 = q2_66353; !truthy(t153926) ? t153926 : Value(!truthy(({ const Value t153924 = self; ({ const Value t153925[] = {Value(f10226(i_66354, n3_66336, m3_66338)), side8_66337}; invoke(t153924, NM(629), SITE(93150), t153925, uint32_t(2)); }); }))); });
}
// verge_ 48993
Value w10257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66480 = c[0]; Value side8_66481 = c[1]; 
Value v_66482 = ({ const Value t154204 = self; ({ const Value t154205[] = {s2_66480, side8_66481}; invoke(t154204, NM(2943), SITE(93338), t154205, uint32_t(2)); }); });
if (truthy(({ const Value t154206 = get(get(self, NM(4), SITE(93339)), NM(457), SITE(93340)); truthy(t154206) ? t154206 : Value(less(v_66482, Value(0.2), 2)); }))) {
return v_66482;
}
Value r4_66483 = ({ const Value t154207 = self; ({ const Value t154208[] = {Value((num(s2_66480) - 5.0)), add(s2_66480, Value(5.0)), side8_66481}; invoke(t154207, NM(2449), SITE(93341), t154208, uint32_t(3)); }); });
return (equal(r4_66483, null) ? v_66482 : Value(Jmax(0.2, Jmin(num(v_66482), (num(r4_66483) - 0.2)))));
}
// function 49816
Value w10339(const Call& c) { (void)c;     Value p_66929 = c[0]; 
return Value(equal(get(p_66929, NM(83), SITE(93867)), TX(11808)));
}
// thirst 50231
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value id_67106 = c[0]; Value doy_67107 = c[1]; 
Value l_67108 = element(G.LEVEL3_1601, id_67106);
if (!truthy(l_67108)) {
return null;
}
double i_67109 = 0.0;
while ((({ double t155294 = i_67109; (t155294 < (num(lengthOf(l_67108, SITE(94072))) - 2.0)); }) && less(doy_67107, element(element(l_67108, (i_67109 + 1.0)), 0.0), 3))) {
(i_67109 = (i_67109 + 1.0));
}
Value a2_67110 = element(l_67108, i_67109); Value b_67111 = element(l_67108, (i_67109 + 1.0)); double t_67112 = Jmin(1.0, Jmax(0.0, ({ double t155296 = (num(doy_67107) - num(element(a2_67110, 0.0))); (t155296 / ({ Value t155295 = element(b_67111, 0.0); (num(t155295) - num(element(a2_67110, 0.0))); })); })));
return listed({({ const Value t155297[] = {element(a2_67110, 1.0), element(b_67111, 1.0), Value(t_67112)}; call(G.mix3_265, undefined, t155297, uint32_t(3)); }), ({ const Value t155298[] = {element(a2_67110, 2.0), element(b_67111, 2.0), Value(t_67112)}; call(G.mix3_265, undefined, t155298, uint32_t(3)); })});
}
// function 50681
Value w10409(const Call& c) { Globals& G = *now_; (void)c;   const double n3_67210 = num(c.fn->held_()[0]); const Value R6_67209 = c.fn->held_()[1];   
double t_67211 = ({ double t155439 = (n3_67210 / G.STEPS2_1662); (t155439 * G.TAU13_1624); }); const Value t155441 = listOf(({ const Value t155440 = get(R6_67209, NM(820), SITE(94140)); truthy(t155440) ? t155440 : Value(array()); })); Value px3_67212 = element(t155441, 0.0); Value py2_67213 = element(t155441, 1.0); Value pl_67214 = element(t155441, 2.0); Value J4_67216 = f185((truthy(get(R6_67209, NM(820), SITE(94141))) ? ({ Obj* t155442 = object(3); copyInto(t155442, R6_67209); t155442->put(NM(256), Value((-4.0))); t155442->put(NM(253), listed({f10410(0.0, px3_67212, pl_67214, t_67211, py2_67213), f10410(M_PI, px3_67212, pl_67214, t_67211, py2_67213)})); Value{t155442}; }) : R6_67209));
return made(SHAPE(1615), {J4_67216, null});
}
// sitter 50936
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67307 = c[0]; Value kind3_67308 = c[1]; 
Value k_67309 = ({ const Value t155645[] = {q2_67307, kind3_67308}; call(G.nameOf_1689, undefined, t155645, uint32_t(2)); });
return (truthy(({ const Value t155649 = ({ const Value t155647 = get(q2_67307, NM(127), SITE(94246)); !truthy(t155647) ? t155647 : Value(!truthy(get(q2_67307, NM(294), SITE(94247)))); }); !truthy(t155649) ? t155649 : Value(!truthy(({ const Value t155648[] = {k_67309}; call(G.manned_1659, undefined, t155648, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_67309, ({ const Value t155646[] = {k_67309, q2_67307}; call(G.closed_654, undefined, t155646, uint32_t(2)); })}) : null);
}
// useHorns 51452
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value map_67322 = c[0]; 
return ({ const Value t155662 = global(NM(50), SITE(94253)); ({ const Value t155663[] = {G.number_1700, map_67322}; invoke(t155662, NM(55), SITE(94254), t155663, uint32_t(2)); }); });
}
// rnd 51482
Value w10454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155682 = get(self, NM(807), SITE(94273)); invoke(t155682, NM(1391), SITE(94274), nullptr, uint32_t(0)); });
}
// fresh 51899
Value w10485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156013 = null; set(self, NM(654), t156013, SITE(94651)); t156013; });
(void)({ const bool t156014 = false; set(self, NM(2994), Value(t156014), SITE(94652)); t156014; });
(void)({ const Value t156015 = null; set(self, NM(2993), t156015, SITE(94653)); t156015; });
(void)({ const Value t156016 = null; set(self, NM(2217), t156016, SITE(94654)); t156016; });
(void)({ const bool t156017 = false; set(self, NM(2995), Value(t156017), SITE(94655)); t156017; });
(void)({ const bool t156018 = false; set(self, NM(2595), Value(t156018), SITE(94656)); t156018; });
(void)({ const Value t156019 = null; set(self, NM(2996), t156019, SITE(94657)); t156019; });
(void)({ const double t156020 = 0.0; set(self, NM(808), Value(t156020), SITE(94658)); t156020; });
return undefined;
}
// dress 51963
Value w10495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67467 = c[0]; Value k0_67468 = c[1]; Value e_67469 = c[2]; Value q2_67470 = c[3]; 
Value D11_67471 = ({ const Value t156106 = get(q2_67470, NM(1575), SITE(94739)); truthy(t156106) ? t156106 : Value(object()); });
(void)({ const Value t156108 = ({ const Value t156107 = element(G.VOICE_1724, k0_67468); truthy(t156107) ? t156107 : Value(0.0); }); set(o_67467, NM(1122), t156108, SITE(94740)); t156108; });
(void)({ const double t156109 = 760.0; set(o_67467, NM(57), Value(t156109), SITE(94741)); t156109; });
(void)({ const Value t156115 = ({ const Value t156110[] = {Value((num(({ const Value t156114 = ({ Value t156112; t156112 = ({ const Value t156113 = element(G.CAN_1716, k0_67468); if (t156113.none()) goto L156111; element(t156113, 0.0); }); L156111: t156112; }); truthy(t156114) ? t156114 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t156110, uint32_t(3)); }); set(o_67467, NM(2999), t156115, SITE(94742)); t156115; });
(void)({ const double t156116 = 2.8; set(o_67467, NM(856), Value(t156116), SITE(94743)); t156116; });
(void)({ const double t156117 = 0.95; set(o_67467, NM(359), Value(t156117), SITE(94744)); t156117; });
(void)({ const double t156118 = 6.0; set(o_67467, NM(271), Value(t156118), SITE(94745)); t156118; });
(void)({ const Value t156122 = ({ Value t156121 = element(e_67469, 2.0); element(t156121, std::floor(({ Value t156120 = ({ const Value t156119 = self; invoke(t156119, NM(1391), SITE(94746), nullptr, uint32_t(0)); }); (num(t156120) * num(lengthOf(element(e_67469, 2.0), SITE(94747)))); }))); }); set(o_67467, NM(193), t156122, SITE(94748)); t156122; });
(void)({ const bool t156123 = true; set(o_67467, NM(1590), Value(t156123), SITE(94749)); t156123; });
if (({ Value t156126 = ({ const Value t156124 = self; invoke(t156124, NM(1391), SITE(94750), nullptr, uint32_t(0)); }); less(t156126, ({ const Value t156125 = get(D11_67471, NM(837), SITE(94751)); truthy(t156125) ? t156125 : Value(0.0); }), 0); })) {
(void)({ const Value t156130 = ({ Value t156129 = get(q2_67470, NM(3000), SITE(94752)); element(t156129, std::floor(({ Value t156128 = ({ const Value t156127 = self; invoke(t156127, NM(1391), SITE(94753), nullptr, uint32_t(0)); }); (num(t156128) * num(lengthOf(get(q2_67470, NM(3000), SITE(94754)), SITE(94755)))); }))); }); set(o_67467, NM(837), t156130, SITE(94756)); t156130; });
}
if (({ Value t156133 = ({ const Value t156131 = self; invoke(t156131, NM(1391), SITE(94757), nullptr, uint32_t(0)); }); less(t156133, ({ const Value t156132 = get(D11_67471, NM(839), SITE(94758)); truthy(t156132) ? t156132 : Value(0.0); }), 0); })) {
(void)({ const double t156135 = (1.0 + std::floor((num(({ const Value t156134 = self; invoke(t156134, NM(1391), SITE(94759), nullptr, uint32_t(0)); })) * 3.0))); set(o_67467, NM(839), Value(t156135), SITE(94760)); t156135; });
}
if ((({ Value t156138 = ({ const Value t156136 = self; invoke(t156136, NM(1391), SITE(94761), nullptr, uint32_t(0)); }); less(t156138, ({ const Value t156137 = get(D11_67471, NM(390), SITE(94762)); truthy(t156137) ? t156137 : Value(0.0); }), 0); }) && !truthy(({ const Value t156139 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t156140[] = {k0_67468}; invoke(t156139, NM(443), SITE(94763), t156140, uint32_t(1)); }); })))) {
(void)({ const bool t156141 = true; set(o_67467, NM(390), Value(t156141), SITE(94764)); t156141; });
}
if ((((({ Value t156144 = ({ const Value t156142 = self; invoke(t156142, NM(1391), SITE(94765), nullptr, uint32_t(0)); }); less(t156144, ({ const Value t156143 = get(D11_67471, NM(3001), SITE(94766)); truthy(t156143) ? t156143 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_67468)), TX(1963))) && !equal(k0_67468, Value(12.0))) && !equal(k0_67468, Value(1.0)))) {
(void)({ const bool t156145 = true; set(o_67467, NM(348), Value(t156145), SITE(94767)); t156145; });
}
return undefined;
}
// function 52222
Value w10523(const Call& c) { (void)c;   const Value used_67623 = c.fn->held_()[0];  Value i_67626 = c[0]; 
return Value(!truthy(({ const Value t156585 = used_67623; ({ const Value t156586[] = {i_67626}; invoke(t156585, NM(84), SITE(95231), t156586, uint32_t(1)); }); })));
}
// same 52670
Value w10579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67841 = c[0]; Value b_67842 = c[1]; Value limit_67843 = c[2]; 
{ Value x_67844 = a2_67841;
for (; less(x_67844, b_67842, 0); (void)(x_67844 = add(x_67844, Value(40.0)))) {
if (!equal(get(({ const Value t157076 = get(get(self, NM(807), SITE(95735)), NM(762), SITE(95736)); ({ const Value t157077[] = {x_67844}; invoke(t157076, NM(81), SITE(95737), t157077, uint32_t(1)); }); }), NM(708), SITE(95738)), limit_67843)) {
return Value(false);
}
} }
return Value(true);
}
// pick0 55154
Value w10785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69020 = c[0]; 
return ({ const Value t160385 = self; ({ const Value t160386[] = {({ const Value t160387 = self; ({ const Value t160388[] = {p_69020}; invoke(t160387, NM(3093), SITE(99116), t160388, uint32_t(1)); }); }), get(p_69020, NM(670), SITE(99117))}; invoke(t160385, NM(425), SITE(99118), t160386, uint32_t(2)); }); });
}
// patience 55472
Value w10822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69210 = c[0]; Value t_69211 = c[1]; 
bool back6_69212 = ((less(get(self, NM(809), SITE(99661)), Value(0.3), 0) || ({ Value t160903 = get(self, NM(809), SITE(99662)); equal(t160903, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(99663)), Value(0.75), 0)); Value alone_69213 = ({ const Value t160907 = ({ const Value t160904 = get(get(self, NM(1520), SITE(99664)), NM(220), SITE(99665)); !truthy(t160904) ? t160904 : get(get(self, NM(1520), SITE(99666)), NM(3039), SITE(99667)); }); !truthy(t160907) ? t160907 : Value(!truthy(({ const Value t160905 = get(self, NM(117), SITE(99668)); ({ const Value t160906[] = {Value(function(w10823, "", 1, {self}, 2))}; invoke(t160905, NM(73), SITE(99669), t160906, uint32_t(1)); }); }))); });
return Value(less(t_69211, Value((back6_69212 ? 1.0 : ({ double t160909 = (1.7 + (0.8 * num(({ const Value t160908[] = {Value(double(i32(num(get(o_69210, NM(80), SITE(99670)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t160908, uint32_t(2)); })))); (t160909 + (truthy(alone_69213) ? 0.6 : 0.0)); }))), 0));
}
// wave 56776
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value d_69590 = c[0]; 
return Value(((std::fabs(num(d_69590)) < G.APART3_1884) ? Jpow(std::cos(({ double t162381 = (num(d_69590) * M_PI); (t162381 / (2.0 * G.APART3_1884)); })), 2.0) : 0.0));
}
// keep 56943
Value w10877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_69627 = c[0]; Value k_69628 = c[1]; Value f3_69629 = c[2]; Value most2_69630 = c[3]; 
Value v_69631 = ({ const Value t162461 = m3_69627; ({ const Value t162462[] = {k_69628}; invoke(t162461, NM(75), SITE(101677), t162462, uint32_t(1)); }); });
if (({ Value t162463 = v_69631; equal(t162463, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_69627, NM(111), SITE(101678)), most2_69630, 1)) {
(void)({ const Value t162464 = m3_69627; invoke(t162464, NM(478), SITE(101679), nullptr, uint32_t(0)); });
}
(void)({ const Value t162465 = m3_69627; ({ const Value t162466[] = {k_69628, (v_69631 = call(f3_69629, undefined, nullptr, uint32_t(0)))}; invoke(t162465, NM(76), SITE(101680), t162466, uint32_t(2)); }); });
}
}
return v_69631;
}
// near14 57074
double f10916(Value X_69786, Value w_69740) { Globals& G = *now_; 
return ({ Value t162822 = ({ const Value t162819[] = {({ const Value t162820 = w_69740; ({ const Value t162821[] = {X_69786}; invoke(t162820, NM(661), SITE(101897), t162821, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162819, uint32_t(1)); }); (num(t162822) - G.OURS_289); });
}
Value w10916(const Call& c) { (void)c; const Value w_69740 = c.fn->held_()[0]; return Value(f10916(c[0], w_69740)); }
// bumps 57398
Value w10978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70148 = c[0]; Value b_70149 = c[1]; 
Value out10_70150 = Value(array());
{ Box* j_70151 = box(({ const Value t163415[] = {Value((num(a2_70148) / G.CELL8_1903))}; call(G.floor_1910, undefined, t163415, uint32_t(1)); }));
for (bool t163414 = false;; t163414 = true) { if (t163414) { j_70151 = box(j_70151->v); (j_70151->v = Value((num(j_70151->v) + 1.0)));
 } if (!less(Value(({ Value t163416 = j_70151->v; (num(t163416) * G.CELL8_1903); })), b_70149, 0)) break;
for (Walk t163417(({ const Value t163418 = self; ({ const Value t163419[] = {get(self, NM(365), SITE(102065)), j_70151->v, Value(function(w10979, "", 0, {Value(reinterpret_cast<uint64_t>(j_70151), 0), self}, 2)), Value(200.0)}; invoke(t163418, NM(400), SITE(102066), t163419, uint32_t(4)); }); })); t163417.next();) { Value s2_70159 = t163417.now();
if (((less(s2_70159, a2_70148, 3) && less(s2_70159, b_70149, 0)) && (!truthy(lengthOf(out10_70150, SITE(102067))) || ((num(s2_70159) - num(({ const Value t163420 = out10_70150; ({ const Value t163421[] = {Value((-1.0))}; invoke(t163420, NM(81), SITE(102068), t163421, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t163422 = out10_70150; ({ const Value t163423[] = {s2_70159}; invoke(t163422, NM(2), SITE(102069), t163423, uint32_t(1)); }); });
}
}
} }
return out10_70150;
}
// sitdrink 57493
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value t_70221 = c[0]; 
Value u_70222 = ({ const Value t163530[] = {t_70221, Value(6.0), Value(1.4)}; call(G.tog_1943, undefined, t163530, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.0), ({ const Value t163531[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_70222}; call(G.mid2_1944, undefined, t163531, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_70222)))});
}
// gunup 57636
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value t_70319 = c[0]; 
return made(SHAPE(1747), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t163703[] = {Value((num(t_70319) * 70.0))}; call(G.sin4_1932, undefined, t163703, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 58576
Value w11119(const Call& c) { (void)c;   const Value s2_70345 = c.fn->held_()[0];  Value i_70348 = c[0]; 
return ({ const Value t163755[] = {({ const Value t163756 = s2_70345; ({ const Value t163757[] = {i_70348, add(i_70348, Value(2.0))}; invoke(t163756, NM(74), SITE(102096), t163757, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102095)), undefined, t163755, uint32_t(2)); });
}
// B_ 59976
Value w11140(const Call& c) { (void)c;     Value b_70461 = c[0]; Value h4_70462 = c[1]; Value hf_70463 = c[2]; Value n3_70464 = c[3]; Value bill_70465 = c[4]; Value leg3_70466 = c[5]; Value tail4_70467 = c[6]; Value span7_70468 = c[7]; Value chord_70469 = c[8]; Value hz_70470 = c[9]; Value cols3_70471 = c[10]; Value o_70472 = c[11]; 
return ({ Obj* t163944 = object(13); t163944->put(NM(129), b_70461); t163944->put(NM(140), h4_70462); t163944->put(NM(1051), hf_70463); t163944->put(NM(126), n3_70464); t163944->put(NM(1052), bill_70465); t163944->put(NM(407), leg3_70466); t163944->put(NM(394), tail4_70467); t163944->put(NM(604), span7_70468); t163944->put(NM(1060), chord_70469); t163944->put(NM(2706), hz_70470); t163944->put(NM(1047), cols3_70471); t163944->put(NM(655), Value((num(element(leg3_70466, 1.0)) * 1.1))); copyInto(t163944, o_70472); Value{t163944}; });
}
// hand 61920
static Sleeper g11220(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70719 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164551 = S44_70719; ({ const Value t164552[] = {({ const Value t164553 = S44_70719; ({ const Value t164554[] = {Value(12.0), Value(70.0)}; invoke(t164553, NM(126), SITE(102648), t164554, uint32_t(2)); }); })}; invoke(t164551, NM(859), SITE(102649), t164552, uint32_t(1)); }); })});
if (truthy(get(self, NM(3138), SITE(102650)))) {
continue;
}
Value a2_70720 = ({ const Value t164555 = S44_70719; ({ const Value t164556[] = {({ Obj* t164557 = object(5); copyInto(t164557, ({ const Value t164558 = S44_70719; ({ const Value t164559[] = {({ const Value t164560 = S44_70719; ({ const Value t164561[] = {TX(1169), TX(1346), TX(1123)}; invoke(t164560, NM(1137), SITE(102651), t164561, uint32_t(3)); }); })}; invoke(t164558, NM(425), SITE(102652), t164559, uint32_t(1)); }); })); t164557->put(NM(84), ({ 0.0; undefined; })); t164557->put(NM(297), Value(0.0)); t164557->put(NM(286), Value(0.0)); t164557->put(NM(907), TX(1777)); Value{t164557}; }), get(get(self, NM(124), SITE(102653)), NM(781), SITE(102654)), add(get(G.IN_2080, NM(158), SITE(102655)), Value(0.1))}; invoke(t164555, NM(691), SITE(102656), t164556, uint32_t(3)); }); });
(void)({ const bool t164562 = true; set(a2_70720, NM(638), Value(t164562), SITE(102657)); t164562; });
if (truthy(({ const Value t164563 = S44_70719; ({ const Value t164564[] = {Value(0.65)}; invoke(t164563, NM(124), SITE(102658), t164564, uint32_t(1)); }); }))) {
{
(void)({ const Value t164565 = TX(178); set(a2_70720, NM(84), t164565, SITE(102659)); t164565; });
(void)({ const Value t164566 = TX(1389); set(a2_70720, NM(698), t164566, SITE(102660)); t164566; });
(void)({ const Value t164567 = TX(889); set(a2_70720, NM(792), t164567, SITE(102661)); t164567; });
{ Value i_70721 = ({ const Value t164569 = S44_70719; ({ const Value t164570[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t164569, NM(1137), SITE(102662), t164570, uint32_t(3)); }); });
for (; truthy(({ const double t164571 = num(i_70721); i_70721 = Value((t164571 - 1.0)); t164571; })); ) {
{
Value q2_70722 = ({ const Value t164572 = self; ({ const Value t164573[] = {S44_70719}; invoke(t164572, NM(1059), SITE(102663), t164573, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164574 = a2_70720; ({ const Value t164575[] = {get(q2_70722, NM(7), SITE(102664)), get(q2_70722, NM(522), SITE(102665)), made(SHAPE(1755), {Value(true), Value(true)})}; invoke(t164574, NM(1136), SITE(102666), t164575, uint32_t(3)); }); })});
(void)({ const Value t164576 = ({ 0.0; undefined; }); set(a2_70720, NM(84), t164576, SITE(102667)); t164576; });
(void)({ const double t164577 = 0.0; set(a2_70720, NM(698), Value(t164577), SITE(102668)); t164577; });
{ Value n3_70723 = ({ const Value t164579 = S44_70719; ({ const Value t164580[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t164579, NM(1137), SITE(102669), t164580, uint32_t(3)); }); });
for (; truthy(({ const double t164581 = num(n3_70723); n3_70723 = Value((t164581 - 1.0)); t164581; })); ) {
{
(void)(co_await Each{({ const Value t164582 = a2_70720; ({ const Value t164583[] = {TX(117), ({ const Value t164584 = S44_70719; ({ const Value t164585[] = {Value(1.0), Value(2.0)}; invoke(t164584, NM(126), SITE(102670), t164585, uint32_t(2)); }); })}; invoke(t164582, NM(1140), SITE(102671), t164583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164586 = a2_70720; ({ const Value t164587[] = {TX(929), ({ const Value t164588 = S44_70719; ({ const Value t164589[] = {Value(0.8), Value(1.6)}; invoke(t164588, NM(126), SITE(102672), t164589, uint32_t(2)); }); })}; invoke(t164586, NM(1140), SITE(102673), t164587, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t164590 = TX(1081); set(a2_70720, NM(84), t164590, SITE(102674)); t164590; });
{ Value i_70724 = ({ const Value t164592 = S44_70719; ({ const Value t164593[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t164592, NM(1137), SITE(102675), t164593, uint32_t(3)); }); });
for (; truthy(({ const double t164594 = num(i_70724); i_70724 = Value((t164594 - 1.0)); t164594; })); ) {
{
Value q2_70725 = ({ const Value t164595 = self; ({ const Value t164596[] = {S44_70719}; invoke(t164595, NM(1059), SITE(102676), t164596, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164597 = a2_70720; ({ const Value t164598[] = {get(q2_70725, NM(7), SITE(102677)), get(q2_70725, NM(522), SITE(102678)), made(SHAPE(1756), {Value(true), Value(0.8)})}; invoke(t164597, NM(1136), SITE(102679), t164598, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t164599 = a2_70720; ({ const Value t164600[] = {TX(588), ({ const Value t164601 = S44_70719; ({ const Value t164602[] = {Value(4.0), Value(9.0)}; invoke(t164601, NM(126), SITE(102680), t164602, uint32_t(2)); }); }), made(SHAPE(182), {TX(1081)})}; invoke(t164599, NM(1140), SITE(102681), t164600, uint32_t(3)); }); })});
}
} }
(void)({ const Value t164603 = ({ 0.0; undefined; }); set(a2_70720, NM(84), t164603, SITE(102682)); t164603; });
}
}
(void)(co_await Each{({ const Value t164604 = a2_70720; ({ const Value t164605[] = {get(get(self, NM(124), SITE(102683)), NM(781), SITE(102684)), add(get(G.IN_2080, NM(158), SITE(102685)), Value(0.1)), made(SHAPE(1754), {Value(true)})}; invoke(t164604, NM(1136), SITE(102686), t164605, uint32_t(3)); }); })});
(void)({ const bool t164606 = true; set(a2_70720, NM(1144), Value(t164606), SITE(102687)); t164606; });
}
} }
co_return undefined;
}
Value w11220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62534
Value w11249(const Call& c) { (void)c;     Value v_70926 = c[0]; 
return Value((num(v_70926) * 0.86));
}
// function 63533
Value w11333(const Call& c) { (void)c;   const Value K2_71298 = c.fn->held_()[0]; const Value g_71300 = c.fn->held_()[1]; const Value z_71301 = c.fn->held_()[2]; const double k_71302 = num(c.fn->held_()[3]);   
Value X_71304 = ({ const Value t166549 = K2_71298; ({ const Value t166550[] = {get(g_71300, NM(103), SITE(104098)), z_71301}; invoke(t166549, NM(523), SITE(104099), t166550, uint32_t(2)); }); });
(void)({ const Value t166551 = get(K2_71298, NM(186), SITE(104100)); invoke(t166551, NM(35), SITE(104101), nullptr, uint32_t(0)); });
(void)({ const Value t166552 = get(K2_71298, NM(186), SITE(104102)); ({ const Value t166553[] = {X_71304, Value(0.0)}; invoke(t166552, NM(187), SITE(104103), t166553, uint32_t(2)); }); });
(void)({ const Value t166554 = get(K2_71298, NM(186), SITE(104104)); ({ const Value t166555[] = {Value(k_71302), Value(1.0)}; invoke(t166554, NM(188), SITE(104105), t166555, uint32_t(2)); }); });
(void)({ const Value t166556 = get(K2_71298, NM(186), SITE(104106)); ({ const Value t166557[] = {Value((-num(X_71304))), Value(0.0)}; invoke(t166556, NM(187), SITE(104107), t166557, uint32_t(2)); }); });
(void)({ const Value t166558 = K2_71298; ({ const Value t166559[] = {g_71300, z_71301}; invoke(t166558, NM(1603), SITE(104108), t166559, uint32_t(2)); }); });
(void)({ const Value t166560 = get(K2_71298, NM(186), SITE(104109)); invoke(t166560, NM(40), SITE(104110), nullptr, uint32_t(0)); });
return undefined;
}
// function 64063
Value w11363(const Call& c) { (void)c;     Value q2_71408 = c[0]; 
return Value(!truthy(get(q2_71408, NM(862), SITE(104441))));
}
// back 70236
Value w11565(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0];   
return Value(({ Value t170098 = get(self, NM(7), SITE(106731)); (num(t170098) - ({ double t170097 = (num(get(g_72007, NM(85), SITE(106732))) / 2.0); (t170097 * num(({ const Value t170096 = get(g_72007, NM(370), SITE(106733)); truthy(t170096) ? t170096 : Value(1.0); }))); })); }));
}
// n3 70582
double f11612(double a2_72159, double b_72160, Value R6_72150) { 
return (a2_72159 + ((b_72160 - a2_72159) * num(call(R6_72150, undefined, nullptr, uint32_t(0)))));
}
// vac 70609
Value w11614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(107316)), NM(104), SITE(107317)), TX(191)) && !truthy(get(get(self, NM(219), SITE(107318)), NM(732), SITE(107319)))));
}
// cooler 71070
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72591 = c[0]; Value a2_72592 = c[1]; Value x_72593 = c[2]; Value y_72594 = c[3]; Value m3_72595 = c[4]; Value t_72596 = c[5]; Value line10_72597 = c[6]; 
Value P15_72598 = ({ const Value t171480[] = {K2_72591, a2_72592, x_72593, y_72594, m3_72595, line10_72597}; call(G.pen2_2236, undefined, t171480, uint32_t(6)); });
(void)({ const Value t171481 = P15_72598; ({ const Value t171482[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t171483[] = {({ const Value t171484 = get(a2_72592, NM(792), SITE(107915)); truthy(t171484) ? t171484 : TX(1281); })}; call(t_72596, undefined, t171483, uint32_t(1)); })}; invoke(t171481, NM(488), SITE(107916), t171482, uint32_t(5)); }); });
(void)({ const Value t171485 = P15_72598; ({ const Value t171486[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t171487[] = {TX(1451)}; call(t_72596, undefined, t171487, uint32_t(1)); })}; invoke(t171485, NM(488), SITE(107917), t171486, uint32_t(5)); }); });
return undefined;
}
// frisbee 71315
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72898 = c[0]; Value a2_72899 = c[1]; Value x_72900 = c[2]; Value y_72901 = c[3]; Value m3_72902 = c[4]; Value t_72903 = c[5]; 
return ({ const Value t171927 = ({ const Value t171926[] = {K2_72898, a2_72899, x_72900, y_72901, m3_72902}; call(G.pen2_2236, undefined, t171926, uint32_t(5)); }); ({ const Value t171928[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171929[] = {TX(1420)}; call(t_72903, undefined, t171929, uint32_t(1)); })}; invoke(t171927, NM(490), SITE(108150), t171928, uint32_t(5)); }); });
}
// ready3 72103
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73063 = c[0]; 
if (truthy(get(q2_73063, NM(1336), SITE(108654)))) {
return q2_73063;
}
if (equal(Value(kindOf(get(q2_73063, NM(1028), SITE(108655)))), TX(495))) {
(void)({ const Value t172607 = ({ const Value t172605 = ({ const Value t172603 = ({ const Value t172601 = get(q2_73063, NM(1028), SITE(108656)); ({ const Value t172602[] = {regex(TX(8175), "g")}; invoke(t172601, NM(309), SITE(108657), t172602, uint32_t(1)); }); }); ({ const Value t172604[] = {Value(0.0), Value(2.0)}; invoke(t172603, NM(74), SITE(108658), t172604, uint32_t(2)); }); }); ({ const Value t172606[] = {global(NM(305), SITE(108659))}; invoke(t172605, NM(16), SITE(108660), t172606, uint32_t(1)); }); }); set(q2_73063, NM(1216), t172607, SITE(108661)); t172607; });
}
for (Walk t172608(listed({TX(74), TX(979), TX(12014), TX(12015), TX(778), TX(11875), TX(12016), TX(12017), TX(12018), TX(1964), TX(12019), TX(12020)})); t172608.next();) { Value k_73064 = t172608.now();
if (equal(Value(kindOf(element(q2_73063, k_73064))), TX(495))) {
(void)({ const Value t172610 = ({ const Value t172609[] = {element(q2_73063, k_73064)}; call(G.P9_2248, undefined, t172609, uint32_t(1)); }); put(q2_73063, k_73064, t172610); t172610; });
}
}
if (truthy(get(q2_73063, NM(1021), SITE(108662)))) {
(void)({ const Value t172612 = listed({({ const Value t172611[] = {element(get(q2_73063, NM(1021), SITE(108663)), 0.0)}; call(G.P9_2248, undefined, t172611, uint32_t(1)); }), element(get(q2_73063, NM(1021), SITE(108664)), 1.0)}); set(q2_73063, NM(1021), t172612, SITE(108665)); t172612; });
}
if (truthy(get(q2_73063, NM(1224), SITE(108666)))) {
(void)({ const Value t172615 = ({ const Value t172613 = get(q2_73063, NM(1224), SITE(108667)); ({ const Value t172614[] = {Value(function(w11775, "", 1, {}, 2))}; invoke(t172613, NM(16), SITE(108668), t172614, uint32_t(1)); }); }); set(q2_73063, NM(1224), t172615, SITE(108669)); t172615; });
}
(void)({ const bool t172616 = true; set(q2_73063, NM(1336), Value(t172616), SITE(108670)); t172616; });
return q2_73063;
}
// turbo 72972
Value w11876(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2452;
}
// washing 76107
Value w12073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74483 = c[0]; Value e_74484 = c[1]; Value c2_74485 = c[2]; Value P15_74486 = c[3]; Value t_74487 = c[4]; 
double f3_74488 = std::sin(num(({ double t175875 = (num(t_74487) * 9.0); add(Value(t175875), get(e_74484, NM(80), SITE(111068))); }))); double g_74489 = std::sin((num(t_74487) * 6.3));
(void)({ const Value t175876 = c2_74485; ({ const Value t175877[] = {Value(({ double t175878 = (0.5 * std::sin((num(t_74487) * 2.1))); (t175878 + ((num(t_74487) * num(get(e_74484, NM(412), SITE(111069)))) * 0.25)); }))}; invoke(t175876, NM(279), SITE(111070), t175877, uint32_t(1)); }); });
(void)({ const Value t175879 = self; ({ const Value t175880[] = {c2_74485, P15_74486, Value(double(i32((num(get(e_74484, NM(1206), SITE(111071))) * 5.0)) | i32(0.0))), Value(f3_74488), Value(g_74489)}; invoke(t175879, NM(3231), SITE(111072), t175880, uint32_t(5)); }); });
return undefined;
}
// function 76387
Value w12095(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74574 = c.fn->held_()[0]; const double blow3_74585 = num(c.fn->held_()[1]); const Value wh_74588 = c.fn->held_()[2]; const Value q2_74578 = c.fn->held_()[3]; const Value L5_74576 = c.fn->held_()[4]; const Value h4_74581 = c.fn->held_()[5]; const Value time_74577 = c.fn->held_()[6]; const Value P15_74579 = c.fn->held_()[7]; const Value K2_74570 = c.fn->held_()[8]; const Value st6_74582 = c.fn->held_()[9];   
(void)({ const Value t176310 = c2_74574; invoke(t176310, NM(119), SITE(111371), nullptr, uint32_t(0)); });
(void)({ const Value t176311 = c2_74574; ({ const Value t176312[] = {Value((-3.0)), Value(0.0)}; invoke(t176311, NM(326), SITE(111372), t176312, uint32_t(2)); }); });
(void)({ const Value t176313 = c2_74574; ({ const Value t176314[] = {Value((-3.0)), Value(1.95)}; invoke(t176313, NM(276), SITE(111373), t176314, uint32_t(2)); }); });
(void)({ const Value t176315 = c2_74574; ({ const Value t176316[] = {Value(3.0), Value(0.0)}; invoke(t176315, NM(326), SITE(111374), t176316, uint32_t(2)); }); });
(void)({ const Value t176317 = c2_74574; ({ const Value t176318[] = {Value(3.0), Value(1.95)}; invoke(t176317, NM(276), SITE(111375), t176318, uint32_t(2)); }); });
(void)({ const Value t176319 = c2_74574; ({ const Value t176320[] = {Value((-3.0)), Value(1.9)}; invoke(t176319, NM(326), SITE(111376), t176320, uint32_t(2)); }); });
(void)({ const Value t176321 = c2_74574; ({ const Value t176322[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74585)))), Value(3.0), Value(1.9)}; invoke(t176321, NM(327), SITE(111377), t176322, uint32_t(4)); }); });
(void)({ const Value t176323 = c2_74574; invoke(t176323, NM(291), SITE(111378), nullptr, uint32_t(0)); });
double hung3_74603 = ({ double t176327 = ({ double t176326 = (1.0 - num(wh_74588)); (t176326 * (1.0 - ({ Value t176325 = ({ const Value t176324[] = {get(q2_74578, NM(542), SITE(111379)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t176324, uint32_t(3)); }); (num(t176325) * f12093(0.1, 0.25, undefined, st6_74582)); }))); }); (t176327 * f12093(0.6, 0.9, get(L5_74576, NM(65), SITE(111380)), st6_74582)); });
if ((hung3_74603 < 0.02)) {
return undefined;
}
double n3_74604 = 5.0; double last4_74605 = double(i32((num(({ const Value t176328[] = {Value(3.0)}; call(h4_74581, undefined, t176328, uint32_t(1)); })) * n3_74604)) | i32(0.0));
{ double j_74606 = 0.0;
for (; (j_74606 < n3_74604); (j_74606 = (j_74606 + 1.0))) {
{
Value k_74607 = ((j_74606 == last4_74605) ? Value(3.0) : ({ Value t176332 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t176332, Jmod(({ double t176331 = j_74606; (t176331 + double(i32((num(({ const Value t176330[] = {Value(9.0)}; call(h4_74581, undefined, t176330, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74608 = ((j_74606 == last4_74605) ? 1.4 : (0.3 + (0.5 * num(({ const Value t176333[] = {Value((20.0 + j_74606))}; call(h4_74581, undefined, t176333, uint32_t(1)); })))));
double a__74609 = (hung3_74603 * f12093((gone2_74608 - 0.05), gone2_74608, undefined, st6_74582));
if ((a__74609 < 0.02)) {
continue;
}
double X_74610 = ((-2.2) + (j_74606 * 1.1));
(void)({ const Value t176334 = c2_74574; invoke(t176334, NM(35), SITE(111381), nullptr, uint32_t(0)); });
(void)({ const double t176335 = a__74609; set(c2_74574, NM(30), Value(t176335), SITE(111382)); t176335; });
(void)({ const Value t176336 = c2_74574; ({ const Value t176337[] = {Value(X_74610), Value((1.76 + (0.02 * Jpow((j_74606 - 2.0), 2.0))))}; invoke(t176336, NM(187), SITE(111383), t176337, uint32_t(2)); }); });
double a2_74611 = ({ double t176340 = (blow3_74585 * (1.25 + (0.2 * std::sin(({ double t176338 = (num(time_74577) * 5.0); (t176338 + j_74606); }))))); (t176340 + (0.06 * std::sin(({ double t176339 = (num(time_74577) * 1.3); (t176339 + j_74606); })))); });
(void)({ const Value t176341 = c2_74574; ({ const Value t176342[] = {({ const Value t176343[] = {Value(a2_74611), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t176343, uint32_t(3)); })}; invoke(t176341, NM(279), SITE(111384), t176342, uint32_t(1)); }); });
(void)({ const Value t176344 = c2_74574; ({ const Value t176345[] = {Value((equal(k_74607, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t176344, NM(188), SITE(111385), t176345, uint32_t(2)); }); });
(void)({ const Value t176346 = self; ({ const Value t176347[] = {c2_74574, P15_74579, k_74607, Value((std::sin(num(({ Value t176350 = (truthy(get(K2_74570, NM(610), SITE(111387))) ? ({ const Value t176348 = K2_74570; ({ const Value t176349[] = {TX(12062), Value((3.0 + (8.0 * std::fabs(blow3_74585))))}; invoke(t176348, NM(610), SITE(111386), t176349, uint32_t(2)); }); }) : Value((num(time_74577) * 5.0))); add(t176350, Value((j_74606 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74585))))), Value((std::sin(({ double t176351 = (num(time_74577) * 4.4); (t176351 + j_74606); })) * std::fabs(blow3_74585)))}; invoke(t176346, NM(3231), SITE(111388), t176347, uint32_t(5)); }); });
(void)({ const Value t176352 = c2_74574; invoke(t176352, NM(40), SITE(111389), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pieces 76639
Value w12109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74660 = c[0]; Value A3_74661 = c[1]; 
Value out10_74662 = Value(array()); const Value t176666 = K2_74660; needObject(t176666); Value here3_74663 = get(t176666, NM(504), SITE(111613)); Value world_74664 = get(t176666, NM(515), SITE(111614)); Value time_74665 = get(t176666, NM(507), SITE(111615));
if (truthy(get(here3_74663, NM(695), SITE(111616)))) {
return out10_74662;
}
for (Walk t176667(get(self, NM(117), SITE(111617))); t176667.next();) { Value e_74666 = t176667.now();
if (less(get(e_74666, NM(522), SITE(111618)), Value(45.0), 0)) {
(void)({ const Value t176668 = out10_74662; ({ const Value t176669[] = {listed({get(e_74666, NM(522), SITE(111619)), Value(function(w12110, "", 0, {K2_74660, e_74666, self}, 2))})}; invoke(t176668, NM(2), SITE(111620), t176669, uint32_t(1)); }); });
}
}
for (Walk t176670(get(A3_74661, NM(1195), SITE(111621))); t176670.next();) { Value o_74667 = t176670.now();
if (!truthy(get(o_74667, NM(442), SITE(111622)))) {
{
Value z_74668 = ({ const Value t176671 = A3_74661; ({ const Value t176672[] = {o_74667}; invoke(t176671, NM(1525), SITE(111623), t176672, uint32_t(1)); }); });
(void)({ const Value t176673 = out10_74662; ({ const Value t176674[] = {listed({Value((num(z_74668) - 0.015)), Value(function(w12111, "", 0, {K2_74660, o_74667, z_74668, self}, 2))})}; invoke(t176673, NM(2), SITE(111624), t176674, uint32_t(1)); }); });
}
}
}
(void)({ const Value t176675 = self; ({ const Value t176676[] = {K2_74660, out10_74662}; invoke(t176675, NM(3236), SITE(111625), t176676, uint32_t(2)); }); });
(void)({ const Value t176677 = self; ({ const Value t176678[] = {K2_74660, out10_74662}; invoke(t176677, NM(3237), SITE(111626), t176678, uint32_t(2)); }); });
return out10_74662;
}
// function 78392
Value w12259(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75963 = num(c.fn->held_()[0]); const Value n3_75960 = c.fn->held_()[1];  Value p2_75964 = c[0]; 
return ({ const Value t179191[] = {p2_75964, Value(L5_75963), (equal(n3_75960, Value(10.0)) ? TX(4387) : TX(4354))}; call(G.spanner_2463, undefined, t179191, uint32_t(3)); });
}
// mug 78404
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value p_75965 = c[0]; Value t179192 = c[1]; if (t179192.undef()) t179192 = Value(object()); Value s2_75966 = t179192; 
(void)({ const Value t179193 = p_75965; ({ const Value t179194[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t179195 = get(s2_75966, NM(186), SITE(113642)); truthy(t179195) ? t179195 : TX(4166); }), Value(1.0), Value(0.008)}; invoke(t179193, NM(61), SITE(113643), t179194, uint32_t(7)); }); });
if (!equal(get(s2_75966, NM(2492), SITE(113644)), Value(0.0))) {
(void)({ const Value t179196 = p_75965; ({ const Value t179197[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179198 = get(s2_75966, NM(186), SITE(113645)); truthy(t179198) ? t179198 : TX(4166); }), Value(0.014)}; invoke(t179196, NM(275), SITE(113646), t179197, uint32_t(7)); }); });
}
if (truthy(get(s2_75966, NM(121), SITE(113647)))) {
{
(void)({ const Value t179199 = p_75965; ({ const Value t179200[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179201 = get(s2_75966, NM(186), SITE(113648)); truthy(t179201) ? t179201 : TX(4166); }), Value(0.014)}; invoke(t179199, NM(275), SITE(113649), t179200, uint32_t(7)); }); });
for (Walk t179202(listed({Value(0.017), Value(0.08)})); t179202.next();) { Value y_75967 = t179202.now();
{
(void)({ const Value t179203 = p_75965; ({ const Value t179204[] = {listed({listed({Value((-0.043)), y_75967}), listed({Value(0.05), y_75967})}), TX(461), Value(0.011)}; invoke(t179203, NM(117), SITE(113650), t179204, uint32_t(3)); }); });
(void)({ const Value t179205 = p_75965; ({ const Value t179206[] = {listed({listed({Value((-0.042)), add(y_75967, Value(0.002))}), listed({Value(0.05), add(y_75967, Value(0.002))})}), TX(4069), Value(0.005)}; invoke(t179205, NM(117), SITE(113651), t179206, uint32_t(3)); }); });
(void)({ const Value t179207 = p_75965; ({ const Value t179208[] = {Value((-0.014)), Value((num(y_75967) - 0.008)), Value(0.028), Value(0.016), TX(1867), Value(0.8)}; invoke(t179207, NM(61), SITE(113652), t179208, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75966, NM(2416), SITE(113653)))) {
(void)({ const Value t179209 = p_75965; ({ const Value t179210[] = {TX(12128), Value(0.0), Value(0.035), Value(0.03), G.RED8_2436}; invoke(t179209, NM(174), SITE(113654), t179210, uint32_t(5)); }); });
}
return undefined;
}
// key 79017
Value w12350(const Call& c) { (void)c;      
return TX(12310);
}
// packed 79082
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value p_76267 = c[0]; Value t179989 = c[1]; if (t179989.undef()) t179989 = Value(0.34); Value w_76268 = t179989; 
(void)({ const Value t179990 = p_76267; ({ const Value t179991[] = {Value(((-num(w_76268)) / 2.0)), Value(0.0), w_76268, Value((num(w_76268) * 0.72)), TX(12301), G.INK5_2494, Value(0.05)}; invoke(t179990, NM(61), SITE(114090), t179991, uint32_t(7)); }); });
(void)({ const Value t179992 = p_76267; ({ const Value t179993[] = {listed({listed({Value(((-num(w_76268)) / 2.0)), Value((num(w_76268) * 0.5))}), listed({Value((num(w_76268) / 2.0)), Value((num(w_76268) * 0.5))})}), TX(12325), Value(0.012)}; invoke(t179992, NM(117), SITE(114091), t179993, uint32_t(3)); }); });
for (Walk t179994(listed({Value((-0.28)), Value(0.28)})); t179994.next();) { Value a2_76269 = t179994.now();
(void)({ const Value t179995 = p_76267; ({ const Value t179996[] = {Value(((num(a2_76269) * num(w_76268)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_76268) * 0.72)), TX(12325), Value(0.0)}; invoke(t179995, NM(61), SITE(114092), t179996, uint32_t(6)); }); });
}
(void)({ const Value t179997 = p_76267; ({ const Value t179998[] = {Value(((-num(w_76268)) * 0.2)), Value((num(w_76268) * 0.16)), Value((num(w_76268) * 0.4)), Value((num(w_76268) * 0.2)), TX(4701), G.INK5_2494, Value(0.004)}; invoke(t179997, NM(61), SITE(114093), t179998, uint32_t(7)); }); });
(void)({ const Value t179999 = p_76267; ({ const Value t180000[] = {TX(12326), Value(0.0), Value((num(w_76268) * 0.2)), Value((num(w_76268) * 0.13)), TX(1835)}; invoke(t179999, NM(174), SITE(114094), t180000, uint32_t(5)); }); });
(void)({ const Value t180001 = p_76267; ({ const Value t180002[] = {glue({TX(89), Value((num(w_76268) * 0.5)), TX(67), Value((num(w_76268) * 0.3)), TX(12327)}), Value(0.0), TX(1925), Value(0.012)}; invoke(t180001, NM(473), SITE(114095), t180002, uint32_t(4)); }); });
return undefined;
}
// function 79226
Value w12378(const Call& c) { (void)c;     const Value t180082 = listOf(c[0]); Value x_76329 = element(t180082, 0.0); Value y_76330 = element(t180082, 1.0); 
return listed({x_76329, add(y_76330, Value(0.004))});
}
// one 81759
Value w12508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_77059 = c[0]; Value X_77060 = c[1]; Value z_77061 = c[2]; Value base11_77062 = c[3]; Value k_77063 = c[4]; 
Value sd_77064 = get(get(self, NM(4), SITE(115056)), NM(516), SITE(115057)); Value R6_77065 = element(get(self, NM(619), SITE(115058)), kind3_77059);
if (truthy(get(R6_77065, NM(192), SITE(115059)))) {
return ({ const Value t181511 = R6_77065; ({ const Value t181512[] = {X_77060, z_77061, base11_77062, k_77063, sd_77064, get(self, NM(4), SITE(115060)), self}; invoke(t181511, NM(192), SITE(115061), t181512, uint32_t(7)); }); });
}
const Value t181513 = listOf(get(R6_77065, NM(104), SITE(115062))); Value a2_77066 = element(t181513, 0.0); Value M7_77067 = element(t181513, 1.0); double off3_77068 = Jmax(0.0, (num(z_77061) - 36.0)); double n3_77069 = ({ double t181518 = ({ double t181516 = (num(({ const Value t181514[] = {sd_77064, k_77063, Value((num(X_77060) / ((num(z_77061) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t181514, uint32_t(3)); })) * 0.62); (t181516 + (num(({ const Value t181515[] = {sd_77064, add(k_77063, Value(40.0)), Value((num(X_77060) / ((num(z_77061) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t181515, uint32_t(3)); })) * 0.25)); }); (t181518 + (num(({ const Value t181517[] = {sd_77064, add(k_77063, Value(80.0)), Value((num(X_77060) / ((num(z_77061) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t181517, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_77065, NM(674), SITE(115063)))) {
{
Value side8_77071 = ({ const Value t181519[] = {sd_77064, Value(610.0), Value((num(X_77060) / 2300.0))}; call(G.noise_269, undefined, t181519, uint32_t(3)); }); Value near14_77072 = add(add(base11_77062, Value((Jmin(off3_77068, 700.0) * (less(side8_77071, Value(0.0), 1) ? (0.22 * num(side8_77071)) : (0.75 * num(side8_77071)))))), Value(((off3_77068 * 0.05) * n3_77069))); double r4_77073 = (1.0 - std::fabs(num(({ const Value t181520[] = {sd_77064, k_77063, Value((num(X_77060) / ((num(z_77061) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t181520, uint32_t(3)); })))); double r22_77074 = (1.0 - std::fabs(num(({ const Value t181521[] = {sd_77064, add(k_77063, Value(40.0)), Value((num(X_77060) / ((num(z_77061) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t181521, uint32_t(3)); })))); double r32_77075 = (1.0 - std::fabs(num(({ const Value t181522[] = {sd_77064, add(k_77063, Value(60.0)), Value((num(X_77060) / ((num(z_77061) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t181522, uint32_t(3)); })))); double peaks2_77076 = ((((1380.0 + ((1250.0 * r4_77073) * r4_77073)) + ((520.0 * r22_77074) * r22_77074)) + ((170.0 * r32_77075) * r32_77075)) + (120.0 * n3_77069));
return ({ const Value t181523[] = {near14_77072, Value((Jmax(peaks2_77076, 700.0) + (less(z_77061, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t181524[] = {Value(std::log(num(z_77061))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t181524, uint32_t(3)); })}; call(G.mix3_265, undefined, t181523, uint32_t(3)); });
}
}
double rise_77070 = (num(M7_77067) * (1.0 - std::exp((((-num(a2_77066)) * Jmax(4.0, off3_77068)) / num(M7_77067)))));
if (truthy(get(R6_77065, NM(719), SITE(115064)))) {
{
double q2_77077 = (1.0 - std::fabs(num(({ const Value t181525[] = {sd_77064, k_77063, Value((num(X_77060) / ((num(z_77061) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t181525, uint32_t(3)); }))));
return Value(({ double t181537 = ({ Value t181528 = add(base11_77062, Value(({ double t181527 = (rise_77070 * ((1.5 * num(({ const Value t181526[] = {Value(q2_77077), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t181526, uint32_t(3)); }))) + (0.12 * n3_77069))); (t181527 * (less(z_77061, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t181528) - ((off3_77068 * 0.0016) * (less(z_77061, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t181537 + ((less(z_77061, Value(1500.0), 1) && less(z_77061, Value(20000.0), 0)) ? ({ double t181536 = ({ double t181530 = (90.0 + (190.0 * num(({ const Value t181529[] = {k_77063, Value(3.0)}; call(G.hash_268, undefined, t181529, uint32_t(2)); })))); (t181530 * (less(z_77061, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t181536 * ({ double t181535 = (0.72 * num(({ const Value t181531[] = {({ const Value t181532[] = {sd_77064, add(k_77063, Value(300.0)), Value((num(X_77060) / ((num(z_77061) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181532, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t181531, uint32_t(3)); }))); (t181535 + (0.28 * num(({ const Value t181533[] = {({ const Value t181534[] = {sd_77064, add(k_77063, Value(300.0)), Value((num(X_77060) / ((num(z_77061) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181534, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t181533, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t181538 = add(base11_77062, Value((rise_77070 * ((n3_77069 * 0.85) + 0.28)))); (num(t181538) - (num(z_77061) * 0.0006)); }));
}
// across 87153
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77406 = c[0]; Value i_77407 = c[1]; Value T6_77408 = c[2]; Value t182217 = c[3]; if (t182217.undef()) t182217 = Value(14.0); Value off3_77409 = t182217; 
Value R6_77410 = ({ const Value t182218[] = {K2_77406}; call(G.river3_2717, undefined, t182218, uint32_t(1)); });
if (!truthy(R6_77410)) {
return null;
}
Value z_77411 = add(({ const Value t182219[] = {get(K2_77406, NM(515), SITE(115473)), get(i_77407, NM(103), SITE(115474))}; call(G.far3_1114, undefined, t182219, uint32_t(2)); }), off3_77409);
if (less(z_77411, Value(210.0), 0)) {
return null;
}
double m3_77412 = ({ Value t182220 = get(K2_77406, NM(116), SITE(115475)); (num(t182220) / num(add(z_77411, get(K2_77406, NM(517), SITE(115476))))); });
return made(SHAPE(1887), {R6_77410, z_77411, ({ Obj* t182221 = object(4); copyInto(t182221, T6_77408); t182221->put(NM(481), ({ const Value t182222 = K2_77406; ({ const Value t182223[] = {get(i_77407, NM(103), SITE(115477)), z_77411}; invoke(t182222, NM(523), SITE(115478), t182223, uint32_t(2)); }); })); t182221->put(NM(8), ({ const Value t182224 = K2_77406; ({ const Value t182225[] = {add(get(R6_77410, NM(677), SITE(115479)), Value(1.2)), z_77411}; invoke(t182224, NM(524), SITE(115480), t182225, uint32_t(2)); }); })); t182221->put(NM(302), Value(m3_77412)); Value{t182221}; })});
}
// tower2 87242
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77508 = c[0]; Value P15_77509 = c[1]; Value a2_77510 = c[2]; Value w_77511 = c[3]; Value h4_77512 = c[4]; Value s2_77513 = c[5]; Value t182382 = c[6]; if (t182382.undef()) t182382 = G.PALE3_2721; Value col_77514 = t182382; Value t182383 = c[7]; if (t182383.undef()) t182383 = Value((-14.0)); Value low9_77515 = t182383; 
double n3_77516 = 9.0; Value L5_77517 = Value(array()); Value R_2_77518 = Value(array());
{ double e_77523 = 0.0;
for (; (e_77523 <= n3_77516); (e_77523 = (e_77523 + 1.0))) {
{
double u_77524 = (e_77523 / n3_77516); double t_77525 = (1.0 - (0.42 * Jpow(u_77524, 1.6)));
(void)({ const Value t182385 = L5_77517; ({ const Value t182386[] = {listed({Value((num(a2_77510) - (num(w_77511) * ((0.5 * t_77525) + (0.07 * (num(({ const Value t182387[] = {s2_77513, Value(e_77523)}; call(G.hash_268, undefined, t182387, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77512) * u_77524))})}; invoke(t182385, NM(2), SITE(115561), t182386, uint32_t(1)); }); });
(void)({ const Value t182388 = R_2_77518; ({ const Value t182389[] = {listed({add(a2_77510, Value((num(w_77511) * ((0.5 * t_77525) + (0.07 * (num(({ const Value t182390[] = {s2_77513, Value(e_77523), Value(1.0)}; call(G.hash_268, undefined, t182390, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77512) * u_77524))})}; invoke(t182388, NM(2), SITE(115562), t182389, uint32_t(1)); }); });
}
} }
Value top3_77519 = listed({listed({Value((num(a2_77510) - (num(w_77511) * 0.2))), Value((num(h4_77512) * 1.03))}), listed({Value((num(a2_77510) - (num(w_77511) * 0.06))), Value((num(h4_77512) * (1.06 + (0.06 * num(({ const Value t182391[] = {s2_77513, Value(7.0)}; call(G.hash_268, undefined, t182391, uint32_t(2)); }))))))}), listed({add(a2_77510, Value((num(w_77511) * 0.08))), Value((num(h4_77512) * 1.02))}), listed({add(a2_77510, Value((num(w_77511) * 0.2))), Value((num(h4_77512) * 1.045))})});
(void)({ const Value t182392 = P15_77509; ({ const Value t182393[] = {({ Arr* t182394 = array(5); t182394->push(listed({Value((num(a2_77510) - (num(w_77511) * 0.62))), low9_77515})); spread(t182394, L5_77517); spread(t182394, top3_77519); spread(t182394, ({ const Value t182395 = R_2_77518; invoke(t182395, NM(59), SITE(115563), nullptr, uint32_t(0)); })); t182394->push(listed({add(a2_77510, Value((num(w_77511) * 0.64))), low9_77515})); Value{t182394}; }), ({ const Value t182396 = K2_77508; ({ const Value t182397[] = {col_77514, Value(0.22)}; invoke(t182396, NM(512), SITE(115564), t182397, uint32_t(2)); }); })}; invoke(t182392, NM(487), SITE(115565), t182393, uint32_t(2)); }); });
(void)({ const Value t182398 = P15_77509; ({ const Value t182399[] = {({ Arr* t182400 = array(5); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.06))), Value((num(h4_77512) * 1.02))})); spread(t182400, ({ const Value t182401 = R_2_77518; ({ const Value t182402[] = {Value(function(w12579, "", 1, {}, 2))}; invoke(t182401, NM(16), SITE(115566), t182402, uint32_t(1)); }); })); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.64))), low9_77515})); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.1))), low9_77515})); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.16))), Value((num(h4_77512) * 0.4))})); Value{t182400}; }), Value(0.2)}; invoke(t182398, NM(215), SITE(115567), t182399, uint32_t(2)); }); });
Value q2_77520 = Value(array());
{ double e_77528 = 1.0;
for (; (e_77528 < 8.0); (e_77528 = (e_77528 + 1.0))) {
{
double u_77529 = (e_77528 / 8.0); double k_77530 = (0.4 * (1.0 - (0.4 * u_77529)));
(void)({ const Value t182404 = q2_77520; ({ const Value t182405[] = {listed({listed({Value((num(a2_77510) - (num(w_77511) * k_77530))), Value((num(h4_77512) * u_77529))}), listed({Value((num(a2_77510) - ((num(w_77511) * k_77530) * 0.2))), Value((num(h4_77512) * (u_77529 + 0.012)))}), listed({add(a2_77510, Value(({ double t182407 = (num(w_77511) * k_77530); (t182407 * num(({ const Value t182406[] = {s2_77513, Value(e_77528), Value(3.0)}; call(G.hash_268, undefined, t182406, uint32_t(3)); }))); }))), Value((num(h4_77512) * (u_77529 - 0.01)))})})}; invoke(t182404, NM(2), SITE(115568), t182405, uint32_t(1)); }); });
}
} }
(void)({ const Value t182408 = P15_77509; ({ const Value t182409[] = {q2_77520, ({ const Value t182410 = K2_77508; ({ const Value t182411[] = {(less(get(K2_77508, NM(559), SITE(115569)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t182410, NM(479), SITE(115570), t182411, uint32_t(2)); }); }), Value(0.9)}; invoke(t182408, NM(210), SITE(115571), t182409, uint32_t(3)); }); });
Value v_77521 = Value(array());
{ double e_77531 = 0.0;
for (; (e_77531 < 5.0); (e_77531 = (e_77531 + 1.0))) {
{
Value x_77532 = add(a2_77510, Value(((num(w_77511) * (num(({ const Value t182413[] = {s2_77513, Value(e_77531), Value(5.0)}; call(G.hash_268, undefined, t182413, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77533 = (num(h4_77512) * (0.35 + (0.55 * num(({ const Value t182414[] = {s2_77513, Value(e_77531), Value(6.0)}; call(G.hash_268, undefined, t182414, uint32_t(3)); })))));
(void)({ const Value t182415 = v_77521; ({ const Value t182416[] = {listed({listed({x_77532, Value(y_77533)}), listed({add(x_77532, Value((num(w_77511) * 0.03))), Value((y_77533 - (num(h4_77512) * 0.16)))}), listed({Value((num(x_77532) - (num(w_77511) * 0.01))), Value((y_77533 - (num(h4_77512) * 0.3)))})})}; invoke(t182415, NM(2), SITE(115572), t182416, uint32_t(1)); }); });
}
} }
(void)({ const Value t182417 = P15_77509; ({ const Value t182418[] = {v_77521, ({ const Value t182419 = K2_77508; ({ const Value t182420[] = {G.BLACK3_1032, Value(0.3)}; invoke(t182419, NM(479), SITE(115573), t182420, uint32_t(2)); }); }), Value(0.8)}; invoke(t182417, NM(210), SITE(115574), t182418, uint32_t(3)); }); });
Value f3_77522 = ({ const Value t182421 = get(get(K2_77508, NM(207), SITE(115575)), NM(875), SITE(115576)); truthy(t182421) ? t182421 : Value(0.0); });
if (less(f3_77522, Value(0.05), 1)) {
{
(void)({ const Value t182422 = P15_77509; ({ const Value t182423[] = {({ Arr* t182424 = array(5); t182424->push(listed({Value((num(a2_77510) - (num(w_77511) * 0.5))), Value((num(h4_77512) * 0.2))})); spread(t182424, ({ const Value t182425 = L5_77517; ({ const Value t182426[] = {Value(2.0)}; invoke(t182425, NM(74), SITE(115577), t182426, uint32_t(1)); }); })); spread(t182424, top3_77519); t182424->push(listed({add(a2_77510, Value((num(w_77511) * 0.3))), Value((num(h4_77512) * 0.9))})); t182424->push(listed({add(a2_77510, Value((num(w_77511) * 0.1))), Value((num(h4_77512) * 0.2))})); Value{t182424}; })}; invoke(t182422, NM(314), SITE(115578), t182423, uint32_t(1)); }); });
(void)({ Value t182430 = get(K2_77508, NM(186), SITE(115580)); ({ const Value t182429 = ({ const Value t182427 = K2_77508; ({ const Value t182428[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77522)))}; invoke(t182427, NM(479), SITE(115579), t182428, uint32_t(2)); }); }); set(t182430, NM(27), t182429, SITE(115581)); t182429; }); });
(void)({ const Value t182431 = get(K2_77508, NM(186), SITE(115582)); invoke(t182431, NM(204), SITE(115583), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fivetowers 87544
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77682 = c[0]; Value i_77683 = c[1]; Value T6_77684 = c[2]; 
Value g_77685 = ({ const Value t182918 = K2_77682; ({ const Value t182919[] = {Value(0.42), get(T6_77684, NM(302), SITE(115876)), Value(2.2)}; invoke(t182918, NM(34), SITE(115877), t182919, uint32_t(3)); }); }); Value P15_77686 = f419(K2_77682, T6_77684, made(SHAPE(1560), {g_77685, Value((less(({ const Value t182920 = T6_77684; ({ const Value t182921[] = {Value(1.0)}; invoke(t182920, NM(61), SITE(115878), t182921, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182922[] = {K2_77682, P15_77686, Value(190.0), Value(24.0), get(i_77683, NM(516), SITE(115879))}; call(G.scree_2732, undefined, t182922, uint32_t(5)); });
for (Walk t182923(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182923.next();) { const Value t182924 = listOf(t182923.now()); Value a2_77687 = element(t182924, 0.0); Value w_77688 = element(t182924, 1.0); Value h4_77689 = element(t182924, 2.0);
(void)({ const Value t182925[] = {K2_77682, P15_77686, a2_77687, Value((num(w_77688) * (0.9 + (0.3 * num(({ const Value t182926 = T6_77684; ({ const Value t182927[] = {Value(4.0), a2_77687}; invoke(t182926, NM(61), SITE(115880), t182927, uint32_t(2)); }); })))))), Value((num(h4_77689) * (0.85 + (0.3 * num(({ const Value t182928 = T6_77684; ({ const Value t182929[] = {Value(5.0), a2_77687}; invoke(t182928, NM(61), SITE(115881), t182929, uint32_t(2)); }); })))))), add(get(i_77683, NM(516), SITE(115882)), a2_77687)}; call(G.tower2_2731, undefined, t182925, uint32_t(6)); });
}
(void)({ const Value t182930[] = {K2_77682, P15_77686, Value(185.0), Value(15.0), add(get(i_77683, NM(516), SITE(115883)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182930, uint32_t(6)); });
return undefined;
}
// h4 88025
Value f12642(Value q2_78013, Value T6_78008, Value p_78009) { Globals& G = *now_; 
return ({ const Value t183842[] = {({ double t183843 = (num(get(T6_78008, NM(127), SITE(116465))) * 7.0); add(Value(t183843), get(p_78009, NM(532), SITE(116466))); }), Value(double(i32(num(get(T6_78008, NM(522), SITE(116467)))) | i32(0.0))), q2_78013}; call(G.hash_268, undefined, t183842, uint32_t(3)); });
}
Value w12642(const Call& c) { (void)c; const Value T6_78008 = c.fn->held_()[0]; const Value p_78009 = c.fn->held_()[1]; return Value(f12642(c[0], T6_78008, p_78009)); }
// lago 88403
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78209 = c[0]; Value X_78210 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t184421[] = {sd_78209, Value(1421.0), Value((num(X_78210) / 3400.0))}; call(G.noise_269, undefined, t184421, uint32_t(3)); })))));
}
// function 88552
Value w12720(const Call& c) { (void)c;     Value R7_78377 = c[0]; 
return ({ const Value t184707 = get(R7_78377, NM(1118), SITE(116973)); truthy(t184707) ? t184707 : Value(0.0); });
}
// engadin 88658
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78407 = c[0]; Value x_78408 = c[1]; Value y_78409 = c[2]; Value m3_78410 = c[3]; Value o_78411 = c[4]; 
Value r4_78412 = Value(function(w12729, "r4", 1, {o_78411}, 2)); Value P15_78413 = f419(K2_78407, made(SHAPE(76), {x_78408, y_78409, m3_78410, ({ const Value t184748[] = {K2_78407}; call(G.near_1101, undefined, t184748, uint32_t(1)); }), get(K2_78407, NM(190), SITE(117007)), r4_78412}), undefined); Value w_78414 = get(o_78411, NM(4), SITE(117008)); double H7_78415 = (8.6 + (2.4 * num(f12729(Value(1.0), o_78411)))); Value wall6_78416 = ({ Value t184749 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t184749, double(i32((num(f12729(Value(2.0), o_78411)) * 4.0)) | i32(0.0))); }); Value dark5_78417 = ({ const Value t184750 = wall6_78416; ({ const Value t184751[] = {Value(function(w12730, "", 1, {}, 2))}; invoke(t184750, NM(16), SITE(117009), t184751, uint32_t(1)); }); }); double rise_78418 = (num(w_78414) * 0.2);
(void)({ const Value t184752 = P15_78413; ({ const Value t184753[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78415)}), listed({Value((num(w_78414) / 2.0)), Value((H7_78415 + rise_78418))}), listed({w_78414, Value(H7_78415)}), listed({w_78414, Value((-0.3))})}), wall6_78416}; invoke(t184752, NM(487), SITE(117010), t184753, uint32_t(2)); }); });
if (less(m3_78410, Value(3.0), 1)) {
{
Value l_78424 = Value(array());
for (Walk t184754(listed({Value(0.35), Value((num(w_78414) - 1.25))})); t184754.next();) { Value a3_78425 = t184754.now();
{ double e_78426 = 0.0;
for (; (e_78426 < ((H7_78415 / 0.9) - 1.0)); (e_78426 = (e_78426 + 1.0))) {
{
(void)({ const Value t184756 = l_78424; ({ const Value t184757[] = {listed({listed({a3_78425, Value((0.3 + (e_78426 * 0.9)))}), listed({add(a3_78425, Value(0.9)), Value((0.3 + (e_78426 * 0.9)))}), listed({add(a3_78425, Value(0.9)), Value((1.2 + (e_78426 * 0.9)))}), listed({a3_78425, Value((1.2 + (e_78426 * 0.9)))}), listed({a3_78425, Value((0.3 + (e_78426 * 0.9)))})}), listed({listed({a3_78425, Value((0.3 + (e_78426 * 0.9)))}), listed({add(a3_78425, Value(0.9)), Value((1.2 + (e_78426 * 0.9)))})})}; invoke(t184756, NM(2), SITE(117011), t184757, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t184758 = P15_78413; ({ const Value t184759[] = {l_78424, dark5_78417, Value(0.8)}; invoke(t184758, NM(210), SITE(117012), t184759, uint32_t(3)); }); });
(void)({ const Value t184760 = P15_78413; ({ const Value t184761[] = {listed({({ const Value t184762 = global(NM(122), SITE(117013)); ({ const Value t184763[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12731, "", 2, {w_78414, Value(H7_78415)}, 2))}; invoke(t184762, NM(123), SITE(117014), t184763, uint32_t(2)); }); })}), dark5_78417, Value(0.9)}; invoke(t184760, NM(210), SITE(117015), t184761, uint32_t(3)); }); });
(void)({ const Value t184764 = P15_78413; ({ const Value t184765[] = {Value((num(w_78414) / 2.0)), Value((H7_78415 + (rise_78418 * 0.3))), Value(0.75), null}; invoke(t184764, NM(349), SITE(117016), t184765, uint32_t(4)); }); });
(void)({ const Value t184766 = P15_78413; ({ const Value t184767[] = {({ const Value t184768 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t184769[] = {Value(function(w12732, "", 1, {w_78414, Value(H7_78415), Value(rise_78418)}, 2))}; invoke(t184768, NM(16), SITE(117017), t184769, uint32_t(1)); }); }), dark5_78417, Value(0.8)}; invoke(t184766, NM(210), SITE(117018), t184767, uint32_t(3)); }); });
}
}
double nx_78419 = Jmax(3.0, Jround((num(w_78414) / 3.2))); double d_78420 = ((num(w_78414) - 3.0) / nx_78419);
{ double f3_78430 = 0.0;
for (; (f3_78430 < 3.0); (f3_78430 = (f3_78430 + 1.0))) {
{ double e_78431 = 0.0;
for (; (e_78431 < nx_78419); (e_78431 = (e_78431 + 1.0))) {
{
if (truthy(({ const bool t184774 = !truthy(f3_78430); !t184774 ? Value(t184774) : ({ const bool t184773 = (e_78431 == 1.0); t184773 ? Value(t184773) : ({ const bool t184772 = (e_78431 == (nx_78419 - 1.0)); !t184772 ? Value(t184772) : get(o_78411, NM(606), SITE(117019)); }); }); }))) {
continue;
}
double a3_78432 = (1.5 + (d_78420 * (e_78431 + 0.5))); double b_78433 = (1.1 + (f3_78430 * 2.75));
(void)({ const Value t184775 = P15_78413; ({ const Value t184776[] = {listed({listed({Value((a3_78432 - 0.85)), Value((b_78433 - 0.3))}), listed({Value((a3_78432 - 0.85)), Value((b_78433 + 1.35))}), listed({Value((a3_78432 + 0.85)), Value((b_78433 + 1.35))}), listed({Value((a3_78432 + 0.85)), Value((b_78433 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78410, Value(3.0), 1))}; invoke(t184775, NM(487), SITE(117020), t184776, uint32_t(3)); }); });
(void)({ const Value t184777 = P15_78413; ({ const Value t184778[] = {listed({listed({Value((a3_78432 - 0.85)), Value((b_78433 - 0.3))}), listed({Value((a3_78432 - 0.48)), Value(b_78433)}), listed({Value((a3_78432 - 0.48)), Value((b_78433 + 1.05))}), listed({Value((a3_78432 - 0.85)), Value((b_78433 + 1.35))})}), dark5_78417, Value(false)}; invoke(t184777, NM(487), SITE(117021), t184778, uint32_t(3)); }); });
(void)({ const Value t184779 = P15_78413; ({ const Value t184780[] = {Value((a3_78432 - 0.48)), Value(b_78433), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t184782 = ({ Value t184781 = get(o_78411, NM(516), SITE(117022)); add(t184781, Value((f3_78430 * 9.0))); }); add(t184782, Value(e_78431)); })}; invoke(t184779, NM(495), SITE(117023), t184780, uint32_t(9)); }); });
if (truthy(({ const Value t184786 = ({ const Value t184784 = ({ const double t184783 = f3_78430; !truthy(t184783) ? Value(t184783) : Value(less(get(K2_78407, NM(559), SITE(117024)), Value(0.3), 0)); }); !truthy(t184784) ? t184784 : Value(less(get(get(K2_78407, NM(207), SITE(117025)), NM(502), SITE(117026)), Value(0.1), 1)); }); !truthy(t184786) ? t184786 : Value(less(f12729(Value(({ double t184785 = (20.0 + e_78431); (t184785 + (f3_78430 * 9.0)); })), o_78411), Value(0.5), 0)); }))) {
(void)({ const Value t184787 = P15_78413; ({ const Value t184788[] = {Value((a3_78432 - 0.6)), Value((b_78433 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t184787, NM(488), SITE(117027), t184788, uint32_t(6)); }); });
}
}
} }
} }
double a2_78421 = (1.5 + (d_78420 * 1.5));
(void)({ const Value t184789 = P15_78413; ({ const Value t184790[] = {listed({listed({Value((a2_78421 - 1.3)), Value(0.0)}), listed({Value((a2_78421 - 1.3)), Value(2.1)}), listed({Value((a2_78421 - 0.8)), Value(2.9)}), listed({Value(a2_78421), Value(3.2)}), listed({Value((a2_78421 + 0.8)), Value(2.9)}), listed({Value((a2_78421 + 1.3)), Value(2.1)}), listed({Value((a2_78421 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t184789, NM(487), SITE(117028), t184790, uint32_t(2)); }); });
(void)({ const Value t184791 = P15_78413; ({ const Value t184792[] = {listed({listed({listed({Value(a2_78421), Value(0.0)}), listed({Value(a2_78421), Value(3.2)})})}), get(P15_78413, NM(190), SITE(117029)), Value(0.9)}; invoke(t184791, NM(210), SITE(117030), t184792, uint32_t(3)); }); });
(void)({ const Value t184793 = P15_78413; ({ const Value t184794[] = {listed({listed({Value((-1.0)), Value((H7_78415 - (1.0 * 0.4)))}), listed({Value((num(w_78414) / 2.0)), Value(((H7_78415 + rise_78418) + 0.1))}), listed({add(w_78414, Value(1.0)), Value((H7_78415 - 0.4))}), listed({add(w_78414, Value(1.0)), Value(H7_78415)}), listed({Value((num(w_78414) / 2.0)), Value(((H7_78415 + rise_78418) + 0.6))}), listed({Value((-1.0)), Value(H7_78415)})}), ({ const Value t184795 = P15_78413; ({ const Value t184796[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t184795, NM(491), SITE(117031), t184796, uint32_t(1)); }); })}; invoke(t184793, NM(487), SITE(117032), t184794, uint32_t(2)); }); });
if (less(f12729(Value(5.0), o_78411), Value(0.7), 0)) {
(void)({ const Value t184797 = P15_78413; ({ const Value t184798[] = {Value((num(w_78414) * 0.68)), Value((H7_78415 + (rise_78418 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t184797, NM(488), SITE(117033), t184798, uint32_t(5)); }); });
}
if (truthy(get(o_78411, NM(606), SITE(117034)))) {
(void)({ const Value t184799[] = {K2_78407, P15_78413, ({ Value t184800 = get(get(G.DIALECT_1355, NM(1534), SITE(117035)), NM(3290), SITE(117036)); element(t184800, Jmod((Jmod(num(get(o_78411, NM(626), SITE(117037))), 7.0) + 7.0), 7.0)); }), w_78414, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2789, undefined, t184799, uint32_t(6)); });
}
return undefined;
}
// function 88793
Value w12750(const Call& c) { (void)c;   const double y_78473 = num(c.fn->held_()[0]); const Value k_78474 = c.fn->held_()[1];  Value q2_78477 = c[0]; Value e_78478 = c[1]; 
return Value((less(Value(y_78473), element(q2_78477, 0.0), 3) && less(Value(y_78473), element(element(k_78474, add(e_78478, Value(1.0))), 0.0), 2)));
}
// disc2 89474
Value f12815(double a2_78770, Value P15_78767) { 
(void)({ const Value t185452 = P15_78767; ({ const Value t185453[] = {Value((a2_78770 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t185452, NM(488), SITE(117470), t185453, uint32_t(5)); }); });
(void)({ const Value t185454 = P15_78767; ({ const Value t185455[] = {listed({listed({listed({Value(a2_78770), Value(0.2)}), listed({Value((a2_78770 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t185454, NM(210), SITE(117471), t185455, uint32_t(3)); }); });
return undefined;
}
// plain3 90143
Value w12885(const Call& c) { (void)c;     Value g_79057 = c[0]; Value lite_79058 = c[1]; 
(void)({ const Value t186010 = lite_79058; set(g_79057, NM(1550), t186010, SITE(117782)); t186010; });
return g_79057;
}
// has5 91868
Value w13040(const Call& c) { (void)c;     Value K2_79939 = c[0]; Value k_79940 = c[1]; 
return ({ const Value t188585 = element(({ Value t188583 = get(K2_79939, NM(619), SITE(119374)); element(t188583, get(K2_79939, NM(620), SITE(119375))); }), k_79940); truthy(t188585) ? t188585 : element(({ Value t188584 = get(K2_79939, NM(619), SITE(119376)); element(t188584, get(K2_79939, NM(622), SITE(119377))); }), k_79940); });
}
// dusk4 93534
Value w13136(const Call& c) { (void)c;     Value e_80229 = c[0]; 
return Value(less(get(e_80229, NM(65), SITE(119620)), Value(0.45), 1));
}
// h4 95315
Value f13320(double j_81327, Value q2_81319, Box* e_81324) { Globals& G = *now_; 
return ({ const Value t191886[] = {get(q2_81319, NM(532), SITE(121363)), e_81324->v, Value((j_81327 + 60.0))}; call(G.hash_268, undefined, t191886, uint32_t(3)); });
}
// convoy 96118
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81805 = c[0]; Value q2_81806 = c[1]; Value T6_81807 = c[2]; 
Value g_81808 = ({ const Value t193059[] = {K2_81805, Value(360.0), Value(11.0), ({ const Value t193060 = T6_81807; ({ const Value t193061[] = {Value(1.0)}; invoke(t193060, NM(61), SITE(122085), t193061, uint32_t(1)); }); }), Value((less(({ const Value t193062 = T6_81807; ({ const Value t193063[] = {Value(2.0)}; invoke(t193062, NM(61), SITE(122086), t193063, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t193059, uint32_t(5)); }); double d_81809 = (less(({ const Value t193064 = T6_81807; ({ const Value t193065[] = {Value(2.0)}; invoke(t193064, NM(61), SITE(122087), t193065, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81810 = 0.0;
for (; (e_81810 < 4.0); (e_81810 = (e_81810 + 1.0))) {
(void)({ const Value t193067 = K2_81805; ({ const Value t193068[] = {made(SHAPE(477), {(truthy(Jmod(e_81810, 3.0)) ? TX(12945) : TX(1738)), Value(({ Value t193069 = add(get(q2_81806, NM(103), SITE(122088)), g_81808); (num(t193069) - ((d_81809 * e_81810) * 22.0)); })), Value(d_81809), Value(11.0), Value((truthy(Jmod(e_81810, 3.0)) ? 7.0 : 5.4)), TX(12946), Value((num(g_81808) * d_81809))}), get(q2_81806, NM(522), SITE(122089)), Value(function(w13410, "", 1, {K2_81805, q2_81806}, 2))}; invoke(t193067, NM(1604), SITE(122090), t193068, uint32_t(3)); }); });
} }
if (less(get(get(K2_81805, NM(504), SITE(122091)), NM(729), SITE(122092)), Value(0.3), 0)) {
(void)({ const Value t193070 = K2_81805; ({ const Value t193071[] = {Value((num(add(get(q2_81806, NM(103), SITE(122093)), g_81808)) - (d_81809 * 70.0))), Value(function(w13411, "", 1, {K2_81805, q2_81806}, 2)), get(q2_81806, NM(522), SITE(122094)), Value(d_81809), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t193070, NM(915), SITE(122095), t193071, uint32_t(9)); }); });
}
return undefined;
}
// desertlions 98470
Value w13656(const Call& c) { (void)c;     Value K2_83057 = c[0]; Value q2_83058 = c[1]; Value T6_83059 = c[2]; 
(void)f3004(K2_83057, q2_83058, T6_83059, TX(13038), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2020), {Value(function(w13657, "each", 1, {}, 2))}));
return undefined;
}
// angler 98822
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83329 = c[0]; Value q2_83330 = c[1]; Value T6_83331 = c[2]; 
Value P15_83332 = ({ const Value t196523[] = {K2_83329, q2_83330, T6_83331}; call(G.straight3_3121, undefined, t196523, uint32_t(3)); });
(void)({ const Value t196524[] = {K2_83329, q2_83330, made(SHAPE(2045), {TX(1738), Value((num(get(q2_83330, NM(103), SITE(124089))) - 5.0)), Value(5.4), TX(12867)})}; call(G.van_3135, undefined, t196524, uint32_t(3)); });
{ double j_83333 = 0.0;
for (; (j_83333 < 2.0); (j_83333 = (j_83333 + 1.0))) {
{
(void)({ const Value t196526 = K2_83329; ({ const Value t196527[] = {({ Value t196528 = get(q2_83330, NM(103), SITE(124090)); add(t196528, Value((j_83333 * 2.4))); }), get(q2_83330, NM(522), SITE(124091)), ({ Obj* t196529 = object(3); copyInto(t196529, ({ const Value t196530 = K2_83329; ({ const Value t196531[] = {({ Value t196532 = get(q2_83330, NM(532), SITE(124092)); add(t196532, Value(j_83333)); })}; invoke(t196530, NM(578), SITE(124093), t196531, uint32_t(1)); }); })); t196529->put(NM(297), Value(1.0)); t196529->put(NM(361), TX(490)); Value{t196529}; })}; invoke(t196526, NM(579), SITE(124094), t196527, uint32_t(3)); }); });
(void)({ const Value t196533 = P15_83332; ({ const Value t196534[] = {listed({listed({listed({Value(((j_83333 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_83333 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_83333)))}), listed({Value(((j_83333 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_83333)))})})}), get(T6_83331, NM(190), SITE(124095)), Value(1.0)}; invoke(t196533, NM(210), SITE(124096), t196534, uint32_t(3)); }); });
}
} }
(void)({ const Value t196535 = P15_83332; ({ const Value t196536[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t196537 = T6_83331; ({ const Value t196538[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t196537, NM(204), SITE(124097), t196538, uint32_t(1)); }); })}; invoke(t196535, NM(488), SITE(124098), t196536, uint32_t(5)); }); });
return undefined;
}
// quivers 99625
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83843 = c[0]; Value i_83844 = c[1]; Value T6_83845 = c[2]; 
if (!truthy(({ const Value t198108[] = {K2_83843, i_83844, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198108, uint32_t(4)); }))) {
return undefined;
}
Value P15_83846 = ({ const Value t198109[] = {K2_83843, i_83844, T6_83845}; call(G.at9_3141, undefined, t198109, uint32_t(3)); }); Value l_83847 = Value(array());
{ double e_83848 = 0.0;
for (; (e_83848 < 11.0); (e_83848 = (e_83848 + 1.0))) {
{
bool big4_83849 = less(({ const Value t198111 = T6_83845; ({ const Value t198112[] = {Value((e_83848 + 50.0))}; invoke(t198111, NM(61), SITE(125195), t198112, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t198113 = l_83847; ({ const Value t198114[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t198117 = (e_83848 * 0.618); add(Value(t198117), ({ const Value t198115 = T6_83845; ({ const Value t198116[] = {Value(70.0)}; invoke(t198115, NM(61), SITE(125196), t198116, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83849 ? (3.0 + (2.4 * num(({ const Value t198118 = T6_83845; ({ const Value t198119[] = {Value(e_83848)}; invoke(t198118, NM(61), SITE(125197), t198119, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t198120 = T6_83845; ({ const Value t198121[] = {Value(e_83848)}; invoke(t198120, NM(61), SITE(125198), t198121, uint32_t(1)); }); }))))))})}; invoke(t198113, NM(2), SITE(125199), t198114, uint32_t(1)); }); });
}
} }
(void)({ const Value t198122[] = {K2_83843, P15_83846, get(T6_83845, NM(484), SITE(125200)), l_83847, get(i_83844, NM(516), SITE(125201)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3146, undefined, t198122, uint32_t(6)); });
{ double e_83850 = 0.0;
for (; (e_83850 < 8.0); (e_83850 = (e_83850 + 1.0))) {
(void)({ double t198131 = ({ double t198127 = ({ double t198124 = (num(get(i_83844, NM(103), SITE(125202))) - 30.0); (t198124 + (e_83850 * 8.4)); }); (t198127 + (3.0 * num(({ const Value t198125 = T6_83845; ({ const Value t198126[] = {Value((e_83850 + 20.0))}; invoke(t198125, NM(61), SITE(125203), t198126, uint32_t(1)); }); })))); }); double t198132 = (num(get(i_83844, NM(522), SITE(125204))) - 1.0); double t198133 = (4.5 + (3.0 * num(({ const Value t198128 = T6_83845; ({ const Value t198129[] = {Value((e_83850 + 30.0))}; invoke(t198128, NM(61), SITE(125205), t198129, uint32_t(1)); }); })))); Value t198134 = ({ Value t198130 = get(i_83844, NM(516), SITE(125206)); add(t198130, Value(e_83850)); }); f3001(K2_83843, TX(13098), Value(t198131), Value(t198132), Value(t198133), t198134, get(T6_83845, NM(484), SITE(125207)), undefined, undefined); });
} }
return undefined;
}
// shop 100062
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83916 = c[0]; Value i_83917 = c[1]; Value B14_83918 = c[2]; Value T6_83919 = c[3]; 
Value P15_83920 = ({ const Value t198300[] = {K2_83916, ({ const Value t198301 = B14_83918; ({ const Value t198302[] = {Value(0.0)}; invoke(t198301, NM(481), SITE(125313), t198302, uint32_t(1)); }); }), ({ const Value t198303 = B14_83918; ({ const Value t198304[] = {Value(0.0)}; invoke(t198303, NM(485), SITE(125314), t198304, uint32_t(1)); }); }), get(B14_83918, NM(302), SITE(125315)), get(T6_83919, NM(190), SITE(125316))}; call(G.pen4_2849, undefined, t198300, uint32_t(5)); }); Value mat5_83921 = Value(function(w13808, "mat5", 1, {K2_83916, T6_83919}, 2)); Value acc_83922 = f13808(get(T6_83919, NM(1089), SITE(125317)), K2_83916, T6_83919); Value k_83923 = ({ const Value t198305[] = {i_83917}; call(G.look2_3154, undefined, t198305, uint32_t(1)); }); const Value t198306 = K2_83916; needObject(t198306); Value L5_83925 = get(t198306, NM(207), SITE(125318));
(void)({ const double t198307 = 1.0; set(get(K2_83916, NM(186), SITE(125319)), NM(290), Value(t198307), SITE(125320)); t198307; });
(void)({ Value t198309 = get(K2_83916, NM(186), SITE(125322)); ({ const Value t198308 = get(T6_83919, NM(190), SITE(125321)); set(t198309, NM(289), t198308, SITE(125323)); t198308; }); });
if (equal(k_83923, TX(529))) {
{
Value o_83928 = f13808(G.PLASTER_1262, K2_83916, T6_83919); Value w_83929 = f13808(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83916, T6_83919); Value glass3_83930 = ({ const Value t198310 = K2_83916; ({ const Value t198311[] = {({ const Value t198312 = K2_83916; ({ const Value t198313[] = {({ const Value t198314 = T6_83919; ({ const Value t198315[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t198314, NM(892), SITE(125324), t198315, uint32_t(1)); }); }), G.WARM13_3110, Value((0.7 * num(get(L5_83925, NM(65), SITE(125325)))))}; invoke(t198312, NM(480), SITE(125326), t198313, uint32_t(3)); }); })}; invoke(t198310, NM(479), SITE(125327), t198311, uint32_t(1)); }); });
if (!truthy(get(T6_83919, NM(656), SITE(125328)))) {
{
(void)({ const Value t198316 = P15_83920; ({ const Value t198317[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83928}; invoke(t198316, NM(487), SITE(125329), t198317, uint32_t(2)); }); });
(void)({ const Value t198318 = P15_83920; ({ const Value t198319[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t198320 = K2_83916; ({ const Value t198321[] = {({ const Value t198322 = T6_83919; ({ const Value t198323[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t198322, NM(892), SITE(125330), t198323, uint32_t(1)); }); })}; invoke(t198320, NM(479), SITE(125331), t198321, uint32_t(1)); }); }), Value(1.2)}; invoke(t198318, NM(210), SITE(125332), t198319, uint32_t(3)); }); });
(void)({ const Value t198324 = P15_83920; ({ const Value t198325[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83928}; invoke(t198324, NM(487), SITE(125333), t198325, uint32_t(2)); }); });
(void)({ const Value t198326 = P15_83920; ({ const Value t198327[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83930}; invoke(t198326, NM(488), SITE(125334), t198327, uint32_t(5)); }); });
(void)({ const Value t198328 = P15_83920; ({ const Value t198329[] = {({ const Value t198330 = global(NM(122), SITE(125335)); ({ const Value t198331[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13810, "", 2, {}, 2))}; invoke(t198330, NM(123), SITE(125336), t198331, uint32_t(2)); }); }), w_83929, Value(1.2)}; invoke(t198328, NM(210), SITE(125337), t198329, uint32_t(3)); }); });
for (Walk t198332(listed({Value(5.75), Value(7.25)})); t198332.next();) { Value y_83933 = t198332.now();
(void)({ const Value t198333 = P15_83920; ({ const Value t198334[] = {Value((-3.6)), y_83933, Value(7.2), Value(0.1), w_83929, Value(false)}; invoke(t198333, NM(488), SITE(125338), t198334, uint32_t(6)); }); });
}
}
}
(void)({ const Value t198335 = P15_83920; ({ const Value t198336[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83928}; invoke(t198335, NM(487), SITE(125339), t198336, uint32_t(2)); }); });
for (Walk t198337(listed({Value(3.05), Value(3.3), Value(3.55)})); t198337.next();) { Value y_83934 = t198337.now();
(void)({ const Value t198338 = P15_83920; ({ const Value t198339[] = {Value((-8.9)), y_83934, Value(18.8), Value(0.09), w_83929, Value(false)}; invoke(t198338, NM(488), SITE(125340), t198339, uint32_t(6)); }); });
}
if (!truthy(get(T6_83919, NM(656), SITE(125341)))) {
{
(void)({ const Value t198340 = P15_83920; ({ const Value t198341[] = {G.NDEGE_1261, Value(0.0), Value(9.45), ({ const Value t198342[] = {G.NDEGE_1261, Value(2.15), Value(0.66)}; call(G.fitOf_1205, undefined, t198342, uint32_t(3)); }), ({ const Value t198343 = K2_83916; ({ const Value t198344[] = {({ const Value t198345 = K2_83916; ({ const Value t198346[] = {({ const Value t198347 = T6_83919; ({ const Value t198348[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t198347, NM(892), SITE(125342), t198348, uint32_t(1)); }); }), G.WARM13_3110, Value((0.8 * num(get(L5_83925, NM(65), SITE(125343)))))}; invoke(t198345, NM(480), SITE(125344), t198346, uint32_t(3)); }); }), Value(0.96)}; invoke(t198343, NM(479), SITE(125345), t198344, uint32_t(2)); }); })}; invoke(t198340, NM(39), SITE(125346), t198341, uint32_t(5)); }); });
}
}
(void)({ const Value t198349 = T6_83919; ({ const Value t198350[] = {B14_83918}; invoke(t198349, NM(647), SITE(125347), t198350, uint32_t(1)); }); });
(void)({ const Value t198351 = P15_83920; ({ const Value t198352[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13808(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83916, T6_83919), Value(Jmax(1.4, (0.14 * num(get(B14_83918, NM(302), SITE(125348))))))}; invoke(t198351, NM(210), SITE(125349), t198352, uint32_t(3)); }); });
}
} else {
if (equal(k_83923, TX(528))) {
{
Value c2_83935 = ({ Value t198353 = G.STRONG_3112; element(t198353, double(i32((num(f13809(1.0, i_83917)) * 7.0)) | i32(0.0))); });
(void)({ const Value t198354 = P15_83920; ({ const Value t198355[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13808(c2_83935, K2_83916, T6_83919)}; invoke(t198354, NM(488), SITE(125350), t198355, uint32_t(5)); }); });
(void)({ const Value t198356 = P15_83920; ({ const Value t198357[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83922, Value(false)}; invoke(t198356, NM(488), SITE(125351), t198357, uint32_t(6)); }); });
(void)({ const Value t198358 = P15_83920; ({ const Value t198359[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13808(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83916, T6_83919)}; invoke(t198358, NM(487), SITE(125352), t198359, uint32_t(2)); }); });
Value name_83936 = ({ const Value t198360[] = {({ const Value t198362 = ({ const Value t198361[] = {get(K2_83916, NM(515), SITE(125353)), get(i_83917, NM(103), SITE(125354)), TX(1593)}; call(G.wordAt_1196, undefined, t198361, uint32_t(3)); }); truthy(t198362) ? t198362 : listed({TX(2176)}); }), get(i_83917, NM(516), SITE(125355))}; call(G.pickOf_1198, undefined, t198360, uint32_t(2)); });
(void)({ const Value t198363 = T6_83919; ({ const Value t198364[] = {B14_83918}; invoke(t198363, NM(647), SITE(125356), t198364, uint32_t(1)); }); });
(void)({ const Value t198365 = P15_83920; ({ const Value t198366[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13808(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83916, T6_83919)}; invoke(t198365, NM(488), SITE(125357), t198366, uint32_t(5)); }); });
(void)({ const Value t198367 = P15_83920; ({ const Value t198368[] = {name_83936, Value(3.75), Value(3.12), ({ const Value t198369[] = {name_83936, Value(8.2), Value(0.54)}; call(G.fitOf_1205, undefined, t198369, uint32_t(3)); }), ({ const Value t198370 = K2_83916; ({ const Value t198371[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t198370, NM(479), SITE(125358), t198371, uint32_t(2)); }); })}; invoke(t198367, NM(39), SITE(125359), t198368, uint32_t(5)); }); });
{ double e_83937 = 0.0;
for (; (e_83937 < 4.0); (e_83937 = (e_83937 + 1.0))) {
(void)({ const Value t198373 = P15_83920; ({ const Value t198374[] = {listed({listed({Value(((-7.4) + (e_83937 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83937 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83937 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83937 * 1.25))), Value(3.0)})}), f13808((truthy(double(i32(e_83937) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83919, NM(1089), SITE(125360))), K2_83916, T6_83919)}; invoke(t198373, NM(487), SITE(125361), t198374, uint32_t(2)); }); });
} }
(void)({ const Value t198375 = P15_83920; ({ const Value t198376[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13808(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83916, T6_83919)}; invoke(t198375, NM(488), SITE(125362), t198376, uint32_t(5)); }); });
(void)({ const Value t198377 = P15_83920; ({ const Value t198378[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t198379 = K2_83916; ({ const Value t198380[] = {G.WHITE12_3109, Value(0.9)}; invoke(t198379, NM(479), SITE(125363), t198380, uint32_t(2)); }); }), Value(false)}; invoke(t198377, NM(487), SITE(125364), t198378, uint32_t(3)); }); });
(void)f2995(K2_83916, P15_83920, mat5_83921, 11.8, 2.0);
}
} else {
if (equal(k_83923, TX(1106))) {
{
Value th2_83938 = f13808(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83916, T6_83919); Value wood5_83939 = f13808(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83916, T6_83919);
(void)({ const Value t198381[] = {K2_83916, P15_83920, mat5_83921, get(i_83917, NM(516), SITE(125365)), made(SHAPE(2067), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7710, undefined, t198381, uint32_t(5)); });
(void)({ const Value t198382 = P15_83920; ({ const Value t198383[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13808(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83916, T6_83919)}; invoke(t198382, NM(488), SITE(125366), t198383, uint32_t(5)); }); });
(void)({ const Value t198384 = P15_83920; ({ const Value t198385[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13808(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83916, T6_83919), Value(false)}; invoke(t198384, NM(488), SITE(125367), t198385, uint32_t(6)); }); });
(void)({ const Value t198386 = T6_83919; ({ const Value t198387[] = {B14_83918}; invoke(t198386, NM(647), SITE(125368), t198387, uint32_t(1)); }); });
(void)({ const Value t198388 = P15_83920; ({ const Value t198389[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83938}; invoke(t198388, NM(487), SITE(125369), t198389, uint32_t(2)); }); });
(void)({ const Value t198390 = P15_83920; ({ const Value t198391[] = {({ const Value t198392 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t198393[] = {Value(function(w13811, "", 1, {}, 2))}; invoke(t198392, NM(16), SITE(125370), t198393, uint32_t(1)); }); }), ({ const Value t198394 = K2_83916; ({ const Value t198395[] = {G.BLACK10_3111, Value(0.16)}; invoke(t198394, NM(479), SITE(125371), t198395, uint32_t(2)); }); }), Value(0.8)}; invoke(t198390, NM(210), SITE(125372), t198391, uint32_t(3)); }); });
(void)({ const Value t198396 = P15_83920; ({ const Value t198397[] = {({ const Value t198398 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t198399[] = {Value(function(w13812, "", 1, {}, 2))}; invoke(t198398, NM(16), SITE(125373), t198399, uint32_t(1)); }); }), wood5_83939, Value(Jmax(1.6, (0.2 * num(get(B14_83918, NM(302), SITE(125374))))))}; invoke(t198396, NM(210), SITE(125375), t198397, uint32_t(3)); }); });
(void)({ const Value t198400 = P15_83920; ({ const Value t198401[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13808(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83916, T6_83919)}; invoke(t198400, NM(488), SITE(125376), t198401, uint32_t(5)); }); });
(void)({ const Value t198402 = P15_83920; ({ const Value t198403[] = {({ Value t198404 = (equal(get(i_83917, NM(623), SITE(125377)), TX(13105)) ? listed({TX(13099), TX(13100), TX(13101), TX(13102)}) : listed({TX(13103), TX(13100), TX(13104), TX(13102)})); element(t198404, Jmod(num(get(i_83917, NM(516), SITE(125378))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t198405 = K2_83916; ({ const Value t198406[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t198405, NM(479), SITE(125379), t198406, uint32_t(2)); }); })}; invoke(t198402, NM(39), SITE(125380), t198403, uint32_t(5)); }); });
if (less(get(L5_83925, NM(65), SITE(125381)), Value(0.01), 1)) {
for (Walk t198407(listed({Value((-8.6)), Value(8.2)})); t198407.next();) { Value a2_83942 = t198407.now();
(void)({ const Value t198408[] = {K2_83916, ({ const Value t198409 = P15_83920; ({ const Value t198410[] = {a2_83942}; invoke(t198409, NM(481), SITE(125382), t198410, uint32_t(1)); }); }), ({ const Value t198411 = P15_83920; ({ const Value t198412[] = {Value(2.4)}; invoke(t198411, NM(485), SITE(125383), t198412, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83918, NM(302), SITE(125384))))), G.WARM13_3110, Value((0.5 * num(get(L5_83925, NM(65), SITE(125385)))))}; call(G.glow2_2850, undefined, t198408, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83943 = f13808(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83916, T6_83919);
(void)({ const Value t198413 = P15_83920; ({ const Value t198414[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83943}; invoke(t198413, NM(488), SITE(125386), t198414, uint32_t(5)); }); });
(void)({ const Value t198415 = P15_83920; ({ const Value t198416[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13808(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83916, T6_83919)}; invoke(t198415, NM(487), SITE(125387), t198416, uint32_t(2)); }); });
(void)({ const Value t198417 = P15_83920; ({ const Value t198418[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83943}; invoke(t198417, NM(487), SITE(125388), t198418, uint32_t(2)); }); });
(void)({ const Value t198419 = P15_83920; ({ const Value t198420[] = {TX(13106), Value(0.5), Value(4.7), Value(0.6), ({ const Value t198421 = K2_83916; ({ const Value t198422[] = {G.BLACK10_3111, Value(0.55)}; invoke(t198421, NM(479), SITE(125389), t198422, uint32_t(2)); }); })}; invoke(t198419, NM(39), SITE(125390), t198420, uint32_t(5)); }); });
(void)({ const Value t198423 = T6_83919; ({ const Value t198424[] = {B14_83918}; invoke(t198423, NM(647), SITE(125391), t198424, uint32_t(1)); }); });
(void)({ const Value t198425 = P15_83920; ({ const Value t198426[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13808(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83916, T6_83919)}; invoke(t198425, NM(487), SITE(125392), t198426, uint32_t(2)); }); });
(void)({ const Value t198427 = P15_83920; ({ const Value t198428[] = {({ const Value t198429 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t198430[] = {Value(function(w13813, "", 1, {}, 2))}; invoke(t198429, NM(16), SITE(125393), t198430, uint32_t(1)); }); }), f13808(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83916, T6_83919), Value(Jmax(1.5, (0.13 * num(get(B14_83918, NM(302), SITE(125394))))))}; invoke(t198427, NM(210), SITE(125395), t198428, uint32_t(3)); }); });
(void)({ const Value t198431 = P15_83920; ({ const Value t198432[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13808(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83916, T6_83919)}; invoke(t198431, NM(488), SITE(125396), t198432, uint32_t(5)); }); });
Value name_83944 = ({ const Value t198433[] = {({ const Value t198435 = ({ const Value t198434[] = {get(K2_83916, NM(515), SITE(125397)), get(i_83917, NM(103), SITE(125398)), TX(1593)}; call(G.wordAt_1196, undefined, t198434, uint32_t(3)); }); truthy(t198435) ? t198435 : listed({TX(13107)}); }), get(i_83917, NM(516), SITE(125399))}; call(G.pickOf_1198, undefined, t198433, uint32_t(2)); });
(void)({ const Value t198436 = P15_83920; ({ const Value t198437[] = {name_83944, Value((-4.2)), Value(3.25), ({ const Value t198438[] = {name_83944, Value(4.8), Value(0.6)}; call(G.fitOf_1205, undefined, t198438, uint32_t(3)); }), ({ const Value t198439 = K2_83916; ({ const Value t198440[] = {G.WHITE12_3109, Value(0.92)}; invoke(t198439, NM(479), SITE(125400), t198440, uint32_t(2)); }); })}; invoke(t198436, NM(39), SITE(125401), t198437, uint32_t(5)); }); });
Value w_83945 = f13808(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83916, T6_83919);
(void)({ const Value t198441 = P15_83920; ({ const Value t198442[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83945}; invoke(t198441, NM(488), SITE(125402), t198442, uint32_t(5)); }); });
(void)({ const Value t198443 = P15_83920; ({ const Value t198444[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83945, Value(1.5)}; invoke(t198443, NM(210), SITE(125403), t198444, uint32_t(3)); }); });
{ double e_83947 = 0.0;
for (; (e_83947 < 7.0); (e_83947 = (e_83947 + 1.0))) {
(void)({ const Value t198446 = P15_83920; ({ const Value t198447[] = {Value((10.3 + (e_83947 * 0.5))), Value(0.94), Value(0.17), f13808(({ Value t198448 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t198448, Jmod(e_83947, 4.0)); }), K2_83916, T6_83919), Value(true)}; invoke(t198446, NM(349), SITE(125404), t198447, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// function 100236
Value w13837(const Call& c) { (void)c;   const Value X_84040 = c.fn->held_()[0]; const Value z_84041 = c.fn->held_()[1]; const Value o_84042 = c.fn->held_()[2];  Value K3_84043 = c[0]; 
return f13835(K3_84043, X_84040, z_84041, Value(function(w13838, "", 0, {K3_84043, X_84040, z_84041, o_84042}, 2)));
}
// function 100829
Value w13912(const Call& c) { (void)c;   const Value K2_84261 = c.fn->held_()[0]; const Value i_84262 = c.fn->held_()[1]; const Value z_84265 = c.fn->held_()[2]; const Value P15_84267 = c.fn->held_()[3]; const Value mat5_84266 = c.fn->held_()[4];   
{ Box* e_84273 = box(Value(0.0));
for (bool t199404 = false;; t199404 = true) { if (t199404) { e_84273 = box(e_84273->v); (e_84273->v = Value((num(e_84273->v) + 1.0)));
 } if (!less(e_84273->v, Value(4.0), 0)) break;
(void)({ const Value t199405 = K2_84261; ({ const Value t199406[] = {made(SHAPE(1892), {Value(({ double t199407 = (num(get(i_84262, NM(103), SITE(125978))) - 17.0); (t199407 + (num(e_84273->v) * 11.0)); })), Value(({ double t199408 = (num(z_84265) - 1.2); (t199408 - (0.5 * double(i32(num(e_84273->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t199409 = get(i_84262, NM(516), SITE(125979)); add(t199409, Value((num(e_84273->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13913, "r", 1, {i_84262, Value(reinterpret_cast<uint64_t>(e_84273), 0)}, 2))}), (equal(e_84273->v, Value(2.0)) ? TX(1688) : TX(1146)), made(SHAPE(1539), {Value(5.0), Value(9.0)})}; invoke(t199405, NM(1579), SITE(125980), t199406, uint32_t(3)); }); });
} }
{ double e_84275 = 0.0;
for (; (e_84275 < 13.0); (e_84275 = (e_84275 + 1.0))) {
{
bool w_84276 = (Jmod(e_84275, 4.0) == 0.0); double u_84277 = ({ double t199411 = (num(get(K2_84261, NM(507), SITE(125981))) * 0.12); (t199411 + (e_84275 * 1.7)); });
(void)({ const Value t199412 = K2_84261; ({ const Value t199413[] = {Value((({ double t199414 = (num(get(i_84262, NM(103), SITE(125982))) - 22.0); (t199414 + (e_84275 * 3.6)); }) + (w_84276 ? (1.5 * std::sin(u_84277)) : 0.0))), Value(({ double t199415 = (num(z_84265) - 2.4); (t199415 - (0.4 * Jmod(e_84275, 3.0))); })), ({ Obj* t199416 = object(7); copyInto(t199416, ({ const Value t199417 = K2_84261; ({ const Value t199418[] = {Value(double(i32(num(({ Value t199419 = get(i_84262, NM(516), SITE(125983)); add(t199419, Value(e_84275)); }))) & i32(1023.0)))}; invoke(t199417, NM(578), SITE(125984), t199418, uint32_t(1)); }); })); t199416->put(NM(370), Value(((std::cos(u_84277) > 0.0) ? 1.0 : (-1.0)))); t199416->put(NM(784), (w_84276 ? Value(((1.5 * std::sin(u_84277)) / 0.23)) : ({ 0.0; undefined; }))); t199416->put(NM(84), ((Jmod(e_84275, 3.0) == 1.0) ? TX(1393) : ({ 0.0; undefined; }))); t199416->put(NM(297), Value((truthy(Jmod(e_84275, 3.0)) ? 2.0 : 0.0))); t199416->put(NM(597), ({ Value t199420 = listed({TX(2174), TX(876), TX(13112)}); element(t199420, Jmod(e_84275, 3.0)); })); t199416->put(NM(361), ((Jmod(e_84275, 5.0) == 2.0) ? TX(636) : TX(509))); Value{t199416}; })}; invoke(t199412, NM(579), SITE(125985), t199413, uint32_t(3)); }); });
}
} }
(void)({ const Value t199421 = P15_84267; ({ const Value t199422[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t199423[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_84266, undefined, t199423, uint32_t(1)); })}; invoke(t199421, NM(487), SITE(125986), t199422, uint32_t(2)); }); });
(void)({ const Value t199424 = P15_84267; ({ const Value t199425[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t199426[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_84266, undefined, t199426, uint32_t(1)); })}; invoke(t199424, NM(487), SITE(125987), t199425, uint32_t(2)); }); });
return undefined;
}
// function 100851
Value w13917(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_84284 = c.fn->held_()[0]; const Value mat5_84283 = c.fn->held_()[1]; const Value K2_84279 = c.fn->held_()[2]; const Value i_84280 = c.fn->held_()[3]; const Value z_84282 = c.fn->held_()[4];   
{ double e_84287 = 0.0;
for (; (e_84287 < 4.0); (e_84287 = (e_84287 + 1.0))) {
{
double x_84288 = ((-3.6) + (e_84287 * 1.1));
(void)({ const Value t199466 = P15_84284; ({ const Value t199467[] = {listed({listed({Value((x_84288 - 0.7)), Value(0.0)}), listed({Value((x_84288 - 0.5)), Value(0.8)}), listed({Value(x_84288), Value(1.1)}), listed({Value((x_84288 + 0.5)), Value(0.8)}), listed({Value((x_84288 + 0.7)), Value(0.0)})}), ({ const Value t199468[] = {listed({Value((112.0 + (8.0 * e_84287))), Value(146.0), Value(70.0)})}; call(mat5_84283, undefined, t199468, uint32_t(1)); })}; invoke(t199466, NM(487), SITE(126018), t199467, uint32_t(2)); }); });
}
} }
{ double e_84289 = 0.0;
for (; (e_84289 < 7.0); (e_84289 = (e_84289 + 1.0))) {
{
double u_84290 = Jmod(({ double t199472 = (num(get(K2_84279, NM(507), SITE(126019))) * 0.05); (t199472 + (({ double t199471 = e_84289; (t199471 + (0.7 * num(({ const Value t199470[] = {get(i_84280, NM(516), SITE(126020)), Value(e_84289), Value(41.0)}; call(G.hash_268, undefined, t199470, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_84291 = (u_84290 > 0.5); double x_84292 = ((-14.0) + (15.0 * (back6_84291 ? (2.0 - (2.0 * u_84290)) : (2.0 * u_84290))));
(void)({ const Value t199473 = K2_84279; ({ const Value t199474[] = {add(get(i_84280, NM(103), SITE(126021)), Value(x_84292)), Value(({ double t199475 = (num(z_84282) - 1.8); (t199475 - (0.3 * double(i32(e_84289) & i32(1.0)))); })), ({ Obj* t199476 = object(3); copyInto(t199476, ({ const Value t199477 = K2_84279; ({ const Value t199478[] = {Value(double(i32(num(({ Value t199479 = get(i_84280, NM(516), SITE(126022)); add(t199479, Value(e_84289)); }))) & i32(1023.0)))}; invoke(t199477, NM(578), SITE(126023), t199478, uint32_t(1)); }); })); t199476->put(NM(370), Value((back6_84291 ? (-1.0) : 1.0))); t199476->put(NM(784), Value(({ double t199480 = (num(get(K2_84279, NM(507), SITE(126024))) * 5.0); (t199480 + e_84289); }))); Value{t199476}; })}; invoke(t199473, NM(579), SITE(126025), t199474, uint32_t(3)); }); });
if (!back6_84291) {
(void)({ const Value t199481 = P15_84284; ({ const Value t199482[] = {listed({listed({Value((x_84292 - 0.36)), Value(1.7)}), listed({Value((x_84292 - 0.3)), Value(2.1)}), listed({Value((x_84292 + 0.3)), Value(2.1)}), listed({Value((x_84292 + 0.36)), Value(1.7)})}), ({ const Value t199483[] = {(truthy(double(i32(e_84289) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_84283, undefined, t199483, uint32_t(1)); })}; invoke(t199481, NM(487), SITE(126026), t199482, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 102475
Value w14042(const Call& c) { (void)c;     Value a2_85079 = c[0]; 
return listed({a2_85079, Value(5.8)});
}
// bikes 102873
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85357 = c[0]; Value q2_85358 = c[1]; Value T6_85359 = c[2]; 
const Value t202211 = T6_85359; needObject(t202211); Value r4_85360 = get(t202211, NM(61), SITE(127662)); double n3_85361 = (3.0 + double(i32((num(({ const Value t202212[] = {Value(1.0)}; call(r4_85360, undefined, t202212, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_85362 = double(i32((num(({ const Value t202213[] = {Value(6.0)}; call(r4_85360, undefined, t202213, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_85363 = 0.0;
for (; (e_85363 < n3_85361); (e_85363 = (e_85363 + 1.0))) {
if ((n3_85361 > 3.0)) {
{
const Value t202218 = listOf(({ const Value t202215[] = {K2_85357, ({ Value t202216 = get(q2_85358, NM(103), SITE(127663)); add(t202216, Value(((e_85363 - (n3_85361 / 2.0)) * 0.95))); }), ({ Value t202217 = get(q2_85358, NM(522), SITE(127664)); add(t202217, Value((double(i32(e_85363) & i32(1.0)) * 0.2))); })}; call(G.foot4_3249, undefined, t202215, uint32_t(3)); })); Value x_85364 = element(t202218, 0.0); Value y_85365 = element(t202218, 1.0); Value m3_85366 = element(t202218, 2.0);
(void)({ const Value t202219[] = {({ const Value t202220[] = {K2_85357, x_85364, y_85365, m3_85366, get(T6_85359, NM(190), SITE(127665))}; call(G.pen5_3198, undefined, t202220, uint32_t(5)); }), Value((k_85362 + e_85363)), get(T6_85359, NM(204), SITE(127666))}; call(G.rear_3264, undefined, t202219, uint32_t(3)); });
}
} else {
(void)({ const Value t202221[] = {K2_85357, ({ Value t202222 = get(q2_85358, NM(103), SITE(127667)); add(t202222, Value(((e_85363 - (n3_85361 / 2.0)) * 2.1))); }), get(q2_85358, NM(522), SITE(127668)), Value((k_85362 + e_85363)), Value((less(({ const Value t202223[] = {Value(2.0)}; call(r4_85360, undefined, t202223, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3265, undefined, t202221, uint32_t(5)); });
}
} }
if (less(({ const Value t202224[] = {Value(3.0)}; call(r4_85360, undefined, t202224, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t202225 = K2_85357; ({ const Value t202226[] = {Value(((num(get(q2_85358, NM(103), SITE(127669))) - (n3_85361 / 2.0)) - 1.0)), get(q2_85358, NM(522), SITE(127670)), ({ Obj* t202227 = object(3); copyInto(t202227, ({ const Value t202228 = K2_85357; ({ const Value t202229[] = {get(q2_85358, NM(532), SITE(127671))}; invoke(t202228, NM(578), SITE(127672), t202229, uint32_t(1)); }); })); t202227->put(NM(361), (less(({ const Value t202230[] = {Value(4.0)}; call(r4_85360, undefined, t202230, uint32_t(1)); }), Value(0.5), 0) ? TX(636) : TX(509))); t202227->put(NM(370), Value(1.0)); Value{t202227}; })}; invoke(t202225, NM(579), SITE(127673), t202226, uint32_t(3)); }); });
}
if (less(({ const Value t202231[] = {Value(5.0)}; call(r4_85360, undefined, t202231, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202232 = K2_85357; ({ const Value t202233[] = {add(add(get(q2_85358, NM(103), SITE(127674)), Value((n3_85361 / 2.0))), Value(1.0)), get(q2_85358, NM(522), SITE(127675)), ({ Obj* t202234 = object(4); copyInto(t202234, ({ const Value t202235 = K2_85357; ({ const Value t202236[] = {add(get(q2_85358, NM(532), SITE(127676)), Value(4.0))}; invoke(t202235, NM(578), SITE(127677), t202236, uint32_t(1)); }); })); t202234->put(NM(361), TX(509)); t202234->put(NM(370), Value((-1.0))); t202234->put(NM(84), TX(1078)); Value{t202234}; })}; invoke(t202232, NM(579), SITE(127678), t202233, uint32_t(3)); }); });
}
return undefined;
}
// P0 103650
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85736 = c[0]; Value T6_85737 = c[1]; Value t203260 = c[2]; if (t203260.undef()) t203260 = Value(1.0); Value dir_85738 = t203260; Value t203261 = c[3]; if (t203261.undef()) t203261 = Value(1.0); Value up6_85739 = t203261; 
(void)({ const double t203262 = 0.9; set(get(K2_85736, NM(186), SITE(128433)), NM(290), Value(t203262), SITE(128434)); t203262; });
return ({ const Value t203263[] = {K2_85736, get(T6_85737, NM(481), SITE(128435)), add(get(T6_85737, NM(8), SITE(128436)), up6_85739), get(T6_85737, NM(302), SITE(128437)), get(T6_85737, NM(49), SITE(128438)), dir_85738}; call(G.pen5_3198, undefined, t203263, uint32_t(6)); });
}
// snow 106996
Value w14387(const Call& c) { (void)c;     Value d_87582 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87582) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// dry 107901
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value d_87615 = c[0]; 
return Value(((0.2 * num(({ const Value t208347[] = {d_87615}; call(G.rainNorth_3369, undefined, t208347, uint32_t(1)); }))) - 0.4));
}
// snow 108754
Value w14525(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 108841
Value w14529(const Call& c) { (void)c;     Value r4_87978 = c[0]; 
return (less(r4_87978, Value(0.44), 0) ? listed({TX(12610), Value(8.0), Value(15.0)}) : (less(r4_87978, Value(0.56), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87978, Value(0.8), 0) ? listed({TX(1494), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// function 109520
Value w14550(const Call& c) { (void)c;   const Value K2_88004 = c.fn->held_()[0];  Value q2_88007 = c[0]; 
return Value(((equal(get(q2_88007, NM(83), SITE(131910)), TX(486)) && ({ double t209268 = (num(get(q2_88007, NM(103), SITE(131911))) - 60.0); less(Value(t209268), add(get(K2_88004, NM(103), SITE(131912)), Value(400.0)), 0); })) && ({ Value t209269 = add(get(q2_88007, NM(101), SITE(131913)), Value(400.0)); less(t209269, get(K2_88004, NM(103), SITE(131914)), 1); })));
}
// pier 110104
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88192 = c[0]; Value i_88193 = c[1]; Value T6_88194 = c[2]; 
const Value t209576 = K2_88192; needObject(t209576); Value c2_88195 = get(t209576, NM(186), SITE(132078)); Value css12_88196 = get(t209576, NM(479), SITE(132079)); Value L5_88197 = get(t209576, NM(207), SITE(132080)); Value ink2_88199 = get(T6_88194, NM(49), SITE(132081));
(void)({ const double t209577 = 0.9; set(c2_88195, NM(290), Value(t209577), SITE(132082)); t209577; });
(void)({ const Value t209578 = ink2_88199; set(c2_88195, NM(289), t209578, SITE(132083)); t209578; });
Value Z7_88201 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_88202 = 5.2;
{ double e_88210 = (num(lengthOf(Z7_88201, SITE(132084))) - 1.0);
for (; (e_88210 >= 0.0); (e_88210 = (e_88210 - 1.0))) {
{
Value z_88211 = element(Z7_88201, e_88210); double m3_88212 = ({ Value t209580 = get(K2_88192, NM(116), SITE(132085)); (num(t209580) / num(add(z_88211, get(K2_88192, NM(517), SITE(132086))))); });
(void)({ const Value t209581 = c2_88195; invoke(t209581, NM(119), SITE(132087), nullptr, uint32_t(0)); });
for (Walk t209582(listed({Value((-2.6)), Value(2.6)})); t209582.next();) { Value x_88213 = t209582.now();
{
const Value t209583 = listOf(f14597(z_88211, x_88213, Value(D11_88202), K2_88192, i_88193)); Value px3_88214 = element(t209583, 0.0); Value py2_88215 = element(t209583, 1.0); const Value t209584 = listOf(f14597(z_88211, x_88213, Value((less(z_88211, Value(112.0), 0) ? 0.8 : 0.0)), K2_88192, i_88193)); Value y02_88216 = element(t209584, 1.0);
(void)({ const Value t209585 = c2_88195; ({ const Value t209586[] = {Value((num(px3_88214) - (0.22 * m3_88212))), py2_88215, Value((0.44 * m3_88212)), Value((num(y02_88216) - num(py2_88215)))}; invoke(t209585, NM(120), SITE(132088), t209586, uint32_t(4)); }); });
}
}
(void)({ const Value t209587 = f14598(z_88211, css12_88196, K2_88192, L5_88197); set(c2_88195, NM(27), t209587, SITE(132089)); t209587; });
(void)({ const Value t209588 = c2_88195; invoke(t209588, NM(204), SITE(132090), nullptr, uint32_t(0)); });
(void)({ const Value t209589 = c2_88195; invoke(t209589, NM(291), SITE(132091), nullptr, uint32_t(0)); });
(void)({ const Value t209590 = c2_88195; invoke(t209590, NM(119), SITE(132092), nullptr, uint32_t(0)); });
for (Walk t209591(listed({Value((-1.0)), Value(1.0)})); t209591.next();) { Value d_88217 = t209591.now();
{
(void)({ const Value t209592 = c2_88195; ({ Arr* t209593 = array(1); spread(t209593, f14597(z_88211, Value(((-2.6) * num(d_88217))), Value(1.6), K2_88192, i_88193)); const Value t209593r = invoke(t209592, NM(326), SITE(132093), t209593->a, uint32_t(t209593->n)); keep(t209593); t209593r; }); });
(void)({ const Value t209594 = c2_88195; ({ Arr* t209595 = array(1); spread(t209595, f14597(z_88211, Value((2.6 * num(d_88217))), Value((D11_88202 - 0.8)), K2_88192, i_88193)); const Value t209595r = invoke(t209594, NM(276), SITE(132094), t209595->a, uint32_t(t209595->n)); keep(t209595); t209595r; }); });
}
}
(void)({ const Value t209596 = c2_88195; invoke(t209596, NM(291), SITE(132095), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t209597 = c2_88195; invoke(t209597, NM(119), SITE(132096), nullptr, uint32_t(0)); });
(void)({ const Value t209598 = c2_88195; ({ Arr* t209599 = array(1); spread(t209599, f14597(element(Z7_88201, 0.0), Value((-3.0)), Value(D11_88202), K2_88192, i_88193)); const Value t209599r = invoke(t209598, NM(326), SITE(132097), t209599->a, uint32_t(t209599->n)); keep(t209599); t209599r; }); });
(void)({ const Value t209600 = c2_88195; ({ Arr* t209601 = array(1); spread(t209601, f14597(Value(330.0), Value((-3.0)), Value(D11_88202), K2_88192, i_88193)); const Value t209601r = invoke(t209600, NM(276), SITE(132098), t209601->a, uint32_t(t209601->n)); keep(t209601); t209601r; }); });
(void)({ const Value t209602 = c2_88195; ({ Arr* t209603 = array(1); spread(t209603, f14597(Value(330.0), Value(3.0), Value(D11_88202), K2_88192, i_88193)); const Value t209603r = invoke(t209602, NM(276), SITE(132099), t209603->a, uint32_t(t209603->n)); keep(t209603); t209603r; }); });
(void)({ const Value t209604 = c2_88195; ({ Arr* t209605 = array(1); spread(t209605, f14597(element(Z7_88201, 0.0), Value(3.0), Value(D11_88202), K2_88192, i_88193)); const Value t209605r = invoke(t209604, NM(276), SITE(132100), t209605->a, uint32_t(t209605->n)); keep(t209605); t209605r; }); });
(void)({ const Value t209606 = c2_88195; invoke(t209606, NM(277), SITE(132101), nullptr, uint32_t(0)); });
(void)({ const Value t209607 = f14598(Value(110.0), css12_88196, K2_88192, L5_88197); set(c2_88195, NM(27), t209607, SITE(132102)); t209607; });
(void)({ const Value t209608 = c2_88195; invoke(t209608, NM(204), SITE(132103), nullptr, uint32_t(0)); });
(void)({ const Value t209609 = c2_88195; invoke(t209609, NM(291), SITE(132104), nullptr, uint32_t(0)); });
(void)({ const Value t209610 = c2_88195; invoke(t209610, NM(119), SITE(132105), nullptr, uint32_t(0)); });
for (Walk t209611(listed({Value((-3.0)), Value(3.0)})); t209611.next();) { Value x_88218 = t209611.now();
for (Walk t209612(listed({Value(0.55), Value(1.1)})); t209612.next();) { Value h4_88219 = t209612.now();
{
(void)({ const Value t209613 = c2_88195; ({ Arr* t209614 = array(1); spread(t209614, ({ Value t209615 = element(Z7_88201, 0.0); f14597(t209615, x_88218, add(Value(D11_88202), h4_88219), K2_88192, i_88193); })); const Value t209614r = invoke(t209613, NM(326), SITE(132106), t209614->a, uint32_t(t209614->n)); keep(t209614); t209614r; }); });
(void)({ const Value t209616 = c2_88195; ({ Arr* t209617 = array(1); spread(t209617, f14597(Value(330.0), x_88218, add(Value(D11_88202), h4_88219), K2_88192, i_88193)); const Value t209617r = invoke(t209616, NM(276), SITE(132107), t209617->a, uint32_t(t209617->n)); keep(t209617); t209617r; }); });
}
}
}
for (Walk t209618(Z7_88201); t209618.next();) { Value z_88220 = t209618.now();
for (Walk t209619(listed({Value((-3.0)), Value(3.0)})); t209619.next();) { Value x_88221 = t209619.now();
{
(void)({ const Value t209620 = c2_88195; ({ Arr* t209621 = array(1); spread(t209621, f14597(z_88220, x_88221, Value(D11_88202), K2_88192, i_88193)); const Value t209621r = invoke(t209620, NM(326), SITE(132108), t209621->a, uint32_t(t209621->n)); keep(t209621); t209621r; }); });
(void)({ const Value t209622 = c2_88195; ({ Arr* t209623 = array(1); spread(t209623, f14597(z_88220, x_88221, Value((D11_88202 + 1.1)), K2_88192, i_88193)); const Value t209623r = invoke(t209622, NM(276), SITE(132109), t209623->a, uint32_t(t209623->n)); keep(t209623); t209623r; }); });
}
}
}
(void)({ const Value t209624 = c2_88195; invoke(t209624, NM(291), SITE(132110), nullptr, uint32_t(0)); });
Value E2_88203 = ({ const Value t209625[] = {K2_88192, ({ const Value t209626 = K2_88192; ({ const Value t209627[] = {get(i_88193, NM(103), SITE(132111)), Value(330.0)}; invoke(t209626, NM(523), SITE(132112), t209627, uint32_t(2)); }); }), ({ const Value t209628 = K2_88192; ({ const Value t209629[] = {Value(D11_88202), Value(330.0)}; invoke(t209628, NM(524), SITE(132113), t209629, uint32_t(2)); }); }), Value(({ Value t209630 = get(K2_88192, NM(116), SITE(132114)); (num(t209630) / num(add(Value(330.0), get(K2_88192, NM(517), SITE(132115))))); })), ink2_88199}; call(G.pen5_3198, undefined, t209625, uint32_t(5)); }); Value mat5_88204 = get(T6_88194, NM(484), SITE(132116));
(void)({ const Value t209631 = E2_88203; ({ const Value t209632[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t209633[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88204, undefined, t209633, uint32_t(1)); })}; invoke(t209631, NM(488), SITE(132117), t209632, uint32_t(5)); }); });
(void)({ const Value t209634 = E2_88203; ({ const Value t209635[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t209636[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_88204, undefined, t209636, uint32_t(1)); })}; invoke(t209634, NM(488), SITE(132118), t209635, uint32_t(5)); }); });
(void)({ const Value t209637 = E2_88203; ({ const Value t209638[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t209639[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_88204, undefined, t209639, uint32_t(1)); })}; invoke(t209637, NM(487), SITE(132119), t209638, uint32_t(2)); }); });
(void)({ const Value t209640 = E2_88203; ({ const Value t209641[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209642[] = {K2_88192, ({ const Value t209643 = T6_88194; ({ const Value t209644[] = {Value(2.0)}; invoke(t209643, NM(61), SITE(132120), t209644, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t209642, uint32_t(2)); })}; invoke(t209640, NM(488), SITE(132121), t209641, uint32_t(5)); }); });
(void)({ const Value t209645 = E2_88203; ({ const Value t209646[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209647[] = {K2_88192, ({ const Value t209648 = T6_88194; ({ const Value t209649[] = {Value(3.0)}; invoke(t209648, NM(61), SITE(132122), t209649, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t209647, uint32_t(2)); })}; invoke(t209645, NM(488), SITE(132123), t209646, uint32_t(5)); }); });
{ double e_88222 = 3.0;
for (; (e_88222 >= 0.0); (e_88222 = (e_88222 - 1.0))) {
{
double z_88223 = (104.0 + (40.0 * e_88222)); double m3_88224 = ({ Value t209651 = get(K2_88192, NM(116), SITE(132124)); (num(t209651) / num(add(Value(z_88223), get(K2_88192, NM(517), SITE(132125))))); }); const Value t209652 = listOf(f14597(Value(z_88223), Value(2.3), Value(D11_88202), K2_88192, i_88193)); Value x_88225 = element(t209652, 0.0); Value y_88226 = element(t209652, 1.0);
if ((less(({ const Value t209653 = T6_88194; ({ const Value t209654[] = {Value((20.0 + e_88222))}; invoke(t209653, NM(61), SITE(132126), t209654, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_88197, NM(65), SITE(132127)), Value(0.9), 0))) {
{
Value Q6_88227 = ({ const Value t209655[] = {K2_88192, x_88225, y_88226, Value(m3_88224), ink2_88199}; call(G.pen5_3198, undefined, t209655, uint32_t(5)); });
(void)({ const Value t209656 = Q6_88227; ({ const Value t209657[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t209658[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_88204, undefined, t209658, uint32_t(1)); }), Value(false)}; invoke(t209656, NM(488), SITE(132128), t209657, uint32_t(6)); }); });
(void)({ const Value t209659 = Q6_88227; ({ const Value t209660[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t209661[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_88204, undefined, t209661, uint32_t(1)); }), Value(false)}; invoke(t209659, NM(349), SITE(132129), t209660, uint32_t(5)); }); });
(void)({ const Value t209662 = Q6_88227; ({ const Value t209663[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t209664[] = {({ Value t209666 = G.SHADE_3441; element(t209666, Jmod(num(({ Value t209665 = get(i_88193, NM(516), SITE(132130)); add(t209665, Value(e_88222)); })), 6.0)); })}; call(mat5_88204, undefined, t209664, uint32_t(1)); }), Value(false)}; invoke(t209662, NM(488), SITE(132131), t209663, uint32_t(6)); }); });
(void)({ const Value t209667 = Q6_88227; ({ const Value t209668[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_88202))})})}), ({ const Value t209669[] = {get(K2_88192, NM(49), SITE(132132)), Value(0.5)}; call(css12_88196, undefined, t209669, uint32_t(2)); }), Value(0.7)}; invoke(t209667, NM(210), SITE(132133), t209668, uint32_t(3)); }); });
}
}
}
} }
Value F6_88205 = ({ const Value t209670[] = {K2_88192, ({ const Value t209671 = K2_88192; ({ const Value t209672[] = {get(i_88193, NM(103), SITE(132134)), Value(96.0)}; invoke(t209671, NM(523), SITE(132135), t209672, uint32_t(2)); }); }), ({ const Value t209673 = K2_88192; ({ const Value t209674[] = {Value(D11_88202), Value(96.0)}; invoke(t209673, NM(524), SITE(132136), t209674, uint32_t(2)); }); }), Value(({ Value t209675 = get(K2_88192, NM(116), SITE(132137)); (num(t209675) / num(add(Value(96.0), get(K2_88192, NM(517), SITE(132138))))); })), ink2_88199}; call(G.pen5_3198, undefined, t209670, uint32_t(5)); });
(void)({ const Value t209676 = F6_88205; ({ const Value t209677[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t209678[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_88204, undefined, t209678, uint32_t(1)); })}; invoke(t209676, NM(488), SITE(132139), t209677, uint32_t(5)); }); });
(void)({ const Value t209679 = F6_88205; ({ const Value t209680[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t209681[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_88204, undefined, t209681, uint32_t(1)); }), Value(1.6)}; invoke(t209679, NM(210), SITE(132140), t209680, uint32_t(3)); }); });
(void)({ const Value t209682 = F6_88205; ({ const Value t209683[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t209684[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_88204, undefined, t209684, uint32_t(1)); })}; invoke(t209682, NM(488), SITE(132141), t209683, uint32_t(5)); }); });
(void)({ const Value t209685 = F6_88205; ({ const Value t209686[] = {({ Value t209687 = listed({TX(13340), TX(13341), TX(13342)}); element(t209687, Jmod(num(get(i_88193, NM(516), SITE(132142))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t209688[] = {G.WHITE17_3434, Value(0.95)}; call(css12_88196, undefined, t209688, uint32_t(2)); })}; invoke(t209685, NM(39), SITE(132143), t209686, uint32_t(5)); }); });
(void)({ const Value t209689[] = {K2_88192, F6_88205, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t209689, uint32_t(4)); });
{ double e_88228 = 1.0;
for (; ({ double t209691 = e_88228; less(Value(t209691), lengthOf(Z7_88201, SITE(132144)), 0); }); (void)(e_88228 = (e_88228 + 2.0))) {
{
double m3_88229 = ({ Value t209693 = get(K2_88192, NM(116), SITE(132145)); (num(t209693) / num(({ Value t209692 = element(Z7_88201, e_88228); add(t209692, get(K2_88192, NM(517), SITE(132146))); }))); }); const Value t209694 = listOf(f14597(element(Z7_88201, e_88228), Value((-3.0)), Value((D11_88202 + 3.0)), K2_88192, i_88193)); Value x_88230 = element(t209694, 0.0); Value y_88231 = element(t209694, 1.0);
(void)({ const Value t209695[] = {K2_88192, made(SHAPE(2117), {Value(m3_88229), Value(function(w14599, "X", 0, {x_88230}, 2)), Value(function(w14600, "Y", 0, {y_88231}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t209695, uint32_t(4)); });
}
} }
return undefined;
}
// cattle 111436
Value w14719(const Call& c) { (void)c;     Value K2_89174 = c[0]; Value q2_89175 = c[1]; Value T6_89176 = c[2]; 
double n3_89177 = (3.0 + double(i32((num(({ const Value t212706 = T6_89176; ({ const Value t212707[] = {Value(1.0)}; invoke(t212706, NM(61), SITE(134021), t212707, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_89178 = 0.0;
for (; (j_89178 < n3_89177); (j_89178 = (j_89178 + 1.0))) {
{
Value X_89179 = ({ Value t212712 = ({ Value t212709 = get(q2_89175, NM(103), SITE(134022)); add(t212709, Value(((j_89178 - (n3_89177 / 2.0)) * 6.0))); }); add(t212712, Value((3.0 * num(({ const Value t212710 = T6_89176; ({ const Value t212711[] = {Value((30.0 + j_89178))}; invoke(t212710, NM(61), SITE(134023), t212711, uint32_t(1)); }); }))))); }); Value z_89180 = ({ Value t212715 = get(q2_89175, NM(522), SITE(134024)); add(t212715, Value((8.0 * num(({ const Value t212713 = T6_89176; ({ const Value t212714[] = {Value((20.0 + j_89178))}; invoke(t212713, NM(61), SITE(134025), t212714, uint32_t(1)); }); }))))); });
(void)({ const Value t212716 = K2_89174; ({ const Value t212717[] = {TX(910), X_89179, z_89180, made(SHAPE(2130), {Value((less(({ const Value t212718 = T6_89176; ({ const Value t212719[] = {Value((4.0 + j_89178))}; invoke(t212718, NM(61), SITE(134026), t212719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212720 = (num(get(K2_89174, NM(507), SITE(134027))) * 0.16); (t212720 + (j_89178 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t212722 = listed({TX(1411), TX(1491), TX(13441), TX(13442)}); element(t212722, double(i32(num(({ Value t212721 = get(q2_89175, NM(532), SITE(134028)); add(t212721, Value(j_89178)); }))) & i32(3.0))); }), ({ Value t212723 = get(K2_89174, NM(507), SITE(134029)); add(t212723, Value(j_89178)); })})}; invoke(t212716, NM(1161), SITE(134030), t212717, uint32_t(4)); }); });
if (less(({ const Value t212724 = T6_89176; ({ const Value t212725[] = {Value((40.0 + j_89178))}; invoke(t212724, NM(61), SITE(134031), t212725, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212726 = K2_89174; ({ const Value t212727[] = {TX(13142), add(X_89179, Value(1.6)), Value((num(z_89180) - 0.5)), made(SHAPE(1933), {Value(1.0), TX(13439)})}; invoke(t212726, NM(1161), SITE(134032), t212727, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// doyOf2 111934
Value w14749(const Call& c) { (void)c;     Value K2_89325 = c[0]; 
return Value(Jmod(num(({ Value t213196 = get(get(K2_89325, NM(515), SITE(134368)), NM(576), SITE(134369)); add(t213196, Value((num(get(get(K2_89325, NM(268), SITE(134370)), NM(174), SITE(134371))) / 24.0))); })), 365.0));
}
// function 112992
Value w14814(const Call& c) { (void)c;     Value x_89757 = c[0]; 
return listed({listed({x_89757, Value(1.6)}), listed({x_89757, Value(4.6)})});
}
// manatees 113747
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90297 = c[0]; Value q2_90298 = c[1]; Value T6_90299 = c[2]; 
double n3_90300 = (1.0 + double(i32((num(({ const Value t216182 = T6_90299; ({ const Value t216183[] = {Value(1.0)}; invoke(t216182, NM(61), SITE(135934), t216183, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90301 = 0.0;
for (; (e_90301 < n3_90300); (e_90301 = (e_90301 + 1.0))) {
{
Value z_90302 = ({ Value t216185 = get(q2_90298, NM(522), SITE(135935)); add(t216185, Value((e_90301 * 3.2))); }); const Value t216190 = listOf(({ const Value t216186[] = {({ Value t216189 = get(K2_90297, NM(507), SITE(135936)); add(t216189, Value((num(({ const Value t216187 = T6_90299; ({ const Value t216188[] = {Value((e_90301 + 4.0))}; invoke(t216187, NM(61), SITE(135937), t216188, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3477, undefined, t216186, uint32_t(3)); })); Value u_90303 = element(t216190, 0.0); Value dir_90304 = element(t216190, 1.0); Value X_90305 = ({ Value t216191 = add(get(q2_90298, NM(103), SITE(135938)), u_90303); add(t216191, Value((e_90301 * 3.0))); });
(void)({ Value t216198 = ({ const Value t216192 = K2_90297; ({ const Value t216193[] = {X_90305, z_90302}; invoke(t216192, NM(523), SITE(135939), t216193, uint32_t(2)); }); }); Value t216199 = ({ const Value t216194 = K2_90297; ({ const Value t216195[] = {({ const Value t216196[] = {K2_90297, X_90305}; call(G.levOf_3537, undefined, t216196, uint32_t(2)); }), z_90302}; invoke(t216194, NM(524), SITE(135940), t216195, uint32_t(2)); }); }); double t216200 = ({ Value t216197 = get(K2_90297, NM(116), SITE(135941)); (num(t216197) / num(add(z_90302, get(K2_90297, NM(517), SITE(135942))))); }); f3380(K2_90297, t216198, t216199, t216200, dir_90304, ((e_90301 == 1.0) ? 0.55 : 1.0), T6_90299); });
}
} }
return undefined;
}
// B6 114069
Value w14926(const Call& c) { (void)c;     Value w_90541 = c[0]; Value d_90542 = c[1]; Value h4_90543 = c[2]; Value m3_90544 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_90541, d_90542, h4_90543}), m3_90544});
}
// city 114147
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value X_90549 = c[0]; Value z_90550 = c[1]; Value base11_90551 = c[2]; Value k_90552 = c[3]; Value sd_90553 = c[4]; 
Value shore6_90554 = add(({ const Value t216894[] = {sd_90553, X_90549}; call(G.SHORE_3202, undefined, t216894, uint32_t(2)); }), Value(10.0)); Value n3_90555 = ({ const Value t216895[] = {sd_90553, k_90552, Value((num(X_90549) / 60.0))}; call(G.noise_269, undefined, t216895, uint32_t(3)); });
if (less(z_90550, shore6_90554, 0)) {
return ({ Value t216900 = ({ const Value t216896[] = {Value((num(base11_90551) - 0.06)), ({ const Value t216897[] = {Value(Jmax(2.0, (num(base11_90551) - 2.6))), Value(0.9), ({ const Value t216898[] = {z_90550, Value(80.0), shore6_90554}; call(G.ease_267, undefined, t216898, uint32_t(3)); })}; call(G.mix3_265, undefined, t216897, uint32_t(3)); }), ({ const Value t216899[] = {z_90550, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216899, uint32_t(3)); })}; call(G.mix3_265, undefined, t216896, uint32_t(3)); }); add(t216900, Value((less(z_90550, Value(76.0), 1) ? (0.2 * num(n3_90555)) : 0.0))); });
}
return Value((-8.0));
}
// poolhotel 114348
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90644 = c[0]; Value i_90645 = c[1]; Value T6_90646 = c[2]; 
Value P15_90647 = ({ const Value t217108[] = {K2_90644, get(T6_90646, NM(481), SITE(136462)), add(({ const Value t217109 = K2_90644; ({ const Value t217110[] = {({ const Value t217111 = get(K2_90644, NM(515), SITE(136463)); ({ const Value t217112[] = {get(i_90645, NM(103), SITE(136464))}; invoke(t217111, NM(42), SITE(136465), t217112, uint32_t(1)); }); }), get(i_90645, NM(522), SITE(136466))}; invoke(t217109, NM(524), SITE(136467), t217110, uint32_t(2)); }); }), Value(1.0)), get(T6_90646, NM(302), SITE(136468)), get(T6_90646, NM(49), SITE(136469))}; call(G.pen5_3198, undefined, t217108, uint32_t(5)); }); Value mat5_90648 = ({ const Value t217113[] = {K2_90644}; call(G.near6_3195, undefined, t217113, uint32_t(1)); }); const Value t217114 = K2_90644; needObject(t217114); Value L5_90649 = get(t217114, NM(207), SITE(136470)); double w_90650 = 52.0; double a2_90651 = (-26.0); Value wall6_90652 = ({ const Value t217115[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90648, undefined, t217115, uint32_t(1)); });
(void)({ const double t217116 = 0.9; set(get(K2_90644, NM(186), SITE(136471)), NM(290), Value(t217116), SITE(136472)); t217116; });
(void)({ const Value t217117 = P15_90647; ({ const Value t217118[] = {listed({listed({Value(a2_90651), Value(0.0)}), listed({Value(a2_90651), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90651 + w_90650)), Value(30.0)}), listed({Value((a2_90651 + w_90650)), Value(0.0)})}), wall6_90652}; invoke(t217117, NM(722), SITE(136473), t217118, uint32_t(2)); }); });
{ double f3_90653 = 0.0;
for (; (f3_90653 < 8.0); (f3_90653 = (f3_90653 + 1.0))) {
{
double y_90654 = (5.0 + (f3_90653 * 3.2));
(void)({ const Value t217120 = P15_90647; ({ const Value t217121[] = {listed({listed({Value((a2_90651 + 1.0)), Value(y_90654)}), listed({Value((a2_90651 + 1.0)), Value((y_90654 + 1.7))}), listed({Value(0.0), Value(((y_90654 + 1.7) + ((0.4 * f3_90653) / 2.0))), Value(((a2_90651 + w_90650) - 1.0)), Value((y_90654 + 1.7))}), listed({Value(((a2_90651 + w_90650) - 1.0)), Value(y_90654)}), listed({Value(0.0), Value((y_90654 + ((0.4 * f3_90653) / 2.0))), Value((a2_90651 + 1.0)), Value(y_90654)})}), ({ const Value t217122 = K2_90644; ({ const Value t217123[] = {({ const Value t217124 = K2_90644; ({ const Value t217125[] = {({ const Value t217126 = L5_90649; ({ const Value t217127[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t217126, NM(193), SITE(136474), t217127, uint32_t(1)); }); }), get(L5_90649, NM(506), SITE(136475)), Value(0.2)}; invoke(t217124, NM(480), SITE(136476), t217125, uint32_t(3)); }); })}; invoke(t217122, NM(479), SITE(136477), t217123, uint32_t(1)); }); }), Value(false)}; invoke(t217120, NM(722), SITE(136478), t217121, uint32_t(3)); }); });
if (less(get(L5_90649, NM(65), SITE(136479)), Value(0.01), 1)) {
{ double e_90655 = 0.0;
for (; (e_90655 < 16.0); (e_90655 = (e_90655 + 1.0))) {
{
Value on14_90656 = ({ const Value t217129 = L5_90649; ({ const Value t217130[] = {({ const Value t217131[] = {get(i_90645, NM(516), SITE(136480)), Value(f3_90653), Value(e_90655)}; call(G.hash_268, undefined, t217131, uint32_t(3)); }), ({ const Value t217132[] = {get(i_90645, NM(516), SITE(136481)), Value(e_90655), Value((f3_90653 + 9.0))}; call(G.hash_268, undefined, t217132, uint32_t(3)); })}; invoke(t217129, NM(154), SITE(136482), t217130, uint32_t(2)); }); });
if (less(on14_90656, Value(0.03), 1)) {
(void)({ const Value t217133 = P15_90647; ({ const Value t217134[] = {Value(((a2_90651 + 2.0) + (e_90655 * 3.1))), Value(((y_90654 + 0.1) + ({ double t217135 = (0.2 * f3_90653); (t217135 * (1.0 - (std::fabs((e_90655 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t217136 = K2_90644; ({ const Value t217137[] = {G.WARM20_3559, Value((0.84 * num(on14_90656)))}; invoke(t217136, NM(479), SITE(136483), t217137, uint32_t(2)); }); }), Value(false)}; invoke(t217133, NM(488), SITE(136484), t217134, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t217138 = P15_90647; ({ const Value t217139[] = {({ const Value t217140 = global(NM(122), SITE(136485)); ({ const Value t217141[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14956, "", 2, {Value(a2_90651)}, 2))}; invoke(t217140, NM(123), SITE(136486), t217141, uint32_t(2)); }); }), wall6_90652, Value(1.4)}; invoke(t217138, NM(210), SITE(136487), t217139, uint32_t(3)); }); });
(void)({ const Value t217142 = P15_90647; ({ const Value t217143[] = {Value((a2_90651 - 2.0)), Value(0.0), Value((w_90650 + 4.0)), Value(3.6), ({ const Value t217144[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90648, undefined, t217144, uint32_t(1)); })}; invoke(t217142, NM(488), SITE(136488), t217143, uint32_t(5)); }); });
(void)({ const Value t217145 = P15_90647; ({ const Value t217146[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t217147 = K2_90644; ({ const Value t217148[] = {({ const Value t217149 = K2_90644; ({ const Value t217150[] = {({ const Value t217151 = L5_90649; ({ const Value t217152[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t217151, NM(193), SITE(136489), t217152, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t217153 = L5_90649; ({ const Value t217154[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217153, NM(220), SITE(136490), t217154, uint32_t(4)); }); }))))}; invoke(t217149, NM(480), SITE(136491), t217150, uint32_t(3)); }); })}; invoke(t217147, NM(479), SITE(136492), t217148, uint32_t(1)); }); })}; invoke(t217145, NM(488), SITE(136493), t217146, uint32_t(5)); }); });
(void)({ Value t217157 = get(i_90645, NM(516), SITE(136494)); f568(K2_90644, P15_90647, Value((-9.0)), 0.0, 18.0, 3.2, t217157, ({ const Value t217155 = L5_90649; ({ const Value t217156[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217155, NM(220), SITE(136495), t217156, uint32_t(4)); }); })); });
(void)({ const Value t217158 = P15_90647; ({ const Value t217159[] = {({ Arr* t217160 = array(2); t217160->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t217160, ({ const Value t217161 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t217162[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t217161, NM(16), SITE(136496), t217162, uint32_t(1)); }); })); Value{t217160}; }), ({ const Value t217163[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90648, undefined, t217163, uint32_t(1)); }), Value(1.4)}; invoke(t217158, NM(210), SITE(136497), t217159, uint32_t(3)); }); });
(void)({ const Value t217164[] = {K2_90644, P15_90647, TX(13493), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3193, NM(1042), SITE(136498)), Value(1.0)}; call(G.neonText2_3201, undefined, t217164, uint32_t(8)); });
for (Walk t217165(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t217165.next();) { Value x_90660 = t217165.now();
(void)({ double t217167 = (10.0 + double(i32(num(x_90660)) & i32(3.0))); Value t217168 = add(x_90660, Value(40.0)); f3305(K2_90644, P15_90647, x_90660, Value(t217167), t217168, ({ const Value t217166[] = {G.LEAF3_3560}; call(mat5_90648, undefined, t217166, uint32_t(1)); }), TX(2242)); });
}
(void)({ const Value t217169 = P15_90647; ({ const Value t217170[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t217171[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90648, undefined, t217171, uint32_t(1)); })}; invoke(t217169, NM(488), SITE(136499), t217170, uint32_t(5)); }); });
(void)({ const Value t217172 = P15_90647; ({ const Value t217173[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t217174[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90648, undefined, t217174, uint32_t(1)); }), Value(false)}; invoke(t217172, NM(488), SITE(136500), t217173, uint32_t(6)); }); });
(void)({ const Value t217175 = P15_90647; ({ const Value t217176[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t217177[] = {G.CREAM6_3561}; call(mat5_90648, undefined, t217177, uint32_t(1)); }), Value(1.6)}; invoke(t217175, NM(210), SITE(136501), t217176, uint32_t(3)); }); });
if (truthy(({ const Value t217178[] = {K2_90644}; call(G.fair2_3573, undefined, t217178, uint32_t(1)); }))) {
{ double e_90661 = 0.0;
for (; (e_90661 < 4.0); (e_90661 = (e_90661 + 1.0))) {
{
(void)({ const Value t217180[] = {P15_90647, Value((13.0 + (e_90661 * 3.4))), ({ const Value t217181[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90648, undefined, t217181, uint32_t(1)); }), Value(double(i32(e_90661) & i32(1.0)))}; call(G.lounger_3480, undefined, t217180, uint32_t(4)); });
(void)({ const Value t217182[] = {K2_90644, P15_90647, Value((14.4 + (e_90661 * 3.4))), Value(2.3), ({ const Value t217183[] = {({ Value t217184 = G.SHADE_3441; element(t217184, e_90661); })}; call(mat5_90648, undefined, t217183, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3481, undefined, t217182, uint32_t(6)); });
}
} }
}
return undefined;
}
// species 114598
Value w14979(const Call& c) { (void)c;     Value r4_90719 = c[0]; 
return (less(r4_90719, Value(0.36), 0) ? listed({TX(2241), Value(6.0), Value(11.0)}) : (less(r4_90719, Value(0.7), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90719, Value(0.86), 0) ? listed({TX(2285), Value(2.0), Value(4.0)}) : listed({TX(2249), Value(5.0), Value(8.0)}))));
}
// species 114713
Value w14988(const Call& c) { (void)c;     Value r4_90728 = c[0]; 
return (less(r4_90728, Value(0.4), 0) ? listed({TX(2241), Value(7.0), Value(12.0)}) : (less(r4_90728, Value(0.6), 0) ? listed({TX(2243), Value(8.0), Value(12.0)}) : (less(r4_90728, Value(0.8), 0) ? listed({TX(2285), Value(2.0), Value(4.0)}) : listed({TX(2249), Value(5.0), Value(9.0)}))));
}
// disc 115834
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90971 = c[0]; Value y_90972 = c[1]; Value r4_90973 = c[2]; Value v_90974 = c[3]; Value t217600 = c[4]; if (t217600.undef()) t217600 = Value(0.0); Value s2_90975 = t217600; 
const Value t217601 = self; needObject(t217601); Value c2_90976 = get(t217601, NM(186), SITE(136847));
(void)({ const Value t217602 = c2_90976; invoke(t217602, NM(119), SITE(136848), nullptr, uint32_t(0)); });
(void)({ const Value t217603 = c2_90976; ({ const Value t217604[] = {x_90971, y_90972, r4_90973, Value(0.0), Value(G.TAU47_3644)}; invoke(t217603, NM(275), SITE(136849), t217604, uint32_t(5)); }); });
(void)({ const Value t217609 = (!truthy(({ const Value t217607 = global(NM(122), SITE(136851)); ({ const Value t217608[] = {v_90974}; invoke(t217607, NM(773), SITE(136852), t217608, uint32_t(1)); }); })) ? v_90974 : ({ const Value t217605 = self; ({ const Value t217606[] = {v_90974}; invoke(t217605, NM(779), SITE(136850), t217606, uint32_t(1)); }); })); set(c2_90976, NM(27), t217609, SITE(136853)); t217609; });
(void)({ const Value t217610 = c2_90976; invoke(t217610, NM(204), SITE(136854), nullptr, uint32_t(0)); });
if (truthy(s2_90975)) {
{
(void)({ const Value t217611 = self; ({ const Value t217612[] = {s2_90975}; invoke(t217611, NM(190), SITE(136855), t217612, uint32_t(1)); }); });
(void)({ const Value t217613 = c2_90976; invoke(t217613, NM(291), SITE(136856), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 116303
Value f15135(Value i_91316, Value sd_91307) { Globals& G = *now_; 
return ({ const Value t218226[] = {sd_91307, Value(60.0), i_91316}; call(G.hash_268, undefined, t218226, uint32_t(3)); });
}
// market 116492
Value w15149(const Call& c) { (void)c;     Value r4_91423 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91423))));
}
// ground 117838
Value w15268(const Call& c) { (void)c;      
return Value((-0.3));
}
// wood 122134
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value d_93057 = c[0]; 
return ({ const Value t222547[] = {d_93057, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3920, undefined, t222547, uint32_t(5)); });
}
// at19 122529
Value w15582(const Call& c) { (void)c;   const Value P15_93425 = c.fn->held_()[0]; const Value a2_93426 = c.fn->held_()[1]; const Value h4_93427 = c.fn->held_()[2]; const Value w_93432 = c.fn->held_()[3]; const Value y02_93431 = c.fn->held_()[4];  const Value t223224 = listOf(c[0]); Value x_93439 = element(t223224, 0.0); Value y_93440 = element(t223224, 1.0); 
return listed({({ const Value t223225 = P15_93425; ({ const Value t223226[] = {add(a2_93426, Value(((num(x_93439) * num(h4_93427)) * num(w_93432))))}; invoke(t223225, NM(481), SITE(139934), t223226, uint32_t(1)); }); }), ({ const Value t223227 = P15_93425; ({ const Value t223228[] = {add(y02_93431, Value((num(y_93440) * num(h4_93427))))}; invoke(t223227, NM(485), SITE(139935), t223228, uint32_t(1)); }); })});
}
// park3 124544
Value w15664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93832 = c[0]; Value X_93833 = c[1]; Value z_93834 = c[2]; Value k_93835 = c[3]; Value dir_93836 = c[4]; Value seed2_93837 = c[5]; 
Value P15_93838 = get(get(get(get(K2_93832, NM(515), SITE(140229)), NM(104), SITE(140230)), NM(843), SITE(140231)), NM(193), SITE(140232)); Value H7_93839 = (less(z_93834, Value(52.0), 0) ? get(get(K2_93832, NM(515), SITE(140233)), NM(42), SITE(140234)) : Value(function(w15665, "", 1, {K2_93832, z_93834}, 2)));
(void)({ const Value t223830 = K2_93832; ({ const Value t223831[] = {made(SHAPE(564), {k_93835, add(Value(900.0), ({ const Value t223832[] = {seed2_93837, Value(500.0)}; call(G.mod2_3982, undefined, t223832, uint32_t(2)); })), X_93833, dir_93836, Value(0.0), ({ const Value t223837 = ({ const Value t223836 = ({ Value t223834; t223834 = ({ const Value t223835 = get(get(get(K2_93832, NM(515), SITE(140235)), NM(104), SITE(140236)), NM(3375), SITE(140237)); if (t223835.none()) goto L223833; element(t223835, k_93835); }); L223833: t223834; }); truthy(t223836) ? t223836 : element(made(SHAPE(2212), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93835); }); truthy(t223837) ? t223837 : Value(4.4); }), element(P15_93838, ({ const Value t223838[] = {Value((num(seed2_93837) * 7.0)), lengthOf(P15_93838, SITE(140238))}; call(G.mod2_3982, undefined, t223838, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93834, H7_93839}; invoke(t223830, NM(1604), SITE(140239), t223831, uint32_t(3)); }); });
return undefined;
}
// anglers 127117
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95191 = c[0]; Value q2_95192 = c[1]; Value T6_95193 = c[2]; 
if ((less(({ const Value t227759 = get(K2_95191, NM(104), SITE(142377)); ({ const Value t227760[] = {add(get(q2_95192, NM(103), SITE(142378)), Value(4.0)), Value(70.0)}; invoke(t227759, NM(81), SITE(142379), t227760, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t227761 = get(K2_95191, NM(104), SITE(142380)); ({ const Value t227762[] = {add(get(q2_95192, NM(103), SITE(142381)), Value(4.0)), Value(96.0)}; invoke(t227761, NM(81), SITE(142382), t227762, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_95194 = (1.0 + double(i32((num(({ const Value t227763 = T6_95193; ({ const Value t227764[] = {Value(1.0)}; invoke(t227763, NM(61), SITE(142383), t227764, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_95195 = ({ const Value t227765[] = {K2_95191, T6_95193}; call(G.at11_4075, undefined, t227765, uint32_t(2)); });
{ double j_95196 = 0.0;
for (; (j_95196 < n3_95194); (j_95196 = (j_95196 + 1.0))) {
{
(void)({ const Value t227767 = K2_95191; ({ const Value t227768[] = {({ Value t227769 = get(q2_95192, NM(103), SITE(142384)); add(t227769, Value((j_95196 * 3.0))); }), get(q2_95192, NM(522), SITE(142385)), ({ Obj* t227770 = object(6); copyInto(t227770, ({ const Value t227771 = K2_95191; ({ const Value t227772[] = {({ Value t227773 = get(q2_95192, NM(532), SITE(142386)); add(t227773, Value(j_95196)); })}; invoke(t227771, NM(578), SITE(142387), t227772, uint32_t(1)); }); })); t227770->put(NM(361), TX(1324)); t227770->put(NM(818), TX(1388)); t227770->put(NM(370), Value(1.0)); t227770->put(NM(297), Value(2.0)); t227770->put(NM(597), TX(13792)); Value{t227770}; })}; invoke(t227767, NM(579), SITE(142388), t227768, uint32_t(3)); }); });
double w_95197 = (0.08 * std::sin(({ double t227774 = (num(get(K2_95191, NM(507), SITE(142389))) * 0.9); (t227774 + j_95196); })));
(void)({ const Value t227775 = P15_95195; ({ const Value t227776[] = {listed({listed({Value(((j_95196 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_95196 * 3.0) + 1.6)), Value(2.6), Value(((j_95196 * 3.0) + 3.4)), Value((2.9 + w_95197))})}), null, get(T6_95193, NM(190), SITE(142390))}; invoke(t227775, NM(722), SITE(142391), t227776, uint32_t(3)); }); });
(void)({ const Value t227777 = P15_95195; ({ const Value t227778[] = {listed({listed({listed({Value(((j_95196 * 3.0) + 3.4)), Value((2.9 + w_95197))}), listed({Value(((j_95196 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_95193, NM(190), SITE(142392)), Value(0.5)}; invoke(t227777, NM(210), SITE(142393), t227778, uint32_t(3)); }); });
(void)({ const Value t227779 = P15_95195; ({ const Value t227780[] = {Value(((j_95196 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t227782 = ({ const Value t227781[] = {K2_95191}; call(G.near6_3195, undefined, t227781, uint32_t(1)); }); ({ const Value t227783[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t227782, undefined, t227783, uint32_t(1)); }); })}; invoke(t227779, NM(488), SITE(142394), t227780, uint32_t(5)); }); });
}
} }
return undefined;
}
// bloom2 127460
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95455 = c[0]; Value q2_95456 = c[1]; Value T6_95457 = c[2]; Value col_95458 = c[3]; Value a2_95459 = c[4]; Value h4_95460 = c[5]; 
Value P15_95461 = ({ const Value t228471[] = {K2_95455, T6_95457}; call(G.at11_4075, undefined, t228471, uint32_t(2)); }); Value f3_95462 = ({ const Value t228472[] = {K2_95455}; call(G.near6_3195, undefined, t228472, uint32_t(1)); }); double n3_95463 = 60.0; Value l_95464 = Value(array());
{ double e_95465 = 0.0;
for (; (e_95465 < n3_95463); (e_95465 = (e_95465 + 1.0))) {
{
double x_95466 = ((-10.0) + ((20.0 * num(({ double t228475 = e_95465; add(Value(t228475), ({ const Value t228474[] = {get(q2_95456, NM(532), SITE(142750)), Value(e_95465)}; call(G.hash_268, undefined, t228474, uint32_t(2)); })); }))) / n3_95463));
(void)({ const Value t228476 = l_95464; ({ const Value t228477[] = {listed({listed({Value(x_95466), Value(0.0)}), listed({Value((x_95466 + (0.05 * std::sin(({ double t228478 = (num(get(K2_95455, NM(507), SITE(142751))) * 1.4); (t228478 + e_95465); }))))), Value((num(h4_95460) * (0.6 + (0.4 * num(({ const Value t228479[] = {get(q2_95456, NM(532), SITE(142752)), Value(e_95465), Value(2.0)}; call(G.hash_268, undefined, t228479, uint32_t(3)); }))))))})})}; invoke(t228476, NM(2), SITE(142753), t228477, uint32_t(1)); }); });
}
} }
(void)({ const Value t228480 = P15_95461; ({ const Value t228481[] = {l_95464, ({ const Value t228482[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95462, undefined, t228482, uint32_t(1)); }), Value(1.0)}; invoke(t228480, NM(210), SITE(142754), t228481, uint32_t(3)); }); });
if (less(a2_95459, Value(0.05), 1)) {
{
const Value t228483 = K2_95455; needObject(t228483); Value c2_95467 = get(t228483, NM(186), SITE(142755));
(void)({ const Value t228490 = ({ const Value t228484 = K2_95455; ({ const Value t228485[] = {({ const Value t228486 = K2_95455; ({ const Value t228487[] = {({ const Value t228488 = get(K2_95455, NM(207), SITE(142756)); ({ const Value t228489[] = {col_95458}; invoke(t228488, NM(193), SITE(142757), t228489, uint32_t(1)); }); }), get(get(K2_95455, NM(207), SITE(142758)), NM(104), SITE(142759)), Value(0.12)}; invoke(t228486, NM(480), SITE(142760), t228487, uint32_t(3)); }); }), a2_95459}; invoke(t228484, NM(479), SITE(142761), t228485, uint32_t(2)); }); }); set(c2_95467, NM(27), t228490, SITE(142762)); t228490; });
(void)({ const Value t228491 = c2_95467; invoke(t228491, NM(119), SITE(142763), nullptr, uint32_t(0)); });
for (Walk t228492(l_95464); t228492.next();) { const Value t228493 = listOf(t228492.now()); const Value t228494 = listOf(element(t228493, 1.0)); Value x_95468 = element(t228494, 0.0); Value y_95469 = element(t228494, 1.0);
{
double d_95470 = Jmax(0.8, (0.055 * num(get(P15_95461, NM(302), SITE(142764))))); Value v_95471 = ({ const Value t228495[] = {Value(double(i32((num(x_95468) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3982, undefined, t228495, uint32_t(2)); });
{ double e_95472 = 0.0;
for (; (e_95472 < 4.0); (e_95472 = (e_95472 + 1.0))) {
{
Value X_95473 = ({ const Value t228497 = P15_95461; ({ const Value t228498[] = {add(x_95468, Value((0.1 * ((num(({ const Value t228499[] = {add(Value((e_95472 * 3.0)), v_95471), Value(5.0)}; call(G.mod2_3982, undefined, t228499, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t228497, NM(481), SITE(142765), t228498, uint32_t(1)); }); }); Value Y_95474 = ({ const Value t228500 = P15_95461; ({ const Value t228501[] = {Value((num(y_95469) - (e_95472 * 0.07)))}; invoke(t228500, NM(485), SITE(142766), t228501, uint32_t(1)); }); });
(void)({ const Value t228502 = c2_95467; ({ const Value t228503[] = {add(X_95473, Value(d_95470)), Y_95474}; invoke(t228502, NM(326), SITE(142767), t228503, uint32_t(2)); }); });
(void)({ const Value t228504 = c2_95467; ({ const Value t228505[] = {X_95473, Y_95474, Value(d_95470), Value(0.0), Value(7.0)}; invoke(t228504, NM(275), SITE(142768), t228505, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t228506 = c2_95467; invoke(t228506, NM(204), SITE(142769), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// N35 127893
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95595 = c[0]; Value k_95596 = c[1]; Value X_95597 = c[2]; Value a2_95598 = c[3]; Value b_95599 = c[4]; Value c2_95600 = c[5]; 
return Value(({ double t228765 = ({ double t228763 = (num(({ const Value t228761[] = {sd_95595, k_95596, Value((num(X_95597) / num(a2_95598)))}; call(G.noise_269, undefined, t228761, uint32_t(3)); })) * 0.6); (t228763 + (num(({ const Value t228762[] = {sd_95595, add(k_95596, Value(40.0)), Value((num(X_95597) / num(b_95599)))}; call(G.noise_269, undefined, t228762, uint32_t(3)); })) * 0.27)); }); (t228765 + (num(({ const Value t228764[] = {sd_95595, add(k_95596, Value(80.0)), Value((num(X_95597) / num(c2_95600)))}; call(G.noise_269, undefined, t228764, uint32_t(3)); })) * 0.13)); }));
}
// bow2 128944
Value w16009(const Call& c) { (void)c;     Value p_95920 = c[0]; Value o_95921 = c[1]; 
Value k_95922 = (less(o_95921, Value(0.0), 0) ? get(p_95920, NM(1859), SITE(143251)) : get(p_95920, NM(1503), SITE(143252))); double d_95923 = std::fabs(num(o_95921));
if ((!less(k_95922, Value(0.00002), 1) || (d_95923 < 60.0))) {
return o_95921;
}
double R6_95924 = ((0.9 / num(k_95922)) - 60.0);
return Value((Jsign(num(o_95921)) * (60.0 + (R6_95924 * std::tanh(((d_95923 - 60.0) / R6_95924))))));
}
// function 129720
Value w16081(const Call& c) { (void)c;   const Value X_96198 = c.fn->held_()[0];  Value b_96199 = c[0]; 
return Value((less(X_96198, get(b_96199, NM(103), SITE(143675)), 1) && less(X_96198, get(b_96199, NM(101), SITE(143676)), 0)));
}
// reel 133501
Value w16321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97679 = c[0]; Value d_97680 = c[1]; Value t232086 = c[2]; if (t232086.undef()) t232086 = Value(0.0); Value turn8_97681 = t232086; 
Value i0_97682 = lengthOf(get(self, NM(116), SITE(144900)), SITE(144901));
(void)({ const Value t232087 = self; ({ const Value t232088[] = {X_97679, d_97680}; invoke(t232087, NM(81), SITE(144902), t232088, uint32_t(2)); }); });
for (Walk t232089(listed({d_97680, add(d_97680, Value(0.62))})); t232089.next();) { Value e_97683 = t232089.now();
{
(void)({ const Value t232090 = self; ({ const Value t232091[] = {add(X_97679, Value(0.62)), Value(0.62), Value(0.62), e_97683, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t232090, NM(349), SITE(144903), t232091, uint32_t(5)); }); });
(void)({ const Value t232092 = self; ({ const Value t232093[] = {add(X_97679, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97683) - 0.02)), get(G.C2_4392, NM(65), SITE(144904))}; invoke(t232092, NM(349), SITE(144905), t232093, uint32_t(5)); }); });
}
}
(void)({ const Value t232094 = self; ({ const Value t232095[] = {add(X_97679, Value(0.27)), add(X_97679, Value(0.97)), add(d_97680, Value(0.05)), add(d_97680, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t232094, NM(488), SITE(144906), t232095, uint32_t(7)); }); });
(void)({ const Value t232096 = self; ({ const Value t232097[] = {add(X_97679, Value(0.02)), d_97680, add(d_97680, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t232096, NM(271), SITE(144907), t232097, uint32_t(6)); }); });
if (truthy(turn8_97681)) {
(void)({ const Value t232098 = self; ({ const Value t232099[] = {i0_97682, add(X_97679, Value(0.6)), add(d_97680, Value(0.3)), turn8_97681}; invoke(t232098, NM(610), SITE(144908), t232099, uint32_t(4)); }); });
}
return undefined;
}
// tar4 135511
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value i_98375 = c[0]; Value s2_98376 = c[1]; 
double d_98377 = (num(s2_98376) - num(get(i_98375, NM(103), SITE(145920))));
return Value(({ double t234060 = (30.0 - num(({ const Value t234058[] = {Value(d_98377)}; call(G.verge_1754, undefined, t234058, uint32_t(1)); }))); (t234060 + (equal(get(i_98375, NM(83), SITE(145921)), TX(54)) ? (5.4 * num(({ const Value t234059[] = {Value(d_98377)}; call(G.bay3_4462, undefined, t234059, uint32_t(1)); }))) : 0.0)); }));
}
// bar4 136634
Value f16608(double d0_99209, double d1_99210, double x02_99211, Value x12_99212, Value col_99213, double y_99214, Value F6_99122, Value g_99186, Value L5_99121, Value pt_99123) { 
Value p_99215 = ({ const Value t235484[] = {add(g_99186, Value(d0_99209))}; call(F6_99122, undefined, t235484, uint32_t(1)); }); Value r4_99216 = ({ const Value t235485[] = {add(g_99186, Value(d1_99210))}; call(F6_99122, undefined, t235485, uint32_t(1)); });
(void)({ const Value t235486 = L5_99121; ({ const Value t235487[] = {({ const Value t235488[] = {p_99215, Value(x02_99211), Value(y_99214)}; call(pt_99123, undefined, t235488, uint32_t(3)); }), ({ const Value t235489[] = {p_99215, x12_99212, Value(y_99214)}; call(pt_99123, undefined, t235489, uint32_t(3)); }), ({ const Value t235490[] = {r4_99216, x12_99212, Value(y_99214)}; call(pt_99123, undefined, t235490, uint32_t(3)); }), ({ const Value t235491[] = {r4_99216, Value(x02_99211), Value(y_99214)}; call(pt_99123, undefined, t235491, uint32_t(3)); }), col_99213, Value(18.0)}; invoke(t235486, NM(767), SITE(146775), t235487, uint32_t(6)); }); });
return undefined;
}
// function 136677
Value w16617(const Call& c) { Globals& G = *now_; (void)c;   const Value d_99233 = c.fn->held_()[0];  Value side8_99276 = c[0]; Value s2_99277 = c[1]; Value z_99278 = c[2]; 
double h4_99279 = f16615(s2_99277, d_99233); Value c2_99280 = (less(side8_99276, Value(0.0), 0) ? get(d_99233, NM(1753), SITE(146839)) : Value((63.7 - num(get(d_99233, NM(1753), SITE(146840))))));
return ({ const Value t235577[] = {z_99278, Value((num(c2_99280) - h4_99279)), add(c2_99280, Value(h4_99279))}; call(G.clamp4_264, undefined, t235577, uint32_t(3)); });
}
// function 136858
Value w16678(const Call& c) { (void)c;   const Value h4_99546 = c.fn->held_()[0];  Value s2_99556 = c[0]; 
return Value((less(s2_99556, add(get(h4_99546, NM(60), SITE(147065)), Value(12.0)), 1) && less(s2_99556, Value((num(get(h4_99546, NM(129), SITE(147066))) - 12.0)), 0)));
}
// function 136894
Value w16696(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99608 = c[0]; 
return Value((num(({ const Value t235945[] = {f3_99608}; call(o_99604, undefined, t235945, uint32_t(1)); })) - 1.15));
}
// function 136899
Value w16701(const Call& c) { (void)c;   const Value h4_99614 = c.fn->held_()[0];  Value s2_99623 = c[0]; 
return Value((less(s2_99623, add(get(h4_99614, NM(60), SITE(147107)), Value(8.0)), 1) && less(s2_99623, Value((num(get(h4_99614, NM(129), SITE(147108))) - 8.0)), 0)));
}
// P15 136913
Value f16705(Value e_99652, double r4_99653, double u_99654, Value pt_99640, Value f3_99648, Value o_99649) { 
Value p_99655 = ({ const Value t236002[] = {f3_99648, add(o_99649, Value(((std::sin(num(e_99652)) * r4_99653) * 0.5))), Value(u_99654)}; call(pt_99640, undefined, t236002, uint32_t(3)); }); double d_99656 = (std::cos(num(e_99652)) * r4_99653);
return listed({({ Value t236003 = element(p_99655, 0.0); add(t236003, Value((num(get(f3_99648, NM(126), SITE(147134))) * d_99656))); }), element(p_99655, 1.0), Value(({ Value t236004 = element(p_99655, 2.0); (num(t236004) - (num(get(f3_99648, NM(186), SITE(147135))) * d_99656)); }))});
}
// barrier 138801
Value w16831(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8165;
}
// clear 139218
Value w16871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237007 = get(self, NM(863), SITE(148051)); ({ const Value t237008[] = {Value(0.0)}; invoke(t237007, NM(204), SITE(148052), t237008, uint32_t(1)); }); });
(void)({ const Value t237009 = get(self, NM(1204), SITE(148053)); ({ const Value t237010[] = {Value(0.0)}; invoke(t237009, NM(204), SITE(148054), t237010, uint32_t(1)); }); });
(void)({ const Value t237011 = get(self, NM(365), SITE(148055)); ({ const Value t237012[] = {Value(0.0)}; invoke(t237011, NM(204), SITE(148056), t237012, uint32_t(1)); }); });
(void)({ const double t237015 = ({ const double t237014 = ({ const double t237013 = 0.0; set(self, NM(3460), Value(t237013), SITE(148057)); t237013; }); set(self, NM(3461), Value(t237014), SITE(148058)); t237014; }); set(self, NM(2790), Value(t237015), SITE(148059)); t237015; });
(void)({ const Value t237016 = get(self, NM(808), SITE(148060)); ({ const Value t237017[] = {Value(0.0)}; invoke(t237016, NM(204), SITE(148061), t237017, uint32_t(1)); }); });
return undefined;
}
// lowOf 141296
Value w16962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100626 = c[0]; 
Value M7_100627 = ({ const Value t237953 = self; Value t237952 = get(t237953, NM(1374), SITE(148725)); if (t237952.none()) { t237952 = construct(global(NM(653), SITE(148727)), nullptr, uint32_t(0)); set(t237953, NM(1374), t237952, SITE(148726)); } t237952; });
Value v_100628 = ({ const Value t237954 = M7_100627; ({ const Value t237955[] = {s2_100626}; invoke(t237954, NM(75), SITE(148728), t237955, uint32_t(1)); }); });
if (({ Value t237956 = v_100628; equal(t237956, ({ 0.0; undefined; })); })) {
{
(void)(v_100628 = Value(1000000000.0));
{ double e_100629 = (-2400.0);
for (; (e_100629 <= 6400.0); (void)(e_100629 = (e_100629 + 400.0))) {
(void)(v_100628 = Value(({ Value t237960 = v_100628; Jmin(num(t237960), num(({ const Value t237958 = get(self, NM(4), SITE(148729)); ({ const Value t237959[] = {add(s2_100626, Value(e_100629))}; invoke(t237958, NM(42), SITE(148730), t237959, uint32_t(1)); }); }))); })));
} }
(void)(v_100628 = Value((num(v_100628) - 40.0)));
if (less(get(M7_100627, NM(111), SITE(148731)), Value(600.0), 1)) {
(void)({ const Value t237961 = M7_100627; invoke(t237961, NM(478), SITE(148732), nullptr, uint32_t(0)); });
}
(void)({ const Value t237962 = M7_100627; ({ const Value t237963[] = {s2_100626, v_100628}; invoke(t237962, NM(76), SITE(148733), t237963, uint32_t(2)); }); });
}
}
return v_100628;
}
// calm 141396
Value w16972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100708 = c[0]; Value side8_100709 = c[1]; Value o_100710 = c[2]; Value z_100711 = c[3]; 
return ({ const Value t238101 = self; ({ const Value t238102[] = {p_100708, side8_100709, o_100710, z_100711}; invoke(t238101, NM(1528), SITE(148827), t238102, uint32_t(4)); }); });
}
// one11 141750
Value f17014(Value R6_101048, Value m3_101049, Value side8_101039, Value w_101040, Value X_101036, Value z_101037, Value h4_101038, Box* k_101046) { Globals& G = *now_; 
Value F6_101050 = get(R6_101048, NM(138), SITE(149311));
if ((!truthy(F6_101050) || less(m3_101049, Value(0.01), 0))) {
return undefined;
}
double S44_101051 = ((num(side8_101039) * 40.0) + 760.0); Value g_101052 = ({ const Value t238743[] = {get(w_101040, NM(516), SITE(149312)), Value((S44_101051 + 10.0)), Value(({ double t238744 = (num(X_101036) / (90.0 + (num(z_101037) * 0.22))); (t238744 + (num(z_101037) / 700.0)); }))}; call(G.noise_269, undefined, t238743, uint32_t(3)); }); double more8_101053 = (Jmax(0.0, (num(({ const Value t238745 = get(R6_101048, NM(1118), SITE(149313)); truthy(t238745) ? t238745 : Value(0.0); })) - 0.5)) * 1.2); double lo_101054 = ({ Value t238752 = ({ Value t238748 = element(F6_101050, 0.0); add(t238748, Value((46.0 * num(({ const Value t238746[] = {get(w_101040, NM(516), SITE(149314)), Value((S44_101051 + 14.0)), Value(({ double t238747 = (num(X_101036) / 90.0); (t238747 + (num(z_101037) / 160.0)); }))}; call(G.noise_269, undefined, t238746, uint32_t(3)); }))))); }); Jmax(num(t238752), num(({ Value t238751 = add(({ const Value t238749 = w_101040; ({ const Value t238750[] = {X_101036}; invoke(t238749, NM(42), SITE(149315), t238750, uint32_t(1)); }); }), Value(10.0)); add(t238751, Value((50.0 * num(g_101052)))); }))); }); Value hi_101055 = ({ Value t238754 = element(F6_101050, 1.0); add(t238754, Value((110.0 * num(({ const Value t238753[] = {get(w_101040, NM(516), SITE(149316)), Value(S44_101051), Value((num(X_101036) / 220.0))}; call(G.noise_269, undefined, t238753, uint32_t(3)); }))))); });
(void)(k_101046->v = ({ Value t238760 = k_101046->v; add(t238760, Value(({ double t238759 = ({ double t238757 = (num(m3_101049) * num(({ const Value t238755[] = {h4_101038, Value(lo_101054), Value((lo_101054 + 9.0))}; call(G.ease_267, undefined, t238755, uint32_t(3)); }))); (t238757 * (1.0 - num(({ const Value t238756[] = {h4_101038, Value((num(hi_101055) - 30.0)), add(hi_101055, Value(10.0))}; call(G.ease_267, undefined, t238756, uint32_t(3)); })))); }); (t238759 * (1.0 - num(({ const Value t238758[] = {g_101052, Value((0.1 + more8_101053)), Value((0.4 + more8_101053))}; call(G.ease_267, undefined, t238758, uint32_t(3)); })))); }))); }));
return undefined;
}
// get 141939
Value f17054(Value s2_101252, Value K2_101244, Value line10_101128, Value span7_101172, Value fine2_101103, Value D11_101102, Value side8_101171) { 
Value l_101253 = ({ const Value t239446 = K2_101244; ({ const Value t239447[] = {f17051(s2_101252, fine2_101103, D11_101102, side8_101171)}; invoke(t239446, NM(75), SITE(149978), t239447, uint32_t(1)); }); });
if (!truthy(l_101253)) {
{
Value p_101254 = ({ const Value t239448[] = {s2_101252}; call(line10_101128, undefined, t239448, uint32_t(1)); });
(void)({ const Value t239449 = K2_101244; ({ const Value t239450[] = {f17051(s2_101252, fine2_101103, D11_101102, side8_101171), (l_101253 = ({ const Value t239452 = ({ const Value t239451[] = {p_101254}; call(span7_101172, undefined, t239451, uint32_t(1)); }); ({ const Value t239453[] = {Value(function(w17055, "", 1, {}, 2))}; invoke(t239452, NM(16), SITE(149979), t239453, uint32_t(1)); }); }))}; invoke(t239449, NM(76), SITE(149980), t239450, uint32_t(2)); }); });
}
}
return l_101253;
}
// function 142118
Value w17086(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101384 = c[0]; 
return Value(({ double t239499 = std::fabs((num(X2_101379) - num(get(q2_101384, NM(103), SITE(150038))))); less(Value(t239499), add(Value(120.0), r4_101380), 0); }));
}
// o 142473
Value w17158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101704 = c.fn->held_()[0]; const Value side8_101687 = c.fn->held_()[1];  Value p_101715 = c[0]; 
double u_101716 = 0.0;
for (Walk t240202(to2_101704); t240202.next();) { Value i_101717 = t240202.now();
(void)(u_101716 = ({ double t240208 = u_101716; Jmax(t240208, (1.0 - num(({ const Value t240203[] = {Value((({ Value t240207 = get(p_101715, NM(103), SITE(150621)); less(t240207, get(i_101717, NM(103), SITE(150622)), 0); }) ? ({ Value t240204 = get(i_101717, NM(103), SITE(150615)); (num(t240204) - num(get(p_101715, NM(103), SITE(150616)))); }) : (({ Value t240206 = get(p_101715, NM(103), SITE(150619)); less(t240206, get(i_101717, NM(101), SITE(150620)), 1); }) ? ({ Value t240205 = get(p_101715, NM(103), SITE(150617)); (num(t240205) - num(get(i_101717, NM(101), SITE(150618)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t240203, uint32_t(3)); })))); }));
}
return Value((num(side8_101687) * num(({ Value t240215 = (less(side8_101687, Value(0.0), 0) ? get(p_101715, NM(768), SITE(150623)) : get(p_101715, NM(770), SITE(150624))); add(t240215, ({ const Value t240209[] = {({ const Value t240210[] = {({ const Value t240212 = p_101715; Value t240211 = get(t240212, NM(779), SITE(150625)); if (!truthy(t240211)) { t240211 = ({ const Value t240213 = get(self, NM(4), SITE(150627)); ({ const Value t240214[] = {get(p_101715, NM(103), SITE(150628))}; invoke(t240213, NM(661), SITE(150629), t240214, uint32_t(1)); }); }); set(t240212, NM(779), t240211, SITE(150626)); } t240211; }), side8_101687}; call(G.railOff_1512, undefined, t240210, uint32_t(2)); }), Value(0.24), Value(u_101716)}; call(G.mix3_265, undefined, t240209, uint32_t(3)); })); }))));
}
// function 142486
Value w17162(const Call& c) { (void)c;   Box* X_101726 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101728 = c[0]; 
return ({ const Value t240229 = ({ const Value t240227 = get(q2_101728, NM(1143), SITE(150638)); !truthy(t240227) ? t240227 : Value(({ Value t240226 = add(X_101726->v, Value(2.6)); less(t240226, get(q2_101728, NM(60), SITE(150639)), 1); })); }); !truthy(t240229) ? t240229 : Value(({ double t240228 = (num(X_101726->v) - 0.9); less(Value(t240228), get(q2_101728, NM(129), SITE(150640)), 0); })); });
}
// lifeOf 143501
Value w17291(const Call& c) { Globals& G = *now_; (void)c;     Value p_102681 = c[0]; 
return Value(({ Value t242112 = ({ const Value t242110[] = {Value((num(p_102681) / 0.16))}; call(G.soft7_4743, undefined, t242110, uint32_t(1)); }); (num(t242112) * num(({ const Value t242111[] = {Value(((1.0 - num(p_102681)) / 0.2))}; call(G.soft7_4743, undefined, t242111, uint32_t(1)); }))); }));
}
// quad 145431
Value w17390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103095 = c[0]; Value n3_103096 = c[1]; Value col_103097 = c[2]; Value uv_103098 = c[3]; 
if (!truthy(({ const Value t243167 = global(NM(122), SITE(153663)); ({ const Value t243168[] = {element(n3_103096, 0.0)}; invoke(t243167, NM(773), SITE(153664), t243168, uint32_t(1)); }); }))) {
(void)(n3_103096 = listed({n3_103096, n3_103096, n3_103096, n3_103096}));
}

(void)({ const Value t243169 = self; ({ const Value t243170[] = {f17391(p_103095), f17391(n3_103096), col_103097, f17391(uv_103098)}; invoke(t243169, NM(3566), SITE(153665), t243170, uint32_t(4)); }); });
(void)({ const Value t243171 = self; ({ const Value t243172[] = {f17392(p_103095), f17392(n3_103096), col_103097, f17392(uv_103098)}; invoke(t243171, NM(3566), SITE(153666), t243172, uint32_t(4)); }); });
return undefined;
}
// done 146153
Value w17488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103446 = c[0]; Value t244071 = c[1]; if (t244071.undef()) t244071 = Value(260.0); Value far8_103447 = t244071; 
{ double k_103448 = std::floor(((num(s2_103446) - 30.0) / 100.0));
for (; ({ double t244073 = k_103448; (t244073 < std::floor((num(add(s2_103446, far8_103447)) / 100.0))); }); (k_103448 = (k_103448 + 1.0))) {
{
Value q2_103449 = ({ const Value t244074 = get(self, NM(450), SITE(154508)); ({ const Value t244075[] = {Value(k_103448)}; invoke(t244074, NM(75), SITE(154509), t244075, uint32_t(1)); }); });
if (!truthy(q2_103449)) {
return Value(false);
}
double n3_103450 = 0.0;
for (Walk t244076(get(q2_103449, NM(637), SITE(154510))); t244076.next();) { Value i_103451 = t244076.now();
if (!equal(i_103451, ({ 0.0; undefined; }))) {
(n3_103450 = (n3_103450 + 1.0));
}
}
if (({ double t244078 = n3_103450; less(Value(t244078), ({ const Value t244077 = get(q2_103449, NM(126), SITE(154511)); truthy(t244077) ? t244077 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// add11 146383
Value w17525(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103547 = c.fn->held_()[0]; const Value T6_103550 = c.fn->held_()[1]; const Value w_103552 = c.fn->held_()[2]; const Value eye5_103551 = c.fn->held_()[3]; const Value A3_103545 = c.fn->held_()[4]; const Value l_103553 = c.fn->held_()[5];  Value id_103560 = c[0]; Value X_103561 = c[1]; Value z_103562 = c[2]; Value wide4_103563 = c[3]; Value up6_103564 = c[4]; Value down5_103565 = c[5]; Value paint4_103566 = c[6]; Value still13_103567 = c[7]; 
double d2_103568 = (num(X_103561) - num(s2_103547));
if (((d2_103568 < (-5.0)) || (d2_103568 > G.FAR10_4825))) {
return undefined;
}
Value q2_103569 = ({ const Value t244376 = get(self, NM(779), SITE(154790)); ({ const Value t244377[] = {id_103560}; invoke(t244376, NM(75), SITE(154791), t244377, uint32_t(1)); }); });
if (!truthy(q2_103569)) {
(void)({ const Value t244378 = get(self, NM(779), SITE(154792)); ({ const Value t244379[] = {id_103560, (q2_103569 = made(SHAPE(2389), {Value(1000000000.0), null, z_103562}))}; invoke(t244378, NM(76), SITE(154793), t244379, uint32_t(2)); }); });
}
(void)({ Value t244381 = q2_103569; ({ const Value t244380 = get(self, NM(126), SITE(154794)); set(t244381, NM(219), t244380, SITE(154795)); t244380; }); });
(void)({ const Value t244382 = X_103561; set(q2_103569, NM(481), t244382, SITE(154796)); t244382; });
if ((std::fabs((num(z_103562) - num(get(q2_103569, NM(522), SITE(154797))))) > 0.004)) {
{
(void)({ Value t244384 = q2_103569; ({ const double t244383 = (less(z_103562, get(q2_103569, NM(522), SITE(154798)), 1) ? (-1.0) : 1.0); set(t244384, NM(428), Value(t244383), SITE(154799)); t244383; }); });
(void)({ const Value t244385 = z_103562; set(q2_103569, NM(522), t244385, SITE(154800)); t244385; });
}
}
Value p_103570 = ({ const Value t244386 = T6_103550; ({ const Value t244387[] = {X_103561, Value((30.0 - num(z_103562)))}; invoke(t244386, NM(1059), SITE(154801), t244387, uint32_t(2)); }); });
(void)({ Value t244389 = q2_103569; ({ const Value t244388 = element(p_103570, 0.0); set(t244389, NM(7), t244388, SITE(154802)); t244388; }); });
(void)({ Value t244393 = q2_103569; ({ const Value t244392 = ({ const Value t244390 = w_103552; ({ const Value t244391[] = {X_103561}; invoke(t244390, NM(42), SITE(154803), t244391, uint32_t(1)); }); }); set(t244393, NM(8), t244392, SITE(154804)); t244392; }); });
(void)({ Value t244395 = q2_103569; ({ const Value t244394 = element(p_103570, 2.0); set(t244395, NM(4), t244394, SITE(154805)); t244394; }); });
(void)({ Value t244400 = q2_103569; ({ const double t244399 = Jmax(3.0, ({ double t244398 = ({ Value t244396 = get(q2_103569, NM(7), SITE(154806)); (num(t244396) - num(element(eye5_103551, 0.0))); }); Jhypot(t244398, ({ Value t244397 = get(q2_103569, NM(4), SITE(154807)); (num(t244397) - num(element(eye5_103551, 2.0))); })); })); set(t244400, NM(57), Value(t244399), SITE(154808)); t244399; }); });
(void)({ const Value t244401 = global(NM(50), SITE(154809)); ({ const Value t244402[] = {q2_103569, made(SHAPE(2390), {wide4_103563, up6_103564, down5_103565, paint4_103566, still13_103567})}; invoke(t244401, NM(55), SITE(154810), t244402, uint32_t(2)); }); });
({ const Value t244403 = q2_103569; const Value t244405 = get(t244403, NM(1245), SITE(154811)); const double t244406 = (num(t244405) + 1.0); set(t244403, NM(1245), Value(t244406), SITE(154812)); t244406; });
(void)({ Value t244409 = q2_103569; ({ const double t244408 = ({ double t244407 = (Jmax(num(up6_103564), num(wide4_103563)) / num(get(q2_103569, NM(57), SITE(154813)))); (t244407 * num(get(get(A3_103545, NM(888), SITE(154814)), NM(42), SITE(154815)))); }); set(t244409, NM(185), Value(t244408), SITE(154816)); t244408; }); });
(void)({ const Value t244410 = l_103553; ({ const Value t244411[] = {q2_103569}; invoke(t244410, NM(2), SITE(154817), t244411, uint32_t(1)); }); });
return q2_103569;
}
// draw 146543
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103653 = c[0]; Value w_103654 = c[1]; Value halls_103655 = c[2]; Value domes2_103656 = c[3]; Value s2_103657 = c[4]; Value time_103658 = c[5]; Value day17_103659 = c[6]; 
(void)({ const Value t244553 = listed({({ const Value t244550[] = {Value(255.0), Value(150.0), Value((num(day17_103659) * 0.75))}; call(G.mix3_265, undefined, t244550, uint32_t(3)); }), ({ const Value t244551[] = {Value(230.0), Value(166.0), Value((num(day17_103659) * 0.75))}; call(G.mix3_265, undefined, t244551, uint32_t(3)); }), ({ const Value t244552[] = {Value(188.0), Value(172.0), Value((num(day17_103659) * 0.75))}; call(G.mix3_265, undefined, t244552, uint32_t(3)); })}); set(self, NM(2962), t244553, SITE(154949)); t244553; });
Value L5_103660 = get(self, NM(207), SITE(154950)); Value T6_103661 = get(A3_103653, NM(1565), SITE(154951)); Value E2_103662 = get(A3_103653, NM(287), SITE(154952));
(void)({ const double t244554 = 0.0; set(L5_103660, NM(126), Value(t244554), SITE(154953)); t244554; });
(void)({ const Value t244555 = Value(array()); set(self, NM(197), t244555, SITE(154954)); t244555; });
for (Walk t244556(({ Arr* t244558 = array(2); spread(t244558, ({ const Value t244559 = halls_103655; ({ const Value t244560[] = {Value(function(w17542, "", 1, {}, 2))}; invoke(t244559, NM(16), SITE(154955), t244560, uint32_t(1)); }); })); spread(t244558, ({ const Value t244561 = domes2_103656; ({ const Value t244562[] = {Value(function(w17543, "", 1, {}, 2))}; invoke(t244561, NM(16), SITE(154956), t244562, uint32_t(1)); }); })); Value{t244558}; })); t244556.next();) { const Value t244557 = listOf(t244556.now()); Value q2_103665 = element(t244557, 0.0); Value hall5_103666 = element(t244557, 1.0);
{
Value a2_103667 = (truthy(hall5_103666) ? get(q2_103665, NM(60), SITE(154957)) : Value(({ Value t244563 = get(q2_103665, NM(331), SITE(154958)); (num(t244563) - num(get(q2_103665, NM(329), SITE(154959)))); }))); Value b_103668 = (truthy(hall5_103666) ? get(q2_103665, NM(129), SITE(154960)) : ({ Value t244564 = get(q2_103665, NM(331), SITE(154961)); add(t244564, get(q2_103665, NM(329), SITE(154962))); }));
if ((less(b_103668, Value((num(s2_103657) - 60.0)), 0) || less(a2_103667, add(s2_103657, Value(2400.0)), 1))) {
continue;
}
for (Walk t244565(listed({Value((-1.0)), Value(1.0)})); t244565.next();) { Value side8_103669 = t244565.now();
{
const Value t244567 = ({ const Value t244566[] = {w_103654, q2_103665, side8_103669}; call(G.linesOf_4503, undefined, t244566, uint32_t(3)); }); needObject(t244567); Value Q6_103670 = get(t244567, NM(1262), SITE(154963)); Value tubes2_103671 = get(t244567, NM(308), SITE(154964)); Value tram2_103672 = get(t244567, NM(1744), SITE(154965)); Value run9_103673 = Value(function(w17544, "run9", 9, {Q6_103670, s2_103657, T6_103661, side8_103669, w_103654, E2_103662, hall5_103666, self}, 2));
for (Walk t244568(tubes2_103671); t244568.next();) { const Value t244569 = t244568.now(); needObject(t244569); Value z_103693 = get(t244569, NM(522), SITE(154966)); Value H7_103694 = get(t244569, NM(552), SITE(154967)); Value many4_103695 = get(t244569, NM(51), SITE(154968));
{
double a0_103696 = ({ Value t244572 = ({ const Value t244570 = Q6_103670; ({ const Value t244571[] = {z_103693}; invoke(t244570, NM(60), SITE(154969), t244571, uint32_t(1)); }); }); Jmax(num(t244572), num((truthy(hall5_103666) ? add(get(q2_103665, NM(60), SITE(154970)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103697 = ({ Value t244575 = ({ const Value t244573 = Q6_103670; ({ const Value t244574[] = {z_103693}; invoke(t244573, NM(129), SITE(154971), t244574, uint32_t(1)); }); }); Jmin(num(t244575), (truthy(hall5_103666) ? (num(get(q2_103665, NM(129), SITE(154972))) - 14.0) : 1000000000.0)); });
for (Walk t244576(({ const Value t244578[] = {Q6_103670, z_103693, time_103658, many4_103695}; call(G.tubesAt_3709, undefined, t244578, uint32_t(4)); })); t244576.next();) { const Value t244577 = t244576.now(); needObject(t244577); Value X_103698 = get(t244577, NM(481), SITE(154973)); Value d_103699 = get(t244577, NM(473), SITE(154974)); Value j_103700 = get(t244577, NM(580), SITE(154975));
(void)({ const Value t244579[] = {G.TUBE2_4831, z_103693, H7_103694, X_103698, d_103699, j_103700, Value(0.0), Value(a0_103696), Value(b0_103697)}; call(run9_103673, undefined, t244579, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t244580 = tram2_103672; !truthy(t244580) ? t244580 : Value(less(side8_103669, Value(0.0), 0)); }))) {
{
Value z_103701 = tram2_103672; double a0_103702 = ({ Value t244583 = ({ const Value t244581 = Q6_103670; ({ const Value t244582[] = {z_103701}; invoke(t244581, NM(60), SITE(154976), t244582, uint32_t(1)); }); }); Jmax(num(t244583), num(add(a2_103667, Value(14.0)))); }); double b0_103703 = ({ Value t244586 = ({ const Value t244584 = Q6_103670; ({ const Value t244585[] = {z_103701}; invoke(t244584, NM(129), SITE(154977), t244585, uint32_t(1)); }); }); Jmin(num(t244586), (num(b_103668) - 14.0)); });
for (Walk t244587(({ const Value t244589[] = {Q6_103670, z_103701, time_103658}; call(G.tramsAt_3708, undefined, t244589, uint32_t(3)); })); t244587.next();) { const Value t244588 = t244587.now(); needObject(t244588); Value X_103704 = get(t244588, NM(481), SITE(154978)); Value d_103705 = get(t244588, NM(473), SITE(154979)); Value j_103706 = get(t244588, NM(580), SITE(154980));
(void)({ const Value t244590[] = {G.TRAM_4832, z_103701, Value(0.15), X_103704, d_103705, j_103706, Value((truthy(j_103706) ? (-G.TRACK2_4504) : G.TRACK2_4504)), Value(a0_103702), Value(b0_103703)}; call(run9_103673, undefined, t244590, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103660, NM(126), SITE(154981));
}
// paint 147251
Value w17607(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_104150 = c.fn->held_()[0]; const Value K2_104143 = c.fn->held_()[1]; const Value a2_104163 = c.fn->held_()[2]; const Value dir_104194 = c.fn->held_()[3]; const Value air_104190 = c.fn->held_()[4]; const Value walk6_104186 = c.fn->held_()[5]; const Value pose4_104187 = c.fn->held_()[6]; const Value q2_104162 = c.fn->held_()[7]; const Value lay5_104174 = c.fn->held_()[8];   
return ({ const Value t245755 = life_104150; ({ const Value t245756[] = {K2_104143, ({ const Value t245757 = global(NM(50), SITE(155902)); ({ const Value t245758[] = {({ const Value t245759 = global(NM(50), SITE(155903)); ({ const Value t245760[] = {({ const Value t245761 = global(NM(50), SITE(155904)); ({ const Value t245762[] = {a2_104163}; invoke(t245761, NM(463), SITE(155905), t245762, uint32_t(1)); }); })}; invoke(t245759, NM(1616), SITE(155906), t245760, uint32_t(1)); }); }), a2_104163, made(SHAPE(2398), {dir_104194, (truthy(air_104190) ? ({ 0.0; undefined; }) : walk6_104186), pose4_104187, ({ const Value t245763 = self; ({ const Value t245764[] = {get(q2_104162, NM(7), SITE(155907)), lay5_104174}; invoke(t245763, NM(489), SITE(155908), t245764, uint32_t(2)); }); })}), (truthy(air_104190) ? made(SHAPE(2399), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t245757, NM(55), SITE(155909), t245758, uint32_t(4)); }); })}; invoke(t245755, NM(634), SITE(155910), t245756, uint32_t(2)); }); });
}
// function 149104
Value w17722(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104821 = c.fn->held_()[0];  Value q2_104826 = c[0]; Value i_104827 = c[1]; 
return ({ const Value t247450[] = {q2_104826, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104827), ({ const Value t247451[] = {({ const Value t247452 = get(here3_104821, NM(1078), SITE(157403)); truthy(t247452) ? t247452 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247451, uint32_t(3)); })}; call(G.mix3_265, undefined, t247450, uint32_t(3)); });
}
// hex11 150198
Value w17833(const Call& c) { (void)c;     Value s2_105579 = c[0]; 
Value q2_105580 = ({ const Value t249624 = regex(TX(13933), "i"); ({ const Value t249625[] = {({ const Value t249626 = s2_105579; truthy(t249626) ? t249626 : TX(2); })}; invoke(t249624, NM(476), SITE(159306), t249625, uint32_t(1)); }); });
return (truthy(q2_105580) ? ({ const Value t249627 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t249628[] = {Value(function(w17834, "", 1, {q2_105580}, 2))}; invoke(t249627, NM(16), SITE(159307), t249628, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// hop 151850
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value o_106412 = c[0]; Value u_106413 = c[1]; 
double h4_106414 = (std::fabs(std::sin(((num(u_106413) * G.TAU63_5032) * 1.05))) * 0.07);
(void)({ const Value t251436[] = {o_106412, Value(((G.STAND2_5056 - 0.03) + h4_106414)), Value(10.0), Value(18.0), TX(14029), TX(14029)}; call(G.pose3_5072, undefined, t251436, uint32_t(6)); });
(void)({ const double t251437 = (G.AN_5052 + h4_106414); put(o_106412, Value(4.0), Value(t251437)); t251437; });
(void)({ const double t251438 = 0.24; put(o_106412, Value(6.0), Value(t251438)); t251438; });
(void)({ const double t251439 = (0.5 + h4_106414); put(o_106412, Value(7.0), Value(t251439)); t251439; });
(void)({ const double t251440 = ((-20.0) * G.D6_5033); put(o_106412, Value(8.0), Value(t251440)); t251440; });
return undefined;
}
// script 151955
Value w17986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106448 = c[0]; 
(void)({ const Value t251558 = q2_106448; set(self, NM(779), t251558, SITE(160839)); t251558; });
(void)({ const double t251559 = (-1.0); set(self, NM(152), Value(t251559), SITE(160840)); t251559; });
(void)({ const Value t251560 = self; invoke(t251560, NM(113), SITE(160841), nullptr, uint32_t(0)); });
return undefined;
}
// P15 154676
Value f18149(double u_107708, double v_107709, double w_107710, Value E12_107711, Value E2_107712, Value E32_107713, double dx_107683, double dy_107684, double dz_107685) { 
return listed({Value(({ double t255458 = ({ double t255457 = (dx_107683 + (num(element(E12_107711, 0.0)) * u_107708)); (t255457 + (num(element(E2_107712, 0.0)) * v_107709)); }); (t255458 + (num(element(E32_107713, 0.0)) * w_107710)); })), Value(({ double t255460 = ({ double t255459 = (dy_107684 + (num(element(E12_107711, 1.0)) * u_107708)); (t255459 + (num(element(E2_107712, 1.0)) * v_107709)); }); (t255460 + (num(element(E32_107713, 1.0)) * w_107710)); })), Value(({ double t255462 = ({ double t255461 = (dz_107685 + (num(element(E12_107711, 2.0)) * u_107708)); (t255461 + (num(element(E2_107712, 2.0)) * v_107709)); }); (t255462 + (num(element(E32_107713, 2.0)) * w_107710)); }))});
}
// own7 156227
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value i_108445 = c[0]; 
Value v_108446 = element(call(G.all5_5175, undefined, nullptr, uint32_t(0)), i_108445);
return (equal(Value(kindOf(v_108446)), TX(495)) ? ({ const Value t257785[] = {v_108446}; call(G.clean2_5176, undefined, t257785, uint32_t(1)); }) : TX(2));
}
// function 156415
Value w18325(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_108464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_108469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_108473 = c.fn->held_()[4]; Box* last4_108468 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108466 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_108467 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_108470 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_108471 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_108476 = c.fn->held_()[10];  Value e_108499 = c[0]; 
if (({ Value t257902 = get(e_108499, NM(2575), SITE(166718)); !equal(t257902, id_108463->v); })) {
return undefined;
}
double n3_108500 = ({ Value t257903 = get(e_108499, NM(2570), SITE(166719)); (num(t257903) - num(x02_108464->v)); });
if (!truthy(on14_108469->v)) {
{
if (((std::fabs(n3_108500) < 8.0) || (std::fabs(n3_108500) < std::fabs(({ Value t257904 = get(e_108499, NM(2571), SITE(166720)); (num(t257904) - num(y02_108465->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_108473, undefined, nullptr, uint32_t(0)))) {
return ({ (id_108463->v = null); undefined; });
}
(void)(on14_108469->v = Value(true));
(void)(x02_108464->v = add(x02_108464->v, Value((Jsign(n3_108500) * 8.0))));
return undefined;
}
}
double dt_108501 = Jmax(1.0, ({ Value t257905 = get(e_108499, NM(2689), SITE(166721)); (num(t257905) - num(last4_108468->v)); }));
(void)(vx_108467->v = ({ Value t257907 = vx_108467->v; add(t257907, Value((({ double t257906 = ((n3_108500 - num(dx_108466->v)) / dt_108501); (t257906 - num(vx_108467->v)); }) * Jmin(1.0, (dt_108501 / 40.0))))); }));
(void)(last4_108468->v = get(e_108499, NM(2689), SITE(166722)));
(void)(dx_108466->v = Value(({ double t257908 = (-num(W9_108470->v)); Jmax(t257908, Jmin(num(W9_108470->v), n3_108500)); })));
(void)(way4_108471->v = Value((-Jsign(num(dx_108466->v)))));
if (truthy(way4_108471->v)) {
(void)({ const Value t257909[] = {way4_108471->v}; call(show4_108476, undefined, t257909, uint32_t(1)); });
}
(void)f18319(num(dx_108466->v), MISSING, at19_108473);
return undefined;
}
// hit 157394
Value w18416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108767 = c[0]; Value m3_108768 = c[1]; Value o_108769 = c[2]; Value u_108770 = c[3]; Value side8_108771 = c[4]; 
{ double i_108772 = (num(lengthOf(get(self, NM(2), SITE(167593)), SITE(167594))) - 1.0);
for (; (i_108772 >= 0.0); (i_108772 = (i_108772 - 1.0))) {
if (equal(get(({ Value t258786 = get(self, NM(2), SITE(167595)); element(t258786, i_108772); }), NM(1633), SITE(167596)), o_108769)) {
(void)({ const Value t258787 = get(self, NM(2), SITE(167597)); ({ const Value t258788[] = {Value(i_108772), Value(1.0)}; invoke(t258787, NM(540), SITE(167598), t258788, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t258792 = (less(u_108770, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(167599)))); t258792 ? Value(t258792) : ({ const Value t258791 = ({ const Value t258789 = get(self, NM(2269), SITE(167600)); !truthy(t258789) ? t258789 : Value(equal(get(get(self, NM(2269), SITE(167601)), NM(1633), SITE(167602)), o_108769)); }); !truthy(t258791) ? t258791 : Value((({ Value t258790 = get(get(self, NM(153), SITE(167603)), NM(2227), SITE(167604)); (num(t258790) - num(get(get(self, NM(2269), SITE(167605)), NM(81), SITE(167606)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t258793 = self; ({ const Value t258794[] = {get(G.SAY4_5229, NM(3933), SITE(167607)), listed({get(self, NM(1291), SITE(167608)), get(o_108769, NM(1291), SITE(167609)), Value((truthy(side8_108771) ? 1.0 : 0.0)), Value((truthy(side8_108771) ? (({ Value t258795 = get(o_108769, NM(8), SITE(167610)); less(t258795, get(m3_108768, NM(8), SITE(167611)), 3); }) ? 1.0 : (-1.0)) : (({ Value t258796 = get(o_108769, NM(103), SITE(167612)); less(t258796, get(m3_108768, NM(103), SITE(167613)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t258797[] = {u_108770, Value(100.0)}; call(G.r_5246, undefined, t258797, uint32_t(2)); }), ({ const Value t258798[] = {get(get(self, NM(153), SITE(167614)), NM(2227), SITE(167615)), Value(10.0)}; call(G.r_5246, undefined, t258798, uint32_t(2)); })})}; invoke(t258793, NM(1182), SITE(167616), t258794, uint32_t(2)); }); });
return undefined;
}
// drive 157949
Value w18459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108950 = c[0]; Value gas_108951 = c[1]; Value brake_108952 = c[2]; Value t259362 = c[3]; if (t259362.undef()) t259362 = Value(0.0); Value slope2_108953 = t259362; Value t259363 = c[4]; if (t259363.undef()) t259363 = Value(1.0); Value air_108954 = t259363; Value t259364 = c[5]; if (t259364.undef()) t259364 = Value(0.0); Value tow_108955 = t259364; Value t259365 = c[6]; if (t259365.undef()) t259365 = Value(1.0); Value mu_108956 = t259365; Value t259366 = c[7]; if (t259366.undef()) t259366 = Value(0.0); Value sloppy_108957 = t259366; 
Value q2_108958 = get(self, NM(779), SITE(168051)); Value v_108959 = get(self, NM(296), SITE(168052)); Value M7_108960 = get(self, NM(2011), SITE(168053));
(void)({ const Value t259367 = gas_108951; set(self, NM(2027), t259367, SITE(168054)); t259367; });
if ((less(get(self, NM(859), SITE(168055)), Value(0.0), 1) && less(gas_108951, Value(0.0), 1))) {
{
(void)({ const Value t259368 = self; const Value t259370 = get(t259368, NM(859), SITE(168056)); const double t259371 = (num(t259370) - num(dt_108950)); set(t259368, NM(859), Value(t259371), SITE(168057)); t259371; });
if (less(get(self, NM(859), SITE(168058)), Value(0.0), 1)) {
(void)(gas_108951 = Value(0.0));
}
}
}
Value k_108961 = ({ Value t259372 = get(q2_108958, NM(2026), SITE(168059)); element(t259372, (num(get(self, NM(38), SITE(168060))) - 1.0)); }); Value lim9_108962 = ({ const Value t259374 = ({ Value t259373 = get(q2_108958, NM(2069), SITE(168061)); element(t259373, (num(get(self, NM(38), SITE(168062))) - 1.0)); }); truthy(t259374) ? t259374 : get(q2_108958, NM(24), SITE(168063)); });
double r4_108963 = ({ double t259375 = (num(v_108959) * num(k_108961)); (t259375 * G.K_5279); });
if (less(get(self, NM(1997), SITE(168064)), Value(0.0), 1)) {
{
(void)({ const Value t259376 = self; const Value t259378 = get(t259376, NM(1997), SITE(168065)); const double t259379 = (num(t259378) - num(dt_108950)); set(t259376, NM(1997), Value(t259379), SITE(168066)); t259379; });
(void)(gas_108951 = Value(0.0));
}
} else {
if (((less(gas_108951, Value(0.3), 1) && ({ Value t259380 = get(self, NM(38), SITE(168067)); less(t259380, get(q2_108958, NM(2068), SITE(168068)), 0); })) && less(Value(r4_108963), lim9_108962, 1))) {
{
({ const Value t259381 = self; const Value t259383 = get(t259381, NM(38), SITE(168069)); const double t259384 = (num(t259383) + 1.0); set(t259381, NM(38), Value(t259384), SITE(168070)); t259384; });
(void)({ const Value t259385 = add(get(q2_108958, NM(1997), SITE(168071)), sloppy_108957); set(self, NM(1997), t259385, SITE(168072)); t259385; });
(void)(gas_108951 = Value(0.0));
(void)(r4_108963 = ({ double t259387 = (num(v_108959) * num(({ Value t259386 = get(q2_108958, NM(2026), SITE(168073)); element(t259386, (num(get(self, NM(38), SITE(168074))) - 1.0)); }))); (t259387 * G.K_5279); }));
}
} else {
if (less(get(self, NM(38), SITE(168075)), Value(1.0), 1)) {
{
double d_108975 = ({ double t259389 = (num(v_108959) * num(({ Value t259388 = get(q2_108958, NM(2026), SITE(168076)); element(t259388, (num(get(self, NM(38), SITE(168077))) - 2.0)); }))); (t259389 * G.K_5279); });
if (((d_108975 < (0.93 * num(({ const Value t259391 = ({ Value t259390 = get(q2_108958, NM(2069), SITE(168078)); element(t259390, (num(get(self, NM(38), SITE(168079))) - 2.0)); }); truthy(t259391) ? t259391 : get(q2_108958, NM(24), SITE(168080)); })))) && (({ double t259392 = r4_108963; (t259392 < (0.35 * num(get(q2_108958, NM(24), SITE(168081))))); }) || ({ double t259399 = ({ Value t259396 = ({ const Value t259393 = self; ({ const Value t259394[] = {Value(d_108975)}; invoke(t259393, NM(2676), SITE(168082), t259394, uint32_t(1)); }); }); (num(t259396) * num(({ Value t259395 = get(q2_108958, NM(2026), SITE(168083)); element(t259395, (num(get(self, NM(38), SITE(168084))) - 2.0)); }))); }); (t259399 > ((1.12 * num(({ const Value t259397 = self; ({ const Value t259398[] = {Value(r4_108963)}; invoke(t259397, NM(2676), SITE(168085), t259398, uint32_t(1)); }); }))) * num(k_108961))); })))) {
{
({ const Value t259400 = self; const Value t259402 = get(t259400, NM(38), SITE(168086)); const double t259403 = (num(t259402) - 1.0); set(t259400, NM(38), Value(t259403), SITE(168087)); t259403; });
if (!truthy(brake_108952)) {
(void)({ const double t259404 = (num(get(q2_108958, NM(1997), SITE(168088))) * 0.7); set(self, NM(1997), Value(t259404), SITE(168089)); t259404; });
}
(void)(r4_108963 = d_108975);
}
}
}
}
}
}
Value k1_108964 = ({ Value t259405 = get(q2_108958, NM(2026), SITE(168090)); element(t259405, (num(get(self, NM(38), SITE(168091))) - 1.0)); }); bool slip3_108965 = (equal(get(self, NM(38), SITE(168092)), Value(1.0)) && ({ double t259406 = r4_108963; (t259406 < (0.55 * num(get(q2_108958, NM(24), SITE(168093))))); }));
(void)({ const double t259409 = ((slip3_108965 && less(gas_108951, Value(0.0), 1)) ? ({ double t259407 = r4_108963; Jmax(t259407, (0.45 * num(get(q2_108958, NM(24), SITE(168094))))); }) : ({ Value t259408 = get(q2_108958, NM(2025), SITE(168095)); Jmax(num(t259408), r4_108963); })); set(self, NM(0), Value(t259409), SITE(168096)); t259409; });
(void)({ const Value t259410 = self; const Value t259412 = get(t259410, NM(3133), SITE(168097)); const Value t259413 = add(t259412, Value(({ double t259415 = ({ double t259414 = (less(gas_108951, Value(0.0), 1) ? 1.0 : 0.0); (t259414 - num(get(self, NM(3133), SITE(168098)))); }); (t259415 * Jmin(1.0, (num(dt_108950) * (less(gas_108951, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t259410, NM(3133), t259413, SITE(168099)); t259413; });
(void)({ const Value t259416 = self; const Value t259418 = get(t259416, NM(2065), SITE(168100)); const Value t259419 = add(t259418, Value(({ double t259421 = ({ double t259420 = (less(gas_108951, Value(0.5), 1) ? 1.0 : 0.0); (t259420 - num(get(self, NM(2065), SITE(168101)))); }); (t259421 * Jmin(1.0, (num(dt_108950) / (less(gas_108951, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t259416, NM(2065), t259419, SITE(168102)); t259419; });
Value b_108966 = get(q2_108958, NM(2070), SITE(168103)); double full_108967 = (truthy(b_108966) ? ({ double t259423 = (1.0 + ({ double t259422 = (num(b_108966) * num(get(self, NM(2065), SITE(168104)))); (t259422 * num(get(self, NM(2065), SITE(168105)))); })); (t259423 / num(add(Value(1.0), b_108966))); }) : 1.0);
double load_108968 = (({ double t259424 = (num(M7_108960) * G.G21_5278); (t259424 + (((num(get(q2_108958, NM(1009), SITE(168106))) * num(air_108954)) * num(v_108959)) * num(v_108959))); }) * num(mu_108956)); double push_108969 = ({ double t259432 = ({ double t259431 = ({ double t259430 = ({ double t259429 = ({ double t259428 = (({ double t259427 = (num(({ const Value t259425 = self; ({ const Value t259426[] = {get(self, NM(0), SITE(168107))}; invoke(t259425, NM(2676), SITE(168108), t259426, uint32_t(1)); }); })) * num(k1_108964)); (t259427 * num(get(q2_108958, NM(2052), SITE(168109)))); }) * full_108967); (t259428 * num(get(self, NM(2075), SITE(168110)))); }); (t259429 * num((truthy(b_108966) ? Value((0.5 + (0.5 * num(air_108954)))) : air_108954))); }); Jmin(t259430, (load_108968 * num(get(q2_108958, NM(183), SITE(168111))))); }); (t259431 * num(gas_108951)); }); (t259432 * num(get(self, NM(3133), SITE(168112)))); }); double wind_108970 = ((({ double t259434 = (({ Value t259433 = get(q2_108958, NM(2071), SITE(168113)); (num(t259433) * num(get(q2_108958, NM(732), SITE(168114)))); }) * num(air_108954)); (t259434 * (1.0 - num(tow_108955))); }) * num(v_108959)) * num(v_108959)); double roll6_108971 = ((less(v_108959, Value(0.05), 1) || (push_108969 > 0.0)) ? (({ Value t259435 = get(q2_108958, NM(2072), SITE(168115)); (num(t259435) * G.G21_5278); }) * num(M7_108960)) : 0.0); double heavy2_108972 = ({ double t259436 = (num(M7_108960) * 1.05); (t259436 + ((slip3_108965 || !truthy(gas_108951)) ? 0.0 : ((num(get(q2_108958, NM(412), SITE(168116))) * num(k1_108964)) * num(k1_108964)))); });
double F6_108973 = ((push_108969 - wind_108970) - roll6_108971);
if (less(v_108959, get(q2_108958, NM(13), SITE(168117)), 3)) {
(void)(F6_108973 = ({ double t259441 = F6_108973; Jmin(t259441, ({ double t259440 = (({ Value t259437 = get(q2_108958, NM(2071), SITE(168118)); (num(t259437) * num(get(q2_108958, NM(732), SITE(168119)))); }) * num(air_108954)); (t259440 * ({ double t259439 = ({ Value t259438 = get(q2_108958, NM(13), SITE(168120)); (num(t259438) * num(get(q2_108958, NM(13), SITE(168121)))); }); (t259439 - (num(v_108959) * num(v_108959))); })); })); }));
}
(void)(F6_108973 = ({ double t259442 = F6_108973; (t259442 - ((G.G21_5278 * num(slope2_108953)) * num(M7_108960))); }));
if ((({ double t259443 = r4_108963; (t259443 > (num(get(q2_108958, NM(24), SITE(168122))) * 1.02)); }) && (F6_108973 > 0.0))) {
(void)(F6_108973 = 0.0);
}
double a2_108974 = (F6_108973 / heavy2_108972);
if (less(brake_108952, Value(0.0), 1)) {
(void)(a2_108974 = ({ double t259446 = a2_108974; (t259446 - ({ double t259445 = ((num(get(q2_108958, NM(392), SITE(168123))) * num(mu_108956)) * num(brake_108952)); (t259445 * (1.0 + ({ double t259444 = ((((0.5 * num(get(q2_108958, NM(1009), SITE(168124)))) * num(air_108954)) * num(v_108959)) * num(v_108959)); (t259444 / (num(M7_108960) * G.G21_5278)); }))); })); }));
}
(void)({ const double t259447 = a2_108974; set(self, NM(60), Value(t259447), SITE(168125)); t259447; });
(void)({ const double t259448 = Jmax(0.0, num(add(v_108959, Value((a2_108974 * num(dt_108950)))))); set(self, NM(296), Value(t259448), SITE(168126)); t259448; });
return get(self, NM(296), SITE(168127));
}
// ponder 158449
Value w18488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109207 = c[0]; Value x_109208 = c[1]; Value v_109209 = c[2]; 
Value X_109210 = get(self, NM(1565), SITE(168633)); Value S44_109211 = get(self, NM(863), SITE(168634)); Value D11_109212 = get(self, NM(425), SITE(168635)); Value r4_109213 = get(self, NM(61), SITE(168636));
if ((!truthy(get(self, NM(2222), SITE(168637))) && ({ Value t259931 = call(r4_109213, undefined, nullptr, uint32_t(0)); less(t259931, Value(({ double t259930 = (({ Value t259929 = get(S44_109211, NM(3955), SITE(168638)); (num(t259929) * (1.4 - (0.9 * num(get(D11_109212, NM(1005), SITE(168639)))))); }) / 60.0); (t259930 / num(get(S44_109211, NM(2706), SITE(168640)))); })), 0); }))) {
{
Value q2_109225 = call(r4_109213, undefined, nullptr, uint32_t(0));
(void)({ const Value t259932 = (less(q2_109225, Value(0.34), 0) ? TX(3557) : (less(q2_109225, Value(0.7), 0) ? TX(537) : TX(5200))); set(self, NM(2222), t259932, SITE(168641)); t259932; });
(void)({ const double t259933 = (0.5 + (0.9 * num(call(r4_109213, undefined, nullptr, uint32_t(0))))); set(self, NM(3941), Value(t259933), SITE(168642)); t259933; });
}
}
Value N8_109214 = ({ const Value t259934 = X_109210; ({ const Value t259935[] = {x_109208, Value(Jmax(30.0, (num(v_109209) * 3.0)))}; invoke(t259934, NM(647), SITE(168643), t259935, uint32_t(2)); }); }); Value T6_109215 = get(S44_109211, NM(57), SITE(168644));
double pace5_109216 = 0.0;
{ double j_109226 = 1.0;
for (; (j_109226 <= 4.0); (j_109226 = (j_109226 + 1.0))) {
(void)(pace5_109216 = ({ double t259942 = pace5_109216; (t259942 + (({ Value t259940 = ({ const Value t259937 = X_109210; ({ const Value t259938[] = {get(self, NM(142), SITE(168645)), add(x_109208, Value((({ double t259939 = (num(v_109209) * num(T6_109215)); (t259939 * j_109226); }) / 4.0)))}; invoke(t259937, NM(267), SITE(168646), t259938, uint32_t(2)); }); }); Value t259941 = add(v_109209, Value((1.2 * j_109226))); Jmin(Jmin(num(t259940), num(t259941)), num(get(get(self, NM(779), SITE(168647)), NM(13), SITE(168648)))); }) / 4.0)); }));
} }
Value best2_109217 = Value((-1000000000.0)); Value lane3_109218 = get(self, NM(753), SITE(168649)); Value mine7_109219 = Value((-1000000000.0)); bool hurry_109220 = false;
Value c2_109221 = ({ const Value t259943 = X_109210; ({ const Value t259944[] = {get(X_109210, NM(722), SITE(168650)), add(x_109208, Value((num(v_109209) * 1.6)))}; invoke(t259943, NM(267), SITE(168651), t259944, uint32_t(2)); }); }); double bend4_109222 = ((std::fabs(num(c2_109221)) > (1.0 / 420.0)) ? Jsign(num(c2_109221)) : 0.0);
double door5_109223 = (-1.0);
if ((less(get(self, NM(3942), SITE(168652)), Value(0.0), 2) && less(get(D11_109212, NM(681), SITE(168653)), Value(0.35), 1))) {
{ double i_109227 = 0.0;
for (; ({ double t259946 = i_109227; less(Value(t259946), get(H7_109207, NM(126), SITE(168654)), 0); }); (i_109227 = (i_109227 + 1.0))) {
{
Value b_109228 = ({ Value t259947 = get(H7_109207, NM(292), SITE(168655)); element(t259947, i_109227); });
if (truthy(({ const bool t259948 = (!truthy(get(b_109228, NM(3936), SITE(168656))) || equal(b_109228, self)); t259948 ? Value(t259948) : get(b_109228, NM(143), SITE(168657)); }))) {
continue;
}
double g_109229 = ({ double t259951 = ({ Value t259949 = get(self, NM(103), SITE(168658)); (num(t259949) - num(get(b_109228, NM(103), SITE(168659)))); }); (t259951 - (num(({ Value t259950 = get(b_109228, NM(85), SITE(168660)); add(t259950, get(self, NM(85), SITE(168661))); })) / 2.0)); }); double u_109230 = (num(get(b_109228, NM(296), SITE(168662))) - num(v_109209));
if (((((g_109229 > (7.0 + (u_109230 * 1.5))) && (g_109229 < 26.0)) && (u_109230 > 0.4)) && (std::fabs(({ Value t259952 = get(b_109228, NM(8), SITE(168663)); (num(t259952) - num(get(self, NM(8), SITE(168664)))); })) > 1.5))) {
(void)(door5_109223 = Jround((num(get(b_109228, NM(8), SITE(168665))) / 3.7)));
}
}
} }
}
{ double l_109231 = 0.0;
for (; less(Value(l_109231), N8_109214, 0); (l_109231 = (l_109231 + 1.0))) {
{
Value y2_109232 = ({ const Value t259954 = X_109210; ({ const Value t259955[] = {Value(l_109231), add(x_109208, v_109209)}; invoke(t259954, NM(8), SITE(168666), t259955, uint32_t(2)); }); });
Value val_109233 = ({ const Value t259956 = self; ({ const Value t259957[] = {H7_109207, Value(l_109231), y2_109232, x_109208, Value(0.0), Value(0.0), Value(pace5_109216), T6_109215, N8_109214, Value(2.0)}; invoke(t259956, NM(214), SITE(168667), t259957, uint32_t(10)); }); });
{ double i_109234 = 0.0;
for (; ({ double t259959 = i_109234; less(Value(t259959), get(H7_109207, NM(126), SITE(168668)), 0); }); (i_109234 = (i_109234 + 1.0))) {
{
Value b_109235 = ({ Value t259960 = get(H7_109207, NM(292), SITE(168669)); element(t259960, i_109234); }); double ds_109236 = ({ Value t259961 = get(b_109235, NM(103), SITE(168670)); (num(t259961) - num(get(self, NM(103), SITE(168671)))); });
if (truthy(({ const Value t259969 = ({ const Value t259968 = ({ const Value t259966 = ({ const Value t259965 = ({ const Value t259964 = ({ const Value t259962 = get(b_109235, NM(3936), SITE(168672)); !truthy(t259962) ? t259962 : Value(!truthy(get(b_109235, NM(143), SITE(168673)))); }); !truthy(t259964) ? t259964 : Value(!({ Value t259963 = get(b_109235, NM(2025), SITE(168674)); less(t259963, Value(G.IDLE3_5315), 1); })); }); !truthy(t259965) ? t259965 : Value((ds_109236 > 6.0)); }); !truthy(t259966) ? t259966 : Value((ds_109236 < 55.0)); }); !truthy(t259968) ? t259968 : Value(({ Value t259967 = get(b_109235, NM(296), SITE(168675)); less(t259967, Value((num(v_109209) - 3.0)), 1); })); }); !truthy(t259969) ? t259969 : Value((std::fabs((num(get(b_109235, NM(8), SITE(168676))) - num(y2_109232))) < 1.2)); }))) {
(void)(val_109233 = add(val_109233, Value(2.5)));
}
}
} }
(void)(val_109233 = Value(({ Value t259970 = val_109233; (num(t259970) - (0.5 * std::fabs((num(y2_109232) - num(get(self, NM(8), SITE(168677))))))); })));
if (({ double t259971 = l_109231; !equal(Value(t259971), get(self, NM(753), SITE(168678))); })) {
(void)(val_109233 = Value(({ Value t259972 = val_109233; (num(t259972) - (2.0 + (5.0 * (1.0 - num(get(D11_109212, NM(2998), SITE(168679))))))); })));
}
if (truthy(({ const double t259973 = bend4_109222; !truthy(t259973) ? Value(t259973) : Value(less(N8_109214, Value(1.0), 1)); }))) {
(void)(val_109233 = ({ Value t259975 = val_109233; add(t259975, Value((({ double t259974 = l_109231; (t259974 == ((bend4_109222 > 0.0) ? 0.0 : (num(N8_109214) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t259976 = l_109231; (t259976 == door5_109223); })) {
(void)(val_109233 = ({ Value t259977 = val_109233; add(t259977, Value((9.0 * num(get(D11_109212, NM(681), SITE(168680)))))); }));
}
if (({ double t259981 = l_109231; less(Value(t259981), ({ Value t259980 = get(X_109210, NM(459), SITE(168681)); element(t259980, ({ const Value t259978 = X_109210; ({ const Value t259979[] = {x_109208}; invoke(t259978, NM(152), SITE(168682), t259979, uint32_t(1)); }); })); }), 3); })) {
(void)(val_109233 = Value((num(val_109233) - 1.5)));
}
if (({ double t259982 = l_109231; equal(Value(t259982), get(self, NM(753), SITE(168683))); })) {
{
(void)(mine7_109219 = val_109233);
(void)(hurry_109220 = ({ Value t259983 = get(self, NM(1151), SITE(168684)); less(t259983, Value(G.SOON4_5318), 0); }));
}
} else {
if ((({ Value t259984 = val_109233; less(t259984, best2_109217, 2); }) || !truthy(({ const Value t259985 = self; ({ const Value t259986[] = {H7_109207, y2_109232, v_109209}; invoke(t259985, NM(478), SITE(168685), t259986, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t259987 = val_109233; less(t259987, best2_109217, 1); })) {
{
(void)(best2_109217 = val_109233);
(void)(lane3_109218 = Value(l_109231));
}
}
}
} }
if (less(get(self, NM(753), SITE(168686)), N8_109214, 3)) {
{
if (less(lane3_109218, N8_109214, 3)) {
(void)(lane3_109218 = Value((num(N8_109214) - 1.0)));
}
}
} else {
if ((({ Value t259988 = lane3_109218; !equal(t259988, get(self, NM(753), SITE(168687))); }) && ({ Value t259990 = best2_109217; less(t259990, ({ Value t259989 = mine7_109219; add(t259989, Value((hurry_109220 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_109218 = get(self, NM(753), SITE(168688)));
}
}
if ((({ Value t259991 = lane3_109218; equal(t259991, Value(door5_109223)); }) && ({ Value t259992 = lane3_109218; !equal(t259992, get(self, NM(753), SITE(168689))); }))) {
(void)({ const double t259993 = 9.0; set(self, NM(3942), Value(t259993), SITE(168690)); t259993; });
}
(void)({ const Value t259994 = lane3_109218; set(self, NM(753), t259994, SITE(168691)); t259994; });
Value y_109224 = add(({ Value t259997 = ({ const Value t259995 = X_109210; ({ const Value t259996[] = {lane3_109218, add(x_109208, Value((num(v_109209) * 0.5)))}; invoke(t259995, NM(8), SITE(168692), t259996, uint32_t(2)); }); }); add(t259997, get(self, NM(245), SITE(168693))); }), Value((truthy(bend4_109222) ? ((-bend4_109222) * 0.35) : 0.0)));
if (equal(get(self, NM(507), SITE(168694)), null)) {
{
Value z_109237 = ({ const Value t259998 = self; ({ const Value t259999[] = {H7_109207, x_109208, v_109209, y_109224}; invoke(t259998, NM(2467), SITE(168695), t259999, uint32_t(4)); }); });
if (!equal(z_109237, null)) {
(void)(y_109224 = z_109237);
}
}
}
(void)(y_109224 = ({ const Value t260000 = self; ({ const Value t260001[] = {H7_109207, x_109208, v_109209, y_109224}; invoke(t260000, NM(15), SITE(168696), t260001, uint32_t(4)); }); }));
{ double i_109238 = 0.0;
for (; ({ double t260003 = i_109238; less(Value(t260003), get(H7_109207, NM(126), SITE(168697)), 0); }); (i_109238 = (i_109238 + 1.0))) {
{
Value b_109239 = ({ Value t260004 = get(H7_109207, NM(292), SITE(168698)); element(t260004, i_109238); });
if ((equal(b_109239, self) || ({ double t260007 = std::fabs(({ Value t260005 = get(b_109239, NM(103), SITE(168699)); (num(t260005) - num(get(self, NM(103), SITE(168700)))); })); (t260007 > ((num(({ Value t260006 = get(b_109239, NM(85), SITE(168701)); add(t260006, get(self, NM(85), SITE(168702))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_109240 = ({ Value t260008 = get(self, NM(8), SITE(168703)); (num(t260008) - num(get(b_109239, NM(8), SITE(168704)))); }); double a2_109241 = (std::fabs(d_109240) - (num(({ Value t260009 = get(b_109239, NM(4), SITE(168705)); add(t260009, get(self, NM(4), SITE(168706))); })) / 2.0));
if (((a2_109241 < 0.7) && (a2_109241 > (-0.5)))) {
{
Value to2_109242 = ({ Value t260011 = get(b_109239, NM(8), SITE(168707)); add(t260011, Value((Jsign(d_109240) * ((num(({ Value t260010 = get(b_109239, NM(4), SITE(168708)); add(t260010, get(self, NM(4), SITE(168709))); })) / 2.0) + 0.75)))); });
if ((((num(to2_109242) - num(y_109224)) * d_109240) > 0.0)) {
(void)(y_109224 = to2_109242);
}
}
}
}
} }
(void)({ const Value t260012 = y_109224; set(self, NM(809), t260012, SITE(168710)); t260012; });
return undefined;
}
// constructor 158591
Value w18503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_109277 = c[0]; 
(void)({ const Value t260069 = evening3_109277; set(self, NM(472), t260069, SITE(168758)); t260069; });
(void)({ const Value t260070 = get(evening3_109277, NM(60), SITE(168759)); set(self, NM(60), t260070, SITE(168760)); t260070; });
(void)({ const Value t260071 = self; invoke(t260071, NM(478), SITE(168761), nullptr, uint32_t(0)); });
return self;
}
// function 158971
Value w18548(const Call& c) { (void)c;   const Value line10_109376 = c.fn->held_()[0]; const Value esc4_109377 = c.fn->held_()[1];  Value w_109387 = c[0]; Value k_109388 = c[1]; 
return ({ const Value t260529[] = {add(TX(12310), k_109388), ({ const Value t260530[] = {w_109387}; call(esc4_109377, undefined, t260530, uint32_t(1)); }), f18546(glue({TX(14346), k_109388, TX(115), ({ const Value t260531[] = {w_109387}; call(esc4_109377, undefined, t260531, uint32_t(1)); })}), TX(5139), Value(1.0))}; call(line10_109376, undefined, t260529, uint32_t(3)); });
}
// doused 159555
Value w18592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109536 = get(self, NM(219), SITE(170032));
if (truthy(({ const Value t261197 = get(n3_109536, NM(2640), SITE(170033)); truthy(t261197) ? t261197 : Value((!truthy(get(n3_109536, NM(1326), SITE(170034))) && !truthy(get(get(n3_109536, NM(2251), SITE(170035)), NM(1326), SITE(170036))))); }))) {
return undefined;
}
(void)({ const bool t261198 = true; set(n3_109536, NM(2640), Value(t261198), SITE(170037)); t261198; });
(void)({ const bool t261199 = false; set(n3_109536, NM(1326), Value(t261199), SITE(170038)); t261199; });
(void)({ const Value t261200 = null; set(n3_109536, NM(4035), t261200, SITE(170039)); t261200; });
if ((less(get(self, NM(2379), SITE(170040)), Value(0.0), 1) && !truthy(get(n3_109536, NM(2074), SITE(170041))))) {
{
(void)({ const double t261201 = Jmin(num(get(self, NM(2379), SITE(170042))), 0.5); set(self, NM(2379), Value(t261201), SITE(170043)); t261201; });
(void)({ const double t261202 = Jmin(num(get(self, NM(1576), SITE(170044))), 3.0); set(self, NM(1576), Value(t261202), SITE(170045)); t261202; });
return ({ const Value t261203 = self; ({ const Value t261204[] = {Value(0.8), Value(3.0), listed({TX(14424), TX(14420)}), made(SHAPE(2571), {Value(0.15), Value(0.8)})}; invoke(t261203, NM(4020), SITE(170046), t261204, uint32_t(4)); }); });
}
}
double w_109537 = (truthy(({ const Value t261209 = ({ const Value t261205 = get(self, NM(1482), SITE(170047)); ({ const Value t261206[] = {Value(function(w18593, "", 1, {self}, 2))}; invoke(t261205, NM(73), SITE(170048), t261206, uint32_t(1)); }); }); truthy(t261209) ? t261209 : ({ const Value t261207 = get(self, NM(142), SITE(170049)); ({ const Value t261208[] = {Value(function(w18594, "", 1, {}, 2))}; invoke(t261207, NM(73), SITE(170050), t261208, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t261210 = self; ({ const Value t261211[] = {Value(0.2)}; invoke(t261210, NM(3679), SITE(170051), t261211, uint32_t(1)); }); });
(void)({ const Value t261214 = ({ const Value t261212 = get(self, NM(142), SITE(170052)); ({ const Value t261213[] = {Value(function(w18595, "", 1, {}, 2))}; invoke(t261212, NM(70), SITE(170053), t261213, uint32_t(1)); }); }); set(self, NM(142), t261214, SITE(170054)); t261214; });
(void)({ const Value t261215 = self; ({ const Value t261216[] = {Value(3.0), listed({TX(1432), TX(1432), TX(14432)}), made(SHAPE(2571), {Value(0.6), Value(w_109537)})}; invoke(t261215, NM(3055), SITE(170055), t261216, uint32_t(3)); }); });
(void)({ const Value t261217 = self; ({ const Value t261218[] = {Value((num(get(self, NM(110), SITE(170056))) * 0.5)), Value(2.0), listed({TX(1676), TX(14419)}), made(SHAPE(2568), {Value((w_109537 + 2.0))})}; invoke(t261217, NM(4020), SITE(170057), t261218, uint32_t(4)); }); });
return undefined;
}
// sound 160045
static Sleeper g18660(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109750 = c[0]; 
if (!truthy(({ const Value t262061 = self; invoke(t262061, NM(4052), SITE(170872), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t262062 = self; invoke(t262062, NM(3792), SITE(170873), nullptr, uint32_t(0)); });
Value c2_109751 = get(self, NM(2220), SITE(170874)); Value p_109752 = get(v_109750, NM(124), SITE(170875)); Value t0_109753 = get(self, NM(174), SITE(170876)); Value buf2_109754 = (co_await Wait{({ const Value t262063 = self; ({ const Value t262064[] = {get(v_109750, NM(80), SITE(170877))}; invoke(t262063, NM(4070), SITE(170878), t262064, uint32_t(1)); }); })});
if (truthy(({ const Value t262069 = ({ const Value t262068 = ({ const Value t262066 = ({ const bool t262065 = (!truthy(buf2_109754) || !equal(c2_109751, get(self, NM(2220), SITE(170879)))); t262065 ? Value(t262065) : get(v_109750, NM(2373), SITE(170880)); }); truthy(t262066) ? t262066 : Value(((num(get(self, NM(174), SITE(170881))) - num(t0_109753)) > 1.3)); }); truthy(t262068) ? t262068 : Value(!truthy(({ const Value t262067 = self; invoke(t262067, NM(4016), SITE(170882), nullptr, uint32_t(0)); }))); }); truthy(t262069) ? t262069 : Value(!equal(get(c2_109751, NM(754), SITE(170883)), TX(14443))); }))) {
co_return undefined;
}
Value over25_109755 = ({ const Value t262072 = get(get(p_109752, NM(186), SITE(170884)), NM(425), SITE(170885)); !truthy(t262072) ? t262072 : ({ const Value t262070 = get(self, NM(1482), SITE(170886)); ({ const Value t262071[] = {Value(function(w18661, "", 1, {}, 2))}; invoke(t262070, NM(73), SITE(170887), t262071, uint32_t(1)); }); }); });
Value s2_109756 = ({ const Value t262073 = c2_109751; invoke(t262073, NM(4071), SITE(170888), nullptr, uint32_t(0)); }); Value f3_109757 = ({ const Value t262074 = c2_109751; invoke(t262074, NM(4067), SITE(170889), nullptr, uint32_t(0)); }); Value g_109758 = ({ const Value t262075 = c2_109751; invoke(t262075, NM(4066), SITE(170890), nullptr, uint32_t(0)); }); Value at19_109759 = add(get(c2_109751, NM(4048), SITE(170891)), Value(0.01));
(void)({ const Value t262076 = buf2_109754; set(s2_109756, NM(1788), t262076, SITE(170892)); t262076; });
(void)({ Value t262078 = get(s2_109756, NM(4072), SITE(170894)); ({ const Value t262077 = get(p_109752, NM(1723), SITE(170893)); set(t262078, NM(114), t262077, SITE(170895)); t262077; }); });
(void)({ const Value t262079 = TX(14441); set(f3_109757, NM(199), t262079, SITE(170896)); t262079; });
(void)({ Value t262082 = get(f3_109757, NM(4068), SITE(170901)); ({ const double t262081 = (truthy(get(get(p_109752, NM(186), SITE(170899)), NM(425), SITE(170900))) ? ({ double t262080 = (2600.0 * (1.0 - num(get(p_109752, NM(57), SITE(170897))))); (t262080 + (truthy(over25_109755) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109752, NM(57), SITE(170898)))), 1.5)) + 1700.0)); set(t262082, NM(114), Value(t262081), SITE(170902)); t262081; }); });
(void)({ const Value t262083 = get(g_109758, NM(886), SITE(170903)); ({ const Value t262084[] = {Value(0.0), at19_109759}; invoke(t262083, NM(4073), SITE(170904), t262084, uint32_t(2)); }); });
(void)({ const Value t262085 = get(g_109758, NM(886), SITE(170905)); ({ const Value t262086[] = {({ const Value t262087[] = {({ Value t262088 = get(p_109752, NM(1123), SITE(170906)); add(t262088, Value((truthy(over25_109755) ? 12.0 : 0.0))); })}; call(G.db_5360, undefined, t262087, uint32_t(1)); }), add(at19_109759, Value(0.008))}; invoke(t262085, NM(4074), SITE(170907), t262086, uint32_t(2)); }); });
(void)({ const Value t262089 = s2_109756; ({ const Value t262090[] = {f3_109757}; invoke(t262089, NM(4058), SITE(170908), t262090, uint32_t(1)); }); });
(void)({ const Value t262091 = f3_109757; ({ const Value t262092[] = {g_109758}; invoke(t262091, NM(4058), SITE(170909), t262092, uint32_t(1)); }); });
(void)({ const Value t262093 = s2_109756; set(v_109750, NM(1076), t262093, SITE(170910)); t262093; });
(void)({ const Value t262094 = g_109758; set(v_109750, NM(886), t262094, SITE(170911)); t262094; });
double len3_109760 = ({ Value t262095 = get(buf2_109754, NM(4075), SITE(170912)); (num(t262095) / num(get(p_109752, NM(1723), SITE(170913)))); }); double held6_109761 = Jmin(len3_109760, num(get(p_109752, NM(1132), SITE(170914))));
(void)({ const Value t262096 = add(get(self, NM(174), SITE(170915)), Value(held6_109761)); set(v_109750, NM(428), t262096, SITE(170916)); t262096; });
Value till2_109762 = add(at19_109759, Value(held6_109761));
Box* end2_109763 = box(g_109758);
if (truthy(({ const Value t262097 = get(c2_109751, NM(4076), SITE(170917)); !truthy(t262097) ? t262097 : Value((std::fabs(num(get(p_109752, NM(987), SITE(170918)))) > 0.05)); }))) {
{
(void)(end2_109763->v = ({ const Value t262098 = c2_109751; invoke(t262098, NM(4076), SITE(170919), nullptr, uint32_t(0)); }));
(void)({ Value t262100 = get(end2_109763->v, NM(987), SITE(170921)); ({ const Value t262099 = get(p_109752, NM(987), SITE(170920)); set(t262100, NM(114), t262099, SITE(170922)); t262099; }); });
(void)({ const Value t262101 = g_109758; ({ const Value t262102[] = {end2_109763->v}; invoke(t262101, NM(4058), SITE(170923), t262102, uint32_t(1)); }); });
}
}
(void)({ const Value t262103 = end2_109763->v; ({ const Value t262104[] = {(truthy(({ const Value t262106 = ({ const Value t262105 = get(v_109750, NM(51), SITE(170926)); !truthy(t262105) ? t262105 : Value(equal(get(buf2_109754, NM(4077), SITE(170927)), Value(1.0))); }); !truthy(t262106) ? t262106 : Value(less(get(get(p_109752, NM(186), SITE(170928)), NM(111), SITE(170929)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(170924)) : get(self, NM(450), SITE(170925)))}; invoke(t262103, NM(4058), SITE(170930), t262104, uint32_t(1)); }); });
(void)({ const Value t262107 = Value(function(w18662, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109763), 0), g_109758, f3_109757, s2_109756}, 2)); set(s2_109756, NM(4078), t262107, SITE(170931)); t262107; });
(void)({ const Value t262108 = s2_109756; ({ const Value t262109[] = {at19_109759}; invoke(t262108, NM(1148), SITE(170932), t262109, uint32_t(1)); }); });
if ((held6_109761 < (len3_109760 - 0.3))) {
{
(void)({ const Value t262110 = get(g_109758, NM(886), SITE(170933)); ({ const Value t262111[] = {Value(0.0), Value((num(till2_109762) - 1.8)), Value(0.5)}; invoke(t262110, NM(4050), SITE(170934), t262111, uint32_t(3)); }); });
(void)({ const Value t262112 = s2_109756; ({ const Value t262113[] = {add(till2_109762, Value(0.3))}; invoke(t262112, NM(1159), SITE(170935), t262113, uint32_t(1)); }); });
}
} else {
(void)({ const Value t262114 = get(g_109758, NM(886), SITE(170936)); ({ const Value t262115[] = {Value(0.0), Value((num(add(at19_109759, Value(len3_109760))) - 0.025)), Value(0.006)}; invoke(t262114, NM(4050), SITE(170937), t262115, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18660(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18660(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160233
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109836 = c[0]; 
return Value((({ double t262452 = ({ Value t262449 = ({ const Value t262446[] = {e_109836, TX(2215), TX(14448)}; call(G.at16_5367, undefined, t262446, uint32_t(3)); }); (num(t262449) * num(({ Value t262448 = ({ Value t262447 = get(e_109836, NM(549), SITE(171197)); add(t262447, get(e_109836, NM(426), SITE(171198))); }); add(t262448, get(e_109836, NM(4086), SITE(171199))); }))); }); (t262452 * num(({ const Value t262450 = e_109836; ({ const Value t262451[] = {Value(78.0), Value(172.0)}; invoke(t262450, NM(652), SITE(171200), t262451, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160357
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value e_109951 = c[0]; 
return Value(({ double t263280 = (({ double t263279 = ({ double t263278 = ({ Value t263276 = get(e_109951, NM(1078), SITE(171587)); (num(t263276) * (truthy(({ const Value t263275 = ({ const Value t263272 = e_109951; ({ const Value t263273[] = {TX(2057)}; invoke(t263272, NM(81), SITE(171588), t263273, uint32_t(1)); }); }); truthy(t263275) ? t263275 : ({ const Value t263274[] = {e_109951, TX(2107), TX(2108), TX(2539)}; call(G.at16_5367, undefined, t263274, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t263278 * num(({ const Value t263277[] = {get(e_109951, NM(608), SITE(171589)), Value((-9.0)), Value((-2.0))}; call(G.up3_5365, undefined, t263277, uint32_t(3)); }))); }); (t263279 * (0.4 + (0.8 * num(get(e_109951, NM(502), SITE(171590)))))); }) * 0.7); (t263280 * double(less(get(e_109951, NM(140), SITE(171591)), Value(2100.0), 0))); }));
}
// function 160445
Value w18886(const Call& c) { (void)c;     Value e_110030 = c[0]; 
return Value(1.0);
}
// function 160458
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value e_110040 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t263754[] = {e_110040}; call(G.warm15_5382, undefined, t263754, uint32_t(1)); })))));
}
// clear 160658
Value w19048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264800 = 0.0; set(self, NM(174), Value(t264800), SITE(172386)); t264800; });
(void)({ const Value t264801 = Value(array()); set(self, NM(780), t264801, SITE(172387)); t264801; });
(void)({ const Value t264802 = Value(array()); set(self, NM(2177), t264802, SITE(172388)); t264802; });
(void)({ const Value t264803 = construct(global(NM(653), SITE(172389)), nullptr, uint32_t(0)); set(self, NM(3184), t264803, SITE(172390)); t264803; });
(void)({ const Value t264804 = construct(global(NM(653), SITE(172391)), nullptr, uint32_t(0)); set(self, NM(12), t264804, SITE(172392)); t264804; });
(void)({ const Value t264805 = construct(global(NM(653), SITE(172393)), nullptr, uint32_t(0)); set(self, NM(4089), t264805, SITE(172394)); t264805; });
(void)({ const Value t264806 = Value(array()); set(self, NM(4090), t264806, SITE(172395)); t264806; });
(void)({ const double t264807 = 0.0; set(self, NM(3679), Value(t264807), SITE(172396)); t264807; });
(void)({ const double t264808 = 0.0; set(self, NM(113), Value(t264808), SITE(172397)); t264808; });
(void)({ const double t264810 = (8.0 + (20.0 * num(({ const Value t264809 = self; invoke(t264809, NM(1391), SITE(172398), nullptr, uint32_t(0)); })))); set(self, NM(698), Value(t264810), SITE(172399)); t264810; });
(void)({ const double t264811 = 0.0; set(self, NM(757), Value(t264811), SITE(172400)); t264811; });
(void)({ const double t264812 = (-9.0); set(self, NM(256), Value(t264812), SITE(172401)); t264812; });
(void)({ const double t264813 = (-1000000000.0); set(self, NM(3493), Value(t264813), SITE(172402)); t264813; });
(void)({ const bool t264814 = false; set(self, NM(4091), Value(t264814), SITE(172403)); t264814; });
(void)({ const Value t264815 = null; set(self, NM(1773), t264815, SITE(172404)); t264815; });
(void)({ const double t264816 = (-1000000000.0); set(self, NM(1459), Value(t264816), SITE(172405)); t264816; });
(void)({ const double t264817 = (-1000000000.0); set(self, NM(3138), Value(t264817), SITE(172406)); t264817; });
(void)({ const Value t264818 = Value(array()); set(self, NM(454), t264818, SITE(172407)); t264818; });
(void)({ const Value t264819 = null; set(self, NM(472), t264819, SITE(172408)); t264819; });
(void)({ const double t264820 = 0.0; set(self, NM(144), Value(t264820), SITE(172409)); t264820; });
(void)({ const double t264821 = 0.0; set(self, NM(4083), Value(t264821), SITE(172410)); t264821; });
(void)({ const Value t264822 = Value(object()); set(self, NM(2205), t264822, SITE(172411)); t264822; });
(void)({ const Value t264823 = Value(object()); set(self, NM(4092), t264823, SITE(172412)); t264823; });
(void)({ const double t264824 = 0.0; set(self, NM(4093), Value(t264824), SITE(172413)); t264824; });
(void)({ const Value t264825 = null; set(self, NM(4094), t264825, SITE(172414)); t264825; });
(void)({ const Value t264826 = null; set(self, NM(626), t264826, SITE(172415)); t264826; });
(void)({ const double t264828 = (70.0 + (90.0 * num(({ const Value t264827 = self; invoke(t264827, NM(1391), SITE(172416), nullptr, uint32_t(0)); })))); set(self, NM(634), Value(t264828), SITE(172417)); t264828; });
(void)({ const Value t264829 = Value(array()); set(self, NM(51), t264829, SITE(172418)); t264829; });
(void)({ const double t264830 = 3.0; set(self, NM(211), Value(t264830), SITE(172419)); t264830; });
(void)({ const Value t264832 = ({ const Value t264831 = get(self, NM(1912), SITE(172420)); !t264831.none() ? t264831 : Value(0.0); }); set(self, NM(1912), t264832, SITE(172421)); t264832; });
return undefined;
}
// clock 161037
Value w19099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110379 = c[0]; 
Value e_110380 = get(self, NM(472), SITE(173071)); Value h4_110381 = get(o_110379, NM(633), SITE(173072));
if ((looseEqual(h4_110381, null) || !(equal(get(e_110380, NM(104), SITE(173073)), TX(49)) || equal(get(e_110380, NM(104), SITE(173074)), TX(56))))) {
return undefined;
}
double q2_110382 = std::floor(((num(h4_110381) * 4.0) + 0.000001));
if ((equal(get(self, NM(1773), SITE(173075)), null) || (std::fabs((q2_110382 - num(get(self, NM(1773), SITE(173076))))) > 1.0))) {
{
(void)({ const double t265542 = q2_110382; set(self, NM(1773), Value(t265542), SITE(173077)); t265542; });
return undefined;
}
}
if (equal(Value(q2_110382), get(self, NM(1773), SITE(173078)))) {
return undefined;
}
(void)({ const double t265543 = q2_110382; set(self, NM(1773), Value(t265543), SITE(173079)); t265543; });
if (truthy(({ const Value t265548 = ({ const bool t265545 = ({ Value t265544 = get(self, NM(174), SITE(173080)); less(t265544, get(self, NM(1459), SITE(173081)), 0); }); t265545 ? Value(t265545) : get(e_110380, NM(695), SITE(173082)); }); truthy(t265548) ? t265548 : Value(!truthy(lengthOf(({ const Value t265546 = self; ({ const Value t265547[] = {TX(4934)}; invoke(t265546, NM(4111), SITE(173083), t265547, uint32_t(1)); }); }), SITE(173084)))); }))) {
return undefined;
}
Value C7_110383 = element(({ const Value t265551 = ({ const Value t265549 = get(self, NM(454), SITE(173085)); ({ const Value t265550[] = {Value(function(w19100, "", 1, {self}, 2))}; invoke(t265549, NM(70), SITE(173086), t265550, uint32_t(1)); }); }); ({ const Value t265552[] = {Value(function(w19101, "", 2, {self}, 2))}; invoke(t265551, NM(78), SITE(173087), t265552, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_110383)) {
return undefined;
}
double H7_110384 = Jmod((Jmod(std::floor((q2_110382 / 4.0)), 24.0) + 24.0), 24.0); double n3_110385 = Jmod((Jmod(q2_110382, 4.0) + 4.0), 4.0); bool sleep_110386 = (((H7_110384 >= 22.0) || (H7_110384 < 6.0)) && less(({ const Value t265553[] = {get(C7_110383, NM(516), SITE(173088)), Value(41.0)}; call(G.hash_268, undefined, t265553, uint32_t(2)); }), Value(0.55), 0));
if (sleep_110386) {
return undefined;
}
double pitch_110387 = (0.86 + (0.3 * num(({ const Value t265554[] = {get(C7_110383, NM(516), SITE(173089)), Value(40.0)}; call(G.hash_268, undefined, t265554, uint32_t(2)); })))); double hour_110388 = (truthy(n3_110385) ? 0.0 : ({ const double t265555 = Jmod(H7_110384, 12.0); truthy(t265555) ? t265555 : 12.0; })); double small11_110389 = ({ const double t265557 = n3_110385; truthy(t265557) ? t265557 : (less(({ const Value t265556[] = {get(C7_110383, NM(516), SITE(173090)), Value(42.0)}; call(G.hash_268, undefined, t265556, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_110390 = Value(function(w19102, "ring7", 4, {C7_110383, self}, 2)); Value own9_110391 = Value(function(w19104, "own9", 2, {C7_110383, self}, 2)); Value low9_110392 = ({ const Value t265558[] = {TX(4934), Value(46.0)}; call(own9_110391, undefined, t265558, uint32_t(2)); }); Value high4_110393 = ({ const Value t265560 = ({ const Value t265559[] = {TX(14502), Value(47.0)}; call(own9_110391, undefined, t265559, uint32_t(2)); }); truthy(t265560) ? t265560 : low9_110392; });
double w_110394 = 0.4;
{ double i_110408 = 0.0;
for (; (i_110408 < small11_110389); (i_110408 = (i_110408 + 1.0)), (void)(w_110394 = (w_110394 + 1.55))) {
(void)({ const Value t265562[] = {high4_110393, Value(w_110394), Value((pitch_110387 * 1.12)), Value(106.0)}; call(ring7_110390, undefined, t265562, uint32_t(4)); });
} }
if (truthy(small11_110389)) {
(void)(w_110394 = (w_110394 + 1.3));
}
double beat3_110395 = (2.1 + (0.7 * num(({ const Value t265563[] = {get(C7_110383, NM(516), SITE(173091)), Value(43.0)}; call(G.hash_268, undefined, t265563, uint32_t(2)); }))));
{ double i_110409 = 0.0;
for (; (i_110409 < hour_110388); (i_110409 = (i_110409 + 1.0)), (void)(w_110394 = ({ double t265565 = w_110394; (t265565 + (beat3_110395 + (0.02 * num(({ const Value t265564 = self; invoke(t265564, NM(1391), SITE(173092), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t265567[] = {low9_110392, Value(w_110394), Value(pitch_110387), Value(111.0)}; call(ring7_110390, undefined, t265567, uint32_t(4)); });
} }
(void)({ Value t265569; t265569 = ({ const Value t265570 = self; const Value t265571 = get(t265570, NM(2104), SITE(173093)); if (t265571.none()) goto L265568; ({ const Value t265572[] = {made(SHAPE(2597), {get(self, NM(174), SITE(173094)), Value(hour_110388), Value(small11_110389), h4_110381})}; call(t265571, t265570, t265572, uint32_t(1)); }); }); L265568: t265569; });
Value P15_110396 = ({ const Value t265573 = self; ({ const Value t265574[] = {TX(14503)}; invoke(t265573, NM(4111), SITE(173095), t265574, uint32_t(1)); }); }); Value feast_110397 = ({ const bool t265578 = !truthy(n3_110385); !t265578 ? Value(t265578) : ({ const bool t265577 = (((H7_110384 == 18.0) || (H7_110384 == 12.0)) && less(({ const Value t265575[] = {get(C7_110383, NM(516), SITE(173096)), Value(44.0)}; call(G.hash_268, undefined, t265575, uint32_t(2)); }), Value(0.75), 0)); t265577 ? Value(t265577) : ({ const Value t265576 = get(e_110380, NM(4088), SITE(173097)); !truthy(t265576) ? t265576 : Value((H7_110384 == 10.0)); }); }); });
if (truthy(({ const Value t265579 = lengthOf(P15_110396, SITE(173098)); !truthy(t265579) ? t265579 : feast_110397; }))) {
{
(void)(w_110394 = (w_110394 + 4.0));
{ double i_110410 = 0.0;
for (; (i_110410 < 3.0); (i_110410 = (i_110410 + 1.0))) {
{
Value k_110411 = element(P15_110396, ({ double t265583 = double(i32(({ Value t265582 = ({ const Value t265581[] = {get(C7_110383, NM(516), SITE(173099)), Value(45.0)}; call(G.hash_268, undefined, t265581, uint32_t(2)); }); (num(t265582) * num(lengthOf(P15_110396, SITE(173100)))); })) | i32(0.0)); Jmod(t265583, num(lengthOf(P15_110396, SITE(173101)))); }));
(void)({ const Value t265584[] = {k_110411, Value(w_110394), Value(pitch_110387), Value(108.0)}; call(ring7_110390, undefined, t265584, uint32_t(4)); });
(void)(w_110394 = ({ double t265587 = w_110394; (t265587 + ((num(({ const Value t265585 = get(self, NM(171), SITE(173102)); ({ const Value t265586[] = {k_110411}; invoke(t265585, NM(282), SITE(173103), t265586, uint32_t(1)); }); })) / pitch_110387) - 1.6)); }));
}
} }
}
}
(void)({ const Value t265589 = add(({ Value t265588 = get(self, NM(174), SITE(173104)); add(t265588, Value(w_110394)); }), Value(45.0)); set(self, NM(1459), t265589, SITE(173105)); t265589; });
return undefined;
}
// D11 161931
Value f19204(Value s2_110769, Value c2_110756) { 
Value d_110770 = ({ const Value t267034 = c2_110756; ({ const Value t267035[] = {Value(0.4)}; invoke(t267034, NM(4063), SITE(174528), t267035, uint32_t(1)); }); });
(void)({ const Value t267036 = s2_110769; set(get(d_110770, NM(4064), SITE(174529)), NM(114), t267036, SITE(174530)); t267036; });
return d_110770;
}
// function 162808
Value w19297(const Call& c) { (void)c;   const Value files_111171 = c.fn->held_()[0]; const Value n3_111178 = c.fn->held_()[1];  Value e_111179 = c[0]; 
return ({ const Value t268299 = global(NM(2510), SITE(175673)); ({ const Value t268300[] = {TX(14560), element(files_111171, n3_111178), e_111179}; invoke(t268299, NM(32), SITE(175674), t268300, uint32_t(3)); }); });
}
// function 162975
Value w19352(const Call& c) { (void)c;     Value c2_111315 = c[0]; 
return ({ const Value t268662 = get(c2_111315, NM(2551), SITE(175934)); !t268662.none() ? t268662 : Value(1.0); });
}
// function 163730
Value w19424(const Call& c) { (void)c;     Value q2_111656 = c[0]; 
return Value(less(element(q2_111656, 0.0), Value(300.0), 1));
}
// pane 164187
Value w19446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111828 = c[0]; Value t_111829 = c[1]; 
const Value t270228 = listOf(get(self, NM(568), SITE(177219))); Value X_111830 = element(t270228, 0.0); Value Y_111831 = element(t270228, 1.0); Value W9_111832 = element(t270228, 2.0); Value H7_111833 = element(t270228, 3.0); Value d_111834 = get(get(self, NM(103), SITE(177220)), NM(473), SITE(177221)); double x02_111835 = Jmax(0.0, std::floor(((num(X_111830) - 6.0) * num(d_111834)))); double y02_111836 = Jmax(0.0, std::floor(((num(Y_111831) - 6.0) * num(d_111834)))); double w_111837 = ({ double t270229 = (num(get(get(self, NM(1962), SITE(177222)), NM(29), SITE(177223))) - x02_111835); Jmin(t270229, std::ceil((num(add(W9_111832, Value(12.0))) * num(d_111834)))); }); double h4_111838 = ({ double t270230 = (num(get(get(self, NM(1962), SITE(177224)), NM(42), SITE(177225))) - y02_111836); Jmin(t270230, std::ceil((num(add(H7_111833, Value(12.0))) * num(d_111834)))); });
Value c2_111839 = get(self, NM(228), SITE(177226));
if ((!truthy(c2_111839) || ({ Value t270231 = get(c2_111839, NM(267), SITE(177227)); !equal(t270231, get(self, NM(1962), SITE(177228))); }))) {
{
(void)(c2_111839 = ({ const Value t270234 = ({ const Value t270232 = global(NM(5), SITE(177229)); ({ const Value t270233[] = {TX(19)}; invoke(t270232, NM(41), SITE(177230), t270233, uint32_t(1)); }); }); set(self, NM(228), t270234, SITE(177231)); t270234; }));
(void)({ Value t270236 = c2_111839; ({ const Value t270235 = get(self, NM(1962), SITE(177232)); set(t270236, NM(267), t270235, SITE(177233)); t270235; }); });
(void)({ const double t270237 = w_111837; set(c2_111839, NM(29), Value(t270237), SITE(177234)); t270237; });
(void)({ const double t270238 = h4_111838; set(c2_111839, NM(42), Value(t270238), SITE(177235)); t270238; });
(void)({ const Value t270241 = ({ const Value t270239 = c2_111839; ({ const Value t270240[] = {TX(20)}; invoke(t270239, NM(43), SITE(177236), t270240, uint32_t(1)); }); }); ({ const Value t270242[] = {get(self, NM(1962), SITE(177237)), Value(x02_111835), Value(y02_111836), Value(w_111837), Value(h4_111838), Value(0.0), Value(0.0), Value(w_111837), Value(h4_111838)}; invoke(t270241, NM(47), SITE(177238), t270242, uint32_t(9)); }); });
}
}
Value g_111840 = ({ const Value t270243 = c2_111839; ({ const Value t270244[] = {TX(20)}; invoke(t270243, NM(43), SITE(177239), t270244, uint32_t(1)); }); });
(void)({ const Value t270245 = g_111840; ({ const Value t270246[] = {d_111834, Value(0.0), Value(0.0), d_111834, Value((-x02_111835)), Value((-y02_111836))}; invoke(t270245, NM(118), SITE(177240), t270246, uint32_t(6)); }); });
(void)({ const Value t270247 = self; ({ const Value t270248[] = {g_111840, t_111829, X_111830, Y_111831, W9_111832, H7_111833}; invoke(t270247, NM(2185), SITE(177241), t270248, uint32_t(6)); }); });
(void)({ const Value t270251 = ({ const Value t270249 = F6_111828; ({ const Value t270250[] = {get(self, NM(1962), SITE(177242)), c2_111839, Value(x02_111835), Value(y02_111836)}; invoke(t270249, NM(911), SITE(177243), t270250, uint32_t(4)); }); }); set(self, NM(1528), t270251, SITE(177244)); t270251; });
return undefined;
}
// function 164749
Value w19517(const Call& c) { (void)c;     Value a2_112179 = c[0]; Value b_112180 = c[1]; 
return Value(({ Value t271213 = element(b_112180, 1.0); (num(t271213) - num(element(a2_112179, 1.0))); }));
}
// function 164969
Value w19551(const Call& c) { (void)c;   const Value c2_112373 = c.fn->held_()[0]; const Value box11_112374 = c.fn->held_()[1]; const Value K2_112372 = c.fn->held_()[2]; const Value s2_112376 = c.fn->held_()[3]; const Value k_112377 = c.fn->held_()[4]; const Value at19_112380 = c.fn->held_()[5]; const Value y02_112370 = c.fn->held_()[6]; const Value y12_112371 = c.fn->held_()[7];  Value p_112410 = c[0]; Value i_112411 = c[1]; 
return (truthy(i_112411) ? ({ const Value t271684 = c2_112373; ({ const Value t271685[] = {f19545(element(p_112410, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(p_112410, 1.0), at19_112380, y02_112370, y12_112371)}; invoke(t271684, NM(276), SITE(178501), t271685, uint32_t(2)); }); }) : ({ const Value t271686 = c2_112373; ({ const Value t271687[] = {f19545(element(p_112410, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(p_112410, 1.0), at19_112380, y02_112370, y12_112371)}; invoke(t271686, NM(326), SITE(178502), t271687, uint32_t(2)); }); }));
}
// marks 165009
Value w19555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_112431 = c[0]; Value k_112432 = c[1]; 
Value K2_112433 = get(self, NM(1204), SITE(178523));
if ((!truthy(({ Value t271708; t271708 = ({ const Value t271709 = K2_112433; if (t271709.none()) goto L271707; get(t271709, NM(175), SITE(178524)); }); L271707: t271708; })) || less(get(get(K2_112433, NM(504), SITE(178525)), NM(1393), SITE(178526)), Value(0.5), 1))) {
return undefined;
}
const Value t271710 = K2_112433; needObject(t271710); Value c2_112434 = get(t271710, NM(186), SITE(178527)); Value box11_112435 = get(t271710, NM(488), SITE(178528)); Value right3_112436 = get(t271710, NM(526), SITE(178529)); Value s2_112437 = get(t271710, NM(103), SITE(178530)); Value L5_112438 = get(t271710, NM(207), SITE(178531)); Value S44_112439 = get(t271710, NM(1903), SITE(178532)); double y02_112440 = (num(element(get(K2_112433, NM(175), SITE(178533)), 0.0)) - 3.0); Value y12_112441 = element(get(K2_112433, NM(175), SITE(178534)), 1.0); Value near14_112443 = ({ const Value t271711 = get(self, NM(450), SITE(178535)); !t271711.none() ? t271711 : Value((y02_112440 + 60.0)); }); Value far8_112444 = ({ const Value t271712 = get(self, NM(57), SITE(178536)); !t271712.none() ? t271712 : Value((y02_112440 + 14.0)); }); double edge8_112445 = Jmin(num(y12_112441), num(add(near14_112443, Value(((3.25 * (num(near14_112443) - num(far8_112444))) / 3.7))))); Value pale2_112446 = (equal(get(S44_112439, NM(93), SITE(178537)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_112447 = Value(function(w19557, "ink2", 1, {L5_112438, K2_112433}, 2)); Value flat12_112448 = Value(function(w19558, "flat12", 1, {self}, 2));
(void)({ const Value t271713 = c2_112434; invoke(t271713, NM(35), SITE(178538), nullptr, uint32_t(0)); });
(void)({ const Value t271714 = c2_112434; const Value t271716 = get(t271714, NM(30), SITE(178539)); const double t271717 = (num(t271716) * 0.86); set(t271714, NM(30), Value(t271717), SITE(178540)); t271717; });
if ((!equal(get(S44_112439, NM(724), SITE(178541)), TX(917)) && !equal(get(S44_112439, NM(724), SITE(178542)), TX(2606)))) {
{
if (f19559(Value((-0.4)), Value(0.1), box11_112435, right3_112436, K2_112433, s2_112437, k_112432)) {
{
(void)({ const Value t271719 = ({ const Value t271718[] = {pale2_112446}; call(flat12_112448, undefined, t271718, uint32_t(1)); }); set(c2_112434, NM(27), t271719, SITE(178543)); t271719; });
(void)({ const Value t271720 = c2_112434; ({ const Value t271721[] = {f19556(Value((-0.09)), box11_112435, K2_112433, s2_112437, k_112432), Value(y02_112440), Value(Jmax(2.0, (0.18 * num(k_112432)))), Value((edge8_112445 - y02_112440))}; invoke(t271720, NM(46), SITE(178544), t271721, uint32_t(4)); }); });
(void)({ const Value t271722 = c2_112434; const Value t271724 = get(t271722, NM(30), SITE(178545)); const double t271725 = (num(t271724) * 0.8); set(t271722, NM(30), Value(t271725), SITE(178546)); t271725; });
(void)({ const Value t271726 = c2_112434; ({ const Value t271727[] = {f19556(Value((-0.33)), box11_112435, K2_112433, s2_112437, k_112432), Value(y02_112440), Value(Jmax(1.0, (0.06 * num(k_112432)))), Value((edge8_112445 - y02_112440))}; invoke(t271726, NM(46), SITE(178547), t271727, uint32_t(4)); }); });
(void)({ const Value t271728 = c2_112434; const Value t271730 = get(t271728, NM(30), SITE(178548)); const double t271731 = (num(t271730) / 0.8); set(t271728, NM(30), Value(t271731), SITE(178549)); t271731; });
}
}
if (f19559(finish2_112431, add(finish2_112431, Value(1.7)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432)) {
{ double i_112459 = 0.0;
for (; (i_112459 < 16.0); (i_112459 = (i_112459 + 1.0))) {
for (Walk t271733(listed({Value(0.0), Value(1.0)})); t271733.next();) { Value j_112460 = t271733.now();
{
double a2_112461 = (y02_112440 + (((edge8_112445 - y02_112440) * i_112459) / 16.0));
(void)({ const Value t271735 = ({ const Value t271734[] = {(truthy(double(i32(num(add(Value(i_112459), j_112460))) & i32(1.0))) ? pale2_112446 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_112448, undefined, t271734, uint32_t(1)); }); set(c2_112434, NM(27), t271735, SITE(178550)); t271735; });
(void)({ const Value t271736 = c2_112434; ({ const Value t271737[] = {f19556(add(finish2_112431, Value((num(j_112460) * 0.8))), box11_112435, K2_112433, s2_112437, k_112432), Value(a2_112461), Value(((0.8 * num(k_112432)) + 0.5)), Value((((edge8_112445 - y02_112440) / 16.0) + 0.5))}; invoke(t271736, NM(46), SITE(178551), t271737, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t271738 = c2_112434; invoke(t271738, NM(40), SITE(178552), nullptr, uint32_t(0)); });
if (less(get(c2_112434, NM(30), SITE(178553)), Value(0.98), 1)) {
{
double m4_112463 = (num(k_112432) * 0.62);
for (Walk t271739(({ const Value t271740 = get(self, NM(220), SITE(178554)); truthy(t271740) ? t271740 : Value(array()); })); t271739.next();) { Value f3_112465 = t271739.now();
{
if (!({ double t271741 = (num(element(element(get(f3_112465, NM(124), SITE(178555)), 0.0), 0.0)) - 1.0); f19559(Value(t271741), add(element(element(get(f3_112465, NM(124), SITE(178556)), 2.0), 0.0), Value(1.0)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432); })) {
continue;
}
Value base11_112466 = ({ const Value t271742[] = {f19560(((-7.15) - num(element(get(f3_112465, NM(127), SITE(178557)), 1.0))), far8_112444, y02_112440, near14_112443), Value(y02_112440), y12_112441}; call(G.clamp4_264, undefined, t271742, uint32_t(3)); });
(void)({ const Value t271745 = ({ const Value t271743 = self; ({ const Value t271744[] = {get(f3_112465, NM(186), SITE(178558)), get(f3_112465, NM(152), SITE(178559)), get(f3_112465, NM(174), SITE(178560))}; invoke(t271743, NM(372), SITE(178561), t271744, uint32_t(3)); }); }); set(c2_112434, NM(27), t271745, SITE(178562)); t271745; });
(void)({ const Value t271746 = c2_112434; invoke(t271746, NM(119), SITE(178563), nullptr, uint32_t(0)); });
if (truthy(get(f3_112465, NM(171), SITE(178564)))) {
{
double r4_112467 = (({ Value t271747 = element(element(get(f3_112465, NM(124), SITE(178565)), 1.0), 0.0); (num(t271747) - num(element(element(get(f3_112465, NM(124), SITE(178566)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271748 = c2_112434; ({ const Value t271749[] = {f19556(add(element(element(get(f3_112465, NM(124), SITE(178567)), 0.0), 0.0), Value(r4_112467)), box11_112435, K2_112433, s2_112437, k_112432), Value(({ double t271751 = (num(base11_112466) - (num(add(element(element(get(f3_112465, NM(124), SITE(178568)), 0.0), 1.0), Value(r4_112467))) * m4_112463)); (t271751 + ((({ Value t271750 = element(get(f3_112465, NM(127), SITE(178569)), 1.0); (num(t271750) - num(get(f3_112465, NM(473), SITE(178570)))); }) * m4_112463) * 0.25)); })), Value(Jmax(0.3, (r4_112467 * m4_112463))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271748, NM(275), SITE(178571), t271749, uint32_t(5)); }); });
(void)({ const Value t271752 = c2_112434; invoke(t271752, NM(204), SITE(178572), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t271753 = get(f3_112465, NM(124), SITE(178573)); ({ const Value t271754[] = {Value(function(w19561, "", 2, {base11_112466, Value(m4_112463), f3_112465, c2_112434, box11_112435, K2_112433, s2_112437, k_112432}, 2))}; invoke(t271753, NM(21), SITE(178574), t271754, uint32_t(1)); }); });
(void)({ const Value t271755 = c2_112434; invoke(t271755, NM(204), SITE(178575), nullptr, uint32_t(0)); });
}
}
if (({ double t271756 = (G.TREE4_5466 - 1.0); f19559(Value(t271756), Value((G.TREE4_5466 + 1.0)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432); })) {
(void)({ const Value t271757 = self; ({ const Value t271758[] = {f19556(Value(G.TREE4_5466), box11_112435, K2_112433, s2_112437, k_112432), f19560((-1.85), far8_112444, y02_112440, near14_112443), Value((num(k_112432) * 0.8)), ink2_112447, S44_112439}; invoke(t271757, NM(4199), SITE(178576), t271758, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t271760 = get(S44_112439, NM(491), SITE(178577)); truthy(t271760) ? t271760 : Value(!({ double t271759 = (num(finish2_112431) - 6.0); f19559(Value(t271759), add(finish2_112431, Value(6.0)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432); })); }))) {
return undefined;
}
double foot8_112450 = y02_112440; double m3_112451 = (num(k_112432) * 0.6);
if (truthy(get(S44_112439, NM(1520), SITE(178578)))) {
{
Value bam_112481 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_112482 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t271761(listed({Value(0.0), Value(0.13)})); t271761.next();) { Value e_112483 = t271761.now();
(void)({ Value t271763 = listed({listed({Value((num(e_112483) - 0.05)), Value(0.0)}), listed({add(e_112483, Value(0.05)), Value(0.0)}), listed({add(e_112483, Value(0.09)), Value(5.3)}), listed({e_112483, Value(5.3)})}); f19563(t271763, ({ const Value t271762[] = {bam_112481, Value((truthy(e_112483) ? 0.84 : 1.0))}; call(G.dim14_5465, undefined, t271762, uint32_t(2)); }), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
}
(void)({ Value t271764 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19563(t271764, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
(void)({ Value t271765 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19563(t271765, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
{ double i_112484 = 0.0;
for (; (i_112484 < 26.0); (i_112484 = (i_112484 + 1.0))) {
{
const Value t271768 = listOf(({ double t271767 = (0.06 + (0.1 * std::sin((i_112484 * 1.1)))); f19562(Value(t271767), Value((0.5 + (i_112484 * 0.16))), finish2_112431, m3_112451, foot8_112450, box11_112435, K2_112433, s2_112437, k_112432); })); Value x_112485 = element(t271768, 0.0); Value y_112486 = element(t271768, 1.0);
(void)({ const Value t271769 = f19557(element(gold2_112482, (truthy(Jmod(i_112484, 4.0)) ? 0.0 : 1.0)), L5_112438, K2_112433); set(c2_112434, NM(27), t271769, SITE(178579)); t271769; });
(void)({ const Value t271770 = c2_112434; invoke(t271770, NM(119), SITE(178580), nullptr, uint32_t(0)); });
(void)({ const Value t271771 = c2_112434; ({ const Value t271772[] = {x_112485, y_112486, Value(Jmax(1.0, (0.1 * m3_112451))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271771, NM(275), SITE(178581), t271772, uint32_t(5)); }); });
(void)({ const Value t271773 = c2_112434; invoke(t271773, NM(204), SITE(178582), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_112487 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19563(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_112487, ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432);
(void)({ Value t271775 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19563(t271775, ({ const Value t271774[] = {steel_112487, Value(0.8)}; call(G.dim14_5465, undefined, t271774, uint32_t(2)); }), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
(void)({ Value t271776 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19563(t271776, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
{ double j_112488 = 0.0;
for (; (j_112488 < 3.0); (j_112488 = (j_112488 + 1.0))) {
(void)({ Value t271778 = listed({listed({Value(((-0.34) + (double(i32(j_112488) & i32(1.0)) * 0.34))), Value((5.9 + (j_112488 * 0.43)))}), listed({Value((double(i32(j_112488) & i32(1.0)) * 0.34)), Value((5.9 + (j_112488 * 0.43)))}), listed({Value((double(i32(j_112488) & i32(1.0)) * 0.34)), Value((6.33 + (j_112488 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_112488) & i32(1.0)) * 0.34))), Value((6.33 + (j_112488 * 0.43)))})}); f19563(t271778, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
} }
}
}
return undefined;
}
// ink2 165012
Value f19557(Value q2_112455, Value L5_112438, Value K2_112433) { Globals& G = *now_; 
return ({ const Value t271782[] = {({ const Value t271783[] = {({ const Value t271784 = L5_112438; ({ const Value t271785[] = {q2_112455}; invoke(t271784, NM(193), SITE(178586), t271785, uint32_t(1)); }); }), q2_112455, Value((0.4 * num(get(K2_112433, NM(66), SITE(178587)))))}; call(G.mixc3_2579, undefined, t271783, uint32_t(3)); })}; call(G.css2_2578, undefined, t271782, uint32_t(1)); });
}
Value w19557(const Call& c) { (void)c; const Value L5_112438 = c.fn->held_()[0]; const Value K2_112433 = c.fn->held_()[1]; return Value(f19557(c[0], L5_112438, K2_112433)); }
// seen4 165012
bool f19559(Value a2_112457, Value b_112458, Value box11_112435, Value right3_112436, Value K2_112433, Value s2_112437, Value k_112432) { 
return (({ Value t271789 = f19556(b_112458, box11_112435, K2_112433, s2_112437, k_112432); less(t271789, get(box11_112435, NM(7), SITE(178589)), 1); }) && less(f19556(a2_112457, box11_112435, K2_112433, s2_112437, k_112432), right3_112436, 0));
}
// LEN 165171
Value w19579(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(1255) : TX(627));
}
// pass 165766
Value w19625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272252 = false; set(self, NM(610), Value(t272252), SITE(179042)); t272252; });
(void)({ const bool t272253 = true; set(self, NM(3178), Value(t272253), SITE(179043)); t272253; });
return undefined;
}
// clutch 165997
Value w19645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112805 = c[0]; Value act5_112806 = c[1]; Value box11_112807 = c[2]; Value shifting_112808 = c[3]; 
if (!equal(box11_112807, Value(2.0))) {
return Value(0.0);
}
Value n3_112809 = ({ const Value t272528 = act5_112806; ({ const Value t272529[] = {Value(function(w19646, "", 1, {}, 2))}; invoke(t272528, NM(686), SITE(179340), t272529, uint32_t(1)); }); });
if (less(n3_112809, Value(0.0), 3)) {
{
const Value t272532 = listOf(({ const Value t272530 = act5_112806; ({ const Value t272531[] = {n3_112809, Value(1.0)}; invoke(t272530, NM(540), SITE(179341), t272531, uint32_t(2)); }); })); Value k_112812 = element(t272532, 0.0);
(void)({ const Value t272534 = self; Value t272533 = get(t272534, NM(407), SITE(179342)); if (!truthy(t272533)) { t272533 = made(SHAPE(2704), {k_112812, Value(0.0)}); set(t272534, NM(407), t272533, SITE(179343)); } t272533; });
}
}
Value l_112810 = get(self, NM(407), SITE(179344));
if (!truthy(l_112810)) {
return Value(0.0);
}
(void)({ const Value t272535 = l_112810; const Value t272537 = get(t272535, NM(174), SITE(179345)); const Value t272538 = add(t272537, dt_112805); set(t272535, NM(174), t272538, SITE(179346)); t272538; });
if (truthy(({ const Value t272539 = get(l_112810, NM(152), SITE(179347)); !truthy(t272539) ? t272539 : Value(less(get(l_112810, NM(174), SITE(179348)), Value(0.15), 1)); }))) {
{
(void)({ const Value t272540 = act5_112806; ({ const Value t272541[] = {get(l_112810, NM(152), SITE(179349))}; invoke(t272540, NM(2), SITE(179350), t272541, uint32_t(1)); }); });
(void)({ const Value t272542 = TX(2); set(l_112810, NM(152), t272542, SITE(179351)); t272542; });
}
}
if (truthy(({ const Value t272544 = ({ const Value t272543 = shifting_112808; !truthy(t272543) ? t272543 : Value(less(get(l_112810, NM(174), SITE(179352)), Value(0.3), 1)); }); !truthy(t272544) ? t272544 : Value(less(get(l_112810, NM(174), SITE(179353)), Value(0.4), 0)); }))) {
(void)({ const double t272545 = 0.3; set(l_112810, NM(174), Value(t272545), SITE(179354)); t272545; });
}
if (less(get(l_112810, NM(174), SITE(179355)), Value(0.85), 1)) {
(void)({ const Value t272546 = null; set(self, NM(407), t272546, SITE(179356)); t272546; });
}
return (less(get(l_112810, NM(174), SITE(179359)), Value(0.4), 0) ? ({ const Value t272547[] = {Value((num(get(l_112810, NM(174), SITE(179357))) / 0.08))}; call(G.clamp32_5520, undefined, t272547, uint32_t(1)); }) : ({ const Value t272548[] = {Value((1.0 - ((num(get(l_112810, NM(174), SITE(179358))) - 0.4) / 0.45)))}; call(G.clamp32_5520, undefined, t272548, uint32_t(1)); }));
}
// step 166327
Value w19663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112917 = c[0]; 
Value m3_112918 = ({ const Value t272986 = self; ({ const Value t272987[] = {o_112917}; invoke(t272986, NM(57), SITE(179785), t272987, uint32_t(1)); }); }); const Value t272988 = o_112917; needObject(t272988); Value s2_112919 = get(t272988, NM(103), SITE(179786)); Value at19_112920 = get(t272988, NM(81), SITE(179787)); Value after_112921 = get(t272988, NM(1449), SITE(179788)); Value asked6_112922 = get(t272988, NM(2193), SITE(179789)); Value inside13_112923 = get(t272988, NM(1197), SITE(179790));
if (truthy(({ const bool t272990 = !equal(get(self, NM(220), SITE(179791)), null); !t272990 ? Value(t272990) : ({ const Value t272989 = inside13_112923; truthy(t272989) ? t272989 : Value(less(s2_112919, get(self, NM(220), SITE(179792)), 1)); }); }))) {
(void)({ const Value t272991 = null; set(self, NM(220), t272991, SITE(179793)); t272991; });
} else {
if ((!equal(get(self, NM(220), SITE(179794)), null) && !truthy(asked6_112922))) {
{
(void)({ const Value t272992 = get(self, NM(220), SITE(179795)); set(self, NM(1291), t272992, SITE(179796)); t272992; });
(void)({ const Value t272993 = null; set(self, NM(220), t272993, SITE(179797)); t272993; });
}
}
}
if (truthy(({ const Value t273001 = ({ const Value t272998 = ({ const Value t272996 = ({ const Value t272995 = ({ const bool t272994 = !truthy(get(o_112917, NM(1314), SITE(179798))); t272994 ? Value(t272994) : asked6_112922; }); truthy(t272995) ? t272995 : inside13_112923; }); truthy(t272996) ? t272996 : Value(!truthy(at19_112920)); }); truthy(t272998) ? t272998 : Value(({ Value t272997 = get(at19_112920, NM(103), SITE(179799)); equal(t272997, get(self, NM(1291), SITE(179800))); })); }); truthy(t273001) ? t273001 : Value(({ Value t273000 = get(o_112917, NM(685), SITE(179801)); less(t273000, Value(({ double t272999 = G.FULL3_5530; (t272999 * num(get(o_112917, NM(752), SITE(179802)))); })), 1); })); }))) {
return Value(false);
}
double left_112924 = (({ Value t273002 = get(at19_112920, NM(103), SITE(179803)); (num(t273002) - num(get(G.STOP_1423, NM(123), SITE(179804)))); }) - num(s2_112919));
if (truthy(({ const bool t273005 = ((left_112924 > G.EARLY2_5531) || (left_112924 < Jmax(120.0, (num(({ const Value t273003 = get(o_112917, NM(296), SITE(179805)); truthy(t273003) ? t273003 : Value(0.0); })) * 5.0)))); t273005 ? Value(t273005) : ({ const Value t273004 = after_112921; !truthy(t273004) ? t273004 : Value(less(Value((num(get(after_112921, NM(103), SITE(179806))) - num(s2_112919))), m3_112918, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t273006 = get(at19_112920, NM(103), SITE(179807)); set(self, NM(220), t273006, SITE(179808)); t273006; });
return Value(true);
}
// step 166571
Value w19679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113025 = c[0]; const Value t273327 = c[1]; needObject(t273327); Value heat_113026 = get(t273327, NM(2540), SITE(180102)); Value s2_113027 = get(t273327, NM(103), SITE(180103)); Value y_113028 = get(t273327, NM(8), SITE(180104)); Value still13_113029 = get(t273327, NM(757), SITE(180105)); 
if (less(({ const Value t273328 = self; const Value t273330 = get(t273328, NM(174), SITE(180106)); const Value t273331 = add(t273330, dt_113025); set(t273328, NM(174), t273331, SITE(180107)); t273331; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t273332 = (less(get(self, NM(174), SITE(180109)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(180108))) - 0.03)); set(self, NM(174), Value(t273332), SITE(180110)); t273332; });
double n3_113030 = 0.0;
for (Walk t273333(get(get(heat_113026, NM(219), SITE(180111)), NM(1567), SITE(180112))); t273333.next();) { Value f3_113031 = t273333.now();
{
if (truthy(get(f3_113031, NM(1077), SITE(180113)))) {
continue;
}
if (({ double t273334 = n3_113030; (t273334 >= G.MOST23_5541); })) {
break;
}
double x_113032 = (num(get(f3_113031, NM(103), SITE(180114))) - num(s2_113027)); bool yes_113033 = (((!truthy(still13_113029) && !truthy(get(f3_113031, NM(143), SITE(180115)))) && less(get(f3_113031, NM(0), SITE(180116)), Value(0.0), 1)) && (std::fabs(x_113032) < G.FAR13_5542));
(void)({ const Value t273335 = self; ({ const Value t273336[] = {Value(n3_113030), Value(yes_113033), (yes_113033 ? made(SHAPE(1634), {Value(({ double t273337 = G.ID_5540; (t273337 + n3_113030); })), add(get(f3_113031, NM(532), SITE(180117)), Value(1000.0)), Value(x_113032), Value((num(get(f3_113031, NM(8), SITE(180118))) - num(y_113028))), get(f3_113031, NM(296), SITE(180119)), Value(({ double t273340 = Jround(num(get(f3_113031, NM(0), SITE(180120)))); (t273340 + (0.9 * num(({ const Value t273338[] = {({ const Value t273339 = get(f3_113031, NM(2027), SITE(180121)); truthy(t273339) ? t273339 : Value(0.0); })}; call(G.clamp4_264, undefined, t273338, uint32_t(1)); })))); }))}) : null)}; invoke(t273335, NM(764), SITE(180122), t273336, uint32_t(3)); }); });
(n3_113030 = (n3_113030 + 1.0));
}
}
{ for (; ({ double t273342 = n3_113030; (t273342 < G.MOST23_5541); }); (n3_113030 = (n3_113030 + 1.0))) {
(void)({ const Value t273343 = self; ({ const Value t273344[] = {Value(n3_113030), Value(false)}; invoke(t273343, NM(764), SITE(180123), t273344, uint32_t(2)); }); });
} }
return undefined;
}
// clamp37 167557
Value w19753(const Call& c) { (void)c;     Value x_113454 = c[0]; Value t274768 = c[1]; if (t274768.undef()) t274768 = Value(0.0); Value a2_113455 = t274768; Value t274769 = c[2]; if (t274769.undef()) t274769 = Value(1.0); Value b_113456 = t274769; 
return (less(x_113454, a2_113455, 0) ? a2_113455 : (less(x_113454, b_113456, 1) ? b_113456 : x_113454));
}
// resting 168071
Value w19806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t275391; t275391 = ({ const Value t275392 = get(self, NM(685), SITE(182187)); if (t275392.none()) goto L275390; get(t275392, NM(754), SITE(182188)); }); L275390: t275391; }), TX(55)));
}
// drink 168142
Value w19817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113615 = c[0]; Value dt_113616 = c[1]; Value i_113617 = c[2]; 
double v_113618 = ({ const double t275471 = std::fabs(num(({ const Value t275470 = get(t_113615, NM(1527), SITE(182271)); !t275470.none() ? t275470 : Value((num(get(t_113615, NM(1992), SITE(182272))) / 3.6)); }))); truthy(t275471) ? t275471 : 0.0; }); Value f3_113619 = get(t_113615, NM(4238), SITE(182273));
if (!truthy(({ const Value t275472 = global(NM(305), SITE(182274)); ({ const Value t275473[] = {f3_113619}; invoke(t275472, NM(1343), SITE(182275), t275473, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_113620 = get(self, NM(4239), SITE(182276));
if ((!truthy(q2_113620) || !equal(get(q2_113620, NM(532), SITE(182277)), i_113617))) {
(void)(q2_113620 = ({ const Value t275474 = made(SHAPE(2751), {i_113617, f3_113619, Value(v_113618), f3_113619, Value(v_113618), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_113619, get(t_113615, NM(174), SITE(182278)), f3_113619}); set(self, NM(4239), t275474, SITE(182279)); t275474; }));
}
bool on14_113621 = less(get(t_113615, NM(2543), SITE(182280)), Value(0.0), 1); bool way4_113622 = (truthy(get(q2_113620, NM(762), SITE(182281))) ? ((v_113618 * 3.6) > 6.0) : ((v_113618 * 3.6) > 12.0)); double gone2_113623 = ({ Value t275475 = get(t_113615, NM(174), SITE(182282)); (num(t275475) - num(get(q2_113620, NM(81), SITE(182283)))); });
if (!((gone2_113623 >= 0.0) && (gone2_113623 < 1.0))) {
{
(void)({ Value t275477 = q2_113620; ({ const Value t275476 = get(t_113615, NM(174), SITE(182284)); set(t275477, NM(81), t275476, SITE(182285)); t275476; }); });
(void)({ Value t275480 = q2_113620; ({ const Value t275479 = ({ const Value t275478 = f3_113619; set(q2_113620, NM(219), t275478, SITE(182286)); t275478; }); set(t275480, NM(116), t275479, SITE(182287)); t275479; }); });
}
} else {
if ((gone2_113623 > 0.04)) {
{
(void)({ Value t275482 = q2_113620; ({ const double t275481 = Jmax(0.0, num(add(f3_113619, Value((((num(f3_113619) - num(get(q2_113620, NM(116), SITE(182288)))) / gone2_113623) * 5.0))))); set(t275482, NM(219), Value(t275481), SITE(182289)); t275481; }); });
(void)({ Value t275484 = q2_113620; ({ const Value t275483 = get(t_113615, NM(174), SITE(182290)); set(t275484, NM(81), t275483, SITE(182291)); t275483; }); });
(void)({ const Value t275485 = f3_113619; set(q2_113620, NM(116), t275485, SITE(182292)); t275485; });
}
}
}
if (truthy(({ const Value t275487 = ({ const bool t275486 = !way4_113622; !t275486 ? Value(t275486) : get(q2_113620, NM(762), SITE(182293)); }); truthy(t275487) ? t275487 : Value((on14_113621 && !truthy(get(q2_113620, NM(220), SITE(182294))))); }))) {
{
(void)({ const double t275488 = 0.0; set(q2_113620, NM(2055), Value(t275488), SITE(182295)); t275488; });
(void)({ const double t275489 = 1.0; set(q2_113620, NM(113), Value(t275489), SITE(182296)); t275489; });
}
}
(void)({ const bool t275490 = on14_113621; set(q2_113620, NM(220), Value(t275490), SITE(182297)); t275490; });
(void)({ const Value t275491 = q2_113620; const Value t275493 = get(t275491, NM(2055), SITE(182298)); const Value t275494 = add(t275493, dt_113616); set(t275491, NM(2055), t275494, SITE(182299)); t275494; });
Value l_113624 = (way4_113622 ? f3_113619 : get(q2_113620, NM(219), SITE(182300))); double k_113625 = (1.0 - std::exp(({ double t275495 = (-num(dt_113616)); (t275495 / (way4_113622 ? 3.2 : (less(get(q2_113620, NM(2055), SITE(182301)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t275496 = q2_113620; const Value t275498 = get(t275496, NM(117), SITE(182302)); const Value t275499 = add(t275498, Value(((num(l_113624) - num(get(q2_113620, NM(117), SITE(182303)))) * k_113625))); set(t275496, NM(117), t275499, SITE(182304)); t275499; });
(void)({ const Value t275500 = q2_113620; const Value t275502 = get(t275500, NM(296), SITE(182305)); const Value t275503 = add(t275502, Value(((v_113618 - num(get(q2_113620, NM(296), SITE(182306)))) * k_113625))); set(t275500, NM(296), t275503, SITE(182307)); t275503; });
(void)({ const Value t275504 = q2_113620; const Value t275506 = get(t275504, NM(302), SITE(182308)); const Value t275507 = add(t275506, Value((({ Value t275508 = get(q2_113620, NM(117), SITE(182309)); (num(t275508) - num(get(q2_113620, NM(302), SITE(182310)))); }) * k_113625))); set(t275504, NM(302), t275507, SITE(182311)); t275507; });
(void)({ const Value t275509 = q2_113620; const Value t275511 = get(t275509, NM(4), SITE(182312)); const Value t275512 = add(t275511, Value((({ Value t275513 = get(q2_113620, NM(296), SITE(182313)); (num(t275513) - num(get(q2_113620, NM(4), SITE(182314)))); }) * k_113625))); set(t275509, NM(4), t275512, SITE(182315)); t275512; });
if (!equal(Value(way4_113622), get(q2_113620, NM(762), SITE(182316)))) {
{
(void)({ const bool t275514 = way4_113622; set(q2_113620, NM(762), Value(t275514), SITE(182317)); t275514; });
if (way4_113622) {
(void)({ const double t275515 = 0.0; set(q2_113620, NM(113), Value(t275515), SITE(182318)); t275515; });
}
}
}
if ((({ const Value t275516 = q2_113620; const Value t275518 = get(t275516, NM(113), SITE(182319)); const double t275519 = (num(t275518) - num(dt_113616)); set(t275516, NM(113), Value(t275519), SITE(182320)); t275519; }) > 0.0)) {
return undefined;
}
(void)({ const double t275520 = 1.0; set(q2_113620, NM(113), Value(t275520), SITE(182321)); t275520; });
(void)({ Value t275527 = q2_113620; ({ const Value t275526 = (way4_113622 ? ({ const Value t275521 = G.U_21; ({ const Value t275522[] = {Value(Jmin(999.0, (less(get(q2_113620, NM(302), SITE(182324)), Value(0.02), 0) ? 0.0 : (({ Value t275523 = get(q2_113620, NM(302), SITE(182322)); (num(t275523) / Jmax(1.5, (num(get(q2_113620, NM(4), SITE(182323))) * 3.6))); }) * 100.0))))}; invoke(t275521, NM(685), SITE(182325), t275522, uint32_t(1)); }); }) : (less(get(t_113615, NM(2543), SITE(182328)), Value(0.0), 1) ? glue({({ const Value t275524 = G.U_21; ({ const Value t275525[] = {TX(5324), get(q2_113620, NM(302), SITE(182326)), Value(1.0)}; invoke(t275524, NM(103), SITE(182327), t275525, uint32_t(3)); }); }), TX(14693)}) : TX(2))); set(t275527, NM(39), t275526, SITE(182329)); t275526; }); });
return undefined;
}
// axis 170151
Value w20020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114591 = c[0]; Value name_114592 = c[1]; Value dt_114593 = c[2]; 
Value v_114594 = ({ const Value t278528 = self; ({ const Value t278529[] = {p_114591, element(get(self, NM(16), SITE(185594)), name_114592)}; invoke(t278528, NM(1757), SITE(185595), t278529, uint32_t(2)); }); });
if ((less(v_114594, Value(0.02), 1) && less(v_114594, Value(0.98), 0))) {
(void)({ const bool t278530 = false; put(get(self, NM(4302), SITE(185596)), name_114592, Value(t278530)); t278530; });
}
(void)(v_114594 = ({ const Value t278531[] = {Value(({ double t278533 = ({ Value t278532 = v_114594; (num(t278532) - num(get(self, NM(2373), SITE(185597)))); }); (t278533 / (1.0 - (num(get(self, NM(2373), SITE(185598))) * 1.6))); }))}; call(G.clamp40_5642, undefined, t278531, uint32_t(1)); }));
if (truthy(element(get(self, NM(4302), SITE(185599)), name_114592))) {
{
Value old3_114595 = ({ const Value t278534 = element(get(self, NM(296), SITE(185600)), name_114592); truthy(t278534) ? t278534 : Value(0.0); }); double on14_114596 = (less(v_114594, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_114594 = Value((less(Value(on14_114596), old3_114595, 1) ? Jmin(1.0, num(add(old3_114595, Value((num(dt_114593) / 0.16))))) : Jmax(on14_114596, (num(old3_114595) - (num(dt_114593) / 0.09))))));
return v_114594;
}
}
return ({ const Value t278537 = ({ Value t278536 = listed({Value(std::sqrt(num(v_114594))), v_114594, Value(({ Value t278535 = v_114594; (num(t278535) * num(v_114594)); }))}); element(t278536, get(self, NM(722), SITE(185601))); }); !t278537.none() ? t278537 : v_114594; });
}
// signed 172202
Value w20145(const Call& c) { (void)c;     Value x_115117 = c[0]; 
return Value(equal(get(get(x_115117, NM(473), SITE(187554)), NM(2222), SITE(187555)), TX(630)));
}
// log 172263
Value w20161(const Call& c) { (void)c;     Value x_115134 = c[0]; Value k_115135 = c[1]; 
return (equal(k_115135, TX(4247)) ? TX(14997) : TX(14998));
}
// ask 172495
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     Value x_115194 = c[0]; 
return listed({TX(15277), ({ Arr* t280367 = array(3); spread(t280367, (truthy(({ const Value t280369[] = {x_115194}; call(G.know_5716, undefined, t280369, uint32_t(1)); })) ? listed({listed({TX(3232), TX(15278), glue({({ const Value t280368[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280368, uint32_t(1)); }), TX(15279)})})}) : Value(array()))); t280367->push(listed({TX(3336), TX(15280), TX(15281)})); t280367->push(listed({TX(15155), TX(15282), TX(15283)})); Value{t280367}; })});
}
// act 172497
Value w20233(const Call& c) { (void)c;     Value x_115197 = c[0]; Value k_115198 = c[1]; Value D11_115199 = c[2]; 
return f5673(x_115197, k_115198, D11_115199);
}
// then 172526
Value w20239(const Call& c) { (void)c;     Value x_115205 = c[0]; Value k_115206 = c[1]; 
return ({ Arr* t280373 = array(2); spread(t280373, (equal(k_115206, TX(15014)) ? listed({listed({TX(2651), TX(15346), TX(6779)}), listed({TX(14949), TX(15347), TX(15348)})}) : listed({listed({TX(2), TX(15349)}), listed({TX(2651), TX(15350), TX(2577)})}))); t280373->push(listed({TX(2651), (truthy(get(get(x_115205, NM(116), SITE(187643)), NM(765), SITE(187644))) ? TX(15351) : TX(15352)), TX(4260)})); Value{t280373}; });
}
// then 172544
Value w20246(const Call& c) { (void)c;     Value x_115209 = c[0]; Value k_115210 = c[1]; 
return (equal(k_115210, TX(2652)) ? listed({listed({TX(2), TX(15371)})}) : (equal(k_115210, TX(2650)) ? listed({listed({TX(2), TX(15372)})}) : (equal(k_115210, TX(3493)) ? listed({listed({TX(2), TX(15373)})}) : listed({listed({TX(2), TX(15374)})}))));
}
// SATURDAY 173780
Value w20479(const Call& c) { (void)c;     Value w_115480 = c[0]; 
return ((Jmod(num(w_115480), 2.0) == 0.0) ? ((equal(w_115480, Value(8.0)) || equal(w_115480, Value(16.0))) ? listed({TX(985), TX(3581)}) : listed({TX(985)})) : ({ const Value t280645 = element(made(SHAPE(2819), {listed({TX(3492)}), listed({TX(3357)}), listed({TX(3492), TX(2647)}), listed({TX(3492), TX(3357)}), listed({TX(3492)}), listed({TX(771), TX(3357)}), listed({TX(3492)}), listed({TX(3492), TX(3357), TX(2647)}), listed({TX(3492), TX(3605)}), listed({TX(3552), TX(771)})}), w_115480); truthy(t280645) ? t280645 : listed({TX(3492)}); }));
}
// setting 173944
Value w20510(const Call& c) { (void)c;     Value car3_115539 = c[0]; 
return glue({({ const Value t280733 = ({ Value t280731; t280731 = ({ const Value t280732 = get(car3_115539, NM(76), SITE(188070)); if (t280732.none()) goto L280730; get(t280732, NM(2304), SITE(188071)); }); L280730: t280731; }); truthy(t280733) ? t280733 : Value(0.0); }), TX(255), ({ const Value t280737 = ({ Value t280735; t280735 = ({ const Value t280736 = get(car3_115539, NM(76), SITE(188072)); if (t280736.none()) goto L280734; get(t280736, NM(2070), SITE(188073)); }); L280734: t280735; }); truthy(t280737) ? t280737 : Value(1.0); }), TX(255), get(get(car3_115539, NM(1845), SITE(188074)), NM(83), SITE(188075))});
}
// advert 174097
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115642 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t280935[] = {car3_115642}; call(G.told4_5893, undefined, t280935, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t280936[] = {car3_115642}; call(G.told4_5893, undefined, t280936, uint32_t(1)); })))))});
}
// b 174525
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115742 = c[0]; 
return listed({add(TX(15988), ({ const Value t281122[] = {r4_115742}; call(G.him_5827, undefined, t281122, uint32_t(1)); })), TX(15989)});
}
// look 174858
Value w20737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115885 = c[0]; Value id_115886 = c[1]; 
(void)({ const Value t281569[] = {s2_115885}; call(G.free2_5944, undefined, t281569, uint32_t(1)); });
Value c2_115887 = ({ const Value t281570[] = {s2_115885, id_115886}; call(G.own8_5871, undefined, t281570, uint32_t(2)); });
(void)({ const Value t281571[] = {({ const Value t281575 = ({ const Value t281572 = c2_115887; !truthy(t281572) ? t281572 : Value(!truthy(get(c2_115887, NM(2148), SITE(188692)))); }); !truthy(t281575) ? t281575 : Value(({ Value t281574 = get(c2_115887, NM(143), SITE(188693)); less(t281574, ({ const Value t281573[] = {s2_115885}; call(G.stamp2_5870, undefined, t281573, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281571, uint32_t(2)); });
if (truthy(get(c2_115887, NM(2161), SITE(188694)))) {
{
(void)({ const Value t281576 = G.W8_6022; ({ const Value t281577[] = {s2_115885, c2_115887, TX(3179)}; invoke(t281576, NM(2139), SITE(188695), t281577, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281578[] = {s2_115885}; call(G.evening_5945, undefined, t281578, uint32_t(1)); });
(void)({ const Value t281579[] = {c2_115887, Value(0.05)}; call(G.learn_5889, undefined, t281579, uint32_t(2)); });
double n3_115888 = 0.0;
for (Walk t281580(get(c2_115887, NM(2147), SITE(188696))); t281580.next();) { Value x_115889 = t281580.now();
{
if (truthy(({ const bool t281582 = !truthy(get(x_115889, NM(2131), SITE(188697))); !t281582 ? Value(t281582) : ({ const Value t281581[] = {c2_115887, x_115889}; call(G.plain11_5898, undefined, t281581, uint32_t(2)); }); }))) {
{
(void)({ const bool t281583 = true; set(x_115889, NM(2131), Value(t281583), SITE(188698)); t281583; });
(n3_115888 = (n3_115888 + 1.0));
}
}
if (truthy(({ const Value t281584 = get(x_115889, NM(2131), SITE(188699)); !truthy(t281584) ? t281584 : Value(!truthy(get(x_115889, NM(833), SITE(188700)))); }))) {
{
(void)({ const Value t281588 = ({ const Value t281585[] = {({ Value t281587 = add(({ const Value t281586 = get(x_115889, NM(126), SITE(188701)); truthy(t281586) ? t281586 : Value(0.0); }), Value(0.1)); add(t281587, Value(((0.5 * num(get(c2_115887, NM(2201), SITE(188702)))) / 100.0))); })}; call(G.r2_5753, undefined, t281585, uint32_t(1)); }); set(x_115889, NM(126), t281588, SITE(188703)); t281588; });
if ((less(get(c2_115887, NM(2201), SITE(188704)), Value(70.0), 3) || less(get(x_115889, NM(126), SITE(188705)), Value(1.0), 3))) {
{
(void)({ const bool t281589 = true; set(x_115889, NM(833), Value(t281589), SITE(188706)); t281589; });
(n3_115888 = (n3_115888 + 1.0));
}
}
}
}
}
}
(void)({ const Value t281591 = ({ const Value t281590[] = {s2_115885}; call(G.stamp2_5870, undefined, t281590, uint32_t(1)); }); set(c2_115887, NM(2156), t281591, SITE(188707)); t281591; });
if (truthy(n3_115888)) {
(void)({ const Value t281592[] = {s2_115885, glue({TX(16078), ({ const Value t281593[] = {get(c2_115887, NM(532), SITE(188708))}; call(G.the_5777, undefined, t281593, uint32_t(1)); }), TX(3039), ({ const Value t281600 = ({ const Value t281598 = ({ const Value t281596 = ({ const Value t281594 = get(c2_115887, NM(2147), SITE(188709)); ({ const Value t281595[] = {Value(function(w20738, "", 1, {}, 2))}; invoke(t281594, NM(70), SITE(188710), t281595, uint32_t(1)); }); }); ({ const Value t281597[] = {Value(function(w20739, "", 1, {s2_115885, c2_115887}, 2))}; invoke(t281596, NM(16), SITE(188711), t281597, uint32_t(1)); }); }); ({ const Value t281599[] = {Value((-2.0))}; invoke(t281598, NM(74), SITE(188712), t281599, uint32_t(1)); }); }); ({ const Value t281601[] = {TX(67)}; invoke(t281600, NM(17), SITE(188713), t281601, uint32_t(1)); }); })})}; call(G.note_5833, undefined, t281592, uint32_t(2)); });
}
return undefined;
}
// function 176714
Value w20923(const Call& c) { Globals& G = *now_; (void)c;     Value k_116343 = c[0]; 
return ({ const Value t283312[] = {element(({ const Value t283313 = G.ROADDO_5897; ({ const Value t283314[] = {Value(function(w20924, "", 1, {k_116343}, 2))}; invoke(t283313, NM(208), SITE(190257), t283314, uint32_t(1)); }); }), 1.0)}; call(G.low6_5831, undefined, t283312, uint32_t(1)); });
}
// function 176740
Value w20953(const Call& c) { (void)c;     Value x_116396 = c[0]; 
return get(x_116396, NM(116), SITE(190616));
}
// function 176749
Value w20962(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value t_116409 = c[0]; 
return ({ const Value t283734[] = {({ const Value t283735[] = {get(c2_116380, NM(532), SITE(190653)), t_116409}; call(G.tyreName_5787, undefined, t283735, uint32_t(2)); }), listed({TX(3303), get(c2_116380, NM(80), SITE(190654)), t_116409}), made(SHAPE(2893), {({ const Value t283736[] = {get(c2_116380, NM(532), SITE(190655)), t_116409, get(get(c2_116380, NM(815), SITE(190656)), NM(62), SITE(190657))}; call(G.tyrePrice_5949, undefined, t283736, uint32_t(3)); }), glue({get(element(G.TYRES2_5786, t_116409), NM(717), SITE(190658)), TX(16602), get(element(G.TYRES2_5786, t_116409), NM(1093), SITE(190659)), TX(16603)})})}; call(G.ch_6013, undefined, t283734, uint32_t(3)); });
}
// function 176805
Value w21002(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116470 = c.fn->held_()[0];  Value f3_116480 = c[0]; 
return get(({ const Value t283978[] = {f3_116480, get(c2_116470, NM(532), SITE(190935))}; call(G.faultOf_5799, undefined, t283978, uint32_t(2)); }), NM(186), SITE(190936));
}
// slip 177231
Value w21102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_116719 = c[0]; Value t_116720 = c[1]; 
const Value t284658 = get(self, NM(3876), SITE(191816)); needObject(t284658); Value S44_116721 = get(t284658, NM(863), SITE(191817)); Value r4_116722 = get(S44_116721, NM(654), SITE(191818)); Value run9_116723 = get(r4_116722, NM(563), SITE(191819)); Value res_116724 = ({ const Value t284659 = self; ({ const Value t284660[] = {t_116720}; invoke(t284659, NM(2087), SITE(191820), t284660, uint32_t(1)); }); }); Value o_116725 = ({ const Value t284661 = self; ({ const Value t284662[] = {res_116724}; invoke(t284661, NM(2235), SITE(191821), t284662, uint32_t(1)); }); }); Value th2_116726 = get(run9_116723, NM(2211), SITE(191822)); Value y_116727 = ({ const Value t284664 = ({ const Value t284663 = get(run9_116723, NM(2305), SITE(191823)); !truthy(t284663) ? t284663 : Value(!truthy(get(run9_116723, NM(211), SITE(191824)))); }); !truthy(t284664) ? t284664 : get(run9_116723, NM(2306), SITE(191825)); }); Value w_116728 = ({ const Value t284667 = o_116725; !truthy(t284667) ? t284667 : ({ Value t284666 = ({ Value t284665 = G.WHY_6032; element(t284665, get(o_116725, NM(2307), SITE(191826))); }); element(t284666, (truthy(get(o_116725, NM(154), SITE(191827))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_116722, NM(2251), SITE(191828)))) {
(void)({ const Value t284668 = self; ({ const Value t284669[] = {r4_116722, res_116724}; invoke(t284668, NM(674), SITE(191829), t284669, uint32_t(2)); }); });
}
(void)({ const Value t284719 = glue({TX(2945), (truthy(o_116725) ? (truthy(get(o_116725, NM(154), SITE(191831))) ? TX(2882) : glue({({ const Value t284670[] = {get(th2_116726, NM(91), SITE(191830))}; call(G.h2_6030, undefined, t284670, uint32_t(1)); }), TX(2887)})) : (looseEqual(get(res_116724, NM(2105), SITE(191835)), null) ? TX(2946) : (less(get(res_116724, NM(1600), SITE(191834)), Value(0.0), 0) ? glue({({ const Value t284671[] = {get(res_116724, NM(2105), SITE(191832))}; call(G.f_6029, undefined, t284671, uint32_t(1)); }), TX(16764)}) : ({ const Value t284672[] = {get(res_116724, NM(2105), SITE(191833))}; call(G.f_6029, undefined, t284672, uint32_t(1)); })))), TX(2802), (truthy(o_116725) ? glue({TX(2862), w_116728, (truthy(({ const Value t284674 = regex(TX(16765), ""); ({ const Value t284675[] = {w_116728}; invoke(t284674, NM(72), SITE(191837), t284675, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t284673[] = {get(o_116725, NM(2308), SITE(191836))}; call(G.f_6029, undefined, t284673, uint32_t(1)); }), TX(2838)}) : TX(2)), TX(16766)}) : TX(2)), (less(get(res_116724, NM(2210), SITE(191840)), Value(0.0), 1) ? glue({TX(16767), ({ const Value t284676[] = {({ const Value t284677 = get(r4_116722, NM(1339), SITE(191838)); truthy(t284677) ? t284677 : glue({TX(3675), Value(Jround(num(get(res_116724, NM(2210), SITE(191839))))), TX(3676)}); })}; call(G.h2_6030, undefined, t284676, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t284681 = get(get(S44_116721, NM(2548), SITE(191844)), NM(63), SITE(191845)); !truthy(t284681) ? t284681 : Value((!looseEqual(get(res_116724, NM(2105), SITE(191846)), null) || less(get(res_116724, NM(1600), SITE(191847)), Value(0.0), 0))); })) ? ({ const Value t284679 = glue({TX(16768), ({ const Value t284678[] = {get(res_116724, NM(1600), SITE(191841)), Value(equal(get(run9_116723, NM(500), SITE(191842)), TX(3655)))}; call(G.startWord_6033, undefined, t284678, uint32_t(2)); }), TX(2804)}); ({ const Value t284680[] = {regex(TX(16769), ""), TX(2)}; invoke(t284679, NM(1662), SITE(191843), t284680, uint32_t(2)); }); }) : TX(2)), TX(16770), (truthy(th2_116726) ? glue({TX(16771), ({ const Value t284682[] = {get(th2_116726, NM(91), SITE(191848))}; call(G.h2_6030, undefined, t284682, uint32_t(1)); }), TX(16772)}) : TX(2)), TX(16773), (truthy(y_116727) ? ({ Value t284687 = ({ const Value t284683 = get(run9_116723, NM(2306), SITE(191849)); ({ const Value t284684[] = {Value(2.0)}; invoke(t284683, NM(437), SITE(191850), t284684, uint32_t(1)); }); }); f21104(TX(16297), t284687, ({ const Value t284685 = get(th2_116726, NM(2306), SITE(191851)); ({ const Value t284686[] = {Value(2.0)}; invoke(t284685, NM(437), SITE(191852), t284686, uint32_t(1)); }); }), th2_116726); }) : TX(2)), (truthy(({ const Value t284704 = ({ const Value t284701 = th2_116726; !truthy(t284701) ? t284701 : Value(!truthy(y_116727)); }); !truthy(t284704) ? t284704 : Value((std::fabs(num(({ const Value t284702 = self; ({ const Value t284703[] = {run9_116723}; invoke(t284702, NM(859), SITE(191859), t284703, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t284700 = (less(({ const Value t284692 = self; ({ const Value t284693[] = {run9_116723}; invoke(t284692, NM(859), SITE(191855), t284693, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t284690 = ({ const Value t284688 = self; ({ const Value t284689[] = {run9_116723}; invoke(t284688, NM(859), SITE(191853), t284689, uint32_t(1)); }); }); ({ const Value t284691[] = {Value(2.0)}; invoke(t284690, NM(437), SITE(191854), t284691, uint32_t(1)); }); }) : TX(2921)); f21104(TX(14371), t284700, (less(({ const Value t284698 = self; ({ const Value t284699[] = {run9_116723}; invoke(t284698, NM(859), SITE(191858), t284699, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t284696 = Value((-num(({ const Value t284694 = self; ({ const Value t284695[] = {run9_116723}; invoke(t284694, NM(859), SITE(191856), t284695, uint32_t(1)); }); })))); ({ const Value t284697[] = {Value(2.0)}; invoke(t284696, NM(437), SITE(191857), t284697, uint32_t(1)); }); }) : TX(2921)), th2_116726); }) : TX(2)), ({ Value t284709 = (truthy(({ const Value t284706 = get(res_116724, NM(1600), SITE(191861)); truthy(t284706) ? t284706 : Value(!looseEqual(get(res_116724, NM(2105), SITE(191862)), null)); })) ? ({ const Value t284705[] = {get(res_116724, NM(1600), SITE(191860))}; call(G.f_6029, undefined, t284705, uint32_t(1)); }) : TX(2921)); f21104(TX(14399), t284709, ({ const Value t284708 = th2_116726; !truthy(t284708) ? t284708 : ({ const Value t284707[] = {get(th2_116726, NM(1600), SITE(191863))}; call(G.f_6029, undefined, t284707, uint32_t(1)); }); }), th2_116726); }), ({ Value t284713 = glue({TX(14165), ({ const Value t284710[] = {get(res_116724, NM(2105), SITE(191864))}; call(G.f_6029, undefined, t284710, uint32_t(1)); }), TX(6835)}); f21104(TX(5451), t284713, ({ const Value t284712 = th2_116726; !truthy(t284712) ? t284712 : glue({TX(14165), ({ const Value t284711[] = {get(th2_116726, NM(2105), SITE(191865))}; call(G.f_6029, undefined, t284711, uint32_t(1)); }), TX(6835)}); }), th2_116726); }), (truthy(y_116727) ? ({ Value t284716 = ({ Value t284714 = get(res_116724, NM(2105), SITE(191866)); f21103(t284714, get(run9_116723, NM(2306), SITE(191867))); }); f21104(TX(16774), t284716, ({ Value t284715 = get(th2_116726, NM(2105), SITE(191868)); f21103(t284715, get(th2_116726, NM(2306), SITE(191869))); }), th2_116726); }) : TX(2)), (truthy(({ const bool t284718 = !truthy(th2_116726); !t284718 ? Value(t284718) : element(get(get(S44_116721, NM(563), SITE(191872)), NM(2560), SITE(191873)), 0.0); })) ? f21104(TX(16775), ({ const Value t284717[] = {element(element(get(get(S44_116721, NM(563), SITE(191870)), NM(2560), SITE(191871)), 0.0), 0.0)}; call(G.f_6029, undefined, t284717, uint32_t(1)); }), undefined, th2_116726) : TX(2)), TX(16776)}); set(el2_116719, NM(108), t284719, SITE(191874)); t284719; });
(void)({ const bool t284720 = true; set(get(S44_116721, NM(563), SITE(191875)), NM(555), Value(t284720), SITE(191876)); t284720; });
return undefined;
}
// function 178313
Value w21200(const Call& c) { (void)c;   const Value c2_116969 = c.fn->held_()[0];  Value p_116976 = c[0]; 
return ({ const Value t285356 = p_116976; ({ const Value t285357[] = {add(TX(16819), get(get(c2_116969, NM(103), SITE(192509)), NM(4393), SITE(192510))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116969, NM(806), SITE(192511)), NM(152), SITE(192512))))), TX(4221)}; invoke(t285356, NM(174), SITE(192513), t285357, uint32_t(5)); }); });
}
// go 178472
Value w21237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_117056 = c[0]; Value t285521 = c[1]; if (t285521.undef()) t285521 = Value(1.15); Value v_117057 = t285521; Value t285522 = c[2]; if (t285522.undef()) t285522 = Value(object()); Value o_117058 = t285522; 
if ((std::fabs((num(x_117056) - num(get(self, NM(7), SITE(192686))))) > 0.03)) {
{
(void)({ const Value t285523 = get(self, NM(152), SITE(192687)); ({ const Value t285524[] = {listed({get(self, NM(174), SITE(192688)), get(self, NM(7), SITE(192689)), TX(509), o_117058})}; invoke(t285523, NM(2), SITE(192690), t285524, uint32_t(1)); }); });
(void)({ const Value t285525 = self; const Value t285527 = get(t285525, NM(174), SITE(192691)); const Value t285528 = add(t285527, Value((std::fabs((num(x_117056) - num(get(self, NM(7), SITE(192692))))) / num(v_117057)))); set(t285525, NM(174), t285528, SITE(192693)); t285528; });
(void)({ const Value t285529 = (truthy(get(o_117058, NM(158), SITE(192696))) ? get(self, NM(370), SITE(192694)) : Value(Jsign((num(x_117056) - num(get(self, NM(7), SITE(192695))))))); set(self, NM(370), t285529, SITE(192697)); t285529; });
(void)({ const Value t285530 = x_117056; set(self, NM(7), t285530, SITE(192698)); t285530; });
}
}
return self;
}
// function 179292
Value w21340(const Call& c) { (void)c;     Value c2_117265 = c[0]; 
return ({ const Value t286082 = get(get(c2_117265, NM(892), SITE(193025)), NM(197), SITE(193026)); ({ const Value t286083[] = {Value(function(w21341, "", 2, {c2_117265}, 2))}; invoke(t286082, NM(21), SITE(193027), t286083, uint32_t(1)); }); });
}
// function 180252
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117614 = c[0]; 
const Value t286944 = c2_117614; needObject(t286944); Value x_117615 = get(t286944, NM(7), SITE(193752)); Value V5_117616 = get(t286944, NM(806), SITE(193753)); Value s2_117617 = get(t286944, NM(103), SITE(193754)); Value t_117618 = get(t286944, NM(174), SITE(193755)); const Value t286945 = V5_117616; needObject(t286945); Value w_117619 = get(t286945, NM(4), SITE(193756)); Value y_117620 = get(t286945, NM(8), SITE(193757));
if (equal(get(s2_117617, NM(729), SITE(193758)), Value(1.0))) {
{
(void)({ const Value t286946 = TX(16999); set(x_117615, NM(289), t286946, SITE(193759)); t286946; });
(void)({ const double t286947 = 1.0; set(x_117615, NM(290), Value(t286947), SITE(193760)); t286947; });
(void)({ const Value t286948 = x_117615; invoke(t286948, NM(119), SITE(193761), nullptr, uint32_t(0)); });
{ double n3_117622 = 0.0;
for (; (n3_117622 < 60.0); (n3_117622 = (n3_117622 + 1.0))) {
{
double a2_117623 = ({ double t286950 = ((Jmod((n3_117622 * 61.0), 100.0) / 100.0) * num(w_117619)); (t286950 + (Jmod(n3_117622, 7.0) * 3.0)); }); double b_117624 = Jmod(({ double t286952 = ((Jmod((n3_117622 * 37.0), 100.0) / 100.0) * num(y_117620)); (t286952 + ({ double t286951 = (num(t_117618) * 6.0); (t286951 * num(get(V5_117616, NM(152), SITE(193762)))); })); }), num(y_117620));
(void)({ const Value t286953 = x_117615; ({ const Value t286954[] = {Value(a2_117623), Value(b_117624)}; invoke(t286953, NM(326), SITE(193763), t286954, uint32_t(2)); }); });
(void)({ const Value t286955 = x_117615; ({ const Value t286956[] = {Value((a2_117623 - 2.0)), Value((b_117624 + (0.16 * num(get(V5_117616, NM(152), SITE(193764))))))}; invoke(t286955, NM(276), SITE(193765), t286956, uint32_t(2)); }); });
}
} }
(void)({ const Value t286957 = x_117615; invoke(t286957, NM(291), SITE(193766), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_117617, NM(729), SITE(193767)), Value(2.0))) {
{
(void)({ const Value t286958 = TX(4087); set(x_117615, NM(27), t286958, SITE(193768)); t286958; });
{ double n3_117625 = 0.0;
for (; (n3_117625 < 50.0); (n3_117625 = (n3_117625 + 1.0))) {
{
double a2_117626 = Jmod(num(add(Value(({ double t286961 = ((Jmod((n3_117625 * 61.0), 100.0) / 100.0) * num(w_117619)); (t286961 + (9.0 * std::sin(({ double t286960 = (num(t_117618) * 0.8); (t286960 + n3_117625); })))); })), w_117619)), num(w_117619)); double b_117627 = Jmod(({ double t286964 = ((Jmod((n3_117625 * 37.0), 100.0) / 100.0) * num(y_117620)); (t286964 + ({ double t286963 = ({ double t286962 = (num(t_117618) * 0.7); (t286962 * num(get(V5_117616, NM(152), SITE(193769)))); }); (t286963 * (1.0 + (Jmod(n3_117625, 3.0) * 0.25))); })); }), num(y_117620));
(void)({ const Value t286965 = x_117615; ({ const Value t286966[] = {Value(a2_117626), Value(b_117627), Value(2.0), Value(2.0)}; invoke(t286965, NM(46), SITE(193770), t286966, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_117617, NM(729), SITE(193771)), Value(3.0))) {
{
(void)({ const Value t286967 = TX(17000); set(x_117615, NM(27), t286967, SITE(193772)); t286967; });
(void)({ const Value t286968 = x_117615; ({ const Value t286969[] = {Value(0.0), Value(0.0), w_117619, get(V5_117616, NM(140), SITE(193773))}; invoke(t286968, NM(46), SITE(193774), t286969, uint32_t(4)); }); });
}
}
Value d_117621 = ({ const Value t286970[] = {({ const Value t286971 = get(s2_117617, NM(633), SITE(193775)); !t286971.none() ? t286971 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286970, uint32_t(1)); });
if (less(d_117621, Value(0.5), 0)) {
{
(void)({ const Value t286973 = glue({TX(17001), Value(({ double t286972 = (equal(get(get(c2_117614, NM(892), SITE(193776)), NM(1145), SITE(193777)), TX(3638)) ? 0.06 : 0.34); (t286972 * (1.0 - (num(d_117621) * 2.0))); })), TX(22)}); set(x_117615, NM(27), t286973, SITE(193778)); t286973; });
(void)({ const Value t286974 = x_117615; ({ const Value t286975[] = {Value(0.0), Value(0.0), w_117619, y_117620}; invoke(t286974, NM(46), SITE(193779), t286975, uint32_t(4)); }); });
}
}
return undefined;
}
// function 180840
Value w21564(const Call& c) { (void)c;   const Value d_117724 = c.fn->held_()[0];  Value q2_117729 = c[0]; 
return Value(double(i32((num(q2_117729) * (0.2 + (0.8 * num(d_117724))))) | i32(0.0)));
}
// function 180958
Value w21595(const Call& c) { (void)c;     Value c2_117799 = c[0]; 
return ({ const Value t287526 = c2_117799; ({ const Value t287527[] = {TX(4495), Value(function(w21596, "", 1, {c2_117799}, 2))}; invoke(t287526, NM(2445), SITE(194128), t287527, uint32_t(2)); }); });
}
// half3 181374
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value p_117970 = c[0]; Value t288023 = c[1]; if (t288023.undef()) t288023 = Value(0.5); Value w_117971 = t288023; 
(void)({ const Value t288024 = p_117970; ({ const Value t288025[] = {glue({TX(89), Value(((-num(w_117971)) / 2.0)), TX(12305), Value(((-num(w_117971)) / 2.0)), TX(67), Value((num(w_117971) * 0.5)), TX(17127), Value((num(w_117971) * 0.52)), TX(393), Value((num(w_117971) / 2.0)), TX(67), Value((num(w_117971) * 0.5)), TX(67), Value((num(w_117971) / 2.0)), TX(11870)}), TX(4761), G.INK14_6241, Value(0.01)}; invoke(t288024, NM(473), SITE(194495), t288025, uint32_t(4)); }); });
(void)({ const Value t288026 = p_117970; ({ const Value t288027[] = {glue({TX(89), Value(((-num(w_117971)) / 2.0)), TX(12305), Value(((-num(w_117971)) / 2.0)), TX(67), Value((num(w_117971) * 0.5)), TX(17127), Value((num(w_117971) * 0.52))}), Value(0.0), TX(4382), Value(0.02)}; invoke(t288026, NM(473), SITE(194496), t288027, uint32_t(4)); }); });
for (Walk t288028(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t288028.next();) { const Value t288029 = listOf(t288028.now()); Value a2_117972 = element(t288029, 0.0); Value b_117973 = element(t288029, 1.0); Value r4_117974 = element(t288029, 2.0);
(void)({ const Value t288030 = p_117970; ({ const Value t288031[] = {Value(((num(a2_117972) * num(w_117971)) * 2.0)), Value(((num(b_117973) * num(w_117971)) * 2.0)), r4_117974, Value((num(r4_117974) * 0.8)), TX(17128), Value(0.0)}; invoke(t288030, NM(472), SITE(194497), t288031, uint32_t(6)); }); });
}
return undefined;
}
// hazy 181767
Value w21730(const Call& c) { Globals& G = *now_; (void)c;     Value x_118167 = c[0]; Value V5_118168 = c[1]; Value G23_118169 = c[2]; Value i_118170 = c[3]; Value t_118171 = c[4]; Value n3_118172 = c[5]; Value t288643 = c[6]; if (t288643.undef()) t288643 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_118173 = t288643; Value t288644 = c[7]; if (t288644.undef()) t288644 = Value(0.4); Value a2_118174 = t288644; 
Value E2_118175 = ({ Value t288646; t288646 = ({ const Value t288647 = get(element(G.ART2_708, i_118170), NM(313), SITE(194847)); if (t288647.none()) goto L288645; element(t288647, 0.0); }); L288645: t288646; }); Value k_118176 = get(V5_118168, NM(152), SITE(194848)); Value X_118177 = (truthy(E2_118175) ? get(E2_118175, NM(7), SITE(194849)) : get(G23_118169, NM(394), SITE(194850))); Value Y_118178 = (truthy(E2_118175) ? get(E2_118175, NM(8), SITE(194851)) : Value(0.3));
{ double q2_118179 = 0.0;
for (; less(Value(q2_118179), n3_118172, 0); (q2_118179 = (q2_118179 + 1.0))) {
{
Value f3_118180 = f379(t_118171, 0.5, q2_118179, n3_118172, undefined);
(void)({ double t288653 = ({ Value t288651 = ({ const Value t288649 = V5_118168; ({ const Value t288650[] = {X_118177}; invoke(t288649, NM(481), SITE(194852), t288650, uint32_t(1)); }); }); (num(t288651) - ((0.12 + (num(f3_118180) * 1.1)) * num(k_118176))); }); double t288654 = ({ Value t288652 = get(V5_118168, NM(8), SITE(194853)); (num(t288652) - (num(add(Y_118178, Value((num(f3_118180) * 0.5)))) * num(k_118176))); }); double t288655 = ((0.06 + (num(f3_118180) * 0.32)) * num(k_118176)); double t288656 = (num(a2_118174) * (1.0 - num(f3_118180))); f417(x_118167, Value(t288653), Value(t288654), t288655, col_118173, Value(t288656), Value(q2_118179)); });
}
} }
return undefined;
}
// baked 182096
Value w21787(const Call& c) { (void)c;     Value p_118304 = c[0]; Value x_118305 = c[1]; Value y_118306 = c[2]; Value t_118307 = c[3]; 
return ({ const Value t288899 = p_118304; ({ const Value t288900[] = {x_118305, y_118306, Value(function(w21788, "", 1, {t_118307}, 2))}; invoke(t288899, NM(638), SITE(194990), t288900, uint32_t(3)); }); });
}
// function 183298
Value w21834(const Call& c) { (void)c;     Value q2_118432 = c[0]; 
return get(q2_118432, NM(174), SITE(195101));
}
// at 183557
Value w21916(const Call& c) { (void)c;   const Value h4_118659 = c.fn->held_()[0]; const Value g_118658 = c.fn->held_()[1];  Value t_118662 = c[0]; 
return made(SHAPE(2953), {({ const Value t289655 = h4_118659; ({ const Value t289656[] = {t_118662}; invoke(t289655, NM(81), SITE(195580), t289656, uint32_t(1)); }); }), listed({({ const Value t289657 = g_118658; ({ const Value t289658[] = {t_118662}; invoke(t289657, NM(81), SITE(195581), t289658, uint32_t(1)); }); })})});
}
// function 183654
Value w21950(const Call& c) { (void)c;     Value c2_118744 = c[0]; 
return Value(!looseEqual(get(c2_118744, NM(177), SITE(195724)), null));
}
// story2 183705
Value w21965(const Call& c) { Globals& G = *now_; (void)c;     Value id_118757 = c[0]; Value c2_118758 = c[1]; 
return ({ Obj* t289827 = object(2); t289827->put(NM(80), id_118757); copyInto(t289827, ({ const Value t289828 = element(G.STORIES3_6331, id_118757); const Value t289829 = element(t289828, Value(1.0)); ({ const Value t289830[] = {c2_118758}; call(t289829, t289828, t289830, uint32_t(1)); }); })); Value{t289827}; });
}
// turn 183901
Value w21983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118822 = c[0]; Value db5_118823 = c[1]; Value t_118824 = c[2]; Value len3_118825 = c[3]; 
if (!truthy(get(p_118822, NM(4074), SITE(195931)))) {
return undefined;
}
Value d_118826 = ({ const Value t290061 = self; invoke(t290061, NM(1391), SITE(195932), nullptr, uint32_t(0)); });
(void)({ const Value t290062 = p_118822; ({ const Value t290063[] = {Value((num(db5_118823) - (5.0 * num(d_118826)))), t_118824}; invoke(t290062, NM(4073), SITE(195933), t290063, uint32_t(2)); }); });
{ Value q2_118827 = add(Value(0.5), ({ const Value t290067 = self; invoke(t290067, NM(1391), SITE(195935), nullptr, uint32_t(0)); }));
for (; less(q2_118827, len3_118825, 0); (void)(q2_118827 = ({ Value t290065 = q2_118827; add(t290065, Value((0.8 + (1.2 * num(({ const Value t290064 = self; invoke(t290064, NM(1391), SITE(195934), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118828 = (less(({ const Value t290069 = self; invoke(t290069, NM(1391), SITE(195937), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118826 : ({ const Value t290068 = self; invoke(t290068, NM(1391), SITE(195936), nullptr, uint32_t(0)); }));
(void)({ const Value t290070 = p_118822; ({ const Value t290071[] = {Value((num(db5_118823) - (5.0 * num(d_118826)))), add(t_118824, q2_118827)}; invoke(t290070, NM(4074), SITE(195938), t290071, uint32_t(2)); }); });
(void)({ const Value t290072 = p_118822; ({ const Value t290073[] = {Value((num(db5_118823) - (5.0 * num(w_118828)))), add(add(t_118824, q2_118827), Value(0.3))}; invoke(t290072, NM(4074), SITE(195939), t290073, uint32_t(2)); }); });
(void)(d_118826 = w_118828);
}
} }
return undefined;
}
// act 184468
Value w22046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119000 = c[0]; Value t290706 = c[1]; if (t290706.undef()) t290706 = Value(object()); Value o_119001 = t290706; 
if (((equal(id_119000, TX(528)) && equal(get(self, NM(647), SITE(196546)), TX(3159))) && !truthy(({ const Value t290707 = Value(toStr(get(get(self, NM(779), SITE(196547)), NM(1232), SITE(196548)))); ({ const Value t290708[] = {TX(4768)}; invoke(t290707, NM(201), SITE(196549), t290708, uint32_t(1)); }); })))) {
(void)({ Value t290712 = get(self, NM(2855), SITE(196556)); ({ const Value t290711 = made(SHAPE(3022), {get(get(self, NM(779), SITE(196550)), NM(532), SITE(196551)), ({ const Value t290709 = get(get(self, NM(779), SITE(196552)), NM(1232), SITE(196553)); truthy(t290709) ? t290709 : Value(0.0); }), ({ const Value t290710 = get(get(self, NM(779), SITE(196554)), NM(1463), SITE(196555)); truthy(t290710) ? t290710 : Value(0.0); })}); set(t290712, NM(159), t290711, SITE(196557)); t290711; }); });
}
Value go4_119002 = Value(function(w22047, "go4", 0, {o_119001, self}, 2));
if ((!truthy(get(self, NM(2584), SITE(196558))) || !truthy(get(self, NM(647), SITE(196559))))) {
{
(void)call(go4_119002, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_119003 = f6647(id_119000, ({ Obj* t290713 = object(7); t290713->put(NM(678), get(self, NM(678), SITE(196560))); t290713->put(NM(425), ({ const Value t290714[] = {get(self, NM(647), SITE(196561))}; call(G.HOST_6373, undefined, t290714, uint32_t(1)); })); t290713->put(NM(647), get(self, NM(647), SITE(196562))); t290713->put(NM(1481), ({ const Value t290715[] = {get(self, NM(647), SITE(196563))}; call(G.VOICE3_6374, undefined, t290715, uint32_t(1)); })); t290713->put(NM(779), get(self, NM(779), SITE(196564))); t290713->put(NM(1232), ({ const Value t290716 = get(get(self, NM(779), SITE(196565)), NM(1232), SITE(196566)); truthy(t290716) ? t290716 : Value(0.0); })); copyInto(t290713, o_119001); Value{t290713}; })); Value week2_119004 = ({ const Value t290717 = get(get(self, NM(779), SITE(196567)), NM(1463), SITE(196568)); truthy(t290717) ? t290717 : Value(0.0); }); bool again4_119005 = equal(({ Value t290720 = ({ const Value t290719 = get(self, NM(2855), SITE(196571)); Value t290718 = get(t290719, NM(1915), SITE(196569)); if (!truthy(t290718)) { t290718 = Value(object()); set(t290719, NM(1915), t290718, SITE(196570)); } t290718; }); element(t290720, add(get(self, NM(647), SITE(196572)), id_119000)); }), week2_119004); bool short2_119006 = (!truthy(get(a2_119003, NM(34), SITE(196573))) && (again4_119005 || equal(get(self, NM(2584), SITE(196574)), Value(1.0))));
(void)({ Value t290722 = get(get(self, NM(2855), SITE(196575)), NM(1915), SITE(196576)); ({ const Value t290721 = week2_119004; put(t290722, add(get(self, NM(647), SITE(196577)), id_119000), t290721); t290721; }); });
(void)({ const Value t290723 = self; invoke(t290723, NM(35), SITE(196578), nullptr, uint32_t(0)); });
(void)({ const Value t290724 = null; set(self, NM(2356), t290724, SITE(196579)); t290724; });
(void)({ const Value t290725 = null; set(self, NM(2253), t290725, SITE(196580)); t290725; });
(void)({ const Value t290726 = self; invoke(t290726, NM(158), SITE(196581), nullptr, uint32_t(0)); });
Value lines7_119007 = ({ const Value t290729 = ({ const Value t290727 = get(a2_119003, NM(210), SITE(196582)); ({ const Value t290728[] = {Value(function(w22048, "", 1, {self}, 2))}; invoke(t290727, NM(16), SITE(196583), t290728, uint32_t(1)); }); }); ({ const Value t290730[] = {Value(function(w22049, "", 1, {}, 2))}; invoke(t290729, NM(70), SITE(196584), t290730, uint32_t(1)); }); });
if ((equal(id_119000, TX(3020)) && equal(get(self, NM(647), SITE(196585)), TX(3161)))) {
(void)({ const Value t290731 = lines7_119007; ({ const Value t290732[] = {listed({Value(12.0), TX(1403), TX(17305)})}; invoke(t290731, NM(2), SITE(196586), t290732, uint32_t(1)); }); });
}
if (truthy(get(o_119001, NM(1520), SITE(196587)))) {
{
Value own9_119012 = ({ const Value t290733 = lines7_119007; ({ const Value t290734[] = {Value(function(w22050, "", 1, {self}, 2))}; invoke(t290733, NM(70), SITE(196588), t290734, uint32_t(1)); }); });
(void)({ const double t290735 = 0.0; set(lines7_119007, NM(82), Value(t290735), SITE(196589)); t290735; });
(void)({ const Value t290736 = lines7_119007; ({ Arr* t290737 = array(1); spread(t290737, own9_119012); const Value t290737r = invoke(t290736, NM(2), SITE(196590), t290737->a, uint32_t(t290737->n)); keep(t290737); t290737r; }); });
}
}
(void)({ const Value t290740 = ({ Obj* t290738 = object(9); copyInto(t290738, a2_119003); t290738->put(NM(1520), get(o_119001, NM(1520), SITE(196591))); t290738->put(NM(123), (short2_119006 ? element(get(a2_119003, NM(460), SITE(196592)), 0.0) : Value(0.0))); t290738->put(NM(428), (short2_119006 ? element(get(a2_119003, NM(460), SITE(196593)), 1.0) : get(a2_119003, NM(85), SITE(196594)))); t290738->put(NM(210), lines7_119007); t290738->put(NM(125), Value(0.0)); t290738->put(NM(1136), go4_119002); t290738->put(NM(12), ({ const bool t290739 = equal(get(self, NM(647), SITE(196595)), TX(3159)); !t290739 ? Value(t290739) : get(o_119001, NM(12), SITE(196596)); })); t290738->put(NM(171), o_119001); Value{t290738}; }); set(self, NM(563), t290740, SITE(196597)); t290740; });
(void)({ Value t290742 = get(self, NM(563), SITE(196600)); ({ const Value t290741 = get(get(self, NM(563), SITE(196598)), NM(123), SITE(196599)); set(t290742, NM(125), t290741, SITE(196601)); t290741; }); });
if (truthy(({ const Value t290743 = get(a2_119003, NM(545), SITE(196602)); !truthy(t290743) ? t290743 : get(self, NM(142), SITE(196603)); }))) {
(void)({ const Value t290744 = global(NM(50), SITE(196604)); ({ const Value t290745[] = {get(self, NM(1464), SITE(196605)), ({ const Value t290746 = self; ({ const Value t290747[] = {get(self, NM(545), SITE(196606))}; invoke(t290746, NM(386), SITE(196607), t290747, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290744, NM(55), SITE(196608), t290745, uint32_t(3)); }); });
}
return get(self, NM(563), SITE(196609));
}
// step 184526
Value w22057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119022 = c[0]; 
if (truthy(({ const bool t290804 = !truthy(get(self, NM(647), SITE(196664))); t290804 ? Value(t290804) : ({ const Value t290803 = get(self, NM(647), SITE(196665)); !truthy(t290803) ? t290803 : Value(!truthy(get(self, NM(142), SITE(196666)))); }); }))) {
return undefined;
}
(void)(dt_119022 = Value(Jmin(0.1, num(dt_119022))));
(void)({ const Value t290805 = self; const Value t290807 = get(t290805, NM(174), SITE(196667)); const Value t290808 = add(t290807, dt_119022); set(t290805, NM(174), t290808, SITE(196668)); t290808; });
Value c2_119023 = get(self, NM(1464), SITE(196669)); Value g_119024 = (truthy(({ Value t290824; t290824 = ({ const Value t290825 = get(self, NM(563), SITE(196683)); if (t290825.none()) goto L290823; get(t290825, NM(545), SITE(196684)); }); L290823: t290824; })) ? ({ const Value t290809 = self; ({ const Value t290810[] = {get(self, NM(545), SITE(196670))}; invoke(t290809, NM(386), SITE(196671), t290810, uint32_t(1)); }); }) : ({ const Value t290822 = ({ const Value t290819 = get(self, NM(428), SITE(196672)); truthy(t290819) ? t290819 : (truthy(({ const Value t290818 = ({ Value t290816; t290816 = ({ const Value t290817 = get(self, NM(2356), SITE(196678)); if (t290817.none()) goto L290815; get(t290817, NM(545), SITE(196679)); }); L290815: t290816; }); !truthy(t290818) ? t290818 : Value(equal(get(self, NM(2584), SITE(196680)), Value(2.0))); })) ? ({ const Value t290811 = self; ({ const Value t290812[] = {({ const Value t290813 = get(self, NM(2356), SITE(196673)); ({ const Value t290814[] = {get(get(self, NM(2356), SITE(196674)), NM(174), SITE(196675))}; invoke(t290813, NM(545), SITE(196676), t290814, uint32_t(1)); }); })}; invoke(t290811, NM(386), SITE(196677), t290812, uint32_t(1)); }); }) : null); }); truthy(t290822) ? t290822 : made(SHAPE(3019), {Value(1.0), Value(({ const double t290820 = (num(get(c2_119023, NM(4), SITE(196681))) / 2.0); truthy(t290820) ? t290820 : 0.0; })), Value(({ const double t290821 = (num(get(c2_119023, NM(140), SITE(196682))) / 2.0); truthy(t290821) ? t290821 : 0.0; }))}); })); double u_119025 = (1.0 - std::exp(((-num(dt_119022)) * 7.0)));
(void)({ const Value t290826 = c2_119023; const Value t290828 = get(t290826, NM(522), SITE(196685)); const Value t290829 = add(t290828, Value((({ Value t290830 = get(g_119024, NM(522), SITE(196686)); (num(t290830) - num(get(c2_119023, NM(522), SITE(196687)))); }) * u_119025))); set(t290826, NM(522), t290829, SITE(196688)); t290829; });
(void)({ const Value t290831 = c2_119023; const Value t290833 = get(t290831, NM(7), SITE(196689)); const Value t290834 = add(t290833, Value((({ Value t290835 = get(g_119024, NM(7), SITE(196690)); (num(t290835) - num(get(c2_119023, NM(7), SITE(196691)))); }) * u_119025))); set(t290831, NM(7), t290834, SITE(196692)); t290834; });
(void)({ const Value t290836 = c2_119023; const Value t290838 = get(t290836, NM(8), SITE(196693)); const Value t290839 = add(t290838, Value((({ Value t290840 = get(g_119024, NM(8), SITE(196694)); (num(t290840) - num(get(c2_119023, NM(8), SITE(196695)))); }) * u_119025))); set(t290836, NM(8), t290839, SITE(196696)); t290839; });
if ((std::fabs(({ Value t290841 = get(c2_119023, NM(522), SITE(196697)); (num(t290841) - num(get(g_119024, NM(522), SITE(196698)))); })) < 0.004)) {
(void)({ const Value t290842 = global(NM(50), SITE(196699)); ({ const Value t290843[] = {c2_119023, made(SHAPE(3025), {get(g_119024, NM(522), SITE(196700)), get(g_119024, NM(7), SITE(196701)), get(g_119024, NM(8), SITE(196702)), Value(true)})}; invoke(t290842, NM(55), SITE(196703), t290843, uint32_t(2)); }); });
} else {
(void)({ const bool t290844 = false; set(c2_119023, NM(757), Value(t290844), SITE(196704)); t290844; });
}
if (truthy(({ const Value t290849 = get(self, NM(428), SITE(196705)); !truthy(t290849) ? t290849 : Value((({ const Value t290845 = get(self, NM(428), SITE(196706)); const Value t290847 = get(t290845, NM(103), SITE(196707)); const double t290848 = (num(t290847) - num(dt_119022)); set(t290845, NM(103), Value(t290848), SITE(196708)); t290848; }) < 0.0)); }))) {
(void)({ const Value t290850 = self; invoke(t290850, NM(158), SITE(196709), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t290856 = get(self, NM(2253), SITE(196710)); !truthy(t290856) ? t290856 : Value(({ Value t290855 = ({ const Value t290851 = get(self, NM(2253), SITE(196711)); const Value t290853 = get(t290851, NM(174), SITE(196712)); const Value t290854 = add(t290853, dt_119022); set(t290851, NM(174), t290854, SITE(196713)); t290854; }); less(t290855, get(get(self, NM(2253), SITE(196714)), NM(103), SITE(196715)), 1); })); }))) {
(void)({ const Value t290857 = null; set(self, NM(2253), t290857, SITE(196716)); t290857; });
}
Value fire4_119026 = Value(function(w22058, "fire4", 3, {self}, 2)); Value r4_119027 = get(self, NM(563), SITE(196717));
(void)({ const Value t290858 = self; ({ const Value t290859[] = {dt_119022}; invoke(t290858, NM(2198), SITE(196718), t290859, uint32_t(1)); }); });
if (truthy(r4_119027)) {
{
Value a2_119034 = get(r4_119027, NM(125), SITE(196719));
(void)({ const Value t290860 = r4_119027; const Value t290862 = get(t290860, NM(125), SITE(196720)); const Value t290863 = add(t290862, dt_119022); set(t290860, NM(125), t290863, SITE(196721)); t290863; });
if (truthy(({ const Value t290868 = ({ Value t290865; t290865 = ({ const Value t290866 = get(r4_119027, NM(2427), SITE(196722)); if (t290866.none()) goto L290864; ({ const Value t290867[] = {Value(function(w22059, "", 1, {a2_119034, r4_119027}, 2))}; invoke(t290866, NM(73), SITE(196723), t290867, uint32_t(1)); }); }); L290864: t290865; }); !truthy(t290868) ? t290868 : get(self, NM(142), SITE(196724)); }))) {
(void)({ const Value t290869 = global(NM(50), SITE(196725)); ({ const Value t290870[] = {c2_119023, ({ const Value t290871 = self; ({ const Value t290872[] = {get(self, NM(545), SITE(196726))}; invoke(t290871, NM(386), SITE(196727), t290872, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290869, NM(55), SITE(196728), t290870, uint32_t(3)); }); });
}
(void)({ const Value t290873[] = {r4_119027, (equal(a2_119034, get(r4_119027, NM(123), SITE(196729))) ? Value((num(a2_119034) - 0.01)) : a2_119034), get(r4_119027, NM(125), SITE(196730))}; call(fire4_119026, undefined, t290873, uint32_t(3)); });
if (truthy(({ const Value t290876 = ({ const Value t290874 = get(r4_119027, NM(1148), SITE(196731)); !truthy(t290874) ? t290874 : Value(less(a2_119034, Value((num(element(get(r4_119027, NM(1148), SITE(196732)), 0.0)) - 0.6)), 0)); }); !truthy(t290876) ? t290876 : Value(({ Value t290875 = get(r4_119027, NM(125), SITE(196733)); less(t290875, Value((num(element(get(r4_119027, NM(1148), SITE(196734)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t290878; t290878 = ({ const Value t290879 = get(r4_119027, NM(171), SITE(196735)); const Value t290880 = get(t290879, NM(2001), SITE(196736)); if (t290880.none()) goto L290877; ({ const Value t290881[] = {Value(true)}; call(t290880, t290879, t290881, uint32_t(1)); }); }); L290877: t290878; });
}
if (({ Value t290882 = get(r4_119027, NM(125), SITE(196737)); less(t290882, get(r4_119027, NM(428), SITE(196738)), 3); })) {
(void)({ const Value t290883 = self; invoke(t290883, NM(225), SITE(196739), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2356), SITE(196740)))) {
{
Value s3_119036 = get(self, NM(2356), SITE(196741)); Value a2_119037 = get(s3_119036, NM(174), SITE(196742));
(void)({ const Value t290884 = s3_119036; const Value t290886 = get(t290884, NM(174), SITE(196743)); const Value t290887 = add(t290886, dt_119022); set(t290884, NM(174), t290887, SITE(196744)); t290887; });
(void)({ const Value t290888[] = {s3_119036, a2_119037, get(s3_119036, NM(174), SITE(196745))}; call(fire4_119026, undefined, t290888, uint32_t(3)); });
if (({ Value t290889 = get(s3_119036, NM(174), SITE(196746)); less(t290889, get(s3_119036, NM(85), SITE(196747)), 3); })) {
{
(void)({ const Value t290890 = null; set(self, NM(2356), t290890, SITE(196748)); t290890; });
(void)({ const Value t290891 = get(self, NM(174), SITE(196749)); set(self, NM(4013), t290891, SITE(196750)); t290891; });
}
}
return undefined;
}
}
Value n3_119028 = ({ Value t290893; t290893 = ({ const Value t290894 = get(self, NM(3394), SITE(196751)); if (t290894.none()) goto L290892; element(t290894, 0.0); }); L290892: t290893; });
if (truthy(({ const Value t290900 = ({ const Value t290899 = ({ const Value t290898 = n3_119028; !truthy(t290898) ? t290898 : Value(({ double t290897 = ({ Value t290896 = get(self, NM(174), SITE(196752)); (num(t290896) - num(({ const Value t290895 = get(self, NM(2349), SITE(196753)); truthy(t290895) ? t290895 : Value(0.0); }))); }); less(Value(t290897), get(n3_119028, NM(81), SITE(196754)), 1); })); }); !truthy(t290899) ? t290899 : Value(!truthy(get(self, NM(428), SITE(196755)))); }); !truthy(t290900) ? t290900 : Value(!truthy(get(self, NM(2253), SITE(196756)))); }))) {
{
(void)({ const Value t290901 = get(self, NM(3394), SITE(196757)); invoke(t290901, NM(224), SITE(196758), nullptr, uint32_t(0)); });
(void)({ const Value t290905 = ({ Obj* t290902 = object(2); copyInto(t290902, ({ const Value t290903[] = {get(n3_119028, NM(80), SITE(196759)), ({ const Value t290904 = self; invoke(t290904, NM(2220), SITE(196760), nullptr, uint32_t(0)); })}; call(G.story2_6338, undefined, t290903, uint32_t(2)); })); t290902->put(NM(174), Value(0.0)); Value{t290902}; }); set(self, NM(2356), t290905, SITE(196761)); t290905; });
if (truthy(get(get(self, NM(2356), SITE(196762)), NM(1131), SITE(196763)))) {
{
(void)({ Value t290908 = get(self, NM(2855), SITE(196766)); ({ const Value t290907 = add(({ const Value t290906 = get(get(self, NM(2855), SITE(196764)), NM(4441), SITE(196765)); truthy(t290906) ? t290906 : Value(0.0); }), Value(1.0)); set(t290908, NM(4441), t290907, SITE(196767)); t290907; }); });
({ const Value t290909 = get(self, NM(337), SITE(196768)); const Value t290911 = get(t290909, NM(1983), SITE(196769)); const double t290912 = (num(t290911) + 1.0); set(t290909, NM(1983), Value(t290912), SITE(196770)); t290912; });
(void)({ const Value t290913 = null; set(get(self, NM(4292), SITE(196771)), NM(424), t290913, SITE(196772)); t290913; });
(void)({ const Value t290914 = self; invoke(t290914, NM(35), SITE(196773), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_119029 = get(self, NM(76), SITE(196774));
if (truthy(({ const Value t290917 = ({ const Value t290916 = ({ const Value t290915 = s2_119029; !truthy(t290915) ? t290915 : Value(equal(get(self, NM(647), SITE(196775)), TX(3159))); }); !truthy(t290916) ? t290916 : Value(!truthy(get(self, NM(2356), SITE(196776)))); }); !truthy(t290917) ? t290917 : Value(!truthy(get(self, NM(428), SITE(196777)))); }))) {
{
Value on14_119038 = ({ const Value t290918[] = {get(self, NM(174), SITE(196778)), s2_119029}; call(G.pumping_6055, undefined, t290918, uint32_t(2)); });
if (truthy(({ const Value t290920 = ({ const Value t290919 = on14_119038; !truthy(t290919) ? t290919 : Value(!truthy(get(self, NM(1102), SITE(196779)))); }); !truthy(t290920) ? t290920 : Value(!truthy(get(self, NM(4440), SITE(196780)))); }))) {
{
(void)({ const Value t290921 = get(self, NM(174), SITE(196781)); set(self, NM(2268), t290921, SITE(196782)); t290921; });
(void)({ const double t290922 = 1.0; set(self, NM(4440), Value(t290922), SITE(196783)); t290922; });
if (!truthy(get(self, NM(2253), SITE(196784)))) {
{
Value l_119039 = ({ Value t290925 = ({ const Value t290924 = get(self, NM(2855), SITE(196787)); Value t290923 = get(t290924, NM(2253), SITE(196785)); if (!truthy(t290923)) { t290923 = Value(object()); set(t290924, NM(2253), t290923, SITE(196786)); } t290923; }); f6655(t290925, TX(3159), TX(1408), get(get(self, NM(296), SITE(196788)), NM(126), SITE(196789)), undefined); });
if (truthy(l_119039)) {
(void)({ const Value t290926 = self; ({ const Value t290927[] = {TX(3159), l_119039, Value(0.9)}; invoke(t290926, NM(4408), SITE(196790), t290927, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t290928 = on14_119038; set(self, NM(1102), t290928, SITE(196791)); t290928; });
}
}
return undefined;
}
// tick 185051
Value w22153(const Call& c) { (void)c;   const Value snd_119318 = c.fn->held_()[0];  Value l_119323 = c[0]; 
return ({ const Value t291885 = snd_119318; ({ const Value t291886[] = {l_119323}; invoke(t291885, NM(1315), SITE(197735), t291886, uint32_t(1)); }); });
}
// function 185143
Value w22182(const Call& c) { (void)c;   const Value id_119377 = c.fn->held_()[0];  Value c3_119393 = c[0]; 
return Value(({ Value t292124 = get(c3_119393, NM(80), SITE(197963)); equal(t292124, Value(num(id_119377))); }));
}
// tread 185292
Value w22197(const Call& c) { (void)c;     Value p_119425 = c[0]; Value q2_119426 = c[1]; Value m3_119427 = c[2]; 
Value r4_119428 = get(q2_119426, NM(61), SITE(198086)); double h4_119429 = (1.0 - num(get(m3_119427, NM(916), SITE(198087))));
{ double a2_119430 = 0.2;
for (; (a2_119430 < (M_PI - 0.1)); (void)(a2_119430 = (a2_119430 + 0.11))) {
if ((h4_119429 > 0.08)) {
{
double c2_119431 = std::cos(a2_119430); double s2_119432 = (-std::sin(a2_119430));
(void)({ const Value t292228 = p_119425; ({ const Value t292229[] = {listed({listed({({ Value t292230 = get(q2_119426, NM(7), SITE(198088)); add(t292230, Value((c2_119431 * (num(r4_119428) - 0.006)))); }), add(r4_119428, Value((s2_119432 * (num(r4_119428) - 0.006))))}), listed({({ Value t292231 = get(q2_119426, NM(7), SITE(198089)); add(t292231, Value((c2_119431 * ((num(r4_119428) - 0.012) - (0.024 * h4_119429))))); }), add(r4_119428, Value((s2_119432 * ((num(r4_119428) - 0.012) - (0.024 * h4_119429)))))})}), TX(5595), Value(0.008)}; invoke(t292228, NM(117), SITE(198090), t292229, uint32_t(3)); }); });
}
}
} }
if ((h4_119429 < 0.5)) {
(void)({ const Value t292232 = p_119425; ({ const Value t292233[] = {get(q2_119426, NM(7), SITE(198091)), r4_119428, Value((num(r4_119428) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17366), Value(0.009)}; invoke(t292232, NM(275), SITE(198092), t292233, uint32_t(7)); }); });
}
return undefined;
}
// card3 185300
Value w22198(const Call& c) { (void)c;     Value p_119433 = c[0]; Value x_119434 = c[1]; Value y_119435 = c[2]; Value w_119436 = c[3]; Value l_119437 = c[4]; Value t292234 = c[5]; if (t292234.undef()) t292234 = Value(0.0); Value tilt2_119438 = t292234; 
return ({ const Value t292235 = p_119433; ({ const Value t292236[] = {x_119434, y_119435, Value(function(w22199, "", 1, {w_119436, l_119437}, 2)), tilt2_119438}; invoke(t292235, NM(638), SITE(198093), t292236, uint32_t(4)); }); });
}
// function 185349
Value w22213(const Call& c) { (void)c;     Value p2_119468 = c[0]; 
(void)({ const Value t292294 = p2_119468; ({ const Value t292295[] = {TX(17379), TX(17380)}; invoke(t292294, NM(473), SITE(198126), t292295, uint32_t(2)); }); });
for (Walk t292296(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t292296.next();) { const Value t292297 = listOf(t292296.now()); Value a2_119469 = element(t292297, 0.0); Value b_119470 = element(t292297, 1.0); Value c2_119471 = element(t292297, 2.0); Value d_119472 = element(t292297, 3.0);
(void)({ const Value t292298 = p2_119468; ({ const Value t292299[] = {listed({listed({a2_119469, b_119470}), listed({c2_119471, d_119472})}), TX(16860), Value(0.02)}; invoke(t292298, NM(117), SITE(198127), t292299, uint32_t(3)); }); });
}
(void)({ const Value t292300 = p2_119468; ({ const Value t292301[] = {Value(0.42), Value(0.1), Value(0.2), TX(1916)}; invoke(t292300, NM(171), SITE(198128), t292301, uint32_t(4)); }); });
(void)({ const Value t292302 = p2_119468; ({ const Value t292303[] = {Value(0.42), Value(0.1), Value(0.1), TX(1867)}; invoke(t292302, NM(171), SITE(198129), t292303, uint32_t(4)); }); });
return undefined;
}
// sign 186416
Value w22370(const Call& c) { (void)c;     Value l_120010 = c[0]; 
return Value(((num(({ Value t293507 = get(element(l_120010, 2.0), NM(302), SITE(198887)); add(t293507, get(element(l_120010, 3.0), NM(302), SITE(198888))); })) / 2.0) + 0.1));
}
// function 186877
Value w22434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120195 = c[0]; 
return Value(({ Value t294167 = get(q2_120195, NM(80), SITE(199377)); equal(t294167, get(self, NM(220), SITE(199378))); }));
}
// layout 186975
Value w22443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_120229 = c[0]; Value h4_120230 = c[1]; 
(void)({ const Value t294305 = w_120229; set(self, NM(4), t294305, SITE(199505)); t294305; });
(void)({ const Value t294306 = h4_120230; set(self, NM(140), t294306, SITE(199506)); t294306; });
(void)({ const Value t294307 = global(NM(422), SITE(199507)); set(self, NM(2825), t294307, SITE(199508)); t294307; });
double d_120231 = ({ const double t294309 = Jmin(2.0, num(({ const Value t294308 = global(NM(422), SITE(199509)); truthy(t294308) ? t294308 : Value(1.0); }))); set(self, NM(4207), Value(t294309), SITE(199510)); t294309; });
(void)({ Value t294311 = get(self, NM(186), SITE(199511)); ({ const double t294310 = Jround((num(w_120229) * d_120231)); set(t294311, NM(29), Value(t294310), SITE(199512)); t294310; }); });
(void)({ Value t294313 = get(self, NM(186), SITE(199513)); ({ const double t294312 = Jround((num(h4_120230) * d_120231)); set(t294313, NM(42), Value(t294312), SITE(199514)); t294312; }); });
bool low9_120232 = ({ const bool t294314 = less(w_120229, Value((num(h4_120230) * 1.15)), 1); set(self, NM(433), Value(t294314), SITE(199515)); t294314; }); bool big4_120233 = ({ const bool t294315 = (less(w_120229, Value(1000.0), 1) && less(h4_120230, Value(620.0), 1)); set(self, NM(34), Value(t294315), SITE(199516)); t294315; }); Value A3_120234 = ({ const Value t294316 = get(self, NM(488), SITE(199517)); invoke(t294316, NM(11), SITE(199518), nullptr, uint32_t(0)); }); Value B14_120235 = ({ const Value t294317 = get(get(self, NM(488), SITE(199519)), NM(3863), SITE(199520)); invoke(t294317, NM(11), SITE(199521), nullptr, uint32_t(0)); }); double l_120236 = Jmax(0.0, ({ Value t294318 = get(B14_120235, NM(12), SITE(199522)); (num(t294318) - num(get(A3_120234, NM(12), SITE(199523)))); })); double W9_120237 = ({ double t294319 = (num(w_120229) - l_120236); Jmin(t294319, num(get(B14_120235, NM(29), SITE(199524)))); }); double b_120238 = Jmax(0.0, ({ Value t294320 = get(A3_120234, NM(2096), SITE(199525)); (num(t294320) - num(get(B14_120235, NM(2096), SITE(199526)))); })); double col_120239 = (W9_120237 / 3.0); Value L5_120240 = ({ const Value t294321 = Value(object()); set(self, NM(207), t294321, SITE(199527)); t294321; });
double foot8_120241 = (b_120238 + (low9_120232 ? (big4_120233 ? 56.0 : 30.0) : 88.0)); double lab2_120242 = (low9_120232 ? 40.0 : 48.0);
(void)({ const double t294322 = (low9_120232 ? Jmin(((col_120239 * 0.5) / 0.16), (num(h4_120230) * 1.2)) : Jmin(((col_120239 * 0.75) / 0.16), (num(h4_120230) * 0.95))); set(L5_120240, NM(152), Value(t294322), SITE(199528)); t294322; });
double thing2_120243 = ({ double t294323 = (0.2 * G.F5_6499); (t294323 * num(get(L5_120240, NM(152), SITE(199529)))); });
(void)({ const double t294324 = ((((num(h4_120230) - foot8_120241) - lab2_120242) - (low9_120232 ? 8.0 : 4.0)) - (thing2_120243 / 2.0)); set(L5_120240, NM(330), Value(t294324), SITE(199530)); t294324; });
(void)({ const double t294325 = (num(get(L5_120240, NM(330), SITE(199531))) - (thing2_120243 / 2.0)); set(L5_120240, NM(13), Value(t294325), SITE(199532)); t294325; });
(void)({ const double t294326 = (low9_120232 ? (0.075 * num(get(L5_120240, NM(152), SITE(199533)))) : (0.118 * num(get(L5_120240, NM(152), SITE(199534))))); set(L5_120240, NM(1121), Value(t294326), SITE(199535)); t294326; });
(void)({ const double t294328 = Jround((({ Value t294327 = get(L5_120240, NM(13), SITE(199536)); (num(t294327) - num(get(L5_120240, NM(1121), SITE(199537)))); }) - (low9_120232 ? 6.0 : 12.0))); set(L5_120240, NM(807), Value(t294328), SITE(199538)); t294328; });
if (!low9_120232) {
(void)({ const double t294330 = ({ Value t294329 = get(L5_120240, NM(807), SITE(199539)); Jmin(num(t294329), Jround((num(h4_120230) * 0.63))); }); set(L5_120240, NM(807), Value(t294330), SITE(199540)); t294330; });
}
(void)({ const Value t294333 = ({ const Value t294331 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t294332[] = {Value(function(w22444, "", 1, {Value(l_120236), Value(col_120239), Value(low9_120232)}, 2))}; invoke(t294331, NM(16), SITE(199541), t294332, uint32_t(1)); }); }); set(L5_120240, NM(331), t294333, SITE(199542)); t294333; });
if (low9_120232) {
{
double x_120245 = Jmax(226.0, (W9_120237 * 0.235));
(void)({ const double t294334 = (l_120236 + (W9_120237 * 0.955)); set(L5_120240, NM(2409), Value(t294334), SITE(199543)); t294334; });
(void)({ const Value t294335 = made(SHAPE(2235), {Value((l_120236 + x_120245)), Value((big4_120233 ? 34.0 : 14.0)), Value(((W9_120237 - x_120245) - (big4_120233 ? 44.0 : 20.0))), Value((num(get(L5_120240, NM(807), SITE(199544))) - (big4_120233 ? 90.0 : 34.0)))}); set(L5_120240, NM(2962), t294335, SITE(199545)); t294335; });
double cw_120246 = Jmin(Jmin((big4_120233 ? 190.0 : 118.0), ((num(get(L5_120240, NM(807), SITE(199546))) - 78.0) / 1.42)), (x_120245 - 40.0));
(void)({ const Value t294336 = made(SHAPE(3073), {Value((l_120236 + (big4_120233 ? 24.0 : 18.0))), Value(58.0), Value(cw_120246)}); set(L5_120240, NM(438), t294336, SITE(199547)); t294336; });
(void)({ const Value t294337 = made(SHAPE(3074), {Value((l_120236 + Jmin((x_120245 - (big4_120233 ? 60.0 : 40.0)), (((18.0 + cw_120246) + (((x_120245 - 18.0) - cw_120246) / 2.0)) - 4.0)))), Value((58.0 + (cw_120246 * 0.32))), Value(Jmin(26.0, (((x_120245 - cw_120246) - 40.0) / 2.3)))}); set(L5_120240, NM(2227), t294337, SITE(199548)); t294337; });
(void)({ const Value t294338 = made(SHAPE(3074), {Value((num(w_120229) * 0.5)), Value((big4_120233 ? 86.0 : 44.0)), Value((big4_120233 ? 74.0 : 50.0))}); set(L5_120240, NM(133), t294338, SITE(199549)); t294338; });
}
} else {
{
double pw_120247 = (num(w_120229) * 0.63); double ph_120248 = ({ double t294340 = (num(get(L5_120240, NM(807), SITE(199550))) * 0.56); Jmax(t294340, (({ Value t294339 = get(L5_120240, NM(807), SITE(199551)); (num(t294339) - Jmax(116.0, (num(get(L5_120240, NM(807), SITE(199552))) * 0.3))); }) - 30.0)); }); double y_120249 = ((num(get(L5_120240, NM(807), SITE(199553))) - 32.0) - ph_120248);
(void)({ const Value t294341 = made(SHAPE(2235), {Value(16.0), Value(y_120249), Value(pw_120247), Value(ph_120248)}); set(L5_120240, NM(2962), t294341, SITE(199554)); t294341; });
double cw_120250 = (((num(w_120229) - pw_120247) - 16.0) - 30.0);
(void)({ const Value t294342 = made(SHAPE(3073), {Value(((num(w_120229) - cw_120250) - 10.0)), Value((y_120249 + Jmax(0.0, ((ph_120248 * 0.5) - (cw_120250 * 0.5))))), Value(cw_120250)}); set(L5_120240, NM(438), t294342, SITE(199555)); t294342; });
(void)({ const Value t294343 = made(SHAPE(3074), {Value(((num(w_120229) - 10.0) - (cw_120250 / 2.0))), Value(((y_120249 + Jmax(0.0, ((ph_120248 * 0.5) - (cw_120250 * 0.5)))) - (cw_120250 * 0.62))), Value((cw_120250 * 0.36))}); set(L5_120240, NM(2227), t294343, SITE(199556)); t294343; });
(void)({ const Value t294344 = made(SHAPE(3074), {Value((num(w_120229) * 0.57)), Value(Jmin((y_120249 - 14.0), (y_120249 * 0.8))), Value(Jmin(56.0, (num(w_120229) * 0.12)))}); set(L5_120240, NM(133), t294344, SITE(199557)); t294344; });
}
}
(void)({ const double t294345 = (low9_120232 ? (num(get(get(L5_120240, NM(2962), SITE(199558)), NM(140), SITE(199559))) / 1.05) : (num(get(get(L5_120240, NM(2962), SITE(199560)), NM(4), SITE(199561))) / 1.12)); set(L5_120240, NM(647), Value(t294345), SITE(199562)); t294345; });
(void)({ const double t294346 = (low9_120232 ? 1.0 : ((num(w_120229) / num(get(get(L5_120240, NM(2962), SITE(199563)), NM(4), SITE(199564)))) * 1.03)); set(L5_120240, NM(2), Value(t294346), SITE(199565)); t294346; });
(void)({ const double t294348 = (low9_120232 ? (num(get(get(L5_120240, NM(2962), SITE(199566)), NM(140), SITE(199567))) / 4.85) : ({ double t294347 = (num(w_120229) / 7.4); Jmin(t294347, ((num(get(L5_120240, NM(807), SITE(199568))) - 16.0) / 6.9)); })); set(L5_120240, NM(4470), Value(t294348), SITE(199569)); t294348; });
(void)({ const double t294350 = ({ Value t294349 = (low9_120232 ? get(get(L5_120240, NM(2962), SITE(199570)), NM(4), SITE(199571)) : w_120229); (num(t294349) / num(get(L5_120240, NM(4470), SITE(199572)))); }); set(L5_120240, NM(296), Value(t294350), SITE(199573)); t294350; });
(void)({ const double t294351 = (low9_120232 ? 0.85 : 1.35); set(L5_120240, NM(1795), Value(t294351), SITE(199574)); t294351; });
(void)({ const double t294352 = (low9_120232 ? 1.0 : 0.74); set(L5_120240, NM(57), Value(t294352), SITE(199575)); t294352; });
(void)({ const double t294353 = (low9_120232 ? 0.5 : 0.8); set(L5_120240, NM(245), Value(t294353), SITE(199576)); t294353; });
(void)({ const double t294358 = ({ Value t294357 = ({ Value t294354 = get(get(L5_120240, NM(2962), SITE(199577)), NM(8), SITE(199578)); add(t294354, get(get(L5_120240, NM(2962), SITE(199579)), NM(140), SITE(199580))); }); (num(t294357) - ({ double t294356 = ({ Value t294355 = add(get(L5_120240, NM(1795), SITE(199581)), Value(1.6)); (num(t294355) * num(get(L5_120240, NM(4470), SITE(199582)))); }); (t294356 * num(get(L5_120240, NM(57), SITE(199583)))); })); }); set(L5_120240, NM(2706), Value(t294358), SITE(199584)); t294358; });
(void)({ const Value t294359 = Value(object()); set(self, NM(4464), t294359, SITE(199585)); t294359; });
(void)({ const Value t294360 = get(get(self, NM(488), SITE(199586)), NM(18), SITE(199587)); ({ const Value t294361[] = {TX(117), Value(!!low9_120232)}; invoke(t294360, NM(19), SITE(199588), t294361, uint32_t(2)); }); });
(void)({ const Value t294362 = get(get(self, NM(488), SITE(199589)), NM(18), SITE(199590)); ({ const Value t294363[] = {TX(3581), Value(!!big4_120233)}; invoke(t294362, NM(19), SITE(199591), t294363, uint32_t(2)); }); });
(void)({ Value t294365 = get(get(self, NM(2338), SITE(199592)), NM(22), SITE(199593)); ({ const Value t294364 = add(Value((foot8_120241 - b_120238)), TX(8)); set(t294365, NM(42), t294364, SITE(199594)); t294364; }); });
(void)({ const Value t294366 = listed({TX(3346), TX(3344), TX(3345)}); ({ const Value t294367[] = {Value(function(w22445, "", 2, {L5_120240, Value(low9_120232), Value(l_120236), Value(col_120239), h4_120230, Value(foot8_120241), self}, 2))}; invoke(t294366, NM(21), SITE(199595), t294367, uint32_t(1)); }); });
return undefined;
}
// function 187640
Value w22531(const Call& c) { (void)c;   const Value keep4_120700 = c.fn->held_()[0];  Value q2_120706 = c[0]; 
return Value(!truthy(({ const Value t295374 = keep4_120700; ({ const Value t295375[] = {q2_120706}; invoke(t295374, NM(84), SITE(200401), t295375, uint32_t(1)); }); })));
}
// last2 187709
Value w22534(const Call& c) { (void)c;     Value l_120710 = c[0]; Value t_120711 = c[1]; 
Value q2_120712 = element(l_120710, 0.0);
for (Walk t295378(l_120710); t295378.next();) { Value e_120713 = t295378.now();
if (less(element(e_120713, 0.0), t_120711, 2)) {
(void)(q2_120712 = e_120713);
}
}
return q2_120712;
}
// bake 188182
Value w22596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295995 = listOf(({ const Value t295993 = self; ({ const Value t295994[] = {Value(G.HIGH13_6548), Value(G.LOW16_6549)}; invoke(t295993, NM(2810), SITE(200901), t295994, uint32_t(2)); }); })); Value b_120906 = element(t295995, 0.0); Value l_120907 = element(t295995, 1.0); Value d_120908 = element(t295995, 2.0); Value k_120909 = get(self, NM(152), SITE(200902)); Value x_120910 = ({ const Value t295996 = b_120906; ({ const Value t295997[] = {TX(20)}; invoke(t295996, NM(43), SITE(200903), t295997, uint32_t(1)); }); }); Value p_120911 = ({ const Value t295998[] = {x_120910, k_120909}; construct(G.Pen7_6543, t295998, uint32_t(2)); }); const Value t295999 = listOf(G.PANE3_6550); Value a2_120912 = element(t295999, 0.0); Value y02_120913 = element(t295999, 1.0); Value w_120914 = element(t295999, 2.0); Value h4_120915 = element(t295999, 3.0); double f3_120916 = 0.026; double g_120917 = 0.018;
(void)({ const bool t296000 = true; set(p_120911, NM(285), Value(t296000), SITE(200904)); t296000; });
(void)({ const Value t296001 = self; ({ const Value t296002[] = {x_120910, b_120906, d_120908}; invoke(t296001, NM(568), SITE(200905), t296002, uint32_t(3)); }); });
(void)({ const Value t296003 = p_120911; ({ const Value t296004[] = {Value(0.0), get(self, NM(368), SITE(200906)), Value(function(w22597, "", 1, {a2_120912, Value(f3_120916), Value(g_120917), y02_120913, w_120914, h4_120915, self}, 2))}; invoke(t296003, NM(81), SITE(200907), t296004, uint32_t(3)); }); });
(void)({ const Value t296005 = x_120910; ({ const Value t296006[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296005, NM(118), SITE(200908), t296006, uint32_t(6)); }); });
(void)({ const Value t296007 = x_120910; ({ const Value t296008[] = {Value((num(a2_120912) * num(k_120909))), Value(({ Value t296009 = get(self, NM(368), SITE(200909)); (num(t296009) - (num(add(y02_120913, h4_120915)) * num(k_120909))); })), Value((num(w_120914) * num(k_120909))), Value((num(h4_120915) * num(k_120909)))}; invoke(t296007, NM(1928), SITE(200910), t296008, uint32_t(4)); }); });
Value y_120918 = ({ const Value t296010 = l_120907; ({ const Value t296011[] = {TX(20)}; invoke(t296010, NM(43), SITE(200911), t296011, uint32_t(1)); }); });
(void)({ const Value t296012 = TX(17813); set(y_120918, NM(27), t296012, SITE(200912)); t296012; });
(void)({ const Value t296013 = y_120918; ({ const Value t296014[] = {Value(0.0), Value(0.0), get(l_120907, NM(29), SITE(200913)), get(l_120907, NM(42), SITE(200914))}; invoke(t296013, NM(46), SITE(200915), t296014, uint32_t(4)); }); });
(void)({ const Value t296015 = TX(751); set(y_120918, NM(468), t296015, SITE(200916)); t296015; });
(void)({ double t296016 = (num(get(l_120907, NM(29), SITE(200917))) * 0.66); double t296017 = (num(get(l_120907, NM(42), SITE(200918))) * 0.1); double t296018 = (num(get(l_120907, NM(29), SITE(200919))) * 0.72); double t296019 = (num(get(l_120907, NM(42), SITE(200920))) * 1.1); f2046(y_120918, Value(t296016), Value(t296017), Value(t296018), Value(t296019), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t296020 = (num(get(l_120907, NM(29), SITE(200921))) * 0.74); double t296021 = (num(get(l_120907, NM(42), SITE(200922))) * 0.4); double t296022 = (num(get(l_120907, NM(29), SITE(200923))) * 0.4); double t296023 = (num(get(l_120907, NM(42), SITE(200924))) * 0.7); f2046(y_120918, Value(t296020), Value(t296021), Value(t296022), Value(t296023), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t296024 = TX(493); set(y_120918, NM(468), t296024, SITE(200925)); t296024; });
(void)({ const Value t296025 = TX(17814); set(y_120918, NM(27), t296025, SITE(200926)); t296025; });
(void)({ const Value t296026 = y_120918; ({ const Value t296027[] = {Value((num(a2_120912) * num(k_120909))), Value(({ Value t296028 = get(self, NM(368), SITE(200927)); (num(t296028) - (num(add(y02_120913, h4_120915)) * num(k_120909))); })), Value((num(w_120914) * num(k_120909))), Value((num(h4_120915) * num(k_120909)))}; invoke(t296026, NM(46), SITE(200928), t296027, uint32_t(4)); }); });
(void)({ const Value t296029 = self; invoke(t296029, NM(3234), SITE(200929), nullptr, uint32_t(0)); });
return undefined;
}
// function 189576
Value w22811(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121658 = c.fn->held_()[0];  Value p2_121667 = c[0]; 
(void)({ const Value t297927 = p2_121667; ({ const Value t297928[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1944), G.INK21_6567, Value(0.012)}; invoke(t297927, NM(61), SITE(201753), t297928, uint32_t(7)); }); });
(void)({ const Value t297929 = p2_121667; ({ const Value t297930[] = {Value((less(t_121658, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16975), Value(0.0)}; invoke(t297929, NM(61), SITE(201754), t297930, uint32_t(6)); }); });
for (Walk t297931(listed({Value((-0.055)), Value(0.055)})); t297931.next();) { Value a2_121668 = t297931.now();
(void)({ const Value t297932 = p2_121667; ({ const Value t297933[] = {a2_121668, Value(0.018), Value(0.018), TX(1916)}; invoke(t297932, NM(171), SITE(201755), t297933, uint32_t(4)); }); });
}
return undefined;
}
// function 189581
Value w22812(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121669 = c[0]; 
{ double i_121670 = 0.0;
for (; (i_121670 < 2.0); (i_121670 = (i_121670 + 1.0))) {
(void)({ const Value t297935 = p2_121669; ({ const Value t297936[] = {Value((-0.05)), Value((0.008 * i_121670)), Value(0.1), Value(0.01), TX(18047), G.INK21_6567, Value(0.0), Value(0.004)}; invoke(t297935, NM(61), SITE(201756), t297936, uint32_t(8)); }); });
} }
return undefined;
}
// shows3 189796
Value w22846(const Call& c) { Globals& G = *now_; (void)c;     Value k_121752 = c[0]; 
return Value((equal(k_121752, TX(3040)) || !!truthy(element(G.SHOW2_6603, k_121752))));
}
// function 190729
Value w22972(const Call& c) { (void)c;   const Value q3_122190 = c.fn->held_()[0]; const Value t_122189 = c.fn->held_()[1];  Value p2_122191 = c[0]; 
return ({ const Value t299241 = q3_122190; ({ const Value t299242[] = {p2_122191, t_122189, TX(2650), Value(3.05), made(SHAPE(3145), {TX(637), Value((truthy(({ const Value t299243 = q3_122190; ({ const Value t299244[] = {TX(14972)}; invoke(t299243, NM(84), SITE(202438), t299244, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t299241, NM(2205), SITE(202439), t299242, uint32_t(6)); }); });
}
// wetpits 190972
Value w23016(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1968), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w23017, "back", 3, {}, 2)), Value(function(w23018, "live", 3, {}, 2)), Value(function(w23019, "over", 1, {}, 2))});
}
// live 191699
Value w23143(const Call& c) { Globals& G = *now_; (void)c;     Value p_122655 = c[0]; Value t_122656 = c[1]; Value q3_122657 = c[2]; 
bool go4_122658 = (equal(get(q3_122657, NM(1137), SITE(203020)), TX(2897)) && less(({ const Value t300565[] = {q3_122657, t_122656}; call(G.now4_6672, undefined, t300565, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t300571 = (num(({ const Value t300566[] = {q3_122657, Value(1.3)}; call(G.pit2_6670, undefined, t300566, uint32_t(2)); })) - (go4_122658 ? 0.13 : 0.0)); f6778(p_122655, TX(3493), 0.66, Value(t300571), 1.3, made(SHAPE(3198), {t_122656, (go4_122658 ? TX(2301) : TX(1379)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4985), (go4_122658 ? Value(0.0) : Value(function(w23144, "", 2, {}, 2))), ({ const Value t300567 = q3_122657; ({ const Value t300568[] = {TX(3493), t_122656}; invoke(t300567, NM(2515), SITE(203021), t300568, uint32_t(2)); }); }), (truthy(({ const Value t300569 = q3_122657; ({ const Value t300570[] = {TX(3493), t_122656}; invoke(t300569, NM(2515), SITE(203022), t300570, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_122656), 12.0) > 8.0) ? TX(3003) : TX(2))), TX(4957)})); });
if (go4_122658) {
(void)({ const Value t300572 = p_122655; ({ const Value t300573[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t300574[] = {q3_122657, Value(1.3)}; call(G.pit2_6670, undefined, t300574, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23146, "", 1, {}, 2)), Value((-0.07))}; invoke(t300572, NM(638), SITE(203023), t300573, uint32_t(4)); }); });
}
return undefined;
}
// photo 191712
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122664 = c[0]; 
return ({ const Value t300591[] = {Value(0.62), Value(0.0), Value(function(w23149, "", 3, {}, 2)), made(SHAPE(3199), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23151, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300591, uint32_t(4)); });
}
// live 192076
Value w23225(const Call& c) { Globals& G = *now_; (void)c;     Value p_122912 = c[0]; Value t_122913 = c[1]; Value q3_122914 = c[2]; 
double y_122915 = ((num(get(q3_122914, NM(552), SITE(203315))) / 2.0) - 0.09);
(void)({ const Value t301180 = p_122912; ({ const Value t301181[] = {Value(0.27), Value(y_122915), Value(0.15), Value(0.15), ({ const Value t301182 = p_122912; ({ const Value t301183[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.4), TX(18523)}), listed({Value(1.0), TX(4471)})}; invoke(t301182, NM(127), SITE(203316), t301183, uint32_t(7)); }); }), G.INK22_6622, Value(0.008), Value(0.0025)}; invoke(t301180, NM(61), SITE(203317), t301181, uint32_t(8)); }); });
(void)({ const Value t301184 = p_122912; ({ const Value t301185[] = {Value(0.27), Value((y_122915 + 0.03)), Value(0.15), Value(0.085), TX(18260), G.INK22_6622, Value(0.0), Value(0.0018)}; invoke(t301184, NM(61), SITE(203318), t301185, uint32_t(8)); }); });
(void)({ const Value t301186 = p_122912; ({ const Value t301187[] = {TX(4462), Value(0.345), Value((y_122915 + 0.08)), Value(0.026), TX(18166)}; invoke(t301186, NM(174), SITE(203319), t301187, uint32_t(5)); }); });
(void)({ const Value t301188 = p_122912; ({ const Value t301189[] = {TX(2385), Value(0.345), Value((y_122915 + 0.04)), Value(0.04), TX(18144)}; invoke(t301188, NM(174), SITE(203320), t301189, uint32_t(5)); }); });
(void)({ const Value t301190 = p_122912; ({ const Value t301191[] = {Value(0.345), Value((y_122915 + 0.15)), Value(0.075), Value(0.014), TX(4786), G.INK22_6622, Value(0.002)}; invoke(t301190, NM(472), SITE(203321), t301191, uint32_t(7)); }); });
(void)({ const Value t301192 = p_122912; ({ const Value t301193[] = {Value(0.42), Value((y_122915 + 0.152)), Value(function(w23226, "", 1, {}, 2)), Value((-0.35))}; invoke(t301192, NM(638), SITE(203322), t301193, uint32_t(4)); }); });
{ double i_122917 = 0.0;
for (; (i_122917 < 5.0); (i_122917 = (i_122917 + 1.0))) {
{
double u_122918 = Jmod(({ double t301195 = (num(t_122913) * 0.22); (t301195 + (i_122917 / 5.0)); }), 1.0);
(void)({ const Value t301196 = p_122912; ({ const Value t301197[] = {Value(({ double t301199 = (0.12 + (i_122917 * 0.115)); (t301199 + (0.02 * num(({ const Value t301198[] = {add(t_122913, Value(i_122917))}; call(G.sin12_6625, undefined, t301198, uint32_t(1)); })))); })), Value(((y_122915 + 0.2) + (0.1 * u_122918))), Value((0.03 + (0.04 * u_122918))), Value((0.016 + (0.02 * u_122918))), glue({TX(18589), Value((0.3 * (1.0 - u_122918))), TX(22)}), Value(0.0)}; invoke(t301196, NM(472), SITE(203323), t301197, uint32_t(6)); }); });
}
} }
(void)f6786(p_122912, TX(4985), Value(0.16), Value((y_122915 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6675, NM(2311), SITE(203324)));
(void)({ const Value t301200[] = {p_122912, t_122913, Value(0.7), get(q3_122914, NM(552), SITE(203325)), Value(14.0)}; call(G.drops2_6644, undefined, t301200, uint32_t(5)); });
return undefined;
}
// cap4 192714
Value w23327(const Call& c) { (void)c;     Value t_123191 = c[0]; 
return ({ Value t302064 = ({ const Value t302061 = element(t_123191, 0.0); invoke(t302061, NM(1697), SITE(204062), nullptr, uint32_t(0)); }); add(t302064, ({ const Value t302062 = t_123191; ({ const Value t302063[] = {Value(1.0)}; invoke(t302062, NM(74), SITE(204063), t302063, uint32_t(1)); }); })); });
}
// grid 192801
Value w23362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123295 = c[0]; 
Value V5_123296 = get(self, NM(296), SITE(204298)); Value h4_123297 = get(self, NM(140), SITE(204299)); Value f3_123298 = ({ const Value t302315 = self; ({ const Value t302316[] = {get(V5_123296, NM(103), SITE(204300))}; invoke(t302315, NM(1567), SITE(204301), t302316, uint32_t(1)); }); }); Value home2_123299 = element(get(element(get(v_123295, NM(2186), SITE(204302)), 0.0), NM(2183), SITE(204303)), 0.0);
return made(SHAPE(3233), {get(v_123295, NM(107), SITE(204304)), get(v_123295, NM(1643), SITE(204305)), ({ const Value t302335 = listed({({ const Value t302317 = self; ({ const Value t302318[] = {v_123295, TX(2398), made(SHAPE(3234), {({ const Value t302319 = get(f3_123298, NM(2601), SITE(204306)); ({ const Value t302320[] = {Value(function(w23363, "", 2, {f3_123298}, 2))}; invoke(t302319, NM(16), SITE(204307), t302320, uint32_t(1)); }); })})}; invoke(t302317, NM(1962), SITE(204308), t302318, uint32_t(3)); }); }), glue({TX(18693), ({ const Value t302321[] = {get(v_123295, NM(39), SITE(204309))}; call(h4_123297, undefined, t302321, uint32_t(1)); }), TX(2804)}), ({ const Value t302322 = self; ({ const Value t302323[] = {get(v_123295, NM(2217), SITE(204310))}; invoke(t302322, NM(2251), SITE(204311), t302323, uint32_t(1)); }); }), glue({TX(18688), ({ const Value t302326 = ({ const Value t302324 = get(f3_123298, NM(2601), SITE(204312)); ({ const Value t302325[] = {Value(function(w23364, "", 2, {self}, 2))}; invoke(t302324, NM(16), SITE(204313), t302325, uint32_t(1)); }); }); ({ const Value t302327[] = {TX(2)}; invoke(t302326, NM(17), SITE(204314), t302327, uint32_t(1)); }); }), TX(2849)}), glue({TX(18688), ({ const Value t302328 = self; ({ const Value t302329[] = {v_123295, get(f3_123298, NM(507), SITE(204315))}; invoke(t302328, NM(16), SITE(204316), t302329, uint32_t(2)); }); }), ({ const Value t302330 = self; ({ const Value t302331[] = {get(v_123295, NM(2248), SITE(204317)), Value(less(lengthOf(get(v_123295, NM(2248), SITE(204318)), SITE(204319)), Value(3.0), 0))}; invoke(t302330, NM(2273), SITE(204320), t302331, uint32_t(2)); }); }), TX(2849)}), ({ const Value t302332 = self; invoke(t302332, NM(2608), SITE(204321), nullptr, uint32_t(0)); }), glue({TX(18688), ({ const Value t302333 = V5_123296; ({ const Value t302334[] = {home2_123299}; invoke(t302333, NM(1502), SITE(204322), t302334, uint32_t(1)); }); }), TX(2849)})}); ({ const Value t302336[] = {TX(2)}; invoke(t302335, NM(17), SITE(204323), t302336, uint32_t(1)); }); }), TX(18720)});
}
// function 193257
Value w23446(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123627 = c.fn->held_()[0]; const Value a2_123629 = c.fn->held_()[1];  Value p2_123630 = c[0]; 
return ({ const Value t303010[] = {p2_123630, v_123627, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123629) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t303010, uint32_t(6)); });
}
// live 193296
Value w23456(const Call& c) { (void)c;      
return Value(0.0);
}
// function 193600
Value w23512(const Call& c) { (void)c;     Value r4_123779 = c[0]; 
return (truthy(get(r4_123779, NM(1336), SITE(204933))) ? ({ const Value t303447 = r4_123779; invoke(t303447, NM(1337), SITE(204932), nullptr, uint32_t(0)); }) : null);
}
// function 194054
Value w23591(const Call& c) { (void)c;     Value q2_123927 = c[0]; 
return element(q2_123927, 1.0);
}
// function 194482
Value w23741(const Call& c) { (void)c;     Value t_124246 = c[0]; 
return ({ Obj* t305217 = object(2); copyInto(t305217, t_124246); t305217->put(NM(425), Value(double(equal(get(t_124246, NM(425), SITE(206789)), Value(1.0))))); Value{t305217}; });
}
// function 194902
Value w23787(const Call& c) { (void)c;     Value q2_124306 = c[0]; 
return Value(equal(element(q2_124306, 0.0), Value(3.0)));
}
// handName 195542
Value w23837(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305975 = G.BIKE_6906; ({ const Value t305976[] = {get(G.S43_6810, NM(532), SITE(207549))}; invoke(t305975, NM(443), SITE(207550), t305976, uint32_t(1)); }); })) ? TX(19254) : (equal(get(G.S43_6810, NM(532), SITE(207548)), Value(1.0)) ? TX(19255) : (equal(get(G.S43_6810, NM(532), SITE(207547)), Value(15.0)) ? TX(19256) : TX(19257))));
}
// parks 195586
Value w23845(const Call& c) { Globals& G = *now_; (void)c;     Value now5_124388 = c[0]; 
if (truthy(({ const bool t305992 = ((!G.rollSaid_6919 && equal(get(G.S43_6810, NM(1230), SITE(207568)), TX(3063))) && !G.shut2_6825); !t305992 ? Value(t305992) : get(G.S43_6810, NM(2558), SITE(207569)); }))) {
{
double k_124389 = std::fabs(num(({ const Value t305993 = get(get(G.host4_6791, NM(219), SITE(207570)), NM(1992), SITE(207571)); truthy(t305993) ? t305993 : Value(0.0); }))); bool b_124390 = less(get(G.S43_6810, NM(392), SITE(207572)), Value(0.15), 1);
if ((b_124390 && (k_124389 < 0.5))) {
(void)(G.stoodAt_6918 = now5_124388);
} else {
if (((((((!b_124390 && !truthy(G.handOn_6909)) && less(get(G.S43_6810, NM(2027), SITE(207573)), Value(0.05), 0)) && (k_124389 > 1.0)) && (k_124389 < 6.0)) && ((num(now5_124388) - num(G.stoodAt_6918)) < 4000.0)) && !truthy(({ const Value t305996 = get(get(G.host4_6791, NM(219), SITE(207574)), NM(38), SITE(207575)); !truthy(t305996) ? t305996 : Value((({ Value t305995 = ({ const Value t305994 = get(get(G.host4_6791, NM(219), SITE(207576)), NM(1527), SITE(207577)); truthy(t305994) ? t305994 : Value(0.0); }); (num(t305995) * num(get(get(G.host4_6791, NM(219), SITE(207578)), NM(38), SITE(207579)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6919 = true);
(void)({ const Value t305997[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(19262)}), TX(2), Value(3600.0)}; call(G.say4_8514, undefined, t305997, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// horn2 195661
Value w23852(const Call& c) { Globals& G = *now_; (void)c;     Value v_124399 = c[0]; 
if (equal(v_124399, G.honking_6933)) {
return undefined;
}
Value none2_124400 = ({ const Value t306037 = v_124399; !truthy(t306037) ? t306037 : ({ Value t306033; t306033 = ({ const Value t306035 = ({ const Value t306034 = G.hornBook_6935; if (t306034.none()) goto L306032; get(t306034, NM(1516), SITE(207611)); }); if (t306035.none()) goto L306032; element(t306035, ({ const Value t306036[] = {get(G.S43_6810, NM(532), SITE(207612))}; call(G.bodyOf_127, undefined, t306036, uint32_t(1)); })); }); L306032: t306033; }); });
if (truthy(({ Value t306039; t306039 = ({ const Value t306040 = none2_124400; if (t306040.none()) goto L306038; get(t306040, NM(39), SITE(207613)); }); L306038: t306039; }))) {
(void)({ const Value t306041[] = {get(none2_124400, NM(39), SITE(207614)), TX(2), Value(2200.0)}; call(G.say4_8514, undefined, t306041, uint32_t(3)); });
}
(void)(G.honking_6933 = v_124399);
(void)({ const Value t306042 = G.host4_6791; ({ const Value t306043[] = {TX(3010), made(SHAPE(1211), {Value(75.0), Value(num(v_124399))})}; invoke(t306042, NM(2539), SITE(207615), t306043, uint32_t(2)); }); });
(void)({ Value t306045; t306045 = ({ const Value t306046 = G.tour_7129; if (t306046.none()) goto L306044; const Value t306047 = get(t306046, NM(1028), SITE(207616)); if (t306047.none()) goto L306044; ({ const Value t306048[] = {v_124399}; call(t306047, t306046, t306048, uint32_t(1)); }); }); L306044: t306045; });
return undefined;
}
// function 195845
Value w23885(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306235 = G.host4_6791; ({ const Value t306236[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t306235, NM(2539), SITE(207778), t306236, uint32_t(2)); }); });
}
// function 195956
Value w23916(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124444 = c[0]; 
return ({ const Value t306340[] = {q2_124444}; call(G.__6783, undefined, t306340, uint32_t(1)); });
}
// start 196472
Value w24016(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? ({ const Value t306893 = G.PAGE_7074; invoke(t306893, NM(654), SITE(208371), nullptr, uint32_t(0)); }) : call(G.raceBits_7148, undefined, nullptr, uint32_t(0)));
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f100, "traffic.js:46 car"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)f388, "mould.js:23 glows"}, {(const void*)w388, "mould.js:23 glows"},
{(const void*)w408, "mould.js:37 ellipse"},
{(const void*)w552, "alpsview.js:121 at19"},
{(const void*)w576, "germanyland.js:82 function"},
{(const void*)w675, "road.js:160 function"},
{(const void*)f710, "road.js:36 even"},
{(const void*)w714, "road.js:38 function"},
{(const void*)w730, "road.js:50 function"},
{(const void*)w754, "road.js:201 function"},
{(const void*)f830, "townfolk.js:37 put7"},
{(const void*)f864, "shadows.js:40 turn8"},
{(const void*)f920, "roadyard.js:52 look"},
{(const void*)f976, "figure.js:159 disc2"}, {(const void*)w976, "figure.js:159 disc2"},
{(const void*)f1286, "restplace.js:23 far8"}, {(const void*)w1286, "restplace.js:23 far8"},
{(const void*)f1292, "restplace.js:26 run9"},
{(const void*)w1318, "restplace.js:52 function"},
{(const void*)g1382, "stationlocal.js:71 function"}, {(const void*)w1382, "stationlocal.js:71 function"},
{(const void*)w1421, "stationlocal.js:95 function"},
{(const void*)w1520, "stationlocal.js:161 function"},
{(const void*)w1522, "stationlocal.js:161 function"},
{(const void*)g1523, "stationlocal.js:161 function"}, {(const void*)w1523, "stationlocal.js:161 function"},
{(const void*)g1643, "stationwild.js:56 function"}, {(const void*)w1643, "stationwild.js:56 function"},
{(const void*)g1646, "stationwild.js:56 function"}, {(const void*)w1646, "stationwild.js:56 function"},
{(const void*)g1682, "stationwild.js:65 function"}, {(const void*)w1682, "stationwild.js:65 function"},
{(const void*)g1693, "stationrest.js:44 each"}, {(const void*)w1693, "stationrest.js:44 each"},
{(const void*)w1812, "stationmoonrest.js:41 function"},
{(const void*)w1828, "stationplays.js:42 function"},
{(const void*)g1830, "stationplays.js:44 wash"}, {(const void*)w1830, "stationplays.js:44 wash"},
{(const void*)g1832, "stationplays.js:46 bought"}, {(const void*)w1832, "stationplays.js:46 bought"},
{(const void*)g1902, "stationmoon.js:35 function"}, {(const void*)w1902, "stationmoon.js:35 function"},
{(const void*)f2006, "clouds.js:229 wake7"},
{(const void*)f2007, "clouds.js:231 unlike3"},
{(const void*)f2102, "roadcut.js:35 list5"},
{(const void*)w2121, "groundwork.js:19 function"},
{(const void*)w2184, "roadpaint.js:69 function"},
{(const void*)f2232, "roadpaint.js:108 lights"},
{(const void*)f2551, "roadview.js:829 far_2"},
{(const void*)f2561, "roadview.js:836 lobe2"},
{(const void*)f2569, "roadview.js:876 verge5"},
{(const void*)f2635, "roadview.js:293 nearAt"},
{(const void*)w2655, "roadview.js:320 function"},
{(const void*)f2672, "roadview.js:342 wetter"}, {(const void*)w2672, "roadview.js:342 wetter"},
{(const void*)f3008, "africalittles.js:20 tint4"}, {(const void*)w3008, "africalittles.js:20 tint4"},
{(const void*)f3043, "africaview.js:126 jag"},
{(const void*)w3171, "asiaview.js:445 function"},
{(const void*)f3174, "asiaplaces.js:30 plume"},
{(const void*)f3278, "asiabazaar.js:43 shophouse"},
{(const void*)f3304, "floridaview.js:119 over15"}, {(const void*)w3304, "floridaview.js:119 over15"},
{(const void*)w3352, "floridaplaces.js:73 function"},
{(const void*)w3433, "moontown.js:149 function"},
{(const void*)w3493, "mooncity.js:108 function"},
{(const void*)w3517, "mooncity.js:117 function"},
{(const void*)f3534, "mooncity.js:133 sparks"},
{(const void*)f3647, "moonsky.js:56 fb2"},
{(const void*)w3741, "dreamview.js:90 function"},
{(const void*)f3931, "japantokyo.js:234 frontsCity"}, {(const void*)w3931, "japantokyo.js:234 frontsCity"},
{(const void*)w3943, "japantowns.js:23 function"},
{(const void*)w4166, "earth.js:77 function"},
{(const void*)w4171, "earth.js:82 function"},
{(const void*)f4228, "gorge.js:21 rims"},
{(const void*)w4281, "stand.js:41 function"},
{(const void*)f4425, "borewall.js:57 Y"},
{(const void*)w4580, "form3.js:26 function"},
{(const void*)f4600, "form3.js:74 rest2"},
{(const void*)f4630, "form3.js:144 uv"}, {(const void*)w4630, "form3.js:144 uv"},
{(const void*)w4646, "form3.js:158 function"},
{(const void*)f4805, "storypeople.js:29 w"},
{(const void*)f4865, "meet.js:82 at19"},
{(const void*)f4870, "meet.js:91 wall4"}, {(const void*)w4870, "meet.js:91 wall4"},
{(const void*)f4931, "lines.js:17 wire3"},
{(const void*)w4981, "wetland.js:24 function"},
{(const void*)f4994, "wetland.js:16 pond2"},
{(const void*)f4999, "wetland.js:23 r4"},
{(const void*)f5043, "skin.js:30 fade"},
{(const void*)f5072, "solid.js:17 outline4"},
{(const void*)f5080, "solid.js:23 plain10"},
{(const void*)w5145, "solid.js:73 f3"},
{(const void*)w5157, "solid.js:80 f3"},
{(const void*)f5185, "solid.js:88 flip4"}, {(const void*)w5185, "solid.js:88 flip4"},
{(const void*)w5195, "solid.js:98 function"},
{(const void*)f5213, "solid.js:120 ink3"},
{(const void*)w5216, "solid.js:134 function"},
{(const void*)w5251, "solid.js:151 function"},
{(const void*)w5307, "gl.js:346 function"},
{(const void*)w5486, "board.js:47 big3"},
{(const void*)w5669, "builder.js:135 function"},
{(const void*)w5712, "story.js:588 standing"},
{(const void*)w5740, "careerroad.js:43 annul"},
{(const void*)w5950, "career.js:881 function"},
{(const void*)w5978, "career.js:929 function"},
{(const void*)w6008, "career.js:960 function"},
{(const void*)w6021, "shopcal.js:15 function"},
{(const void*)f6078, "shoprudy.js:43 frame3"},
{(const void*)w6187, "shopollie.js:72 function"},
{(const void*)f6189, "shopollie.js:88 garden2"},
{(const void*)f6222, "shopollie.js:152 engine2"}, {(const void*)w6222, "shopollie.js:152 engine2"},
{(const void*)w6250, "shopdrive.js:40 function"},
{(const void*)w6297, "shophome.js:56 function"},
{(const void*)w6308, "shophome.js:64 function"},
{(const void*)w6356, "shopshed.js:26 function"},
{(const void*)w6373, "shopshed.js:130 function"},
{(const void*)w6401, "shopshed.js:171 view"},
{(const void*)w6404, "shopshed.js:173 function"},
{(const void*)f6455, "shopshed.js:237 slide4"},
{(const void*)w6517, "shopshed.js:294 at"},
{(const void*)f6547, "shoppaint.js:51 lamp7"},
{(const void*)w6568, "shopacts.js:39 function"},
{(const void*)w6581, "shopacts.js:48 function"},
{(const void*)f6843, "main.js:170 called2"},
{(const void*)w6959, "units.js:22 num"},
{(const void*)w7032, "draw.js:192 swap"},
{(const void*)w7073, "draw.js:254 constructor"},
{(const void*)w7136, "draw.js:344 Y"},
{(const void*)w7260, "dials2.js:257 max"},
{(const void*)w7261, "dials2.js:258 back"},
{(const void*)f7404, "dials.js:95 rnd5"},
{(const void*)w7497, "dials.js:288 X"},
{(const void*)w7623, "dials.js:464 function"},
{(const void*)w7729, "clocks.js:213 reach"},
{(const void*)w7882, "leafwork.js:9 kindOf"},
{(const void*)w7923, "motion.js:75 pace"},
{(const void*)w7974, "paint.js:85 draw"},
{(const void*)w8070, "threewheel.js:62 built"},
{(const void*)w8090, "traffic.js:16 function"},
{(const void*)w8094, "traffic.js:22 seat"},
{(const void*)w8119, "traffic.js:101 back"},
{(const void*)w8159, "traffic.js:185 lid"},
{(const void*)w8160, "traffic.js:186 back"},
{(const void*)w8163, "traffic.js:191 back"},
{(const void*)w8184, "traffic.js:236 back"},
{(const void*)w8245, "traffic.js:342 tape"},
{(const void*)w8351, "traffic.js:516 face"},
{(const void*)w8361, "traffic.js:542 function"},
{(const void*)w8497, "eight.js:352 bonnet"},
{(const void*)w8538, "carlines.js:69 moveTo"},
{(const void*)w8653, "carart.js:1455 knobs"},
{(const void*)w8664, "carart.js:1482 one"},
{(const void*)w8883, "street.js:246 bonnet"},
{(const void*)w8886, "street.js:266 rear"},
{(const void*)w8921, "icons.js:3 function"},
{(const void*)w8983, "icons.js:542 front"},
{(const void*)w9306, "eight.js:66 door"},
{(const void*)w9453, "water.js:59 sight"},
{(const void*)w9531, "germanchurches.js:11 onion"},
{(const void*)w9609, "germanydom.js:105 species"},
{(const void*)w9652, "pumproofs.js:23 second3"},
{(const void*)w9769, "alpsview.js:37 alpvillage"},
{(const void*)w9790, "alpsview.js:61 function"},
{(const void*)w9806, "alpsview.js:79 function"},
{(const void*)w9824, "alpsview.js:102 fences"},
{(const void*)f9825, "alpsview.js:103 high4"},
{(const void*)w9840, "alpsview.js:137 function"},
{(const void*)w9902, "germanysights.js:64 bigbridge"},
{(const void*)w9935, "germanysights.js:114 manor"},
{(const void*)w10149, "europe.js:14 function"},
{(const void*)f10172, "road.js:7 r4"}, {(const void*)w10172, "road.js:7 r4"},
{(const void*)w10230, "roadside.js:56 function"},
{(const void*)w10257, "roadside.js:105 verge_"},
{(const void*)w10339, "townside.js:72 function"},
{(const void*)w10371, "meadow.js:22 thirst"},
{(const void*)w10409, "roadfine.js:74 function"},
{(const void*)w10442, "roadcars.js:92 sitter"},
{(const void*)w10449, "roadhorn.js:7 useHorns"},
{(const void*)w10454, "roadhorn.js:16 rnd"},
{(const void*)w10485, "roadfast.js:10 fresh"},
{(const void*)w10495, "roadfast.js:26 dress"},
{(const void*)w10523, "roadfast.js:77 function"},
{(const void*)w10579, "roadclose.js:45 same"},
{(const void*)w10785, "traffic.js:28 pick0"},
{(const void*)w10822, "traffic.js:111 patience"},
{(const void*)w10862, "townlight.js:8 wave"},
{(const void*)w10877, "roadage.js:50 keep"},
{(const void*)f10916, "roadage.js:90 near14"}, {(const void*)w10916, "roadage.js:90 near14"},
{(const void*)w10978, "roadage.js:174 bumps"},
{(const void*)w11019, "figure.js:41 sitdrink"},
{(const void*)w11103, "figure.js:127 gunup"},
{(const void*)w11119, "fauna.js:10 function"},
{(const void*)w11140, "fauna.js:251 B_"},
{(const void*)g11220, "stationroom.js:58 hand"}, {(const void*)w11220, "stationroom.js:58 hand"},
{(const void*)w11249, "stationkinds.js:99 function"},
{(const void*)w11333, "roadstop.js:189 function"},
{(const void*)w11363, "stationlocal.js:27 function"},
{(const void*)w11565, "stationlife.js:106 back"},
{(const void*)f11612, "stationlife.js:167 n3"},
{(const void*)w11614, "stationlife.js:173 vac"},
{(const void*)w11708, "stationlife.js:263 cooler"},
{(const void*)w11746, "stationlife.js:267 frisbee"},
{(const void*)w11774, "africabeasts.js:78 ready3"},
{(const void*)w11876, "shopthings.js:1 turbo"},
{(const void*)w12073, "wild.js:58 washing"},
{(const void*)w12095, "wild.js:88 function"},
{(const void*)w12109, "wild.js:118 pieces"},
{(const void*)w12259, "shopthings.js:103 function"},
{(const void*)w12260, "shopthings.js:104 mug"},
{(const void*)w12350, "shopwrecks.js:107 key"},
{(const void*)w12359, "shopwrecks.js:118 packed"},
{(const void*)w12378, "cropforms.js:9 function"},
{(const void*)w12508, "roadview.js:85 one"},
{(const void*)w12567, "alpssights.js:6 across"},
{(const void*)w12578, "alpssights.js:24 tower2"},
{(const void*)w12598, "alpssights.js:53 fivetowers"},
{(const void*)f12642, "alpsvillage.js:12 h4"}, {(const void*)w12642, "alpsvillage.js:12 h4"},
{(const void*)w12687, "alpsland.js:5 lago"},
{(const void*)w12720, "alpsland.js:40 function"},
{(const void*)w12728, "alpsland.js:70 engadin"},
{(const void*)w12750, "alpsregions.js:7 function"},
{(const void*)f12815, "alpslittles.js:77 disc2"},
{(const void*)w12885, "nevadaview.js:40 plain3"},
{(const void*)w13040, "nevadaland.js:23 has5"},
{(const void*)w13136, "nevadathird.js:4 dusk4"},
{(const void*)f13320, "nevadalittles.js:23 h4"},
{(const void*)w13409, "nevadalittles.js:138 convoy"},
{(const void*)w13656, "africalittles.js:47 desertlions"},
{(const void*)w13710, "africalittles.js:93 angler"},
{(const void*)w13796, "africaview.js:74 quivers"},
{(const void*)w13807, "africaview.js:151 shop"},
{(const void*)w13837, "stalls.js:22 function"},
{(const void*)w13912, "africamarket.js:77 function"},
{(const void*)w13917, "africamarket.js:83 function"},
{(const void*)w14042, "asiaview.js:314 function"},
{(const void*)w14072, "asiaview.js:360 bikes"},
{(const void*)w14120, "asiaplaces.js:7 P0"},
{(const void*)w14387, "africa.js:47 snow"},
{(const void*)w14417, "africa.js:152 dry"},
{(const void*)w14525, "asia.js:39 snow"},
{(const void*)w14529, "asia.js:49 species"},
{(const void*)w14550, "asia.js:152 function"},
{(const void*)w14596, "floridaview.js:136 pier"},
{(const void*)w14719, "floridaview.js:281 cattle"},
{(const void*)w14749, "floridaplaces.js:9 doyOf2"},
{(const void*)w14814, "floridaplaces.js:181 function"},
{(const void*)w14891, "floridaplaces.js:254 manatees"},
{(const void*)w14926, "floridaplaces.js:300 B6"},
{(const void*)w14928, "floridacity.js:5 city"},
{(const void*)w14955, "floridacity.js:52 poolhotel"},
{(const void*)w14979, "florida.js:40 species"},
{(const void*)w14988, "florida.js:53 species"},
{(const void*)w15079, "moonstamp.js:18 disc"},
{(const void*)f15135, "moontown.js:25 r4"},
{(const void*)w15149, "moontown.js:46 market"},
{(const void*)w15268, "mooncity.js:127 ground"},
{(const void*)w15517, "japankit.js:16 wood"},
{(const void*)w15582, "japankit.js:116 at19"},
{(const void*)w15664, "japansights.js:9 park3"},
{(const void*)w15857, "japanlittles.js:112 anglers"},
{(const void*)w15899, "japanlittles.js:154 bloom2"},
{(const void*)w15936, "japan.js:6 N35"},
{(const void*)w16009, "track.js:70 bow2"},
{(const void*)w16081, "bridges.js:8 function"},
{(const void*)w16321, "sites.js:103 reel"},
{(const void*)w16443, "stop.js:10 tar4"},
{(const void*)f16608, "moon.js:119 bar4"},
{(const void*)w16617, "moon.js:128 function"},
{(const void*)w16678, "moon.js:158 function"},
{(const void*)w16696, "moon.js:161 function"},
{(const void*)w16701, "moon.js:162 function"},
{(const void*)f16705, "moon.js:163 P15"},
{(const void*)w16831, "meet.js:1 barrier"},
{(const void*)w16871, "loose.js:41 clear"},
{(const void*)w16962, "scene.js:69 lowOf"},
{(const void*)w16972, "scene.js:89 calm"},
{(const void*)f17014, "scene.js:172 one11"},
{(const void*)f17054, "scene.js:207 get"},
{(const void*)w17086, "scene.js:231 function"},
{(const void*)w17158, "scene.js:296 o"},
{(const void*)w17162, "scene.js:297 function"},
{(const void*)w17291, "sky.js:8 lifeOf"},
{(const void*)w17390, "out.js:18 quad"},
{(const void*)w17488, "mirror.js:42 done"},
{(const void*)w17525, "herd.js:18 add11"},
{(const void*)w17541, "moonview.js:8 draw"},
{(const void*)w17607, "yard.js:42 paint"},
{(const void*)w17722, "view.js:19 function"},
{(const void*)w17833, "cab.js:7 hex11"},
{(const void*)w17974, "scene.js:143 hop"},
{(const void*)w17986, "scene.js:159 script"},
{(const void*)f18149, "crash.js:95 P15"},
{(const void*)w18306, "names.js:5 own7"},
{(const void*)w18325, "garage.js:39 function"},
{(const void*)w18416, "link.js:63 hit"},
{(const void*)w18459, "pace.js:31 drive"},
{(const void*)w18488, "rivals.js:139 ponder"},
{(const void*)w18503, "eveningroad.js:8 constructor"},
{(const void*)w18548, "evening.js:62 function"},
{(const void*)w18592, "crowd.js:137 doused"},
{(const void*)g18660, "crowd.js:280 sound"}, {(const void*)w18660, "crowd.js:280 sound"},
{(const void*)w18695, "surroundlife.js:27 function"},
{(const void*)w18810, "surroundlife.js:148 function"},
{(const void*)w18886, "surroundlife.js:210 function"},
{(const void*)w18896, "surroundlife.js:211 function"},
{(const void*)w19048, "surround.js:177 clear"},
{(const void*)w19099, "surround.js:250 clock"},
{(const void*)f19204, "station.js:162 D11"},
{(const void*)w19297, "announcer.js:62 function"},
{(const void*)w19352, "announcer.js:104 function"},
{(const void*)w19424, "stage.js:120 function"},
{(const void*)w19446, "stage.js:167 pane"},
{(const void*)w19517, "venue.js:119 function"},
{(const void*)w19551, "venue.js:158 function"},
{(const void*)w19555, "venue.js:163 marks"},
{(const void*)f19557, "venue.js:164 ink2"}, {(const void*)w19557, "venue.js:164 ink2"},
{(const void*)f19559, "venue.js:164 seen4"},
{(const void*)w19579, "board.js:11 LEN"},
{(const void*)w19625, "roaddock.js:30 pass"},
{(const void*)w19645, "roadaid.js:13 clutch"},
{(const void*)w19663, "roadaid.js:103 step"},
{(const void*)w19679, "heard.js:9 step"},
{(const void*)w19753, "roadfeel.js:4 clamp37"},
{(const void*)w19806, "tour.js:92 resting"},
{(const void*)w19817, "tour.js:109 drink"},
{(const void*)w20020, "pad.js:40 axis"},
{(const void*)w20145, "story.js:24 signed"},
{(const void*)w20161, "story.js:56 log"},
{(const void*)w20231, "story.js:189 ask"},
{(const void*)w20233, "story.js:193 act"},
{(const void*)w20239, "story.js:209 then"},
{(const void*)w20246, "story.js:221 then"},
{(const void*)w20479, "career.js:148 SATURDAY"},
{(const void*)w20510, "career.js:233 setting"},
{(const void*)w20563, "career.js:317 advert"},
{(const void*)w20636, "career.js:491 b"},
{(const void*)w20737, "career.js:571 look"},
{(const void*)w20923, "career.js:1009 function"},
{(const void*)w20953, "career.js:1019 function"},
{(const void*)w20962, "career.js:1025 function"},
{(const void*)w21002, "career.js:1052 function"},
{(const void*)w21102, "careerrun.js:118 slip"},
{(const void*)w21200, "shopmarta.js:33 function"},
{(const void*)w21237, "shopway.js:23 go"},
{(const void*)w21340, "shopollie.js:103 function"},
{(const void*)w21520, "shopdrive.js:68 function"},
{(const void*)w21564, "shophome.js:77 function"},
{(const void*)w21595, "shophome.js:97 function"},
{(const void*)w21675, "shopshed.js:35 half3"},
{(const void*)w21730, "shopshed.js:98 hazy"},
{(const void*)w21787, "shopshed.js:213 baked"},
{(const void*)w21834, "shoplife.js:16 function"},
{(const void*)w21916, "shoplife.js:42 at"},
{(const void*)w21950, "shoplife.js:56 function"},
{(const void*)w21965, "shoplife.js:81 story2"},
{(const void*)w21983, "shopvoice.js:64 turn"},
{(const void*)w22046, "shop.js:27 act"},
{(const void*)w22057, "shop.js:35 step"},
{(const void*)w22153, "shopview.js:18 tick"},
{(const void*)w22182, "shopview.js:44 function"},
{(const void*)w22197, "shopdeal.js:34 tread"},
{(const void*)w22198, "shopdeal.js:38 card3"},
{(const void*)w22213, "shopdeal.js:50 function"},
{(const void*)w22370, "firstplaces.js:117 sign"},
{(const void*)w22434, "firstevening.js:57 function"},
{(const void*)w22443, "firstevening.js:79 layout"},
{(const void*)w22531, "tin.js:16 function"},
{(const void*)w22534, "tin.js:35 last2"},
{(const void*)w22596, "lastweek.js:28 bake"},
{(const void*)w22811, "weekcard.js:175 function"},
{(const void*)w22812, "weekcard.js:175 function"},
{(const void*)w22846, "weekcard.js:197 shows3"},
{(const void*)w22972, "storyart.js:100 function"},
{(const void*)w23016, "storyart.js:122 wetpits"},
{(const void*)w23143, "storyart.js:189 live"},
{(const void*)w23148, "storyart.js:190 photo"},
{(const void*)w23225, "storyart.js:215 live"},
{(const void*)w23327, "roadpages.js:7 cap4"},
{(const void*)w23362, "roadpages.js:46 grid"},
{(const void*)w23446, "roadcards.js:81 function"},
{(const void*)w23456, "roadcards.js:85 live"},
{(const void*)w23512, "careerview.js:70 function"},
{(const void*)w23591, "careerview.js:157 function"},
{(const void*)w23741, "main.js:34 function"},
{(const void*)w23787, "main.js:137 function"},
{(const void*)w23837, "main.js:270 handName"},
{(const void*)w23845, "main.js:275 parks"},
{(const void*)w23852, "main.js:280 horn2"},
{(const void*)w23885, "main.js:302 function"},
{(const void*)w23916, "main.js:315 function"},
{(const void*)w24016, "main.js:424 start"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
