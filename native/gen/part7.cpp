#include "game.hpp"
// on14 9444
bool f40(Value i_8982, Value j_8983, double a2_8972, double b_8973, Value M7_8969, double W9_8970) { 
return ((less(i_8982, Value(a2_8972), 3) && less(i_8982, Value(b_8973), 0)) && equal(element(M7_8969, add(Value((num(j_8983) * W9_8970)), i_8982)), Value(1.0)));
}
// car 11462
Value f100(Value q2_9380) { Globals& G = *now_; 
Value s2_9381 = get(q2_9380, NM(103), SITE(480)); Value h4_9382 = element(element(s2_9381, (num(lengthOf(s2_9381, SITE(481))) - 1.0)), 1.0); double w_9383 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9381; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9384 = element(element(s2_9381, 0.0), 1.0); Value open11_9385 = get(q2_9380, NM(137), SITE(485)); Value W9_9386 = ({ const Value t1046 = get(q2_9380, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9383))); }); Value near14_9387 = ({ Value t1048 = get(q2_9380, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9380, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9386}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9380, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9382; })); t1049->put(NM(138), get(q2_9380, NM(138), SITE(490))); t1049->put(NM(141), s2_9381); t1049->put(NM(142), ({ const Value t1052 = get(q2_9380, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9380, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9383), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9380, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9380, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9380, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9380, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9380, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9380, low9_9384, Value(w_9383), near14_9387, s2_9381}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9380, low9_9384, s2_9381, open11_9385, Value(w_9383), near14_9387}, 0))); Value{t1049}; });
}
// function 19500
Value w181(const Call& c) { (void)c;   const double x02_9841 = num(c.fn->held_()[0]); const double cm_9845 = num(c.fn->held_()[1]); const double W9_9843 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9916 = element(t2564, 0.0); Value r4_9917 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9916) - num(r4_9917)) - 45.0) - x02_9841) / cm_9845)))), Value(Jmin(W9_9843, std::ceil(((num(add(add(wx_9916, r4_9917), Value(45.0))) - x02_9841) / cm_9845))))});
}
// function 19932
Value w214(const Call& c) { (void)c;     Value h4_10215 = c[0]; Value v_10216 = c[1]; 
return ((((std::fabs(num(h4_10215)) < 72.0) && less(v_10216, Value((-8.0)), 1)) && less(v_10216, Value(10.0), 0)) ? TX(198) : TX(208));
}
// function 23892
Value w284(const Call& c) { (void)c;   const Value ax2_10723 = c.fn->held_()[0];  Value q2_10733 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10733); t3946->put(NM(124), f283(get(q2_10733, NM(314), SITE(2039)), ax2_10723)); Value{t3946}; });
}
// poly2 37308
Value f369(Value kind3_11276, Value near14_11273, double s2_11272, Value far8_11274) { 
Value a2_11277 = ({ const Value t5769 = ({ const Value t5767 = near14_11273; ({ const Value t5768[] = {kind3_11276}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11272)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11278 = (truthy(far8_11274) ? ({ const Value t5773 = ({ const Value t5771 = far8_11274; ({ const Value t5772[] = {kind3_11276}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11272)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11272) * 200.0)), Value(94.0)}), listed({Value(((-s2_11272) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11277); spread(t5776, ({ const Value t5777 = b_11278; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// paint2 38591
Value f460(bool rect_11857) { Globals& G = *now_; 
Value f3_11858 = get(G.c_1045, NM(27), SITE(4040));
if (!equal(Value(kindOf(f3_11858)), TX(495))) {
return undefined;
}
double w_11859 = ({ Value t6730 = G.x1_1048; (num(t6730) - num(G.x0_1046)); }); double h4_11860 = ({ Value t6731 = G.y1_1049; (num(t6731) - num(G.y0_1047)); }); double W9_11861 = (w_11859 * std::fabs(num(G.kx_1053))); double H7_11862 = (h4_11860 * std::fabs(num(G.ky_1054)));
if ((((((less(Value(W9_11861), get(G.S10_1050, NM(62), SITE(4041)), 1) && !G.up_1072) || (W9_11861 < 4.0)) || (H7_11862 < 6.0)) || !truthy(({ const Value t6732[] = {f3_11858}; call(G.solid_1071, undefined, t6732, uint32_t(1)); }))) || !equal(get(G.c_1045, NM(468), SITE(4042)), TX(493)))) {
return undefined;
}
double a2_11863 = ((Jmin(1.0, ((H7_11862 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11861 - 4.0) / 6.0))) * num(({ const Value t6733[] = {Value(W9_11861)}; call(G.less_1073, undefined, t6733, uint32_t(1)); })));
if ((a2_11863 < 0.05)) {
return undefined;
}
(G.n_1052 = Value((num(G.n_1052) + 1.0)));
double mx_11864 = (num(({ Value t6734 = G.x0_1046; add(t6734, G.x1_1048); })) / 2.0); double my_11865 = (num(({ Value t6735 = G.y0_1047; add(t6735, G.y1_1049); })) / 2.0); Value sx_11866 = (G.up_1072 ? Value(0.0) : (less(G.kx_1053, Value(0.0), 0) ? Value((-num(get(G.S10_1050, NM(7), SITE(4043))))) : get(G.S10_1050, NM(7), SITE(4044)))); double sy_11867 = ({ double t6736 = (less(G.ky_1054, Value(0.0), 0) ? 1.0 : (-1.0)); (t6736 * num((G.up_1072 ? Value(1.0) : get(G.S10_1050, NM(8), SITE(4045))))); }); double r4_11868 = (((std::fabs(num(sx_11866)) * w_11859) + (std::fabs(sy_11867) * h4_11860)) / 2.0); Value g_11869 = ({ const Value t6737 = get(G.P2_1043, NM(301), SITE(4046)); ({ const Value t6738[] = {G.c_1045, Value((mx_11864 + (num(sx_11866) * r4_11868))), Value((my_11865 + (sy_11867 * r4_11868))), Value((mx_11864 - (num(sx_11866) * r4_11868))), Value((my_11865 - (sy_11867 * r4_11868)))}; invoke(t6737, NM(467), SITE(4047), t6738, uint32_t(5)); }); });
(void)({ const Value t6739 = g_11869; ({ const Value t6740[] = {Value(0.0), get(G.S10_1050, NM(533), SITE(4048))}; invoke(t6739, NM(45), SITE(4049), t6740, uint32_t(2)); }); });
(void)({ const Value t6741 = g_11869; ({ const Value t6742[] = {Value(0.38), get(G.S10_1050, NM(534), SITE(4050))}; invoke(t6741, NM(45), SITE(4051), t6742, uint32_t(2)); }); });
(void)({ const Value t6743 = g_11869; ({ const Value t6744[] = {Value(0.5), get(G.S10_1050, NM(535), SITE(4052))}; invoke(t6743, NM(45), SITE(4053), t6744, uint32_t(2)); }); });
(void)({ const Value t6745 = g_11869; ({ const Value t6746[] = {Value(1.0), get(G.S10_1050, NM(536), SITE(4054))}; invoke(t6745, NM(45), SITE(4055), t6746, uint32_t(2)); }); });
Value A3_11870 = get(G.c_1045, NM(30), SITE(4056));
(void)({ Value t6748 = G.c_1045; ({ const double t6747 = (num(A3_11870) * a2_11863); set(t6748, NM(30), Value(t6747), SITE(4057)); t6747; }); });
(void)({ const Value t6749 = g_11869; set(G.c_1045, NM(27), t6749, SITE(4058)); t6749; });
if (rect_11857) {
(void)({ const Value t6750 = get(G.P2_1043, NM(46), SITE(4059)); ({ const Value t6751[] = {G.c_1045, G.x0_1046, G.y0_1047, Value(w_11859), Value(h4_11860)}; invoke(t6750, NM(467), SITE(4060), t6751, uint32_t(5)); }); });
} else {
(void)({ const Value t6752 = get(G.P2_1043, NM(204), SITE(4061)); ({ const Value t6753[] = {G.c_1045}; invoke(t6752, NM(467), SITE(4062), t6753, uint32_t(1)); }); });
}
(void)({ const Value t6754 = f3_11858; set(G.c_1045, NM(27), t6754, SITE(4063)); t6754; });
(void)({ const Value t6755 = A3_11870; set(G.c_1045, NM(30), t6755, SITE(4064)); t6755; });
return undefined;
}
// r4 45693
Value f602(Value n3_13088, Value sd_13061, Box* g_13065, Box* e_13075) { Globals& G = *now_; 
return ({ const Value t9386[] = {sd_13061, add(Value(1745.0), n3_13088), ({ double t9387 = (num(g_13065->v) * 9.0); add(Value(t9387), e_13075->v); })}; call(G.hash_268, undefined, t9386, uint32_t(3)); });
}
Value w602(const Call& c) { (void)c; const Value sd_13061 = c.fn->held_()[0]; Box* g_13065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13075 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f602(c[0], sd_13061, g_13065, e_13075)); }
// function 47649
Value w730(const Call& c) { (void)c;   const Value q2_13663 = c.fn->held_()[0];  Value o_13664 = c[0]; 
return Value((({ double t10407 = ({ Value t10406 = get(q2_13663, NM(461), SITE(6402)); (num(t10406) - num(get(o_13664, NM(461), SITE(6403)))); }); (t10407 - num(get(o_13664, NM(207), SITE(6404)))); }) > 120000.0));
}
// tops2 48083
Value f743(Value a2_13702, Value b_13703, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { 
Value out10_13704 = Value(array());
Value c2_13705 = f736(a2_13702, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189);
{ double n3_13706 = 0.0;
for (; truthy(({ const bool t10464 = (n3_13706 < 9.0); !t10464 ? Value(t10464) : c2_13705; })); (n3_13706 = (n3_13706 + 1.0))) {
{
Value l_13707 = get(c2_13705, NM(703), SITE(6466));
{ double i_13708 = 0.0;
for (; ({ double t10466 = i_13708; less(Value(t10466), lengthOf(l_13707, SITE(6467)), 0); }); (i_13708 = (i_13708 + 1.0))) {
{
Value x02_13709 = ({ Value t10467 = get(c2_13705, NM(461), SITE(6468)); add(t10467, get(element(l_13707, i_13708), NM(7), SITE(6469))); }); Value x12_13710 = (({ double t10469 = (i_13708 + 1.0); less(Value(t10469), lengthOf(l_13707, SITE(6473)), 0); }) ? ({ Value t10468 = get(c2_13705, NM(461), SITE(6470)); add(t10468, get(element(l_13707, (i_13708 + 1.0)), NM(7), SITE(6471))); }) : get(c2_13705, NM(101), SITE(6472)));
if ((less(x12_13710, a2_13702, 2) || less(x02_13709, b_13703, 3))) {
continue;
}
Value made6_13711 = ({ const Value t10470 = get(element(l_13707, i_13708), NM(93), SITE(6474)); truthy(t10470) ? t10470 : (equal(get(element(l_13707, i_13708), NM(91), SITE(6475)), TX(613)) ? TX(613) : TX(43)); }); Value q2_13712 = ({ const Value t10471 = out10_13704; ({ const Value t10472[] = {Value((-1.0))}; invoke(t10471, NM(81), SITE(6476), t10472, uint32_t(1)); }); });
if (truthy(({ const Value t10474 = ({ const Value t10473 = q2_13712; !truthy(t10473) ? t10473 : Value(equal(get(q2_13712, NM(93), SITE(6477)), made6_13711)); }); !truthy(t10474) ? t10474 : Value(!equal(made6_13711, TX(46))); }))) {
(void)({ const Value t10475 = x12_13710; set(q2_13712, NM(129), t10475, SITE(6478)); t10475; });
} else {
(void)({ const Value t10476 = out10_13704; ({ const Value t10477[] = {made(SHAPE(111), {x02_13709, x12_13710, made6_13711, get(element(l_13707, i_13708), NM(91), SITE(6479)), get(element(l_13707, i_13708), NM(92), SITE(6480))})}; invoke(t10476, NM(2), SITE(6481), t10477, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13705, NM(101), SITE(6482)), b_13703, 3)) {
break;
}
(void)(c2_13705 = f736(add(get(c2_13705, NM(101), SITE(6483)), Value(1.0)), here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189));
}
} }
return out10_13704;
}
Value w743(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f743(c[0], c[1], find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// marksAt 48316
Value f785(Value w_13894, Value s2_13895) { Globals& G = *now_; 
double k_13896 = std::floor((num(s2_13895) / G.PATCH_1440)); Value m3_13897 = ({ const Value t10641 = w_13894; Value t10640 = get(t10641, NM(760), SITE(6603)); if (!truthy(t10640)) { t10640 = construct(global(NM(653), SITE(6605)), nullptr, uint32_t(0)); set(t10641, NM(760), t10640, SITE(6604)); } t10640; });
Value q2_13898 = ({ const Value t10642 = m3_13897; ({ const Value t10643[] = {Value(k_13896)}; invoke(t10642, NM(75), SITE(6606), t10643, uint32_t(1)); }); });
if (truthy(q2_13898)) {
return q2_13898;
}
if (less(get(m3_13897, NM(111), SITE(6607)), Value(900.0), 1)) {
(void)({ const Value t10644 = m3_13897; invoke(t10644, NM(478), SITE(6608), nullptr, uint32_t(0)); });
}
double S44_13899 = ((k_13896 + 0.5) * G.PATCH_1440); Value a2_13900 = ({ const Value t10645 = w_13894; ({ const Value t10646[] = {Value(S44_13899)}; invoke(t10645, NM(661), SITE(6609), t10646, uint32_t(1)); }); }); Value id_13901 = ({ const Value t10647[] = {w_13894, Value(S44_13899)}; call(G.kitAt_1434, undefined, t10647, uint32_t(2)); }); double kind3_13902 = (less(get(a2_13900, NM(740), SITE(6612)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t10648 = G.TOWN_1438; ({ const Value t10649[] = {get(a2_13900, NM(80), SITE(6610))}; invoke(t10648, NM(84), SITE(6611), t10649, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_13903 = add(id_13901, Value(kind3_13902));
(void)(q2_13898 = element(G.READY_1439, key7_13903));
if (!truthy(q2_13898)) {
{
Value M7_13904 = element(G.MARKS_1437, id_13901);
(void)(q2_13898 = ({ Value t10653 = G.READY_1439; ({ const Value t10652 = ({ Obj* t10650 = object(6); copyInto(t10650, M7_13904); t10650->put(NM(221), key7_13903); t10650->put(NM(80), id_13901); t10650->put(NM(83), Value(kind3_13902)); t10650->put(NM(58), element(get(M7_13904, NM(58), SITE(6613)), kind3_13902)); t10650->put(NM(753), element(({ const Value t10651 = get(M7_13904, NM(753), SITE(6614)); truthy(t10651) ? t10651 : get(M7_13904, NM(58), SITE(6615)); }), kind3_13902)); Value{t10650}; }); put(t10653, key7_13903, t10652); t10652; }); }));
}
}
(void)({ const Value t10654 = m3_13897; ({ const Value t10655[] = {Value(k_13896), q2_13898}; invoke(t10654, NM(76), SITE(6616), t10655, uint32_t(2)); }); });
return q2_13898;
}
// function 48489
Value w795(const Call& c) { (void)c;   const double s2_13964 = num(c.fn->held_()[0]);  Value i_13965 = c[0]; 
return ({ const bool t10741 = ((equal(get(i_13965, NM(83), SITE(6683)), TX(54)) || equal(get(i_13965, NM(83), SITE(6684)), TX(55))) || ((((equal(get(i_13965, NM(83), SITE(6685)), TX(614)) || equal(get(i_13965, NM(83), SITE(6686)), TX(594))) || equal(get(i_13965, NM(83), SITE(6687)), TX(486))) || equal(get(i_13965, NM(83), SITE(6688)), TX(369))) && (std::fabs((num(get(i_13965, NM(103), SITE(6689))) - s2_13964)) < 7.0))); t10741 ? Value(t10741) : ({ const Value t10740 = ({ const Value t10739 = ({ const Value t10738 = get(i_13965, NM(101), SITE(6690)); !truthy(t10738) ? t10738 : Value(!equal(get(i_13965, NM(83), SITE(6691)), TX(587))); }); !truthy(t10739) ? t10739 : Value((s2_13964 > (num(get(i_13965, NM(103), SITE(6692))) - 20.0))); }); !truthy(t10740) ? t10740 : Value(less(Value(s2_13964), add(get(i_13965, NM(101), SITE(6693)), Value(20.0)), 0)); }); });
}
// stand 50835
Value f886(Value k_14698, Value rear2_14699, Value s2_14700, Value dir_14701, Value H7_14702) { 
const Value t11998 = f884(k_14698, rear2_14699); needObject(t11998); Value parts5_14703 = get(t11998, NM(815), SITE(7622)); Value mid6_14704 = get(t11998, NM(58), SITE(7623)); const Value t11999 = listOf(parts5_14703); Value q2_14706 = element(t11999, 0.0); Value r4_14707 = element(t11999, 1.0);
const Value t12000 = listOf(f888(get(q2_14706, NM(4), SITE(7624)), undefined)); Value xa_14710 = element(t12000, 0.0); Value xb_14711 = element(t12000, 1.0); const Value t12006 = listOf(({ Value t12003 = f887(xa_14710, s2_14700, dir_14701, mid6_14704); Value t12004 = ({ const Value t12001[] = {f887(xa_14710, s2_14700, dir_14701, mid6_14704)}; call(H7_14702, undefined, t12001, uint32_t(1)); }); Value t12005 = f887(xb_14711, s2_14700, dir_14701, mid6_14704); f890(t12003, t12004, t12005, ({ const Value t12002[] = {f887(xb_14711, s2_14700, dir_14701, mid6_14704)}; call(H7_14702, undefined, t12002, uint32_t(1)); })); })); Value g_14712 = element(t12006, 0.0); Value y_14713 = element(t12006, 1.0); Value out10_14714 = listed({made(SHAPE(152), {q2_14706, f887(Value(0.0), s2_14700, dir_14701, mid6_14704), ({ const Value t12007[] = {f887(Value(0.0), s2_14700, dir_14701, mid6_14704)}; call(y_14713, undefined, t12007, uint32_t(1)); }), Value(std::atan(num(g_14712)))})});
if (!truthy(r4_14707)) {
return out10_14714;
}
Value Xp_14715 = f887(element(get(q2_14706, NM(418), SITE(7625)), 0.0), s2_14700, dir_14701, mid6_14704); Value hp_14716 = ({ const Value t12008[] = {Xp_14715}; call(y_14713, undefined, t12008, uint32_t(1)); }); Value w_14717 = ({ Value t12009 = get(r4_14707, NM(4), SITE(7626)); f888(t12009, element(get(q2_14706, NM(418), SITE(7627)), 0.0)); }); Value Xw_14718 = f887(Value((num(({ Value t12010 = element(w_14717, 0.0); add(t12010, element(w_14717, 1.0)); })) / 2.0)), s2_14700, dir_14701, mid6_14704); const Value t12012 = listOf(f890(Xw_14718, ({ const Value t12011[] = {Xw_14718}; call(H7_14702, undefined, t12011, uint32_t(1)); }), Xp_14715, hp_14716)); Value g2_14719 = element(t12012, 0.0);
(void)({ const Value t12013 = out10_14714; ({ const Value t12014[] = {made(SHAPE(152), {r4_14707, Xp_14715, hp_14716, Value(std::atan(num(g2_14719)))})}; invoke(t12013, NM(2), SITE(7628), t12014, uint32_t(1)); }); });
return out10_14714;
}
// manners 51817
Value f911(Value land3_14934) { Globals& G = *now_; 
Value T6_14935 = get(land3_14934, NM(843), SITE(8181)); Value D11_14936 = ({ const Value t12628 = ({ Value t12627 = G.PLACES2_1723; element(t12627, get(T6_14935, NM(844), SITE(8182))); }); truthy(t12628) ? t12628 : get(G.PLACES2_1723, NM(816), SITE(8183)); }); Value out10_14937 = ({ Obj* t12629 = object(2); copyInto(t12629, D11_14936); copyInto(t12629, T6_14935); Value{t12629}; });
for (Walk t12630(listed({TX(760), TX(761), TX(762), TX(763), TX(764), TX(765)})); t12630.next();) { Value k_14938 = t12630.now();
if (truthy(({ const Value t12631 = element(D11_14936, k_14938); !truthy(t12631) ? t12631 : Value(!equal(element(T6_14935, k_14938), null)); }))) {
(void)({ const Value t12633 = ({ Obj* t12632 = object(2); copyInto(t12632, element(D11_14936, k_14938)); copyInto(t12632, element(T6_14935, k_14938)); Value{t12632}; }); put(out10_14937, k_14938, t12633); t12633; });
}
}
if (truthy(({ const Value t12634 = get(out10_14937, NM(845), SITE(8184)); !truthy(t12634) ? t12634 : get(out10_14937, NM(846), SITE(8185)); }))) {
{
Value C7_14939 = get(out10_14937, NM(846), SITE(8186)); Value mix40_14940 = Value(object());
for (Keys t12635(get(out10_14937, NM(845), SITE(8187))); t12635.next();) { Value k_14941 = t12635.now();
{
Value l_14942 = ({ const Value t12636 = element(get(out10_14937, NM(845), SITE(8188)), k_14941); ({ const Value t12637[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t12636, NM(70), SITE(8189), t12637, uint32_t(1)); }); }); Value all6_14943 = ({ const Value t12638 = l_14942; ({ const Value t12639[] = {Value(function(w913, "", 2, {}, 2)), Value(0.0)}; invoke(t12638, NM(132), SITE(8190), t12639, uint32_t(2)); }); }); Value q2_14944 = (equal(k_14941, TX(594)) ? get(C7_14939, NM(674), SITE(8191)) : (equal(k_14941, TX(486)) ? Value((num(get(C7_14939, NM(87), SITE(8192))) * 0.5)) : get(C7_14939, NM(87), SITE(8193))));
(void)({ const Value t12642 = ({ Arr* t12640 = array(2); spread(t12640, l_14942); t12640->push(listed({TX(766), Value(({ double t12641 = (num(all6_14943) * num(q2_14944)); (t12641 / (1.0 - num(q2_14944))); })), Value((equal(k_14941, TX(594)) ? 0.82 : 0.93))})); Value{t12640}; }); put(mix40_14940, k_14941, t12642); t12642; });
}
}
(void)({ const Value t12643 = mix40_14940; set(out10_14937, NM(845), t12643, SITE(8194)); t12643; });
}
}
if (!truthy(get(land3_14934, NM(710), SITE(8195)))) {
{
(void)({ const Value t12645 = ({ const Value t12644 = get(T6_14935, NM(847), SITE(8196)); truthy(t12644) ? t12644 : null; }); set(out10_14937, NM(847), t12645, SITE(8197)); t12645; });
(void)({ const Value t12646 = null; set(out10_14937, NM(848), t12646, SITE(8198)); t12646; });
}
}
return out10_14937;
}
// bowl 58268
Value w1009(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3];   
return ({ const Value t14341[] = {listed({listed({Value((num(x_15594) - 0.08)), add(y_15595, Value(0.03))}), listed({add(x_15594, Value(0.1)), add(y_15595, Value(0.03))}), listed({add(x_15594, Value(0.06)), Value((num(y_15595) - 0.05))}), listed({Value((num(x_15594) - 0.04)), Value((num(y_15595) - 0.05))})}), ({ const Value t14342[] = {TX(818)}; call(tint4_15586, undefined, t14342, uint32_t(1)); })}; call(area6_15589, undefined, t14341, uint32_t(2)); });
}
// loot 58346
Value w1032(const Call& c) { (void)c;   const Value disc2_15590 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ const Value t14431[] = {add(x_15594, Value(0.04)), Value((num(y_15595) - 0.2)), Value(0.17), ({ const Value t14432[] = {TX(839)}; call(tint4_15586, undefined, t14432, uint32_t(1)); })}; call(disc2_15590, undefined, t14431, uint32_t(4)); });
(void)({ Value t14434 = listed({listed({add(x_15594, Value(0.02)), Value((num(y_15595) - 0.04))}), listed({add(x_15594, Value(0.06)), add(y_15595, Value(0.02))})}); f992(t14434, 0.05, ({ const Value t14433[] = {TX(839)}; call(tint4_15586, undefined, t14433, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// leg3 60036
Value f1135(bool far8_16131, Value lx2_16093, Value bx4_16067, Value b_16070, Value H7_16044, Value legs_16079, Value q2_16041, Value a2_16069, Value heel_16094, double by3_16074, double hipY_16097, bool step5_16055, Value o_16040, double crouch_16072, Value LEG2_16098, Value c2_16035, Value lt_16095, Value chick_16043, double m3_16042, bool fine2_16048, Value ct_16076, Value st6_16077) { Globals& G = *now_; 
Value hip_16132 = ({ double t16698 = (num(lx2_16093) - num(bx4_16067)); f1132(Value(t16698), Value(((-num(b_16070)) * 0.55)), bx4_16067, ct_16076, st6_16077, by3_16074); });
Value ft_16133 = undefined; Value k_16134 = undefined;
double e_16135 = (far8_16131 ? (0.035 * num(H7_16044)) : 0.0);
if (less(legs_16079, Value(0.5), 1)) {
{
if (!truthy(get(q2_16041, NM(282), SITE(10707)))) {
return undefined;
}
(void)(ft_16133 = listed({Value(({ double t16699 = (num(bx4_16067) - num(a2_16069)); (t16699 - (num(heel_16094) * 1.4)); })), Value(((by3_16074 - (num(b_16070) * 0.1)) - (far8_16131 ? 0.02 : 0.0)))}));
(void)(k_16134 = listed({Value((num(bx4_16067) - (num(a2_16069) * 0.7))), Value((by3_16074 - (num(b_16070) * 0.5)))}));
}
} else {
if (less(legs_16079, Value((-0.05)), 0)) {
{
double n3_16136 = (-num(legs_16079));
(void)(ft_16133 = listed({add(({ Value t16701 = element(hip_16132, 0.0); add(t16701, ({ const Value t16700[] = {Value(0.0), Value((hipY_16097 * 0.62)), Value(n3_16136)}; call(G.mix3_265, undefined, t16700, uint32_t(3)); })); }), Value(e_16135)), Value(({ Value t16703 = element(hip_16132, 1.0); (num(t16703) - num(({ const Value t16702[] = {Value(hipY_16097), Value((hipY_16097 * 0.72)), Value(n3_16136)}; call(G.mix3_265, undefined, t16702, uint32_t(3)); }))); }))}));
(void)(k_16134 = listed({Value(({ Value t16705 = ({ const Value t16704[] = {element(hip_16132, 0.0), element(ft_16133, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16704, uint32_t(3)); }); (num(t16705) - (num(heel_16094) * 0.22)); })), ({ const Value t16706[] = {element(hip_16132, 1.0), element(ft_16133, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16706, uint32_t(3)); })}));
}
} else {
{
Value sx_16137 = Value(0.0); Value up6_16138 = Value(0.0);
if (step5_16055) {
(void)({ const Value t16707 = ({ const Value t16709[] = {Value((({ Value t16710 = get(o_16040, NM(784), SITE(10708)); (num(t16710) / G.TAU17_1953); }) + (far8_16131 ? 0.5 : 0.0))), Value((num(get(q2_16041, NM(655), SITE(10709))) * 0.5)), Value(0.6), Value((num(heel_16094) * 0.7))}; call(G.foot__1992, undefined, t16709, uint32_t(4)); }); const Value t16708 = listOf(t16707); sx_16137 = element(t16708, 0.0); up6_16138 = element(t16708, 1.0); t16707; });
}
(void)(ft_16133 = listed({({ Value t16711 = add(lx2_16093, Value(e_16135)); add(t16711, sx_16137); }), up6_16138}));
(void)(k_16134 = listed({Value(({ double t16715 = ({ Value t16714 = ({ Value t16712 = add(lx2_16093, Value((e_16135 * 0.6))); add(t16712, Value((num(sx_16137) * 0.45))); }); (num(t16714) - (num(heel_16094) * (0.22 + (num(({ const Value t16713 = get(o_16040, NM(893), SITE(10710)); truthy(t16713) ? t16713 : Value(0.0); })) * 0.8)))); }); (t16715 - (num(up6_16138) * 0.4)); })), Value(({ double t16716 = (num(heel_16094) - (crouch_16072 * 0.6)); (t16716 + (num(up6_16138) * 0.75)); }))}));
}
}
}
(void)({ const Value t16718 = (far8_16131 ? ({ const Value t16717[] = {LEG2_16098, TX(915), Value(0.3)}; call(G.blend3_1968, undefined, t16717, uint32_t(3)); }) : LEG2_16098); set(c2_16035, NM(289), t16718, SITE(10711)); t16718; });
(void)({ const Value t16720 = ({ const Value t16719[] = {Value((num(lt_16095) * (truthy(chick_16043) ? 1.4 : 1.0))), Value((0.8 / m3_16042))}; call(G.max5_1957, undefined, t16719, uint32_t(2)); }); set(c2_16035, NM(290), t16720, SITE(10712)); t16720; });
(void)({ const Value t16721 = c2_16035; invoke(t16721, NM(119), SITE(10713), nullptr, uint32_t(0)); });
(void)({ const Value t16722 = c2_16035; ({ const Value t16723[] = {element(hip_16132, 0.0), element(hip_16132, 1.0)}; invoke(t16722, NM(326), SITE(10714), t16723, uint32_t(2)); }); });
(void)({ const Value t16724 = c2_16035; ({ const Value t16725[] = {element(k_16134, 0.0), element(k_16134, 1.0)}; invoke(t16724, NM(276), SITE(10715), t16725, uint32_t(2)); }); });
(void)({ const Value t16726 = c2_16035; ({ const Value t16727[] = {element(ft_16133, 0.0), ({ Value t16728 = element(ft_16133, 1.0); add(t16728, Value((num(lt_16095) * 0.3))); })}; invoke(t16726, NM(276), SITE(10716), t16727, uint32_t(2)); }); });
(void)({ const Value t16729 = c2_16035; invoke(t16729, NM(291), SITE(10717), nullptr, uint32_t(0)); });
if (fine2_16048) {
{
Value t_16139 = add(Value((num(heel_16094) * 0.5)), lt_16095);
(void)({ const Value t16730 = c2_16035; invoke(t16730, NM(119), SITE(10718), nullptr, uint32_t(0)); });
if (less(legs_16079, Value(0.5), 1)) {
{
(void)({ const Value t16731 = c2_16035; ({ const Value t16732[] = {element(ft_16133, 0.0), element(ft_16133, 1.0)}; invoke(t16731, NM(326), SITE(10719), t16732, uint32_t(2)); }); });
(void)({ const Value t16733 = c2_16035; ({ const Value t16734[] = {Value((num(element(ft_16133, 0.0)) - num(t_16139))), add(element(ft_16133, 1.0), Value(0.01))}; invoke(t16733, NM(276), SITE(10720), t16734, uint32_t(2)); }); });
}
} else {
if (less(legs_16079, Value((-0.05)), 0)) {
{
for (Walk t16735(listed({Value(0.5), Value(1.0), Value(1.4)})); t16735.next();) { Value d_16140 = t16735.now();
{
(void)({ const Value t16736 = c2_16035; ({ const Value t16737[] = {element(ft_16133, 0.0), element(ft_16133, 1.0)}; invoke(t16736, NM(326), SITE(10721), t16737, uint32_t(2)); }); });
(void)({ const Value t16738 = c2_16035; ({ const Value t16739[] = {({ Value t16741 = element(ft_16133, 0.0); add(t16741, Value(((num(({ const Value t16740[] = {d_16140}; call(G.cos4_1955, undefined, t16740, uint32_t(1)); })) * num(t_16139)) * 0.8))); }), ({ Value t16743 = element(ft_16133, 1.0); add(t16743, Value(((num(({ const Value t16742[] = {d_16140}; call(G.sin5_1954, undefined, t16742, uint32_t(1)); })) * num(t_16139)) * 0.8))); })}; invoke(t16738, NM(276), SITE(10722), t16739, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_16141 = (less(element(ft_16133, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16744(listed({Value(f4_16141), Value((f4_16141 - 0.25))})); t16744.next();) { Value d_16142 = t16744.now();
{
(void)({ const Value t16745 = c2_16035; ({ const Value t16746[] = {element(ft_16133, 0.0), ({ Value t16747 = element(ft_16133, 1.0); add(t16747, Value((num(lt_16095) * 0.3))); })}; invoke(t16745, NM(326), SITE(10723), t16746, uint32_t(2)); }); });
(void)({ const Value t16748 = c2_16035; ({ const Value t16749[] = {({ Value t16751 = element(ft_16133, 0.0); add(t16751, Value((num(({ const Value t16750[] = {d_16142}; call(G.cos4_1955, undefined, t16750, uint32_t(1)); })) * num(t_16139)))); }), ({ const Value t16752[] = {Value(0.0), ({ Value t16755 = ({ Value t16753 = element(ft_16133, 1.0); add(t16753, Value((num(lt_16095) * 0.3))); }); add(t16755, Value(((num(({ const Value t16754[] = {d_16142}; call(G.sin5_1954, undefined, t16754, uint32_t(1)); })) * num(t_16139)) * 0.5))); })}; call(G.max5_1957, undefined, t16752, uint32_t(2)); })}; invoke(t16748, NM(276), SITE(10724), t16749, uint32_t(2)); }); });
}
}
(void)({ const Value t16756 = c2_16035; ({ const Value t16757[] = {element(ft_16133, 0.0), ({ Value t16758 = element(ft_16133, 1.0); add(t16758, Value((num(lt_16095) * 0.3))); })}; invoke(t16756, NM(326), SITE(10725), t16757, uint32_t(2)); }); });
(void)({ const Value t16759 = c2_16035; ({ const Value t16760[] = {Value(({ Value t16761 = element(ft_16133, 0.0); (num(t16761) - (num(t_16139) * 0.4)); })), element(ft_16133, 1.0)}; invoke(t16759, NM(276), SITE(10726), t16760, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16763 = ({ const Value t16762[] = {Value((num(lt_16095) * 0.75)), Value((0.7 / m3_16042))}; call(G.max5_1957, undefined, t16762, uint32_t(2)); }); set(c2_16035, NM(290), t16763, SITE(10727)); t16763; });
(void)({ const Value t16764 = c2_16035; invoke(t16764, NM(291), SITE(10728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16765 = element(get(q2_16041, NM(407), SITE(10729)), 4.0); !truthy(t16765) ? t16765 : Value(less(legs_16079, Value(0.5), 2)); }))) {
{
(void)({ const Value t16766 = c2_16035; invoke(t16766, NM(119), SITE(10730), nullptr, uint32_t(0)); });
(void)({ const Value t16767 = c2_16035; ({ const Value t16768[] = {Value((num(element(ft_16133, 0.0)) - num(lt_16095))), ({ Value t16769 = element(ft_16133, 1.0); add(t16769, Value((num(lt_16095) * 0.8))); })}; invoke(t16767, NM(326), SITE(10731), t16768, uint32_t(2)); }); });
(void)({ const Value t16770 = c2_16035; ({ const Value t16771[] = {add(element(ft_16133, 0.0), t_16139), ({ Value t16772 = element(ft_16133, 1.0); add(t16772, Value((less(legs_16079, Value(0.0), 0) ? (num(t_16139) * 0.7) : 0.0))); })}; invoke(t16770, NM(276), SITE(10732), t16771, uint32_t(2)); }); });
(void)({ const Value t16773 = c2_16035; ({ const Value t16774[] = {({ Value t16775 = element(ft_16133, 0.0); add(t16775, Value((num(t_16139) * 0.2))); }), Value(({ Value t16776 = element(ft_16133, 1.0); (num(t16776) - (less(legs_16079, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16773, NM(276), SITE(10733), t16774, uint32_t(2)); }); });
(void)({ const Value t16777 = c2_16035; invoke(t16777, NM(277), SITE(10734), nullptr, uint32_t(0)); });
(void)({ const Value t16778 = get(c2_16035, NM(289), SITE(10735)); set(c2_16035, NM(27), t16778, SITE(10736)); t16778; });
(void)({ const Value t16779 = c2_16035; invoke(t16779, NM(204), SITE(10737), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 62826
Value w1245(const Call& c) { (void)c;   const Value near14_16969 = c.fn->held_()[0]; const Value i_16953 = c.fn->held_()[1];  Value X_16990 = c[0]; 
return add(f1241(X_16990, i_16953), Value(0.25));
}
// function 62973
Value w1274(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17120 = c.fn->held_()[0]; const Value K2_17105 = c.fn->held_()[1]; const Value i_17106 = c.fn->held_()[2]; const Value B14_17133 = c.fn->held_()[3]; const Value T6_17123 = c.fn->held_()[4]; const double x_17134 = num(c.fn->held_()[5]);   
return ({ const Value t19491 = ({ const Value t19490 = get(look7_17120, NM(718), SITE(12373)); truthy(t19490) ? t19490 : G.price_7530; }); ({ const Value t19492[] = {K2_17105, i_17106, B14_17133, T6_17123, Value(x_17134)}; call(t19491, undefined, t19492, uint32_t(5)); }); });
}
// function 64222
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17499 = c.fn->held_()[0]; const Value g_17501 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20628 = S44_17499; ({ const Value t20629[] = {({ const Value t20630 = S44_17499; ({ const Value t20631[] = {Value(4.0), Value(8.0)}; invoke(t20630, NM(126), SITE(13008), t20631, uint32_t(2)); }); })}; invoke(t20628, NM(859), SITE(13009), t20629, uint32_t(1)); }); })});
(void)({ const double t20632 = 0.0; set(g_17501, NM(1006), Value(t20632), SITE(13010)); t20632; });
(void)({ const double t20633 = 1.0; set(g_17501, NM(256), Value(t20633), SITE(13011)); t20633; });
(void)(co_await Each{({ const Value t20634 = S44_17499; ({ const Value t20635[] = {Value(3.0)}; invoke(t20634, NM(859), SITE(13012), t20635, uint32_t(1)); }); })});
(void)({ const Value t20636 = ({ 0.0; undefined; }); set(g_17501, NM(256), t20636, SITE(13013)); t20636; });
(void)({ const double t20637 = 1.0; set(g_17501, NM(1006), Value(t20637), SITE(13014)); t20637; });
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64727
Value w1438(const Call& c) { (void)c;     Value q2_17692 = c[0]; 
return Value(({ const bool t21696 = true; set(q2_17692, NM(1144), Value(t21696), SITE(13733)); t21696; }));
}
// function 64812
static Sleeper g1447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17712 = c[0]; 
const Value t21856 = listOf(({ const Value t21855[] = {S44_17712, TX(1135), Value(2.0)}; call(G.group2_2157, undefined, t21855, uint32_t(3)); })); Value a2_17713 = element(t21856, 0.0); Value b_17714 = element(t21856, 1.0);
(void)(co_await Each{({ const Value t21857 = S44_17712; ({ const Value t21858[] = {({ const Value t21859 = a2_17713; ({ const Value t21860[] = {add(get(S44_17712, NM(7), SITE(13856)), Value(0.5)), get(S44_17712, NM(522), SITE(13857))}; invoke(t21859, NM(1136), SITE(13858), t21860, uint32_t(2)); }); }), ({ const Value t21861 = b_17714; ({ const Value t21862[] = {Value((num(get(S44_17712, NM(7), SITE(13859))) - 0.5)), get(S44_17712, NM(522), SITE(13860))}; invoke(t21861, NM(1136), SITE(13861), t21862, uint32_t(2)); }); })}; invoke(t21857, NM(292), SITE(13862), t21858, uint32_t(2)); }); })});
(void)({ const double t21863 = (-1.0); set(a2_17713, NM(370), Value(t21863), SITE(13863)); t21863; });
(void)({ const double t21864 = 1.0; set(b_17714, NM(370), Value(t21864), SITE(13864)); t21864; });
(void)(co_await Each{({ const Value t21865 = a2_17713; ({ const Value t21866[] = {TX(929), Value(2.0)}; invoke(t21865, NM(1140), SITE(13865), t21866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21867[] = {S44_17712, a2_17713, b_17714, Value(14.0)}; call(G.chat_7562, undefined, t21867, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21868 = S44_17712; ({ const Value t21869[] = {({ const Value t21870 = a2_17713; ({ const Value t21871[] = {Value(1.0)}; invoke(t21870, NM(143), SITE(13866), t21871, uint32_t(1)); }); }), ({ const Value t21872 = b_17714; ({ const Value t21873[] = {Value((-1.0))}; invoke(t21872, NM(143), SITE(13867), t21873, uint32_t(1)); }); })}; invoke(t21868, NM(292), SITE(13868), t21869, uint32_t(2)); }); })});
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66457
static Sleeper g1668(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18194 = c[0]; 
Value v_18195 = (co_await Each{({ const Value t25434 = S44_18194; ({ const Value t25435[] = {made(SHAPE(334), {TX(1565), TX(1618)})}; invoke(t25434, NM(1146), SITE(16312), t25435, uint32_t(1)); }); })});
if (!truthy(v_18195)) {
co_return undefined;
}
Value l_18196 = Value(array());
{ Box* i_18197 = box(Value(0.0));
for (bool t25436 = false;; t25436 = true) { if (t25436) { i_18197 = box(i_18197->v); (i_18197->v = Value((num(i_18197->v) + 1.0)));
 } if (!less(i_18197->v, Value(7.0), 0)) break;
{
Value a2_18198 = ({ const Value t25437 = S44_18194; ({ const Value t25438[] = {({ const Value t25439 = S44_18194; ({ const Value t25440[] = {({ const Value t25441 = S44_18194; ({ const Value t25442[] = {TX(1403), TX(1172), TX(1169), TX(1123), TX(1346), TX(1122)}; invoke(t25441, NM(1137), SITE(16313), t25442, uint32_t(6)); }); })}; invoke(t25439, NM(425), SITE(16314), t25440, uint32_t(1)); }); }), Value(({ Value t25443 = add(get(v_18195, NM(7), SITE(16315)), Value(0.1)); (num(t25443) - (num(i_18197->v) * 0.08)); })), get(v_18195, NM(271), SITE(16316))}; invoke(t25437, NM(691), SITE(16317), t25438, uint32_t(3)); }); });
(void)({ const Value t25444 = l_18196; ({ const Value t25445[] = {a2_18198}; invoke(t25444, NM(2), SITE(16318), t25445, uint32_t(1)); }); });
(void)({ const Value t25446 = S44_18194; ({ const Value t25447[] = {({ const Value t25448 = Value(function(w1669, "", 0, {a2_18198, v_18195, Value(reinterpret_cast<uint64_t>(i_18197), 0), S44_18194}, 0)); call(t25448, undefined, nullptr, uint32_t(0)); })}; invoke(t25446, NM(453), SITE(16319), t25447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25449 = S44_18194; ({ const Value t25450[] = {Value(0.8)}; invoke(t25449, NM(859), SITE(16320), t25450, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25451 = S44_18194; ({ const Value t25452[] = {TX(1416), Value((-14.0)), element(l_18196, 1.0)}; invoke(t25451, NM(1122), SITE(16321), t25452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25453 = S44_18194; ({ const Value t25454[] = {Value(17.0)}; invoke(t25453, NM(859), SITE(16322), t25454, uint32_t(1)); }); })});
for (Walk t25455(l_18196); t25455.next();) { Value a2_18199 = t25455.now();
(void)({ const Value t25456 = S44_18194; ({ const Value t25457[] = {({ const Value t25458 = Value(function(w1670, "", 0, {a2_18199, v_18195}, 0)); call(t25458, undefined, nullptr, uint32_t(0)); })}; invoke(t25456, NM(453), SITE(16323), t25457, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25459 = S44_18194; ({ const Value t25460[] = {Value(function(w1671, "", 0, {l_18196}, 2)), Value(20.0)}; invoke(t25459, NM(1151), SITE(16324), t25460, uint32_t(2)); }); })});
(void)({ const Value t25461 = v_18195; invoke(t25461, NM(1148), SITE(16325), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25462 = S44_18194; ({ const Value t25463[] = {Value(1.2)}; invoke(t25462, NM(859), SITE(16326), t25463, uint32_t(1)); }); })});
(void)({ const Value t25464 = v_18195; invoke(t25464, NM(1149), SITE(16327), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66987
static Sleeper g1734(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18369 = c[0]; 
Value l_18370 = ({ const Value t26497 = listed({Value(0.0), Value(1.0)}); ({ const Value t26498[] = {Value(function(w1735, "", 1, {S44_18369}, 2))}; invoke(t26497, NM(16), SITE(16960), t26498, uint32_t(1)); }); }); Value b_18371 = ({ const Value t26499 = l_18370; ({ const Value t26500[] = {Value(function(w1736, "", 2, {S44_18369}, 2))}; invoke(t26499, NM(16), SITE(16961), t26500, uint32_t(1)); }); });
Box* on14_18372 = box(Value(true));
(void)({ const Value t26501 = S44_18369; ({ const Value t26502[] = {({ const Value t26503 = Value(function(w1737, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18372), 0), l_18370, b_18371}, 0)); call(t26503, undefined, nullptr, uint32_t(0)); })}; invoke(t26501, NM(453), SITE(16962), t26502, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26504 = S44_18369; ({ Arr* t26505 = array(1); spread(t26505, ({ const Value t26506 = l_18370; ({ const Value t26507[] = {Value(function(w1739, "", 2, {S44_18369}, 2))}; invoke(t26506, NM(16), SITE(16963), t26507, uint32_t(1)); }); })); const Value t26505r = invoke(t26504, NM(292), SITE(16964), t26505->a, uint32_t(t26505->n)); keep(t26505); t26505r; }); })});
(void)(on14_18372->v = Value(false));
(void)(co_await Each{({ const Value t26508 = S44_18369; ({ const Value t26509[] = {({ const Value t26510 = element(l_18370, 0.0); ({ const Value t26511[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1263)})}; invoke(t26510, NM(1140), SITE(16965), t26511, uint32_t(3)); }); }), ({ const Value t26512 = element(l_18370, 1.0); ({ const Value t26513[] = {TX(1182), Value(6.0)}; invoke(t26512, NM(1140), SITE(16966), t26513, uint32_t(2)); }); })}; invoke(t26508, NM(292), SITE(16967), t26509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26514 = S44_18369; ({ const Value t26515[] = {({ const Value t26516 = element(l_18370, 0.0); ({ const Value t26517[] = {TX(1126), Value(9.0), made(SHAPE(182), {TX(1494)})}; invoke(t26516, NM(1140), SITE(16968), t26517, uint32_t(3)); }); }), ({ const Value t26518 = element(l_18370, 1.0); ({ const Value t26519[] = {TX(1511), Value(9.0)}; invoke(t26518, NM(1140), SITE(16969), t26519, uint32_t(2)); }); })}; invoke(t26514, NM(292), SITE(16970), t26515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26520[] = {S44_18369, element(l_18370, 0.0), element(l_18370, 1.0), Value(10.0)}; call(G.chat_7562, undefined, t26520, uint32_t(4)); })});
(void)(on14_18372->v = Value(true));
(void)({ const Value t26521 = S44_18369; ({ const Value t26522[] = {({ const Value t26523 = Value(function(w1740, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18372), 0), l_18370, b_18371}, 0)); call(t26523, undefined, nullptr, uint32_t(0)); })}; invoke(t26521, NM(453), SITE(16971), t26522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26524 = S44_18369; ({ Arr* t26525 = array(1); spread(t26525, ({ const Value t26526 = l_18370; ({ const Value t26527[] = {Value(function(w1742, "", 1, {}, 2))}; invoke(t26526, NM(16), SITE(16972), t26527, uint32_t(1)); }); })); const Value t26525r = invoke(t26524, NM(292), SITE(16973), t26525->a, uint32_t(t26525->n)); keep(t26525); t26525r; }); })});
(void)(on14_18372->v = Value(false));
(void)({ const Value t26528 = b_18371; ({ const Value t26529[] = {Value(function(w1743, "", 1, {}, 2))}; invoke(t26528, NM(21), SITE(16974), t26529, uint32_t(1)); }); });
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67040
static Sleeper g1745(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18391 = c[0]; 
Value T6_18392 = ({ const Value t26602 = get(S44_18391, NM(1093), SITE(17032)); ({ const Value t26603[] = {S44_18391, get(S44_18391, NM(7), SITE(17033))}; invoke(t26602, NM(1174), SITE(17034), t26603, uint32_t(2)); }); });
if (!truthy(T6_18392)) {
co_return undefined;
}
const Value t26605 = listOf(({ const Value t26604[] = {T6_18392}; call(G.seats2_2163, undefined, t26604, uint32_t(1)); })); Value p_18393 = element(t26605, 0.0); Value q2_18394 = element(t26605, 1.0); Value a2_18395 = ({ const Value t26606 = S44_18391; ({ const Value t26607[] = {({ const Value t26608 = S44_18391; ({ const Value t26609[] = {TX(1169), TX(1123)}; invoke(t26608, NM(1137), SITE(17035), t26609, uint32_t(2)); }); }), TX(13)}; invoke(t26606, NM(1138), SITE(17036), t26607, uint32_t(2)); }); }); Value b_18396 = ({ const Value t26610 = S44_18391; ({ const Value t26611[] = {TX(1346), TX(13)}; invoke(t26610, NM(1138), SITE(17037), t26611, uint32_t(2)); }); });
(void)({ const Value t26612 = b_18396; const Value t26614 = get(t26612, NM(7), SITE(17038)); const double t26615 = (num(t26614) - 0.9); set(t26612, NM(7), Value(t26615), SITE(17039)); t26615; });
(void)(co_await Each{({ const Value t26616 = S44_18391; ({ const Value t26617[] = {({ const Value t26618 = a2_18395; ({ const Value t26619[] = {element(p_18393, 0.0), element(p_18393, 1.0)}; invoke(t26618, NM(1136), SITE(17040), t26619, uint32_t(2)); }); }), ({ const Value t26620 = b_18396; ({ const Value t26621[] = {element(q2_18394, 0.0), element(q2_18394, 1.0)}; invoke(t26620, NM(1136), SITE(17041), t26621, uint32_t(2)); }); })}; invoke(t26616, NM(292), SITE(17042), t26617, uint32_t(2)); }); })});
(void)({ const Value t26622 = element(p_18393, 2.0); set(a2_18395, NM(370), t26622, SITE(17043)); t26622; });
(void)({ const Value t26623 = element(q2_18394, 2.0); set(b_18396, NM(370), t26623, SITE(17044)); t26623; });
(void)({ const Value t26625 = ({ const Value t26624 = TX(1205); set(a2_18395, NM(361), t26624, SITE(17045)); t26624; }); set(a2_18395, NM(698), t26625, SITE(17046)); t26625; });
(void)({ const Value t26626 = TX(1204); set(a2_18395, NM(84), t26626, SITE(17047)); t26626; });
(void)({ const Value t26628 = ({ const Value t26627 = TX(1324); set(b_18396, NM(361), t26627, SITE(17048)); t26627; }); set(b_18396, NM(698), t26628, SITE(17049)); t26628; });
Value off3_18397 = ({ const Value t26629 = S44_18391; ({ const Value t26630[] = {TX(1204), a2_18395, Value((-19.0))}; invoke(t26629, NM(1153), SITE(17050), t26630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26631 = b_18396; ({ const Value t26632[] = {TX(1468), Value(8.0)}; invoke(t26631, NM(1140), SITE(17051), t26632, uint32_t(2)); }); })});
Value c2_18398 = ({ const Value t26633 = S44_18391; ({ const Value t26634[] = {TX(1135), TX(9)}; invoke(t26633, NM(1138), SITE(17052), t26634, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26635 = c2_18398; ({ const Value t26636[] = {add(get(T6_18392, NM(7), SITE(17053)), Value(2.4)), Value(24.0)}; invoke(t26635, NM(1136), SITE(17054), t26636, uint32_t(2)); }); })});
(void)({ const double t26637 = (-1.0); set(c2_18398, NM(370), Value(t26637), SITE(17055)); t26637; });
(void)(co_await Each{({ const Value t26638 = c2_18398; ({ const Value t26639[] = {TX(1432), Value(6.0)}; invoke(t26638, NM(1140), SITE(17056), t26639, uint32_t(2)); }); })});
if (truthy(({ const Value t26640 = S44_18391; ({ const Value t26641[] = {Value(0.6)}; invoke(t26640, NM(124), SITE(17057), t26641, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26642 = c2_18398; ({ const Value t26643[] = {TX(1431), Value(9.0)}; invoke(t26642, NM(1140), SITE(17058), t26643, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26644 = c2_18398; ({ const Value t26645[] = {TX(1265), Value(1.6)}; invoke(t26644, NM(1140), SITE(17059), t26645, uint32_t(2)); }); })});
(void)({ const Value t26646 = S44_18391; ({ const Value t26647[] = {({ const Value t26648 = c2_18398; ({ const Value t26649[] = {Value(1.0)}; invoke(t26648, NM(143), SITE(17060), t26649, uint32_t(1)); }); })}; invoke(t26646, NM(453), SITE(17061), t26647, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26650 = b_18396; ({ const Value t26651[] = {TX(1324), ({ const Value t26652 = S44_18391; ({ const Value t26653[] = {Value(12.0), Value(26.0)}; invoke(t26652, NM(126), SITE(17062), t26653, uint32_t(2)); }); })}; invoke(t26650, NM(1140), SITE(17063), t26651, uint32_t(2)); }); })});
(void)call(off3_18397, undefined, nullptr, uint32_t(0));
(void)({ const Value t26654 = ({ 0.0; undefined; }); set(a2_18395, NM(84), t26654, SITE(17064)); t26654; });
(void)({ const double t26656 = ({ const double t26655 = 0.0; set(b_18396, NM(698), Value(t26655), SITE(17065)); t26655; }); set(a2_18395, NM(698), Value(t26656), SITE(17066)); t26656; });
(void)({ const Value t26657 = S44_18391; ({ const Value t26658[] = {TX(1423), Value((-24.0)), b_18396}; invoke(t26657, NM(1122), SITE(17067), t26658, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26659 = S44_18391; ({ const Value t26660[] = {({ const Value t26661 = a2_18395; ({ const Value t26662[] = {TX(1182), Value(2.0)}; invoke(t26661, NM(1140), SITE(17068), t26662, uint32_t(2)); }); }), ({ const Value t26663 = b_18396; ({ const Value t26664[] = {TX(1432), Value(2.0)}; invoke(t26663, NM(1140), SITE(17069), t26664, uint32_t(2)); }); })}; invoke(t26659, NM(292), SITE(17070), t26660, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26665 = S44_18391; ({ const Value t26666[] = {({ const Value t26667 = a2_18395; ({ const Value t26668[] = {Value((-1.0))}; invoke(t26667, NM(143), SITE(17071), t26668, uint32_t(1)); }); }), ({ const Value t26669 = b_18396; ({ const Value t26670[] = {Value((-1.0))}; invoke(t26669, NM(143), SITE(17072), t26670, uint32_t(1)); }); })}; invoke(t26665, NM(292), SITE(17073), t26666, uint32_t(2)); }); })});
co_return undefined;
}
Value w1745(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1745(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67110
static Sleeper g1749(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18409 = c[0]; 
Value a2_18410 = ({ const Value t26758 = S44_18409; ({ const Value t26759[] = {({ const Value t26760 = S44_18409; ({ const Value t26761[] = {TX(1123), TX(53)}; invoke(t26760, NM(1137), SITE(17134), t26761, uint32_t(2)); }); }), TX(13)}; invoke(t26758, NM(1138), SITE(17135), t26759, uint32_t(2)); }); }); Value b_18411 = ({ const Value t26762 = S44_18409; ({ const Value t26763[] = {TX(1259), get(S44_18409, NM(7), SITE(17136)), get(S44_18409, NM(522), SITE(17137)), made(SHAPE(287), {Value(1.1)})}; invoke(t26762, NM(411), SITE(17138), t26763, uint32_t(4)); }); });
(void)({ const bool t26764 = true; set(b_18411, NM(1167), Value(t26764), SITE(17139)); t26764; });
(void)({ const double t26765 = 0.8; set(a2_18410, NM(787), Value(t26765), SITE(17140)); t26765; });
(void)(co_await Each{({ const Value t26766 = a2_18410; ({ const Value t26767[] = {Value((num(get(S44_18409, NM(7), SITE(17141))) - 0.8)), get(S44_18409, NM(522), SITE(17142))}; invoke(t26766, NM(1136), SITE(17143), t26767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26768 = a2_18410; ({ const Value t26769[] = {TX(117), Value(2.0)}; invoke(t26768, NM(1140), SITE(17144), t26769, uint32_t(2)); }); })});
(void)({ const bool t26770 = false; set(b_18411, NM(1167), Value(t26770), SITE(17145)); t26770; });
(void)({ const Value t26771 = S44_18409; ({ const Value t26772[] = {TX(1441), Value((-20.0)), b_18411}; invoke(t26771, NM(1122), SITE(17146), t26772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26773 = a2_18410; ({ const Value t26774[] = {TX(808), Value(3.0)}; invoke(t26773, NM(1140), SITE(17147), t26774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26775 = a2_18410; ({ const Value t26776[] = {get(S44_18409, NM(7), SITE(17148)), get(S44_18409, NM(522), SITE(17149))}; invoke(t26775, NM(1136), SITE(17150), t26776, uint32_t(2)); }); })});
(void)({ const double t26778 = ({ const double t26777 = 1.0; set(a2_18410, NM(590), Value(t26777), SITE(17151)); t26777; }); set(a2_18410, NM(594), Value(t26778), SITE(17152)); t26778; });
(void)(co_await Each{({ const Value t26779 = a2_18410; ({ const Value t26780[] = {TX(1083), ({ const Value t26781 = S44_18409; ({ const Value t26782[] = {Value(16.0), Value(28.0)}; invoke(t26781, NM(126), SITE(17153), t26782, uint32_t(2)); }); }), made(SHAPE(347), {Value(1.0)})}; invoke(t26779, NM(1140), SITE(17154), t26780, uint32_t(3)); }); })});
(void)({ const Value t26783 = a2_18410; ({ const Value t26784[] = {TX(1663), Value((-20.0))}; invoke(t26783, NM(1182), SITE(17155), t26784, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26785 = a2_18410; ({ const Value t26786[] = {TX(1083), Value(8.0)}; invoke(t26785, NM(1140), SITE(17156), t26786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26787 = a2_18410; ({ const Value t26788[] = {TX(1158), Value(1.4)}; invoke(t26787, NM(1140), SITE(17157), t26788, uint32_t(2)); }); })});
(void)({ const bool t26789 = true; set(b_18411, NM(1144), Value(t26789), SITE(17158)); t26789; });
(void)(co_await Each{({ const Value t26790 = a2_18410; ({ const Value t26791[] = {Value((-1.0))}; invoke(t26790, NM(143), SITE(17159), t26791, uint32_t(1)); }); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67625
Value w1807(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18593 = c[0]; 
return ({ const Value t27930 = a2_18593; ({ const Value t27931[] = {Value((-1.0)), G.slow2_2169}; invoke(t27930, NM(143), SITE(17879), t27931, uint32_t(2)); }); });
}
// wash 67920
static Sleeper g1830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18677 = c[0]; Value a2_18678 = c[1]; Value car3_18679 = c[2]; 
(void)(co_await Each{({ const Value t28387 = a2_18678; ({ const Value t28388[] = {TX(1142), ({ const Value t28389 = S44_18677; ({ const Value t28390[] = {Value(4.0), Value(9.0)}; invoke(t28389, NM(126), SITE(18199), t28390, uint32_t(2)); }); }), made(SHAPE(299), {TX(1157), Value(1.0)})}; invoke(t28387, NM(1140), SITE(18200), t28388, uint32_t(3)); }); })});
(void)({ const Value t28391 = S44_18677; ({ const Value t28392[] = {TX(1157), Value((-24.0)), a2_18678}; invoke(t28391, NM(1122), SITE(18201), t28392, uint32_t(3)); }); });
if (truthy(({ const Value t28393 = S44_18677; ({ const Value t28394[] = {Value(0.5)}; invoke(t28393, NM(124), SITE(18202), t28394, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28395 = a2_18678; ({ const Value t28396[] = {TX(117), Value(3.0), made(SHAPE(182), {TX(1231)})}; invoke(t28395, NM(1140), SITE(18203), t28396, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28397 = S44_18677; ({ const Value t28398[] = {Value(0.3)}; invoke(t28397, NM(124), SITE(18204), t28398, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28399 = a2_18678; ({ const Value t28400[] = {TX(1213), Value(2.0)}; invoke(t28399, NM(1140), SITE(18205), t28400, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69495
Value w1905(const Call& c) { (void)c;     Value a2_18895 = c[0]; 
return ({ const Value t29715 = a2_18895; ({ const Value t29716[] = {TX(1133), Value(4.0)}; invoke(t29715, NM(1140), SITE(19063), t29716, uint32_t(2)); }); });
}
// r4 69571
Value f1912(Value n3_18919, Value P15_18904) { Globals& G = *now_; 
return ({ const Value t29754[] = {({ const Value t29755 = get(P15_18904, NM(516), SITE(19098)); truthy(t29755) ? t29755 : Value(1.0); }), n3_18919}; call(G.hash_268, undefined, t29754, uint32_t(2)); });
}
// lowFog 75008
Value f2021(Value K2_20297, Value was_20298, Value z_20299) { Globals& G = *now_; 
Value H7_20300 = ({ const Value t32552 = G.heavens2_2358; ({ const Value t32553[] = {get(K2_20297, NM(515), SITE(21045))}; invoke(t32552, NM(75), SITE(21046), t32553, uint32_t(1)); }); }); Value R6_20301 = ({ Value t32555; t32555 = ({ const Value t32556 = H7_20300; if (t32556.none()) goto L32554; get(t32556, NM(329), SITE(21047)); }); L32554: t32555; });
if (!truthy(R6_20301)) {
return undefined;
}
if (less(get(R6_20301, NM(531), SITE(21048)), Value(0.02), 1)) {
(void)f2023(K2_20297, H7_20300, get(R6_20301, NM(531), SITE(21049)), was_20298, z_20299);
}
Value a2_20302 = get(R6_20301, NM(1255), SITE(21050));
if (((less(a2_20302, Value(0.03), 0) || less(z_20299, Value(140.0), 0)) || less(was_20298, Value(8000.0), 1))) {
return undefined;
}
const Value t32557 = K2_20297; needObject(t32557); Value c2_20303 = get(t32557, NM(186), SITE(21051)); Value box11_20304 = get(t32557, NM(488), SITE(21052)); Value right3_20305 = get(t32557, NM(526), SITE(21053)); Value L5_20306 = get(t32557, NM(207), SITE(21054)); Value s2_20307 = get(t32557, NM(103), SITE(21055)); Value PX_20308 = get(t32557, NM(523), SITE(21056)); Value PY_20309 = get(t32557, NM(524), SITE(21057)); Value f3_20310 = get(t32557, NM(116), SITE(21058)); Value dz_20311 = get(t32557, NM(517), SITE(21059)); Value world_20312 = get(t32557, NM(515), SITE(21060)); Value land3_20313 = get(t32557, NM(104), SITE(21061)); Value time_20314 = get(t32557, NM(507), SITE(21062)); Value here3_20315 = get(t32557, NM(504), SITE(21063)); double zz_20316 = std::sqrt((num(was_20298) * num(z_20299))); double m3_20317 = (num(f3_20310) / num(add(Value(zz_20316), dz_20311))); double G23_20318 = (190.0 + (zz_20316 * 0.55)); Value b_20319 = ({ const Value t32558[] = {s2_20307, Value(zz_20316)}; call(PX_20308, undefined, t32558, uint32_t(2)); }); double lo_20320 = (std::floor((num(add(s2_20307, Value(((num(get(box11_20304, NM(7), SITE(21064))) - num(b_20319)) / m3_20317)))) / G23_20318)) - 1.0); double hi_20321 = (std::ceil((num(add(s2_20307, Value(((num(right3_20305) - num(b_20319)) / m3_20317)))) / G23_20318)) + 1.0);
{ Box* i_20322 = box(Value(lo_20320));
for (bool t32559 = false;; t32559 = true) { if (t32559) { i_20322 = box(i_20322->v); (i_20322->v = Value((num(i_20322->v) + 1.0)));
 } if (!less(i_20322->v, Value(hi_20321), 2)) break;
{
Value come_20324 = ({ const Value t32560[] = {Value((({ double t32561 = (num(a2_20302) * 1.15); (t32561 - num(f2022(0.0, H7_20300, i_20322, z_20299))); }) / 0.25))}; call(G.clamp4_264, undefined, t32560, uint32_t(1)); });
if (less(come_20324, Value(0.0), 2)) {
continue;
}
Value id_20325 = glue({z_20299, TX(115), i_20322->v});
Value q2_20326 = ({ const Value t32562 = get(H7_20300, NM(1327), SITE(21065)); ({ const Value t32563[] = {id_20325}; invoke(t32562, NM(75), SITE(21066), t32563, uint32_t(1)); }); });
if (({ Value t32564 = q2_20326; equal(t32564, ({ 0.0; undefined; })); })) {
{
double X_20334 = (num(({ Value t32565 = i_20322->v; add(t32565, f2022(1.0, H7_20300, i_20322, z_20299)); })) * G23_20318); double d_20335 = (50.0 + (zz_20316 * 0.16)); Value y2_20336 = ({ const Value t32566 = land3_20313; ({ const Value t32567[] = {Value(X_20334), Value(zz_20316)}; invoke(t32566, NM(81), SITE(21067), t32567, uint32_t(2)); }); }); double dip2_20337 = ((num(({ Value t32572 = ({ const Value t32568 = land3_20313; ({ const Value t32569[] = {Value((X_20334 - d_20335)), Value(zz_20316)}; invoke(t32568, NM(81), SITE(21068), t32569, uint32_t(2)); }); }); add(t32572, ({ const Value t32570 = land3_20313; ({ const Value t32571[] = {Value((X_20334 + d_20335)), Value(zz_20316)}; invoke(t32570, NM(81), SITE(21069), t32571, uint32_t(2)); }); })); })) / 2.0) - num(y2_20336));
(void)(q2_20326 = (less(y2_20336, Value(1.5), 0) ? listed({Value(X_20334), Value(Jmax(0.0, num(y2_20336))), Value(1.0)}) : ((dip2_20337 > (0.004 * zz_20316)) ? listed({Value(X_20334), y2_20336, ({ const Value t32573[] = {Value(dip2_20337), Value((0.004 * zz_20316)), Value((0.02 * zz_20316))}; call(G.ease_267, undefined, t32573, uint32_t(3)); })}) : (((std::fabs(dip2_20337) < (0.0025 * zz_20316)) && less(f2022(5.0, H7_20300, i_20322, z_20299), Value(0.4), 0)) ? listed({Value(X_20334), y2_20336, Value(0.8)}) : null))));
if (less(get(get(H7_20300, NM(1327), SITE(21070)), NM(111), SITE(21071)), Value(700.0), 1)) {
(void)({ const Value t32574 = get(H7_20300, NM(1327), SITE(21072)); invoke(t32574, NM(478), SITE(21073), nullptr, uint32_t(0)); });
}
(void)({ const Value t32575 = get(H7_20300, NM(1327), SITE(21074)); ({ const Value t32576[] = {id_20325, q2_20326}; invoke(t32575, NM(76), SITE(21075), t32576, uint32_t(2)); }); });
}
}
if (!truthy(q2_20326)) {
continue;
}
double W9_20327 = (((150.0 + (zz_20316 * 0.42)) * num(({ const Value t32577[] = {Value(0.7), Value(1.3), f2022(2.0, H7_20300, i_20322, z_20299)}; call(G.mix3_265, undefined, t32577, uint32_t(3)); }))) * m3_20317); double T6_20328 = (W9_20327 * num(({ const Value t32578[] = {Value(0.11), Value(0.17), f2022(3.0, H7_20300, i_20322, z_20299)}; call(G.mix3_265, undefined, t32578, uint32_t(3)); }))); Value x_20329 = ({ const Value t32579[] = {({ Value t32581 = element(q2_20326, 0.0); add(t32581, Value((std::sin(num(({ double t32580 = (num(time_20314) * 0.02); add(Value(t32580), i_20322->v); }))) * 12.0))); }), Value(zz_20316)}; call(PX_20308, undefined, t32579, uint32_t(2)); }); Value y_20330 = add(({ const Value t32582[] = {element(q2_20326, 1.0), Value(zz_20316)}; call(PY_20309, undefined, t32582, uint32_t(2)); }), Value((T6_20328 * 0.22)));
if ((({ Value t32583 = add(x_20329, Value((W9_20327 / 2.0))); less(t32583, get(box11_20304, NM(7), SITE(21076)), 0); }) || less(Value((num(x_20329) - (W9_20327 / 2.0))), right3_20305, 1))) {
continue;
}
double e_20331 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20322->v) * 7.0)), z_20299))), 6.0)); Value k_20332 = ({ const Value t32584 = H7_20300; ({ const Value t32585[] = {Value((-e_20331)), TX(1801), Value(256.0), Value(48.0), Value(((e_20331 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(393), {L5_20306, K2_20297, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32584, NM(75), SITE(21077), t32585, uint32_t(9)); }); });
if (!truthy(k_20332)) {
continue;
}
(void)({ const double t32592 = ({ double t32591 = ({ double t32588 = ({ double t32586 = (0.82 * num(come_20324)); (t32586 * num(element(q2_20326, 2.0))); }); (t32588 * num(({ const Value t32587[] = {Value((num(time_20314) - num(get(k_20332, NM(1324), SITE(21078))))), Value(0.0), Value(G.VEIL_2354)}; call(G.ease_267, undefined, t32587, uint32_t(3)); }))); }); (t32591 * (1.0 - num(({ const Value t32589[] = {({ const Value t32590 = get(here3_20315, NM(1255), SITE(21079)); truthy(t32590) ? t32590 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32589, uint32_t(3)); })))); }); set(c2_20303, NM(30), Value(t32592), SITE(21080)); t32592; });
(void)({ const Value t32593 = c2_20303; ({ const Value t32594[] = {get(k_20332, NM(923), SITE(21081)), Value((num(x_20329) - (W9_20327 / 2.0))), Value((num(y_20330) - T6_20328)), Value(W9_20327), Value(T6_20328)}; invoke(t32593, NM(47), SITE(21082), t32594, uint32_t(5)); }); });
}
} }
(void)({ const double t32595 = 1.0; set(c2_20303, NM(30), Value(t32595), SITE(21083)); t32595; });
return undefined;
}
// band7 79296
Value f2084(Value Yb_20740, Value thick_20741, Value paint4_20742, Value c2_20700, Value pts3_20709, Value m3_20711) { 
(void)({ const Value t33660 = c2_20700; invoke(t33660, NM(119), SITE(21651), nullptr, uint32_t(0)); });
(void)({ const Value t33661 = pts3_20709; ({ const Value t33662[] = {Value(function(w2085, "", 2, {c2_20700, Yb_20740}, 2))}; invoke(t33661, NM(21), SITE(21652), t33662, uint32_t(1)); }); });
{ Value i_20745 = lengthOf(pts3_20709, SITE(21653));
for (; truthy(({ const double t33664 = num(i_20745); i_20745 = Value((t33664 - 1.0)); t33664; })); ) {
(void)({ const Value t33665 = c2_20700; ({ const Value t33666[] = {element(element(pts3_20709, i_20745), 0.0), ({ Value t33669 = ({ const Value t33667[] = {element(pts3_20709, i_20745)}; call(Yb_20740, undefined, t33667, uint32_t(1)); }); add(t33669, Value((num(({ const Value t33668[] = {element(element(pts3_20709, i_20745), 3.0)}; call(thick_20741, undefined, t33668, uint32_t(1)); })) * num(m3_20711)))); })}; invoke(t33665, NM(276), SITE(21654), t33666, uint32_t(2)); }); });
} }
(void)({ const Value t33670 = c2_20700; invoke(t33670, NM(277), SITE(21655), nullptr, uint32_t(0)); });
(void)({ const Value t33671 = paint4_20742; set(c2_20700, NM(27), t33671, SITE(21656)); t33671; });
(void)({ const Value t33672 = c2_20700; invoke(t33672, NM(204), SITE(21657), nullptr, uint32_t(0)); });
return undefined;
}
// mine7 80385
bool f2202(Value q2_21455) { 
return (less(get(q2_21455, NM(58), SITE(22333)), Value(0.4), 1) && less(get(q2_21455, NM(740), SITE(22334)), Value(0.4), 0));
}
// function 80407
Value w2214(const Call& c) { (void)c;     Value q2_21483 = c[0]; 
return Value(less(get(q2_21483, NM(740), SITE(22338)), Value(0.3), 1));
}
// light2 80775
Value f2240(Value q2_21653) { Globals& G = *now_; 
double D11_21654 = (M_PI / 180.0); Value angle_21655 = (truthy(get(q2_21653, NM(15), SITE(22542))) ? Value(function(w2241, "", 1, {}, 2)) : get(global(NM(14), SITE(22540)), NM(1437), SITE(22541))); Value bend4_21656 = get(q2_21653, NM(683), SITE(22543));
if (truthy(({ Value t34947; t34947 = ({ const Value t34948 = bend4_21656; if (t34948.none()) goto L34946; get(t34948, NM(1299), SITE(22544)); }); L34946: t34947; }))) {
(void)(q2_21653 = ({ const Value t34952 = ({ const Value t34949 = bend4_21656; ({ const Value t34950[] = {({ Obj* t34951 = object(1); copyInto(t34951, q2_21653); Value{t34951}; })}; invoke(t34949, NM(1299), SITE(22545), t34950, uint32_t(1)); }); }); truthy(t34952) ? t34952 : q2_21653; }));
}
Value el2_21657 = ({ const Value t34953[] = {get(q2_21653, NM(547), SITE(22546)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34953, uint32_t(3)); }); Value half6_21658 = ({ const Value t34954 = get(q2_21653, NM(295), SITE(22547)); !t34954.none() ? t34954 : Value(1.0); }); Value t_21659 = ({ const Value t34955 = get(q2_21653, NM(174), SITE(22548)); !t34955.none() ? t34955 : Value(0.0); }); Value seed2_21660 = ({ const Value t34956 = get(q2_21653, NM(516), SITE(22549)); !t34956.none() ? t34956 : Value(1.0); }); Value az_21661 = ({ const Value t34957 = get(q2_21653, NM(550), SITE(22550)); !t34957.none() ? t34957 : Value(1.4); }); Value cloud3_21662 = ({ const Value t34958[] = {({ const Value t34959 = get(q2_21653, NM(551), SITE(22551)); !t34959.none() ? t34959 : Value(0.0); })}; call(G.clamp4_264, undefined, t34958, uint32_t(1)); }); Value rain2_21663 = ({ const Value t34960[] = {({ const Value t34961 = get(q2_21653, NM(542), SITE(22552)); !t34961.none() ? t34961 : Value(0.0); })}; call(G.clamp4_264, undefined, t34960, uint32_t(1)); }); Value sand3_21664 = ({ const Value t34962[] = {({ const Value t34963 = get(q2_21653, NM(564), SITE(22553)); !t34963.none() ? t34963 : Value(0.0); })}; call(G.clamp4_264, undefined, t34962, uint32_t(1)); }); Value wet7_21665 = ({ const Value t34964[] = {({ const Value t34965 = get(q2_21653, NM(729), SITE(22554)); !t34965.none() ? t34965 : Value(0.0); })}; call(G.clamp4_264, undefined, t34964, uint32_t(1)); }); Value white2_21666 = ({ const Value t34966[] = {({ const Value t34967 = get(q2_21653, NM(559), SITE(22555)); !t34967.none() ? t34967 : Value(0.0); })}; call(G.clamp4_264, undefined, t34966, uint32_t(1)); }); Value city4_21667 = ({ const Value t34968[] = {({ const Value t34969 = get(q2_21653, NM(635), SITE(22556)); !t34969.none() ? t34969 : Value(0.0); })}; call(G.clamp4_264, undefined, t34968, uint32_t(1)); }); Value arid_21668 = ({ const Value t34970[] = {({ const Value t34971 = get(q2_21653, NM(719), SITE(22557)); !t34971.none() ? t34971 : Value(0.0); })}; call(G.clamp4_264, undefined, t34970, uint32_t(1)); }); Value seen4_21669 = ({ const Value t34972 = get(q2_21653, NM(730), SITE(22558)); !t34972.none() ? t34972 : Value(30000.0); }); Value dim15_21670 = ({ const Value t34973[] = {({ const Value t34974 = get(q2_21653, NM(215), SITE(22559)); !t34974.none() ? t34974 : Value(0.0); })}; call(G.clamp4_264, undefined, t34973, uint32_t(1)); }); Value hail_21671 = ({ const Value t34975[] = {({ const Value t34976 = get(q2_21653, NM(1376), SITE(22560)); !t34976.none() ? t34976 : Value(0.0); })}; call(G.clamp4_264, undefined, t34975, uint32_t(1)); }); double snowy7_21672 = (num(rain2_21663) * num(({ const Value t34977[] = {({ const Value t34978 = get(q2_21653, NM(1111), SITE(22561)); !t34978.none() ? t34978 : Value(0.0); })}; call(G.clamp4_264, undefined, t34977, uint32_t(1)); })));
double fog_21673 = ({ Value t34982 = ({ const Value t34979[] = {Value((1.0 - num(({ const Value t34980[] = {Value(std::log(Jmax(30.0, num(seen4_21669)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34980, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34979, uint32_t(1)); }); (num(t34982) * (1.0 - (0.75 * num(({ const Value t34981[] = {sand3_21664, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34981, uint32_t(3)); }))))); }); double low9_21674 = ({ Value t34985 = ({ const Value t34983[] = {el2_21657, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34983, uint32_t(3)); }); (num(t34985) * (1.0 - num(({ const Value t34984[] = {el2_21657, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34984, uint32_t(3)); })))); });
Value high4_21676 = ({ const Value t34986[] = {({ const Value t34992 = get(q2_21653, NM(227), SITE(22562)); !t34992.none() ? t34992 : Value(({ double t34991 = ({ Value t34989 = ({ const Value t34987[] = {f2242(1.0, seed2_21660, t_21659), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34987, uint32_t(3)); }); (num(t34989) * num(({ const Value t34988[] = {cloud3_21662, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34988, uint32_t(3)); }))); }); (t34991 * (1.0 - num(({ const Value t34990[] = {cloud3_21662, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34990, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34986, uint32_t(1)); }); Value gap3_21677 = ({ const Value t34993[] = {({ const Value t34995 = get(q2_21653, NM(359), SITE(22563)); !t34995.none() ? t34995 : ({ const Value t34994[] = {f2242(2.0, seed2_21660, t_21659), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34994, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34993, uint32_t(1)); }); double purple_21678 = (({ Value t34997 = ({ const Value t34996[] = {f2242(3.0, seed2_21660, t_21659), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34996, uint32_t(3)); }); (num(t34997) * (1.0 - num(cloud3_21662))); }) * (1.0 - fog_21673));
Value h4_21679 = ({ const Value t34998[] = {Value(({ double t35003 = ({ double t35001 = (0.16 + (0.85 * num(({ const Value t34999 = get(q2_21653, NM(612), SITE(22564)); !t34999.none() ? t34999 : Value(0.2); })))); (t35001 + (({ double t35000 = (0.13 * num(half6_21658)); (t35000 + (0.2 * num(f2242(4.0, seed2_21660, t_21659)))); }) * low9_21674)); }); (t35003 - ({ double t35002 = (0.22 * num(wet7_21665)); (t35002 * (1.0 - num(rain2_21663))); })); }))}; call(G.clamp4_264, undefined, t34998, uint32_t(1)); }); Value d_21680 = ({ const Value t35004[] = {Value(({ double t35005 = (num(sand3_21664) * 1.6); (t35005 + ((num(arid_21668) * (0.16 + (0.16 * num(half6_21658)))) * low9_21674)); }))}; call(G.clamp4_264, undefined, t35004, uint32_t(1)); }); Value wa_21681 = listed({Value(({ double t35006 = (1.0 - num(h4_21679)); (t35006 * (1.0 - num(d_21680))); })), Value((num(h4_21679) * (1.0 - num(d_21680)))), d_21680});
{
Value at19_21771 = ({ const Value t35007[] = {G.SE_2570, el2_21657, G.W4_2593}; call(G.near42_2592, undefined, t35007, uint32_t(3)); }); Value w_21772 = listed({element(G.W4_2593, 0.0), element(G.W4_2593, 1.0), element(G.W4_2593, 2.0), element(G.W4_2593, 3.0)});
(void)({ const Value t35008 = G.SL_2611; ({ const Value t35009[] = {Value(0.0)}; invoke(t35008, NM(204), SITE(22565), t35009, uint32_t(1)); }); });
{ double a2_21773 = 0.0;
for (; (a2_21773 < 3.0); (a2_21773 = (a2_21773 + 1.0))) {
if (less(element(wa_21681, a2_21773), Value(0.001), 1)) {
{ double k_21774 = 0.0;
for (; (k_21774 < 4.0); (k_21774 = (k_21774 + 1.0))) {
{
double g_21775 = ({ Value t35012 = element(w_21772, k_21774); (num(t35012) * num(element(wa_21681, a2_21773))); }); double o_21776 = ({ double t35015 = ({ double t35014 = (num(add(Value(({ double t35013 = a2_21773; (t35013 * num(G.NS_2582)); })), at19_21771)) - 1.0); (t35014 + k_21774); }); (t35015 * G.ROW3_2585); });
if (truthy(g_21775)) {
{ double i_21777 = 0.0;
for (; ({ double t35017 = i_21777; (t35017 < G.ROW3_2585); }); (i_21777 = (i_21777 + 1.0))) {
(void)({ const Value t35018 = G.SL_2611; const Value t35019 = Value(i_21777); const Value t35020 = element(t35018, t35019); const Value t35021 = add(t35020, Value((g_21775 * num(({ Value t35022 = G.SKY2_2574; element(t35022, (o_21776 + i_21777)); }))))); put(t35018, t35019, t35021); t35021; });
} }
}
}
} }
}
} }
}
Value sunG_21683 = f2243(G.SUN_2575, 4.0, 0.0, el2_21657, wa_21681); Value sun2_21684 = f2243(G.SUN_2575, 4.0, 1.0, el2_21657, wa_21681); Value sun9_21685 = f2243(G.SUN_2575, 4.0, 3.0, el2_21657, wa_21681); Value skyG_21686 = f2243(G.LUX_2576, 1.0, 0.0, el2_21657, wa_21681);
double through_21687 = ({ double t35024 = (({ double t35023 = ((1.0 - (0.75 * Jpow(num(cloud3_21662), 3.4))) * (1.0 - (0.45 * num(rain2_21663)))); (t35023 * (1.0 - (0.6 * num(sand3_21664)))); }) * (1.0 - (0.3 * fog_21673))); (t35024 * (1.0 - (0.5 * num(dim15_21670)))); }); Value moon3_21688 = ({ const Value t35025[] = {({ const Value t35026 = get(q2_21653, NM(548), SITE(22566)); !t35026.none() ? t35026 : Value(0.0); })}; call(G.clamp4_264, undefined, t35025, uint32_t(1)); }); double sunLux_21689 = ({ double t35029 = ({ double t35027 = Jpow(10.0, num(element(sunG_21683, 0.0))); (t35027 * Jmax(0.0, std::sin((num(el2_21657) * D11_21654)))); }); (t35029 * (1.0 - num(({ const Value t35028[] = {cloud3_21662, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t35028, uint32_t(3)); })))); }); double skyLux_21690 = Jpow(10.0, num(element(skyG_21686, 0.0))); double lux_21691 = ({ double t35033 = (({ double t35032 = ((({ double t35030 = Jpow(10.0, num(element(sunG_21683, 0.0))); (t35030 * Jmax(0.0, std::sin((num(el2_21657) * D11_21654)))); }) + skyLux_21690) * through_21687); (t35032 + ({ double t35031 = (0.25 * num(moon3_21688)); (t35031 * (1.0 - (0.8 * num(cloud3_21662)))); })); }) + 0.002); (t35033 + (0.03 * num(city4_21667))); }); Value eel_21692 = ({ const Value t35034[] = {Value(std::log10(lux_21691))}; call(G.sunFor_2599, undefined, t35034, uint32_t(1)); });
Value L5_21693 = made(SHAPE(417), {el2_21657, Value(lux_21691), eel_21692, Value(fog_21673), high4_21676, gap3_21677, Value((1.0 - num(({ const Value t35035[] = {el2_21657, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t35035, uint32_t(3)); })))), Value((1.0 - num(({ const Value t35036[] = {eel_21692, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t35036, uint32_t(3)); })))), ({ const Value t35037[] = {el2_21657, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t35037, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21658, cloud3_21662});
(void)({ const double t35040 = ({ double t35039 = (num(moon3_21688) * (1.0 - num(({ const Value t35038[] = {el2_21657, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35038, uint32_t(3)); })))); (t35039 * (1.0 - (0.8 * num(cloud3_21662)))); }); set(L5_21693, NM(548), Value(t35040), SITE(22567)); t35040; });
(void)({ const double t35041 = (1.0 / (1.0 + (lux_21691 / 16.0))); set(L5_21693, NM(489), Value(t35041), SITE(22568)); t35041; });
(void)({ const double t35046 = ({ double t35045 = (({ Value t35044 = ({ const Value t35042[] = {el2_21657, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t35042, uint32_t(3)); }); (num(t35044) * (1.0 - (0.85 * num(({ const Value t35043[] = {cloud3_21662, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t35043, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21673))); (t35045 * (1.0 - (0.8 * num(sand3_21664)))); }); set(L5_21693, NM(501), Value(t35046), SITE(22569)); t35046; });
(void)({ const double t35047 = (num(white2_21666) * num(get(L5_21693, NM(502), SITE(22570)))); set(L5_21693, NM(486), Value(t35047), SITE(22571)); t35047; });
double eve6_21694 = ({ double t35052 = ({ Value t35050 = ({ const Value t35048[] = {el2_21657, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35048, uint32_t(3)); }); (num(t35050) * (1.0 - num(({ const Value t35049[] = {el2_21657, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35049, uint32_t(3)); })))); }); (t35052 * (1.0 - num(({ const Value t35051[] = {rain2_21663, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35051, uint32_t(3)); })))); }); Value deck4_21695 = ({ const Value t35053[] = {({ const Value t35054[] = {cloud3_21662, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t35054, uint32_t(3)); }), Value((0.88 * num(({ const Value t35055[] = {cloud3_21662, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t35055, uint32_t(3)); })))), Value(eve6_21694)}; call(G.mix3_265, undefined, t35053, uint32_t(3)); }); double gapE_21696 = Jmax(num(gap3_21677), ((0.55 * eve6_21694) * (1.0 - num(({ const Value t35056[] = {cloud3_21662, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t35056, uint32_t(3)); }))))); double slot_21697 = ({ double t35062 = ({ double t35060 = ({ double t35058 = (num(deck4_21695) * gapE_21696); (t35058 * (1.0 - (num(({ const Value t35057[] = {cloud3_21662, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t35057, uint32_t(3)); })) * 0.7))); }); (t35060 * num(({ const Value t35059[] = {el2_21657, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t35059, uint32_t(3)); }))); }); (t35062 * (1.0 - num(({ const Value t35061[] = {el2_21657, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35061, uint32_t(3)); })))); }); double glowOn_21698 = ({ Value t35065 = ({ const Value t35063[] = {el2_21657, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t35063, uint32_t(3)); }); (num(t35065) * (1.0 - num(({ const Value t35064[] = {el2_21657, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t35064, uint32_t(3)); })))); }); double nightly2_21699 = (1.0 - num(({ const Value t35066[] = {el2_21657, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t35066, uint32_t(3)); })));
double lowW_21700 = ({ Value t35069 = ({ const Value t35067[] = {el2_21657, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35067, uint32_t(3)); }); (num(t35069) * (1.0 - num(({ const Value t35068[] = {el2_21657, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35068, uint32_t(3)); })))); }); Value LT_21701 = ((lowW_21700 > 0.0) ? ({ const Value t35070[] = {G.LOWE_2603, G.LOWC2_2604, el2_21657}; call(G.curve4_2594, undefined, t35070, uint32_t(3)); }) : null); Value mood_21702 = f2242(5.0, seed2_21660, t_21659); double hot3_21703 = ({ double t35072 = (0.94 + (0.2 * num(f2242(6.0, seed2_21660, t_21659)))); (t35072 - (0.07 * num(({ const Value t35071[] = {Value((-num(half6_21658))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35071, uint32_t(3)); })))); }); double rot_21704 = ((({ double t35077 = ({ double t35074 = (9.0 * num(mood_21702)); (t35074 - (13.0 * num(({ const Value t35073[] = {Value((-num(half6_21658))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35073, uint32_t(3)); })))); }); (t35077 - (5.0 * num(({ const Value t35075[] = {({ const Value t35076 = get(q2_21653, NM(612), SITE(22572)); !t35076.none() ? t35076 : Value(0.2); })}; call(G.clamp4_264, undefined, t35075, uint32_t(1)); })))); }) + 2.0) * D11_21654); double cr_21705 = std::cos(rot_21704); double sr_21706 = std::sin(rot_21704); double pure_21707 = ({ double t35093 = ({ double t35091 = ({ double t35089 = ({ double t35086 = ({ double t35084 = ({ Value t35082 = ({ const Value t35078[] = {({ const Value t35080 = get(q2_21653, NM(1441), SITE(22573)); !t35080.none() ? t35080 : ({ const Value t35079[] = {f2242(7.0, seed2_21660, t_21659), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t35079, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t35078, uint32_t(1)); }); (num(t35082) * num(({ const Value t35081[] = {el2_21657, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t35081, uint32_t(3)); }))); }); (t35084 * (1.0 - num(({ const Value t35083[] = {el2_21657, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t35083, uint32_t(3)); })))); }); (t35086 * (1.0 - num(({ const Value t35085[] = {cloud3_21662, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35085, uint32_t(3)); })))); }); (t35089 * (1.0 - num(({ const Value t35087[] = {({ const Value t35088 = get(q2_21653, NM(612), SITE(22574)); !t35088.none() ? t35088 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35087, uint32_t(3)); })))); }); (t35091 * (1.0 - num(({ const Value t35090[] = {Value(fog_21673), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35090, uint32_t(3)); })))); }); (t35093 * (1.0 - num(({ const Value t35092[] = {rain2_21663, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t35092, uint32_t(3)); })))); }); Value PT5_21708 = (truthy(({ const bool t35096 = (pure_21707 > 0.01); !t35096 ? Value(t35096) : LT_21701; })) ? ({ const Value t35094[] = {G.PUREE_2607, G.PUREC_2608, ({ const Value t35095[] = {el2_21657, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t35095, uint32_t(3)); })}; call(G.curve4_2594, undefined, t35094, uint32_t(3)); }) : null);
double cityL_21709 = ({ double t35098 = ({ double t35097 = (num(city4_21667) * nightly2_21699); (t35097 * (0.05 + (0.085 * num(cloud3_21662)))); }); (t35098 * (1.0 - (0.4 * num(get(L5_21693, NM(548), SITE(22575)))))); }); double fogL_21710 = (0.5 * num(({ Value t35101 = ({ Value t35100 = G.SL_2611; element(t35100, ((({ double t35099 = (num(G.NV_2583) - 2.0); (t35099 * num(G.NA_2584)); }) * 3.0) + (5.0 * 3.0))); }); add(t35101, element(G.SL_2611, (5.0 * 3.0))); }))); Value sandL_21711 = ({ const Value t35102[] = {Value(fogL_21710), element(G.SL_2611, (5.0 * 3.0)), get(L5_21693, NM(502), SITE(22576))}; call(G.mix3_265, undefined, t35102, uint32_t(3)); });
double fresh5_21712 = ({ double t35113 = ({ double t35112 = ({ double t35110 = ({ double t35108 = ({ Value t35106 = ({ const Value t35103[] = {el2_21657, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t35103, uint32_t(3)); }); (num(t35106) * (1.0 - (0.8 * num(({ const Value t35104[] = {Value(((num(({ const Value t35105 = get(q2_21653, NM(612), SITE(22577)); !t35105.none() ? t35105 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t35104, uint32_t(1)); }))))); }); (t35108 * (1.0 - num(({ const Value t35107[] = {Value(fog_21673), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35107, uint32_t(3)); })))); }); (t35110 * (1.0 - num(({ const Value t35109[] = {sand3_21664, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35109, uint32_t(3)); })))); }); (t35112 * (1.0 - num(({ const Value t35111[] = {rain2_21663, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35111, uint32_t(3)); })))); }); (t35113 * (truthy(bend4_21656) ? 0.0 : 1.0)); });
{ double v_21787 = 0.0;
for (; ({ double t35115 = v_21787; less(Value(t35115), G.NV_2583, 0); }); (v_21787 = (v_21787 + 1.0))) {
{ double a2_21788 = 0.0;
for (; ({ double t35117 = a2_21788; less(Value(t35117), G.NA_2584, 0); }); (a2_21788 = (a2_21788 + 1.0))) {
{
double i_21789 = (({ double t35119 = ({ double t35118 = v_21787; (t35118 * num(G.NA_2584)); }); (t35119 + a2_21788); }) * 3.0); Value ve_21790 = ({ Value t35120 = G.VE_2571; element(t35120, v_21787); }); Value va_21791 = ({ Value t35121 = G.VA_2572; element(t35121, a2_21788); }); double near14_21792 = std::exp((-Jpow((num(va_21791) / 62.0), 2.0)));
Value l_21793 = element(G.SL_2611, i_21789); Value A3_21794 = element(G.SL_2611, (i_21789 + 1.0)); Value B14_21795 = element(G.SL_2611, (i_21789 + 2.0));
if ((purple_21678 > 0.01)) {
{
double p_21796 = ({ double t35126 = ({ double t35125 = ({ double t35124 = (purple_21678 * num(({ const Value t35122[] = {el2_21657, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t35122, uint32_t(3)); }))); (t35124 * (1.0 - num(({ const Value t35123[] = {el2_21657, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t35123, uint32_t(3)); })))); }); (t35125 * std::exp((-Jpow((num(va_21791) / 55.0), 2.0)))); }); (t35126 * std::exp((-Jpow(((num(ve_21790) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21794 = add(A3_21794, Value((0.034 * p_21796))));
(void)(B14_21795 = Value((num(B14_21795) - (0.006 * p_21796))));
(void)(l_21793 = add(l_21793, Value((0.02 * p_21796))));
}
}
{
double p_21797 = (1.0 - (({ double t35129 = (0.4 * (1.0 - num(({ const Value t35127[] = {el2_21657, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35127, uint32_t(3)); })))); (t35129 + (0.22 * (1.0 - num(({ const Value t35128[] = {el2_21657, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t35128, uint32_t(3)); }))))); }) * near14_21792));
(void)(A3_21794 = Value((num(A3_21794) * p_21797)));
(void)(B14_21795 = Value((num(B14_21795) * p_21797)));
}
if ((fresh5_21712 > 0.01)) {
{
double p_21798 = ({ double t35134 = ({ double t35132 = (fresh5_21712 * (1.0 + ({ double t35130 = (0.55 * num(cloud3_21662)); (t35130 * (1.0 - num(deck4_21695))); }))); (t35132 * (0.55 + (0.45 * num(({ const Value t35131[] = {ve_21790, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t35131, uint32_t(3)); }))))); }); (t35134 * (1.0 - ((0.45 * near14_21792) * num(({ const Value t35133[] = {Value((20.0 - num(ve_21790))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t35133, uint32_t(3)); }))))); });
(void)(B14_21795 = Value((num(B14_21795) - (0.034 * p_21798))));
(void)(A3_21794 = Value((num(A3_21794) - (0.004 * p_21798))));
(void)(l_21793 = add(l_21793, Value((0.014 * p_21798))));
}
}
{
double p_21799 = ({ double t35135 = ((num(half6_21658) * low9_21674) * (0.35 + (0.65 * near14_21792))); (t35135 * std::exp(((-num(ve_21790)) / 16.0))); });
(void)(B14_21795 = add(B14_21795, Value((0.013 * p_21799))));
(void)(A3_21794 = add(A3_21794, Value((0.005 * p_21799))));
}
{
double p_21800 = ({ double t35139 = (({ Value t35138 = ({ const Value t35136[] = {el2_21657, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t35136, uint32_t(3)); }); (num(t35138) * (1.0 - num(({ const Value t35137[] = {el2_21657, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t35137, uint32_t(3)); })))); }) * (1.0 - (0.85 * near14_21792))); (t35139 * (1.0 - (0.7 * num(cloud3_21662)))); });
(void)(B14_21795 = Value((num(B14_21795) - (0.015 * p_21800))));
(void)(A3_21794 = Value(({ Value t35140 = A3_21794; (num(t35140) - ((0.008 * p_21800) * (0.4 + (0.6 * num(get(L5_21693, NM(549), SITE(22578))))))); })));
(void)(l_21793 = add(l_21793, Value((0.016 * p_21800))));
(void)(B14_21795 = Value(({ Value t35145 = B14_21795; (num(t35145) - ({ double t35144 = ({ double t35143 = (0.007 * num(({ const Value t35141[] = {el2_21657, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t35141, uint32_t(3)); }))); (t35143 * (1.0 - num(({ const Value t35142[] = {el2_21657, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35142, uint32_t(3)); })))); }); (t35144 * (1.0 - num(deck4_21695))); })); })));
}
if (truthy(LT_21701)) {
{
Value n3_21801 = ({ Value t35146 = G.NEAR5_2605; element(t35146, a2_21788); }); double i0_21802 = (v_21787 * 3.0); double j0_21803 = (num(({ Value t35147 = G.NV_2583; add(t35147, Value(v_21787)); })) * 3.0); double a0_21805 = (num(f2244(1.0, LT_21701, j0_21803, i0_21802, n3_21801)) * hot3_21703); double b02_21806 = (num(f2244(2.0, LT_21701, j0_21803, i0_21802, n3_21801)) * hot3_21703); Value wm_21807 = ({ const Value t35148[] = {Value((0.5 + (9.0 * b02_21806)))}; call(G.clamp4_264, undefined, t35148, uint32_t(1)); }); double a1_21808 = ((a0_21805 * cr_21705) - (b02_21806 * sr_21706)); double b1_21809 = ((a0_21805 * sr_21706) + (b02_21806 * cr_21705));
(void)(l_21793 = ({ const Value t35149[] = {l_21793, f2244(0.0, LT_21701, j0_21803, i0_21802, n3_21801), Value(lowW_21700)}; call(G.mix3_265, undefined, t35149, uint32_t(3)); }));
(void)(A3_21794 = ({ const Value t35150[] = {A3_21794, ({ const Value t35151[] = {Value(a0_21805), Value(a1_21808), wm_21807}; call(G.mix3_265, undefined, t35151, uint32_t(3)); }), Value(lowW_21700)}; call(G.mix3_265, undefined, t35150, uint32_t(3)); }));
(void)(B14_21795 = ({ const Value t35152[] = {B14_21795, ({ const Value t35153[] = {Value(b02_21806), Value(b1_21809), wm_21807}; call(G.mix3_265, undefined, t35153, uint32_t(3)); }), Value(lowW_21700)}; call(G.mix3_265, undefined, t35152, uint32_t(3)); }));
if (truthy(PT5_21708)) {
{
double p_21811 = (pure_21707 * num(n3_21801));
(void)(l_21793 = ({ const Value t35154[] = {l_21793, element(PT5_21708, i0_21802), Value(p_21811)}; call(G.mix3_265, undefined, t35154, uint32_t(3)); }));
(void)(A3_21794 = ({ const Value t35155[] = {A3_21794, element(PT5_21708, (i0_21802 + 1.0)), Value(p_21811)}; call(G.mix3_265, undefined, t35155, uint32_t(3)); }));
(void)(B14_21795 = ({ const Value t35156[] = {B14_21795, element(PT5_21708, (i0_21802 + 2.0)), Value(p_21811)}; call(G.mix3_265, undefined, t35156, uint32_t(3)); }));
}
}
}
}
if (less(high4_21676, Value(0.01), 1)) {
{
double p_21812 = (num(high4_21676) * 0.35);
(void)(A3_21794 = Value((num(A3_21794) * (1.0 - (0.3 * p_21812)))));
(void)(B14_21795 = Value((num(B14_21795) * (1.0 - (0.5 * p_21812)))));
(void)(l_21793 = ({ Value t35157 = l_21793; add(t35157, Value(((0.03 * p_21812) * num(get(L5_21693, NM(502), SITE(22579)))))); }));
}
}
if (less(cloud3_21662, Value(0.02), 1)) {
{
double open11_21813 = ({ double t35159 = (slot_21697 * std::exp((-Jpow(((num(va_21791) - 0.0) / 75.0), 2.0)))); (t35159 * (1.0 - num(({ const Value t35158[] = {ve_21790, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t35158, uint32_t(3)); })))); }); double g_21814 = (1.0 - (({ double t35161 = (0.82 * num(deck4_21695)); (t35161 + ({ double t35160 = (0.28 * num(cloud3_21662)); (t35160 * (1.0 - num(deck4_21695))); })); }) * (1.0 - open11_21813))); Value lt_21815 = ({ Value t35164 = G.SL_2611; element(t35164, (({ double t35163 = ({ double t35162 = (num(G.NV_2583) - 2.0); (t35162 * num(G.NA_2584)); }); (t35163 + a2_21788); }) * 3.0)); }); Value lh_21816 = ({ Value t35165 = G.SL_2611; element(t35165, (a2_21788 * 3.0)); }); Value flat12_21817 = add(lt_21815, Value(({ double t35169 = (num(lh_21816) - num(lt_21815)); (t35169 * ({ double t35168 = (0.3 * num(cloud3_21662)); (t35168 + ({ double t35167 = ({ double t35166 = (num(l_21793) - num(lt_21815)); (t35166 / Jmax(0.02, (num(lh_21816) - num(lt_21815)))); }); (t35167 * (1.0 - (0.45 * num(cloud3_21662)))); })); })); })));
(void)(A3_21794 = Value((num(A3_21794) * g_21814)));
(void)(B14_21795 = Value(({ double t35171 = (num(B14_21795) * g_21814); (t35171 - ({ double t35170 = ((0.012 * num(deck4_21695)) * (1.0 - open11_21813)); (t35170 * num(get(L5_21693, NM(502), SITE(22580)))); })); })));
(void)(l_21793 = ({ const Value t35172[] = {l_21793, Value((num(flat12_21817) * (1.0 - (0.045 * num(deck4_21695))))), Value((1.0 - open11_21813))}; call(G.mix3_265, undefined, t35172, uint32_t(3)); }));
double under13_21818 = ({ double t35174 = (((((1.25 * num(deck4_21695)) * (1.0 - open11_21813)) * gapE_21696) * glowOn_21698) * (0.25 + (0.75 * near14_21792))); (t35174 * num(({ const Value t35173[] = {ve_21790, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t35173, uint32_t(3)); }))); });
(void)(A3_21794 = add(A3_21794, Value((0.026 * under13_21818))));
(void)(B14_21795 = add(B14_21795, Value((0.022 * under13_21818))));
(void)(l_21793 = ({ Value t35179 = l_21793; add(t35179, Value(((0.02 * under13_21818) - ({ double t35178 = ({ double t35176 = ((0.028 * num(deck4_21695)) * (1.0 - open11_21813)); (t35176 * num(({ const Value t35175[] = {el2_21657, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t35175, uint32_t(3)); }))); }); (t35178 * (1.0 - num(({ const Value t35177[] = {el2_21657, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t35177, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21663, Value(0.02), 1)) {
(void)(l_21793 = Value(({ Value t35183 = l_21793; (num(t35183) - ({ double t35182 = ({ double t35181 = (0.05 * (num(rain2_21663) - snowy7_21672)); (t35181 * num(({ const Value t35180[] = {ve_21790, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t35180, uint32_t(3)); }))); }); (t35182 * num(get(L5_21693, NM(502), SITE(22581)))); })); })));
}
if (less(white2_21666, Value(0.02), 1)) {
{
double p_21819 = ({ double t35185 = ({ double t35184 = (num(white2_21666) * num(deck4_21695)); (t35184 * num(get(L5_21693, NM(502), SITE(22582)))); }); (t35185 * (1.0 - (0.5 * num(rain2_21663)))); });
(void)(l_21793 = ({ Value t35186 = l_21793; add(t35186, Value((((0.86 - num(l_21793)) * 0.52) * p_21819))); }));
(void)(A3_21794 = add(A3_21794, Value((0.004 * p_21819))));
(void)(B14_21795 = Value((num(B14_21795) - (0.006 * p_21819))));
}
}
if ((snowy7_21672 > 0.005)) {
{
(void)(l_21793 = ({ Value t35189 = l_21793; add(t35189, Value(({ double t35188 = ((0.035 * snowy7_21672) * num(get(L5_21693, NM(502), SITE(22583)))); (t35188 * num(({ const Value t35187[] = {ve_21790, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35187, uint32_t(3)); }))); }))); }));
(void)(A3_21794 = Value((num(A3_21794) * (1.0 - (0.5 * snowy7_21672)))));
(void)(B14_21795 = Value((num(B14_21795) * (1.0 - (0.4 * snowy7_21672)))));
}
}
if ((cityL_21709 > 0.002)) {
{
double c2_21820 = (cityL_21709 * std::exp(({ double t35190 = (-num(ve_21790)); (t35190 / (5.0 + (13.0 * num(cloud3_21662)))); })));
(void)(l_21793 = add(l_21793, Value(c2_21820)));
(void)(A3_21794 = add(A3_21794, Value((0.13 * c2_21820))));
(void)(B14_21795 = add(B14_21795, Value((0.36 * c2_21820))));
}
}
if ((fog_21673 > 0.01)) {
{
Value pale2_21821 = ({ const Value t35191[] = {el2_21657, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35191, uint32_t(3)); }); double sunny_21822 = ({ double t35192 = (std::exp((-Jpow((num(va_21791) / 60.0), 2.0))) * num(pale2_21821)); (t35192 * (1.0 - (0.8 * num(deck4_21695)))); }); double F6_21823 = ({ Value t35197 = ({ const Value t35193[] = {Value(fog_21673), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35193, uint32_t(3)); }); (num(t35197) * (1.0 - ({ double t35196 = (0.32 * num(({ const Value t35194[] = {ve_21790, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35194, uint32_t(3)); }))); (t35196 * (1.0 - num(({ const Value t35195[] = {Value(fog_21673), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35195, uint32_t(3)); })))); }))); });
(void)(l_21793 = ({ const Value t35198[] = {l_21793, Value(({ double t35201 = ((fogL_21710 + (0.055 * sunny_21822)) + (0.02 * num(get(L5_21693, NM(502), SITE(22584))))); (t35201 + ({ double t35200 = (0.03 * num(({ const Value t35199[] = {ve_21790, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35199, uint32_t(3)); }))); (t35200 * num(get(L5_21693, NM(502), SITE(22585)))); })); })), Value(F6_21823)}; call(G.mix3_265, undefined, t35198, uint32_t(3)); }));
(void)(A3_21794 = ({ const Value t35202[] = {A3_21794, Value(((num(element(G.SL_2611, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21822) * low9_21674))), Value(F6_21823)}; call(G.mix3_265, undefined, t35202, uint32_t(3)); }));
(void)(B14_21795 = ({ const Value t35203[] = {B14_21795, Value((((-0.012) * (1.0 - sunny_21822)) + ((0.017 * sunny_21822) * low9_21674))), Value(F6_21823)}; call(G.mix3_265, undefined, t35203, uint32_t(3)); }));
}
}
if (less(sand3_21664, Value(0.02), 1)) {
{
Value F6_21824 = ({ const Value t35204[] = {sand3_21664, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35204, uint32_t(3)); });
(void)(l_21793 = ({ const Value t35205[] = {l_21793, Value(({ double t35209 = (num(sandL_21711) * num(({ const Value t35206[] = {Value(0.86), Value(0.93), get(L5_21693, NM(502), SITE(22586))}; call(G.mix3_265, undefined, t35206, uint32_t(3)); }))); (t35209 - ({ double t35208 = (0.05 * num(({ const Value t35207[] = {ve_21790, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35207, uint32_t(3)); }))); (t35208 * num(get(L5_21693, NM(502), SITE(22587)))); })); })), F6_21824}; call(G.mix3_265, undefined, t35205, uint32_t(3)); }));
Value dl_21825 = ({ const Value t35210[] = {el2_21657, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35210, uint32_t(3)); }); double sn_21826 = (std::exp((-Jpow((num(va_21791) / 50.0), 2.0))) * num(dl_21825));
(void)(l_21793 = ({ Value t35211 = l_21793; add(t35211, Value(((0.055 * sn_21826) * num(F6_21824)))); }));
(void)(A3_21794 = ({ const Value t35212[] = {A3_21794, Value(((0.006 + (0.013 * num(dl_21825))) + (0.004 * sn_21826))), F6_21824}; call(G.mix3_265, undefined, t35212, uint32_t(3)); }));
(void)(B14_21795 = ({ const Value t35213[] = {B14_21795, Value(((0.018 + (0.034 * num(dl_21825))) + (0.012 * sn_21826))), F6_21824}; call(G.mix3_265, undefined, t35213, uint32_t(3)); }));
}
}
if (less(dim15_21670, Value(0.005), 1)) {
{
(void)(l_21793 = Value(({ Value t35216 = l_21793; (num(t35216) * (1.0 - ({ double t35215 = (num(dim15_21670) * (0.13 + (0.13 * num(({ const Value t35214[] = {ve_21790, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35214, uint32_t(3)); }))))); (t35215 * (0.25 + (0.75 * num(get(L5_21693, NM(502), SITE(22588)))))); }))); })));
(void)(A3_21794 = Value(({ Value t35218 = A3_21794; (num(t35218) - ({ double t35217 = (0.006 * num(dim15_21670)); (t35217 * num(get(L5_21693, NM(502), SITE(22589)))); })); })));
}
}
if (less(hail_21671, Value(0.005), 1)) {
{
(void)(A3_21794 = Value(({ Value t35220 = A3_21794; (num(t35220) - ({ double t35219 = (0.016 * num(hail_21671)); (t35219 * num(get(L5_21693, NM(502), SITE(22590)))); })); })));
(void)(B14_21795 = ({ Value t35222 = B14_21795; add(t35222, Value(({ double t35221 = (0.008 * num(hail_21671)); (t35221 * num(get(L5_21693, NM(502), SITE(22591)))); }))); }));
}
}
if (less(white2_21666, Value(0.02), 1)) {
{
double s2_21827 = ({ double t35225 = ({ double t35224 = (num(white2_21666) * low9_21674); (t35224 * (1.0 - num(({ const Value t35223[] = {ve_21790, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35223, uint32_t(3)); })))); }); (t35225 * (1.0 - num(deck4_21695))); });
(void)(A3_21794 = add(A3_21794, Value((0.006 * s2_21827))));
(void)(l_21793 = ({ Value t35227 = l_21793; add(t35227, Value((({ double t35226 = (0.012 * num(white2_21666)); (t35226 * (1.0 - num(get(L5_21693, NM(502), SITE(22592))))); }) * num(cloud3_21662)))); }));
}
}
if (less(get(L5_21693, NM(548), SITE(22593)), Value(0.01), 1)) {
{
double m3_21828 = (0.5 * num(get(L5_21693, NM(548), SITE(22594))));
(void)(l_21793 = ({ const Value t35228[] = {l_21793, Value(({ Value t35230 = l_21793; Jmax(num(t35230), (0.215 + (0.09 * (1.0 - num(({ const Value t35229[] = {ve_21790, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35229, uint32_t(3)); })))))); })), Value(m3_21828)}; call(G.mix3_265, undefined, t35228, uint32_t(3)); }));
(void)(A3_21794 = ({ const Value t35231[] = {A3_21794, Value((-0.006)), Value(m3_21828)}; call(G.mix3_265, undefined, t35231, uint32_t(3)); }));
(void)(B14_21795 = ({ const Value t35232[] = {B14_21795, Value((-0.027)), Value(m3_21828)}; call(G.mix3_265, undefined, t35232, uint32_t(3)); }));
}
}
(void)({ Value t35234 = G.SL_2611; ({ const Value t35233 = l_21793; put(t35234, Value(i_21789), t35233); t35233; }); });
(void)({ Value t35236 = G.SL_2611; ({ const Value t35235 = A3_21794; put(t35236, Value((i_21789 + 1.0)), t35235); t35235; }); });
(void)({ Value t35238 = G.SL_2611; ({ const Value t35237 = B14_21795; put(t35238, Value((i_21789 + 2.0)), t35237); t35237; }); });
}
} }
} }
Value round__21713 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21829 = 0.0;
{ double v_21830 = 0.0;
for (; ({ double t35240 = v_21830; less(Value(t35240), G.NV_2583, 0); }); (v_21830 = (v_21830 + 1.0))) {
{
double u_21831 = Jmin(30.0, ({ Value t35244 = ({ Value t35242 = G.VE_2571; element(t35242, ({ double t35241 = (num(G.NV_2583) - 1.0); Jmin(t35241, (v_21830 + 1.0)); })); }); (num(t35244) - num(({ Value t35243 = G.VE_2571; element(t35243, Jmax(0.0, (v_21830 - 1.0))); }))); }));
{ double a2_21832 = 0.0;
for (; ({ double t35246 = a2_21832; less(Value(t35246), G.NA_2584, 0); }); (a2_21832 = (a2_21832 + 1.0))) {
{
double w_21833 = (u_21831 * ({ Value t35250 = ({ Value t35248 = G.VA_2572; element(t35248, ({ double t35247 = (num(G.NA_2584) - 1.0); Jmin(t35247, (a2_21832 + 1.0)); })); }); (num(t35250) - num(({ Value t35249 = G.VA_2572; element(t35249, Jmax(0.0, (a2_21832 - 1.0))); }))); })); double i_21834 = (({ double t35252 = ({ double t35251 = v_21830; (t35251 * num(G.NA_2584)); }); (t35252 + a2_21832); }) * 3.0);
(void)(n3_21829 = (n3_21829 + w_21833));
{ double e_21835 = 0.0;
for (; (e_21835 < 3.0); (e_21835 = (e_21835 + 1.0))) {
(void)({ const Value t35254 = round__21713; const Value t35255 = Value(e_21835); const Value t35256 = element(t35254, t35255); const Value t35257 = add(t35256, Value((w_21833 * num(({ Value t35258 = G.SL_2611; element(t35258, (i_21834 + e_21835)); }))))); put(t35254, t35255, t35257); t35257; });
} }
}
} }
}
} }
{ double e_21836 = 0.0;
for (; (e_21836 < 3.0); (e_21836 = (e_21836 + 1.0))) {
(void)({ const Value t35260 = round__21713; const Value t35261 = Value(e_21836); const Value t35262 = element(t35260, t35261); const double t35263 = (num(t35262) / n3_21829); put(t35260, t35261, Value(t35263)); t35263; });
} }
}
Value wide4_21714 = ({ const Value t35264 = get(q2_21653, NM(62), SITE(22595)); !t35264.none() ? t35264 : Value(1.0); }); Value lift6_21715 = ({ const Value t35265 = get(q2_21653, NM(898), SITE(22596)); !t35265.none() ? t35265 : Value(0.48); }); Value tex2_21716 = ({ const Value t35269 = ({ const Value t35268 = get(q2_21653, NM(1442), SITE(22597)); truthy(t35268) ? t35268 : ({ const Value t35266[] = {Value((({ double t35267 = G.TX_2609; (t35267 * G.TY_2610); }) * 4.0))}; construct(global(NM(205), SITE(22598)), t35266, uint32_t(1)); }); }); set(L5_21693, NM(1442), t35269, SITE(22599)); t35269; });
(void)({ const double t35270 = G.TX_2609; set(L5_21693, NM(1443), Value(t35270), SITE(22600)); t35270; });
(void)({ const double t35271 = G.TY_2610; set(L5_21693, NM(1444), Value(t35271), SITE(22601)); t35271; });

{ double x_21850 = 0.0;
for (; ({ double t35273 = x_21850; (t35273 < G.TX_2609); }); (x_21850 = (x_21850 + 1.0))) {
(void)({ double t35276 = (((({ double t35274 = x_21850; (t35274 / (G.TX_2609 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21714)); Value t35277 = G.CO_2612; f2245(Value(t35276), t35277, (({ double t35275 = x_21850; (t35275 * num(G.NV_2583)); }) * 3.0), undefined, az_21661, angle_21655, D11_21654); });
} }

if (!truthy(get(q2_21653, NM(1445), SITE(22602)))) {
{ double y_21861 = 0.0;
for (; ({ double t35279 = y_21861; (t35279 < G.TY_2610); }); (y_21861 = (y_21861 + 1.0))) {
{
double ve_21862 = (std::atan(((1.0 - ({ double t35280 = y_21861; (t35280 / (G.TY_2610 - 1.0)); })) * num(lift6_21715))) / D11_21654); Value i_21863 = ({ const Value t35281[] = {G.VE_2571, Value(ve_21862), G.W4_2593}; call(G.near42_2592, undefined, t35281, uint32_t(3)); }); Value w0_21864 = element(G.W4_2593, 0.0); Value w1_21865 = element(G.W4_2593, 1.0); Value w2_21866 = element(G.W4_2593, 2.0); Value w3_21867 = element(G.W4_2593, 3.0);
{ double x_21868 = 0.0;
for (; ({ double t35283 = x_21868; (t35283 < G.TX_2609); }); (x_21868 = (x_21868 + 1.0))) {
{
double o_21869 = ({ double t35285 = (({ double t35284 = x_21868; (t35284 * num(G.NV_2583)); }) * 3.0); (t35285 + (num(i_21863) * 3.0)); }); double a2_21870 = (truthy(w0_21864) ? (o_21869 - 3.0) : o_21869); double z_21871 = (truthy(w3_21867) ? (o_21869 + 6.0) : o_21869); Value c2_21872 = ({ const Value t35286[] = {Value(({ double t35289 = ({ double t35288 = ({ double t35287 = (num(w0_21864) * num(element(G.CO_2612, a2_21870))); (t35287 + (num(w1_21865) * num(element(G.CO_2612, o_21869)))); }); (t35288 + (num(w2_21866) * num(element(G.CO_2612, (o_21869 + 3.0))))); }); (t35289 + (num(w3_21867) * num(element(G.CO_2612, z_21871)))); })), Value(({ double t35292 = ({ double t35291 = ({ double t35290 = (num(w0_21864) * num(element(G.CO_2612, (a2_21870 + 1.0)))); (t35290 + (num(w1_21865) * num(element(G.CO_2612, (o_21869 + 1.0))))); }); (t35291 + (num(w2_21866) * num(element(G.CO_2612, (o_21869 + 4.0))))); }); (t35292 + (num(w3_21867) * num(element(G.CO_2612, (z_21871 + 1.0))))); })), Value(({ double t35295 = ({ double t35294 = ({ double t35293 = (num(w0_21864) * num(element(G.CO_2612, (a2_21870 + 2.0)))); (t35293 + (num(w1_21865) * num(element(G.CO_2612, (o_21869 + 2.0))))); }); (t35294 + (num(w2_21866) * num(element(G.CO_2612, (o_21869 + 5.0))))); }); (t35295 + (num(w3_21867) * num(element(G.CO_2612, (z_21871 + 2.0))))); }))}; call(G.rgb7_2590, undefined, t35286, uint32_t(3)); }); double p_21873 = (({ double t35297 = ({ double t35296 = y_21861; (t35296 * G.TX_2609); }); (t35297 + x_21868); }) * 4.0);
(void)({ const Value t35298 = element(c2_21872, 0.0); put(tex2_21716, Value(p_21873), t35298); t35298; });
(void)({ const Value t35299 = element(c2_21872, 1.0); put(tex2_21716, Value((p_21873 + 1.0)), t35299); t35299; });
(void)({ const Value t35300 = element(c2_21872, 2.0); put(tex2_21716, Value((p_21873 + 2.0)), t35300); t35300; });
}
} }
}
} }
}

Value H_3_21720 = f2247(0.3); Value T_2_21721 = f2247(20.5);
(void)({ const Value t35302 = ({ Arr* t35301 = array(1); spread(t35301, H_3_21720); const Value t35301r = call(G.rgb7_2590, undefined, t35301->a, uint32_t(t35301->n)); keep(t35301); t35301r; }); set(L5_21693, NM(506), t35302, SITE(22603)); t35302; });
(void)({ const Value t35304 = ({ Arr* t35303 = array(1); spread(t35303, T_2_21721); const Value t35303r = call(G.rgb7_2590, undefined, t35303->a, uint32_t(t35303->n)); keep(t35303); t35303r; }); set(L5_21693, NM(13), t35304, SITE(22604)); t35304; });
(void)({ const Value t35306 = ({ Arr* t35305 = array(1); spread(t35305, f2247(45.0)); const Value t35305r = call(G.rgb7_2590, undefined, t35305->a, uint32_t(t35305->n)); keep(t35305); t35305r; }); set(L5_21693, NM(159), t35306, SITE(22605)); t35306; });
Value own__21722 = ({ const Value t35307 = G.SL_2611; invoke(t35307, NM(74), SITE(22606), nullptr, uint32_t(0)); }); Value co__21723 = ({ const Value t35308 = G.CO_2612; invoke(t35308, NM(74), SITE(22607), nullptr, uint32_t(0)); });
(void)({ const Value t35309 = Value(function(w2248, "", 1, {co__21723}, 2)); set(L5_21693, NM(573), t35309, SITE(22608)); t35309; });
Value one11_21724 = ({ const Value t35310[] = {Value((num(G.NV_2583) * 3.0))}; construct(global(NM(205), SITE(22609)), t35310, uint32_t(1)); });
(void)({ const Value t35311 = Value(function(w2249, "", 2, {one11_21724, own__21722, az_21661, angle_21655, Value(D11_21654)}, 2)); set(L5_21693, NM(544), t35311, SITE(22610)); t35311; });
Value own9_21725 = ({ const Value t35312[] = {G.OE_2596, G.OL_2597, el2_21657}; call(G.curve4_2594, undefined, t35312, uint32_t(3)); });
double town__21726 = ({ double t35313 = (num(city4_21667) * nightly2_21699); (t35313 * (0.3 + (0.7 * num(cloud3_21662)))); });
double cw_21727 = ({ const double t35318 = ({ double t35317 = ({ double t35315 = ((lowW_21700 * (1.0 - (0.75 * num(deck4_21695)))) * (1.0 - (0.8 * fog_21673))); (t35315 * (1.0 - num(({ const Value t35314[] = {sand3_21664, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35314, uint32_t(3)); })))); }); (t35317 * (1.0 - num(({ const Value t35316[] = {rain2_21663, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35316, uint32_t(3)); })))); }); set(L5_21693, NM(879), Value(t35318), SITE(22611)); t35318; }); double cl_21728 = ({ double t35321 = (cw_21727 * (1.0 - (0.8 * num(arid_21668)))); (t35321 * (1.0 - ({ double t35320 = (0.7 * num(({ const Value t35319[] = {el2_21657, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35319, uint32_t(3)); }))); (t35320 * (1.0 - num(deck4_21695))); }))); });
(void)({ const Value t35325 = ({ const Value t35322[] = {add(({ Value t35324 = element(own9_21725, 0.0); add(t35324, Value(({ double t35323 = (0.012 * num(white2_21666)); (t35323 * num(get(L5_21693, NM(549), SITE(22612)))); }))); }), Value((0.022 * town__21726))), Value((num(add(element(own9_21725, 1.0), Value((0.003 * town__21726)))) - (0.002 * cl_21728))), Value((num(add(element(own9_21725, 2.0), Value((0.008 * town__21726)))) - (0.015 * cl_21728)))}; call(G.rgb7_2590, undefined, t35322, uint32_t(3)); }); set(L5_21693, NM(104), t35325, SITE(22613)); t35325; });
{
double b_21883 = (cl_21728 * 0.62);
(void)({ const Value t35326 = f2250(H_3_21720, f2247(13.0), b_21883); set(L5_21693, NM(57), t35326, SITE(22614)); t35326; });
(void)({ const Value t35327 = Value(function(w2251, "", 1, {Value(b_21883)}, 2)); set(L5_21693, NM(1446), t35327, SITE(22615)); t35327; });
}
(void)({ const Value t35332 = ({ const Value t35328[] = {Value(({ Value t35329 = element(own9_21725, 3.0); (num(t35329) * (1.0 - (0.03 * num(cloud3_21662)))); })), Value(({ Value t35330 = element(own9_21725, 4.0); (num(t35330) * (1.0 - (0.5 * num(deck4_21695)))); })), Value(({ Value t35331 = element(own9_21725, 5.0); (num(t35331) * (1.0 - (0.5 * num(deck4_21695)))); }))}; call(G.rgb7_2590, undefined, t35328, uint32_t(3)); }); set(L5_21693, NM(49), t35332, SITE(22616)); t35332; });
if (less(get(L5_21693, NM(548), SITE(22617)), Value(0.01), 1)) {
(void)({ const Value t35334 = ({ const Value t35333[] = {get(L5_21693, NM(49), SITE(22618)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21693, NM(548), SITE(22619)))))}; call(G.mixc3_2579, undefined, t35333, uint32_t(3)); }); set(L5_21693, NM(49), t35334, SITE(22620)); t35334; });
}
(void)({ const Value t35336 = ({ const Value t35335[] = {get(L5_21693, NM(49), SITE(22621)), get(L5_21693, NM(104), SITE(22622)), Value((0.3 * num(get(L5_21693, NM(549), SITE(22623)))))}; call(G.mixc3_2579, undefined, t35335, uint32_t(3)); }); set(L5_21693, NM(49), t35336, SITE(22624)); t35336; });
double spot7_21729 = ({ Value t35340 = ({ const Value t35337[] = {({ const Value t35338 = get(q2_21653, NM(1059), SITE(22625)); !t35338.none() ? t35338 : Value(0.0); })}; call(G.clamp4_264, undefined, t35337, uint32_t(1)); }); (num(t35340) * (1.0 - num(({ const Value t35339[] = {rain2_21663, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35339, uint32_t(3)); })))); }); double cloudL_21730 = (num(cloud3_21662) * (1.0 - (0.92 * spot7_21729))); double clearSun_21731 = ({ double t35342 = ((1.0 - (num(deck4_21695) * (1.0 - (0.95 * spot7_21729)))) * (1.0 - fog_21673)); (t35342 * (1.0 - (0.85 * num(({ const Value t35341[] = {Value(cloudL_21730), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35341, uint32_t(3)); }))))); }); double direct_21732 = (Jpow(10.0, num(element(sunG_21683, 0.0))) * clearSun_21731); double sL_21733 = Jmax(0.001, skyLux_21690); Value kSun_21735 = ({ const Value t35343[] = {Value(({ Value t35344 = element(sunG_21683, 1.0); (num(t35344) - num(element(G.T0_2601, 2.0))); })), Value(({ Value t35345 = element(sunG_21683, 2.0); (num(t35345) - num(element(G.T0_2601, 3.0))); })), Value((0.62 + (0.16 * cw_21727)))}; call(G.tintOf_2591, undefined, t35343, uint32_t(3)); }); Value sG_21736 = ({ const Value t35346[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35347 = element(skyG_21686, 1.0); (num(t35347) - num(element(G.T0_2601, 0.0))); })), Value(({ Value t35348 = element(skyG_21686, 2.0); (num(t35348) - num(element(G.T0_2601, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21695))) * (1.0 - fog_21673)))}; call(G.lerp3_2613, undefined, t35346, uint32_t(3)); }); double blue2_21737 = (({ double t35352 = ({ Value t35351 = ({ const Value t35349[] = {el2_21657, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35349, uint32_t(3)); }); (num(t35351) * (1.0 - num(({ const Value t35350[] = {sand3_21664, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35350, uint32_t(3)); })))); }); (t35352 * (1.0 - (0.56 * num(deck4_21695)))); }) * (1.0 - (0.5 * fog_21673))); Value kSky0_21738 = ({ const Value t35353[] = {({ const Value t35354[] = {Value((num(element(sG_21736, 0.0)) - (0.009 * blue2_21737))), Value((num(element(sG_21736, 1.0)) - (0.046 * blue2_21737))), Value(0.8)}; call(G.tintOf_2591, undefined, t35354, uint32_t(3)); }), ({ const Value t35355[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2591, undefined, t35355, uint32_t(3)); }), Value((0.8 * cl_21728))}; call(G.lerp3_2613, undefined, t35353, uint32_t(3)); });
double damp_21739 = ({ double t35356 = (((1.0 - (0.2 * cloudL_21730)) * (1.0 + (0.1 * spot7_21729))) * (1.0 - (0.12 * num(rain2_21663)))); (t35356 * (1.0 - (0.2 * num(dim15_21670)))); }); double b0_21740 = (num(({ const Value t35357[] = {Value(0.34), Value(0.92), ({ const Value t35358[] = {el2_21657, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35358, uint32_t(3)); })}; call(G.mix3_265, undefined, t35357, uint32_t(3)); })) * damp_21739); double grey2_21741 = ((0.1 + (0.15 * cloudL_21730)) - (0.06 * spot7_21729)); double share0_21742 = ({ double t35360 = (num(get(L5_21693, NM(502), SITE(22626))) * 0.95); (t35360 + ({ double t35359 = (0.15 + (0.16 * num(get(L5_21693, NM(548), SITE(22627))))); (t35359 * (1.0 - num(get(L5_21693, NM(502), SITE(22628))))); })); }); Value dusty2_21743 = ({ const Value t35361[] = {sand3_21664, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35361, uint32_t(3)); });
double REF_21744 = 103.5; double G_2_21745 = ({ double t35363 = ((0.82 + (0.18 * num(({ const Value t35362[] = {Value((-num(el2_21657))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35362, uint32_t(3)); })))) * Jcbrt(damp_21739)); (t35363 * num(element(round__21713, 0.0))); }); Value landL_21746 = ({ const Value t35364[] = {get(L5_21693, NM(104), SITE(22629))}; call(G.lab_2589, undefined, t35364, uint32_t(1)); }); Value land0_21748 = element(({ const Value t35365[] = {element(landL_21746, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35365, uint32_t(3)); }), 0.0); double dusk__21749 = ({ const double t35373 = ({ ({ const Value t35366 = round__21713; set(L5_21693, NM(15), t35366, SITE(22630)); t35366; }); (({ double t35372 = ({ Value t35369 = ({ const Value t35367[] = {el2_21657, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35367, uint32_t(3)); }); (num(t35369) * (1.0 - num(({ const Value t35368[] = {el2_21657, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35368, uint32_t(3)); })))); }); (t35372 * num(({ const Value t35370[] = {Value((G_2_21745 / num(f2253(({ const Value t35371[] = {land0_21748, Value((REF_21744 * b0_21740)), Value(share0_21742)}; call(G.mix3_265, undefined, t35371, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35370, uint32_t(3)); }))); })); }); set(L5_21693, NM(145), Value(t35373), SITE(22631)); t35373; });
if ((dusk__21749 > 0.0)) {
(void)({ const Value t35376 = ({ const Value t35374[] = {({ const Value t35375[] = {element(landL_21746, 0.0), Value(Jmax(num(element(landL_21746, 0.0)), (0.8 * G_2_21745))), Value(dusk__21749)}; call(G.mix3_265, undefined, t35375, uint32_t(3)); }), element(landL_21746, 1.0), element(landL_21746, 2.0)}; call(G.rgb7_2590, undefined, t35374, uint32_t(3)); }); set(L5_21693, NM(104), t35376, SITE(22632)); t35376; });
}
Value share__21750 = ({ const Value t35377[] = {Value(share0_21742), Value(0.95), Value(dusk__21749)}; call(G.mix3_265, undefined, t35377, uint32_t(3)); }); Value land1_21751 = ({ const Value t35378[] = {land0_21748, element(({ const Value t35379[] = {Value(Jmax(num(element(landL_21746, 0.0)), (0.8 * G_2_21745))), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35379, uint32_t(3)); }), 0.0), Value(dusk__21749)}; call(G.mix3_265, undefined, t35378, uint32_t(3)); }); Value b__21752 = ({ const Value t35380[] = {Value(b0_21740), Value(Jmax(0.05, ({ double t35383 = ({ Value t35382 = element(({ const Value t35381[] = {Value(G_2_21745), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35381, uint32_t(3)); }), 0.0); (num(t35382) - ((1.0 - num(share__21750)) * num(land1_21751))); }); (t35383 / (num(share__21750) * REF_21744)); }))), Value(dusk__21749)}; call(G.mix3_265, undefined, t35380, uint32_t(3)); }); Value kSky_21753 = ((dusk__21749 > 0.0) ? ({ const Value t35384[] = {kSky0_21738, ({ const Value t35385[] = {Value((0.38 * num(element(round__21713, 1.0)))), Value((0.38 * num(element(round__21713, 2.0)))), Value(1.0)}; call(G.tintOf_2591, undefined, t35385, uint32_t(3)); }), Value((0.8 * dusk__21749))}; call(G.lerp3_2613, undefined, t35384, uint32_t(3)); }) : kSky0_21738);
double f0_21754 = f2252((direct_21732 * Jmax(0.0, std::sin((num(el2_21657) * D11_21654)))), sL_21733); double f1_21755 = f2252((direct_21732 * 0.8), (sL_21733 * 0.5)); Value warm16_21756 = ({ const Value t35386[] = {kSky_21753, kSun_21735, Value(Jmax((f0_21754 * 0.85), (((0.6 * num(({ const Value t35387[] = {el2_21657, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35387, uint32_t(3)); }))) * cw_21727) * clearSun_21731)))}; call(G.lerp3_2613, undefined, t35386, uint32_t(3)); }); Value lit8_21757 = ({ const Value t35388[] = {kSky_21753, kSun_21735, Value(f1_21755)}; call(G.lerp3_2613, undefined, t35388, uint32_t(3)); }); Value cool_21758 = kSky_21753;
double lowly_21759 = (1.0 - num(({ const Value t35389[] = {el2_21657, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35389, uint32_t(3)); }))); Value bare6_21760 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21762 = f2254(warm16_21756, 1.0, b__21752, bare6_21760); Value M1_21763 = f2254(lit8_21757, (1.0 + ((0.22 * f1_21755) * lowly_21759)), b__21752, bare6_21760); Value M22_21764 = f2254(cool_21758, (1.0 - ((0.16 * f1_21755) * lowly_21759)), b__21752, bare6_21760); Value land3_21765 = get(L5_21693, NM(104), SITE(22633));

(void)({ const Value t35390 = Value(function(w2256, "", 1, {M0_21762, Value(grey2_21741), land3_21765, dusty2_21743, share__21750}, 2)); set(L5_21693, NM(193), t35390, SITE(22634)); t35390; });
(void)({ const Value t35391 = Value(function(w2257, "", 1, {M1_21763, Value(grey2_21741), land3_21765, dusty2_21743, share__21750}, 2)); set(L5_21693, NM(66), t35391, SITE(22635)); t35391; });
(void)({ const Value t35392 = Value(function(w2258, "", 1, {M22_21764, Value(grey2_21741), land3_21765, dusty2_21743, share__21750}, 2)); set(L5_21693, NM(239), t35392, SITE(22636)); t35392; });
(void)({ const double t35396 = ({ double t35395 = ((clearSun_21731 * lowW_21700) * num(({ const Value t35393[] = {el2_21657, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35393, uint32_t(3)); }))); (t35395 * (1.0 - num(({ const Value t35394[] = {el2_21657, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35394, uint32_t(3)); })))); }); set(L5_21693, NM(1447), Value(t35396), SITE(22637)); t35396; });
(void)({ const Value t35397 = Value(function(w2259, "", 1, {L5_21693}, 2)); set(L5_21693, NM(624), t35397, SITE(22638)); t35397; });
Value S03_21767 = listed({({ const Value t35398[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35399[] = {el2_21657, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35399, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35398, uint32_t(3)); }), Value((num(({ const Value t35400[] = {element(sunG_21683, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35400, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35401[] = {element(sunG_21683, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35401, uint32_t(3)); })) * 0.95))});
{
double w_21904 = ({ double t35406 = ({ Value t35404 = ({ const Value t35402[] = {el2_21657, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35402, uint32_t(3)); }); (num(t35404) * (1.0 - num(({ const Value t35403[] = {el2_21657, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35403, uint32_t(3)); })))); }); (t35406 * (1.0 - num(({ const Value t35405[] = {sand3_21664, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35405, uint32_t(3)); })))); }); Value u_21905 = ({ const Value t35407[] = {el2_21657, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35407, uint32_t(3)); }); double hu_21906 = (num(({ const Value t35408[] = {Value(36.0), Value(84.0), u_21905}; call(G.mix3_265, undefined, t35408, uint32_t(3)); })) * D11_21654); Value C7_21907 = ({ const Value t35409[] = {Value(0.185), Value(0.105), u_21905}; call(G.mix3_265, undefined, t35409, uint32_t(3)); });
(void)({ const Value t35415 = ({ const Value t35410[] = {Value((num(({ const Value t35411[] = {element(S03_21767, 0.0), ({ const Value t35412[] = {Value(0.7), Value(0.92), u_21905}; call(G.mix3_265, undefined, t35412, uint32_t(3)); }), Value(w_21904)}; call(G.mix3_265, undefined, t35411, uint32_t(3)); })) - (0.1 * fog_21673))), Value((num(({ const Value t35413[] = {element(S03_21767, 1.0), Value((num(C7_21907) * std::cos(hu_21906))), Value(w_21904)}; call(G.mix3_265, undefined, t35413, uint32_t(3)); })) * (1.0 - (0.7 * fog_21673)))), Value((num(({ const Value t35414[] = {element(S03_21767, 2.0), Value((num(C7_21907) * std::sin(hu_21906))), Value(w_21904)}; call(G.mix3_265, undefined, t35414, uint32_t(3)); })) * (1.0 - (0.7 * fog_21673))))}; call(G.rgb7_2590, undefined, t35410, uint32_t(3)); }); set(L5_21693, NM(349), t35415, SITE(22639)); t35415; });
}
(void)({ const Value t35419 = ({ const Value t35416 = L5_21693; ({ const Value t35417[] = {Value(std::tan(num(({ const Value t35418[] = {az_21661, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35418, uint32_t(3)); })))), Value(1.2)}; invoke(t35416, NM(544), SITE(22640), t35417, uint32_t(2)); }); }); set(L5_21693, NM(470), t35419, SITE(22641)); t35419; });
(void)({ const double t35420 = ((low9_21674 * (1.0 - (0.8 * num(deck4_21695)))) * (1.0 - (0.6 * fog_21673))); set(L5_21693, NM(1439), Value(t35420), SITE(22642)); t35420; });
double free4_21768 = (1.0 - (num(({ const Value t35421[] = {cloud3_21662, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35421, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21696))));
(void)({ const Value t35428 = listed({Value((({ Value t35424 = ({ const Value t35422[] = {el2_21657, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35422, uint32_t(3)); }); (num(t35424) * (1.0 - num(({ const Value t35423[] = {el2_21657, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35423, uint32_t(3)); })))); }) * free4_21768)), Value((({ Value t35427 = ({ const Value t35425[] = {el2_21657, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35425, uint32_t(3)); }); (num(t35427) * (1.0 - num(({ const Value t35426[] = {el2_21657, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35426, uint32_t(3)); })))); }) * free4_21768))}); set(L5_21693, NM(1326), t35428, SITE(22643)); t35428; });
(void)({ const Value t35429 = Value(function(w2260, "", 3, {one11_21724, own__21722, sun9_21685, sun2_21684, L5_21693, az_21661, angle_21655, el2_21657, Value(fog_21673), deck4_21695, rain2_21663, Value(low9_21674), Value(cw_21727), mood_21702, half6_21658, Value(D11_21654)}, 2)); set(L5_21693, NM(551), t35429, SITE(22644)); t35429; });
{
double hu_21929 = (num(({ Value t35432 = ({ const Value t35430[] = {Value(4.0), Value(58.0), ({ const Value t35431[] = {el2_21657, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35431, uint32_t(3)); })}; call(G.mix3_265, undefined, t35430, uint32_t(3)); }); add(t35432, Value((6.0 * num(mood_21702)))); })) * D11_21654); double C7_21930 = (0.085 + (0.02 * num(({ const Value t35433[] = {el2_21657, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35433, uint32_t(3)); }))));
(void)({ const Value t35436 = ({ const Value t35434[] = {Value((0.74 - (0.06 * num(({ const Value t35435[] = {Value((-num(el2_21657))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35435, uint32_t(3)); }))))), Value((C7_21930 * std::cos(hu_21929))), Value((C7_21930 * std::sin(hu_21929)))}; call(G.rgb7_2590, undefined, t35434, uint32_t(3)); }); set(L5_21693, NM(876), t35436, SITE(22645)); t35436; });
(void)({ const double t35442 = (({ double t35441 = ({ Value t35439 = ({ const Value t35437[] = {el2_21657, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35437, uint32_t(3)); }); (num(t35439) * (1.0 - num(({ const Value t35438[] = {el2_21657, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35438, uint32_t(3)); })))); }); (t35441 * (1.0 - (num(({ const Value t35440[] = {cloud3_21662, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35440, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21696))))); }) * (1.0 - fog_21673)); set(L5_21693, NM(875), Value(t35442), SITE(22646)); t35442; });
}
{
double e_21931 = (Jmax(num(el2_21657), 1.2) * D11_21654); double len3_21932 = Jmin(16.0, (1.0 / std::tan(e_21931)));
(void)({ const Value t35444 = made(SHAPE(418), {Value(((-std::sin(num(az_21661))) * len3_21932)), Value(((-std::cos(num(az_21661))) * len3_21932)), Value(len3_21932), ({ const Value t35443[] = {Value((0.35 + (0.03 * num(el2_21657))))}; call(G.clamp4_264, undefined, t35443, uint32_t(1)); })}); set(L5_21693, NM(234), t35444, SITE(22647)); t35444; });
(void)({ const double t35446 = (((clearSun_21731 * low9_21674) * num(({ const Value t35445[] = {el2_21657, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35445, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21661)))))); set(L5_21693, NM(68), Value(t35446), SITE(22648)); t35446; });
(void)({ const double t35447 = std::sin(num(az_21661)); set(L5_21693, NM(271), Value(t35447), SITE(22649)); t35447; });
(void)({ const double t35449 = (clearSun_21731 * num(({ const Value t35448[] = {el2_21657, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35448, uint32_t(3)); }))); set(L5_21693, NM(513), Value(t35449), SITE(22650)); t35449; });
}
(void)({ const double t35450 = f1_21755; set(L5_21693, NM(1448), Value(t35450), SITE(22651)); t35450; });
(void)({ const double t35451 = Jmod((Jmod(num(t_21659), 24.0) + 24.0), 24.0); set(L5_21693, NM(633), Value(t35451), SITE(22652)); t35451; });
(void)({ const Value t35452 = Value(function(w2261, "", 2, {L5_21693}, 2)); set(L5_21693, NM(154), t35452, SITE(22653)); t35452; });
(void)({ const Value t35453 = Value(function(w2262, "", 1, {L5_21693}, 2)); set(L5_21693, NM(220), t35453, SITE(22654)); t35453; });
(void)({ const Value t35454 = Value(function(w2263, "", 1, {L5_21693}, 2)); set(L5_21693, NM(503), t35454, SITE(22655)); t35454; });
if (truthy(({ Value t35456; t35456 = ({ const Value t35457 = bend4_21656; if (t35457.none()) goto L35455; get(t35457, NM(1449), SITE(22656)); }); L35455: t35456; }))) {
(void)({ const Value t35458 = bend4_21656; ({ const Value t35459[] = {L5_21693, q2_21653}; invoke(t35458, NM(1449), SITE(22657), t35459, uint32_t(2)); }); });
}
return L5_21693;
}
// put7 81033
Value f2255(Value o_21894, Value M7_21895, double grey2_21741, Value land3_21765, Value dusty2_21743, Value share__21750) { Globals& G = *now_; 
double g_21896 = (num(({ Value t35536 = ({ Value t35535 = element(o_21894, 0.0); add(t35535, element(o_21894, 1.0)); }); add(t35536, element(o_21894, 2.0)); })) / 3.0); double r4_21897 = ({ Value t35538 = ({ const Value t35537[] = {element(o_21894, 0.0), Value(g_21896), Value(grey2_21741)}; call(G.mix3_265, undefined, t35537, uint32_t(3)); }); (num(t35538) * num(element(M7_21895, 0.0))); }); double e_21898 = ({ Value t35540 = ({ const Value t35539[] = {element(o_21894, 1.0), Value(g_21896), Value(grey2_21741)}; call(G.mix3_265, undefined, t35539, uint32_t(3)); }); (num(t35540) * num(element(M7_21895, 1.0))); }); double b_21899 = ({ Value t35542 = ({ const Value t35541[] = {element(o_21894, 2.0), Value(g_21896), Value(grey2_21741)}; call(G.mix3_265, undefined, t35541, uint32_t(3)); }); (num(t35542) * num(element(M7_21895, 2.0))); });
return listed({({ const Value t35543[] = {element(land3_21765, 0.0), (truthy(dusty2_21743) ? ({ const Value t35544[] = {Value(r4_21897), Value((g_21896 * 0.8)), Value((num(dusty2_21743) * 0.5))}; call(G.mix3_265, undefined, t35544, uint32_t(3)); }) : Value(r4_21897)), share__21750}; call(G.mix3_265, undefined, t35543, uint32_t(3)); }), ({ const Value t35545[] = {element(land3_21765, 1.0), (truthy(dusty2_21743) ? ({ const Value t35546[] = {Value(e_21898), Value((g_21896 * 0.62)), Value((num(dusty2_21743) * 0.5))}; call(G.mix3_265, undefined, t35546, uint32_t(3)); }) : Value(e_21898)), share__21750}; call(G.mix3_265, undefined, t35545, uint32_t(3)); }), ({ const Value t35547[] = {element(land3_21765, 2.0), (truthy(dusty2_21743) ? ({ const Value t35548[] = {Value(b_21899), Value((g_21896 * 0.4)), Value((num(dusty2_21743) * 0.5))}; call(G.mix3_265, undefined, t35548, uint32_t(3)); }) : Value(b_21899)), share__21750}; call(G.mix3_265, undefined, t35547, uint32_t(3)); })});
}
// pooled 82818
Value f2302(Value t_22662, bool close3_22663, Box* LIT6_22330, Box* c2_22187, Box* dz_22200, Box* f3_22208, Box* PX_22223, Box* PY_22224, Box* yh_22220, Box* carX_22218, Box* near14_22339, Box* X0_22323, Box* X1_22324, Box* L5_22245, Box* s2_22210, Box* H0_22217, Box* doy_22234, Value world_22189, Box* now5_22270, Box* RG_22201) { 
if (less(LIT6_22330->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22664 = get(c2_22187->v, NM(468), SITE(24256));
(void)f2639(t_22662, Value(function(w2303, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(close3_22663), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2)), near14_22339, X0_22323, X1_22324, LIT6_22330, L5_22245, doy_22234, world_22189, now5_22270, RG_22201);
(void)({ const Value t37834 = old3_22664; set(c2_22187->v, NM(468), t37834, SITE(24257)); t37834; });
return undefined;
}
// function 83748
Value w2353(const Call& c) { (void)c;     Value many4_23096 = c[0]; 
return made(SHAPE(3), {many4_23096});
}
// function 84482
Value w2426(const Call& c) { (void)c;   const double k2_23595 = num(c.fn->held_()[0]);  Value w2_23596 = c[0]; Value T7_23597 = c[1]; 
return (less(T7_23597, Value(72.0), 0) ? element(get(w2_23596, NM(66), SITE(25337)), k2_23595) : element(({ const Value t39859 = w2_23596; Value t39858 = get(t39859, NM(99), SITE(25338)); if (!truthy(t39858)) { t39858 = listed({({ Arr* t39860 = array(2); spread(t39860, element(get(w2_23596, NM(66), SITE(25340)), 0.0)); spread(t39860, element(get(w2_23596, NM(67), SITE(25341)), 0.0)); Value{t39860}; }), ({ Arr* t39861 = array(2); spread(t39861, element(get(w2_23596, NM(66), SITE(25342)), 1.0)); spread(t39861, element(get(w2_23596, NM(67), SITE(25343)), 1.0)); Value{t39861}; })}); set(t39859, NM(99), t39858, SITE(25339)); } t39858; }), k2_23595));
}
// slab4 85981
Value f2526(Value X0__24301, Value X1__24302, double h0_24303, Value h1_24304, Value col_24305, double al_24306, Box* PX_22223, double TZ2_24242, Box* smear_22289, Box* k_22207, Box* PY_22224, Box* c2_22187, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value world_22189, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double x02_24307 = ({ Value t42005 = f2592(X0__24301, Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200); (num(t42005) - ((num(smear_22289->v) * num(k_22207->v)) * 0.35)); }); Value x12_24308 = ({ Value t42006 = f2592(X1__24302, Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200); add(t42006, Value(((num(smear_22289->v) * num(k_22207->v)) * 0.35))); }); double y_24309 = f2593(f2524(Value((num(add(X0__24301, X1__24302)) / 2.0)), world_22189), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200);
(void)({ Value t42011 = c2_22187->v; ({ const Value t42010 = ({ const Value t42007[] = {col_24305, Value(({ double t42009 = (al_24306 * ({ Value t42008 = f2592(X1__24302, Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200); (num(t42008) - num(f2592(X0__24301, Value(TZ2_24242), carX_22218, s2_22210, f3_22208, dz_22200))); })); (t42009 / Jpow(Jmax(0.01, (num(x12_24308) - x02_24307)), 1.0)); }))}; call(G.css2_2578, undefined, t42007, uint32_t(2)); }); set(t42011, NM(27), t42010, SITE(26579)); t42010; }); });
(void)({ const Value t42012 = c2_22187->v; ({ const Value t42013[] = {Value(x02_24307), Value((y_24309 - (num(h1_24304) * num(k_22207->v)))), Value((num(x12_24308) - x02_24307)), Value(((num(h1_24304) - h0_24303) * num(k_22207->v)))}; invoke(t42012, NM(46), SITE(26580), t42013, uint32_t(4)); }); });
return undefined;
}
// function 86737
Value w2582(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G23_24636 = num(c.fn->held_()[1]);  Value i_24746 = c[0]; 
return Value(({ double t43226 = std::fabs(({ double t43225 = (num(add(j_24739->v, Value(0.5))) * G23_24636); (t43225 - num(get(i_24746, NM(103), SITE(27328)))); })); less(Value(t43226), add(get(G.STOP_1423, NM(123), SITE(27329)), Value(G23_24636)), 0); }));
}
// Y 86966
double f2724(Value m3_25425, double base11_25391, Box* lo_25386, double span7_25390, Value h4_25373, Value air_25388) { 
return ((base11_25391 - 2.0) - ({ double t44142 = ((num(m3_25425) - num(lo_25386->v)) / span7_25390); (t44142 * (num(h4_25373) - (truthy(air_25388) ? 29.0 : 45.0))); }));
}
// camping 98924
Value f3015(Value K2_27331, Value X_27332, Value z_27333, Value i_27334, Value T6_27335) { Globals& G = *now_; 
Value P15_27336 = ({ const Value t48138[] = {K2_27331, X_27332, z_27333}; call(G.spot_3115, undefined, t48138, uint32_t(3)); }); Value Q6_27337 = Value(function(w3016, "Q6", 1, {K2_27331, X_27332, z_27333}, 2)); Value wood5_27338 = ({ const Value t48139 = T6_27335; ({ const Value t48140[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t48139, NM(204), SITE(30417), t48140, uint32_t(1)); }); }); bool big4_27339 = less(({ const Value t48141[] = {i_27334, Value(5.0)}; call(G.hash_268, undefined, t48141, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t48142 = add(X_27332, Value(9.0)); Value t48143 = add(z_27333, Value(1.5)); f3003(K2_27331, TX(2169), t48142, t48143, Value(7.0), i_27334, Value(function(w3017, "", 1, {T6_27335}, 2)), undefined, undefined); });
(void)({ const Value t48144 = K2_27331; ({ const Value t48145[] = {made(SHAPE(521), {(big4_27339 ? TX(2170) : TX(2171)), X_27332, Value(1.0), Value(0.0), Value(5.2), (big4_27339 ? TX(824) : TX(2172)), Value(0.0), Value(1.0), Value(true)}), z_27333, Value(function(w3018, "", 1, {z_27333, K2_27331}, 2))}; invoke(t48144, NM(1604), SITE(30418), t48145, uint32_t(3)); }); });
(void)({ const Value t48146 = P15_27336; ({ const Value t48147[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t48148 = T6_27335; ({ const Value t48149[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t48148, NM(204), SITE(30419), t48149, uint32_t(1)); }); })}; invoke(t48146, NM(487), SITE(30420), t48147, uint32_t(2)); }); });
(void)({ const Value t48150 = P15_27336; ({ const Value t48151[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27338, Value(1.3)}; invoke(t48150, NM(210), SITE(30421), t48151, uint32_t(3)); }); });
for (Walk t48152(listed({Value((-3.9)), Value((-2.9))})); t48152.next();) { Value a2_27344 = t48152.now();
(void)({ const Value t48153 = P15_27336; ({ const Value t48154[] = {listed({listed({listed({Value((num(a2_27344) - 0.25)), Value(0.0)}), listed({add(a2_27344, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27344) - 0.3)), Value(0.5)}), listed({Value((num(a2_27344) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27344, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27344) - 0.22)), Value(0.46)})})}), get(T6_27335, NM(190), SITE(30422)), Value(1.1)}; invoke(t48153, NM(210), SITE(30423), t48154, uint32_t(3)); }); });
}
Value nite_27340 = ({ const Value t48155[] = {K2_27331, i_27334}; call(G.lamp4_3105, undefined, t48155, uint32_t(2)); });
(void)({ const Value t48156[] = {K2_27331, nite_27340, Value(function(w3019, "", 0, {K2_27331, P15_27336, X_27332, z_27333, i_27334}, 2))}; call(G.show_3106, undefined, t48156, uint32_t(3)); });
(void)({ const Value t48157[] = {K2_27331, Value((1.0 - num(nite_27340))), Value(function(w3020, "", 0, {K2_27331, X_27332, z_27333, i_27334}, 2))}; call(G.show_3106, undefined, t48157, uint32_t(3)); });
(void)({ Q6_27337; undefined; });
return undefined;
}
// function 101836
Value w3148(const Call& c) { (void)c;   const Value c2_28328 = c.fn->held_()[0];  Value p_28357 = c[0]; Value i_28358 = c[1]; 
return ({ const Value t50280 = c2_28328; const Value t50281 = element(t50280, (truthy(i_28358) ? TX(257) : TX(258))); ({ const Value t50282[] = {element(p_28357, 0.0), element(p_28357, 1.0)}; call(t50281, t50280, t50282, uint32_t(2)); }); });
}
// function 103369
Value w3165(const Call& c) { (void)c;     Value e_28502 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28502) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28502) * 0.2))), Value(1.24)})});
}
// flush2 112190
Value f3353(Box* l_30269, Value run9_30268, Box* what_30270) { 
if (less(lengthOf(l_30269->v, SITE(33979)), Value(1.0), 1)) {
(void)({ const Value t54342 = run9_30268; ({ const Value t54343[] = {listed({what_30270->v, l_30269->v})}; invoke(t54342, NM(2), SITE(33980), t54343, uint32_t(1)); }); });
}
(void)(l_30269->v = Value(array()));
return undefined;
}
// t 117442
Value f3468(Value q2_31249, Value K2_31237) { 
return ({ const Value t56667 = K2_31237; ({ const Value t56668[] = {({ const Value t56669 = K2_31237; ({ const Value t56670[] = {({ const Value t56671 = get(K2_31237, NM(207), SITE(35406)); ({ const Value t56672[] = {q2_31249}; invoke(t56671, NM(193), SITE(35407), t56672, uint32_t(1)); }); }), get(get(K2_31237, NM(207), SITE(35408)), NM(104), SITE(35409)), Value(0.1)}; invoke(t56669, NM(480), SITE(35410), t56670, uint32_t(3)); }); })}; invoke(t56667, NM(479), SITE(35411), t56668, uint32_t(1)); }); });
}
// function 117717
Value w3498(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31328 = c.fn->held_()[0]; const double X_31404 = num(c.fn->held_()[1]); const double z_31406 = num(c.fn->held_()[2]); const double sd_31407 = num(c.fn->held_()[3]); const Value seen4_31326 = c.fn->held_()[4]; const Value K2_31316 = c.fn->held_()[5]; const Value Q6_31317 = c.fn->held_()[6];   
return f3483(TX(2300), Value(X_31404), Value(z_31406), Value(3.0), Value(3.0), Value(Jmod(sd_31407, 3.0)), G.KIOSK_3729, seen4_31326, K2_31316, Q6_31317);
}
// function 117738
Value w3501(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31326 = c.fn->held_()[0]; const double X_31404 = num(c.fn->held_()[1]); const Value thing2_31328 = c.fn->held_()[2]; const Value r4_31403 = c.fn->held_()[3]; const Value busy3_31323 = c.fn->held_()[4]; const Value K2_31316 = c.fn->held_()[5]; const Value i_31402 = c.fn->held_()[6]; const Value Q6_31317 = c.fn->held_()[7];   
if (!f3480(Value(X_31404), Value(43.0), undefined, K2_31316, Q6_31317)) {
return undefined;
}
(void)f3483(TX(2021), Value(X_31404), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3731, seen4_31326, K2_31316, Q6_31317);
if (less(({ const Value t57099[] = {Value(21.0)}; call(r4_31403, undefined, t57099, uint32_t(1)); }), busy3_31323, 0)) {
(void)f3465(K2_31316, Value((X_31404 - 0.4)), Value(42.9), ({ Obj* t57100 = object(4); copyInto(t57100, f3462(Value(std::floor((num(({ const Value t57101[] = {Value(22.0)}; call(r4_31403, undefined, t57101, uint32_t(1)); })) * 1000000.0))))); t57100->put(NM(361), ({ Value t57103 = listed({TX(1324), TX(1467), TX(1468), TX(1324)}); element(t57103, double(i32((num(({ const Value t57102[] = {Value(23.0)}; call(r4_31403, undefined, t57102, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57100->put(NM(370), Value(1.0)); t57100->put(NM(80), i_31402); Value{t57100}; }), MISSING);
}
if (({ Value t57105 = ({ const Value t57104[] = {Value(24.0)}; call(r4_31403, undefined, t57104, uint32_t(1)); }); less(t57105, Value((num(busy3_31323) * 0.5)), 0); })) {
(void)f3465(K2_31316, Value((X_31404 + 0.5)), Value(42.9), ({ Obj* t57106 = object(4); copyInto(t57106, f3462(Value(std::floor((num(({ const Value t57107[] = {Value(25.0)}; call(r4_31403, undefined, t57107, uint32_t(1)); })) * 1000000.0))))); t57106->put(NM(361), TX(1468)); t57106->put(NM(370), Value((-1.0))); t57106->put(NM(80), add(i_31402, Value(4.0))); Value{t57106}; }), MISSING);
}
return undefined;
}
// r4 118724
Value f3609(double n3_32121, Value Q6_32110, Box* i_32115) { Globals& G = *now_; 
return ({ const Value t58878[] = {get(Q6_32110, NM(516), SITE(36722)), Value((7800.0 + n3_32121)), i_32115->v}; call(G.hash_268, undefined, t58878, uint32_t(3)); });
}
// stands 119858
Value f3690(Value K2_32730, Value w_32731) { Globals& G = *now_; 
double m3_32732 = ({ Value t60117 = get(K2_32730, NM(116), SITE(37446)); (num(t60117) / num(({ Value t60116 = get(w_32731, NM(522), SITE(37447)); add(t60116, get(K2_32730, NM(517), SITE(37448))); }))); }); Value x_32733 = ({ const Value t60118 = K2_32730; ({ const Value t60119[] = {get(w_32731, NM(481), SITE(37449)), get(w_32731, NM(522), SITE(37450))}; invoke(t60118, NM(523), SITE(37451), t60119, uint32_t(2)); }); });
if ((less(x_32733, Value((num(get(get(K2_32730, NM(488), SITE(37452)), NM(7), SITE(37453))) - 20.0)), 0) || less(x_32733, add(get(K2_32730, NM(526), SITE(37454)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32731, NM(896), SITE(37455)))) {
(void)({ Value t60126 = ({ const Value t60120 = K2_32730; ({ const Value t60121[] = {add(({ const Value t60122 = get(K2_32730, NM(515), SITE(37456)); ({ const Value t60123[] = {get(w_32731, NM(481), SITE(37457))}; invoke(t60122, NM(42), SITE(37458), t60123, uint32_t(1)); }); }), Value(0.22)), get(w_32731, NM(522), SITE(37459))}; invoke(t60120, NM(524), SITE(37460), t60121, uint32_t(2)); }); }); f3715(K2_32730, x_32733, t60126, m3_32732, made(SHAPE(594), {get(w_32731, NM(80), SITE(37461)), get(w_32731, NM(370), SITE(37462)), get(w_32731, NM(361), SITE(37463)), ({ const Value t60124 = K2_32730; ({ const Value t60125[] = {G.BLACK18_3776, Value(0.55)}; invoke(t60124, NM(479), SITE(37464), t60125, uint32_t(2)); }); }), Value(function(w3691, "tone", 1, {K2_32730}, 2))})); });
} else {
(void)({ Value t60128 = get(w_32731, NM(481), SITE(37465)); Value t60129 = get(w_32731, NM(522), SITE(37466)); f3465(K2_32730, t60128, t60129, ({ Obj* t60127 = object(7); copyInto(t60127, f3462(get(w_32731, NM(80), SITE(37467)))); copyInto(t60127, (truthy(get(w_32731, NM(583), SITE(37468))) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t60127, (truthy(get(w_32731, NM(281), SITE(37469))) ? made(SHAPE(596), {Value(4.0), TX(2379), TX(1780)}) : Value(0.0))); t60127->put(NM(370), get(w_32731, NM(370), SITE(37470))); t60127->put(NM(361), get(w_32731, NM(361), SITE(37471))); t60127->put(NM(80), Value(Jmod(num(get(w_32731, NM(80), SITE(37472))), 97.0))); t60127->put(NM(323), Value(0.8)); Value{t60127}; }), 0.22); });
}
return undefined;
}
// function 123769
Value w3884(const Call& c) { (void)c;     Value v_34179 = c[0]; 
return Value((num(v_34179) * 0.8));
}
// ok2 123905
bool f3903(Value X_34309, Value K2_34286) { Globals& G = *now_; 
return equal(({ Value t63766; t63766 = ({ const Value t63768 = ({ const Value t63767[] = {K2_34286, X_34309}; call(G.lookAt2_3985, undefined, t63767, uint32_t(2)); }); if (t63768.none()) goto L63765; get(t63768, NM(256), SITE(39458)); }); L63765: t63766; }), TX(2394));
}
// function 124220
Value w3938(const Call& c) { (void)c;     Value q2_34539 = c[0]; 
return Value((num(({ const Value t64212 = ({ const Value t64211 = get(q2_34539, NM(1703), SITE(39748)); truthy(t64211) ? t64211 : get(q2_34539, NM(1765), SITE(39749)); }); truthy(t64212) ? t64212 : Value(0.0); })) * 0.7));
}
// gamehall 124911
Value f3987(Value K2_34920, Value i_34921, Value T6_34922) { Globals& G = *now_; 
Value P15_34923 = ({ const Value t65348[] = {K2_34920, T6_34922}; call(G.at10_4036, undefined, t65348, uint32_t(2)); }); const Value t65349 = K2_34920; needObject(t65349); Value L5_34924 = get(t65349, NM(207), SITE(40211)); Value f3_34925 = ({ const Value t65350[] = {K2_34920}; call(G.near6_3195, undefined, t65350, uint32_t(1)); }); Value s2_34926 = get(i_34921, NM(516), SITE(40212)); Value q2_34927 = ({ Value t65352 = G.BAND_3915; element(t65352, ({ const Value t65351[] = {s2_34926, Value(7.0)}; call(G.mod2_3982, undefined, t65351, uint32_t(2)); })); }); Value q22_34928 = ({ Value t65354 = G.BAND_3915; element(t65354, ({ const Value t65353[] = {add(s2_34926, Value(3.0)), Value(7.0)}; call(G.mod2_3982, undefined, t65353, uint32_t(2)); })); });
(void)({ const Value t65355 = P15_34923; ({ const Value t65356[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65357[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34925, undefined, t65357, uint32_t(1)); })}; invoke(t65355, NM(488), SITE(40213), t65356, uint32_t(5)); }); });
(void)({ const Value t65358 = P15_34923; ({ const Value t65359[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65360[] = {K2_34920, q2_34927, Value(0.9)}; call(G.lit6_3930, undefined, t65360, uint32_t(3)); })}; invoke(t65358, NM(488), SITE(40214), t65359, uint32_t(5)); }); });
(void)({ const Value t65361 = P15_34923; ({ const Value t65362[] = {TX(2525), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65363 = K2_34920; ({ const Value t65364[] = {G.WHITE25_3908, Value(0.97)}; invoke(t65363, NM(479), SITE(40215), t65364, uint32_t(2)); }); })}; invoke(t65361, NM(39), SITE(40216), t65362, uint32_t(5)); }); });
(void)({ const Value t65365 = P15_34923; ({ const Value t65366[] = {({ Value t65368 = listed({TX(2484), TX(2526), TX(2527)}); element(t65368, ({ const Value t65367[] = {s2_34926, Value(3.0)}; call(G.mod2_3982, undefined, t65367, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65369 = K2_34920; ({ const Value t65370[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65369, NM(479), SITE(40217), t65370, uint32_t(2)); }); })}; invoke(t65365, NM(39), SITE(40218), t65366, uint32_t(5)); }); });
(void)({ const Value t65371 = P15_34923; ({ const Value t65372[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65373 = K2_34920; ({ const Value t65374[] = {({ const Value t65375 = K2_34920; ({ const Value t65376[] = {({ const Value t65377 = L5_34924; ({ const Value t65378[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65377, NM(193), SITE(40219), t65378, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65379[] = {K2_34920}; call(G.eve3_3928, undefined, t65379, uint32_t(1)); })))))}; invoke(t65375, NM(480), SITE(40220), t65376, uint32_t(3)); }); })}; invoke(t65373, NM(479), SITE(40221), t65374, uint32_t(1)); }); })}; invoke(t65371, NM(488), SITE(40222), t65372, uint32_t(5)); }); });
(void)({ const Value t65380 = P15_34923; ({ const Value t65381[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65382[] = {K2_34920, q22_34928, Value(0.7)}; call(G.lit6_3930, undefined, t65382, uint32_t(3)); })}; invoke(t65380, NM(488), SITE(40223), t65381, uint32_t(5)); }); });
Value l_34929 = Value(array());
{ double e_34931 = 0.0;
for (; (e_34931 <= 26.0); (e_34931 = (e_34931 + 1.0))) {
(void)({ const Value t65384 = l_34929; ({ const Value t65385[] = {listed({Value(((-19.0) + ((e_34931 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65384, NM(2), SITE(40224), t65385, uint32_t(1)); }); });
} }
(void)({ const Value t65386[] = {K2_34920, P15_34923, l_34929, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65387[] = {K2_34920}; call(G.eve3_3928, undefined, t65387, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3258, undefined, t65386, uint32_t(6)); });
Value l2_34930 = Value(array());
{ double e_34932 = 0.0;
for (; (e_34932 <= 14.0); (e_34932 = (e_34932 + 1.0))) {
(void)({ const Value t65389 = l2_34930; ({ const Value t65390[] = {listed({Value(((-8.0) + ((e_34932 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65389, NM(2), SITE(40225), t65390, uint32_t(1)); }); });
} }
(void)({ const Value t65391[] = {K2_34920, P15_34923, l2_34930, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65392[] = {K2_34920}; call(G.eve3_3928, undefined, t65392, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3258, undefined, t65391, uint32_t(6)); });
(void)({ const Value t65393[] = {K2_34920, P15_34923, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34927}; call(G.pole2_4042, undefined, t65393, uint32_t(8)); });
(void)({ const Value t65394[] = {K2_34920, P15_34923, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(647), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3934, undefined, t65394, uint32_t(9)); });
(void)({ const Value t65395[] = {K2_34920, P15_34923, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2528), q22_34928}; call(G.plate5_3934, undefined, t65395, uint32_t(8)); });
{ double e_34933 = 0.0;
for (; (e_34933 < 5.0); (e_34933 = (e_34933 + 1.0))) {
if (less(({ const Value t65397 = T6_34922; ({ const Value t65398[] = {Value((10.0 + e_34933))}; invoke(t65397, NM(61), SITE(40226), t65398, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65399[] = {K2_34920, Value(({ double t65400 = (num(get(i_34921, NM(103), SITE(40227))) - 15.0); (t65400 + (e_34933 * 6.4)); })), Value((num(get(i_34921, NM(522), SITE(40228))) - 4.0)), ({ Value t65402 = listed({TX(2439), TX(2440), TX(139), TX(2442), TX(137)}); element(t65402, ({ const Value t65401[] = {add(s2_34926, Value((e_34933 * 3.0))), Value(5.0)}; call(G.mod2_3982, undefined, t65401, uint32_t(2)); })); }), Value((truthy(double(i32(e_34933) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34926, Value(e_34933))}; call(G.park3_4039, undefined, t65399, uint32_t(6)); });
}
} }
return undefined;
}
Value w3987(const Call& c) { (void)c;  return Value(f3987(c[0], c[1], c[2])); }
// banks 129568
Value f4078(Value sc_35717, Value L5_35718, Value out10_35719, double S03_35720, Value len3_35721, Value free4_35722) { Globals& G = *now_; 
if (!truthy(({ Value t67133 = G.PLOTS_4187; element(t67133, get(get(get(sc_35717, NM(4), SITE(41181)), NM(104), SITE(41182)), NM(80), SITE(41183))); }))) {
return undefined;
}
Value col_35723 = ({ const Value t67134 = sc_35717; ({ const Value t67135[] = {f1178(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t67134, NM(512), SITE(41184), t67135, uint32_t(1)); }); }); Value low9_35724 = f1178(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t67136(listed({Value((-1.0)), Value(1.0)})); t67136.next();) { Value side8_35725 = t67136.now();
{

{ double n3_35737 = 8.0;
for (; (n3_35737 <= 11.0); (n3_35737 = (n3_35737 + 1.0))) {
{
Value z0_35738 = ({ const Value t67140 = ({ Value t67138 = G.Z4_4184; element(t67138, (n3_35737 + 1.0)); }); !t67140.none() ? t67140 : Value(Jmax(40.5, num(add(({ const Value t67139[] = {get(sc_35717, NM(4), SITE(41185)), Value((S03_35720 + (num(len3_35721) / 2.0))), side8_35725}; call(G.tarAt_1495, undefined, t67139, uint32_t(3)); }), Value(4.5))))); }); Value z1_35739 = ({ Value t67141 = G.Z4_4184; element(t67141, n3_35737); }); bool front7_35740 = (n3_35737 == 11.0);
if (((num(z1_35739) - num(z0_35738)) < 4.0)) {
continue;
}
Value last4_35741 = null;
{ double X_35742 = (S03_35720 + 5.0);
for (; ({ double t67143 = X_35742; less(Value(t67143), add(Value(S03_35720), len3_35721), 0); }); (void)(X_35742 = (X_35742 + 10.0))) {
{
Value r4_35743 = ({ double t67144 = X_35742; f4050(sc_35717, Value(t67144), Value(n3_35737), side8_35725); });
if ((!truthy(r4_35743) || !truthy(({ const Value t67145[] = {Value(X_35742), Value(4.0)}; call(free4_35722, undefined, t67145, uint32_t(2)); })))) {
{
(void)(last4_35741 = null);
continue;
}
}
{
Value a2_35744 = f4079(Value((X_35742 - 5.0)), z1_35739, sc_35717, out10_35719, side8_35725); Value b_35745 = f4079(Value((X_35742 + 5.0)), z1_35739, sc_35717, out10_35719, side8_35725);
if (truthy(({ const Value t67148 = ({ const Value t67146 = a2_35744; !truthy(t67146) ? t67146 : b_35745; }); !truthy(t67148) ? t67148 : Value((std::fabs(({ Value t67147 = get(a2_35744, NM(140), SITE(41186)); (num(t67147) - num(get(b_35745, NM(140), SITE(41187)))); })) < 3.0)); }))) {
{
(void)({ const Value t67149 = L5_35718; ({ const Value t67150[] = {({ const Value t67151 = a2_35744; ({ const Value t67152[] = {Value((num(get(a2_35744, NM(140), SITE(41188))) - 0.1)), Value((-0.5))}; invoke(t67151, NM(472), SITE(41189), t67152, uint32_t(2)); }); }), ({ const Value t67153 = b_35745; ({ const Value t67154[] = {Value((num(get(b_35745, NM(140), SITE(41190))) - 0.1)), Value((-0.5))}; invoke(t67153, NM(472), SITE(41191), t67154, uint32_t(2)); }); }), ({ const Value t67155 = b_35745; ({ const Value t67156[] = {add(get(b_35745, NM(140), SITE(41192)), Value(0.34)), Value(0.0)}; invoke(t67155, NM(472), SITE(41193), t67156, uint32_t(2)); }); }), ({ const Value t67157 = a2_35744; ({ const Value t67158[] = {add(get(a2_35744, NM(140), SITE(41194)), Value(0.34)), Value(0.0)}; invoke(t67157, NM(472), SITE(41195), t67158, uint32_t(2)); }); }), col_35723, Value(0.0)}; invoke(t67149, NM(767), SITE(41196), t67150, uint32_t(6)); }); });
(void)({ const Value t67159 = L5_35718; ({ const Value t67160[] = {({ const Value t67161 = a2_35744; ({ const Value t67162[] = {add(get(a2_35744, NM(140), SITE(41197)), Value(0.34)), Value(0.0)}; invoke(t67161, NM(472), SITE(41198), t67162, uint32_t(2)); }); }), ({ const Value t67163 = b_35745; ({ const Value t67164[] = {add(get(b_35745, NM(140), SITE(41199)), Value(0.34)), Value(0.0)}; invoke(t67163, NM(472), SITE(41200), t67164, uint32_t(2)); }); }), ({ const Value t67165 = b_35745; ({ const Value t67166[] = {Value((num(get(b_35745, NM(140), SITE(41201))) - 0.1)), Value(0.5)}; invoke(t67165, NM(472), SITE(41202), t67166, uint32_t(2)); }); }), ({ const Value t67167 = a2_35744; ({ const Value t67168[] = {Value((num(get(a2_35744, NM(140), SITE(41203))) - 0.1)), Value(0.5)}; invoke(t67167, NM(472), SITE(41204), t67168, uint32_t(2)); }); }), low9_35724, Value(0.0)}; invoke(t67159, NM(767), SITE(41205), t67160, uint32_t(6)); }); });
}
}
}
if (front7_35740) {
{
Value g_35746 = get(({ const Value t67169 = sc_35717; ({ const Value t67170[] = {Value(X_35742), Value((num(z0_35738) - 2.0)), Value(0.0), side8_35725}; invoke(t67169, NM(1792), SITE(41206), t67170, uint32_t(4)); }); }), NM(186), SITE(41207)); Value col2_35747 = ({ const Value t67171 = sc_35717; ({ const Value t67172[] = {({ const Value t67173 = g_35746; ({ const Value t67174[] = {Value(function(w4081, "", 1, {}, 2))}; invoke(t67173, NM(16), SITE(41208), t67174, uint32_t(1)); }); })}; invoke(t67171, NM(512), SITE(41209), t67172, uint32_t(1)); }); }); Value low10_35748 = ({ const Value t67175 = g_35746; ({ const Value t67176[] = {Value(function(w4082, "", 1, {}, 2))}; invoke(t67175, NM(16), SITE(41210), t67176, uint32_t(1)); }); }); Value a2_35749 = f4079(Value((X_35742 - 5.0)), z0_35738, sc_35717, out10_35719, side8_35725); Value b_35750 = f4079(Value((X_35742 + 5.0)), z0_35738, sc_35717, out10_35719, side8_35725);
if (truthy(({ const Value t67179 = ({ const Value t67177 = a2_35749; !truthy(t67177) ? t67177 : b_35750; }); !truthy(t67179) ? t67179 : Value((std::fabs(({ Value t67178 = get(a2_35749, NM(140), SITE(41211)); (num(t67178) - num(get(b_35750, NM(140), SITE(41212)))); })) < 3.0)); }))) {
{
(void)({ const Value t67180 = L5_35718; ({ const Value t67181[] = {({ const Value t67182 = a2_35749; ({ const Value t67183[] = {Value((num(get(a2_35749, NM(140), SITE(41213))) - 0.1)), Value((-0.5))}; invoke(t67182, NM(472), SITE(41214), t67183, uint32_t(2)); }); }), ({ const Value t67184 = b_35750; ({ const Value t67185[] = {Value((num(get(b_35750, NM(140), SITE(41215))) - 0.1)), Value((-0.5))}; invoke(t67184, NM(472), SITE(41216), t67185, uint32_t(2)); }); }), ({ const Value t67186 = b_35750; ({ const Value t67187[] = {add(get(b_35750, NM(140), SITE(41217)), Value(0.24)), Value(0.0)}; invoke(t67186, NM(472), SITE(41218), t67187, uint32_t(2)); }); }), ({ const Value t67188 = a2_35749; ({ const Value t67189[] = {add(get(a2_35749, NM(140), SITE(41219)), Value(0.24)), Value(0.0)}; invoke(t67188, NM(472), SITE(41220), t67189, uint32_t(2)); }); }), col2_35747, Value(0.0)}; invoke(t67180, NM(767), SITE(41221), t67181, uint32_t(6)); }); });
(void)({ const Value t67190 = L5_35718; ({ const Value t67191[] = {({ const Value t67192 = a2_35749; ({ const Value t67193[] = {add(get(a2_35749, NM(140), SITE(41222)), Value(0.24)), Value(0.0)}; invoke(t67192, NM(472), SITE(41223), t67193, uint32_t(2)); }); }), ({ const Value t67194 = b_35750; ({ const Value t67195[] = {add(get(b_35750, NM(140), SITE(41224)), Value(0.24)), Value(0.0)}; invoke(t67194, NM(472), SITE(41225), t67195, uint32_t(2)); }); }), ({ const Value t67196 = b_35750; ({ const Value t67197[] = {Value((num(get(b_35750, NM(140), SITE(41226))) - 0.1)), Value(0.5)}; invoke(t67196, NM(472), SITE(41227), t67197, uint32_t(2)); }); }), ({ const Value t67198 = a2_35749; ({ const Value t67199[] = {Value((num(get(a2_35749, NM(140), SITE(41228))) - 0.1)), Value(0.5)}; invoke(t67198, NM(472), SITE(41229), t67199, uint32_t(2)); }); }), low10_35748, Value(0.0)}; invoke(t67190, NM(767), SITE(41230), t67191, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35741, null) && ({ Value t67200 = last4_35741; !equal(t67200, element(r4_35743, 2.0)); }))) {
{
Value G23_35753 = element(r4_35743, 2.0); double M7_35754 = 3.0;
{ double j_35755 = 0.0;
for (; (j_35755 < M7_35754); (j_35755 = (j_35755 + 1.0))) {
{
Value za_35756 = ({ const Value t67202[] = {z0_35738, z1_35739, Value((j_35755 / M7_35754))}; call(G.mix3_265, undefined, t67202, uint32_t(3)); }); Value zb_35757 = ({ const Value t67203[] = {z0_35738, z1_35739, Value(((j_35755 + 1.0) / M7_35754))}; call(G.mix3_265, undefined, t67203, uint32_t(3)); }); Value a2_35758 = f4079(Value((num(G23_35753) - 0.5)), za_35756, sc_35717, out10_35719, side8_35725); Value a22_35759 = f4079(add(G23_35753, Value(0.5)), za_35756, sc_35717, out10_35719, side8_35725); Value b_35760 = f4079(Value((num(G23_35753) - 0.5)), zb_35757, sc_35717, out10_35719, side8_35725); Value b2_35761 = f4079(add(G23_35753, Value(0.5)), zb_35757, sc_35717, out10_35719, side8_35725);
if (((((!truthy(a2_35758) || !truthy(b_35760)) || !truthy(a22_35759)) || !truthy(b2_35761)) || (std::fabs(({ Value t67204 = get(a2_35758, NM(140), SITE(41231)); (num(t67204) - num(get(b_35760, NM(140), SITE(41232)))); })) > 4.0))) {
continue;
}
(void)({ const Value t67205 = L5_35718; ({ const Value t67206[] = {({ const Value t67207 = a2_35758; ({ const Value t67208[] = {add(get(a2_35758, NM(140), SITE(41233)), Value(0.3)), Value(0.0)}; invoke(t67207, NM(472), SITE(41234), t67208, uint32_t(2)); }); }), ({ const Value t67209 = a22_35759; ({ const Value t67210[] = {add(get(a2_35758, NM(140), SITE(41235)), Value(0.3)), Value(0.0)}; invoke(t67209, NM(472), SITE(41236), t67210, uint32_t(2)); }); }), ({ const Value t67211 = b2_35761; ({ const Value t67212[] = {add(get(b_35760, NM(140), SITE(41237)), Value(0.3)), Value(0.0)}; invoke(t67211, NM(472), SITE(41238), t67212, uint32_t(2)); }); }), ({ const Value t67213 = b_35760; ({ const Value t67214[] = {add(get(b_35760, NM(140), SITE(41239)), Value(0.3)), Value(0.0)}; invoke(t67213, NM(472), SITE(41240), t67214, uint32_t(2)); }); }), col_35723, Value(0.0)}; invoke(t67205, NM(767), SITE(41241), t67206, uint32_t(6)); }); });
Value u_35762 = f4079(Value((num(G23_35753) - 0.5)), za_35756, sc_35717, out10_35719, side8_35725); Value v_35763 = f4079(Value((num(G23_35753) - 0.5)), zb_35757, sc_35717, out10_35719, side8_35725);
(void)({ const Value t67215 = L5_35718; ({ const Value t67216[] = {({ const Value t67217 = u_35762; ({ const Value t67218[] = {Value((num(get(a2_35758, NM(140), SITE(41242))) - 0.1)), Value(0.0)}; invoke(t67217, NM(472), SITE(41243), t67218, uint32_t(2)); }); }), ({ const Value t67219 = u_35762; ({ const Value t67220[] = {add(get(a2_35758, NM(140), SITE(41244)), Value(0.3)), Value(0.0)}; invoke(t67219, NM(472), SITE(41245), t67220, uint32_t(2)); }); }), ({ const Value t67221 = v_35763; ({ const Value t67222[] = {add(get(b_35760, NM(140), SITE(41246)), Value(0.3)), Value(0.0)}; invoke(t67221, NM(472), SITE(41247), t67222, uint32_t(2)); }); }), ({ const Value t67223 = v_35763; ({ const Value t67224[] = {Value((num(get(b_35760, NM(140), SITE(41248))) - 0.1)), Value(0.0)}; invoke(t67223, NM(472), SITE(41249), t67224, uint32_t(2)); }); }), low9_35724, Value(0.0)}; invoke(t67215, NM(767), SITE(41250), t67216, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35741 = element(r4_35743, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 130056
Value w4135(const Call& c) { (void)c;     Value e_36220 = c[0]; 
return get(get(e_36220, NM(1204), SITE(41773)), NM(259), SITE(41774));
}
// function 130212
Value w4189(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36368 = c[0]; 
return ({ const Value t68280[] = {sc_36286, get(e_36368, NM(1204), SITE(42064))}; call(G.A__4232, undefined, t68280, uint32_t(2)); });
}
// p 130913
Value w4326(const Call& c) { (void)c;   const Value p_37371 = c.fn->held_()[0]; const Value v_37374 = c.fn->held_()[1]; const Value out10_37353 = c.fn->held_()[2];  Value y_37376 = c[0]; 
return listed({({ Value t69994 = get(p_37371, NM(7), SITE(43285)); add(t69994, element(v_37374, 0.0)); }), Value((num(y_37376) - num(get(out10_37353, NM(8), SITE(43286))))), ({ Value t69995 = get(p_37371, NM(522), SITE(43287)); add(t69995, element(v_37374, 1.0)); })});
}
// run9 131556
Value f4367(double x02_37747, double x12_37748, Value m3_37743, Value tar5_37738, Value i_37737, Value up6_37742, Value L5_37736, Value a2_37741, double H7_37744, Value c2_37745) { Globals& G = *now_; 
double N8_37749 = Jmax(1.0, Jround(((x12_37748 - x02_37747) / 13.0)));
{ double n3_37750 = 0.0;
for (; (n3_37750 < N8_37749); (n3_37750 = (n3_37750 + 1.0))) {
{
Value p_37751 = ({ const Value t70441[] = {Value(x02_37747), Value(x12_37748), Value((n3_37750 / N8_37749))}; call(G.mix3_265, undefined, t70441, uint32_t(3)); }); Value q2_37752 = ({ const Value t70442[] = {Value(x02_37747), Value(x12_37748), Value(((n3_37750 + 1.0) / N8_37749))}; call(G.mix3_265, undefined, t70442, uint32_t(3)); }); Value s2_37753 = add(m3_37743, p_37751); Value t_37754 = add(m3_37743, q2_37752); Value o_37755 = add(({ const Value t70443[] = {i_37737, s2_37753}; call(tar5_37738, undefined, t70443, uint32_t(2)); }), Value(2.05)); Value r4_37756 = add(({ const Value t70444[] = {i_37737, t_37754}; call(tar5_37738, undefined, t70444, uint32_t(2)); }), Value(2.05)); double k_37757 = (truthy(double(i32(n3_37750) & i32(1.0))) ? 1.0 : 0.965); double f3_37758 = (({ Value t70447 = ({ const Value t70445[] = {s2_37753, add(o_37755, Value(0.2))}; call(up6_37742, undefined, t70445, uint32_t(2)); }); Jmin(Jmin(num(t70447), num(({ const Value t70446[] = {t_37754, add(r4_37756, Value(0.2))}; call(up6_37742, undefined, t70446, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70448 = L5_37736; ({ const Value t70449[] = {({ const Value t70450[] = {s2_37753, o_37755, Value((-0.02))}; call(a2_37741, undefined, t70450, uint32_t(3)); }), ({ const Value t70451[] = {t_37754, r4_37756, Value((-0.02))}; call(a2_37741, undefined, t70451, uint32_t(3)); }), ({ const Value t70452[] = {t_37754, r4_37756, Value(H7_37744)}; call(a2_37741, undefined, t70452, uint32_t(3)); }), ({ const Value t70453[] = {s2_37753, o_37755, Value(H7_37744)}; call(a2_37741, undefined, t70453, uint32_t(3)); }), ({ const Value t70454[] = {c2_37745, Value((0.9 * k_37757))}; call(G.dim7_4295, undefined, t70454, uint32_t(2)); }), Value(3.0)}; invoke(t70448, NM(767), SITE(43579), t70449, uint32_t(6)); }); });
(void)({ const Value t70455 = L5_37736; ({ const Value t70456[] = {({ const Value t70457[] = {t_37754, add(r4_37756, Value(0.18)), Value(f3_37758)}; call(a2_37741, undefined, t70457, uint32_t(3)); }), ({ const Value t70458[] = {s2_37753, add(o_37755, Value(0.18)), Value(f3_37758)}; call(a2_37741, undefined, t70458, uint32_t(3)); }), ({ const Value t70459[] = {s2_37753, add(o_37755, Value(0.18)), Value(H7_37744)}; call(a2_37741, undefined, t70459, uint32_t(3)); }), ({ const Value t70460[] = {t_37754, add(r4_37756, Value(0.18)), Value(H7_37744)}; call(a2_37741, undefined, t70460, uint32_t(3)); }), ({ const Value t70461[] = {c2_37745, Value((0.8 * k_37757))}; call(G.dim7_4295, undefined, t70461, uint32_t(2)); }), Value(3.0)}; invoke(t70455, NM(767), SITE(43580), t70456, uint32_t(6)); }); });
(void)({ const Value t70462 = L5_37736; ({ const Value t70463[] = {({ const Value t70464[] = {s2_37753, Value((num(o_37755) - 0.04)), Value(H7_37744)}; call(a2_37741, undefined, t70464, uint32_t(3)); }), ({ const Value t70465[] = {t_37754, Value((num(r4_37756) - 0.04)), Value(H7_37744)}; call(a2_37741, undefined, t70465, uint32_t(3)); }), ({ const Value t70466[] = {t_37754, add(r4_37756, Value(0.22)), Value(H7_37744)}; call(a2_37741, undefined, t70466, uint32_t(3)); }), ({ const Value t70467[] = {s2_37753, add(o_37755, Value(0.22)), Value(H7_37744)}; call(a2_37741, undefined, t70467, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70462, NM(767), SITE(43581), t70463, uint32_t(6)); }); });
if (!truthy(n3_37750)) {
(void)({ const Value t70468 = L5_37736; ({ const Value t70469[] = {({ const Value t70470[] = {s2_37753, o_37755, Value(f3_37758)}; call(a2_37741, undefined, t70470, uint32_t(3)); }), ({ const Value t70471[] = {s2_37753, add(o_37755, Value(0.18)), Value(f3_37758)}; call(a2_37741, undefined, t70471, uint32_t(3)); }), ({ const Value t70472[] = {s2_37753, add(o_37755, Value(0.18)), Value(H7_37744)}; call(a2_37741, undefined, t70472, uint32_t(3)); }), ({ const Value t70473[] = {s2_37753, o_37755, Value(H7_37744)}; call(a2_37741, undefined, t70473, uint32_t(3)); }), c2_37745, Value(3.0)}; invoke(t70468, NM(767), SITE(43582), t70469, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 135280
Value w4524(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38992 = c.fn->held_()[0];   
return ({ const Value t72385[] = {element(get(m3_38992, NM(116), SITE(44398)), 0.0)}; call(G.seamOn_4425, undefined, t72385, uint32_t(1)); });
}
// bb 137966
double f4631(Value y_39814, Box* B14_39785, Box* D11_39786, Value o_39800, Value r5_39794, Value rise_39801, Value rear2_39803) { Globals& G = *now_; 
return ({ Value t74162 = add(add(B14_39785->v, D11_39786->v), o_39800); (num(t74162) - (num(({ const Value t74161[] = {Value(((num(y_39814) - num(get(r5_39794, NM(368), SITE(45881)))) / num(rise_39801)))}; call(G.clamp4_264, undefined, t74161, uint32_t(1)); })) * num(rear2_39803))); });
}
Value w4631(const Call& c) { (void)c; Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39800 = c.fn->held_()[2]; const Value r5_39794 = c.fn->held_()[3]; const Value rise_39801 = c.fn->held_()[4]; const Value rear2_39803 = c.fn->held_()[5]; return Value(f4631(c[0], B14_39785, D11_39786, o_39800, r5_39794, rise_39801, rear2_39803)); }
// function 139010
Value w4791(const Call& c) { (void)c;   const Value c2_40720 = c.fn->held_()[0];  Value q2_40736 = c[0]; Value i_40737 = c[1]; 
return ({ const Value t75476 = c2_40720; const Value t75477 = element(t75476, (truthy(i_40737) ? TX(257) : TX(258))); ({ const Value t75478[] = {element(q2_40736, 0.0), element(q2_40736, 1.0)}; call(t75477, t75476, t75478, uint32_t(2)); }); });
}
// P15 139488
Value f4805(double a2_40844, double b_40845, double h0_40846, double h1_40847, Value c2_40848, double z_40849, Value K2_40831, Value x_40841, Value e_40842) { if (missing(z_40849)) z_40849 = 0.0; 
return ({ const Value t75696 = K2_40831; ({ const Value t75697[] = {add(x_40841, Value(a2_40844)), add(x_40841, Value(b_40845)), Value(h0_40846), Value(h1_40847), Value((num(e_40842) - z_40849)), c2_40848}; invoke(t75696, NM(568), SITE(47108), t75697, uint32_t(6)); }); });
}
// heading 139841
Value w4825(const Call& c) { (void)c;   const Value a0_40956 = c.fn->held_()[0];   
return a0_40956;
}
// dim15 140153
Value f4868(Value q2_41230, double f3_41231) { 
return ({ const Value t76470 = q2_41230; ({ const Value t76471[] = {Value(function(w4869, "", 1, {Value(f3_41231)}, 2))}; invoke(t76470, NM(16), SITE(47500), t76471, uint32_t(1)); }); });
}
// function 140153
Value w4869(const Call& c) { (void)c;   const double f3_41231 = num(c.fn->held_()[0]);  Value v_41232 = c[0]; 
return Value((num(v_41232) * f3_41231));
}
// gates 140452
Value f4904(Value sc_41471, Value L5_41472, Value out10_41473) { Globals& G = *now_; 
Value w_41474 = get(sc_41471, NM(4), SITE(47866)); Value g_41475 = get(w_41474, NM(1933), SITE(47867)); Value a2_41476 = get(out10_41473, NM(103), SITE(47868)); Value b_41477 = add(a2_41476, get(out10_41473, NM(85), SITE(47869)));
if (((less(b_41477, Value(({ Value t76944 = get(g_41475, NM(103), SITE(47870)); (num(t76944) - G.SPAN5_4643); })), 0) || less(a2_41476, ({ Value t76945 = get(g_41475, NM(101), SITE(47871)); add(t76945, Value(G.SPAN5_4643)); }), 1)) || (less(a2_41476, ({ Value t76946 = get(g_41475, NM(103), SITE(47872)); add(t76946, Value(G.SPAN5_4643)); }), 1) && less(b_41477, Value(({ Value t76947 = get(g_41475, NM(101), SITE(47873)); (num(t76947) - G.SPAN5_4643); })), 0)))) {
return undefined;
}
Value cache2_41478 = construct(global(NM(653), SITE(47874)), nullptr, uint32_t(0)); bool moon3_41483 = equal(get(get(w_41474, NM(104), SITE(47875)), NM(80), SITE(47876)), TX(191));





if (f4908(get(g_41475, NM(103), SITE(47877)), a2_41476, b_41477)) {
{
Value q2_41563 = f4900(w_41474, g_41475, get(g_41475, NM(103), SITE(47878)));
(void)({ double t76948 = (num(get(g_41475, NM(103), SITE(47879))) - 0.15); Value t76949 = add(get(g_41475, NM(103), SITE(47880)), Value(0.15)); Value t76950 = add(get(q2_41563, NM(117), SITE(47881)), Value(0.1)); f4912(Value(t76948), t76949, t76950, Value((num(get(q2_41563, NM(61), SITE(47882))) - 0.1)), undefined, MISSING, sc_41471, L5_41472, out10_41473, cache2_41478); });
}
}
{ double n3_41564 = 0.0;
for (; ({ double t76952 = n3_41564; (t76952 < G.PLACES5_4659); }); (n3_41564 = (n3_41564 + 1.0))) {
{
double X_41565 = ({ double t76955 = ({ Value t76953 = get(g_41475, NM(103), SITE(47883)); (num(t76953) - G.FRONT3_4660); }); (t76955 - ({ Value t76954 = get(g_41475, NM(1502), SITE(47884)); (num(t76954) * double(i32(n3_41564) >> (u32(1.0) & 31))); })); }); double o_41566 = (truthy(double(i32(n3_41564) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4908(Value(X_41565), a2_41476, b_41477)) {
continue;
}
(void)f4912(Value((X_41565 - 0.14)), Value(X_41565), Value((o_41566 - 1.15)), Value((o_41566 + 1.15)), undefined, MISSING, sc_41471, L5_41472, out10_41473, cache2_41478);
for (Walk t76956(listed({Value((-1.15)), Value(1.03)})); t76956.next();) { Value e_41567 = t76956.now();
(void)({ Value t76957 = add(Value(o_41566), e_41567); f4912(Value((X_41565 - 1.1)), Value((X_41565 - 0.14)), t76957, add(add(Value(o_41566), e_41567), Value(0.12)), undefined, MISSING, sc_41471, L5_41472, out10_41473, cache2_41478); });
}
}
} }
if (f4908(({ Value t76958 = get(g_41475, NM(103), SITE(47885)); add(t76958, Value(G.AHEAD2_4642)); }), a2_41476, b_41477)) {
{
Value X_41568 = ({ Value t76959 = get(g_41475, NM(103), SITE(47886)); add(t76959, Value(G.AHEAD2_4642)); }); Value q2_41569 = f4900(w_41474, g_41475, X_41568); Value m3_41570 = get(q2_41569, NM(58), SITE(47887));
(void)f4916(X_41568, q2_41569, L5_41472, sc_41471, cache2_41478, out10_41473);
(void)({ double t76960 = (num(X_41568) - 0.34); double t76961 = (num(X_41568) - 0.18); double t76962 = (num(m3_41570) - 1.62); Value t76963 = add(m3_41570, Value(1.62)); double t76964 = (G.LOW10_4651 - 0.16); double t76965 = (G.LOW10_4651 + 0.62); f4911(t76960, Value(t76961), t76962, t76963, t76964, t76965, G.DARK12_4645, Value(99.0), L5_41472, out10_41473, cache2_41478, sc_41471); });
for (Walk t76966(G.EYES2_4655); t76966.next();) { Value e_41571 = t76966.now();
{
(void)({ double t76967 = (num(X_41568) - 0.35); Value t76968 = add(m3_41570, e_41571); double t76969 = (G.LOW10_4651 + 0.23); double t76970 = (G.LAMP7_4653 + 0.035); f4914(t76967, t76968, t76969, t76970, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41472, out10_41473, cache2_41478, sc_41471); });
(void)({ double t76971 = (num(X_41568) - 0.36); Value t76972 = add(m3_41570, e_41571); double t76973 = (G.LOW10_4651 + 0.23); double t76974 = G.LAMP7_4653; f4914(t76971, t76972, t76973, t76974, G.OFF3_4650, L5_41472, out10_41473, cache2_41478, sc_41471); });
}
}
(void)f4917(X_41568, q2_41569, 5.0, listed({Value(0.06), Value(0.94)}), out10_41473, cache2_41478, sc_41471);
}
}
if (f4908(get(g_41475, NM(101), SITE(47888)), a2_41476, b_41477)) {
{
Value X_41572 = get(g_41475, NM(101), SITE(47889)); Value q2_41573 = f4900(w_41474, g_41475, X_41572); double n3_41574 = Jround((({ Value t76975 = get(q2_41573, NM(61), SITE(47890)); (num(t76975) - num(get(q2_41573, NM(117), SITE(47891)))); }) / 0.5)); double d_41575 = (({ Value t76976 = get(q2_41573, NM(61), SITE(47892)); (num(t76976) - num(get(q2_41573, NM(117), SITE(47893)))); }) / n3_41574);
{ double i_41578 = 0.0;
for (; (i_41578 < n3_41574); (i_41578 = (i_41578 + 1.0))) {
for (Walk t76978(listed({Value(0.0), Value(1.0)})); t76978.next();) { Value j_41579 = t76978.now();
(void)({ Value t76981 = add(X_41572, Value((num(j_41579) * 0.5))); Value t76982 = add(add(X_41572, Value((num(j_41579) * 0.5))), Value(0.5)); Value t76983 = ({ Value t76979 = get(q2_41573, NM(117), SITE(47894)); add(t76979, Value((i_41578 * d_41575))); }); Value t76984 = ({ Value t76980 = get(q2_41573, NM(117), SITE(47895)); add(t76980, Value(((i_41578 + 1.0) * d_41575))); }); f4912(t76981, t76982, t76983, t76984, (truthy(double(i32(num(add(Value(i_41578), j_41579))) & i32(1.0))) ? G.PAINT4_4648 : G.BLACK22_4647), MISSING, sc_41471, L5_41472, out10_41473, cache2_41478); });
}
} }
(void)f4916(X_41572, q2_41573, L5_41472, sc_41471, cache2_41478, out10_41473);
double N8_41576 = Jround((({ Value t76985 = get(q2_41573, NM(329), SITE(47896)); (num(t76985) - num(get(q2_41573, NM(207), SITE(47897)))); }) / 0.34)); double D11_41577 = (({ Value t76986 = get(q2_41573, NM(329), SITE(47898)); (num(t76986) - num(get(q2_41573, NM(207), SITE(47899)))); }) / N8_41576);
{ double i_41580 = 0.0;
for (; (i_41580 < N8_41576); (i_41580 = (i_41580 + 1.0))) {
{ double j_41581 = 0.0;
for (; (j_41581 < 3.0); (j_41581 = (j_41581 + 1.0))) {
(void)({ double t76994 = (num(X_41572) - 0.2); double t76995 = (num(X_41572) - 0.2); Value t76996 = ({ Value t76989 = get(q2_41573, NM(207), SITE(47900)); add(t76989, Value((i_41580 * D11_41577))); }); Value t76997 = ({ Value t76990 = get(q2_41573, NM(207), SITE(47901)); add(t76990, Value(((i_41580 + 1.0) * D11_41577))); }); double t76998 = ({ double t76991 = (G.LOW10_4651 - 0.08); (t76991 + (j_41581 * 0.34)); }); double t76999 = ({ double t76992 = (G.LOW10_4651 + 0.26); (t76992 + (j_41581 * 0.34)); }); f4909(Value(t76994), Value(t76995), t76996, t76997, Value(t76998), Value(t76999), (truthy(double(i32(({ double t76993 = i_41580; (t76993 + j_41581); })) & i32(1.0))) ? G.WHITE31_4646 : G.BLACK22_4647), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471); });
} }
} }
(void)({ double t77000 = (num(X_41572) - 0.2); Value t77001 = add(X_41572, Value(0.17)); Value t77002 = get(q2_41573, NM(207), SITE(47902)); Value t77003 = get(q2_41573, NM(329), SITE(47903)); double t77004 = (G.LOW10_4651 - 0.08); f4910(Value(t77000), t77001, t77002, t77003, t77004, G.DARK12_4645, MISSING, L5_41472, out10_41473, cache2_41478, sc_41471); });
(void)f4917(X_41572, q2_41573, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41473, cache2_41478, sc_41471);
}
}
if (truthy(get(g_41475, NM(629), SITE(47904)))) {
{
for (Walk t77005(listed({add(get(g_41475, NM(103), SITE(47905)), Value(45.0)), add(get(g_41475, NM(103), SITE(47906)), Value(420.0))})); t77005.next();) { Value X_41582 = t77005.now();
if (f4908(X_41582, a2_41476, b_41477)) {
{
Value q2_41583 = f4900(w_41474, g_41475, X_41582);
for (Walk t77006(listed({Value((num(get(q2_41583, NM(207), SITE(47907))) - 0.3)), add(get(q2_41583, NM(329), SITE(47908)), Value(0.3))})); t77006.next();) { Value o_41584 = t77006.now();
{

(void)({ double t77007 = (num(X_41582) - 0.035); Value t77008 = add(X_41582, Value(0.035)); double t77009 = (num(o_41584) - 0.035); Value t77010 = add(o_41584, Value(0.035)); double t77011 = f4913(X_41582, o_41584, sc_41471, cache2_41478, out10_41473); Value t77012 = G.STEEL9_4644; f4911(t77007, t77008, t77009, t77010, t77011, 2.1, t77012, get(q2_41583, NM(58), SITE(47909)), L5_41472, out10_41473, cache2_41478, sc_41471); });
(void)({ double t77013 = (num(X_41582) - 0.04); double t77014 = (num(X_41582) - 0.04); double t77015 = (num(o_41584) - 0.36); Value t77016 = add(o_41584, Value(0.36)); f4909(Value(t77013), Value(t77014), Value(t77015), t77016, Value(1.95), Value(2.67), G.BLUE3_4649, MISSING, L5_41472, out10_41473, cache2_41478, sc_41471); });
(void)({ const Value t77017 = L5_41472; ({ const Value t77018[] = {f4918((-0.06), (-0.04), X_41582, o_41584, out10_41473, cache2_41478, sc_41471), f4918(0.06, (-0.04), X_41582, o_41584, out10_41473, cache2_41478, sc_41471), f4918(0.06, 0.28, X_41582, o_41584, out10_41473, cache2_41478, sc_41471), f4918((-0.06), 0.28, X_41582, o_41584, out10_41473, cache2_41478, sc_41471), G.WHITE31_4646, Value(3.0)}; invoke(t77017, NM(767), SITE(47910), t77018, uint32_t(6)); }); });
(void)({ const Value t77019 = L5_41472; ({ const Value t77020[] = {f4918((-0.2), 0.24, X_41582, o_41584, out10_41473, cache2_41478, sc_41471), f4918(0.2, 0.24, X_41582, o_41584, out10_41473, cache2_41478, sc_41471), f4918(0.0, 0.48, X_41582, o_41584, out10_41473, cache2_41478, sc_41471), f4918(0.0, 0.48, X_41582, o_41584, out10_41473, cache2_41478, sc_41471), G.WHITE31_4646, Value(3.0)}; invoke(t77019, NM(767), SITE(47911), t77020, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41492 = f4901(w_41474, g_41475, get(sc_41471, NM(271), SITE(47912))); Value seats3_41493 = Value(array());
for (Walk t77021(get(C7_41492, NM(342), SITE(47913))); t77021.next();) { const Value t77022 = listOf(t77021.now()); Value X0_41591 = element(t77022, 0.0); Value X1_41592 = element(t77022, 1.0); Value o_41593 = element(t77022, 2.0);
{
if (!f4908(X0_41591, a2_41476, b_41477)) {
continue;
}
double y_41594 = f4919(X0_41591, o_41593, sc_41471, cache2_41478, out10_41473); double e_41595 = f4919(Value(Jmin(num(X1_41592), (num(b_41477) - 0.01))), o_41593, sc_41471, cache2_41478, out10_41473);
if ((!f4920(y_41594) || !f4920(e_41595))) {
continue;
}

(void)f4921(1.02, 0.05, G.STEEL9_4644, L5_41472, X0_41591, o_41593, y_41594, X1_41592, e_41595, out10_41473, cache2_41478, sc_41471);
(void)f4921(0.16, 0.04, f4907(G.STEEL9_4644, 0.8), L5_41472, X0_41591, o_41593, y_41594, X1_41592, e_41595, out10_41473, cache2_41478, sc_41471);
{ double i_41600 = 1.0;
for (; (i_41600 < 8.0); (i_41600 = (i_41600 + 1.0))) {
{
Value X_41601 = add(X0_41591, Value((({ double t77024 = i_41600; (t77024 * (num(X1_41592) - num(X0_41591))); }) / 8.0))); double v_41602 = (y_41594 + (((e_41595 - y_41594) * i_41600) / 8.0));
(void)({ Value t77025 = add(X_41601, Value(0.03)); f4909(X_41601, t77025, o_41593, o_41593, Value((v_41602 + 0.2)), Value((v_41602 + 1.02)), f4907(G.STEEL9_4644, 0.78), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471); });
}
} }
for (Walk t77026(listed({X0_41591, Value((num(X1_41592) - 0.05))})); t77026.next();) { Value X_41603 = t77026.now();
{
double v_41604 = (equal(X_41603, X0_41591) ? y_41594 : e_41595);
(void)({ Value t77027 = add(X_41603, Value(0.05)); f4909(X_41603, t77027, o_41593, o_41593, Value((v_41604 - 0.1)), Value((v_41604 + 1.07)), G.STEEL9_4644, MISSING, L5_41472, out10_41473, cache2_41478, sc_41471); });
}
}
}
}
for (Walk t77028(get(C7_41492, NM(1932), SITE(47914))); t77028.next();) { const Value t77029 = listOf(t77028.now()); Value X_41605 = element(t77029, 0.0); Value o_41606 = element(t77029, 1.0);
if (f4908(X_41605, a2_41476, b_41477)) {
{
double y_41607 = f4919(X_41605, o_41606, sc_41471, cache2_41478, out10_41473);
if (!f4920(y_41607)) {
continue;
}
double e_41608 = Jsign(num(o_41606)); double i_41609 = (num(o_41606) - (e_41608 * 0.5));
(void)({ double t77030 = (num(X_41605) - 0.06); Value t77031 = add(X_41605, Value(0.06)); double t77032 = (num(o_41606) - 0.06); Value t77033 = add(o_41606, Value(0.06)); double t77034 = G.MAST2_4654; f4911(t77030, t77031, t77032, t77033, (y_41607 - 0.2), t77034, G.STEEL9_4644, Value(0.0), L5_41472, out10_41473, cache2_41478, sc_41471); });
(void)({ double t77035 = (num(X_41605) - 0.5); Value t77036 = add(X_41605, Value(0.5)); double t77037 = (G.MAST2_4654 - 0.3); double t77038 = (G.MAST2_4654 + 0.1); f4911(t77035, t77036, (i_41609 - 0.12), Value((i_41609 + 0.12)), t77037, t77038, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41472, out10_41473, cache2_41478, sc_41471); });
(void)({ const Value t77041 = ({ const Value t77040 = out10_41473; Value t77039 = get(t77040, NM(197), SITE(47915)); if (!truthy(t77039)) { t77039 = Value(array()); set(t77040, NM(197), t77039, SITE(47916)); } t77039; }); ({ const Value t77042[] = {made(SHAPE(675), {f4906(X_41605, Value(i_41609), Value((G.MAST2_4654 - 0.1)), out10_41473, cache2_41478, sc_41471), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41608 > 0.0)))), f4906(X_41605, Value((num(o_41606) - (e_41608 * 4.6))), Value(0.05), out10_41473, cache2_41478, sc_41471)})}; invoke(t77041, NM(2), SITE(47917), t77042, uint32_t(1)); }); });
}
}
}
for (Walk t77043(get(C7_41492, NM(579), SITE(47918))); t77043.next();) { const Value t77044 = listOf(t77043.now()); Value X_41610 = element(t77044, 0.0); Value o_41611 = element(t77044, 1.0); Value who3_41612 = element(t77044, 2.0); Value die2_41613 = element(t77044, 3.0); Value h4_41614 = element(t77044, 4.0);
if (f4908(X_41610, a2_41476, b_41477)) {
{
double y_41615 = f4919(X_41610, o_41611, sc_41471, cache2_41478, out10_41473);
if (f4920(y_41615)) {
(void)({ const Value t77045 = seats3_41493; ({ const Value t77046[] = {listed({f4906(X_41610, o_41611, Value(y_41615), out10_41473, cache2_41478, sc_41471), who3_41612, die2_41613, h4_41614})}; invoke(t77045, NM(2), SITE(47919), t77046, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t77047 = lengthOf(seats3_41493, SITE(47920)); !truthy(t77047) ? t77047 : Value(!moon3_41483); }))) {
{
Value B14_41616 = ({ const Value t77048[] = {Value(((num(lengthOf(seats3_41493, SITE(47921))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47922)), t77048, uint32_t(1)); }); Value f3_41617 = ({ const Value t77049[] = {B14_41616}; construct(global(NM(205), SITE(47923)), t77049, uint32_t(1)); }); Value u_41618 = ({ const Value t77050[] = {B14_41616}; construct(global(NM(77), SITE(47924)), t77050, uint32_t(1)); });
double n3_41619 = 0.0;
for (Walk t77051(seats3_41493); t77051.next();) { const Value t77052 = listOf(t77051.now()); Value q2_41620 = element(t77052, 0.0); Value kind3_41621 = element(t77052, 1.0); Value die2_41622 = element(t77052, 2.0); Value h4_41623 = element(t77052, 3.0);
for (Walk t77053(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t77053.next();) { const Value t77054 = listOf(t77053.now()); Value x_41624 = element(t77054, 0.0); Value y_41625 = element(t77054, 1.0);
{
double i_41626 = (n3_41619 * 6.0); double j_41627 = ((n3_41619 * 24.0) + 20.0);
(void)({ const Value t77055 = element(q2_41620, 0.0); put(f3_41617, Value(i_41626), t77055); t77055; });
(void)({ const Value t77056 = element(q2_41620, 1.0); put(f3_41617, Value((i_41626 + 1.0)), t77056); t77056; });
(void)({ const Value t77057 = element(q2_41620, 2.0); put(f3_41617, Value((i_41626 + 2.0)), t77057); t77057; });
(void)({ const Value t77058 = x_41624; put(f3_41617, Value((i_41626 + 3.0)), t77058); t77058; });
(void)({ const Value t77059 = y_41625; put(f3_41617, Value((i_41626 + 4.0)), t77059); t77059; });
(void)({ const Value t77060 = kind3_41621; put(u_41618, Value(j_41627), t77060); t77060; });
(void)({ const double t77061 = (num(die2_41622) * 255.0); put(u_41618, Value((j_41627 + 1.0)), Value(t77061)); t77061; });
(void)({ const double t77062 = (num(h4_41623) * 255.0); put(u_41618, Value((j_41627 + 2.0)), Value(t77062)); t77062; });
(void)({ const double t77063 = 255.0; put(u_41618, Value((j_41627 + 3.0)), Value(t77063)); t77063; });
(n3_41619 = (n3_41619 + 1.0));
}
}
}
(void)({ const Value t77067 = ({ const Value t77064 = get(sc_41471, NM(537), SITE(47925)); ({ const Value t77065[] = {TX(27), ({ const Value t77066[] = {B14_41616}; construct(global(NM(77), SITE(47926)), t77066, uint32_t(1)); })}; invoke(t77064, NM(1890), SITE(47927), t77065, uint32_t(2)); }); }); set(out10_41473, NM(54), t77067, SITE(47928)); t77067; });
}
}
return undefined;
}
// function 144160
Value w5013(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42164 = c.fn->held_()[0]; const Value from4_42160 = c.fn->held_()[1]; const Value len3_42159 = c.fn->held_()[2]; const Value turn8_42168 = c.fn->held_()[3]; const Value W9_42156 = c.fn->held_()[4]; const double reach9_42167 = num(c.fn->held_()[5]); const Value X_42157 = c.fn->held_()[6];  Value y_42191 = c[0]; 
return Value(({ Value t77806 = f5011(y_42191, 1.0, from4_42160, len3_42159, corner5_42164, turn8_42168, W9_42156, reach9_42167, X_42157); Jmax(num(t77806), (truthy(corner5_42164) ? ({ Value t77805 = ({ const Value t77803[] = {corner5_42164, y_42191}; call(G.round12_4761, undefined, t77803, uint32_t(2)); }); (num(t77805) * num(({ const Value t77804 = get(corner5_42164, NM(725), SITE(48368)); !t77804.none() ? t77804 : element(element(get(corner5_42164, NM(81), SITE(48369)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 144167
Value w5019(const Call& c) { (void)c;     Value q2_42201 = c[0]; 
return Value(less(q2_42201, Value(0.0), 3));
}
// function 144408
Value w5072(const Call& c) { (void)c;   const Value k_42486 = c.fn->held_()[0];  Value h4_42489 = c[0]; 
return Value((((-num(h4_42489)) * 100.0) * num(k_42486)));
}
// fan2 145294
Value f5249(Value l_43533) { 
return ({ const Value t79913 = ({ const Value t79911 = l_43533; ({ const Value t79912[] = {Value(2.0)}; invoke(t79911, NM(74), SITE(49546), t79912, uint32_t(1)); }); }); ({ const Value t79914[] = {Value(function(w5250, "", 2, {l_43533}, 2))}; invoke(t79913, NM(206), SITE(49547), t79914, uint32_t(1)); }); });
}
// function 145318
Value w5259(const Call& c) { (void)c;   Box* topH_42607 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42570 = c.fn->held_()[1]; const Value m3_43564 = c.fn->held_()[2]; const Value liftH_42605 = c.fn->held_()[3]; const Value Ol_42578 = c.fn->held_()[4];  Value __43568 = c[0]; Value i_43569 = c[1]; 
return Value((num(f5257(((num(i_43569) * 5.0) + 0.5), topH_42607, len3_42570, m3_43564, liftH_42605, Ol_42578)) / 100.0));
}
// rearOf 148587
Value f5322(Value A3_44016, Value K2_44017, Value s2_44018, Value st6_44019) { Globals& G = *now_; 
Value w_44020 = get(A3_44016, NM(4), SITE(50022)); Value T6_44021 = get(get(A3_44016, NM(1195), SITE(50023)), NM(807), SITE(50024));
if (truthy(({ const Value t80669 = ({ const Value t80665 = get(w_44020, NM(457), SITE(50025)); truthy(t80665) ? t80665 : get(w_44020, NM(1903), SITE(50026)); }); truthy(t80669) ? t80669 : Value(!truthy(({ Value t80667; t80667 = ({ const Value t80668 = T6_44021; if (t80668.none()) goto L80666; get(t80668, NM(117), SITE(50027)); }); L80666: t80667; }))); }))) {
return null;
}
Value q2_44022 = ({ const Value t80670 = w_44020; ({ const Value t80671[] = {Value((num(s2_44018) - 6.0))}; invoke(t80670, NM(661), SITE(50028), t80671, uint32_t(1)); }); }); Value t_44023 = get(A3_44016, NM(1565), SITE(50029)); Value me_44024 = ({ const Value t80672 = t_44023; ({ const Value t80673[] = {s2_44018, Value(object())}; invoke(t80672, NM(81), SITE(50030), t80673, uint32_t(2)); }); }); double sn_44025 = std::sin(num(get(me_44024, NM(60), SITE(50031)))); double cs2_44026 = std::cos(num(get(me_44024, NM(60), SITE(50032)))); Value kind3_44027 = get(({ const Value t80674 = w_44020; ({ const Value t80675[] = {s2_44018, get(st6_44019, NM(174), SITE(50033))}; invoke(t80674, NM(81), SITE(50034), t80675, uint32_t(2)); }); }), NM(670), SITE(50035)); Value M7_44028 = f785(w_44020, s2_44018); double z_44029 = ({ Value t80680 = add(Value(30.0), ({ const Value t80676[] = {({ const Value t80677 = w_44020; ({ const Value t80678[] = {s2_44018}; invoke(t80677, NM(661), SITE(50036), t80678, uint32_t(1)); }); }), get(T6_44021, NM(143), SITE(50037))}; call(G.oursAt_297, undefined, t80676, uint32_t(2)); })); (num(t80680) - num(({ const Value t80679 = get(st6_44019, NM(442), SITE(50038)); truthy(t80679) ? t80679 : Value(0.0); }))); }); Value L5_44030 = get(K2_44017, NM(207), SITE(50039));
Value R6_44031 = G.out6_4955;
{ double i_44040 = 0.0;
for (; ({ double t80682 = i_44040; less(Value(t80682), lengthOf(G.AT3_4937, SITE(50040)), 0); }); (i_44040 = (i_44040 + 1.0))) {
{
Value p_44041 = ({ const Value t80683 = t_44023; ({ const Value t80684[] = {Value((num(s2_44018) - num(({ Value t80685 = G.AT3_4937; element(t80685, i_44040); })))), G.Q5_4939}; invoke(t80683, NM(81), SITE(50041), t80684, uint32_t(2)); }); }); double dx_44042 = ({ Value t80686 = get(p_44041, NM(7), SITE(50042)); (num(t80686) - num(get(me_44024, NM(7), SITE(50043)))); }); double dz_44043 = ({ Value t80687 = get(p_44041, NM(522), SITE(50044)); (num(t80687) - num(get(me_44024, NM(522), SITE(50045)))); });
(void)({ Value t80689 = get(R6_44031, NM(7), SITE(50046)); ({ const double t80688 = ((dx_44042 * cs2_44026) + (dz_44043 * sn_44025)); put(t80689, Value(i_44040), Value(t80688)); t80688; }); });
(void)({ Value t80692 = get(R6_44031, NM(8), SITE(50049)); double t80693 = i_44040; ({ const double t80691 = ({ Value t80690 = get(p_44041, NM(8), SITE(50047)); (num(t80690) - num(get(me_44024, NM(8), SITE(50048)))); }); put(t80692, Value(t80693), Value(t80691)); t80691; }); });
}
} }
Value b_44032 = get(R6_44031, NM(1070), SITE(50050));
(void)({ const double t80694 = 0.0; set(b_44032, NM(82), Value(t80694), SITE(50051)); t80694; });
double n3_44034 = std::floor(num(add(get(q2_44022, NM(126), SITE(50052)), Value(0.02)))); double m3_44035 = std::floor(num(add(get(q2_44022, NM(302), SITE(50053)), Value(0.02)))); double mid6_44036 = ({ double t80696 = ({ double t80695 = G.OURS_289; (t80695 + (G.LANE_288 * (n3_44034 - 1.0))); }); (t80696 + G.HALF5_4938); });
(void)f5323(Value((({ double t80697 = G.OURS_289; (t80697 - G.HALF5_4938); }) + 0.15)), 0.0, MISSING, b_44032, z_44029);
(void)f5323(Value((num(({ Value t80700 = ({ Value t80699 = ({ const Value t80698[] = {q2_44022}; call(G.base_295, undefined, t80698, uint32_t(1)); }); add(t80699, Value((G.LANE_288 * (m3_44035 - 1.0)))); }); add(t80700, Value(G.HALF5_4938)); })) - 0.15)), 0.0, MISSING, b_44032, z_44029);
{ double i_44047 = 1.0;
for (; (i_44047 < n3_44034); (i_44047 = (i_44047 + 1.0))) {
(void)f5323(Value(({ double t80704 = ({ double t80703 = G.OURS_289; (t80703 + ({ double t80702 = G.LANE_288; (t80702 * i_44047); })); }); (t80704 - G.HALF5_4938); })), 1.0, MISSING, b_44032, z_44029);
} }
{ double i_44048 = 1.0;
for (; (i_44048 < m3_44035); (i_44048 = (i_44048 + 1.0))) {
(void)f5323(Value(({ Value t80709 = ({ Value t80708 = ({ const Value t80706[] = {q2_44022}; call(G.base_295, undefined, t80706, uint32_t(1)); }); add(t80708, Value(({ double t80707 = G.LANE_288; (t80707 * i_44048); }))); }); (num(t80709) - G.HALF5_4938); })), 1.0, MISSING, b_44032, z_44029);
} }
if (less(get(q2_44022, NM(1430), SITE(50054)), Value(1.2), 1)) {
{
(void)f5323(Value((mid6_44036 - 0.1)), 0.0, MISSING, b_44032, z_44029);
(void)f5323(add(add(Value(mid6_44036), get(q2_44022, NM(1430), SITE(50055))), Value(0.1)), 0.0, MISSING, b_44032, z_44029);
}
} else {
(void)({ double t80710 = (mid6_44036 + (num(get(q2_44022, NM(1430), SITE(50056))) / 2.0)); f5323(Value(t80710), (((n3_44034 > 1.0) || less(get(q2_44022, NM(1430), SITE(50057)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_44032, z_44029); });
}
(void)({ Value t80713 = get(R6_44031, NM(762), SITE(50058)); ({ const double t80712 = (z_44029 - num(({ const Value t80711[] = {q2_44022}; call(G.nearOf_298, undefined, t80711, uint32_t(1)); }))); put(t80713, Value(0.0), Value(t80712)); t80712; }); });
(void)({ Value t80716 = get(R6_44031, NM(762), SITE(50059)); ({ const double t80715 = (z_44029 - num(({ const Value t80714[] = {q2_44022}; call(G.farOf_299, undefined, t80714, uint32_t(1)); }))); put(t80716, Value(1.0), Value(t80715)); t80715; }); });
(void)({ const double t80718 = std::fabs(num(({ const Value t80717 = get(st6_44019, NM(296), SITE(50060)); truthy(t80717) ? t80717 : Value(0.0); }))); set(R6_44031, NM(296), Value(t80718), SITE(50061)); t80718; });
(void)({ const Value t80719 = s2_44018; set(R6_44031, NM(103), t80719, SITE(50062)); t80719; });
(void)({ const Value t80720 = ((n3_44034 > 1.0) ? get(M7_44028, NM(753), SITE(50063)) : get(M7_44028, NM(58), SITE(50064))); set(R6_44031, NM(1170), t80720, SITE(50065)); t80720; });
(void)({ const double t80721 = (truthy(get(A3_44016, NM(12), SITE(50066))) ? (-1.0) : 1.0); set(R6_44031, NM(1520), Value(t80721), SITE(50067)); t80721; });
(void)({ const Value t80723 = ({ const Value t80722 = get(L5_44030, NM(65), SITE(50068)); truthy(t80722) ? t80722 : Value(0.0); }); set(R6_44031, NM(65), t80723, SITE(50069)); t80723; });
(void)({ const Value t80726 = (less(get(K2_44017, NM(559), SITE(50071)), Value(0.5), 1) ? null : ({ const Value t80724 = L5_44030; ({ const Value t80725[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80724, NM(193), SITE(50070), t80725, uint32_t(1)); }); })); set(R6_44031, NM(193), t80726, SITE(50072)); t80726; });
(void)({ Value t80727 = get(get(A3_44016, NM(1195), SITE(50073)), NM(271), SITE(50074)); f5312(A3_44016, st6_44019, s2_44018, t80727, get(R6_44031, NM(1224), SITE(50075))); });
(void)({ const Value t80729 = ({ const Value t80728[] = {w_44020, s2_44018, A3_44016}; call(G.beside6_4954, undefined, t80728, uint32_t(3)); }); set(R6_44031, NM(1633), t80729, SITE(50076)); t80729; });
Value by3_44037 = get(R6_44031, NM(1633), SITE(50077));
(void)({ const Value t80733 = (truthy(({ const Value t80732 = get(by3_44037, NM(1206), SITE(50080)); !truthy(t80732) ? t80732 : lengthOf(get(by3_44037, NM(454), SITE(50081)), SITE(50082)); })) ? ({ const Value t80730 = get(by3_44037, NM(1206), SITE(50078)); ({ const Value t80731[] = {Value(function(w5324, "", 1, {L5_44030}, 2))}; invoke(t80730, NM(16), SITE(50079), t80731, uint32_t(1)); }); }) : null); set(R6_44031, NM(1986), t80733, SITE(50083)); t80733; });
(void)({ const Value t80737 = ({ const Value t80736 = get(R6_44031, NM(1986), SITE(50084)); !truthy(t80736) ? t80736 : ({ const Value t80734 = L5_44030; ({ const Value t80735[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80734, NM(193), SITE(50085), t80735, uint32_t(1)); }); }); }); set(R6_44031, NM(1741), t80737, SITE(50086)); t80737; });
(void)({ const Value t80740 = (truthy(lengthOf(get(by3_44037, NM(475), SITE(50089)), SITE(50090))) ? ({ const Value t80738 = L5_44030; ({ const Value t80739[] = {get(by3_44037, NM(97), SITE(50087))}; invoke(t80738, NM(193), SITE(50088), t80739, uint32_t(1)); }); }) : null); set(R6_44031, NM(97), t80740, SITE(50091)); t80740; });
{
Value h4_44050 = ({ const Value t80741 = get(K2_44017, NM(504), SITE(50092)); truthy(t80741) ? t80741 : Value(object()); }); Value now5_44051 = ({ const Value t80742 = get(st6_44019, NM(507), SITE(50093)); truthy(t80742) ? t80742 : Value(0.0); }); Value dt_44052 = ({ const Value t80743[] = {Value((num(now5_44051) - num(({ const Value t80744 = get(R6_44031, NM(1340), SITE(50094)); !t80744.none() ? t80744 : now5_44051; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80743, uint32_t(3)); }); Value to2_44053 = (truthy(({ const Value t80749 = get(h4_44050, NM(695), SITE(50097)); truthy(t80749) ? t80749 : get(h4_44050, NM(491), SITE(50098)); })) ? Value(0.0) : ({ const Value t80745[] = {Value((({ Value t80748 = ({ const Value t80746 = get(h4_44050, NM(542), SITE(50095)); truthy(t80746) ? t80746 : Value(0.0); }); (num(t80748) * (1.0 - num(({ const Value t80747 = get(h4_44050, NM(1111), SITE(50096)); truthy(t80747) ? t80747 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80745, uint32_t(1)); }));
(void)({ const Value t80750 = now5_44051; set(R6_44031, NM(1340), t80750, SITE(50099)); t80750; });
(void)({ const Value t80751 = R6_44031; const Value t80753 = get(t80751, NM(729), SITE(50100)); const Value t80754 = add(t80753, Value(({ double t80756 = (num(to2_44053) - num(get(R6_44031, NM(729), SITE(50101)))); (t80756 * (1.0 - std::exp(({ double t80755 = (-num(dt_44052)); (t80755 / (less(to2_44053, get(R6_44031, NM(729), SITE(50102)), 1) ? 2.0 : 14.0)); })))); }))); set(t80751, NM(729), t80754, SITE(50103)); t80754; });
if ((less(get(R6_44031, NM(729), SITE(50104)), Value(0.01), 0) && !truthy(to2_44053))) {
(void)({ const double t80757 = 0.0; set(R6_44031, NM(729), Value(t80757), SITE(50105)); t80757; });
}
(void)({ const Value t80762 = ({ const Value t80761 = get(R6_44031, NM(729), SITE(50106)); !truthy(t80761) ? t80761 : ({ const Value t80758[] = {Value(({ Value t80760 = get(R6_44031, NM(729), SITE(50107)); (num(t80760) * (0.3 + (0.7 * num(({ const Value t80759[] = {get(R6_44031, NM(296), SITE(50108)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80759, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80758, uint32_t(1)); }); }); set(R6_44031, NM(1276), t80762, SITE(50109)); t80762; });
(void)({ const Value t80763 = now5_44051; set(R6_44031, NM(219), t80763, SITE(50110)); t80763; });
}
Value l_44038 = get(R6_44031, NM(1516), SITE(50111));
(void)({ const double t80764 = 0.0; set(l_44038, NM(82), Value(t80764), SITE(50112)); t80764; });
for (Walk t80765(get(T6_44021, NM(117), SITE(50113))); t80765.next();) { Value o_44054 = t80765.now();
{
if (truthy(get(o_44054, NM(757), SITE(50114)))) {
continue;
}
double d_44055 = (({ double t80766 = (num(s2_44018) - num(get(o_44054, NM(103), SITE(50115)))); (t80766 - (num(get(o_44054, NM(85), SITE(50116))) / 2.0)); }) + 0.8);
if (((d_44055 < 1.6) || (d_44055 > G.SEEN6_4940))) {
continue;
}
(void)({ const Value t80767 = l_44038; ({ const Value t80768[] = {made(SHAPE(789), {Value(d_44055), Value((z_44029 - num(({ const Value t80769 = w_44020; ({ const Value t80770[] = {get(o_44054, NM(103), SITE(50117)), get(o_44054, NM(81), SITE(50118)), get(o_44054, NM(370), SITE(50119))}; invoke(t80769, NM(522), SITE(50120), t80770, uint32_t(3)); }); })))), ({ const Value t80771[] = {o_44054}; call(G.tall_4942, undefined, t80771, uint32_t(1)); }), (truthy(({ const Value t80773[] = {o_44054}; call(G.slim3_4943, undefined, t80773, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80772[] = {o_44054}; call(G.halfOf_1802, undefined, t80772, uint32_t(1)); })), ({ const Value t80774 = L5_44030; ({ const Value t80775[] = {({ const Value t80776[] = {({ const Value t80780 = ({ Value t80778; t80778 = ({ const Value t80779 = get(o_44054, NM(1232), SITE(50121)); if (t80779.none()) goto L80777; get(t80779, NM(186), SITE(50122)); }); L80777: t80778; }); truthy(t80780) ? t80780 : get(o_44054, NM(193), SITE(50123)); })}; call(G.hex10_4941, undefined, t80776, uint32_t(1)); })}; invoke(t80774, NM(193), SITE(50124), t80775, uint32_t(1)); }); }), Value(less(get(o_44054, NM(370), SITE(50125)), Value(0.0), 1)), ({ const Value t80781 = get(o_44054, NM(392), SITE(50126)); truthy(t80781) ? t80781 : Value(0.0); }), ({ const Value t80782[] = {o_44054}; call(G.slim3_4943, undefined, t80782, uint32_t(1)); }), (truthy(({ const Value t80785 = ({ const Value t80784 = get(o_44054, NM(626), SITE(50128)); !truthy(t80784) ? t80784 : Value(({ Value t80783 = get(o_44054, NM(1987), SITE(50129)); !equal(t80783, ({ 0.0; undefined; })); })); }); !truthy(t80785) ? t80785 : Value((Jmod((num(get(o_44054, NM(1987), SITE(50130))) * 1.5), 1.0) < 0.5)); })) ? get(o_44054, NM(626), SITE(50127)) : Value(0.0))})}; invoke(t80767, NM(2), SITE(50131), t80768, uint32_t(1)); }); });
}
}
Value u_44039 = get(R6_44031, NM(915), SITE(50132));
(void)({ const double t80786 = 0.0; set(u_44039, NM(82), Value(t80786), SITE(50133)); t80786; });
for (Walk t80787(get(({ const Value t80788[] = {w_44020}; call(G.dustOf_2550, undefined, t80788, uint32_t(1)); }), NM(117), SITE(50134))); t80787.next();) { Value p_44056 = t80787.now();
if ((equal(get(p_44056, NM(83), SITE(50135)), TX(2767)) && less(get(p_44056, NM(61), SITE(50136)), Value(0.4), 1))) {
{
double d_44057 = (num(s2_44018) - num(get(p_44056, NM(481), SITE(50137))));
if (((d_44057 > 3.0) && (d_44057 < 60.0))) {
(void)({ const Value t80789 = u_44039; ({ const Value t80790[] = {made(SHAPE(790), {Value(d_44057), Value((z_44029 - num(get(p_44056, NM(522), SITE(50138))))), Value(({ Value t80791 = get(p_44056, NM(140), SITE(50139)); Jmax(num(t80791), (num(get(p_44056, NM(61), SITE(50140))) * 0.55)); })), get(p_44056, NM(61), SITE(50141)), get(p_44056, NM(126), SITE(50142)), ({ const Value t80792 = get(p_44056, NM(186), SITE(50143)); truthy(t80792) ? t80792 : get(p_44056, NM(178), SITE(50144)); }), Value(({ Value t80794 = get(p_44056, NM(152), SITE(50145)); (num(t80794) * Jpow((1.0 - ({ Value t80793 = get(p_44056, NM(174), SITE(50146)); (num(t80793) / num(get(p_44056, NM(101), SITE(50147)))); })), 1.2)); }))})}; invoke(t80789, NM(2), SITE(50148), t80790, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_44039, SITE(50149)), Value(16.0), 1)) {
{
(void)({ const Value t80795 = u_44039; ({ const Value t80796[] = {Value(function(w5325, "", 2, {}, 2))}; invoke(t80795, NM(78), SITE(50150), t80796, uint32_t(1)); }); });
(void)({ const double t80797 = 16.0; set(u_44039, NM(82), Value(t80797), SITE(50151)); t80797; });
}
}
(void)({ const Value t80798 = u_44039; ({ const Value t80799[] = {Value(function(w5326, "", 2, {}, 2))}; invoke(t80798, NM(78), SITE(50152), t80799, uint32_t(1)); }); });
(void)({ const Value t80800 = l_44038; ({ const Value t80801[] = {Value(function(w5327, "", 2, {}, 2))}; invoke(t80800, NM(78), SITE(50153), t80801, uint32_t(1)); }); });
if (less(lengthOf(l_44038, SITE(50154)), Value(6.0), 1)) {
(void)({ const Value t80802 = l_44038; ({ const Value t80803[] = {Value(0.0), Value((num(lengthOf(l_44038, SITE(50155))) - 6.0))}; invoke(t80802, NM(540), SITE(50156), t80803, uint32_t(2)); }); });
}
(void)({ const Value t80804 = null; set(R6_44031, NM(1988), t80804, SITE(50157)); t80804; });
for (Walk t80805(({ const Value t80806 = w_44020; ({ const Value t80807[] = {Value((num(s2_44018) - 4.0)), add(s2_44018, Value(4.0)), TX(61)}; invoke(t80806, NM(100), SITE(50158), t80807, uint32_t(3)); }); })); t80805.next();) { Value t2_44064 = t80805.now();
if (((!truthy(get(t2_44064, NM(102), SITE(50159))) && less(s2_44018, get(t2_44064, NM(103), SITE(50160)), 1)) && less(s2_44018, get(t2_44064, NM(101), SITE(50161)), 0))) {
{
Value c2_44065 = ({ const Value t80808[] = {w_44020, t2_44064}; call(G.kitOf4_1539, undefined, t80808, uint32_t(2)); }); Value k_44066 = (({ Value t80809 = element(get(c2_44065, NM(189), SITE(50162)), 0.0); less(t80809, add(element(get(c2_44065, NM(189), SITE(50163)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80818 = made(SHAPE(791), {get(t2_44064, NM(103), SITE(50164)), Value((num(s2_44018) - num(get(t2_44064, NM(103), SITE(50165))))), f5328(listed({Value(44.0), Value(43.0), Value(41.0)}), k_44066), f5328((truthy(get(c2_44065, NM(1232), SITE(50168))) ? ({ const Value t80810 = get(c2_44065, NM(1232), SITE(50166)); ({ const Value t80811[] = {Value(function(w5330, "", 1, {}, 2))}; invoke(t80810, NM(16), SITE(50167), t80811, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_44066), f5328(listed({Value(38.0), Value(37.0), Value(34.0)}), k_44066), (truthy(get(c2_44065, NM(49), SITE(50171))) ? f5328(({ const Value t80812 = get(c2_44065, NM(49), SITE(50169)); ({ const Value t80813[] = {Value(function(w5331, "", 1, {}, 2))}; invoke(t80812, NM(16), SITE(50170), t80813, uint32_t(1)); }); }), k_44066) : null), get(c2_44065, NM(189), SITE(50172)), f5328(listed({Value(58.0), Value(58.0), Value(56.0)}), k_44066), ({ const Value t80814 = L5_44030; ({ const Value t80815[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80814, NM(193), SITE(50173), t80815, uint32_t(1)); }); }), Value(((z_44029 - num(({ const Value t80816[] = {q2_44022}; call(G.nearOf_298, undefined, t80816, uint32_t(1)); }))) + 1.0)), Value(((z_44029 - num(({ const Value t80817[] = {q2_44022}; call(G.farOf_299, undefined, t80817, uint32_t(1)); }))) - 1.0))}); set(R6_44031, NM(1988), t80818, SITE(50174)); t80818; });
}
}
}
(void)({ const Value t80821 = ({ const Value t80819 = L5_44030; ({ const Value t80820[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80819, NM(193), SITE(50175), t80820, uint32_t(1)); }); }); set(R6_44031, NM(228), t80821, SITE(50176)); t80821; });
(void)({ const Value t80824 = ({ const Value t80822 = L5_44030; ({ const Value t80823[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80822, NM(193), SITE(50177), t80823, uint32_t(1)); }); }); set(R6_44031, NM(176), t80824, SITE(50178)); t80824; });
return R6_44031;
}
// rolled 151726
Value f5361(double x_44347, double t_44348) { Globals& G = *now_; 
double q2_44349 = ((t_44348 > 0.0) ? G.HEEL2_5057 : G.BALL_5061); double C1_44350 = std::cos(t_44348); double S110_44351 = std::sin(t_44348);
(void)({ Value t81435 = G._f_5071; ({ const double t81434 = (((x_44347 + q2_44349) - (q2_44349 * C1_44350)) - (G.AN_5052 * S110_44351)); put(t81435, Value(0.0), Value(t81434)); t81434; }); });
(void)({ Value t81437 = G._f_5071; ({ const double t81436 = ((G.AN_5052 * C1_44350) - (q2_44349 * S110_44351)); put(t81437, Value(1.0), Value(t81436)); t81436; }); });
(void)({ const double t81438 = t_44348; put(G._f_5071, Value(2.0), Value(t81438)); t81438; });
return undefined;
}
// arm2 152161
Value f5365(Value c2_44389, Value a2_44390, double i_44391, double shx_44392, Value shy_44393, Value tint4_44394) { Globals& G = *now_; 
Value cloth4_44395 = (({ Value t81487 = tint4_44394; equal(t81487, get(get(a2_44390, NM(256), SITE(50640)), NM(49), SITE(50641))); }) ? get(get(a2_44390, NM(256), SITE(50636)), NM(204), SITE(50637)) : get(get(a2_44390, NM(256), SITE(50638)), NM(57), SITE(50639)));
(void)(tint4_44394 = get(get(a2_44390, NM(256), SITE(50642)), NM(49), SITE(50643)));
Value s2_44396 = get(a2_44390, NM(103), SITE(50644)); double r4_44397 = (truthy(i_44391) ? 1.0 : (-1.0)); double h4_44398 = (9.0 + (i_44391 * 2.0)); double side8_44399 = std::fabs(G.Fs_5084); Value dx_44400 = element(s2_44396, h4_44398); Value dy_44401 = element(s2_44396, (h4_44398 + 1.0));
(void)({ double t81488 = (num(shy_44393) - 0.02); Value t81489 = add(Value(shx_44392), dx_44400); Value t81490 = add(Value((num(shy_44393) - 0.02)), dy_44401); double t81491 = G.UA_5053; f5363(Value(shx_44392), Value(t81488), t81489, t81490, Value(t81491), Value(G.FA_5054), Value((-1.0))); });
double wide4_44402 = (less(element(s2_44396, 13.0), Value(1.0), 1) ? (num(element(s2_44396, 13.0)) - 1.0) : 0.0); double close3_44403 = (less(element(s2_44396, 13.0), Value(0.0), 0) ? (-num(element(s2_44396, 13.0))) : 0.0); double o_44404 = (r4_44397 * num(({ const Value t81492[] = {Value(0.16), Value(0.2), Value(side8_44399)}; call(G.mix12_5038, undefined, t81492, uint32_t(3)); }))); double q2_44405 = (r4_44397 * num((truthy(wide4_44402) ? ({ const Value t81493[] = {Value(0.25), Value(0.46), Value(wide4_44402)}; call(G.mix12_5038, undefined, t81493, uint32_t(3)); }) : Value((truthy(close3_44403) ? ((close3_44403 / 2.0) + 0.02) : (less(dy_44401, Value(0.4), 1) ? 0.34 : (less(dy_44401, Value(0.05), 1) ? 0.13 : (less(dx_44400, Value(0.0), 0) ? 0.15 : ((less(dx_44400, Value(0.12), 1) && less(dy_44401, Value((-0.33)), 1)) ? 0.14 : (less(dx_44400, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44406 = (r4_44397 * (truthy(wide4_44402) ? 0.28 : ((less(dx_44400, Value(0.0), 0) && less(dy_44401, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44401, Value(0.05), 1) && less(dy_44401, Value(0.4), 2)) ? 0.4 : (less(dy_44401, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81500 = ({ const Value t81494[] = {Value(shx_44392), Value(o_44404)}; call(G.fx_5085, undefined, t81494, uint32_t(2)); }); Value t81501 = ({ const Value t81495[] = {Value((num(shy_44393) - 0.03))}; call(G.fy_5086, undefined, t81495, uint32_t(1)); }); Value t81502 = ({ const Value t81496[] = {element(G.J3_5079, 0.0), Value(e_44406)}; call(G.fx_5085, undefined, t81496, uint32_t(2)); }); Value t81503 = ({ const Value t81497[] = {element(G.J3_5079, 1.0)}; call(G.fy_5086, undefined, t81497, uint32_t(1)); }); Value t81504 = ({ const Value t81498[] = {element(G.J3_5079, 2.0), Value(q2_44405)}; call(G.fx_5085, undefined, t81498, uint32_t(2)); }); Value t81505 = ({ const Value t81499[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81499, uint32_t(1)); }); f5364(c2_44389, 0.078, t81500, t81501, t81502, t81503, t81504, t81505, tint4_44394, cloth4_44395); });
if ((i_44391 == 1.0)) {
{
(void)({ const Value t81507 = ({ const Value t81506[] = {element(G.J3_5079, 2.0), Value(q2_44405)}; call(G.fx_5085, undefined, t81506, uint32_t(2)); }); set(a2_44390, NM(1990), t81507, SITE(50645)); t81507; });
(void)({ const Value t81509 = ({ const Value t81508[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81508, uint32_t(1)); }); set(a2_44390, NM(868), t81509, SITE(50646)); t81509; });
}
} else {
{
(void)({ const Value t81511 = ({ const Value t81510[] = {element(G.J3_5079, 2.0), Value(q2_44405)}; call(G.fx_5085, undefined, t81510, uint32_t(2)); }); set(a2_44390, NM(1249), t81511, SITE(50647)); t81511; });
(void)({ const Value t81513 = ({ const Value t81512[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81512, uint32_t(1)); }); set(a2_44390, NM(1250), t81513, SITE(50648)); t81513; });
}
}
if (less(G.Fk_5082, Value(14.0), 3)) {
{
(void)({ const Value t81514 = get(get(a2_44390, NM(256), SITE(50649)), NM(284), SITE(50650)); set(c2_44389, NM(27), t81514, SITE(50651)); t81514; });
(void)({ const Value t81515 = tint4_44394; set(c2_44389, NM(289), t81515, SITE(50652)); t81515; });
(void)({ const double t81516 = 0.8; set(c2_44389, NM(290), Value(t81516), SITE(50653)); t81516; });
(void)({ const Value t81517 = c2_44389; invoke(t81517, NM(119), SITE(50654), nullptr, uint32_t(0)); });
(void)({ const Value t81518 = c2_44389; ({ const Value t81519[] = {({ const Value t81520[] = {element(G.J3_5079, 2.0), Value(q2_44405)}; call(G.fx_5085, undefined, t81520, uint32_t(2)); }), ({ const Value t81521[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81521, uint32_t(1)); }), Value((0.042 * num(G.Fk_5082))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81518, NM(275), SITE(50655), t81519, uint32_t(5)); }); });
(void)({ const Value t81522 = c2_44389; invoke(t81522, NM(204), SITE(50656), nullptr, uint32_t(0)); });
(void)({ const Value t81523 = c2_44389; invoke(t81523, NM(291), SITE(50657), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 165213
Value w5482(const Call& c) { (void)c;     Value q2_45267 = c[0]; 
return Value(!truthy(get(q2_45267, NM(1077), SITE(51976))));
}
// function 165662
Value w5523(const Call& c) { (void)c;   const double flip4_45486 = num(c.fn->held_()[0]); const Value b_45485 = c.fn->held_()[1];  const Value t83743 = listOf(c[0]); Value p_45505 = element(t83743, 0.0); Value q2_45506 = element(t83743, 1.0); 
return listed({Value((50.0 + ({ double t83745 = (flip4_45486 * ({ double t83744 = (num(p_45505) - num(get(b_45485, NM(117), SITE(52332)))); (t83744 - (num(get(b_45485, NM(4), SITE(52333))) / 2.0)); })); (t83745 * num(get(b_45485, NM(116), SITE(52334)))); }))), Value((24.0 + ({ double t83747 = (flip4_45486 * ({ double t83746 = (num(q2_45506) - num(get(b_45485, NM(174), SITE(52335)))); (t83746 - (num(get(b_45485, NM(140), SITE(52336))) / 2.0)); })); (t83747 * num(get(b_45485, NM(116), SITE(52337)))); })))});
}
// put7 171753
Value f5602(Value s2_45913, Value k_45914, Value x_45915) { 
(void)({ Value t84601 = ({ const Value t84599 = s2_45913; Value t84598 = get(t84599, NM(364), SITE(53227)); if (!truthy(t84598)) { t84598 = Value(object()); set(t84599, NM(364), t84598, SITE(53228)); } t84598; }); ({ const Value t84600 = ({ Arr* t84596 = array(2); spread(t84596, ({ const Value t84597 = element(get(s2_45913, NM(364), SITE(53226)), k_45914); truthy(t84597) ? t84597 : Value(array()); })); t84596->push(x_45915); Value{t84596}; }); put(t84601, k_45914, t84600); t84600; }); });
return undefined;
}
// function 171764
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45939 = c.fn->held_()[0];  Value k2_45941 = c[0]; 
return Value(({ Value t84644 = get(element(G.DOOMED_131, k2_45941), NM(6), SITE(53278)); equal(t84644, get(c2_45939, NM(532), SITE(53279))); }));
}
// function 173574
Value w5754(const Call& c) { (void)c;   const Value may_46254 = c.fn->held_()[0]; const Value s2_46384 = c.fn->held_()[1]; const Value D11_46228 = c.fn->held_()[2]; const Value stamp3_46231 = c.fn->held_()[3]; const Value ready7_46241 = c.fn->held_()[4];  Value c3_46394 = c[0]; 
return Value(!truthy(f5722(s2_46384, c3_46394, D11_46228, stamp3_46231, ready7_46241)));
}
// function 174192
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46559 = c.fn->held_()[0];  Value id2_46570 = c[0]; 
return Value(({ Value t86250 = get(element(get(s2_46559, NM(2181), SITE(54726)), id2_46570), NM(143), SITE(54727)); less(t86250, ({ const Value t86249[] = {s2_46559}; call(G.stamp2_5870, undefined, t86249, uint32_t(1)); }), 2); }));
}
// function 175828
Value w5912(const Call& c) { (void)c;     Value x_46934 = c[0]; 
return get(x_46934, NM(116), SITE(56004));
}
// hang3 177691
Value f6044(Value id_47456, Value f3_47457, Value o_47458, Value p_47427, Value X_47422, Value B14_47426, Value k_47421, Value P15_47419) { if (missing(o_47458)) o_47458 = Value(object()); 
Value q2_47459 = f6043(id_47456, P15_47419);
if (truthy(q2_47459)) {
(void)({ const Value t89550 = p_47427; ({ const Value t89551[] = {({ const Value t89552[] = {get(q2_47459, NM(7), SITE(57825))}; call(X_47422, undefined, t89552, uint32_t(1)); }), Value((num(B14_47426) - (num(get(q2_47459, NM(8), SITE(57826))) * num(k_47421)))), f3_47457, o_47458}; invoke(t89550, NM(81), SITE(57827), t89551, uint32_t(4)); }); });
}
return undefined;
}
// function 177723
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47481 = c[0]; 
return ({ const Value t89591[] = {p2_47481}; call(G.extinguisher_2472, undefined, t89591, uint32_t(1)); });
}
// function 179491
Value w6206(const Call& c) { (void)c;     Value p2_47986 = c[0]; 
(void)({ const Value t90730 = p2_47986; ({ const Value t90731[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4384)}; invoke(t90730, NM(61), SITE(58532), t90731, uint32_t(5)); }); });
(void)({ const Value t90732 = p2_47986; ({ const Value t90733[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4385), Value(0.006)}; invoke(t90732, NM(117), SITE(58533), t90733, uint32_t(3)); }); });
(void)({ const Value t90734 = p2_47986; ({ const Value t90735[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4378), Value(0.0)}; invoke(t90734, NM(61), SITE(58534), t90735, uint32_t(6)); }); });
(void)({ const Value t90736 = p2_47986; ({ const Value t90737[] = {TX(4386), Value(0.11), Value(0.02), Value(0.017), TX(4310)}; invoke(t90736, NM(174), SITE(58535), t90737, uint32_t(5)); }); });
return undefined;
}
// function 180028
Value w6262(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48196 = c[0]; 
return ({ const Value t91322[] = {p3_48196}; call(G.silencer_2453, undefined, t91322, uint32_t(1)); });
}
// function 180079
Value w6266(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48212 = c[0]; 
return ({ const Value t91427[] = {p3_48212, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t91427, uint32_t(2)); });
}
// function 180105
Value w6271(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48217 = c[0]; 
(void)({ const Value t91466 = p2_48217; ({ const Value t91467[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91466, NM(239), SITE(58888), t91467, uint32_t(3)); }); });
(void)({ const Value t91468 = p2_48217; ({ const Value t91469[] = {TX(4480), ({ const Value t91470[] = {TX(4481)}; call(dim15_48107, undefined, t91470, uint32_t(1)); })}; invoke(t91468, NM(473), SITE(58889), t91469, uint32_t(2)); }); });
(void)({ const Value t91471 = p2_48217; ({ const Value t91472[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91473[] = {TX(4482)}; call(dim15_48107, undefined, t91473, uint32_t(1)); })}; invoke(t91471, NM(171), SITE(58890), t91472, uint32_t(4)); }); });
(void)({ const Value t91474 = p2_48217; ({ const Value t91475[] = {TX(4483), ({ const Value t91476[] = {TX(3998)}; call(dim15_48107, undefined, t91476, uint32_t(1)); })}; invoke(t91474, NM(473), SITE(58891), t91475, uint32_t(2)); }); });
(void)({ const Value t91477 = p2_48217; ({ const Value t91478[] = {TX(4484), ({ const Value t91479[] = {TX(4485)}; call(dim15_48107, undefined, t91479, uint32_t(1)); })}; invoke(t91477, NM(473), SITE(58892), t91478, uint32_t(2)); }); });
(void)({ const Value t91480 = p2_48217; ({ const Value t91481[] = {Value(0.22), Value(0.08), Value(function(w6272, "", 1, {dim15_48107}, 2)), Value(0.3)}; invoke(t91480, NM(638), SITE(58893), t91481, uint32_t(4)); }); });
return undefined;
}
// function 180735
Value w6304(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48266 = c.fn->held_()[0];  Value p2_48327 = c[0]; 
(void)({ const Value t91839 = p2_48327; ({ const Value t91840[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4564)}; invoke(t91839, NM(61), SITE(59102), t91840, uint32_t(5)); }); });
(void)({ const Value t91841 = p2_48327; ({ const Value t91842[] = {TX(4565), Value(0.21), Value(0.185), Value(0.036), TX(4352)}; invoke(t91841, NM(174), SITE(59103), t91842, uint32_t(5)); }); });
{ double n3_48328 = 0.0;
for (; (n3_48328 < 6.0); (n3_48328 = (n3_48328 + 1.0))) {
{
double a2_48329 = (0.05 + (n3_48328 * 0.064));
(void)({ const Value t91844 = p2_48327; ({ const Value t91845[] = {Value(a2_48329), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6188, TX(4162), Value(0.006)}; invoke(t91844, NM(275), SITE(59104), t91845, uint32_t(7)); }); });
if (({ double t91846 = n3_48328; (t91846 < Jmin(6.0, num(get(H7_48266, NM(1516), SITE(59105))))); })) {
{
(void)({ const Value t91847 = p2_48327; ({ const Value t91848[] = {Value(a2_48329), Value(0.115), Value(0.018), Value(0.0), TX(1867), Value(0.006)}; invoke(t91847, NM(171), SITE(59106), t91848, uint32_t(6)); }); });
(void)({ const Value t91849 = p2_48327; ({ const Value t91850[] = {Value((a2_48329 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1903)}; invoke(t91849, NM(61), SITE(59107), t91850, uint32_t(5)); }); });
(void)({ const Value t91851 = p2_48327; ({ const Value t91852[] = {Value((a2_48329 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91853 = listed({TX(4206), TX(1941), TX(4542), TX(4566), TX(4567), TX(2644)}); element(t91853, n3_48328); }), Value(1.0), Value(0.005)}; invoke(t91851, NM(61), SITE(59108), t91852, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 181858
Value w6365(const Call& c) { (void)c;   const Value X_48488 = c.fn->held_()[0];  Value p_48496 = c[0]; 
return ({ const Value t92350 = p_48496; ({ const Value t92351[] = {X_48488, Value(0.122), Value(function(w6366, "", 1, {}, 2))}; invoke(t92350, NM(638), SITE(59364), t92351, uint32_t(3)); }); });
}
// x 182090
double f6421(Value t_48652) { Globals& G = *now_; 
return ((-9.0) * ({ double t92714 = (1.0 - (num(({ const Value t92712[] = {Value(Jmin(1.0, (num(t_48652) / 4.0)))}; call(G.ease22_6239, undefined, t92712, uint32_t(1)); })) * 0.2)); (t92714 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92713[] = {Value((num(t_48652) / 4.0))}; call(G.clamp52_6238, undefined, t92713, uint32_t(1)); }))), 2.0)))); }));
}
// fx 182146
Value w6440(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48692 = c.fn->held_()[0]; const double dies_48685 = num(c.fn->held_()[1]); const Value G23_48683 = c.fn->held_()[2]; const Value d_48681 = c.fn->held_()[3]; const double len3_48686 = num(c.fn->held_()[4]);  Value x_48704 = c[0]; Value V5_48705 = c[1]; 
if ((less(t_48692, Value(0.7), 1) && less(t_48692, Value((dies_48685 + 1.5)), 0))) {
(void)({ const Value t92787[] = {x_48704, V5_48705, G23_48683, get(d_48681, NM(532), SITE(59636)), t_48692, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92788[] = {t_48692, Value(dies_48685), Value((dies_48685 + 1.5))}; call(G.S37_6242, undefined, t92788, uint32_t(3)); })))))}; call(G.hazy_6258, undefined, t92787, uint32_t(8)); });
}
if (less(t_48692, Value(2.6), 1)) {
(void)({ const Value t92789[] = {x_48704, V5_48705, G23_48683, t_48692, Value(({ double t92792 = (0.55 * num(({ const Value t92790[] = {t_48692, Value(2.6), Value(5.0)}; call(G.S37_6242, undefined, t92790, uint32_t(3)); }))); (t92792 * (1.0 - (0.8 * num(({ const Value t92791[] = {t_48692, Value((dies_48685 + 2.0)), Value(len3_48686)}; call(G.S37_6242, undefined, t92791, uint32_t(3)); }))))); }))}; call(G.fumes2_6275, undefined, t92789, uint32_t(5)); });
}
return undefined;
}
// rollbar 182879
Value f6625(Value c2_49363) { 
const Value t93980 = c2_49363; needObject(t93980); Value G23_49364 = get(t93980, NM(678), SITE(60386)); Value door5_49365 = ({ const Value t93981 = get(G23_49364, NM(1083), SITE(60387)); truthy(t93981) ? t93981 : listed({Value((num(get(G23_49364, NM(186), SITE(60388))) - 0.3)), add(get(G23_49364, NM(186), SITE(60389)), Value(0.5))}); }); double mx_49366 = (num(element(door5_49365, 0.0)) - 0.02); double wx_49367 = (mx_49366 + 0.7); double wy_49368 = 0.86; bool cage_49369 = equal(get(c2_49363, NM(1398), SITE(60390)), TX(3364));
return made(SHAPE(1005), {TX(4823), listed({Value(wx_49367), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49363, NM(425), SITE(60391)), TX(4823)})}), listed({listed({Value(0.5), TX(2329), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2329), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4242)})}), Value(function(w6626, "at", 1, {c2_49363, Value(mx_49366), Value(wx_49367), Value(wy_49368), Value(cage_49369)}, 0))});
}
Value w6625(const Call& c) { (void)c;  return Value(f6625(c[0])); }
// at 182894
Value w6629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49377 = c.fn->held_()[0]; const double mx_49382 = num(c.fn->held_()[1]); const Value X_49380 = c.fn->held_()[2]; const double y_49381 = num(c.fn->held_()[3]);  Value t_49383 = c[0]; 
Value m3_49384 = ({ Value t93995 = get(c2_49377, NM(425), SITE(60406)); Value t93996 = listed({listed({Value(0.0), Value(mx_49382), TX(2329)}), listed({Value(3.4), Value(mx_49382), TX(2329)})}); f6117(t_49383, t93995, t93996, made(SHAPE(273), {Value(1.0)})); }); Value a2_49385 = add(X_49380, Value((0.085 * std::cos(({ double t93997 = ((num(t_49383) - num(element(G.RUB2_6311, 0.0))) * M_PI); (t93997 / num(element(G.RUB2_6311, 1.0))); }))))); bool w_49386 = less(t_49383, Value(3.3), 0);
if (w_49386) {
(void)f6118(m3_49384, Value((num(a2_49385) - 0.02)), Value(y_49381), undefined);
} else {
(void)f6118(m3_49384, Value((num(X_49380) - 0.12)), Value((y_49381 + 0.18)), undefined);
}
return made(SHAPE(1127), {Value(object()), listed({m3_49384}), listed({Value(function(w6630, "", 1, {X_49380, Value(y_49381), t_49383, Value(w_49386), a2_49385}, 2))})});
}
// fx 182932
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49396 = c.fn->held_()[0]; const Value wux_49398 = c.fn->held_()[1]; const Value wy_49393 = c.fn->held_()[2]; const Value t_49395 = c.fn->held_()[3]; const Value gr_49400 = c.fn->held_()[4]; const Value gx_49401 = c.fn->held_()[5];  Value x_49404 = c[0]; Value V5_49405 = c[1]; Value X_49406 = c[2]; 
if (truthy(arc2_49396)) {
(void)({ const Value t94034[] = {x_49404, ({ const Value t94035[] = {wux_49398}; call(X_49406, undefined, t94035, uint32_t(1)); }), Value(({ Value t94036 = get(V5_49405, NM(8), SITE(60423)); (num(t94036) - (num(wy_49393) * num(get(V5_49405, NM(152), SITE(60424))))); })), get(V5_49405, NM(152), SITE(60425)), t_49395, Value(22.0), Value(0.7)}; call(G.sparks2_6062, undefined, t94034, uint32_t(7)); });
}
if (truthy(gr_49400)) {
(void)({ const Value t94037[] = {x_49404, ({ const Value t94038[] = {gx_49401}; call(X_49406, undefined, t94038, uint32_t(1)); }), Value(({ Value t94040 = get(V5_49405, NM(8), SITE(60426)); (num(t94040) - ({ Value t94039 = add(wy_49393, Value(0.045)); (num(t94039) * num(get(V5_49405, NM(152), SITE(60427)))); })); })), get(V5_49405, NM(152), SITE(60428)), t_49395, wy_49393}; call(G.stream5_6312, undefined, t94037, uint32_t(6)); });
}
return undefined;
}
// at 182956
Value w6641(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49420 = num(c.fn->held_()[0]); const Value clear2_49421 = c.fn->held_()[1]; const Value c2_49415 = c.fn->held_()[2]; const Value G23_49416 = c.fn->held_()[3]; const Value H1_49419 = c.fn->held_()[4]; const Value H22_49423 = c.fn->held_()[5]; const Value d_49422 = c.fn->held_()[6]; const Value far8_49424 = c.fn->held_()[7]; const Value i1_49417 = c.fn->held_()[8]; const Value i2_49418 = c.fn->held_()[9];  Value t_49431 = c[0]; 
bool a2_49432 = less(t_49431, Value(3.75), 0); Value y_49433 = (a2_49432 ? ({ const Value t94067[] = {Value(y02_49420), clear2_49421, ({ const Value t94068[] = {t_49431, Value(0.3), Value(2.1)}; call(G.S39_6300, undefined, t94068, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94067, uint32_t(3)); }) : ({ const Value t94069[] = {clear2_49421, Value(y02_49420), ({ const Value t94070[] = {t_49431, Value(5.4), Value(7.0)}; call(G.S39_6300, undefined, t94070, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94069, uint32_t(3)); })); double dx_49434 = (a2_49432 ? (1.9 * num(({ const Value t94071[] = {t_49431, Value(2.3), Value(4.0)}; call(G.S39_6300, undefined, t94071, uint32_t(3)); }))) : (less(t_49431, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t94072[] = {t_49431, Value(3.6), Value(5.3)}; call(G.S39_6300, undefined, t94072, uint32_t(3)); })))) : (1.9 * num(({ const Value t94073[] = {t_49431, Value(7.4), Value(9.0)}; call(G.S39_6300, undefined, t94073, uint32_t(3)); }))))); Value h4_49435 = ({ Value t94078 = ({ Obj* t94074 = object(2); copyInto(t94074, G23_49416); t94074->put(NM(552), (a2_49432 ? H1_49419 : H22_49423)); Value{t94074}; }); f6592(c2_49415, t94078, y_49433, dx_49434, (truthy(({ const Value t94077 = ({ const Value t94075[] = {t_49431, Value(0.2), Value(2.1)}; call(G.on9_6301, undefined, t94075, uint32_t(3)); }); truthy(t94077) ? t94077 : ({ const Value t94076[] = {t_49431, Value(5.4), Value(7.0)}; call(G.on9_6301, undefined, t94076, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49431) * 9.0)))) : 0.0)); }); Value stay_49436 = ({ Value t94079 = get(h4_49435, NM(481), SITE(60460)); add(t94079, Value((num(d_49422) * 0.66))); }); bool run9_49437 = less(t_49431, Value(10.6), 1); Value turn8_49438 = ({ const Value t94080[] = {t_49431, Value(9.7), Value(10.6)}; call(G.on9_6301, undefined, t94080, uint32_t(3)); });
Value m3_49439 = undefined;
if (less(t_49431, Value(8.7), 0)) {
{
(void)(m3_49439 = made(SHAPE(1012), {get(c2_49415, NM(425), SITE(60461)), stay_49436, Value((-num(d_49422))), t_49431, (truthy(({ const Value t94083 = ({ const Value t94081[] = {t_49431, Value(0.2), Value(2.1)}; call(G.on9_6301, undefined, t94081, uint32_t(3)); }); truthy(t94083) ? t94083 : ({ const Value t94082[] = {t_49431, Value(5.4), Value(7.0)}; call(G.on9_6301, undefined, t94082, uint32_t(3)); }); })) ? TX(622) : TX(1387))}));
if (equal(get(m3_49439, NM(361), SITE(60462)), TX(622))) {
(void)({ Value t94085 = m3_49439; Value t94086 = ({ Value t94084 = get(h4_49435, NM(481), SITE(60463)); add(t94084, Value((num(d_49422) * 0.42))); }); f6118(t94085, t94086, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49431) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t94088 = ({ const Value t94087[] = {t_49431, Value(2.3), Value(5.3)}; call(G.on9_6301, undefined, t94087, uint32_t(3)); }); truthy(t94088) ? t94088 : Value(less(t_49431, Value(7.4), 1)); }))) {
(void)({ Value t94090 = m3_49439; ({ const double t94089 = (((-num(d_49422)) * dx_49434) * 4.0); set(t94090, NM(784), Value(t94089), SITE(60464)); t94089; }); });
}
}
}
}
if (less(t_49431, Value(8.7), 3)) {
(void)(m3_49439 = ({ const Value t94091[] = {t_49431, c2_49415, far8_49424, d_49422}; call(G.standBack_6313, undefined, t94091, uint32_t(4)); }));
}
Value o_49440 = ({ const Value t94092[] = {t_49431, c2_49415, d_49422}; call(G.onlooker_6314, undefined, t94092, uint32_t(3)); });
double pulse_49441 = (truthy(turn8_49438) ? (std::sin((num(t_49431) * 24.0)) * 0.018) : (run9_49437 ? ({ double t94093 = (std::sin((num(t_49431) * 61.0)) * 0.012); (t94093 * (1.0 + (2.0 * std::exp(((-(num(t_49431) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t94094 = object(7); t94094->put(NM(1146), made(SHAPE(1031), {Value(less(t_49431, Value(8.7), 0)), Value(less(t_49431, Value(7.15), 0)), Value(pulse_49441), Value(run9_49437)})); t94094->put(NM(2448), Value(less(t_49431, Value(8.7), 0))); t94094->put(NM(1577), listed({TX(1246)})); t94094->put(NM(2426), listed({m3_49439, o_49440})); { const Name k_ = nameOf(((std::fabs(dx_49434) > 1.25) ? TX(132) : TX(287))); t94094->put(k_, (less(t_49431, Value(8.7), 0) ? listed({Value(function(w6642, "", 1, {h4_49435, Value(a2_49432), i1_49417, t_49431, i2_49418, H1_49419, H22_49423, c2_49415, G23_49416}, 2))}) : Value(array()))); } t94094->put(NM(2477), Value(true)); t94094->put(NM(499), (run9_49437 ? made(SHAPE(929), {Value((num(t_49431) - 10.6))}) : null)); Value{t94094}; });
}
// function 185440
Value w6690(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49666 = c.fn->held_()[0]; const Value d_49661 = c.fn->held_()[1];  Value p_49684 = c[0]; 
return ({ const Value t94538[] = {p_49684, f3_49666, get(d_49661, NM(302), SITE(60784))}; call(G.tread_6391, undefined, t94538, uint32_t(3)); });
}
// say4 194875
Value w6844(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50261 = c[0]; Value t95891 = c[1]; if (t95891.undef()) t95891 = TX(2); Value cls_50262 = t95891; Value t95892 = c[2]; if (t95892.undef()) t95892 = Value(0.0); Value hold4_50263 = t95892; 
Value p_50264 = ({ const Value t95893[] = {TX(5058)}; call(G.__6783, undefined, t95893, uint32_t(1)); });
if ((!truthy(hold4_50263) && ({ Value t95895 = ({ const Value t95894 = global(NM(218), SITE(62000)); invoke(t95894, NM(219), SITE(62001), nullptr, uint32_t(0)); }); less(t95895, G.sayT_6848, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95898 = text2_50261; !truthy(t95898) ? t95898 : ({ const Value t95896 = get(G.body2_6784, NM(18), SITE(62002)); ({ const Value t95897[] = {TX(5059)}; invoke(t95896, NM(2097), SITE(62003), t95897, uint32_t(1)); }); }); }))) {
(void)(text2_50261 = ({ const Value t95899[] = {text2_50261}; call(G.spoken_7204, undefined, t95899, uint32_t(1)); }));
}
if (({ Value t95900 = get(p_50264, NM(109), SITE(62004)); !equal(t95900, text2_50261); })) {
{
Value l_50265 = ({ const Value t95901 = text2_50261; ({ const Value t95902[] = {regex(TX(5060), "")}; invoke(t95901, NM(20), SITE(62005), t95902, uint32_t(1)); }); });
(void)({ const Value t95903 = TX(2); set(p_50264, NM(109), t95903, SITE(62006)); t95903; });
if (less(lengthOf(l_50265, SITE(62007)), Value(1.0), 1)) {
for (Walk t95904(l_50265); t95904.next();) { Value q2_50266 = t95904.now();
{
Value e_50267 = ({ const Value t95905 = global(NM(5), SITE(62008)); ({ const Value t95906[] = {TX(5061)}; invoke(t95905, NM(41), SITE(62009), t95906, uint32_t(1)); }); });
(void)({ const Value t95907 = q2_50266; set(e_50267, NM(109), t95907, SITE(62010)); t95907; });
(void)({ const Value t95908 = p_50264; ({ const Value t95909[] = {e_50267}; invoke(t95908, NM(2565), SITE(62011), t95909, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95910 = text2_50261; set(p_50264, NM(109), t95910, SITE(62012)); t95910; });
}
}
}
(void)({ const Value t95911[] = {p_50264, cls_50262}; call(G.fitted_6847, undefined, t95911, uint32_t(2)); });
(void)({ const Value t95912 = cls_50262; set(p_50264, NM(2566), t95912, SITE(62013)); t95912; });
(void)(G.sayT_6848 = (truthy(hold4_50263) ? add(({ const Value t95913 = global(NM(218), SITE(62014)); invoke(t95913, NM(219), SITE(62015), nullptr, uint32_t(0)); }), hold4_50263) : Value(0.0)));
return undefined;
}
// step 188
Value w6975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_50647 = c[0]; Value t98100 = c[1]; if (t98100.undef()) t98100 = Value(30.0); Value v_50648 = t98100; 
double dt_50649 = (num(now5_50647) - num(get(self, NM(1294), SITE(64372)))); Value was_50650 = get(self, NM(3), SITE(64373));
(void)({ const Value t98101 = now5_50647; set(self, NM(1294), t98101, SITE(64374)); t98101; });
if (!((dt_50649 > 0.0) && (dt_50649 < 250.0))) {
return Value(false);
}
double s2_50651 = (dt_50649 / 1000.0); double late3_50652 = ((dt_50649 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t98102 = self; const Value t98104 = get(t98102, NM(126), SITE(64375)); const double t98105 = (num(t98104) + 1.0); set(t98102, NM(126), Value(t98105), SITE(64376)); t98105; });
(void)({ const Value t98106 = self; const Value t98108 = get(t98106, NM(1771), SITE(64377)); const Value t98109 = add(t98108, Value(late3_50652)); set(t98106, NM(1771), t98109, SITE(64378)); t98109; });
if ((std::fabs(num(v_50648)) > 0.6)) {
{
(void)({ const double t98110 = 0.0; set(self, NM(698), Value(t98110), SITE(64379)); t98110; });
(void)({ const bool t98111 = true; set(self, NM(2686), Value(t98111), SITE(64380)); t98111; });
}
} else {
if (less(({ const Value t98112 = self; const Value t98114 = get(t98112, NM(698), SITE(64381)); const Value t98115 = add(t98114, Value(s2_50651)); set(t98112, NM(698), t98115, SITE(64382)); t98115; }), Value(1.5), 1)) {
(void)({ const bool t98116 = false; set(self, NM(2686), Value(t98116), SITE(64383)); t98116; });
}
}
if ((dt_50649 < 100.0)) {
{
double k_50653 = Jmin(0.05, (dt_50649 / 900.0));
(void)({ const Value t98117 = self; const Value t98119 = get(t98117, NM(2684), SITE(64384)); const Value t98120 = add(t98119, Value(((dt_50649 - num(get(self, NM(2684), SITE(64385)))) * k_50653))); set(t98117, NM(2684), t98120, SITE(64386)); t98120; });
(void)({ const Value t98121 = self; const Value t98123 = get(t98121, NM(1163), SITE(64387)); const Value t98124 = add(t98123, Value(((late3_50652 - num(get(self, NM(1163), SITE(64388)))) * k_50653))); set(t98121, NM(1163), t98124, SITE(64389)); t98124; });
}
}
(void)({ const Value t98125 = self; const Value t98127 = get(t98125, NM(819), SITE(64390)); const Value t98128 = add(t98127, Value(((late3_50652 - num(get(self, NM(819), SITE(64391)))) * Jmin(0.05, (dt_50649 / 4000.0))))); set(t98125, NM(819), t98128, SITE(64392)); t98128; });
(void)({ const Value t98129 = self; const Value t98131 = get(t98129, NM(145), SITE(64393)); const Value t98132 = add(t98131, Value(s2_50651)); set(t98129, NM(145), t98132, SITE(64394)); t98132; });
(void)({ const Value t98133 = self; const Value t98135 = get(t98133, NM(1245), SITE(64395)); const Value t98136 = add(t98135, Value(s2_50651)); set(t98133, NM(1245), t98136, SITE(64396)); t98136; });
(void)({ const Value t98137 = self; const Value t98139 = get(t98137, NM(2687), SITE(64397)); const double t98140 = (num(t98139) - s2_50651); set(t98137, NM(2687), Value(t98140), SITE(64398)); t98140; });
if (truthy(get(self, NM(2685), SITE(64399)))) {
{
if (less(get(self, NM(1163), SITE(64400)), Value(0.5), 0)) {
(void)({ const bool t98141 = false; set(self, NM(2685), Value(t98141), SITE(64401)); t98141; });
}
}
} else {
if (less(get(self, NM(1163), SITE(64402)), Value(0.5), 1)) {
{
(void)({ const double t98142 = 0.0; set(self, NM(1005), Value(t98142), SITE(64403)); t98142; });
if (less(get(self, NM(145), SITE(64404)), Value(6.0), 0)) {
{
(void)({ const double t98143 = Jmin(240.0, (num(get(self, NM(859), SITE(64405))) * 2.5)); set(self, NM(859), Value(t98143), SITE(64406)); t98143; });
(void)({ const double t98144 = 1000000000.0; set(self, NM(145), Value(t98144), SITE(64407)); t98144; });
}
}
if (({ Value t98146 = ({ const Value t98145 = self; invoke(t98145, NM(2688), SITE(64408), nullptr, uint32_t(0)); }); less(t98146, get(self, NM(1674), SITE(64409)), 1); })) {
{
(void)({ const Value t98147 = self; const Value t98149 = get(t98147, NM(152), SITE(64410)); const double t98150 = (num(t98149) * 0.84); set(t98147, NM(152), Value(t98150), SITE(64411)); t98150; });
(void)({ const double t98151 = 0.1; set(self, NM(1163), Value(t98151), SITE(64412)); t98151; });
(void)({ const double t98152 = 0.0; set(self, NM(433), Value(t98152), SITE(64413)); t98152; });
(void)({ const double t98153 = 0.0; set(self, NM(1245), Value(t98153), SITE(64414)); t98153; });
(void)({ const Value t98154 = null; set(self, NM(1313), t98154, SITE(64415)); t98154; });
}
} else {
if (less(({ const Value t98155 = self; const Value t98157 = get(t98155, NM(433), SITE(64416)); const Value t98158 = add(t98157, Value(s2_50651)); set(t98155, NM(433), t98158, SITE(64417)); t98158; }), Value(5.0), 1)) {
{
(void)({ const double t98159 = 0.0; set(self, NM(433), Value(t98159), SITE(64418)); t98159; });
if ((less(get(self, NM(2684), SITE(64419)), Value(31.5), 1) && less(get(self, NM(2684), SITE(64420)), Value(35.2), 0))) {
{
(void)({ const bool t98160 = true; set(self, NM(2685), Value(t98160), SITE(64421)); t98160; });
(void)({ const double t98161 = 1.0; set(self, NM(152), Value(t98161), SITE(64422)); t98161; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t98164 = ({ const Value t98163 = get(self, NM(2686), SITE(64423)); !truthy(t98163) ? t98163 : Value(({ Value t98162 = get(self, NM(819), SITE(64424)); less(t98162, Value(G.FEW_36), 1); })); }); !truthy(t98164) ? t98164 : Value(less(get(self, NM(2687), SITE(64425)), Value(0.0), 2)); }))) {
{
(void)({ const double t98165 = 0.0; set(self, NM(1005), Value(t98165), SITE(64426)); t98165; });
if (less(get(self, NM(1245), SITE(64427)), Value(5.0), 1)) {
{
if (truthy(({ const Value t98168 = ({ const Value t98167 = get(self, NM(1313), SITE(64428)); !truthy(t98167) ? t98167 : Value(({ Value t98166 = get(self, NM(819), SITE(64429)); less(t98166, Value((num(get(get(self, NM(1313), SITE(64430)), NM(819), SITE(64431))) * 0.75)), 1); })); }); !truthy(t98168) ? t98168 : Value(less(get(get(self, NM(1313), SITE(64432)), NM(126), SITE(64433)), Value(1.0), 3)); }))) {
{
(void)({ const Value t98169 = get(get(self, NM(1313), SITE(64434)), NM(152), SITE(64435)); set(self, NM(152), t98169, SITE(64436)); t98169; });
(void)({ const Value t98170 = null; set(self, NM(1313), t98170, SITE(64437)); t98170; });
(void)({ const double t98171 = 60.0; set(self, NM(2687), Value(t98171), SITE(64438)); t98171; });
}
} else {
if (({ Value t98173 = ({ const Value t98172 = self; invoke(t98172, NM(2688), SITE(64439), nullptr, uint32_t(0)); }); less(t98173, get(self, NM(1674), SITE(64440)), 1); })) {
{
(void)({ const Value t98178 = made(SHAPE(1259), {(truthy(get(self, NM(1313), SITE(64444))) ? get(get(self, NM(1313), SITE(64441)), NM(819), SITE(64442)) : get(self, NM(819), SITE(64443))), (truthy(get(self, NM(1313), SITE(64448))) ? get(get(self, NM(1313), SITE(64445)), NM(152), SITE(64446)) : get(self, NM(152), SITE(64447))), add(({ const Value t98177 = ({ Value t98175; t98175 = ({ const Value t98176 = get(self, NM(1313), SITE(64449)); if (t98176.none()) goto L98174; get(t98176, NM(126), SITE(64450)); }); L98174: t98175; }); !t98177.none() ? t98177 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1313), t98178, SITE(64451)); t98178; });
(void)({ const Value t98179 = self; const Value t98181 = get(t98179, NM(152), SITE(64452)); const double t98182 = (num(t98181) * 0.88); set(t98179, NM(152), Value(t98182), SITE(64453)); t98182; });
}
}
}
(void)({ const double t98183 = 0.0; set(self, NM(1245), Value(t98183), SITE(64454)); t98183; });
if (less(get(self, NM(145), SITE(64455)), Value(12.0), 0)) {
{
(void)({ const double t98184 = Jmin(240.0, (num(get(self, NM(859), SITE(64456))) * 2.0)); set(self, NM(859), Value(t98184), SITE(64457)); t98184; });
(void)({ const double t98185 = 1000000000.0; set(self, NM(145), Value(t98185), SITE(64458)); t98185; });
}
}
}
}
}
} else {
if (({ Value t98186 = get(self, NM(819), SITE(64459)); less(t98186, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t98187 = null; set(self, NM(1313), t98187, SITE(64460)); t98187; });
if ((less(get(self, NM(152), SITE(64461)), Value(1.0), 0) && ({ Value t98192 = ({ const Value t98188 = self; const Value t98190 = get(t98188, NM(1005), SITE(64462)); const Value t98191 = add(t98190, Value(s2_50651)); set(t98188, NM(1005), t98191, SITE(64463)); t98191; }); less(t98192, get(self, NM(859), SITE(64464)), 1); }))) {
{
(void)({ const double t98193 = 0.0; set(self, NM(1005), Value(t98193), SITE(64465)); t98193; });
(void)({ const double t98194 = 0.0; set(self, NM(145), Value(t98194), SITE(64466)); t98194; });
(void)({ const double t98195 = Jmin(1.0, (num(get(self, NM(152), SITE(64467))) / 0.88)); set(self, NM(152), Value(t98195), SITE(64468)); t98195; });
}
}
}
} else {
(void)({ const double t98196 = Jmax(0.0, (num(get(self, NM(1005), SITE(64469))) - s2_50651)); set(self, NM(1005), Value(t98196), SITE(64470)); t98196; });
}
}
}
}
(void)({ const Value t98198 = ({ const Value t98197 = self; invoke(t98197, NM(2688), SITE(64471), nullptr, uint32_t(0)); }); set(self, NM(3), t98198, SITE(64472)); t98198; });
return Value(!equal(get(self, NM(3), SITE(64473)), was_50650));
}
// function 324
Value w6980(const Call& c) { (void)c;   const Value F6_50665 = c.fn->held_()[0]; const Value k_50666 = c.fn->held_()[1];  Value e_50667 = c[0]; 
Value o_50668 = ({ Value t98261; t98261 = ({ const Value t98262 = get(F6_50665, NM(2428), SITE(64529)); if (t98262.none()) goto L98260; get(t98262, NM(459), SITE(64530)); }); L98260: t98261; });
if (!truthy(o_50668)) {
return undefined;
}
(void)({ const Value t98263 = Value(function(w6981, "", 1, {F6_50665}, 2)); set(o_50668, NM(2576), t98263, SITE(64531)); t98263; });
(void)({ const Value t98264 = get(e_50667, NM(2689), SITE(64532)); set(o_50668, NM(2690), t98264, SITE(64533)); t98264; });
(void)({ const Value t98265 = o_50668; ({ const Value t98266[] = {({ const Value t98267[] = {k_50666, made(SHAPE(1260), {Value(false), Value(true), get(e_50667, NM(2575), SITE(64534)), get(e_50667, NM(2692), SITE(64535)), get(e_50667, NM(2693), SITE(64536)), get(e_50667, NM(2570), SITE(64537)), get(e_50667, NM(2571), SITE(64538)), get(e_50667, NM(2694), SITE(64539)), get(e_50667, NM(2695), SITE(64540))})}; construct((truthy(({ const Value t98268 = k_50666; ({ const Value t98269[] = {TX(5382)}; invoke(t98268, NM(201), SITE(64543), t98269, uint32_t(1)); }); })) ? global(NM(2696), SITE(64541)) : global(NM(2697), SITE(64542))), t98267, uint32_t(2)); })}; invoke(t98265, NM(2620), SITE(64544), t98266, uint32_t(1)); }); });
(void)({ const double t98270 = 0.0; set(o_50668, NM(2690), Value(t98270), SITE(64545)); t98270; });
return undefined;
}
// eights 906
Value w7067(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98974 = ({ const Value t98971 = ({ const Value t98970 = ({ const bool t98969 = (!truthy(get(G.EYE_113, NM(654), SITE(65173))) && !truthy(get(G.HUD_71, NM(474), SITE(65174)))); !t98969 ? Value(t98969) : get(G.low_68, NM(2579), SITE(65175)); }); !truthy(t98970) ? t98970 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98971) ? t98971 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98974) ? t98974 : Value(!truthy(({ const Value t98972 = get(get(global(NM(5), SITE(65176)), NM(6), SITE(65177)), NM(18), SITE(65178)); ({ const Value t98973[] = {TX(5117)}; invoke(t98972, NM(2097), SITE(65179), t98973, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(641), SITE(65172)) : Value(0.0));
}
// back 1837
Value w7200(const Call& c) { (void)c;   const Value SOFT11_51428 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1];  Value p_51641 = c[0]; Value S44_51642 = c[1]; 
(void)({ const Value t100399 = p_51641; ({ const Value t100400[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t100401 = p_51641; ({ const Value t100402[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5657), TX(5658), TX(5659)}; invoke(t100401, NM(335), SITE(66349), t100402, uint32_t(7)); }); }), TX(5660), Value(1.2)}; invoke(t100399, NM(488), SITE(66350), t100400, uint32_t(8)); }); });
(void)({ const Value t100403 = p_51641; ({ const Value t100404[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4367)}; invoke(t100403, NM(488), SITE(66351), t100404, uint32_t(6)); }); });
{ double i_51643 = 0.0;
for (; (i_51643 < 16.0); (i_51643 = (i_51643 + 1.0))) {
(void)({ const Value t100406 = p_51641; ({ const Value t100407[] = {Value((66.0 + (i_51643 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5660)}; invoke(t100406, NM(488), SITE(66352), t100407, uint32_t(6)); }); });
} }
(void)({ const Value t100408 = p_51641; ({ const Value t100409[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t100410 = p_51641; ({ const Value t100411[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5661), TX(5662), TX(5663)}; invoke(t100410, NM(335), SITE(66353), t100411, uint32_t(7)); }); }), TX(5664), Value(1.4)}; invoke(t100408, NM(509), SITE(66354), t100409, uint32_t(5)); }); });
(void)({ const Value t100412 = p_51641; ({ const Value t100413[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5665)}; invoke(t100412, NM(349), SITE(66355), t100413, uint32_t(4)); }); });
(void)({ const Value t100414 = p_51641; ({ const Value t100415[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5666), TX(5667)}; invoke(t100414, NM(930), SITE(66356), t100415, uint32_t(5)); }); });
(void)({ const Value t100416 = p_51641; ({ const Value t100417[] = {S44_51642, Value(68.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5668), TX(5668), TX(5669)}), TX(5670)})}; invoke(t100416, NM(2748), SITE(66357), t100417, uint32_t(3)); }); });
(void)({ const Value t100418 = p_51641; ({ const Value t100419[] = {S44_51642, get(S44_51642, NM(24), SITE(66358)), get(S44_51642, NM(130), SITE(66359)), Value(69.0), Value(2.6), TX(5670)}; invoke(t100418, NM(1121), SITE(66360), t100419, uint32_t(6)); }); });
(void)({ const Value t100420 = p_51641; ({ const Value t100421[] = {S44_51642, Value(49.0), Value(14.0), TX(5668), made(SHAPE(1298), {SOFT11_51428, TX(5670)})}; invoke(t100420, NM(2749), SITE(66361), t100421, uint32_t(5)); }); });
(void)({ const Value t100422 = p_51641; ({ const Value t100423[] = {add(TX(5628), get(S44_51642, NM(2750), SITE(66362))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5671)}; invoke(t100422, NM(440), SITE(66363), t100423, uint32_t(5)); }); });
(void)({ const Value t100424 = p_51641; ({ const Value t100425[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t100426 = p_51641; ({ const Value t100427[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5661), TX(5672)}; invoke(t100426, NM(335), SITE(66364), t100427, uint32_t(6)); }); }), TX(5664), Value(1.2)}; invoke(t100424, NM(488), SITE(66365), t100425, uint32_t(8)); }); });
(void)({ const Value t100428 = p_51641; ({ const Value t100429[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100428, NM(488), SITE(66366), t100429, uint32_t(7)); }); });
{ double i_51644 = 0.0;
for (; (i_51644 <= 4.0); (i_51644 = (i_51644 + 1.0))) {
(void)({ const Value t100431 = p_51641; ({ const Value t100432[] = {((i_51644 == 4.0) ? TX(5670) : TX(5668)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51644 * 19.0))), Value(87.0), Value(((-64.0) + (i_51644 * 19.0)))}; invoke(t100431, NM(49), SITE(66367), t100432, uint32_t(6)); }); });
} }
(void)({ const Value t100433 = p_51641; ({ const Value t100434[] = {TX(5633), Value(87.0), Value(22.0), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(28.0)})}; invoke(t100433, NM(440), SITE(66368), t100434, uint32_t(6)); }); });
(void)({ const Value t100435 = p_51641; ({ const Value t100436[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100435, NM(488), SITE(66369), t100436, uint32_t(7)); }); });
(void)({ const Value t100437 = p_51641; ({ const Value t100438[] = {TX(5610), Value(114.0), Value((-21.0)), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(24.0)})}; invoke(t100437, NM(440), SITE(66370), t100438, uint32_t(6)); }); });
{ double i_51645 = 0.0;
for (; (i_51645 < 3.0); (i_51645 = (i_51645 + 1.0))) {
{
Value a2_51646 = ({ const Value t100440[] = {Value(((-38.0) + (i_51645 * 38.0)))}; call(clk2_51410, undefined, t100440, uint32_t(1)); });
(void)({ const Value t100441 = p_51641; ({ const Value t100442[] = {TX(5668), Value(1.4), Value((114.0 + (std::cos(num(a2_51646)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51646)) * 26.0))), Value((114.0 + (std::cos(num(a2_51646)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51646)) * 20.0)))}; invoke(t100441, NM(49), SITE(66371), t100442, uint32_t(6)); }); });
}
} }
return undefined;
}
// W9 4463
double f7376(Value c2_52888, Value t_52871, Value r4_52872, Value w_52870, Box* h4_52865) { 
return ({ Value t103457 = (equal(c2_52888, TX(2884)) ? t_52871 : ((equal(c2_52888, TX(4905)) && less(r4_52872, Value(0.5), 1)) ? Value((num(w_52870) * 0.62)) : w_52870)); (num(t103457) * num(h4_52865->v)); });
}
// live 5528
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value p_53507 = c[0]; Value S44_53508 = c[1]; Value D11_53509 = c[2]; Value v_53510 = c[3]; 
Value t_53511 = get(v_53510, NM(174), SITE(69114));
(void)({ const Value t104944 = p_53507; ({ const Value t104945[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104946[] = {t_53511, D11_53509}; call(G.press_158, undefined, t104946, uint32_t(2)); }), TX(5984)}; invoke(t104944, NM(2753), SITE(69115), t104945, uint32_t(7)); }); });
(void)({ const Value t104947 = p_53507; ({ const Value t104948[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104949[] = {t_53511}; call(G.oilP_154, undefined, t104949, uint32_t(1)); }), TX(5984)}; invoke(t104947, NM(2753), SITE(69116), t104948, uint32_t(7)); }); });
(void)({ const Value t104950 = p_53507; ({ const Value t104951[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104952[] = {t_53511}; call(G.water_156, undefined, t104952, uint32_t(1)); }), TX(5984)}; invoke(t104950, NM(2753), SITE(69117), t104951, uint32_t(7)); }); });
(void)({ const Value t104953 = p_53507; ({ const Value t104954[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104955[] = {t_53511, D11_53509}; call(G.fuel_157, undefined, t104955, uint32_t(2)); }), TX(5984)}; invoke(t104953, NM(2753), SITE(69118), t104954, uint32_t(7)); }); });
(void)({ const Value t104956 = p_53507; ({ const Value t104957[] = {get(v_53510, NM(38), SITE(69119)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104958 = v_53510; ({ const Value t104959[] = {TX(6339), TX(6345)}; invoke(t104958, NM(190), SITE(69120), t104959, uint32_t(2)); }); }), ({ Obj* t104960 = object(2); copyInto(t104960, G.SANS_166); t104960->put(NM(1961), Value(19.0)); Value{t104960}; })}; invoke(t104956, NM(2747), SITE(69121), t104957, uint32_t(6)); }); });
(void)({ const Value t104961 = p_53507; ({ const Value t104962[] = {get(v_53510, NM(1119), SITE(69122)), Value(61.0), Value(57.0), Value(13.0), TX(6339), ({ Obj* t104963 = object(2); copyInto(t104963, G.SANS_166); t104963->put(NM(1961), Value(32.0)); Value{t104963}; })}; invoke(t104961, NM(2747), SITE(69123), t104962, uint32_t(6)); }); });
(void)({ const Value t104964 = p_53507; ({ const Value t104965[] = {get(v_53510, NM(2755), SITE(69124)), Value(61.0), Value(69.6), Value(6.4), TX(6342), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104964, NM(39), SITE(69125), t104965, uint32_t(6)); }); });
(void)({ const Value t104966 = p_53507; ({ const Value t104967[] = {Value(50.0), Value(3.0), ({ const Value t104968 = p_53507; ({ const Value t104969[] = {S44_53508, get(v_53510, NM(0), SITE(69126))}; invoke(t104968, NM(1510), SITE(69127), t104969, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(5.0), TX(5984), Value(0.0), made(SHAPE(1356), {TX(6339)})}; invoke(t104966, NM(1520), SITE(69128), t104967, uint32_t(9)); }); });
Value x_53512 = get(p_53507, NM(7), SITE(69129));
(void)({ const Value t104970 = p_53507; ({ const Value t104971[] = {Value(50.0), Value(3.0), Value(17.0), TX(6346)}; invoke(t104970, NM(349), SITE(69130), t104971, uint32_t(4)); }); });
(void)({ const Value t104972 = p_53507; ({ const Value t104973[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6337)}; invoke(t104972, NM(48), SITE(69131), t104973, uint32_t(5)); }); });
(void)({ const Value t104974 = x_53512; invoke(t104974, NM(35), SITE(69132), nullptr, uint32_t(0)); });
(void)({ const Value t104975 = x_53512; ({ const Value t104976[] = {Value(50.0), Value(3.0)}; invoke(t104975, NM(187), SITE(69133), t104976, uint32_t(2)); }); });
(void)({ const Value t104977 = x_53512; ({ const Value t104978[] = {get(D11_53509, NM(610), SITE(69134))}; invoke(t104977, NM(279), SITE(69135), t104978, uint32_t(1)); }); });
(void)({ const Value t104979 = TX(6347); set(x_53512, NM(27), t104979, SITE(69136)); t104979; });
(void)({ const Value t104980 = x_53512; invoke(t104980, NM(119), SITE(69137), nullptr, uint32_t(0)); });
{ double i_53513 = 0.0;
for (; (i_53513 < 3.0); (i_53513 = (i_53513 + 1.0))) {
{
double a2_53514 = (({ double t104982 = i_53513; (t104982 * G.TAU2_135); }) / 3.0); double b_53515 = (a2_53514 + (G.TAU2_135 / 3.0)); double m3_53516 = (a2_53514 + (G.TAU2_135 / 6.0));
if (!truthy(i_53513)) {
(void)({ const Value t104983 = x_53512; ({ const Value t104984[] = {Value((std::cos(a2_53514) * 15.0)), Value((std::sin(a2_53514) * 15.0))}; invoke(t104983, NM(326), SITE(69138), t104984, uint32_t(2)); }); });
}
(void)({ const Value t104985 = x_53512; ({ const Value t104986[] = {Value((std::cos(m3_53516) * 13.0)), Value((std::sin(m3_53516) * 13.0)), Value((std::cos(b_53515) * 15.0)), Value((std::sin(b_53515) * 15.0))}; invoke(t104985, NM(327), SITE(69139), t104986, uint32_t(4)); }); });
}
} }
(void)({ const Value t104987 = x_53512; invoke(t104987, NM(204), SITE(69140), nullptr, uint32_t(0)); });
(void)({ const Value t104988 = x_53512; invoke(t104988, NM(40), SITE(69141), nullptr, uint32_t(0)); });
(void)({ const Value t104989 = p_53507; ({ const Value t104990[] = {Value(50.0), Value(3.0), Value(5.4), TX(6346)}; invoke(t104989, NM(349), SITE(69142), t104990, uint32_t(4)); }); });
(void)({ const Value t104991 = p_53507; ({ const Value t104992[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6191)}; invoke(t104991, NM(48), SITE(69143), t104992, uint32_t(5)); }); });
return undefined;
}
// clip2 5919
Value f7519(Value c2_53674, Value x_53670) { Globals& G = *now_; 
(void)({ const Value t105553 = c2_53674; set(x_53670, NM(289), t105553, SITE(69500)); t105553; });
(void)({ const double t105554 = 2.6; set(x_53670, NM(290), Value(t105554), SITE(69501)); t105554; });
(void)({ const Value t105555 = TX(225); set(x_53670, NM(303), t105555, SITE(69502)); t105555; });
(void)({ const Value t105556 = x_53670; invoke(t105556, NM(119), SITE(69503), nullptr, uint32_t(0)); });
(void)({ const Value t105557 = x_53670; ({ const Value t105558[] = {Value(22.0), Value(3.0)}; invoke(t105557, NM(326), SITE(69504), t105558, uint32_t(2)); }); });
(void)({ const Value t105559 = x_53670; ({ const Value t105560[] = {Value(56.0), Value(3.0)}; invoke(t105559, NM(276), SITE(69505), t105560, uint32_t(2)); }); });
(void)({ const Value t105561 = x_53670; ({ const Value t105562[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105561, NM(275), SITE(69506), t105562, uint32_t(6)); }); });
(void)({ const Value t105563 = x_53670; ({ const Value t105564[] = {Value((-12.0)), Value((-4.2))}; invoke(t105563, NM(276), SITE(69507), t105564, uint32_t(2)); }); });
(void)({ const Value t105565 = x_53670; ({ const Value t105566[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105565, NM(275), SITE(69508), t105566, uint32_t(6)); }); });
(void)({ const Value t105567 = x_53670; ({ const Value t105568[] = {Value(68.0), Value(6.2)}; invoke(t105567, NM(276), SITE(69509), t105568, uint32_t(2)); }); });
(void)({ const Value t105569 = x_53670; invoke(t105569, NM(291), SITE(69510), nullptr, uint32_t(0)); });
return undefined;
}
// function 6191
Value w7538(const Call& c) { (void)c;   const Value v_53798 = c.fn->held_()[0];  Value f3_53799 = c[0]; 
return (truthy(({ const Value t105960 = v_53798; ({ const Value t105961[] = {f3_53799}; invoke(t105960, NM(66), SITE(69759), t105961, uint32_t(1)); }); })) ? TX(6508) : Value(0.0));
}
// function 6220
Value w7541(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53804 = c.fn->held_()[0]; const Value S44_53805 = c.fn->held_()[1];  Value i_53808 = c[0]; Value f3_53809 = c[1]; 
return ({ const Value t105987 = self; ({ const Value t105988[] = {p_53804, f3_53809, (({ double t105989 = (num(f3_53809) * num(get(S44_53805, NM(130), SITE(69774)))); less(Value(t105989), get(S44_53805, NM(24), SITE(69775)), 3); }) ? TX(6525) : TX(6526))}; invoke(t105987, NM(1734), SITE(69776), t105988, uint32_t(3)); }); });
}
// pos 6589
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53996 = c[0]; Value r4_53997 = c[1]; 
Value f3_53998 = ({ const Value t106505[] = {Value((num(r4_53997) / num(get(S44_53996, NM(130), SITE(70120)))))}; call(G.clamp2_136, undefined, t106505, uint32_t(1)); });
return listed({({ const Value t106506 = self; ({ const Value t106507[] = {f3_53998}; invoke(t106506, NM(481), SITE(70121), t106507, uint32_t(1)); }); }), Value((num(({ const Value t106508 = self; ({ const Value t106509[] = {f3_53998}; invoke(t106508, NM(807), SITE(70122), t106509, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// live 6831
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54110 = c[0]; Value S44_54111 = c[1]; Value D11_54112 = c[2]; Value v_54113 = c[3]; 
Value x_54114 = get(p_54110, NM(7), SITE(70373));
(void)({ const Value t106868 = x_54114; invoke(t106868, NM(35), SITE(70374), nullptr, uint32_t(0)); });
(void)({ const Value t106869 = x_54114; invoke(t106869, NM(119), SITE(70375), nullptr, uint32_t(0)); });
(void)({ const Value t106870 = x_54114; ({ const Value t106871[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_135)}; invoke(t106870, NM(275), SITE(70376), t106871, uint32_t(5)); }); });
(void)({ const Value t106872 = x_54114; invoke(t106872, NM(121), SITE(70377), nullptr, uint32_t(0)); });
(void)({ const Value t106873 = p_54110; ({ const Value t106874[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t106875 = p_54110; ({ const Value t106876[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5689), TX(6673), TX(6674), TX(6673), TX(5689)}; invoke(t106875, NM(335), SITE(70378), t106876, uint32_t(9)); }); })}; invoke(t106873, NM(120), SITE(70379), t106874, uint32_t(5)); }); });
{ double q2_54116 = 0.0;
for (; ({ double t106879 = q2_54116; less(Value(t106879), add(get(S44_54111, NM(130), SITE(70381)), Value(1.0)), 2); }); (void)(q2_54116 = ({ double t106877 = q2_54116; (t106877 + (num(get(S44_54111, NM(2770), SITE(70380))) / 10.0)); }))) {
{
const Value t106882 = listOf(({ const Value t106880 = self; ({ const Value t106881[] = {S44_54111, Value(q2_54116), get(v_54113, NM(0), SITE(70382))}; invoke(t106880, NM(892), SITE(70383), t106881, uint32_t(3)); }); })); Value a2_54117 = element(t106882, 0.0); Value px3_54118 = element(t106882, 1.0);
if ((std::fabs(num(a2_54117)) > 1.45)) {
continue;
}
double c2_54119 = std::cos(num(a2_54117)); double i_54120 = Jround(({ double t106883 = q2_54116; (t106883 / (num(get(S44_54111, NM(2770), SITE(70384))) / 10.0)); })); bool red_54121 = ({ double t106884 = q2_54116; (t106884 >= (num(get(S44_54111, NM(24), SITE(70385))) - 1.0)); }); double h4_54122 = ((Jmod(i_54120, 10.0) == 0.0) ? 14.0 : ((Jmod(i_54120, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t106885 = p_54110; ({ const Value t106886[] = {Value((num(px3_54118) - (1.2 * c2_54119))), Value((-34.0)), Value((2.4 * c2_54119)), Value(h4_54122), (red_54121 ? TX(5627) : TX(6675))}; invoke(t106885, NM(120), SITE(70386), t106886, uint32_t(5)); }); });
if ((Jmod(i_54120, 10.0) == 0.0)) {
{
(void)({ const Value t106887 = x_54114; invoke(t106887, NM(35), SITE(70387), nullptr, uint32_t(0)); });
(void)({ const Value t106888 = x_54114; ({ const Value t106889[] = {px3_54118, Value(7.0)}; invoke(t106888, NM(187), SITE(70388), t106889, uint32_t(2)); }); });
(void)({ const Value t106890 = x_54114; ({ const Value t106891[] = {Value((Jmax(0.25, c2_54119) * (1.0 + (0.12 * c2_54119)))), Value((1.0 + (0.12 * c2_54119)))}; invoke(t106890, NM(188), SITE(70389), t106891, uint32_t(2)); }); });
(void)({ const Value t106892 = p_54110; ({ const Value t106893[] = {Value(({ double t106894 = q2_54116; (t106894 / num(get(S44_54111, NM(2750), SITE(70390)))); })), Value(0.0), Value(0.0), Value(30.0), (red_54121 ? TX(5627) : TX(6675)), ({ Obj* t106895 = object(2); copyInto(t106895, G.AIR2_171); t106895->put(NM(1961), Value(44.0)); Value{t106895}; })}; invoke(t106892, NM(2747), SITE(70391), t106893, uint32_t(6)); }); });
(void)({ const Value t106896 = x_54114; invoke(t106896, NM(40), SITE(70392), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_54115 = ({ const Value t106897 = x_54114; ({ const Value t106898[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t106897, NM(44), SITE(70393), t106898, uint32_t(6)); }); });
(void)({ const Value t106899 = g_54115; ({ const Value t106900[] = {Value(0.0), TX(6676)}; invoke(t106899, NM(45), SITE(70394), t106900, uint32_t(2)); }); });
(void)({ const Value t106901 = g_54115; ({ const Value t106902[] = {Value(0.45), TX(6677)}; invoke(t106901, NM(45), SITE(70395), t106902, uint32_t(2)); }); });
(void)({ const Value t106903 = g_54115; ({ const Value t106904[] = {Value(1.0), TX(4421)}; invoke(t106903, NM(45), SITE(70396), t106904, uint32_t(2)); }); });
(void)({ const Value t106905 = g_54115; set(x_54114, NM(27), t106905, SITE(70397)); t106905; });
(void)({ const Value t106906 = x_54114; ({ const Value t106907[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t106906, NM(46), SITE(70398), t106907, uint32_t(4)); }); });
(void)({ const Value t106908 = x_54114; invoke(t106908, NM(40), SITE(70399), nullptr, uint32_t(0)); });
(void)({ const Value t106909 = p_54110; ({ const Value t106910[] = {TX(5562), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t106909, NM(49), SITE(70400), t106910, uint32_t(6)); }); });
(void)({ const Value t106911 = p_54110; ({ const Value t106912[] = {TX(5562), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t106911, NM(49), SITE(70401), t106912, uint32_t(6)); }); });
(void)({ const Value t106913 = p_54110; ({ const Value t106914[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5845)}; invoke(t106913, NM(488), SITE(70402), t106914, uint32_t(6)); }); });
(void)({ const Value t106915 = p_54110; ({ const Value t106916[] = {get(v_54113, NM(1119), SITE(70403)), Value(66.0), Value((-17.0)), Value(20.0), TX(6675), ({ Obj* t106917 = object(2); copyInto(t106917, G.AIR2_171); t106917->put(NM(1961), Value(50.0)); Value{t106917}; })}; invoke(t106915, NM(2747), SITE(70404), t106916, uint32_t(6)); }); });
(void)({ const Value t106918 = p_54110; ({ const Value t106919[] = {get(v_54113, NM(2755), SITE(70405)), Value(66.0), Value(6.0), Value(8.4), TX(6672), made(SHAPE(1301), {Value(40.0)})}; invoke(t106918, NM(39), SITE(70406), t106919, uint32_t(6)); }); });
(void)({ const Value t106920 = p_54110; ({ const Value t106921[] = {get(v_54113, NM(38), SITE(70407)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t106922 = v_54113; ({ const Value t106923[] = {TX(6678), TX(6679)}; invoke(t106922, NM(190), SITE(70408), t106923, uint32_t(2)); }); }), ({ Obj* t106924 = object(1); copyInto(t106924, G.AIR2_171); Value{t106924}; })}; invoke(t106920, NM(2747), SITE(70409), t106921, uint32_t(6)); }); });
return undefined;
}
// mid6 7006
double f7636(double half7_54198, Value edge8_54189, Value sl_54178, Value w_54174, Value sr_54179) { 
return (truthy(edge8_54189) ? (half7_54198 + 2.0) : ({ double t107113 = ((num(add(sl_54178, w_54174)) - num(sr_54179)) / 2.0); (t107113 + (truthy(({ const Value t107112 = sl_54178; !truthy(t107112) ? t107112 : Value(!truthy(sr_54179)); })) ? 4.0 : 0.0)); }));
}
// core 8005
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value i_54691 = c[0]; Value C7_54692 = c[1]; Value wide4_54693 = c[2]; 
Value D11_54694 = ({ const Value t108132[] = {i_54691, C7_54692}; call(G.chief_236, undefined, t108132, uint32_t(2)); }); Value l_54695 = ({ const Value t108136 = ({ const Value t108134 = ({ const Value t108133[] = {i_54691}; call(G.norm_225, undefined, t108133, uint32_t(1)); }); ({ const Value t108135[] = {Value(function(w7737, "", 1, {}, 2))}; invoke(t108134, NM(70), SITE(71623), t108135, uint32_t(1)); }); }); ({ const Value t108137[] = {Value(function(w7738, "", 1, {}, 2))}; invoke(t108136, NM(16), SITE(71624), t108137, uint32_t(1)); }); }); Value a2_54697 = f7739(l_54695, D11_54694);
return (less(Value(({ Value t108140 = element(a2_54697, 1.0); (num(t108140) - num(element(a2_54697, 0.0))); })), wide4_54693, 2) ? a2_54697 : f7739(({ const Value t108138 = l_54695; ({ const Value t108139[] = {Value(function(w7742, "", 1, {}, 2))}; invoke(t108138, NM(70), SITE(71625), t108139, uint32_t(1)); }); }), D11_54694));
}
// mark 8116
Value w7761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54779 = c[0]; Value glow4_54780 = c[1]; 
return ({ Value t108304 = ({ Value t108303 = get(G.U_21, NM(126), SITE(71822)); add(t108303, (truthy(get(self, NM(66), SITE(71823))) ? Value(num(({ const Value t108302[] = {t_54779}; call(G.lit_238, undefined, t108302, uint32_t(1)); }))) : TX(2))); }); add(t108304, Value(Jround((num(glow4_54780) * 8.0)))); });
}
// function 8148
Value w7767(const Call& c) { (void)c;   const Value n3_54802 = c.fn->held_()[0]; const Value glow4_54791 = c.fn->held_()[1];  Value a2_54803 = c[0]; Value i_54804 = c[1]; 
return Value(Jmax(num(a2_54803), ((num(element(n3_54802, i_54804)) * num(glow4_54791)) * 0.92)));
}
// function 8916
Value w7859(const Call& c) { (void)c;   const Value v_55205 = c.fn->held_()[0];  const Value t109532 = listOf(c[0]); Value w_55206 = element(t109532, 0.0); Value g_55207 = element(t109532, 1.0); Value i_55208 = c[1]; 
return listed({(equal(i_55208, Value(1.0)) ? TX(6824) : (equal(i_55208, Value(2.0)) ? TX(6825) : w_55206)), element(v_55205, i_55208), g_55207});
}
// usual 9575
Value w7904(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55382 = c[0]; Value R6_55383 = c[1]; Value road7_55384 = c[2]; 
Value q2_55385 = ({ const Value t109859[] = {land3_55382, R6_55383, road7_55384}; call(G.wantOf_306, undefined, t109859, uint32_t(3)); });
for (Keys t109860(q2_55385); t109860.next();) { Value k_55386 = t109860.now();
if (truthy(({ const bool t109861 = less(element(q2_55385, k_55386), Value(1.0), 3); !t109861 ? Value(t109861) : element(G.SHAPES_292, k_55386); }))) {
return ((equal(road7_55384, TX(486)) && equal(k_55386, TX(6828))) ? TX(2303) : k_55386);
}
}
return ((equal(road7_55384, TX(486)) && equal(get(land3_55382, NM(80), SITE(73193)), TX(191))) ? TX(767) : ({ const Value t109862 = element(G.USUAL_302, road7_55384); truthy(t109862) ? t109862 : TX(767); }));
}
// trackZ 9661
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55391 = c[0]; Value k_55392 = c[1]; 
double e_55393 = ({ double t109874 = (truthy(double(i32(num(k_55392)) & i32(1.0))) ? 1.0 : (-1.0)); (t109874 * G.TRACK_313); }); double l_55394 = double(i32(num(k_55392)) >> (u32(1.0) & 31)); double n3_55395 = Jround(num(add(get(q2_55391, NM(126), SITE(73199)), Value(0.3))));
return ((l_55394 < n3_55395) ? Value((({ double t109876 = G.OURS_289; (t109876 + ({ double t109875 = G.LANE_288; (t109875 * Jmin(l_55394, (num(get(q2_55391, NM(126), SITE(73200))) - 1.0))); })); }) + e_55393)) : add(({ Value t109879 = ({ const Value t109877[] = {q2_55391}; call(G.base_295, undefined, t109877, uint32_t(1)); }); add(t109879, Value(({ double t109878 = G.LANE_288; (t109878 * Jmin((l_55394 - n3_55395), Jmax(0.0, (num(get(q2_55391, NM(302), SITE(73201))) - 1.0)))); }))); }), Value(e_55393)));
}
// function 11274
Value w8074(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56286 = c.fn->held_()[0];  Value s2_56289 = c[0]; 
return ({ const Value t111561[] = {K2_56286, listed({Value(172.0), Value(104.0), Value((num(s2_56289) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56289) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111561, uint32_t(5)); });
}
// function 11822
Value w8124(const Call& c) { (void)c;   const Value P15_56441 = c.fn->held_()[0]; const Value s2_56442 = c.fn->held_()[1];   
return f108(P15_56441, Value((num(s2_56442) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// first 12456
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56579 = c[0]; 
(void)({ const Value t112620 = P15_56579; ({ const Value t112621[] = {({ const Value t112622[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112622, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112620, NM(116), SITE(74515), t112621, uint32_t(2)); }); });
(void)({ const Value t112623 = P15_56579; ({ const Value t112624[] = {({ const Value t112625[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112625, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112623, NM(127), SITE(74516), t112624, uint32_t(4)); }); });
(void)({ const Value t112626 = P15_56579; ({ const Value t112627[] = {({ const Value t112628[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112628, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112626, NM(117), SITE(74517), t112627, uint32_t(4)); }); });
return undefined;
}
// nose 13322
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56707 = c[0]; 
(void)({ Value t113697 = ({ const Value t113696[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113696, uint32_t(4)); }); f97(P15_56707, t113697, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113698 = P15_56707; ({ const Value t113699[] = {TX(143), ({ const Value t113700[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113700, uint32_t(5)); })}; invoke(t113698, NM(133), SITE(74821), t113699, uint32_t(2)); }); });
(void)({ const Value t113701 = P15_56707; ({ const Value t113702[] = {({ const Value t113703[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113703, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113701, NM(117), SITE(74822), t113702, uint32_t(4)); }); });
(void)({ const Value t113704[] = {P15_56707, ({ const Value t113705[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113705, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113704, uint32_t(4)); });
(void)({ const Value t113706[] = {P15_56707, Value(38.0)}; call(G.keip_516, undefined, t113706, uint32_t(2)); });
return undefined;
}
// first 13687
Value w8267(const Call& c) { (void)c;     Value P15_56773 = c[0]; Value back6_56774 = c[1]; 
if (!truthy(back6_56774)) {
return undefined;
}
Value a2_56775 = TX(7083);
(void)({ const Value t114027 = P15_56773; ({ const Value t114028[] = {a2_56775, TX(120)}; invoke(t114027, NM(116), SITE(74911), t114028, uint32_t(2)); }); });
(void)({ const Value t114029 = P15_56773; ({ const Value t114030[] = {a2_56775, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t114029, NM(127), SITE(74912), t114030, uint32_t(4)); }); });
(void)({ const Value t114031 = P15_56773; ({ const Value t114032[] = {a2_56775, Value(0.6), TX(123), Value(0.6)}; invoke(t114031, NM(117), SITE(74913), t114032, uint32_t(4)); }); });
(void)({ const Value t114033 = P15_56773; ({ const Value t114034[] = {TX(7084), Value(4.0), TX(128), Value(1.0)}; invoke(t114033, NM(117), SITE(74914), t114034, uint32_t(4)); }); });
return undefined;
}
// stacks 14306
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56888 = c[0]; Value x_56889 = c[1]; Value y02_56890 = c[2]; Value y12_56891 = c[3]; 
Value d_56892 = ({ const Value t114586[] = {Value((num(x_56889) - 6.4)), y02_56890, add(x_56889, Value(6.4)), y12_56891, Value(2.0)}; call(G.bx3_445, undefined, t114586, uint32_t(5)); });
(void)({ const Value t114587 = P15_56888; ({ const Value t114588[] = {d_56892, TX(116)}; invoke(t114587, NM(129), SITE(75092), t114588, uint32_t(2)); }); });
(void)({ const Value t114589 = P15_56888; ({ const Value t114590[] = {({ const Value t114591[] = {Value((num(x_56889) - 6.4)), y02_56890, Value((num(x_56889) - 2.6)), y12_56891, Value(1.0)}; call(G.bx3_445, undefined, t114591, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114589, NM(129), SITE(75093), t114590, uint32_t(3)); }); });
(void)({ const Value t114592 = P15_56888; ({ const Value t114593[] = {({ const Value t114594[] = {add(x_56889, Value(3.4)), y02_56890, add(x_56889, Value(6.4)), y12_56891, Value(1.0)}; call(G.bx3_445, undefined, t114594, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114592, NM(129), SITE(75094), t114593, uint32_t(3)); }); });
(void)({ const Value t114595 = P15_56888; ({ const Value t114596[] = {d_56892, Value(0.5), TX(70), Value(0.7)}; invoke(t114595, NM(128), SITE(75095), t114596, uint32_t(4)); }); });
{ Value y_56893 = add(y02_56890, Value(30.0));
for (; ({ Value t114598 = y_56893; less(t114598, add(y02_56890, Value(90.0)), 0); }); (void)(y_56893 = add(y_56893, Value(9.0)))) {
(void)({ const Value t114599 = P15_56888; ({ const Value t114600[] = {glue({TX(89), Value((num(x_56889) - 4.6)), TX(1), y_56893, TX(69), add(x_56889, Value(4.6)), TX(1), y_56893}), Value(2.2), TX(70), Value(0.55)}; invoke(t114599, NM(128), SITE(75096), t114600, uint32_t(4)); }); });
} }
return undefined;
}
// lid 15574
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57143 = c[0]; 
(void)({ const Value t116126 = P15_57143; ({ const Value t116127[] = {({ const Value t116128[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t116128, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116126, NM(116), SITE(75652), t116127, uint32_t(3)); }); });
return undefined;
}
// lid 15854
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57205 = c[0]; 
(void)f146(P15_57205);
(void)({ const Value t116415 = P15_57205; ({ const Value t116416[] = {({ const Value t116417[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116417, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116415, NM(116), SITE(75738), t116416, uint32_t(3)); }); });
return undefined;
}
// moveTo 18503
Value w8540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57831 = c[0]; Value y_57832 = c[1]; 
(void)({ const Value t121255 = listed({listed({x_57831, y_57832})}); set(self, NM(779), t121255, SITE(77402)); t121255; });
(void)({ const Value t121256 = get(self, NM(292), SITE(77403)); ({ const Value t121257[] = {get(self, NM(779), SITE(77404))}; invoke(t121256, NM(2), SITE(77405), t121257, uint32_t(1)); }); });
return undefined;
}
// function 20037
Value w8622(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58080 = c.fn->held_()[0]; const Value bare6_58081 = c.fn->held_()[1];   
return ({ const Value t121698[] = {S44_58080, bare6_58081}; call(G.side2_661, undefined, t121698, uint32_t(2)); });
}
// redTurn 25489
Value w8734(const Call& c) { (void)c;     Value P15_58443 = c[0]; Value d_58444 = c[1]; 
Value t_58445 = (equal(get(get(P15_58443, NM(171), SITE(78012)), NM(66), SITE(78013)), TX(8183)) ? Value(1.0) : ({ const Value t122415 = ({ Value t122413; t122413 = ({ const Value t122414 = get(get(P15_58443, NM(171), SITE(78009)), NM(66), SITE(78010)); if (t122414.none()) goto L122412; get(t122414, NM(610), SITE(78011)); }); L122412: t122413; }); truthy(t122415) ? t122415 : Value(0.0); }));
if (less(t_58445, Value(0.01), 1)) {
(void)({ const Value t122416 = P15_58443; ({ const Value t122417[] = {d_58444, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58445}; invoke(t122416, NM(129), SITE(78014), t122417, uint32_t(3)); }); });
}
return undefined;
}
// front 28355
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59057 = c[0]; 
Value D11_59058 = ({ const Value t127117[] = {G.F9_814}; call(G.sym_803, undefined, t127117, uint32_t(1)); });
(void)({ const Value t127118 = P15_59057; ({ const Value t127119[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t127118, NM(150), SITE(79619), t127119, uint32_t(3)); }); });
(void)({ const Value t127120 = P15_59057; ({ const Value t127121[] = {D11_59058}; invoke(t127120, NM(116), SITE(79620), t127121, uint32_t(1)); }); });
(void)({ const Value t127122[] = {P15_59057, D11_59058, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t127122, uint32_t(5)); });
(void)({ const Value t127123[] = {P15_59057, TX(9007), TX(9008), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t127123, uint32_t(5)); });
(void)({ const Value t127124 = P15_59057; ({ const Value t127125[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t127124, NM(117), SITE(79621), t127125, uint32_t(4)); }); });
(void)({ const Value t127126 = P15_59057; ({ const Value t127127[] = {TX(9010), Value(0.9), TX(70), Value(1.0)}; invoke(t127126, NM(117), SITE(79622), t127127, uint32_t(4)); }); });
Value N8_59059 = TX(9011);
(void)({ const Value t127128 = P15_59057; ({ const Value t127129[] = {N8_59059, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t127128, NM(127), SITE(79623), t127129, uint32_t(4)); }); });
(void)({ const Value t127130 = P15_59057; ({ const Value t127131[] = {TX(9012), Value(0.5), TX(123), Value(0.8)}; invoke(t127130, NM(128), SITE(79624), t127131, uint32_t(4)); }); });
(void)({ const Value t127132 = P15_59057; ({ const Value t127133[] = {TX(9013), Value(2.4), TX(281), Value(0.13)}; invoke(t127132, NM(128), SITE(79625), t127133, uint32_t(4)); }); });
(void)({ const Value t127134 = P15_59057; ({ const Value t127135[] = {({ const Value t127136[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t127136, uint32_t(3)); }), TX(123)}; invoke(t127134, NM(129), SITE(79626), t127135, uint32_t(2)); }); });
Value L5_59060 = TX(9014);
(void)({ const Value t127137 = P15_59057; ({ const Value t127138[] = {L5_59060, TX(70)}; invoke(t127137, NM(129), SITE(79627), t127138, uint32_t(2)); }); });
(void)({ const Value t127139 = P15_59057; ({ const Value t127140[] = {TX(9015), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127139, NM(129), SITE(79628), t127140, uint32_t(2)); }); });
(void)({ const Value t127141 = P15_59057; ({ const Value t127142[] = {TX(7020), TX(9016), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t127141, NM(133), SITE(79629), t127142, uint32_t(3)); }); });
(void)({ const Value t127143 = P15_59057; ({ const Value t127144[] = {({ const Value t127145[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t127145, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t127143, NM(129), SITE(79630), t127144, uint32_t(2)); }); });
(void)({ const Value t127146 = P15_59057; ({ const Value t127147[] = {TX(117), ({ const Value t127148[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t127148, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127146, NM(133), SITE(79631), t127147, uint32_t(3)); }); });
(void)({ const Value t127149 = P15_59057; ({ const Value t127150[] = {TX(143), TX(9017), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t127149, NM(133), SITE(79632), t127150, uint32_t(3)); }); });
(void)({ const Value t127151 = P15_59057; ({ const Value t127152[] = {({ const Value t127153[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t127153, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t127151, NM(129), SITE(79633), t127152, uint32_t(3)); }); });
for (Walk t127154(listed({Value(69.0), Value(71.0), Value(73.0)})); t127154.next();) { Value x_59063 = t127154.now();
(void)({ const Value t127155 = P15_59057; ({ const Value t127156[] = {glue({TX(89), x_59063, TX(9018), add(x_59063, Value(1.6)), TX(9019)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127155, NM(128), SITE(79634), t127156, uint32_t(4)); }); });
}
(void)({ const Value t127157 = P15_59057; ({ const Value t127158[] = {L5_59060, Value(0.5), TX(123), Value(0.8)}; invoke(t127157, NM(128), SITE(79635), t127158, uint32_t(4)); }); });
Value G23_59061 = TX(9020);
(void)({ const Value t127159 = P15_59057; ({ const Value t127160[] = {G23_59061, TX(70)}; invoke(t127159, NM(116), SITE(79636), t127160, uint32_t(2)); }); });
{ double i_59064 = (-7.0);
for (; (i_59064 < 8.0); (i_59064 = (i_59064 + 1.0))) {
{
double x_59065 = (i_59064 * 4.0);
(void)({ const Value t127162 = P15_59057; ({ const Value t127163[] = {glue({TX(89), Value((x_59065 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_59064) * 0.1))), TX(69), Value((x_59065 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_59064) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127162, NM(117), SITE(79637), t127163, uint32_t(4)); }); });
(void)({ const Value t127164 = P15_59057; ({ const Value t127165[] = {glue({TX(89), Value((x_59065 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_59064) * 0.1))), TX(69), Value((x_59065 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_59064) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127164, NM(117), SITE(79638), t127165, uint32_t(4)); }); });
}
} }
(void)({ const Value t127166 = P15_59057; ({ const Value t127167[] = {G23_59061, Value(0.6), TX(123), Value(0.8)}; invoke(t127166, NM(117), SITE(79639), t127167, uint32_t(4)); }); });
(void)({ const Value t127168 = P15_59057; ({ const Value t127169[] = {TX(9021), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t127168, NM(135), SITE(79640), t127169, uint32_t(4)); }); });
(void)({ const Value t127170 = P15_59057; ({ const Value t127171[] = {TX(9022), Value(0.4), TX(123), Value(0.5)}; invoke(t127170, NM(117), SITE(79641), t127171, uint32_t(4)); }); });
Value M7_59062 = TX(9023);
(void)({ const Value t127172 = P15_59057; ({ const Value t127173[] = {M7_59062, TX(70)}; invoke(t127172, NM(116), SITE(79642), t127173, uint32_t(2)); }); });
(void)({ const Value t127174[] = {P15_59057, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t127174, uint32_t(5)); });
(void)({ const Value t127175 = P15_59057; ({ const Value t127176[] = {({ const Value t127177[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t127177, uint32_t(3)); }), TX(119)}; invoke(t127175, NM(129), SITE(79643), t127176, uint32_t(2)); }); });
(void)({ const Value t127178 = P15_59057; ({ const Value t127179[] = {TX(7020), ({ const Value t127180[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t127180, uint32_t(3)); })}; invoke(t127178, NM(133), SITE(79644), t127179, uint32_t(2)); }); });
(void)({ const Value t127181 = P15_59057; ({ const Value t127182[] = {M7_59062, Value(0.5), TX(123), Value(0.7)}; invoke(t127181, NM(117), SITE(79645), t127182, uint32_t(4)); }); });
(void)({ const Value t127183 = P15_59057; ({ const Value t127184[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t127183, NM(136), SITE(79646), t127184, uint32_t(4)); }); });
(void)({ const Value t127185 = P15_59057; ({ const Value t127186[] = {TX(9024), Value(0.45), TX(123), Value(0.6)}; invoke(t127185, NM(128), SITE(79647), t127186, uint32_t(4)); }); });
(void)({ const Value t127187 = P15_59057; ({ const Value t127188[] = {TX(9025), TX(70)}; invoke(t127187, NM(116), SITE(79648), t127188, uint32_t(2)); }); });
(void)({ const Value t127189 = P15_59057; ({ const Value t127190[] = {TX(9026), Value(0.4), TX(123), Value(0.4)}; invoke(t127189, NM(128), SITE(79649), t127190, uint32_t(4)); }); });
(void)({ const Value t127191 = P15_59057; ({ const Value t127192[] = {TX(9027), Value(0.4), TX(123), Value(0.6)}; invoke(t127191, NM(128), SITE(79650), t127192, uint32_t(4)); }); });
return undefined;
}
// pane4 29780
Value w8931(const Call& c) { (void)c;     Value P15_59408 = c[0]; Value frame5_59409 = c[1]; Value glass3_59410 = c[2]; Value y02_59411 = c[3]; Value y12_59412 = c[4]; 
(void)({ const Value t129506 = P15_59408; ({ const Value t129507[] = {frame5_59409, TX(70)}; invoke(t129506, NM(116), SITE(80586), t129507, uint32_t(2)); }); });
(void)({ const Value t129508 = P15_59408; ({ const Value t129509[] = {glass3_59410, y02_59411, y12_59412, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129508, NM(127), SITE(80587), t129509, uint32_t(4)); }); });
return undefined;
}
// arc 29853
Value w8944(const Call& c) { (void)c;     Value x_59469 = c[0]; Value y_59470 = c[1]; Value r4_59471 = c[2]; Value R6_59472 = c[3]; Value a2_59473 = c[4]; Value b_59474 = c[5]; 
double n3_59476 = Jmax(2.0, std::ceil((std::fabs((num(b_59474) - num(a2_59473))) / 8.0))); Value o_59477 = Value(array());
{ double i_59480 = 0.0;
for (; (i_59480 <= n3_59476); (i_59480 = (i_59480 + 1.0))) {
(void)({ const Value t129638 = o_59477; ({ const Value t129639[] = {f8945(R6_59472, add(a2_59473, Value((({ double t129640 = (num(b_59474) - num(a2_59473)); (t129640 * i_59480); }) / n3_59476))), x_59469, y_59470)}; invoke(t129638, NM(2), SITE(80636), t129639, uint32_t(1)); }); });
} }
{ double i_59481 = n3_59476;
for (; (i_59481 >= 0.0); (i_59481 = (i_59481 - 1.0))) {
(void)({ const Value t129642 = o_59477; ({ const Value t129643[] = {f8945(r4_59471, add(a2_59473, Value((({ double t129644 = (num(b_59474) - num(a2_59473)); (t129644 * i_59481); }) / n3_59476))), x_59469, y_59470)}; invoke(t129642, NM(2), SITE(80637), t129643, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129645 = o_59477; ({ const Value t129646[] = {TX(69)}; invoke(t129645, NM(17), SITE(80638), t129646, uint32_t(1)); }); })), TX(91));
}
// front 30038
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59502 = c[0]; 
(void)({ const Value t129956 = P15_59502; ({ const Value t129957[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129956, NM(150), SITE(80759), t129957, uint32_t(3)); }); });
(void)({ const Value t129958 = P15_59502; ({ const Value t129959[] = {TX(9622), TX(70)}; invoke(t129958, NM(116), SITE(80760), t129959, uint32_t(2)); }); });
Value O2_59503 = ({ const Value t129960[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129960, uint32_t(1)); });
(void)({ const Value t129961[] = {P15_59502, O2_59503, Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129961, uint32_t(5)); });
(void)({ const Value t129962[] = {P15_59502, ({ const Value t129963[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129963, uint32_t(1)); }), ({ const Value t129964[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129964, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129962, uint32_t(5)); });
(void)({ const Value t129965 = P15_59502; ({ const Value t129966[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129965, NM(117), SITE(80761), t129966, uint32_t(3)); }); });
(void)({ const Value t129967 = P15_59502; ({ const Value t129968[] = {TX(9624), Value(1.0), TX(70)}; invoke(t129967, NM(117), SITE(80762), t129968, uint32_t(3)); }); });
(void)({ const Value t129969 = P15_59502; ({ const Value t129970[] = {({ const Value t129971[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129971, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129969, NM(127), SITE(80763), t129970, uint32_t(4)); }); });
(void)({ const Value t129972 = P15_59502; ({ const Value t129973[] = {TX(9625), Value(0.55), TX(123), Value(0.8)}; invoke(t129972, NM(128), SITE(80764), t129973, uint32_t(4)); }); });
(void)({ const Value t129974 = P15_59502; ({ const Value t129975[] = {TX(9626), Value(0.5), TX(123), Value(0.4)}; invoke(t129974, NM(128), SITE(80765), t129975, uint32_t(4)); }); });
(void)({ const Value t129976 = P15_59502; ({ const Value t129977[] = {TX(9627), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129976, NM(135), SITE(80766), t129977, uint32_t(4)); }); });
(void)({ const Value t129978 = P15_59502; ({ const Value t129979[] = {({ const Value t129980[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129980, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129978, NM(116), SITE(80767), t129979, uint32_t(3)); }); });
(void)({ const Value t129981 = P15_59502; ({ const Value t129982[] = {({ const Value t129983[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129983, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129981, NM(116), SITE(80768), t129982, uint32_t(3)); }); });
(void)({ const Value t129984 = P15_59502; ({ const Value t129985[] = {({ const Value t129986[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129986, uint32_t(1)); }), TX(70)}; invoke(t129984, NM(116), SITE(80769), t129985, uint32_t(2)); }); });
{ double y_59504 = 55.8;
for (; (y_59504 < 73.6); (void)(y_59504 = (y_59504 + 2.0))) {
(void)({ const Value t129988 = P15_59502; ({ const Value t129989[] = {glue({TX(9576), Value(y_59504), TX(69), Value((((y_59504 > 57.0) && (y_59504 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59504)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129988, NM(128), SITE(80770), t129989, uint32_t(4)); }); });
} }
(void)({ const Value t129990[] = {P15_59502, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129990, uint32_t(4)); });
(void)({ const Value t129991[] = {P15_59502, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129991, uint32_t(5)); });
(void)({ const Value t129992 = P15_59502; ({ const Value t129993[] = {({ const Value t129994[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129994, uint32_t(5)); }), TX(116)}; invoke(t129992, NM(129), SITE(80771), t129993, uint32_t(2)); }); });
(void)({ const Value t129995 = P15_59502; ({ const Value t129996[] = {({ const Value t129997[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129997, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129995, NM(135), SITE(80772), t129996, uint32_t(4)); }); });
(void)({ const Value t129998 = P15_59502; ({ const Value t129999[] = {({ const Value t130000[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t130000, uint32_t(5)); }), TX(70)}; invoke(t129998, NM(129), SITE(80773), t129999, uint32_t(2)); }); });
for (Walk t130001(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t130001.next();) { Value x_59505 = t130001.now();
(void)({ const Value t130002 = P15_59502; ({ const Value t130003[] = {glue({TX(89), x_59505, TX(9628), x_59505, TX(9629)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t130002, NM(128), SITE(80774), t130003, uint32_t(4)); }); });
}
(void)({ const Value t130004 = P15_59502; ({ const Value t130005[] = {({ const Value t130006[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t130006, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t130004, NM(127), SITE(80775), t130005, uint32_t(4)); }); });
(void)({ const Value t130007 = P15_59502; ({ const Value t130008[] = {TX(9630), Value(0.5), TX(70), Value(0.8)}; invoke(t130007, NM(128), SITE(80776), t130008, uint32_t(4)); }); });
(void)({ const Value t130009 = P15_59502; ({ const Value t130010[] = {({ const Value t130011[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t130011, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t130009, NM(127), SITE(80777), t130010, uint32_t(4)); }); });
(void)({ const Value t130012 = P15_59502; ({ const Value t130013[] = {TX(9631), TX(70)}; invoke(t130012, NM(129), SITE(80778), t130013, uint32_t(2)); }); });
(void)({ const Value t130014 = P15_59502; ({ const Value t130015[] = {TX(143), TX(9632)}; invoke(t130014, NM(133), SITE(80779), t130015, uint32_t(2)); }); });
for (Walk t130016(listed({Value(36.8), Value(38.5), Value(40.2)})); t130016.next();) { Value y_59506 = t130016.now();
(void)({ const Value t130017 = P15_59502; ({ const Value t130018[] = {glue({TX(9633), y_59506, TX(8038), y_59506}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t130017, NM(128), SITE(80780), t130018, uint32_t(4)); }); });
}
(void)({ const Value t130019 = P15_59502; ({ const Value t130020[] = {({ const Value t130021[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t130021, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130019, NM(129), SITE(80781), t130020, uint32_t(2)); }); });
{ double x_59507 = 41.0;
for (; (x_59507 < 54.0); (void)(x_59507 = (x_59507 + 1.8))) {
(void)({ const Value t130023 = P15_59502; ({ const Value t130024[] = {glue({TX(89), Value(x_59507), TX(9634), Value(x_59507), TX(9635)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t130023, NM(128), SITE(80782), t130024, uint32_t(4)); }); });
} }
(void)({ const Value t130025 = P15_59502; ({ const Value t130026[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t130025, NM(136), SITE(80783), t130026, uint32_t(4)); }); });
(void)({ const Value t130027 = P15_59502; ({ const Value t130028[] = {({ const Value t130029[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t130029, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t130027, NM(127), SITE(80784), t130028, uint32_t(4)); }); });
(void)({ const Value t130030 = P15_59502; ({ const Value t130031[] = {({ const Value t130032[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130032, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t130030, NM(129), SITE(80785), t130031, uint32_t(3)); }); });
(void)({ const Value t130033 = P15_59502; ({ const Value t130034[] = {({ const Value t130035[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130035, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t130033, NM(116), SITE(80786), t130034, uint32_t(3)); }); });
for (Walk t130036(listed({Value(24.4), Value(26.0)})); t130036.next();) { Value y_59508 = t130036.now();
(void)({ const Value t130037 = P15_59502; ({ const Value t130038[] = {glue({TX(9636), y_59508, TX(9637), y_59508}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t130037, NM(117), SITE(80787), t130038, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 30077
Value w8952(const Call& c) { (void)c;     Value P15_59509 = c[0]; 
Value d_59510 = TX(9638);
(void)({ const Value t130039 = P15_59509; ({ const Value t130040[] = {d_59510, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130039, NM(127), SITE(80788), t130040, uint32_t(4)); }); });
(void)({ const Value t130041 = P15_59509; ({ const Value t130042[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t130041, NM(117), SITE(80789), t130042, uint32_t(4)); }); });
(void)({ const Value t130043 = P15_59509; ({ const Value t130044[] = {TX(9640), Value(0.4), TX(123), Value(0.4)}; invoke(t130043, NM(117), SITE(80790), t130044, uint32_t(4)); }); });
return undefined;
}
// front 30352
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59544 = c[0]; 
(void)({ const Value t130538 = P15_59544; ({ const Value t130539[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130538, NM(150), SITE(80978), t130539, uint32_t(3)); }); });
(void)({ const Value t130540 = P15_59544; ({ const Value t130541[] = {TX(9732), TX(70)}; invoke(t130540, NM(116), SITE(80979), t130541, uint32_t(2)); }); });
Value O2_59545 = ({ const Value t130542[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130542, uint32_t(1)); });
(void)({ const Value t130543[] = {P15_59544, O2_59545, Value(80.0), Value(121.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t130543, uint32_t(5)); });
(void)({ const Value t130544[] = {P15_59544, ({ const Value t130545[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130545, uint32_t(1)); }), ({ const Value t130546[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130546, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130544, uint32_t(5)); });
(void)({ const Value t130547 = P15_59544; ({ const Value t130548[] = {TX(9733), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130547, NM(129), SITE(80980), t130548, uint32_t(2)); }); });
(void)({ const Value t130549 = P15_59544; ({ const Value t130550[] = {TX(9734), Value(0.8), TX(116), Value(0.85)}; invoke(t130549, NM(128), SITE(80981), t130550, uint32_t(4)); }); });
(void)({ const Value t130551 = P15_59544; ({ const Value t130552[] = {TX(9735), Value(0.8), TX(116), Value(0.7)}; invoke(t130551, NM(117), SITE(80982), t130552, uint32_t(4)); }); });
(void)({ const Value t130553 = P15_59544; ({ const Value t130554[] = {TX(9736), TX(70)}; invoke(t130553, NM(129), SITE(80983), t130554, uint32_t(2)); }); });
(void)({ const Value t130555 = P15_59544; ({ const Value t130556[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130555, NM(117), SITE(80984), t130556, uint32_t(3)); }); });
(void)({ const Value t130557 = P15_59544; ({ const Value t130558[] = {TX(9738), Value(0.7), TX(128)}; invoke(t130557, NM(117), SITE(80985), t130558, uint32_t(3)); }); });
(void)({ const Value t130559 = P15_59544; ({ const Value t130560[] = {({ const Value t130561[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130561, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130559, NM(127), SITE(80986), t130560, uint32_t(4)); }); });
(void)({ const Value t130562[] = {P15_59544, TX(9739), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.45), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.2)})})}; call(G.side3_843, undefined, t130562, uint32_t(5)); });
(void)({ const Value t130563 = P15_59544; ({ const Value t130564[] = {TX(9740), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130563, NM(135), SITE(80987), t130564, uint32_t(4)); }); });
(void)({ const Value t130565 = P15_59544; ({ const Value t130566[] = {TX(9741), Value(0.4), TX(123), Value(0.7)}; invoke(t130565, NM(117), SITE(80988), t130566, uint32_t(4)); }); });
(void)({ const Value t130567 = P15_59544; ({ const Value t130568[] = {TX(9742), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130567, NM(127), SITE(80989), t130568, uint32_t(4)); }); });
(void)({ const Value t130569 = P15_59544; ({ const Value t130570[] = {TX(9742), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(0.14), TX(1974), Value(0.4)}), listed({Value(0.4), TX(1974), Value(0.0)}), listed({Value(0.6), TX(1974), Value(0.0)}), listed({Value(0.86), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t130569, NM(131), SITE(80990), t130570, uint32_t(4)); }); });
(void)({ const Value t130571 = P15_59544; ({ const Value t130572[] = {({ const Value t130573[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130573, uint32_t(4)); }), TX(116)}; invoke(t130571, NM(129), SITE(80991), t130572, uint32_t(2)); }); });
(void)({ const Value t130574 = P15_59544; ({ const Value t130575[] = {TX(9743), Value(0.5), TX(116), Value(0.9)}; invoke(t130574, NM(128), SITE(80992), t130575, uint32_t(4)); }); });
for (Walk t130576(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130576.next();) { const Value t130577 = listOf(t130576.now()); Value x_59546 = element(t130577, 0.0); Value y_59547 = element(t130577, 1.0);
{
(void)({ const Value t130578 = P15_59544; ({ const Value t130579[] = {glue({TX(89), Value((num(x_59546) - 9.0)), TX(1), add(y_59547, Value(2.6)), TX(69), add(x_59546, Value(9.0)), TX(1), add(y_59547, Value(2.6)), TX(124), add(x_59546, Value(9.0)), TX(1), Value((num(y_59547) - 3.6)), TX(67), Value((num(x_59546) - 9.0)), TX(1), Value((num(y_59547) - 3.6)), TX(67), Value((num(x_59546) - 9.0)), TX(1), add(y_59547, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130578, NM(117), SITE(80993), t130579, uint32_t(4)); }); });
(void)({ const Value t130580 = P15_59544; ({ const Value t130581[] = {({ const Value t130582[] = {x_59546, Value((num(y_59547) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130582, uint32_t(4)); }), TX(116)}; invoke(t130580, NM(116), SITE(80994), t130581, uint32_t(2)); }); });
}
}
(void)({ const Value t130583 = P15_59544; ({ const Value t130584[] = {TX(9744), Value(0.35), TX(123), Value(0.6)}; invoke(t130583, NM(117), SITE(80995), t130584, uint32_t(4)); }); });
(void)({ const Value t130585 = P15_59544; ({ const Value t130586[] = {({ const Value t130587[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130587, uint32_t(4)); }), TX(116)}; invoke(t130585, NM(116), SITE(80996), t130586, uint32_t(2)); }); });
(void)({ const Value t130588 = P15_59544; ({ const Value t130589[] = {({ const Value t130590[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130590, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130588, NM(129), SITE(80997), t130589, uint32_t(3)); }); });
(void)({ const Value t130591 = P15_59544; ({ const Value t130592[] = {({ const Value t130593[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130593, uint32_t(4)); }), TX(116)}; invoke(t130591, NM(129), SITE(80998), t130592, uint32_t(2)); }); });
(void)({ const Value t130594 = P15_59544; ({ const Value t130595[] = {({ const Value t130596[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130596, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130594, NM(135), SITE(80999), t130595, uint32_t(4)); }); });
(void)({ const Value t130597 = P15_59544; ({ const Value t130598[] = {({ const Value t130599[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130599, uint32_t(4)); }), TX(281)}; invoke(t130597, NM(129), SITE(81000), t130598, uint32_t(2)); }); });
(void)({ const Value t130600 = P15_59544; ({ const Value t130601[] = {({ const Value t130602[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130602, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t130600, NM(135), SITE(81001), t130601, uint32_t(4)); }); });
(void)({ const Value t130603[] = {P15_59544, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130603, uint32_t(5)); });
(void)({ const Value t130604 = P15_59544; ({ const Value t130605[] = {TX(9745), TX(92), Value(0.4)}; invoke(t130604, NM(129), SITE(81002), t130605, uint32_t(3)); }); });
(void)({ const Value t130606 = P15_59544; ({ const Value t130607[] = {({ const Value t130608[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130608, uint32_t(4)); }), TX(116)}; invoke(t130606, NM(116), SITE(81003), t130607, uint32_t(2)); }); });
(void)({ const Value t130609 = P15_59544; ({ const Value t130610[] = {({ const Value t130611[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130611, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130609, NM(127), SITE(81004), t130610, uint32_t(4)); }); });
(void)({ const Value t130612 = P15_59544; ({ const Value t130613[] = {({ const Value t130614[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130614, uint32_t(4)); }), TX(70)}; invoke(t130612, NM(116), SITE(81005), t130613, uint32_t(2)); }); });
{ double x_59548 = (-23.6);
for (; (x_59548 < 25.0); (void)(x_59548 = (x_59548 + 1.9))) {
{
double h4_59549 = ((6.0 * std::sqrt((1.0 - Jpow((x_59548 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130616 = P15_59544; ({ const Value t130617[] = {glue({TX(89), Value(x_59548), TX(1), Value((39.8 - h4_59549)), TX(69), Value(x_59548), TX(1), Value((39.8 + h4_59549))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130616, NM(117), SITE(81006), t130617, uint32_t(4)); }); });
}
} }
for (Walk t130618(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130618.next();) { Value y_59550 = t130618.now();
{
double h4_59551 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59550) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130619 = P15_59544; ({ const Value t130620[] = {glue({TX(89), Value((-h4_59551)), TX(1), y_59550, TX(69), Value(h4_59551), TX(1), y_59550}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130619, NM(117), SITE(81007), t130620, uint32_t(4)); }); });
}
}
(void)({ const Value t130621 = P15_59544; ({ const Value t130622[] = {({ const Value t130623[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130623, uint32_t(5)); }), TX(70)}; invoke(t130621, NM(129), SITE(81008), t130622, uint32_t(2)); }); });
(void)({ const Value t130624 = P15_59544; ({ const Value t130625[] = {({ const Value t130626[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130626, uint32_t(5)); }), TX(116)}; invoke(t130624, NM(129), SITE(81009), t130625, uint32_t(2)); }); });
(void)({ const Value t130627 = P15_59544; ({ const Value t130628[] = {({ const Value t130629[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130629, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130627, NM(129), SITE(81010), t130628, uint32_t(2)); }); });
{ double x_59552 = 37.4;
for (; (x_59552 < 48.6); (void)(x_59552 = (x_59552 + 1.5))) {
(void)({ const Value t130631 = P15_59544; ({ const Value t130632[] = {glue({TX(89), Value(x_59552), TX(9746), Value(x_59552), TX(9747)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130631, NM(128), SITE(81011), t130632, uint32_t(4)); }); });
} }
(void)({ const Value t130633 = P15_59544; ({ const Value t130634[] = {({ const Value t130635[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130635, uint32_t(3)); }), TX(70)}; invoke(t130633, NM(129), SITE(81012), t130634, uint32_t(2)); }); });
(void)({ const Value t130636 = P15_59544; ({ const Value t130637[] = {TX(9748), Value(0.4), TX(113), Value(0.5)}; invoke(t130636, NM(128), SITE(81013), t130637, uint32_t(4)); }); });
(void)({ const Value t130638 = P15_59544; ({ const Value t130639[] = {({ const Value t130640[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130640, uint32_t(3)); }), TX(70)}; invoke(t130638, NM(129), SITE(81014), t130639, uint32_t(2)); }); });
(void)({ const Value t130641 = P15_59544; ({ const Value t130642[] = {({ const Value t130643[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130643, uint32_t(3)); }), TX(116)}; invoke(t130641, NM(129), SITE(81015), t130642, uint32_t(2)); }); });
(void)({ const Value t130644 = P15_59544; ({ const Value t130645[] = {TX(143), ({ const Value t130646[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130646, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130644, NM(133), SITE(81016), t130645, uint32_t(3)); }); });
(void)({ const Value t130647 = P15_59544; ({ const Value t130648[] = {TX(9749), TX(70)}; invoke(t130647, NM(116), SITE(81017), t130648, uint32_t(2)); }); });
(void)({ const Value t130649 = P15_59544; ({ const Value t130650[] = {TX(9750), TX(70), Value(0.85)}; invoke(t130649, NM(116), SITE(81018), t130650, uint32_t(3)); }); });
return undefined;
}
// light 31510
Value w9005(const Call& c) { (void)c;     Value t_59819 = c[0]; Value lamps4_59820 = c[1]; 
return Value(!!truthy(lamps4_59820));
}
// hole3 35079
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60790 = c[0]; Value pts3_60791 = c[1]; Value t138984 = c[2]; if (t138984.undef()) t138984 = Value(object()); Value o_60792 = t138984; 
Value d_60793 = glue({TX(89), ({ const Value t138987 = ({ const Value t138985 = pts3_60791; ({ const Value t138986[] = {Value(function(w9144, "", 1, {}, 2))}; invoke(t138985, NM(16), SITE(84143), t138986, uint32_t(1)); }); }); ({ const Value t138988[] = {TX(69)}; invoke(t138987, NM(17), SITE(84144), t138988, uint32_t(1)); }); }), TX(91)}); Value ys_60794 = ({ const Value t138989 = pts3_60791; ({ const Value t138990[] = {Value(function(w9145, "", 1, {}, 2))}; invoke(t138989, NM(16), SITE(84145), t138990, uint32_t(1)); }); }); double y02_60795 = num(({ const Value t138991 = global(NM(14), SITE(84146)); ({ Arr* t138992 = array(1); spread(t138992, ys_60794); const Value t138992r = invoke(t138991, NM(134), SITE(84147), t138992->a, uint32_t(t138992->n)); keep(t138992); t138992r; }); })); double y12_60796 = num(({ const Value t138993 = global(NM(14), SITE(84148)); ({ Arr* t138994 = array(1); spread(t138994, ys_60794); const Value t138994r = invoke(t138993, NM(130), SITE(84149), t138994->a, uint32_t(t138994->n)); keep(t138994); t138994r; }); })); bool both2_60797 = !truthy(get(o_60792, NM(764), SITE(84150))); Value rim4_60798 = (truthy(({ const Value t138995[] = {P15_60790}; call(G.pale_927, undefined, t138995, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60799 = (both2_60797 ? TX(7381) : TX(2564));
(void)({ const Value t138996 = P15_60790; const Value t138997 = element(t138996, L5_60799); ({ Arr* t138998 = array(3); t138998->push(d_60793); t138998->push(({ const Value t138999 = get(o_60792, NM(2897), SITE(84151)); !t138999.none() ? t138999 : Value(1.7); })); spread(t138998, rim4_60798); const Value t138998r = call(t138997, t138996, t138998->a, uint32_t(t138998->n)); keep(t138998); t138998r; }); });
(void)({ const Value t139000 = P15_60790; const Value t139001 = element(t139000, (both2_60797 ? TX(8891) : TX(199))); ({ const Value t139002[] = {d_60793, Value(y02_60795), Value(y12_60796), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t139003 = get(o_60792, NM(568), SITE(84152)); !t139003.none() ? t139003 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1974), Value(1.0)})})}; call(t139001, t139000, t139002, uint32_t(4)); }); });
(void)({ const Value t139004 = P15_60790; const Value t139005 = element(t139004, L5_60799); ({ const Value t139006[] = {d_60793, Value(0.3), TX(123), Value(0.7)}; call(t139005, t139004, t139006, uint32_t(4)); }); });


if (truthy(get(o_60792, NM(1070), SITE(84153)))) {
{
double w_60817 = (((y12_60796 - y02_60795) / num(get(o_60792, NM(1070), SITE(84154)))) * 0.46);
(void)f9147(get(o_60792, NM(1070), SITE(84155)), w_60817, TX(281), 1.0, 0.0, y02_60795, y12_60796, P15_60790, L5_60799, pts3_60791);
(void)f9147(get(o_60792, NM(1070), SITE(84156)), (w_60817 * 0.34), TX(113), 0.8, (w_60817 * 0.3), y02_60795, y12_60796, P15_60790, L5_60799, pts3_60791);
}
}
if (truthy(get(o_60792, NM(1400), SITE(84157)))) {
{
(void)f9147(Value(Jround(((y12_60796 - y02_60795) / num(get(o_60792, NM(1400), SITE(84158)))))), 0.3, TX(128), 0.34, 0.0, y02_60795, y12_60796, P15_60790, L5_60799, pts3_60791);
Value xs_60818 = ({ const Value t139007 = pts3_60791; ({ const Value t139008[] = {Value(function(w9148, "", 1, {}, 2))}; invoke(t139007, NM(16), SITE(84159), t139008, uint32_t(1)); }); }); double x02_60819 = num(({ const Value t139009 = global(NM(14), SITE(84160)); ({ Arr* t139010 = array(1); spread(t139010, xs_60818); const Value t139010r = invoke(t139009, NM(134), SITE(84161), t139010->a, uint32_t(t139010->n)); keep(t139010); t139010r; }); })); double n3_60820 = Jround(({ double t139013 = (num(({ const Value t139011 = global(NM(14), SITE(84162)); ({ Arr* t139012 = array(1); spread(t139012, xs_60818); const Value t139012r = invoke(t139011, NM(130), SITE(84163), t139012->a, uint32_t(t139012->n)); keep(t139012); t139012r; }); })) - x02_60819); (t139013 / num(get(o_60792, NM(1400), SITE(84164)))); }));
{ double i_60822 = 1.0;
for (; (i_60822 < n3_60820); (i_60822 = (i_60822 + 1.0))) {
{
double x_60823 = (x02_60819 + ({ double t139015 = i_60822; (t139015 * num(get(o_60792, NM(1400), SITE(84165)))); }));
Value a2_60824 = null; Value b_60825 = null;
{ double y_60826 = (y02_60795 + 0.3);
for (; (y_60826 < y12_60796); (void)(y_60826 = (y_60826 + 0.6))) {
{
Value c2_60827 = f9146(y_60826, pts3_60791);
if (truthy(({ const Value t139018 = ({ const Value t139017 = c2_60827; !truthy(t139017) ? t139017 : Value(less(element(c2_60827, 0.0), Value(x_60823), 0)); }); !truthy(t139018) ? t139018 : Value(less(element(c2_60827, 1.0), Value(x_60823), 1)); }))) {
{
(void)({ Value t139019 = a2_60824; if (t139019.none()) { t139019 = Value(y_60826); a2_60824 = t139019; } t139019; });
(void)(b_60825 = Value(y_60826));
}
}
}
} }
if ((!equal(a2_60824, null) && ({ Value t139020 = b_60825; less(t139020, a2_60824, 1); }))) {
(void)({ const Value t139021 = P15_60790; const Value t139022 = element(t139021, L5_60799); ({ const Value t139023[] = {glue({TX(89), ({ const Value t139024[] = {Value(x_60823)}; call(G.N3_922, undefined, t139024, uint32_t(1)); }), TX(1), ({ const Value t139025[] = {a2_60824}; call(G.N3_922, undefined, t139025, uint32_t(1)); }), TX(69), ({ const Value t139026[] = {Value(x_60823)}; call(G.N3_922, undefined, t139026, uint32_t(1)); }), TX(1), ({ const Value t139027[] = {b_60825}; call(G.N3_922, undefined, t139027, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t139022, t139021, t139023, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 35143
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60871 = c[0]; Value L5_60872 = c[1]; Value X_60873 = c[2]; 
const Value t139133 = listOf(({ const Value t139132[] = {P15_60871, L5_60872, X_60873, made(SHAPE(1478), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t139132, uint32_t(4)); })); Value x_60874 = element(t139133, 0.0); Value y_60875 = element(t139133, 1.0);
(void)({ const Value t139134[] = {P15_60871, ({ const Value t139135[] = {Value((num(x_60874) * 0.52)), Value(0.0), Value((num(x_60874) * 0.36)), Value((num(y_60875) - 1.0))}; call(G.between_937, undefined, t139135, uint32_t(4)); }), Value(0.0), y_60875, Value(0.15)}; call(G.raise_929, undefined, t139134, uint32_t(5)); });
(void)({ const Value t139136[] = {P15_60871, Value((num(x_60874) * 0.52)), Value((num(x_60874) * 0.36)), Value(0.0), Value((num(y_60875) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t139136, uint32_t(7)); });
(void)({ const Value t139137[] = {P15_60871, ({ const Value t139138[] = {Value((num(x_60874) * 0.52)), Value(0.0), Value((num(x_60874) * 0.36)), Value((num(y_60875) - 1.0))}; call(G.two3_935, undefined, t139138, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139137, uint32_t(4)); });
(void)({ const Value t139139[] = {P15_60871, ({ const Value t139140[] = {Value((num(x_60874) * 0.58)), Value(0.0), Value((num(x_60874) * 0.42)), Value((num(y_60875) - 1.0))}; call(G.two3_935, undefined, t139140, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t139139, uint32_t(4)); });
(void)({ const Value t139141[] = {P15_60871, ({ const Value t139142[] = {Value((num(x_60874) * 0.86)), Value(0.0), Value((num(x_60874) * 0.8)), Value((num(y_60875) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t139142, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t139141, uint32_t(3)); });
return undefined;
}
// f 35671
Value w9236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61262 = c[0]; Value col_61263 = c[1]; Value t139997 = c[2]; if (t139997.undef()) t139997 = Value(1.0); Value a2_61264 = t139997; Value t139998 = c[3]; if (t139998.undef()) t139998 = Value(0.0); Value o_61265 = t139998; 
(void)({ const Value t139999 = get(self, NM(892), SITE(84330)); ({ const Value t140000[] = {({ const Value t140001 = self; ({ const Value t140002[] = {t_61262, Value(true), o_61265}; invoke(t140001, NM(473), SITE(84331), t140002, uint32_t(3)); }); }), col_61263, a2_61264}; invoke(t139999, NM(116), SITE(84332), t140000, uint32_t(3)); }); });
return undefined;
}
// door 36362
Value w9301(const Call& c) { (void)c;     Value D11_61554 = c[0]; 
Value I2_61555 = TX(11426);
(void)({ const Value t140980 = D11_61554; ({ const Value t140981[] = {I2_61555, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140980, NM(116), SITE(84834), t140981, uint32_t(2)); }); });
(void)({ const Value t140982 = D11_61554; ({ const Value t140983[] = {I2_61555, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140982, NM(127), SITE(84835), t140983, uint32_t(2)); }); });
(void)({ const Value t140984 = D11_61554; ({ const Value t140985[] = {I2_61555, Value(0.45), TX(70), Value(0.8)}; invoke(t140984, NM(48), SITE(84836), t140985, uint32_t(4)); }); });
(void)({ const Value t140986 = D11_61554; ({ const Value t140987[] = {TX(11427), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140986, NM(116), SITE(84837), t140987, uint32_t(2)); }); });
for (Walk t140988(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140988.next();) { const Value t140989 = listOf(t140988.now()); Value b_61556 = element(t140989, 0.0); Value h4_61557 = element(t140989, 1.0);
{
(void)({ const Value t140990 = D11_61554; ({ const Value t140991[] = {({ const Value t140992 = D11_61554; ({ const Value t140993[] = {b_61556, h4_61557, add(b_61556, Value(2.6)), add(h4_61557, Value(3.0)), Value(0.5)}; invoke(t140992, NM(488), SITE(84838), t140993, uint32_t(5)); }); }), TX(70)}; invoke(t140990, NM(116), SITE(84839), t140991, uint32_t(2)); }); });
(void)({ const Value t140994 = D11_61554; ({ const Value t140995[] = {({ const Value t140996 = D11_61554; ({ const Value t140997[] = {b_61556, h4_61557, add(b_61556, Value(2.6)), add(h4_61557, Value(3.0)), Value(0.5)}; invoke(t140996, NM(488), SITE(84840), t140997, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140994, NM(48), SITE(84841), t140995, uint32_t(4)); }); });
}
}
(void)({ const Value t140998 = D11_61554; ({ const Value t140999[] = {({ const Value t141000 = D11_61554; ({ const Value t141001[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t141000, NM(488), SITE(84842), t141001, uint32_t(5)); }); }), TX(152)}; invoke(t140998, NM(116), SITE(84843), t140999, uint32_t(2)); }); });
(void)({ const Value t141002 = D11_61554; ({ const Value t141003[] = {({ const Value t141004 = D11_61554; ({ const Value t141005[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t141004, NM(488), SITE(84844), t141005, uint32_t(5)); }); }), TX(70)}; invoke(t141002, NM(116), SITE(84845), t141003, uint32_t(2)); }); });
(void)({ const Value t141006 = D11_61554; ({ const Value t141007[] = {({ const Value t141008 = D11_61554; ({ const Value t141009[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t141008, NM(488), SITE(84846), t141009, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t141006, NM(116), SITE(84847), t141007, uint32_t(4)); }); });
(void)({ const Value t141010 = D11_61554; ({ const Value t141011[] = {TX(11428), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t141010, NM(117), SITE(84848), t141011, uint32_t(5)); }); });
(void)({ const Value t141012 = D11_61554; ({ const Value t141013[] = {TX(11429), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141012, NM(116), SITE(84849), t141013, uint32_t(4)); }); });
return undefined;
}
// function 37472
Value w9360(const Call& c) { (void)c;     Value r4_61756 = c[0]; Value i_61757 = c[1]; 
return Value(({ Value t142210 = element(r4_61756, 8.0); (num(t142210) / num(element(r4_61756, i_61757))); }));
}
// sunLean 38061
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61955 = c[0]; 
return Value(((num(({ const Value t142544[] = {s2_61955, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t142544, uint32_t(3)); })) * 2.0) - 1.0));
}
// arcTo 38689
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62047 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142670 = get(G.P2_1043, NM(2767), SITE(85775)); ({ const Value t142671[] = {self, l_62047}; invoke(t142670, NM(469), SITE(85776), t142671, uint32_t(2)); }); });
return undefined;
}
// th 40953
Value w9625(const Call& c) { (void)c;     Value p_63125 = c[0]; 
return ({ const Value t145304 = Value((num(p_63125) * 20.9)); ({ const Value t145305[] = {Value(2.0)}; invoke(t145304, NM(437), SITE(87550), t145305, uint32_t(1)); }); });
}
// second3 41137
Value w9654(const Call& c) { (void)c;     Value i_63185 = c[0]; Value l_63186 = c[1]; 
return ({ const Value t145392 = ({ const bool t145388 = (Jmod(num(({ const Value t145387 = get(i_63185, NM(716), SITE(87596)); !t145387.none() ? t145387 : ({ const Value t145386 = get(i_63185, NM(516), SITE(87597)); truthy(t145386) ? t145386 : Value(0.0); }); })), 2.0) == 0.0); t145388 ? Value(t145388) : get(i_63185, NM(177), SITE(87598)); }); !truthy(t145392) ? t145392 : element(({ const Value t145391 = ({ const Value t145389 = l_63186; ({ const Value t145390[] = {Value(function(w9655, "", 1, {i_63185}, 2))}; invoke(t145389, NM(208), SITE(87599), t145390, uint32_t(1)); }); }); truthy(t145391) ? t145391 : listed({TX(2)}); }), 0.0); });
}
// larkOf 41168
Value w9670(const Call& c) { Globals& G = *now_; (void)c;     Value i_63210 = c[0]; 
return (equal(({ const Value t145460[] = {TX(531), i_63210}; call(G.kindOf2_1242, undefined, t145460, uint32_t(2)); }), TX(532)) ? TX(11667) : (truthy(Jmod(num(({ const Value t145459 = get(i_63210, NM(516), SITE(87638)); truthy(t145459) ? t145459 : Value(0.0); })), 2.0)) ? TX(11668) : TX(11669)));
}
// under3 41306
Value w9707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63338 = c[0]; Value B14_63339 = c[1]; Value F6_63340 = c[2]; Value T6_63341 = c[3]; Value w_63342 = c[4]; Value y02_63343 = c[5]; Value y12_63344 = c[6]; Value col_63345 = c[7]; 
const Value t145735 = K2_63338; needObject(t145735); Value c2_63346 = get(t145735, NM(186), SITE(87831));
(void)({ const Value t145736 = c2_63346; invoke(t145736, NM(119), SITE(87832), nullptr, uint32_t(0)); });
(void)({ const Value t145737 = c2_63346; ({ const Value t145738[] = {({ const Value t145739 = B14_63339; ({ const Value t145740[] = {Value((-num(w_63342)))}; invoke(t145739, NM(481), SITE(87833), t145740, uint32_t(1)); }); }), ({ const Value t145741 = B14_63339; ({ const Value t145742[] = {y02_63343}; invoke(t145741, NM(485), SITE(87834), t145742, uint32_t(1)); }); })}; invoke(t145737, NM(326), SITE(87835), t145738, uint32_t(2)); }); });
(void)({ const Value t145743 = c2_63346; ({ const Value t145744[] = {({ const Value t145745 = B14_63339; ({ const Value t145746[] = {w_63342}; invoke(t145745, NM(481), SITE(87836), t145746, uint32_t(1)); }); }), ({ const Value t145747 = B14_63339; ({ const Value t145748[] = {y02_63343}; invoke(t145747, NM(485), SITE(87837), t145748, uint32_t(1)); }); })}; invoke(t145743, NM(276), SITE(87838), t145744, uint32_t(2)); }); });
(void)({ const Value t145749 = c2_63346; ({ const Value t145750[] = {({ const Value t145751 = F6_63340; ({ const Value t145752[] = {w_63342}; invoke(t145751, NM(481), SITE(87839), t145752, uint32_t(1)); }); }), ({ const Value t145753 = F6_63340; ({ const Value t145754[] = {y12_63344}; invoke(t145753, NM(485), SITE(87840), t145754, uint32_t(1)); }); })}; invoke(t145749, NM(276), SITE(87841), t145750, uint32_t(2)); }); });
(void)({ const Value t145755 = c2_63346; ({ const Value t145756[] = {({ const Value t145757 = F6_63340; ({ const Value t145758[] = {Value((-num(w_63342)))}; invoke(t145757, NM(481), SITE(87842), t145758, uint32_t(1)); }); }), ({ const Value t145759 = F6_63340; ({ const Value t145760[] = {y12_63344}; invoke(t145759, NM(485), SITE(87843), t145760, uint32_t(1)); }); })}; invoke(t145755, NM(276), SITE(87844), t145756, uint32_t(2)); }); });
(void)({ const Value t145761 = c2_63346; invoke(t145761, NM(277), SITE(87845), nullptr, uint32_t(0)); });
(void)({ const Value t145763 = ({ const Value t145762[] = {K2_63338, get(T6_63341, NM(892), SITE(87846)), col_63345}; call(G.below2_1271, undefined, t145762, uint32_t(3)); }); set(c2_63346, NM(27), t145763, SITE(87847)); t145763; });
(void)({ const Value t145764 = c2_63346; invoke(t145764, NM(204), SITE(87848), nullptr, uint32_t(0)); });
return undefined;
}
// hill2 42394
Value f9825(double d_63948, Value c2_63938, Value X_63942, double w_63944, Value m3_63941, Value y_63943, double h4_63945, double top3_63946, Value i_63936, Value K2_63935, Value L5_63940, Value T6_63937, Value css12_63939) { Globals& G = *now_; 
(void)({ const Value t147367 = c2_63938; invoke(t147367, NM(119), SITE(88865), nullptr, uint32_t(0)); });
(void)({ const Value t147368 = c2_63938; ({ const Value t147369[] = {add(X_63942, Value((((d_63948 * w_63944) * 0.55) * num(m3_63941)))), add(y_63943, Value((8.0 * num(m3_63941))))}; invoke(t147368, NM(326), SITE(88866), t147369, uint32_t(2)); }); });
(void)({ const Value t147370 = c2_63938; ({ const Value t147371[] = {add(X_63942, Value((((d_63948 * w_63944) * 0.8) * num(m3_63941)))), Value((num(y_63943) - ((h4_63945 * 0.5) * num(m3_63941))))}; invoke(t147370, NM(276), SITE(88867), t147371, uint32_t(2)); }); });
(void)({ const Value t147372 = c2_63938; ({ const Value t147373[] = {add(X_63942, Value((((d_63948 * w_63944) * 0.97) * num(m3_63941)))), Value((top3_63946 - (3.0 * num(m3_63941))))}; invoke(t147372, NM(276), SITE(88868), t147373, uint32_t(2)); }); });
{ double e_63951 = 1.0;
for (; (e_63951 <= 6.0); (e_63951 = (e_63951 + 1.0))) {
(void)({ const Value t147375 = c2_63938; ({ const Value t147376[] = {add(X_63942, Value(((d_63948 * (w_63944 + (e_63951 * 34.0))) * num(m3_63941)))), Value((top3_63946 - (({ double t147380 = ({ double t147378 = (10.0 + (26.0 * std::sin((e_63951 * 0.52)))); (t147378 - (({ double t147377 = e_63951; (t147377 * e_63951); }) * 1.6)); }); (t147380 + (9.0 * num(({ const Value t147379[] = {add(get(i_63936, NM(516), SITE(88869)), Value(d_63948)), Value(5.0), Value((e_63951 * 1.3))}; call(G.noise_269, undefined, t147379, uint32_t(3)); })))); }) * num(m3_63941))))}; invoke(t147375, NM(276), SITE(88870), t147376, uint32_t(2)); }); });
} }
Value g_63949 = ({ const Value t147381 = c2_63938; ({ const Value t147382[] = {Value(0.0), Value(top3_63946), Value(0.0), add(y_63943, Value((8.0 * num(m3_63941))))}; invoke(t147381, NM(301), SITE(88871), t147382, uint32_t(4)); }); }); Value far8_63950 = ({ const Value t147383 = K2_63935; ({ const Value t147384[] = {get(K2_63935, NM(611), SITE(88872)), get(L5_63940, NM(506), SITE(88873)), get(T6_63937, NM(612), SITE(88874))}; invoke(t147383, NM(480), SITE(88875), t147384, uint32_t(3)); }); });
(void)({ const Value t147385 = g_63949; ({ const Value t147386[] = {Value(0.0), ({ const Value t147387[] = {K2_63935, get(i_63936, NM(522), SITE(88876)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147387, uint32_t(3)); })}; invoke(t147385, NM(45), SITE(88877), t147386, uint32_t(2)); }); });
(void)({ const Value t147388 = g_63949; ({ const Value t147389[] = {Value(0.72), ({ const Value t147390[] = {K2_63935, get(i_63936, NM(522), SITE(88878)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147390, uint32_t(3)); })}; invoke(t147388, NM(45), SITE(88879), t147389, uint32_t(2)); }); });
(void)({ const Value t147391 = g_63949; ({ const Value t147392[] = {Value(1.0), ({ const Value t147393[] = {far8_63950}; call(css12_63939, undefined, t147393, uint32_t(1)); })}; invoke(t147391, NM(45), SITE(88880), t147392, uint32_t(2)); }); });
(void)({ const Value t147394 = get(T6_63937, NM(49), SITE(88881)); set(c2_63938, NM(289), t147394, SITE(88882)); t147394; });
(void)({ const double t147395 = 0.8; set(c2_63938, NM(290), Value(t147395), SITE(88883)); t147395; });
(void)({ const Value t147396 = c2_63938; invoke(t147396, NM(291), SITE(88884), nullptr, uint32_t(0)); });
(void)({ const Value t147397 = c2_63938; ({ const Value t147398[] = {add(X_63942, Value(((d_63948 * (w_63944 + 260.0)) * num(m3_63941)))), add(y_63943, Value((8.0 * num(m3_63941))))}; invoke(t147397, NM(276), SITE(88885), t147398, uint32_t(2)); }); });
(void)({ const Value t147399 = c2_63938; invoke(t147399, NM(277), SITE(88886), nullptr, uint32_t(0)); });
(void)({ const Value t147400 = g_63949; set(c2_63938, NM(27), t147400, SITE(88887)); t147400; });
(void)({ const Value t147401 = c2_63938; invoke(t147401, NM(204), SITE(88888), nullptr, uint32_t(0)); });
return undefined;
}
// function 43807
Value w9894(const Call& c) { (void)c;     const Value t149189 = listOf(c[0]); Value x_64491 = element(t149189, 0.0); Value y_64492 = element(t149189, 1.0); 
return listed({add(x_64491, Value(0.7)), Value((num(y_64492) - 2.2))});
}
// function 44070
Value w9907(const Call& c) { (void)c;     Value e_64640 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64640) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64640) * 0.7))), Value(2.2)})});
}
// function 44732
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65009 = c[0]; Value i_65010 = c[1]; Value T6_65011 = c[2]; 
if (less(({ const Value t150820 = get(K2_65009, NM(104), SITE(91201)); ({ const Value t150821[] = {get(i_65010, NM(103), SITE(91202)), get(i_65010, NM(522), SITE(91203))}; invoke(t150820, NM(81), SITE(91204), t150821, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65012 = f419(K2_65009, T6_65011, made(SHAPE(965), {({ const Value t150822 = K2_65009; ({ const Value t150823[] = {Value(0.8), get(T6_65011, NM(302), SITE(91205))}; invoke(t150822, NM(34), SITE(91206), t150823, uint32_t(2)); }); })})); Value w_65013 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65014 = ({ const Value t150824 = get(K2_65009, NM(207), SITE(91207)); ({ const Value t150825[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t150824, NM(220), SITE(91208), t150825, uint32_t(4)); }); });
(void)({ const Value t150826 = P15_65012; ({ const Value t150827[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t150826, NM(488), SITE(91209), t150827, uint32_t(5)); }); });
(void)({ const Value t150828 = P15_65012; ({ const Value t150829[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t150828, NM(488), SITE(91210), t150829, uint32_t(5)); }); });
(void)({ const Value t150830 = P15_65012; ({ const Value t150831[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t150830, NM(488), SITE(91211), t150831, uint32_t(5)); }); });
(void)({ const Value t150832 = P15_65012; ({ const Value t150833[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65013, Value(5.4)}; invoke(t150832, NM(496), SITE(91212), t150833, uint32_t(6)); }); });
(void)({ const Value t150834 = P15_65012; ({ const Value t150835[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t150834, NM(488), SITE(91213), t150835, uint32_t(5)); }); });
(void)({ const Value t150836 = P15_65012; ({ const Value t150837[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t150838 = K2_65009; ({ const Value t150839[] = {({ const Value t150840 = K2_65009; ({ const Value t150841[] = {({ const Value t150842 = get(K2_65009, NM(207), SITE(91214)); ({ const Value t150843[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t150842, NM(193), SITE(91215), t150843, uint32_t(1)); }); }), G.WARM3_1031, on14_65014}; invoke(t150840, NM(480), SITE(91216), t150841, uint32_t(3)); }); })}; invoke(t150838, NM(479), SITE(91217), t150839, uint32_t(1)); }); })}; invoke(t150836, NM(488), SITE(91218), t150837, uint32_t(5)); }); });
(void)({ const Value t150844 = P15_65012; ({ const Value t150845[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t150844, NM(487), SITE(91219), t150845, uint32_t(2)); }); });
(void)({ const Value t150846 = P15_65012; ({ const Value t150847[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1035, Value(1.0)}; invoke(t150846, NM(282), SITE(91220), t150847, uint32_t(8)); }); });
(void)({ const Value t150848 = P15_65012; ({ const Value t150849[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65010, NM(516), SITE(91221))}; invoke(t150848, NM(495), SITE(91222), t150849, uint32_t(9)); }); });
if (less(on14_65014, Value(0.02), 1)) {
{
Value a2_65015 = ({ double t150851 = (({ Value t150850 = get(K2_65009, NM(507), SITE(91223)); (num(t150850) * G.TAU7_1029); }) / 12.0); add(Value(t150851), get(i_65010, NM(516), SITE(91224))); });
for (Walk t150852(listed({Value(0.0), Value(M_PI)})); t150852.next();) { Value q2_65016 = t150852.now();
{
double u_65017 = std::cos(num(add(a2_65015, q2_65016))); double len3_65018 = ((150.0 * std::fabs(u_65017)) + 6.0); Value x_65019 = ({ const Value t150853 = P15_65012; ({ const Value t150854[] = {Value(7.7)}; invoke(t150853, NM(481), SITE(91225), t150854, uint32_t(1)); }); }); Value y_65020 = ({ const Value t150855 = P15_65012; ({ const Value t150856[] = {Value(29.4)}; invoke(t150855, NM(485), SITE(91226), t150856, uint32_t(1)); }); }); Value g_65021 = ({ const Value t150857 = get(K2_65009, NM(186), SITE(91227)); ({ const Value t150858[] = {x_65019, Value(0.0), add(x_65019, Value((Jsign(u_65017) * len3_65018))), Value(0.0)}; invoke(t150857, NM(301), SITE(91228), t150858, uint32_t(4)); }); });
(void)({ const Value t150859 = g_65021; ({ const Value t150860[] = {Value(0.0), ({ const Value t150861 = K2_65009; ({ const Value t150862[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65014)))}; invoke(t150861, NM(479), SITE(91229), t150862, uint32_t(2)); }); })}; invoke(t150859, NM(45), SITE(91230), t150860, uint32_t(2)); }); });
(void)({ const Value t150863 = g_65021; ({ const Value t150864[] = {Value(1.0), ({ const Value t150865 = K2_65009; ({ const Value t150866[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t150865, NM(479), SITE(91231), t150866, uint32_t(2)); }); })}; invoke(t150863, NM(45), SITE(91232), t150864, uint32_t(2)); }); });
(void)({ const Value t150867 = g_65021; set(get(K2_65009, NM(186), SITE(91233)), NM(27), t150867, SITE(91234)); t150867; });
(void)({ const Value t150868 = get(K2_65009, NM(186), SITE(91235)); invoke(t150868, NM(119), SITE(91236), nullptr, uint32_t(0)); });
(void)({ const Value t150869 = get(K2_65009, NM(186), SITE(91237)); ({ const Value t150870[] = {x_65019, y_65020}; invoke(t150869, NM(326), SITE(91238), t150870, uint32_t(2)); }); });
(void)({ const Value t150871 = get(K2_65009, NM(186), SITE(91239)); ({ const Value t150872[] = {add(x_65019, Value((Jsign(u_65017) * len3_65018))), Value((num(y_65020) - 5.0))}; invoke(t150871, NM(276), SITE(91240), t150872, uint32_t(2)); }); });
(void)({ const Value t150873 = get(K2_65009, NM(186), SITE(91241)); ({ const Value t150874[] = {add(x_65019, Value((Jsign(u_65017) * len3_65018))), add(y_65020, Value(5.0))}; invoke(t150873, NM(276), SITE(91242), t150874, uint32_t(2)); }); });
(void)({ const Value t150875 = get(K2_65009, NM(186), SITE(91243)); invoke(t150875, NM(204), SITE(91244), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150876 = P15_65012; ({ const Value t150877[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t150876, NM(498), SITE(91245), t150877, uint32_t(6)); }); });
}
}
return undefined;
}
// slab 45186
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65329 = c[0]; Value r4_65330 = c[1]; Value s2_65331 = c[2]; 
{ double e_65332 = 0.0;
for (; ({ double t151679 = e_65332; (t151679 < (1.0 + double(i32((num(({ const Value t151678[] = {Value(2.0)}; call(r4_65330, undefined, t151678, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65332 = (e_65332 + 1.0))) {
{
double a2_65333 = ((-22.0) + (e_65332 * 24.0)); double f3_65334 = (6.0 + double(i32((num(({ const Value t151680[] = {s2_65331, Value(e_65332)}; call(G.hash_268, undefined, t151680, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65335 = (16.0 + (5.0 * num(({ const Value t151681[] = {s2_65331, Value(e_65332), Value(1.0)}; call(G.hash_268, undefined, t151681, uint32_t(3)); }))));
(void)({ const Value t151682 = P15_65329; ({ const Value t151683[] = {Value(a2_65333), Value((-1.0)), Value(w_65335), Value(((f3_65334 * 2.9) + 2.0)), ({ Value t151685 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t151685, double(i32((num(({ const Value t151684[] = {s2_65331, Value(e_65332), Value(2.0)}; call(G.hash_268, undefined, t151684, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151682, NM(488), SITE(91709), t151683, uint32_t(5)); }); });
(void)({ const Value t151686 = P15_65329; ({ const Value t151687[] = {Value((a2_65333 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65335 / 3.4)) | i32(0.0)))), Value(f3_65334), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65331, Value((e_65332 * 3.0)))}; invoke(t151686, NM(495), SITE(91710), t151687, uint32_t(9)); }); });
(void)({ const Value t151688 = P15_65329; ({ const Value t151689[] = {Value((a2_65333 + (w_65335 * 0.4))), Value(((f3_65334 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151688, NM(488), SITE(91711), t151689, uint32_t(5)); }); });
}
} }
return undefined;
}
// behind 45270
Value w10003(const Call& c) { (void)c;     Value name_65391 = c[0]; 
return Value(function(w10004, "", 3, {name_65391}, 2));
}
// spot 48949
Value w10247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66445 = c[0]; Value side8_66446 = c[1]; Value town2_66447 = c[2]; 
return ({ const Value t154130[] = {({ Value t154132 = get(self, NM(365), SITE(93297)); element(t154132, ({ double t154131 = (less(side8_66446, Value(0.0), 1) ? 1.0 : 0.0); (t154131 + (truthy(town2_66447) ? 2.0 : 0.0)); })); }), n3_66445, Value(function(w10248, "", 0, {town2_66447, side8_66446, n3_66445, self}, 2))}; call(G.keep_1522, undefined, t154130, uint32_t(3)); });
}
// up6 49896
double f10352(Value X_67038, double e_67039, Value o_66996, bool hedge_67019, Value seed2_67016, double st6_67025, Value q2_67001) { Globals& G = *now_; 
return ({ Value t155214 = get(o_66996, NM(140), SITE(94064)); (num(t155214) * (hedge_67019 ? (1.0 + ({ double t155213 = (0.1 * (num(({ const Value t155211[] = {seed2_67016, Value((1480.0 + (({ Value t155212 = get(o_66996, NM(563), SITE(94066)); equal(t155212, ({ 0.0; undefined; })); }) ? e_67039 : (Jmod((num(add(get(o_66996, NM(563), SITE(94065)), Value(1.0))) - e_67039), 2.0) + 2.0)))), Value(Jround((num(X_67038) / st6_67025)))}; call(G.hash_268, undefined, t155211, uint32_t(3)); })) - 0.5)); (t155213 * (1.0 - num(q2_67001))); })) : 1.0)); });
}
// company 50609
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value k_67199 = c[0]; Value rear2_67200 = c[1]; 
return (truthy(({ Value t155410 = G.BENCH_1651; element(t155410, ({ const Value t155409[] = {k_67199, rear2_67200}; call(G.sort_1654, undefined, t155409, uint32_t(2)); })); })) ? ({ Arr* t155396 = array(2); t155396->push(listed({get(({ const Value t155397[] = {({ const Value t155398[] = {k_67199, rear2_67200}; call(G.sort_1654, undefined, t155398, uint32_t(2)); })}; call(G.posed_1663, undefined, t155397, uint32_t(1)); }), NM(817), SITE(94133)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t155400 = G.RIDER_1660; element(t155400, ({ const Value t155399[] = {k_67199, rear2_67200}; call(G.sort_1654, undefined, t155399, uint32_t(2)); })); }), NM(281), SITE(94134))})); spread(t155396, ({ const Value t155403 = ({ const Value t155401[] = {({ const Value t155402[] = {k_67199, rear2_67200}; call(G.sort_1654, undefined, t155402, uint32_t(2)); })}; call(G.rows2_1653, undefined, t155401, uint32_t(1)); }); ({ const Value t155404[] = {Value(function(w10400, "", 2, {}, 2))}; invoke(t155403, NM(16), SITE(94135), t155404, uint32_t(1)); }); })); Value{t155396}; }) : ({ Value t155406; t155406 = ({ const Value t155407 = made(SHAPE(1617), {Value(function(w10401, "tuk", 0, {}, 2)), Value(function(w10402, "trike", 0, {}, 2)), Value(function(w10403, "safari", 0, {}, 2)), Value(function(w10404, "songthaew", 0, {}, 2)), Value(function(w10406, "buggy", 0, {}, 2))}); const Value t155408 = element(t155407, k_67199); if (t155408.none()) goto L155405; call(t155408, t155407, nullptr, uint32_t(0)); }); L155405: t155406; }));
}
// trike 50611
Value w10402(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155416[] = {TX(11810)}; call(G.posed_1663, undefined, t155416, uint32_t(1)); }), NM(817), SITE(94141)), Value(0.0), Value(2.0)})});
}
// paved 52576
Value w10577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67795 = c[0]; Value s2_67796 = c[1]; Value z_67797 = c[2]; 
if (truthy(({ const bool t156934 = less(z_67797, Value(28.5), 1); t156934 ? Value(t156934) : get(w_67795, NM(457), SITE(95557)); }))) {
return Value(false);
}
for (Walk t156935(({ const Value t156936 = w_67795; ({ const Value t156937[] = {Value((num(s2_67796) - num(get(G.STOP_1423, NM(123), SITE(95558))))), add(s2_67796, get(G.STOP_1423, NM(123), SITE(95559)))}; invoke(t156936, NM(100), SITE(95560), t156937, uint32_t(2)); }); })); t156935.next();) { Value i_67798 = t156935.now();
if (((equal(get(i_67798, NM(83), SITE(95561)), TX(54)) || equal(get(i_67798, NM(83), SITE(95562)), TX(55))) && less(z_67797, ({ const Value t156938[] = {Value((num(s2_67796) - num(get(i_67798, NM(103), SITE(95563)))))}; call(G.tarmac_1753, undefined, t156938, uint32_t(1)); }), 1))) {
return Value(true);
}
}
return Value(false);
}
// near14 52762
double f10594(Value o_67924, Value M7_67897) { 
return (num(({ Value t157290 = get(o_67924, NM(85), SITE(95940)); add(t157290, get(M7_67897, NM(85), SITE(95941))); })) / 2.0);
}
// past 53319
Value w10638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68134 = c[0]; Value d_68135 = c[1]; Value dz_68136 = c[2]; 
(void)(d_68135 = Value(({ double t157830 = Jmax(0.0, std::fabs(num(d_68135))); (t157830 / G.LANE_288); })));
double D11_68137 = ({ Value t157831 = d_68135; Jmax(num(t157831), (std::fabs(num(dz_68136)) / G.LANE_288)); }); double a2_68138 = ({ double t157835 = ({ Value t157833 = ({ const Value t157832[] = {o_68134, Value(2.0)}; call(G.sway_1808, undefined, t157832, uint32_t(2)); }); (num(t157833) * num(get(self, NM(183), SITE(96533)))); }); (t157835 * num(({ const Value t157834 = self; invoke(t157834, NM(3034), SITE(96534), nullptr, uint32_t(0)); }))); }); double k_68139 = 0.98;
if (truthy(({ const Value t157839 = ({ const Value t157836[] = {o_68134}; call(G.two5_1617, undefined, t157836, uint32_t(1)); }); !truthy(t157839) ? t157839 : Value(({ Value t157838 = get(o_68134, NM(296), SITE(96535)); less(t157838, ({ const Value t157837[] = {o_68134}; call(G.walk_1623, undefined, t157837, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157840 = self; ({ const Value t157841[] = {o_68134, Value(({ double t157842 = Jmin(num(d_68135), (D11_68137 * 0.97)); (t157842 * G.LANE_288); })), dz_68136, Value(a2_68138)}; invoke(t157840, NM(3035), SITE(96536), t157841, uint32_t(4)); }); });
}
double V5_68140 = Jmin(num(({ const Value t157843 = self; ({ const Value t157844[] = {o_68134}; invoke(t157843, NM(1723), SITE(96537), t157844, uint32_t(1)); }); })), std::sqrt(((D11_68137 * a2_68138) / k_68139))); double A3_68141 = (((V5_68140 * V5_68140) / 2.0) / a2_68138); double B14_68142 = ((((k_68139 * V5_68140) * V5_68140) / a2_68138) - A3_68141); double back6_68143 = (D11_68137 - num(d_68135));
return add(({ Value t157847 = ({ const Value t157845 = self; ({ const Value t157846[] = {o_68134, dz_68136, Value(a2_68138)}; invoke(t157845, NM(1173), SITE(96538), t157846, uint32_t(3)); }); }); add(t157847, Value((less(d_68135, Value(A3_68141), 0) ? std::sqrt(((2.0 * num(d_68135)) / a2_68138)) : ((back6_68143 >= B14_68142) ? ((V5_68140 / a2_68138) + ((num(d_68135) - A3_68141) / V5_68140)) : (((V5_68140 / a2_68138) + (((D11_68137 - A3_68141) - B14_68142) / V5_68140)) + ((((V5_68140 - std::sqrt((((V5_68140 * V5_68140) * Jmax(0.0, back6_68143)) / Jmax(0.000001, B14_68142)))) * 2.0) * B14_68142) / (V5_68140 * V5_68140))))))); }), Value(0.04));
}
// along 53576
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68329 = c[0]; Value v_68330 = c[1]; 
Value T6_68331 = get(self, NM(807), SITE(96844)); double l_68332 = (num(get(T6_68331, NM(85), SITE(96845))) / 2.0); Value h4_68333 = ({ const Value t158201[] = {T6_68331}; call(G.halfOf_1802, undefined, t158201, uint32_t(1)); }); double u_68334 = std::fabs(num(v_68330)); double far8_68335 = ((l_68332 + 6.0) + (u_68334 * 6.5)); double a2_68336 = (less(v_68330, Value(0.0), 0) ? (num(s2_68329) - far8_68335) : (num(s2_68329) - l_68332)); Value b_68337 = (less(v_68330, Value(0.0), 0) ? add(s2_68329, Value(l_68332)) : add(s2_68329, Value(far8_68335)));
double y_68338 = 99.0;
{ double i_68339 = std::floor((a2_68336 / 9.0)); double e_68340 = std::floor((num(b_68337) / 9.0));
for (; (i_68339 <= e_68340); (i_68339 = (i_68339 + 1.0))) {
{
Value g_68341 = ({ const Value t158203 = self; ({ const Value t158204[] = {Value(i_68339)}; invoke(t158203, NM(1413), SITE(96846), t158204, uint32_t(1)); }); }); double x_68342 = (less(v_68330, Value(0.0), 0) ? ((num(s2_68329) - (i_68339 * 9.0)) - 9.0) : ((i_68339 * 9.0) - num(s2_68329)));
if (({ double t158206 = ({ double t158205 = (num(g_68341) - num(h4_68333)); (t158205 / G.LANE_288); }); (t158206 >= G.SLIM_1814); })) {
{
(void)(y_68338 = ({ double t158208 = y_68338; Jmin(t158208, num(add(g_68341, Value(((x_68342 > (1.2 * u_68334)) ? ((Jmin(1.0, (0.1 * u_68334)) * num(({ const Value t158207[] = {Value(u_68334), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t158207, uint32_t(3)); }))) * ((x_68342 / u_68334) - 1.2)) : 0.0))))); }));
continue;
}
}
bool hard_68343 = false;
{ double X_68344 = (i_68339 * 9.0);
for (; (({ double t158210 = X_68344; (t158210 < ((i_68339 * 9.0) + 9.0)); }) && !hard_68343); (X_68344 = (X_68344 + 1.0))) {
{
Value B14_68345 = ({ const Value t158211 = self; ({ const Value t158212[] = {Value(X_68344)}; invoke(t158211, NM(1851), SITE(96847), t158212, uint32_t(1)); }); });
(void)(hard_68343 = (!!truthy(B14_68345) && ({ double t158218 = ({ Value t158213 = get(B14_68345, NM(522), SITE(96848)); (num(t158213) - G.OURS_289); }); less(Value(t158218), add(Value(({ double t158217 = G.LANE_288; (t158217 * num(({ Value t158216 = ({ const Value t158214 = self; ({ const Value t158215[] = {Value(X_68344)}; invoke(t158214, NM(3046), SITE(96849), t158215, uint32_t(1)); }); }); add(t158216, Value(G.SLIM_1814)); }))); })), h4_68333), 0); })));
}
} }
if (hard_68343) {
{
if (less(Value((i_68339 * 9.0)), s2_68329, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t158221 = get(T6_68331, NM(518), SITE(96850)); !truthy(t158221) ? t158221 : Value(less(({ const Value t158219 = get(T6_68331, NM(518), SITE(96851)); ({ const Value t158220[] = {Value(((i_68339 * 9.0) + 4.0)), Value((-1.0))}; invoke(t158219, NM(1415), SITE(96852), t158220, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_68338 = ({ double t158223 = y_68338; Jmin(t158223, num(add(Value(({ double t158222 = G.SLIM_1814; (t158222 * G.LANE_288); })), h4_68333))); }));
}
}
} }
return Value(((y_68338 > 90.0) ? ({ double t158224 = G.SLIM_1814; Jmax(t158224, num(get(self, NM(62), SITE(96853)))); }) : ({ double t158225 = (y_68338 - num(h4_68333)); (t158225 / G.LANE_288); })));
}
// soon 54141
Value w10713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t158974 = c[0]; if (t158974.undef()) t158974 = get(get(self, NM(807), SITE(97605)), NM(296), SITE(97606)); Value v_68615 = t158974; 
return ({ const Value t158975[] = {Value(((22.0 - std::fabs(num(v_68615))) / 11.0))}; call(G.clamp4_264, undefined, t158975, uint32_t(1)); });
}
// near14 54609
bool f10742(Value s2_68839, Value v_68840, Value len3_68841, Value o_68833, double t_68837) { 
double d_68842 = ({ double t159714 = ({ double t159713 = (num(s2_68839) - num(get(o_68833, NM(103), SITE(98436)))); (t159713 * num(get(o_68833, NM(370), SITE(98437)))); }); (t159714 - (num(add(len3_68841, get(o_68833, NM(85), SITE(98438)))) / 2.0)); });
return ((d_68842 > 0.0) && (d_68842 < (num(add(get(o_68833, NM(296), SITE(98439)), v_68840)) * t_68837)));
}
// near14 54879
Value w10760(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68945 = c.fn->held_()[0];  Value at19_68948 = c[0]; 
return Value(({ Value t160147 = add(Value(({ Value t160145 = get(self, NM(12), SITE(98866)); (num(t160145) - (num(at19_68948) * G.LANE4_1825)); })), w_68945); Jmin(num(t160147), ({ Value t160146 = add(Value((num(at19_68948) * G.LANE4_1825)), w_68945); (num(t160146) - num(get(self, NM(526), SITE(98867)))); })); }));
}
// room 54976
Value w10769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68991 = c[0]; 
return ({ double t160256 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(807), SITE(99002)), NM(296), SITE(99003))))))); add(Value(t160256), ({ const Value t160250 = self; ({ const Value t160251[] = {o_68991, ({ const Value t160252[] = {Value(({ Value t160255 = ({ const Value t160253 = self; ({ const Value t160254[] = {o_68991}; invoke(t160253, NM(1328), SITE(99004), t160254, uint32_t(1)); }); }); (num(t160255) - num(get(o_68991, NM(81), SITE(99005)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t160252, uint32_t(3)); })}; invoke(t160250, NM(563), SITE(99006), t160251, uint32_t(2)); }); })); });
}
// over 55355
Value w10807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_69142 = c[0]; 
return (truthy(({ const Value t160740 = get(self, NM(707), SITE(99477)); !truthy(t160740) ? t160740 : Value(less(out10_69142, Value(0.0), 1)); })) ? Value((num(({ const Value t160739[] = {get(self, NM(707), SITE(99476)), out10_69142}; call(G.oursAt_297, undefined, t160739, uint32_t(2)); })) / 3.7)) : out10_69142);
}
// function 57044
Value w10913(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_69743 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(101822)), NM(457), SITE(101823)))) {
return Value(array());
}
Value l_69744 = ({ const Value t162666 = self; ({ const Value t162667[] = {j_69743}; invoke(t162666, NM(222), SITE(101824), t162667, uint32_t(1)); }); });
for (Walk t162668(l_69744); t162668.next();) { Value m3_69745 = t162668.now();
for (Walk t162669(get(m3_69745, NM(124), SITE(101825))); t162669.next();) { Value p_69746 = t162669.now();
{
Value q2_69747 = ({ const Value t162670 = get(self, NM(4), SITE(101826)); ({ const Value t162671[] = {element(p_69746, 0.0)}; invoke(t162670, NM(661), SITE(101827), t162671, uint32_t(1)); }); });
(void)({ const Value t162677 = ({ const Value t162672[] = {element(p_69746, 1.0), Value((({ Value t162674 = ({ const Value t162673[] = {q2_69747}; call(G.nearOf_298, undefined, t162673, uint32_t(1)); }); (num(t162674) - G.OURS_289); }) - 0.05)), Value((({ Value t162676 = ({ const Value t162675[] = {q2_69747}; call(G.farOf_299, undefined, t162675, uint32_t(1)); }); (num(t162676) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t162672, uint32_t(3)); }); put(p_69746, Value(1.0), t162677); t162677; });
}
}
}
return l_69744;
}
// function 57172
Value w10941(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69752 = num(c.fn->held_()[0]); const Value far8_69762 = c.fn->held_()[1]; const Value near14_69761 = c.fn->held_()[2]; const Value someLane_69766 = c.fn->held_()[3]; const Value on14_69778 = c.fn->held_()[4]; const Value j_69748 = c.fn->held_()[5]; const Value pit3_69767 = c.fn->held_()[6]; const Value w_69750 = c.fn->held_()[7]; const Value free4_69760 = c.fn->held_()[8]; const Value N8_69753 = c.fn->held_()[9];  Value h4_69913 = c[0]; 
double X_69914 = (S03_69752 + ({ Value t162997 = ({ const Value t162996[] = {Value(0.0)}; call(h4_69913, undefined, t162996, uint32_t(1)); }); (num(t162997) * G.CELL8_1903); })); bool side8_69915 = less(({ const Value t162998[] = {Value(1.0)}; call(h4_69913, undefined, t162998, uint32_t(1)); }), Value(0.36), 0); double o_69916 = (side8_69915 ? (less(({ const Value t162999[] = {Value(2.0)}; call(h4_69913, undefined, t162999, uint32_t(1)); }), Value(0.5), 0) ? (f10919(Value(X_69914), w_69750) - 0.75) : (f10918(Value(X_69914), w_69750) + 0.62)) : ({ double t163005 = f10925(Value(X_69914), ({ const Value t163000[] = {Value(2.0)}; call(h4_69913, undefined, t163000, uint32_t(1)); }), w_69750); (t163005 + ({ double t163004 = ({ double t163002 = (less(({ const Value t163001[] = {Value(3.0)}; call(h4_69913, undefined, t163001, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t163002 * G.TRACK_313); }); (t163004 * (0.92 + (0.16 * num(({ const Value t163003[] = {Value(4.0)}; call(h4_69913, undefined, t163003, uint32_t(1)); }))))); })); })); Value n3_69917 = add(Value(1.0), ({ const Value t163006[] = {Value((3.3 * Jpow(num(({ const Value t163007[] = {Value(5.0)}; call(h4_69913, undefined, t163007, uint32_t(1)); })), 1.3)))}; call(G.floor_1910, undefined, t163006, uint32_t(1)); }));
if (!truthy(f10932(Value((X_69914 - 4.0)), Value((X_69914 + 9.0)), free4_69760, N8_69753))) {
return undefined;
}
double at19_69918 = X_69914;
{ Box* e_69919 = box(Value(0.0));
for (bool t163008 = false;; t163008 = true) { if (t163008) { e_69919 = box(e_69919->v); (e_69919->v = Value((num(e_69919->v) + 1.0)));
 } if (!less(e_69919->v, n3_69917, 0)) break;
{
Value g_69920 = Value(function(w10942, "g", 1, {j_69748, Value(reinterpret_cast<uint64_t>(e_69919), 0), h4_69913, self}, 2)); double r4_69921 = ((truthy(e_69919->v) ? (0.15 + (0.17 * num(({ const Value t163009[] = {Value(0.0)}; call(g_69920, undefined, t163009, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t163010[] = {Value(0.0)}; call(g_69920, undefined, t163010, uint32_t(1)); }))))) * (side8_69915 ? 1.15 : 1.0)); double long4_69922 = (1.05 + (0.75 * num(({ const Value t163011[] = {Value(1.0)}; call(g_69920, undefined, t163011, uint32_t(1)); }))));
if (truthy(e_69919->v)) {
(void)(at19_69918 = ({ double t163013 = at19_69918; (t163013 + ((0.55 + (r4_69921 * long4_69922)) + (1.0 * num(({ const Value t163012[] = {Value(2.0)}; call(g_69920, undefined, t163012, uint32_t(1)); }))))); }));
}
(void)({ const Value t163014[] = {Value(0.0), Value(at19_69918), Value((o_69916 + (truthy(e_69919->v) ? ((num(({ const Value t163015[] = {Value(3.0)}; call(g_69920, undefined, t163015, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10929(g_69920, r4_69921, long4_69922), made(SHAPE(1699), {Value(((0.04 + (0.11 * r4_69921)) + (0.02 * num(({ const Value t163016[] = {Value(4.0)}; call(g_69920, undefined, t163016, uint32_t(1)); }))))), ({ const Value t163017[] = {Value(((r4_69921 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t163017, uint32_t(1)); }), ({ double t163018 = ((num(j_69748) * 16.0) + 8.0); add(Value(t163018), e_69919->v); })})}; call(pit3_69767, undefined, t163014, uint32_t(5)); });
(void)(at19_69918 = (at19_69918 + (r4_69921 * long4_69922)));
}
} }
return undefined;
}
// function 57341
Value w10965(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_70088 = c.fn->held_()[0]; const Value on14_70095 = c.fn->held_()[1]; const Value area6_70091 = c.fn->held_()[2];  Value h4_70102 = c[0]; 
double X_70103 = (8.0 * num(({ const Value t163323[] = {Value((num(add(S03_70088, Value(({ Value t163325 = ({ const Value t163324[] = {Value(0.0)}; call(h4_70102, undefined, t163324, uint32_t(1)); }); (num(t163325) * G.CELL8_1903); })))) / 8.0))}; call(G.floor_1910, undefined, t163323, uint32_t(1)); }))); Value o_70104 = (less(({ const Value t163328[] = {Value(1.0)}; call(h4_70102, undefined, t163328, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t163326 = self; ({ const Value t163327[] = {Value(X_70103), Value((-1.0)), Value(0.0)}; invoke(t163326, NM(753), SITE(102032), t163327, uint32_t(3)); }); }));
if ((equal(o_70104, null) || !truthy(({ const Value t163329[] = {Value(X_70103), Value((X_70103 + 8.0))}; call(on14_70095, undefined, t163329, uint32_t(2)); })))) {
return undefined;
}
double f3_70105 = (less(({ const Value t163332[] = {Value(2.0)}; call(h4_70102, undefined, t163332, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t163330[] = {Value(3.0)}; call(h4_70102, undefined, t163330, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t163331[] = {Value(3.0)}; call(h4_70102, undefined, t163331, uint32_t(1)); }))))); double n3_70106 = (less(({ const Value t163333[] = {Value(4.0)}; call(h4_70102, undefined, t163333, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t163334[] = {listed({listed({Value(X_70103), Value((num(o_70104) - 1.8))}), listed({Value((X_70103 + (8.0 * n3_70106))), Value((num(o_70104) - 1.8))}), listed({Value((X_70103 + (8.0 * n3_70106))), add(o_70104, Value(1.8))}), listed({Value(X_70103), add(o_70104, Value(1.8))})}), Value(f3_70105), made(SHAPE(1695), {Value(0.35)})}; call(area6_70091, undefined, t163334, uint32_t(3)); });
return undefined;
}
// heavy 57573
Value w11061(const Call& c) { (void)c;      
return made(SHAPE(1048), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// dome 61293
Value w11167(const Call& c) { (void)c;     Value s2_70575 = c[0]; 
Value n3_70576 = ({ const Value t164116 = ({ const Value t164115 = ({ const Value t164113 = s2_70575; ({ const Value t164114[] = {regex(TX(7215), "g")}; invoke(t164113, NM(309), SITE(102278), t164114, uint32_t(1)); }); }); truthy(t164115) ? t164115 : Value(array()); }); ({ const Value t164117[] = {global(NM(305), SITE(102279))}; invoke(t164116, NM(16), SITE(102280), t164117, uint32_t(1)); }); }); Value l_70577 = Value(array());
{ double i_70582 = 0.0;
for (; ({ double t164119 = (i_70582 + 1.0); less(Value(t164119), lengthOf(n3_70576, SITE(102281)), 0); }); (void)(i_70582 = (i_70582 + 2.0))) {
if (less(element(n3_70576, (i_70582 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t164120 = l_70577; ({ const Value t164121[] = {listed({element(n3_70576, i_70582), element(n3_70576, (i_70582 + 1.0))})}; invoke(t164120, NM(2), SITE(102282), t164121, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_70577, SITE(102283)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_70578 = ({ const Value t164122 = l_70577; ({ const Value t164123[] = {Value(function(w11168, "", 1, {}, 2))}; invoke(t164122, NM(16), SITE(102284), t164123, uint32_t(1)); }); }); Value b_70579 = ({ const Value t164124 = l_70577; ({ const Value t164125[] = {Value(function(w11169, "", 1, {}, 2))}; invoke(t164124, NM(16), SITE(102285), t164125, uint32_t(1)); }); }); double X_70580 = (num(({ Value t164130 = ({ const Value t164126 = global(NM(14), SITE(102286)); ({ Arr* t164127 = array(1); spread(t164127, a2_70578); const Value t164127r = invoke(t164126, NM(134), SITE(102287), t164127->a, uint32_t(t164127->n)); keep(t164127); t164127r; }); }); add(t164130, ({ const Value t164128 = global(NM(14), SITE(102288)); ({ Arr* t164129 = array(1); spread(t164129, a2_70578); const Value t164129r = invoke(t164128, NM(130), SITE(102289), t164129->a, uint32_t(t164129->n)); keep(t164129); t164129r; }); })); })) / 2.0); double Y_70581 = (num(({ Value t164135 = ({ const Value t164131 = global(NM(14), SITE(102290)); ({ Arr* t164132 = array(1); spread(t164132, b_70579); const Value t164132r = invoke(t164131, NM(134), SITE(102291), t164132->a, uint32_t(t164132->n)); keep(t164132); t164132r; }); }); add(t164135, ({ const Value t164133 = global(NM(14), SITE(102292)); ({ Arr* t164134 = array(1); spread(t164134, b_70579); const Value t164134r = invoke(t164133, NM(130), SITE(102293), t164134->a, uint32_t(t164134->n)); keep(t164134); t164134r; }); })); })) / 2.0);
return listed({Value(X_70580), Value(Y_70581), Value(((num(({ const Value t164136 = global(NM(14), SITE(102294)); ({ Arr* t164137 = array(1); spread(t164137, ({ const Value t164138 = l_70577; ({ const Value t164139[] = {Value(function(w11170, "", 1, {Value(X_70580), Value(Y_70581)}, 2))}; invoke(t164138, NM(16), SITE(102295), t164139, uint32_t(1)); }); })); const Value t164137r = invoke(t164136, NM(130), SITE(102296), t164137->a, uint32_t(t164137->n)); keep(t164137); t164137r; }); })) * 0.9) + 0.012))});
}
// function 68286
static Sleeper g11427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71583 = c[0]; 
Value o_71584 = ({ const Value t167823 = S44_71583; ({ const Value t167824[] = {TX(1135)}; invoke(t167823, NM(1138), SITE(105050), t167824, uint32_t(1)); }); }); Value k_71585 = ({ const Value t167825[] = {S44_71583}; call(G.breed_2178, undefined, t167825, uint32_t(1)); }); Value d_71586 = ({ const Value t167826 = S44_71583; ({ const Value t167827[] = {k_71585, o_71584}; invoke(t167826, NM(1139), SITE(105051), t167827, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167828 = o_71584; ({ const Value t167829[] = {get(S44_71583, NM(7), SITE(105052)), get(S44_71583, NM(522), SITE(105053))}; invoke(t167828, NM(1136), SITE(105054), t167829, uint32_t(2)); }); })});
(void)({ const bool t167830 = true; set(d_71586, NM(1141), Value(t167830), SITE(105055)); t167830; });
(void)(co_await Each{({ const Value t167831 = o_71584; ({ const Value t167832[] = {TX(1239), Value(2.2)}; invoke(t167831, NM(1140), SITE(105056), t167832, uint32_t(2)); }); })});
(void)({ const bool t167833 = true; set(d_71586, NM(710), Value(t167833), SITE(105057)); t167833; });
(void)({ const bool t167834 = false; set(d_71586, NM(1143), Value(t167834), SITE(105058)); t167834; });
double t_71587 = 90.0;
Value buy2_71588 = ({ const Value t167835 = S44_71583; ({ const Value t167836[] = {({ const Value t167837 = o_71584; ({ const Value t167838[] = {({ const Value t167839 = S44_71583; ({ const Value t167840[] = {Value(16.0), Value(40.0)}; invoke(t167839, NM(126), SITE(105059), t167840, uint32_t(2)); }); })}; invoke(t167837, NM(606), SITE(105060), t167838, uint32_t(1)); }); })}; invoke(t167835, NM(453), SITE(105061), t167836, uint32_t(1)); }); });
while (((t_71587 > 0.0) && !truthy(get(buy2_71588, NM(862), SITE(105062))))) {
{
Value s2_71589 = ({ const Value t167841 = S44_71583; ({ const Value t167842[] = {Value(2.0), Value(6.0)}; invoke(t167841, NM(126), SITE(105063), t167842, uint32_t(2)); }); });
(void)(t_71587 = (t_71587 - num(s2_71589)));
Value m3_71590 = ({ const Value t167843 = S44_71583; ({ const Value t167844[] = {TX(597), TX(11921), TX(3003), TX(4715), TX(3032), (truthy(({ const Value t167845 = S44_71583; ({ const Value t167846[] = {Value(0.3)}; invoke(t167845, NM(124), SITE(105064), t167846, uint32_t(1)); }); })) ? TX(11922) : TX(597))}; invoke(t167843, NM(1137), SITE(105065), t167844, uint32_t(6)); }); });
(void)({ const bool t167847 = equal(m3_71590, TX(3003)); set(d_71586, NM(1009), Value(t167847), SITE(105066)); t167847; });
(void)({ const double t167848 = (equal(m3_71590, TX(4715)) ? 1.0 : 0.0); set(d_71586, NM(1006), Value(t167848), SITE(105067)); t167848; });
if (equal(m3_71590, TX(11921))) {
(void)({ const Value t167849[] = {S44_71583, d_71586}; call(G.bark_2179, undefined, t167849, uint32_t(2)); });
}
if (equal(m3_71590, TX(3032))) {
(void)({ const Value t167850 = S44_71583; ({ const Value t167851[] = {TX(1603), Value((-24.0)), d_71586}; invoke(t167850, NM(1122), SITE(105068), t167851, uint32_t(3)); }); });
}
if (equal(m3_71590, TX(11922))) {
(void)({ const Value t167852 = S44_71583; ({ const Value t167853[] = {TX(11922), Value((-18.0)), d_71586}; invoke(t167852, NM(1122), SITE(105069), t167853, uint32_t(3)); }); });
}
if (truthy(({ const Value t167854 = S44_71583; ({ const Value t167855[] = {Value(0.4)}; invoke(t167854, NM(124), SITE(105070), t167855, uint32_t(1)); }); }))) {
(void)({ const double t167856 = (-num(get(d_71586, NM(370), SITE(105071)))); set(d_71586, NM(370), Value(t167856), SITE(105072)); t167856; });
}
(void)(co_await Each{({ const Value t167857 = S44_71583; ({ const Value t167858[] = {s2_71589}; invoke(t167857, NM(859), SITE(105073), t167858, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167859 = S44_71583; ({ const Value t167860[] = {Value(function(w11428, "", 0, {buy2_71588}, 2)), Value(60.0)}; invoke(t167859, NM(1151), SITE(105074), t167860, uint32_t(2)); }); })});
(void)({ const bool t167861 = false; set(d_71586, NM(1009), Value(t167861), SITE(105075)); t167861; });
(void)({ const double t167862 = 0.0; set(d_71586, NM(1006), Value(t167862), SITE(105076)); t167862; });
(void)({ const double t167863 = 14.0; set(d_71586, NM(999), Value(t167863), SITE(105077)); t167863; });
(void)({ const Value t167864[] = {S44_71583, d_71586, Value((-20.0))}; call(G.bark_2179, undefined, t167864, uint32_t(3)); });
(void)({ const Value t167865 = S44_71583; ({ const Value t167866[] = {TX(11923), Value((-28.0)), d_71586, Value(1.2)}; invoke(t167865, NM(1122), SITE(105078), t167866, uint32_t(4)); }); });
(void)({ const double t167867 = 1.0; set(o_71584, NM(788), Value(t167867), SITE(105079)); t167867; });
(void)(co_await Each{({ const Value t167868 = o_71584; ({ const Value t167869[] = {get(S44_71583, NM(7), SITE(105080)), get(S44_71583, NM(522), SITE(105081))}; invoke(t167868, NM(1136), SITE(105082), t167869, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167870 = o_71584; ({ const Value t167871[] = {TX(1239), Value(2.0)}; invoke(t167870, NM(1140), SITE(105083), t167871, uint32_t(2)); }); })});
(void)({ const bool t167873 = ({ const bool t167872 = false; set(d_71586, NM(1141), Value(t167872), SITE(105084)); t167872; }); set(d_71586, NM(710), Value(t167873), SITE(105085)); t167873; });
(void)({ const bool t167874 = true; set(d_71586, NM(1143), Value(t167874), SITE(105086)); t167874; });
(void)(co_await Each{({ const Value t167875 = o_71584; invoke(t167875, NM(143), SITE(105087), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69043
static Sleeper g11500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71786 = c[0]; 
Value s2_71787 = ({ const Value t169354 = S44_71786; ({ const Value t169355[] = {TX(13), TX(9)}; invoke(t169354, NM(1137), SITE(106122), t169355, uint32_t(2)); }); }); Value a2_71788 = ({ const Value t169356 = S44_71786; ({ const Value t169357[] = {TX(1367), s2_71787}; invoke(t169356, NM(1138), SITE(106123), t169357, uint32_t(2)); }); });
(void)({ const Value t169358 = TX(11938); set(a2_71788, NM(84), t169358, SITE(106124)); t169358; });
(void)({ const Value t169360 = ({ const Value t169359 = TX(1379); set(a2_71788, NM(361), t169359, SITE(106125)); t169359; }); set(a2_71788, NM(698), t169360, SITE(106126)); t169360; });
(void)(co_await Each{({ const Value t169361 = a2_71788; ({ const Value t169362[] = {get(S44_71786, NM(7), SITE(106127)), get(S44_71786, NM(522), SITE(106128)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169361, NM(1136), SITE(106129), t169362, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169363 = a2_71788; ({ const Value t169364[] = {TX(1379), Value(3.0)}; invoke(t169363, NM(1140), SITE(106130), t169364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169365 = a2_71788; ({ const Value t169366[] = {TX(1379), Value(3.0), made(SHAPE(273), {Value((-num(get(a2_71788, NM(370), SITE(106131)))))})}; invoke(t169365, NM(1140), SITE(106132), t169366, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169367 = a2_71788; ({ const Value t169368[] = {Value((equal(s2_71787, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169367, NM(143), SITE(106133), t169368, uint32_t(2)); }); })});
co_return undefined;
}
Value w11500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70500
Value w11597(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72120 = c.fn->held_()[0];  Value a2_72124 = c[0]; Value b_72125 = c[1]; 
return Value(({ Value t170554 = ({ const Value t170552[] = {Value((num(get(a2_72124, NM(7), SITE(107196))) - num(x_72120)))}; call(G.abs8_2214, undefined, t170552, uint32_t(1)); }); (num(t170554) - num(({ const Value t170553[] = {Value((num(get(b_72125, NM(7), SITE(107197))) - num(x_72120)))}; call(G.abs8_2214, undefined, t170553, uint32_t(1)); }))); }));
}
// solids 70734
Value w11649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72292 = get(self, NM(1145), SITE(107625));
if (!truthy(P15_72292)) {
return Value(array());
}
if (({ Value t170976 = ({ Value t170974; t170974 = ({ const Value t170975 = get(self, NM(1194), SITE(107626)); if (t170975.none()) goto L170973; get(t170975, NM(892), SITE(107627)); }); L170973: t170974; }); !equal(t170976, get(P15_72292, NM(103), SITE(107628))); })) {
(void)({ const Value t170977 = made(SHAPE(1810), {get(P15_72292, NM(103), SITE(107629)), f1910(P15_72292, get(get(self, NM(4), SITE(107630)), NM(104), SITE(107631)))}); set(self, NM(1194), t170977, SITE(107632)); t170977; });
}
return get(get(self, NM(1194), SITE(107633)), NM(117), SITE(107634));
}
// X 70884
Value f11680(Value v_72389, Value x_72381, Value m3_72383, Value d_72386) { 
return add(x_72381, Value(((num(v_72389) * num(m3_72383)) * num(d_72386))));
}
Value w11680(const Call& c) { (void)c; const Value x_72381 = c.fn->held_()[0]; const Value m3_72383 = c.fn->held_()[1]; const Value d_72386 = c.fn->held_()[2]; return Value(f11680(c[0], x_72381, m3_72383, d_72386)); }
// bench 71052
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72568 = c[0]; Value a2_72569 = c[1]; Value x_72570 = c[2]; Value y_72571 = c[3]; Value m3_72572 = c[4]; Value t_72573 = c[5]; Value line10_72574 = c[6]; 
Value P15_72575 = ({ const Value t171463[] = {K2_72568, a2_72569, x_72570, y_72571, m3_72572, line10_72574}; call(G.pen2_2236, undefined, t171463, uint32_t(6)); }); Value q2_72576 = ({ const Value t171464[] = {TX(11995)}; call(t_72573, undefined, t171464, uint32_t(1)); });
(void)({ const Value t171465 = P15_72575; ({ const Value t171466[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72576}; invoke(t171465, NM(488), SITE(107925), t171466, uint32_t(5)); }); });
(void)({ const Value t171467 = P15_72575; ({ const Value t171468[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72576, Value(0.06)}; invoke(t171467, NM(49), SITE(107926), t171468, uint32_t(3)); }); });
(void)({ const Value t171469 = P15_72575; ({ const Value t171470[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72576, Value(0.06)}; invoke(t171469, NM(49), SITE(107927), t171470, uint32_t(3)); }); });
return undefined;
}
// hang 71541
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72996 = c[0]; Value x_72997 = c[1]; Value y_72998 = c[2]; Value m3_72999 = c[3]; Value d_73000 = c[4]; Value o_73001 = c[5]; 
double k_73002 = Jmax(num(m3_72999), 0.55);
(void)({ const Value t172230 = ({ const Value t172227 = o_73001; ({ const Value t172228[] = {({ Value t172229 = G.HUES_2243; element(t172229, double(i32((num(get(o_73001, NM(1206), SITE(108438))) * 5.0)) | i32(0.0))); })}; invoke(t172227, NM(178), SITE(108439), t172228, uint32_t(1)); }); }); set(c2_72996, NM(27), t172230, SITE(108440)); t172230; });
(void)({ const Value t172231 = c2_72996; invoke(t172231, NM(119), SITE(108441), nullptr, uint32_t(0)); });
(void)({ const Value t172232 = c2_72996; ({ const Value t172233[] = {add(x_72997, Value(((num(d_73000) * 2.0) * k_73002))), Value((num(y_72998) - (2.3 * k_73002)))}; invoke(t172232, NM(326), SITE(108442), t172233, uint32_t(2)); }); });
(void)({ const Value t172234 = c2_72996; ({ const Value t172235[] = {Value((num(x_72997) - ((num(d_73000) * 2.6) * k_73002))), Value((num(y_72998) - (3.5 * k_73002)))}; invoke(t172234, NM(276), SITE(108443), t172235, uint32_t(2)); }); });
(void)({ const Value t172236 = c2_72996; ({ const Value t172237[] = {Value((num(x_72997) - ((num(d_73000) * 1.5) * k_73002))), Value((num(y_72998) - (2.3 * k_73002)))}; invoke(t172236, NM(276), SITE(108444), t172237, uint32_t(2)); }); });
(void)({ const Value t172238 = c2_72996; invoke(t172238, NM(277), SITE(108445), nullptr, uint32_t(0)); });
(void)({ const Value t172239 = c2_72996; invoke(t172239, NM(204), SITE(108446), nullptr, uint32_t(0)); });
(void)({ const Value t172240 = get(o_73001, NM(190), SITE(108447)); set(c2_72996, NM(289), t172240, SITE(108448)); t172240; });
(void)({ const double t172241 = 0.7; set(c2_72996, NM(290), Value(t172241), SITE(108449)); t172241; });
(void)({ const Value t172242 = c2_72996; invoke(t172242, NM(119), SITE(108450), nullptr, uint32_t(0)); });
(void)({ const Value t172243 = c2_72996; ({ const Value t172244[] = {add(x_72997, Value(((num(d_73000) * 0.3) * k_73002))), Value((num(y_72998) - (2.4 * k_73002)))}; invoke(t172243, NM(326), SITE(108451), t172244, uint32_t(2)); }); });
(void)({ const Value t172245 = c2_72996; ({ const Value t172246[] = {add(x_72997, Value(((num(d_73000) * 0.5) * k_73002))), Value((num(y_72998) - (0.3 * k_73002)))}; invoke(t172245, NM(276), SITE(108452), t172246, uint32_t(2)); }); });
(void)({ const Value t172247 = c2_72996; ({ const Value t172248[] = {Value((num(x_72997) - ((num(d_73000) * 0.1) * k_73002))), Value((num(y_72998) - (0.2 * k_73002)))}; invoke(t172247, NM(276), SITE(108453), t172248, uint32_t(2)); }); });
(void)({ const Value t172249 = c2_72996; ({ const Value t172250[] = {add(x_72997, Value(((num(d_73000) * 0.1) * k_73002))), Value((num(y_72998) - (2.4 * k_73002)))}; invoke(t172249, NM(276), SITE(108454), t172250, uint32_t(2)); }); });
(void)({ const Value t172251 = c2_72996; invoke(t172251, NM(291), SITE(108455), nullptr, uint32_t(0)); });
(void)({ const double t172252 = Jmax(1.0, (0.32 * k_73002)); set(c2_72996, NM(290), Value(t172252), SITE(108456)); t172252; });
(void)({ const Value t172253 = c2_72996; invoke(t172253, NM(119), SITE(108457), nullptr, uint32_t(0)); });
(void)({ const Value t172254 = c2_72996; ({ const Value t172255[] = {Value((num(x_72997) - ((num(d_73000) * 1.2) * k_73002))), Value((num(y_72998) - (0.55 * k_73002)))}; invoke(t172254, NM(326), SITE(108458), t172255, uint32_t(2)); }); });
(void)({ const Value t172256 = c2_72996; ({ const Value t172257[] = {add(x_72997, Value(((num(d_73000) * 0.5) * k_73002))), Value((num(y_72998) - (0.75 * k_73002)))}; invoke(t172256, NM(276), SITE(108459), t172257, uint32_t(2)); }); });
(void)({ const Value t172258 = c2_72996; invoke(t172258, NM(291), SITE(108460), nullptr, uint32_t(0)); });
return undefined;
}
// plane 72909
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7626;
}
// film 75139
Value w11995(const Call& c) { (void)c;     Value i_74119 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_74119))));
}
// held 75442
Value w12021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110265)), TX(12031)) || (({ Value t174973 = get(self, NM(3192), SITE(110266)); less(t174973, Value(G.RANDOM_2363), 1); }) && ({ Value t174975 = ({ Value t174974 = G.WEATHERS_2361; element(t174974, get(self, NM(3192), SITE(110267))); }); equal(t174975, get(self, NM(219), SITE(110268))); }))));
}
// gritted 75763
Value w12043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_74376 = get(self, NM(515), SITE(110780)); Value s2_74377 = get(self, NM(103), SITE(110781));
return (truthy(({ const Value t175543 = ({ const Value t175540 = get(self, NM(294), SITE(110784)); truthy(t175540) ? t175540 : Value(!truthy(({ Value t175538; t175538 = ({ const Value t175539 = w_74376; if (t175539.none()) goto L175537; get(t175539, NM(42), SITE(110785)); }); L175537: t175538; }))); }); truthy(t175543) ? t175543 : Value(!truthy(({ const Value t175541 = global(NM(305), SITE(110786)); ({ const Value t175542[] = {s2_74377}; invoke(t175541, NM(1343), SITE(110787), t175542, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t175531[] = {Value((std::fabs(({ Value t175536 = ({ const Value t175532 = w_74376; ({ const Value t175533[] = {add(s2_74377, Value(20.0))}; invoke(t175532, NM(42), SITE(110782), t175533, uint32_t(1)); }); }); (num(t175536) - num(({ const Value t175534 = w_74376; ({ const Value t175535[] = {Value((num(s2_74377) - 20.0))}; invoke(t175534, NM(42), SITE(110783), t175535, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t175531, uint32_t(3)); }));
}
// when 75932
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74404 = c[0]; 
return Value(({ Value t175613 = ({ const Value t175612[] = {get(q2_74404, NM(268), SITE(110840)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t175612, uint32_t(3)); }); (num(t175613) * (1.0 - num(get(q2_74404, NM(486), SITE(110841))))); }));
}
// funnel 76810
Value w12126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74767 = c[0]; 
Value q2_74768 = get(get(get(self, NM(4), SITE(111899)), NM(668), SITE(111900)), NM(3201), SITE(111901));
if ((!truthy(q2_74768) || less(get(q2_74768, NM(125), SITE(111902)), Value(0.01), 0))) {
return undefined;
}
const Value t176942 = K2_74767; needObject(t176942); Value c2_74769 = get(t176942, NM(186), SITE(111903)); Value css12_74770 = get(t176942, NM(479), SITE(111904)); Value mixc18_74771 = get(t176942, NM(480), SITE(111905)); Value L5_74772 = get(t176942, NM(207), SITE(111906)); Value box11_74773 = get(t176942, NM(488), SITE(111907)); Value time_74774 = get(t176942, NM(507), SITE(111908)); Value WHITE36_74775 = get(t176942, NM(1234), SITE(111909)); Value z_74776 = get(q2_74768, NM(522), SITE(111910)); double m3_74777 = ({ Value t176943 = get(K2_74767, NM(116), SITE(111911)); (num(t176943) / num(add(z_74776, get(K2_74767, NM(517), SITE(111912))))); }); Value G23_74778 = ({ const Value t176944 = self; ({ const Value t176945[] = {K2_74767, get(q2_74768, NM(481), SITE(111913)), z_74776}; invoke(t176944, NM(611), SITE(111914), t176945, uint32_t(3)); }); }); double H7_74779 = Jmax(430.0, ((({ Value t176948 = ({ const Value t176946 = K2_74767; ({ const Value t176947[] = {G23_74778, z_74776}; invoke(t176946, NM(524), SITE(111915), t176947, uint32_t(2)); }); }); (num(t176948) - num(get(box11_74773, NM(8), SITE(111916)))); }) + 30.0) / m3_74777)); double tip2_74782 = (H7_74779 * Jpow((1.0 - num(get(q2_74768, NM(125), SITE(111917)))), 1.4)); double slim4_74783 = (1.0 - (0.72 * num(get(q2_74768, NM(162), SITE(111918))))); Value x02_74785 = ({ const Value t176949 = K2_74767; ({ const Value t176950[] = {get(q2_74768, NM(481), SITE(111919)), z_74776}; invoke(t176949, NM(523), SITE(111920), t176950, uint32_t(2)); }); });
if ((less(x02_74785, Value((num(get(box11_74773, NM(7), SITE(111921))) - (260.0 * m3_74777))), 0) || less(x02_74785, add(get(K2_74767, NM(526), SITE(111922)), Value((260.0 * m3_74777))), 1))) {
return undefined;
}
Value air_74786 = ({ const Value t176951[] = {Value((num(({ const Value t176952 = K2_74767; ({ const Value t176953[] = {z_74776}; invoke(t176952, NM(519), SITE(111923), t176953, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176951, uint32_t(1)); }); Value cloud3_74787 = ({ const Value t176954[] = {({ const Value t176955[] = {({ const Value t176956[] = {get(L5_74772, NM(13), SITE(111924)), get(L5_74772, NM(104), SITE(111925)), Value(0.34)}; call(mixc18_74771, undefined, t176956, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74772, NM(502), SITE(111926)))))}; call(mixc18_74771, undefined, t176955, uint32_t(3)); }), get(L5_74772, NM(506), SITE(111927)), Value((num(air_74786) * 0.7))}; call(mixc18_74771, undefined, t176954, uint32_t(3)); }); Value soil_74788 = ({ const Value t176957[] = {({ const Value t176958[] = {get(K2_74767, NM(611), SITE(111928)), ({ const Value t176959 = L5_74772; ({ const Value t176960[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176959, NM(193), SITE(111929), t176960, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74771, undefined, t176958, uint32_t(3)); }), get(L5_74772, NM(506), SITE(111930)), air_74786}; call(mixc18_74771, undefined, t176957, uint32_t(3)); }); double N8_74789 = 44.0; Value hs_74790 = ({ const Value t176961 = global(NM(122), SITE(111931)); ({ const Value t176962[] = {made(SHAPE(6), {Value((N8_74789 + 1.0))}), Value(function(w12130, "", 2, {Value(tip2_74782), Value(H7_74779), Value(N8_74789)}, 2))}; invoke(t176961, NM(123), SITE(111932), t176962, uint32_t(2)); }); }); Value y12_74792 = f12128(Value(H7_74779), K2_74767, G23_74778, z_74776); Value y02_74793 = f12128(Value(tip2_74782), K2_74767, G23_74778, z_74776);
(void)({ const Value t176963 = c2_74769; invoke(t176963, NM(35), SITE(111933), nullptr, uint32_t(0)); });
(void)({ const Value t176964 = TX(225); set(c2_74769, NM(303), t176964, SITE(111934)); t176964; });
{
double R6_74807 = (420.0 * m3_74777);
(void)({ const Value t176965 = get(self, NM(296), SITE(111935)); ({ const Value t176966[] = {c2_74769, f12127(Value(H7_74779), K2_74767, q2_74768, time_74774, z_74776), add(y12_74792, Value(4.0)), Value((R6_74807 * 1.5)), Value(((62.0 * m3_74777) + 12.0)), ({ const Value t176967[] = {cloud3_74787, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74771, undefined, t176967, uint32_t(3)); }), Value(({ double t176969 = (0.9 * num(({ const Value t176968[] = {get(q2_74768, NM(174), SITE(111936)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176968, uint32_t(3)); }))); (t176969 * (1.0 - (0.6 * num(get(q2_74768, NM(162), SITE(111937)))))); }))}; invoke(t176965, NM(211), SITE(111938), t176966, uint32_t(7)); }); });
}
double dusty2_74794 = ({ Value t176971 = ({ const Value t176970[] = {get(q2_74768, NM(125), SITE(111939)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176970, uint32_t(3)); }); (num(t176971) * (1.0 - (0.5 * num(get(q2_74768, NM(162), SITE(111940)))))); }); Value swarm_74795 = Value(function(w12133, "swarm", 1, {Value(dusty2_74794), css12_74770, mixc18_74771, L5_74772, air_74786, c2_74769, time_74774, q2_74768, Value(slim4_74783), Value(m3_74777), K2_74767, z_74776, G23_74778, self}, 2));
Value foot8_74796 = Value(function(w12134, "foot8", 2, {q2_74768, Value(slim4_74783), time_74774, c2_74769, K2_74767, z_74776, Value(m3_74777), soil_74788, Value(dusty2_74794), G23_74778, self}, 2));
(void)({ const Value t176972[] = {Value(false), Value(0.8)}; call(foot8_74796, undefined, t176972, uint32_t(2)); });
(void)({ const Value t176973[] = {Value(false)}; call(swarm_74795, undefined, t176973, uint32_t(1)); });
Value g_74797 = ({ const Value t176974 = c2_74769; ({ const Value t176975[] = {Value(0.0), y12_74792, Value(0.0), add(y02_74793, Value(1.0))}; invoke(t176974, NM(301), SITE(111941), t176975, uint32_t(4)); }); });
(void)({ const Value t176976 = g_74797; ({ const Value t176977[] = {Value(0.0), ({ const Value t176978[] = {cloud3_74787, Value(0.0)}; call(css12_74770, undefined, t176978, uint32_t(2)); })}; invoke(t176976, NM(45), SITE(111942), t176977, uint32_t(2)); }); });
(void)({ const Value t176979 = g_74797; ({ const Value t176980[] = {Value(0.12), ({ const Value t176981[] = {cloud3_74787, Value(0.8)}; call(css12_74770, undefined, t176981, uint32_t(2)); })}; invoke(t176979, NM(45), SITE(111943), t176980, uint32_t(2)); }); });
(void)({ const Value t176982 = g_74797; ({ const Value t176983[] = {Value(0.4), ({ const Value t176984[] = {cloud3_74787, Value(0.97)}; call(css12_74770, undefined, t176984, uint32_t(2)); })}; invoke(t176982, NM(45), SITE(111944), t176983, uint32_t(2)); }); });
(void)({ const Value t176985 = g_74797; ({ const Value t176986[] = {Value(0.78), ({ const Value t176987[] = {({ const Value t176988[] = {cloud3_74787, soil_74788, Value(0.25)}; call(mixc18_74771, undefined, t176988, uint32_t(3)); }), Value(0.95)}; call(css12_74770, undefined, t176987, uint32_t(2)); })}; invoke(t176985, NM(45), SITE(111945), t176986, uint32_t(2)); }); });
(void)({ const Value t176989 = g_74797; ({ const Value t176990[] = {Value(1.0), ({ const Value t176991[] = {({ const Value t176992[] = {cloud3_74787, soil_74788, Value(0.6)}; call(mixc18_74771, undefined, t176992, uint32_t(3)); }), Value(0.9)}; call(css12_74770, undefined, t176991, uint32_t(2)); })}; invoke(t176989, NM(45), SITE(111946), t176990, uint32_t(2)); }); });
(void)f12135(1.2, 1.2, 0.14, g_74797, c2_74769, N8_74789, hs_74790, m3_74777, K2_74767, q2_74768, time_74774, z_74776, slim4_74783, H7_74779, tip2_74782, G23_74778);
(void)f12135(1.1, 1.1, 0.3, g_74797, c2_74769, N8_74789, hs_74790, m3_74777, K2_74767, q2_74768, time_74774, z_74776, slim4_74783, H7_74779, tip2_74782, G23_74778);
(void)f12135(1.0, 1.0, 1.0, g_74797, c2_74769, N8_74789, hs_74790, m3_74777, K2_74767, q2_74768, time_74774, z_74776, slim4_74783, H7_74779, tip2_74782, G23_74778);
{ double i_74844 = 0.0;
for (; (i_74844 < 6.0); (i_74844 = (i_74844 + 1.0))) {
(void)({ double t176995 = (0.45 - (0.24 * i_74844)); f12135(t176995, 0.985, 0.055, ({ const Value t176994[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74770, undefined, t176994, uint32_t(1)); }), c2_74769, N8_74789, hs_74790, m3_74777, K2_74767, q2_74768, time_74774, z_74776, slim4_74783, H7_74779, tip2_74782, G23_74778); });
} }
{ double i_74845 = 0.0;
for (; (i_74845 < 5.0); (i_74845 = (i_74845 + 1.0))) {
(void)({ double t176999 = (0.97 - (0.015 * i_74845)); double t177000 = ((-0.1) - (0.17 * i_74845)); f12135(t176999, t177000, 0.05, ({ const Value t176997[] = {({ const Value t176998[] = {get(L5_74772, NM(506), SITE(111947)), WHITE36_74775, Value(0.4)}; call(mixc18_74771, undefined, t176998, uint32_t(3)); })}; call(css12_74770, undefined, t176997, uint32_t(1)); }), c2_74769, N8_74789, hs_74790, m3_74777, K2_74767, q2_74768, time_74774, z_74776, slim4_74783, H7_74779, tip2_74782, G23_74778); });
} }
(void)({ const double t177001 = 1.0; set(c2_74769, NM(30), Value(t177001), SITE(111948)); t177001; });
{ double i_74846 = 0.0;
for (; (i_74846 < 11.0); (i_74846 = (i_74846 + 1.0))) {
{
const Value t177003 = listOf(f380(time_74774, Value(0.13), Value(i_74846), Value(87.0))); Value u_74847 = element(t177003, 0.0); Value r4_74848 = element(t177003, 1.0); Value sh4_74849 = ({ const Value t177004[] = {Value(1.0)}; call(r4_74848, undefined, t177004, uint32_t(1)); });
(void)({ const Value t177011 = ({ const Value t177005[] = {(less(sh4_74849, Value(0.5), 0) ? ({ const Value t177006[] = {cloud3_74787, get(L5_74772, NM(506), SITE(111949)), Value(0.5)}; call(mixc18_74771, undefined, t177006, uint32_t(3)); }) : ({ const Value t177007[] = {cloud3_74787, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74771, undefined, t177007, uint32_t(3)); })), Value(({ double t177010 = (0.16 * num(({ const Value t177008[] = {u_74847, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t177008, uint32_t(3)); }))); (t177010 * (1.0 - num(({ const Value t177009[] = {u_74847, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t177009, uint32_t(3)); })))); }))}; call(css12_74770, undefined, t177005, uint32_t(2)); }); set(c2_74769, NM(289), t177011, SITE(111950)); t177011; });
(void)({ const double t177014 = Jmax(1.0, ({ double t177013 = ((2.5 + (5.0 * num(({ const Value t177012[] = {Value(2.0)}; call(r4_74848, undefined, t177012, uint32_t(1)); })))) * m3_74777); (t177013 * (1.0 + (2.0 * num(u_74847)))); })); set(c2_74769, NM(290), Value(t177014), SITE(111951)); t177014; });
(void)({ const Value t177015 = c2_74769; invoke(t177015, NM(119), SITE(111952), nullptr, uint32_t(0)); });
double h4_74850 = (tip2_74782 + (((H7_74779 * 0.86) - tip2_74782) * num(u_74847)));
if ((h4_74850 < (tip2_74782 + 4.0))) {
continue;
}
double w_74851 = (f12129(Value(h4_74850), q2_74768, slim4_74783, H7_74779, time_74774, tip2_74782) * m3_74777);
{ double e_74852 = 0.0;
for (; (e_74852 <= 6.0); (e_74852 = (e_74852 + 1.0))) {
{
double a2_74853 = (M_PI * (0.06 + ((0.88 * e_74852) / 6.0))); double X_74854 = (num(f12127(Value((h4_74850 + ((34.0 * e_74852) / 6.0))), K2_74767, q2_74768, time_74774, z_74776)) - ((std::cos(a2_74853) * w_74851) * 0.93)); Value Y_74855 = add(f12128(Value((h4_74850 + ((34.0 * e_74852) / 6.0))), K2_74767, G23_74778, z_74776), Value(((std::sin(a2_74853) * w_74851) * 0.16)));
(void)({ const Value t177017 = c2_74769; const Value t177018 = element(t177017, (truthy(e_74852) ? TX(257) : TX(258))); ({ const Value t177019[] = {Value(X_74854), Y_74855}; call(t177018, t177017, t177019, uint32_t(2)); }); });
}
} }
(void)({ const Value t177020 = c2_74769; invoke(t177020, NM(291), SITE(111953), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177021[] = {Value(true)}; call(swarm_74795, undefined, t177021, uint32_t(1)); });
(void)({ const Value t177022[] = {Value(true), Value(0.9)}; call(foot8_74796, undefined, t177022, uint32_t(2)); });
(void)({ const Value t177023 = get(self, NM(296), SITE(111954)); ({ const Value t177024[] = {c2_74769, ({ const Value t177025 = K2_74767; ({ const Value t177026[] = {get(q2_74768, NM(481), SITE(111955)), z_74776}; invoke(t177025, NM(523), SITE(111956), t177026, uint32_t(2)); }); }), Value((num(y02_74793) - (3.0 * m3_74777))), Value(((((num(get(q2_74768, NM(61), SITE(111957))) * 2.4) * slim4_74783) + 34.0) * m3_74777)), Value((((num(get(q2_74768, NM(61), SITE(111958))) * 0.8) + 12.0) * m3_74777)), soil_74788, Value((0.8 * dusty2_74794))}; invoke(t177023, NM(211), SITE(111959), t177024, uint32_t(7)); }); });
(void)({ const Value t177027 = c2_74769; invoke(t177027, NM(40), SITE(111960), nullptr, uint32_t(0)); });
return undefined;
}
// pass 76904
Value w12137(const Call& c) { (void)c;     Value a2_74856 = c[0]; Value G23_74857 = c[1]; Value run9_74858 = c[2]; 
double p_74859 = (num(a2_74856) - (num(run9_74858) / num(G23_74857))); double j_74860 = std::floor(p_74859);
return listed({Value(((p_74859 - j_74860) * num(G23_74857))), Value(j_74860)});
}
// function 80719
Value w12453(const Call& c) { Globals& G = *now_; (void)c;     Value __76797 = c[0]; Value i_76798 = c[1]; 
double e_76799 = ((-18.0) + (num(i_76798) * 0.5));
double q2_76800 = 0.0;
Value at19_76801 = ({ const Value t180911[] = {G.SE_2570, Value(e_76799), G.W4_2593}; call(G.near42_2592, undefined, t180911, uint32_t(3)); });
{ double k_76803 = 0.0;
for (; (k_76803 < 4.0); (k_76803 = (k_76803 + 1.0))) {
if (truthy(({ Value t180913 = G.W4_2593; element(t180913, k_76803); }))) {
{
double j_76804 = ({ double t180914 = (num(at19_76801) - 1.0); (t180914 + k_76803); });
(void)(q2_76800 = ({ double t180919 = q2_76800; (t180919 + ({ Value t180918 = ({ Value t180915 = G.W4_2593; element(t180915, k_76803); }); (num(t180918) * ({ double t180917 = (0.55 * num(element(G.LUX_2576, (j_76804 * 3.0)))); (t180917 + (0.45 * num(({ Value t180916 = G.LUX_2576; element(t180916, (num(add(G.NS_2582, Value(j_76804))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76802 = 0.0;
{ double k_76805 = 0.0;
for (; (k_76805 < 4.0); (k_76805 = (k_76805 + 1.0))) {
if (truthy(({ Value t180921 = G.W4_2593; element(t180921, k_76805); }))) {
(void)(s2_76802 = ({ double t180930 = s2_76802; (t180930 + ({ Value t180929 = ({ Value t180922 = G.W4_2593; element(t180922, k_76805); }); (num(t180929) * ({ double t180928 = (0.55 * num(({ Value t180924 = G.SUN_2575; element(t180924, (({ double t180923 = (num(at19_76801) - 1.0); (t180923 + k_76805); }) * 12.0)); }))); (t180928 + (0.45 * num(({ Value t180927 = G.SUN_2575; element(t180927, (({ double t180926 = (num(G.NS_2582) * 4.0); (t180926 + (({ double t180925 = (num(at19_76801) - 1.0); (t180925 + k_76805); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180932 = Jpow(10.0, q2_76800); (t180932 + ({ double t180931 = Jpow(10.0, s2_76802); (t180931 * Jmax(0.0, std::sin((e_76799 * G.RAD7_2581)))); })); })));
}
// constructor 81264
Value w12483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t181110 = construct(global(NM(653), SITE(114774)), nullptr, uint32_t(0)); set(self, NM(302), t181110, SITE(114775)); t181110; });
(void)({ const Value t181111 = construct(global(NM(306), SITE(114776)), nullptr, uint32_t(0)); set(self, NM(2254), t181111, SITE(114777)); t181111; });
(void)({ const double t181112 = 0.0; set(self, NM(3264), Value(t181112), SITE(114778)); t181112; });
(void)({ const double t181113 = 0.0; set(self, NM(126), Value(t181113), SITE(114779)); t181113; });
(void)({ const Value t181114 = Value(array()); set(self, NM(2715), t181114, SITE(114780)); t181114; });
(void)({ const double t181115 = 0.0; set(self, NM(473), Value(t181115), SITE(114781)); t181115; });
(void)({ const double t181117 = ({ const double t181116 = 0.0; set(self, NM(555), Value(t181116), SITE(114782)); t181116; }); set(self, NM(93), Value(t181117), SITE(114783)); t181117; });
return self;
}
// M7 81670
Value f12498(double k_77007, double sg_77000, Value e_77005) { 
return add(add(Value((1730.0 + sg_77000)), e_77005), Value(k_77007));
}
// at19 81979
Value f12528(double i_77229, double d_77230, double n3_77226, double w_77227, Value s2_77223) { Globals& G = *now_; 
double u_77231 = (i_77229 / n3_77226); double y_77232 = (0.055 + (0.93 * Jpow(u_77231, 0.93)));
return listed({Value(((w_77227 * Jpow((1.0 - u_77231), 0.86)) * (0.78 + (0.44 * num(({ const Value t181894[] = {s2_77223, Value(i_77229), Value(d_77230)}; call(G.hash_268, undefined, t181894, uint32_t(3)); })))))), Value(y_77232)});
}
// function 82127
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77348 = c[0]; 
return ({ const Value t182041[] = {s2_77348, Value(0.5)}; call(G.branches_2679, undefined, t182041, uint32_t(2)); });
}
// romanchurch 87341
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77580 = c[0]; Value i_77581 = c[1]; Value T6_77582 = c[2]; 
Value P15_77583 = ({ const Value t182556[] = {K2_77580, T6_77582, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t182557 = T6_77582; ({ const Value t182558[] = {Value(1.0)}; invoke(t182557, NM(61), SITE(115655), t182558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182556, uint32_t(3)); }); Value q2_77584 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t182559 = P15_77583; ({ const Value t182560[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77584, G.TERRA_2719, Value(0.0)}; invoke(t182559, NM(282), SITE(115656), t182560, uint32_t(8)); }); });
(void)({ const Value t182561 = P15_77583; ({ const Value t182562[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77581, NM(516), SITE(115657)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t182561, NM(495), SITE(115658), t182562, uint32_t(10)); }); });
(void)({ const Value t182563 = P15_77583; ({ const Value t182564[] = {listed({({ const Value t182565 = global(NM(122), SITE(115659)); ({ const Value t182566[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12586, "", 2, {}, 2))}; invoke(t182565, NM(123), SITE(115660), t182566, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t182563, NM(210), SITE(115661), t182564, uint32_t(3)); }); });
(void)({ const Value t182567 = P15_77583; ({ const Value t182568[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77584}; invoke(t182567, NM(487), SITE(115662), t182568, uint32_t(2)); }); });
(void)({ const Value t182569[] = {P15_77583, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t182570 = T6_77582; ({ const Value t182571[] = {Value(2.0)}; invoke(t182570, NM(61), SITE(115663), t182571, uint32_t(1)); }); }))))), Value(5.4), get(i_77581, NM(516), SITE(115664)), Value((less(({ const Value t182572 = T6_77582; ({ const Value t182573[] = {Value(3.0)}; invoke(t182572, NM(61), SITE(115665), t182573, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77584}; call(G.bell3_2730, undefined, t182569, uint32_t(8)); });
(void)({ const Value t182574 = P15_77583; ({ const Value t182575[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t182574, NM(487), SITE(115666), t182575, uint32_t(2)); }); });
(void)({ const Value t182576 = P15_77583; ({ const Value t182577[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t182576, NM(493), SITE(115667), t182577, uint32_t(3)); }); });
for (Walk t182578(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t182578.next();) { Value a2_77587 = t182578.now();
if (less(get(get(K2_77580, NM(504), SITE(115668)), NM(42), SITE(115669)), Value(900.0), 0)) {
(void)({ const Value t182579[] = {P15_77583, a2_77587, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t182580[] = {get(i_77581, NM(516), SITE(115670)), a2_77587}; call(G.hash_268, undefined, t182580, uint32_t(2)); }))))), Value(double(i32(num(a2_77587)) & i32(3.0)))}; call(G.cypress_2726, undefined, t182579, uint32_t(5)); });
} else {
(void)({ const Value t182581 = P15_77583; ({ const Value t182582[] = {a2_77587, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t182583[] = {get(i_77581, NM(516), SITE(115671)), a2_77587}; call(G.hash_268, undefined, t182583, uint32_t(2)); }))))), TX(499), Value(double(i32(num(a2_77587)) & i32(3.0)))}; invoke(t182581, NM(500), SITE(115672), t182582, uint32_t(5)); }); });
}
}
return undefined;
}
// malga 87583
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77720 = c[0]; Value i_77721 = c[1]; Value T6_77722 = c[2]; 
Value P15_77723 = f419(K2_77720, T6_77722, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t182988 = T6_77722; ({ const Value t182989[] = {Value(1.0)}; invoke(t182988, NM(61), SITE(115922), t182989, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77724 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182990 = P15_77723; ({ const Value t182991[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2720, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182990, NM(282), SITE(115923), t182991, uint32_t(9)); }); });
(void)({ const Value t182992 = P15_77723; ({ const Value t182993[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77724, Value(false)}; invoke(t182992, NM(488), SITE(115924), t182993, uint32_t(6)); }); });
(void)({ const Value t182994 = P15_77723; ({ const Value t182995[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77721, NM(516), SITE(115925))}; invoke(t182994, NM(495), SITE(115926), t182995, uint32_t(9)); }); });
(void)({ const Value t182996 = P15_77723; ({ const Value t182997[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182996, NM(282), SITE(115927), t182997, uint32_t(9)); }); });
(void)({ const Value t182998 = P15_77723; ({ const Value t182999[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77724}; invoke(t182998, NM(488), SITE(115928), t182999, uint32_t(5)); }); });
(void)({ const Value t183000 = P15_77723; ({ const Value t183001[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77721, NM(516), SITE(115929)), Value(1.0))}; invoke(t183000, NM(495), SITE(115930), t183001, uint32_t(9)); }); });
(void)({ const Value t183002 = P15_77723; ({ const Value t183003[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77721, NM(516), SITE(115931)), Value(2.0))}; invoke(t183002, NM(495), SITE(115932), t183003, uint32_t(9)); }); });
(void)({ const Value t183004 = P15_77723; ({ const Value t183005[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t183004, NM(488), SITE(115933), t183005, uint32_t(5)); }); });
(void)({ const Value t183006 = P15_77723; ({ const Value t183007[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t183006, NM(488), SITE(115934), t183007, uint32_t(5)); }); });
(void)({ const Value t183008 = P15_77723; ({ const Value t183009[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t183008, NM(499), SITE(115935), t183009, uint32_t(7)); }); });
(void)({ const Value t183010 = P15_77723; ({ const Value t183011[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77723, NM(190), SITE(115936)), Value(0.9)}; invoke(t183010, NM(210), SITE(115937), t183011, uint32_t(3)); }); });
(void)({ const Value t183012 = P15_77723; ({ const Value t183013[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t183012, NM(487), SITE(115938), t183013, uint32_t(3)); }); });
{ double e_77725 = 0.0;
for (; (e_77725 < 4.0); (e_77725 = (e_77725 + 1.0))) {
(void)({ const Value t183015 = P15_77723; ({ const Value t183016[] = {Value(((-5.0) + (e_77725 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t183015, NM(488), SITE(115939), t183016, uint32_t(6)); }); });
} }
if (less(get(K2_77720, NM(559), SITE(115940)), Value(0.3), 0)) {
(void)({ Value t183018; t183018 = ({ const Value t183019 = K2_77720; const Value t183020 = get(t183019, NM(1579), SITE(115941)); if (t183020.none()) goto L183017; ({ const Value t183021[] = {made(SHAPE(1892), {get(i_77721, NM(103), SITE(115942)), get(i_77721, NM(522), SITE(115943)), Value(double(i32(num(get(i_77721, NM(516), SITE(115944)))) & i32(4095.0))), get(T6_77722, NM(61), SITE(115945))}), TX(11680), made(SHAPE(1117), {Value(5.0)})}; call(t183020, t183019, t183021, uint32_t(3)); }); }); L183017: t183018; });
}
return undefined;
}
// lake2 88426
Value w12695(const Call& c) { (void)c;     Value V5_78237 = c[0]; Value low9_78238 = c[1]; Value more8_78239 = c[2]; Value soft9_78240 = c[3]; 
return Value(function(w12696, "", 6, {V5_78237, soft9_78240, low9_78238, more8_78239}, 2));
}
// function 89027
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value e_78510 = c[0]; 
return ({ const Value t184899 = ({ const Value t184898[] = {e_78510}; call(G.open3_2799, undefined, t184898, uint32_t(1)); }); !truthy(t184899) ? t184899 : Value(less(get(get(e_78510, NM(504), SITE(117144)), NM(42), SITE(117145)), Value(1450.0), 1)); });
}
// heap2 89081
Value w12776(const Call& c) { (void)c;     Value P15_78540 = c[0]; Value a2_78541 = c[1]; Value b_78542 = c[2]; Value n3_78543 = c[3]; Value r4_78544 = c[4]; Value cols3_78545 = c[5]; 
{ double e_78546 = 0.0;
for (; less(Value(e_78546), n3_78543, 0); (e_78546 = (e_78546 + 1.0))) {
(void)({ const Value t184938 = P15_78540; ({ const Value t184939[] = {({ Value t184940 = add(a2_78541, Value(((Jmod(e_78546, 5.0) * num(r4_78544)) * 1.9))); add(t184940, Value(((double(i32((e_78546 / 5.0)) | i32(0.0)) * num(r4_78544)) * 0.9))); }), add(b_78542, Value(((double(i32((e_78546 / 5.0)) | i32(0.0)) * num(r4_78544)) * 1.6))), r4_78544, element(cols3_78545, ({ double t184941 = e_78546; Jmod(t184941, num(lengthOf(cols3_78545, SITE(117180)))); })), Value(false)}; invoke(t184938, NM(349), SITE(117181), t184939, uint32_t(5)); }); });
} }
return undefined;
}
// day3 89544
Value w12824(const Call& c) { (void)c;     Value e_78814 = c[0]; 
return Value(less(get(e_78814, NM(65), SITE(117555)), Value(0.6), 0));
}
// sweptShop 91734
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79813 = c[0]; Value i_79814 = c[1]; Value B14_79815 = c[2]; Value T6_79816 = c[3]; 
Value P15_79817 = ({ const Value t188338[] = {K2_79813, ({ const Value t188339 = B14_79815; ({ const Value t188340[] = {Value(0.0)}; invoke(t188339, NM(481), SITE(119269), t188340, uint32_t(1)); }); }), ({ const Value t188341 = B14_79815; ({ const Value t188342[] = {Value(0.0)}; invoke(t188341, NM(485), SITE(119270), t188342, uint32_t(1)); }); }), get(B14_79815, NM(302), SITE(119271)), get(T6_79816, NM(190), SITE(119272))}; call(G.pen4_2849, undefined, t188338, uint32_t(5)); }); const Value t188343 = K2_79813; needObject(t188343); Value c2_79819 = get(t188343, NM(186), SITE(119273)); Value L5_79820 = get(t188343, NM(207), SITE(119274)); Value n3_79821 = ({ const Value t188344 = get(i_79814, NM(91), SITE(119275)); truthy(t188344) ? t188344 : TX(5468); });
(void)({ const double t188345 = 1.0; set(c2_79819, NM(290), Value(t188345), SITE(119276)); t188345; });
(void)({ const Value t188346 = P15_79817; ({ const Value t188347[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f13015(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79813, T6_79816)}; invoke(t188346, NM(488), SITE(119277), t188347, uint32_t(5)); }); });
(void)({ const Value t188348 = T6_79816; ({ const Value t188349[] = {B14_79815}; invoke(t188348, NM(647), SITE(119278), t188349, uint32_t(1)); }); });
(void)({ const Value t188350 = P15_79817; ({ const Value t188351[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f13015(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79813, T6_79816)}; invoke(t188350, NM(488), SITE(119279), t188351, uint32_t(5)); }); });
(void)({ const Value t188352 = P15_79817; ({ const Value t188353[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t188354 = K2_79813; ({ const Value t188355[] = {({ const Value t188356 = K2_79813; ({ const Value t188357[] = {({ const Value t188358 = T6_79816; ({ const Value t188359[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t188358, NM(892), SITE(119280), t188359, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79820, NM(65), SITE(119281)))))}; invoke(t188356, NM(480), SITE(119282), t188357, uint32_t(3)); }); })}; invoke(t188354, NM(479), SITE(119283), t188355, uint32_t(1)); }); }), Value(false)}; invoke(t188352, NM(488), SITE(119284), t188353, uint32_t(6)); }); });
double size2_79822 = Jmin(0.74, (15.0 / num(lengthOf(n3_79821, SITE(119285)))));
if (less(get(L5_79820, NM(65), SITE(119286)), Value(0.25), 1)) {
(void)({ const Value t188360[] = {K2_79813, P15_79817, n3_79821, Value((-1.7)), Value(3.86), Value(size2_79822), get(G.NEON2_2846, NM(1116), SITE(119287)), ({ const Value t188361[] = {K2_79813, get(i_79814, NM(516), SITE(119288))}; call(G.flick2_2853, undefined, t188361, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188360, uint32_t(8)); });
} else {
(void)({ const Value t188362 = P15_79817; ({ const Value t188363[] = {n3_79821, Value((-1.7)), Value(3.86), Value(size2_79822), f13015(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79813, T6_79816)}; invoke(t188362, NM(39), SITE(119289), t188363, uint32_t(5)); }); });
}
(void)({ const Value t188364 = P15_79817; ({ const Value t188365[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f13015(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79813, T6_79816)}; invoke(t188364, NM(488), SITE(119290), t188365, uint32_t(5)); }); });
(void)({ const Value t188366 = P15_79817; ({ const Value t188367[] = {TX(11894), Value(8.95), Value(0.6), Value(0.56), ({ const Value t188368 = K2_79813; ({ const Value t188369[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188368, NM(479), SITE(119291), t188369, uint32_t(2)); }); })}; invoke(t188366, NM(39), SITE(119292), t188367, uint32_t(5)); }); });
(void)({ const Value t188370 = P15_79817; ({ const Value t188371[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13015(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79813, T6_79816)}; invoke(t188370, NM(488), SITE(119293), t188371, uint32_t(5)); }); });
(void)({ const Value t188372 = P15_79817; ({ const Value t188373[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188374 = K2_79813; ({ const Value t188375[] = {G.WHITE11_2842, Value(0.9)}; invoke(t188374, NM(479), SITE(119294), t188375, uint32_t(2)); }); })}; invoke(t188372, NM(39), SITE(119295), t188373, uint32_t(5)); }); });
return undefined;
}
// room 91758
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value i_79829 = c[0]; 
return (equal(({ const Value t188382[] = {TX(48), i_79829}; call(G.kindOf2_1242, undefined, t188382, uint32_t(2)); }), TX(530)) ? G.SWEPTROOM_2903 : made(SHAPE(1922), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// roof 91790
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79845 = c[0]; Value i_79846 = c[1]; Value B14_79847 = c[2]; Value T6_79848 = c[3]; Value box11_79849 = c[4]; 
if (equal(({ const Value t188450[] = {TX(48), i_79846}; call(G.kindOf2_1242, undefined, t188450, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188451 = G.SIDE3_1263; ({ const Value t188452[] = {K2_79845, i_79846, B14_79847, T6_79848, box11_79849}; invoke(t188451, NM(3301), SITE(119347), t188452, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79850 = ({ const Value t188453[] = {K2_79845, ({ const Value t188454 = B14_79847; ({ const Value t188455[] = {Value(0.0)}; invoke(t188454, NM(481), SITE(119348), t188455, uint32_t(1)); }); }), ({ const Value t188456 = B14_79847; ({ const Value t188457[] = {Value(0.0)}; invoke(t188456, NM(485), SITE(119349), t188457, uint32_t(1)); }); }), get(B14_79847, NM(302), SITE(119350)), get(T6_79848, NM(190), SITE(119351))}; call(G.pen4_2849, undefined, t188453, uint32_t(5)); }); Value F6_79851 = ({ const Value t188458[] = {Value(22.0)}; call(box11_79849, undefined, t188458, uint32_t(1)); }); double y_79852 = 4.5; const Value t188459 = K2_79845; needObject(t188459); Value c2_79854 = get(t188459, NM(186), SITE(119352)); Value L5_79855 = get(t188459, NM(207), SITE(119353)); Value acc_79856 = ({ const Value t188460 = K2_79845; ({ const Value t188461[] = {({ const Value t188462 = T6_79848; ({ const Value t188463[] = {get(T6_79848, NM(1089), SITE(119354))}; invoke(t188462, NM(892), SITE(119355), t188463, uint32_t(1)); }); })}; invoke(t188460, NM(479), SITE(119356), t188461, uint32_t(1)); }); });
for (Walk t188464(listed({Value((-11.5)), Value(11.5)})); t188464.next();) { Value a2_79858 = t188464.now();
(void)({ const Value t188465 = P15_79850; ({ const Value t188466[] = {Value((num(a2_79858) - 0.17)), Value(0.0), Value(0.34), Value(y_79852), f13025(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79845, T6_79848)}; invoke(t188465, NM(488), SITE(119357), t188466, uint32_t(5)); }); });
}
(void)({ const Value t188467 = c2_79854; invoke(t188467, NM(119), SITE(119358), nullptr, uint32_t(0)); });
(void)({ const Value t188468 = c2_79854; ({ const Value t188469[] = {({ const Value t188470 = B14_79847; ({ const Value t188471[] = {Value((-13.0))}; invoke(t188470, NM(481), SITE(119359), t188471, uint32_t(1)); }); }), ({ const Value t188472 = B14_79847; ({ const Value t188473[] = {Value(y_79852)}; invoke(t188472, NM(485), SITE(119360), t188473, uint32_t(1)); }); })}; invoke(t188468, NM(326), SITE(119361), t188469, uint32_t(2)); }); });
(void)({ const Value t188474 = c2_79854; ({ const Value t188475[] = {({ const Value t188476 = B14_79847; ({ const Value t188477[] = {Value(13.0)}; invoke(t188476, NM(481), SITE(119362), t188477, uint32_t(1)); }); }), ({ const Value t188478 = B14_79847; ({ const Value t188479[] = {Value(y_79852)}; invoke(t188478, NM(485), SITE(119363), t188479, uint32_t(1)); }); })}; invoke(t188474, NM(276), SITE(119364), t188475, uint32_t(2)); }); });
(void)({ const Value t188480 = c2_79854; ({ const Value t188481[] = {({ const Value t188482 = F6_79851; ({ const Value t188483[] = {Value(13.0)}; invoke(t188482, NM(481), SITE(119365), t188483, uint32_t(1)); }); }), ({ const Value t188484 = F6_79851; ({ const Value t188485[] = {Value(y_79852)}; invoke(t188484, NM(485), SITE(119366), t188485, uint32_t(1)); }); })}; invoke(t188480, NM(276), SITE(119367), t188481, uint32_t(2)); }); });
(void)({ const Value t188486 = c2_79854; ({ const Value t188487[] = {({ const Value t188488 = F6_79851; ({ const Value t188489[] = {Value((-13.0))}; invoke(t188488, NM(481), SITE(119368), t188489, uint32_t(1)); }); }), ({ const Value t188490 = F6_79851; ({ const Value t188491[] = {Value(y_79852)}; invoke(t188490, NM(485), SITE(119369), t188491, uint32_t(1)); }); })}; invoke(t188486, NM(276), SITE(119370), t188487, uint32_t(2)); }); });
(void)({ const Value t188492 = c2_79854; invoke(t188492, NM(277), SITE(119371), nullptr, uint32_t(0)); });
(void)({ const Value t188499 = ({ const Value t188493 = K2_79845; ({ const Value t188494[] = {({ const Value t188495 = K2_79845; ({ const Value t188496[] = {({ const Value t188497 = T6_79848; ({ const Value t188498[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t188497, NM(892), SITE(119372), t188498, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79855, NM(65), SITE(119373)))))}; invoke(t188495, NM(480), SITE(119374), t188496, uint32_t(3)); }); })}; invoke(t188493, NM(479), SITE(119375), t188494, uint32_t(1)); }); }); set(c2_79854, NM(27), t188499, SITE(119376)); t188499; });
(void)({ const Value t188500 = c2_79854; invoke(t188500, NM(204), SITE(119377), nullptr, uint32_t(0)); });
(void)({ const Value t188501 = P15_79850; ({ const Value t188502[] = {listed({listed({Value((-13.6)), Value((y_79852 - 0.1))}), listed({Value((-13.1)), Value((y_79852 + 0.85))}), listed({Value(13.1), Value((y_79852 + 0.85))}), listed({Value(13.6), Value((y_79852 - 0.1))})}), f13025(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79845, T6_79848)}; invoke(t188501, NM(487), SITE(119378), t188502, uint32_t(2)); }); });
(void)({ const Value t188503 = P15_79850; ({ const Value t188504[] = {Value((-13.5)), Value((y_79852 - 0.1)), Value(27.0), Value(0.3), acc_79856, Value(false)}; invoke(t188503, NM(488), SITE(119379), t188504, uint32_t(6)); }); });
(void)({ const Value t188505[] = {K2_79845, P15_79850, listed({listed({listed({Value((-13.4)), Value((y_79852 + 0.32))}), listed({Value(13.4), Value((y_79852 + 0.32))})})}), ({ Value t188507 = G.NEON2_2846; element(t188507, ({ Value t188506 = listed({TX(59), TX(2255), TX(2182)}); element(t188506, Jmod(num(get(i_79846, NM(516), SITE(119380))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2851, undefined, t188505, uint32_t(5)); });
(void)({ const Value t188508[] = {K2_79845, P15_79850, ({ Value t188509 = listed({TX(12605), TX(5468), TX(12606), TX(12607)}); element(t188509, Jmod(num(get(i_79846, NM(516), SITE(119381))), 4.0)); }), Value(0.0), Value((y_79852 + 1.05)), Value(1.15), ({ Value t188511 = G.NEON2_2846; element(t188511, ({ Value t188510 = listed({TX(2182), TX(59), TX(2255)}); element(t188510, Jmod(num(get(i_79846, NM(516), SITE(119382))), 3.0)); })); }), ({ const Value t188512[] = {K2_79845, get(i_79846, NM(516), SITE(119383))}; call(G.flick2_2853, undefined, t188512, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188508, uint32_t(8)); });
if (less(get(L5_79855, NM(65), SITE(119384)), Value(0.01), 1)) {
{
(void)({ const Value t188515 = ({ const Value t188513 = K2_79845; ({ const Value t188514[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79855, NM(65), SITE(119385))))))}; invoke(t188513, NM(479), SITE(119386), t188514, uint32_t(2)); }); }); set(c2_79854, NM(27), t188515, SITE(119387)); t188515; });
{ double e_79859 = (-10.0);
for (; (e_79859 <= 10.0); (void)(e_79859 = (e_79859 + 4.0))) {
(void)({ const Value t188517 = c2_79854; ({ const Value t188518[] = {({ const Value t188519 = B14_79847; ({ const Value t188520[] = {Value(e_79859)}; invoke(t188519, NM(481), SITE(119388), t188520, uint32_t(1)); }); }), ({ const Value t188521 = B14_79847; ({ const Value t188522[] = {Value((y_79852 - 0.2))}; invoke(t188521, NM(485), SITE(119389), t188522, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79847, NM(302), SITE(119390))))), Value(1.6)}; invoke(t188517, NM(46), SITE(119391), t188518, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// LIT5 92296
Value w13074(const Call& c) { (void)c;     Value K2_80074 = c[0]; Value P15_80075 = c[1]; Value l_80076 = c[2]; Value col_80077 = c[3]; Value t188780 = c[4]; if (t188780.undef()) t188780 = Value(0.5); Value al_80078 = t188780; 
double v_80079 = (num(get(get(K2_80074, NM(207), SITE(119460)), NM(65), SITE(119461))) * num(al_80078));
if ((v_80079 < 0.02)) {
return undefined;
}
double a0_80080 = 1000000000.0; double a1_80081 = (-1000000000.0);
for (Walk t188781(l_80076); t188781.next();) { const Value t188782 = listOf(t188781.now()); Value b_80083 = element(t188782, 1.0);
{
(void)(a0_80080 = Jmin(a0_80080, Jmax(0.0, num(b_80083))));
(void)(a1_80081 = Jmax(a1_80081, num(b_80083)));
}
}
Value g_80082 = ({ const Value t188783 = get(K2_80074, NM(186), SITE(119462)); ({ const Value t188784[] = {Value(0.0), ({ const Value t188785 = P15_80075; ({ const Value t188786[] = {Value(a0_80080)}; invoke(t188785, NM(485), SITE(119463), t188786, uint32_t(1)); }); }), Value(0.0), ({ const Value t188787 = P15_80075; ({ const Value t188788[] = {Value(a1_80081)}; invoke(t188787, NM(485), SITE(119464), t188788, uint32_t(1)); }); })}; invoke(t188783, NM(301), SITE(119465), t188784, uint32_t(4)); }); });
(void)({ const Value t188789 = g_80082; ({ const Value t188790[] = {Value(0.0), ({ const Value t188791 = K2_80074; ({ const Value t188792[] = {col_80077, Value(v_80079)}; invoke(t188791, NM(479), SITE(119466), t188792, uint32_t(2)); }); })}; invoke(t188789, NM(45), SITE(119467), t188790, uint32_t(2)); }); });
(void)({ const Value t188793 = g_80082; ({ const Value t188794[] = {Value(0.5), ({ const Value t188795 = K2_80074; ({ const Value t188796[] = {col_80077, Value((v_80079 * 0.5))}; invoke(t188795, NM(479), SITE(119468), t188796, uint32_t(2)); }); })}; invoke(t188793, NM(45), SITE(119469), t188794, uint32_t(2)); }); });
(void)({ const Value t188797 = g_80082; ({ const Value t188798[] = {Value(1.0), ({ const Value t188799 = K2_80074; ({ const Value t188800[] = {col_80077, Value((v_80079 * 0.26))}; invoke(t188799, NM(479), SITE(119470), t188800, uint32_t(2)); }); })}; invoke(t188797, NM(45), SITE(119471), t188798, uint32_t(2)); }); });
(void)({ const Value t188801 = P15_80075; ({ const Value t188802[] = {l_80076}; invoke(t188801, NM(314), SITE(119472), t188802, uint32_t(1)); }); });
(void)({ const Value t188803 = g_80082; set(get(K2_80074, NM(186), SITE(119473)), NM(27), t188803, SITE(119474)); t188803; });
(void)({ const Value t188804 = get(K2_80074, NM(186), SITE(119475)); invoke(t188804, NM(204), SITE(119476), nullptr, uint32_t(0)); });
return undefined;
}
// species 93169
Value w13125(const Call& c) { (void)c;     Value r4_80192 = c[0]; 
return (less(r4_80192, Value(0.62), 0) ? listed({TX(12810), Value(9.0), Value(18.0)}) : (less(r4_80192, Value(0.82), 0) ? listed({TX(1982), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// lying2 95303
Value w13314(const Call& c) { (void)c;     Value K2_81299 = c[0]; Value q2_81300 = c[1]; Value d_81301 = c[2]; Value k_81302 = c[3]; Value len3_81303 = c[4]; Value paint4_81304 = c[5]; Value t191856 = c[6]; if (t191856.undef()) t191856 = Value(1.0); Value dir_81305 = t191856; Value t191857 = c[7]; if (t191857.undef()) t191857 = Value(object()); Value o_81306 = t191857; 
return ({ const Value t191858 = K2_81299; ({ const Value t191859[] = {({ Obj* t191860 = object(10); t191860->put(NM(152), k_81302); t191860->put(NM(103), add(get(q2_81300, NM(103), SITE(121349)), d_81301)); t191860->put(NM(370), dir_81305); t191860->put(NM(296), Value(0.0)); t191860->put(NM(85), len3_81303); t191860->put(NM(193), paint4_81304); t191860->put(NM(374), Value(0.0)); t191860->put(NM(442), Value(1.0)); t191860->put(NM(172), Value(true)); copyInto(t191860, o_81306); Value{t191860}; }), get(q2_81300, NM(522), SITE(121350)), Value(function(w13315, "", 1, {q2_81300, K2_81299}, 2))}; invoke(t191858, NM(1604), SITE(121351), t191859, uint32_t(3)); }); });
}
// board4 95304
Value w13316(const Call& c) { (void)c;     Value P15_81308 = c[0]; Value t_81309 = c[1]; Value a2_81310 = c[2]; Value b_81311 = c[3]; Value size2_81312 = c[4]; Value q2_81313 = c[5]; Value post2_81314 = c[6]; 
double w_81315 = (((num(lengthOf(t_81309, SITE(121358))) * num(size2_81312)) * 0.62) + 0.5);
if (!equal(post2_81314, ({ 0.0; undefined; }))) {
(void)({ const Value t191865 = P15_81308; ({ const Value t191866[] = {listed({listed({listed({Value((num(a2_81310) - (w_81315 * 0.4))), post2_81314}), listed({Value((num(a2_81310) - (w_81315 * 0.4))), b_81311})}), listed({listed({add(a2_81310, Value((w_81315 * 0.4))), post2_81314}), listed({add(a2_81310, Value((w_81315 * 0.4))), b_81311})})}), get(P15_81308, NM(190), SITE(121359)), Value(1.0)}; invoke(t191865, NM(210), SITE(121360), t191866, uint32_t(3)); }); });
}
(void)({ const Value t191867 = P15_81308; ({ const Value t191868[] = {Value((num(a2_81310) - (w_81315 / 2.0))), b_81311, Value(w_81315), Value((num(size2_81312) * 1.3)), q2_81313}; invoke(t191867, NM(488), SITE(121361), t191868, uint32_t(5)); }); });
(void)({ const Value t191869 = P15_81308; ({ const Value t191870[] = {t_81309, a2_81310, add(b_81311, Value((num(size2_81312) * 0.32))), size2_81312, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191869, NM(39), SITE(121362), t191870, uint32_t(5)); }); });
return undefined;
}
// leafpeepers 95936
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81702 = c[0]; Value q2_81703 = c[1]; Value T6_81704 = c[2]; 
(void)({ const Value t192806[] = {K2_81702, q2_81703, Value((-4.0)), TX(187), Value(4.8), ({ Value t192807 = G.PAINT2_3032; element(t192807, Jmod(std::fabs(num(get(q2_81703, NM(532), SITE(121951)))), 7.0)); })}; call(G.lying2_3033, undefined, t192806, uint32_t(6)); });
(void)({ const Value t192808[] = {K2_81702, q2_81703, Value(0.4), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192808, uint32_t(4)); });
(void)({ const Value t192809[] = {K2_81702, q2_81703, Value(2.0), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192809, uint32_t(5)); });
(void)({ const Value t192810[] = {K2_81702, q2_81703, Value(3.4), made(SHAPE(1996), {Value((-1.0)), TX(1078), Value(3.0)}), Value(2.0)}; call(G.one7_3028, undefined, t192810, uint32_t(5)); });
return undefined;
}
// lightball 96608
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82164 = c[0]; Value i_82165 = c[1]; Value T6_82166 = c[2]; 
Value P15_82167 = ({ const Value t193897[] = {K2_82164, T6_82166}; call(G.kit4_3044, undefined, t193897, uint32_t(2)); }); Value c2_82168 = get(K2_82164, NM(186), SITE(122640)); double R6_82169 = 78.0; double h4_82170 = 34.0; Value d_82171 = get(get(K2_82164, NM(207), SITE(122641)), NM(65), SITE(122642)); Value L5_82172 = get(K2_82164, NM(207), SITE(122643)); Value x_82173 = ({ const Value t193898 = P15_82167; ({ const Value t193899[] = {Value(0.0)}; invoke(t193898, NM(481), SITE(122644), t193899, uint32_t(1)); }); }); Value y_82174 = ({ const Value t193900 = P15_82167; ({ const Value t193901[] = {Value(h4_82170)}; invoke(t193900, NM(485), SITE(122645), t193901, uint32_t(1)); }); }); double r4_82175 = (R6_82169 * num(get(P15_82167, NM(302), SITE(122646)))); double lum2_82176 = (0.5 + (0.5 * num(d_82171))); double u_82177 = ({ double t193902 = (num(get(K2_82164, NM(507), SITE(122647))) / 14.0); (t193902 + Jmod(num(get(i_82165, NM(516), SITE(122648))), 5.0)); }); double e0_82178 = std::floor(u_82177); Value f3_82179 = ({ const Value t193903[] = {Value((u_82177 - e0_82178)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193903, uint32_t(3)); });
(void)({ const Value t193904 = P15_82167; ({ const Value t193905[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193904, NM(488), SITE(122649), t193905, uint32_t(5)); }); });
(void)({ const Value t193906 = P15_82167; ({ const Value t193907[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_82165, NM(516), SITE(122650)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t193906, NM(495), SITE(122651), t193907, uint32_t(10)); }); });
if (less(d_82171, Value(0.02), 1)) {
(void)({ const Value t193908[] = {K2_82164, x_82173, Value((num(y_82174) - (r4_82175 * 0.1))), Value((r4_82175 * 1.9)), ({ const Value t193909[] = {K2_82164, Value(Jmod(num(get(i_82165, NM(516), SITE(122652))), 7.0)), Value(14.0)}; call(G.hue2_2936, undefined, t193909, uint32_t(3)); }), Value((0.3 * num(d_82171)))}; call(G.glow2_2850, undefined, t193908, uint32_t(6)); });
}
(void)({ const Value t193910 = c2_82168; invoke(t193910, NM(35), SITE(122653), nullptr, uint32_t(0)); });
(void)({ const Value t193911 = c2_82168; invoke(t193911, NM(119), SITE(122654), nullptr, uint32_t(0)); });
(void)({ const Value t193912 = c2_82168; ({ const Value t193913[] = {Value(((num(x_82173) - r4_82175) - 2.0)), Value(((num(y_82174) - r4_82175) - 2.0)), Value(((2.0 * r4_82175) + 4.0)), Value(((r4_82175 + 2.0) + (32.0 * num(get(P15_82167, NM(302), SITE(122655))))))}; invoke(t193912, NM(120), SITE(122656), t193913, uint32_t(4)); }); });
(void)({ const Value t193914 = c2_82168; invoke(t193914, NM(121), SITE(122657), nullptr, uint32_t(0)); });
(void)({ const Value t193915 = c2_82168; invoke(t193915, NM(119), SITE(122658), nullptr, uint32_t(0)); });
(void)({ const Value t193916 = c2_82168; ({ const Value t193917[] = {x_82173, y_82174, Value(r4_82175), Value(0.0), Value(G.TAU7_1029)}; invoke(t193916, NM(275), SITE(122659), t193917, uint32_t(5)); }); });
(void)({ const Value t193926 = ({ const Value t193918 = K2_82164; ({ const Value t193919[] = {({ const Value t193920 = K2_82164; ({ const Value t193921[] = {({ const Value t193922 = K2_82164; ({ const Value t193923[] = {get(i_82165, NM(522), SITE(122660)), ({ const Value t193924 = L5_82172; ({ const Value t193925[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193924, NM(193), SITE(122661), t193925, uint32_t(1)); }); })}; invoke(t193922, NM(372), SITE(122662), t193923, uint32_t(2)); }); }), get(L5_82172, NM(506), SITE(122663)), Value(0.1)}; invoke(t193920, NM(480), SITE(122664), t193921, uint32_t(3)); }); })}; invoke(t193918, NM(479), SITE(122665), t193919, uint32_t(1)); }); }); set(c2_82168, NM(27), t193926, SITE(122666)); t193926; });
(void)({ const Value t193927 = c2_82168; invoke(t193927, NM(204), SITE(122667), nullptr, uint32_t(0)); });
(void)({ const Value t193928 = c2_82168; invoke(t193928, NM(121), SITE(122668), nullptr, uint32_t(0)); });
(void)({ const Value t193929 = TX(225); set(c2_82168, NM(303), t193929, SITE(122669)); t193929; });
for (Walk t193930((less(f3_82179, Value(0.0), 1) ? listed({listed({Value(e0_82178), Value(1.0)}), listed({Value((e0_82178 + 1.0)), f3_82179})}) : listed({listed({Value(e0_82178), Value(1.0)})}))); t193930.next();) { const Value t193931 = listOf(t193930.now()); Value k_82219 = element(t193931, 0.0); Value al_82220 = element(t193931, 1.0);
{
(void)({ const double t193932 = (num(al_82220) * lum2_82176); set(c2_82168, NM(30), Value(t193932), SITE(122670)); t193932; });
(void)f13472(Jmod((Jmod(num(k_82219), 6.0) + 6.0), 6.0), K2_82164, c2_82168, x_82173, r4_82175, y_82174, i_82165, L5_82172, d_82171);
}
}
(void)({ const double t193933 = 1.0; set(c2_82168, NM(30), Value(t193933), SITE(122671)); t193933; });
Value g_82181 = ({ const Value t193934 = c2_82168; ({ const Value t193935[] = {Value((num(x_82173) - (r4_82175 * 0.3))), Value((num(y_82174) - (r4_82175 * 0.35))), Value((r4_82175 * 0.2)), x_82173, y_82174, Value(r4_82175)}; invoke(t193934, NM(44), SITE(122672), t193935, uint32_t(6)); }); });
(void)({ const Value t193936 = g_82181; ({ const Value t193937[] = {Value(0.0), ({ const Value t193938 = K2_82164; ({ const Value t193939[] = {G.WHITE3_1030, Value((0.1 * num(get(L5_82172, NM(502), SITE(122673)))))}; invoke(t193938, NM(479), SITE(122674), t193939, uint32_t(2)); }); })}; invoke(t193936, NM(45), SITE(122675), t193937, uint32_t(2)); }); });
(void)({ const Value t193940 = g_82181; ({ const Value t193941[] = {Value(0.7), ({ const Value t193942 = K2_82164; ({ const Value t193943[] = {G.BLACK3_1032, Value(0.0)}; invoke(t193942, NM(479), SITE(122676), t193943, uint32_t(2)); }); })}; invoke(t193940, NM(45), SITE(122677), t193941, uint32_t(2)); }); });
(void)({ const Value t193944 = g_82181; ({ const Value t193945[] = {Value(1.0), ({ const Value t193946 = K2_82164; ({ const Value t193947[] = {G.BLACK3_1032, Value(0.42)}; invoke(t193946, NM(479), SITE(122678), t193947, uint32_t(2)); }); })}; invoke(t193944, NM(45), SITE(122679), t193945, uint32_t(2)); }); });
(void)({ const Value t193948 = g_82181; set(c2_82168, NM(27), t193948, SITE(122680)); t193948; });
(void)({ const Value t193949 = c2_82168; ({ const Value t193950[] = {Value((num(x_82173) - r4_82175)), Value((num(y_82174) - r4_82175)), Value((2.0 * r4_82175)), Value((2.0 * r4_82175))}; invoke(t193949, NM(46), SITE(122681), t193950, uint32_t(4)); }); });
if ((r4_82175 > 60.0)) {
{
(void)({ const Value t193953 = ({ const Value t193951 = K2_82164; ({ const Value t193952[] = {G.BLACK3_1032, Value(0.16)}; invoke(t193951, NM(479), SITE(122682), t193952, uint32_t(2)); }); }); set(c2_82168, NM(289), t193953, SITE(122683)); t193953; });
(void)({ const double t193954 = 0.7; set(c2_82168, NM(290), Value(t193954), SITE(122684)); t193954; });
(void)({ const Value t193955 = c2_82168; invoke(t193955, NM(119), SITE(122685), nullptr, uint32_t(0)); });
{ double e_82221 = 1.0;
for (; (e_82221 < 6.0); (e_82221 = (e_82221 + 1.0))) {
{
(void)({ const Value t193957 = c2_82168; ({ const Value t193958[] = {add(x_82173, Value((r4_82175 * std::cos((e_82221 * 0.52))))), y_82174}; invoke(t193957, NM(326), SITE(122686), t193958, uint32_t(2)); }); });
(void)({ const Value t193959 = c2_82168; ({ const Value t193960[] = {x_82173, y_82174, Value(std::fabs((r4_82175 * std::cos((e_82221 * 0.52))))), Value(r4_82175), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193959, NM(324), SITE(122687), t193960, uint32_t(7)); }); });
}
} }
{ double e_82222 = (-4.0);
for (; (e_82222 < 5.0); (e_82222 = (e_82222 + 1.0))) {
{
double q2_82223 = (std::sqrt((1.0 - Jpow((e_82222 / 5.0), 2.0))) * r4_82175);
(void)({ const Value t193962 = c2_82168; ({ const Value t193963[] = {Value((num(x_82173) - q2_82223)), Value((num(y_82174) - ((e_82222 / 5.0) * r4_82175)))}; invoke(t193962, NM(326), SITE(122688), t193963, uint32_t(2)); }); });
(void)({ const Value t193964 = c2_82168; ({ const Value t193965[] = {add(x_82173, Value(q2_82223)), Value((num(y_82174) - ((e_82222 / 5.0) * r4_82175)))}; invoke(t193964, NM(276), SITE(122689), t193965, uint32_t(2)); }); });
}
} }
(void)({ const Value t193966 = c2_82168; invoke(t193966, NM(291), SITE(122690), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193967 = c2_82168; invoke(t193967, NM(40), SITE(122691), nullptr, uint32_t(0)); });
(void)({ const Value t193968 = c2_82168; invoke(t193968, NM(119), SITE(122692), nullptr, uint32_t(0)); });
(void)({ const Value t193969 = c2_82168; ({ const Value t193970[] = {x_82173, y_82174, Value(r4_82175), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193969, NM(275), SITE(122693), t193970, uint32_t(5)); }); });
(void)({ const Value t193975 = ({ const Value t193971 = K2_82164; ({ const Value t193972[] = {({ const Value t193973 = K2_82164; ({ const Value t193974[] = {get(L5_82172, NM(104), SITE(122694)), get(L5_82172, NM(506), SITE(122695)), Value(0.4)}; invoke(t193973, NM(480), SITE(122696), t193974, uint32_t(3)); }); }), Value(0.7)}; invoke(t193971, NM(479), SITE(122697), t193972, uint32_t(2)); }); }); set(c2_82168, NM(289), t193975, SITE(122698)); t193975; });
(void)({ const double t193976 = 1.0; set(c2_82168, NM(290), Value(t193976), SITE(122699)); t193976; });
(void)({ const Value t193977 = c2_82168; invoke(t193977, NM(291), SITE(122700), nullptr, uint32_t(0)); });
for (Walk t193978(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193978.next();) { Value a2_82224 = t193978.now();
(void)({ const Value t193979[] = {P15_82167, a2_82224, Value(0.0), Value((11.0 + double(i32(num(a2_82224)) & i32(3.0)))), Value(double(i32(num(a2_82224)) & i32(15.0)))}; call(G.palm2_2727, undefined, t193979, uint32_t(5)); });
}
return undefined;
}
// function 98037
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82817 = c[0]; 
return ({ const Value t195262[] = {add(s2_82817, Value(40.0)), made(SHAPE(2018), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3086, undefined, t195262, uint32_t(2)); });
}
// on14 98536
Value f13671(Value q3_83132, Value c2_83124, Value e_83126) { 
(void)({ const Value t195762 = c2_83124; invoke(t195762, NM(119), SITE(123636), nullptr, uint32_t(0)); });
(void)({ const Value t195763 = e_83126; ({ const Value t195764[] = {Value(function(w13672, "", 2, {c2_83124}, 2))}; invoke(t195763, NM(21), SITE(123637), t195764, uint32_t(1)); }); });
(void)({ const Value t195765 = c2_83124; invoke(t195765, NM(277), SITE(123638), nullptr, uint32_t(0)); });
(void)({ const Value t195766 = q3_83132; set(c2_83124, NM(27), t195766, SITE(123639)); t195766; });
(void)({ const Value t195767 = c2_83124; invoke(t195767, NM(204), SITE(123640), nullptr, uint32_t(0)); });
return undefined;
}
// bikeman 98565
Value w13675(const Call& c) { (void)c;     Value K2_83153 = c[0]; Value q2_83154 = c[1]; Value T6_83155 = c[2]; 
double far8_83156 = 90.0; double v_83157 = 4.2; double u_83158 = Jmod(num(({ double t195821 = ((num(get(K2_83153, NM(507), SITE(123661))) * v_83157) / far8_83156); add(Value(t195821), ({ const Value t195819 = T6_83155; ({ const Value t195820[] = {Value(1.0)}; invoke(t195819, NM(61), SITE(123662), t195820, uint32_t(1)); }); })); })), 2.0); double dir_83159 = ((u_83158 < 1.0) ? 1.0 : (-1.0)); double a2_83160 = (((u_83158 < 1.0) ? u_83158 : (2.0 - u_83158)) * far8_83156); Value k_83161 = ({ const Value t195822 = T6_83155; ({ const Value t195823[] = {Value(2.0)}; invoke(t195822, NM(61), SITE(123663), t195823, uint32_t(1)); }); });
(void)({ double t195824 = (num(add(get(q2_83154, NM(103), SITE(123664)), Value(a2_83160))) - (far8_83156 / 2.0)); Value t195825 = get(q2_83154, NM(522), SITE(123665)); Value t195826 = Value(function(w13676, "", 1, {k_83161, T6_83155}, 2)); f3009(K2_83153, t195824, t195825, dir_83159, a2_83160, t195826, get(q2_83154, NM(532), SITE(123666))); });
return undefined;
}
// function 98567
Value w13676(const Call& c) { Globals& G = *now_; (void)c;   const Value k_83161 = c.fn->held_()[0]; const Value T6_83155 = c.fn->held_()[1];  Value P15_83162 = c[0]; 
if (less(k_83161, Value(0.3), 0)) {
{
(void)({ const Value t195827[] = {P15_83162, ({ const Value t195828 = T6_83155; ({ const Value t195829[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195828, NM(204), SITE(123667), t195829, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3127, undefined, t195827, uint32_t(3)); });
(void)({ const Value t195830 = P15_83162; ({ const Value t195831[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195832 = T6_83155; ({ const Value t195833[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195832, NM(204), SITE(123668), t195833, uint32_t(1)); }); })}; invoke(t195830, NM(488), SITE(123669), t195831, uint32_t(5)); }); });
}
} else {
if (less(k_83161, Value(0.55), 0)) {
{
{ double e_83163 = 0.0;
for (; (e_83163 < 3.0); (e_83163 = (e_83163 + 1.0))) {
(void)({ const Value t195835 = P15_83162; ({ const Value t195836[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_83163 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_83163 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_83163 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_83163 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_83163 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_83163 * 0.2)))})}), ({ const Value t195837 = T6_83155; ({ const Value t195838[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195837, NM(204), SITE(123670), t195838, uint32_t(1)); }); })}; invoke(t195835, NM(487), SITE(123671), t195836, uint32_t(2)); }); });
} }
}
} else {
if (less(k_83161, Value(0.75), 0)) {
(void)({ const Value t195839 = P15_83162; ({ const Value t195840[] = {({ const Value t195841 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195842[] = {Value(function(w13677, "", 1, {}, 2))}; invoke(t195841, NM(16), SITE(123672), t195842, uint32_t(1)); }); }), ({ const Value t195843 = T6_83155; ({ const Value t195844[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195843, NM(204), SITE(123673), t195844, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_83162, NM(302), SITE(123674))))))}; invoke(t195839, NM(210), SITE(123675), t195840, uint32_t(3)); }); });
}
}
}
return undefined;
}
// domes 99249
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83615 = c[0]; Value i_83616 = c[1]; Value T6_83617 = c[2]; 
Value P15_83618 = ({ const Value t197315[] = {K2_83615, i_83616, T6_83617}; call(G.at9_3141, undefined, t197315, uint32_t(3)); }); double n3_83619 = (3.0 + double(i32((num(({ const Value t197316 = T6_83617; ({ const Value t197317[] = {Value(1.0)}; invoke(t197316, NM(61), SITE(124649), t197317, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83620 = 1.5;
{ double e_83621 = 0.0;
for (; (e_83621 < n3_83619); (e_83621 = (e_83621 + 1.0))) {
{
double x_83622 = ({ double t197321 = ((e_83621 - (n3_83619 / 2.0)) * 34.0); (t197321 + (10.0 * num(({ const Value t197319 = T6_83617; ({ const Value t197320[] = {Value((e_83621 + 4.0))}; invoke(t197319, NM(61), SITE(124650), t197320, uint32_t(1)); }); })))); }); double R6_83623 = ((6.0 + (5.0 * num(({ const Value t197322 = T6_83617; ({ const Value t197323[] = {Value((e_83621 + 9.0))}; invoke(t197322, NM(61), SITE(124651), t197323, uint32_t(1)); }); })))) * k_83620); Value l_83624 = Value(array());
{ double q2_83625 = 0.0;
for (; (q2_83625 <= 10.0); (q2_83625 = (q2_83625 + 1.0))) {
{
double a2_83626 = (M_PI * (1.0 - (q2_83625 / 10.0)));
(void)({ const Value t197325 = l_83624; ({ const Value t197326[] = {listed({Value((x_83622 + (std::cos(a2_83626) * R6_83623))), Value(((R6_83623 * 0.7) + (std::sin(a2_83626) * R6_83623)))})}; invoke(t197325, NM(2), SITE(124652), t197326, uint32_t(1)); }); });
}
} }
(void)({ const Value t197327 = P15_83618; ({ const Value t197328[] = {Value((x_83622 - (R6_83623 * 0.96))), Value((-4.0)), Value((R6_83623 * 1.92)), Value(((R6_83623 * 0.7) + 4.0)), ({ const Value t197329 = T6_83617; ({ const Value t197330[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t197329, NM(484), SITE(124653), t197330, uint32_t(1)); }); }), Value(false)}; invoke(t197327, NM(488), SITE(124654), t197328, uint32_t(6)); }); });
(void)({ const Value t197331 = P15_83618; ({ const Value t197332[] = {l_83624, ({ const Value t197333 = T6_83617; ({ const Value t197334[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t197333, NM(484), SITE(124655), t197334, uint32_t(1)); }); }), Value(false)}; invoke(t197331, NM(487), SITE(124656), t197332, uint32_t(3)); }); });
(void)({ const Value t197335 = P15_83618; ({ const Value t197336[] = {({ Arr* t197337 = array(4); t197337->push(listed({Value((x_83622 + (R6_83623 * 0.3))), Value((-4.0))})); t197337->push(listed({Value((x_83622 + (R6_83623 * 0.3))), Value((R6_83623 * 0.7))})); spread(t197337, ({ const Value t197338 = l_83624; ({ const Value t197339[] = {Value(function(w13763, "", 1, {Value(x_83622), Value(R6_83623)}, 2))}; invoke(t197338, NM(70), SITE(124657), t197339, uint32_t(1)); }); })); t197337->push(listed({Value((x_83622 + (R6_83623 * 0.96))), Value((-4.0))})); Value{t197337}; }), ({ const Value t197340[] = {K2_83615}; call(G.SKIRT_3138, undefined, t197340, uint32_t(1)); }), Value(false)}; invoke(t197335, NM(487), SITE(124658), t197336, uint32_t(3)); }); });
(void)({ const Value t197341 = P15_83618; ({ const Value t197342[] = {listed({listed({listed({Value(x_83622), Value((R6_83623 * 0.75))}), listed({Value(x_83622), Value((R6_83623 * 1.7))})})}), ({ const Value t197343[] = {K2_83615}; call(G.SKIRT_3138, undefined, t197343, uint32_t(1)); }), Value(0.8)}; invoke(t197341, NM(210), SITE(124659), t197342, uint32_t(3)); }); });
(void)({ const Value t197344[] = {K2_83615, ({ const Value t197345 = get(K2_83615, NM(207), SITE(124660)); ({ const Value t197346[] = {({ const Value t197347 = T6_83617; ({ const Value t197348[] = {Value((e_83621 + 30.0))}; invoke(t197347, NM(61), SITE(124661), t197348, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t197345, NM(220), SITE(124662), t197346, uint32_t(4)); }); }), Value(function(w13764, "", 0, {P15_83618, Value(x_83622), Value(R6_83623), K2_83615}, 2))}; call(G.show_3106, undefined, t197344, uint32_t(3)); });
}
} }
return undefined;
}
// mat5 100072
Value f13810(Value q2_83938, Value K2_83928, Value T6_83931) { 
return ({ const Value t198467 = K2_83928; ({ const Value t198468[] = {({ const Value t198469 = T6_83931; ({ const Value t198470[] = {q2_83938}; invoke(t198469, NM(892), SITE(125428), t198470, uint32_t(1)); }); })}; invoke(t198467, NM(479), SITE(125429), t198468, uint32_t(1)); }); });
}
Value w13810(const Call& c) { (void)c; const Value K2_83928 = c.fn->held_()[0]; const Value T6_83931 = c.fn->held_()[1]; return Value(f13810(c[0], K2_83928, T6_83931)); }
// fish 100630
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84214 = c[0]; 
const Value t199189 = S44_84214; needObject(t199189); Value P15_84215 = get(t199189, NM(892), SITE(125868)); Value mat5_84216 = get(t199189, NM(484), SITE(125869)); Value K2_84217 = get(t199189, NM(1204), SITE(125870));
(void)({ const Value t199190[] = {S44_84214, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7732, undefined, t199190, uint32_t(5)); });
(void)({ const Value t199191[] = {S44_84214, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3167, undefined, t199191, uint32_t(4)); });
(void)({ const Value t199192 = S44_84214; ({ const Value t199193[] = {Value(function(w13893, "", 0, {P15_84215, mat5_84216, S44_84214}, 2))}; invoke(t199192, NM(233), SITE(125871), t199193, uint32_t(1)); }); });
(void)({ const Value t199194[] = {S44_84214, Value(0.3)}; call(G.seller_3176, undefined, t199194, uint32_t(2)); });
(void)({ const Value t199195[] = {S44_84214, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3177, undefined, t199195, uint32_t(2)); });
(void)({ const Value t199196 = S44_84214; ({ const Value t199197[] = {Value(0.0), Value(1.95)}; invoke(t199196, NM(1672), SITE(125872), t199197, uint32_t(2)); }); });
(void)get(K2_84217, NM(504), SITE(125873));
return undefined;
}
// bamboo 101273
Value w13978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200019[] = {Value(5.0), ({ const Value t200020[] = {G.bamboo_3216}; call(G.mid3_3228, undefined, t200020, uint32_t(1)); })}; call(G.set7_3205, undefined, t200019, uint32_t(2)); });
}
// chir 101273
Value w13984(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200029[] = {Value(6.0), ({ const Value t200030[] = {G.chir_3224}; call(G.mid3_3228, undefined, t200030, uint32_t(1)); })}; call(G.set7_3205, undefined, t200029, uint32_t(2)); });
}
// junk 102470
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85071 = c[0]; Value i_85072 = c[1]; Value T6_85073 = c[2]; 
const Value t201279 = T6_85073; needObject(t201279); Value r4_85074 = get(t201279, NM(61), SITE(127066)); const Value t201280 = K2_85071; needObject(t201280); Value c2_85075 = get(t201280, NM(186), SITE(127067)); Value css12_85076 = get(t201280, NM(479), SITE(127068)); Value L5_85077 = get(t201280, NM(207), SITE(127069)); const Value t201284 = listOf(({ const Value t201281[] = {({ Value t201283 = get(K2_85071, NM(507), SITE(127070)); add(t201283, Value((400.0 * num(({ const Value t201282[] = {Value(1.0)}; call(r4_85074, undefined, t201282, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2996, undefined, t201281, uint32_t(4)); })); Value u_85078 = element(t201284, 0.0); Value off3_85079 = element(t201284, 1.0); Value turned3_85080 = element(t201284, 2.0); Value y_85081 = ({ const Value t201285 = K2_85071; ({ const Value t201286[] = {Value(0.0), add(get(i_85072, NM(522), SITE(127071)), off3_85079)}; invoke(t201285, NM(524), SITE(127072), t201286, uint32_t(2)); }); }); Value x_85082 = ({ const Value t201287 = K2_85071; ({ const Value t201288[] = {add(get(i_85072, NM(103), SITE(127073)), u_85078), add(get(i_85072, NM(522), SITE(127074)), off3_85079)}; invoke(t201287, NM(523), SITE(127075), t201288, uint32_t(2)); }); }); double m3_85083 = Jmax((({ Value t201290 = get(K2_85071, NM(116), SITE(127076)); (num(t201290) / num(({ Value t201289 = add(get(i_85072, NM(522), SITE(127077)), off3_85079); add(t201289, get(K2_85071, NM(517), SITE(127078))); }))); }) * 1.25), 0.5); Value P15_85084 = ({ const Value t201291[] = {K2_85071, x_85082, y_85081, Value(m3_85083), get(T6_85073, NM(49), SITE(127079)), ({ const Value t201292[] = {turned3_85080, Value(0.3)}; call(G.broad_2998, undefined, t201292, uint32_t(2)); })}; call(G.pen5_3198, undefined, t201291, uint32_t(6)); });
(void)({ const double t201293 = 0.9; set(c2_85075, NM(290), Value(t201293), SITE(127080)); t201293; });
(void)({ const Value t201294[] = {K2_85071, x_85082, y_85081, Value((27.0 * m3_85083)), Value((3.0 * m3_85083)), Value(0.3)}; call(G.mirrorOf_3255, undefined, t201294, uint32_t(6)); });
(void)({ const Value t201295 = P15_85084; ({ const Value t201296[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t201297 = T6_85073; ({ const Value t201298[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t201297, NM(484), SITE(127081), t201298, uint32_t(1)); }); })}; invoke(t201295, NM(722), SITE(127082), t201296, uint32_t(2)); }); });
(void)({ const Value t201299 = P15_85084; ({ const Value t201300[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t201301 = T6_85073; ({ const Value t201302[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t201301, NM(484), SITE(127083), t201302, uint32_t(1)); }); })}; invoke(t201299, NM(488), SITE(127084), t201300, uint32_t(5)); }); });
if ((m3_85083 > 0.8)) {
{ double e_85090 = 0.0;
for (; (e_85090 < 7.0); (e_85090 = (e_85090 + 1.0))) {
(void)({ const Value t201304 = P15_85084; ({ const Value t201305[] = {Value(((-8.4) + (e_85090 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t201306[] = {K2_85071, ({ const Value t201307[] = {Value((10.0 + e_85090))}; call(r4_85074, undefined, t201307, uint32_t(1)); })}; call(G.pane7_3197, undefined, t201306, uint32_t(2)); }), Value(false)}; invoke(t201304, NM(488), SITE(127085), t201305, uint32_t(6)); }); });
} }
}
(void)f14042((-7.0), 14.0, 6.5, P15_85084, T6_85073, m3_85083, css12_85076);
(void)f14042(0.6, 19.0, 8.6, P15_85084, T6_85073, m3_85083, css12_85076);
(void)f14042(8.8, 13.0, 6.0, P15_85084, T6_85073, m3_85083, css12_85076);
if (less(get(L5_85077, NM(65), SITE(127086)), Value(0.01), 1)) {
{
(void)({ const Value t201308[] = {K2_85071, P15_85084, ({ const Value t201309 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t201310[] = {Value(function(w14044, "", 1, {}, 2))}; invoke(t201309, NM(16), SITE(127087), t201310, uint32_t(1)); }); }), G.WARM15_3189, Value(1.0), Value(1.4)}; call(G.lampRow_3258, undefined, t201308, uint32_t(6)); });
(void)({ const Value t201312 = ({ const Value t201311[] = {G.WARM15_3189, Value((0.2 * num(get(L5_85077, NM(65), SITE(127088)))))}; call(css12_85076, undefined, t201311, uint32_t(2)); }); set(c2_85075, NM(27), t201312, SITE(127089)); t201312; });
for (Walk t201313(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t201313.next();) { Value a2_85092 = t201313.now();
(void)({ const Value t201314 = c2_85075; ({ const Value t201315[] = {({ const Value t201316 = P15_85084; ({ const Value t201317[] = {a2_85092}; invoke(t201316, NM(481), SITE(127090), t201317, uint32_t(1)); }); }), add(y_85081, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t201314, NM(46), SITE(127091), t201315, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 102590
Value w14050(const Call& c) { (void)c;     Value a2_85161 = c[0]; 
return listed({listed({a2_85161, Value(14.9)}), listed({a2_85161, Value(15.6)})});
}
// function 103480
Value w14109(const Call& c) { (void)c;     Value y_85696 = c[0]; 
return listed({listed({Value(2.1), y_85696}), listed({Value(6.0), y_85696})});
}
// function 104731
Value w14180(const Call& c) { (void)c;   const double u_86159 = num(c.fn->held_()[0]);  Value y_86167 = c[0]; 
double q2_86168 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_86167) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_86168) * u_86159)), Value((num(y_86167) * u_86159))}), listed({Value((q2_86168 * u_86159)), Value((num(y_86167) * u_86159))})});
}
// capefarm 105917
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86764 = c[0]; Value i_86765 = c[1]; Value T6_86766 = c[2]; 
const Value t206019 = T6_86766; needObject(t206019); Value r4_86767 = get(t206019, NM(61), SITE(130057)); Value d_86768 = ({ const Value t206020[] = {T6_86766}; call(G.flip2_3317, undefined, t206020, uint32_t(1)); }); double k_86769 = double(i32((num(({ const Value t206021[] = {Value(2.0)}; call(r4_86767, undefined, t206021, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86771 = ({ const Value t206022[] = {K2_86764, T6_86766, d_86768}; call(G.P02_3314, undefined, t206022, uint32_t(3)); });
for (Walk t206023(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t206023.next();) { Value a2_86775 = t206023.now();
(void)({ Value t206026 = ({ Value t206024 = get(i_86765, NM(103), SITE(130058)); add(t206024, Value((num(d_86768) * num(a2_86775)))); }); Value t206027 = add(get(i_86765, NM(522), SITE(130059)), Value(2.0)); double t206028 = (11.0 + (3.0 * num(({ const Value t206025[] = {add(a2_86775, Value(60.0))}; call(r4_86767, undefined, t206025, uint32_t(1)); })))); double t206029 = double(i32(num(add(get(i_86765, NM(516), SITE(130060)), a2_86775))) & i32(63.0)); f3003(K2_86764, TX(1983), t206026, t206027, Value(t206028), Value(t206029), get(T6_86766, NM(484), SITE(130061)), undefined, undefined); });
}
(void)({ Value t206031 = get(T6_86766, NM(484), SITE(130062)); f3249(K2_86764, P15_86771, t206031, r4_86767, (19.0 + (4.0 * num(({ const Value t206030[] = {Value(3.0)}; call(r4_86767, undefined, t206030, uint32_t(1)); })))), k_86769); });
Value Q6_86772 = ({ const Value t206032[] = {K2_86764, f14262(24.0, K2_86764, i_86765, d_86768), add(get(T6_86766, NM(8), SITE(130063)), Value(1.0)), get(T6_86766, NM(302), SITE(130064)), get(T6_86766, NM(49), SITE(130065)), d_86768}; call(G.pen5_3198, undefined, t206032, uint32_t(6)); });
(void)({ Value t206033 = get(T6_86766, NM(484), SITE(130066)); f3249(K2_86764, Q6_86772, t206033, Value(function(w14263, "", 1, {r4_86767}, 2)), 11.0, Jmod((k_86769 + 1.0), 3.0)); });
Value w_86773 = ({ const Value t206034 = T6_86766; ({ const Value t206035[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206034, NM(484), SITE(130067), t206035, uint32_t(1)); }); });
(void)({ const Value t206036 = P15_86771; ({ const Value t206037[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86773}; invoke(t206036, NM(488), SITE(130068), t206037, uint32_t(5)); }); });
(void)({ const Value t206038 = P15_86771; ({ const Value t206039[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86773}; invoke(t206038, NM(488), SITE(130069), t206039, uint32_t(5)); }); });
(void)({ const Value t206040 = P15_86771; ({ const Value t206041[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86773}; invoke(t206040, NM(722), SITE(130070), t206041, uint32_t(2)); }); });
(void)({ const Value t206042 = P15_86771; ({ const Value t206043[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t206044 = T6_86766; ({ const Value t206045[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t206044, NM(484), SITE(130071), t206045, uint32_t(1)); }); })}; invoke(t206042, NM(487), SITE(130072), t206043, uint32_t(2)); }); });
(void)({ const Value t206046 = P15_86771; ({ const Value t206047[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86773, Value(Jmax(1.0, (0.3 * num(get(T6_86766, NM(302), SITE(130073))))))}; invoke(t206046, NM(210), SITE(130074), t206047, uint32_t(3)); }); });
if (less(get(get(K2_86764, NM(207), SITE(130075)), NM(65), SITE(130076)), Value(0.01), 1)) {
(void)({ const Value t206048[] = {K2_86764, P15_86771, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3310, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t206048, uint32_t(6)); });
}
return undefined;
}
// woolstore 106576
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87245 = c[0]; Value i_87246 = c[1]; Value T6_87247 = c[2]; 
Value P15_87248 = ({ const Value t207636[] = {K2_87245, T6_87247, ({ const Value t207637[] = {T6_87247}; call(G.flip2_3317, undefined, t207637, uint32_t(1)); })}; call(G.P02_3314, undefined, t207636, uint32_t(3)); }); const Value t207638 = T6_87247; needObject(t207638); Value r4_87249 = get(t207638, NM(61), SITE(130989));
(void)({ const Value t207639 = P15_87248; ({ const Value t207640[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t207641 = T6_87247; ({ const Value t207642[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t207641, NM(484), SITE(130990), t207642, uint32_t(1)); }); })}; invoke(t207639, NM(488), SITE(130991), t207640, uint32_t(5)); }); });
(void)({ const Value t207643 = P15_87248; ({ const Value t207644[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t207645 = T6_87247; ({ const Value t207646[] = {({ Value t207648 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t207648, double(i32((num(({ const Value t207647[] = {Value(1.0)}; call(r4_87249, undefined, t207647, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207645, NM(484), SITE(130992), t207646, uint32_t(1)); }); })}; invoke(t207643, NM(487), SITE(130993), t207644, uint32_t(2)); }); });
(void)({ const Value t207649 = P15_87248; ({ const Value t207650[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t207651[] = {K2_87245, Value(0.5)}; call(G.shade8_3316, undefined, t207651, uint32_t(2)); })}; invoke(t207649, NM(488), SITE(130994), t207650, uint32_t(5)); }); });
(void)({ const Value t207652 = P15_87248; ({ const Value t207653[] = {TX(13198), Value(0.0), Value(4.4), Value(1.1), ({ const Value t207654 = K2_87245; ({ const Value t207655[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t207654, NM(479), SITE(130995), t207655, uint32_t(2)); }); })}; invoke(t207652, NM(39), SITE(130996), t207653, uint32_t(5)); }); });
(void)({ const Value t207656 = P15_87248; ({ const Value t207657[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207658[] = {K2_87245, Value(0.3)}; call(G.pane7_3197, undefined, t207658, uint32_t(2)); })}; invoke(t207656, NM(488), SITE(130997), t207657, uint32_t(5)); }); });
(void)({ const Value t207659 = P15_87248; ({ const Value t207660[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207661[] = {K2_87245, Value(0.6)}; call(G.pane7_3197, undefined, t207661, uint32_t(2)); })}; invoke(t207659, NM(488), SITE(130998), t207660, uint32_t(5)); }); });
{ double e_87250 = 0.0;
for (; (e_87250 < 7.0); (e_87250 = (e_87250 + 1.0))) {
(void)({ const Value t207663 = P15_87248; ({ const Value t207664[] = {listed({listed({Value(((-15.0) + (Jmod(e_87250, 4.0) * 1.4))), Value((double(i32(e_87250) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_87250, 4.0) * 1.4))), Value((1.0 + double(i32(e_87250) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_87250, 4.0) * 1.4))), Value((1.0 + double(i32(e_87250) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_87250, 4.0) * 1.4))), Value((1.0 + double(i32(e_87250) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_87250, 4.0) * 1.4))), Value((double(i32(e_87250) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t207665 = T6_87247; ({ const Value t207666[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t207665, NM(484), SITE(130999), t207666, uint32_t(1)); }); })}; invoke(t207663, NM(722), SITE(131000), t207664, uint32_t(2)); }); });
} }
(void)({ const Value t207667 = P15_87248; ({ const Value t207668[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t207669 = T6_87247; ({ const Value t207670[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t207669, NM(484), SITE(131001), t207670, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_87247, NM(302), SITE(131002))))))}; invoke(t207667, NM(210), SITE(131003), t207668, uint32_t(3)); }); });
(void)({ const Value t207671[] = {K2_87245, ({ const Value t207672[] = {K2_87245, get(i_87246, NM(516), SITE(131004))}; call(G.day10_3104, undefined, t207672, uint32_t(2)); }), Value(function(w14327, "", 0, {K2_87245, i_87246, P15_87248}, 2))}; call(G.show_3106, undefined, t207671, uint32_t(3)); });
return undefined;
}
// dry 107140
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value d_87600 = c[0]; 
return Value(((0.16 * num(({ const Value t208356[] = {d_87600}; call(G.green3_3348, undefined, t208356, uint32_t(1)); }))) - 0.42));
}
// without2 108744
Value w14525(const Call& c) { (void)c;     Value l_87983 = c[0]; Value k_87984 = restArgs(c, 1); 
return ({ const Value t209247 = l_87983; ({ const Value t209248[] = {Value(function(w14526, "", 1, {k_87984}, 2))}; invoke(t209247, NM(70), SITE(131900), t209248, uint32_t(1)); }); });
}
// Y 110178
Value w14602(const Call& c) { (void)c;   const Value y_88243 = c.fn->held_()[0];   
return y_88243;
}
// boatforsale 111301
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89063 = c[0]; Value q2_89064 = c[1]; Value T6_89065 = c[2]; 
Value P15_89066 = ({ const Value t212363[] = {K2_89063, T6_89065}; call(G.small6_3446, undefined, t212363, uint32_t(2)); }); Value f3_89067 = get(T6_89065, NM(204), SITE(133798));
Value steel_89068 = ({ const Value t212364[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_89067, undefined, t212364, uint32_t(1)); });
(void)({ const Value t212365 = P15_89066; ({ const Value t212366[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_89068}; invoke(t212365, NM(488), SITE(133799), t212366, uint32_t(5)); }); });
(void)({ const Value t212367 = P15_89066; ({ const Value t212368[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_89068, Value(Jmax(1.4, (0.07 * num(get(P15_89066, NM(302), SITE(133800))))))}; invoke(t212367, NM(210), SITE(133801), t212368, uint32_t(3)); }); });
(void)({ const Value t212369[] = {K2_89063, ({ const Value t212370[] = {K2_89063, ({ const Value t212371 = P15_89066; ({ const Value t212372[] = {Value(0.0)}; invoke(t212371, NM(481), SITE(133802), t212372, uint32_t(1)); }); }), ({ const Value t212373 = P15_89066; ({ const Value t212374[] = {Value(0.62)}; invoke(t212373, NM(485), SITE(133803), t212374, uint32_t(1)); }); }), get(P15_89066, NM(302), SITE(133804)), get(P15_89066, NM(190), SITE(133805))}; call(G.pen5_3198, undefined, t212370, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t212375[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_89067, undefined, t212375, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3432, undefined, t212369, uint32_t(6)); });
(void)({ const Value t212376 = P15_89066; ({ const Value t212377[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t212378[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_89067, undefined, t212378, uint32_t(1)); })}; invoke(t212376, NM(349), SITE(133806), t212377, uint32_t(4)); }); });
(void)({ const Value t212379 = P15_89066; ({ const Value t212380[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t212381[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_89067, undefined, t212381, uint32_t(1)); })}; invoke(t212379, NM(349), SITE(133807), t212380, uint32_t(4)); }); });
(void)({ const Value t212382 = P15_89066; ({ const Value t212383[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_89068}; invoke(t212382, NM(487), SITE(133808), t212383, uint32_t(2)); }); });
(void)({ const Value t212384 = P15_89066; ({ const Value t212385[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t212386[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_89067, undefined, t212386, uint32_t(1)); })}; invoke(t212384, NM(487), SITE(133809), t212385, uint32_t(2)); }); });
(void)({ const Value t212387 = P15_89066; ({ const Value t212388[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t212389[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_89067, undefined, t212389, uint32_t(1)); })}; invoke(t212387, NM(488), SITE(133810), t212388, uint32_t(5)); }); });
(void)({ const Value t212390 = P15_89066; ({ const Value t212391[] = {TX(13421), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t212392 = K2_89063; ({ const Value t212393[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t212392, NM(479), SITE(133811), t212393, uint32_t(1)); }); })}; invoke(t212390, NM(39), SITE(133812), t212391, uint32_t(5)); }); });
return undefined;
}
// function 113133
Value w14824(const Call& c) { (void)c;   const Value d_89847 = c.fn->held_()[0];  Value __89848 = c[0]; Value e_89849 = c[1]; 
return listed({listed({Value((num(d_89847) * (1.3 + (num(e_89849) * 0.5)))), Value(0.4)}), listed({Value((num(d_89847) * (1.3 + (num(e_89849) * 0.5)))), Value((2.94 - (num(e_89849) * 0.06)))})});
}
// massifAt 115759
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value w_90947 = c[0]; Value X_90948 = c[1]; 
double q2_90949 = 0.0;
for (Walk t217541(listed({X_90948, Value((num(X_90948) - 1500.0)), add(X_90948, Value(1500.0))})); t217541.next();) { Value s2_90950 = t217541.now();
{
Value t_90951 = get(({ const Value t217542[] = {w_90947, s2_90950}; call(G.chapter_3629, undefined, t217542, uint32_t(2)); }), NM(176), SITE(136814));
if (truthy(t_90951)) {
(void)(q2_90949 = ({ double t217546 = q2_90949; Jmax(t217546, ({ Value t217545 = ({ const Value t217543[] = {X_90948, Value((num(get(t_90951, NM(103), SITE(136815))) - 1500.0)), add(get(t_90951, NM(103), SITE(136816)), Value(60.0))}; call(G.ease_267, undefined, t217543, uint32_t(3)); }); (num(t217545) * num(({ const Value t217544[] = {Value((num(add(get(t_90951, NM(101), SITE(136817)), Value(1500.0))) - num(X_90948))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t217544, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90949);
}
// stack 116077
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91125 = c[0]; Value w_91126 = c[1]; Value h4_91127 = c[2]; Value sd_91128 = c[3]; 
double n3_91129 = Jmax(2.0, Jround((num(h4_91127) / 10.0))); double hh_91130 = (num(h4_91127) / n3_91129);
{ Box* i_91131 = box(Value(0.0));
for (bool t217866 = false;; t217866 = true) { if (t217866) { i_91131 = box(i_91131->v); (i_91131->v = Value((num(i_91131->v) + 1.0)));
 } if (!less(i_91131->v, Value(n3_91129), 0)) break;
{
double W9_91133 = (num(w_91126) * (0.66 + (0.3 * num(f15106(1.0, sd_91128, i_91131))))); double x_91134 = ({ double t217867 = (num(w_91126) - W9_91133); (t217867 * (num(f15106(2.0, sd_91128, i_91131)) - 0.5)); }); Value q2_91135 = ({ Value t217868 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3655, 4.0)}); element(t217868, double(i32((num(f15106(3.0, sd_91128, i_91131)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217869 = B14_91125; ({ const Value t217870[] = {Value((x_91134 - (W9_91133 / 2.0))), Value((num(i_91131->v) * hh_91130)), Value(W9_91133), Value((hh_91130 - 0.7)), q2_91135}; invoke(t217869, NM(488), SITE(136984), t217870, uint32_t(5)); }); });
(void)({ const Value t217871 = B14_91125; ({ const Value t217872[] = {Value(((x_91134 - (W9_91133 / 2.0)) + 0.7)), Value(((x_91134 + (W9_91133 / 2.0)) - 0.7)), Value(((num(i_91131->v) * hh_91130) + 0.8)), Value(((num(add(i_91131->v, Value(1.0))) * hh_91130) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_91128, i_91131->v), Value(0.66)}; invoke(t217871, NM(1738), SITE(136985), t217872, uint32_t(10)); }); });
if (less(f15106(4.0, sd_91128, i_91131), Value(0.7), 0)) {
(void)({ const Value t217873 = B14_91125; ({ const Value t217874[] = {Value((x_91134 - (W9_91133 / 2.0))), Value(((num(add(i_91131->v, Value(1.0))) * hh_91130) - 0.8)), Value((W9_91133 * (0.4 + (0.6 * num(f15106(5.0, sd_91128, i_91131)))))), Value(1.5), add(sd_91128, i_91131->v)}; invoke(t217873, NM(97), SITE(136986), t217874, uint32_t(5)); }); });
}
if (less(f15106(6.0, sd_91128, i_91131), Value(0.3), 0)) {
(void)({ const Value t217875 = B14_91125; ({ const Value t217876[] = {Value((x_91134 + (W9_91133 * 0.2))), Value(((num(i_91131->v) * hh_91130) + 1.0)), Value((W9_91133 * 0.2)), Value((hh_91130 - 3.0)), ({ const Value t217877 = B14_91125; ({ const Value t217878[] = {G.ROSE_3650, Value(0.5), Value(0.3)}; invoke(t217877, NM(220), SITE(136987), t217878, uint32_t(3)); }); }), Value(0.0)}; invoke(t217875, NM(488), SITE(136988), t217876, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217879[] = {B14_91125, Value((num(w_91126) * 0.5)), h4_91127, sd_91128}; call(G.roofing_3664, undefined, t217879, uint32_t(4)); });
return undefined;
}
// function 116270
Value w15124(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91269 = c.fn->held_()[0];  Value k_91271 = c[0]; Value i_91272 = c[1]; 
return listed({({ const Value t218142[] = {get(w_91269, NM(516), SITE(137089)), Value(7900.0), i_91272}; call(G.hash_268, undefined, t218142, uint32_t(3)); }), k_91271});
}
// r4 117470
Value f15249(double i_91770, Value sd_91765) { Globals& G = *now_; 
return ({ const Value t219270[] = {sd_91765, Value(80.0), Value(i_91770)}; call(G.hash_268, undefined, t219270, uint32_t(3)); });
}
// KIOSK 117530
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91773 = c[0]; Value w_91774 = c[1]; Value h4_91775 = c[2]; Value sd_91776 = c[3]; 
Value q2_91777 = ({ Value t219271 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t219271, Jmod(num(sd_91776), 3.0)); });
(void)({ const Value t219272 = B14_91773; ({ const Value t219273[] = {Value(((-num(w_91774)) / 2.0)), Value(0.0), w_91774, Value(1.1), q2_91777}; invoke(t219272, NM(488), SITE(137741), t219273, uint32_t(5)); }); });
(void)({ const Value t219274 = B14_91773; ({ const Value t219275[] = {Value((((-num(w_91774)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91774) - 0.2)), Value(1.2), ({ const Value t219276 = B14_91773; ({ const Value t219277[] = {G.WARM21_3648, Value(0.95), Value(0.4)}; invoke(t219276, NM(220), SITE(137742), t219277, uint32_t(3)); }); }), Value(0.5)}; invoke(t219274, NM(488), SITE(137743), t219275, uint32_t(6)); }); });
(void)({ const Value t219278 = B14_91773; ({ const Value t219279[] = {listed({listed({Value((((-num(w_91774)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91774)) / 2.0)), Value(2.9)}), listed({Value((num(w_91774) / 2.0)), Value(2.9)}), listed({Value(((num(w_91774) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3655, 2.0)}; invoke(t219278, NM(487), SITE(137744), t219279, uint32_t(2)); }); });
{ double i_91778 = 0.0;
for (; (i_91778 < 6.0); (i_91778 = (i_91778 + 1.0))) {
(void)({ const Value t219281 = B14_91773; ({ const Value t219282[] = {Value(({ double t219284 = (((-num(w_91774)) / 2.0) + 0.4); (t219284 + (({ double t219283 = i_91778; (t219283 * (num(w_91774) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t219285 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t219285, double(i32(num(add(Value(i_91778), sd_91776))) & i32(3.0))); })}; invoke(t219281, NM(349), SITE(137745), t219282, uint32_t(4)); }); });
} }
(void)({ const Value t219286 = B14_91773; ({ const Value t219287[] = {({ Value t219288 = listed({TX(12291), TX(13616), TX(11894)}); element(t219288, Jmod(num(sd_91776), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91773, NM(126), SITE(137746))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t219286, NM(39), SITE(137747), t219287, uint32_t(5)); }); });
return undefined;
}
// function 118756
Value w15280(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91859 = c.fn->held_()[0]; const Value w_91858 = c.fn->held_()[1]; const Value side8_91860 = c.fn->held_()[2];   
bool hall5_91861 = ({ Value t219451 = get(q2_91859, NM(60), SITE(137864)); !equal(t219451, ({ 0.0; undefined; })); }); Value L5_91862 = (hall5_91861 ? ({ const Value t219452[] = {w_91858, q2_91859}; call(G.hallPlace_3712, undefined, t219452, uint32_t(2)); }) : ({ const Value t219453[] = {w_91858, q2_91859}; call(G.domePlace_3713, undefined, t219453, uint32_t(2)); }));
if (less(side8_91860, Value(0.0), 0)) {
return ({ const Value t219454 = global(NM(50), SITE(137865)); ({ const Value t219455[] = {({ const Value t219456 = global(NM(50), SITE(137866)); ({ const Value t219457[] = {L5_91862}; invoke(t219456, NM(1616), SITE(137867), t219457, uint32_t(1)); }); }), made(SHAPE(2181), {Value(function(w15281, "s", 1, {}, 2)), side8_91860, (hall5_91861 ? get(q2_91859, NM(64), SITE(137868)) : ({ Value t219458 = get(q2_91859, NM(1753), SITE(137869)); add(t219458, get(q2_91859, NM(329), SITE(137870))); }))})}; invoke(t219454, NM(55), SITE(137871), t219455, uint32_t(2)); }); });
}
Value sum5_91863 = (hall5_91861 ? ({ Value t219459 = get(q2_91859, NM(60), SITE(137872)); add(t219459, get(q2_91859, NM(129), SITE(137873))); }) : Value((2.0 * num(get(q2_91859, NM(331), SITE(137874)))))); Value s2_91864 = Value(function(w15282, "s2", 1, {sum5_91863}, 2)); Value seed2_91865 = add(get(L5_91862, NM(516), SITE(137875)), Value(7.0));
if (hall5_91861) {
{
Value h4_91869 = ({ Obj* t219460 = object(2); copyInto(t219460, q2_91859); t219460->put(NM(516), seed2_91865); Value{t219460}; });
return ({ Obj* t219461 = object(11); copyInto(t219461, ({ const Value t219462[] = {w_91858, q2_91859}; call(G.hallPlace_3712, undefined, t219462, uint32_t(2)); })); t219461->put(NM(140), h4_91869); t219461->put(NM(80), add(TX(2092), seed2_91865)); t219461->put(NM(516), seed2_91865); t219461->put(NM(1733), get(L5_91862, NM(516), SITE(137876))); t219461->put(NM(271), side8_91860); t219461->put(NM(103), s2_91864); t219461->put(NM(57), get(q2_91859, NM(64), SITE(137877))); t219461->put(NM(611), Value(function(w15283, "ground", 1, {w_91858, s2_91864, q2_91859, sum5_91863}, 2))); t219461->put(NM(491), Value(function(w15284, "roof", 2, {h4_91869, w_91858}, 2))); t219461->put(NM(1314), Value(function(w15285, "may", 2, {h4_91869, w_91858}, 2))); Value{t219461}; });
}
}

return made(SHAPE(2182), {q2_91859, add(TX(392), seed2_91865), seed2_91865, get(L5_91862, NM(516), SITE(137878)), TX(273), side8_91860, s2_91864, ({ double t219463 = (60.0 - num(get(q2_91859, NM(1753), SITE(137879)))); add(Value(t219463), get(q2_91859, NM(329), SITE(137880))); }), Value(function(w15287, "a", 1, {q2_91859}, 2)), Value(function(w15288, "b", 1, {q2_91859}, 2)), Value(function(w15289, "ground", 1, {w_91858, s2_91864, q2_91859, sum5_91863}, 2)), Value(function(w15290, "may", 2, {q2_91859}, 2))});
}
// ground 118762
Value w15283(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91858 = c.fn->held_()[0]; const Value s2_91864 = c.fn->held_()[1]; const Value q2_91859 = c.fn->held_()[2]; const Value sum5_91863 = c.fn->held_()[3];  Value X_91870 = c[0]; 
return Value((num(({ const Value t219464 = w_91858; ({ const Value t219465[] = {({ const Value t219466[] = {Value(f15282(X_91870, sum5_91863)), get(q2_91859, NM(60), SITE(137881)), get(q2_91859, NM(129), SITE(137882))}; call(G.clamp4_264, undefined, t219466, uint32_t(3)); })}; invoke(t219464, NM(42), SITE(137883), t219465, uint32_t(1)); }); })) - 0.3));
}
// function 119992
Value w15357(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92132 = c.fn->held_()[0]; const double wm_92134 = num(c.fn->held_()[1]); const double hm_92133 = num(c.fn->held_()[2]); Box* e_92127 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_92135 = c[0]; 
return ({ const Value t220045 = G.TOWER2_3665; const Value t220046 = element(t220045, k_92132); ({ const Value t220047[] = {B14_92135, Value(wm_92134), Value(hm_92133), Value((11.0 + Jmod(num(e_92127->v), 5.0)))}; call(t220046, t220045, t220047, uint32_t(4)); }); });
}
// beaconmast 120286
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92294 = c[0]; Value q2_92295 = c[1]; Value T6_92296 = c[2]; 
Value P15_92297 = ({ const Value t220574[] = {K2_92294, T6_92296}; call(G.small8_3863, undefined, t220574, uint32_t(2)); }); Value f3_92298 = get(T6_92296, NM(204), SITE(138516)); double on14_92299 = ((Jmod(num(({ double t220577 = (num(get(K2_92294, NM(507), SITE(138517))) * 0.6); add(Value(t220577), ({ const Value t220575 = q2_92295; ({ const Value t220576[] = {Value(1.0)}; invoke(t220575, NM(61), SITE(138518), t220576, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t220578 = P15_92297; ({ const Value t220579[] = {f3747(P15_92297, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t220578, NM(210), SITE(138519), t220579, uint32_t(3)); }); });
(void)({ const Value t220580 = P15_92297; ({ const Value t220581[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t220582[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_92298, undefined, t220582, uint32_t(1)); })}; invoke(t220580, NM(488), SITE(138520), t220581, uint32_t(5)); }); });
(void)({ Value t220586 = get(K2_92294, NM(186), SITE(138522)); ({ const Value t220585 = ({ const Value t220583 = K2_92294; ({ const Value t220584[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_92299)))}; invoke(t220583, NM(479), SITE(138521), t220584, uint32_t(2)); }); }); set(t220586, NM(27), t220585, SITE(138523)); t220585; }); });
(void)({ const Value t220587 = get(K2_92294, NM(186), SITE(138524)); ({ const Value t220588[] = {({ const Value t220589 = P15_92297; ({ const Value t220590[] = {Value((-0.26))}; invoke(t220589, NM(481), SITE(138525), t220590, uint32_t(1)); }); }), ({ const Value t220591 = P15_92297; ({ const Value t220592[] = {Value(6.96)}; invoke(t220591, NM(485), SITE(138526), t220592, uint32_t(1)); }); }), Value((0.52 * num(get(T6_92296, NM(302), SITE(138527))))), Value((0.5 * num(get(T6_92296, NM(302), SITE(138528)))))}; invoke(t220587, NM(46), SITE(138529), t220588, uint32_t(4)); }); });
if ((on14_92299 > 0.5)) {
(void)({ const Value t220593[] = {K2_92294, ({ const Value t220594 = P15_92297; ({ const Value t220595[] = {Value(0.0)}; invoke(t220594, NM(481), SITE(138530), t220595, uint32_t(1)); }); }), ({ const Value t220596 = P15_92297; ({ const Value t220597[] = {Value(6.8)}; invoke(t220596, NM(485), SITE(138531), t220597, uint32_t(1)); }); }), Value((5.0 * num(get(T6_92296, NM(302), SITE(138532))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_92294, NM(207), SITE(138533)), NM(65), SITE(138534))))))}; call(G.glow3_3199, undefined, t220593, uint32_t(6)); });
}
(void)({ const Value t220598 = P15_92297; ({ const Value t220599[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t220600[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_92298, undefined, t220600, uint32_t(1)); })}; invoke(t220598, NM(488), SITE(138535), t220599, uint32_t(5)); }); });
return undefined;
}
// crop2 122153
Value w15528(const Call& c) { (void)c;     Value d_93078 = c[0]; 
(void)(d_93078 = Value(Jmod((Jmod(num(d_93078), 365.0) + 365.0), 365.0)));
for (Walk t222570(listed({listed({Value(108.0), Value(128.0), TX(634)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2182)})})); t222570.next();) { const Value t222571 = listOf(t222570.now()); Value a2_93079 = element(t222571, 0.0); Value b_93080 = element(t222571, 1.0); Value k_93081 = element(t222571, 2.0);
if ((less(d_93078, a2_93079, 3) && less(d_93078, b_93080, 0))) {
return listed({k_93081, Value(({ double t222572 = (num(d_93078) - num(a2_93079)); (t222572 / (num(b_93080) - num(a2_93079))); }))});
}
}
return listed({TX(2183), Value((less(d_93078, Value(268.0), 1) ? ((num(d_93078) - 268.0) / 205.0) : (num(add(d_93078, Value(97.0))) / 205.0)))});
}
// pierAt 123903
Value w15642(const Call& c) { (void)c;     Value list5_93721 = c[0]; Value i_93722 = c[1]; 
return Value(((Jmod(num(i_93722), 3.0) == 0.0) && !truthy(({ const Value t223628 = list5_93721; ({ const Value t223629[] = {Value(function(w15643, "", 1, {i_93722}, 2))}; invoke(t223628, NM(73), SITE(140148), t223629, uint32_t(1)); }); }))));
}
// line5 125249
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93934 = c[0]; Value i_93935 = c[1]; Value T6_93936 = c[2]; Value low9_93937 = c[3]; 
Value P15_93938 = ({ const Value t224018[] = {K2_93934, T6_93936}; call(G.at10_4036, undefined, t224018, uint32_t(2)); }); Value m3_93939 = get(T6_93936, NM(302), SITE(140334)); const Value t224019 = K2_93934; needObject(t224019); Value c2_93940 = get(t224019, NM(186), SITE(140335)); Value L5_93941 = get(t224019, NM(207), SITE(140336)); double H7_93942 = 9.5; double A3_93943 = 1500.0; Value f3_93944 = get(T6_93936, NM(484), SITE(140337)); double P05_93945 = Jmax((-A3_93943), (truthy(get(P15_93938, NM(3384), SITE(140341))) ? 0.0 : ((({ Value t224020 = get(get(K2_93934, NM(488), SITE(140338)), NM(7), SITE(140339)); (num(t224020) - num(get(T6_93936, NM(481), SITE(140340)))); }) / num(m3_93939)) - 30.0))); double P1_93946 = Jmin(A3_93943, ((({ Value t224021 = get(K2_93934, NM(526), SITE(140342)); (num(t224021) - num(get(T6_93936, NM(481), SITE(140343)))); }) / num(m3_93939)) + 30.0));
if ((P1_93946 > P05_93945)) {
{
(void)({ const Value t224022 = c2_93940; invoke(t224022, NM(119), SITE(140344), nullptr, uint32_t(0)); });
{ double e_93949 = std::floor((P05_93945 / 25.0));
for (; (e_93949 <= (P1_93946 / 25.0)); (e_93949 = (e_93949 + 1.0))) {
(void)({ const Value t224024 = c2_93940; ({ const Value t224025[] = {({ const Value t224026 = P15_93938; ({ const Value t224027[] = {Value(((e_93949 * 25.0) - 1.6))}; invoke(t224026, NM(481), SITE(140345), t224027, uint32_t(1)); }); }), ({ const Value t224028 = P15_93938; ({ const Value t224029[] = {Value((H7_93942 - 1.8))}; invoke(t224028, NM(485), SITE(140346), t224029, uint32_t(1)); }); }), Value((3.2 * num(m3_93939))), Value((((H7_93942 - 1.8) - num(({ const Value t224030[] = {Value((e_93949 * 25.0))}; call(low9_93937, undefined, t224030, uint32_t(1)); }))) * num(m3_93939)))}; invoke(t224024, NM(120), SITE(140347), t224025, uint32_t(4)); }); });
} }
(void)({ const Value t224032 = ({ const Value t224031[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93944, undefined, t224031, uint32_t(1)); }); set(c2_93940, NM(27), t224032, SITE(140348)); t224032; });
(void)({ const Value t224033 = c2_93940; invoke(t224033, NM(204), SITE(140349), nullptr, uint32_t(0)); });
(void)({ const Value t224034 = P15_93938; ({ const Value t224035[] = {Value(P05_93945), Value((H7_93942 - 1.9)), Value((P1_93946 - P05_93945)), Value(1.9), ({ const Value t224036[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93944, undefined, t224036, uint32_t(1)); }), Value(false)}; invoke(t224034, NM(488), SITE(140350), t224035, uint32_t(6)); }); });
(void)({ const Value t224037 = P15_93938; ({ const Value t224038[] = {Value(P05_93945), Value(H7_93942), Value((P1_93946 - P05_93945)), Value(1.1), ({ const Value t224039[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93944, undefined, t224039, uint32_t(1)); }), Value(false)}; invoke(t224037, NM(488), SITE(140351), t224038, uint32_t(6)); }); });
(void)({ const Value t224040 = P15_93938; ({ const Value t224041[] = {listed({listed({listed({Value(P05_93945), Value((H7_93942 + 1.1))}), listed({Value(P1_93946), Value((H7_93942 + 1.1))})}), listed({listed({Value(P05_93945), Value((H7_93942 - 1.9))}), listed({Value(P1_93946), Value((H7_93942 - 1.9))})})}), get(T6_93936, NM(49), SITE(140352)), Value(0.8)}; invoke(t224040, NM(210), SITE(140353), t224041, uint32_t(3)); }); });
Value po_93947 = Value(array());
{ double e_93950 = std::floor((P05_93945 / 50.0));
for (; (e_93950 <= (P1_93946 / 50.0)); (e_93950 = (e_93950 + 1.0))) {
(void)({ const Value t224043 = po_93947; ({ const Value t224044[] = {listed({listed({Value((e_93950 * 50.0)), Value((H7_93942 + 1.0))}), listed({Value((e_93950 * 50.0)), Value((H7_93942 + 7.6))}), listed({Value(((e_93950 * 50.0) + 3.0)), Value((H7_93942 + 7.4))})})}; invoke(t224043, NM(2), SITE(140354), t224044, uint32_t(1)); }); });
} }
(void)({ const Value t224045 = P15_93938; ({ const Value t224046[] = {po_93947, ({ const Value t224047[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93944, undefined, t224047, uint32_t(1)); }), Value(1.0)}; invoke(t224045, NM(210), SITE(140355), t224046, uint32_t(3)); }); });
(void)({ const Value t224048 = P15_93938; ({ const Value t224049[] = {listed({listed({listed({Value(P05_93945), Value((H7_93942 + 6.6))}), listed({Value(P1_93946), Value((H7_93942 + 6.6))})}), listed({listed({Value(P05_93945), Value((H7_93942 + 7.6))}), listed({Value(P1_93946), Value((H7_93942 + 7.6))})})}), get(T6_93936, NM(49), SITE(140356)), Value(0.5)}; invoke(t224048, NM(210), SITE(140357), t224049, uint32_t(3)); }); });
Value t_93948 = f532(i_93935, get(K2_93934, NM(507), SITE(140358)));
if (truthy(t_93948)) {
{
Value d_93951 = get(t_93948, NM(370), SITE(140359)); double x_93952 = ({ Value t224050 = get(t_93948, NM(7), SITE(140360)); (num(t224050) - num(get(i_93935, NM(103), SITE(140361)))); }); Value L__93953 = get(t_93948, NM(85), SITE(140362)); double a2_93954 = (less(d_93951, Value(0.0), 1) ? (x_93952 - num(L__93953)) : x_93952); Value b_93955 = (less(d_93951, Value(0.0), 1) ? Value(x_93952) : add(Value(x_93952), L__93953)); double a1_93956 = Jmax(a2_93954, P05_93945); double b1_93957 = Jmin(num(b_93955), P1_93946);
if ((b1_93957 > a1_93956)) {
{
double N8_93958 = 13.0; Value w_93959 = ({ const Value t224051[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93944, undefined, t224051, uint32_t(1)); }); Value body3_93960 = listed({listed({Value((a2_93954 + (less(d_93951, Value(0.0), 1) ? 0.0 : N8_93958))), Value((H7_93942 + 4.4))}), listed({Value((num(b_93955) - (less(d_93951, Value(0.0), 1) ? N8_93958 : 0.0))), Value((H7_93942 + 4.4))})});
(void)({ const Value t224052 = c2_93940; invoke(t224052, NM(35), SITE(140363), nullptr, uint32_t(0)); });
(void)({ const Value t224053 = c2_93940; invoke(t224053, NM(119), SITE(140364), nullptr, uint32_t(0)); });
(void)({ const Value t224054 = c2_93940; ({ const Value t224055[] = {({ const Value t224056 = P15_93938; ({ const Value t224057[] = {Value(P05_93945)}; invoke(t224056, NM(481), SITE(140365), t224057, uint32_t(1)); }); }), Value(0.0), Value(((P1_93946 - P05_93945) * num(m3_93939))), Value(9999.0)}; invoke(t224054, NM(120), SITE(140366), t224055, uint32_t(4)); }); });
(void)({ const Value t224058 = c2_93940; invoke(t224058, NM(121), SITE(140367), nullptr, uint32_t(0)); });

(void)({ const Value t224059 = P15_93938; ({ const Value t224060[] = {element(element(body3_93960, 0.0), 0.0), Value((H7_93942 + 0.9)), Value(({ Value t224061 = element(element(body3_93960, 1.0), 0.0); (num(t224061) - num(element(element(body3_93960, 0.0), 0.0))); })), Value(3.5), w_93959, Value(false)}; invoke(t224059, NM(488), SITE(140368), t224060, uint32_t(6)); }); });
(void)f15679((num(b_93955) - N8_93958), 1.0, P15_93938, H7_93942, N8_93958, w_93959);
(void)f15679((a2_93954 + N8_93958), (-1.0), P15_93938, H7_93942, N8_93958, w_93959);
(void)({ const Value t224062 = P15_93938; ({ const Value t224063[] = {Value((a2_93954 + 3.0)), Value((H7_93942 + 1.5)), Value((num(L__93953) - 6.0)), Value(0.5), ({ const Value t224064[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93944, undefined, t224064, uint32_t(1)); }), Value(false)}; invoke(t224062, NM(488), SITE(140369), t224063, uint32_t(6)); }); });
(void)({ const Value t224065 = c2_93940; invoke(t224065, NM(119), SITE(140370), nullptr, uint32_t(0)); });
{ double q2_93965 = std::floor((a1_93956 / 1.3));
for (; (q2_93965 <= (b1_93957 / 1.3)); (q2_93965 = (q2_93965 + 1.0))) {
{
double X_93966 = (q2_93965 * 1.3);
if ((((X_93966 > (a2_93954 + (N8_93958 * 0.8))) && (X_93966 < (num(b_93955) - (N8_93958 * 0.8)))) && (std::fabs(Jmod((X_93966 - a2_93954), 25.0)) > 2.4))) {
(void)({ const Value t224067 = c2_93940; ({ const Value t224068[] = {({ const Value t224069 = P15_93938; ({ const Value t224070[] = {Value(X_93966)}; invoke(t224069, NM(481), SITE(140371), t224070, uint32_t(1)); }); }), ({ const Value t224071 = P15_93938; ({ const Value t224072[] = {Value((H7_93942 + 3.5))}; invoke(t224071, NM(485), SITE(140372), t224072, uint32_t(1)); }); }), Value((0.75 * num(m3_93939))), Value(Jmax(1.0, (0.75 * num(m3_93939))))}; invoke(t224067, NM(120), SITE(140373), t224068, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t224080 = ({ const Value t224073 = K2_93934; ({ const Value t224074[] = {({ const Value t224075 = K2_93934; ({ const Value t224076[] = {({ const Value t224077 = L5_93941; ({ const Value t224078[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t224077, NM(193), SITE(140374), t224078, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t224079[] = {K2_93934}; call(G.eve3_3928, undefined, t224079, uint32_t(1)); })}; invoke(t224075, NM(480), SITE(140375), t224076, uint32_t(3)); }); })}; invoke(t224073, NM(479), SITE(140376), t224074, uint32_t(1)); }); }); set(c2_93940, NM(27), t224080, SITE(140377)); t224080; });
(void)({ const Value t224081 = c2_93940; invoke(t224081, NM(204), SITE(140378), nullptr, uint32_t(0)); });
double hx7_93962 = (less(d_93951, Value(0.0), 1) ? (num(b_93955) - 2.0) : (a2_93954 + 2.0));
if (less(({ const Value t224082[] = {K2_93934}; call(G.eve3_3928, undefined, t224082, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224083[] = {K2_93934, ({ const Value t224084 = P15_93938; ({ const Value t224085[] = {Value(hx7_93962)}; invoke(t224084, NM(481), SITE(140379), t224085, uint32_t(1)); }); }), ({ const Value t224086 = P15_93938; ({ const Value t224087[] = {Value((H7_93942 + 1.7))}; invoke(t224086, NM(485), SITE(140380), t224087, uint32_t(1)); }); }), Value((9.0 * num(m3_93939))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t224088[] = {K2_93934}; call(G.eve3_3928, undefined, t224088, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t224083, uint32_t(6)); });
}
(void)({ const Value t224089 = c2_93940; invoke(t224089, NM(40), SITE(140381), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t224090(listed({Value((-1.0)), Value(1.0)})); t224090.next();) { Value e_93967 = t224090.now();
if ((({ Value t224094 = ({ const Value t224091 = P15_93938; ({ const Value t224092[] = {Value((num(e_93967) * A3_93943))}; invoke(t224091, NM(481), SITE(140382), t224092, uint32_t(1)); }); }); less(t224094, Value(({ Value t224093 = get(get(K2_93934, NM(488), SITE(140383)), NM(7), SITE(140384)); (num(t224093) - (90.0 * num(m3_93939))); })), 1); }) && ({ Value t224098 = ({ const Value t224095 = P15_93938; ({ const Value t224096[] = {Value((num(e_93967) * A3_93943))}; invoke(t224095, NM(481), SITE(140385), t224096, uint32_t(1)); }); }); less(t224098, ({ Value t224097 = get(K2_93934, NM(526), SITE(140386)); add(t224097, Value((90.0 * num(m3_93939)))); }), 0); }))) {
{
double y02_93968 = ({ Value t224101 = ({ const Value t224099[] = {Value(((num(e_93967) * A3_93943) - 60.0))}; call(low9_93937, undefined, t224099, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t224101)), num(({ const Value t224100[] = {Value(((num(e_93967) * A3_93943) + 60.0))}; call(low9_93937, undefined, t224100, uint32_t(1)); }))); });
(void)({ const Value t224102 = P15_93938; ({ const Value t224103[] = {listed({listed({Value(((num(e_93967) * A3_93943) - 60.0)), Value(y02_93968)}), listed({Value(((num(e_93967) * A3_93943) - 46.0)), Value(14.0), Value(((num(e_93967) * A3_93943) - 20.0)), Value(22.0)}), listed({Value((num(e_93967) * A3_93943)), Value(30.0), Value(((num(e_93967) * A3_93943) + 24.0)), Value(21.0)}), listed({Value(((num(e_93967) * A3_93943) + 50.0)), Value(14.0), Value(((num(e_93967) * A3_93943) + 62.0)), Value(y02_93968)})}), ({ const Value t224104[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93944, undefined, t224104, uint32_t(1)); })}; invoke(t224102, NM(722), SITE(140387), t224103, uint32_t(2)); }); });
(void)({ const Value t224105 = P15_93938; ({ const Value t224106[] = {listed({listed({Value((({ double t224107 = (num(e_93967) * A3_93943); (t224107 - (num(e_93967) * 34.0)); }) - 5.0)), Value((H7_93942 - 0.5))}), listed({Value((({ double t224108 = (num(e_93967) * A3_93943); (t224108 - (num(e_93967) * 34.0)); }) - 5.0)), Value((H7_93942 + 5.0))}), listed({Value(({ double t224109 = (num(e_93967) * A3_93943); (t224109 - (num(e_93967) * 34.0)); })), Value((H7_93942 + 7.4))}), listed({Value((({ double t224110 = (num(e_93967) * A3_93943); (t224110 - (num(e_93967) * 34.0)); }) + 5.0)), Value((H7_93942 + 5.0))}), listed({Value((({ double t224111 = (num(e_93967) * A3_93943); (t224111 - (num(e_93967) * 34.0)); }) + 5.0)), Value((H7_93942 - 0.5))})}), ({ const Value t224112[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93944, undefined, t224112, uint32_t(1)); })}; invoke(t224105, NM(487), SITE(140388), t224106, uint32_t(2)); }); });
{ double k_93969 = 0.0;
for (; (k_93969 < 16.0); (k_93969 = (k_93969 + 1.0))) {
(void)({ const Value t224114[] = {K2_93934, P15_93938, Value(({ double t224115 = ((num(e_93967) * A3_93943) - 54.0); (t224115 + (k_93969 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t224116 = T6_93936; ({ const Value t224117[] = {Value((50.0 + k_93969))}; invoke(t224116, NM(61), SITE(140389), t224117, uint32_t(1)); }); }))))), (truthy(Jmod(k_93969, 3.0)) ? TX(2389) : TX(2390)), ({ const Value t224118[] = {({ Value t224119 = get(i_93935, NM(516), SITE(140390)); add(t224119, Value(k_93969)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224118, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93969 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3969, undefined, t224114, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// rgbOf 126402
Value f15773(Value q2_94677) { 
return ({ const Value t226179 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226180[] = {Value(function(w15774, "", 1, {q2_94677}, 2))}; invoke(t226179, NM(16), SITE(141466), t226180, uint32_t(1)); }); });
}
// jizo 126529
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94765 = c[0]; Value q2_94766 = c[1]; Value T6_94767 = c[2]; 
Value P15_94768 = ({ const Value t226378[] = {K2_94765, T6_94767}; call(G.at11_4075, undefined, t226378, uint32_t(2)); }); Value f3_94769 = ({ const Value t226379[] = {K2_94765}; call(G.near6_3195, undefined, t226379, uint32_t(1)); }); double n3_94770 = (1.0 + double(i32((num(({ const Value t226380 = T6_94767; ({ const Value t226381[] = {Value(1.0)}; invoke(t226380, NM(61), SITE(141560), t226381, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94771 = ({ const Value t226382[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94769, undefined, t226382, uint32_t(1)); });
(void)({ const Value t226383 = T6_94767; ({ const Value t226384[] = {get(T6_94767, NM(7), SITE(141561)), get(T6_94767, NM(8), SITE(141562)), Value((n3_94770 * 0.4))}; invoke(t226383, NM(239), SITE(141563), t226384, uint32_t(3)); }); });
{ double e_94772 = 0.0;
for (; (e_94772 < n3_94770); (e_94772 = (e_94772 + 1.0))) {
{
double a2_94773 = ((e_94772 - ((n3_94770 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t226386 = P15_94768; ({ const Value t226387[] = {Value((a2_94773 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94771}; invoke(t226386, NM(488), SITE(141564), t226387, uint32_t(5)); }); });
(void)({ const Value t226388 = P15_94768; ({ const Value t226389[] = {listed({listed({Value((a2_94773 - 0.2)), Value(0.2)}), listed({Value((a2_94773 - 0.26)), Value(0.5), Value((a2_94773 - 0.15)), Value(0.72)}), listed({Value((a2_94773 + 0.15)), Value(0.72)}), listed({Value((a2_94773 + 0.26)), Value(0.5), Value((a2_94773 + 0.2)), Value(0.2)})}), st6_94771}; invoke(t226388, NM(722), SITE(141565), t226389, uint32_t(2)); }); });
(void)({ const Value t226390 = P15_94768; ({ const Value t226391[] = {Value(a2_94773), Value(0.86), Value(0.15), st6_94771}; invoke(t226390, NM(349), SITE(141566), t226391, uint32_t(4)); }); });
if (less(get(P15_94768, NM(302), SITE(141567)), Value(14.0), 1)) {
(void)({ const Value t226392 = P15_94768; ({ const Value t226393[] = {listed({listed({listed({Value((a2_94773 - 0.09)), Value(0.87)}), listed({Value((a2_94773 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94773 + 0.03)), Value(0.855)}), listed({Value((a2_94773 + 0.09)), Value(0.87)})})}), ({ const Value t226394[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94769, undefined, t226394, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94768, NM(302), SITE(141568))))))}; invoke(t226392, NM(210), SITE(141569), t226393, uint32_t(3)); }); });
}
(void)({ const Value t226395 = P15_94768; ({ const Value t226396[] = {listed({listed({Value((a2_94773 - 0.17)), Value(0.72)}), listed({Value((a2_94773 - 0.15)), Value(0.44)}), listed({Value((a2_94773 + 0.15)), Value(0.44)}), listed({Value((a2_94773 + 0.17)), Value(0.72)})}), ({ const Value t226397[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94769, undefined, t226397, uint32_t(1)); }), Value(false)}; invoke(t226395, NM(487), SITE(141570), t226396, uint32_t(3)); }); });
if (less(({ const Value t226398[] = {get(q2_94766, NM(532), SITE(141571)), Value(e_94772)}; call(G.hash_268, undefined, t226398, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t226399 = P15_94768; ({ const Value t226400[] = {listed({listed({Value((a2_94773 - 0.16)), Value(0.9)}), listed({Value((a2_94773 - 0.13)), Value(1.1), Value(a2_94773), Value(1.08)}), listed({Value((a2_94773 + 0.13)), Value(1.1), Value((a2_94773 + 0.16)), Value(0.9)})}), ({ const Value t226401[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94769, undefined, t226401, uint32_t(1)); }), null}; invoke(t226399, NM(722), SITE(141572), t226400, uint32_t(3)); }); });
}
}
} }
{
double v_94774 = ((n3_94770 * 0.36) + 0.34);
(void)({ const Value t226402 = P15_94768; ({ const Value t226403[] = {listed({listed({listed({Value(v_94774), Value(0.16)}), listed({Value((v_94774 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94774), Value(0.16)}), listed({Value((v_94774 + 0.07)), Value(0.36)})})}), ({ const Value t226404[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94769, undefined, t226404, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94768, NM(302), SITE(141573))))))}; invoke(t226402, NM(210), SITE(141574), t226403, uint32_t(3)); }); });
(void)({ const Value t226405 = P15_94768; ({ const Value t226406[] = {listed({listed({Value((v_94774 - 0.06)), Value(0.0)}), listed({Value((v_94774 - 0.05)), Value(0.18)}), listed({Value((v_94774 + 0.05)), Value(0.18)}), listed({Value((v_94774 + 0.06)), Value(0.0)})}), ({ const Value t226407[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94769, undefined, t226407, uint32_t(1)); })}; invoke(t226405, NM(487), SITE(141575), t226406, uint32_t(2)); }); });
(void)({ const Value t226408 = P15_94768; ({ const Value t226409[] = {Value((v_94774 - 0.05)), Value(0.34), Value(0.06), ({ const Value t226410[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94769, undefined, t226410, uint32_t(1)); }), Value(false)}; invoke(t226408, NM(349), SITE(141576), t226409, uint32_t(5)); }); });
(void)({ const Value t226411 = P15_94768; ({ const Value t226412[] = {Value((v_94774 + 0.07)), Value(0.38), Value(0.055), ({ const Value t226413[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94769, undefined, t226413, uint32_t(1)); }), Value(false)}; invoke(t226411, NM(349), SITE(141577), t226412, uint32_t(5)); }); });
}
if (less(({ const Value t226414 = T6_94767; ({ const Value t226415[] = {Value(2.0)}; invoke(t226414, NM(61), SITE(141578), t226415, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t226416 = P15_94768; ({ const Value t226417[] = {listed({listed({listed({Value((((-n3_94770) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94770) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94770 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94770 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t226418[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94769, undefined, t226418, uint32_t(1)); }), Value(1.6)}; invoke(t226416, NM(210), SITE(141579), t226417, uint32_t(3)); }); });
(void)({ const Value t226419 = P15_94768; ({ const Value t226420[] = {listed({listed({Value((((-n3_94770) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94770 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t226421[] = {element(G.TILE5_4024, 1.0)}; call(f3_94769, undefined, t226421, uint32_t(1)); })}; invoke(t226419, NM(487), SITE(141580), t226420, uint32_t(2)); }); });
}
}
return undefined;
}
// jogger 127083
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95175 = c[0]; Value q2_95176 = c[1]; Value T6_95177 = c[2]; 
(void)({ const Value t227676[] = {K2_95175, get(q2_95176, NM(103), SITE(142324)), get(q2_95176, NM(522), SITE(142325)), get(q2_95176, NM(532), SITE(142326)), Value(80.0), Value(2.9), Value(object()), Value(function(w15855, "", 3, {K2_95175, q2_95176}, 2))}; call(G.goes_4040, undefined, t227676, uint32_t(8)); });
return undefined;
}
// species 128504
Value w15970(const Call& c) { (void)c;     Value r4_95730 = c[0]; 
return (less(r4_95730, Value(0.56), 0) ? listed({TX(2389), Value(13.0), Value(26.0)}) : (less(r4_95730, Value(0.8), 0) ? listed({TX(2390), Value(7.0), Value(13.0)}) : (less(r4_95730, Value(0.9), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : listed({TX(2540), Value(3.0), Value(5.0)}))));
}
// function 129100
Value w16039(const Call& c) { (void)c;   Box* text2_95998 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_96054 = truthy(c.fn->held_()[1]); const Value own9_96053 = c.fn->held_()[2]; const Value n3_96056 = c.fn->held_()[3]; const Value out10_95994 = c.fn->held_()[4];  Value t3_96057 = c[0]; Value x_96058 = c[1]; Value y_96059 = c[2]; Value a2_96060 = restArgs(c, 3); 
(void)(text2_95998->v = Value(true));
if (!left_96054) {
{
(void)({ const Value t229572 = element(own9_96053, n3_96056); ({ Arr* t229573 = array(5); t229573->push(out10_95994); t229573->push(t3_96057); t229573->push(x_96058); t229573->push(y_96059); spread(t229573, a2_96060); const Value t229573r = invoke(t229572, NM(467), SITE(143442), t229573->a, uint32_t(t229573->n)); keep(t229573); t229573r; }); });
return undefined;
}
}
Value M7_96061 = ({ const Value t229574 = out10_95994; invoke(t229574, NM(471), SITE(143443), nullptr, uint32_t(0)); }); double wide4_96062 = ({ Value t229578 = get(({ const Value t229575 = out10_95994; ({ const Value t229576[] = {t3_96057}; invoke(t229575, NM(28), SITE(143444), t229576, uint32_t(1)); }); }), NM(29), SITE(143445)); Jmin(num(t229578), num(({ const Value t229577 = element(a2_96060, 0.0); !t229577.none() ? t229577 : Value(1000000000.0); }))); }); Value al_96063 = get(out10_95994, NM(31), SITE(143446)); Value cx_96064 = add(x_96058, Value((equal(al_96063, TX(11)) ? 0.0 : ((equal(al_96063, TX(9)) || equal(al_96063, TX(83))) ? ((-wide4_96062) / 2.0) : (wide4_96062 / 2.0))))); Value X_96065 = ({ double t229580 = ({ double t229579 = (num(get(M7_96061, NM(60), SITE(143447))) * num(cx_96064)); (t229579 + (num(get(M7_96061, NM(186), SITE(143448))) * num(y_96059))); }); add(Value(t229580), get(M7_96061, NM(472), SITE(143449))); });
(void)({ const Value t229581 = out10_95994; ({ const Value t229582[] = {Value((-num(get(M7_96061, NM(60), SITE(143450))))), get(M7_96061, NM(129), SITE(143451)), Value((-num(get(M7_96061, NM(186), SITE(143452))))), get(M7_96061, NM(473), SITE(143453)), Value(({ double t229583 = (2.0 * num(X_96065)); (t229583 - num(get(M7_96061, NM(472), SITE(143454)))); })), get(M7_96061, NM(116), SITE(143455))}; invoke(t229581, NM(118), SITE(143456), t229582, uint32_t(6)); }); });
(void)({ const Value t229584 = element(own9_96053, n3_96056); ({ Arr* t229585 = array(5); t229585->push(out10_95994); t229585->push(t3_96057); t229585->push(x_96058); t229585->push(y_96059); spread(t229585, a2_96060); const Value t229585r = invoke(t229584, NM(467), SITE(143457), t229585->a, uint32_t(t229585->n)); keep(t229585); t229585r; }); });
(void)({ const Value t229586 = out10_95994; ({ const Value t229587[] = {M7_96061}; invoke(t229586, NM(118), SITE(143458), t229587, uint32_t(1)); }); });
return undefined;
}
// styleOf 132175
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value w_97198 = c[0]; Value t_97199 = c[1]; 
Value id_97200 = get(get(w_97198, NM(104), SITE(144461)), NM(80), SITE(144462)); bool big4_97201 = less(get(({ const Value t231169 = w_97198; ({ const Value t231170[] = {get(t_97199, NM(103), SITE(144463))}; invoke(t231169, NM(661), SITE(144464), t231170, uint32_t(1)); }); }), NM(740), SITE(144465)), Value(0.5), 1);
return (equal(id_97200, TX(531)) ? get(G.BUILD3_4360, NM(1433), SITE(144466)) : (equal(id_97200, TX(48)) ? get(G.BUILD3_4360, NM(3407), SITE(144467)) : (equal(id_97200, TX(487)) ? get(G.BUILD3_4360, NM(2940), SITE(144468)) : (equal(id_97200, TX(527)) ? get(G.BUILD3_4360, NM(3408), SITE(144469)) : (big4_97201 ? get(G.BUILD3_4360, NM(3408), SITE(144470)) : (equal(id_97200, TX(56)) ? (less(({ const Value t231171[] = {get(w_97198, NM(516), SITE(144473)), Value(1210.0), Value(double(i32(num(get(t_97199, NM(103), SITE(144474)))) | i32(0.0)))}; call(G.hash_268, undefined, t231171, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4360, NM(3312), SITE(144471)) : get(G.BUILD3_4360, NM(3408), SITE(144472))) : (less(({ const Value t231172[] = {get(w_97198, NM(516), SITE(144477)), Value(1210.0), Value(double(i32(num(get(t_97199, NM(103), SITE(144478)))) | i32(0.0)))}; call(G.hash_268, undefined, t231172, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4360, NM(2925), SITE(144475)) : get(G.BUILD3_4360, NM(3408), SITE(144476)))))))));
}
// pole 132994
Value w16272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97270 = c[0]; Value d_97271 = c[1]; Value y02_97272 = c[2]; Value y12_97273 = c[3]; Value w_97274 = c[4]; Value c2_97275 = c[5]; 
(void)({ const Value t231256 = self; ({ const Value t231257[] = {Value((num(X_97270) - (num(w_97274) / 2.0))), add(X_97270, Value((num(w_97274) / 2.0))), y02_97272, y12_97273, d_97271, c2_97275}; invoke(t231256, NM(568), SITE(144526), t231257, uint32_t(6)); }); });
(void)({ const Value t231258 = self; ({ const Value t231259[] = {X_97270, Value((num(d_97271) - (num(w_97274) / 2.0))), add(d_97271, Value((num(w_97274) / 2.0))), y02_97272, y12_97273, ({ const Value t231260[] = {c2_97275, Value(0.8)}; call(G.dim10_4391, undefined, t231260, uint32_t(2)); })}; invoke(t231258, NM(271), SITE(144527), t231259, uint32_t(6)); }); });
return undefined;
}
// speakers 133219
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97450 = c[0]; Value d_97451 = c[1]; Value t231635 = c[2]; if (t231635.undef()) t231635 = Value(3.0); Value n3_97452 = t231635; 
(void)({ const Value t231636 = self; ({ const Value t231637[] = {X_97450, d_97451}; invoke(t231636, NM(81), SITE(144730), t231637, uint32_t(2)); }); });
{ double i_97453 = 0.0;
for (; less(Value(i_97453), n3_97452, 0); (i_97453 = (i_97453 + 1.0))) {
{
double y_97454 = (i_97453 * 1.02);
(void)({ const Value t231639 = self; ({ const Value t231640[] = {X_97450, add(X_97450, Value(1.2)), d_97451, add(d_97451, Value(0.9)), Value(y_97454), Value((y_97454 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t231639, NM(488), SITE(144731), t231640, uint32_t(7)); }); });
(void)({ const Value t231641 = self; ({ const Value t231642[] = {add(X_97450, Value(0.6)), Value((y_97454 + 0.4)), Value(0.34), Value((num(d_97451) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t231641, NM(349), SITE(144732), t231642, uint32_t(5)); }); });
(void)({ const Value t231643 = self; ({ const Value t231644[] = {add(X_97450, Value(0.6)), Value((y_97454 + 0.82)), Value(0.11), Value((num(d_97451) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t231643, NM(349), SITE(144733), t231644, uint32_t(5)); }); });
}
} }
return undefined;
}
// free4 134315
bool f16394(Value a2_98163, Value b_98164, Value g_98156) { 
return !(less(a2_98163, add(element(g_98156, 1.0), Value(0.8)), 0) && less(b_98164, Value((num(element(g_98156, 0.0)) - 0.6)), 1));
}
// function 134398
Value w16400(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value SHEET4_98152 = c.fn->held_()[1];  Value q2_98191 = c[0]; 
return ({ const Value t233580 = K2_98144; ({ const Value t233581[] = {q2_98191, Value(3.1), element(SHEET4_98152, 3.0)}; invoke(t233580, NM(1679), SITE(145631), t233581, uint32_t(3)); }); });
}
// function 134438
Value w16409(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98144 = c.fn->held_()[0];  Value a2_98206 = c[0]; 
(void)({ const Value t233645 = K2_98144; ({ const Value t233646[] = {add(a2_98206, Value(4.0)), Value(3.8), ({ const Value t233647 = K2_98144; ({ const Value t233648[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233647, NM(1137), SITE(145662), t233648, uint32_t(1)); }); })}; invoke(t233645, NM(2963), SITE(145663), t233646, uint32_t(3)); }); });
(void)({ const Value t233649 = K2_98144; ({ const Value t233650[] = {Value((num(a2_98206) - 0.1)), add(a2_98206, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4392, NM(53), SITE(145664))}; invoke(t233649, NM(488), SITE(145665), t233650, uint32_t(7)); }); });
(void)({ const Value t233651 = K2_98144; ({ const Value t233652[] = {listed({add(a2_98206, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t233651, NM(1564), SITE(145666), t233652, uint32_t(3)); }); });
{ double i_98207 = 0.0;
for (; (i_98207 < 5.0); (i_98207 = (i_98207 + 1.0))) {
(void)({ const Value t233654 = K2_98144; ({ const Value t233655[] = {({ Value t233656 = add(a2_98206, Value(0.3)); add(t233656, Value((i_98207 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t233654, NM(1785), SITE(145667), t233655, uint32_t(4)); }); });
} }
(void)({ const Value t233657 = K2_98144; ({ const Value t233658[] = {add(a2_98206, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t233657, NM(1785), SITE(145668), t233658, uint32_t(4)); }); });
return undefined;
}
// box 135540
Value w16451(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_98391 = c.fn->held_()[0]; const Value a2_98394 = c.fn->held_()[1]; const Value sc_98390 = c.fn->held_()[2]; const Value out10_98393 = c.fn->held_()[3]; const Value at19_98392 = c.fn->held_()[4];  Value s0_98416 = c[0]; Value s1_98417 = c[1]; Value o0_98418 = c[2]; Value o1_98419 = c[3]; Value y02_98420 = c[4]; Value y12_98421 = c[5]; Value c2_98422 = c[6]; Value t234093 = c[7]; if (t234093.undef()) t234093 = Value(3.0); Value k_98423 = t234093; Value t234094 = c[8]; if (t234094.undef()) t234094 = Value(0.0); Value lamps4_98424 = t234094; 
(void)({ const Value t234095 = L5_98391; ({ const Value t234096[] = {f16447(s0_98416, o0_98418, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o1_98419, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o1_98419, y12_98421, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o0_98418, y12_98421, sc_98390, out10_98393, at19_98392), f16449(c2_98422, 0.86, k_98423), k_98423}; invoke(t234095, NM(767), SITE(145952), t234096, uint32_t(6)); }); });
(void)({ const Value t234097 = L5_98391; ({ const Value t234098[] = {f16447(s1_98417, o1_98419, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o0_98418, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o0_98418, y12_98421, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o1_98419, y12_98421, sc_98390, out10_98393, at19_98392), f16449(c2_98422, 0.7, k_98423), k_98423}; invoke(t234097, NM(767), SITE(145953), t234098, uint32_t(6)); }); });
(void)({ const Value t234099 = L5_98391; ({ const Value t234100[] = {f16447(s1_98417, o0_98418, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o0_98418, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o0_98418, y12_98421, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o0_98418, y12_98421, sc_98390, out10_98393, at19_98392), f16449(c2_98422, 0.76, k_98423), k_98423}; invoke(t234099, NM(767), SITE(145954), t234100, uint32_t(6)); }); });
if (less(y12_98421, Value(0.5), 1)) {
(void)({ const Value t234101 = L5_98391; ({ const Value t234102[] = {f16447(s0_98416, o1_98419, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o1_98419, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o1_98419, y12_98421, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o1_98419, y12_98421, sc_98390, out10_98393, at19_98392), f16449(c2_98422, 0.92, k_98423), k_98423}; invoke(t234101, NM(767), SITE(145955), t234102, uint32_t(6)); }); });
}
(void)({ const Value t234103 = L5_98391; ({ const Value t234104[] = {f16447(s0_98416, o0_98418, y12_98421, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o1_98419, y12_98421, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o1_98419, y12_98421, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o0_98418, y12_98421, sc_98390, out10_98393, at19_98392), f16449(c2_98422, 1.05, k_98423), k_98423}; invoke(t234103, NM(767), SITE(145956), t234104, uint32_t(6)); }); });
if (truthy(({ const bool t234105 = less(y02_98420, Value(1.0), 1); !t234105 ? Value(t234105) : lamps4_98424; }))) {
{
double x_98425 = ((num(s1_98417) - num(s0_98416)) / 2.0);
(void)({ const Value t234106[] = {made(SHAPE(2277), {a2_98394}), L5_98391, add(s0_98416, Value(x_98425)), listed({listed({Value(x_98425), o0_98418}), listed({Value(x_98425), o1_98419}), listed({Value((-x_98425)), o1_98419}), listed({Value((-x_98425)), o0_98418})}), Value(function(w16452, "", 0, {y02_98420}, 2)), c2_98422, listed({Value((-x_98425)), Value(x_98425), o0_98418, o1_98419}), lamps4_98424}; call(G.soffit_4300, undefined, t234106, uint32_t(8)); });
}
} else {
if (less(y02_98420, Value(1.0), 1)) {
(void)({ const Value t234107 = L5_98391; ({ const Value t234108[] = {f16447(s1_98417, o0_98418, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s1_98417, o1_98419, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o1_98419, y02_98420, sc_98390, out10_98393, at19_98392), f16447(s0_98416, o0_98418, y02_98420, sc_98390, out10_98393, at19_98392), f16449(c2_98422, (equal(k_98423, Value(3.0)) ? 0.95 : 0.55), k_98423), (equal(k_98423, Value(3.0)) ? Value(G.CEIL_4299) : k_98423)}; invoke(t234107, NM(767), SITE(145957), t234108, uint32_t(6)); }); });
}
}
return undefined;
}
// function 135548
Value w16452(const Call& c) { (void)c;   const Value y02_98420 = c.fn->held_()[0];   
return y02_98420;
}
// q2 136361
Value w16542(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98843 = c.fn->held_()[0];  Value p_98849 = c[0]; Value k_98850 = c[1]; 
return ({ const Value t234878 = get(self, NM(211), SITE(146555)); ({ const Value t234879[] = {element(p_98849, 0.0), element(p_98849, 1.0), element(p_98849, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98843, 0.0)) / 255.0)), Value((num(element(col_98843, 1.0)) / 255.0)), Value((num(element(col_98843, 2.0)) / 255.0)), k_98850}; invoke(t234878, NM(2), SITE(146556), t234879, uint32_t(9)); }); });
}
// molten 136866
Value w16678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99557 = c[0]; Value h4_99558 = c[1]; Value Q6_99559 = c[2]; Value l_99560 = c[3]; const Value t235902 = c[4]; needObject(t235902); Value z_99561 = get(t235902, NM(522), SITE(147075)); 
const Value t235903 = k_99557; needObject(t235903); Value F6_99562 = get(t235903, NM(514), SITE(147076)); Value pt_99563 = get(t235903, NM(3444), SITE(147077)); Value band7_99564 = get(t235903, NM(417), SITE(147078)); Value o_99565 = Value(function(w16679, "o", 1, {Q6_99559, z_99561, self}, 2)); Value m3_99566 = ({ const Value t235904 = l_99560; ({ const Value t235905[] = {Value(function(w16680, "", 1, {h4_99558}, 2))}; invoke(t235904, NM(70), SITE(147079), t235905, uint32_t(1)); }); });
if (less(lengthOf(m3_99566, SITE(147080)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235906[] = {m3_99566, Value(function(w16681, "", 1, {o_99565}, 2)), Value(0.1), Value(function(w16682, "", 1, {o_99565}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99564, undefined, t235906, uint32_t(7)); });
(void)({ const Value t235907[] = {m3_99566, Value(function(w16683, "", 1, {o_99565}, 2)), Value(0.16), Value(function(w16684, "", 1, {o_99565}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99564, undefined, t235907, uint32_t(7)); });
for (Walk t235908(listed({Value((-3.6)), Value(3.6)})); t235908.next();) { Value e_99573 = t235908.now();
{
(void)({ const Value t235909[] = {m3_99566, Value(function(w16685, "", 1, {o_99565, e_99573}, 2)), Value((-0.3)), Value(function(w16686, "", 1, {o_99565, e_99573}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3449), SITE(147081))}; call(band7_99564, undefined, t235909, uint32_t(7)); });
(void)({ const Value t235910[] = {m3_99566, Value(function(w16687, "", 1, {o_99565, e_99573}, 2)), Value(0.9), Value(function(w16688, "", 1, {o_99565, e_99573}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3449), SITE(147082))}; call(band7_99564, undefined, t235910, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(147083)))) {
{ double i_99578 = 0.0;
for (; ({ double t235912 = (i_99578 + 1.0); less(Value(t235912), lengthOf(m3_99566, SITE(147084)), 0); }); (i_99578 = (i_99578 + 1.0))) {
{
Value f3_99579 = ({ const Value t235913[] = {element(m3_99566, i_99578)}; call(F6_99562, undefined, t235913, uint32_t(1)); }); Value g_99580 = ({ const Value t235914[] = {element(m3_99566, (i_99578 + 1.0))}; call(F6_99562, undefined, t235914, uint32_t(1)); });
(void)({ const Value t235915 = self; ({ const Value t235916[] = {({ const Value t235917[] = {f3_99579, ({ const Value t235918[] = {f3_99579}; call(o_99565, undefined, t235918, uint32_t(1)); }), Value(0.0)}; call(pt_99563, undefined, t235917, uint32_t(3)); }), ({ const Value t235919[] = {g_99580, ({ const Value t235920[] = {g_99580}; call(o_99565, undefined, t235920, uint32_t(1)); }), Value(0.0)}; call(pt_99563, undefined, t235919, uint32_t(3)); }), ({ const Value t235921[] = {g_99580, ({ const Value t235922[] = {g_99580}; call(o_99565, undefined, t235922, uint32_t(1)); }), Value(26.0)}; call(pt_99563, undefined, t235921, uint32_t(3)); }), ({ const Value t235923[] = {f3_99579, ({ const Value t235924[] = {f3_99579}; call(o_99565, undefined, t235924, uint32_t(1)); }), Value(26.0)}; call(pt_99563, undefined, t235923, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235915, NM(1067), SITE(147085), t235916, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// avenue 136889
Value w16691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// here3 137344
bool f16771(Value s2_100020, double a2_99990, double b_99991) { 
return (less(s2_100020, Value(a2_99990), 3) && less(s2_100020, Value(b_99991), 0));
}
// function 137347
Value w16772(const Call& c) { (void)c;      
return Value((-8.2));
}
// go 138965
Value w16855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236927 = 3.4; set(self, NM(103), Value(t236927), SITE(147990)); t236927; });
(void)({ const double t236928 = 1.5; set(self, NM(171), Value(t236928), SITE(147991)); t236928; });
(void)({ const double t236929 = 0.0; set(self, NM(174), Value(t236929), SITE(147992)); t236929; });
(void)({ const Value t236930 = null; set(self, NM(892), t236930, SITE(147993)); t236930; });
(void)({ const double t236931 = 0.0; set(self, NM(220), Value(t236931), SITE(147994)); t236931; });
return undefined;
}
// function 142031
Value w17065(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101117 = c.fn->held_()[0]; Box* j_101295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_101183 = c.fn->held_()[2];  Value v_101328 = c[0]; 
return Value((num(v_101328) * (0.93 + (0.13 * num(({ const Value t239478[] = {get(w_101117, NM(516), SITE(150018)), Value(84.0), j_101295->v, add(side8_101183, Value(1.0))}; call(G.hash_268, undefined, t239478, uint32_t(4)); }))))));
}
// function 142074
Value w17070(const Call& c) { (void)c;   const Value sh4_101354 = c.fn->held_()[0];  Value v_101357 = c[0]; 
return Value((num(v_101357) * num(sh4_101354)));
}
// seaOf 142309
Value w17119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101509 = c[0]; 
Value W9_101510 = get(get(get(self, NM(4), SITE(150294)), NM(104), SITE(150295)), NM(561), SITE(150296)); const Value t239744 = listOf(({ const Value t239742 = get(self, NM(4), SITE(150297)); ({ const Value t239743[] = {s2_101509}; invoke(t239742, NM(658), SITE(150298), t239743, uint32_t(1)); }); })); Value a2_101511 = element(t239744, 0.0); Value b_101512 = element(t239744, 1.0); Value G23_101513 = get(get(self, NM(104), SITE(150299)), NM(619), SITE(150300)); Value own9_101514 = ({ const Value t239751 = ({ Value t239746; t239746 = ({ const Value t239747 = get(element(G23_101513, a2_101511), NM(676), SITE(150301)); if (t239747.none()) goto L239745; get(t239747, NM(168), SITE(150302)); }); L239745: t239746; }); truthy(t239751) ? t239751 : ({ Value t239749; t239749 = ({ const Value t239750 = get(element(G23_101513, b_101512), NM(676), SITE(150303)); if (t239750.none()) goto L239748; get(t239750, NM(168), SITE(150304)); }); L239748: t239749; }); });
if (truthy(own9_101514)) {
return own9_101514;
}
return (truthy(W9_101510) ? ({ const Value t239754 = ({ const Value t239753 = ({ const Value t239752 = element(W9_101510, a2_101511); truthy(t239752) ? t239752 : element(W9_101510, b_101512); }); truthy(t239753) ? t239753 : element(W9_101510, TX(2)); }); truthy(t239754) ? t239754 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t239755 = get(element(G23_101513, a2_101511), NM(676), SITE(150305)); truthy(t239755) ? t239755 : get(element(G23_101513, b_101512), NM(676), SITE(150306)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 142659
Value w17189(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101931 = c.fn->held_()[0]; const Value S110_101932 = c.fn->held_()[1]; const Value side8_101939 = c.fn->held_()[2]; const Value sd_101937 = c.fn->held_()[3]; const Value tun_101933 = c.fn->held_()[4]; const Value out10_101930 = c.fn->held_()[5]; const bool jp_101938 = truthy(c.fn->held_()[6]); const Value w_101935 = c.fn->held_()[7]; const Value st6_101936 = c.fn->held_()[8]; const Value all6_101934 = c.fn->held_()[9];  Value z0_101940 = c[0]; Value e_101941 = c[1]; 
double G23_101942 = (9.0 + (num(e_101941) * 1.5));
{ double i_101943 = std::ceil((num(S03_101931) / G23_101942));
for (; less(Value((i_101943 * G23_101942)), S110_101932, 0); (i_101943 = (i_101943 + 1.0))) {
{
Value j_101944 = ({ Value t240496 = add(Value((i_101943 * 9.0)), e_101941); add(t240496, Value((less(side8_101939, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101945 = ({ double t240499 = (num(S110_101932) - 0.01); Jmin(t240499, (({ double t240498 = i_101943; (t240498 + (0.8 * num(({ const Value t240497[] = {sd_101937, Value(86.0), j_101944}; call(G.hash_268, undefined, t240497, uint32_t(3)); })))); }) * G23_101942)); });
if (truthy(({ const Value t240503 = ({ const Value t240500 = tun_101933; ({ const Value t240501[] = {Value(function(w17190, "", 1, {Value(X_101945)}, 2))}; invoke(t240500, NM(73), SITE(150900), t240501, uint32_t(1)); }); }); truthy(t240503) ? t240503 : Value(less(({ const Value t240502 = get(out10_101930, NM(1810), SITE(150901)); truthy(t240502) ? t240502 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101946 = (num(z0_101940) * (1.0 + (0.12 * num(({ const Value t240504[] = {sd_101937, Value(87.0), j_101944}; call(G.hash_268, undefined, t240504, uint32_t(3)); }))))); Value p_101947 = ({ const Value t240505 = self; ({ const Value t240506[] = {Value(X_101945), out10_101930}; invoke(t240505, NM(178), SITE(150902), t240506, uint32_t(2)); }); }); double lat2_101948 = (less(side8_101939, Value(0.0), 0) ? (30.0 - z_101946) : (num(add(get(p_101947, NM(774), SITE(150903)), Value(z_101946))) - 47.5)); Value h4_101949 = ({ const Value t240507 = self; ({ const Value t240508[] = {p_101947, side8_101939, Value(std::fabs(lat2_101948)), Value(X_101945)}; invoke(t240507, NM(1812), SITE(150904), t240508, uint32_t(4)); }); });
if (((((equal(h4_101949, null) || ((jp_101938 ? f4057(self, Value(X_101945), Value(z_101946), h4_101949, side8_101939) : ({ Value t240513 = ({ const Value t240509 = self; ({ const Value t240510[] = {Value(X_101945), Value(z_101946), h4_101949, side8_101939}; invoke(t240509, NM(1118), SITE(150905), t240510, uint32_t(4)); }); }); (num(t240513) * num((less(side8_101939, Value(0.0), 0) ? ({ const Value t240511 = get(self, NM(104), SITE(150906)); ({ const Value t240512[] = {Value(X_101945), Value(z_101946)}; invoke(t240511, NM(137), SITE(150907), t240512, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101938 && less(({ const Value t240514 = get(self, NM(104), SITE(150908)); ({ const Value t240515[] = {Value(X_101945), Value(z_101946), side8_101939}; invoke(t240514, NM(531), SITE(150909), t240515, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101946 < 132.0) && less(f814(w_101935, Value(X_101945), side8_101939), Value((z_101946 - 50.0)), 0))) || (less(side8_101939, Value(0.0), 0) && !equal(({ const Value t240516 = self; ({ const Value t240517[] = {Value(X_101945), Value(z_101946), h4_101949}; invoke(t240516, NM(777), SITE(150910), t240517, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101950 = ({ const Value t240518[] = {Value(z_101946)}; call(G.rowOf2_4189, undefined, t240518, uint32_t(1)); }); double x__101951 = (X_101945 + (less(side8_101939, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101952 = less(({ Value t240523 = ({ Value t240521 = ({ const Value t240519[] = {sd_101937, add(Value(3585.0), n3_101950), Value((x__101951 / 130.0))}; call(G.noise_269, undefined, t240519, uint32_t(3)); }); add(t240521, Value((0.3 * num(({ const Value t240520[] = {sd_101937, add(Value(3586.0), n3_101950), Value((x__101951 / 40.0))}; call(G.noise_269, undefined, t240520, uint32_t(3)); }))))); }); add(t240523, Value((0.4 * (num(({ const Value t240522[] = {sd_101937, Value(88.0), j_101944}; call(G.hash_268, undefined, t240522, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101953 = ({ const Value t240524[] = {sd_101937, Value(89.0), j_101944}; call(G.hash_268, undefined, t240524, uint32_t(3)); }); Value wild3_101954 = (jp_101938 ? null : ({ const Value t240525 = self; ({ const Value t240526[] = {Value(X_101945), Value(z_101946), h4_101949, k_101953, ({ const Value t240527[] = {sd_101937, Value(88.0), j_101944}; call(G.hash_268, undefined, t240527, uint32_t(3)); })}; invoke(t240525, NM(226), SITE(150911), t240526, uint32_t(5)); }); }));
if ((!jp_101938 && !truthy(wild3_101954))) {
continue;
}
Value q2_101955 = ({ const Value t240528 = st6_101936; ({ const Value t240529[] = {(truthy(wild3_101954) ? element(wild3_101954, 0.0) : (leafy_101952 ? (less(k_101953, Value(0.7), 0) ? TX(2390) : TX(2446)) : TX(2389))), Value(std::floor((num(k_101953) * 4.0))), Value(double(i32(i_101943) & i32(1.0))), ({ Value t240531 = (less(get(self, NM(559), SITE(150912)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240531, ({ const Value t240530 = get(st6_101936, NM(1468), SITE(150913)); truthy(t240530) ? t240530 : TX(2); })); })}; invoke(t240528, NM(500), SITE(150914), t240529, uint32_t(4)); }); }); double T6_101956 = ({ Value t240533 = (truthy(wild3_101954) ? ({ const Value t240532[] = {element(wild3_101954, 1.0), element(wild3_101954, 2.0), Value((0.3 + (0.7 * num(k_101953))))}; call(G.mix3_265, undefined, t240532, uint32_t(3)); }) : Value((leafy_101952 ? (11.0 + (6.0 * num(k_101953))) : (17.0 + (9.0 * num(k_101953)))))); (num(t240533) * (1.0 + (0.05 * num(e_101941)))); }); double half6_101957 = ((T6_101956 * 0.5) / num(get(q2_101955, NM(111), SITE(150915)))); Value lb_101958 = ({ const Value t240534[] = {p_101947, Value(lat2_101948)}; call(G.lay3_4171, undefined, t240534, uint32_t(2)); }); Value x_101959 = ({ Value t240535 = get(p_101947, NM(7), SITE(150916)); add(t240535, element(lb_101958, 0.0)); }); Value zq_101960 = ({ Value t240536 = get(p_101947, NM(522), SITE(150917)); add(t240536, element(lb_101958, 1.0)); }); double y02_101961 = (({ double t240537 = (num(h4_101949) - num(get(out10_101930, NM(8), SITE(150918)))); (t240537 - ((T6_101956 * 0.06) / num(get(q2_101955, NM(111), SITE(150919))))); }) - 0.3); double y12_101962 = (y02_101961 + (T6_101956 / num(get(q2_101955, NM(111), SITE(150920))))); Value a2_101963 = listed({Value((num(x_101959) - (num(get(p_101947, NM(186), SITE(150921))) * half6_101957))), Value(y02_101961), Value((num(zq_101960) - (num(get(p_101947, NM(126), SITE(150922))) * half6_101957)))}); Value b_101964 = listed({add(x_101959, Value((num(get(p_101947, NM(186), SITE(150923))) * half6_101957))), Value(y02_101961), add(zq_101960, Value((num(get(p_101947, NM(126), SITE(150924))) * half6_101957)))}); Value u0_101965 = add(get(q2_101955, NM(125), SITE(150925)), Value(0.001)); Value u1_101966 = add(get(q2_101955, NM(125), SITE(150926)), Value(0.124)); Value v0_101967 = add(get(q2_101955, NM(296), SITE(150927)), Value(0.124)); Value v1_101968 = add(get(q2_101955, NM(296), SITE(150928)), Value(0.001));
(void)({ const Value t240539 = add(({ const Value t240538 = get(out10_101930, NM(1810), SITE(150929)); truthy(t240538) ? t240538 : Value(0.0); }), Value(1.0)); set(out10_101930, NM(1810), t240539, SITE(150930)); t240539; });
(void)({ const Value t240540 = all6_101934; ({ const Value t240541[] = {listed({Value(X_101945), ({ Arr* t240542 = array(24); spread(t240542, a2_101963); t240542->push(u0_101965); t240542->push(v0_101967); spread(t240542, b_101964); t240542->push(u1_101966); t240542->push(v0_101967); t240542->push(element(b_101964, 0.0)); t240542->push(Value(y12_101962)); t240542->push(element(b_101964, 2.0)); t240542->push(u1_101966); t240542->push(v1_101968); spread(t240542, a2_101963); t240542->push(u0_101965); t240542->push(v0_101967); t240542->push(element(b_101964, 0.0)); t240542->push(Value(y12_101962)); t240542->push(element(b_101964, 2.0)); t240542->push(u1_101966); t240542->push(v1_101968); t240542->push(element(a2_101963, 0.0)); t240542->push(Value(y12_101962)); t240542->push(element(a2_101963, 2.0)); t240542->push(u0_101965); t240542->push(v1_101968); Value{t240542}; })})}; invoke(t240540, NM(2), SITE(150931), t240541, uint32_t(1)); }); });
}
} }
return undefined;
}
// at19 143135
Value w17242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_102262 = num(c.fn->held_()[0]); const Value i_102259 = c.fn->held_()[1]; const Value c2_102261 = c.fn->held_()[2]; const Value out10_102260 = c.fn->held_()[3]; const bool wet7_102264 = truthy(c.fn->held_()[4]);  Value e_102269 = c[0]; 
double u_102270 = (num(e_102269) / n3_102262); double X_102271 = ({ Value t241412 = get(i_102259, NM(481), SITE(152009)); (num(t241412) - ({ Value t241411 = get(i_102259, NM(271), SITE(152010)); (num(t241411) * num(({ const Value t241410[] = {get(c2_102261, NM(321), SITE(152011)), get(c2_102261, NM(322), SITE(152012)), Value(u_102270)}; call(G.mix3_265, undefined, t241410, uint32_t(3)); }))); })); }); Value p_102272 = ({ const Value t241413 = self; ({ const Value t241414[] = {Value(X_102271), out10_102260}; invoke(t241413, NM(178), SITE(152013), t241414, uint32_t(2)); }); }); Value edge8_102273 = (less(get(i_102259, NM(271), SITE(152016)), Value(0.0), 0) ? get(p_102272, NM(768), SITE(152014)) : get(p_102272, NM(774), SITE(152015))); double lat2_102274 = ({ Value t241416 = get(i_102259, NM(271), SITE(152017)); (num(t241416) * ({ double t241415 = std::fabs(num(get(i_102259, NM(651), SITE(152018)))); Jmax(t241415, num(add(edge8_102273, Value(12.0)))); })); }); Value o_102275 = ({ const Value t241417[] = {p_102272, Value(lat2_102274)}; call(G.lay3_4171, undefined, t241417, uint32_t(2)); }); Value h4_102276 = (wet7_102264 ? Value(1000000000.0) : ({ const Value t241418 = self; ({ const Value t241419[] = {p_102272, get(i_102259, NM(271), SITE(152019)), Value(std::fabs(lat2_102274)), Value(X_102271)}; invoke(t241418, NM(775), SITE(152020), t241419, uint32_t(4)); }); }));
return made(SHAPE(2350), {({ Value t241420 = get(p_102272, NM(7), SITE(152021)); add(t241420, element(o_102275, 0.0)); }), ({ Value t241421 = get(p_102272, NM(522), SITE(152022)); add(t241421, element(o_102275, 1.0)); }), Value(u_102270), Value(Jmax((-40.0), Jmin(0.0, ({ double t241423 = ({ double t241422 = (num(h4_102276) - 0.6); (t241422 - num(get(i_102259, NM(191), SITE(152023)))); }); (t241423 - num(get(c2_102261, NM(368), SITE(152024)))); }))))});
}
// at19 143351
Value f17275(Value o3_102610, Value y_102611, Value p_102603, Value out10_102561) { Globals& G = *now_; 
Value v_102612 = ({ const Value t241890[] = {p_102603, o3_102610}; call(G.lay3_4171, undefined, t241890, uint32_t(2)); });
return listed({({ Value t241891 = get(p_102603, NM(7), SITE(152454)); add(t241891, element(v_102612, 0.0)); }), add(Value(({ Value t241892 = get(p_102603, NM(552), SITE(152455)); (num(t241892) - num(get(out10_102561, NM(8), SITE(152456)))); })), y_102611), ({ Value t241893 = get(p_102603, NM(522), SITE(152457)); add(t241893, element(v_102612, 1.0)); })});
}
// function 145468
Value w17404(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103146 = c.fn->held_()[0]; Box* u_103153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_103147 = c.fn->held_()[2]; const Value n3_103149 = c.fn->held_()[3];  Value p_103155 = c[0]; Value i_103156 = c[1]; 
Value d_103157 = ({ const Value t243276[] = {({ const Value t243277[] = {element(l_103146, ({ double t243278 = (num(lengthOf(l_103146, SITE(153742))) - 1.0); Jmin(t243278, num(add(i_103156, Value(1.0)))); })), element(l_103146, Jmax(0.0, (num(i_103156) - 1.0)))}; call(G.sub2_4771, undefined, t243277, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243276, uint32_t(1)); });
(void)(u_103153->v = ({ const Value t243279[] = {(truthy(u_103153->v) ? ({ const Value t243280[] = {u_103153->v, ({ const Value t243281 = d_103157; ({ const Value t243282[] = {Value(function(w17405, "", 1, {Value(reinterpret_cast<uint64_t>(u_103153), 0), d_103157}, 2))}; invoke(t243281, NM(16), SITE(153743), t243282, uint32_t(1)); }); })}; call(G.sub2_4771, undefined, t243280, uint32_t(2)); }) : ((std::fabs(num(element(d_103157, 1.0))) < 0.8) ? ({ const Value t243283[] = {d_103157, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4773, undefined, t243283, uint32_t(2)); }) : ({ const Value t243284[] = {d_103157, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4773, undefined, t243284, uint32_t(2)); })))}; call(G.unit3_4774, undefined, t243279, uint32_t(1)); }));
Value w_103158 = ({ const Value t243285[] = {d_103157, u_103153->v}; call(G.cross5_4773, undefined, t243285, uint32_t(2)); }); Value q2_103159 = (truthy(({ const Value t243286 = global(NM(122), SITE(153744)); ({ const Value t243287[] = {r4_103147}; invoke(t243286, NM(773), SITE(153745), t243287, uint32_t(1)); }); })) ? element(r4_103147, i_103156) : r4_103147);
return made(SHAPE(2366), {p_103155, d_103157, q2_103159, ({ const Value t243288 = global(NM(122), SITE(153746)); ({ const Value t243289[] = {made(SHAPE(6), {n3_103149}), Value(function(w17406, "", 2, {n3_103149, Value(reinterpret_cast<uint64_t>(u_103153), 0), w_103158}, 2))}; invoke(t243288, NM(123), SITE(153747), t243289, uint32_t(2)); }); })});
}
// rounded 145489
Value w17411(const Call& c) { (void)c;     Value w_103179 = c[0]; Value y02_103180 = c[1]; Value y12_103181 = c[2]; Value z_103182 = c[3]; Value t243296 = c[4]; if (t243296.undef()) t243296 = Value(0.3); Value r4_103183 = t243296; 
return listed({listed({Value((-num(w_103179))), y02_103180, z_103182}), listed({w_103179, y02_103180, z_103182}), listed({w_103179, Value((num(y12_103181) - ((num(y12_103181) - num(y02_103180)) * num(r4_103183)))), z_103182}), listed({Value((num(w_103179) * (1.0 - (num(r4_103183) * 0.6)))), y12_103181, z_103182}), listed({Value(({ double t243297 = (-num(w_103179)); (t243297 * (1.0 - (num(r4_103183) * 0.6))); })), y12_103181, z_103182}), listed({Value((-num(w_103179))), Value((num(y12_103181) - ((num(y12_103181) - num(y02_103180)) * num(r4_103183)))), z_103182})});
}
// warbird 145498
Value w17415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103194 = c[0]; const Value t243315 = c[1]; needObject(t243315); Value top3_103195 = get(t243315, NM(13), SITE(153757)); Value tail4_103196 = c[2]; 
Value z0_103197 = ({ const Value t243316[] = {Value(2.32), tail4_103196}; call(G.at13_4777, undefined, t243316, uint32_t(2)); }); Value z1_103198 = ({ const Value t243317[] = {Value(3.86), tail4_103196}; call(G.at13_4777, undefined, t243317, uint32_t(2)); }); double n3_103199 = 8.0; Value edge8_103200 = ({ const Value t243318 = global(NM(122), SITE(153758)); ({ const Value t243319[] = {made(SHAPE(6), {Value((n3_103199 + 1.0))}), Value(function(w17416, "", 2, {z0_103197, z1_103198, Value(n3_103199)}, 2))}; invoke(t243318, NM(123), SITE(153759), t243319, uint32_t(2)); }); });
(void)({ const Value t243320 = s2_103194; ({ const Value t243321[] = {({ const Value t243322 = edge8_103200; ({ const Value t243323[] = {Value(function(w17417, "", 1, {top3_103195}, 2))}; invoke(t243322, NM(16), SITE(153760), t243323, uint32_t(1)); }); }), TX(281)}; invoke(t243320, NM(3567), SITE(153761), t243321, uint32_t(2)); }); });
for (Walk t243324(listed({Value((-1.0)), Value(1.0)})); t243324.next();) { Value d_103204 = t243324.now();
{
double C7_103205 = std::cos((M_PI / 6.0)); double S44_103206 = std::sin((M_PI / 6.0));
Value a2_103209 = ({ const Value t243325[] = {Value(2.38), tail4_103196}; call(G.at13_4777, undefined, t243325, uint32_t(2)); }); Value b_103210 = ({ const Value t243326[] = {Value(3.81), tail4_103196}; call(G.at13_4777, undefined, t243326, uint32_t(2)); });
(void)({ const Value t243327 = s2_103194; ({ const Value t243328[] = {listed({f17419(a2_103209, 0.86, d_103204, C7_103205, S44_103206), f17419(add(a2_103209, Value(5.0)), 1.0, d_103204, C7_103205, S44_103206), f17419(Value((num(b_103210) - 5.0)), 1.0, d_103204, C7_103205, S44_103206), f17419(b_103210, 0.86, d_103204, C7_103205, S44_103206)}), TX(13929)}; invoke(t243327, NM(3567), SITE(153762), t243328, uint32_t(2)); }); });
{ double i_103218 = 0.0;
for (; (i_103218 < 9.0); (i_103218 = (i_103218 + 1.0))) {
for (Walk t243330(listed({Value((-1.0)), Value(1.0)})); t243330.next();) { Value e_103219 = t243330.now();
{
Value p_103220 = ({ double t243332 = (num(e_103219) * 10.4); f17418(t243332, Value(1.2), ({ Value t243331 = add(a2_103209, Value(6.0)); add(t243331, Value((i_103218 * 16.3))); }), d_103204, C7_103205, S44_103206); }); Value q2_103221 = ({ double t243334 = (num(e_103219) * 12.0); f17418(t243334, Value(1.2), ({ Value t243333 = add(a2_103209, Value(6.0)); add(t243333, Value((i_103218 * 16.3))); }), d_103204, C7_103205, S44_103206); });
(void)({ const Value t243335 = s2_103194; ({ const Value t243336[] = {listed({p_103220, q2_103221}), Value(1.0), TX(152), made(SHAPE(1117), {Value(6.0)})}; invoke(t243335, NM(961), SITE(153763), t243336, uint32_t(4)); }); });
}
}
} }
{ double i_103222 = 0.0;
for (; (i_103222 < 6.0); (i_103222 = (i_103222 + 1.0))) {
{
Value z_103223 = ({ const Value t243338[] = {Value((2.52 + (i_103222 * 0.228))), tail4_103196}; call(G.at13_4777, undefined, t243338, uint32_t(2)); });
(void)({ const Value t243339 = s2_103194; ({ const Value t243340[] = {listed({listed({Value((num(d_103204) * 33.0)), Value(88.0), add(z_103223, Value(6.0))}), listed({Value((num(d_103204) * 41.0)), Value(92.5), add(z_103223, Value(4.0))}), listed({Value((num(d_103204) * 46.0)), Value(98.0), Value((num(z_103223) - 1.5))}), listed({Value((num(d_103204) * 48.5)), Value(102.0), Value((num(z_103223) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3034), made(SHAPE(2367), {TX(281)})}; invoke(t243339, NM(961), SITE(153764), t243340, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t243341 = s2_103194; ({ const Value t243342[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t243343[] = {Value(2.42), tail4_103196}; call(G.at13_4777, undefined, t243343, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t243344[] = {Value(3.76), tail4_103196}; call(G.at13_4777, undefined, t243344, uint32_t(2)); })})}), Value(6.5), TX(568), made(SHAPE(1117), {Value(10.0)})}; invoke(t243341, NM(961), SITE(153765), t243342, uint32_t(4)); }); });
{ double i_103224 = 0.0;
for (; (i_103224 < 3.0); (i_103224 = (i_103224 + 1.0))) {
(void)({ const Value t243346 = s2_103194; ({ const Value t243347[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t243348[] = {Value((2.65 + (i_103224 * 0.456))), tail4_103196}; call(G.at13_4777, undefined, t243348, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t243349[] = {Value((2.65 + (i_103224 * 0.456))), tail4_103196}; call(G.at13_4777, undefined, t243349, uint32_t(2)); })})}), Value(4.0), TX(568), made(SHAPE(1117), {Value(8.0)})}; invoke(t243346, NM(961), SITE(153766), t243347, uint32_t(4)); }); });
} }
return undefined;
}
// P15 145525
Value f17422(double r4_103240, double w_103241, double dz_103242, Value D11_103237, Value X_103238, double y_103230, double z_103229) { Globals& G = *now_; 
Value v_103243 = ({ const Value t243387[] = {({ const Value t243388 = D11_103237; ({ const Value t243389[] = {Value(function(w17423, "", 1, {Value(r4_103240)}, 2))}; invoke(t243388, NM(16), SITE(153782), t243389, uint32_t(1)); }); }), X_103238, Value(w_103241)}; call(G.add10_4770, undefined, t243387, uint32_t(3)); });
return listed({element(v_103243, 0.0), add(Value(y_103230), element(v_103243, 1.0)), Value((z_103229 + dz_103242))});
}
// function 145904
Value w17468(const Call& c) { (void)c;   const Value n3_103392 = c.fn->held_()[0]; Box* on14_103395 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_103394 = c.fn->held_()[2]; const Value q2_103393 = c.fn->held_()[3];  Value e_103396 = c[0]; 
for (Walk t243759(get(e_103396, NM(235), SITE(154197))); t243759.next();) { Value m3_103397 = t243759.now();
{
if (equal(element(m3_103397, 0.0), TX(265))) {
(void)(on14_103395->v = Value(equal(element(m3_103397, 1.0), n3_103392)));
} else {
if (truthy(on14_103395->v)) {
{
if (truthy(up6_103394)) {
(void)({ const bool t243760 = true; set(m3_103397, NM(145), Value(t243760), SITE(154198)); t243760; });
}
(void)({ const Value t243761 = q2_103393; ({ const Value t243762[] = {m3_103397}; invoke(t243761, NM(2), SITE(154199), t243762, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// run9 146561
Value w17546(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103682 = c.fn->held_()[0]; const Value s2_103669 = c.fn->held_()[1]; const Value T6_103673 = c.fn->held_()[2]; const Value side8_103681 = c.fn->held_()[3]; const Value w_103666 = c.fn->held_()[4]; const Value E2_103674 = c.fn->held_()[5]; const Value hall5_103678 = c.fn->held_()[6];  Value S44_103686 = c[0]; Value z_103687 = c[1]; Value H7_103688 = c[2]; Value X_103689 = c[3]; Value d_103690 = c[4]; Value j_103691 = c[5]; Value off3_103692 = c[6]; Value a0_103693 = c[7]; Value b0_103694 = c[8]; 
{ double e_103695 = 0.0;
for (; ({ double t244610 = e_103695; less(Value(t244610), get(S44_103686, NM(126), SITE(155005)), 0); }); (e_103695 = (e_103695 + 1.0))) {
{
double C7_103696 = (num(X_103689) - ({ double t244611 = (num(d_103690) * e_103695); (t244611 * num(get(S44_103686, NM(380), SITE(155006)))); })); double x02_103697 = (C7_103696 - (num(get(S44_103686, NM(85), SITE(155007))) / 2.0)); double x12_103698 = (C7_103696 + (num(get(S44_103686, NM(85), SITE(155008))) / 2.0));
if ((less(Value(x02_103697), a0_103693, 0) || less(Value(x12_103698), b0_103694, 1))) {
continue;
}
Value f3_103699 = ({ const Value t244612 = Q6_103682; ({ const Value t244613[] = {Value((less(d_103690, Value(0.0), 1) ? x12_103698 : x02_103697))}; invoke(t244612, NM(103), SITE(155009), t244613, uint32_t(1)); }); }); Value r4_103700 = ({ const Value t244614 = Q6_103682; ({ const Value t244615[] = {Value((less(d_103690, Value(0.0), 1) ? x02_103697 : x12_103698))}; invoke(t244614, NM(103), SITE(155010), t244615, uint32_t(1)); }); });
if (((Jmax(num(f3_103699), num(r4_103700)) < (num(s2_103669) - 30.0)) || less(Value(Jmin(num(f3_103699), num(r4_103700))), add(s2_103669, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t244616 = self; ({ const Value t244617[] = {S44_103686, f17547(f3_103699, T6_103673, side8_103681, z_103687, w_103666, off3_103692, E2_103674, H7_103688), f17547(r4_103700, T6_103673, side8_103681, z_103687, w_103666, off3_103692, E2_103674, H7_103688), Value(e_103695), j_103691, Value((truthy(hall5_103678) ? 8.0 : 0.0))}; invoke(t244616, NM(2935), SITE(155011), t244617, uint32_t(6)); }); });
}
} }
return undefined;
}
// use 147633
Value w17618(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_104259 = c.fn->held_()[0]; const Value box11_104254 = c.fn->held_()[1]; const Value S44_104260 = c.fn->held_()[2];  Value kind3_104269 = c[0]; Value more8_104270 = c[1]; 
return ({ const Value t246020 = gl_104259; ({ const Value t246021[] = {kind3_104269, ({ Obj* t246022 = object(5); t246022->put(NM(488), box11_104254); t246022->put(NM(377), S44_104260); t246022->put(NM(103), Value(0.0)); t246022->put(NM(433), get(self, NM(433), SITE(156156))); copyInto(t246022, more8_104270); Value{t246022}; })}; invoke(t246020, NM(855), SITE(156157), t246021, uint32_t(2)); }); });
}
// function 150031
Value w17820(const Call& c) { (void)c;     Value a2_105446 = c[0]; Value b_105447 = c[1]; 
return Value(({ Value t249398 = get(get(element(b_105447, 1.0), NM(171), SITE(159176)), NM(3629), SITE(159177)); (num(t249398) - num(get(get(element(a2_105446, 1.0), NM(171), SITE(159178)), NM(3629), SITE(159179)))); }));
}
// function 150251
Value w17844(const Call& c) { (void)c;      
return undefined;
}
// function 150474
Value w17873(const Call& c) { (void)c;   const double u_105787 = num(c.fn->held_()[0]);  Value v_105788 = c[0]; 
return Value((num(v_105788) - u_105787));
}
// function 150582
Value w17879(const Call& c) { (void)c;   const Value cx_105781 = c.fn->held_()[0]; const Value D11_105748 = c.fn->held_()[1]; Box* q2_105745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105782 = num(c.fn->held_()[3]);  const Value t250291 = listOf(c[0]); Value X_105803 = element(t250291, 0.0); Value Y_105804 = element(t250291, 1.0); Value R7_105805 = element(t250291, 2.0); 
return listed({add(cx_105781, Value(({ double t250292 = (num(X_105803) - num(get(D11_105748, NM(7), SITE(160029)))); (t250292 * num(get(q2_105745->v, NM(152), SITE(160030)))); }))), Value((cy_105782 - ({ double t250293 = (num(Y_105804) - num(get(D11_105748, NM(8), SITE(160031)))); (t250293 * num(get(q2_105745->v, NM(152), SITE(160032)))); }))), Value((num(R7_105805) * num(get(q2_105745->v, NM(152), SITE(160033)))))});
}
// flake 150863
Value w17898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105937 = c[0]; Value w_105938 = c[1]; Value r4_105939 = c[2]; Value life_105940 = c[3]; 
Value D11_105941 = get(self, NM(1084), SITE(160265)); Value c2_105942 = ({ const Value t250631 = self; ({ const Value t250632[] = {u_105937, w_105938}; invoke(t250631, NM(1734), SITE(160266), t250632, uint32_t(2)); }); });
double last4_105943 = (-1.0); double many4_105944 = 0.0;
{ Value j_105945 = (truthy(get(self, NM(126), SITE(160269))) ? element(get(self, NM(255), SITE(160268)), c2_105942) : Value((-1.0))); double k_105946 = 0.0;
for (; ((less(j_105945, Value(0.0), 3) && ({ Value t250635 = j_105945; less(t250635, get(self, NM(126), SITE(160270)), 0); })) && (k_105946 < 12.0)); (void)(j_105945 = ({ Value t250633 = get(self, NM(113), SITE(160267)); element(t250633, j_105945); })), (k_105946 = (k_105946 + 1.0))) {
{
double e_105947 = ({ Value t250636 = j_105945; (num(t250636) * G.S21_5010); });
if ((!equal(element(D11_105941, (e_105947 + 7.0)), Value(1.0)) || less(element(D11_105941, (e_105947 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105944 = (many4_105944 + 1.0));
if (((last4_105943 < 0.0) || ({ Value t250637 = element(D11_105941, (e_105947 + 2.0)); less(t250637, element(D11_105941, (last4_105943 + 2.0)), 0); }))) {
(void)(last4_105943 = e_105947);
}
}
} }
if ((({ double t250638 = many4_105944; (t250638 >= G.MANY4_5014); }) && !truthy(life_105940))) {
{
Value m3_105948 = element(D11_105941, (last4_105943 + 2.0));
(void)({ double t250641 = (last4_105943 + 2.0); ({ const double t250640 = Jmin(1.1, std::sqrt(({ double t250639 = (num(m3_105948) * num(m3_105948)); (t250639 + (num(r4_105939) * num(r4_105939))); }))); put(D11_105941, Value(t250641), Value(t250640)); t250640; }); });
return undefined;
}
}
(void)({ const Value t250642 = self; ({ const Value t250643[] = {u_105937, w_105938, r4_105939, Value(1.0), life_105940}; invoke(t250642, NM(307), SITE(160271), t250643, uint32_t(5)); }); });
return undefined;
}
// at20 151137
Value f17916(Value a2_106173, double r4_106174, Value p_106151, Value A3_106170) { 
(void)({ const Value t251077 = p_106151; ({ const Value t251078[] = {add(get(A3_106170, NM(125), SITE(160639)), Value((std::cos(num(a2_106173)) * r4_106174))), add(get(A3_106170, NM(4), SITE(160640)), Value((std::sin(num(a2_106173)) * r4_106174)))}; invoke(t251077, NM(428), SITE(160641), t251078, uint32_t(2)); }); });
return listed({get(p_106151, NM(481), SITE(160642)), get(p_106151, NM(485), SITE(160643))});
}
// pat 151893
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value o_106439 = c[0]; Value u_106440 = c[1]; 
(void)({ const Value t251485[] = {o_106439, Value(G.STAND2_5056), Value(3.0), Value(14.0), TX(2301), TX(3021)}; call(G.pose3_5072, undefined, t251485, uint32_t(6)); });
(void)({ const double t251486 = 0.36; put(o_106439, Value(11.0), Value(t251486)); t251486; });
(void)({ const double t251488 = ((-0.12) + ({ double t251487 = (0.06 * std::fabs(std::sin(((num(u_106440) * G.TAU63_5032) * 1.3)))); (t251487 * (less(u_106440, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_106439, Value(12.0), Value(t251488)); t251488; });
return undefined;
}
// busy 152555
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(161230)), SITE(161231)), Value(0.0), 1) || !!truthy(get(self, NM(2270), SITE(161232)))) || (!!truthy(get(self, NM(2210), SITE(161233))) && less(get(get(self, NM(2210), SITE(161234)), NM(174), SITE(161235)), Value(3.0), 0))));
}
// constructor 154264
Value w18126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254748 = ({ Obj* t254747 = object(1); copyInto(t254747, G.REST4_5118); Value{t254747}; }); set(self, NM(124), t254748, SITE(163614)); t254748; });
(void)({ const double t254749 = (-1.0); set(self, NM(174), Value(t254749), SITE(163615)); t254749; });
(void)({ const Value t254750 = TX(2); set(self, NM(83), t254750, SITE(163616)); t254750; });
(void)({ const Value t254751 = null; set(self, NM(744), t254751, SITE(163617)); t254751; });
(void)({ const Value t254753 = ({ const Value t254752[] = {Value(340.0)}; construct(global(NM(205), SITE(163618)), t254752, uint32_t(1)); }); set(self, NM(753), t254753, SITE(163619)); t254753; });
(void)({ const bool t254754 = false; set(self, NM(159), Value(t254754), SITE(163620)); t254754; });
(void)({ const Value t254755 = Value(array()); set(self, NM(3836), t254755, SITE(163621)); t254755; });
(void)({ const double t254756 = 0.0; set(self, NM(1326), Value(t254756), SITE(163622)); t254756; });
(void)({ const double t254757 = 0.0; set(self, NM(441), Value(t254757), SITE(163623)); t254757; });
(void)({ const Value t254758 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(516), t254758, SITE(163624)); t254758; });
return self;
}
// speed 154411
Value w18137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_107478 = get(self, NM(302), SITE(163846));
return Value((truthy(m3_107478) ? ({ Value t254945 = get(m3_107478, NM(2877), SITE(163847)); Jhypot(num(t254945), num(get(m3_107478, NM(3838), SITE(163848)))); }) : 0.0));
}
// rider 154828
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107858 = c[0]; Value q2_107859 = c[1]; Value lit8_107860 = c[2]; 
Value a2_107861 = ({ Value t255735; t255735 = ({ const Value t255736 = get(self, NM(744), SITE(164503)); if (t255736.none()) goto L255734; get(t255736, NM(1785), SITE(164504)); }); L255734: t255735; });
if (((!truthy(a2_107861) || !equal(get(get(self, NM(186), SITE(164505)), NM(83), SITE(164506)), TX(776))) || !truthy(get(get(self, NM(744), SITE(164507)), NM(2210), SITE(164508))))) {
return undefined;
}
double m3_107862 = 88.0; double W9_107863 = 192.0; double H7_107864 = 224.0; Value h4_107865 = get(({ const Value t255737 = get(A3_107858, NM(1565), SITE(164509)); ({ const Value t255738[] = {({ Value t255739 = get(q2_107859, NM(81), SITE(164510)); add(t255739, get(a2_107861, NM(7), SITE(164511))); }), Value(object())}; invoke(t255737, NM(81), SITE(164512), t255738, uint32_t(2)); }); }), NM(60), SITE(164513)); double turn8_107866 = ({ Value t255740 = add(Value(((-M_PI) / 2.0)), h4_107865); (num(t255740) - num(get(A3_107858, NM(857), SITE(164514)))); });
(void)({ const Value t255741 = self; ({ const Value t255742[] = {A3_107858, TX(1123), Value(W9_107863), Value(H7_107864), Value(m3_107862), Value(function(w18163, "", 1, {a2_107861, Value(turn8_107866), Value(W9_107863), Value(H7_107864), Value(m3_107862)}, 2)), ({ const Value t255743 = self; ({ const Value t255744[] = {A3_107858, q2_107859, Value(({ Value t255746 = get(a2_107861, NM(7), SITE(164515)); Jmin(num(t255746), num(({ const Value t255745 = self; invoke(t255745, NM(1159), SITE(164516), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(164517)), NM(271), SITE(164518))) * 0.5)), Value(((-10.0) / m3_107862))}; invoke(t255743, NM(81), SITE(164519), t255744, uint32_t(5)); }); }), ({ const Value t255747 = lit8_107860; ({ const Value t255748[] = {Value(function(w18164, "", 1, {}, 2))}; invoke(t255747, NM(16), SITE(164520), t255748, uint32_t(1)); }); })}; invoke(t255741, NM(778), SITE(164521), t255742, uint32_t(8)); }); });
return undefined;
}
// css8 154843
Value w18165(const Call& c) { (void)c;     Value c2_107872 = c[0]; Value t255757 = c[1]; if (t255757.undef()) t255757 = Value(1.0); Value a2_107873 = t255757; 
return glue({TX(218), ({ const Value t255758 = c2_107872; ({ const Value t255759[] = {Value(function(w18166, "", 1, {}, 2))}; invoke(t255758, NM(16), SITE(164532), t255759, uint32_t(1)); }); }), TX(1), a2_107873, TX(22)});
}
// function 154843
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value v_107874 = c[0]; 
return ({ const Value t255760[] = {Value(Jround(num(v_107874))), Value(0.0), Value(255.0)}; call(G.clamp22_5110, undefined, t255760, uint32_t(3)); });
}
// body3 155401
Value f18228(Value i_108090, Value k_108091, Value year_108092, Value coat3_108093, Value id_108094) { Globals& G = *now_; 
Value A3_108095 = element(G.ART2_708, i_108090); double mid6_108096 = (num(({ Value t256482 = get(A3_108095, NM(166), SITE(165302)); add(t256482, get(A3_108095, NM(394), SITE(165303))); })) / 2.0); Value ax2_108097 = get(A3_108095, NM(236), SITE(165304));
return made(SHAPE(2506), {id_108094, k_108091, lengthOf(A3_108095, SITE(165305)), Value((equal(k_108091, TX(776)) ? 0.5 : ((equal(k_108091, TX(770)) || equal(k_108091, TX(773))) ? 2.5 : (equal(k_108091, TX(4198)) ? 1.3 : 1.8)))), get(A3_108095, NM(42), SITE(165306)), Value((num(get(({ const Value t256483 = ax2_108097; ({ const Value t256484[] = {Value((-1.0))}; invoke(t256483, NM(81), SITE(165307), t256484, uint32_t(1)); }); }), NM(7), SITE(165308))) - mid6_108096)), Value((num(get(element(ax2_108097, 0.0), NM(7), SITE(165309))) - mid6_108096)), get(({ const Value t256485 = ax2_108097; ({ const Value t256486[] = {Value((-1.0))}; invoke(t256485, NM(81), SITE(165310), t256486, uint32_t(1)); }); }), NM(61), SITE(165311)), year_108092, coat3_108093});
}
// m3 155441
Value f18232(Value a2_108120, Value b_108121, double e_108118) { 
return add(a2_108120, Value(((num(b_108121) - num(a2_108120)) * e_108118)));
}
// function 155504
Value w18237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_108128 = c.fn->held_()[0]; const double e_108200 = num(c.fn->held_()[1]); const Value M7_108197 = c.fn->held_()[2]; const double cw_108199 = num(c.fn->held_()[3]); const Value side8_108144 = c.fn->held_()[4]; const Value h4_108130 = c.fn->held_()[5]; const Value f3_108135 = c.fn->held_()[6]; const double y_108196 = num(c.fn->held_()[7]); const Value own9_108194 = c.fn->held_()[8];  Value q2_108205 = c[0]; Value i_108206 = c[1]; 
return ({ const Value t257053[] = {x_108128, q2_108205, Value(((e_108200 + 10.0) - ((num(lengthOf(M7_108197, SITE(165908))) - num(i_108206)) * cw_108199))), Value((truthy(side8_108144) ? ((num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165909)))) + 30.0) : (y_108196 + (truthy(({ const Value t257054 = own9_108194; !truthy(t257054) ? t257054 : Value(equal(get(self, NM(83), SITE(165910)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165911))}; call(G.figure_105, undefined, t257053, uint32_t(6)); });
}
// read5 156137
Value w18281(const Call& c) { (void)c;     Value k_108419 = c[0]; Value d_108420 = c[1]; 
{ try {
return ({ const Value t257658 = ({ const Value t257654 = global(NM(2616), SITE(166487)); ({ const Value t257655[] = {({ const Value t257656 = global(NM(3887), SITE(166488)); ({ const Value t257657[] = {k_108419}; invoke(t257656, NM(3888), SITE(166489), t257657, uint32_t(1)); }); })}; invoke(t257654, NM(3889), SITE(166490), t257655, uint32_t(1)); }); }); !t257658.none() ? t257658 : d_108420; });
}
 catch (Thrown& t257653) { (void)t257653; 
return d_108420;
} }
}
// step 157549
Value w18426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_108816 = c[0]; Value dt_108817 = c[1]; Value v_108818 = c[2]; 
double a2_108819 = std::fabs(num(v_108818)); double to2_108820 = (num(want_108816) * (1.0 - (0.26 * num(({ const Value t258951[] = {Value(a2_108819), Value(8.0), Value(26.0)}; call(G.ease13_5252, undefined, t258951, uint32_t(3)); }))))); bool back6_108821 = (((num(get(self, NM(7), SITE(167772))) * to2_108820) <= 0.0) && !equal(get(self, NM(7), SITE(167773)), Value(0.0))); double rate_108822 = ((back6_108821 ? 9.0 : 4.2) * num(dt_108817));
(void)({ const Value t258952 = self; const Value t258954 = get(t258952, NM(7), SITE(167774)); const Value t258955 = add(t258954, ({ const Value t258956[] = {Value((to2_108820 - num(get(self, NM(7), SITE(167775))))), Value((-rate_108822)), Value(rate_108822)}; call(G.clamp26_5251, undefined, t258956, uint32_t(3)); })); set(t258952, NM(7), t258955, SITE(167776)); t258955; });
return get(self, NM(7), SITE(167777));
}
// round 158348
Value w18485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109129 = c[0]; Value x_109130 = c[1]; Value v_109131 = c[2]; Value y_109132 = c[3]; 
Value X_109133 = get(self, NM(1565), SITE(168536)); double far8_109134 = ({ double t259840 = (14.0 + (2.2 * num(v_109131))); (t259840 + ((num(v_109131) * num(v_109131)) / 12.0)); });
Value b_109135 = null; double gap3_109136 = far8_109134;
{ double i_109142 = 0.0;
for (; ({ double t259842 = i_109142; less(Value(t259842), get(H7_109129, NM(126), SITE(168537)), 0); }); (i_109142 = (i_109142 + 1.0))) {
{
Value o_109143 = ({ Value t259843 = get(H7_109129, NM(292), SITE(168538)); element(t259843, i_109142); });
if ((equal(o_109143, self) || !truthy(({ const Value t259844[] = {o_109143}; call(G.lame_5313, undefined, t259844, uint32_t(1)); })))) {
continue;
}
double g_109144 = ({ double t259847 = ({ Value t259845 = get(o_109143, NM(103), SITE(168539)); (num(t259845) - num(get(self, NM(103), SITE(168540)))); }); (t259847 - (num(({ Value t259846 = get(o_109143, NM(85), SITE(168541)); add(t259846, get(self, NM(85), SITE(168542))); })) / 2.0)); }); double h5_109145 = (num(({ Value t259848 = get(o_109143, NM(4), SITE(168543)); add(t259848, get(self, NM(4), SITE(168544))); })) / 2.0);
if ((((g_109144 < ((-num(({ Value t259849 = get(o_109143, NM(85), SITE(168545)); add(t259849, get(self, NM(85), SITE(168546))); }))) * 0.7)) || (g_109144 > gap3_109136)) || ((std::fabs((num(get(o_109143, NM(8), SITE(168547))) - num(y_109132))) > (h5_109145 + 0.55)) && ({ double t259854 = std::fabs(({ Value t259850 = get(o_109143, NM(8), SITE(168548)); (num(t259850) - num(get(self, NM(8), SITE(168549)))); })); less(Value(t259854), (equal(o_109143, get(self, NM(3945), SITE(168550))) ? add(({ Value t259853 = ({ const Value t259851[] = {o_109143}; call(G.halfWide_5220, undefined, t259851, uint32_t(1)); }); add(t259853, ({ const Value t259852[] = {self}; call(G.halfWide_5220, undefined, t259852, uint32_t(1)); })); }), Value(0.15)) : Value((h5_109145 + 0.12))), 1); })))) {
continue;
}
(void)(b_109135 = o_109143);
(void)(gap3_109136 = g_109144);
}
} }
(void)({ const Value t259855 = b_109135; set(self, NM(3945), t259855, SITE(168551)); t259855; });
if (!truthy(b_109135)) {
return y_109132;
}
double h4_109137 = (num(({ Value t259856 = get(b_109135, NM(4), SITE(168552)); add(t259856, get(self, NM(4), SITE(168553))); })) / 2.0);
if ((std::fabs((num(get(b_109135, NM(8), SITE(168554))) - num(y_109132))) > (h4_109137 + 0.5))) {
return (truthy(({ const bool t259860 = ((less(v_109131, Value(6.0), 1) || (gap3_109136 < 0.0)) || (std::fabs(({ Value t259857 = get(b_109135, NM(8), SITE(168556)); (num(t259857) - num(get(self, NM(8), SITE(168557)))); })) > (h4_109137 * 0.6))); t259860 ? Value(t259860) : ({ const Value t259858 = self; ({ const Value t259859[] = {H7_109129, y_109132, v_109131, get(self, NM(8), SITE(168558)), b_109135}; invoke(t259858, NM(478), SITE(168559), t259859, uint32_t(5)); }); }); })) ? y_109132 : get(self, NM(8), SITE(168555)));
}
double lo_109138 = (-99.0); double hi_109139 = 99.0;
{ double q2_109146 = 0.0;
for (; (q2_109146 <= 2.0); (q2_109146 = (q2_109146 + 1.0))) {
{
Value k_109147 = ({ const Value t259862 = X_109133; ({ const Value t259863[] = {add(x_109130, Value((({ double t259864 = q2_109146; (t259864 * Jmax(6.0, (gap3_109136 + 6.0))); }) / 2.0)))}; invoke(t259862, NM(152), SITE(168560), t259863, uint32_t(1)); }); });
(void)(lo_109138 = ({ double t259867 = lo_109138; Jmax(t259867, num(({ const Value t259865 = self; ({ const Value t259866[] = {k_109147}; invoke(t259865, NM(3953), SITE(168561), t259866, uint32_t(1)); }); }))); }));
(void)(hi_109139 = ({ double t259870 = hi_109139; Jmin(t259870, num(({ const Value t259868 = self; ({ const Value t259869[] = {k_109147}; invoke(t259868, NM(3954), SITE(168562), t259869, uint32_t(1)); }); }))); }));
}
} }
double d_109140 = ({ Value t259871 = get(self, NM(8), SITE(168563)); (num(t259871) - num(get(b_109135, NM(8), SITE(168564)))); }); double one11_109141 = ((std::fabs(d_109140) > 0.3) ? Jsign(d_109140) : (({ double t259874 = ({ double t259872 = hi_109139; (t259872 - num(get(b_109135, NM(8), SITE(168565)))); }); (t259874 > ({ Value t259873 = get(b_109135, NM(8), SITE(168566)); (num(t259873) - lo_109138); })); }) ? 1.0 : (-1.0)));
for (Walk t259875(listed({Value(one11_109141), Value((-one11_109141))})); t259875.next();) { Value q2_109148 = t259875.now();
{
Value z_109149 = ({ Value t259876 = get(b_109135, NM(8), SITE(168567)); add(t259876, Value((num(q2_109148) * (h4_109137 + 0.7)))); });
(void)(z_109149 = ({ const Value t259877[] = {z_109149, Value(lo_109138), Value(hi_109139)}; call(G.clamp4_264, undefined, t259877, uint32_t(3)); }));
if (truthy(({ const bool t259881 = (std::fabs(({ Value t259878 = z_109149; (num(t259878) - num(get(b_109135, NM(8), SITE(168568)))); })) >= (h4_109137 + 0.3)); !t259881 ? Value(t259881) : ({ const Value t259879 = self; ({ const Value t259880[] = {H7_109129, z_109149, v_109131, get(self, NM(8), SITE(168569)), b_109135}; invoke(t259879, NM(478), SITE(168570), t259880, uint32_t(5)); }); }); }))) {
return z_109149;
}
}
}
return ((gap3_109136 < 0.0) ? get(self, NM(8), SITE(168571)) : y_109132);
}
// page 158995
Value w18553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_109409 = c[0]; 
const Value t260580 = get(self, NM(60), SITE(169339)); needObject(t260580); Value ask2_109410 = get(t260580, NM(751), SITE(169340)); Value group8_109411 = get(t260580, NM(2342), SITE(169341)); Value line10_109412 = get(t260580, NM(49), SITE(169342)); Value distance2_109413 = get(t260580, NM(3978), SITE(169343)); Value S44_109414 = get(t260580, NM(863), SITE(169344)); Value esc4_109415 = get(t260580, NM(3967), SITE(169345)); Value n3_109416 = get(self, NM(1400), SITE(169346)); Value place9_109419 = (truthy(n3_109416) ? get(n3_109416, NM(1145), SITE(169347)) : Value(G.FAILED_5334));
if (!equal(place9_109419, Value(G.TOGETHER_5333))) {
{
return glue({TX(14359), ({ const Value t260581[] = {TX(14360), against_109409, ({ const Value t260582 = self; invoke(t260582, NM(1567), SITE(169348), nullptr, uint32_t(0)); })}; call(group8_109411, undefined, t260581, uint32_t(3)); }), TX(14361), ({ const Value t260583[] = {(equal(get(self, NM(2537), SITE(169349)), TX(14310)) ? TX(14311) : TX(14362)), ({ const Value t260584 = self; ({ const Value t260585[] = {Value(5.0)}; invoke(t260584, NM(660), SITE(169350), t260585, uint32_t(1)); }); })}; call(group8_109411, undefined, t260583, uint32_t(2)); }), TX(2849)});
}
}
Value host5_109420 = get(n3_109416, NM(3958), SITE(169351)); Value i_109421 = get(n3_109416, NM(2028), SITE(169352)); Value level2_109422 = ({ Value t260587; t260587 = ({ const Value t260591 = ({ Value t260590 = G.LEVELS3_4808; element(t260590, num(({ const Value t260588 = n3_109416; ({ const Value t260589[] = {TX(3249)}; invoke(t260588, NM(2029), SITE(169353), t260589, uint32_t(1)); }); }))); }); if (t260591.none()) goto L260586; get(t260591, NM(91), SITE(169354)); }); L260586: t260587; }); Value site_109423 = (truthy(({ const Value t260597 = ({ const Value t260595 = global(NM(50), SITE(169357)); ({ const Value t260596[] = {G.SITES_4406}; invoke(t260595, NM(112), SITE(169358), t260596, uint32_t(1)); }); }); ({ const Value t260598[] = {({ const Value t260599 = n3_109416; ({ const Value t260600[] = {TX(5044)}; invoke(t260599, NM(3975), SITE(169359), t260600, uint32_t(1)); }); })}; invoke(t260597, NM(443), SITE(169360), t260598, uint32_t(1)); }); })) ? get(({ Value t260594 = G.SITES_4406; element(t260594, ({ const Value t260592 = n3_109416; ({ const Value t260593[] = {TX(5044)}; invoke(t260592, NM(3975), SITE(169355), t260593, uint32_t(1)); }); })); }), NM(91), SITE(169356)) : TX(2)); Value LIGHTS3_109424 = listed({TX(14363), TX(14364)}); Value head6_109425 = ({ const Value t260601 = get(self, NM(60), SITE(169361)); invoke(t260601, NM(3979), SITE(169362), nullptr, uint32_t(0)); });
return glue({TX(14359), ({ const Value t260602[] = {TX(14360), (truthy(host5_109420) ? ({ const Value t260603 = get(self, NM(60), SITE(169363)); invoke(t260603, NM(1145), SITE(169364), nullptr, uint32_t(0)); }) : ({ const Value t260604[] = {TX(14365), TX(2899), f18554(site_109423)}; call(line10_109412, undefined, t260604, uint32_t(3)); })), (truthy(host5_109420) ? ({ const Value t260605[] = {TX(14366)}; call(distance2_109413, undefined, t260605, uint32_t(1)); }) : ({ const Value t260606[] = {TX(14367), TX(14366), f18554(({ const Value t260612 = ({ Value t260608; t260608 = ({ const Value t260611 = ({ const Value t260609 = G.DIST2_24; ({ const Value t260610[] = {Value(function(w18556, "", 1, {n3_109416}, 2))}; invoke(t260609, NM(208), SITE(169365), t260610, uint32_t(1)); }); }); if (t260611.none()) goto L260607; get(t260611, NM(91), SITE(169366)); }); L260607: t260608; }); truthy(t260612) ? t260612 : TX(2); }))}; call(line10_109412, undefined, t260606, uint32_t(3)); })), against_109409}; call(group8_109411, undefined, t260602, uint32_t(4)); }), TX(14361), ({ const Value t260613[] = {glue({TX(14368), get(self, NM(425), SITE(169367))}), ({ const Value t260614[] = {TX(14351), get(self, NM(425), SITE(169368)), f18554(((looseEqual(i_109421, null) || !truthy(element(get(get(self, NM(60), SITE(169371)), NM(1516), SITE(169372)), i_109421))) ? TX(14353) : glue({({ const Value t260615[] = {({ const Value t260616 = get(self, NM(60), SITE(169369)); ({ const Value t260617[] = {i_109421}; invoke(t260616, NM(3959), SITE(169370), t260617, uint32_t(1)); }); })}; call(esc4_109415, undefined, t260615, uint32_t(1)); }), (truthy(level2_109422) ? glue({TX(2835), level2_109422}) : TX(2))})))}; call(line10_109412, undefined, t260614, uint32_t(3)); }), (truthy(host5_109420) ? ({ const Value t260618[] = {TX(3655), TX(14369), LIGHTS3_109424, get(S44_109414, NM(1895), SITE(169373))}; call(ask2_109410, undefined, t260618, uint32_t(4)); }) : ({ const Value t260619[] = {TX(14370), TX(14369), f18554(element(LIGHTS3_109424, (truthy(get(n3_109416, NM(1895), SITE(169374))) ? 1.0 : 0.0)))}; call(line10_109412, undefined, t260619, uint32_t(3)); })), (truthy(host5_109420) ? ({ const Value t260620[] = {TX(278), TX(14371), listed({listed({Value(0.0), TX(14372)}), listed({Value(1.0), TX(14373)})}), get(self, NM(255), SITE(169375))}; call(ask2_109410, undefined, t260620, uint32_t(4)); }) : ({ const Value t260621[] = {TX(14374), TX(14371), f18554(({ const Value t260622 = head6_109425; truthy(t260622) ? t260622 : TX(14372); }))}; call(line10_109412, undefined, t260621, uint32_t(3)); })), ({ const Value t260623[] = {TX(14354), (truthy(get(n3_109416, NM(15), SITE(169382))) ? glue({TX(14375), get(n3_109416, NM(3980), SITE(169376)), TX(14376), get(n3_109416, NM(3981), SITE(169377)), TX(67), get(self, NM(425), SITE(169378))}) : (truthy(get(n3_109416, NM(3982), SITE(169381))) ? glue({get(self, NM(425), SITE(169379)), TX(14377)}) : glue({get(self, NM(425), SITE(169380)), TX(14378)}))), f18555(TX(5031), TX(14379), undefined)}; call(line10_109412, undefined, t260623, uint32_t(3)); })}; call(group8_109411, undefined, t260613, uint32_t(5)); }), TX(2849)});
}
// doused 159564
Value w18594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109548 = get(self, NM(219), SITE(170055));
if (truthy(({ const Value t261215 = get(n3_109548, NM(2640), SITE(170056)); truthy(t261215) ? t261215 : Value((!truthy(get(n3_109548, NM(1326), SITE(170057))) && !truthy(get(get(n3_109548, NM(2251), SITE(170058)), NM(1326), SITE(170059))))); }))) {
return undefined;
}
(void)({ const bool t261216 = true; set(n3_109548, NM(2640), Value(t261216), SITE(170060)); t261216; });
(void)({ const bool t261217 = false; set(n3_109548, NM(1326), Value(t261217), SITE(170061)); t261217; });
(void)({ const Value t261218 = null; set(n3_109548, NM(4035), t261218, SITE(170062)); t261218; });
if ((less(get(self, NM(2379), SITE(170063)), Value(0.0), 1) && !truthy(get(n3_109548, NM(2074), SITE(170064))))) {
{
(void)({ const double t261219 = Jmin(num(get(self, NM(2379), SITE(170065))), 0.5); set(self, NM(2379), Value(t261219), SITE(170066)); t261219; });
(void)({ const double t261220 = Jmin(num(get(self, NM(1576), SITE(170067))), 3.0); set(self, NM(1576), Value(t261220), SITE(170068)); t261220; });
return ({ const Value t261221 = self; ({ const Value t261222[] = {Value(0.8), Value(3.0), listed({TX(14424), TX(14420)}), made(SHAPE(2571), {Value(0.15), Value(0.8)})}; invoke(t261221, NM(4020), SITE(170069), t261222, uint32_t(4)); }); });
}
}
double w_109549 = (truthy(({ const Value t261227 = ({ const Value t261223 = get(self, NM(1482), SITE(170070)); ({ const Value t261224[] = {Value(function(w18595, "", 1, {self}, 2))}; invoke(t261223, NM(73), SITE(170071), t261224, uint32_t(1)); }); }); truthy(t261227) ? t261227 : ({ const Value t261225 = get(self, NM(142), SITE(170072)); ({ const Value t261226[] = {Value(function(w18596, "", 1, {}, 2))}; invoke(t261225, NM(73), SITE(170073), t261226, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t261228 = self; ({ const Value t261229[] = {Value(0.2)}; invoke(t261228, NM(3679), SITE(170074), t261229, uint32_t(1)); }); });
(void)({ const Value t261232 = ({ const Value t261230 = get(self, NM(142), SITE(170075)); ({ const Value t261231[] = {Value(function(w18597, "", 1, {}, 2))}; invoke(t261230, NM(70), SITE(170076), t261231, uint32_t(1)); }); }); set(self, NM(142), t261232, SITE(170077)); t261232; });
(void)({ const Value t261233 = self; ({ const Value t261234[] = {Value(3.0), listed({TX(1432), TX(1432), TX(14432)}), made(SHAPE(2571), {Value(0.6), Value(w_109549)})}; invoke(t261233, NM(3055), SITE(170078), t261234, uint32_t(3)); }); });
(void)({ const Value t261235 = self; ({ const Value t261236[] = {Value((num(get(self, NM(110), SITE(170079))) * 0.5)), Value(2.0), listed({TX(1676), TX(14419)}), made(SHAPE(2568), {Value((w_109549 + 2.0))})}; invoke(t261235, NM(4020), SITE(170080), t261236, uint32_t(4)); }); });
return undefined;
}
// walking 159630
Value w18600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109562 = get(get(self, NM(3036), SITE(170149)), NM(4011), SITE(170150)); Value W9_109563 = get(self, NM(110), SITE(170151));
if (less(get(self, NM(2379), SITE(170152)), Value(0.0), 1)) {
return ({ const Value t261311 = self; invoke(t261311, NM(4030), SITE(170153), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261312 = get(get(self, NM(219), SITE(170154)), NM(860), SITE(170155)); !truthy(t261312) ? t261312 : get(get(self, NM(219), SITE(170156)), NM(2074), SITE(170157)); }))) {
return (truthy(({ const Value t261319 = ({ const Value t261315 = get(self, NM(142), SITE(170159)); ({ const Value t261316[] = {Value(function(w18601, "", 1, {}, 2))}; invoke(t261315, NM(73), SITE(170160), t261316, uint32_t(1)); }); }); truthy(t261319) ? t261319 : ({ const Value t261317 = get(self, NM(1482), SITE(170161)); ({ const Value t261318[] = {Value(function(w18602, "", 1, {}, 2))}; invoke(t261317, NM(73), SITE(170162), t261318, uint32_t(1)); }); }); })) ? null : ({ const Value t261313 = self; ({ const Value t261314[] = {Value(0.7), Value(2.0), TX(1432), made(SHAPE(2571), {Value(0.35), Value(0.5)})}; invoke(t261313, NM(4020), SITE(170158), t261314, uint32_t(4)); }); }));
}
if (truthy(({ const Value t261320 = get(get(self, NM(219), SITE(170163)), NM(1326), SITE(170164)); truthy(t261320) ? t261320 : get(get(self, NM(219), SITE(170165)), NM(1169), SITE(170166)); }))) {
return ({ const Value t261321 = self; invoke(t261321, NM(4030), SITE(170167), nullptr, uint32_t(0)); });
}
(void)({ const Value t261322 = self; ({ const Value t261323[] = {Value(0.8), Value(1.0), TX(1183), made(SHAPE(2571), {Value(0.4), Value(0.6)})}; invoke(t261322, NM(4020), SITE(170168), t261323, uint32_t(4)); }); });
(void)({ const Value t261324 = self; ({ const Value t261325[] = {Value(0.7), Value(1.0), ((less(e_109562, Value(1.0), 1) && less(W9_109563, Value(0.4), 1)) ? listed({TX(14429), TX(1432)}) : TX(1432)), made(SHAPE(2571), {Value(0.4), Value(4.0)})}; invoke(t261324, NM(4020), SITE(170169), t261325, uint32_t(4)); }); });
(void)({ const Value t261326 = self; ({ const Value t261327[] = {Value((num(W9_109563) * 0.5)), Value(1.0), listed({TX(1676), TX(14419), TX(1403)}), made(SHAPE(2568), {Value((7.0 + (2.0 * num(({ const Value t261328 = self; invoke(t261328, NM(1391), SITE(170170), nullptr, uint32_t(0)); })))))})}; invoke(t261326, NM(4020), SITE(170171), t261327, uint32_t(4)); }); });
return undefined;
}
// function 160327
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value e_109927 = c[0]; 
return Value((({ Value t263030 = ({ Value t263027 = ({ const Value t263024 = e_109927; ({ const Value t263025[] = {TX(34)}; invoke(t263024, NM(81), SITE(171494), t263025, uint32_t(1)); }); }); add(t263027, Value((0.5 * num(({ const Value t263026[] = {e_109927, TX(1293), TX(13265)}; call(G.at16_5367, undefined, t263026, uint32_t(3)); }))))); }); (num(t263030) * num(({ const Value t263028 = e_109927; ({ const Value t263029[] = {Value((-4.0)), Value(1.0)}; invoke(t263028, NM(624), SITE(171495), t263029, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160358
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value e_109955 = c[0]; 
return Value(({ double t263227 = (({ double t263226 = (truthy(({ const Value t263224 = ({ const Value t263221 = e_109955; ({ const Value t263222[] = {TX(2057)}; invoke(t263221, NM(81), SITE(171586), t263222, uint32_t(1)); }); }); truthy(t263224) ? t263224 : ({ const Value t263223[] = {e_109955, TX(2107), TX(2108), TX(14448), TX(14449)}; call(G.at16_5367, undefined, t263223, uint32_t(5)); }); })) ? 1.0 : 0.0); (t263226 * num(({ const Value t263225[] = {e_109955, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263225, uint32_t(3)); }))); }) * 0.7); (t263227 * double(less(get(e_109955, NM(140), SITE(171587)), Value(2000.0), 0))); }));
}
// big2 160415
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value e_110008 = c[0]; 
return ({ const Value t263631[] = {e_110008, TX(572), TX(512), TX(513), TX(11730), TX(581), TX(52), TX(14454), TX(2106), TX(2122), TX(11654), TX(14472), TX(14459), TX(14461), TX(2248), TX(488), TX(2111), TX(777), TX(14483), TX(14476), TX(2275), TX(2106)}; call(G.at16_5367, undefined, t263631, uint32_t(22)); });
}
// function 160417
Value w18859(const Call& c) { Globals& G = *now_; (void)c;     Value e_110010 = c[0]; 
return Value(({ double t263641 = ({ Value t263640 = ({ const Value t263637[] = {e_110010}; call(G.wet4_5375, undefined, t263637, uint32_t(1)); }); (num(t263640) * num(({ const Value t263638 = e_110010; ({ const Value t263639[] = {TX(2057), TX(34), TX(2240), TX(179), TX(14457), TX(14445)}; invoke(t263638, NM(81), SITE(171775), t263639, uint32_t(6)); }); }))); }); (t263641 * double(less(get(e_110010, NM(608), SITE(171776)), Value(1.0), 1))); }));
}
// function 160442
Value w18881(const Call& c) { Globals& G = *now_; (void)c;     Value e_110035 = c[0]; 
return Value(({ Value t263752 = ({ const Value t263750[] = {e_110035}; call(G.eve5_5383, undefined, t263750, uint32_t(1)); }); (num(t263752) * num(({ const Value t263751[] = {e_110035}; call(G.dry5_5381, undefined, t263751, uint32_t(1)); }))); }));
}
// function 160615
Value w18994(const Call& c) { (void)c;     Value e_110153 = c[0]; 
return Value((({ Value t264416 = ({ const Value t264412 = e_110153; ({ const Value t264413[] = {TX(486), TX(600), TX(2057)}; invoke(t264412, NM(81), SITE(172181), t264413, uint32_t(3)); }); }); (num(t264416) * num(({ const Value t264414 = e_110153; ({ const Value t264415[] = {Value((-2.0)), Value(3.0)}; invoke(t264414, NM(624), SITE(172182), t264415, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160648
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value e_110189 = c[0]; 
return Value(({ double t264704 = ({ double t264701 = ({ Value t264698 = ({ const Value t264695[] = {get(e_110189, NM(608), SITE(172331)), Value(25.0), Value(31.0)}; call(G.up4_5387, undefined, t264695, uint32_t(3)); }); (num(t264698) * num(({ const Value t264696 = e_110189; ({ const Value t264697[] = {Value(15.0), Value(28.0)}; invoke(t264696, NM(624), SITE(172332), t264697, uint32_t(2)); }); }))); }); (t264701 * num(({ const Value t264699 = e_110189; ({ const Value t264700[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t264699, NM(652), SITE(172333), t264700, uint32_t(3)); }); }))); }); (t264704 * num(({ const Value t264702 = e_110189; ({ const Value t264703[] = {TX(24), TX(2103), TX(2057)}; invoke(t264702, NM(81), SITE(172334), t264703, uint32_t(3)); }); }))); }));
}
// step 160773
Value w19065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110257 = c[0]; Value dt_110258 = c[1]; 
(void)({ const Value t265008 = self; const Value t265010 = get(t265008, NM(174), SITE(172554)); const Value t265011 = add(t265010, dt_110258); set(t265008, NM(174), t265011, SITE(172555)); t265011; });
Value t_110259 = get(self, NM(174), SITE(172556));
(void)({ const Value t265015 = ({ const Value t265014 = get(o_110257, NM(1912), SITE(172557)); !t265014.none() ? t265014 : ({ Value t265013 = get(self, NM(1912), SITE(172558)); add(t265013, Value(((num(({ const Value t265012 = get(o_110257, NM(1992), SITE(172559)); truthy(t265012) ? t265012 : Value(0.0); })) / 3.6) * num(dt_110258)))); }); }); set(self, NM(1912), t265015, SITE(172560)); t265015; });
double kmh_110260 = std::fabs(num(({ const Value t265016 = get(o_110257, NM(1992), SITE(172561)); truthy(t265016) ? t265016 : Value(0.0); })));
(void)({ const Value t265017 = o_110257; set(self, NM(3182), t265017, SITE(172562)); t265017; });
Value room9_110261 = (equal(get(o_110257, NM(104), SITE(172568)), TX(452)) ? ({ const Value t265024 = ({ Value t265019; t265019 = ({ const Value t265021 = ({ const Value t265020 = get(o_110257, NM(515), SITE(172563)); if (t265020.none()) goto L265018; get(t265020, NM(104), SITE(172564)); }); if (t265021.none()) goto L265018; const Value t265022 = get(t265021, NM(2091), SITE(172565)); if (t265022.none()) goto L265018; ({ const Value t265023[] = {get(o_110257, NM(515), SITE(172566)), get(self, NM(1912), SITE(172567))}; call(t265022, t265021, t265023, uint32_t(2)); }); }); L265018: t265019; }); truthy(t265024) ? t265024 : TX(2); }) : null);
if ((!truthy(get(o_110257, NM(104), SITE(172569))) || equal(room9_110261, TX(2)))) {
{
(void)({ const Value t265025 = Value(array()); set(self, NM(780), t265025, SITE(172570)); t265025; });
(void)({ const Value t265026 = get(self, NM(4089), SITE(172571)); invoke(t265026, NM(478), SITE(172572), nullptr, uint32_t(0)); });
(void)({ const Value t265027 = Value(array()); set(self, NM(4090), t265027, SITE(172573)); t265027; });
(void)({ const Value t265028 = ((kmh_110260 < 3.0) ? add(get(self, NM(757), SITE(172574)), dt_110258) : Value(0.0)); set(self, NM(757), t265028, SITE(172575)); t265028; });
if (truthy(get(o_110257, NM(104), SITE(172576)))) {
(void)({ const Value t265029 = self; ({ const Value t265030[] = {o_110257}; invoke(t265029, NM(4099), SITE(172577), t265030, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t265031 = get(self, NM(4100), SITE(172578)); !equal(t265031, get(o_110257, NM(104), SITE(172579))); })) {
{
if (truthy(get(self, NM(4100), SITE(172580)))) {
{
Value p_110264 = get(self, NM(1912), SITE(172581));
(void)({ const Value t265032 = self; invoke(t265032, NM(478), SITE(172582), nullptr, uint32_t(0)); });
(void)({ const Value t265033 = p_110264; set(self, NM(1912), t265033, SITE(172583)); t265033; });
}
}
(void)({ const Value t265034 = get(o_110257, NM(104), SITE(172584)); set(self, NM(4100), t265034, SITE(172585)); t265034; });
}
}
if ((((num(t_110259) - num(get(self, NM(256), SITE(172586)))) > 1.0) || !truthy(get(self, NM(472), SITE(172587))))) {
{
(void)({ const Value t265035 = t_110259; set(self, NM(256), t265035, SITE(172588)); t265035; });
(void)({ const Value t265036 = self; ({ const Value t265037[] = {o_110257}; invoke(t265036, NM(4101), SITE(172589), t265037, uint32_t(1)); }); });
(void)({ const Value t265040 = ({ const Value t265038 = self; ({ const Value t265039[] = {o_110257}; invoke(t265038, NM(2872), SITE(172590), t265039, uint32_t(1)); }); }); set(self, NM(472), t265040, SITE(172591)); t265040; });
(void)({ const Value t265041 = self; ({ const Value t265042[] = {Value(kmh_110260)}; invoke(t265041, NM(234), SITE(172592), t265042, uint32_t(1)); }); });
(void)({ const Value t265043 = self; invoke(t265043, NM(697), SITE(172593), nullptr, uint32_t(0)); });
}
}
Value e_110262 = get(self, NM(472), SITE(172594));
(void)({ const double t265044 = kmh_110260; set(e_110262, NM(1992), Value(t265044), SITE(172595)); t265044; });
(void)({ const Value t265045 = self; const Value t265047 = get(t265045, NM(4083), SITE(172596)); const Value t265048 = add(t265047, Value(({ double t265052 = ({ Value t265050 = ({ const Value t265049 = get(o_110257, NM(4102), SITE(172597)); truthy(t265049) ? t265049 : Value(0.0); }); (num(t265050) - num(get(self, NM(4083), SITE(172598)))); }); (t265052 * num(({ const Value t265051[] = {Value((num(dt_110258) * 5.0))}; call(G.lim4_5386, undefined, t265051, uint32_t(1)); }))); }))); set(t265045, NM(4083), t265048, SITE(172599)); t265048; });
double open11_110263 = ((kmh_110260 > 45.0) ? 0.0 : (truthy(get(o_110257, NM(2543), SITE(172601))) ? (0.3 * num(({ const Value t265053[] = {Value((1.0 - (num(get(self, NM(4083), SITE(172600))) * 3.0)))}; call(G.lim4_5386, undefined, t265053, uint32_t(1)); }))) : 1.0));
(void)({ const Value t265054 = self; const Value t265056 = get(t265054, NM(144), SITE(172602)); const Value t265057 = add(t265056, Value(({ double t265059 = (open11_110263 - num(get(self, NM(144), SITE(172603)))); (t265059 * num(({ const Value t265058[] = {Value((num(dt_110258) * (less(Value(open11_110263), get(self, NM(144), SITE(172604)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5386, undefined, t265058, uint32_t(1)); }))); }))); set(t265054, NM(144), t265057, SITE(172605)); t265057; });
(void)({ const Value t265060 = ((kmh_110260 < 3.0) ? add(get(self, NM(757), SITE(172606)), dt_110258) : Value(0.0)); set(self, NM(757), t265060, SITE(172607)); t265060; });
if ((less(get(self, NM(4083), SITE(172608)), Value(0.33), 1) && less(t_110259, ({ const Value t265061 = get(get(self, NM(2205), SITE(172609)), NM(4083), SITE(172610)); !t265061.none() ? t265061 : Value((-9.0)); }), 1))) {
{
(void)({ Value t265063 = get(self, NM(2205), SITE(172611)); ({ const Value t265062 = add(t_110259, Value(1.5)); set(t265063, NM(4083), t265062, SITE(172612)); t265062; }); });
(void)({ const Value t265064 = self; ({ const Value t265065[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t265064, NM(1169), SITE(172613), t265065, uint32_t(3)); }); });
if (less(({ const Value t265066 = self; invoke(t265066, NM(1391), SITE(172614), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t265067 = self; ({ const Value t265068[] = {Value(1.2), Value(0.7)}; invoke(t265067, NM(1737), SITE(172615), t265068, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t265071 = ({ const Value t265069 = get(o_110257, NM(1028), SITE(172616)); !truthy(t265069) ? t265069 : Value(!truthy(get(self, NM(4103), SITE(172617)))); }); !truthy(t265071) ? t265071 : Value(less(t_110259, ({ const Value t265070 = get(get(self, NM(2205), SITE(172618)), NM(1028), SITE(172619)); !t265070.none() ? t265070 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t265073 = get(self, NM(2205), SITE(172620)); ({ const Value t265072 = add(t_110259, Value(7.0)); set(t265073, NM(1028), t265072, SITE(172621)); t265072; }); });
(void)({ const Value t265074 = self; ({ const Value t265075[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t265074, NM(1169), SITE(172622), t265075, uint32_t(3)); }); });
(void)({ const Value t265076 = self; ({ const Value t265077[] = {Value(0.9), Value(0.85)}; invoke(t265076, NM(1737), SITE(172623), t265077, uint32_t(2)); }); });
}
}
(void)({ const bool t265078 = !!truthy(get(o_110257, NM(1028), SITE(172624))); set(self, NM(4103), Value(t265078), SITE(172625)); t265078; });
if (truthy(({ const Value t265080 = get(o_110257, NM(838), SITE(172626)); !truthy(t265080) ? t265080 : Value(less(t_110259, ({ const Value t265079 = get(get(self, NM(2205), SITE(172627)), NM(838), SITE(172628)); !t265079.none() ? t265079 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t265082 = get(self, NM(2205), SITE(172629)); ({ const Value t265081 = add(t_110259, Value(75.0)); set(t265082, NM(838), t265081, SITE(172630)); t265081; }); });
(void)({ const Value t265083 = self; ({ const Value t265084[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t265083, NM(1737), SITE(172631), t265084, uint32_t(3)); }); });
}
}
(void)({ const Value t265085 = self; ({ const Value t265086[] = {o_110257, dt_110258}; invoke(t265085, NM(4104), SITE(172632), t265086, uint32_t(2)); }); });
(void)({ const Value t265087 = self; ({ const Value t265088[] = {o_110257}; invoke(t265087, NM(2227), SITE(172633), t265088, uint32_t(1)); }); });
(void)({ const Value t265089 = self; ({ const Value t265090[] = {o_110257}; invoke(t265089, NM(1435), SITE(172634), t265090, uint32_t(1)); }); });
(void)({ const Value t265091 = self; ({ const Value t265092[] = {o_110257, dt_110258}; invoke(t265091, NM(3623), SITE(172635), t265092, uint32_t(2)); }); });
(void)({ const Value t265093 = self; ({ const Value t265094[] = {o_110257}; invoke(t265093, NM(4105), SITE(172636), t265094, uint32_t(1)); }); });
{ Value i_110265 = lengthOf(get(self, NM(2177), SITE(172637)), SITE(172638));
for (; truthy(({ const double t265096 = num(i_110265); i_110265 = Value((t265096 - 1.0)); t265096; })); ) {
if (less(get(({ Value t265097 = get(self, NM(2177), SITE(172639)); element(t265097, i_110265); }), NM(81), SITE(172640)), t_110259, 2)) {
(void)({ const Value t265100 = element(({ const Value t265098 = get(self, NM(2177), SITE(172641)); ({ const Value t265099[] = {i_110265, Value(1.0)}; invoke(t265098, NM(540), SITE(172642), t265099, uint32_t(2)); }); }), 0.0); invoke(t265100, NM(1140), SITE(172643), nullptr, uint32_t(0)); });
}
} }
if (less(t_110259, get(self, NM(3679), SITE(172644)), 1)) {
{
(void)({ const Value t265101 = add(t_110259, get(self, NM(698), SITE(172645))); set(self, NM(3679), t265101, SITE(172646)); t265101; });
(void)({ const Value t265104 = add(t_110259, Value((less(get(e_110262, NM(549), SITE(172649)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t265102 = self; invoke(t265102, NM(1391), SITE(172647), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t265103 = self; invoke(t265103, NM(1391), SITE(172648), nullptr, uint32_t(0)); }))))))); set(self, NM(2349), t265104, SITE(172650)); t265104; });
(void)({ const double t265107 = ({ double t265106 = ((num(get(self, NM(2349), SITE(172651))) - num(t_110259)) + 28.0); (t265106 + (45.0 * num(({ const Value t265105 = self; invoke(t265105, NM(1391), SITE(172652), nullptr, uint32_t(0)); })))); }); set(self, NM(698), Value(t265107), SITE(172653)); t265107; });
}
}
if (((kmh_110260 < 62.0) && !truthy(get(e_110262, NM(695), SITE(172654))))) {
{
for (Walk t265108(get(self, NM(780), SITE(172655))); t265108.next();) { Value r4_110266 = t265108.now();
if (less(t_110259, get(r4_110266, NM(113), SITE(172656)), 3)) {
(void)({ const Value t265109 = self; ({ const Value t265110[] = {r4_110266}; invoke(t265109, NM(467), SITE(172657), t265110, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t265111 = self; ({ const Value t265112[] = {Value(kmh_110260)}; invoke(t265111, NM(4106), SITE(172658), t265112, uint32_t(1)); }); });
for (Walk t265113(get(self, NM(780), SITE(172659))); t265113.next();) { Value r4_110267 = t265113.now();
(void)({ const Value t265114 = r4_110267; const Value t265116 = get(t265114, NM(7), SITE(172660)); const Value t265117 = add(t265116, Value((num(get(r4_110267, NM(2877), SITE(172661))) * num(dt_110258)))); set(t265114, NM(7), t265117, SITE(172662)); t265117; });
}
return undefined;
}
// function 161751
Value w19174(const Call& c) { (void)c;   const Value H7_110689 = c.fn->held_()[0];  Value k2_110705 = c[0]; 
return element(element(H7_110689, k2_110705), 1.0);
}
// start 161851
Value w19188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110746 = c[0]; 
bool own9_110747 = equal(get(p_110746, NM(2342), SITE(174314)), TX(622));

if (((!own9_110747 && less(get(p_110746, NM(4032), SITE(174315)), Value(2.0), 0)) && ({ Value t266854 = lengthOf(({ const Value t266852 = get(self, NM(1482), SITE(174316)); ({ const Value t266853[] = {Value(function(w19190, "", 1, {p_110746}, 2))}; invoke(t266852, NM(70), SITE(174317), t266853, uint32_t(1)); }); }), SITE(174318)); less(t266854, Value((truthy(f19189(p_110746)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110749 = made(SHAPE(2638), {get(p_110746, NM(152), SITE(174319)), p_110746, get(self, NM(174), SITE(174320)), ({ Value t266857 = get(self, NM(174), SITE(174321)); add(t266857, Value(({ Value t266856 = get(({ Value t266855 = get(self, NM(4001), SITE(174322)); element(t266855, get(p_110746, NM(152), SITE(174323))); }), NM(103), SITE(174324)); (num(t266856) / num(get(p_110746, NM(1723), SITE(174325)))); }))); })});
(void)({ const Value t266858 = get(self, NM(1482), SITE(174326)); ({ const Value t266859[] = {v_110749}; invoke(t266858, NM(2), SITE(174327), t266859, uint32_t(1)); }); });
(void)({ Value t266861; t266861 = ({ const Value t266862 = self; const Value t266863 = get(t266862, NM(2104), SITE(174328)); if (t266863.none()) goto L266860; ({ const Value t266864[] = {made(SHAPE(2639), {get(self, NM(174), SITE(174329)), get(p_110746, NM(152), SITE(174330)), get(p_110746, NM(1123), SITE(174331)), get(p_110746, NM(2342), SITE(174332)), get(p_110746, NM(57), SITE(174333)), get(self, NM(1992), SITE(174334)), get(self, NM(450), SITE(174335)), Value(!!truthy(get(p_110746, NM(81), SITE(174336))))})}; call(t266863, t266862, t266864, uint32_t(1)); }); }); L266860: t266861; });
(void)({ const Value t266865 = self; ({ const Value t266866[] = {v_110749}; invoke(t266865, NM(2358), SITE(174337), t266866, uint32_t(1)); }); });
return v_110749;
}
// ago 162903
double f19325(Value c2_111265, Value past_111246, double rare4_111247) { 
Value n4_111266 = ({ const Value t268489 = past_111246; ({ const Value t268490[] = {get(c2_111265, NM(80), SITE(175804))}; invoke(t268489, NM(229), SITE(175805), t268490, uint32_t(1)); }); });
return (less(n4_111266, Value(0.0), 0) ? 1000.0 : (num(n4_111266) * (truthy(get(c2_111265, NM(456), SITE(175806))) ? rare4_111247 : 1.0)));
}
Value w19325(const Call& c) { (void)c; const Value past_111246 = c.fn->held_()[0]; const double rare4_111247 = num(c.fn->held_()[1]); return Value(f19325(c[0], past_111246, rare4_111247)); }
// X 164951
Value f19547(Value q2_112402, Value box11_112386, Value K2_112384, Value s2_112388, Value k_112389) { 
return ({ Value t271694 = ({ Value t271693 = get(box11_112386, NM(7), SITE(178519)); add(t271693, Value(({ Value t271692 = get(box11_112386, NM(4), SITE(178520)); (num(t271692) * num(get(K2_112384, NM(81), SITE(178521)))); }))); }); add(t271694, Value(((num(q2_112402) - num(s2_112388)) * num(k_112389)))); });
}
// near11 165181
Value w19582(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112559 = c[0]; 
return (less(m3_112559, Value((truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t271924 = ({ const Value t271923[] = {m3_112559}; call(G.far6_5476, undefined, t271923, uint32_t(1)); }); ({ const Value t271925[] = {Value(1.0)}; invoke(t271924, NM(437), SITE(178686), t271925, uint32_t(1)); }); }), TX(67), call(G.LEN_5477, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_112559) * 1.0936) / 10.0)) * 10.0)), TX(14646)}) : glue({Value((Jround((num(m3_112559) / 10.0)) * 10.0)), TX(1967)})));
}
// bar2 165380
Value w19601(const Call& c) { Globals& G = *now_; (void)c;     Value x_112642 = c[0]; Value X_112643 = c[1]; Value y_112644 = c[2]; Value W9_112645 = c[3]; Value q2_112646 = c[4]; 
Value sh4_112647 = get(x_112642, NM(37), SITE(178781)); Value sb_112648 = get(x_112642, NM(25), SITE(178782));
(void)({ const Value t272042[] = {x_112642}; call(G.thin_5487, undefined, t272042, uint32_t(1)); });
(void)({ const Value t272043 = TX(5448); set(x_112642, NM(27), t272043, SITE(178783)); t272043; });
(void)({ const Value t272044 = x_112642; ({ const Value t272045[] = {X_112643, y_112644, W9_112645, Value(3.0)}; invoke(t272044, NM(46), SITE(178784), t272045, uint32_t(4)); }); });
(void)({ const Value t272046 = get(q2_112646, NM(372), SITE(178785)); set(x_112642, NM(27), t272046, SITE(178786)); t272046; });
(void)({ const Value t272047 = x_112642; ({ const Value t272048[] = {X_112643, y_112644, Value((num(W9_112645) * num(get(q2_112646, NM(146), SITE(178787))))), Value(3.0)}; invoke(t272047, NM(46), SITE(178788), t272048, uint32_t(4)); }); });
(void)({ const Value t272049 = sh4_112647; set(x_112642, NM(37), t272049, SITE(178789)); t272049; });
(void)({ const Value t272050 = sb_112648; set(x_112642, NM(25), t272050, SITE(178790)); t272050; });
return undefined;
}
// function 167758
Value w19769(const Call& c) { (void)c;   const Value s0_113530 = c.fn->held_()[0]; const Value type_113527 = c.fn->held_()[1];  Value i_113537 = c[0]; 
return Value((({ Value t275023 = get(i_113537, NM(103), SITE(181698)); less(t275023, Value((num(s0_113530) - 400.0)), 1); }) && ((equal(get(i_113537, NM(83), SITE(181699)), TX(779)) || equal(get(i_113537, NM(83), SITE(181700)), TX(486))) || (equal(type_113527, TX(952)) && equal(get(i_113537, NM(83), SITE(181701)), TX(61))))));
}
// function 169210
Value w19917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277478 = self; invoke(t277478, NM(2665), SITE(184677), nullptr, uint32_t(0)); });
}
// step 169273
Value w19925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_114175 = c[0]; Value now5_114176 = c[1]; 
Value F6_114177 = get(self, NM(1870), SITE(184746));
double dt_114178 = (truthy(get(self, NM(174), SITE(184748))) ? Jmin(0.2, ((num(now5_114176) - num(get(self, NM(174), SITE(184747)))) / 1000.0)) : 0.0);
(void)({ const Value t277536 = now5_114176; set(self, NM(174), t277536, SITE(184749)); t277536; });
Value fix2_114179 = ({ const Value t277538 = ({ Value t277537 = get(self, NM(2357), SITE(184750)); element(t277537, get(self, NM(610), SITE(184751))); }); !t277538.none() ? t277538 : (truthy(get(self, NM(150), SITE(184752))) ? Value(0.0) : null); });
if (!equal(fix2_114179, null)) {
{
if (equal(get(self, NM(58), SITE(184753)), null)) {
(void)({ const Value t277539 = raw_114175; set(self, NM(296), t277539, SITE(184754)); t277539; });
}
(void)({ const Value t277540 = fix2_114179; set(self, NM(58), t277540, SITE(184755)); t277540; });
}
}

if (equal(get(self, NM(58), SITE(184756)), null)) {
{
(void)({ const double t277541 = f19926(raw_114175); set(self, NM(58), Value(t277541), SITE(184757)); t277541; });
(void)({ const Value t277542 = raw_114175; set(self, NM(296), t277542, SITE(184758)); t277542; });
}
}
(void)({ const Value t277543 = self; const Value t277545 = get(t277543, NM(296), SITE(184759)); const Value t277546 = add(t277545, Value(({ double t277547 = (num(raw_114175) - num(get(self, NM(296), SITE(184760)))); (t277547 * (1.0 - std::exp(((-dt_114178) / num(get(F6_114177, NM(1005), SITE(184761))))))); }))); set(t277543, NM(296), t277546, SITE(184762)); t277546; });
double d_114181 = ({ Value t277548 = get(self, NM(296), SITE(184763)); (num(t277548) - num(get(self, NM(58), SITE(184764)))); });
(void)({ const double t277549 = d_114181; set(self, NM(2664), Value(t277549), SITE(184765)); t277549; });
if (less(Value(std::fabs(d_114181)), get(F6_114177, NM(158), SITE(184766)), 0)) {
{
(void)({ const double t277550 = 0.0; set(self, NM(143), Value(t277550), SITE(184767)); t277550; });
if ((!truthy(get(self, NM(2655), SITE(184768))) && equal(fix2_114179, null))) {
(void)({ const double t277551 = f19926(add(get(self, NM(58), SITE(184769)), Value((d_114181 * (1.0 - std::exp(((-dt_114178) / 6.0))))))); set(self, NM(58), Value(t277551), SITE(184770)); t277551; });
}
}
}
if ((!truthy(get(self, NM(143), SITE(184771))) && less(Value(std::fabs(d_114181)), get(F6_114177, NM(143), SITE(184772)), 1))) {
{
(void)({ const double t277552 = Jsign(d_114181); set(self, NM(143), Value(t277552), SITE(184773)); t277552; });
if (truthy(({ const Value t277553 = self; invoke(t277553, NM(1314), SITE(184774), nullptr, uint32_t(0)); }))) {
(void)({ const Value t277554 = self; ({ const Value t277555[] = {get(self, NM(143), SITE(184775))}; invoke(t277554, NM(2625), SITE(184776), t277555, uint32_t(1)); }); });
}
}
}
return undefined;
}
// more 169393
Value w19932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_114220 = get(self, NM(129), SITE(184845));
while (less(get(self, NM(126), SITE(184846)), Value(16.0), 2)) {
{
Value v_114221 = (({ Value t277636 = get(self, NM(124), SITE(184848)); less(t277636, lengthOf(b_114220, SITE(184849)), 0); }) ? element(b_114220, get(self, NM(124), SITE(184847))) : Value(0.0));
if (equal(v_114221, Value(255.0))) {
{
if (equal(element(b_114220, add(get(self, NM(124), SITE(184850)), Value(1.0))), Value(0.0))) {
(void)({ const Value t277637 = self; const Value t277639 = get(t277637, NM(124), SITE(184851)); const Value t277640 = add(t277639, Value(2.0)); set(t277637, NM(124), t277640, SITE(184852)); t277640; });
} else {
(void)(v_114221 = Value(0.0));
}
}
} else {
({ const Value t277641 = self; const Value t277643 = get(t277641, NM(124), SITE(184853)); const double t277644 = (num(t277643) + 1.0); set(t277641, NM(124), Value(t277644), SITE(184854)); t277644; });
}
(void)({ const double t277646 = double(i32(({ double t277645 = double(int32_t(u32(num(get(self, NM(3259), SITE(184855)))) << (u32(8.0) & 31))); double(i32(t277645) | i32(num(v_114221))); })) & i32(16777215.0)); set(self, NM(3259), Value(t277646), SITE(184856)); t277646; });
(void)({ const Value t277647 = self; const Value t277649 = get(t277647, NM(126), SITE(184857)); const Value t277650 = add(t277649, Value(8.0)); set(t277647, NM(126), t277650, SITE(184858)); t277650; });
}
}
return undefined;
}
// clock 170202
Value w20025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114616 = c[0]; Value used_114617 = c[1]; 
Value now5_114618 = ({ const Value t278613 = global(NM(218), SITE(185692)); invoke(t278613, NM(219), SITE(185693), nullptr, uint32_t(0)); });
(void)({ const Value t278614 = get(p_114616, NM(2695), SITE(185694)); ({ const Value t278615[] = {Value(function(w20026, "", 2, {used_114617, now5_114618, self}, 2))}; invoke(t278614, NM(21), SITE(185695), t278615, uint32_t(1)); }); });
if (({ Value t278619 = get(self, NM(16), SITE(185696)); !equal(t278619, ({ Value t278617; t278617 = ({ const Value t278618 = get(self, NM(3595), SITE(185697)); if (t278618.none()) goto L278616; get(t278618, NM(267), SITE(185698)); }); L278616: t278617; })); })) {
(void)({ const Value t278629 = made(SHAPE(2782), {get(self, NM(16), SITE(185699)), ({ const Value t278620[] = {({ const Value t278627 = ({ const Value t278625 = ({ const Value t278623 = ({ const Value t278621 = global(NM(50), SITE(185700)); ({ const Value t278622[] = {get(self, NM(16), SITE(185701))}; invoke(t278621, NM(1419), SITE(185702), t278622, uint32_t(1)); }); }); ({ const Value t278624[] = {G.codes_5630}; invoke(t278623, NM(206), SITE(185703), t278624, uint32_t(1)); }); }); ({ const Value t278626[] = {Value(function(w20027, "", 1, {}, 2))}; invoke(t278625, NM(70), SITE(185704), t278626, uint32_t(1)); }); }); ({ const Value t278628[] = {Value(function(w20028, "", 1, {}, 2))}; invoke(t278627, NM(16), SITE(185705), t278628, uint32_t(1)); }); })}; construct(global(NM(306), SITE(185706)), t278620, uint32_t(1)); })}); set(self, NM(3595), t278629, SITE(185707)); t278629; });
}
return undefined;
}
// function 170277
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value b_114649 = c[0]; 
return ({ const Value t278783 = get(b_114649, NM(3047), SITE(185860)); truthy(t278783) ? t278783 : Value(({ Value t278782 = get(b_114649, NM(114), SITE(185861)); less(t278782, Value(G.ON2_5641), 1); })); });
}
// clamp41 170399
Value w20047(const Call& c) { (void)c;     Value x_114681 = c[0]; Value t278884 = c[1]; if (t278884.undef()) t278884 = Value(0.0); Value a2_114682 = t278884; Value t278885 = c[2]; if (t278885.undef()) t278885 = Value(1.0); Value b_114683 = t278885; 
return (less(x_114681, a2_114682, 0) ? a2_114682 : (less(x_114681, b_114683, 1) ? b_114683 : x_114681));
}
// lasting 170443
Value w20054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114691 = c[0]; Value dt_114692 = c[1]; Value road7_114693 = c[2]; 
Box* s2_114694 = box(Value(0.0)); Box* w_114695 = box(Value(0.0));
double v_114697 = std::fabs(num(({ const Value t278931 = get(t_114691, NM(1992), SITE(185994)); truthy(t278931) ? t278931 : Value(0.0); }))); Value beat3_114698 = Value(function(w20056, "beat3", 1, {self}, 2));
if ((less(get(t_114691, NM(2630), SITE(185995)), Value(0.0), 1) && !less(get(t_114691, NM(2543), SITE(185996)), Value(0.0), 1))) {
(void)f20055((truthy(({ const Value t278932[] = {Value(5.0)}; call(beat3_114698, undefined, t278932, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_114694, w_114695);
}
double slip3_114699 = std::fabs(num(({ const Value t278933 = get(t_114691, NM(2222), SITE(185997)); truthy(t278933) ? t278933 : Value(0.0); })));
if ((((slip3_114699 > 0.12) && (std::fabs(num(({ const Value t278934 = get(t_114691, NM(2788), SITE(185998)); truthy(t278934) ? t278934 : Value(0.0); }))) > (v_114697 + 4.0))) && less(get(t_114691, NM(2876), SITE(185999)), Value(0.1), 1))) {
(void)({ double t278937 = (0.1 + (0.22 * num(({ const Value t278935[] = {Value(slip3_114699)}; call(G.clamp41_5644, undefined, t278935, uint32_t(1)); })))); f20055(t278937, (0.22 + (0.5 * num(({ const Value t278936[] = {Value(slip3_114699)}; call(G.clamp41_5644, undefined, t278936, uint32_t(1)); })))), s2_114694, w_114695); });
}
if (less(get(t_114691, NM(1803), SITE(186000)), Value(0.0), 1)) {
(void)({ double t278940 = (truthy(({ const Value t278938[] = {Value(12.0)}; call(beat3_114698, undefined, t278938, uint32_t(1)); })) ? 0.42 : 0.08); f20055(t278940, (truthy(({ const Value t278939[] = {Value(12.0)}; call(beat3_114698, undefined, t278939, uint32_t(1)); })) ? 0.5 : 0.1), s2_114694, w_114695); });
} else {
if ((less(get(t_114691, NM(1193), SITE(186001)), Value(0.0), 1) && (v_114697 > 5.0))) {
(void)f20055(0.38, 0.3, s2_114694, w_114695);
}
}
{
double c2_114703 = (1.0 - num(({ const Value t278941 = get(t_114691, NM(2152), SITE(186002)); !t278941.none() ? t278941 : Value(1.0); }))); Value x_114704 = ({ const Value t278942[] = {Value((c2_114703 * 1.15))}; call(G.clamp41_5644, undefined, t278942, uint32_t(1)); }); double grip2_114705 = Jpow((1.0 - ({ double t278943 = (num(x_114704) * num(x_114704)); (t278943 * (3.0 - (2.0 * num(x_114704)))); })), 1.5); bool half6_114706 = (((less(get(t_114691, NM(2543), SITE(186003)), Value(0.0), 1) && !equal(({ const Value t278944 = get(t_114691, NM(38), SITE(186004)); truthy(t278944) ? t278944 : Value(0.0); }), Value(0.0))) && (c2_114703 > 0.3)) && (c2_114703 < 0.8));
if (truthy(({ const Value t278946 = ({ const bool t278945 = half6_114706; !t278945 ? Value(t278945) : get(self, NM(710), SITE(186005)); }); !truthy(t278946) ? t278946 : Value((grip2_114705 > 0.03)); }))) {
{
(void)({ const bool t278947 = false; set(self, NM(710), Value(t278947), SITE(186006)); t278947; });
(void)({ const Value t278948 = self; ({ const Value t278949[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t278948, NM(860), SITE(186007), t278949, uint32_t(3)); }); });
}
}
if ((c2_114703 > 0.8)) {
(void)({ const bool t278950 = true; set(self, NM(710), Value(t278950), SITE(186008)); t278950; });
}
if ((half6_114706 && (less(get(t_114691, NM(4325), SITE(186009)), Value(0.0), 1) || (v_114697 < 8.0)))) {
{
double r4_114707 = (0.75 + (0.25 * std::sin((num(get(self, NM(807), SITE(186010))) * 73.0))));
(void)f20055((0.05 * r4_114707), ((0.1 + (0.22 * num(({ const Value t278951[] = {Value((grip2_114705 * 3.0))}; call(G.clamp41_5644, undefined, t278951, uint32_t(1)); })))) * r4_114707), s2_114694, w_114695);
}
}
}
if ((less(get(t_114691, NM(2007), SITE(186011)), Value(0.0), 1) && less(get(t_114691, NM(2543), SITE(186012)), Value(0.0), 1))) {
(void)f20055(0.1, (truthy(({ const Value t278952[] = {Value(14.0)}; call(beat3_114698, undefined, t278952, uint32_t(1)); })) ? 0.42 : 0.1), s2_114694, w_114695);
}
if ((less(get(t_114691, NM(2260), SITE(186013)), Value(0.0), 1) && (v_114697 > 4.0))) {
{
Value f3_114708 = ({ const Value t278953[] = {Value((v_114697 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp41_5644, undefined, t278953, uint32_t(3)); });
(void)f20055((truthy(({ const Value t278954[] = {f3_114708}; call(beat3_114698, undefined, t278954, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_114694, w_114695);
}
}
if (truthy(road7_114693)) {
{
double q2_114709 = ({ Value t278958 = ({ const Value t278955[] = {({ const Value t278956 = get(road7_114693, NM(2450), SITE(186014)); truthy(t278956) ? t278956 : Value(0.0); })}; call(G.clamp41_5644, undefined, t278955, uint32_t(1)); }); (num(t278958) * num(({ const Value t278957[] = {Value((v_114697 / 35.0))}; call(G.clamp41_5644, undefined, t278957, uint32_t(1)); }))); });
if ((q2_114709 > 0.04)) {
{
double r4_114710 = (0.7 + ({ double t278959 = (0.3 * std::sin((num(get(self, NM(807), SITE(186015))) * 41.0))); (t278959 * std::sin((num(get(self, NM(807), SITE(186016))) * 27.3))); }));
(void)f20055(((0.42 * q2_114709) * r4_114710), ((0.3 * q2_114709) * r4_114710), s2_114694, w_114695);
}
}
if (truthy(({ const Value t278961 = ({ const Value t278960 = get(road7_114693, NM(520), SITE(186017)); !truthy(t278960) ? t278960 : Value((v_114697 > 15.0)); }); !truthy(t278961) ? t278961 : Value((v_114697 < 150.0)); }))) {
(void)({ const Value t278962 = self; ({ const Value t278963[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t278962, NM(860), SITE(186018), t278963, uint32_t(3)); }); });
}
if (less(({ Value t278965; t278965 = ({ const Value t278966 = get(road7_114693, NM(3197), SITE(186019)); if (t278966.none()) goto L278964; get(t278966, NM(1315), SITE(186020)); }); L278964: t278965; }), Value(0.0), 1)) {
{
Value k_114711 = get(get(road7_114693, NM(3197), SITE(186021)), NM(1315), SITE(186022));
(void)({ const Value t278967 = self; ({ const Value t278968[] = {Value(55.0), k_114711, Value((0.8 * num(k_114711)))}; invoke(t278967, NM(860), SITE(186023), t278968, uint32_t(3)); }); });
(void)({ const double t278969 = 0.0; set(get(road7_114693, NM(3197), SITE(186024)), NM(1315), Value(t278969), SITE(186025)); t278969; });
}
}
if (less(get(road7_114693, NM(1852), SITE(186026)), Value(0.0), 1)) {
{
(void)({ const Value t278970 = self; ({ const Value t278971[] = {Value((70.0 + (90.0 * num(get(road7_114693, NM(1852), SITE(186027)))))), Value((0.35 + (0.5 * num(get(road7_114693, NM(1852), SITE(186028)))))), Value((0.3 + (0.4 * num(get(road7_114693, NM(1852), SITE(186029))))))}; invoke(t278970, NM(860), SITE(186030), t278971, uint32_t(3)); }); });
(void)({ const Value t278972 = self; ({ const Value t278973[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_114693, NM(1852), SITE(186031)))))), Value(0.1), Value(210.0)}; invoke(t278972, NM(860), SITE(186032), t278973, uint32_t(4)); }); });
(void)({ const double t278974 = 0.0; set(road7_114693, NM(1852), Value(t278974), SITE(186033)); t278974; });
}
}
}
}
return listed({s2_114694->v, w_114695->v});
}
// none 172513
Value w20231(const Call& c) { (void)c;      
return TX(15268);
}
// then 172645
Value w20272(const Call& c) { (void)c;     Value x_115242 = c[0]; Value k_115243 = c[1]; 
return (equal(k_115243, TX(2897)) ? listed({listed({TX(3493), TX(15436), TX(3249)}), listed({TX(2), TX(15437)})}) : listed({listed({TX(3493), TX(15438), TX(3249)})}));
}
// tease 172678
Value w20285(const Call& c) { (void)c;      
return TX(15454);
}
// ask 172706
Value w20295(const Call& c) { Globals& G = *now_; (void)c;     Value x_115262 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t280474[] = {x_115262}; call(G.know_5716, undefined, t280474, uint32_t(1)); })) ? listed({TX(3992), TX(15491), TX(15492)}) : listed({TX(15493), TX(15494), TX(15495)})), listed({TX(13891), TX(15496), TX(15497)})})});
}
// lines 172860
Value w20334(const Call& c) { (void)c;     Value x_115305 = c[0]; 
return listed({listed({TX(2), TX(15665)}), listed({TX(2), TX(15666)}), listed({TX(2652), TX(15667), TX(15668)}), listed({TX(248), TX(15669)}), listed({TX(3052), TX(15670), TX(15671)}), listed({TX(2), TX(15672)}), listed({TX(248), TX(15673), TX(3438)}), listed({TX(2), TX(15674)}), listed({TX(248), TX(15675)}), listed({TX(2), TX(15676)}), listed({TX(248), TX(2352)}), listed({TX(2), TX(15677)}), listed({TX(3493), TX(15678), TX(15679)}), listed({TX(2), TX(15680)}), listed({TX(248), TX(15681)}), listed({TX(2), TX(15682)}), listed({TX(2652), TX(15683), TX(14998)}), listed({TX(2652), TX(15684), TX(14998)}), listed({TX(248), TX(14861)}), listed({TX(3052), TX(15685), TX(15536)}), listed({TX(3493), TX(15686), TX(3306)}), listed({TX(3052), TX(15687), TX(15688)})});
}
// then 172937
Value w20352(const Call& c) { Globals& G = *now_; (void)c;     Value x_115325 = c[0]; Value k_115326 = c[1]; 
return (equal(k_115326, TX(15752)) ? listed({listed({TX(15719), TX(15756), TX(15250)})}) : (equal(k_115326, TX(3143)) ? listed({listed({TX(15719), TX(15757), TX(15277)})}) : listed({listed({TX(2), (truthy(({ const Value t280532[] = {x_115325}; call(G.moved_5715, undefined, t280532, uint32_t(1)); })) ? TX(15758) : TX(15759))})})));
}
// foreign 173732
Value w20464(const Call& c) { (void)c;     Value e_115469 = c[0]; Value car3_115470 = c[1]; 
return Value(!!truthy(({ const Value t280659 = ({ const Value t280658 = get(car3_115470, NM(2182), SITE(188051)); truthy(t280658) ? t280658 : ({ Value t280656; t280656 = ({ const Value t280657 = e_115469; if (t280657.none()) goto L280655; get(t280657, NM(87), SITE(188052)); }); L280655: t280656; }); }); truthy(t280659) ? t280659 : Value(!less(get(car3_115470, NM(80), SITE(188053)), Value(0.0), 3)); })));
}
// bikey 173734
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value i_115472 = c[0]; 
return Value(equal(({ const Value t280664[] = {i_115472}; call(G.kindOf8_5780, undefined, t280664, uint32_t(1)); }), TX(776)));
}
// known3 173901
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115518 = c[0]; Value d_115519 = c[1]; 
(void)({ const Value t280754 = ({ const Value t280753[] = {add(get(s2_115518, NM(91), SITE(188105)), d_115519), Value(0.0), Value(100.0)}; call(G.clamp43_5752, undefined, t280753, uint32_t(3)); }); set(s2_115518, NM(91), t280754, SITE(188106)); t280754; });
return undefined;
}
// function 176675
Value w20904(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116290 = c[0]; 
return ({ const Value t282961[] = {glue({TX(16336), ({ const Value t282962[] = {get(c2_116290, NM(532), SITE(189920))}; call(G.the_5777, undefined, t282962, uint32_t(1)); })}), listed({TX(16337), get(c2_116290, NM(80), SITE(189921))}), made(SHAPE(2856), {Value(G.RUNIN_5819), glue({Value(Jround((800.0 - num(get(c2_116290, NM(1628), SITE(189922)))))), TX(16338)}), Value(1.0)})}; call(G.ch_6013, undefined, t282961, uint32_t(3)); });
}
// function 176748
Value w20925(const Call& c) { Globals& G = *now_; (void)c;     Value x_116359 = c[0]; 
return get(({ Value t283382 = G.FAULTS_5789; element(t283382, get(x_116359, NM(116), SITE(190341))); }), NM(1126), SITE(190342));
}
// function 176757
Value w20937(const Call& c) { (void)c;     Value x_116376 = c[0]; 
return element(x_116376, 1.0);
}
// function 176856
Value w21023(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116514 = c.fn->held_()[0];  Value n3_116523 = c[0]; Value k_116524 = c[1]; 
return ({ const Value t284151[] = {n3_116523, listed({TX(3249), k_116524}), made(SHAPE(860), {glue({element(G.LEVELLINE_5810, k_116524), TX(16727), Value(Jround((num(element(G.LEVELPAY_5806, k_116524)) * 100.0))), TX(16364)}), (equal(k_116524, get(s2_116514, NM(677), SITE(191116))) ? TX(16728) : TX(2))})}; call(G.ch_6013, undefined, t284151, uint32_t(3)); });
}
// fuel 177187
Value w21089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116681 = c[0]; 
return Value(({ Value t284641 = get(({ const Value t284636[] = {get(({ Value t284637 = get(get(self, NM(3876), SITE(191706)), NM(1516), SITE(191707)); element(t284637, get(get(r4_116681, NM(1146), SITE(191708)), NM(532), SITE(191709))); }), NM(1274), SITE(191710))}; call(G.tankOf_27, undefined, t284636, uint32_t(1)); }), NM(130), SITE(191711)); Jmin(num(t284641), num(({ const Value t284640 = get(get(r4_116681, NM(1146), SITE(191712)), NM(685), SITE(191713)); !t284640.none() ? t284640 : Value((num(get(({ const Value t284638[] = {get(({ Value t284639 = get(get(self, NM(3876), SITE(191714)), NM(1516), SITE(191715)); element(t284639, get(get(r4_116681, NM(1146), SITE(191716)), NM(532), SITE(191717))); }), NM(1274), SITE(191718))}; call(G.tankOf_27, undefined, t284638, uint32_t(1)); }), NM(130), SITE(191719))) * 0.35)); }))); }));
}
// function 177236
Value w21100(const Call& c) { (void)c;     Value p_116722 = c[0]; 
return Value(less(p_116722, Value(0.305), 1));
}
// function 177293
Value w21109(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_116757 = c.fn->held_()[0];   
return ({ const Value t284818 = get(self, NM(221), SITE(191991)); !truthy(t284818) ? t284818 : ({ const Value t284816 = host5_116757; ({ const Value t284817[] = {TX(1601), made(SHAPE(107), {Value(true)})}; invoke(t284816, NM(2539), SITE(191992), t284817, uint32_t(2)); }); }); });
}
// BEAM 178540
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6113);
}
// kettle 178558
Value w21266(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6126;
}
// function 178620
Value w21290(const Call& c) { (void)c;   const Value x_117109 = c.fn->held_()[0]; const Value pull2_117111 = c.fn->held_()[1];  Value p_117112 = c[0]; 
(void)({ const Value t285635 = p_117112; ({ const Value t285636[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t285635, NM(239), SITE(192816), t285636, uint32_t(3)); }); });
for (Walk t285637(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t285637.next();) { const Value t285638 = listOf(t285637.now()); Value a2_117113 = element(t285638, 0.0); Value r4_117114 = element(t285638, 1.0);
(void)({ const Value t285639 = p_117112; ({ const Value t285640[] = {({ Value t285641 = add(x_117109, a2_117113); add(t285641, Value((0.012 * num(pull2_117111)))); }), Value(0.0), Value(function(w21291, "", 1, {}, 2)), add(r4_117114, Value((0.05 * num(pull2_117111))))}; invoke(t285639, NM(638), SITE(192817), t285640, uint32_t(4)); }); });
}
return undefined;
}
// function 179338
Value w21348(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117289 = c.fn->held_()[0];  Value p_117290 = c[0]; 
return ({ const Value t286182[] = {p_117290, get(c2_117289, NM(174), SITE(193132)), get(c2_117289, NM(103), SITE(193133))}; call(G.stove_6125, undefined, t286182, uint32_t(3)); });
}
// LIVE 179765
Value w21452(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6225;
}
// function 180952
Value w21582(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117785 = c[0]; 
const Value t287527 = c2_117785; needObject(t287527); Value P15_117786 = get(t287527, NM(892), SITE(194141)); Value V5_117787 = get(t287527, NM(806), SITE(194142)); Value X_117788 = get(t287527, NM(481), SITE(194143)); Value s2_117789 = get(t287527, NM(103), SITE(194144)); Value t_117790 = get(t287527, NM(174), SITE(194145));
if (truthy(({ const Value t287530 = get(s2_117789, NM(4415), SITE(194146)); truthy(t287530) ? t287530 : Value(less(({ const Value t287528[] = {({ const Value t287529 = get(s2_117789, NM(633), SITE(194147)); !t287529.none() ? t287529 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287528, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_117791 = (num(t_117790) * 3.1); Value tube8_117792 = ({ const Value t287531[] = {get(P15_117786, NM(552), SITE(194148)), TX(4503)}; call(G.has9_6206, undefined, t287531, uint32_t(2)); }); Value m3_117793 = (truthy(tube8_117792) ? Value((num(get(P15_117786, NM(186), SITE(194149))) - 1.15)) : get(P15_117786, NM(133), SITE(194150)));
(void)({ const Value t287532 = get(c2_117785, NM(124), SITE(194151)); ({ const Value t287533[] = {({ const Value t287534[] = {add(m3_117793, Value(((0.22 * std::sin(a2_117791)) * std::cos((num(t_117790) * 0.7)))))}; call(X_117788, undefined, t287534, uint32_t(1)); }), Value(({ Value t287537 = get(V5_117787, NM(456), SITE(194152)); (num(t287537) - ({ double t287536 = (({ double t287535 = G.HIGH10_6198; (t287535 - (truthy(tube8_117792) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_117791 * 1.7)))); (t287536 * num(get(V5_117787, NM(152), SITE(194153)))); })); })), Value(function(w21583, "", 1, {t_117790}, 2))}; invoke(t287532, NM(81), SITE(194154), t287533, uint32_t(3)); }); });
return undefined;
}
// at 181240
Value w21644(const Call& c) { (void)c;   const Value w_117935 = c.fn->held_()[0];  Value t_117937 = c[0]; 
return made(SHAPE(2947), {({ const Value t287945 = w_117935; ({ const Value t287946[] = {t_117937}; invoke(t287945, NM(81), SITE(194492), t287946, uint32_t(1)); }); })});
}
// key 181620
Value w21709(const Call& c) { (void)c;      
return TX(17190);
}
// play 181823
Value w21747(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118219 = c.fn->held_()[0];  Value c2_118220 = c[0]; 
const Value t288770 = c2_118220; needObject(t288770); Value P15_118221 = get(t288770, NM(892), SITE(194964)); Value G23_118222 = get(t288770, NM(678), SITE(194965)); Value v_118223 = ({ const Value t288771[] = {d_118219}; call(G.kin4_6246, undefined, t288771, uint32_t(1)); }); Value who3_118224 = (truthy(v_118223) ? TX(3071) : TX(3052)); double a2_118225 = ({ Value t288772 = add(get(P15_118221, NM(61), SITE(194966)), Value(0.35)); Jmin(num(t288772), (num(get(P15_118221, NM(526), SITE(194967))) - 2.0)); }); Value y_118226 = ({ const Value t288773[] = {TX(3155), Value((a2_118225 + 0.9))}; construct(G.Way2_6083, t288773, uint32_t(2)); }); Value z_118227 = ({ const Value t288774[] = {who3_118224, add(get(P15_118221, NM(526), SITE(194968)), Value(0.5))}; construct(G.Way2_6083, t288774, uint32_t(2)); });
(void)({ const Value t288775 = y_118226; ({ const Value t288776[] = {Value((-1.0))}; invoke(t288775, NM(169), SITE(194969), t288776, uint32_t(1)); }); });
Value L5_118228 = (truthy(v_118223) ? listed({TX(4671), TX(4674), TX(4679)}) : listed({TX(4676)}));
(void)({ const Value t288787 = ({ const Value t288785 = ({ const Value t288783 = ({ const Value t288781 = ({ const Value t288779 = ({ const Value t288777 = z_118227; ({ const Value t288778[] = {Value((a2_118225 + 1.5)), Value(1.6)}; invoke(t288777, NM(1136), SITE(194970), t288778, uint32_t(2)); }); }); ({ const Value t288780[] = {Value((-1.0))}; invoke(t288779, NM(169), SITE(194971), t288780, uint32_t(1)); }); }); ({ const Value t288782[] = {TX(635), Value((truthy(v_118223) ? 3.4 : 4.2))}; invoke(t288781, NM(1140), SITE(194972), t288782, uint32_t(2)); }); }); ({ const Value t288784[] = {(truthy(v_118223) ? TX(1241) : TX(929)), Value(3.0)}; invoke(t288783, NM(1140), SITE(194973), t288784, uint32_t(2)); }); }); ({ const Value t288786[] = {TX(1265), Value(3.4)}; invoke(t288785, NM(1140), SITE(194974), t288786, uint32_t(2)); }); }); invoke(t288787, NM(101), SITE(194975), nullptr, uint32_t(0)); });
Value out10_118229 = ({ const Value t288788[] = {TX(3155), Value((a2_118225 + 0.45))}; construct(G.Way2_6083, t288788, uint32_t(2)); });
(void)({ const Value t288797 = ({ const Value t288795 = ({ const Value t288793 = ({ const Value t288791 = ({ const Value t288789 = out10_118229; ({ const Value t288790[] = {Value(1.0)}; invoke(t288789, NM(169), SITE(194976), t288790, uint32_t(1)); }); }); ({ const Value t288792[] = {TX(1213), Value(4.4)}; invoke(t288791, NM(1140), SITE(194977), t288792, uint32_t(2)); }); }); ({ const Value t288794[] = {TX(1446), Value(3.0)}; invoke(t288793, NM(1140), SITE(194978), t288794, uint32_t(2)); }); }); ({ const Value t288796[] = {TX(1400), Value(5.0)}; invoke(t288795, NM(1140), SITE(194979), t288796, uint32_t(2)); }); }); invoke(t288797, NM(101), SITE(194980), nullptr, uint32_t(0)); });
double len3_118230 = (truthy(v_118223) ? 11.6 : 7.2);
return made(SHAPE(1078), {Value(len3_118230), Value(function(w21748, "view", 1, {Value(a2_118225)}, 2)), ({ const Value t288798 = L5_118228; ({ const Value t288799[] = {Value(function(w21749, "", 2, {who3_118224}, 2))}; invoke(t288798, NM(16), SITE(194981), t288799, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(len3_118230)})}), Value(function(w21750, "at", 1, {out10_118229, z_118227}, 2))});
}
// function 181930
Value w21771(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118256 = c.fn->held_()[0]; const Value G23_118257 = c.fn->held_()[1]; const Value pitch_118258 = c.fn->held_()[2]; const Value j_118260 = c.fn->held_()[3]; const Value o_118261 = c.fn->held_()[4];  Value p2_118263 = c[0]; 
return ({ const Value t288857 = G.outside2_2508; const Value t288858 = element(t288857, get(d_118256, NM(152), SITE(195020))); ({ const Value t288859[] = {p2_118263, made(SHAPE(405), {get(G23_118257, NM(166), SITE(195021)), get(G23_118257, NM(394), SITE(195022)), get(get(G23_118257, NM(158), SITE(195023)), NM(61), SITE(195024))}), pitch_118258, j_118260, o_118261}; call(t288858, t288857, t288859, uint32_t(5)); }); });
}
// function 182993
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     Value t_118419 = c[0]; 
return Value(less(t_118419, Value(G.HALF9_6315), 1));
}
// function 183393
Value w21858(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118502 = c[0]; 
return ({ const Value t289242[] = {p2_118502}; call(G.creeper_2444, undefined, t289242, uint32_t(1)); });
}
// at 183529
Value w21898(const Call& c) { (void)c;   const Value t1_118621 = c.fn->held_()[0]; const Value k_118618 = c.fn->held_()[1]; const Value k2_118622 = c.fn->held_()[2]; const Value h4_118619 = c.fn->held_()[3]; const Value r4_118615 = c.fn->held_()[4]; const Value G23_118614 = c.fn->held_()[5]; const Value c2_118612 = c.fn->held_()[6];  Value t_118624 = c[0]; 
Value m3_118625 = (less(t_118624, t1_118621, 0) ? ({ const Value t289550 = k_118618; ({ const Value t289551[] = {t_118624}; invoke(t289550, NM(81), SITE(195539), t289551, uint32_t(1)); }); }) : ({ const Value t289552 = k2_118622; ({ const Value t289553[] = {t_118624}; invoke(t289552, NM(81), SITE(195540), t289553, uint32_t(1)); }); })); Value hold4_118626 = ({ const Value t289554 = m3_118625; !truthy(t289554) ? t289554 : m3_118625; });
if (truthy(({ const Value t289556 = m3_118625; !truthy(t289556) ? t289556 : Value(({ Value t289555 = get(m3_118625, NM(784), SITE(195541)); !equal(t289555, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t289557 = 1.0; set(m3_118625, NM(400), Value(t289557), SITE(195542)); t289557; });
(void)({ const Value t289558 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_118625, NM(892), t289558, SITE(195543)); t289558; });
}
}
return made(SHAPE(3002), {({ const Value t289559 = h4_118619; ({ const Value t289560[] = {t_118624}; invoke(t289559, NM(81), SITE(195544), t289560, uint32_t(1)); }); }), listed({m3_118625}), (truthy(m3_118625) ? listed({Value(function(w21899, "", 1, {m3_118625, r4_118615, G23_118614, c2_118612}, 2))}) : Value(array()))});
}
// function 183680
Value w21945(const Call& c) { Globals& G = *now_; (void)c;     Value k_118757 = c[0]; 
return Value(equal(element(element(G.STORIES3_6331, k_118757), 0.0), TX(3161)));
}
// skip 184531
Value w22054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119031 = get(self, NM(563), SITE(196705));
if (!truthy(r4_119031)) {
return Value(false);
}
(void)({ const Value t290831 = null; set(self, NM(2253), t290831, SITE(196706)); t290831; });
(void)({ Value t290833; t290833 = ({ const Value t290834 = get(self, NM(2428), SITE(196707)); const Value t290835 = get(t290834, NM(2349), SITE(196708)); if (t290835.none()) goto L290832; call(t290835, t290834, nullptr, uint32_t(0)); }); L290832: t290833; });
(void)({ const double t290836 = 1.0; set(r4_119031, NM(4440), Value(t290836), SITE(196709)); t290836; });
(void)({ const Value t290837 = self; ({ const Value t290838[] = {Value(true)}; invoke(t290837, NM(225), SITE(196710), t290838, uint32_t(1)); }); });
(void)({ Value t290840; t290840 = ({ const Value t290841 = get(self, NM(2428), SITE(196711)); const Value t290842 = get(t290841, NM(1315), SITE(196712)); if (t290842.none()) goto L290839; ({ const Value t290843[] = {Value(array())}; call(t290842, t290841, t290843, uint32_t(1)); }); }); L290839: t290840; });
return Value(true);
}
// back 185372
Value w22213(const Call& c) { Globals& G = *now_; (void)c;     Value p_119479 = c[0]; Value P15_119480 = c[1]; 
double x_119481 = (num(get(P15_119480, NM(526), SITE(198206))) - 0.95);
(void)({ const Value t292354[] = {p_119479, Value(x_119481), Value(0.02), Value(0.5), Value(0.42), TX(17379)}; call(G.carton_6393, undefined, t292354, uint32_t(6)); });
(void)({ const Value t292355[] = {p_119479, Value((x_119481 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17380)}; call(G.carton_6393, undefined, t292355, uint32_t(6)); });
(void)({ const Value t292356[] = {p_119479, Value((x_119481 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17381)}; call(G.carton_6393, undefined, t292356, uint32_t(6)); });
(void)({ const Value t292357 = p_119479; ({ const Value t292358[] = {Value((x_119481 + 0.16)), Value(0.78), Value(function(w22214, "", 1, {}, 2))}; invoke(t292357, NM(638), SITE(198207), t292358, uint32_t(3)); }); });
return undefined;
}
// step 185852
Value w22284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_119657 = c[0]; 
if (!truthy(({ const Value t292683 = self; invoke(t292683, NM(1293), SITE(198467), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_119658 = get(self, NM(563), SITE(198468)); Value a2_119659 = get(r4_119658, NM(125), SITE(198469));
(void)({ const Value t292684[] = {dt_119657}; call(superGet(HOMECLASS, NM(655), false, self), self, t292684, uint32_t(1)); });
if (truthy(({ const Value t292687 = ({ const Value t292685 = get(r4_119658, NM(1159), SITE(198470)); !truthy(t292685) ? t292685 : Value(less(a2_119659, get(r4_119658, NM(1159), SITE(198471)), 0)); }); !truthy(t292687) ? t292687 : Value(({ Value t292686 = get(r4_119658, NM(125), SITE(198472)); less(t292686, get(r4_119658, NM(1159), SITE(198473)), 3); })); }))) {
(void)({ Value t292689; t292689 = ({ const Value t292690 = get(self, NM(4045), SITE(198474)); const Value t292691 = get(t292690, NM(2001), SITE(198475)); if (t292691.none()) goto L292688; ({ const Value t292692[] = {Value(false)}; call(t292691, t292690, t292692, uint32_t(1)); }); }); L292688: t292689; });
}
return undefined;
}
// function 188416
Value w22626(const Call& c) { Globals& G = *now_; (void)c;   const double n3_121093 = num(c.fn->held_()[0]);  Value p2_121094 = c[0]; 
{ double i_121095 = 0.0;
for (; (i_121095 < n3_121093); (i_121095 = (i_121095 + 1.0))) {
{
double e_121096 = ({ double t296433 = ((i_121095 - ((n3_121093 - 1.0) / 2.0)) * ((n3_121093 > 5.0) ? 0.085 : 0.12)); (t296433 + ((num(({ const Value t296432[] = {Value(61.0), Value(i_121095)}; call(G.hash_268, undefined, t296432, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_121097 = ({ Value t296435 = G.BAND3_6562; element(t296435, ({ double t296434 = i_121095; Jmod(t296434, num(lengthOf(G.BAND3_6562, SITE(201189)))); })); }); double l_121098 = (0.088 + (0.014 * num(({ const Value t296436[] = {Value(62.0), Value(i_121095)}; call(G.hash_268, undefined, t296436, uint32_t(2)); }))));
(void)({ const Value t296437 = p2_121094; ({ const Value t296438[] = {Value(0.0), Value(0.0), Value(function(w22627, "", 1, {Value(l_121098), c2_121097}, 2)), Value(e_121096)}; invoke(t296437, NM(638), SITE(201190), t296438, uint32_t(4)); }); });
}
} }
return undefined;
}
// long3 188524
Value w22638(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121141 = c[0]; 
return lengthOf(({ Value t296546 = G.ART2_708; element(t296546, get(q2_121141, NM(532), SITE(201282))); }), SITE(201283));
}
// back 188830
Value w22678(const Call& c) { (void)c;     Value p_121347 = c[0]; 
(void)({ const Value t297031 = p_121347; ({ const Value t297032[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4470)}; invoke(t297031, NM(61), SITE(201469), t297032, uint32_t(5)); }); });
return undefined;
}
// dog 189286
Value w22757(const Call& c) { (void)c;     Value q2_121537 = c[0]; 
return made(SHAPE(3113), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1465), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(927), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1602), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4722), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22758, "live", 2, {q2_121537}, 2))});
}
// function 189341
Value w22765(const Call& c) { (void)c;     Value p2_121565 = c[0]; 
(void)({ const Value t297589 = p2_121565; ({ const Value t297590[] = {TX(17982), TX(12118), Value(0.0)}; invoke(t297589, NM(473), SITE(201705), t297590, uint32_t(3)); }); });
{ double i_121566 = 0.0;
for (; (i_121566 < 7.0); (i_121566 = (i_121566 + 1.0))) {
(void)({ const Value t297592 = p2_121565; ({ const Value t297593[] = {listed({listed({Value(((-0.13) + (i_121566 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_121566 * 0.043))), Value(0.028)})}), TX(17981), Value(0.009)}; invoke(t297592, NM(117), SITE(201706), t297593, uint32_t(3)); }); });
} }
return undefined;
}
// cloud 190219
Value w22879(const Call& c) { Globals& G = *now_; (void)c;     Value p_121892 = c[0]; Value a2_121893 = c[1]; Value b_121894 = c[2]; Value s2_121895 = c[3]; Value t298467 = c[4]; if (t298467.undef()) t298467 = Value(0.5); Value al_121896 = t298467; 
Value x_121897 = get(p_121892, NM(7), SITE(202124));
(void)({ const Value t298468 = glue({TX(18131), Value((num(al_121896) * 0.7)), TX(22)}); set(x_121897, NM(27), t298468, SITE(202125)); t298468; });
(void)({ const Value t298469 = x_121897; invoke(t298469, NM(119), SITE(202126), nullptr, uint32_t(0)); });
{ double i_121898 = 0.0;
for (; (i_121898 < 6.0); (i_121898 = (i_121898 + 1.0))) {
{
Value u_121899 = add(a2_121893, Value((((i_121898 - 2.5) * 0.26) * num(s2_121895)))); Value v_121900 = add(b_121894, Value(({ double t298472 = (0.05 * num(s2_121895)); (t298472 * num(({ const Value t298471[] = {Value((i_121898 * 2.1))}; call(G.sin12_6625, undefined, t298471, uint32_t(1)); }))); }))); double r4_121901 = ((0.2 + (0.1 * num(({ const Value t298473[] = {Value(((i_121898 + 0.5) * 0.52))}; call(G.sin12_6625, undefined, t298473, uint32_t(1)); })))) * num(s2_121895));
(void)({ const Value t298474 = x_121897; ({ const Value t298475[] = {add(u_121899, Value(r4_121901)), v_121900}; invoke(t298474, NM(326), SITE(202127), t298475, uint32_t(2)); }); });
(void)({ const Value t298476 = x_121897; ({ const Value t298477[] = {u_121899, v_121900, Value(r4_121901), Value((r4_121901 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6621}; invoke(t298476, NM(324), SITE(202128), t298477, uint32_t(7)); }); });
}
} }
(void)({ const Value t298478 = x_121897; invoke(t298478, NM(204), SITE(202129), nullptr, uint32_t(0)); });
return undefined;
}
// function 190786
Value w22980(const Call& c) { Globals& G = *now_; (void)c;     Value p_122215 = c[0]; Value t_122216 = c[1]; 
double u_122217 = (Jmod(num(t_122216), 9.0) / 1.1);
if ((u_122217 < 1.0)) {
(void)({ const Value t299348[] = {p_122215, made(SHAPE(1201), {Value(6.0), Value(2.0)}), ({ const Value t299349[] = {Value((-3.0)), Value(9.0), Value(u_122217)}; call(G.mix38_6624, undefined, t299349, uint32_t(3)); }), Value(1.0), made(SHAPE(1203), {Value((num(t_122216) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6581, undefined, t299348, uint32_t(6)); });
}
return undefined;
}
// back 190882
Value w23002(const Call& c) { Globals& G = *now_; (void)c;     Value p_122252 = c[0]; Value w_122253 = c[1]; Value h4_122254 = c[2]; 
(void)({ const Value t299451 = p_122252; ({ const Value t299452[] = {Value((-0.1)), Value(0.0), add(w_122253, Value(0.2)), add(h4_122254, Value(0.2)), ({ const Value t299453 = p_122252; ({ const Value t299454[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18301)}), listed({Value(1.0), TX(18302)})}; invoke(t299453, NM(127), SITE(202581), t299454, uint32_t(6)); }); }), Value(0.0)}; invoke(t299451, NM(61), SITE(202582), t299452, uint32_t(6)); }); });
(void)({ const Value t299455 = p_122252; ({ const Value t299456[] = {Value((-0.1)), Value(0.0), add(w_122253, Value(0.2)), Value(0.82), TX(18303), Value(0.0)}; invoke(t299455, NM(61), SITE(202583), t299456, uint32_t(6)); }); });
(void)({ const Value t299457 = p_122252; ({ const Value t299458[] = {Value((-0.1)), Value(0.8), add(w_122253, Value(0.2)), Value(0.05), TX(18304)}; invoke(t299457, NM(61), SITE(202584), t299458, uint32_t(5)); }); });
(void)({ const Value t299459 = p_122252; ({ const Value t299460[] = {glue({TX(18305), Value((num(w_122253) / 2.0)), TX(18306), add(w_122253, Value(0.1)), TX(18307)}), TX(17283)}; invoke(t299459, NM(473), SITE(202585), t299460, uint32_t(2)); }); });
for (Walk t299461(listed({Value(0.18), Value(1.42), Value(2.66)})); t299461.next();) { Value a2_122255 = t299461.now();
{
(void)({ const Value t299462 = p_122252; ({ const Value t299463[] = {a2_122255, Value(1.12), Value(1.08), Value(0.78), ({ const Value t299464 = p_122252; ({ const Value t299465[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18308)}), listed({Value(0.35), TX(18309)}), listed({Value(1.0), TX(18310)})}; invoke(t299464, NM(127), SITE(202586), t299465, uint32_t(7)); }); }), TX(18304), Value(0.08), Value(0.05)}; invoke(t299462, NM(61), SITE(202587), t299463, uint32_t(8)); }); });
(void)({ const Value t299466 = p_122252; ({ const Value t299467[] = {listed({listed({a2_122255, Value(1.9)}), listed({add(a2_122255, Value(0.22)), Value(1.9)}), listed({add(a2_122255, Value(0.1)), Value(1.12)}), listed({a2_122255, Value(1.12)})}), TX(18311)}; invoke(t299466, NM(124), SITE(202588), t299467, uint32_t(2)); }); });
}
}
(void)({ const Value t299468 = p_122252; ({ const Value t299469[] = {Value((-0.1)), Value((-2.0)), add(w_122253, Value(0.2)), Value(2.02), ({ const Value t299470 = p_122252; ({ const Value t299471[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18312)}), listed({Value(1.0), TX(18313)})}; invoke(t299470, NM(127), SITE(202589), t299471, uint32_t(6)); }); }), Value(0.0)}; invoke(t299468, NM(61), SITE(202590), t299469, uint32_t(6)); }); });
(void)({ const Value t299472 = p_122252; ({ const Value t299473[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17464), G.INK22_6622, Value(0.03)}; invoke(t299472, NM(61), SITE(202591), t299473, uint32_t(7)); }); });
(void)({ const Value t299474 = p_122252; ({ const Value t299475[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18314), G.INK22_6622, Value(0.02)}; invoke(t299474, NM(61), SITE(202592), t299475, uint32_t(7)); }); });
(void)({ const Value t299476 = p_122252; ({ const Value t299477[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6581), Value(0.0)}; invoke(t299476, NM(61), SITE(202593), t299477, uint32_t(6)); }); });
(void)({ const Value t299478 = p_122252; ({ const Value t299479[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5932), Value(0.09)}; invoke(t299478, NM(496), SITE(202594), t299479, uint32_t(3)); }); });
(void)({ const Value t299480 = p_122252; ({ const Value t299481[] = {Value(3.82), Value(0.86), Value(function(w23003, "", 1, {}, 2))}; invoke(t299480, NM(638), SITE(202595), t299481, uint32_t(3)); }); });
(void)({ const Value t299482 = p_122252; ({ const Value t299483[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18170)}; invoke(t299482, NM(61), SITE(202596), t299483, uint32_t(5)); }); });
(void)({ const Value t299484 = p_122252; ({ const Value t299485[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18315), Value(0.0)}; invoke(t299484, NM(61), SITE(202597), t299485, uint32_t(6)); }); });
{ double r4_122257 = 0.0;
for (; (r4_122257 < 2.0); (r4_122257 = (r4_122257 + 1.0))) {
{ double i_122258 = 0.0;
for (; (i_122258 < 6.0); (i_122258 = (i_122258 + 1.0))) {
{
(void)({ const Value t299488 = p_122252; ({ const Value t299489[] = {Value((0.4 + (i_122258 * 0.068))), Value((2.13 + (r4_122257 * 0.06))), Value((0.018 + (truthy(({ const double t299490 = r4_122257; !truthy(t299490) ? Value(t299490) : Value((i_122258 == 3.0)); })) ? 0.006 : 0.0))), TX(16989), Value(0.0)}; invoke(t299488, NM(171), SITE(202598), t299489, uint32_t(5)); }); });
(void)({ const Value t299491 = p_122252; ({ const Value t299492[] = {Value((0.38 + (i_122258 * 0.068))), Value((2.05 + (r4_122257 * 0.06))), Value(0.04), Value(0.065), ({ Value t299494 = listed({TX(17858), TX(18316), TX(18317), TX(18177)}); element(t299494, Jmod(({ double t299493 = i_122258; (t299493 + r4_122257); }), 4.0)); }), Value(0.0)}; invoke(t299491, NM(61), SITE(202599), t299492, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t299495 = p_122252; ({ const Value t299496[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4033), Value(0.006)}; invoke(t299495, NM(117), SITE(202600), t299496, uint32_t(3)); }); });
(void)({ const Value t299497 = p_122252; ({ const Value t299498[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4033), Value(0.005)}; invoke(t299497, NM(171), SITE(202601), t299498, uint32_t(6)); }); });
(void)({ const Value t299499 = p_122252; ({ const Value t299500[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17883)}; invoke(t299499, NM(61), SITE(202602), t299500, uint32_t(5)); }); });
{ double i_122259 = 0.0;
for (; (i_122259 < 26.0); (i_122259 = (i_122259 + 1.0))) {
(void)({ const Value t299502 = p_122252; ({ const Value t299503[] = {Value((1.0 + (i_122259 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t299504[] = {Value(i_122259), Value(2.0)}; call(G.hash_268, undefined, t299504, uint32_t(2)); }))))), ({ Value t299506 = listed({TX(4470), TX(17858), TX(17399), TX(18293)}); element(t299506, double(i32((num(({ const Value t299505[] = {Value(i_122259), Value(5.0)}; call(G.hash_268, undefined, t299505, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6622, Value(0.004)}; invoke(t299502, NM(61), SITE(202603), t299503, uint32_t(7)); }); });
} }
for (Walk t299507(listed({Value(0.75), Value(2.6)})); t299507.next();) { Value a2_122260 = t299507.now();
{
(void)({ const Value t299508 = p_122252; ({ const Value t299509[] = {Value((num(a2_122260) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17858), G.INK22_6622, Value(0.03)}; invoke(t299508, NM(61), SITE(202604), t299509, uint32_t(7)); }); });
(void)({ const Value t299510 = p_122252; ({ const Value t299511[] = {add(a2_122260, Value((less(a2_122260, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17858), G.INK22_6622, Value(0.04)}; invoke(t299510, NM(61), SITE(202605), t299511, uint32_t(7)); }); });
}
}
(void)({ const Value t299512[] = {p_122252, Value(1.22), Value(0.92), Value(0.72), TX(1843)}; call(G.table9_6648, undefined, t299512, uint32_t(5)); });
for (Walk t299513(listed({Value(1.42), Value(1.98)})); t299513.next();) { Value a2_122261 = t299513.now();
(void)({ const Value t299514 = p_122252; ({ const Value t299515[] = {a2_122261, Value(0.72), Value(function(w23004, "", 1, {a2_122261}, 2))}; invoke(t299514, NM(638), SITE(202606), t299515, uint32_t(3)); }); });
}
(void)({ const Value t299516 = p_122252; ({ const Value t299517[] = {Value(1.7), Value(0.72), Value(function(w23005, "", 1, {}, 2))}; invoke(t299516, NM(638), SITE(202607), t299517, uint32_t(3)); }); });
return undefined;
}
// over 191293
Value w23067(const Call& c) { (void)c;     Value p_122413 = c[0]; 
for (Walk t300009(listed({Value(4.4), Value(6.6)})); t300009.next();) { Value a2_122414 = t300009.now();
(void)({ const Value t300010 = p_122413; ({ const Value t300011[] = {add(a2_122414, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t300010, NM(470), SITE(202815), t300011, uint32_t(5)); }); });
}
(void)({ const Value t300012 = p_122413; ({ const Value t300013[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t300012, NM(470), SITE(202816), t300013, uint32_t(5)); }); });
return undefined;
}
// function 191572
Value w23113(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122563 = c[0]; 
(void)({ const Value t300345 = p2_122563; ({ const Value t300346[] = {Value((-0.1)), Value(0.02), Value(G.w9_6673), Value(0.16), ({ const Value t300347 = p2_122563; ({ const Value t300348[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t300347, NM(127), SITE(202973), t300348, uint32_t(7)); }); })}; invoke(t300345, NM(61), SITE(202974), t300346, uint32_t(5)); }); });
{ double i_122564 = 0.0;
for (; (i_122564 < 30.0); (i_122564 = (i_122564 + 1.0))) {
(void)({ const Value t300350 = p2_122563; ({ const Value t300351[] = {Value((num(({ const Value t300352[] = {Value(i_122564), Value(3.0)}; call(G.hash_268, undefined, t300352, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t300353[] = {Value(i_122564), Value(4.0)}; call(G.hash_268, undefined, t300353, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t300354[] = {Value(i_122564), Value(5.0)}; call(G.hash_268, undefined, t300354, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t300355[] = {Value(i_122564), Value(6.0)}; call(G.hash_268, undefined, t300355, uint32_t(2)); }))))), (truthy(Jmod(i_122564, 3.0)) ? TX(18135) : TX(18136)), Value(0.0)}; invoke(t300350, NM(472), SITE(202975), t300351, uint32_t(6)); }); });
} }
return undefined;
}
// live 191733
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p_122672 = c[0]; Value t_122673 = c[1]; Value q3_122674 = c[2]; 
bool go4_122675 = (equal(get(q3_122674, NM(1137), SITE(203106)), TX(2897)) && less(({ const Value t300636[] = {q3_122674, t_122673}; call(G.now4_6672, undefined, t300636, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t300642 = (num(({ const Value t300637[] = {q3_122674, Value(1.3)}; call(G.pit2_6670, undefined, t300637, uint32_t(2)); })) - (go4_122675 ? 0.13 : 0.0)); f6780(p_122672, TX(3493), 0.66, Value(t300642), 1.3, made(SHAPE(3198), {t_122673, (go4_122675 ? TX(2301) : TX(1379)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4985), (go4_122675 ? Value(0.0) : Value(function(w23147, "", 2, {}, 2))), ({ const Value t300638 = q3_122674; ({ const Value t300639[] = {TX(3493), t_122673}; invoke(t300638, NM(2515), SITE(203107), t300639, uint32_t(2)); }); }), (truthy(({ const Value t300640 = q3_122674; ({ const Value t300641[] = {TX(3493), t_122673}; invoke(t300640, NM(2515), SITE(203108), t300641, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_122673), 12.0) > 8.0) ? TX(3003) : TX(2))), TX(4957)})); });
if (go4_122675) {
(void)({ const Value t300643 = p_122672; ({ const Value t300644[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t300645[] = {q3_122674, Value(1.3)}; call(G.pit2_6670, undefined, t300645, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23149, "", 1, {}, 2)), Value((-0.07))}; invoke(t300643, NM(638), SITE(203109), t300644, uint32_t(4)); }); });
}
return undefined;
}
// function 191837
Value w23170(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122745 = c[0]; 
return ({ const Value t300828 = p2_122745; ({ const Value t300829[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18534), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300828, NM(61), SITE(203193), t300829, uint32_t(8)); }); });
}
// since 192388
Value w23286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123093 = c[0]; 
return Value((truthy(element(get(self, NM(4482), SITE(203632)), who3_123093)) ? (truthy(get(self, NM(757), SITE(203631))) ? 99.0 : ({ Value t301659 = get(self, NM(174), SITE(203629)); (num(t301659) - num(element(get(self, NM(177), SITE(203630)), who3_123093))); })) : (-1.0)));
}
// is 192405
Value w23290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_123096 = c[0]; Value id_123097 = c[1]; 
return Value((equal(get(self, NM(91), SITE(203640)), name_123096) && equal(({ Value t301669; t301669 = ({ const Value t301670 = get(self, NM(473), SITE(203641)); if (t301670.none()) goto L301668; get(t301670, NM(80), SITE(203642)); }); L301668: t301669; }), id_123097)));
}
// done 192844
Value w23370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123327 = c[0]; 
Value V5_123328 = get(self, NM(296), SITE(204428)); Value h4_123329 = get(self, NM(140), SITE(204429)); Value r4_123330 = get(v_123327, NM(1320), SITE(204430)); Value main_123331 = element(get(element(get(v_123327, NM(2186), SITE(204431)), 0.0), NM(2183), SITE(204432)), 0.0); Value out10_123332 = listed({({ const Value t302431 = self; ({ const Value t302432[] = {v_123327, (truthy(get(r4_123330, NM(2271), SITE(204436))) ? TX(1804) : (truthy(get(r4_123330, NM(143), SITE(204435))) ? TX(3302) : (equal(get(r4_123330, NM(1145), SITE(204434)), Value(1.0)) ? TX(3307) : (truthy(get(r4_123330, NM(2269), SITE(204433))) ? TX(18730) : TX(3308))))), made(SHAPE(3236), {get(v_123327, NM(1914), SITE(204437)), Value(equal(({ Value t302434; t302434 = ({ const Value t302435 = get(v_123327, NM(2217), SITE(204438)); if (t302435.none()) goto L302433; get(t302435, NM(152), SITE(204439)); }); L302433: t302434; }), TX(3248))), get(r4_123330, NM(2271), SITE(204440))})}; invoke(t302431, NM(1962), SITE(204441), t302432, uint32_t(3)); }); }), glue({TX(18697), ({ const Value t302436[] = {get(v_123327, NM(39), SITE(204442))}; call(h4_123329, undefined, t302436, uint32_t(1)); }), TX(2804)})});
if (truthy(({ const Value t302437 = get(v_123327, NM(1914), SITE(204443)); !truthy(t302437) ? t302437 : get(v_123327, NM(2265), SITE(204444)); }))) {
(void)({ const Value t302438 = out10_123332; ({ const Value t302439[] = {({ const Value t302440 = V5_123328; ({ const Value t302441[] = {get(v_123327, NM(1914), SITE(204445)), get(v_123327, NM(2265), SITE(204446))}; invoke(t302440, NM(69), SITE(204447), t302441, uint32_t(2)); }); })}; invoke(t302438, NM(2), SITE(204448), t302439, uint32_t(1)); }); });
}
(void)({ const Value t302442 = out10_123332; ({ const Value t302443[] = {({ const Value t302444 = self; ({ const Value t302445[] = {get(v_123327, NM(2217), SITE(204449))}; invoke(t302444, NM(2251), SITE(204450), t302445, uint32_t(1)); }); })}; invoke(t302442, NM(2), SITE(204451), t302443, uint32_t(1)); }); });
Value first4_123333 = ({ Value t302447; t302447 = ({ const Value t302450 = ({ const Value t302448 = get(r4_123330, NM(871), SITE(204452)); ({ const Value t302449[] = {Value(function(w23371, "", 1, {}, 2))}; invoke(t302448, NM(208), SITE(204453), t302449, uint32_t(1)); }); }); if (t302450.none()) goto L302446; get(t302450, NM(507), SITE(204454)); }); L302446: t302447; }); Value list5_123334 = (!truthy(lengthOf(get(r4_123330, NM(871), SITE(204458)), SITE(204459))) ? TX(2) : glue({TX(18731), ({ const Value t302453 = ({ const Value t302451 = get(r4_123330, NM(871), SITE(204455)); ({ const Value t302452[] = {Value(function(w23372, "", 1, {h4_123329, v_123327, first4_123333}, 2))}; invoke(t302451, NM(16), SITE(204456), t302452, uint32_t(1)); }); }); ({ const Value t302454[] = {TX(2)}; invoke(t302453, NM(17), SITE(204457), t302454, uint32_t(1)); }); }), TX(2860)}));
Value bill_123335 = Value(array()); Value spent_123337 = ({ Value t302456 = ({ Value t302455 = get(r4_123330, NM(685), SITE(204460)); add(t302455, get(r4_123330, NM(1892), SITE(204461))); }); add(t302456, get(r4_123330, NM(2270), SITE(204462))); }); double all6_123338 = (num(get(r4_123330, NM(2269), SITE(204463))) - num(spent_123337));
if (truthy(get(r4_123330, NM(2269), SITE(204464)))) {
(void)({ Value t302460 = glue({({ const Value t302457[] = {({ Value t302458 = G.NTH2_5732; element(t302458, get(r4_123330, NM(1145), SITE(204465))); })}; call(G.cap4_6697, undefined, t302457, uint32_t(1)); }), TX(18732)}); Value t302461 = add(TX(2974), ({ const Value t302459[] = {get(r4_123330, NM(2269), SITE(204466))}; call(G.___6696, undefined, t302459, uint32_t(1)); })); f23373(t302460, t302461, (truthy(get(v_123327, NM(2152), SITE(204467))) ? TX(18733) : TX(2)), Value(1.0), bill_123335, h4_123329); });
}
if (truthy(get(r4_123330, NM(685), SITE(204468)))) {
(void)f23373(TX(5198), add(TX(5096), ({ const Value t302462[] = {get(r4_123330, NM(685), SITE(204469))}; call(G.___6696, undefined, t302462, uint32_t(1)); })), undefined, undefined, bill_123335, h4_123329);
}
if (truthy(get(r4_123330, NM(1052), SITE(204470)))) {
(void)({ Value t302471 = (truthy(lengthOf(get(r4_123330, NM(2162), SITE(204475)), SITE(204476))) ? ({ Value t302467 = glue({TX(18734), ({ const Value t302465 = ({ const Value t302463 = get(r4_123330, NM(2162), SITE(204471)); ({ const Value t302464[] = {Value(function(w23374, "", 1, {}, 2))}; invoke(t302463, NM(16), SITE(204472), t302464, uint32_t(1)); }); }); ({ const Value t302466[] = {TX(18735)}; invoke(t302465, NM(17), SITE(204473), t302466, uint32_t(1)); }); })}); add(t302467, (less(get(r4_123330, NM(2267), SITE(204474)), Value(4.0), 3) ? TX(18736) : TX(2))); }) : TX(18737)); Value t302472 = add(TX(5096), ({ const Value t302468[] = {get(r4_123330, NM(1892), SITE(204477))}; call(G.___6696, undefined, t302468, uint32_t(1)); })); f23373(t302471, t302472, (truthy(get(r4_123330, NM(1078), SITE(204480))) ? glue({({ const Value t302469[] = {get(r4_123330, NM(1052), SITE(204478))}; call(G.___6696, undefined, t302469, uint32_t(1)); }), TX(18738), ({ const Value t302470[] = {get(r4_123330, NM(1078), SITE(204479))}; call(G.___6696, undefined, t302470, uint32_t(1)); })}) : TX(2)), undefined, bill_123335, h4_123329); });
}
if (truthy(get(r4_123330, NM(2270), SITE(204481)))) {
(void)f23373(TX(18739), add(TX(5096), ({ const Value t302473[] = {get(r4_123330, NM(2270), SITE(204482))}; call(G.___6696, undefined, t302473, uint32_t(1)); })), undefined, undefined, bill_123335, h4_123329);
}
if (less(lengthOf(bill_123335, SITE(204483)), Value(1.0), 1)) {
(void)({ const Value t302474 = bill_123335; ({ const Value t302475[] = {glue({TX(18740), ((all6_123338 < 0.0) ? TX(5096) : TX(2974)), ({ const Value t302476[] = {Value(std::fabs(all6_123338))}; call(G.___6696, undefined, t302476, uint32_t(1)); }), TX(2857)})}; invoke(t302474, NM(2), SITE(204484), t302475, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_123335, SITE(204485)))) {
(void)({ const Value t302477 = out10_123332; ({ const Value t302478[] = {glue({TX(18741), ({ const Value t302479 = bill_123335; ({ const Value t302480[] = {TX(2)}; invoke(t302479, NM(17), SITE(204486), t302480, uint32_t(1)); }); }), TX(2860)})}; invoke(t302477, NM(2), SITE(204487), t302478, uint32_t(1)); }); });
}
Value f3_123339 = ({ const Value t302487 = listed({(truthy(get(r4_123330, NM(507), SITE(204491))) ? listed({(truthy(({ const Value t302481 = get(r4_123330, NM(2086), SITE(204488)); !truthy(t302481) ? t302481 : get(r4_123330, NM(584), SITE(204489)); })) ? TX(18742) : TX(18743)), ({ const Value t302482[] = {get(r4_123330, NM(507), SITE(204490))}; call(G.clock6_6698, undefined, t302482, uint32_t(1)); })}) : null), (truthy(({ const Value t302484 = get(r4_123330, NM(2086), SITE(204493)); !truthy(t302484) ? t302484 : get(r4_123330, NM(584), SITE(204494)); })) ? listed({TX(3092), ({ const Value t302483[] = {get(r4_123330, NM(584), SITE(204492))}; call(G.clock6_6698, undefined, t302483, uint32_t(1)); })}) : null), (truthy(get(r4_123330, NM(13), SITE(204497))) ? listed({TX(2837), ({ const Value t302485 = G.U_21; ({ const Value t302486[] = {TX(5422), get(r4_123330, NM(13), SITE(204495)), Value(0.0)}; invoke(t302485, NM(103), SITE(204496), t302486, uint32_t(3)); }); })}) : null), (truthy(get(r4_123330, NM(2267), SITE(204499))) ? listed({TX(18744), glue({Value((100.0 - num(get(r4_123330, NM(2267), SITE(204498))))), TX(18745)})}) : null), (truthy(get(r4_123330, NM(1985), SITE(204501))) ? listed({TX(18746), get(r4_123330, NM(1985), SITE(204500))}) : null), (truthy(get(r4_123330, NM(2268), SITE(204502))) ? listed({TX(18747), TX(18748)}) : null)}); ({ const Value t302488[] = {global(NM(332), SITE(204503))}; invoke(t302487, NM(70), SITE(204504), t302488, uint32_t(1)); }); });
if (truthy(lengthOf(f3_123339, SITE(204505)))) {
(void)({ const Value t302489 = out10_123332; ({ const Value t302490[] = {({ const Value t302491 = V5_123328; ({ const Value t302492[] = {f3_123339}; invoke(t302491, NM(1998), SITE(204506), t302492, uint32_t(1)); }); })}; invoke(t302489, NM(2), SITE(204507), t302490, uint32_t(1)); }); });
}
(void)({ const Value t302493 = out10_123332; ({ const Value t302494[] = {list5_123334}; invoke(t302493, NM(2), SITE(204508), t302494, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_123327, NM(107), SITE(204509)), get(v_123327, NM(1643), SITE(204510)), ({ const Value t302495 = out10_123332; ({ const Value t302496[] = {TX(2)}; invoke(t302495, NM(17), SITE(204511), t302496, uint32_t(1)); }); }), ({ const Value t302497 = V5_123328; ({ const Value t302498[] = {main_123331}; invoke(t302497, NM(2191), SITE(204512), t302498, uint32_t(1)); }); })});
}
// back 193003
Value w23389(const Call& c) { (void)c;     Value p_123446 = c[0]; Value w_123447 = c[1]; Value h4_123448 = c[2]; Value o_123449 = c[3]; 
(void)({ const Value t302671 = p_123446; ({ const Value t302672[] = {Value((-0.1)), Value(0.4), add(w_123447, Value(0.2)), Value(0.72), ({ const Value t302673 = p_123446; ({ const Value t302674[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18791)}), listed({Value(1.0), TX(18792)})}; invoke(t302673, NM(127), SITE(204590), t302674, uint32_t(6)); }); }), Value(0.0)}; invoke(t302671, NM(61), SITE(204591), t302672, uint32_t(6)); }); });
for (Walk t302675(listed({listed({Value((num(w_123447) * 0.98)), Value(0.8), Value(1.5), TX(18793)}), listed({Value((num(w_123447) * 0.5)), Value(0.55), Value(1.25), TX(18793)}), listed({Value((num(w_123447) * 0.36)), Value(0.5), Value(1.75), TX(18794)}), listed({Value((num(w_123447) * 0.68)), Value(0.7), Value(2.0), TX(18795)}), listed({Value((num(w_123447) * 0.88)), Value(0.45), Value(1.5), TX(18794)})})); t302675.next();) { const Value t302676 = listOf(t302675.now()); Value a2_123450 = element(t302676, 0.0); Value r4_123451 = element(t302676, 1.0); Value t_123452 = element(t302676, 2.0); Value c2_123453 = element(t302676, 3.0);
{
(void)({ const Value t302677 = p_123446; ({ const Value t302678[] = {glue({TX(89), Value((num(a2_123450) - num(r4_123451))), TX(18796), Value((num(a2_123450) - (num(r4_123451) * 0.95))), TX(67), Value((0.9 + (num(t_123452) * 0.7))), TX(67), Value((num(a2_123450) - (num(r4_123451) * 0.4))), TX(67), Value((0.95 + (num(t_123452) * 0.92))), TX(393), add(a2_123450, Value((num(r4_123451) * 0.1))), TX(67), add(Value(1.0), t_123452), TX(67), add(a2_123450, Value((num(r4_123451) * 0.5))), TX(67), Value((0.9 + (num(t_123452) * 0.82))), TX(393), add(a2_123450, Value((num(r4_123451) * 0.95))), TX(67), Value((0.9 + (num(t_123452) * 0.5))), TX(67), add(a2_123450, r4_123451), TX(18797)}), c2_123453, Value(0.0)}; invoke(t302677, NM(473), SITE(204592), t302678, uint32_t(3)); }); });
(void)({ const Value t302679 = p_123446; ({ const Value t302680[] = {glue({TX(89), add(a2_123450, Value((num(r4_123451) * 0.1))), TX(18796), add(a2_123450, Value((num(r4_123451) * 0.3))), TX(67), Value((0.9 + (num(t_123452) * 0.5))), TX(67), add(a2_123450, Value((num(r4_123451) * 0.5))), TX(67), Value((0.9 + (num(t_123452) * 0.82))), TX(393), add(a2_123450, Value((num(r4_123451) * 0.95))), TX(67), Value((0.9 + (num(t_123452) * 0.5))), TX(67), add(a2_123450, r4_123451), TX(18797)}), TX(18798), Value(0.0)}; invoke(t302679, NM(473), SITE(204593), t302680, uint32_t(3)); }); });
(void)({ const Value t302681 = p_123446; ({ const Value t302682[] = {Value((num(a2_123450) - num(r4_123451))), Value(0.9), Value((2.0 * num(r4_123451))), Value(0.06), TX(18799), Value(0.0)}; invoke(t302681, NM(61), SITE(204594), t302682, uint32_t(6)); }); });
}
}
(void)({ const Value t302683 = p_123446; ({ const Value t302684[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18800), TX(18801), Value(0.012)}; invoke(t302683, NM(61), SITE(204595), t302684, uint32_t(7)); }); });
return undefined;
}
// function 193572
Value w23507(const Call& c) { Globals& G = *now_; (void)c;     Value __123785 = c[0]; Value n3_123786 = c[1]; 
return glue({TX(15933), ({ const Value t303433 = Value(({ double t303432 = num(n3_123786); (t303432 / num(element(get(get(G.U_21, NM(779), SITE(204949)), NM(2551), SITE(204950)), 0.0))); })); ({ const Value t303434[] = {Value(2.0)}; invoke(t303433, NM(437), SITE(204951), t303434, uint32_t(1)); }); }), TX(18897)});
}
// lands 193727
Value w23532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123817 = get(G.Runs_6035, NM(219), SITE(205117));
if (truthy(r4_123817)) {
(void)({ const Value t303613[] = {get(r4_123817, NM(1120), SITE(205118)), get(r4_123817, NM(104), SITE(205119))}; call(G.useLands_5929, undefined, t303613, uint32_t(2)); });
}
return undefined;
}
// function 193793
Value w23540(const Call& c) { (void)c;   const double id_123827 = num(c.fn->held_()[0]);  Value l_123831 = c[0]; 
return Value(equal(get(l_123831, NM(80), SITE(205242)), Value(id_123827)));
}
// way 193951
Value w23559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303925 = self; invoke(t303925, NM(2349), SITE(205462), nullptr, uint32_t(0)); });
(void)({ const Value t303926 = listed({TX(3167)}); set(self, NM(81), t303926, SITE(205463)); t303926; });
(void)({ const Value t303927 = get(self, NM(3876), SITE(205464)); ({ const Value t303928[] = {({ const Value t303929 = get(self, NM(670), SITE(205465)); ({ const Value t303930[] = {get(self, NM(103), SITE(205466))}; invoke(t303929, NM(1148), SITE(205467), t303930, uint32_t(1)); }); }), made(SHAPE(3259), {Value(function(w23560, "began", 0, {self}, 2)), Value(function(w23561, "held", 1, {self}, 2)), Value(function(w23562, "done", 1, {self}, 2))})}; invoke(t303927, NM(762), SITE(205468), t303928, uint32_t(2)); }); });
return undefined;
}
// hint 194098
Value w23598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123950 = ({ Arr* t304259 = array(2); t304259->push(get(self, NM(103), SITE(205871))); spread(t304259, get(self, NM(81), SITE(205872))); const Value t304259r = call(G.hint_8367, undefined, t304259->a, uint32_t(t304259->n)); keep(t304259); t304259r; });
return (truthy(t_123950) ? glue({TX(18952), ({ const Value t304260[] = {t_123950}; call(G.h3_6769, undefined, t304260, uint32_t(1)); }), TX(2804)}) : TX(2));
}
// function 194183
Value w23638(const Call& c) { (void)c;   Box* main_124027 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_124038 = c[0]; 
return Value(!equal(c2_124038, main_124027->v));
}
// function 194712
Value w23767(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305407 = G.fresh4_6830; invoke(t305407, NM(751), SITE(207026), nullptr, uint32_t(0)); });
}
// function 195151
Value w23798(const Call& c) { (void)c;      
return f6846(true, Value(true));
}
// function 195874
Value w23887(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t306305 = G.holdA_6964; truthy(t306305) ? Value(t306305) : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195986
Value w23918(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124460 = c.fn->held_()[0];   
(void)(G.woke_6993 = ({ const Value t306407 = global(NM(218), SITE(207958)); invoke(t306407, NM(219), SITE(207959), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t306410 = equal(q2_124460, TX(14106)); !t306410 ? Value(t306410) : ({ const Value t306408 = get(G.body2_6784, NM(18), SITE(207960)); ({ const Value t306409[] = {TX(5059)}; invoke(t306408, NM(2097), SITE(207961), t306409, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195997
Value w23921(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_124465 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_124463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_124464 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124467 = c[0]; 
if (((({ Value t306414 = ({ const Value t306413[] = {e_124467}; call(G.fingerTime_51, undefined, t306413, uint32_t(1)); }); (num(t306414) - num(t0_124465->v)); }) < 300.0) && (({ double t306417 = ({ Value t306415 = get(e_124467, NM(2570), SITE(207964)); (num(t306415) - num(x02_124463->v)); }); Jhypot(t306417, ({ Value t306416 = get(e_124467, NM(2571), SITE(207965)); (num(t306416) - num(y02_124464->v)); })); }) < 8.0))) {
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196001
Value w23922(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306418[] = {Value((-1.0))}; call(G.next2_6990, undefined, t306418, uint32_t(1)); });
}
// standStill 196052
Value w23933(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124477 = c[0]; 
Value h4_124478 = ((equal(get(G.S43_6810, NM(545), SITE(208015)), TX(3063)) && equal(get(G.S43_6810, NM(1230), SITE(208016)), TX(3063))) ? get(G.tour_7129, NM(2540), SITE(208014)) : null); Value blind_124479 = ({ const bool t306475 = !!truthy(h4_124478); !t306475 ? Value(t306475) : get(G.tour_7129, NM(662), SITE(208017)); }); bool two11_124480 = !!truthy(({ Value t306477; t306477 = ({ const Value t306478 = h4_124478; if (t306478.none()) goto L306476; get(t306478, NM(2609), SITE(208018)); }); L306476: t306477; }));
if ((two11_124480 && !equal(blind_124479, get(G.halt_7001, NM(736), SITE(208019))))) {
{
(void)({ const Value t306479 = blind_124479; set(G.halt_7001, NM(736), t306479, SITE(208020)); t306479; });
(void)({ const Value t306480[] = {(truthy(blind_124479) ? TX(19288) : TX(19289)), (truthy(blind_124479) ? TX(5299) : TX(3062)), Value((truthy(blind_124479) ? 9000.0 : 1800.0))}; call(G.say4_8515, undefined, t306480, uint32_t(3)); });
}
}
if (!truthy(h4_124478)) {
(void)({ const bool t306481 = false; set(G.halt_7001, NM(736), Value(t306481), SITE(208021)); t306481; });
}
if (!truthy(get(G.halt_7001, NM(220), SITE(208022)))) {
{
if ((!truthy(blind_124479) || two11_124480)) {
return undefined;
}
(void)({ const bool t306482 = true; set(G.halt_7001, NM(220), Value(t306482), SITE(208023)); t306482; });
(void)({ const double t306483 = 0.0; set(G.halt_7001, NM(174), Value(t306483), SITE(208024)); t306483; });
(void)({ Value t306485 = G.halt_7001; ({ const double t306484 = G.COUNT_7003; set(t306485, NM(12), Value(t306484), SITE(208025)); t306484; }); });
(void)({ const Value t306486 = G.rum_7199; invoke(t306486, NM(757), SITE(208026), nullptr, uint32_t(0)); });
(void)({ const Value t306487 = G.host4_6791; ({ const Value t306488[] = {Value(true)}; invoke(t306487, NM(1577), SITE(208027), t306488, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_124478) || two11_124480)) {
{
(void)({ const bool t306489 = false; set(G.halt_7001, NM(220), Value(t306489), SITE(208028)); t306489; });
return ({ const Value t306490 = G.host4_6791; ({ const Value t306491[] = {({ const Value t306492 = get(global(NM(5), SITE(208029)), NM(1167), SITE(208030)); truthy(t306492) ? t306492 : Value(!!truthy(G.hello_7031)); })}; invoke(t306490, NM(1577), SITE(208031), t306491, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(208032)), NM(1167), SITE(208033)))) {
return undefined;
}
if (truthy(blind_124479)) {
{
(void)({ Value t306494 = G.halt_7001; ({ const double t306493 = G.COUNT_7003; set(t306494, NM(12), Value(t306493), SITE(208034)); t306493; }); });
if (less(({ const Value t306495 = G.halt_7001; const Value t306497 = get(t306495, NM(174), SITE(208035)); const Value t306498 = add(t306497, dt_124477); set(t306495, NM(174), t306498, SITE(208036)); t306498; }), Value(45.0), 1)) {
(void)({ const Value t306499[] = {TX(2), Value(true)}; call(G.no3D_7000, undefined, t306499, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t306500 = G.halt_7001; const Value t306502 = get(t306500, NM(12), SITE(208037)); const double t306503 = (num(t306502) - num(dt_124477)); set(t306500, NM(12), Value(t306503), SITE(208038)); t306503; });
if (less(get(G.halt_7001, NM(12), SITE(208039)), Value(0.0), 1)) {
return ({ const Value t306504[] = {glue({TX(19290), Value(std::ceil(num(get(G.halt_7001, NM(12), SITE(208040)))))}), TX(2), Value(1200.0)}; call(G.say4_8515, undefined, t306504, uint32_t(3)); });
}
(void)({ const bool t306505 = false; set(G.halt_7001, NM(220), Value(t306505), SITE(208041)); t306505; });
(void)({ const Value t306506 = G.host4_6791; ({ const Value t306507[] = {Value(!!truthy(G.hello_7031))}; invoke(t306506, NM(1577), SITE(208042), t306507, uint32_t(1)); }); });
(void)({ const Value t306508[] = {TX(3342), TX(3062), Value(900.0)}; call(G.say4_8515, undefined, t306508, uint32_t(3)); });
return undefined;
}
// spellOut 196244
Value w23946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124499 = c[0]; 
if ((equal(get(G.HUD_71, NM(474), SITE(208172)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(208173)), Value(2.0)))) {
(void)({ const Value t306610[] = {s2_124499, TX(2), Value(1600.0)}; call(G.say4_8515, undefined, t306610, uint32_t(3)); });
}
return undefined;
}
// RUMBLES 196546
Value w24045(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124660 = ({ const Value t307137 = G.rum_7199; invoke(t307137, NM(923), SITE(208620), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7200, NM(220), SITE(208622))) ? TX(19600) : (truthy(c2_124660) ? TX(19601) : (equal(c2_124660, null) ? TX(19602) : (truthy(get(G.rum_7199, NM(3876), SITE(208621))) ? TX(19603) : TX(19604)))));
}
// way 197326
Value w24174(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124789 = c[0]; Value o_124790 = c[1]; 
return ({ const Value t307933 = G.runs4_7137; ({ const Value t307934[] = {run9_124789, o_124790}; invoke(t307933, NM(762), SITE(209297), t307934, uint32_t(2)); }); });
}
// aboutOf 197363
Value w24198(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124813 = c[0]; 
Value q2_124814 = ({ const Value t308001[] = {c2_124813}; call(G.traceOf_7145, undefined, t308001, uint32_t(1)); }); Value b_124815 = ({ const Value t308002[] = {get(G.S43_6810, NM(532), SITE(209354))}; call(G.bodyOf_127, undefined, t308002, uint32_t(1)); }); Value key7_124816 = ({ Value t308003 = add(b_124815, TX(67)); add(t308003, get(get(get(G.S43_6810, NM(1146), SITE(209355)), NM(2359), SITE(209356)), NM(2070), SITE(209357))); });
if (!equal(get(q2_124814, NM(221), SITE(209358)), key7_124816)) {
{
(void)({ const Value t308004 = key7_124816; set(q2_124814, NM(221), t308004, SITE(209359)); t308004; });
(void)({ const Value t308005[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t308005, uint32_t(1)); });
(void)({ const Value t308007 = q2_124814; Value t308006 = get(t308007, NM(1565), SITE(209360)); if (!truthy(t308006)) { t308006 = ({ const Value t308008[] = {({ const Value t308009[] = {get(c2_124813, NM(80), SITE(209362))}; call(G.courseOf_5326, undefined, t308009, uint32_t(1)); }), get(q2_124814, NM(515), SITE(209363))}; construct(G.Track2_5656, t308008, uint32_t(2)); }); set(t308007, NM(1565), t308006, SITE(209361)); } t308006; });
(void)({ const Value t308011 = q2_124814; Value t308010 = get(t308011, NM(2654), SITE(209364)); if (!truthy(t308010)) { t308010 = f5524(get(q2_124814, NM(1831), SITE(209366)), MISSING); set(t308011, NM(2654), t308010, SITE(209365)); } t308010; });
(void)({ const Value t308012 = null; set(get(q2_124814, NM(2654), SITE(209367)), NM(203), t308012, SITE(209368)); t308012; });
double t_124817 = (truthy(({ const Value t308018[] = {b_124815}; call(G.hasPace_5285, undefined, t308018, uint32_t(1)); })) ? ({ Value t308015 = get(q2_124814, NM(1565), SITE(209369)); Value t308016 = get(get(({ Value t308013 = G.cars5_6788; element(t308013, get(G.S43_6810, NM(532), SITE(209370))); }), NM(1274), SITE(209371)), NM(2529), SITE(209372)); Value t308017 = get(get(get(G.S43_6810, NM(1146), SITE(209373)), NM(2359), SITE(209374)), NM(2070), SITE(209375)); f5455(b_124815, t308015, t308016, t308017, ({ const Value t308014[] = {get(q2_124814, NM(2654), SITE(209376))}; call(G.slows_5499, undefined, t308014, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t308020 = ({ const Value t308019[] = {get(q2_124814, NM(2654), SITE(209377))}; call(G.ways_5500, undefined, t308019, uint32_t(1)); }); set(q2_124814, NM(2090), t308020, SITE(209378)); t308020; });
(void)({ const double t308021 = (((t_124817 > 0.0) && (t_124817 < 3000.0)) ? Jmax(1.0, Jround((t_124817 / 60.0))) : 0.0); set(q2_124814, NM(134), Value(t308021), SITE(209379)); t308021; });
}
}
return q2_124814;
}
// function 197826
Value w24275(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308444 = G.tour_7129; ({ const Value t308445[] = {Value(1.0)}; invoke(t308444, NM(2625), SITE(209687), t308445, uint32_t(1)); }); });
}
// remeasure 198615
Value w24335(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t308767 = G.tour_7129; ({ const double t308766 = ({ const double t308765 = 0.0; set(G.strip5_6802, NM(1823), Value(t308765), SITE(209965)); t308765; }); set(t308767, NM(1823), Value(t308766), SITE(209966)); t308766; }); });
(void)({ Value t308770 = get(G.mini_6798, NM(103), SITE(209969)); ({ const bool t308769 = ({ const bool t308768 = true; set(get(G.tach_6796, NM(103), SITE(209967)), NM(2580), Value(t308768), SITE(209968)); t308768; }); set(t308770, NM(2580), Value(t308769), SITE(209970)); t308769; }); });
return undefined;
}
// function 199119
Value w24384(const Call& c) { (void)c;     Value r4_125034 = c[0]; 
return ({ const Value t308957[] = {r4_125034, Value(0.0)}; call(global(NM(223), SITE(210196)), undefined, t308957, uint32_t(2)); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)w181, "bodylight.js:36 function"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)f460, "form.js:23 paint2"},
{(const void*)f602, "germanyland.js:152 r4"}, {(const void*)w602, "germanyland.js:152 r4"},
{(const void*)w730, "road.js:50 function"},
{(const void*)f743, "road.js:190 tops2"}, {(const void*)w743, "road.js:190 tops2"},
{(const void*)f785, "roadkit.js:23 marksAt"},
{(const void*)w795, "roadkit.js:86 function"},
{(const void*)f886, "roadcars.js:74 stand"},
{(const void*)f911, "roaddrivers.js:69 manners"},
{(const void*)w1009, "figure.js:207 bowl"},
{(const void*)w1032, "figure.js:211 loot"},
{(const void*)f1135, "fauna.js:283 leg3"},
{(const void*)w1245, "roadstop.js:20 function"},
{(const void*)w1274, "roadstop.js:56 function"},
{(const void*)g1349, "stationlocal.js:54 function"}, {(const void*)w1349, "stationlocal.js:54 function"},
{(const void*)w1438, "stationlocal.js:110 function"},
{(const void*)g1447, "stationlocal.js:116 function"}, {(const void*)w1447, "stationlocal.js:116 function"},
{(const void*)g1668, "stationwild.js:62 function"}, {(const void*)w1668, "stationwild.js:62 function"},
{(const void*)g1734, "stationrest.js:63 function"}, {(const void*)w1734, "stationrest.js:63 function"},
{(const void*)g1745, "stationrest.js:65 function"}, {(const void*)w1745, "stationrest.js:65 function"},
{(const void*)g1749, "stationrest.js:68 function"}, {(const void*)w1749, "stationrest.js:68 function"},
{(const void*)w1807, "stationmoonrest.js:40 function"},
{(const void*)g1830, "stationplays.js:44 wash"}, {(const void*)w1830, "stationplays.js:44 wash"},
{(const void*)w1905, "stationmoon.js:35 function"},
{(const void*)f1912, "stationway.js:22 r4"},
{(const void*)f2021, "clouds.js:305 lowFog"},
{(const void*)f2084, "roadcut.js:17 band7"},
{(const void*)f2202, "roadpaint.js:78 mine7"},
{(const void*)w2214, "roadpaint.js:86 function"},
{(const void*)f2240, "light.js:55 light2"},
{(const void*)f2255, "light.js:126 put7"},
{(const void*)f2302, "roadview.js:303 pooled"},
{(const void*)w2353, "roadview.js:458 function"},
{(const void*)w2426, "roadview.js:571 function"},
{(const void*)f2526, "roadview.js:765 slab4"},
{(const void*)w2582, "roadview.js:893 function"},
{(const void*)f2724, "roadview.js:939 Y"},
{(const void*)f3015, "africalittles.js:105 camping"},
{(const void*)w3148, "asiaview.js:190 function"},
{(const void*)w3165, "asiaview.js:427 function"},
{(const void*)f3353, "floridaplaces.js:71 flush2"},
{(const void*)f3468, "mooncity.js:66 t"},
{(const void*)w3498, "mooncity.js:108 function"},
{(const void*)w3501, "mooncity.js:109 function"},
{(const void*)f3609, "mooncity.js:231 r4"},
{(const void*)f3690, "moonlockview.js:108 stands"},
{(const void*)w3884, "japantokyo.js:164 function"},
{(const void*)f3903, "japantokyo.js:192 ok2"},
{(const void*)w3938, "japantokyo.js:237 function"},
{(const void*)f3987, "japansights.js:65 gamehall"}, {(const void*)w3987, "japansights.js:65 gamehall"},
{(const void*)f4078, "coarse.js:74 banks"},
{(const void*)w4135, "earth.js:47 function"},
{(const void*)w4189, "earth.js:86 function"},
{(const void*)w4326, "terraces.js:7 p"},
{(const void*)f4367, "roofs.js:157 run9"},
{(const void*)w4524, "mend.js:27 function"},
{(const void*)f4631, "form3.js:144 bb"}, {(const void*)w4631, "form3.js:144 bb"},
{(const void*)w4791, "lineup.js:42 function"},
{(const void*)f4805, "storypeople.js:24 P15"},
{(const void*)w4825, "meet.js:10 heading"},
{(const void*)f4868, "meet.js:82 dim15"},
{(const void*)w4869, "meet.js:82 function"},
{(const void*)f4904, "gate.js:25 gates"},
{(const void*)w5013, "skin.js:11 function"},
{(const void*)w5019, "skin.js:15 function"},
{(const void*)w5072, "solid.js:13 function"},
{(const void*)f5249, "solid.js:147 fan2"},
{(const void*)w5259, "solid.js:154 function"},
{(const void*)f5322, "rear.js:19 rearOf"},
{(const void*)f5361, "scene.js:111 rolled"},
{(const void*)f5365, "scene.js:202 arm2"},
{(const void*)w5482, "board.js:27 function"},
{(const void*)w5523, "board.js:132 function"},
{(const void*)f5602, "builder.js:14 put7"},
{(const void*)w5616, "builder.js:16 function"},
{(const void*)w5754, "careerroad.js:66 function"},
{(const void*)w5803, "career.js:354 function"},
{(const void*)w5912, "career.js:752 function"},
{(const void*)f6044, "shoprudy.js:30 hang3"},
{(const void*)w6060, "shoprudy.js:35 function"},
{(const void*)w6206, "shopollie.js:129 function"},
{(const void*)w6262, "shopdrive.js:42 function"},
{(const void*)w6266, "shopdrive.js:48 function"},
{(const void*)w6271, "shopdrive.js:49 function"},
{(const void*)w6304, "shophome.js:58 function"},
{(const void*)w6365, "shopshed.js:123 function"},
{(const void*)f6421, "shopshed.js:198 x"},
{(const void*)w6440, "shopshed.js:219 fx"},
{(const void*)f6625, "shopacts.js:109 rollbar"}, {(const void*)w6625, "shopacts.js:109 rollbar"},
{(const void*)w6629, "shopacts.js:121 at"},
{(const void*)w6634, "shopacts.js:133 fx"},
{(const void*)w6641, "shopacts.js:147 at"},
{(const void*)w6690, "shopdeal.js:68 function"},
{(const void*)w6844, "main.js:126 say4"},
{(const void*)w6975, "draw.js:18 step"},
{(const void*)w6980, "draw.js:43 function"},
{(const void*)w7067, "draw.js:240 eights"},
{(const void*)w7200, "dials2.js:75 back"},
{(const void*)f7376, "dials.js:46 W9"},
{(const void*)w7489, "dials.js:260 live"},
{(const void*)f7519, "dials.js:324 clip2"},
{(const void*)w7538, "dials.js:370 function"},
{(const void*)w7541, "dials.js:379 function"},
{(const void*)w7592, "dials.js:427 pos"},
{(const void*)w7619, "dials.js:459 live"},
{(const void*)f7636, "dials.js:512 mid6"},
{(const void*)w7736, "clocks.js:215 core"},
{(const void*)w7761, "clocks.js:240 mark"},
{(const void*)w7767, "clocks.js:248 function"},
{(const void*)w7859, "ready.js:12 function"},
{(const void*)w7904, "roadshape.js:41 usual"},
{(const void*)w7907, "roadshape.js:77 trackZ"},
{(const void*)w8074, "threewheel.js:65 function"},
{(const void*)w8124, "traffic.js:105 function"},
{(const void*)w8172, "traffic.js:215 first"},
{(const void*)w8238, "traffic.js:313 nose"},
{(const void*)w8267, "traffic.js:370 first"},
{(const void*)w8305, "traffic.js:445 stacks"},
{(const void*)w8398, "traffic.js:609 lid"},
{(const void*)w8422, "traffic.js:645 lid"},
{(const void*)w8540, "carlines.js:69 moveTo"},
{(const void*)w8622, "dusk.js:40 function"},
{(const void*)w8734, "young.js:32 redTurn"},
{(const void*)w8868, "street.js:73 front"},
{(const void*)w8931, "icons.js:11 pane4"},
{(const void*)w8944, "icons.js:40 arc"},
{(const void*)w8951, "icons.js:139 front"},
{(const void*)w8952, "icons.js:157 bonnet"},
{(const void*)w8960, "icons.js:271 front"},
{(const void*)w9005, "tells.js:5 light"},
{(const void*)w9143, "hoods.js:16 hole3"},
{(const void*)w9156, "hoods.js:34 draw"},
{(const void*)w9236, "room.js:28 f"},
{(const void*)w9301, "eight.js:9 door"},
{(const void*)w9360, "blades.js:25 function"},
{(const void*)w9404, "sunside.js:4 sunLean"},
{(const void*)w9431, "form.js:43 arcTo"},
{(const void*)w9625, "peoples.js:21 th"},
{(const void*)w9654, "pumproofs.js:23 second3"},
{(const void*)w9670, "pumproofs.js:37 larkOf"},
{(const void*)w9707, "germanystation.js:21 under3"},
{(const void*)f9825, "alpsview.js:97 hill2"},
{(const void*)w9894, "germanysights.js:33 function"},
{(const void*)w9907, "germanysights.js:69 function"},
{(const void*)w9950, "germanysights.js:139 function"},
{(const void*)w9993, "germanyland.js:43 slab"},
{(const void*)w10003, "germanyland.js:56 behind"},
{(const void*)w10247, "roadside.js:90 spot"},
{(const void*)f10352, "townside.js:87 up6"},
{(const void*)w10399, "roadfine.js:47 company"},
{(const void*)w10402, "roadfine.js:47 trike"},
{(const void*)w10577, "roadclose.js:22 paved"},
{(const void*)f10594, "roadclose.js:64 near14"},
{(const void*)w10638, "roadroom.js:21 past"},
{(const void*)w10674, "roadhand.js:22 along"},
{(const void*)w10713, "roadhand.js:117 soon"},
{(const void*)f10742, "roadround.js:30 near14"},
{(const void*)w10760, "roadpast.js:62 near14"},
{(const void*)w10769, "roadpast.js:85 room"},
{(const void*)w10807, "traffic.js:73 over"},
{(const void*)w10913, "roadage.js:85 function"},
{(const void*)w10941, "roadage.js:120 function"},
{(const void*)w10965, "roadage.js:160 function"},
{(const void*)w11061, "figure.js:82 heavy"},
{(const void*)w11167, "roadbeasts.js:31 dome"},
{(const void*)g11427, "stationplays.js:87 function"}, {(const void*)w11427, "stationplays.js:87 function"},
{(const void*)g11500, "stationplays.js:129 function"}, {(const void*)w11500, "stationplays.js:129 function"},
{(const void*)w11597, "stationlife.js:145 function"},
{(const void*)w11649, "stationlife.js:204 solids"},
{(const void*)f11680, "stationlife.js:246 X"}, {(const void*)w11680, "stationlife.js:246 X"},
{(const void*)w11706, "stationlife.js:262 bench"},
{(const void*)w11765, "roadsky.js:71 hang"},
{(const void*)w11817, "shopwrecks.js:1 plane"},
{(const void*)w11995, "weather.js:50 film"},
{(const void*)w12021, "weather.js:129 held"},
{(const void*)w12043, "weather.js:220 gritted"},
{(const void*)w12055, "wild.js:16 when"},
{(const void*)w12126, "wild.js:144 funnel"},
{(const void*)w12137, "weatherview.js:5 pass"},
{(const void*)w12453, "light.js:31 function"},
{(const void*)w12483, "stills.js:15 constructor"},
{(const void*)f12498, "roadview.js:61 M7"},
{(const void*)f12528, "roadview.js:137 at19"},
{(const void*)w12550, "roadview.js:159 function"},
{(const void*)w12585, "alpssights.js:33 romanchurch"},
{(const void*)w12603, "alpssights.js:57 malga"},
{(const void*)w12695, "alpsland.js:12 lake2"},
{(const void*)w12762, "alpsregions.js:41 function"},
{(const void*)w12776, "alpslittles.js:8 heap2"},
{(const void*)w12824, "alps.js:4 day3"},
{(const void*)w13014, "nevadaview.js:346 sweptShop"},
{(const void*)w13018, "nevadaview.js:349 room"},
{(const void*)w13024, "nevadaview.js:352 roof"},
{(const void*)w13074, "nevadaland.js:105 LIT5"},
{(const void*)w13125, "nevadaregions.js:65 species"},
{(const void*)w13314, "nevadalittles.js:19 lying2"},
{(const void*)w13316, "nevadalittles.js:20 board4"},
{(const void*)w13389, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13471, "nevadacity.js:30 lightball"},
{(const void*)w13584, "africaplants.js:35 function"},
{(const void*)f13671, "africalittles.js:56 on14"},
{(const void*)w13675, "africalittles.js:60 bikeman"},
{(const void*)w13676, "africalittles.js:60 function"},
{(const void*)w13762, "africaview.js:45 domes"},
{(const void*)f13810, "africaview.js:152 mat5"}, {(const void*)w13810, "africaview.js:152 mat5"},
{(const void*)w13892, "africamarket.js:37 fish"},
{(const void*)w13978, "asiaview.js:65 bamboo"},
{(const void*)w13984, "asiaview.js:65 chir"},
{(const void*)w14041, "asiaview.js:313 junk"},
{(const void*)w14050, "asiaview.js:328 function"},
{(const void*)w14109, "asiaview.js:450 function"},
{(const void*)w14180, "asiaplaces.js:191 function"},
{(const void*)w14261, "africaplaces.js:120 capefarm"},
{(const void*)w14326, "africaplaces.js:190 woolstore"},
{(const void*)w14394, "africa.js:62 dry"},
{(const void*)w14525, "asia.js:36 without2"},
{(const void*)w14602, "floridaview.js:142 Y"},
{(const void*)w14701, "floridaview.js:259 boatforsale"},
{(const void*)w14824, "floridaplaces.js:192 function"},
{(const void*)w15070, "moonplace.js:48 massifAt"},
{(const void*)w15105, "moonstamp.js:64 stack"},
{(const void*)w15124, "moontown.js:9 function"},
{(const void*)f15249, "mooncity.js:76 r4"},
{(const void*)w15251, "mooncity.js:86 KIOSK"},
{(const void*)w15280, "mooncity.js:239 function"},
{(const void*)w15283, "mooncity.js:241 ground"},
{(const void*)w15357, "moonsights.js:11 function"},
{(const void*)w15375, "moonsights.js:54 beaconmast"},
{(const void*)w15528, "japankit.js:19 crop2"},
{(const void*)w15642, "japantokyo.js:190 pierAt"},
{(const void*)w15678, "japanplaces.js:12 line5"},
{(const void*)f15773, "japanlittles.js:18 rgbOf"},
{(const void*)w15796, "japanlittles.js:52 jizo"},
{(const void*)w15854, "japanlittles.js:107 jogger"},
{(const void*)w15970, "japan.js:90 species"},
{(const void*)w16039, "stamps.js:30 function"},
{(const void*)w16251, "portal.js:28 styleOf"},
{(const void*)w16272, "sites.js:30 pole"},
{(const void*)w16297, "sites.js:65 speakers"},
{(const void*)f16394, "sites.js:214 free4"},
{(const void*)w16400, "sites.js:228 function"},
{(const void*)w16409, "sites.js:232 function"},
{(const void*)w16451, "stop.js:16 box"},
{(const void*)w16452, "stop.js:16 function"},
{(const void*)w16542, "moon.js:62 q2"},
{(const void*)w16678, "moon.js:158 molten"},
{(const void*)w16691, "moon.js:160 avenue"},
{(const void*)f16771, "moon.js:238 here3"},
{(const void*)w16772, "moon.js:240 function"},
{(const void*)w16855, "lineup.js:28 go"},
{(const void*)w17065, "scene.js:212 function"},
{(const void*)w17070, "scene.js:217 function"},
{(const void*)w17119, "scene.js:262 seaOf"},
{(const void*)w17189, "scene.js:335 function"},
{(const void*)w17242, "scene.js:402 at19"},
{(const void*)f17275, "scene.js:458 at19"},
{(const void*)w17404, "out.js:29 function"},
{(const void*)w17411, "out.js:37 rounded"},
{(const void*)w17415, "out.js:42 warbird"},
{(const void*)f17422, "out.js:54 P15"},
{(const void*)w17468, "mirror.js:5 function"},
{(const void*)w17546, "moonview.js:11 run9"},
{(const void*)w17618, "sunmap.js:22 use"},
{(const void*)w17820, "view.js:177 function"},
{(const void*)w17844, "cab.js:23 function"},
{(const void*)w17873, "cab.js:66 function"},
{(const void*)w17879, "cab.js:77 function"},
{(const void*)w17898, "glass.js:48 flake"},
{(const void*)f17916, "glass.js:93 at20"},
{(const void*)w17981, "scene.js:148 pat"},
{(const void*)w18018, "scene.js:287 busy"},
{(const void*)w18126, "crash.js:12 constructor"},
{(const void*)w18137, "crash.js:43 speed"},
{(const void*)w18162, "crash.js:122 rider"},
{(const void*)w18165, "crash.js:126 css8"},
{(const void*)w18166, "crash.js:126 function"},
{(const void*)f18228, "strip.js:28 body3"},
{(const void*)f18232, "strip.js:38 m3"},
{(const void*)w18237, "strip.js:43 function"},
{(const void*)w18281, "profile.js:2 read5"},
{(const void*)w18426, "manual.js:13 step"},
{(const void*)w18485, "rivals.js:116 round"},
{(const void*)w18553, "evening.js:73 page"},
{(const void*)w18594, "crowd.js:137 doused"},
{(const void*)w18600, "crowd.js:153 walking"},
{(const void*)w18776, "surroundlife.js:110 function"},
{(const void*)w18804, "surroundlife.js:140 function"},
{(const void*)w18857, "surroundlife.js:197 big2"},
{(const void*)w18859, "surroundlife.js:197 function"},
{(const void*)w18881, "surroundlife.js:209 function"},
{(const void*)w18994, "surround.js:129 function"},
{(const void*)w19030, "surround.js:163 function"},
{(const void*)w19065, "surround.js:198 step"},
{(const void*)w19174, "station.js:127 function"},
{(const void*)w19188, "station.js:144 start"},
{(const void*)f19325, "announcer.js:82 ago"}, {(const void*)w19325, "announcer.js:82 ago"},
{(const void*)f19547, "venue.js:156 X"},
{(const void*)w19582, "board.js:11 near11"},
{(const void*)w19601, "board.js:65 bar2"},
{(const void*)w19769, "tour.js:27 function"},
{(const void*)w19917, "tilt.js:13 function"},
{(const void*)w19925, "tilt.js:24 step"},
{(const void*)w19932, "jpg.js:28 more"},
{(const void*)w20025, "pad.js:47 clock"},
{(const void*)w20039, "pad.js:64 function"},
{(const void*)w20047, "rumble.js:4 clamp41"},
{(const void*)w20054, "rumble.js:16 lasting"},
{(const void*)w20231, "story.js:180 none"},
{(const void*)w20272, "story.js:258 then"},
{(const void*)w20285, "story.js:275 tease"},
{(const void*)w20295, "story.js:290 ask"},
{(const void*)w20334, "story.js:354 lines"},
{(const void*)w20352, "story.js:384 then"},
{(const void*)w20464, "career.js:81 foreign"},
{(const void*)w20466, "career.js:83 bikey"},
{(const void*)w20496, "career.js:194 known3"},
{(const void*)w20904, "career.js:974 function"},
{(const void*)w20925, "career.js:1009 function"},
{(const void*)w20937, "career.js:1014 function"},
{(const void*)w21023, "career.js:1056 function"},
{(const void*)w21089, "careerrun.js:92 fuel"},
{(const void*)w21100, "careerrun.js:104 function"},
{(const void*)w21109, "careerrun.js:128 function"},
{(const void*)w21248, "shopollie.js:1 BEAM"},
{(const void*)w21266, "shopollie.js:1 kettle"},
{(const void*)w21290, "shopunder.js:23 function"},
{(const void*)w21348, "shopollie.js:104 function"},
{(const void*)w21452, "shophome.js:1 LIVE"},
{(const void*)w21582, "shophome.js:90 function"},
{(const void*)w21644, "shophome.js:137 at"},
{(const void*)w21709, "shopshed.js:66 key"},
{(const void*)w21747, "shopshed.js:107 play"},
{(const void*)w21771, "shopshed.js:155 function"},
{(const void*)w21818, "shopacts.js:169 function"},
{(const void*)w21858, "shoplife.js:23 function"},
{(const void*)w21898, "shoplife.js:36 at"},
{(const void*)w21945, "shoplife.js:52 function"},
{(const void*)w22054, "shop.js:32 skip"},
{(const void*)w22213, "shopdeal.js:48 back"},
{(const void*)w22284, "shopfilm.js:29 step"},
{(const void*)w22626, "lastweek.js:79 function"},
{(const void*)w22638, "weekcard.js:27 long3"},
{(const void*)w22678, "weekcard.js:81 back"},
{(const void*)w22757, "weekcard.js:137 dog"},
{(const void*)w22765, "weekcard.js:143 function"},
{(const void*)w22879, "storyart.js:23 cloud"},
{(const void*)w22980, "storyart.js:101 function"},
{(const void*)w23002, "storyart.js:114 back"},
{(const void*)w23067, "storyart.js:142 over"},
{(const void*)w23113, "storyart.js:174 function"},
{(const void*)w23146, "storyart.js:189 live"},
{(const void*)w23170, "storyart.js:196 function"},
{(const void*)w23286, "storyart.js:250 since"},
{(const void*)w23290, "storyart.js:255 is"},
{(const void*)w23370, "roadpages.js:52 done"},
{(const void*)w23389, "roadcards.js:36 back"},
{(const void*)w23507, "careerview.js:13 function"},
{(const void*)w23532, "careerview.js:80 lands"},
{(const void*)w23540, "careerview.js:95 function"},
{(const void*)w23559, "careerview.js:125 way"},
{(const void*)w23598, "careerview.js:161 hint"},
{(const void*)w23638, "careerview.js:206 function"},
{(const void*)w23767, "main.js:88 function"},
{(const void*)w23798, "main.js:182 function"},
{(const void*)w23887, "main.js:302 function"},
{(const void*)w23918, "main.js:315 function"},
{(const void*)w23921, "main.js:315 function"},
{(const void*)w23922, "main.js:316 function"},
{(const void*)w23933, "main.js:325 standStill"},
{(const void*)w23946, "main.js:351 spellOut"},
{(const void*)w24045, "main.js:441 RUMBLES"},
{(const void*)w24174, "main.js:553 way"},
{(const void*)w24198, "main.js:558 aboutOf"},
{(const void*)w24275, "main.js:634 function"},
{(const void*)w24335, "main.js:779 remeasure"},
{(const void*)w24384, "dyno.worker.js:8 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
