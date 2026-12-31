#include "game.hpp"
// at15 12836
Value f218(double e_9293, double d_9294, bool cut3_9289, Box* a2_9281, bool on13_9290, Box* i_9286, Value x02_9270, Value SP_9272, Value Y_9273, Value N8_9269, Value world_9276, Value i0_9268) { Globals& G = *now_; 
double w_9295 = Jpow(({ double t2657 = (cut3_9289 ? 1.0 : ((e_9293 - num(a2_9281->v)) / 8.0)); Jmin(Jmin(1.0, t2657), (on13_9290 ? 1.0 : ((num(i_9286->v) - e_9293) / 8.0))); }), 0.6);
return listed({add(x02_9270, Value((e_9293 * num(SP_9272)))), ({ Value t2659 = element(Y_9273, Jmin(e_9293, (num(N8_9269) - 1.0))); add(t2659, Value(((d_9294 * w_9295) * (1.0 + (0.3 * num(({ const Value t2658[] = {get(world_9276, NM(137), SITE(1763)), Value(1510.0), Value((num(add(i0_9268, Value(e_9293))) / 9.0))}; call(G.noise_261, undefined, t2658, uint32_t(3)); }))))))); })});
}
// function 12861
Value w220(const Call& c) { (void)c;     Value v_9315 = c[0]; Value e_9316 = c[1]; 
return Value((num(v_9315) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_9316))));
}
// x 12863
Value f222(double a2_9323, Value T5_9301, Value X_9307) { 
return element(({ const Value t2779 = T5_9301; ({ const Value t2780[] = {add(X_9307, Value(a2_9323))}; invoke(t2779, NM(54), SITE(1827), t2780, uint32_t(1)); }); }), 0.0);
}
// lone3 20760
Value f382(Value out10_10470, Value put7_10471, Box* seed2_10105) { 
const Value t5241 = listOf(get(get(out10_10470, NM(121), SITE(3321)), NM(503), SITE(3322))); Value what_10472 = element(t5241, 0.0); Value z0_10473 = element(t5241, 1.0); Value z1_10474 = element(t5241, 2.0); Value gap3_10475 = element(t5241, 3.0); Value by3_10476 = element(t5241, 4.0); Value was_10478 = Value(array());
(void)({ const Value t5244 = ({ const Value t5242 = get(out10_10470, NM(467), SITE(3323)); ({ const Value t5243[] = {Value(function(w388, "", 1, {}, 2))}; invoke(t5242, NM(53), SITE(3324), t5243, uint32_t(1)); }); }); ({ const Value t5245[] = {Value(function(w389, "", 2, {by3_10476, z0_10473, z1_10474, Value(reinterpret_cast<uint64_t>(seed2_10105), 0), out10_10470, was_10478, what_10472, put7_10471}, 2))}; invoke(t5244, NM(21), SITE(3325), t5245, uint32_t(1)); }); });
{ double i_10495 = 0.0;
for (; ({ double t5247 = ((i_10495 + 1.0) * num(gap3_10475)); less(Value(t5247), get(out10_10470, NM(192), SITE(3326)), 0); }); (i_10495 = (i_10495 + 1.0))) {
{
double x_10496 = (({ double t5248 = (i_10495 + 0.15); (t5248 + (0.7 * num(f383(5.0, Value(i_10495), seed2_10105, out10_10470)))); }) * num(gap3_10475));
if (truthy(f384(Value(x_10496), 130.0, out10_10470, was_10478, what_10472))) {
(void)({ Value t5250 = add(z0_10473, Value(({ double t5249 = (num(z1_10474) - num(z0_10473)); (t5249 * num(f383(6.0, Value(i_10495), seed2_10105, out10_10470))); }))); f387(Value(x_10496), t5250, 7.0, Value(i_10495), was_10478, put7_10471, what_10472, seed2_10105, out10_10470); });
}
}
} }
return undefined;
}
// function 20761
Value w385(const Call& c) { (void)c;   const Value x_10483 = c.fn->held_()[0];  Value q2_10485 = c[0]; 
return Value((std::fabs((num(q2_10485) - num(x_10483))) > 8000.0));
}
// function 20383
Value w413(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10581 = c[0]; 
return f393(q2_10581, TX(235), REG_10108);
}
// chapter2 20784
Value f435(double id_10621, Box* chapters_10117, Box* build9_10141) { 
return f394(chapters_10117->v, Value(id_10621), build9_10141->v, 40.0);
}
// function 23322
Value w555(const Call& c) { (void)c;   const double x12_11518 = num(c.fn->held_()[0]); const double yc_11531 = num(c.fn->held_()[1]);  Value e_11549 = c[0]; 
return listed({listed({Value((x12_11518 - 1.5)), Value(yc_11531)}), listed({Value((x12_11518 + (num(e_11549) / 3.0))), Value((yc_11531 + 0.6))}), listed({add(Value(x12_11518), e_11549), Value((yc_11531 + (num(e_11549) / 3.0)))})});
}
// lens5 27524
Value f684(Value y2_12382, double h4_12383, Value L3_12384, Value ctx_12009, Value tone3_12027) { 
Value g_12385 = ({ const Value t9309 = ctx_12009; ({ const Value t9310[] = {Value(0.0), add(y2_12382, Value(h4_12383)), Value(0.0), Value((num(y2_12382) - h4_12383))}; invoke(t9309, NM(295), SITE(6132), t9310, uint32_t(4)); }); });
(void)({ const Value t9311 = L3_12384; ({ const Value t9312[] = {Value(function(w685, "", 2, {g_12385, L3_12384, tone3_12027}, 2))}; invoke(t9311, NM(21), SITE(6133), t9312, uint32_t(1)); }); });
return g_12385;
}
// under3 28528
Value f724(Value c2_12731, Value o_12732, Value x_12733, double y_12734, double m3_12735, double a2_12736, Value dark5_12737, Value time_12738, bool lit7_12739) { Globals& G = *now_; 
if ((!truthy(get(o_12732, NM(742), SITE(6755))) && !truthy(({ const Value t10075 = get(o_12732, NM(743), SITE(6756)); !truthy(t10075) ? t10075 : get(o_12732, NM(73), SITE(6757)); })))) {
return undefined;
}
(void)({ const Value t10076 = c2_12731; invoke(t10076, NM(35), SITE(6758), nullptr, uint32_t(0)); });
(void)({ const Value t10077 = c2_12731; ({ const Value t10078[] = {x_12733, Value(y_12734)}; invoke(t10077, NM(201), SITE(6759), t10078, uint32_t(2)); }); });
(void)({ const Value t10079 = c2_12731; ({ const Value t10080[] = {Value((-a2_12736))}; invoke(t10079, NM(650), SITE(6760), t10080, uint32_t(1)); }); });
(void)({ const Value t10081 = TX(623); set(c2_12731, NM(238), t10081, SITE(6761)); t10081; });

if (truthy(get(o_12732, NM(742), SITE(6762)))) {
{
(void)({ const Value t10082 = TX(110); set(c2_12731, NM(238), t10082, SITE(6763)); t10082; });
Value q2_12748 = ({ const Value t10083[] = {get(o_12732, NM(742), SITE(6764))}; call(G.hexOf_1048, undefined, t10083, uint32_t(1)); }); double A3_12749 = (0.1 + (0.62 * num(dark5_12737))); double L3_12750 = (num(get(o_12732, NM(59), SITE(6765))) * m3_12735);
(void)f725(0.0, (0.1 * m3_12735), (L3_12750 * 0.62), (0.85 * m3_12735), q2_12748, A3_12749, c2_12731);
(void)({ const Value t10085 = ({ const Value t10084[] = {q2_12748, Value((0.25 + (0.7 * num(dark5_12737))))}; call(G.rgba_1047, undefined, t10084, uint32_t(2)); }); set(c2_12731, NM(27), t10085, SITE(6766)); t10085; });
(void)({ const Value t10086 = c2_12731; ({ const Value t10087[] = {Value(((-L3_12750) * 0.27)), Value(((-0.17) * m3_12735)), Value((L3_12750 * 0.54)), Value(Jmax(1.2, (0.05 * m3_12735)))}; invoke(t10086, NM(46), SITE(6767), t10087, uint32_t(4)); }); });
(void)({ const Value t10088 = TX(623); set(c2_12731, NM(238), t10088, SITE(6768)); t10088; });
}
}
if (truthy(({ const Value t10089 = get(o_12732, NM(743), SITE(6769)); !truthy(t10089) ? t10089 : get(o_12732, NM(73), SITE(6770)); }))) {
{
Value C22_12751 = ({ Value t10090 = G.COLS_1046; element(t10090, get(o_12732, NM(73), SITE(6771))); }); double t_12752 = ({ double t10091 = (num(time_12738) * 2.0); (t10091 * G.TAU14_1022); }); double s2_12753 = (0.5 + (0.5 * std::sin(num(add(Value(t_12752), ({ const Value t10092 = get(o_12732, NM(50), SITE(6772)); truthy(t10092) ? t10092 : Value(0.0); })))))); double A3_12754 = (0.05 + ((lit7_12739 ? 0.13 : (truthy(get(o_12732, NM(553), SITE(6773))) ? 0.2 : 0.32)) * num(dark5_12737)));
(void)({ double t10093 = (((-num(get(o_12732, NM(145), SITE(6774)))) * 1.2) * m3_12735); f725(t10093, ((-0.2) * m3_12735), (9.0 * m3_12735), (2.6 * m3_12735), element(C22_12751, 0.0), (A3_12754 * (0.35 + (0.65 * s2_12753))), c2_12731); });
(void)({ double t10094 = ((num(get(o_12732, NM(145), SITE(6775))) * 1.2) * m3_12735); f725(t10094, ((-0.2) * m3_12735), (9.0 * m3_12735), (2.6 * m3_12735), element(C22_12751, 1.0), (A3_12754 * (1.0 - (0.65 * s2_12753))), c2_12731); });
}
}
(void)({ const Value t10095 = c2_12731; invoke(t10095, NM(40), SITE(6776), nullptr, uint32_t(0)); });
return undefined;
}
// r 32732
Value f749(double k_12943, Value sd_12935, Value n3_12936, Value i_12937) { Globals& G = *now_; 
return ({ const Value t10630[] = {sd_12935, Value(((1200.0 + (num(n3_12936) * 16.0)) + k_12943)), i_12937}; call(G.hash_260, undefined, t10630, uint32_t(3)); });
}
// function 33799
Value w797(const Call& c) { (void)c;   const Value c2_13324 = c.fn->held_()[0];  Value q2_13351 = c[0]; Value i_13352 = c[1]; 
return ({ const Value t11716 = c2_13324; const Value t11717 = element(t11716, (truthy(i_13352) ? TX(116) : TX(117))); ({ const Value t11718[] = {element(q2_13351, 0.0), element(q2_13351, 1.0)}; call(t11717, t11716, t11718, uint32_t(2)); }); });
}
// ring 36149
Value w948(const Call& c) { (void)c;   const bool fine_13968 = truthy(c.fn->held_()[0]); const Value al_13965 = c.fn->held_()[1]; const double edge5_13969 = num(c.fn->held_()[2]); Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_13959 = c.fn->held_()[4]; const double lw_13966 = num(c.fn->held_()[5]);   
if (!fine_13968) {
return undefined;
}
(void)({ Value t14525 = c2_13955->v; ({ const double t14524 = (num(al_13965) * edge5_13969); set(t14525, NM(30), Value(t14524), SITE(9530)); t14524; }); });
(void)({ Value t14528 = c2_13955->v; ({ const Value t14527 = ({ const Value t14526 = get(o_13959, NM(49), SITE(9531)); truthy(t14526) ? t14526 : TX(892); }); set(t14528, NM(179), t14527, SITE(9532)); t14527; }); });
(void)({ const double t14529 = (lw_13966 * 2.0); set(c2_13955->v, NM(183), Value(t14529), SITE(9533)); t14529; });
(void)({ const Value t14530 = c2_13955->v; invoke(t14530, NM(184), SITE(9534), nullptr, uint32_t(0)); });
(void)({ const Value t14531 = al_13965; set(c2_13955->v, NM(30), t14531, SITE(9535)); t14531; });
return undefined;
}
// function 40625
Value w1227(const Call& c) { (void)c;     Value b_15478 = c[0]; 
return Value(({ const double t19072 = (-1.0); set(b_15478, NM(145), Value(t19072), SITE(12347)); t19072; }));
}
// function 40643
Value w1233(const Call& c) { (void)c;   const Value S37_15481 = c.fn->held_()[0];  Value b_15487 = c[0]; 
return ({ const Value t19118 = b_15487; ({ const Value t19119[] = {({ const Value t19120 = S37_15481; ({ const Value t19121[] = {TX(1113), TX(1306), TX(946)}; invoke(t19120, NM(1063), SITE(12373), t19121, uint32_t(3)); }); }), Value(7.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19118, NM(1066), SITE(12374), t19119, uint32_t(3)); }); });
}
// function 40786
Value w1250(const Call& c) { (void)c;     Value a2_15526 = c[0]; 
return Value(({ const double t19386 = 0.0; set(a2_15526, NM(487), Value(t19386), SITE(12569)); t19386; }));
}
// cuff 41400
static Sleeper g1354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15743 = c[0]; Value c2_15744 = c[1]; Value r_15745 = c[2]; 
(void)(co_await Each{({ const Value t20707 = c2_15744; ({ const Value t20708[] = {Value(({ Value t20709 = get(r_15745, NM(7), SITE(13471)); (num(t20709) - (num(get(r_15745, NM(145), SITE(13472))) * 0.55)); })), get(r_15745, NM(139), SITE(13473)), made(SHAPE(240), {Value(true)})}; invoke(t20707, NM(1062), SITE(13474), t20708, uint32_t(3)); }); })});
(void)({ const double t20711 = (({ Value t20710 = get(r_15745, NM(7), SITE(13475)); less(t20710, get(c2_15744, NM(7), SITE(13476)), 1); }) ? 1.0 : (-1.0)); set(c2_15744, NM(145), Value(t20711), SITE(13477)); t20711; });
(void)({ const Value t20712 = get(c2_15744, NM(145), SITE(13478)); set(r_15745, NM(145), t20712, SITE(13479)); t20712; });
(void)({ const Value t20713 = S37_15743; ({ const Value t20714[] = {TX(1394), Value((-16.0)), r_15745}; invoke(t20713, NM(1048), SITE(13480), t20714, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20715 = S37_15743; ({ const Value t20716[] = {({ const Value t20717 = c2_15744; ({ const Value t20718[] = {TX(1395), Value(3.0)}; invoke(t20717, NM(1066), SITE(13481), t20718, uint32_t(2)); }); }), ({ const Value t20719 = r_15745; ({ const Value t20720[] = {TX(1396), Value(3.0)}; invoke(t20719, NM(1066), SITE(13482), t20720, uint32_t(2)); }); })}; invoke(t20715, NM(300), SITE(13483), t20716, uint32_t(2)); }); })});
(void)({ const Value t20722 = ({ const Value t20721 = TX(1396); set(r_15745, NM(144), t20721, SITE(13484)); t20721; }); set(r_15745, NM(487), t20722, SITE(13485)); t20722; });
(void)({ const double t20723 = 0.0; set(r_15745, NM(818), Value(t20723), SITE(13486)); t20723; });
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41454
Value w1362(const Call& c) { (void)c;     Value a2_15762 = c[0]; 
return Value(({ const Value t20905 = a2_15762; const Value t20907 = get(t20905, NM(7), SITE(13578)); const double t20908 = (num(t20907) - 1.6); set(t20905, NM(7), Value(t20908), SITE(13579)); t20908; }));
}
// function 42337
Value w1461(const Call& c) { (void)c;   const Value S37_15982 = c.fn->held_()[0];  Value a2_15988 = c[0]; 
return ({ const Value t22780 = Value(function(w1462, "", 0, {S37_15982, a2_15988}, 0)); call(t22780, undefined, nullptr, uint32_t(0)); });
}
// function 42342
static Sleeper g1463(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15989 = c[0]; 
Value D10_15990 = ({ const Value t22785[] = {S37_15989}; call(G.door_1477, undefined, t22785, uint32_t(1)); }); Value g_15991 = ({ const Value t22786 = S37_15989; ({ const Value t22787[] = {TX(1328), null, made(SHAPE(248), {Value((num(element(get(S37_15989, NM(348), SITE(14896)), 0.0)) - 3.0)), get(G.Z_1493, NM(142), SITE(14897)), Value(1.15), Value(3.0)})}; invoke(t22786, NM(1065), SITE(14898), t22787, uint32_t(3)); }); });
(void)({ const double t22788 = 1.0; set(g_15991, NM(145), Value(t22788), SITE(14899)); t22788; });
(void)({ const Value t22789 = S37_15989; ({ const Value t22790[] = {({ const Value t22791 = g_15991; ({ const Value t22792[] = {Value((num(D10_15990) - 2.2)), get(G.Z_1493, NM(142), SITE(14900)), made(SHAPE(229), {Value(0.8)})}; invoke(t22791, NM(1062), SITE(14901), t22792, uint32_t(3)); }); })}; invoke(t22789, NM(343), SITE(14902), t22790, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22793 = S37_15989; ({ const Value t22794[] = {Value(6.0)}; invoke(t22793, NM(1001), SITE(14903), t22794, uint32_t(1)); }); })});
Value a2_15992 = ({ const Value t22795 = S37_15989; ({ const Value t22796[] = {TX(1008), TX(250)}; invoke(t22795, NM(1064), SITE(14904), t22796, uint32_t(2)); }); });
(void)({ const Value t22797 = TX(949); set(a2_15992, NM(58), t22797, SITE(14905)); t22797; });
(void)(co_await Each{({ const Value t22798 = a2_15992; ({ const Value t22799[] = {D10_15990, get(G.Z_1493, NM(142), SITE(14906))}; invoke(t22798, NM(1062), SITE(14907), t22799, uint32_t(2)); }); })});
(void)({ const double t22800 = (-1.0); set(a2_15992, NM(145), Value(t22800), SITE(14908)); t22800; });
(void)(co_await Each{({ const Value t22801 = a2_15992; ({ const Value t22802[] = {TX(998), Value(4.0), made(SHAPE(140), {TX(949)})}; invoke(t22801, NM(1066), SITE(14909), t22802, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22803 = S37_15989; ({ const Value t22804[] = {Value(function(w1464, "", 0, {g_15991}, 2)), Value(40.0)}; invoke(t22803, NM(1077), SITE(14910), t22804, uint32_t(2)); }); })});
(void)({ const Value t22805 = S37_15989; ({ const Value t22806[] = {TX(1328), Value((-8.0)), g_15991}; invoke(t22805, NM(1048), SITE(14911), t22806, uint32_t(3)); }); });
(void)({ const Value t22807 = ({ 0.0; undefined; }); set(a2_15992, NM(58), t22807, SITE(14912)); t22807; });
(void)({ const Value t22808 = S37_15989; ({ const Value t22809[] = {TX(1318), Value((-8.0)), a2_15992}; invoke(t22808, NM(1048), SITE(14913), t22809, uint32_t(3)); }); });
(void)({ const Value t22810 = TX(1282); set(a2_15992, NM(144), t22810, SITE(14914)); t22810; });
(void)(co_await Each{({ const Value t22811 = S37_15989; ({ const Value t22812[] = {Value(0.8)}; invoke(t22811, NM(1001), SITE(14915), t22812, uint32_t(1)); }); })});
if (truthy(get(get(S37_15989, NM(1015), SITE(14916)), NM(446), SITE(14917)))) {
(void)({ const Value t22813 = S37_15989; ({ const Value t22814[] = {({ const Value t22815 = Value(function(w1465, "", 0, {a2_15992, D10_15990}, 0)); call(t22815, undefined, nullptr, uint32_t(0)); })}; invoke(t22813, NM(343), SITE(14918), t22814, uint32_t(1)); }); });
} else {
(void)({ const bool t22816 = true; set(a2_15992, NM(1093), Value(t22816), SITE(14919)); t22816; });
}
(void)({ const Value t22817 = S37_15989; ({ const Value t22818[] = {TX(1467), Value((-12.0)), a2_15992}; invoke(t22817, NM(1048), SITE(14920), t22818, uint32_t(3)); }); });
Value l_15993 = listed({({ const Value t22819 = S37_15989; ({ const Value t22820[] = {TX(1008), TX(9)}; invoke(t22819, NM(1064), SITE(14921), t22820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22821 = element(l_15993, 0.0); ({ const Value t22822[] = {add(D10_15990, Value(4.0)), get(G.Z_1493, NM(142), SITE(14922))}; invoke(t22821, NM(1062), SITE(14923), t22822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22823 = element(l_15993, 0.0); ({ const Value t22824[] = {TX(946), Value(4.0), made(SHAPE(257), {TX(68), Value((-1.0))})}; invoke(t22823, NM(1066), SITE(14924), t22824, uint32_t(3)); }); })});
Value w_15994 = ({ const Value t22825 = S37_15989; ({ const Value t22826[] = {({ Obj* t22827 = object(6); copyInto(t22827, ({ const Value t22828 = S37_15989; ({ const Value t22829[] = {TX(996)}; invoke(t22828, NM(696), SITE(14925), t22829, uint32_t(1)); }); })); t22827->put(NM(92), TX(1484)); t22827->put(NM(98), TX(1485)); t22827->put(NM(104), Value(2.0)); t22827->put(NM(105), TX(1485)); t22827->put(NM(165), Value(1.0)); Value{t22827}; }), TX(13)}; invoke(t22825, NM(1064), SITE(14926), t22826, uint32_t(2)); }); });
(void)({ const Value t22830 = TX(254); set(w_15994, NM(58), t22830, SITE(14927)); t22830; });
(void)(co_await Each{({ const Value t22831 = w_15994; ({ const Value t22832[] = {Value((num(get(g_15991, NM(7), SITE(14928))) - 2.4)), get(G.Z_1493, NM(142), SITE(14929))}; invoke(t22831, NM(1062), SITE(14930), t22832, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22833 = w_15994; ({ const Value t22834[] = {TX(1112), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22833, NM(1066), SITE(14931), t22834, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22835 = w_15994; ({ const Value t22836[] = {TX(1260), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22835, NM(1066), SITE(14932), t22836, uint32_t(3)); }); })});
(void)({ const Value t22837 = S37_15989; ({ const Value t22838[] = {TX(1476), Value((-12.0)), g_15991}; invoke(t22837, NM(1048), SITE(14933), t22838, uint32_t(3)); }); });
(void)({ const double t22839 = (-1.0); set(g_15991, NM(145), Value(t22839), SITE(14934)); t22839; });
(void)(co_await Each{({ const Value t22840 = S37_15989; ({ const Value t22841[] = {({ const Value t22842 = w_15994; ({ const Value t22843[] = {Value((num(element(get(S37_15989, NM(348), SITE(14935)), 0.0)) - 4.0)), get(G.Z_1493, NM(142), SITE(14936)), made(SHAPE(229), {Value(0.9)})}; invoke(t22842, NM(1062), SITE(14937), t22843, uint32_t(3)); }); }), ({ const Value t22844 = Value(function(w1466, "", 0, {S37_15989, g_15991}, 0)); call(t22844, undefined, nullptr, uint32_t(0)); })}; invoke(t22840, NM(300), SITE(14938), t22841, uint32_t(2)); }); })});
(void)({ const bool t22846 = ({ const bool t22845 = true; set(w_15994, NM(1070), Value(t22845), SITE(14939)); t22845; }); set(g_15991, NM(1070), Value(t22846), SITE(14940)); t22846; });
(void)({ const bool t22847 = false; set(a2_15992, NM(1093), Value(t22847), SITE(14941)); t22847; });
(void)({ const double t22848 = 0.0; set(a2_15992, NM(487), Value(t22848), SITE(14942)); t22848; });
(void)(co_await Each{({ const Value t22849 = a2_15992; ({ const Value t22850[] = {add(D10_15990, Value(0.6)), get(G.Z_1493, NM(142), SITE(14943))}; invoke(t22849, NM(1062), SITE(14944), t22850, uint32_t(2)); }); })});
(void)({ const Value t22851 = S37_15989; ({ const Value t22852[] = {TX(1297), Value((-14.0)), a2_15992}; invoke(t22851, NM(1048), SITE(14945), t22852, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22853 = S37_15989; ({ const Value t22854[] = {({ const Value t22855 = a2_15992; ({ const Value t22856[] = {TX(1306), Value(3.0)}; invoke(t22855, NM(1066), SITE(14946), t22856, uint32_t(2)); }); }), ({ const Value t22857 = element(l_15993, 0.0); ({ const Value t22858[] = {TX(1138), Value(2.0)}; invoke(t22857, NM(1066), SITE(14947), t22858, uint32_t(2)); }); })}; invoke(t22853, NM(300), SITE(14948), t22854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22859 = S37_15989; ({ const Value t22860[] = {({ const Value t22861 = a2_15992; ({ const Value t22862[] = {Value(1.0)}; invoke(t22861, NM(581), SITE(14949), t22862, uint32_t(1)); }); }), ({ const Value t22863 = element(l_15993, 0.0); ({ const Value t22864[] = {Value(1.0)}; invoke(t22863, NM(581), SITE(14950), t22864, uint32_t(1)); }); })}; invoke(t22859, NM(300), SITE(14951), t22860, uint32_t(2)); }); })});
co_return undefined;
}
Value w1463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42801
static Sleeper g1513(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16112 = c[0]; 
Value g_16113 = ({ const Value t23618[] = {S37_16112}; call(G.truck_1485, undefined, t23618, uint32_t(1)); }); Value a2_16114 = ({ const Value t23619 = S37_16112; ({ const Value t23620[] = {TX(1012), TX(9)}; invoke(t23619, NM(1064), SITE(15438), t23620, uint32_t(2)); }); });
if (!truthy(g_16113)) {
{
(void)(co_await Each{({ const Value t23621 = a2_16114; ({ const Value t23622[] = {get(S37_16112, NM(7), SITE(15439)), get(G.Z_1493, NM(142), SITE(15440))}; invoke(t23621, NM(1062), SITE(15441), t23622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23623[] = {S37_16112, a2_16114, Value(14.0)}; call(G.idle_6632, undefined, t23623, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23624 = a2_16114; ({ const Value t23625[] = {Value(1.0)}; invoke(t23624, NM(581), SITE(15442), t23625, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t23627 = listOf(({ const Value t23626[] = {S37_16112, g_16113}; call(G.ends_1486, undefined, t23626, uint32_t(2)); })); Value b_16115 = element(t23627, 0.0); Value f3_16116 = element(t23627, 1.0);
for (Walk t23628(listed({Value(0.82), Value(0.4), Value(0.18)})); t23628.next();) { Value u_16117 = t23628.now();
{
(void)(co_await Each{({ const Value t23629 = a2_16114; ({ const Value t23630[] = {add(b_16115, Value(((num(f3_16116) - num(b_16115)) * num(u_16117)))), Value(21.0)}; invoke(t23629, NM(1062), SITE(15443), t23630, uint32_t(2)); }); })});
(void)({ const double t23633 = (truthy(({ const Value t23631 = S37_16112; ({ const Value t23632[] = {Value(0.5)}; invoke(t23631, NM(254), SITE(15444), t23632, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_16114, NM(145), Value(t23633), SITE(15445)); t23633; });
(void)(co_await Each{({ const Value t23634 = a2_16114; ({ const Value t23635[] = {TX(1089), Value(1.6)}; invoke(t23634, NM(1066), SITE(15446), t23635, uint32_t(2)); }); })});
(void)({ const Value t23636 = S37_16112; ({ const Value t23637[] = {TX(1316), Value((-24.0)), a2_16114, Value(0.1)}; invoke(t23636, NM(1048), SITE(15447), t23637, uint32_t(4)); }); });
if (truthy(({ const Value t23638 = S37_16112; ({ const Value t23639[] = {Value(0.5)}; invoke(t23638, NM(254), SITE(15448), t23639, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t23640 = a2_16114; ({ const Value t23641[] = {TX(1112), Value(2.4)}; invoke(t23640, NM(1066), SITE(15449), t23641, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t23642 = a2_16114; ({ const Value t23643[] = {TX(1086), Value(2.0)}; invoke(t23642, NM(1066), SITE(15450), t23643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23644 = a2_16114; ({ const Value t23645[] = {Value(1.0)}; invoke(t23644, NM(581), SITE(15451), t23645, uint32_t(1)); }); })});
co_return undefined;
}
Value w1513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42957
Value w1536(const Call& c) { (void)c;   const Value S37_16166 = c.fn->held_()[0];  Value a2_16171 = c[0]; 
return ({ const Value t23993 = a2_16171; ({ const Value t23994[] = {get(a2_16171, NM(534), SITE(15666)), get(S37_16166, NM(139), SITE(15667))}; invoke(t23993, NM(1062), SITE(15668), t23994, uint32_t(2)); }); });
}
// function 43273
static Sleeper g1572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16275 = c[0]; 
Value T5_16276 = ({ const Value t24667 = get(S37_16275, NM(1015), SITE(16127)); ({ const Value t24668[] = {S37_16275, get(S37_16275, NM(7), SITE(16128))}; invoke(t24667, NM(1100), SITE(16129), t24668, uint32_t(2)); }); });
if (!truthy(T5_16276)) {
co_return undefined;
}
double z_16277 = (G.TZ_1447 - 0.05); Value o_16278 = ({ const Value t24669 = S37_16275; ({ const Value t24670[] = {({ const Value t24671 = S37_16275; ({ const Value t24672[] = {TX(40), TX(996), TX(1045)}; invoke(t24671, NM(1063), SITE(16130), t24672, uint32_t(3)); }); }), TX(13)}; invoke(t24669, NM(1064), SITE(16131), t24670, uint32_t(2)); }); }); Value g_16279 = ({ const Value t24673 = S37_16275; ({ const Value t24674[] = {TX(1019), null, made(SHAPE(254), {add(get(o_16278, NM(7), SITE(16132)), Value(2.4)), Value(z_16277), Value(1.0)})}; invoke(t24673, NM(1065), SITE(16133), t24674, uint32_t(3)); }); });
(void)({ const Value t24675 = S37_16275; ({ const Value t24676[] = {TX(1019), Value((-18.0)), g_16279}; invoke(t24675, NM(1048), SITE(16134), t24676, uint32_t(3)); }); });
(void)({ const Value t24677 = S37_16275; ({ const Value t24678[] = {({ const Value t24679 = o_16278; ({ const Value t24680[] = {Value((num(get(T5_16276, NM(7), SITE(16135))) - 3.4)), Value(z_16277), made(SHAPE(229), {Value(0.75)})}; invoke(t24679, NM(1062), SITE(16136), t24680, uint32_t(3)); }); })}; invoke(t24677, NM(343), SITE(16137), t24678, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24681 = g_16279; ({ const Value t24682[] = {Value((num(get(T5_16276, NM(7), SITE(16138))) - 1.75)), Value(z_16277), made(SHAPE(229), {Value(0.95)})}; invoke(t24681, NM(1062), SITE(16139), t24682, uint32_t(3)); }); })});
(void)({ const double t24683 = 1.0; set(g_16279, NM(122), Value(t24683), SITE(16140)); t24683; });
(void)(co_await Each{({ const Value t24684 = S37_16275; ({ const Value t24685[] = {Value(1.6)}; invoke(t24684, NM(1001), SITE(16141), t24685, uint32_t(1)); }); })});
(void)({ const Value t24686 = ({ 0.0; undefined; }); set(g_16279, NM(122), t24686, SITE(16142)); t24686; });
(void)(co_await Each{({ const Value t24687[] = {S37_16275, g_16279, Value((num(get(T5_16276, NM(7), SITE(16143))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6612, undefined, t24687, uint32_t(5)); })});
(void)(co_await Each{({ const Value t24688 = S37_16275; ({ const Value t24689[] = {Value(1.2)}; invoke(t24688, NM(1001), SITE(16144), t24689, uint32_t(1)); }); })});
(void)({ const double t24690 = 1.0; set(g_16279, NM(122), Value(t24690), SITE(16145)); t24690; });
(void)({ const Value t24691 = S37_16275; ({ const Value t24692[] = {TX(1019), Value((-14.0)), g_16279}; invoke(t24691, NM(1048), SITE(16146), t24692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24693 = S37_16275; ({ const Value t24694[] = {({ const Value t24695 = S37_16275; ({ const Value t24696[] = {Value(2.5), Value(4.0)}; invoke(t24695, NM(146), SITE(16147), t24696, uint32_t(2)); }); })}; invoke(t24693, NM(1001), SITE(16148), t24694, uint32_t(1)); }); })});
(void)({ const Value t24697 = ({ 0.0; undefined; }); set(g_16279, NM(122), t24697, SITE(16149)); t24697; });
Value b_16280 = ({ const Value t24698 = S37_16275; ({ const Value t24699[] = {TX(1008), TX(9)}; invoke(t24698, NM(1064), SITE(16150), t24699, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24700 = b_16280; ({ const Value t24701[] = {add(get(T5_16276, NM(7), SITE(16151)), Value(2.7)), Value(z_16277)}; invoke(t24700, NM(1062), SITE(16152), t24701, uint32_t(2)); }); })});
(void)({ const double t24702 = (-1.0); set(b_16280, NM(145), Value(t24702), SITE(16153)); t24702; });
(void)(co_await Each{({ const Value t24703 = S37_16275; ({ const Value t24704[] = {({ const Value t24705 = b_16280; ({ const Value t24706[] = {TX(946), ({ const Value t24707 = S37_16275; ({ const Value t24708[] = {Value(4.0), Value(7.0)}; invoke(t24707, NM(146), SITE(16154), t24708, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t24705, NM(1066), SITE(16155), t24706, uint32_t(3)); }); }), ({ const Value t24709 = Value(function(w1573, "", 0, {S37_16275, g_16279}, 0)); call(t24709, undefined, nullptr, uint32_t(0)); })}; invoke(t24703, NM(300), SITE(16156), t24704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24710 = o_16278; ({ const Value t24711[] = {TX(1060), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t24710, NM(1066), SITE(16157), t24711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24712 = S37_16275; ({ const Value t24713[] = {({ const Value t24714 = S37_16275; ({ const Value t24715[] = {Value(2.0), Value(5.0)}; invoke(t24714, NM(146), SITE(16158), t24715, uint32_t(2)); }); })}; invoke(t24712, NM(1001), SITE(16159), t24713, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24716 = o_16278; ({ const Value t24717[] = {TX(1291), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t24716, NM(1066), SITE(16160), t24717, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24718 = o_16278; ({ const Value t24719[] = {TX(1114), Value(1.5)}; invoke(t24718, NM(1066), SITE(16161), t24719, uint32_t(2)); }); })});
(void)({ const double t24720 = (-1.0); set(g_16279, NM(145), Value(t24720), SITE(16162)); t24720; });
(void)(co_await Each{({ const Value t24721 = S37_16275; ({ const Value t24722[] = {Value(0.6)}; invoke(t24721, NM(1001), SITE(16163), t24722, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24723[] = {S37_16275, g_16279, Value((num(get(T5_16276, NM(7), SITE(16164))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6612, undefined, t24723, uint32_t(5)); })});
(void)(co_await Each{({ const Value t24724 = S37_16275; ({ const Value t24725[] = {Value(0.5)}; invoke(t24724, NM(1001), SITE(16165), t24725, uint32_t(1)); }); })});
(void)({ const Value t24726 = S37_16275; ({ const Value t24727[] = {({ const Value t24728 = b_16280; ({ const Value t24729[] = {Value(1.0)}; invoke(t24728, NM(581), SITE(16166), t24729, uint32_t(1)); }); })}; invoke(t24726, NM(343), SITE(16167), t24727, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24730 = S37_16275; ({ const Value t24731[] = {({ const Value t24732 = o_16278; ({ const Value t24733[] = {Value((-1.0)), made(SHAPE(229), {Value(0.9)})}; invoke(t24732, NM(581), SITE(16168), t24733, uint32_t(2)); }); }), ({ const Value t24734 = Value(function(w1574, "", 0, {S37_16275, g_16279}, 0)); call(t24734, undefined, nullptr, uint32_t(0)); })}; invoke(t24730, NM(300), SITE(16169), t24731, uint32_t(2)); }); })});
co_return undefined;
}
Value w1572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 43934
static Sleeper g1639(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16498 = c[0]; Value car3_16499 = c[1]; 
Value N8_16500 = get(S37_16498, NM(577), SITE(16965)); Value work2_16501 = ({ const Value t25975 = listed({TX(1614), TX(1278), TX(1615), TX(1616), TX(1617)}); ({ const Value t25976[] = {get(get(car3_16499, NM(266), SITE(16966)), NM(164), SITE(16967))}; invoke(t25975, NM(306), SITE(16968), t25976, uint32_t(1)); }); }); Value who3_16502 = (truthy(({ const Value t25983 = work2_16501; !truthy(t25983) ? t25983 : ({ const Value t25981 = S37_16498; ({ const Value t25982[] = {Value(0.6)}; invoke(t25981, NM(254), SITE(16971), t25982, uint32_t(1)); }); }); })) ? ({ const Value t25977 = S37_16498; ({ const Value t25978[] = {TX(1003), TX(1012), TX(1319)}; invoke(t25977, NM(1063), SITE(16969), t25978, uint32_t(3)); }); }) : ({ const Value t25979 = S37_16498; ({ const Value t25980[] = {TX(996), TX(1219), TX(996), TX(1219), TX(40), TX(995), TX(1042), TX(1245)}; invoke(t25979, NM(1063), SITE(16970), t25980, uint32_t(8)); }); })); Value d_16503 = ({ const Value t25984 = car3_16499; ({ const Value t25985[] = {who3_16502}; invoke(t25984, NM(581), SITE(16972), t25985, uint32_t(1)); }); }); Value others_16504 = (((equal(get(get(car3_16499, NM(266), SITE(16974)), NM(164), SITE(16975)), TX(336)) || equal(get(get(car3_16499, NM(266), SITE(16976)), NM(164), SITE(16977)), TX(1618))) || equal(get(get(car3_16499, NM(266), SITE(16978)), NM(164), SITE(16979)), TX(1492))) ? Value(0.0) : ({ const Value t25986 = S37_16498; ({ const Value t25987[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t25986, NM(1063), SITE(16973), t25987, uint32_t(7)); }); })); Value more8_16505 = Value(array());
{ double i_16508 = 0.0;
for (; less(Value(i_16508), others_16504, 0); (i_16508 = (i_16508 + 1.0))) {
(void)({ const Value t25989 = more8_16505; ({ const Value t25990[] = {({ const Value t25991 = S37_16498; ({ const Value t25992[] = {({ const Value t25993[] = {S37_16498, car3_16499, Value(i_16508), d_16503}; call(G.rider2_6638, undefined, t25993, uint32_t(4)); })}; invoke(t25991, NM(343), SITE(16980), t25992, uint32_t(1)); }); })}; invoke(t25989, NM(2), SITE(16981), t25990, uint32_t(1)); }); });
} }
if (truthy(({ const Value t25997 = ({ const Value t25996 = ({ const Value t25994 = S37_16498; ({ const Value t25995[] = {Value(0.22)}; invoke(t25994, NM(254), SITE(16982), t25995, uint32_t(1)); }); }); !truthy(t25996) ? t25996 : Value(!truthy(work2_16501)); }); !truthy(t25997) ? t25997 : Value(!truthy(get(get(S37_16498, NM(1015), SITE(16983)), NM(1061), SITE(16984)))); }))) {
(void)({ const Value t25998 = more8_16505; ({ const Value t25999[] = {({ const Value t26000 = S37_16498; ({ const Value t26001[] = {({ const Value t26002[] = {S37_16498, car3_16499}; call(G.walkies_6639, undefined, t26002, uint32_t(2)); })}; invoke(t26000, NM(343), SITE(16985), t26001, uint32_t(1)); }); })}; invoke(t25998, NM(2), SITE(16986), t25999, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26003 = d_16503; ({ const Value t26004[] = {({ const Value t26005 = S37_16498; ({ const Value t26006[] = {TX(1055), TX(1385), TX(69), TX(70)}; invoke(t26005, NM(1063), SITE(16987), t26006, uint32_t(4)); }); }), ({ const Value t26007 = S37_16498; ({ const Value t26008[] = {Value(1.0), Value(3.0)}; invoke(t26007, NM(146), SITE(16988), t26008, uint32_t(2)); }); })}; invoke(t26003, NM(1066), SITE(16989), t26004, uint32_t(2)); }); })});
Value X_16506 = add(get(car3_16499, NM(653), SITE(16990)), Value(0.5)); Value F7_16507 = (less(get(car3_16499, NM(139), SITE(16993)), Value(18.0), 1) ? get(car3_16499, NM(115), SITE(16991)) : get(car3_16499, NM(115), SITE(16992)));
if (!equal(get(get(S37_16498, NM(1071), SITE(16994)), NM(57), SITE(16995)), TX(42))) {
{
(void)(co_await Each{({ const Value t26009 = d_16503; ({ const Value t26010[] = {X_16506, F7_16507}; invoke(t26009, NM(1062), SITE(16996), t26010, uint32_t(2)); }); })});
(void)({ const double t26011 = (-1.0); set(d_16503, NM(145), Value(t26011), SITE(16997)); t26011; });
(void)(co_await Each{({ const Value t26012 = d_16503; ({ const Value t26013[] = {TX(107), Value(1.5)}; invoke(t26012, NM(1066), SITE(16998), t26013, uint32_t(2)); }); })});
Value T5_16509 = ({ const Value t26014 = S37_16498; ({ const Value t26015[] = {Value(16.0), Value(44.0)}; invoke(t26014, NM(146), SITE(16999), t26015, uint32_t(2)); }); });
if (truthy(({ const Value t26016 = S37_16498; ({ const Value t26017[] = {Value(0.3)}; invoke(t26016, NM(254), SITE(17000), t26017, uint32_t(1)); }); }))) {
{
Value t0_16510 = get(S37_16498, NM(153), SITE(17001));
(void)(co_await Each{({ const Value t26018 = d_16503; ({ const Value t26019[] = {Value((num(get(car3_16499, NM(387), SITE(17002))) - 0.8)), F7_16507}; invoke(t26018, NM(1062), SITE(17003), t26019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26020[] = {S37_16498, d_16503, car3_16499}; call(G.wash_6635, undefined, t26020, uint32_t(3)); })});
(void)(co_await Each{({ const Value t26021 = S37_16498; ({ const Value t26022[] = {Value(function(w1640, "", 0, {S37_16498, t0_16510, T5_16509}, 2)), Value(60.0)}; invoke(t26021, NM(1077), SITE(17004), t26022, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t26023 = S37_16498; ({ const Value t26024[] = {Value(0.2)}; invoke(t26023, NM(254), SITE(17005), t26024, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26025 = d_16503; ({ const Value t26026[] = {TX(107), Value((num(T5_16509) * 0.4)), made(SHAPE(140), {TX(1413)})}; invoke(t26025, NM(1066), SITE(17006), t26026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26027 = d_16503; ({ const Value t26028[] = {Value((num(get(car3_16499, NM(387), SITE(17007))) - 0.4)), F7_16507}; invoke(t26027, NM(1062), SITE(17008), t26028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26029[] = {S37_16498, d_16503, car3_16499}; call(G.oil_6636, undefined, t26029, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t26030 = d_16503; ({ const Value t26031[] = {TX(107), T5_16509, made(SHAPE(320), {TX(1413), Value(60.0)})}; invoke(t26030, NM(1066), SITE(17009), t26031, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t26032 = S37_16498; ({ const Value t26033[] = {Value(0.12)}; invoke(t26032, NM(254), SITE(17010), t26033, uint32_t(1)); }); }))) {
{
(void)({ const Value t26034 = S37_16498; ({ const Value t26035[] = {TX(1318), Value((-22.0)), d_16503}; invoke(t26034, NM(1048), SITE(17011), t26035, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26036 = d_16503; ({ const Value t26037[] = {TX(1259), Value(2.2)}; invoke(t26036, NM(1066), SITE(17012), t26037, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26038 = S37_16498; ({ const Value t26039[] = {Value(0.1)}; invoke(t26038, NM(254), SITE(17013), t26039, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26040 = d_16503; ({ const Value t26041[] = {TX(1010), Value(2.0)}; invoke(t26040, NM(1066), SITE(17014), t26041, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26042 = S37_16498; ({ const Value t26043[] = {Value(0.75)}; invoke(t26042, NM(254), SITE(17015), t26043, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26044 = d_16503; ({ const Value t26045[] = {({ const Value t26046 = S37_16498; ({ const Value t26047[] = {Value(9.0), Value(34.0)}; invoke(t26046, NM(146), SITE(17016), t26047, uint32_t(2)); }); })}; invoke(t26044, NM(388), SITE(17017), t26045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26048[] = {S37_16498, d_16503, car3_16499}; call(G.bought_6637, undefined, t26048, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t26049 = S37_16498; ({ const Value t26050[] = {Value(0.5)}; invoke(t26049, NM(254), SITE(17018), t26050, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26051 = d_16503; ({ const Value t26052[] = {({ const Value t26053 = S37_16498; ({ const Value t26054[] = {Value(14.0), Value(40.0)}; invoke(t26053, NM(146), SITE(17019), t26054, uint32_t(2)); }); })}; invoke(t26051, NM(388), SITE(17020), t26052, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t26055[] = {S37_16498, d_16503, ({ const Value t26056 = S37_16498; ({ const Value t26057[] = {Value(20.0), Value(60.0)}; invoke(t26056, NM(146), SITE(17021), t26057, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26055, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t26058 = S37_16498; ({ const Value t26059[] = {Value(function(w1641, "", 0, {more8_16505}, 2)), Value(150.0)}; invoke(t26058, NM(1077), SITE(17022), t26059, uint32_t(2)); }); })});
if (truthy(({ const Value t26060 = S37_16498; ({ const Value t26061[] = {Value(0.15)}; invoke(t26060, NM(254), SITE(17023), t26061, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26062 = d_16503; ({ const Value t26063[] = {Value((num(get(car3_16499, NM(653), SITE(17024))) - 0.5)), F7_16507}; invoke(t26062, NM(1062), SITE(17025), t26063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26064 = d_16503; ({ const Value t26065[] = {TX(1089), Value(1.6)}; invoke(t26064, NM(1066), SITE(17026), t26065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26066 = d_16503; ({ const Value t26067[] = {TX(1086), Value(1.5)}; invoke(t26066, NM(1066), SITE(17027), t26067, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26068 = car3_16499; ({ const Value t26069[] = {d_16503}; invoke(t26068, NM(1073), SITE(17028), t26069, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26070 = S37_16498; ({ const Value t26071[] = {Value(1.0)}; invoke(t26070, NM(1001), SITE(17029), t26071, uint32_t(1)); }); })});
(void)({ const Value t26072 = car3_16499; invoke(t26072, NM(1074), SITE(17030), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t26073 = S37_16498; ({ const Value t26074[] = {Value(1.4)}; invoke(t26073, NM(1001), SITE(17031), t26074, uint32_t(1)); }); })});
(void)({ const Value t26075 = car3_16499; invoke(t26075, NM(1075), SITE(17032), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1639(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1639(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45368
Value w1684(const Call& c) { (void)c;   const Value S37_16641 = c.fn->held_()[0]; const Value p_16647 = c.fn->held_()[1];  Value a2_16648 = c[0]; Value i_16649 = c[1]; 
return ({ const Value t26943 = Value(function(w1685, "", 0, {S37_16641, i_16649, a2_16648, p_16647}, 0)); call(t26943, undefined, nullptr, uint32_t(0)); });
}
// function 45520
Value w1710(const Call& c) { (void)c;   const Value S37_16709 = c.fn->held_()[0];  Value a2_16717 = c[0]; 
return ({ const Value t27318 = a2_16717; ({ const Value t27319[] = {({ const Value t27320 = S37_16709; ({ const Value t27321[] = {TX(1010), TX(1056), TX(1055)}; invoke(t27320, NM(1063), SITE(17843), t27321, uint32_t(3)); }); }), Value(2.6)}; invoke(t27318, NM(1066), SITE(17844), t27319, uint32_t(2)); }); });
}
// find2 52128
Value f1848(double a2_18202, double b_18203, Value world_18196, double day17_18197, double el2_18198) { 
if ((({ double t30227 = f1847(a2_18202, world_18196, day17_18197, el2_18198); (t30227 * f1847(b_18203, world_18196, day17_18197, el2_18198)); }) > 0.0)) {
return null;
}
bool up6_18204 = (f1847(b_18203, world_18196, day17_18197, el2_18198) > 0.0);
{ double i_18205 = 0.0;
for (; (i_18205 < 24.0); (i_18205 = (i_18205 + 1.0))) {
{
double m3_18206 = (({ double t30229 = a2_18202; (t30229 + b_18203); }) / 2.0);
if (((f1847(m3_18206, world_18196, day17_18197, el2_18198) > 0.0) == up6_18204)) {
(void)(b_18203 = m3_18206);
} else {
(void)(a2_18202 = m3_18206);
}
}
} }
return Value((({ double t30230 = a2_18202; (t30230 + b_18203); }) / 2.0));
}
// function 55073
Value w1872(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18353 = c[0]; 
return ({ const Value t30619[] = {p2_18353, Value(0.04)}; call(G.spud_1838, undefined, t30619, uint32_t(2)); });
}
// function 56280
Value w1965(const Call& c) { (void)c;   const Value z_19003 = c.fn->held_()[0]; const Value w_19004 = c.fn->held_()[1]; const Value noise4_18976 = c.fn->held_()[2]; const Value sd_18980 = c.fn->held_()[3];  Value X_19007 = c[0]; 
return ({ Value t31870 = add(z_19003, w_19004); add(t31870, Value((0.16 * num(({ const Value t31869[] = {sd_18980, Value((1750.0 + double(i32(num(z_19003)) | i32(0.0)))), Value((num(X_19007) / 19.0))}; call(noise4_18976, undefined, t31869, uint32_t(3)); }))))); });
}
// sunLines 57437
Value f2070(Value K_19761) { Globals& G = *now_; 
double d_19762 = ({ Value t33181 = get(get(get(K_19761, NM(347), SITE(21357)), NM(292), SITE(21358)), NM(353), SITE(21359)); (num(t33181) - num(get(K_19761, NM(348), SITE(21360)))); });
(void)(d_19762 = ({ double t33184 = d_19762; (t33184 - ({ double t33183 = G.TAU33_1956; (t33183 * Jround(({ double t33182 = d_19762; (t33182 / G.TAU33_1956); }))); })); }));
Value el2_19763 = get(get(get(K_19761, NM(347), SITE(21361)), NM(292), SITE(21362)), NM(350), SITE(21363)); double co_19764 = std::cos(d_19762); double near13_19765 = (Jsign(({ const double t33185 = co_19764; truthy(t33185) ? t33185 : 1.0; })) * Jmax(0.04, std::fabs(co_19764)));
return made(SHAPE(372), {({ Value t33189 = ({ Value t33187 = get(get(K_19761, NM(113), SITE(21364)), NM(7), SITE(21365)); add(t33187, Value((({ Value t33186 = get(K_19761, NM(327), SITE(21366)); (num(t33186) - num(get(get(K_19761, NM(113), SITE(21367)), NM(7), SITE(21368)))); }) / 2.0))); }); add(t33189, Value((({ Value t33188 = get(K_19761, NM(202), SITE(21369)); (num(t33188) * std::sin(d_19762)); }) / near13_19765))); }), Value(({ Value t33192 = get(K_19761, NM(776), SITE(21370)); (num(t33192) - (({ Value t33191 = get(K_19761, NM(202), SITE(21371)); (num(t33191) * std::tan(num(({ const Value t33190[] = {el2_19763, Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t33190, uint32_t(3)); })))); }) / near13_19765)); })), Value((near13_19765 * std::cos(num(el2_19763)))), el2_19763});
}
// halo2 57472
Value f2072(Value K_19816, Value x_19817, double y_19818, double r_19819, Value col_19820, double a2_19821) { 
(void)(a2_19821 = ({ double t33246 = a2_19821; (t33246 * num(get(K_19816, NM(1141), SITE(21422)))); }));
if (((a2_19821 < 0.012) || (r_19819 < 2.0))) {
return undefined;
}
const Value t33247 = K_19816; needObject(t33247); Value c2_19822 = get(t33247, NM(160), SITE(21423)); Value css12_19823 = get(t33247, NM(263), SITE(21424)); Value g_19824 = ({ const Value t33248 = c2_19822; ({ const Value t33249[] = {x_19817, Value(y_19818), Value(0.0), x_19817, Value(y_19818), Value(r_19819)}; invoke(t33248, NM(44), SITE(21425), t33249, uint32_t(6)); }); });
(void)({ const Value t33250 = g_19824; ({ const Value t33251[] = {Value(0.0), ({ const Value t33252[] = {col_19820, Value(a2_19821)}; call(css12_19823, undefined, t33252, uint32_t(2)); })}; invoke(t33250, NM(45), SITE(21426), t33251, uint32_t(2)); }); });
(void)({ const Value t33253 = g_19824; ({ const Value t33254[] = {Value(0.16), ({ const Value t33255[] = {col_19820, Value((a2_19821 * 0.52))}; call(css12_19823, undefined, t33255, uint32_t(2)); })}; invoke(t33253, NM(45), SITE(21427), t33254, uint32_t(2)); }); });
(void)({ const Value t33256 = g_19824; ({ const Value t33257[] = {Value(0.45), ({ const Value t33258[] = {col_19820, Value((a2_19821 * 0.16))}; call(css12_19823, undefined, t33258, uint32_t(2)); })}; invoke(t33256, NM(45), SITE(21428), t33257, uint32_t(2)); }); });
(void)({ const Value t33259 = g_19824; ({ const Value t33260[] = {Value(1.0), ({ const Value t33261[] = {col_19820, Value(0.0)}; call(css12_19823, undefined, t33261, uint32_t(2)); })}; invoke(t33259, NM(45), SITE(21429), t33260, uint32_t(2)); }); });
(void)({ const Value t33262 = g_19824; set(c2_19822, NM(27), t33262, SITE(21430)); t33262; });
(void)({ const Value t33263 = c2_19822; ({ const Value t33264[] = {Value((num(x_19817) - r_19819)), Value((y_19818 - r_19819)), Value((r_19819 * 2.0)), Value((r_19819 * 2.0))}; invoke(t33263, NM(46), SITE(21431), t33264, uint32_t(4)); }); });
return undefined;
}
// bed3 61635
double f2300(double y_21786, double X_21787, Box* PY_19937, Value world_19902, double TZ2_21759, Value a2_21760, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
return f2365(Value(({ double t38977 = ({ double t38975 = ((f2301(Value(X_21787), world_19902, a2_21760) - 7.0) + (y_21786 * 1.15)); (t38975 + (1.9 * num(({ const Value t38974[] = {get(world_19902, NM(137), SITE(24876)), Value(680.0), Value(((X_21787 / 60.0) + (y_21786 * 0.13)))}; call(G.noise_261, undefined, t38974, uint32_t(3)); })))); }); (t38977 + (0.5 * num(({ const Value t38976[] = {get(world_19902, NM(137), SITE(24877)), Value((684.0 + y_21786)), Value((X_21787 / 11.0))}; call(G.noise_261, undefined, t38976, uint32_t(3)); })))); })), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913);
}
// top3 62514
double f2358(Value X_22284, Value world_19902, Value q2_22117, Value A4_22268, Value B14_22269) { Globals& G = *now_; 
Value k2_22285 = f2357(X_22284, A4_22268, B14_22269, world_19902); double i_22286 = std::floor((num(X_22284) / 0.62));
return (less(k2_22285, Value(0.04), 0) ? 0.0 : ({ double t40265 = (num(k2_22285) * (0.66 + (0.12 * num(({ const Value t40261[] = {get(world_19902, NM(137), SITE(25663)), Value(743.0), Value((num(X_22284) / 5.0))}; call(G.noise_261, undefined, t40261, uint32_t(3)); }))))); (t40265 + ({ double t40264 = (0.03 + ({ double t40263 = (0.1 * (1.0 - num(q2_22117))); (t40263 * num(({ const Value t40262[] = {get(world_19902, NM(137), SITE(25664)), Value(746.0), Value(i_22286)}; call(G.hash_260, undefined, t40262, uint32_t(3)); }))); })); (t40264 * Jmin(1.0, (num(k2_22285) * 4.0))); })); }));
}
// function 58854
Value w2423(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_22516 = c[0]; 
Value X_22517 = ({ Value t40571 = get(i_22516, NM(78), SITE(25854)); f2364(t40571, get(i_22516, NM(139), SITE(25855)), carX_19931, s2_19923, f3_19921, dz_19913); }); double far7_22518 = Jmax(260.0, ({ double t40576 = (num(add(Value(150.0), ({ const Value t40575 = ({ Value t40573; t40573 = ({ const Value t40574 = get(get(world_19902, NM(79), SITE(25856)), NM(1531), SITE(25857)); if (t40574.none()) goto L40572; element(t40574, get(i_22516, NM(116), SITE(25858))); }); L40572: t40573; }); truthy(t40575) ? t40575 : Value(0.0); }))) * num(f3_19921->v)); (t40576 / num(add(get(i_22516, NM(139), SITE(25859)), dz_19913->v))); }));
return Value(((less(X_22517, Value((num(get(box10_19901, NM(7), SITE(25860))) - far7_22518)), 1) && less(X_22517, add(right_19935->v, Value(far7_22518)), 0)) || ({ double t40581 = std::fabs((num(get(i_22516, NM(78), SITE(25861))) - num(s2_19923->v))); less(Value(t40581), (equal(get(i_22516, NM(116), SITE(25865)), TX(1866)) ? Value(3200.0) : ({ const Value t40580 = ({ Value t40578; t40578 = ({ const Value t40579 = get(get(world_19902, NM(79), SITE(25862)), NM(1531), SITE(25863)); if (t40579.none()) goto L40577; element(t40579, get(i_22516, NM(116), SITE(25864))); }); L40577: t40578; }); truthy(t40580) ? t40580 : Value(0.0); })), 0); })));
}
// function 67866
Value w2630(const Call& c) { (void)c;   const Value d_23829 = c.fn->held_()[0];  Value i_23832 = c[0]; 
return Value(less(element(d_23829, i_23832), Value(0.03), 1));
}
// rider5 73663
Value f2742(Value P15_24521, double roll4_24522, Value o_24523, Value tint4_24524, Value load_24525) { 

(void)f2743(M_PI, ({ const Value t44507[] = {get(o_24523, NM(98), SITE(28402))}; call(tint4_24524, undefined, t44507, uint32_t(1)); }), roll4_24522, P15_24521, tint4_24524);
(void)({ Value t44509; t44509 = ({ const Value t44510 = load_24525; if (t44510.none()) goto L44508; ({ const Value t44511[] = {P15_24521}; call(t44510, undefined, t44511, uint32_t(1)); }); }); L44508: t44509; });
(void)({ const Value t44512 = P15_24521; ({ const Value t44513[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t44514[] = {get(o_24523, NM(92), SITE(28403))}; call(tint4_24524, undefined, t44514, uint32_t(1)); })}; invoke(t44512, NM(275), SITE(28404), t44513, uint32_t(2)); }); });
(void)f2743(0.0, ({ const Value t44515[] = {get(o_24523, NM(98), SITE(28405))}; call(tint4_24524, undefined, t44515, uint32_t(1)); }), roll4_24522, P15_24521, tint4_24524);
(void)({ const Value t44516 = P15_24521; ({ const Value t44517[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t44518[] = {get(o_24523, NM(92), SITE(28406))}; call(tint4_24524, undefined, t44518, uint32_t(1)); }), Value((0.09 * num(get(P15_24521, NM(265), SITE(28407)))))}; invoke(t44516, NM(276), SITE(28408), t44517, uint32_t(3)); }); });
(void)({ const Value t44519 = P15_24521; ({ const Value t44520[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t44521[] = {get(o_24523, NM(90), SITE(28409))}; call(tint4_24524, undefined, t44521, uint32_t(1)); })}; invoke(t44519, NM(262), SITE(28410), t44520, uint32_t(4)); }); });
(void)({ const Value t44522 = P15_24521; ({ const Value t44523[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t44524[] = {({ const Value t44525 = get(o_24523, NM(162), SITE(28411)); truthy(t44525) ? t44525 : TX(2046); })}; call(tint4_24524, undefined, t44524, uint32_t(1)); }), Value(false)}; invoke(t44522, NM(275), SITE(28412), t44523, uint32_t(3)); }); });
return undefined;
}
// jag 75519
double f2799(double q2_24936, Value K_24879, Value n3_24880, Value i0_24882) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t45509[] = {get(get(K_24879, NM(150), SITE(28961)), NM(137), SITE(28962)), add(Value(1810.0), n3_24880), add(i0_24882, Value(q2_24936))}; call(G.hash_260, undefined, t45509, uint32_t(3)); }))));
}
// function 78872
Value w2920(const Call& c) { (void)c;     Value e_25865 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_25865) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_25865) * 0.2))), Value(1.24)})});
}
// function 79817
Value w2983(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26481 = c.fn->held_()[0]; Box* i_26479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G17_26472 = num(c.fn->held_()[2]); const double X_26480 = num(c.fn->held_()[3]);  Value K2_26487 = c[0]; Value P15_26488 = c[1]; 
(void)({ const double t48725 = 0.9; set(get(K2_26487, NM(160), SITE(30831)), NM(183), Value(t48725), SITE(30832)); t48725; });
(void)({ Value t48727 = ({ const Value t48726[] = {K2_26487}; call(G.near6_2510, undefined, t48726, uint32_t(1)); }); f2966(K2_26487, P15_26488, r_26481, t48727, num(i_26479->v), G17_26472, X_26480); });
return undefined;
}
// at15 87121
Value f3067(double n3_27317, Value f3_27318, Value K_27310, Value o_27311, Value z_27312, Value H6_27313) { 
return f2544(K_27310, o_27311, z_27312, H6_27313, n3_27317, Value(function(w3068, "", 4, {f3_27318}, 2)));
}
// p 88030
Value f3128(double x_27860, double y_27861, Value a2_27854, double k_27857) { 
return listed({add(a2_27854, Value((x_27860 * k_27857))), Value((y_27861 * k_27857))});
}
// function 93242
Value w3249(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28680 = c.fn->held_()[0]; const Value thing2_28690 = c.fn->held_()[1]; const double X_28766 = num(c.fn->held_()[2]); const double z_28768 = num(c.fn->held_()[3]); const double sd_28769 = num(c.fn->held_()[4]); const Value seen2_28688 = c.fn->held_()[5]; const Value K_28678 = c.fn->held_()[6]; const Value Q6_28679 = c.fn->held_()[7];   
const Value t53793 = listOf(({ const Value t53792 = get(st4_28680, NM(291), SITE(33838)); truthy(t53792) ? t53792 : listed({Value(4.0), Value(7.0)}); })); Value a2_28774 = element(t53793, 0.0); Value b_28775 = element(t53793, 1.0);
(void)({ Value t53794 = add(a2_28774, Value(Jmod(sd_28769, ((num(b_28775) - num(a2_28774)) + 1.0)))); Value t53795 = add(add(a2_28774, Value(2.0)), Value(Jmod(sd_28769, 5.0))); f3237(TX(572), Value(X_28766), Value(z_28768), t53794, t53795, Value(sd_28769), get(G.TOWER2_2979, NM(291), SITE(33839)), seen2_28688, K_28678, Q6_28679); });
return undefined;
}
// heap4 93464
Value f3292(Value K_28917, Value Q6_28918, Value U2_28919, Value X_28920, Value i_28921) { Globals& G = *now_; 
if (truthy(get(K_28917, NM(1632), SITE(34011)))) {
return ({ const Value t54141[] = {K_28917, Q6_28918, TX(1688), G.heap4_6934, X_28920, Value(55.0), i_28921, Value(22.0), Value(7.0)}; call(G.still5_3052, undefined, t54141, uint32_t(9)); });
}
double z_28922 = 55.0; const Value t54143 = listOf(({ const Value t54142[] = {K_28917, Q6_28918, U2_28919, X_28920, Value(z_28922)}; call(G.spot3_3053, undefined, t54142, uint32_t(5)); })); Value P15_28923 = element(t54143, 0.0); Value m3_28924 = element(t54143, 1.0); Value t_28925 = element(t54143, 2.0); const Value t54144 = K_28917; needObject(t54144); Value time_28926 = get(t54144, NM(154), SITE(34012)); double u_28927 = Jmod(num(({ double t54146 = (num(time_28926) * 0.09); add(Value(t54146), ({ const Value t54145[] = {i_28921, Value(4.0)}; call(G.hash_260, undefined, t54145, uint32_t(2)); })); })), 1.0); Value reach8_28928 = ((u_28927 < 0.5) ? ({ const Value t54147[] = {Value(u_28927), Value(0.04), Value(0.4)}; call(G.ease_259, undefined, t54147, uint32_t(3)); }) : Value((1.0 - num(({ const Value t54148[] = {Value(u_28927), Value(0.55), Value(0.92)}; call(G.ease_259, undefined, t54148, uint32_t(3)); }))))); bool full_28929 = ((u_28927 > 0.3) && (u_28927 < 0.88));
(void)({ const Value t54149 = P15_28923; ({ const Value t54150[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t54151[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_28925, undefined, t54151, uint32_t(1)); })}; invoke(t54149, NM(275), SITE(34013), t54150, uint32_t(2)); }); });
{ double e2_28933 = 0.0;
for (; (e2_28933 < 14.0); (e2_28933 = (e2_28933 + 1.0))) {
(void)({ const Value t54153 = P15_28923; ({ const Value t54154[] = {Value((1.8 + (6.4 * num(({ const Value t54155[] = {i_28921, Value(e2_28933)}; call(G.hash_260, undefined, t54155, uint32_t(2)); }))))), Value((0.2 + ({ double t54158 = (1.6 * num(({ const Value t54156[] = {i_28921, Value(e2_28933), Value(2.0)}; call(G.hash_260, undefined, t54156, uint32_t(3)); }))); (t54158 * (1.0 - (std::fabs((num(({ const Value t54157[] = {i_28921, Value(e2_28933)}; call(G.hash_260, undefined, t54157, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t54159[] = {i_28921, Value(e2_28933), Value(3.0)}; call(G.hash_260, undefined, t54159, uint32_t(3)); }))))), ({ const Value t54160[] = {(truthy(Jmod(e2_28933, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_28925, undefined, t54160, uint32_t(1)); }), Value(true)}; invoke(t54153, NM(262), SITE(34014), t54154, uint32_t(5)); }); });
} }
(void)({ const Value t54161 = P15_28923; ({ const Value t54162[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t54163[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28925, undefined, t54163, uint32_t(1)); }), Value(true)}; invoke(t54161, NM(113), SITE(34015), t54162, uint32_t(6)); }); });
(void)({ const Value t54164 = P15_28923; ({ const Value t54165[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t54166[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_28925, undefined, t54166, uint32_t(1)); }), Value(true)}; invoke(t54164, NM(113), SITE(34016), t54165, uint32_t(6)); }); });
(void)({ const Value t54167 = P15_28923; ({ const Value t54168[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t54169[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28925, undefined, t54169, uint32_t(1)); }), Value(true)}; invoke(t54167, NM(113), SITE(34017), t54168, uint32_t(6)); }); });
(void)({ const Value t54170 = P15_28923; ({ const Value t54171[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t54172 = K_28917; ({ const Value t54173[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54172, NM(263), SITE(34018), t54173, uint32_t(2)); }); }), Value(true)}; invoke(t54170, NM(113), SITE(34019), t54171, uint32_t(6)); }); });
Value a2_28930 = ({ const Value t54174[] = {Value(1.15), Value(0.5), reach8_28928}; call(G.mix3_257, undefined, t54174, uint32_t(3)); }); Value e_28931 = listed({Value(((-1.8) + (std::cos(num(a2_28930)) * 3.0))), Value((1.5 + (std::sin(num(a2_28930)) * 3.0)))}); Value q2_28932 = listed({({ Value t54176 = element(e_28931, 0.0); add(t54176, ({ const Value t54175[] = {Value(0.5), Value(2.0), reach8_28928}; call(G.mix3_257, undefined, t54175, uint32_t(3)); })); }), Value(({ Value t54178 = element(e_28931, 1.0); (num(t54178) - num(({ const Value t54177[] = {Value(1.2), Value(2.2), reach8_28928}; call(G.mix3_257, undefined, t54177, uint32_t(3)); }))); }))});
(void)({ const Value t54179 = P15_28923; ({ const Value t54180[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_28931, q2_28932})}), ({ const Value t54181[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28925, undefined, t54181, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_28924))))}; invoke(t54179, NM(276), SITE(34020), t54180, uint32_t(3)); }); });
(void)({ const Value t54182 = P15_28923; ({ const Value t54183[] = {listed({listed({Value((num(element(q2_28932, 0.0)) - 0.5)), add(element(q2_28932, 1.0), Value(0.1))}), listed({Value((num(element(q2_28932, 0.0)) - 0.35)), Value((num(element(q2_28932, 1.0)) - 0.75))}), listed({add(element(q2_28932, 0.0), Value(0.5)), Value((num(element(q2_28932, 1.0)) - 0.8))}), listed({add(element(q2_28932, 0.0), Value(0.6)), element(q2_28932, 1.0)})}), ({ const Value t54184[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_28925, undefined, t54184, uint32_t(1)); })}; invoke(t54182, NM(275), SITE(34021), t54183, uint32_t(2)); }); });
if (full_28929) {
(void)({ const Value t54185 = P15_28923; ({ const Value t54186[] = {add(element(q2_28932, 0.0), Value(0.05)), add(element(q2_28932, 1.0), Value(0.05)), Value(0.4), ({ const Value t54187[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_28925, undefined, t54187, uint32_t(1)); }), Value(true)}; invoke(t54185, NM(262), SITE(34022), t54186, uint32_t(5)); }); });
}
(void)({ const Value t54188[] = {K_28917, P15_28923, Value(2.6), Value(0.8), Value(1.6), m3_28924, add(i_28921, Value(7.0)), Value(4.0)}; call(G.dusty_3054, undefined, t54188, uint32_t(8)); });
if (less(({ const Value t54189[] = {i_28921, Value(6.0)}; call(G.hash_260, undefined, t54189, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t54193 = (num(X_28920) - 6.2); f3219(K_28917, Value(t54193), Value((z_28922 - 0.1)), ({ Obj* t54190 = object(4); copyInto(t54190, ({ const Value t54191 = get(G.LOOKS2_3050, NM(1656), SITE(34023)); ({ const Value t54192[] = {Value(((num(i_28921) * 17.0) + 3.0))}; invoke(t54191, NM(122), SITE(34024), t54192, uint32_t(1)); }); })); t54190->put(NM(144), element(listed({TX(800), TX(1086), TX(2216)}), Jmod(std::fabs(num(i_28921)), 3.0))); t54190->put(NM(145), Value(1.0)); t54190->put(NM(50), Value(double(i32(num(i_28921)) & i32(31.0)))); Value{t54190}; }), MISSING); });
}
return undefined;
}
Value w3292(const Call& c) { (void)c;  return Value(f3292(c[0], c[1], c[2], c[3], c[4])); }
// ripples 93854
Value f3324(Value K_29174, Value Q6_29175) { Globals& G = *now_; 
if (truthy(get(K_29174, NM(1632), SITE(34413)))) {
return undefined;
}
const Value t54870 = K_29174; needObject(t54870); Value c2_29176 = get(t54870, NM(160), SITE(34414)); Value l_29177 = Value(array());
{ double i_29178 = 0.0;
for (; (i_29178 < 46.0); (i_29178 = (i_29178 + 1.0))) {
{
double z_29179 = (66.0 * Jpow(6.6, num(({ const Value t54872[] = {Value(9.0), Value(i_29178)}; call(G.hash_260, undefined, t54872, uint32_t(2)); })))); double G17_29180 = (z_29179 * 1.5); double n3_29181 = std::floor((num(({ Value t54874 = get(K_29174, NM(78), SITE(34415)); add(t54874, Value(((num(({ const Value t54873[] = {Value(8.0), Value(i_29178)}; call(G.hash_260, undefined, t54873, uint32_t(2)); })) - 0.5) * G17_29180))); })) / G17_29180)); double X_29182 = ({ double t54879 = (num(({ Value t54877 = add(Value(n3_29181), ({ const Value t54875[] = {Value(7.0), Value(i_29178)}; call(G.hash_260, undefined, t54875, uint32_t(2)); })); add(t54877, Value(((num(({ const Value t54876[] = {Value(6.0), Value(i_29178), Value(n3_29181)}; call(G.hash_260, undefined, t54876, uint32_t(3)); })) - 0.5) * 0.5))); })) * G17_29180); (t54879 + ((std::sin(({ double t54878 = (num(get(K_29174, NM(154), SITE(34416))) * 0.4); (t54878 + i_29178); })) * z_29179) * 0.01)); });
if ((less(Value(X_29182), add(({ const Value t54880 = Q6_29175; ({ const Value t54881[] = {Value(z_29179)}; invoke(t54880, NM(126), SITE(34417), t54881, uint32_t(1)); }); }), Value(6.0)), 0) || (X_29182 > (num(({ const Value t54882 = Q6_29175; ({ const Value t54883[] = {Value(z_29179)}; invoke(t54882, NM(127), SITE(34418), t54883, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t54884 = l_29177; ({ const Value t54885[] = {listed({({ const Value t54886 = K_29174; ({ const Value t54887[] = {Value(X_29182), Value(z_29179)}; invoke(t54886, NM(323), SITE(34419), t54887, uint32_t(2)); }); }), ({ const Value t54888 = K_29174; ({ const Value t54889[] = {Value(({ Value t54892 = ({ const Value t54890 = Q6_29175; ({ const Value t54891[] = {Value(X_29182)}; invoke(t54890, NM(392), SITE(34420), t54891, uint32_t(1)); }); }); (num(t54892) - G.DEEP2_3055); })), Value(z_29179)}; invoke(t54888, NM(324), SITE(34421), t54889, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t54893[] = {Value(5.0), Value(i_29178)}; call(G.hash_260, undefined, t54893, uint32_t(2)); })))))})}; invoke(t54884, NM(2), SITE(34422), t54885, uint32_t(1)); }); });
}
} }
(void)({ const Value t54898 = ({ const Value t54894 = K_29174; ({ const Value t54895[] = {({ const Value t54896 = K_29174; ({ const Value t54897[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM20_2962, Value((0.4 * num(get(get(K_29174, NM(192), SITE(34423)), NM(224), SITE(34424)))))}; invoke(t54896, NM(264), SITE(34425), t54897, uint32_t(3)); }); }), Value(0.22)}; invoke(t54894, NM(263), SITE(34426), t54895, uint32_t(2)); }); }); set(c2_29176, NM(27), t54898, SITE(34427)); t54898; });
for (Walk t54899(l_29177); t54899.next();) { const Value t54900 = listOf(t54899.now()); Value x_29183 = element(t54900, 0.0); Value y_29184 = element(t54900, 1.0); Value w_29185 = element(t54900, 2.0);
(void)({ const Value t54901 = c2_29176; ({ const Value t54902[] = {Value((num(x_29183) - (num(w_29185) / 2.0))), y_29184, w_29185, Value(0.9)}; invoke(t54901, NM(46), SITE(34428), t54902, uint32_t(4)); }); });
}
return undefined;
}
// after 94337
Value w3386(const Call& c) { Globals& G = *now_; (void)c;   const double v_29541 = num(c.fn->held_()[0]); const double d_29542 = num(c.fn->held_()[1]);  Value L3_29546 = c[0]; Value q2_29547 = c[1]; 
(void)({ const double t55675 = 1.0; set(L3_29546, NM(1387), Value(t55675), SITE(34970)); t55675; });
{
double up6_29550 = (num(({ const Value t55676[] = {get(q2_29547, NM(1660), SITE(34971)), Value((-0.9)), Value(1.0)}; call(G.ease_259, undefined, t55676, uint32_t(3)); })) * (1.0 - v_29541)); double e_29551 = ({ double t55677 = Jmax(num(get(q2_29547, NM(1660), SITE(34972))), 2.6); (t55677 * G.RAD8_3065); }); double len2_29552 = Jmin(16.0, (1.0 / std::tan(e_29551)));
(void)({ const Value t55680 = made(SHAPE(369), {Value(((-std::sin(num(({ const Value t55678 = get(q2_29547, NM(353), SITE(34973)); !t55678.none() ? t55678 : Value(1.4); })))) * len2_29552)), Value(((-std::cos(num(({ const Value t55679 = get(q2_29547, NM(353), SITE(34974)); !t55679.none() ? t55679 : Value(1.4); })))) * len2_29552)), Value(len2_29552), Value(0.95)}); set(L3_29546, NM(586), t55680, SITE(34975)); t55680; });
(void)({ const double t55681 = up6_29550; set(L3_29546, NM(311), Value(t55681), SITE(34976)); t55681; });
(void)({ const double t55683 = (up6_29550 * (1.0 - num(({ const Value t55682[] = {get(q2_29547, NM(1660), SITE(34977)), Value(6.0), Value(46.0)}; call(G.ease_259, undefined, t55682, uint32_t(3)); })))); set(L3_29546, NM(479), Value(t55683), SITE(34978)); t55683; });
}
Value T5_29548 = get(L3_29546, NM(1358), SITE(34979));
{ double r_29553 = 0.0;
for (; ({ double t55685 = r_29553; less(Value(t55685), get(L3_29546, NM(1360), SITE(34980)), 0); }); (r_29553 = (r_29553 + 1.0))) {
{
Value c2_29554 = ({ const Value t55686[] = {Value(((1.0 - ({ double t55687 = r_29553; (t55687 / (num(get(L3_29546, NM(1360), SITE(34981))) - 1.0)); })) * 0.48))}; call(G.space_3069, undefined, t55686, uint32_t(1)); });
{ double k_29555 = 0.0;
for (; ({ double t55689 = k_29555; less(Value(t55689), get(L3_29546, NM(1359), SITE(34982)), 0); }); (k_29555 = (k_29555 + 1.0))) {
{
double o_29556 = (({ double t55691 = ({ double t55690 = r_29553; (t55690 * num(get(L3_29546, NM(1359), SITE(34983)))); }); (t55691 + k_29555); }) * 4.0);
(void)({ const Value t55692 = element(c2_29554, 0.0); put(T5_29548, Value(o_29556), t55692); t55692; });
(void)({ const Value t55693 = element(c2_29554, 1.0); put(T5_29548, Value((o_29556 + 1.0)), t55693); t55693; });
(void)({ const Value t55694 = element(c2_29554, 2.0); put(T5_29548, Value((o_29556 + 2.0)), t55694); t55694; });
}
} }
}
} }
(void)({ const Value t55696 = ({ const Value t55695[] = {Value(0.005)}; call(G.space_3069, undefined, t55695, uint32_t(1)); }); set(L3_29546, NM(303), t55696, SITE(34984)); t55696; });
(void)({ const Value t55698 = ({ const Value t55697[] = {Value(0.37)}; call(G.space_3069, undefined, t55697, uint32_t(1)); }); set(L3_29546, NM(13), t55698, SITE(34985)); t55698; });
(void)({ const Value t55700 = ({ const Value t55699[] = {Value(1.0)}; call(G.space_3069, undefined, t55699, uint32_t(1)); }); set(L3_29546, NM(511), t55700, SITE(34986)); t55700; });
(void)({ const Value t55701 = Value(function(w3387, "", 0, {}, 2)); set(L3_29546, NM(374), t55701, SITE(34987)); t55701; });
(void)({ const Value t55702 = Value(function(w3388, "", 2, {}, 2)); set(L3_29546, NM(347), t55702, SITE(34988)); t55702; });
Value cl_29549 = get(L3_29546, NM(207), SITE(34989));
(void)({ const Value t55703 = Value(function(w3389, "", 3, {cl_29549}, 2)); set(L3_29546, NM(207), t55703, SITE(34990)); t55703; });
(void)({ const double t55704 = 0.0; set(L3_29546, NM(783), Value(t55704), SITE(34991)); t55704; });
(void)({ const double t55705 = 0.0; set(L3_29546, NM(1363), Value(t55705), SITE(34992)); t55705; });
(void)({ const Value t55707 = ({ const Value t55706[] = {Value(0.01)}; call(G.space_3069, undefined, t55706, uint32_t(1)); }); set(L3_29546, NM(363), t55707, SITE(34993)); t55707; });
if (truthy(get(L3_29546, NM(1362), SITE(34994)))) {
(void)({ const Value t55708 = Value(function(w3391, "", 0, {}, 2)); set(L3_29546, NM(1362), t55708, SITE(34995)); t55708; });
}
(void)({ const Value t55709 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_29546, NM(262), t55709, SITE(34996)); t55709; });
(void)({ const Value t55711 = ({ const Value t55710[] = {get(L3_29546, NM(79), SITE(34997)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_29546, NM(293), SITE(34998))))) * (1.0 - v_29541)))}; call(G.mixc2_1897, undefined, t55710, uint32_t(3)); }); set(L3_29546, NM(79), t55711, SITE(34999)); t55711; });
if ((v_29541 > 0.0)) {
(void)({ const Value t55713 = ({ const Value t55712[] = {get(L3_29546, NM(79), SITE(35000)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_29541) * (1.0 - d_29542)))}; call(G.mixc2_1897, undefined, t55712, uint32_t(3)); }); set(L3_29546, NM(79), t55713, SITE(35001)); t55713; });
}
(void)({ const Value t55714 = L3_29546; const Value t55716 = get(t55714, NM(227), SITE(35002)); const double t55717 = (num(t55716) * 0.4); set(t55714, NM(227), Value(t55717), SITE(35003)); t55717; });
(void)({ const Value t55718 = L3_29546; const Value t55720 = get(t55718, NM(292), SITE(35004)); const double t55721 = (num(t55720) * (1.0 - v_29541)); set(t55718, NM(292), Value(t55721), SITE(35005)); t55721; });
(void)({ const Value t55722 = listed({Value(0.0), Value(0.0)}); set(L3_29546, NM(1241), t55722, SITE(35006)); t55722; });
return undefined;
}
// function 96577
Value w3486(const Call& c) { (void)c;   const double X_30429 = num(c.fn->held_()[0]);  Value i2_30432 = c[0]; 
return Value((equal(get(i2_30432, NM(57), SITE(36111)), TX(41)) && (std::fabs((X_30429 - num(get(i2_30432, NM(78), SITE(36112))))) < 130.0)));
}
// villa_ 99285
Value f3633(Value K_31513, Value P15_31514, Value a2_31515, Value w_31516, Value s2_31517, Value X_31518) { Globals& G = *now_; 
const Value t60009 = K_31513; needObject(t60009); Value L3_31519 = get(t60009, NM(192), SITE(37442)); Value f3_31520 = ({ const Value t60010[] = {K_31513}; call(G.near6_2510, undefined, t60010, uint32_t(1)); }); double b_31522 = (num(w_31516) * 0.62); Value ti_31523 = ({ Value t60011 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t60011, double(i32((num(f3634(1.0, s2_31517)) * 4.0)) | i32(0.0))); }); Value tile_31524 = ({ const Value t60012[] = {({ Value t60013 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t60013, double(i32((num(f3634(2.0, s2_31517)) * 4.0)) | i32(0.0))); })}; call(f3_31520, undefined, t60012, uint32_t(1)); }); Value x_31525 = ({ Value t60015 = add(a2_31515, Value(0.5)); add(t60015, Value(({ double t60014 = ((num(w_31516) - b_31522) - 1.0); (t60014 * (less(f3634(3.0, s2_31517), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_31526 = 2.9;
(void)({ const Value t60016[] = {K_31513, P15_31514, X_31518, x_31525, Value(b_31522), Value(5.7), Value(G.FZ_3295), Value(8.0), ({ const Value t60017[] = {({ const Value t60018 = ti_31523; ({ const Value t60019[] = {Value(function(w3635, "", 1, {}, 2))}; invoke(t60018, NM(16), SITE(37443), t60019, uint32_t(1)); }); })}; call(f3_31520, undefined, t60017, uint32_t(1)); })}; call(G.flank2_3303, undefined, t60016, uint32_t(9)); });
(void)({ const Value t60020 = P15_31514; ({ const Value t60021[] = {x_31525, Value(0.0), Value(b_31522), Value(5.7), ({ const Value t60022[] = {ti_31523}; call(f3_31520, undefined, t60022, uint32_t(1)); })}; invoke(t60020, NM(113), SITE(37444), t60021, uint32_t(5)); }); });
(void)({ const Value t60023 = P15_31514; ({ const Value t60024[] = {Value((num(x_31525) - 0.6)), Value((y_31526 - 0.1)), Value((b_31522 + 1.2)), Value(0.2), ({ const Value t60025[] = {({ const Value t60026 = ti_31523; ({ const Value t60027[] = {Value(function(w3636, "", 1, {}, 2))}; invoke(t60026, NM(16), SITE(37445), t60027, uint32_t(1)); }); })}; call(f3_31520, undefined, t60025, uint32_t(1)); })}; invoke(t60023, NM(113), SITE(37446), t60024, uint32_t(5)); }); });
(void)({ const Value t60028 = P15_31514; ({ const Value t60029[] = {listed({listed({Value((num(x_31525) - 0.8)), Value(y_31526)}), listed({Value((num(x_31525) - 0.1)), Value((y_31526 + 0.7))}), listed({add(add(x_31525, Value(b_31522)), Value(0.1)), Value((y_31526 + 0.7))}), listed({add(add(x_31525, Value(b_31522)), Value(0.8)), Value(y_31526)})}), tile_31524}; invoke(t60028, NM(275), SITE(37447), t60029, uint32_t(2)); }); });
(void)({ const Value t60030[] = {K_31513, P15_31514, add(x_31525, Value(0.5)), Value(0.2), Value((b_31522 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_31517, made(SHAPE(558), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3249, undefined, t60030, uint32_t(10)); });
(void)({ const Value t60031[] = {K_31513, P15_31514, add(x_31525, Value(0.5)), Value(3.4), Value((b_31522 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_31517, Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3249, undefined, t60031, uint32_t(10)); });
(void)({ const Value t60032 = P15_31514; ({ const Value t60033[] = {add(x_31525, Value((b_31522 * 0.3))), Value((y_31526 + 0.7)), Value((b_31522 * 0.6)), Value(0.8), ({ const Value t60034[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_31520, undefined, t60034, uint32_t(1)); })}; invoke(t60032, NM(113), SITE(37448), t60033, uint32_t(5)); }); });
if (((less(get(get(K_31513, NM(151), SITE(37449)), NM(134), SITE(37450)), Value(0.05), 0) && less(get(L3_31519, NM(293), SITE(37451)), Value(0.4), 1)) && less(f3634(4.0, s2_31517), Value(0.6), 0))) {
{
(void)({ const Value t60035 = P15_31514; ({ const Value t60036[] = {add(x_31525, Value((b_31522 * 0.36))), Value((y_31526 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60037[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_31520, undefined, t60037, uint32_t(1)); }), Value(false)}; invoke(t60035, NM(113), SITE(37452), t60036, uint32_t(6)); }); });
(void)({ const Value t60038 = P15_31514; ({ const Value t60039[] = {add(add(x_31525, Value((b_31522 * 0.36))), Value(1.6)), Value((y_31526 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60040[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_31520, undefined, t60040, uint32_t(1)); }), Value(false)}; invoke(t60038, NM(113), SITE(37453), t60039, uint32_t(6)); }); });
}
}
(void)({ const Value t60041[] = {K_31513, P15_31514, add(x_31525, Value((b_31522 / 2.0))), Value(b_31522), Value(5.6), Value(2.1), tile_31524, made(SHAPE(564), {(less(f3634(5.0, s2_31517), Value(0.6), 0) ? TX(195) : TX(190)), Value(0.8), Value(0.5)})}; call(G.roof2_3251, undefined, t60041, uint32_t(8)); });
Value cx_31527 = (less(f3634(3.0, s2_31517), Value(0.5), 0) ? add(a2_31515, Value(((num(w_31516) - b_31522) / 2.0))) : add(({ Value t60042 = add(a2_31515, Value(b_31522)); add(t60042, Value(((num(w_31516) - b_31522) / 2.0))); }), Value(0.3)));
if (less(f3634(6.0, s2_31517), Value(0.6), 0)) {
{
(void)({ const Value t60043 = K_31513; ({ const Value t60044[] = {made(SHAPE(504), {(less(f3634(7.0, s2_31517), Value(0.5), 0) ? TX(2324) : TX(2325)), s2_31517, add(X_31518, cx_31527), Value((less(f3634(8.0, s2_31517), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t60045 = get(get(get(get(K_31513, NM(150), SITE(37454)), NM(79), SITE(37455)), NM(748), SITE(37456)), NM(297), SITE(37457)); element(t60045, double(i32((num(f3634(9.0, s2_31517)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3295 - 0.4)), Value(function(w3637, "", 1, {K_31513}, 2))}; invoke(t60043, NM(1513), SITE(37458), t60044, uint32_t(3)); }); });
(void)({ const Value t60046 = P15_31514; ({ const Value t60047[] = {listed({listed({listed({Value((num(cx_31527) - 1.7)), Value(0.0)}), listed({Value((num(cx_31527) - 1.7)), Value(2.3)}), listed({add(cx_31527, Value(1.9)), Value(2.5)})})}), ({ const Value t60048[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_31520, undefined, t60048, uint32_t(1)); }), Value(1.6)}; invoke(t60046, NM(276), SITE(37459), t60047, uint32_t(3)); }); });
}
} else {
(void)({ const Value t60049[] = {K_31513, P15_31514, cx_31527, Value(4.6), TX(2326), ({ const Value t60050[] = {s2_31517, Value(6.0)}; call(G.mod2_3296, undefined, t60050, uint32_t(2)); })}; call(G.grow2_3283, undefined, t60049, uint32_t(6)); });
}
Value l_31528 = ({ const Value t60051[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_31520, undefined, t60051, uint32_t(1)); });
(void)({ const Value t60052 = P15_31514; ({ const Value t60053[] = {Value((num(a2_31515) - 0.2)), Value(0.0), Value((num(w_31516) * 0.4)), Value(1.2), l_31528}; invoke(t60052, NM(113), SITE(37460), t60053, uint32_t(5)); }); });
(void)({ const Value t60054 = P15_31514; ({ const Value t60055[] = {listed({listed({listed({Value((num(a2_31515) - 0.2)), Value(0.4)}), listed({Value(({ double t60056 = (num(a2_31515) - 0.2); (t60056 + (num(w_31516) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_31515) - 0.2)), Value(0.8)}), listed({Value(({ double t60057 = (num(a2_31515) - 0.2); (t60057 + (num(w_31516) * 0.4)); })), Value(0.8)})})}), ({ const Value t60058[] = {K_31513, Value(0.16)}; call(G.shade7_3250, undefined, t60058, uint32_t(2)); }), Value(0.6)}; invoke(t60054, NM(276), SITE(37461), t60055, uint32_t(3)); }); });
{ double e_31533 = 0.0;
for (; (e_31533 < 3.0); (e_31533 = (e_31533 + 1.0))) {
(void)({ const Value t60060 = P15_31514; ({ const Value t60061[] = {({ const Value t60062[] = {Value(({ double t60063 = (num(s2_31517) * 5.0); (t60063 + e_31533); })), ({ Value t60064 = add(a2_31515, Value(0.5)); add(t60064, Value((e_31533 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t60062, uint32_t(7)); }), ({ const Value t60065[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_31520, undefined, t60065, uint32_t(1)); }), Value(false)}; invoke(t60060, NM(275), SITE(37462), t60061, uint32_t(3)); }); });
} }
return undefined;
}
Value w3633(const Call& c) { (void)c;  return Value(f3633(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 99351
Value w3650(const Call& c) { (void)c;   const double d_31603 = num(c.fn->held_()[0]); const double H6_31548 = num(c.fn->held_()[1]); const Value a0_31571 = c.fn->held_()[2]; const Value b0_31572 = c.fn->held_()[3];  Value X_31604 = c[0]; 
return Value((f3641(X_31604, H6_31548, a0_31571, b0_31572) + d_31603));
}
// koinobori 100751
Value f3763(Value K_32504, Value P15_32505, double a2_32506, double h4_32507, Value s2_32508) { Globals& G = *now_; 
Value f3_32509 = ({ const Value t62847[] = {K_32504}; call(G.near6_2510, undefined, t62847, uint32_t(1)); }); Value w_32510 = ({ const Value t62848[] = {Value((num(({ const Value t62849 = get(get(K_32504, NM(151), SITE(38807)), NM(302), SITE(38808)); truthy(t62849) ? t62849 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_256, undefined, t62848, uint32_t(3)); }); Value wheel6_32511 = ({ const Value t62850 = K_32504; ({ const Value t62851[] = {add(TX(2428), Value(Jmod(num(s2_32508), 9.0))), Value((0.6 + (num(w_32510) * 4.0)))}; invoke(t62850, NM(391), SITE(38809), t62851, uint32_t(2)); }); });
(void)({ const Value t62852 = P15_32505; ({ const Value t62853[] = {listed({listed({listed({Value(a2_32506), Value(0.0)}), listed({Value(a2_32506), Value(h4_32507)})})}), ({ const Value t62854[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_32509, undefined, t62854, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_32505, NM(265), SITE(38810))))))}; invoke(t62852, NM(276), SITE(38811), t62853, uint32_t(3)); }); });
(void)({ const Value t62855 = P15_32505; ({ const Value t62856[] = {({ const Value t62857 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62858[] = {Value(function(w3764, "", 1, {Value(a2_32506), wheel6_32511, Value(h4_32507)}, 2))}; invoke(t62857, NM(16), SITE(38812), t62858, uint32_t(1)); }); }), ({ const Value t62859[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_32509, undefined, t62859, uint32_t(1)); }), Value(1.0)}; invoke(t62855, NM(276), SITE(38813), t62856, uint32_t(3)); }); });
(void)({ const Value t62860 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t62861[] = {Value(function(w3765, "", 2, {Value(h4_32507), w_32510, K_32504, s2_32508, Value(a2_32506), P15_32505, f3_32509}, 2))}; invoke(t62860, NM(21), SITE(38814), t62861, uint32_t(1)); }); });
return undefined;
}
// function 105039
Value w3843(const Call& c) { (void)c;   const Value C6_33170 = c.fn->held_()[0];  Value v_33191 = c[0]; Value i_33192 = c[1]; 
return Value((({ double t64026 = (0.74 * num(v_33191)); (t64026 + (0.26 * num(element(get(C6_33170, NM(160), SITE(39406)), i_33192)))); }) * 0.92));
}
// tone3 105044
Value f3845(double up6_33199, double dn_33200, double e_33201, double k_33179, Value lit7_33173, Value leaf4_33165, Value r_33166, Value sc_33154, Value base10_33177, double top3_33175) { 
double s2_33202 = (({ double t64038 = ({ double t64037 = (k_33179 * num(lit7_33173)); (t64037 * (truthy(leaf4_33165) ? (0.84 + (0.32 * num(({ const Value t64036[] = {Value((41.0 + e_33201))}; call(r_33166, undefined, t64036, uint32_t(1)); })))) : 1.0)); }); (t64038 * (truthy(leaf4_33165) ? (0.74 + (0.32 * up6_33199)) : (0.7 + (0.36 * up6_33199)))); }) * (1.0 - (0.1 * dn_33200)));
return ({ const Value t64039 = sc_33154; ({ const Value t64040[] = {listed({Value((num(element(base10_33177, 0.0)) * s2_33202)), Value((num(element(base10_33177, 1.0)) * s2_33202)), Value((num(element(base10_33177, 2.0)) * s2_33202))}), Value((top3_33175 * up6_33199))}; invoke(t64039, NM(310), SITE(39414), t64040, uint32_t(2)); }); });
}
// shore5 105761
Value f3988(Value sc_34071, Value L3_34072, Value l_34073, Value side7_34074, Value o_34075) { Globals& G = *now_; 
Value ring7_34076 = Value(array()); Value sd_34077 = get(get(sc_34071, NM(4), SITE(40569)), NM(137), SITE(40570));
{ double i_34085 = 0.0;
for (; (i_34085 < 4.0); (i_34085 = (i_34085 + 1.0))) {
{
Value e_34086 = element(l_34073, i_34085); Value g_34087 = element(l_34073, double(i32((i_34085 + 1.0)) & i32(3.0)));
(void)({ const Value t65542 = ring7_34076; ({ const Value t65543[] = {e_34086}; invoke(t65542, NM(2), SITE(40571), t65543, uint32_t(1)); }); });
if (({ bool t65544 = !equal(get(e_34086, NM(520), SITE(40572)), null); (t65544 == !equal(get(g_34087, NM(520), SITE(40573)), null)); })) {
continue;
}
Value a2_34088 = (!equal(get(e_34086, NM(520), SITE(40574)), null) ? e_34086 : g_34087); Value b_34089 = (equal(a2_34088, e_34086) ? g_34087 : e_34086); Value u_34090 = ({ const Value t65545[] = {sd_34077, ({ Value t65546 = get(a2_34088, NM(78), SITE(40575)); add(t65546, get(b_34089, NM(78), SITE(40576))); }), ({ Value t65547 = get(a2_34088, NM(139), SITE(40577)); add(t65547, get(b_34089, NM(139), SITE(40578))); }), Value(({ Value t65548 = get(b_34089, NM(203), SITE(40579)); (num(t65548) - num(get(a2_34088, NM(203), SITE(40580)))); }))}; call(G.edgeOf3_3561, undefined, t65545, uint32_t(4)); });
Value m3_34091 = ({ Obj* t65549 = object(9); copyInto(t65549, b_34089); t65549->put(NM(254), listed({({ const Value t65550[] = {element(get(a2_34088, NM(254), SITE(40581)), 0.0), element(get(b_34089, NM(254), SITE(40582)), 0.0), u_34090}; call(G.mix3_257, undefined, t65550, uint32_t(3)); }), element(get(a2_34088, NM(254), SITE(40583)), 1.0), ({ const Value t65551[] = {element(get(a2_34088, NM(254), SITE(40584)), 2.0), element(get(b_34089, NM(254), SITE(40585)), 2.0), u_34090}; call(G.mix3_257, undefined, t65551, uint32_t(3)); })})); t65549->put(NM(203), get(a2_34088, NM(203), SITE(40586))); t65549->put(NM(78), ({ const Value t65552[] = {get(a2_34088, NM(78), SITE(40587)), get(b_34089, NM(78), SITE(40588)), u_34090}; call(G.mix3_257, undefined, t65552, uint32_t(3)); })); t65549->put(NM(139), ({ const Value t65553[] = {get(a2_34088, NM(139), SITE(40589)), get(b_34089, NM(139), SITE(40590)), u_34090}; call(G.mix3_257, undefined, t65553, uint32_t(3)); })); t65549->put(NM(248), ({ const Value t65554[] = {get(a2_34088, NM(248), SITE(40591)), get(b_34089, NM(248), SITE(40592)), u_34090}; call(G.mix3_257, undefined, t65554, uint32_t(3)); })); t65549->put(NM(362), ({ const Value t65555[] = {get(a2_34088, NM(362), SITE(40593)), get(b_34089, NM(362), SITE(40594)), u_34090}; call(G.mix3_257, undefined, t65555, uint32_t(3)); })); t65549->put(NM(520), get(a2_34088, NM(520), SITE(40595))); t65549->put(NM(620), Value(1.0)); Value{t65549}; });
(void)({ const Value t65556 = ring7_34076; ({ const Value t65557[] = {m3_34091}; invoke(t65556, NM(2), SITE(40596), t65557, uint32_t(1)); }); });
}
} }
Value damp_34079 = Value(function(w3990, "damp", 1, {o_34075, sc_34071}, 2)); bool wet__34080 = (equal(get(get(get(sc_34071, NM(4), SITE(40597)), NM(79), SITE(40598)), NM(50), SITE(40599)), TX(79)) || equal(get(get(get(sc_34071, NM(4), SITE(40600)), NM(79), SITE(40601)), NM(50), SITE(40602)), TX(146))); Value G17_34081 = Value(function(w3991, "G17", 1, {Value(wet__34080), sc_34071}, 2)); Value share9_34082 = Value(function(w3992, "share9", 1, {o_34075}, 2));
Value same_34083 = ({ const Value t65558 = ring7_34076; ({ const Value t65559[] = {Value(function(w3993, "", 1, {}, 2))}; invoke(t65558, NM(53), SITE(40603), t65559, uint32_t(1)); }); }); Value dry6_34084 = ({ const Value t65560 = ring7_34076; ({ const Value t65561[] = {Value(function(w3994, "", 1, {}, 2))}; invoke(t65560, NM(53), SITE(40604), t65561, uint32_t(1)); }); });
if (((((!equal(get(element(l_34073, 0.0), NM(520), SITE(40605)), null) && !equal(get(element(l_34073, 2.0), NM(520), SITE(40606)), null)) && equal(get(element(l_34073, 1.0), NM(520), SITE(40607)), null)) && equal(get(element(l_34073, 3.0), NM(520), SITE(40608)), null)) || (((!equal(get(element(l_34073, 1.0), NM(520), SITE(40609)), null) && !equal(get(element(l_34073, 3.0), NM(520), SITE(40610)), null)) && equal(get(element(l_34073, 0.0), NM(520), SITE(40611)), null)) && equal(get(element(l_34073, 2.0), NM(520), SITE(40612)), null)))) {
{
{ double i_34105 = 0.0;
for (; (i_34105 < 8.0); (void)(i_34105 = (i_34105 + 1.0))) {
if ((!truthy(get(element(ring7_34076, i_34105), NM(620), SITE(40613))) && equal(get(element(ring7_34076, i_34105), NM(520), SITE(40614)), null))) {
(void)f3989(listed({element(ring7_34076, i_34105), element(ring7_34076, double(i32((i_34105 + 1.0)) & i32(7.0))), element(ring7_34076, double(i32((i_34105 + 7.0)) & i32(7.0)))}), 0.0, G17_34081, damp_34079, share9_34082, o_34075, L3_34072);
}
} }
(void)f3989(same_34083, 1.0, Value(function(w3995, "", 0, {o_34075}, 2)), undefined, undefined, o_34075, L3_34072);
return undefined;
}
}
if (less(lengthOf(same_34083, SITE(40615)), Value(2.0), 1)) {
(void)f3989(same_34083, 1.0, Value(function(w3996, "", 0, {o_34075}, 2)), undefined, undefined, o_34075, L3_34072);
}
if (less(lengthOf(dry6_34084, SITE(40616)), Value(2.0), 1)) {
(void)f3989(dry6_34084, 0.0, G17_34081, damp_34079, share9_34082, o_34075, L3_34072);
}
return undefined;
}
// slab2 106132
Value f4009(Value T5_34237, Value sc_34238, Value L3_34239, Value i_34240, Value S37_34241) { Globals& G = *now_; 
const Value t65775 = T5_34237; needObject(t65775); Value a2_34242 = get(t65775, NM(126), SITE(40777)); Value box10_34243 = get(t65775, NM(113), SITE(40778)); Value m3_34244 = get(i_34240, NM(78), SITE(40779)); Value R5_34245 = ({ const Value t65776[] = {S37_34241}; call(G.rimOf_610, undefined, t65776, uint32_t(1)); }); Value n3_34246 = lengthOf(R5_34245, SITE(40780)); double mid5_34249 = (num(({ Value t65777 = get(S37_34241, NM(1017), SITE(40781)); add(t65777, get(S37_34241, NM(1018), SITE(40782))); })) / 2.0);
if (truthy(get(S37_34241, NM(408), SITE(40783)))) {
{
Value y_34253 = ({ Value t65780 = ({ const Value t65778 = S37_34241; ({ const Value t65779[] = {Value(mid5_34249)}; invoke(t65778, NM(203), SITE(40784), t65779, uint32_t(1)); }); }); add(t65780, get(S37_34241, NM(153), SITE(40785))); }); Value r_34254 = add(y_34253, get(S37_34241, NM(408), SITE(40786))); Value x02_34255 = add(m3_34244, get(S37_34241, NM(126), SITE(40787))); Value x12_34256 = add(m3_34244, get(S37_34241, NM(127), SITE(40788))); double N8_34257 = (less(element(get(S37_34241, NM(13), SITE(40789)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t65781(listed({listed({Value((num(get(S37_34241, NM(1017), SITE(40790))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S37_34241, NM(1018), SITE(40791)), Value(0.3)), Value(0.84), Value(3.0)})})); t65781.next();) { const Value t65782 = listOf(t65781.now()); Value o_34260 = element(t65782, 0.0); Value k_34261 = element(t65782, 1.0); Value q2_34262 = element(t65782, 2.0);
{ double e_34263 = 0.0;
for (; (e_34263 < N8_34257); (e_34263 = (e_34263 + 1.0))) {
{
Value s2_34264 = ({ const Value t65784[] = {Value((num(x02_34255) - 0.3)), add(x12_34256, Value(0.3)), Value((e_34263 / N8_34257))}; call(G.mix3_257, undefined, t65784, uint32_t(3)); }); Value t_34265 = ({ const Value t65785[] = {Value((num(x02_34255) - 0.3)), add(x12_34256, Value(0.3)), Value(((e_34263 + 1.0) / N8_34257))}; call(G.mix3_257, undefined, t65785, uint32_t(3)); });
Value l_34266 = listed({({ const Value t65786[] = {s2_34264, o_34260, Value((num(y_34253) - 0.12))}; call(a2_34242, undefined, t65786, uint32_t(3)); }), ({ const Value t65787[] = {t_34265, o_34260, Value((num(y_34253) - 0.12))}; call(a2_34242, undefined, t65787, uint32_t(3)); }), ({ const Value t65788[] = {t_34265, Value(mid5_34249), r_34254}; call(a2_34242, undefined, t65788, uint32_t(3)); }), ({ const Value t65789[] = {s2_34264, Value(mid5_34249), r_34254}; call(a2_34242, undefined, t65789, uint32_t(3)); })});
(void)({ const Value t65790 = L3_34239; ({ Arr* t65791 = array(3); spread(t65791, (truthy(q2_34262) ? l_34266 : ({ const Value t65792 = l_34266; invoke(t65792, NM(222), SITE(40792), nullptr, uint32_t(0)); }))); t65791->push(f4011(({ const Value t65793[] = {get(S37_34241, NM(13), SITE(40793)), Value((num(k_34261) * f4012(add(Value(e_34263), q2_34262))))}; call(G.dim4_3568, undefined, t65793, uint32_t(2)); }), sc_34238)); t65791->push(Value(3.0)); const Value t65791r = invoke(t65790, NM(1663), SITE(40794), t65791->a, uint32_t(t65791->n)); keep(t65791); t65791r; }); });
}
} }
}
for (Walk t65794(listed({listed({x02_34255, Value(0.92)}), listed({x12_34256, Value(0.72)})})); t65794.next();) { const Value t65795 = listOf(t65794.now()); Value x_34267 = element(t65795, 0.0); Value k_34268 = element(t65795, 1.0);
(void)({ const Value t65796 = L3_34239; ({ const Value t65797[] = {({ const Value t65798[] = {x_34267, get(S37_34241, NM(1017), SITE(40795)), y_34253}; call(a2_34242, undefined, t65798, uint32_t(3)); }), ({ const Value t65799[] = {x_34267, get(S37_34241, NM(1018), SITE(40796)), y_34253}; call(a2_34242, undefined, t65799, uint32_t(3)); }), ({ const Value t65800[] = {x_34267, Value(mid5_34249), Value((num(r_34254) - 0.05))}; call(a2_34242, undefined, t65800, uint32_t(3)); }), ({ const Value t65801[] = {x_34267, Value(mid5_34249), Value((num(r_34254) - 0.05))}; call(a2_34242, undefined, t65801, uint32_t(3)); }), ({ const Value t65802[] = {get(S37_34241, NM(208), SITE(40797)), k_34268}; call(G.dim4_3568, undefined, t65802, uint32_t(2)); }), Value(3.0)}; invoke(t65796, NM(1663), SITE(40798), t65797, uint32_t(6)); }); });
}
}
} else {
{ double e_34269 = 1.0;
for (; ({ double t65804 = e_34269; (t65804 < (num(n3_34246) - 2.0)); }); (void)(e_34269 = (e_34269 + 2.0))) {
(void)({ const Value t65805 = L3_34239; ({ const Value t65806[] = {({ Value t65807 = element(R5_34245, (e_34269 + 2.0)); f4010(t65807, get(S37_34241, NM(153), SITE(40799)), a2_34242, m3_34244, S37_34241); }), ({ Value t65808 = element(R5_34245, (e_34269 + 1.0)); f4010(t65808, get(S37_34241, NM(153), SITE(40800)), a2_34242, m3_34244, S37_34241); }), ({ Value t65809 = element(R5_34245, e_34269); f4010(t65809, get(S37_34241, NM(153), SITE(40801)), a2_34242, m3_34244, S37_34241); }), ({ Value t65810 = element(R5_34245, 0.0); f4010(t65810, get(S37_34241, NM(153), SITE(40802)), a2_34242, m3_34244, S37_34241); }), f4011(get(S37_34241, NM(13), SITE(40803)), sc_34238), Value(3.0)}; invoke(t65805, NM(1663), SITE(40804), t65806, uint32_t(6)); }); });
} }
}
{ double e_34270 = 1.0;
for (; ({ double t65812 = e_34270; (t65812 < (num(n3_34246) - 2.0)); }); (void)(e_34270 = (e_34270 + 2.0))) {
(void)({ const Value t65813[] = {T5_34237, L3_34239, m3_34244, listed({element(R5_34245, 0.0), element(R5_34245, e_34270), element(R5_34245, (e_34270 + 1.0)), element(R5_34245, (e_34270 + 2.0))}), Value(function(w4013, "", 2, {S37_34241}, 2)), get(S37_34241, NM(1019), SITE(40805)), listed({get(S37_34241, NM(126), SITE(40806)), get(S37_34241, NM(127), SITE(40807)), get(S37_34241, NM(1017), SITE(40808)), get(S37_34241, NM(1018), SITE(40809))}), Value(((({ Value t65814 = get(S37_34241, NM(127), SITE(40810)); (num(t65814) - num(get(S37_34241, NM(126), SITE(40811)))); }) / 2.0) - 2.0))}; call(G.soffit_3573, undefined, t65813, uint32_t(8)); });
} }
{ double e_34273 = 0.0;
for (; less(Value(e_34273), n3_34246, 0); (e_34273 = (e_34273 + 1.0))) {
{
Value p_34274 = element(R5_34245, e_34273); Value q2_34275 = element(R5_34245, Jmod((e_34273 + 1.0), num(n3_34246))); Value k_34276 = ({ Value t65816 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t65816, Jmod(e_34273, 6.0)); });
(void)({ Value t65817 = get(S37_34241, NM(153), SITE(40812)); f4014(Value(0.0), t65817, get(S37_34241, NM(208), SITE(40813)), MISSING, S37_34241, mid5_34249, p_34274, q2_34275, L3_34239, a2_34242, m3_34244, k_34276); });
for (Walk t65818(listed({get(S37_34241, NM(49), SITE(40814)), get(S37_34241, NM(1020), SITE(40815))})); t65818.next();) { Value l_34286 = t65818.now();
if (truthy(l_34286)) {
(void)({ Value t65819 = element(l_34286, 1.0); Value t65820 = element(l_34286, 2.0); f4014(t65819, t65820, element(l_34286, 0.0), 0.02, S37_34241, mid5_34249, p_34274, q2_34275, L3_34239, a2_34242, m3_34244, k_34276); });
}
}
}
} }
for (Walk t65821(get(S37_34241, NM(1021), SITE(40816))); t65821.next();) { const Value t65822 = listOf(t65821.now()); Value x_34287 = element(t65822, 0.0); Value u_34288 = element(t65822, 1.0); Value c2_34289 = element(t65822, 2.0); Value w_34290 = element(t65822, 3.0);
{
Value y_34291 = ({ const Value t65823 = S37_34241; ({ const Value t65824[] = {Value(G.P13_3567)}; invoke(t65823, NM(203), SITE(40817), t65824, uint32_t(1)); }); });
if ((std::fabs((num(u_34288) - num(x_34287))) < 0.02)) {
(void)({ const Value t65825[] = {Value(({ Value t65826 = add(m3_34244, x_34287); (num(t65826) - (num(w_34290) / 2.0)); })), ({ Value t65827 = add(m3_34244, x_34287); add(t65827, Value((num(w_34290) / 2.0))); }), Value(({ double t65828 = G.P13_3567; (t65828 - (num(w_34290) / 2.0)); })), Value(({ double t65829 = G.P13_3567; (t65829 + (num(w_34290) / 2.0)); })), Value(0.15), y_34291, c2_34289}; call(box10_34243, undefined, t65825, uint32_t(7)); });
} else {
(void)({ const Value t65830[] = {L3_34239, a2_34242, listed({add(m3_34244, x_34287), Value(G.P13_3567), Value(0.15)}), listed({add(m3_34244, u_34288), Value(G.P13_3567), y_34291}), Value((num(w_34290) / 2.0)), c2_34289}; call(G.strut_3571, undefined, t65830, uint32_t(6)); });
}
if (truthy(get(S37_34241, NM(209), SITE(40818)))) {
(void)({ const Value t65831[] = {Value((({ Value t65832 = add(m3_34244, x_34287); (num(t65832) - (num(w_34290) / 2.0)); }) - 0.02)), add(({ Value t65833 = add(m3_34244, x_34287); add(t65833, Value((num(w_34290) / 2.0))); }), Value(0.02)), Value((({ double t65834 = G.P13_3567; (t65834 - (num(w_34290) / 2.0)); }) - 0.02)), Value((({ double t65835 = G.P13_3567; (t65835 + (num(w_34290) / 2.0)); }) + 0.02)), Value(0.15), element(get(S37_34241, NM(209), SITE(40819)), 1.0), element(get(S37_34241, NM(209), SITE(40820)), 0.0)}; call(box10_34243, undefined, t65831, uint32_t(7)); });
}
}
}
return ({ const Value t65836 = S37_34241; ({ const Value t65837[] = {Value(mid5_34249)}; invoke(t65836, NM(203), SITE(40821), t65837, uint32_t(1)); }); });
}
// F7 107057
Value f4058(Value e_34655, Value C6_34628, Value sc_34620, Value m3_34624, Value dir_34625, Value out10_34622) { 
Value p_34656 = ({ const Value t66513 = C6_34628; ({ const Value t66514[] = {e_34655}; invoke(t66513, NM(197), SITE(41167), t66514, uint32_t(1)); }); });
if (!truthy(p_34656)) {
{
(void)(p_34656 = ({ const Value t66515 = sc_34620; ({ const Value t66516[] = {add(m3_34624, Value((num(dir_34625) * num(e_34655)))), out10_34622}; invoke(t66515, NM(194), SITE(41168), t66516, uint32_t(2)); }); }));
(void)({ const Value t66517 = C6_34628; ({ const Value t66518[] = {e_34655, p_34656}; invoke(t66517, NM(200), SITE(41169), t66518, uint32_t(2)); }); });
}
}
return p_34656;
}
// wet7 107067
double f4060(double y_34661, Value B13_34627) { Globals& G = *now_; 
return (less(get(B13_34627, NM(1741), SITE(41176)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t66523[] = {Value(y_34661), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t66523, uint32_t(3)); }))))));
}
// g 107342
double f4099(double v_34992, double s__34993, double w0_34976) { 
return (((s__34993 * w0_34976) * 0.5) * Jpow((1.0 - (v_34992 / 5.0)), 0.7));
}
// function 112859
Value w4333(const Call& c) { (void)c;   const Value q2_36643 = c.fn->held_()[0];  Value y2_36663 = c[0]; Value i_36664 = c[1]; Value l_36665 = c[2]; 
return Value((!truthy(i_36664) || ({ double t69947 = (num(y2_36663) - num(element(l_36665, (num(i_36664) - 1.0)))); (t69947 > ((num(get(q2_36643, NM(203), SITE(43366))) * 0.012) + 0.02)); })));
}
// made 114658
Value w4512(const Call& c) { (void)c;      
return TX(39);
}
// arena 114679
Value f4516(Value sc_37720, Value L3_37721, Value out10_37722) { Globals& G = *now_; 
Value m3_37723 = get(get(sc_37720, NM(4), SITE(44706)), NM(123), SITE(44707)); Value S03_37724 = get(m3_37723, NM(78), SITE(44708)); double a2_37725 = (num(get(out10_37722, NM(78), SITE(44709))) - num(S03_37724)); Value b_37726 = add(Value(a2_37725), get(out10_37722, NM(59), SITE(44710))); Value cache2_37727 = construct(global(NM(423), SITE(44711)), nullptr, uint32_t(0));


Value E2_37736 = get(m3_37723, NM(76), SITE(44712)); Value F7_37737 = get(m3_37723, NM(1763), SITE(44713)); Value S37_37738 = ({ const Value t71615[] = {get(sc_37720, NM(4), SITE(44714))}; call(G.siteOf_3693, undefined, t71615, uint32_t(1)); }); bool home2_37739 = equal(S37_37738, get(G.SITES_3684, NM(476), SITE(44715)));
(void)({ const Value t71617 = out10_37722; Value t71616 = get(t71617, NM(288), SITE(44716)); if (!truthy(t71616)) { t71616 = Value(array()); set(t71617, NM(288), t71616, SITE(44717)); } t71616; });
{ double X_37875 = a2_37725;
for (; less(Value(X_37875), b_37726, 0); (void)(X_37875 = (X_37875 + 10.0))) {
{
if ((less(Value((X_37875 + 5.0)), E2_37736, 1) || ({ double t71619 = (X_37875 + 5.0); (t71619 < (-G.BACK2_3896)); }))) {
{
if (truthy(get(S37_37738, NM(279), SITE(44718)))) {
{
if ((({ double t71620 = X_37875; less(Value(t71620), add(E2_37736, Value(20.0)), 0); }) && ({ double t71621 = X_37875; (t71621 > ((-G.BACK2_3896) - 30.0)); }))) {
(void)({ double t71622 = X_37875; double t71623 = (X_37875 + 10.0); double t71624 = (G.EL2_3891 - 0.01); double t71625 = (G.ER2_3892 + 0.01); f4540(Value(t71622), Value(t71623), t71624, Value(t71625), Value((-0.01)), get(S37_37738, NM(318), SITE(44719)), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
continue;
}
}
(void)({ double t71633 = X_37875; double t71634 = (X_37875 + 10.0); double t71635 = (G.EL2_3891 - 0.01); double t71636 = (G.ER2_3892 + 0.01); double t71637 = ((less(Value((X_37875 + 5.0)), E2_37736, 1) && ({ double t71626 = X_37875; less(Value(t71626), add(E2_37736, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4540(Value(t71633), Value(t71634), t71635, Value(t71636), Value(t71637), f4538(((less(Value((X_37875 + 5.0)), E2_37736, 1) && ({ double t71632 = X_37875; less(Value(t71632), add(E2_37736, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t71627 = sc_37720; ({ const Value t71628[] = {get(({ Value t71631 = get(get(sc_37720, NM(79), SITE(44720)), NM(400), SITE(44721)); element(t71631, element(({ const Value t71629 = get(sc_37720, NM(4), SITE(44722)); ({ const Value t71630[] = {add(S03_37724, Value(X_37875))}; invoke(t71629, NM(427), SITE(44723), t71630, uint32_t(1)); }); }), 0.0)); }), NM(392), SITE(44724))}; invoke(t71627, NM(577), SITE(44725), t71628, uint32_t(1)); }); })), sc_37720), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
if ((({ double t71638 = (X_37875 + 5.0); less(Value(t71638), add(E2_37736, Value(30.0)), 1); }) || ({ double t71639 = (X_37875 + 5.0); (t71639 < (-G.BACK2_3896)); }))) {
continue;
}
}
}
if (home2_37739) {
for (Walk t71640(listed({Value((-1.0)), Value(1.0)})); t71640.next();) { Value s2_37876 = t71640.now();
{
double o_37877 = (less(s2_37876, Value(0.0), 0) ? (G.EL2_3891 - 0.15) : (G.ER2_3892 + 0.15)); double i_37878 = std::floor((X_37875 / 10.0)); Value p_37879 = ({ const Value t71641[] = {Value(77.0), Value(i_37878), add(s2_37876, Value(2.0))}; call(G.hash_260, undefined, t71641, uint32_t(3)); }); Value paint4_37880 = (((X_37875 < 140.0) || (std::fabs((X_37875 - num(F7_37737))) < 90.0)) ? Value(double(i32(i_37878) & i32(1.0))) : Value((Jmod(i_37878, 5.0) == 0.0))); Value c2_37881 = (truthy(paint4_37880) ? ({ Value t71642 = G.PANEL4_3914; element(t71642, double(i32((num(p_37879) * 5.0)) | i32(0.0))); }) : G.CONC3_3907);
(void)({ double t71643 = X_37875; double t71644 = (X_37875 + 10.0); f4539(Value(t71643), Value(t71644), o_37877, Value(o_37877), 0.0, Value(0.16), f4536(G.CONC3_3907, 0.55), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71645 = X_37875; double t71646 = (X_37875 + 10.0); f4539(Value(t71645), Value(t71646), o_37877, Value(o_37877), 0.16, Value(0.92), f4536(c2_37881, 0.92), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71647 = X_37875; double t71648 = (X_37875 + 10.0); double t71649 = (o_37877 + (num(s2_37876) * 0.32)); f4540(Value(t71647), Value(t71648), o_37877, Value(t71649), Value(0.92), f4538(f4536(G.CONC3_3907, 1.12), sc_37720), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71650 = X_37875; double t71651 = (X_37875 + 10.0); double t71652 = (o_37877 + (num(s2_37876) * 0.32)); double t71653 = (o_37877 + (num(s2_37876) * 0.32)); f4539(Value(t71650), Value(t71651), t71652, Value(t71653), 0.0, Value(0.92), f4536(G.CONC3_3907, 0.6), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71654 = X_37875; double t71655 = (X_37875 + 10.0); double t71656 = (o_37877 + (num(s2_37876) * 0.32)); double t71657 = (o_37877 + (num(s2_37876) * (G.OFF_3905 + 9.0))); f4540(Value(t71654), Value(t71655), t71656, Value(t71657), Value(0.0), f4538(G.TAR_3910, sc_37720), 0.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
}
} }
Value seats2_37740 = Value(array());
(void)f4517(S37_37738, E2_37736, a2_37725, b_37726, L3_37721, F7_37737, home2_37739, m3_37723, sc_37720, S03_37724, seats2_37740, out10_37722, cache2_37727);

if (home2_37739) {
{ Box* n3_37884 = box(Value(std::ceil(((a2_37725 - 4.0) / G.G13_3899))));
for (bool t71658 = false;; t71658 = true) { if (t71658) { n3_37884 = box(n3_37884->v); (n3_37884->v = Value((num(n3_37884->v) + 1.0)));
 } if (!less(Value((({ Value t71659 = n3_37884->v; (num(t71659) * G.G13_3899); }) + 4.0)), b_37726, 0)) break;
for (Walk t71660(listed({Value((-1.0)), Value(1.0)})); t71660.next();) { Value s2_37885 = t71660.now();
{
double X_37886 = (({ Value t71661 = n3_37884->v; (num(t71661) * G.G13_3899); }) + 4.0);
if (((X_37886 < (-40.0)) || less(Value(X_37886), add(F7_37737, Value(70.0)), 1))) {
continue;
}
double o0_37887 = ({ double t71662 = (less(s2_37885, Value(0.0), 0) ? G.EL2_3891 : G.ER2_3892); (t71662 + (num(s2_37885) * G.OFF_3905)); }); double kind3_37888 = f4542(num(n3_37884->v), s2_37885); double X12_37889 = (X_37886 + G.W5_3900);
if (!truthy(kind3_37888)) {
continue;
}
{ double r_37893 = 0.0;
for (; ({ double t71664 = r_37893; (t71664 < G.ROWS7_3901); }); (r_37893 = (r_37893 + 1.0))) {
{
double o_37894 = (o0_37887 + ({ double t71665 = (num(s2_37885) * r_37893); (t71665 * G.DEEP3_3903); })); double y_37895 = ({ double t71667 = G.LOW9_3904; (t71667 + ({ double t71666 = r_37893; (t71666 * G.RISE4_3902); })); });
(void)({ double t71669 = (truthy(r_37893) ? (y_37895 - G.RISE4_3902) : 0.0); f4539(Value(X_37886), Value(X12_37889), o_37894, Value(o_37894), t71669, Value(y_37895), ({ Value t71668 = G.SEAT4_3909; f4536(t71668, (truthy(r_37893) ? 0.78 : 0.62)); }), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71670 = (o_37894 + (num(s2_37885) * G.DEEP3_3903)); f4540(Value(X_37886), Value(X12_37889), o_37894, Value(t71670), Value(y_37895), f4538(f4536(G.SEAT4_3909, 1.06), sc_37720), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71671 = (o_37894 + (num(s2_37885) * G.DEEP3_3903)); f4539(Value(X_37886), Value(X_37886), o_37894, Value(t71671), 0.0, Value(y_37895), f4536(G.CONC3_3907, 0.7), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
double oB_37890 = (o0_37887 + ({ double t71672 = (num(s2_37885) * G.ROWS7_3901); (t71672 * G.DEEP3_3903); })); double top3_37891 = ({ double t71674 = G.LOW9_3904; (t71674 + ({ double t71673 = (G.ROWS7_3901 - 1.0); (t71673 * G.RISE4_3902); })); });
(void)({ double t71675 = (oB_37890 + (num(s2_37885) * 0.12)); f4539(Value(X_37886), Value(X_37886), oB_37890, Value(t71675), 0.0, Value((top3_37891 + 1.1)), f4536(G.CONC3_3907, 0.6), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)f4539(Value(X_37886), Value(X12_37889), oB_37890, Value(oB_37890), top3_37891, Value((top3_37891 + 1.1)), f4536(({ Value t71677 = G.PANEL4_3914; element(t71677, double(i32((num(({ const Value t71676[] = {Value(8.0), n3_37884->v, add(s2_37885, Value(2.0))}; call(G.hash_260, undefined, t71676, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)({ double t71678 = (o0_37887 - (num(s2_37885) * 0.1)); double t71679 = (o0_37887 - (num(s2_37885) * 0.1)); double t71680 = (G.LOW9_3904 + 0.5); double t71681 = (G.LOW9_3904 + 0.56); f4539(Value(X_37886), Value(X12_37889), t71678, Value(t71679), t71680, Value(t71681), G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double q2_37896 = 0.0;
for (; (q2_37896 <= 5.0); (q2_37896 = (q2_37896 + 1.0))) {
(void)({ double t71685 = (X_37886 + (({ double t71683 = q2_37896; (t71683 * G.W5_3900); }) / 5.0)); double t71686 = ((X_37886 + (({ double t71684 = q2_37896; (t71684 * G.W5_3900); }) / 5.0)) + 0.07); double t71687 = (o0_37887 - (num(s2_37885) * 0.1)); double t71688 = (o0_37887 - (num(s2_37885) * 0.1)); double t71689 = (G.LOW9_3904 + 0.5); f4539(Value(t71685), Value(t71686), t71687, Value(t71688), 0.0, Value(t71689), G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
} }
if ((kind3_37888 == 2.0)) {
{
double y_37897 = (top3_37891 + 3.3);
for (Walk t71690(listed({Value(0.0), Value(0.5), Value(1.0)})); t71690.next();) { Value q2_37899 = t71690.now();
(void)({ double t71691 = (X_37886 + (num(q2_37899) * (G.W5_3900 - 0.3))); double t71692 = ((X_37886 + (num(q2_37899) * (G.W5_3900 - 0.3))) + 0.3); double t71693 = (oB_37890 - (num(s2_37885) * 0.3)); f4541(t71691, Value(t71692), t71693, Value(oB_37890), top3_37891, y_37897, f4536(G.STEEL6_3908, 0.8), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
double e_37898 = (o0_37887 + (num(s2_37885) * 0.4));
(void)({ double t71694 = (oB_37890 + (num(s2_37885) * 0.4)); f4540(Value((X_37886 - 0.4)), Value((X12_37889 + 0.4)), e_37898, Value(t71694), Value(y_37897), f4536(G.STEEL6_3908, 0.55), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t71695 = L3_37721; ({ const Value t71696[] = {f4535(Value((X_37886 - 0.4)), Value(e_37898), Value(y_37897), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(Value((X_37886 - 0.4)), Value((oB_37890 + (num(s2_37885) * 0.4))), Value(y_37897), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(Value((X_37886 - 0.4)), Value((oB_37890 + (num(s2_37885) * 0.4))), Value((y_37897 + 0.3)), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(Value((X_37886 - 0.4)), Value(e_37898), Value((y_37897 + 0.55)), out10_37722, cache2_37727, sc_37720, S03_37724), G.WHITE29_3913}; invoke(t71695, NM(1663), SITE(44726), t71696, uint32_t(5)); }); });
(void)f4539(Value((X_37886 - 0.4)), Value((X12_37889 + 0.4)), e_37898, Value(e_37898), y_37897, Value((y_37897 + 0.55)), f4536(({ Value t71698 = G.PANEL4_3914; element(t71698, double(i32((num(({ const Value t71697[] = {Value(8.0), n3_37884->v, add(s2_37885, Value(2.0))}; call(G.hash_260, undefined, t71697, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
}
}
double full_37892 = (0.93 - (0.5 * Jpow(num(({ const Value t71699[] = {Value((std::fabs((X_37886 - (num(F7_37737) * 0.15))) / Jmax(250.0, num(F7_37737))))}; call(G.clamp4_256, undefined, t71699, uint32_t(1)); })), 1.5)));
{ Box* r_37900 = box(Value(0.0));
for (bool t71700 = false;; t71700 = true) { if (t71700) { r_37900 = box(r_37900->v); (r_37900->v = Value((num(r_37900->v) + 1.0)));
 } if (!({ Value t71701 = r_37900->v; less(t71701, Value(G.ROWS7_3901), 0); })) break;
{ Box* i_37901 = box(Value(0.0));
for (bool t71702 = false;; t71702 = true) { if (t71702) { i_37901 = box(i_37901->v); (i_37901->v = Value((num(i_37901->v) + 1.0)));
 } if (!less(i_37901->v, Value(40.0), 0)) break;
{

if (less(f4543(1.0, n3_37884, s2_37885, r_37900, i_37901), Value((full_37892 * 0.86)), 1)) {
continue;
}
Value q2_37903 = ({ double t71708 = ((X_37886 + 0.5) + (({ Value t71704 = ({ Value t71703 = add(i_37901->v, Value(0.25)); add(t71703, Value((0.5 * num(f4543(2.0, n3_37884, s2_37885, r_37900, i_37901))))); }); (num(t71704) * (G.W5_3900 - 1.0)); }) / 40.0)); double t71709 = (o0_37887 + (num(s2_37885) * (({ Value t71705 = r_37900->v; (num(t71705) * G.DEEP3_3903); }) + 0.42))); f4535(Value(t71708), Value(t71709), Value(({ double t71707 = G.LOW9_3904; (t71707 + ({ Value t71706 = r_37900->v; (num(t71706) * G.RISE4_3902); })); })), out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t71710 = seats2_37740; ({ const Value t71711[] = {listed({q2_37903, Value(double(i32(({ Value t71712 = f4543(3.0, n3_37884, s2_37885, r_37900, i_37901); (num(t71712) * G.FANS_3648); })) | i32(0.0))), f4543(4.0, n3_37884, s2_37885, r_37900, i_37901), f4543(5.0, n3_37884, s2_37885, r_37900, i_37901)})}; invoke(t71710, NM(2), SITE(44727), t71711, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_37739) {
{ double n3_37905 = std::ceil(((a2_37725 - 1.5) / G.G13_3899));
for (; less(Value((({ double t71714 = n3_37905; (t71714 * G.G13_3899); }) + 1.5)), b_37726, 0); (n3_37905 = (n3_37905 + 1.0))) {
{
double X_37906 = (({ double t71715 = n3_37905; (t71715 * G.G13_3899); }) + 1.5);
if (((X_37906 < (-40.0)) || less(Value(X_37906), E2_37736, 1))) {
continue;
}
for (Walk t71716(listed({Value((-1.0)), Value(1.0)})); t71716.next();) { Value s2_37907 = t71716.now();
{
double o_37908 = ({ double t71717 = (less(s2_37907, Value(0.0), 0) ? G.EL2_3891 : G.ER2_3892); (t71717 + (num(s2_37907) * 1.5)); });
(void)f4541((X_37906 - 0.11), Value((X_37906 + 0.11)), (o_37908 - 0.11), Value((o_37908 + 0.11)), 0.0, 10.4, G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)({ double t71718 = (o_37908 - (num(s2_37907) * 0.55)); double t71719 = (o_37908 - (num(s2_37907) * 0.2)); f4541((X_37906 - 0.9), Value((X_37906 + 0.9)), t71718, Value(t71719), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t71720 = get(out10_37722, NM(288), SITE(44728)); ({ const Value t71721[] = {made(SHAPE(607), {f4535(Value(X_37906), Value((o_37908 - (num(s2_37907) * 0.6))), Value(10.4), out10_37722, cache2_37727, sc_37720, S03_37724), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_37905 * 2.0)), s2_37907), f4535(Value(X_37906), Value((o_37908 - (num(s2_37907) * 4.4))), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724)})}; invoke(t71720, NM(2), SITE(44729), t71721, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t71722 = f4537(Value(G.TREE2_3898), a2_37725, b_37726); !t71722 ? Value(t71722) : get(S37_37738, NM(681), SITE(44730)); }))) {
{
{
Value K_37911 = ({ const Value t71723[] = {Value(0.0), Value((-1.0)), S37_37738}; construct(G.Kit_3678, t71723, uint32_t(3)); });
(void)({ const double t71724 = 1.0; set(K_37911, NM(1760), Value(t71724), SITE(44731)); t71724; });
(void)({ const Value t71725 = K_37911; ({ const Value t71726[] = {Value((G.TREE2_3898 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t71725, NM(1812), SITE(44732), t71726, uint32_t(4)); }); });
for (Walk t71727(get(K_37911, NM(202), SITE(44733))); t71727.next();) { Value f3_37912 = t71727.now();
(void)({ const Value t71728 = L3_37721; ({ Arr* t71729 = array(3); spread(t71729, ({ const Value t71730 = get(f3_37912, NM(254), SITE(44734)); ({ const Value t71731[] = {Value(function(w4544, "", 1, {out10_37722, cache2_37727, sc_37720, S03_37724}, 2))}; invoke(t71730, NM(16), SITE(44735), t71731, uint32_t(1)); }); })); t71729->push(get(f3_37912, NM(160), SITE(44736))); t71729->push(get(f3_37912, NM(164), SITE(44737))); const Value t71729r = invoke(t71728, NM(1663), SITE(44738), t71729->a, uint32_t(t71729->n)); keep(t71729); t71729r; }); });
}
}
double o_37909 = G.MID2_3897; Value bam_37910 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t71732(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t71732.next();) { const Value t71733 = listOf(t71732.now()); Value e_37914 = element(t71733, 0.0); Value l_37915 = element(t71733, 1.0);
(void)({ const Value t71734 = L3_37721; ({ const Value t71735[] = {({ double t71736 = (G.TREE2_3898 - 0.05); f4535(Value(t71736), Value((num(add(Value(o_37909), e_37914)) - 0.03)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71737 = (G.TREE2_3898 - 0.05); f4535(Value(t71737), add(add(Value(o_37909), e_37914), Value(0.03)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71738 = (G.TREE2_3898 - 0.05); f4535(Value(t71738), add(add(add(Value(o_37909), e_37914), Value(0.03)), l_37915), Value(3.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71739 = (G.TREE2_3898 - 0.05); f4535(Value(t71739), add(Value((num(add(Value(o_37909), e_37914)) - 0.03)), l_37915), Value(3.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), bam_37910, Value(3.0)}; invoke(t71734, NM(1663), SITE(44739), t71735, uint32_t(6)); }); });
}
(void)({ double t71740 = (G.TREE2_3898 - 0.08); double t71741 = (G.TREE2_3898 + 0.02); f4541(t71740, Value(t71741), (o_37909 - 0.3), Value((o_37909 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71742 = (G.TREE2_3898 - 0.085); double t71743 = (G.TREE2_3898 - 0.085); f4539(Value(t71742), Value(t71743), (o_37909 - 0.24), Value((o_37909 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37916 = 0.0;
for (; (i_37916 < 7.0); (i_37916 = (i_37916 + 1.0))) {
for (Walk t71745(listed({Value((-0.145)), Value(0.145)})); t71745.next();) { Value e_37917 = t71745.now();
{
(void)({ double t71747 = (G.TREE2_3898 - 0.1); Value t71748 = add(Value(o_37909), e_37917); Value t71749 = ({ const Value t71746[] = {Value(i_37916)}; call(G.ROW5_3893, undefined, t71746, uint32_t(1)); }); double t71750 = ((i_37916 < 2.0) ? 0.1 : 0.125); f4528(t71747, t71748, t71749, t71750, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71752 = (G.TREE2_3898 - 0.115); Value t71753 = add(Value(o_37909), e_37917); Value t71754 = ({ const Value t71751[] = {Value(i_37916)}; call(G.ROW5_3893, undefined, t71751, uint32_t(1)); }); double t71755 = ((i_37916 < 2.0) ? 0.08 : 0.1); f4528(t71752, t71753, t71754, t71755, ((i_37916 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37916 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37916 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
} }
for (Walk t71756(listed({Value((-1.0)), Value(1.0)})); t71756.next();) { Value e_37918 = t71756.now();
{ double i_37919 = 0.0;
for (; (i_37919 < 3.0); (i_37919 = (i_37919 + 1.0))) {
(void)({ double t71760 = ({ double t71758 = (G.TREE2_3898 - 0.3); (t71758 + (i_37919 * 0.3)); }); double t71761 = ({ double t71759 = (G.TREE2_3898 - 0.02); (t71759 + (i_37919 * 0.3)); }); double t71762 = ((o_37909 + (num(e_37918) * 0.36)) - 0.12); double t71763 = ((o_37909 + (num(e_37918) * 0.36)) + 0.12); f4541(t71760, Value(t71761), t71762, Value(t71763), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
} }
}
}
} else {
if (f4537(Value(G.TREE2_3898), a2_37725, b_37726)) {
{
double o_37920 = G.MID2_3897;
(void)({ double t71764 = (G.TREE2_3898 - 0.06); double t71765 = (G.TREE2_3898 + 0.06); f4541(t71764, Value(t71765), (o_37920 - 0.06), Value((o_37920 + 0.06)), 0.0, 0.8, G.STEEL6_3908, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71766 = (G.TREE2_3898 - 0.35); double t71767 = (G.TREE2_3898 + 0.35); f4541(t71766, Value(t71767), (o_37920 - 0.3), Value((o_37920 + 0.3)), 0.0, 0.12, f4536(G.CONC3_3907, 0.8), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71768 = (G.TREE2_3898 - 0.1); double t71769 = (G.TREE2_3898 + 0.1); f4541(t71768, Value(t71769), (o_37920 - 0.29), Value((o_37920 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37921 = 0.0;
for (; (i_37921 < 7.0); (i_37921 = (i_37921 + 1.0))) {
for (Walk t71771(listed({Value((-0.145)), Value(0.145)})); t71771.next();) { Value e_37922 = t71771.now();
(void)({ double t71773 = (G.TREE2_3898 - 0.115); Value t71774 = add(Value(o_37920), e_37922); Value t71775 = ({ const Value t71772[] = {Value(i_37921)}; call(G.ROW5_3893, undefined, t71772, uint32_t(1)); }); double t71776 = ((i_37921 < 2.0) ? 0.085 : 0.105); f4528(t71773, t71774, t71775, t71776, ((i_37921 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37921 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37921 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
}
}
if (f4537(Value(0.0), a2_37725, b_37726)) {
for (Walk t71777(G.BOXES3_3890); t71777.next();) { Value o_37923 = t71777.now();
{
double m4_37924 = (G.FIRST3_3835 / 2.0);
(void)({ double t71778 = (num(o_37923) - 0.13); Value t71779 = add(o_37923, Value(0.13)); f4541((m4_37924 - 0.21), Value((m4_37924 + 0.21)), t71778, t71779, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71780 = (num(o_37923) - 0.07); Value t71781 = add(o_37923, Value(0.07)); f4541((m4_37924 - 0.16), Value((m4_37924 + 0.16)), t71780, t71781, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
if (f4537(Value(0.0), a2_37725, b_37726)) {
for (Walk t71782(listed({Value(0.0), Value(G.FIRST3_3835)})); t71782.next();) { Value X_37925 = t71782.now();
for (Walk t71783(G.BOXES3_3890); t71783.next();) { Value o_37926 = t71783.now();
{
(void)({ double t71784 = (num(X_37925) - 0.035); Value t71785 = add(X_37925, Value(0.035)); double t71786 = (num(o_37926) - 0.05); Value t71787 = add(o_37926, Value(0.05)); f4541(t71784, t71785, t71786, t71787, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71788 = (num(X_37925) - 0.036); double t71789 = (num(X_37925) - 0.036); double t71790 = (num(o_37926) - 0.05); Value t71791 = add(o_37926, Value(0.05)); f4539(Value(t71788), Value(t71789), t71790, t71791, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
}
if (truthy(({ const bool t71792 = f4537(F7_37737, a2_37725, b_37726); !t71792 ? Value(t71792) : get(S37_37738, NM(279), SITE(44740)); }))) {
{
double n3_37927 = 22.0; double w_37928 = (({ double t71793 = G.ER2_3892; (t71793 - G.EL2_3891); }) / n3_37927);
{ double i_37929 = 0.0;
for (; (i_37929 < n3_37927); (i_37929 = (i_37929 + 1.0))) {
for (Walk t71795(listed({Value(0.0), Value(1.0)})); t71795.next();) { Value j_37930 = t71795.now();
(void)({ double t71800 = (num(F7_37737) - 0.06); double t71801 = (num(F7_37737) - 0.06); double t71802 = ({ double t71796 = G.EL2_3891; (t71796 + (i_37929 * w_37928)); }); double t71803 = ({ double t71797 = G.EL2_3891; (t71797 + ((i_37929 + 1.0) * w_37928)); }); double t71804 = ({ double t71798 = (num(get(S37_37738, NM(279), SITE(44741))) - 0.32); (t71798 + (num(j_37930) * 0.14)); }); double t71805 = ({ double t71799 = (num(get(S37_37738, NM(279), SITE(44742))) - 0.18); (t71799 + (num(j_37930) * 0.14)); }); f4539(Value(t71800), Value(t71801), t71802, Value(t71803), t71804, Value(t71805), (truthy(double(i32(num(add(Value(i_37929), j_37930))) & i32(1.0))) ? G.WHITE29_3913 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
}
} else {
if (truthy(({ const bool t71806 = f4537(F7_37737, a2_37725, b_37726); !t71806 ? Value(t71806) : get(S37_37738, NM(681), SITE(44743)); }))) {
(void)f4530(L3_37721, F7_37737, out10_37722, cache2_37727, sc_37720, S03_37724);
} else {
if (f4537(F7_37737, a2_37725, b_37726)) {
{
for (Walk t71807(listed({Value((G.EL2_3891 - 0.9)), Value((G.ER2_3892 + 0.9))})); t71807.next();) { Value o_37933 = t71807.now();
(void)({ double t71808 = (num(F7_37737) - 0.3); Value t71809 = add(F7_37737, Value(0.3)); double t71810 = (num(o_37933) - 0.3); Value t71811 = add(o_37933, Value(0.3)); f4541(t71808, t71809, t71810, t71811, 0.0, 7.5, f4536(G.STEEL6_3908, 0.9), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
double n3_37931 = 24.0; double w_37932 = ((({ double t71812 = G.ER2_3892; (t71812 - G.EL2_3891); }) + 2.4) / n3_37931);
{ double i_37934 = 0.0;
for (; (i_37934 < n3_37931); (i_37934 = (i_37934 + 1.0))) {
{ double j_37935 = 0.0;
for (; (j_37935 < 3.0); (j_37935 = (j_37935 + 1.0))) {
(void)({ double t71818 = (num(F7_37737) - 0.31); double t71819 = (num(F7_37737) - 0.31); double t71820 = ({ double t71815 = (G.EL2_3891 - 1.2); (t71815 + (i_37934 * w_37932)); }); double t71821 = ({ double t71816 = (G.EL2_3891 - 1.2); (t71816 + ((i_37934 + 1.0) * w_37932)); }); double t71822 = (5.9 + (j_37935 * w_37932)); double t71823 = (5.9 + ((j_37935 + 1.0) * w_37932)); f4539(Value(t71818), Value(t71819), t71820, Value(t71821), t71822, Value(t71823), (truthy(double(i32(({ double t71817 = i_37934; (t71817 + j_37935); })) & i32(1.0))) ? G.WHITE29_3913 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
} }
} }
(void)({ double t71824 = (num(F7_37737) - 0.31); Value t71825 = add(F7_37737, Value(0.31)); double t71826 = (G.EL2_3891 - 1.2); double t71827 = (G.ER2_3892 + 1.2); f4540(Value(t71824), t71825, t71826, Value(t71827), Value(5.9), G.DARK9_3911, MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37936 = 0.0;
for (; (i_37936 < 4.0); (i_37936 = (i_37936 + 1.0))) {
(void)({ const Value t71829 = get(out10_37722, NM(288), SITE(44744)); ({ const Value t71830[] = {made(SHAPE(607), {({ double t71832 = (num(F7_37737) - 0.5); f4535(Value(t71832), Value(({ double t71831 = (G.EL2_3891 + 1.3); (t71831 + (i_37936 * 2.6)); })), Value(5.8), out10_37722, cache2_37727, sc_37720, S03_37724); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t71834 = (num(F7_37737) - 1.0); f4535(Value(t71834), Value(({ double t71833 = (G.EL2_3891 + 1.3); (t71833 + (i_37936 * 2.6)); })), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724); })})}; invoke(t71829, NM(2), SITE(44745), t71830, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_37740, SITE(44746)))) {
{
Value B13_37937 = ({ const Value t71835[] = {Value(((num(lengthOf(seats2_37740, SITE(44747))) * 6.0) * 24.0))}; construct(global(NM(1813), SITE(44748)), t71835, uint32_t(1)); }); Value f3_37938 = ({ const Value t71836[] = {B13_37937}; construct(global(NM(540), SITE(44749)), t71836, uint32_t(1)); }); Value u_37939 = ({ const Value t71837[] = {B13_37937}; construct(global(NM(1174), SITE(44750)), t71837, uint32_t(1)); });
double n3_37940 = 0.0;
for (Walk t71838(seats2_37740); t71838.next();) { const Value t71839 = listOf(t71838.now()); Value q2_37941 = element(t71839, 0.0); Value kind3_37942 = element(t71839, 1.0); Value die2_37943 = element(t71839, 2.0); Value h4_37944 = element(t71839, 3.0);
for (Walk t71840(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71840.next();) { const Value t71841 = listOf(t71840.now()); Value x_37945 = element(t71841, 0.0); Value y_37946 = element(t71841, 1.0);
{
double i_37947 = (n3_37940 * 6.0); double j_37948 = ((n3_37940 * 24.0) + 20.0);
(void)({ const Value t71842 = element(q2_37941, 0.0); put(f3_37938, Value(i_37947), t71842); t71842; });
(void)({ const Value t71843 = element(q2_37941, 1.0); put(f3_37938, Value((i_37947 + 1.0)), t71843); t71843; });
(void)({ const Value t71844 = element(q2_37941, 2.0); put(f3_37938, Value((i_37947 + 2.0)), t71844); t71844; });
(void)({ const Value t71845 = x_37945; put(f3_37938, Value((i_37947 + 3.0)), t71845); t71845; });
(void)({ const Value t71846 = y_37946; put(f3_37938, Value((i_37947 + 4.0)), t71846); t71846; });
(void)({ const Value t71847 = kind3_37942; put(u_37939, Value(j_37948), t71847); t71847; });
(void)({ const double t71848 = (num(die2_37943) * 255.0); put(u_37939, Value((j_37948 + 1.0)), Value(t71848)); t71848; });
(void)({ const double t71849 = (num(h4_37944) * 255.0); put(u_37939, Value((j_37948 + 2.0)), Value(t71849)); t71849; });
(void)({ const double t71850 = 255.0; put(u_37939, Value((j_37948 + 3.0)), Value(t71850)); t71850; });
(n3_37940 = (n3_37940 + 1.0));
}
}
}
(void)({ const Value t71854 = ({ const Value t71851 = get(sc_37720, NM(339), SITE(44751)); ({ const Value t71852[] = {TX(2558), ({ const Value t71853[] = {B13_37937}; construct(global(NM(1174), SITE(44752)), t71853, uint32_t(1)); })}; invoke(t71851, NM(1797), SITE(44753), t71852, uint32_t(2)); }); }); set(out10_37722, NM(1492), t71854, SITE(44754)); t71854; });
}
}
return undefined;
}
Value w4516(const Call& c) { (void)c;  return Value(f4516(c[0], c[1], c[2])); }
// quad2 114963
Value f4550(double X02_37981, double X12_37982, Value o0_37983, Value o1_37984, double y02_37985, double y12_37986, Value q2_37987, Value d0_37988, Value d1_37989, Value H6_37957, Value mid5_37966, double ca_37964, double sa_37965) { if (missing(d1_37989)) d1_37989 = d0_37988; 
return ({ const Value t72126 = H6_37957; ({ const Value t72127[] = {f4547(X02_37981, o0_37983, y02_37985, d0_37988, mid5_37966, ca_37964, sa_37965), f4547(X02_37981, o1_37984, y02_37985, d0_37988, mid5_37966, ca_37964, sa_37965), f4547(X12_37982, o1_37984, y12_37986, d1_37989, mid5_37966, ca_37964, sa_37965), f4547(X12_37982, o0_37983, y12_37986, d1_37989, mid5_37966, ca_37964, sa_37965), q2_37987, Value(3.0)}; invoke(t72126, NM(1663), SITE(44895), t72127, uint32_t(6)); }); });
}
// function 115512
Value w4626(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_38459 = c.fn->held_()[0]; const Value C6_38458 = c.fn->held_()[1]; const Value sd_38455 = c.fn->held_()[2]; const Value side7_38462 = c.fn->held_()[3]; const double z_38464 = num(c.fn->held_()[4]); const Value far7_38466 = c.fn->held_()[5]; const Value sc_38449 = c.fn->held_()[6]; const Value near13_38467 = c.fn->held_()[7]; const Value at15_38452 = c.fn->held_()[8];  Value p_38470 = c[0]; Value i_38471 = c[1]; 
Value X_38472 = get(p_38470, NM(78), SITE(45492)); double q2_38473 = ({ Value t72936 = element(on13_38459, i_38471); (num(t72936) * num(({ const Value t72934 = C6_38458; ({ const Value t72935[] = {sd_38455, (less(side7_38462, Value(0.0), 0) ? X_38472 : add(X_38472, Value(40000.0))), Value(z_38464)}; invoke(t72934, NM(61), SITE(45493), t72935, uint32_t(3)); }); }))); });
if (truthy(({ const bool t72937 = (q2_38473 < 0.02); t72937 ? Value(t72937) : get(p_38470, NM(1710), SITE(45494)); }))) {
return null;
}
Value e_38474 = (less(side7_38462, Value(0.0), 0) ? get(p_38470, NM(1698), SITE(45495)) : get(p_38470, NM(1699), SITE(45496))); Value o_38475 = add(e_38474, far7_38466);
if (({ double t72939 = std::fabs(num(({ const Value t72938[] = {p_38470, Value((num(side7_38462) * num(o_38475)))}; call(G.bow2_3475, undefined, t72938, uint32_t(2)); }))); (t72939 < (num(o_38475) * 0.7)); })) {
return null;
}
double deep4_38476 = ({ double t72942 = (q2_38473 * num(element(get(C6_38458, NM(159), SITE(45497)), z_38464))); (t72942 * (0.72 + (0.5 * num(({ const Value t72940[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45498))), add(Value(1610.0), ({ const Value t72941[] = {Value(z_38464)}; call(G.rowOf2_3489, undefined, t72941, uint32_t(1)); })), Value((num(X_38472) / ((z_38464 * 0.09) + 20.0)))}; call(G.noise_261, undefined, t72940, uint32_t(3)); }))))); }); Value h1_38477 = ({ const Value t72943 = sc_38449; ({ const Value t72944[] = {p_38470, side7_38462, add(e_38474, far7_38466), X_38472}; invoke(t72943, NM(1203), SITE(45499), t72944, uint32_t(4)); }); }); Value h0_38478 = ({ const Value t72945 = sc_38449; ({ const Value t72946[] = {p_38470, side7_38462, add(e_38474, near13_38467), X_38472}; invoke(t72945, NM(1203), SITE(45500), t72946, uint32_t(4)); }); }); double rise_38479 = (num(h1_38477) - num(h0_38478));
if ((rise_38479 < 12.0)) {
return null;
}
Value u_38480 = ({ const Value t72947[] = {Value(((deep4_38476 / rise_38479) + ((0.05 * q2_38473) * num(add(Value(1.0), ({ const Value t72948[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45501))), Value(1618.0), Value((num(X_38472) / ((z_38464 * 0.05) + 14.0)))}; call(G.noise_261, undefined, t72948, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_256, undefined, t72947, uint32_t(3)); }); Value d_38481 = ({ const Value t72949[] = {far7_38466, near13_38467, u_38480}; call(G.mix3_257, undefined, t72949, uint32_t(3)); }); double foot8_38482 = (num(h1_38477) - (rise_38479 * num(u_38480)));
double h22_38483 = (num(h1_38477) - (1.5 * num(u_38480))); double H6_38484 = ((h22_38483 - foot8_38482) + 2.0); Value n3_38485 = get(C6_38458, NM(316), SITE(45502)); Value e__38486 = Value(array()); Value o2_38487 = Value(array());
{ double j_38488 = 0.0;
for (; less(Value(j_38488), n3_38485, 0); (j_38488 = (j_38488 + 1.0))) {
{
double y02_38490 = ((foot8_38482 - 2.0) + (H6_38484 * f4627(j_38488, n3_38485, sd_38455, C6_38458, X_38472, z_38464))); double y12_38491 = ((foot8_38482 - 2.0) + (H6_38484 * f4627((j_38488 + 1.0), n3_38485, sd_38455, C6_38458, X_38472, z_38464))); double o__38493 = (num(d_38481) - f4628(j_38488, H6_38484, n3_38485, sd_38455, C6_38458, X_38472, z_38464));
(void)({ const Value t72951 = o2_38487; ({ const Value t72952[] = {Value(o__38493), Value((o__38493 + Jmin(3.0, (H6_38484 * 0.03))))}; invoke(t72951, NM(2), SITE(45503), t72952, uint32_t(2)); }); });
(void)({ const Value t72953 = e__38486; ({ const Value t72954[] = {({ const Value t72955[] = {p_38470, Value((num(side7_38462) * num(add(e_38474, Value(o__38493))))), Value(y02_38490)}; call(at15_38452, undefined, t72955, uint32_t(3)); }), ({ const Value t72956[] = {p_38470, Value((num(side7_38462) * num(add(add(e_38474, Value(o__38493)), Value(Jmin(3.0, (H6_38484 * 0.03))))))), Value((({ double t72957 = j_38488; (t72957 == (num(n3_38485) - 1.0)); }) ? h22_38483 : y12_38491))}; call(at15_38452, undefined, t72956, uint32_t(3)); })}; invoke(t72953, NM(2), SITE(45504), t72954, uint32_t(2)); }); });
}
} }
return made(SHAPE(668), {X_38472, Value(h22_38483), Value((foot8_38482 - 2.0)), e__38486, o2_38487, ({ const Value t72958[] = {p_38470, Value((num(side7_38462) * num(o_38475))), add(h1_38477, Value(0.4))}; call(at15_38452, undefined, t72958, uint32_t(3)); }), Value(q2_38473)});
}
// function 115616
Value w4640(const Call& c) { Globals& G = *now_; (void)c;   const double M7_38560 = num(c.fn->held_()[0]); const Value k_38567 = c.fn->held_()[1]; const Value seed2_38559 = c.fn->held_()[2]; const double X_38554 = num(c.fn->held_()[3]); const double wide4_38557 = num(c.fn->held_()[4]); const double z_38555 = num(c.fn->held_()[5]); const double deep4_38561 = num(c.fn->held_()[6]); const Value side7_38556 = c.fn->held_()[7]; const Value c0_38563 = c.fn->held_()[8]; const Value u_38566 = c.fn->held_()[9]; const double H6_38558 = num(c.fn->held_()[10]); const Value e_38568 = c.fn->held_()[11]; const Value sc_38537 = c.fn->held_()[12]; const Value out10_38541 = c.fn->held_()[13];  Value __38569 = c[0]; Value i_38570 = c[1]; 
double g_38571 = ((num(i_38570) / M7_38560) * 6.2832); double b_38572 = (num(k_38567) * (0.86 + (0.28 * num(({ const Value t73091[] = {seed2_38559, Value(5.0), i_38570}; call(G.hash_260, undefined, t73091, uint32_t(3)); }))))); Value s2_38573 = f4646((X_38554 + ((wide4_38557 * b_38572) * std::cos(g_38571))), Value((z_38555 + ((deep4_38561 * b_38572) * std::sin(g_38571)))), side7_38556, sc_38537, out10_38541);
return ({ const Value t73092 = s2_38573; ({ const Value t73093[] = {({ Value t73097 = ({ const Value t73094[] = {Value((num(get(s2_38573, NM(203), SITE(45567))) - 0.4)), get(c0_38563, NM(203), SITE(45568)), u_38566}; call(G.mix3_257, undefined, t73094, uint32_t(3)); }); add(t73097, Value(({ double t73096 = (H6_38558 * num(u_38566)); (t73096 * (truthy(e_38568) ? (0.86 + (0.28 * num(({ const Value t73095[] = {seed2_38559, e_38568, i_38570}; call(G.hash_260, undefined, t73095, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t73092, NM(247), SITE(45569), t73093, uint32_t(1)); }); });
}
// fill 118625
Value f4683(double z0_38796, Value z1_38797, Value y_38798, double i_38799, Value D10_38762, Value high4_38745, Value S37_38744, Value A3_38746) { Globals& G = *now_; 
if (less(element(D10_38762, (i_38799 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_38800 = Jround(num(f4678(Value(z0_38796), A3_38746))); double b_38801 = Jround(num(f4678(z1_38797, A3_38746))); double row7_38802 = (num(({ const Value t73428[] = {Value(Jround(f4679(y_38798, A3_38746))), Value(0.0), Value((num(high4_38745) - 1.0))}; call(G.clamp4_256, undefined, t73428, uint32_t(3)); })) * num(S37_38744));
{ double x_38803 = Jmax(0.0, a2_38800);
for (; ({ double t73430 = x_38803; (t73430 <= Jmin((num(S37_38744) - 1.0), b_38801)); }); (x_38803 = (x_38803 + 1.0))) {
{
double q2_38804 = ((row7_38802 + x_38803) * 4.0);
(void)({ const Value t73431 = element(D10_38762, i_38799); put(D10_38762, Value(q2_38804), t73431); t73431; });
(void)({ const Value t73432 = element(D10_38762, (i_38799 + 1.0)); put(D10_38762, Value((q2_38804 + 1.0)), t73432); t73432; });
(void)({ const Value t73433 = element(D10_38762, (i_38799 + 2.0)); put(D10_38762, Value((q2_38804 + 2.0)), t73433); t73433; });
(void)({ const double t73434 = 255.0; put(D10_38762, Value((q2_38804 + 3.0)), Value(t73434)); t73434; });
}
} }
return undefined;
}
// out10 118898
Value f4732(Value q2_39060, Value sec7_39056) { 
return add(add(TX(260), ({ const Value t73621 = ({ const Value t73619 = ({ Arr* t73612 = array(2); spread(t73612, ({ const Value t73613 = sec7_39056; ({ const Value t73614[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73613, NM(16), SITE(45877), t73614, uint32_t(1)); }); })); spread(t73612, ({ const Value t73617 = ({ const Value t73616 = ({ const Value t73615 = sec7_39056; invoke(t73615, NM(232), SITE(45878), nullptr, uint32_t(0)); }); invoke(t73616, NM(222), SITE(45879), nullptr, uint32_t(0)); }); ({ const Value t73618[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73617, NM(16), SITE(45880), t73618, uint32_t(1)); }); })); Value{t73612}; }); ({ const Value t73620[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t73619, NM(16), SITE(45881), t73620, uint32_t(1)); }); }); ({ const Value t73622[] = {TX(241)}; invoke(t73621, NM(17), SITE(45882), t73622, uint32_t(1)); }); })), TX(262));
}
// function 119434
Value w4841(const Call& c) { (void)c;     Value p_39626 = c[0]; Value q2_39627 = c[1]; 
return ((!truthy(p_39626) || ({ Value t75001 = element(q2_39627, 0.0); less(t75001, element(p_39626, 0.0), 1); })) ? q2_39627 : p_39626);
}
// function 137557
Value w4984(const Call& c) { Globals& G = *now_; (void)c;     const Value t76465 = listOf(c[0]); Value t_40497 = element(t76465, 1.0); 
return ({ const Value t76466[] = {Value(toStr(t_40497))}; call(G.widthOf_4406, undefined, t76466, uint32_t(1)); });
}
// chance 158376
Value f5228(Value s2_42052, Value c2_42053, Value x_42054, Value who3_42055, Box* clamp54_41812, Box* HANDS2_41779) { 
return (equal(who3_42055, TX(2952)) ? ({ const Value t79562[] = {Value(({ double t79565 = ({ double t79563 = (0.21 * (1.0 - (num(get(s2_42052, NM(2050), SITE(49639))) / 100.0))); (t79563 * (less(get(x_42054, NM(2036), SITE(49640)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t79565 * (1.0 - ((0.4 * num(({ const Value t79564 = get(c2_42053, NM(2051), SITE(49641)); truthy(t79564) ? t79564 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp54_41812->v, undefined, t79562, uint32_t(3)); }) : Value(({ Value t79566 = get(element(HANDS2_41779->v, who3_42055), NM(2052), SITE(49642)); (num(t79566) * (equal(who3_42055, TX(2956)) ? 0.6 : 1.0)); })));
}
// function 158618
Value w5264(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_42152 = c[0]; Value x_42153 = c[1]; 
return ({ Value t79894 = add(n3_42152, get(x_42153, NM(508), SITE(49904))); add(t79894, Value(({ double t79893 = ({ Value t79892 = get(x_42153, NM(2036), SITE(49905)); (num(t79892) * G.HOURS3_5027); }); (t79893 * num(get(get(HANDS2_41779->v, NM(2057), SITE(49906)), NM(1627), SITE(49907)))); }))); });
}
// listing 160715
Value f5388(Value s2_42570, Value i_42571, Value wear5_42572) { Globals& G = *now_; 
Value w_42573 = ({ const Value t81058 = wear5_42572; !t81058.none() ? t81058 : ({ const Value t81057[] = {Value((0.15 + (0.7 * f5326(s2_42570))))}; call(G.clamp31_5055, undefined, t81057, uint32_t(1)); }); }); Value car3_42574 = f5340(s2_42570, i_42571, w_42573); double v_42575 = f5342(car3_42574); Value blind_42576 = ({ const Value t81059 = get(car3_42574, NM(1992), SITE(50953)); ({ const Value t81060[] = {Value(function(w5389, "", 2, {s2_42570, i_42571}, 2)), Value(0.0)}; invoke(t81059, NM(470), SITE(50954), t81060, uint32_t(2)); }); });
Value mood_42577 = ({ const Value t81061[] = {s2_42570, listed({TX(3233), TX(239), TX(239), TX(3115)})}; call(G.pick4_5064, undefined, t81061, uint32_t(2)); }); Value ask2_42578 = ({ const Value t81062[] = {Value(({ Value t81064 = add(Value(v_42575), blind_42576); (num(t81064) * num((equal(mood_42577, TX(3115)) ? Value(1.02) : ({ const Value t81063[] = {s2_42570, Value(1.06), Value(1.24)}; call(G.between5_5065, undefined, t81063, uint32_t(3)); })))); }))}; call(G.round52_5060, undefined, t81062, uint32_t(1)); });
return made(SHAPE(820), {Value(({ const Value t81065 = s2_42570; const double t81067 = num(get(t81065, NM(50), SITE(50955))); const double t81068 = (t81067 + 1.0); set(t81065, NM(50), Value(t81068), SITE(50956)); t81067; })), car3_42574, ask2_42578, mood_42577, ({ Value t81070 = add(({ const Value t81069[] = {s2_42570}; call(G.stamp2_5173, undefined, t81069, uint32_t(1)); }), Value(1.0)); add(t81070, Value(std::floor((f5326(s2_42570) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5391(s2_42570, i_42571, mood_42577)});
}
// function 161949
Value w5438(const Call& c) { (void)c;   const Value out10_42749 = c.fn->held_()[0];  Value g_42750 = c[0]; Value k_42751 = c[1]; 
return ({ const Value t81625 = out10_42749; ({ const Value t81626[] = {add(TX(3356), k_42751)}; invoke(t81625, NM(2), SITE(51445), t81626, uint32_t(1)); }); });
}
// work 162770
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];   
(void)f5338(s2_43060, Value(G.WINTERPAY_5120), TX(3673));
(void)({ const Value t83108[] = {s2_43060, ({ const Value t83109[] = {s2_43060, TX(3674), listed({TX(3675), TX(3676), glue({TX(3677), (truthy(lengthOf(get(s2_43060, NM(1431), SITE(53058)), SITE(53059))) ? glue({TX(3007), ({ const Value t83110[] = {get(element(get(s2_43060, NM(1431), SITE(53056)), 0.0), NM(141), SITE(53057))}; call(G.ride5_5085, undefined, t83110, uint32_t(1)); })}) : TX(3678)), TX(3679)})})}; call(G.say3_5068, undefined, t83109, uint32_t(3)); })}; call(G.note_5136, undefined, t83108, uint32_t(2)); });
return undefined;
}
// function 162947
Value w5565(const Call& c) { Globals& G = *now_; (void)c;     Value k_43158 = c[0]; 
return ({ const Value t83471[] = {get(element(G.GEAR_5175, k_43158), NM(65), SITE(53362))}; call(G.low6_5134, undefined, t83471, uint32_t(1)); });
}
// function 162953
Value w5568(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43160 = c.fn->held_()[0];  Value c2_43164 = c[0]; 
return ({ const Value t83499[] = {s2_43160, c2_43164}; call(G.ready6_5171, undefined, t83499, uint32_t(2)); });
}
// still6 163883
Value f5601(Value x_43342, Value V5_43343, Value P15_43344, Value s2_43345) { Globals& G = *now_; 
const Value t83912 = V5_43343; needObject(t83912); Value k_43346 = get(t83912, NM(164), SITE(53662)); Value X_43347 = get(t83912, NM(114), SITE(53663)); Value g_43348 = get(t83912, NM(8), SITE(53664)); Value w_43349 = get(t83912, NM(4), SITE(53665)); Value h4_43350 = get(t83912, NM(203), SITE(53666)); Value B13_43351 = get(V5_43343, NM(119), SITE(53667)); Value p_43352 = ({ const Value t83913[] = {x_43342, k_43346}; construct(G.Pen2_1764, t83913, uint32_t(2)); }); Value R5_43353 = ({ const Value t83914[] = {Value(11.0)}; call(G.rng2_5352, undefined, t83914, uint32_t(1)); }); double top3_43354 = ({ double t83915 = (num(g_43348) - (0.42 * num(k_43346))); (t83915 - (G.HIGH5_5350 * num(k_43346))); }); double y02_43355 = Jmax(0.0, top3_43354);
Value G17_43356 = undefined;
(void)({ const Value t83916 = TX(3874); set(x_43342, NM(27), t83916, SITE(53668)); t83916; });
(void)({ const Value t83917 = x_43342; ({ const Value t83918[] = {Value(0.0), Value(0.0), w_43349, B13_43351}; invoke(t83917, NM(46), SITE(53669), t83918, uint32_t(4)); }); });
double bh_43357 = (0.075 * num(k_43346)); double bw_43358 = (0.25 * num(k_43346)); double rows4_43359 = std::ceil(((num(B13_43351) - y02_43355) / bh_43357));
{ double r_43362 = 0.0;
for (; (r_43362 < rows4_43359); (r_43362 = (r_43362 + 1.0))) {
{ double q2_43363 = (-1.0);
for (; ({ double t83921 = (q2_43363 * bw_43358); less(Value(t83921), add(w_43349, Value(bw_43358)), 0); }); (q2_43363 = (q2_43363 + 1.0))) {
{
double a2_43364 = ({ double t83922 = (q2_43363 * bw_43358); (t83922 + (truthy(double(i32(r_43362) & i32(1.0))) ? (bw_43358 / 2.0) : 0.0)); }); double b_43365 = (num(B13_43351) - ((r_43362 + 1.0) * bh_43357)); Value u_43366 = call(R5_43353, undefined, nullptr, uint32_t(0)); bool low9_43367 = ((r_43362 * 0.075) < 1.24);
(void)({ const Value t83923 = (low9_43367 ? glue({TX(2477), Value(double(i32((52.0 + (num(u_43366) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43366) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_43366) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(2477), Value(double(i32((104.0 + (num(u_43366) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43366) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_43366) * 16.0))) | i32(0.0))), TX(22)})); set(x_43342, NM(27), t83923, SITE(53670)); t83923; });
(void)({ const Value t83924 = x_43342; ({ const Value t83925[] = {Value((a2_43364 + 0.5)), Value((b_43365 + 0.5)), Value((bw_43358 - 1.0)), Value((bh_43357 - 1.0))}; invoke(t83924, NM(46), SITE(53671), t83925, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t83926 = TX(3875); set(x_43342, NM(27), t83926, SITE(53672)); t83926; });
(void)({ const Value t83927 = x_43342; ({ const Value t83928[] = {Value(0.0), Value((num(B13_43351) - (1.24 * num(k_43346)))), w_43349, Value(Jmax(1.0, (0.012 * num(k_43346))))}; invoke(t83927, NM(46), SITE(53673), t83928, uint32_t(4)); }); });
(void)(G17_43356 = ({ const Value t83929 = x_43342; ({ const Value t83930[] = {Value(0.0), Value(y02_43355), Value(0.0), B13_43351}; invoke(t83929, NM(295), SITE(53674), t83930, uint32_t(4)); }); }));
(void)({ const Value t83931 = G17_43356; ({ const Value t83932[] = {Value(0.0), TX(3876)}; invoke(t83931, NM(45), SITE(53675), t83932, uint32_t(2)); }); });
(void)({ const Value t83933 = G17_43356; ({ const Value t83934[] = {Value(0.35), TX(3877)}; invoke(t83933, NM(45), SITE(53676), t83934, uint32_t(2)); }); });
(void)({ const Value t83935 = G17_43356; ({ const Value t83936[] = {Value(0.8), TX(3878)}; invoke(t83935, NM(45), SITE(53677), t83936, uint32_t(2)); }); });
(void)({ const Value t83937 = G17_43356; ({ const Value t83938[] = {Value(1.0), TX(3879)}; invoke(t83937, NM(45), SITE(53678), t83938, uint32_t(2)); }); });
(void)({ const Value t83939 = G17_43356; set(x_43342, NM(27), t83939, SITE(53679)); t83939; });
(void)({ const Value t83940 = x_43342; ({ const Value t83941[] = {Value(0.0), Value(y02_43355), w_43349, Value((num(B13_43351) - y02_43355))}; invoke(t83940, NM(46), SITE(53680), t83941, uint32_t(4)); }); });
{ double n3_43368 = 0.0;
for (; (n3_43368 < 7.0); (n3_43368 = (n3_43368 + 1.0))) {
{
double a2_43369 = (num(call(R5_43353, undefined, nullptr, uint32_t(0))) * num(w_43349)); double z_43370 = ((0.04 + (num(call(R5_43353, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_43346));
(void)(G17_43356 = ({ const Value t83943 = x_43342; ({ const Value t83944[] = {Value(0.0), Value(y02_43355), Value(0.0), Value((y02_43355 + (num(add(Value(1.0), call(R5_43353, undefined, nullptr, uint32_t(0)))) * num(k_43346))))}; invoke(t83943, NM(295), SITE(53681), t83944, uint32_t(4)); }); }));
(void)({ const Value t83945 = G17_43356; ({ const Value t83946[] = {Value(0.0), TX(3880)}; invoke(t83945, NM(45), SITE(53682), t83946, uint32_t(2)); }); });
(void)({ const Value t83947 = G17_43356; ({ const Value t83948[] = {Value(1.0), TX(3881)}; invoke(t83947, NM(45), SITE(53683), t83948, uint32_t(2)); }); });
(void)({ const Value t83949 = G17_43356; set(x_43342, NM(27), t83949, SITE(53684)); t83949; });
(void)({ const Value t83950 = x_43342; ({ const Value t83951[] = {Value(a2_43369), Value(y02_43355), Value(z_43370), Value((2.2 * num(k_43346)))}; invoke(t83950, NM(46), SITE(53685), t83951, uint32_t(4)); }); });
}
} }
if ((top3_43354 > 0.0)) {
{
(void)({ const Value t83952 = TX(3882); set(x_43342, NM(27), t83952, SITE(53686)); t83952; });
(void)({ const Value t83953 = x_43342; ({ const Value t83954[] = {Value(0.0), Value(0.0), w_43349, Value(top3_43354)}; invoke(t83953, NM(46), SITE(53687), t83954, uint32_t(4)); }); });
(void)({ const Value t83955 = p_43352; ({ const Value t83956[] = {Value(0.0), Value(top3_43354), Value(function(w5602, "", 1, {w_43349, k_43346, Value(top3_43354), X_43347, P15_43344}, 2))}; invoke(t83955, NM(54), SITE(53688), t83956, uint32_t(3)); }); });
if ((top3_43354 > (0.5 * num(k_43346)))) {
{
(void)({ const Value t83957 = p_43352; ({ const Value t83958[] = {({ const Value t83959[] = {Value((num(get(P15_43344, NM(160), SITE(53689))) - 1.7))}; call(X_43347, undefined, t83959, uint32_t(1)); }), Value((top3_43354 - (0.1 * num(k_43346)))), Value(function(w5603, "", 1, {}, 2))}; invoke(t83957, NM(54), SITE(53690), t83958, uint32_t(3)); }); });
(void)({ const Value t83960 = p_43352; ({ const Value t83961[] = {({ const Value t83962[] = {add(get(P15_43344, NM(160), SITE(53691)), Value(0.7))}; call(X_43347, undefined, t83962, uint32_t(1)); }), Value((top3_43354 - (0.1 * num(k_43346)))), Value(function(w5604, "", 1, {}, 2))}; invoke(t83960, NM(54), SITE(53692), t83961, uint32_t(3)); }); });
}
}
}
}
(void)(G17_43356 = ({ const Value t83963 = x_43342; ({ const Value t83964[] = {Value(0.0), B13_43351, Value(0.0), g_43348}; invoke(t83963, NM(295), SITE(53693), t83964, uint32_t(4)); }); }));
(void)({ const Value t83965 = G17_43356; ({ const Value t83966[] = {Value(0.0), TX(3883)}; invoke(t83965, NM(45), SITE(53694), t83966, uint32_t(2)); }); });
(void)({ const Value t83967 = G17_43356; ({ const Value t83968[] = {Value(1.0), TX(3884)}; invoke(t83967, NM(45), SITE(53695), t83968, uint32_t(2)); }); });
(void)({ const Value t83969 = G17_43356; set(x_43342, NM(27), t83969, SITE(53696)); t83969; });
(void)({ const Value t83970 = x_43342; ({ const Value t83971[] = {Value(0.0), B13_43351, w_43349, Value((num(g_43348) - num(B13_43351)))}; invoke(t83970, NM(46), SITE(53697), t83971, uint32_t(4)); }); });
for (Walk t83972(listed({listed({add(get(P15_43344, NM(160), SITE(53698)), Value(0.7)), Value(0.34)}), listed({add(get(P15_43344, NM(204), SITE(53699)), Value(0.3)), Value(0.2)}), listed({add(get(P15_43344, NM(158), SITE(53700)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_43344, NM(160), SITE(53701))) - 1.3)), Value(0.18)})})); t83972.next();) { const Value t83973 = listOf(t83972.now()); Value a2_43378 = element(t83973, 0.0); Value r_43379 = element(t83973, 1.0);
{
(void)({ const Value t83974 = TX(3885); set(x_43342, NM(27), t83974, SITE(53702)); t83974; });
(void)({ const Value t83975 = x_43342; invoke(t83975, NM(180), SITE(53703), nullptr, uint32_t(0)); });
(void)({ const Value t83976 = x_43342; ({ const Value t83977[] = {({ const Value t83978[] = {a2_43378}; call(X_43347, undefined, t83978, uint32_t(1)); }), Value((num(g_43348) - (0.17 * num(k_43346)))), Value((num(r_43379) * num(k_43346))), Value((0.055 * num(k_43346))), Value(0.0), Value(0.0), G.TAU68_5344}; invoke(t83976, NM(181), SITE(53704), t83977, uint32_t(7)); }); });
(void)({ const Value t83979 = x_43342; ({ const Value t83980[] = {({ Value t83982 = ({ const Value t83981[] = {a2_43378}; call(X_43347, undefined, t83981, uint32_t(1)); }); add(t83982, Value(((num(r_43379) * 0.7) * num(k_43346)))); }), Value((num(g_43348) - (0.13 * num(k_43346)))), Value(((num(r_43379) * 0.5) * num(k_43346))), Value((0.035 * num(k_43346))), Value(0.0), Value(0.0), G.TAU68_5344}; invoke(t83979, NM(181), SITE(53705), t83980, uint32_t(7)); }); });
(void)({ const Value t83983 = x_43342; invoke(t83983, NM(182), SITE(53706), nullptr, uint32_t(0)); });
(void)({ const Value t83984 = TX(3886); set(x_43342, NM(179), t83984, SITE(53707)); t83984; });
(void)({ const double t83985 = 1.0; set(x_43342, NM(183), Value(t83985), SITE(53708)); t83985; });
(void)({ const Value t83986 = x_43342; invoke(t83986, NM(180), SITE(53709), nullptr, uint32_t(0)); });
(void)({ const Value t83987 = x_43342; ({ const Value t83988[] = {Value(({ Value t83990 = ({ const Value t83989[] = {a2_43378}; call(X_43347, undefined, t83989, uint32_t(1)); }); (num(t83990) - ((num(r_43379) * 0.15) * num(k_43346))); })), Value((num(g_43348) - (0.175 * num(k_43346)))), Value(((num(r_43379) * 0.6) * num(k_43346))), Value((0.03 * num(k_43346))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t83987, NM(181), SITE(53710), t83988, uint32_t(7)); }); });
(void)({ const Value t83991 = x_43342; invoke(t83991, NM(184), SITE(53711), nullptr, uint32_t(0)); });
}
}
(void)f5643(x_43342, V5_43343, P15_43344, s2_43345, p_43352, R5_43353);

(void)f5606(TX(3856), Value(function(w5607, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3855), Value(function(w5608, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3857), Value(function(w5609, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3858), Value(function(w5613, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3862), Value(function(w5614, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(182), Value(function(w5617, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3859), Value(function(w5618, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3860), Value(function(w5619, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3865), Value(function(w5620, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
if (!equal(get(s2_43345, NM(2246), SITE(53712)), TX(3887))) {
(void)f5606(TX(3864), Value(function(w5621, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
}
(void)f5606(TX(3870), Value(function(w5622, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3872), Value(function(w5623, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(250), Value(function(w5625, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(1897), Value(function(w5626, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3851), G.vice_1794, undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3852), Value(function(w5627, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3854), Value(function(w5628, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(981), Value(function(w5629, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(2226), Value(function(w5630, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3871), Value(function(w5632, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3873), Value(function(w5634, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3869), Value(function(w5635, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
(void)f5606(TX(3853), Value(function(w5637, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
if (truthy(({ Value t83993; t83993 = ({ const Value t83994 = get(s2_43345, NM(2247), SITE(53713)); if (t83994.none()) goto L83992; get(t83994, NM(705), SITE(53714)); }); L83992: t83993; }))) {
(void)f5606(TX(3853), Value(function(w5639, "", 1, {}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
}
(void)f5606(TX(3868), Value(function(w5641, "", 1, {s2_43345}, 2)), undefined, p_43352, X_43347, B13_43351, k_43346, P15_43344);
return undefined;
}
Value w5601(const Call& c) { (void)c;  return Value(f5601(c[0], c[1], c[2], c[3])); }
// function 164573
Value w5674(const Call& c) { (void)c;     Value p2_43568 = c[0]; 
return undefined;
}
// at 164891
Value w5689(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43638 = c.fn->held_()[0]; const Value c2_43635 = c.fn->held_()[1]; const Value mx_43640 = c.fn->held_()[2]; const Value G17_43637 = c.fn->held_()[3]; const bool clu_43639 = truthy(c.fn->held_()[4]);  Value t_43641 = c[0]; 
if ((less(t_43641, Value(1.15), 0) || less(t_43641, Value(3.75), 1))) {
{
Value pull2_43643 = ({ const Value t84551[] = {t_43641, Value((less(t_43641, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_5378, undefined, t84551, uint32_t(2)); });
return made(SHAPE(896), {Value(array()), null, made(SHAPE(897), {pull2_43643}), listed({({ const Value t84552[] = {add(X_43638, Value(0.3)), t_43641, pull2_43643}; call(G.soles_5398, undefined, t84552, uint32_t(3)); })})});
}
}
Value m3_43642 = made(SHAPE(898), {get(c2_43635, NM(696), SITE(54094)), mx_43640, Value((-1.0)), t_43641, TX(4004)});
(void)({ double t84553 = (num(mx_43640) - 0.42); double t84554 = (0.72 + (0.02 * std::sin((num(t_43641) * 3.0)))); f5680(m3_43642, Value(t84553), Value(t84554), made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_43642}), listed({Value(function(w5690, "", 1, {X_43638, G17_43637, mx_43640, Value(clu_43639), t_43641}, 2))})});
}
// function 165343
Value w5739(const Call& c) { (void)c;     Value p2_43826 = c[0]; 
return ({ const Value t84965 = p2_43826; ({ const Value t84966[] = {Value(0.2), Value(0.28), Value(function(w5740, "", 1, {}, 2)), Value((-0.03))}; invoke(t84965, NM(458), SITE(54308), t84966, uint32_t(4)); }); });
}
// function 165803
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43939 = c.fn->held_()[0];  Value p2_43947 = c[0]; 
return ({ const Value t85267[] = {p2_43947, y_43939}; call(G.boxjack_1792, undefined, t85267, uint32_t(2)); });
}
// function 167051
Value w5876(const Call& c) { (void)c;   const double L3_44267 = num(c.fn->held_()[0]);  Value p3_44270 = c[0]; 
return ({ const Value t86401 = p3_44270; ({ const Value t86402[] = {Value(0.16), Value(function(w5877, "", 0, {p3_44270, Value(L3_44267)}, 2))}; invoke(t86401, NM(1126), SITE(55050), t86402, uint32_t(2)); }); });
}
// function 167343
Value w5902(const Call& c) { (void)c;   const Value p2_44323 = c.fn->held_()[0];  const Value t86554 = listOf(c[0]); Value y_44324 = element(t86554, 0.0); Value q2_44325 = element(t86554, 1.0); 
(void)({ const Value t86555 = p2_44323; ({ const Value t86556[] = {listed({listed({Value(0.0), y_44324}), listed({Value(0.07), y_44324})}), TX(4312), Value(0.006)}; invoke(t86555, NM(204), SITE(55151), t86556, uint32_t(3)); }); });
(void)({ const Value t86557 = p2_44323; ({ const Value t86558[] = {q2_44325, Value(0.09), Value((num(y_44324) - 0.012)), Value(0.034), TX(4312), TX(13)}; invoke(t86557, NM(153), SITE(55152), t86558, uint32_t(6)); }); });
return undefined;
}
// function 168159
Value w5943(const Call& c) { (void)c;   const Value X_44440 = c.fn->held_()[0]; const double y02_44441 = num(c.fn->held_()[1]);  Value p_44449 = c[0]; 
return ({ const Value t86940 = p_44449; ({ const Value t86941[] = {X_44440, Value(y02_44441), Value(function(w5944, "", 1, {}, 2))}; invoke(t86940, NM(458), SITE(55316), t86941, uint32_t(3)); }); });
}
// fx 168316
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44526 = c.fn->held_()[0]; const double dead2_44521 = num(c.fn->held_()[1]); const Value G17_44519 = c.fn->held_()[2]; const Value d_44517 = c.fn->held_()[3]; const Value bad_44529 = c.fn->held_()[4];  Value x_44533 = c[0]; Value V5_44534 = c[1]; 
if ((less(t_44526, Value(0.7), 1) && less(t_44526, Value((dead2_44521 + 2.0)), 0))) {
(void)({ const Value t87130[] = {x_44533, V5_44534, G17_44519, get(d_44517, NM(141), SITE(55440)), t_44526, Value(6.0), (truthy(bad_44529) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t87132 = (truthy(bad_44529) ? 0.7 : 0.34); (t87132 * (1.0 - num(({ const Value t87131[] = {t_44526, Value(dead2_44521), Value((dead2_44521 + 2.0))}; call(G.S19_5543, undefined, t87131, uint32_t(3)); })))); }))}; call(G.hazy_5559, undefined, t87130, uint32_t(8)); });
}
return undefined;
}
// x 168449
double f6018(Value t_44687) { Globals& G = *now_; 
return ((-9.0) * ({ double t87319 = (1.0 - (num(({ const Value t87317[] = {Value(Jmin(1.0, (num(t_44687) / 4.4)))}; call(G.ease17_5540, undefined, t87317, uint32_t(1)); })) * 0.2)); (t87319 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87318[] = {Value((num(t_44687) / 4.4))}; call(G.clamp40_5539, undefined, t87318, uint32_t(1)); }))), 2.0)))); }));
}
// passes 168686
Value f6093(Value G17_44889, double a2_44890, double b_44891, double c2_44892, double d_44893) { 
Value x02_44894 = get(G17_44889, NM(665), SITE(55894)); Value x12_44895 = get(G17_44889, NM(716), SITE(55895)); double go4_44896 = Jmin((num(get(G17_44889, NM(59), SITE(55896))) * 0.74), (2.35 * (b_44891 - a2_44890))); double top3_44897 = Jmin(({ Value t87773 = get(G17_44889, NM(455), SITE(55897)); (num(t87773) - (truthy(get(G17_44889, NM(93), SITE(55898))) ? 0.3 : 0.2)); }), 1.72); double low9_44898 = Jmax(num(add(get(G17_44889, NM(713), SITE(55899)), Value(0.16))), 0.5); double m3_44899 = ((top3_44897 + low9_44898) / 2.0); Value tall2_44900 = (less(get(G17_44889, NM(455), SITE(55901)), Value(2.1), 1) ? Value(2.0) : add(get(G17_44889, NM(455), SITE(55900)), Value(0.3))); Value from3_44901 = add(x02_44894, Value((equal(get(G17_44889, NM(57), SITE(55904)), TX(1615)) ? (num(get(G17_44889, NM(59), SITE(55902))) * 0.29) : ((num(get(G17_44889, NM(59), SITE(55903))) - go4_44896) * 0.1)))); double back5_44902 = (num(x12_44895) - (go4_44896 * 0.98));
return made(SHAPE(983), {Value(top3_44897), Value(low9_44898), Value(function(w6094, "at", 1, {Value(b_44891), Value(a2_44890), from3_44901, Value(go4_44896), Value(top3_44897), G17_44889, x02_44894, x12_44895, tall2_44900, Value(m3_44899), Value(c2_44892), Value(d_44893), Value(back5_44902), Value(low9_44898)}, 0))});
}
// function 171551
Value w6244(const Call& c) { (void)c;     Value q2_45560 = c[0]; 
return element(q2_45560, 1.0);
}
// bust2 176310
Value f6342(Value p_45991, Value who3_45992, double a2_45993, Value b_45994, double s2_45995, Value o_45996) { Globals& G = *now_; if (missing(o_45996)) o_45996 = Value(object()); 
Value f3_45997 = ({ const Value t89757 = element(G.FACES_5911, who3_45992); truthy(t89757) ? t89757 : get(G.FACES_5911, NM(2080), SITE(57285)); }); Value t_45998 = ({ Value t89759 = ({ const Value t89758 = get(o_45996, NM(153), SITE(57286)); truthy(t89758) ? t89758 : Value(0.0); }); add(t89759, Value((num(lengthOf(who3_45992, SITE(57287))) * 1.3))); }); double breath_45999 = (0.004 * num(({ const Value t89760[] = {Value((num(t_45998) * 1.7))}; call(G.sin10_5908, undefined, t89760, uint32_t(1)); }))); Value d_46000 = ({ const Value t89761 = get(o_45996, NM(145), SITE(57288)); truthy(t89761) ? t89761 : Value(1.0); }); Value old3_46001 = ({ const Value t89762[] = {Value(((num(get(f3_45997, NM(1173), SITE(57289))) * 1.2) - 0.3))}; call(G.clamp8_1757, undefined, t89762, uint32_t(1)); }); Value fat_46002 = ({ const Value t89763 = get(f3_45997, NM(166), SITE(57290)); truthy(t89763) ? t89763 : Value(0.0); }); double W9_46003 = (truthy(get(f3_45997, NM(202), SITE(57292))) ? 0.92 : (truthy(get(f3_45997, NM(370), SITE(57291))) ? 0.94 : 1.04)); Value c2_46004 = ({ const Value t89764 = get(o_45996, NM(1160), SITE(57293)); truthy(t89764) ? t89764 : get(f3_45997, NM(1160), SITE(57294)); }); double lw_46005 = 0.0042; double sway2_46006 = ({ double t89766 = (truthy(get(o_45996, NM(553), SITE(57295))) ? 0.0 : 0.012); (t89766 * num(({ const Value t89765[] = {Value((num(t_45998) * 0.55))}; call(G.sin10_5908, undefined, t89765, uint32_t(1)); }))); });
(void)({ const Value t89767 = p_45991; ({ const Value t89768[] = {Value(a2_45993), b_45994, Value(function(w6343, "", 1, {f3_45997, c2_46004, d_46000, o_45996, Value(W9_46003), fat_46002, Value(lw_46005), Value(breath_45999), old3_46001, Value(sway2_46006)}, 2)), Value(0.0), Value((num(d_46000) * s2_45995)), Value(s2_45995)}; invoke(t89767, NM(458), SITE(57296), t89768, uint32_t(6)); }); });
return undefined;
}
// function 525
Value w6536(const Call& c) { Globals& G = *now_; (void)c;     const Value t92432 = listOf(c[0]); Value n3_46568 = element(t92432, 0.0); Value l_46569 = element(t92432, 1.0); 
return listed({n3_46568, ({ const Value t92433 = l_46569; ({ const Value t92434[] = {G.read_57}; invoke(t92433, NM(16), SITE(60167), t92434, uint32_t(1)); }); })});
}
// function 920
Value w6604(const Call& c) { (void)c;   const Value car3_46808 = c.fn->held_()[0];  Value k_46813 = c[0]; 
return ((equal(k_46813, TX(5144)) && less(({ Value t92972; t92972 = ({ const Value t92973 = get(car3_46808, NM(2195), SITE(60610)); if (t92973.none()) goto L92971; get(t92973, NM(2129), SITE(60611)); }); L92971: t92972; }), Value(0.0), 1)) ? TX(1136) : (truthy(({ const bool t92970 = equal(k_46813, TX(290)); !t92970 ? Value(t92970) : get(car3_46808, NM(1480), SITE(60609)); })) ? TX(5118) : k_46813));
}
// paper2 2060
Value f6733(double x_47554, double y_47555, double r_47556, double k_47557, Value p_47548) { 
(void)({ const Value t94674 = p_47548; ({ const Value t94675[] = {Value(x_47554), Value(y_47555), Value((r_47556 + 1.6)), TX(5280)}; invoke(t94674, NM(262), SITE(61883), t94675, uint32_t(4)); }); });
(void)({ const Value t94676 = p_47548; ({ const Value t94677[] = {Value((x_47554 + k_47557)), Value((y_47555 - (k_47557 * 0.6))), Value(r_47556), ({ const Value t94678 = p_47548; ({ const Value t94679[] = {Value((x_47554 - r_47556)), Value((y_47555 - r_47556)), Value((x_47554 + r_47556)), Value((y_47555 + r_47556)), TX(5501), TX(5502)}; invoke(t94678, NM(618), SITE(61884), t94679, uint32_t(6)); }); })}; invoke(t94676, NM(262), SITE(61885), t94677, uint32_t(4)); }); });
(void)({ const Value t94680 = p_47548; ({ const Value t94681[] = {Value((x_47554 + k_47557)), Value((y_47555 - (k_47557 * 0.6))), Value((r_47556 - 1.4)), Value(0.8), TX(5495)}; invoke(t94680, NM(48), SITE(61886), t94681, uint32_t(5)); }); });
return undefined;
}
// back 2561
Value w6774(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value SANS3_47206 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2];  Value p_47844 = c[0]; Value S37_47845 = c[1]; Value D10_47846 = c[2]; 
Value W9_47847 = TX(5622);
(void)({ const Value t95358 = p_47844; ({ const Value t95359[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t95360 = p_47844; ({ const Value t95361[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5623), TX(5461), TX(5311)}; invoke(t95360, NM(618), SITE(62299), t95361, uint32_t(7)); }); }), TX(5624), Value(1.4)}; invoke(t95358, NM(113), SITE(62300), t95359, uint32_t(8)); }); });
for (Walk t95362(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t95362.next();) { const Value t95363 = listOf(t95362.now()); Value a2_47848 = element(t95363, 0.0); Value b_47849 = element(t95363, 1.0);
{
(void)({ const Value t95364 = p_47844; ({ const Value t95365[] = {a2_47848, b_47849, Value(4.4), TX(5625)}; invoke(t95364, NM(262), SITE(62301), t95365, uint32_t(4)); }); });
(void)({ const Value t95366 = p_47844; ({ const Value t95367[] = {Value((num(a2_47848) - 0.6)), Value((num(b_47849) - 0.8)), Value(2.6), TX(5470)}; invoke(t95366, NM(262), SITE(62302), t95367, uint32_t(4)); }); });
}
}
(void)({ const Value t95368 = p_47844; ({ const Value t95369[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t95370 = p_47844; ({ const Value t95371[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4141), TX(5626)}; invoke(t95370, NM(618), SITE(62303), t95371, uint32_t(6)); }); })}; invoke(t95368, NM(262), SITE(62304), t95369, uint32_t(4)); }); });
(void)({ const Value t95372 = p_47844; ({ const Value t95373[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5253)}; invoke(t95372, NM(262), SITE(62305), t95373, uint32_t(4)); }); });
(void)({ const Value t95374 = p_47844; ({ const Value t95375[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(565), TX(5627)}; invoke(t95374, NM(838), SITE(62306), t95375, uint32_t(5)); }); });
(void)({ const Value t95376 = p_47844; ({ const Value t95377[] = {S37_47845, Value(85.0), made(SHAPE(1191), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_47847, W9_47847, TX(5628)}), Value(5.0), TX(5531)})}; invoke(t95376, NM(2583), SITE(62307), t95377, uint32_t(3)); }); });
(void)({ const Value t95378 = p_47844; ({ const Value t95379[] = {S37_47845, Value(60.0), Value(16.0), W9_47847, made(SHAPE(1163), {made(SHAPE(1136), {Value(0.54), Value(0.13), Value(1.0)}), TX(5629)})}; invoke(t95378, NM(2584), SITE(62308), t95379, uint32_t(5)); }); });
(void)({ const Value t95380 = p_47844; ({ const Value t95381[] = {add(TX(5517), get(S37_47845, NM(2585), SITE(62309))), Value((-48.0)), Value(34.0), Value(7.4), TX(5630), made(SHAPE(1166), {Value(56.0)})}; invoke(t95380, NM(109), SITE(62310), t95381, uint32_t(6)); }); });
for (Walk t95382(listed({listed({Value((-49.0)), TX(3907), listed({TX(10), TX(5631), TX(4345)})}), listed({Value(47.0), TX(5230), listed({TX(4104), TX(5632), TX(5633)})})})); t95382.next();) { const Value t95383 = listOf(t95382.now()); Value y_47850 = element(t95383, 0.0); Value s2_47851 = element(t95383, 1.0); Value l_47852 = element(t95383, 2.0);
{
(void)({ const Value t95384 = p_47844; ({ const Value t95385[] = {Value(106.0), y_47850, Value(44.0), ({ const Value t95386 = p_47844; ({ const Value t95387[] = {Value(0.0), Value((num(y_47850) - 44.0)), Value(0.0), add(y_47850, Value(44.0)), TX(4141), TX(5626)}; invoke(t95386, NM(618), SITE(62311), t95387, uint32_t(6)); }); })}; invoke(t95384, NM(262), SITE(62312), t95385, uint32_t(4)); }); });
(void)({ const Value t95388 = p_47844; ({ const Value t95389[] = {Value(106.0), y_47850, Value(41.4), TX(5253)}; invoke(t95388, NM(262), SITE(62313), t95389, uint32_t(4)); }); });
(void)({ const Value t95390 = p_47844; ({ const Value t95391[] = {Value(106.0), y_47850, Value(40.0), TX(565), TX(5627)}; invoke(t95390, NM(838), SITE(62314), t95391, uint32_t(5)); }); });
{ double k_47853 = 0.0;
for (; (k_47853 <= 8.0); (k_47853 = (k_47853 + 1.0))) {
{
Value w_47854 = ({ const Value t95393[] = {Value(((-120.0) + (30.0 * k_47853)))}; call(clk2_47192, undefined, t95393, uint32_t(1)); }); double c2_47855 = std::cos(num(w_47854)); double q2_47856 = std::sin(num(w_47854)); bool b_47857 = (Jmod(k_47853, 4.0) == 0.0);
(void)({ const Value t95394 = p_47844; ({ const Value t95395[] = {W9_47847, Value((b_47857 ? 2.2 : 1.1)), Value((106.0 + (c2_47855 * 37.0))), add(y_47850, Value((q2_47856 * 37.0))), Value((106.0 + (c2_47855 * (b_47857 ? 30.0 : 33.0)))), add(y_47850, Value((q2_47856 * (b_47857 ? 30.0 : 33.0))))}; invoke(t95394, NM(49), SITE(62315), t95395, uint32_t(6)); }); });
if (b_47857) {
(void)({ const Value t95396 = p_47844; ({ const Value t95397[] = {Value(toStr(Value(Jround(num(element(l_47852, (k_47853 / 4.0))))))), Value((106.0 + (c2_47855 * 20.0))), ({ Value t95398 = add(y_47850, Value((q2_47856 * 20.0))); add(t95398, Value(((k_47853 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_47847, ({ Obj* t95399 = object(2); copyInto(t95399, SANS3_47206); t95399->put(NM(2433), Value(17.0)); Value{t95399}; })}; invoke(t95396, NM(2582), SITE(62316), t95397, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95400 = p_47844; ({ const Value t95401[] = {s2_47851, Value(106.0), add(y_47850, Value(25.0)), Value(6.4), TX(5630), made(SHAPE(1176), {Value(5.0), Value(30.0)})}; invoke(t95400, NM(109), SITE(62317), t95401, uint32_t(6)); }); });
}
}
(void)({ const Value t95402 = p_47844; ({ const Value t95403[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5634), TX(5635), Value(0.7)}; invoke(t95402, NM(299), SITE(62318), t95403, uint32_t(8)); }); });
if (!truthy(get(p_47844, NM(2181), SITE(62319)))) {
(void)({ const Value t95404 = p_47844; ({ const Value t95405[] = {TX(5635), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t95404, NM(49), SITE(62320), t95405, uint32_t(6)); }); });
}
if (!truthy(get(p_47844, NM(2181), SITE(62321)))) {
(void)({ const Value t95406 = p_47844; ({ const Value t95407[] = {get(U2_47203, NM(146), SITE(62322)), Value((-23.0)), Value(61.0), Value(5.4), TX(5636), made(SHAPE(1176), {Value(5.0), Value(13.0)})}; invoke(t95406, NM(109), SITE(62323), t95407, uint32_t(6)); }); });
}
return undefined;
}
// live 3451
Value w6853(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47200 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_48420 = c[0]; Value S37_48421 = c[1]; Value D10_48422 = c[2]; Value v_48423 = c[3]; 
Value t_48424 = get(v_48423, NM(153), SITE(63094)); Value N8_48425 = TX(5216); Value hub2_48426 = TX(5544); Value x_48427 = get(p_48420, NM(7), SITE(63095));
(void)({ const Value t96754 = listed({({ const Value t96750[] = {t_48424}; call(volt2_47200, undefined, t96750, uint32_t(1)); }), ({ const Value t96751[] = {t_48424}; call(water5_47197, undefined, t96751, uint32_t(1)); }), ({ const Value t96752[] = {t_48424}; call(oilP2_47195, undefined, t96752, uint32_t(1)); }), ({ const Value t96753[] = {t_48424, D10_48422}; call(fuel2_47198, undefined, t96753, uint32_t(2)); })}); ({ const Value t96755[] = {Value(function(w6854, "", 2, {clk2_47192, clamp54_47194, p_48420, N8_48425, self}, 2))}; invoke(t96754, NM(21), SITE(63096), t96755, uint32_t(1)); }); });
(void)({ const Value t96761 = listed({listed({TX(5293), ({ const Value t96756 = get(v_48423, NM(132), SITE(63097)); !truthy(t96756) ? t96756 : Value(!!truthy(get(t_48424, NM(2542), SITE(63098)))); })}), listed({TX(5569), ({ const Value t96757 = get(v_48423, NM(132), SITE(63099)); !truthy(t96757) ? t96757 : Value(!truthy(get(t_48424, NM(2391), SITE(63100)))); })}), listed({TX(5569), ({ const Value t96760 = ({ const Value t96758 = get(v_48423, NM(132), SITE(63101)); !truthy(t96758) ? t96758 : get(t_48424, NM(2391), SITE(63102)); }); !truthy(t96760) ? t96760 : Value(less(({ const Value t96759 = get(t_48424, NM(2541), SITE(63103)); truthy(t96759) ? t96759 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5569), Value(!!truthy(get(t_48424, NM(681), SITE(63104))))})}); ({ const Value t96762[] = {Value(function(w6855, "", 2, {p_48420}, 2))}; invoke(t96761, NM(21), SITE(63105), t96762, uint32_t(1)); }); });
(void)f6680(p_48420, get(v_48423, NM(1045), SITE(63106)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t96765 = get(v_48423, NM(38), SITE(63107)); f6680(p_48420, t96765, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t96763 = v_48423; ({ const Value t96764[] = {TX(5251), TX(5682)}; invoke(t96763, NM(269), SITE(63108), t96764, uint32_t(2)); }); }), undefined, SOFT9_47210); });
for (Walk t96766(listed({listed({Value(67.0), ({ const Value t96768[] = {Value(((-118.0) + (236.0 * num(f6685(v_48423, f6681(D10_48422, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96768, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t96769 = p_48420; ({ const Value t96770[] = {S37_48421, get(v_48423, NM(0), SITE(63109))}; invoke(t96769, NM(1425), SITE(63110), t96770, uint32_t(2)); }); })})})); t96766.next();) { const Value t96767 = listOf(t96766.now()); Value X_48439 = element(t96767, 0.0); Value w_48440 = element(t96767, 1.0);
{
(void)({ const Value t96771 = p_48420; ({ const Value t96772[] = {X_48439, Value(6.0), w_48440, TX(5273), Value(55.0), Value(4.4), N8_48425, Value(0.0)}; invoke(t96771, NM(681), SITE(63111), t96772, uint32_t(8)); }); });
(void)({ const Value t96773 = p_48420; ({ const Value t96774[] = {X_48439, Value(6.0), add(w_48440, Value(M_PI)), TX(1266), Value(17.0), Value(3.6), TX(5421), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96773, NM(681), SITE(63112), t96774, uint32_t(9)); }); });
(void)({ const Value t96775 = p_48420; ({ const Value t96776[] = {X_48439, Value(6.0), Value(10.5), hub2_48426}; invoke(t96775, NM(262), SITE(63113), t96776, uint32_t(4)); }); });
(void)({ const Value t96777 = p_48420; ({ const Value t96778[] = {X_48439, Value(6.0), Value(10.5), Value(0.8), TX(5252)}; invoke(t96777, NM(48), SITE(63114), t96778, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3474
Value w6856(const Call& c) { (void)c;     Value r_48441 = c[0]; 
return Value((std::ceil(((num(r_48441) * 1.2) / 1000.0)) * 1000.0));
}
// line 4798
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_48990 = c[0]; Value w_48991 = c[1]; Value q2_48992 = restArgs(c, 2); 
if (truthy(({ const bool t97759 = equal(Value(kindOf(c2_48990)), TX(112)); !t97759 ? Value(t97759) : ({ const Value t97758 = get(self, NM(36), SITE(63761)); truthy(t97758) ? t97758 : Value(less(get(({ const Value t97757[] = {c2_48990}; call(G.hue_141, undefined, t97757, uint32_t(1)); }), NM(204), SITE(63762)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t97760 = array(3); t97760->push(({ const Value t97761 = self; ({ const Value t97762[] = {c2_48990}; invoke(t97761, NM(160), SITE(63763), t97762, uint32_t(1)); }); })); t97760->push(w_48991); spread(t97760, q2_48992); const Value t97760r = call(superGet(HOMECLASS, NM(49), false, self), self, t97760->a, uint32_t(t97760->n)); keep(t97760); t97760r; });
}
return undefined;
}
// disc 4833
Value w6952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_49030 = c[0]; Value py2_49031 = c[1]; Value r_49032 = c[2]; Value c2_49033 = c[3]; 
if (truthy(({ const Value t97818 = c2_49033; !truthy(t97818) ? t97818 : Value(equal(get(self, NM(855), SITE(63795)), c2_49033)); }))) {
{
(void)({ const Value t97819 = self; ({ const Value t97820[] = {px3_49030, py2_49031, r_49032, TX(5501), TX(5502)}; invoke(t97819, NM(838), SITE(63796), t97820, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t97828 = ({ const Value t97824 = get(self, NM(2608), SITE(63797)); truthy(t97824) ? t97824 : ({ const Value t97823 = get(self, NM(36), SITE(63798)); !truthy(t97823) ? t97823 : ({ const Value t97821 = self; ({ const Value t97822[] = {px3_49030, py2_49031}; invoke(t97821, NM(511), SITE(63799), t97822, uint32_t(2)); }); }); }); }); truthy(t97828) ? t97828 : Value(((equal(Value(kindOf(c2_49033)), TX(112)) && less(r_49032, Value(4.0), 0)) && (less(get(({ const Value t97825[] = {c2_49033}; call(G.hue_141, undefined, t97825, uint32_t(1)); }), NM(204), SITE(63800)), Value(0.88), 1) || (less(get(({ const Value t97826[] = {c2_49033}; call(G.hue_141, undefined, t97826, uint32_t(1)); }), NM(78), SITE(63801)), Value(0.5), 1) && less(get(({ const Value t97827[] = {c2_49033}; call(G.hue_141, undefined, t97827, uint32_t(1)); }), NM(204), SITE(63802)), Value(0.3), 1))))); }))) {
(void)({ const Value t97829[] = {px3_49030, py2_49031, r_49032, (equal(Value(kindOf(c2_49033)), TX(112)) ? ({ const Value t97830 = self; ({ const Value t97831[] = {c2_49033}; invoke(t97830, NM(160), SITE(63803), t97831, uint32_t(1)); }); }) : c2_49033)}; call(superGet(HOMECLASS, NM(262), false, self), self, t97829, uint32_t(4)); });
}
return undefined;
}
// num2 4899
Value w6967(const Call& c) { (void)c;     Value p_49060 = c[0]; Value s2_49061 = c[1]; Value x_49062 = c[2]; Value y_49063 = c[3]; Value h4_49064 = c[4]; Value c2_49065 = c[5]; Value t97889 = c[6]; if (t97889.undef()) t97889 = Value(0.0); Value fit4_49066 = t97889; Value t97890 = c[7]; if (t97890.undef()) t97890 = Value(object()); Value o_49067 = t97890; 
return ({ const Value t97891 = p_49060; ({ const Value t97892[] = {Value(toStr(s2_49061)), x_49062, y_49063, h4_49064, c2_49065, ({ Obj* t97893 = object(3); t97893->put(NM(4), Value(600.0)); t97893->put(NM(2433), fit4_49066); copyInto(t97893, o_49067); Value{t97893}; })}; invoke(t97891, NM(39), SITE(63856), t97892, uint32_t(6)); }); });
}
// function 6736
Value w7133(const Call& c) { (void)c;   const Value S37_49869 = c.fn->held_()[0];  Value f3_49870 = c[0]; 
return (less(f3_49870, get(S37_49869, NM(24), SITE(65627)), 3) ? TX(6405) : TX(6406));
}
// v 7353
Value w7191(const Call& c) { (void)c;     Value t_50219 = c[0]; Value s2_50220 = c[1]; 
return Value(({ Value t101464 = ({ const Value t101458 = get(t_50219, NM(2447), SITE(66517)); truthy(t101458) ? t101458 : Value(0.0); }); (num(t101464) / num(({ const Value t101463 = ({ const Value t101462 = ({ Value t101460; t101460 = ({ const Value t101461 = get(s2_50220, NM(548), SITE(66518)); if (t101461.none()) goto L101459; get(t101461, NM(251), SITE(66519)); }); L101459: t101460; }); truthy(t101462) ? t101462 : get(s2_50220, NM(548), SITE(66520)); }); truthy(t101463) ? t101463 : Value(60.0); }))); }));
}
// function 7856
Value w7250(const Call& c) { (void)c;     Value c2_50442 = c[0]; 
return listed({get(c2_50442, NM(164), SITE(66821)), Value(({ Value t101830 = get(c2_50442, NM(7), SITE(66822)); (num(t101830) - num(get(c2_50442, NM(158), SITE(66823)))); })), ({ Value t101831 = get(c2_50442, NM(7), SITE(66824)); add(t101831, get(c2_50442, NM(158), SITE(66825))); })});
}
// chief 7885
Value w7261(const Call& c) { Globals& G = *now_; (void)c;     Value i_50475 = c[0]; Value C6_50476 = c[1]; 
Value dial_50477 = ({ const Value t101885 = ({ Value t101883; t101883 = ({ const Value t101884 = C6_50476; if (t101884.none()) goto L101882; get(t101884, NM(2132), SITE(66891)); }); L101882: t101883; }); truthy(t101885) ? t101885 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_50478 = ({ const Value t101886[] = {i_50475}; call(G.norm_217, undefined, t101886, uint32_t(1)); }); Value put7_50479 = element(G.ADDED_227, i_50475);
if (truthy(put7_50479)) {
return made(SHAPE(1252), {element(put7_50479, 0.0), element(put7_50479, 1.0), element(put7_50479, 2.0), (truthy(element(put7_50479, 3.0)) ? ({ const Value t101887 = L3_50478; ({ const Value t101888[] = {Value(function(w7262, "", 1, {put7_50479}, 2))}; invoke(t101887, NM(471), SITE(66892), t101888, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_50480 = ({ const Value t101889 = L3_50478; ({ const Value t101890[] = {Value(function(w7263, "", 1, {}, 2))}; invoke(t101889, NM(471), SITE(66893), t101890, uint32_t(1)); }); });
if ((less(on13_50480, Value(0.0), 3) && !equal(get(element(L3_50478, on13_50480), NM(2040), SITE(66894)), TX(5200)))) {
{
Value c3_50485 = element(L3_50478, on13_50480);
return made(SHAPE(1253), {(truthy(get(c3_50485, NM(719), SITE(66899))) ? ({ Value t101891 = get(get(C6_50476, NM(719), SITE(66895)), NM(7), SITE(66896)); add(t101891, get(c3_50485, NM(7), SITE(66897))); }) : get(c3_50485, NM(7), SITE(66898))), (truthy(get(c3_50485, NM(719), SITE(66904))) ? ({ Value t101892 = get(get(C6_50476, NM(719), SITE(66900)), NM(8), SITE(66901)); add(t101892, get(c3_50485, NM(8), SITE(66902))); }) : get(c3_50485, NM(8), SITE(66903))), Value((({ double t101894 = (truthy(get(c3_50485, NM(719), SITE(66906))) ? 99.0 : (num(get(c3_50485, NM(4), SITE(66905))) / 2.0)); Jmin(t101894, ({ Value t101893 = get(c3_50485, NM(203), SITE(66907)); (num(t101893) * (truthy(get(c3_50485, NM(719), SITE(66908))) ? 1.5 : (equal(i_50475, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_50485, NM(2627), SITE(66909))) ? Value((-1.0)) : on13_50480), get(c3_50485, NM(719), SITE(66910)), Value(1.0)});
}
}
Box* n3_50481 = box(({ const Value t101895 = L3_50478; ({ const Value t101896[] = {Value(function(w7264, "", 1, {}, 2))}; invoke(t101895, NM(471), SITE(66911), t101896, uint32_t(1)); }); }));
if (less(n3_50481->v, Value(0.0), 0)) {
{
Box* best2_50487 = box(Value(INFINITY));
(void)({ const Value t101897 = L3_50478; ({ const Value t101898[] = {Value(function(w7265, "", 2, {dial_50477, Value(reinterpret_cast<uint64_t>(best2_50487), 0), Value(reinterpret_cast<uint64_t>(n3_50481), 0)}, 2))}; invoke(t101897, NM(21), SITE(66912), t101898, uint32_t(1)); }); });
}
}
Value c2_50482 = element(L3_50478, n3_50481->v);
return (!truthy(c2_50482) ? made(SHAPE(1252), {element(dial_50477, 0.0), element(dial_50477, 1.0), element(dial_50477, 2.0), Value((-1.0))}) : made(SHAPE(1254), {(truthy(get(c2_50482, NM(2040), SITE(66914))) ? get(c2_50482, NM(7), SITE(66913)) : element(dial_50477, 0.0)), (truthy(get(c2_50482, NM(2040), SITE(66916))) ? get(c2_50482, NM(8), SITE(66915)) : element(dial_50477, 1.0)), (truthy(get(c2_50482, NM(2040), SITE(66919))) ? Value(({ Value t101900 = get(c2_50482, NM(158), SITE(66917)); Jmax(num(t101900), ({ Value t101899 = element(dial_50477, 2.0); Jmin(num(t101899), (num(get(c2_50482, NM(158), SITE(66918))) * 1.1)); })); })) : element(dial_50477, 2.0)), n3_50481->v, get(c2_50482, NM(719), SITE(66920))}));
}
// tint 8116
Value w7289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50593 = c[0]; Value b_50594 = c[1]; Value f3_50595 = c[2]; 
(void)({ const Value t102213 = get(self, NM(192), SITE(67212)); ({ const Value t102214[] = {Value(function(w7290, "", 2, {a2_50593, b_50594, f3_50595}, 2))}; invoke(t102213, NM(21), SITE(67213), t102214, uint32_t(1)); }); });
return undefined;
}
// show 8398
Value w7314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50805 = c[0]; Value what_50806 = c[1]; Value x_50807 = c[2]; Value y_50808 = c[3]; Value h4_50809 = c[4]; Value col_50810 = c[5]; 
if (({ double t102718 = (num(h4_50809) * num(get(p_50805, NM(2624), SITE(67719)))); (t102718 < (G.LEAST2_189 * 0.98)); })) {
return undefined;
}
Value s2_50811 = (equal(what_50806, TX(5173)) ? ({ const Value t102719 = self; invoke(t102719, NM(2077), SITE(67720), nullptr, uint32_t(0)); }) : ({ const Value t102720 = self; invoke(t102720, NM(2643), SITE(67721), nullptr, uint32_t(0)); })); double w_50812 = (num(h4_50809) * 0.74); Value o_50813 = made(SHAPE(1233), {Value(0.06)});
if (equal(what_50806, TX(5173))) {
{
(void)({ const Value t102721 = p_50805; ({ const Value t102722[] = {({ const Value t102723 = s2_50811; ({ const Value t102724[] = {Value(0.0), Value((-2.0))}; invoke(t102723, NM(232), SITE(67722), t102724, uint32_t(2)); }); }), Value((num(x_50807) - (w_50812 * 0.3))), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102725 = object(2); copyInto(t102725, o_50813); t102725->put(NM(301), Value(1.0)); Value{t102725}; })}; invoke(t102721, NM(2589), SITE(67723), t102722, uint32_t(7)); }); });
(void)({ const Value t102726 = p_50805; ({ const Value t102727[] = {({ const Value t102728 = s2_50811; ({ const Value t102729[] = {Value((-2.0))}; invoke(t102728, NM(232), SITE(67724), t102729, uint32_t(1)); }); }), add(x_50807, Value((w_50812 * 0.3))), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102730 = object(2); copyInto(t102730, o_50813); t102730->put(NM(301), Value((-1.0))); Value{t102730}; })}; invoke(t102726, NM(2589), SITE(67725), t102727, uint32_t(7)); }); });
for (Walk t102731(listed({Value((-1.0)), Value(1.0)})); t102731.next();) { Value m3_50817 = t102731.now();
(void)({ const Value t102732 = p_50805; ({ const Value t102733[] = {x_50807, add(y_50808, Value(((num(m3_50817) * num(h4_50809)) * 0.2))), Value((num(h4_50809) * 0.08)), col_50810}; invoke(t102732, NM(262), SITE(67726), t102733, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t102736 = listOf(({ const Value t102734 = s2_50811; ({ const Value t102735[] = {TX(2873)}; invoke(t102734, NM(20), SITE(67727), t102735, uint32_t(1)); }); })); Value a2_50814 = element(t102736, 0.0); Value b_50815 = element(t102736, 1.0); double all6_50816 = (num(({ Value t102737 = lengthOf(a2_50814, SITE(67728)); add(t102737, Value((truthy(b_50815) ? 1.0 : 0.0))); })) * w_50812);
(void)({ const Value t102738 = p_50805; ({ const Value t102739[] = {a2_50814, Value(({ Value t102740 = add(x_50807, Value((all6_50816 / 2.0))); (num(t102740) - (truthy(b_50815) ? (w_50812 * 1.15) : 0.0)); })), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102741 = object(2); copyInto(t102741, o_50813); t102741->put(NM(301), Value(1.0)); Value{t102741}; })}; invoke(t102738, NM(2589), SITE(67729), t102739, uint32_t(7)); }); });
if (truthy(b_50815)) {
{
(void)({ const Value t102742 = p_50805; ({ const Value t102743[] = {b_50815, Value((num(add(x_50807, Value((all6_50816 / 2.0)))) - (w_50812 * 0.8))), y_50808, h4_50809, col_50810, Value(0.0), ({ Obj* t102744 = object(2); copyInto(t102744, o_50813); t102744->put(NM(301), Value((-1.0))); Value{t102744}; })}; invoke(t102742, NM(2589), SITE(67730), t102743, uint32_t(7)); }); });
(void)({ const Value t102745 = p_50805; ({ const Value t102746[] = {Value((num(add(x_50807, Value((all6_50816 / 2.0)))) - (w_50812 * 0.96))), add(y_50808, Value((num(h4_50809) * 0.45))), Value((num(h4_50809) * 0.09)), col_50810}; invoke(t102745, NM(262), SITE(67731), t102746, uint32_t(4)); }); });
}
}
return undefined;
}
// keep4 8478
Value f7327(Value k_50839, Value f3_50840) { 
Value o_50841 = ({ const Value t102843 = element(global(NM(2352), SITE(67842)), k_50839); ({ const Value t102844[] = {global(NM(2352), SITE(67843))}; invoke(t102843, NM(1862), SITE(67844), t102844, uint32_t(1)); }); });
(void)({ Value t102846 = global(NM(2352), SITE(67845)); ({ const Value t102845 = Value(function(w7328, "", 0, {o_50841, f3_50840}, 2)); put(t102846, k_50839, t102845); t102845; }); });
return undefined;
}
// function 8805
Value w7379(const Call& c) { (void)c;     Value p_50966 = c[0]; 
return Value(less(element(p_50966, 1.0), Value(0.999), 0));
}
// thing2 9464
Value f7443(double X_51373, double z_51374, double W9_51375, double H6_51376, Value col_51377, bool round14_51378, Value k_51379, Value f3_51324, Value dz_51325, double sm_51340, Value PX_51326, Value PY_51327, Value world_51328, Value q2_51338, Value box10_51334, Value right_51335, Value open11_51341, Value c2_51323, Value css12_51331) { Globals& G = *now_; if (missing(k_51379)) k_51379 = Value(1.0); 
double m3_51380 = (num(f3_51324) / num(add(Value(z_51374), dz_51325))); double sx_51381 = (sm_51340 * m3_51380); double w_51382 = (W9_51375 * m3_51380); Value x_51383 = ({ const Value t104137[] = {Value(X_51373), Value(z_51374)}; call(PX_51326, undefined, t104137, uint32_t(2)); }); Value y_51384 = ({ const Value t104138[] = {({ const Value t104139 = world_51328; ({ const Value t104140[] = {Value(X_51373)}; invoke(t104139, NM(42), SITE(68901), t104140, uint32_t(1)); }); }), Value(z_51374)}; call(PY_51327, undefined, t104138, uint32_t(2)); }); double a2_51385 = (((w_51382 / (w_51382 + sx_51381)) * num(q2_51338)) * num(k_51379));
if (((({ Value t104141 = add(add(x_51383, Value(w_51382)), Value(sx_51381)); less(t104141, get(box10_51334, NM(7), SITE(68902)), 0); }) || less(Value(((num(x_51383) - w_51382) - sx_51381)), right_51335, 1)) || !truthy(({ const Value t104142[] = {Value(X_51373)}; call(open11_51341, undefined, t104142, uint32_t(1)); })))) {
return undefined;
}
double h4_51386 = (H6_51376 * m3_51380); double x02_51387 = (num(x_51383) - ((w_51382 + sx_51381) / 2.0)); Value x12_51388 = add(x_51383, Value(((w_51382 + sx_51381) / 2.0))); Value g_51389 = ({ const Value t104143 = c2_51323; ({ const Value t104144[] = {Value(x02_51387), Value(0.0), x12_51388, Value(0.0)}; invoke(t104143, NM(295), SITE(68903), t104144, uint32_t(4)); }); }); Value e_51390 = ({ const Value t104145[] = {Value((sx_51381 / (w_51382 + sx_51381))), Value(0.08), Value(0.5)}; call(G.clamp4_256, undefined, t104145, uint32_t(3)); });
(void)({ const Value t104146 = g_51389; ({ const Value t104147[] = {Value(0.0), ({ const Value t104148[] = {col_51377, Value(0.0)}; call(css12_51331, undefined, t104148, uint32_t(2)); })}; invoke(t104146, NM(45), SITE(68904), t104147, uint32_t(2)); }); });
(void)({ const Value t104149 = g_51389; ({ const Value t104150[] = {e_51390, ({ const Value t104151[] = {col_51377, Value(a2_51385)}; call(css12_51331, undefined, t104151, uint32_t(2)); })}; invoke(t104149, NM(45), SITE(68905), t104150, uint32_t(2)); }); });
(void)({ const Value t104152 = g_51389; ({ const Value t104153[] = {Value((1.0 - num(e_51390))), ({ const Value t104154[] = {col_51377, Value(a2_51385)}; call(css12_51331, undefined, t104154, uint32_t(2)); })}; invoke(t104152, NM(45), SITE(68906), t104153, uint32_t(2)); }); });
(void)({ const Value t104155 = g_51389; ({ const Value t104156[] = {Value(1.0), ({ const Value t104157[] = {col_51377, Value(0.0)}; call(css12_51331, undefined, t104157, uint32_t(2)); })}; invoke(t104155, NM(45), SITE(68907), t104156, uint32_t(2)); }); });
(void)({ const Value t104158 = g_51389; set(c2_51323, NM(27), t104158, SITE(68908)); t104158; });
if (round14_51378) {
{
(void)({ const Value t104159 = c2_51323; invoke(t104159, NM(180), SITE(68909), nullptr, uint32_t(0)); });
(void)({ const Value t104160 = c2_51323; ({ const Value t104161[] = {x_51383, y_51384, Value(((w_51382 + sx_51381) / 2.0)), Value(h4_51386), Value(0.0), Value(M_PI), Value(G.TAU4_292)}; invoke(t104160, NM(181), SITE(68910), t104161, uint32_t(7)); }); });
(void)({ const Value t104162 = c2_51323; invoke(t104162, NM(182), SITE(68911), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t104163 = c2_51323; ({ const Value t104164[] = {Value(x02_51387), Value((num(y_51384) - h4_51386)), Value((num(x12_51388) - x02_51387)), Value((h4_51386 + 4.0))}; invoke(t104163, NM(46), SITE(68912), t104164, uint32_t(4)); }); });
}
return undefined;
}
// longRoof 12400
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_52057 = c[0]; Value P15_52058 = c[1]; Value a2_52059 = c[2]; Value w_52060 = c[3]; Value eave_52061 = c[4]; Value top3_52062 = c[5]; Value hip_52063 = c[6]; Value col_52064 = c[7]; Value lines5_52065 = c[8]; 
(void)({ const Value t105112 = P15_52058; ({ const Value t105113[] = {listed({listed({Value((num(a2_52059) - 0.6)), eave_52061}), listed({add(a2_52059, hip_52063), top3_52062}), listed({Value((num(add(a2_52059, w_52060)) - num(hip_52063))), top3_52062}), listed({add(add(a2_52059, w_52060), Value(0.6)), eave_52061})}), col_52064}; invoke(t105112, NM(275), SITE(69652), t105113, uint32_t(2)); }); });
if (truthy(lines5_52065)) {
{
Value l_52066 = Value(array());
{ double e_52067 = 1.0;
for (; less(Value(e_52067), lines5_52065, 0); (e_52067 = (e_52067 + 1.0))) {
{
double u_52068 = (e_52067 / num(lines5_52065));
(void)({ const Value t105115 = l_52066; ({ const Value t105116[] = {listed({listed({Value(({ double t105117 = (num(a2_52059) - 0.6); (t105117 + (num(add(hip_52063, Value(0.6))) * u_52068)); })), ({ const Value t105118[] = {eave_52061, top3_52062, Value(u_52068)}; call(G.mix3_257, undefined, t105118, uint32_t(3)); })}), listed({Value(({ Value t105119 = add(add(a2_52059, w_52060), Value(0.6)); (num(t105119) - (num(add(hip_52063, Value(0.6))) * u_52068)); })), ({ const Value t105120[] = {eave_52061, top3_52062, Value(u_52068)}; call(G.mix3_257, undefined, t105120, uint32_t(3)); })})})}; invoke(t105115, NM(2), SITE(69653), t105116, uint32_t(1)); }); });
}
} }
(void)({ const Value t105121 = P15_52058; ({ const Value t105122[] = {l_52066, ({ const Value t105123 = K_52057; ({ const Value t105124[] = {({ const Value t105125 = K_52057; ({ const Value t105126[] = {get(get(K_52057, NM(192), SITE(69654)), NM(79), SITE(69655)), G.BLACK4_529, Value(0.4)}; invoke(t105125, NM(264), SITE(69656), t105126, uint32_t(3)); }); }), Value(0.3)}; invoke(t105123, NM(263), SITE(69657), t105124, uint32_t(2)); }); }), Value(0.6)}; invoke(t105121, NM(276), SITE(69658), t105122, uint32_t(3)); }); });
}
}
return undefined;
}
// function 12767
Value w7657(const Call& c) { Globals& G = *now_; (void)c;   const Value world_52290 = c.fn->held_()[0];  Value q2_52376 = c[0]; 
return ({ const Value t105958[] = {world_52290, element(q2_52376, 2.0)}; call(G.far2_543, undefined, t105958, uint32_t(2)); });
}
// function 13042
Value w7677(const Call& c) { (void)c;     Value __52481 = c[0]; Value e_52482 = c[1]; 
return listed({Value((14.0 + (num(e_52482) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// draw 13108
Value w7680(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52500 = c[0]; Value r_52501 = c[1]; Value s2_52502 = c[2]; 
Value q2_52503 = (less(({ const Value t106278[] = {Value(1.0)}; call(r_52501, undefined, t106278, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_550 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_52504 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t106279 = P15_52500; ({ const Value t106280[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_52503}; invoke(t106279, NM(113), SITE(70385), t106280, uint32_t(5)); }); });
(void)({ const Value t106281 = P15_52500; ({ const Value t106282[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t106283 = P15_52500; ({ const Value t106284[] = {G.TILE2_554}; invoke(t106283, NM(279), SITE(70386), t106284, uint32_t(1)); }); })}; invoke(t106281, NM(275), SITE(70387), t106282, uint32_t(2)); }); });
(void)({ const Value t106285[] = {P15_52500, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_52502, Value(0.3)}; call(G.win_557, undefined, t106285, uint32_t(9)); });
(void)({ const Value t106286 = P15_52500; ({ const Value t106287[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_52503}; invoke(t106286, NM(113), SITE(70388), t106287, uint32_t(5)); }); });
(void)({ const Value t106288 = P15_52500; ({ const Value t106289[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_52503}; invoke(t106288, NM(275), SITE(70389), t106289, uint32_t(2)); }); });
(void)({ const Value t106290 = P15_52500; ({ const Value t106291[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_563}; invoke(t106290, NM(262), SITE(70390), t106291, uint32_t(4)); }); });
(void)({ const Value t106292 = P15_52500; ({ const Value t106293[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106292, NM(113), SITE(70391), t106293, uint32_t(5)); }); });
(void)({ const Value t106294[] = {P15_52500, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_52502, Value(1.0)), Value(0.3)}; call(G.win_557, undefined, t106294, uint32_t(9)); });
for (Walk t106295(listed({Value(0.0), Value(19.0)})); t106295.next();) { Value a2_52505 = t106295.now();
{
(void)({ const Value t106296 = P15_52500; ({ const Value t106297[] = {a2_52505, Value((-2.0)), Value(7.6), Value(34.0), q2_52503}; invoke(t106296, NM(113), SITE(70392), t106297, uint32_t(5)); }); });
for (Walk t106298(listed({Value(11.0), Value(22.0), Value(31.0)})); t106298.next();) { Value b_52506 = t106298.now();
(void)({ const Value t106299 = P15_52500; ({ const Value t106300[] = {Value((num(a2_52505) - 0.3)), b_52506, Value(8.2), Value(0.8), w_52504}; invoke(t106299, NM(113), SITE(70393), t106300, uint32_t(5)); }); });
}
(void)({ const Value t106301[] = {P15_52500, add(a2_52505, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_52502, a2_52505), Value(0.2)}; call(G.win_557, undefined, t106301, uint32_t(9)); });
(void)({ const Value t106302[] = {P15_52500, add(a2_52505, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_52502, a2_52505), Value(1.0)), Value(0.2)}; call(G.win_557, undefined, t106302, uint32_t(9)); });
(void)({ const Value t106303[] = {P15_52500, add(a2_52505, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_559, undefined, t106303, uint32_t(4)); });
(void)({ const Value t106304[] = {P15_52500, a2_52505, Value(32.0), Value(7.6), G.COPPER_552}; call(G.onion_561, undefined, t106304, uint32_t(5)); });
}
}
return undefined;
}
// set2 13984
Value w7760(const Call& c) { (void)c;     Value l_52935 = c[0]; 
return ({ const Value t107398[] = {({ const Value t107399 = l_52935; ({ const Value t107400[] = {TX(231)}; invoke(t107399, NM(20), SITE(71119), t107400, uint32_t(1)); }); })}; construct(global(NM(483), SITE(71120)), t107398, uint32_t(1)); });
}
// function 14347
Value w7838(const Call& c) { (void)c;     Value __53225 = c[0]; Value e_53226 = c[1]; 
return listed({listed({Value(({ double t108225 = ((-8.6) + (num(e_53226) * 0.76)); (t108225 + (0.14 * Jmod(num(e_53226), 3.0))); })), Value((truthy(double(i32(num(e_53226)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t108226 = ((-8.55) + (num(e_53226) * 0.76)); (t108226 + (0.1 * Jmod(num(e_53226), 4.0))); })), Value((truthy(double(i32(num(e_53226)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// alpvillage 14788
Value w7870(const Call& c) { (void)c;     Value K_53358 = c[0]; Value i_53359 = c[1]; Value T5_53360 = c[2]; 
const Value t108528 = T5_53360; needObject(t108528); Value m3_53361 = get(t108528, NM(265), SITE(71793)); Value r_53362 = get(t108528, NM(158), SITE(71794)); Value g_53363 = ({ const Value t108529 = K_53358; ({ const Value t108530[] = {Value(0.55), m3_53361}; invoke(t108529, NM(34), SITE(71795), t108530, uint32_t(2)); }); }); double mm_53364 = (num(m3_53361) * num(g_53363)); double n3_53365 = (8.0 + double(i32((num(({ const Value t108531[] = {Value(1.0)}; call(r_53362, undefined, t108531, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_53367 = Value(array());
{ double j_53369 = 0.0;
for (; (j_53369 < n3_53365); (j_53369 = (j_53369 + 1.0))) {
{
double a2_53370 = ({ double t108534 = ((j_53369 - (n3_53365 / 2.0)) * 12.5); (t108534 + (num(({ const Value t108533[] = {Value(2.0), Value(j_53369)}; call(r_53362, undefined, t108533, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_53370 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t108535 = l_53367; ({ const Value t108536[] = {listed({Value(a2_53370), Value(((num(({ const Value t108537[] = {Value(3.0), Value(j_53369)}; call(r_53362, undefined, t108537, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_53369)})}; invoke(t108535, NM(2), SITE(71796), t108536, uint32_t(1)); }); });
}
} }
(void)({ const Value t108538 = l_53367; ({ const Value t108539[] = {Value(function(w7872, "", 2, {}, 2))}; invoke(t108538, NM(68), SITE(71797), t108539, uint32_t(1)); }); });
(void)({ double t108540 = (num(get(T5_53360, NM(114), SITE(71798))) - (4.0 * mm_53364)); double t108541 = (f7871(0.0, T5_53360) - (3.0 * mm_53364)); f256(K_53358, Value(t108540), Value(t108541), Value((mm_53364 * 1.12)), made(SHAPE(1306), {get(i_53359, NM(137), SITE(71799)), get(T5_53360, NM(270), SITE(71800)), get(T5_53360, NM(49), SITE(71801))})); });
for (Walk t108542(l_53367); t108542.next();) { const Value t108543 = listOf(t108542.now()); Value a2_53373 = element(t108543, 0.0); Value up6_53374 = element(t108543, 1.0); Value j_53375 = element(t108543, 2.0);
(void)({ Value t108549 = ({ Value t108544 = get(T5_53360, NM(114), SITE(71802)); add(t108544, Value((num(a2_53373) * mm_53364))); }); double t108550 = (({ Value t108545 = get(T5_53360, NM(8), SITE(71803)); (num(t108545) - (num(up6_53374) * mm_53364)); }) + 1.5); double t108551 = (mm_53364 * (0.92 + (0.16 * num(({ const Value t108546[] = {Value(5.0), j_53375}; call(r_53362, undefined, t108546, uint32_t(2)); }))))); f250(K_53358, t108549, Value(t108550), Value(t108551), made(SHAPE(1307), {Value((8.0 + (6.0 * num(({ const Value t108547[] = {Value(4.0), j_53375}; call(r_53362, undefined, t108547, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t108548[] = {Value(6.0), j_53375}; call(r_53362, undefined, t108548, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_53359, NM(137), SITE(71804))) * 7.0)), j_53375), get(T5_53360, NM(270), SITE(71805)), get(T5_53360, NM(49), SITE(71806))})); });
}
return undefined;
}
// bees 15638
Value w7944(const Call& c) { (void)c;     Value K_53815 = c[0]; Value q2_53816 = c[1]; Value T5_53817 = c[2]; 
const Value t109785 = K_53815; needObject(t109785); Value c2_53818 = get(t109785, NM(160), SITE(72715)); const Value t109786 = T5_53817; needObject(t109786); Value x_53819 = get(t109786, NM(7), SITE(72716)); Value y_53820 = get(t109786, NM(8), SITE(72717)); Value m3_53821 = get(t109786, NM(265), SITE(72718));
(void)({ const Value t109787 = T5_53817; ({ const Value t109788[] = {x_53819, y_53820, Value(2.0)}; invoke(t109787, NM(341), SITE(72719), t109788, uint32_t(3)); }); });
(void)({ const Value t109791 = ({ const Value t109789 = T5_53817; ({ const Value t109790[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t109789, NM(182), SITE(72720), t109790, uint32_t(1)); }); }); set(c2_53818, NM(27), t109791, SITE(72721)); t109791; });
(void)({ const Value t109792 = c2_53818; ({ const Value t109793[] = {Value((num(x_53819) - (2.0 * num(m3_53821)))), Value((num(y_53820) - (1.62 * num(m3_53821)))), Value((3.9 * num(m3_53821))), Value((1.3 * num(m3_53821)))}; invoke(t109792, NM(46), SITE(72722), t109793, uint32_t(4)); }); });
for (Walk t109794(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t109794.next();) { Value a2_53822 = t109794.now();
(void)({ const Value t109795 = c2_53818; ({ const Value t109796[] = {add(x_53819, Value((num(a2_53822) * num(m3_53821)))), Value((num(y_53820) - (0.4 * num(m3_53821)))), Value((0.13 * num(m3_53821))), Value((0.4 * num(m3_53821)))}; invoke(t109795, NM(46), SITE(72723), t109796, uint32_t(4)); }); });
}
{ double b_53823 = 0.0;
for (; (b_53823 < 2.0); (b_53823 = (b_53823 + 1.0))) {
{ double e_53824 = 0.0;
for (; (e_53824 < 6.0); (e_53824 = (e_53824 + 1.0))) {
{
(void)({ const Value t109807 = ({ const Value t109799 = T5_53817; ({ const Value t109800[] = {({ Value t109806 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t109806, ({ double t109805 = Jmod(num(({ double t109802 = ({ double t109801 = (e_53824 * 3.0); (t109801 + (b_53823 * 2.0)); }); add(Value(t109802), get(q2_53816, NM(141), SITE(72724))); })), 5.0); (t109805 + ((Jmod(num(({ double t109804 = ({ double t109803 = (e_53824 * 3.0); (t109803 + (b_53823 * 2.0)); }); add(Value(t109804), get(q2_53816, NM(141), SITE(72725))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t109799, NM(182), SITE(72726), t109800, uint32_t(1)); }); }); set(c2_53818, NM(27), t109807, SITE(72727)); t109807; });
(void)({ const Value t109808 = get(T5_53817, NM(269), SITE(72728)); set(c2_53818, NM(179), t109808, SITE(72729)); t109808; });
(void)({ const double t109809 = 0.7; set(c2_53818, NM(183), Value(t109809), SITE(72730)); t109809; });
(void)({ const Value t109810 = c2_53818; invoke(t109810, NM(180), SITE(72731), nullptr, uint32_t(0)); });
(void)({ const Value t109811 = c2_53818; ({ const Value t109812[] = {add(x_53819, Value((((e_53824 - 3.0) * 0.62) * num(m3_53821)))), Value((num(y_53820) - ((0.95 + (b_53823 * 0.62)) * num(m3_53821)))), Value((0.58 * num(m3_53821))), Value((0.56 * num(m3_53821)))}; invoke(t109811, NM(245), SITE(72732), t109812, uint32_t(4)); }); });
(void)({ const Value t109813 = c2_53818; invoke(t109813, NM(182), SITE(72733), nullptr, uint32_t(0)); });
(void)({ const Value t109814 = c2_53818; invoke(t109814, NM(184), SITE(72734), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109817 = ({ const Value t109815 = T5_53817; ({ const Value t109816[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t109815, NM(182), SITE(72735), t109816, uint32_t(1)); }); }); set(c2_53818, NM(27), t109817, SITE(72736)); t109817; });
(void)({ const Value t109818 = c2_53818; invoke(t109818, NM(180), SITE(72737), nullptr, uint32_t(0)); });
(void)({ const Value t109819 = c2_53818; ({ const Value t109820[] = {Value((num(x_53819) - (2.25 * num(m3_53821)))), Value((num(y_53820) - (1.56 * num(m3_53821))))}; invoke(t109819, NM(187), SITE(72738), t109820, uint32_t(2)); }); });
(void)({ const Value t109821 = c2_53818; ({ const Value t109822[] = {add(x_53819, Value((2.15 * num(m3_53821)))), Value((num(y_53820) - (1.56 * num(m3_53821))))}; invoke(t109821, NM(186), SITE(72739), t109822, uint32_t(2)); }); });
(void)({ const Value t109823 = c2_53818; ({ const Value t109824[] = {add(x_53819, Value((1.95 * num(m3_53821)))), Value((num(y_53820) - (1.86 * num(m3_53821))))}; invoke(t109823, NM(186), SITE(72740), t109824, uint32_t(2)); }); });
(void)({ const Value t109825 = c2_53818; ({ const Value t109826[] = {Value((num(x_53819) - (2.05 * num(m3_53821)))), Value((num(y_53820) - (1.86 * num(m3_53821))))}; invoke(t109825, NM(186), SITE(72741), t109826, uint32_t(2)); }); });
(void)({ const Value t109827 = c2_53818; invoke(t109827, NM(185), SITE(72742), nullptr, uint32_t(0)); });
(void)({ const Value t109828 = c2_53818; invoke(t109828, NM(182), SITE(72743), nullptr, uint32_t(0)); });
(void)({ const Value t109829 = c2_53818; invoke(t109829, NM(184), SITE(72744), nullptr, uint32_t(0)); });
(void)({ const Value t109830 = K_53815; ({ const Value t109831[] = {add(get(q2_53816, NM(78), SITE(72745)), Value(2.9)), get(q2_53816, NM(139), SITE(72746)), made(SHAPE(1313), {TX(6659), TX(6659), Value(2.0), TX(6659), TX(951), Value((-1.0))})}; invoke(t109830, NM(157), SITE(72747), t109831, uint32_t(3)); }); });
return undefined;
}
// rhine 17805
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value X_54923 = c[0]; Value z_54924 = c[1]; Value base10_54925 = c[2]; Value k_54926 = c[3]; Value sd_54927 = c[4]; Value w_54928 = c[5]; 
Value V5_54929 = get(G.LEVEL2_723, NM(2735), SITE(75002)); Value B13_54930 = ({ const Value t113350[] = {w_54928, X_54923}; call(G.far2_543, undefined, t113350, uint32_t(2)); }); Value R5_54931 = ({ const Value t113351[] = {sd_54927, add(Value(1430.0), k_54926), Value((num(X_54923) / ((num(z_54924) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113351, uint32_t(3)); }); Value q2_54932 = ({ const Value t113352[] = {sd_54927, add(Value(1440.0), k_54926), Value((num(X_54923) / ((num(z_54924) * 0.2) + 80.0)))}; call(G.noise_261, undefined, t113352, uint32_t(3)); });
if (less(z_54924, Value(62.0), 0)) {
return Value(({ double t113354 = ({ Value t113353 = add(V5_54929, Value(2.0)); Jmax(num(t113353), (num(base10_54925) - 6.5)); }); (t113354 + (0.5 * num(q2_54932))); }));
}
if (less(z_54924, Value(80.0), 0)) {
return ({ Value t113355 = add(V5_54929, Value(2.0)); add(t113355, Value((0.5 * num(q2_54932)))); });
}
if ((less(z_54924, Value(262.0), 0) && less(z_54924, B13_54930, 0))) {
return Value((num(V5_54929) - 4.0));
}
if (less(z_54924, Value(400.0), 0)) {
return ({ Value t113356 = add(V5_54929, Value(4.0)); add(t113356, Value((1.5 * num(q2_54932)))); });
}
if (less(z_54924, Value(700.0), 0)) {
return ({ Value t113357 = add(V5_54929, Value(9.0)); add(t113357, Value((2.0 * num(q2_54932)))); });
}
Value hill2_54933 = ({ const Value t113358[] = {sd_54927, Value(1462.0), Value((num(X_54923) / 1500.0))}; call(G.noise_261, undefined, t113358, uint32_t(3)); });
if (less(z_54924, Value(1200.0), 0)) {
return ({ Value t113360 = ({ Value t113359 = add(V5_54929, Value(118.0)); add(t113359, Value((46.0 * num(add(R5_54931, Value((num(hill2_54933) * 0.6))))))); }); add(t113360, Value((14.0 * num(q2_54932)))); });
}
if (less(z_54924, Value(2400.0), 0)) {
return ({ Value t113362 = ({ Value t113361 = add(V5_54929, Value(206.0)); add(t113361, Value((34.0 * num(R5_54931)))); }); add(t113362, Value((9.0 * num(q2_54932)))); });
}
return ({ Value t113364 = ({ Value t113363 = add(V5_54929, Value(300.0)); add(t113363, Value((40.0 * num(R5_54931)))); }); add(t113364, Value((9.0 * num(q2_54932)))); });
}
// function 18646
Value w8149(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55333 = c.fn->held_()[0];  Value K_55334 = c[0]; Value i_55335 = c[1]; Value T5_55336 = c[2]; 
(void)({ const Value t114203 = get(K_55334, NM(160), SITE(75573)); invoke(t114203, NM(35), SITE(75574), nullptr, uint32_t(0)); });
(void)({ const Value t114204 = G.sights3_716; const Value t114205 = element(t114204, k_55333); ({ const Value t114206[] = {K_55334, i_55335, T5_55336}; call(t114205, t114204, t114206, uint32_t(3)); }); });
(void)({ const Value t114207 = get(K_55334, NM(160), SITE(75575)); invoke(t114207, NM(40), SITE(75576), nullptr, uint32_t(0)); });
return undefined;
}
// disc 19512
Value w8216(const Call& c) { (void)c;   const Value P15_55618 = c.fn->held_()[0];  Value a2_55621 = c[0]; Value b_55622 = c[1]; Value r_55623 = c[2]; Value k_55624 = c[3]; Value s2_55625 = c[4]; 
return ({ const Value t114854 = P15_55618; ({ const Value t114855[] = {a2_55621, Value(((num(b_55622) * 0.25) + 0.5)), r_55623, k_55624, s2_55625}; invoke(t114854, NM(262), SITE(75969), t114855, uint32_t(5)); }); });
}
// countsDown 21032
Value w8279(const Call& c) { (void)c;     Value land2_55932 = c[0]; 
return Value(!truthy(({ const Value t115661 = listed({TX(35), TX(34), TX(79), TX(146)}); ({ const Value t115662[] = {get(land2_55932, NM(50), SITE(76466))}; invoke(t115661, NM(306), SITE(76467), t115662, uint32_t(1)); }); })));
}
// thirst 21077
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value id_55963 = c[0]; Value doy_55964 = c[1]; 
Value l_55965 = element(G.LEVEL3_829, id_55963);
if (!truthy(l_55965)) {
return null;
}
double i_55966 = 0.0;
while ((({ double t115721 = i_55966; (t115721 < (num(lengthOf(l_55965, SITE(76479))) - 2.0)); }) && less(doy_55964, element(element(l_55965, (i_55966 + 1.0)), 0.0), 3))) {
(i_55966 = (i_55966 + 1.0));
}
Value a2_55967 = element(l_55965, i_55966); Value b_55968 = element(l_55965, (i_55966 + 1.0)); double t_55969 = Jmin(1.0, Jmax(0.0, ({ double t115723 = (num(doy_55964) - num(element(a2_55967, 0.0))); (t115723 / ({ Value t115722 = element(b_55968, 0.0); (num(t115722) - num(element(a2_55967, 0.0))); })); })));
return listed({({ const Value t115724[] = {element(a2_55967, 1.0), element(b_55968, 1.0), Value(t_55969)}; call(G.mix3_257, undefined, t115724, uint32_t(3)); }), ({ const Value t115725[] = {element(a2_55967, 2.0), element(b_55968, 2.0), Value(t_55969)}; call(G.mix3_257, undefined, t115725, uint32_t(3)); })});
}
// honk 28792
Value w8515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56743 = c[0]; Value how_56744 = c[1]; Value why_56745 = c[2]; 
Value c2_56746 = ({ const Value t117172[] = {o_56743}; call(G.classOf_1056, undefined, t117172, uint32_t(1)); });
if (truthy(({ const Value t117173 = G.SILENT_1055; ({ const Value t117174[] = {get(o_56743, NM(164), SITE(77203))}; invoke(t117173, NM(58), SITE(77204), t117174, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_56747 = ({ const Value t117178 = ({ Value t117176; t117176 = ({ const Value t117177 = get(get(self, NM(1191), SITE(77205)), NM(1585), SITE(77206)); if (t117177.none()) goto L117175; element(t117177, c2_56746); }); L117175: t117176; }); truthy(t117178) ? t117178 : element(G.SETS_1053, c2_56746); });
Value name_56748 = element(own9_56747, ({ Value t117179 = get(o_56743, NM(50), SITE(77207)); Jmod(num(t117179), num(lengthOf(own9_56747, SITE(77208)))); }));
if (({ Value t117180 = name_56748; equal(t117180, get(self, NM(1311), SITE(77209))); })) {
(void)(name_56748 = element(own9_56747, ({ Value t117181 = add(get(o_56743, NM(50), SITE(77210)), Value(1.0)); Jmod(num(t117181), num(lengthOf(own9_56747, SITE(77211)))); })));
}
if (({ Value t117182 = name_56748; equal(t117182, get(self, NM(1311), SITE(77212))); })) {
return Value(false);
}
if (truthy(({ const Value t117186 = ({ const bool t117185 = (equal(c2_56746, TX(1615)) && equal(how_56744, Value(G.LONG2_1061))); !t117185 ? Value(t117185) : ({ const Value t117183 = own9_56747; ({ const Value t117184[] = {TX(6876)}; invoke(t117183, NM(306), SITE(77213), t117184, uint32_t(1)); }); }); }); !truthy(t117186) ? t117186 : Value(!equal(get(self, NM(1311), SITE(77214)), TX(6876))); }))) {
(void)(name_56748 = TX(6876));
}
(void)({ const Value t117187 = name_56748; set(self, NM(1311), t117187, SITE(77215)); t117187; });
(void)({ Value t117190 = get(self, NM(1888), SITE(77217)); ({ const Value t117189 = add(({ const Value t117188 = element(get(self, NM(1888), SITE(77216)), why_56745); truthy(t117188) ? t117188 : Value(0.0); }), Value(1.0)); put(t117190, why_56745, t117189); t117189; }); });
(void)({ const Value t117191 = get(self, NM(562), SITE(77218)); ({ const Value t117192[] = {made(SHAPE(1387), {TX(633), ({ Value t117193 = G.number_1051; element(t117193, name_56748); }), name_56748, how_56744, Value(({ Value t117194 = get(o_56743, NM(78), SITE(77219)); (num(t117194) - num(get(get(self, NM(562), SITE(77220)), NM(78), SITE(77221)))); })), ({ const Value t117195 = self; ({ const Value t117196[] = {o_56743}; invoke(t117195, NM(115), SITE(77222), t117196, uint32_t(1)); }); }), Value(({ Value t117197 = get(o_56743, NM(188), SITE(77223)); (num(t117197) * num(get(o_56743, NM(145), SITE(77224)))); })), why_56745}), Value(true)}; invoke(t117191, NM(2), SITE(77225), t117192, uint32_t(2)); }); });
return Value(true);
}
// pay 30136
Value w8635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_57292 = c[0]; 
double i_57293 = (truthy(ahead3_57292) ? 0.0 : 1.0);
if (less(element(get(self, NM(2820), SITE(78839)), i_57293), Value(1.0), 0)) {
return Value(false);
}
({ const Value t118686 = get(self, NM(2820), SITE(78840)); const Value t118687 = Value(i_57293); const Value t118688 = element(t118686, t118687); const double t118689 = (num(t118688) - 1.0); put(t118686, t118687, Value(t118689)); t118689; });
return Value(true);
}
// most 30602
Value w8677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57551 = c[0]; Value to2_57552 = c[1]; 
Value z0_57553 = ({ const Value t119217 = self; ({ const Value t119218[] = {o_57551}; invoke(t119217, NM(139), SITE(79339), t119218, uint32_t(1)); }); }); Value h4_57554 = ({ const Value t119219[] = {o_57551}; call(G.halfOf_1136, undefined, t119219, uint32_t(1)); });
for (Walk t119220(({ const Value t119221 = self; ({ const Value t119222[] = {o_57551, Value(1.0)}; invoke(t119221, NM(1121), SITE(79340), t119222, uint32_t(2)); }); })); t119220.next();) { Value e_57555 = t119220.now();
if (less(get(e_57555, NM(1175), SITE(79341)), Value(1.0), 0)) {
{
if ((less(to2_57552, z0_57553, 1) && ({ Value t119223 = get(e_57555, NM(126), SITE(79342)); less(t119223, Value((num(z0_57553) - 0.3)), 1); }))) {
(void)(to2_57552 = Value(Jmax(num(z0_57553), ({ Value t119225 = to2_57552; Jmin(num(t119225), ({ double t119224 = (num(get(e_57555, NM(126), SITE(79343))) - num(h4_57554)); (t119224 - G.TIGHT2_1138); })); }))));
} else {
if ((less(to2_57552, z0_57553, 0) && ({ Value t119226 = get(e_57555, NM(127), SITE(79344)); less(t119226, add(z0_57553, Value(0.3)), 0); }))) {
(void)(to2_57552 = Value(Jmin(num(z0_57553), ({ Value t119228 = to2_57552; Jmax(num(t119228), num(({ Value t119227 = add(get(e_57555, NM(127), SITE(79345)), h4_57554); add(t119227, Value(G.TIGHT2_1138)); }))); }))));
}
}
}
}
}
return to2_57552;
}
// lane 30678
Value w8691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(164), SITE(79453)), null) ? get(self, NM(204), SITE(79448)) : ({ Value t119359 = ({ const Value t119358 = ({ Value t119356; t119356 = ({ const Value t119357 = get(self, NM(726), SITE(79449)); if (t119357.none()) goto L119355; get(t119357, NM(146), SITE(79450)); }); L119355: t119356; }); !t119358.none() ? t119358 : get(self, NM(146), SITE(79451)); }); add(t119359, get(self, NM(164), SITE(79452))); }));
}
// pick 31590
Value w8762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58028 = c[0]; 
Value e_58029 = ({ const Value t120662 = self; ({ const Value t120663[] = {p_58028}; invoke(t120662, NM(2864), SITE(80850), t120663, uint32_t(1)); }); });
if (truthy(({ const bool t120664 = equal(element(e_58029, 0.0), TX(639)); !t120664 ? Value(t120664) : get(get(self, NM(562), SITE(80851)), NM(751), SITE(80852)); }))) {
(void)(e_58029 = ({ Arr* t120665 = array(2); t120665->push(element(({ const Value t120666[] = {({ const Value t120667 = get(get(get(self, NM(562), SITE(80853)), NM(751), SITE(80854)), NM(1431), SITE(80855)); ({ const Value t120668[] = {Value(function(w8763, "", 1, {self}, 2))}; invoke(t120667, NM(53), SITE(80856), t120668, uint32_t(1)); }); }), ({ const Value t120669 = self; invoke(t120669, NM(1305), SITE(80857), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t120666, uint32_t(2)); }), 0.0)); spread(t120665, ({ const Value t120670 = e_58029; ({ const Value t120671[] = {Value(1.0)}; invoke(t120670, NM(232), SITE(80858), t120671, uint32_t(1)); }); })); Value{t120665}; }));
}
return (truthy(({ const bool t120678 = equal(Value(kindOf(element(e_58029, 0.0))), TX(1839)); t120678 ? Value(t120678) : ({ const Value t120677[] = {element(e_58029, 0.0)}; call(G.isCar_1039, undefined, t120677, uint32_t(1)); }); })) ? e_58029 : ({ Arr* t120672 = array(2); t120672->push(({ const Value t120674 = ({ Value t120673 = G.STAND_1073; element(t120673, element(e_58029, 0.0)); }); truthy(t120674) ? t120674 : TX(2038); })); spread(t120672, ({ const Value t120675 = e_58029; ({ const Value t120676[] = {Value(1.0)}; invoke(t120675, NM(232), SITE(80859), t120676, uint32_t(1)); }); })); Value{t120672}; }));
}
// walls 31766
Value w8781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58130 = c[0]; Value v_58131 = c[1]; Value t120993 = c[2]; if (t120993.undef()) t120993 = ({ const Value t120994 = get(self, NM(4), SITE(81171)); ({ const Value t120995[] = {s2_58130}; invoke(t120994, NM(147), SITE(81172), t120995, uint32_t(1)); }); }); Value q2_58132 = t120993; 
Value W9_58133 = get(self, NM(111), SITE(81173)); double d_58134 = (less(v_58131, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_58135 = (70.0 + (std::fabs(num(v_58131)) * 3.5));
bool near13_58136 = false;
{ double x_58140 = (-80.0);
for (; ((x_58140 <= ahead3_58135) && !near13_58136); (void)(x_58140 = (x_58140 + 10.0))) {
(void)(near13_58136 = !!truthy(get(({ const Value t120997 = W9_58133; ({ const Value t120998[] = {add(s2_58130, Value((d_58134 * x_58140)))}; invoke(t120997, NM(54), SITE(81174), t120998, uint32_t(1)); }); }), NM(482), SITE(81175))));
} }
if (!near13_58136) {
return null;
}
Value a2_58137 = ({ const Value t120999[] = {q2_58132}; call(G.nearOf_274, undefined, t120999, uint32_t(1)); }); Value b_58138 = ({ const Value t121000[] = {q2_58132}; call(G.farOf_275, undefined, t121000, uint32_t(1)); });
for (Walk t121001(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_58131))), Value((std::fabs(num(v_58131)) * 2.2))})); t121001.next();) { Value x_58141 = t121001.now();
{
Value p_58142 = ({ const Value t121002 = get(self, NM(4), SITE(81176)); ({ const Value t121003[] = {add(s2_58130, Value((d_58134 * num(x_58141))))}; invoke(t121002, NM(147), SITE(81177), t121003, uint32_t(1)); }); });
(void)(a2_58137 = Value(({ Value t121005 = a2_58137; Jmax(num(t121005), num(({ const Value t121004[] = {p_58142}; call(G.nearOf_274, undefined, t121004, uint32_t(1)); }))); })));
(void)(b_58138 = Value(({ Value t121007 = b_58138; Jmin(num(t121007), num(({ const Value t121006[] = {p_58142}; call(G.farOf_275, undefined, t121006, uint32_t(1)); }))); })));
}
}
Value h4_58139 = add(({ const Value t121008[] = {self}; call(G.halfOf_1136, undefined, t121008, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_58137)) - num(h4_58139))) / 2.4))), Value(Jmax(0.0, num(({ const Value t121009 = get(self, NM(681), SITE(81178)); ({ const Value t121010[] = {Value((((num(b_58138) - 30.0) - num(h4_58139)) / 3.7)), q2_58132}; invoke(t121009, NM(581), SITE(81179), t121010, uint32_t(2)); }); }))))});
}
// opens 37684
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value x_59252 = c[0]; Value len2_59253 = c[1]; Value mid5_59254 = c[2]; Value things21_59255 = c[3]; 
return Value(!truthy(get(({ Value t123788 = made(SHAPE(1491), {x_59252, get(G.YARD_1348, NM(1425), SITE(83680)), Value(0.0), len2_59253, Value(0.0), Value(1.8)}); Value t123789 = get(G.YARD_1348, NM(1006), SITE(83681)); f997(t123788, t123789, mid5_59254, ({ Arr* t123785 = array(2); spread(t123785, things21_59255); t123785->push(made(SHAPE(1490), {({ const Value t123786[] = {add(({ Value t123787 = add(x_59252, Value((num(len2_59253) / 2.0))); add(t123787, Value(G.KEEP3_1350)); }), Value(2.25)), get(G.YARD_1348, NM(1425), SITE(83682)), Value(4.5), Value(1.8)}; call(G.box3_1360, undefined, t123786, uint32_t(4)); })})); Value{t123785}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1002), SITE(83683))));
}
// beside6 39339
Value w9219(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_59808 = c.fn->held_()[0]; const Value l_59814 = c.fn->held_()[1];  Value x_59829 = c[0]; 
return ({ const Value t125674 = get(self, NM(204), SITE(84911)); ({ const Value t125675[] = {Value(function(w9220, "", 1, {x_59829, len2_59808, l_59814}, 2))}; invoke(t125674, NM(56), SITE(84912), t125675, uint32_t(1)); }); });
}
// wheel2 43796
Value w9319(const Call& c) { (void)c;     Value S37_60174 = c[0]; Value a2_60175 = c[1]; Value b_60176 = c[2]; 
Value q2_60177 = made(SHAPE(555), {Value(true)});
(void)({ const double t127024 = 1.0; set(b_60176, NM(1112), Value(t127024), SITE(86115)); t127024; });
(void)({ const Value t127025 = S37_60174; ({ const Value t127026[] = {({ const Value t127027 = Value(function(w9320, "", 0, {q2_60177, a2_60175, b_60176}, 0)); call(t127027, undefined, nullptr, uint32_t(0)); })}; invoke(t127025, NM(343), SITE(86116), t127026, uint32_t(1)); }); });
return q2_60177;
}
// when 44723
Value w9366(const Call& c) { (void)c;     Value N8_60316 = c[0]; Value P15_60317 = c[1]; 
return Value(true);
}
// function 44925
static Sleeper g9392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60387 = c[0]; 
Value a2_60388 = ({ const Value t128609 = S37_60387; ({ const Value t128610[] = {TX(1008)}; invoke(t128609, NM(1064), SITE(87240), t128610, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128611 = a2_60388; ({ const Value t128612[] = {get(S37_60387, NM(7), SITE(87241)), get(S37_60387, NM(139), SITE(87242))}; invoke(t128611, NM(1062), SITE(87243), t128612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128613 = a2_60388; ({ const Value t128614[] = {TX(1031), ({ const Value t128615 = S37_60387; ({ const Value t128616[] = {Value(5.0), Value(10.0)}; invoke(t128615, NM(146), SITE(87244), t128616, uint32_t(2)); }); })}; invoke(t128613, NM(1066), SITE(87245), t128614, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128617 = a2_60388; ({ const Value t128618[] = {TX(998), Value(8.0), made(SHAPE(140), {TX(949)})}; invoke(t128617, NM(1066), SITE(87246), t128618, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128619 = a2_60388; ({ const Value t128620[] = {TX(1282), Value(2.0)}; invoke(t128619, NM(1066), SITE(87247), t128620, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128621 = a2_60388; invoke(t128621, NM(581), SITE(87248), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44933
static Sleeper g9394(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60390 = c[0]; 
Value a2_60391 = ({ const Value t128622 = S37_60390; ({ const Value t128623[] = {TX(1276), TX(13)}; invoke(t128622, NM(1064), SITE(87250), t128623, uint32_t(2)); }); }); Value b_60392 = ({ const Value t128624 = S37_60390; ({ const Value t128625[] = {({ const Value t128626 = S37_60390; ({ const Value t128627[] = {TX(1045), TX(996), TX(1042)}; invoke(t128626, NM(1063), SITE(87251), t128627, uint32_t(3)); }); }), TX(9)}; invoke(t128624, NM(1064), SITE(87252), t128625, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128628 = S37_60390; ({ const Value t128629[] = {({ const Value t128630 = a2_60391; ({ const Value t128631[] = {Value((num(get(S37_60390, NM(7), SITE(87253))) - 2.0)), get(S37_60390, NM(139), SITE(87254))}; invoke(t128630, NM(1062), SITE(87255), t128631, uint32_t(2)); }); }), ({ const Value t128632 = b_60392; ({ const Value t128633[] = {add(get(S37_60390, NM(7), SITE(87256)), Value(2.0)), get(S37_60390, NM(139), SITE(87257))}; invoke(t128632, NM(1062), SITE(87258), t128633, uint32_t(2)); }); })}; invoke(t128628, NM(300), SITE(87259), t128629, uint32_t(2)); }); })});
{ double i_60393 = 0.0;
for (; (i_60393 < 5.0); (i_60393 = (i_60393 + 1.0))) {
{
const Value t128635 = listOf((truthy(double(i32(i_60393) & i32(1.0))) ? listed({b_60392, a2_60391}) : listed({a2_60391, b_60392}))); Value p_60394 = element(t128635, 0.0); Value q2_60395 = element(t128635, 1.0);
(void)(co_await Each{({ const Value t128636 = p_60394; ({ const Value t128637[] = {TX(1111), Value(1.0), made(SHAPE(231), {Value((equal(p_60394, a2_60391) ? 1.0 : (-1.0)))})}; invoke(t128636, NM(1066), SITE(87260), t128637, uint32_t(3)); }); })});
Value s2_60396 = ({ const Value t128638 = S37_60390; ({ const Value t128639[] = {TX(1277), get(p_60394, NM(7), SITE(87261)), get(S37_60390, NM(139), SITE(87262)), made(SHAPE(318), {Value(true)})}; invoke(t128638, NM(684), SITE(87263), t128639, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128640 = p_60394; ({ const Value t128641[] = {TX(1267), Value(1.0)}; invoke(t128640, NM(1066), SITE(87264), t128641, uint32_t(2)); }); })});
(void)({ const bool t128642 = false; set(s2_60396, NM(1093), Value(t128642), SITE(87265)); t128642; });
double t_60397 = 0.0;
while ((t_60397 < 1.0)) {
{
(void)(t_60397 = ({ double t128643 = t_60397; (t128643 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t128647 = ({ Value t128646 = get(p_60394, NM(7), SITE(87266)); add(t128646, Value(({ double t128645 = ({ Value t128644 = get(q2_60395, NM(7), SITE(87267)); (num(t128644) - num(get(p_60394, NM(7), SITE(87268)))); }); (t128645 * t_60397); }))); }); set(s2_60396, NM(7), t128647, SITE(87269)); t128647; });
(void)({ const double t128650 = ({ double t128649 = (1.2 + ({ double t128648 = (1.4 * t_60397); (t128648 * (1.0 - t_60397)); })); (t128649 - (0.3 * t_60397)); }); set(s2_60396, NM(664), Value(t128650), SITE(87270)); t128650; });
}
}
(void)({ const bool t128651 = true; set(s2_60396, NM(1070), Value(t128651), SITE(87271)); t128651; });
if (truthy(({ const Value t128652 = S37_60390; ({ const Value t128653[] = {Value(0.6)}; invoke(t128652, NM(254), SITE(87272), t128653, uint32_t(1)); }); }))) {
{
(void)({ const Value t128654 = S37_60390; ({ const Value t128655[] = {TX(1290), Value((-18.0)), p_60394}; invoke(t128654, NM(1048), SITE(87273), t128655, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128656 = q2_60395; ({ const Value t128657[] = {(truthy(({ const Value t128658 = S37_60390; ({ const Value t128659[] = {Value(0.3)}; invoke(t128658, NM(254), SITE(87274), t128659, uint32_t(1)); }); })) ? TX(1337) : TX(1010)), Value(1.8)}; invoke(t128656, NM(1066), SITE(87275), t128657, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t128660 = S37_60390; ({ const Value t128661[] = {({ const Value t128662 = a2_60391; ({ const Value t128663[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t128662, NM(581), SITE(87276), t128663, uint32_t(2)); }); }), ({ const Value t128664 = b_60392; ({ const Value t128665[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128664, NM(581), SITE(87277), t128665, uint32_t(2)); }); })}; invoke(t128660, NM(300), SITE(87278), t128661, uint32_t(2)); }); })});
co_return undefined;
}
Value w9394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 46309
static Sleeper g9481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_60670 = c.fn->held_()[0]; const Value g_60669 = c.fn->held_()[1]; Value a2_60677 = c[0]; Value t129751 = c[1]; if (t129751.undef()) t129751 = Value(0.0); Value seat3_60678 = t129751; 
(void)(co_await Each{({ const Value t129752 = a2_60677; ({ const Value t129753[] = {Value(({ Value t129754 = add(get(self, NM(7), SITE(88140)), Value(0.3)); (num(t129754) - (num(seat3_60678) * 0.9)); })), ({ Value t129755 = get(self, NM(115), SITE(88141)); add(t129755, Value((num(seat3_60678) * 0.05))); })}; invoke(t129752, NM(1062), SITE(88142), t129753, uint32_t(2)); }); })});
(void)({ const Value t129756 = L3_60670; ({ const Value t129757[] = {(truthy(({ const Value t129758 = L3_60670; ({ const Value t129759[] = {Value(0.5)}; invoke(t129758, NM(254), SITE(88143), t129759, uint32_t(1)); }); })) ? TX(1397) : TX(1496)), Value((-14.0)), self}; invoke(t129756, NM(1048), SITE(88144), t129757, uint32_t(3)); }); });
(void)({ const bool t129760 = true; set(a2_60677, NM(1070), Value(t129760), SITE(88145)); t129760; });
if (!truthy(seat3_60678)) {
(void)({ const bool t129761 = true; set(g_60669, NM(1101), Value(t129761), SITE(88146)); t129761; });
}
co_return undefined;
}
Value w9481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 46625
Value w9522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_60804 = ({ const Value t130260 = self; ({ const Value t130261[] = {Value(0.0), G.CALM_1547}; invoke(t130260, NM(1063), SITE(88658), t130261, uint32_t(2)); }); });
if (!truthy(p_60804)) {
return undefined;
}
Value S37_60805 = ({ const Value t130262 = self; ({ const Value t130263[] = {p_60804, get(p_60804, NM(975), SITE(88659))}; invoke(t130262, NM(1037), SITE(88660), t130263, uint32_t(2)); }); }); double T5_60806 = (6.0 + (40.0 * num(({ const Value t130264 = self; invoke(t130264, NM(1305), SITE(88661), nullptr, uint32_t(0)); }))));
{ try {
{ double t_60807 = 0.0;
for (; truthy(({ const bool t130269 = (t_60807 < T5_60806); !t130269 ? Value(t130269) : ({ const Value t130267 = get(self, NM(2930), SITE(88662)); ({ const Value t130268[] = {S37_60805}; invoke(t130267, NM(306), SITE(88663), t130268, uint32_t(1)); }); }); })); (void)(t_60807 = (t_60807 + 0.1))) {
{
(void)({ const Value t130270 = self; const Value t130272 = get(t130270, NM(153), SITE(88664)); const Value t130273 = add(t130272, Value(0.1)); set(t130270, NM(153), t130273, SITE(88665)); t130273; });
if (!truthy(({ const Value t130274 = S37_60805; ({ const Value t130275[] = {Value(0.1)}; invoke(t130274, NM(424), SITE(88666), t130275, uint32_t(1)); }); }))) {
(void)({ const Value t130276 = self; ({ const Value t130277[] = {S37_60805}; invoke(t130276, NM(76), SITE(88667), t130277, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t130265) { (void)t130265; Value e_60808 = t130265.v;
(void)({ const Value t130278 = self; ({ const Value t130279[] = {S37_60805}; invoke(t130278, NM(76), SITE(88668), t130279, uint32_t(1)); }); });
if (truthy(get(self, NM(2932), SITE(88669)))) {
throw Thrown{({ const Value t130280 = global(NM(51), SITE(88670)); ({ const Value t130281[] = {e_60808, made(SHAPE(1538), {get(p_60804, NM(50), SITE(88671))})}; invoke(t130280, NM(454), SITE(88672), t130281, uint32_t(2)); }); })};
}
} }
(void)({ const double t130282 = 0.0; set(get(self, NM(581), SITE(88673)), NM(55), Value(t130282), SITE(88674)); t130282; });
return undefined;
}
// inside 46796
Value w9561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60945 = c[0]; Value z_60946 = c[1]; 
Value P15_60947 = get(get(self, NM(1071), SITE(88994)), NM(78), SITE(88995));
return ({ const Value t130592 = ({ const Value t130590 = get(get(self, NM(1439), SITE(88996)), NM(204), SITE(88997)); ({ const Value t130591[] = {Value(function(w9562, "", 1, {x_60945, P15_60947, z_60946}, 2))}; invoke(t130590, NM(381), SITE(88998), t130591, uint32_t(1)); }); }); truthy(t130592) ? t130592 : null; });
}
// dart 47060
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value K_61140 = c[0]; Value a2_61141 = c[1]; Value x_61142 = c[2]; Value y_61143 = c[3]; Value m3_61144 = c[4]; Value t_61145 = c[5]; Value line9_61146 = c[6]; 
Value P15_61147 = ({ const Value t130985[] = {K_61140, a2_61141, x_61142, y_61143, m3_61144, line9_61146}; call(G.pen2_1554, undefined, t130985, uint32_t(6)); });
(void)({ const Value t130986 = P15_61147; ({ const Value t130987[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t130988[] = {TX(7036)}; call(t_61145, undefined, t130988, uint32_t(1)); })}; invoke(t130986, NM(307), SITE(89247), t130987, uint32_t(2)); }); });
(void)({ const Value t130989 = P15_61147; ({ const Value t130990[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t130991[] = {TX(7037)}; call(t_61145, undefined, t130991, uint32_t(1)); }), Value(0.01)}; invoke(t130989, NM(49), SITE(89248), t130990, uint32_t(3)); }); });
return undefined;
}
// free 50910
Value w9995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63136 = c[0]; 
(void)({ const Value t134557 = self; const Value t134559 = get(t134557, NM(1482), SITE(91113)); const double t134560 = (num(t134559) - (truthy(get(q2_63136, NM(126), SITE(91117))) ? ({ double t134562 = ({ Value t134561 = get(q2_63136, NM(783), SITE(91114)); (num(t134561) * num(get(q2_63136, NM(1190), SITE(91115)))); }); (t134562 * (truthy(get(q2_63136, NM(127), SITE(91116))) ? 2.0 : 1.0)); }) : 0.0)); set(t134557, NM(1482), Value(t134560), SITE(91118)); t134560; });
(void)({ const Value t134564 = ({ const Value t134563 = null; set(q2_63136, NM(127), t134563, SITE(91119)); t134563; }); set(q2_63136, NM(126), t134564, SITE(91120)); t134564; });
if (equal(({ Value t134566; t134566 = ({ const Value t134567 = get(self, NM(1995), SITE(91121)); if (t134567.none()) goto L134565; get(t134567, NM(726), SITE(91122)); }); L134565: t134566; }), q2_63136)) {
(void)({ const Value t134568 = null; set(self, NM(1995), t134568, SITE(91123)); t134568; });
}
if (equal(({ Value t134570; t134570 = ({ const Value t134571 = get(self, NM(2949), SITE(91124)); if (t134571.none()) goto L134569; get(t134571, NM(726), SITE(91125)); }); L134569: t134570; }), q2_63136)) {
(void)({ const Value t134572 = null; set(self, NM(2949), t134572, SITE(91126)); t134572; });
}
if (equal(get(self, NM(87), SITE(91127)), q2_63136)) {
(void)({ const Value t134573 = null; set(self, NM(87), t134573, SITE(91128)); t134573; });
}
if (equal(get(self, NM(2950), SITE(91129)), q2_63136)) {
{
(void)({ const Value t134574 = null; set(self, NM(2950), t134574, SITE(91130)); t134574; });
(void)({ const double t134575 = 0.0; set(self, NM(2384), Value(t134575), SITE(91131)); t134575; });
}
}
if (truthy(get(q2_63136, NM(831), SITE(91132)))) {
{
(void)({ Value t134576 = get(q2_63136, NM(831), SITE(91133)); f1805(t134576, get(q2_63136, NM(266), SITE(91134))); });
(void)({ const Value t134578 = ({ const Value t134577 = null; set(q2_63136, NM(266), t134577, SITE(91135)); t134577; }); set(q2_63136, NM(831), t134578, SITE(91136)); t134578; });
}
}
if (truthy(get(q2_63136, NM(1241), SITE(91137)))) {
{
(void)({ Value t134579 = get(get(q2_63136, NM(1241), SITE(91138)), NM(831), SITE(91139)); f1805(t134579, get(get(q2_63136, NM(1241), SITE(91140)), NM(266), SITE(91141))); });
(void)({ const Value t134580 = null; set(q2_63136, NM(1241), t134580, SITE(91142)); t134580; });
}
}
if (truthy(get(q2_63136, NM(1240), SITE(91143)))) {
{
(void)({ const Value t134581 = self; ({ const Value t134582[] = {get(q2_63136, NM(1240), SITE(91144))}; invoke(t134581, NM(499), SITE(91145), t134582, uint32_t(1)); }); });
(void)({ const Value t134583 = null; set(q2_63136, NM(1240), t134583, SITE(91146)); t134583; });
}
}
return undefined;
}
// fits 51579
Value w10017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_63244 = c[0]; 
Value T5_63245 = ({ const Value t134955 = ({ const Value t134954 = get(self, NM(538), SITE(91575)); !t134954.none() ? t134954 : get(self, NM(2512), SITE(91576)); }); !t134955.none() ? t134955 : Value(12.0); }); double h4_63246 = Jmod((Jmod(num(get(self, NM(153), SITE(91577))), 24.0) + 24.0), 24.0); double night11_63247 = (((h4_63246 < 7.5) || (h4_63246 > 21.0)) ? 1.0 : 0.0); Value arid_63248 = ({ const Value t134956 = get(self, NM(509), SITE(91578)); truthy(t134956) ? t134956 : Value(0.0); }); double sea_63249 = (((equal(get(get(self, NM(79), SITE(91579)), NM(50), SITE(91580)), TX(34)) || equal(get(get(self, NM(79), SITE(91581)), NM(50), SITE(91582)), TX(146))) || equal(get(get(self, NM(79), SITE(91583)), NM(50), SITE(91584)), TX(79))) ? 1.0 : 0.0);
if (equal(k_63244, TX(7087))) {
return Value((truthy(arid_63248) ? 0.0 : ({ double t134957 = (((h4_63246 > 1.0) && (h4_63246 < 8.0)) ? 1.0 : ((((h4_63246 > 22.0) || (h4_63246 <= 1.0)) || ((h4_63246 < 10.0) && less(T5_63245, Value(8.0), 0))) ? 0.5 : 0.0)); (t134957 * (less(T5_63245, Value(22.0), 1) ? 0.1 : (less(T5_63245, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_63244, TX(7088))) {
return Value((truthy(({ const bool t134959 = less(T5_63245, Value((-1.0)), 0); !t134959 ? Value(t134959) : ({ const double t134958 = night11_63247; truthy(t134958) ? Value(t134958) : Value((h4_63246 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_63244, TX(3296))) {
return Value((((less(T5_63245, Value(24.0), 1) && (h4_63246 > 10.0)) && (h4_63246 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_63244, TX(7089))) {
return Value((less(T5_63245, Value(14.0), 1) ? (((h4_63246 > 13.0) && (h4_63246 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_63244, TX(7090))) {
return Value((less(T5_63245, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_63244, TX(7091))) {
return Value(((less(T5_63245, Value(16.0), 1) && !truthy(sea_63249)) ? 1.0 : (less(T5_63245, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_63244, TX(7092))) {
return Value((truthy(({ const double t134960 = sea_63249; !truthy(t134960) ? Value(t134960) : Value(less(T5_63245, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_63244, TX(7093))) {
return Value((less(T5_63245, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_63244, TX(7094))) {
return arid_63248;
}
if ((((equal(k_63244, TX(7095)) || equal(k_63244, TX(7096))) || equal(k_63244, TX(7097))) || equal(k_63244, TX(3293)))) {
return Value((truthy(arid_63248) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 53054
Value w10133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63826 = c.fn->held_()[0]; const Value z_63833 = c.fn->held_()[1]; const Value here3_63828 = c.fn->held_()[2]; const double X_63832 = num(c.fn->held_()[3]); const Value S37_63830 = c.fn->held_()[4]; Box* i_63831 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_63834 = ({ Value t137125 = get(K_63826, NM(202), SITE(93362)); (num(t137125) / num(add(z_63833, get(K_63826, NM(314), SITE(93363))))); }); const Value t137126 = K_63826; needObject(t137126); Value c2_63835 = get(t137126, NM(160), SITE(93364));
(void)({ const Value t137127 = c2_63835; invoke(t137127, NM(35), SITE(93365), nullptr, uint32_t(0)); });
(void)({ const Value t137129 = ({ const Value t137128[] = {get(here3_63828, NM(2974), SITE(93366)), Value(1.4), Value(2.4)}; call(G.ease_259, undefined, t137128, uint32_t(3)); }); set(c2_63835, NM(30), t137129, SITE(93367)); t137129; });
(void)({ const Value t137130 = c2_63835; ({ const Value t137131[] = {({ const Value t137132 = K_63826; ({ const Value t137133[] = {Value(X_63832), z_63833}; invoke(t137132, NM(323), SITE(93368), t137133, uint32_t(2)); }); }), ({ const Value t137134 = K_63826; ({ const Value t137135[] = {({ const Value t137136 = get(self, NM(4), SITE(93369)); ({ const Value t137137[] = {Value(X_63832)}; invoke(t137136, NM(42), SITE(93370), t137137, uint32_t(1)); }); }), z_63833}; invoke(t137134, NM(324), SITE(93371), t137135, uint32_t(2)); }); })}; invoke(t137130, NM(201), SITE(93372), t137131, uint32_t(2)); }); });
(void)({ const Value t137138 = c2_63835; ({ const Value t137139[] = {Value(m3_63834), Value((-m3_63834))}; invoke(t137138, NM(176), SITE(93373), t137139, uint32_t(2)); }); });
(void)({ const double t137140 = (0.9 / m3_63834); set(c2_63835, NM(183), Value(t137140), SITE(93374)); t137140; });
(void)({ const Value t137142 = ({ const Value t137141 = TX(91); set(c2_63835, NM(178), t137141, SITE(93375)); t137141; }); set(c2_63835, NM(177), t137142, SITE(93376)); t137142; });
(void)({ const Value t137143 = get(K_63826, NM(269), SITE(93377)); set(c2_63835, NM(179), t137143, SITE(93378)); t137143; });
(void)({ const Value t137144 = self; ({ const Value t137145[] = {c2_63835, Value(function(w10134, "", 2, {K_63826, z_63833, self}, 2)), ({ const Value t137146[] = {S37_63830, Value(1342.0), i_63831->v}; call(G.hash_260, undefined, t137146, uint32_t(3)); }), Value(1.0)}; invoke(t137144, NM(2280), SITE(93379), t137145, uint32_t(4)); }); });
(void)({ const Value t137147 = c2_63835; invoke(t137147, NM(40), SITE(93380), nullptr, uint32_t(0)); });
return undefined;
}
// band2 56047
Value w10408(const Call& c) { (void)c;     Value K_65567 = c[0]; Value R5_65568 = c[1]; Value za_65569 = c[2]; Value zb_65570 = c[3]; Value a2_65571 = c[4]; Value b_65572 = c[5]; 
const Value t140659 = K_65567; needObject(t140659); Value c2_65573 = get(t140659, NM(160), SITE(95966)); Value PX_65574 = get(t140659, NM(323), SITE(95967)); Value PY_65575 = get(t140659, NM(324), SITE(95968)); Value world_65576 = get(t140659, NM(150), SITE(95969)); Value XS_65577 = ({ const Value t140660 = K_65567; ({ const Value t140661[] = {a2_65571, b_65572, get(R5_65568, NM(1336), SITE(95970))}; invoke(t140660, NM(394), SITE(95971), t140661, uint32_t(3)); }); }); double n3_65578 = (num(lengthOf(XS_65577, SITE(95972))) - 1.0);
(void)({ const Value t140662 = c2_65573; invoke(t140662, NM(180), SITE(95973), nullptr, uint32_t(0)); });
{ double k_65582 = 0.0;
for (; (k_65582 <= n3_65578); (k_65582 = (k_65582 + 1.0))) {
{
Value X_65583 = element(XS_65577, k_65582); Value z_65584 = f10409(za_65569, X_65583);
(void)({ const Value t140664 = c2_65573; ({ const Value t140665[] = {({ const Value t140666[] = {X_65583, z_65584}; call(PX_65574, undefined, t140666, uint32_t(2)); }), ({ const Value t140667[] = {({ const Value t140668 = world_65576; ({ const Value t140669[] = {X_65583}; invoke(t140668, NM(42), SITE(95974), t140669, uint32_t(1)); }); }), z_65584}; call(PY_65575, undefined, t140667, uint32_t(2)); })}; invoke(t140664, NM(186), SITE(95975), t140665, uint32_t(2)); }); });
}
} }
{ double k_65585 = n3_65578;
for (; (k_65585 >= 0.0); (k_65585 = (k_65585 - 1.0))) {
{
Value X_65586 = element(XS_65577, k_65585); Value z_65587 = f10409(zb_65570, X_65586);
(void)({ const Value t140671 = c2_65573; ({ const Value t140672[] = {({ const Value t140673[] = {X_65586, z_65587}; call(PX_65574, undefined, t140673, uint32_t(2)); }), ({ const Value t140674[] = {({ const Value t140675 = world_65576; ({ const Value t140676[] = {X_65586}; invoke(t140675, NM(42), SITE(95976), t140676, uint32_t(1)); }); }), z_65587}; call(PY_65575, undefined, t140674, uint32_t(2)); })}; invoke(t140671, NM(186), SITE(95977), t140672, uint32_t(2)); }); });
}
} }
(void)({ const Value t140677 = c2_65573; invoke(t140677, NM(185), SITE(95978), nullptr, uint32_t(0)); });
return undefined;
}
// mixc_ 56062
Value w10412(const Call& c) { (void)c;     Value K_65593 = c[0]; Value q2_65594 = c[1]; Value t_65595 = c[2]; 
return ({ const Value t140680 = K_65593; ({ const Value t140681[] = {({ const Value t140682 = K_65593; ({ const Value t140683[] = {({ const Value t140684 = get(K_65593, NM(192), SITE(95981)); ({ const Value t140685[] = {q2_65594}; invoke(t140684, NM(297), SITE(95982), t140685, uint32_t(1)); }); }), Value(0.3)}; invoke(t140682, NM(310), SITE(95983), t140683, uint32_t(2)); }); }), get(get(K_65593, NM(192), SITE(95984)), NM(49), SITE(95985)), t_65595}; invoke(t140680, NM(264), SITE(95986), t140681, uint32_t(3)); }); });
}
// swing 57289
Value w10454(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_65767 = c[0]; Value view10_65768 = c[1]; 
return ({ Obj* t140998 = object(4); copyInto(t140998, sky2_65767); t140998->put(NM(292), ({ Obj* t140999 = object(3); copyInto(t140999, get(sky2_65767, NM(292), SITE(96087))); t140999->put(NM(1660), get(get(sky2_65767, NM(292), SITE(96088)), NM(353), SITE(96089))); t140999->put(NM(353), add(view10_65768, ({ const Value t141000[] = {Value((num(get(get(sky2_65767, NM(292), SITE(96090)), NM(353), SITE(96091))) - num(view10_65768)))}; call(G.squeeze_1946, undefined, t141000, uint32_t(1)); }))); Value{t140999}; })); t140998->put(NM(351), ({ Obj* t141001 = object(2); copyInto(t141001, get(sky2_65767, NM(351), SITE(96092))); t141001->put(NM(353), add(view10_65768, ({ const Value t141002[] = {Value((num(get(get(sky2_65767, NM(351), SITE(96093)), NM(353), SITE(96094))) - num(view10_65768)))}; call(G.squeeze_1946, undefined, t141002, uint32_t(1)); }))); Value{t141001}; })); t140998->put(NM(543), ({ Value t141004; t141004 = ({ const Value t141005 = get(sky2_65767, NM(543), SITE(96095)); if (t141005.none()) goto L141003; ({ const Value t141006[] = {Value(function(w10455, "", 1, {view10_65768}, 2))}; invoke(t141005, NM(16), SITE(96096), t141006, uint32_t(1)); }); }); L141003: t141004; })); Value{t140998}; });
}
// function 64001
Value w10646(const Call& c) { (void)c;   const Value a2_67021 = c.fn->held_()[0];  Value __67024 = c[0]; Value e_67025 = c[1]; 
return listed({listed({({ Value t144121 = add(a2_67021, Value(0.44)); add(t144121, Value((num(e_67025) * 0.62))); }), Value(0.0)}), listed({({ Value t144122 = add(a2_67021, Value(0.4)); add(t144122, Value((num(e_67025) * 0.62))); }), Value(1.66)})});
}
// warm7 65291
Value w10798(const Call& c) { (void)c;     Value e_67699 = c[0]; 
return Value(less(get(e_67699, NM(358), SITE(98877)), Value(0.25), 0));
}
// snowy4 65295
Value w10802(const Call& c) { Globals& G = *now_; (void)c;     Value e_67703 = c[0]; 
return ({ const Value t145467 = ({ const Value t145465[] = {e_67703}; call(G.cold_2141, undefined, t145465, uint32_t(1)); }); !truthy(t145467) ? t145467 : ({ const Value t145466[] = {e_67703}; call(G.day3_2142, undefined, t145466, uint32_t(1)); }); });
}
// head3 65893
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67947 = c[0]; Value x_67948 = c[1]; Value y_67949 = c[2]; Value r_67950 = c[3]; Value n3_67951 = c[4]; 
Value l_67952 = Value(array());
{ double e_67953 = 0.0;
for (; less(Value(e_67953), n3_67951, 0); (e_67953 = (e_67953 + 1.0))) {
{
double a2_67954 = ({ double t145921 = (e_67953 / num(n3_67951)); (t145921 * G.TAU35_2157); }); double k_67955 = (num(r_67950) * ({ double t145923 = (truthy(double(i32(e_67953) & i32(1.0))) ? 0.8 : 1.04); (t145923 + (0.14 * (num(({ const Value t145922[] = {s2_67947, Value(e_67953), n3_67951}; call(G.hash_260, undefined, t145922, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t145924 = l_67952; ({ const Value t145925[] = {listed({add(x_67948, Value((std::cos(a2_67954) * k_67955))), Value(Jmax(0.02, num(add(y_67949, Value(((std::sin(a2_67954) * k_67955) * 0.8))))))})}; invoke(t145924, NM(2), SITE(99128), t145925, uint32_t(1)); }); });
}
} }
return l_67952;
}
// burros 66993
Value w10940(const Call& c) { (void)c;     Value K_68420 = c[0]; Value q2_68421 = c[1]; Value T5_68422 = c[2]; 
(void)({ const Value t147553 = K_68420; ({ const Value t147554[] = {q2_68421, TX(1095), made(SHAPE(1289), {Value(double(i32((2.0 + (num(({ const Value t147555 = T5_68422; ({ const Value t147556[] = {Value(1.0)}; invoke(t147555, NM(158), SITE(100149), t147556, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_68421, NM(139), SITE(100150)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7594), TX(7595)}), listed({TX(1098), TX(7596)}), listed({TX(7597), TX(7598)}), listed({TX(7599), TX(7600)})})})}; invoke(t147553, NM(1485), SITE(100151), t147554, uint32_t(3)); }); });
return undefined;
}
// hitcher 67087
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value K_68506 = c[0]; Value q2_68507 = c[1]; Value T5_68508 = c[2]; 
Value P15_68509 = ({ const Value t147753[] = {K_68506, q2_68507, T5_68508}; call(G.straight_2202, undefined, t147753, uint32_t(3)); }); Value o_68510 = ({ const Value t147754 = K_68506; ({ const Value t147755[] = {get(q2_68507, NM(141), SITE(100296))}; invoke(t147754, NM(379), SITE(100297), t147755, uint32_t(1)); }); }); Value word4_68511 = ({ Value t147756 = listed({TX(7632), TX(7633), TX(7634), TX(7635), TX(7636)}); element(t147756, Jmod(num(get(q2_68507, NM(141), SITE(100298))), 5.0)); });
(void)({ const Value t147757 = K_68506; ({ const Value t147758[] = {get(q2_68507, NM(78), SITE(100299)), get(q2_68507, NM(139), SITE(100300)), ({ Obj* t147759 = object(5); copyInto(t147759, o_68510); t147759->put(NM(104), Value((less(({ const Value t147760 = T5_68508; ({ const Value t147761[] = {Value(2.0)}; invoke(t147760, NM(158), SITE(100301), t147761, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147759->put(NM(105), ({ Value t147762 = G.HATS2_2203; element(t147762, Jmod(num(get(q2_68507, NM(141), SITE(100302))), 4.0)); })); t147759->put(NM(144), ((std::fabs(({ Value t147763 = get(q2_68507, NM(78), SITE(100303)); (num(t147763) - num(get(K_68506, NM(78), SITE(100304)))); })) < 70.0) ? TX(1291) : TX(70))); t147759->put(NM(145), Value((-1.0))); Value{t147759}; })}; invoke(t147757, NM(157), SITE(100305), t147758, uint32_t(3)); }); });
(void)({ const Value t147764 = P15_68509; ({ const Value t147765[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t147766 = T5_68508; ({ const Value t147767[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t147766, NM(182), SITE(100306), t147767, uint32_t(1)); }); })}; invoke(t147764, NM(275), SITE(100307), t147765, uint32_t(2)); }); });
(void)({ const Value t147768 = P15_68509; ({ const Value t147769[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t147770 = T5_68508; ({ const Value t147771[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t147770, NM(182), SITE(100308), t147771, uint32_t(1)); }); })}; invoke(t147768, NM(275), SITE(100309), t147769, uint32_t(2)); }); });
(void)({ const Value t147772 = P15_68509; ({ const Value t147773[] = {word4_68511, Value(1.6), Value(0.14), Value(0.28), ({ const Value t147774 = K_68506; ({ const Value t147775[] = {G.BLACK8_2160, Value(0.85)}; invoke(t147774, NM(263), SITE(100310), t147775, uint32_t(2)); }); })}; invoke(t147772, NM(39), SITE(100311), t147773, uint32_t(5)); }); });
return undefined;
}
// verse 67126
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value K_68538 = c[0]; Value q2_68539 = c[1]; Value T5_68540 = c[2]; 
Value l_68541 = ({ Value t147845 = G.VERSE_2209; element(t147845, ({ Value t147844 = get(q2_68539, NM(141), SITE(100344)); Jmod(num(t147844), num(lengthOf(G.VERSE_2209, SITE(100345)))); })); }); double dir_68542 = 1.0;
{ double j_68543 = 0.0;
for (; (j_68543 < 5.0); (j_68543 = (j_68543 + 1.0))) {
{
Value X_68544 = ({ Value t147847 = get(q2_68539, NM(78), SITE(100346)); add(t147847, Value(((dir_68542 * j_68543) * 17.0))); }); const Value t147850 = listOf(({ const Value t147848 = T5_68540; ({ const Value t147849[] = {X_68544}; invoke(t147848, NM(54), SITE(100347), t147849, uint32_t(1)); }); })); Value x_68545 = element(t147850, 0.0); Value y_68546 = element(t147850, 1.0); Value P15_68547 = ({ const Value t147851[] = {K_68538, x_68545, y_68546, get(T5_68540, NM(265), SITE(100348)), get(T5_68540, NM(269), SITE(100349))}; call(G.pen4_2165, undefined, t147851, uint32_t(5)); }); double w_68548 = Jmax(1.5, (num(lengthOf(element(l_68541, j_68543), SITE(100350))) * 0.22));
if ((less(x_68545, Value((num(get(get(K_68538, NM(113), SITE(100351)), NM(7), SITE(100352))) - 60.0)), 0) || less(x_68545, add(get(K_68538, NM(327), SITE(100353)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t147852[] = {K_68538, P15_68547, Value(0.0), Value(1.6)}; call(G.post_2208, undefined, t147852, uint32_t(4)); });
(void)({ const Value t147853 = P15_68547; ({ const Value t147854[] = {Value(((-w_68548) / 2.0)), Value(1.4), Value(w_68548), Value(0.56), ({ const Value t147855 = T5_68540; ({ const Value t147856[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t147855, NM(182), SITE(100354), t147856, uint32_t(1)); }); })}; invoke(t147853, NM(113), SITE(100355), t147854, uint32_t(5)); }); });
(void)({ const Value t147857 = P15_68547; ({ const Value t147858[] = {element(l_68541, j_68543), Value(0.0), Value(1.57), Value(0.36), ({ const Value t147859 = K_68538; ({ const Value t147860[] = {G.WHITE10_2158, Value((0.5 + (0.45 * num(get(get(K_68538, NM(192), SITE(100356)), NM(293), SITE(100357))))))}; invoke(t147859, NM(263), SITE(100358), t147860, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t147857, NM(39), SITE(100359), t147858, uint32_t(7)); }); });
}
} }
return undefined;
}
// wagons 67238
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value K_68633 = c[0]; Value q2_68634 = c[1]; Value T5_68635 = c[2]; 
{ double j_68636 = 0.0;
for (; (j_68636 < 3.0); (j_68636 = (j_68636 + 1.0))) {
{
Value X_68637 = ({ Value t148120 = ({ Value t148119 = get(q2_68634, NM(78), SITE(100533)); add(t148119, Value((j_68636 * 9.0))); }); add(t148120, Value((3.0 * std::sin((num(get(K_68633, NM(154), SITE(100534))) * 0.01))))); }); const Value t148123 = listOf(({ const Value t148121 = T5_68635; ({ const Value t148122[] = {X_68637}; invoke(t148121, NM(54), SITE(100535), t148122, uint32_t(1)); }); })); Value x_68638 = element(t148123, 0.0); Value y_68639 = element(t148123, 1.0); Value P15_68640 = ({ const Value t148124[] = {K_68633, x_68638, y_68639, get(T5_68635, NM(265), SITE(100536)), get(T5_68635, NM(269), SITE(100537))}; call(G.pen4_2165, undefined, t148124, uint32_t(5)); });
(void)({ const Value t148125 = P15_68640; ({ const Value t148126[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t148127 = T5_68635; ({ const Value t148128[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t148127, NM(182), SITE(100538), t148128, uint32_t(1)); }); })}; invoke(t148125, NM(275), SITE(100539), t148126, uint32_t(2)); }); });
(void)({ const Value t148129 = P15_68640; ({ const Value t148130[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t148131 = T5_68635; ({ const Value t148132[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t148131, NM(182), SITE(100540), t148132, uint32_t(1)); }); })}; invoke(t148129, NM(275), SITE(100541), t148130, uint32_t(2)); }); });
(void)({ const Value t148133 = P15_68640; ({ const Value t148134[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t148135 = K_68633; ({ const Value t148136[] = {G.BLACK8_2160, Value(0.25)}; invoke(t148135, NM(263), SITE(100542), t148136, uint32_t(2)); }); }), Value(0.8)}; invoke(t148133, NM(276), SITE(100543), t148134, uint32_t(3)); }); });
for (Walk t148137(listed({Value((-1.3)), Value(1.2)})); t148137.next();) { Value a2_68641 = t148137.now();
{
(void)({ const Value t148138 = P15_68640; ({ const Value t148139[] = {a2_68641, Value(0.6), Value(0.6), null, Value(true)}; invoke(t148138, NM(262), SITE(100544), t148139, uint32_t(5)); }); });
(void)({ const Value t148140 = P15_68640; ({ const Value t148141[] = {({ const Value t148142 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t148143[] = {Value(function(w10978, "", 1, {a2_68641}, 2))}; invoke(t148142, NM(16), SITE(100545), t148143, uint32_t(1)); }); }), get(T5_68635, NM(269), SITE(100546)), Value(0.7)}; invoke(t148140, NM(276), SITE(100547), t148141, uint32_t(3)); }); });
}
}
(void)({ const Value t148144 = K_68633; ({ const Value t148145[] = {TX(1309), add(X_68637, Value(3.9)), get(q2_68634, NM(139), SITE(100548)), made(SHAPE(1684), {Value(1.0), Value((truthy(j_68636) ? 1.0 : 0.0)), TX(7590), TX(897), ({ Value t148146 = get(K_68633, NM(154), SITE(100549)); add(t148146, Value(j_68636)); })})}; invoke(t148144, NM(1087), SITE(100550), t148145, uint32_t(4)); }); });
(void)({ const Value t148147 = P15_68640; ({ const Value t148148[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t148149 = T5_68635; ({ const Value t148150[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t148149, NM(182), SITE(100551), t148150, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T5_68635, NM(265), SITE(100552))))))}; invoke(t148147, NM(276), SITE(100553), t148148, uint32_t(3)); }); });
}
} }
(void)({ const Value t148151 = K_68633; ({ const Value t148152[] = {Value((num(get(q2_68634, NM(78), SITE(100554))) - 4.0)), Value((num(get(q2_68634, NM(139), SITE(100555))) - 1.0)), ({ Obj* t148153 = object(2); copyInto(t148153, ({ const Value t148154[] = {K_68633, Value(Jmod(num(get(q2_68634, NM(141), SITE(100556))), 50.0))}; call(G.cowboy_2204, undefined, t148154, uint32_t(2)); })); t148153->put(NM(144), TX(1291)); Value{t148153}; })}; invoke(t148151, NM(157), SITE(100557), t148152, uint32_t(3)); }); });
return undefined;
}
// function 68126
Value w11049(const Call& c) { (void)c;   const Value busy3_68951 = c.fn->held_()[0];  Value q2_68962 = c[0]; Value i_68963 = c[1]; Value a2_68964 = c[2]; 
return Value((!truthy(({ const Value t148706 = busy3_68951; ({ const Value t148707[] = {Value(function(w11050, "", 1, {q2_68962}, 2))}; invoke(t148706, NM(56), SITE(100824), t148707, uint32_t(1)); }); })) && (!truthy(i_68963) || (({ Value t148708 = get(q2_68962, NM(78), SITE(100825)); (num(t148708) - num(get(element(a2_68964, (num(i_68963) - 1.0)), NM(78), SITE(100826)))); }) > 200.0))));
}
// summer2 68430
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value e_69025 = c[0]; 
return ({ const bool t148811 = (less(get(e_69025, NM(359), SITE(100926)), Value(130.0), 1) && less(get(e_69025, NM(359), SITE(100927)), Value(270.0), 0)); !t148811 ? Value(t148811) : ({ const Value t148810[] = {e_69025}; call(G.dry_2278, undefined, t148810, uint32_t(1)); }); });
}
// tint4 69862
Value f11177(Value e_69510, Value K_69491, Value water5_69499, Value d_69496) { Globals& G = *now_; 
return ({ const Value t149849 = K_69491; ({ const Value t149850[] = {water5_69499, ({ const Value t149851 = K_69491; ({ const Value t149852[] = {({ const Value t149853[] = {K_69491, add(e_69510, Value(1.0)), Value(15.0)}; call(G.hue2_2251, undefined, t149853, uint32_t(3)); }), G.WHITE2_459, Value(0.16)}; invoke(t149851, NM(264), SITE(101506), t149852, uint32_t(3)); }); }), Value((0.86 * num(d_69496)))}; invoke(t149849, NM(264), SITE(101507), t149850, uint32_t(3)); }); });
}
// oldsawmill 70286
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_69731 = c[0]; Value i_69732 = c[1]; Value T5_69733 = c[2]; 
Value P15_69734 = ({ const Value t150560[] = {K_69731, T5_69733, made(SHAPE(231), {Value((less(({ const Value t150561 = T5_69733; ({ const Value t150562[] = {Value(1.0)}; invoke(t150561, NM(158), SITE(101971), t150562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150560, uint32_t(3)); });
(void)({ const Value t150563 = P15_69734; ({ const Value t150564[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t150563, NM(275), SITE(101972), t150564, uint32_t(2)); }); });
(void)({ const Value t150565 = P15_69734; ({ const Value t150566[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t150565, NM(280), SITE(101973), t150566, uint32_t(2)); }); });
(void)({ const Value t150567 = P15_69734; ({ const Value t150568[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t150567, NM(276), SITE(101974), t150568, uint32_t(3)); }); });
(void)({ const Value t150569 = P15_69734; ({ const Value t150570[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t150569, NM(113), SITE(101975), t150570, uint32_t(5)); }); });
(void)({ const Value t150571 = P15_69734; ({ const Value t150572[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t150571, NM(275), SITE(101976), t150572, uint32_t(2)); }); });
(void)({ const Value t150573 = P15_69734; ({ const Value t150574[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t150573, NM(113), SITE(101977), t150574, uint32_t(5)); }); });
(void)({ const Value t150575 = P15_69734; ({ const Value t150576[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t150575, NM(276), SITE(101978), t150576, uint32_t(3)); }); });
{ double e_69735 = 0.0;
for (; (e_69735 < 9.0); (e_69735 = (e_69735 + 1.0))) {
(void)({ const Value t150578 = P15_69734; ({ const Value t150579[] = {Value(({ double t150580 = ((-28.0) + (Jmod(e_69735, 5.0) * 1.5)); (t150580 + ((e_69735 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_69735 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t150578, NM(262), SITE(101979), t150579, uint32_t(4)); }); });
} }
return undefined;
}
// slottour 71157
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_70319 = c[0]; Value q2_70320 = c[1]; Value T5_70321 = c[2]; 
(void)({ const Value t152075[] = {K_70319, q2_70320, Value(0.0), TX(1614), Value(5.6), TX(7657)}; call(G.lying2_2348, undefined, t152075, uint32_t(6)); });
if (!truthy(({ const Value t152076[] = {K_70319}; call(G.out5_2340, undefined, t152076, uint32_t(1)); }))) {
return undefined;
}
{ double e_70322 = 0.0;
for (; (e_70322 < 6.0); (e_70322 = (e_70322 + 1.0))) {
(void)({ const Value t152078[] = {K_70319, q2_70320, Value((4.0 + (e_70322 * 0.95))), made(SHAPE(1724), {Value((truthy(e_70322) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_70322) & i32(1.0))) ? 2.0 : 1.0)), ((e_70322 == 2.0) ? TX(950) : ((e_70322 == 4.0) ? TX(81) : ({ 0.0; undefined; }))), Value(((e_70322 == 5.0) ? 0.7 : 1.0))}), Value(e_70322)}; call(G.one4_2343, undefined, t152078, uint32_t(5)); });
} }
return undefined;
}
// orecarts 71791
Value w11385(const Call& c) { (void)c;     Value K_70700 = c[0]; Value q2_70701 = c[1]; Value T5_70702 = c[2]; 
Value P15_70703 = f139(K_70700, T5_70702, undefined);
(void)({ const Value t153004 = P15_70703; ({ const Value t153005[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t153004, NM(276), SITE(103473), t153005, uint32_t(3)); }); });
{ double e_70704 = 0.0;
for (; (e_70704 < 3.0); (e_70704 = (e_70704 + 1.0))) {
{
double a2_70705 = ((-2.8) + (e_70704 * 2.3));
(void)({ const Value t153007 = P15_70703; ({ const Value t153008[] = {listed({listed({Value((a2_70705 - 0.9)), Value(0.5)}), listed({Value((a2_70705 - 1.0)), Value(1.4)}), listed({Value((a2_70705 + 1.0)), Value(1.4)}), listed({Value((a2_70705 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t153007, NM(275), SITE(103474), t153008, uint32_t(2)); }); });
(void)({ const Value t153009 = P15_70703; ({ const Value t153010[] = {listed({listed({Value((a2_70705 - 0.9)), Value(1.4)}), listed({Value((a2_70705 - 0.3)), Value(1.8)}), listed({Value((a2_70705 + 0.5)), Value(1.7)}), listed({Value((a2_70705 + 0.9)), Value(1.4)})}), ({ Value t153011 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t153011, e_70704); })}; invoke(t153009, NM(275), SITE(103475), t153010, uint32_t(2)); }); });
for (Walk t153012(listed({Value((-0.5)), Value(0.5)})); t153012.next();) { Value b_70706 = t153012.now();
(void)({ const Value t153013 = P15_70703; ({ const Value t153014[] = {add(Value(a2_70705), b_70706), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t153013, NM(262), SITE(103476), t153014, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// oldadit 71834
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value K_70723 = c[0]; Value q2_70724 = c[1]; Value T5_70725 = c[2]; 
Value P15_70726 = f139(K_70723, T5_70725, undefined);
(void)({ const Value t153070 = P15_70726; ({ const Value t153071[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t153072 = K_70723; ({ const Value t153073[] = {({ const Value t153074 = get(K_70723, NM(192), SITE(103508)); ({ const Value t153075[] = {({ const Value t153080 = ({ Value t153077; t153077 = ({ const Value t153079 = ({ Value t153078 = get(K_70723, NM(400), SITE(103509)); element(t153078, get(get(K_70723, NM(151), SITE(103510)), NM(404), SITE(103511))); }); if (t153079.none()) goto L153076; get(t153079, NM(365), SITE(103512)); }); L153076: t153077; }); truthy(t153080) ? t153080 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t153074, NM(297), SITE(103513), t153075, uint32_t(1)); }); }), Value(0.3)}; invoke(t153072, NM(310), SITE(103514), t153073, uint32_t(2)); }); })}; invoke(t153070, NM(275), SITE(103515), t153071, uint32_t(2)); }); });
(void)({ const Value t153081 = P15_70726; ({ const Value t153082[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t153081, NM(275), SITE(103516), t153082, uint32_t(2)); }); });
(void)({ const Value t153083 = P15_70726; ({ const Value t153084[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70725, NM(265), SITE(103517))))))}; invoke(t153083, NM(276), SITE(103518), t153084, uint32_t(3)); }); });
(void)({ const Value t153085 = P15_70726; ({ const Value t153086[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T5_70725, NM(265), SITE(103519))))))}; invoke(t153085, NM(276), SITE(103520), t153086, uint32_t(3)); }); });
(void)({ const Value t153087[] = {P15_70726, TX(8009), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2349, undefined, t153087, uint32_t(6)); });
(void)({ const Value t153088 = P15_70726; ({ const Value t153089[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t153088, NM(275), SITE(103521), t153089, uint32_t(2)); }); });
if (((less(({ const Value t153090 = T5_70725; ({ const Value t153091[] = {Value(3.0)}; invoke(t153090, NM(158), SITE(103522), t153091, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_70723, NM(192), SITE(103523)), NM(378), SITE(103524)), Value(2.0), 0)) && less(get(get(K_70723, NM(192), SITE(103525)), NM(378), SITE(103526)), Value((-7.0)), 1))) {
{ double e_70727 = 0.0;
for (; (e_70727 < 5.0); (e_70727 = (e_70727 + 1.0))) {
{
double t_70728 = ({ double t153093 = (num(get(K_70723, NM(154), SITE(103527))) * 1.4); (t153093 + (e_70727 * 1.3)); }); double a2_70729 = (2.6 * std::sin(((t_70728 * 0.7) + e_70727))); double b_70730 = ((3.0 + (1.6 * std::sin(t_70728))) + (e_70727 * 0.5)); double f3_70731 = (0.2 * std::sin(({ double t153094 = (num(get(K_70723, NM(154), SITE(103528))) * 16.0); (t153094 + e_70727); })));
(void)({ const Value t153095 = P15_70726; ({ const Value t153096[] = {listed({listed({Value((a2_70729 - 0.32)), Value((b_70730 + f3_70731))}), listed({Value(a2_70729), Value(b_70730)}), listed({Value((a2_70729 + 0.32)), Value((b_70730 + f3_70731))}), listed({Value(a2_70729), Value((b_70730 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t153095, NM(275), SITE(103529), t153096, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// show4 72291
Value f11440(double k_71042, Value K_71023, Value c2_71027, Value x_71032, double r_71034, Value y_71033, Value i_71024, Value L3_71031, Value d_71030) { Globals& G = *now_; 
Value t_71043 = get(K_71023, NM(154), SITE(104026));
(void)({ const Value t153854 = f11441(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_71042), MISSING, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153854, SITE(104027)); t153854; });
(void)({ const Value t153855 = c2_71027; ({ const Value t153856[] = {Value((num(x_71032) - r_71034)), Value((num(y_71033) - r_71034)), Value((2.0 * r_71034)), Value((2.0 * r_71034))}; invoke(t153855, NM(46), SITE(104028), t153856, uint32_t(4)); }); });
if ((k_71042 == 0.0)) {
{ double e_71044 = 0.0;
for (; (e_71044 < 16.0); (e_71044 = (e_71044 + 1.0))) {
{
double lon_71045 = ({ double t153860 = ({ Value t153859 = ({ const Value t153858[] = {Value(e_71044), Value(1.0)}; call(G.hash_260, undefined, t153858, uint32_t(2)); }); (num(t153859) * G.TAU7_458); }); (t153860 + (num(t_71043) * 0.16)); }); double lat2_71046 = ((num(({ const Value t153861[] = {Value(e_71044), Value(2.0)}; call(G.hash_260, undefined, t153861, uint32_t(2)); })) - 0.5) * 2.0); double s2_71047 = std::sin(lon_71045); double z_71048 = std::cos(lon_71045);
if ((z_71048 < 0.0)) {
continue;
}
double w_71049 = (r_71034 * (0.16 + (0.24 * num(({ const Value t153862[] = {Value(e_71044), Value(3.0)}; call(G.hash_260, undefined, t153862, uint32_t(2)); })))));
(void)({ const Value t153863 = c2_71027; invoke(t153863, NM(180), SITE(104029), nullptr, uint32_t(0)); });
{ double q2_71050 = 0.0;
for (; (q2_71050 < 14.0); (q2_71050 = (q2_71050 + 1.0))) {
{
double a2_71051 = ({ double t153865 = (q2_71050 / 14.0); (t153865 * G.TAU7_458); }); double rr2_71052 = ({ double t153866 = (1.0 + (0.3 * std::sin(((a2_71051 * 3.0) + e_71044)))); (t153866 + (0.16 * std::sin(((a2_71051 * 5.0) + (e_71044 * 2.0))))); });
(void)({ const Value t153867 = c2_71027; ({ const Value t153868[] = {add(add(x_71032, Value(((r_71034 * s2_71047) * std::cos(lat2_71046)))), Value((((std::cos(a2_71051) * w_71049) * rr2_71052) * Jmax(0.1, z_71048)))), Value(((num(y_71033) - (r_71034 * std::sin(lat2_71046))) + (((std::sin(a2_71051) * w_71049) * 0.7) * rr2_71052)))}; invoke(t153867, NM(186), SITE(104030), t153868, uint32_t(2)); }); });
}
} }
(void)({ const Value t153869 = c2_71027; invoke(t153869, NM(185), SITE(104031), nullptr, uint32_t(0)); });
(void)({ const Value t153871 = f11441(((Jmod(e_71044, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t153870 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t153870, Jmod(e_71044, 3.0)); })), (0.5 + (0.5 * z_71048)), K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153871, SITE(104032)); t153871; });
(void)({ const Value t153872 = c2_71027; invoke(t153872, NM(182), SITE(104033), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71042 == 1.0)) {
{ double e_71053 = 0.0;
for (; (e_71053 < 26.0); (e_71053 = (e_71053 + 1.0))) {
{
double a2_71054 = ({ Value t153875 = ({ const Value t153874[] = {Value(e_71053), Value(5.0)}; call(G.hash_260, undefined, t153874, uint32_t(2)); }); (num(t153875) * G.TAU7_458); }); double q2_71055 = (std::sqrt(num(({ const Value t153876[] = {Value(e_71053), Value(6.0)}; call(G.hash_260, undefined, t153876, uint32_t(2)); }))) * 0.94); double w_71056 = (r_71034 * (0.04 + (0.13 * Jpow(num(({ const Value t153877[] = {Value(e_71053), Value(7.0)}; call(G.hash_260, undefined, t153877, uint32_t(2)); })), 2.0)))); double sq_71057 = std::sqrt((1.0 - ((q2_71055 * q2_71055) * 0.9)));
(void)({ const Value t153878 = c2_71027; invoke(t153878, NM(35), SITE(104034), nullptr, uint32_t(0)); });
(void)({ const Value t153879 = c2_71027; ({ const Value t153880[] = {add(x_71032, Value(((std::cos(a2_71054) * q2_71055) * r_71034))), add(y_71033, Value(((std::sin(a2_71054) * q2_71055) * r_71034)))}; invoke(t153879, NM(201), SITE(104035), t153880, uint32_t(2)); }); });
(void)({ const Value t153881 = c2_71027; ({ const Value t153882[] = {Value(a2_71054)}; invoke(t153881, NM(650), SITE(104036), t153882, uint32_t(1)); }); });
(void)({ const Value t153883 = c2_71027; invoke(t153883, NM(180), SITE(104037), nullptr, uint32_t(0)); });
(void)({ const Value t153884 = c2_71027; ({ const Value t153885[] = {Value(0.0), Value(0.0), Value((w_71056 * sq_71057)), Value(w_71056), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153884, NM(181), SITE(104038), t153885, uint32_t(7)); }); });
(void)({ const Value t153886 = f11441((truthy(Jmod(e_71053, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153886, SITE(104039)); t153886; });
(void)({ const Value t153887 = c2_71027; invoke(t153887, NM(182), SITE(104040), nullptr, uint32_t(0)); });
(void)({ const Value t153888 = c2_71027; invoke(t153888, NM(180), SITE(104041), nullptr, uint32_t(0)); });
(void)({ const Value t153889 = c2_71027; ({ const Value t153890[] = {Value(((-w_71056) * 0.12)), Value(((-w_71056) * 0.1)), Value(((w_71056 * sq_71057) * 0.8)), Value((w_71056 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153889, NM(181), SITE(104042), t153890, uint32_t(7)); }); });
(void)({ const Value t153891 = f11441(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153891, SITE(104043)); t153891; });
(void)({ const Value t153892 = c2_71027; invoke(t153892, NM(182), SITE(104044), nullptr, uint32_t(0)); });
(void)({ const Value t153893 = c2_71027; invoke(t153893, NM(40), SITE(104045), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71042 == 2.0)) {
{ double j_71058 = 3.0;
for (; (j_71058 > 0.0); (j_71058 = (j_71058 - 1.0))) {
{ double e_71059 = 0.0;
for (; (e_71059 < 9.0); (e_71059 = (e_71059 + 1.0))) {
{
double a2_71060 = ({ double t153898 = ({ double t153897 = ({ double t153896 = (e_71059 / 9.0); (t153896 * G.TAU7_458); }); (t153897 + (j_71058 * 0.35)); }); (t153898 + (num(t_71043) * 0.05)); }); double w_71061 = ({ double t153900 = (r_71034 * (0.24 + (0.17 * j_71058))); (t153900 * (1.0 + (0.05 * std::sin(({ double t153899 = (num(t_71043) * 0.7); (t153899 + j_71058); }))))); });
(void)({ const Value t153901 = c2_71027; invoke(t153901, NM(180), SITE(104046), nullptr, uint32_t(0)); });
(void)({ const Value t153902 = c2_71027; ({ const Value t153903[] = {x_71032, Value((num(y_71033) - (r_71034 * 0.1)))}; invoke(t153902, NM(187), SITE(104047), t153903, uint32_t(2)); }); });
(void)({ const Value t153904 = c2_71027; ({ const Value t153905[] = {add(x_71032, Value(((std::cos((a2_71060 - 0.42)) * w_71061) * 1.2))), Value(((num(y_71033) - (r_71034 * 0.1)) + ((std::sin((a2_71060 - 0.42)) * w_71061) * 1.2))), add(x_71032, Value(((std::cos(a2_71060) * w_71061) * 1.5))), Value(((num(y_71033) - (r_71034 * 0.1)) + ((std::sin(a2_71060) * w_71061) * 1.5)))}; invoke(t153904, NM(243), SITE(104048), t153905, uint32_t(4)); }); });
(void)({ const Value t153906 = c2_71027; ({ const Value t153907[] = {add(x_71032, Value(((std::cos((a2_71060 + 0.42)) * w_71061) * 1.2))), Value(((num(y_71033) - (r_71034 * 0.1)) + ((std::sin((a2_71060 + 0.42)) * w_71061) * 1.2))), x_71032, Value((num(y_71033) - (r_71034 * 0.1)))}; invoke(t153906, NM(243), SITE(104049), t153907, uint32_t(4)); }); });
(void)({ const Value t153909 = f11441(({ Value t153908 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t153908, (j_71058 - 1.0)); }), 0.92, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153909, SITE(104050)); t153909; });
(void)({ const Value t153910 = c2_71027; invoke(t153910, NM(182), SITE(104051), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_71042 == 3.0)) {
{ double e_71062 = 0.0;
for (; (e_71062 < 9.0); (e_71062 = (e_71062 + 1.0))) {
{
(void)({ const Value t153912 = c2_71027; invoke(t153912, NM(180), SITE(104052), nullptr, uint32_t(0)); });
double b_71063 = ({ double t153913 = (num(y_71033) - (r_71034 * 0.8)); (t153913 + ((e_71062 * r_71034) * 0.2)); });
(void)({ const Value t153914 = c2_71027; ({ const Value t153915[] = {Value((num(x_71032) - r_71034)), add(y_71033, Value(r_71034))}; invoke(t153914, NM(187), SITE(104053), t153915, uint32_t(2)); }); });
{ double q2_71064 = 0.0;
for (; (q2_71064 <= 16.0); (q2_71064 = (q2_71064 + 1.0))) {
{
double v_71065 = (((q2_71064 / 16.0) * 2.0) - 1.0);
(void)({ const Value t153917 = c2_71027; ({ const Value t153918[] = {add(x_71032, Value((v_71065 * r_71034))), Value(((b_71063 + (r_71034 * ({ double t153921 = (0.06 * std::sin(({ double t153919 = ((v_71065 * 5.0) + (num(t_71043) * 0.8)); (t153919 + (e_71062 * 1.3)); }))); (t153921 + (0.03 * std::sin(({ double t153920 = ((v_71065 * 11.0) - (num(t_71043) * 0.6)); (t153920 + e_71062); })))); }))) + (((v_71065 * v_71065) * r_71034) * 0.08)))}; invoke(t153917, NM(186), SITE(104054), t153918, uint32_t(2)); }); });
}
} }
(void)({ const Value t153922 = c2_71027; ({ const Value t153923[] = {add(x_71032, Value(r_71034)), add(y_71033, Value(r_71034))}; invoke(t153922, NM(186), SITE(104055), t153923, uint32_t(2)); }); });
(void)({ const Value t153924 = c2_71027; invoke(t153924, NM(185), SITE(104056), nullptr, uint32_t(0)); });
(void)({ const Value t153927 = f11441(({ const Value t153925 = K_71023; ({ const Value t153926[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_71062 / 9.0))}; invoke(t153925, NM(264), SITE(104057), t153926, uint32_t(3)); }); }), 0.62, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(27), t153927, SITE(104058)); t153927; });
(void)({ const Value t153928 = c2_71027; invoke(t153928, NM(182), SITE(104059), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71042 == 4.0)) {
{
(void)({ const double t153929 = Jmax(1.2, (r_71034 * 0.02)); set(c2_71027, NM(183), Value(t153929), SITE(104060)); t153929; });
{ double e_71066 = 0.0;
for (; (e_71066 < 12.0); (e_71066 = (e_71066 + 1.0))) {
{
double v_71067 = (Jmod(({ double t153931 = e_71066; (t153931 + (num(t_71043) * 0.12)); }), 12.0) / 12.0); double a2_71068 = std::cos((v_71067 * M_PI));
(void)({ const Value t153932 = c2_71027; invoke(t153932, NM(180), SITE(104061), nullptr, uint32_t(0)); });
(void)({ const Value t153933 = c2_71027; ({ const Value t153934[] = {x_71032, y_71033, Value((std::fabs(a2_71068) * r_71034)), Value(r_71034), Value(0.0), Value(((a2_71068 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_71068 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t153933, NM(181), SITE(104062), t153934, uint32_t(7)); }); });
(void)({ const Value t153936 = f11441(({ const Value t153935[] = {K_71023, Value(Jmod(e_71066, 7.0)), Value(18.0)}; call(G.hue2_2251, undefined, t153935, uint32_t(3)); }), 0.95, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(179), t153936, SITE(104063)); t153936; });
(void)({ const Value t153937 = c2_71027; invoke(t153937, NM(184), SITE(104064), nullptr, uint32_t(0)); });
}
} }
{ double e_71069 = (-4.0);
for (; (e_71069 <= 4.0); (e_71069 = (e_71069 + 1.0))) {
{
double q2_71070 = (std::sqrt((1.0 - Jpow((e_71069 / 5.0), 2.0))) * r_71034);
(void)({ const Value t153939 = c2_71027; invoke(t153939, NM(180), SITE(104065), nullptr, uint32_t(0)); });
(void)({ const Value t153940 = c2_71027; ({ const Value t153941[] = {Value((num(x_71032) - q2_71070)), Value((num(y_71033) - ((e_71069 / 5.0) * r_71034)))}; invoke(t153940, NM(187), SITE(104066), t153941, uint32_t(2)); }); });
(void)({ const Value t153942 = c2_71027; ({ const Value t153943[] = {add(x_71032, Value(q2_71070)), Value((num(y_71033) - ((e_71069 / 5.0) * r_71034)))}; invoke(t153942, NM(186), SITE(104067), t153943, uint32_t(2)); }); });
(void)({ const Value t153944 = f11441(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_71023, i_71024, L3_71031, d_71030); set(c2_71027, NM(179), t153944, SITE(104068)); t153944; });
(void)({ const Value t153945 = c2_71027; invoke(t153945, NM(184), SITE(104069), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_71071 = 0.0;
for (; (e_71071 < 60.0); (e_71071 = (e_71071 + 1.0))) {
{
Value q2_71072 = f61(t_71043, 0.05, e_71071, Value(60.0), undefined); Value X_71073 = ({ Value t153948 = add(x_71032, Value((((num(({ const Value t153947[] = {Value(e_71071), Value(8.0)}; call(G.hash_260, undefined, t153947, uint32_t(2)); })) * 2.0) - 1.0) * r_71034))); add(t153948, Value((9.0 * std::sin(num(add(t_71043, Value(e_71071))))))); }); double Y_71074 = ({ double t153949 = (num(y_71033) - r_71034); (t153949 + ((num(q2_71072) * 2.0) * r_71034)); }); double w_71075 = (r_71034 * (0.05 + (0.06 * num(({ const Value t153950[] = {Value(e_71071), Value(9.0)}; call(G.hash_260, undefined, t153950, uint32_t(2)); })))));
(void)({ const Value t153951 = c2_71027; invoke(t153951, NM(35), SITE(104070), nullptr, uint32_t(0)); });
(void)({ const Value t153952 = c2_71027; ({ const Value t153953[] = {X_71073, Value(Y_71074)}; invoke(t153952, NM(201), SITE(104071), t153953, uint32_t(2)); }); });
(void)({ const Value t153954 = c2_71027; ({ const Value t153955[] = {Value(({ double t153956 = (num(t_71043) * 0.5); (t153956 + e_71071); }))}; invoke(t153954, NM(650), SITE(104072), t153955, uint32_t(1)); }); });
(void)({ const Value t153957 = c2_71027; invoke(t153957, NM(180), SITE(104073), nullptr, uint32_t(0)); });
(void)({ const Value t153958 = c2_71027; ({ const Value t153959[] = {Value(0.0), Value(0.0), Value(w_71075), Value((w_71075 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153958, NM(181), SITE(104074), t153959, uint32_t(7)); }); });
(void)({ const Value t153963 = ({ Value t153962 = ({ Value t153960 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t153960, double(i32(e_71071) & i32(3.0))); }); f11441(t153962, (0.95 * ({ double t153961 = (num(q2_71072) * 6.0); Jmin(Jmin(1.0, t153961), ((1.0 - num(q2_71072)) * 6.0)); })), K_71023, i_71024, L3_71031, d_71030); }); set(c2_71027, NM(27), t153963, SITE(104075)); t153963; });
(void)({ const Value t153964 = c2_71027; invoke(t153964, NM(182), SITE(104076), nullptr, uint32_t(0)); });
(void)({ const Value t153965 = c2_71027; invoke(t153965, NM(40), SITE(104077), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// w 72377
Value f11445(double y_71096) { Globals& G = *now_; 
return ((y_71096 < 57.0) ? ({ const Value t154053[] = {Value(31.0), Value(17.0), Value(Jpow((y_71096 / 57.0), 0.8))}; call(G.mix3_257, undefined, t154053, uint32_t(3)); }) : ((y_71096 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t154054[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t154055[] = {Value(y_71096), Value(58.0), Value(150.0)}; call(G.ease_259, undefined, t154055, uint32_t(3)); })), 0.7))}; call(G.mix3_257, undefined, t154054, uint32_t(3)); })));
}
// all2 73701
Value w11573(const Call& c) { (void)c;     Value P15_71681 = c[0]; 
return Value(less(get(P15_71681, NM(265), SITE(104691)), Value(4.2), 1));
}
// ferry 74955
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_72503 = c[0]; Value i_72504 = c[1]; Value T5_72505 = c[2]; 
if (!truthy(({ const Value t157373[] = {K_72503, i_72504, Value((-230.0)), Value(230.0)}; call(G.wide2_2457, undefined, t157373, uint32_t(4)); }))) {
return undefined;
}
double t_72506 = Jmod(num(({ double t157376 = (num(get(K_72503, NM(154), SITE(106115))) / 130.0); add(Value(t157376), ({ const Value t157374 = T5_72505; ({ const Value t157375[] = {Value(1.0)}; invoke(t157374, NM(158), SITE(106116), t157375, uint32_t(1)); }); })); })), 2.0); Value u_72507 = ({ const Value t157377[] = {Value(((t_72506 < 1.0) ? t_72506 : (2.0 - t_72506))), Value(0.06), Value(0.94)}; call(G.ease_259, undefined, t157377, uint32_t(3)); }); double a2_72508 = ((num(u_72507) - 0.5) * 380.0); Value y_72509 = ({ const Value t157378 = K_72503; ({ const Value t157379[] = {Value(G.RIVER2_2465), get(i_72504, NM(139), SITE(106117))}; invoke(t157378, NM(324), SITE(106118), t157379, uint32_t(2)); }); }); Value P15_72510 = ({ const Value t157380[] = {K_72503, ({ const Value t157381 = K_72503; ({ const Value t157382[] = {add(get(i_72504, NM(78), SITE(106119)), Value(a2_72508)), get(i_72504, NM(139), SITE(106120))}; invoke(t157381, NM(323), SITE(106121), t157382, uint32_t(2)); }); }), y_72509, get(T5_72505, NM(265), SITE(106122)), get(T5_72505, NM(49), SITE(106123))}; call(G.pen4_2165, undefined, t157380, uint32_t(5)); });
(void)({ const Value t157383[] = {K_72503, ({ const Value t157384 = P15_72510; ({ const Value t157385[] = {Value(0.0)}; invoke(t157384, NM(114), SITE(106124), t157385, uint32_t(1)); }); }), add(y_72509, Value(2.0)), Value((10.0 * num(get(T5_72505, NM(265), SITE(106125))))), Value(3.0)}; call(G.ripple_2463, undefined, t157383, uint32_t(5)); });
(void)({ const Value t157386 = P15_72510; ({ const Value t157387[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t157388 = T5_72505; ({ const Value t157389[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t157388, NM(270), SITE(106126), t157389, uint32_t(1)); }); })}; invoke(t157386, NM(275), SITE(106127), t157387, uint32_t(2)); }); });
for (Walk t157390(listed({listed({TX(1382), Value((-4.6)), TX(7893)}), listed({TX(1617), Value(2.2), TX(8119)})})); t157390.next();) { const Value t157391 = listOf(t157390.now()); Value k_72511 = element(t157391, 0.0); Value x_72512 = element(t157391, 1.0); Value c2_72513 = element(t157391, 2.0);
(void)({ const Value t157392 = K_72503; ({ const Value t157393[] = {made(SHAPE(1813), {k_72511, add(add(get(i_72504, NM(78), SITE(106128)), Value(a2_72508)), x_72512), Value(1.0), Value(0.0), Value(5.0), c2_72513, Value(0.0), Value(1.0), Value(true), (equal(k_72511, TX(1382)) ? TX(8123) : TX(8120))}), get(i_72504, NM(139), SITE(106129)), Value(function(w11738, "", 0, {}, 2))}; invoke(t157392, NM(1513), SITE(106130), t157393, uint32_t(3)); }); });
}
(void)({ const Value t157394 = P15_72510; ({ const Value t157395[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t157396 = T5_72505; ({ const Value t157397[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t157396, NM(270), SITE(106131), t157397, uint32_t(1)); }); })}; invoke(t157394, NM(113), SITE(106132), t157395, uint32_t(5)); }); });
(void)({ const Value t157398 = P15_72510; ({ const Value t157399[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157400 = T5_72505; ({ const Value t157401[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t157400, NM(270), SITE(106133), t157401, uint32_t(1)); }); })}; invoke(t157398, NM(113), SITE(106134), t157399, uint32_t(5)); }); });
(void)({ const Value t157402 = P15_72510; ({ const Value t157403[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157404 = K_72503; ({ const Value t157405[] = {G.WARM12_2425, Value((0.85 * num(({ const Value t157406[] = {K_72503, get(i_72504, NM(137), SITE(106135))}; call(G.lamp4_2420, undefined, t157406, uint32_t(2)); }))))}; invoke(t157404, NM(263), SITE(106136), t157405, uint32_t(2)); }); }), Value(false)}; invoke(t157402, NM(113), SITE(106137), t157403, uint32_t(6)); }); });
(void)({ const Value t157407 = P15_72510; ({ const Value t157408[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T5_72505, NM(49), SITE(106138)), Value(0.9)}; invoke(t157407, NM(276), SITE(106139), t157408, uint32_t(3)); }); });
return undefined;
}
// bikes 76360
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73087 = c[0]; 
const Value t159208 = S37_73087; needObject(t159208); Value P15_73088 = get(t159208, NM(794), SITE(107271)); Value mat5_73089 = get(t159208, NM(270), SITE(107272)); Value K_73090 = get(t159208, NM(1130), SITE(107273));
(void)({ const Value t159209[] = {S37_73087, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6802, undefined, t159209, uint32_t(5)); });
{ double e_73091 = 0.0;
for (; (e_73091 < 4.0); (e_73091 = (e_73091 + 1.0))) {
{
(void)({ const double t159211 = 1.2; set(get(K_73090, NM(160), SITE(107274)), NM(183), Value(t159211), SITE(107275)); t159211; });
(void)({ const Value t159212 = P15_73088; ({ const Value t159213[] = {Value(((-2.2) + (e_73091 * 0.1))), Value((0.36 + (e_73091 * 0.02))), Value(0.34), ({ const Value t159214 = K_73090; ({ const Value t159215[] = {({ const Value t159216 = get(K_73090, NM(192), SITE(107276)); ({ const Value t159217[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t159216, NM(297), SITE(107277), t159217, uint32_t(1)); }); }), Value((truthy(e_73091) ? 0.5 : 0.9))}; invoke(t159214, NM(263), SITE(107278), t159215, uint32_t(2)); }); }), Value(false)}; invoke(t159212, NM(262), SITE(107279), t159213, uint32_t(5)); }); });
(void)({ const Value t159218 = P15_73088; ({ const Value t159219[] = {Value(((-2.2) + (e_73091 * 0.1))), Value((0.36 + (e_73091 * 0.02))), Value(0.26), ({ const Value t159220[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_73089, undefined, t159220, uint32_t(1)); }), Value(false)}; invoke(t159218, NM(262), SITE(107280), t159219, uint32_t(5)); }); });
}
} }
(void)({ const Value t159221 = S37_73087; ({ const Value t159222[] = {Value(function(w11873, "", 0, {K_73090, S37_73087}, 2))}; invoke(t159221, NM(585), SITE(107281), t159222, uint32_t(1)); }); });
(void)({ const Value t159223 = P15_73088; ({ const Value t159224[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t159225[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_73089, undefined, t159225, uint32_t(1)); })}; invoke(t159223, NM(113), SITE(107282), t159224, uint32_t(5)); }); });
(void)({ const Value t159226[] = {S37_73087, listed({Value(2.6)})}; call(G.buyers_2492, undefined, t159226, uint32_t(2)); });
return undefined;
}
// banyan 76762
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73346 = c[0]; 
Value m3_73347 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_73350 = 0.0;
for (; (i_73350 < 7.0); (i_73350 = (i_73350 + 1.0))) {
{
double u_73351 = (((i_73350 / 6.0) * 2.0) - 1.0);
(void)({ const Value t159697 = m3_73347; ({ const Value t159698[] = {({ const Value t159699[] = {Value(({ double t159700 = (num(s2_73346) * 13.0); (t159700 + i_73350); })), Value((u_73351 * 0.52)), Value(((0.66 - ((0.12 * u_73351) * u_73351)) + (0.06 * num(({ const Value t159701[] = {s2_73346, Value(i_73350)}; call(G.hash_260, undefined, t159701, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2527, undefined, t159699, uint32_t(7)); })}; invoke(t159697, NM(2), SITE(107535), t159698, uint32_t(1)); }); });
}
} }
(void)({ const Value t159702 = m3_73347; ({ const Value t159703[] = {({ const Value t159704[] = {s2_73346, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2527, undefined, t159704, uint32_t(7)); })}; invoke(t159702, NM(2), SITE(107536), t159703, uint32_t(1)); }); });
Value ropes_73348 = Value(array());
{ double i_73352 = 0.0;
for (; (i_73352 < 10.0); (i_73352 = (i_73352 + 1.0))) {
{
double x_73353 = ((((i_73352 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_73353) > 0.12)) {
(void)({ const Value t159706 = ropes_73348; ({ const Value t159707[] = {({ const Value t159708[] = {Value(x_73353), Value(0.55), Value((x_73353 + (0.015 * (num(({ const Value t159709[] = {s2_73346, Value(i_73352), Value(3.0)}; call(G.hash_260, undefined, t159709, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t159711[] = {s2_73346, Value(i_73352), Value(5.0)}; call(G.hash_260, undefined, t159711, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t159710[] = {s2_73346, Value(i_73352), Value(6.0)}; call(G.hash_260, undefined, t159710, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2524, undefined, t159708, uint32_t(5)); })}; invoke(t159706, NM(2), SITE(107537), t159707, uint32_t(1)); }); });
}
}
} }
Value g_73349 = ({ const Value t159712[] = {({ Arr* t159713 = array(2); spread(t159713, m3_73347); spread(t159713, ropes_73348); Value{t159713}; })}; call(G.many3_2523, undefined, t159712, uint32_t(1)); });
(void)({ const Value t159715 = ({ const Value t159714[] = {m3_73347}; call(G.many3_2523, undefined, t159714, uint32_t(1)); }); set(g_73349, NM(1867), t159715, SITE(107538)); t159715; });
(void)({ const Value t159718 = ({ Value t159717 = get(g_73349, NM(1867), SITE(107539)); ({ const Value t159716 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(t159717, NM(230), t159716, SITE(107540)); t159716; }); }); set(g_73349, NM(230), t159718, SITE(107541)); t159718; });
(void)({ const double t159719 = 24.0; set(g_73349, NM(1459), Value(t159719), SITE(107542)); t159719; });
(void)({ const Value t159720 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_73349, NM(363), t159720, SITE(107543)); t159720; });
return g_73349;
}
// ruins 77754
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_73676 = c[0]; Value i_73677 = c[1]; Value T5_73678 = c[2]; 
const Value t160499 = T5_73678; needObject(t160499); Value r_73679 = get(t160499, NM(158), SITE(108022)); double dir_73680 = (less(({ const Value t160500[] = {Value(1.0)}; call(r_73679, undefined, t160500, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_73681 = ({ const Value t160501[] = {K_73676, get(T5_73678, NM(114), SITE(108023)), add(get(T5_73678, NM(8), SITE(108024)), Value(1.0)), get(T5_73678, NM(265), SITE(108025)), get(T5_73678, NM(49), SITE(108026)), Value(dir_73680)}; call(G.pen5_2513, undefined, t160501, uint32_t(6)); }); Value st4_73682 = ({ const Value t160502 = T5_73678; ({ const Value t160503[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t160502, NM(270), SITE(108027), t160503, uint32_t(1)); }); }); Value dk_73683 = ({ const Value t160504 = T5_73678; ({ const Value t160505[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t160504, NM(270), SITE(108028), t160505, uint32_t(1)); }); }); Value moss_73684 = ({ const Value t160506 = T5_73678; ({ const Value t160507[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t160506, NM(270), SITE(108029), t160507, uint32_t(1)); }); }); const Value t160508 = K_73676; needObject(t160508); Value c2_73685 = get(t160508, NM(160), SITE(108030));
(void)({ const double t160509 = 0.9; set(c2_73685, NM(183), Value(t160509), SITE(108031)); t160509; });
(void)({ const Value t160510 = P15_73681; ({ const Value t160511[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_73682}; invoke(t160510, NM(275), SITE(108032), t160511, uint32_t(2)); }); });
(void)({ const Value t160512 = P15_73681; ({ const Value t160513[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_73682}; invoke(t160512, NM(275), SITE(108033), t160513, uint32_t(2)); }); });

(void)f11985((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t160514[] = {Value(5.0)}; call(r_73679, undefined, t160514, uint32_t(1)); })))), 40.0, r_73679, P15_73681, st4_73682, K_73676, T5_73678);
(void)f11985(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t160515[] = {Value(6.0)}; call(r_73679, undefined, t160515, uint32_t(1)); })))), 60.0, r_73679, P15_73681, st4_73682, K_73676, T5_73678);
(void)f11985(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t160516[] = {Value(7.0)}; call(r_73679, undefined, t160516, uint32_t(1)); })))), 80.0, r_73679, P15_73681, st4_73682, K_73676, T5_73678);
(void)({ const Value t160517 = P15_73681; ({ const Value t160518[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_73683}; invoke(t160517, NM(113), SITE(108034), t160518, uint32_t(5)); }); });
(void)({ const Value t160519 = P15_73681; ({ const Value t160520[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_73682}; invoke(t160519, NM(275), SITE(108035), t160520, uint32_t(2)); }); });
(void)({ const Value t160521 = c2_73685; invoke(t160521, NM(180), SITE(108036), nullptr, uint32_t(0)); });
for (Walk t160522(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t160522.next();) { const Value t160523 = listOf(t160522.now()); Value a2_73701 = element(t160523, 0.0); Value h4_73702 = element(t160523, 1.0);
{ double e_73703 = 0.0;
for (; (e_73703 < 6.0); (e_73703 = (e_73703 + 1.0))) {
{
Value x_73704 = add(a2_73701, Value(((e_73703 - 2.5) * 0.55)));
(void)({ const Value t160525 = c2_73685; ({ const Value t160526[] = {({ const Value t160527 = P15_73681; ({ const Value t160528[] = {a2_73701}; invoke(t160527, NM(114), SITE(108037), t160528, uint32_t(1)); }); }), ({ const Value t160529 = P15_73681; ({ const Value t160530[] = {add(h4_73702, Value(1.0))}; invoke(t160529, NM(271), SITE(108038), t160530, uint32_t(1)); }); })}; invoke(t160525, NM(187), SITE(108039), t160526, uint32_t(2)); }); });
(void)({ const Value t160531 = c2_73685; ({ const Value t160532[] = {({ const Value t160533 = P15_73681; ({ const Value t160534[] = {add(x_73704, Value(0.3))}; invoke(t160533, NM(114), SITE(108040), t160534, uint32_t(1)); }); }), ({ const Value t160535 = P15_73681; ({ const Value t160536[] = {h4_73702}; invoke(t160535, NM(271), SITE(108041), t160536, uint32_t(1)); }); }), ({ const Value t160537 = P15_73681; ({ const Value t160538[] = {Value((num(x_73704) - 0.4))}; invoke(t160537, NM(114), SITE(108042), t160538, uint32_t(1)); }); }), ({ const Value t160539 = P15_73681; ({ const Value t160540[] = {Value((num(h4_73702) * 0.5))}; invoke(t160539, NM(271), SITE(108043), t160540, uint32_t(1)); }); }), ({ const Value t160541 = P15_73681; ({ const Value t160542[] = {Value(({ double t160543 = (num(x_73704) * 1.0); (t160543 + ((e_73703 - 2.5) * 0.5)); }))}; invoke(t160541, NM(114), SITE(108044), t160542, uint32_t(1)); }); }), ({ const Value t160544 = P15_73681; ({ const Value t160545[] = {Value(0.0)}; invoke(t160544, NM(271), SITE(108045), t160545, uint32_t(1)); }); })}; invoke(t160531, NM(244), SITE(108046), t160532, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t160548 = ({ const Value t160546 = T5_73678; ({ const Value t160547[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160546, NM(270), SITE(108047), t160547, uint32_t(1)); }); }); set(c2_73685, NM(179), t160548, SITE(108048)); t160548; });
(void)({ const double t160549 = Jmax(1.2, (0.34 * num(get(T5_73678, NM(265), SITE(108049))))); set(c2_73685, NM(183), Value(t160549), SITE(108050)); t160549; });
(void)({ const Value t160550 = c2_73685; invoke(t160550, NM(184), SITE(108051), nullptr, uint32_t(0)); });
(void)({ const double t160551 = 0.9; set(c2_73685, NM(183), Value(t160551), SITE(108052)); t160551; });
for (Walk t160552(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t160552.next();) { const Value t160553 = listOf(t160552.now()); Value a2_73705 = element(t160553, 0.0); Value h4_73706 = element(t160553, 1.0); Value w_73707 = element(t160553, 2.0);
{
(void)({ const Value t160554 = P15_73681; ({ const Value t160555[] = {listed({listed({Value((num(a2_73705) - 1.0)), Value(4.4)}), listed({Value((num(a2_73705) - 0.5)), Value(6.0)}), listed({Value((num(a2_73705) - 2.8)), h4_73706}), listed({Value((num(a2_73705) - 2.0)), h4_73706}), listed({a2_73705, Value(6.8)}), listed({add(a2_73705, Value(1.6)), add(h4_73706, Value(1.4))}), listed({add(a2_73705, Value(2.4)), add(h4_73706, Value(1.2))}), listed({add(a2_73705, Value(0.6)), Value(6.0)}), listed({add(a2_73705, Value(1.0)), Value(4.4)})}), ({ const Value t160556 = T5_73678; ({ const Value t160557[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160556, NM(270), SITE(108053), t160557, uint32_t(1)); }); }), Value(false)}; invoke(t160554, NM(275), SITE(108054), t160555, uint32_t(3)); }); });
(void)({ const Value t160558 = P15_73681; ({ const Value t160559[] = {({ const Value t160560[] = {({ Value t160561 = get(i_73677, NM(137), SITE(108055)); add(t160561, Value(double(i32(num(a2_73705)) | i32(0.0)))); }), a2_73705, h4_73706, w_73707, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2527, undefined, t160560, uint32_t(7)); }), ({ const Value t160562 = T5_73678; ({ const Value t160563[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t160562, NM(270), SITE(108056), t160563, uint32_t(1)); }); })}; invoke(t160558, NM(275), SITE(108057), t160559, uint32_t(2)); }); });
(void)({ const Value t160564 = P15_73681; ({ const Value t160565[] = {({ const Value t160566[] = {add(get(i_73677, NM(137), SITE(108058)), Value(9.0)), add(a2_73705, Value(1.4)), add(h4_73706, Value(2.2)), Value((num(w_73707) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2527, undefined, t160566, uint32_t(7)); }), ({ const Value t160567 = T5_73678; ({ const Value t160568[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160567, NM(270), SITE(108059), t160568, uint32_t(1)); }); })}; invoke(t160564, NM(275), SITE(108060), t160565, uint32_t(2)); }); });
}
}
(void)({ const Value t160569 = P15_73681; ({ const Value t160570[] = {({ const Value t160571[] = {get(i_73677, NM(137), SITE(108061)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t160571, uint32_t(7)); }), moss_73684, Value(false)}; invoke(t160569, NM(275), SITE(108062), t160570, uint32_t(3)); }); });
(void)({ const Value t160572 = P15_73681; ({ const Value t160573[] = {({ const Value t160574[] = {add(get(i_73677, NM(137), SITE(108063)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t160574, uint32_t(7)); }), moss_73684, Value(false)}; invoke(t160572, NM(275), SITE(108064), t160573, uint32_t(3)); }); });
if (less(({ const Value t160575[] = {Value(8.0)}; call(r_73679, undefined, t160575, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73708 = 0.0;
for (; (e_73708 < 3.0); (e_73708 = (e_73708 + 1.0))) {
(void)({ const Value t160577 = K_73676; ({ const Value t160578[] = {TX(907), ({ Value t160579 = get(i_73677, NM(78), SITE(108065)); add(t160579, Value((dir_73680 * ((-24.0) + (e_73708 * 1.3))))); }), Value((num(get(i_73677, NM(139), SITE(108066))) - 1.0)), made(SHAPE(1712), {Value((truthy(double(i32(e_73708) & i32(1.0))) ? (-1.0) : 1.0)), TX(8178), ({ Value t160580 = get(K_73676, NM(154), SITE(108067)); add(t160580, Value(e_73708)); })})}; invoke(t160577, NM(1087), SITE(108068), t160578, uint32_t(4)); }); });
} }
}
return undefined;
}
// market 77806
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K_73709 = c[0]; Value i_73710 = c[1]; Value T5_73711 = c[2]; 
const Value t160616 = T5_73711; needObject(t160616); Value r_73712 = get(t160616, NM(158), SITE(108085)); Value y_73713 = ({ const Value t160617 = K_73709; ({ const Value t160618[] = {({ const Value t160619[] = {K_73709}; call(G.level_2568, undefined, t160619, uint32_t(1)); }), get(i_73710, NM(139), SITE(108086))}; invoke(t160617, NM(324), SITE(108087), t160618, uint32_t(2)); }); }); const Value t160620 = K_73709; needObject(t160620); Value c2_73714 = get(t160620, NM(160), SITE(108088)); double n3_73715 = 9.0;
{ double j_73716 = 0.0;
for (; (j_73716 < n3_73715); (j_73716 = (j_73716 + 1.0))) {
{
double run9_73717 = ((j_73716 > 6.0) ? (Jmod((Jmod(({ double t160624 = ({ double t160622 = (num(get(K_73709, NM(154), SITE(108089))) * 1.4); (t160622 * (truthy(double(i32(j_73716) & i32(1.0))) ? 1.0 : (-1.0))); }); (t160624 + (70.0 * num(({ const Value t160623[] = {Value(j_73716)}; call(r_73712, undefined, t160623, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_73718 = ((j_73716 > 6.0) ? run9_73717 : ({ double t160626 = ((j_73716 - 3.0) * 8.4); (t160626 + (3.0 * num(({ const Value t160625[] = {Value(j_73716)}; call(r_73712, undefined, t160625, uint32_t(1)); })))); })); double z_73719 = ({ Value t160628 = ({ Value t160627 = get(i_73710, NM(139), SITE(108090)); add(t160627, Value((truthy(double(i32(j_73716) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t160628) - ((j_73716 > 6.0) ? 14.0 : 0.0)); }); double m3_73720 = ({ Value t160629 = get(K_73709, NM(202), SITE(108091)); (num(t160629) / num(add(Value(z_73719), get(K_73709, NM(314), SITE(108092))))); }); Value P15_73721 = ({ const Value t160630[] = {K_73709, ({ const Value t160631 = K_73709; ({ const Value t160632[] = {add(get(i_73710, NM(78), SITE(108093)), Value(a2_73718)), Value(z_73719)}; invoke(t160631, NM(323), SITE(108094), t160632, uint32_t(2)); }); }), ({ Value t160637 = ({ const Value t160633 = K_73709; ({ const Value t160634[] = {({ const Value t160635[] = {K_73709}; call(G.level_2568, undefined, t160635, uint32_t(1)); }), Value(z_73719)}; invoke(t160633, NM(324), SITE(108095), t160634, uint32_t(2)); }); }); add(t160637, Value(((0.7 * std::sin(({ double t160636 = (num(get(K_73709, NM(154), SITE(108096))) * 0.9); (t160636 + j_73716); }))) * 0.5))); }), Value(m3_73720), get(T5_73711, NM(49), SITE(108097)), Value((less(({ const Value t160638[] = {Value((20.0 + j_73716))}; call(r_73712, undefined, t160638, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t160630, uint32_t(6)); }); bool big3_73722 = (less(({ const Value t160639[] = {Value((30.0 + j_73716))}; call(r_73712, undefined, t160639, uint32_t(1)); }), Value(0.42), 0) && (j_73716 < 7.0));
(void)({ const double t160640 = 0.9; set(c2_73714, NM(183), Value(t160640), SITE(108098)); t160640; });
(void)({ const Value t160641[] = {K_73709, ({ const Value t160642 = P15_73721; ({ const Value t160643[] = {Value(0.0)}; invoke(t160642, NM(114), SITE(108099), t160643, uint32_t(1)); }); }), ({ const Value t160644 = P15_73721; ({ const Value t160645[] = {Value(0.0)}; invoke(t160644, NM(271), SITE(108100), t160645, uint32_t(1)); }); }), Value(((big3_73722 ? 11.0 : 6.0) * m3_73720)), Value((0.5 * m3_73720))}; call(G.mirrorOf_2566, undefined, t160641, uint32_t(5)); });
if (big3_73722) {
{
(void)({ const Value t160646 = P15_73721; ({ const Value t160647[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t160648 = T5_73711; ({ const Value t160649[] = {({ Value t160651 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t160651, double(i32((num(({ const Value t160650[] = {Value((40.0 + j_73716))}; call(r_73712, undefined, t160650, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160648, NM(270), SITE(108101), t160649, uint32_t(1)); }); })}; invoke(t160646, NM(513), SITE(108102), t160647, uint32_t(2)); }); });
(void)({ const Value t160652 = P15_73721; ({ const Value t160653[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t160654 = T5_73711; ({ const Value t160655[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t160654, NM(270), SITE(108103), t160655, uint32_t(1)); }); })}; invoke(t160652, NM(113), SITE(108104), t160653, uint32_t(5)); }); });
(void)({ const Value t160656 = P15_73721; ({ const Value t160657[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t160658 = T5_73711; ({ const Value t160659[] = {({ Value t160661 = G.TIN3_2555; element(t160661, double(i32((num(({ const Value t160660[] = {Value((50.0 + j_73716))}; call(r_73712, undefined, t160660, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t160658, NM(270), SITE(108105), t160659, uint32_t(1)); }); })}; invoke(t160656, NM(275), SITE(108106), t160657, uint32_t(2)); }); });
(void)({ const Value t160662 = P15_73721; ({ const Value t160663[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t160664[] = {K_73709, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160664, uint32_t(3)); })}; invoke(t160662, NM(113), SITE(108107), t160663, uint32_t(5)); }); });
(void)({ const Value t160665 = P15_73721; ({ const Value t160666[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t160667 = T5_73711; ({ const Value t160668[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t160667, NM(270), SITE(108108), t160668, uint32_t(1)); }); }), Value(1.0)}; invoke(t160665, NM(276), SITE(108109), t160666, uint32_t(3)); }); });
{ double e_73723 = 0.0;
for (; (e_73723 < 3.0); (e_73723 = (e_73723 + 1.0))) {
(void)({ const Value t160670 = P15_73721; ({ const Value t160671[] = {Value((3.6 + ((e_73723 - 1.0) * 0.5))), Value((6.4 - (e_73723 * 0.7))), Value(0.42), ({ const Value t160672 = T5_73711; ({ const Value t160673[] = {({ Value t160675 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t160675, Jmod(({ double t160674 = j_73716; (t160674 + e_73723); }), 3.0)); })}; invoke(t160672, NM(270), SITE(108110), t160673, uint32_t(1)); }); })}; invoke(t160670, NM(262), SITE(108111), t160671, uint32_t(4)); }); });
} }
if (less(get(T5_73711, NM(265), SITE(108112)), Value(1.4), 1)) {
{
(void)({ const Value t160676 = P15_73721; ({ const Value t160677[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t160678 = K_73709; ({ const Value t160679[] = {G.WHITE13_2503, Value(0.7)}; invoke(t160678, NM(263), SITE(108113), t160679, uint32_t(2)); }); })}; invoke(t160676, NM(513), SITE(108114), t160677, uint32_t(3)); }); });
(void)({ const Value t160682 = ({ const Value t160680 = T5_73711; ({ const Value t160681[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160680, NM(270), SITE(108115), t160681, uint32_t(1)); }); }); set(c2_73714, NM(27), t160682, SITE(108116)); t160682; });
(void)({ const Value t160683 = P15_73721; ({ const Value t160684[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_73714, NM(27), SITE(108117))}; invoke(t160683, NM(262), SITE(108118), t160684, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t160685[] = {K_73709, P15_73721, Value(0.0), Value(6.4), ({ const Value t160686 = T5_73711; ({ const Value t160687[] = {({ Value t160689 = G.TEAK_2556; element(t160689, double(i32((num(({ const Value t160688[] = {Value((40.0 + j_73716))}; call(r_73712, undefined, t160688, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160686, NM(270), SITE(108119), t160687, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t160685, uint32_t(5)); });
}
if ((m3_73720 > 1.8)) {
{
{ double e_73726 = 0.0;
for (; (e_73726 < 6.0); (e_73726 = (e_73726 + 1.0))) {
(void)({ const Value t160691 = P15_73721; ({ const Value t160692[] = {Value(((big3_73722 ? 1.3 : (-1.6)) + (e_73726 * 0.42))), Value(((big3_73722 ? 1.35 : 0.62) + (double(i32(e_73726) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t160693 = T5_73711; ({ const Value t160694[] = {({ Value t160696 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t160696, Jmod(({ double t160695 = j_73716; (t160695 + double(i32(e_73726) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t160693, NM(270), SITE(108120), t160694, uint32_t(1)); }); }), Value(false)}; invoke(t160691, NM(262), SITE(108121), t160692, uint32_t(5)); }); });
} }
Value px3_73724 = ({ const Value t160697 = P15_73721; ({ const Value t160698[] = {Value((big3_73722 ? 2.2 : 1.7))}; invoke(t160697, NM(114), SITE(108122), t160698, uint32_t(1)); }); }); Value Q6_73725 = ({ const Value t160699[] = {K_73709, px3_73724, ({ const Value t160700 = P15_73721; ({ const Value t160701[] = {Value((big3_73722 ? 1.2 : 0.5))}; invoke(t160700, NM(271), SITE(108123), t160701, uint32_t(1)); }); }), Value(m3_73720), get(T5_73711, NM(49), SITE(108124)), get(P15_73721, NM(145), SITE(108125))}; call(G.pen5_2513, undefined, t160699, uint32_t(6)); });
(void)({ const Value t160702 = Q6_73725; ({ const Value t160703[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t160704 = T5_73711; ({ const Value t160705[] = {({ Value t160706 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t160706, Jmod(j_73716, 3.0)); })}; invoke(t160704, NM(270), SITE(108126), t160705, uint32_t(1)); }); })}; invoke(t160702, NM(275), SITE(108127), t160703, uint32_t(2)); }); });
(void)({ const Value t160707 = Q6_73725; ({ const Value t160708[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t160709 = T5_73711; ({ const Value t160710[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t160709, NM(270), SITE(108128), t160710, uint32_t(1)); }); })}; invoke(t160707, NM(262), SITE(108129), t160708, uint32_t(4)); }); });
(void)({ const Value t160711[] = {K_73709, px3_73724, ({ const Value t160712 = P15_73721; ({ const Value t160713[] = {Value((big3_73722 ? 1.2 : 0.5))}; invoke(t160712, NM(271), SITE(108130), t160713, uint32_t(1)); }); }), Value(m3_73720), Value(1.1), Value(0.3), Value(z_73719)}; call(G.cone4_2558, undefined, t160711, uint32_t(7)); });
if (!big3_73722) {
(void)({ const Value t160714 = P15_73721; ({ const Value t160715[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t160716 = (num(get(K_73709, NM(154), SITE(108131))) * 2.0); (t160716 + j_73716); })))))})})}), get(T5_73711, NM(49), SITE(108132)), Value(1.0)}; invoke(t160714, NM(276), SITE(108133), t160715, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_73709, NM(192), SITE(108134)), NM(224), SITE(108135)), Value(0.01), 1)) {
(void)({ const Value t160717[] = {K_73709, P15_73721, listed({listed({Value((big3_73722 ? 1.2 : (-2.4))), Value((big3_73722 ? 2.6 : 1.0))})}), (truthy(Jmod(j_73716, 3.0)) ? G.KEROSENE_2554 : get(G.NEON3_2508, NM(72), SITE(108136))), Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t160717, uint32_t(6)); });
}
}
} }
(void)({ y_73713; undefined; });
return undefined;
}
// mat5 79040
Value f12069(Value q2_74478, Value K_74466, Value T5_74469) { 
return ({ const Value t162965 = K_74466; ({ const Value t162966[] = {({ const Value t162967 = T5_74469; ({ const Value t162968[] = {q2_74478}; invoke(t162967, NM(794), SITE(109711), t162968, uint32_t(1)); }); })}; invoke(t162965, NM(263), SITE(109712), t162966, uint32_t(1)); }); });
}
Value w12069(const Call& c) { (void)c; const Value K_74466 = c.fn->held_()[0]; const Value T5_74469 = c.fn->held_()[1]; return Value(f12069(c[0], K_74466, T5_74469)); }
// roof 79058
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74486 = c[0]; Value i_74487 = c[1]; Value B13_74488 = c[2]; Value T5_74489 = c[3]; Value box10_74490 = c[4]; 
Value P15_74491 = ({ const Value t162971[] = {K_74486, ({ const Value t162972 = B13_74488; ({ const Value t162973[] = {Value(0.0)}; invoke(t162972, NM(114), SITE(109713), t162973, uint32_t(1)); }); }), ({ const Value t162974 = B13_74488; ({ const Value t162975[] = {Value(0.0)}; invoke(t162974, NM(271), SITE(109714), t162975, uint32_t(1)); }); }), get(B13_74488, NM(265), SITE(109715)), get(T5_74489, NM(269), SITE(109716))}; call(G.pen5_2513, undefined, t162971, uint32_t(5)); }); Value F7_74492 = ({ const Value t162976[] = {Value(22.0)}; call(box10_74490, undefined, t162976, uint32_t(1)); }); double y_74493 = 4.9; const Value t162977 = K_74486; needObject(t162977); Value c2_74495 = get(t162977, NM(160), SITE(109717)); Value L3_74496 = get(t162977, NM(192), SITE(109718)); Value acc_74497 = ({ const Value t162978 = K_74486; ({ const Value t162979[] = {({ const Value t162980 = T5_74489; ({ const Value t162981[] = {get(T5_74489, NM(1011), SITE(109719))}; invoke(t162980, NM(794), SITE(109720), t162981, uint32_t(1)); }); })}; invoke(t162978, NM(263), SITE(109721), t162979, uint32_t(1)); }); });
for (Walk t162982(listed({Value((-11.5)), Value(11.5)})); t162982.next();) { Value a2_74500 = t162982.now();
(void)({ const Value t162983 = P15_74491; ({ const Value t162984[] = {Value((num(a2_74500) - 0.3)), Value(0.0), Value(0.6), Value(y_74493), f12073(listed({Value(206.0), Value(202.0), Value(190.0)}), K_74486, T5_74489)}; invoke(t162983, NM(113), SITE(109722), t162984, uint32_t(5)); }); });
}
(void)({ const Value t162985 = c2_74495; invoke(t162985, NM(180), SITE(109723), nullptr, uint32_t(0)); });
(void)({ const Value t162986 = c2_74495; ({ const Value t162987[] = {({ const Value t162988 = B13_74488; ({ const Value t162989[] = {Value((-13.0))}; invoke(t162988, NM(114), SITE(109724), t162989, uint32_t(1)); }); }), ({ const Value t162990 = B13_74488; ({ const Value t162991[] = {Value(y_74493)}; invoke(t162990, NM(271), SITE(109725), t162991, uint32_t(1)); }); })}; invoke(t162986, NM(187), SITE(109726), t162987, uint32_t(2)); }); });
(void)({ const Value t162992 = c2_74495; ({ const Value t162993[] = {({ const Value t162994 = B13_74488; ({ const Value t162995[] = {Value(13.0)}; invoke(t162994, NM(114), SITE(109727), t162995, uint32_t(1)); }); }), ({ const Value t162996 = B13_74488; ({ const Value t162997[] = {Value(y_74493)}; invoke(t162996, NM(271), SITE(109728), t162997, uint32_t(1)); }); })}; invoke(t162992, NM(186), SITE(109729), t162993, uint32_t(2)); }); });
(void)({ const Value t162998 = c2_74495; ({ const Value t162999[] = {({ const Value t163000 = F7_74492; ({ const Value t163001[] = {Value(13.0)}; invoke(t163000, NM(114), SITE(109730), t163001, uint32_t(1)); }); }), ({ const Value t163002 = F7_74492; ({ const Value t163003[] = {Value(y_74493)}; invoke(t163002, NM(271), SITE(109731), t163003, uint32_t(1)); }); })}; invoke(t162998, NM(186), SITE(109732), t162999, uint32_t(2)); }); });
(void)({ const Value t163004 = c2_74495; ({ const Value t163005[] = {({ const Value t163006 = F7_74492; ({ const Value t163007[] = {Value((-13.0))}; invoke(t163006, NM(114), SITE(109733), t163007, uint32_t(1)); }); }), ({ const Value t163008 = F7_74492; ({ const Value t163009[] = {Value(y_74493)}; invoke(t163008, NM(271), SITE(109734), t163009, uint32_t(1)); }); })}; invoke(t163004, NM(186), SITE(109735), t163005, uint32_t(2)); }); });
(void)({ const Value t163010 = c2_74495; invoke(t163010, NM(185), SITE(109736), nullptr, uint32_t(0)); });
(void)({ const Value t163017 = ({ const Value t163011 = K_74486; ({ const Value t163012[] = {({ const Value t163013 = K_74486; ({ const Value t163014[] = {({ const Value t163015 = T5_74489; ({ const Value t163016[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t163015, NM(794), SITE(109737), t163016, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_74496, NM(224), SITE(109738)))))}; invoke(t163013, NM(264), SITE(109739), t163014, uint32_t(3)); }); })}; invoke(t163011, NM(263), SITE(109740), t163012, uint32_t(1)); }); }); set(c2_74495, NM(27), t163017, SITE(109741)); t163017; });
(void)({ const Value t163018 = c2_74495; invoke(t163018, NM(182), SITE(109742), nullptr, uint32_t(0)); });
(void)({ const Value t163019 = P15_74491; ({ const Value t163020[] = {Value((-13.6)), Value((y_74493 - 0.1)), Value(27.2), Value(1.3), f12073(listed({Value(226.0), Value(222.0), Value(208.0)}), K_74486, T5_74489)}; invoke(t163019, NM(113), SITE(109743), t163020, uint32_t(5)); }); });
Value fuel2_74498 = ({ const Value t163022 = ({ const Value t163021[] = {get(K_74486, NM(150), SITE(109744)), get(i_74487, NM(78), SITE(109745)), TX(41)}; call(G.wordAt_343, undefined, t163021, uint32_t(3)); }); truthy(t163022) ? t163022 : TX(8228); });
(void)({ const Value t163023 = P15_74491; ({ const Value t163024[] = {Value((-13.6)), Value((y_74493 + 0.04)), Value(27.2), Value((truthy(({ const Value t163025[] = {fuel2_74498}; call(G.own2_350, undefined, t163025, uint32_t(1)); })) ? 0.92 : 0.84)), acc_74497, Value(false)}; invoke(t163023, NM(113), SITE(109746), t163024, uint32_t(6)); }); });
if (equal(({ const Value t163026[] = {get(K_74486, NM(150), SITE(109747)), get(i_74487, NM(78), SITE(109748))}; call(G.peopleAt_338, undefined, t163026, uint32_t(2)); }), TX(1170))) {
(void)({ const Value t163027 = P15_74491; ({ const Value t163028[] = {Value((-13.6)), Value((y_74493 + 1.0)), Value(27.2), Value(0.1), f12073(listed({Value(76.0), Value(154.0), Value(150.0)}), K_74486, T5_74489), Value(false)}; invoke(t163027, NM(113), SITE(109749), t163028, uint32_t(6)); }); });
}
(void)({ const Value t163029 = P15_74491; ({ const Value t163030[] = {fuel2_74498, Value(0.0), Value((y_74493 + (truthy(({ const Value t163031[] = {fuel2_74498}; call(G.own2_350, undefined, t163031, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t163032[] = {fuel2_74498}; call(G.own2_350, undefined, t163032, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t163033 = K_74486; ({ const Value t163034[] = {G.WHITE13_2503, Value(0.96)}; invoke(t163033, NM(263), SITE(109750), t163034, uint32_t(2)); }); })}; invoke(t163029, NM(39), SITE(109751), t163030, uint32_t(5)); }); });
(void)({ const Value t163035[] = {K_74486, P15_74491, listed({listed({listed({Value((-13.6)), Value((y_74493 + 1.22))}), listed({Value(13.6), Value((y_74493 + 1.22))})})}), ({ Value t163037 = G.NEON3_2508; element(t163037, ({ Value t163036 = listed({TX(44), TX(46), TX(2141)}); element(t163036, Jmod(num(get(i_74487, NM(137), SITE(109752))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2515, undefined, t163035, uint32_t(5)); });
if (less(get(L3_74496, NM(224), SITE(109753)), Value(0.01), 1)) {
{
(void)({ const Value t163041 = ({ const Value t163038 = K_74486; ({ const Value t163039[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t163040[] = {get(L3_74496, NM(224), SITE(109754)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t163040, uint32_t(3)); }))))}; invoke(t163038, NM(263), SITE(109755), t163039, uint32_t(2)); }); }); set(c2_74495, NM(27), t163041, SITE(109756)); t163041; });
{ double e_74501 = (-10.0);
for (; (e_74501 <= 10.0); (void)(e_74501 = (e_74501 + 4.0))) {
(void)({ const Value t163043 = c2_74495; ({ const Value t163044[] = {({ const Value t163045 = B13_74488; ({ const Value t163046[] = {Value(e_74501)}; invoke(t163045, NM(114), SITE(109757), t163046, uint32_t(1)); }); }), ({ const Value t163047 = B13_74488; ({ const Value t163048[] = {Value((y_74493 - 0.16))}; invoke(t163047, NM(271), SITE(109758), t163048, uint32_t(1)); }); }), Value((1.8 * num(get(B13_74488, NM(265), SITE(109759))))), Value(1.7)}; invoke(t163043, NM(46), SITE(109760), t163044, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 80101
Value w12121(const Call& c) { (void)c;   const Value d_74820 = c.fn->held_()[0];  const Value t163937 = listOf(c[0]); Value a2_74822 = element(t163937, 0.0); Value b_74823 = element(t163937, 1.0); 
return listed({Value((num(a2_74822) * num(d_74820))), b_74823});
}
// function 80337
Value w12144(const Call& c) { (void)c;     Value e_75002 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_75002) * 0.64))), Value((num(e_75002) * 0.48))}), listed({Value((-19.6)), Value((num(e_75002) * 0.48))})});
}
// cape 80961
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value X_75442 = c[0]; Value z_75443 = c[1]; Value base10_75444 = c[2]; Value k_75445 = c[3]; Value sd_75446 = c[4]; Value w_75447 = c[5]; Value land2_75448 = c[6]; 
Value n3_75449 = ({ const Value t165696[] = {sd_75446, k_75445, X_75442, z_75443}; call(G.roll_2634, undefined, t165696, uint32_t(4)); }); double off3_75450 = Jmax(0.0, (num(z_75443) - 45.0)); Value side7_75451 = ({ const Value t165697[] = {sd_75446, Value(616.0), Value((num(X_75442) / 5200.0))}; call(G.noise_261, undefined, t165697, uint32_t(3)); }); Value low9_75452 = ({ Value t165699 = add(base10_75444, Value(((num(({ const Value t165698[] = {Value(off3_75450), Value(10.0), Value(220.0)}; call(G.ease_259, undefined, t165698, uint32_t(3)); })) * 3.0) * num(n3_75449)))); add(t165699, Value(((Jmin(off3_75450, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_75449)))))); });
if (less(z_75443, Value(2400.0), 0)) {
return low9_75452;
}
Value a2_75453 = ({ const Value t165700[] = {sd_75446, k_75445, Value((num(X_75442) / ((num(z_75443) * 0.2) + 700.0)))}; call(G.ridge4_2635, undefined, t165700, uint32_t(3)); }); Value b_75454 = ({ const Value t165701[] = {sd_75446, add(k_75445, Value(40.0)), Value((num(X_75442) / ((num(z_75443) * 0.06) + 190.0)))}; call(G.ridge4_2635, undefined, t165701, uint32_t(3)); }); double high4_75455 = (less(z_75443, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_75451))));
double top3_75456 = high4_75455; double most2_75457 = 9999.0;
if (less(z_75443, Value(20000.0), 0)) {
{
for (Walk t165702(({ const Value t165703 = get(land2_75448, NM(360), SITE(111348)); ({ const Value t165704[] = {Value((num(X_75442) - 6000.0)), add(X_75442, Value(6000.0))}; invoke(t165703, NM(75), SITE(111349), t165704, uint32_t(2)); }); })); t165702.next();) { Value q2_75458 = t165702.now();
if (equal(get(q2_75458, NM(57), SITE(111350)), TX(2160))) {
{
double a3_75459 = ({ double t165705 = std::fabs((num(X_75442) - num(get(q2_75458, NM(78), SITE(111351))))); (t165705 / num(get(q2_75458, NM(371), SITE(111352)))); });
if (less(z_75443, get(q2_75458, NM(620), SITE(111353)), 0)) {
(void)(most2_75457 = ({ double t165710 = most2_75457; Jmin(t165710, num(({ Value t165709 = ({ Value t165707 = ({ Value t165706 = add(get(q2_75458, NM(192), SITE(111354)), Value(0.6)); add(t165706, Value(((num(get(q2_75458, NM(620), SITE(111355))) - num(z_75443)) * 0.07))); }); add(t165707, Value(((Jmax(0.0, (a3_75459 - 1.0)) * num(get(q2_75458, NM(371), SITE(111356)))) * 0.22))); }); add(t165709, Value((1800.0 * num(({ const Value t165708[] = {Value(a3_75459), Value(1.6), Value(3.2)}; call(G.ease_259, undefined, t165708, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_75456 = ({ double t165712 = top3_75456; (t165712 * num(({ const Value t165711[] = {Value(a3_75459), Value(0.85), Value(1.55)}; call(G.ease_259, undefined, t165711, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t165717 = most2_75457; Jmin(t165717, num(add(low9_75452, Value(({ double t165716 = ({ double t165714 = top3_75456; (t165714 * num(({ const Value t165713[] = {Value(std::log(num(z_75443))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_259, undefined, t165713, uint32_t(3)); }))); }); (t165716 * ({ double t165715 = (0.34 + (0.56 * Jpow(num(a2_75453), 1.6))); (t165715 + (((0.22 * num(b_75454)) * num(b_75454)) * num(a2_75453))); })); }))))); }));
}
// w 81573
double f12226(double y_75637) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_75637 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t166161[] = {Value(y_75637), Value(74.0), Value(100.0)}; call(G.ease_259, undefined, t166161, uint32_t(3)); }))));
}
// kasbah 81736
Value w12246(const Call& c) { Globals& G = *now_; (void)c;     Value K_75762 = c[0]; Value i_75763 = c[1]; Value T5_75764 = c[2]; 
const Value t166515 = T5_75764; needObject(t166515); Value r_75765 = get(t166515, NM(158), SITE(111776)); Value P15_75766 = ({ const Value t166516[] = {K_75762, T5_75764, ({ const Value t166517[] = {T5_75764}; call(G.flip_2630, undefined, t166517, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t166516, uint32_t(4)); }); Value q2_75767 = ({ Value t166519 = G.MUD_2644; element(t166519, double(i32((num(({ const Value t166518[] = {Value(2.0)}; call(r_75765, undefined, t166518, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_75768 = ({ const Value t166520 = T5_75764; ({ const Value t166521[] = {q2_75767}; invoke(t166520, NM(270), SITE(111777), t166521, uint32_t(1)); }); }); Value dk_75769 = ({ const Value t166522 = T5_75764; ({ const Value t166523[] = {({ const Value t166524 = K_75762; ({ const Value t166525[] = {q2_75767, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t166524, NM(264), SITE(111778), t166525, uint32_t(3)); }); })}; invoke(t166522, NM(270), SITE(111779), t166523, uint32_t(1)); }); });
(void)({ const Value t166526 = P15_75766; ({ const Value t166527[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_75769}; invoke(t166526, NM(113), SITE(111780), t166527, uint32_t(5)); }); });
{ double y_75770 = 0.0;
for (; (y_75770 < 2.0); (y_75770 = (y_75770 + 1.0))) {
{ double e_75771 = 0.0;
for (; (e_75771 < 5.0); (e_75771 = (e_75771 + 1.0))) {
(void)({ const Value t166530 = P15_75766; ({ const Value t166531[] = {listed({listed({Value((((-6.6) + (e_75771 * 3.0)) - 0.4)), Value((2.0 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) - 0.4)), Value((3.0 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) - 0.4)), Value((3.6 + (y_75770 * 3.0))), Value(((-6.6) + (e_75771 * 3.0))), Value((3.7 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) + 0.4)), Value((3.6 + (y_75770 * 3.0))), Value((((-6.6) + (e_75771 * 3.0)) + 0.4)), Value((3.0 + (y_75770 * 3.0)))}), listed({Value((((-6.6) + (e_75771 * 3.0)) + 0.4)), Value((2.0 + (y_75770 * 3.0)))})}), ({ const Value t166532[] = {K_75762, ({ const Value t166533[] = {Value(({ double t166534 = (10.0 + e_75771); (t166534 + (y_75770 * 5.0)); }))}; call(r_75765, undefined, t166533, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t166532, uint32_t(3)); })}; invoke(t166530, NM(513), SITE(111781), t166531, uint32_t(2)); }); });
} }
} }
for (Walk t166535(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t166535.next();) { const Value t166536 = listOf(t166535.now()); Value a2_75772 = element(t166536, 0.0); Value h4_75773 = element(t166536, 1.0);
{
(void)({ const Value t166537 = P15_75766; ({ const Value t166538[] = {listed({listed({Value((num(a2_75772) - 2.6)), Value(0.0)}), listed({Value((num(a2_75772) - 1.9)), h4_75773}), listed({add(a2_75772, Value(1.9)), h4_75773}), listed({add(a2_75772, Value(2.6)), Value(0.0)})}), col_75768}; invoke(t166537, NM(275), SITE(111782), t166538, uint32_t(2)); }); });
for (Walk t166539(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t166539.next();) { Value d_75774 = t166539.now();
(void)({ const Value t166540 = P15_75766; ({ const Value t166541[] = {listed({listed({add(a2_75772, d_75774), h4_75773}), listed({add(add(a2_75772, d_75774), Value(0.1)), add(h4_75773, Value(0.9))}), listed({add(add(a2_75772, d_75774), Value(0.55)), add(h4_75773, Value(1.3))}), listed({add(add(a2_75772, d_75774), Value(1.0)), add(h4_75773, Value(0.9))}), listed({add(add(a2_75772, d_75774), Value(1.1)), h4_75773})}), col_75768}; invoke(t166540, NM(275), SITE(111783), t166541, uint32_t(2)); }); });
}
if (less(get(T5_75764, NM(265), SITE(111784)), Value(2.4), 1)) {
{
(void)({ const Value t166542 = P15_75766; ({ const Value t166543[] = {listed({listed({listed({Value((num(a2_75772) - 1.8)), Value((num(h4_75773) - 0.7))}), listed({add(a2_75772, Value(1.8)), Value((num(h4_75773) - 0.7))})}), listed({listed({Value((num(a2_75772) - 1.9)), Value((num(h4_75773) - 3.0))}), listed({add(a2_75772, Value(1.9)), Value((num(h4_75773) - 3.0))})})}), ({ const Value t166544[] = {K_75762, Value(0.26)}; call(G.shade6_2629, undefined, t166544, uint32_t(2)); }), Value(0.9)}; invoke(t166542, NM(276), SITE(111785), t166543, uint32_t(3)); }); });
{ double e_75775 = 0.0;
for (; (e_75775 < 3.0); (e_75775 = (e_75775 + 1.0))) {
(void)({ const Value t166546 = P15_75766; ({ const Value t166547[] = {listed({listed({Value(({ double t166548 = (num(a2_75772) - 1.4); (t166548 + (e_75775 * 1.1)); })), Value((num(h4_75773) - 2.6))}), listed({Value(({ double t166549 = (num(a2_75772) - 0.9); (t166549 + (e_75775 * 1.1)); })), Value((num(h4_75773) - 1.1))}), listed({Value(({ double t166550 = (num(a2_75772) - 0.4); (t166550 + (e_75775 * 1.1)); })), Value((num(h4_75773) - 2.6))})}), ({ const Value t166551[] = {K_75762, Value(0.24)}; call(G.shade6_2629, undefined, t166551, uint32_t(2)); }), Value(false)}; invoke(t166546, NM(275), SITE(111786), t166547, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t166552 = P15_75766; ({ const Value t166553[] = {Value((num(a2_75772) - 0.3)), Value((num(h4_75773) * 0.55)), Value(0.6), Value(0.9), ({ const Value t166554[] = {K_75762, ({ const Value t166555[] = {add(a2_75772, Value(40.0))}; call(r_75765, undefined, t166555, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t166554, uint32_t(3)); })}; invoke(t166552, NM(113), SITE(111787), t166553, uint32_t(5)); }); });
}
}
(void)({ const Value t166556 = P15_75766; ({ const Value t166557[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t166558 = T5_75764; ({ const Value t166559[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t166558, NM(270), SITE(111788), t166559, uint32_t(1)); }); })}; invoke(t166556, NM(513), SITE(111789), t166557, uint32_t(2)); }); });
for (Walk t166560(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t166560.next();) { Value a2_75776 = t166560.now();
(void)({ Value t166563 = ({ Value t166561 = get(i_75763, NM(78), SITE(111790)); add(t166561, Value((num(get(P15_75766, NM(145), SITE(111791))) * num(a2_75776)))); }); Value t166564 = add(get(i_75763, NM(139), SITE(111792)), Value(1.0)); double t166565 = (8.0 + (4.0 * num(({ const Value t166562[] = {add(a2_75776, Value(50.0))}; call(r_75765, undefined, t166562, uint32_t(1)); })))); double t166566 = double(i32(num(a2_75776)) & i32(7.0)); f2757(K_75762, TX(8249), t166563, t166564, Value(t166565), Value(t166566), get(T5_75764, NM(270), SITE(111793)), undefined, undefined); });
}
return undefined;
}
// function 82292
Value w12304(const Call& c) { Globals& G = *now_; (void)c;   const double n3_76163 = num(c.fn->held_()[0]); const Value K_76157 = c.fn->held_()[1]; const Value q2_76158 = c.fn->held_()[2]; const double dir_76160 = num(c.fn->held_()[3]); const Value u_76161 = c.fn->held_()[4]; const Value T5_76159 = c.fn->held_()[5];   
{ double j_76169 = 0.0;
for (; (j_76169 < n3_76163); (j_76169 = (j_76169 + 1.0))) {
(void)({ const Value t167791 = K_76157; ({ const Value t167792[] = {TX(1487), ({ Value t167793 = get(q2_76158, NM(78), SITE(112562)); add(t167793, Value((dir_76160 * (num(u_76161) - (j_76169 * 3.0))))); }), ({ Value t167794 = get(q2_76158, NM(139), SITE(112563)); add(t167794, Value((Jmod(j_76169, 2.0) * 1.1))); }), made(SHAPE(1864), {Value(dir_76160), Value(({ double t167795 = (num(u_76161) * 1.6); (t167795 + j_76169); })), ({ Value t167796 = get(K_76157, NM(154), SITE(112564)); add(t167796, Value(j_76169)); }), ({ Value t167798 = listed({TX(8243), TX(7929), TX(8267)}); element(t167798, Jmod(double(i32(num(({ double t167797 = j_76169; add(Value(t167797), get(q2_76158, NM(141), SITE(112565))); }))) & i32(255.0)), 3.0)); }), TX(8244)})}; invoke(t167791, NM(1087), SITE(112566), t167792, uint32_t(4)); }); });
} }
double X_76164 = (({ Value t167799 = get(q2_76158, NM(78), SITE(112567)); (num(t167799) - (dir_76160 * ((n3_76163 * 3.0) - num(u_76161)))); }) - (dir_76160 * 0.4));
(void)({ const Value t167800 = K_76157; ({ const Value t167801[] = {Value(X_76164), Value((num(get(q2_76158, NM(139), SITE(112568))) - 0.3)), ({ Obj* t167802 = object(4); copyInto(t167802, ({ const Value t167803 = K_76157; ({ const Value t167804[] = {get(q2_76158, NM(141), SITE(112569))}; invoke(t167803, NM(379), SITE(112570), t167804, uint32_t(1)); }); })); t167802->put(NM(145), Value(dir_76160)); t167802->put(NM(142), Value((num(u_76161) * 4.2))); t167802->put(NM(58), TX(1266)); Value{t167802}; })}; invoke(t167800, NM(157), SITE(112571), t167801, uint32_t(3)); }); });
const Value t167806 = listOf(({ const Value t167805[] = {K_76157, Value(X_76164), Value((num(get(q2_76158, NM(139), SITE(112572))) - 0.3))}; call(G.foot4_2560, undefined, t167805, uint32_t(3)); })); Value x_76165 = element(t167806, 0.0); Value y_76166 = element(t167806, 1.0); Value m3_76167 = element(t167806, 2.0); Value P15_76168 = ({ const Value t167807[] = {K_76157, x_76165, y_76166, m3_76167, get(T5_76159, NM(269), SITE(112573)), Value(dir_76160)}; call(G.pen5_2513, undefined, t167807, uint32_t(6)); });
(void)({ const Value t167808 = P15_76168; ({ const Value t167809[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t167810 = T5_76159; ({ const Value t167811[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t167810, NM(182), SITE(112574), t167811, uint32_t(1)); }); })}; invoke(t167808, NM(275), SITE(112575), t167809, uint32_t(2)); }); });
return undefined;
}
// function 84111
Value w12444(const Call& c) { (void)c;     Value __76627 = c[0]; Value e_76628 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_76628) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_76628) * 2.0))), Value(2.2)})});
}
// ground 84460
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value d_76766 = c[0]; 
return ({ const Value t169043[] = {d_76766, Value(26.0), Value(1.0)}; call(G.rice_2520, undefined, t169043, uint32_t(3)); });
}
// seagrape 85248
Value w12537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169320[] = {Value(5.0), ({ const Value t169321[] = {G.seagrape_2772}; call(G.mid3_2542, undefined, t169321, uint32_t(1)); })}; call(G.set7_2521, undefined, t169320, uint32_t(2)); });
}
// deerherd 86944
Value w12668(const Call& c) { (void)c;     Value K_77935 = c[0]; Value q2_77936 = c[1]; Value T5_77937 = c[2]; 
{ double j_77938 = 0.0;
for (; (j_77938 < 3.0); (j_77938 = (j_77938 + 1.0))) {
(void)({ const Value t172428 = K_77935; ({ const Value t172429[] = {TX(1910), ({ Value t172430 = get(q2_77936, NM(78), SITE(115284)); add(t172430, Value((j_77938 * 4.0))); }), ({ Value t172431 = get(q2_77936, NM(139), SITE(115285)); add(t172431, Value((j_77938 * 2.0))); }), made(SHAPE(1883), {Value((less(({ const Value t172432 = T5_77937; ({ const Value t172433[] = {Value((4.0 + j_77938))}; invoke(t172432, NM(158), SITE(115286), t172433, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172434 = (num(get(K_77935, NM(154), SITE(115287))) * 0.3); (t172434 + (j_77938 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8495)})}; invoke(t172428, NM(1087), SITE(115288), t172429, uint32_t(4)); }); });
} }
return undefined;
}
// function 88622
Value w12775(const Call& c) { (void)c;     Value x_78604 = c[0]; 
return listed({x_78604, Value(3.2)});
}
// t 89169
Value f12834(Value x_79024, Value y_79025) { 
return listed({Value(({ double t175771 = (num(x_79024) * 0.998); (t175771 - (num(y_79025) * 0.05)); })), add(add(y_79025, Value((num(x_79024) * 0.05))), Value(3.4))});
}
// function 89173
Value w12838(const Call& c) { (void)c;     Value x_79030 = c[0]; 
return f12835(listed({listed({add(x_79030, Value(0.5)), Value(0.4)}), listed({add(x_79030, Value(0.5)), Value(13.0)})}));
}
// shellpickers 89395
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_79181 = c[0]; Value q2_79182 = c[1]; Value T5_79183 = c[2]; 
(void)({ const Value t176215 = K_79181; ({ const Value t176216[] = {get(q2_79182, NM(78), SITE(117377)), get(q2_79182, NM(139), SITE(117378)), ({ Obj* t176217 = object(5); copyInto(t176217, ({ const Value t176218 = K_79181; ({ const Value t176219[] = {get(q2_79182, NM(141), SITE(117379))}; invoke(t176218, NM(379), SITE(117380), t176219, uint32_t(1)); }); })); t176217->put(NM(144), TX(951)); t176217->put(NM(145), Value(1.0)); t176217->put(NM(104), Value(1.0)); t176217->put(NM(105), TX(8263)); Value{t176217}; })}; invoke(t176215, NM(157), SITE(117381), t176216, uint32_t(3)); }); });
(void)({ const Value t176220 = K_79181; ({ const Value t176221[] = {add(get(q2_79182, NM(78), SITE(117382)), Value(2.4)), add(get(q2_79182, NM(139), SITE(117383)), Value(1.0)), ({ Obj* t176222 = object(3); copyInto(t176222, ({ const Value t176223 = K_79181; ({ const Value t176224[] = {add(get(q2_79182, NM(141), SITE(117384)), Value(1.0))}; invoke(t176223, NM(379), SITE(117385), t176224, uint32_t(1)); }); })); t176222->put(NM(145), Value((-1.0))); t176222->put(NM(144), TX(1291)); Value{t176222}; })}; invoke(t176220, NM(157), SITE(117386), t176221, uint32_t(3)); }); });
(void)({ const Value t176225 = K_79181; ({ const Value t176226[] = {add(get(q2_79182, NM(78), SITE(117387)), Value(4.0)), get(q2_79182, NM(139), SITE(117388)), ({ Obj* t176227 = object(4); copyInto(t176227, ({ const Value t176228 = K_79181; ({ const Value t176229[] = {add(get(q2_79182, NM(141), SITE(117389)), Value(2.0))}; invoke(t176228, NM(379), SITE(117390), t176229, uint32_t(1)); }); })); t176227->put(NM(164), Value(0.6)); t176227->put(NM(144), TX(951)); t176227->put(NM(145), Value((-1.0))); Value{t176227}; })}; invoke(t176225, NM(157), SITE(117391), t176226, uint32_t(3)); }); });
Value P15_79184 = ({ const Value t176230[] = {K_79181, T5_79183}; call(G.S0_2864, undefined, t176230, uint32_t(2)); }); Value f3_79185 = get(T5_79183, NM(182), SITE(117392));
(void)({ const Value t176231 = P15_79184; ({ const Value t176232[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t176233[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_79185, undefined, t176233, uint32_t(1)); })}; invoke(t176231, NM(275), SITE(117393), t176232, uint32_t(2)); }); });
{ double e_79186 = 0.0;
for (; (e_79186 < 8.0); (e_79186 = (e_79186 + 1.0))) {
(void)({ const Value t176235 = P15_79184; ({ const Value t176236[] = {Value(({ double t176239 = ((-3.0) + (e_79186 * 0.5)); (t176239 + (num(({ const Value t176237 = T5_79183; ({ const Value t176238[] = {Value(e_79186)}; invoke(t176237, NM(158), SITE(117394), t176238, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t176240[] = {(truthy(double(i32(e_79186) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_79185, undefined, t176240, uint32_t(1)); }), Value(false)}; invoke(t176235, NM(262), SITE(117395), t176236, uint32_t(5)); }); });
} }
return undefined;
}
// kindOf5 89697
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79355 = c[0]; Value b_79356 = c[1]; 
Value h4_79357 = ({ const Value t176725[] = {sd_79355, Value(2700.0), b_79356}; call(G.hash_260, undefined, t176725, uint32_t(3)); });
return ((f12886(b_79356, sd_79355) && !f12886(Value((num(b_79356) - 1.0)), sd_79355)) ? TX(8557) : (less(h4_79357, Value(0.5), 0) ? TX(2130) : ((less(h4_79357, Value(0.74), 0) || f12886(b_79356, sd_79355)) ? TX(103) : TX(2130))));
}
// function 89909
Value w12913(const Call& c) { (void)c;     Value x_79458 = c[0]; 
return listed({listed({x_79458, Value(31.6)}), listed({x_79458, Value(32.5)})});
}
// function 90227
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value e_79525 = c[0]; 
return ({ const Value t177061 = ({ const Value t177060[] = {e_79525}; call(G.fair3_2899, undefined, t177060, uint32_t(1)); }); !truthy(t177061) ? t177061 : Value((less(get(e_79525, NM(359), SITE(117868)), Value(290.0), 1) || less(get(e_79525, NM(359), SITE(117869)), Value(150.0), 0))); });
}
// r 91879
Value f13093(double i_80139, Value sd_80127, Value s2_80129) { Globals& G = *now_; 
return ({ const Value t178113[] = {add(sd_80127, Value((num(s2_80129) * 7.0))), Value(61.0), Value(i_80139)}; call(G.hash_260, undefined, t178113, uint32_t(3)); });
}
// function 92032
Value w13101(const Call& c) { (void)c;     Value v_80218 = c[0]; 
return Value((num(v_80218) * 0.4));
}
// easel 92154
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80275 = c[0]; 
(void)({ const Value t178469 = B13_80275; ({ const Value t178470[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3002, Value(0.05)}; invoke(t178469, NM(49), SITE(118612), t178470, uint32_t(3)); }); });
(void)({ const Value t178471 = B13_80275; ({ const Value t178472[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE18_2982, Value(0.4)}; invoke(t178471, NM(113), SITE(118613), t178472, uint32_t(6)); }); });
(void)({ const Value t178473 = B13_80275; ({ const Value t178474[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t178473, NM(113), SITE(118614), t178474, uint32_t(6)); }); });
(void)({ const Value t178475 = B13_80275; ({ const Value t178476[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t178475, NM(113), SITE(118615), t178476, uint32_t(6)); }); });
(void)({ const Value t178477 = B13_80275; ({ const Value t178478[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t178477, NM(262), SITE(118616), t178478, uint32_t(4)); }); });
return undefined;
}
// remember 92659
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value w_80515 = c[0]; Value k_80516 = c[1]; Value make6_80517 = c[2]; 
Value m3_80518 = ({ const Value t179026 = G.places_3024; ({ const Value t179027[] = {w_80515}; invoke(t179026, NM(197), SITE(118994), t179027, uint32_t(1)); }); });
if (!truthy(m3_80518)) {
(void)({ const Value t179028 = G.places_3024; ({ const Value t179029[] = {w_80515, (m3_80518 = construct(global(NM(423), SITE(118995)), nullptr, uint32_t(0)))}; invoke(t179028, NM(200), SITE(118996), t179029, uint32_t(2)); }); });
}
Value q2_80519 = ({ const Value t179030 = m3_80518; ({ const Value t179031[] = {k_80516}; invoke(t179030, NM(197), SITE(118997), t179031, uint32_t(1)); }); });
if (!truthy(q2_80519)) {
{
if (less(get(m3_80518, NM(198), SITE(118998)), Value(24.0), 1)) {
(void)({ const Value t179032 = m3_80518; ({ const Value t179033[] = {get(({ const Value t179035 = ({ const Value t179034 = m3_80518; invoke(t179034, NM(469), SITE(118999), nullptr, uint32_t(0)); }); invoke(t179035, NM(526), SITE(119000), nullptr, uint32_t(0)); }), NM(527), SITE(119001))}; invoke(t179032, NM(528), SITE(119002), t179033, uint32_t(1)); }); });
}
(void)({ const Value t179036 = m3_80518; ({ const Value t179037[] = {k_80516, (q2_80519 = call(make6_80517, undefined, nullptr, uint32_t(0)))}; invoke(t179036, NM(200), SITE(119003), t179037, uint32_t(2)); }); });
}
}
return q2_80519;
}
// r 93006
Value f13203(double i_80557, Value sd_80552) { Globals& G = *now_; 
return ({ const Value t179076[] = {sd_80552, Value(80.0), Value(i_80557)}; call(G.hash_260, undefined, t179076, uint32_t(3)); });
}
// function 94303
Value w13245(const Call& c) { (void)c;      
return undefined;
}
// function 96418
Value w13377(const Call& c) { (void)c;   const Value v_81355 = c.fn->held_()[0];  Value i_81356 = c[0]; 
return ({ const Value t181190[] = {({ const Value t181191 = v_81355; ({ const Value t181192[] = {i_81356, add(i_81356, Value(2.0))}; invoke(t181191, NM(232), SITE(120284), t181192, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(120283)), undefined, t181190, uint32_t(2)); });
}
// post2 97851
Value f13504(double d_82028, Value P210_82026, Value x_82015, double s2_82022, double w_82023, double y_82025, Value col_82020) { 
return ({ const Value t182696 = P210_82026; ({ const Value t182697[] = {listed({listed({Value((num(add(x_82015, Value((d_82028 * s2_82022)))) - w_82023)), Value(0.0)}), listed({Value((num(add(x_82015, Value(((d_82028 * s2_82022) * 0.95)))) - (w_82023 * 0.84))), Value(y_82025)}), listed({add(add(x_82015, Value(((d_82028 * s2_82022) * 0.95))), Value((w_82023 * 0.84))), Value(y_82025)}), listed({add(add(x_82015, Value((d_82028 * s2_82022))), Value(w_82023)), Value(0.0)})}), col_82020}; invoke(t182696, NM(275), SITE(121158), t182697, uint32_t(2)); }); });
}
// X 97912
double f13514(double u_82091, double b_82085, Value s2_82084) { 
return ((b_82085 * std::sin((u_82091 * 2.6))) + (0.08 * std::sin(num(add(Value((u_82091 * 7.0)), s2_82084)))));
}
// to2 98049
Value f13535(Value n3_82214, Value q2_82215, Value u_82216, Value l2_82211) { Globals& G = *now_; 
if (truthy(element(l2_82211, n3_82214))) {
(void)({ const Value t183015 = ({ const Value t183013[] = {element(l2_82211, n3_82214), q2_82215, ({ const Value t183014[] = {u_82216}; call(G.clamp4_256, undefined, t183014, uint32_t(1)); })}; call(G.rgb7_3237, undefined, t183013, uint32_t(3)); }); put(l2_82211, n3_82214, t183015); t183015; });
}
return undefined;
}
// snowOn2 98102
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value d_82248 = c[0]; 
Value l_82249 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_82250 = 1.0;
for (; ({ double t183069 = i_82250; less(Value(t183069), lengthOf(l_82249, SITE(121276)), 0); }); (i_82250 = (i_82250 + 1.0))) {
if (less(d_82248, element(element(l_82249, i_82250), 0.0), 2)) {
return ({ const Value t183070[] = {element(element(l_82249, (i_82250 - 1.0)), 1.0), element(element(l_82249, i_82250), 1.0), Value(({ double t183072 = (num(d_82248) - num(element(element(l_82249, (i_82250 - 1.0)), 0.0))); (t183072 / ({ Value t183071 = element(element(l_82249, i_82250), 0.0); (num(t183071) - num(element(element(l_82249, (i_82250 - 1.0)), 0.0))); })); }))}; call(G.mix3_257, undefined, t183070, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 99217
Value w13580(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82456 = c.fn->held_()[0]; const Value P15_82457 = c.fn->held_()[1]; const Value G17_82460 = c.fn->held_()[2]; const double w_82466 = num(c.fn->held_()[3]); const double n3_82463 = num(c.fn->held_()[4]); const Value X_82461 = c.fn->held_()[5];   
return ({ const Value t183394[] = {K_82456, P15_82457, Value(0.0), Value((num(G17_82460) * w_82466)), Value((n3_82463 + 1.0)), X_82461, f13579(1.0, n3_82463)}; call(G.pencil_3320, undefined, t183394, uint32_t(7)); });
}
// function 99223
Value w13583(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82467 = c.fn->held_()[0]; const Value P15_82468 = c.fn->held_()[1]; const Value G17_82471 = c.fn->held_()[2]; const double n3_82473 = num(c.fn->held_()[3]); const Value X_82472 = c.fn->held_()[4]; const Value r_82469 = c.fn->held_()[5];   
return ({ const Value t183400[] = {K_82467, P15_82468, Value(0.0), Value((num(G17_82471) * 0.48)), Value((n3_82473 + 1.0)), X_82472, made(SHAPE(1964), {Value((7.0 + double(i32((num(({ const Value t183401[] = {Value(3.0)}; call(r_82469, undefined, t183401, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3320, undefined, t183400, uint32_t(7)); });
}
// pierAt 99423
Value w13595(const Call& c) { (void)c;     Value list5_82506 = c[0]; Value i_82507 = c[1]; 
return Value(((Jmod(num(i_82507), 3.0) == 0.0) && !truthy(({ const Value t183432 = list5_82506; ({ const Value t183433[] = {Value(function(w13596, "", 1, {i_82507}, 2))}; invoke(t183432, NM(56), SITE(121462), t183433, uint32_t(1)); }); }))));
}
// lattice2 99766
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value K_82533 = c[0]; Value P15_82534 = c[1]; Value a2_82535 = c[2]; Value b_82536 = c[3]; Value w_82537 = c[4]; Value h4_82538 = c[5]; Value wood4_82539 = c[6]; Value s2_82540 = c[7]; Value t183466 = c[8]; if (t183466.undef()) t183466 = Value(0.16); Value step4_82541 = t183466; 
Value on13_82542 = ({ const Value t183467[] = {K_82533, ({ const Value t183468[] = {s2_82540, Value(5.0)}; call(G.hash_260, undefined, t183468, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3243, undefined, t183467, uint32_t(3)); });
(void)({ const Value t183469 = P15_82534; ({ const Value t183470[] = {a2_82535, b_82536, w_82537, h4_82538, ({ const Value t183471 = K_82533; ({ const Value t183472[] = {({ const Value t183473 = K_82533; ({ const Value t183474[] = {({ const Value t183475 = get(K_82533, NM(192), SITE(121483)); ({ const Value t183476[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t183475, NM(297), SITE(121484), t183476, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_82542)))}; invoke(t183473, NM(264), SITE(121485), t183474, uint32_t(3)); }); })}; invoke(t183471, NM(263), SITE(121486), t183472, uint32_t(1)); }); })}; invoke(t183469, NM(113), SITE(121487), t183470, uint32_t(5)); }); });
Value l_82543 = Value(array()); double n3_82544 = Jmax(4.0, ({ double t183477 = Jround((num(w_82537) / num(step4_82541))); Jmin(t183477, Jround(((num(w_82537) * num(get(P15_82534, NM(265), SITE(121488)))) / 2.6))); }));
{ double e_82545 = 0.0;
for (; (e_82545 <= n3_82544); (e_82545 = (e_82545 + 1.0))) {
(void)({ const Value t183479 = l_82543; ({ const Value t183480[] = {listed({listed({add(a2_82535, Value(((num(w_82537) * e_82545) / n3_82544))), b_82536}), listed({add(a2_82535, Value(((num(w_82537) * e_82545) / n3_82544))), add(b_82536, h4_82538)})})}; invoke(t183479, NM(2), SITE(121489), t183480, uint32_t(1)); }); });
} }
(void)({ const Value t183481 = l_82543; ({ const Value t183482[] = {listed({listed({a2_82535, add(b_82536, Value((num(h4_82538) * 0.6)))}), listed({add(a2_82535, w_82537), add(b_82536, Value((num(h4_82538) * 0.6)))})})}; invoke(t183481, NM(2), SITE(121490), t183482, uint32_t(1)); }); });
(void)({ const Value t183483 = P15_82534; ({ const Value t183484[] = {l_82543, wood4_82539, Value(Jmax(0.7, (0.06 * num(get(P15_82534, NM(265), SITE(121491))))))}; invoke(t183483, NM(276), SITE(121492), t183484, uint32_t(3)); }); });
return undefined;
}
// footbridge 101077
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K_82954 = c[0]; Value i_82955 = c[1]; Value T5_82956 = c[2]; 
Value P15_82957 = ({ const Value t184499[] = {K_82954, T5_82956}; call(G.at7_3349, undefined, t184499, uint32_t(2)); }); Value q2_82958 = get(T5_82956, NM(270), SITE(122013)); double w_82959 = 46.0;
Value deck4_82961 = Value(array()); Value top3_82962 = Value(array()); Value l_82963 = Value(array());
{ double e_82965 = 0.0;
for (; (e_82965 <= 16.0); (e_82965 = (e_82965 + 1.0))) {
{
double u_82966 = (e_82965 / 16.0);
(void)({ const Value t184501 = deck4_82961; ({ const Value t184502[] = {listed({Value(((-w_82959) + ((2.0 * w_82959) * u_82966))), Value(f13661(u_82966, K_82954))})}; invoke(t184501, NM(2), SITE(122014), t184502, uint32_t(1)); }); });
(void)({ const Value t184503 = top3_82962; ({ const Value t184504[] = {listed({Value(((-w_82959) + ((2.0 * w_82959) * u_82966))), Value((22.0 - (11.4 * std::sin((u_82966 * M_PI)))))})}; invoke(t184503, NM(2), SITE(122015), t184504, uint32_t(1)); }); });
(void)({ const Value t184505 = l_82963; ({ const Value t184506[] = {listed({element(deck4_82961, e_82965), element(top3_82962, e_82965)})}; invoke(t184505, NM(2), SITE(122016), t184506, uint32_t(1)); }); });
}
} }
for (Walk t184507(listed({Value((-w_82959)), Value(w_82959)})); t184507.next();) { Value a2_82967 = t184507.now();
{
(void)({ const Value t184508 = P15_82957; ({ const Value t184509[] = {Value((num(a2_82967) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t184510[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_82958, undefined, t184510, uint32_t(1)); })}; invoke(t184508, NM(113), SITE(122017), t184509, uint32_t(5)); }); });
(void)({ const Value t184511 = P15_82957; ({ const Value t184512[] = {listed({listed({Value((num(a2_82967) - ((14.0 * Jsign(num(a2_82967))) * (-1.0)))), Value((-8.0))}), listed({add(a2_82967, Value(((14.0 * Jsign(num(a2_82967))) * (-0.2)))), Value(13.0)}), listed({add(a2_82967, Value((Jsign(num(a2_82967)) * 26.0))), Value(18.0)}), listed({add(a2_82967, Value((Jsign(num(a2_82967)) * 30.0))), Value((-8.0))})}), ({ const Value t184513[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_82958, undefined, t184513, uint32_t(1)); })}; invoke(t184511, NM(275), SITE(122018), t184512, uint32_t(2)); }); });
(void)({ const Value t184514[] = {K_82954, P15_82957, add(a2_82967, Value((Jsign(num(a2_82967)) * 12.0))), Value(13.0), TX(2365), Value(1.0), null, Value(12.0)}; call(G.grow2_3283, undefined, t184514, uint32_t(8)); });
(void)({ const Value t184515[] = {K_82954, P15_82957, add(a2_82967, Value((Jsign(num(a2_82967)) * 20.0))), Value(17.0), TX(2401), Value(2.0), null, Value(14.0)}; call(G.grow2_3283, undefined, t184515, uint32_t(8)); });
}
}
(void)({ const Value t184516 = P15_82957; ({ const Value t184517[] = {l_82963, get(T5_82956, NM(49), SITE(122019)), Value(0.7)}; invoke(t184516, NM(276), SITE(122020), t184517, uint32_t(3)); }); });
(void)({ const Value t184518 = P15_82957; ({ const Value t184519[] = {listed({top3_82962}), ({ const Value t184520[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_82958, undefined, t184520, uint32_t(1)); }), Value(1.4)}; invoke(t184518, NM(276), SITE(122021), t184519, uint32_t(3)); }); });
(void)({ const Value t184521 = P15_82957; ({ const Value t184522[] = {listed({deck4_82961}), ({ const Value t184523[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_82958, undefined, t184523, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_82957, NM(265), SITE(122022))))))}; invoke(t184521, NM(276), SITE(122023), t184522, uint32_t(3)); }); });
if (less(get(get(K_82954, NM(192), SITE(122024)), NM(293), SITE(122025)), Value(0.3), 1)) {
{ double e_82968 = 0.0;
for (; (e_82968 < 2.0); (e_82968 = (e_82968 + 1.0))) {
{
double u_82969 = Jmod(num(({ double t184528 = ({ double t184525 = (num(get(K_82954, NM(154), SITE(122026))) * 0.012); (t184525 + (e_82968 * 0.37)); }); add(Value(t184528), ({ const Value t184526 = T5_82956; ({ const Value t184527[] = {Value(3.0)}; invoke(t184526, NM(158), SITE(122027), t184527, uint32_t(1)); }); })); })), 1.0); double x_82970 = ((-w_82959) + ((2.0 * w_82959) * u_82969)); Value k_82971 = ({ const Value t184529 = K_82954; ({ const Value t184530[] = {({ Value t184531 = get(i_82955, NM(137), SITE(122028)); add(t184531, Value(e_82968)); })}; invoke(t184529, NM(379), SITE(122029), t184530, uint32_t(1)); }); }); double a2_82972 = Jmin(Jmin(1.0, (u_82969 * 12.0)), ((1.0 - u_82969) * 12.0));
(void)({ const Value t184532 = P15_82957; ({ const Value t184533[] = {listed({listed({listed({Value(x_82970), Value((f13661(u_82969, K_82954) + 0.4))}), listed({Value(x_82970), Value((f13661(u_82969, K_82954) + 1.6))})})}), ({ const Value t184534 = K_82954; ({ const Value t184535[] = {({ const Value t184536 = K_82954; ({ const Value t184537[] = {get(k_82971, NM(92), SITE(122030))}; invoke(t184536, NM(1511), SITE(122031), t184537, uint32_t(1)); }); }), Value(a2_82972)}; invoke(t184534, NM(263), SITE(122032), t184535, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_82957, NM(265), SITE(122033))))))}; invoke(t184532, NM(276), SITE(122034), t184533, uint32_t(3)); }); });
(void)({ const Value t184538 = P15_82957; ({ const Value t184539[] = {Value(x_82970), Value((f13661(u_82969, K_82954) + 1.9)), Value(0.2), ({ const Value t184540 = K_82954; ({ const Value t184541[] = {({ const Value t184542 = K_82954; ({ const Value t184543[] = {get(k_82971, NM(162), SITE(122035))}; invoke(t184542, NM(1511), SITE(122036), t184543, uint32_t(1)); }); }), Value(a2_82972)}; invoke(t184540, NM(263), SITE(122037), t184541, uint32_t(2)); }); }), Value(false)}; invoke(t184538, NM(262), SITE(122038), t184539, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// flowerfield 101209
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K_83050 = c[0]; Value i_83051 = c[1]; Value T5_83052 = c[2]; 
Value P15_83053 = ({ const Value t184792[] = {K_83050, T5_83052}; call(G.at7_3349, undefined, t184792, uint32_t(2)); }); const Value t184793 = K_83050; needObject(t184793); Value c2_83054 = get(t184793, NM(160), SITE(122155)); Value L3_83055 = get(t184793, NM(192), SITE(122156)); Value d_83056 = ({ const Value t184794[] = {K_83050}; call(G.dayOf2_3230, undefined, t184794, uint32_t(1)); }); Value s2_83057 = get(i_83051, NM(137), SITE(122157)); Value now4_83058 = ({ const Value t184795 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8769)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8770)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8771)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8772)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8773)})}); ({ const Value t184796[] = {Value(function(w13670, "", 1, {d_83056}, 2))}; invoke(t184795, NM(381), SITE(122158), t184796, uint32_t(1)); }); }); double W9_83059 = 27.0;
(void)({ const Value t184797 = P15_83053; ({ const Value t184798[] = {listed({listed({Value((-W9_83059)), Value(0.0)}), listed({Value(((-W9_83059) + 4.0)), Value(3.0)}), listed({Value((W9_83059 - 4.0)), Value(3.0)}), listed({Value(W9_83059), Value(0.0)}), listed({Value((W9_83059 + 2.0)), Value((-1.0))}), listed({Value(((-W9_83059) - 2.0)), Value((-1.0))})}), ({ const Value t184799 = K_83050; ({ const Value t184800[] = {({ const Value t184801 = K_83050; ({ const Value t184802[] = {({ const Value t184803 = K_83050; ({ const Value t184804[] = {({ const Value t184805 = L3_83055; ({ const Value t184806[] = {(truthy(now4_83058) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t184805, NM(297), SITE(122159), t184806, uint32_t(1)); }); })}; invoke(t184803, NM(310), SITE(122160), t184804, uint32_t(1)); }); }), get(L3_83055, NM(79), SITE(122161)), Value(0.1)}; invoke(t184801, NM(264), SITE(122162), t184802, uint32_t(3)); }); })}; invoke(t184799, NM(263), SITE(122163), t184800, uint32_t(1)); }); }), Value(false)}; invoke(t184797, NM(275), SITE(122164), t184798, uint32_t(3)); }); });
if (truthy(now4_83058)) {
{
Value q2_83061 = element(now4_83058, 2.0); double a2_83062 = ({ Value t184809 = ({ const Value t184807[] = {d_83056, element(now4_83058, 0.0), add(element(now4_83058, 0.0), Value(9.0))}; call(G.ease_259, undefined, t184807, uint32_t(3)); }); Jmin(Jmin(1.0, num(t184809)), (1.0 - num(({ const Value t184808[] = {d_83056, Value((num(element(now4_83058, 1.0)) - 8.0)), element(now4_83058, 1.0)}; call(G.ease_259, undefined, t184808, uint32_t(3)); })))); });
{ double y_83063 = 0.0;
for (; (y_83063 < 7.0); (y_83063 = (y_83063 + 1.0))) {
{
(void)({ const Value t184811 = c2_83054; invoke(t184811, NM(180), SITE(122165), nullptr, uint32_t(0)); });
{ double e_83064 = 0.0;
for (; (e_83064 < 90.0); (e_83064 = (e_83064 + 1.0))) {
{
double x_83065 = ({ double t184816 = ((-W9_83059) + (({ double t184815 = ((W9_83059 * 2.0) - (y_83063 * 1.1)); (t184815 * num(({ double t184814 = e_83064; add(Value(t184814), ({ const Value t184813[] = {s2_83057, Value(e_83064), Value(y_83063)}; call(G.hash_260, undefined, t184813, uint32_t(3)); })); }))); }) / 90.0)); (t184816 + (y_83063 * 0.55)); }); double yy_83066 = ({ double t184818 = ((-0.9) + (y_83063 * 0.62)); (t184818 + (0.2 * num(({ const Value t184817[] = {s2_83057, Value(e_83064), Value((y_83063 + 9.0))}; call(G.hash_260, undefined, t184817, uint32_t(3)); })))); }); double R5_83067 = Jmax(1.0, ({ double t184819 = (0.26 - (0.018 * y_83063)); (t184819 * num(get(P15_83053, NM(265), SITE(122166)))); }));
(void)({ const Value t184820 = c2_83054; ({ const Value t184821[] = {add(({ const Value t184822 = P15_83053; ({ const Value t184823[] = {Value(x_83065)}; invoke(t184822, NM(114), SITE(122167), t184823, uint32_t(1)); }); }), Value(R5_83067)), ({ const Value t184824 = P15_83053; ({ const Value t184825[] = {Value(yy_83066)}; invoke(t184824, NM(271), SITE(122168), t184825, uint32_t(1)); }); })}; invoke(t184820, NM(187), SITE(122169), t184821, uint32_t(2)); }); });
(void)({ const Value t184826 = c2_83054; ({ const Value t184827[] = {({ const Value t184828 = P15_83053; ({ const Value t184829[] = {Value(x_83065)}; invoke(t184828, NM(114), SITE(122170), t184829, uint32_t(1)); }); }), ({ const Value t184830 = P15_83053; ({ const Value t184831[] = {Value(yy_83066)}; invoke(t184830, NM(271), SITE(122171), t184831, uint32_t(1)); }); }), Value(R5_83067), Value(0.0), Value(G.TAU53_3221)}; invoke(t184826, NM(196), SITE(122172), t184827, uint32_t(5)); }); });
}
} }
(void)({ const Value t184840 = ({ const Value t184832 = K_83050; ({ const Value t184833[] = {({ const Value t184834 = K_83050; ({ const Value t184835[] = {({ const Value t184836 = L3_83055; ({ const Value t184837[] = {({ const Value t184838 = K_83050; ({ const Value t184839[] = {q2_83061, (truthy(double(i32(y_83063) & i32(1.0))) ? G.BLACK20_3225 : G.WHITE24_3222), Value(0.08)}; invoke(t184838, NM(264), SITE(122173), t184839, uint32_t(3)); }); })}; invoke(t184836, NM(297), SITE(122174), t184837, uint32_t(1)); }); }), get(L3_83055, NM(79), SITE(122175)), Value(0.12)}; invoke(t184834, NM(264), SITE(122176), t184835, uint32_t(3)); }); }), Value(a2_83062)}; invoke(t184832, NM(263), SITE(122177), t184833, uint32_t(2)); }); }); set(c2_83054, NM(27), t184840, SITE(122178)); t184840; });
(void)({ const Value t184841 = c2_83054; invoke(t184841, NM(182), SITE(122179), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t184842 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3741(K_83050, P15_83053, (W9_83059 - 1.0), 2.8, t184842, element(now4_83058, 3.0), undefined); });
}
}
if (truthy(({ const Value t184843 = now4_83058; !truthy(t184843) ? t184843 : Value(less(get(L3_83055, NM(293), SITE(122180)), Value(0.4), 1)); }))) {
(void)({ const Value t184844[] = {K_83050, get(i_83051, NM(78), SITE(122181)), Value((num(get(i_83051, NM(139), SITE(122182))) - 1.0)), Value(4.0), s2_83057, Value(30.0), made(SHAPE(140), {TX(950)})}; call(G.crowd_3351, undefined, t184844, uint32_t(7)); });
}
return undefined;
}
// stagehall 101441
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value K_83210 = c[0]; Value i_83211 = c[1]; Value T5_83212 = c[2]; 
Value P15_83213 = ({ const Value t185369[] = {K_83210, T5_83212}; call(G.at7_3349, undefined, t185369, uint32_t(2)); }); Value q2_83214 = ({ const Value t185370[] = {K_83210}; call(G.near6_2510, undefined, t185370, uint32_t(1)); }); Value wood4_83215 = ({ const Value t185371[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_83214, undefined, t185371, uint32_t(1)); }); Value l_83216 = Value(array());
(void)({ const Value t185372[] = {K_83210, P15_83213, ({ const Value t185373 = global(NM(175), SITE(122469)); ({ const Value t185374[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13691, "", 2, {T5_83212}, 2))}; invoke(t185373, NM(131), SITE(122470), t185374, uint32_t(2)); }); }), get(i_83211, NM(137), SITE(122471))}; call(G.trees_3354, undefined, t185372, uint32_t(4)); });
(void)({ const Value t185375 = P15_83213; ({ const Value t185376[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t185377[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_83214, undefined, t185377, uint32_t(1)); })}; invoke(t185375, NM(113), SITE(122472), t185376, uint32_t(5)); }); });
{ double e_83219 = 0.0;
for (; (e_83219 <= 9.0); (e_83219 = (e_83219 + 1.0))) {
(void)({ const Value t185379 = l_83216; ({ const Value t185380[] = {listed({listed({Value(((-18.0) + (e_83219 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_83219 * 4.0))), Value(13.0)})})}; invoke(t185379, NM(2), SITE(122473), t185380, uint32_t(1)); }); });
} }
for (Walk t185381(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t185381.next();) { Value y_83220 = t185381.now();
(void)({ const Value t185382 = l_83216; ({ const Value t185383[] = {listed({listed({Value((-18.0)), y_83220}), listed({Value(18.0), y_83220})})}; invoke(t185382, NM(2), SITE(122474), t185383, uint32_t(1)); }); });
}
(void)({ const Value t185384 = P15_83213; ({ const Value t185385[] = {l_83216, wood4_83215, Value(Jmax(1.3, (0.6 * num(get(P15_83213, NM(265), SITE(122475))))))}; invoke(t185384, NM(276), SITE(122476), t185385, uint32_t(3)); }); });
(void)({ const Value t185386 = P15_83213; ({ const Value t185387[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_83215}; invoke(t185386, NM(113), SITE(122477), t185387, uint32_t(5)); }); });
(void)({ const Value t185388 = P15_83213; ({ const Value t185389[] = {({ Arr* t185390 = array(2); t185390->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t185390, ({ const Value t185391 = global(NM(175), SITE(122478)); ({ const Value t185392[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13692, "", 2, {}, 2))}; invoke(t185391, NM(131), SITE(122479), t185392, uint32_t(2)); }); })); Value{t185390}; }), wood4_83215, Value(1.2)}; invoke(t185388, NM(276), SITE(122480), t185389, uint32_t(3)); }); });
(void)({ const Value t185393 = get(K_83210, NM(160), SITE(122481)); invoke(t185393, NM(35), SITE(122482), nullptr, uint32_t(0)); });
(void)({ const Value t185394 = get(K_83210, NM(160), SITE(122483)); ({ const Value t185395[] = {Value(0.0), Value(((-13.4) * num(get(P15_83213, NM(265), SITE(122484)))))}; invoke(t185394, NM(201), SITE(122485), t185395, uint32_t(2)); }); });
(void)f3691(K_83210, P15_83213, 0.0, 27.0, made(SHAPE(1978), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t185396 = get(K_83210, NM(160), SITE(122486)); invoke(t185396, NM(40), SITE(122487), nullptr, uint32_t(0)); });
if (less(({ const Value t185397[] = {K_83210}; call(G.eve3_3242, undefined, t185397, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185398[] = {K_83210, P15_83213, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3247, undefined, t185398, uint32_t(8)); });
}
if (less(get(get(K_83210, NM(192), SITE(122488)), NM(293), SITE(122489)), Value(0.3), 1)) {
{ double e_83223 = 0.0;
for (; (e_83223 < 8.0); (e_83223 = (e_83223 + 1.0))) {
(void)({ const Value t185400 = P15_83213; ({ const Value t185401[] = {listed({listed({listed({({ double t185404 = ((-16.0) + (e_83223 * 4.4)); add(Value(t185404), ({ const Value t185402 = T5_83212; ({ const Value t185403[] = {Value(e_83223)}; invoke(t185402, NM(158), SITE(122490), t185403, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t185407 = ((-16.0) + (e_83223 * 4.4)); add(Value(t185407), ({ const Value t185405 = T5_83212; ({ const Value t185406[] = {Value(e_83223)}; invoke(t185405, NM(158), SITE(122491), t185406, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t185408[] = {({ Value t185409 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t185409, Jmod(e_83223, 3.0)); })}; call(q2_83214, undefined, t185408, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_83213, NM(265), SITE(122492))))))}; invoke(t185400, NM(276), SITE(122493), t185401, uint32_t(3)); }); });
} }
}
return undefined;
}
// honestystall 102055
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K_83573 = c[0]; Value q2_83574 = c[1]; Value T5_83575 = c[2]; 
Value P15_83576 = ({ const Value t186295[] = {K_83573, T5_83575}; call(G.at8_3388, undefined, t186295, uint32_t(2)); }); Value f3_83577 = ({ const Value t186296[] = {K_83573}; call(G.near6_2510, undefined, t186296, uint32_t(1)); }); Value d_83578 = ({ const Value t186297[] = {K_83573}; call(G.dayOf2_3230, undefined, t186297, uint32_t(1)); }); Value G17_83579 = ((less(d_83578, Value(100.0), 0) || less(d_83578, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_83578, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t186298 = T5_83575; ({ const Value t186299[] = {get(T5_83575, NM(7), SITE(122943)), get(T5_83575, NM(8), SITE(122944)), Value(1.4)}; invoke(t186298, NM(341), SITE(122945), t186299, uint32_t(3)); }); });
(void)({ const Value t186300 = P15_83576; ({ const Value t186301[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t186302[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83577, undefined, t186302, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_83576, NM(265), SITE(122946))))))}; invoke(t186300, NM(276), SITE(122947), t186301, uint32_t(3)); }); });
for (Walk t186303(listed({Value(0.5), Value(1.05)})); t186303.next();) { Value y_83580 = t186303.now();
{
(void)({ const Value t186304 = P15_83576; ({ const Value t186305[] = {Value((-1.3)), y_83580, Value(2.6), Value(0.07), ({ const Value t186306[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_83577, undefined, t186306, uint32_t(1)); })}; invoke(t186304, NM(113), SITE(122948), t186305, uint32_t(5)); }); });
{ double e_83581 = 0.0;
for (; (e_83581 < 8.0); (e_83581 = (e_83581 + 1.0))) {
(void)({ const Value t186308 = P15_83576; ({ const Value t186309[] = {({ const Value t186310[] = {({ Value t186311 = get(q2_83574, NM(141), SITE(122949)); add(t186311, Value(e_83581)); }), Value(((-1.1) + (e_83581 * 0.32))), add(y_83580, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2527, undefined, t186310, uint32_t(7)); }), ({ const Value t186312[] = {element(G17_83579, Jmod(({ double t186313 = e_83581; (t186313 + (less(y_83580, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_83577, undefined, t186312, uint32_t(1)); }), Value(false)}; invoke(t186308, NM(275), SITE(122950), t186309, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t186314 = P15_83576; ({ const Value t186315[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t186316[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_83577, undefined, t186316, uint32_t(1)); })}; invoke(t186314, NM(275), SITE(122951), t186315, uint32_t(2)); }); });
(void)({ const Value t186317 = P15_83576; ({ const Value t186318[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t186319[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_83577, undefined, t186319, uint32_t(1)); })}; invoke(t186317, NM(113), SITE(122952), t186318, uint32_t(5)); }); });
(void)({ const Value t186320 = P15_83576; ({ const Value t186321[] = {TX(8804), Value(0.0), Value(1.51), Value(0.2), ({ const Value t186322[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_83577, undefined, t186322, uint32_t(1)); })}; invoke(t186320, NM(39), SITE(122953), t186321, uint32_t(5)); }); });
(void)({ const Value t186323 = P15_83576; ({ const Value t186324[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t186325[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_83577, undefined, t186325, uint32_t(1)); })}; invoke(t186323, NM(113), SITE(122954), t186324, uint32_t(5)); }); });
return undefined;
}
// bay2 103379
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value X_84407 = c[0]; Value z_84408 = c[1]; Value base10_84409 = c[2]; Value k_84410 = c[3]; Value sd_84411 = c[4]; 
return Value((less(z_84408, Value(72.0), 0) ? (num(base10_84409) - 1.2) : (less(z_84408, Value(800.0), 0) ? (-8.0) : (less(z_84408, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t188579[] = {sd_84411, add(k_84410, Value(100.0)), X_84407, Value((num(z_84408) * 0.3))}; call(G.ribs2_3439, undefined, t188579, uint32_t(4)); }))))))));
}
// function 104734
Value w14000(const Call& c) { (void)c;   const Value a2_84840 = c.fn->held_()[0]; const Value b_84841 = c.fn->held_()[1];  Value q2_84845 = c[0]; 
return Value((less(get(q2_84845, NM(78), SITE(124813)), a2_84840, 3) && less(get(q2_84845, NM(78), SITE(124814)), b_84841, 0)));
}
// near8 105264
Value w14017(const Call& c) { Globals& G = *now_; (void)c;     Value w_84892 = c[0]; Value X_84893 = c[1]; 
if (truthy(get(w_84892, NM(123), SITE(124839)))) {
return G.NONE3_3523;
}
Value m3_84894 = ({ const Value t189378 = G.M3_3524; ({ const Value t189379[] = {w_84892}; invoke(t189378, NM(197), SITE(124840), t189379, uint32_t(1)); }); });
if (!truthy(m3_84894)) {
(void)({ const Value t189380 = G.M3_3524; ({ const Value t189381[] = {w_84892, (m3_84894 = construct(global(NM(423), SITE(124841)), nullptr, uint32_t(0)))}; invoke(t189380, NM(200), SITE(124842), t189381, uint32_t(2)); }); });
}
double k_84895 = std::floor((num(X_84893) / G.CELL10_3521));
Value l_84896 = ({ const Value t189382 = m3_84894; ({ const Value t189383[] = {Value(k_84895)}; invoke(t189382, NM(197), SITE(124843), t189383, uint32_t(1)); }); });
if (!truthy(l_84896)) {
{
if (less(get(m3_84894, NM(198), SITE(124844)), Value(400.0), 1)) {
(void)({ const Value t189384 = m3_84894; invoke(t189384, NM(199), SITE(124845), nullptr, uint32_t(0)); });
}
(void)({ const Value t189385 = m3_84894; ({ const Value t189386[] = {Value(k_84895), (l_84896 = ({ const Value t189387 = w_84892; ({ const Value t189388[] = {Value(({ double t189389 = (k_84895 * G.CELL10_3521); (t189389 - G.REACH4_3522); })), Value(({ double t189390 = ((k_84895 + 1.0) * G.CELL10_3521); (t189390 + G.REACH4_3522); })), TX(65)}; invoke(t189387, NM(75), SITE(124846), t189388, uint32_t(3)); }); }))}; invoke(t189385, NM(200), SITE(124847), t189386, uint32_t(2)); }); });
}
}
return l_84896;
}
// wagon 106832
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_85657 = c[0]; Value j_85658 = c[1]; Value n3_85659 = c[2]; Value f3_85660 = c[3]; Value b_85661 = c[4]; Value r_85662 = c[5]; Value far7_85663 = c[6]; Value seed2_85664 = c[7]; 
Value L3_85665 = get(self, NM(192), SITE(125548)); Value d_85666 = listed({Value(({ Value t190537 = element(f3_85660, 0.0); (num(t190537) - num(element(b_85661, 0.0))); })), Value(({ Value t190538 = element(f3_85660, 1.0); (num(t190538) - num(element(b_85661, 1.0))); })), Value(({ Value t190539 = element(f3_85660, 2.0); (num(t190539) - num(element(b_85661, 2.0))); }))}); double len2_85667 = ({ const double t190541 = ({ Value t190540 = element(d_85666, 0.0); Jhypot(num(t190540), num(element(d_85666, 2.0))); }); truthy(t190541) ? t190541 : 1.0; }); Value U2_85668 = ({ const Value t190542 = d_85666; ({ const Value t190543[] = {Value(function(w14151, "", 1, {Value(len2_85667)}, 2))}; invoke(t190542, NM(16), SITE(125549), t190543, uint32_t(1)); }); }); Value V5_85669 = listed({Value((-num(element(U2_85668, 2.0)))), Value(0.0), element(U2_85668, 0.0)}); Value m3_85670 = ({ const Value t190544 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190545[] = {Value(function(w14152, "", 1, {f3_85660, b_85661}, 2))}; invoke(t190544, NM(16), SITE(125550), t190545, uint32_t(1)); }); }); double h4_85671 = (len2_85667 / 2.0); double near13_85673 = ((({ double t190548 = ({ Value t190546 = element(m3_85670, 0.0); (num(t190546) * num(element(V5_85669, 0.0))); }); (t190548 + ({ Value t190547 = element(m3_85670, 2.0); (num(t190547) * num(element(V5_85669, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_85674 = ((({ double t190551 = ({ Value t190549 = element(m3_85670, 0.0); (num(t190549) * num(element(U2_85668, 0.0))); }); (t190551 + ({ Value t190550 = element(m3_85670, 2.0); (num(t190550) * num(element(U2_85668, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_85676 = get(self, NM(224), SITE(125551));

Value glass3_85680 = (less(dim15_85676, Value(0.3), 1) ? ({ const Value t190552[] = {G.GLASS9_3622, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_85676}; call(G.mix33_3619, undefined, t190552, uint32_t(3)); }) : G.GLASS9_3622); double gk_85681 = (less(dim15_85676, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_85683 = Value(function(w14160, "lamp8", 2, {dim15_85676, m3_85670, U2_85668, V5_85669, self}, 2));

bool first3_85685 = equal(j_85658, Value(0.0)); bool last4_85686 = equal(j_85658, Value((num(n3_85659) - 1.0)));
(void)f14158(h4_85671, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (equal(what_85657, TX(8897))) {
{
double w2_85740 = 1.68; double N8_85741 = 13.0;
if ((first3_85685 || last4_85686)) {
{
double g_85742 = (first3_85685 ? 1.0 : (-1.0));
(void)f14161(g_85742, N8_85741, 1.1, 4.5, w2_85740, G.WHITE25_3613, h4_85671, L3_85665, near13_85673, back5_85674, m3_85670, U2_85668, V5_85669);
(void)f14157(((g_85742 > 0.0) ? (-h4_85671) : ((-h4_85671) + N8_85741)), ((g_85742 > 0.0) ? (h4_85671 - N8_85741) : h4_85671), 0.9, 4.5, w2_85740, G.WHITE25_3613, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value(((g_85742 > 0.0) ? (-h4_85671) : ((-h4_85671) + (N8_85741 * 0.3)))), Value(((g_85742 > 0.0) ? (h4_85671 - (N8_85741 * 0.3)) : h4_85671)), 1.5, 2.0, w2_85740, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((g_85742 > 0.0) ? ((-h4_85671) + 2.0) : (((-h4_85671) + N8_85741) + 1.0)), ((g_85742 > 0.0) ? ((h4_85671 - N8_85741) - 1.0) : (h4_85671 - 2.0)), 2.6, 3.4, w2_85740, 1.4, 0.8, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)({ const Value t190553 = L3_85665; ({ const Value t190554[] = {f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.5)))), Value(3.5), Value((-1.0)), m3_85670, U2_85668, V5_85669), f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.5)))), Value(3.5), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.72)))), Value(4.15), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((g_85742 * (h4_85671 - (N8_85741 * 0.72)))), Value(4.15), Value((-1.0)), m3_85670, U2_85668, V5_85669), G.GLASS9_3622, Value(3.0)}; invoke(t190553, NM(1663), SITE(125552), t190554, uint32_t(6)); }); });
(void)({ const Value t190555[] = {Value((g_85742 * h4_85671)), Value(1.7)}; call(lamp8_85683, undefined, t190555, uint32_t(2)); });
}
} else {
{
(void)f14157((-h4_85671), h4_85671, 0.9, 4.5, w2_85740, G.WHITE25_3613, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 1.5, 2.0, w2_85740, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 2.0), (h4_85671 - 2.0), 2.6, 3.4, w2_85740, 1.4, 0.8, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
}
return undefined;
}
}
if (equal(what_85657, TX(8896))) {
{
double w2_85743 = 1.42; Value c3_85744 = get(self, NM(690), SITE(125553)); Value body3_85745 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f14157((-h4_85671), h4_85671, 0.55, 3.42, w2_85743, body3_85745, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 2.95, 3.28, w2_85743, c3_85744, 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if ((std::fabs(num(far7_85663)) > 500.0)) {
(void)f14156(Value(((-h4_85671) + 1.0)), Value((h4_85671 - 1.0)), 1.75, 2.7, w2_85743, ({ const Value t190556[] = {glass3_85680, body3_85745, Value(0.4)}; call(G.mix33_3619, undefined, t190556, uint32_t(3)); }), gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
} else {
{ double e_85746 = 0.0;
for (; (e_85746 < 4.0); (e_85746 = (e_85746 + 1.0))) {
{
double a2_85747 = (((-h4_85671) + 1.42) + (e_85746 * 4.95));
(void)f14156(Value(a2_85747), Value((a2_85747 + 1.48)), 0.7, 1.55, w2_85743, c3_85744, 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
for (Walk t190558(listed({Value((a2_85747 + 0.08)), Value((a2_85747 + 0.8))})); t190558.next();) { Value u_85748 = t190558.now();
(void)f14156(u_85748, add(u_85748, Value(0.6)), 1.65, 2.75, w2_85743, glass3_85680, gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
(void)f14156(Value((a2_85747 + 2.1)), Value((a2_85747 + 4.1)), 1.67, 2.72, w2_85743, glass3_85680, gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
} }
}
if (((first3_85685 && (back5_85674 > 0.0)) || (last4_85686 && (back5_85674 < 0.0)))) {
{
double u_85749 = (back5_85674 * h4_85671);
for (Walk t190559(listed({listed({Value(0.55), Value(3.42), Value(w2_85743), c3_85744, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t190559.next();) { const Value t190560 = listOf(t190559.now()); Value y02_85750 = element(t190560, 0.0); Value y12_85751 = element(t190560, 1.0); Value v_85752 = element(t190560, 2.0); Value q2_85753 = element(t190560, 3.0); Value z_85754 = element(t190560, 4.0); Value e_85755 = element(t190560, 5.0);
(void)({ const Value t190561 = L3_85665; ({ const Value t190562[] = {({ double t190563 = (u_85749 + (back5_85674 * num(e_85755))); f14153(Value(t190563), y02_85750, Value((-num(v_85752))), m3_85670, U2_85668, V5_85669); }), f14153(Value((u_85749 + (back5_85674 * num(e_85755)))), y02_85750, v_85752, m3_85670, U2_85668, V5_85669), f14153(Value((u_85749 + (back5_85674 * num(e_85755)))), y12_85751, v_85752, m3_85670, U2_85668, V5_85669), ({ double t190564 = (u_85749 + (back5_85674 * num(e_85755))); f14153(Value(t190564), y12_85751, Value((-num(v_85752))), m3_85670, U2_85668, V5_85669); }), q2_85753, z_85754}; invoke(t190561, NM(1663), SITE(125554), t190562, uint32_t(6)); }); });
}
}
}
if (first3_85685) {
(void)({ const Value t190565[] = {Value(h4_85671), Value(1.2)}; call(lamp8_85683, undefined, t190565, uint32_t(2)); });
}
if (last4_85686) {
(void)({ const Value t190566[] = {Value((-h4_85671)), Value(1.2)}; call(lamp8_85683, undefined, t190566, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85657, TX(7670))) {
{
double engines_85756 = (2.0 + double(i32((num(({ const Value t190567[] = {Value(5.0)}; call(r_85662, undefined, t190567, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_85757 = (less(({ const Value t190569[] = {Value(6.0)}; call(r_85662, undefined, t190569, uint32_t(1)); }), Value(0.6), 0) ? TX(243) : (less(({ const Value t190568[] = {Value(6.0)}; call(r_85662, undefined, t190568, uint32_t(1)); }), Value(0.8), 0) ? TX(7588) : TX(7589))); double w2_85758 = 1.5;
if (less(j_85658, Value(engines_85756), 0)) {
{
Value c3_85759 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f14157((-h4_85671), (h4_85671 - 0.3), 1.0, 1.9, w2_85758, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14157(((-h4_85671) + 0.6), (h4_85671 - 4.8), 1.9, 4.3, 1.15, c3_85759, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14157((h4_85671 - 4.6), (h4_85671 - 2.0), 1.9, 4.8, w2_85758, c3_85759, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14157((h4_85671 - 2.0), (h4_85671 - 0.5), 1.9, 3.0, 1.0, c3_85759, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((h4_85671 - 4.0)), Value((h4_85671 - 2.6)), 3.4, 4.3, w2_85758, G.GLASS9_3622, 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (first3_85685) {
(void)({ const Value t190570[] = {Value(h4_85671), Value(3.2)}; call(lamp8_85683, undefined, t190570, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_85757, TX(243)) || (Jmod(num(j_85658), 9.0) < 3.0))) {
{
(void)f14157((-h4_85671), h4_85671, 0.9, 1.25, 1.3, G.DARK7_3612, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
Value a2_85760 = ({ const Value t190571[] = {add(Value(10.0), j_85658)}; call(r_85662, undefined, t190571, uint32_t(1)); });
(void)f14157(((-h4_85671) + 0.7), (h4_85671 - 0.7), 1.25, 3.95, 1.3, ({ Value t190573 = G.BOX3_3620; element(t190573, double(i32((num(({ const Value t190572[] = {add(Value(20.0), j_85658)}; call(r_85662, undefined, t190572, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (less(a2_85760, Value(0.16), 3)) {
{
double q2_85761 = (less(a2_85760, Value(0.4), 0) ? 2.6 : 0.0);
(void)f14157((((-h4_85671) + 0.7) + q2_85761), ((h4_85671 - 0.7) - q2_85761), 3.98, 6.7, 1.3, ({ Value t190575 = G.BOX3_3620; element(t190575, double(i32((num(({ const Value t190574[] = {add(Value(60.0), j_85658)}; call(r_85662, undefined, t190574, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
}
}
} else {
if (equal(kind3_85757, TX(7588))) {
{
Value c3_85762 = ({ Value t190576 = G.BOX3_3620; element(t190576, (truthy(Jmod(num(j_85658), 5.0)) ? 6.0 : 4.0)); });
(void)f14157((-h4_85671), h4_85671, 0.9, 1.2, 1.2, G.DARK7_3612, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
{ double e_85764 = 0.0;
for (; (e_85764 < 5.0); (e_85764 = (e_85764 + 1.0))) {
{
const Value t190578 = listOf(f14162(e_85764)); Value v0_85766 = element(t190578, 0.0); Value y02_85767 = element(t190578, 1.0); const Value t190579 = listOf(f14162((e_85764 + 1.0))); Value v1_85768 = element(t190579, 0.0); Value y12_85769 = element(t190579, 1.0);
(void)({ const Value t190580 = L3_85665; ({ const Value t190581[] = {f14153(Value(((-h4_85671) + 1.0)), y02_85767, Value((near13_85673 * num(v0_85766))), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 1.0)), y02_85767, Value((near13_85673 * num(v0_85766))), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 1.0)), y12_85769, Value((near13_85673 * num(v1_85768))), m3_85670, U2_85668, V5_85669), f14153(Value(((-h4_85671) + 1.0)), y12_85769, Value((near13_85673 * num(v1_85768))), m3_85670, U2_85668, V5_85669), f14154(c3_85762, (0.78 + (0.1 * e_85764))), Value(3.0)}; invoke(t190580, NM(1663), SITE(125555), t190581, uint32_t(6)); }); });
}
} }
double u_85763 = (back5_85674 * (h4_85671 - 1.0));
{ double e_85771 = 0.0;
for (; (e_85771 < 8.0); (e_85771 = (e_85771 + 1.0))) {
{
double q2_85772 = ((e_85771 * M_PI) / 4.0); double q1_85773 = (q2_85772 + (M_PI / 4.0));
(void)({ const Value t190583 = L3_85665; ({ const Value t190584[] = {f14153(Value(u_85763), Value(2.8), Value(0.0), m3_85670, U2_85668, V5_85669), f14153(Value(u_85763), Value((2.8 + (1.5 * std::sin(q2_85772)))), Value((1.5 * std::cos(q2_85772))), m3_85670, U2_85668, V5_85669), f14153(Value(u_85763), Value((2.8 + (1.5 * std::sin(q1_85773)))), Value((1.5 * std::cos(q1_85773))), m3_85670, U2_85668, V5_85669), f14153(Value(u_85763), Value(2.8), Value(0.0), m3_85670, U2_85668, V5_85669), f14154(c3_85762, 0.75), Value(3.0)}; invoke(t190583, NM(1663), SITE(125556), t190584, uint32_t(6)); }); });
}
} }
(void)f14157((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK7_3612, undefined, back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
} else {
{
Value c3_85774 = ({ Value t190585 = G.BOX3_3620; element(t190585, (truthy(Jmod(num(j_85658), 4.0)) ? 4.0 : 5.0)); });
(void)f14157(((-h4_85671) + 0.4), (h4_85671 - 0.4), 2.0, 4.6, w2_85758, c3_85774, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value(((-h4_85671) + 3.0)), Value((h4_85671 - 3.0)), 1.0, 2.0, 1.1, f14154(c3_85774, 0.7), MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
}
}
return undefined;
}
}
if (equal(what_85657, TX(8898))) {
{
double w2_85775 = 1.45;
if (first3_85685) {
{
Value c3_85776 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f14157((-h4_85671), (h4_85671 - 3.0), 1.0, 4.1, w2_85775, c3_85776, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14161(1.0, 3.0, 2.2, 4.1, w2_85775, c3_85776, h4_85671, L3_85665, near13_85673, back5_85674, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value((h4_85671 - 0.4)), 1.6, 2.1, w2_85775, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((h4_85671 - 3.6)), Value((h4_85671 - 2.2)), 2.9, 3.7, w2_85775, G.GLASS9_3622, 3.0, 0.03, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)({ const Value t190586[] = {Value(h4_85671), Value(2.2)}; call(lamp8_85683, undefined, t190586, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t190587 = listed({Value(54.0), Value(86.0), Value(140.0)}); f14157((-h4_85671), h4_85671, 1.0, 3.9, w2_85775, t190587, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669); });
(void)f14156(Value((-h4_85671)), Value(h4_85671), 2.05, 3.15, w2_85775, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 1.25, 1.5, w2_85775, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 1.4), (h4_85671 - 1.2), 2.2, 3.0, w2_85775, 2.24, 1.35, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (last4_85686) {
(void)({ const Value t190588[] = {Value((-h4_85671)), Value(1.6)}; call(lamp8_85683, undefined, t190588, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85657, TX(2276))) {
{
double w2_85777 = 1.42; Value c3_85778 = ({ Value t190589 = G.LOCAL_3621; element(t190589, double(i32(Jmod((Jmod(num(seed2_85664), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f14157((-h4_85671), h4_85671, 0.9, 3.8, w2_85777, c3_85778, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14156(Value((-h4_85671)), Value(h4_85671), 1.95, 3.15, w2_85777, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 1.6), (h4_85671 - 1.4), 2.1, 3.0, w2_85777, 2.0, 1.5, far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
double u_85779 = (back5_85674 * h4_85671);
(void)({ const Value t190590 = L3_85665; ({ const Value t190591[] = {f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(2.2), Value((-1.0)), m3_85670, U2_85668, V5_85669), f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(2.2), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(3.1), Value(1.0), m3_85670, U2_85668, V5_85669), f14153(Value((u_85779 + (back5_85674 * 0.03))), Value(3.1), Value((-1.0)), m3_85670, U2_85668, V5_85669), glass3_85680, Value(gk_85681)}; invoke(t190590, NM(1663), SITE(125557), t190591, uint32_t(6)); }); });
if (first3_85685) {
(void)({ const Value t190592[] = {Value(h4_85671), Value(1.7)}; call(lamp8_85683, undefined, t190592, uint32_t(2)); });
}
if (last4_85686) {
(void)({ const Value t190593[] = {Value((-h4_85671)), Value(1.7)}; call(lamp8_85683, undefined, t190593, uint32_t(2)); });
}
return undefined;
}
}
bool red_85687 = equal(what_85657, TX(7448)); double w_85688 = (red_85687 ? 1.32 : 1.48); Value c2_85689 = (red_85687 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_85685 && !red_85687)) {
{
(void)f14161(1.0, 7.0, 1.4, 4.1, w_85688, c2_85689, h4_85671, L3_85665, near13_85673, back5_85674, m3_85670, U2_85668, V5_85669);
(void)f14157((-h4_85671), (h4_85671 - 7.0), 1.0, 4.1, w_85688, c2_85689, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)({ const Value t190594 = L3_85665; ({ const Value t190595[] = {f14153(Value((h4_85671 - 3.4)), Value(3.05), Value((-1.1)), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 3.4)), Value(3.05), Value(1.1), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 5.0)), Value(3.75), Value(1.1), m3_85670, U2_85668, V5_85669), f14153(Value((h4_85671 - 5.0)), Value(3.75), Value((-1.1)), m3_85670, U2_85668, V5_85669), G.GLASS9_3622, Value(3.0)}; invoke(t190594, NM(1663), SITE(125558), t190595, uint32_t(6)); }); });
}
} else {
(void)f14157((-h4_85671), h4_85671, 1.0, (red_85687 ? 3.7 : 4.1), w_85688, c2_85689, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_85674, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
}
(void)f14156(Value((-h4_85671)), Value(((first3_85685 && !red_85687) ? (h4_85671 - 3.0) : h4_85671)), 1.05, 1.45, w_85688, f14154(c2_85689, 0.72), 3.0, 0.015, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
(void)f14159(((-h4_85671) + 1.2), (first3_85685 ? (h4_85671 - (red_85687 ? 5.0 : 8.0)) : (h4_85671 - 1.0)), 2.2, 3.15, w_85688, (red_85687 ? 2.1 : 2.4), (red_85687 ? 1.5 : 1.8), far7_85663, glass3_85680, gk_85681, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
if (first3_85685) {
(void)({ const Value t190596[] = {Value(h4_85671), Value(1.8)}; call(lamp8_85683, undefined, t190596, uint32_t(2)); });
}
if (last4_85686) {
(void)({ const Value t190597[] = {Value((-h4_85671)), Value(1.8)}; call(lamp8_85683, undefined, t190597, uint32_t(2)); });
}
return undefined;
}
// mobile 108076
Value w14214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86043 = c[0]; Value d_86044 = c[1]; 
(void)({ const Value t191096 = self; ({ const Value t191097[] = {X_86043, d_86044}; invoke(t191096, NM(54), SITE(125839), t191097, uint32_t(2)); }); });
(void)({ const Value t191098 = self; ({ const Value t191099[] = {Value((num(X_86043) - 1.0)), add(X_86043, Value(1.0)), Value((num(d_86044) - 0.5)), add(d_86044, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3670, NM(1751), SITE(125840))}; invoke(t191098, NM(113), SITE(125841), t191099, uint32_t(7)); }); });
(void)({ const Value t191100 = self; ({ const Value t191101[] = {listed({X_86043}), Value((num(d_86044) - 0.53)), Value(0.32)}; invoke(t191100, NM(1470), SITE(125842), t191101, uint32_t(3)); }); });
(void)({ const Value t191102 = self; ({ const Value t191103[] = {Value((num(X_86043) - 0.06)), add(X_86043, Value(0.06)), Value((num(d_86044) - 0.06)), add(d_86044, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3670, NM(1758), SITE(125843))}; invoke(t191102, NM(113), SITE(125844), t191103, uint32_t(7)); }); });
for (Walk t191104(listed({Value(7.1), Value(7.7)})); t191104.next();) { Value y_86045 = t191104.now();
(void)({ const Value t191105 = self; ({ const Value t191106[] = {Value((num(X_86043) - 0.75)), add(X_86043, Value(0.75)), Value((num(d_86044) - 0.3)), Value((num(d_86044) - 0.08)), y_86045, add(y_86045, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t191105, NM(113), SITE(125845), t191106, uint32_t(7)); }); });
}
(void)({ const Value t191107 = self; ({ const Value t191108[] = {X_86043, Value((num(d_86044) - 0.4)), Value(7.7), made(SHAPE(2009), {Value(4.0), ({ const Value t191109 = get(get(self, NM(1810), SITE(125846)), NM(1368), SITE(125847)); truthy(t191109) ? t191109 : Value(0.8); }), Value(3.4)})}; invoke(t191107, NM(287), SITE(125848), t191108, uint32_t(4)); }); });
return undefined;
}
// P15 108158
Value f14227(Value i_86130, Value y_86131, Value X_86121, Value r_86125, Value d_86122) { 
return listed({add(X_86121, Value((std::cos((((num(i_86130) * M_PI) / 4.0) + 0.39)) * num(r_86125)))), y_86131, add(d_86122, Value((std::sin((((num(i_86130) * M_PI) / 4.0) + 0.39)) * num(r_86125))))});
}
// cart 108301
Value w14238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86246 = c[0]; Value d_86247 = c[1]; Value t191452 = c[2]; if (t191452.undef()) t191452 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_86248 = t191452; 
(void)({ const Value t191453 = self; ({ const Value t191454[] = {add(X_86246, Value(2.0)), d_86247}; invoke(t191453, NM(54), SITE(125987), t191454, uint32_t(2)); }); });
Value D10_86249 = add(d_86247, Value(1.5)); Value w_86250 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t191455 = self; ({ const Value t191456[] = {X_86246, add(X_86246, Value(2.9)), add(d_86247, Value(0.1)), Value((num(D10_86249) - 0.1)), Value(0.92), Value(1.02), w_86250}; invoke(t191455, NM(113), SITE(125988), t191456, uint32_t(7)); }); });
for (Walk t191457(listed({add(d_86247, Value(0.12)), Value((num(D10_86249) - 0.12))})); t191457.next();) { Value e_86251 = t191457.now();
{
(void)({ const Value t191458 = self; ({ const Value t191459[] = {X_86246, Value(1.42), e_86251, add(X_86246, Value(2.9)), Value(1.42), e_86251, Value(0.07), w_86250}; invoke(t191458, NM(741), SITE(125989), t191459, uint32_t(8)); }); });
{ double i_86252 = 0.0;
for (; (i_86252 < 6.0); (i_86252 = (i_86252 + 1.0))) {
(void)({ const Value t191461 = self; ({ const Value t191462[] = {({ Value t191463 = add(X_86246, Value(0.1)); add(t191463, Value((i_86252 * 0.54))); }), e_86251, Value(1.02), Value(1.45), Value(0.05), ({ const Value t191464[] = {w_86250, Value(0.9)}; call(G.dim8_3669, undefined, t191464, uint32_t(2)); })}; invoke(t191461, NM(489), SITE(125990), t191462, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191465 = self; ({ const Value t191466[] = {add(X_86246, Value(2.9)), Value(0.95), add(d_86247, Value(0.5)), add(X_86246, Value(5.2)), Value(0.16), add(d_86247, Value(0.72)), Value(0.1), w_86250}; invoke(t191465, NM(741), SITE(125991), t191466, uint32_t(8)); }); });
(void)({ const Value t191467 = self; ({ const Value t191468[] = {add(X_86246, Value(2.9)), Value(0.95), Value((num(D10_86249) - 0.5)), add(X_86246, Value(5.2)), Value(0.16), Value((num(D10_86249) - 0.72)), Value(0.1), ({ const Value t191469[] = {w_86250, Value(0.9)}; call(G.dim8_3669, undefined, t191469, uint32_t(2)); })}; invoke(t191467, NM(741), SITE(125992), t191468, uint32_t(8)); }); });
(void)({ const Value t191470 = self; ({ const Value t191471[] = {add(X_86246, Value(5.1)), Value(0.14), add(d_86247, Value(0.1)), add(X_86246, Value(5.22)), Value(0.14), Value((num(D10_86249) - 0.1)), Value(0.1), ({ const Value t191472[] = {w_86250, Value(1.1)}; call(G.dim8_3669, undefined, t191472, uint32_t(2)); })}; invoke(t191470, NM(741), SITE(125993), t191471, uint32_t(8)); }); });
for (Walk t191473(listed({d_86247, D10_86249})); t191473.next();) { Value e_86253 = t191473.now();
{
{ double i_86254 = 0.0;
for (; (i_86254 < 10.0); (i_86254 = (i_86254 + 1.0))) {
{
double a2_86255 = (((i_86254 / 10.0) * M_PI) * 2.0); double b_86256 = (a2_86255 + (M_PI / 5.0)); double r_86257 = 0.74;
(void)({ const Value t191475 = self; ({ const Value t191476[] = {add(add(X_86246, Value(1.4)), Value((std::cos(a2_86255) * r_86257))), Value((0.72 + (std::sin(a2_86255) * r_86257))), e_86253, add(add(X_86246, Value(1.4)), Value((std::cos(b_86256) * r_86257))), Value((0.72 + (std::sin(b_86256) * r_86257))), e_86253, Value(0.1), ({ const Value t191477[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim8_3669, undefined, t191477, uint32_t(2)); })}; invoke(t191475, NM(741), SITE(125994), t191476, uint32_t(8)); }); });
if ((i_86254 < 5.0)) {
(void)({ const Value t191478 = self; ({ const Value t191479[] = {Value((num(add(X_86246, Value(1.4))) - (std::cos(a2_86255) * r_86257))), Value((0.74 - (std::sin(a2_86255) * r_86257))), e_86253, add(add(X_86246, Value(1.4)), Value((std::cos(a2_86255) * r_86257))), Value((0.74 + (std::sin(a2_86255) * r_86257))), e_86253, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t191478, NM(741), SITE(125995), t191479, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t191480 = self; ({ const Value t191481[] = {add(X_86246, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_86253) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t191480, NM(262), SITE(125996), t191481, uint32_t(5)); }); });
}
}
if (truthy(load_86248)) {
{
(void)({ const Value t191482 = self; ({ const Value t191483[] = {add(X_86246, Value(0.9)), Value(1.45), add(d_86247, Value(0.75)), Value(0.72), load_86248, Value(0.8)}; invoke(t191482, NM(864), SITE(125997), t191483, uint32_t(6)); }); });
(void)({ const Value t191484 = self; ({ const Value t191485[] = {add(X_86246, Value(1.95)), Value(1.5), add(d_86247, Value(0.75)), Value(0.78), ({ const Value t191486[] = {load_86248, Value(1.05)}; call(G.dim8_3669, undefined, t191486, uint32_t(2)); }), Value(0.8)}; invoke(t191484, NM(864), SITE(125998), t191485, uint32_t(6)); }); });
}
}
return undefined;
}
// function 110571
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value k_87016 = c[0]; 
return element(G.BAR_3746, k_87016);
}
// r 110799
double f14396(double i_87078, Value p_87074) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t193735[] = {p_87074, Value(i_87078), Value(32.0)}; call(G.hash_260, undefined, t193735, uint32_t(3)); }))));
}
// bar3 111478
Value f14528(double d0_87800, double d1_87801, double x02_87802, Value x12_87803, Value col_87804, double y_87805, Value F7_87713, Value g_87777, Value L3_87712, Value pt_87714) { 
Value p_87806 = ({ const Value t194922[] = {add(g_87777, Value(d0_87800))}; call(F7_87713, undefined, t194922, uint32_t(1)); }); Value r_87807 = ({ const Value t194923[] = {add(g_87777, Value(d1_87801))}; call(F7_87713, undefined, t194923, uint32_t(1)); });
(void)({ const Value t194924 = L3_87712; ({ const Value t194925[] = {({ const Value t194926[] = {p_87806, Value(x02_87802), Value(y_87805)}; call(pt_87714, undefined, t194926, uint32_t(3)); }), ({ const Value t194927[] = {p_87806, x12_87803, Value(y_87805)}; call(pt_87714, undefined, t194927, uint32_t(3)); }), ({ const Value t194928[] = {r_87807, x12_87803, Value(y_87805)}; call(pt_87714, undefined, t194928, uint32_t(3)); }), ({ const Value t194929[] = {r_87807, Value(x02_87802), Value(y_87805)}; call(pt_87714, undefined, t194929, uint32_t(3)); }), col_87804, Value(18.0)}; invoke(t194924, NM(1663), SITE(127893), t194925, uint32_t(6)); }); });
return undefined;
}
// function 111693
Value w14590(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0]; const Value e_88123 = c.fn->held_()[1];  Value f3_88124 = c[0]; 
return add(({ const Value t195316[] = {f3_88124}; call(o_88119, undefined, t195316, uint32_t(1)); }), e_88123);
}
// function 111695
Value w14595(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0];  Value f3_88129 = c[0]; 
return add(({ const Value t195321[] = {f3_88129}; call(o_88119, undefined, t195321, uint32_t(1)); }), Value(0.7));
}
// function 112124
Value w14670(const Call& c) { (void)c;   const double o0_88493 = num(c.fn->held_()[0]);  Value e_88496 = c[0]; 
return listed({Value(({ double t195911 = ({ double t195910 = (num(get(e_88496, NM(78), SITE(128730))) - o0_88493); Jhypot(t195910, num(get(e_88496, NM(139), SITE(128731)))); }); (t195911 + (equal(get(get(e_88496, NM(248), SITE(128732)), NM(57), SITE(128733)), TX(1409)) ? 400.0 : 0.0)); })), e_88496});
}
// mesh 112173
Value w14684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88564 = c[0]; Value out10_88565 = c[1]; Value i_88566 = c[2]; 
Value V5_88567 = Value(array()); Value q2_88568 = get(self, NM(726), SITE(128772)); double a2_88569 = ({ Value t195951 = get(i_88566, NM(164), SITE(128773)); (num(t195951) * G.CHUNK_3764); }); double b_88570 = (a2_88569 + G.CHUNK_3764); Value D10_88571 = get(self, NM(1006), SITE(128774)); Value put7_88574 = Value(function(w14687, "put7", 5, {D10_88571, V5_88567, self}, 2)); double H6_88575 = 6.2;
for (Walk t195952(({ const Value t195954 = ({ Arr* t195953 = array(1); spread(t195953, get(self, NM(3231), SITE(128775))); Value{t195953}; }); invoke(t195954, NM(222), SITE(128776), nullptr, uint32_t(0)); })); t195952.next();) { Value e_88600 = t195952.now();
if (f14689(get(e_88600, NM(114), SITE(128777)), a2_88569, b_88570)) {
{
Value f3_88601 = f14685(Value(({ Value t195955 = get(e_88600, NM(114), SITE(128778)); (num(t195955) - (num(get(e_88600, NM(924), SITE(128779))) / 2.0)); })), sc_88564, out10_88565); Value g_88602 = f14685(({ Value t195956 = get(e_88600, NM(114), SITE(128780)); add(t195956, Value((num(get(e_88600, NM(924), SITE(128781))) / 2.0))); }), sc_88564, out10_88565);
for (Walk t195957(listed({listed({Value(function(w14690, "", 0, {}, 2)), f3_88601, g_88602, Value((-1.0)), Value(1.0)}), listed({Value(function(w14691, "", 1, {}, 2)), g_88602, f3_88601, Value((-1.0)), Value(1.0)})})); t195957.next();) { const Value t195958 = listOf(t195957.now()); Value o_88604 = element(t195958, 0.0); Value x_88605 = element(t195958, 1.0); Value y_88606 = element(t195958, 2.0); Value m0_88607 = element(t195958, 3.0); Value m1_88608 = element(t195958, 4.0);
(void)({ const Value t195959[] = {get(e_88600, NM(214), SITE(128782)), f14686(x_88605, ({ const Value t195960[] = {x_88605}; call(o_88604, undefined, t195960, uint32_t(1)); }), Value(0.0), out10_88565), f14686(y_88606, ({ const Value t195961[] = {y_88606}; call(o_88604, undefined, t195961, uint32_t(1)); }), Value(0.0), out10_88565), f14686(y_88606, ({ const Value t195962[] = {y_88606}; call(o_88604, undefined, t195962, uint32_t(1)); }), Value(H6_88575), out10_88565), f14686(x_88605, ({ const Value t195963[] = {x_88605}; call(o_88604, undefined, t195963, uint32_t(1)); }), Value(H6_88575), out10_88565), Value(0.92), m0_88607, m1_88608}; call(put7_88574, undefined, t195959, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_88568, NM(57), SITE(128783)), TX(349))) {
{ double x_88609 = (std::floor((num(get(q2_88568, NM(127), SITE(128784))) / 12.0)) - 1.0);
for (; ({ double t195965 = (x_88609 * 12.0); less(Value(t195965), get(q2_88568, NM(126), SITE(128785)), 3); }); (x_88609 = (x_88609 - 1.0))) {
{
double s2_88610 = (x_88609 * 12.0);
if (!f14689(Value(s2_88610), a2_88569, b_88570)) {
continue;
}
Value f3_88611 = f14685(Value(s2_88610), sc_88564, out10_88565); Value g_88612 = f14685(Value((s2_88610 + 12.0)), sc_88564, out10_88565); Value key7_88613 = add(TX(8960), Value(Jmod((Jmod(x_88609, 6.0) + 6.0), 6.0))); Value d_88614 = ({ const Value t195966 = D10_88571; ({ const Value t195967[] = {key7_88613}; invoke(t195966, NM(197), SITE(128786), t195967, uint32_t(1)); }); });
if (({ Value t195971 = ({ Value t195969; t195969 = ({ const Value t195970 = d_88614; if (t195970.none()) goto L195968; get(t195970, NM(7), SITE(128787)); }); L195968: t195969; }); equal(t195971, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t195972(listed({Value((-8.62)), add(get(f3_88611, NM(1714), SITE(128788)), Value(1.62))})); t195972.next();) { Value o_88615 = t195972.now();
(void)({ const Value t195973[] = {key7_88613, f14686(f3_88611, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128789)), 1.0)), out10_88565), f14686(g_88612, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128790)), 1.0)), out10_88565), f14686(g_88612, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128791)), 3.0)), out10_88565), f14686(f3_88611, o_88615, add(Value(H6_88575), element(get(d_88614, NM(113), SITE(128792)), 3.0)), out10_88565)}; call(put7_88574, undefined, t195973, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t195974 = get(q2_88568, NM(1622), SITE(128793)); ({ const Value t195975[] = {Value(function(w14692, "", 2, {put7_88574, q2_88568, sc_88564, out10_88565, Value(a2_88569), Value(b_88570)}, 2))}; invoke(t195974, NM(21), SITE(128794), t195975, uint32_t(1)); }); });
if (equal(get(q2_88568, NM(57), SITE(128795)), TX(1845))) {
{
Value s2_88626 = (less(get(q2_88568, NM(115), SITE(128798)), Value(0.0), 1) ? Value((num(get(q2_88568, NM(126), SITE(128796))) - 9.3)) : add(get(q2_88568, NM(127), SITE(128797)), Value(9.3)));
if ((f14689(s2_88626, a2_88569, b_88570) && less(get(q2_88568, NM(115), SITE(128799)), Value(0.0), 1))) {
{
Value f3_88627 = f14685(s2_88626, sc_88564, out10_88565); double y_88628 = 7.35;
(void)({ const Value t195976[] = {TX(8961), f14686(f3_88627, Value((-6.5)), Value(y_88628), out10_88565), f14686(f3_88627, Value(1.6), Value(y_88628), out10_88565), f14686(f3_88627, Value(1.6), Value((y_88628 + 1.33)), out10_88565), f14686(f3_88627, Value((-6.5)), Value((y_88628 + 1.33)), out10_88565)}; call(put7_88574, undefined, t195976, uint32_t(5)); });
}
}
}
}
for (Walk t195977(get(self, NM(2265), SITE(128800))); t195977.next();) { Value w_88629 = t195977.now();
if (f14689(get(w_88629, NM(114), SITE(128801)), a2_88569, b_88570)) {
{
Value f3_88630 = f14685(get(w_88629, NM(114), SITE(128802)), sc_88564, out10_88565); Value d_88631 = ({ const Value t195978 = D10_88571; ({ const Value t195979[] = {get(w_88629, NM(214), SITE(128803))}; invoke(t195978, NM(197), SITE(128804), t195979, uint32_t(1)); }); });
if (({ Value t195983 = ({ Value t195981; t195981 = ({ const Value t195982 = d_88631; if (t195982.none()) goto L195980; get(t195982, NM(7), SITE(128805)); }); L195980: t195981; }); equal(t195983, ({ 0.0; undefined; })); })) {
continue;
}
const Value t195984 = listOf(f14686(f3_88630, Value((30.0 - num(get(w_88629, NM(139), SITE(128806))))), Value(0.0), out10_88565)); Value x_88632 = element(t195984, 0.0); Value z_88633 = element(t195984, 2.0); double y_88634 = ({ Value t195985 = get(f3_88630, NM(221), SITE(128807)); (num(t195985) - num(get(out10_88565, NM(8), SITE(128808)))); }); Value u_88635 = Value(function(w14694, "u", 1, {d_88631, self}, 2)); Value v_88636 = Value(function(w14695, "v", 1, {d_88631, self}, 2)); const Value t195986 = listOf(get(d_88631, NM(113), SITE(128809))); Value m0_88637 = element(t195986, 0.0); Value h0_88638 = element(t195986, 1.0); Value m1_88639 = element(t195986, 2.0); Value h1_88640 = element(t195986, 3.0);
for (Walk t195987(listed({listed({m0_88637, h0_88638}), listed({m1_88639, h0_88638}), listed({m1_88639, h1_88640}), listed({m0_88637, h0_88638}), listed({m1_88639, h1_88640}), listed({m0_88637, h1_88640})})); t195987.next();) { const Value t195988 = listOf(t195987.now()); Value m3_88643 = element(t195988, 0.0); Value h4_88644 = element(t195988, 1.0);
(void)({ const Value t195989 = V5_88567; ({ const Value t195990[] = {x_88632, add(Value(y_88634), h4_88644), z_88633, ({ const Value t195991[] = {m3_88643}; call(u_88635, undefined, t195991, uint32_t(1)); }), ({ const Value t195992[] = {h4_88644}; call(v_88636, undefined, t195992, uint32_t(1)); }), ({ const Value t195993 = m3_88643; truthy(t195993) ? t195993 : Value(0.001); }), Value(1.0)}; invoke(t195989, NM(2), SITE(128810), t195990, uint32_t(7)); }); });
}
}
}
}
return V5_88567;
}
// taper2 112462
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value r_88696 = c[0]; 
Value g_88697 = ({ const Value t196104[] = {get(r_88696, NM(254), SITE(128896)), ({ Value t196105 = get(r_88696, NM(257), SITE(128897)); add(t196105, Value((0.3 * num(get(r_88696, NM(203), SITE(128898)))))); })}; call(G.span5_3789, undefined, t196104, uint32_t(2)); });
return ({ const Value t196108 = g_88697; !truthy(t196108) ? t196108 : Value(({ double t196107 = ({ Value t196106 = element(g_88697, 1.0); (num(t196106) - num(element(g_88697, 0.0))); }); (t196107 < (0.96 * num(get(r_88696, NM(4), SITE(128899))))); })); });
}
// boards 113643
Value w14753(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3915;
}
// k 113792
double f14776(double q2_88850, Value dt_88838) { 
return (1.0 - std::exp(((-num(dt_88838)) * q2_88850)));
}
// function 116947
Value w15045(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value q2_90180 = c[0]; 
return Value((less(X_90176, Value((num(get(q2_90180, NM(126), SITE(131463))) - 5.0)), 1) && less(X_90176, add(get(q2_90180, NM(127), SITE(131464)), Value(5.0)), 0)));
}
// function 116998
Value w15064(const Call& c) { (void)c;     Value i_90249 = c[0]; 
return Value(equal(get(i_90249, NM(57), SITE(131610)), TX(65)));
}
// X_ 117086
double f15080(double i_90347, Value slot_90348) { 
return ((i_90347 + 0.3) * num(slot_90348));
}
// hi 118325
double f15217(Value e_91326) { 
return ({ Value t201905 = get(e_91326, NM(776), SITE(134260)); (num(t201905) / num(get(e_91326, NM(221), SITE(134261)))); });
}
// nums2 118395
Value w15225(const Call& c) { (void)c;     Value d_91358 = c[0]; 
return ({ const Value t201935 = ({ const Value t201934 = ({ const Value t201932 = d_91358; ({ const Value t201933[] = {regex(TX(6925), "g")}; invoke(t201932, NM(598), SITE(134285), t201933, uint32_t(1)); }); }); truthy(t201934) ? t201934 : Value(array()); }); ({ const Value t201936[] = {global(NM(597), SITE(134286))}; invoke(t201935, NM(16), SITE(134287), t201936, uint32_t(1)); }); });
}
// put4 119983
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value o_91660 = c[0]; 
return ({ const Value t202434 = global(NM(51), SITE(134535)); ({ const Value t202435[] = {G.KINDS8_4051, o_91660}; invoke(t202434, NM(454), SITE(134536), t202435, uint32_t(2)); }); });
}
// over 120166
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91679 = c[0]; 
(void)({ const Value t202578 = P15_91679; ({ const Value t202579[] = {({ const Value t202580[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx2_4025, undefined, t202580, uint32_t(5)); }), TX(2581)}; invoke(t202578, NM(127), SITE(134578), t202579, uint32_t(2)); }); });
return undefined;
}
// one6 120517
Value w15345(const Call& c) { (void)c;     Value P15_91739 = c[0]; Value d_91740 = c[1]; Value y02_91741 = c[2]; Value y12_91742 = c[3]; Value t202912 = c[4]; if (t202912.undef()) t202912 = Value(1.4); Value f3_91743 = t202912; 
return f4901(P15_91739, d_91740, y02_91741, y12_91742, f3_91743);
}
// back 121830
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91961 = c[0]; 
(void)({ const Value t204433[] = {P15_91961, TX(9141)}; call(G.line5_4048, undefined, t204433, uint32_t(2)); });
(void)({ const Value t204434 = P15_91961; ({ const Value t204435[] = {({ const Value t204436[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_4027, undefined, t204436, uint32_t(5)); }), TX(356), Value(0.7)}; invoke(t204434, NM(202), SITE(135109), t204435, uint32_t(3)); }); });
(void)({ const Value t204437 = P15_91961; ({ const Value t204438[] = {({ const Value t204439[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx2_4025, undefined, t204439, uint32_t(5)); }), TX(363), Value(0.85)}; invoke(t204437, NM(202), SITE(135110), t204438, uint32_t(3)); }); });
(void)({ const Value t204440[] = {P15_91961, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(9142), Value(true), Value(3.0), TX(8997)}; call(G.lam_7252, undefined, t204440, uint32_t(6)); });
(void)({ const Value t204441 = P15_91961; ({ const Value t204442[] = {TX(362), ({ const Value t204443[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx2_4025, undefined, t204443, uint32_t(5)); })}; invoke(t204441, NM(287), SITE(135111), t204442, uint32_t(2)); }); });
(void)({ const Value t204444 = P15_91961; ({ const Value t204445[] = {({ const Value t204446[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx2_4025, undefined, t204446, uint32_t(5)); }), TX(8997)}; invoke(t204444, NM(127), SITE(135112), t204445, uint32_t(2)); }); });
return undefined;
}
// lid 122596
Value w15493(const Call& c) { (void)c;     Value P15_92096 = c[0]; 
for (Walk t205081(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t205081.next();) { const Value t205082 = listOf(t205081.now()); Value a2_92097 = element(t205082, 0.0); Value b_92098 = element(t205082, 1.0);
{
(void)({ const Value t205083 = P15_92096; ({ const Value t205084[] = {glue({TX(9181), add(a2_92097, Value(9.0)), TX(9182), Value((num(a2_92097) - 6.0)), TX(9183), add(a2_92097, Value(20.0)), TX(9184), add(b_92098, Value(3.0))}), Value(6.0), TX(2632), Value(0.85)}; invoke(t205083, NM(204), SITE(135303), t205084, uint32_t(4)); }); });
(void)({ const Value t205085 = P15_92096; ({ const Value t205086[] = {glue({TX(9181), add(a2_92097, Value(6.0)), TX(9182), Value((num(a2_92097) - 9.0)), TX(9183), add(a2_92097, Value(17.0)), TX(9184), b_92098}), Value(1.0), TX(242), Value(0.3)}; invoke(t205085, NM(204), SITE(135304), t205086, uint32_t(4)); }); });
}
}
return undefined;
}
// function 124738
Value w15660(const Call& c) { (void)c;     Value q2_92530 = c[0]; 
Value hard_92531 = ({ const Value t207582 = q2_92530; ({ const Value t207583[] = {TX(332)}; invoke(t207582, NM(614), SITE(136158), t207583, uint32_t(1)); }); }); const Value t207590 = listOf(({ const Value t207588 = ({ const Value t207586 = ({ const Value t207584 = q2_92530; ({ const Value t207585[] = {TX(332), TX(2)}; invoke(t207584, NM(1573), SITE(136159), t207585, uint32_t(2)); }); }); ({ const Value t207587[] = {TX(1)}; invoke(t207586, NM(20), SITE(136160), t207587, uint32_t(1)); }); }); ({ const Value t207589[] = {global(NM(597), SITE(136161))}; invoke(t207588, NM(16), SITE(136162), t207589, uint32_t(1)); }); })); Value x_92532 = element(t207590, 0.0); Value y_92533 = element(t207590, 1.0);
return made(SHAPE(2144), {x_92532, y_92533, hard_92531});
}
// front 126225
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92897 = c[0]; 
(void)({ const Value t210684 = P15_92897; ({ const Value t210685[] = {({ const Value t210686[] = {TX(9985)}; call(G.m_4157, undefined, t210686, uint32_t(1)); }), TX(263)}; invoke(t210684, NM(202), SITE(137231), t210685, uint32_t(2)); }); });
(void)({ const Value t210687 = P15_92897; ({ const Value t210688[] = {({ const Value t210689[] = {TX(9985)}; call(G.m_4157, undefined, t210689, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t210687, NM(266), SITE(137232), t210688, uint32_t(4)); }); });
(void)({ const Value t210690 = P15_92897; ({ const Value t210691[] = {TX(9986), Value(0.4), TX(242), Value(0.5)}; invoke(t210690, NM(204), SITE(137233), t210691, uint32_t(4)); }); });
(void)({ const Value t210692 = P15_92897; ({ const Value t210693[] = {({ const Value t210694[] = {TX(9987)}; call(G.s_4156, undefined, t210694, uint32_t(1)); })}; invoke(t210692, NM(127), SITE(137234), t210693, uint32_t(1)); }); });
(void)({ const Value t210695 = P15_92897; ({ const Value t210696[] = {({ const Value t210697[] = {TX(9987)}; call(G.s_4156, undefined, t210697, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t210695, NM(570), SITE(137235), t210696, uint32_t(4)); }); });
(void)({ const Value t210698 = P15_92897; ({ const Value t210699[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210698, NM(719), SITE(137236), t210699, uint32_t(3)); }); });
Value B13_92898 = ({ const Value t210700[] = {G.S52_4169, TX(9965)}; call(G.hull4_4158, undefined, t210700, uint32_t(2)); });
(void)({ const Value t210701 = P15_92897; ({ const Value t210702[] = {({ const Value t210703[] = {TX(9988)}; call(G.m_4157, undefined, t210703, uint32_t(1)); }), TX(242)}; invoke(t210701, NM(202), SITE(137237), t210702, uint32_t(2)); }); });
(void)({ const Value t210704 = P15_92897; ({ const Value t210705[] = {B13_92898}; invoke(t210704, NM(202), SITE(137238), t210705, uint32_t(1)); }); });
(void)({ const Value t210706[] = {P15_92897, B13_92898, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round11_4161, undefined, t210706, uint32_t(6)); });
(void)({ const Value t210707 = P15_92897; ({ const Value t210708[] = {({ const Value t210709[] = {TX(9989)}; call(G.s_4156, undefined, t210709, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t210707, NM(1869), SITE(137239), t210708, uint32_t(4)); }); });
(void)({ const Value t210710 = P15_92897; ({ const Value t210711[] = {({ const Value t210712[] = {TX(9990)}; call(G.s_4156, undefined, t210712, uint32_t(1)); })}; invoke(t210710, NM(127), SITE(137240), t210711, uint32_t(1)); }); });
(void)({ const Value t210713 = P15_92897; ({ const Value t210714[] = {({ const Value t210715[] = {TX(9990)}; call(G.s_4156, undefined, t210715, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t210713, NM(570), SITE(137241), t210714, uint32_t(4)); }); });
(void)({ const Value t210716 = P15_92897; ({ const Value t210717[] = {({ const Value t210718[] = {TX(9991)}; call(G.s_4156, undefined, t210718, uint32_t(1)); }), TX(356)}; invoke(t210716, NM(127), SITE(137242), t210717, uint32_t(2)); }); });
Value I2_92899 = ({ const Value t210719[] = {TX(9992)}; call(G.s_4156, undefined, t210719, uint32_t(1)); });
(void)({ const Value t210720 = P15_92897; ({ const Value t210721[] = {I2_92899, TX(242)}; invoke(t210720, NM(127), SITE(137243), t210721, uint32_t(2)); }); });
(void)({ const Value t210722 = P15_92897; ({ const Value t210723[] = {I2_92899, Value(0.8), TX(356), Value(0.9)}; invoke(t210722, NM(570), SITE(137244), t210723, uint32_t(4)); }); });
(void)({ const Value t210724 = P15_92897; ({ const Value t210725[] = {I2_92899, Value(0.35), TX(2576), Value(0.7)}; invoke(t210724, NM(570), SITE(137245), t210725, uint32_t(4)); }); });
Value W9_92900 = ({ const Value t210726[] = {TX(9993)}; call(G.s_4156, undefined, t210726, uint32_t(1)); });
(void)({ const Value t210727 = P15_92897; ({ const Value t210728[] = {W9_92900, TX(263)}; invoke(t210727, NM(127), SITE(137246), t210728, uint32_t(2)); }); });
(void)({ const Value t210729 = P15_92897; ({ const Value t210730[] = {W9_92900, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.6), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.03)})})}; invoke(t210729, NM(1869), SITE(137247), t210730, uint32_t(4)); }); });
(void)({ const Value t210731 = P15_92897; ({ const Value t210732[] = {W9_92900, Value(0.35), TX(242), Value(0.6)}; invoke(t210731, NM(570), SITE(137248), t210732, uint32_t(4)); }); });
(void)({ const Value t210733 = P15_92897; ({ const Value t210734[] = {({ const Value t210735[] = {TX(9994)}; call(G.s_4156, undefined, t210735, uint32_t(1)); })}; invoke(t210733, NM(127), SITE(137249), t210734, uint32_t(1)); }); });
Value A3_92901 = ({ const Value t210736[] = {TX(9995)}; call(G.m_4157, undefined, t210736, uint32_t(1)); });
(void)({ const Value t210737 = P15_92897; ({ const Value t210738[] = {A3_92901, TX(242)}; invoke(t210737, NM(202), SITE(137250), t210738, uint32_t(2)); }); });
(void)({ const Value t210739 = P15_92897; ({ const Value t210740[] = {A3_92901, Value(0.8), TX(289), Value(0.6)}; invoke(t210739, NM(204), SITE(137251), t210740, uint32_t(4)); }); });
(void)({ const Value t210741 = P15_92897; ({ const Value t210742[] = {A3_92901, Value(0.35), TX(2576), Value(0.8)}; invoke(t210741, NM(204), SITE(137252), t210742, uint32_t(4)); }); });
(void)({ const Value t210743 = P15_92897; ({ const Value t210744[] = {({ const Value t210745[] = {TX(9996)}; call(G.s_4156, undefined, t210745, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210743, NM(1869), SITE(137253), t210744, uint32_t(4)); }); });
Value H6_92902 = ({ const Value t210746[] = {TX(9997)}; call(G.m_4157, undefined, t210746, uint32_t(1)); });
(void)({ const Value t210747 = P15_92897; ({ const Value t210748[] = {({ const Value t210749[] = {TX(9998)}; call(G.m_4157, undefined, t210749, uint32_t(1)); }), TX(242)}; invoke(t210747, NM(202), SITE(137254), t210748, uint32_t(2)); }); });
(void)({ const Value t210750 = P15_92897; ({ const Value t210751[] = {H6_92902, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210750, NM(202), SITE(137255), t210751, uint32_t(2)); }); });
(void)({ const Value t210752 = P15_92897; ({ const Value t210753[] = {H6_92902, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t210752, NM(266), SITE(137256), t210753, uint32_t(4)); }); });
Value V5_92903 = ({ const Value t210754[] = {TX(9999)}; call(G.m_4157, undefined, t210754, uint32_t(1)); });
(void)({ const Value t210755 = P15_92897; ({ const Value t210756[] = {V5_92903, TX(242)}; invoke(t210755, NM(202), SITE(137257), t210756, uint32_t(2)); }); });
(void)({ const Value t210757 = P15_92897; ({ const Value t210758[] = {V5_92903, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t210757, NM(266), SITE(137258), t210758, uint32_t(4)); }); });
(void)({ const Value t210759 = P15_92897; ({ const Value t210760[] = {H6_92902, Value(0.4), TX(242), Value(0.7)}; invoke(t210759, NM(204), SITE(137259), t210760, uint32_t(4)); }); });
(void)({ const Value t210761 = P15_92897; ({ const Value t210762[] = {({ const Value t210763[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4160, undefined, t210763, uint32_t(5)); })}; invoke(t210761, NM(127), SITE(137260), t210762, uint32_t(1)); }); });
(void)({ const Value t210764 = P15_92897; ({ const Value t210765[] = {({ const Value t210766[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4160, undefined, t210766, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210764, NM(1869), SITE(137261), t210765, uint32_t(4)); }); });
(void)({ const Value t210767 = P15_92897; ({ const Value t210768[] = {({ const Value t210769[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4160, undefined, t210769, uint32_t(5)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t210767, NM(570), SITE(137262), t210768, uint32_t(4)); }); });
(void)({ const Value t210770 = P15_92897; ({ const Value t210771[] = {TX(10000), Value(1.0), TX(356), Value(1.0)}; invoke(t210770, NM(570), SITE(137263), t210771, uint32_t(4)); }); });
for (Walk t210772(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t210772.next();) { const Value t210773 = listOf(t210772.now()); Value a2_92908 = element(t210773, 0.0); Value b_92909 = element(t210773, 1.0); Value c2_92910 = element(t210773, 2.0); Value d_92911 = element(t210773, 3.0); Value w_92912 = element(t210773, 4.0);
{
(void)({ const Value t210774 = P15_92897; ({ const Value t210775[] = {glue({TX(260), a2_92908, TX(1), b_92909, TX(241), c2_92910, TX(1), d_92911}), w_92912, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210774, NM(570), SITE(137264), t210775, uint32_t(4)); }); });
(void)({ const Value t210776 = P15_92897; ({ const Value t210777[] = {glue({TX(260), a2_92908, TX(1), add(b_92909, Value((num(w_92912) * 0.25))), TX(241), c2_92910, TX(1), add(d_92911, Value((num(w_92912) * 0.25)))}), Value((num(w_92912) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210776, NM(570), SITE(137265), t210777, uint32_t(4)); }); });
}
}
(void)({ const Value t210778 = P15_92897; ({ const Value t210779[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t210778, NM(719), SITE(137266), t210779, uint32_t(3)); }); });
(void)({ const Value t210780 = P15_92897; ({ const Value t210781[] = {({ const Value t210782[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4160, undefined, t210782, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210780, NM(1869), SITE(137267), t210781, uint32_t(4)); }); });
(void)({ const Value t210783 = P15_92897; ({ const Value t210784[] = {({ const Value t210785[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4160, undefined, t210785, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t210783, NM(570), SITE(137268), t210784, uint32_t(4)); }); });
Value N8_92904 = ({ const Value t210786[] = {TX(10001)}; call(G.m_4157, undefined, t210786, uint32_t(1)); });
(void)({ const Value t210787 = P15_92897; ({ const Value t210788[] = {N8_92904}; invoke(t210787, NM(202), SITE(137269), t210788, uint32_t(1)); }); });
(void)({ const Value t210789 = P15_92897; ({ const Value t210790[] = {N8_92904, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.3), TX(356), Value(0.1)}), listed({Value(0.65), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t210789, NM(266), SITE(137270), t210790, uint32_t(4)); }); });
(void)({ const Value t210791 = P15_92897; ({ const Value t210792[] = {N8_92904, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.22), TX(1850), Value(0.05)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(0.78), TX(1850), Value(0.05)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t210791, NM(1868), SITE(137271), t210792, uint32_t(4)); }); });
(void)({ const Value t210793 = P15_92897; ({ const Value t210794[] = {N8_92904, Value(0.4), TX(2576), Value(0.7)}; invoke(t210793, NM(204), SITE(137272), t210794, uint32_t(4)); }); });
(void)({ const Value t210795 = P15_92897; ({ const Value t210796[] = {({ const Value t210798 = ({ const Value t210797[] = {TX(10002)}; call(G.m_4157, undefined, t210797, uint32_t(1)); }); ({ const Value t210799[] = {TX(262), TX(2)}; invoke(t210798, NM(1573), SITE(137273), t210799, uint32_t(2)); }); }), Value(0.3), TX(289), Value(0.3)}; invoke(t210795, NM(204), SITE(137274), t210796, uint32_t(4)); }); });
(void)({ const Value t210800 = P15_92897; ({ const Value t210801[] = {TX(10003), Value(0.5), TX(242), Value(0.9)}; invoke(t210800, NM(204), SITE(137275), t210801, uint32_t(4)); }); });
(void)({ const Value t210802 = P15_92897; ({ const Value t210803[] = {TX(10004), Value(0.4), TX(242), Value(0.8)}; invoke(t210802, NM(570), SITE(137276), t210803, uint32_t(4)); }); });
(void)({ const Value t210804 = P15_92897; ({ const Value t210805[] = {({ const Value t210806[] = {TX(10005)}; call(G.s_4156, undefined, t210806, uint32_t(1)); }), TX(356)}; invoke(t210804, NM(127), SITE(137277), t210805, uint32_t(2)); }); });
(void)({ const Value t210807 = P15_92897; ({ const Value t210808[] = {({ const Value t210809[] = {TX(10006)}; call(G.s_4156, undefined, t210809, uint32_t(1)); })}; invoke(t210807, NM(127), SITE(137278), t210808, uint32_t(1)); }); });
Value X_92905 = ({ const Value t210810[] = {TX(10007)}; call(G.m_4157, undefined, t210810, uint32_t(1)); });
Value Y_92906 = ({ const Value t210811[] = {TX(10008)}; call(G.s_4156, undefined, t210811, uint32_t(1)); });
(void)({ const Value t210812 = P15_92897; ({ const Value t210813[] = {Y_92906, TX(263)}; invoke(t210812, NM(127), SITE(137279), t210813, uint32_t(2)); }); });
(void)({ const Value t210814 = P15_92897; ({ const Value t210815[] = {Y_92906, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.03)})})}; invoke(t210814, NM(1869), SITE(137280), t210815, uint32_t(4)); }); });
(void)({ const Value t210816 = P15_92897; ({ const Value t210817[] = {Y_92906, Value(0.35), TX(242), Value(0.6)}; invoke(t210816, NM(570), SITE(137281), t210817, uint32_t(4)); }); });
(void)({ const Value t210818 = P15_92897; ({ const Value t210819[] = {({ const Value t210820[] = {TX(10009)}; call(G.s_4156, undefined, t210820, uint32_t(1)); }), Value(0.4), TX(242), Value(0.65)}; invoke(t210818, NM(570), SITE(137282), t210819, uint32_t(4)); }); });
(void)({ const Value t210821 = P15_92897; ({ const Value t210822[] = {X_92905, TX(263)}; invoke(t210821, NM(202), SITE(137283), t210822, uint32_t(2)); }); });
(void)({ const Value t210823 = P15_92897; ({ const Value t210824[] = {X_92905, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t210823, NM(266), SITE(137284), t210824, uint32_t(4)); }); });
(void)({ const Value t210825 = P15_92897; ({ const Value t210826[] = {X_92905, Value(0.35), TX(242), Value(0.6)}; invoke(t210825, NM(204), SITE(137285), t210826, uint32_t(4)); }); });
(void)({ const Value t210827 = P15_92897; ({ const Value t210828[] = {({ const Value t210829[] = {TX(10010)}; call(G.s_4156, undefined, t210829, uint32_t(1)); }), Value(0.8), TX(387), Value(1.0)}; invoke(t210827, NM(204), SITE(137286), t210828, uint32_t(4)); }); });
Value Z6_92907 = ({ const Value t210830[] = {TX(10011)}; call(G.s_4156, undefined, t210830, uint32_t(1)); });
(void)({ const Value t210831 = P15_92897; ({ const Value t210832[] = {Z6_92907}; invoke(t210831, NM(127), SITE(137287), t210832, uint32_t(1)); }); });
(void)({ const Value t210833 = P15_92897; ({ const Value t210834[] = {Z6_92907, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210833, NM(1869), SITE(137288), t210834, uint32_t(4)); }); });
(void)({ const Value t210835 = P15_92897; ({ const Value t210836[] = {Z6_92907, Value(0.35), TX(2576), Value(0.7)}; invoke(t210835, NM(570), SITE(137289), t210836, uint32_t(4)); }); });
return undefined;
}
// h4 126956
double f15754(double j_93157, double k3_93155, double k2_93154, Value p_93138, Value k_93153, Value A3_93145, Value q2_93139, Value B13_93146) { 
return ({ double t212111 = ({ double t212110 = ({ double t212109 = ((((2.0 * k3_93155) - (3.0 * k2_93154)) + 1.0) * num(element(p_93138, j_93157))); (t212109 + ({ Value t212108 = add(Value((k3_93155 - (2.0 * k2_93154))), k_93153); (num(t212108) * num(element(A3_93145, j_93157))); })); }); (t212110 + (((3.0 * k2_93154) - (2.0 * k3_93155)) * num(element(q2_93139, j_93157)))); }); (t212111 + ((k3_93155 - k2_93154) * num(element(B13_93146, j_93157)))); });
}
// front 131006
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94156 = c[0]; 
(void)({ const Value t219652 = P15_94156; ({ const Value t219653[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t219652, NM(719), SITE(140434), t219653, uint32_t(3)); }); });
(void)({ const Value t219654 = P15_94156; ({ const Value t219655[] = {TX(11701), TX(242)}; invoke(t219654, NM(202), SITE(140435), t219655, uint32_t(2)); }); });
Value O2_94157 = ({ const Value t219656[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_4264, undefined, t219656, uint32_t(1)); });
(void)({ const Value t219657[] = {P15_94156, O2_94157, Value(84.0), Value(137.0)}; call(G.shell3_4268, undefined, t219657, uint32_t(4)); });
(void)({ const Value t219658[] = {P15_94156, ({ const Value t219659[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4264, undefined, t219659, uint32_t(1)); }), ({ const Value t219660[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4264, undefined, t219660, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane8_4269, undefined, t219658, uint32_t(5)); });
(void)({ const Value t219661 = P15_94156; ({ const Value t219662[] = {TX(11702), Value(0.9), TX(242)}; invoke(t219661, NM(204), SITE(140436), t219662, uint32_t(3)); }); });
(void)({ const Value t219663 = P15_94156; ({ const Value t219664[] = {TX(11703), Value(0.9), TX(242)}; invoke(t219663, NM(204), SITE(140437), t219664, uint32_t(3)); }); });
(void)({ const Value t219665 = P15_94156; ({ const Value t219666[] = {({ const Value t219667[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_4264, undefined, t219667, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.35), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t219665, NM(266), SITE(140438), t219666, uint32_t(4)); }); });
(void)({ const Value t219668 = P15_94156; ({ const Value t219669[] = {TX(11704), Value(0.55), TX(2576), Value(0.8)}; invoke(t219668, NM(570), SITE(140439), t219669, uint32_t(4)); }); });
(void)({ const Value t219670 = P15_94156; ({ const Value t219671[] = {TX(11705), Value(0.6), TX(2576), Value(0.5)}; invoke(t219670, NM(570), SITE(140440), t219671, uint32_t(4)); }); });
(void)({ const Value t219672 = P15_94156; ({ const Value t219673[] = {TX(11706), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.05)})})}; invoke(t219672, NM(1869), SITE(140441), t219673, uint32_t(4)); }); });
(void)({ const Value t219674 = P15_94156; ({ const Value t219675[] = {TX(11707), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t219674, NM(1869), SITE(140442), t219675, uint32_t(4)); }); });
Value G17_94158 = ({ const Value t219676[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4264, undefined, t219676, uint32_t(1)); });
(void)({ const Value t219677 = P15_94156; ({ const Value t219678[] = {G17_94158, TX(242)}; invoke(t219677, NM(202), SITE(140443), t219678, uint32_t(2)); }); });
{ double y_94159 = 54.0;
for (; (y_94159 < 70.0); (void)(y_94159 = (y_94159 + 2.0))) {
(void)({ const Value t219680 = P15_94156; ({ const Value t219681[] = {glue({TX(11708), Value(y_94159), TX(241), Value((((y_94159 < 57.0) || (y_94159 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_94159)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t219680, NM(570), SITE(140444), t219681, uint32_t(4)); }); });
} }
(void)({ const Value t219682[] = {P15_94156, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_4274, undefined, t219682, uint32_t(4)); });
(void)({ const Value t219683[] = {P15_94156, Value(61.4), Value(61.4), Value(7.5), TX(212)}; call(G.glassRound_4274, undefined, t219683, uint32_t(5)); });
(void)({ const Value t219684 = P15_94156; ({ const Value t219685[] = {({ const Value t219686[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4266, undefined, t219686, uint32_t(5)); }), TX(363)}; invoke(t219684, NM(127), SITE(140445), t219685, uint32_t(2)); }); });
(void)({ const Value t219687 = P15_94156; ({ const Value t219688[] = {({ const Value t219689[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4266, undefined, t219689, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219687, NM(1869), SITE(140446), t219688, uint32_t(4)); }); });
(void)({ const Value t219690 = P15_94156; ({ const Value t219691[] = {({ const Value t219692[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_4266, undefined, t219692, uint32_t(5)); }), TX(242)}; invoke(t219690, NM(127), SITE(140447), t219691, uint32_t(2)); }); });
for (Walk t219693(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t219693.next();) { Value x_94160 = t219693.now();
(void)({ const Value t219694 = P15_94156; ({ const Value t219695[] = {glue({TX(260), x_94160, TX(11709), x_94160, TX(11710)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219694, NM(570), SITE(140448), t219695, uint32_t(4)); }); });
}
(void)({ const Value t219696 = P15_94156; ({ const Value t219697[] = {TX(11711), Value(1.0), TX(2576), Value(0.95)}; invoke(t219696, NM(204), SITE(140449), t219697, uint32_t(4)); }); });
(void)({ const Value t219698 = P15_94156; ({ const Value t219699[] = {({ const Value t219700[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_4264, undefined, t219700, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(387), Value(0.0)}), listed({Value(0.75), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t219698, NM(266), SITE(140450), t219699, uint32_t(4)); }); });
(void)({ const Value t219701 = P15_94156; ({ const Value t219702[] = {TX(11712), TX(242)}; invoke(t219701, NM(202), SITE(140451), t219702, uint32_t(2)); }); });
(void)({ const Value t219703 = P15_94156; ({ const Value t219704[] = {TX(11713), TX(242)}; invoke(t219703, NM(127), SITE(140452), t219704, uint32_t(2)); }); });
(void)({ const Value t219705 = P15_94156; ({ const Value t219706[] = {({ const Value t219707[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_4266, undefined, t219707, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t219705, NM(127), SITE(140453), t219706, uint32_t(3)); }); });
(void)({ const Value t219708 = P15_94156; ({ const Value t219709[] = {TX(1937), ({ const Value t219710[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_4266, undefined, t219710, uint32_t(5)); })}; invoke(t219708, NM(287), SITE(140454), t219709, uint32_t(2)); }); });
for (Walk t219711(listed({Value(57.0), Value(60.4), Value(63.8)})); t219711.next();) { Value x_94161 = t219711.now();
(void)({ const Value t219712 = P15_94156; ({ const Value t219713[] = {glue({TX(260), x_94161, TX(11714), x_94161, TX(11715)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219712, NM(570), SITE(140455), t219713, uint32_t(4)); }); });
}
(void)({ const Value t219714 = P15_94156; ({ const Value t219715[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t219714, NM(631), SITE(140456), t219715, uint32_t(4)); }); });
(void)({ const Value t219716 = P15_94156; ({ const Value t219717[] = {TX(11716), Value(0.5), TX(2576), Value(0.55)}; invoke(t219716, NM(204), SITE(140457), t219717, uint32_t(4)); }); });
(void)({ const Value t219718 = P15_94156; ({ const Value t219719[] = {({ const Value t219720[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_4266, undefined, t219720, uint32_t(5)); }), TX(242)}; invoke(t219718, NM(127), SITE(140458), t219719, uint32_t(2)); }); });
(void)({ const Value t219721 = P15_94156; ({ const Value t219722[] = {({ const Value t219723[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_4266, undefined, t219723, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219721, NM(127), SITE(140459), t219722, uint32_t(2)); }); });
{ double x_94162 = 56.4;
for (; (x_94162 < 69.0); (void)(x_94162 = (x_94162 + 1.8))) {
(void)({ const Value t219725 = P15_94156; ({ const Value t219726[] = {glue({TX(260), Value(x_94162), TX(11717), Value(x_94162), TX(11718)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219725, NM(570), SITE(140460), t219726, uint32_t(4)); }); });
} }
for (Walk t219727(listed({Value(28.0), Value(30.4), Value(32.8)})); t219727.next();) { Value y_94163 = t219727.now();
(void)({ const Value t219728 = P15_94156; ({ const Value t219729[] = {glue({TX(11719), y_94163, TX(10078), y_94163}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t219728, NM(570), SITE(140461), t219729, uint32_t(4)); }); });
}
(void)({ const Value t219730 = P15_94156; ({ const Value t219731[] = {({ const Value t219732[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_4266, undefined, t219732, uint32_t(5)); }), TX(242)}; invoke(t219730, NM(202), SITE(140462), t219731, uint32_t(2)); }); });
(void)({ const Value t219733 = P15_94156; ({ const Value t219734[] = {({ const Value t219735[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4266, undefined, t219735, uint32_t(5)); }), TX(242)}; invoke(t219733, NM(202), SITE(140463), t219734, uint32_t(2)); }); });
for (Walk t219736(listed({Value((-7.6)), Value(7.6)})); t219736.next();) { Value x_94164 = t219736.now();
(void)({ const Value t219737 = P15_94156; ({ const Value t219738[] = {glue({TX(260), x_94164, TX(11720), x_94164, TX(11721)}), Value(0.7), TX(387), Value(0.9)}; invoke(t219737, NM(204), SITE(140464), t219738, uint32_t(4)); }); });
}
(void)({ const Value t219739 = P15_94156; ({ const Value t219740[] = {({ const Value t219741[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_4264, undefined, t219741, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(0.55), TX(387), Value(0.0)}), listed({Value(0.9), TX(289), Value(0.32)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t219739, NM(266), SITE(140465), t219740, uint32_t(4)); }); });
(void)({ const Value t219742 = P15_94156; ({ const Value t219743[] = {({ const Value t219744[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4266, undefined, t219744, uint32_t(5)); }), TX(242)}; invoke(t219742, NM(202), SITE(140466), t219743, uint32_t(2)); }); });
for (Walk t219745(listed({Value((-7.6)), Value(7.6)})); t219745.next();) { Value x_94165 = t219745.now();
(void)({ const Value t219746 = P15_94156; ({ const Value t219747[] = {glue({TX(260), x_94165, TX(11720), x_94165, TX(11721)}), Value(0.7), TX(356), Value(1.0)}; invoke(t219746, NM(204), SITE(140467), t219747, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 131815
Value w15970(const Call& c) { (void)c;     Value P15_94302 = c[0]; 
Value m3_94303 = TX(12001); Value a2_94304 = TX(12002); Value b_94305 = TX(12003);
(void)({ const Value t221118 = P15_94302; ({ const Value t221119[] = {m3_94303, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.8), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221118, NM(266), SITE(140990), t221119, uint32_t(4)); }); });
{ double i_94306 = 0.0;
for (; (i_94306 < 4.0); (i_94306 = (i_94306 + 1.0))) {
(void)({ const Value t221121 = P15_94302; ({ const Value t221122[] = {glue({TX(260), Value((2.0 - (i_94306 * 2.0))), TX(1), Value(((-22.4) - (i_94306 * 1.1))), TX(241), Value((54.0 + (i_94306 * 2.0))), TX(1), Value(((-22.4) - (i_94306 * 1.1)))}), Value(0.35), TX(1850), Value(0.7)}; invoke(t221121, NM(204), SITE(140991), t221122, uint32_t(4)); }); });
} }
for (Walk t221123(listed({a2_94304, b_94305})); t221123.next();) { Value d_94307 = t221123.now();
{
(void)({ const Value t221124 = P15_94302; ({ const Value t221125[] = {d_94307, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221124, NM(266), SITE(140992), t221125, uint32_t(4)); }); });
(void)({ const Value t221126 = P15_94302; ({ const Value t221127[] = {d_94307, Value(0.4), TX(2576), Value(0.5)}; invoke(t221126, NM(204), SITE(140993), t221127, uint32_t(4)); }); });
}
}
(void)({ const Value t221128 = P15_94302; ({ const Value t221129[] = {TX(12004), Value(0.9), TX(242), Value(0.95)}; invoke(t221128, NM(204), SITE(140994), t221129, uint32_t(4)); }); });
return undefined;
}
// rear 133147
Value w16028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94677 = c[0]; 
Value D10_94678 = ({ const Value t223302[] = {G.B38_4311}; call(G.sym_4232, undefined, t223302, uint32_t(1)); });
(void)({ const Value t223303 = P15_94677; ({ const Value t223304[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223303, NM(719), SITE(141848), t223304, uint32_t(3)); }); });
(void)({ const Value t223305[] = {P15_94677, Value(106.0), Value(14.0), Value(40.0)}; call(G.under9_4238, undefined, t223305, uint32_t(4)); });
for (Walk t223306(listed({Value((-11.0)), Value(11.0)})); t223306.next();) { Value x_94685 = t223306.now();
{
(void)({ const Value t223307 = P15_94677; ({ const Value t223308[] = {({ const Value t223309[] = {x_94685, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_4235, undefined, t223309, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t223307, NM(266), SITE(141849), t223308, uint32_t(4)); }); });
}
}
(void)({ const Value t223310 = P15_94677; ({ const Value t223311[] = {D10_94678}; invoke(t223310, NM(202), SITE(141850), t223311, uint32_t(1)); }); });
(void)({ const Value t223312[] = {P15_94677, D10_94678, Value(82.8), Value(30.0), Value(122.2)}; call(G.round12_4236, undefined, t223312, uint32_t(5)); });
(void)({ const Value t223313[] = {P15_94677, D10_94678, Value(62.0), Value(74.0), Value(84.0), TX(289), Value(0.34)}; call(G.band6_4237, undefined, t223313, uint32_t(7)); });
(void)({ const Value t223314 = P15_94677; ({ const Value t223315[] = {TX(12443), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.34)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t223314, NM(1869), SITE(141851), t223315, uint32_t(4)); }); });
(void)({ const Value t223316 = P15_94677; ({ const Value t223317[] = {TX(12444), Value(0.5), TX(356), Value(0.5)}; invoke(t223316, NM(570), SITE(141852), t223317, uint32_t(4)); }); });
(void)({ const Value t223318 = P15_94677; ({ const Value t223319[] = {TX(12445), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t223318, NM(127), SITE(141853), t223319, uint32_t(2)); }); });
(void)({ const Value t223320 = P15_94677; ({ const Value t223321[] = {TX(12446), Value(0.7), TX(363), Value(0.95)}; invoke(t223320, NM(570), SITE(141854), t223321, uint32_t(4)); }); });
Value K_94679 = TX(12447);
(void)({ const Value t223322 = P15_94677; ({ const Value t223323[] = {({ const Value t223324[] = {K_94679}; call(G.sym_4232, undefined, t223324, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(289), Value(0.34)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t223322, NM(266), SITE(141855), t223323, uint32_t(4)); }); });
(void)({ const Value t223325 = P15_94677; ({ const Value t223326[] = {({ const Value t223327[] = {K_94679}; call(G.sym_4232, undefined, t223327, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t223325, NM(204), SITE(141856), t223326, uint32_t(4)); }); });
Value W9_94680 = ({ const Value t223328[] = {TX(12448)}; call(G.sym_4232, undefined, t223328, uint32_t(1)); }); Value V5_94681 = ({ const Value t223329[] = {TX(12449)}; call(G.sym_4232, undefined, t223329, uint32_t(1)); });
(void)({ const Value t223330[] = {P15_94677, W9_94680, V5_94681, Value(88.0), Value(107.0)}; call(G.pane7_4239, undefined, t223330, uint32_t(5)); });
(void)({ const Value t223331 = P15_94677; ({ const Value t223332[] = {W9_94680, Value(0.9), TX(363), Value(0.95)}; invoke(t223331, NM(204), SITE(141857), t223332, uint32_t(4)); }); });
(void)({ const Value t223333 = P15_94677; ({ const Value t223334[] = {W9_94680, Value(0.25), TX(2576), Value(0.5)}; invoke(t223333, NM(204), SITE(141858), t223334, uint32_t(4)); }); });
for (Walk t223335(listed({Value((-10.0)), Value(10.0)})); t223335.next();) { Value x_94686 = t223335.now();
(void)({ const Value t223336 = P15_94677; ({ const Value t223337[] = {({ const Value t223338[] = {x_94686, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_4235, undefined, t223338, uint32_t(5)); }), TX(363), Value((less(x_94686, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t223336, NM(202), SITE(141859), t223337, uint32_t(3)); }); });
}
Value R5_94682 = TX(12450);
(void)({ const Value t223339 = P15_94677; ({ const Value t223340[] = {R5_94682, TX(242)}; invoke(t223339, NM(202), SITE(141860), t223340, uint32_t(2)); }); });
(void)({ const Value t223341 = P15_94677; ({ const Value t223342[] = {R5_94682, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(387), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t223341, NM(266), SITE(141861), t223342, uint32_t(4)); }); });
(void)({ const Value t223343 = P15_94677; ({ const Value t223344[] = {R5_94682, Value(0.4), TX(2576), Value(0.7)}; invoke(t223343, NM(204), SITE(141862), t223344, uint32_t(4)); }); });
(void)({ const Value t223345 = P15_94677; ({ const Value t223346[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t223345, NM(631), SITE(141863), t223346, uint32_t(4)); }); });
(void)({ const Value t223347 = P15_94677; ({ const Value t223348[] = {({ const Value t223349[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_4235, undefined, t223349, uint32_t(5)); }), TX(363)}; invoke(t223347, NM(202), SITE(141864), t223348, uint32_t(2)); }); });
(void)({ const Value t223350 = P15_94677; ({ const Value t223351[] = {TX(2595), ({ const Value t223352[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_4235, undefined, t223352, uint32_t(5)); })}; invoke(t223350, NM(287), SITE(141865), t223351, uint32_t(2)); }); });
Value L3_94683 = TX(12451);
(void)({ const Value t223353 = P15_94677; ({ const Value t223354[] = {L3_94683, TX(363)}; invoke(t223353, NM(127), SITE(141866), t223354, uint32_t(2)); }); });
(void)({ const Value t223355 = P15_94677; ({ const Value t223356[] = {L3_94683, Value(0.4), TX(2576), Value(0.75)}; invoke(t223355, NM(570), SITE(141867), t223356, uint32_t(4)); }); });
(void)({ const Value t223357 = P15_94677; ({ const Value t223358[] = {TX(47), TX(12452), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t223357, NM(287), SITE(141868), t223358, uint32_t(3)); }); });
(void)({ const Value t223359 = P15_94677; ({ const Value t223360[] = {TX(1937), TX(12453), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t223359, NM(287), SITE(141869), t223360, uint32_t(3)); }); });
(void)({ const Value t223361 = P15_94677; ({ const Value t223362[] = {({ const Value t223363[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4234, undefined, t223363, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t223361, NM(127), SITE(141870), t223362, uint32_t(2)); }); });
(void)({ const Value t223364 = P15_94677; ({ const Value t223365[] = {({ const Value t223366[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4234, undefined, t223366, uint32_t(3)); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t223364, NM(570), SITE(141871), t223365, uint32_t(4)); }); });
(void)({ const Value t223367 = P15_94677; ({ const Value t223368[] = {({ const Value t223369[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_4234, undefined, t223369, uint32_t(4)); }), TX(263), Value(0.4)}; invoke(t223367, NM(127), SITE(141872), t223368, uint32_t(3)); }); });
{ double x_94687 = 44.0;
for (; (x_94687 < 63.0); (void)(x_94687 = (x_94687 + 1.5))) {
(void)({ const Value t223371 = P15_94677; ({ const Value t223372[] = {glue({TX(260), Value(x_94687), TX(12454), Value(x_94687), TX(12216)}), Value(0.18), TX(242), Value(0.3)}; invoke(t223371, NM(570), SITE(141873), t223372, uint32_t(4)); }); });
} }
Value U2_94684 = TX(12455);
(void)({ const Value t223373 = P15_94677; ({ const Value t223374[] = {U2_94684, TX(363)}; invoke(t223373, NM(127), SITE(141874), t223374, uint32_t(2)); }); });
(void)({ const Value t223375 = P15_94677; ({ const Value t223376[] = {U2_94684, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.3), TX(2603), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t223375, NM(1869), SITE(141875), t223376, uint32_t(4)); }); });
(void)({ const Value t223377 = P15_94677; ({ const Value t223378[] = {U2_94684, Value(0.4), TX(2576), Value(0.7)}; invoke(t223377, NM(570), SITE(141876), t223378, uint32_t(4)); }); });
(void)({ const Value t223379[] = {P15_94677, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_4313, undefined, t223379, uint32_t(4)); });
(void)({ const Value t223380 = P15_94677; ({ const Value t223381[] = {TX(12456), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t223380, NM(1869), SITE(141877), t223381, uint32_t(4)); }); });
for (Walk t223382(listed({Value((-11.0)), Value(11.0)})); t223382.next();) { Value x_94688 = t223382.now();
(void)({ const Value t223383 = P15_94677; ({ const Value t223384[] = {x_94688, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t223383, NM(898), SITE(141878), t223384, uint32_t(5)); }); });
}
return undefined;
}
// rod2 135542
Value w16111(const Call& c) { (void)c;     Value P15_95254 = c[0]; Value x_95255 = c[1]; Value y_95256 = c[2]; Value u_95257 = c[3]; Value v_95258 = c[4]; Value w_95259 = c[5]; 
(void)({ const Value t227790 = P15_95254; ({ const Value t227791[] = {glue({TX(260), x_95255, TX(1), y_95256, TX(241), u_95257, TX(1), v_95258}), add(w_95259, Value(0.5)), TX(242), Value(0.5)}; invoke(t227790, NM(570), SITE(143478), t227791, uint32_t(4)); }); });
(void)({ const Value t227792 = P15_95254; ({ const Value t227793[] = {glue({TX(260), x_95255, TX(1), y_95256, TX(241), u_95257, TX(1), v_95258}), w_95259, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t227792, NM(570), SITE(143479), t227793, uint32_t(4)); }); });
(void)({ const Value t227794 = P15_95254; ({ const Value t227795[] = {glue({TX(260), x_95255, TX(1), add(y_95256, Value((num(w_95259) * 0.22))), TX(241), u_95257, TX(1), add(v_95258, Value((num(w_95259) * 0.22)))}), Value((num(w_95259) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t227794, NM(570), SITE(143480), t227795, uint32_t(4)); }); });
return undefined;
}
// rgb9 135547
Value w16112(const Call& c) { (void)c;     Value h4_95260 = c[0]; 
return ({ const Value t227796 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t227797[] = {Value(function(w16113, "", 1, {h4_95260}, 2))}; invoke(t227796, NM(16), SITE(143481), t227797, uint32_t(1)); }); });
}
// hole3 136189
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95461 = c[0]; Value pts3_95462 = c[1]; Value t228969 = c[2]; if (t228969.undef()) t228969 = Value(object()); Value o_95463 = t228969; 
Value d_95464 = glue({TX(260), ({ const Value t228972 = ({ const Value t228970 = pts3_95462; ({ const Value t228971[] = {Value(function(w16140, "", 1, {}, 2))}; invoke(t228970, NM(16), SITE(143921), t228971, uint32_t(1)); }); }); ({ const Value t228973[] = {TX(241)}; invoke(t228972, NM(17), SITE(143922), t228973, uint32_t(1)); }); }), TX(262)}); Value ys_95465 = ({ const Value t228974 = pts3_95462; ({ const Value t228975[] = {Value(function(w16141, "", 1, {}, 2))}; invoke(t228974, NM(16), SITE(143923), t228975, uint32_t(1)); }); }); double y02_95466 = num(({ const Value t228976 = global(NM(14), SITE(143924)); ({ Arr* t228977 = array(1); spread(t228977, ys_95465); const Value t228977r = invoke(t228976, NM(252), SITE(143925), t228977->a, uint32_t(t228977->n)); keep(t228977); t228977r; }); })); double y12_95467 = num(({ const Value t228978 = global(NM(14), SITE(143926)); ({ Arr* t228979 = array(1); spread(t228979, ys_95465); const Value t228979r = invoke(t228978, NM(251), SITE(143927), t228979->a, uint32_t(t228979->n)); keep(t228979); t228979r; }); })); bool both_95468 = !truthy(get(o_95463, NM(764), SITE(143928))); Value rim4_95469 = (truthy(({ const Value t228980[] = {P15_95461}; call(G.pale_4356, undefined, t228980, uint32_t(1)); })) ? listed({TX(242), Value(0.2)}) : listed({TX(263), Value(0.19)})); Value L3_95470 = (both_95468 ? TX(9002) : TX(2450));
(void)({ const Value t228981 = P15_95461; const Value t228982 = element(t228981, L3_95470); ({ Arr* t228983 = array(3); t228983->push(d_95464); t228983->push(({ const Value t228984 = get(o_95463, NM(3341), SITE(143929)); !t228984.none() ? t228984 : Value(1.7); })); spread(t228983, rim4_95469); const Value t228983r = call(t228982, t228981, t228983->a, uint32_t(t228983->n)); keep(t228983); t228983r; }); });
(void)({ const Value t228985 = P15_95461; const Value t228986 = element(t228985, (both_95468 ? TX(10932) : TX(290))); ({ const Value t228987[] = {d_95464, Value(y02_95466), Value(y12_95467), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t228988 = get(o_95463, NM(367), SITE(143930)); !t228988.none() ? t228988 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1850), Value(1.0)})})}; call(t228986, t228985, t228987, uint32_t(4)); }); });
(void)({ const Value t228989 = P15_95461; const Value t228990 = element(t228989, L3_95470); ({ const Value t228991[] = {d_95464, Value(0.3), TX(2576), Value(0.7)}; call(t228990, t228989, t228991, uint32_t(4)); }); });


if (truthy(get(o_95463, NM(987), SITE(143931)))) {
{
double w_95488 = (((y12_95467 - y02_95466) / num(get(o_95463, NM(987), SITE(143932)))) * 0.46);
(void)f16143(get(o_95463, NM(987), SITE(143933)), w_95488, TX(356), 1.0, 0.0, y02_95466, y12_95467, P15_95461, L3_95470, pts3_95462);
(void)f16143(get(o_95463, NM(987), SITE(143934)), (w_95488 * 0.34), TX(289), 0.8, (w_95488 * 0.3), y02_95466, y12_95467, P15_95461, L3_95470, pts3_95462);
}
}
if (truthy(get(o_95463, NM(1315), SITE(143935)))) {
{
(void)f16143(Value(Jround(((y12_95467 - y02_95466) / num(get(o_95463, NM(1315), SITE(143936)))))), 0.3, TX(2602), 0.34, 0.0, y02_95466, y12_95467, P15_95461, L3_95470, pts3_95462);
Value xs_95489 = ({ const Value t228992 = pts3_95462; ({ const Value t228993[] = {Value(function(w16144, "", 1, {}, 2))}; invoke(t228992, NM(16), SITE(143937), t228993, uint32_t(1)); }); }); double x02_95490 = num(({ const Value t228994 = global(NM(14), SITE(143938)); ({ Arr* t228995 = array(1); spread(t228995, xs_95489); const Value t228995r = invoke(t228994, NM(252), SITE(143939), t228995->a, uint32_t(t228995->n)); keep(t228995); t228995r; }); })); double n3_95491 = Jround(({ double t228998 = (num(({ const Value t228996 = global(NM(14), SITE(143940)); ({ Arr* t228997 = array(1); spread(t228997, xs_95489); const Value t228997r = invoke(t228996, NM(251), SITE(143941), t228997->a, uint32_t(t228997->n)); keep(t228997); t228997r; }); })) - x02_95490); (t228998 / num(get(o_95463, NM(1315), SITE(143942)))); }));
{ double i_95493 = 1.0;
for (; (i_95493 < n3_95491); (i_95493 = (i_95493 + 1.0))) {
{
double x_95494 = (x02_95490 + ({ double t229000 = i_95493; (t229000 * num(get(o_95463, NM(1315), SITE(143943)))); }));
Value a2_95495 = null; Value b_95496 = null;
{ double y_95497 = (y02_95466 + 0.3);
for (; (y_95497 < y12_95467); (void)(y_95497 = (y_95497 + 0.6))) {
{
Value c2_95498 = f16142(y_95497, pts3_95462);
if (truthy(({ const Value t229003 = ({ const Value t229002 = c2_95498; !truthy(t229002) ? t229002 : Value(less(element(c2_95498, 0.0), Value(x_95494), 0)); }); !truthy(t229003) ? t229003 : Value(less(element(c2_95498, 1.0), Value(x_95494), 1)); }))) {
{
(void)({ Value t229004 = a2_95495; if (t229004.none()) { t229004 = Value(y_95497); a2_95495 = t229004; } t229004; });
(void)(b_95496 = Value(y_95497));
}
}
}
} }
if ((!equal(a2_95495, null) && ({ Value t229005 = b_95496; less(t229005, a2_95495, 1); }))) {
(void)({ const Value t229006 = P15_95461; const Value t229007 = element(t229006, L3_95470); ({ const Value t229008[] = {glue({TX(260), ({ const Value t229009[] = {Value(x_95494)}; call(G.N5_4351, undefined, t229009, uint32_t(1)); }), TX(1), ({ const Value t229010[] = {a2_95495}; call(G.N5_4351, undefined, t229010, uint32_t(1)); }), TX(241), ({ const Value t229011[] = {Value(x_95494)}; call(G.N5_4351, undefined, t229011, uint32_t(1)); }), TX(1), ({ const Value t229012[] = {b_95496}; call(G.N5_4351, undefined, t229012, uint32_t(1)); })}), Value(0.3), TX(2602), Value(0.34)}; call(t229007, t229006, t229008, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 136483
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95692 = c[0]; Value L3_95693 = c[1]; Value X_95694 = c[2]; 
const Value t229470 = listOf(({ const Value t229469[] = {P15_95692, L3_95693, X_95694, made(SHAPE(2154), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229469, uint32_t(4)); })); Value x_95695 = element(t229470, 0.0); Value y_95696 = element(t229470, 1.0);
(void)({ const Value t229471[] = {P15_95692, ({ const Value t229472[] = {Value((num(x_95695) * 0.66)), Value(0.0), Value((num(x_95695) * 0.6)), Value((num(y_95696) - 8.0))}; call(G.two7_4364, undefined, t229472, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_4357, undefined, t229471, uint32_t(4)); });
(void)({ const Value t229473[] = {P15_95692, Value((num(x_95695) * 0.66)), Value((num(x_95695) * 0.6)), Value(0.0), Value((num(y_95696) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_4352, undefined, t229473, uint32_t(7)); });
(void)({ const Value t229474[] = {P15_95692, Value((num(x_95695) * 0.33)), Value((num(x_95695) * 0.31)), Value((num(L3_95693) * 0.22)), Value((num(L3_95693) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2162), {Value(14.0), Value(12.0)})}; call(G.swell_4352, undefined, t229474, uint32_t(8)); });
if (!truthy(get(get(P15_95692, NM(143), SITE(144007)), NM(409), SITE(144008)))) {
(void)({ const Value t229475[] = {P15_95692, ({ const Value t229476[] = {Value((num(x_95695) * 0.33)), Value((num(L3_95693) * 0.22)), Value((num(x_95695) * 0.31)), Value((num(L3_95693) * 0.8))}; call(G.between4_4366, undefined, t229476, uint32_t(4)); }), Value(0.0), y_95696, Value(0.13)}; call(G.raise_4358, undefined, t229475, uint32_t(5)); });
}
double a2_95697 = (num(x_95695) * 0.2); double b_95698 = (num(L3_95693) * 0.42); double c2_95699 = (num(L3_95693) * 0.64);
(void)({ const Value t229477[] = {P15_95692, listed({listed({Value((-a2_95697)), Value(b_95698)}), listed({Value(a2_95697), Value(b_95698)}), listed({Value(a2_95697), Value(c2_95699)}), listed({Value((-a2_95697)), Value(c2_95699)})}), made(SHAPE(2170), {Value(1.0), Value(2.2)})}; call(G.hole3_4359, undefined, t229477, uint32_t(3)); });
{ double i_95700 = 1.0;
for (; (i_95700 < 7.0); (i_95700 = (i_95700 + 1.0))) {
{
double e_95701 = (b_95698 + (((c2_95699 - b_95698) * i_95700) / 7.0));
(void)({ const Value t229479 = P15_95692; ({ const Value t229480[] = {glue({TX(260), ({ const Value t229481[] = {Value(((-a2_95697) + 0.6))}; call(G.N5_4351, undefined, t229481, uint32_t(1)); }), TX(1), ({ const Value t229482[] = {Value(e_95701)}; call(G.N5_4351, undefined, t229482, uint32_t(1)); }), TX(241), ({ const Value t229483[] = {Value((a2_95697 - 0.6))}; call(G.N5_4351, undefined, t229483, uint32_t(1)); }), TX(1), ({ const Value t229484[] = {Value(e_95701)}; call(G.N5_4351, undefined, t229484, uint32_t(1)); })}), Value(1.3), TX(2581), Value(1.0)}; invoke(t229479, NM(204), SITE(144009), t229480, uint32_t(4)); }); });
(void)({ const Value t229485 = P15_95692; ({ const Value t229486[] = {glue({TX(260), ({ const Value t229487[] = {Value(((-a2_95697) + 0.6))}; call(G.N5_4351, undefined, t229487, uint32_t(1)); }), TX(1), ({ const Value t229488[] = {Value((e_95701 + 0.5))}; call(G.N5_4351, undefined, t229488, uint32_t(1)); }), TX(241), ({ const Value t229489[] = {Value((a2_95697 - 0.6))}; call(G.N5_4351, undefined, t229489, uint32_t(1)); }), TX(1), ({ const Value t229490[] = {Value((e_95701 + 0.5))}; call(G.N5_4351, undefined, t229490, uint32_t(1)); })}), Value(0.35), TX(2603), Value(0.8)}; invoke(t229485, NM(204), SITE(144010), t229486, uint32_t(4)); }); });
}
} }
(void)({ const Value t229491 = P15_95692; ({ const Value t229492[] = {({ const Value t229493[] = {Value(((-num(x_95695)) * 0.74)), Value(1.0), Value((num(x_95695) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4361, undefined, t229493, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229491, NM(202), SITE(144011), t229492, uint32_t(3)); }); });
return undefined;
}
// function 136822
Value w16234(const Call& c) { (void)c;   const Value m3_95919 = c.fn->held_()[0];  Value r_95921 = c[0]; 
return ({ const Value t229980 = r_95921; ({ const Value t229981[] = {Value(function(w16235, "", 2, {m3_95919}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229980, NM(470), SITE(144126), t229981, uint32_t(2)); }); });
}
// carries 137040
Value w16274(const Call& c) { Globals& G = *now_; (void)c;     Value o_96101 = c[0]; Value land2_96102 = c[1]; 
return (truthy(({ const Value t230194 = ({ const Value t230192 = ({ const Value t230191 = ({ const bool t230190 = (!equal(get(o_96101, NM(164), SITE(144224)), TX(1492)) || !equal(land2_96102, TX(79))); t230190 ? Value(t230190) : get(o_96101, NM(720), SITE(144225)); }); truthy(t230191) ? t230191 : get(o_96101, NM(706), SITE(144226)); }); truthy(t230192) ? t230192 : get(o_96101, NM(1597), SITE(144227)); }); truthy(t230194) ? t230194 : Value(({ Value t230193 = get(o_96101, NM(50), SITE(144228)); equal(t230193, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_96101, NM(104), SITE(144223))) ? TX(259) : ({ const Value t230189[] = {Value(std::fabs(num(get(o_96101, NM(50), SITE(144222)))))}; call(G.hauls_859, undefined, t230189, uint32_t(1)); })));
}
// at 137138
Value w16291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96146 = c[0]; 
if (truthy(({ const Value t230307 = get(q2_96146, NM(2492), SITE(144351)); !truthy(t230307) ? t230307 : Value(({ Value t230306 = element(get(q2_96146, NM(2492), SITE(144352)), 0.0); !equal(t230306, get(self, NM(1889), SITE(144353))); })); }))) {
{
(void)({ const Value t230308 = element(get(q2_96146, NM(2492), SITE(144354)), 0.0); set(self, NM(1889), t230308, SITE(144355)); t230308; });
(void)({ const Value t230309 = get(self, NM(1471), SITE(144356)); ({ const Value t230310[] = {element(get(q2_96146, NM(2492), SITE(144357)), 1.0)}; invoke(t230309, NM(2492), SITE(144358), t230310, uint32_t(1)); }); });
(void)({ Value t230312; t230312 = ({ const Value t230313 = get(self, NM(2067), SITE(144359)); if (t230313.none()) goto L230311; invoke(t230313, NM(1057), SITE(144360), nullptr, uint32_t(0)); }); L230311: t230312; });
(void)({ const Value t230314 = null; set(self, NM(2067), t230314, SITE(144361)); t230314; });
(void)({ const Value t230315 = construct(global(NM(423), SITE(144362)), nullptr, uint32_t(0)); set(self, NM(2162), t230315, SITE(144363)); t230315; });
}
}
(void)({ const Value t230316 = q2_96146; set(self, NM(726), t230316, SITE(144364)); t230316; });
if (truthy(({ const Value t230317 = get(q2_96146, NM(151), SITE(144365)); !truthy(t230317) ? t230317 : Value(!truthy(get(self, NM(125), SITE(144366)))); }))) {
(void)({ const Value t230318 = self; ({ const Value t230319[] = {q2_96146}; invoke(t230318, NM(522), SITE(144367), t230319, uint32_t(1)); }); });
}
return undefined;
}
// function 137216
Value w16297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96176 = c[0]; 
return Value((!truthy(({ const Value t230448 = get(i_96176, NM(1798), SITE(144540)); !truthy(t230448) ? t230448 : Value(!truthy(get(i_96176, NM(1004), SITE(144541)))); })) && ({ Value t230449 = get(i_96176, NM(114), SITE(144542)); less(t230449, Value((num(get(get(self, NM(726), SITE(144543)), NM(78), SITE(144544))) - 55.0)), 1); })));
}
// widthOf 137543
Value w16329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96267 = c[0]; 
Value w_96268 = ({ const Value t230828 = G.wide3_4405; ({ const Value t230829[] = {s2_96267}; invoke(t230828, NM(197), SITE(144931), t230829, uint32_t(1)); }); });
if (({ Value t230830 = w_96268; equal(t230830, ({ 0.0; undefined; })); })) {
{
(void)({ Value t230831 = G.ruler_4404; if (!truthy(t230831)) { t230831 = ({ const Value t230834 = ({ const Value t230832 = global(NM(5), SITE(144932)); ({ const Value t230833[] = {TX(19)}; invoke(t230832, NM(41), SITE(144933), t230833, uint32_t(1)); }); }); ({ const Value t230835[] = {TX(20)}; invoke(t230834, NM(43), SITE(144934), t230835, uint32_t(1)); }); }); G.ruler_4404 = t230831; } t230831; });
(void)({ const Value t230836 = TX(13520); set(G.ruler_4404, NM(26), t230836, SITE(144935)); t230836; });
(void)({ const Value t230837 = G.wide3_4405; ({ const Value t230838[] = {s2_96267, (w_96268 = get(({ const Value t230839 = G.ruler_4404; ({ const Value t230840[] = {s2_96267}; invoke(t230839, NM(28), SITE(144936), t230840, uint32_t(1)); }); }), NM(29), SITE(144937)))}; invoke(t230837, NM(200), SITE(144938), t230838, uint32_t(2)); }); });
}
}
return w_96268;
}
// pt 137851
Value f16376(double u_96495, Value y_96496, Value v_96497, Value C6_96474, Value U2_96472, Value V5_96473) { 
return listed({({ Value t231276 = ({ Value t231275 = element(C6_96474, 0.0); add(t231275, Value((num(element(U2_96472, 0.0)) * u_96495))); }); add(t231276, Value((num(element(V5_96473, 0.0)) * num(v_96497)))); }), add(({ Value t231277 = element(C6_96474, 1.0); add(t231277, Value((num(element(U2_96472, 1.0)) * u_96495))); }), y_96496), ({ Value t231279 = ({ Value t231278 = element(C6_96474, 2.0); add(t231278, Value((num(element(U2_96472, 2.0)) * u_96495))); }); add(t231279, Value((num(element(V5_96473, 2.0)) * num(v_96497)))); })});
}
// P15 138130
Value w16407(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_96678 = num(c.fn->held_()[0]); const double jr_96677 = num(c.fn->held_()[1]);  Value x_96688 = c[0]; 
return listed({({ const Value t231692 = self; ({ const Value t231693[] = {x_96688, Value(jl_96678), Value(0.24)}; invoke(t231692, NM(54), SITE(145607), t231693, uint32_t(3)); }); }), ({ const Value t231694 = self; ({ const Value t231695[] = {x_96688, Value(jl_96678), Value(6.14)}; invoke(t231694, NM(54), SITE(145608), t231695, uint32_t(3)); }); }), ({ const Value t231696 = self; ({ const Value t231697[] = {x_96688, Value(jr_96677), Value(6.14)}; invoke(t231696, NM(54), SITE(145609), t231697, uint32_t(3)); }); }), ({ const Value t231698 = self; ({ const Value t231699[] = {x_96688, Value(jr_96677), Value(0.24)}; invoke(t231698, NM(54), SITE(145610), t231699, uint32_t(3)); }); })});
}
// P15 140877
Value f16611(Value p_97907, Value O2_97904) { 
return listed({({ Value t235324 = element(p_97907, 0.0); add(t235324, element(O2_97904, 0.0)); }), ({ Value t235325 = element(p_97907, 1.0); add(t235325, element(O2_97904, 1.0)); }), ({ Value t235326 = element(p_97907, 2.0); add(t235326, element(O2_97904, 2.0)); })});
}
// d 141279
Value w16654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98254 = c[0]; Value t235967 = c[1]; if (t235967.undef()) t235967 = Value(true); Value shut3_98255 = t235967; Value t235968 = c[2]; if (t235968.undef()) t235968 = Value(0.0); Value o_98256 = t235968; 
return ({ const Value t235969 = self; ({ const Value t235970[] = {({ const Value t235972 = (equal(Value(kindOf(t_98254)), TX(112)) ? ({ const Value t235971[] = {t_98254}; call(G.list3_4567, undefined, t235971, uint32_t(1)); }) : t_98254); ({ const Value t235973[] = {Value(function(w16655, "", 1, {o_98256, self}, 2))}; invoke(t235972, NM(16), SITE(149310), t235973, uint32_t(1)); }); }), shut3_98255}; invoke(t235969, NM(254), SITE(149311), t235970, uint32_t(2)); }); });
}
// crank2 141712
Value w16707(const Call& c) { (void)c;     Value D10_98501 = c[0]; Value b_98502 = c[1]; Value h4_98503 = c[2]; Value t236655 = c[3]; if (t236655.undef()) t236655 = Value(4.0); Value x_98504 = t236655; Value t236656 = c[4]; if (t236656.undef()) t236656 = Value(8.6); Value y_98505 = t236656; 
double l_98506 = Jhypot(num(x_98504), num(y_98505)); Value e_98507 = listed({add(b_98502, Value((num(x_98504) * (1.0 + (0.6 / l_98506))))), add(h4_98503, Value((num(y_98505) * (1.0 + (0.6 / l_98506)))))});
(void)({ const Value t236657 = D10_98501; ({ const Value t236658[] = {({ const Value t236659 = D10_98501; ({ const Value t236660[] = {b_98502, h4_98503, Value(2.4)}; invoke(t236659, NM(15), SITE(149680), t236660, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t236657, NM(202), SITE(149681), t236658, uint32_t(4)); }); });
(void)({ const Value t236661 = D10_98501; ({ const Value t236662[] = {({ const Value t236663 = D10_98501; ({ const Value t236664[] = {b_98502, h4_98503, Value(2.4)}; invoke(t236663, NM(15), SITE(149682), t236664, uint32_t(3)); }); }), Value(0.35), TX(2619), Value(0.8), Value(1.0)}; invoke(t236661, NM(48), SITE(149683), t236662, uint32_t(5)); }); });
(void)({ const Value t236665 = D10_98501; ({ const Value t236666[] = {listed({listed({b_98502, h4_98503}), listed({add(b_98502, x_98504), add(h4_98503, y_98505)})}), Value(1.7), TX(2619), Value(0.95), Value(3.0)}; invoke(t236665, NM(204), SITE(149684), t236666, uint32_t(5)); }); });
(void)({ const Value t236667 = D10_98501; ({ const Value t236668[] = {listed({listed({Value((num(b_98502) - 0.3)), h4_98503}), listed({Value((num(add(b_98502, x_98504)) - 0.3)), add(h4_98503, y_98505)})}), Value(0.35), TX(263), Value(0.4), Value(3.0)}; invoke(t236667, NM(204), SITE(149685), t236668, uint32_t(5)); }); });
(void)({ const Value t236669 = D10_98501; ({ const Value t236670[] = {({ const Value t236671 = D10_98501; ({ Arr* t236672 = array(2); spread(t236672, e_98507); t236672->push(Value(2.0)); const Value t236672r = invoke(t236671, NM(15), SITE(149686), t236672->a, uint32_t(t236672->n)); keep(t236672); t236672r; }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t236669, NM(202), SITE(149687), t236670, uint32_t(4)); }); });
(void)({ const Value t236673 = D10_98501; ({ const Value t236674[] = {({ const Value t236675 = D10_98501; ({ Arr* t236676 = array(2); spread(t236676, e_98507); t236676->push(Value(2.0)); const Value t236676r = invoke(t236675, NM(15), SITE(149688), t236676->a, uint32_t(t236676->n)); keep(t236676); t236676r; }); }), Value(0.3), TX(2603), Value(0.8), Value(6.0)}; invoke(t236673, NM(48), SITE(149689), t236674, uint32_t(5)); }); });
return undefined;
}
// door 141842
Value w16714(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98529 = c[0]; 
(void)({ const Value t236806 = D10_98529; ({ const Value t236807[] = {TX(13649), TX(242)}; invoke(t236806, NM(202), SITE(149749), t236807, uint32_t(2)); }); });
(void)({ const Value t236808 = D10_98529; ({ const Value t236809[] = {TX(13650), Value(0.7), TX(2619), Value(0.85)}; invoke(t236808, NM(204), SITE(149750), t236809, uint32_t(4)); }); });
(void)({ const Value t236810 = D10_98529; ({ const Value t236811[] = {({ const Value t236812 = D10_98529; ({ const Value t236813[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236812, NM(113), SITE(149751), t236813, uint32_t(5)); }); }), TX(242)}; invoke(t236810, NM(202), SITE(149752), t236811, uint32_t(2)); }); });
(void)({ const Value t236814 = D10_98529; ({ const Value t236815[] = {({ const Value t236816 = D10_98529; ({ const Value t236817[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236816, NM(113), SITE(149753), t236817, uint32_t(5)); }); }), Value(0.5), TX(2619), Value(0.85)}; invoke(t236814, NM(48), SITE(149754), t236815, uint32_t(4)); }); });
(void)({ const Value t236818 = D10_98529; ({ const Value t236819[] = {({ const Value t236820 = D10_98529; ({ const Value t236821[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t236820, NM(113), SITE(149755), t236821, uint32_t(5)); }); }), TX(363), Value(0.85), Value(1.2)}; invoke(t236818, NM(202), SITE(149756), t236819, uint32_t(4)); }); });
Value I2_98530 = TX(13651);
(void)({ const Value t236822 = D10_98529; ({ const Value t236823[] = {I2_98530, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t236822, NM(202), SITE(149757), t236823, uint32_t(2)); }); });
(void)({ const Value t236824 = D10_98529; ({ const Value t236825[] = {I2_98530, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236824, NM(266), SITE(149758), t236825, uint32_t(2)); }); });
(void)({ const Value t236826 = D10_98529; ({ const Value t236827[] = {TX(13652), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t236826, NM(202), SITE(149759), t236827, uint32_t(4)); }); });
(void)({ const Value t236828 = D10_98529; ({ const Value t236829[] = {TX(13653), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236828, NM(204), SITE(149760), t236829, uint32_t(5)); }); });
for (Walk t236830(listed({Value(18.0), Value(22.0), Value(26.0)})); t236830.next();) { Value b_98531 = t236830.now();
(void)({ const Value t236831 = D10_98529; ({ const Value t236832[] = {({ const Value t236833 = D10_98529; ({ const Value t236834[] = {b_98531, Value(20.6), add(b_98531, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t236833, NM(113), SITE(149761), t236834, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t236831, NM(202), SITE(149762), t236832, uint32_t(4)); }); });
}
(void)({ const Value t236835[] = {D10_98529, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4575, undefined, t236835, uint32_t(4)); });
return undefined;
}
// size 143010
Value w16792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_98783 = c[0]; 
Value s2_98784 = get(self, NM(78), SITE(150444));
(void)(px3_98783 = Value(Jround(num(px3_98783))));
if (({ Value t238236 = get(s2_98784, NM(4), SITE(150445)); !equal(t238236, px3_98783); })) {
{
(void)({ const Value t238238 = ({ const Value t238237 = px3_98783; set(s2_98784, NM(203), t238237, SITE(150446)); t238237; }); set(s2_98784, NM(4), t238238, SITE(150447)); t238238; });
(void)({ const double t238239 = 1.0; set(s2_98784, NM(248), Value(t238239), SITE(150448)); t238239; });
(void)({ const bool t238240 = true; set(s2_98784, NM(2430), Value(t238240), SITE(150449)); t238240; });
}
}
return undefined;
}
// lay3 143269
Value f16821(Value a2_98931, Value b_98932, Value o_98933, Value X_98934, double Y_98935, Value w2_98936, Value h4_98937, Value f__98915, Value x_98884, Value all6_98916, bool two8_98913, Value under__98912) { 
if (less(f__98915, Value(1.0), 0)) {
{
(void)({ const Value t238784 = x_98884; ({ const Value t238785[] = {o_98933, X_98934, Value(Y_98935), w2_98936, h4_98937}; invoke(t238784, NM(47), SITE(151037), t238785, uint32_t(5)); }); });
(void)({ const double t238786 = (num(all6_98916) * num(f__98915)); set(x_98884, NM(30), Value(t238786), SITE(151038)); t238786; });
}
}
if (less(f__98915, Value(0.0), 1)) {
(void)({ const Value t238787 = x_98884; ({ const Value t238788[] = {a2_98931, X_98934, Value(Y_98935), w2_98936, h4_98937}; invoke(t238787, NM(47), SITE(151039), t238788, uint32_t(5)); }); });
}
if ((two8_98913 && less(f__98915, Value(0.0), 1))) {
{
(void)({ const double t238789 = ((num(all6_98916) * num(under__98912)) * num(f__98915)); set(x_98884, NM(30), Value(t238789), SITE(151040)); t238789; });
(void)({ const Value t238790 = x_98884; ({ const Value t238791[] = {b_98932, X_98934, Value(Y_98935), w2_98936, h4_98937}; invoke(t238790, NM(47), SITE(151041), t238791, uint32_t(5)); }); });
}
}
(void)({ const Value t238792 = all6_98916; set(x_98884, NM(30), t238792, SITE(151042)); t238792; });
return undefined;
}
// function 143344
Value w16828(const Call& c) { (void)c;     Value g_98965 = c[0]; 
return get(g_98965, NM(719), SITE(151064));
}
// clamp18 143740
Value w16854(const Call& c) { (void)c;     Value x_99060 = c[0]; Value t239003 = c[1]; if (t239003.undef()) t239003 = Value(0.0); Value a2_99061 = t239003; Value t239004 = c[2]; if (t239004.undef()) t239004 = Value(1.0); Value b_99062 = t239004; 
return (less(x_99060, a2_99061, 0) ? a2_99061 : (less(x_99060, b_99062, 1) ? b_99062 : x_99060));
}
// x0 144840
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t239836 = ({ Value t239834 = ({ Value t239833 = get(self, NM(716), SITE(151767)); add(t239833, get(self, NM(267), SITE(151768))); }); add(t239834, (truthy(get(self, NM(2173), SITE(151771))) ? get(get(self, NM(2173), SITE(151769)), NM(1486), SITE(151770)) : Value(0.0))); }); (num(t239836) - num((truthy(get(get(self, NM(3236), SITE(151779)), NM(594), SITE(151780))) ? ({ const Value t239835[] = {get(get(self, NM(3236), SITE(151772)), NM(487), SITE(151773)), get(get(self, NM(3236), SITE(151774)), NM(716), SITE(151775)), get(self, NM(652), SITE(151776))}; call(G.mix13_4648, undefined, t239835, uint32_t(3)); }) : get(get(self, NM(3236), SITE(151777)), NM(716), SITE(151778))))); }));
}
// flames 146560
Value w17050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100297 = c[0]; Value v_100298 = c[1]; 
(void)({ Value t242669 = ({ const Value t242662 = v_100298; ({ const Value t242663[] = {({ Value t242664 = get(self, NM(255), SITE(154145)); add(t242664, get(get(self, NM(160), SITE(154146)), NM(1996), SITE(154147))); })}; invoke(t242662, NM(114), SITE(154148), t242663, uint32_t(1)); }); }); double t242670 = ({ Value t242667 = get(v_100298, NM(8), SITE(154149)); (num(t242667) - ({ double t242666 = ({ double t242665 = (truthy(get(self, NM(2060), SITE(154152))) ? (0.55 - (0.3 * num(get(get(self, NM(2060), SITE(154150)), NM(2974), SITE(154151))))) : 0.62); (t242665 * num(get(get(self, NM(3236), SITE(154153)), NM(455), SITE(154154)))); }); (t242666 * num(get(v_100298, NM(164), SITE(154155)))); })); }); Value t242671 = get(v_100298, NM(164), SITE(154156)); Value t242672 = get(self, NM(1241), SITE(154157)); Value t242673 = get(self, NM(154), SITE(154158)); double t242674 = (num(get(self, NM(302), SITE(154159))) * 0.35); f4473(x_100297, t242669, t242670, t242671, t242672, t242673, t242674, 1.0, ({ const Value t242668 = get(self, NM(188), SITE(154160)); truthy(t242668) ? t242668 : Value(0.0); })); });
return undefined;
}
// lean 146676
Value w17063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100339 = c[0]; Value a2_100340 = c[1]; Value d_100341 = c[2]; 
(void)({ const Value t242814 = p_100339; const Value t242816 = get(t242814, NM(190), SITE(154319)); const Value t242817 = add(t242816, a2_100340); set(t242814, NM(190), t242817, SITE(154320)); t242817; });
(void)({ const Value t242818 = p_100339; const Value t242820 = get(t242818, NM(664), SITE(154321)); const Value t242821 = add(t242820, Value(((-num(d_100341)) * std::sin(num(a2_100340))))); set(t242818, NM(664), t242821, SITE(154322)); t242821; });
(void)({ const Value t242822 = p_100339; const Value t242824 = get(t242822, NM(394), SITE(154323)); const Value t242825 = add(t242824, Value((num(d_100341) * (1.0 - std::cos(num(a2_100340)))))); set(t242822, NM(394), t242825, SITE(154324)); t242825; });
return undefined;
}
// at 146935
Value w17076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100514 = c[0]; Value q2_100515 = c[1]; Value x_100516 = c[2]; Value side7_100517 = c[3]; Value up6_100518 = c[4]; 
return ({ const Value t243263 = get(A3_100514, NM(1471), SITE(154727)); ({ const Value t243264[] = {add(get(q2_100515, NM(54), SITE(154728)), x_100516), add(({ const Value t243265 = get(q2_100515, NM(115), SITE(154729)); truthy(t243265) ? t243265 : Value(0.0); }), side7_100517), up6_100518}; invoke(t243263, NM(975), SITE(154730), t243264, uint32_t(3)); }); });
}
// crush 146939
Value w17077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_100519 = c[0]; 
Value f3_100520 = get(get(self, NM(254), SITE(154731)), NM(1906), SITE(154732));
if (truthy(({ const bool t243266 = less(f3_100520, Value(0.01), 0); t243266 ? Value(t243266) : get(sh3_100519, NM(573), SITE(154733)); }))) {
return null;
}
double nose2_100521 = ((-num(get(sh3_100519, NM(59), SITE(154734)))) / 2.0); double l_100522 = ({ double t243267 = (num(get(sh3_100519, NM(59), SITE(154735))) * 0.27); Jmax(t243267, (num(f3_100520) * 1.6)); }); Value o_100523 = ({ const Value t243269 = self; Value t243268 = get(t243269, NM(1675), SITE(154736)); if (!truthy(t243268)) { t243268 = made(SHAPE(1420), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t243269, NM(1675), t243268, SITE(154737)); } t243268; });
(void)({ const double t243270 = (nose2_100521 + l_100522); put(get(o_100523, NM(126), SITE(154738)), Value(0.0), Value(t243270)); t243270; });
(void)({ const Value t243271 = f3_100520; put(get(o_100523, NM(126), SITE(154739)), Value(1.0), t243271); t243271; });
(void)({ Value t243273 = get(o_100523, NM(126), SITE(154741)); ({ const double t243272 = (num(element(get(self, NM(137), SITE(154740)), 5.0)) * 9.0); put(t243273, Value(2.0), Value(t243272)); t243272; }); });
(void)({ Value t243275 = get(o_100523, NM(126), SITE(154743)); ({ const Value t243274 = get(self, NM(705), SITE(154742)); put(t243275, Value(3.0), t243274); t243274; }); });
(void)({ Value t243282 = get(o_100523, NM(127), SITE(154749)); ({ const Value t243281 = (truthy(({ Value t243279; t243279 = ({ const Value t243280 = get(sh3_100519, NM(588), SITE(154747)); if (t243280.none()) goto L243278; lengthOf(t243280, SITE(154748)); }); L243278: t243279; })) ? ({ const Value t243276 = global(NM(14), SITE(154744)); ({ Arr* t243277 = array(1); spread(t243277, get(sh3_100519, NM(588), SITE(154745))); const Value t243277r = invoke(t243276, NM(252), SITE(154746), t243277->a, uint32_t(t243277->n)); keep(t243277); t243277r; }); }) : Value((nose2_100521 + 0.8))); put(t243282, Value(0.0), t243281); t243281; }); });
(void)({ Value t243284 = get(o_100523, NM(127), SITE(154752)); ({ const Value t243283 = get(get(self, NM(160), SITE(154750)), NM(158), SITE(154751)); put(t243284, Value(1.0), t243283); t243283; }); });
(void)({ const double t243285 = nose2_100521; put(get(o_100523, NM(127), SITE(154753)), Value(2.0), Value(t243285)); t243285; });
(void)({ Value t243287 = get(o_100523, NM(127), SITE(154755)); ({ const Value t243286 = get(sh3_100519, NM(203), SITE(154754)); put(t243287, Value(3.0), t243286); t243286; }); });
return o_100523;
}
// constructor 149015
Value w17297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101458 = c[0]; Value per_101459 = c[1]; Value digits2_101460 = c[2]; 
(void)({ const Value t246059 = l_101458; set(self, NM(204), t246059, SITE(157520)); t246059; });
(void)({ const Value t246060 = per_101459; set(self, NM(1542), t246060, SITE(157521)); t246060; });
(void)({ const Value t246061 = digits2_101460; set(self, NM(2610), t246061, SITE(157522)); t246061; });
(void)({ const Value t246062 = null; set(self, NM(153), t246062, SITE(157523)); t246062; });
(void)({ const double t246063 = 0.0; set(self, NM(188), Value(t246063), SITE(157524)); t246063; });
return self;
}
// function 150169
Value w17419(const Call& c) { (void)c;     Value e_101817 = c[0]; 
return Value(({ double t247671 = ({ double t247670 = ({ Value t247667 = ({ const Value t247663 = e_101817; ({ const Value t247664[] = {TX(1934)}; invoke(t247663, NM(54), SITE(159042), t247664, uint32_t(1)); }); }); (num(t247667) * num(({ const Value t247665 = e_101817; ({ const Value t247666[] = {Value((-1.0)), Value(4.0)}; invoke(t247665, NM(405), SITE(159043), t247666, uint32_t(2)); }); }))); }); (t247670 * (0.15 + (0.6 * num(({ const Value t247668 = e_101817; ({ const Value t247669[] = {Value(25.0), Value(150.0)}; invoke(t247668, NM(422), SITE(159044), t247669, uint32_t(2)); }); }))))); }); (t247671 * double(less(get(e_101817, NM(203), SITE(159045)), Value(1900.0), 0))); }));
}
// function 150201
Value w17450(const Call& c) { Globals& G = *now_; (void)c;     Value e_101848 = c[0]; 
return Value((({ Value t247932 = ({ const Value t247929[] = {e_101848, TX(1986), TX(1987), TX(6940)}; call(G.at13_4830, undefined, t247929, uint32_t(4)); }); (num(t247932) * num(({ const Value t247930 = e_101848; ({ const Value t247931[] = {Value(0.0), Value(5.0)}; invoke(t247930, NM(405), SITE(159175), t247931, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150220
Value w17467(const Call& c) { Globals& G = *now_; (void)c;     Value e_101865 = c[0]; 
return Value((({ Value t248067 = ({ const Value t248064[] = {e_101865, TX(7860), TX(14150), TX(6938), TX(14152), TX(8608)}; call(G.at13_4830, undefined, t248064, uint32_t(6)); }); (num(t248067) * num(({ Value t248066 = ({ Value t248065 = get(e_101865, NM(3773), SITE(159244)); add(t248065, Value((0.6 * num(get(e_101865, NM(293), SITE(159245)))))); }); add(t248066, Value((0.7 * num(get(e_101865, NM(3774), SITE(159246)))))); }))); }) * 0.8));
}
// function 150491
Value w17671(const Call& c) { (void)c;     Value e_102077 = c[0]; 
return Value(({ double t249360 = ({ double t249358 = (equal(get(e_102077, NM(79), SITE(159852)), TX(34)) ? (1.6 * double(equal(get(e_102077, NM(404), SITE(159851)), TX(61)))) : 1.0); (t249358 * num(({ const Value t249356 = e_102077; ({ const Value t249357[] = {Value(1800.0)}; invoke(t249356, NM(218), SITE(159853), t249357, uint32_t(1)); }); }))); }); (t249360 * ({ double t249359 = (num(get(e_102077, NM(3773), SITE(159854))) * 1.8); (t249359 + (0.22 * num(get(e_102077, NM(293), SITE(159855))))); })); }));
}
// function 150519
Value w17696(const Call& c) { (void)c;     Value e_102102 = c[0]; 
return Value((({ Value t249530 = ({ const Value t249526 = e_102102; ({ const Value t249527[] = {TX(97), TX(1982)}; invoke(t249526, NM(54), SITE(159941), t249527, uint32_t(2)); }); }); (num(t249530) * num(({ const Value t249528 = e_102102; ({ const Value t249529[] = {Value(2.0), Value(8.0)}; invoke(t249528, NM(405), SITE(159942), t249529, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150586
Value w17768(const Call& c) { (void)c;     Value e_102174 = c[0]; 
return Value(({ double t250025 = ({ Value t250022 = ({ Value t250020 = ({ Value t250019 = get(e_102174, NM(352), SITE(160218)); add(t250019, get(e_102174, NM(3774), SITE(160219))); }); add(t250020, Value((0.2 * num(get(e_102174, NM(293), SITE(160220)))))); }); (num(t250022) * (truthy(({ const Value t250021 = get(e_102174, NM(1365), SITE(160221)); truthy(t250021) ? t250021 : Value(less(get(e_102174, NM(134), SITE(160222)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t250025 * num(({ const Value t250023 = e_102174; ({ const Value t250024[] = {TX(3405), TX(66), TX(214)}; invoke(t250023, NM(54), SITE(160223), t250024, uint32_t(3)); }); }))); }));
}
// function 150588
Value w17775(const Call& c) { Globals& G = *now_; (void)c;     Value e_102181 = c[0]; 
return Value(({ double t250076 = ({ double t250073 = ({ Value t250070 = ({ const Value t250067 = e_102181; ({ const Value t250068[] = {Value(140.0), Value(280.0)}; invoke(t250067, NM(422), SITE(160247), t250068, uint32_t(2)); }); }); (num(t250070) * num(({ const Value t250069[] = {get(e_102181, NM(135), SITE(160248)), Value(24.0), Value(30.0)}; call(G.up4_4850, undefined, t250069, uint32_t(3)); }))); }); (t250073 * num(({ const Value t250071 = e_102181; ({ const Value t250072[] = {Value(6.0), Value(20.0)}; invoke(t250071, NM(405), SITE(160249), t250072, uint32_t(2)); }); }))); }); (t250076 * num(({ const Value t250074 = e_102181; ({ const Value t250075[] = {TX(2122), TX(14151), TX(61)}; invoke(t250074, NM(54), SITE(160250), t250075, uint32_t(3)); }); }))); }));
}
// function 150589
Value w17778(const Call& c) { (void)c;     Value e_102184 = c[0]; 
return Value((equal(get(e_102184, NM(446), SITE(160262)), TX(213)) ? 1.0 : (equal(get(e_102184, NM(446), SITE(160261)), TX(188)) ? 0.5 : 0.0)));
}
// function 152757
static Sleeper g18033(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_103134 = c.fn->held_()[0]; const Value take3_103138 = c.fn->held_()[1];  
Value P15_103173 = get(self, NM(794), SITE(163571)); Value id_103174 = ({ Value t253617; t253617 = ({ const Value t253618 = P15_103173; if (t253618.none()) goto L253616; get(t253618, NM(50), SITE(163572)); }); L253616: t253617; });
if ((!truthy(P15_103173) || ({ Value t253619 = get(P15_103173, NM(2194), SITE(163573)); !equal(t253619, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t253621; t253621 = ({ const Value t253622 = P15_103173; if (t253622.none()) goto L253620; get(t253622, NM(2194), SITE(163574)); }); L253620: t253621; }))) {
co_return undefined;
}
}
}
(void)({ const bool t253623 = false; set(P15_103173, NM(2194), Value(t253623), SITE(163575)); t253623; });
Value j_103175 = (co_await Wait{({ const Value t253625 = ({ const Value t253624[] = {f18025(add(id_103174, TX(14258)))}; call(global(NM(1244), SITE(163576)), undefined, t253624, uint32_t(1)); }); ({ const Value t253626[] = {Value(function(w18034, "", 0, {}, 2))}; invoke(t253625, NM(2666), SITE(163577), t253626, uint32_t(1)); }); })});
if (((!truthy(({ Value t253628; t253628 = ({ const Value t253629 = j_103175; if (t253629.none()) goto L253627; get(t253629, NM(1251), SITE(163578)); }); L253627: t253628; })) || !truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(794), SITE(163579)), P15_103173))) {
co_return undefined;
}
Value d_103176 = (co_await Wait{({ const Value t253630 = j_103175; invoke(t253630, NM(1252), SITE(163580), nullptr, uint32_t(0)); })}); Value files_103177 = ({ const Value t253631 = get(d_103176, NM(715), SITE(163581)); truthy(t253631) ? t253631 : listed({add(id_103174, TX(14134))}); }); Value all6_103178 = ({ const Value t253632 = global(NM(51), SITE(163582)); ({ const Value t253633[] = {({ const Value t253634 = get(d_103176, NM(3687), SITE(163583)); truthy(t253634) ? t253634 : d_103176; })}; invoke(t253632, NM(52), SITE(163584), t253633, uint32_t(1)); }); });
{ Box* i_103180 = box(Value(0.0));
for (bool t253635 = false;; t253635 = true) { if (t253635) { i_103180 = box(i_103180->v); (i_103180->v = Value((num(i_103180->v) + 1.0)));
 } if (!({ Value t253636 = i_103180->v; less(t253636, lengthOf(files_103177, SITE(163585)), 0); })) break;
if (truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253637[] = {id_103174, element(files_103177, i_103180->v), ({ const Value t253638 = all6_103178; ({ const Value t253639[] = {Value(function(w18035, "", 1, {Value(reinterpret_cast<uint64_t>(i_103180), 0)}, 2))}; invoke(t253638, NM(53), SITE(163586), t253639, uint32_t(1)); }); }), ({ const Value t253640 = get(d_103176, NM(1627), SITE(163587)); truthy(t253640) ? t253640 : Value(24000.0); })}; call(take3_103138, undefined, t253637, uint32_t(4)); })});
}
} }
Value g_103179 = element(get(self, NM(188), SITE(163588)), id_103174);
(void)eraseAt(get(self, NM(188), SITE(163589)), id_103174);
if ((!truthy(g_103179) || !equal(get(self, NM(794), SITE(163590)), P15_103173))) {
co_return undefined;
}
(void)({ const bool t253641 = true; set(P15_103173, NM(2194), Value(t253641), SITE(163591)); t253641; });
for (Walk t253642(({ const Value t253644 = global(NM(51), SITE(163592)); ({ const Value t253645[] = {g_103179}; invoke(t253644, NM(52), SITE(163593), t253645, uint32_t(1)); }); })); t253642.next();) { const Value t253643 = listOf(t253642.now()); Value k_103182 = element(t253643, 0.0); Value l_103183 = element(t253643, 1.0);
for (Walk t253646(l_103183); t253646.next();) { Value c2_103184 = t253646.now();
{
Value q2_103185 = ({ Value t253648; t253648 = ({ const Value t253649 = element(get(P15_103173, NM(561), SITE(163594)), k_103182); if (t253649.none()) goto L253647; ({ const Value t253650[] = {Value(function(w18036, "", 1, {c2_103184}, 2))}; invoke(t253649, NM(381), SITE(163595), t253650, uint32_t(1)); }); }); L253647: t253648; });
if (truthy(q2_103185)) {
(void)({ const Value t253651 = global(NM(51), SITE(163596)); ({ const Value t253652[] = {q2_103185, made(SHAPE(2432), {get(c2_103184, NM(59), SITE(163597)), Value(false)})}; invoke(t253651, NM(454), SITE(163598), t253652, uint32_t(2)); }); });
} else {
if (truthy(get(P15_103173, NM(125), SITE(163599)))) {
(void)({ const Value t253656 = ({ const Value t253654 = get(P15_103173, NM(561), SITE(163600)); const Value t253655 = k_103182; Value t253653 = element(t253654, t253655); if (!truthy(t253653)) { t253653 = Value(array()); put(t253654, t253655, t253653); } t253653; }); ({ const Value t253657[] = {c2_103184}; invoke(t253656, NM(2), SITE(163601), t253657, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w18033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lie 154360
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103902 = c[0]; Value pos_103903 = c[1]; 
if (truthy(get(self, NM(3884), SITE(165460)))) {
(void)({ const Value t255910 = get(self, NM(3884), SITE(165461)); set(w_103902, NM(1810), t255910, SITE(165462)); t255910; });
} else {
(void)eraseName(w_103902, NM(1810));
}
(void)({ const Value t255913 = (truthy(get(self, NM(3883), SITE(165464))) ? ({ const Value t255911 = self; ({ const Value t255912[] = {w_103902}; invoke(t255911, NM(1341), SITE(165463), t255912, uint32_t(1)); }); }) : null); set(w_103902, NM(1123), t255913, SITE(165465)); t255913; });
Value id_103904 = ({ const Value t255914 = get(self, NM(3884), SITE(165466)); truthy(t255914) ? t255914 : TX(2); });
return Value((Jround((num(({ Value t255916 = f4177(w_103902, pos_103903, ({ const Value t255915[] = {w_103902}; call(G.siteOf_3693, undefined, t255915, uint32_t(1)); })); add(t255916, Value((equal(id_103904, TX(3406)) ? 300.0 : (equal(id_103904, TX(3405)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// dark 154415
Value w18217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1130), SITE(165535))) ? less(get(get(self, NM(1130), SITE(165533)), NM(225), SITE(165534)), Value(0.3), 1) : true));
}
// function 154735
Value w18261(const Call& c) { (void)c;     Value q2_104236 = c[0]; 
return get(q2_104236, NM(132), SITE(166157));
}
// function 156884
Value w18482(const Call& c) { (void)c;   const double y_105060 = num(c.fn->held_()[0]); const Value L0_105092 = c.fn->held_()[1]; const double e_105065 = num(c.fn->held_()[2]); const Value x_105038 = c.fn->held_()[3]; const Value at15_105263 = c.fn->held_()[4]; const Value soft9_105063 = c.fn->held_()[5]; const Value range3_105098 = c.fn->held_()[6]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L3_105291 = c[0]; Value k_105292 = c[1]; 
return f18474((y_105060 + (num(k_105292) * 18.0)), L3_105291, undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
}
// fit 157543
Value w18553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260597(get(self, NM(3961), SITE(170341))); t260597.next();) { Value p_105549 = t260597.now();
if (!truthy(get(p_105549, NM(1093), SITE(170342)))) {
for (Walk t260598(({ const Value t260599 = p_105549; ({ const Value t260600[] = {TX(14504)}; invoke(t260599, NM(2441), SITE(170343), t260600, uint32_t(1)); }); })); t260598.next();) { Value f3_105550 = t260598.now();
{
Value j_105551 = ({ Value t260601 = get(self, NM(3959), SITE(170344)); element(t260601, get(get(f3_105550, NM(80), SITE(170345)), NM(2490), SITE(170346))); });
if (truthy(({ const Value t260604 = j_105551; !truthy(t260604) ? t260604 : Value(({ Value t260603 = get(get(f3_105550, NM(80), SITE(170347)), NM(54), SITE(170348)); !equal(t260603, ({ Value t260602 = add(get(f3_105550, NM(3625), SITE(170349)), TX(2564)); add(t260602, get(f3_105550, NM(3671), SITE(170350))); })); })); }))) {
(void)({ const Value t260605 = self; ({ const Value t260606[] = {f3_105550, j_105551}; invoke(t260605, NM(182), SITE(170351), t260606, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// paints 157812
Value w18564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105683 = c[0]; Value w_105684 = c[1]; Value h4_105685 = c[2]; Value hy2_105686 = c[3]; Value vx_105687 = c[4]; 

Value zs_105690 = ({ const Value t260915 = Value(array()); set(self, NM(3967), t260915, SITE(170629)); t260915; });
{ double z_105705 = 1.3;
for (; (z_105705 < 420.0); (void)(z_105705 = (z_105705 * 1.17))) {
(void)({ const Value t260917 = zs_105690; ({ const Value t260918[] = {Value(z_105705)}; invoke(t260917, NM(2), SITE(170630), t260918, uint32_t(1)); }); });
} }
double s2_105691 = (Jmin(num(w_105684), num(h4_105685)) * 0.33);
return made(SHAPE(2519), {f18565(Value(0.0), hy2_105686, listed({listed({Value(0.0), TX(14525)}), listed({Value(0.42), TX(14526)}), listed({Value(0.76), TX(14527)}), listed({Value(0.92), TX(14528)}), listed({Value(1.0), TX(14529)})}), x_105683), ({ Value t260919 = add(vx_105687, Value((s2_105691 * 0.45))); double t260920 = (num(hy2_105686) - 4.0); f18566(t260919, t260920, (s2_105691 * 1.5), listed({listed({Value(0.0), TX(14530)}), listed({Value(0.16), TX(14531)}), listed({Value(1.0), TX(14532)})}), x_105683); }), listed({TX(14533), TX(14534), TX(14535)}), f18565(hy2_105686, h4_105685, listed({listed({Value(0.0), TX(14536)}), listed({Value(0.3), TX(14537)}), listed({Value(1.0), TX(14538)})}), x_105683), TX(14539), f18565(hy2_105686, h4_105685, listed({listed({Value(0.0), TX(14540)}), listed({Value(1.0), TX(14541)})}), x_105683), f18565(hy2_105686, h4_105685, listed({listed({Value(0.0), TX(14542)}), listed({Value(0.12), TX(14543)}), listed({Value(1.0), TX(14544)})}), x_105683), TX(14545), listed({TX(14546), TX(14547), TX(14548)}), f18566(Value(0.0), 0.0, (Jmin(num(w_105684), num(h4_105685)) * 0.055), listed({listed({Value(0.0), TX(14549)}), listed({Value(0.3), TX(14550)}), listed({Value(1.0), TX(14551)})}), x_105683), (less(w_105684, h4_105685, 1) ? null : ({ double t260921 = (num(h4_105685) * 0.9); f18565(Value(t260921), h4_105685, listed({listed({Value(0.0), TX(5178)}), listed({Value(1.0), TX(5356)})}), x_105683); }))});
}
// function 159740
Value w18902(const Call& c) { (void)c;     Value x_106114 = c[0]; 
return Value(equal(get(x_106114, NM(1374), SITE(171415)), Value(1.0)));
}
// function 160234
Value w18961(const Call& c) { (void)c;     Value x_106223 = c[0]; 
return element(x_106223, 1.0);
}
// movesText 160236
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value l_106225 = c[0]; 
return ({ const Value t261757 = ({ const Value t261755 = ({ const Value t261754[] = {l_106225}; call(G.added_5137, undefined, t261754, uint32_t(1)); }); ({ const Value t261756[] = {Value(function(w18964, "", 1, {}, 2))}; invoke(t261755, NM(16), SITE(171496), t261756, uint32_t(1)); }); }); ({ const Value t261758[] = {TX(2753)}; invoke(t261757, NM(17), SITE(171497), t261758, uint32_t(1)); }); });
}
// wearOf 160272
Value w18968(const Call& c) { (void)c;     Value car3_106233 = c[0]; Value part2_106234 = c[1]; 
return ({ const Value t261766 = get(car3_106233, NM(1992), SITE(171503)); ({ const Value t261767[] = {Value(function(w18969, "", 2, {part2_106234}, 2)), Value(1.0)}; invoke(t261766, NM(470), SITE(171504), t261767, uint32_t(2)); }); });
}
// builtHorn 160465
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value i_106360 = c[0]; 
return made(SHAPE(743), {(truthy(({ Value t261992; t261992 = ({ const Value t261993 = element(G.BUILT_5184, i_106360); if (t261993.none()) goto L261991; get(t261993, NM(146), SITE(171664)); }); L261991: t261992; })) ? ({ const Value t261990 = ({ Value t261987; t261987 = ({ const Value t261989 = ({ const Value t261988[] = {get(element(G.BUILT_5184, i_106360), NM(146), SITE(171662))}; call(G.hornAt_5186, undefined, t261988, uint32_t(1)); }); if (t261989.none()) goto L261986; get(t261989, NM(65), SITE(171663)); }); L261986: t261987; }); truthy(t261990) ? t261990 : TX(15576); }) : (truthy(element(G.BUILT_5184, i_106360)) ? TX(237) : TX(15576))), ({ const Value t261997 = ({ Value t261995; t261995 = ({ const Value t261996 = element(G.BUILT_5184, i_106360); if (t261996.none()) goto L261994; get(t261996, NM(39), SITE(171665)); }); L261994: t261995; }); truthy(t261997) ? t261997 : TX(15577); })});
}
// text 160906
Value w19098(const Call& c) { (void)c;      
return TX(15603);
}
// title 160910
Value w19111(const Call& c) { (void)c;      
return TX(15613);
}
// function 160924
Value w19150(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106491 = c.fn->held_()[0];  Value c2_106492 = c[0]; 
return ({ const Value t262250 = ({ const Value t262247[] = {s2_106491, c2_106492}; call(G.fit2_5238, undefined, t262247, uint32_t(2)); }); !truthy(t262250) ? t262250 : ({ const Value t262248 = get(c2_106492, NM(1992), SITE(171872)); ({ const Value t262249[] = {Value(function(w19151, "", 1, {}, 2))}; invoke(t262248, NM(56), SITE(171873), t262249, uint32_t(1)); }); }); });
}
// function 161077
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value x_106535 = c[0]; 
return Value(equal(get(({ Value t262343 = G.FAULTS_5092; element(t262343, get(x_106535, NM(202), SITE(171943))); }), NM(1777), SITE(171944)), TX(2273)));
}
// function 161138
Value w19199(const Call& c) { (void)c;   const Value v_106571 = c.fn->held_()[0];  Value p2_106575 = c[0]; 
return Value(equal(get(p2_106575, NM(160), SITE(172051)), v_106571));
}
// finance 161162
Value w19201(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106581 = c[0]; Value id_106582 = c[1]; 
(void)({ const Value t262509[] = {s2_106581}; call(G.free2_5247, undefined, t262509, uint32_t(1)); });
Value l_106583 = ({ const Value t262510 = get(s2_106581, NM(1793), SITE(172068)); ({ const Value t262511[] = {Value(function(w19202, "", 1, {id_106582}, 2))}; invoke(t262510, NM(381), SITE(172069), t262511, uint32_t(1)); }); });
(void)({ const Value t262512[] = {l_106583, TX(15648)}; call(G.need2_5246, undefined, t262512, uint32_t(2)); });
(void)({ const Value t262513[] = {Value((((less(get(l_106583, NM(547), SITE(172070)), Value(12000.0), 3) && less(get(s2_106581, NM(65), SITE(172071)), Value(40.0), 3)) && !truthy(get(s2_106581, NM(2038), SITE(172072)))) && !({ Value t262515 = get(get(s2_106581, NM(2006), SITE(172073)), NM(4020), SITE(172074)); less(t262515, ({ const Value t262514[] = {s2_106581}; call(G.stamp2_5173, undefined, t262514, uint32_t(1)); }), 1); }))), TX(15681)}; call(G.need2_5246, undefined, t262513, uint32_t(2)); });
(void)({ const Value t262516[] = {Value(less(lengthOf(get(s2_106581, NM(1431), SITE(172075)), SITE(172076)), Value(4.0), 0)), TX(15656)}; call(G.need2_5246, undefined, t262516, uint32_t(2)); });
Value down5_106584 = ({ const Value t262517[] = {Value((num(get(l_106583, NM(547), SITE(172077))) * 0.35))}; call(G.round52_5060, undefined, t262517, uint32_t(1)); }); double rest5_106585 = (num(get(l_106583, NM(547), SITE(172078))) - num(down5_106584));
(void)({ const Value t262518[] = {s2_106581, down5_106584}; call(G.cash_5249, undefined, t262518, uint32_t(2)); });
(void)({ const Value t262519 = made(SHAPE(2557), {Value(Jround((rest5_106585 * 1.12))), Value(rest5_106585), Value(Jround((rest5_106585 * 0.006))), get(get(l_106583, NM(1072), SITE(172079)), NM(50), SITE(172080))}); set(s2_106581, NM(2038), t262519, SITE(172081)); t262519; });
(void)f5338(s2_106581, Value(rest5_106585), TX(3095));
(void)({ const Value t262520 = G.A2_5250; ({ const Value t262521[] = {s2_106581, id_106582}; invoke(t262520, NM(2170), SITE(172082), t262521, uint32_t(2)); }); });
(void)({ const Value t262522[] = {s2_106581, glue({({ const Value t262523[] = {Value(rest5_106585)}; call(G.money_5059, undefined, t262523, uint32_t(1)); }), TX(15682), ({ const Value t262524[] = {get(get(s2_106581, NM(2038), SITE(172083)), NM(1981), SITE(172084))}; call(G.money_5059, undefined, t262524, uint32_t(1)); }), TX(15683)})}; call(G.note_5136, undefined, t262522, uint32_t(2)); });
return undefined;
}
// function 161558
Value w19243(const Call& c) { (void)c;   const Value c2_106724 = c.fn->held_()[0];  Value x_106727 = c[0]; 
return Value(!equal(x_106727, c2_106724));
}
// function 161612
Value w19246(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106736 = c[0]; 
return ({ const Value t263299 = ({ const Value t263298[] = {s2_106713, c3_106736}; call(G.fit2_5238, undefined, t263298, uint32_t(2)); }); !truthy(t263299) ? t263299 : Value(!truthy(get(c3_106736, NM(2000), SITE(172631)))); });
}
// weekText 161857
Value w19282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106821 = c[0]; 
return ({ const Value t263514 = ({ const Value t263513[] = {s2_106821}; call(G.weekSum_5258, undefined, t263513, uint32_t(1)); }); ({ const Value t263515[] = {Value(function(w19283, "", 1, {s2_106821}, 2))}; invoke(t263514, NM(16), SITE(172835), t263515, uint32_t(1)); }); });
}
// weekly 161859
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value l_106825 = c[0]; 
return ({ const Value t263522 = get(l_106825, NM(1981), SITE(172837)); truthy(t263522) ? t263522 : ({ const Value t263521[] = {Value(Jround((num(get(l_106825, NM(1235), SITE(172838))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp31_5055, undefined, t263521, uint32_t(3)); }); });
}
// function 162896
Value w19329(const Call& c) { (void)c;     Value x_106922 = c[0]; 
return get(x_106922, NM(2137), SITE(172994));
}
// function 163004
Value w19368(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106993 = c[0]; 
return ({ const Value t263950[] = {glue({TX(15958), ({ const Value t263951[] = {get(c2_106993, NM(141), SITE(173294))}; call(G.the_5080, undefined, t263951, uint32_t(1)); })}), listed({TX(1441), Value(toStr(get(c2_106993, NM(50), SITE(173295))))}), made(SHAPE(753), {TX(15959)})}; call(G.go_5317, undefined, t263950, uint32_t(3)); });
}
// pits 163035
Value w19377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107021 = c[0]; 
Value e_107022 = get(s2_107021, NM(2113), SITE(173462)); Value c2_107023 = ({ const Value t264077[] = {s2_107021}; call(G.carOf_5270, undefined, t264077, uint32_t(1)); }); Value g_107024 = Value(array()); Value l_107025 = ({ const Value t264078[] = {({ const Value t264079 = c2_107023; truthy(t264079) ? t264079 : made(SHAPE(871), {Value(array())}); }), get(e_107022, NM(1374), SITE(173463)), ({ const Value t264080[] = {e_107022}; call(G.groundOf_5160, undefined, t264080, uint32_t(1)); })}; call(G.lastRuns_5166, undefined, t264078, uint32_t(3)); }); Value facts_107026 = listed({listed({(truthy(get(e_107022, NM(1103), SITE(173464))) ? TX(16013) : TX(16014)), (truthy(get(e_107022, NM(1103), SITE(173470))) ? glue({Value(Jmax(1.0, num(get(e_107022, NM(15), SITE(173465))))), TX(2816), get(e_107022, NM(1103), SITE(173466))}) : (equal(get(e_107022, NM(57), SITE(173469)), TX(3297)) ? glue({get(e_107022, NM(1488), SITE(173467)), TX(16015)}) : glue({get(e_107022, NM(2169), SITE(173468)), TX(16015)})))}), listed({TX(3723), ({ const Value t264081[] = {get(s2_107021, NM(1966), SITE(173471))}; call(G.money_5059, undefined, t264081, uint32_t(1)); })})});
if (truthy(c2_107023)) {
(void)({ const Value t264082 = facts_107026; ({ const Value t264083[] = {listed({TX(2732), ({ const Value t264084[] = {get(c2_107023, NM(1917), SITE(173472))}; call(G.cond_5315, undefined, t264084, uint32_t(1)); })}), listed({TX(2765), add(Value(Jround(num(get(get(c2_107023, NM(1755), SITE(173473)), NM(12), SITE(173474))))), TX(4881))})}; invoke(t264082, NM(2), SITE(173475), t264083, uint32_t(2)); }); });
}
if (equal(get(e_107022, NM(1820), SITE(173476)), TX(3404))) {
return made(SHAPE(2587), {TX(3387), TX(16016), ({ const Value t264088 = glue({get(e_107022, NM(2211), SITE(173477)), TX(231), ({ const Value t264086 = ({ const Value t264085 = get(e_107022, NM(1791), SITE(173478)); truthy(t264085) ? t264085 : Value(array()); }); ({ const Value t264087[] = {TX(231)}; invoke(t264086, NM(17), SITE(173479), t264087, uint32_t(1)); }); })}); invoke(t264088, NM(611), SITE(173480), nullptr, uint32_t(0)); }), ({ Arr* t264089 = array(2); spread(t264089, ({ const Value t264090[] = {e_107022}; call(G.ran2_5313, undefined, t264090, uint32_t(1)); })); spread(t264089, facts_107026); Value{t264089}; }), listed({made(SHAPE(748), {TX(2), listed({({ const Value t264091[] = {TX(16017), listed({TX(4967)}), made(SHAPE(2588), {Value(true), ({ const Value t264092[] = {s2_107021, e_107022}; call(G.roundPay_5294, undefined, t264092, uint32_t(2)); })})}; call(G.ch_5316, undefined, t264091, uint32_t(3)); }), ({ const Value t264093[] = {TX(16018), listed({TX(3406)}), ({ Obj* t264094 = object(2); copyInto(t264094, ({ const Value t264095[] = {s2_107021}; call(G.homeSum_5293, undefined, t264095, uint32_t(1)); })); t264094->put(NM(507), TX(16019)); Value{t264094}; })}; call(G.ch_5316, undefined, t264093, uint32_t(3)); })})})})});
}
if ((equal(get(e_107022, NM(1820), SITE(173481)), TX(3413)) || equal(get(e_107022, NM(1820), SITE(173482)), TX(3414)))) {
return made(SHAPE(2587), {TX(3387), (truthy(get(e_107022, NM(2201), SITE(173488))) ? (equal(get(e_107022, NM(57), SITE(173483)), TX(3297)) ? TX(16020) : TX(16021)) : (equal(get(e_107022, NM(57), SITE(173487)), TX(3297)) ? TX(16022) : (equal(get(e_107022, NM(1820), SITE(173486)), TX(3414)) ? TX(16023) : (truthy(({ const Value t264096 = listed({TX(3300), TX(3243)}); ({ const Value t264097[] = {get(e_107022, NM(57), SITE(173484))}; invoke(t264096, NM(306), SITE(173485), t264097, uint32_t(1)); }); })) ? TX(16024) : TX(16025))))), ({ const Value t264102 = glue({({ const Value t264098 = get(e_107022, NM(2211), SITE(173489)); truthy(t264098) ? t264098 : TX(2); }), TX(231), ({ const Value t264100 = ({ const Value t264099 = get(e_107022, NM(1791), SITE(173490)); truthy(t264099) ? t264099 : Value(array()); }); ({ const Value t264101[] = {TX(231)}; invoke(t264100, NM(17), SITE(173491), t264101, uint32_t(1)); }); })}); invoke(t264102, NM(611), SITE(173492), nullptr, uint32_t(0)); }), ({ Arr* t264103 = array(2); spread(t264103, ({ const Value t264104[] = {e_107022}; call(G.ran2_5313, undefined, t264104, uint32_t(1)); })); spread(t264103, facts_107026); Value{t264103}; }), listed({made(SHAPE(748), {TX(2), ({ Arr* t264105 = array(2); spread(t264105, (truthy(get(e_107022, NM(2212), SITE(173496))) ? listed({({ const Value t264106[] = {TX(16026), listed({TX(16027)}), made(SHAPE(2589), {get(e_107022, NM(2170), SITE(173493)), Value(({ Value t264107 = get(s2_107021, NM(1966), SITE(173494)); less(t264107, get(e_107022, NM(2170), SITE(173495)), 3); })), TX(16028)})}; call(G.ch_5316, undefined, t264106, uint32_t(3)); })}) : Value(array()))); t264105->push(({ const Value t264108[] = {TX(16029), listed({TX(3406)}), ({ Obj* t264109 = object(2); copyInto(t264109, ({ const Value t264110[] = {s2_107021}; call(G.homeSum_5293, undefined, t264110, uint32_t(1)); })); t264109->put(NM(2040), Value((!truthy(get(e_107022, NM(2212), SITE(173497))) || ({ Value t264111 = get(s2_107021, NM(1966), SITE(173498)); less(t264111, get(e_107022, NM(2170), SITE(173499)), 0); })))); Value{t264109}; })}; call(G.ch_5316, undefined, t264108, uint32_t(3)); })); Value{t264105}; })})})});
}
if (truthy(({ const Value t264112 = get(e_107022, NM(2178), SITE(173500)); !truthy(t264112) ? t264112 : get(e_107022, NM(2061), SITE(173501)); }))) {
{
Value p_107029 = (truthy(get(e_107022, NM(2186), SITE(173503))) ? null : ({ const Value t264113[] = {s2_107021, get(e_107022, NM(2178), SITE(173502))}; call(G.person5_5178, undefined, t264113, uint32_t(2)); })); Value r_107030 = ({ Value t264114 = G.RIVALS_5123; element(t264114, get(e_107022, NM(2178), SITE(173504))); }); Value m3_107031 = ({ Value t264115 = get(s2_107021, NM(2029), SITE(173505)); element(t264115, get(e_107022, NM(2178), SITE(173506))); });
(void)({ const Value t264116 = g_107024; ({ const Value t264117[] = {made(SHAPE(2590), {get(get(e_107022, NM(2061), SITE(173507)), NM(141), SITE(173508)), (truthy(get(e_107022, NM(2186), SITE(173511))) ? ({ const Value t264118[] = {get(e_107022, NM(2186), SITE(173509))}; call(G.carName_5076, undefined, t264118, uint32_t(1)); }) : ({ const Value t264119[] = {s2_107021, get(e_107022, NM(2178), SITE(173510))}; call(G.nameOf_5179, undefined, t264119, uint32_t(2)); })), (truthy(get(e_107022, NM(2186), SITE(173516))) ? ({ const Value t264120[] = {get(e_107022, NM(2186), SITE(173512))}; call(G.carName_5076, undefined, t264120, uint32_t(1)); }) : glue({({ const Value t264121[] = {s2_107021, get(e_107022, NM(2178), SITE(173513))}; call(G.nameOf_5179, undefined, t264121, uint32_t(2)); }), TX(2753), ({ const Value t264122[] = {get(get(e_107022, NM(2061), SITE(173514)), NM(141), SITE(173515))}; call(G.carName_5076, undefined, t264122, uint32_t(1)); })})), ({ const Value t264135 = glue({(truthy(r_107030) ? add(get(r_107030, NM(49), SITE(173517)), TX(231)) : TX(2)), (truthy(get(e_107022, NM(2131), SITE(173521))) ? glue({(truthy(get(e_107022, NM(572), SITE(173518))) ? TX(16030) : TX(16031)), TX(231), ({ const Value t264123[] = {get(get(e_107022, NM(2061), SITE(173519)), NM(2132), SITE(173520))}; call(G.sec5_5061, undefined, t264123, uint32_t(1)); }), TX(2834)}) : glue({TX(16032), ({ const Value t264124[] = {f5466(s2_107021, e_107022)}; call(G.sec5_5061, undefined, t264124, uint32_t(1)); }), TX(2834)})), (truthy(({ const Value t264126 = m3_107031; !truthy(t264126) ? t264126 : ({ Value t264125 = get(m3_107031, NM(4), SITE(173525)); add(t264125, get(m3_107031, NM(204), SITE(173526))); }); })) ? glue({TX(15969), get(m3_107031, NM(204), SITE(173522)), TX(2753), (equal(get(r_107030, NM(4003), SITE(173523)), TX(329)) ? TX(15561) : TX(15562)), TX(231), get(m3_107031, NM(4), SITE(173524)), TX(2834)}) : TX(2)), (truthy(({ const Value t264133 = ({ Value t264131; t264131 = ({ const Value t264132 = m3_107031; if (t264132.none()) goto L264130; get(t264132, NM(2123), SITE(173528)); }); L264130: t264131; }); !truthy(t264133) ? t264133 : get(e_107022, NM(2131), SITE(173529)); })) ? glue({({ const Value t264127[] = {({ const Value t264128[] = {r_107030}; call(G.he_5131, undefined, t264128, uint32_t(1)); })}; call(G.cap3_5133, undefined, t264127, uint32_t(1)); }), TX(16033), ({ const Value t264129[] = {r_107030}; call(G.he_5131, undefined, t264129, uint32_t(1)); }), TX(16034), (less(get(r_107030, NM(572), SITE(173527)), Value(0.04), 1) ? TX(2452) : TX(16035)), TX(2873)}) : TX(2)), ({ const Value t264134 = get(e_107022, NM(2190), SITE(173530)); truthy(t264134) ? t264134 : TX(2); })}); invoke(t264135, NM(611), SITE(173531), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t264116, NM(2), SITE(173532), t264117, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t264139 = ({ const Value t264137 = ({ const Value t264136 = c2_107023; !truthy(t264136) ? t264136 : Value(!truthy(get(c2_107023, NM(2030), SITE(173533)))); }); !truthy(t264137) ? t264137 : Value(!truthy(get(e_107022, NM(585), SITE(173534)))); }); !truthy(t264139) ? t264139 : ({ const Value t264138 = get(get(c2_107023, NM(715), SITE(173535)), NM(2129), SITE(173536)); truthy(t264138) ? t264138 : get(get(c2_107023, NM(715), SITE(173537)), NM(1994), SITE(173538)); }); }))) {
(void)({ const Value t264140 = g_107024; ({ const Value t264141[] = {made(SHAPE(2591), {TX(16036), TX(2), ({ const Value t264142[] = {c2_107023}; call(G.tuneLimits_5285, undefined, t264142, uint32_t(1)); }), ({ const Value t264143[] = {s2_107021, c2_107023}; call(G.dials_5299, undefined, t264143, uint32_t(2)); })})}; invoke(t264140, NM(2), SITE(173539), t264141, uint32_t(1)); }); });
}
if (less(get(e_107022, NM(2169), SITE(173540)), Value(0.0), 1)) {
(void)({ const Value t264144 = g_107024; ({ const Value t264145[] = {made(SHAPE(751), {(equal(get(e_107022, NM(57), SITE(173541)), TX(3299)) ? TX(16037) : TX(16038)), ({ const Value t264158 = ({ const bool t264151 = equal(({ Value t264147; t264147 = ({ const Value t264150 = ({ const Value t264148 = get(e_107022, NM(1993), SITE(173542)); ({ const Value t264149[] = {Value((-1.0))}; invoke(t264148, NM(54), SITE(173543), t264149, uint32_t(1)); }); }); if (t264150.none()) goto L264146; get(t264150, NM(1158), SITE(173544)); }); L264146: t264147; }), TX(3409)); !t264151 ? Value(t264151) : get(e_107022, NM(2211), SITE(173545)); }); truthy(t264158) ? t264158 : (truthy(lengthOf(l_107025, SITE(173549))) ? glue({TX(16039), ({ const Value t264154 = ({ const Value t264152 = l_107025; ({ const Value t264153[] = {Value(function(w19378, "", 1, {}, 2))}; invoke(t264152, NM(16), SITE(173546), t264153, uint32_t(1)); }); }); ({ const Value t264155[] = {TX(2753)}; invoke(t264154, NM(17), SITE(173547), t264155, uint32_t(1)); }); }), TX(2873)}) : ({ const Value t264156[] = {c2_107023, get(e_107022, NM(1374), SITE(173548)), ({ const Value t264157[] = {e_107022}; call(G.groundOf_5160, undefined, t264157, uint32_t(1)); })}; call(G.noRuns_5170, undefined, t264156, uint32_t(3)); })); }), listed({({ const Value t264159[] = {(equal(get(e_107022, NM(57), SITE(173550)), TX(3299)) ? TX(16040) : TX(16041)), listed({TX(3409)}), made(SHAPE(2578), {glue({get(e_107022, NM(2169), SITE(173551)), TX(16042)}), Value((equal(get(e_107022, NM(57), SITE(173552)), TX(3299)) || !truthy(lengthOf(l_107025, SITE(173553)))))})}; call(G.ch_5316, undefined, t264159, uint32_t(3)); })})})}; invoke(t264144, NM(2), SITE(173554), t264145, uint32_t(1)); }); });
}
Value byEar_107027 = ({ const Value t264164 = get(e_107022, NM(1361), SITE(173555)); !truthy(t264164) ? t264164 : Value(less(({ const Value t264163 = ({ Value t264161; t264161 = ({ const Value t264162 = c2_107023; if (t264162.none()) goto L264160; get(t264162, NM(2051), SITE(173556)); }); L264160: t264161; }); truthy(t264163) ? t264163 : Value(0.0); }), Value(45.0), 3)); }); Value look7_107028 = ({ const Value t264165[] = {TX(16043), listed({TX(16044), TX(2458)}), made(SHAPE(753), {glue({(less(({ const Value t264169 = ({ Value t264167; t264167 = ({ const Value t264168 = c2_107023; if (t264168.none()) goto L264166; get(t264168, NM(2051), SITE(173557)); }); L264166: t264167; }); truthy(t264169) ? t264169 : Value(0.0); }), Value(70.0), 3) ? TX(16045) : TX(16046)), TX(16047)})})}; call(G.ch_5316, undefined, t264165, uint32_t(3)); });
if (truthy(({ const Value t264170 = byEar_107027; !truthy(t264170) ? t264170 : Value(!truthy(get(e_107022, NM(2126), SITE(173558)))); }))) {
(void)({ const Value t264171 = g_107024; ({ const Value t264172[] = {made(SHAPE(751), {TX(16048), TX(16049), listed({look7_107028})})}; invoke(t264171, NM(2), SITE(173559), t264172, uint32_t(1)); }); });
}
if (truthy(({ const Value t264173 = get(e_107022, NM(1361), SITE(173560)); !truthy(t264173) ? t264173 : Value(!truthy(get(e_107022, NM(1983), SITE(173561)))); }))) {
(void)({ const Value t264174 = g_107024; ({ const Value t264175[] = {made(SHAPE(751), {TX(16050), TX(16051), ({ Arr* t264176 = array(4); t264176->push(({ const Value t264177[] = {TX(16052), listed({TX(16044), TX(15847)}), made(SHAPE(753), {TX(16053)})}; call(G.ch_5316, undefined, t264177, uint32_t(3)); })); spread(t264176, (truthy(byEar_107027) ? Value(array()) : listed({look7_107028}))); t264176->push(({ const Value t264178[] = {TX(16054), listed({TX(16044), TX(5121)}), made(SHAPE(753), {TX(16055)})}; call(G.ch_5316, undefined, t264178, uint32_t(3)); })); t264176->push(({ const Value t264179[] = {glue({TX(16056), ({ const Value t264180[] = {({ const Value t264181[] = {s2_107021, get(e_107022, NM(2178), SITE(173562))}; call(G.nameOf_5179, undefined, t264181, uint32_t(2)); })}; call(G.short_5219, undefined, t264180, uint32_t(1)); })}), listed({TX(16044), TX(13859)}), made(SHAPE(753), {TX(16057)})}; call(G.ch_5316, undefined, t264179, uint32_t(3)); })); Value{t264176}; })})}; invoke(t264174, NM(2), SITE(173563), t264175, uint32_t(1)); }); });
}
if (equal(get(e_107022, NM(57), SITE(173564)), TX(3297))) {
(void)({ const Value t264182 = g_107024; ({ const Value t264183[] = {made(SHAPE(751), {TX(16058), (truthy(({ const Value t264186 = regex(TX(16060), ""); ({ const Value t264187[] = {get(e_107022, NM(2211), SITE(173568))}; invoke(t264186, NM(231), SITE(173569), t264187, uint32_t(1)); }); })) ? get(e_107022, NM(2211), SITE(173565)) : glue({({ const Value t264184[] = {get(e_107022, NM(912), SITE(173566)), Value(3.0)}; call(G.sec5_5061, undefined, t264184, uint32_t(2)); }), TX(2834), ({ const Value t264185 = get(e_107022, NM(2211), SITE(173567)); truthy(t264185) ? t264185 : TX(16059); })})), listed({({ const Value t264188[] = {TX(16061), listed({TX(2243)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5316, undefined, t264188, uint32_t(3)); })})})}; invoke(t264182, NM(2), SITE(173570), t264183, uint32_t(1)); }); });
} else {
if (!equal(get(e_107022, NM(57), SITE(173571)), TX(3299))) {
{
if (truthy(get(e_107022, NM(572), SITE(173572)))) {
(void)({ const Value t264189 = g_107024; ({ const Value t264190[] = {made(SHAPE(751), {TX(16062), (truthy(({ const Value t264198 = lengthOf(l_107025, SITE(173587)); truthy(t264198) ? t264198 : Value(!truthy(get(e_107022, NM(2169), SITE(173588)))); })) ? glue({(truthy(lengthOf(l_107025, SITE(173575))) ? glue({TX(16063), ({ const Value t264191[] = {get(e_107022, NM(2132), SITE(173573))}; call(G.sec5_5061, undefined, t264191, uint32_t(1)); }), TX(16064)}) : glue({TX(16065), ({ const Value t264192[] = {get(e_107022, NM(2132), SITE(173574))}; call(G.sec5_5061, undefined, t264192, uint32_t(1)); }), TX(16064)})), TX(231), ({ const Value t264193[] = {get(get(e_107022, NM(2061), SITE(173576)), NM(2132), SITE(173577))}; call(G.sec5_5061, undefined, t264193, uint32_t(1)); }), TX(2834), (({ Value t264197 = get(e_107022, NM(2132), SITE(173584)); equal(t264197, get(get(e_107022, NM(2061), SITE(173585)), NM(2132), SITE(173586))); }) ? TX(16066) : glue({(({ Value t264194 = get(e_107022, NM(2132), SITE(173578)); less(t264194, get(get(e_107022, NM(2061), SITE(173579)), NM(2132), SITE(173580)), 1); }) ? TX(16067) : TX(16068)), TX(231), ({ const Value t264195[] = {Value(std::fabs(({ Value t264196 = get(e_107022, NM(2132), SITE(173581)); (num(t264196) - num(get(get(e_107022, NM(2061), SITE(173582)), NM(2132), SITE(173583)))); })))}; call(G.sec5_5061, undefined, t264195, uint32_t(1)); }), TX(16069)}))}) : TX(16070)), listed({({ const Value t264199[] = {TX(16071), listed({TX(2243)}), made(SHAPE(2592), {Value((!!truthy(lengthOf(l_107025, SITE(173589))) || !truthy(get(e_107022, NM(2169), SITE(173590)))))})}; call(G.ch_5316, undefined, t264199, uint32_t(3)); })})})}; invoke(t264189, NM(2), SITE(173591), t264190, uint32_t(1)); }); });
} else {
if (truthy(get(e_107022, NM(2131), SITE(173592)))) {
{
Value x_107033 = ({ const Value t264200[] = {c2_107023, get(e_107022, NM(1374), SITE(173593)), ({ const Value t264201[] = {e_107022}; call(G.groundOf_5160, undefined, t264201, uint32_t(1)); })}; call(G.expected_5167, undefined, t264200, uint32_t(3)); }); double sp_107034 = (less(lengthOf(l_107025, SITE(173596)), Value(2.0), 1) ? std::sqrt(({ Value t264205 = ({ const Value t264202[] = {({ const Value t264203 = l_107025; ({ const Value t264204[] = {Value(function(w19379, "", 1, {l_107025}, 2))}; invoke(t264203, NM(16), SITE(173594), t264204, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t264202, uint32_t(1)); }); (num(t264205) / num(lengthOf(l_107025, SITE(173595)))); })) : 0.06);
(void)({ const Value t264206 = g_107024; ({ const Value t264207[] = {made(SHAPE(2593), {glue({TX(16072), ({ const Value t264208[] = {({ Value t264210; t264210 = ({ const Value t264211 = c2_107023; if (t264211.none()) goto L264209; get(t264211, NM(141), SITE(173597)); }); L264209: t264210; })}; call(G.marked_5086, undefined, t264208, uint32_t(1)); })}), ({ const Value t264212[] = {({ Value t264214; t264214 = ({ const Value t264215 = c2_107023; if (t264215.none()) goto L264213; get(t264215, NM(141), SITE(173598)); }); L264213: t264214; })}; call(G.marked_5086, undefined, t264212, uint32_t(1)); }), ({ const Value t264228 = glue({(truthy(lengthOf(l_107025, SITE(173608))) ? glue({TX(16073), (less(lengthOf(l_107025, SITE(173599)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2837), ({ const Value t264218 = ({ const Value t264216 = l_107025; ({ const Value t264217[] = {Value(function(w19381, "", 1, {}, 2))}; invoke(t264216, NM(16), SITE(173600), t264217, uint32_t(1)); }); }); ({ const Value t264219[] = {TX(2753)}; invoke(t264218, NM(17), SITE(173601), t264219, uint32_t(1)); }); }), TX(2873)}) : ((less(get(e_107022, NM(2169), SITE(173603)), Value(0.0), 1) && !truthy(({ const bool t264227 = equal(({ Value t264223; t264223 = ({ const Value t264226 = ({ const Value t264224 = get(e_107022, NM(1993), SITE(173604)); ({ const Value t264225[] = {Value((-1.0))}; invoke(t264224, NM(54), SITE(173605), t264225, uint32_t(1)); }); }); if (t264226.none()) goto L264222; get(t264226, NM(1158), SITE(173606)); }); L264222: t264223; }), TX(3409)); !t264227 ? Value(t264227) : get(e_107022, NM(2211), SITE(173607)); }))) ? TX(2) : ({ const Value t264220[] = {c2_107023, get(e_107022, NM(1374), SITE(173602)), ({ const Value t264221[] = {e_107022}; call(G.groundOf_5160, undefined, t264221, uint32_t(1)); })}; call(G.noRuns_5170, undefined, t264220, uint32_t(3)); }))), TX(16074)}); invoke(t264228, NM(611), SITE(173609), nullptr, uint32_t(0)); }), made(SHAPE(2594), {get(e_107022, NM(2132), SITE(173610)), Value(0.01)}), listed({f19380(Value((num(x_107033) - (sp_107034 * 0.8))), TX(16075), TX(16076), e_107022), ({ Obj* t264229 = object(2); copyInto(t264229, f19380(x_107033, TX(16077), ({ Value t264232 = made(SHAPE(2580), {TX(16078), TX(16079), TX(16080), TX(16081)}); element(t264232, ({ const Value t264230[] = {c2_107023, get(e_107022, NM(1374), SITE(173611)), ({ const Value t264231[] = {e_107022}; call(G.groundOf_5160, undefined, t264231, uint32_t(1)); })}; call(G.basis_5169, undefined, t264230, uint32_t(3)); })); }), e_107022)); t264229->put(NM(2040), Value(true)); Value{t264229}; }), f19380(add(x_107033, Value((sp_107034 * 1.2))), TX(16082), TX(16083), e_107022)})})}; invoke(t264206, NM(2), SITE(173612), t264207, uint32_t(1)); }); });
}
} else {
(void)({ const Value t264233 = g_107024; ({ const Value t264234[] = {made(SHAPE(751), {TX(16084), (truthy(get(e_107022, NM(1069), SITE(173616))) ? glue({(less(get(e_107022, NM(1069), SITE(173614)), Value(0.0), 1) ? TX(16067) : glue({({ const Value t264235[] = {s2_107021, get(e_107022, NM(2178), SITE(173613))}; call(G.nameOf_5179, undefined, t264235, uint32_t(2)); }), TX(16085)})), TX(231), ({ const Value t264236[] = {Value(std::fabs(num(get(e_107022, NM(1069), SITE(173615)))))}; call(G.sec5_5061, undefined, t264236, uint32_t(1)); }), TX(16069)}) : TX(16086)), ({ Arr* t264237 = array(2); t264237->push(({ const Value t264238[] = {(equal(({ Value t264240; t264240 = ({ const Value t264241 = get(e_107022, NM(347), SITE(173617)); if (t264241.none()) goto L264239; get(t264241, NM(134), SITE(173618)); }); L264239: t264240; }), TX(3301)) ? TX(16087) : TX(16071)), listed({TX(2243)}), ({ Obj* t264242 = object(2); t264242->put(NM(2040), Value(true)); copyInto(t264242, (equal(({ Value t264244; t264244 = ({ const Value t264245 = get(e_107022, NM(347), SITE(173619)); if (t264245.none()) goto L264243; get(t264245, NM(134), SITE(173620)); }); L264243: t264244; }), TX(3301)) ? made(SHAPE(753), {TX(16088)}) : Value(object()))); Value{t264242}; })}; call(G.ch_5316, undefined, t264238, uint32_t(3)); })); spread(t264237, (truthy(({ const bool t264251 = equal(({ Value t264248; t264248 = ({ const Value t264249 = get(e_107022, NM(347), SITE(173621)); if (t264249.none()) goto L264247; get(t264249, NM(134), SITE(173622)); }); L264247: t264248; }), TX(3301)); !t264251 ? Value(t264251) : ({ const Value t264250[] = {s2_107021, e_107022}; call(G.roadRubber_5269, undefined, t264250, uint32_t(2)); }); })) ? listed({({ const Value t264246[] = {TX(16089), listed({TX(14325)}), made(SHAPE(753), {TX(16090)})}; call(G.ch_5316, undefined, t264246, uint32_t(3)); })}) : Value(array()))); Value{t264237}; })})}; invoke(t264233, NM(2), SITE(173623), t264234, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t264252 = g_107024; ({ const Value t264253[] = {made(SHAPE(748), {TX(2), listed({({ const Value t264254[] = {(equal(get(e_107022, NM(57), SITE(173624)), TX(3299)) ? TX(16029) : TX(16091)), listed({TX(3406)}), ({ Obj* t264255 = object(2); copyInto(t264255, ({ const Value t264256[] = {s2_107021}; call(G.homeSum_5293, undefined, t264256, uint32_t(1)); })); t264255->put(NM(507), ((equal(get(e_107022, NM(57), SITE(173628)), TX(3299)) || !truthy(get(e_107022, NM(1103), SITE(173629)))) ? TX(2) : (less(get(e_107022, NM(15), SITE(173627)), Value(1.0), 1) ? (less(get(({ const Value t264257[] = {s2_107021}; call(G.homeSum_5293, undefined, t264257, uint32_t(1)); }), NM(2059), SITE(173625)), Value(0.0), 1) ? TX(16092) : TX(16093)) : (equal(get(e_107022, NM(57), SITE(173626)), TX(3300)) ? TX(16094) : TX(16095))))); Value{t264255}; })}; call(G.ch_5316, undefined, t264254, uint32_t(3)); })})})}; invoke(t264252, NM(2), SITE(173630), t264253, uint32_t(1)); }); });
return made(SHAPE(2587), {TX(3387), get(e_107022, NM(65), SITE(173631)), ({ const Value t264263 = ({ Value t264259; t264259 = ({ const Value t264260 = get(e_107022, NM(1791), SITE(173632)); if (t264260.none()) goto L264258; ({ const Value t264261[] = {TX(231)}; invoke(t264260, NM(17), SITE(173633), t264261, uint32_t(1)); }); }); L264258: t264259; }); truthy(t264263) ? t264263 : ({ const Value t264262[] = {e_107022}; call(G.skyText_5268, undefined, t264262, uint32_t(1)); }); }), facts_107026, g_107024});
}
// function 163153
Value w19456(const Call& c) { (void)c;   const Value c2_107168 = c.fn->held_()[0]; const Value now4_107169 = c.fn->held_()[1]; const Value s2_107166 = c.fn->held_()[2];  Value p_107173 = c[0]; Value n3_107174 = c[1]; 
return f19455(n3_107174, get(p_107173, NM(146), SITE(174230)), c2_107168, now4_107169, s2_107166);
}
// function 164361
Value w19637(const Call& c) { (void)c;     Value q2_107594 = c[0]; 
return Value((num(q2_107594) / 100.0));
}
// function 164628
Value w19657(const Call& c) { (void)c;   const Value c2_107667 = c.fn->held_()[0];  Value p_107668 = c[0]; 
(void)({ const Value t266330 = p_107668; ({ const Value t266331[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_107667, NM(78), SITE(175838)), NM(2401), SITE(175839)), Value(false)) ? TX(16454) : TX(16455)), Value(0.0)}; invoke(t266330, NM(158), SITE(175840), t266331, uint32_t(6)); }); });
(void)({ const Value t266332 = p_107668; ({ const Value t266333[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107667, NM(153), SITE(175841))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107667, NM(153), SITE(175842))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3979), Value(0.006)}; invoke(t266332, NM(204), SITE(175843), t266333, uint32_t(3)); }); });
if (!equal(get(get(c2_107667, NM(78), SITE(175844)), NM(2401), SITE(175845)), Value(false))) {
{
double f3_107669 = Jmod((num(get(c2_107667, NM(153), SITE(175846))) * 0.7), 1.0);
(void)({ const Value t266334 = p_107668; ({ const Value t266335[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_107669 * 0.1))), Value(0.5), Value(1.3), glue({TX(16456), Value((0.5 * (1.0 - f3_107669))), TX(22)}), Value(0.008)}; invoke(t266334, NM(196), SITE(175847), t266335, uint32_t(7)); }); });
}
}
return undefined;
}
// function 164657
Value w19666(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107677 = c.fn->held_()[0];  Value p2_107679 = c[0]; 
return ({ const Value t266378[] = {p2_107679, made(SHAPE(2651), {get(c2_107677, NM(153), SITE(175897)), get(get(c2_107677, NM(78), SITE(175898)), NM(2333), SITE(175899))})}; call(G.plant2_1817, undefined, t266378, uint32_t(2)); });
}
// function 165130
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107836 = c[0]; 
return ({ const Value t266736[] = {p2_107836}; call(G.star2_5428, undefined, t266736, uint32_t(1)); });
}
// function 166013
Value w19893(const Call& c) { (void)c;      
return Value(1.0);
}
// key 166040
Value w19914(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5522;
}
// function 166117
Value w19946(const Call& c) { (void)c;   const Value lamps3_108210 = c.fn->held_()[0]; const Value d_108211 = c.fn->held_()[1]; const Value dusk5_108212 = c.fn->held_()[2];  Value q2_108216 = c[0]; Value n3_108217 = c[1]; 
return Value(double(i32((num(q2_108216) * ({ double t267690 = Jmax(num(lamps3_108210), (0.24 + (0.76 * num(d_108211)))); (t267690 + (truthy(n3_108217) ? 0.0 : (0.05 * num(dusk5_108212)))); }))) | i32(0.0)));
}
// things18 166583
Value w19975(const Call& c) { (void)c;      
return Value(array());
}
// outside4 167135
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value p_108403 = c[0]; Value w_108404 = c[1]; Value h4_108405 = c[2]; Value s2_108406 = c[3]; Value t_108407 = c[4]; 
Value d_108408 = ({ const Value t268289[] = {({ const Value t268290 = get(s2_108406, NM(133), SITE(177295)); !t268290.none() ? t268290 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t268289, uint32_t(1)); }); Value wet7_108409 = ({ const Value t268291 = get(s2_108406, NM(520), SITE(177296)); truthy(t268291) ? t268291 : Value(0.0); }); Value up6_108411 = ({ const Value t268292[] = {({ const Value t268293[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_108408}; call(G.mixc16_5478, undefined, t268293, uint32_t(3)); }), ({ const Value t268294 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t268295[] = {Value(function(w20017, "", 1, {d_108408}, 2))}; invoke(t268294, NM(16), SITE(177297), t268295, uint32_t(1)); }); }), Value((truthy(wet7_108409) ? 0.7 : 0.0))}; call(G.mixc16_5478, undefined, t268292, uint32_t(3)); });
(void)({ const Value t268296 = p_108403; ({ const Value t268297[] = {Value(0.0), Value(0.0), w_108404, h4_108405, Value(function(w20018, "", 1, {w_108404, h4_108405, up6_108411, d_108408, wet7_108409, s2_108406, t_108407}, 2))}; invoke(t268296, NM(317), SITE(177298), t268297, uint32_t(5)); }); });
(void)({ const Value t268298 = p_108403; ({ const Value t268299[] = {Value(((num(w_108404) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_108405, TX(4307), Value(0.0)}; invoke(t268298, NM(158), SITE(177299), t268299, uint32_t(6)); }); });
(void)({ const Value t268300 = p_108403; ({ const Value t268301[] = {listed({listed({Value(0.05), Value((num(h4_108405) * 0.92))}), listed({Value(0.2), Value((num(h4_108405) * 0.5))})}), TX(5500), Value(0.03)}; invoke(t268300, NM(204), SITE(177300), t268301, uint32_t(3)); }); });
(void)({ const Value t268302 = p_108403; ({ const Value t268303[] = {glue({TX(4128), h4_108405, TX(1709), Value((num(h4_108405) * 0.5)), TX(16709), Value((num(h4_108405) * 0.7)), TX(16710), h4_108405, TX(3766)}), TX(16711), Value(0.0)}; invoke(t268302, NM(248), SITE(177301), t268303, uint32_t(3)); }); });
return undefined;
}
// hired 167398
Value w20064(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108526 = c[0]; Value H6_108527 = c[1]; 
return (truthy(({ const Value t268596[] = {H6_108527, TX(2230)}; call(G.has9_5507, undefined, t268596, uint32_t(2)); })) ? a2_108526 : ({ Obj* t268595 = object(2); copyInto(t268595, a2_108526); t268595->put(NM(54), Value(function(w20065, "at", 1, {a2_108526}, 2))); Value{t268595}; }));
}
// function 167864
Value w20154(const Call& c) { (void)c;     Value p2_108741 = c[0]; 
return ({ const Value t269297 = p2_108741; ({ const Value t269298[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4522), Value(0.0)}; invoke(t269297, NM(254), SITE(177985), t269298, uint32_t(3)); }); });
}
// at 168098
Value w20202(const Call& c) { (void)c;   const double a2_108905 = num(c.fn->held_()[0]); const Value z_108906 = c.fn->held_()[1];  Value t_108907 = c[0]; 
return made(SHAPE(1072), {listed({made(SHAPE(965), {TX(2952), Value((a2_108905 + 0.45)), Value(1.0), (less(t_108907, Value(3.4), 0) ? TX(1273) : TX(1291)), t_108907}), ({ const Value t269704 = z_108906; ({ const Value t269705[] = {t_108907}; invoke(t269704, NM(54), SITE(178218), t269705, uint32_t(1)); }); })})});
}
// glitter 168305
Value w20235(const Call& c) { (void)c;     Value p_108965 = c[0]; Value x_108966 = c[1]; Value u_108967 = c[2]; Value t_108968 = c[3]; 
(void)({ const Value t269831 = p_108965; ({ const Value t269832[] = {glue({TX(260), Value((num(x_108966) - (0.16 * num(u_108967)))), TX(16866), x_108966, TX(231), Value(0.03), TX(231), add(x_108966, Value((0.2 * num(u_108967)))), TX(16866), add(x_108966, Value(0.05)), TX(16880), Value((num(x_108966) - (0.16 * num(u_108967)))), TX(16868)}), TX(4467), Value(0.0)}; invoke(t269831, NM(248), SITE(178294), t269832, uint32_t(3)); }); });
{ double n3_108969 = 0.0;
for (; (n3_108969 < 16.0); (n3_108969 = (n3_108969 + 1.0))) {
{
Value a2_108970 = add(x_108966, Value(((((Jmod((n3_108969 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_108967))));
if ((std::sin(({ double t269834 = (num(t_108968) * 3.0); (t269834 + (n3_108969 * 2.0)); })) > (-0.2))) {
(void)({ const Value t269835 = p_108965; ({ const Value t269836[] = {a2_108970, Value((0.012 + ((Jmod((n3_108969 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_108969) & i32(1.0))) ? TX(16881) : TX(3828)), Value(0.0)}; invoke(t269835, NM(143), SITE(178295), t269836, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// hose 168722
Value w20252(const Call& c) { (void)c;     Value m3_109028 = c[0]; Value to2_109029 = c[1]; Value y_109030 = c[2]; Value col_109031 = c[3]; 
return Value(function(w20253, "", 1, {m3_109028, col_109031, to2_109029, y_109030}, 2));
}
// function 169612
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109132 = c[0]; 
const Value t270030 = c2_109132; needObject(t270030); Value P15_109133 = get(t270030, NM(794), SITE(178425)); double way3_109134 = Jmod(num(get(c2_109132, NM(146), SITE(178426))), 3.0); Value w_109135 = ({ const Value t270031[] = {TX(2956), get(P15_109133, NM(476), SITE(178427))}; construct(G.Way2_5384, t270031, uint32_t(2)); });
(void)({ const Value t270034 = ({ const Value t270032 = w_109135; ({ const Value t270033[] = {Value(1.0)}; invoke(t270032, NM(801), SITE(178428), t270033, uint32_t(1)); }); }); ({ const Value t270035[] = {TX(1320), Value(2.2)}; invoke(t270034, NM(1066), SITE(178429), t270035, uint32_t(2)); }); });
Value t1_109136 = get(w_109135, NM(153), SITE(178430));
(void)({ const Value t270038 = ({ const Value t270036 = w_109135; ({ const Value t270037[] = {Value((-1.0))}; invoke(t270036, NM(801), SITE(178431), t270037, uint32_t(1)); }); }); ({ const Value t270039[] = {TX(1086), Value(1.6)}; invoke(t270038, NM(1066), SITE(178432), t270039, uint32_t(2)); }); });
(void)({ const Value t270040 = w_109135; ({ const Value t270041[] = {TX(800), Value(1.6)}; invoke(t270040, NM(1066), SITE(178433), t270041, uint32_t(2)); }); });
if ((way3_109134 == 0.0)) {
{
(void)({ const Value t270044 = ({ const Value t270042 = w_109135; ({ const Value t270043[] = {Value(1.0)}; invoke(t270042, NM(801), SITE(178434), t270043, uint32_t(1)); }); }); ({ const Value t270045[] = {TX(1320), Value(2.2)}; invoke(t270044, NM(1066), SITE(178435), t270045, uint32_t(2)); }); });
}
} else {
if ((way3_109134 == 1.0)) {
{
(void)({ const Value t270050 = ({ const Value t270048 = ({ const Value t270046 = w_109135; ({ const Value t270047[] = {add(get(P15_109133, NM(158), SITE(178436)), Value(0.52))}; invoke(t270046, NM(1062), SITE(178437), t270047, uint32_t(1)); }); }); ({ const Value t270049[] = {TX(212), Value(3.0)}; invoke(t270048, NM(1066), SITE(178438), t270049, uint32_t(2)); }); }); ({ const Value t270051[] = {get(P15_109133, NM(476), SITE(178439))}; invoke(t270050, NM(1062), SITE(178440), t270051, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t270056 = ({ const Value t270054 = ({ const Value t270052 = w_109135; ({ const Value t270053[] = {Value((num(get(P15_109133, NM(160), SITE(178441))) - 0.4))}; invoke(t270052, NM(1062), SITE(178442), t270053, uint32_t(1)); }); }); ({ const Value t270055[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value(0.3)})})})}; invoke(t270054, NM(1066), SITE(178443), t270055, uint32_t(3)); }); }); ({ const Value t270057[] = {get(P15_109133, NM(476), SITE(178444))}; invoke(t270056, NM(1062), SITE(178445), t270057, uint32_t(1)); }); });
}
}
}
(void)({ const Value t270060 = ({ const Value t270058 = w_109135; ({ const Value t270059[] = {TX(1138), Value(1.4)}; invoke(t270058, NM(1066), SITE(178446), t270059, uint32_t(2)); }); }); invoke(t270060, NM(76), SITE(178447), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109135, NM(153), SITE(178448)), listed({listed({Value(0.3), TX(2956), TX(3974)}), listed({((way3_109134 == 0.0) ? add(t1_109136, Value(3.6)) : ((way3_109134 == 1.0) ? ({ Value t270062 = add(t1_109136, Value(4.0)); add(t270062, Value((({ Value t270061 = add(get(P15_109133, NM(158), SITE(178449)), Value(0.52)); (num(t270061) - num(get(P15_109133, NM(476), SITE(178450)))); }) / 1.15))); }) : ({ Value t270064 = add(t1_109136, Value(3.4)); add(t270064, Value((({ double t270063 = (num(get(P15_109133, NM(160), SITE(178451))) - 0.4); (t270063 - num(get(P15_109133, NM(476), SITE(178452)))); }) / 1.15))); }))), TX(2956), element(listed({TX(16888), TX(16889), TX(16890)}), way3_109134)})}), Value(array()), Value(function(w20295, "at", 1, {w_109135, Value(way3_109134), t1_109136, P15_109133, c2_109132}, 0))});
}
// function 169949
Value w20401(const Call& c) { (void)c;     Value c2_109427 = c[0]; 
return Value(!looseEqual(get(c2_109427, NM(2251), SITE(179035)), null));
}
// function 171098
Value w20557(const Call& c) { (void)c;   const Value P15_109816 = c.fn->held_()[0];  Value p2_109858 = c[0]; 
return f5654(p2_109858, P15_109816, Value(true));
}
// put 171375
Value w20612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_110014 = c[0]; Value id_110015 = c[1]; Value again4_110016 = c[2]; 
Value c2_110017 = ({ const Value t272874 = get(s2_110014, NM(1431), SITE(181075)); ({ const Value t272875[] = {Value(function(w20613, "", 1, {id_110015}, 2))}; invoke(t272874, NM(381), SITE(181076), t272875, uint32_t(1)); }); }); Value now4_110018 = ({ double t272877 = ({ double t272876 = (num(get(s2_110014, NM(422), SITE(181077))) - 1.0); (t272876 * G.WEEKS_5053); }); add(Value(t272877), get(s2_110014, NM(1981), SITE(181078))); });
if (truthy(({ const bool t272881 = !truthy(c2_110017); t272881 ? Value(t272881) : ({ const Value t272880 = ({ const Value t272879 = ({ const Value t272878 = get(c2_110017, NM(1915), SITE(181079)); !truthy(t272878) ? t272878 : Value(!truthy(get(c2_110017, NM(1488), SITE(181080)))); }); !truthy(t272879) ? t272879 : Value(!truthy(get(c2_110017, NM(1538), SITE(181081)))); }); !truthy(t272880) ? t272880 : Value(less(get(c2_110017, NM(581), SITE(181082)), now4_110018, 1)); }); }))) {
return Value(false);
}
Value at15_110019 = ((less(get(c2_110017, NM(581), SITE(181084)), now4_110018, 1) && ({ Value t272885 = ({ Value t272883; t272883 = ({ const Value t272884 = get(c2_110017, NM(54), SITE(181085)); if (t272884.none()) goto L272882; element(t272884, 1.0); }); L272882: t272883; }); equal(t272885, get(c2_110017, NM(581), SITE(181086))); })) ? element(get(c2_110017, NM(54), SITE(181083)), 0.0) : TX(2958));
if (truthy(({ const bool t272887 = less(get(c2_110017, NM(581), SITE(181087)), now4_110018, 1); !t272887 ? Value(t272887) : ({ const Value t272886 = get(c2_110017, NM(2009), SITE(181088)); truthy(t272886) ? t272886 : Value(!truthy(element(G.ROOM12_5672, at15_110019))); }); }))) {
return Value(false);
}
(void)({ const Value t272888 = (less(get(c2_110017, NM(581), SITE(181089)), now4_110018, 1) ? at15_110019 : null); set(self, NM(1119), t272888, SITE(181090)); t272888; });
Value m3_110020 = get(get(self, NM(388), SITE(181091)), NM(2694), SITE(181092)); Value part2_110021 = (equal(({ Value t272897; t272897 = ({ const Value t272898 = get(c2_110017, NM(1995), SITE(181099)); if (t272898.none()) goto L272896; get(t272898, NM(116), SITE(181100)); }); L272896: t272897; }), TX(2814)) ? TX(2823) : ({ const Value t272895 = get(c2_110017, NM(1995), SITE(181093)); !truthy(t272895) ? t272895 : ({ Value t272890; t272890 = ({ const Value t272894 = ({ const Value t272893 = ({ Value t272891 = G.JOBS_5240; element(t272891, get(get(c2_110017, NM(1995), SITE(181094)), NM(116), SITE(181095))); }); truthy(t272893) ? t272893 : ({ Value t272892 = G.FAULTS_5092; element(t272892, get(get(c2_110017, NM(1995), SITE(181096)), NM(116), SITE(181097))); }); }); if (t272894.none()) goto L272889; get(t272894, NM(1849), SITE(181098)); }); L272889: t272890; }); }));
if ((!truthy(again4_110016) && !truthy(get(get(self, NM(388), SITE(181101)), NM(362), SITE(181102))))) {
(void)({ const Value t272899 = null; set(get(self, NM(388), SITE(181103)), NM(214), t272899, SITE(181104)); t272899; });
}
(void)({ Value t272906 = get(self, NM(388), SITE(181107)); ({ const Value t272905 = ({ const Value t272904 = ({ Value t272901; t272901 = ({ const Value t272902 = get(self, NM(3636), SITE(181105)); const Value t272903 = get(t272902, NM(2435), SITE(181106)); if (t272903.none()) goto L272900; call(t272903, t272902, nullptr, uint32_t(0)); }); L272900: t272901; }); !t272904.none() ? t272904 : Value(2.0); }); set(t272906, NM(2435), t272905, SITE(181108)); t272905; }); });
(void)({ Value t272908; t272908 = ({ const Value t272909 = get(self, NM(3636), SITE(181109)); const Value t272910 = get(t272909, NM(1396), SITE(181110)); if (t272910.none()) goto L272907; ({ const Value t272911[] = {({ const Value t272912 = get(self, NM(1119), SITE(181111)); truthy(t272912) ? t272912 : get(self, NM(446), SITE(181112)); })}; call(t272910, t272909, t272911, uint32_t(1)); }); }); L272907: t272908; });
(void)({ const Value t272913 = get(self, NM(388), SITE(181113)); ({ const Value t272914[] = {made(SHAPE(2760), {({ const Value t272915 = get(self, NM(1119), SITE(181114)); truthy(t272915) ? t272915 : get(self, NM(446), SITE(181115)); }), get(c2_110017, NM(50), SITE(181116)), get(c2_110017, NM(141), SITE(181117)), ({ const Value t272916[] = {c2_110017}; call(G.coatOf_5149, undefined, t272916, uint32_t(1)); }), ({ const Value t272923 = ({ const Value t272917 = get(get(self, NM(3636), SITE(181118)), NM(1431), SITE(181119)); ({ const Value t272918[] = {Value(function(w20614, "", 1, {c2_110017}, 2))}; invoke(t272917, NM(381), SITE(181120), t272918, uint32_t(1)); }); }); truthy(t272923) ? t272923 : ({ Value t272920; t272920 = ({ const Value t272921 = get(get(self, NM(3636), SITE(181121)), NM(4118), SITE(181122)); if (t272921.none()) goto L272919; ({ const Value t272922[] = {Value(function(w20615, "", 1, {c2_110017}, 2))}; invoke(t272921, NM(381), SITE(181123), t272922, uint32_t(1)); }); }); L272919: t272920; }); }), get(s2_110014, NM(1981), SITE(181124)), now4_110018, Value(!!truthy(get(self, NM(1119), SITE(181125)))), part2_110021, ({ const Value t272924[] = {s2_110014}; call(G.homeOf_5504, undefined, t272924, uint32_t(1)); }), (truthy(get(c2_110017, NM(1915), SITE(181127))) ? null : ({ const Value t272925[] = {get(c2_110017, NM(141), SITE(181126))}; call(G.bodyOf_119, undefined, t272925, uint32_t(1)); })), ({ const Value t272926[] = {get(c2_110017, NM(141), SITE(181128))}; call(G.doomOf_125, undefined, t272926, uint32_t(1)); }), Value((less(get(c2_110017, NM(1924), SITE(181129)), Value(0.0), 2) || less(get(c2_110017, NM(1917), SITE(181130)), Value(0.0), 2))), get(m3_110020, NM(486), SITE(181131)), get(m3_110020, NM(1311), SITE(181132))})}; invoke(t272913, NM(1064), SITE(181133), t272914, uint32_t(1)); }); });
(void)({ const bool t272927 = true; set(self, NM(1313), Value(t272927), SITE(181134)); t272927; });
(void)({ const Value t272928 = self; invoke(t272928, NM(2032), SITE(181135), nullptr, uint32_t(0)); });
return Value(true);
}
// at 171391
Value w20616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110025 = c[0]; 
return (truthy(({ const Value t272935 = ({ const Value t272934 = who3_110025; !truthy(t272934) ? t272934 : Value(!equal(who3_110025, TX(2952))); }); !truthy(t272935) ? t272935 : element(G.ROOM12_5672, who3_110025); })) ? who3_110025 : (truthy(({ const Value t272933 = get(G.ROOM12_5672, NM(476), SITE(181143)); !truthy(t272933) ? t272933 : Value((equal(who3_110025, TX(2952)) || equal(get(self, NM(446), SITE(181144)), TX(2957)))); })) ? TX(3406) : get(self, NM(446), SITE(181142))));
}
// function 171406
Value w20622(const Call& c) { (void)c;   const Value next3_110032 = c.fn->held_()[0];  Value c3_110043 = c[0]; 
return Value((!truthy(get(c3_110043, NM(2030), SITE(181201))) && !truthy(({ const Value t272991 = get(next3_110032, NM(1431), SITE(181202)); ({ const Value t272992[] = {Value(function(w20623, "", 1, {c3_110043}, 2))}; invoke(t272991, NM(56), SITE(181203), t272992, uint32_t(1)); }); }))));
}
// function 171439
Value w20634(const Call& c) { (void)c;   const Value id_110061 = c.fn->held_()[0];  Value c3_110077 = c[0]; 
return Value(({ Value t273081 = get(c3_110077, NM(50), SITE(181275)); equal(t273081, Value(num(id_110061))); }));
}
// function 171670
Value w20672(const Call& c) { (void)c;   const Value c2_110158 = c.fn->held_()[0]; const Value t_110159 = c.fn->held_()[1]; const Value kick_110160 = c.fn->held_()[2];  Value p_110178 = c[0]; 
return ({ const Value t273291 = p_110178; ({ const Value t273292[] = {Value((num(get(get(c2_110158, NM(794), SITE(181473)), NM(327), SITE(181474))) - 0.62)), Value(0.02), Value(function(w20673, "", 1, {t_110159, kick_110160}, 2))}; invoke(t273291, NM(458), SITE(181475), t273292, uint32_t(3)); }); });
}
// frame 172123
Value w20735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273580 = listOf(c[0]); Value m3_110327 = element(t273580, 0.0); Value y_110328 = element(t273580, 1.0); Value z_110329 = element(t273580, 2.0); 
Value V5_110330 = get(self, NM(561), SITE(181704)); Value X_110331 = ({ const Value t273581 = V5_110330; ({ const Value t273582[] = {m3_110327}; invoke(t273581, NM(114), SITE(181705), t273582, uint32_t(1)); }); }); double Y_110332 = ({ Value t273583 = get(V5_110330, NM(8), SITE(181706)); (num(t273583) - (num(y_110328) * num(get(V5_110330, NM(164), SITE(181707))))); });
(void)(z_110329 = Value(({ Value t273585 = z_110329; Jmin(num(t273585), (({ Value t273584 = get(V5_110330, NM(4), SITE(181708)); (num(t273584) / num(get(V5_110330, NM(164), SITE(181709)))); }) / 0.7)); })));
return made(SHAPE(2737), {z_110329, ({ const Value t273586[] = {X_110331, Value(({ double t273587 = (num(get(V5_110330, NM(4), SITE(181710))) / 2.0); (t273587 / num(z_110329)); })), Value(({ Value t273589 = get(V5_110330, NM(4), SITE(181711)); (num(t273589) - ({ double t273588 = (num(get(V5_110330, NM(4), SITE(181712))) / 2.0); (t273588 / num(z_110329)); })); }))}; call(G.clamp47_5731, undefined, t273586, uint32_t(3)); }), ({ const Value t273590[] = {Value(Y_110332), Value(({ double t273591 = (num(get(V5_110330, NM(203), SITE(181713))) / 2.0); (t273591 / num(z_110329)); })), Value(({ Value t273593 = get(V5_110330, NM(203), SITE(181714)); (num(t273593) - ({ double t273592 = (num(get(V5_110330, NM(203), SITE(181715))) / 2.0); (t273592 / num(z_110329)); })); }))}; call(G.clamp47_5731, undefined, t273590, uint32_t(3)); })});
}
// box 172656
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value v_110655 = c[0]; Value d_110656 = c[1]; 
Value l_110657 = ({ const Value t274346 = G.lot3_5780; ({ const Value t274347[] = {made(SHAPE(2421), {d_110656})}; invoke(t274346, NM(951), SITE(182129), t274347, uint32_t(1)); }); }); Value e_110658 = ({ const Value t274348 = G.lot3_5780; ({ const Value t274349[] = {l_110657}; invoke(t274348, NM(76), SITE(182130), t274349, uint32_t(1)); }); }); double m3_110659 = (num(e_110658) / 2.0);
return listed({Value(({ double t274351 = ((m3_110659 - (num(v_110655) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t274351), (({ Value t274350 = get(element(l_110657, 0.0), NM(265), SITE(182131)); (num(t274350) - (num(v_110655) / 2.0)); }) - 0.4)); })), Value(({ Value t274355 = add(e_110658, Value(2.4)); double t274356 = ((m3_110659 + (num(v_110655) / 2.0)) + 0.4); Jmax(Jmax(num(t274355), t274356), num(add(({ Value t274354 = get(({ const Value t274352 = l_110657; ({ const Value t274353[] = {Value((-1.0))}; invoke(t274352, NM(54), SITE(182132), t274353, uint32_t(1)); }); }), NM(265), SITE(182133)); add(t274354, Value((num(v_110655) / 2.0))); }), Value(0.4)))); }))});
}
// over 172724
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value p_110706 = c[0]; Value c2_110707 = c[1]; 
Value l_110708 = ({ const Value t274482 = G.lot3_5780; ({ const Value t274483[] = {c2_110707}; invoke(t274482, NM(951), SITE(182210), t274483, uint32_t(1)); }); }); Value G17_110709 = ({ const Value t274484 = G.lot3_5780; ({ const Value t274485[] = {c2_110707}; invoke(t274484, NM(225), SITE(182211), t274485, uint32_t(1)); }); }); Value X_110710 = ({ const Value t274486 = G.lot3_5780; ({ const Value t274487[] = {l_110708}; invoke(t274486, NM(407), SITE(182212), t274487, uint32_t(1)); }); }); Value T5_110711 = get(c2_110707, NM(562), SITE(182213));
(void)({ const Value t274490 = ({ const Value t274488 = G.lot3_5780; ({ const Value t274489[] = {l_110708}; invoke(t274488, NM(1021), SITE(182214), t274489, uint32_t(1)); }); }); ({ const Value t274491[] = {Value(function(w20829, "", 2, {c2_110707, p_110706}, 2))}; invoke(t274490, NM(21), SITE(182215), t274491, uint32_t(1)); }); });

(void)({ const Value t274492 = p_110706; ({ const Value t274493[] = {TX(17172), X_110710, Value(3.24), Value(0.43), f20831(listed({Value(255.0), Value(226.0), Value(150.0)}), G17_110709)}; invoke(t274492, NM(153), SITE(182216), t274493, uint32_t(5)); }); });
(void)({ const Value t274494 = p_110706; ({ const Value t274495[] = {TX(17173), X_110710, Value(2.86), Value(0.2), f20831(listed({Value(255.0), Value(240.0), Value(214.0)}), G17_110709), TX(11), Value(600.0)}; invoke(t274494, NM(153), SITE(182217), t274495, uint32_t(7)); }); });
if (less(G17_110709, Value(0.01), 1)) {
{
{ double i_110726 = 0.0;
for (; (i_110726 < 15.0); (i_110726 = (i_110726 + 1.0))) {
for (Walk t274497(listed({Value(2.67), Value(3.67)})); t274497.next();) { Value y_110727 = t274497.now();
(void)({ const Value t274498 = p_110706; ({ const Value t274499[] = {Value(({ double t274500 = (num(X_110710) - 1.62); (t274500 + (i_110726 * 0.2315)); })), y_110727, Value(0.034), f20831(listed({Value(255.0), Value(232.0), Value(170.0)}), G17_110709), Value(0.0)}; invoke(t274498, NM(143), SITE(182218), t274499, uint32_t(5)); }); });
}
} }
(void)({ const Value t274501 = p_110706; ({ const Value t274502[] = {X_110710, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G17_110709))), Value(1.3)}; invoke(t274501, NM(240), SITE(182219), t274502, uint32_t(6)); }); });
}
}
Value P15_110713 = ({ const Value t274503 = G.lot3_5780; ({ const Value t274504[] = {l_110708}; invoke(t274503, NM(1021), SITE(182220), t274504, uint32_t(1)); }); }); Value cols3_110714 = listed({TX(4143), TX(17174), TX(17175), TX(17176)});
{ double n3_110728 = 0.0;
for (; ({ double t274506 = (n3_110728 + 1.0); less(Value(t274506), lengthOf(P15_110713, SITE(182221)), 0); }); (n3_110728 = (n3_110728 + 1.0))) {
{ double i_110729 = 1.0;
for (; (i_110729 < 14.0); (i_110729 = (i_110729 + 1.0))) {
{
double u_110730 = (i_110729 / 14.0); Value a2_110731 = ({ const Value t274508[] = {element(P15_110713, n3_110728), element(P15_110713, (n3_110728 + 1.0)), Value(u_110730)}; call(G.mix34_5741, undefined, t274508, uint32_t(3)); }); double y_110732 = (4.5 - (((0.62 * 4.0) * u_110730) * (1.0 - u_110730))); double o_110733 = ((({ double t274513 = (num(({ const Value t274509 = G.lot3_5780; ({ const Value t274510[] = {c2_110707, Value(n3_110728)}; invoke(t274509, NM(132), SITE(182222), t274510, uint32_t(2)); }); })) * (1.0 - u_110730)); Jmax(t274513, (num(({ const Value t274511 = G.lot3_5780; ({ const Value t274512[] = {c2_110707, Value((n3_110728 + 1.0))}; invoke(t274511, NM(132), SITE(182223), t274512, uint32_t(2)); }); })) * u_110730)); }) * 0.75) + 0.13); double w2_110734 = ({ double t274517 = (0.05 * std::sin(({ double t274515 = ({ double t274514 = (num(T5_110711) * 2.1); (t274514 + (i_110729 * 1.7)); }); (t274515 + n3_110728); }))); (t274517 + (0.03 * std::sin(({ double t274516 = (num(T5_110711) * 3.7); (t274516 + i_110729); })))); });
(void)({ Value t274522 = get(p_110706, NM(7), SITE(182225)); ({ const Value t274521 = ({ const Value t274519 = element(cols3_110714, Jmod(({ double t274518 = i_110729; (t274518 + n3_110728); }), 4.0)); ({ const Value t274520[] = {regex(TX(6753), "g"), Value(function(w20833, "", 1, {Value(o_110733)}, 2))}; invoke(t274519, NM(1573), SITE(182224), t274520, uint32_t(2)); }); }); set(t274522, NM(27), t274521, SITE(182226)); t274521; }); });
(void)({ const Value t274523 = get(p_110706, NM(7), SITE(182227)); invoke(t274523, NM(180), SITE(182228), nullptr, uint32_t(0)); });
(void)({ const Value t274524 = get(p_110706, NM(7), SITE(182229)); ({ const Value t274525[] = {Value((num(a2_110731) - 0.09)), Value(y_110732)}; invoke(t274524, NM(187), SITE(182230), t274525, uint32_t(2)); }); });
(void)({ const Value t274526 = get(p_110706, NM(7), SITE(182231)); ({ const Value t274527[] = {add(a2_110731, Value(0.09)), Value((y_110732 - 0.01))}; invoke(t274526, NM(186), SITE(182232), t274527, uint32_t(2)); }); });
(void)({ const Value t274528 = get(p_110706, NM(7), SITE(182233)); ({ const Value t274529[] = {add(a2_110731, Value(w2_110734)), Value((y_110732 - 0.26))}; invoke(t274528, NM(186), SITE(182234), t274529, uint32_t(2)); }); });
(void)({ const Value t274530 = get(p_110706, NM(7), SITE(182235)); invoke(t274530, NM(185), SITE(182236), nullptr, uint32_t(0)); });
(void)({ const Value t274531 = get(p_110706, NM(7), SITE(182237)); invoke(t274531, NM(182), SITE(182238), nullptr, uint32_t(0)); });
}
} }
} }
double H6_110715 = (num(get(element(l_110708, 3.0), NM(265), SITE(182239))) - 3.2); Value w_110716 = ({ const Value t274532[] = {get(c2_110707, NM(153), SITE(182240)), Value(0.5), Value(0.7)}; call(G.st_5743, undefined, t274532, uint32_t(3)); });
if (truthy(w_110716)) {
{
(void)({ const Value t274533 = p_110706; ({ const Value t274534[] = {w_110716, Value(function(w20834, "", 1, {Value(H6_110715)}, 2))}; invoke(t274533, NM(1126), SITE(182241), t274534, uint32_t(2)); }); });
}
}
(void)({ const Value t274535 = l_110708; ({ const Value t274536[] = {Value(function(w20835, "", 2, {c2_110707, p_110706}, 2))}; invoke(t274535, NM(21), SITE(182242), t274536, uint32_t(1)); }); });
return undefined;
}
// base 172833
Value w20841(const Call& c) { Globals& G = *now_; (void)c;     Value p_110756 = c[0]; Value b_110757 = c[1]; 
Value R5_110758 = ({ const Value t274660[] = {Value(59.0)}; call(G.rng7_5744, undefined, t274660, uint32_t(1)); });
(void)({ const Value t274661[] = {p_110756, b_110757}; call(G.sky_5755, undefined, t274661, uint32_t(2)); });

(void)f20842((-9.9), 5.3, 6.4, TX(17209), TX(17210), TX(16728), p_110756);
(void)f20842(4.6, 5.6, 5.9, TX(17211), TX(17212), TX(17213), p_110756);
(void)({ const Value t274662 = p_110756; ({ const Value t274663[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17214), Value(0.0)}; invoke(t274662, NM(158), SITE(182331), t274663, uint32_t(6)); }); });
{ double y_110769 = 0.1; double i_110770 = 0.0;
for (; (y_110769 < 7.6); (void)(y_110769 = (y_110769 + 0.42)), (i_110770 = (i_110770 + 1.0))) {
{
(void)({ const Value t274665 = p_110756; ({ const Value t274666[] = {listed({listed({Value((-4.6)), Value(y_110769)}), listed({Value(4.6), Value(y_110769)})}), TX(17215), Value(0.018)}; invoke(t274665, NM(204), SITE(182332), t274666, uint32_t(3)); }); });
{ double a2_110771 = ((-4.6) + (double(i32(i_110770) & i32(1.0)) * 0.5));
for (; (a2_110771 < 4.6); (void)(a2_110771 = (a2_110771 + 1.0))) {
{
(void)({ const Value t274668 = p_110756; ({ const Value t274669[] = {listed({listed({Value(a2_110771), Value(y_110769)}), listed({Value(a2_110771), Value((y_110769 + 0.42))})}), TX(17216), Value(0.014)}; invoke(t274668, NM(204), SITE(182333), t274669, uint32_t(3)); }); });
if (less(call(R5_110758, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t274670 = p_110756; ({ const Value t274671[] = {Value(a2_110771), Value(y_110769), Value(1.0), Value(0.42), (less(call(R5_110758, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17217) : TX(827)), Value(0.0)}; invoke(t274670, NM(158), SITE(182334), t274671, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t274672 = p_110756; ({ const Value t274673[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17218)}; invoke(t274672, NM(158), SITE(182335), t274673, uint32_t(5)); }); });
(void)({ const Value t274674 = p_110756; ({ const Value t274675[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17219)}; invoke(t274674, NM(158), SITE(182336), t274675, uint32_t(5)); }); });
(void)({ const Value t274676 = p_110756; ({ const Value t274677[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17219)}; invoke(t274676, NM(158), SITE(182337), t274677, uint32_t(5)); }); });
for (Walk t274678(listed({Value((-3.75)), Value(2.35)})); t274678.next();) { Value a2_110772 = t274678.now();
{
(void)({ const Value t274679 = p_110756; ({ const Value t274680[] = {Value((num(a2_110772) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17219)}; invoke(t274679, NM(158), SITE(182338), t274680, uint32_t(5)); }); });
(void)({ const Value t274681 = p_110756; ({ const Value t274682[] = {a2_110772, Value(1.08), Value(1.4), Value(1.6), TX(17220), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274681, NM(158), SITE(182339), t274682, uint32_t(8)); }); });
{ double q2_110773 = 0.2;
for (; (q2_110773 < 1.4); (void)(q2_110773 = (q2_110773 + 0.2))) {
(void)({ const Value t274684 = p_110756; ({ const Value t274685[] = {listed({listed({add(a2_110772, Value(q2_110773)), Value(1.08)}), listed({add(a2_110772, Value(q2_110773)), Value(2.68)})}), TX(17221), Value(0.035)}; invoke(t274684, NM(204), SITE(182340), t274685, uint32_t(3)); }); });
} }
(void)({ const Value t274686 = p_110756; ({ const Value t274687[] = {listed({listed({a2_110772, Value(1.9)}), listed({add(a2_110772, Value(1.4)), Value(1.9)})}), TX(17221), Value(0.035)}; invoke(t274686, NM(204), SITE(182341), t274687, uint32_t(3)); }); });
}
}
for (Walk t274688(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t274688.next();) { Value a2_110774 = t274688.now();
{
(void)({ const Value t274689 = p_110756; ({ const Value t274690[] = {Value((num(a2_110774) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17219)}; invoke(t274689, NM(158), SITE(182342), t274690, uint32_t(5)); }); });
(void)({ const Value t274691 = p_110756; ({ const Value t274692[] = {a2_110774, Value(4.55), Value(0.88), Value(1.7), TX(17220), Value(1.0), Value(0.0), Value(0.03)}; invoke(t274691, NM(158), SITE(182343), t274692, uint32_t(8)); }); });
(void)({ const Value t274693 = p_110756; ({ const Value t274694[] = {listed({listed({add(a2_110774, Value(0.44)), Value(4.55)}), listed({add(a2_110774, Value(0.44)), Value(6.25)})}), TX(17222), Value(0.04)}; invoke(t274693, NM(204), SITE(182344), t274694, uint32_t(3)); }); });
(void)({ const Value t274695 = p_110756; ({ const Value t274696[] = {listed({listed({a2_110774, Value(5.5)}), listed({add(a2_110774, Value(0.88)), Value(5.5)})}), TX(17222), Value(0.04)}; invoke(t274695, NM(204), SITE(182345), t274696, uint32_t(3)); }); });
}
}
for (Walk t274697(listed({Value((-1.62)), Value(1.18)})); t274697.next();) { Value a2_110775 = t274697.now();
{
(void)({ const Value t274698 = p_110756; ({ const Value t274699[] = {a2_110775, Value(0.3), Value(0.44), Value(2.42), ({ const Value t274700 = p_110756; ({ const Value t274701[] = {a2_110775, Value(0.0), add(a2_110775, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17218)}), listed({Value(0.4), TX(17223)}), listed({Value(1.0), TX(17218)})}; invoke(t274700, NM(266), SITE(182346), t274701, uint32_t(7)); }); })}; invoke(t274698, NM(158), SITE(182347), t274699, uint32_t(5)); }); });
(void)({ const Value t274702 = p_110756; ({ const Value t274703[] = {Value((num(a2_110775) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17224)}; invoke(t274702, NM(158), SITE(182348), t274703, uint32_t(5)); }); });
(void)({ const Value t274704 = p_110756; ({ const Value t274705[] = {Value((num(a2_110775) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17224)}; invoke(t274704, NM(158), SITE(182349), t274705, uint32_t(5)); }); });
}
}
(void)({ const Value t274706 = p_110756; ({ const Value t274707[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17225)}; invoke(t274706, NM(158), SITE(182350), t274707, uint32_t(5)); }); });
for (Walk t274708(listed({Value((-0.98)), Value(0.06)})); t274708.next();) { Value a2_110776 = t274708.now();
{
(void)({ const Value t274709 = p_110756; ({ const Value t274710[] = {a2_110776, Value(0.24), Value(0.92), Value(2.3), TX(17226)}; invoke(t274709, NM(158), SITE(182351), t274710, uint32_t(5)); }); });
for (Walk t274711(listed({Value(0.4), Value(1.2)})); t274711.next();) { Value y_110777 = t274711.now();
(void)({ const Value t274712 = p_110756; ({ const Value t274713[] = {add(a2_110776, Value(0.14)), y_110777, Value(0.64), Value(0.66), TX(17227), TX(17228), Value(0.0), Value(0.014)}; invoke(t274712, NM(158), SITE(182352), t274713, uint32_t(8)); }); });
}
(void)({ const Value t274714 = p_110756; ({ const Value t274715[] = {add(a2_110776, Value((less(a2_110776, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17229)}; invoke(t274714, NM(143), SITE(182353), t274715, uint32_t(4)); }); });
}
}
(void)({ const Value t274716 = p_110756; ({ const Value t274717[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17230)}; invoke(t274716, NM(158), SITE(182354), t274717, uint32_t(5)); }); });
(void)({ const Value t274718 = p_110756; ({ const Value t274719[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17224)}; invoke(t274718, NM(158), SITE(182355), t274719, uint32_t(5)); }); });
(void)({ const Value t274720 = p_110756; ({ const Value t274721[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17231), TX(3922), Value(0.03), Value(0.035)}; invoke(t274720, NM(158), SITE(182356), t274721, uint32_t(8)); }); });
(void)({ const Value t274722 = p_110756; ({ const Value t274723[] = {element(b_110757, 0.0), Value((-0.12)), Value(({ Value t274724 = element(b_110757, 1.0); (num(t274724) - num(element(b_110757, 0.0))); })), Value(0.24), TX(17232), Value(0.0)}; invoke(t274722, NM(158), SITE(182357), t274723, uint32_t(6)); }); });
{ double a2_110778 = std::floor(num(element(b_110757, 0.0)));
for (; ({ double t274726 = a2_110778; less(Value(t274726), element(b_110757, 1.0), 0); }); (void)(a2_110778 = (a2_110778 + 0.8))) {
(void)({ const Value t274727 = p_110756; ({ const Value t274728[] = {listed({listed({Value(a2_110778), Value((-0.12))}), listed({Value((a2_110778 + 0.06)), Value(0.12)})}), TX(17233), Value(0.014)}; invoke(t274727, NM(204), SITE(182358), t274728, uint32_t(3)); }); });
} }
(void)({ const Value t274729 = p_110756; ({ const Value t274730[] = {element(b_110757, 0.0), Value((-0.26)), Value(({ Value t274731 = element(b_110757, 1.0); (num(t274731) - num(element(b_110757, 0.0))); })), Value(0.15), TX(17234), Value(1.0)}; invoke(t274729, NM(158), SITE(182359), t274730, uint32_t(6)); }); });
(void)({ const Value t274732[] = {p_110756, b_110757, Value((-0.26)), TX(17164), TX(17235), R5_110758, Value(16.0)}; call(G.wet6_5756, undefined, t274732, uint32_t(7)); });
(void)({ const Value t274733[] = {p_110756, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_5757, undefined, t274733, uint32_t(2)); });
{ double a2_110779 = (std::floor((num(element(b_110757, 0.0)) / 3.0)) * 3.0);
for (; ({ double t274735 = a2_110779; less(Value(t274735), element(b_110757, 1.0), 0); }); (void)(a2_110779 = (a2_110779 + 3.0))) {
(void)({ const Value t274736 = p_110756; ({ const Value t274737[] = {listed({listed({Value(a2_110779), Value((-1.92))}), listed({Value((a2_110779 + 1.5)), Value((-1.92))}), listed({Value((a2_110779 + 1.46)), Value((-2.06))}), listed({Value((a2_110779 - 0.06)), Value((-2.06))})}), TX(17236), Value(0.0)}; invoke(t274736, NM(254), SITE(182360), t274737, uint32_t(3)); }); });
} }
if (less(element(b_110757, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t274738 = p_110756; ({ const Value t274739[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1765), Value(0.1)}; invoke(t274738, NM(285), SITE(182361), t274739, uint32_t(3)); }); });
(void)({ const Value t274740 = p_110756; ({ const Value t274741[] = {TX(17237), TX(1723)}; invoke(t274740, NM(248), SITE(182362), t274741, uint32_t(2)); }); });
(void)({ const Value t274742 = p_110756; ({ const Value t274743[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17095)}; invoke(t274742, NM(254), SITE(182363), t274743, uint32_t(2)); }); });
}
}
(void)({ const Value t274744 = p_110756; ({ const Value t274745[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1765), Value(0.1)}; invoke(t274744, NM(285), SITE(182364), t274745, uint32_t(3)); }); });
(void)({ const Value t274746 = p_110756; ({ const Value t274747[] = {TX(17238), TX(1723)}; invoke(t274746, NM(248), SITE(182365), t274747, uint32_t(2)); }); });
(void)({ const Value t274748 = p_110756; ({ const Value t274749[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17095)}; invoke(t274748, NM(254), SITE(182366), t274749, uint32_t(2)); }); });
return undefined;
}
// function 172913
Value w20847(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110796 = c.fn->held_()[0]; const double rear2_110799 = num(c.fn->held_()[1]); const Value r_110800 = c.fn->held_()[2]; const double a2_110798 = num(c.fn->held_()[3]); const Value c2_110795 = c.fn->held_()[4];  Value p2_110802 = c[0]; 
if (truthy(get(w_110796, NM(709), SITE(182409)))) {
(void)({ const Value t274805 = p2_110802; ({ const Value t274806[] = {get(w_110796, NM(114), SITE(182410)), Value(0.0), Value(function(w20848, "", 1, {w_110796}, 2))}; invoke(t274805, NM(458), SITE(182411), t274806, uint32_t(3)); }); });
}
(void)({ const Value t274807 = p2_110802; ({ const Value t274808[] = {Value((rear2_110799 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t274807, NM(341), SITE(182412), t274808, uint32_t(4)); }); });
(void)({ const Value t274809[] = {p2_110802, Value(rear2_110799), Value(0.0), Value(function(w20849, "", 2, {r_110800, Value(a2_110798), c2_110795, w_110796}, 2))}; call(G.px2_5750, undefined, t274809, uint32_t(4)); });
return undefined;
}
// function 172944
Value w20855(const Call& c) { (void)c;     Value p2_110823 = c[0]; 
(void)({ const Value t274866 = p2_110823; ({ const Value t274867[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t274866, NM(240), SITE(182455), t274867, uint32_t(5)); }); });
(void)({ const Value t274868 = p2_110823; ({ const Value t274869[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t274868, NM(240), SITE(182456), t274869, uint32_t(6)); }); });
(void)({ const Value t274870 = p2_110823; ({ const Value t274871[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t274870, NM(240), SITE(182457), t274871, uint32_t(5)); }); });
return undefined;
}
// function 172961
Value w20858(const Call& c) { (void)c;   Box* s2_110827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110827->v = Value(Jmod((num(s2_110827->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 173828
Value w20952(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const Value col_111293 = c.fn->held_()[2]; const Value line9_111294 = c.fn->held_()[3]; const double rot_111270 = num(c.fn->held_()[4]);  Value p_111295 = c[0]; 
return ({ const Value t276197 = p_111295; ({ const Value t276198[] = {Value(0.0), Value(0.0), Value(function(w20953, "", 1, {Value(w_111268), Value(h4_111269), col_111293, line9_111294}, 2)), Value(rot_111270)}; invoke(t276197, NM(458), SITE(183647), t276198, uint32_t(4)); }); });
}
// constructor 174011
Value w20987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_111398 = c[0]; Value name_111399 = c[1]; Value heard_111400 = c[2]; 
(void)({ const Value t276336 = app_111398; set(self, NM(3636), t276336, SITE(183715)); t276336; });
(void)({ const Value t276337 = heard_111400; set(self, NM(1976), t276337, SITE(183716)); t276337; });
Value b_111401 = ({ const Value t276340 = ({ const Value t276338 = global(NM(5), SITE(183717)); ({ const Value t276339[] = {TX(13970)}; invoke(t276338, NM(41), SITE(183718), t276339, uint32_t(1)); }); }); set(self, NM(113), t276340, SITE(183719)); t276340; });
(void)({ const Value t276341 = TX(13970); set(b_111401, NM(120), t276341, SITE(183720)); t276341; });
(void)({ const Value t276342 = name_111399; set(b_111401, NM(2416), t276342, SITE(183721)); t276342; });
(void)({ const Value t276343 = TX(17373); set(b_111401, NM(83), t276343, SITE(183722)); t276343; });
(void)({ const Value t276344 = get(b_111401, NM(3655), SITE(183723)); set(self, NM(160), t276344, SITE(183724)); t276344; });
(void)({ const Value t276347 = ({ const Value t276345 = get(self, NM(160), SITE(183725)); ({ const Value t276346[] = {TX(20)}; invoke(t276345, NM(43), SITE(183726), t276346, uint32_t(1)); }); }); set(self, NM(7), t276347, SITE(183727)); t276347; });
(void)({ const double t276348 = 0.0; set(self, NM(153), Value(t276348), SITE(183728)); t276348; });
(void)({ Value t276350; t276350 = ({ const Value t276352 = ({ const Value t276351 = get(global(NM(693), SITE(183729)), NM(5), SITE(183730)); if (t276351.none()) goto L276349; get(t276351, NM(4116), SITE(183731)); }); if (t276352.none()) goto L276349; const Value t276353 = get(t276352, NM(2422), SITE(183732)); if (t276353.none()) goto L276349; ({ const Value t276354[] = {TX(16980), Value(function(w20988, "", 0, {self}, 2))}; call(t276353, t276352, t276354, uint32_t(2)); }); }); L276349: t276350; });
return self;
}
// function 174238
Value w21016(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111486 = c.fn->held_()[0];  Value p3_111488 = c[0]; 
(void)({ const Value t276663 = p3_111488; ({ const Value t276664[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t276665 = p3_111488; ({ const Value t276666[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17405)}), listed({Value(0.36), TX(17406)}), listed({Value(0.37), TX(17407)}), listed({Value(1.0), TX(17408)})}; invoke(t276665, NM(266), SITE(183995), t276666, uint32_t(8)); }); }), Value(0.0)}; invoke(t276663, NM(158), SITE(183996), t276664, uint32_t(6)); }); });
(void)({ const Value t276667 = p3_111488; ({ const Value t276668[] = {Value(0.045), Value(0.062), Value(0.02), TX(17409), Value(0.0)}; invoke(t276667, NM(143), SITE(183997), t276668, uint32_t(5)); }); });
(void)({ const Value t276669 = p3_111488; ({ const Value t276670[] = {Value(0.062), Value(0.058), Value(0.017), TX(17410), Value(0.0)}; invoke(t276669, NM(143), SITE(183998), t276670, uint32_t(5)); }); });
(void)({ const Value t276671 = p3_111488; ({ const Value t276672[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17411), Value(0.0)}; invoke(t276671, NM(143), SITE(183999), t276672, uint32_t(5)); }); });
(void)({ const Value t276673 = p3_111488; ({ const Value t276674[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17412), Value(0.0)}; invoke(t276673, NM(158), SITE(184000), t276674, uint32_t(6)); }); });
if (truthy(q2_111486)) {
{
double s2_111489 = 0.031; double big3_111490 = 60.0; Value c2_111491 = ({ const Value t276675 = global(NM(5), SITE(184001)); ({ const Value t276676[] = {TX(19)}; invoke(t276675, NM(41), SITE(184002), t276676, uint32_t(1)); }); });
(void)({ const double t276677 = (5.4 * big3_111490); set(c2_111491, NM(29), Value(t276677), SITE(184003)); t276677; });
(void)({ const double t276678 = (2.6 * big3_111490); set(c2_111491, NM(42), Value(t276678), SITE(184004)); t276678; });
Value o_111492 = ({ const Value t276679[] = {({ const Value t276680 = c2_111491; ({ const Value t276681[] = {TX(20)}; invoke(t276680, NM(43), SITE(184005), t276681, uint32_t(1)); }); }), Value(big3_111490)}; construct(G.Pen6_5819, t276679, uint32_t(2)); });
{ try {
(void)({ const Value t276683 = o_111492; ({ const Value t276684[] = {Value((num(get(c2_111491, NM(29), SITE(184006))) * 0.1)), Value((num(get(c2_111491, NM(42), SITE(184007))) * 0.86)), Value(function(w21017, "", 1, {q2_111486}, 2))}; invoke(t276683, NM(54), SITE(184008), t276684, uint32_t(3)); }); });
(void)({ const Value t276685 = get(p3_111488, NM(7), SITE(184009)); ({ const Value t276686[] = {get(get(p3_111488, NM(7), SITE(184010)), NM(1535), SITE(184011)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t276685, NM(47), SITE(184012), t276686, uint32_t(5)); }); });
}
 catch (Thrown& t276682) { (void)t276682; 
} }
(void)({ const Value t276687 = get(p3_111488, NM(7), SITE(184013)); invoke(t276687, NM(35), SITE(184014), nullptr, uint32_t(0)); });
(void)({ const Value t276688 = get(p3_111488, NM(7), SITE(184015)); ({ const Value t276689[] = {Value(1.0), Value((-1.0))}; invoke(t276688, NM(176), SITE(184016), t276689, uint32_t(2)); }); });
(void)({ const Value t276690 = get(p3_111488, NM(7), SITE(184017)); ({ const Value t276691[] = {c2_111491, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_111489)))), Value((5.4 * s2_111489)), Value((2.6 * s2_111489))}; invoke(t276690, NM(47), SITE(184018), t276691, uint32_t(5)); }); });
(void)({ const Value t276692 = get(p3_111488, NM(7), SITE(184019)); invoke(t276692, NM(40), SITE(184020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 174272
Value w21019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_111496 = c.fn->held_()[0]; const Value t_111497 = c.fn->held_()[1];  Value p2_111499 = c[0]; 
(void)({ const Value t276710 = self; ({ const Value t276711[] = {p2_111499}; invoke(t276710, NM(4135), SITE(184041), t276711, uint32_t(1)); }); });
Value v_111500 = element(({ const Value t276712[] = {get(P15_111496, NM(550), SITE(184042)), t_111497}; call(G.last2_5841, undefined, t276712, uint32_t(2)); }), 1.0);
(void)({ const Value t276713 = self; ({ const Value t276714[] = {p2_111499, ({ const Value t276715[] = {v_111500}; call(G.heapOf_5839, undefined, t276715, uint32_t(1)); })}; invoke(t276713, NM(1589), SITE(184043), t276714, uint32_t(2)); }); });
(void)({ const Value t276716 = self; ({ const Value t276717[] = {p2_111499, ({ const Value t276718[] = {v_111500}; call(G.heapOf_5839, undefined, t276718, uint32_t(1)); }), ({ const Value t276719 = self; invoke(t276719, NM(682), SITE(184044), nullptr, uint32_t(0)); })}; invoke(t276716, NM(1806), SITE(184045), t276717, uint32_t(3)); }); });
if (truthy(({ const Value t276720 = get(P15_111496, NM(2355), SITE(184046)); !truthy(t276720) ? t276720 : Value(!truthy(get(self, NM(553), SITE(184047)))); }))) {
(void)({ const Value t276721 = self; ({ const Value t276722[] = {p2_111499}; invoke(t276721, NM(2355), SITE(184048), t276722, uint32_t(1)); }); });
}
return undefined;
}
// function 174332
Value w21033(const Call& c) { (void)c;   const Value tip2_111554 = c.fn->held_()[0];  Value p2_111559 = c[0]; 
return ({ const Value t276838 = p2_111559; ({ const Value t276839[] = {Value((num(tip2_111554) * 0.1)), Value((0.11 + (0.03 * num(tip2_111554)))), Value(0.5), Value(0.009)}; invoke(t276838, NM(341), SITE(184114), t276839, uint32_t(4)); }); });
}
// function 175140
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112029 = c[0]; 
(void)({ const Value t277983 = p2_112029; ({ const Value t277984[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17570), G.INK21_5868, Value(0.004)}; invoke(t277983, NM(158), SITE(184719), t277984, uint32_t(7)); }); });
(void)({ const Value t277985 = p2_112029; ({ const Value t277986[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17571)}; invoke(t277985, NM(254), SITE(184720), t277986, uint32_t(2)); }); });
return undefined;
}
// function 175226
Value w21152(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112063 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112064 = c[0]; 
return ({ const Value t278065[] = {p3_112064, Value((0.16 + (0.022 * num(i_112063->v))))}; call(G.spanner_1798, undefined, t278065, uint32_t(2)); });
}
// photo 176010
Value w21284(const Call& c) { (void)c;     Value q2_112402 = c[0]; 
return made(SHAPE(2843), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17702)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17702)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17702)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17702)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17702)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17702)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17702)})}), listed({listed({Value(1.1), TX(1016), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1016), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4587), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4470), Value((-11.0)), Value(0.1)})}), Value(function(w21285, "back", 1, {}, 2)), Value(function(w21287, "live", 2, {}, 2))});
}
// function 176549
Value w21342(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112631 = c.fn->held_()[0];  Value p2_112632 = c[0]; 
(void)({ const Value t279481 = p2_112632; ({ const Value t279482[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17101)}; invoke(t279481, NM(158), SITE(185405), t279482, uint32_t(5)); }); });
(void)({ const Value t279483[] = {p2_112632, Value((-1.1)), Value(2.2), Value(2.7), TX(17777), Value(0.22)}; call(G.planks3_5899, undefined, t279483, uint32_t(6)); });
(void)({ const Value t279484 = p2_112632; ({ const Value t279485[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17490)}; invoke(t279484, NM(158), SITE(185406), t279485, uint32_t(5)); }); });
(void)({ const Value t279486 = p2_112632; ({ const Value t279487[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_112631, NM(225), SITE(185407))) ? TX(4187) : TX(17778))}; invoke(t279486, NM(158), SITE(185408), t279487, uint32_t(5)); }); });
for (Walk t279488(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t279488.next();) { Value x_112633 = t279488.now();
(void)({ const Value t279489 = p2_112632; ({ const Value t279490[] = {Value((num(x_112633) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17779), Value(0.0)}; invoke(t279489, NM(158), SITE(185409), t279490, uint32_t(6)); }); });
}
(void)({ const Value t279491 = p2_112632; ({ const Value t279492[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4546)}; invoke(t279491, NM(254), SITE(185410), t279492, uint32_t(2)); }); });
(void)({ const Value t279493 = p2_112632; ({ const Value t279494[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1723)}; invoke(t279493, NM(158), SITE(185411), t279494, uint32_t(5)); }); });
(void)({ const Value t279495 = p2_112632; ({ const Value t279496[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1756)}; invoke(t279495, NM(158), SITE(185412), t279496, uint32_t(5)); }); });
if (!truthy(get(o_112631, NM(305), SITE(185413)))) {
{
(void)({ Arr* t279497 = array(5); t279497->push(p2_112632); t279497->push(Value(0.0)); t279497->push(Value(2.32)); t279497->push(Value(0.29)); spread(t279497, ({ const Value t279498 = get(o_112631, NM(154), SITE(185414)); truthy(t279498) ? t279498 : listed({Value(10.0), Value(0.0)}); })); const Value t279497r = call(G.clockface_5942, undefined, t279497->a, uint32_t(t279497->n)); keep(t279497); t279497r; });
}
}
(void)({ const Value t279499 = p2_112632; ({ const Value t279500[] = {TX(4223), Value(0.0), Value(2.78), Value(0.2), TX(17780)}; invoke(t279499, NM(153), SITE(185415), t279500, uint32_t(5)); }); });
return undefined;
}
// hole4 176575
Value w21347(const Call& c) { (void)c;     Value p_112655 = c[0]; Value a2_112656 = c[1]; Value b_112657 = c[2]; Value fresh4_112658 = c[3]; 
(void)({ const Value t279518 = p_112655; ({ const Value t279519[] = {a2_112656, b_112657, Value(0.05), Value(0.022), (truthy(fresh4_112658) ? TX(5616) : TX(17784))}; invoke(t279518, NM(247), SITE(185420), t279519, uint32_t(5)); }); });
if (!truthy(fresh4_112658)) {
(void)({ const Value t279520 = p_112655; ({ const Value t279521[] = {a2_112656, b_112657, Value(0.034), Value(0.013), TX(17785), Value(0.0)}; invoke(t279520, NM(247), SITE(185421), t279521, uint32_t(6)); }); });
} else {
(void)({ const Value t279522 = p_112655; ({ const Value t279523[] = {a2_112656, add(b_112657, Value(0.012)), Value(0.02), TX(1747)}; invoke(t279522, NM(143), SITE(185422), t279523, uint32_t(4)); }); });
}
return undefined;
}
// function 176669
Value w21362(const Call& c) { (void)c;     Value p_112721 = c[0]; 
return ({ const Value t279687 = p_112721; ({ const Value t279688[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t279687, NM(240), SITE(185498), t279688, uint32_t(5)); }); });
}
// live 176693
Value w21369(const Call& c) { (void)c;   const Value wet7_112730 = c.fn->held_()[0];  Value p_112734 = c[0]; Value t_112735 = c[1]; Value q2_112736 = c[2]; 
if (truthy(wet7_112730)) {
(void)({ const Value t279725 = p_112734; ({ const Value t279726[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w21370, "", 1, {t_112735}, 2))}; invoke(t279725, NM(317), SITE(185513), t279726, uint32_t(5)); }); });
}
(void)({ const Value t279727 = q2_112736; ({ const Value t279728[] = {p_112734, t_112735, TX(2848), Value(1.3), made(SHAPE(578), {TX(69)})}; invoke(t279727, NM(2055), SITE(185514), t279728, uint32_t(5)); }); });
(void)({ const Value t279729 = q2_112736; ({ const Value t279730[] = {p_112734, t_112735, TX(2958), Value(2.35), made(SHAPE(1683), {TX(1253), TX(1016)})}; invoke(t279729, NM(2055), SITE(185515), t279730, uint32_t(5)); }); });
(void)({ const Value t279731 = q2_112736; ({ const Value t279732[] = {p_112734, t_112735, TX(3240), Value(3.2), made(SHAPE(578), {(equal(get(q2_112736, NM(1063), SITE(185517)), TX(3301)) ? TX(1442) : (equal(get(q2_112736, NM(1063), SITE(185516)), TX(2855)) ? TX(1114) : TX(1273)))})}; invoke(t279731, NM(2055), SITE(185518), t279732, uint32_t(5)); }); });
(void)({ const Value t279733 = q2_112736; ({ const Value t279734[] = {p_112734, t_112735, TX(14863), Value(3.5), made(SHAPE(1346), {Value((-1.0)), TX(1086)})}; invoke(t279733, NM(2055), SITE(185519), t279734, uint32_t(5)); }); });
(void)({ const Value t279735 = q2_112736; ({ const Value t279736[] = {p_112734, t_112735, TX(2957), Value(4.55), ((equal(get(q2_112736, NM(1063), SITE(185520)), TX(39)) || equal(get(q2_112736, NM(1063), SITE(185521)), TX(8666))) ? made(SHAPE(1346), {Value((-1.0)), TX(69)}) : made(SHAPE(1669), {Value((-1.0)), TX(998), TX(949)}))}; invoke(t279735, NM(2055), SITE(185522), t279736, uint32_t(5)); }); });
(void)({ const Value t279737 = q2_112736; ({ const Value t279738[] = {p_112734, t_112735, TX(3045), Value(3.1), made(SHAPE(578), {TX(69)})}; invoke(t279737, NM(2055), SITE(185523), t279738, uint32_t(5)); }); });
if (truthy(({ const Value t279739 = q2_112736; ({ const Value t279740[] = {TX(17827), TX(8962)}; invoke(t279739, NM(4140), SITE(185524), t279740, uint32_t(2)); }); }))) {
{
(void)({ const Value t279741 = p_112734; ({ const Value t279742[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17515)}; invoke(t279741, NM(158), SITE(185525), t279742, uint32_t(5)); }); });
for (Walk t279743(listed({Value(4.03), Value(4.15), Value(4.27)})); t279743.next();) { Value x_112738 = t279743.now();
(void)({ const Value t279744 = p_112734; ({ const Value t279745[] = {listed({listed({x_112738, Value(2.02)}), listed({x_112738, Value(1.97)}), listed({add(x_112738, Value(0.02)), Value(1.95)})}), TX(1723), Value(0.014)}; invoke(t279744, NM(204), SITE(185526), t279745, uint32_t(3)); }); });
}
}
}
(void)({ const Value t279746 = q2_112736; ({ const Value t279747[] = {p_112734, t_112735, TX(14604), Value(5.3), made(SHAPE(1346), {Value((-1.0)), ({ const Value t279749 = ({ Value t279748 = made(SHAPE(2851), {TX(1138), TX(1320), TX(1114), TX(1056)}); element(t279748, get(q2_112736, NM(1063), SITE(185527))); }); truthy(t279749) ? t279749 : TX(1273); })})}; invoke(t279746, NM(2055), SITE(185528), t279747, uint32_t(5)); }); });
return undefined;
}
// live 176828
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value p_112786 = c[0]; Value t_112787 = c[1]; Value q2_112788 = c[2]; 
Value all6_112789 = ({ const Value t279891 = q2_112788; ({ const Value t279892[] = {TX(14769)}; invoke(t279891, NM(58), SITE(185619), t279892, uint32_t(1)); }); });
if (truthy(({ const Value t279893 = q2_112788; ({ const Value t279894[] = {TX(17849), TX(3021)}; invoke(t279893, NM(4140), SITE(185620), t279894, uint32_t(2)); }); }))) {
{
(void)({ const Value t279895 = p_112786; ({ const Value t279896[] = {Value(2.12), Value(0.745), Value(function(w21388, "", 1, {}, 2))}; invoke(t279895, NM(458), SITE(185621), t279896, uint32_t(3)); }); });
(void)({ const Value t279897 = p_112786; ({ const Value t279898[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4142), G.INK22_5923, Value(0.01)}; invoke(t279897, NM(158), SITE(185622), t279898, uint32_t(7)); }); });
(void)({ const Value t279899 = p_112786; ({ const Value t279900[] = {TX(17850), Value(2.77), Value(0.79), Value(0.07), TX(17851)}; invoke(t279899, NM(153), SITE(185623), t279900, uint32_t(5)); }); });
}
}
(void)({ const Value t279901 = q2_112788; ({ const Value t279902[] = {p_112786, t_112787, TX(14769), Value(0.62), made(SHAPE(578), {TX(1273)})}; invoke(t279901, NM(2055), SITE(185624), t279902, uint32_t(5)); }); });
(void)({ const Value t279903 = q2_112788; ({ const Value t279904[] = {p_112786, t_112787, TX(2957), Value(1.9), made(SHAPE(2855), {TX(998), TX(949), Value(1.0)})}; invoke(t279903, NM(2055), SITE(185625), t279904, uint32_t(5)); }); });
(void)({ const Value t279905 = q2_112788; ({ const Value t279906[] = {p_112786, t_112787, TX(2526), Value((truthy(all6_112789) ? 3.45 : 3.35)), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t279905, NM(2055), SITE(185626), t279906, uint32_t(5)); }); });
return undefined;
}
// function 177047
Value w21429(const Call& c) { Globals& G = *now_; (void)c;     Value p_112882 = c[0]; Value t_112883 = c[1]; 
double u_112884 = (Jmod(num(t_112883), 9.0) / 1.1);
if ((u_112884 < 1.0)) {
(void)({ const Value t280234[] = {p_112882, made(SHAPE(1087), {Value(6.0), Value(2.0)}), ({ const Value t280235[] = {Value((-3.0)), Value(9.0), Value(u_112884)}; call(G.mix39_5925, undefined, t280235, uint32_t(3)); }), Value(1.0), made(SHAPE(1089), {Value((num(t_112883) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5882, undefined, t280234, uint32_t(6)); });
}
return undefined;
}
// live 177055
Value w21432(const Call& c) { (void)c;     Value p_112888 = c[0]; Value t_112889 = c[1]; Value q2_112890 = c[2]; 
(void)({ const Value t280238 = p_112888; ({ const Value t280239[] = {Value(3.5), Value(0.0), Value(function(w21433, "", 1, {q2_112890}, 2))}; invoke(t280238, NM(458), SITE(185770), t280239, uint32_t(3)); }); });
(void)({ const Value t280240 = q2_112890; ({ const Value t280241[] = {p_112888, t_112889, TX(2528), Value(4.95), made(SHAPE(2866), {Value(1.0), TX(1197), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t280240, NM(2055), SITE(185771), t280241, uint32_t(6)); }); });
return undefined;
}
// live 177921
Value w21584(const Call& c) { Globals& G = *now_; (void)c;     Value p_113288 = c[0]; Value t_113289 = c[1]; Value q3_113290 = c[2]; 
double y_113291 = (num(get(q3_113290, NM(221), SITE(186269))) / 2.0); Value u_113292 = (equal(get(q3_113290, NM(1063), SITE(186270)), TX(1558)) ? ({ const Value t281379[] = {q3_113290, ({ const Value t281380[] = {q3_113290, t_113289}; call(G.now3_5972, undefined, t281380, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5971, undefined, t281379, uint32_t(4)); }) : Value(0.0)); Value no_113293 = (equal(get(q3_113290, NM(1063), SITE(186271)), TX(2855)) ? ({ const Value t281381[] = {({ const Value t281382[] = {q3_113290, t_113289}; call(G.now3_5972, undefined, t281382, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5825, undefined, t281381, uint32_t(3)); }) : Value(0.0)); double x_113294 = (0.25 + (0.095 * num(u_113292)));
if (less(u_113292, Value(0.0), 1)) {
{
(void)({ const Value t281383 = get(p_113288, NM(7), SITE(186272)); invoke(t281383, NM(180), SITE(186273), nullptr, uint32_t(0)); });
{ double i_113297 = 0.0;
for (; ({ double t281385 = i_113297; (t281385 <= (40.0 * num(u_113292))); }); (i_113297 = (i_113297 + 1.0))) {
{
double a3_113298 = (0.25 + ((0.095 * i_113297) / 40.0)); double b2_113299 = ({ double t281391 = ((y_113291 - 0.03) + ((i_113297 < 6.0) ? (0.016 * num(({ const Value t281386[] = {Value((i_113297 * 0.55))}; call(G.sin11_5926, undefined, t281386, uint32_t(1)); }))) : ({ double t281390 = ({ double t281389 = (0.0065 * num(({ const Value t281387[] = {Value((i_113297 * 0.95))}; call(G.sin11_5926, undefined, t281387, uint32_t(1)); }))); (t281389 + (0.004 * num(({ const Value t281388[] = {Value((i_113297 * 0.37))}; call(G.sin11_5926, undefined, t281388, uint32_t(1)); })))); }); (t281390 + (((i_113297 > 24.0) && (i_113297 < 28.0)) ? 0.012 : 0.0)); }))); (t281391 - ((0.003 * i_113297) / 40.0)); });
(void)({ const Value t281392 = get(p_113288, NM(7), SITE(186274)); const Value t281393 = element(t281392, (truthy(i_113297) ? TX(116) : TX(117))); ({ const Value t281394[] = {Value(a3_113298), Value(b2_113299)}; call(t281393, t281392, t281394, uint32_t(2)); }); });
}
} }
(void)({ const Value t281395 = TX(18114); set(get(p_113288, NM(7), SITE(186275)), NM(179), t281395, SITE(186276)); t281395; });
(void)({ Value t281399 = get(p_113288, NM(7), SITE(186278)); ({ const Value t281398 = ({ const Value t281396 = p_113288; ({ const Value t281397[] = {Value(0.0022)}; invoke(t281396, NM(4), SITE(186277), t281397, uint32_t(1)); }); }); set(t281399, NM(183), t281398, SITE(186279)); t281398; }); });
(void)({ const Value t281400 = get(p_113288, NM(7), SITE(186280)); invoke(t281400, NM(184), SITE(186281), nullptr, uint32_t(0)); });
}
}
double a2_113295 = ((x_113294 + 0.002) + (0.16 * num(no_113293))); double b_113296 = ({ double t281402 = ((y_113291 - 0.03) - (0.06 * num(no_113293))); (t281402 + (0.006 * num(({ const Value t281401[] = {Value((num(t_113289) * ((less(u_113292, Value(0.0), 1) && less(u_113292, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5926, undefined, t281401, uint32_t(1)); })))); });
(void)f6350(p_113288, TX(4779), Value((a2_113295 + 0.115)), Value((b_113296 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t281403 = object(2); copyInto(t281403, get(G.CUFF_5975, NM(2137), SITE(186282))); t281403->put(NM(145), Value((-1.0))); Value{t281403}; }));
(void)({ const Value t281404 = p_113288; ({ const Value t281405[] = {listed({listed({Value(a2_113295), Value(b_113296)}), listed({Value((a2_113295 + 0.03)), Value((b_113296 + 0.03))}), listed({Value((a2_113295 + 0.075)), Value((b_113296 + 0.085))})}), TX(17486), Value(0.0075)}; invoke(t281404, NM(285), SITE(186283), t281405, uint32_t(3)); }); });
(void)({ const Value t281406 = p_113288; ({ const Value t281407[] = {listed({listed({Value((a2_113295 - 0.0015)), Value((b_113296 - 0.002))}), listed({Value((a2_113295 + 0.008)), Value((b_113296 + 0.003))}), listed({Value((a2_113295 + 0.003)), Value((b_113296 + 0.008))})}), TX(1747), G.INK22_5923, Value(0.0008)}; invoke(t281406, NM(254), SITE(186284), t281407, uint32_t(4)); }); });
return undefined;
}
// live 178082
Value w21614(const Call& c) { Globals& G = *now_; (void)c;     Value p_113396 = c[0]; Value t_113397 = c[1]; Value q3_113398 = c[2]; 
bool off3_113399 = equal(get(q3_113398, NM(1063), SITE(186408)), TX(3029)); double b_113400 = (num(({ const Value t281688[] = {q3_113398, Value(1.3)}; call(G.pit2_5970, undefined, t281688, uint32_t(2)); })) - (off3_113399 ? 0.0 : 0.09));
(void)f6342(p_113396, TX(3032), 0.66, Value(b_113400), 1.3, made(SHAPE(2919), {t_113397, (off3_113399 ? TX(1252) : TX(2186)), listed({Value(0.16), Value((-0.36))}), (off3_113399 ? Value(function(w21615, "", 2, {t_113397}, 2)) : Value(0.0)), Value(1.0), ({ const Value t281689 = q3_113398; ({ const Value t281690[] = {TX(3032), t_113397}; invoke(t281689, NM(2357), SITE(186409), t281690, uint32_t(2)); }); }), (off3_113399 ? TX(2) : TX(2797)), Value((off3_113399 ? 1.0 : (-0.5))), TX(4719)}));
if (!off3_113399) {
(void)({ const Value t281691[] = {p_113396, Value(0.69), Value((b_113400 + 0.245)), Value(1.32), t_113397, Value(1.0)}; call(G.helmet2_5981, undefined, t281691, uint32_t(6)); });
}
(void)({ const Value t281692[] = {p_113396, t_113397, Value(1.7), get(q3_113398, NM(221), SITE(186410)), Value(40.0)}; call(G.drops_5945, undefined, t281692, uint32_t(5)); });
return undefined;
}
// subtract 178539
Value w21715(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113709 = c[0]; 
return ({ const Value t282385[] = {Value(0.56), Value(0.0), Value(function(w21716, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1016), Value((-8.0)), Value(0.5)})}), Value(function(w21717, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282385, uint32_t(4)); });
}
// constructor 178595
Value w21727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_113744 = c[0]; Value name_113745 = c[1]; Value t282459 = c[2]; if (t282459.undef()) t282459 = Value(0.62); Value high4_113746 = t282459; 
(void)({ const Value t282460[] = {app_113744, name_113745, Value(array())}; superCall(self, c.fn, t282460, uint32_t(3), fresh); });
(void)({ const Value t282461 = high4_113746; set(self, NM(455), t282461, SITE(186775)); t282461; });
(void)({ const Value t282462 = made(SHAPE(2940), {Value(0.0), Value(array())}); set(self, NM(794), t282462, SITE(186776)); t282462; });
(void)({ const double t282463 = 0.0; set(self, NM(153), Value(t282463), SITE(186777)); t282463; });
return self;
}
// function 178877
Value w21765(const Call& c) { (void)c;     Value p2_113855 = c[0]; 
return ({ const Value t282900 = get(p2_113855, NM(18), SITE(187224)); ({ const Value t282901[] = {TX(5025)}; invoke(t282900, NM(2444), SITE(187225), t282901, uint32_t(1)); }); });
}
// function 179042
Value w21793(const Call& c) { Globals& G = *now_; (void)c;     const Value t283054 = listOf(c[0]); Value n3_113892 = element(t283054, 0.0); Value v_113893 = element(t283054, 1.0); 
return glue({TX(18322), ({ const Value t283055[] = {v_113893}; call(G.low8_6004, undefined, t283055, uint32_t(1)); }), TX(4865), n3_113892, TX(18323), Value(Jmax(3.0, Jround(num(v_113893)))), TX(18324)});
}
// on13 179768
Value w21996(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_114304 = c.fn->held_()[0]; Box* k_114310 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_114306 = c.fn->held_()[2]; const Value q2_114302 = c.fn->held_()[3]; const Value room8_114305 = c.fn->held_()[4]; Box* on13_114311 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_114304, get(self, NM(391), SITE(189132))) || ({ Value t284712 = k_114310->v; less(t284712, lengthOf(l_114306, SITE(189133)), 3); }))) {
return undefined;
}
const Value t284714 = listOf(element(l_114306, ({ const double t284713 = num(k_114310->v); k_114310->v = Value((t284713 + 1.0)); t284713; }))); Value w_114314 = element(t284714, 0.0); Value t_114315 = element(t284714, 1.0); Value len2_114316 = ({ const Value t284715 = get(self, NM(188), SITE(189134)); ({ const Value t284716[] = {({ const Value t284717[] = {get(q2_114302, NM(50), SITE(189135)), w_114314, t_114315}; call(G.lineId_5051, undefined, t284717, uint32_t(3)); }), made(SHAPE(2971), {room8_114305, Value((num(({ const Value t284718 = self; ({ const Value t284719[] = {w_114314}; invoke(t284718, NM(115), SITE(189136), t284719, uint32_t(1)); }); })) * 1.6))})}; invoke(t284715, NM(1108), SITE(189137), t284716, uint32_t(2)); }); });
if (truthy(len2_114316)) {
(void)({ const Value t284721 = ({ const Value t284720[] = {on13_114311->v, Value((num(add(len2_114316, Value(0.3))) * 1000.0))}; call(global(NM(579), SITE(189138)), undefined, t284720, uint32_t(2)); }); set(self, NM(526), t284721, SITE(189139)); t284721; });
}
return undefined;
}
// handUp 180914
Value w22103(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6136) {
return undefined;
}
(void)(G.pulled_6136 = false);
(void)(G.handAt_6132 = ({ const Value t285480 = global(NM(576), SITE(189888)); invoke(t285480, NM(577), SITE(189889), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t285481 = G.latch_6138; !truthy(t285481) ? t285481 : call(G.keeps2_6143, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6145, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t285482[] = {Value(false)}; call(G.hand6_6135, undefined, t285482, uint32_t(1)); });
}
return undefined;
}
// atLine 181270
Value w22177(const Call& c) { Globals& G = *now_; (void)c;     Value e_114513 = c[0]; 
Value r_114514 = (((equal(get(G.S36_6039, NM(348), SITE(190143)), TX(2859)) || equal(get(G.S36_6039, NM(348), SITE(190144)), TX(39))) && !truthy(({ const Value t285769 = e_114513; ({ const Value t285770[] = {TX(18703)}; invoke(t285769, NM(3659), SITE(190145), t285770, uint32_t(1)); }); }))) ? ({ const Value t285768 = ({ const Value t285767[] = {TX(4820)}; call(G.__6012, undefined, t285767, uint32_t(1)); }); invoke(t285768, NM(11), SITE(190142), nullptr, uint32_t(0)); }) : null);
(void)({ Value t285774 = get(e_114513, NM(22), SITE(190149)); ({ const Value t285773 = ({ const Value t285771 = get(get(e_114513, NM(22), SITE(190146)), NM(4179), SITE(190147)); ({ const Value t285772[] = {regex(TX(18704), "g"), TX(2)}; invoke(t285771, NM(1573), SITE(190148), t285772, uint32_t(2)); }); }); set(t285774, NM(4179), t285773, SITE(190150)); t285773; }); });
if (truthy(({ Value t285776; t285776 = ({ const Value t285777 = r_114514; if (t285777.none()) goto L285775; get(t285777, NM(29), SITE(190151)); }); L285775: t285776; }))) {
{
(void)({ Value t285780 = get(e_114513, NM(22), SITE(190154)); ({ const Value t285779 = add(Value(Jround(num(({ Value t285778 = get(r_114514, NM(12), SITE(190152)); add(t285778, Value((num(get(r_114514, NM(29), SITE(190153))) / 2.0))); })))), TX(8)); set(t285780, NM(12), t285779, SITE(190155)); t285779; }); });
(void)({ const Value t285781 = TX(381); set(get(e_114513, NM(22), SITE(190156)), NM(13), t285781, SITE(190157)); t285781; });
(void)({ Value t285784 = get(e_114513, NM(22), SITE(190160)); ({ const Value t285783 = add(Value(Jround((({ Value t285782 = global(NM(10), SITE(190158)); (num(t285782) - num(get(r_114514, NM(1949), SITE(190159)))); }) + 1.0))), TX(8)); set(t285784, NM(1949), t285783, SITE(190161)); t285783; }); });
}
}
return undefined;
}
// noCruise 181402
Value w22186(const Call& c) { Globals& G = *now_; (void)c;     Value t_114530 = c[0]; 
return (truthy(get(get(G.S36_6039, NM(1072), SITE(190255)), NM(684), SITE(190256))) ? TX(2) : (!less(get(t_114530, NM(2391), SITE(190254)), Value(0.0), 1) ? TX(18717) : ((less(get(t_114530, NM(38), SITE(190251)), Value(0.0), 0) || (equal(get(t_114530, NM(38), SITE(190252)), Value(0.0)) && !truthy(get(t_114530, NM(2456), SITE(190253))))) ? TX(18718) : ((Jround(num(get(t_114530, NM(1907), SITE(190250)))) < 20.0) ? glue({TX(18719), Value(std::ceil((20.0 * num(get(G.U_21, NM(164), SITE(190247)))))), TX(231), get(G.U_21, NM(146), SITE(190248)), TX(18720)}) : (less(get(G.S36_6039, NM(666), SITE(190249)), Value(0.02), 1) ? TX(18721) : TX(2))))));
}
// function 181615
Value w22229(const Call& c) { (void)c;     Value q2_114587 = c[0]; Value i_114588 = c[1]; 
return listed({i_114588, get(q2_114587, NM(49), SITE(190360))});
}
// nameOf2 181671
Value f22257(Value k_114644) { Globals& G = *now_; 
return ({ const Value t286173 = ({ Value t286169; t286169 = ({ const Value t286172 = ({ const Value t286170 = get(element(G.OPT_6250, k_114644), NM(204), SITE(190517)); ({ const Value t286171[] = {Value(function(w22258, "", 1, {k_114644}, 2))}; invoke(t286170, NM(381), SITE(190518), t286171, uint32_t(1)); }); }); if (t286172.none()) goto L286168; element(t286172, 1.0); }); L286168: t286169; }); !t286173.none() ? t286173 : TX(2); });
}
// rules 181680
Value w22267(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114654 = ({ const Value t286214[] = {get(G.S36_6039, NM(449), SITE(190561)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286214, uint32_t(2)); }); Value fr_114655 = get(({ Value t286215 = G.LEVELS3_4411; element(t286215, get(G.S36_6039, NM(449), SITE(190562))); }), NM(499), SITE(190563));
return glue({TX(18849), (truthy(get(G.S36_6039, NM(1847), SITE(190564))) ? TX(6537) : TX(2)), TX(14064), ({ const Value t286216[] = {get(G.S36_6039, NM(449), SITE(190565)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t286216, uint32_t(2)); }), TX(2834), (truthy(lengthOf(m3_114654, SITE(190566))) ? TX(18850) : TX(18851)), TX(2722), ({ const Value t286217 = Value(function(w22268, "", 1, {}, 2)); ({ const Value t286218[] = {({ const Value t286219 = G.GROUPS_4409; ({ const Value t286220[] = {Value(function(w22269, "", 1, {fr_114655, m3_114654}, 2))}; invoke(t286219, NM(16), SITE(190567), t286220, uint32_t(1)); }); })}; call(t286217, undefined, t286218, uint32_t(1)); }); })});
}
// controls 181714
Value w22288(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286386[] = {({ const Value t286387[] = {TX(18715), ({ const Value t286388[] = {TX(18991), TX(18992), listed({listed({Value(1.0), TX(14563)}), listed({Value(0.0), TX(14564)})}), get(get(G.S36_6039, NM(2427), SITE(190712)), NM(12), SITE(190713))}; call(G.ask_6264, undefined, t286388, uint32_t(4)); }), ({ const Value t286389[] = {TX(18993), TX(18994), listed({TX(18995), TX(18867), TX(18996)}), get(get(G.S36_6039, NM(2427), SITE(190714)), NM(455), SITE(190715)), TX(18997)}; call(G.ask_6264, undefined, t286389, uint32_t(5)); }), ({ const Value t286390[] = {TX(18998), TX(18999), listed({TX(5204), TX(19000)}), get(get(G.S36_6039, NM(2427), SITE(190716)), NM(218), SITE(190717))}; call(G.ask_6264, undefined, t286390, uint32_t(4)); }), ({ const Value t286391[] = {TX(19001), TX(19002), TX(2), glue({(truthy(get(G.tour_6330, NM(1760), SITE(190720))) ? glue({TX(19003), (truthy(get(G.tour_6330, NM(2471), SITE(190718))) ? TX(13) : TX(9)), TX(19004), (truthy(get(G.tour_6330, NM(2471), SITE(190719))) ? TX(13) : TX(9)), TX(19005)}) : TX(19006)), (truthy(call(G.burnHow_6057, undefined, nullptr, uint32_t(0))) ? add(TX(231), call(G.burnHow_6057, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line8_6262, undefined, t286391, uint32_t(4)); }), call(G.rumbleAsk_6289, undefined, nullptr, uint32_t(0))}; call(G.group7_6267, undefined, t286387, uint32_t(6)); }), call(G.padPage_6294, undefined, nullptr, uint32_t(0))}; call(G.cols2_6268, undefined, t286386, uint32_t(2)); })});
}
// labels 181939
Value w22365(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286798 = ({ const Value t286796 = G.shEl_6245; ({ const Value t286797[] = {TX(14480)}; invoke(t286796, NM(2441), SITE(191042), t286797, uint32_t(1)); }); }); ({ const Value t286799[] = {Value(function(w22366, "", 1, {}, 2))}; invoke(t286798, NM(21), SITE(191043), t286799, uint32_t(1)); }); });
}
// damage 182400
Value w22408(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t287098 = G.DAMAGE_4407; element(t287098, get(get(G.S36_6039, NM(2396), SITE(191292)), NM(1917), SITE(191293))); });
}
// talk 182426
Value w22430(const Call& c) { Globals& G = *now_; (void)c;     Value st4_114835 = c[0]; Value id_114836 = c[1]; 
return f6233(get(G.host3_6020, NM(2070), SITE(191349)), st4_114835, id_114836);
}
// lit 182547
Value w22459(const Call& c) { Globals& G = *now_; (void)c;     Value l_114863 = c[0]; 
if (equal(G.sheet9_6243, TX(18806))) {
(void)({ const Value t287293 = ({ const Value t287291 = G.shEl_6245; ({ const Value t287292[] = {TX(19212)}; invoke(t287291, NM(2441), SITE(191437), t287292, uint32_t(1)); }); }); ({ const Value t287294[] = {Value(function(w22460, "", 1, {l_114863}, 2))}; invoke(t287293, NM(21), SITE(191438), t287294, uint32_t(1)); }); });
}
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f218, "germanyview.js:113 at15"},
{(const void*)w220, "germanyview.js:120 function"},
{(const void*)f222, "germanyview.js:120 x"},
{(const void*)f382, "road.js:166 lone3"},
{(const void*)w385, "road.js:166 function"},
{(const void*)w413, "road.js:38 function"},
{(const void*)f435, "road.js:171 chapter2"},
{(const void*)w555, "carpipes.js:26 function"},
{(const void*)f684, "carart.js:1479 lens5"},
{(const void*)f724, "roadcars.js:140 under3"},
{(const void*)f749, "massif.js:7 r"},
{(const void*)w797, "figure.js:200 function"},
{(const void*)w948, "wildkin.js:17 ring"},
{(const void*)w1227, "stationlocal.js:93 function"},
{(const void*)w1233, "stationlocal.js:95 function"},
{(const void*)w1250, "stationlocal.js:110 function"},
{(const void*)g1354, "stationwild.js:11 cuff"}, {(const void*)w1354, "stationwild.js:11 cuff"},
{(const void*)w1362, "stationwild.js:17 function"},
{(const void*)w1461, "stationwild.js:56 function"},
{(const void*)g1463, "stationwild.js:57 function"}, {(const void*)w1463, "stationwild.js:57 function"},
{(const void*)g1513, "stationrest.js:48 function"}, {(const void*)w1513, "stationrest.js:48 function"},
{(const void*)w1536, "stationrest.js:58 function"},
{(const void*)g1572, "stationrest.js:73 function"}, {(const void*)w1572, "stationrest.js:73 function"},
{(const void*)g1639, "stationplays.js:34 visit"}, {(const void*)w1639, "stationplays.js:34 visit"},
{(const void*)w1684, "stationmoon.js:25 function"},
{(const void*)w1710, "stationmoon.js:33 function"},
{(const void*)f1848, "weather.js:253 find2"},
{(const void*)w1872, "shopwrecks.js:31 function"},
{(const void*)w1965, "roadpaint.js:50 function"},
{(const void*)f2070, "lightview.js:16 sunLines"},
{(const void*)f2072, "lightview.js:26 halo2"},
{(const void*)f2300, "roadview.js:696 bed3"},
{(const void*)f2358, "roadview.js:824 top3"},
{(const void*)w2423, "roadview.js:304 function"},
{(const void*)w2630, "nevadaland.js:69 function"},
{(const void*)f2742, "rider.js:3 rider5"},
{(const void*)f2799, "africaview.js:126 jag"},
{(const void*)w2920, "asiaview.js:391 function"},
{(const void*)w2983, "asiaplaces.js:139 function"},
{(const void*)f3067, "floridaview.js:305 at15"},
{(const void*)f3128, "floridaplaces.js:122 p"},
{(const void*)w3249, "mooncity.js:108 function"},
{(const void*)f3292, "mooncity.js:138 heap4"}, {(const void*)w3292, "mooncity.js:138 heap4"},
{(const void*)f3324, "mooncity.js:181 ripples"},
{(const void*)w3386, "moonsky.js:12 after"},
{(const void*)w3486, "dreamview.js:51 function"},
{(const void*)f3633, "japantokyo.js:164 villa_"}, {(const void*)w3633, "japantokyo.js:164 villa_"},
{(const void*)w3650, "japantokyo.js:176 function"},
{(const void*)f3763, "japanplaces.js:11 koinobori"},
{(const void*)w3843, "gorge.js:13 function"},
{(const void*)f3845, "gorge.js:14 tone3"},
{(const void*)f3988, "earth.js:96 shore5"},
{(const void*)f4009, "roofs.js:79 slab2"},
{(const void*)f4058, "portal.js:33 F7"},
{(const void*)f4060, "portal.js:33 wet7"},
{(const void*)f4099, "borewall.js:41 g"},
{(const void*)w4333, "form3.js:158 function"},
{(const void*)w4512, "meet.js:10 made"},
{(const void*)f4516, "meet.js:16 arena"}, {(const void*)w4516, "meet.js:16 arena"},
{(const void*)f4550, "meet.js:82 quad2"},
{(const void*)w4626, "cliffs.js:9 function"},
{(const void*)w4640, "wetland.js:24 function"},
{(const void*)f4683, "skin.js:21 fill"},
{(const void*)f4732, "solid.js:23 out10"},
{(const void*)w4841, "solid.js:94 function"},
{(const void*)w4984, "rows.js:8 function"},
{(const void*)f5228, "builder.js:17 chance"},
{(const void*)w5264, "builder.js:59 function"},
{(const void*)f5388, "career.js:396 listing"},
{(const void*)w5438, "career.js:689 function"},
{(const void*)w5518, "career.js:886 work"},
{(const void*)w5565, "career.js:936 function"},
{(const void*)w5568, "career.js:941 function"},
{(const void*)f5601, "shoprudy.js:18 still6"}, {(const void*)w5601, "shoprudy.js:18 still6"},
{(const void*)w5674, "shopmarta.js:22 function"},
{(const void*)w5689, "shopunder.js:26 at"},
{(const void*)w5739, "shopollie.js:68 function"},
{(const void*)w5783, "shopollie.js:144 function"},
{(const void*)w5876, "shophome.js:64 function"},
{(const void*)w5902, "shophome.js:110 function"},
{(const void*)w5943, "shopshed.js:138 function"},
{(const void*)w5973, "shopshed.js:186 fx"},
{(const void*)f6018, "shopshed.js:237 x"},
{(const void*)f6093, "shoppaint.js:10 passes"},
{(const void*)w6244, "shopdeal.js:26 function"},
{(const void*)f6342, "storynear.js:67 bust2"},
{(const void*)w6536, "draw.js:115 function"},
{(const void*)w6604, "draw.js:247 function"},
{(const void*)f6733, "dials2.js:129 paper2"},
{(const void*)w6774, "dials2.js:235 back"},
{(const void*)w6853, "dials2.js:425 live"},
{(const void*)w6856, "dials2.js:431 max"},
{(const void*)w6944, "dials.js:139 line"},
{(const void*)w6952, "dials.js:146 disc"},
{(const void*)w6967, "dials.js:164 num2"},
{(const void*)w7133, "dials.js:462 function"},
{(const void*)w7191, "clocks.js:16 v"},
{(const void*)w7250, "clocks.js:211 function"},
{(const void*)w7261, "clocks.js:223 chief"},
{(const void*)w7289, "clocks.js:270 tint"},
{(const void*)w7314, "clocks.js:336 show"},
{(const void*)f7327, "report.js:16 keep4"},
{(const void*)w7379, "ready.js:22 function"},
{(const void*)f7443, "motion.js:125 thing2"},
{(const void*)w7619, "germanyview.js:23 longRoof"},
{(const void*)w7657, "germanyview.js:101 function"},
{(const void*)w7677, "germanchurches.js:23 function"},
{(const void*)w7680, "germanchurches.js:32 draw"},
{(const void*)w7760, "pumproofs.js:22 set2"},
{(const void*)w7838, "germanystation.js:71 function"},
{(const void*)w7870, "alpsview.js:37 alpvillage"},
{(const void*)w7944, "alpsview.js:140 bees"},
{(const void*)w8077, "germanyland.js:18 rhine"},
{(const void*)w8149, "germanyland.js:176 function"},
{(const void*)w8216, "germanylittles.js:71 disc"},
{(const void*)w8279, "road.js:256 countsDown"},
{(const void*)w8287, "meadow.js:22 thirst"},
{(const void*)w8515, "roadhorn.js:21 honk"},
{(const void*)w8635, "roadknown.js:11 pay"},
{(const void*)w8677, "roadroom.js:58 most"},
{(const void*)w8691, "roadhand.js:12 lane"},
{(const void*)w8762, "traffic.js:27 pick"},
{(const void*)w8781, "traffic.js:66 walls"},
{(const void*)w9084, "roadyard.js:51 opens"},
{(const void*)w9219, "roadstop.js:130 beside6"},
{(const void*)w9319, "stationplays.js:20 wheel2"},
{(const void*)w9366, "stationplays.js:105 when"},
{(const void*)g9392, "stationplays.js:117 function"}, {(const void*)w9392, "stationplays.js:117 function"},
{(const void*)g9394, "stationplays.js:118 function"}, {(const void*)w9394, "stationplays.js:118 function"},
{(const void*)g9481, "stationlife.js:106 into"}, {(const void*)w9481, "stationlife.js:106 into"},
{(const void*)w9522, "stationlife.js:164 before"},
{(const void*)w9561, "stationlife.js:205 inside"},
{(const void*)w9608, "stationlife.js:258 dart"},
{(const void*)w9995, "clouds.js:141 free"},
{(const void*)w10017, "weather.js:78 fits"},
{(const void*)w10133, "wild.js:139 function"},
{(const void*)w10408, "roadpaint.js:9 band2"},
{(const void*)w10412, "roadpaint.js:13 mixc_"},
{(const void*)w10454, "light.js:194 swing"},
{(const void*)w10646, "alpsvillage.js:57 function"},
{(const void*)w10798, "alps.js:4 warm7"},
{(const void*)w10802, "alps.js:4 snowy4"},
{(const void*)w10862, "nevadaview.js:37 head3"},
{(const void*)w10940, "nevadaview.js:264 burros"},
{(const void*)w10960, "nevadaview.js:279 hitcher"},
{(const void*)w10965, "nevadaview.js:285 verse"},
{(const void*)w10977, "nevadaview.js:298 wagons"},
{(const void*)w11049, "nevadaland.js:125 function"},
{(const void*)w11076, "nevadaregions.js:6 summer2"},
{(const void*)f11177, "nevadasights.js:62 tint4"},
{(const void*)w11214, "nevadasights.js:106 oldsawmill"},
{(const void*)w11312, "nevadalittles.js:58 slottour"},
{(const void*)w11385, "nevadalittles.js:142 orecarts"},
{(const void*)w11389, "nevadalittles.js:148 oldadit"},
{(const void*)f11440, "nevadacity.js:36 show4"},
{(const void*)f11445, "nevadacity.js:48 w"},
{(const void*)w11573, "africahouses.js:12 all2"},
{(const void*)w11737, "africaview.js:54 ferry"},
{(const void*)w11872, "africamarket.js:47 bikes"},
{(const void*)w11923, "asiaview.js:48 banyan"},
{(const void*)w11984, "asiaview.js:242 ruins"},
{(const void*)w11986, "asiaview.js:250 market"},
{(const void*)f12069, "asiaview.js:425 mat5"}, {(const void*)w12069, "asiaview.js:425 mat5"},
{(const void*)w12072, "asiaview.js:427 roof"},
{(const void*)w12121, "asiaplaces.js:177 function"},
{(const void*)w12144, "asiaplaces.js:199 function"},
{(const void*)w12201, "africaplaces.js:19 cape"},
{(const void*)f12226, "africaplaces.js:134 w"},
{(const void*)w12246, "africaplaces.js:152 kasbah"},
{(const void*)w12304, "africaplaces.js:223 function"},
{(const void*)w12444, "asiabazaar.js:71 function"},
{(const void*)w12487, "asia.js:58 ground"},
{(const void*)w12537, "floridaview.js:31 seagrape"},
{(const void*)w12668, "floridaview.js:274 deerherd"},
{(const void*)w12775, "floridaplaces.js:188 function"},
{(const void*)f12834, "floridaplaces.js:240 t"},
{(const void*)w12838, "floridaplaces.js:240 function"},
{(const void*)w12858, "floridaplaces.js:270 shellpickers"},
{(const void*)w12885, "floridacity.js:7 kindOf5"},
{(const void*)w12913, "floridacity.js:53 function"},
{(const void*)w12942, "florida.js:51 function"},
{(const void*)f13093, "moontown.js:30 r"},
{(const void*)w13101, "moontown.js:44 function"},
{(const void*)w13122, "moontown.js:64 easel"},
{(const void*)w13181, "mooncity.js:14 remember"},
{(const void*)f13203, "mooncity.js:76 r"},
{(const void*)w13245, "mooncity.js:244 function"},
{(const void*)w13377, "dreamview.js:15 function"},
{(const void*)f13504, "japankit.js:74 post2"},
{(const void*)f13514, "japankit.js:91 X"},
{(const void*)f13535, "japankit.js:110 to2"},
{(const void*)w13541, "japankit.js:120 snowOn2"},
{(const void*)w13580, "japantokyo.js:153 function"},
{(const void*)w13583, "japantokyo.js:154 function"},
{(const void*)w13595, "japantokyo.js:190 pierAt"},
{(const void*)w13603, "japantowns.js:7 lattice2"},
{(const void*)w13660, "japanplaces.js:43 footbridge"},
{(const void*)w13669, "japanplaces.js:55 flowerfield"},
{(const void*)w13690, "japanplaces.js:76 stagehall"},
{(const void*)w13750, "japanlittles.js:57 honestystall"},
{(const void*)w13892, "japan.js:15 bay2"},
{(const void*)w14000, "stamps.js:77 function"},
{(const void*)w14017, "bridges.js:7 near8"},
{(const void*)w14150, "rails.js:73 wagon"},
{(const void*)w14214, "sites.js:63 mobile"},
{(const void*)f14227, "sites.js:76 P15"},
{(const void*)w14238, "sites.js:96 cart"},
{(const void*)w14373, "stop.js:58 function"},
{(const void*)f14396, "close.js:17 r"},
{(const void*)f14528, "moon.js:119 bar3"},
{(const void*)w14590, "moon.js:157 function"},
{(const void*)w14595, "moon.js:157 function"},
{(const void*)w14670, "moon.js:221 function"},
{(const void*)w14684, "moon.js:237 mesh"},
{(const void*)w14709, "form3.js:48 taper2"},
{(const void*)w14753, "meet.js:1 boards"},
{(const void*)f14776, "lineup.js:35 k"},
{(const void*)w15045, "scene.js:271 function"},
{(const void*)w15064, "scene.js:284 function"},
{(const void*)f15080, "scene.js:298 X_"},
{(const void*)f15217, "sky.js:67 hi"},
{(const void*)w15225, "pen.js:14 nums2"},
{(const void*)w15302, "traffic.js:64 put4"},
{(const void*)w15314, "traffic.js:92 over"},
{(const void*)w15345, "traffic.js:148 one6"},
{(const void*)w15439, "traffic.js:319 back"},
{(const void*)w15493, "traffic.js:429 lid"},
{(const void*)w15660, "eight.js:4 function"},
{(const void*)w15716, "eight.js:535 front"},
{(const void*)f15754, "young.js:17 h4"},
{(const void*)w15943, "icons.js:80 front"},
{(const void*)w15970, "icons.js:427 bonnet"},
{(const void*)w16028, "cars3.js:168 rear"},
{(const void*)w16111, "groupc.js:11 rod2"},
{(const void*)w16112, "groupc.js:13 rgb9"},
{(const void*)w16139, "hoods.js:16 hole3"},
{(const void*)w16181, "hoods.js:79 draw"},
{(const void*)w16234, "out.js:21 function"},
{(const void*)w16274, "fleet.js:14 carries"},
{(const void*)w16291, "maker.js:20 at"},
{(const void*)w16297, "maker.js:31 function"},
{(const void*)w16329, "rows.js:4 widthOf"},
{(const void*)f16376, "moonview.js:18 pt"},
{(const void*)w16407, "moonview.js:90 P15"},
{(const void*)f16611, "view.js:117 P15"},
{(const void*)w16654, "room.js:26 d"},
{(const void*)w16707, "street.js:3 crank2"},
{(const void*)w16714, "street.js:35 door"},
{(const void*)w16792, "cab.js:24 size"},
{(const void*)f16821, "cab.js:70 lay3"},
{(const void*)w16828, "cab.js:74 function"},
{(const void*)w16854, "heat.js:3 clamp18"},
{(const void*)w16942, "scene.js:288 x0"},
{(const void*)w17050, "scene.js:685 flames"},
{(const void*)w17063, "crash.js:29 lean"},
{(const void*)w17076, "crash.js:82 at"},
{(const void*)w17077, "crash.js:84 crush"},
{(const void*)w17297, "rival.js:18 constructor"},
{(const void*)w17419, "surroundlife.js:17 function"},
{(const void*)w17450, "surroundlife.js:49 function"},
{(const void*)w17467, "surroundlife.js:67 function"},
{(const void*)w17671, "surround.js:70 function"},
{(const void*)w17696, "surround.js:97 function"},
{(const void*)w17768, "surround.js:164 function"},
{(const void*)w17775, "surround.js:166 function"},
{(const void*)w17778, "surround.js:166 function"},
{(const void*)g18033, "announcer.js:64 function"}, {(const void*)w18033, "announcer.js:64 function"},
{(const void*)w18203, "venue.js:47 lie"},
{(const void*)w18217, "venue.js:65 dark"},
{(const void*)w18261, "venue.js:127 function"},
{(const void*)w18482, "tour.js:259 function"},
{(const void*)w18553, "hello.js:58 fit"},
{(const void*)w18564, "hello.js:101 paints"},
{(const void*)w18902, "story.js:511 function"},
{(const void*)w18961, "career.js:189 function"},
{(const void*)w18963, "career.js:190 movesText"},
{(const void*)w18968, "career.js:202 wearOf"},
{(const void*)w19027, "career.js:301 builtHorn"},
{(const void*)w19098, "career.js:486 text"},
{(const void*)w19111, "career.js:490 title"},
{(const void*)w19150, "career.js:501 function"},
{(const void*)w19184, "career.js:553 function"},
{(const void*)w19199, "career.js:559 function"},
{(const void*)w19201, "career.js:561 finance"},
{(const void*)w19243, "career.js:602 function"},
{(const void*)w19246, "career.js:609 function"},
{(const void*)w19282, "career.js:647 weekText"},
{(const void*)w19285, "career.js:648 weekly"},
{(const void*)w19329, "career.js:907 function"},
{(const void*)w19368, "career.js:967 function"},
{(const void*)w19377, "career.js:983 pits"},
{(const void*)w19456, "career.js:1036 function"},
{(const void*)w19637, "shopcar.js:33 function"},
{(const void*)w19657, "shopmarta.js:36 function"},
{(const void*)w19666, "shopmarta.js:40 function"},
{(const void*)w19757, "shopollie.js:36 function"},
{(const void*)w19893, "shopollie.js:192 function"},
{(const void*)w19914, "shophome.js:1 key"},
{(const void*)w19946, "shopdrive.js:27 function"},
{(const void*)w19975, "shopdrive.js:70 things18"},
{(const void*)w20014, "shophome.js:76 outside4"},
{(const void*)w20064, "shophome.js:123 hired"},
{(const void*)w20154, "shopshed.js:58 function"},
{(const void*)w20202, "shopshed.js:111 at"},
{(const void*)w20235, "shopshed.js:181 glitter"},
{(const void*)w20252, "shoppaint.js:23 hose"},
{(const void*)w20294, "shoplife.js:21 function"},
{(const void*)w20401, "shoplife.js:56 function"},
{(const void*)w20557, "shop.js:86 function"},
{(const void*)w20612, "shopview.js:24 put"},
{(const void*)w20616, "shopview.js:29 at"},
{(const void*)w20622, "shopview.js:34 function"},
{(const void*)w20634, "shopview.js:44 function"},
{(const void*)w20672, "shopdeal.js:55 function"},
{(const void*)w20735, "shopfilm.js:31 frame"},
{(const void*)w20814, "firstplaces.js:104 box"},
{(const void*)w20828, "firstplaces.js:120 over"},
{(const void*)w20841, "firstplaces.js:143 base"},
{(const void*)w20847, "firstplaces.js:158 function"},
{(const void*)w20855, "firstplaces.js:163 function"},
{(const void*)w20858, "firstevening.js:7 function"},
{(const void*)w20952, "firstevening.js:178 function"},
{(const void*)w20987, "tin.js:39 constructor"},
{(const void*)w21016, "tin.js:86 function"},
{(const void*)w21019, "tin.js:92 function"},
{(const void*)w21033, "tin.js:109 function"},
{(const void*)w21135, "weekcard.js:88 function"},
{(const void*)w21152, "weekcard.js:101 function"},
{(const void*)w21284, "weekcard.js:188 photo"},
{(const void*)w21342, "storyart.js:36 function"},
{(const void*)w21347, "storyart.js:39 hole4"},
{(const void*)w21362, "storyart.js:58 function"},
{(const void*)w21369, "storyart.js:63 live"},
{(const void*)w21387, "storyart.js:79 live"},
{(const void*)w21429, "storyart.js:100 function"},
{(const void*)w21432, "storyart.js:101 live"},
{(const void*)w21584, "storyart.js:183 live"},
{(const void*)w21614, "storyart.js:194 live"},
{(const void*)w21715, "storyart.js:229 subtract"},
{(const void*)w21727, "storyart.js:243 constructor"},
{(const void*)w21765, "storyview.js:46 function"},
{(const void*)w21793, "careerview.js:65 function"},
{(const void*)w21996, "storyvoice.js:26 on13"},
{(const void*)w22103, "main.js:264 handUp"},
{(const void*)w22177, "main.js:306 atLine"},
{(const void*)w22186, "main.js:324 noCruise"},
{(const void*)w22229, "main.js:373 function"},
{(const void*)f22257, "main.js:394 nameOf2"},
{(const void*)w22267, "main.js:402 rules"},
{(const void*)w22288, "main.js:410 controls"},
{(const void*)w22365, "main.js:471 labels"},
{(const void*)w22408, "main.js:524 damage"},
{(const void*)w22430, "main.js:529 talk"},
{(const void*)w22459, "main.js:551 lit"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
