#include "game.hpp"
// function 9163
Value w24(const Call& c) { (void)c;   Box* y02_8673 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8705 = element(t386, 0.0); Value y_8706 = element(t386, 1.0); 
return listed({Value((num(x_8705) * 0.8)), ({ Value t387 = y02_8673->v; add(t387, Value(((num(y_8706) - num(y02_8673->v)) * 0.72))); })});
}
// surfaces 9617
Value f50(Value top3_9030, Value land2_9031, Value R6_9032, Value road7_9033, Value seed2_9034, Value id_9035, Value L5_9036, Value items_9037) { Globals& G = *now_; 
Value out10_9038 = Value(array());
(void)({ const Value t633 = top3_9030; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9034, id_9035, top3_9030, L5_9036, out10_9038, land2_9031}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9039 = ({ Value t635 = G.DIRT_311; element(t635, get(land2_9031, NM(80), SITE(299))); }); Value share9_9040 = ({ const Value t640 = get(R6_9032, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9033, TX(41)); !t636 ? Value(t636) : D11_9039; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9032, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9032, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9032, NM(90), SITE(304)))); })) ? get(D11_9039, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9040, Value(0.0), 1) && less(L5_9036, Value(6000.0), 1))) {
{ Box* k_9054 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9054 = box(k_9054->v); (k_9054->v = Value((num(k_9054->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9054->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9036) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9034, id_9035, k_9054); less(t643, Value((num(share9_9040) * 4.2)), 1); })) {
continue;
}
double a2_9056 = Jmax(1800.0, ({ double t644 = (num(k_9054->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9034, id_9035, k_9054)))); })); double b_9057 = ({ double t645 = (num(L5_9036) - 1800.0); Jmin(t645, ((a2_9056 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9034, id_9035, k_9054))))); });
if (truthy(({ const bool t648 = ((b_9057 - a2_9056) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9037; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9057), Value(a2_9056)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9059 = f55(b_9057, out10_9038); Value keep4_9060 = ({ const Value t649 = out10_9038; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9056), Value(b_9057)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9038, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9038; ({ Arr* t653 = array(3); spread(t653, keep4_9060); t653->push(made(SHAPE(5), {Value(a2_9056), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9059); t654->put(NM(7), Value(b_9057)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9038; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9038;
}
// picture 10614
Value f62(Value p_9091, double w_9092, Value h4_9093) { Globals& G = *now_; 
Value key7_9094 = glue({get(p_9091, NM(110), SITE(369)), TX(67), Value(double(i32(w_9092) | i32(0.0))), TX(67), Value(double(i32(num(h4_9093)) | i32(0.0)))});
Value c2_9095 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9094}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9095)) {
{
(void)(c2_9095 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9096 = 2.0;
(void)({ const double t738 = (w_9092 * k_9096); set(c2_9095, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9095; ({ const double t739 = (num(h4_9093) * k_9096); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9097 = box(Value(7.0));
Value r4_9098 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9097), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9091, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9095; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9095, NM(29), SITE(377)), get(c2_9095, NM(42), SITE(378)), r4_9098}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9094, c2_9095}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9095;
}
// lam 11381
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9283 = c[0]; const Value t943 = listOf(c[1]); Value a2_9284 = element(t943, 0.0); Value b_9285 = element(t943, 1.0); Value c2_9286 = element(t943, 2.0); Value d_9287 = element(t943, 3.0); Value parts5_9288 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9289 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9290 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9291 = t946; 
(void)({ const Value t947 = P15_9283; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9284, b_9285, c2_9286, d_9287}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9290}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9291}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9283; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9284, b_9285, c2_9286, d_9287}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9290}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9291, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9292 = ({ const Value t959 = ({ const Value t957 = parts5_9288; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9293 = ({ const Value t961 = l_9292; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9295 = 0.0;
for (Walk t963(l_9292); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9303 = element(t964, 0.0); Value n3_9304 = element(t964, 1.0);
{
double t0_9305 = ({ double t965 = t_9295; (t965 + (truthy(t_9295) ? 0.012 : 0.0)); }); double t1_9306 = (t_9295 = ({ double t966 = t_9295; (t966 + (num(n3_9304) / num(all6_9293))); })); Value q2_9307 = (truthy(up6_9289) ? listed({f92(0.0, t0_9305, a2_9284, b_9285, d_9287, c2_9286), f92(1.0, t0_9305, a2_9284, b_9285, d_9287, c2_9286), f92(1.0, t1_9306, a2_9284, b_9285, d_9287, c2_9286), f92(0.0, t1_9306, a2_9284, b_9285, d_9287, c2_9286)}) : listed({f92(t0_9305, 0.0, a2_9284, b_9285, d_9287, c2_9286), f92(t1_9306, 0.0, a2_9284, b_9285, d_9287, c2_9286), f92(t1_9306, 1.0, a2_9284, b_9285, d_9287, c2_9286), f92(t0_9305, 1.0, a2_9284, b_9285, d_9287, c2_9286)})); Value e_9308 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9307; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9290}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9303, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9283; ({ const Value t971[] = {k_9303, e_9308}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9283}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9310 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9307; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9311 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9307; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9283; ({ const Value t982[] = {e_9308, Value(y02_9310), Value(y12_9311), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// plate 11442
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9340 = c[0]; Value y_9341 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9342 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9343 = t1032; Value col_9344 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9342)); Value w_9345 = element(t1033, 0.0); Value h4_9346 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9340; ({ const Value t1035[] = {x_9343, y_9341, w_9345, h4_9346}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9344)) {
(void)({ const Value t1036 = P15_9340; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9343) - (num(w_9345) / 2.0)) + 0.6)), Value(((num(y_9341) - (num(h4_9346) / 2.0)) + 0.6)), Value((num(add(x_9343, Value((num(w_9345) / 2.0)))) - 0.6)), Value((num(add(y_9341, Value((num(h4_9346) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9344}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9340; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9343) - (num(w_9345) / 2.0))), Value((num(y_9341) - (num(h4_9346) / 2.0))), add(x_9343, Value((num(w_9345) / 2.0))), add(y_9341, Value((num(h4_9346) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9341) - (num(h4_9346) / 2.0))), add(y_9341, Value((num(h4_9346) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// function 20235
Value w228(const Call& c) { (void)c;   const double x02_10255 = num(c.fn->held_()[0]); const double x12_10256 = num(c.fn->held_()[1]); const double y02_10257 = num(c.fn->held_()[2]); const double y12_10258 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10276 = element(t3148, 0.0); Value y_10277 = element(t3148, 1.0); 
return Value((((less(x_10276, Value((x02_10255 - 7.0)), 1) && less(x_10276, Value((x12_10256 + 7.0)), 0)) && less(y_10277, Value((y02_10257 - 5.0)), 1)) && less(y_10277, Value((y12_10258 + 5.0)), 0)));
}
// function 37920
Value w389(const Call& c) { (void)c;   const double x02_11369 = num(c.fn->held_()[0]); const double x12_11370 = num(c.fn->held_()[1]);  Value t_11388 = c[0]; 
return Value(((x02_11369 > (num(get(t_11388, NM(60), SITE(3684))) - 4.0)) && less(Value(x12_11370), add(get(t_11388, NM(129), SITE(3685)), Value(4.0)), 0)));
}
// onto2 38450
Value f416(Value x_11540, Value f3_11541) { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return call(f3_11541, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6256 = equal(get(G.c_1055, NM(522), SITE(3905)), Value(true)); !t6256 ? Value(t6256) : get(x_11540, NM(522), SITE(3906)); }))) {
{
Value was2_11545 = G.c_1055;
(void)(G.c_1055 = x_11540);
(void)({ const Value t6257 = global(NM(525), SITE(3907)); ({ const Value t6258[] = {x_11540}; invoke(t6257, NM(453), SITE(3908), t6258, uint32_t(1)); }); });
{ Finally fin_6259([&] {
(void)({ const Value t6260 = global(NM(525), SITE(3909)); ({ const Value t6261[] = {x_11540}; invoke(t6260, NM(101), SITE(3910), t6261, uint32_t(1)); }); });
(void)(G.c_1055 = was2_11545);
});
{
return call(f3_11541, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
Value was_11542 = G.c_1055; Value q2_11543 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059, G.kx_1063, G.ky_1064}); Value l_11544 = ({ const Value t6262 = G.stack2_1065; ({ const Value t6263[] = {Value(0.0)}; invoke(t6262, NM(526), SITE(3911), t6263, uint32_t(1)); }); });
for (Walk t6264(G.NAMES2_1054); t6264.next();) { Value k_11546 = t6264.now();
(void)({ const Value t6265 = element(G.OWN_1085, k_11546); put(x_11540, k_11546, t6265); t6265; });
}
(void)(G.c_1055 = x_11540);
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
{ Finally fin_6266([&] {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
for (Walk t6267(G.NAMES2_1054); t6267.next();) { Value k_11547 = t6267.now();
(void)eraseAt(x_11540, k_11547);
}
(void)(G.c_1055 = was_11542);
(void)({ const Value t6268 = q2_11543; const Value t6269 = listOf(t6268); G.x0_1056 = element(t6269, 0.0); G.y0_1057 = element(t6269, 1.0); G.x1_1058 = element(t6269, 2.0); G.y1_1059 = element(t6269, 3.0); G.kx_1063 = element(t6269, 4.0); G.ky_1064 = element(t6269, 5.0); t6268; });
(void)({ const double t6270 = 0.0; set(G.stack2_1065, NM(82), Value(t6270), SITE(3912)); t6270; });
(void)({ const Value t6271 = G.stack2_1065; ({ Arr* t6272 = array(1); spread(t6272, l_11544); const Value t6272r = invoke(t6271, NM(2), SITE(3913), t6272->a, uint32_t(t6272->n)); keep(t6272); t6272r; }); });
});
{
return call(f3_11541, undefined, nullptr, uint32_t(0));
}
}
}
// gable 39708
Value w493(const Call& c) { (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11913 = num(c.fn->held_()[1]);  Value a2_11984 = c[0]; Value b_11985 = c[1]; Value w_11986 = c[2]; Value h4_11987 = c[3]; Value rise_11988 = c[4]; Value wall6_11989 = c[5]; Value roof6_11990 = c[6]; Value t6816 = c[7]; if (t6816.undef()) t6816 = Value(0.4); Value ov5_11991 = t6816; 
(void)({ const Value t6817 = P15_11926->v; ({ const Value t6818[] = {listed({listed({a2_11984, b_11985}), listed({a2_11984, add(b_11985, h4_11987)}), listed({add(a2_11984, Value((num(w_11986) / 2.0))), add(add(b_11985, h4_11987), rise_11988)}), listed({add(a2_11984, w_11986), add(b_11985, h4_11987)}), listed({add(a2_11984, w_11986), b_11985})}), wall6_11989}; invoke(t6817, NM(562), SITE(4258), t6818, uint32_t(2)); }); });
double k_11992 = (num(rise_11988) / (num(w_11986) / 2.0)); double t_11993 = Jmax(0.32, (0.9 / m3_11913));
(void)({ const Value t6819 = P15_11926->v; ({ const Value t6820[] = {listed({listed({Value((num(a2_11984) - num(ov5_11991))), Value(({ Value t6821 = add(b_11985, h4_11987); (num(t6821) - (num(ov5_11991) * k_11992)); }))}), listed({add(a2_11984, Value((num(w_11986) / 2.0))), add(add(b_11985, h4_11987), rise_11988)}), listed({add(add(a2_11984, w_11986), ov5_11991), Value(({ Value t6822 = add(b_11985, h4_11987); (num(t6822) - (num(ov5_11991) * k_11992)); }))}), listed({add(add(a2_11984, w_11986), ov5_11991), Value((({ Value t6823 = add(b_11985, h4_11987); (num(t6823) - (num(ov5_11991) * k_11992)); }) + t_11993))}), listed({add(a2_11984, Value((num(w_11986) / 2.0))), add(add(add(b_11985, h4_11987), rise_11988), Value((t_11993 * 1.3)))}), listed({Value((num(a2_11984) - num(ov5_11991))), Value((({ Value t6824 = add(b_11985, h4_11987); (num(t6824) - (num(ov5_11991) * k_11992)); }) + t_11993))})}), ({ const Value t6825 = P15_11926->v; ({ const Value t6826[] = {roof6_11990}; invoke(t6825, NM(565), SITE(4259), t6826, uint32_t(1)); }); })}; invoke(t6819, NM(562), SITE(4260), t6820, uint32_t(2)); }); });
return undefined;
}
// text 39861
Value w508(const Call& c) { (void)c;   const double m3_11913 = num(c.fn->held_()[0]); const Value c2_11908 = c.fn->held_()[1]; const Value K2_11905 = c.fn->held_()[2]; const Value css12_11909 = c.fn->held_()[3]; const Value mixc18_11910 = c.fn->held_()[4]; const Value L5_11911 = c.fn->held_()[5]; const Value X_11919 = c.fn->held_()[6]; const Value Y_11920 = c.fn->held_()[7]; const Value x_11915 = c.fn->held_()[8]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11914 = c.fn->held_()[10]; const double y_11916 = num(c.fn->held_()[11]);  Value t_12119 = c[0]; Value a2_12120 = c[1]; Value b_12121 = c[2]; Value size2_12122 = c[3]; Value t7072 = c[4]; if (t7072.undef()) t7072 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_12123 = t7072; Value t7073 = c[5]; if (t7073.undef()) t7073 = TX(11); Value align_12124 = t7073; Value t7074 = c[6]; if (t7074.undef()) t7074 = Value(1.0); Value al_12125 = t7074; 
double px3_12126 = (num(size2_12122) * m3_11913);
if ((px3_12126 < 5.0)) {
return undefined;
}
(void)({ const Value t7075 = c2_11908; invoke(t7075, NM(35), SITE(4375), nullptr, uint32_t(0)); });
(void)({ const Value t7078 = ({ const Value t7076 = K2_11905; ({ const Value t7077[] = {Value(px3_12126), Value(700.0)}; invoke(t7076, NM(586), SITE(4376), t7077, uint32_t(2)); }); }); set(c2_11908, NM(26), t7078, SITE(4377)); t7078; });
(void)({ const Value t7079 = align_12124; set(c2_11908, NM(31), t7079, SITE(4378)); t7079; });
(void)({ const Value t7082 = ({ const Value t7080[] = {({ const Value t7081[] = {q2_12123, get(L5_11911, NM(104), SITE(4379)), Value((0.25 * num(get(L5_11911, NM(65), SITE(4380)))))}; call(mixc18_11910, undefined, t7081, uint32_t(3)); }), al_12125}; call(css12_11909, undefined, t7080, uint32_t(2)); }); set(c2_11908, NM(27), t7082, SITE(4381)); t7082; });
(void)({ const Value t7083 = c2_11908; ({ const Value t7084[] = {t_12119, f478(a2_12120, x_11915, ox_11925, m3_11913, dir_11914), Value(f479(b_12121, y_11916, m3_11913))}; invoke(t7083, NM(33), SITE(4382), t7084, uint32_t(3)); }); });
(void)({ const Value t7085 = c2_11908; invoke(t7085, NM(40), SITE(4383), nullptr, uint32_t(0)); });
return undefined;
}
// function 43453
Value w598(const Call& c) { (void)c;      
return Value(0.0);
}
// rise 44437
double f607(double X_13054, double A3_13045, Value g_13012, Value B14_13046, Value sd_13047) { Globals& G = *now_; 
return ({ double t9118 = ({ Value t9114 = ({ const Value t9112[] = {Value(X_13054), Value(A3_13045), add(get(g_13012, NM(103), SITE(5719)), Value(10.0))}; call(G.ease_267, undefined, t9112, uint32_t(3)); }); (num(t9114) * (1.0 - num(({ const Value t9113[] = {Value(X_13054), Value((num(get(g_13012, NM(101), SITE(5720))) - 10.0)), B14_13046}; call(G.ease_267, undefined, t9113, uint32_t(3)); })))); }); (t9118 * ({ double t9117 = (12.0 + (3.4 * num(({ const Value t9115[] = {sd_13047, Value(850.0), Value((X_13054 / 60.0))}; call(G.noise_269, undefined, t9115, uint32_t(3)); })))); (t9117 + (1.1 * num(({ const Value t9116[] = {sd_13047, Value(851.0), Value((X_13054 / 13.0))}; call(G.noise_269, undefined, t9116, uint32_t(3)); })))); })); });
}
// ink2 44505
Value f610(Value q2_13096, double up6_13097, Value K2_13072, Value L5_13081, double on14_13083) { if (missing(up6_13097)) up6_13097 = 0.7; 
return ({ const Value t9239 = K2_13072; ({ const Value t9240[] = {({ const Value t9241 = K2_13072; ({ const Value t9242[] = {({ const Value t9243 = L5_13081; ({ const Value t9244[] = {({ const Value t9245 = q2_13096; ({ const Value t9246[] = {Value(function(w611, "", 2, {}, 2))}; invoke(t9245, NM(16), SITE(5751), t9246, uint32_t(1)); }); })}; invoke(t9243, NM(193), SITE(5752), t9244, uint32_t(1)); }); }), ({ const Value t9247 = q2_13096; ({ const Value t9248[] = {Value(function(w612, "", 2, {Value(up6_13097)}, 2))}; invoke(t9247, NM(16), SITE(5753), t9248, uint32_t(1)); }); }), Value(on14_13083)}; invoke(t9241, NM(556), SITE(5754), t9242, uint32_t(3)); }); })}; invoke(t9239, NM(555), SITE(5755), t9240, uint32_t(1)); }); });
}
// function 44505
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const double up6_13097 = num(c.fn->held_()[0]);  Value v_13100 = c[0]; Value i_13101 = c[1]; 
return Value((((num(v_13100) * num(element(G.LAMP_1359, i_13101))) / 255.0) * up6_13097));
}
// hall 44591
Value f615(Value K2_13143, Value P15_13144, Value a2_13145, double b_13146, double w_13147, double h4_13148, Value s2_13149, Value on14_13150) { Globals& G = *now_; 
if (less(get(P15_13144, NM(302), SITE(5759)), Value(2.0), 0)) {
return undefined;
}
const Value t9258 = K2_13143; needObject(t9258); Value L5_13151 = get(t9258, NM(207), SITE(5760)); Value c2_13152 = get(t9258, NM(186), SITE(5761)); Value G23_13154 = ({ const Value t9259 = c2_13152; ({ const Value t9260[] = {Value(0.0), ({ const Value t9261 = P15_13144; ({ const Value t9262[] = {Value((b_13146 + h4_13148))}; invoke(t9261, NM(560), SITE(5762), t9262, uint32_t(1)); }); }), Value(0.0), ({ const Value t9263 = P15_13144; ({ const Value t9264[] = {Value(b_13146)}; invoke(t9263, NM(560), SITE(5763), t9264, uint32_t(1)); }); })}; invoke(t9259, NM(301), SITE(5764), t9260, uint32_t(4)); }); });
(void)({ const Value t9265 = G23_13154; ({ const Value t9266[] = {Value(0.0), ({ const Value t9267 = K2_13143; ({ const Value t9268[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on14_13150)))}; invoke(t9267, NM(555), SITE(5765), t9268, uint32_t(2)); }); })}; invoke(t9265, NM(45), SITE(5766), t9266, uint32_t(2)); }); });
(void)({ const Value t9269 = G23_13154; ({ const Value t9270[] = {Value(0.35), ({ const Value t9271 = K2_13143; ({ const Value t9272[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on14_13150)))}; invoke(t9271, NM(555), SITE(5767), t9272, uint32_t(2)); }); })}; invoke(t9269, NM(45), SITE(5768), t9270, uint32_t(2)); }); });
(void)({ const Value t9273 = G23_13154; ({ const Value t9274[] = {Value(1.0), ({ const Value t9275 = K2_13143; ({ const Value t9276[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on14_13150)) + 0.06))}; invoke(t9275, NM(555), SITE(5769), t9276, uint32_t(2)); }); })}; invoke(t9273, NM(45), SITE(5770), t9274, uint32_t(2)); }); });
(void)({ const Value t9277 = G23_13154; set(c2_13152, NM(27), t9277, SITE(5771)); t9277; });
(void)({ const Value t9278 = c2_13152; invoke(t9278, NM(119), SITE(5772), nullptr, uint32_t(0)); });
(void)({ const Value t9279 = c2_13152; ({ const Value t9280[] = {({ const Value t9281 = P15_13144; ({ const Value t9282[] = {a2_13145}; invoke(t9281, NM(477), SITE(5773), t9282, uint32_t(1)); }); }), ({ const Value t9283 = P15_13144; ({ const Value t9284[] = {Value((b_13146 + h4_13148))}; invoke(t9283, NM(560), SITE(5774), t9284, uint32_t(1)); }); })}; invoke(t9279, NM(326), SITE(5775), t9280, uint32_t(2)); }); });
(void)({ const Value t9285 = c2_13152; ({ const Value t9286[] = {({ const Value t9287 = P15_13144; ({ const Value t9288[] = {add(a2_13145, Value(w_13147))}; invoke(t9287, NM(477), SITE(5776), t9288, uint32_t(1)); }); }), ({ const Value t9289 = P15_13144; ({ const Value t9290[] = {Value((b_13146 + h4_13148))}; invoke(t9289, NM(560), SITE(5777), t9290, uint32_t(1)); }); })}; invoke(t9285, NM(276), SITE(5778), t9286, uint32_t(2)); }); });
(void)({ const Value t9291 = c2_13152; ({ const Value t9292[] = {({ const Value t9293 = P15_13144; ({ const Value t9294[] = {add(a2_13145, Value(w_13147))}; invoke(t9293, NM(477), SITE(5779), t9294, uint32_t(1)); }); }), ({ const Value t9295 = P15_13144; ({ const Value t9296[] = {Value(b_13146)}; invoke(t9295, NM(560), SITE(5780), t9296, uint32_t(1)); }); })}; invoke(t9291, NM(276), SITE(5781), t9292, uint32_t(2)); }); });
(void)({ const Value t9297 = c2_13152; ({ const Value t9298[] = {({ const Value t9299 = P15_13144; ({ const Value t9300[] = {a2_13145}; invoke(t9299, NM(477), SITE(5782), t9300, uint32_t(1)); }); }), ({ const Value t9301 = P15_13144; ({ const Value t9302[] = {Value(b_13146)}; invoke(t9301, NM(560), SITE(5783), t9302, uint32_t(1)); }); })}; invoke(t9297, NM(276), SITE(5784), t9298, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_13152; invoke(t9303, NM(277), SITE(5785), nullptr, uint32_t(0)); });
(void)({ const Value t9304 = c2_13152; invoke(t9304, NM(204), SITE(5786), nullptr, uint32_t(0)); });

{ Box* x_13171 = box(Value(1.4)); double e_13172 = 0.0;
for (bool t9305 = false;; t9305 = true) { if (t9305) { x_13171 = box(x_13171->v); (e_13172 = (e_13172 + 1.0));
(void)(x_13171->v = add(x_13171->v, Value(3.1)));
 } if (!less(x_13171->v, Value((w_13147 - 1.0)), 0)) break;
{
(void)({ double t9306 = (num(x_13171->v) - 0.5); f619(t9306, (h4_13148 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150); });
Value k_13173 = ({ const Value t9307[] = {s2_13149, Value(e_13172), Value(81.0)}; call(G.hash_268, undefined, t9307, uint32_t(3)); });
if (less(k_13173, Value(0.3), 0)) {
{
(void)({ double t9308 = (num(x_13171->v) - 0.55); f619(t9308, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150); });
(void)({ const Value t9309 = P15_13144; ({ const Value t9310[] = {listed({listed({listed({add(a2_13145, x_13171->v), Value(b_13146)}), listed({add(a2_13145, x_13171->v), Value((b_13146 + 2.3))})})}), f616(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_13143, L5_13151, on14_13150), Value(0.8)}; invoke(t9309, NM(210), SITE(5787), t9310, uint32_t(3)); }); });
}
} else {
if (less(k_13173, Value(0.52), 0)) {
{
(void)({ double t9311 = (num(x_13171->v) - 0.3); f619(t9311, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150); });
(void)({ const Value t9312 = P15_13144; ({ const Value t9313[] = {({ const Value t9314 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t9315[] = {Value(function(w621, "", 1, {a2_13145, Value(reinterpret_cast<uint64_t>(x_13171), 0), Value(b_13146)}, 2))}; invoke(t9314, NM(16), SITE(5788), t9315, uint32_t(1)); }); }), f616(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_13143, L5_13151, on14_13150), Value(false)}; invoke(t9312, NM(562), SITE(5789), t9313, uint32_t(3)); }); });
}
} else {
if (less(k_13173, Value(0.74), 0)) {
{
(void)({ const Value t9316 = P15_13144; ({ const Value t9317[] = {add(add(a2_13145, x_13171->v), Value(0.1)), Value((b_13146 + 1.36)), Value(0.13), f616(G.SKIN2_1366, MISSING, K2_13143, L5_13151, on14_13150), Value(false)}; invoke(t9316, NM(349), SITE(5790), t9317, uint32_t(5)); }); });
(void)({ double t9318 = (num(x_13171->v) - 0.12); f619(t9318, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150); });
(void)({ double t9319 = (num(x_13171->v) - 1.0); f619(t9319, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150); });
}
} else {
if (less(k_13173, Value(0.88), 0)) {
(void)({ Value t9320 = x_13171->v; f620(num(t9320), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150); });
}
}
}
}
}
} }
return undefined;
}
// function 46540
Value w642(const Call& c) { (void)c;     Value v_13325 = c[0]; 
return Value((num(v_13325) * 0.9));
}
// turnOf4 48791
double f693(Value i_13714, Value towny_13574, Value c2_13525, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* REG_13459) { 
return (truthy(towny_13574) ? Jmod(num(add(({ const Value t10536 = f746(get(c2_13525, NM(632), SITE(6526)), journeys9_13466, JOURNEYS_13460, seed2_13456); ({ const Value t10537[] = {Value(function(w694, "", 2, {c2_13525, Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2)), get(c2_13525, NM(632), SITE(6527))}; invoke(t10536, NM(132), SITE(6528), t10537, uint32_t(2)); }); }), i_13714)), 2.0) : (truthy(({ const Value t10540 = ({ const Value t10539 = ({ const Value t10538 = i_13714; truthy(t10538) ? t10538 : Value((Jmod(num(get(c2_13525, NM(495), SITE(6529))), 2.0) == 0.0)); }); truthy(t10539) ? t10539 : f740(f754(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), TX(492), REG_13459); }); truthy(t10540) ? t10540 : f740(f753(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), TX(492), REG_13459); })) ? 1.0 : 0.0));
}
// lanesEach 49191
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13504 = c.fn->held_()[0]; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14117 = c[0]; 
return ({ const Value t11036[] = {f789(s2_14117, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492, land2_13458, REG_13459), Value(1.0)}; call(G.lanesOf_300, undefined, t11036, uint32_t(2)); });
}
// dot4 50243
Value f865(Value x_14558, Value y_14559, Value col_14560, double sx_14561, double sy_14562, Value c2_14502, double px3_14526) { 
(void)({ const Value t11948 = col_14560; set(c2_14502, NM(27), t11948, SITE(7666)); t11948; });
(void)({ const Value t11949 = c2_14502; ({ const Value t11950[] = {Value((num(x_14558) - ((sx_14561 * px3_14526) / 2.0))), Value((num(y_14559) - ((sy_14562 * px3_14526) / 2.0))), Value((sx_14561 * px3_14526)), Value((sy_14562 * px3_14526))}; invoke(t11949, NM(46), SITE(7667), t11950, uint32_t(4)); }); });
return undefined;
}
// melon 57420
Value w980(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3];   
return ({ const Value t13951[] = {listed({listed({Value((num(x_15361) - 0.1)), add(y_15362, Value(0.06))}), listed({add(x_15361, Value(0.14)), add(y_15362, Value(0.06))}), listed({add(x_15361, Value(0.02)), Value((num(y_15362) - 0.06))})}), ({ const Value t13952[] = {TX(813)}; call(tint4_15353, undefined, t13952, uint32_t(1)); })}; call(area6_15356, undefined, t13951, uint32_t(2)); });
}
// pumps 62842
Value f1274(Value K2_17082, Value i_17083, Value B14_17084, Value T6_17085, Value look7_17086, Value me_17087) { Globals& G = *now_; 
const Value t19434 = K2_17082; needObject(t19434); Value c2_17088 = get(t19434, NM(186), SITE(12322)); Value css12_17089 = get(t19434, NM(555), SITE(12323)); Value L5_17090 = get(t19434, NM(207), SITE(12324)); const Value t19436 = listOf(({ const Value t19435 = get(look7_17086, NM(804), SITE(12325)); truthy(t19435) ? t19435 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_17085, NM(1084), SITE(12326))}); })); Value body3_17091 = element(t19436, 0.0); Value cap5_17092 = element(t19436, 1.0); Value stripe_17093 = ({ const Value t19438 = ({ const Value t19437[] = {get(K2_17082, NM(500), SITE(12327)), i_17083}; call(G.capColour_1314, undefined, t19437, uint32_t(2)); }); truthy(t19438) ? t19438 : cap5_17092; }); Value m3_17094 = get(B14_17084, NM(302), SITE(12328));
(void)({ const Value t19439 = B14_17084; ({ const Value t19440[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19441 = T6_17085; ({ const Value t19442[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19441, NM(876), SITE(12329), t19442, uint32_t(1)); }); }), Value(true)}; invoke(t19439, NM(120), SITE(12330), t19440, uint32_t(6)); }); });
Value rk_17095 = ({ const Value t19443[] = {get(get(get(K2_17082, NM(500), SITE(12331)), NM(104), SITE(12332)), NM(80), SITE(12333)), i_17083}; call(G.kindOf2_1303, undefined, t19443, uint32_t(2)); }); Value S44_17096 = element(G.SLABS_1268, rk_17095);
if (truthy(S44_17096)) {
(void)f1234(B14_17084, T6_17085, S44_17096);
}
Value own9_17097 = (truthy(S44_17096) ? Value(array()) : element(made(SHAPE(178), {listed({get(G.FLYING_1288, NM(407), SITE(12334))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_17095));
if (truthy(own9_17097)) {
{
for (Walk t19444(own9_17097); t19444.next();) { Value x_17098 = t19444.now();
{
if (equal(rk_17095, TX(563))) {
(void)({ const Value t19445 = B14_17084; ({ const Value t19446[] = {({ const Value t19451 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19447 = G.FLYING_1288; ({ const Value t19448[] = {Value(12.0)}; invoke(t19447, NM(140), SITE(12335), t19448, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19449 = G.FLYING_1288; ({ const Value t19450[] = {Value(12.0)}; invoke(t19449, NM(140), SITE(12336), t19450, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19452[] = {Value(function(w1275, "", 1, {x_17098}, 2))}; invoke(t19451, NM(16), SITE(12337), t19452, uint32_t(1)); }); }), ({ const Value t19453 = T6_17085; ({ const Value t19454[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19453, NM(876), SITE(12338), t19454, uint32_t(1)); }); })}; invoke(t19445, NM(581), SITE(12339), t19446, uint32_t(2)); }); });
} else {
(void)({ const Value t19455 = B14_17084; ({ const Value t19456[] = {Value((num(x_17098) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_17095, TX(554)) ? 4.42 : (num(({ const Value t19457 = G.FAMILY_1290; ({ const Value t19458[] = {Value(11.8)}; invoke(t19457, NM(140), SITE(12340), t19458, uint32_t(1)); }); })) - 0.14))), ({ const Value t19459 = T6_17085; ({ const Value t19460[] = {(equal(rk_17095, TX(554)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19459, NM(876), SITE(12341), t19460, uint32_t(1)); }); })}; invoke(t19455, NM(120), SITE(12342), t19456, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_17095, TX(558))) {
for (Walk t19461(listed({Value((-num(get(G.PLANE_1305, NM(1068), SITE(12343))))), get(G.PLANE_1305, NM(1068), SITE(12344))})); t19461.next();) { Value x_17101 = t19461.now();
(void)({ const Value t19462 = B14_17084; ({ const Value t19463[] = {Value((num(x_17101) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1305, NM(176), SITE(12345))) - 0.14)), ({ const Value t19464 = T6_17085; ({ const Value t19465[] = {G.PLASTER_1323}; invoke(t19464, NM(876), SITE(12346), t19465, uint32_t(1)); }); })}; invoke(t19462, NM(120), SITE(12347), t19463, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_17097) && !truthy(get(look7_17086, NM(294), SITE(12348)))) && !equal(rk_17095, TX(558)))) {
for (Walk t19466(({ const Value t19467 = get(look7_17086, NM(1093), SITE(12349)); truthy(t19467) ? t19467 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19466.next();) { Value x_17102 = t19466.now();
{
double X_17103 = ({ double t19468 = (num(x_17102) * 0.99); (t19468 + (3.3 * (equal(x_17102, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_17095, TX(559)) && less(x_17102, Value(0.0), 0))) {
continue;
}
double w_17104 = (equal(rk_17095, TX(1102)) ? 0.34 : 0.26);
(void)({ const Value t19469 = B14_17084; ({ const Value t19470[] = {Value((X_17103 - (w_17104 / 2.0))), Value(0.14), Value(w_17104), Value((equal(rk_17095, TX(559)) ? (num(({ const Value t19471 = G.SWEPT_1304; ({ const Value t19472[] = {Value(X_17103), Value(14.0)}; invoke(t19471, NM(140), SITE(12350), t19472, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19473 = T6_17085; ({ const Value t19474[] = {(equal(rk_17095, TX(1102)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19475 = get(look7_17086, NM(1068), SITE(12351)); truthy(t19475) ? t19475 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19473, NM(876), SITE(12352), t19474, uint32_t(1)); }); })}; invoke(t19469, NM(120), SITE(12353), t19470, uint32_t(5)); }); });
}
}
}
{ double q2_17105 = 0.0;
for (; ({ double t19477 = q2_17105; less(Value(t19477), get(G.STOP_1480, NM(1094), SITE(12354)), 0); }); (q2_17105 = (q2_17105 + 1.0))) {
{
double x_17106 = ({ double t19479 = ({ double t19478 = q2_17105; (t19478 - ((num(get(G.STOP_1480, NM(1094), SITE(12355))) - 1.0) / 2.0)); }); (t19479 * num(get(G.STOP_1480, NM(359), SITE(12356)))); }); Value on14_17107 = ({ const Value t19482 = ({ const Value t19481 = me_17087; !truthy(t19481) ? t19481 : Value(({ Value t19480 = get(me_17087, NM(1102), SITE(12357)); equal(t19480, Value(q2_17105)); })); }); !truthy(t19482) ? t19482 : Value((((equal(get(me_17087, NM(777), SITE(12358)), TX(40)) || equal(get(me_17087, NM(777), SITE(12359)), TX(1103))) || equal(get(me_17087, NM(777), SITE(12360)), TX(530))) || equal(get(me_17087, NM(777), SITE(12361)), TX(1104)))); }); Value at19_17108 = ({ const Value t19483 = on14_17107; !truthy(t19483) ? t19483 : Value(!equal(get(me_17087, NM(777), SITE(12362)), TX(40))); });
if (equal(rk_17095, TX(1105))) {
(void)f1236(K2_17082, B14_17084, T6_17085, x_17106, q2_17105, at19_17108);
} else {
if (truthy(element(G.OLDPUMP_1269, rk_17095))) {
(void)({ const Value t19484[] = {K2_17082, B14_17084, T6_17085, Value(x_17106), element(G.OLDPUMP_1269, rk_17095), Value(q2_17105)}; call(G.oldPump_7490, undefined, t19484, uint32_t(6)); });
} else {
if (truthy(({ const Value t19485 = get(look7_17086, NM(1103), SITE(12363)); !truthy(t19485) ? t19485 : Value(!truthy(S44_17096)); }))) {
{
(void)({ const Value t19486 = look7_17086; ({ const Value t19487[] = {K2_17082, i_17083, B14_17084, T6_17085, Value(x_17106), on14_17107, at19_17108}; invoke(t19486, NM(1103), SITE(12364), t19487, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19488 = B14_17084; ({ const Value t19489[] = {Value((x_17106 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19490 = T6_17085; ({ const Value t19491[] = {body3_17091}; invoke(t19490, NM(876), SITE(12365), t19491, uint32_t(1)); }); })}; invoke(t19488, NM(120), SITE(12366), t19489, uint32_t(5)); }); });
(void)({ const Value t19492 = B14_17084; ({ const Value t19493[] = {Value((x_17106 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19494[] = {({ const Value t19495 = T6_17085; ({ const Value t19496[] = {stripe_17093}; invoke(t19495, NM(876), SITE(12367), t19496, uint32_t(1)); }); })}; call(css12_17089, undefined, t19494, uint32_t(1)); }), Value(false)}; invoke(t19492, NM(120), SITE(12368), t19493, uint32_t(6)); }); });
(void)({ const Value t19497 = B14_17084; ({ const Value t19498[] = {Value((x_17106 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19499[] = {({ const Value t19500 = K2_17082; ({ const Value t19501[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19502 = L5_17090; ({ const Value t19503[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19502, NM(220), SITE(12369), t19503, uint32_t(4)); }); })}; invoke(t19500, NM(556), SITE(12370), t19501, uint32_t(3)); }); }), Value(0.9)}; call(css12_17089, undefined, t19499, uint32_t(2)); }), Value(false)}; invoke(t19497, NM(120), SITE(12371), t19498, uint32_t(6)); }); });
(void)({ const Value t19504 = B14_17084; ({ const Value t19505[] = {Value((x_17106 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19506[] = {({ const Value t19507 = T6_17085; ({ const Value t19508[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19507, NM(876), SITE(12372), t19508, uint32_t(1)); }); })}; call(css12_17089, undefined, t19506, uint32_t(1)); }), Value(false)}; invoke(t19504, NM(120), SITE(12373), t19505, uint32_t(6)); }); });
(void)({ const Value t19509 = B14_17084; ({ const Value t19510[] = {Value((x_17106 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19511[] = {({ const Value t19512 = T6_17085; ({ const Value t19513[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19512, NM(876), SITE(12374), t19513, uint32_t(1)); }); })}; call(css12_17089, undefined, t19511, uint32_t(1)); }), Value(false)}; invoke(t19509, NM(120), SITE(12375), t19510, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19519 = ({ const Value t19515 = ({ const bool t19514 = !truthy(get(look7_17086, NM(1103), SITE(12376))); t19514 ? Value(t19514) : S44_17096; }); !truthy(t19515) ? t19515 : Value(!equal(rk_17095, TX(1105))); }); !truthy(t19519) ? t19519 : ({ const Value t19518 = ({ const Value t19517 = ({ const Value t19516 = me_17087; !truthy(t19516) ? t19516 : Value(!equal(get(me_17087, NM(777), SITE(12377)), TX(530))); }); !truthy(t19517) ? t19517 : Value(!equal(get(me_17087, NM(777), SITE(12378)), TX(1104))); }); truthy(t19518) ? t19518 : Value(!truthy(on14_17107)); }); }))) {
(void)({ const Value t19520 = B14_17084; ({ const Value t19521[] = {listed({listed({listed({Value((x_17106 + 0.42)), Value(1.35)}), listed({Value((x_17106 + 0.62)), Value(0.5)}), listed({Value((x_17106 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19520, NM(210), SITE(12379), t19521, uint32_t(3)); }); });
}
double shown3_17109 = (1.0 - num(({ const Value t19522[] = {({ const Value t19523 = get(get(K2_17082, NM(268), SITE(12380)), NM(450), SITE(12381)); truthy(t19523) ? t19523 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19522, uint32_t(3)); })));
if ((shown3_17109 < 0.02)) {
continue;
}
(void)({ const Value t19524 = c2_17088; invoke(t19524, NM(35), SITE(12382), nullptr, uint32_t(0)); });
(void)({ const Value t19525 = c2_17088; const Value t19527 = get(t19525, NM(30), SITE(12383)); const double t19528 = (num(t19527) * shown3_17109); set(t19525, NM(30), Value(t19528), SITE(12384)); t19528; });
(void)({ const Value t19529 = c2_17088; invoke(t19529, NM(119), SITE(12385), nullptr, uint32_t(0)); });
(void)({ const Value t19530 = c2_17088; ({ const Value t19531[] = {({ const Value t19532 = B14_17084; ({ const Value t19533[] = {Value(x_17106)}; invoke(t19532, NM(477), SITE(12386), t19533, uint32_t(1)); }); }), ({ const Value t19534 = B14_17084; ({ const Value t19535[] = {Value(2.32), Value(x_17106)}; invoke(t19534, NM(560), SITE(12387), t19535, uint32_t(2)); }); }), Value((0.33 * num(m3_17094))), Value(0.0), Value(7.0)}; invoke(t19530, NM(275), SITE(12388), t19531, uint32_t(5)); }); });
(void)({ const Value t19541 = (truthy(at19_17108) ? ({ const Value t19536[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_17089, undefined, t19536, uint32_t(1)); }) : (truthy(on14_17107) ? ({ const Value t19537[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_17089, undefined, t19537, uint32_t(1)); }) : ({ const Value t19538[] = {({ const Value t19539 = K2_17082; ({ const Value t19540[] = {get(L5_17090, NM(104), SITE(12389)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19539, NM(556), SITE(12390), t19540, uint32_t(3)); }); })}; call(css12_17089, undefined, t19538, uint32_t(1)); }))); set(c2_17088, NM(27), t19541, SITE(12391)); t19541; });
(void)({ const Value t19542 = c2_17088; invoke(t19542, NM(204), SITE(12392), nullptr, uint32_t(0)); });
(void)({ const Value t19543 = get(T6_17085, NM(190), SITE(12393)); set(c2_17088, NM(289), t19543, SITE(12394)); t19543; });
(void)({ const double t19544 = 0.9; set(c2_17088, NM(290), Value(t19544), SITE(12395)); t19544; });
(void)({ const Value t19545 = c2_17088; invoke(t19545, NM(291), SITE(12396), nullptr, uint32_t(0)); });
(void)({ const Value t19546 = B14_17084; ({ const Value t19547[] = {Value(toStr(Value((q2_17105 + 1.0)))), Value(x_17106), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19548[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_17089, undefined, t19548, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19546, NM(39), SITE(12397), t19547, uint32_t(7)); }); });
(void)({ const Value t19549 = c2_17088; invoke(t19549, NM(40), SITE(12398), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 63551
Value w1306(const Call& c) { (void)c;   const Value P15_17214 = c.fn->held_()[0]; const Value css12_17205 = c.fn->held_()[1]; const Value mixc18_17206 = c.fn->held_()[2]; const Value n3_17216 = c.fn->held_()[3]; const Value c2_17203 = c.fn->held_()[4]; const Value look7_17213 = c.fn->held_()[5]; const Value K2_17201 = c.fn->held_()[6]; const Value box11_17211 = c.fn->held_()[7]; const Value out10_17212 = c.fn->held_()[8];  Value x_17251 = c[0]; Value q2_17252 = c[1]; 
return ({ double t19829 = (num(x_17251) - 1.0); Value t19830 = add(x_17251, Value(1.0)); f1294(24.55, t19829, t19830, Value(function(w1307, "", 1, {x_17251, P15_17214, q2_17252, css12_17205, mixc18_17206, n3_17216, c2_17203, look7_17213, K2_17201}, 2)), box11_17211, out10_17212, c2_17203); });
}
// function 63601
Value w1320(const Call& c) { (void)c;   const Value css12_17289 = c.fn->held_()[0]; const Value n3_17295 = c.fn->held_()[1];  Value t19930 = c[0]; if (t19930.undef()) t19930 = Value(1.0); Value a2_17296 = t19930; 
return ({ const Value t19931[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17295))) * num(a2_17296)))}; call(css12_17289, undefined, t19931, uint32_t(2)); });
}
// local 64002
Value f1339(Value P15_17421) { Globals& G = *now_; 
Value E2_17422 = listed({TX(49), TX(56)}); Value EU_17423 = listed({TX(49)}); Value AL_17424 = listed({TX(56)}); Value NV3_17425 = listed({TX(48)}); Value FL_17426 = listed({TX(47)}); Value AS2_17427 = listed({TX(509)}); Value AF_17428 = listed({TX(493)}); Value JP_17429 = listed({TX(560)}); Value MO_17430 = listed({TX(191)});
(void)({ const Value t20208[] = {TX(1113), Value(0.0), made(SHAPE(179), {listed({TX(1114), TX(759), TX(1115)}), E2_17422, TX(1116), Value(4.6), Value(9.0)}), call(G.picnic_2144, undefined, nullptr, uint32_t(0))}; call(P15_17421, undefined, t20208, uint32_t(4)); });
(void)({ const Value t20209[] = {TX(1117), Value(0.0), made(SHAPE(180), {E2_17422, listed({TX(1116), TX(501)}), Value(2.6)}), ({ const Value t20210[] = {listed({TX(53), TX(1118), TX(1119)}), listed({listed({TX(804), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1074), TX(1120), Value((-30.0))})}), listed({TX(1121), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1074)})}), listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1123)})}), listed({TX(1121), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1074)})})})}; call(G.steps_2137, undefined, t20210, uint32_t(2)); })}; call(P15_17421, undefined, t20209, uint32_t(4)); });
(void)({ const Value t20211[] = {TX(1124), Value(0.0), made(SHAPE(183), {listed({TX(49), TX(56), TX(48), TX(47), TX(509), TX(493), TX(560)}), TX(1125), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20212[] = {listed({TX(1126), TX(1119)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(1129), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1127), TX(1128), Value((-22.0))})})})}; call(G.steps_2137, undefined, t20212, uint32_t(2)); })}; call(P15_17421, undefined, t20211, uint32_t(4)); });
(void)({ const Value t20213[] = {TX(1130), Value(0.0), made(SHAPE(184), {listed({TX(1114), TX(759)}), E2_17422, TX(501)}), ({ const Value t20214[] = {TX(1131), listed({listed({TX(1122), Value(10.0), Value(20.0), made(SHAPE(185), {TX(1130), TX(1132)})}), listed({TX(1133), Value(1.5), Value(2.0)})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2137, undefined, t20214, uint32_t(3)); })}; call(P15_17421, undefined, t20213, uint32_t(4)); });
(void)({ const Value t20215[] = {TX(1134), Value(0.0), made(SHAPE(187), {listed({TX(1114), TX(759)}), E2_17422, TX(501), TX(54)}), ({ const Value t20216[] = {listed({TX(1135), TX(1126), TX(1119)}), listed({listed({TX(1122), Value(9.0), Value(16.0), made(SHAPE(185), {TX(1136), TX(1137)})}), listed({TX(1138), Value(1.5), Value(2.0), made(SHAPE(182), {TX(1139)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1140)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2137, undefined, t20216, uint32_t(3)); })}; call(P15_17421, undefined, t20215, uint32_t(4)); });
(void)({ const Value t20217[] = {TX(1141), Value(1.0), made(SHAPE(180), {({ Arr* t20218 = array(2); spread(t20218, E2_17422); t20218->push(TX(47)); Value{t20218}; }), listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1340, "", 1, {}, 0))}; call(P15_17421, undefined, t20217, uint32_t(4)); });
(void)({ const Value t20219[] = {TX(1142), Value(1.0), made(SHAPE(180), {({ Arr* t20220 = array(2); spread(t20220, E2_17422); t20220->push(TX(493)); Value{t20220}; }), listed({TX(1116), TX(1125), TX(272)}), Value(4.0)}), Value(function(w1341, "", 1, {}, 0))}; call(P15_17421, undefined, t20219, uint32_t(4)); });
(void)({ const Value t20221[] = {TX(1143), Value(1.0), made(SHAPE(188), {({ Arr* t20222 = array(3); spread(t20222, E2_17422); t20222->push(TX(493)); t20222->push(TX(48)); Value{t20222}; }), listed({TX(1125), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17421, undefined, t20221, uint32_t(4)); });
(void)({ const Value t20223[] = {TX(1144), Value(0.0), made(SHAPE(189), {E2_17422, TX(501), TX(54), Value(true)}), Value(function(w1350, "", 1, {}, 0))}; call(P15_17421, undefined, t20223, uint32_t(4)); });
(void)({ const Value t20224[] = {TX(185), Value(0.0), made(SHAPE(190), {E2_17422, TX(1145), Value(1.0), TX(1146)}), Value(function(w1351, "", 1, {}, 0))}; call(P15_17421, undefined, t20224, uint32_t(4)); });
(void)({ const Value t20225[] = {TX(1147), Value(0.0), made(SHAPE(191), {E2_17422, listed({TX(272), TX(1116), TX(1125)}), Value(1.0), Value(true)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17421, undefined, t20225, uint32_t(4)); });
(void)({ const Value t20226[] = {TX(1148), Value(0.0), made(SHAPE(192), {E2_17422, listed({TX(501), TX(1116)}), Value(3.0), Value(14.0)}), Value(function(w1357, "", 1, {}, 0))}; call(P15_17421, undefined, t20226, uint32_t(4)); });
(void)({ const Value t20227[] = {TX(1149), Value(1.0), made(SHAPE(192), {EU_17423, TX(1116), Value(4.0), Value(21.0)}), Value(function(w1358, "", 1, {}, 0))}; call(P15_17421, undefined, t20227, uint32_t(4)); });
(void)({ const Value t20228[] = {TX(1150), Value(0.0), made(SHAPE(180), {({ Arr* t20229 = array(3); spread(t20229, E2_17422); t20229->push(TX(48)); t20229->push(TX(47)); Value{t20229}; }), listed({TX(1116), TX(501)}), Value(5.5)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17421, undefined, t20228, uint32_t(4)); });
(void)({ const Value t20230[] = {TX(1151), Value(1.0), made(SHAPE(180), {({ Arr* t20231 = array(2); spread(t20231, E2_17422); t20231->push(TX(493)); Value{t20231}; }), listed({TX(1116), TX(272)}), Value(8.0)}), Value(function(w1364, "", 1, {}, 0))}; call(P15_17421, undefined, t20230, uint32_t(4)); });
(void)({ const Value t20232[] = {TX(1152), Value(0.0), made(SHAPE(193), {E2_17422, TX(1125), Value(1.0), Value(true)}), ({ const Value t20233[] = {TX(1131), listed({listed({TX(1138), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1153)})}), listed({TX(1154), Value(2.0), Value(4.0)}), listed({TX(1138), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1153)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1155)})})})}; call(G.steps_2137, undefined, t20233, uint32_t(2)); })}; call(P15_17421, undefined, t20232, uint32_t(4)); });
(void)({ const Value t20234[] = {TX(1156), Value(0.0), made(SHAPE(195), {listed({TX(1114), TX(759), TX(1115), TX(1157)}), E2_17422, TX(501), Value(5.0), Value(true), Value(3.4), Value(function(w1367, "when", 1, {}, 2))}), ({ const Value t20235[] = {made(SHAPE(196), {made(SHAPE(197), {TX(1158), TX(1159), Value(1.0), listed({TX(1158), TX(1160)})}), TX(1161), TX(1074), TX(1131)}), TX(1121)}; call(G.stall_2140, undefined, t20235, uint32_t(2)); })}; call(P15_17421, undefined, t20234, uint32_t(4)); });
(void)({ const Value t20236[] = {TX(1162), Value(1.0), made(SHAPE(198), {({ Arr* t20237 = array(2); spread(t20237, E2_17422); t20237->push(TX(47)); Value{t20237}; }), TX(1145), Value(1.0), Value(17.0), TX(1146)}), Value(function(w1368, "", 1, {}, 0))}; call(P15_17421, undefined, t20236, uint32_t(4)); });
(void)({ const Value t20238[] = {TX(1163), Value(2.0), made(SHAPE(180), {E2_17422, listed({TX(1116), TX(501)}), Value(4.0)}), ({ const Value t20239[] = {TX(1164), made(SHAPE(199), {Value(0.8), TX(1165)})}; call(G.oddPet_2142, undefined, t20239, uint32_t(2)); })}; call(P15_17421, undefined, t20238, uint32_t(4)); });
(void)({ const Value t20240[] = {TX(1166), Value(2.0), made(SHAPE(180), {E2_17422, TX(1116), Value(4.0)}), ({ const Value t20241[] = {TX(1167), made(SHAPE(200), {Value(0.6), TX(1168), Value(1.0)})}; call(G.oddPet_2142, undefined, t20241, uint32_t(2)); })}; call(P15_17421, undefined, t20240, uint32_t(4)); });
(void)({ const Value t20242[] = {TX(1169), Value(1.0), made(SHAPE(201), {AL_17424, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20243[] = {TX(906), made(SHAPE(202), {Value(function(w1374, "n", 1, {}, 2)), listed({TX(1170), TX(1171), TX(1172)}), listed({TX(1173), TX(906)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2138, undefined, t20243, uint32_t(2)); })}; call(P15_17421, undefined, t20242, uint32_t(4)); });
(void)({ const Value t20244[] = {TX(1174), Value(1.0), made(SHAPE(203), {listed({TX(1157), TX(1175)}), AL_17424, listed({TX(1116), TX(1125), TX(501)}), Value(4.0), Value(true)}), Value(function(w1375, "", 1, {}, 0))}; call(P15_17421, undefined, t20244, uint32_t(4)); });
(void)({ const Value t20245[] = {TX(1176), Value(0.0), made(SHAPE(180), {AL_17424, listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1380, "", 1, {}, 0))}; call(P15_17421, undefined, t20245, uint32_t(4)); });
(void)({ const Value t20246[] = {TX(1177), Value(0.0), made(SHAPE(204), {AL_17424, listed({TX(1125), TX(501)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20247[] = {Value(function(w1386, "", 1, {}, 2)), listed({listed({TX(1178), Value(3.0), Value(3.5)}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1074)})}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1180)})})}), made(SHAPE(205), {TX(1078), Value(0.0)})}; call(G.steps_2137, undefined, t20247, uint32_t(3)); })}; call(P15_17421, undefined, t20246, uint32_t(4)); });
(void)({ const Value t20248[] = {TX(1181), Value(2.0), made(SHAPE(206), {listed({TX(1157)}), AL_17424, listed({TX(1116), TX(272)}), Value(6.0)}), Value(function(w1387, "", 1, {}, 0))}; call(P15_17421, undefined, t20248, uint32_t(4)); });
(void)({ const Value t20249[] = {TX(1182), Value(2.0), made(SHAPE(206), {listed({TX(1157), TX(759)}), AL_17424, listed({TX(1116), TX(1125)}), Value(3.0)}), ({ const Value t20250[] = {Value(function(w1388, "", 1, {}, 2)), listed({listed({TX(1183), Value(0.1), Value(0.2)}), listed({TX(1184), Value(6.0), Value(9.0), made(SHAPE(207), {TX(1185), Value((-14.0))})}), listed({TX(499), Value(3.0), Value(4.0)}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1180)})})})}; call(G.steps_2137, undefined, t20250, uint32_t(2)); })}; call(P15_17421, undefined, t20249, uint32_t(4)); });
(void)({ const Value t20251[] = {TX(1186), Value(2.0), made(SHAPE(201), {AL_17424, listed({TX(1125), TX(1116)}), Value(1.0)}), ({ const Value t20252[] = {TX(934), made(SHAPE(208), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2138, undefined, t20252, uint32_t(2)); })}; call(P15_17421, undefined, t20251, uint32_t(4)); });
(void)({ const Value t20253[] = {TX(1187), Value(1.0), made(SHAPE(209), {E2_17422, listed({TX(272), TX(1116), TX(501)}), Value(1.0), Value(true), Value(true)}), Value(function(w1389, "", 1, {}, 0))}; call(P15_17421, undefined, t20253, uint32_t(4)); });
(void)({ const Value t20254[] = {TX(1188), Value(1.0), made(SHAPE(210), {E2_17422, listed({TX(1116), TX(501)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20255[] = {TX(1189), made(SHAPE(211), {Value(0.25), listed({TX(1190)}), Value(4.0)})}; call(G.beastBy_2138, undefined, t20255, uint32_t(2)); })}; call(P15_17421, undefined, t20254, uint32_t(4)); });
(void)({ const Value t20256[] = {TX(1191), Value(1.0), made(SHAPE(212), {TX(1192), E2_17422, listed({TX(501), TX(1116)}), Value(6.0), Value(3.0)}), ({ const Value t20257[] = {made(SHAPE(213), {TX(53), made(SHAPE(214), {Value(2.0), TX(1193), TX(1194), ({ 0.0; undefined; })}), TX(1191), TX(1195), Value(false), TX(1191), TX(88)})}; call(G.busker_2141, undefined, t20257, uint32_t(1)); })}; call(P15_17421, undefined, t20256, uint32_t(4)); });
(void)({ const Value t20258[] = {TX(1196), Value(1.0), made(SHAPE(212), {TX(1192), NV3_17425, listed({TX(501), TX(1116)}), Value(6.5), Value(5.0)}), ({ const Value t20259[] = {made(SHAPE(215), {made(SHAPE(216), {Value(9.0), TX(1197), Value(1.0), TX(872), TX(1198), TX(1199)}), TX(1200), TX(1201), TX(1202), TX(1203), Value(1.0)})}; call(G.busker_2141, undefined, t20259, uint32_t(1)); })}; call(P15_17421, undefined, t20258, uint32_t(4)); });
(void)({ const Value t20260[] = {TX(1204), Value(2.0), made(SHAPE(212), {TX(1192), NV3_17425, listed({TX(501), TX(1116)}), Value(7.0), Value(5.0)}), Value(function(w1390, "", 1, {}, 0))}; call(P15_17421, undefined, t20260, uint32_t(4)); });
(void)({ const Value t20261[] = {TX(1205), Value(1.0), made(SHAPE(217), {TX(1192), NV3_17425, listed({TX(501), TX(1116)}), Value(4.5)}), ({ const Value t20262[] = {made(SHAPE(218), {TX(1206), made(SHAPE(182), {({ 0.0; undefined; })}), TX(1207), TX(1208), Value(false), TX(1205), Value(30.0), Value(60.0)})}; call(G.busker_2141, undefined, t20262, uint32_t(1)); })}; call(P15_17421, undefined, t20261, uint32_t(4)); });
(void)({ const Value t20263[] = {TX(1206), Value(0.0), made(SHAPE(180), {NV3_17425, listed({TX(501), TX(1116)}), Value(2.4)}), ({ const Value t20264[] = {TX(1206), listed({listed({TX(1209), Value(4.0), Value(7.0)}), listed({TX(1210), Value(8.0), Value(16.0), made(SHAPE(182), {TX(1211)})}), listed({TX(1212), Value(1.0), Value(1.5)}), listed({TX(1129), Value(3.0), Value(5.0)}), listed({TX(1213), Value(0.5), Value(0.8), made(SHAPE(219), {TX(1214), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2137, undefined, t20264, uint32_t(2)); })}; call(P15_17421, undefined, t20263, uint32_t(4)); });
(void)({ const Value t20265[] = {TX(1215), Value(1.0), made(SHAPE(180), {NV3_17425, listed({TX(1116), TX(272), TX(1125)}), Value(5.0)}), Value(function(w1401, "", 1, {}, 0))}; call(P15_17421, undefined, t20265, uint32_t(4)); });
(void)({ const Value t20266[] = {TX(1216), Value(2.0), made(SHAPE(180), {NV3_17425, TX(1116), Value(6.0)}), Value(function(w1402, "", 1, {}, 0))}; call(P15_17421, undefined, t20266, uint32_t(4)); });
(void)({ const Value t20267[] = {TX(1217), Value(1.0), made(SHAPE(201), {NV3_17425, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20268[] = {TX(1218), made(SHAPE(220), {Value(function(w1403, "n", 1, {}, 2)), listed({TX(1219)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1220), TX(1221)})})}; call(G.beastBy_2138, undefined, t20268, uint32_t(2)); })}; call(P15_17421, undefined, t20267, uint32_t(4)); });
(void)({ const Value t20269[] = {TX(1222), Value(1.0), made(SHAPE(201), {NV3_17425, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20270[] = {TX(1223), made(SHAPE(221), {Value(1.6), Value(2.0), listed({TX(1223)}), Value((-20.0))})}; call(G.beastBy_2138, undefined, t20270, uint32_t(2)); })}; call(P15_17421, undefined, t20269, uint32_t(4)); });
(void)({ const Value t20271[] = {TX(1224), Value(1.0), made(SHAPE(201), {NV3_17425, listed({TX(1125), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20272[] = {TX(1224), made(SHAPE(222), {Value(3.4), Value(2.0)})}; call(G.beastBy_2138, undefined, t20272, uint32_t(2)); })}; call(P15_17421, undefined, t20271, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1225), Value(2.0), made(SHAPE(192), {NV3_17425, listed({TX(1116), TX(1125)}), Value(4.0), Value(16.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17421, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20274[] = {TX(1226), Value(0.0), made(SHAPE(223), {NV3_17425, listed({TX(1125), TX(501)}), Value(function(w1405, "when", 1, {}, 2))}), ({ const Value t20275[] = {TX(1131), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1138), Value(2.0), Value(3.0), made(SHAPE(182), {TX(1227)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1155)})}), listed({TX(1133), Value(2.0), Value(3.0)})})}; call(G.steps_2137, undefined, t20275, uint32_t(2)); })}; call(P15_17421, undefined, t20274, uint32_t(4)); });
(void)({ const Value t20276[] = {TX(1228), Value(0.0), made(SHAPE(224), {NV3_17425, TX(501), TX(54)}), ({ const Value t20277[] = {listed({TX(1135), TX(1206), TX(1119)}), listed({listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(185), {TX(1136), TX(1229)})}), listed({TX(1121), Value(5.0), Value(9.0), made(SHAPE(225), {TX(1140), TX(1230)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2137, undefined, t20277, uint32_t(3)); })}; call(P15_17421, undefined, t20276, uint32_t(4)); });
(void)({ const Value t20278[] = {TX(1231), Value(0.0), made(SHAPE(180), {({ Arr* t20279 = array(2); spread(t20279, NV3_17425); t20279->push(TX(47)); Value{t20279}; }), TX(1125), Value(4.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17421, undefined, t20278, uint32_t(4)); });
(void)({ const Value t20280[] = {TX(1232), Value(2.0), made(SHAPE(180), {NV3_17425, listed({TX(501), TX(1116)}), Value(3.4)}), Value(function(w1410, "", 1, {}, 0))}; call(P15_17421, undefined, t20280, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1233), Value(1.0), made(SHAPE(180), {NV3_17425, listed({TX(1116), TX(272)}), Value(3.0)}), ({ const Value t20282[] = {Value(function(w1414, "", 1, {}, 2)), listed({listed({TX(1234), Value(2.0), Value(3.0)}), listed({TX(1235), Value(6.0), Value(10.0), made(SHAPE(182), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1236), Value(2.0), Value(3.0), made(SHAPE(219), {TX(1185), Value((-14.0)), Value(0.4)})}), listed({TX(1237), Value(2.0), Value(3.0)})})}; call(G.steps_2137, undefined, t20282, uint32_t(2)); })}; call(P15_17421, undefined, t20281, uint32_t(4)); });
(void)({ const Value t20283[] = {TX(1238), Value(2.0), made(SHAPE(180), {NV3_17425, TX(501), Value(5.0)}), Value(function(w1415, "", 1, {}, 0))}; call(P15_17421, undefined, t20283, uint32_t(4)); });
(void)({ const Value t20284[] = {TX(1239), Value(1.0), made(SHAPE(226), {({ Arr* t20285 = array(4); spread(t20285, FL_17426); t20285->push(TX(48)); t20285->push(TX(509)); t20285->push(TX(493)); Value{t20285}; }), listed({TX(1125), TX(501), TX(1116)}), Value(24.0), Value(3.0)}), Value(function(w1420, "", 1, {}, 0))}; call(P15_17421, undefined, t20284, uint32_t(4)); });
(void)({ const Value t20286[] = {TX(1240), Value(0.0), made(SHAPE(227), {FL_17426, listed({TX(501), TX(1125)}), Value(18.0)}), ({ const Value t20287[] = {Value(function(w1421, "", 1, {}, 2)), listed({listed({TX(1121), Value(7.0), Value(12.0), made(SHAPE(185), {TX(1074), TX(1241)})}), listed({TX(1242), Value(3.0), Value(5.0)}), listed({TX(498), Value(5.0), Value(9.0), made(SHAPE(182), {TX(498)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2137, undefined, t20287, uint32_t(3)); })}; call(P15_17421, undefined, t20286, uint32_t(4)); });
(void)({ const Value t20288[] = {TX(1243), Value(1.0), made(SHAPE(192), {FL_17426, listed({TX(1116), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17421, undefined, t20288, uint32_t(4)); });
(void)({ const Value t20289[] = {TX(1244), Value(1.0), made(SHAPE(201), {FL_17426, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20290[] = {TX(1244), made(SHAPE(228), {Value(function(w1423, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2138, undefined, t20290, uint32_t(2)); })}; call(P15_17421, undefined, t20289, uint32_t(4)); });
(void)({ const Value t20291[] = {TX(1245), Value(1.0), made(SHAPE(192), {({ Arr* t20292 = array(2); spread(t20292, FL_17426); t20292->push(TX(49)); Value{t20292}; }), listed({TX(501), TX(1125)}), Value(4.0), Value(8.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17421, undefined, t20291, uint32_t(4)); });
(void)({ const Value t20293[] = {TX(1246), Value(1.0), made(SHAPE(229), {FL_17426, TX(1125), Value(1.0), TX(54)}), ({ const Value t20294[] = {TX(1247), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2139, undefined, t20294, uint32_t(2)); })}; call(P15_17421, undefined, t20293, uint32_t(4)); });
(void)({ const Value t20295[] = {TX(1248), Value(0.0), made(SHAPE(231), {({ Arr* t20296 = array(2); spread(t20296, FL_17426); t20296->push(TX(49)); Value{t20296}; }), TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1425, "", 1, {}, 0))}; call(P15_17421, undefined, t20295, uint32_t(4)); });
(void)({ const Value t20297[] = {TX(1051), Value(1.0), made(SHAPE(232), {({ Arr* t20298 = array(2); spread(t20298, FL_17426); t20298->push(TX(509)); Value{t20298}; }), listed({TX(501), TX(1116), TX(1125)}), Value(1.0), Value(16.0)}), ({ const Value t20299[] = {TX(1051), made(SHAPE(222), {Value(0.5), Value(5.0)})}; call(G.beastBy_2138, undefined, t20299, uint32_t(2)); })}; call(P15_17421, undefined, t20297, uint32_t(4)); });
(void)({ const Value t20300[] = {TX(1249), Value(0.0), made(SHAPE(191), {FL_17426, listed({TX(1116), TX(1125), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20301[] = {TX(1015), made(SHAPE(228), {Value(function(w1426, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2138, undefined, t20301, uint32_t(2)); })}; call(P15_17421, undefined, t20300, uint32_t(4)); });
(void)({ const Value t20302[] = {TX(1250), Value(1.0), made(SHAPE(233), {TX(1192), listed({TX(1251)}), FL_17426, listed({TX(501), TX(1116)}), Value(6.0), Value(14.0)}), ({ const Value t20303[] = {made(SHAPE(234), {TX(1119), made(SHAPE(235), {Value(2.0), TX(1252), TX(1253), Value(1.0), ({ 0.0; undefined; })}), TX(1254), TX(1105), TX(1250), TX(1255)})}; call(G.busker_2141, undefined, t20303, uint32_t(1)); })}; call(P15_17421, undefined, t20302, uint32_t(4)); });
(void)({ const Value t20304[] = {TX(1256), Value(1.0), made(SHAPE(212), {TX(1192), FL_17426, listed({TX(501), TX(1116)}), Value(5.5), Value(16.0)}), ({ const Value t20305[] = {made(SHAPE(234), {TX(1165), made(SHAPE(236), {TX(1257), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1200), TX(1201), TX(1256), TX(88)})}; call(G.busker_2141, undefined, t20305, uint32_t(1)); })}; call(P15_17421, undefined, t20304, uint32_t(4)); });
(void)({ const Value t20306[] = {TX(1258), Value(0.0), made(SHAPE(192), {FL_17426, listed({TX(1125), TX(501)}), Value(3.0), Value(17.0)}), ({ const Value t20307[] = {Value(function(w1427, "", 1, {}, 2)), listed({listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1259)})}), listed({TX(1260), Value(3.0), Value(5.0)}), listed({TX(1261), Value(1.5), Value(2.0)})}), made(SHAPE(205), {TX(1262), Value(0.0)})}; call(G.steps_2137, undefined, t20307, uint32_t(3)); })}; call(P15_17421, undefined, t20306, uint32_t(4)); });
(void)({ const Value t20308[] = {TX(1263), Value(0.0), made(SHAPE(237), {({ Arr* t20309 = array(3); spread(t20309, FL_17426); t20309->push(TX(48)); t20309->push(TX(49)); Value{t20309}; }), listed({TX(1125), TX(501)}), Value(3.0), Value(1.0)}), Value(function(w1428, "", 1, {}, 0))}; call(P15_17421, undefined, t20308, uint32_t(4)); });
(void)({ const Value t20310[] = {TX(1264), Value(0.0), made(SHAPE(192), {FL_17426, listed({TX(501), TX(1116)}), Value(4.0), Value(14.0)}), Value(function(w1430, "", 1, {}, 0))}; call(P15_17421, undefined, t20310, uint32_t(4)); });
(void)({ const Value t20311[] = {TX(1265), Value(1.0), made(SHAPE(192), {FL_17426, TX(1116), Value(5.0), Value(14.0)}), Value(function(w1438, "", 1, {}, 0))}; call(P15_17421, undefined, t20311, uint32_t(4)); });
(void)({ const Value t20312[] = {TX(1266), Value(0.0), made(SHAPE(192), {FL_17426, listed({TX(1125), TX(1116)}), Value(3.0), Value(22.0)}), Value(function(w1439, "", 1, {}, 0))}; call(P15_17421, undefined, t20312, uint32_t(4)); });
(void)({ const Value t20313[] = {TX(1267), Value(2.0), made(SHAPE(180), {FL_17426, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_17421, undefined, t20313, uint32_t(4)); });
(void)({ const Value t20314[] = {TX(1268), Value(1.0), made(SHAPE(192), {({ Arr* t20315 = array(3); spread(t20315, FL_17426); t20315->push(TX(48)); t20315->push(TX(493)); Value{t20315}; }), listed({TX(1125), TX(1116)}), Value(5.0), Value(14.0)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_17421, undefined, t20314, uint32_t(4)); });
(void)({ const Value t20316[] = {TX(1269), Value(0.0), made(SHAPE(180), {FL_17426, TX(1125), Value(3.0)}), ({ const Value t20317[] = {Value(function(w1444, "", 1, {}, 2)), listed({listed({TX(925), Value(1.6), Value(2.0)}), listed({TX(497), Value(4.0), Value(6.0)}), listed({TX(1236), Value(1.0), Value(1.5), made(SHAPE(238), {Value(0.3)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1140)})})}), made(SHAPE(205), {TX(82), Value(0.0)})}; call(G.steps_2137, undefined, t20317, uint32_t(3)); })}; call(P15_17421, undefined, t20316, uint32_t(4)); });
(void)({ const Value t20318[] = {TX(1270), Value(0.0), made(SHAPE(239), {FL_17426, TX(501), TX(1271), Value(3.0)}), Value(function(w1445, "", 1, {}, 0))}; call(P15_17421, undefined, t20318, uint32_t(4)); });
(void)({ const Value t20319[] = {TX(1272), Value(0.0), made(SHAPE(203), {listed({TX(1273), TX(1274), TX(1275), TX(1276)}), AS2_17427, TX(501), Value(5.0), Value(true)}), ({ const Value t20320[] = {made(SHAPE(240), {made(SHAPE(241), {TX(1277), Value(1.0), TX(1272), listed({TX(1278), TX(887), TX(865)})}), TX(1279), TX(1280)})}; call(G.stall_2140, undefined, t20320, uint32_t(1)); })}; call(P15_17421, undefined, t20319, uint32_t(4)); });
(void)({ const Value t20321[] = {TX(1281), Value(0.0), made(SHAPE(206), {listed({TX(1273), TX(1274), TX(1275)}), AS2_17427, listed({TX(501), TX(1125)}), Value(5.0)}), ({ const Value t20322[] = {made(SHAPE(242), {made(SHAPE(243), {TX(1282), TX(1281), listed({TX(1283), TX(1284), TX(865), TX(1285)})}), TX(1118), TX(1286)})}; call(G.stall_2140, undefined, t20322, uint32_t(1)); })}; call(P15_17421, undefined, t20321, uint32_t(4)); });
(void)({ const Value t20323[] = {TX(1287), Value(0.0), made(SHAPE(179), {listed({TX(1273), TX(1274)}), AS2_17427, TX(501), Value(5.0), Value(18.0)}), ({ const Value t20324[] = {made(SHAPE(244), {made(SHAPE(243), {TX(1288), TX(1289), listed({TX(1290), TX(1291)})}), TX(1165), Value(function(w1446, "guest", 1, {}, 2)), TX(1074)}), TX(1121)}; call(G.stall_2140, undefined, t20324, uint32_t(2)); })}; call(P15_17421, undefined, t20323, uint32_t(4)); });
(void)({ const Value t20325[] = {TX(1292), Value(0.0), made(SHAPE(203), {listed({TX(1293), TX(1276), TX(1294), TX(1295), TX(1296), TX(1297)}), ({ Arr* t20326 = array(2); spread(t20326, AS2_17427); spread(t20326, AF_17428); Value{t20326}; }), TX(501), Value(5.0), Value(true)}), ({ const Value t20327[] = {made(SHAPE(242), {made(SHAPE(241), {TX(522), Value(1.0), TX(1289), listed({TX(808), TX(1298), TX(1299)})}), TX(1119), TX(1074)}), TX(1121)}; call(G.stall_2140, undefined, t20327, uint32_t(2)); })}; call(P15_17421, undefined, t20325, uint32_t(4)); });
(void)({ const Value t20328[] = {TX(1300), Value(1.0), made(SHAPE(245), {listed({TX(1274), TX(1275), TX(1276)}), AS2_17427, listed({TX(1125), TX(501), TX(272)}), Value(5.0), Value(1.0), Value(function(w1447, "when", 1, {}, 2))}), Value(function(w1448, "", 1, {}, 0))}; call(P15_17421, undefined, t20328, uint32_t(4)); });
(void)({ const Value t20329[] = {TX(1301), Value(1.0), made(SHAPE(206), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17427, TX(1125), Value(4.0)}), Value(function(w1454, "", 1, {}, 0))}; call(P15_17421, undefined, t20329, uint32_t(4)); });
(void)({ const Value t20330[] = {TX(1302), Value(1.0), made(SHAPE(206), {listed({TX(1273), TX(1274)}), AS2_17427, listed({TX(501), TX(1116)}), Value(5.0)}), Value(function(w1459, "", 1, {}, 0))}; call(P15_17421, undefined, t20330, uint32_t(4)); });
(void)({ const Value t20331[] = {TX(1303), Value(0.0), made(SHAPE(206), {listed({TX(1273)}), AS2_17427, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1464, "", 1, {}, 0))}; call(P15_17421, undefined, t20331, uint32_t(4)); });
(void)({ const Value t20332[] = {TX(1304), Value(1.0), made(SHAPE(206), {listed({TX(1274), TX(1293), TX(1294)}), AS2_17427, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1469, "", 1, {}, 0))}; call(P15_17421, undefined, t20332, uint32_t(4)); });
(void)({ const Value t20333[] = {TX(1305), Value(0.0), made(SHAPE(191), {AS2_17427, listed({TX(1125), TX(501), TX(1116)}), Value(1.0), Value(true)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17421, undefined, t20333, uint32_t(4)); });
(void)({ const Value t20334[] = {TX(1306), Value(0.0), made(SHAPE(180), {AS2_17427, listed({TX(501)}), Value(3.0)}), Value(function(w1477, "", 1, {}, 0))}; call(P15_17421, undefined, t20334, uint32_t(4)); });
(void)({ const Value t20335[] = {TX(1307), Value(1.0), made(SHAPE(206), {listed({TX(1274), TX(1276), TX(1275)}), AS2_17427, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1478, "", 1, {}, 0))}; call(P15_17421, undefined, t20335, uint32_t(4)); });
(void)({ const Value t20336[] = {TX(1308), Value(1.0), made(SHAPE(246), {TX(1192), listed({TX(1273), TX(1293)}), AS2_17427, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20337[] = {made(SHAPE(234), {TX(53), made(SHAPE(247), {Value(4.0), TX(1197), ({ 0.0; undefined; })}), TX(1309), TX(1208), TX(1308), TX(1255)})}; call(G.busker_2141, undefined, t20337, uint32_t(1)); })}; call(P15_17421, undefined, t20336, uint32_t(4)); });
(void)({ const Value t20338[] = {TX(1310), Value(2.0), made(SHAPE(246), {TX(1192), listed({TX(1294)}), AS2_17427, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20339[] = {made(SHAPE(234), {TX(1119), made(SHAPE(248), {TX(872), TX(1311), ({ 0.0; undefined; })}), TX(1312), TX(1105), TX(1310), TX(1255)})}; call(G.busker_2141, undefined, t20339, uint32_t(1)); })}; call(P15_17421, undefined, t20338, uint32_t(4)); });
(void)({ const Value t20340[] = {TX(1313), Value(0.0), made(SHAPE(203), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17427, listed({TX(501), TX(1116)}), Value(3.0), Value(true)}), ({ const Value t20341[] = {Value(function(w1479, "", 1, {}, 2)), listed({listed({TX(498), Value(6.0), Value(10.0), made(SHAPE(182), {TX(498)})}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1074)})}), listed({TX(1178), Value(3.0), Value(3.5)})})}; call(G.steps_2137, undefined, t20341, uint32_t(2)); })}; call(P15_17421, undefined, t20340, uint32_t(4)); });
(void)({ const Value t20342[] = {TX(1314), Value(2.0), made(SHAPE(206), {listed({TX(1273)}), AS2_17427, listed({TX(1125), TX(1116), TX(272)}), Value(7.0)}), Value(function(w1480, "", 1, {}, 0))}; call(P15_17421, undefined, t20342, uint32_t(4)); });
(void)({ const Value t20343[] = {TX(1315), Value(0.0), made(SHAPE(206), {listed({TX(1273), TX(1274)}), AS2_17427, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1486, "", 1, {}, 0))}; call(P15_17421, undefined, t20343, uint32_t(4)); });
(void)({ const Value t20344[] = {TX(1316), Value(1.0), made(SHAPE(246), {TX(1192), listed({TX(1297)}), AF_17428, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20345[] = {made(SHAPE(234), {TX(1119), made(SHAPE(249), {TX(1160), TX(1317)}), TX(1105), TX(1105), TX(1316), TX(1255)})}; call(G.busker_2141, undefined, t20345, uint32_t(1)); })}; call(P15_17421, undefined, t20344, uint32_t(4)); });
(void)({ const Value t20346[] = {TX(1318), Value(1.0), made(SHAPE(246), {TX(1192), listed({TX(1319), TX(1296)}), AF_17428, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20347[] = {made(SHAPE(250), {TX(53), made(SHAPE(182), {({ 0.0; undefined; })}), TX(178), TX(1320), TX(1318), Value((-15.0))})}; call(G.busker_2141, undefined, t20347, uint32_t(1)); })}; call(P15_17421, undefined, t20346, uint32_t(4)); });
(void)({ const Value t20348[] = {TX(1321), Value(2.0), made(SHAPE(246), {TX(1192), listed({TX(1319)}), AF_17428, listed({TX(501), TX(1116)}), Value(7.0)}), Value(function(w1487, "", 1, {}, 0))}; call(P15_17421, undefined, t20348, uint32_t(4)); });
(void)({ const Value t20349[] = {TX(1322), Value(0.0), made(SHAPE(251), {listed({TX(1296), TX(1323), TX(1319), TX(1297)}), AF_17428, listed({TX(1125), TX(272), TX(501)}), Value(1.0), Value(true)}), Value(function(w1493, "", 1, {}, 0))}; call(P15_17421, undefined, t20349, uint32_t(4)); });
(void)({ const Value t20350[] = {TX(1324), Value(0.0), made(SHAPE(180), {AF_17428, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1494, "", 1, {}, 0))}; call(P15_17421, undefined, t20350, uint32_t(4)); });
(void)({ const Value t20351[] = {TX(1325), Value(0.0), made(SHAPE(251), {listed({TX(1296), TX(1319), TX(1326), TX(1297)}), AF_17428, listed({TX(1125), TX(1116), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20352[] = {TX(1327), made(SHAPE(252), {Value(function(w1496, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1327)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2138, undefined, t20352, uint32_t(2)); })}; call(P15_17421, undefined, t20351, uint32_t(4)); });
(void)({ const Value t20353[] = {TX(1328), Value(1.0), made(SHAPE(253), {listed({TX(1296), TX(1319), TX(1326)}), AF_17428, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20354[] = {TX(1329), made(SHAPE(254), {Value(function(w1497, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1330)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2138, undefined, t20354, uint32_t(2)); })}; call(P15_17421, undefined, t20353, uint32_t(4)); });
(void)({ const Value t20355[] = {TX(1331), Value(1.0), made(SHAPE(253), {listed({TX(1296), TX(1319), TX(1326)}), AF_17428, listed({TX(272), TX(1116), TX(1125)}), Value(1.0)}), Value(function(w1498, "", 1, {}, 0))}; call(P15_17421, undefined, t20355, uint32_t(4)); });
(void)({ const Value t20356[] = {TX(1332), Value(1.0), made(SHAPE(255), {listed({TX(1296), TX(1319), TX(1326)}), AF_17428, TX(1125), Value(1.0), TX(54)}), ({ const Value t20357[] = {TX(1333), made(SHAPE(194), {listed({TX(1334)})})}; call(G.roofBird_2139, undefined, t20357, uint32_t(2)); })}; call(P15_17421, undefined, t20356, uint32_t(4)); });
(void)({ const Value t20358[] = {TX(1335), Value(1.0), made(SHAPE(256), {listed({TX(1296)}), AF_17428, TX(1125), Value(1.0), TX(54), Value(true)}), ({ const Value t20359[] = {TX(1336), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2139, undefined, t20359, uint32_t(2)); })}; call(P15_17421, undefined, t20358, uint32_t(4)); });
(void)({ const Value t20360[] = {TX(1337), Value(1.0), made(SHAPE(255), {listed({TX(1296), TX(1319), TX(1326), TX(1297), TX(758)}), ({ Arr* t20361 = array(2); spread(t20361, AF_17428); t20361->push(TX(48)); Value{t20361}; }), TX(1125), Value(1.0), TX(54)}), ({ const Value t20362[] = {TX(1338), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2139, undefined, t20362, uint32_t(2)); })}; call(P15_17421, undefined, t20360, uint32_t(4)); });
(void)({ const Value t20363[] = {TX(1339), Value(1.0), made(SHAPE(253), {listed({TX(1319), TX(1326)}), AF_17428, listed({TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20364[] = {TX(1340), made(SHAPE(257), {Value(function(w1500, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2138, undefined, t20364, uint32_t(2)); })}; call(P15_17421, undefined, t20363, uint32_t(4)); });
(void)({ const Value t20365[] = {TX(679), Value(0.0), made(SHAPE(206), {listed({TX(1296), TX(1319), TX(1326)}), AF_17428, listed({TX(1125), TX(501)}), Value(5.0)}), Value(function(w1501, "", 1, {}, 0))}; call(P15_17421, undefined, t20365, uint32_t(4)); });
(void)({ const Value t20366[] = {TX(1341), Value(0.0), made(SHAPE(258), {AF_17428, TX(1125), Value(3.0), Value(true)}), ({ const Value t20367[] = {listed({TX(1119), TX(1126), TX(1342)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1138), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1129), Value(2.0), Value(3.0)})}), made(SHAPE(182), {TX(1343)})}; call(G.steps_2137, undefined, t20367, uint32_t(3)); })}; call(P15_17421, undefined, t20366, uint32_t(4)); });
(void)({ const Value t20368[] = {TX(1344), Value(1.0), made(SHAPE(259), {listed({TX(1296), TX(1323), TX(1319)}), AF_17428, TX(1145), Value(1.0), TX(1146)}), Value(function(w1507, "", 1, {}, 0))}; call(P15_17421, undefined, t20368, uint32_t(4)); });
(void)({ const Value t20369[] = {TX(1345), Value(1.0), made(SHAPE(180), {({ Arr* t20370 = array(2); spread(t20370, AF_17428); t20370->push(TX(509)); Value{t20370}; }), TX(501), Value(3.0)}), Value(function(w1511, "", 1, {}, 0))}; call(P15_17421, undefined, t20369, uint32_t(4)); });
Value moonhop_17431 = Value(function(w1512, "moonhop", 3, {}, 0));
Value CREW_17432 = made(SHAPE(260), {TX(1346), TX(1347), Value(1.0), TX(1348), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17433 = listed({TX(1349), TX(1350), TX(1351), TX(1352), TX(1353)});
(void)({ const Value t20371[] = {TX(1354), Value(0.0), made(SHAPE(261), {JP_17429, TX(1125), TX(54), Value(3.4), Value(true)}), Value(function(w1513, "", 1, {CREW_17432}, 0))}; call(P15_17421, undefined, t20371, uint32_t(4)); });
(void)({ const Value t20372[] = {TX(1355), Value(0.0), made(SHAPE(261), {JP_17429, listed({TX(1125), TX(501)}), TX(54), Value(3.4), Value(true)}), Value(function(w1514, "", 1, {CREW_17432}, 0))}; call(P15_17421, undefined, t20372, uint32_t(4)); });
(void)({ const Value t20373[] = {TX(1356), Value(0.0), made(SHAPE(262), {JP_17429, TX(501), Value(true), Value(1.0)}), Value(function(w1515, "", 1, {}, 0))}; call(P15_17421, undefined, t20373, uint32_t(4)); });
(void)({ const Value t20374[] = {TX(1357), Value(1.0), made(SHAPE(180), {JP_17429, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1516, "", 1, {}, 0))}; call(P15_17421, undefined, t20374, uint32_t(4)); });
(void)({ const Value t20375[] = {TX(1358), Value(1.0), made(SHAPE(263), {Value(false), JP_17429, listed({TX(1125), TX(1116), TX(272)}), Value(4.6)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17421, undefined, t20375, uint32_t(4)); });
(void)({ const Value t20376[] = {TX(1359), Value(1.0), made(SHAPE(192), {JP_17429, TX(501), Value(3.0), Value(8.0)}), Value(function(w1523, "", 1, {KIMONO_17433}, 0))}; call(P15_17421, undefined, t20376, uint32_t(4)); });
(void)({ const Value t20377[] = {TX(1360), Value(0.0), made(SHAPE(264), {JP_17429, TX(501), Value(3.4), Value(false)}), Value(function(w1525, "", 1, {}, 0))}; call(P15_17421, undefined, t20377, uint32_t(4)); });
(void)({ const Value t20378[] = {TX(1361), Value(1.0), made(SHAPE(258), {JP_17429, listed({TX(501), TX(272)}), Value(2.4), Value(true)}), Value(function(w1530, "", 1, {}, 0))}; call(P15_17421, undefined, t20378, uint32_t(4)); });
(void)({ const Value t20379[] = {TX(1362), Value(0.0), made(SHAPE(258), {JP_17429, listed({TX(501), TX(1125)}), Value(3.0), Value(true)}), ({ const Value t20380[] = {listed({TX(1126), TX(1118), TX(1363)}), listed({listed({TX(617), Value(9.0), Value(15.0), made(SHAPE(181), {TX(1077), TX(617), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(617), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1077), TX(617), Value((-26.0))})}), listed({TX(1364), Value(1.7), Value(1.7)})}), made(SHAPE(265), {TX(78), TX(78)})}; call(G.steps_2137, undefined, t20380, uint32_t(3)); })}; call(P15_17421, undefined, t20379, uint32_t(4)); });
(void)({ const Value t20381[] = {TX(1365), Value(0.0), made(SHAPE(201), {JP_17429, listed({TX(501), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20382[] = {TX(1366), made(SHAPE(222), {Value(0.6), Value(7.0)})}; call(G.beastBy_2138, undefined, t20382, uint32_t(2)); })}; call(P15_17421, undefined, t20381, uint32_t(4)); });
(void)({ const Value t20383[] = {TX(1367), Value(0.0), made(SHAPE(266), {JP_17429, listed({TX(501), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20384[] = {listed({TX(1135), TX(1368), TX(1126), TX(1165)}), listed({listed({TX(1122), Value(14.0), Value(24.0), made(SHAPE(181), {TX(1279), TX(1369), Value((-24.0))})}), listed({TX(499), Value(2.0), Value(3.0)}), listed({TX(1121), Value(3.0), Value(5.0), made(SHAPE(182), {TX(1074)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2137, undefined, t20384, uint32_t(3)); })}; call(P15_17421, undefined, t20383, uint32_t(4)); });
(void)({ const Value t20385[] = {TX(1370), Value(0.0), made(SHAPE(267), {JP_17429, listed({TX(1116), TX(272), TX(1125)}), TX(55), Value(3.4), Value(false)}), Value(function(w1531, "", 1, {}, 0))}; call(P15_17421, undefined, t20385, uint32_t(4)); });
(void)({ const Value t20386[] = {TX(1371), Value(0.0), made(SHAPE(268), {MO_17430, listed({TX(1125), TX(1116), TX(501)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1532, "", 1, {moonhop_17431}, 0))}; call(P15_17421, undefined, t20386, uint32_t(4)); });
(void)({ const Value t20387[] = {TX(1372), Value(1.0), made(SHAPE(269), {MO_17430, TX(1116), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1533, "", 1, {}, 0))}; call(P15_17421, undefined, t20387, uint32_t(4)); });
(void)({ const Value t20388[] = {TX(1373), Value(1.0), made(SHAPE(269), {MO_17430, TX(1116), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1534, "", 1, {}, 0))}; call(P15_17421, undefined, t20388, uint32_t(4)); });
(void)({ const Value t20389[] = {TX(1374), Value(0.0), made(SHAPE(269), {MO_17430, listed({TX(1116), TX(1125), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20390[] = {TX(1119), listed({listed({TX(1235), Value(4.0), Value(7.0)}), listed({TX(1375), Value(4.0), Value(6.0), made(SHAPE(182), {TX(178)})}), listed({TX(1376), Value(4.0), Value(6.0), made(SHAPE(182), {TX(1139)})}), listed({TX(925), Value(2.0), Value(3.0)})}), made(SHAPE(270), {made(SHAPE(271), {Value(0.8)})})}; call(G.steps_2137, undefined, t20390, uint32_t(3)); })}; call(P15_17421, undefined, t20389, uint32_t(4)); });
(void)({ const Value t20391[] = {TX(1377), Value(0.0), made(SHAPE(269), {MO_17430, listed({TX(501), TX(1125)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1535, "", 1, {}, 0))}; call(P15_17421, undefined, t20391, uint32_t(4)); });
return undefined;
}
// function 64312
Value w1392(const Call& c) { (void)c;   const Value L5_17544 = c.fn->held_()[0];  Value a2_17549 = c[0]; Value i_17550 = c[1]; 
return ({ const Value t21094 = element(element(L5_17544, i_17550), 0.0); set(a2_17549, NM(84), t21094, SITE(13302)); t21094; });
}
// function 64472
static Sleeper g1422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17603 = c[0]; 
Value s2_17604 = ({ const Value t21426 = S44_17603; ({ const Value t21427[] = {Value((-1.0)), Value(1.0)}; invoke(t21426, NM(1132), SITE(13523), t21427, uint32_t(2)); }); }); Value g_17605 = ({ const Value t21428 = S44_17603; ({ const Value t21429[] = {TX(1450), null, made(SHAPE(290), {(less(s2_17604, Value(0.0), 1) ? Value((num(element(get(S44_17603, NM(603), SITE(13524)), 0.0)) - 3.0)) : add(element(get(S44_17603, NM(603), SITE(13525)), 1.0), Value(3.0))), get(S44_17603, NM(493), SITE(13526)), ({ const Value t21430 = S44_17603; ({ const Value t21431[] = {Value(0.8), Value(1.1)}; invoke(t21430, NM(126), SITE(13527), t21431, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21428, NM(1134), SITE(13528), t21429, uint32_t(3)); }); });
(void)({ const Value t21432 = s2_17604; set(g_17605, NM(370), t21432, SITE(13529)); t21432; });
(void)(co_await Each{({ const Value t21433 = g_17605; ({ const Value t21434[] = {Value(({ Value t21435 = get(S44_17603, NM(7), SITE(13530)); (num(t21435) - (num(s2_17604) * 0.8)); })), get(S44_17603, NM(493), SITE(13531)), made(SHAPE(271), {Value(0.45)})}; invoke(t21433, NM(1131), SITE(13532), t21434, uint32_t(3)); }); })});
Value a2_17606 = ({ const Value t21436 = S44_17603; ({ const Value t21437[] = {TX(1131), (less(s2_17604, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21436, NM(1133), SITE(13533), t21437, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21438 = a2_17606; ({ const Value t21439[] = {({ Value t21440 = get(S44_17603, NM(7), SITE(13534)); add(t21440, Value((num(s2_17604) * 3.4))); }), get(S44_17603, NM(493), SITE(13535))}; invoke(t21438, NM(1131), SITE(13536), t21439, uint32_t(2)); }); })});
(void)({ const Value t21441 = S44_17603; ({ const Value t21442[] = {TX(1440), Value((-12.0)), a2_17606}; invoke(t21441, NM(1117), SITE(13537), t21442, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21443 = a2_17606; ({ const Value t21444[] = {TX(1382), Value(1.6), made(SHAPE(273), {Value((-num(s2_17604)))})}; invoke(t21443, NM(1135), SITE(13538), t21444, uint32_t(3)); }); })});
(void)({ const double t21445 = (-num(s2_17604)); set(a2_17606, NM(370), Value(t21445), SITE(13539)); t21445; });
(void)(co_await Each{({ const Value t21446 = a2_17606; ({ const Value t21447[] = {TX(1071), Value(4.0), made(SHAPE(182), {TX(498)})}; invoke(t21446, NM(1135), SITE(13540), t21447, uint32_t(3)); }); })});
if (truthy(({ const Value t21448 = S44_17603; ({ const Value t21449[] = {Value(0.5)}; invoke(t21448, NM(124), SITE(13541), t21449, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21450 = g_17605; ({ const Value t21451[] = {({ Value t21452 = get(g_17605, NM(7), SITE(13542)); add(t21452, Value((num(s2_17604) * 0.9))); }), get(S44_17603, NM(493), SITE(13543)), made(SHAPE(271), {Value(2.4)})}; invoke(t21450, NM(1131), SITE(13544), t21451, uint32_t(3)); }); })});
(void)({ const Value t21453 = S44_17603; ({ const Value t21454[] = {TX(1450), Value((-10.0)), g_17605}; invoke(t21453, NM(1117), SITE(13545), t21454, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21455 = a2_17606; ({ const Value t21456[] = {s2_17604, made(SHAPE(282), {Value(true)})}; invoke(t21455, NM(143), SITE(13546), t21456, uint32_t(2)); }); })});
}
} else {
{
Value b_17607 = ({ const Value t21457 = S44_17603; ({ const Value t21458[] = {({ Obj* t21459 = object(3); copyInto(t21459, ({ const Value t21460 = S44_17603; ({ const Value t21461[] = {TX(1363)}; invoke(t21460, NM(425), SITE(13547), t21461, uint32_t(1)); }); })); t21459->put(NM(297), Value(2.0)); t21459->put(NM(469), TX(1380)); Value{t21459}; }), (less(s2_17604, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21457, NM(1133), SITE(13548), t21458, uint32_t(2)); }); });
(void)({ const Value t21462 = TX(1077); set(b_17607, NM(84), t21462, SITE(13549)); t21462; });
(void)(co_await Each{({ const Value t21463 = b_17607; ({ const Value t21464[] = {({ Value t21465 = get(g_17605, NM(7), SITE(13550)); add(t21465, Value((num(s2_17604) * 1.9))); }), get(S44_17603, NM(493), SITE(13551))}; invoke(t21463, NM(1131), SITE(13552), t21464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21466 = b_17607; ({ const Value t21467[] = {TX(617), Value(5.0), made(SHAPE(273), {Value((-num(s2_17604)))})}; invoke(t21466, NM(1135), SITE(13553), t21467, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21468 = a2_17606; ({ const Value t21469[] = {TX(1261), Value(1.5)}; invoke(t21468, NM(1135), SITE(13554), t21469, uint32_t(2)); }); })});
(void)({ const Value t21470 = S44_17603; ({ const Value t21471[] = {({ const Value t21472 = a2_17606; ({ const Value t21473[] = {s2_17604}; invoke(t21472, NM(143), SITE(13555), t21473, uint32_t(1)); }); })}; invoke(t21470, NM(453), SITE(13556), t21471, uint32_t(1)); }); });
(void)({ const Value t21474 = S44_17603; ({ const Value t21475[] = {({ const Value t21476 = b_17607; ({ const Value t21477[] = {s2_17604}; invoke(t21476, NM(143), SITE(13557), t21477, uint32_t(1)); }); })}; invoke(t21474, NM(453), SITE(13558), t21475, uint32_t(1)); }); });
}
}
(void)({ const double t21478 = (-num(s2_17604)); set(g_17605, NM(370), Value(t21478), SITE(13559)); t21478; });
(void)(co_await Each{({ const Value t21479 = g_17605; ({ const Value t21480[] = {(less(s2_17604, Value(0.0), 1) ? Value((num(element(get(S44_17603, NM(603), SITE(13560)), 0.0)) - 3.0)) : add(element(get(S44_17603, NM(603), SITE(13561)), 1.0), Value(3.0))), get(S44_17603, NM(493), SITE(13562)), made(SHAPE(271), {Value(0.6)})}; invoke(t21479, NM(1131), SITE(13563), t21480, uint32_t(3)); }); })});
(void)({ const bool t21481 = true; set(g_17605, NM(1139), Value(t21481), SITE(13564)); t21481; });
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64739
Value w1465(const Call& c) { (void)c;     Value a2_17694 = c[0]; 
return ({ const Value t21982 = ({ 0.0; undefined; }); set(a2_17694, NM(84), t21982, SITE(13925)); t21982; });
}
// function 64852
static Sleeper g1486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17735 = c[0]; 
Value a2_17736 = ({ const Value t22210 = S44_17735; ({ const Value t22211[] = {TX(1118), ({ const Value t22212 = S44_17735; ({ const Value t22213[] = {TX(13), TX(9)}; invoke(t22212, NM(1132), SITE(14095), t22213, uint32_t(2)); }); })}; invoke(t22210, NM(1133), SITE(14096), t22211, uint32_t(2)); }); });
(void)({ const Value t22214 = TX(1495); set(a2_17736, NM(84), t22214, SITE(14097)); t22214; });
(void)({ const Value t22216 = ({ const Value t22215 = TX(1375); set(a2_17736, NM(361), t22215, SITE(14098)); t22215; }); set(a2_17736, NM(723), t22216, SITE(14099)); t22216; });
(void)(co_await Each{({ const Value t22217 = a2_17736; ({ const Value t22218[] = {get(S44_17735, NM(7), SITE(14100)), get(S44_17735, NM(493), SITE(14101)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22217, NM(1131), SITE(14102), t22218, uint32_t(3)); }); })});
Value b_17737 = ({ const Value t22219 = S44_17735; ({ const Value t22220[] = {TX(1131)}; invoke(t22219, NM(1133), SITE(14103), t22220, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22221 = b_17737; ({ const Value t22222[] = {add(get(S44_17735, NM(7), SITE(14104)), Value(1.0)), get(S44_17735, NM(493), SITE(14105))}; invoke(t22221, NM(1131), SITE(14106), t22222, uint32_t(2)); }); })});
(void)({ const double t22223 = 1.0; set(a2_17736, NM(370), Value(t22223), SITE(14107)); t22223; });
(void)({ const double t22224 = (-1.0); set(b_17737, NM(370), Value(t22224), SITE(14108)); t22224; });
(void)(co_await Each{({ const Value t22225 = b_17737; ({ const Value t22226[] = {TX(925), Value(2.0)}; invoke(t22225, NM(1135), SITE(14109), t22226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22227 = b_17737; ({ const Value t22228[] = {TX(1442), Value(3.0)}; invoke(t22227, NM(1135), SITE(14110), t22228, uint32_t(2)); }); })});
(void)({ const Value t22229 = S44_17735; ({ const Value t22230[] = {TX(1405), Value((-24.0)), b_17737}; invoke(t22229, NM(1117), SITE(14111), t22230, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22231 = b_17737; ({ const Value t22232[] = {TX(1375), Value(1.5), made(SHAPE(182), {TX(1496)})}; invoke(t22231, NM(1135), SITE(14112), t22232, uint32_t(3)); }); })});
Value hi_17738 = (equal(get(get(S44_17735, NM(1088), SITE(14113)), NM(200), SITE(14114)), TX(1273)) ? TX(1261) : TX(1480));
(void)(co_await Each{({ const Value t22233 = S44_17735; ({ const Value t22234[] = {({ const Value t22235 = a2_17736; ({ const Value t22236[] = {hi_17738, Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22235, NM(1135), SITE(14115), t22236, uint32_t(3)); }); }), ({ const Value t22237 = b_17737; ({ const Value t22238[] = {hi_17738, Value(2.0)}; invoke(t22237, NM(1135), SITE(14116), t22238, uint32_t(2)); }); })}; invoke(t22233, NM(292), SITE(14117), t22234, uint32_t(2)); }); })});
(void)({ const Value t22239 = S44_17735; ({ const Value t22240[] = {({ const Value t22241 = b_17737; invoke(t22241, NM(143), SITE(14118), nullptr, uint32_t(0)); })}; invoke(t22239, NM(453), SITE(14119), t22240, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22242 = a2_17736; ({ const Value t22243[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22242, NM(143), SITE(14120), t22243, uint32_t(2)); }); })});
co_return undefined;
}
Value w1486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65206
static Sleeper g1542(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17856 = c.fn->held_()[0]; const Value i_17861 = c.fn->held_()[1]; const Value r4_17860 = c.fn->held_()[2]; const Value v_17859 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22991 = S44_17856; ({ const Value t22992[] = {Value((num(i_17861) * 0.7))}; invoke(t22991, NM(1074), SITE(14606), t22992, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22993 = r4_17860; ({ const Value t22994[] = {Value(({ double t22995 = (num(get(v_17859, NM(7), SITE(14607))) - 0.2); (t22995 - (num(i_17861) * 0.5)); })), get(v_17859, NM(271), SITE(14608)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t22993, NM(1131), SITE(14609), t22994, uint32_t(3)); }); })});
(void)({ const bool t22996 = true; set(r4_17860, NM(1139), Value(t22996), SITE(14610)); t22996; });
co_return undefined;
}
Value w1542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 66597
Value w1697(const Call& c) { (void)c;     Value N8_18220 = c[0]; Value P16_18221 = c[1]; 
return Value(true);
}
// function 66753
Value w1721(const Call& c) { (void)c;   const Value S44_18276 = c.fn->held_()[0];  Value a2_18281 = c[0]; 
return ({ const Value t26238 = a2_18281; ({ const Value t26239[] = {get(a2_18281, NM(428), SITE(16773)), get(S44_18276, NM(493), SITE(16774))}; invoke(t26238, NM(1131), SITE(16775), t26239, uint32_t(2)); }); });
}
// function 66757
Value w1724(const Call& c) { (void)c;     Value a2_18286 = c[0]; 
return ({ const Value t26244 = a2_18286; ({ const Value t26245[] = {Value((-1.0))}; invoke(t26244, NM(143), SITE(16778), t26245, uint32_t(1)); }); });
}
// function 69053
Value w1850(const Call& c) { (void)c;     Value p_18724 = c[0]; Value q2_18725 = c[1]; 
return Value(({ Value t28928 = element(q2_18725, 1.0); (num(t28928) - num(element(p_18724, 1.0))); }));
}
// col 71295
Value f1939(Value o_19061, Value css12_19049, Value mixc18_19050, Value L5_19051, double air_19057) { 
return ({ const Value t30202[] = {({ const Value t30203[] = {({ const Value t30204[] = {({ const Value t30205 = L5_19051; ({ const Value t30206[] = {o_19061}; invoke(t30205, NM(193), SITE(19503), t30206, uint32_t(1)); }); }), get(L5_19051, NM(579), SITE(19504)), Value((air_19057 * 0.8))}; call(mixc18_19050, undefined, t30204, uint32_t(3)); }), get(L5_19051, NM(104), SITE(19505)), Value((0.35 * num(get(L5_19051, NM(65), SITE(19506)))))}; call(mixc18_19050, undefined, t30203, uint32_t(3)); })}; call(css12_19049, undefined, t30202, uint32_t(1)); });
}
Value w1939(const Call& c) { (void)c; const Value css12_19049 = c.fn->held_()[0]; const Value mixc18_19050 = c.fn->held_()[1]; const Value L5_19051 = c.fn->held_()[2]; const double air_19057 = num(c.fn->held_()[3]); return Value(f1939(c[0], css12_19049, mixc18_19050, L5_19051, air_19057)); }
// shape5 73535
static Sleeper g1982(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19573 = c[0]; Value w_19574 = c[1]; Value h4_19575 = c[2]; Value seed2_19576 = c[3]; Value t31253 = c[4]; if (t31253.undef()) t31253 = Value(0.0); Value ph_19577 = t31253; Value t31254 = c[5]; if (t31254.undef()) t31254 = Value(object()); Value p_19578 = t31254; Value t31255 = c[6]; if (t31255.undef()) t31255 = ({ const Value t31256[] = {Value(((num(w_19574) * num(h4_19575)) * 4.0))}; construct(global(NM(77), SITE(20202)), t31256, uint32_t(1)); }); Value out10_19579 = t31255; 
(void)(co_await Each{call(G.tiles_7557, undefined, nullptr, uint32_t(0))});
double W9_19580 = (num(w_19574) / num(h4_19575)); Value z_19581 = ({ const Value t31257[] = {Value((num(w_19574) * num(h4_19575)))}; construct(global(NM(205), SITE(20203)), t31257, uint32_t(1)); }); Value flat12_19582 = (truthy(element(G.BILL_2289, kind3_19573)) ? ({ const Value t31258[] = {Value((num(w_19574) * num(h4_19575)))}; construct(global(NM(205), SITE(20204)), t31258, uint32_t(1)); }) : null); Value plane2_19583 = element(G.PLANE2_2291, kind3_19573);
Value f3_19584 = undefined;
(void)(G.F__2281 = Value(1.0));
if (truthy(element(G.BILL_2289, kind3_19573))) {
{
const Value t31263 = listOf(({ const Value t31259 = G.BILL_2289; const Value t31260 = element(t31259, kind3_19573); ({ const Value t31261[] = {Value(W9_19580), seed2_19576, ({ const Value t31262[] = {seed2_19576, Value(30.0)}; call(G.dice3_2282, undefined, t31262, uint32_t(2)); }), p_19578}; call(t31260, t31259, t31261, uint32_t(4)); }); })); Value l_19586 = element(t31263, 0.0); Value how_19587 = element(t31263, 1.0); Value look7_19588 = element(t31263, 2.0); Value skin__19589 = ({ const Value t31264[] = {(co_await Each{({ const Value t31265[] = {w_19574, h4_19575, seed2_19576, ph_19577, l_19586, how_19587}; call(G.billow_7559, undefined, t31265, uint32_t(6)); })}), seed2_19576, ph_19577, look7_19588}; call(G.skin2_2284, undefined, t31264, uint32_t(4)); }); Value q2_19590 = (equal(kind3_19573, TX(1797)) ? ({ const Value t31266[] = {skin__19589, Value(W9_19580), seed2_19576, ph_19577, p_19578, look7_19588}; call(G.anvil_7562, undefined, t31266, uint32_t(6)); }) : skin__19589); double e_19591 = (equal(kind3_19573, TX(1797)) ? 0.03 : (0.05 * Jmin(1.0, W9_19580)));
(void)(f3_19584 = Value(function(w1983, "f3", 3, {q2_19590, Value(W9_19580), Value(e_19591)}, 2)));
}
} else {
if (truthy(plane2_19583)) {
{
Value q2_19595 = ({ const Value t31267[] = {seed2_19576, ph_19577, ({ const Value t31268[] = {seed2_19576, Value(23.0)}; call(G.dice3_2282, undefined, t31268, uint32_t(2)); }), p_19578}; call(plane2_19583, undefined, t31267, uint32_t(4)); }); const Value t31269 = p_19578; needObject(t31269); Value t31270 = get(t31269, NM(1241), SITE(20205)); if (t31270.undef()) t31270 = Value(0.05); Value t0_19596 = t31270; Value t31271 = get(t31269, NM(1242), SITE(20206)); if (t31271.undef()) t31271 = Value(0.8); Value t1_19597 = t31271; Value t31272 = get(t31269, NM(62), SITE(20207)); if (t31272.undef()) t31272 = Value(1.0); Value wide4_19598 = t31272; Value t31273 = get(t31269, NM(111), SITE(20208)); if (t31273.undef()) t31273 = Value(1.0); Value size2_19599 = t31273; Value t31274 = get(t31269, NM(225), SITE(20209)); if (t31274.undef()) t31274 = Value(0.22); Value ends4_19600 = t31274;
(void)(f3_19584 = Value(function(w1984, "f3", 2, {t0_19596, t1_19597, Value(W9_19580), size2_19599, q2_19595, wide4_19598, seed2_19576, ends4_19600, p_19578}, 2)));
}
} else {
{
Value q2_19609 = ({ const Value t31275 = G.KIND10_2290; const Value t31276 = element(t31275, kind3_19573); ({ const Value t31277[] = {Value(W9_19580), seed2_19576, ph_19577, p_19578}; call(t31276, t31275, t31277, uint32_t(4)); }); }); double e_19610 = (equal(kind3_19573, TX(1797)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19580 / 2.0))));
(void)(f3_19584 = Value(function(w1985, "f3", 2, {q2_19609, Value(W9_19580), Value(e_19610), kind3_19573}, 2)));
}
}
}
{ double j_19613 = 0.0;
for (; less(Value(j_19613), h4_19575, 0); (j_19613 = (j_19613 + 1.0))) {
{
double y_19614 = (1.0 - ((j_19613 + 0.5) / num(h4_19575))); double o_19615 = (j_19613 * num(w_19574));
{ double i_19616 = 0.0;
for (; less(Value(i_19616), w_19574, 0); (i_19616 = (i_19616 + 1.0))) {
{
(void)({ const Value t31280[] = {Value(((i_19616 + 0.5) / num(h4_19575))), Value(y_19614), Value((o_19615 + i_19616))}; call(f3_19584, undefined, t31280, uint32_t(3)); });
double q2_19617 = ((o_19615 + i_19616) * 4.0); Value n3_19618 = ({ Value t31282 = G.GRAIN_271; element(t31282, double(i32(({ double t31281 = ((o_19615 + i_19616) * 7.0); (t31281 + (j_19613 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31284 = add(Value((num(({ const Value t31283[] = {G.A_2278}; call(G.clamp4_264, undefined, t31283, uint32_t(1)); })) * 254.9)), n3_19618); put(out10_19579, Value(q2_19617), t31284); t31284; });
(void)({ const Value t31289 = ({ double t31288 = (num(({ const Value t31285[] = {G.O_2280}; call(G.clamp4_264, undefined, t31285, uint32_t(1)); })) * 254.9); add(Value(t31288), ({ Value t31287 = G.GRAIN_271; element(t31287, double(i32((({ double t31286 = ((o_19615 + i_19616) * 7.0); (t31286 + (j_19613 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19579, Value((q2_19617 + 3.0)), t31289); t31289; });
(void)({ double t31291 = (o_19615 + i_19616); ({ const Value t31290 = G.H3_2279; put(z_19581, Value(t31291), t31290); t31290; }); });
if (truthy(flat12_19582)) {
(void)({ double t31293 = (o_19615 + i_19616); ({ const Value t31292 = G.F__2281; put(flat12_19582, Value(t31293), t31292); t31292; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2289, kind3_19573)) ? Value((num(w_19574) * 0.6)) : w_19574)});
}
} }
double k_19585 = (num(h4_19575) * num(({ const Value t31294 = get(p_19578, NM(1243), SITE(20210)); !t31294.none() ? t31294 : Value(0.3); })));
{ double j_19619 = 0.0;
for (; less(Value(j_19619), h4_19575, 0); (j_19619 = (j_19619 + 1.0))) {
{
double o_19620 = (j_19619 * num(w_19574)); double a2_19621 = (truthy(j_19619) ? (-num(w_19574)) : 0.0); Value b_19622 = (({ double t31296 = j_19619; (t31296 < (num(h4_19575) - 1.0)); }) ? w_19574 : Value(0.0));
{ double i_19623 = 0.0;
for (; less(Value(i_19623), w_19574, 0); (i_19623 = (i_19623 + 1.0))) {
{
double q2_19624 = (o_19620 + i_19623); double K2_19625 = (truthy(flat12_19582) ? (k_19585 * num(element(flat12_19582, q2_19624))) : k_19585); double dx_19626 = (({ Value t31299 = element(z_19581, (q2_19624 + (({ double t31298 = i_19623; (t31298 < (num(w_19574) - 1.0)); }) ? 1.0 : 0.0))); (num(t31299) - num(element(z_19581, (q2_19624 - (truthy(i_19623) ? 1.0 : 0.0))))); }) * K2_19625); double dy_19627 = (({ Value t31300 = element(z_19581, (q2_19624 + a2_19621)); (num(t31300) - num(element(z_19581, add(Value(q2_19624), b_19622)))); }) * K2_19625); double l_19628 = (1.0 / std::sqrt(((1.0 + (dx_19626 * dx_19626)) + (dy_19627 * dy_19627))));
(void)({ const double t31301 = (128.0 - ((dx_19626 * l_19628) * 127.0)); put(out10_19579, Value(((q2_19624 * 4.0) + 1.0)), Value(t31301)); t31301; });
(void)({ const double t31302 = (128.0 - ((dy_19627 * l_19628) * 127.0)); put(out10_19579, Value(((q2_19624 * 4.0) + 2.0)), Value(t31302)); t31302; });
}
} }
(void)(co_await Rest{Value((num(w_19574) * 0.25))});
}
} }
co_return out10_19579;
}
Value w1982(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1982(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 75666
Value f2031(Value x_20366) { 
return (truthy(({ const Value t32637 = global(NM(305), SITE(21125)); ({ const Value t32638[] = {x_20366}; invoke(t32637, NM(1339), SITE(21126), t32638, uint32_t(1)); }); })) ? x_20366 : Value(0.0));
}
// e 80214
double f2192(Value i_21381, Value Q6_21264) { 
return Jmax(0.16, (num(get(element(Q6_21264, i_21381), NM(1426), SITE(22250))) * 0.36));
}
// on14 80328
bool f2223(Value i_21460, Value R6_21453) { 
return (less(get(element(get(R6_21453, NM(1257), SITE(22294)), i_21460), NM(452), SITE(22295)), Value(0.5), 2) && less(get(element(get(R6_21453, NM(1257), SITE(22296)), i_21460), NM(203), SITE(22297)), Value(0.4), 1));
}
Value w2223(const Call& c) { (void)c; const Value R6_21453 = c.fn->held_()[0]; return Value(f2223(c[0], R6_21453)); }
// lightning 82033
Value f2275(Value world_22115, Value land2_22116, Value time_22117, Value here3_22118) { 
double often3_22119 = (({ Value t35871 = get(here3_22118, NM(1266), SITE(22864)); !equal(t35871, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22118, NM(1266), SITE(22860)))) : ((less(get(here3_22118, NM(489), SITE(22862)), Value(0.75), 0) || less(get(here3_22118, NM(490), SITE(22863)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22118, NM(489), SITE(22861))) - 0.55))));
if ((often3_22119 <= 0.0)) {
return null;
}
double n3_22120 = std::floor((num(time_22117) / 11.0));
if (less(f2276(1300.0, world_22115, n3_22120), Value(often3_22119), 1)) {
return null;
}
double u_22122 = ({ double t35872 = (num(time_22117) - (n3_22120 * 11.0)); (t35872 - (9.0 * num(f2276(1301.0, world_22115, n3_22120)))); });
if (((u_22122 < 0.0) || (u_22122 > 0.55))) {
return null;
}
double dist_22123 = (700.0 + (7000.0 * Jpow(num(f2276(1302.0, world_22115, n3_22120)), 1.4)));
if (!equal(get(land2_22116, NM(1455), SITE(22865)), Value(n3_22120))) {
{
(void)({ const double t35873 = n3_22120; set(land2_22116, NM(1455), Value(t35873), SITE(22866)); t35873; });
(void)({ const Value t35876 = ({ const Value t35875 = land2_22116; Value t35874 = get(t35875, NM(1453), SITE(22867)); if (!truthy(t35874)) { t35874 = Value(array()); set(t35875, NM(1453), t35874, SITE(22868)); } t35874; }); ({ const Value t35877[] = {made(SHAPE(423), {TX(1965), Value(dist_22123), Value(((num(f2276(1303.0, world_22115, n3_22120)) * 1.6) - 0.8))})}; invoke(t35876, NM(2), SITE(22869), t35877, uint32_t(1)); }); });
}
}
return made(SHAPE(424), {f2276(1303.0, world_22115, n3_22120), Value(dist_22123), Value((std::exp(((-u_22122) * 7.0)) * (((u_22122 > 0.12) && (u_22122 < 0.2)) ? 0.25 : 1.0))), Value(n3_22120)});
}
// toned2 82645
Value f2295(Value q2_22596) { 
return ({ const Value t37756 = q2_22596; ({ const Value t37757[] = {Value(function(w2296, "", 2, {q2_22596}, 2))}; invoke(t37756, NM(16), SITE(24183), t37757, uint32_t(1)); }); });
}
// function 84021
Value w2392(const Call& c) { (void)c;   const double X_23313 = num(c.fn->held_()[0]); const Value z_23314 = c.fn->held_()[1]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23315 = c[0]; 
if (truthy(({ const Value t39279 = get(b_23315, NM(137), SITE(24949)); truthy(t39279) ? t39279 : Value(less(get(b_23315, NM(718), SITE(24950)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23316 = std::fabs((X_23313 - num(f2388(b_23315, z_23314, land2_22143))));
return Value((((far8_23316 > 14.0) && (far8_23316 < (34.0 + (num(z_23314) * 0.05)))) && ({ Value t39282 = ({ const Value t39280 = land2_22143->v; ({ const Value t39281[] = {Value(X_23313), z_23314}; invoke(t39280, NM(599), SITE(24951), t39281, uint32_t(2)); }); }); less(t39282, Value((num(get(b_23315, NM(718), SITE(24952))) * 0.55)), 1); })));
}
// w2 84807
double f2442(double k2_23746, double m3_23605) { 
return ((3.4 - (2.5 * k2_23746)) * m3_23605);
}
// track3 85635
Value f2497(Value q2_24111, Value world_22127, Box* land2_22143, Box* PX_22161, Box* PY_22162, Box* L5_22183, Box* ground8_22219, Box* c2_22125, Box* frost_22216, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* snowy7_22215, Box* white2_22177) { Globals& G = *now_; 
double z0_24112 = (num(f2632(get(q2_24111, NM(103), SITE(26295)), world_22127)) - 0.02); Value z1_24113 = add(get(q2_24111, NM(493), SITE(26296)), Value(1.5));
Value col_24115 = ({ const Value t41550[] = {({ const Value t41551 = L5_22183->v; ({ const Value t41552[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41551, NM(193), SITE(26297), t41552, uint32_t(1)); }); }), ground8_22219->v, Value(0.45)}; call(G.mixc3_2567, undefined, t41550, uint32_t(3)); });
(void)f2499((-1.0), (-0.32), 0.85, c2_22125, z0_24112, z1_24113, frost_22216, col_24115, q2_24111, world_22127, land2_22143, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, snowy7_22215, white2_22177);
(void)f2499(0.32, 1.0, 0.85, c2_22125, z0_24112, z1_24113, frost_22216, col_24115, q2_24111, world_22127, land2_22143, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, snowy7_22215, white2_22177);
(void)f2499((-0.32), 0.32, 0.4, c2_22125, z0_24112, z1_24113, frost_22216, col_24115, q2_24111, world_22127, land2_22143, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, snowy7_22215, white2_22177);
return undefined;
}
// function 85672
Value w2505(const Call& c) { (void)c;   const Value z__24140 = c.fn->held_()[0];   
return z__24140;
}
// function 86642
Value w2585(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22127 = c.fn->held_()[1]; const Value q2_24554 = c.fn->held_()[2]; const Value A4_24696 = c.fn->held_()[3]; const Value B15_24697 = c.fn->held_()[4]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24575 = num(c.fn->held_()[6]); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24576 = num(c.fn->held_()[8]); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24725 = c[0]; Value i_24726 = c[1]; 
return ({ const Value t43186 = c2_22125->v; const Value t43187 = element(t43186, (truthy(i_24726) ? TX(257) : TX(258))); ({ Arr* t43188 = array(1); spread(t43188, f2583(X_24725, Value(f2582(X_24725, world_22127, q2_24554, A4_24696, B15_24697)), PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155)); const Value t43188r = call(t43187, t43186, t43188->a, uint32_t(t43188->n)); keep(t43188); t43188r; }); });
}
// laneZ2 86138
Value f2697(Value o_25200, Value world_22127) { 
return ({ const Value t43672 = world_22127; ({ const Value t43673[] = {get(o_25200, NM(103), SITE(27562)), get(o_25200, NM(81), SITE(27563)), get(o_25200, NM(370), SITE(27564))}; invoke(t43672, NM(493), SITE(27565), t43673, uint32_t(3)); }); });
}
Value w2697(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; return Value(f2697(c[0], world_22127)); }
// function 89802
Value w2775(const Call& c) { (void)c;   const Value front7_25606 = c.fn->held_()[0]; const Value t_25610 = c.fn->held_()[1];   
return listed({front7_25606, t_25610});
}
// buttes 90208
Value f2790(Value K2_25694, Value n3_25695, Value z_25696, Value i0_25697, Value N8_25698, Value x02_25699, Value dx_25700, Value SP_25701, Value Y_25702) { Globals& G = *now_; 
const Value t44765 = listOf(element(G.ROW4_2867, z_25696)); Value G23_25703 = element(t44765, 0.0); Value p_25704 = element(t44765, 1.0); Value lo_25705 = element(t44765, 2.0); Value hi_25706 = element(t44765, 3.0); Value wide4_25707 = element(t44765, 4.0); Value sd_25708 = get(get(K2_25694, NM(500), SITE(28393)), NM(492), SITE(28394)); double m3_25709 = ({ Value t44766 = get(K2_25694, NM(116), SITE(28395)); (num(t44766) / num(add(z_25696, get(K2_25694, NM(587), SITE(28396))))); }); double a2_25710 = (std::floor(((num(i0_25697) * num(dx_25700)) / num(G23_25703))) - 1.0); double b_25711 = (std::ceil(((num(add(i0_25697, N8_25698)) * num(dx_25700)) / num(G23_25703))) + 1.0); Value sun_25712 = ({ const Value t44767[] = {K2_25694}; call(G.sunSide_1153, undefined, t44767, uint32_t(1)); }); Value g_25713 = ({ const Value t44768[] = {K2_25694}; call(G.dusk2_2866, undefined, t44768, uint32_t(1)); }); bool snow2_25714 = ({ Value t44769 = get(K2_25694, NM(561), SITE(28397)); less(t44769, get(get(K2_25694, NM(501), SITE(28398)), NM(42), SITE(28399)), 0); });
{ Box* i_25715 = box(Value(a2_25710));
for (bool t44770 = false;; t44770 = true) { if (t44770) { i_25715 = box(i_25715->v); (i_25715->v = Value((num(i_25715->v) + 1.0)));
 } if (!less(i_25715->v, Value(b_25711), 2)) break;
{
double X_25717 = (num(({ Value t44771 = add(i_25715->v, Value(0.15)); add(t44771, Value((0.7 * num(f2791(1.0, sd_25708, n3_25695, i_25715))))); })) * num(G23_25703)); Value on14_25718 = ({ const Value t44772 = get(K2_25694, NM(500), SITE(28400)); ({ const Value t44773[] = {Value(X_25717), Value(function(w2792, "", 1, {}, 2))}; invoke(t44772, NM(267), SITE(28401), t44773, uint32_t(2)); }); });
if ((less(on14_25718, Value(0.5), 0) || less(f2791(0.0, sd_25708, n3_25695, i_25715), p_25704, 1))) {
continue;
}
Value kind3_25719 = (less(f2791(2.0, sd_25708, n3_25695, i_25715), Value(0.34), 0) ? TX(1995) : (less(f2791(2.0, sd_25708, n3_25695, i_25715), Value(0.6), 0) ? TX(2081) : (less(f2791(2.0, sd_25708, n3_25695, i_25715), Value(0.82), 0) ? TX(2082) : TX(2083)))); double h4_25720 = ({ double t44775 = (num(({ const Value t44774[] = {lo_25705, hi_25706, f2791(3.0, sd_25708, n3_25695, i_25715)}; call(G.mix3_265, undefined, t44774, uint32_t(3)); })) * m3_25709); (t44775 * (equal(kind3_25719, TX(2081)) ? 0.82 : 1.0)); }); double w_25721 = ({ double t44777 = ((num(wide4_25707) * num(({ const Value t44776[] = {Value(0.7), Value(1.25), f2791(4.0, sd_25708, n3_25695, i_25715)}; call(G.mix3_265, undefined, t44776, uint32_t(3)); }))) * m3_25709); (t44777 * (equal(kind3_25719, TX(2081)) ? 2.1 : (equal(kind3_25719, TX(2083)) ? 0.9 : 0.8))); }); Value px3_25722 = ({ const Value t44778 = K2_25694; ({ const Value t44779[] = {Value(X_25717), z_25696}; invoke(t44778, NM(592), SITE(28402), t44779, uint32_t(2)); }); }); double j_25723 = Jround(((num(px3_25722) - num(x02_25699)) / num(SP_25701)));
if ((less(px3_25722, Value((num(get(get(K2_25694, NM(476), SITE(28403)), NM(7), SITE(28404))) - w_25721)), 0) || less(px3_25722, add(get(K2_25694, NM(595), SITE(28405)), Value(w_25721)), 1))) {
continue;
}
Value y_25724 = add(element(Y_25702, ({ const Value t44780[] = {Value(j_25723), Value(0.0), Value((num(N8_25698) - 1.0))}; call(G.clamp4_264, undefined, t44780, uint32_t(3)); })), Value(2.5));
(void)f2780(K2_25694, px3_25722, y_25724, w_25721, h4_25720, made(SHAPE(509), {add(Value((num(i_25715->v) * 31.0)), n3_25695), kind3_25719, z_25696, sun_25712, g_25713, Value(snow2_25714), ({ Value t44781 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44781, double(i32((num(f2791(5.0, sd_25708, n3_25695, i_25715)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// at19 91853
Value f2849(Value q2_26121, Value K2_26095, Box* x_26115, Value PX_26098) { 
return ({ Value t45662 = get(K2_26095, NM(103), SITE(28914)); add(t45662, Value(({ double t45661 = ({ double t45660 = ({ Value t45659 = x_26115->v; (num(t45659) - num(({ const Value t45658[] = {get(K2_26095, NM(103), SITE(28915)), Value(30.0)}; call(PX_26098, undefined, t45658, uint32_t(2)); }))); }); (t45660 * num(add(q2_26121, get(K2_26095, NM(587), SITE(28916))))); }); (t45661 / num(get(K2_26095, NM(116), SITE(28917)))); }))); });
}
// on14 97173
double f2965(double X_26974, Value K2_26957, Value zr_26958) { 
Value w_26975 = get(K2_26957, NM(500), SITE(29979)); Value c2_26976 = ({ const Value t47466 = w_26975; ({ const Value t47467[] = {Value(X_26974)}; invoke(t47466, NM(480), SITE(29980), t47467, uint32_t(1)); }); }); Value R6_26977 = ({ Value t47468 = get(K2_26957, NM(646), SITE(29981)); element(t47468, get(c2_26976, NM(199), SITE(29982))); });
if (!truthy(get(R6_26977, NM(1662), SITE(29983)))) {
return 0.0;
}
if (less(get(R6_26977, NM(1662), SITE(29984)), zr_26958, 2)) {
return 1.0;
}
if (!truthy(get(R6_26977, NM(366), SITE(29985)))) {
return 0.0;
}
Value CITY4_26978 = listed({TX(52), TX(2119), TX(2103)}); double d_26979 = (truthy(({ const Value t47473 = CITY4_26978; ({ const Value t47474[] = {get(({ const Value t47475 = w_26975; ({ const Value t47476[] = {add(get(c2_26976, NM(101), SITE(29992)), Value(1.0))}; invoke(t47475, NM(480), SITE(29993), t47476, uint32_t(1)); }); }), NM(199), SITE(29994))}; invoke(t47473, NM(443), SITE(29995), t47474, uint32_t(1)); }); })) ? (num(get(c2_26976, NM(101), SITE(29986))) - X_26974) : (truthy(({ const Value t47469 = CITY4_26978; ({ const Value t47470[] = {get(({ const Value t47471 = w_26975; ({ const Value t47472[] = {Value((num(get(c2_26976, NM(486), SITE(29988))) - 1.0))}; invoke(t47471, NM(480), SITE(29989), t47472, uint32_t(1)); }); }), NM(199), SITE(29990))}; invoke(t47469, NM(443), SITE(29991), t47470, uint32_t(1)); }); })) ? (X_26974 - num(get(c2_26976, NM(486), SITE(29987)))) : 1000000000.0));
return (less(Value(d_26979), element(made(SHAPE(518), {Value(5200.0), Value(1700.0)}), zr_26958), 0) ? 1.0 : 0.0);
}
// q2 97930
Value f2987(double n3_27082, Value s2_27068) { Globals& G = *now_; 
return ({ const Value t47689[] = {s2_27068, Value(n3_27082)}; call(G.hash_268, undefined, t47689, uint32_t(2)); });
}
// shop 99558
double f3017(Value K2_27283, Value P15_27284, Value r4_27285, Value mat5_27286, Value id_27287, Value X_27288) { Globals& G = *now_; 
Value k_27289 = ({ const Value t48117[] = {Value(1.0)}; call(r4_27285, undefined, t48117, uint32_t(1)); }); Value lit8_27290 = get(get(K2_27283, NM(207), SITE(30375)), NM(65), SITE(30376)); Value col_27291 = ({ Value t48119 = G.STRONG_3100; element(t48119, double(i32((num(({ const Value t48118[] = {Value(2.0)}; call(r4_27285, undefined, t48118, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27292 = ({ Value t48121 = G.STRONG_3100; element(t48121, double(i32((num(({ const Value t48120[] = {Value(3.0)}; call(r4_27285, undefined, t48120, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27293 = ({ const Value t48122[] = {({ const Value t48124 = ({ const Value t48123[] = {get(K2_27283, NM(500), SITE(30377)), X_27288, TX(2173)}; call(G.wordAt_998, undefined, t48123, uint32_t(3)); }); truthy(t48124) ? t48124 : listed({TX(2174)}); }), id_27287}; call(G.pickOf_1000, undefined, t48122, uint32_t(2)); }); bool all6_27294 = less(get(P15_27284, NM(302), SITE(30378)), Value(4.0), 1); double W9_27296 = (less(k_27289, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t48125[] = {Value(5.0)}; call(r4_27285, undefined, t48125, uint32_t(1)); })))));
if (less(k_27289, Value(0.2), 0)) {
{
(void)({ const Value t48126 = P15_27284; ({ const Value t48127[] = {Value(0.0), Value(0.15), Value(W9_27296), Value(2.5), ({ const Value t48128[] = {col_27291}; call(mat5_27286, undefined, t48128, uint32_t(1)); })}; invoke(t48126, NM(476), SITE(30379), t48127, uint32_t(5)); }); });
if (all6_27294) {
(void)({ const Value t48129 = P15_27284; ({ const Value t48130[] = {({ const Value t48131 = global(NM(122), SITE(30380)); ({ const Value t48132[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3022, "", 2, {}, 2))}; invoke(t48131, NM(123), SITE(30381), t48132, uint32_t(2)); }); }), ({ const Value t48133 = K2_27283; ({ const Value t48134[] = {G.BLACK10_3099, Value(0.14)}; invoke(t48133, NM(555), SITE(30382), t48134, uint32_t(2)); }); }), Value(0.7)}; invoke(t48129, NM(210), SITE(30383), t48130, uint32_t(3)); }); });
}
(void)f3020(0.6, 2.6, 1.05, 1.1, P15_27284, K2_27283, r4_27285, lit8_27290, all6_27294);
(void)({ const Value t48135 = P15_27284; ({ const Value t48136[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t48137[] = {col2_27292}; call(mat5_27286, undefined, t48137, uint32_t(1)); })}; invoke(t48135, NM(562), SITE(30384), t48136, uint32_t(2)); }); });
(void)f3021(4.2, P15_27284, mat5_27286, col_27291);
(void)({ const Value t48138 = P15_27284; ({ const Value t48139[] = {Value(0.0), Value(2.65), Value(W9_27296), Value(0.75), ({ const Value t48140[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27286, undefined, t48140, uint32_t(1)); })}; invoke(t48138, NM(476), SITE(30385), t48139, uint32_t(5)); }); });
(void)({ const Value t48141 = P15_27284; ({ const Value t48142[] = {word5_27293, Value((W9_27296 / 2.0)), Value(2.82), ({ const Value t48143[] = {word5_27293, Value((W9_27296 * 0.9)), Value(0.56)}; call(G.fitOf_1007, undefined, t48143, uint32_t(3)); }), ({ const Value t48144 = K2_27283; ({ const Value t48145[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48144, NM(555), SITE(30386), t48145, uint32_t(2)); }); })}; invoke(t48141, NM(39), SITE(30387), t48142, uint32_t(5)); }); });
}
} else {
if (less(k_27289, Value(0.62), 0)) {
{
double H7_27311 = 3.1; double top3_27312 = (4.5 + (0.5 * num(({ const Value t48146[] = {Value(6.0)}; call(r4_27285, undefined, t48146, uint32_t(1)); })))); Value step5_27313 = ({ const Value t48147[] = {Value(7.0)}; call(r4_27285, undefined, t48147, uint32_t(1)); });
(void)({ const Value t48148 = P15_27284; ({ const Value t48149[] = {Value(0.0), Value(0.0), Value(W9_27296), Value(H7_27311), ({ const Value t48150[] = {col_27291}; call(mat5_27286, undefined, t48150, uint32_t(1)); })}; invoke(t48148, NM(476), SITE(30388), t48149, uint32_t(5)); }); });
(void)({ const Value t48151 = P15_27284; ({ const Value t48152[] = {(less(step5_27313, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27311)}), listed({Value(0.0), Value((top3_27312 - 0.5))}), listed({Value((W9_27296 * 0.25)), Value((top3_27312 - 0.5))}), listed({Value((W9_27296 * 0.25)), Value(top3_27312)}), listed({Value((W9_27296 * 0.75)), Value(top3_27312)}), listed({Value((W9_27296 * 0.75)), Value((top3_27312 - 0.5))}), listed({Value(W9_27296), Value((top3_27312 - 0.5))}), listed({Value(W9_27296), Value(H7_27311)})}) : (less(step5_27313, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27311)}), listed({Value(0.0), Value((top3_27312 - 0.3))}), listed({Value(W9_27296), Value((top3_27312 - 0.3))}), listed({Value(W9_27296), Value(H7_27311)})}) : listed({listed({Value(0.0), Value(H7_27311)}), listed({Value(0.0), Value((top3_27312 - 0.6))}), listed({Value((W9_27296 / 2.0)), Value((top3_27312 + 0.3))}), listed({Value(W9_27296), Value((top3_27312 - 0.6))}), listed({Value(W9_27296), Value(H7_27311)})}))), ({ const Value t48153[] = {col_27291}; call(mat5_27286, undefined, t48153, uint32_t(1)); })}; invoke(t48151, NM(562), SITE(30389), t48152, uint32_t(2)); }); });
(void)({ const Value t48154 = P15_27284; ({ const Value t48155[] = {Value(0.0), Value(0.0), Value(W9_27296), Value(0.6), ({ const Value t48156[] = {col2_27292}; call(mat5_27286, undefined, t48156, uint32_t(1)); }), Value(false)}; invoke(t48154, NM(476), SITE(30390), t48155, uint32_t(6)); }); });
(void)f3020(0.7, (W9_27296 * 0.42), MISSING, MISSING, P15_27284, K2_27283, r4_27285, lit8_27290, all6_27294);
(void)f3021((W9_27296 * 0.62), P15_27284, mat5_27286, col_27291);
(void)({ const Value t48157 = P15_27284; ({ const Value t48158[] = {Value((W9_27296 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t48159[] = {K2_27283, ({ const Value t48160[] = {Value(11.0)}; call(r4_27285, undefined, t48160, uint32_t(1)); })}; call(G.pane6_2836, undefined, t48159, uint32_t(2)); })}; invoke(t48157, NM(476), SITE(30391), t48158, uint32_t(5)); }); });
(void)f3019((H7_27311 + 0.35), 0.8, col_27291, P15_27284, word5_27293, W9_27296, K2_27283, lit8_27290);
if (less(({ const Value t48161[] = {Value(8.0)}; call(r4_27285, undefined, t48161, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t48162 = P15_27284; ({ const Value t48163[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27296), Value(3.0)}), listed({Value((W9_27296 + 0.3)), Value(2.55)})}), ({ const Value t48164[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27286, undefined, t48164, uint32_t(1)); })}; invoke(t48162, NM(562), SITE(30392), t48163, uint32_t(2)); }); });
(void)({ const Value t48165 = P15_27284; ({ const Value t48166[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27296 * 0.5)), Value(0.0)}), listed({Value((W9_27296 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27296), Value(0.0)}), listed({Value(W9_27296), Value(2.6)})})}), ({ const Value t48167[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27286, undefined, t48167, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27284, NM(302), SITE(30393))))))}; invoke(t48165, NM(210), SITE(30394), t48166, uint32_t(3)); }); });
}
}
if (less(lit8_27290, Value(0.25), 1)) {
(void)({ const Value t48168[] = {K2_27283, ({ const Value t48169 = P15_27284; ({ const Value t48170[] = {Value((W9_27296 * 0.35))}; invoke(t48169, NM(477), SITE(30395), t48170, uint32_t(1)); }); }), ({ const Value t48171 = P15_27284; ({ const Value t48172[] = {Value(2.3)}; invoke(t48171, NM(560), SITE(30396), t48172, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27284, NM(302), SITE(30397))))), G.WARM13_3098, Value((0.3 * num(lit8_27290)))}; call(G.glow2_2838, undefined, t48168, uint32_t(6)); });
}
}
} else {
if (less(k_27289, Value(0.8), 0)) {
{
(void)({ const Value t48173[] = {K2_27283, P15_27284, mat5_27286, Value(((num(id_27287) * 7.0) + 3.0)), made(SHAPE(522), {Value(W9_27296), Value(2.8), col_27291, ({ const Value t48174[] = {K2_27283}; call(G.lampOn2_3127, undefined, t48174, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7679, undefined, t48173, uint32_t(5)); });
if (less(({ const Value t48175[] = {Value(8.0)}; call(r4_27285, undefined, t48175, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48176 = P15_27284; ({ const Value t48177[] = {Value((W9_27296 * 0.2)), Value(3.1), Value((W9_27296 * 0.6)), Value(0.7), ({ const Value t48178[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27286, undefined, t48178, uint32_t(1)); })}; invoke(t48176, NM(476), SITE(30398), t48177, uint32_t(5)); }); });
(void)({ const Value t48179 = P15_27284; ({ const Value t48180[] = {word5_27293, Value((W9_27296 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27296 * 0.56) / num(lengthOf(word5_27293, SITE(30399)))) * 1.7))), ({ const Value t48181 = K2_27283; ({ const Value t48182[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48181, NM(555), SITE(30400), t48182, uint32_t(2)); }); })}; invoke(t48179, NM(39), SITE(30401), t48180, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27314 = 6.2; Value wall6_27315 = ({ const Value t48183[] = {col_27291}; call(mat5_27286, undefined, t48183, uint32_t(1)); });
(void)({ const Value t48184 = P15_27284; ({ const Value t48185[] = {Value(0.0), Value(0.0), Value(W9_27296), Value(H7_27314), wall6_27315}; invoke(t48184, NM(476), SITE(30402), t48185, uint32_t(5)); }); });
(void)({ const Value t48186 = P15_27284; ({ const Value t48187[] = {Value((-0.3)), Value(3.0), Value((W9_27296 + 0.6)), Value(0.3), ({ const Value t48188[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27286, undefined, t48188, uint32_t(1)); })}; invoke(t48186, NM(476), SITE(30403), t48187, uint32_t(5)); }); });
(void)({ const Value t48189 = P15_27284; ({ const Value t48190[] = {Value((-0.2)), Value(H7_27314), Value((W9_27296 + 0.4)), Value(0.4), ({ const Value t48191[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27286, undefined, t48191, uint32_t(1)); })}; invoke(t48189, NM(476), SITE(30404), t48190, uint32_t(5)); }); });
{ double e_27316 = 0.0;
for (; (e_27316 < 3.0); (e_27316 = (e_27316 + 1.0))) {
(void)({ const Value t48193 = P15_27284; ({ const Value t48194[] = {Value((W9_27296 * (0.12 + (0.29 * e_27316)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48195[] = {K2_27283, ({ const Value t48196[] = {Value((12.0 + e_27316))}; call(r4_27285, undefined, t48196, uint32_t(1)); })}; call(G.pane6_2836, undefined, t48195, uint32_t(2)); })}; invoke(t48193, NM(476), SITE(30405), t48194, uint32_t(5)); }); });
} }
if (all6_27294) {
{
(void)({ const Value t48197 = P15_27284; ({ const Value t48198[] = {({ Arr* t48199 = array(2); t48199->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27296 + 0.2)), Value(4.2)})})); spread(t48199, ({ const Value t48200 = global(NM(122), SITE(30406)); ({ const Value t48201[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3023, "", 2, {Value(W9_27296)}, 2))}; invoke(t48200, NM(123), SITE(30407), t48201, uint32_t(2)); }); })); Value{t48199}; }), ({ const Value t48202[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27286, undefined, t48202, uint32_t(1)); }), Value(1.0)}; invoke(t48197, NM(210), SITE(30408), t48198, uint32_t(3)); }); });
(void)({ const Value t48203 = P15_27284; ({ const Value t48204[] = {listed({listed({listed({Value((W9_27296 * 0.2)), Value((H7_27314 + 0.4))}), listed({Value((W9_27296 * 0.2)), Value((H7_27314 + 1.6))})}), listed({listed({Value((W9_27296 * 0.7)), Value((H7_27314 + 0.4))}), listed({Value((W9_27296 * 0.7)), Value((H7_27314 + 1.3))})})}), get(K2_27283, NM(190), SITE(30409)), Value(0.8)}; invoke(t48203, NM(210), SITE(30410), t48204, uint32_t(3)); }); });
}
}
(void)f3020(0.6, (W9_27296 * 0.5), MISSING, MISSING, P15_27284, K2_27283, r4_27285, lit8_27290, all6_27294);
(void)f3021((W9_27296 * 0.7), P15_27284, mat5_27286, col_27291);
(void)f3019(2.5, 0.5, col_27291, P15_27284, word5_27293, W9_27296, K2_27283, lit8_27290);
(void)f2993(K2_27283, ({ Obj* t48205 = object(5); copyInto(t48205, P15_27284); t48205->put(NM(477), Value(function(w3024, "X", 1, {P15_27284}, 2))); t48205->put(NM(560), Value(function(w3025, "Y", 1, {P15_27284, Value(H7_27314)}, 2))); t48205->put(NM(476), get(P15_27284, NM(476), SITE(30411))); t48205->put(NM(562), get(P15_27284, NM(562), SITE(30412))); Value{t48205}; }), mat5_27286, (W9_27296 * 0.8), 0.0);
}
}
}
}
return W9_27296;
}
// jag 99750
double f3041(double q2_27466, Value K2_27409, Value n3_27410, Value i0_27412) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48595[] = {get(get(K2_27409, NM(500), SITE(30646)), NM(492), SITE(30647)), add(Value(1810.0), n3_27410), add(i0_27412, Value(q2_27466))}; call(G.hash_268, undefined, t48595, uint32_t(3)); }))));
}
// function 103218
Value w3161(const Call& c) { (void)c;     Value e_28440 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28440) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28440) * 0.2))), Value(1.24)})});
}
// medinahouse 105582
Value f3251(Value K2_29289, Value P15_29290, Value r4_29291, Value mat5_29292, Value i_29293, Value W9_29294, Value X_29295) { Globals& G = *now_; 
const Value t52303 = K2_29289; needObject(t52303); Value L5_29296 = get(t52303, NM(207), SITE(32799)); Value w_29297 = add(W9_29294, Value(0.03)); double fl_29298 = (less(({ const Value t52305[] = {Value(1.0)}; call(r4_29291, undefined, t52305, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52304[] = {Value(1.0)}; call(r4_29291, undefined, t52304, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29299 = ((3.4 * fl_29298) + 0.4); Value wall6_29300 = ({ const Value t52306[] = {({ Value t52308 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52308, double(i32((num(({ const Value t52307[] = {Value(2.0)}; call(r4_29291, undefined, t52307, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29292, undefined, t52306, uint32_t(1)); }); Value wood5_29301 = ({ const Value t52309[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29292, undefined, t52309, uint32_t(1)); }); Value pale2_29302 = ({ const Value t52310[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29292, undefined, t52310, uint32_t(1)); }); bool big4_29303 = less(get(P15_29290, NM(302), SITE(32800)), Value(4.0), 1); Value q2_29304 = ({ Value t52312 = G.STRONG_3100; element(t52312, double(i32((num(({ const Value t52311[] = {Value(3.0)}; call(r4_29291, undefined, t52311, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29305 = (less(get(get(K2_29289, NM(268), SITE(32801)), NM(174), SITE(32802)), Value(8.0), 1) && less(get(get(K2_29289, NM(268), SITE(32803)), NM(174), SITE(32804)), Value(22.0), 0));
(void)({ const Value t52313 = P15_29290; ({ const Value t52314[] = {Value(0.0), Value(0.0), w_29297, Value(h4_29299), wall6_29300}; invoke(t52313, NM(476), SITE(32805), t52314, uint32_t(5)); }); });
{ double e_29307 = 0.0;
for (; ({ double t52316 = e_29307; (t52316 < ((num(w_29297) / 1.2) - 0.5)); }); (e_29307 = (e_29307 + 1.0))) {
(void)({ const Value t52317 = P15_29290; ({ const Value t52318[] = {listed({listed({Value(((e_29307 * 1.2) + 0.15)), Value(h4_29299)}), listed({Value(((e_29307 * 1.2) + 0.15)), Value((h4_29299 + 0.5))}), listed({Value(((e_29307 * 1.2) + 0.45)), Value((h4_29299 + 0.8))}), listed({Value(((e_29307 * 1.2) + 0.75)), Value((h4_29299 + 0.5))}), listed({Value(((e_29307 * 1.2) + 0.75)), Value(h4_29299)})}), wall6_29300}; invoke(t52317, NM(562), SITE(32806), t52318, uint32_t(2)); }); });
} }
double x_29306 = (num(w_29297) * (0.24 + (0.1 * num(({ const Value t52319[] = {Value(4.0)}; call(r4_29291, undefined, t52319, uint32_t(1)); })))));
(void)({ const Value t52320 = P15_29290; ({ const Value t52321[] = {Value((x_29306 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29302}; invoke(t52320, NM(476), SITE(32807), t52321, uint32_t(5)); }); });
(void)({ const Value t52322 = P15_29290; ({ const Value t52323[] = {listed({listed({Value((x_29306 - 0.7)), Value(0.0)}), listed({Value((x_29306 - 0.7)), Value(1.5)}), listed({Value((x_29306 - 1.0)), Value(2.5), Value(x_29306), Value(2.8)}), listed({Value((x_29306 + 1.0)), Value(2.5), Value((x_29306 + 0.7)), Value(1.5)}), listed({Value((x_29306 + 0.7)), Value(0.0)})}), ({ const Value t52324[] = {({ Value t52326 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52326, double(i32((num(({ const Value t52325[] = {Value(5.0)}; call(r4_29291, undefined, t52325, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29292, undefined, t52324, uint32_t(1)); })}; invoke(t52322, NM(747), SITE(32808), t52323, uint32_t(2)); }); });
if (less(({ const Value t52327[] = {Value(6.0)}; call(r4_29291, undefined, t52327, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29308 = (num(w_29297) * 0.5); double b_29309 = (num(w_29297) * 0.42);
(void)({ const Value t52328 = P15_29290; ({ const Value t52329[] = {Value(a2_29308), Value(0.0), Value(b_29309), Value(2.4), ({ const Value t52330 = K2_29289; ({ const Value t52331[] = {({ const Value t52332 = K2_29289; ({ const Value t52333[] = {({ const Value t52334 = L5_29296; ({ const Value t52335[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52334, NM(193), SITE(32809), t52335, uint32_t(1)); }); }), G.OIL_3301, Value(((0.8 * num(get(L5_29296, NM(65), SITE(32810)))) * (open11_29305 ? 1.0 : 0.1)))}; invoke(t52332, NM(556), SITE(32811), t52333, uint32_t(3)); }); })}; invoke(t52330, NM(555), SITE(32812), t52331, uint32_t(1)); }); })}; invoke(t52328, NM(476), SITE(32813), t52329, uint32_t(5)); }); });
(void)({ const Value t52336 = P15_29290; ({ const Value t52337[] = {listed({listed({Value((a2_29308 - 0.2)), Value(2.9)}), listed({Value(a2_29308), Value(3.1)}), listed({Value((a2_29308 + b_29309)), Value(3.1)}), listed({Value(((a2_29308 + b_29309) + 0.3)), Value(2.3)}), listed({Value((a2_29308 - 0.4)), Value(2.3)})}), ({ const Value t52338[] = {q2_29304}; call(mat5_29292, undefined, t52338, uint32_t(1)); })}; invoke(t52336, NM(562), SITE(32814), t52337, uint32_t(2)); }); });
if (open11_29305) {
{
double kind3_29310 = double(i32((num(({ const Value t52339[] = {Value(7.0)}; call(r4_29291, undefined, t52339, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29311 = 0.0;
for (; (e_29311 < 5.0); (e_29311 = (e_29311 + 1.0))) {
{
double g_29312 = ((a2_29308 + 0.3) + ((e_29311 * b_29309) / 5.4));
if ((kind3_29310 == 0.0)) {
{
(void)({ const Value t52341 = P15_29290; ({ const Value t52342[] = {Value(g_29312), Value(0.3), Value((b_29309 / 6.6)), Value(1.7), ({ const Value t52343[] = {({ Value t52344 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52344, Jmod(double(i32(num(add(Value(e_29311), i_29293))) & i32(255.0)), 5.0)); })}; call(mat5_29292, undefined, t52343, uint32_t(1)); })}; invoke(t52341, NM(476), SITE(32815), t52342, uint32_t(5)); }); });
if (big4_29303) {
(void)({ const Value t52345 = P15_29290; ({ const Value t52346[] = {listed({listed({listed({Value((g_29312 + 0.1)), Value(1.6)}), listed({Value((g_29312 + (b_29309 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29312 + 0.1)), Value(0.8)}), listed({Value((g_29312 + (b_29309 / 7.6))), Value(0.8)})})}), pale2_29302, Value(0.8)}; invoke(t52345, NM(210), SITE(32816), t52346, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29310 == 1.0)) {
{
(void)({ const Value t52347 = P15_29290; ({ const Value t52348[] = {Value((g_29312 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52349[] = {({ Value t52350 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52350, e_29311); })}; call(mat5_29292, undefined, t52349, uint32_t(1)); })}; invoke(t52347, NM(349), SITE(32817), t52348, uint32_t(4)); }); });
(void)({ const Value t52351 = P15_29290; ({ const Value t52352[] = {listed({listed({Value(g_29312), Value(0.5)}), listed({Value((g_29312 + 0.24)), Value(1.05)}), listed({Value((g_29312 + 0.5)), Value(0.5)})}), ({ const Value t52353[] = {({ Value t52354 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52354, e_29311); })}; call(mat5_29292, undefined, t52353, uint32_t(1)); }), Value(false)}; invoke(t52351, NM(562), SITE(32818), t52352, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52355 = P15_29290; ({ const Value t52356[] = {Value((g_29312 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29311) & i32(1.0))))), Value(0.24), ({ const Value t52357[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29292, undefined, t52357, uint32_t(1)); })}; invoke(t52355, NM(349), SITE(32819), t52356, uint32_t(4)); }); });
(void)({ const Value t52358 = P15_29290; ({ const Value t52359[] = {Value((g_29312 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52360[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29292, undefined, t52360, uint32_t(1)); })}; invoke(t52358, NM(349), SITE(32820), t52359, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52361[] = {Value(8.0)}; call(r4_29291, undefined, t52361, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52362 = K2_29289; ({ const Value t52363[] = {add(add(X_29295, Value(a2_29308)), Value((b_29309 * 0.4))), Value(60.0), ({ Obj* t52364 = object(4); copyInto(t52364, ({ const Value t52365 = K2_29289; ({ const Value t52366[] = {i_29293}; invoke(t52365, NM(631), SITE(32821), t52366, uint32_t(1)); }); })); t52364->put(NM(361), (less(({ const Value t52367[] = {Value(9.0)}; call(r4_29291, undefined, t52367, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t52364->put(NM(801), TX(1384)); t52364->put(NM(370), Value((less(({ const Value t52368[] = {Value(10.0)}; call(r4_29291, undefined, t52368, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52364}; })}; invoke(t52362, NM(505), SITE(32822), t52363, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29313 = 1.0;
for (; (f3_29313 < fl_29298); (f3_29313 = (f3_29313 + 1.0))) {
(void)({ const Value t52370[] = {K2_29289, P15_29290, Value(0.5), Value((num(w_29297) - 1.0)), Value(((3.4 * f3_29313) + 0.7)), Value(2.0), Value(1.3), r4_29291, Value((20.0 + (f3_29313 * 3.0))), ({ const Value t52371[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29292, undefined, t52371, uint32_t(1)); }), Value((f3_29313 == 1.0))}; call(G.wins_3321, undefined, t52370, uint32_t(11)); });
} }
if (less(get(L5_29296, NM(65), SITE(32823)), Value(0.01), 1)) {
(void)({ const Value t52372[] = {K2_29289, P15_29290, listed({listed({Value(x_29306), Value(3.2)})}), G.OIL_3301, Value(1.0), Value(2.2)}; call(G.lampRow_3246, undefined, t52372, uint32_t(6)); });
}
return undefined;
}
Value w3251(const Call& c) { (void)c;  return Value(f3251(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// shoals 109608
Value f3280(Value K2_29512) { Globals& G = *now_; 
const Value t52920 = K2_29512; needObject(t52920); Value c2_29513 = get(t52920, NM(186), SITE(33070)); Value css12_29514 = get(t52920, NM(555), SITE(33071)); Value mixc18_29515 = get(t52920, NM(556), SITE(33072)); Value L5_29516 = get(t52920, NM(207), SITE(33073)); Value PX_29517 = get(t52920, NM(592), SITE(33074)); Value PY_29518 = get(t52920, NM(593), SITE(33075)); Value f3_29519 = get(t52920, NM(116), SITE(33076)); Value dz_29520 = get(t52920, NM(587), SITE(33077)); Value box11_29521 = get(t52920, NM(476), SITE(33078)); Value right2_29522 = get(t52920, NM(595), SITE(33079)); Value sd_29523 = get(get(K2_29512, NM(500), SITE(33080)), NM(492), SITE(33081));
if (less(get(L5_29516, NM(576), SITE(33082)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29524 = ({ const Value t52921[] = {({ const Value t52922 = L5_29516; ({ const Value t52923[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52922, NM(193), SITE(33083), t52923, uint32_t(1)); }); }), get(L5_29516, NM(579), SITE(33084)), Value(0.25)}; call(mixc18_29515, undefined, t52921, uint32_t(3)); }); Value dark5_29525 = ({ const Value t52924[] = {({ const Value t52925 = L5_29516; ({ const Value t52926[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52925, NM(193), SITE(33085), t52926, uint32_t(1)); }); }), get(L5_29516, NM(104), SITE(33086)), Value(0.2)}; call(mixc18_29515, undefined, t52924, uint32_t(3)); });
{ Box* e_29526 = box(Value(0.0));
for (bool t52927 = false;; t52927 = true) { if (t52927) { e_29526 = box(e_29526->v); (e_29526->v = Value((num(e_29526->v) + 1.0)));
 } if (!less(e_29526->v, Value(7.0), 0)) break;
{
double z_29527 = (150.0 * Jpow(1.42, num(e_29526->v))); double G23_29528 = (z_29527 * 0.95); double m3_29529 = (num(f3_29519) / num(add(Value(z_29527), dz_29520))); Value y_29530 = ({ const Value t52928[] = {Value(0.0), Value(z_29527)}; call(PY_29518, undefined, t52928, uint32_t(2)); });
if ((less(y_29530, get(K2_29512, NM(591), SITE(33087)), 1) || less(y_29530, add(get(K2_29512, NM(856), SITE(33088)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29531 = box(Value(std::floor((((({ Value t52931 = get(box11_29521, NM(7), SITE(33089)); (num(t52931) - num(({ const Value t52930[] = {Value(0.0), Value(z_29527)}; call(PX_29517, undefined, t52930, uint32_t(2)); }))); }) / m3_29529) - G23_29528) / G23_29528))));
for (bool t52929 = false;; t52929 = true) { if (t52929) { i_29531 = box(i_29531->v); (i_29531->v = Value((num(i_29531->v) + 1.0)));
 } if (!({ Value t52933 = i_29531->v; less(t52933, Value(((((num(right2_29522) - num(({ const Value t52932[] = {Value(0.0), Value(z_29527)}; call(PX_29517, undefined, t52932, uint32_t(2)); }))) / m3_29529) + G23_29528) / G23_29528)), 2); })) break;
{

if (less(f3281(0.0, sd_29523, e_29526, i_29531), Value(0.62), 1)) {
continue;
}
double X_29533 = (num(({ Value t52934 = i_29531->v; add(t52934, f3281(1.0, sd_29523, e_29526, i_29531)); })) * G23_29528); double a2_29534 = ({ double t52938 = ({ double t52937 = ({ Value t52935 = get(L5_29516, NM(576), SITE(33090)); (num(t52935) * (less(f3281(2.0, sd_29523, e_29526, i_29531), Value(0.55), 0) ? 0.3 : 0.26)); }); (t52937 * num(({ const Value t52936[] = {K2_29512, Value(X_29533), TX(646)}; call(G.share5_3457, undefined, t52936, uint32_t(3)); }))); }); (t52938 * (1.0 - (0.5 * num(get(get(K2_29512, NM(501), SITE(33091)), NM(533), SITE(33092)))))); });
if ((a2_29534 < 0.02)) {
continue;
}
Value x_29535 = ({ const Value t52939[] = {Value(X_29533), Value(z_29527)}; call(PX_29517, undefined, t52939, uint32_t(2)); }); double w_29536 = ((G23_29528 * m3_29529) * (0.3 + (0.4 * num(f3281(3.0, sd_29523, e_29526, i_29531))))); double h4_29537 = Jmax(1.0, ({ double t52941 = (num(({ const Value t52940[] = {Value(0.0), Value((z_29527 * 0.86))}; call(PY_29518, undefined, t52940, uint32_t(2)); })) - num(y_29530)); (t52941 * (0.5 + (0.7 * num(f3281(4.0, sd_29523, e_29526, i_29531))))); }));
(void)({ const Value t52943 = ({ const Value t52942[] = {(less(f3281(2.0, sd_29523, e_29526, i_29531), Value(0.55), 0) ? pale2_29524 : dark5_29525), Value(a2_29534)}; call(css12_29514, undefined, t52942, uint32_t(2)); }); set(c2_29513, NM(27), t52943, SITE(33093)); t52943; });
(void)({ const Value t52944 = c2_29513; invoke(t52944, NM(119), SITE(33094), nullptr, uint32_t(0)); });
(void)({ const Value t52945 = c2_29513; ({ const Value t52946[] = {x_29535, y_29530, Value(w_29536), Value(h4_29537), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t52945, NM(324), SITE(33095), t52946, uint32_t(7)); }); });
(void)({ const Value t52947 = c2_29513; ({ const Value t52948[] = {add(x_29535, Value((w_29536 * (0.5 - num(f3281(5.0, sd_29523, e_29526, i_29531)))))), add(y_29530, Value((h4_29537 * 0.5))), Value((w_29536 * 0.7)), Value((h4_29537 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t52947, NM(324), SITE(33096), t52948, uint32_t(7)); }); });
(void)({ const Value t52949 = c2_29513; invoke(t52949, NM(204), SITE(33097), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// kiosk 116875
Value w3427(const Call& c) { (void)c;   const Value U2_30833 = c.fn->held_()[0]; const double X_30835 = num(c.fn->held_()[1]); const double z_30836 = num(c.fn->held_()[2]); const Value kiosk2_30839 = c.fn->held_()[3];  Value k_30871 = c[0]; 
return ({ const Value t55886 = U2_30833; ({ const Value t55887[] = {TX(2298), Value(X_30835), Value(z_30836), Value(3.0), Value(3.0), k_30871, kiosk2_30839}; invoke(t55886, NM(1147), SITE(34836), t55887, uint32_t(7)); }); });
}
// floor6 117060
Value f3445(Value K2_31004, Value Q6_31005, Value z_31006, Value col_31007, double drop4_31008) { Globals& G = *now_; if (missing(drop4_31008)) drop4_31008 = 0.0; 
if (truthy(get(K2_31004, NM(1725), SITE(35039)))) {
return undefined;
}
const Value t56166 = listOf(({ const Value t56165[] = {K2_31004, z_31006, Value(4.0)}; call(G.span3_3693, undefined, t56165, uint32_t(3)); })); Value x02_31009 = element(t56166, 0.0); Value x12_31010 = element(t56166, 1.0); double a2_31011 = Jmax(num(x02_31009), (num(({ const Value t56167 = Q6_31005; ({ const Value t56168[] = {z_31006}; invoke(t56167, NM(60), SITE(35040), t56168, uint32_t(1)); }); })) - 9.0)); double b_31012 = Jmin(num(x12_31010), num(add(({ const Value t56169 = Q6_31005; ({ const Value t56170[] = {z_31006}; invoke(t56169, NM(129), SITE(35041), t56170, uint32_t(1)); }); }), Value(9.0))));
if ((b_31012 <= a2_31011)) {
return undefined;
}
const Value t56171 = K2_31004; needObject(t56171); Value c2_31013 = get(t56171, NM(186), SITE(35042)); double G23_31014 = Jmax(6.0, (num(z_31006) * 0.06));
(void)({ const Value t56172 = c2_31013; invoke(t56172, NM(119), SITE(35043), nullptr, uint32_t(0)); });

(void)({ const Value t56173 = c2_31013; ({ const Value t56174[] = {({ const Value t56175 = K2_31004; ({ const Value t56176[] = {Value(a2_31011), z_31006}; invoke(t56175, NM(592), SITE(35044), t56176, uint32_t(2)); }); }), f3446(a2_31011, K2_31004, Q6_31005, drop4_31008, z_31006)}; invoke(t56173, NM(326), SITE(35045), t56174, uint32_t(2)); }); });
{ double X_31018 = (std::ceil((a2_31011 / G23_31014)) * G23_31014);
for (; (X_31018 < b_31012); (void)(X_31018 = (X_31018 + G23_31014))) {
(void)({ const Value t56178 = c2_31013; ({ const Value t56179[] = {({ const Value t56180 = K2_31004; ({ const Value t56181[] = {Value(X_31018), z_31006}; invoke(t56180, NM(592), SITE(35046), t56181, uint32_t(2)); }); }), f3446(X_31018, K2_31004, Q6_31005, drop4_31008, z_31006)}; invoke(t56178, NM(276), SITE(35047), t56179, uint32_t(2)); }); });
} }
(void)({ const Value t56182 = c2_31013; ({ const Value t56183[] = {({ const Value t56184 = K2_31004; ({ const Value t56185[] = {Value(b_31012), z_31006}; invoke(t56184, NM(592), SITE(35048), t56185, uint32_t(2)); }); }), f3446(b_31012, K2_31004, Q6_31005, drop4_31008, z_31006)}; invoke(t56182, NM(276), SITE(35049), t56183, uint32_t(2)); }); });
double zb_31016 = Jmax(37.0, (num(z_31006) * 0.45));
(void)({ const Value t56186 = c2_31013; ({ const Value t56187[] = {({ Value t56192 = ({ const Value t56188 = K2_31004; ({ const Value t56189[] = {Value(Jmin(b_31012, num(({ const Value t56190 = Q6_31005; ({ const Value t56191[] = {Value(zb_31016)}; invoke(t56190, NM(129), SITE(35050), t56191, uint32_t(1)); }); })))), Value(zb_31016)}; invoke(t56188, NM(592), SITE(35051), t56189, uint32_t(2)); }); }); add(t56192, Value((less(Value(b_31012), x12_31010, 0) ? 0.0 : 60.0))); }), add(get(K2_31004, NM(591), SITE(35052)), Value(2.0))}; invoke(t56186, NM(276), SITE(35053), t56187, uint32_t(2)); }); });
(void)({ const Value t56193 = c2_31013; ({ const Value t56194[] = {Value(({ Value t56199 = ({ const Value t56195 = K2_31004; ({ const Value t56196[] = {Value(Jmax(a2_31011, num(({ const Value t56197 = Q6_31005; ({ const Value t56198[] = {Value(zb_31016)}; invoke(t56197, NM(60), SITE(35054), t56198, uint32_t(1)); }); })))), Value(zb_31016)}; invoke(t56195, NM(592), SITE(35055), t56196, uint32_t(2)); }); }); (num(t56199) - (less(Value(a2_31011), x02_31009, 1) ? 0.0 : 60.0)); })), add(get(K2_31004, NM(591), SITE(35056)), Value(2.0))}; invoke(t56193, NM(276), SITE(35057), t56194, uint32_t(2)); }); });
(void)({ const Value t56200 = c2_31013; invoke(t56200, NM(277), SITE(35058), nullptr, uint32_t(0)); });
(void)({ const Value t56203 = (equal(Value(kindOf(col_31007)), TX(523)) ? col_31007 : ({ const Value t56201 = K2_31004; ({ const Value t56202[] = {col_31007}; invoke(t56201, NM(555), SITE(35059), t56202, uint32_t(1)); }); })); set(c2_31013, NM(27), t56203, SITE(35060)); t56203; });
(void)({ const Value t56204[] = {Value(function(w3447, "", 0, {c2_31013}, 2))}; call(G.plain2_1087, undefined, t56204, uint32_t(1)); });
return undefined;
}
// person3 117271
Value f3461(Value K2_31163, Value X_31164, Value z_31165, Value o_31166, double up__31167) { Globals& G = *now_; if (missing(up__31167)) up__31167 = 0.0; 
if (truthy(get(K2_31163, NM(1725), SITE(35278)))) {
return undefined;
}
Value x_31168 = ({ const Value t56538 = K2_31163; ({ const Value t56539[] = {X_31164, z_31165}; invoke(t56538, NM(592), SITE(35279), t56539, uint32_t(2)); }); });
if ((less(x_31168, Value((num(get(get(K2_31163, NM(476), SITE(35280)), NM(7), SITE(35281))) - 20.0)), 0) || less(x_31168, add(get(K2_31163, NM(595), SITE(35282)), Value(20.0)), 1))) {
return undefined;
}
double m3_31169 = ({ Value t56540 = get(K2_31163, NM(116), SITE(35283)); (num(t56540) / num(add(z_31165, get(K2_31163, NM(587), SITE(35284))))); }); Value y_31170 = ({ const Value t56541 = K2_31163; ({ const Value t56542[] = {add(({ const Value t56543 = get(K2_31163, NM(500), SITE(35285)); ({ const Value t56544[] = {X_31164}; invoke(t56543, NM(42), SITE(35286), t56544, uint32_t(1)); }); }), Value(up__31167)), z_31165}; invoke(t56541, NM(593), SITE(35287), t56542, uint32_t(2)); }); }); Value n3_31171 = ({ const Value t56545 = get(o_31166, NM(323), SITE(35288)); !t56545.none() ? t56545 : Value((0.74 * num(get(get(K2_31163, NM(207), SITE(35289)), NM(65), SITE(35290))))); }); Value t_31172 = Value(function(w3462, "t", 1, {K2_31163, n3_31171}, 2));
if ((less(get(get(K2_31163, NM(207), SITE(35291)), NM(575), SITE(35292)), Value(0.05), 1) && !truthy(up__31167))) {
{
(void)({ Value t56549 = get(K2_31163, NM(186), SITE(35296)); ({ const Value t56548 = ({ const Value t56546 = K2_31163; ({ const Value t56547[] = {G.BLACK17_3691, Value((0.34 * num(get(get(K2_31163, NM(207), SITE(35293)), NM(575), SITE(35294)))))}; invoke(t56546, NM(555), SITE(35295), t56547, uint32_t(2)); }); }); set(t56549, NM(27), t56548, SITE(35297)); t56548; }); });
(void)({ const Value t56550 = get(K2_31163, NM(186), SITE(35298)); invoke(t56550, NM(119), SITE(35299), nullptr, uint32_t(0)); });
(void)({ const Value t56551 = get(K2_31163, NM(186), SITE(35300)); ({ const Value t56552[] = {x_31168, y_31170, Value((0.4 * m3_31169)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3689)}; invoke(t56551, NM(324), SITE(35301), t56552, uint32_t(7)); }); });
(void)({ const Value t56553 = get(K2_31163, NM(186), SITE(35302)); invoke(t56553, NM(204), SITE(35303), nullptr, uint32_t(0)); });
}
}
(void)({ Value t56563 = get(K2_31163, NM(186), SITE(35304)); f931(t56563, x_31168, y_31170, Value(m3_31169), ({ Obj* t56554 = object(5); copyInto(t56554, o_31166); t56554->put(NM(168), t_31172); t56554->put(NM(49), ({ const Value t56555 = K2_31163; ({ const Value t56556[] = {({ const Value t56557 = K2_31163; ({ const Value t56558[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_31163, NM(207), SITE(35305)), NM(65), SITE(35306))}; invoke(t56557, NM(556), SITE(35307), t56558, uint32_t(3)); }); }), Value(0.62)}; invoke(t56555, NM(555), SITE(35308), t56556, uint32_t(2)); }); })); t56554->put(NM(502), ({ Value t56560 = get(K2_31163, NM(502), SITE(35309)); add(t56560, ({ const Value t56559 = get(o_31166, NM(80), SITE(35310)); truthy(t56559) ? t56559 : Value(0.0); })); })); t56554->put(NM(174), ({ Value t56562 = get(K2_31163, NM(502), SITE(35311)); add(t56562, ({ const Value t56561 = get(o_31166, NM(80), SITE(35312)); truthy(t56561) ? t56561 : Value(0.0); })); })); Value{t56554}; })); });
return undefined;
}
// rockAt 117897
Value f3543(double u_31595, Value mixc18_31578, Value day17_31585) { 
return ({ const Value t57715[] = {({ const Value t57716[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_31595)}; call(mixc18_31578, undefined, t57716, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_31585))))}; call(mixc18_31578, undefined, t57715, uint32_t(3)); });
}
// streetPieces 118594
Value f3613(Value K2_32072) { Globals& G = *now_; 
Value out10_32073 = Value(array()); const Value t58826 = K2_32072; needObject(t58826); Value X0_32074 = get(t58826, NM(498), SITE(36679)); Value X1_32075 = get(t58826, NM(499), SITE(36680)); Value world_32076 = get(t58826, NM(500), SITE(36681));
Value t_32078 = ({ const Value t58827[] = {world_32076, get(K2_32072, NM(103), SITE(36682))}; call(G.underAt_3618, undefined, t58827, uint32_t(2)); });
if (truthy(t_32078)) {
{
for (Walk t58828(get(t_32078, NM(102), SITE(36683))); t58828.next();) { Value h4_32081 = t58828.now();
if ((less(get(h4_32081, NM(129), SITE(36684)), X0_32074, 1) && less(get(h4_32081, NM(60), SITE(36685)), X1_32075, 0))) {
(void)f3614(({ const Value t58829[] = {world_32076, h4_32081}; call(G.hallPlace_3700, undefined, t58829, uint32_t(2)); }), X0_32074, X1_32075, world_32076, out10_32073, K2_32072);
}
}
}
}
for (Walk t58830(({ const Value t58831[] = {world_32076, X0_32074, X1_32075}; call(G.domesNear_3629, undefined, t58831, uint32_t(3)); })); t58830.next();) { Value d_32082 = t58830.now();
(void)f3614(({ const Value t58832[] = {world_32076, d_32082}; call(G.domePlace_3701, undefined, t58832, uint32_t(2)); }), X0_32074, X1_32075, world_32076, out10_32073, K2_32072);
}
return out10_32073;
}
// comet 118798
Value f3642(Value c2_32210, double w_32211) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32212 = ({ const Value t59066 = G.tails_3750; ({ const Value t59067[] = {TX(76)}; invoke(t59066, NM(75), SITE(36842), t59067, uint32_t(1)); }); });
if (!truthy(el2_32212)) {
{
(void)(el2_32212 = ({ const Value t59068 = global(NM(5), SITE(36843)); ({ const Value t59069[] = {TX(19)}; invoke(t59068, NM(41), SITE(36844), t59069, uint32_t(1)); }); }));
(void)({ const double t59070 = 300.0; set(el2_32212, NM(29), Value(t59070), SITE(36845)); t59070; });
(void)({ const double t59071 = 110.0; set(el2_32212, NM(42), Value(t59071), SITE(36846)); t59071; });
Value g_32214 = ({ const Value t59072 = el2_32212; ({ const Value t59073[] = {TX(20)}; invoke(t59072, NM(43), SITE(36847), t59073, uint32_t(1)); }); });
Value im_32215 = ({ Value t59075; t59075 = ({ const Value t59076 = g_32214; if (t59076.none()) goto L59074; const Value t59077 = get(t59076, NM(871), SITE(36848)); if (t59077.none()) goto L59074; ({ const Value t59078[] = {Value(300.0), Value(110.0)}; call(t59077, t59076, t59078, uint32_t(2)); }); }); L59074: t59075; });
if (!truthy(({ Value t59080; t59080 = ({ const Value t59081 = im_32215; if (t59081.none()) goto L59079; get(t59081, NM(235), SITE(36849)); }); L59079: t59080; }))) {
return undefined;
}
{ double j_32216 = 0.0;
for (; (j_32216 < 110.0); (j_32216 = (j_32216 + 1.0))) {
{ double i_32217 = 0.0;
for (; (i_32217 < 300.0); (i_32217 = (i_32217 + 1.0))) {
{
double u_32218 = ((i_32217 - 14.0) / 286.0); double v_32219 = (j_32216 - 55.0); double o_32220 = (({ double t59084 = (j_32216 * 300.0); (t59084 + i_32217); }) * 4.0);
Box* R6_32221 = box(Value(0.0)); Box* G23_32222 = box(Value(0.0)); Box* B14_32223 = box(Value(0.0));

if ((u_32218 > 0.0)) {
{
(void)f3643(((-6.0) * u_32218), (1.3 + (8.0 * u_32218)), (0.75 * Jpow((1.0 - u_32218), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32219, u_32218, R6_32221, G23_32222, B14_32223);
(void)f3643(((9.0 * u_32218) + ((24.0 * u_32218) * u_32218)), (1.8 + (21.0 * u_32218)), (0.62 * Jpow((1.0 - u_32218), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32219, u_32218, R6_32221, G23_32222, B14_32223);
}
}
double r4_32225 = Jhypot((i_32217 - 14.0), v_32219);
double h5_32226 = ((1.25 * std::exp((-Jpow((r4_32225 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32225) / 7.0))) * Jmax(0.0, (1.0 - (r4_32225 / 14.0)))));
(void)(R6_32221->v = add(R6_32221->v, Value((236.0 * h5_32226))));
(void)(G23_32222->v = add(G23_32222->v, Value((248.0 * h5_32226))));
(void)(B14_32223->v = add(B14_32223->v, Value((255.0 * h5_32226))));
double a2_32227 = Jmin(1.0, (({ Value t59085 = R6_32221->v; Value t59086 = G23_32222->v; Jmax(Jmax(num(t59085), num(t59086)), num(B14_32223->v)); }) / 255.0));
(void)({ Value t59088 = get(im_32215, NM(235), SITE(36850)); ({ const double t59087 = (truthy(a2_32227) ? (num(R6_32221->v) / a2_32227) : 0.0); put(t59088, Value(o_32220), Value(t59087)); t59087; }); });
(void)({ Value t59090 = get(im_32215, NM(235), SITE(36851)); ({ const double t59089 = (truthy(a2_32227) ? (num(G23_32222->v) / a2_32227) : 0.0); put(t59090, Value((o_32220 + 1.0)), Value(t59089)); t59089; }); });
(void)({ Value t59092 = get(im_32215, NM(235), SITE(36852)); ({ const double t59091 = (truthy(a2_32227) ? (num(B14_32223->v) / a2_32227) : 0.0); put(t59092, Value((o_32220 + 2.0)), Value(t59091)); t59091; }); });
(void)({ const double t59093 = (255.0 * a2_32227); put(get(im_32215, NM(235), SITE(36853)), Value((o_32220 + 3.0)), Value(t59093)); t59093; });
}
} }
} }
(void)({ const Value t59094 = g_32214; ({ const Value t59095[] = {im_32215, Value(0.0), Value(0.0)}; invoke(t59094, NM(243), SITE(36854), t59095, uint32_t(3)); }); });
(void)({ const Value t59096 = G.tails_3750; ({ const Value t59097[] = {TX(76), el2_32212}; invoke(t59096, NM(76), SITE(36855), t59097, uint32_t(2)); }); });
}
}
(void)({ const bool t59098 = true; set(c2_32210, NM(1258), Value(t59098), SITE(36856)); t59098; });
double h4_32213 = (w_32211 * 0.5);
(void)({ const Value t59099 = c2_32210; ({ const Value t59100[] = {el2_32212, Value((((-w_32211) * 14.0) / 300.0)), Value((((-h4_32213) * 55.0) / 110.0)), Value(w_32211), Value(((h4_32213 * 0.74) / 0.74))}; invoke(t59099, NM(47), SITE(36857), t59100, uint32_t(5)); }); });
return undefined;
}
// at19 118996
Value f3651(Value az_32354, double h4_32355, Value turn8_32315, Value v0_32348) { 
return ({ const Value t59340[] = {add(v0_32348, az_32354), Value(h4_32355)}; call(turn8_32315, undefined, t59340, uint32_t(2)); });
}
// paint 119761
Value w3691(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32717 = c.fn->held_()[0]; const double sd_32719 = num(c.fn->held_()[1]); const Value q2_32709 = c.fn->held_()[2]; Box* i_32711 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32720 = c[0]; 
(void)({ const Value t60141 = G.PANEL_3780; const Value t60142 = element(t60141, k_32717); ({ const Value t60143[] = {B14_32720, Value(12.0), Value(G.H4_3761), Value(sd_32719)}; call(t60142, t60141, t60143, uint32_t(4)); }); });
if ((equal(k_32717, TX(2374)) || equal(k_32717, TX(2373)))) {
(void)({ const Value t60144[] = {B14_32720, Value(function(w3692, "", 1, {q2_32709, Value(reinterpret_cast<uint64_t>(i_32711), 0), k_32717}, 2))}; call(G.onto3_3790, undefined, t60144, uint32_t(2)); });
}
return undefined;
}
// high4 122709
Value f3792(double v_33494, Value R6_33465, Value land2_33459, Value n3_33446, Value K2_33445, Value i0_33448) { Globals& G = *now_; 
double j_33495 = std::floor(v_33494);
return ({ const Value t61854[] = {f3793(j_33495, R6_33465, land2_33459, n3_33446, K2_33445, i0_33448), f3793((j_33495 + 1.0), R6_33465, land2_33459, n3_33446, K2_33445, i0_33448), Value((v_33494 - j_33495))}; call(G.mix3_265, undefined, t61854, uint32_t(3)); });
}
// function 123288
Value w3841(const Call& c) { (void)c;   const Value a2_33861 = c.fn->held_()[0]; const double h4_33863 = num(c.fn->held_()[1]);  Value __33887 = c[0]; Value e_33888 = c[1]; Value l_33889 = c[2]; 
return listed({({ Value t62718 = add(a2_33861, Value(0.2)); add(t62718, Value((num(e_33888) * 0.7))); }), Value((h4_33863 - 1.08))});
}
// pencil_ 123354
Value f3845(Value K2_33920, Value P15_33921, Value a2_33922, Value w_33923, Value s2_33924, Value X_33925, Value o_33926) { Globals& G = *now_; if (missing(o_33926)) o_33926 = Value(object()); 
const Value t62758 = K2_33920; needObject(t62758); Value L5_33927 = get(t62758, NM(207), SITE(39008)); Value f3_33928 = ({ const Value t62759[] = {K2_33920}; call(G.near6_3183, undefined, t62759, uint32_t(1)); }); Value neon_33930 = ({ const Value t62760 = get(o_33926, NM(821), SITE(39009)); !t62760.none() ? t62760 : Value(1.0); }); Value fl_33931 = ({ const Value t62761 = get(o_33926, NM(577), SITE(39010)); truthy(t62761) ? t62761 : Value((5.0 + double(i32((num(f3846(1.0, s2_33924)) * 6.0)) | i32(0.0)))); }); double h4_33932 = 3.25; double g_33933 = 3.7; double top3_33934 = (g_33933 + (num(fl_33931) * h4_33932)); Value ti_33935 = ({ Value t62762 = G.TILE4_3993; element(t62762, double(i32((num(f3846(2.0, s2_33924)) * 8.0)) | i32(0.0))); }); Value wall6_33936 = ({ const Value t62763[] = {ti_33935}; call(f3_33928, undefined, t62763, uint32_t(1)); }); Value kind3_33937 = f3846(3.0, s2_33924); Value on14_33938 = ({ const Value t62764[] = {K2_33920}; call(G.signOn_3972, undefined, t62764, uint32_t(1)); }); bool big4_33939 = less(get(P15_33921, NM(302), SITE(39011)), Value(5.0), 1); Value Z7_33940 = ({ const Value t62765 = get(o_33926, NM(867), SITE(39012)); truthy(t62765) ? t62765 : Value(G.FZ_3969); });
(void)({ const Value t62766[] = {K2_33920, P15_33921, X_33925, a2_33922, w_33923, Value(top3_33934), Z7_33940, Value(11.0), ({ const Value t62767[] = {({ const Value t62768 = ti_33935; ({ const Value t62769[] = {Value(function(w3847, "", 1, {}, 2))}; invoke(t62768, NM(16), SITE(39013), t62769, uint32_t(1)); }); })}; call(f3_33928, undefined, t62767, uint32_t(1)); })}; call(G.flank2_3977, undefined, t62766, uint32_t(9)); });
(void)({ const Value t62770 = P15_33921; ({ const Value t62771[] = {a2_33922, Value(0.0), w_33923, Value(top3_33934), wall6_33936}; invoke(t62770, NM(476), SITE(39014), t62771, uint32_t(5)); }); });
bool left_33941 = less(f3846(4.0, s2_33924), Value(0.5), 0); double SW_33942 = (truthy(neon_33930) ? (1.15 + (0.35 * num(f3846(5.0, s2_33924)))) : 0.0); Value wa_33943 = add(a2_33922, Value((left_33941 ? (SW_33942 + 0.15) : 0.3))); double ww_33944 = ((num(w_33923) - SW_33942) - 0.5);
if (less(kind3_33937, Value(0.38), 0)) {
(void)({ const Value t62772[] = {K2_33920, P15_33921, wa_33943, Value(g_33933), Value(ww_33944), Value((num(fl_33931) * h4_33932)), Value(Jmax(2.0, double(i32((ww_33944 / 1.7)) | i32(0.0)))), fl_33931, s2_33924, made(SHAPE(616), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3923, undefined, t62772, uint32_t(10)); });
} else {
if (less(kind3_33937, Value(0.7), 0)) {
{
(void)({ const Value t62773[] = {K2_33920, P15_33921, wa_33943, Value(g_33933), Value(ww_33944), Value((num(fl_33931) * h4_33932)), Value(Jmax(2.0, double(i32((ww_33944 / 1.4)) | i32(0.0)))), fl_33931, s2_33924, made(SHAPE(616), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3923, undefined, t62773, uint32_t(10)); });
{ double e_33948 = 0.0;
for (; less(Value(e_33948), fl_33931, 0); (e_33948 = (e_33948 + 1.0))) {
if (({ Value t62776 = ({ const Value t62775[] = {s2_33924, Value(e_33948), Value(40.0)}; call(G.hash_268, undefined, t62775, uint32_t(3)); }); less(t62776, Value((0.3 + (0.6 * num(neon_33930)))), 0); })) {
{
Value q2_33949 = ({ Value t62778 = G.BAND_3903; element(t62778, double(i32((num(({ const Value t62777[] = {s2_33924, Value(e_33948), Value(41.0)}; call(G.hash_268, undefined, t62777, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62779[] = {K2_33920, P15_33921, wa_33943, Value(((g_33933 + (e_33948 * h4_33932)) + 2.12)), Value(ww_33944), Value(0.92), ({ const Value t62780[] = {get(G.WORD_3913, NM(175), SITE(39015)), ({ const Value t62781[] = {s2_33924, Value(e_33948), Value(42.0)}; call(G.hash_268, undefined, t62781, uint32_t(3)); })}; call(G.pickOf3_3971, undefined, t62780, uint32_t(2)); }), q2_33949, made(SHAPE(617), {Value((num(on14_33938) * (0.6 + (0.4 * num(({ const Value t62782[] = {s2_33924, Value(e_33948), Value(43.0)}; call(G.hash_268, undefined, t62782, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3922, undefined, t62779, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33937, Value(0.86), 0)) {
{
(void)({ const Value t62783 = P15_33921; ({ const Value t62784[] = {wa_33943, Value(g_33933), Value(ww_33944), Value(((num(fl_33931) * h4_33932) - 0.4)), ({ const Value t62785 = K2_33920; ({ const Value t62786[] = {({ const Value t62787 = K2_33920; ({ const Value t62788[] = {({ const Value t62789 = K2_33920; ({ const Value t62790[] = {({ const Value t62791 = L5_33927; ({ const Value t62792[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62791, NM(193), SITE(39016), t62792, uint32_t(1)); }); }), get(L5_33927, NM(579), SITE(39017)), Value(0.34)}; invoke(t62789, NM(556), SITE(39018), t62790, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62793[] = {K2_33920}; call(G.eve3_3916, undefined, t62793, uint32_t(1)); }))))}; invoke(t62787, NM(556), SITE(39019), t62788, uint32_t(3)); }); })}; invoke(t62785, NM(555), SITE(39020), t62786, uint32_t(1)); }); })}; invoke(t62783, NM(476), SITE(39021), t62784, uint32_t(5)); }); });
(void)({ const Value t62794[] = {K2_33920, P15_33921, wa_33943, Value(g_33933), Value(ww_33944), Value((num(fl_33931) * h4_33932)), Value(Jmax(3.0, double(i32((ww_33944 / 1.2)) | i32(0.0)))), fl_33931, s2_33924, made(SHAPE(618), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3923, undefined, t62794, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62795[] = {K2_33920, P15_33921, wa_33943, Value(g_33933), Value((ww_33944 * 0.55)), Value((num(fl_33931) * h4_33932)), Value(2.0), fl_33931, s2_33924, made(SHAPE(619), {Value(0.6), Value(0.46)})}; call(G.panes4_3923, undefined, t62795, uint32_t(10)); });
Value l_33950 = Value(array());
{ double e_33951 = 0.0;
for (; less(Value(e_33951), fl_33931, 0); (e_33951 = (e_33951 + 1.0))) {
{
Value x02_33952 = add(wa_33943, Value((ww_33944 * 0.62))); Value x12_33953 = add(wa_33943, Value(ww_33944)); double y_33954 = (g_33933 + (e_33951 * h4_33932));
(void)({ const Value t62797 = l_33950; ({ const Value t62798[] = {listed({listed({(truthy(double(i32(e_33951) & i32(1.0))) ? x12_33953 : x02_33952), Value(y_33954)}), listed({(truthy(double(i32(e_33951) & i32(1.0))) ? x02_33952 : x12_33953), Value((y_33954 + h4_33932))})}), listed({listed({x02_33952, Value(y_33954)}), listed({x12_33953, Value(y_33954)})})}; invoke(t62797, NM(2), SITE(39022), t62798, uint32_t(2)); }); });
}
} }
(void)({ const Value t62799 = P15_33921; ({ const Value t62800[] = {l_33950, ({ const Value t62801[] = {({ const Value t62802 = ti_33935; ({ const Value t62803[] = {Value(function(w3848, "", 1, {}, 2))}; invoke(t62802, NM(16), SITE(39023), t62803, uint32_t(1)); }); })}; call(f3_33928, undefined, t62801, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33921, NM(302), SITE(39024))))))}; invoke(t62799, NM(210), SITE(39025), t62800, uint32_t(3)); }); });
}
}
}
}
if ((big4_33939 && less(f3846(6.0, s2_33924), Value(0.6), 0))) {
{
Value l_33956 = Value(array());
{ double e_33957 = 1.0;
for (; less(Value(e_33957), fl_33931, 0); (e_33957 = (e_33957 + 1.0))) {
if (less(({ const Value t62805[] = {s2_33924, Value(e_33957), Value(50.0)}; call(G.hash_268, undefined, t62805, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62806 = l_33956; ({ const Value t62807[] = {listed({add(wa_33943, Value((ww_33944 * 0.86))), Value(((g_33933 + (e_33957 * h4_33932)) + 0.12))})}; invoke(t62806, NM(2), SITE(39026), t62807, uint32_t(1)); }); });
}
} }
for (Walk t62808(l_33956); t62808.next();) { const Value t62809 = listOf(t62808.now()); Value x_33958 = element(t62809, 0.0); Value y_33959 = element(t62809, 1.0);
(void)({ const Value t62810 = P15_33921; ({ const Value t62811[] = {x_33958, y_33959, Value(0.8), Value(0.56), ({ const Value t62812[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33928, undefined, t62812, uint32_t(1)); }), Value(false)}; invoke(t62810, NM(476), SITE(39027), t62811, uint32_t(6)); }); });
}
}
}
if (less(Z7_33940, Value(60.0), 0)) {
(void)({ Value t62813 = add(a2_33922, Value(0.1)); f3836(K2_33920, P15_33921, t62813, (num(w_33923) - 0.2), g_33933, s2_33924, X_33925, undefined); });
}
(void)({ const Value t62814 = P15_33921; ({ const Value t62815[] = {Value((num(a2_33922) - 0.05)), Value((top3_33934 - 0.12)), add(w_33923, Value(0.1)), Value(0.5), ({ const Value t62816[] = {({ const Value t62817 = ti_33935; ({ const Value t62818[] = {Value(function(w3849, "", 1, {}, 2))}; invoke(t62817, NM(16), SITE(39028), t62818, uint32_t(1)); }); })}; call(f3_33928, undefined, t62816, uint32_t(1)); })}; invoke(t62814, NM(476), SITE(39029), t62815, uint32_t(5)); }); });
if (truthy(neon_33930)) {
{
double x_33961 = (left_33941 ? (num(a2_33922) - 0.1) : ((num(add(a2_33922, w_33923)) - SW_33942) + 0.1)); double n3_33962 = Jmin(num(fl_33931), (3.0 + double(i32((num(f3846(7.0, s2_33924)) * 7.0)) | i32(0.0)))); double hh_33963 = (((num(fl_33931) * h4_33932) / Jmax(n3_33962, 3.0)) * 0.97); bool whole3_33964 = less(f3846(8.0, s2_33924), Value(0.2), 0);
if (whole3_33964) {
{
Value q2_33965 = ({ Value t62819 = G.BAND_3903; element(t62819, double(i32((num(f3846(9.0, s2_33924)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62820[] = {K2_33920, P15_33921, Value(x_33961), Value((g_33933 + 0.4)), Value(SW_33942), Value(((num(fl_33931) * h4_33932) * 0.8)), ({ const Value t62821[] = {get(G.WORD_3913, NM(226), SITE(39030)), f3846(10.0, s2_33924)}; call(G.pickOf3_3971, undefined, t62821, uint32_t(2)); }), q2_33965, made(SHAPE(620), {Value(true), on14_33938})}; call(G.plate5_3922, undefined, t62820, uint32_t(9)); });
}
} else {
{ Box* e_33966 = box(Value(0.0));
for (bool t62822 = false;; t62822 = true) { if (t62822) { e_33966 = box(e_33966->v); (e_33966->v = Value((num(e_33966->v) + 1.0)));
 } if (!less(e_33966->v, Value(Jmax(n3_33962, 3.0)), 0)) break;
{
if (less(({ const Value t62823[] = {s2_33924, e_33966->v, Value(60.0)}; call(G.hash_268, undefined, t62823, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_33967 = less(({ const Value t62824[] = {s2_33924, e_33966->v, Value(61.0)}; call(G.hash_268, undefined, t62824, uint32_t(3)); }), Value(0.3), 0); Value q2_33968 = ({ Value t62826 = G.BAND_3903; element(t62826, double(i32((num(({ const Value t62825[] = {s2_33924, e_33966->v, Value(62.0)}; call(G.hash_268, undefined, t62825, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_33969 = less(({ const Value t62827[] = {s2_33924, e_33966->v, Value(64.0)}; call(G.hash_268, undefined, t62827, uint32_t(3)); }), Value(0.06), 0); Value put7_33970 = Value(function(w3850, "put7", 2, {Value(x_33961), Value(g_33933), Value(reinterpret_cast<uint64_t>(e_33966), 0), Value(hh_33963), Value(SW_33942), s2_33924, Value(white2_33967), q2_33968, on14_33938, Value(tired2_33969)}, 2));
if (tired2_33969) {
(void)({ const Value t62828[] = {K2_33920, P15_33921, put7_33970}; call(G.alive_2620, undefined, t62828, uint32_t(3)); });
} else {
(void)f3850(K2_33920, P15_33921, x_33961, g_33933, e_33966, hh_33963, SW_33942, s2_33924, white2_33967, q2_33968, on14_33938, tired2_33969);
}
}
} }
}
(void)({ const Value t62829 = P15_33921; ({ const Value t62830[] = {listed({listed({listed({Value((x_33961 + (SW_33942 / 2.0))), Value((g_33933 + 0.1))}), listed({Value((x_33961 + (SW_33942 / 2.0))), Value((g_33933 + 0.3))})})}), get(K2_33920, NM(190), SITE(39031)), Value(1.0)}; invoke(t62829, NM(210), SITE(39032), t62830, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62833 = ({ const Value t62831 = neon_33930; !truthy(t62831) ? t62831 : Value(less(Z7_33940, Value(60.0), 0)); }); !truthy(t62833) ? t62833 : Value(less(({ const Value t62832[] = {K2_33920}; call(G.eve3_3916, undefined, t62832, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62834[] = {K2_33920, ({ Value t62835 = add(X_33925, a2_33922); add(t62835, Value((left_33941 ? 0.5 : (num(w_33923) - 0.5)))); }), ({ Value t62837 = G.BAND_3903; element(t62837, double(i32((num(({ const Value t62836[] = {s2_33924, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62836, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_4008, undefined, t62834, uint32_t(4)); });
}
Value u_33945 = f3846(11.0, s2_33924);
if (less(u_33945, Value(((0.42 * num(neon_33930)) + 0.1)), 0)) {
{
Value q2_33973 = ({ Value t62838 = G.BAND_3903; element(t62838, double(i32((num(f3846(12.0, s2_33924)) * 8.0)) | i32(0.0))); }); double H7_33974 = (3.4 + (2.0 * num(f3846(13.0, s2_33924))));
(void)({ const Value t62839 = P15_33921; ({ const Value t62840[] = {({ const Value t62841 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62842[] = {Value(function(w3851, "", 1, {a2_33922, w_33923, Value(top3_33934)}, 2))}; invoke(t62841, NM(16), SITE(39033), t62842, uint32_t(1)); }); }), ({ const Value t62843[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33928, undefined, t62843, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33921, NM(302), SITE(39034))))))}; invoke(t62839, NM(210), SITE(39035), t62840, uint32_t(3)); }); });
(void)({ const Value t62844[] = {K2_33920, P15_33921, add(a2_33922, Value(0.2)), Value((top3_33934 + 1.2)), Value((num(w_33923) - 0.4)), Value(H7_33974), ({ const Value t62845[] = {({ Arr* t62846 = array(6); spread(t62846, get(G.WORD_3913, NM(1766), SITE(39036))); t62846->push(TX(2399)); t62846->push(TX(2400)); t62846->push(TX(2428)); t62846->push(TX(2429)); t62846->push(TX(2430)); Value{t62846}; }), f3846(14.0, s2_33924)}; call(G.pickOf3_3971, undefined, t62845, uint32_t(2)); }), (less(f3846(15.0, s2_33924), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33973), made(SHAPE(614), {on14_33938, (less(f3846(15.0, s2_33924), Value(0.4), 0) ? q2_33973 : null)})}; call(G.plate5_3922, undefined, t62844, uint32_t(9)); });
if ((less(({ const Value t62847[] = {K2_33920}; call(G.eve3_3916, undefined, t62847, uint32_t(1)); }), Value(0.1), 1) && less(f3846(16.0, s2_33924), Value(0.5), 0))) {
(void)({ const Value t62848[] = {K2_33920, P15_33921, listed({listed({listed({add(a2_33922, Value(0.2)), Value((top3_33934 + 1.2))}), listed({Value((num(add(a2_33922, w_33923)) - 0.2)), Value((top3_33934 + 1.2))}), listed({Value((num(add(a2_33922, w_33923)) - 0.2)), Value(((top3_33934 + 1.2) + H7_33974))}), listed({add(a2_33922, Value(0.2)), Value(((top3_33934 + 1.2) + H7_33974))}), listed({add(a2_33922, Value(0.2)), Value((top3_33934 + 1.2))})})}), ({ Value t62849 = G.BAND_3903; element(t62849, double(i32((num(f3846(17.0, s2_33924)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33938}; call(G.tube6_3188, undefined, t62848, uint32_t(6)); });
}
}
} else {
if (less(u_33945, Value(0.8), 0)) {
{
(void)({ const Value t62850 = P15_33921; ({ const Value t62851[] = {add(a2_33922, Value((num(w_33923) * 0.2))), Value((top3_33934 + 0.3)), Value((num(w_33923) * 0.34)), Value(2.4), ({ const Value t62852[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33928, undefined, t62852, uint32_t(1)); })}; invoke(t62850, NM(476), SITE(39037), t62851, uint32_t(5)); }); });
(void)({ const Value t62853 = P15_33921; ({ const Value t62854[] = {add(a2_33922, Value((num(w_33923) * 0.62))), Value((top3_33934 + 0.3)), Value((num(w_33923) * 0.24)), Value(1.1), ({ const Value t62855[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33928, undefined, t62855, uint32_t(1)); })}; invoke(t62853, NM(476), SITE(39038), t62854, uint32_t(5)); }); });
if (big4_33939) {
(void)({ const Value t62856 = P15_33921; ({ const Value t62857[] = {listed({listed({listed({add(a2_33922, Value((num(w_33923) * 0.37))), Value((top3_33934 + 2.7))}), listed({add(a2_33922, Value((num(w_33923) * 0.37))), Value((top3_33934 + 6.0))})})}), ({ const Value t62858[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33928, undefined, t62858, uint32_t(1)); }), Value(1.0)}; invoke(t62856, NM(210), SITE(39039), t62857, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3845(const Call& c) { (void)c;  return Value(f3845(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// shrine2 124221
Value f3944(Value K2_34536, Value P15_34537, double x_34538, double w_34539, Value o_34540) { Globals& G = *now_; if (missing(o_34540)) o_34540 = Value(object()); 
Value f3_34541 = ({ const Value t64294[] = {K2_34536}; call(G.near6_3183, undefined, t64294, uint32_t(1)); }); Value s2_34542 = ({ const Value t64295 = get(o_34540, NM(103), SITE(39763)); truthy(t64295) ? t64295 : Value(1.0); }); Value red_34543 = get(o_34540, NM(24), SITE(39764)); Value wood5_34544 = ({ const Value t64296[] = {(truthy(red_34543) ? G.VERM_3901 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34541, undefined, t64296, uint32_t(1)); }); Value top3_34545 = ({ const Value t64297[] = {({ const Value t64300 = get(o_34540, NM(565), SITE(39765)); truthy(t64300) ? t64300 : ({ Value t64299 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4015, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64299, ({ const Value t64298[] = {s2_34542, Value(3.0)}; call(G.mod2_3970, undefined, t64298, uint32_t(2)); })); }); })}; call(f3_34541, undefined, t64297, uint32_t(1)); }); double h4_34546 = (w_34539 * 0.3);
(void)({ const Value t64301 = P15_34537; ({ const Value t64302[] = {Value(((x_34538 - (w_34539 / 2.0)) - 0.6)), Value(0.0), Value((w_34539 + 1.2)), Value(0.8), ({ const Value t64303[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34541, undefined, t64303, uint32_t(1)); })}; invoke(t64301, NM(476), SITE(39766), t64302, uint32_t(5)); }); });
(void)({ const Value t64304 = P15_34537; ({ const Value t64305[] = {listed({listed({Value((x_34538 - (w_34539 * 0.18))), Value(0.0)}), listed({Value((x_34538 - (w_34539 * 0.16))), Value(0.8)}), listed({Value((x_34538 + (w_34539 * 0.16))), Value(0.8)}), listed({Value((x_34538 + (w_34539 * 0.18))), Value(0.0)})}), ({ const Value t64306[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34541, undefined, t64306, uint32_t(1)); })}; invoke(t64304, NM(562), SITE(39767), t64305, uint32_t(2)); }); });
(void)({ const Value t64307[] = {K2_34536, P15_34537, Value(x_34538), Value(w_34539), Value(0.8), Value(h4_34546), Value(5.0), red_34543, s2_34542}; call(G.bays_4020, undefined, t64307, uint32_t(9)); });
(void)({ const Value t64308[] = {K2_34536, P15_34537, Value(x_34538), Value(w_34539), Value((h4_34546 + 0.8)), Value((w_34539 * 0.32)), top3_34545, made(SHAPE(632), {TX(603), Value((w_34539 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3925, undefined, t64308, uint32_t(8)); });
(void)({ const Value t64309[] = {K2_34536, P15_34537, Value(x_34538), Value((w_34539 * 0.52)), Value(((h4_34546 + 0.8) + (w_34539 * 0.32))), wood5_34544, Value((w_34539 * 0.07))}; call(G.chigi_3926, undefined, t64309, uint32_t(7)); });
(void)({ const Value t64310 = P15_34537; ({ const Value t64311[] = {listed({listed({Value((x_34538 - (w_34539 * 0.24))), Value((h4_34546 + 1.0))}), listed({Value((x_34538 - (w_34539 * 0.02))), Value(((h4_34546 + 1.0) + (w_34539 * 0.12)))}), listed({Value(x_34538), Value(((h4_34546 + 1.1) + (w_34539 * 0.13)))}), listed({Value((x_34538 + (w_34539 * 0.02))), Value(((h4_34546 + 1.0) + (w_34539 * 0.12)))}), listed({Value((x_34538 + (w_34539 * 0.24))), Value((h4_34546 + 1.0))})}), top3_34545}; invoke(t64310, NM(562), SITE(39768), t64311, uint32_t(2)); }); });
(void)({ const Value t64312[] = {K2_34536, P15_34537, Value((x_34538 - (w_34539 * 0.2))), Value((x_34538 + (w_34539 * 0.2))), Value((h4_34546 + 0.9)), Value(0.5)}; call(G.rope_3928, undefined, t64312, uint32_t(6)); });
(void)({ const Value t64313 = P15_34537; ({ const Value t64314[] = {Value((x_34538 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64315[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34541, undefined, t64315, uint32_t(1)); })}; invoke(t64313, NM(476), SITE(39769), t64314, uint32_t(5)); }); });
(void)({ const Value t64316 = P15_34537; ({ const Value t64317[] = {listed({listed({listed({Value(x_34538), Value((h4_34546 + 0.8))}), listed({Value((x_34538 + (0.04 * std::sin(num(get(K2_34536, NM(502), SITE(39770))))))), Value(1.8)})})}), ({ const Value t64318[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34541, undefined, t64318, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34537, NM(302), SITE(39771))))))}; invoke(t64316, NM(210), SITE(39772), t64317, uint32_t(3)); }); });
if (!equal(get(o_34540, NM(1734), SITE(39773)), Value(false))) {
{
(void)({ const Value t64319[] = {K2_34536, P15_34537, Value((x_34538 - (w_34539 * 0.62))), Value(1.0)}; call(G.komainu_4019, undefined, t64319, uint32_t(4)); });
(void)({ const Value t64320[] = {K2_34536, P15_34537, Value((x_34538 + (w_34539 * 0.62))), Value((-1.0))}; call(G.komainu_4019, undefined, t64320, uint32_t(4)); });
}
}
return undefined;
}
// function 125085
Value w4009(const Call& c) { (void)c;   const double h4_35093 = num(c.fn->held_()[0]); const Value w_35096 = c.fn->held_()[1]; const Value K2_35090 = c.fn->held_()[2]; const Value s2_35094 = c.fn->held_()[3]; const double a2_35092 = num(c.fn->held_()[4]); const Value P15_35091 = c.fn->held_()[5]; const Value f3_35095 = c.fn->held_()[6];  const Value t66083 = listOf(c[0]); Value q2_35099 = element(t66083, 0.0); Value L__35100 = element(t66083, 1.0); Value e_35101 = c[1]; 
double y_35102 = ((h4_35093 - 0.9) - (num(e_35101) * 1.5)); double d_35103 = ((1.0 - num(w_35096)) * 0.9); Value up6_35106 = Value(array()); Value lo_35107 = Value(array());
{ double i_35110 = 0.0;
for (; (i_35110 <= 6.0); (i_35110 = (i_35110 + 1.0))) {
{
double u_35111 = (i_35110 / 6.0); double k_35112 = ((0.46 * (1.0 - (0.55 * u_35111))) * (0.8 + (0.2 * num(w_35096))));
(void)({ const Value t66085 = up6_35106; ({ const Value t66086[] = {listed({Value(f4011(u_35111, a2_35092, L__35100, w_35096)), Value(((y_35102 + f4010(u_35111, K2_35090, e_35101, s2_35094, d_35103, L__35100)) + k_35112))})}; invoke(t66085, NM(2), SITE(40558), t66086, uint32_t(1)); }); });
(void)({ const Value t66087 = lo_35107; ({ const Value t66088[] = {listed({Value(f4011(u_35111, a2_35092, L__35100, w_35096)), Value(((y_35102 + f4010(u_35111, K2_35090, e_35101, s2_35094, d_35103, L__35100)) - k_35112))})}; invoke(t66087, NM(2), SITE(40559), t66088, uint32_t(1)); }); });
}
} }
(void)({ const Value t66089 = P15_35091; ({ const Value t66090[] = {({ Arr* t66091 = array(5); spread(t66091, up6_35106); t66091->push(listed({Value(f4011(1.12, a2_35092, L__35100, w_35096)), Value(((y_35102 + f4010(1.0, K2_35090, e_35101, s2_35094, d_35103, L__35100)) + 0.42))})); t66091->push(listed({Value(f4011(1.05, a2_35092, L__35100, w_35096)), Value((y_35102 + f4010(1.0, K2_35090, e_35101, s2_35094, d_35103, L__35100)))})); t66091->push(listed({Value(f4011(1.12, a2_35092, L__35100, w_35096)), Value(((y_35102 + f4010(1.0, K2_35090, e_35101, s2_35094, d_35103, L__35100)) - 0.42))})); spread(t66091, ({ const Value t66092 = lo_35107; invoke(t66092, NM(59), SITE(40560), nullptr, uint32_t(0)); })); Value{t66091}; }), ({ const Value t66093[] = {q2_35099}; call(f3_35095, undefined, t66093, uint32_t(1)); })}; invoke(t66089, NM(562), SITE(40561), t66090, uint32_t(2)); }); });
(void)({ const Value t66094 = P15_35091; ({ const Value t66095[] = {Value(f4011(0.12, a2_35092, L__35100, w_35096)), Value(((y_35102 + f4010(0.12, K2_35090, e_35101, s2_35094, d_35103, L__35100)) + 0.08)), Value(0.15), ({ const Value t66096[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_35095, undefined, t66096, uint32_t(1)); }), Value(false)}; invoke(t66094, NM(349), SITE(40562), t66095, uint32_t(5)); }); });
if (less(get(P15_35091, NM(302), SITE(40563)), Value(4.0), 1)) {
(void)({ const Value t66097 = P15_35091; ({ const Value t66098[] = {({ const Value t66099 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t66100[] = {Value(function(w4012, "", 1, {Value(y_35102), Value(a2_35092), L__35100, w_35096, K2_35090, e_35101, s2_35094, Value(d_35103)}, 2))}; invoke(t66099, NM(16), SITE(40564), t66100, uint32_t(1)); }); }), ({ const Value t66101[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_35095, undefined, t66101, uint32_t(1)); }), Value(0.8)}; invoke(t66097, NM(210), SITE(40565), t66098, uint32_t(3)); }); });
}
return undefined;
}
// W9 129376
Value f4067(double a2_35604, double y_35605, double wide4_35569, Value seed2_35570) { 
return listed({Value((((a2_35604 * wide4_35569) * 0.33) + Jmod(num(seed2_35570), 97.0))), Value((y_35605 * 1.6))});
}
// function 129448
Value w4077(const Call& c) { (void)c;     Value v_35689 = c[0]; 
return Value((num(v_35689) * 1.04));
}
// function 129589
Value w4091(const Call& c) { (void)c;   const Value fine2_35809 = c.fn->held_()[0];  Value x_35815 = c[0]; Value i_35816 = c[1]; 
return ({ const Value t67308 = fine2_35809; truthy(t67308) ? t67308 : Value((Jmod(num(i_35816), 2.0) == 0.0)); });
}
// one11 129844
double f4127(Value x_36129, Value y_36130, Value d_36131) { 
return (std::fabs((num(x_36129) - num(y_36130))) / Jmax(num(d_36131), 3.0));
}
// function 130013
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36262 = c[0]; 
return ({ const Value t68159[] = {sc_36224, get(e_36262, NM(1199), SITE(41927))}; call(G.R__4221, undefined, t68159, uint32_t(2)); });
}
// function 130073
Value w4190(const Call& c) { (void)c;     Value e_36323 = c[0]; 
return get(get(e_36323, NM(1199), SITE(42015)), NM(61), SITE(42016));
}
// W9 130076
Value f4192(Value e_36329, Value o_36327) { 
return listed({({ Value t68229 = ({ const Value t68227 = o_36327; ({ const Value t68228[] = {e_36329}; invoke(t68227, NM(7), SITE(42025), t68228, uint32_t(1)); }); }); add(t68229, Value((0.6 * num(get(e_36329, NM(140), SITE(42026)))))); }), ({ Value t68230 = get(get(e_36329, NM(1199), SITE(42027)), NM(677), SITE(42028)); add(t68230, Value((0.8 * num(get(e_36329, NM(140), SITE(42029)))))); })});
}
Value w4192(const Call& c) { (void)c; const Value o_36327 = c.fn->held_()[0]; return Value(f4192(c[0], o_36327)); }
// function 130399
Value w4236(const Call& c) { (void)c;   const double X_36744 = num(c.fn->held_()[0]);  Value q2_36761 = c[0]; 
return Value(((X_36744 > (num(get(q2_36761, NM(103), SITE(42503))) - 14.0)) && less(Value(X_36744), add(get(q2_36761, NM(101), SITE(42504)), Value(14.0)), 0)));
}
// things16 130416
Value f4241(Value sc_36771, Value S03_36772, Value S110_36773) { 
double a2_36774 = (num(S03_36772) - 8.0); Value b_36775 = add(S110_36773, Value(8.0)); Value ch2_36776 = ({ const Value t68932 = get(sc_36771, NM(4), SITE(42512)); ({ const Value t68933[] = {add(S03_36772, Value(50.0))}; invoke(t68932, NM(480), SITE(42513), t68933, uint32_t(1)); }); }); Value m3_36777 = ({ Value t68934 = get(ch2_36776, NM(486), SITE(42514)); add(t68934, get(ch2_36776, NM(101), SITE(42515))); }); Value z_36778 = listed({Value(36.0), Value(47.5)});
return ({ const Value t68944 = ({ Arr* t68935 = array(2); spread(t68935, ({ const Value t68938 = ({ const Value t68936 = get(sc_36771, NM(268), SITE(42516)); ({ const Value t68937[] = {Value(a2_36774), b_36775}; invoke(t68936, NM(1814), SITE(42517), t68937, uint32_t(2)); }); }); ({ const Value t68939[] = {Value(function(w4242, "", 1, {z_36778}, 2))}; invoke(t68938, NM(16), SITE(42518), t68939, uint32_t(1)); }); })); spread(t68935, ({ const Value t68942 = ({ const Value t68940 = get(sc_36771, NM(268), SITE(42519)); ({ const Value t68941[] = {Value((num(m3_36777) - num(b_36775))), Value((num(m3_36777) - a2_36774))}; invoke(t68940, NM(1814), SITE(42520), t68941, uint32_t(2)); }); }); ({ const Value t68943[] = {Value(function(w4243, "", 1, {m3_36777, z_36778}, 2))}; invoke(t68942, NM(16), SITE(42521), t68943, uint32_t(1)); }); })); Value{t68935}; }); ({ const Value t68945[] = {Value(function(w4244, "", 1, {}, 2))}; invoke(t68944, NM(70), SITE(42522), t68945, uint32_t(1)); }); });
}
// high4 132044
double f4377(Value o_37839, Value B14_37794, double mid6_37807, double wide4_37808) { Globals& G = *now_; 
return ({ double t70729 = (G.TOP6_4336 + 0.75); (t70729 + (truthy(({ const Value t70728 = get(B14_37794, NM(869), SITE(43671)); !truthy(t70728) ? t70728 : Value((std::fabs((num(o_37839) - mid6_37807)) < Jmin((wide4_37808 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// digits 134663
Value f4448(Value K2_38469, Value X_38470, double y_38471, double d_38472, double n3_38473, Value c2_38474) { Globals& G = *now_; 
Value q2_38475 = element(G.SEG2_4396, n3_38473); double w_38476 = 0.9; double h4_38477 = 0.8; double t_38478 = 0.22;
for (Walk t71686(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38476), Value((2.0 * h4_38477)), Value(((2.0 * h4_38477) + t_38478))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38478), Value(h4_38477), Value((2.0 * h4_38477))})}), listed({Value(2.0), listed({Value((w_38476 - t_38478)), Value(w_38476), Value(h4_38477), Value((2.0 * h4_38477))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38476), Value(h4_38477), Value((h4_38477 + t_38478))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38478), Value(0.0), Value(h4_38477)})}), listed({Value(5.0), listed({Value((w_38476 - t_38478)), Value(w_38476), Value(0.0), Value(h4_38477)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38476), Value(0.0), Value(t_38478)})})})); t71686.next();) { const Value t71687 = listOf(t71686.now()); Value i_38479 = element(t71687, 0.0); Value a2_38480 = element(t71687, 1.0);
if (truthy(element(q2_38475, i_38479))) {
(void)({ const Value t71688 = K2_38469; ({ const Value t71689[] = {(less(get(K2_38469, NM(103), SITE(44143)), Value(0.0), 1) ? Value(({ Value t71690 = add(X_38470, Value(w_38476)); (num(t71690) - num(element(a2_38480, 1.0))); })) : add(X_38470, element(a2_38480, 0.0))), (less(get(K2_38469, NM(103), SITE(44144)), Value(0.0), 1) ? Value(({ Value t71691 = add(X_38470, Value(w_38476)); (num(t71691) - num(element(a2_38480, 0.0))); })) : add(X_38470, element(a2_38480, 1.0))), Value(((y_38471 - 0.15) + (num(element(a2_38480, 2.0)) * 0.62))), Value(((y_38471 - 0.15) + (num(element(a2_38480, 3.0)) * 0.62))), Value(d_38472), c2_38474}; invoke(t71688, NM(621), SITE(44145), t71689, uint32_t(6)); }); });
}
}
return undefined;
}
// mine7 135393
bool f4546(Value s2_39204, Value S03_39192, Value S110_39193) { 
return (less(s2_39204, S03_39192, 3) && less(s2_39204, S110_39193, 0));
}
// of4 138367
Value f4728(Value s2_40294) { 
Value u_40295 = s2_40294;
while (truthy(get(u_40295, NM(176), SITE(46324)))) {
(void)(u_40295 = get(u_40295, NM(176), SITE(46325)));
}
return get(u_40295, NM(1314), SITE(46326));
}
// function 138554
Value w4763(const Call& c) { (void)c;   const Value t_40512 = c.fn->held_()[0];  Value v_40524 = c[0]; Value k_40525 = c[1]; 
return Value(({ double t75007 = (num(v_40524) * 0.55); (t75007 + (num(element(get(t_40512, NM(1108), SITE(46558)), k_40525)) * 0.25)); }));
}
// w 139349
Value f4803(double a2_40798, double b_40799, double y02_40800, double y12_40801, Value c2_40802, double z_40803, Value K2_40792, Value X_40793, Value e_40795) { if (missing(z_40803)) z_40803 = 0.0; 
return ({ const Value t75646 = K2_40792; ({ const Value t75647[] = {add(X_40793, Value(a2_40798)), add(X_40793, Value(b_40799)), Value(y02_40800), Value(y12_40801), Value((num(e_40795) - z_40803)), c2_40802}; invoke(t75646, NM(621), SITE(47060), t75647, uint32_t(6)); }); });
}
// handmade 139914
Value f4846(Value L5_40911, Value F6_40927, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { Globals& G = *now_; 
Value bam_41004 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_41005 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4847((G.EL2_4601 - 0.75), 5.3, 0.12, L5_40911, F6_40927, bam_41004, out10_40912, cache2_40917, sc_40910, S03_40914);
(void)f4847((G.ER2_4602 + 0.7), 5.5, (-0.08), L5_40911, F6_40927, bam_41004, out10_40912, cache2_40917, sc_40910, S03_40914);
double W9_41007 = (({ double t76269 = G.ER2_4602; (t76269 - G.EL2_4601); }) + 1.5); double n3_41008 = 20.0;
{ double i_41018 = 0.0;
for (; (i_41018 < n3_41008); (i_41018 = (i_41018 + 1.0))) {
{ double j_41019 = 0.0;
for (; (j_41019 < 2.0); (j_41019 = (j_41019 + 1.0))) {
(void)({ const Value t76272 = L5_40911; ({ const Value t76273[] = {({ double t76274 = (i_41018 / n3_41008); f4849(t76274, (j_41019 * 0.42), F6_40927, W9_41007, out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76275 = ((i_41018 + 1.0) / n3_41008); f4849(t76275, (j_41019 * 0.42), F6_40927, W9_41007, out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76276 = ((i_41018 + 1.0) / n3_41008); f4849(t76276, ((j_41019 * 0.42) + 0.42), F6_40927, W9_41007, out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76277 = (i_41018 / n3_41008); f4849(t76277, ((j_41019 * 0.42) + 0.42), F6_40927, W9_41007, out10_40912, cache2_40917, sc_40910, S03_40914); }), (truthy(double(i32(({ double t76278 = i_41018; (t76278 + j_41019); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76272, NM(1069), SITE(47368), t76273, uint32_t(6)); }); });
} }
} }
{ double i_41020 = 0.0;
for (; (i_41020 < 46.0); (i_41020 = (i_41020 + 1.0))) {
{
double u_41021 = ((i_41020 + 0.5) / 46.0); Value p_41022 = ({ double t76280 = (num(F6_40927) - 0.07); double t76281 = ((G.EL2_4601 - 0.7) + (u_41021 * W9_41007)); f4851(Value(t76280), Value(t76281), Value(((f4848(u_41021) - 0.1) - (0.22 * std::fabs(std::sin(((u_41021 * M_PI) * 7.0)))))), out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ const Value t76282 = L5_40911; ({ const Value t76283[] = {listed({Value((num(element(p_41022, 0.0)) - 0.1)), Value((num(element(p_41022, 1.0)) - 0.1)), element(p_41022, 2.0)}), listed({add(element(p_41022, 0.0), Value(0.1)), Value((num(element(p_41022, 1.0)) - 0.1)), element(p_41022, 2.0)}), listed({add(element(p_41022, 0.0), Value(0.1)), add(element(p_41022, 1.0), Value(0.1)), element(p_41022, 2.0)}), listed({Value((num(element(p_41022, 0.0)) - 0.1)), add(element(p_41022, 1.0), Value(0.1)), element(p_41022, 2.0)}), element(gold2_41005, (truthy(Jmod(i_41020, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76282, NM(1069), SITE(47369), t76283, uint32_t(6)); }); });
}
} }
for (Walk t76284(listed({listed({Value((G.EL2_4601 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4602 + 0.7)), Value((-0.08))})})); t76284.next();) { const Value t76285 = listOf(t76284.now()); Value o_41023 = element(t76285, 0.0); Value l_41024 = element(t76285, 1.0);
{ double i_41025 = 0.0;
for (; (i_41025 < 26.0); (i_41025 = (i_41025 + 1.0))) {
{
double h4_41026 = (0.5 + (i_41025 * 0.16)); double t_41027 = (i_41025 * 1.1);
Value p_41028 = ({ double t76288 = ((num(F6_40927) - 0.1) - (0.03 * std::cos(t_41027))); f4851(Value(t76288), add(({ Value t76287 = add(o_41023, Value(0.06)); add(t76287, Value(((num(l_41024) * h4_41026) / 5.3))); }), Value((0.1 * std::sin(t_41027)))), Value(h4_41026), out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ const Value t76289 = L5_40911; ({ const Value t76290[] = {listed({Value((num(element(p_41028, 0.0)) - 0.09)), Value((num(element(p_41028, 1.0)) - 0.09)), element(p_41028, 2.0)}), listed({add(element(p_41028, 0.0), Value(0.09)), Value((num(element(p_41028, 1.0)) - 0.09)), element(p_41028, 2.0)}), listed({add(element(p_41028, 0.0), Value(0.09)), add(element(p_41028, 1.0), Value(0.09)), element(p_41028, 2.0)}), listed({Value((num(element(p_41028, 0.0)) - 0.09)), add(element(p_41028, 1.0), Value(0.09)), element(p_41028, 2.0)}), element(gold2_41005, (truthy(Jmod(i_41025, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76289, NM(1069), SITE(47370), t76290, uint32_t(6)); }); });
}
} }
}
for (Walk t76291(listed({Value(0.22), Value(0.5), Value(0.78)})); t76291.next();) { Value u_41029 = t76291.now();
(void)({ const Value t76292 = get(out10_40912, NM(197), SITE(47371)); ({ const Value t76293[] = {made(SHAPE(675), {({ double t76296 = (num(F6_40927) - 0.4); f4851(Value(t76296), Value(({ double t76295 = G.EL2_4601; (t76295 + (num(u_41029) * ({ double t76294 = G.ER2_4602; (t76294 - G.EL2_4601); }))); })), Value(4.0), out10_40912, cache2_40917, sc_40910, S03_40914); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76299 = (num(F6_40927) - 0.8); f4851(Value(t76299), Value(({ double t76298 = G.EL2_4601; (t76298 + (num(u_41029) * ({ double t76297 = G.ER2_4602; (t76297 - G.EL2_4601); }))); })), Value(0.05), out10_40912, cache2_40917, sc_40910, S03_40914); })})}; invoke(t76292, NM(2), SITE(47372), t76293, uint32_t(1)); }); });
}
return undefined;
}
// box11 139715
Value f4857(double X0_41055, Value X1_41056, double o0_41057, Value o1_41058, double y02_41059, double y12_41060, Value c2_41061, double k_41062, Value L5_40911, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { Globals& G = *now_; if (missing(k_41062)) k_41062 = 3.0; 
double s2_41063 = ({ const double t76321 = Jsign(({ double t76320 = (num(add(Value(o0_41057), o1_41058)) / 2.0); (t76320 - G.MID3_4607); })); truthy(t76321) ? t76321 : 1.0; }); double i_41064 = ((s2_41063 > 0.0) ? Jmin(o0_41057, num(o1_41058)) : Jmax(o0_41057, num(o1_41058)));
(void)f4855(Value(X0_41055), Value(X0_41055), o0_41057, o1_41058, y02_41059, Value(y12_41060), f4852(c2_41061, 0.86), k_41062, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
(void)f4855(Value(X0_41055), X1_41056, i_41064, Value(i_41064), y02_41059, Value(y12_41060), f4852(c2_41061, 0.76), k_41062, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
(void)f4856(Value(X0_41055), X1_41056, o0_41057, o1_41058, Value(y12_41060), f4852(c2_41061, 1.05), k_41062, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
if ((y02_41059 > 1.7)) {
(void)f4856(Value(X0_41055), X1_41056, o0_41057, o1_41058, Value(y02_41059), f4852(c2_41061, 0.5), k_41062, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
}
return undefined;
}
// hall5 139744
double f4858(double n3_41072, Value s2_41073) { Globals& G = *now_; 
return ((less(s2_41073, Value(0.0), 0) && (n3_41072 == 1.0)) ? 0.0 : ((less(s2_41073, Value(0.0), 0) && (n3_41072 == 0.0)) ? 1.0 : ((less(({ const Value t76322[] = {Value(5.0), Value(n3_41072), add(s2_41073, Value(2.0))}; call(G.hash_268, undefined, t76322, uint32_t(3)); }), Value(0.3), 0) && ((n3_41072 * G.G15_4609) < 330.0)) ? 2.0 : 1.0)));
}
// quad2 140767
Value f4976(Value P42_41924, Value C42_41925, double k_41926, Value W42_41927, Value side8_41856, Value L5_41844) { 
for (Walk t77528((less(side8_41856, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77528.next();) { Value v_41928 = t77528.now();
(void)({ const Value t77529 = L5_41844; ({ const Value t77530[] = {element(P42_41924, v_41928), element(C42_41925, v_41928), Value(k_41926), element(element(W42_41927, v_41928), 0.0), element(element(W42_41927, v_41928), 1.0)}; invoke(t77529, NM(716), SITE(48213), t77530, uint32_t(5)); }); });
}
return undefined;
}
// first4 144786
Value f5172(double s2_42970, Value Y_42956, Value len3_42508, Value back0_42762, Value base11_42753, Value O2_42749, Box* topH_42545, Value E2_42493, Box* hem_42759, Value roof6_42754, Value bay4_42755) { 
Value l_42971 = ({ const Value t79612 = Y_42956; ({ const Value t79613[] = {Value(function(w5173, "", 0, {}, 2))}; invoke(t79612, NM(16), SITE(49393), t79613, uint32_t(1)); }); }); double m4_42972 = std::ceil(((num(len3_42508) - num(back0_42762)) * 2.0));
Value left_42973 = lengthOf(l_42971, SITE(49394));
{ double i_42974 = 0.0;
for (; truthy(({ const bool t79615 = (i_42974 < m4_42972); !t79615 ? Value(t79615) : left_42973; })); (i_42974 = (i_42974 + 1.0))) {
{
Value z_42975 = add(back0_42762, Value((((s2_42970 > 0.0) ? i_42974 : ((m4_42972 - 1.0) - i_42974)) / 2.0))); const Value t79616 = listOf(f5127(z_42975, O2_42749, len3_42508, topH_42545, base11_42753, E2_42493, hem_42759, roof6_42754, bay4_42755)); Value t_42976 = element(t79616, 0.0); Value b_42977 = element(t79616, 1.0);
{ double j_42978 = Jmax(0.0, std::ceil(((num(b_42977) - 1.0) - num(base11_42753))));
for (; (({ double t79618 = j_42978; less(Value(t79618), lengthOf(l_42971, SITE(49395)), 0); }) && less(element(Y_42956, j_42978), t_42976, 2)); (j_42978 = (j_42978 + 1.0))) {
if (equal(element(l_42971, j_42978), null)) {
{
(void)({ double t79622 = j_42978; ({ const Value t79621 = ({ const Value t79619 = O2_42749; ({ const Value t79620[] = {element(Y_42956, j_42978), z_42975, Value(s2_42970)}; invoke(t79619, NM(1192), SITE(49396), t79620, uint32_t(3)); }); }); put(l_42971, Value(t79622), t79621); t79621; }); });
(left_42973 = Value((num(left_42973) - 1.0)));
}
}
} }
}
} }
return l_42971;
}
// N36 145109
Value f5236(Value n3_43439) { 
return listed({element(n3_43439, 2.0), element(n3_43439, 1.0), element(n3_43439, 0.0)});
}
Value w5236(const Call& c) { (void)c;  return Value(f5236(c[0])); }
// function 145144
Value w5254(const Call& c) { (void)c;   const Value liftH_42543 = c.fn->held_()[0]; const double d_43504 = num(c.fn->held_()[1]);  Value x_43505 = c[0]; 
return ({ const Value t79871[] = {x_43505, Value((d_43504 + 14.0))}; call(liftH_42543, undefined, t79871, uint32_t(2)); });
}
// function 146372
Value w5300(const Call& c) { (void)c;     Value h4_43708 = c[0]; 
return listed({add(get(h4_43708, NM(60), SITE(49663)), Value(20.0)), Value((num(get(h4_43708, NM(129), SITE(49664))) - 20.0))});
}
// drops 148543
Value f5333(Value R6_44042, Value B14_44043) { Globals& G = *now_; 
Value sky3_44044 = (truthy(get(B14_44043, NM(664), SITE(50178))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80826 = get(B14_44043, NM(602), SITE(50176)); ({ const Value t80827[] = {Value(function(w5334, "", 1, {}, 2))}; invoke(t80826, NM(16), SITE(50177), t80827, uint32_t(1)); }); })); double at19_44045 = std::floor((num(get(R6_44042, NM(219), SITE(50179))) * 2.0)); double n3_44046 = Jround((80.0 * Jmin(1.0, (num(get(R6_44042, NM(754), SITE(50180))) * 1.2)))); Value key7_44047 = glue({Value(at19_44045), TX(67), Value(n3_44046), TX(67), ({ const Value t80830 = ({ const Value t80828 = sky3_44044; ({ const Value t80829[] = {Value(function(w5335, "", 1, {}, 2))}; invoke(t80828, NM(16), SITE(50181), t80829, uint32_t(1)); }); }); invoke(t80830, NM(17), SITE(50182), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4940, NM(221), SITE(50183)), key7_44047)) {
return get(G.DROPS2_4940, NM(186), SITE(50184));
}
(void)({ const Value t80831 = key7_44047; set(G.DROPS2_4940, NM(221), t80831, SITE(50185)); t80831; });
if (!truthy(get(G.DROPS2_4940, NM(186), SITE(50186)))) {
{
Value c2_44052 = ({ Value t80835 = G.DROPS2_4940; ({ const Value t80834 = ({ const Value t80832 = global(NM(5), SITE(50187)); ({ const Value t80833[] = {TX(19)}; invoke(t80832, NM(41), SITE(50188), t80833, uint32_t(1)); }); }); set(t80835, NM(186), t80834, SITE(50189)); t80834; }); });
(void)({ const double t80836 = (G.DW_4941 * 32.0); set(c2_44052, NM(29), Value(t80836), SITE(50190)); t80836; });
(void)({ const double t80837 = (G.DH_4942 * 32.0); set(c2_44052, NM(42), Value(t80837), SITE(50191)); t80837; });
(void)({ Value t80841 = G.DROPS2_4940; ({ const Value t80840 = ({ const Value t80838 = c2_44052; ({ const Value t80839[] = {TX(20)}; invoke(t80838, NM(43), SITE(50192), t80839, uint32_t(1)); }); }); set(t80841, NM(7), t80840, SITE(50193)); t80840; }); });
(void)({ const Value t80842 = get(G.DROPS2_4940, NM(7), SITE(50194)); ({ const Value t80843[] = {Value(32.0), Value(32.0)}; invoke(t80842, NM(188), SITE(50195), t80843, uint32_t(2)); }); });
}
}
Value x_44048 = get(G.DROPS2_4940, NM(7), SITE(50196)); double t_44049 = (at19_44045 / 2.0);
(void)({ const Value t80844 = x_44048; ({ const Value t80845[] = {Value(0.0), Value(0.0), Value(G.DW_4941), Value(G.DH_4942)}; invoke(t80844, NM(1928), SITE(50197), t80845, uint32_t(4)); }); });
for (Walk t80846(listed({Value(0.0), Value(1.0)})); t80846.next();) { Value k_44053 = t80846.now();
{
(void)({ const Value t80848 = (truthy(k_44053) ? ({ const Value t80847[] = {sky3_44044, Value(0.6)}; call(G.css6_4937, undefined, t80847, uint32_t(2)); }) : TX(2767)); set(x_44048, NM(27), t80848, SITE(50198)); t80848; });
(void)({ const Value t80849 = x_44048; invoke(t80849, NM(119), SITE(50199), nullptr, uint32_t(0)); });
{ double i_44054 = 0.0;
for (; (i_44054 < n3_44046); (i_44054 = (i_44054 + 1.0))) {
{
Value e_44055 = ({ double t80853 = (t_44049 / (4.0 + (5.0 * num(({ const Value t80851[] = {Value(i_44054), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80851, uint32_t(3)); }))))); add(Value(t80853), ({ const Value t80852[] = {Value(i_44054), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80852, uint32_t(3)); })); }); double q2_44056 = std::floor(num(e_44055)); double u_44057 = (num(e_44055) - q2_44056); double r4_44058 = (0.07 + (0.17 * Jpow(num(({ const Value t80854[] = {Value(i_44054), Value(5.0), Value(q2_44056)}; call(G.hash_268, undefined, t80854, uint32_t(3)); })), 2.5))); double cx_44059 = ({ Value t80856 = ({ const Value t80855[] = {Value(i_44054), Value(6.0), Value(q2_44056)}; call(G.hash_268, undefined, t80855, uint32_t(3)); }); (num(t80856) * G.DW_4941); }); double cy_44060 = (({ Value t80858 = ({ const Value t80857[] = {Value(i_44054), Value(7.0), Value(q2_44056)}; call(G.hash_268, undefined, t80857, uint32_t(3)); }); (num(t80858) * G.DH_4942); }) + ((r4_44058 > 0.14) ? ((u_44057 * u_44057) * 0.9) : 0.0)); double d_44061 = (truthy(k_44053) ? (r4_44058 * 0.36) : 0.0);
(void)({ const Value t80859 = x_44048; ({ const Value t80860[] = {Value((cx_44059 + (r4_44058 * (truthy(k_44053) ? 0.5 : 1.0)))), Value((cy_44060 + d_44061))}; invoke(t80859, NM(326), SITE(50200), t80860, uint32_t(2)); }); });
(void)({ const Value t80861 = x_44048; ({ const Value t80862[] = {Value(cx_44059), Value((cy_44060 + d_44061)), Value((r4_44058 * (truthy(k_44053) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80861, NM(275), SITE(50201), t80862, uint32_t(5)); }); });
}
} }
(void)({ const Value t80863 = x_44048; invoke(t80863, NM(204), SITE(50202), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4940, NM(186), SITE(50203));
}
// hands2 171265
Value f5616(Value x_45882) { 
return ({ Arr* t84568 = array(3); t84568->push(TX(3154)); t84568->push(TX(3158)); spread(t84568, (truthy(({ const Value t84569 = listed({TX(178), TX(3182)}); ({ const Value t84570[] = {get(x_45882, NM(1946), SITE(53222))}; invoke(t84569, NM(443), SITE(53223), t84570, uint32_t(1)); }); })) ? listed({TX(3159)}) : Value(array()))); Value{t84568}; });
}
// steps3 171630
Value f5659(Value k_45989, Value done2_45990, Value at19_45991, Value keep4_45992, Box* money2_45633) { Globals& G = *now_; 
return made(SHAPE(873), {TX(3223), TX(3100), ({ const Value t84907 = get(element(G.KITS_130, k_45989), NM(869), SITE(53503)); ({ const Value t84908[] = {Value(function(w5660, "", 1, {keep4_45992, Value(reinterpret_cast<uint64_t>(money2_45633), 0), done2_45990, at19_45991}, 2))}; invoke(t84907, NM(16), SITE(53504), t84908, uint32_t(1)); }); }), Value(array())});
}
// function 171696
Value w5667(const Call& c) { (void)c;     Value t2_46005 = c[0]; 
return made(SHAPE(850), {get(t2_46005, NM(91), SITE(53550)), get(t2_46005, NM(39), SITE(53551)), Value(array())});
}
// read7 172920
Value f5729(Value s2_46235, Value stamp3_46164) { 
Value b_46236 = f5727(s2_46235, TX(3294), undefined);
if (truthy(b_46236)) {
(void)({ Value t85339 = get(get(s2_46235, NM(2089), SITE(53947)), NM(2250), SITE(53948)); Value t85340 = get(b_46236, NM(152), SITE(53949)); ({ const Value t85338 = ({ const Value t85337[] = {s2_46235}; call(stamp3_46164, undefined, t85337, uint32_t(1)); }); put(t85339, t85340, t85338); t85338; }); });
}
return undefined;
}
// weekStart 173903
Value f5831(Value s2_46605) { Globals& G = *now_; 
(void)({ const Value t86547 = G.TALE_5997; ({ const Value t86548[] = {s2_46605}; invoke(t86547, NM(2135), SITE(55007), t86548, uint32_t(1)); }); });
(void)({ const double t86549 = G.EVENINGS_5723; set(s2_46605, NM(2187), Value(t86549), SITE(55008)); t86549; });
(void)({ const double t86550 = 0.0; set(s2_46605, NM(2282), Value(t86550), SITE(55009)); t86550; });
(void)({ const bool t86552 = ({ const bool t86551 = false; set(s2_46605, NM(2284), Value(t86551), SITE(55010)); t86551; }); set(s2_46605, NM(2283), Value(t86552), SITE(55011)); t86552; });
Value now4_46606 = ({ const Value t86553[] = {s2_46605}; call(G.stamp2_5842, undefined, t86553, uint32_t(1)); }); Value t_46607 = ({ const Value t86554[] = {s2_46605}; call(G.tier_5898, undefined, t86554, uint32_t(1)); });
for (Walk t86555(get(s2_46605, NM(1512), SITE(55012))); t86555.next();) { Value c2_46611 = t86555.now();
if (truthy(({ const Value t86556 = get(c2_46611, NM(143), SITE(55013)); !truthy(t86556) ? t86556 : Value(less(get(c2_46611, NM(143), SITE(55014)), now4_46606, 2)); }))) {
{
(void)({ const double t86557 = 0.0; set(c2_46611, NM(143), Value(t86557), SITE(55015)); t86557; });
(void)eraseName(c2_46611, NM(2333));
if (truthy(get(c2_46611, NM(2112), SITE(55016)))) {
{
(void)({ const Value t86558[] = {s2_46605, get(c2_46611, NM(2112), SITE(55017))}; call(G.note_5805, undefined, t86558, uint32_t(2)); });
(void)({ const Value t86559 = null; set(c2_46611, NM(2112), t86559, SITE(55018)); t86559; });
}
}
}
}
}
(void)({ const Value t86562 = ({ const Value t86560 = get(s2_46605, NM(1314), SITE(55019)); ({ const Value t86561[] = {Value(function(w5832, "", 1, {now4_46606}, 2))}; invoke(t86560, NM(70), SITE(55020), t86561, uint32_t(1)); }); }); set(s2_46605, NM(1314), t86562, SITE(55021)); t86562; });
Value can5_46608 = ({ const Value t86567 = ({ const Value t86565 = ({ const Value t86563 = global(NM(50), SITE(55022)); ({ const Value t86564[] = {G.CARS6_5739}; invoke(t86563, NM(112), SITE(55023), t86564, uint32_t(1)); }); }); ({ const Value t86566[] = {Value(function(w5833, "", 1, {t_46607}, 2))}; invoke(t86565, NM(70), SITE(55024), t86566, uint32_t(1)); }); }); ({ const Value t86568[] = {global(NM(305), SITE(55025))}; invoke(t86567, NM(16), SITE(55026), t86568, uint32_t(1)); }); });
double guard2_46609 = 0.0;
while ((less(lengthOf(get(s2_46605, NM(1314), SITE(55027)), SITE(55028)), Value(5.0), 0) && (({ const double t86569 = guard2_46609; guard2_46609 = (t86569 + 1.0); t86569; }) < 20.0))) {
{
Box* i_46614 = box(({ const Value t86570[] = {s2_46605, can5_46608}; call(G.pick4_5733, undefined, t86570, uint32_t(2)); }));
if (truthy(({ const Value t86571[] = {s2_46605, Value(0.45)}; call(G.hit_5735, undefined, t86571, uint32_t(2)); }))) {
(void)(i_46614->v = ({ const Value t86572[] = {s2_46605, ({ const Value t86573 = can5_46608; ({ const Value t86574[] = {Value(function(w5834, "", 1, {t_46607}, 2))}; invoke(t86573, NM(70), SITE(55029), t86574, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86572, uint32_t(2)); }));
}
if (({ Value t86577 = lengthOf(({ const Value t86575 = get(s2_46605, NM(1314), SITE(55030)); ({ const Value t86576[] = {Value(function(w5835, "", 1, {Value(reinterpret_cast<uint64_t>(i_46614), 0)}, 2))}; invoke(t86575, NM(70), SITE(55031), t86576, uint32_t(1)); }); }), SITE(55032)); less(t86577, Value((1.0 + double((guard2_46609 > 12.0)))), 0); })) {
(void)({ const Value t86578 = get(s2_46605, NM(1314), SITE(55033)); ({ const Value t86579[] = {f5822(s2_46605, i_46614->v, undefined)}; invoke(t86578, NM(2), SITE(55034), t86579, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86580 = get(s2_46605, NM(1314), SITE(55035)); ({ const Value t86581[] = {Value(function(w5836, "", 1, {s2_46605}, 2))}; invoke(t86580, NM(73), SITE(55036), t86581, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46605, NM(1512), SITE(55037)), SITE(55038))))) {
(void)({ Value t86584 = get(s2_46605, NM(1314), SITE(55039)); ({ const Value t86583 = f5822(s2_46605, ({ const Value t86582[] = {s2_46605, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5733, undefined, t86582, uint32_t(2)); }), Value(0.7)); put(t86584, Value(0.0), t86583); t86583; }); });
}
(void)({ const Value t86598 = ({ const Value t86596 = ({ const Value t86594 = ({ const Value t86592 = ({ const Value t86585[] = {s2_46605, ({ const Value t86590 = ({ const Value t86588 = ({ const Value t86586 = global(NM(50), SITE(55040)); ({ const Value t86587[] = {G.CARS6_5739}; invoke(t86586, NM(112), SITE(55041), t86587, uint32_t(1)); }); }); ({ const Value t86589[] = {global(NM(305), SITE(55042))}; invoke(t86588, NM(16), SITE(55043), t86589, uint32_t(1)); }); }); ({ const Value t86591[] = {Value(function(w5837, "", 1, {t_46607, s2_46605}, 2))}; invoke(t86590, NM(70), SITE(55044), t86591, uint32_t(1)); }); })}; call(G.shuffle_5736, undefined, t86585, uint32_t(2)); }); ({ const Value t86593[] = {Value(0.0), Value(3.0)}; invoke(t86592, NM(74), SITE(55045), t86593, uint32_t(2)); }); }); ({ const Value t86595[] = {Value(function(w5838, "", 2, {}, 2))}; invoke(t86594, NM(78), SITE(55046), t86595, uint32_t(1)); }); }); ({ const Value t86597[] = {Value(function(w5839, "", 1, {}, 2))}; invoke(t86596, NM(16), SITE(55047), t86597, uint32_t(1)); }); }); set(s2_46605, NM(2289), t86598, SITE(55048)); t86598; });
if ((!truthy(lengthOf(get(s2_46605, NM(1512), SITE(55049)), SITE(55050))) && !truthy(({ const Value t86599 = get(s2_46605, NM(2289), SITE(55051)); ({ const Value t86600[] = {Value(function(w5840, "", 1, {}, 2))}; invoke(t86599, NM(73), SITE(55052), t86600, uint32_t(1)); }); })))) {
(void)({ const Value t86601 = get(s2_46605, NM(2289), SITE(55053)); ({ const Value t86602[] = {made(SHAPE(936), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86601, NM(1185), SITE(55054), t86602, uint32_t(1)); }); });
}
{
Value l_46623 = ({ const Value t86603 = G.lands2_5899; ({ const Value t86604[] = {Value(function(w5841, "", 1, {}, 2))}; invoke(t86603, NM(70), SITE(55055), t86604, uint32_t(1)); }); });
Value to2_46624 = ({ const Value t86605 = G.TALE_5997; ({ const Value t86606[] = {s2_46605, Value((less(get(s2_46605, NM(2135), SITE(55056)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86605, NM(1576), SITE(55057), t86606, uint32_t(2)); }); });
(void)({ const Value t86613 = (truthy(({ const Value t86612 = to2_46624; !truthy(t86612) ? t86612 : ({ const Value t86610 = G.lands2_5899; ({ const Value t86611[] = {(equal(to2_46624, TX(628)) ? TX(509) : to2_46624)}; invoke(t86610, NM(443), SITE(55061), t86611, uint32_t(1)); }); }); })) ? to2_46624 : ({ const Value t86609 = element(l_46623, ({ double t86608 = ({ double t86607 = (num(get(s2_46605, NM(678), SITE(55058))) * 2.0); (t86607 + (less(get(s2_46605, NM(2135), SITE(55059)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86608, num(lengthOf(l_46623, SITE(55060)))); })); truthy(t86609) ? t86609 : TX(49); })); set(s2_46605, NM(1576), t86613, SITE(55062)); t86613; });
}
if (!(equal(get(s2_46605, NM(678), SITE(55063)), Value(1.0)) && equal(get(s2_46605, NM(2135), SITE(55064)), Value(1.0)))) {
(void)({ const Value t86615 = ({ const Value t86614[] = {s2_46605}; call(G.jobsNow_5887, undefined, t86614, uint32_t(1)); }); set(s2_46605, NM(695), t86615, SITE(55065)); t86615; });
}
(void)({ const Value t86616 = f5843(s2_46605); set(s2_46605, NM(2165), t86616, SITE(55066)); t86616; });
(void)({ const Value t86617 = f5846(s2_46605); set(s2_46605, NM(2290), t86617, SITE(55067)); t86617; });
if (truthy(({ const bool t86620 = (((!truthy(lengthOf(get(s2_46605, NM(2158), SITE(55068)), SITE(55069))) && less(lengthOf(get(s2_46605, NM(2159), SITE(55070)), SITE(55071)), Value(2.0), 0)) && less(get(s2_46605, NM(2291), SITE(55072)), now4_46606, 2)) && ({ Value t86618 = get(s2_46605, NM(2135), SITE(55073)); less(t86618, Value((G.LAST_RACE_5785 - 3.0)), 0); })); !t86620 ? Value(t86620) : ({ const Value t86619[] = {s2_46605, Value((0.1 + (num(get(s2_46605, NM(91), SITE(55074))) / 250.0)))}; call(G.hit_5735, undefined, t86619, uint32_t(2)); }); }))) {
(void)({ const Value t86621 = f5847(s2_46605); set(s2_46605, NM(2158), t86621, SITE(55075)); t86621; });
} else {
if (truthy(({ const Value t86623 = lengthOf(get(s2_46605, NM(2158), SITE(55076)), SITE(55077)); !truthy(t86623) ? t86623 : ({ const Value t86622[] = {s2_46605, Value(0.4)}; call(G.hit_5735, undefined, t86622, uint32_t(2)); }); }))) {
(void)({ const Value t86624 = Value(array()); set(s2_46605, NM(2158), t86624, SITE(55078)); t86624; });
}
}
if (truthy(({ const bool t86626 = (!truthy(get(s2_46605, NM(244), SITE(55079))) && less(get(s2_46605, NM(2135), SITE(55080)), Value(1.0), 1)); !t86626 ? Value(t86626) : ({ const Value t86625[] = {s2_46605, Value(0.33)}; call(G.hit_5735, undefined, t86625, uint32_t(2)); }); }))) {
(void)({ const Value t86627 = f5854(s2_46605); set(s2_46605, NM(244), t86627, SITE(55081)); t86627; });
}
Value cz_46610 = get(get(s2_46605, NM(2157), SITE(55082)), NM(2334), SITE(55083));
if (truthy(({ const Value t86628 = cz_46610; !truthy(t86628) ? t86628 : Value(less(cz_46610, now4_46606, 2)); }))) {
{
(void)eraseName(get(s2_46605, NM(2157), SITE(55084)), NM(2334));
if (truthy(({ const Value t86629[] = {s2_46605, Value(0.67)}; call(G.hit_5735, undefined, t86629, uint32_t(2)); }))) {
{
(void)f5772(s2_46605, Value(550.0), TX(3050));
(void)({ const Value t86630[] = {s2_46605, TX(3489)}; call(G.note_5805, undefined, t86630, uint32_t(2)); });
}
} else {
(void)({ const Value t86631[] = {s2_46605, TX(3490), TX(3030)}; call(G.note_5805, undefined, t86631, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5744, (-11.0)))) {
(void)({ const Value t86632 = G.W8_5994; ({ const Value t86633[] = {s2_46605}; invoke(t86632, NM(2135), SITE(55085), t86633, uint32_t(1)); }); });
}
(void)({ const Value t86634 = G.WAY6_5995; ({ const Value t86635[] = {s2_46605}; invoke(t86634, NM(2135), SITE(55086), t86635, uint32_t(1)); }); });
return undefined;
}
// today2 176077
Value f5968(Value s2_47103) { Globals& G = *now_; 
Value refs_47104 = ({ const Value t88678[] = {s2_47103}; call(G.refsOf_5980, undefined, t88678, uint32_t(1)); }); Value car3_47105 = ({ const Value t88685 = ({ const Value t88684 = ({ const Value t88683 = get(s2_47103, NM(2102), SITE(57180)); truthy(t88683) ? t88683 : element(({ const Value t88681 = ({ const Value t88679 = get(s2_47103, NM(1512), SITE(57181)); ({ const Value t88680[] = {Value(function(w5969, "", 1, {s2_47103}, 2))}; invoke(t88679, NM(70), SITE(57182), t88680, uint32_t(1)); }); }); ({ const Value t88682[] = {Value(function(w5970, "", 2, {}, 2))}; invoke(t88681, NM(78), SITE(57183), t88682, uint32_t(1)); }); }), 0.0); }); truthy(t88684) ? t88684 : element(get(s2_47103, NM(1512), SITE(57184)), 0.0); }); truthy(t88685) ? t88685 : null; }); Value days_47106 = Value(array()); Value asks_47107 = Value(array());
Value rows6_47108 = ({ const Value t88692 = ({ const Value t88690 = ({ const Value t88688 = ({ const Value t88686 = f5871(s2_47103); ({ const Value t88687[] = {Value(function(w5971, "", 1, {s2_47103}, 2))}; invoke(t88686, NM(16), SITE(57185), t88687, uint32_t(1)); }); }); ({ const Value t88689[] = {global(NM(332), SITE(57186))}; invoke(t88688, NM(70), SITE(57187), t88689, uint32_t(1)); }); }); ({ const Value t88691[] = {Value(function(w5972, "", 1, {refs_47104, s2_47103}, 2))}; invoke(t88690, NM(16), SITE(57188), t88691, uint32_t(1)); }); }); ({ const Value t88693[] = {Value(function(w5981, "", 2, {}, 2))}; invoke(t88692, NM(78), SITE(57189), t88693, uint32_t(1)); }); });
for (Walk t88694(listed({TX(3236), TX(3235)})); t88694.next();) { Value day17_47140 = t88694.now();
{
Value l2_47141 = ({ const Value t88695 = rows6_47108; ({ const Value t88696[] = {Value(function(w5982, "", 1, {day17_47140}, 2))}; invoke(t88695, NM(70), SITE(57190), t88696, uint32_t(1)); }); }); Value row9_47142 = Value(function(w5983, "row9", 1, {s2_47103}, 2)); Value can5_47143 = ({ const Value t88697 = l2_47141; ({ const Value t88698[] = {Value(function(w5984, "", 1, {}, 2))}; invoke(t88697, NM(70), SITE(57191), t88698, uint32_t(1)); }); });
(void)({ const Value t88699 = days_47106; ({ const Value t88700[] = {made(SHAPE(980), {day17_47140, (equal(day17_47140, TX(3236)) ? ({ const Value t88701 = get(s2_47103, NM(2283), SITE(57192)); truthy(t88701) ? t88701 : get(s2_47103, NM(2284), SITE(57193)); }) : get(s2_47103, NM(2284), SITE(57194))), (truthy(element(can5_47143, 0.0)) ? f5983(element(can5_47143, 0.0), s2_47103) : null), ({ const Value t88704 = (truthy(element(can5_47143, 0.0)) ? ({ const Value t88702 = l2_47141; ({ const Value t88703[] = {Value(function(w5985, "", 1, {can5_47143}, 2))}; invoke(t88702, NM(70), SITE(57195), t88703, uint32_t(1)); }); }) : l2_47141); ({ const Value t88705[] = {row9_47142}; invoke(t88704, NM(16), SITE(57196), t88705, uint32_t(1)); }); }), (!truthy(lengthOf(refs_47104, SITE(57200))) ? TX(3934) : (truthy(({ Value t88710; t88710 = ({ const Value t88711 = element(l2_47141, 0.0); if (t88711.none()) goto L88709; get(t88711, NM(442), SITE(57199)); }); L88709: t88710; })) ? ({ const Value t88707 = ({ const Value t88706[] = {get(element(l2_47141, 0.0), NM(442), SITE(57197))}; call(G.low6_5803, undefined, t88706, uint32_t(1)); }); ({ const Value t88708[] = {regex(TX(3935), ""), TX(2)}; invoke(t88707, NM(1659), SITE(57198), t88708, uint32_t(2)); }); }) : TX(3936)))})}; invoke(t88699, NM(2), SITE(57201), t88700, uint32_t(1)); }); });
}
}
if (truthy(get(s2_47103, NM(244), SITE(57202)))) {
(void)({ const Value t88712 = asks_47107; ({ const Value t88713[] = {made(SHAPE(981), {TX(1320), get(get(s2_47103, NM(244), SITE(57203)), NM(107), SITE(57204)), get(get(s2_47103, NM(244), SITE(57205)), NM(39), SITE(57206)), get(element(get(({ const Value t88714 = G.V4_5993; ({ const Value t88715[] = {s2_47103}; invoke(t88714, NM(2135), SITE(57207), t88715, uint32_t(1)); }); }), NM(2185), SITE(57208)), 0.0), NM(2182), SITE(57209))})}; invoke(t88712, NM(2), SITE(57210), t88713, uint32_t(1)); }); });
}
if (truthy(({ const Value t88716 = lengthOf(get(s2_47103, NM(2158), SITE(57211)), SITE(57212)); !truthy(t88716) ? t88716 : lengthOf(get(s2_47103, NM(1512), SITE(57213)), SITE(57214)); }))) {
(void)({ const Value t88717 = asks_47107; ({ const Value t88718[] = {({ Obj* t88719 = object(2); t88719->put(NM(83), TX(3937)); copyInto(t88719, ({ const Value t88722 = get(({ const Value t88720 = G.V4_5993; ({ const Value t88721[] = {s2_47103}; invoke(t88720, NM(2135), SITE(57215), t88721, uint32_t(1)); }); }), NM(2185), SITE(57216)); ({ const Value t88723[] = {Value(function(w5986, "", 1, {}, 2))}; invoke(t88722, NM(208), SITE(57217), t88723, uint32_t(1)); }); })); Value{t88719}; })}; invoke(t88717, NM(2), SITE(57218), t88718, uint32_t(1)); }); });
}
Value sat_47109 = element(days_47106, 1.0); bool none2_47110 = (!truthy(lengthOf(get(s2_47103, NM(1512), SITE(57219)), SITE(57220))) && !truthy(get(s2_47103, NM(2102), SITE(57221)))); Value l_47111 = f5853(s2_47103); Value lines7_47112 = ({ const Value t88726 = ({ Arr* t88724 = array(2); t88724->push((truthy(lengthOf(get(l_47111, NM(2338), SITE(57226)), SITE(57227))) ? glue({lengthOf(get(l_47111, NM(2338), SITE(57222)), SITE(57223)), TX(3222), (less(lengthOf(get(l_47111, NM(2338), SITE(57224)), SITE(57225)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3938)}) : TX(2))); spread(t88724, ({ const Value t88725[] = {s2_47103}; call(G.weekText_5928, undefined, t88725, uint32_t(1)); })); Value{t88724}; }); ({ const Value t88727[] = {global(NM(332), SITE(57228))}; invoke(t88726, NM(70), SITE(57229), t88727, uint32_t(1)); }); }); Value rest5_47113 = (less(lengthOf(lines7_47112, SITE(57231)), Value(2.0), 1) ? listed({element(lines7_47112, 0.0), glue({({ const Value t88728[] = {({ const Value t88729[] = {({ const Value t88731 = ({ const Value t88730[] = {s2_47103}; call(G.weekSum_5927, undefined, t88730, uint32_t(1)); }); ({ const Value t88732[] = {Value(function(w5987, "", 1, {}, 2))}; invoke(t88731, NM(16), SITE(57230), t88732, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t88729, uint32_t(1)); })}; call(G.plus_5807, undefined, t88728, uint32_t(1)); }), TX(3939)})}) : lines7_47112); Value next3_47114 = ({ const Value t88733[] = {(({ Value t88734 = get(s2_47103, NM(2135), SITE(57232)); less(t88734, Value(G.WEEKS_5722), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t88735 = object(2); t88735->put(NM(461), ({ const Value t88736 = rest5_47113; ({ const Value t88737[] = {TX(2063)}; invoke(t88736, NM(17), SITE(57233), t88737, uint32_t(1)); }); })); copyInto(t88735, ({ const Value t88738[] = {({ const Value t88739[] = {({ const Value t88741 = ({ const Value t88740[] = {s2_47103}; call(G.weekSum_5927, undefined, t88740, uint32_t(1)); }); ({ const Value t88742[] = {Value(function(w5988, "", 1, {}, 2))}; invoke(t88741, NM(16), SITE(57234), t88742, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t88739, uint32_t(1)); })}; call(G.net4_5929, undefined, t88738, uint32_t(1)); })); Value{t88735}; })}; call(G.ch_5985, undefined, t88733, uint32_t(3)); });
Value lost2_47115 = ({ const Value t88748 = get(sat_47109, NM(2085), SITE(57235)); !truthy(t88748) ? t88748 : ({ Value t88744; t88744 = ({ const Value t88747 = ({ const Value t88745 = rows6_47108; ({ const Value t88746[] = {Value(function(w5989, "", 1, {sat_47109}, 2))}; invoke(t88745, NM(208), SITE(57236), t88746, uint32_t(1)); }); }); if (t88747.none()) goto L88743; get(t88747, NM(2396), SITE(57237)); }); L88743: t88744; }); });
Value main_47116 = (less(get(s2_47103, NM(2120), SITE(57247)), Value(0.0), 0) ? ({ Obj* t88749 = object(2); copyInto(t88749, ({ const Value t88750[] = {TX(3942), listed({TX(3353)})}; call(G.go_5986, undefined, t88750, uint32_t(2)); })); t88749->put(NM(461), TX(3943)); Value{t88749}; }) : (none2_47110 ? ({ Obj* t88751 = object(2); copyInto(t88751, ({ const Value t88752[] = {TX(3944), listed({TX(3945)})}; call(G.go_5986, undefined, t88752, uint32_t(2)); })); t88751->put(NM(461), glue({lengthOf(get(s2_47103, NM(1314), SITE(57238)), SITE(57239)), TX(3946)})); Value{t88751}; }) : (truthy(({ const Value t88758 = ({ const bool t88757 = !truthy(get(sat_47109, NM(1077), SITE(57245))); !t88757 ? Value(t88757) : get(sat_47109, NM(2085), SITE(57246)); }); !truthy(t88758) ? t88758 : Value(!truthy(lost2_47115)); })) ? ({ Obj* t88753 = object(2); copyInto(t88753, ({ const Value t88754[] = {get(get(sat_47109, NM(2085), SITE(57240)), NM(2183), SITE(57241)), get(get(sat_47109, NM(2085), SITE(57242)), NM(428), SITE(57243))}; call(G.go_5986, undefined, t88754, uint32_t(2)); })); t88753->put(NM(461), (truthy(({ const Value t88755 = rows6_47108; ({ const Value t88756[] = {Value(function(w5990, "", 1, {}, 2))}; invoke(t88755, NM(73), SITE(57244), t88756, uint32_t(1)); }); })) ? TX(3947) : TX(3235))); Value{t88753}; }) : next3_47114)));
Value best2_47117 = ({ const Value t88759[] = {s2_47103}; call(G.place6_5971, undefined, t88759, uint32_t(1)); }); Value work2_47118 = ({ const Value t88766 = ({ const Value t88764 = get(({ const Value t88762 = get(({ const Value t88760 = G.V4_5993; ({ const Value t88761[] = {s2_47103}; invoke(t88760, NM(2135), SITE(57248), t88761, uint32_t(1)); }); }), NM(2185), SITE(57249)); ({ const Value t88763[] = {Value(function(w5991, "", 1, {}, 2))}; invoke(t88762, NM(208), SITE(57250), t88763, uint32_t(1)); }); }), NM(2182), SITE(57251)); ({ const Value t88765[] = {Value(function(w5992, "", 1, {}, 2))}; invoke(t88764, NM(70), SITE(57252), t88765, uint32_t(1)); }); }); ({ const Value t88767[] = {Value(function(w5993, "", 1, {s2_47103}, 2))}; invoke(t88766, NM(16), SITE(57253), t88767, uint32_t(1)); }); });
Value id_47119 = ({ const Value t88768 = G.TALE_5997; ({ const Value t88769[] = {s2_47103}; invoke(t88768, NM(2215), SITE(57254), t88769, uint32_t(1)); }); }); Value tale3_47120 = ({ const Value t88773 = id_47119; !truthy(t88773) ? t88773 : ({ Obj* t88770 = object(3); copyInto(t88770, ({ const Value t88771 = G.TALE_5997; ({ const Value t88772[] = {s2_47103, id_47119}; invoke(t88771, NM(39), SITE(57255), t88772, uint32_t(2)); }); })); t88770->put(NM(2176), Value(equal(get(get(s2_47103, NM(2211), SITE(57256)), NM(2176), SITE(57257)), id_47119))); t88770->put(NM(2135), get(s2_47103, NM(2135), SITE(57258))); Value{t88770}; }); });
return made(SHAPE(982), {({ const Value t88774 = G.WAY6_5995; ({ const Value t88775[] = {s2_47103}; invoke(t88774, NM(1821), SITE(57259), t88775, uint32_t(1)); }); }), tale3_47120, ({ const Value t88776 = G.TALE_5997; ({ const Value t88777[] = {s2_47103}; invoke(t88776, NM(2130), SITE(57260), t88777, uint32_t(1)); }); }), car3_47105, (!truthy(car3_47105) ? TX(2) : (equal(get(s2_47103, NM(2102), SITE(57271)), car3_47105) ? TX(3948) : (({ Value t88790 = get(car3_47105, NM(143), SITE(57270)); less(t88790, ({ const Value t88789[] = {s2_47103}; call(G.stamp2_5842, undefined, t88789, uint32_t(1)); }), 1); }) ? TX(3949) : (truthy(get(car3_47105, NM(2147), SITE(57269))) ? TX(3950) : (((less(get(car3_47105, NM(2001), SITE(57266)), Value(0.0), 2) || less(get(car3_47105, NM(2008), SITE(57267)), Value(0.0), 2)) || less(get(car3_47105, NM(2151), SITE(57268)), Value(0.0), 2)) ? TX(3951) : (truthy(lengthOf(({ const Value t88788[] = {car3_47105}; call(G.lastRuns_5835, undefined, t88788, uint32_t(1)); }), SITE(57265))) ? glue({TX(3952), ({ const Value t88778[] = {({ const Value t88779[] = {car3_47105}; call(G.expected_5836, undefined, t88779, uint32_t(1)); })}; call(G.sec5_5730, undefined, t88778, uint32_t(1)); }), TX(2939)}) : ({ const Value t88787 = element(({ const Value t88782 = ({ const Value t88780 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t88781[] = {Value(function(w5994, "", 1, {car3_47105}, 2))}; invoke(t88780, NM(70), SITE(57261), t88781, uint32_t(1)); }); }); ({ const Value t88783[] = {Value(function(w5995, "", 1, {car3_47105}, 2))}; invoke(t88782, NM(16), SITE(57262), t88783, uint32_t(1)); }); }), 0.0); truthy(t88787) ? t88787 : (truthy(({ Value t88785; t88785 = ({ const Value t88786 = get(car3_47105, NM(2103), SITE(57263)); if (t88786.none()) goto L88784; lengthOf(t88786, SITE(57264)); }); L88784: t88785; })) ? TX(3953) : TX(3954)); }))))))), ({ const Value t88791 = asks_47107; ({ const Value t88792[] = {Value(function(w5996, "", 1, {s2_47103}, 2))}; invoke(t88791, NM(16), SITE(57272), t88792, uint32_t(1)); }); }), days_47106, work2_47118, get(s2_47103, NM(2159), SITE(57273)), (({ Value t88797 = ({ Value t88794; t88794 = ({ const Value t88795 = get(s2_47103, NM(2053), SITE(57276)); if (t88795.none()) goto L88793; get(t88795, NM(4), SITE(57277)); }); L88793: t88794; }); less(t88797, Value((num(({ const Value t88796[] = {s2_47103}; call(G.stamp2_5842, undefined, t88796, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_47103, NM(2053), SITE(57274)), NM(174), SITE(57275)) : TX(2)), main_47116, (truthy(({ const Value t88801 = ({ const bool t88800 = equal(main_47116, next3_47114); !t88800 ? Value(t88800) : lost2_47115; }); !truthy(t88801) ? t88801 : Value(!truthy(get(sat_47109, NM(1077), SITE(57284)))); })) ? ({ Obj* t88798 = object(2); copyInto(t88798, ({ const Value t88799[] = {get(get(sat_47109, NM(2085), SITE(57278)), NM(2183), SITE(57279)), get(get(sat_47109, NM(2085), SITE(57280)), NM(428), SITE(57281))}; call(G.go_5986, undefined, t88799, uint32_t(2)); })); t88798->put(NM(461), TX(3955)); Value{t88798}; }) : ((equal(main_47116, next3_47114) || (none2_47110 && !truthy(lengthOf(get(s2_47103, NM(1314), SITE(57282)), SITE(57283))))) ? null : next3_47114)), listed({listed({TX(3945), glue({lengthOf(get(s2_47103, NM(1314), SITE(57285)), SITE(57286)), TX(3956)}), TX(3957)}), listed({TX(3958), TX(3959), TX(3960)}), listed({TX(1109), (truthy(best2_47117) ? element(({ const Value t88802 = best2_47117; ({ const Value t88803[] = {TX(67)}; invoke(t88802, NM(20), SITE(57287), t88803, uint32_t(1)); }); }), 0.0) : TX(3961)), TX(3962)}), listed({TX(3353), (truthy(get(s2_47103, NM(2189), SITE(57290))) ? ({ const Value t88804[] = {Value((-num(get(get(s2_47103, NM(2189), SITE(57288)), NM(12), SITE(57289)))))}; call(G.money_5728, undefined, t88804, uint32_t(1)); }) : TX(3963)), TX(3964)}), listed({TX(3931), glue({TX(3965), ({ const Value t88810 = ({ Value t88806; t88806 = ({ const Value t88809 = ({ const Value t88807 = get(s2_47103, NM(2292), SITE(57291)); ({ const Value t88808[] = {Value((-1.0))}; invoke(t88807, NM(81), SITE(57292), t88808, uint32_t(1)); }); }); if (t88809.none()) goto L88805; get(t88809, NM(4), SITE(57293)); }); L88805: t88806; }); !t88810.none() ? t88810 : Value(1.0); })}), TX(3966)})})});
}
// function 177066
Value w6031(const Call& c) { (void)c;     Value __47329 = c[0]; Value q2_47330 = c[1]; 
return q2_47330;
}
// function 177197
Value w6047(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47399 = c[0]; 
(void)({ const Value t89468[] = {p2_47399, listed({listed({TX(4133), Value(0.295), Value(0.052), TX(4134)}), listed({TX(4135), Value(0.242), Value(0.052), TX(4134)}), listed({Value(toStr(({ const Value t89469 = get(s2_47353, NM(2073), SITE(57765)); !t89469.none() ? t89469 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3997)})}), made(SHAPE(997), {Value(0.62), Value(0.36), TX(4136), TX(4137)})}; call(G.plate4_2462, undefined, t89468, uint32_t(3)); });
(void)({ const Value t89470 = p2_47399; ({ const Value t89471[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4138)}; invoke(t89470, NM(124), SITE(57766), t89471, uint32_t(3)); }); });
return undefined;
}
// function 177323
Value w6086(const Call& c) { (void)c;     Value p3_47475 = c[0]; 
(void)({ const Value t89659 = p3_47475; ({ const Value t89660[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4194)}; invoke(t89659, NM(124), SITE(57860), t89660, uint32_t(2)); }); });
(void)({ const Value t89661 = p3_47475; ({ const Value t89662[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1900), Value(0.01)}; invoke(t89661, NM(275), SITE(57861), t89662, uint32_t(7)); }); });
return undefined;
}
// function 179392
Value w6239(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48052 = num(c.fn->held_()[0]); const Value dim15_48040 = c.fn->held_()[1]; const Value D11_48038 = c.fn->held_()[2]; const Value R6_48037 = c.fn->held_()[3]; const bool sn_48044 = truthy(c.fn->held_()[4]); const Value d_48039 = c.fn->held_()[5];  Value p2_48075 = c[0]; 
double E2_48076 = 2.62; double top3_48077 = (E2_48076 + (W9_48052 * 0.36));
(void)({ const Value t90977 = p2_48075; ({ const Value t90978[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_48052), Value(0.0)}), listed({Value(W9_48052), Value(E2_48076)}), listed({Value((W9_48052 / 2.0)), Value(top3_48077)}), listed({Value(0.0), Value(E2_48076)})}), ({ const Value t90979[] = {get(D11_48038, NM(621), SITE(58650))}; call(dim15_48040, undefined, t90979, uint32_t(1)); })}; invoke(t90977, NM(124), SITE(58651), t90978, uint32_t(2)); }); });
(void)({ const Value t90980 = get(p2_48075, NM(7), SITE(58652)); invoke(t90980, NM(35), SITE(58653), nullptr, uint32_t(0)); });
(void)({ const Value t90981 = get(p2_48075, NM(7), SITE(58654)); invoke(t90981, NM(119), SITE(58655), nullptr, uint32_t(0)); });
(void)({ const Value t90982 = get(p2_48075, NM(7), SITE(58656)); ({ const Value t90983[] = {Value(0.0), Value(0.0)}; invoke(t90982, NM(326), SITE(58657), t90983, uint32_t(2)); }); });
(void)({ const Value t90984 = get(p2_48075, NM(7), SITE(58658)); ({ const Value t90985[] = {Value(W9_48052), Value(0.0)}; invoke(t90984, NM(276), SITE(58659), t90985, uint32_t(2)); }); });
(void)({ const Value t90986 = get(p2_48075, NM(7), SITE(58660)); ({ const Value t90987[] = {Value(W9_48052), Value(E2_48076)}; invoke(t90986, NM(276), SITE(58661), t90987, uint32_t(2)); }); });
(void)({ const Value t90988 = get(p2_48075, NM(7), SITE(58662)); ({ const Value t90989[] = {Value((W9_48052 / 2.0)), Value(top3_48077)}; invoke(t90988, NM(276), SITE(58663), t90989, uint32_t(2)); }); });
(void)({ const Value t90990 = get(p2_48075, NM(7), SITE(58664)); ({ const Value t90991[] = {Value(0.0), Value(E2_48076)}; invoke(t90990, NM(276), SITE(58665), t90991, uint32_t(2)); }); });
(void)({ const Value t90992 = get(p2_48075, NM(7), SITE(58666)); invoke(t90992, NM(277), SITE(58667), nullptr, uint32_t(0)); });
(void)({ const Value t90993 = get(p2_48075, NM(7), SITE(58668)); invoke(t90993, NM(121), SITE(58669), nullptr, uint32_t(0)); });
if (truthy(get(D11_48038, NM(2450), SITE(58670)))) {
{
{ double r4_48081 = 0.0;
for (; (r4_48081 < 58.0); (r4_48081 = (r4_48081 + 1.0))) {
{ double c2_48082 = (-1.0);
for (; (c2_48082 < (W9_48052 / 0.22)); (c2_48082 = (c2_48082 + 1.0))) {
if (less(call(R6_48037, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_48083 = ({ double t90996 = (c2_48082 * 0.22); (t90996 + (truthy(double(i32(r4_48081) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_48084 = ({ const Value t90997[] = {Value(q2_48083), Value(0.0), Value(W9_48052)}; call(G.clamp48_6141, undefined, t90997, uint32_t(3)); }); Value e_48085 = ({ const Value t90998[] = {Value((q2_48083 + 0.21)), Value(0.0), Value(W9_48052)}; call(G.clamp48_6141, undefined, t90998, uint32_t(3)); });
if (less(e_48085, l_48084, 1)) {
(void)({ const Value t90999 = p2_48075; ({ const Value t91000[] = {l_48084, Value((r4_48081 * 0.075)), Value((num(e_48085) - num(l_48084))), Value(0.068), ({ const Value t91001[] = {({ const Value t91002[] = {({ const Value t91003[] = {get(D11_48038, NM(621), SITE(58671))}; call(G.hex13_6151, undefined, t91003, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6149, undefined, t91002, uint32_t(3)); })}; call(dim15_48040, undefined, t91001, uint32_t(1)); }), Value(0.0)}; invoke(t90999, NM(61), SITE(58672), t91000, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_48086 = 0.0;
for (; (n3_48086 < (W9_48052 * 300.0)); (n3_48086 = (n3_48086 + 1.0))) {
(void)({ const Value t91005 = p2_48075; ({ const Value t91006[] = {Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * W9_48052)), Value((num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t91007[] = {({ const Value t91008[] = {({ const Value t91009[] = {get(D11_48038, NM(621), SITE(58673))}; call(G.hex13_6151, undefined, t91009, uint32_t(1)); }), (less(call(R6_48037, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6149, undefined, t91008, uint32_t(3)); }), Value(0.6)}; call(dim15_48040, undefined, t91007, uint32_t(2)); }), Value(0.0)}; invoke(t91005, NM(61), SITE(58674), t91006, uint32_t(6)); }); });
} }
}
(void)({ const Value t91010 = p2_48075; ({ const Value t91011[] = {Value(0.0), Value(0.0), Value(W9_48052), Value(0.26), ({ const Value t91012[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_48040, undefined, t91012, uint32_t(1)); })}; invoke(t91010, NM(61), SITE(58675), t91011, uint32_t(5)); }); });
(void)({ const Value t91013 = get(p2_48075, NM(7), SITE(58676)); invoke(t91013, NM(40), SITE(58677), nullptr, uint32_t(0)); });
(void)({ const Value t91014 = p2_48075; ({ const Value t91015[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_48076), ({ const Value t91016[] = {get(D11_48038, NM(328), SITE(58678))}; call(dim15_48040, undefined, t91016, uint32_t(1)); }), Value(0.0)}; invoke(t91014, NM(61), SITE(58679), t91015, uint32_t(6)); }); });
(void)({ const Value t91017 = p2_48075; ({ const Value t91018[] = {Value((W9_48052 - 0.05)), Value(0.0), Value(0.08), Value(E2_48076), ({ const Value t91019[] = {get(D11_48038, NM(328), SITE(58680))}; call(dim15_48040, undefined, t91019, uint32_t(1)); }), Value(0.0)}; invoke(t91017, NM(61), SITE(58681), t91018, uint32_t(6)); }); });
for (Walk t91020(listed({Value(0.0), Value(1.0)})); t91020.next();) { Value u_48087 = t91020.now();
{

(void)({ const Value t91021 = p2_48075; ({ const Value t91022[] = {listed({listed({Value(f6241((-0.32), u_48087, W9_48052)), Value((E2_48076 - 0.26))}), listed({Value(f6241((W9_48052 / 2.0), u_48087, W9_48052)), Value((top3_48077 + 0.06))}), listed({Value(f6241((W9_48052 / 2.0), u_48087, W9_48052)), Value((top3_48077 + 0.3))}), listed({Value(f6241((-0.32), u_48087, W9_48052)), Value((E2_48076 - 0.02))})}), ({ const Value t91023[] = {get(D11_48038, NM(328), SITE(58682))}; call(dim15_48040, undefined, t91023, uint32_t(1)); })}; invoke(t91021, NM(124), SITE(58683), t91022, uint32_t(2)); }); });
(void)({ const Value t91024 = p2_48075; ({ const Value t91025[] = {listed({listed({Value(f6241((-0.36), u_48087, W9_48052)), Value((E2_48076 - 0.03))}), listed({Value(f6241((W9_48052 / 2.0), u_48087, W9_48052)), Value((top3_48077 + 0.29))}), listed({Value(f6241((W9_48052 / 2.0), u_48087, W9_48052)), Value((top3_48077 + 0.4))}), listed({Value(f6241((-0.4), u_48087, W9_48052)), Value((E2_48076 + 0.05))})}), ({ const Value t91026[] = {(sn_48044 ? TX(4380) : ({ const Value t91027 = get(D11_48038, NM(565), SITE(58684)); truthy(t91027) ? t91027 : TX(4415); }))}; call(dim15_48040, undefined, t91026, uint32_t(1)); })}; invoke(t91024, NM(124), SITE(58685), t91025, uint32_t(2)); }); });
}
}
(void)({ const Value t91028 = p2_48075; ({ const Value t91029[] = {listed({listed({Value((W9_48052 - 0.26)), Value(0.1)}), listed({Value((W9_48052 - 0.26)), Value((E2_48076 - 0.1))}), listed({Value((W9_48052 + 0.16)), Value((E2_48076 - 0.02))})}), ({ const Value t91030[] = {TX(4416)}; call(dim15_48040, undefined, t91030, uint32_t(1)); }), Value(0.07)}; invoke(t91028, NM(570), SITE(58686), t91029, uint32_t(3)); }); });
(void)({ const Value t91031 = p2_48075; ({ const Value t91032[] = {listed({listed({Value((W9_48052 - 0.26)), Value(0.12)}), listed({Value((W9_48052 - 0.1)), Value(0.04)})}), ({ const Value t91033[] = {TX(4416)}; call(dim15_48040, undefined, t91033, uint32_t(1)); }), Value(0.07)}; invoke(t91031, NM(570), SITE(58687), t91032, uint32_t(3)); }); });
for (Walk t91034(listed({Value(0.8), Value(2.0)})); t91034.next();) { Value y_48090 = t91034.now();
(void)({ const Value t91035 = p2_48075; ({ const Value t91036[] = {Value((W9_48052 - 0.31)), y_48090, Value(0.1), Value(0.04), ({ const Value t91037[] = {TX(4417)}; call(dim15_48040, undefined, t91037, uint32_t(1)); }), Value(0.0)}; invoke(t91035, NM(61), SITE(58688), t91036, uint32_t(6)); }); });
}
(void)({ const Value t91038 = p2_48075; ({ const Value t91039[] = {Value((W9_48052 / 2.0)), Value(3.05), Value(function(w6242, "", 1, {dim15_48040, D11_48038, d_48039}, 2))}; invoke(t91038, NM(664), SITE(58689), t91039, uint32_t(3)); }); });
return undefined;
}
// function 181411
Value w6387(const Call& c) { (void)c;   const Value t_48467 = c.fn->held_()[0]; const Value X_48463 = c.fn->held_()[1]; const Value u_48468 = c.fn->held_()[2];  Value p_48472 = c[0]; 
if (less(t_48467, Value(12.2), 1)) {
(void)({ const Value t92440 = p_48472; ({ const Value t92441[] = {add(X_48463, Value(1.5)), Value(0.0), Value(function(w6388, "", 1, {}, 2))}; invoke(t92440, NM(664), SITE(59366), t92441, uint32_t(3)); }); });
} else {
(void)({ const Value t92442 = p_48472; ({ const Value t92443[] = {X_48463, Value(0.19), Value(function(w6389, "", 1, {u_48468, t_48467}, 2))}; invoke(t92442, NM(664), SITE(59367), t92443, uint32_t(3)); }); });
}
return undefined;
}
// function 181641
Value w6433(const Call& c) { (void)c;   const Value G23_48616 = c.fn->held_()[0];  Value q2_48633 = c[0]; 
return Value(function(w6434, "", 1, {G23_48616}, 2));
}
// function 181689
Value w6457(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48698 = c.fn->held_()[0];  Value p2_48704 = c[0]; 
return ({ const Value t92776[] = {p2_48704, made(SHAPE(1071), {Value(1.0), t_48698, Value(1.0)})}; call(G.hung_2493, undefined, t92776, uint32_t(2)); });
}
// pipe4 182321
Value f6606(Value c2_49252) { Globals& G = *now_; 
const Value t93799 = c2_49252; needObject(t93799); Value G23_49253 = get(t93799, NM(703), SITE(60271)); bool lift6_49254 = equal(get(c2_49252, NM(425), SITE(60272)), TX(3160)); double up6_49255 = (lift6_49254 ? 1.55 : 0.0); double F6_49256 = (lift6_49254 ? 0.0 : (-G.DEEP5_6020)); double X_49257 = (lift6_49254 ? (({ Value t93800 = get(get(G23_49253, NM(158), SITE(60273)), NM(7), SITE(60274)); (num(t93800) - num(get(get(G23_49253, NM(158), SITE(60275)), NM(61), SITE(60276)))); }) - 0.02) : (num(get(G23_49253, NM(186), SITE(60277))) - 1.25)); double y02_49258 = (num(add(Value(up6_49255), get(G23_49253, NM(796), SITE(60278)))) - 0.08); double mx_49259 = (X_49257 + 0.75); Value HITS_49260 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4240), listed({Value((X_49257 + 0.3)), Value((lift6_49254 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49252, NM(425), SITE(60279)), TX(4240)})}), ({ Arr* t93801 = array(3); spread(t93801, ({ const Value t93802[] = {HITS_49260, TX(4245)}; call(G.cue_6054, undefined, t93802, uint32_t(2)); })); t93801->push(listed({Value(1.28), TX(4246)})); spread(t93801, ({ const Value t93803[] = {({ const Value t93804[] = {Value(2.82), Value(4.6)}; call(G.backs2_6050, undefined, t93804, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93803, uint32_t(2)); })); Value{t93801}; }), Value(function(w6607, "at", 1, {c2_49252, Value(mx_49259), Value(F6_49256), Value(y02_49258), Value(X_49257), HITS_49260, Value(up6_49255), Value(lift6_49254)}, 0))});
}
Value w6606(const Call& c) { (void)c;  return Value(f6606(c[0])); }
// rub2 182389
Value f6624(Value c2_49310) { 
const Value t93901 = c2_49310; needObject(t93901); Value G23_49311 = get(t93901, NM(703), SITE(60325)); Value bike3_49312 = get(G23_49311, NM(461), SITE(60326)); Value X_49313 = (truthy(bike3_49312) ? add(get(G23_49311, NM(2148), SITE(60327)), Value(0.12)) : Value((({ Value t93902 = get(get(G23_49311, NM(149), SITE(60328)), NM(7), SITE(60329)); (num(t93902) - num(get(get(G23_49311, NM(149), SITE(60330)), NM(61), SITE(60331)))); }) - 0.3))); double y_49314 = (truthy(bike3_49312) ? (num(get(G23_49311, NM(227), SITE(60332))) * 0.62) : Jmax(0.42, num(add(get(G23_49311, NM(796), SITE(60333)), Value(0.3))))); double mx_49315 = (num(X_49313) - 0.62);
return made(SHAPE(1005), {TX(913), listed({X_49313, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49310, NM(425), SITE(60334)), TX(4245)})}), listed({listed({Value(0.0), TX(4824), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6625, "at", 1, {c2_49310, Value(mx_49315), X_49313, Value(y_49314)}, 0))});
}
// CRASH2 190907
Value f6789(double held6_50062) { 
return made(SHAPE(1194), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4721), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6790, "back", 3, {Value(held6_50062)}, 2)), Value(function(w6793, "live", 3, {Value(held6_50062)}, 2)), Value(function(w6795, "over", 1, {Value(held6_50062)}, 2))});
}
// near14 192221
Value f6803(Value k_50109, Value all6_50101, Value prices_50096, Value P15_50100) { 
return ({ const Value t95448 = all6_50101; ({ const Value t95449[] = {Value(function(w6804, "", 1, {prices_50096, P15_50100, k_50109}, 2))}; invoke(t95448, NM(70), SITE(61479), t95449, uint32_t(1)); }); });
}
// openSheet 196224
Value f6867(Value k_50307, Value again4_50308) { Globals& G = *now_; 
if ((!truthy(again4_50308) || !equal(k_50307, G.sheet9_7007))) {
(void)(G.openK_7012 = (G.openG_7013 = TX(2)));
}
bool same_50309 = equal(G.sheet9_7007, k_50307); Value listY_50310 = (truthy(({ const Value t96266 = again4_50308; !truthy(t96266) ? t96266 : G.openK_7012; })) ? ({ Value t96262; t96262 = ({ const Value t96265 = ({ const Value t96263 = G.shEl_7009; ({ const Value t96264[] = {TX(5133)}; invoke(t96263, NM(2585), SITE(62413), t96264, uint32_t(1)); }); }); if (t96265.none()) goto L96261; get(t96265, NM(2586), SITE(62414)); }); L96261: t96262; }) : null);
(void)(G.sheet9_7007 = ((!truthy(again4_50308) && same_50309) ? TX(2) : k_50307));
(void)({ Value t96268 = G.shEl_7009; ({ const bool t96267 = !truthy(G.sheet9_7007); set(t96268, NM(1162), Value(t96267), SITE(62415)); t96267; }); });
if (truthy(get(G.S43_6782, NM(1141), SITE(62416)))) {
(void)call(G.litNow_7132, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_7007)) {
{
(void)(G.shutAt_7087 = ({ const Value t96269 = global(NM(218), SITE(62417)); invoke(t96269, NM(219), SITE(62418), nullptr, uint32_t(0)); }));
return ({ const Value t96270 = G.more7_7015; invoke(t96270, NM(530), SITE(62419), nullptr, uint32_t(0)); });
}
}
(void)(G.laid2_7008 = call(G.flatWay_7022, undefined, nullptr, uint32_t(0)));
if ((equal(k_50307, TX(3026)) && !truthy(({ const Value t96271 = again4_50308; !truthy(t96271) ? t96271 : Value(same_50309); })))) {
(void)call(G.hereFirst_7111, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50307, TX(3026)) && !truthy(call(G.dragging_7117, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t96272 = G.tour_7099; ({ const Value t96273[] = {Value(1.0)}; invoke(t96272, NM(766), SITE(62420), t96273, uint32_t(1)); }); });
}
Value y_50311 = (truthy(({ const Value t96279 = again4_50308; !truthy(t96279) ? t96279 : Value(same_50309); })) ? ({ Value t96275; t96275 = ({ const Value t96278 = ({ const Value t96276 = G.shEl_7009; ({ const Value t96277[] = {TX(5134)}; invoke(t96276, NM(2585), SITE(62421), t96277, uint32_t(1)); }); }); if (t96278.none()) goto L96274; get(t96278, NM(2586), SITE(62422)); }); L96274: t96275; }) : Value(0.0));
(void)({ const Value t96280 = get(G.shEl_7009, NM(18), SITE(62423)); ({ const Value t96281[] = {TX(1718), Value(((equal(k_50307, TX(1718)) && equal(get(G.S43_6782, NM(1225), SITE(62424)), TX(3062))) && !truthy(get(G.S43_6782, NM(680), SITE(62425)))))}; invoke(t96280, NM(19), SITE(62426), t96281, uint32_t(2)); }); });
(void)({ const Value t96282 = get(G.shEl_7009, NM(18), SITE(62427)); ({ const Value t96283[] = {TX(2396), Value(equal(k_50307, TX(3026)))}; invoke(t96282, NM(19), SITE(62428), t96283, uint32_t(2)); }); });
(void)({ const Value t96284 = get(G.shEl_7009, NM(18), SITE(62429)); ({ const Value t96285[] = {TX(5135), Value(!!truthy(({ const bool t96288 = !(equal(k_50307, TX(3026)) && (({ Value t96287 = ({ const Value t96286 = global(NM(218), SITE(62430)); invoke(t96286, NM(219), SITE(62431), nullptr, uint32_t(0)); }); (num(t96287) - num(G.overAt_7124)); }) < 3000.0)); !t96288 ? Value(t96288) : call(G.rolling_7085, undefined, nullptr, uint32_t(0)); })))}; invoke(t96284, NM(19), SITE(62432), t96285, uint32_t(2)); }); });
(void)({ const Value t96289 = get(G.shEl_7009, NM(18), SITE(62433)); ({ const Value t96290[] = {TX(1120), Value(!!truthy(G.openK_7012))}; invoke(t96289, NM(19), SITE(62434), t96290, uint32_t(2)); }); });
(void)({ Value t96305 = G.shEl_7009; ({ const Value t96304 = (equal(k_50307, TX(3248)) ? glue({TX(5136), ({ const Value t96291 = G.PAGE_7044; invoke(t96291, NM(702), SITE(62435), nullptr, uint32_t(0)); }), TX(2848)}) : glue({(equal(k_50307, TX(3026)) ? glue({TX(5137), (truthy(get(G.S43_6782, NM(680), SITE(62438))) ? TX(2) : ({ const Value t96294 = ({ const Value t96292 = listed({listed({TX(3355), TX(5138)}), listed({TX(5139), TX(5140)})}); ({ const Value t96293[] = {Value(function(w6868, "", 1, {}, 2))}; invoke(t96292, NM(16), SITE(62436), t96293, uint32_t(1)); }); }); ({ const Value t96295[] = {TX(2)}; invoke(t96294, NM(17), SITE(62437), t96295, uint32_t(1)); }); })), TX(5141), (truthy(({ const Value t96296 = G.evening2_7018; invoke(t96296, NM(1718), SITE(62439), nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5142), (truthy(({ const bool t96297 = !truthy(call(G.dragging_7117, undefined, nullptr, uint32_t(0))); !t96297 ? Value(t96297) : get(get(G.evening2_7018, NM(695), SITE(62441)), NM(1892), SITE(62442)); })) ? glue({TX(5143), get(G.evening2_7018, NM(425), SITE(62440))}) : TX(5144)), TX(5145)}) : glue({TX(5146), (equal(k_50307, TX(5092)) ? TX(2) : add(add(TX(5147), G.CHEV_7016), TX(5148))), TX(2944), element(({ const Value t96298 = G.PAGES3_7010; ({ const Value t96299[] = {Value(function(w6869, "", 1, {k_50307}, 2))}; invoke(t96298, NM(208), SITE(62443), t96299, uint32_t(1)); }); }), 1.0), TX(5149)})), TX(5136), (truthy(({ const Value t96300 = get(G.S43_6782, NM(680), SITE(62444)); !truthy(t96300) ? t96300 : element(G.INRACE_7020, k_50307); })) ? glue({TX(5150), call(G.raceLine_7021, undefined, nullptr, uint32_t(0)), TX(2803)}) : TX(2)), ({ const Value t96301 = G.PAGE_7044; const Value t96302 = element(t96301, k_50307); call(t96302, t96301, nullptr, uint32_t(0)); }), (equal(k_50307, TX(3026)) ? TX(2) : ({ const Value t96303[] = {k_50307}; call(G.footer_7084, undefined, t96303, uint32_t(1)); })), TX(2848)})); set(t96305, NM(108), t96304, SITE(62445)); t96304; }); });
if (truthy(({ const Value t96308 = G.openK_7012; !truthy(t96308) ? t96308 : ({ const Value t96306 = G.shEl_7009; ({ const Value t96307[] = {TX(5151)}; invoke(t96306, NM(2585), SITE(62446), t96307, uint32_t(1)); }); }); }))) {
(void)({ const Value t96309 = G.shEl_7009; ({ const Value t96310[] = {TX(5152), ({ const Value t96311[] = {G.openK_7012}; call(G.listOf_7037, undefined, t96311, uint32_t(1)); })}; invoke(t96309, NM(2587), SITE(62447), t96310, uint32_t(2)); }); });
}
(void)({ Value t96316 = ({ const Value t96313 = G.shEl_7009; ({ const Value t96314[] = {TX(5134)}; invoke(t96313, NM(2585), SITE(62448), t96314, uint32_t(1)); }); }); ({ const Value t96315 = ({ const Value t96312 = y_50311; truthy(t96312) ? t96312 : Value(0.0); }); set(t96316, NM(2586), t96315, SITE(62449)); t96315; }); });
(void)call(G.labels_7092, undefined, nullptr, uint32_t(0));
(void)({ const Value t96317[] = {listY_50310}; call(G.drop3_7038, undefined, t96317, uint32_t(1)); });
return undefined;
}
Value w6867(const Call& c) { (void)c;  return Value(f6867(c[0], c[1])); }
// createElement 11
Value w6934(const Call& c) { (void)c;   const Value el2_50524 = c.fn->held_()[0]; const Value no_50523 = c.fn->held_()[1];  Value k_50525 = c[0]; 
return (equal(k_50525, TX(19)) ? ({ const Value t97906[] = {Value(1.0), Value(1.0)}; construct(global(NM(2094), SITE(64198)), t97906, uint32_t(2)); }) : f6931(no_50523));
}
// function 116
Value w6963(const Call& c) { (void)c;   const double a2_50561 = num(c.fn->held_()[0]); const double b_50562 = num(c.fn->held_()[1]); const Value n3_50560 = c.fn->held_()[2];  Value __50563 = c[0]; Value i_50564 = c[1]; 
return Value((a2_50561 + ({ double t97966 = ((b_50562 - a2_50561) * num(i_50564)); (t97966 / (num(n3_50560) - 1.0)); })));
}
// nitrous 724
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value t_50769 = c[0]; 
return listed({TX(2915), Value(toStr(Value(std::ceil((num(({ const Value t98582[] = {Value((num(({ const Value t98583 = get(t_50769, NM(908), SITE(64908)); !t98583.none() ? t98583 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98582, uint32_t(1)); })) * 100.0))))), TX(5113), (less(get(t_50769, NM(908), SITE(64911)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64909)) : get(G.C_30, NM(32), SITE(64910))), TX(2918)});
}
// footing 797
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value x_50825 = c[0]; Value t_50826 = c[1]; Value l_50827 = c[2]; Value e_50828 = c[3]; Value y_50829 = c[4]; Value says_50830 = c[5]; Value L5_50831 = c[6]; Value sign4_50832 = c[7]; Value over25_50833 = c[8]; Value us_50834 = c[9]; Value bare6_50835 = c[10]; Value t98709 = c[11]; if (t98709.undef()) t98709 = Value(19.0); Value fz_50836 = t98709; 
Value grey2_50837 = G.NAME_98;
(void)({ const Value t98710 = TX(5440); set(x_50825, NM(37), t98710, SITE(64994)); t98710; });
(void)({ const double t98711 = 5.0; set(x_50825, NM(25), Value(t98711), SITE(64995)); t98711; });
Box* X_50838 = box(l_50827);
if (!truthy(get(says_50830, NM(38), SITE(64996)))) {
{
(void)({ Value t98713 = (equal(get(t_50826, NM(38), SITE(64999)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50826, NM(38), SITE(64998))) ? TX(18) : get(t_50826, NM(38), SITE(64997)))); Value t98714 = add(X_50838->v, Value(9.0)); Value t98715 = ({ const Value t98712[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98712, uint32_t(2)); }); f4(x_50825, t98713, t98714, y_50829, t98715, (truthy(get(t_50826, NM(2606), SITE(65001))) ? get(G.C_30, NM(32), SITE(65000)) : grey2_50837), TX(11)); });
(void)(X_50838->v = add(X_50838->v, Value(30.0)));
}
}
if (!truthy(get(says_50830, NM(1114), SITE(65002)))) {
{
(void)({ const Value t98717 = ({ const Value t98716[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98716, uint32_t(2)); }); set(x_50825, NM(26), t98717, SITE(65003)); t98717; });
Value n3_50839 = get(({ const Value t98718 = x_50825; ({ const Value t98719[] = {TX(5441)}; invoke(t98718, NM(28), SITE(65004), t98719, uint32_t(1)); }); }), NM(29), SITE(65005));
(void)({ double t98723 = Jround(({ double t98721 = std::fabs(num(({ const Value t98720 = get(t_50826, NM(1992), SITE(65006)); truthy(t98720) ? t98720 : Value(0.0); }))); (t98721 * num(get(G.U_21, NM(152), SITE(65007)))); })); Value t98724 = add(X_50838->v, n3_50839); Value t98725 = ({ const Value t98722[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98722, uint32_t(2)); }); f4(x_50825, Value(t98723), t98724, y_50829, t98725, (truthy(over25_50833) ? get(G.C_30, NM(32), SITE(65008)) : get(G.C_30, NM(39), SITE(65009))), undefined); });
(void)({ const Value t98726[] = {x_50825, get(G.U_21, NM(126), SITE(65010)), add(add(X_50838->v, n3_50839), Value(4.0)), y_50829, Value(12.0), grey2_50837}; call(G.label_60, undefined, t98726, uint32_t(6)); });
(void)(X_50838->v = ({ Value t98727 = X_50838->v; add(t98727, add(n3_50839, Value(42.0))); }));
}
}
if (!truthy(bare6_50835)) {
{
if (truthy(sign4_50832)) {
{
(void)({ const Value t98728[] = {x_50825, add(X_50838->v, Value(15.0)), Value((num(y_50829) - 11.0)), Value(15.0), sign4_50832, us_50834, over25_50833}; call(G.roundel_103, undefined, t98728, uint32_t(7)); });
(void)(X_50838->v = add(X_50838->v, Value(42.0)));
}
}
if (truthy(({ const Value t98731 = ({ const Value t98730 = ({ const Value t98729 = get(G.HUD_71, NM(2303), SITE(65011)); !truthy(t98729) ? t98729 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65012)))); }); !truthy(t98730) ? t98730 : Value(!truthy(get(G.EYE_113, NM(680), SITE(65013)))); }); !truthy(t98731) ? t98731 : Value(less(lengthOf(L5_50831, SITE(65014)), Value(2.0), 1)); }))) {
(void)({ const Value t98733 = ({ const Value t98732[] = {element(L5_50831, 2.0), t_50826}; call(G.swap_85, undefined, t98732, uint32_t(2)); }); put(L5_50831, Value(2.0), t98733); t98733; });
}
Value W9_50840 = ({ const Value t98734 = L5_50831; ({ const Value t98735[] = {Value(function(w7048, "", 1, {x_50825, fz_50836}, 2))}; invoke(t98734, NM(16), SITE(65015), t98735, uint32_t(1)); }); });
while ((less(lengthOf(W9_50840, SITE(65016)), Value(1.0), 1) && ({ Value t98736 = f7049(W9_50840); less(t98736, Value((num(e_50828) - num(X_50838->v))), 1); }))) {
{
(void)({ const Value t98737 = W9_50840; invoke(t98737, NM(79), SITE(65017), nullptr, uint32_t(0)); });
(void)({ const Value t98738 = L5_50831; invoke(t98738, NM(79), SITE(65018), nullptr, uint32_t(0)); });
}
}
double gap3_50842 = (less(lengthOf(W9_50840, SITE(65021)), Value(1.0), 1) ? Jmin(30.0, ({ double t98742 = ({ double t98741 = (num(e_50828) - num(X_50838->v)); (t98741 - num(({ const Value t98739 = W9_50840; ({ const Value t98740[] = {Value(function(w7051, "", 2, {}, 2)), Value(0.0)}; invoke(t98739, NM(132), SITE(65019), t98740, uint32_t(2)); }); }))); }); (t98742 / (num(lengthOf(W9_50840, SITE(65020))) - 1.0)); })) : 0.0);
(void)({ const Value t98743 = L5_50831; ({ const Value t98744[] = {Value(function(w7052, "", 2, {x_50825, Value(reinterpret_cast<uint64_t>(X_50838), 0), y_50829, fz_50836, grey2_50837, W9_50840, Value(gap3_50842)}, 2))}; invoke(t98743, NM(21), SITE(65022), t98744, uint32_t(1)); }); });
}
}
(void)({ const Value t98745 = TX(534); set(x_50825, NM(37), t98745, SITE(65023)); t98745; });
(void)({ const double t98746 = 0.0; set(x_50825, NM(25), Value(t98746), SITE(65024)); t98746; });
return undefined;
}
// function 832
Value w7052(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50825 = c.fn->held_()[0]; Box* X_50838 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50829 = c.fn->held_()[2]; const Value fz_50836 = c.fn->held_()[3]; const Value grey2_50837 = c.fn->held_()[4]; const Value W9_50840 = c.fn->held_()[5]; const double gap3_50842 = num(c.fn->held_()[6]);  Value q2_50853 = c[0]; Value i_50854 = c[1]; 
(void)({ const Value t98763[] = {x_50825, ({ const Value t98764 = get(q2_50853, NM(664), SITE(65035)); truthy(t98764) ? t98764 : q2_50853; }), X_50838->v, y_50829, fz_50836, grey2_50837}; call(G.figure_105, undefined, t98763, uint32_t(6)); });
(void)(X_50838->v = ({ Value t98765 = X_50838->v; add(t98765, add(element(W9_50840, i_50854), Value(gap3_50842))); }));
return undefined;
}
// constructor 1448
Value w7151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51314 = c[0]; 
(void)({ const Value t99759 = ({ const Value t99758[] = {el2_51314}; construct(G.Surface_53, t99758, uint32_t(1)); }); set(self, NM(103), t99759, SITE(65936)); t99759; });
return self;
}
// function 1767
Value w7189(const Call& c) { (void)c;   const Value p_51539 = c.fn->held_()[0];  Value n3_51543 = c[0]; Value i_51544 = c[1]; 
double x_51545 = ((-99.0) + (num(i_51544) * 66.0));
(void)({ const Value t100204 = p_51539; ({ const Value t100205[] = {Value((x_51545 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(676), TX(5621)}; invoke(t100204, NM(476), SITE(66217), t100205, uint32_t(7)); }); });
(void)({ const Value t100206 = p_51539; ({ const Value t100207[] = {n3_51543, Value(x_51545), Value(66.0), Value(7.0), TX(5628), made(SHAPE(1311), {Value(5.6), Value(44.0)})}; invoke(t100206, NM(440), SITE(66218), t100207, uint32_t(6)); }); });
{ double k_51546 = 0.0;
for (; (k_51546 <= 5.0); (k_51546 = (k_51546 + 1.0))) {
(void)({ const Value t100209 = p_51539; ({ const Value t100210[] = {((less(i_51544, Value(3.0), 0) && (k_51546 > 3.0)) ? TX(5623) : TX(5624)), Value(1.3), Value(((x_51545 - 20.0) + (k_51546 * 8.0))), Value(81.0), Value(((x_51545 - 20.0) + (k_51546 * 8.0))), Value((truthy(Jmod(k_51546, 5.0)) ? 77.5 : 75.0))}; invoke(t100209, NM(49), SITE(66219), t100210, uint32_t(6)); }); });
} }
return undefined;
}
// function 2373
Value w7230(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51837 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_51842 = c.fn->held_()[3]; const Value hub2_51843 = c.fn->held_()[4];  Value f3_51844 = c[0]; Value i_51845 = c[1]; 
const Value t101082 = listOf(element(get(self, NM(1257), SITE(66727)), i_51845)); Value X_51846 = element(t101082, 0.0); Value y_51847 = element(t101082, 1.0);
(void)({ const Value t101083 = p_51837; ({ const Value t101084[] = {X_51846, add(y_51847, Value(4.0)), ({ const Value t101085[] = {Value(((-60.0) + (120.0 * num(({ const Value t101086[] = {f3_51844, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101086, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101085, uint32_t(1)); }), TX(5536), Value(23.0), Value(2.6), N8_51842, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101083, NM(1516), SITE(66728), t101084, uint32_t(9)); }); });
(void)({ const Value t101087 = p_51837; ({ const Value t101088[] = {X_51846, add(y_51847, Value(4.0)), Value(5.4), hub2_51843}; invoke(t101087, NM(349), SITE(66729), t101088, uint32_t(4)); }); });
return undefined;
}
// function 3503
Value w7332(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value p_52570 = c.fn->held_()[2]; const Value N8_52575 = c.fn->held_()[3];  Value f3_52578 = c[0]; Value i_52579 = c[1]; 
const Value t102834 = listOf(element(get(self, NM(1257), SITE(67740)), i_52579)); Value X_52580 = element(t102834, 0.0); Value y_52581 = element(t102834, 1.0); Value d_52582 = element(t102834, 2.0); Value w_52583 = ({ const Value t102835[] = {Value((num(d_52582) * (134.0 - (88.0 * num(({ const Value t102836[] = {f3_52578, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102836, uint32_t(3)); }))))))}; call(clk2_51342, undefined, t102835, uint32_t(1)); }); double c2_52584 = std::cos(num(w_52583)); double s2_52585 = std::sin(num(w_52583));
(void)({ const Value t102837 = p_52570; ({ const Value t102838[] = {N8_52575, Value(1.9), add(X_52580, Value((c2_52584 * 17.0))), add(y_52581, Value((s2_52585 * 17.0))), add(X_52580, Value((c2_52584 * 31.5))), add(y_52581, Value((s2_52585 * 31.5)))}; invoke(t102837, NM(49), SITE(67741), t102838, uint32_t(6)); }); });
return undefined;
}
// bodyOf 3727
Value w7348(const Call& c) { Globals& G = *now_; (void)c;     Value i_52691 = c[0]; 
return (truthy(({ const bool t103148 = less(i_52691, Value((-10.0)), 0); !t103148 ? Value(t103148) : element(G.ROWS_126, i_52691); })) ? element(element(G.ROWS_126, i_52691), 0.0) : i_52691);
}
// clk 4319
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value d_52702 = c[0]; 
return Value((({ double t103166 = (num(d_52702) - 90.0); (t103166 * G.PI_134); }) / 180.0));
}
// oilt 4380
Value w7362(const Call& c) { (void)c;     Value p_52736 = c[0]; Value x_52737 = c[1]; Value y_52738 = c[2]; Value h4_52739 = c[3]; Value c2_52740 = c[4]; Value w_52741 = c[5]; 
double q2_52742 = (num(h4_52739) / 2.0); double X_52743 = (num(x_52737) - (q2_52742 * 0.5));
(void)({ const Value t103207 = p_52736; ({ const Value t103208[] = {c2_52740, w_52741, Value(X_52743), Value((num(y_52738) - q2_52742)), Value(X_52743), add(y_52738, Value((q2_52742 * 0.4)))}; invoke(t103207, NM(49), SITE(67962), t103208, uint32_t(6)); }); });
(void)({ const Value t103209 = p_52736; ({ const Value t103210[] = {c2_52740, w_52741, Value(X_52743), Value((num(y_52738) - (q2_52742 * 0.8))), Value((X_52743 + (q2_52742 * 0.45))), Value((num(y_52738) - (q2_52742 * 0.8)))}; invoke(t103209, NM(49), SITE(67963), t103210, uint32_t(6)); }); });
(void)({ const Value t103211 = p_52736; ({ const Value t103212[] = {c2_52740, w_52741, Value(X_52743), Value((num(y_52738) - (q2_52742 * 0.3))), Value((X_52743 + (q2_52742 * 0.45))), Value((num(y_52738) - (q2_52742 * 0.3)))}; invoke(t103211, NM(49), SITE(67964), t103212, uint32_t(6)); }); });
(void)({ const Value t103213 = p_52736; ({ const Value t103214[] = {Value(X_52743), add(y_52738, Value((q2_52742 * 0.62))), Value((q2_52742 * 0.34)), c2_52740}; invoke(t103213, NM(349), SITE(67965), t103214, uint32_t(4)); }); });
(void)({ const Value t103215 = p_52736; ({ const Value t103216[] = {c2_52740, w_52741, add(x_52737, Value((q2_52742 * 0.62))), Value((num(y_52738) - (q2_52742 * 0.15))), add(x_52737, Value((q2_52742 * 0.24))), add(y_52738, Value((q2_52742 * 0.5))), add(x_52737, Value((q2_52742 * 0.4))), add(y_52738, Value((q2_52742 * 0.9))), add(x_52737, Value((q2_52742 * 0.84))), add(y_52738, Value((q2_52742 * 0.9))), add(x_52737, Value(q2_52742)), add(y_52738, Value((q2_52742 * 0.5))), add(x_52737, Value((q2_52742 * 0.62))), Value((num(y_52738) - (q2_52742 * 0.15)))}; invoke(t103215, NM(49), SITE(67966), t103216, uint32_t(14)); }); });
return undefined;
}
// box 4952
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53192 = c[0]; Value t_53193 = c[1]; Value w_53194 = c[2]; Value h4_53195 = c[3]; Value r4_53196 = c[4]; Value c2_53197 = c[5]; Value e_53198 = c[6]; Value ew_53199 = c[7]; 
if (truthy(({ const Value t103974 = get(self, NM(36), SITE(68482)); !truthy(t103974) ? t103974 : ({ const Value t103972 = self; ({ const Value t103973[] = {add(l_53192, Value((num(w_53194) / 2.0))), add(t_53193, Value((num(h4_53195) / 2.0)))}; invoke(t103972, NM(159), SITE(68483), t103973, uint32_t(2)); }); }); }))) {
(void)({ const Value t103975[] = {l_53192, t_53193, w_53194, h4_53195, r4_53196, c2_53197, e_53198, ew_53199}; call(superGet(HOMECLASS, NM(476), false, self), self, t103975, uint32_t(8)); });
} else {
if (truthy(({ const Value t103976 = c2_53197; !truthy(t103976) ? t103976 : Value(equal(get(self, NM(931), SITE(68484)), c2_53197)); }))) {
(void)({ const Value t103977[] = {l_53192, t_53193, w_53194, h4_53195, r4_53196, ({ const Value t103981 = get(self, NM(116), SITE(68485)); truthy(t103981) ? t103981 : ({ const Value t103978[] = {({ const Value t103979[] = {TX(5756), ({ const Value t103980 = get(self, NM(126), SITE(68486)); truthy(t103980) ? t103980 : TX(6162); }), Value(0.5)}; call(G.toward_152, undefined, t103979, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t103978, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(476), false, self), self, t103977, uint32_t(6)); });
} else {
if (truthy(({ const Value t103989 = ({ const Value t103982 = c2_53197; !truthy(t103982) ? t103982 : Value(equal(get(self, NM(2771), SITE(68487)), c2_53197)); }); truthy(t103989) ? t103989 : ({ const bool t103988 = equal(Value(kindOf(c2_53197)), TX(523)); !t103988 ? Value(t103988) : ({ const Value t103987 = ({ const Value t103983 = self; ({ const Value t103984[] = {c2_53197}; invoke(t103983, NM(1749), SITE(68488), t103984, uint32_t(1)); }); }); truthy(t103987) ? t103987 : Value((less(get(({ const Value t103985[] = {c2_53197}; call(G.hue_149, undefined, t103985, uint32_t(1)); }), NM(103), SITE(68489)), Value(0.6), 1) && less(get(({ const Value t103986[] = {c2_53197}; call(G.hue_149, undefined, t103986, uint32_t(1)); }), NM(117), SITE(68490)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t103990[] = {l_53192, t_53193, w_53194, h4_53195, r4_53196, c2_53197}; call(superGet(HOMECLASS, NM(476), false, self), self, t103990, uint32_t(6)); });
} else {
{
(void)({ const Value t103991 = get(self, NM(7), SITE(68491)); invoke(t103991, NM(119), SITE(68492), nullptr, uint32_t(0)); });
(void)({ const Value t103992 = get(self, NM(7), SITE(68493)); ({ const Value t103993[] = {l_53192, t_53193, w_53194, h4_53195}; invoke(t103992, NM(120), SITE(68494), t103993, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// back 5667
Value w7494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53492 = c[0]; Value S44_53493 = c[1]; 
Value x_53494 = get(p_53492, NM(7), SITE(69185));
(void)({ const Value t105070 = p_53492; ({ const Value t105071[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t105072 = p_53492; ({ const Value t105073[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6373), TX(6374), TX(6375)}; invoke(t105072, NM(335), SITE(69186), t105073, uint32_t(7)); }); })}; invoke(t105070, NM(476), SITE(69187), t105071, uint32_t(6)); }); });
for (Walk t105074(listed({Value((-1.0)), Value(1.0)})); t105074.next();) { Value m3_53497 = t105074.now();
{
(void)({ const Value t105075 = p_53492; ({ const Value t105076[] = {Value(((num(m3_53497) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5984), TX(5882)}; invoke(t105075, NM(476), SITE(69188), t105076, uint32_t(7)); }); });
(void)({ const Value t105077 = p_53492; ({ const Value t105078[] = {Value((num(m3_53497) * 74.0)), Value((-84.0)), Value(4.6), m3_53497}; invoke(t105077, NM(2758), SITE(69189), t105078, uint32_t(4)); }); });
}
}
(void)({ const Value t105079 = p_53492; ({ const Value t105080[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6376)}; invoke(t105079, NM(581), SITE(69190), t105080, uint32_t(3)); }); });
(void)({ const Value t105081 = p_53492; ({ const Value t105082[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6377), TX(5515), Value(1.4)}; invoke(t105081, NM(581), SITE(69191), t105082, uint32_t(5)); }); });
(void)({ const Value t105083 = p_53492; ({ const Value t105084[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4325)}; invoke(t105083, NM(2756), SITE(69192), t105084, uint32_t(5)); }); });
for (Walk t105085(listed({listed({Value((-88.0)), TX(6378)}), listed({Value(88.0), TX(6379)})})); t105085.next();) { const Value t105086 = listOf(t105085.now()); Value px3_53498 = element(t105086, 0.0); Value n4_53499 = element(t105086, 1.0);
{
(void)({ const Value t105087 = p_53492; ({ const Value t105088[] = {px3_53498, Value((-36.0)), Value(11.5), TX(5515)}; invoke(t105087, NM(349), SITE(69193), t105088, uint32_t(4)); }); });
{ double i_53500 = 0.0;
for (; (i_53500 < 14.0); (i_53500 = (i_53500 + 1.0))) {
{
double a2_53501 = (({ double t105090 = i_53500; (t105090 * G.TAU2_135); }) / 14.0);
(void)({ const Value t105091 = p_53492; ({ const Value t105092[] = {TX(5575), Value(1.6), add(px3_53498, Value((std::cos(a2_53501) * 7.0))), Value(((-36.0) + (std::sin(a2_53501) * 7.0))), add(px3_53498, Value((std::cos(a2_53501) * 10.8))), Value(((-36.0) + (std::sin(a2_53501) * 10.8)))}; invoke(t105091, NM(49), SITE(69194), t105092, uint32_t(6)); }); });
}
} }
(void)({ const Value t105093 = p_53492; ({ const Value t105094[] = {px3_53498, Value((-36.0)), Value(7.0), TX(5865)}; invoke(t105093, NM(349), SITE(69195), t105094, uint32_t(4)); }); });
(void)({ const Value t105095 = p_53492; ({ const Value t105096[] = {n4_53499, px3_53498, Value((-15.0)), Value(8.0), TX(6380), made(SHAPE(186), {Value(6.8)})}; invoke(t105095, NM(440), SITE(69196), t105096, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53492, NM(1891), SITE(69197)))) {
{
(void)({ const Value t105097 = p_53492; ({ const Value t105098[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5550), TX(5847), Value(1.2)}; invoke(t105097, NM(476), SITE(69198), t105098, uint32_t(8)); }); });
(void)({ const Value t105099 = p_53492; ({ const Value t105100[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t105101 = p_53492; ({ const Value t105102[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6381), TX(6382)}; invoke(t105101, NM(335), SITE(69199), t105102, uint32_t(6)); }); })}; invoke(t105099, NM(476), SITE(69200), t105100, uint32_t(6)); }); });
}
}
(void)({ const Value t105103 = p_53492; ({ const Value t105104[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5550), TX(5847), Value(1.2)}; invoke(t105103, NM(476), SITE(69201), t105104, uint32_t(8)); }); });
(void)({ const Value t105105 = p_53492; ({ const Value t105106[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t105107 = p_53492; ({ const Value t105108[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6381), TX(6382)}; invoke(t105107, NM(335), SITE(69202), t105108, uint32_t(6)); }); })}; invoke(t105105, NM(476), SITE(69203), t105106, uint32_t(6)); }); });
{ double i_53502 = 0.0;
for (; (i_53502 < 40.0); (i_53502 = (i_53502 + 1.0))) {
(void)({ const Value t105110 = p_53492; ({ const Value t105111[] = {({ const Value t105112 = self; ({ const Value t105113[] = {Value((i_53502 / 40.0))}; invoke(t105112, NM(477), SITE(69204), t105113, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t105114 = self; ({ const Value t105115[] = {Value((i_53502 / 40.0))}; invoke(t105114, NM(145), SITE(69205), t105115, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t105116 = self; ({ const Value t105117[] = {Value((i_53502 / 40.0))}; invoke(t105116, NM(145), SITE(69206), t105117, uint32_t(1)); }); })))), TX(6382)}; invoke(t105110, NM(120), SITE(69207), t105111, uint32_t(5)); }); });
} }
double n3_53495 = ({ Value t105118 = get(S44_53493, NM(130), SITE(69208)); (num(t105118) / num(get(S44_53493, NM(2769), SITE(69209)))); }); Value e_53496 = ({ const Value t105119 = p_53492; ({ const Value t105120[] = {S44_53493, Value((196.0 / n3_53495)), Value(9.6), Value(1.0)}; invoke(t105119, NM(597), SITE(69210), t105120, uint32_t(4)); }); });
{ Value i_53503 = Value(0.0);
for (; less(i_53503, Value(n3_53495), 2); (void)(i_53503 = add(i_53503, e_53496))) {
(void)({ const Value t105122 = p_53492; ({ const Value t105123[] = {Value(toStr(Value(({ double t105125 = ({ Value t105124 = i_53503; (num(t105124) * num(get(S44_53493, NM(2769), SITE(69211)))); }); (t105125 / num(get(S44_53493, NM(2749), SITE(69212)))); })))), ({ const Value t105126[] = {({ const Value t105127 = self; ({ const Value t105128[] = {Value((num(i_53503) / n3_53495))}; invoke(t105127, NM(477), SITE(69213), t105128, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t105126, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6383), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t105122, NM(39), SITE(69214), t105123, uint32_t(6)); }); });
} }
if (({ Value t105129 = get(p_53492, NM(152), SITE(69215)); less(t105129, Value(G.SMALL_184), 3); })) {
{ Value q2_53504 = ({ const Value t105131 = self; ({ const Value t105132[] = {Value(({ Value t105133 = get(S44_53493, NM(24), SITE(69216)); (num(t105133) / num(get(S44_53493, NM(130), SITE(69217)))); }))}; invoke(t105131, NM(477), SITE(69218), t105132, uint32_t(1)); }); });
for (; less(q2_53504, Value(97.0), 0); (void)(q2_53504 = add(q2_53504, Value(5.0)))) {
(void)({ const Value t105134 = p_53492; ({ const Value t105135[] = {q2_53504, Value(47.4), Value(3.0), Value(2.4), TX(6383)}; invoke(t105134, NM(120), SITE(69219), t105135, uint32_t(5)); }); });
} }
}
(void)({ const Value t105136 = p_53492; ({ const Value t105137[] = {add(add(TX(5533), get(S44_53493, NM(2749), SITE(69220))), TX(6296)), Value(0.0), Value(69.6), Value(7.4), TX(6383), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t105136, NM(440), SITE(69221), t105137, uint32_t(6)); }); });
if (!truthy(get(p_53492, NM(2348), SITE(69222)))) {
(void)({ const Value t105138 = p_53492; ({ const Value t105139[] = {get(G.U_21, NM(126), SITE(69223)), Value(53.0), Value((-21.4)), Value(7.0), TX(6383), made(SHAPE(1305), {TX(9), Value(700.0), Value(21.0)})}; invoke(t105138, NM(39), SITE(69224), t105139, uint32_t(6)); }); });
}
return undefined;
}
// wing 6018
Value w7521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53641 = c[0]; Value m3_53642 = c[1]; Value f0_53643 = c[2]; Value f1_53644 = c[3]; Value c2_53645 = c[4]; 
if (less(f1_53644, f0_53643, 2)) {
return undefined;
}
Value x_53646 = get(p_53641, NM(7), SITE(69496)); double n3_53647 = Jmax(2.0, std::ceil(((num(f1_53644) - num(f0_53643)) * 22.0)));
(void)({ const Value t105573 = x_53646; invoke(t105573, NM(119), SITE(69497), nullptr, uint32_t(0)); });
{ double i_53648 = 0.0;
for (; (i_53648 <= n3_53647); (i_53648 = (i_53648 + 1.0))) {
{
const Value t105578 = listOf(({ const Value t105575 = self; ({ const Value t105576[] = {({ const Value t105577[] = {f0_53643, f1_53644, Value((i_53648 / n3_53647))}; call(G.mix_138, undefined, t105577, uint32_t(3)); }), m3_53642}; invoke(t105575, NM(81), SITE(69498), t105576, uint32_t(2)); }); })); Value a2_53649 = element(t105578, 0.0); Value b_53650 = element(t105578, 1.0);
(void)({ const Value t105579 = x_53646; ({ const Value t105580[] = {a2_53649, b_53650}; invoke(t105579, NM(276), SITE(69499), t105580, uint32_t(2)); }); });
}
} }
{ double i_53651 = n3_53647;
for (; (i_53651 >= 0.0); (i_53651 = (i_53651 - 1.0))) {
{
Value f3_53652 = ({ const Value t105582[] = {f0_53643, f1_53644, Value((i_53651 / n3_53647))}; call(G.mix_138, undefined, t105582, uint32_t(3)); }); const Value t105585 = listOf(({ const Value t105583 = self; ({ const Value t105584[] = {f3_53652, m3_53642}; invoke(t105583, NM(81), SITE(69500), t105584, uint32_t(2)); }); })); Value a2_53653 = element(t105585, 0.0); Value b_53654 = element(t105585, 1.0);
(void)({ const Value t105586 = x_53646; ({ const Value t105587[] = {add(a2_53653, Value((num(m3_53642) * 5.0))), ({ Value t105588 = add(b_53654, Value(7.0)); add(t105588, Value((num(f3_53652) * 20.0))); })}; invoke(t105586, NM(276), SITE(69501), t105587, uint32_t(2)); }); });
}
} }
(void)({ const Value t105589 = x_53646; invoke(t105589, NM(277), SITE(69502), nullptr, uint32_t(0)); });
(void)({ const Value t105590 = c2_53645; set(x_53646, NM(27), t105590, SITE(69503)); t105590; });
(void)({ const Value t105591 = x_53646; invoke(t105591, NM(204), SITE(69504), nullptr, uint32_t(0)); });
return undefined;
}
// P 6466
Value w7569(const Call& c) { Globals& G = *now_; (void)c;     Value m3_53858 = c[0]; Value f3_53859 = c[1]; 
return listed({Value((num(m3_53858) * num(({ const Value t106239[] = {Value(92.0), Value(26.0), f3_53859}; call(G.mix_138, undefined, t106239, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_53859))))});
}
// quiet 6977
Value w7627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_54084 = get(self, NM(550), SITE(70409));
return ({ const bool t106943 = !truthy(get(self, NM(34), SITE(70410))); !t106943 ? Value(t106943) : ({ const Value t106942 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t106942) ? t106942 : Value(((((less(get(G.EYE_113, NM(34), SITE(70411)), Value(0.0), 1) && less(global(NM(10), SITE(70412)), Value(520.0), 2)) && !truthy(get(D11_54084, NM(2184), SITE(70413)))) && !truthy(get(D11_54084, NM(2771), SITE(70414)))) && !truthy(({ const Value t106938 = G.DIGITAL_182; ({ const Value t106939[] = {({ const Value t106940 = G.DIALS_174; ({ const Value t106941[] = {D11_54084}; invoke(t106940, NM(229), SITE(70415), t106941, uint32_t(1)); }); })}; invoke(t106938, NM(84), SITE(70416), t106939, uint32_t(1)); }); })))); }); });
}
// line 8782
Value w7835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72758)))) {
return undefined;
}
Value G23_55078 = get(self, NM(1425), SITE(72759)); Value n3_55079 = lengthOf(G23_55078, SITE(72760));
if (less(n3_55079, Value(3.0), 1)) {
{
Value s2_55081 = ({ const Value t109275 = G23_55078; ({ const Value t109276[] = {Value(function(w7836, "", 2, {}, 2)), Value(0.0)}; invoke(t109275, NM(132), SITE(72761), t109276, uint32_t(2)); }); });
Value at19_55082 = undefined; Value chip3_55083 = Value(object());
{ try {
(void)(at19_55082 = ({ const Value t109278 = self; invoke(t109278, NM(777), SITE(72762), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109277) { (void)t109277; 
} }
{ try {
const Value t109281 = ({ const Value t109280 = self; invoke(t109280, NM(2817), SITE(72763), nullptr, uint32_t(0)); }); needObject(t109281); Value F6_55086 = get(t109281, NM(586), SITE(72764)); Value A3_55087 = get(t109281, NM(1506), SITE(72765)); Value ride6_55088 = get(t109281, NM(1600), SITE(72766)); Value pace5_55089 = get(t109281, NM(746), SITE(72767));
double tex2_55090 = 0.0;
if (truthy(F6_55086)) {
for (Walk t109282(({ const Value t109283 = get(F6_55086, NM(1438), SITE(72768)); invoke(t109283, NM(1415), SITE(72769), nullptr, uint32_t(0)); })); t109282.next();) { Value q2_55091 = t109282.now();
(void)(tex2_55090 = ({ double t109286 = tex2_55090; (t109286 + ({ double t109285 = (({ Value t109284 = get(q2_55091, NM(997), SITE(72770)); (num(t109284) * num(get(q2_55091, NM(542), SITE(72771)))); }) * 4.0); (t109285 * (truthy(get(q2_55091, NM(2852), SITE(72772))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_55083 = made(SHAPE(1404), {({ const Value t109287[] = {({ const Value t109288 = pace5_55089; !t109288.none() ? t109288 : Value(0.0); })}; call(G.r1_244, undefined, t109287, uint32_t(1)); }), (truthy(({ Value t109291; t109291 = ({ const Value t109292 = F6_55086; if (t109292.none()) goto L109290; get(t109292, NM(2427), SITE(72783)); }); L109290: t109291; })) ? listed({get(get(F6_55086, NM(872), SITE(72773)), NM(29), SITE(72774)), get(get(F6_55086, NM(872), SITE(72775)), NM(42), SITE(72776)), get(get(F6_55086, NM(2843), SITE(72777)), NM(2685), SITE(72778)), get(get(F6_55086, NM(2843), SITE(72779)), NM(296), SITE(72780)), get(get(F6_55086, NM(1438), SITE(72781)), NM(111), SITE(72782)), ({ const Value t109289[] = {Value((tex2_55090 / 1000000.0))}; call(G.r1_244, undefined, t109289, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_55087) ? listed({get(get(A3_55087, NM(872), SITE(72784)), NM(29), SITE(72785)), get(get(A3_55087, NM(872), SITE(72786)), NM(42), SITE(72787)), get(get(A3_55087, NM(522), SITE(72788)), NM(2853), SITE(72789)), lengthOf(get(get(A3_55087, NM(173), SITE(72790)), NM(806), SITE(72791)), SITE(72792)), get(get(get(A3_55087, NM(173), SITE(72793)), NM(171), SITE(72794)), NM(111), SITE(72795)), get(get(get(A3_55087, NM(173), SITE(72796)), NM(1512), SITE(72797)), NM(111), SITE(72798)), ({ const Value t109293[] = {Value((num(({ const Value t109294 = get(get(A3_55087, NM(522), SITE(72799)), NM(2854), SITE(72800)); truthy(t109294) ? t109294 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109293, uint32_t(1)); }), Value((truthy(({ Value t109296; t109296 = ({ const Value t109297 = ride6_55088; if (t109297.none()) goto L109295; get(t109297, NM(2640), SITE(72801)); }); L109295: t109296; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109279) { (void)t109279; 
} }
(void)({ const Value t109298 = self; ({ const Value t109299[] = {({ Obj* t109300 = object(15); t109300->put(NM(152), TX(4768)); t109300->put(NM(81), at19_55082); t109300->put(NM(2855), ({ const Value t109301[] = {Value(((num(n3_55079) / num(s2_55081)) * 1000.0))}; call(G.r1_244, undefined, t109301, uint32_t(1)); })); t109300->put(NM(1768), lengthOf(({ const Value t109302 = G23_55078; ({ const Value t109303[] = {Value(function(w7837, "", 1, {}, 2))}; invoke(t109302, NM(70), SITE(72802), t109303, uint32_t(1)); }); }), SITE(72803))); t109300->put(NM(126), n3_55079); t109300->put(NM(140), ({ const Value t109304 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109305[] = {Value(function(w7838, "", 3, {G23_55078}, 2))}; invoke(t109304, NM(16), SITE(72804), t109305, uint32_t(1)); }); })); t109300->put(NM(130), Value(Jround(num(({ const Value t109306 = global(NM(14), SITE(72805)); ({ Arr* t109307 = array(1); spread(t109307, G23_55078); const Value t109307r = invoke(t109306, NM(130), SITE(72806), t109307->a, uint32_t(t109307->n)); keep(t109307); t109307r; }); }))))); t109300->put(NM(484), listed({({ const Value t109308[] = {get(self, NM(484), SITE(72807)), Value(0.5)}; call(G.mid_245, undefined, t109308, uint32_t(2)); }), ({ const Value t109309[] = {get(self, NM(484), SITE(72808)), Value(0.95)}; call(G.mid_245, undefined, t109309, uint32_t(2)); }), ({ const Value t109310[] = {get(self, NM(484), SITE(72809)), Value(1.0)}; call(G.mid_245, undefined, t109310, uint32_t(2)); })})); t109300->put(NM(798), ({ const Value t109311 = global(NM(50), SITE(72810)); ({ const Value t109312[] = {({ const Value t109315 = ({ const Value t109313 = global(NM(50), SITE(72811)); ({ const Value t109314[] = {get(self, NM(798), SITE(72812))}; invoke(t109313, NM(71), SITE(72813), t109314, uint32_t(1)); }); }); ({ const Value t109316[] = {Value(function(w7840, "", 1, {self}, 2))}; invoke(t109315, NM(16), SITE(72814), t109316, uint32_t(1)); }); })}; invoke(t109311, NM(1384), SITE(72815), t109312, uint32_t(1)); }); })); t109300->put(NM(2808), (truthy(lengthOf(get(self, NM(2808), SITE(72818)), SITE(72819))) ? listed({({ const Value t109317[] = {get(self, NM(2808), SITE(72816)), Value(0.5)}; call(G.mid_245, undefined, t109317, uint32_t(2)); }), ({ const Value t109318[] = {get(self, NM(2808), SITE(72817)), Value(1.0)}; call(G.mid_245, undefined, t109318, uint32_t(2)); })}) : Value(0.0))); t109300->put(NM(1503), get(self, NM(1503), SITE(72820))); t109300->put(NM(145), ({ const Value t109319[] = {Value((num(get(self, NM(145), SITE(72821))) / 1000000.0))}; call(G.r1_244, undefined, t109319, uint32_t(1)); })); t109300->put(NM(2809), get(self, NM(2809), SITE(72822))); t109300->put(NM(1158), get(self, NM(1158), SITE(72823))); copyInto(t109300, chip3_55083); Value{t109300}; })}; invoke(t109298, NM(2), SITE(72824), t109299, uint32_t(1)); }); });
}
}
Value held6_55080 = get(self, NM(1572), SITE(72825));
(void)({ const Value t109320 = self; invoke(t109320, NM(530), SITE(72826), nullptr, uint32_t(0)); });
(void)({ const Value t109321 = held6_55080; set(self, NM(1572), t109321, SITE(72827)); t109321; });
return undefined;
}
// base 9535
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55295 = c[0]; 
return ({ double t109727 = ({ double t109726 = G.OURS_289; (t109726 + ({ double t109725 = G.LANE_288; (t109725 * num(get(q2_55295, NM(126), SITE(73089)))); })); }); add(Value(t109727), get(q2_55295, NM(1426), SITE(73090))); });
}
// next 10261
Value w7953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110560 = Jmod(num(add(get(self, NM(1225), SITE(73761)), Value(1.0))), 5.0); set(self, NM(1225), Value(t110560), SITE(73762)); t110560; });
if (truthy(({ const Value t110561 = get(self, NM(1892), SITE(73763)); !truthy(t110561) ? t110561 : Value(!truthy(get(self, NM(1225), SITE(73764)))); }))) {
(void)({ const double t110562 = 1.0; set(self, NM(1225), Value(t110562), SITE(73765)); t110562; });
}
(void)({ const double t110563 = 0.0; set(self, NM(723), Value(t110563), SITE(73766)); t110563; });
return ({ Value t110564 = G.WIPES_356; element(t110564, get(self, NM(1225), SITE(73767))); });
}
// beam 11863
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56383 = c[0]; Value x_56384 = c[1]; Value y02_56385 = c[2]; Value y12_56386 = c[3]; Value l_56387 = c[4]; Value t111932 = c[5]; if (t111932.undef()) t111932 = l_56387; Value r4_56388 = t111932; 
(void)({ const Value t111933 = P15_56383; ({ const Value t111934[] = {({ const Value t111935[] = {Value((-num(x_56384))), Value((num(y02_56385) - 3.0)), x_56384, add(y02_56385, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111935, uint32_t(5)); }), TX(119)}; invoke(t111933, NM(116), SITE(74264), t111934, uint32_t(2)); }); });
for (Walk t111936(listed({listed({Value((-1.0)), l_56387}), listed({Value(1.0), r4_56388})})); t111936.next();) { const Value t111937 = listOf(t111936.now()); Value k_56389 = element(t111937, 0.0); Value col_56390 = element(t111937, 1.0);
{
Value d_56391 = (less(k_56389, Value(0.0), 0) ? ({ const Value t111938[] = {Value((-num(x_56384))), y02_56385, Value((-6.0)), y12_56386, Value(3.0)}; call(G.bx3_445, undefined, t111938, uint32_t(5)); }) : ({ const Value t111939[] = {Value(6.0), y02_56385, x_56384, y12_56386, Value(3.0)}; call(G.bx3_445, undefined, t111939, uint32_t(5)); }));
(void)({ const Value t111940 = P15_56383; ({ const Value t111941[] = {d_56391, col_56390}; invoke(t111940, NM(116), SITE(74265), t111941, uint32_t(2)); }); });
(void)({ const Value t111942 = P15_56383; ({ const Value t111943[] = {d_56391, y02_56385, y12_56386, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111942, NM(127), SITE(74266), t111943, uint32_t(4)); }); });
(void)({ const Value t111944 = P15_56383; ({ const Value t111945[] = {d_56391, Value(0.4), TX(70), Value(0.7)}; invoke(t111944, NM(117), SITE(74267), t111945, uint32_t(4)); }); });
}
}
(void)({ const Value t111946 = P15_56383; ({ const Value t111947[] = {({ const Value t111948[] = {Value((-6.0)), y02_56385, Value(6.0), Value((num(y12_56386) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111948, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t111946, NM(116), SITE(74268), t111947, uint32_t(3)); }); });
return undefined;
}
// back 12346
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56481 = c[0]; 
(void)({ const Value t112409[] = {P15_56481, ({ const Value t112410[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112410, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112409, uint32_t(5)); });
(void)({ const Value t112411 = P15_56481; ({ const Value t112412[] = {({ const Value t112413[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112413, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112411, NM(116), SITE(74412), t112412, uint32_t(3)); }); });
(void)({ const Value t112414 = P15_56481; ({ const Value t112415[] = {({ const Value t112416[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112416, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112414, NM(117), SITE(74413), t112415, uint32_t(4)); }); });
(void)({ const Value t112417 = P15_56481; ({ const Value t112418[] = {({ const Value t112419[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112419, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112417, NM(116), SITE(74414), t112418, uint32_t(3)); }); });
Value L5_56482 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112420[] = {P15_56481, L5_56482, TX(6993), Value(true), Value(4.0), TX(119)}; call(G.lam_7253, undefined, t112420, uint32_t(6)); });
(void)({ const Value t112421[] = {P15_56481, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7256, undefined, t112421, uint32_t(7)); });
(void)({ const Value t112422[] = {P15_56481, Value(61.0), TX(121)}; call(G.plate_7257, undefined, t112422, uint32_t(3)); });
(void)({ const Value t112423 = P15_56481; ({ const Value t112424[] = {({ const Value t112425[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112425, uint32_t(5)); }), TX(6946)}; invoke(t112423, NM(129), SITE(74415), t112424, uint32_t(2)); }); });
(void)({ const Value t112426 = P15_56481; ({ const Value t112427[] = {TX(287), ({ const Value t112428[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112428, uint32_t(5)); })}; invoke(t112426, NM(133), SITE(74416), t112427, uint32_t(2)); }); });
(void)({ const Value t112429[] = {P15_56481, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112429, uint32_t(4)); });
return undefined;
}
// nose 13670
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56703 = c[0]; 
(void)f125(P15_56703, 5.0);
(void)({ const Value t113919 = P15_56703; ({ const Value t113920[] = {({ const Value t113921[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t113921, uint32_t(5)); }), TX(129)}; invoke(t113919, NM(116), SITE(74830), t113920, uint32_t(2)); }); });
{ double y_56704 = 146.0;
for (; (y_56704 < 246.0); (void)(y_56704 = (y_56704 + 12.0))) {
(void)({ const Value t113923 = P15_56703; ({ const Value t113924[] = {glue({TX(7080), Value(y_56704), TX(7081), Value(y_56704)}), Value(1.0), TX(70), Value(0.4)}; invoke(t113923, NM(117), SITE(74831), t113924, uint32_t(4)); }); });
} }
(void)({ const Value t113925 = P15_56703; ({ const Value t113926[] = {({ const Value t113927[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113927, uint32_t(5)); }), TX(129)}; invoke(t113925, NM(129), SITE(74832), t113926, uint32_t(2)); }); });
(void)({ const Value t113928 = P15_56703; ({ const Value t113929[] = {({ const Value t113930[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113930, uint32_t(4)); }), TX(119)}; invoke(t113928, NM(129), SITE(74833), t113929, uint32_t(2)); }); });
return undefined;
}
// stacks 14306
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56820 = c[0]; Value x_56821 = c[1]; Value y02_56822 = c[2]; Value y12_56823 = c[3]; 
Value d_56824 = ({ const Value t114490[] = {Value((num(x_56821) - 6.4)), y02_56822, add(x_56821, Value(6.4)), y12_56823, Value(2.0)}; call(G.bx3_445, undefined, t114490, uint32_t(5)); });
(void)({ const Value t114491 = P15_56820; ({ const Value t114492[] = {d_56824, TX(116)}; invoke(t114491, NM(129), SITE(75015), t114492, uint32_t(2)); }); });
(void)({ const Value t114493 = P15_56820; ({ const Value t114494[] = {({ const Value t114495[] = {Value((num(x_56821) - 6.4)), y02_56822, Value((num(x_56821) - 2.6)), y12_56823, Value(1.0)}; call(G.bx3_445, undefined, t114495, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114493, NM(129), SITE(75016), t114494, uint32_t(3)); }); });
(void)({ const Value t114496 = P15_56820; ({ const Value t114497[] = {({ const Value t114498[] = {add(x_56821, Value(3.4)), y02_56822, add(x_56821, Value(6.4)), y12_56823, Value(1.0)}; call(G.bx3_445, undefined, t114498, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114496, NM(129), SITE(75017), t114497, uint32_t(3)); }); });
(void)({ const Value t114499 = P15_56820; ({ const Value t114500[] = {d_56824, Value(0.5), TX(70), Value(0.7)}; invoke(t114499, NM(128), SITE(75018), t114500, uint32_t(4)); }); });
{ Value y_56825 = add(y02_56822, Value(30.0));
for (; ({ Value t114502 = y_56825; less(t114502, add(y02_56822, Value(90.0)), 0); }); (void)(y_56825 = add(y_56825, Value(9.0)))) {
(void)({ const Value t114503 = P15_56820; ({ const Value t114504[] = {glue({TX(89), Value((num(x_56821) - 4.6)), TX(1), y_56825, TX(69), add(x_56821, Value(4.6)), TX(1), y_56825}), Value(2.2), TX(70), Value(0.55)}; invoke(t114503, NM(128), SITE(75019), t114504, uint32_t(4)); }); });
} }
return undefined;
}
// back 14766
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56910 = c[0]; 
(void)({ const Value t114983[] = {P15_56910, ({ const Value t114984[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114984, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t114983, uint32_t(5)); });
(void)({ const Value t114985[] = {P15_56910, ({ const Value t114986[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t114986, uint32_t(5)); }), Value(function(w8345, "", 0, {P15_56910}, 2))}; call(G.inside3_452, undefined, t114985, uint32_t(3)); });
(void)({ const Value t114987[] = {P15_56910, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t114987, uint32_t(6)); });
(void)({ const Value t114988 = P15_56910; ({ const Value t114989[] = {({ const Value t114990[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t114990, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t114988, NM(117), SITE(75167), t114989, uint32_t(4)); }); });
(void)({ const Value t114991[] = {P15_56910, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7149), Value(true), Value(3.0)}; call(G.lam_7253, undefined, t114991, uint32_t(5)); });
(void)({ const Value t114992[] = {P15_56910, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7256, undefined, t114992, uint32_t(6)); });
(void)({ const Value t114993 = P15_56910; ({ const Value t114994[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t114993, NM(136), SITE(75168), t114994, uint32_t(4)); }); });
(void)({ const Value t114995 = P15_56910; ({ const Value t114996[] = {TX(287), ({ const Value t114997[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t114997, uint32_t(5)); })}; invoke(t114995, NM(133), SITE(75169), t114996, uint32_t(2)); }); });
for (Walk t114998(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t114998.next();) { Value x_56911 = t114998.now();
(void)({ const Value t114999 = P15_56910; ({ const Value t115000[] = {({ const Value t115001[] = {Value((num(x_56911) - 4.0)), Value(349.0), add(x_56911, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t115001, uint32_t(5)); }), TX(59)}; invoke(t114999, NM(116), SITE(75170), t115000, uint32_t(2)); }); });
}
(void)({ const Value t115002[] = {P15_56910, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t115002, uint32_t(3)); });
(void)({ const Value t115003[] = {P15_56910, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t115003, uint32_t(7)); });
(void)({ const Value t115004[] = {P15_56910, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t115004, uint32_t(4)); });
(void)({ const Value t115005 = P15_56910; ({ const Value t115006[] = {({ const Value t115007[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115007, uint32_t(5)); }), TX(6946)}; invoke(t115005, NM(129), SITE(75171), t115006, uint32_t(2)); }); });
(void)({ const Value t115008 = P15_56910; ({ const Value t115009[] = {({ const Value t115010[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t115010, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t115008, NM(116), SITE(75172), t115009, uint32_t(3)); }); });
return undefined;
}
// rgb3 14974
Value w8358(const Call& c) { (void)c;     Value s2_56969 = c[0]; 
return ({ const Value t115244 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115245[] = {Value(function(w8359, "", 1, {s2_56969}, 2))}; invoke(t115244, NM(16), SITE(75254), t115245, uint32_t(1)); }); });
}
// sub 19677
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57843 = c[0]; Value b_57844 = c[1]; 
return ({ const Value t121286[] = {a2_57843, b_57844, Value((-1.0))}; call(G.add_626, undefined, t121286, uint32_t(3)); });
}
// over 19766
Value w8577(const Call& c) { (void)c;     Value l_57915 = c[0]; 
Value p_57916 = construct(global(NM(274), SITE(77462)), nullptr, uint32_t(0));
for (Walk t121411(l_57915); t121411.next();) { Value q2_57917 = t121411.now();
(void)({ const Value t121412 = p_57916; ({ const Value t121413[] = {q2_57917}; invoke(t121412, NM(379), SITE(77463), t121413, uint32_t(1)); }); });
}
return p_57916;
}
// front 26511
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58557 = c[0]; 
(void)({ const Value t124460 = P15_58557; ({ const Value t124461[] = {({ const Value t124462[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124462, uint32_t(4)); }), TX(70)}; invoke(t124460, NM(116), SITE(78639), t124461, uint32_t(2)); }); });
(void)({ const Value t124463 = P15_58557; ({ const Value t124464[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124463, NM(150), SITE(78640), t124464, uint32_t(3)); }); });
(void)({ const Value t124465 = P15_58557; ({ const Value t124466[] = {({ const Value t124467[] = {TX(8606)}; call(G.half_737, undefined, t124467, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124465, NM(127), SITE(78641), t124466, uint32_t(4)); }); });
(void)({ const Value t124468[] = {P15_58557, ({ const Value t124469[] = {G.E59f_768}; call(G.half_737, undefined, t124469, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124468, uint32_t(6)); });
(void)({ const Value t124470[] = {P15_58557, ({ const Value t124471[] = {TX(8607)}; call(G.half_737, undefined, t124471, uint32_t(1)); }), ({ const Value t124472[] = {TX(8608)}; call(G.half_737, undefined, t124472, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124470, uint32_t(5)); });
(void)({ const Value t124473 = P15_58557; ({ const Value t124474[] = {({ const Value t124475[] = {TX(8609)}; call(G.run2_740, undefined, t124475, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124473, NM(117), SITE(78642), t124474, uint32_t(4)); }); });
(void)({ const Value t124476 = P15_58557; ({ const Value t124477[] = {({ const Value t124478[] = {TX(8610)}; call(G.run2_740, undefined, t124478, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124476, NM(117), SITE(78643), t124477, uint32_t(4)); }); });
(void)({ const Value t124479 = P15_58557; ({ const Value t124480[] = {({ const Value t124481[] = {TX(8611)}; call(G.half_737, undefined, t124481, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124479, NM(127), SITE(78644), t124480, uint32_t(4)); }); });
(void)({ const Value t124482 = P15_58557; ({ const Value t124483[] = {({ const Value t124484[] = {TX(8612)}; call(G.run2_740, undefined, t124484, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124482, NM(128), SITE(78645), t124483, uint32_t(4)); }); });
(void)({ const Value t124485 = P15_58557; ({ const Value t124486[] = {({ const Value t124487[] = {TX(8613)}; call(G.run2_740, undefined, t124487, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124485, NM(128), SITE(78646), t124486, uint32_t(4)); }); });
(void)({ const Value t124488 = P15_58557; ({ const Value t124489[] = {({ const Value t124490[] = {TX(8614)}; call(G.shut_739, undefined, t124490, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124488, NM(135), SITE(78647), t124489, uint32_t(4)); }); });
(void)({ const Value t124491 = P15_58557; ({ const Value t124492[] = {({ const Value t124493[] = {TX(8615)}; call(G.arch_738, undefined, t124493, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124491, NM(117), SITE(78648), t124492, uint32_t(4)); }); });
(void)({ const Value t124494 = P15_58557; ({ const Value t124495[] = {({ const Value t124496[] = {TX(8616)}; call(G.half_737, undefined, t124496, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124494, NM(116), SITE(78649), t124495, uint32_t(3)); }); });
Value o_58558 = TX(8617);
(void)({ const Value t124497 = P15_58557; ({ const Value t124498[] = {({ const Value t124499[] = {o_58558}; call(G.shut_739, undefined, t124499, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124497, NM(129), SITE(78650), t124498, uint32_t(3)); }); });
(void)({ const Value t124500 = P15_58557; ({ const Value t124501[] = {TX(7019), ({ const Value t124502[] = {TX(8618)}; call(G.shut_739, undefined, t124502, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124500, NM(133), SITE(78651), t124501, uint32_t(3)); }); });
(void)({ const Value t124503 = P15_58557; ({ const Value t124504[] = {TX(117), ({ const Value t124505[] = {TX(8619)}; call(G.shut_739, undefined, t124505, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124503, NM(133), SITE(78652), t124504, uint32_t(3)); }); });
(void)({ const Value t124506 = P15_58557; ({ const Value t124507[] = {({ const Value t124508[] = {TX(8619)}; call(G.shut_739, undefined, t124508, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124506, NM(135), SITE(78653), t124507, uint32_t(4)); }); });
(void)({ const Value t124509 = P15_58557; ({ const Value t124510[] = {TX(143), ({ const Value t124511[] = {TX(8620)}; call(G.shut_739, undefined, t124511, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124509, NM(133), SITE(78654), t124510, uint32_t(3)); }); });
for (Walk t124512(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124512.next();) { Value x_58559 = t124512.now();
(void)({ const Value t124513 = P15_58557; ({ const Value t124514[] = {glue({TX(89), x_58559, TX(8621)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124513, NM(128), SITE(78655), t124514, uint32_t(4)); }); });
}
(void)({ const Value t124515 = P15_58557; ({ const Value t124516[] = {({ const Value t124517[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124517, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124515, NM(128), SITE(78656), t124516, uint32_t(4)); }); });
for (Walk t124518(listed({Value(36.0), Value(39.6)})); t124518.next();) { Value x_58560 = t124518.now();
(void)({ const Value t124519 = P15_58557; ({ const Value t124520[] = {glue({TX(89), x_58560, TX(8622), Value((less(x_58560, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124519, NM(128), SITE(78657), t124520, uint32_t(4)); }); });
}
(void)({ const Value t124521 = P15_58557; ({ const Value t124522[] = {({ const Value t124523[] = {TX(8623)}; call(G.half_737, undefined, t124523, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124521, NM(127), SITE(78658), t124522, uint32_t(4)); }); });
(void)({ const Value t124524 = P15_58557; ({ const Value t124525[] = {({ const Value t124526[] = {TX(8624)}; call(G.arch_738, undefined, t124526, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124524, NM(117), SITE(78659), t124525, uint32_t(4)); }); });
for (Walk t124527(listed({Value(53.6), Value(50.4), Value(47.0)})); t124527.next();) { Value y_58561 = t124527.now();
(void)({ const Value t124528 = P15_58557; ({ const Value t124529[] = {({ const Value t124530[] = {glue({TX(8484), y_58561, TX(8625), y_58561, TX(8601), Value((num(y_58561) - 1.0))})}; call(G.arch_738, undefined, t124530, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124528, NM(117), SITE(78660), t124529, uint32_t(4)); }); });
}
(void)({ const Value t124531 = P15_58557; ({ const Value t124532[] = {({ const Value t124533[] = {TX(8626)}; call(G.half_737, undefined, t124533, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124531, NM(127), SITE(78661), t124532, uint32_t(4)); }); });
(void)({ const Value t124534 = P15_58557; ({ const Value t124535[] = {({ const Value t124536[] = {TX(8626)}; call(G.half_737, undefined, t124536, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124534, NM(117), SITE(78662), t124535, uint32_t(4)); }); });
(void)({ const Value t124537 = P15_58557; ({ const Value t124538[] = {TX(8627), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124537, NM(117), SITE(78663), t124538, uint32_t(4)); }); });
(void)({ const Value t124539 = P15_58557; ({ const Value t124540[] = {({ const Value t124541[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124541, uint32_t(3)); }), TX(281)}; invoke(t124539, NM(129), SITE(78664), t124540, uint32_t(2)); }); });
(void)({ const Value t124542 = P15_58557; ({ const Value t124543[] = {({ const Value t124544[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124544, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t124542, NM(135), SITE(78665), t124543, uint32_t(4)); }); });
(void)({ const Value t124545 = P15_58557; ({ const Value t124546[] = {({ const Value t124547[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124547, uint32_t(3)); }), TX(70)}; invoke(t124545, NM(129), SITE(78666), t124546, uint32_t(2)); }); });
(void)({ const Value t124548 = P15_58557; ({ const Value t124549[] = {({ const Value t124550[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124550, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124548, NM(129), SITE(78667), t124549, uint32_t(2)); }); });
(void)({ const Value t124551 = P15_58557; ({ const Value t124552[] = {({ const Value t124553[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124553, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124551, NM(135), SITE(78668), t124552, uint32_t(4)); }); });
(void)({ const Value t124554 = P15_58557; ({ const Value t124555[] = {TX(8628), Value(0.25), TX(119), Value(0.5)}; invoke(t124554, NM(128), SITE(78669), t124555, uint32_t(4)); }); });
(void)({ const Value t124556 = P15_58557; ({ const Value t124557[] = {({ const Value t124558[] = {TX(8629)}; call(G.shut_739, undefined, t124558, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124556, NM(135), SITE(78670), t124557, uint32_t(4)); }); });
(void)({ const Value t124559 = P15_58557; ({ const Value t124560[] = {({ const Value t124561[] = {TX(8629)}; call(G.shut_739, undefined, t124561, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124559, NM(128), SITE(78671), t124560, uint32_t(4)); }); });
(void)({ const Value t124562 = P15_58557; ({ const Value t124563[] = {({ const Value t124564[] = {TX(8630)}; call(G.half_737, undefined, t124564, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124562, NM(127), SITE(78672), t124563, uint32_t(4)); }); });
(void)({ const Value t124565 = P15_58557; ({ const Value t124566[] = {({ const Value t124567[] = {TX(8631)}; call(G.arch_738, undefined, t124567, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124565, NM(117), SITE(78673), t124566, uint32_t(4)); }); });
(void)({ const Value t124568 = P15_58557; ({ const Value t124569[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124568, NM(136), SITE(78674), t124569, uint32_t(4)); }); });
(void)({ const Value t124570 = P15_58557; ({ const Value t124571[] = {({ const Value t124572[] = {TX(8632)}; call(G.run2_740, undefined, t124572, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124570, NM(128), SITE(78675), t124571, uint32_t(4)); }); });
return undefined;
}
// function 27377
Value w8809(const Call& c) { (void)c;     Value v_58736 = c[0]; 
return element(v_58736, 1.0);
}
// function 27559
Value w8827(const Call& c) { (void)c;   const Value m3_58830 = c.fn->held_()[0]; const Value q2_58814 = c.fn->held_()[1];  Value v_58836 = c[0]; 
return f8824(v_58836, m3_58830, q2_58814);
}
// dash 29212
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59158 = c[0]; 
(void)({ const Value t128430 = P15_59158; ({ const Value t128431[] = {TX(9339), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128430, NM(116), SITE(80115), t128431, uint32_t(2)); }); });
(void)({ const Value t128432 = P15_59158; ({ const Value t128433[] = {TX(9340), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128432, NM(127), SITE(80116), t128433, uint32_t(4)); }); });
(void)({ const Value t128434 = P15_59158; ({ const Value t128435[] = {TX(9341), TX(70)}; invoke(t128434, NM(116), SITE(80117), t128435, uint32_t(2)); }); });
(void)({ const Value t128436 = P15_59158; ({ const Value t128437[] = {TX(9342), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128436, NM(117), SITE(80118), t128437, uint32_t(4)); }); });
(void)({ const Value t128438[] = {P15_59158, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128438, uint32_t(6)); });
Value M7_59159 = TX(9343);
(void)({ const Value t128439 = P15_59158; ({ const Value t128440[] = {M7_59159, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128439, NM(116), SITE(80119), t128440, uint32_t(2)); }); });
(void)({ const Value t128441 = P15_59158; ({ const Value t128442[] = {M7_59159, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128441, NM(127), SITE(80120), t128442, uint32_t(4)); }); });
(void)({ const Value t128443 = P15_59158; ({ const Value t128444[] = {M7_59159, Value(0.4), TX(70), Value(0.7)}; invoke(t128443, NM(117), SITE(80121), t128444, uint32_t(4)); }); });
(void)({ const Value t128445[] = {P15_59158, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128445, uint32_t(6)); });
(void)({ const Value t128446[] = {P15_59158, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128446, uint32_t(6)); });
(void)({ const Value t128447 = P15_59158; ({ const Value t128448[] = {({ const Value t128449[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128449, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128447, NM(116), SITE(80122), t128448, uint32_t(3)); }); });
(void)({ const Value t128450 = P15_59158; ({ const Value t128451[] = {({ const Value t128452[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128452, uint32_t(5)); }), TX(70)}; invoke(t128450, NM(116), SITE(80123), t128451, uint32_t(2)); }); });
(void)({ const Value t128453 = P15_59158; ({ const Value t128454[] = {({ const Value t128455[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128455, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128453, NM(116), SITE(80124), t128454, uint32_t(2)); }); });
(void)({ const Value t128456 = P15_59158; ({ const Value t128457[] = {({ const Value t128458[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128458, uint32_t(5)); }), TX(70)}; invoke(t128456, NM(116), SITE(80125), t128457, uint32_t(2)); }); });
(void)({ const Value t128459 = P15_59158; ({ const Value t128460[] = {TX(9344), Value(0.5), TX(129), Value(0.8)}; invoke(t128459, NM(117), SITE(80126), t128460, uint32_t(4)); }); });
(void)({ const Value t128461 = P15_59158; ({ const Value t128462[] = {({ const Value t128463[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128463, uint32_t(3)); }), TX(59)}; invoke(t128461, NM(116), SITE(80127), t128462, uint32_t(2)); }); });
for (Walk t128464(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128464.next();) { Value y_59160 = t128464.now();
{
(void)({ const Value t128465 = P15_59158; ({ const Value t128466[] = {({ const Value t128467[] = {Value((-27.6)), y_59160, Value(2.2)}; call(G.ell_805, undefined, t128467, uint32_t(3)); }), TX(70)}; invoke(t128465, NM(116), SITE(80128), t128466, uint32_t(2)); }); });
(void)({ const Value t128468 = P15_59158; ({ const Value t128469[] = {({ const Value t128470[] = {Value((-27.6)), y_59160, Value(2.2)}; call(G.ell_805, undefined, t128470, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128468, NM(117), SITE(80129), t128469, uint32_t(4)); }); });
(void)({ const Value t128471 = P15_59158; ({ const Value t128472[] = {glue({TX(9345), y_59160, TX(9346)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128471, NM(117), SITE(80130), t128472, uint32_t(4)); }); });
}
}
(void)({ const Value t128473[] = {P15_59158, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128473, uint32_t(6)); });
(void)({ const Value t128474 = P15_59158; ({ const Value t128475[] = {TX(9347), Value(0.5), TX(70), Value(0.6)}; invoke(t128474, NM(117), SITE(80131), t128475, uint32_t(4)); }); });
(void)({ const Value t128476 = P15_59158; ({ const Value t128477[] = {TX(9348), TX(70), Value(0.6)}; invoke(t128476, NM(116), SITE(80132), t128477, uint32_t(3)); }); });
(void)({ const Value t128478[] = {P15_59158, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128478, uint32_t(3)); });
return undefined;
}
// t 29755
Value f8918(Value q2_59305, Value r4_59306, Value s3_59307, double z_59308) { 
if ((!truthy(q2_59305) || !truthy(s3_59307))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59309 = ({ const double t129370 = ({ double t129369 = ({ Value t129367 = element(r4_59306, 0.0); (num(t129367) - num(element(q2_59305, 0.0))); }); Jhypot(t129369, ({ Value t129368 = element(r4_59306, 1.0); (num(t129368) - num(element(q2_59305, 1.0))); })); }); truthy(t129370) ? t129370 : 1.0; }); double l2_59310 = ({ const double t129374 = ({ double t129373 = ({ Value t129371 = element(s3_59307, 0.0); (num(t129371) - num(element(r4_59306, 0.0))); }); Jhypot(t129373, ({ Value t129372 = element(s3_59307, 1.0); (num(t129372) - num(element(r4_59306, 1.0))); })); }); truthy(t129374) ? t129374 : 1.0; }); double k_59311 = ((z_59308 / 3.0) / (l1_59309 + l2_59310));
return listed({Value((({ Value t129375 = element(s3_59307, 0.0); (num(t129375) - num(element(q2_59305, 0.0))); }) * k_59311)), Value((({ Value t129376 = element(s3_59307, 1.0); (num(t129376) - num(element(q2_59305, 1.0))); }) * k_59311))});
}
// bonnet 30077
Value w8948(const Call& c) { (void)c;     Value P15_59441 = c[0]; 
Value d_59442 = TX(9637);
(void)({ const Value t129943 = P15_59441; ({ const Value t129944[] = {d_59442, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129943, NM(127), SITE(80711), t129944, uint32_t(4)); }); });
(void)({ const Value t129945 = P15_59441; ({ const Value t129946[] = {TX(9638), Value(0.4), TX(123), Value(0.4)}; invoke(t129945, NM(117), SITE(80712), t129946, uint32_t(4)); }); });
(void)({ const Value t129947 = P15_59441; ({ const Value t129948[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t129947, NM(117), SITE(80713), t129948, uint32_t(4)); }); });
return undefined;
}
// dash 30420
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59490 = c[0]; 
(void)({ const Value t130564[] = {P15_59490, TX(9754), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130564, uint32_t(6)); });
(void)({ const Value t130565 = P15_59490; ({ const Value t130566[] = {TX(9755), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130565, NM(127), SITE(80946), t130566, uint32_t(4)); }); });
(void)({ const Value t130567 = P15_59490; ({ const Value t130568[] = {({ const Value t130569[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130569, uint32_t(5)); }), TX(70)}; invoke(t130567, NM(116), SITE(80947), t130568, uint32_t(2)); }); });
{ double i_59492 = 0.0;
for (; (i_59492 < 11.0); (i_59492 = (i_59492 + 1.0))) {
for (Walk t130571(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130571.next();) { Value y_59493 = t130571.now();
(void)({ const Value t130572 = P15_59490; ({ const Value t130573[] = {({ const Value t130574[] = {Value((39.8 + (i_59492 * 1.36))), y_59493, Value(0.34)}; call(G.el_838, undefined, t130574, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130572, NM(116), SITE(80948), t130573, uint32_t(2)); }); });
}
} }
Value b_59491 = TX(9756);
(void)({ const Value t130575 = P15_59490; ({ const Value t130576[] = {b_59491, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130575, NM(116), SITE(80949), t130576, uint32_t(2)); }); });
(void)({ const Value t130577 = P15_59490; ({ const Value t130578[] = {b_59491, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130577, NM(127), SITE(80950), t130578, uint32_t(4)); }); });
(void)({ const Value t130579 = P15_59490; ({ const Value t130580[] = {b_59491, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130579, NM(117), SITE(80951), t130580, uint32_t(4)); }); });
for (Walk t130581(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130581.next();) { Value x_59494 = t130581.now();
{
(void)({ const Value t130582 = P15_59490; ({ const Value t130583[] = {({ const Value t130584[] = {x_59494, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130584, uint32_t(3)); }), TX(70)}; invoke(t130582, NM(116), SITE(80952), t130583, uint32_t(2)); }); });
(void)({ const Value t130585 = P15_59490; ({ const Value t130586[] = {({ const Value t130587[] = {x_59494, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130587, uint32_t(3)); }), TX(116)}; invoke(t130585, NM(116), SITE(80953), t130586, uint32_t(2)); }); });
}
}
(void)({ const Value t130588 = P15_59490; ({ const Value t130589[] = {({ const Value t130590[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130590, uint32_t(3)); }), TX(128)}; invoke(t130588, NM(116), SITE(80954), t130589, uint32_t(2)); }); });
(void)({ const Value t130591 = P15_59490; ({ const Value t130592[] = {({ const Value t130593[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130593, uint32_t(3)); }), TX(70)}; invoke(t130591, NM(116), SITE(80955), t130592, uint32_t(2)); }); });
(void)({ const Value t130594 = P15_59490; ({ const Value t130595[] = {TX(9757), Value(0.5), TX(70), Value(0.8)}; invoke(t130594, NM(117), SITE(80956), t130595, uint32_t(4)); }); });
(void)({ const Value t130596[] = {P15_59490, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130596, uint32_t(5)); });
return undefined;
}
// function 35705
Value w9239(const Call& c) { (void)c;     const Value t139955 = listOf(c[0]); Value b_61239 = element(t139955, 0.0); Value h4_61240 = element(t139955, 1.0); Value i_61241 = c[1]; 
return listed({b_61239, h4_61240, Value(false), i_61241});
}
// function 35823
Value w9268(const Call& c) { (void)c;     Value n3_61390 = c[0]; 
return Value(Jround((num(n3_61390) * 0.92)));
}
// after 36596
Value w9314(const Call& c) { (void)c;     Value D11_61537 = c[0]; Value P15_61538 = c[1]; Value far8_61539 = c[2]; 

if (truthy(far8_61539)) {
return f9315(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61538, D11_61537);
}
(void)f9315(listed({({ const Value t141215 = D11_61537; ({ const Value t141216[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t141215, NM(81), SITE(84918), t141216, uint32_t(3)); }); }), ({ const Value t141217 = D11_61537; ({ const Value t141218[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t141217, NM(81), SITE(84919), t141218, uint32_t(3)); }); })}), 3.4, P15_61538, D11_61537);
(void)f9315(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61538, D11_61537);
return undefined;
}
// tube8 36597
Value f9315(Value t_61541, double w_61542, Value P15_61538, Value D11_61537) { 
(void)({ const Value t141219 = P15_61538; ({ const Value t141220[] = {({ const Value t141221 = D11_61537; ({ const Value t141222[] = {t_61541, Value(false)}; invoke(t141221, NM(124), SITE(84920), t141222, uint32_t(2)); }); }), Value((w_61542 + 0.6)), TX(70), Value(0.35)}; invoke(t141219, NM(117), SITE(84921), t141220, uint32_t(4)); }); });
(void)({ const Value t141223 = P15_61538; ({ const Value t141224[] = {({ const Value t141225 = D11_61537; ({ const Value t141226[] = {t_61541, Value(false)}; invoke(t141225, NM(124), SITE(84922), t141226, uint32_t(2)); }); }), Value(w_61542), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t141223, NM(117), SITE(84923), t141224, uint32_t(4)); }); });
(void)({ const Value t141227 = P15_61538; ({ const Value t141228[] = {({ const Value t141229 = D11_61537; ({ const Value t141230[] = {t_61541, Value(false)}; invoke(t141229, NM(124), SITE(84924), t141230, uint32_t(2)); }); }), Value((w_61542 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t141227, NM(117), SITE(84925), t141228, uint32_t(4)); }); });
(void)({ const Value t141231 = P15_61538; ({ const Value t141232[] = {({ const Value t141233 = D11_61537; ({ const Value t141234[] = {t_61541, Value(false)}; invoke(t141233, NM(124), SITE(84926), t141234, uint32_t(2)); }); }), Value((w_61542 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t141231, NM(117), SITE(84927), t141232, uint32_t(4)); }); });
return undefined;
}
// roundRect 38323
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61930 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142484 = get(G.P_1053, NM(1631), SITE(85615)); ({ const Value t142485[] = {self, l_61930}; invoke(t142484, NM(547), SITE(85616), t142485, uint32_t(2)); }); });
return undefined;
}
// function 38548
Value w9456(const Call& c) { (void)c;   const Value b_62013 = c.fn->held_()[0]; const Value a2_62012 = c.fn->held_()[1];  const Value t142646 = listOf(c[0]); Value p_62014 = element(t142646, 0.0); Value q2_62015 = element(t142646, 1.0); 
return ((less(b_62013, p_62014, 2) || less(a2_62012, q2_62015, 3)) ? listed({listed({p_62014, q2_62015})}) : ({ const Value t142647 = listed({listed({p_62014, a2_62012}), listed({b_62013, q2_62015})}); ({ const Value t142648[] = {Value(function(w9457, "", 1, {}, 2))}; invoke(t142647, NM(70), SITE(85757), t142648, uint32_t(1)); }); }));
}
// townAt 39325
Value w9541(const Call& c) { (void)c;     Value K2_62427 = c[0]; Value X_62428 = c[1]; 
return ({ const Value t143276 = get(K2_62427, NM(450), SITE(86213)); ({ const Value t143277[] = {Value(function(w9542, "", 1, {X_62428}, 2))}; invoke(t143276, NM(208), SITE(86214), t143277, uint32_t(1)); }); });
}
// at 40190
Value w9580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62611 = c[0]; Value z_62612 = c[1]; 
if (((({ Value t143593 = get(self, NM(60), SITE(86495)); equal(t143593, ({ 0.0; undefined; })); }) || less(X_62611, get(self, NM(60), SITE(86496)), 0)) || less(X_62611, get(self, NM(129), SITE(86497)), 1))) {
(void)({ const Value t143594 = self; ({ const Value t143595[] = {X_62611, X_62611}; invoke(t143594, NM(100), SITE(86498), t143595, uint32_t(2)); }); });
}
for (Walk t143596(get(self, NM(117), SITE(86499))); t143596.next();) { Value b_62613 = t143596.now();
{
Value S44_62614 = ({ const Value t143597 = self; ({ const Value t143598[] = {b_62613, X_62611}; invoke(t143597, NM(625), SITE(86500), t143598, uint32_t(2)); }); });
if (truthy(({ const Value t143600 = ({ const Value t143599 = S44_62614; !truthy(t143599) ? t143599 : Value(less(z_62612, element(S44_62614, 0.0), 3)); }); !truthy(t143600) ? t143600 : Value(less(z_62612, element(S44_62614, 1.0), 2)); }))) {
return get(b_62613, NM(207), SITE(86501));
}
}
}
return null;
}
// h4 41612
Value f9690(double q3_63254, Value T6_63244, Box* e_63249) { Globals& G = *now_; 
return ({ const Value t145235[] = {get(T6_63244, NM(127), SITE(87520)), e_63249->v, Value((q3_63254 + 80.0))}; call(G.hash_268, undefined, t145235, uint32_t(3)); });
}
// function 42160
Value w9774(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t146071 = ({ const Value t146069 = G.FAMILY_1290; ({ const Value t146070[] = {Value(7.9)}; invoke(t146069, NM(140), SITE(88091), t146070, uint32_t(1)); }); }); add(t146071, get(G.FAMILY_1290, NM(174), SITE(88092))); });
}
// shop 42519
Value w9828(const Call& c) { (void)c;     Value K2_63857 = c[0]; Value i_63858 = c[1]; Value B14_63859 = c[2]; Value T6_63860 = c[3]; 
Value P15_63861 = get(T6_63860, NM(876), SITE(88567)); const Value t146877 = K2_63857; needObject(t146877); Value L5_63862 = get(t146877, NM(207), SITE(88568));
(void)({ const Value t146878 = B14_63859; ({ const Value t146879[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146880[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63861, undefined, t146880, uint32_t(1)); })}; invoke(t146878, NM(120), SITE(88569), t146879, uint32_t(5)); }); });
(void)({ const Value t146881 = B14_63859; ({ const Value t146882[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146883 = K2_63857; ({ const Value t146884[] = {({ const Value t146885 = K2_63857; ({ const Value t146886[] = {({ const Value t146887[] = {get(T6_63860, NM(1084), SITE(88570))}; call(P15_63861, undefined, t146887, uint32_t(1)); }), get(T6_63860, NM(1084), SITE(88571)), Value((0.6 * num(get(L5_63862, NM(65), SITE(88572)))))}; invoke(t146885, NM(556), SITE(88573), t146886, uint32_t(3)); }); })}; invoke(t146883, NM(555), SITE(88574), t146884, uint32_t(1)); }); })}; invoke(t146881, NM(120), SITE(88575), t146882, uint32_t(5)); }); });
(void)({ const Value t146888 = T6_63860; ({ const Value t146889[] = {B14_63859}; invoke(t146888, NM(673), SITE(88576), t146889, uint32_t(1)); }); });
(void)({ const Value t146890 = B14_63859; ({ const Value t146891[] = {TX(549), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146892 = K2_63857; ({ const Value t146893[] = {(less(get(L5_63862, NM(65), SITE(88577)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146894[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63861, undefined, t146894, uint32_t(1)); }))}; invoke(t146892, NM(555), SITE(88578), t146893, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146890, NM(39), SITE(88579), t146891, uint32_t(7)); }); });
return undefined;
}
// function 42546
Value w9834(const Call& c) { (void)c;   const Value L5_63867 = c.fn->held_()[0];  Value v_63888 = c[0]; 
return (less(get(L5_63867, NM(65), SITE(88632)), Value(0.1), 1) ? add(v_63888, Value(((255.0 - num(v_63888)) * 0.45))) : Value((num(v_63888) * 0.55)));
}
// chairlift 43171
Value w9884(const Call& c) { (void)c;     Value K2_64166 = c[0]; Value i_64167 = c[1]; Value T6_64168 = c[2]; 
(void)f594(K2_64166, i_64167, T6_64168, 1.0);
return undefined;
}
// skislope 43174
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64169 = c[0]; Value i_64170 = c[1]; Value T6_64171 = c[2]; 
const Value t147603 = K2_64169; needObject(t147603); Value c2_64172 = get(t147603, NM(186), SITE(89061)); Value css12_64173 = get(t147603, NM(555), SITE(89062)); Value L5_64174 = get(t147603, NM(207), SITE(89063)); Value z_64175 = get(i_64170, NM(493), SITE(89064)); double up6_64176 = (less(({ const Value t147604 = T6_64171; ({ const Value t147605[] = {Value(1.0)}; invoke(t147604, NM(61), SITE(89065), t147605, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_64177 = (num(z_64175) * 2.1); double w_64178 = 26.0; Value pts3_64180 = ({ const Value t147609 = ({ Arr* t147606 = array(1); spread(t147606, ({ const Value t147608 = ({ const Value t147607[] = {Value(13.0)}; call(global(NM(122), SITE(89066)), undefined, t147607, uint32_t(1)); }); invoke(t147608, NM(112), SITE(89067), nullptr, uint32_t(0)); })); Value{t147606}; }); ({ const Value t147610[] = {Value(function(w9887, "", 1, {z_64175, Value(z2_64177), i_64170, Value(up6_64176), K2_64169, Value(w_64178)}, 2))}; invoke(t147609, NM(16), SITE(89068), t147610, uint32_t(1)); }); });
if ((({ Value t147615 = ({ const Value t147611 = global(NM(14), SITE(89069)); ({ Arr* t147612 = array(1); spread(t147612, ({ const Value t147613 = pts3_64180; ({ const Value t147614[] = {Value(function(w9888, "", 1, {}, 2))}; invoke(t147613, NM(16), SITE(89070), t147614, uint32_t(1)); }); })); const Value t147612r = invoke(t147611, NM(134), SITE(89071), t147612->a, uint32_t(t147612->n)); keep(t147612); t147612r; }); }); less(t147615, add(get(K2_64169, NM(595), SITE(89072)), Value(40.0)), 1); }) || ({ Value t147620 = ({ const Value t147616 = global(NM(14), SITE(89073)); ({ Arr* t147617 = array(1); spread(t147617, ({ const Value t147618 = pts3_64180; ({ const Value t147619[] = {Value(function(w9889, "", 1, {}, 2))}; invoke(t147618, NM(16), SITE(89074), t147619, uint32_t(1)); }); })); const Value t147617r = invoke(t147616, NM(130), SITE(89075), t147617->a, uint32_t(t147617->n)); keep(t147617); t147617r; }); }); less(t147620, Value((num(get(get(K2_64169, NM(476), SITE(89076)), NM(7), SITE(89077))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_64187 = 1.0;
for (; (e_64187 < 13.0); (e_64187 = (e_64187 + 1.0))) {
(void)({ Value t147625 = element(pts3_64180, e_64187); ({ const double t147624 = ({ Value t147623 = element(element(pts3_64180, e_64187), 1.0); Jmin(num(t147623), ({ Value t147622 = element(element(pts3_64180, (e_64187 - 1.0)), 1.0); (num(t147622) - (1.2 * num(get(T6_64171, NM(302), SITE(89078))))); })); }); put(t147625, Value(1.0), Value(t147624)); t147624; }); });
} }
(void)({ const Value t147626 = c2_64172; invoke(t147626, NM(119), SITE(89079), nullptr, uint32_t(0)); });
(void)({ const Value t147627 = pts3_64180; ({ const Value t147628[] = {Value(function(w9890, "", 2, {c2_64172}, 2))}; invoke(t147627, NM(21), SITE(89080), t147628, uint32_t(1)); }); });
(void)({ const Value t147631 = ({ const Value t147630 = ({ const Value t147629 = pts3_64180; invoke(t147629, NM(74), SITE(89081), nullptr, uint32_t(0)); }); invoke(t147630, NM(59), SITE(89082), nullptr, uint32_t(0)); }); ({ const Value t147632[] = {Value(function(w9891, "", 1, {c2_64172}, 2))}; invoke(t147631, NM(21), SITE(89083), t147632, uint32_t(1)); }); });
(void)({ const Value t147633 = c2_64172; invoke(t147633, NM(277), SITE(89084), nullptr, uint32_t(0)); });
(void)({ const Value t147639 = (less(get(K2_64169, NM(613), SITE(89089)), Value(0.3), 1) ? ({ const Value t147634[] = {({ const Value t147635 = K2_64169; ({ const Value t147636[] = {get(L5_64174, NM(104), SITE(89085)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_64174, NM(576), SITE(89086))))))}; invoke(t147635, NM(556), SITE(89087), t147636, uint32_t(3)); }); }), Value(0.95)}; call(css12_64173, undefined, t147634, uint32_t(2)); }) : ({ const Value t147637 = T6_64171; ({ const Value t147638[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147637, NM(559), SITE(89088), t147638, uint32_t(2)); }); })); set(c2_64172, NM(27), t147639, SITE(89090)); t147639; });
(void)({ const Value t147640 = c2_64172; invoke(t147640, NM(204), SITE(89091), nullptr, uint32_t(0)); });
if ((less(get(K2_64169, NM(613), SITE(89092)), Value(0.3), 0) && ({ Value t147641 = get(K2_64169, NM(561), SITE(89093)); less(t147641, add(get(get(K2_64169, NM(501), SITE(89094)), NM(42), SITE(89095)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_64169, NM(613), SITE(89096)), Value(0.3), 1)) {
{
{ double j_64191 = 0.0;
for (; (j_64191 < 9.0); (j_64191 = (j_64191 + 1.0))) {
if (({ Value t147645 = get(L5_64174, NM(630), SITE(89097)); less(t147645, Value((1.0 - (5.0 * num(({ const Value t147643 = T6_64171; ({ const Value t147644[] = {Value(6.0), Value(j_64191)}; invoke(t147643, NM(61), SITE(89098), t147644, uint32_t(2)); }); }))))), 1); })) {
{
double u_64192 = (1.0 - Jmod(num(({ double t147651 = ({ Value t147648 = get(K2_64169, NM(502), SITE(89099)); (num(t147648) / (26.0 + (14.0 * num(({ const Value t147646 = T6_64171; ({ const Value t147647[] = {Value(3.0), Value(j_64191)}; invoke(t147646, NM(61), SITE(89100), t147647, uint32_t(2)); }); }))))); }); add(Value(t147651), ({ const Value t147649 = T6_64171; ({ const Value t147650[] = {Value(4.0), Value(j_64191)}; invoke(t147649, NM(61), SITE(89101), t147650, uint32_t(2)); }); })); })), 1.0)); double e_64193 = Jmin(11.0, double(i32((u_64192 * 12.0)) | i32(0.0))); double g_64194 = ((u_64192 * 12.0) - e_64193); Value a2_64195 = element(pts3_64180, e_64193); Value b_64196 = element(pts3_64180, (e_64193 + 1.0)); double wob_64197 = (std::sin(({ double t147652 = (num(get(K2_64169, NM(502), SITE(89102))) * 2.2); (t147652 + (j_64191 * 2.0)); })) * 0.34); Value x_64198 = ({ Value t147655 = ({ const Value t147653[] = {element(a2_64195, 0.0), element(b_64196, 0.0), Value(g_64194)}; call(G.mix3_265, undefined, t147653, uint32_t(3)); }); add(t147655, Value((wob_64197 * num(({ const Value t147654[] = {element(a2_64195, 2.0), element(b_64196, 2.0), Value(g_64194)}; call(G.mix3_265, undefined, t147654, uint32_t(3)); }))))); }); Value y_64199 = ({ const Value t147656[] = {element(a2_64195, 1.0), element(b_64196, 1.0), Value(g_64194)}; call(G.mix3_265, undefined, t147656, uint32_t(3)); }); double s2_64200 = Jmax(1.4, ((1.7 * num(get(T6_64171, NM(302), SITE(89103)))) * (1.0 - (0.45 * u_64192))));
(void)({ const Value t147662 = ({ const Value t147657[] = {({ const Value t147658 = L5_64174; ({ const Value t147659[] = {({ const Value t147660[] = {({ Value t147661 = get(get(get(get(K2_64169, NM(500), SITE(89104)), NM(104), SITE(89105)), NM(200), SITE(89106)), NM(459), SITE(89107)); element(t147661, Jmod(j_64191, 9.0)); })}; call(G.hex3_1346, undefined, t147660, uint32_t(1)); })}; invoke(t147658, NM(193), SITE(89108), t147659, uint32_t(1)); }); })}; call(css12_64173, undefined, t147657, uint32_t(1)); }); set(c2_64172, NM(27), t147662, SITE(89109)); t147662; });
(void)({ const Value t147663 = c2_64172; ({ const Value t147664[] = {Value((num(x_64198) - (s2_64200 * 0.25))), Value((num(y_64199) - s2_64200)), Value((s2_64200 * 0.5)), Value((s2_64200 * 0.8))}; invoke(t147663, NM(46), SITE(89110), t147664, uint32_t(4)); }); });
(void)({ const Value t147666 = ({ const Value t147665[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_64173, undefined, t147665, uint32_t(1)); }); set(c2_64172, NM(289), t147666, SITE(89111)); t147666; });
(void)({ const double t147667 = 0.7; set(c2_64172, NM(290), Value(t147667), SITE(89112)); t147667; });
(void)({ const Value t147668 = c2_64172; invoke(t147668, NM(119), SITE(89113), nullptr, uint32_t(0)); });
(void)({ const Value t147669 = c2_64172; ({ const Value t147670[] = {Value((num(x_64198) - (s2_64200 * 0.6))), add(y_64199, Value(((wob_64197 * s2_64200) * 0.5)))}; invoke(t147669, NM(326), SITE(89114), t147670, uint32_t(2)); }); });
(void)({ const Value t147671 = c2_64172; ({ const Value t147672[] = {add(x_64198, Value((s2_64200 * 0.6))), Value((num(y_64199) - ((wob_64197 * s2_64200) * 0.5)))}; invoke(t147671, NM(276), SITE(89115), t147672, uint32_t(2)); }); });
(void)({ const Value t147673 = c2_64172; invoke(t147673, NM(291), SITE(89116), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 45860
Value w10043(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65450 = c.fn->held_()[0]; const Value T6_65452 = c.fn->held_()[1]; const Value g_65453 = c.fn->held_()[2]; const Value i_65451 = c.fn->held_()[3];   
return ({ const Value t151789[] = {f477(K2_65450, T6_65452, made(SHAPE(1573), {Value((num(g_65453) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65451, NM(492), SITE(91869))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1160}; call(G.kirk_1383, undefined, t151789, uint32_t(4)); });
}
// avenue 46068
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65636 = c[0]; Value l_65637 = c[1]; Value T6_65638 = c[2]; 
const Value t152141 = K2_65636; needObject(t152141); Value c2_65639 = get(t152141, NM(186), SITE(92056)); Value css12_65640 = get(t152141, NM(555), SITE(92057)); Value mixc18_65641 = get(t152141, NM(556), SITE(92058)); Value L5_65642 = get(t152141, NM(207), SITE(92059)); const Value t152142 = T6_65638; needObject(t152142); Value m3_65643 = get(t152142, NM(302), SITE(92060)); bool naked_65644 = less(get(K2_65636, NM(294), SITE(92061)), Value(0.5), 1);
for (Walk t152143(l_65637); t152143.next();) { Value p_65645 = t152143.now();
{
double h4_65646 = ((13.0 + (4.0 * num(get(p_65645, NM(140), SITE(92062))))) * num(m3_65643)); Value sh4_65647 = ({ Value t152145 = get(get(K2_65636, NM(580), SITE(92063)), NM(15), SITE(92064)); element(t152145, double(i32(({ double t152144 = (num(get(p_65645, NM(495), SITE(92065))) * 5.0); (t152144 + double(i32((num(get(p_65645, NM(140), SITE(92066))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65644) {
{
(void)({ const Value t152152 = ({ const Value t152146[] = {({ const Value t152147[] = {({ const Value t152148 = K2_65636; ({ const Value t152149[] = {get(T6_65638, NM(493), SITE(92067)), ({ const Value t152150 = L5_65642; ({ const Value t152151[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t152150, NM(193), SITE(92068), t152151, uint32_t(1)); }); })}; invoke(t152148, NM(372), SITE(92069), t152149, uint32_t(2)); }); }), get(L5_65642, NM(104), SITE(92070)), Value((0.4 * (1.0 - num(get(L5_65642, NM(576), SITE(92071))))))}; call(mixc18_65641, undefined, t152147, uint32_t(3)); })}; call(css12_65640, undefined, t152146, uint32_t(1)); }); set(c2_65639, NM(289), t152152, SITE(92072)); t152152; });
(void)({ const Value t152153 = TX(225); set(c2_65639, NM(325), t152153, SITE(92073)); t152153; });
for (Walk t152154(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t152154.next();) { const Value t152155 = listOf(t152154.now()); Value lo_65650 = element(t152155, 0.0); Value hi_65651 = element(t152155, 1.0); Value thick_65652 = element(t152155, 2.0);
{
(void)({ const Value t152156 = c2_65639; invoke(t152156, NM(119), SITE(92074), nullptr, uint32_t(0)); });
for (Walk t152157(({ Value t152159 = get(get(K2_65636, NM(580), SITE(92075)), NM(294), SITE(92076)); element(t152159, Jmod((Jmod(num(get(p_65645, NM(495), SITE(92077))), 6.0) + 6.0), 6.0)); })); t152157.next();) { const Value t152158 = listOf(t152157.now()); Value a2_65653 = element(t152158, 0.0); Value b_65654 = element(t152158, 1.0); Value e_65655 = element(t152158, 2.0); Value g_65656 = element(t152158, 3.0); Value deep4_65657 = element(t152158, 4.0);
if ((less(deep4_65657, lo_65650, 3) && less(deep4_65657, hi_65651, 2))) {
{
(void)({ const Value t152160 = c2_65639; ({ const Value t152161[] = {({ Value t152162 = get(p_65645, NM(7), SITE(92078)); add(t152162, Value((num(a2_65653) * h4_65646))); }), Value(({ Value t152163 = get(p_65645, NM(8), SITE(92079)); (num(t152163) - (num(b_65654) * h4_65646)); }))}; invoke(t152160, NM(326), SITE(92080), t152161, uint32_t(2)); }); });
(void)({ const Value t152164 = c2_65639; ({ const Value t152165[] = {({ Value t152166 = get(p_65645, NM(7), SITE(92081)); add(t152166, Value((num(e_65655) * h4_65646))); }), Value(({ Value t152167 = get(p_65645, NM(8), SITE(92082)); (num(t152167) - (num(g_65656) * h4_65646)); }))}; invoke(t152164, NM(276), SITE(92083), t152165, uint32_t(2)); }); });
}
}
}
(void)({ const double t152168 = Jmax(1.0, (num(thick_65652) * num(m3_65643))); set(c2_65639, NM(290), Value(t152168), SITE(92084)); t152168; });
(void)({ const Value t152169 = c2_65639; invoke(t152169, NM(291), SITE(92085), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152170 = TX(241); set(c2_65639, NM(325), t152170, SITE(92086)); t152170; });
}
} else {
{
(void)({ const Value t152171 = c2_65639; invoke(t152171, NM(119), SITE(92087), nullptr, uint32_t(0)); });
(void)({ const Value t152172 = K2_65636; ({ const Value t152173[] = {c2_65639, sh4_65647, get(p_65645, NM(7), SITE(92088)), get(p_65645, NM(8), SITE(92089)), Value(h4_65646)}; invoke(t152172, NM(581), SITE(92090), t152173, uint32_t(5)); }); });
(void)({ const Value t152182 = ({ const Value t152174[] = {({ const Value t152175[] = {({ const Value t152176 = K2_65636; ({ const Value t152177[] = {get(T6_65638, NM(493), SITE(92091)), ({ const Value t152178 = L5_65642; ({ const Value t152179[] = {({ const Value t152180[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t152181 = get(K2_65636, NM(583), SITE(92092)); (num(t152181) * (0.5 + (0.5 * num(get(p_65645, NM(140), SITE(92093)))))); }))}; call(mixc18_65641, undefined, t152180, uint32_t(3)); })}; invoke(t152178, NM(193), SITE(92094), t152179, uint32_t(1)); }); })}; invoke(t152176, NM(372), SITE(92095), t152177, uint32_t(2)); }); }), get(L5_65642, NM(104), SITE(92096)), Value((0.45 * (1.0 - num(get(L5_65642, NM(576), SITE(92097))))))}; call(mixc18_65641, undefined, t152175, uint32_t(3)); })}; call(css12_65640, undefined, t152174, uint32_t(1)); }); set(c2_65639, NM(27), t152182, SITE(92098)); t152182; });
(void)({ const Value t152183 = c2_65639; invoke(t152183, NM(204), SITE(92099), nullptr, uint32_t(0)); });
(void)({ const Value t152184 = get(T6_65638, NM(190), SITE(92100)); set(c2_65639, NM(289), t152184, SITE(92101)); t152184; });
(void)({ const double t152185 = 0.7; set(c2_65639, NM(290), Value(t152185), SITE(92102)); t152185; });
(void)({ const Value t152186 = c2_65639; invoke(t152186, NM(35), SITE(92103), nullptr, uint32_t(0)); });
(void)({ const Value t152187 = c2_65639; const Value t152189 = get(t152187, NM(30), SITE(92104)); const double t152190 = (num(t152189) * 0.45); set(t152187, NM(30), Value(t152190), SITE(92105)); t152190; });
(void)({ const Value t152191 = c2_65639; invoke(t152191, NM(291), SITE(92106), nullptr, uint32_t(0)); });
(void)({ const Value t152192 = c2_65639; invoke(t152192, NM(40), SITE(92107), nullptr, uint32_t(0)); });
(void)({ const Value t152193 = c2_65639; invoke(t152193, NM(119), SITE(92108), nullptr, uint32_t(0)); });
(void)({ const Value t152194 = K2_65636; ({ const Value t152195[] = {c2_65639, sh4_65647, Value((num(get(p_65645, NM(7), SITE(92109))) - (0.02 * h4_65646))), Value((num(get(p_65645, NM(8), SITE(92110))) - (0.26 * h4_65646))), Value((h4_65646 * 0.66))}; invoke(t152194, NM(581), SITE(92111), t152195, uint32_t(5)); }); });
(void)({ const Value t152197 = ({ const Value t152196[] = {G.WHITE3_1156, Value((0.055 * num(get(L5_65642, NM(576), SITE(92112)))))}; call(css12_65640, undefined, t152196, uint32_t(2)); }); set(c2_65639, NM(27), t152197, SITE(92113)); t152197; });
(void)({ const Value t152198 = c2_65639; invoke(t152198, NM(204), SITE(92114), nullptr, uint32_t(0)); });
}
}
double w_65648 = (0.34 * num(m3_65643));
(void)({ const Value t152201 = ({ const Value t152199 = T6_65638; ({ const Value t152200[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t152199, NM(204), SITE(92115), t152200, uint32_t(1)); }); }); set(c2_65639, NM(27), t152201, SITE(92116)); t152201; });

(void)f10068(0.0, 4.2, w_65648, c2_65639, p_65645, m3_65643);
(void)({ const Value t152204 = ({ const Value t152202 = T6_65638; ({ const Value t152203[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t152202, NM(204), SITE(92117), t152203, uint32_t(1)); }); }); set(c2_65639, NM(27), t152204, SITE(92118)); t152204; });
(void)f10068(0.4, 1.9, w_65648, c2_65639, p_65645, m3_65643);
}
}
return undefined;
}
// summer 46788
Value w10139(const Call& c) { (void)c;     Value e_65958 = c[0]; 
return Value((less(get(e_65958, NM(614), SITE(92498)), Value(140.0), 1) && less(get(e_65958, NM(614), SITE(92499)), Value(262.0), 0)));
}
// canoes 47576
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66187 = c[0]; Value q2_66188 = c[1]; Value T6_66189 = c[2]; 
Value P15_66190 = f477(K2_66187, T6_66189, undefined);
{ double e_66191 = 0.0;
for (; (e_66191 < 4.0); (e_66191 = (e_66191 + 1.0))) {
{
double b_66192 = (0.5 + (e_66191 * 0.55));
(void)({ const Value t153317 = P15_66190; ({ const Value t153318[] = {listed({listed({Value((-3.6)), Value((b_66192 + 0.15))}), listed({Value((-3.0)), Value(b_66192)}), listed({Value(2.8), Value(b_66192)}), listed({Value(3.4), Value((b_66192 + 0.15))}), listed({Value(2.8), Value((b_66192 + 0.34))}), listed({Value((-3.0)), Value((b_66192 + 0.34))})}), ({ Value t153319 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t153319, e_66191); })}; invoke(t153317, NM(562), SITE(92830), t153318, uint32_t(2)); }); });
}
} }
(void)({ const Value t153320 = P15_66190; ({ const Value t153321[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_66190, NM(190), SITE(92831)), Value(1.3)}; invoke(t153320, NM(210), SITE(92832), t153321, uint32_t(3)); }); });
if (truthy(({ const Value t153324 = ({ const Value t153322[] = {K2_66187}; call(G.out_1443, undefined, t153322, uint32_t(1)); }); !truthy(t153324) ? t153324 : ({ const Value t153323[] = {K2_66187}; call(G.warm3_1444, undefined, t153323, uint32_t(1)); }); }))) {
{ double e_66193 = 0.0;
for (; (e_66193 < 3.0); (e_66193 = (e_66193 + 1.0))) {
(void)({ const Value t153326 = K2_66187; ({ const Value t153327[] = {({ Value t153328 = add(get(q2_66188, NM(103), SITE(92833)), Value(4.6)); add(t153328, Value((e_66193 * 1.3))); }), get(q2_66188, NM(493), SITE(92834)), ({ Obj* t153329 = object(5); copyInto(t153329, ({ const Value t153330 = K2_66187; ({ const Value t153331[] = {({ Value t153332 = get(q2_66188, NM(495), SITE(92835)); add(t153332, Value(e_66193)); })}; invoke(t153330, NM(631), SITE(92836), t153331, uint32_t(1)); }); })); t153329->put(NM(460), TX(11766)); t153329->put(NM(84), TX(1389)); t153329->put(NM(370), Value((truthy(double(i32(e_66193) & i32(1.0))) ? (-1.0) : 1.0))); t153329->put(NM(152), Value(((e_66193 == 2.0) ? 0.7 : 1.0))); Value{t153329}; })}; invoke(t153326, NM(505), SITE(92837), t153327, uint32_t(3)); }); });
} }
}
return undefined;
}
// row2 49815
Value w10311(const Call& c) { (void)c;     Value a2_66693 = c[0]; Value b_66694 = c[1]; Value n3_66695 = c[2]; Value y_66696 = c[3]; 
return ({ const Value t154440 = global(NM(122), SITE(93468)); ({ const Value t154441[] = {made(SHAPE(6), {n3_66695}), Value(function(w10312, "", 2, {a2_66693, b_66694, n3_66695, y_66696}, 2))}; invoke(t154440, NM(123), SITE(93469), t154441, uint32_t(2)); }); });
}
// flash 50790
Value w10374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_66888 = get(self, NM(790), SITE(93866)); Value s2_66889 = get(T6_66888, NM(103), SITE(93867));
(void)({ const double t154942 = Jmin(6.0, num(add(get(self, NM(2426), SITE(93868)), Value(1.0)))); set(self, NM(2426), Value(t154942), SITE(93869)); t154942; });
if (less(get(self, NM(2426), SITE(93870)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t154943 = self; ({ const Value t154944[] = {Value(true)}; invoke(t154943, NM(774), SITE(93871), t154944, uint32_t(1)); }); });
double n3_66890 = 0.0;
for (Walk t154945(get(T6_66888, NM(117), SITE(93872))); t154945.next();) { Value o_66891 = t154945.now();
{
double d_66892 = (num(get(o_66891, NM(103), SITE(93873))) - num(s2_66889));
if (truthy(({ const Value t154951 = ({ const Value t154949 = ({ const Value t154946 = get(o_66891, NM(780), SITE(93874)); truthy(t154946) ? t154946 : get(o_66891, NM(822), SITE(93875)); }); truthy(t154949) ? t154949 : ({ const Value t154947 = G.SILENT_1614; ({ const Value t154948[] = {get(o_66891, NM(152), SITE(93876))}; invoke(t154947, NM(84), SITE(93877), t154948, uint32_t(1)); }); }); }); truthy(t154951) ? t154951 : Value(!truthy((less(get(o_66891, NM(370), SITE(93879)), Value(0.0), 0) ? Value(((d_66892 > 12.0) && (d_66892 < 150.0))) : ({ const Value t154950 = get(o_66891, NM(845), SITE(93878)); !truthy(t154950) ? t154950 : Value((std::fabs(d_66892) < 25.0)); })))); }))) {
continue;
}
if (((n3_66890 < 2.0) && ({ Value t154954 = ({ const Value t154952 = self; invoke(t154952, NM(1387), SITE(93880), nullptr, uint32_t(0)); }); less(t154954, ({ const Value t154953 = get(get(get(self, NM(1257), SITE(93881)), NM(2136), SITE(93882)), NM(1051), SITE(93883)); !t154953.none() ? t154953 : Value(0.22); }), 0); }))) {
{
(n3_66890 = (n3_66890 + 1.0));
(void)({ const Value t154955 = get(self, NM(2176), SITE(93884)); ({ const Value t154956[] = {made(SHAPE(1614), {o_66891, Value((0.4 + (0.7 * num(({ const Value t154957 = self; invoke(t154957, NM(1387), SITE(93885), nullptr, uint32_t(0)); }))))), Value(function(w10375, "do", 1, {}, 2))})}; invoke(t154955, NM(2), SITE(93886), t154956, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// warm4 50918
Value w10383(const Call& c) { (void)c;     Value n3_66914 = c[0]; 
return Value(!truthy(get(n3_66914, NM(613), SITE(93925))));
}
// function 51460
Value w10416(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_67043 = c.fn->held_()[0];  Value o_67072 = c[0]; 
(void)({ const Value t155413 = self; ({ const Value t155414[] = {o_67072}; invoke(t155413, NM(893), SITE(94348), t155414, uint32_t(1)); }); });
(void)({ const Value t155415 = TX(755); set(o_67072, NM(845), t155415, SITE(94349)); t155415; });
(void)({ const bool t155416 = true; set(o_67072, NM(822), Value(t155416), SITE(94350)); t155416; });
(void)({ const Value t155417 = get(P15_67043, NM(822), SITE(94351)); set(o_67072, NM(1117), t155417, SITE(94352)); t155417; });
return undefined;
}
// stage 51814
Value w10460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67266 = c[0]; Value v_67267 = c[1]; Value st6_67268 = c[2]; Value hit3_67269 = c[3]; Value tail4_67270 = c[4]; Value three3_67271 = c[5]; 
if (truthy(({ const Value t155920 = self; ({ const Value t155921[] = {s2_67266}; invoke(t155920, NM(1724), SITE(94925), t155921, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67272 = get(self, NM(790), SITE(94926)); Value l_67273 = get(T6_67272, NM(117), SITE(94927)); Value P15_67274 = ({ const Value t155922 = get(T6_67272, NM(474), SITE(94928)); ({ const Value t155923[] = {add(s2_67266, Value(200.0))}; invoke(t155922, NM(81), SITE(94929), t155923, uint32_t(1)); }); }); double top3_67275 = (truthy(get(P15_67274, NM(733), SITE(94933))) ? ({ double t155924 = (num(get(P15_67274, NM(733), SITE(94930))) / 3.6); (t155924 * num(element(get(get(T6_67272, NM(790), SITE(94931)), NM(159), SITE(94932)), 0.0))); }) : 99.0); double u_67276 = Jmin(top3_67275, ({ Value t155928 = ({ const Value t155925 = T6_67272; ({ const Value t155926[] = {P15_67274}; invoke(t155925, NM(2173), SITE(94934), t155926, uint32_t(1)); }); }); (num(t155928) * (0.9 + (0.15 * num(({ const Value t155927 = self; invoke(t155927, NM(1387), SITE(94935), nullptr, uint32_t(0)); }))))); })); double at19_67277 = ({ double t155929 = (num(tail4_67270) * (truthy(three3_67271) ? 0.55 : 1.0)); (t155929 + (truthy(three3_67271) ? 0.0 : 0.7)); }); double tm_67278 = Jmax(at19_67277, ({ double t155930 = (G.FAR_1677 + 6.0); (t155930 / num(add(v_67267, Value(u_67276)))); }));
if (truthy(({ const bool t155933 = less(Value(tm_67278), add(tail4_67270, Value((truthy(three3_67271) ? (-0.4) : 1.1))), 1); t155933 ? Value(t155933) : ({ const Value t155931 = l_67273; ({ const Value t155932[] = {Value(function(w10461, "", 1, {s2_67266, v_67267}, 2))}; invoke(t155931, NM(73), SITE(94936), t155932, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67279 = add(add(s2_67266, Value((tm_67278 * num(add(v_67267, Value(u_67276)))))), Value(5.0));
if (!truthy(({ const Value t155934 = self; ({ const Value t155935[] = {s2_67266, add(x_67279, Value(60.0)), get(P15_67274, NM(733), SITE(94937))}; invoke(t155934, NM(1667), SITE(94938), t155935, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t155942 = !truthy(({ const Value t155936 = self; ({ const Value t155937[] = {s2_67266, add(x_67279, Value(60.0))}; invoke(t155936, NM(3007), SITE(94939), t155937, uint32_t(2)); }); })); t155942 ? Value(t155942) : ({ const Value t155940 = ({ const Value t155938 = get(T6_67272, NM(4), SITE(94940)); ({ const Value t155939[] = {Value((num(x_67279) - 60.0)), add(x_67279, Value(60.0))}; invoke(t155938, NM(100), SITE(94941), t155939, uint32_t(2)); }); }); ({ const Value t155941[] = {Value(function(w10462, "", 1, {}, 2))}; invoke(t155940, NM(73), SITE(94942), t155941, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67283 = (num(lengthOf(l_67273, SITE(94943))) - 1.0);
for (; (i_67283 >= 0.0); (i_67283 = (i_67283 - 1.0))) {
if ((((less(get(element(l_67273, i_67283), NM(370), SITE(94944)), Value(0.0), 0) && !truthy(get(element(l_67273, i_67283), NM(780), SITE(94945)))) && less(get(element(l_67273, i_67283), NM(103), SITE(94946)), s2_67266, 1)) && ({ Value t155944 = get(element(l_67273, i_67283), NM(103), SITE(94947)); less(t155944, add(x_67279, Value(90.0)), 0); }))) {
(void)({ const Value t155945 = l_67273; ({ const Value t155946[] = {Value(i_67283), Value(1.0)}; invoke(t155945, NM(526), SITE(94948), t155946, uint32_t(2)); }); });
}
} }
Value o_67280 = ({ const Value t155947 = T6_67272; ({ const Value t155948[] = {x_67279, Value((-1.0)), ({ const Value t155949 = get(T6_67272, NM(4), SITE(94949)); ({ const Value t155950[] = {x_67279, Value(0.0)}; invoke(t155949, NM(81), SITE(94950), t155950, uint32_t(2)); }); }), Value(0.0), get(st6_67268, NM(1514), SITE(94951)), null, Value(function(w10463, "", 1, {Value(u_67276)}, 2))}; invoke(t155947, NM(307), SITE(94952), t155948, uint32_t(7)); }); });
if ((!truthy(o_67280) || (u_67276 < 11.0))) {
{
if (truthy(o_67280)) {
(void)({ const Value t155951 = l_67273; ({ const Value t155952[] = {({ const Value t155953 = l_67273; ({ const Value t155954[] = {o_67280}; invoke(t155953, NM(229), SITE(94953), t155954, uint32_t(1)); }); }), Value(1.0)}; invoke(t155951, NM(526), SITE(94954), t155952, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t155955 = regex(TX(11826), ""); ({ const Value t155956[] = {get(o_67280, NM(152), SITE(94955))}; invoke(t155955, NM(72), SITE(94956), t155956, uint32_t(1)); }); }))) {
{
(void)({ const Value t155957 = l_67273; ({ const Value t155958[] = {({ const Value t155959 = l_67273; ({ const Value t155960[] = {o_67280}; invoke(t155959, NM(229), SITE(94957), t155960, uint32_t(1)); }); }), Value(1.0)}; invoke(t155957, NM(526), SITE(94958), t155958, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t155961 = u_67276; set(o_67280, NM(296), Value(t155961), SITE(94959)); t155961; });
(void)({ const Value t155962 = made(SHAPE(1632), {o_67280, hit3_67269, add(get(T6_67272, NM(502), SITE(94960)), Value(tm_67278)), Value(u_67276), three3_67271, Value(top3_67275)}); set(self, NM(1249), t155962, SITE(94961)); t155962; });
({ const Value t155963 = get(self, NM(1973), SITE(94962)); const Value t155965 = get(t155963, NM(1049), SITE(94963)); const double t155966 = (num(t155965) + 1.0); set(t155963, NM(1049), Value(t155966), SITE(94964)); t155966; });
(void)({ const Value t155969 = ({ const Value t155967 = self; ({ const Value t155968[] = {st6_67268}; invoke(t155967, NM(597), SITE(94965), t155968, uint32_t(1)); }); }); set(self, NM(113), t155969, SITE(94966)); t155969; });
return Value(true);
}
// rail 52893
Value w10564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67839 = c[0]; Value far8_67840 = c[1]; 
Value w_67841 = get(get(self, NM(790), SITE(96216)), NM(4), SITE(96217));
{ double i_67842 = std::floor(({ double t157233 = (num(s2_67839) - 4.0); (t157233 / G.CELL5_1711); })); double e_67843 = std::floor(({ Value t157234 = add(s2_67839, far8_67840); (num(t157234) / G.CELL5_1711); }));
for (; (i_67842 <= e_67843); (i_67842 = (i_67842 + 1.0))) {
{
Value r4_67844 = ({ const Value t157235 = get(self, NM(1848), SITE(96218)); ({ const Value t157236[] = {Value(i_67842)}; invoke(t157235, NM(75), SITE(96219), t157236, uint32_t(1)); }); });
if (({ Value t157237 = r4_67844; equal(t157237, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1848), SITE(96220)), NM(111), SITE(96221)), Value(900.0), 1)) {
(void)({ const Value t157238 = get(self, NM(1848), SITE(96222)); invoke(t157238, NM(530), SITE(96223), nullptr, uint32_t(0)); });
}
(void)(r4_67844 = Value((less(get(({ const Value t157239 = w_67841; ({ const Value t157240[] = {Value(({ double t157241 = i_67842; (t157241 * G.CELL5_1711); }))}; invoke(t157239, NM(497), SITE(96224), t157240, uint32_t(1)); }); }), NM(763), SITE(96225)), Value(0.02), 1) || less(get(({ const Value t157242 = w_67841; ({ const Value t157243[] = {Value((({ double t157245 = ({ double t157244 = i_67842; (t157244 * G.CELL5_1711); }); (t157245 + G.CELL5_1711); }) - 1.0))}; invoke(t157242, NM(497), SITE(96226), t157243, uint32_t(1)); }); }), NM(763), SITE(96227)), Value(0.02), 1))));
(void)({ const Value t157246 = get(self, NM(1848), SITE(96228)); ({ const Value t157247[] = {Value(i_67842), r4_67844}; invoke(t157246, NM(76), SITE(96229), t157247, uint32_t(2)); }); });
}
}
if (truthy(r4_67844)) {
return Value(Jmax(0.0, (({ double t157248 = i_67842; (t157248 * G.CELL5_1711); }) - num(s2_67839))));
}
}
} }
return null;
}
// late 53257
Value w10585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68019 = c[0]; 
return ({ Value t157783 = ({ const Value t157780 = o_68019; Value t157779 = get(t157780, NM(1768), SITE(96751)); if (t157779.none()) { t157779 = Value((2.1 + (1.3 * num(({ const Value t157781 = get(self, NM(790), SITE(96753)); invoke(t157781, NM(1387), SITE(96754), nullptr, uint32_t(0)); }))))); set(t157780, NM(1768), t157779, SITE(96752)); } t157779; }); add(t157783, (less(get(o_68019, NM(85), SITE(96755)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t157782[] = {o_68019}; call(G.tailOf_1690, undefined, t157782, uint32_t(1)); })) : Value(0.0))); });
}
// twist 56683
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value t_69672 = c[0]; 
double b_69673 = (num(t_69672) * 6.0);
return made(SHAPE(1712), {Value(0.84), Value((0.05 * num(({ const Value t162429[] = {Value(b_69673)}; call(G.sin3_1842, undefined, t162429, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t162430[] = {Value(b_69673)}; call(G.sin3_1842, undefined, t162430, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t162431[] = {Value(b_69673)}; call(G.sin3_1842, undefined, t162431, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t162432[] = {Value(b_69673)}; call(G.sin3_1842, undefined, t162432, uint32_t(1)); })))))})})});
}
// function 61196
Value w11122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value n3_70293 = c.fn->held_()[0];   
Value w_70294 = get(self, NM(4), SITE(101889)); double a2_70295 = (num(n3_70293) * 500.0); double b_70296 = (a2_70295 + 500.0); Value l_70297 = Value(array());
for (Walk t163572(({ const Value t163573 = w_70294; ({ const Value t163574[] = {Value((a2_70295 - 40.0)), Value((b_70296 + 2500.0))}; invoke(t163573, NM(100), SITE(101890), t163574, uint32_t(2)); }); })); t163572.next();) { Value i_70300 = t163572.now();
{
Value k_70301 = get(i_70300, NM(83), SITE(101891));
if ((((equal(k_70301, TX(642)) || equal(k_70301, TX(622))) || equal(k_70301, TX(492))) || equal(k_70301, TX(369)))) {
(void)f11123(get(i_70300, NM(103), SITE(101892)), a2_70295, b_70296, l_70297);
} else {
if (equal(k_70301, TX(495))) {
(void)f11123(Value((num(get(i_70300, NM(103), SITE(101893))) - 45.0)), a2_70295, b_70296, l_70297);
} else {
if (equal(k_70301, TX(61))) {
(void)f11123(Value((num(get(i_70300, NM(103), SITE(101894))) - 130.0)), a2_70295, b_70296, l_70297);
} else {
if (equal(k_70301, TX(623))) {
(void)f11123(Value((num(get(i_70300, NM(103), SITE(101895))) - 20.0)), a2_70295, b_70296, l_70297);
}
}
}
}
for (Walk t163575((equal(k_70301, TX(54)) ? ({ const Value t163576[] = {get(w_70294, NM(104), SITE(101896))}; call(G.boardsOf_1484, undefined, t163576, uint32_t(1)); }) : (equal(k_70301, TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array())))); t163575.next();) { Value d_70302 = t163575.now();
(void)f11123(Value((({ Value t163577 = get(i_70300, NM(103), SITE(101897)); (num(t163577) - num(get(G.STOP_1480, NM(123), SITE(101898)))); }) - num(d_70302))), a2_70295, b_70296, l_70297);
}
}
}
for (Walk t163578(f892(w_70294, Value((a2_70295 - 9.0)), Value((b_70296 + 9.0)))); t163578.next();) { Value i_70303 = t163578.now();
(void)f11123(get(i_70303, NM(103), SITE(101899)), a2_70295, b_70296, l_70297);
}
for (Walk t163579(({ const Value t163580 = w_70294; ({ const Value t163581[] = {Value((a2_70295 - 10.0)), Value((b_70296 + 460.0))}; invoke(t163580, NM(689), SITE(101900), t163581, uint32_t(2)); }); })); t163579.next();) { Value e_70304 = t163579.now();
if (less(get(e_70304, NM(370), SITE(101901)), Value(0.0), 1)) {
for (Walk t163582((({ Value t163583 = get(e_70304, NM(428), SITE(101902)); less(t163583, get(e_70304, NM(123), SITE(101903)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t163582.next();) { Value d_70305 = t163582.now();
(void)f11123(Value((num(get(e_70304, NM(103), SITE(101904))) - num(d_70305))), a2_70295, b_70296, l_70297);
}
}
}
return l_70297;
}
// ease4 61557
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value x_70457 = c[0]; Value a2_70458 = c[1]; Value b_70459 = c[2]; 
(void)(x_70457 = ({ const Value t163953[] = {Value(({ double t163954 = (num(x_70457) - num(a2_70458)); (t163954 / (num(b_70459) - num(a2_70458))); }))}; call(G.clamp6_2066, undefined, t163953, uint32_t(1)); }));
return Value(({ double t163956 = ({ Value t163955 = x_70457; (num(t163955) * num(x_70457)); }); (t163956 * (3.0 - (2.0 * num(x_70457)))); }));
}
// wordSize 62611
Value w11248(const Call& c) { (void)c;     Value S44_70837 = c[0]; 
return Value(((({ Value t165230 = get(S44_70837, NM(129), SITE(102944)); (num(t165230) - num(get(S44_70837, NM(60), SITE(102945)))); }) < 8.0) ? 0.8 : 1.0));
}
// function 63392
Value w11317(const Call& c) { (void)c;   const Value K2_71119 = c.fn->held_()[0]; const Value g_71121 = c.fn->held_()[1]; const Value z_71122 = c.fn->held_()[2]; const double k_71123 = num(c.fn->held_()[3]);   
Value X_71125 = ({ const Value t166262 = K2_71119; ({ const Value t166263[] = {get(g_71121, NM(103), SITE(103931)), z_71122}; invoke(t166262, NM(592), SITE(103932), t166263, uint32_t(2)); }); });
(void)({ const Value t166264 = get(K2_71119, NM(186), SITE(103933)); invoke(t166264, NM(35), SITE(103934), nullptr, uint32_t(0)); });
(void)({ const Value t166265 = get(K2_71119, NM(186), SITE(103935)); ({ const Value t166266[] = {X_71125, Value(0.0)}; invoke(t166265, NM(187), SITE(103936), t166266, uint32_t(2)); }); });
(void)({ const Value t166267 = get(K2_71119, NM(186), SITE(103937)); ({ const Value t166268[] = {Value(k_71123), Value(1.0)}; invoke(t166267, NM(188), SITE(103938), t166268, uint32_t(2)); }); });
(void)({ const Value t166269 = get(K2_71119, NM(186), SITE(103939)); ({ const Value t166270[] = {Value((-num(X_71125))), Value(0.0)}; invoke(t166269, NM(187), SITE(103940), t166270, uint32_t(2)); }); });
(void)({ const Value t166271 = K2_71119; ({ const Value t166272[] = {g_71121, z_71122}; invoke(t166271, NM(1600), SITE(103941), t166272, uint32_t(2)); }); });
(void)({ const Value t166273 = get(K2_71119, NM(186), SITE(103942)); invoke(t166273, NM(40), SITE(103943), nullptr, uint32_t(0)); });
return undefined;
}
// function 63887
static Sleeper g11344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71214 = c.fn->held_()[0]; Value S44_71215 = c[0]; 
Value a2_71216 = ({ const Value t166629 = S44_71215; ({ const Value t166630[] = {({ Obj* t166631 = object(2); copyInto(t166631, ({ const Value t166632 = S44_71215; ({ const Value t166633[] = {({ const Value t166634 = get(o_71214, NM(425), SITE(104205)); truthy(t166634) ? t166634 : TX(1119); })}; invoke(t166632, NM(425), SITE(104206), t166633, uint32_t(1)); }); })); copyInto(t166631, get(o_71214, NM(256), SITE(104207))); Value{t166631}; }), TX(13)}; invoke(t166629, NM(1133), SITE(104208), t166630, uint32_t(2)); }); });
(void)({ const Value t166635 = get(o_71214, NM(84), SITE(104209)); set(a2_71216, NM(84), t166635, SITE(104210)); t166635; });
bool st6_71217 = !equal(get(o_71214, NM(801), SITE(104211)), Value(false));
(void)(co_await Each{({ const Value t166636 = a2_71216; ({ const Value t166637[] = {get(S44_71215, NM(7), SITE(104212)), get(S44_71215, NM(493), SITE(104213))}; invoke(t166636, NM(1131), SITE(104214), t166637, uint32_t(2)); }); })});
Value t_71218 = ({ const bool t166640 = st6_71217; !t166640 ? Value(t166640) : ({ const Value t166638 = S44_71215; ({ const Value t166639[] = {TX(1497), get(S44_71215, NM(7), SITE(104215)), add(get(S44_71215, NM(493), SITE(104216)), Value(0.05))}; invoke(t166638, NM(411), SITE(104217), t166639, uint32_t(3)); }); }); }); Value h4_71219 = ({ const Value t166641 = S44_71215; ({ const Value t166642[] = {({ const Value t166643 = get(o_71214, NM(476), SITE(104218)); truthy(t166643) ? t166643 : TX(88); }), add(get(S44_71215, NM(7), SITE(104219)), Value(0.8)), Value((num(get(S44_71215, NM(493), SITE(104220))) - 0.08)), made(SHAPE(1768), {Value(0.0)})}; invoke(t166641, NM(411), SITE(104221), t166642, uint32_t(4)); }); });
(void)({ const double t166644 = 1.0; set(a2_71216, NM(370), Value(t166644), SITE(104222)); t166644; });
(void)({ const Value t166646 = ({ const Value t166645 = get(o_71214, NM(361), SITE(104223)); set(a2_71216, NM(361), t166645, SITE(104224)); t166645; }); set(a2_71216, NM(723), t166646, SITE(104225)); t166646; });
Value off3_71220 = ({ const Value t166647 = S44_71215; ({ const Value t166648[] = {get(o_71214, NM(1117), SITE(104226)), a2_71216, ({ const Value t166649 = get(o_71214, NM(1118), SITE(104227)); truthy(t166649) ? t166649 : Value((-12.0)); })}; invoke(t166647, NM(1148), SITE(104228), t166648, uint32_t(3)); }); }); Value more8_71221 = Value(array()); Value T6_71222 = ({ const Value t166650 = S44_71215; ({ const Value t166651[] = {({ const Value t166652 = get(o_71214, NM(123), SITE(104229)); truthy(t166652) ? t166652 : Value(45.0); }), ({ const Value t166653 = get(o_71214, NM(428), SITE(104230)); truthy(t166653) ? t166653 : Value(95.0); })}; invoke(t166650, NM(126), SITE(104231), t166651, uint32_t(2)); }); }); Value t0_71223 = get(S44_71215, NM(174), SITE(104232));
double n3_71224 = 0.0;
while (less(Value((num(get(S44_71215, NM(174), SITE(104233))) - num(t0_71223))), T6_71222, 0)) {
{
(void)(co_await Each{({ const Value t166654 = S44_71215; ({ const Value t166655[] = {({ const Value t166656 = S44_71215; ({ const Value t166657[] = {Value(3.0), Value(9.0)}; invoke(t166656, NM(126), SITE(104234), t166657, uint32_t(2)); }); })}; invoke(t166654, NM(1074), SITE(104235), t166655, uint32_t(1)); }); })});
if (truthy(({ const bool t166662 = less(lengthOf(({ const Value t166658 = more8_71221; ({ const Value t166659[] = {Value(function(w11345, "", 1, {}, 2))}; invoke(t166658, NM(70), SITE(104236), t166659, uint32_t(1)); }); }), SITE(104237)), Value(3.0), 0); !t166662 ? Value(t166662) : ({ const Value t166660 = S44_71215; ({ const Value t166661[] = {Value(0.75)}; invoke(t166660, NM(124), SITE(104238), t166661, uint32_t(1)); }); }); }))) {
{
double i_71226 = (n3_71224 = (n3_71224 + 1.0));
(void)({ const Value t166663 = more8_71221; ({ const Value t166664[] = {({ const Value t166665 = S44_71215; ({ const Value t166666[] = {({ const Value t166667 = Value(function(w11346, "", 0, {S44_71215, Value(i_71226), o_71214, h4_71219}, 0)); call(t166667, undefined, nullptr, uint32_t(0)); })}; invoke(t166665, NM(453), SITE(104239), t166666, uint32_t(1)); }); })}; invoke(t166663, NM(2), SITE(104240), t166664, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_71220, undefined, nullptr, uint32_t(0));
(void)({ const double t166668 = 0.0; set(a2_71216, NM(723), Value(t166668), SITE(104241)); t166668; });
(void)({ const Value t166669 = TX(500); set(a2_71216, NM(361), t166669, SITE(104242)); t166669; });
if (truthy(({ const Value t166670 = more8_71221; ({ const Value t166671[] = {Value(function(w11347, "", 1, {}, 2))}; invoke(t166670, NM(73), SITE(104243), t166671, uint32_t(1)); }); }))) {
(void)({ const Value t166672 = S44_71215; ({ const Value t166673[] = {TX(1419), Value((-16.0)), a2_71216}; invoke(t166672, NM(1117), SITE(104244), t166673, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166674 = a2_71216; ({ const Value t166675[] = {TX(1364), Value(2.4)}; invoke(t166674, NM(1135), SITE(104245), t166675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166676 = S44_71215; ({ const Value t166677[] = {Value(function(w11348, "", 0, {more8_71221}, 2)), Value(45.0)}; invoke(t166676, NM(1146), SITE(104246), t166677, uint32_t(2)); }); })});
(void)({ const bool t166678 = true; set(h4_71219, NM(1139), Value(t166678), SITE(104247)); t166678; });
if (truthy(t_71218)) {
(void)({ const bool t166679 = true; set(t_71218, NM(1139), Value(t166679), SITE(104248)); t166679; });
}
(void)(co_await Each{({ const Value t166680 = a2_71216; ({ const Value t166681[] = {TX(1234), Value(1.4)}; invoke(t166680, NM(1135), SITE(104249), t166681, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166682 = a2_71216; invoke(t166682, NM(143), SITE(104250), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67957
static Sleeper g11395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71344 = c[0]; 
Value a2_71345 = ({ const Value t167159 = S44_71344; ({ const Value t167160[] = {({ const Value t167161 = S44_71344; ({ const Value t167162[] = {TX(1119), TX(1342), TX(1161), TX(1126), TX(53)}; invoke(t167161, NM(1132), SITE(104596), t167162, uint32_t(5)); }); })}; invoke(t167159, NM(1133), SITE(104597), t167160, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167163 = a2_71345; ({ const Value t167164[] = {get(S44_71344, NM(7), SITE(104598)), get(S44_71344, NM(493), SITE(104599))}; invoke(t167163, NM(1131), SITE(104600), t167164, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167165[] = {S44_71344, a2_71345, ({ const Value t167166 = S44_71344; ({ const Value t167167[] = {Value(18.0), Value(40.0)}; invoke(t167166, NM(126), SITE(104601), t167167, uint32_t(2)); }); })}; call(G.smoker_7528, undefined, t167165, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167168 = a2_71345; invoke(t167168, NM(143), SITE(104602), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68429
Value w11429(const Call& c) { (void)c;     Value a2_71456 = c[0]; 
return ({ const Value t168078 = a2_71456; ({ const Value t168079[] = {Value(1.0)}; invoke(t168078, NM(143), SITE(105256), t168079, uint32_t(1)); }); });
}
// leave 70112
Value w11554(const Call& c) { (void)c; Value self = c.self;  const Value g_71828 = c.fn->held_()[0]; const Value L5_71829 = c.fn->held_()[1];   
(void)({ const bool t169843 = false; set(g_71828, NM(761), Value(t169843), SITE(106588)); t169843; });
(void)({ const Value t169844 = get(g_71828, NM(174), SITE(106589)); set(g_71828, NM(101), t169844, SITE(106590)); t169844; });
(void)({ const Value t169845 = L5_71829; ({ const Value t169846[] = {TX(5030), Value((-16.0)), self, Value(0.8)}; invoke(t169845, NM(1117), SITE(106591), t169846, uint32_t(4)); }); });
return undefined;
}
// outside 70689
Value w11657(const Call& c) { (void)c;     Value K2_72184 = c[0]; Value a2_72185 = c[1]; 
return Value(((equal(get(get(get(K2_72184, NM(500), SITE(107605)), NM(104), SITE(107606)), NM(80), SITE(107607)), TX(191)) && !truthy(get(a2_72185, NM(664), SITE(107608)))) && !truthy(({ Value t170894; t170894 = ({ const Value t170896 = ({ const Value t170895 = get(K2_72184, NM(1088), SITE(107609)); if (t170895.none()) goto L170893; get(t170895, NM(219), SITE(107610)); }); if (t170896.none()) goto L170893; get(t170896, NM(756), SITE(107611)); }); L170893: t170894; }))));
}
// flowers 70988
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72550 = c[0]; Value a2_72551 = c[1]; Value x_72552 = c[2]; Value y_72553 = c[3]; Value m3_72554 = c[4]; Value t_72555 = c[5]; 
Value P15_72556 = ({ const Value t171313[] = {K2_72550, a2_72551, x_72552, y_72553, m3_72554}; call(G.pen2_2224, undefined, t171313, uint32_t(5)); });
{ double i_72557 = 0.0;
for (; (i_72557 < 6.0); (i_72557 = (i_72557 + 1.0))) {
{
(void)({ const Value t171315 = P15_72556; ({ const Value t171316[] = {listed({listed({Value(((i_72557 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72557 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t171317[] = {TX(844)}; call(t_72555, undefined, t171317, uint32_t(1)); }), Value(0.015)}; invoke(t171315, NM(49), SITE(107789), t171316, uint32_t(3)); }); });
(void)({ const Value t171318 = P15_72556; ({ const Value t171319[] = {Value(((i_72557 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t171320[] = {({ Value t171321 = listed({TX(845), TX(846), TX(12001)}); element(t171321, Jmod(i_72557, 3.0)); })}; call(t_72555, undefined, t171320, uint32_t(1)); }), Value(false)}; invoke(t171318, NM(349), SITE(107790), t171319, uint32_t(5)); }); });
}
} }
return undefined;
}
// wheelchair 71026
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72576 = c[0]; Value a2_72577 = c[1]; Value x_72578 = c[2]; Value y_72579 = c[3]; Value m3_72580 = c[4]; Value t_72581 = c[5]; Value line10_72582 = c[6]; 
Value P15_72583 = ({ const Value t171385[] = {K2_72576, a2_72577, x_72578, y_72579, m3_72580, line10_72582}; call(G.pen2_2224, undefined, t171385, uint32_t(6)); });
(void)({ const Value t171386 = get(P15_72583, NM(186), SITE(107832)); invoke(t171386, NM(119), SITE(107833), nullptr, uint32_t(0)); });
(void)({ const Value t171387 = get(P15_72583, NM(186), SITE(107834)); ({ const Value t171388[] = {({ const Value t171389 = P15_72583; ({ const Value t171390[] = {Value((-0.08))}; invoke(t171389, NM(477), SITE(107835), t171390, uint32_t(1)); }); }), ({ const Value t171391 = P15_72583; ({ const Value t171392[] = {Value(0.3)}; invoke(t171391, NM(560), SITE(107836), t171392, uint32_t(1)); }); }), Value((0.3 * num(m3_72580))), Value(0.0), Value(G.TAU20_2205)}; invoke(t171387, NM(275), SITE(107837), t171388, uint32_t(5)); }); });
(void)({ Value t171395 = get(P15_72583, NM(186), SITE(107838)); ({ const Value t171394 = ({ const Value t171393[] = {TX(520)}; call(t_72581, undefined, t171393, uint32_t(1)); }); set(t171395, NM(289), t171394, SITE(107839)); t171394; }); });
(void)({ Value t171398 = get(P15_72583, NM(186), SITE(107840)); ({ const Value t171397 = ({ const Value t171396[] = {Value(1.2), Value((0.035 * num(m3_72580)))}; call(G.max9_2201, undefined, t171396, uint32_t(2)); }); set(t171398, NM(290), t171397, SITE(107841)); t171397; }); });
(void)({ const Value t171399 = get(P15_72583, NM(186), SITE(107842)); invoke(t171399, NM(291), SITE(107843), nullptr, uint32_t(0)); });
(void)({ const Value t171400 = P15_72583; ({ const Value t171401[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t171402[] = {TX(514)}; call(t_72581, undefined, t171402, uint32_t(1)); })}; invoke(t171400, NM(349), SITE(107844), t171401, uint32_t(4)); }); });
(void)({ const Value t171403 = P15_72583; ({ const Value t171404[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t171405[] = {TX(514)}; call(t_72581, undefined, t171405, uint32_t(1)); }), Value(0.05)}; invoke(t171403, NM(49), SITE(107845), t171404, uint32_t(3)); }); });
return undefined;
}
// step 72416
Value w11775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t172426 = c[0]; needObject(t172426); Value s2_72953 = get(t172426, NM(103), SITE(108602)); Value v_72954 = get(t172426, NM(296), SITE(108603)); Value time_72955 = get(t172426, NM(502), SITE(108604)); Value t172427 = get(t172426, NM(85), SITE(108605)); if (t172427.undef()) t172427 = Value(4.6); Value len3_72956 = t172427; Value t172428 = get(t172426, NM(65), SITE(108606)); if (t172428.undef()) t172428 = Value(0.0); Value dark5_72957 = t172428; Value here3_72958 = get(t172426, NM(501), SITE(108607)); Value doy_72959 = get(t172426, NM(614), SITE(108608)); Value t172429 = get(t172426, NM(1512), SITE(108609)); if (t172429.undef()) t172429 = Value(array()); Value cars6_72960 = t172429; Value t172430 = get(t172426, NM(1451), SITE(108610)); if (t172430.undef()) t172430 = Value((-99.0)); Value alarm_72961 = t172430; Value t172431 = get(t172426, NM(159), SITE(108611)); if (t172431.undef()) t172431 = Value(false); Value over25_72962 = t172431; 
(void)({ const Value t172432 = over25_72962; set(self, NM(159), t172432, SITE(108612)); t172432; });
Value dt_72963 = (looseEqual(get(self, NM(174), SITE(108614)), null) ? Value(0.0) : ({ const Value t172433[] = {Value((num(time_72955) - num(get(self, NM(174), SITE(108613))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t172433, uint32_t(3)); })); bool jump_72964 = (looseEqual(get(self, NM(174), SITE(108615)), null) || (std::fabs((num(s2_72953) - num(get(self, NM(103), SITE(108616))))) > 400.0));
(void)({ const Value t172434 = time_72955; set(self, NM(174), t172434, SITE(108617)); t172434; });
(void)({ const Value t172435 = s2_72953; set(self, NM(103), t172435, SITE(108618)); t172435; });
(void)({ const Value t172436 = v_72954; set(self, NM(296), t172436, SITE(108619)); t172436; });
(void)({ const Value t172437 = dark5_72957; set(self, NM(65), t172437, SITE(108620)); t172437; });
(void)({ const Value t172438 = here3_72958; set(self, NM(501), t172438, SITE(108621)); t172438; });
(void)({ const Value t172439 = doy_72959; set(self, NM(614), t172439, SITE(108622)); t172439; });
if (!truthy(get(get(get(self, NM(4), SITE(108623)), NM(104), SITE(108624)), NM(2996), SITE(108625)))) {
return undefined;
}
Value R6_72965 = get(self, NM(214), SITE(108626)); double a2_72966 = std::floor(({ double t172440 = (num(s2_72953) - 900.0); (t172440 / G.CELL9_2249); })); double b_72967 = std::floor(({ Value t172441 = add(s2_72953, R6_72965); (num(t172441) / G.CELL9_2249); }));
{ double n3_72968 = a2_72966;
for (; (n3_72968 <= b_72967); (n3_72968 = (n3_72968 + 1.0))) {
{
Value p_72969 = ({ const Value t172443 = self; ({ const Value t172444[] = {Value(n3_72968)}; invoke(t172443, NM(1044), SITE(108627), t172444, uint32_t(1)); }); });
if (truthy(({ const Value t172450 = ({ const bool t172447 = !truthy(p_72969); t172447 ? Value(t172447) : ({ const Value t172445 = get(self, NM(1015), SITE(108628)); ({ const Value t172446[] = {Value(n3_72968)}; invoke(t172445, NM(84), SITE(108629), t172446, uint32_t(1)); }); }); }); truthy(t172450) ? t172450 : ({ const Value t172448 = get(self, NM(1077), SITE(108630)); ({ const Value t172449[] = {Value(n3_72968)}; invoke(t172448, NM(84), SITE(108631), t172449, uint32_t(1)); }); }); }))) {
continue;
}
double d_72970 = (num(get(p_72969, NM(103), SITE(108632))) - num(s2_72953));
if ((less(Value(d_72970), R6_72965, 1) || ((d_72970 < (-60.0)) && !jump_72964))) {
continue;
}
if ((d_72970 < Jmin(400.0, (num(R6_72965) * 0.6)))) {
{
(void)({ const Value t172451 = get(self, NM(1077), SITE(108633)); ({ const Value t172452[] = {Value(n3_72968), Value(1.0)}; invoke(t172451, NM(76), SITE(108634), t172452, uint32_t(2)); }); });
continue;
}
}
Value g_72971 = ({ const Value t172453 = self; ({ const Value t172454[] = {p_72969}; invoke(t172453, NM(1289), SITE(108635), t172454, uint32_t(1)); }); });
if (truthy(g_72971)) {
(void)({ const Value t172455 = get(self, NM(1015), SITE(108636)); ({ const Value t172456[] = {Value(n3_72968), g_72971}; invoke(t172455, NM(76), SITE(108637), t172456, uint32_t(2)); }); });
} else {
(void)({ const Value t172457 = get(self, NM(1077), SITE(108638)); ({ const Value t172458[] = {Value(n3_72968), Value(1.0)}; invoke(t172457, NM(76), SITE(108639), t172458, uint32_t(2)); }); });
}
}
} }
for (Walk t172459(({ const Value t172460 = get(self, NM(1077), SITE(108640)); invoke(t172460, NM(112), SITE(108641), nullptr, uint32_t(0)); })); t172459.next();) { Value n3_72972 = t172459.now();
if (({ double t172462 = std::fabs((({ Value t172461 = add(n3_72972, Value(0.5)); (num(t172461) * G.CELL9_2249); }) - num(s2_72953))); (t172462 > (G.CELL9_2249 * 1.5)); })) {
(void)({ const Value t172463 = get(self, NM(1077), SITE(108642)); ({ const Value t172464[] = {n3_72972}; invoke(t172463, NM(115), SITE(108643), t172464, uint32_t(1)); }); });
}
}
for (Walk t172465(get(self, NM(1015), SITE(108644))); t172465.next();) { const Value t172466 = listOf(t172465.now()); Value n3_72973 = element(t172466, 0.0); Value g_72974 = element(t172466, 1.0);
{
if (({ double t172467 = std::fabs((num(get(g_72974, NM(103), SITE(108645))) - num(s2_72953))); less(Value(t172467), add(R6_72965, Value(900.0)), 1); })) {
{
(void)({ const Value t172468 = get(self, NM(1015), SITE(108646)); ({ const Value t172469[] = {n3_72973}; invoke(t172468, NM(115), SITE(108647), t172469, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t172470 = self; ({ const Value t172471[] = {g_72974, dt_72963, s2_72953, v_72954, len3_72956, cars6_72960, Value(((num(time_72955) - num(alarm_72961)) < 4.0))}; invoke(t172470, NM(1575), SITE(108648), t172471, uint32_t(7)); }); });
}
}
return undefined;
}
// hoistHook 72807
Value w11836(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2442;
}
// turbo 72831
Value w11860(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2440;
}
// kh 73313
Value w11898(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73360 = c[0]; Value seed2_73361 = c[1]; Value ph_73362 = c[2]; 
Value r4_73363 = ({ const Value t173142[] = {seed2_73361, Value(17.0)}; call(G.dice3_2282, undefined, t173142, uint32_t(2)); }); Value P15_73364 = ({ const Value t173143[] = {Value(0.72), Value(0.92)}; call(r4_73363, undefined, t173143, uint32_t(2)); }); Value s2_73365 = ({ const Value t173144[] = {seed2_73361, Value(4.0)}; call(G.hash_268, undefined, t173144, uint32_t(2)); }); Value C7_73366 = Value(array()); double turn8_73367 = (2.7 + (0.2 * std::sin((num(ph_73362) * 0.7))));
{ double i_73368 = (-1.0);
for (; ({ double t173146 = i_73368; (t173146 < ((num(W9_73360) / num(P15_73364)) + 1.0)); }); (i_73368 = (i_73368 + 1.0))) {
(void)({ const Value t173147 = C7_73366; ({ const Value t173148[] = {listed({Value((num(({ double t173150 = (i_73368 + 0.5); add(Value(t173150), ({ const Value t173149[] = {Value((-0.13)), Value(0.13)}; call(r4_73363, undefined, t173149, uint32_t(2)); })); })) * num(P15_73364))), add(Value(0.56), ({ const Value t173151[] = {Value((-0.03)), Value(0.05)}; call(r4_73363, undefined, t173151, uint32_t(2)); })), ({ const Value t173152[] = {Value(0.75), Value(1.12)}; call(r4_73363, undefined, t173152, uint32_t(2)); })})}; invoke(t173147, NM(2), SITE(108890), t173148, uint32_t(1)); }); });
} }
return Value(function(w11899, "", 2, {s2_73365, ph_73362, C7_73366, P15_73364, Value(turn8_73367), W9_73360}, 2));
}
// cs 73496
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73639 = c[0]; Value ph_73640 = c[1]; Value r4_73641 = c[2]; 
Value a2_73642 = ({ const Value t173455[] = {Value((-0.7)), Value(0.7)}; call(r4_73641, undefined, t173455, uint32_t(2)); }); double ca_73643 = std::cos(num(a2_73642)); double sa_73644 = std::sin(num(a2_73642)); Value s0_73645 = ({ const Value t173456[] = {s2_73639, Value(7.0)}; call(G.hash_268, undefined, t173456, uint32_t(2)); }); Value s1_73646 = ({ const Value t173457[] = {s2_73639, Value(8.0)}; call(G.hash_268, undefined, t173457, uint32_t(2)); });
return Value(function(w11925, "", 3, {s0_73645, Value(ca_73643), Value(sa_73644), s1_73646, ph_73640}, 2));
}
// pools 75520
Value w12013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74113 = c[0]; Value b_74114 = c[1]; 
Value pool4_74115 = get(get(self, NM(640), SITE(110477)), NM(1071), SITE(110478)); Value out10_74116 = Value(array());
if ((less(pool4_74115, Value(0.8), 0) || less(({ const Value t175072 = ({ Value t175070; t175070 = ({ const Value t175071 = get(self, NM(1290), SITE(110479)); if (t175071.none()) goto L175069; get(t175071, NM(1389), SITE(110480)); }); L175069: t175070; }); truthy(t175072) ? t175072 : Value(0.0); }), Value(0.5), 1))) {
return out10_74116;
}
{ double i_74117 = std::floor(({ double t175074 = (num(a2_74113) - 8.0); (t175074 / G.CELL10_2367); }));
for (; ({ double t175076 = i_74117; (t175076 <= std::floor(({ Value t175075 = add(b_74114, Value(8.0)); (num(t175075) / G.CELL10_2367); }))); }); (i_74117 = (i_74117 + 1.0))) {
{
Value q2_74118 = ({ const Value t175077 = get(self, NM(3201), SITE(110481)); ({ const Value t175078[] = {Value(i_74117)}; invoke(t175077, NM(75), SITE(110482), t175078, uint32_t(1)); }); });
if (({ Value t175079 = q2_74118; equal(t175079, ({ 0.0; undefined; })); })) {
{
(void)(q2_74118 = ({ const Value t175080 = self; ({ const Value t175081[] = {Value(i_74117)}; invoke(t175080, NM(357), SITE(110483), t175081, uint32_t(1)); }); }));
if (less(get(get(self, NM(3201), SITE(110484)), NM(111), SITE(110485)), Value(400.0), 1)) {
(void)({ const Value t175082 = get(self, NM(3201), SITE(110486)); invoke(t175082, NM(530), SITE(110487), nullptr, uint32_t(0)); });
}
(void)({ const Value t175083 = get(self, NM(3201), SITE(110488)); ({ const Value t175084[] = {Value(i_74117), q2_74118}; invoke(t175083, NM(76), SITE(110489), t175084, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_74118) || less(pool4_74115, get(q2_74118, NM(1324), SITE(110490)), 2)) || less(({ Value t175085 = get(q2_74118, NM(103), SITE(110491)); add(t175085, get(q2_74118, NM(85), SITE(110492))); }), a2_74113, 0)) || less(Value(({ Value t175086 = get(q2_74118, NM(103), SITE(110493)); (num(t175086) - num(get(q2_74118, NM(85), SITE(110494)))); })), b_74114, 1))) {
continue;
}
(void)f2024(q2_74118, pool4_74115, MISSING);
(void)({ const Value t175087 = out10_74116; ({ const Value t175088[] = {q2_74118}; invoke(t175087, NM(2), SITE(110495), t175088, uint32_t(1)); }); });
}
} }
for (Walk t175089(({ const Value t175090 = self; ({ const Value t175091[] = {a2_74113, b_74114}; invoke(t175090, NM(3216), SITE(110496), t175091, uint32_t(2)); }); })); t175089.next();) { Value q2_74119 = t175089.now();
{
(void)f2024(q2_74119, pool4_74115, 0.78);
(void)({ const Value t175092 = out10_74116; ({ const Value t175093[] = {q2_74119}; invoke(t175092, NM(2), SITE(110497), t175093, uint32_t(1)); }); });
}
}
return out10_74116;
}
// function 76375
Value w12086(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74395 = c.fn->held_()[0]; const Value P15_74400 = c.fn->held_()[1]; const Value h4_74402 = c.fn->held_()[2];   
return ({ const Value t176194 = self; ({ const Value t176195[] = {c2_74395, P15_74400, ({ const Value t176196[] = {Value(7.0)}; call(h4_74402, undefined, t176196, uint32_t(1)); }), Value(0.0)}; invoke(t176194, NM(2439), SITE(111295), t176195, uint32_t(4)); }); });
}
// function 78198
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75762 = c[0]; 
{ double n3_75763 = 0.0;
for (; (n3_75763 < 4.0); (n3_75763 = (n3_75763 + 1.0))) {
(void)({ const Value t178802 = p3_75762; ({ const Value t178803[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178804 = n3_75763; (t178804 * G.TAU29_2409); }) / 4.0)) * 0.11)), Value((std::sin((({ double t178805 = n3_75763; (t178805 * G.TAU29_2409); }) / 4.0)) * 0.11))})}), TX(1832), Value(0.02)}; invoke(t178802, NM(117), SITE(113426), t178803, uint32_t(3)); }); });
} }
return undefined;
}
// brink 81581
Value w12486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76850 = c[0]; Value z_76851 = c[1]; 
if (less(z_76851, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_76852 = get(self, NM(4), SITE(114835)); Value RG_76853 = get(self, NM(646), SITE(114836)); Value c2_76854 = ({ const Value t181170 = w_76852; ({ const Value t181171[] = {X_76850}; invoke(t181170, NM(480), SITE(114837), t181171, uint32_t(1)); }); }); double left_76855 = (num(X_76850) - num(get(c2_76854, NM(486), SITE(114838)))); double right2_76856 = (num(get(c2_76854, NM(101), SITE(114839))) - num(X_76850)); bool own9_76857 = !!truthy(get(element(RG_76853, get(c2_76854, NM(199), SITE(114840))), NM(64), SITE(114841)));
if ((Jmin(left_76855, right2_76856) > 2400.0)) {
return Value((own9_76857 ? 10000.0 : 0.0));
}
bool l_76858 = (left_76855 < right2_76856); double d_76859 = (l_76858 ? left_76855 : right2_76856); Value o_76860 = ({ const Value t181172 = w_76852; ({ const Value t181173[] = {(l_76858 ? Value((num(get(c2_76854, NM(486), SITE(114842))) - 1.0)) : add(get(c2_76854, NM(101), SITE(114843)), Value(1.0)))}; invoke(t181172, NM(480), SITE(114844), t181173, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_76853, get(o_76860, NM(199), SITE(114845))), NM(64), SITE(114846))) == own9_76857)) {
return Value((own9_76857 ? 10000.0 : 0.0));
}
double id_76861 = Jround(num((l_76858 ? get(c2_76854, NM(486), SITE(114847)) : get(c2_76854, NM(101), SITE(114848))))); Value sd_76862 = get(w_76852, NM(492), SITE(114849)); double e_76863 = ({ double t181180 = ({ double t181177 = (((own9_76857 ? d_76859 : (-d_76859)) - 46.0) - (26.0 * num(({ const Value t181174[] = {sd_76862, Value(1700.0), Value((id_76861 + (num(z_76851) / 60.0)))}; call(G.noise_269, undefined, t181174, uint32_t(3)); })))); (t181177 - ({ double t181176 = (num(z_76851) * 0.3); (t181176 * num(({ const Value t181175[] = {sd_76862, Value(1701.0), Value((id_76861 + (std::log(num(z_76851)) * 2.3)))}; call(G.noise_269, undefined, t181175, uint32_t(3)); }))); })); }); (t181180 - ({ double t181179 = Jmin(9.0, (num(z_76851) * 0.06)); (t181179 * num(({ const Value t181178[] = {sd_76862, Value(1702.0), Value((num(X_76850) / (3.0 + (num(z_76851) * 0.04))))}; call(G.noise_269, undefined, t181178, uint32_t(3)); }))); })); });
return Value(((e_76863 <= 0.0) ? 0.0 : ({ double t181182 = Jmax(500.0, (num(z_76851) * 1.6)); (t181182 * num(({ const Value t181181[] = {Value(e_76863), Value(0.0), Value((40.0 + (num(z_76851) * 0.1)))}; call(G.ease_267, undefined, t181181, uint32_t(3)); }))); })));
}
// river3 87005
Value w12550(const Call& c) { (void)c;     Value K2_77224 = c[0]; 
return ({ const Value t181916 = get(({ Value t181914 = get(K2_77224, NM(646), SITE(115295)); element(t181914, get(K2_77224, NM(647), SITE(115296))); }), NM(701), SITE(115297)); truthy(t181916) ? t181916 : get(({ Value t181915 = get(K2_77224, NM(646), SITE(115298)); element(t181915, get(K2_77224, NM(649), SITE(115299))); }), NM(701), SITE(115300)); });
}
// romanchurch 87190
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77387 = c[0]; Value i_77388 = c[1]; Value T6_77389 = c[2]; 
Value P15_77390 = ({ const Value t182238[] = {K2_77387, T6_77389, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t182239 = T6_77389; ({ const Value t182240[] = {Value(1.0)}; invoke(t182239, NM(61), SITE(115460), t182240, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2716, undefined, t182238, uint32_t(3)); }); Value q2_77391 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t182241 = P15_77390; ({ const Value t182242[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77391, G.TERRA_2707, Value(0.0)}; invoke(t182241, NM(282), SITE(115461), t182242, uint32_t(8)); }); });
(void)({ const Value t182243 = P15_77390; ({ const Value t182244[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77388, NM(492), SITE(115462)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t182243, NM(569), SITE(115463), t182244, uint32_t(10)); }); });
(void)({ const Value t182245 = P15_77390; ({ const Value t182246[] = {listed({({ const Value t182247 = global(NM(122), SITE(115464)); ({ const Value t182248[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12568, "", 2, {}, 2))}; invoke(t182247, NM(123), SITE(115465), t182248, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t182245, NM(210), SITE(115466), t182246, uint32_t(3)); }); });
(void)({ const Value t182249 = P15_77390; ({ const Value t182250[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77391}; invoke(t182249, NM(562), SITE(115467), t182250, uint32_t(2)); }); });
(void)({ const Value t182251[] = {P15_77390, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t182252 = T6_77389; ({ const Value t182253[] = {Value(2.0)}; invoke(t182252, NM(61), SITE(115468), t182253, uint32_t(1)); }); }))))), Value(5.4), get(i_77388, NM(492), SITE(115469)), Value((less(({ const Value t182254 = T6_77389; ({ const Value t182255[] = {Value(3.0)}; invoke(t182254, NM(61), SITE(115470), t182255, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77391}; call(G.bell3_2718, undefined, t182251, uint32_t(8)); });
(void)({ const Value t182256 = P15_77390; ({ const Value t182257[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t182256, NM(562), SITE(115471), t182257, uint32_t(2)); }); });
(void)({ const Value t182258 = P15_77390; ({ const Value t182259[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t182258, NM(567), SITE(115472), t182259, uint32_t(3)); }); });
for (Walk t182260(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t182260.next();) { Value a2_77394 = t182260.now();
if (less(get(get(K2_77387, NM(501), SITE(115473)), NM(42), SITE(115474)), Value(900.0), 0)) {
(void)({ const Value t182261[] = {P15_77390, a2_77394, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t182262[] = {get(i_77388, NM(492), SITE(115475)), a2_77394}; call(G.hash_268, undefined, t182262, uint32_t(2)); }))))), Value(double(i32(num(a2_77394)) & i32(3.0)))}; call(G.cypress_2714, undefined, t182261, uint32_t(5)); });
} else {
(void)({ const Value t182263 = P15_77390; ({ const Value t182264[] = {a2_77394, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t182265[] = {get(i_77388, NM(492), SITE(115476)), a2_77394}; call(G.hash_268, undefined, t182265, uint32_t(2)); }))))), TX(537), Value(double(i32(num(a2_77394)) & i32(3.0)))}; invoke(t182263, NM(574), SITE(115477), t182264, uint32_t(5)); }); });
}
}
return undefined;
}
// engadinvillage 87563
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77618 = c[0]; Value i_77619 = c[1]; Value T6_77620 = c[2]; 
Value g_77621 = ({ const Value t182949 = K2_77618; ({ const Value t182950[] = {Value(0.7), get(T6_77620, NM(302), SITE(115892))}; invoke(t182949, NM(34), SITE(115893), t182950, uint32_t(2)); }); }); Value P15_77622 = f477(K2_77618, T6_77620, made(SHAPE(965), {g_77621})); double n3_77623 = (8.0 + double(i32((num(({ const Value t182951 = T6_77620; ({ const Value t182952[] = {Value(1.0)}; invoke(t182951, NM(61), SITE(115894), t182952, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77624 = 1.0;
for (; (q2_77624 >= 0.0); (q2_77624 = (q2_77624 - 1.0))) {
{
if (!truthy(q2_77624)) {
{
double a2_77625 = (10.0 * (num(({ const Value t182954 = T6_77620; ({ const Value t182955[] = {Value(6.0)}; invoke(t182954, NM(61), SITE(115895), t182955, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t182956 = P15_77622; ({ const Value t182957[] = {Value((a2_77625 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182956, NM(282), SITE(115896), t182957, uint32_t(8)); }); });
(void)({ const Value t182958 = P15_77622; ({ const Value t182959[] = {Value((a2_77625 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77619, NM(492), SITE(115897)), Value(90.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t182958, NM(569), SITE(115898), t182959, uint32_t(10)); }); });
(void)({ const Value t182960[] = {P15_77622, Value(a2_77625), Value(2.0), Value(24.0), Value(5.0), get(i_77619, NM(492), SITE(115899)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2718, undefined, t182960, uint32_t(8)); });
}
}
{ double e_77626 = 0.0;
for (; ({ double t182962 = e_77626; (t182962 < (n3_77623 - q2_77624)); }); (e_77626 = (e_77626 + 1.0))) {
{
double a2_77627 = ({ double t182967 = ({ double t182966 = ((e_77626 - (n3_77623 / 2.0)) * 17.0); (t182966 + (6.0 * num(({ const Value t182963 = T6_77620; ({ const Value t182964[] = {Value(2.0), Value(({ double t182965 = e_77626; (t182965 + (q2_77624 * 20.0)); }))}; invoke(t182963, NM(61), SITE(115900), t182964, uint32_t(2)); }); })))); }); (t182967 + (q2_77624 * 8.0)); }); double w_77628 = (13.0 + (4.0 * num(({ const Value t182968 = T6_77620; ({ const Value t182969[] = {Value(3.0), Value(({ double t182970 = e_77626; (t182970 + (q2_77624 * 9.0)); }))}; invoke(t182968, NM(61), SITE(115901), t182969, uint32_t(2)); }); })))); double h4_77629 = (8.0 + (2.6 * num(({ const Value t182971 = T6_77620; ({ const Value t182972[] = {Value(4.0), Value(({ double t182973 = e_77626; (t182973 + (q2_77624 * 7.0)); }))}; invoke(t182971, NM(61), SITE(115902), t182972, uint32_t(2)); }); })))); Value wall6_77630 = ({ Value t182977 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t182977, double(i32((num(({ const Value t182974 = T6_77620; ({ const Value t182975[] = {Value(5.0), Value(({ double t182976 = e_77626; (t182976 + (q2_77624 * 5.0)); }))}; invoke(t182974, NM(61), SITE(115903), t182975, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t182978 = P15_77622; ({ const Value t182979[] = {listed({listed({Value(a2_77627), Value(((q2_77624 * 4.0) - 1.0))}), listed({Value(a2_77627), Value(((q2_77624 * 4.0) + h4_77629))}), listed({Value((a2_77627 + (w_77628 / 2.0))), Value((((q2_77624 * 4.0) + h4_77629) + (w_77628 * 0.2)))}), listed({Value((a2_77627 + w_77628)), Value(((q2_77624 * 4.0) + h4_77629))}), listed({Value((a2_77627 + w_77628)), Value(((q2_77624 * 4.0) - 1.0))})}), wall6_77630}; invoke(t182978, NM(562), SITE(115904), t182979, uint32_t(2)); }); });
(void)({ const Value t182980 = P15_77622; ({ const Value t182981[] = {listed({listed({Value((a2_77627 - 0.8)), Value((((q2_77624 * 4.0) + h4_77629) - 0.4))}), listed({Value((a2_77627 + (w_77628 / 2.0))), Value(((((q2_77624 * 4.0) + h4_77629) + (w_77628 * 0.2)) + 0.4))}), listed({Value(((a2_77627 + w_77628) + 0.8)), Value((((q2_77624 * 4.0) + h4_77629) - 0.4))}), listed({Value((a2_77627 + (w_77628 / 2.0))), Value(((((q2_77624 * 4.0) + h4_77629) + (w_77628 * 0.2)) - 0.5))})}), ({ const Value t182982 = P15_77622; ({ const Value t182983[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t182982, NM(565), SITE(115905), t182983, uint32_t(1)); }); })}; invoke(t182980, NM(562), SITE(115906), t182981, uint32_t(2)); }); });
(void)({ const Value t182984 = P15_77622; ({ const Value t182985[] = {Value((a2_77627 + 2.0)), Value(((q2_77624 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77628 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t182987 = ({ Value t182986 = get(i_77619, NM(492), SITE(115907)); add(t182986, Value(e_77626)); }); add(t182987, Value((q2_77624 * 30.0))); })}; invoke(t182984, NM(569), SITE(115908), t182985, uint32_t(9)); }); });
if (!truthy(q2_77624)) {
(void)({ const Value t182988 = P15_77622; ({ const Value t182989[] = {listed({listed({Value(((a2_77627 + (w_77628 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77627 + (w_77628 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77627 + (w_77628 * 0.33))), Value(2.4)}), listed({Value(((a2_77627 + (w_77628 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77627 + (w_77628 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t182988, NM(562), SITE(115909), t182989, uint32_t(3)); }); });
}
if (less(get(P15_77622, NM(302), SITE(115910)), Value(1.4), 1)) {
(void)({ const Value t182990 = P15_77622; ({ const Value t182991[] = {listed({listed({listed({Value((a2_77627 + 0.5)), Value((q2_77624 * 4.0))}), listed({Value((a2_77627 + 0.5)), Value((((q2_77624 * 4.0) + h4_77629) - 0.4))})}), listed({listed({Value(((a2_77627 + w_77628) - 0.5)), Value((q2_77624 * 4.0))}), listed({Value(((a2_77627 + w_77628) - 0.5)), Value((((q2_77624 * 4.0) + h4_77629) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t182990, NM(210), SITE(115911), t182991, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// castlehotel 87583
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77631 = c[0]; Value i_77632 = c[1]; Value T6_77633 = c[2]; 
Value P15_77634 = ({ const Value t182992[] = {K2_77631, T6_77633, made(SHAPE(1567), {({ const Value t182993 = K2_77631; ({ const Value t182994[] = {Value(0.6), get(T6_77633, NM(302), SITE(115912))}; invoke(t182993, NM(34), SITE(115913), t182994, uint32_t(2)); }); }), Value((less(({ const Value t182995 = T6_77633; ({ const Value t182996[] = {Value(1.0)}; invoke(t182995, NM(61), SITE(115914), t182996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2716, undefined, t182992, uint32_t(3)); }); Value q2_77635 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77636 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t182997 = P15_77634; ({ const Value t182998[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77633, NM(1409), SITE(115915))}; invoke(t182997, NM(562), SITE(115916), t182998, uint32_t(2)); }); });
(void)({ const Value t182999 = P15_77634; ({ const Value t183000[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77635}; invoke(t182999, NM(476), SITE(115917), t183000, uint32_t(5)); }); });
(void)({ const Value t183001 = P15_77634; ({ const Value t183002[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77632, NM(492), SITE(115918))}; invoke(t183001, NM(569), SITE(115919), t183002, uint32_t(9)); }); });
(void)({ const Value t183003 = P15_77634; ({ const Value t183004[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t183005 = P15_77634; ({ const Value t183006[] = {s2_77636}; invoke(t183005, NM(565), SITE(115920), t183006, uint32_t(1)); }); })}; invoke(t183003, NM(562), SITE(115921), t183004, uint32_t(2)); }); });
for (Walk t183007(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t183007.next();) { const Value t183008 = listOf(t183007.now()); Value a2_77637 = element(t183008, 0.0); Value w_77638 = element(t183008, 1.0); Value h4_77639 = element(t183008, 2.0);
{
(void)({ const Value t183009 = P15_77634; ({ const Value t183010[] = {a2_77637, Value(6.0), w_77638, h4_77639, q2_77635}; invoke(t183009, NM(476), SITE(115922), t183010, uint32_t(5)); }); });
(void)({ const Value t183011 = P15_77634; ({ const Value t183012[] = {add(a2_77637, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77638) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77632, NM(492), SITE(115923)), a2_77637)}; invoke(t183011, NM(569), SITE(115924), t183012, uint32_t(9)); }); });
(void)({ const Value t183013 = P15_77634; ({ const Value t183014[] = {listed({listed({Value((num(a2_77637) - 0.6)), add(h4_77639, Value(6.0))}), listed({add(a2_77637, Value((num(w_77638) / 2.0))), add(h4_77639, Value(19.0))}), listed({add(add(a2_77637, w_77638), Value(0.6)), add(h4_77639, Value(6.0))})}), ({ const Value t183015 = P15_77634; ({ const Value t183016[] = {s2_77636}; invoke(t183015, NM(565), SITE(115925), t183016, uint32_t(1)); }); })}; invoke(t183013, NM(562), SITE(115926), t183014, uint32_t(2)); }); });
(void)({ const Value t183017 = P15_77634; ({ const Value t183018[] = {listed({listed({listed({add(a2_77637, Value((num(w_77638) / 2.0))), add(h4_77639, Value(19.0))}), listed({add(a2_77637, Value((num(w_77638) / 2.0))), add(h4_77639, Value(23.0))})})}), get(P15_77634, NM(190), SITE(115927)), Value(0.8)}; invoke(t183017, NM(210), SITE(115928), t183018, uint32_t(3)); }); });
}
}
{ double e_77640 = 0.0;
for (; (e_77640 < 8.0); (e_77640 = (e_77640 + 1.0))) {
{
Value a2_77641 = ({ Value t183020 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t183020, e_77640); });
(void)({ const Value t183021 = P15_77634; ({ const Value t183022[] = {a2_77641, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t183023 = T6_77633; ({ const Value t183024[] = {Value(7.0), Value(e_77640)}; invoke(t183023, NM(61), SITE(115929), t183024, uint32_t(2)); }); }))))), TX(537), Value(e_77640)}; invoke(t183021, NM(574), SITE(115930), t183022, uint32_t(5)); }); });
}
} }
(void)({ const Value t183025 = P15_77634; ({ const Value t183026[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t183025, NM(567), SITE(115931), t183026, uint32_t(3)); }); });
return undefined;
}
// h4 87883
Value f12626(Value q2_77832, Value T6_77827, Value p_77828) { Globals& G = *now_; 
return ({ const Value t183542[] = {({ double t183543 = (num(get(T6_77827, NM(127), SITE(116293))) * 7.0); add(Value(t183543), get(p_77828, NM(495), SITE(116294))); }), Value(double(i32(num(get(T6_77827, NM(493), SITE(116295)))) | i32(0.0))), q2_77832}; call(G.hash_268, undefined, t183542, uint32_t(3)); });
}
Value w12626(const Call& c) { (void)c; const Value T6_77827 = c.fn->held_()[0]; const Value p_77828 = c.fn->held_()[1]; return Value(f12626(c[0], T6_77827, p_77828)); }
// function 87937
Value w12639(const Call& c) { (void)c;     Value a2_77893 = c[0]; Value b_77894 = c[1]; 
return Value(({ Value t183705 = element(b_77894, 0.0); (num(t183705) - num(element(a2_77893, 0.0))); }));
}
// swisslake 88261
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78030 = c[0]; Value X_78031 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t184122[] = {sd_78030, Value(1422.0), Value((num(X_78031) / 3000.0))}; call(G.noise_269, undefined, t184122, uint32_t(3)); })))));
}
// function 88356
Value w12693(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78131 = c.fn->held_()[0];  Value K2_78132 = c[0]; Value n3_78133 = c[1]; Value z_78134 = c[2]; Value i0_78135 = c[3]; Value N8_78136 = c[4]; Value x02_78137 = c[5]; Value dx_78138 = c[6]; Value SP_78139 = c[7]; Value Y_78140 = c[8]; 
(void)({ const Value t184261[] = {K2_78132, n3_78133, z_78134, i0_78135, N8_78136, x02_78137, dx_78138, SP_78139, Y_78140}; call(first4_78131, undefined, t184261, uint32_t(9)); });
Value sd_78141 = get(get(K2_78132, NM(500), SITE(116734)), NM(492), SITE(116735)); const Value t184262 = K2_78132; needObject(t184262); Value c2_78142 = get(t184262, NM(186), SITE(116736)); Value css12_78143 = get(t184262, NM(555), SITE(116737)); double m3_78144 = ({ Value t184263 = get(K2_78132, NM(116), SITE(116738)); (num(t184263) / num(add(z_78134, get(K2_78132, NM(587), SITE(116739))))); });
if (truthy(({ const Value t184265 = ({ const Value t184264[] = {K2_78132, TX(1800)}; call(G.has4_2767, undefined, t184264, uint32_t(2)); }); !truthy(t184265) ? t184265 : Value((equal(z_78134, Value(900.0)) || equal(z_78134, Value(1800.0)))); }))) {
(void)f509(K2_78132, n3_78133, z_78134, i0_78135, N8_78136, x02_78137, dx_78138, SP_78139, Y_78140, made(SHAPE(1577), {Value(function(w12694, "share", 2, {K2_78132, sd_78141, n3_78133}, 2)), Value((equal(z_78134, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_78134, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t184267 = ({ const Value t184266[] = {K2_78132, TX(1810)}; call(G.has4_2767, undefined, t184266, uint32_t(2)); }); !truthy(t184267) ? t184267 : Value(equal(z_78134, Value(1800.0))); }))) {
(void)f509(K2_78132, n3_78133, z_78134, i0_78135, N8_78136, x02_78137, dx_78138, SP_78139, Y_78140, made(SHAPE(1577), {Value(function(w12696, "share", 1, {sd_78141, K2_78132}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t184270 = ({ const Value t184269 = ({ const Value t184268[] = {K2_78132, TX(1810)}; call(G.has4_2767, undefined, t184268, uint32_t(2)); }); !truthy(t184269) ? t184269 : Value(less(get(K2_78132, NM(613), SITE(116740)), Value(0.5), 0)); }); !truthy(t184270) ? t184270 : Value((((equal(z_78134, Value(260.0)) || equal(z_78134, Value(480.0))) || equal(z_78134, Value(900.0))) || equal(z_78134, Value(1800.0)))); }))) {
{
double G23_78151 = (num(z_78134) * 0.2); double a2_78152 = (std::floor(((num(i0_78135) * num(dx_78138)) / G23_78151)) - 1.0); double b_78153 = (std::ceil(((num(add(i0_78135, N8_78136)) * num(dx_78138)) / G23_78151)) + 1.0); Value y02_78154 = ({ Value t184271 = get(get(K2_78132, NM(476), SITE(116741)), NM(8), SITE(116742)); add(t184271, get(get(K2_78132, NM(476), SITE(116743)), NM(140), SITE(116744))); });
(void)({ const Value t184272 = c2_78142; invoke(t184272, NM(119), SITE(116745), nullptr, uint32_t(0)); });
double any2_78155 = 0.0;
{ Box* g_78156 = box(Value(a2_78152));
for (bool t184273 = false;; t184273 = true) { if (t184273) { g_78156 = box(g_78156->v); (g_78156->v = Value((num(g_78156->v) + 1.0)));
 } if (!less(g_78156->v, Value(b_78153), 2)) break;
{
double X_78158 = (num(({ Value t184274 = g_78156->v; add(t184274, f12698(1.0, sd_78141, g_78156, n3_78133)); })) * G23_78151);
if ((less(f12698(0.0, sd_78141, g_78156, n3_78133), Value(0.5), 1) || less(({ const Value t184275 = get(K2_78132, NM(500), SITE(116746)); ({ const Value t184276[] = {Value(X_78158), Value(function(w12699, "", 1, {}, 2))}; invoke(t184275, NM(267), SITE(116747), t184276, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_78159 = ({ const Value t184277 = K2_78132; ({ const Value t184278[] = {Value(X_78158), z_78134}; invoke(t184277, NM(592), SITE(116748), t184278, uint32_t(2)); }); }); Value y_78160 = ({ Value t184283 = ({ const Value t184279 = K2_78132; ({ const Value t184280[] = {({ const Value t184281 = get(K2_78132, NM(104), SITE(116749)); ({ const Value t184282[] = {Value(X_78158), z_78134}; invoke(t184281, NM(81), SITE(116750), t184282, uint32_t(2)); }); }), z_78134}; invoke(t184279, NM(593), SITE(116751), t184280, uint32_t(2)); }); }); add(t184283, Value(((num(z_78134) * (0.02 + (0.045 * num(f12698(2.0, sd_78141, g_78156, n3_78133))))) * m3_78144))); }); double w_78161 = ((num(z_78134) * (0.03 + (0.05 * num(f12698(3.0, sd_78141, g_78156, n3_78133))))) * m3_78144); double h4_78162 = (w_78161 * (0.1 + (0.1 * num(f12698(4.0, sd_78141, g_78156, n3_78133)))));
if ((less(y_78160, y02_78154, 1) || (h4_78162 < 0.8))) {
continue;
}
(void)(any2_78155 = 1.0);
{ double e_78165 = 0.0;
for (; (e_78165 <= 9.0); (e_78165 = (e_78165 + 1.0))) {
{
double t_78166 = ({ double t184285 = (e_78165 / 9.0); (t184285 * G.TAU8_1155); }); double k_78167 = (0.8 + (0.35 * num(({ const Value t184286[] = {sd_78141, g_78156->v, Value(Jmod(e_78165, 9.0))}; call(G.hash_268, undefined, t184286, uint32_t(3)); }))));
(void)({ const Value t184287 = c2_78142; const Value t184288 = element(t184287, (truthy(e_78165) ? TX(257) : TX(258))); ({ const Value t184289[] = {add(add(x_78159, Value(((std::cos(t_78166) * w_78161) * k_78167))), Value((h4_78162 * std::sin(t_78166)))), add(y_78160, Value(((std::sin(t_78166) * h4_78162) * k_78167)))}; call(t184288, t184287, t184289, uint32_t(2)); }); });
}
} }
(void)({ const Value t184290 = c2_78142; invoke(t184290, NM(277), SITE(116752), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_78155)) {
{
(void)({ const Value t184296 = ({ const Value t184291[] = {({ const Value t184292 = K2_78132; ({ const Value t184293[] = {z_78134, ({ const Value t184294 = get(K2_78132, NM(207), SITE(116753)); ({ const Value t184295[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t184294, NM(193), SITE(116754), t184295, uint32_t(1)); }); })}; invoke(t184292, NM(372), SITE(116755), t184293, uint32_t(2)); }); }), Value(0.85)}; call(css12_78143, undefined, t184291, uint32_t(2)); }); set(c2_78142, NM(27), t184296, SITE(116756)); t184296; });
(void)({ const Value t184297 = c2_78142; invoke(t184297, NM(204), SITE(116757), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t184299 = ({ const Value t184298[] = {K2_78132, TX(12355)}; call(G.has4_2767, undefined, t184298, uint32_t(2)); }); !truthy(t184299) ? t184299 : Value((((equal(z_78134, Value(260.0)) || equal(z_78134, Value(480.0))) || equal(z_78134, Value(900.0))) || equal(z_78134, Value(1800.0)))); }))) {
{
Value l_78168 = Value(array()); double gap3_78169 = (num(element(made(SHAPE(1897), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_78134)) * m3_78144); double rows6_78170 = (equal(z_78134, Value(260.0)) ? 5.0 : 7.0);
{ double q2_78171 = 0.0;
for (; (q2_78171 < rows6_78170); (q2_78171 = (q2_78171 + 1.0))) {
{
double G23_78172 = 14.0;
bool on14_78173 = false;
{ double i_78174 = 0.0;
for (; less(Value(i_78174), N8_78136, 0); (i_78174 = (i_78174 + 1.0))) {
{
double X_78175 = (num(add(i0_78135, Value(i_78174))) * num(dx_78138)); double g_78176 = std::floor((num(add(i0_78135, Value(i_78174))) / G23_78172)); bool yes_78177 = (less(({ const Value t184302[] = {sd_78141, Value((1680.0 + q2_78171)), Value(g_78176), n3_78133}; call(G.hash_268, undefined, t184302, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t184303 = get(K2_78132, NM(500), SITE(116758)); ({ const Value t184304[] = {Value(X_78175), Value(function(w12700, "", 1, {}, 2))}; invoke(t184303, NM(267), SITE(116759), t184304, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_78177) {
{
(void)(on14_78173 = false);
continue;
}
}
Value x_78178 = add(x02_78137, Value((i_78174 * num(SP_78139)))); Value y_78179 = ({ Value t184309 = ({ Value t184307 = element(Y_78140, i_78174); add(t184307, Value((gap3_78169 * ({ double t184306 = (q2_78171 + 0.6); (t184306 + (0.3 * num(({ const Value t184305[] = {sd_78141, Value(1685.0), Value(g_78176), Value(q2_78171)}; call(G.hash_268, undefined, t184305, uint32_t(4)); })))); })))); }); add(t184309, Value((1.6 * num(({ const Value t184308[] = {sd_78141, Value((1690.0 + q2_78171)), Value((X_78175 / (num(z_78134) * 0.1)))}; call(G.noise_269, undefined, t184308, uint32_t(3)); }))))); });
(void)({ const Value t184310 = l_78168; ({ const Value t184311[] = {listed({x_78178, y_78179, Value(on14_78173)})}; invoke(t184310, NM(2), SITE(116760), t184311, uint32_t(1)); }); });
(void)(on14_78173 = true);
}
} }
}
} }
(void)({ const Value t184312 = c2_78142; invoke(t184312, NM(119), SITE(116761), nullptr, uint32_t(0)); });
for (Walk t184313(l_78168); t184313.next();) { const Value t184314 = listOf(t184313.now()); Value x_78181 = element(t184314, 0.0); Value y_78182 = element(t184314, 1.0); Value on14_78183 = element(t184314, 2.0);
(void)({ const Value t184315 = c2_78142; const Value t184316 = element(t184315, (truthy(on14_78183) ? TX(257) : TX(258))); ({ const Value t184317[] = {x_78181, y_78182}; call(t184316, t184315, t184317, uint32_t(2)); }); });
}
(void)({ const Value t184325 = ({ const Value t184318[] = {({ const Value t184319 = K2_78132; ({ const Value t184320[] = {z_78134, ({ const Value t184321 = K2_78132; ({ const Value t184322[] = {({ const Value t184323 = get(K2_78132, NM(207), SITE(116762)); ({ const Value t184324[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t184323, NM(193), SITE(116763), t184324, uint32_t(1)); }); }), Value(0.5)}; invoke(t184321, NM(584), SITE(116764), t184322, uint32_t(2)); }); })}; invoke(t184319, NM(372), SITE(116765), t184320, uint32_t(2)); }); }), Value(0.62)}; call(css12_78143, undefined, t184318, uint32_t(2)); }); set(c2_78142, NM(289), t184325, SITE(116766)); t184325; });
(void)({ const double t184326 = Jmax(0.7, (1.1 * m3_78144)); set(c2_78142, NM(290), Value(t184326), SITE(116767)); t184326; });
(void)({ const Value t184327 = c2_78142; invoke(t184327, NM(291), SITE(116768), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t184329 = ({ const Value t184328[] = {K2_78132, TX(12355)}; call(G.has4_2767, undefined, t184328, uint32_t(2)); }); !truthy(t184329) ? t184329 : Value((equal(z_78134, Value(260.0)) || equal(z_78134, Value(150.0)))); }))) {
for (Walk t184330(({ const Value t184332 = (equal(z_78134, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t184332, NM(71), SITE(116769), nullptr, uint32_t(0)); })); t184330.next();) { const Value t184331 = listOf(t184330.now()); Value e_78184 = element(t184331, 0.0); Value zz_78185 = element(t184331, 1.0);
(void)f512(K2_78132, made(SHAPE(1576), {zz_78185, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_78185) / 46.0)) | i32(0.0)))), Value(function(w12701, "has", 1, {}, 2)), G.strip2_2771}));
}
}
if (truthy(({ const Value t184334 = ({ const Value t184333[] = {K2_78132, TX(12355)}; call(G.has4_2767, undefined, t184333, uint32_t(2)); }); !truthy(t184334) ? t184334 : Value((equal(z_78134, Value(95.0)) || equal(z_78134, Value(68.0)))); }))) {
for (Walk t184335((equal(z_78134, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t184335.next();) { Value zz_78187 = t184335.now();
(void)f512(K2_78132, made(SHAPE(1576), {zz_78187, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_78134, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12702, "has", 1, {}, 2)), G.strip2_2771}));
}
}
if (truthy(({ const Value t184337 = ({ const Value t184336[] = {K2_78132, TX(2560)}; call(G.has4_2767, undefined, t184336, uint32_t(2)); }); !truthy(t184337) ? t184337 : Value(((equal(z_78134, Value(480.0)) || equal(z_78134, Value(900.0))) || equal(z_78134, Value(1800.0)))); }))) {
{
Value d_78190 = Value(array()); Value D11_78191 = Value(array());
{ double i_78197 = 0.0;
for (; less(Value(i_78197), N8_78136, 0); (i_78197 = (i_78197 + 1.0))) {
{
double X_78198 = (num(add(i0_78135, Value(i_78197))) * num(dx_78138)); Value w_78199 = f12703(X_78198, K2_78132); double v_78200 = (truthy(w_78199) ? Jmax(0.0, (num(add(({ Value t184341 = ({ const Value t184339[] = {sd_78141, add(Value(1700.0), n3_78133), Value((X_78198 / (num(z_78134) * 0.34)))}; call(G.noise_269, undefined, t184339, uint32_t(3)); }); add(t184341, Value((0.5 * num(({ const Value t184340[] = {sd_78141, add(Value(1705.0), n3_78133), Value((X_78198 / (num(z_78134) * 0.1)))}; call(G.noise_269, undefined, t184340, uint32_t(3)); }))))); }), w_78199)) - 0.42)) : 0.0);
(void)({ const Value t184342 = d_78190; ({ const Value t184343[] = {Value(v_78200)}; invoke(t184342, NM(2), SITE(116770), t184343, uint32_t(1)); }); });
(void)({ const Value t184344 = D11_78191; ({ const Value t184345[] = {Value(((((Jmin(1.0, (v_78200 * 1.7)) * (0.72 + (0.5 * num(({ const Value t184346[] = {sd_78141, add(Value(1707.0), n3_78133), Value((X_78198 / (num(z_78134) * 0.07)))}; call(G.noise_269, undefined, t184346, uint32_t(3)); }))))) * num(z_78134)) * 0.07) * m3_78144))}; invoke(t184344, NM(2), SITE(116771), t184345, uint32_t(1)); }); });
}
} }
Value base11_78192 = ({ const Value t184347 = K2_78132; ({ const Value t184348[] = {({ const Value t184349 = get(K2_78132, NM(207), SITE(116772)); ({ const Value t184350[] = {(truthy(({ const Value t184355[] = {K2_78132, TX(12356)}; call(G.has4_2767, undefined, t184355, uint32_t(2)); })) ? ({ const Value t184351 = K2_78132; ({ const Value t184352[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_78132, NM(583), SITE(116773))) * 0.7))}; invoke(t184351, NM(556), SITE(116774), t184352, uint32_t(3)); }); }) : ({ const Value t184353 = K2_78132; ({ const Value t184354[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_78132, NM(583), SITE(116775))) * 0.35))}; invoke(t184353, NM(556), SITE(116776), t184354, uint32_t(3)); }); }))}; invoke(t184349, NM(193), SITE(116777), t184350, uint32_t(1)); }); }), Value(0.45)}; invoke(t184347, NM(584), SITE(116778), t184348, uint32_t(2)); }); }); double R6_78193 = (equal(z_78134, Value(480.0)) ? 5.0 : (equal(z_78134, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_78203 = box(Value(0.0));
for (bool t184356 = false;; t184356 = true) { if (t184356) { e_78203 = box(e_78203->v); (e_78203->v = Value((num(e_78203->v) + 1.0)));
 } if (!less(e_78203->v, Value(R6_78193), 0)) break;
{
double a2_78204 = (-1.0);

(void)({ const Value t184357 = c2_78142; invoke(t184357, NM(119), SITE(116779), nullptr, uint32_t(0)); });
{ double i_78209 = 0.0;
for (; less(Value(i_78209), N8_78136, 2); (i_78209 = (i_78209 + 1.0))) {
{
if ((f12706(i_78209, N8_78136, d_78190, e_78203) && (a2_78204 < 0.0))) {
(void)(a2_78204 = i_78209);
}
if ((f12706(i_78209, N8_78136, d_78190, e_78203) || (a2_78204 < 0.0))) {
continue;
}
if ((({ double t184359 = i_78209; (t184359 - a2_78204); }) > 2.0)) {
{
(void)({ const Value t184360 = c2_78142; ({ const Value t184361[] = {add(x02_78137, Value((a2_78204 * num(SP_78139)))), f12707(a2_78204, Y_78140, D11_78191, e_78203, R6_78193)}; invoke(t184360, NM(326), SITE(116780), t184361, uint32_t(2)); }); });
{ double q2_78210 = (a2_78204 + 1.0);
for (; ({ double t184363 = q2_78210; (t184363 < i_78209); }); (q2_78210 = (q2_78210 + 1.0))) {
(void)({ const Value t184364 = c2_78142; ({ const Value t184365[] = {add(x02_78137, Value(((q2_78210 - 0.5) * num(SP_78139)))), Value(({ double t184368 = (num(({ Value t184366 = f12707(q2_78210, Y_78140, D11_78191, e_78203, R6_78193); add(t184366, f12707((q2_78210 - 1.0), Y_78140, D11_78191, e_78203, R6_78193)); })) / 2.0); (t184368 - (1.6 * ({ double t184367 = q2_78210; f12705(t184367, num(e_78203->v), d_78190, sd_78141, i0_78135, m3_78144); }))); })), add(x02_78137, Value((q2_78210 * num(SP_78139)))), Value(({ Value t184370 = f12707(q2_78210, Y_78140, D11_78191, e_78203, R6_78193); (num(t184370) - (0.2 * ({ double t184369 = q2_78210; f12705(t184369, num(e_78203->v), d_78190, sd_78141, i0_78135, m3_78144); }))); }))}; invoke(t184364, NM(327), SITE(116781), t184365, uint32_t(4)); }); });
} }
{ double q2_78211 = (i_78209 - 1.0);
for (; ({ double t184372 = q2_78211; (t184372 >= a2_78204); }); (q2_78211 = (q2_78211 - 1.0))) {
(void)({ const Value t184373 = c2_78142; ({ const Value t184374[] = {add(x02_78137, Value((q2_78211 * num(SP_78139)))), ({ Value t184377 = ({ Value t184375 = f12707(q2_78211, Y_78140, D11_78191, e_78203, R6_78193); add(t184375, Value((num(element(D11_78191, q2_78211)) / R6_78193))); }); add(t184377, Value(((0.5 + (2.4 * num(({ const Value t184376[] = {sd_78141, Value(1708.0), add(i0_78135, Value(q2_78211)), e_78203->v}; call(G.hash_268, undefined, t184376, uint32_t(4)); })))) * m3_78144))); })}; invoke(t184373, NM(276), SITE(116782), t184374, uint32_t(2)); }); });
} }
(void)({ const Value t184378 = c2_78142; invoke(t184378, NM(277), SITE(116783), nullptr, uint32_t(0)); });
}
}
(void)(a2_78204 = (-1.0));
}
} }
(void)({ const Value t184385 = ({ const Value t184379[] = {({ const Value t184380 = K2_78132; ({ const Value t184381[] = {z_78134, ({ const Value t184382 = K2_78132; ({ const Value t184383[] = {base11_78192, (truthy(double(i32(num(e_78203->v)) & i32(1.0))) ? G.BLACK3_1158 : G.WHITE3_1156), Value((truthy(double(i32(num(e_78203->v)) & i32(1.0))) ? 0.1 : ({ double t184384 = (0.035 * (R6_78193 - num(e_78203->v))); (t184384 * num(get(get(K2_78132, NM(207), SITE(116784)), NM(576), SITE(116785)))); })))}; invoke(t184382, NM(556), SITE(116786), t184383, uint32_t(3)); }); })}; invoke(t184380, NM(372), SITE(116787), t184381, uint32_t(2)); }); })}; call(css12_78143, undefined, t184379, uint32_t(1)); }); set(c2_78142, NM(27), t184385, SITE(116788)); t184385; });
(void)({ const Value t184386[] = {Value(function(w12708, "", 0, {c2_78142}, 2))}; call(G.plain2_1087, undefined, t184386, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t184388 = ({ const Value t184387[] = {K2_78132, TX(12356)}; call(G.has4_2767, undefined, t184387, uint32_t(2)); }); !truthy(t184388) ? t184388 : Value(equal(z_78134, Value(53.0))); }))) {
(void)f512(K2_78132, made(SHAPE(1530), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12709, "has", 1, {}, 2)), G.shore_2770}));
}
return undefined;
}
// night_ 90476
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78960 = c[0]; Value r4_78961 = c[1]; Value t185830 = c[2]; if (t185830.undef()) t185830 = Value(1.0); Value from4_78962 = t185830; Value t185831 = c[3]; if (t185831.undef()) t185831 = Value((-5.0)); Value to2_78963 = t185831; 
return ({ const Value t185832[] = {get(get(K2_78960, NM(207), SITE(117638)), NM(630), SITE(117639)), r4_78961, from4_78962, to2_78963, Value(1.2)}; call(G.lampAt_2602, undefined, t185832, uint32_t(5)); });
}
// share 92045
Value w13048(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79832 = c.fn->held_()[0]; const Value K2_79823 = c.fn->held_()[1];  Value X_79833 = c[0]; Value zz_79834 = c[1]; 
return Value(({ Value t188396 = ({ const Value t188392[] = {sd_79832, X_79833, zz_79834}; call(G.mesa2_2900, undefined, t188392, uint32_t(3)); }); (num(t188396) * num(({ const Value t188394 = ({ const Value t188393[] = {K2_79823, TX(12355)}; call(G.share3_2905, undefined, t188393, uint32_t(2)); }); ({ const Value t188395[] = {X_79833}; call(t188394, undefined, t188395, uint32_t(1)); }); }))); }));
}
// block3 93645
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80136 = c[0]; Value P15_80137 = c[1]; Value a2_80138 = c[2]; Value b_80139 = c[3]; Value w_80140 = c[4]; Value h4_80141 = c[5]; Value s2_80142 = c[6]; Value t188830 = c[7]; if (t188830.undef()) t188830 = G.GRANITE2_2993; Value q2_80143 = t188830; 
double n3_80144 = 26.0; Value l_80145 = Value(array()); double sun_80146 = ({ Value t188832 = ({ const Value t188831[] = {K2_80136}; call(G.sunSide_1153, undefined, t188831, uint32_t(1)); }); (num(t188832) * num(get(P15_80137, NM(370), SITE(119533)))); });
{ double e_80147 = 0.0;
for (; (e_80147 < n3_80144); (e_80147 = (e_80147 + 1.0))) {
{
double t_80148 = ({ double t188834 = (e_80147 / n3_80144); (t188834 * G.TAU8_1155); }); double u_80149 = std::cos(t_80148); double v_80150 = std::sin(t_80148); double k_80151 = (({ double t188836 = ({ double t188835 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80148)), s2_80142))))); (t188835 + (0.04 * std::sin(((3.0 * t_80148) + (num(s2_80142) * 1.7))))); }); (t188836 + (0.02 * std::sin(((5.0 * t_80148) + (num(s2_80142) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_80149), 1.35) + Jpow(std::fabs(v_80150), 1.35)), 0.01), 0.5));
(void)({ const Value t188837 = l_80145; ({ const Value t188838[] = {listed({add(a2_80138, Value((((u_80149 * num(w_80140)) / 2.0) * k_80151))), Value(({ Value t188840 = add(b_80139, Value((num(h4_80141) * 0.05))); Jmax(num(t188840), num(({ Value t188839 = add(b_80139, Value((num(h4_80141) / 2.0))); add(t188839, Value((((v_80150 * num(h4_80141)) / 2.0) * k_80151))); }))); }))})}; invoke(t188837, NM(2), SITE(119534), t188838, uint32_t(1)); }); });
}
} }
(void)({ const Value t188841 = P15_80137; ({ const Value t188842[] = {l_80145, ({ const Value t188843 = K2_80136; ({ const Value t188844[] = {q2_80143, Value(0.25)}; invoke(t188843, NM(584), SITE(119535), t188844, uint32_t(2)); }); })}; invoke(t188841, NM(562), SITE(119536), t188842, uint32_t(2)); }); });
(void)({ const Value t188845[] = {Value(sun_80146), Value(function(w13144, "", 2, {K2_80136, P15_80137, l_80145, a2_80138, w_80140, b_80139, h4_80141}, 2))}; call(G.halves_1154, undefined, t188845, uint32_t(2)); });
if (((num(get(P15_80137, NM(302), SITE(119537))) * num(w_80140)) > 26.0)) {
(void)({ const Value t188846 = P15_80137; ({ const Value t188847[] = {listed({listed({listed({add(a2_80138, Value((num(w_80140) * ((0.3 * num(({ const Value t188848[] = {s2_80142, Value(30.0)}; call(G.hash_268, undefined, t188848, uint32_t(2)); }))) - 0.2)))), add(b_80139, Value((num(h4_80141) * 0.95)))}), listed({add(a2_80138, Value((num(w_80140) * ((0.2 * num(({ const Value t188849[] = {s2_80142, Value(31.0)}; call(G.hash_268, undefined, t188849, uint32_t(2)); }))) - 0.1)))), add(b_80139, Value((num(h4_80141) * 0.55)))}), listed({add(a2_80138, Value((num(w_80140) * ((0.3 * num(({ const Value t188850[] = {s2_80142, Value(32.0)}; call(G.hash_268, undefined, t188850, uint32_t(2)); }))) - 0.1)))), add(b_80139, Value((num(h4_80141) * 0.2)))})})}), ({ const Value t188851 = K2_80136; ({ const Value t188852[] = {get(get(K2_80136, NM(207), SITE(119538)), NM(104), SITE(119539)), Value(0.4)}; invoke(t188851, NM(555), SITE(119540), t188852, uint32_t(2)); }); }), Value(0.8)}; invoke(t188846, NM(210), SITE(119541), t188847, uint32_t(3)); }); });
}
return undefined;
}
// night3 97246
Value w13502(const Call& c) { (void)c;     Value e_82312 = c[0]; 
return Value(less(get(e_82312, NM(65), SITE(123070)), Value(0.75), 1));
}
// sausage 97886
Value w13563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194941[] = {Value(5.0), Value(function(w13564, "", 1, {}, 2))}; call(G.set6_3065, undefined, t194941, uint32_t(2)); });
}
// function 97886
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82623 = c[0]; 
return ({ const Value t194942[] = {add(s2_82623, Value(20.0)), made(SHAPE(2017), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3074, undefined, t194942, uint32_t(2)); });
}
// leopard 98339
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82887 = c[0]; Value q2_82888 = c[1]; Value T6_82889 = c[2]; 
Value P15_82890 = ({ const Value t195344[] = {K2_82887, q2_82888, T6_82889}; call(G.straight3_3109, undefined, t195344, uint32_t(3)); }); Value wood5_82891 = ({ const Value t195345 = T6_82889; ({ const Value t195346[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t195345, NM(204), SITE(123366), t195346, uint32_t(1)); }); });
(void)({ const Value t195347 = P15_82890; ({ const Value t195348[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_82891, Value(Jmax(2.4, (0.3 * num(get(P15_82890, NM(302), SITE(123367))))))}; invoke(t195347, NM(210), SITE(123368), t195348, uint32_t(3)); }); });
(void)({ Value t195349 = get(q2_82888, NM(103), SITE(123369)); Value t195350 = add(get(q2_82888, NM(493), SITE(123370)), Value(0.5)); Value t195351 = get(q2_82888, NM(495), SITE(123371)); f2999(K2_82887, TX(512), t195349, t195350, Value(6.6), t195351, Value(function(w13645, "", 1, {T6_82889}, 2)), undefined, undefined); });
(void)({ const Value t195352 = K2_82887; ({ const Value t195353[] = {TX(13040), Value((num(get(q2_82888, NM(103), SITE(123372))) - 1.2)), get(q2_82888, NM(493), SITE(123373)), made(SHAPE(2039), {Value((-1.0)), ({ const Value t195354 = P15_82890; ({ const Value t195355[] = {Value(2.45)}; invoke(t195354, NM(560), SITE(123374), t195355, uint32_t(1)); }); }), Value((num(get(K2_82887, NM(502), SITE(123375))) * 0.7))})}; invoke(t195352, NM(1156), SITE(123376), t195353, uint32_t(4)); }); });
return undefined;
}
// each 98489
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value j_83022 = c[0]; Value r4_83023 = c[1]; 
return made(SHAPE(2048), {Value((less(({ const Value t195721[] = {Value(12.0)}; call(r4_83023, undefined, t195721, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t195720[] = {Value(13.0)}; call(r4_83023, undefined, t195720, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t195724 = G.COATS4_3125; element(t195724, double(i32(({ Value t195723 = ({ const Value t195722[] = {Value(14.0)}; call(r4_83023, undefined, t195722, uint32_t(1)); }); (num(t195723) * num(lengthOf(G.COATS4_3125, SITE(123605)))); })) | i32(0.0))); })});
}
// safaristop 98657
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83130 = c[0]; Value q2_83131 = c[1]; Value T6_83132 = c[2]; 
(void)({ const Value t196168[] = {K2_83130, q2_83131, made(SHAPE(2045), {TX(679), get(q2_83131, NM(103), SITE(123886)), Value(5.4), TX(2170)})}; call(G.van_3123, undefined, t196168, uint32_t(3)); });
Value P15_83133 = ({ const Value t196169[] = {K2_83130, q2_83131, T6_83132}; call(G.straight3_3109, undefined, t196169, uint32_t(3)); });
if (!truthy(get(get(K2_83130, NM(268), SITE(123887)), NM(1459), SITE(123888)))) {
{ double j_83134 = 0.0;
for (; (j_83134 < 3.0); (j_83134 = (j_83134 + 1.0))) {
{
Value a2_83135 = ({ Value t196171 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t196171, j_83134); }); Value up6_83136 = ({ Value t196172 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196172, j_83134); });
(void)({ const Value t196173 = P15_83133; ({ const Value t196174[] = {listed({listed({Value((num(a2_83135) - 0.2)), Value((num(up6_83136) - 0.98))}), listed({Value((num(a2_83135) - 0.21)), Value((num(up6_83136) - 0.26))}), listed({Value((num(a2_83135) - 0.1)), Value((num(up6_83136) - 0.13))}), listed({add(a2_83135, Value(0.1)), Value((num(up6_83136) - 0.13))}), listed({add(a2_83135, Value(0.2)), Value((num(up6_83136) - 0.28))}), listed({add(a2_83135, Value(0.34)), Value((num(up6_83136) - 0.62))}), listed({add(a2_83135, Value(0.3)), Value((num(up6_83136) - 0.7))}), listed({add(a2_83135, Value(0.16)), Value((num(up6_83136) - 0.5))}), listed({add(a2_83135, Value(0.18)), Value((num(up6_83136) - 0.98))})}), ({ const Value t196175 = T6_83132; ({ const Value t196176[] = {({ Value t196178 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t196178, Jmod(double(i32(num(({ double t196177 = j_83134; add(Value(t196177), get(q2_83131, NM(495), SITE(123889))); }))) & i32(7.0)), 3.0)); })}; invoke(t196175, NM(204), SITE(123890), t196176, uint32_t(1)); }); })}; invoke(t196173, NM(562), SITE(123891), t196174, uint32_t(2)); }); });
(void)({ const Value t196179 = P15_83133; ({ const Value t196180[] = {a2_83135, ({ Value t196181 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196181, j_83134); }), Value(0.13), ({ const Value t196182 = T6_83132; ({ const Value t196183[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t196182, NM(204), SITE(123892), t196183, uint32_t(1)); }); }), Value(true)}; invoke(t196179, NM(349), SITE(123893), t196180, uint32_t(5)); }); });
(void)({ const Value t196184 = P15_83133; ({ const Value t196185[] = {listed({listed({Value((num(a2_83135) - 0.2)), Value((2.36 - (j_83134 * 0.1)))}), listed({Value((num(a2_83135) - 0.12)), Value((2.48 - (j_83134 * 0.1)))}), listed({add(a2_83135, Value(0.12)), Value((2.48 - (j_83134 * 0.1)))}), listed({add(a2_83135, Value(0.2)), Value((2.36 - (j_83134 * 0.1)))})}), ({ const Value t196186 = T6_83132; ({ const Value t196187[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t196186, NM(204), SITE(123894), t196187, uint32_t(1)); }); })}; invoke(t196184, NM(562), SITE(123895), t196185, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t196188 = K2_83130; ({ const Value t196189[] = {add(get(q2_83131, NM(103), SITE(123896)), Value(3.6)), Value((num(get(q2_83131, NM(493), SITE(123897))) - 0.2)), ({ Obj* t196190 = object(6); copyInto(t196190, ({ const Value t196191 = K2_83130; ({ const Value t196192[] = {get(q2_83131, NM(495), SITE(123898))}; invoke(t196191, NM(631), SITE(123899), t196192, uint32_t(1)); }); })); t196190->put(NM(460), TX(13069)); t196190->put(NM(258), TX(749)); t196190->put(NM(297), Value(2.0)); t196190->put(NM(469), TX(749)); t196190->put(NM(361), ((Jmod(num(get(K2_83130, NM(502), SITE(123900))), 7.0) < 3.0) ? TX(1413) : TX(500))); Value{t196190}; })}; invoke(t196188, NM(505), SITE(123901), t196189, uint32_t(3)); }); });
return undefined;
}
// airstrip 99493
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83670 = c[0]; Value i_83671 = c[1]; Value T6_83672 = c[2]; 
if (!truthy(({ const Value t197835[] = {K2_83670, i_83671, Value((-30.0)), Value(30.0)}; call(G.wide2_3130, undefined, t197835, uint32_t(4)); }))) {
return undefined;
}
Value P15_83673 = ({ const Value t197836[] = {K2_83670, i_83671, T6_83672, Value((-4.0))}; call(G.at9_3129, undefined, t197836, uint32_t(4)); }); Value w_83674 = ({ const Value t197837 = T6_83672; ({ const Value t197838[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t197837, NM(559), SITE(125036), t197838, uint32_t(1)); }); }); Value r4_83675 = ({ const Value t197839 = T6_83672; ({ const Value t197840[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t197839, NM(559), SITE(125037), t197840, uint32_t(1)); }); });
(void)({ const Value t197841 = P15_83673; ({ const Value t197842[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83672, NM(49), SITE(125038)), Value(1.4)}; invoke(t197841, NM(210), SITE(125039), t197842, uint32_t(3)); }); });
for (Walk t197843(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t197843.next();) { const Value t197844 = listOf(t197843.now()); Value a2_83677 = element(t197844, 0.0); Value b_83678 = element(t197844, 1.0);
(void)({ const Value t197845 = P15_83673; ({ const Value t197846[] = {a2_83677, b_83678, Value(0.3), ({ const Value t197847 = T6_83672; ({ const Value t197848[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t197847, NM(559), SITE(125040), t197848, uint32_t(1)); }); }), Value(true)}; invoke(t197845, NM(349), SITE(125041), t197846, uint32_t(5)); }); });
}
(void)({ const Value t197849 = P15_83673; ({ const Value t197850[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83674}; invoke(t197849, NM(562), SITE(125042), t197850, uint32_t(2)); }); });
(void)({ const Value t197851 = P15_83673; ({ const Value t197852[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t197853 = T6_83672; ({ const Value t197854[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t197853, NM(559), SITE(125043), t197854, uint32_t(1)); }); })}; invoke(t197851, NM(562), SITE(125044), t197852, uint32_t(2)); }); });
(void)({ const Value t197855 = P15_83673; ({ const Value t197856[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83675}; invoke(t197855, NM(562), SITE(125045), t197856, uint32_t(2)); }); });
(void)({ const Value t197857 = P15_83673; ({ const Value t197858[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83672, NM(49), SITE(125046)), Value(1.4)}; invoke(t197857, NM(210), SITE(125047), t197858, uint32_t(3)); }); });
(void)({ const Value t197859 = P15_83673; ({ const Value t197860[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83672, NM(49), SITE(125048)), Value(1.2)}; invoke(t197859, NM(210), SITE(125049), t197860, uint32_t(3)); }); });
double s2_83676 = ({ double t197862 = Jsign(({ const double t197861 = (-num(get(get(K2_83670, NM(501), SITE(125050)), NM(578), SITE(125051)))); truthy(t197861) ? t197861 : 1.0; })); (t197862 * Jmin(1.0, (num(get(get(K2_83670, NM(501), SITE(125052)), NM(600), SITE(125053))) / 7.0))); });
(void)({ const Value t197863 = P15_83673; ({ const Value t197864[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83676))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83676)))))}), listed({Value((14.0 + (2.8 * s2_83676))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83676)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t197865 = T6_83672; ({ const Value t197866[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t197865, NM(559), SITE(125054), t197866, uint32_t(1)); }); })}; invoke(t197863, NM(562), SITE(125055), t197864, uint32_t(2)); }); });
(void)({ const Value t197867[] = {K2_83670, P15_83673, get(T6_83672, NM(559), SITE(125056)), get(i_83671, NM(492), SITE(125057)), made(SHAPE(2062), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7679, undefined, t197867, uint32_t(5)); });
return undefined;
}
// function 100096
Value w13827(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_83873 = c.fn->held_()[0];  Value k_83875 = c[0]; Value P15_83876 = c[1]; 
return ({ const Value t198392[] = {({ const Value t198393[] = {k_83875}; call(G.onPavement_3153, undefined, t198393, uint32_t(1)); }), P15_83876}; call(paint4_83873, undefined, t198392, uint32_t(2)); });
}
// x 101909
double f14000(Value v_84602, Value i_84562) { 
return (({ double t200073 = ((1.6 * std::sin(num(({ double t200072 = (num(v_84602) * 5.0); add(Value(t200072), get(i_84562, NM(492), SITE(126294))); })))) * num(v_84602)); (t200073 * (1.0 - num(v_84602))); }) * 2.0);
}
// barber 103088
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85463 = c[0]; Value q2_85464 = c[1]; Value T6_85465 = c[2]; 
Value P15_85466 = ({ const Value t202642[] = {K2_85463, get(T6_85465, NM(7), SITE(128046)), get(T6_85465, NM(8), SITE(128047)), get(T6_85465, NM(302), SITE(128048)), get(T6_85465, NM(190), SITE(128049))}; call(G.pen5_3186, undefined, t202642, uint32_t(5)); }); Value f3_85467 = get(T6_85465, NM(204), SITE(128050));
(void)({ const Value t202643 = P15_85466; ({ const Value t202644[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202645[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85467, undefined, t202645, uint32_t(1)); })}; invoke(t202643, NM(476), SITE(128051), t202644, uint32_t(5)); }); });
(void)({ const Value t202646 = P15_85466; ({ const Value t202647[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202648 = K2_85463; ({ const Value t202649[] = {({ const Value t202650 = K2_85463; ({ const Value t202651[] = {get(get(K2_85463, NM(207), SITE(128052)), NM(579), SITE(128053)), G.WHITE14_3176, Value(0.3)}; invoke(t202650, NM(556), SITE(128054), t202651, uint32_t(3)); }); })}; invoke(t202648, NM(555), SITE(128055), t202649, uint32_t(1)); }); })}; invoke(t202646, NM(476), SITE(128056), t202647, uint32_t(5)); }); });
(void)({ const Value t202652[] = {K2_85463, P15_85466, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202653[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85467, undefined, t202653, uint32_t(1)); })}; call(G.tarp2_3250, undefined, t202652, uint32_t(6)); });
(void)({ const Value t202654 = P15_85466; ({ const Value t202655[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202656[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85467, undefined, t202656, uint32_t(1)); })}; invoke(t202654, NM(476), SITE(128057), t202655, uint32_t(5)); }); });
(void)({ const Value t202657 = K2_85463; ({ const Value t202658[] = {get(q2_85464, NM(103), SITE(128058)), get(q2_85464, NM(493), SITE(128059)), ({ Obj* t202659 = object(4); copyInto(t202659, ({ const Value t202660 = K2_85463; ({ const Value t202661[] = {get(q2_85464, NM(495), SITE(128060))}; invoke(t202660, NM(631), SITE(128061), t202661, uint32_t(1)); }); })); t202659->put(NM(361), TX(1320)); t202659->put(NM(370), Value(1.0)); t202659->put(NM(460), TX(13166)); Value{t202659}; })}; invoke(t202657, NM(505), SITE(128062), t202658, uint32_t(3)); }); });
(void)({ const Value t202662 = K2_85463; ({ const Value t202663[] = {Value((num(get(q2_85464, NM(103), SITE(128063))) - 0.62)), get(q2_85464, NM(493), SITE(128064)), ({ Obj* t202664 = object(3); copyInto(t202664, ({ const Value t202665 = K2_85463; ({ const Value t202666[] = {add(get(q2_85464, NM(495), SITE(128065)), Value(1.0))}; invoke(t202665, NM(631), SITE(128066), t202666, uint32_t(1)); }); })); t202664->put(NM(361), TX(530)); t202664->put(NM(370), Value(1.0)); Value{t202664}; })}; invoke(t202662, NM(505), SITE(128067), t202663, uint32_t(3)); }); });
return undefined;
}
// foodcarts 105131
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86372 = c[0]; Value q2_86373 = c[1]; Value T6_86374 = c[2]; 
Value f3_86375 = get(T6_86374, NM(204), SITE(129680)); const Value t205346 = K2_86372; needObject(t205346); Value L5_86376 = get(t205346, NM(207), SITE(129681)); Value c2_86377 = get(t205346, NM(186), SITE(129682)); Value time_86378 = get(t205346, NM(502), SITE(129683));
{ double j_86379 = 0.0;
for (; (j_86379 < 2.0); (j_86379 = (j_86379 + 1.0))) {
{
Value P15_86380 = ({ const Value t205348[] = {K2_86372, ({ Value t205350 = get(T6_86374, NM(7), SITE(129684)); add(t205350, Value(({ double t205349 = (truthy(j_86379) ? 2.8 : (-2.4)); (t205349 * num(get(T6_86374, NM(302), SITE(129685)))); }))); }), get(T6_86374, NM(8), SITE(129686)), get(T6_86374, NM(302), SITE(129687)), get(T6_86374, NM(190), SITE(129688))}; call(G.pen5_3186, undefined, t205348, uint32_t(5)); });
(void)({ const double t205351 = 0.9; set(c2_86377, NM(290), Value(t205351), SITE(129689)); t205351; });
(void)({ const Value t205352 = P15_86380; ({ const Value t205353[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t205354[] = {(truthy(j_86379) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86375, undefined, t205354, uint32_t(1)); })}; invoke(t205352, NM(476), SITE(129690), t205353, uint32_t(5)); }); });
(void)({ const Value t205355 = P15_86380; ({ const Value t205356[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t205357[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86375, undefined, t205357, uint32_t(1)); })}; invoke(t205355, NM(349), SITE(129691), t205356, uint32_t(4)); }); });
(void)({ const Value t205358 = P15_86380; ({ const Value t205359[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t205360[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86375, undefined, t205360, uint32_t(1)); })}; invoke(t205358, NM(349), SITE(129692), t205359, uint32_t(4)); }); });
(void)({ const Value t205361 = P15_86380; ({ const Value t205362[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t205361, NM(210), SITE(129693), t205362, uint32_t(1)); }); });
(void)({ const Value t205363 = P15_86380; ({ const Value t205364[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t205365[] = {(truthy(j_86379) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86375, undefined, t205365, uint32_t(1)); })}; invoke(t205363, NM(562), SITE(129694), t205364, uint32_t(2)); }); });
if (truthy(j_86379)) {
{
(void)({ const Value t205366 = P15_86380; ({ const Value t205367[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t205368[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86375, undefined, t205368, uint32_t(1)); })}; invoke(t205366, NM(349), SITE(129695), t205367, uint32_t(4)); }); });
(void)({ const Value t205369 = P15_86380; ({ const Value t205370[] = {({ const Value t205371 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t205372[] = {Value(function(w14210, "", 1, {}, 2))}; invoke(t205371, NM(16), SITE(129696), t205372, uint32_t(1)); }); }), ({ const Value t205373[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86375, undefined, t205373, uint32_t(1)); }), Value(1.3)}; invoke(t205369, NM(210), SITE(129697), t205370, uint32_t(3)); }); });
}
} else {
{
{ double e_86382 = 0.0;
for (; (e_86382 < 6.0); (e_86382 = (e_86382 + 1.0))) {
(void)({ const Value t205375 = P15_86380; ({ const Value t205376[] = {listed({listed({listed({Value(((-0.8) + (e_86382 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86382 * 0.28))), Value(1.42)})})}), ({ const Value t205377[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86375, undefined, t205377, uint32_t(1)); }), Value(1.4)}; invoke(t205375, NM(210), SITE(129698), t205376, uint32_t(3)); }); });
} }
{ double e_86383 = 0.0;
for (; (e_86383 < 4.0); (e_86383 = (e_86383 + 1.0))) {
{
Value u_86384 = f417(time_86378, 0.26, e_86383, Value(4.0), undefined);
(void)({ Value t205386 = ({ const Value t205379 = P15_86380; ({ const Value t205380[] = {Value(((-0.2) + (num(u_86384) * 0.6)))}; invoke(t205379, NM(477), SITE(129699), t205380, uint32_t(1)); }); }); Value t205387 = ({ const Value t205381 = P15_86380; ({ const Value t205382[] = {Value((1.5 + (2.4 * num(u_86384))))}; invoke(t205381, NM(560), SITE(129700), t205382, uint32_t(1)); }); }); double t205388 = ({ double t205383 = (0.14 + (0.6 * num(u_86384))); (t205383 * num(get(T6_86374, NM(302), SITE(129701)))); }); Value t205389 = ({ const Value t205384 = K2_86372; ({ const Value t205385[] = {get(L5_86376, NM(579), SITE(129702)), G.WHITE15_3262, Value(0.25)}; invoke(t205384, NM(556), SITE(129703), t205385, uint32_t(3)); }); }); double t205390 = (0.36 * (1.0 - num(u_86384))); f425(c2_86377, t205386, t205387, t205388, t205389, Value(t205390), Value(e_86383)); });
}
} }
}
}
(void)({ const Value t205391 = K2_86372; ({ const Value t205392[] = {add(({ Value t205393 = get(q2_86373, NM(103), SITE(129704)); add(t205393, Value((truthy(j_86379) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86373, NM(493), SITE(129705)), Value(0.3)), ({ Obj* t205394 = object(3); copyInto(t205394, ({ const Value t205395 = K2_86372; ({ const Value t205396[] = {({ Value t205397 = get(q2_86373, NM(495), SITE(129706)); add(t205397, Value(j_86379)); })}; invoke(t205395, NM(631), SITE(129707), t205396, uint32_t(1)); }); })); t205394->put(NM(370), Value((-1.0))); t205394->put(NM(361), TX(1076)); Value{t205394}; })}; invoke(t205391, NM(505), SITE(129708), t205392, uint32_t(3)); }); });
if (less(get(L5_86376, NM(65), SITE(129709)), Value(0.01), 1)) {
(void)({ const Value t205398[] = {K2_86372, P15_86380, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3263, Value(1.0), Value(2.0)}; call(G.lampRow_3246, undefined, t205398, uint32_t(6)); });
}
}
} }
{ double e_86385 = 0.0;
for (; (e_86385 < 3.0); (e_86385 = (e_86385 + 1.0))) {
(void)({ const Value t205400 = K2_86372; ({ const Value t205401[] = {Value(({ double t205402 = (num(get(q2_86373, NM(103), SITE(129710))) - 5.0); (t205402 - (e_86385 * 0.8)); })), get(q2_86373, NM(493), SITE(129711)), ({ Obj* t205403 = object(3); copyInto(t205403, ({ const Value t205404 = K2_86372; ({ const Value t205405[] = {({ Value t205406 = add(get(q2_86373, NM(495), SITE(129712)), Value(5.0)); add(t205406, Value(e_86385)); })}; invoke(t205404, NM(631), SITE(129713), t205405, uint32_t(1)); }); })); t205403->put(NM(370), Value(1.0)); t205403->put(NM(361), ((e_86385 == 1.0) ? TX(498) : TX(500))); Value{t205403}; })}; invoke(t205400, NM(505), SITE(129714), t205401, uint32_t(3)); }); });
} }
return undefined;
}
// function 106675
Value w14337(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87234 = num(c.fn->held_()[0]); const Value q2_87232 = c.fn->held_()[1]; const double dir_87235 = num(c.fn->held_()[2]); const Value u_87237 = c.fn->held_()[3]; const Value K2_87231 = c.fn->held_()[4]; const Value T6_87233 = c.fn->held_()[5]; const bool run9_87236 = truthy(c.fn->held_()[6]); const Value f3_87239 = c.fn->held_()[7];   
{ double j_87240 = 0.0;
for (; (j_87240 < n3_87234); (j_87240 = (j_87240 + 1.0))) {
{
Value X_87241 = ({ Value t207809 = get(q2_87232, NM(103), SITE(131160)); add(t207809, Value((dir_87235 * (num(u_87237) - (j_87240 * 3.3))))); }); const Value t207811 = listOf(({ const Value t207810[] = {K2_87231, X_87241, get(q2_87232, NM(493), SITE(131161))}; call(G.foot4_3237, undefined, t207810, uint32_t(3)); })); Value x_87242 = element(t207811, 0.0); Value y_87243 = element(t207811, 1.0); Value m3_87244 = element(t207811, 2.0); Value P15_87245 = ({ const Value t207812[] = {K2_87231, x_87242, y_87243, m3_87244, get(T6_87233, NM(190), SITE(131162)), Value(dir_87235)}; call(G.pen5_3186, undefined, t207812, uint32_t(6)); }); double b_87246 = (run9_87236 ? (0.03 * std::sin(({ double t207813 = (num(u_87237) * 3.0); (t207813 + j_87240); }))) : 0.0); Value w_87247 = ({ Value t207815 = G.WOOL_3329; element(t207815, Jmod(double(i32(num(({ Value t207814 = get(q2_87232, NM(495), SITE(131163)); add(t207814, Value(j_87240)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t207816 = K2_87231; ({ const Value t207817[] = {TX(1431), X_87241, get(q2_87232, NM(493), SITE(131164)), made(SHAPE(2110), {Value(dir_87235), (run9_87236 ? Value(({ double t207818 = (num(u_87237) * 1.5); (t207818 + j_87240); })) : ({ 0.0; undefined; })), Value((run9_87236 ? 0.0 : (0.7 * double(i32(j_87240) & i32(1.0))))), ({ Value t207819 = get(K2_87231, NM(502), SITE(131165)); add(t207819, Value(j_87240)); }), ({ Value t207821 = listed({TX(13179), TX(11775), TX(13180), TX(12534)}); element(t207821, Jmod(double(i32(num(({ Value t207820 = get(q2_87232, NM(495), SITE(131166)); add(t207820, Value(j_87240)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t207816, NM(1156), SITE(131167), t207817, uint32_t(4)); }); });
(void)({ const Value t207822 = P15_87245; ({ const Value t207823[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_87246))}), listed({Value(0.26), Value((1.12 + b_87246))}), listed({Value(0.18), Value((0.74 + b_87246))})})}), ({ const Value t207824[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_87239, undefined, t207824, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_87244))))}; invoke(t207822, NM(210), SITE(131168), t207823, uint32_t(3)); }); });
(void)({ const Value t207825 = P15_87245; ({ const Value t207826[] = {Value(0.02), Value((2.12 + b_87246)), Value(0.13), ({ const Value t207827[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_87239, undefined, t207827, uint32_t(1)); })}; invoke(t207825, NM(349), SITE(131169), t207826, uint32_t(4)); }); });
(void)({ const Value t207828 = P15_87245; ({ const Value t207829[] = {listed({listed({Value((-0.4)), Value((1.04 + b_87246))}), listed({Value((-0.26)), Value((1.92 + b_87246))}), listed({Value(0.02), Value((2.02 + b_87246))}), listed({Value(0.24), Value((1.88 + b_87246))}), listed({Value(0.36), Value((1.1 + b_87246))})}), ({ const Value t207830[] = {w_87247}; call(f3_87239, undefined, t207830, uint32_t(1)); })}; invoke(t207828, NM(562), SITE(131170), t207829, uint32_t(2)); }); });
if (less(m3_87244, Value(4.0), 1)) {
(void)({ const Value t207831 = P15_87245; ({ const Value t207832[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_87246))}), listed({Value(0.34), Value((1.24 + b_87246))})}), listed({listed({Value((-0.36)), Value((1.36 + b_87246))}), listed({Value(0.32), Value((1.4 + b_87246))})})}), ({ const Value t207833[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87239, undefined, t207833, uint32_t(1)); }), Value(1.0)}; invoke(t207831, NM(210), SITE(131171), t207832, uint32_t(3)); }); });
}
(void)({ const Value t207834[] = {K2_87231, P15_87245, Value(0.03), Value((2.18 + b_87246))}; call(G.strawhat_3328, undefined, t207834, uint32_t(4)); });
}
} }
return undefined;
}
// rgb8 106728
Value w14343(const Call& c) { (void)c;     Value a2_87281 = c[0]; Value b_87282 = c[1]; Value t_87283 = c[2]; 
return ({ const Value t207910 = a2_87281; ({ const Value t207911[] = {Value(function(w14344, "", 2, {b_87282, t_87283}, 2))}; invoke(t207910, NM(16), SITE(131215), t207911, uint32_t(1)); }); });
}
// function 108193
Value w14435(const Call& c) { (void)c;   const Value S44_87518 = c.fn->held_()[0];   
(void)f3068(S44_87518, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3068(S44_87518, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// fronts10 108364
Value w14462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87601 = c[0]; Value look7_87602 = c[1]; 
Value sd_87603 = get(get(K2_87601, NM(500), SITE(131541)), NM(492), SITE(131542));
if (equal(look7_87602, TX(13218))) {
{
(void)({ const Value t208535[] = {K2_87601, Value(60.0), Value(4.4), Value(function(w14463, "", 3, {K2_87601, sd_87603}, 2))}; call(G.each2_3381, undefined, t208535, uint32_t(4)); });
}
} else {
(void)({ const Value t208536[] = {K2_87601, Value(60.0), Value(5.2), Value(function(w14464, "", 3, {K2_87601, sd_87603}, 2))}; call(G.each2_3381, undefined, t208536, uint32_t(4)); });
}
(void)f3170(K2_87601);
return undefined;
}
// function 109377
Value w14533(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87823 = c[0]; 
Value t_87824 = ({ const Value t208959 = get(K2_87823, NM(450), SITE(131729)); ({ const Value t208960[] = {Value(function(w14534, "", 1, {K2_87823}, 2))}; invoke(t208959, NM(208), SITE(131730), t208960, uint32_t(1)); }); }); Value look7_87825 = ({ const Value t208965 = t_87824; !truthy(t208965) ? t208965 : get(({ Value t208964 = get(K2_87823, NM(646), SITE(131731)); element(t208964, get(({ const Value t208961 = get(K2_87823, NM(500), SITE(131732)); ({ const Value t208962[] = {Value((num(({ Value t208963 = get(t_87824, NM(103), SITE(131733)); add(t208963, get(t_87824, NM(101), SITE(131734))); })) / 2.0))}; invoke(t208961, NM(480), SITE(131735), t208962, uint32_t(1)); }); }), NM(199), SITE(131736))); }), NM(256), SITE(131737)); });
if (truthy(({ const Value t208966 = t_87824; !truthy(t208966) ? t208966 : Value(!equal(look7_87825, TX(53))); }))) {
(void)({ const Value t208967[] = {K2_87823, Value((equal(look7_87825, TX(601)) ? 0.34 : (truthy(look7_87825) ? 0.92 : 0.6)))}; call(G.stalls_3384, undefined, t208967, uint32_t(2)); });
}
return undefined;
}
// function 110762
Value w14643(const Call& c) { (void)c;     Value __88580 = c[0]; Value e_88581 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88581), Value(3.8)}), listed({add(Value((-10.0)), e_88581), Value(4.7)})});
}
// function 111216
Value w14691(const Call& c) { (void)c;   const Value T6_88916 = c.fn->held_()[0];  Value q22_88924 = c[0]; 
return ({ const Value t212222 = T6_88916; ({ const Value t212223[] = {q22_88924}; invoke(t212222, NM(204), SITE(133719), t212223, uint32_t(1)); }); });
}
// ibis 111286
Value w14701(const Call& c) { (void)c;     Value K2_88982 = c[0]; Value q2_88983 = c[1]; Value T6_88984 = c[2]; 
double n3_88985 = (4.0 + double(i32((num(({ const Value t212384 = T6_88984; ({ const Value t212385[] = {Value(1.0)}; invoke(t212384, NM(61), SITE(133836), t212385, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_88986 = (less(({ const Value t212386 = T6_88984; ({ const Value t212387[] = {Value(2.0)}; invoke(t212386, NM(61), SITE(133837), t212387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_88987 = 0.0;
for (; (j_88987 < n3_88985); (j_88987 = (j_88987 + 1.0))) {
(void)({ const Value t212389 = K2_88982; ({ const Value t212390[] = {TX(1015), ({ Value t212396 = ({ Value t212393 = ({ Value t212391 = get(q2_88983, NM(103), SITE(133838)); add(t212391, Value(((j_88987 - (n3_88985 / 2.0)) * 0.8))); }); add(t212393, Value(((dir_88986 * 0.3) * std::sin(({ double t212392 = (num(get(K2_88982, NM(502), SITE(133839))) * 0.4); (t212392 + j_88987); }))))); }); add(t212396, Value((0.4 * num(({ const Value t212394 = T6_88984; ({ const Value t212395[] = {Value((30.0 + j_88987))}; invoke(t212394, NM(61), SITE(133840), t212395, uint32_t(1)); }); }))))); }), ({ Value t212399 = get(q2_88983, NM(493), SITE(133841)); add(t212399, Value((1.6 * num(({ const Value t212397 = T6_88984; ({ const Value t212398[] = {Value((10.0 + j_88987))}; invoke(t212397, NM(61), SITE(133842), t212398, uint32_t(1)); }); }))))); }), made(SHAPE(1933), {Value(dir_88986), (less(({ const Value t212400 = T6_88984; ({ const Value t212401[] = {Value((20.0 + j_88987))}; invoke(t212400, NM(61), SITE(133843), t212401, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13438) : TX(13439))})}; invoke(t212389, NM(1156), SITE(133844), t212390, uint32_t(4)); }); });
} }
return undefined;
}
// function 111622
Value w14719(const Call& c) { (void)c;     const Value t212746 = listOf(c[0]); Value k_89097 = element(t212746, 0.0); Value g_89098 = element(t212746, 1.0); 
return listed({k_89097, Value(function(w14720, "", 0, {g_89098}, 2))});
}
// S15 111676
Value w14729(const Call& c) { (void)c;     Value w_89130 = c[0]; Value d_89131 = c[1]; Value h4_89132 = c[2]; Value at19_89133 = c[3]; Value m3_89134 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_89130, d_89131, h4_89132}), at19_89133, m3_89134});
}
// function 112438
Value w14762(const Call& c) { (void)c;   const Value a2_89295 = c.fn->held_()[0]; const Value b_89296 = c.fn->held_()[1]; const Value n3_89297 = c.fn->held_()[2]; const Value y02_89298 = c.fn->held_()[3]; const Value y12_89299 = c.fn->held_()[4];  Value __89300 = c[0]; Value e_89301 = c[1]; 
return listed({listed({add(a2_89295, Value((((num(b_89296) - num(a2_89295)) * num(e_89301)) / num(n3_89297)))), y02_89298}), listed({add(a2_89295, Value((((num(b_89296) - num(a2_89295)) * num(e_89301)) / num(n3_89297)))), y12_89299})});
}
// dominopark 112615
Value w14778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89427 = c[0]; Value i_89428 = c[1]; Value T6_89429 = c[2]; 
Value P15_89430 = ({ const Value t213537[] = {K2_89427, i_89428, T6_89429}; call(G.PT3_3497, undefined, t213537, uint32_t(3)); }); Value mat5_89431 = ({ const Value t213538[] = {K2_89427}; call(G.near6_3183, undefined, t213538, uint32_t(1)); }); Value post2_89432 = ({ const Value t213539[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89431, undefined, t213539, uint32_t(1)); }); Value tile2_89433 = ({ const Value t213540[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89431, undefined, t213540, uint32_t(1)); });
(void)({ const Value t213541 = P15_89430; ({ const Value t213542[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t213543[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89431, undefined, t213543, uint32_t(1)); })}; invoke(t213541, NM(476), SITE(134533), t213542, uint32_t(5)); }); });
(void)({ const Value t213544 = P15_89430; ({ const Value t213545[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t213546[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89431, undefined, t213546, uint32_t(1)); })}; invoke(t213544, NM(476), SITE(134534), t213545, uint32_t(5)); }); });
(void)({ const Value t213547 = P15_89430; ({ const Value t213548[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t213549[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89431, undefined, t213549, uint32_t(1)); }), Value(false)}; invoke(t213547, NM(349), SITE(134535), t213548, uint32_t(5)); }); });
(void)({ const Value t213550 = P15_89430; ({ const Value t213551[] = {({ const Value t213552 = global(NM(122), SITE(134536)); ({ const Value t213553[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14779, "", 2, {}, 2))}; invoke(t213552, NM(123), SITE(134537), t213553, uint32_t(2)); }); }), ({ const Value t213554[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89431, undefined, t213554, uint32_t(1)); }), Value(1.4)}; invoke(t213550, NM(210), SITE(134538), t213551, uint32_t(3)); }); });
(void)({ const Value t213555 = P15_89430; ({ const Value t213556[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t213557[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89431, undefined, t213557, uint32_t(1)); })}; invoke(t213555, NM(747), SITE(134539), t213556, uint32_t(2)); }); });
(void)({ const Value t213558 = P15_89430; ({ const Value t213559[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t213560[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89431, undefined, t213560, uint32_t(1)); }), Value(2.4)}; invoke(t213558, NM(210), SITE(134540), t213559, uint32_t(3)); }); });
{ double e_89439 = 0.0;
for (; (e_89439 < 6.0); (e_89439 = (e_89439 + 1.0))) {
(void)({ const Value t213562 = P15_89430; ({ const Value t213563[] = {listed({listed({Value((2.0 + (e_89439 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89439 * 2.4))), Value((2.2 + double(i32(e_89439) & i32(1.0)))), Value((4.4 + (e_89439 * 2.4))), Value(0.5)})}), ({ const Value t213564[] = {({ Value t213565 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t213565, double(i32(e_89439) & i32(1.0))); })}; call(mat5_89431, undefined, t213564, uint32_t(1)); }), Value(false)}; invoke(t213562, NM(747), SITE(134541), t213563, uint32_t(3)); }); });
} }
for (Walk t213566(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t213566.next();) { Value a2_89440 = t213566.now();
(void)({ const Value t213567 = P15_89430; ({ const Value t213568[] = {listed({listed({listed({a2_89440, Value(0.3)}), listed({a2_89440, Value(4.0)})})}), post2_89432, Value(Jmax(1.6, (0.34 * num(get(P15_89430, NM(302), SITE(134542))))))}; invoke(t213567, NM(210), SITE(134543), t213568, uint32_t(3)); }); });
}
(void)({ const Value t213569 = P15_89430; ({ const Value t213570[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89433}; invoke(t213569, NM(562), SITE(134544), t213570, uint32_t(2)); }); });
if (less(get(P15_89430, NM(302), SITE(134545)), Value(3.0), 1)) {
(void)({ const Value t213571 = P15_89430; ({ const Value t213572[] = {({ const Value t213573 = global(NM(122), SITE(134546)); ({ const Value t213574[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14780, "", 2, {}, 2))}; invoke(t213573, NM(123), SITE(134547), t213574, uint32_t(2)); }); }), ({ const Value t213575[] = {K2_89427, Value(0.14)}; call(G.dark3_3498, undefined, t213575, uint32_t(2)); }), Value(0.8)}; invoke(t213571, NM(210), SITE(134548), t213572, uint32_t(3)); }); });
}
double H7_89434 = 58.4; bool on14_89435 = ((less(get(get(K2_89427, NM(268), SITE(134549)), NM(174), SITE(134550)), Value(8.0), 1) && less(get(get(K2_89427, NM(268), SITE(134551)), NM(174), SITE(134552)), Value(21.0), 0)) && less(get(get(K2_89427, NM(501), SITE(134553)), NM(489), SITE(134554)), Value(0.4), 0));
{ double e_89443 = 0.0;
for (; (e_89443 < 5.0); (e_89443 = (e_89443 + 1.0))) {
{
double a2_89444 = ((-16.0) + (e_89443 * 8.0));
(void)({ const Value t213577 = P15_89430; ({ const Value t213578[] = {Value((a2_89444 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t213579[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89431, undefined, t213579, uint32_t(1)); })}; invoke(t213577, NM(476), SITE(134555), t213578, uint32_t(5)); }); });
(void)({ const Value t213580 = P15_89430; ({ const Value t213581[] = {listed({listed({listed({Value(a2_89444), Value(0.2)}), listed({Value(a2_89444), Value(0.9)})})}), post2_89432, Value(2.0)}; invoke(t213580, NM(210), SITE(134556), t213581, uint32_t(3)); }); });
if (on14_89435) {
{
(void)({ const Value t213582[] = {K2_89427, P15_89430, Value((num(add(get(i_89428, NM(103), SITE(134557)), Value(a2_89444))) - 1.15)), Value(H7_89434), ({ Obj* t213583 = object(6); copyInto(t213583, ({ const Value t213584 = K2_89427; ({ const Value t213585[] = {({ Value t213586 = get(i_89428, NM(492), SITE(134558)); add(t213586, Value((e_89443 * 4.0))); })}; invoke(t213584, NM(631), SITE(134559), t213585, uint32_t(1)); }); })); t213583->put(NM(361), TX(1320)); t213583->put(NM(801), TX(1384)); t213583->put(NM(370), Value(1.0)); t213583->put(NM(297), Value(double(i32(e_89443) & i32(1.0)))); t213583->put(NM(469), TX(13457)); Value{t213583}; })}; call(G.folkAt_3503, undefined, t213582, uint32_t(5)); });
(void)({ const Value t213587[] = {K2_89427, P15_89430, add(add(get(i_89428, NM(103), SITE(134560)), Value(a2_89444)), Value(1.15)), Value(H7_89434), ({ Obj* t213588 = object(6); copyInto(t213588, ({ const Value t213589 = K2_89427; ({ const Value t213590[] = {add(({ Value t213591 = get(i_89428, NM(492), SITE(134561)); add(t213591, Value((e_89443 * 4.0))); }), Value(1.0))}; invoke(t213589, NM(631), SITE(134562), t213590, uint32_t(1)); }); })); t213588->put(NM(361), TX(1320)); t213588->put(NM(801), TX(1384)); t213588->put(NM(370), Value((-1.0))); t213588->put(NM(297), Value(1.0)); t213588->put(NM(469), TX(12895)); Value{t213588}; })}; call(G.folkAt_3503, undefined, t213587, uint32_t(5)); });
if (truthy(Jmod(e_89443, 2.0))) {
(void)({ const Value t213592[] = {K2_89427, P15_89430, add(add(get(i_89428, NM(103), SITE(134563)), Value(a2_89444)), Value(2.6)), Value((H7_89434 + 0.4)), ({ Obj* t213593 = object(2); copyInto(t213593, ({ const Value t213594 = K2_89427; ({ const Value t213595[] = {add(({ Value t213596 = get(i_89428, NM(492), SITE(134564)); add(t213596, Value((e_89443 * 4.0))); }), Value(2.0))}; invoke(t213594, NM(631), SITE(134565), t213595, uint32_t(1)); }); })); t213593->put(NM(370), Value((-1.0))); Value{t213593}; })}; call(G.folkAt_3503, undefined, t213592, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213597 = P15_89430; ({ const Value t213598[] = {TX(13458), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213599 = K2_89427; ({ const Value t213600[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213599, NM(555), SITE(134566), t213600, uint32_t(2)); }); })}; invoke(t213597, NM(39), SITE(134567), t213598, uint32_t(5)); }); });
(void)({ const Value t213601[] = {K2_89427, P15_89430, ({ const Value t213602 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213603[] = {Value(function(w14781, "", 1, {}, 2))}; invoke(t213602, NM(16), SITE(134568), t213603, uint32_t(1)); }); }), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t213601, uint32_t(6)); });
return undefined;
}
// oakgate 112970
Value w14805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89642 = c[0]; Value i_89643 = c[1]; Value T6_89644 = c[2]; 
Value P15_89645 = ({ const Value t214317[] = {K2_89642, T6_89644}; call(G.P04_3496, undefined, t214317, uint32_t(2)); }); Value mat5_89646 = get(T6_89644, NM(559), SITE(134920)); Value br_89647 = ({ const Value t214318[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89646, undefined, t214318, uint32_t(1)); }); Value w_89648 = ({ const Value t214319[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89646, undefined, t214319, uint32_t(1)); });
for (Walk t214320(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t214320.next();) { const Value t214321 = listOf(t214320.now()); Value x_89649 = element(t214321, 0.0); Value z_89650 = element(t214321, 1.0); Value h4_89651 = element(t214321, 2.0);
{
Value zz_89652 = add(get(i_89643, NM(493), SITE(134921)), z_89650); Value Q6_89653 = ({ const Value t214322[] = {K2_89642, ({ const Value t214323 = K2_89642; ({ const Value t214324[] = {add(get(i_89643, NM(103), SITE(134922)), x_89649), zz_89652}; invoke(t214323, NM(592), SITE(134923), t214324, uint32_t(2)); }); }), add(({ const Value t214325 = K2_89642; ({ const Value t214326[] = {({ const Value t214327 = get(K2_89642, NM(104), SITE(134924)); ({ const Value t214328[] = {add(get(i_89643, NM(103), SITE(134925)), x_89649), zz_89652}; invoke(t214327, NM(81), SITE(134926), t214328, uint32_t(2)); }); }), zz_89652}; invoke(t214325, NM(593), SITE(134927), t214326, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t214329 = get(K2_89642, NM(116), SITE(134928)); (num(t214329) / num(add(zz_89652, get(K2_89642, NM(587), SITE(134929))))); })), get(T6_89644, NM(49), SITE(134930))}; call(G.pen5_3186, undefined, t214322, uint32_t(5)); });
(void)({ double t214339 = double(i32(num(({ Value t214330 = get(i_89643, NM(492), SITE(134931)); add(t214330, Value((num(x_89649) * 3.0))); }))) | i32(0.0)); f3303(K2_89642, Q6_89653, Value(0.0), h4_89651, Value(t214339), ({ const Value t214331 = K2_89642; ({ const Value t214332[] = {({ const Value t214333 = K2_89642; ({ const Value t214334[] = {({ const Value t214335 = K2_89642; ({ const Value t214336[] = {zz_89652, ({ const Value t214337 = get(K2_89642, NM(207), SITE(134932)); ({ const Value t214338[] = {G.OAK_3493}; invoke(t214337, NM(193), SITE(134933), t214338, uint32_t(1)); }); })}; invoke(t214335, NM(372), SITE(134934), t214336, uint32_t(2)); }); }), get(get(K2_89642, NM(207), SITE(134935)), NM(104), SITE(134936)), Value((0.3 * (1.0 - num(get(get(K2_89642, NM(207), SITE(134937)), NM(576), SITE(134938))))))}; invoke(t214333, NM(556), SITE(134939), t214334, uint32_t(3)); }); })}; invoke(t214331, NM(555), SITE(134940), t214332, uint32_t(1)); }); }), TX(2241)); });
}
}
(void)({ const Value t214340 = P15_89645; ({ const Value t214341[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t214342[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89646, undefined, t214342, uint32_t(1)); }), Value(false)}; invoke(t214340, NM(562), SITE(134941), t214341, uint32_t(3)); }); });
for (Walk t214343(listed({Value((-1.0)), Value(1.0)})); t214343.next();) { Value d_89654 = t214343.now();
{
(void)({ const Value t214344 = P15_89645; ({ const Value t214345[] = {listed({listed({Value((num(d_89654) * 4.6)), Value(0.0)}), listed({Value((num(d_89654) * 4.6)), Value(1.8)}), listed({Value((num(d_89654) * 9.0)), Value(1.7), Value((num(d_89654) * 13.0)), Value(1.0)}), listed({Value((num(d_89654) * 13.0)), Value(0.0)})}), br_89647}; invoke(t214344, NM(747), SITE(134942), t214345, uint32_t(2)); }); });
(void)({ const Value t214346 = P15_89645; ({ const Value t214347[] = {Value(((num(d_89654) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89647}; invoke(t214346, NM(476), SITE(134943), t214347, uint32_t(5)); }); });
(void)({ const Value t214348 = P15_89645; ({ const Value t214349[] = {Value(((num(d_89654) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89648}; invoke(t214348, NM(476), SITE(134944), t214349, uint32_t(5)); }); });
(void)({ const Value t214350 = P15_89645; ({ const Value t214351[] = {Value((num(d_89654) * 5.0)), Value(4.0), Value(0.42), w_89648}; invoke(t214350, NM(349), SITE(134945), t214351, uint32_t(4)); }); });
(void)({ const Value t214352 = P15_89645; ({ const Value t214353[] = {({ Arr* t214354 = array(4); t214354->push(listed({listed({Value((num(d_89654) * 4.1)), Value(0.2)}), listed({Value((num(d_89654) * 4.1)), Value(2.6)})})); t214354->push(listed({listed({Value((num(d_89654) * 4.1)), Value(2.6)}), listed({Value((num(d_89654) * 1.2)), Value(3.0)})})); t214354->push(listed({listed({Value((num(d_89654) * 4.1)), Value(0.4)}), listed({Value((num(d_89654) * 1.2)), Value(0.4)})})); spread(t214354, ({ const Value t214355 = global(NM(122), SITE(134946)); ({ const Value t214356[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14806, "", 2, {d_89654}, 2))}; invoke(t214355, NM(123), SITE(134947), t214356, uint32_t(2)); }); })); Value{t214354}; }), ({ const Value t214357[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89646, undefined, t214357, uint32_t(1)); }), Value(1.1)}; invoke(t214352, NM(210), SITE(134948), t214353, uint32_t(3)); }); });
}
}
(void)({ const Value t214358 = P15_89645; ({ const Value t214359[] = {({ Value t214360 = listed({TX(13468), TX(13469), TX(13470), TX(13471)}); element(t214360, Jmod(num(get(i_89643, NM(492), SITE(134949))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89648}; invoke(t214358, NM(39), SITE(134950), t214359, uint32_t(5)); }); });
(void)({ const Value t214361[] = {K2_89642, P15_89645, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t214361, uint32_t(6)); });
return undefined;
}
// tubers 113627
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90138 = c[0]; Value q2_90139 = c[1]; Value T6_90140 = c[2]; 
Value f3_90141 = get(T6_90140, NM(204), SITE(135779)); const Value t215925 = listOf(({ const Value t215924[] = {K2_90138, T6_90140, Value(0.5), Value(30.0)}; call(G.pace3_3539, undefined, t215924, uint32_t(4)); })); Value u_90142 = element(t215925, 0.0); Value a2_90143 = element(t215925, 1.0);
(void)({ const Value t215926[] = {K2_90138, a2_90143, Value(function(w14879, "", 0, {q2_90139, u_90142, K2_90138, T6_90140, f3_90141}, 2))}; call(G.faded2_3540, undefined, t215926, uint32_t(3)); });
return undefined;
}
// manateesign 113647
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90150 = c[0]; Value q2_90151 = c[1]; Value T6_90152 = c[2]; 
Value P15_90153 = ({ const Value t215957[] = {K2_90150, T6_90152}; call(G.S02_3538, undefined, t215957, uint32_t(2)); }); Value f3_90154 = get(T6_90152, NM(204), SITE(135794));
(void)({ const Value t215958 = P15_90153; ({ const Value t215959[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t215960[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_90154, undefined, t215960, uint32_t(1)); }), Value(1.7)}; invoke(t215958, NM(210), SITE(135795), t215959, uint32_t(3)); }); });
(void)({ const Value t215961 = P15_90153; ({ const Value t215962[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t215963[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_90154, undefined, t215963, uint32_t(1)); })}; invoke(t215961, NM(476), SITE(135796), t215962, uint32_t(5)); }); });
(void)({ const Value t215964 = P15_90153; ({ const Value t215965[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t215966[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_90154, undefined, t215966, uint32_t(1)); }), Value(false)}; invoke(t215964, NM(476), SITE(135797), t215965, uint32_t(6)); }); });
(void)({ const Value t215967 = P15_90153; ({ const Value t215968[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t215969[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_90154, undefined, t215969, uint32_t(1)); })}; invoke(t215967, NM(747), SITE(135798), t215968, uint32_t(2)); }); });
(void)({ const Value t215970 = P15_90153; ({ const Value t215971[] = {TX(12188), Value(0.0), Value(1.66), Value(0.46), ({ const Value t215972 = K2_90150; ({ const Value t215973[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t215972, NM(555), SITE(135799), t215973, uint32_t(1)); }); })}; invoke(t215970, NM(39), SITE(135800), t215971, uint32_t(5)); }); });
if (truthy(({ const Value t215974[] = {K2_90150}; call(G.day13_3501, undefined, t215974, uint32_t(1)); }))) {
(void)({ const Value t215975 = K2_90150; ({ const Value t215976[] = {add(get(q2_90151, NM(103), SITE(135801)), Value(2.0)), get(q2_90151, NM(493), SITE(135802)), ({ Obj* t215977 = object(3); copyInto(t215977, ({ const Value t215978 = K2_90150; ({ const Value t215979[] = {get(q2_90151, NM(495), SITE(135803))}; invoke(t215978, NM(631), SITE(135804), t215979, uint32_t(1)); }); })); t215977->put(NM(370), Value(1.0)); t215977->put(NM(84), TX(1075)); Value{t215977}; })}; invoke(t215975, NM(505), SITE(135805), t215976, uint32_t(3)); }); });
}
return undefined;
}
// dockers 113914
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90352 = c[0]; Value q2_90353 = c[1]; Value T6_90354 = c[2]; 
Value P15_90355 = ({ const Value t216561[] = {K2_90352, T6_90354}; call(G.S02_3538, undefined, t216561, uint32_t(2)); }); Value f3_90356 = get(T6_90354, NM(204), SITE(136141)); double u_90357 = (2.4 * std::sin((num(get(K2_90352, NM(502), SITE(136142))) * 0.3)));
(void)({ const Value t216562 = P15_90355; ({ const Value t216563[] = {Value((u_90357 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216564[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90356, undefined, t216564, uint32_t(1)); })}; invoke(t216562, NM(476), SITE(136143), t216563, uint32_t(5)); }); });
(void)({ const Value t216565 = P15_90355; ({ const Value t216566[] = {listed({listed({listed({Value((u_90357 - 1.0)), Value(1.2)}), listed({Value((u_90357 - 0.9)), Value(2.2)}), listed({Value((u_90357 + 0.3)), Value(2.2)}), listed({Value((u_90357 + 0.5)), Value(1.2)})})}), ({ const Value t216567[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90356, undefined, t216567, uint32_t(1)); }), Value(1.4)}; invoke(t216565, NM(210), SITE(136144), t216566, uint32_t(3)); }); });
(void)({ const Value t216568[] = {K2_90352, P15_90355, Value((u_90357 - 0.3)), Value(0.95), ({ const Value t216569[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90356, undefined, t216569, uint32_t(1)); }), ({ const Value t216570[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90356, undefined, t216570, uint32_t(1)); })}; call(G.body_3506, undefined, t216568, uint32_t(6)); });
(void)({ const Value t216571 = P15_90355; ({ const Value t216572[] = {listed({listed({listed({Value((u_90357 + 1.0)), Value(0.1)}), listed({Value((u_90357 + 1.0)), Value(2.4)})})}), ({ const Value t216573[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90356, undefined, t216573, uint32_t(1)); }), Value(1.7)}; invoke(t216571, NM(210), SITE(136145), t216572, uint32_t(3)); }); });
(void)({ const Value t216574 = P15_90355; ({ const Value t216575[] = {Value((u_90357 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216576[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90356, undefined, t216576, uint32_t(1)); })}; invoke(t216574, NM(476), SITE(136146), t216575, uint32_t(5)); }); });
(void)({ const Value t216577 = P15_90355; ({ const Value t216578[] = {({ const Value t216579[] = {Value(double(i32(num(get(q2_90353, NM(495), SITE(136147)))) & i32(255.0))), Value((u_90357 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t216579, uint32_t(7)); }), ({ const Value t216580[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90356, undefined, t216580, uint32_t(1)); })}; invoke(t216577, NM(562), SITE(136148), t216578, uint32_t(2)); }); });
for (Walk t216581(listed({Value((-0.7)), Value(0.5)})); t216581.next();) { Value a2_90358 = t216581.now();
(void)({ const Value t216582 = P15_90355; ({ const Value t216583[] = {add(Value(u_90357), a2_90358), Value(0.3), Value(0.3), ({ const Value t216584[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90356, undefined, t216584, uint32_t(1)); })}; invoke(t216582, NM(349), SITE(136149), t216583, uint32_t(4)); }); });
}
{ double e_90359 = 0.0;
for (; (e_90359 < 3.0); (e_90359 = (e_90359 + 1.0))) {
(void)({ const Value t216586 = K2_90352; ({ const Value t216587[] = {({ Value t216588 = add(get(q2_90353, NM(103), SITE(136150)), Value(5.0)); add(t216588, Value((e_90359 * 1.4))); }), get(q2_90353, NM(493), SITE(136151)), ({ Obj* t216589 = object(5); copyInto(t216589, ({ const Value t216590 = K2_90352; ({ const Value t216591[] = {({ Value t216592 = get(q2_90353, NM(495), SITE(136152)); add(t216592, Value(e_90359)); })}; invoke(t216590, NM(631), SITE(136153), t216591, uint32_t(1)); }); })); t216589->put(NM(370), Value((truthy(double(i32(e_90359) & i32(1.0))) ? (-1.0) : 1.0))); t216589->put(NM(297), Value(1.0)); t216589->put(NM(469), ({ Value t216593 = listed({TX(13201), TX(12929), TX(13200)}); element(t216593, e_90359); })); t216589->put(NM(361), ((e_90359 == 1.0) ? TX(1076) : TX(500))); Value{t216589}; })}; invoke(t216586, NM(505), SITE(136154), t216587, uint32_t(3)); }); });
} }
return undefined;
}
// ok 114236
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value e_90482 = c[0]; 
return ({ const Value t216886 = ({ const Value t216885[] = {e_90482}; call(G.day14_3567, undefined, t216885, uint32_t(1)); }); !truthy(t216886) ? t216886 : Value(less(get(get(e_90482, NM(501), SITE(136331)), NM(489), SITE(136332)), Value(0.15), 0)); });
}
// N33 114289
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90490 = c[0]; Value k_90491 = c[1]; Value X_90492 = c[2]; Value a2_90493 = c[3]; Value b_90494 = c[4]; Value c2_90495 = c[5]; 
return Value(({ double t216897 = ({ double t216895 = (num(({ const Value t216893[] = {sd_90490, k_90491, Value((num(X_90492) / num(a2_90493)))}; call(G.noise_269, undefined, t216893, uint32_t(3)); })) * 0.6); (t216895 + (num(({ const Value t216894[] = {sd_90490, add(k_90491, Value(40.0)), Value((num(X_90492) / num(b_90494)))}; call(G.noise_269, undefined, t216894, uint32_t(3)); })) * 0.27)); }); (t216897 + (num(({ const Value t216896[] = {sd_90490, add(k_90491, Value(80.0)), Value((num(X_90492) / num(c2_90495)))}; call(G.noise_269, undefined, t216896, uint32_t(3)); })) * 0.13)); }));
}
// lock 115226
Value w15014(const Call& c) { (void)c;     Value id_90612 = c[0]; Value gates2_90613 = c[1]; Value side8_90614 = c[2]; Value kind3_90615 = c[3]; Value name_90616 = c[4]; Value t217004 = c[5]; if (t217004.undef()) t217004 = Value(object()); Value o_90617 = t217004; 
return ({ Obj* t217005 = object(9); t217005->put(NM(80), id_90612); t217005->put(NM(60), Value((num(element(gates2_90613, 0.0)) - 3.0))); t217005->put(NM(129), add(({ const Value t217006 = gates2_90613; ({ const Value t217007[] = {Value((-1.0))}; invoke(t217006, NM(81), SITE(136443), t217007, uint32_t(1)); }); }), Value(3.0))); t217005->put(NM(1715), gates2_90613); t217005->put(NM(271), side8_90614); t217005->put(NM(1716), Value((num(lengthOf(gates2_90613, SITE(136444))) - 1.0))); t217005->put(NM(83), kind3_90615); t217005->put(NM(91), name_90616); copyInto(t217005, o_90617); Value{t217005}; });
}
// rest 115262
Value w15018(const Call& c) { (void)c;     Value q2_90632 = c[0]; Value i_90633 = c[1]; 
if (!truthy(get(q2_90632, NM(271), SITE(136456)))) {
return Value(1.0);
}
Value u_90634 = (less(get(q2_90632, NM(271), SITE(136458)), Value(0.0), 1) ? i_90633 : Value(((num(get(q2_90632, NM(1716), SITE(136457))) - 1.0) - num(i_90633))));
return ({ const Value t217029 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90634); !t217029.none() ? t217029 : Value(1.0); });
}
// reach5 115287
Value w15028(const Call& c) { (void)c;     Value v_90646 = c[0]; Value t217059 = c[1]; if (t217059.undef()) t217059 = Value(0.0); Value a2_90647 = t217059; 
Value u_90648 = add(v_90646, Value((Jmax(0.0, num(a2_90647)) * 0.8)));
return Value(({ double t217060 = ((num(u_90648) * 1.42) + 7.0); Jmax(t217060, Jmin(13.0, ((num(u_90648) * 3.0) + 6.0))); }));
}
// airNow 115575
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value w_90718 = c[0]; Value s2_90719 = c[1]; 
return f3390(w_90718, s2_90719, G.airAt_3622);
}
// crates 116047
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91016 = c[0]; Value w_91017 = c[1]; Value h4_91018 = c[2]; Value sd_91019 = c[3]; 
double W9_91020 = 6.1; double H7_91021 = 2.6;
{ double x_91022 = ((-num(w_91017)) / 2.0); double i_91023 = 0.0;
for (; ({ double t217713 = x_91022; (t217713 < ((num(w_91017) / 2.0) - W9_91020)); }); (void)(x_91022 = (x_91022 + (W9_91020 + 0.3))), (i_91023 = (i_91023 + 1.0))) {
{
double n3_91024 = (1.0 + std::floor(((num(({ const Value t217714[] = {sd_91019, Value(i_91023)}; call(G.hash_268, undefined, t217714, uint32_t(2)); })) * num(h4_91018)) / H7_91021)));
{ double j_91025 = 0.0;
for (; (j_91025 < n3_91024); (j_91025 = (j_91025 + 1.0))) {
{
Value q2_91026 = ({ Value t217717 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t217717, double(i32((num(({ const Value t217716[] = {sd_91019, Value(i_91023), Value(j_91025)}; call(G.hash_268, undefined, t217716, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t217718 = B14_91016; ({ const Value t217719[] = {Value(x_91022), Value((j_91025 * H7_91021)), Value(W9_91020), Value((H7_91021 - 0.1)), q2_91026}; invoke(t217718, NM(476), SITE(136857), t217719, uint32_t(5)); }); });
{ double e_91027 = 1.0;
for (; (e_91027 < 5.0); (e_91027 = (e_91027 + 1.0))) {
(void)({ const Value t217721 = B14_91016; ({ const Value t217722[] = {listed({listed({Value(({ double t217723 = x_91022; (t217723 + ((e_91027 * W9_91020) / 5.0)); })), Value(((j_91025 * H7_91021) + 0.3))}), listed({Value(({ double t217724 = x_91022; (t217724 + ((e_91027 * W9_91020) / 5.0)); })), Value((((j_91025 * H7_91021) + H7_91021) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t217721, NM(49), SITE(136858), t217722, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// basalt 116076
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91048 = c[0]; Value w_91049 = c[1]; Value h4_91050 = c[2]; Value sd_91051 = c[3]; 
double x_91052 = ((-num(w_91049)) / 2.0); double i_91053 = 0.0;
while (({ double t217770 = x_91052; (t217770 < (num(w_91049) / 2.0)); })) {
{
double W9_91054 = (2.0 + (1.6 * num(({ const Value t217771[] = {sd_91051, Value(1.0), Value(i_91053)}; call(G.hash_268, undefined, t217771, uint32_t(3)); })))); double H7_91055 = ({ double t217774 = (num(h4_91050) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t217772[] = {sd_91051, Value(2.0), Value((x_91052 / 11.0))}; call(G.noise_269, undefined, t217772, uint32_t(3)); }))))))); (t217774 + (1.4 * num(({ const Value t217773[] = {sd_91051, Value(3.0), Value(i_91053)}; call(G.hash_268, undefined, t217773, uint32_t(3)); })))); }); Value q2_91056 = ({ const Value t217775[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t217776[] = {sd_91051, Value(4.0), Value(i_91053)}; call(G.hash_268, undefined, t217776, uint32_t(3)); })}; call(G.mixc4_3635, undefined, t217775, uint32_t(3)); });
(void)({ const Value t217777 = B14_91048; ({ const Value t217778[] = {Value(x_91052), Value((-1.0)), Value((W9_91054 * 0.62)), Value((H7_91055 + 1.0)), q2_91056, Value(0.0)}; invoke(t217777, NM(476), SITE(136873), t217778, uint32_t(6)); }); });
(void)({ const Value t217779 = B14_91048; ({ const Value t217780[] = {Value((x_91052 + (W9_91054 * 0.62))), Value((-1.0)), Value((W9_91054 * 0.38)), Value((H7_91055 + 0.6)), ({ const Value t217781[] = {q2_91056, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3635, undefined, t217781, uint32_t(3)); }), Value(0.0)}; invoke(t217779, NM(476), SITE(136874), t217780, uint32_t(6)); }); });
(void)({ const Value t217782 = B14_91048; ({ const Value t217783[] = {listed({listed({Value(x_91052), Value(H7_91055)}), listed({Value((x_91052 + (W9_91054 * 0.3))), Value((H7_91055 + 0.7))}), listed({Value((x_91052 + (W9_91054 * 0.8))), Value((H7_91055 + 0.6))}), listed({Value((x_91052 + W9_91054)), Value((H7_91055 - 0.3))}), listed({Value((x_91052 + (W9_91054 * 0.62))), Value((H7_91055 - 0.1))})}), ({ const Value t217784[] = {q2_91056, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3635, undefined, t217784, uint32_t(3)); }), Value(0.0)}; invoke(t217782, NM(562), SITE(136875), t217783, uint32_t(3)); }); });
(void)(x_91052 = (x_91052 + W9_91054));
(i_91053 = (i_91053 + 1.0));
}
}
return undefined;
}
// css4 116121
Value w15109(const Call& c) { (void)c;     Value q2_91085 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91085, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91085, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91085, 2.0))) | i32(0.0))), TX(22)});
}
// hives 116538
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91355 = c[0]; 
(void)({ const Value t218452 = E2_91355; ({ const Value t218453[] = {TX(13595), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t218452, NM(716), SITE(137160), t218453, uint32_t(5)); }); });
(void)({ const Value t218454 = E2_91355; ({ const Value t218455[] = {Value(1.0), Value(2.7), made(SHAPE(2149), {TX(117), Value((-1.0)), Value(2.0), TX(13596), TX(13596), TX(13596), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218454, NM(425), SITE(137161), t218455, uint32_t(3)); }); });
(void)({ Value t218459 = get(get(E2_91355, NM(1199), SITE(137163)), NM(186), SITE(137164)); ({ const Value t218458 = ({ const Value t218456 = E2_91355; ({ const Value t218457[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t218456, NM(178), SITE(137162), t218457, uint32_t(1)); }); }); set(t218459, NM(27), t218458, SITE(137165)); t218458; }); });
{ double i_91356 = 0.0;
for (; (i_91356 < 9.0); (i_91356 = (i_91356 + 1.0))) {
{
double a2_91357 = ({ double t218463 = ({ Value t218462 = get(E2_91355, NM(174), SITE(137166)); (num(t218462) * num(add(Value(1.2), ({ const Value t218461[] = {Value(i_91356), Value(3.0)}; call(G.hash_268, undefined, t218461, uint32_t(2)); })))); }); (t218463 + (i_91356 * 2.0)); });
(void)({ const Value t218464 = get(get(E2_91355, NM(1199), SITE(137167)), NM(186), SITE(137168)); ({ const Value t218465[] = {({ const Value t218466 = get(E2_91355, NM(876), SITE(137169)); ({ const Value t218467[] = {Value((std::sin(a2_91357) * num(add(Value(1.0), ({ const Value t218468[] = {Value(i_91356), Value(4.0)}; call(G.hash_268, undefined, t218468, uint32_t(2)); })))))}; invoke(t218466, NM(477), SITE(137170), t218467, uint32_t(1)); }); }), ({ const Value t218469 = get(E2_91355, NM(876), SITE(137171)); ({ const Value t218470[] = {Value((1.1 + (0.7 * std::sin(((a2_91357 * 1.7) + i_91356)))))}; invoke(t218469, NM(560), SITE(137172), t218470, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t218464, NM(46), SITE(137173), t218465, uint32_t(4)); }); });
}
} }
return undefined;
}
// clock 116598
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91383 = c[0]; 
(void)({ const Value t218543 = E2_91383; ({ const Value t218544[] = {TX(13597), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218543, NM(716), SITE(137223), t218544, uint32_t(5)); }); });
Value h4_91384 = get(get(E2_91383, NM(1199), SITE(137224)), NM(488), SITE(137225)); double y_91385 = 13.2; double a2_91386 = ((M_PI / 2.0) - ({ double t218545 = (num(h4_91384) / 12.0); (t218545 * G.TAU48_3654); })); double b_91387 = ((M_PI / 2.0) - ({ double t218546 = Jmod(num(h4_91384), 1.0); (t218546 * G.TAU48_3654); })); double m3_91388 = ({ Value t218548 = get(get(E2_91383, NM(1199), SITE(137226)), NM(116), SITE(137227)); (num(t218548) / num(({ Value t218547 = add(get(E2_91383, NM(493), SITE(137228)), Value(1.6)); add(t218547, get(get(E2_91383, NM(1199), SITE(137229)), NM(587), SITE(137230))); }))); }); Value P15_91389 = ({ const Value t218549[] = {get(E2_91383, NM(1199), SITE(137231)), ({ const Value t218550 = get(E2_91383, NM(1199), SITE(137232)); ({ const Value t218551[] = {get(E2_91383, NM(477), SITE(137233)), add(get(E2_91383, NM(493), SITE(137234)), Value(1.6))}; invoke(t218550, NM(592), SITE(137235), t218551, uint32_t(2)); }); }), ({ const Value t218552 = get(E2_91383, NM(1199), SITE(137236)); ({ const Value t218553[] = {add(({ const Value t218554 = get(E2_91383, NM(1257), SITE(137237)); ({ const Value t218555[] = {get(E2_91383, NM(477), SITE(137238))}; invoke(t218554, NM(640), SITE(137239), t218555, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91383, NM(493), SITE(137240)), Value(1.6))}; invoke(t218552, NM(593), SITE(137241), t218553, uint32_t(2)); }); }), Value(m3_91388), TX(704)}; call(G.pen5_3186, undefined, t218549, uint32_t(5)); });
(void)({ const Value t218556 = P15_91389; ({ const Value t218557[] = {listed({listed({listed({Value(0.0), Value(y_91385)}), listed({Value((std::cos(a2_91386) * 0.55)), Value((y_91385 + (std::sin(a2_91386) * 0.55)))})})}), TX(13598), Value(Jmax(1.3, (0.1 * m3_91388)))}; invoke(t218556, NM(210), SITE(137242), t218557, uint32_t(3)); }); });
(void)({ const Value t218558 = P15_91389; ({ const Value t218559[] = {listed({listed({listed({Value(0.0), Value(y_91385)}), listed({Value((std::cos(b_91387) * 0.84)), Value((y_91385 + (std::sin(b_91387) * 0.84)))})})}), TX(13598), Value(Jmax(1.0, (0.06 * m3_91388)))}; invoke(t218558, NM(210), SITE(137243), t218559, uint32_t(3)); }); });
if (less(get(E2_91383, NM(1136), SITE(137244)), Value(0.5), 1)) {
{
(void)({ const Value t218560 = E2_91383; ({ const Value t218561[] = {Value(1.0), Value(2.6), made(SHAPE(56), {TX(1071), Value((-1.0))})}; invoke(t218560, NM(425), SITE(137245), t218561, uint32_t(3)); }); });
(void)({ const Value t218562 = E2_91383; ({ const Value t218563[] = {Value(2.0), Value(3.3), made(SHAPE(56), {TX(925), Value((-1.0))})}; invoke(t218562, NM(425), SITE(137246), t218563, uint32_t(3)); }); });
}
}
return undefined;
}
// football 116691
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91423 = c[0]; 
(void)({ const Value t218679 = E2_91423; ({ const Value t218680[] = {TX(13606), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218679, NM(716), SITE(137331), t218680, uint32_t(5)); }); });
(void)({ Value t218684 = get(get(E2_91423, NM(1199), SITE(137333)), NM(186), SITE(137334)); ({ const Value t218683 = ({ const Value t218681 = E2_91423; ({ const Value t218682[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218681, NM(178), SITE(137332), t218682, uint32_t(1)); }); }); set(t218684, NM(289), t218683, SITE(137335)); t218683; }); });
if (less(get(E2_91423, NM(1136), SITE(137336)), Value(0.25), 0)) {
return undefined;
}
double t_91424 = (num(get(E2_91423, NM(174), SITE(137337))) * 0.5); double bx4_91425 = ((6.0 * std::sin((t_91424 * 0.9))) + (1.5 * std::sin((t_91424 * 2.3)))); Value b_91426 = ({ const Value t218685[] = {get(E2_91423, NM(174), SITE(137338)), Value(1.7)}; call(G.flight2_3678, undefined, t218685, uint32_t(2)); });
{ double k_91427 = 0.0;
for (; (k_91427 < 7.0); (k_91427 = (k_91427 + 1.0))) {
{
double T6_91428 = ((t_91424 - 0.25) - (0.13 * k_91427)); Value x_91429 = ((k_91427 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91424)))) : ({ const Value t218687[] = {Value(({ double t218688 = (((6.0 * std::sin((T6_91428 * 0.9))) + (1.5 * std::sin((T6_91428 * 2.3)))) * (0.6 + (0.1 * k_91427))); (t218688 + ((k_91427 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218687, uint32_t(3)); })); double v_91430 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91428 * 0.9))) + (1.7 * std::cos((T6_91428 * 2.3)))); bool go4_91431 = ((std::fabs(v_91430) > 0.5) && (k_91427 < 6.0));
(void)({ const Value t218689 = E2_91423; ({ const Value t218690[] = {Value((1.0 + k_91427)), x_91429, made(SHAPE(2162), {Value(go4_91431), (go4_91431 ? Value(({ double t218691 = (num(get(E2_91423, NM(174), SITE(137339))) * 5.0); (t218691 + k_91427); })) : ({ 0.0; undefined; })), (go4_91431 ? ({ 0.0; undefined; }) : TX(499)), Value(((k_91427 == 6.0) ? (-1.0) : ((v_91430 > 0.0) ? 1.0 : (-1.0)))), ((k_91427 == 6.0) ? TX(13607) : (truthy(double(i32(k_91427) & i32(1.0))) ? TX(11699) : TX(2319))), (truthy(double(i32(k_91427) & i32(1.0))) ? TX(2318) : TX(12929)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91427, 3.0) - 1.0) * 1.0))}; invoke(t218689, NM(425), SITE(137340), t218690, uint32_t(5)); }); });
}
} }
(void)({ const Value t218692[] = {E2_91423, Value(bx4_91425), Value((0.12 + (num(get(b_91426, NM(140), SITE(137341))) * 0.5))), G.WHITE19_3656, Value(0.12)}; call(G.ball3_3681, undefined, t218692, uint32_t(5)); });
return undefined;
}
// ground 118614
Value w15271(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91665 = c.fn->held_()[0]; const Value s2_91671 = c.fn->held_()[1]; const Value q2_91666 = c.fn->held_()[2]; const Value sum5_91670 = c.fn->held_()[3];  Value X_91685 = c[0]; 
return Value((num(({ const Value t219154 = w_91665; ({ const Value t219155[] = {({ const Value t219156[] = {Value(f15264(X_91685, sum5_91670)), get(q2_91666, NM(103), SITE(137696)), get(q2_91666, NM(101), SITE(137697))}; call(G.clamp4_264, undefined, t219156, uint32_t(3)); })}; invoke(t219154, NM(42), SITE(137698), t219155, uint32_t(1)); }); })) - 0.35));
}
// soft5 119102
Value w15283(const Call& c) { (void)c;     Value K2_91712 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_91712, NM(207), SITE(137721)), NM(65), SITE(137722))))));
}
// pipe2 119122
Value w15293(const Call& c) { (void)c;     Value B14_91736 = c[0]; Value y_91737 = c[1]; Value q2_91738 = c[2]; Value w_91739 = c[3]; 
(void)({ const Value t219240 = B14_91736; ({ const Value t219241[] = {listed({listed({Value((-6.0)), y_91737}), listed({Value(6.0), y_91737})}), q2_91738, w_91739}; invoke(t219240, NM(49), SITE(137751), t219241, uint32_t(3)); }); });
(void)({ const Value t219242 = B14_91736; ({ const Value t219243[] = {listed({listed({Value((-6.0)), add(y_91737, Value((num(w_91739) * 0.24)))}), listed({Value(6.0), add(y_91737, Value((num(w_91739) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91739) * 0.16)), Value(0.7)}; invoke(t219242, NM(49), SITE(137752), t219243, uint32_t(4)); }); });
{ double x_91740 = (-5.0);
for (; (x_91740 < 6.0); (void)(x_91740 = (x_91740 + 3.4))) {
(void)({ const Value t219245 = B14_91736; ({ const Value t219246[] = {Value(x_91740), Value((num(y_91737) - (num(w_91739) * 0.7))), Value(0.16), Value((num(w_91739) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219245, NM(476), SITE(137753), t219246, uint32_t(6)); }); });
} }
return undefined;
}
// footprints 121450
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92683 = c[0]; Value q2_92684 = c[1]; Value T6_92685 = c[2]; 
const Value t221860 = K2_92683; needObject(t221860); Value c2_92686 = get(t221860, NM(186), SITE(139249)); Value ink2_92687 = ({ const Value t221861 = K2_92683; ({ const Value t221862[] = {G.BLACK20_3841, Value((0.34 + (0.2 * num(get(get(K2_92683, NM(207), SITE(139250)), NM(576), SITE(139251))))))}; invoke(t221861, NM(555), SITE(139252), t221862, uint32_t(2)); }); }); Value rim4_92688 = ({ const Value t221863 = K2_92683; ({ const Value t221864[] = {G.WHITE24_3840, Value((0.1 + (0.1 * num(get(get(K2_92683, NM(207), SITE(139253)), NM(576), SITE(139254))))))}; invoke(t221863, NM(555), SITE(139255), t221864, uint32_t(2)); }); });
{ double e_92689 = 0.0;
for (; (e_92689 < 17.0); (e_92689 = (e_92689 + 1.0))) {
{
double X_92690 = ({ double t221867 = ({ double t221866 = (num(get(q2_92684, NM(103), SITE(139256))) - 8.0); (t221866 + (e_92689 * 1.12)); }); (t221867 + (truthy(double(i32(e_92689) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92691 = ({ Value t221869 = ({ Value t221868 = get(q2_92684, NM(493), SITE(139257)); add(t221868, Value((truthy(double(i32(e_92689) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t221869, Value((0.12 * std::sin((e_92689 * 0.7))))); }); Value y_92692 = ({ const Value t221870 = K2_92683; ({ const Value t221871[] = {({ const Value t221872 = get(K2_92683, NM(500), SITE(139258)); ({ const Value t221873[] = {Value(X_92690)}; invoke(t221872, NM(42), SITE(139259), t221873, uint32_t(1)); }); }), z_92691}; invoke(t221870, NM(593), SITE(139260), t221871, uint32_t(2)); }); }); double m3_92693 = ({ Value t221874 = get(K2_92683, NM(116), SITE(139261)); (num(t221874) / num(add(z_92691, get(K2_92683, NM(587), SITE(139262))))); }); Value x_92694 = ({ const Value t221875 = K2_92683; ({ const Value t221876[] = {Value(X_92690), z_92691}; invoke(t221875, NM(592), SITE(139263), t221876, uint32_t(2)); }); }); double L5_92695 = (0.36 * m3_92693); double h4_92696 = Jmax(1.0, ((0.15 * m3_92693) * 0.42));
(void)({ const Value t221877 = rim4_92688; set(c2_92686, NM(27), t221877, SITE(139264)); t221877; });
(void)({ const Value t221878 = c2_92686; invoke(t221878, NM(119), SITE(139265), nullptr, uint32_t(0)); });
(void)({ const Value t221879 = c2_92686; ({ const Value t221880[] = {x_92694, add(y_92692, Value((h4_92696 * 0.28))), Value((L5_92695 * 0.54)), Value((h4_92696 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t221879, NM(324), SITE(139266), t221880, uint32_t(7)); }); });
(void)({ const Value t221881 = c2_92686; invoke(t221881, NM(204), SITE(139267), nullptr, uint32_t(0)); });
(void)({ const Value t221882 = ink2_92687; set(c2_92686, NM(27), t221882, SITE(139268)); t221882; });
(void)({ const Value t221883 = c2_92686; invoke(t221883, NM(119), SITE(139269), nullptr, uint32_t(0)); });
(void)({ const Value t221884 = c2_92686; ({ const Value t221885[] = {add(x_92694, Value((L5_92695 * 0.14))), y_92692, Value((L5_92695 * 0.36)), Value((h4_92696 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t221884, NM(324), SITE(139270), t221885, uint32_t(7)); }); });
(void)({ const Value t221886 = c2_92686; invoke(t221886, NM(204), SITE(139271), nullptr, uint32_t(0)); });
(void)({ const Value t221887 = c2_92686; invoke(t221887, NM(119), SITE(139272), nullptr, uint32_t(0)); });
(void)({ const Value t221888 = c2_92686; ({ const Value t221889[] = {Value((num(x_92694) - (L5_92695 * 0.32))), y_92692, Value((L5_92695 * 0.18)), Value((h4_92696 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t221888, NM(324), SITE(139273), t221889, uint32_t(7)); }); });
(void)({ const Value t221890 = c2_92686; invoke(t221890, NM(204), SITE(139274), nullptr, uint32_t(0)); });
if ((L5_92695 > 13.0)) {
{
(void)({ const Value t221891 = rim4_92688; set(c2_92686, NM(289), t221891, SITE(139275)); t221891; });
(void)({ const double t221892 = Jmax(0.6, (L5_92695 * 0.03)); set(c2_92686, NM(290), Value(t221892), SITE(139276)); t221892; });
(void)({ const Value t221893 = c2_92686; invoke(t221893, NM(119), SITE(139277), nullptr, uint32_t(0)); });
{ double r4_92697 = (-1.0);
for (; (r4_92697 < 4.0); (r4_92697 = (r4_92697 + 1.0))) {
{
Value u_92698 = add(x_92694, Value((L5_92695 * (0.02 + (r4_92697 * 0.1)))));
(void)({ const Value t221895 = c2_92686; ({ const Value t221896[] = {u_92698, Value((num(y_92692) - (h4_92696 * 0.34)))}; invoke(t221895, NM(326), SITE(139278), t221896, uint32_t(2)); }); });
(void)({ const Value t221897 = c2_92686; ({ const Value t221898[] = {u_92698, add(y_92692, Value((h4_92696 * 0.34)))}; invoke(t221897, NM(276), SITE(139279), t221898, uint32_t(2)); }); });
}
} }
(void)({ const Value t221899 = c2_92686; invoke(t221899, NM(291), SITE(139280), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t221900 = q2_92684; ({ const Value t221901[] = {Value(1.0)}; invoke(t221900, NM(61), SITE(139281), t221901, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t221902[] = {K2_92683, add(get(q2_92684, NM(103), SITE(139282)), Value(12.0)), get(q2_92684, NM(493), SITE(139283)), made(SHAPE(1581), {Value(1.0), (less(({ const Value t221903 = q2_92684; ({ const Value t221904[] = {Value(2.0)}; invoke(t221903, NM(61), SITE(139284), t221904, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1413) : ({ 0.0; undefined; }))})}; call(G.who_3860, undefined, t221902, uint32_t(4)); });
}
(void)({ T6_92685; undefined; });
return undefined;
}
// fireworks 121995
Value w15504(const Call& c) { (void)c;     Value d_92879 = c[0]; 
return Value((less(d_92879, Value(200.0), 1) && less(d_92879, Value(244.0), 0)));
}
// function 122197
Value w15536(const Call& c) { (void)c;   const Value x_93068 = c.fn->held_()[0]; const Value w_93070 = c.fn->held_()[1]; const Value y_93069 = c.fn->held_()[2]; const Value h4_93071 = c.fn->held_()[3];  Value u_93078 = c[0]; 
return listed({listed({Value((num(x_93068) - ({ double t222634 = (num(w_93070) * 0.5); (t222634 * std::sqrt((1.0 - (((4.0 * num(u_93078)) * num(u_93078)) * 0.9)))); }))), add(y_93069, Value((num(u_93078) * num(h4_93071))))}), listed({add(x_93068, Value(({ double t222635 = (num(w_93070) * 0.5); (t222635 * std::sqrt((1.0 - (((4.0 * num(u_93078)) * num(u_93078)) * 0.9)))); }))), add(y_93069, Value((num(u_93078) * num(h4_93071))))})});
}
// function 122897
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93349 = c.fn->held_()[0];  Value K3_93350 = c[0]; Value P16_93351 = c[1]; 
return ({ Arr* t223089 = array(3); t223089->push(K3_93350); t223089->push(P16_93351); spread(t223089, o_93349); const Value t223089r = call(G.side5_3978, undefined, t223089->a, uint32_t(t223089->n)); keep(t223089); t223089r; });
}
// quarter 123554
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93496 = c[0]; Value P15_93497 = c[1]; Value r4_93498 = c[2]; Value i_93499 = c[3]; Value G23_93500 = c[4]; Value X_93501 = c[5]; 
Value u_93502 = ({ const Value t223282[] = {Value(1.0)}; call(r4_93498, undefined, t223282, uint32_t(1)); }); double n3_93503 = ((std::fabs(num(i_93499)) * 4.0) + 3.0);
if (less(u_93502, Value(0.07), 0)) {
{
(void)({ const Value t223283[] = {K2_93496, P15_93497, r4_93498, i_93499, G23_93500, X_93501}; call(G.cornershrineOr_4000, undefined, t223283, uint32_t(6)); });
return undefined;
}
}
if (less(u_93502, Value(0.62), 0)) {
{
(void)({ const Value t223284[] = {K2_93496, P15_93497, Value(0.0), Value((num(G23_93500) * 0.5)), Value(n3_93503), X_93501}; call(G.oldshop_3997, undefined, t223284, uint32_t(6)); });
(void)({ const Value t223285[] = {K2_93496, P15_93497, Value((num(G23_93500) * 0.5)), Value((num(G23_93500) * 0.5)), Value((n3_93503 + 1.0)), X_93501}; call(G.oldshop_3997, undefined, t223285, uint32_t(6)); });
}
} else {
if (less(u_93502, Value(0.82), 0)) {
{
(void)({ const Value t223286[] = {K2_93496, P15_93497, Value(0.0), Value((num(G23_93500) * 0.46)), Value(n3_93503), X_93501, made(SHAPE(2210), {Value((2.0 + double(i32((num(({ const Value t223287[] = {Value(2.0)}; call(r4_93498, undefined, t223287, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t223288[] = {Value(3.0)}; call(r4_93498, undefined, t223288, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3994, undefined, t223286, uint32_t(7)); });
(void)({ const Value t223289[] = {K2_93496, P15_93497, Value((num(G23_93500) * 0.46)), Value((num(G23_93500) * 0.54)), Value((n3_93503 + 1.0)), X_93501}; call(G.oldshop_3997, undefined, t223289, uint32_t(6)); });
}
} else {
(void)({ const Value t223290[] = {K2_93496, P15_93497, Value(0.0), G23_93500, Value(n3_93503), X_93501, Value((4.0 + double(i32((num(({ const Value t223291[] = {Value(4.0)}; call(r4_93498, undefined, t223291, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3995, undefined, t223290, uint32_t(7)); });
}
}
return undefined;
}
// function 123575
Value w15617(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93504 = c.fn->held_()[0]; const Value P15_93505 = c.fn->held_()[1]; const Value G23_93508 = c.fn->held_()[2]; const double n3_93511 = num(c.fn->held_()[3]); const Value X_93509 = c.fn->held_()[4];   
return ({ const Value t223299[] = {K2_93504, P15_93505, Value((num(G23_93508) * 0.5)), Value((num(G23_93508) * 0.5)), Value((n3_93511 + 1.0)), X_93509}; call(G.townhouse2_4001, undefined, t223299, uint32_t(6)); });
}
// rim3 125987
Value w15740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94385 = c[0]; Value P15_94386 = c[1]; Value a2_94387 = c[2]; Value b_94388 = c[3]; Value y_94389 = c[4]; Value seed2_94390 = c[5]; Value n3_94391 = c[6]; 
Value f3_94392 = ({ const Value t225699[] = {K2_94385}; call(G.near6_3183, undefined, t225699, uint32_t(1)); });
{ Box* e_94393 = box(Value(0.0));
for (bool t225700 = false;; t225700 = true) { if (t225700) { e_94393 = box(e_94393->v); (e_94393->v = Value((num(e_94393->v) + 1.0)));
 } if (!less(e_94393->v, n3_94391, 0)) break;
{
double w_94394 = ({ double t225702 = ((num(b_94388) - num(a2_94387)) / num(n3_94391)); (t225702 * (0.42 + (0.22 * num(({ const Value t225701[] = {seed2_94390, e_94393->v, Value(11.0)}; call(G.hash_268, undefined, t225701, uint32_t(3)); }))))); });
Value x_94395 = add(a2_94387, Value((({ double t225703 = (num(b_94388) - num(a2_94387)); (t225703 * num(add(e_94393->v, Value(0.5)))); }) / num(n3_94391)))); double h4_94396 = (0.34 + (0.2 * num(({ const Value t225704[] = {seed2_94390, e_94393->v, Value(12.0)}; call(G.hash_268, undefined, t225704, uint32_t(3)); }))));
(void)({ const Value t225705 = P15_94386; ({ const Value t225706[] = {({ const Value t225707 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t225708[] = {Value(function(w15741, "", 2, {x_94395, Value(w_94394), seed2_94390, Value(reinterpret_cast<uint64_t>(e_94393), 0), y_94389, Value(h4_94396)}, 2))}; invoke(t225707, NM(16), SITE(141177), t225708, uint32_t(1)); }); }), ({ const Value t225709[] = {(truthy(({ const bool t225711 = less(get(K2_94385, NM(613), SITE(141178)), Value(0.4), 1); !t225711 ? Value(t225711) : Value(double(i32(num(e_94393->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t225710 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t225710, Jmod(num(e_94393->v), 3.0)); }))}; call(f3_94392, undefined, t225709, uint32_t(1)); })}; invoke(t225705, NM(562), SITE(141179), t225706, uint32_t(2)); }); });
}
} }
return undefined;
}
// plain8 126021
Value w15745(const Call& c) { (void)c;     Value q2_94424 = c[0]; 
return Value((((less(get(q2_94424, NM(58), SITE(141201)), Value(0.5), 1) && less(get(q2_94424, NM(126), SITE(141202)), Value(1.02), 0)) && less(get(q2_94424, NM(302), SITE(141203)), Value(1.02), 0)) && equal(get(q2_94424, NM(4), SITE(141204)), Value(0.0))));
}
// solid2 126023
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94425 = c[0]; Value X_94426 = c[1]; 
Value w_94427 = get(K2_94425, NM(500), SITE(141205)); Value R6_94428 = get(({ const Value t225770 = w_94427; ({ const Value t225771[] = {X_94426}; invoke(t225770, NM(81), SITE(141206), t225771, uint32_t(1)); }); }), NM(650), SITE(141207)); Value r4_94429 = element(get(get(w_94427, NM(104), SITE(141208)), NM(675), SITE(141209)), R6_94428);
if (truthy(({ const Value t225773 = ({ const bool t225772 = !truthy(r4_94429); t225772 ? Value(t225772) : get(r4_94429, NM(366), SITE(141210)); }); truthy(t225773) ? t225773 : Value(less(get(r4_94429, NM(685), SITE(141211)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94430 = (truthy(get(r4_94429, NM(3382), SITE(141215))) ? Value(1.0) : ({ const Value t225774 = get(r4_94429, NM(3381), SITE(141212)); !t225774.none() ? t225774 : Value((truthy(get(r4_94429, NM(487), SITE(141214))) ? 0.22 : (truthy(get(r4_94429, NM(1113), SITE(141213))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t225775[] = {get(w_94427, NM(492), SITE(141216)), Value(4801.0), Value(std::floor(((num(X_94426) / G.G11_4053) / 7.0)))}; call(G.hash_268, undefined, t225775, uint32_t(3)); }), p_94430, 0));
}
// rickshaw 126936
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94988 = c[0]; Value q2_94989 = c[1]; Value T6_94990 = c[2]; 
Value one11_94991 = Value(function(w15839, "one11", 3, {K2_94988, q2_94989, T6_94990}, 2));
(void)({ const Value t227365[] = {K2_94988, get(q2_94989, NM(103), SITE(142137)), get(q2_94989, NM(493), SITE(142138)), get(q2_94989, NM(495), SITE(142139)), Value(60.0), Value(1.9), Value(object()), one11_94991}; call(G.goes_4028, undefined, t227365, uint32_t(8)); });
return undefined;
}
// sum 128672
Value w15975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95633 = c[0]; 
const Value t228919 = ({ const Value t228917 = self; ({ const Value t228918[] = {s2_95633}; invoke(t228917, NM(3387), SITE(142975), t228918, uint32_t(1)); }); }); needObject(t228919); Value i_95634 = get(t228919, NM(495), SITE(142976)); Value u_95635 = get(t228919, NM(125), SITE(142977)); Value a2_95636 = element(get(self, NM(1506), SITE(142978)), i_95634);
return ({ Value t228924 = element(get(self, NM(1257), SITE(142979)), i_95634); add(t228924, Value((num(u_95635) * num(({ Value t228923 = element(get(self, NM(876), SITE(142980)), i_95634); add(t228923, Value((num(u_95635) * ({ double t228922 = (num(a2_95636) / 2.0); (t228922 + ({ double t228921 = (num(u_95635) * (num(({ Value t228920 = get(self, NM(1506), SITE(142981)); element(t228920, add(i_95634, Value(1.0))); })) - num(a2_95636))); (t228921 / (6.0 * G.STEP9_4142)); })); })))); }))))); });
}
// dryOf 129285
Value w16056(const Call& c) { Globals& G = *now_; (void)c;     Value w_95993 = c[0]; Value doy_95994 = c[1]; 
return Value((truthy(({ const Value t229500 = get(get(w_95993, NM(104), SITE(143467)), NM(1461), SITE(143468)); truthy(t229500) ? t229500 : get(get(w_95993, NM(104), SITE(143469)), NM(1064), SITE(143470)); })) ? 0.0 : ({ Value t229499 = ({ const Value t229497[] = {doy_95994, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t229497, uint32_t(3)); }); Jmax(num(t229499), (1.0 - num(({ const Value t229498[] = {doy_95994, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t229498, uint32_t(3)); })))); })));
}
// one8 130872
Value w16108(const Call& c) { (void)c;     Value c2_96159 = c[0]; 
return ({ const Value t229704 = c2_96159; ({ const Value t229705[] = {Value(function(w16109, "", 1, {}, 2))}; invoke(t229704, NM(16), SITE(143640), t229705, uint32_t(1)); }); });
}
// swept 131105
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96416 = c[0]; Value sc_96417 = c[1]; Value L5_96418 = c[2]; Value i_96419 = c[3]; 
const Value t230057 = T6_96416; needObject(t230057); Value a2_96420 = get(t230057, NM(60), SITE(143788)); Value box11_96421 = get(t230057, NM(476), SITE(143789)); Value m3_96422 = get(i_96419, NM(103), SITE(143790)); Value S44_96423 = G.SWEPT_1304; Value X_96424 = get(S44_96423, NM(1819), SITE(143791)); Value cream_96425 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96426 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96441 = 0.0;
for (; ({ double t230059 = n3_96441; (t230059 < (num(lengthOf(X_96424, SITE(143792))) - 1.0)); }); (n3_96441 = (n3_96441 + 1.0))) {
{
Value x_96442 = element(X_96424, n3_96441); Value z_96443 = element(X_96424, (n3_96441 + 1.0)); Value p_96444 = ({ const Value t230060 = S44_96423; ({ const Value t230061[] = {x_96442}; invoke(t230060, NM(450), SITE(143793), t230061, uint32_t(1)); }); }); Value q2_96445 = ({ const Value t230062 = S44_96423; ({ const Value t230063[] = {z_96443}; invoke(t230062, NM(450), SITE(143794), t230063, uint32_t(1)); }); }); Value r4_96446 = ({ const Value t230064 = S44_96423; ({ const Value t230065[] = {x_96442}; invoke(t230064, NM(57), SITE(143795), t230065, uint32_t(1)); }); }); Value t_96447 = ({ const Value t230066 = S44_96423; ({ const Value t230067[] = {z_96443}; invoke(t230066, NM(57), SITE(143796), t230067, uint32_t(1)); }); });
(void)({ const Value t230068 = L5_96418; ({ const Value t230069[] = {f16139(x_96442, p_96444, get(S44_96423, NM(68), SITE(143797)), a2_96420, m3_96422, S44_96423), f16139(x_96442, r4_96446, get(S44_96423, NM(68), SITE(143798)), a2_96420, m3_96422, S44_96423), f16139(z_96443, t_96447, get(S44_96423, NM(68), SITE(143799)), a2_96420, m3_96422, S44_96423), f16139(z_96443, q2_96445, get(S44_96423, NM(68), SITE(143800)), a2_96420, m3_96422, S44_96423), ({ const Value t230070 = sc_96417; ({ const Value t230071[] = {cream_96425}; invoke(t230070, NM(584), SITE(143801), t230071, uint32_t(1)); }); }), Value(3.0)}; invoke(t230068, NM(1069), SITE(143802), t230069, uint32_t(6)); }); });
(void)({ const Value t230072[] = {T6_96416, L5_96418, m3_96422, listed({listed({z_96443, q2_96445}), listed({z_96443, t_96447}), listed({x_96442, r4_96446}), listed({x_96442, p_96444})}), Value(function(w16140, "", 2, {S44_96423}, 2)), ({ const Value t230073[] = {cream_96425, Value(0.8)}; call(G.dim7_4283, undefined, t230073, uint32_t(2)); }), listed({get(S44_96423, NM(278), SITE(143803)), get(S44_96423, NM(101), SITE(143804)), Value(5.4), Value(19.4)})}; call(G.soffit_4288, undefined, t230072, uint32_t(7)); });
(void)({ const Value t230074 = L5_96418; ({ const Value t230075[] = {f16139(z_96443, q2_96445, undefined, a2_96420, m3_96422, S44_96423), f16139(x_96442, p_96444, undefined, a2_96420, m3_96422, S44_96423), f16139(x_96442, p_96444, get(S44_96423, NM(68), SITE(143805)), a2_96420, m3_96422, S44_96423), f16139(z_96443, q2_96445, get(S44_96423, NM(68), SITE(143806)), a2_96420, m3_96422, S44_96423), ({ const Value t230076[] = {red_96426, Value(0.82)}; call(G.dim7_4283, undefined, t230076, uint32_t(2)); }), Value(G.UNDER3_4285)}; invoke(t230074, NM(1069), SITE(143807), t230075, uint32_t(6)); }); });
(void)({ const Value t230077 = L5_96418; ({ const Value t230078[] = {f16139(x_96442, r4_96446, undefined, a2_96420, m3_96422, S44_96423), f16139(z_96443, t_96447, undefined, a2_96420, m3_96422, S44_96423), f16139(z_96443, t_96447, get(S44_96423, NM(68), SITE(143808)), a2_96420, m3_96422, S44_96423), f16139(x_96442, r4_96446, get(S44_96423, NM(68), SITE(143809)), a2_96420, m3_96422, S44_96423), ({ const Value t230079[] = {red_96426, Value((less(x_96442, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim7_4283, undefined, t230079, uint32_t(2)); }), Value(G.UNDER3_4285)}; invoke(t230077, NM(1069), SITE(143810), t230078, uint32_t(6)); }); });
}
} }
(void)({ const Value t230080 = L5_96418; ({ const Value t230081[] = {({ Value t230084 = get(S44_96423, NM(101), SITE(143811)); f16139(t230084, ({ const Value t230082 = S44_96423; ({ const Value t230083[] = {get(S44_96423, NM(101), SITE(143812))}; invoke(t230082, NM(450), SITE(143813), t230083, uint32_t(1)); }); }), undefined, a2_96420, m3_96422, S44_96423); }), ({ Value t230087 = get(S44_96423, NM(101), SITE(143814)); f16139(t230087, ({ const Value t230085 = S44_96423; ({ const Value t230086[] = {get(S44_96423, NM(101), SITE(143815))}; invoke(t230085, NM(57), SITE(143816), t230086, uint32_t(1)); }); }), undefined, a2_96420, m3_96422, S44_96423); }), ({ Value t230090 = get(S44_96423, NM(101), SITE(143817)); Value t230091 = ({ const Value t230088 = S44_96423; ({ const Value t230089[] = {get(S44_96423, NM(101), SITE(143818))}; invoke(t230088, NM(57), SITE(143819), t230089, uint32_t(1)); }); }); f16139(t230090, t230091, get(S44_96423, NM(68), SITE(143820)), a2_96420, m3_96422, S44_96423); }), ({ Value t230094 = get(S44_96423, NM(101), SITE(143821)); Value t230095 = ({ const Value t230092 = S44_96423; ({ const Value t230093[] = {get(S44_96423, NM(101), SITE(143822))}; invoke(t230092, NM(450), SITE(143823), t230093, uint32_t(1)); }); }); f16139(t230094, t230095, get(S44_96423, NM(68), SITE(143824)), a2_96420, m3_96422, S44_96423); }), ({ const Value t230096[] = {red_96426, Value(0.74)}; call(G.dim7_4283, undefined, t230096, uint32_t(2)); }), Value(G.UNDER3_4285)}; invoke(t230080, NM(1069), SITE(143825), t230081, uint32_t(6)); }); });
(void)({ const Value t230097 = L5_96418; ({ const Value t230098[] = {({ Value t230101 = get(S44_96423, NM(278), SITE(143826)); f16139(t230101, ({ const Value t230099 = S44_96423; ({ const Value t230100[] = {get(S44_96423, NM(278), SITE(143827))}; invoke(t230099, NM(450), SITE(143828), t230100, uint32_t(1)); }); }), undefined, a2_96420, m3_96422, S44_96423); }), ({ Value t230104 = get(S44_96423, NM(278), SITE(143829)); f16139(t230104, ({ const Value t230102 = S44_96423; ({ const Value t230103[] = {get(S44_96423, NM(278), SITE(143830))}; invoke(t230102, NM(57), SITE(143831), t230103, uint32_t(1)); }); }), undefined, a2_96420, m3_96422, S44_96423); }), ({ Value t230107 = get(S44_96423, NM(278), SITE(143832)); Value t230108 = ({ const Value t230105 = S44_96423; ({ const Value t230106[] = {get(S44_96423, NM(278), SITE(143833))}; invoke(t230105, NM(57), SITE(143834), t230106, uint32_t(1)); }); }); f16139(t230107, t230108, get(S44_96423, NM(68), SITE(143835)), a2_96420, m3_96422, S44_96423); }), ({ Value t230111 = get(S44_96423, NM(278), SITE(143836)); Value t230112 = ({ const Value t230109 = S44_96423; ({ const Value t230110[] = {get(S44_96423, NM(278), SITE(143837))}; invoke(t230109, NM(450), SITE(143838), t230110, uint32_t(1)); }); }); f16139(t230111, t230112, get(S44_96423, NM(68), SITE(143839)), a2_96420, m3_96422, S44_96423); }), ({ const Value t230113[] = {red_96426, Value(0.9)}; call(G.dim7_4283, undefined, t230113, uint32_t(2)); }), Value(G.UNDER3_4285)}; invoke(t230097, NM(1069), SITE(143840), t230098, uint32_t(6)); }); });
for (Walk t230114(listed({Value(0.16), Value(0.5), Value(0.84)})); t230114.next();) { Value u_96450 = t230114.now();
{ double n3_96451 = 0.0;
for (; ({ double t230116 = n3_96451; (t230116 < (num(lengthOf(X_96424, SITE(143841))) - 1.0)); }); (n3_96451 = (n3_96451 + 1.0))) {
{
Value x_96452 = element(X_96424, n3_96451); Value z_96453 = element(X_96424, (n3_96451 + 1.0));
(void)({ const Value t230117[] = {L5_96418, listed({f16141(z_96453, (-0.1), S44_96423, a2_96420, m3_96422, u_96450), f16141(z_96453, 0.1, S44_96423, a2_96420, m3_96422, u_96450), f16141(x_96452, 0.1, S44_96423, a2_96420, m3_96422, u_96450), f16141(x_96452, (-0.1), S44_96423, a2_96420, m3_96422, u_96450)})}; call(G.pane8_4295, undefined, t230117, uint32_t(2)); });
}
} }
}
Value A3_96428 = listed({Value((num(m3_96422) - 15.2)), Value((G.P13_4282 - 0.3)), Value(0.15)}); Value B14_96429 = listed({Value((num(m3_96422) - 15.2)), Value((G.P13_4282 + 0.3)), Value(0.15)}); Value C7_96430 = listed({Value((num(m3_96422) - 16.6)), Value((G.P13_4282 - 0.7)), ({ const Value t230118 = S44_96423; ({ const Value t230119[] = {Value((-16.6)), Value((G.P13_4282 - 0.7))}; invoke(t230118, NM(140), SITE(143842), t230119, uint32_t(2)); }); })}); Value D11_96431 = listed({Value((num(m3_96422) - 14.4)), Value((G.P13_4282 + 0.5)), ({ const Value t230120 = S44_96423; ({ const Value t230121[] = {Value((-14.4)), Value((G.P13_4282 + 0.5))}; invoke(t230120, NM(140), SITE(143843), t230121, uint32_t(2)); }); })});
(void)({ const Value t230122[] = {L5_96418, a2_96420, A3_96428, C7_96430, Value(0.1), cream_96425}; call(G.strut_4286, undefined, t230122, uint32_t(6)); });
(void)({ const Value t230123[] = {L5_96418, a2_96420, B14_96429, D11_96431, Value(0.1), cream_96425}; call(G.strut_4286, undefined, t230123, uint32_t(6)); });
{ double n3_96464 = 0.0;
for (; (n3_96464 < 5.0); (n3_96464 = (n3_96464 + 1.0))) {
{
double u_96465 = (n3_96464 / 5.0); double v_96466 = ((n3_96464 + 1.0) / 5.0);
(void)({ const Value t230125[] = {L5_96418, a2_96420, ({ Value t230126 = (truthy(double(i32(n3_96464) & i32(1.0))) ? A3_96428 : B14_96429); f16142(t230126, (truthy(double(i32(n3_96464) & i32(1.0))) ? C7_96430 : D11_96431), u_96465); }), ({ Value t230127 = (truthy(double(i32(n3_96464) & i32(1.0))) ? B14_96429 : A3_96428); f16142(t230127, (truthy(double(i32(n3_96464) & i32(1.0))) ? D11_96431 : C7_96430), v_96466); }), Value(0.035), ({ const Value t230128[] = {cream_96425, Value(0.86)}; call(G.dim7_4283, undefined, t230128, uint32_t(2)); })}; call(G.strut_4286, undefined, t230125, uint32_t(6)); });
}
} }
for (Walk t230129(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t230129.next();) { Value x_96467 = t230129.now();
(void)({ const Value t230130[] = {Value((num(add(m3_96422, x_96467)) - 0.09)), add(add(m3_96422, x_96467), Value(0.09)), Value((G.P13_4282 - 0.09)), Value((G.P13_4282 + 0.09)), Value(0.15), ({ const Value t230131 = S44_96423; ({ const Value t230132[] = {x_96467, Value(G.P13_4282)}; invoke(t230131, NM(140), SITE(143844), t230132, uint32_t(2)); }); }), cream_96425}; call(box11_96421, undefined, t230130, uint32_t(7)); });
}
double s2_96433 = (num(m3_96422) - 31.0); double o_96434 = 27.6; Value g_96435 = ({ const Value t230133 = T6_96416; ({ const Value t230134[] = {Value(s2_96433), Value(o_96434)}; invoke(t230133, NM(145), SITE(143845), t230134, uint32_t(2)); }); });
for (Walk t230135(listed({Value((-0.9)), Value(0.9)})); t230135.next();) { Value x_96474 = t230135.now();
(void)({ const Value t230136[] = {Value(s2_96433), Value((s2_96433 + 0.18)), Value((num(add(Value(o_96434), x_96474)) - 0.09)), add(add(Value(o_96434), x_96474), Value(0.09)), Value((num(g_96435) - 0.3)), add(g_96435, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96421, undefined, t230136, uint32_t(7)); });
}
(void)f16144((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96418, a2_96420, s2_96433, o_96434, g_96435);
(void)f16144((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96418, a2_96420, s2_96433, o_96434, g_96435);

(void)f16145((-0.05), 1.0, a2_96420, s2_96433, o_96434, g_96435, red_96426, L5_96418);
(void)f16145(0.24, 0.7, a2_96420, s2_96433, o_96434, g_96435, red_96426, L5_96418);
return null;
}
// store 131274
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96552 = c[0]; Value sc_96553 = c[1]; Value L5_96554 = c[2]; Value i_96555 = c[3]; 
const Value t230286 = T6_96552; needObject(t230286); Value a2_96556 = get(t230286, NM(60), SITE(143910)); Value box11_96557 = get(t230286, NM(476), SITE(143911)); double m3_96558 = (num(get(i_96555, NM(103), SITE(143912))) - 11.6); double O2_96559 = 30.0; Value wood5_96560 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96561 = (num(({ const Value t230287 = global(NM(14), SITE(143913)); ({ Arr* t230288 = array(1); spread(t230288, ({ const Value t230289 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230290[] = {Value(function(w16159, "", 1, {T6_96552, Value(m3_96558), Value(O2_96559)}, 2))}; invoke(t230289, NM(206), SITE(143914), t230290, uint32_t(1)); }); })); const Value t230288r = invoke(t230287, NM(134), SITE(143915), t230288->a, uint32_t(t230288->n)); keep(t230288); t230288r; }); })) - 0.2);
for (Walk t230291(listed({Value((-1.25)), Value(1.25)})); t230291.next();) { Value x_96566 = t230291.now();
for (Walk t230292(listed({Value((-1.25)), Value(1.25)})); t230292.next();) { Value z_96567 = t230292.now();
(void)({ const Value t230293[] = {Value((num(add(Value(m3_96558), x_96566)) - 0.1)), add(add(Value(m3_96558), x_96566), Value(0.1)), Value((num(add(Value(O2_96559), z_96567)) - 0.1)), add(add(Value(O2_96559), z_96567), Value(0.1)), Value(g_96561), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96557, undefined, t230293, uint32_t(7)); });
}
}
for (Walk t230294(listed({Value((-1.25)), Value(1.25)})); t230294.next();) { Value z_96568 = t230294.now();
(void)({ const Value t230295[] = {L5_96554, a2_96556, listed({Value((m3_96558 - 1.25)), add(Value(O2_96559), z_96568), Value(0.4)}), listed({Value((m3_96558 + 1.25)), add(Value(O2_96559), z_96568), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4286, undefined, t230295, uint32_t(6)); });
}
double N8_96562 = 8.0;
{ double e_96572 = 0.0;
for (; (e_96572 < N8_96562); (e_96572 = (e_96572 + 1.0))) {
{
Value k_96573 = ({ Value t230297 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t230297, e_96572); });
(void)({ const Value t230298 = L5_96554; ({ const Value t230299[] = {f16161((e_96572 + 1.0), 1.65, 5.0, a2_96556, m3_96558, N8_96562, O2_96559), f16161(e_96572, 1.65, 5.0, a2_96556, m3_96558, N8_96562, O2_96559), f16161(e_96572, 1.65, 7.7, a2_96556, m3_96558, N8_96562, O2_96559), f16161((e_96572 + 1.0), 1.65, 7.7, a2_96556, m3_96558, N8_96562, O2_96559), ({ const Value t230300[] = {wood5_96560, k_96573}; call(G.dim7_4283, undefined, t230300, uint32_t(2)); }), Value(3.0)}; invoke(t230298, NM(1069), SITE(143916), t230299, uint32_t(6)); }); });
(void)({ const Value t230301 = L5_96554; ({ const Value t230302[] = {f16161((e_96572 + 1.0), 1.85, 7.6, a2_96556, m3_96558, N8_96562, O2_96559), f16161(e_96572, 1.85, 7.6, a2_96556, m3_96558, N8_96562, O2_96559), ({ const Value t230303[] = {Value(m3_96558), Value(O2_96559), Value(9.0)}; call(a2_96556, undefined, t230303, uint32_t(3)); }), ({ const Value t230304[] = {Value(m3_96558), Value(O2_96559), Value(9.0)}; call(a2_96556, undefined, t230304, uint32_t(3)); }), ({ const Value t230305 = sc_96553; ({ const Value t230306[] = {({ const Value t230307[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96573}; call(G.dim7_4283, undefined, t230307, uint32_t(2)); })}; invoke(t230305, NM(584), SITE(143917), t230306, uint32_t(1)); }); }), Value(3.0)}; invoke(t230301, NM(1069), SITE(143918), t230302, uint32_t(6)); }); });
}
} }
return undefined;
}
// front5 131981
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value w_96998 = c[0]; Value X_96999 = c[1]; 
for (Walk t230845(({ const Value t230846[] = {w_96998, X_96999}; call(G.near9_4343, undefined, t230846, uint32_t(2)); })); t230845.next();) { Value t_97000 = t230845.now();
{
double e_97001 = ({ double t230847 = (num(X_96999) - num(get(t_97000, NM(103), SITE(144261)))); Jmin(t230847, (num(get(t_97000, NM(101), SITE(144262))) - num(X_96999))); });
if (((e_97001 < 0.0) && (e_97001 >= ((-G.RUN3_4335) - 0.01)))) {
return Value(e_97001);
}
}
}
return null;
}
// each 133092
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97293 = c[0]; Value fn_97294 = c[1]; 
{ Box* i_97295 = box(Value(std::ceil((((num(get(self, NM(477), SITE(144545))) - 4.0) / num(e_97293)) - 0.000001))));
for (bool t231351 = false;; t231351 = true) { if (t231351) { i_97295 = box(i_97295->v); (i_97295->v = Value((num(i_97295->v) + 1.0)));
 } if (!({ double t231352 = (num(i_97295->v) * num(e_97293)); less(Value(t231352), add(get(self, NM(477), SITE(144546)), Value(29.999)), 0); })) break;
(void)({ const Value t231353[] = {Value((num(i_97295->v) * num(e_97293))), i_97295->v, Value(function(w16283, "", 0, {Value(reinterpret_cast<uint64_t>(i_97295), 0), self}, 2))}; call(fn_97294, undefined, t231353, uint32_t(3)); });
} }
return undefined;
}
// hall 133699
Value w16352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97789 = c[0]; Value a2_97790 = c[1]; Value b_97791 = c[2]; 
Value g_97792 = get(get(K2_97789, NM(1903), SITE(144936)), NM(359), SITE(144937));
if (truthy(({ const Value t232299 = ({ const Value t232298 = g_97792; !truthy(t232298) ? t232298 : Value(less(a2_97790, element(g_97792, 1.0), 0)); }); !truthy(t232299) ? t232299 : Value(less(b_97791, element(g_97792, 0.0), 1)); }))) {
{
if (less(a2_97790, element(g_97792, 0.0), 0)) {
(void)({ const Value t232300 = G.FENCE_4391; ({ const Value t232301[] = {K2_97789, a2_97790, element(g_97792, 0.0)}; invoke(t232300, NM(1714), SITE(144938), t232301, uint32_t(3)); }); });
}
if (less(b_97791, element(g_97792, 1.0), 1)) {
(void)({ const Value t232302 = G.FENCE_4391; ({ const Value t232303[] = {K2_97789, element(g_97792, 1.0), b_97791}; invoke(t232302, NM(1714), SITE(144939), t232303, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t232304 = K2_97789; ({ const Value t232305[] = {a2_97790, b_97791, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t232304, NM(621), SITE(144940), t232305, uint32_t(6)); }); });
(void)({ const Value t232306 = K2_97789; ({ const Value t232307[] = {a2_97790, b_97791, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t232308[] = {get(G.C2_4380, NM(3406), SITE(144941)), Value(0.9)}; call(G.dim10_4379, undefined, t232308, uint32_t(2)); })}; invoke(t232306, NM(700), SITE(144942), t232307, uint32_t(7)); }); });
return undefined;
}
// up 134107
Value w16372(const Call& c) { (void)c;      
return TX(13859);
}
// field 136217
Value w16529(const Call& c) { (void)c; Value self = c.self;    Value P15_98658 = c[0]; Value top3_98659 = c[1]; Value put7_98660 = c[2]; 
return Value(function(w16530, "RING", 3, {}, 2));
}
// pond 136778
Value w16691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99479 = c[0]; Value h4_99480 = c[1]; Value Q6_99481 = c[2]; Value l_99482 = c[3]; const Value t235699 = c[4]; needObject(t235699); Value X_99483 = get(t235699, NM(477), SITE(146951)); Value z_99484 = get(t235699, NM(493), SITE(146952)); Value wd_99485 = get(t235699, NM(4), SITE(146953)); Value a2_99486 = c[5]; Value b_99487 = c[6]; 
Value s2_99488 = ({ const Value t235700 = Q6_99481; ({ const Value t235701[] = {X_99483}; invoke(t235700, NM(103), SITE(146954), t235701, uint32_t(1)); }); }); const Value t235702 = k_99479; needObject(t235702); Value L5_99489 = get(t235702, NM(207), SITE(146955)); Value F6_99490 = get(t235702, NM(586), SITE(146956)); Value pt_99491 = get(t235702, NM(3439), SITE(146957));
if ((less(s2_99488, a2_99486, 0) || less(s2_99488, b_99487, 3))) {
return undefined;
}
Value f3_99492 = ({ const Value t235703[] = {s2_99488}; call(F6_99490, undefined, t235703, uint32_t(1)); }); Value o_99493 = ({ const Value t235704 = self; ({ const Value t235705[] = {get(Q6_99481, NM(271), SITE(146958)), f3_99492, z_99484}; invoke(t235704, NM(677), SITE(146959), t235705, uint32_t(3)); }); });
{ double e_99499 = 0.0;
for (; (e_99499 < 28.0); (e_99499 = (e_99499 + 1.0))) {
{
double p_99500 = ((e_99499 / 28.0) * 6.2832); double q2_99501 = (((e_99499 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t235707 = L5_99489; ({ const Value t235708[] = {f16692(p_99500, 1.0, pt_99491, f3_99492, o_99493, wd_99485), f16692(q2_99501, 1.0, pt_99491, f3_99492, o_99493, wd_99485), f16692(0.0, 0.0, pt_99491, f3_99492, o_99493, wd_99485), f16692(0.0, 0.0, pt_99491, f3_99492, o_99493, wd_99485), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99500) * 90.0)), Value((std::sin(p_99500) * 30.0))}), listed({Value((std::cos(q2_99501) * 90.0)), Value((std::sin(q2_99501) * 30.0))})}; invoke(t235707, NM(1069), SITE(146960), t235708, uint32_t(8)); }); });
(void)({ const Value t235709 = L5_99489; ({ const Value t235710[] = {f16692(p_99500, 1.0, pt_99491, f3_99492, o_99493, wd_99485), f16692(q2_99501, 1.0, pt_99491, f3_99492, o_99493, wd_99485), f16692(q2_99501, 1.04, pt_99491, f3_99492, o_99493, wd_99485), f16692(p_99500, 1.04, pt_99491, f3_99492, o_99493, wd_99485), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t235709, NM(1069), SITE(146961), t235710, uint32_t(6)); }); });
}
} }
return undefined;
}
// o 136792
Value w16694(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99504 = c.fn->held_()[0]; const Value z_99506 = c.fn->held_()[1];  Value f3_99521 = c[0]; 
return ({ const Value t235757 = self; ({ const Value t235758[] = {get(Q6_99504, NM(271), SITE(146989)), f3_99521, z_99506}; invoke(t235757, NM(677), SITE(146990), t235758, uint32_t(3)); }); });
}
// function 136921
Value w16716(const Call& c) { (void)c;     Value d_99603 = c[0]; 
return Value(!equal(get(d_99603, NM(575), SITE(147144)), Value(false)));
}
// function 137183
Value w16755(const Call& c) { (void)c;     Value h4_99820 = c[0]; 
return add(get(h4_99820, NM(1072), SITE(147523)), Value(1.2));
}
// taper2 137463
Value w16773(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99913 = c[0]; 
Value g_99914 = ({ const Value t236348[] = {get(r4_99913, NM(124), SITE(147588)), ({ Value t236349 = get(r4_99913, NM(368), SITE(147589)); add(t236349, Value((0.3 * num(get(r4_99913, NM(140), SITE(147590)))))); })}; call(G.span5_4499, undefined, t236348, uint32_t(2)); });
return ({ const Value t236352 = g_99914; !truthy(t236352) ? t236352 : Value(({ double t236351 = ({ Value t236350 = element(g_99914, 1.0); (num(t236350) - num(element(g_99914, 0.0))); }); (t236351 < (0.96 * num(get(r4_99913, NM(4), SITE(147591))))); })); });
}
// key2 138307
Value w16798(const Call& c) { (void)c;     Value q2_100010 = c[0]; 
return ({ const Value t236539 = ({ const Value t236537 = listed({get(q2_100010, NM(321), SITE(147716)), get(q2_100010, NM(368), SITE(147717)), get(q2_100010, NM(322), SITE(147718)), get(q2_100010, NM(369), SITE(147719))}); ({ const Value t236538[] = {Value(function(w16799, "", 1, {}, 2))}; invoke(t236537, NM(16), SITE(147720), t236538, uint32_t(1)); }); }); invoke(t236539, NM(17), SITE(147721), nullptr, uint32_t(0)); });
}
// step 139444
Value w16868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100206 = c[0]; Value t237008 = c[1]; if (t237008.undef()) t237008 = Value(object()); const Value t237009 = t237008; needObject(t237009); Value t237010 = get(t237009, NM(1913), SITE(147992)); if (t237010.undef()) t237010 = Value(0.0); Value phase2_100207 = t237010; Value t237011 = get(t237009, NM(1912), SITE(147993)); if (t237011.undef()) t237011 = Value(0.0); Value pos_100208 = t237011; Value t237012 = get(t237009, NM(296), SITE(147994)); if (t237012.undef()) t237012 = Value(0.0); Value v_100209 = t237012; Value hour_100210 = get(t237009, NM(488), SITE(147995)); Value t237013 = get(t237009, NM(1015), SITE(147996)); if (t237013.undef()) t237013 = Value(true); Value live3_100211 = t237013; Value t237014 = get(t237009, NM(1853), SITE(147997)); if (t237014.undef()) t237014 = Value(200.0); Value finish2_100212 = t237014; 
if (!truthy(get(self, NM(1915), SITE(147998)))) {
return undefined;
}
(void)({ const Value t237015 = self; const Value t237017 = get(t237015, NM(174), SITE(147999)); const Value t237018 = add(t237017, dt_100206); set(t237015, NM(174), t237018, SITE(148000)); t237018; });
(void)({ const Value t237019 = hour_100210; set(self, NM(488), t237019, SITE(148001)); t237019; });
(void)({ const Value t237020 = finish2_100212; set(self, NM(586), t237020, SITE(148002)); t237020; });
if (less(phase2_100207, Value(2.0), 3)) {
{
(void)({ const bool t237021 = true; set(self, NM(2137), Value(t237021), SITE(148003)); t237021; });
(void)({ const bool t237022 = true; set(self, NM(2376), Value(t237022), SITE(148004)); t237022; });
}
} else {
if (truthy(({ const bool t237023 = equal(phase2_100207, Value(0.0)); !t237023 ? Value(t237023) : get(self, NM(2376), SITE(148005)); }))) {
{
(void)({ const bool t237024 = false; set(self, NM(2376), Value(t237024), SITE(148006)); t237024; });
(void)({ const bool t237025 = false; set(self, NM(2137), Value(t237025), SITE(148007)); t237025; });
(void)({ const Value t237026 = get(self, NM(174), SITE(148008)); set(self, NM(1241), t237026, SITE(148009)); t237026; });
}
}
}
if (truthy(({ const Value t237031 = ({ const Value t237028 = ({ const Value t237027 = live3_100211; !truthy(t237027) ? t237027 : Value(equal(phase2_100207, Value(0.0))); }); !truthy(t237028) ? t237028 : Value(!truthy(get(self, NM(2137), SITE(148010)))); }); !truthy(t237031) ? t237031 : Value((({ Value t237030 = get(self, NM(174), SITE(148011)); (num(t237030) - num(({ const Value t237029 = get(self, NM(1241), SITE(148012)); truthy(t237029) ? t237029 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t237032 = true; set(self, NM(2137), Value(t237032), SITE(148013)); t237032; });
if ((equal(get(self, NM(126), SITE(148014)), Value(0.0)) || less(({ const Value t237033[] = {get(self, NM(492), SITE(148015)), Value(72.0), get(self, NM(126), SITE(148016)), Value(Jround(num(get(self, NM(174), SITE(148017)))))}; call(G.hash_268, undefined, t237033, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t237034 = self; invoke(t237034, NM(1131), SITE(148018), nullptr, uint32_t(0)); });
}
}
}
Value A3_100213 = get(self, NM(2204), SITE(148019));
(void)({ const bool t237035 = false; set(self, NM(1136), Value(t237035), SITE(148020)); t237035; });
if (truthy(A3_100213)) {
{
(void)({ const Value t237036 = A3_100213; const Value t237038 = get(t237036, NM(174), SITE(148021)); const Value t237039 = add(t237038, Value((num(dt_100206) * 1.0))); set(t237036, NM(174), t237039, SITE(148022)); t237039; });
if ((less(get(A3_100213, NM(174), SITE(148023)), Value(4.0), 1) || less(phase2_100207, Value(1.0), 3))) {
(void)({ const double t237041 = Jmin(1.0, num(({ Value t237040 = get(A3_100213, NM(1228), SITE(148024)); add(t237040, Value((num(dt_100206) * 1.5))); }))); set(A3_100213, NM(1228), Value(t237041), SITE(148025)); t237041; });
}
bool left_100214 = false;
for (Walk t237042(get(A3_100213, NM(425), SITE(148026))); t237042.next();) { Value q2_100215 = t237042.now();
{
(void)({ const Value t237044 = q2_100215; Value t237043 = get(t237044, NM(302), SITE(148027)); if (t237043.none()) { t237043 = Value(0.0); set(t237044, NM(302), t237043, SITE(148028)); } t237043; });
if (!equal(get(A3_100213, NM(1394), SITE(148029)), Value(1.0))) {
(void)({ const double t237045 = 0.0; set(q2_100215, NM(302), Value(t237045), SITE(148030)); t237045; });
}
}
}
(void)({ const double t237046 = 1.0; set(A3_100213, NM(1394), Value(t237046), SITE(148031)); t237046; });
for (Walk t237047(get(A3_100213, NM(425), SITE(148032))); t237047.next();) { Value q2_100216 = t237047.now();
{
if ((({ Value t237048 = get(A3_100213, NM(174), SITE(148033)); less(t237048, get(q2_100216, NM(1074), SITE(148034)), 1); }) || less(phase2_100207, Value(1.0), 3))) {
(void)({ const Value t237049 = q2_100216; const Value t237051 = get(t237049, NM(302), SITE(148035)); const Value t237052 = add(t237051, Value(({ double t237054 = ({ double t237053 = (num(dt_100206) * num(get(q2_100216, NM(296), SITE(148036)))); (t237053 * (1.0 + (0.35 * num(get(A3_100213, NM(1228), SITE(148037)))))); }); (t237054 * (less(phase2_100207, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t237049, NM(302), t237052, SITE(148038)); t237052; });
}
Value o_100217 = ({ const Value t237055 = self; ({ const Value t237056[] = {q2_100216}; invoke(t237055, NM(159), SITE(148039), t237056, uint32_t(1)); }); });
if (less(o_100217, Value(G.WAY4_4596), 0)) {
(void)(left_100214 = true);
}
if (less(o_100217, Value((({ double t237057 = G.WAY4_4596; (t237057 - G.OUT4_4590); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t237062 = get(q2_100216, NM(3465), SITE(148040)); !truthy(t237062) ? t237062 : Value(({ double t237061 = ({ Value t237060 = ({ const Value t237058 = self; ({ const Value t237059[] = {q2_100216}; invoke(t237058, NM(2236), SITE(148041), t237059, uint32_t(1)); }); }); (num(t237060) * num(get(A3_100213, NM(123), SITE(148042)))); }); (t237061 < ((-(less(get(A3_100213, NM(123), SITE(148043)), Value(0.0), 1) ? (-G.EL_4587) : G.ER_4588)) - 0.4)); })); }))) {
(void)({ const bool t237063 = true; set(self, NM(1136), Value(t237063), SITE(148044)); t237063; });
}
}
}
}
}
if (truthy(({ const Value t237067 = ({ const Value t237066 = ({ const Value t237065 = ({ const Value t237064 = get(self, NM(1136), SITE(148045)); !truthy(t237064) ? t237064 : Value(equal(phase2_100207, Value(0.0))); }); !truthy(t237065) ? t237065 : Value(less(pos_100208, Value((-1.0)), 1)); }); !truthy(t237066) ? t237066 : Value((std::fabs(num(v_100209)) < 0.2)); }); !truthy(t237067) ? t237067 : Value(!truthy(get(A3_100213, NM(2250), SITE(148046)))); }))) {
{
(void)({ const double t237068 = 1.0; set(A3_100213, NM(2250), Value(t237068), SITE(148047)); t237068; });
(void)({ const Value t237069 = get(self, NM(1335), SITE(148048)); ({ const Value t237070[] = {TX(1375)}; invoke(t237069, NM(2), SITE(148049), t237070, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1136), SITE(148050))) && !truthy(get(A3_100213, NM(442), SITE(148051))))) {
{
(void)({ const bool t237071 = true; set(A3_100213, NM(442), Value(t237071), SITE(148052)); t237071; });
if (truthy(get(A3_100213, NM(2250), SITE(148053)))) {
(void)({ const Value t237072 = get(self, NM(1335), SITE(148054)); ({ const Value t237073[] = {TX(118)}; invoke(t237072, NM(2), SITE(148055), t237073, uint32_t(1)); }); });
}
}
}
if (!left_100214) {
{
(void)({ Value t237075 = get(self, NM(2791), SITE(148057)); Value t237076 = get(A3_100213, NM(91), SITE(148058)); ({ const double t237074 = (-num(get(A3_100213, NM(123), SITE(148056)))); put(t237075, t237076, Value(t237074)); t237074; }); });
(void)({ const Value t237077 = null; set(self, NM(2204), t237077, SITE(148059)); t237077; });
}
}
}
}
if (equal(get(self, NM(1140), SITE(148060)), TX(637))) {
{
(void)({ const Value t237078 = self; const Value t237080 = get(t237078, NM(113), SITE(148061)); const double t237081 = (num(t237080) - num(dt_100206)); set(t237078, NM(113), Value(t237081), SITE(148062)); t237081; });
if (less(get(self, NM(113), SITE(148063)), Value((-7.0)), 0)) {
{
(void)({ const double t237083 = (26.0 + (30.0 * num(({ const Value t237082[] = {get(self, NM(492), SITE(148064)), Value(73.0), Value(Jround(num(get(self, NM(174), SITE(148065)))))}; call(G.hash_268, undefined, t237082, uint32_t(3)); })))); set(self, NM(113), Value(t237083), SITE(148066)); t237083; });
}
}
if ((less(get(self, NM(113), SITE(148067)), Value(0.0), 0) && !truthy(get(self, NM(2504), SITE(148068))))) {
{
(void)({ const double t237084 = 1.0; set(self, NM(2504), Value(t237084), SITE(148069)); t237084; });
(void)({ const Value t237085 = get(self, NM(1335), SITE(148070)); ({ const Value t237086[] = {TX(566)}; invoke(t237085, NM(2), SITE(148071), t237086, uint32_t(1)); }); });
}
}
if (less(get(self, NM(113), SITE(148072)), Value(0.0), 1)) {
(void)({ const double t237087 = 0.0; set(self, NM(2504), Value(t237087), SITE(148073)); t237087; });
}
double to2_100218 = ((less(get(self, NM(113), SITE(148074)), Value(0.0), 0) && less(get(self, NM(113), SITE(148075)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t237088 = self; const Value t237090 = get(t237088, NM(1078), SITE(148076)); const Value t237091 = add(t237090, ({ const Value t237092[] = {Value((to2_100218 - num(get(self, NM(1078), SITE(148077))))), Value(((-num(dt_100206)) * 0.8)), Value((num(dt_100206) * 0.8))}; call(G.clamp4_264, undefined, t237092, uint32_t(3)); })); set(t237088, NM(1078), t237091, SITE(148078)); t237091; });
}
}
return undefined;
}
// right_ 141122
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100420 = c[0]; Value z_100421 = c[1]; 
Value H7_100422 = ({ const Value t237608 = get(self, NM(4), SITE(148525)); ({ const Value t237609[] = {X_100420}; invoke(t237608, NM(42), SITE(148526), t237609, uint32_t(1)); }); }); Value h4_100423 = ({ const Value t237610 = self; ({ const Value t237611[] = {X_100420, z_100421, Value(1.0), (less(z_100421, Value(53.0), 3) ? ({ const Value t237612 = self; ({ const Value t237613[] = {X_100420, z_100421}; invoke(t237612, NM(3475), SITE(148527), t237613, uint32_t(2)); }); }) : (less(z_100421, Value(45.0), 2) ? Value((num(H7_100422) - 0.06)) : ({ const Value t237614[] = {H7_100422, ({ const Value t237615 = self; ({ const Value t237616[] = {X_100420, Value(53.0)}; invoke(t237615, NM(3475), SITE(148528), t237616, uint32_t(2)); }); }), Value(((num(z_100421) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237614, uint32_t(3)); })))}; invoke(t237610, NM(176), SITE(148529), t237611, uint32_t(4)); }); });
return (less(z_100421, Value(340.0), 0) ? ({ Value t237617 = get(self, NM(4), SITE(148530)); f4367(t237617, X_100420, Value((num(z_100421) - 35.6)), h4_100423, Value(1.0)); }) : h4_100423);
}
// function 141910
Value w17053(const Call& c) { (void)c;     Value v_101154 = c[0]; Value i2_101155 = c[1]; 
return add(v_101154, Value((num(i2_101155) * 7.0)));
}
// function 142408
Value w17158(const Call& c) { (void)c;   const Value X_101632 = c.fn->held_()[0];  Value q3_101655 = c[0]; 
return Value((equal(get(q3_101655, NM(83), SITE(150585)), TX(775)) && (({ double t240068 = std::fabs((num(X_101632) - num(get(q3_101655, NM(103), SITE(150586))))); Jmin(t240068, std::fabs((num(X_101632) - num(get(q3_101655, NM(101), SITE(150587)))))); }) < 36.0)));
}
// hang 142486
Value w17170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101721 = c[0]; Value S03_101722 = c[1]; Value S110_101723 = c[2]; Value tun_101724 = c[3]; Value all6_101725 = c[4]; 
Value w_101726 = get(self, NM(4), SITE(150663)); Value st6_101727 = get(self, NM(268), SITE(150664)); Value sd_101728 = get(w_101726, NM(492), SITE(150665)); bool jp_101729 = equal(get(get(w_101726, NM(104), SITE(150666)), NM(80), SITE(150667)), TX(560));
for (Walk t240140(listed({Value((-1.0)), Value(1.0)})); t240140.next();) { Value side8_101730 = t240140.now();
(void)({ const Value t240141 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t240142[] = {Value(function(w17171, "", 2, {S03_101722, S110_101723, side8_101730, sd_101728, tun_101724, out10_101721, Value(jp_101729), w_101726, st6_101727, all6_101725, self}, 2))}; invoke(t240141, NM(21), SITE(150668), t240142, uint32_t(1)); }); });
}
return undefined;
}
// tops2 142517
Value w17175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101780 = c.fn->held_()[0]; const Value out10_101778 = c.fn->held_()[1]; const Value side8_101776 = c.fn->held_()[2]; const Value w_101779 = c.fn->held_()[3];  Value s2_101783 = c[0]; Value j_101784 = c[1]; Value D11_101785 = c[2]; 
Value key7_101786 = add(Value((num(s2_101783) * 64.0)), j_101784);
Value v_101787 = ({ const Value t240226 = M7_101780; ({ const Value t240227[] = {key7_101786}; invoke(t240226, NM(75), SITE(150720), t240227, uint32_t(1)); }); });
if (({ Value t240228 = v_101787; !equal(t240228, ({ 0.0; undefined; })); })) {
return v_101787;
}
(void)(v_101787 = Value(0.0));
Value p_101788 = ({ const Value t240229 = self; ({ const Value t240230[] = {s2_101783, out10_101778}; invoke(t240229, NM(178), SITE(150721), t240230, uint32_t(2)); }); }); Value o_101789 = ({ Value t240231 = (less(side8_101776, Value(0.0), 0) ? get(p_101788, NM(1070), SITE(150722)) : get(p_101788, NM(1788), SITE(150723))); add(t240231, element(D11_101785, j_101784)); }); Value y_101790 = ({ const Value t240232 = self; ({ const Value t240233[] = {p_101788, Value((num(side8_101776) * num(o_101789)))}; invoke(t240232, NM(1809), SITE(150724), t240233, uint32_t(2)); }); });
if (less(y_101790, Value(78.0), 1)) {
{
Value h4_101791 = ({ const Value t240234 = self; ({ const Value t240235[] = {p_101788, side8_101776, o_101789, y_101790}; invoke(t240234, NM(989), SITE(150725), t240235, uint32_t(4)); }); });
if ((less(side8_101776, Value(0.0), 1) || equal(({ const Value t240236 = self; ({ const Value t240237[] = {s2_101783, y_101790, h4_101791}; invoke(t240236, NM(1597), SITE(150726), t240237, uint32_t(3)); }); }), null))) {
(void)(v_101787 = ({ const Value t240238 = self; ({ const Value t240239[] = {s2_101783, y_101790, h4_101791, side8_101776}; invoke(t240238, NM(1113), SITE(150727), t240239, uint32_t(4)); }); }));
}
if (less(v_101787, Value(0.0), 1)) {
(void)(v_101787 = Value(({ Value t240248 = v_101787; (num(t240248) * ({ double t240247 = (1.0 - num(({ const Value t240240[] = {Value(({ Value t240245 = ({ const Value t240241 = get(self, NM(104), SITE(150728)); ({ const Value t240242[] = {Value((num(s2_101783) - 9.0)), y_101790, side8_101776}; invoke(t240241, NM(599), SITE(150729), t240242, uint32_t(3)); }); }); Jmax(num(t240245), num(({ const Value t240243 = get(self, NM(104), SITE(150730)); ({ const Value t240244[] = {add(s2_101783, Value(9.0)), y_101790, side8_101776}; invoke(t240243, NM(599), SITE(150731), t240244, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t240240, uint32_t(3)); }))); (t240247 * (6.5 + (7.0 * num(({ const Value t240246[] = {get(w_101779, NM(492), SITE(150732)), Value(78.0), Value(Jround(num(s2_101783))), Value(double(i32(num(y_101790)) | i32(0.0)))}; call(G.hash_268, undefined, t240246, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t240249 = M7_101780; ({ const Value t240250[] = {key7_101786, v_101787}; invoke(t240249, NM(76), SITE(150733), t240250, uint32_t(2)); }); });
return v_101787;
}
// function 142752
Value w17210(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0];   
return Value(({ Value t240963 = get(i_101912, NM(271), SITE(151620)); (num(t240963) * (num(get(i_101912, NM(493), SITE(151621))) - 30.0)); }));
}
// u 143131
Value f17250(double m3_102325, Value c2_102313) { Globals& G = *now_; 
return ({ const Value t241441[] = {Value(({ double t241443 = (m3_102325 - num(get(c2_102313, NM(321), SITE(152121)))); (t241443 / ({ Value t241442 = get(c2_102313, NM(322), SITE(152122)); (num(t241442) - num(get(c2_102313, NM(321), SITE(152123)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t241441, uint32_t(3)); });
}
// reset 143467
Value w17283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t241917 = 0.0; set(self, NM(2866), Value(t241917), SITE(152655)); t241917; });
(void)({ const Value t241918 = null; set(self, NM(1754), t241918, SITE(152656)); t241918; });
(void)({ const Value t241919 = null; set(self, NM(3536), t241919, SITE(152657)); t241919; });
(void)({ const Value t241920 = listed({null, null}); set(self, NM(152), t241920, SITE(152658)); t241920; });
(void)({ const double t241921 = 1.0; set(self, NM(174), Value(t241921), SITE(152659)); t241921; });
(void)({ const double t241922 = 0.0; set(self, NM(1240), Value(t241922), SITE(152660)); t241922; });
(void)({ const bool t241923 = true; set(self, NM(1394), Value(t241923), SITE(152661)); t241923; });
(void)({ const double t241924 = 0.0; set(self, NM(2978), Value(t241924), SITE(152662)); t241924; });
return undefined;
}
// hi 143699
double f17298(Value e_102623) { 
return ({ Value t242372 = get(e_102623, NM(856), SITE(153134)); (num(t242372) / num(get(e_102623, NM(542), SITE(153135)))); });
}
// grad 143830
Value w17320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102699 = c[0]; Value g_102700 = c[1]; Value stops2_102701 = c[2]; 
for (Walk t242493(stops2_102701); t242493.next();) { const Value t242494 = listOf(t242493.now()); Value t_102702 = element(t242494, 0.0); Value col_102703 = element(t242494, 1.0); Value t242495 = element(t242494, 2.0); if (t242495.undef()) t242495 = Value(1.0); Value a2_102704 = t242495;
(void)({ const Value t242496 = g_102700; ({ const Value t242497[] = {t_102702, ({ const Value t242498 = self; ({ const Value t242499[] = {col_102703, a2_102704}; invoke(t242498, NM(555), SITE(153220), t242499, uint32_t(2)); }); })}; invoke(t242496, NM(45), SITE(153221), t242497, uint32_t(2)); }); });
}
(void)({ const Value t242500 = g_102700; set(get(self, NM(186), SITE(153222)), NM(27), t242500, SITE(153223)); t242500; });
(void)({ const Value t242501 = get(self, NM(186), SITE(153224)); ({ const Value t242502[] = {p_102699}; invoke(t242501, NM(204), SITE(153225), t242502, uint32_t(1)); }); });
return undefined;
}
// css5 144202
Value w17346(const Call& c) { (void)c;     Value c2_102810 = c[0]; 
return glue({TX(470), ({ const Value t242701 = ({ const Value t242699 = c2_102810; ({ const Value t242700[] = {Value(function(w17347, "", 1, {}, 2))}; invoke(t242699, NM(16), SITE(153368), t242700, uint32_t(1)); }); }); ({ const Value t242702[] = {TX(1)}; invoke(t242701, NM(17), SITE(153369), t242702, uint32_t(1)); }); }), TX(22)});
}
// zz 145377
double f17408(Value u_103054) { 
return ((-20.0) - (num(u_103054) * 100.0));
}
// fill 145521
Value w17427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103108 = c[0]; Value canvas2_103109 = c[1]; Value t243136 = c[2]; if (t243136.undef()) t243136 = Value(0.0); Value x_103110 = t243136; Value t243137 = c[3]; if (t243137.undef()) t243137 = Value(0.0); Value y_103111 = t243137; Value t243138 = c[4]; if (t243138.undef()) t243138 = Value(true); Value mips_103112 = t243138; 
Value w_103113 = get(canvas2_103109, NM(29), SITE(153605)); Value h4_103114 = get(canvas2_103109, NM(42), SITE(153606)); Value c2_103115 = ({ const Value t243139 = canvas2_103109; ({ const Value t243140[] = {TX(20)}; invoke(t243139, NM(43), SITE(153607), t243140, uint32_t(1)); }); }); double row9_103116 = Jmax(1.0, std::floor((262144.0 / num(w_103113))));
{ double a2_103117 = 0.0;
for (; less(Value(a2_103117), h4_103114, 0); (void)(a2_103117 = (a2_103117 + row9_103116))) {
{
double n3_103118 = Jmin(row9_103116, (num(h4_103114) - a2_103117)); Value d_103119 = get(({ const Value t243142 = c2_103115; ({ const Value t243143[] = {Value(0.0), Value(a2_103117), w_103113, Value(n3_103118)}; invoke(t243142, NM(242), SITE(153608), t243143, uint32_t(4)); }); }), NM(235), SITE(153609)); Value u_103120 = ({ const Value t243144[] = {get(d_103119, NM(1785), SITE(153610))}; construct(global(NM(1786), SITE(153611)), t243144, uint32_t(1)); });
{ double i_103121 = 0.0; double j_103122 = 3.0;
for (; ({ double t243146 = i_103121; less(Value(t243146), lengthOf(u_103120, SITE(153612)), 0); }); (i_103121 = (i_103121 + 1.0)), (void)(j_103122 = (j_103122 + 4.0))) {
{
Value k_103123 = element(d_103119, j_103122);
if (equal(k_103123, Value(255.0))) {
continue;
}
if (equal(k_103123, Value(0.0))) {
{
(void)({ const double t243147 = 0.0; put(u_103120, Value(i_103121), Value(t243147)); t243147; });
continue;
}
}
(void)({ double t243149 = (j_103122 - 3.0); ({ const double t243148 = ((num(element(d_103119, (j_103122 - 3.0))) * num(k_103123)) / 255.0); put(d_103119, Value(t243149), Value(t243148)); t243148; }); });
(void)({ double t243151 = (j_103122 - 2.0); ({ const double t243150 = ((num(element(d_103119, (j_103122 - 2.0))) * num(k_103123)) / 255.0); put(d_103119, Value(t243151), Value(t243150)); t243150; }); });
(void)({ double t243153 = (j_103122 - 1.0); ({ const double t243152 = ((num(element(d_103119, (j_103122 - 1.0))) * num(k_103123)) / 255.0); put(d_103119, Value(t243153), Value(t243152)); t243152; }); });
}
} }
(void)({ const Value t243154 = self; ({ const Value t243155[] = {TX(530), get(t_103108, NM(80), SITE(153613)), ({ const Value t243156[] = {get(d_103119, NM(1785), SITE(153614))}; construct(global(NM(77), SITE(153615)), t243156, uint32_t(1)); }), w_103113, Value(n3_103118), x_103110, add(y_103111, Value(a2_103117))}; invoke(t243154, NM(1177), SITE(153616), t243155, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t243157 = get(t_103108, NM(3397), SITE(153617)); !truthy(t243157) ? t243157 : mips_103112; }))) {
(void)({ const Value t243158 = self; ({ const Value t243159[] = {TX(13936), get(t_103108, NM(80), SITE(153618))}; invoke(t243158, NM(1177), SITE(153619), t243159, uint32_t(2)); }); });
}
return undefined;
}
// stopsItself 146077
Value w17483(const Call& c) { (void)c;     Value v_103279 = c[0]; Value left_103280 = c[1]; Value since2_103281 = c[2]; Value foot8_103282 = c[3]; Value way4_103283 = c[4]; 
return Value(((less(v_103279, Value(0.1), 3) && (less(left_103280, Value((({ double t243770 = (num(({ const Value t243769[] = {v_103279}; call(way4_103283, undefined, t243769, uint32_t(1)); })) * 1.08); (t243770 + (0.3 * num(v_103279))); }) + 4.0)), 0) || (less(since2_103281, Value(1.0), 1) && less(foot8_103282, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// row 146715
Value w17562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_103747 = c[0]; Value n3_103748 = c[1]; Value q2_103749 = c[2]; 
Value c2_103750 = ({ const Value t244735 = self; Value t244734 = get(t244735, NM(186), SITE(155055)); if (!truthy(t244734)) { t244734 = ({ const Value t244741 = ({ const Value t244736 = global(NM(50), SITE(155057)); ({ const Value t244737[] = {({ const Value t244738 = global(NM(5), SITE(155058)); ({ const Value t244739[] = {TX(19)}; invoke(t244738, NM(41), SITE(155059), t244739, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t244740 = G.W7_4818; (t244740 * G.COLS4_4822); })), Value(G.H6_4819)})}; invoke(t244736, NM(55), SITE(155060), t244737, uint32_t(2)); }); }); ({ const Value t244742[] = {TX(20)}; invoke(t244741, NM(43), SITE(155061), t244742, uint32_t(1)); }); }); set(t244735, NM(186), t244734, SITE(155056)); } t244734; }); Value o_103751 = f400(land2_103747, n3_103748, q2_103749);
(void)({ const Value t244743 = c2_103750; ({ const Value t244744[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244743, NM(118), SITE(155062), t244744, uint32_t(6)); }); });
(void)({ const Value t244745 = c2_103750; ({ const Value t244746[] = {Value(0.0), Value(0.0), Value(({ double t244747 = G.W7_4818; (t244747 * G.COLS4_4822); })), Value(G.H6_4819)}; invoke(t244745, NM(1928), SITE(155063), t244746, uint32_t(4)); }); });
{ double i_103752 = 0.0;
for (; ({ double t244749 = i_103752; (t244749 < G.COLS4_4822); }); (i_103752 = (i_103752 + 1.0))) {
{
(void)({ const Value t244750 = c2_103750; invoke(t244750, NM(35), SITE(155064), nullptr, uint32_t(0)); });
(void)({ const Value t244751 = c2_103750; invoke(t244751, NM(119), SITE(155065), nullptr, uint32_t(0)); });
(void)({ const Value t244752 = c2_103750; ({ const Value t244753[] = {Value((({ double t244754 = i_103752; (t244754 * G.W7_4818); }) + 1.0)), Value(1.0), Value((G.W7_4818 - 2.0)), Value((G.H6_4819 - 2.0))}; invoke(t244752, NM(120), SITE(155066), t244753, uint32_t(4)); }); });
(void)({ const Value t244755 = c2_103750; invoke(t244755, NM(121), SITE(155067), nullptr, uint32_t(0)); });
(void)({ const Value t244756 = c2_103750; ({ const Value t244757[] = {Value(({ double t244758 = (i_103752 + 0.5); (t244758 * G.W7_4818); })), Value((G.H6_4819 - 5.0))}; invoke(t244756, NM(187), SITE(155068), t244757, uint32_t(2)); }); });
(void)({ const Value t244759 = TX(13956); set(c2_103750, NM(27), t244759, SITE(155069)); t244759; });
(void)({ const Value t244760 = c2_103750; invoke(t244760, NM(119), SITE(155070), nullptr, uint32_t(0)); });
(void)({ const Value t244761 = c2_103750; ({ const Value t244762[] = {Value(0.0), Value(0.0), Value(({ double t244763 = (0.3 * G.H6_4819); (t244763 / G.HIGH4_4820); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4825)}; invoke(t244761, NM(324), SITE(155071), t244762, uint32_t(7)); }); });
(void)({ const Value t244764 = c2_103750; invoke(t244764, NM(204), SITE(155072), nullptr, uint32_t(0)); });
double m3_103753 = ({ double t244765 = G.H6_4819; (t244765 / G.HIGH4_4820); });
if (((i_103752 < 12.0) || (i_103752 == 21.0))) {
{
(void)({ const Value t244766 = c2_103750; ({ const Value t244767[] = {Value(m3_103753), Value((-m3_103753))}; invoke(t244766, NM(188), SITE(155073), t244767, uint32_t(2)); }); });
(void)({ double t244769 = ({ double t244768 = (Jmod(i_103752, 6.0) / 6.0); (t244768 * G.TAU61_4825); }); bool t244770 = ((i_103752 > 5.0) && (i_103752 < 12.0)); f403(c2_103750, o_103751, t244769, t244770, (i_103752 == 21.0)); });
}
} else {
(void)f1148(c2_103750, Value(0.0), Value(0.0), Value(m3_103753), ({ Obj* t244771 = object(6); copyInto(t244771, o_103751); t244771->put(NM(496), ((i_103752 < 20.0) ? Value(({ double t244772 = ((i_103752 - 12.0) / 8.0); (t244772 * G.TAU61_4825); })) : ({ 0.0; undefined; }))); t244771->put(NM(361), ((i_103752 < 20.0) ? TX(501) : TX(499))); t244771->put(NM(1062), n3_103748); t244771->put(NM(502), n3_103748); t244771->put(NM(49), TX(514)); Value{t244771}; }));
}
(void)({ const Value t244773 = c2_103750; invoke(t244773, NM(40), SITE(155074), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244774 = get(self, NM(522), SITE(155075)); ({ const Value t244775[] = {get(self, NM(174), SITE(155076)), get(c2_103750, NM(1623), SITE(155077)), Value(0.0), Value((num(n3_103748) * G.H6_4819)), Value(equal(n3_103748, Value((G.KINDS2_1033 - 1.0))))}; invoke(t244774, NM(204), SITE(155078), t244775, uint32_t(5)); }); });
return undefined;
}
// rolls 147938
Value w17621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_104163 = c[0]; 
if (({ Value t246130 = get(o_104163, NM(446), SITE(156287)); !equal(t246130, get(self, NM(502), SITE(156288))); })) {
{
double u_104164 = (less(get(o_104163, NM(370), SITE(156289)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t246137 = ((less(get(self, NM(2647), SITE(156295)), Value(0.0), 1) && (std::fabs(({ Value t246136 = get(o_104163, NM(103), SITE(156296)); (num(t246136) - num(({ const Value t246135 = get(o_104163, NM(486), SITE(156297)); !t246135.none() ? t246135 : get(o_104163, NM(103), SITE(156298)); }))); })) < 3.0)) ? Value(({ double t246133 = (({ Value t246132 = get(o_104163, NM(103), SITE(156290)); (num(t246132) - num(({ const Value t246131 = get(o_104163, NM(486), SITE(156291)); !t246131.none() ? t246131 : get(o_104163, NM(103), SITE(156292)); }))); }) * u_104164); (t246133 / num(get(self, NM(2647), SITE(156293)))); })) : ({ const Value t246134 = get(o_104163, NM(1181), SITE(156294)); truthy(t246134) ? t246134 : Value(0.0); })); set(o_104163, NM(1181), t246137, SITE(156299)); t246137; });
(void)({ const Value t246138 = get(o_104163, NM(103), SITE(156300)); set(o_104163, NM(486), t246138, SITE(156301)); t246138; });
(void)({ const Value t246139 = get(self, NM(502), SITE(156302)); set(o_104163, NM(446), t246139, SITE(156303)); t246139; });
}
}
return undefined;
}
// function 149299
Value w17748(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104688 = c.fn->held_()[0];   
return f4876(self, st6_104688);
}
// function 150344
Value w17853(const Call& c) { (void)c;     Value g_105556 = c[0]; 
return get(g_105556, NM(150), SITE(159644));
}
// seen 150579
Value w17868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105663 = c[0]; Value w_105664 = c[1]; 
Value p_105665 = get(self, NM(124), SITE(159854)); Value q2_105666 = get(self, NM(806), SITE(159855));
if (less(({ const Value t250109 = p_105665; ({ const Value t250110[] = {u_105663, w_105664}; invoke(t250109, NM(673), SITE(159856), t250110, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t250111 = p_105665; ({ const Value t250112[] = {u_105663, w_105664}; invoke(t250111, NM(428), SITE(159857), t250112, uint32_t(2)); }); });
Value x_105667 = ({ Value t250114 = get(q2_105666, NM(58), SITE(159858)); add(t250114, Value(({ Value t250113 = get(p_105665, NM(477), SITE(159859)); (num(t250113) * num(get(q2_105666, NM(152), SITE(159860)))); }))); }); Value y_105668 = get(p_105665, NM(560), SITE(159861));
return Value((((less(x_105667, Value((-40.0)), 1) && less(x_105667, add(get(q2_105666, NM(4), SITE(159862)), Value(40.0)), 0)) && ({ double t250115 = (num(y_105668) * num(get(q2_105666, NM(152), SITE(159863)))); less(Value(t250115), add(get(q2_105666, NM(852), SITE(159864)), Value(30.0)), 0); })) && less(y_105668, Value((num(({ const Value t250116 = p_105665; ({ const Value t250117[] = {get(p_105665, NM(477), SITE(159865)), Value(0.0)}; invoke(t250116, NM(159), SITE(159866), t250117, uint32_t(2)); }); })) - 1.0)), 1)));
}
// look 151492
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value o_106110 = c[0]; Value u_106111 = c[1]; 
return ({ const Value t250815[] = {o_106110, Value(G.STAND2_5036), Value((4.0 + std::sin((num(u_106111) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t250816[] = {Value((num(u_106111) - 0.5))}; call(G.ease10_5019, undefined, t250816, uint32_t(1)); }))))), TX(1209), TX(1209)}; call(G.pose3_5052, undefined, t250815, uint32_t(6)); });
}
// function 154096
Value w18105(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107198 = c.fn->held_()[0];  Value i_107202 = c[0]; 
return Value(((num(({ const Value t254426[] = {add(Value((num(n3_107198) * 7.0)), i_107202)}; call(G.rand_5096, undefined, t254426, uint32_t(1)); })) * 2.0) - 1.0));
}
// pour 154886
Value w18171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107702 = c[0]; 
Value A3_107703 = get(self, NM(1506), SITE(164360)); Value K2_107704 = get(A3_107703, NM(1199), SITE(164361)); Value L5_107705 = ({ Value t255464; t255464 = ({ const Value t255465 = K2_107704; if (t255465.none()) goto L255463; get(t255465, NM(207), SITE(164362)); }); L255463: t255464; });
double k_107706 = 0.0;
if (truthy(({ const bool t255469 = less(({ Value t255467; t255467 = ({ const Value t255468 = L5_107705; if (t255468.none()) goto L255466; get(t255468, NM(65), SITE(164363)); }); L255466: t255467; }), Value(0.25), 1); !t255469 ? Value(t255469) : get(A3_107703, NM(1823), SITE(164364)); }))) {
{
Value f3_107707 = get(A3_107703, NM(1823), SITE(164365)); Value n3_107708 = ({ const Value t255470[] = {Value(((num(get(L5_107705, NM(65), SITE(164366))) - 0.25) / 0.4))}; call(G.clamp21_5105, undefined, t255470, uint32_t(1)); });
for (Walk t255471(({ const Value t255472 = get(A3_107703, NM(726), SITE(164367)); truthy(t255472) ? t255472 : Value(array()); })); t255471.next();) { Value l_107709 = t255471.now();
{
double d_107710 = ({ double t255475 = ({ Value t255473 = element(l_107709, 0.0); (num(t255473) * num(element(f3_107707, 0.0))); }); (t255475 + ({ Value t255474 = element(l_107709, 2.0); (num(t255474) * num(element(f3_107707, 2.0))); })); }); double e_107711 = ({ Value t255476 = element(l_107709, 0.0); Jhypot(num(t255476), num(element(l_107709, 2.0))); }); double h4_107712 = Jmax(1.0, num(element(l_107709, 1.0)));
if (((d_107710 < (-6.0)) || (e_107711 > 60.0))) {
continue;
}
Value in__107713 = ({ const Value t255477[] = {Value((((d_107710 / h4_107712) - 1.5) / 1.2))}; call(G.clamp21_5105, undefined, t255477, uint32_t(1)); }); double side8_107714 = (num(({ const Value t255478[] = {Value((1.0 - (std::fabs(d_107710) / 7.0)))}; call(G.clamp21_5105, undefined, t255478, uint32_t(1)); })) * 0.35);
(void)(k_107706 = ({ double t255479 = k_107706; (t255479 + (((num(element(l_107709, 3.0)) * Jmax(num(in__107713), side8_107714)) * 120.0) / (((e_107711 * e_107711) + (h4_107712 * h4_107712)) + 60.0))); }));
}
}
if (!truthy(get(K2_107704, NM(503), SITE(164368)))) {
{
for (Walk t255480(get(get(A3_107703, NM(1190), SITE(164369)), NM(117), SITE(164370))); t255480.next();) { Value q2_107715 = t255480.now();
if (((((equal(get(q2_107715, NM(126), SITE(164371)), Value(0.0)) && less(({ Value t255482; t255482 = ({ const Value t255483 = get(q2_107715, NM(171), SITE(164372)); if (t255483.none()) goto L255481; get(t255483, NM(370), SITE(164373)); }); L255481: t255482; }), Value(0.0), 0)) && less(get(q2_107715, NM(563), SITE(164374)), Value(0.1), 1)) && less(get(q2_107715, NM(550), SITE(164375)), Value(1.0), 1)) && less(get(q2_107715, NM(550), SITE(164376)), Value(70.0), 0))) {
(void)(k_107706 = ({ double t255487 = k_107706; (t255487 + ({ double t255486 = ({ double t255484 = (0.5 * num(get(q2_107715, NM(563), SITE(164377)))); (t255484 * (1.0 - (num(get(q2_107715, NM(550), SITE(164378))) / 70.0))); }); (t255486 * num(({ const Value t255485[] = {Value((num(get(q2_107715, NM(550), SITE(164379))) / 6.0))}; call(G.clamp21_5105, undefined, t255485, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107706 = (num(n3_107708) * Jmin(1.0, k_107706)));
}
}
return ({ const Value t255493 = ({ Value t255492 = ({ const Value t255488 = get(self, NM(2320), SITE(164380)); truthy(t255488) ? t255488 : Value(0.0); }); add(t255492, Value(({ double t255491 = ({ double t255490 = k_107706; (t255490 - num(({ const Value t255489 = get(self, NM(2320), SITE(164381)); truthy(t255489) ? t255489 : Value(0.0); }))); }); (t255491 * Jmin(1.0, (num(dt_107702) * 14.0))); }))); }); set(self, NM(2320), t255493, SITE(164382)); t255493; });
}
// body3 155116
Value f18198(Value i_107815, Value k_107816, Value year_107817, Value coat3_107818, Value id_107819) { Globals& G = *now_; 
Value A3_107820 = element(G.ART2_708, i_107815); double mid6_107821 = (num(({ Value t255935 = get(A3_107820, NM(166), SITE(164880)); add(t255935, get(A3_107820, NM(394), SITE(164881))); })) / 2.0); Value ax2_107822 = get(A3_107820, NM(236), SITE(164882));
return made(SHAPE(2505), {id_107819, k_107816, lengthOf(A3_107820, SITE(164883)), Value((equal(k_107816, TX(772)) ? 0.5 : ((equal(k_107816, TX(766)) || equal(k_107816, TX(769))) ? 2.5 : (equal(k_107816, TX(4197)) ? 1.3 : 1.8)))), get(A3_107820, NM(42), SITE(164884)), Value((num(get(({ const Value t255936 = ax2_107822; ({ const Value t255937[] = {Value((-1.0))}; invoke(t255936, NM(81), SITE(164885), t255937, uint32_t(1)); }); }), NM(7), SITE(164886))) - mid6_107821)), Value((num(get(element(ax2_107822, 0.0), NM(7), SITE(164887))) - mid6_107821)), get(({ const Value t255938 = ax2_107822; ({ const Value t255939[] = {Value((-1.0))}; invoke(t255938, NM(81), SITE(164888), t255939, uint32_t(1)); }); }), NM(61), SITE(164889)), year_107817, coat3_107818});
}
// function 156274
Value w18319(const Call& c) { (void)c;   const Value done2_108290 = c.fn->held_()[0];  Value e_108292 = c[0]; 
if ((equal(get(e_108292, NM(221), SITE(166608)), TX(3328)) && !truthy(get(e_108292, NM(3906), SITE(166609))))) {
{
(void)({ const Value t257658 = e_108292; invoke(t257658, NM(2573), SITE(166610), nullptr, uint32_t(0)); });
(void)({ const Value t257659[] = {Value(true)}; call(done2_108290, undefined, t257659, uint32_t(1)); });
}
} else {
if (equal(get(e_108292, NM(221), SITE(166611)), TX(14251))) {
{
(void)({ const Value t257660 = e_108292; invoke(t257660, NM(3907), SITE(166612), nullptr, uint32_t(0)); });
(void)({ const Value t257661[] = {Value(false)}; call(done2_108290, undefined, t257661, uint32_t(1)); });
}
}
}
return undefined;
}
// sideOf2 157622
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108662 = c[0]; Value t258772 = c[1]; if (t258772.undef()) t258772 = Value(0.0); Value v_108663 = t258772; Value t258773 = c[2]; if (t258773.undef()) t258773 = Value(1.0); Value mu_108664 = t258773; Value t258774 = c[3]; if (t258774.undef()) t258774 = get(q2_108662, NM(2011), SITE(167591)); Value kg_108665 = t258774; 
return Value(({ double t258777 = (num(({ const Value t258775[] = {q2_108662}; call(G.acrossOf_5265, undefined, t258775, uint32_t(1)); })) * num(mu_108664)); (t258777 * (1.0 + ({ double t258776 = (((0.5 * num(get(q2_108662, NM(993), SITE(167592)))) * num(v_108663)) * num(v_108663)); (t258776 / (num(kg_108665) * G.G21_5255)); }))); }));
}
// rpm 157866
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t258977 = get(get(self, NM(302), SITE(167800)), NM(0), SITE(167801)); Jmax(num(t258977), num(get(self, NM(1157), SITE(167802)))); }));
}
// courseOf 158247
Value w18459(const Call& c) { Globals& G = *now_; (void)c;     Value id_108979 = c[0]; Value world_108980 = c[1]; 
Value c2_108981 = ({ const Value t259463 = G.COURSES_5301; ({ const Value t259464[] = {Value(function(w18460, "", 1, {id_108979}, 2))}; invoke(t259463, NM(208), SITE(168288), t259464, uint32_t(1)); }); });
if (!truthy(c2_108981)) {
return null;
}
Value w_108982 = ({ const Value t259469 = world_108980; truthy(t259469) ? t259469 : ({ Value t259468 = get(c2_108981, NM(492), SITE(168289)); f669(t259468, made(SHAPE(2543), {({ const Value t259465 = G.LANDS2_4141; ({ const Value t259466[] = {Value(function(w18461, "", 1, {c2_108981}, 2))}; invoke(t259465, NM(208), SITE(168290), t259466, uint32_t(1)); }); }), Value(1.0), ({ Value t259467 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t259467, get(c2_108981, NM(1464), SITE(168291))); })})); }); });
(void)({ const Value t259471 = ({ const Value t259470[] = {c2_108981}; call(G.gateOf_4644, undefined, t259470, uint32_t(1)); }); set(w_108982, NM(1933), t259471, SITE(168292)); t259471; });
return ({ Obj* t259472 = object(4); copyInto(t259472, c2_108981); t259472->put(NM(500), w_108982); t259472->put(NM(81), Value(function(w18462, "at", 1, {w_108982, c2_108981}, 0))); t259472->put(NM(2245), Value(function(w18463, "grid", 1, {c2_108981}, 2))); Value{t259472}; });
}
// word 158801
Value w18528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109180 = c[0]; 
if ((!truthy(get(self, NM(2536), SITE(169144))) || !truthy(get(self, NM(760), SITE(169145))))) {
return null;
}
Value n3_109181 = get(self, NM(1396), SITE(169146)); Value who3_109182 = get(self, NM(424), SITE(169147));
if (less(get(n3_109181, NM(2348), SITE(169148)), Value(1000.0), 1)) {
return listed({glue({TX(5143), who3_109182}), TX(5298)});
}
if (truthy(get(n3_109181, NM(3946), SITE(169149)))) {
return listed({glue({who3_109182, TX(14384)}), TX(5298)});
}
if (truthy(({ const bool t260177 = (equal(get(t_109180, NM(1913), SITE(169150)), Value(0.0)) && !equal(get(n3_109181, NM(2234), SITE(169151)), null)); !t260177 ? Value(t260177) : get(n3_109181, NM(3976), SITE(169152)); }))) {
return listed({glue({TX(5143), who3_109182}), TX(2)});
}
if (truthy(({ const bool t260178 = equal(get(t_109180, NM(1913), SITE(169153)), Value(1.0)); !t260178 ? Value(t260178) : get(n3_109181, NM(65), SITE(169154)); }))) {
return listed({((!truthy(get(n3_109181, NM(15), SITE(169156))) && !truthy(get(n3_109181, NM(3972), SITE(169157)))) ? glue({who3_109182, TX(14366)}) : (equal(get(n3_109181, NM(1913), SITE(169155)), Value(1.0)) ? TX(14385) : glue({TX(5143), who3_109182, TX(5288)}))), TX(2)});
}
return null;
}
// function 160000
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value e_109621 = c[0]; 
return Value((({ double t262350 = ({ Value t262347 = ({ const Value t262344[] = {e_109621, TX(14450), TX(14451)}; call(G.at16_5343, undefined, t262344, uint32_t(3)); }); (num(t262347) * num(({ const Value t262345 = e_109621; ({ const Value t262346[] = {Value((-1.0)), Value(4.0)}; invoke(t262345, NM(651), SITE(170992), t262346, uint32_t(2)); }); }))); }); (t262350 * num((equal(get(e_109621, NM(650), SITE(170994)), TX(14451)) ? Value(0.7) : ({ const Value t262348 = e_109621; ({ const Value t262349[] = {Value(270.0), Value(110.0)}; invoke(t262348, NM(678), SITE(170993), t262349, uint32_t(2)); }); })))); }) * 0.9));
}
// function 160229
Value w18887(const Call& c) { (void)c;     Value e_109792 = c[0]; 
return Value((({ Value t263353 = ({ const Value t263349 = e_109792; ({ const Value t263350[] = {TX(600)}; invoke(t263349, NM(81), SITE(171452), t263350, uint32_t(1)); }); }); (num(t263353) * num(({ const Value t263351 = e_109792; ({ const Value t263352[] = {Value((-5.0)), Value(0.0)}; invoke(t263351, NM(651), SITE(171453), t263352, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160615
Value w19047(const Call& c) { (void)c;   const Value r4_110030 = c.fn->held_()[0];  Value k_110036 = c[0]; 
return Value(({ Value t264739 = ({ const Value t264737 = k_110036; ({ const Value t264738[] = {regex(TX(14486), ""), TX(2)}; invoke(t264737, NM(1659), SITE(172396), t264738, uint32_t(2)); }); }); equal(t264739, get(r4_110030, NM(425), SITE(172397))); }));
}
// takes 161077
Value w19096(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110249 = c[0]; 
return ({ const Value t265483 = self; ({ const Value t265484[] = {k_110249}; invoke(t265483, NM(3115), SITE(173137), t265484, uint32_t(1)); }); });
}
// function 161106
Value w19108(const Call& c) { (void)c;     Value r4_110270 = c[0]; 
return ({ const Value t265556 = r4_110270; invoke(t265556, NM(1333), SITE(173199), nullptr, uint32_t(0)); });
}
// D11 161633
Value f19172(Value s2_110493, Value c2_110480) { 
Value d_110494 = ({ const Value t266477 = c2_110480; ({ const Value t266478[] = {Value(0.4)}; invoke(t266477, NM(4053), SITE(174102), t266478, uint32_t(1)); }); });
(void)({ const Value t266479 = s2_110493; set(get(d_110494, NM(4054), SITE(174103)), NM(114), t266479, SITE(174104)); t266479; });
return d_110494;
}
// lengthOf 164876
Value w19550(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112273 = c[0]; 
return glue({({ const Value t271356 = ({ const Value t271355[] = {m3_112273}; call(G.far6_5452, undefined, t271355, uint32_t(1)); }); ({ const Value t271357[] = {Value(1.0)}; invoke(t271356, NM(437), SITE(178240), t271357, uint32_t(1)); }); }), TX(67), call(G.LEN_5453, undefined, nullptr, uint32_t(0))});
}
// step 165472
Value w19594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271697 = c[0]; needObject(t271697); Value s2_112432 = get(t271697, NM(103), SITE(178618)); Value v_112433 = get(t271697, NM(296), SITE(178619)); Value dt_112434 = get(t271697, NM(2647), SITE(178620)); Value t271698 = get(t271697, NM(761), SITE(178621)); if (t271698.undef()) t271698 = Value(0.92); Value hold4_112435 = t271698; Value t271699 = get(t271697, NM(774), SITE(178622)); if (t271699.undef()) t271699 = Value(false); Value ask2_112436 = t271699; Value t271700 = get(t271697, NM(1516), SITE(178623)); if (t271700.undef()) t271700 = Value(1.0); Value hand7_112437 = t271700; Value t271701 = get(t271697, NM(673), SITE(178624)); if (t271701.undef()) t271701 = Value(0.0); Value room9_112438 = t271701; Value t271702 = get(t271697, NM(775), SITE(178625)); if (t271702.undef()) t271702 = Value(60.0); Value tank4_112439 = t271702; Value t271703 = get(t271697, NM(1225), SITE(178626)); if (t271703.undef()) t271703 = Value(1.0); Value mode_112440 = t271703; Value t271704 = get(t271697, NM(433), SITE(178627)); if (t271704.undef()) t271704 = Value(false); Value low9_112441 = t271704; Value t271705 = get(t271697, NM(85), SITE(178628)); if (t271705.undef()) t271705 = Value(4.5); Value len3_112442 = t271705; Value t271706 = get(t271697, NM(1481), SITE(178629)); if (t271706.undef()) t271706 = Value(array()); Value things21_112443 = t271706; Value t271707 = get(t271697, NM(505), SITE(178630)); if (t271707.undef()) t271707 = Value(array()); Value folk4_112444 = t271707; 
Value w_112445 = get(self, NM(4), SITE(178631)); Value tap_112446 = ({ const Value t271708 = ask2_112436; !truthy(t271708) ? t271708 : Value(!truthy(get(self, NM(1309), SITE(178632)))); }); Value span7_112447 = ({ const Value t271712 = ({ const Value t271709 = w_112445; ({ const Value t271710[] = {Value((num(s2_112432) - 1600.0)), ({ Value t271711 = add(s2_112432, get(G.FUEL_1487, NM(653), SITE(178633))); add(t271711, get(G.STOP_1480, NM(123), SITE(178634))); })}; invoke(t271709, NM(100), SITE(178635), t271710, uint32_t(2)); }); }); ({ const Value t271713[] = {Value(function(w19595, "", 1, {}, 2))}; invoke(t271712, NM(70), SITE(178636), t271713, uint32_t(1)); }); });
(void)({ const Value t271714 = ask2_112436; set(self, NM(1309), t271714, SITE(178637)); t271714; });
Value ahead3_112448 = ({ const Value t271719 = element(({ const Value t271717 = ({ const Value t271715 = span7_112447; ({ const Value t271716[] = {Value(function(w19596, "", 1, {s2_112432}, 2))}; invoke(t271715, NM(70), SITE(178638), t271716, uint32_t(1)); }); }); ({ const Value t271718[] = {Value(function(w19597, "", 2, {}, 2))}; invoke(t271717, NM(78), SITE(178639), t271718, uint32_t(1)); }); }), 0.0); truthy(t271719) ? t271719 : null; }); Value behind6_112449 = ({ const Value t271725 = ({ const Value t271724 = ({ const Value t271722 = ({ const Value t271720 = span7_112447; ({ const Value t271721[] = {Value(function(w19598, "", 1, {s2_112432}, 2))}; invoke(t271720, NM(70), SITE(178640), t271721, uint32_t(1)); }); }); ({ const Value t271723[] = {Value(function(w19599, "", 2, {}, 2))}; invoke(t271722, NM(78), SITE(178641), t271723, uint32_t(1)); }); }); invoke(t271724, NM(79), SITE(178642), nullptr, uint32_t(0)); }); truthy(t271725) ? t271725 : null; }); Value here3_112450 = ({ const Value t271728 = ({ const Value t271726 = span7_112447; ({ const Value t271727[] = {Value(function(w19600, "", 1, {s2_112432}, 2))}; invoke(t271726, NM(208), SITE(178643), t271727, uint32_t(1)); }); }); truthy(t271728) ? t271728 : null; });
Value back6_112451 = (truthy(({ const Value t271734 = ({ const Value t271731 = ({ const Value t271730 = ({ const Value t271729 = tap_112446; !truthy(t271729) ? t271729 : Value(less(v_112433, Value(0.3), 0)); }); !truthy(t271730) ? t271730 : behind6_112449; }); !truthy(t271731) ? t271731 : Value(((num(s2_112432) - num(get(behind6_112449, NM(103), SITE(178644)))) < 1500.0)); }); !truthy(t271734) ? t271734 : Value(!truthy(({ const Value t271733 = ahead3_112448; !truthy(t271733) ? t271733 : Value(({ double t271732 = (num(get(ahead3_112448, NM(103), SITE(178645))) - num(s2_112432)); (t271732 < (num(s2_112432) - num(get(behind6_112449, NM(103), SITE(178646))))); })); }))); })) ? behind6_112449 : null);
Value i_112452 = ({ const Value t271744 = ({ const Value t271737 = ({ const Value t271736 = here3_112450; truthy(t271736) ? t271736 : ({ const bool t271735 = less(v_112433, Value((-0.3)), 0); !t271735 ? Value(t271735) : behind6_112449; }); }); truthy(t271737) ? t271737 : back6_112451; }); truthy(t271744) ? t271744 : (truthy(({ const Value t271743 = ({ const Value t271741 = ({ const Value t271738 = behind6_112449; !truthy(t271738) ? t271738 : Value(equal(behind6_112449, get(self, NM(1290), SITE(178647)))); }); !truthy(t271741) ? t271741 : ({ const Value t271740 = get(self, NM(639), SITE(178648)); truthy(t271740) ? t271740 : ({ const Value t271739 = low9_112441; !truthy(t271739) ? t271739 : Value(equal(get(behind6_112449, NM(83), SITE(178649)), TX(54))); }); }); }); !truthy(t271743) ? t271743 : Value(({ double t271742 = (num(s2_112432) - num(get(behind6_112449, NM(103), SITE(178650)))); (t271742 < (truthy(ahead3_112448) ? 500.0 : 1500.0)); })); })) ? behind6_112449 : ahead3_112448); });
if (truthy(({ const Value t271745 = i_112452; !truthy(t271745) ? t271745 : Value(!equal(i_112452, get(self, NM(1290), SITE(178651)))); }))) {
{
(void)({ const Value t271746 = i_112452; set(self, NM(1290), t271746, SITE(178652)); t271746; });
(void)({ const Value t271749 = ({ const bool t271748 = less(v_112433, Value((-0.3)), 0); !t271748 ? Value(t271748) : ({ const Value t271747 = get(self, NM(639), SITE(178653)); truthy(t271747) ? t271747 : get(self, NM(3174), SITE(178654)); }); }); set(self, NM(639), t271749, SITE(178655)); t271749; });
(void)({ const bool t271750 = false; set(self, NM(3174), Value(t271750), SITE(178656)); t271750; });
}
}
if (equal(({ Value t271752; t271752 = ({ const Value t271753 = i_112452; if (t271753.none()) goto L271751; get(t271753, NM(83), SITE(178657)); }); L271751: t271752; }), TX(55))) {
(void)(mode_112440 = Value(1.0));
}
if (!equal(i_112452, get(self, NM(81), SITE(178658)))) {
{
(void)({ const Value t271754 = i_112452; set(self, NM(81), t271754, SITE(178659)); t271754; });
(void)({ const Value t271757 = (truthy(({ const Value t271756 = i_112452; !truthy(t271756) ? t271756 : get(w_112445, NM(104), SITE(178662)); })) ? ({ const Value t271755[] = {get(get(w_112445, NM(104), SITE(178660)), NM(80), SITE(178661)), i_112452}; call(G.bayOf_5479, undefined, t271755, uint32_t(2)); }) : Value(0.0)); set(self, NM(1504), t271757, SITE(178663)); t271757; });
}
}
if (!truthy(i_112452)) {
{
(void)({ const bool t271758 = false; set(self, NM(664), Value(t271758), SITE(178664)); t271758; });
(void)({ const Value t271759 = self; ({ const Value t271760[] = {Value(0.0), v_112433, dt_112434, hold4_112435, s2_112432, Value(false)}; invoke(t271759, NM(1304), SITE(178665), t271760, uint32_t(6)); }); });
(void)({ const Value t271761 = self; ({ const Value t271762[] = {s2_112432, v_112433, dt_112434, Value(0.0), len3_112442, Value(array()), TX(54)}; invoke(t271761, NM(3025), SITE(178666), t271762, uint32_t(7)); }); });
(void)({ const bool t271763 = false; set(self, NM(639), Value(t271763), SITE(178667)); t271763; });
return ({ const Value t271764 = made(SHAPE(2699), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t271764, SITE(178668)); t271764; });
}
}
double d_112453 = (num(s2_112432) - num(get(i_112452, NM(103), SITE(178669)))); double a2_112454 = std::fabs(d_112453); double gate3_112455 = (-Jmax(95.0, ({ double t271765 = (num(get(G.STOP_1480, NM(123), SITE(178670))) - 12.0); Jmin(t271765, (26.0 + (num(v_112433) * 2.6))); })));
if (truthy(({ const Value t271766 = tap_112446; !truthy(t271766) ? t271766 : Value(!truthy(get(self, NM(664), SITE(178671)))); }))) {
{
(void)({ const bool t271767 = !truthy(get(self, NM(639), SITE(178672))); set(self, NM(639), Value(t271767), SITE(178673)); t271767; });
if (truthy(({ const Value t271769 = ({ const Value t271768 = get(self, NM(639), SITE(178674)); !truthy(t271768) ? t271768 : Value(less(v_112433, Value(1.0), 1)); }); !truthy(t271769) ? t271769 : Value((d_112453 > gate3_112455)); }))) {
(void)({ const Value t271770 = self; invoke(t271770, NM(699), SITE(178675), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t271771 = false; set(self, NM(3174), Value(t271771), SITE(178676)); t271771; });
}
}
}
if (truthy(({ const Value t271774 = ({ const Value t271773 = ({ const Value t271772 = get(self, NM(639), SITE(178677)); !truthy(t271772) ? t271772 : Value(!truthy(get(self, NM(664), SITE(178678)))); }); !truthy(t271773) ? t271773 : Value(less(v_112433, Value(1.0), 1)); }); !truthy(t271774) ? t271774 : Value((d_112453 > gate3_112455)); }))) {
(void)({ const Value t271775 = self; invoke(t271775, NM(699), SITE(178679), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271776 = get(self, NM(3174), SITE(178680)); !truthy(t271776) ? t271776 : Value(less(v_112433, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t271777 = true; set(self, NM(639), Value(t271777), SITE(178681)); t271777; });
(void)({ const bool t271778 = false; set(self, NM(3174), Value(t271778), SITE(178682)); t271778; });
}
}
Value wants_112456 = ({ const Value t271779 = get(self, NM(639), SITE(178683)); truthy(t271779) ? t271779 : get(self, NM(3174), SITE(178684)); });
if (less(Value(a2_112454), get(G.STOP_1480, NM(123), SITE(178685)), 1)) {
{
if (truthy(({ const Value t271780 = get(self, NM(664), SITE(178686)); !truthy(t271780) ? t271780 : Value(less(v_112433, Value(0.0), 1)); }))) {
(void)({ const bool t271781 = false; set(self, NM(639), Value(t271781), SITE(178687)); t271781; });
}
(void)({ const bool t271782 = false; set(self, NM(664), Value(t271782), SITE(178688)); t271782; });
}
} else {
if (!truthy(get(self, NM(664), SITE(178689)))) {
{
if (((less(v_112433, Value(0.0), 1) && (d_112453 < gate3_112455)) && !truthy(get(self, NM(1287), SITE(178690))))) {
{
if (truthy(get(self, NM(639), SITE(178691)))) {
(void)({ const bool t271783 = true; set(self, NM(664), Value(t271783), SITE(178692)); t271783; });
}
}
} else {
if (truthy(({ const bool t271784 = (less(v_112433, Value(0.0), 0) && (d_112453 > 95.0)); !t271784 ? Value(t271784) : wants_112456; }))) {
(void)({ const bool t271785 = true; set(self, NM(664), Value(t271785), SITE(178693)); t271785; });
}
}
}
}
}
(void)({ const double t271786 = d_112453; set(self, NM(550), Value(t271786), SITE(178694)); t271786; });
(void)({ const double t271788 = (truthy(({ const Value t271787 = tap_112446; !truthy(t271787) ? t271787 : get(self, NM(664), SITE(178696)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2250), SITE(178695))) - num(dt_112434)))); set(self, NM(2250), Value(t271788), SITE(178697)); t271788; });
if (truthy(({ const Value t271790 = ({ const Value t271789 = get(self, NM(664), SITE(178698)); !truthy(t271789) ? t271789 : Value((d_112453 > (num(get(G.STOP_1480, NM(123), SITE(178699))) - 8.0))); }); !truthy(t271790) ? t271790 : Value(less(v_112433, Value(0.0), 1)); }))) {
{
(void)({ const bool t271791 = false; set(self, NM(639), Value(t271791), SITE(178700)); t271791; });
}
}
(void)({ const Value t271792 = self; ({ const Value t271793[] = {Value(d_112453), v_112433, dt_112434, hold4_112435, s2_112432, ({ const Value t271797 = get(self, NM(664), SITE(178701)); truthy(t271797) ? t271797 : ({ const Value t271796 = ({ const Value t271795 = ({ const Value t271794 = get(self, NM(639), SITE(178702)); !truthy(t271794) ? t271794 : Value(!truthy(get(self, NM(1287), SITE(178703)))); }); !truthy(t271795) ? t271795 : Value(less(v_112433, Value(0.0), 1)); }); !truthy(t271796) ? t271796 : Value((d_112453 < gate3_112455)); }); })}; invoke(t271792, NM(1304), SITE(178704), t271793, uint32_t(6)); }); });
(void)({ const Value t271798 = self; ({ const Value t271799[] = {s2_112432, v_112433, dt_112434, Value(d_112453), len3_112442, things21_112443, get(i_112452, NM(83), SITE(178705)), folk4_112444}; invoke(t271798, NM(3025), SITE(178706), t271799, uint32_t(8)); }); });
double near14_112457 = (truthy(({ const Value t271800 = get(self, NM(664), SITE(178708)); truthy(t271800) ? t271800 : Value((a2_112454 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112454 - 20.0)) / 230.0))) * (truthy(get(self, NM(664), SITE(178707))) ? 1.0 : 0.6)) : 0.0); Value out10_112458 = made(SHAPE(2700), {TX(305), Value(0.0), Value(near14_112457), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112452, NM(103), SITE(178709))) - num(s2_112432))), i_112452, get(self, NM(442), SITE(178710)), get(self, NM(1097), SITE(178711))});
(void)({ const Value t271801 = out10_112458; set(self, NM(710), t271801, SITE(178712)); t271801; });
if (equal(mode_112440, Value(0.0))) {
{
Value at19_112468 = ({ const bool t271802 = less(Value(std::fabs(num(v_112433))), get(G.FUEL_1487, NM(780), SITE(178713)), 0); !t271802 ? Value(t271802) : get(self, NM(664), SITE(178714)); });
(void)({ const Value t271803 = (truthy(at19_112468) ? add(get(self, NM(174), SITE(178715)), dt_112434) : Value(0.0)); set(self, NM(174), t271803, SITE(178716)); t271803; });
Value f3_112469 = ({ const Value t271804[] = {w_112445, Value((num(s2_112432) - (num(v_112433) * num(dt_112434)))), s2_112432, dt_112434, made(SHAPE(2701), {({ const Value t271806 = ({ const Value t271805 = at19_112468; !truthy(t271805) ? t271805 : Value(less(get(self, NM(174), SITE(178717)), Value(0.7), 1)); }); !truthy(t271806) ? t271806 : Value(!truthy(get(out10_112458, NM(57), SITE(178718)))); }), room9_112438, tank4_112439})}; call(G.fuelStop_7401, undefined, t271804, uint32_t(5)); });
(void)({ const Value t271811 = (truthy(({ const Value t271810 = get(self, NM(664), SITE(178723)); !truthy(t271810) ? t271810 : Value((d_112453 < (-num(get(G.FUEL_1487, NM(776), SITE(178724)))))); })) ? TX(3024) : (truthy(({ const Value t271809 = ({ const Value t271808 = wants_112456; !truthy(t271808) ? t271808 : Value(!truthy(get(self, NM(664), SITE(178722)))); }); !truthy(t271809) ? t271809 : Value((d_112453 > gate3_112455)); })) ? TX(14399) : (truthy(({ const Value t271807 = get(out10_112458, NM(57), SITE(178720)); !truthy(t271807) ? t271807 : Value(equal(get(f3_112469, NM(777), SITE(178721)), TX(650))); })) ? TX(40) : get(f3_112469, NM(777), SITE(178719))))); set(out10_112458, NM(777), t271811, SITE(178725)); t271811; });
(void)({ const Value t271812 = get(f3_112469, NM(778), SITE(178726)); set(out10_112458, NM(778), t271812, SITE(178727)); t271812; });
(void)({ const bool t271813 = less(get(f3_112469, NM(778), SITE(178728)), Value(0.0), 1); set(out10_112458, NM(4120), Value(t271813), SITE(178729)); t271813; });
if (!equal(get(f3_112469, NM(777), SITE(178730)), TX(305))) {
(void)({ const Value t271814 = get(f3_112469, NM(12), SITE(178731)); set(out10_112458, NM(12), t271814, SITE(178732)); t271814; });
}
(void)({ const Value t271818 = (truthy(({ const bool t271817 = (equal(get(out10_112458, NM(777), SITE(178735)), TX(265)) || equal(get(out10_112458, NM(777), SITE(178736)), TX(63))); t271817 ? Value(t271817) : ({ const Value t271816 = ({ const Value t271815 = get(self, NM(639), SITE(178737)); !truthy(t271815) ? t271815 : Value(!truthy(get(self, NM(664), SITE(178738)))); }); !truthy(t271816) ? t271816 : Value((d_112453 < (-num(get(G.STOP_1480, NM(123), SITE(178739)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1480, NM(123), SITE(178733)))) - d_112453))) : get(f3_112469, NM(12), SITE(178734))); set(out10_112458, NM(3968), t271818, SITE(178740)); t271818; });
(void)({ const Value t271819 = get(f3_112469, NM(781), SITE(178741)); set(out10_112458, NM(781), t271819, SITE(178742)); t271819; });
if (truthy(get(f3_112469, NM(779), SITE(178743)))) {
(void)({ const Value t271820 = get(f3_112469, NM(779), SITE(178744)); set(out10_112458, NM(779), t271820, SITE(178745)); t271820; });
}
return out10_112458;
}
}
if (truthy(({ const Value t271821 = get(self, NM(664), SITE(178746)); !truthy(t271821) ? t271821 : Value(equal(get(i_112452, NM(83), SITE(178747)), TX(55))); }))) {
{
(void)({ const double t271822 = 0.0; set(out10_112458, NM(1102), Value(t271822), SITE(178748)); t271822; });
{ double q2_112470 = 1.0;
for (; ({ double t271824 = q2_112470; less(Value(t271824), get(G.STOP_1480, NM(1094), SITE(178749)), 0); }); (q2_112470 = (q2_112470 + 1.0))) {
if (({ double t271827 = std::fabs((num(({ const Value t271825[] = {i_112452, Value(q2_112470)}; call(G.dockAt_1486, undefined, t271825, uint32_t(2)); })) - num(s2_112432))); (t271827 < std::fabs((num(({ const Value t271826[] = {i_112452, get(out10_112458, NM(1102), SITE(178750))}; call(G.dockAt_1486, undefined, t271826, uint32_t(2)); })) - num(s2_112432)))); })) {
(void)({ const double t271828 = q2_112470; set(out10_112458, NM(1102), Value(t271828), SITE(178751)); t271828; });
}
} }
(void)({ const Value t271829 = ((d_112453 < (-num(get(G.STOP_1480, NM(428), SITE(178755))))) ? TX(3024) : (less(Value(d_112453), get(G.STOP_1480, NM(428), SITE(178754)), 1) ? TX(5030) : ((((std::fabs(num(v_112433)) < 0.3) && less(Value(std::fabs(d_112453)), get(G.REST6_5480, NM(450), SITE(178752)), 2)) && less(get(self, NM(442), SITE(178753)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112458, NM(777), t271829, SITE(178756)); t271829; });
(void)({ const double t271830 = ((d_112453 < (-num(get(G.REST6_5480, NM(450), SITE(178760))))) ? ((-num(get(G.REST6_5480, NM(450), SITE(178757)))) - d_112453) : (less(Value(d_112453), get(G.REST6_5480, NM(450), SITE(178759)), 1) ? (num(get(G.REST6_5480, NM(450), SITE(178758))) - d_112453) : 0.0)); set(out10_112458, NM(3968), Value(t271830), SITE(178761)); t271830; });
return out10_112458;
}
}
if (truthy(get(self, NM(664), SITE(178762)))) {
{
Value on__112471 = get(self, NM(642), SITE(178763));
double n3_112472 = (-1.0); double best2_112473 = 1000000000.0;
{ double q2_112476 = 0.0;
for (; ({ double t271832 = q2_112476; less(Value(t271832), get(G.STOP_1480, NM(1094), SITE(178764)), 0); }); (q2_112476 = (q2_112476 + 1.0))) {
{
double e_112477 = (num(add(({ const Value t271833[] = {i_112452, Value(q2_112476)}; call(G.dockAt_1486, undefined, t271833, uint32_t(2)); }), on__112471)) - num(s2_112432));
if (((e_112477 > (-num(get(G.STOP_1480, NM(450), SITE(178765))))) && (e_112477 < best2_112473))) {
{
(void)(best2_112473 = e_112477);
(void)(n3_112472 = q2_112476);
}
}
}
} }
if ((n3_112472 < 0.0)) {
{
(void)(n3_112472 = (num(get(G.STOP_1480, NM(1094), SITE(178766))) - 1.0));
(void)(best2_112473 = (num(add(({ const Value t271834[] = {i_112452, Value(n3_112472)}; call(G.dockAt_1486, undefined, t271834, uint32_t(2)); }), on__112471)) - num(s2_112432)));
}
}
(void)({ const double t271835 = n3_112472; set(out10_112458, NM(1102), Value(t271835), SITE(178767)); t271835; });
(void)({ const double t271836 = best2_112473; set(out10_112458, NM(3968), Value(t271836), SITE(178768)); t271836; });
bool still13_112474 = (std::fabs(num(v_112433)) < 0.15); bool on14_112475 = ((still13_112474 && ({ double t271837 = std::fabs(best2_112473); less(Value(t271837), get(G.STOP_1480, NM(450), SITE(178769)), 2); })) && ((std::fabs(({ Value t271838 = get(self, NM(442), SITE(178770)); (num(t271838) - num(get(G.YARD_2012, NM(1506), SITE(178771)))); })) < 0.7) || (std::fabs(({ Value t271839 = get(self, NM(442), SITE(178772)); (num(t271839) - num(get(G.YARD_2012, NM(365), SITE(178773)))); })) < 0.7)));
(void)({ const Value t271840 = ((d_112453 < (-num(get(G.STOP_1480, NM(428), SITE(178775))))) ? TX(3024) : (less(Value(d_112453), get(G.STOP_1480, NM(428), SITE(178774)), 1) ? TX(5030) : TX(40))); set(out10_112458, NM(777), t271840, SITE(178776)); t271840; });
if (on14_112475) {
{
(void)({ const Value t271841 = (less(hand7_112437, Value(0.5), 1) ? (less(room9_112438, Value(0.05), 0) ? TX(1104) : TX(530)) : TX(1103)); set(out10_112458, NM(777), t271841, SITE(178777)); t271841; });
(void)({ const Value t271842 = (less(hand7_112437, Value(0.5), 1) ? add(get(self, NM(174), SITE(178778)), dt_112434) : Value(0.0)); set(self, NM(174), t271842, SITE(178779)); t271842; });
if ((equal(get(out10_112458, NM(777), SITE(178780)), TX(530)) && ({ Value t271843 = get(self, NM(174), SITE(178781)); less(t271843, get(G.STOP_1480, NM(1143), SITE(178782)), 1); }))) {
{
(void)({ const double t271844 = Jmin(num(room9_112438), (num(get(G.FUEL_1487, NM(1158), SITE(178783))) * num(dt_112434))); set(out10_112458, NM(778), Value(t271844), SITE(178784)); t271844; });
(void)({ const bool t271845 = true; set(out10_112458, NM(4120), Value(t271845), SITE(178785)); t271845; });
(void)({ const double t271847 = ({ Value t271846 = get(out10_112458, NM(778), SITE(178786)); (num(t271846) * num(get(i_112452, NM(743), SITE(178787)))); }); set(out10_112458, NM(781), Value(t271847), SITE(178788)); t271847; });
}
}
}
} else {
(void)({ const double t271848 = 0.0; set(self, NM(174), Value(t271848), SITE(178789)); t271848; });
}
return out10_112458;
}
}
(void)({ const double t271849 = 0.0; set(self, NM(174), Value(t271849), SITE(178790)); t271849; });
double to2_112459 = ((-num(get(G.STOP_1480, NM(123), SITE(178791)))) - d_112453);
if (((d_112453 > gate3_112455) && (d_112453 < 1500.0))) {
{
(void)({ const Value t271851 = (truthy(({ const bool t271850 = (d_112453 > 0.0); t271850 ? Value(t271850) : wants_112456; })) ? TX(14399) : TX(305)); set(out10_112458, NM(777), t271851, SITE(178792)); t271851; });
(void)({ const double t271852 = (d_112453 - gate3_112455); set(out10_112458, NM(3968), Value(t271852), SITE(178793)); t271852; });
if ((((d_112453 > 0.0) && (!truthy(low9_112441) || equal(get(i_112452, NM(83), SITE(178794)), TX(55)))) && !truthy(wants_112456))) {
(void)({ const Value t271853 = TX(305); set(out10_112458, NM(777), t271853, SITE(178795)); t271853; });
}
}
} else {
if (less(Value(to2_112459), (equal(get(i_112452, NM(83), SITE(178798)), TX(55)) ? get(G.REST6_5480, NM(653), SITE(178796)) : get(G.FUEL_1487, NM(653), SITE(178797))), 0)) {
{
(void)({ const Value t271854 = (less(Value(to2_112459), get(G.FUEL_1487, NM(137), SITE(178799)), 0) ? TX(265) : TX(63)); set(out10_112458, NM(777), t271854, SITE(178800)); t271854; });
(void)({ const double t271855 = Jmax(0.0, to2_112459); set(out10_112458, NM(3968), Value(t271855), SITE(178801)); t271855; });
}
}
}
return out10_112458;
}
// clutch 165699
Value w19613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112529 = c[0]; Value act5_112530 = c[1]; Value box11_112531 = c[2]; Value shifting_112532 = c[3]; 
if (!equal(box11_112531, Value(2.0))) {
return Value(0.0);
}
Value n3_112533 = ({ const Value t271971 = act5_112530; ({ const Value t271972[] = {Value(function(w19614, "", 1, {}, 2))}; invoke(t271971, NM(711), SITE(178914), t271972, uint32_t(1)); }); });
if (less(n3_112533, Value(0.0), 3)) {
{
const Value t271975 = listOf(({ const Value t271973 = act5_112530; ({ const Value t271974[] = {n3_112533, Value(1.0)}; invoke(t271973, NM(526), SITE(178915), t271974, uint32_t(2)); }); })); Value k_112536 = element(t271975, 0.0);
(void)({ const Value t271977 = self; Value t271976 = get(t271977, NM(407), SITE(178916)); if (!truthy(t271976)) { t271976 = made(SHAPE(2703), {k_112536, Value(0.0)}); set(t271977, NM(407), t271976, SITE(178917)); } t271976; });
}
}
Value l_112534 = get(self, NM(407), SITE(178918));
if (!truthy(l_112534)) {
return Value(0.0);
}
(void)({ const Value t271978 = l_112534; const Value t271980 = get(t271978, NM(174), SITE(178919)); const Value t271981 = add(t271980, dt_112529); set(t271978, NM(174), t271981, SITE(178920)); t271981; });
if (truthy(({ const Value t271982 = get(l_112534, NM(152), SITE(178921)); !truthy(t271982) ? t271982 : Value(less(get(l_112534, NM(174), SITE(178922)), Value(0.15), 1)); }))) {
{
(void)({ const Value t271983 = act5_112530; ({ const Value t271984[] = {get(l_112534, NM(152), SITE(178923))}; invoke(t271983, NM(2), SITE(178924), t271984, uint32_t(1)); }); });
(void)({ const Value t271985 = TX(2); set(l_112534, NM(152), t271985, SITE(178925)); t271985; });
}
}
if (truthy(({ const Value t271987 = ({ const Value t271986 = shifting_112532; !truthy(t271986) ? t271986 : Value(less(get(l_112534, NM(174), SITE(178926)), Value(0.3), 1)); }); !truthy(t271987) ? t271987 : Value(less(get(l_112534, NM(174), SITE(178927)), Value(0.4), 0)); }))) {
(void)({ const double t271988 = 0.3; set(l_112534, NM(174), Value(t271988), SITE(178928)); t271988; });
}
if (less(get(l_112534, NM(174), SITE(178929)), Value(0.85), 1)) {
(void)({ const Value t271989 = null; set(self, NM(407), t271989, SITE(178930)); t271989; });
}
return (less(get(l_112534, NM(174), SITE(178933)), Value(0.4), 0) ? ({ const Value t271990[] = {Value((num(get(l_112534, NM(174), SITE(178931))) / 0.08))}; call(G.clamp30_5496, undefined, t271990, uint32_t(1)); }) : ({ const Value t271991[] = {Value((1.0 - ((num(get(l_112534, NM(174), SITE(178932))) - 0.4) / 0.45)))}; call(G.clamp30_5496, undefined, t271991, uint32_t(1)); }));
}
// d 168020
Value f19799(Value m4_113402) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(182590)), Value(1.0), 0) ? (less(m4_113402, Value(800.0), 1) ? add(({ const Value t275430 = Value((num(m4_113402) / 1609.34)); ({ const Value t275431[] = {Value(1.0)}; invoke(t275430, NM(437), SITE(182588), t275431, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m4_113402) * 1.0936) / 10.0)) * 10.0)), TX(14634))) : (less(m4_113402, Value(1000.0), 3) ? add(({ const Value t275432 = Value((num(m4_113402) / 1000.0)); ({ const Value t275433[] = {Value(1.0)}; invoke(t275432, NM(437), SITE(182589), t275433, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m4_113402) / 10.0)) * 10.0)), TX(1964))));
}
Value w19799(const Call& c) { (void)c;  return Value(f19799(c[0])); }
// W0 168510
Value f19850(Value top__113562, Value L5_113701, double tight2_113702) { 
return ({ double t276556 = (truthy(top__113562) ? 36.0 : 0.0); add(Value(t276556), ({ const Value t276554 = L5_113701; ({ const Value t276555[] = {Value(function(w19851, "", 2, {Value(tight2_113702)}, 2)), Value(0.0)}; invoke(t276554, NM(132), SITE(183962), t276555, uint32_t(2)); }); })); });
}
// function 168587
Value w19866(const Call& c) { (void)c;   const Value L5_113750 = c.fn->held_()[0]; Box* k_113762 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_113763 = c[0]; Value i2_113764 = c[1]; 
if (({ Value t276612 = element(q2_113763, 2.0); less(t276612, element(element(L5_113750, k_113762->v), 2.0), 3); })) {
(void)(k_113762->v = i2_113764);
}
return undefined;
}
// can 169927
Value w20004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3866), SITE(185242)))) {
return ({ const Value t278036 = ({ Value t278034; t278034 = ({ const Value t278035 = get(global(NM(421), SITE(185243)), NM(4306), SITE(185244)); if (t278035.none()) goto L278033; get(t278035, NM(4305), SITE(185245)); }); L278033: t278034; }); !t278036.none() ? t278036 : null; });
}
Value p_114309 = ({ const Value t278037 = get(self, NM(969), SITE(185246)); invoke(t278037, NM(208), SITE(185247), nullptr, uint32_t(0)); });
return (truthy(p_114309) ? Value(!!truthy(({ Value t278039; t278039 = ({ const Value t278040 = get(p_114309, NM(4301), SITE(185248)); if (t278040.none()) goto L278038; get(t278040, NM(4302), SITE(185249)); }); L278038: t278039; }))) : null);
}
// function 170736
Value w20050(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114568 = c.fn->held_()[0];  Value p2_114582 = c[0]; 
return ({ const Value t279019[] = {p2_114582, X_114568}; construct(G.Fed_5648, t279019, uint32_t(2)); });
}
// function 170756
Value w20056(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken2_114579 = c.fn->held_()[0]; const double longest2_114577 = num(c.fn->held_()[1]);  Value b_114591 = c[0]; Value k_114592 = c[1]; 
return ({ const Value t279023 = self; ({ const Value t279024[] = {b_114591, element(taken2_114579, k_114592), Value(longest2_114577)}; invoke(t279023, NM(875), SITE(186245), t279024, uint32_t(3)); }); });
}
// bump 170863
Value w20069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114623 = c[0]; 
Value m3_114624 = get(self, NM(1062), SITE(186393));
if (truthy(({ const Value t279108 = ({ const Value t279107 = get(m3_114624, NM(143), SITE(186394)); truthy(t279107) ? t279107 : Value(!equal(get(get(self, NM(219), SITE(186395)), NM(1913), SITE(186396)), TX(2896))); }); truthy(t279108) ? t279108 : Value(less(Value(std::fabs(num(dv3_114623))), get(self, NM(735), SITE(186397)), 0)); }))) {
return undefined;
}
if (({ Value t279109 = G.WALL6_5200; f5437(m3_114624, t279109, Value(std::fabs(num(dv3_114623))), get(self, NM(3894), SITE(186398))); })) {
({ const Value t279110 = get(self, NM(1075), SITE(186399)); const Value t279112 = get(t279110, NM(126), SITE(186400)); const double t279113 = (num(t279112) + 1.0); set(t279110, NM(126), Value(t279113), SITE(186401)); t279113; });
}
return undefined;
}
// function 171152
Value w20082(const Call& c) { (void)c;     Value a2_114730 = c[0]; Value b_114731 = c[1]; 
return Value(((!equal(get(a2_114730, NM(502), SITE(186882)), null) && !equal(get(b_114731, NM(502), SITE(186883)), null)) ? ({ Value t279499 = get(a2_114730, NM(502), SITE(186876)); (num(t279499) - num(get(b_114731, NM(502), SITE(186877)))); }) : (!equal(get(a2_114730, NM(502), SITE(186881)), null) ? (-1.0) : (!equal(get(b_114731, NM(502), SITE(186880)), null) ? 1.0 : ({ Value t279500 = get(b_114731, NM(7), SITE(186878)); (num(t279500) - num(get(a2_114730, NM(7), SITE(186879)))); })))));
}
// lines 172070
Value w20198(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15339)}), listed({TX(2), TX(15340)})});
}
// act 172097
Value w20208(const Call& c) { (void)c;     Value x_114855 = c[0]; 
(void)({ const double t279582 = 1.0; set(get(x_114855, NM(116), SITE(187009)), NM(2229), Value(t279582), SITE(187010)); t279582; });
return undefined;
}
// act 172143
Value w20224(const Call& c) { (void)c;     Value x_114865 = c[0]; Value k_114866 = c[1]; 
(void)({ const double t279589 = 1.0; set(get(x_114865, NM(116), SITE(187017)), NM(2231), Value(t279589), SITE(187018)); t279589; });
if (equal(k_114866, TX(2896))) {
(void)({ const double t279590 = 1.0; set(get(x_114865, NM(116), SITE(187019)), NM(2229), Value(t279590), SITE(187020)); t279590; });
}
return undefined;
}
// ask 172403
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value x_114935 = c[0]; 
return (truthy(({ const Value t279652[] = {x_114935}; call(G.know_5688, undefined, t279652, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2328), TX(15681), TX(15682)}), listed({TX(966), TX(15683), TX(15684)})})}) : null);
}
// then 172473
Value w20311(const Call& c) { (void)c;     Value x_114961 = c[0]; Value k_114962 = c[1]; 
return ({ Arr* t279676 = array(4); spread(t279676, (equal(k_114962, TX(14938)) ? listed({listed({TX(2650), TX(15778), TX(14959)})}) : listed({listed({TX(2650), TX(15779), TX(14959)})}))); t279676->push(listed({TX(248), TX(15747)})); t279676->push(listed({TX(14928), TX(15780), TX(15781)})); t279676->push(listed({TX(2), TX(15782), TX(15670)})); Value{t279676}; });
}
// tease 172485
Value w20315(const Call& c) { (void)c;      
return TX(15788);
}
// none 172493
Value w20318(const Call& c) { (void)c;      
return TX(15801);
}
// then 172509
Value w20324(const Call& c) { (void)c;     Value x_114975 = c[0]; Value k_114976 = c[1]; 
return (equal(k_114976, TX(3231)) ? listed({listed({TX(248), TX(15373)}), listed({TX(2), TX(15827)}), listed({TX(2651), TX(15828), TX(15134)}), listed({TX(2), (truthy(get(get(x_114975, NM(116), SITE(187201)), NM(133), SITE(187202))) ? TX(15829) : (equal(get(get(get(x_114975, NM(103), SITE(187198)), NM(2211), SITE(187199)), NM(101), SITE(187200)), TX(3238)) ? TX(15830) : TX(15831)))}), listed({TX(2651), (truthy(get(get(x_114975, NM(116), SITE(187206)), NM(133), SITE(187207))) ? TX(15832) : (equal(get(get(get(x_114975, NM(103), SITE(187203)), NM(2211), SITE(187204)), NM(101), SITE(187205)), TX(3238)) ? TX(15833) : TX(15834))), TX(14044)}), listed({TX(2651), TX(15285), TX(15835)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15836)})}) : (equal(k_114976, TX(2680)) ? listed({listed({TX(2651), TX(15837), TX(15134)}), listed({TX(2), TX(15838)})}) : (equal(k_114976, TX(2576)) ? listed({listed({TX(2651), TX(15839), TX(14044)})}) : listed({listed({TX(2651), TX(15840), TX(14044)}), listed({TX(2), TX(15841)})}))));
}
// function 173881
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115322 = c[0]; 
return ({ const bool t280233 = equal(get(q2_115322, NM(152), SITE(187621)), TX(772)); t280233 ? Value(t280233) : ({ const Value t280231 = G.TWOSEATS_5891; ({ const Value t280232[] = {get(q2_115322, NM(495), SITE(187622))}; invoke(t280231, NM(443), SITE(187623), t280232, uint32_t(1)); }); }); });
}
// function 174245
Value w20672(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115460 = c.fn->held_()[0];  Value f3_115467 = c[0]; 
return Value((({ Value t280536 = get(element(G.FAULTS_5761, f3_115467), NM(781), SITE(187874)); (num(t280536) * num(({ const Value t280535 = element(b_115460, get(element(G.FAULTS_5761, f3_115467), NM(1946), SITE(187875))); truthy(t280535) ? t280535 : Value(0.0); }))); }) * 0.5));
}
// function 174311
Value w20684(const Call& c) { (void)c;   const Value id_115493 = c.fn->held_()[0];  Value x_115497 = c[0]; 
return Value(({ Value t280646 = get(x_115497, NM(80), SITE(187960)); equal(t280646, Value(num(id_115493))); }));
}
// next 174956
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115699 = c[0]; 
Value e_115700 = get(s2_115699, NM(2254), SITE(188657));
(void)({ const Value t281579[] = {Value(equal(({ Value t281581; t281581 = ({ const Value t281582 = e_115700; if (t281582.none()) goto L281580; get(t281582, NM(1913), SITE(188658)); }); L281580: t281581; }), TX(3306))), TX(16046)}; call(G.need2_5915, undefined, t281579, uint32_t(2)); });
(void)f5894(s2_115699);
return undefined;
}
// weekSum 175008
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115732 = c[0]; 
Value n3_115733 = get(f5853(s2_115732), NM(2282), SITE(188706));
return ({ const Value t281638 = listed({listed({TX(3915), Value((num(n3_115733) * num(({ const Value t281635[] = {s2_115732}; call(G.shiftPay_5841, undefined, t281635, uint32_t(1)); }))))}), listed({TX(3353), Value((truthy(get(s2_115732, NM(2189), SITE(188710))) ? (-Jround(({ Value t281637 = get(get(s2_115732, NM(2189), SITE(188707)), NM(12), SITE(188708)); Jmin(num(t281637), num(({ const Value t281636[] = {get(s2_115732, NM(2189), SITE(188709))}; call(G.weekly_5930, undefined, t281636, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3880), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_115732, NM(1512), SITE(188711)), SITE(188712))) - 1.0))))})}); ({ const Value t281639[] = {Value(function(w20765, "", 1, {}, 2))}; invoke(t281638, NM(70), SITE(188713), t281639, uint32_t(1)); }); });
}
// buildPrice 175930
Value w20805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115815 = c[0]; 
return ({ const Value t281793[] = {Value(({ double t281798 = ({ double t281796 = (num(get(({ Value t281794 = G.CARS6_5739; element(t281794, get(c2_115815, NM(495), SITE(188840))); }), NM(2148), SITE(188841))) * 0.18); (t281796 + (num(get(({ Value t281795 = G.CARS6_5739; element(t281795, get(c2_115815, NM(495), SITE(188842))); }), NM(476), SITE(188843))) * 0.1)); }); (t281798 + (num(get(({ Value t281797 = G.CARS6_5739; element(t281797, get(c2_115815, NM(495), SITE(188844))); }), NM(2278), SITE(188845))) * 0.25)); }))}; call(G.round52_5729, undefined, t281793, uint32_t(1)); });
}
// function 176225
Value w20864(const Call& c) { Globals& G = *now_; (void)c;   const Value l_115942 = c.fn->held_()[0];  Value q2_115953 = c[0]; 
return Value(Jpow((num(q2_115953) - ({ Value t282403 = ({ const Value t282402[] = {l_115942}; call(G.sum3_5727, undefined, t282402, uint32_t(1)); }); (num(t282403) / num(lengthOf(l_115942, SITE(189525)))); })), 2.0));
}
// function 177427
Value w21114(const Call& c) { (void)c;   const double L5_116455 = num(c.fn->held_()[0]); const Value c2_116453 = c.fn->held_()[1]; const double a2_116454 = num(c.fn->held_()[2]);  Value p_116458 = c[0]; 
return ({ const Value t284129 = p_116458; ({ const Value t284130[] = {Value(0.0), Value(0.0), Value(function(w21115, "", 1, {Value(L5_116455), c2_116453}, 2)), Value(a2_116454)}; invoke(t284129, NM(664), SITE(191475), t284130, uint32_t(4)); }); });
}
// function 178664
Value w21273(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_116834 = c.fn->held_()[0];  Value p2_116835 = c[0]; 
(void)({ const Value t285097[] = {p2_116835, get(P15_116834, NM(617), SITE(192258)), Value(G.PARK2_6086), Value(0.0)}; call(G.posts2_6112, undefined, t285097, uint32_t(4)); });
(void)({ const Value t285098 = p2_116835; ({ const Value t285099[] = {Value((-num(get(P15_116834, NM(617), SITE(192259))))), Value(({ double t285100 = G.PARK2_6086; (t285100 - G.DECK3_6084); })), Value((2.0 * num(get(P15_116834, NM(617), SITE(192260))))), Value(G.DECK3_6084), TX(16876)}; invoke(t285098, NM(61), SITE(192261), t285099, uint32_t(5)); }); });
(void)({ const Value t285101 = p2_116835; ({ const Value t285102[] = {Value(0.0), Value(G.PARK2_6086), Value(function(w21274, "", 1, {}, 2))}; invoke(t285101, NM(664), SITE(192262), t285102, uint32_t(3)); }); });
return undefined;
}
// function 178823
Value w21295(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116903 = c.fn->held_()[0];  Value m3_116904 = c[0]; Value n3_116905 = c[1]; 
Value o_116906 = ({ const Value t285286 = ({ Value t285285 = get(c2_116903, NM(103), SITE(192382)); element(t285285, add(TX(1781), n3_116905)); }); !t285286.none() ? t285286 : Value(1.0); }); double a2_116907 = ({ double t285291 = (0.012 * std::sin(({ double t285287 = (num(get(c2_116903, NM(174), SITE(192383))) * 0.9); (t285287 + (num(n3_116905) * 2.0)); }))); (t285291 + (({ Value t285290 = ({ const Value t285289 = ({ Value t285288 = get(c2_116903, NM(103), SITE(192384)); element(t285288, add(TX(3356), n3_116905)); }); truthy(t285289) ? t285289 : Value(0.0); }); (num(t285290) * std::sin((num(get(c2_116903, NM(174), SITE(192385))) * 5.0))); }) * 0.3)); });
(void)({ const Value t285292 = get(c2_116903, NM(124), SITE(192386)); ({ const Value t285293[] = {({ const Value t285294 = c2_116903; ({ const Value t285295[] = {m3_116904}; invoke(t285294, NM(477), SITE(192387), t285295, uint32_t(1)); }); }), Value(({ Value t285297 = get(get(c2_116903, NM(789), SITE(192388)), NM(481), SITE(192389)); (num(t285297) - ({ double t285296 = (G.HIGH8_6080 - 0.1); (t285296 * num(get(get(c2_116903, NM(789), SITE(192390)), NM(152), SITE(192391)))); })); })), Value(function(w21296, "", 1, {o_116906, Value(a2_116907)}, 2))}; invoke(t285292, NM(81), SITE(192392), t285293, uint32_t(3)); }); });
return undefined;
}
// function 179137
Value w21355(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117070 = c[0]; 
const Value t285619 = c2_117070; needObject(t285619); Value P15_117071 = get(t285619, NM(876), SITE(192669)); Value w_117072 = ({ const Value t285620[] = {TX(3159), get(P15_117071, NM(715), SITE(192670))}; construct(G.Way2_6055, t285620, uint32_t(2)); });
(void)({ const Value t285643 = ({ const Value t285641 = ({ const Value t285639 = ({ const Value t285637 = ({ const Value t285635 = ({ const Value t285633 = ({ const Value t285631 = ({ const Value t285629 = ({ const Value t285627 = ({ const Value t285625 = ({ const Value t285623 = ({ const Value t285621 = w_117072; ({ const Value t285622[] = {Value((-1.0))}; invoke(t285621, NM(169), SITE(192671), t285622, uint32_t(1)); }); }); ({ const Value t285624[] = {TX(117), Value(1.6)}; invoke(t285623, NM(1135), SITE(192672), t285624, uint32_t(2)); }); }); ({ const Value t285626[] = {Value(1.0)}; invoke(t285625, NM(169), SITE(192673), t285626, uint32_t(1)); }); }); ({ const Value t285628[] = {TX(1442), Value(1.2)}; invoke(t285627, NM(1135), SITE(192674), t285628, uint32_t(2)); }); }); ({ const Value t285630[] = {Value((num(get(P15_117071, NM(186), SITE(192675))) - 0.8)), Value(1.0)}; invoke(t285629, NM(1131), SITE(192676), t285630, uint32_t(2)); }); }); ({ const Value t285632[] = {Value(1.0)}; invoke(t285631, NM(169), SITE(192677), t285632, uint32_t(1)); }); }); ({ const Value t285634[] = {TX(1234), Value(1.8)}; invoke(t285633, NM(1135), SITE(192678), t285634, uint32_t(2)); }); }); ({ const Value t285636[] = {TX(1382), Value(1.4)}; invoke(t285635, NM(1135), SITE(192679), t285636, uint32_t(2)); }); }); ({ const Value t285638[] = {TX(1442), Value(1.2)}; invoke(t285637, NM(1135), SITE(192680), t285638, uint32_t(2)); }); }); ({ const Value t285640[] = {TX(1237), Value(1.6)}; invoke(t285639, NM(1135), SITE(192681), t285640, uint32_t(2)); }); }); ({ const Value t285642[] = {get(P15_117071, NM(715), SITE(192682)), Value(1.0)}; invoke(t285641, NM(1131), SITE(192683), t285642, uint32_t(2)); }); }); invoke(t285643, NM(101), SITE(192684), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117072, NM(174), SITE(192685)), listed({listed({Value((num(get(w_117072, NM(174), SITE(192686))) - 5.6)), TX(3159), TX(16931)})}), Value(array()), Value(function(w21356, "at", 1, {w_117072}, 2))});
}
// function 179147
Value w21359(const Call& c) { (void)c;   const Value P15_117075 = c.fn->held_()[0];  Value p_117079 = c[0]; 
return ({ const Value t285665 = p_117079; ({ const Value t285666[] = {Value((num(get(P15_117075, NM(715), SITE(192699))) - 0.3)), Value(1.2), Value(function(w21360, "", 1, {}, 2))}; invoke(t285665, NM(664), SITE(192700), t285666, uint32_t(3)); }); });
}
// function 179178
Value w21370(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117100 = c[0]; 
const Value t285726 = c2_117100; needObject(t285726); Value P15_117101 = get(t285726, NM(876), SITE(192745)); Value x_117102 = add(get(get(get(P15_117101, NM(81), SITE(192746)), NM(2441), SITE(192747)), NM(7), SITE(192748)), Value(0.1)); Value w_117103 = ({ const Value t285727[] = {TX(3159), get(P15_117101, NM(715), SITE(192749)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t285727, uint32_t(3)); });
(void)({ const Value t285730 = ({ const Value t285728 = w_117103; ({ const Value t285729[] = {x_117102, Value(1.0)}; invoke(t285728, NM(1131), SITE(192750), t285729, uint32_t(2)); }); }); ({ const Value t285731[] = {Value(1.0)}; invoke(t285730, NM(169), SITE(192751), t285731, uint32_t(1)); }); });
Value t0_117104 = get(w_117103, NM(174), SITE(192752));
(void)({ const Value t285736 = ({ const Value t285734 = ({ const Value t285732 = w_117103; ({ const Value t285733[] = {TX(4391), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.24)})})})}; invoke(t285732, NM(1135), SITE(192753), t285733, uint32_t(3)); }); }); ({ const Value t285735[] = {add(x_117102, Value(0.5)), Value(0.8)}; invoke(t285734, NM(1131), SITE(192754), t285735, uint32_t(2)); }); }); ({ const Value t285737[] = {Value(1.0)}; invoke(t285736, NM(169), SITE(192755), t285737, uint32_t(1)); }); });
Value t2_117105 = get(w_117103, NM(174), SITE(192756));
(void)({ const Value t285742 = ({ const Value t285740 = ({ const Value t285738 = w_117103; ({ const Value t285739[] = {TX(4391), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.1)})})})}; invoke(t285738, NM(1135), SITE(192757), t285739, uint32_t(3)); }); }); ({ const Value t285741[] = {add(x_117102, Value(0.95)), Value(0.8)}; invoke(t285740, NM(1131), SITE(192758), t285741, uint32_t(2)); }); }); ({ const Value t285743[] = {Value(1.0)}; invoke(t285742, NM(169), SITE(192759), t285743, uint32_t(1)); }); });
Value t3_117106 = get(w_117103, NM(174), SITE(192760));
(void)({ const Value t285744 = w_117103; ({ const Value t285745[] = {TX(4391), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.3)})})})}; invoke(t285744, NM(1135), SITE(192761), t285745, uint32_t(3)); }); });
Value t1_117107 = get(w_117103, NM(174), SITE(192762));
(void)({ const Value t285750 = ({ const Value t285748 = ({ const Value t285746 = w_117103; ({ const Value t285747[] = {TX(1261), Value(1.6)}; invoke(t285746, NM(1135), SITE(192763), t285747, uint32_t(2)); }); }); ({ const Value t285749[] = {get(P15_117101, NM(715), SITE(192764)), Value(1.0)}; invoke(t285748, NM(1131), SITE(192765), t285749, uint32_t(2)); }); }); invoke(t285750, NM(101), SITE(192766), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117103, NM(174), SITE(192767)), listed({listed({Value((num(t1_117107) - 3.2)), TX(3159), TX(16939)})}), ({ const Value t285751 = listed({add(t0_117104, Value(0.02)), add(t0_117104, Value(1.5)), t2_117105, add(t2_117105, Value(1.5)), t3_117106, t1_117107}); ({ const Value t285752[] = {Value(function(w21371, "", 2, {}, 2))}; invoke(t285751, NM(16), SITE(192768), t285752, uint32_t(1)); }); }), Value(function(w21372, "at", 1, {w_117103, t0_117104, t1_117107}, 2))});
}
// function 179250
Value w21397(const Call& c) { (void)c;      
return Value(1.0);
}
// answer 179268
Value w21409(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6201;
}
// function 179736
Value w21462(const Call& c) { (void)c;     Value c2_117214 = c[0]; 
if (truthy(({ const bool t286059 = !equal(get(get(c2_117214, NM(103), SITE(193010)), NM(754), SITE(193011)), Value(1.0)); t286059 ? Value(t286059) : ({ const Value t286057 = listed({TX(179), TX(2161), TX(3637)}); ({ const Value t286058[] = {get(get(c2_117214, NM(876), SITE(193012)), NM(1140), SITE(193013))}; invoke(t286057, NM(443), SITE(193014), t286058, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_117215 = ({ const Value t286060 = c2_117214; ({ const Value t286061[] = {Value((num(element(get(get(c2_117214, NM(876), SITE(193015)), NM(713), SITE(193016)), 1.0)) - 0.1))}; invoke(t286060, NM(477), SITE(193017), t286061, uint32_t(1)); }); }); double y_117216 = ({ Value t286062 = get(get(c2_117214, NM(789), SITE(193018)), NM(481), SITE(193019)); (num(t286062) - (0.03 * num(get(get(c2_117214, NM(789), SITE(193020)), NM(152), SITE(193021))))); }); Value k_117217 = get(get(c2_117214, NM(789), SITE(193022)), NM(152), SITE(193023));
{ double n3_117218 = 0.0;
for (; (n3_117218 < 5.0); (n3_117218 = (n3_117218 + 1.0))) {
{
Value u_117219 = ({ Value t286064 = get(c2_117214, NM(174), SITE(193024)); f417(t286064, 2.2, n3_117218, Value(5.0), undefined); });
(void)({ const Value t286065 = get(c2_117214, NM(124), SITE(193025)); ({ const Value t286066[] = {add(x_117215, Value(((num(u_117219) * 0.3) * num(k_117217)))), Value((y_117216 + ((num(u_117219) * 0.05) * num(k_117217)))), Value(function(w21463, "", 1, {}, 2))}; invoke(t286065, NM(81), SITE(193026), t286066, uint32_t(3)); }); });
}
} }
return undefined;
}
// S37 180794
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value t_117597 = c[0]; Value a2_117598 = c[1]; Value b_117599 = c[2]; 
return ({ const Value t287210[] = {Value(({ double t287211 = (num(t_117597) - num(a2_117598)); (t287211 / (num(b_117599) - num(a2_117598))); }))}; call(G.ease22_6211, undefined, t287210, uint32_t(1)); });
}
// function 182490
Value w21770(const Call& c) { Globals& G = *now_; (void)c;     Value t_118041 = c[0]; 
return Value((num(t_118041) - G.HALF9_6287));
}
// function 182910
Value w21817(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118140 = c[0]; 
const Value t288407 = c2_118140; needObject(t288407); Value P15_118141 = get(t288407, NM(876), SITE(194574)); Value near14_118142 = add(get(P15_118141, NM(715), SITE(194575)), Value(1.0)); Value w_118143 = ({ const Value t288408[] = {get(c2_118140, NM(1123), SITE(194576)), Value((num(get(P15_118141, NM(12), SITE(194577))) - 0.4))}; construct(G.Way2_6055, t288408, uint32_t(2)); }); Value h4_118144 = ({ const Value t288409[] = {TX(3158), get(P15_118141, NM(715), SITE(194578))}; construct(G.Way2_6055, t288409, uint32_t(2)); });
(void)({ const Value t288412 = ({ const Value t288410 = w_118143; ({ const Value t288411[] = {Value((num(get(P15_118141, NM(715), SITE(194579))) - 0.78)), Value(1.3)}; invoke(t288410, NM(1131), SITE(194580), t288411, uint32_t(2)); }); }); ({ const Value t288413[] = {Value(1.0)}; invoke(t288412, NM(169), SITE(194581), t288413, uint32_t(1)); }); });
Value t_118145 = get(w_118143, NM(174), SITE(194582));
(void)({ const Value t288422 = ({ const Value t288420 = ({ const Value t288418 = ({ const Value t288416 = ({ const Value t288414 = w_118143; ({ const Value t288415[] = {TX(497), Value(3.2)}; invoke(t288414, NM(1135), SITE(194583), t288415, uint32_t(2)); }); }); ({ const Value t288417[] = {TX(1195), Value(3.0)}; invoke(t288416, NM(1135), SITE(194584), t288417, uint32_t(2)); }); }); ({ const Value t288419[] = {TX(1237), Value(1.6)}; invoke(t288418, NM(1135), SITE(194585), t288419, uint32_t(2)); }); }); ({ const Value t288421[] = {Value((num(get(P15_118141, NM(12), SITE(194586))) - 0.5)), Value(1.3)}; invoke(t288420, NM(1131), SITE(194587), t288421, uint32_t(2)); }); }); ({ const Value t288423[] = {Value(1.0)}; invoke(t288422, NM(101), SITE(194588), t288423, uint32_t(1)); }); });
(void)({ const Value t288432 = ({ const Value t288430 = ({ const Value t288428 = ({ const Value t288426 = ({ const Value t288424 = h4_118144; ({ const Value t288425[] = {Value((num(t_118145) - 0.4))}; invoke(t288424, NM(1146), SITE(194589), t288425, uint32_t(1)); }); }); ({ const Value t288427[] = {Value((-1.0))}; invoke(t288426, NM(169), SITE(194590), t288427, uint32_t(1)); }); }); ({ const Value t288429[] = {TX(1396), Value(6.0)}; invoke(t288428, NM(1135), SITE(194591), t288429, uint32_t(2)); }); }); ({ const Value t288431[] = {TX(1442), Value(2.0)}; invoke(t288430, NM(1135), SITE(194592), t288431, uint32_t(2)); }); }); invoke(t288432, NM(101), SITE(194593), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {add(({ const Value t288433[] = {w_118143, h4_118144}; call(G.long2_6302, undefined, t288433, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_118145, Value(0.2)), TX(3636), TX(17240)}), listed({add(t_118145, Value(4.2)), TX(3158), TX(17240)})}), Value(array()), Value(function(w21818, "at", 1, {h4_118144, w_118143}, 2))});
}
// function 182959
Value w21832(const Call& c) { (void)c;     Value c2_118185 = c[0]; 
return get(get(c2_118185, NM(703), SITE(194683)), NM(1141), SITE(194684));
}
// function 183138
Value w21884(const Call& c) { (void)c;     Value p2_118344 = c[0]; 
(void)({ const Value t288953 = p2_118344; ({ const Value t288954[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t288953, NM(61), SITE(195019), t288954, uint32_t(7)); }); });
(void)({ const Value t288955 = p2_118344; ({ const Value t288956[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1938), Value(0.02)}; invoke(t288955, NM(570), SITE(195020), t288956, uint32_t(3)); }); });
return undefined;
}
// echoOf 183283
Value w21921(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_118400 = c[0]; 
return (truthy(element(G.ROOMS4_6316, kind3_118400)) ? kind3_118400 : ({ const Value t289032 = element(G.SAME2_6314, kind3_118400); truthy(t289032) ? t289032 : TX(3122); }));
}
// function 183663
Value w21960(const Call& c) { (void)c;   const Value c2_118496 = c.fn->held_()[0]; const Value b_118513 = c.fn->held_()[1];  Value ok2_118514 = c[0]; Value no_118515 = c[1]; 
Value p_118516 = ({ const Value t289447 = c2_118496; ({ const Value t289448[] = {b_118513, ok2_118514, no_118515}; invoke(t289447, NM(4059), SITE(195465), t289448, uint32_t(3)); }); });
(void)({ Value t289450; t289450 = ({ const Value t289451 = p_118516; if (t289451.none()) goto L289449; const Value t289452 = get(t289451, NM(1336), SITE(195466)); if (t289452.none()) goto L289449; ({ const Value t289453[] = {ok2_118514, no_118515}; call(t289452, t289451, t289453, uint32_t(2)); }); }); L289449: t289450; });
return undefined;
}
// put7 183667
Value w21965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118496 = c.fn->held_()[0]; Box* miss_118507 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118522 = c[0]; Value b_118523 = c[1]; 
if (truthy(({ const Value t289463 = b_118523; !truthy(t289463) ? t289463 : Value(equal(get(self, NM(2192), SITE(195474)), c2_118496)); }))) {
{
(void)({ const Value t289464 = get(self, NM(4417), SITE(195475)); ({ const Value t289465[] = {k_118522, b_118523}; invoke(t289464, NM(76), SITE(195476), t289465, uint32_t(2)); }); });
(void)({ const Value t289466 = self; ({ const Value t289467[] = {k_118522, b_118523}; invoke(t289466, NM(2358), SITE(195477), t289467, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t289468 = get(self, NM(2268), SITE(195478)); ({ const Value t289469[] = {k_118522}; invoke(t289468, NM(115), SITE(195479), t289469, uint32_t(1)); }); });
(miss_118507->v = Value((num(miss_118507->v) + 1.0)));
}
}
return undefined;
}
// function 184272
Value w22050(const Call& c) { (void)c;     Value q3_118761 = c[0]; 
return Value(equal(get(q3_118761, NM(80), SITE(196528)), TX(17304)));
}
// function 184333
Value w22059(const Call& c) { (void)c;   const Value P15_118770 = c.fn->held_()[0];  Value p2_118812 = c[0]; 
return f6088(p2_118812, P15_118770, Value(true));
}
// engineOf 184582
Value w22104(const Call& c) { Globals& G = *now_; (void)c;     Value k_118958 = c[0]; 
return ({ Value t291080; t291080 = ({ const Value t291081 = element(G.KITS_130, k_118958); if (t291081.none()) goto L291079; get(t291081, NM(2001), SITE(197086)); }); L291079: t291080; });
}
// function 184674
Value w22136(const Call& c) { (void)c;   const Value id_119015 = c.fn->held_()[0];  Value c3_119031 = c[0]; 
return Value(({ Value t291325 = get(c3_119031, NM(80), SITE(197317)); equal(t291325, Value(num(id_119015))); }));
}
// function 184831
Value w22153(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119074 = c.fn->held_()[0]; const Value l_119075 = c.fn->held_()[1];  Value p2_119077 = c[0]; 
(void)({ const Value t291438 = p2_119077; ({ const Value t291439[] = {Value(((-num(w_119074)) / 2.0)), Value(0.0), w_119074, Value(0.3), TX(17346), G.INK15_6357, Value(0.01)}; invoke(t291438, NM(61), SITE(197448), t291439, uint32_t(7)); }); });
(void)({ const Value t291440 = l_119075; ({ const Value t291441[] = {Value(function(w22154, "", 2, {p2_119077}, 2))}; invoke(t291440, NM(21), SITE(197449), t291441, uint32_t(1)); }); });
return undefined;
}
// back 184880
Value w22166(const Call& c) { (void)c;     Value p_119104 = c[0]; Value P15_119105 = c[1]; 
return ({ const Value t291493 = p_119104; ({ const Value t291494[] = {add(get(P15_119105, NM(61), SITE(197478)), Value(0.15)), Value(0.02), Value(function(w22167, "", 1, {}, 2))}; invoke(t291493, NM(664), SITE(197479), t291494, uint32_t(3)); }); });
}
// function 186976
Value w22435(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_120170 = c.fn->held_()[0]; const double H7_120177 = num(c.fn->held_()[1]);  Value p2_120178 = c[0]; 
Value A3_120179 = (truthy(low9_120170) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t294277 = p2_120178; ({ Arr* t294278 = array(6); t294278->push(Value((0.05 * H7_120177))); t294278->push(Value(0.05)); t294278->push(Value(0.026)); spread(t294278, A3_120179); t294278->push(G.INK18_6466); t294278->push(Value(0.016)); const Value t294278r = invoke(t294277, NM(275), SITE(199611), t294278->a, uint32_t(t294278->n)); keep(t294278); t294278r; }); });
(void)({ const Value t294279 = p2_120178; ({ Arr* t294280 = array(6); t294280->push(Value((0.05 * H7_120177))); t294280->push(Value(0.05)); t294280->push(Value(0.026)); spread(t294280, A3_120179); t294280->push(TX(17668)); t294280->push(Value(0.01)); const Value t294280r = invoke(t294279, NM(275), SITE(199612), t294280->a, uint32_t(t294280->n)); keep(t294280); t294280r; }); });
(void)({ const Value t294281 = p2_120178; ({ const Value t294282[] = {TX(17669), ({ const Value t294283 = p2_120178; ({ const Value t294284[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17670)}), listed({Value(0.45), TX(17671)}), listed({Value(1.0), TX(17672)})}; invoke(t294283, NM(127), SITE(199613), t294284, uint32_t(7)); }); })}; invoke(t294281, NM(550), SITE(199614), t294282, uint32_t(2)); }); });
(void)({ const Value t294285 = p2_120178; ({ const Value t294286[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17673)}; invoke(t294285, NM(549), SITE(199615), t294286, uint32_t(5)); }); });
(void)({ const Value t294287 = p2_120178; ({ const Value t294288[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17674), Value(0.0)}; invoke(t294287, NM(549), SITE(199616), t294288, uint32_t(6)); }); });
return undefined;
}
// function 187630
Value w22545(const Call& c) { (void)c;   const double f3_120534 = num(c.fn->held_()[0]);  Value p2_120535 = c[0]; 
for (Walk t295169(listed({Value((-1.0)), Value(1.0)})); t295169.next();) { Value d_120536 = t295169.now();
(void)({ const Value t295170 = p2_120535; ({ const Value t295171[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120536) * (0.006 + (0.017 * f3_120534)))), Value(0.017)}), listed({Value((num(d_120536) * (0.008 + (0.012 * f3_120534)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17787), TX(17788), Value(0.0012)}; invoke(t295170, NM(124), SITE(200237), t295171, uint32_t(4)); }); });
}
(void)({ const Value t295172 = p2_120535; ({ const Value t295173[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17789), Value(0.0)}; invoke(t295172, NM(549), SITE(200238), t295173, uint32_t(6)); }); });
return undefined;
}
// torch 188812
Value w22714(const Call& c) { Globals& G = *now_; (void)c;     Value t_121169 = c[0]; 
Value w_121170 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_121171 = 0.0;
while ((({ double t296676 = i_121171; (t296676 < (num(lengthOf(w_121170, SITE(200960))) - 2.0)); }) && less(element(element(w_121170, (i_121171 + 1.0)), 0.0), t_121169, 2))) {
(i_121171 = (i_121171 + 1.0));
}
Value u_121172 = ({ const Value t296677[] = {t_121169, element(element(w_121170, i_121171), 0.0), element(element(w_121170, (i_121171 + 1.0)), 0.0)}; call(G.st5_6496, undefined, t296677, uint32_t(3)); }); Value x_121173 = ({ const Value t296678[] = {element(element(w_121170, i_121171), 1.0), element(element(w_121170, (i_121171 + 1.0)), 1.0), u_121172}; call(G.mix37_6541, undefined, t296678, uint32_t(3)); }); Value y_121174 = ({ const Value t296679[] = {element(element(w_121170, i_121171), 2.0), element(element(w_121170, (i_121171 + 1.0)), 2.0), u_121172}; call(G.mix37_6541, undefined, t296679, uint32_t(3)); }); double k_121175 = (less(t_121169, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t296680[] = {t_121169, Value(7.4), Value(8.3)}; call(G.st5_6496, undefined, t296680, uint32_t(3)); })))) : 1.0);
return listed({listed({x_121173, y_121174, Value((0.95 * k_121175)), Value((0.62 * k_121175)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_121173, y_121174, Value((0.5 * k_121175)), Value((0.34 * k_121175)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// photo 189245
Value w22786(const Call& c) { (void)c;     Value q2_121356 = c[0]; 
return made(SHAPE(3121), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18043)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18043)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18043)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18043)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18043)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18043)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18043)})}), listed({listed({Value(1.1), TX(1139), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4824), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4708), Value((-11.0)), Value(0.1)})}), Value(function(w22787, "back", 1, {}, 2)), Value(function(w22789, "live", 2, {}, 2))});
}
// function 189670
Value w22824(const Call& c) { (void)c;   const double f3_121480 = num(c.fn->held_()[0]);  Value p2_121481 = c[0]; 
(void)({ const Value t297548 = p2_121481; ({ const Value t297549[] = {Value(((-0.012) * f3_121480)), Value(0.004), Value((0.014 * f3_121480)), Value(0.011), TX(18096), Value(0.0)}; invoke(t297548, NM(549), SITE(201376), t297549, uint32_t(6)); }); });
(void)({ const Value t297550 = p2_121481; ({ const Value t297551[] = {Value((0.012 * f3_121480)), Value(0.004), Value((0.014 * f3_121480)), Value(0.011), TX(18097), Value(0.0)}; invoke(t297550, NM(549), SITE(201377), t297551, uint32_t(6)); }); });
(void)({ const Value t297552 = p2_121481; ({ const Value t297553[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16870), Value(0.005)}; invoke(t297552, NM(117), SITE(201378), t297553, uint32_t(3)); }); });
return undefined;
}
// inside12 189837
Value w22855(const Call& c) { Globals& G = *now_; (void)c;     Value p_121639 = c[0]; Value q2_121640 = c[1]; Value a2_121641 = c[2]; Value dir_121642 = c[3]; Value seats3_121643 = c[4]; Value t297811 = c[5]; if (t297811.undef()) t297811 = Value(object()); Value o_121644 = t297811; 
(void)({ const Value t297812[] = {p_121639, q2_121640, a2_121641, dir_121642, ({ Obj* t297813 = object(2); t297813->put(NM(371), Value(2.0)); copyInto(t297813, o_121644); Value{t297813}; })}; call(G.auto_6553, undefined, t297812, uint32_t(5)); });
Value P15_121645 = ({ const Value t297814[] = {get(q2_121640, NM(495), SITE(201482))}; call(G.panes_710, undefined, t297814, uint32_t(1)); });
if (!truthy(P15_121645)) {
return undefined;
}
double x02_121646 = (num(a2_121641) - ((num(dir_121642) * num(({ Value t297817 = get(({ Value t297815 = G.ART2_708; element(t297815, get(q2_121640, NM(495), SITE(201483))); }), NM(394), SITE(201484)); add(t297817, get(({ Value t297816 = G.ART2_708; element(t297816, get(q2_121640, NM(495), SITE(201485))); }), NM(166), SITE(201486))); }))) / 2.0)); Value x_121647 = get(p_121639, NM(7), SITE(201487));
(void)({ const Value t297818 = x_121647; invoke(t297818, NM(35), SITE(201488), nullptr, uint32_t(0)); });
(void)({ const Value t297819 = x_121647; ({ const Value t297820[] = {Value(x02_121646), Value(0.0)}; invoke(t297819, NM(187), SITE(201489), t297820, uint32_t(2)); }); });
(void)({ const Value t297821 = x_121647; ({ const Value t297822[] = {Value((num(dir_121642) * 0.01)), Value(0.01)}; invoke(t297821, NM(188), SITE(201490), t297822, uint32_t(2)); }); });
(void)({ const Value t297823 = x_121647; ({ const Value t297824[] = {get(P15_121645, NM(314), SITE(201491))}; invoke(t297823, NM(121), SITE(201492), t297824, uint32_t(1)); }); });
(void)({ const Value t297825 = x_121647; ({ const Value t297826[] = {Value((num(dir_121642) * 100.0)), Value(100.0)}; invoke(t297825, NM(188), SITE(201493), t297826, uint32_t(2)); }); });
(void)({ const Value t297827 = p_121639; ({ const Value t297828[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_121644, NM(993), SITE(201494))) ? TX(18131) : TX(18132)), Value(0.0)}; invoke(t297827, NM(61), SITE(201495), t297828, uint32_t(6)); }); });
for (Walk t297829(seats3_121643); t297829.next();) { const Value t297830 = listOf(t297829.now()); Value s2_121648 = element(t297830, 0.0); Value who3_121649 = element(t297830, 1.0); Value m3_121650 = element(t297830, 2.0);
(void)({ const Value t297831[] = {p_121639, Value((num(dir_121642) * num(s2_121648))), who3_121649, ({ Obj* t297832 = object(6); copyInto(t297832, ({ const Value t297833[] = {who3_121649}; call(G.LOOK9_6601, undefined, t297833, uint32_t(1)); })); t297832->put(NM(370), dir_121642); t297832->put(NM(239), Value(0.0)); t297832->put(NM(361), TX(1320)); copyInto(t297832, m3_121650); t297832->put(NM(152), Value(0.86)); Value{t297832}; }), ({ const Value t297837 = ({ Value t297835; t297835 = ({ const Value t297836 = m3_121650; if (t297836.none()) goto L297834; get(t297836, NM(8), SITE(201496)); }); L297834: t297835; }); !t297837.none() ? t297837 : Value(0.13); })}; call(G.man2_6549, undefined, t297831, uint32_t(5)); });
}
if (!truthy(get(o_121644, NM(993), SITE(201497)))) {
(void)({ const Value t297838 = p_121639; ({ const Value t297839[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18133), Value(0.0)}; invoke(t297838, NM(61), SITE(201498), t297839, uint32_t(6)); }); });
}
(void)({ const Value t297840 = x_121647; invoke(t297840, NM(40), SITE(201499), nullptr, uint32_t(0)); });
return undefined;
}
// live 190506
Value w22972(const Call& c) { Globals& G = *now_; (void)c;     Value p_121924 = c[0]; Value t_121925 = c[1]; Value q2_121926 = c[2]; 
(void)({ const Value t298781[] = {p_121924, Value(3.55), Value(1.0)}; call(G.bike2_6635, undefined, t298781, uint32_t(3)); });
(void)({ const Value t298782 = q2_121926; ({ const Value t298783[] = {p_121924, t_121925, TX(3234), Value(1.95), made(SHAPE(3157), {Value(1.0), TX(499)})}; invoke(t298782, NM(2204), SITE(201931), t298783, uint32_t(5)); }); });
(void)({ const Value t298784[] = {p_121924, t_121925, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6616, undefined, t298784, uint32_t(5)); });
return undefined;
}
// function 190678
Value w23003(const Call& c) { (void)c;     Value p2_122000 = c[0]; 
(void)({ const Value t299020 = p2_122000; ({ const Value t299021[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t299020, NM(239), SITE(202029), t299021, uint32_t(4)); }); });
(void)({ const Value t299022 = p2_122000; ({ const Value t299023[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12184)}; invoke(t299022, NM(61), SITE(202030), t299023, uint32_t(5)); }); });
for (Walk t299024(listed({Value(0.14), Value(0.28)})); t299024.next();) { Value y_122001 = t299024.now();
(void)({ const Value t299025 = p2_122000; ({ const Value t299026[] = {listed({listed({Value((-0.34)), y_122001}), listed({Value(0.34), y_122001})}), TX(18354), Value(0.012)}; invoke(t299025, NM(117), SITE(202031), t299026, uint32_t(3)); }); });
}
(void)({ const Value t299027 = p2_122000; ({ const Value t299028[] = {TX(18355), Value(0.0), Value(0.16), Value(0.12), TX(6652)}; invoke(t299027, NM(174), SITE(202032), t299028, uint32_t(5)); }); });
return undefined;
}
// function 191020
Value w23048(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122129 = c.fn->held_()[0]; const Value r4_122131 = c.fn->held_()[1]; const Value b_122130 = c.fn->held_()[2];  Value __122133 = c[0]; Value i_122134 = c[1]; 
return listed({add(a2_122129, Value((num(r4_122131) * num(({ const Value t299392[] = {Value(({ double t299393 = ((num(i_122134) * num(G.TAU88_6593)) / 6.0); (t299393 + (num(a2_122129) * 9.0)); }))}; call(G.cos11_6598, undefined, t299392, uint32_t(1)); }))))), add(b_122130, Value((num(r4_122131) * num(({ const Value t299394[] = {Value(({ double t299395 = ((num(i_122134) * num(G.TAU88_6593)) / 6.0); (t299395 + (num(a2_122129) * 9.0)); }))}; call(G.sin12_6597, undefined, t299394, uint32_t(1)); })))))});
}
// MUG 191037
Value w23054(const Call& c) { (void)c;     Value p_122152 = c[0]; Value a2_122153 = c[1]; Value b_122154 = c[2]; Value c2_122155 = c[3]; Value t299423 = c[4]; if (t299423.undef()) t299423 = Value(1.0); Value s2_122156 = t299423; 
return ({ const Value t299424 = p_122152; ({ const Value t299425[] = {a2_122153, b_122154, Value(function(w23055, "", 1, {c2_122155}, 2)), Value(0.0), s2_122156}; invoke(t299424, NM(664), SITE(202217), t299425, uint32_t(5)); }); });
}
// bikedown 191324
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122360 = c[0]; 
return ({ const Value t299940[] = {Value(1.9), Value(0.1), Value(function(w23120, "", 4, {}, 2)), made(SHAPE(3193), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4713), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4713), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4713), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-21.0)), Value(0.5)})}), Value(function(w23122, "live", 3, {}, 2)), Value(function(w23124, "over", 2, {}, 2))})}; call(G.FLAT3_6637, undefined, t299940, uint32_t(4)); });
}
// function 191396
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122417 = c[0]; 
(void)({ const Value t300051 = p2_122417; ({ const Value t300052[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t300053 = p2_122417; ({ const Value t300054[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18224)}), listed({Value(0.5), TX(18225)}), listed({Value(1.0), TX(18226)})}; invoke(t300053, NM(127), SITE(202511), t300054, uint32_t(7)); }); }), G.INK22_6594, Value(0.002), Value(0.003)}; invoke(t300051, NM(61), SITE(202512), t300052, uint32_t(8)); }); });
{ double i_122418 = 0.0;
for (; (i_122418 < 110.0); (i_122418 = (i_122418 + 1.0))) {
(void)({ const Value t300056 = p2_122417; ({ const Value t300057[] = {listed({listed({Value((i_122418 * 0.01)), Value(0.06)}), listed({Value((i_122418 * 0.01)), Value((truthy(Jmod(i_122418, 10.0)) ? 0.052 : 0.04))})}), TX(5699), Value(0.0012)}; invoke(t300056, NM(117), SITE(202513), t300057, uint32_t(3)); }); });
} }
{ double i_122419 = 0.0;
for (; (i_122419 < 44.0); (i_122419 = (i_122419 + 1.0))) {
(void)({ const Value t300059 = p2_122417; ({ const Value t300060[] = {listed({listed({Value((i_122419 * 0.0254)), Value(0.0)}), listed({Value((i_122419 * 0.0254)), Value((truthy(Jmod(i_122419, 12.0)) ? 0.009 : 0.02))})}), TX(4132), Value(0.0014)}; invoke(t300059, NM(117), SITE(202514), t300060, uint32_t(3)); }); });
} }
(void)({ const Value t300061 = p2_122417; ({ const Value t300062[] = {TX(18223), Value(0.5), Value(0.026), Value(0.028), TX(5699)}; invoke(t300061, NM(174), SITE(202515), t300062, uint32_t(5)); }); });
(void)({ const Value t300063 = p2_122417; ({ const Value t300064[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5699), TX(11), Value(500.0)}; invoke(t300063, NM(174), SITE(202516), t300064, uint32_t(7)); }); });
(void)({ const Value t300065 = p2_122417; ({ const Value t300066[] = {TX(18520), Value(0.47), Value(0.006), Value(0.015), TX(4132)}; invoke(t300065, NM(174), SITE(202517), t300066, uint32_t(5)); }); });
(void)({ const Value t300067 = p2_122417; ({ const Value t300068[] = {TX(2995), Value(0.53), Value(0.006), Value(0.013), TX(4132), TX(11), Value(500.0)}; invoke(t300067, NM(174), SITE(202518), t300068, uint32_t(7)); }); });
return undefined;
}
// function 191443
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122446 = c[0]; 
(void)({ const Value t300130 = p2_122446; ({ const Value t300131[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4381), G.INK22_6594, Value(0.012), Value(0.003)}; invoke(t300130, NM(61), SITE(202549), t300131, uint32_t(8)); }); });
(void)({ const Value t300132 = p2_122446; ({ const Value t300133[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6574), G.INK22_6594, Value(0.004), Value(0.002)}; invoke(t300132, NM(61), SITE(202550), t300133, uint32_t(8)); }); });
(void)({ const Value t300134 = p2_122446; ({ const Value t300135[] = {TX(18191), Value(0.0), Value(0.06), Value(0.09), TX(18192)}; invoke(t300134, NM(174), SITE(202551), t300135, uint32_t(5)); }); });
return undefined;
}
// function 191779
Value w23220(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122671 = c[0]; 
(void)({ const Value t300635 = p2_122671; ({ const Value t300636[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18451), G.INK22_6594, Value(0.002), Value(0.0016)}; invoke(t300635, NM(61), SITE(202789), t300636, uint32_t(8)); }); });
(void)({ const Value t300637 = p2_122671; ({ const Value t300638[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18605), Value(0.002)}; invoke(t300637, NM(117), SITE(202790), t300638, uint32_t(3)); }); });
(void)({ const Value t300639 = p2_122671; ({ const Value t300640[] = {TX(18173), Value((-0.01)), Value(0.045), Value(0.06), TX(5699)}; invoke(t300639, NM(174), SITE(202791), t300640, uint32_t(5)); }); });
(void)({ const Value t300641[] = {p2_122671, TX(18606), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1840)}; call(G.hand5_6638, undefined, t300641, uint32_t(6)); });
(void)({ const Value t300642 = p2_122671; ({ const Value t300643[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1840), Value(0.003)}; invoke(t300642, NM(117), SITE(202792), t300643, uint32_t(3)); }); });
return undefined;
}
// is 191902
Value w23241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122717 = c[0]; Value id_122718 = c[1]; 
return Value((equal(get(self, NM(91), SITE(202908)), name_122717) && equal(({ Value t300799; t300799 = ({ const Value t300800 = get(self, NM(550), SITE(202909)); if (t300800.none()) goto L300798; get(t300800, NM(80), SITE(202910)); }); L300798: t300799; }), id_122718)));
}
// next 192130
Value w23269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203280)))) {
return undefined;
}
Value q2_122812 = ({ const Value t301157 = get(self, NM(210), SITE(203281)); invoke(t301157, NM(224), SITE(203282), nullptr, uint32_t(0)); });
while (truthy(({ const Value t301158 = q2_122812; !truthy(t301158) ? t301158 : Value(equal(element(q2_122812, 0.0), TX(248))); }))) {
{
(void)({ const Value t301159 = self; ({ const Value t301160[] = {q2_122812}; invoke(t301159, NM(2216), SITE(203283), t301160, uint32_t(1)); }); });
(void)(q2_122812 = ({ const Value t301161 = get(self, NM(210), SITE(203284)); invoke(t301161, NM(224), SITE(203285), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_122812)) {
return (truthy(get(self, NM(2250), SITE(203287))) ? ({ const Value t301162 = self; invoke(t301162, NM(1049), SITE(203286), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t301163 = self; ({ const Value t301164[] = {q2_122812}; invoke(t301163, NM(49), SITE(203288), t301164, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(203289)), SITE(203290))) && !truthy(get(self, NM(2250), SITE(203291)))) && !truthy(get(self, NM(774), SITE(203292))))) {
(void)({ const Value t301165 = self; ({ const Value t301166[] = {TX(14010)}; invoke(t301165, NM(1973), SITE(203293), t301166, uint32_t(1)); }); });
}
(void)({ const Value t301167 = self; invoke(t301167, NM(112), SITE(203294), nullptr, uint32_t(0)); });
return undefined;
}
// cone5 192609
Value w23357(const Call& c) { (void)c;     Value p_123134 = c[0]; Value a2_123135 = c[1]; Value t301959 = c[2]; if (t301959.undef()) t301959 = Value(0.0); Value y_123136 = t301959; Value t301960 = c[3]; if (t301960.undef()) t301960 = Value(1.0); Value s2_123137 = t301960; 
return ({ const Value t301961 = p_123134; ({ const Value t301962[] = {a2_123135, y_123136, Value(function(w23358, "", 1, {}, 2)), Value(0.0), s2_123137}; invoke(t301961, NM(664), SITE(203918), t301962, uint32_t(5)); }); });
}
// mine5 192650
Value w23368(const Call& c) { Globals& G = *now_; (void)c;     Value p_123175 = c[0]; Value q2_123176 = c[1]; Value a2_123177 = c[2]; Value t_123178 = c[3]; Value t302038 = c[4]; if (t302038.undef()) t302038 = Value(object()); Value o_123179 = t302038; 
return ({ const Value t302039[] = {p_123175, get(q2_123176, NM(1062), SITE(203946)), a2_123177, ({ const Value t302040 = get(o_123179, NM(370), SITE(203947)); truthy(t302040) ? t302040 : Value(1.0); }), o_123179}; call(G.auto_6553, undefined, t302039, uint32_t(5)); });
}
// function 193573
Value w23531(const Call& c) { (void)c;   const Value e_123515 = c.fn->held_()[0];  Value t_123531 = c[0]; 
return ({ const Value t303279 = get(e_123515, NM(107), SITE(205046)); ({ const Value t303280[] = {t_123531}; invoke(t303279, NM(443), SITE(205047), t303280, uint32_t(1)); }); });
}
// pedals 194752
Value w23753(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6834 = ({ const Value t304883 = global(NM(218), SITE(206592)); invoke(t304883, NM(219), SITE(206593), nullptr, uint32_t(0)); }));
Value G23_123965 = G.onGrid2_6836;
if (truthy(get(G23_123965, NM(1572), SITE(206594)))) {
return ({ const Value t304884 = G.host4_6763; ({ const Value t304885[] = {TX(5053), made(SHAPE(1217), {(truthy(get(G23_123965, NM(735), SITE(206596))) ? get(G.S43_6782, NM(2027), SITE(206595)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t304884, NM(2538), SITE(206597), t304885, uint32_t(2)); }); });
}
(void)({ const Value t304886 = G.host4_6763; ({ const Value t304887[] = {TX(5053), made(SHAPE(1217), {(truthy(G.reined_6835) ? Value(0.0) : (truthy(({ Value t304889; t304889 = ({ const Value t304890 = G.aided_6833; if (t304890.none()) goto L304888; get(t304890, NM(485), SITE(206600)); }); L304888: t304889; })) ? get(G.aided_6833, NM(2027), SITE(206598)) : get(G.S43_6782, NM(2027), SITE(206599)))), Value(({ Value t304895 = get(G.S43_6782, NM(392), SITE(206601)); Value t304896 = ({ const Value t304894 = ({ Value t304892; t304892 = ({ const Value t304893 = G.aided_6833; if (t304893.none()) goto L304891; get(t304893, NM(392), SITE(206602)); }); L304891: t304892; }); truthy(t304894) ? t304894 : Value(0.0); }); Jmax(Jmax(num(t304895), num(t304896)), num(G.reined_6835)); })), Value(({ Value t304901 = get(G.S43_6782, NM(2151), SITE(206603)); Jmax(num(t304901), num(({ const Value t304900 = ({ Value t304898; t304898 = ({ const Value t304899 = G.aided_6833; if (t304899.none()) goto L304897; get(t304899, NM(2151), SITE(206604)); }); L304897: t304898; }); truthy(t304900) ? t304900 : Value(0.0); }))); }))})}; invoke(t304886, NM(2538), SITE(206605), t304887, uint32_t(2)); }); });
return undefined;
}
// to 195916
Value w23927(const Call& c) { Globals& G = *now_; (void)c;     Value v_124162 = c[0]; Value name_124163 = c[1]; Value t305846 = c[2]; if (t305846.undef()) t305846 = TX(2); Value text2_124164 = t305846; 
return glue({TX(19310), name_124163, TX(19311), ({ const Value t305847[] = {TX(3249), v_124162, text2_124164, name_124163}; call(G.hit2_7028, undefined, t305847, uint32_t(4)); }), TX(2848)});
}
// vols 196010
Value f23976(Value l_124249) { 
return ({ const Value t306159 = ({ const Value t306157 = l_124249; ({ const Value t306158[] = {Value(function(w23977, "", 1, {}, 2))}; invoke(t306157, NM(16), SITE(207791), t306158, uint32_t(1)); }); }); ({ const Value t306160[] = {TX(2)}; invoke(t306159, NM(17), SITE(207792), t306160, uint32_t(1)); }); });
}
// rules 196171
Value w24037(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124330 = get(({ Value t306507 = G.LEVELS3_4796; element(t306507, get(G.S43_6782, NM(702), SITE(208066))); }), NM(76), SITE(208067));
return ({ const Value t306510 = ({ const Value t306508 = global(NM(50), SITE(208068)); ({ const Value t306509[] = {l_124330}; invoke(t306508, NM(112), SITE(208069), t306509, uint32_t(1)); }); }); ({ const Value t306511[] = {Value(function(w24038, "", 1, {l_124330}, 2))}; invoke(t306510, NM(597), SITE(208070), t306511, uint32_t(1)); }); });
}
// function 196566
Value w24081(const Call& c) { (void)c;      
return f6867(TX(3248), undefined);
}
// controls 196807
Value w24120(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3296), {get(get(G.S43_6782, NM(2576), SITE(208527)), NM(12), SITE(208528)), get(get(G.S43_6782, NM(2576), SITE(208529)), NM(450), SITE(208530)), ({ const Value t307036 = get(G.S43_6782, NM(2582), SITE(208531)); truthy(t307036) ? t307036 : Value(Jmax(1.0, num(get(get(G.S43_6782, NM(2547), SITE(208532)), NM(476), SITE(208533))))); }), get(G.S43_6782, NM(2582), SITE(208534)), get(get(G.S43_6782, NM(2547), SITE(208535)), NM(49), SITE(208536)), get(get(G.S43_6782, NM(2547), SITE(208537)), NM(1579), SITE(208538)), (truthy(get(G.pad2_7170, NM(220), SITE(208553))) ? made(SHAPE(3297), {({ const Value t307037 = G.pad2_7170; ({ const Value t307038[] = {get(get(G.pad2_7170, NM(16), SITE(208539)), NM(2069), SITE(208540))}; invoke(t307037, NM(91), SITE(208541), t307038, uint32_t(1)); }); }), ({ const Value t307039 = G.pad2_7170; ({ const Value t307040[] = {get(get(G.pad2_7170, NM(16), SITE(208542)), NM(392), SITE(208543))}; invoke(t307039, NM(91), SITE(208544), t307040, uint32_t(1)); }); }), ({ const Value t307041 = G.pad2_7170; ({ const Value t307042[] = {get(get(G.pad2_7170, NM(16), SITE(208545)), NM(2027), SITE(208546))}; invoke(t307041, NM(91), SITE(208547), t307042, uint32_t(1)); }); }), ({ const Value t307043 = G.pad2_7170; ({ const Value t307044[] = {get(get(G.pad2_7170, NM(16), SITE(208548)), NM(145), SITE(208549))}; invoke(t307043, NM(91), SITE(208550), t307044, uint32_t(1)); }); })}) : (truthy(get(({ const Value t307045[] = {TX(19688)}; call(global(NM(4515), SITE(208551)), undefined, t307045, uint32_t(1)); }), NM(2578), SITE(208552))) ? made(SHAPE(3297), {TX(19672), TX(12980), TX(1845), TX(11911)}) : null))});
}
// function 196865
Value w24150(const Call& c) { (void)c;   const Value w_124439 = c.fn->held_()[0];  Value c2_124443 = c[0]; 
return Value(({ Value t307178 = get(c2_124443, NM(80), SITE(208670)); equal(t307178, get(w_124439, NM(1831), SITE(208671))); }));
}
// now 198459
Value w24302(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6763, NM(219), SITE(209343));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w24, "leafwork.js:31 function"},
{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)f62, "paint.js:109 picture"},
{(const void*)w87, "traffic.js:25 lam"},
{(const void*)w99, "traffic.js:42 plate"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)w389, "townfolk.js:32 function"},
{(const void*)f416, "form.js:58 onto2"},
{(const void*)w493, "germanykit.js:21 gable"},
{(const void*)w508, "germanykit.js:37 text"},
{(const void*)w598, "alpsview.js:116 function"},
{(const void*)f607, "alpsview.js:186 rise"},
{(const void*)f610, "window.js:9 ink2"},
{(const void*)w612, "window.js:9 function"},
{(const void*)f615, "window.js:20 hall"},
{(const void*)w642, "germanyland.js:130 function"},
{(const void*)f693, "road.js:128 turnOf4"},
{(const void*)w821, "road.js:222 lanesEach"},
{(const void*)f865, "roadcars.js:107 dot4"},
{(const void*)w980, "figure.js:207 melon"},
{(const void*)f1274, "roadstop.js:63 pumps"},
{(const void*)w1306, "restplace.js:44 function"},
{(const void*)w1320, "restplace.js:57 function"},
{(const void*)f1339, "stationlocal.js:42 local"},
{(const void*)w1392, "stationlocal.js:81 function"},
{(const void*)g1422, "stationlocal.js:99 function"}, {(const void*)w1422, "stationlocal.js:99 function"},
{(const void*)w1465, "stationlocal.js:126 function"},
{(const void*)g1486, "stationlocal.js:135 function"}, {(const void*)w1486, "stationlocal.js:135 function"},
{(const void*)g1542, "stationwild.js:12 function"}, {(const void*)w1542, "stationwild.js:12 function"},
{(const void*)w1697, "stationrest.js:48 when"},
{(const void*)w1721, "stationrest.js:58 function"},
{(const void*)w1724, "stationrest.js:58 function"},
{(const void*)w1850, "stationmoon.js:17 function"},
{(const void*)f1939, "roadsky.js:54 col"}, {(const void*)w1939, "roadsky.js:54 col"},
{(const void*)g1982, "cloudpaint.js:207 shape5"}, {(const void*)w1982, "cloudpaint.js:207 shape5"},
{(const void*)f2031, "weather.js:242 n3"},
{(const void*)f2192, "roadpaint.js:75 e"},
{(const void*)f2223, "roadpaint.js:95 on14"}, {(const void*)w2223, "roadpaint.js:95 on14"},
{(const void*)f2275, "roadview.js:171 lightning"},
{(const void*)f2295, "roadview.js:300 toned2"},
{(const void*)w2392, "roadview.js:522 function"},
{(const void*)f2442, "roadview.js:608 w2"},
{(const void*)f2497, "roadview.js:739 track3"},
{(const void*)w2505, "roadview.js:747 function"},
{(const void*)w2585, "roadview.js:897 function"},
{(const void*)f2697, "roadview.js:808 laneZ2"}, {(const void*)w2697, "roadview.js:808 laneZ2"},
{(const void*)w2775, "tow.js:10 function"},
{(const void*)f2790, "nevadaview.js:97 buttes"},
{(const void*)f2849, "nevadaland.js:46 at19"},
{(const void*)f2965, "nevadacity.js:153 on14"},
{(const void*)f2987, "africahouses.js:16 q2"},
{(const void*)f3017, "africaview.js:86 shop"},
{(const void*)f3041, "africaview.js:126 jag"},
{(const void*)w3161, "asiaview.js:427 function"},
{(const void*)f3251, "africaplaces.js:84 medinahouse"}, {(const void*)w3251, "africaplaces.js:84 medinahouse"},
{(const void*)f3280, "floridaview.js:64 shoals"},
{(const void*)w3427, "moontown.js:143 kiosk"},
{(const void*)f3445, "mooncity.js:42 floor6"},
{(const void*)f3461, "mooncity.js:63 person3"},
{(const void*)f3543, "mooncity.js:147 rockAt"},
{(const void*)f3613, "mooncity.js:234 streetPieces"},
{(const void*)f3642, "moonsky.js:47 comet"},
{(const void*)f3651, "moonsky.js:77 at19"},
{(const void*)w3691, "moonlockview.js:121 paint"},
{(const void*)f3792, "japankit.js:170 high4"},
{(const void*)w3841, "japantokyo.js:101 function"},
{(const void*)f3845, "japantokyo.js:118 pencil_"}, {(const void*)w3845, "japantokyo.js:118 pencil_"},
{(const void*)f3944, "japantowns.js:25 shrine2"},
{(const void*)w4009, "japanplaces.js:11 function"},
{(const void*)f4067, "coarse.js:54 W9"},
{(const void*)w4077, "coarse.js:79 function"},
{(const void*)w4091, "bridges.js:10 function"},
{(const void*)f4127, "earth.js:41 one11"},
{(const void*)w4164, "earth.js:77 function"},
{(const void*)w4190, "earth.js:90 function"},
{(const void*)f4192, "earth.js:93 W9"}, {(const void*)w4192, "earth.js:93 W9"},
{(const void*)w4236, "gorge.js:56 function"},
{(const void*)f4241, "gorge.js:62 things16"},
{(const void*)f4377, "portal.js:34 high4"},
{(const void*)f4448, "sites.js:298 digits"},
{(const void*)f4546, "stop.js:18 mine7"},
{(const void*)f4728, "houses.js:13 of4"},
{(const void*)w4763, "houses.js:47 function"},
{(const void*)f4803, "storypeople.js:29 w"},
{(const void*)f4846, "meet.js:67 handmade"},
{(const void*)f4857, "meet.js:19 box11"},
{(const void*)f4858, "meet.js:27 hall5"},
{(const void*)f4976, "cliffs.js:18 quad2"},
{(const void*)f5172, "solid.js:82 first4"},
{(const void*)f5236, "solid.js:145 N36"}, {(const void*)w5236, "solid.js:145 N36"},
{(const void*)w5254, "solid.js:154 function"},
{(const void*)w5300, "moonview.js:38 function"},
{(const void*)f5333, "rear.js:61 drops"},
{(const void*)f5616, "builder.js:18 hands2"},
{(const void*)f5659, "builder.js:98 steps3"},
{(const void*)w5667, "builder.js:135 function"},
{(const void*)f5729, "careerroad.js:27 read7"},
{(const void*)f5831, "career.js:419 weekStart"},
{(const void*)f5968, "career.js:927 today2"},
{(const void*)w6031, "shopyard.js:29 function"},
{(const void*)w6047, "shoprudy.js:32 function"},
{(const void*)w6086, "shoprudy.js:53 function"},
{(const void*)w6239, "shopdrive.js:36 function"},
{(const void*)w6387, "shopshed.js:145 function"},
{(const void*)w6433, "shopshed.js:219 function"},
{(const void*)w6457, "shopshed.js:240 function"},
{(const void*)f6606, "shopacts.js:87 pipe4"}, {(const void*)w6606, "shopacts.js:87 pipe4"},
{(const void*)f6624, "shopacts.js:119 rub2"},
{(const void*)f6789, "storyart.js:153 CRASH2"},
{(const void*)f6803, "careerfield.js:12 near14"},
{(const void*)f6867, "main.js:484 openSheet"}, {(const void*)w6867, "main.js:484 openSheet"},
{(const void*)w6934, "shim.js:2 createElement"},
{(const void*)w6963, "tune.js:20 function"},
{(const void*)w7029, "draw.js:192 nitrous"},
{(const void*)w7047, "draw.js:214 footing"},
{(const void*)w7052, "draw.js:221 function"},
{(const void*)w7151, "draw.js:378 constructor"},
{(const void*)w7189, "dials2.js:63 function"},
{(const void*)w7230, "dials2.js:182 function"},
{(const void*)w7332, "dials2.js:426 function"},
{(const void*)w7348, "swaps.js:8 bodyOf"},
{(const void*)w7356, "dials.js:6 clk"},
{(const void*)w7362, "dials.js:29 oilt"},
{(const void*)w7431, "dials.js:142 box"},
{(const void*)w7494, "dials.js:282 back"},
{(const void*)w7521, "dials.js:339 wing"},
{(const void*)w7569, "dials.js:413 P"},
{(const void*)w7627, "dials.js:499 quiet"},
{(const void*)w7835, "report.js:40 line"},
{(const void*)w7892, "roadshape.js:17 base"},
{(const void*)w7953, "wipers.js:11 next"},
{(const void*)w8124, "traffic.js:115 beam"},
{(const void*)w8161, "traffic.js:191 back"},
{(const void*)w8262, "traffic.js:367 nose"},
{(const void*)w8301, "traffic.js:445 stacks"},
{(const void*)w8344, "traffic.js:511 back"},
{(const void*)w8358, "traffic.js:542 rgb3"},
{(const void*)w8555, "bones.js:5 sub"},
{(const void*)w8577, "bones.js:37 over"},
{(const void*)w8762, "young.js:406 front"},
{(const void*)w8809, "bikes.js:13 function"},
{(const void*)w8827, "bikes.js:99 function"},
{(const void*)w8896, "street.js:357 dash"},
{(const void*)f8918, "icons.js:3 t"},
{(const void*)w8948, "icons.js:157 bonnet"},
{(const void*)w8958, "icons.js:298 dash"},
{(const void*)w9239, "room.js:34 function"},
{(const void*)w9268, "room.js:74 function"},
{(const void*)w9314, "eight.js:94 after"},
{(const void*)f9315, "eight.js:94 tube8"},
{(const void*)w9436, "form.js:43 roundRect"},
{(const void*)w9456, "townside.js:28 function"},
{(const void*)w9541, "many.js:27 townAt"},
{(const void*)w9580, "water.js:83 at"},
{(const void*)f9690, "germanydom.js:40 h4"},
{(const void*)w9774, "pumproofs.js:40 function"},
{(const void*)w9828, "germanystation.js:86 shop"},
{(const void*)w9834, "germanystation.js:97 function"},
{(const void*)w9884, "alpsview.js:77 chairlift"},
{(const void*)w9885, "alpsview.js:78 skislope"},
{(const void*)w10043, "germanysights.js:177 function"},
{(const void*)w10067, "germanyland.js:36 avenue"},
{(const void*)w10139, "germanyregions.js:7 summer"},
{(const void*)w10190, "germanylittles.js:63 canoes"},
{(const void*)w10311, "roadfine.js:56 row2"},
{(const void*)w10374, "roadhorn.js:61 flash"},
{(const void*)w10383, "roaddrivers.js:17 warm4"},
{(const void*)w10416, "roadfast.js:50 function"},
{(const void*)w10460, "roadclose.js:48 stage"},
{(const void*)w10564, "roadhand.js:54 rail"},
{(const void*)w10585, "roadhand.js:113 late"},
{(const void*)w10918, "figure.js:57 twist"},
{(const void*)w11122, "roadside.js:117 function"},
{(const void*)w11172, "stationroom.js:5 ease4"},
{(const void*)w11248, "stationkinds.js:153 wordSize"},
{(const void*)w11317, "roadstop.js:189 function"},
{(const void*)g11344, "stationlocal.js:24 function"}, {(const void*)w11344, "stationlocal.js:24 function"},
{(const void*)g11395, "stationplays.js:76 function"}, {(const void*)w11395, "stationplays.js:76 function"},
{(const void*)w11429, "stationplays.js:98 function"},
{(const void*)w11554, "stationlife.js:106 leave"},
{(const void*)w11657, "stationlife.js:231 outside"},
{(const void*)w11710, "stationlife.js:263 flowers"},
{(const void*)w11713, "stationlife.js:264 wheelchair"},
{(const void*)w11775, "roadherd.js:29 step"},
{(const void*)w11836, "shopthings.js:1 hoistHook"},
{(const void*)w11860, "shopthings.js:1 turbo"},
{(const void*)w11898, "cloudpaint.js:150 kh"},
{(const void*)w11924, "cloudpaint.js:197 cs"},
{(const void*)w12013, "weather.js:189 pools"},
{(const void*)w12086, "wild.js:96 function"},
{(const void*)w12236, "shopthings.js:95 function"},
{(const void*)w12486, "roadview.js:77 brink"},
{(const void*)w12550, "alpssights.js:4 river3"},
{(const void*)w12567, "alpssights.js:33 romanchurch"},
{(const void*)w12595, "alpssights.js:74 engadinvillage"},
{(const void*)w12596, "alpssights.js:77 castlehotel"},
{(const void*)f12626, "alpsvillage.js:12 h4"}, {(const void*)w12626, "alpsvillage.js:12 h4"},
{(const void*)w12639, "alpsvillage.js:24 function"},
{(const void*)w12672, "alpsland.js:5 swisslake"},
{(const void*)w12693, "alpsland.js:27 function"},
{(const void*)w12893, "nevadaview.js:156 night_"},
{(const void*)w13048, "nevadaland.js:75 share"},
{(const void*)w13143, "nevadasights.js:15 block3"},
{(const void*)w13502, "nevada.js:4 night3"},
{(const void*)w13563, "africaplants.js:35 sausage"},
{(const void*)w13564, "africaplants.js:35 function"},
{(const void*)w13644, "africalittles.js:48 leopard"},
{(const void*)w13670, "africalittles.js:68 each"},
{(const void*)w13690, "africalittles.js:88 safaristop"},
{(const void*)w13781, "africaview.js:75 airstrip"},
{(const void*)w13827, "stalls.js:23 function"},
{(const void*)f14000, "asiaview.js:246 x"},
{(const void*)w14085, "asiaview.js:408 barber"},
{(const void*)w14209, "asiaplaces.js:245 foodcarts"},
{(const void*)w14337, "africaplaces.js:231 function"},
{(const void*)w14343, "africa.js:8 rgb8"},
{(const void*)w14435, "asiabazaar.js:26 function"},
{(const void*)w14462, "asiabazaar.js:56 fronts10"},
{(const void*)w14533, "asia.js:152 function"},
{(const void*)w14643, "floridaview.js:213 function"},
{(const void*)w14691, "floridaview.js:267 function"},
{(const void*)w14701, "floridaview.js:279 ibis"},
{(const void*)w14719, "floridaview.js:349 function"},
{(const void*)w14729, "floridaview.js:358 S15"},
{(const void*)w14762, "floridaplaces.js:142 function"},
{(const void*)w14778, "floridaplaces.js:161 dominopark"},
{(const void*)w14805, "floridaplaces.js:192 oakgate"},
{(const void*)w14878, "floridaplaces.js:258 tubers"},
{(const void*)w14880, "floridaplaces.js:260 manateesign"},
{(const void*)w14909, "floridaplaces.js:296 dockers"},
{(const void*)w14943, "floridacity.js:57 ok"},
{(const void*)w14950, "florida.js:7 N33"},
{(const void*)w15014, "moonlock.js:13 lock"},
{(const void*)w15018, "moonlock.js:23 rest"},
{(const void*)w15028, "moonlock.js:37 reach5"},
{(const void*)w15045, "moonplace.js:35 airNow"},
{(const void*)w15099, "moonstamp.js:76 crates"},
{(const void*)w15102, "moonstamp.js:80 basalt"},
{(const void*)w15109, "moontown.js:13 css4"},
{(const void*)w15163, "moontown.js:80 hives"},
{(const void*)w15170, "moontown.js:89 clock"},
{(const void*)w15182, "moontown.js:104 football"},
{(const void*)w15271, "mooncity.js:242 ground"},
{(const void*)w15283, "moonlockview.js:8 soft5"},
{(const void*)w15293, "moonlockview.js:17 pipe2"},
{(const void*)w15454, "dreamview.js:147 footprints"},
{(const void*)w15504, "japankit.js:16 fireworks"},
{(const void*)w15536, "japankit.js:82 function"},
{(const void*)w15587, "japantokyo.js:21 function"},
{(const void*)w15614, "japantokyo.js:155 quarter"},
{(const void*)w15617, "japantokyo.js:156 function"},
{(const void*)w15740, "japanplaces.js:98 rim3"},
{(const void*)w15745, "japanroad.js:3 plain8"},
{(const void*)w15746, "japanroad.js:6 solid2"},
{(const void*)w15838, "japanlittles.js:109 rickshaw"},
{(const void*)w15975, "track.js:41 sum"},
{(const void*)w16056, "coarse.js:9 dryOf"},
{(const void*)w16108, "shuto.js:4 one8"},
{(const void*)w16138, "roofs.js:64 swept"},
{(const void*)w16158, "roofs.js:112 store"},
{(const void*)w16230, "portal.js:9 front5"},
{(const void*)w16282, "sites.js:69 each"},
{(const void*)w16352, "sites.js:152 hall"},
{(const void*)w16372, "sites.js:206 up"},
{(const void*)w16529, "moon.js:67 field"},
{(const void*)w16691, "moon.js:166 pond"},
{(const void*)w16694, "moon.js:167 o"},
{(const void*)w16716, "moon.js:190 function"},
{(const void*)w16755, "moon.js:240 function"},
{(const void*)w16773, "form3.js:48 taper2"},
{(const void*)w16798, "houses.js:4 key2"},
{(const void*)w16868, "cast.js:18 step"},
{(const void*)w16942, "scene.js:61 right_"},
{(const void*)w17053, "scene.js:217 function"},
{(const void*)w17158, "scene.js:312 function"},
{(const void*)w17170, "scene.js:334 hang"},
{(const void*)w17175, "scene.js:343 tops2"},
{(const void*)w17210, "scene.js:382 function"},
{(const void*)f17250, "scene.js:449 u"},
{(const void*)w17283, "sky.js:29 reset"},
{(const void*)f17298, "sky.js:69 hi"},
{(const void*)w17320, "pen.js:29 grad"},
{(const void*)w17346, "solid.js:4 css5"},
{(const void*)f17408, "out.js:60 zz"},
{(const void*)w17427, "maker.js:8 fill"},
{(const void*)w17483, "rules.js:49 stopsItself"},
{(const void*)w17562, "folk.js:8 row"},
{(const void*)w17621, "others.js:42 rolls"},
{(const void*)w17748, "view.js:82 function"},
{(const void*)w17853, "cab.js:79 function"},
{(const void*)w17868, "glass.js:46 seen"},
{(const void*)w17930, "scene.js:126 look"},
{(const void*)w18105, "crash.js:33 function"},
{(const void*)w18171, "ride.js:61 pour"},
{(const void*)f18198, "strip.js:28 body3"},
{(const void*)w18319, "garage.js:72 function"},
{(const void*)w18421, "pace.js:22 sideOf2"},
{(const void*)w18442, "rivals.js:74 rpm"},
{(const void*)w18459, "courses.js:40 courseOf"},
{(const void*)w18528, "evening.js:109 word"},
{(const void*)w18724, "surroundlife.js:91 function"},
{(const void*)w18887, "surround.js:52 function"},
{(const void*)w19047, "surround.js:224 function"},
{(const void*)w19096, "station.js:37 takes"},
{(const void*)w19108, "station.js:44 function"},
{(const void*)f19172, "station.js:162 D11"},
{(const void*)w19550, "board.js:13 lengthOf"},
{(const void*)w19594, "roaddock.js:31 step"},
{(const void*)w19613, "roadaid.js:13 clutch"},
{(const void*)f19799, "tour.js:169 d"}, {(const void*)w19799, "tour.js:169 d"},
{(const void*)f19850, "tour.js:290 W0"},
{(const void*)w19866, "tour.js:308 function"},
{(const void*)w20004, "rumble.js:10 can"},
{(const void*)w20050, "heat.js:34 function"},
{(const void*)w20056, "heat.js:37 function"},
{(const void*)w20069, "heat.js:57 bump"},
{(const void*)w20082, "heat.js:98 function"},
{(const void*)w20198, "story.js:217 lines"},
{(const void*)w20208, "story.js:235 act"},
{(const void*)w20224, "story.js:259 act"},
{(const void*)w20294, "story.js:368 ask"},
{(const void*)w20311, "story.js:402 then"},
{(const void*)w20315, "story.js:410 tease"},
{(const void*)w20318, "story.js:415 none"},
{(const void*)w20324, "story.js:423 then"},
{(const void*)w20545, "career.js:409 function"},
{(const void*)w20672, "career.js:557 function"},
{(const void*)w20684, "career.js:563 function"},
{(const void*)w20745, "career.js:634 next"},
{(const void*)w20764, "career.js:652 weekSum"},
{(const void*)w20805, "career.js:887 buildPrice"},
{(const void*)w20864, "career.js:1001 function"},
{(const void*)w21114, "shoprudy.js:72 function"},
{(const void*)w21273, "shopollie.js:81 function"},
{(const void*)w21295, "shopollie.js:103 function"},
{(const void*)w21355, "shopollie.js:179 function"},
{(const void*)w21359, "shopollie.js:180 function"},
{(const void*)w21370, "shopollie.js:183 function"},
{(const void*)w21397, "shopollie.js:192 function"},
{(const void*)w21409, "shophome.js:1 answer"},
{(const void*)w21462, "shopdrive.js:63 function"},
{(const void*)w21619, "shopshed.js:5 S37"},
{(const void*)w21770, "shopacts.js:169 function"},
{(const void*)w21817, "shoplife.js:26 function"},
{(const void*)w21832, "shoplife.js:30 function"},
{(const void*)w21884, "shoplife.js:46 function"},
{(const void*)w21921, "shopvoice.js:28 echoOf"},
{(const void*)w21960, "shopsound.js:30 function"},
{(const void*)w21965, "shopsound.js:31 put7"},
{(const void*)w22050, "shop.js:74 function"},
{(const void*)w22059, "shop.js:86 function"},
{(const void*)w22104, "shopview.js:18 engineOf"},
{(const void*)w22136, "shopview.js:44 function"},
{(const void*)w22153, "shopdeal.js:38 function"},
{(const void*)w22166, "shopdeal.js:50 back"},
{(const void*)w22435, "firstevening.js:163 function"},
{(const void*)w22545, "tin.js:118 function"},
{(const void*)w22714, "weekcard.js:141 torch"},
{(const void*)w22786, "weekcard.js:188 photo"},
{(const void*)w22824, "storynear.js:102 function"},
{(const void*)w22855, "storyart.js:45 inside12"},
{(const void*)w22972, "storyart.js:122 live"},
{(const void*)w23003, "storyart.js:136 function"},
{(const void*)w23048, "storyart.js:166 function"},
{(const void*)w23054, "storyart.js:169 MUG"},
{(const void*)w23119, "storyart.js:196 bikedown"},
{(const void*)w23137, "storyart.js:201 function"},
{(const void*)w23148, "storyart.js:205 function"},
{(const void*)w23220, "storyart.js:230 function"},
{(const void*)w23241, "storyart.js:255 is"},
{(const void*)w23269, "storyview.js:50 next"},
{(const void*)w23357, "roadcards.js:52 cone5"},
{(const void*)w23368, "roadcards.js:58 mine5"},
{(const void*)w23531, "careerview.js:147 function"},
{(const void*)w23753, "main.js:210 pedals"},
{(const void*)w23927, "main.js:392 to"},
{(const void*)f23976, "main.js:428 vols"},
{(const void*)w24037, "main.js:473 rules"},
{(const void*)w24081, "main.js:518 function"},
{(const void*)w24120, "main.js:552 controls"},
{(const void*)w24150, "main.js:558 function"},
{(const void*)w24302, "main.js:830 now"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
