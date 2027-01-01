#include "game.hpp"
// lines 11173
Value w147(const Call& c) { (void)c;   const Value ink2_9129 = c.fn->held_()[0]; const double w0_9133 = num(c.fn->held_()[1]); const Value c2_9120 = c.fn->held_()[2]; const Value X_9131 = c.fn->held_()[3]; const Value Y_9132 = c.fn->held_()[4]; const Value col_9136 = c.fn->held_()[5]; const Value x_9127 = c.fn->held_()[6]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_9125 = num(c.fn->held_()[8]); const Value dir_9126 = c.fn->held_()[9]; const double y_9128 = num(c.fn->held_()[10]); const Value mat5_9130 = c.fn->held_()[11];  Value l_9155 = c[0]; Value t1352 = c[1]; if (t1352.undef()) t1352 = ink2_9129; Value q2_9156 = t1352; Value t1353 = c[2]; if (t1353.undef()) t1353 = Value(w0_9133); Value w_9157 = t1353; 
(void)({ const Value t1354 = c2_9120; invoke(t1354, NM(180), SITE(925), nullptr, uint32_t(0)); });
for (Walk t1355(l_9155); t1355.next();) { Value p_9158 = t1355.now();
{ double i_9159 = 0.0;
for (; ({ double t1357 = i_9159; less(Value(t1357), lengthOf(p_9158, SITE(926)), 0); }); (i_9159 = (i_9159 + 1.0))) {
(void)({ const Value t1358 = c2_9120; const Value t1359 = element(t1358, (truthy(i_9159) ? TX(116) : TX(117))); ({ const Value t1360[] = {f140(element(element(p_9158, i_9159), 0.0), x_9127, ox_9137, m3_9125, dir_9126), Value(f141(element(element(p_9158, i_9159), 1.0), y_9128, m3_9125))}; call(t1359, t1358, t1360, uint32_t(2)); }); });
} }
}
(void)({ const Value t1361 = f142(q2_9156, mat5_9130); set(c2_9120, NM(179), t1361, SITE(927)); t1361; });
(void)({ const Value t1362 = w_9157; set(c2_9120, NM(183), t1362, SITE(928)); t1362; });
(void)({ const Value t1363 = c2_9120; invoke(t1363, NM(184), SITE(929), nullptr, uint32_t(0)); });
return undefined;
}
// function 12816
Value w212(const Call& c) { (void)c;   const Value c2_9770 = c.fn->held_()[0];  const Value t2612 = listOf(c[0]); Value x_9801 = element(t2612, 0.0); Value y_9802 = element(t2612, 1.0); Value e_9803 = c[1]; 
return ({ const Value t2613 = c2_9770; const Value t2614 = element(t2613, (truthy(e_9803) ? TX(116) : TX(117))); ({ const Value t2615[] = {x_9801, add(y_9802, Value(0.4))}; call(t2614, t2613, t2615, uint32_t(2)); }); });
}
// modern 13491
Value f239(Value P15_9999, double a2_10000, double w_10001, double h4_10002, double i_10003, Value m3_10004, Value shops_10005) { 
Value q2_10007 = ({ Value t2981 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2981, double(i32((num(f240(1.0, i_10003)) * 5.0)) | i32(0.0))); }); double g_10008 = (truthy(shops_10005) ? 3.8 : 1.0); double fl_10009 = Jmax(1.0, std::floor(((h4_10002 - g_10008) / 2.72))); double up6_10010 = (((h4_10002 - g_10008) - 0.3) / fl_10009); double n3_10011 = Jmax(2.0, Jround((w_10001 / 2.6)));
(void)({ const Value t2982 = P15_9999; ({ const Value t2983[] = {Value(a2_10000), Value((-1.0)), Value(w_10001), Value((h4_10002 + 1.0)), q2_10007}; invoke(t2982, NM(113), SITE(1941), t2983, uint32_t(5)); }); });
(void)({ const Value t2984 = P15_9999; ({ const Value t2985[] = {Value((a2_10000 - 0.3)), Value(h4_10002), Value((w_10001 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2984, NM(113), SITE(1942), t2985, uint32_t(5)); }); });
if (less(f240(2.0, i_10003), Value(0.4), 0)) {
(void)({ const Value t2986 = P15_9999; ({ const Value t2987[] = {Value((a2_10000 + (w_10001 * 0.2))), Value((h4_10002 + 0.4)), Value((w_10001 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2986, NM(113), SITE(1943), t2987, uint32_t(5)); }); });
}
if ((less(m3_10004, Value(3.0), 1) && less(f240(3.0, i_10003), Value(0.5), 0))) {
(void)({ const Value t2988 = P15_9999; ({ const Value t2989[] = {Value((a2_10000 + (w_10001 * 0.42))), Value(g_10008), Value((w_10001 * 0.16)), Value((h4_10002 - g_10008)), ({ const Value t2990 = q2_10007; ({ const Value t2991[] = {Value(function(w241, "", 1, {}, 2))}; invoke(t2990, NM(16), SITE(1944), t2991, uint32_t(1)); }); }), Value(false)}; invoke(t2988, NM(113), SITE(1945), t2989, uint32_t(6)); }); });
}
(void)({ const Value t2992 = P15_9999; ({ const Value t2993[] = {Value((a2_10000 + 0.7)), Value((g_10008 + 0.7)), Value(n3_10011), Value(fl_10009), Value(((w_10001 - 1.0) / n3_10011)), Value(up6_10010), Value(1.5), Value(1.5), Value(((i_10003 * 3.0) + 5.0)), (less(m3_10004, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2992, NM(284), SITE(1946), t2993, uint32_t(10)); }); });
if ((less(m3_10004, Value(3.0), 1) && less(f240(4.0, i_10003), Value(0.45), 0))) {
{ double f3_10014 = 0.0;
for (; (f3_10014 < fl_10009); (f3_10014 = (f3_10014 + 1.0))) {
(void)({ const Value t2995 = P15_9999; ({ const Value t2996[] = {Value((a2_10000 + 0.4)), Value(((g_10008 + 0.35) + (f3_10014 * up6_10010))), Value((((w_10001 - 1.0) / n3_10011) + 2.1)), Value(0.95), ({ Value t2997 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2997, double(i32((num(f240(5.0, i_10003)) * 3.0)) | i32(0.0))); })}; invoke(t2995, NM(113), SITE(1947), t2996, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 16401
Value w278(const Call& c) { Globals& G = *now_; (void)c;     Value v_10348 = c[0]; Value i_10349 = c[1]; 
return ({ const Value t3941[] = {v_10348, element(G.GLASS2_704, i_10349), Value(0.56)}; call(G.mix3_261, undefined, t3941, uint32_t(3)); });
}
// function 16489
Value w285(const Call& c) { (void)c;   const double up6_10408 = num(c.fn->held_()[0]);  Value v_10411 = c[0]; 
return Value((num(v_10411) * up6_10408));
}
// off3 20347
double f323(double on13_10678, Box* x_10655, Value L5_10647, Box* psi_10656, Value turn7_10648) { Globals& G = *now_; if (missing(on13_10678)) on13_10678 = 0.0; 
Value u_10679 = ({ const Value t4559[] = {Value((num(add(x_10655->v, Value(on13_10678))) / num(L5_10647)))}; call(G.clamp4_260, undefined, t4559, uint32_t(1)); });
return ({ Value t4561 = psi_10656->v; (num(t4561) - ({ double t4560 = ((num(turn7_10648) * num(u_10679)) * num(u_10679)); (t4560 * (3.0 - (2.0 * num(u_10679)))); })); });
}
// function 20796
Value w384(const Call& c) { (void)c;   const Value high4_10806 = c.fn->held_()[0]; const double y_11036 = num(c.fn->held_()[1]); const Value humps_10804 = c.fn->held_()[2]; const double m3_10795 = num(c.fn->held_()[3]); const Value X_10793 = c.fn->held_()[4]; const Value E2_10801 = c.fn->held_()[5]; const Value H6_10799 = c.fn->held_()[6]; const Value G21_10800 = c.fn->held_()[7];  Value u_11038 = c[0]; 
return Value(std::fabs(num(element(f351(add(Value(y_11036), u_11038), humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 1.0))));
}
// function 20455
Value w416(const Call& c) { (void)c;     Value a2_11154 = c[0]; Value b_11155 = c[1]; 
return add(a2_11154, b_11155);
}
// find2 20883
Value f450(Value s2_11224, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
if (truthy(({ const Value t5554 = ({ const Value t5553 = here3_10746->v; !truthy(t5553) ? t5553 : Value(less(s2_11224, get(here3_10746->v, NM(129), SITE(3552)), 3)); }); !truthy(t5554) ? t5554 : Value(less(s2_11224, get(here3_10746->v, NM(76), SITE(3553)), 0)); }))) {
return here3_10746->v;
}
double j_11225 = std::floor((num(s2_11224) / G.J2_814)); Value l_11226 = f413(Value(j_11225), journeys9_10716, JOURNEYS_10710, seed2_10706);
double i_11227 = (num(lengthOf(l_11226, SITE(3554))) - 1.0);
while (((i_11227 > 0.0) && less(get(element(l_11226, i_11227), NM(129), SITE(3555)), s2_11224, 1))) {
(i_11227 = (i_11227 - 1.0));
}
return (here3_10746->v = f449(f418(j_11225, i_11227, N9_10724), chapters_10718, build9_10742));
}
Value w450(const Call& c) { (void)c; Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f450(c[0], here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// pressure 21003
double f474(Value h4_11321) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_11321)) / 288.15)), 5.25588));
}
// function 22476
Value w535(const Call& c) { (void)c;   const double x02_11758 = num(c.fn->held_()[0]); const double s2_11757 = num(c.fn->held_()[1]); const Value high4_11759 = c.fn->held_()[2];  Value l_11773 = c[0]; 
return ({ const Value t6283 = l_11773; ({ const Value t6284[] = {Value(function(w536, "", 1, {Value(x02_11758), Value(s2_11757), high4_11759}, 2))}; invoke(t6283, NM(16), SITE(4022), t6284, uint32_t(1)); }); });
}
// function 22478
Value w538(const Call& c) { (void)c;     Value p_11777 = c[0]; 
return element(p_11777, 1.0);
}
// function 22729
Value w552(const Call& c) { (void)c;     Value a2_11961 = c[0]; 
return listed({element(a2_11961, 0.0), element(a2_11961, 1.0), add(element(a2_11961, 1.0), Value(4.0))});
}
// function 34693
Value w816(const Call& c) { (void)c;     Value q2_14085 = c[0]; 
return q2_14085;
}
// bone2 34773
Value f826(Value p_14116, Value T6_14117, Value col_14118, Box* few2_14061, Value got_14062, Value c2_14035, bool big4_14048, Value line10_14045, double w_14042) { Globals& G = *now_; 
if (truthy(few2_14061->v)) {
return ({ ({ const Value t11788 = got_14062; ({ const Value t11789[] = {listed({p_14116, T6_14117, col_14118, Value(true)})}; invoke(t11788, NM(2), SITE(7994), t11789, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t11790 = c2_14035; invoke(t11790, NM(180), SITE(7995), nullptr, uint32_t(0)); });
(void)({ const Value t11791 = p_14116; ({ const Value t11792[] = {Value(function(w827, "", 2, {c2_14035}, 2))}; invoke(t11791, NM(21), SITE(7996), t11792, uint32_t(1)); }); });
if (big4_14048) {
{
(void)({ const Value t11793 = line10_14045; set(c2_14035, NM(179), t11793, SITE(7997)); t11793; });
(void)({ const Value t11794 = add(T6_14117, Value((1.3 * w_14042))); set(c2_14035, NM(183), t11794, SITE(7998)); t11794; });
(void)({ const Value t11795 = c2_14035; invoke(t11795, NM(184), SITE(7999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11796 = col_14118; set(c2_14035, NM(179), t11796, SITE(8000)); t11796; });
(void)({ const Value t11798 = ({ const Value t11797[] = {T6_14117, Value((1.1 * w_14042))}; call(G.max2_1302, undefined, t11797, uint32_t(2)); }); set(c2_14035, NM(183), t11798, SITE(8001)); t11798; });
(void)({ const Value t11799 = c2_14035; invoke(t11799, NM(184), SITE(8002), nullptr, uint32_t(0)); });
return undefined;
}
Value w826(const Call& c) { (void)c; Box* few2_14061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_14062 = c.fn->held_()[1]; const Value c2_14035 = c.fn->held_()[2]; const bool big4_14048 = truthy(c.fn->held_()[3]); const Value line10_14045 = c.fn->held_()[4]; const double w_14042 = num(c.fn->held_()[5]); return Value(f826(c[0], c[1], c[2], few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042)); }
// can 35245
Value w857(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value it_14213 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12239 = (num(x_14211) - 0.03); f847(Value(t12239), Value((num(y_14212) - 0.03)), 0.066, 0.13, it_14213, undefined, area5_14206); });
}
// function 39571
Value w1069(const Call& c) { (void)c;     Value v_15447 = c[0]; 
return Value((num(v_15447) * 0.8));
}
// function 41691
static Sleeper g1207(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16201 = c[0]; 
Value o_16202 = ({ const Value t18618 = S37_16201; ({ const Value t18619[] = {({ Obj* t18620 = object(3); copyInto(t18620, ({ const Value t18621 = S37_16201; ({ const Value t18622[] = {TX(1022)}; invoke(t18621, NM(731), SITE(12010), t18622, uint32_t(1)); }); })); t18620->put(NM(104), Value(2.0)); t18620->put(NM(105), TX(1282)); Value{t18620}; }), ({ const Value t18623 = S37_16201; ({ const Value t18624[] = {TX(13), TX(9)}; invoke(t18623, NM(1090), SITE(12011), t18624, uint32_t(2)); }); })}; invoke(t18618, NM(1091), SITE(12012), t18619, uint32_t(2)); }); }); Value d_16203 = ({ const Value t18625 = S37_16201; ({ const Value t18626[] = {TX(1045), o_16202}; invoke(t18625, NM(1092), SITE(12013), t18626, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18627 = o_16202; ({ const Value t18628[] = {get(S37_16201, NM(7), SITE(12014)), get(S37_16201, NM(139), SITE(12015)), made(SHAPE(258), {Value(0.8)})}; invoke(t18627, NM(1089), SITE(12016), t18628, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18629[] = {S37_16201, d_16203, Value(2.0)}; call(G.sniff_7132, undefined, t18629, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18630[] = {S37_16201, d_16203, Value(true)}; call(G.pee_7133, undefined, t18630, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18631 = o_16202; ({ const Value t18632[] = {TX(1139), Value(3.0), made(SHAPE(169), {TX(1131)})}; invoke(t18631, NM(1093), SITE(12017), t18632, uint32_t(3)); }); })});
Value big4_16204 = ({ const Value t18633 = S37_16201; ({ const Value t18634[] = {TX(1035), TX(9)}; invoke(t18633, NM(1091), SITE(12018), t18634, uint32_t(2)); }); }); Value e_16205 = ({ const Value t18635 = S37_16201; ({ const Value t18636[] = {({ const Value t18637[] = {S37_16201}; call(G.breed_1610, undefined, t18637, uint32_t(1)); }), big4_16204}; invoke(t18635, NM(1092), SITE(12019), t18636, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18638 = big4_16204; ({ const Value t18639[] = {add(get(S37_16201, NM(7), SITE(12020)), Value(2.2)), get(S37_16201, NM(139), SITE(12021))}; invoke(t18638, NM(1089), SITE(12022), t18639, uint32_t(2)); }); })});
(void)({ const Value t18640[] = {S37_16201, d_16203, Value((-14.0))}; call(G.bark_1611, undefined, t18640, uint32_t(3)); });
(void)({ const bool t18641 = true; set(d_16203, NM(1094), Value(t18641), SITE(12023)); t18641; });
{ double i_16206 = 0.0;
for (; (i_16206 < 3.0); (i_16206 = (i_16206 + 1.0))) {
{
(void)(co_await Each{({ const Value t18643 = d_16203; ({ const Value t18644[] = {add(get(S37_16201, NM(7), SITE(12024)), Value(0.9)), Value((num(get(S37_16201, NM(139), SITE(12025))) - 0.1)), made(SHAPE(258), {Value(2.0)})}; invoke(t18643, NM(1089), SITE(12026), t18644, uint32_t(3)); }); })});
(void)({ const Value t18645[] = {S37_16201, d_16203, Value((-16.0))}; call(G.bark_1611, undefined, t18645, uint32_t(3)); });
(void)(co_await Each{({ const Value t18646 = d_16203; ({ const Value t18647[] = {add(get(S37_16201, NM(7), SITE(12027)), Value(0.5)), Value((num(get(S37_16201, NM(139), SITE(12028))) - 0.1))}; invoke(t18646, NM(1089), SITE(12029), t18647, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18648 = S37_16201; ({ const Value t18649[] = {({ const Value t18650 = big4_16204; ({ const Value t18651[] = {TX(1141), Value(2.0)}; invoke(t18650, NM(1093), SITE(12030), t18651, uint32_t(2)); }); }), ({ const Value t18652 = o_16202; ({ const Value t18653[] = {TX(1283), Value(2.0)}; invoke(t18652, NM(1093), SITE(12031), t18653, uint32_t(2)); }); })}; invoke(t18648, NM(300), SITE(12032), t18649, uint32_t(2)); }); })});
(void)({ const bool t18654 = false; set(d_16203, NM(1094), Value(t18654), SITE(12033)); t18654; });
(void)({ const Value t18655 = S37_16201; ({ const Value t18656[] = {({ const Value t18657 = big4_16204; ({ const Value t18658[] = {Value(1.0)}; invoke(t18657, NM(590), SITE(12034), t18658, uint32_t(1)); }); })}; invoke(t18655, NM(343), SITE(12035), t18656, uint32_t(1)); }); });
(void)({ e_16205; undefined; });
(void)(co_await Each{({ const Value t18659 = o_16202; ({ const Value t18660[] = {Value((-1.0)), made(SHAPE(258), {Value(0.9)})}; invoke(t18659, NM(590), SITE(12036), t18660, uint32_t(2)); }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41760
static Sleeper g1214(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16211 = c.fn->held_()[0]; const Value g_16213 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18790 = S37_16211; ({ const Value t18791[] = {({ const Value t18792 = S37_16211; ({ const Value t18793[] = {Value(4.0), Value(8.0)}; invoke(t18792, NM(146), SITE(12121), t18793, uint32_t(2)); }); })}; invoke(t18790, NM(1030), SITE(12122), t18791, uint32_t(1)); }); })});
(void)({ const double t18794 = 0.0; set(g_16213, NM(950), Value(t18794), SITE(12123)); t18794; });
(void)({ const double t18795 = 1.0; set(g_16213, NM(122), Value(t18795), SITE(12124)); t18795; });
(void)(co_await Each{({ const Value t18796 = S37_16211; ({ const Value t18797[] = {Value(3.0)}; invoke(t18796, NM(1030), SITE(12125), t18797, uint32_t(1)); }); })});
(void)({ const Value t18798 = ({ 0.0; undefined; }); set(g_16213, NM(122), t18798, SITE(12126)); t18798; });
(void)({ const double t18799 = 1.0; set(g_16213, NM(950), Value(t18799), SITE(12127)); t18799; });
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 42346
Value w1310(const Call& c) { (void)c;   const Value S37_16417 = c.fn->held_()[0];   
return Value(less(get(S37_16417, NM(153), SITE(12967)), Value(200.0), 1));
}
// function 44080
Value w1548(const Call& c) { (void)c;   const Value S37_16933 = c.fn->held_()[0];  Value a2_16937 = c[0]; Value i_16938 = c[1]; 
return ({ const Value t23818 = a2_16937; ({ const Value t23819[] = {Value(({ double t23820 = (num(get(S37_16933, NM(7), SITE(15565))) - 1.2); (t23820 + (num(i_16938) * 1.2)); })), get(S37_16933, NM(139), SITE(15566)), made(SHAPE(258), {Value(0.8)})}; invoke(t23818, NM(1089), SITE(15567), t23819, uint32_t(3)); }); });
}
// function 45068
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17262 = c[0]; 
Value l_17263 = ({ const Value t25797[] = {S37_17262, listed({TX(1023), TX(1246), TX(40), TX(1069)}), ({ const Value t25798 = S37_17262; ({ const Value t25799[] = {Value(1.0), Value(2.0)}; invoke(t25798, NM(1090), SITE(16817), t25799, uint32_t(2)); }); })}; call(G.group4_1603, undefined, t25797, uint32_t(3)); });
(void)(co_await Each{({ const Value t25800 = S37_17262; ({ Arr* t25801 = array(1); spread(t25801, ({ const Value t25802 = l_17263; ({ const Value t25803[] = {Value(function(w1654, "", 2, {}, 2))}; invoke(t25802, NM(16), SITE(16818), t25803, uint32_t(1)); }); })); const Value t25801r = invoke(t25800, NM(300), SITE(16819), t25801->a, uint32_t(t25801->n)); keep(t25801); t25801r; }); })});
(void)({ const Value t25804 = l_17263; ({ const Value t25805[] = {Value(function(w1655, "", 2, {}, 2))}; invoke(t25804, NM(21), SITE(16820), t25805, uint32_t(1)); }); });
{ double i_17268 = 0.0;
for (; (i_17268 < 3.0); (i_17268 = (i_17268 + 1.0))) {
(void)(co_await Each{({ const Value t25807 = S37_17262; ({ Arr* t25808 = array(1); spread(t25808, ({ const Value t25809 = l_17263; ({ const Value t25810[] = {Value(function(w1656, "", 2, {S37_17262}, 2))}; invoke(t25809, NM(16), SITE(16821), t25810, uint32_t(1)); }); })); const Value t25808r = invoke(t25807, NM(300), SITE(16822), t25808->a, uint32_t(t25808->n)); keep(t25808); t25808r; }); })});
} }
(void)(co_await Each{({ const Value t25811 = S37_17262; ({ Arr* t25812 = array(1); spread(t25812, ({ const Value t25813 = l_17263; ({ const Value t25814[] = {Value(function(w1657, "", 1, {}, 2))}; invoke(t25813, NM(16), SITE(16823), t25814, uint32_t(1)); }); })); const Value t25812r = invoke(t25811, NM(300), SITE(16824), t25812->a, uint32_t(t25812->n)); keep(t25812); t25812r; }); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 48376
Value f1799(Value K2_17779, Value a2_17780, Value x_17781, Value y_17782, double m3_17783) { Globals& G = *now_; 
Value roof6_17784 = (({ Value t28192 = get(a2_17780, NM(277), SITE(18407)); !equal(t28192, ({ 0.0; undefined; })); }) ? get(a2_17780, NM(277), SITE(18395)) : Value((equal(({ Value t28189; t28189 = ({ const Value t28191 = ({ const Value t28190 = get(K2_17779, NM(1044), SITE(18404)); if (t28190.none()) goto L28188; get(t28190, NM(1098), SITE(18405)); }); if (t28191.none()) goto L28188; get(t28191, NM(57), SITE(18406)); }); L28188: t28189; }), TX(41)) ? ({ double t28178 = ({ Value t28176 = ({ const Value t28173[] = {Value(((17.0 - num(({ const Value t28174[] = {get(a2_17780, NM(7), SITE(18396))}; call(G.abs7_1646, undefined, t28174, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_1650, undefined, t28173, uint32_t(1)); }); (num(t28176) * num(({ const Value t28175[] = {Value(((25.0 - num(get(a2_17780, NM(139), SITE(18397)))) / 2.0))}; call(G.clamp7_1650, undefined, t28175, uint32_t(1)); }))); }); (t28178 * num(({ const Value t28177[] = {Value(((num(get(a2_17780, NM(139), SITE(18398))) - 12.4) / 2.0))}; call(G.clamp7_1650, undefined, t28177, uint32_t(1)); }))); }) : (equal(({ Value t28185; t28185 = ({ const Value t28187 = ({ const Value t28186 = get(K2_17779, NM(1044), SITE(18401)); if (t28186.none()) goto L28184; get(t28186, NM(1098), SITE(18402)); }); if (t28187.none()) goto L28184; get(t28187, NM(57), SITE(18403)); }); L28184: t28185; }), TX(42)) ? (0.15 + ({ double t28183 = (0.65 * num(({ const Value t28179[] = {Value(((num(get(a2_17780, NM(139), SITE(18399))) - 20.0) / 3.0))}; call(G.clamp7_1650, undefined, t28179, uint32_t(1)); }))); (t28183 * num(({ Arr* t28180 = array(1); spread(t28180, ({ const Value t28181 = G.LAMPS3_1564; ({ const Value t28182[] = {Value(function(w1800, "", 1, {a2_17780}, 2))}; invoke(t28181, NM(16), SITE(18400), t28182, uint32_t(1)); }); })); const Value t28180r = call(G.max8_1645, undefined, t28180->a, uint32_t(t28180->n)); keep(t28180); t28180r; }))); })) : 0.25)))); Value tint4_17785 = ({ const Value t28193[] = {K2_17779, roof6_17784}; call(G.toner_1664, undefined, t28193, uint32_t(2)); }); Value line10_17786 = (truthy(get(K2_17779, NM(1043), SITE(18410))) ? TX(1690) : ({ const Value t28194 = K2_17779; ({ const Value t28195[] = {get(K2_17779, NM(49), SITE(18408)), Value(0.7)}; invoke(t28194, NM(263), SITE(18409), t28195, uint32_t(2)); }); }));
if (truthy(get(a2_17780, NM(1153), SITE(18411)))) {
{
(void)({ const Value t28196 = get(K2_17779, NM(160), SITE(18412)); invoke(t28196, NM(35), SITE(18413), nullptr, uint32_t(0)); });
(void)({ const Value t28197 = get(K2_17779, NM(160), SITE(18414)); const Value t28199 = get(t28197, NM(30), SITE(18415)); const double t28200 = (num(t28199) * num(({ const Value t28201[] = {get(a2_17780, NM(1153), SITE(18416))}; call(G.clamp7_1650, undefined, t28201, uint32_t(1)); }))); set(t28197, NM(30), Value(t28200), SITE(18417)); t28200; });
}
}
if (truthy(get(a2_17780, NM(1105), SITE(18418)))) {
{
(void)({ const Value t28208 = ({ const Value t28207 = ({ Value t28206 = G.THINGS_1671; element(t28206, ({ const Value t28205 = ({ const Value t28204 = ({ const Value t28202[] = {K2_17779, a2_17780}; call(G.outside_1665, undefined, t28202, uint32_t(2)); }); !truthy(t28204) ? t28204 : ({ Value t28203 = G.PACKS2_1670; element(t28203, get(a2_17780, NM(1105), SITE(18419))); }); }); truthy(t28205) ? t28205 : get(a2_17780, NM(1105), SITE(18420)); })); }); truthy(t28207) ? t28207 : Value(function(w1801, "", 0, {}, 2)); }); ({ const Value t28209[] = {K2_17779, a2_17780, x_17781, y_17782, Value(m3_17783), tint4_17785, line10_17786}; call(t28208, undefined, t28209, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_17780, NM(1114), SITE(18421)))) {
{
Value B13_17788 = ({ Value t28210 = G.BEASTS_1405; element(t28210, get(a2_17780, NM(1114), SITE(18422))); }); Value lying5_17789 = get(a2_17780, NM(953), SITE(18423)); Value cloth4_17790 = ({ const bool t28212 = !truthy(get(K2_17779, NM(1043), SITE(18424))); !t28212 ? Value(t28212) : ({ const Value t28211[] = {K2_17779, a2_17780}; call(G.clothes_1666, undefined, t28211, uint32_t(2)); }); });
if (truthy(B13_17788)) {
{
if ((!truthy(get(a2_17780, NM(614), SITE(18425))) && !truthy(get(a2_17780, NM(347), SITE(18426))))) {
(void)({ Value t28217 = x_17781; Value t28218 = y_17782; f1797(K2_17779, t28217, t28218, (({ Value t28216 = ({ const Value t28214 = get(B13_17788, NM(326), SITE(18427)); truthy(t28214) ? t28214 : ({ const Value t28213[] = {Value(0.2), Value((num(get(B13_17788, NM(471), SITE(18428))) * 0.7))}; call(G.max8_1645, undefined, t28213, uint32_t(2)); }); }); (num(t28216) * num(({ const Value t28215 = get(a2_17780, NM(164), SITE(18429)); truthy(t28215) ? t28215 : Value(1.0); }))); }) * m3_17783)); });
}
Value o_17791 = made(SHAPE(356), {get(a2_17780, NM(145), SITE(18430)), (({ Value t28225 = get(a2_17780, NM(142), SITE(18439)); equal(t28225, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B13_17788, NM(334), SITE(18438))) ? get(a2_17780, NM(142), SITE(18431)) : Value(({ double t28224 = ({ Value t28223 = get(a2_17780, NM(142), SITE(18432)); (num(t28223) / num(({ const Value t28222 = ({ const Value t28221 = ({ const Value t28219[] = {get(a2_17780, NM(1114), SITE(18433)), get(a2_17780, NM(362), SITE(18434)), get(a2_17780, NM(164), SITE(18435))}; call(G.STRIDE_1358, undefined, t28219, uint32_t(3)); }); truthy(t28221) ? t28221 : ({ Value t28220 = G.PACE_1625; element(t28220, get(a2_17780, NM(1114), SITE(18436))); }); }); truthy(t28222) ? t28222 : Value((num(get(B13_17788, NM(471), SITE(18437))) * 0.85)); }))); }); (t28224 * G.TAU20_1649); })))), get(a2_17780, NM(50), SITE(18440)), tint4_17785, get(a2_17780, NM(122), SITE(18441)), get(a2_17780, NM(408), SITE(18442)), get(a2_17780, NM(531), SITE(18443)), get(a2_17780, NM(190), SITE(18444)), get(a2_17780, NM(945), SITE(18445)), get(a2_17780, NM(362), SITE(18446)), get(a2_17780, NM(701), SITE(18447)), get(a2_17780, NM(1000), SITE(18448)), get(a2_17780, NM(513), SITE(18449)), get(a2_17780, NM(994), SITE(18450)), get(a2_17780, NM(98), SITE(18451)), get(a2_17780, NM(833), SITE(18452)), get(a2_17780, NM(995), SITE(18453)), ({ const Value t28226 = get(a2_17780, NM(950), SITE(18454)); truthy(t28226) ? t28226 : Value(0.0); }), ({ double t28229 = ({ Value t28228 = get(K2_17779, NM(154), SITE(18455)); (num(t28228) * num(({ const Value t28227 = get(a2_17780, NM(943), SITE(18456)); truthy(t28227) ? t28227 : Value(5.0); }))); }); add(Value(t28229), get(a2_17780, NM(50), SITE(18457))); }), get(a2_17780, NM(1140), SITE(18458)), get(a2_17780, NM(951), SITE(18459)), lying5_17789, get(a2_17780, NM(164), SITE(18460)), get(K2_17779, NM(154), SITE(18461)), Value(0.8), line10_17786});
if (truthy(get(a2_17780, NM(1154), SITE(18462)))) {
{
(void)({ const Value t28230 = get(K2_17779, NM(160), SITE(18463)); invoke(t28230, NM(35), SITE(18464), nullptr, uint32_t(0)); });
(void)({ const Value t28231 = get(K2_17779, NM(160), SITE(18465)); ({ const Value t28232[] = {x_17781, y_17782}; invoke(t28231, NM(201), SITE(18466), t28232, uint32_t(2)); }); });
(void)({ const Value t28233 = get(K2_17779, NM(160), SITE(18467)); ({ const Value t28234[] = {get(a2_17780, NM(1154), SITE(18468))}; invoke(t28233, NM(629), SITE(18469), t28234, uint32_t(1)); }); });
(void)(x_17781 = (y_17782 = Value(0.0)));
}
}
if (truthy(({ const Value t28235 = get(B13_17788, NM(334), SITE(18470)); !truthy(t28235) ? t28235 : Value(!less(get(a2_17780, NM(701), SITE(18471)), Value(0.01), 1)); }))) {
(void)({ const Value t28236 = B13_17788; ({ const Value t28237[] = {get(K2_17779, NM(160), SITE(18472)), x_17781, y_17782, Value(m3_17783), ({ Obj* t28238 = object(2); copyInto(t28238, o_17791); t28238->put(NM(313), Value(function(w1802, "tone", 1, {tint4_17785}, 2))); Value{t28238}; })}; invoke(t28236, NM(334), SITE(18473), t28237, uint32_t(5)); }); });
} else {
(void)({ Value t28254 = get(K2_17779, NM(160), SITE(18474)); Value t28255 = get(a2_17780, NM(1114), SITE(18475)); Value t28256 = x_17781; Value t28257 = y_17782; f1029(t28254, t28255, t28256, t28257, Value(m3_17783), ({ Obj* t28239 = object(8); copyInto(t28239, o_17791); copyInto(t28239, (truthy(cloth4_17790) ? made(SHAPE(357), {made(SHAPE(358), {({ const Value t28240[] = {get(cloth4_17790, NM(718), SITE(18476))}; call(tint4_17785, undefined, t28240, uint32_t(1)); }), ({ const Value t28241[] = {get(cloth4_17790, NM(169), SITE(18477))}; call(tint4_17785, undefined, t28241, uint32_t(1)); }), ({ const Value t28243 = get(cloth4_17790, NM(671), SITE(18478)); !truthy(t28243) ? t28243 : ({ const Value t28242[] = {get(cloth4_17790, NM(671), SITE(18479))}; call(tint4_17785, undefined, t28242, uint32_t(1)); }); })})}) : Value(0.0))); t28239->put(NM(182), ({ const Value t28244[] = {(truthy(cloth4_17790) ? get(cloth4_17790, NM(194), SITE(18480)) : get(a2_17780, NM(194), SITE(18481)))}; call(tint4_17785, undefined, t28244, uint32_t(1)); })); t28239->put(NM(341), ({ const Value t28245[] = {({ const Value t28246[] = {(truthy(cloth4_17790) ? get(cloth4_17790, NM(194), SITE(18482)) : get(a2_17780, NM(194), SITE(18483)))}; call(G.dark_1667, undefined, t28246, uint32_t(1)); })}; call(tint4_17785, undefined, t28245, uint32_t(1)); })); t28239->put(NM(946), ({ const Value t28248 = get(a2_17780, NM(946), SITE(18484)); !truthy(t28248) ? t28248 : ({ const Value t28247[] = {get(a2_17780, NM(946), SITE(18485))}; call(tint4_17785, undefined, t28247, uint32_t(1)); }); })); t28239->put(NM(616), (truthy(get(a2_17780, NM(616), SITE(18488))) ? ({ const Value t28249[] = {get(a2_17780, NM(616), SITE(18486))}; call(tint4_17785, undefined, t28249, uint32_t(1)); }) : (truthy(cloth4_17790) ? ({ const Value t28250[] = {get(a2_17780, NM(194), SITE(18487))}; call(tint4_17785, undefined, t28250, uint32_t(1)); }) : ({ 0.0; undefined; })))); t28239->put(NM(972), ({ const Value t28251[] = {TX(831)}; call(tint4_17785, undefined, t28251, uint32_t(1)); })); t28239->put(NM(970), ({ const Value t28253 = get(a2_17780, NM(970), SITE(18489)); !truthy(t28253) ? t28253 : ({ const Value t28252[] = {TX(1691)}; call(tint4_17785, undefined, t28252, uint32_t(1)); }); })); Value{t28239}; })); });
}
if (truthy(get(a2_17780, NM(1154), SITE(18490)))) {
(void)({ const Value t28258 = get(K2_17779, NM(160), SITE(18491)); invoke(t28258, NM(40), SITE(18492), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_17780, NM(614), SITE(18493)))) {
(void)({ Value t28260 = x_17781; Value t28261 = y_17782; f1797(K2_17779, t28260, t28261, ((0.35 * m3_17783) * num(({ const Value t28259 = get(a2_17780, NM(164), SITE(18494)); truthy(t28259) ? t28259 : Value(1.0); })))); });
}
Value out10_17794 = ({ const Value t28262[] = {K2_17779, a2_17780}; call(G.outside_1665, undefined, t28262, uint32_t(2)); });
(void)({ Value t28266 = get(K2_17779, NM(160), SITE(18495)); Value t28267 = x_17781; Value t28268 = y_17782; f815(t28266, t28267, t28268, Value(m3_17783), ({ Obj* t28263 = object(6); copyInto(t28263, a2_17780); copyInto(t28263, ({ const Value t28264[] = {K2_17779, a2_17780}; call(G.clothes_1666, undefined, t28264, uint32_t(2)); })); t28263->put(NM(318), tint4_17785); t28263->put(NM(49), line10_17786); t28263->put(NM(154), ({ Value t28265 = get(K2_17779, NM(154), SITE(18496)); add(t28265, get(a2_17780, NM(50), SITE(18497))); })); t28263->put(NM(153), get(a2_17780, NM(153), SITE(18498))); Value{t28263}; })); });
if (truthy(({ const Value t28269 = get(a2_17780, NM(132), SITE(18499)); !truthy(t28269) ? t28269 : Value(!truthy(out10_17794)); }))) {
{
const Value t28270 = listOf(get(a2_17780, NM(132), SITE(18500))); Value k_17795 = element(t28270, 0.0); Value dx_17796 = element(t28270, 1.0); Value dy_17797 = element(t28270, 2.0); Value col_17798 = element(t28270, 3.0); double h4_17799 = (num(({ const Value t28271 = get(a2_17780, NM(164), SITE(18501)); truthy(t28271) ? t28271 : Value(1.0); })) * m3_17783);
(void)({ Value t28277 = get(K2_17779, NM(160), SITE(18502)); Value t28278 = ({ Value t28272 = x_17781; add(t28272, Value(((num(get(a2_17780, NM(145), SITE(18503))) * num(dx_17796)) * h4_17799))); }); double t28279 = ({ Value t28273 = y_17782; (num(t28273) - (num(dy_17797) * h4_17799)); }); f1029(t28277, k_17795, t28278, Value(t28279), Value(m3_17783), made(SHAPE(359), {get(a2_17780, NM(145), SITE(18504)), ({ const Value t28274[] = {({ const Value t28275 = col_17798; truthy(t28275) ? t28275 : TX(57); })}; call(tint4_17785, undefined, t28274, uint32_t(1)); }), ({ const Value t28276[] = {TX(92)}; call(tint4_17785, undefined, t28276, uint32_t(1)); }), line10_17786, Value((num(get(K2_17779, NM(154), SITE(18505))) * 4.0)), get(K2_17779, NM(154), SITE(18506)), get(a2_17780, NM(50), SITE(18507))})); });
}
}
}
}
}
if (truthy(get(a2_17780, NM(1153), SITE(18508)))) {
(void)({ const Value t28280 = get(K2_17779, NM(160), SITE(18509)); invoke(t28280, NM(40), SITE(18510), nullptr, uint32_t(0)); });
}
return undefined;
}
// trunk3 49715
Value f1815(double T6_17913, Value q2_17857, Value o_17856, Value wag_17863, bool moving_17864, double ph_17868, Value c2_17851) { Globals& G = *now_; 
const Value t28576 = listOf(get(q2_17857, NM(230), SITE(18793))); Value tx_17914 = element(t28576, 0.0); Value ty_17915 = element(t28576, 1.0); Value W9_17916 = element(t28576, 2.0); Value len3_17917 = element(t28576, 3.0); Value e_17918 = ({ const Value t28577 = get(o_17856, NM(950), SITE(18794)); truthy(t28577) ? t28577 : Value(0.0); }); double sw_17919 = ({ double t28578 = (std::sin((num(wag_17863) * 0.7)) * 0.12); (t28578 + (moving_17864 ? (std::sin((ph_17868 * G.TAU22_1678)) * 0.08) : 0.0)); }); double n3_17920 = 8.0; Value L5_17921 = Value(array()); Value R5_17922 = Value(array());
{ double i_17923 = 0.0;
for (; (i_17923 <= n3_17920); (i_17923 = (i_17923 + 1.0))) {
{
double u_17924 = (i_17923 / n3_17920); double X_17925 = ({ double t28582 = ({ Value t28581 = ({ Value t28580 = add(tx_17914, Value((num(W9_17916) * (0.32 + (0.3 * std::sin((u_17924 * 2.4))))))); add(t28580, Value(((((sw_17919 * u_17924) * u_17924) * num(len3_17917)) * 0.5))); }); (num(t28581) - (((u_17924 * u_17924) * num(W9_17916)) * 0.5)); }); (t28582 - (((num(e_17918) * Jmax(0.0, (u_17924 - 0.55))) * num(len3_17917)) * 0.9)); }); double Y_17926 = ({ double t28584 = (num(ty_17915) - ({ double t28583 = (u_17924 * num(len3_17917)); (t28583 * (1.0 - (0.12 * num(e_17918)))); })); (t28584 + (((num(e_17918) * Jpow(Jmax(0.0, (u_17924 - 0.62)), 1.2)) * num(len3_17917)) * 0.9)); }); double t_17927 = ((num(W9_17916) * ((0.5 - (0.34 * u_17924)) + (0.24 * Jpow((1.0 - u_17924), 5.0)))) + T6_17913);
(void)({ const Value t28585 = L5_17921; ({ const Value t28586[] = {listed({Value((X_17925 - t_17927)), Value((Y_17926 + (t_17927 * 0.3)))})}; invoke(t28585, NM(2), SITE(18795), t28586, uint32_t(1)); }); });
(void)({ const Value t28587 = R5_17922; ({ const Value t28588[] = {listed({Value((X_17925 + t_17927)), Value((Y_17926 - (t_17927 * 0.1)))})}; invoke(t28587, NM(1143), SITE(18796), t28588, uint32_t(1)); }); });
}
} }
(void)({ const Value t28589 = c2_17851; invoke(t28589, NM(180), SITE(18797), nullptr, uint32_t(0)); });
for (Walk t28590(({ Arr* t28591 = array(2); spread(t28591, L5_17921); spread(t28591, R5_17922); Value{t28591}; })); t28590.next();) { Value p_17928 = t28590.now();
(void)({ const Value t28592 = c2_17851; ({ Arr* t28593 = array(1); spread(t28593, p_17928); const Value t28593r = invoke(t28592, NM(186), SITE(18798), t28593->a, uint32_t(t28593->n)); keep(t28593); t28593r; }); });
}
(void)({ const Value t28594 = c2_17851; invoke(t28594, NM(185), SITE(18799), nullptr, uint32_t(0)); });
return undefined;
}
// inPool 50520
bool f1838(Value p_18094, double x_18095, double y_18096, Value b_18097) { if (missing(b_18097)) b_18097 = get(p_18094, NM(127), SITE(19320)); 
if (truthy(({ const Value t29113 = get(p_18094, NM(128), SITE(19321)); !truthy(t29113) ? t29113 : Value(({ double t29112 = (x_18095 * Jsign(num(get(p_18094, NM(128), SITE(19322))))); (t29112 > std::fabs(num(get(p_18094, NM(128), SITE(19323))))); })); }))) {
return false;
}
Value s2_18098 = get(p_18094, NM(137), SITE(19324)); double X_18099 = ({ double t29114 = (x_18095 + (0.05 * std::sin(num(add(Value((y_18096 * 3.9)), s2_18098))))); (t29114 + (0.018 * std::sin((((y_18096 * 8.3) + (x_18095 * 5.0)) + (num(s2_18098) * 2.1))))); }); double Y_18100 = ({ double t29115 = (y_18096 + (0.09 * std::sin((((x_18095 * 4.6) + (y_18096 * 1.9)) + (num(s2_18098) * 1.3))))); (t29115 + (0.025 * std::sin(((x_18095 * 10.0) + (num(s2_18098) * 0.7))))); });
double f3_18101 = 0.0;
{ double j_18102 = 0.0;
for (; (j_18102 < 16.0); (void)(j_18102 = (j_18102 + 4.0))) {
{
double u_18103 = ({ double t29117 = (X_18099 - num(element(b_18097, j_18102))); (t29117 / num(element(b_18097, (j_18102 + 2.0)))); }); double v_18104 = ({ double t29118 = (Y_18100 - num(element(b_18097, (j_18102 + 1.0)))); (t29118 / num(element(b_18097, (j_18102 + 3.0)))); }); double q2_18105 = (1.0 - (((u_18103 * u_18103) + (v_18104 * v_18104)) * 0.25));
if ((q2_18105 > 0.0)) {
(void)(f3_18101 = (f3_18101 + (q2_18105 * q2_18105)));
}
}
} }
return (f3_18101 > 0.5625);
}
// function 53947
Value w1910(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19186 = c.fn->held_()[0]; const double day17_19189 = num(c.fn->held_()[1]);  Value l_19195 = c[0]; 
(void)({ const Value t30928 = G.SUNS_1852; ({ const Value t30929[] = {world_19186, made(SHAPE(387), {Value(day17_19189), l_19195})}; invoke(t30928, NM(200), SITE(20332), t30929, uint32_t(2)); }); });
return l_19195;
}
// kAt 57999
Value f1999(Value X_19825, Value parts5_19801) { 
return get(({ const Value t32344 = ({ const Value t32342 = parts5_19801; ({ const Value t32343[] = {Value(function(w2000, "", 1, {X_19825}, 2))}; invoke(t32342, NM(381), SITE(21131), t32343, uint32_t(1)); }); }); truthy(t32344) ? t32344 : element(parts5_19801, 0.0); }), NM(164), SITE(21132));
}
// function 58034
Value w2004(const Call& c) { (void)c;   const Value m3_19844 = c.fn->held_()[0];  Value v_19850 = c[0]; Value i_19851 = c[1]; 
return Value(((num(v_19850) * Jround((num(element(get(m3_19844, NM(202), SITE(21156)), i_19851)) * 24.0))) / 24.0));
}
// trace4 58046
Value f2005(Value m3_19857, double s0_19858, Value c2_19780, Value PX_19781, Value PY_19782, Value H6_19790) { if (missing(s0_19858)) s0_19858 = 0.0; 
return ({ const Value t32366 = get(m3_19857, NM(254), SITE(21157)); ({ const Value t32367[] = {Value(function(w2006, "", 2, {m3_19857, Value(s0_19858), c2_19780, PX_19781, PY_19782, H6_19790}, 2))}; invoke(t32366, NM(21), SITE(21158), t32367, uint32_t(1)); }); });
}
// done2 58314
Value f2056(Box* l_20123, Value c2_19997, Value PX_19998, Value X02_20011, Value dX_20013, Box* mid5_20037, Value Q6_20009, Value a2_20122, Value PY_19999, Value H6_20015, Value b_20121, Value css12_20001, Value mixc17_20002, Value L5_20003) { 
if (less(lengthOf(l_20123->v, SITE(21384)), Value(1.0), 1)) {
{
(void)({ const Value t32751 = c2_19997; invoke(t32751, NM(180), SITE(21385), nullptr, uint32_t(0)); });
(void)({ const Value t32752 = l_20123->v; ({ const Value t32753[] = {Value(function(w2057, "", 2, {c2_19997, PX_19998, X02_20011, dX_20013, Value(reinterpret_cast<uint64_t>(mid5_20037), 0), Q6_20009, a2_20122, PY_19999, H6_20015}, 2))}; invoke(t32752, NM(21), SITE(21386), t32753, uint32_t(1)); }); });
for (Walk t32754(({ const Value t32755 = l_20123->v; invoke(t32755, NM(222), SITE(21387), nullptr, uint32_t(0)); })); t32754.next();) { Value i_20129 = t32754.now();
(void)({ const Value t32756 = c2_19997; ({ const Value t32757[] = {({ const Value t32758[] = {add(X02_20011, Value((num(i_20129) * num(dX_20013)))), Value(({ double t32759 = f2058(element(Q6_20009, i_20129)); (t32759 + (num(b_20121) * f2055(i_20129, Q6_20009))); }))}; call(PX_19998, undefined, t32758, uint32_t(2)); }), ({ const Value t32760[] = {({ const Value t32761[] = {add(X02_20011, Value((num(i_20129) * num(dX_20013))))}; call(H6_20015, undefined, t32761, uint32_t(1)); }), Value(({ double t32762 = f2058(element(Q6_20009, i_20129)); (t32762 + (num(b_20121) * f2055(i_20129, Q6_20009))); }))}; call(PY_19999, undefined, t32760, uint32_t(2)); })}; invoke(t32756, NM(186), SITE(21388), t32757, uint32_t(2)); }); });
}
(void)({ const Value t32763 = c2_19997; invoke(t32763, NM(185), SITE(21389), nullptr, uint32_t(0)); });
(void)({ const Value t32765 = ({ const Value t32764[] = {f2028(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc17_20002, L5_20003), Value(0.82)}; call(css12_20001, undefined, t32764, uint32_t(2)); }); set(c2_19997, NM(27), t32765, SITE(21390)); t32765; });
(void)({ const Value t32766 = c2_19997; invoke(t32766, NM(182), SITE(21391), nullptr, uint32_t(0)); });
}
}
(void)(l_20123->v = Value(array()));
return undefined;
}
// function 58354
Value w2069(const Call& c) { (void)c;     Value q2_20155 = c[0]; 
return Value(less(get(q2_20155, NM(544), SITE(21401)), Value(0.02), 1));
}
// put7 58982
Value f2114(Value o_20577, Value M7_20578, double grey2_20424, Value land2_20448, Value dusty2_20426, Value share__20433) { Globals& G = *now_; 
double g_20579 = (num(({ Value t33634 = ({ Value t33633 = element(o_20577, 0.0); add(t33633, element(o_20577, 1.0)); }); add(t33634, element(o_20577, 2.0)); })) / 3.0); double r_20580 = ({ Value t33636 = ({ const Value t33635[] = {element(o_20577, 0.0), Value(g_20579), Value(grey2_20424)}; call(G.mix3_261, undefined, t33635, uint32_t(3)); }); (num(t33636) * num(element(M7_20578, 0.0))); }); double e_20581 = ({ Value t33638 = ({ const Value t33637[] = {element(o_20577, 1.0), Value(g_20579), Value(grey2_20424)}; call(G.mix3_261, undefined, t33637, uint32_t(3)); }); (num(t33638) * num(element(M7_20578, 1.0))); }); double b_20582 = ({ Value t33640 = ({ const Value t33639[] = {element(o_20577, 2.0), Value(g_20579), Value(grey2_20424)}; call(G.mix3_261, undefined, t33639, uint32_t(3)); }); (num(t33640) * num(element(M7_20578, 2.0))); });
return listed({({ const Value t33641[] = {element(land2_20448, 0.0), (truthy(dusty2_20426) ? ({ const Value t33642[] = {Value(r_20580), Value((g_20579 * 0.8)), Value((num(dusty2_20426) * 0.5))}; call(G.mix3_261, undefined, t33642, uint32_t(3)); }) : Value(r_20580)), share__20433}; call(G.mix3_261, undefined, t33641, uint32_t(3)); }), ({ const Value t33643[] = {element(land2_20448, 1.0), (truthy(dusty2_20426) ? ({ const Value t33644[] = {Value(e_20581), Value((g_20579 * 0.62)), Value((num(dusty2_20426) * 0.5))}; call(G.mix3_261, undefined, t33644, uint32_t(3)); }) : Value(e_20581)), share__20433}; call(G.mix3_261, undefined, t33643, uint32_t(3)); }), ({ const Value t33645[] = {element(land2_20448, 2.0), (truthy(dusty2_20426) ? ({ const Value t33646[] = {Value(b_20582), Value((g_20579 * 0.4)), Value((num(dusty2_20426) * 0.5))}; call(G.mix3_261, undefined, t33646, uint32_t(3)); }) : Value(b_20582)), share__20433}; call(G.mix3_261, undefined, t33645, uint32_t(3)); })});
}
// P15 59504
Value f2147(double u_20926, double v_20927, double x02_20921, double d_20879, double y12_20923, Box* frame5_20857) { 
return listed({Value((x02_20921 - ((d_20879 * u_20926) * 0.52))), Value((((y12_20923 - 0.02) - (v_20927 * 0.32)) + (0.05 * std::sin(num(add(Value((u_20926 * 5.0)), frame5_20857->v))))))});
}
// joint3 61680
Value f2165(Value X_21074, double f3_21075, double w_21076, Value out10_21055, Value L5_21056, Value R5_21057) { if (missing(f3_21075)) f3_21075 = 0.62; if (missing(w_21076)) w_21076 = 0.06; 
return ({ const Value t34441 = out10_21055; ({ const Value t34442[] = {made(SHAPE(412), {listed({listed({X_21074, L5_21056}), listed({X_21074, R5_21057})}), Value(w_21076), listed({Value(f3_21075), Value(f3_21075), Value(f3_21075)})})}; invoke(t34441, NM(2), SITE(22165), t34442, uint32_t(1)); }); });
}
// rag 61724
double f2175(Value k_21142, double j_21143, bool whole3_21133, Value h4_21131, double w_21129) { 
return (whole3_21133 ? 0.0 : ((0.34 * (num(({ const Value t34518[] = {Value((92.0 + j_21143)), k_21142}; call(h4_21131, undefined, t34518, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_21129 / 1.4))));
}
// function 61763
Value w2183(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value out10_21055 = c.fn->held_()[1];  Value i_21179 = c[0]; Value X_21180 = c[1]; Value h4_21181 = c[2]; 
if (less(({ const Value t34566[] = {Value(0.0)}; call(h4_21181, undefined, t34566, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_21182 = (less(({ const Value t34570[] = {Value(1.0)}; call(h4_21181, undefined, t34570, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t34568 = add(L5_21056, Value(0.9)); add(t34568, Value((1.2 * num(({ const Value t34567[] = {Value(2.0)}; call(h4_21181, undefined, t34567, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t34569[] = {Value(2.0)}; call(h4_21181, undefined, t34569, uint32_t(1)); })))))); double r_21183 = (0.3 + (0.3 * num(({ const Value t34571[] = {Value(3.0)}; call(h4_21181, undefined, t34571, uint32_t(1)); })))); Value x_21184 = add(X_21180, Value((9.0 * num(({ const Value t34572[] = {Value(4.0)}; call(h4_21181, undefined, t34572, uint32_t(1)); }))))); bool brick2_21185 = less(({ const Value t34573[] = {Value(5.0)}; call(h4_21181, undefined, t34573, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t34574 = listed({listed({x_21184, Value((num(o_21182) - r_21183))}), listed({add(x_21184, Value((1.5 * r_21183))), Value((num(o_21182) - (r_21183 * 0.7)))}), listed({add(x_21184, Value((1.6 * r_21183))), add(o_21182, Value(r_21183))}), listed({Value((num(x_21184) - (0.2 * r_21183))), add(o_21182, Value((r_21183 * 0.8)))})}); f2172(t34574, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_21055); });
{ double k_21186 = 0.0;
for (; (k_21186 < 4.0); (k_21186 = (k_21186 + 1.0))) {
{
Value u_21187 = ({ Value t34576 = add(x_21184, Value(0.12)); add(t34576, Value(((double(i32(k_21186) & i32(1.0)) * r_21183) * 0.72))); }); double g_21188 = ({ double t34577 = (num(o_21182) - (r_21183 * 0.55)); (t34577 + ((double(i32(k_21186) >> (u32(1.0) & 31)) * r_21183) * 0.68)); });
(void)({ Value t34580 = listed({listed({u_21187, Value(g_21188)}), listed({add(u_21187, Value((r_21183 * 0.6))), Value((g_21188 + 0.03))}), listed({add(u_21187, Value((r_21183 * 0.6))), Value((g_21188 + (r_21183 * 0.5)))}), listed({u_21187, Value((g_21188 + (r_21183 * 0.52)))})}); f2172(t34580, ({ const Value t34578[] = {(brick2_21185 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t34579[] = {Value(6.0), Value(k_21186)}; call(h4_21181, undefined, t34579, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim_2106, undefined, t34578, uint32_t(2)); }), 4.0, undefined, out10_21055); });
}
} }
}
}
return undefined;
}
// col 62000
Value f2209(Value X_21385, Value cache2_21367, Value sc_21360, Value out10_21362) { 
Value p_21386 = ({ const Value t34915 = cache2_21367; ({ const Value t34916[] = {X_21385}; invoke(t34915, NM(197), SITE(22309), t34916, uint32_t(1)); }); });
if (!truthy(p_21386)) {
(void)({ const Value t34917 = cache2_21367; ({ const Value t34918[] = {X_21385, (p_21386 = ({ const Value t34919 = sc_21360; ({ const Value t34920[] = {X_21385, out10_21362}; invoke(t34919, NM(194), SITE(22310), t34920, uint32_t(2)); }); }))}; invoke(t34917, NM(200), SITE(22311), t34918, uint32_t(2)); }); });
}
return p_21386;
}
// within5 63966
bool f2275(Value P16_22180, Value x_22181, Value y_22182) { 
bool on13_22183 = false;
{ double i_22184 = 0.0; double j_22185 = (num(lengthOf(P16_22180, SITE(23791))) - 1.0);
for (; ({ double t37106 = i_22184; less(Value(t37106), lengthOf(P16_22180, SITE(23792)), 0); }); (void)(j_22185 = ({ const double t37104 = i_22184; i_22184 = (t37104 + 1.0); t37104; }))) {
if ((({ bool t37107 = less(element(element(P16_22180, i_22184), 1.0), y_22182, 1); !(t37107 == less(element(element(P16_22180, j_22185), 1.0), y_22182, 1)); }) && less(x_22181, ({ double t37112 = ({ double t37111 = ({ double t37109 = ({ Value t37108 = element(element(P16_22180, j_22185), 0.0); (num(t37108) - num(element(element(P16_22180, i_22184), 0.0))); }); (t37109 * (num(y_22182) - num(element(element(P16_22180, i_22184), 1.0)))); }); (t37111 / ({ Value t37110 = element(element(P16_22180, j_22185), 1.0); (num(t37110) - num(element(element(P16_22180, i_22184), 1.0))); })); }); add(Value(t37112), element(element(P16_22180, i_22184), 0.0)); }), 0))) {
(void)(on13_22183 = !on13_22183);
}
} }
return on13_22183;
}
// flush2 66146
Value f2434(Box* l_23394, Box* c2_21661, Box* PX_21697, Box* PY_21698, Value world_21663, Value low9_23393, Value up6_23392, double m3_23388, Value z_23386, Box* L5_21718, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
if (less(lengthOf(l_23394->v, SITE(25589)), Value(2.0), 1)) {
{
(void)({ const Value t40309 = c2_21661->v; invoke(t40309, NM(180), SITE(25590), nullptr, uint32_t(0)); });
for (Walk t40310(l_23394->v); t40310.next();) { const Value t40311 = listOf(t40310.now()); Value X_23404 = element(t40311, 0.0); Value h5_23405 = element(t40311, 1.0);
(void)({ const Value t40312 = c2_21661->v; ({ const Value t40313[] = {f2528(X_23404, f2428(X_23404, world_21663), carX_21692, s2_21684, f3_21682, dz_21674), Value(({ Value t40316 = add(({ const Value t40314 = world_21663; ({ const Value t40315[] = {X_23404}; invoke(t40314, NM(42), SITE(25591), t40315, uint32_t(1)); }); }), h5_23405); f2529(t40316, f2428(X_23404, world_21663), yh_21694, H0_21691, f3_21682, dz_21674); }))}; invoke(t40312, NM(186), SITE(25592), t40313, uint32_t(2)); }); });
}
{ double i_23406 = (num(lengthOf(l_23394->v, SITE(25593))) - 1.0);
for (; (i_23406 >= 0.0); (i_23406 = (i_23406 - 1.0))) {
(void)({ const Value t40318 = c2_21661->v; ({ const Value t40319[] = {({ Value t40322 = element(({ Value t40320 = l_23394->v; element(t40320, i_23406); }), 0.0); f2528(t40322, f2428(element(({ Value t40321 = l_23394->v; element(t40321, i_23406); }), 0.0), world_21663), carX_21692, s2_21684, f3_21682, dz_21674); }), Value(({ Value t40327 = ({ const Value t40323 = world_21663; ({ const Value t40324[] = {element(({ Value t40325 = l_23394->v; element(t40325, i_23406); }), 0.0)}; invoke(t40323, NM(42), SITE(25594), t40324, uint32_t(1)); }); }); f2529(t40327, f2428(element(({ Value t40326 = l_23394->v; element(t40326, i_23406); }), 0.0), world_21663), yh_21694, H0_21691, f3_21682, dz_21674); }))}; invoke(t40318, NM(186), SITE(25595), t40319, uint32_t(2)); }); });
} }
(void)({ const Value t40328 = c2_21661->v; invoke(t40328, NM(185), SITE(25596), nullptr, uint32_t(0)); });
(void)({ Value t40331 = c2_21661->v; ({ const Value t40330 = ({ const Value t40329[] = {low9_23393}; call(G.css2_2023, undefined, t40329, uint32_t(1)); }); set(t40331, NM(27), t40330, SITE(25597)); t40330; }); });
(void)({ const Value t40332 = c2_21661->v; invoke(t40332, NM(182), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40333 = c2_21661->v; invoke(t40333, NM(180), SITE(25599), nullptr, uint32_t(0)); });
for (Walk t40334(l_23394->v); t40334.next();) { const Value t40335 = listOf(t40334.now()); Value X_23407 = element(t40335, 0.0); Value h5_23408 = element(t40335, 1.0);
(void)({ const Value t40336 = c2_21661->v; ({ const Value t40337[] = {f2528(X_23407, f2428(X_23407, world_21663), carX_21692, s2_21684, f3_21682, dz_21674), Value(({ Value t40340 = add(({ const Value t40338 = world_21663; ({ const Value t40339[] = {X_23407}; invoke(t40338, NM(42), SITE(25600), t40339, uint32_t(1)); }); }), h5_23408); f2529(t40340, f2428(X_23407, world_21663), yh_21694, H0_21691, f3_21682, dz_21674); }))}; invoke(t40336, NM(186), SITE(25601), t40337, uint32_t(2)); }); });
}
(void)({ Value t40343 = c2_21661->v; ({ const Value t40342 = ({ const Value t40341[] = {up6_23392}; call(G.css2_2023, undefined, t40341, uint32_t(1)); }); set(t40343, NM(179), t40342, SITE(25602)); t40342; }); });
(void)({ const double t40344 = Jmax(1.6, (0.16 * m3_23388)); set(c2_21661->v, NM(183), Value(t40344), SITE(25603)); t40344; });
(void)({ const Value t40345 = c2_21661->v; invoke(t40345, NM(184), SITE(25604), nullptr, uint32_t(0)); });
if (truthy(({ const Value t40346 = l_23394->v; ({ const Value t40347[] = {Value(function(w2435, "", 1, {}, 2))}; invoke(t40346, NM(56), SITE(25605), t40347, uint32_t(1)); }); }))) {
{
(void)({ const Value t40348 = c2_21661->v; invoke(t40348, NM(180), SITE(25606), nullptr, uint32_t(0)); });
for (Walk t40349(listed({Value(0.3), Value(0.55), Value(0.8)})); t40349.next();) { Value e_23410 = t40349.now();
{
bool pen7_23411 = false;
for (Walk t40350(l_23394->v); t40350.next();) { const Value t40351 = listOf(t40350.now()); Value X_23412 = element(t40351, 0.0); Value h5_23413 = element(t40351, 1.0);
{
if (less(h5_23413, Value(0.9), 0)) {
{
(void)(pen7_23411 = false);
continue;
}
}
Value x_23414 = f2528(X_23412, z_23386, carX_21692, s2_21684, f3_21682, dz_21674); double y_23415 = f2529(({ Value t40357 = ({ Value t40354 = ({ const Value t40352 = world_21663; ({ const Value t40353[] = {X_23412}; invoke(t40352, NM(42), SITE(25607), t40353, uint32_t(1)); }); }); add(t40354, Value((num(h5_23413) * num(e_23410)))); }); add(t40357, Value((0.05 * num(({ const Value t40355[] = {get(world_21663, NM(137), SITE(25608)), Value(834.0), Value(({ double t40356 = (num(X_23412) / 9.0); (t40356 + (num(e_23410) * 9.0)); }))}; call(G.noise_265, undefined, t40355, uint32_t(3)); }))))); }), z_23386, yh_21694, H0_21691, f3_21682, dz_21674);
if (pen7_23411) { (void)({ const Value t40358 = c2_21661->v; ({ const Value t40359[] = {x_23414, Value(y_23415)}; invoke(t40358, NM(186), SITE(25609), t40359, uint32_t(2)); }); });
 } else { (void)({ const Value t40360 = c2_21661->v; ({ const Value t40361[] = {x_23414, Value(y_23415)}; invoke(t40360, NM(187), SITE(25610), t40361, uint32_t(2)); }); });
 }
(void)(pen7_23411 = true);
}
}
}
}
(void)({ Value t40365 = c2_21661->v; ({ const Value t40364 = ({ const Value t40362[] = {({ const Value t40363[] = {low9_23393, get(L5_21718->v, NM(79), SITE(25611)), Value(0.35)}; call(G.mixc2_2024, undefined, t40363, uint32_t(3)); }), Value(0.5)}; call(G.css2_2023, undefined, t40362, uint32_t(2)); }); set(t40365, NM(179), t40364, SITE(25612)); t40364; }); });
(void)({ const double t40366 = 0.7; set(c2_21661->v, NM(183), Value(t40366), SITE(25613)); t40366; });
(void)({ const Value t40367 = c2_21661->v; invoke(t40367, NM(184), SITE(25614), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_23394->v = Value(array()));
return undefined;
}
// function 67216
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24011 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G21_23896 = num(c.fn->held_()[1]);  Value i_24018 = c[0]; 
return Value(({ double t42068 = std::fabs(({ double t42067 = (num(add(j_24011->v, Value(0.5))) * G21_23896); (t42067 - num(get(i_24018, NM(78), SITE(26634)))); })); less(Value(t42068), add(get(G.STOP_824, NM(131), SITE(26635)), Value(G21_23896)), 0); }));
}
// RZ 65933
Value f2611(double i_24409, Value z_24410) { 
return (equal(Value(kindOf(z_24410)), TX(1863)) ? z_24410 : element(z_24410, i_24409));
}
// function 66899
Value w2636(const Call& c) { (void)c;   const Value p_24522 = c.fn->held_()[0]; const Value z_24523 = c.fn->held_()[1]; const Value st6_21664 = c.fn->held_()[2]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_21662 = c.fn->held_()[11]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_21663 = c.fn->held_()[13]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[80].b);   
return ({ const Value t42560 = p_24522; ({ const Value t42561[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), z_24523}; invoke(t42560, NM(582), SITE(26912), t42561, uint32_t(2)); }); });
}
// footAt2 70829
Value f2727(Value i_25061, Value i0_25036, Value feet4_25052, Value Rw_25051, Value K2_25033, Value n3_25034, Value z_25035) { Globals& G = *now_; 
double u_25062 = (num(add(i0_25036, i_25061)) / 32.0); double b_25063 = std::floor(u_25062);
return ({ const Value t43773[] = {f2726(b_25063, feet4_25052, Rw_25051, K2_25033, n3_25034, z_25035), f2726((b_25063 + 1.0), feet4_25052, Rw_25051, K2_25033, n3_25034, z_25035), Value((u_25062 - b_25063))}; call(G.mix3_261, undefined, t43773, uint32_t(3)); });
}
// front 78503
Value w2921(const Call& c) { (void)c;   const double x_26350 = num(c.fn->held_()[0]); const double r_26351 = num(c.fn->held_()[1]); const Value s2_26352 = c.fn->held_()[2]; const Value P15_26348 = c.fn->held_()[3]; const Value wood5_26353 = c.fn->held_()[4];   
return f2919((-0.7), 9.0, x_26350, r_26351, s2_26352, P15_26348, wood5_26353);
}
// function 80077
Value w2946(const Call& c) { (void)c;     Value __26544 = c[0]; Value e_26545 = c[1]; 
return listed({listed({Value((0.2 + (num(e_26545) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_26545) * 0.35))), Value(2.6)})});
}
// pick 80630
Value w2982(const Call& c) { (void)c;   const Value r_26841 = c.fn->held_()[0]; const double i_26834 = num(c.fn->held_()[1]);  Value l_26856 = c[0]; Value n3_26857 = c[1]; 
return element(l_26856, double(i32(({ Value t47580 = f2980(n3_26857, i_26834); (num(t47580) * num(lengthOf(l_26856, SITE(30123)))); })) | i32(0.0)));
}
// h4 81657
Value f3020(double q2_27122, Value sd_27091, Box* i_27104, Value n3_27072) { Globals& G = *now_; 
return ({ const Value t48091[] = {sd_27091, Value((1400.0 + q2_27122)), i_27104->v, n3_27072}; call(G.hash_264, undefined, t48091, uint32_t(4)); });
}
// r 81806
Value f3034(Value e_27211, Value sd_27200, Value n3_27186, Box* i_27204) { Globals& G = *now_; 
return ({ const Value t48263[] = {sd_27200, add(Value((1920.0 + (num(n3_27186) * 20.0))), e_27211), i_27204->v}; call(G.hash_264, undefined, t48263, uint32_t(3)); });
}
Value w3034(const Call& c) { (void)c; const Value sd_27200 = c.fn->held_()[0]; const Value n3_27186 = c.fn->held_()[1]; Box* i_27204 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3034(c[0], sd_27200, n3_27186, i_27204)); }
// function 84354
Value w3130(const Call& c) { (void)c;   const double X_28057 = num(c.fn->held_()[0]); const Value wide4_28052 = c.fn->held_()[1];  Value q2_28061 = c[0]; 
return Value(((equal(get(q2_28061, NM(57), SITE(31589)), TX(204)) && less(get(q2_28061, NM(139), SITE(31590)), Value(90.0), 0)) && ({ double t50141 = std::fabs(((X_28057 + 3.2) - num(get(q2_28061, NM(78), SITE(31591))))); less(Value(t50141), ({ const Value t50140 = element(wide4_28052, get(q2_28061, NM(116), SITE(31592))); truthy(t50140) ? t50140 : Value(11.0); }), 0); })));
}
// over15 92569
Value f3277(Value K2_29466, Value n3_29467, Value z_29468, Value i0_29469, Value N9_29470, Value x02_29471, Value dx_29472, Value SP_29473, Value Y_29474) { Globals& G = *now_; 
(void)({ const Value t52949 = G.view6_3002; ({ const Value t52950[] = {K2_29466, n3_29467, z_29468, i0_29469, N9_29470, x02_29471, dx_29472, SP_29473, Y_29474}; invoke(t52949, NM(520), SITE(33194), t52950, uint32_t(9)); }); });
Value A3_29475 = ({ Value t52951 = get(K2_29466, NM(400), SITE(33195)); element(t52951, get(K2_29466, NM(401), SITE(33196))); }); Value B13_29476 = ({ Value t52952 = get(K2_29466, NM(400), SITE(33197)); element(t52952, get(K2_29466, NM(403), SITE(33198))); });
if (truthy(({ const bool t52953 = (equal(z_29468, Value(95.0)) || equal(z_29468, Value(68.0))); !t52953 ? Value(t52953) : f3278(TX(2202), A3_29475, B13_29476); }))) {
(void)f3064(K2_29466, z_29468, i0_29469, N9_29470, x02_29471, dx_29472, SP_29473, Y_29474, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t52954 = element(G.WET_3047, z_29468); !truthy(t52954) ? t52954 : f3278(TX(2198), A3_29475, B13_29476); }))) {
(void)f3262(K2_29466, n3_29467, z_29468, i0_29469, N9_29470, dx_29472);
}
if (truthy(({ const bool t52955 = equal(z_29468, Value(68.0)); !t52955 ? Value(t52955) : f3278(TX(2199), A3_29475, B13_29476); }))) {
(void)f3265(K2_29466);
}
if (truthy(({ const Value t52956 = element(G.CANE_3048, z_29468); !truthy(t52956) ? t52956 : f3278(TX(2200), A3_29475, B13_29476); }))) {
(void)f3269(K2_29466, n3_29467, z_29468, i0_29469, N9_29470, x02_29471, dx_29472, SP_29473, Y_29474);
}
if (truthy(({ const bool t52957 = ((equal(z_29468, Value(68.0)) || equal(z_29468, Value(150.0))) || equal(z_29468, Value(260.0))); !t52957 ? Value(t52957) : f3278(TX(2201), A3_29475, B13_29476); }))) {
(void)f3275(K2_29466, n3_29467, z_29468, i0_29469, N9_29470, x02_29471, dx_29472, SP_29473, Y_29474);
}
if (truthy(({ const bool t52958 = (((equal(z_29468, Value(1800.0)) || equal(z_29468, Value(900.0))) || equal(z_29468, Value(480.0))) || equal(z_29468, Value(260.0))); !t52958 ? Value(t52958) : f3278(TX(1930), A3_29475, B13_29476); }))) {
(void)({ const Value t52959[] = {K2_29466, z_29468, i0_29469, N9_29470, x02_29471, dx_29472, SP_29473, Y_29474}; call(G.skyline3_7355, undefined, t52959, uint32_t(8)); });
}
return undefined;
}
Value w3277(const Call& c) { (void)c;  return Value(f3277(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// lay 96241
Value w3340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30001 = c[0]; Value key7_30002 = c[1]; Value w_30003 = c[2]; Value lo_30004 = c[3]; Value hi_30005 = c[4]; Value x_30006 = c[5]; Value y_30007 = c[6]; Value m3_30008 = c[7]; Value paint4_30009 = c[8]; Value t54433 = c[9]; if (t54433.undef()) t54433 = get(get(K2_30001, NM(192), SITE(34016)), NM(224), SITE(34017)); Value n3_30010 = t54433; Value t54434 = c[10]; if (t54434.undef()) t54434 = Value(object()); const Value t54435 = t54434; needObject(t54435); Value t54436 = get(t54435, NM(953), SITE(34018)); if (t54436.undef()) t54436 = Value(false); Value down5_30011 = t54436; Value t54437 = get(t54435, NM(126), SITE(34019)); if (t54437.undef()) t54437 = Value(1.0); Value a2_30012 = t54437; Value t54438 = get(t54435, NM(1154), SITE(34020)); if (t54438.undef()) t54438 = Value(false); Value flip4_30013 = t54438; 
if (truthy(get(K2_30001, NM(1701), SITE(34021)))) {
{
(void)({ const Value t54439 = K2_30001; ({ const Value t54440[] = {TX(2246), made(SHAPE(534), {key7_30002, w_30003, lo_30004, hi_30005, x_30006, Value((1.0 / num(m3_30008))), Value((-num(y_30007))), paint4_30009, down5_30011, a2_30012, flip4_30013})}; invoke(t54439, NM(1701), SITE(34022), t54440, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t54442 = ({ Value t54441 = x_30006; add(t54441, Value(((num(w_30003) * num(m3_30008)) / 2.0))); }); less(t54442, Value((num(get(get(K2_30001, NM(113), SITE(34023)), NM(7), SITE(34024))) - 2.0)), 0); }) || ({ double t54444 = ({ Value t54443 = x_30006; (num(t54443) - ((num(w_30003) * num(m3_30008)) / 2.0)); }); less(Value(t54444), add(get(K2_30001, NM(327), SITE(34025)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t54445 = K2_30001; needObject(t54445); Value c2_30014 = get(t54445, NM(160), SITE(34026)); Value S37_30015 = f3338(key7_30002, w_30003, lo_30004, hi_30005, m3_30008, paint4_30009); Value o_30016 = get(c2_30014, NM(30), SITE(34027));
if (!truthy(S37_30015)) {
{
(void)({ const Value t54446 = c2_30014; invoke(t54446, NM(35), SITE(34028), nullptr, uint32_t(0)); });
(void)({ const Value t54447 = c2_30014; ({ const Value t54448[] = {x_30006, y_30007}; invoke(t54447, NM(201), SITE(34029), t54448, uint32_t(2)); }); });
(void)({ const Value t54449 = c2_30014; ({ const Value t54450[] = {(truthy(flip4_30013) ? Value((-num(m3_30008))) : m3_30008), (truthy(down5_30011) ? m3_30008 : Value((-num(m3_30008))))}; invoke(t54449, NM(176), SITE(34030), t54450, uint32_t(2)); }); });
(void)({ const double t54451 = (num(o_30016) * num(a2_30012)); set(c2_30014, NM(30), Value(t54451), SITE(34031)); t54451; });
(void)({ const Value t54452[] = {({ const Value t54453[] = {c2_30014, Value((less(n3_30010, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30008)))}; construct(G.Brush_3166, t54453, uint32_t(3)); })}; call(paint4_30009, undefined, t54452, uint32_t(1)); });
(void)({ const Value t54454 = c2_30014; invoke(t54454, NM(40), SITE(34032), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t54455 = down5_30011; truthy(t54455) ? t54455 : flip4_30013; }))) {
{
(void)({ const Value t54456 = c2_30014; invoke(t54456, NM(35), SITE(34033), nullptr, uint32_t(0)); });
(void)({ const Value t54457 = c2_30014; ({ const Value t54458[] = {x_30006, y_30007}; invoke(t54457, NM(201), SITE(34034), t54458, uint32_t(2)); }); });
(void)({ const Value t54459 = c2_30014; ({ const Value t54460[] = {Value((truthy(flip4_30013) ? (-1.0) : 1.0)), Value((truthy(down5_30011) ? (-1.0) : 1.0))}; invoke(t54459, NM(176), SITE(34035), t54460, uint32_t(2)); }); });
(void)(x_30006 = (y_30007 = Value(0.0)));
}
}
double X_30017 = ({ Value t54461 = x_30006; (num(t54461) - ((num(get(S37_30015, NM(4), SITE(34036))) / 2.0) * num(m3_30008))); }); double Y_30018 = ({ Value t54462 = y_30007; (num(t54462) - (num(get(S37_30015, NM(614), SITE(34037))) * num(m3_30008))); }); double W9_30019 = (num(get(S37_30015, NM(4), SITE(34038))) * num(m3_30008)); double H6_30020 = (num(get(S37_30015, NM(203), SITE(34039))) * num(m3_30008));
(void)({ const double t54463 = (num(o_30016) * num(a2_30012)); set(c2_30014, NM(30), Value(t54463), SITE(34040)); t54463; });
if ((less(n3_30010, Value(0.995), 0) || less(a2_30012, Value(1.0), 0))) {
(void)({ const Value t54464 = c2_30014; ({ const Value t54465[] = {get(S37_30015, NM(293), SITE(34041)), Value(X_30017), Value(Y_30018), Value(W9_30019), Value(H6_30020)}; invoke(t54464, NM(47), SITE(34042), t54465, uint32_t(5)); }); });
}
if (less(n3_30010, Value(0.005), 1)) {
{
(void)({ const double t54466 = ((num(o_30016) * num(a2_30012)) * num(n3_30010)); set(c2_30014, NM(30), Value(t54466), SITE(34043)); t54466; });
(void)({ const Value t54467 = c2_30014; ({ const Value t54468[] = {get(S37_30015, NM(352), SITE(34044)), Value(X_30017), Value(Y_30018), Value(W9_30019), Value(H6_30020)}; invoke(t54467, NM(47), SITE(34045), t54468, uint32_t(5)); }); });
}
}
(void)({ const Value t54469 = o_30016; set(c2_30014, NM(30), t54469, SITE(34046)); t54469; });
if (truthy(({ const Value t54470 = down5_30011; truthy(t54470) ? t54470 : flip4_30013; }))) {
(void)({ const Value t54471 = c2_30014; invoke(t54471, NM(40), SITE(34047), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 97890
Value w3404(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_30454 = c.fn->held_()[0]; const double z_30481 = num(c.fn->held_()[1]); const Value thing2_30456 = c.fn->held_()[2]; const bool rock3_30453 = truthy(c.fn->held_()[3]); const Value Q6_30445 = c.fn->held_()[4]; const Value K2_30444 = c.fn->held_()[5]; const Value busy3_30451 = c.fn->held_()[6]; const Value time_30449 = c.fn->held_()[7];  Value i_30482 = c[0]; Value r_30483 = c[1]; 
double X_30484 = (num(add(i_30482, Value(0.5))) * 15.0);
if (!f3399(Value(X_30484), Value(z_30481), Value(10.0), K2_30444, Q6_30445)) {
return undefined;
}
if (less(({ const Value t55494[] = {Value(0.0)}; call(r_30483, undefined, t55494, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t55495(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t55495.next();) { Value e_30488 = t55495.now();
(void)({ Value t55499 = add(Value(X_30484), e_30488); Value t55500 = add(Value((z_30481 - 1.0)), ({ const Value t55496[] = {Value(double(i32(num(add(e_30488, Value(9.0)))) | i32(0.0)))}; call(r_30483, undefined, t55496, uint32_t(1)); })); double t55501 = double(i32((5.0 + (2.0 * num(({ const Value t55497[] = {Value(2.0)}; call(r_30483, undefined, t55497, uint32_t(1)); }))))) | i32(0.0)); double t55502 = double(i32((7.0 + (3.0 * num(({ const Value t55498[] = {Value(3.0)}; call(r_30483, undefined, t55498, uint32_t(1)); }))))) | i32(0.0)); double t55503 = double(i32(double(i32(num(add(Value((num(i_30482) * 7.0)), e_30488))) | i32(0.0))) & i32(15.0)); f3402(TX(591), t55499, t55500, Value(t55501), Value(t55502), Value(t55503), get(G.TOWER3_3173, NM(291), SITE(34750)), seen2_30454, K2_30444, Q6_30445); });
}
return undefined;
}
}
double h4_30485 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t55504[] = {Value(1.0)}; call(r_30483, undefined, t55504, uint32_t(1)); })), 1.4) * (rock3_30453 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_30486 = std::floor((100000.0 * num(({ const Value t55505[] = {Value(4.0)}; call(r_30483, undefined, t55505, uint32_t(1)); }))));
Value own9_30487 = ({ const bool t55509 = less(({ const Value t55506[] = {Value(5.0)}; call(r_30483, undefined, t55506, uint32_t(1)); }), Value(0.74), 0); !t55509 ? Value(t55509) : ({ const Value t55507[] = {get(Q6_30445, NM(1215), SITE(34751)), ({ const Value t55508[] = {Value(6.0)}; call(r_30483, undefined, t55508, uint32_t(1)); })}; call(G.frontOf_3195, undefined, t55507, uint32_t(2)); }); });
if (truthy(own9_30487)) {
{
if (({ Value t55512 = ({ const Value t55510 = Q6_30445; ({ const Value t55511[] = {Value(X_30484), Value(z_30481)}; invoke(t55510, NM(1270), SITE(34752), t55511, uint32_t(2)); }); }); less(t55512, add(get(own9_30487, NM(203), SITE(34753)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t55513[] = {K2_30444, glue({TX(2263), get(Q6_30445, NM(50), SITE(34754)), get(Q6_30445, NM(1215), SITE(34755)), TX(348), i_30482}), Value(15.6), Value((-0.3)), Value(({ Value t55516 = ({ Value t55514 = get(own9_30487, NM(203), SITE(34756)); add(t55514, get(own9_30487, NM(13), SITE(34757))); }); Jmin(num(t55516), num(({ const Value t55515[] = {K2_30444, Value(z_30481)}; call(G.up2_3226, undefined, t55515, uint32_t(2)); }))); })), ({ const Value t55517 = K2_30444; ({ const Value t55518[] = {Value(X_30484), Value(z_30481)}; invoke(t55517, NM(323), SITE(34758), t55518, uint32_t(2)); }); }), ({ const Value t55519 = K2_30444; ({ const Value t55520[] = {add(({ const Value t55521 = Q6_30445; ({ const Value t55522[] = {Value(X_30484)}; invoke(t55521, NM(392), SITE(34759), t55522, uint32_t(1)); }); }), Value(0.3)), Value(z_30481)}; invoke(t55519, NM(324), SITE(34760), t55520, uint32_t(2)); }); }), Value(({ Value t55523 = get(K2_30444, NM(202), SITE(34761)); (num(t55523) / num(add(Value(z_30481), get(K2_30444, NM(314), SITE(34762))))); })), Value(function(w3405, "", 1, {Q6_30445, own9_30487, Value(sd_30486), i_30482}, 2))}; call(G.lay_7423, undefined, t55513, uint32_t(9)); });
}
} else {
if (less(({ const Value t55524 = Q6_30445; ({ const Value t55525[] = {Value(X_30484), Value(z_30481)}; invoke(t55524, NM(1270), SITE(34763), t55525, uint32_t(2)); }); }), Value(h4_30485), 0)) {
return undefined;
} else {
(void)({ const Value t55526[] = {K2_30444, glue({TX(2263), get(Q6_30445, NM(50), SITE(34764)), get(Q6_30445, NM(1215), SITE(34765)), TX(348), i_30482}), Value(15.6), Value((-0.3)), Value(Jmin((h4_30485 + 5.0), num(({ const Value t55527[] = {K2_30444, Value(z_30481)}; call(G.up2_3226, undefined, t55527, uint32_t(2)); })))), ({ const Value t55528 = K2_30444; ({ const Value t55529[] = {Value(X_30484), Value(z_30481)}; invoke(t55528, NM(323), SITE(34766), t55529, uint32_t(2)); }); }), ({ const Value t55530 = K2_30444; ({ const Value t55531[] = {add(({ const Value t55532 = Q6_30445; ({ const Value t55533[] = {Value(X_30484)}; invoke(t55532, NM(392), SITE(34767), t55533, uint32_t(1)); }); }), Value(0.3)), Value(z_30481)}; invoke(t55530, NM(324), SITE(34768), t55531, uint32_t(2)); }); }), Value(({ Value t55534 = get(K2_30444, NM(202), SITE(34769)); (num(t55534) / num(add(Value(z_30481), get(K2_30444, NM(314), SITE(34770))))); })), Value(function(w3406, "", 1, {Value(h4_30485), Value(sd_30486), Value(rock3_30453), i_30482, Q6_30445}, 2))}; call(G.lay_7423, undefined, t55526, uint32_t(9)); });
}
}
if (!truthy(get(K2_30444, NM(1712), SITE(34771)))) {
{
{ double e_30491 = 0.0;
for (; (e_30491 < 2.0); (e_30491 = (e_30491 + 1.0))) {
if (({ Value t55537 = ({ const Value t55536[] = {Value((10.0 + e_30491))}; call(r_30483, undefined, t55536, uint32_t(1)); }); less(t55537, Value(((0.55 * num(busy3_30451)) + 0.1)), 0); })) {
{
double T6_30492 = (14.0 + (16.0 * num(({ const Value t55538[] = {Value((12.0 + e_30491))}; call(r_30483, undefined, t55538, uint32_t(1)); })))); double u_30493 = Jmod((num(add(time_30449, Value((90.0 * num(({ const Value t55539[] = {Value((14.0 + e_30491))}; call(r_30483, undefined, t55539, uint32_t(1)); })))))) / T6_30492), 2.0); double q2_30494 = ((u_30493 < 1.0) ? u_30493 : (2.0 - u_30493)); double a2_30495 = ({ double t55542 = (num(({ const Value t55540[] = {Value(q2_30494), Value(0.1), Value(0.42)}; call(G.ease_263, undefined, t55540, uint32_t(3)); })) * 0.5); (t55542 + (num(({ const Value t55541[] = {Value(q2_30494), Value(0.6), Value(0.9)}; call(G.ease_263, undefined, t55541, uint32_t(3)); })) * 0.5)); }); double dir_30496 = ((u_30493 < 1.0) ? 1.0 : (-1.0)); bool go4_30497 = (((q2_30494 > 0.1) && (q2_30494 < 0.42)) || ((q2_30494 > 0.6) && (q2_30494 < 0.9)));
(void)({ double t55548 = (truthy(own9_30487) ? (z_30481 - 0.8) : (z_30481 + 0.4)); Value t55549 = ({ Obj* t55543 = object(5); copyInto(t55543, f3381(Value(std::floor((num(({ const Value t55544[] = {Value((16.0 + e_30491))}; call(r_30483, undefined, t55544, uint32_t(1)); })) * 1000000.0))))); t55543->put(NM(144), (go4_30497 ? ({ 0.0; undefined; }) : ({ Value t55546 = listed({TX(70), TX(67), TX(1113), TX(69)}); element(t55546, double(i32((num(({ const Value t55545[] = {Value((18.0 + e_30491))}; call(r_30483, undefined, t55545, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t55543->put(NM(142), (go4_30497 ? Value((((a2_30495 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t55543->put(NM(145), Value(dir_30496)); t55543->put(NM(50), Value(({ double t55547 = (num(i_30482) * 3.0); (t55547 + e_30491); }))); Value{t55543}; }); f3384(K2_30444, Value(((X_30484 - 5.0) + (7.6 * a2_30495))), Value(t55548), t55549, (truthy(own9_30487) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_30487) && (h4_30485 > 9.0)) && less(({ const Value t55550[] = {Value(20.0)}; call(r_30483, undefined, t55550, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_30498 = ({ const Value t55551[] = {Value(sd_30486), Value(14.4), Value(h4_30485)}; call(G.balconies_3235, undefined, t55551, uint32_t(3)); }); Value q2_30499 = element(l_30498, double(i32(({ Value t55553 = ({ const Value t55552[] = {Value(21.0)}; call(r_30483, undefined, t55552, uint32_t(1)); }); (num(t55553) * num(lengthOf(l_30498, SITE(34772)))); })) | i32(0.0)));
if (truthy(q2_30499)) {
{
Value x_30500 = ({ Value t55556 = add(Value(X_30484), element(q2_30499, 0.0)); add(t55556, Value(({ Value t55555 = element(q2_30499, 1.0); (num(t55555) * (0.68 + (0.24 * num(({ const Value t55554[] = {Value(22.0)}; call(r_30483, undefined, t55554, uint32_t(1)); }))))); }))); }); double m3_30501 = ({ Value t55557 = get(K2_30444, NM(202), SITE(34773)); (num(t55557) / num(add(Value(z_30481), get(K2_30444, NM(314), SITE(34774))))); }); Value P16_30502 = ({ const Value t55558[] = {K2_30444, ({ const Value t55559 = K2_30444; ({ const Value t55560[] = {x_30500, Value(z_30481)}; invoke(t55559, NM(323), SITE(34775), t55560, uint32_t(2)); }); }), ({ const Value t55561 = K2_30444; ({ const Value t55562[] = {({ const Value t55563 = get(K2_30444, NM(150), SITE(34776)); ({ const Value t55564[] = {x_30500}; invoke(t55563, NM(42), SITE(34777), t55564, uint32_t(1)); }); }), Value(z_30481)}; invoke(t55561, NM(324), SITE(34778), t55562, uint32_t(2)); }); }), Value(m3_30501), ({ const Value t55565 = K2_30444; ({ const Value t55566[] = {get(K2_30444, NM(49), SITE(34779)), Value(0.5)}; invoke(t55565, NM(263), SITE(34780), t55566, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t55558, uint32_t(5)); }); Value t_30503 = ({ const Value t55567 = K2_30444; ({ const Value t55568[] = {({ const Value t55569 = K2_30444; ({ const Value t55570[] = {({ const Value t55571 = get(K2_30444, NM(192), SITE(34781)); ({ const Value t55572[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t55571, NM(297), SITE(34782), t55572, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_30444, NM(192), SITE(34783)), NM(224), SITE(34784))}; invoke(t55569, NM(264), SITE(34785), t55570, uint32_t(3)); }); })}; invoke(t55567, NM(263), SITE(34786), t55568, uint32_t(1)); }); });
(void)({ Value t55578 = ({ Obj* t55573 = object(4); copyInto(t55573, f3381(Value(std::floor((num(({ const Value t55574[] = {Value(23.0)}; call(r_30483, undefined, t55574, uint32_t(1)); })) * 1000000.0))))); t55573->put(NM(144), ({ Value t55576 = listed({TX(70), TX(1025), TX(68), TX(67)}); element(t55576, double(i32((num(({ const Value t55575[] = {Value(24.0)}; call(r_30483, undefined, t55575, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t55573->put(NM(145), Value((less(({ const Value t55577[] = {Value(25.0)}; call(r_30483, undefined, t55577, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t55573->put(NM(50), i_30482); Value{t55573}; }); f3384(K2_30444, x_30500, Value(z_30481), t55578, (num(element(q2_30499, 2.0)) - 0.13)); });
(void)({ const Value t55579 = P16_30502; ({ const Value t55580[] = {listed({listed({listed({Value((-0.5)), add(element(q2_30499, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_30499, 2.0), Value(0.65))})})}), t_30503, Value(Jmax(1.0, (0.07 * m3_30501)))}; invoke(t55579, NM(276), SITE(34787), t55580, uint32_t(3)); }); });
(void)({ const Value t55581 = P16_30502; ({ const Value t55582[] = {({ const Value t55583 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t55584[] = {Value(function(w3407, "", 1, {q2_30499}, 2))}; invoke(t55583, NM(16), SITE(34788), t55584, uint32_t(1)); }); }), t_30503, Value(Jmax(0.7, (0.03 * m3_30501)))}; invoke(t55581, NM(276), SITE(34789), t55582, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// cave 98719
Value f3499(Value K2_31027, Value t_31028) { Globals& G = *now_; 
const Value t56935 = K2_31027; needObject(t56935); Value c2_31029 = get(t56935, NM(160), SITE(35530)); Value PX_31030 = get(t56935, NM(323), SITE(35531)); Value PY_31031 = get(t56935, NM(324), SITE(35532)); Value world_31032 = get(t56935, NM(150), SITE(35533)); Value box11_31033 = get(t56935, NM(113), SITE(35534)); Value right2_31034 = get(t56935, NM(327), SITE(35535)); Value bot_31035 = get(t56935, NM(321), SITE(35536)); Value X02_31036 = get(t56935, NM(148), SITE(35537)); Value X12_31037 = get(t56935, NM(149), SITE(35538)); double TZ2_31038 = 29.0;
(void)f3505(K2_31027, t_31028);
for (Walk t56936(get(t_31028, NM(77), SITE(35539))); t56936.next();) { Value h4_31039 = t56936.now();
{
if ((({ Value t56937 = get(h4_31039, NM(127), SITE(35540)); less(t56937, Value((num(X02_31036) - 40.0)), 0); }) || ({ Value t56938 = get(h4_31039, NM(126), SITE(35541)); less(t56938, add(X12_31037, Value(40.0)), 1); }))) {
{
if (((({ Value t56939 = get(h4_31039, NM(126), SITE(35542)); (num(t56939) - num(get(K2_31027, NM(78), SITE(35543)))); }) > 0.0) && (({ Value t56940 = get(h4_31039, NM(126), SITE(35544)); (num(t56940) - num(get(K2_31027, NM(78), SITE(35545)))); }) < 900.0))) {
(void)(void)(({ const Value t56941[] = {world_31032, h4_31039}; call(G.hallPlace_3220, undefined, t56941, uint32_t(2)); })), f3504();
}
continue;
}
}
Value Q6_31040 = ({ const Value t56942[] = {world_31032, h4_31039}; call(G.hallPlace_3220, undefined, t56942, uint32_t(2)); });
Value l_31042 = Value(array());
(void)f3501(get(h4_31039, NM(126), SITE(35546)), 1.0, 0.0, l_31042, h4_31039, world_31032);
Value n3_31044 = lengthOf(l_31042, SITE(35547));
(void)f3501(get(h4_31039, NM(127), SITE(35548)), (-1.0), 1.0, l_31042, h4_31039, world_31032);
Value p_31045 = ({ const Value t56949 = ({ Arr* t56943 = array(2); spread(t56943, ({ const Value t56944 = l_31042; ({ const Value t56945[] = {Value(0.0), n3_31044}; invoke(t56944, NM(232), SITE(35549), t56945, uint32_t(2)); }); })); spread(t56943, ({ const Value t56948 = ({ const Value t56946 = l_31042; ({ const Value t56947[] = {n3_31044}; invoke(t56946, NM(232), SITE(35550), t56947, uint32_t(1)); }); }); invoke(t56948, NM(222), SITE(35551), nullptr, uint32_t(0)); })); Value{t56943}; }); ({ const Value t56950[] = {Value(function(w3502, "", 1, {PX_31030, Value(TZ2_31038), PY_31031}, 2))}; invoke(t56949, NM(16), SITE(35552), t56950, uint32_t(1)); }); });
(void)({ const Value t56951 = c2_31029; invoke(t56951, NM(35), SITE(35553), nullptr, uint32_t(0)); });
(void)({ const Value t56952 = c2_31029; invoke(t56952, NM(180), SITE(35554), nullptr, uint32_t(0)); });
(void)({ const Value t56953 = p_31045; ({ const Value t56954[] = {Value(function(w3503, "", 2, {c2_31029}, 2))}; invoke(t56953, NM(21), SITE(35555), t56954, uint32_t(1)); }); });
(void)({ const Value t56955 = c2_31029; invoke(t56955, NM(185), SITE(35556), nullptr, uint32_t(0)); });
(void)({ const Value t56956 = c2_31029; invoke(t56956, NM(317), SITE(35557), nullptr, uint32_t(0)); });
(void)f3465(K2_31027, Q6_31040);
(void)({ const Value t56957 = c2_31029; invoke(t56957, NM(40), SITE(35558), nullptr, uint32_t(0)); });
for (Walk t56958(listed({listed({Value(1.0), n3_31044}), listed({n3_31044, Value((num(lengthOf(p_31045, SITE(35559))) - 1.0))})})); t56958.next();) { const Value t56959 = listOf(t56958.now()); Value a2_31056 = element(t56959, 0.0); Value b_31057 = element(t56959, 1.0);
{
(void)({ const Value t56960 = c2_31029; invoke(t56960, NM(180), SITE(35560), nullptr, uint32_t(0)); });
{ Value i_31058 = a2_31056;
for (; less(i_31058, b_31057, 0); (i_31058 = Value((num(i_31058) + 1.0)))) {
(void)({ const Value t56962 = c2_31029; ({ const Value t56963[] = {element(element(p_31045, i_31058), 0.0), element(element(p_31045, i_31058), 1.0)}; invoke(t56962, NM(186), SITE(35561), t56963, uint32_t(2)); }); });
} }
(void)({ const Value t56970 = ({ const Value t56964 = K2_31027; ({ const Value t56965[] = {({ const Value t56966 = K2_31027; ({ const Value t56967[] = {({ const Value t56968 = get(K2_31027, NM(192), SITE(35562)); ({ const Value t56969[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t56968, NM(297), SITE(35563), t56969, uint32_t(1)); }); }), get(get(K2_31027, NM(192), SITE(35564)), NM(79), SITE(35565)), Value(0.1)}; invoke(t56966, NM(264), SITE(35566), t56967, uint32_t(3)); }); }), Value(0.9)}; invoke(t56964, NM(263), SITE(35567), t56965, uint32_t(2)); }); }); set(c2_31029, NM(179), t56970, SITE(35568)); t56970; });
(void)({ const double t56971 = 2.4; set(c2_31029, NM(183), Value(t56971), SITE(35569)); t56971; });
(void)({ const Value t56972 = c2_31029; invoke(t56972, NM(184), SITE(35570), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31033; undefined; });
(void)({ right2_31034; undefined; });
(void)({ bot_31035; undefined; });
return undefined;
}
Value w3499(const Call& c) { (void)c;  return Value(f3499(c[0], c[1])); }
// function 99898
Value w3587(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31701 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_31703 = c[0]; 
return ({ const Value t58269[] = {B13_31703, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_31701->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3306, undefined, t58269, uint32_t(4)); });
}
// paint 100195
Value w3614(const Call& c) { Globals& G = *now_; (void)c;   const Value k_31907 = c.fn->held_()[0]; const double sd_31909 = num(c.fn->held_()[1]); const Value q2_31899 = c.fn->held_()[2]; Box* i_31901 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_31910 = c[0]; 
(void)({ const Value t58771 = G.PANEL_3300; const Value t58772 = element(t58771, k_31907); ({ const Value t58773[] = {B13_31910, Value(12.0), Value(G.H3_3281), Value(sd_31909)}; call(t58772, t58771, t58773, uint32_t(4)); }); });
if ((equal(k_31907, TX(2324)) || equal(k_31907, TX(2323)))) {
(void)({ const Value t58774[] = {B13_31910, Value(function(w3615, "", 1, {q2_31899, Value(reinterpret_cast<uint64_t>(i_31901), 0), k_31907}, 2))}; call(G.onto3_3310, undefined, t58774, uint32_t(2)); });
}
return undefined;
}
// suit 101166
Value f3634(Value K2_32032, Value x_32033, Value y_32034, double m3_32035, Value o_32036) { Globals& G = *now_; if (missing(o_32036)) o_32036 = Value(object()); 
double id_32037 = std::fabs(std::floor(num(({ const Value t59094 = get(o_32036, NM(50), SITE(36868)); truthy(t59094) ? t59094 : Value(0.0); })))); bool she_32038 = less(({ const Value t59095[] = {Value(id_32037), Value(8131.0)}; call(G.hash_264, undefined, t59095, uint32_t(2)); }), Value(0.5), 0); const Value t59098 = listOf(({ Value t59097 = G.PERSON_3374; element(t59097, std::floor((6.0 * num(({ const Value t59096[] = {Value(id_32037), Value(8132.0)}; call(G.hash_264, undefined, t59096, uint32_t(2)); }))))); })); Value hair_32039 = element(t59098, 0.0); Value skin4_32040 = element(t59098, 1.0); Value base11_32041 = made(SHAPE(586), {hair_32039, skin4_32040, Value(she_32038), ({ const Value t59099 = get(o_32036, NM(164), SITE(36869)); truthy(t59099) ? t59099 : Value((she_32038 ? 0.95 : 1.02)); }), Value(((she_32038 && less(({ const Value t59100[] = {Value(id_32037), Value(8133.0)}; call(G.hash_264, undefined, t59100, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32038 && less(({ const Value t59101[] = {Value(id_32037), Value(8133.0)}; call(G.hash_264, undefined, t59101, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32038 && less(({ const Value t59102[] = {Value(id_32037), Value(8134.0)}; call(G.hash_264, undefined, t59102, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t59103 = K2_32032; needObject(t59103); Value c2_32042 = get(t59103, NM(160), SITE(36870)); Value t_32043 = add(get(K2_32032, NM(154), SITE(36871)), Value(Jmod(id_32037, 50.0)));
(void)({ const Value t59104 = c2_32042; invoke(t59104, NM(35), SITE(36872), nullptr, uint32_t(0)); });
if (truthy(get(o_32036, NM(605), SITE(36873)))) {
{
(void)({ const Value t59105 = c2_32042; ({ const Value t59106[] = {x_32033, y_32034}; invoke(t59105, NM(201), SITE(36874), t59106, uint32_t(2)); }); });
(void)({ const Value t59107 = c2_32042; ({ const Value t59108[] = {Value(({ double t59110 = (-num(get(o_32036, NM(605), SITE(36875)))); (t59110 * num(({ const Value t59109 = get(o_32036, NM(145), SITE(36876)); truthy(t59109) ? t59109 : Value(1.0); }))); }))}; invoke(t59107, NM(629), SITE(36877), t59108, uint32_t(1)); }); });
(void)(x_32033 = (y_32034 = Value(0.0)));
}
}
(void)({ Value t59123 = x_32033; double t59124 = ({ Value t59112 = y_32034; (num(t59112) - (num(({ const Value t59111 = get(o_32036, NM(614), SITE(36878)); truthy(t59111) ? t59111 : Value(0.0); })) * m3_32035)); }); f815(c2_32042, t59123, Value(t59124), Value(m3_32035), ({ Obj* t59113 = object(13); copyInto(t59113, base11_32041); copyInto(t59113, f1052(Value(id_32037), base11_32041)); t59113->put(NM(145), ({ const Value t59114 = get(o_32036, NM(145), SITE(36879)); truthy(t59114) ? t59114 : Value(1.0); })); t59113->put(NM(144), ({ const Value t59117 = ({ const Value t59116 = ({ Value t59115 = G.POSE_3375; element(t59115, get(o_32036, NM(144), SITE(36880))); }); truthy(t59116) ? t59116 : get(o_32036, NM(144), SITE(36881)); }); truthy(t59117) ? t59117 : (truthy(Jmod(id_32037, 3.0)) ? TX(69) : TX(1113)); })); t59113->put(NM(142), get(o_32036, NM(441), SITE(36882))); t59113->put(NM(757), get(o_32036, NM(757), SITE(36883))); t59113->put(NM(539), get(o_32036, NM(539), SITE(36884))); t59113->put(NM(240), (truthy(get(o_32036, NM(757), SITE(36887))) ? Value(0.0) : get(get(K2_32032, NM(192), SITE(36885)), NM(224), SITE(36886)))); t59113->put(NM(838), (less(get(get(K2_32032, NM(192), SITE(36888)), NM(224), SITE(36889)), Value(0.02), 1) ? Value(function(w3635, "", 1, {K2_32032}, 2)) : null)); t59113->put(NM(318), ({ const Value t59119 = get(o_32036, NM(313), SITE(36890)); truthy(t59119) ? t59119 : ({ const Value t59118[] = {K2_32032}; call(G.tone__3376, undefined, t59118, uint32_t(1)); }); })); t59113->put(NM(49), ({ const Value t59122 = get(o_32036, NM(49), SITE(36891)); truthy(t59122) ? t59122 : ({ const Value t59120 = K2_32032; ({ const Value t59121[] = {get(K2_32032, NM(49), SITE(36892)), Value(0.8)}; invoke(t59120, NM(263), SITE(36893), t59121, uint32_t(2)); }); }); })); t59113->put(NM(154), t_32043); t59113->put(NM(153), t_32043); Value{t59113}; })); });
(void)({ const Value t59125 = c2_32042; invoke(t59125, NM(40), SITE(36894), nullptr, uint32_t(0)); });
return undefined;
}
// function 101180
Value w3637(const Call& c) { (void)c;     Value v_32056 = c[0]; 
return Value((num(v_32056) * 0.62));
}
// function 101441
Value w3662(const Call& c) { (void)c;   const Value x_32255 = c.fn->held_()[0]; const Value R5_32256 = c.fn->held_()[1]; const Value h4_32262 = c.fn->held_()[2];  Value __32269 = c[0]; Value i_32270 = c[1]; 
double a2_32271 = (M_PI * (1.0 - (num(i_32270) / 24.0)));
return listed({add(x_32255, Value((std::cos(a2_32271) * num(R5_32256)))), Value(((std::sin(a2_32271) * num(R5_32256)) * num(h4_32262)))});
}
// function 103122
Value w3709(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32625 = c.fn->held_()[0];  Value e_32626 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_32625, Value(((num(e_32626) * G.TAU54_3415) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_32625, Value(((num(e_32626) * G.TAU54_3415) / 3.0))))))))})});
}
// function 103142
Value w3718(const Call& c) { (void)c;     Value q2_32689 = c[0]; 
return Value(equal(get(q2_32689, NM(57), SITE(37744)), TX(42)));
}
// planned 103427
Value f3733(Value K2_32807, Value key7_32808) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3495, NM(1157), SITE(37827)), K2_32807)) {
{
(void)(G.PLAN_3495 = Value(object()));
Value near14_32809 = f3734(K2_32807, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1930), null, undefined);
(void)(G.PLAN_3495 = made(SHAPE(596), {K2_32807, get(near14_32809, NM(590), SITE(37828)), get(({ Value t60597 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t60598 = get(near14_32809, NM(1555), SITE(37829)); f3734(K2_32807, t60597, TX(2339), t60598, element(get(near14_32809, NM(590), SITE(37830)), 900.0)); }), NM(590), SITE(37831))}));
}
}
return element(G.PLAN_3495, key7_32808);
}
// function 104206
Value w3824(const Call& c) { (void)c;     Value q2_33441 = c[0]; 
return Value(equal(({ Value t62298; t62298 = ({ const Value t62299 = q2_33441; if (t62299.none()) goto L62297; get(t62299, NM(122), SITE(38620)); }); L62297: t62298; }), TX(2340)));
}
// ok2 104312
Value f3830(double X_33513, Value K2_33498) { Globals& G = *now_; 
Value q2_33514 = ({ const Value t62461[] = {K2_33498, Value(X_33513)}; call(G.lookAt2_3493, undefined, t62461, uint32_t(2)); });
return ({ const Value t62467 = ({ const Value t62464 = q2_33514; !truthy(t62464) ? t62464 : ({ const Value t62462 = listed({TX(2342), TX(2047), TX(2341)}); ({ const Value t62463[] = {get(q2_33514, NM(122), SITE(38695))}; invoke(t62462, NM(306), SITE(38696), t62463, uint32_t(1)); }); }); }); !truthy(t62467) ? t62467 : ({ const Value t62465 = K2_33498; ({ const Value t62466[] = {Value(X_33513), Value(14.0)}; invoke(t62465, NM(332), SITE(38697), t62466, uint32_t(2)); }); }); });
}
// gate2 104606
Value f3861(Value K2_33697, Value P15_33698, double x_33699, double w_33700, Value o_33701) { Globals& G = *now_; if (missing(o_33701)) o_33701 = Value(object()); 
Value f3_33702 = ({ const Value t62840[] = {K2_33697}; call(G.near6_2704, undefined, t62840, uint32_t(1)); }); Value red_33703 = get(o_33701, NM(24), SITE(38960)); double h4_33704 = (w_33700 * 0.34); Value s2_33705 = ({ const Value t62841 = get(o_33701, NM(78), SITE(38961)); truthy(t62841) ? t62841 : Value(2.0); }); Value wood5_33706 = ({ const Value t62842[] = {(truthy(red_33703) ? G.VERM_3421 : element(G.WOOD4_3532, 1.0))}; call(f3_33702, undefined, t62842, uint32_t(1)); }); Value tile2_33707 = ({ const Value t62843[] = {({ const Value t62846 = get(o_33701, NM(1752), SITE(38962)); truthy(t62846) ? t62846 : ({ Value t62845 = G.TILE5_3531; element(t62845, ({ const Value t62844[] = {s2_33705, Value(3.0)}; call(G.mod2_3490, undefined, t62844, uint32_t(2)); })); }); })}; call(f3_33702, undefined, t62843, uint32_t(1)); });
(void)({ const Value t62847 = P15_33698; ({ const Value t62848[] = {Value(((x_33699 - (w_33700 / 2.0)) - 0.8)), Value(0.0), Value((w_33700 + 1.6)), Value(0.4), ({ const Value t62849[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_33702, undefined, t62849, uint32_t(1)); })}; invoke(t62847, NM(113), SITE(38963), t62848, uint32_t(5)); }); });
for (Walk t62850(listed({Value((-1.0)), Value(1.0)})); t62850.next();) { Value d_33709 = t62850.now();
{
(void)({ const Value t62851 = P15_33698; ({ const Value t62852[] = {Value(((x_33699 + ((num(d_33709) * w_33700) * 0.34)) - (w_33700 * 0.15))), Value(0.4), Value((w_33700 * 0.3)), Value(h4_33704), ({ const Value t62853[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_33702, undefined, t62853, uint32_t(1)); })}; invoke(t62851, NM(113), SITE(38964), t62852, uint32_t(5)); }); });
if (less(get(P15_33698, NM(265), SITE(38965)), Value(4.0), 1)) {
{
(void)({ const Value t62854 = P15_33698; ({ const Value t62855[] = {listed({listed({Value(((x_33699 + ((num(d_33709) * w_33700) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_33699 + ((num(d_33709) * w_33700) * 0.34)) - 1.0)), Value((h4_33704 * 0.6))}), listed({Value(((x_33699 + ((num(d_33709) * w_33700) * 0.34)) - 0.3)), Value((h4_33704 * 0.86))}), listed({Value(((x_33699 + ((num(d_33709) * w_33700) * 0.34)) + 0.5)), Value((h4_33704 * 0.8))}), listed({Value(((x_33699 + ((num(d_33709) * w_33700) * 0.34)) + 1.0)), Value((h4_33704 * 0.5))}), listed({Value(((x_33699 + ((num(d_33709) * w_33700) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t62856[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_33702, undefined, t62856, uint32_t(1)); }), Value(false)}; invoke(t62854, NM(275), SITE(38966), t62855, uint32_t(3)); }); });
(void)({ const Value t62857 = P15_33698; ({ const Value t62858[] = {({ const Value t62859 = global(NM(175), SITE(38967)); ({ const Value t62860[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3862, "", 2, {Value(x_33699), d_33709, Value(w_33700), Value(h4_33704)}, 2))}; invoke(t62859, NM(131), SITE(38968), t62860, uint32_t(2)); }); }), wood5_33706, Value(1.0)}; invoke(t62857, NM(276), SITE(38969), t62858, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t62861 = P15_33698; ({ const Value t62862[] = {({ const Value t62863 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t62864[] = {Value(function(w3863, "", 1, {Value(x_33699), Value(w_33700), Value(h4_33704)}, 2))}; invoke(t62863, NM(16), SITE(38970), t62864, uint32_t(1)); }); }), wood5_33706, Value(Jmax(1.6, (0.55 * num(get(P15_33698, NM(265), SITE(38971))))))}; invoke(t62861, NM(276), SITE(38972), t62862, uint32_t(3)); }); });
(void)({ const Value t62865 = P15_33698; ({ const Value t62866[] = {Value(((x_33699 - (w_33700 / 2.0)) - 0.3)), Value((h4_33704 * 0.92)), Value((w_33700 + 0.6)), Value(0.5), wood5_33706}; invoke(t62865, NM(113), SITE(38973), t62866, uint32_t(5)); }); });
(void)({ const Value t62867[] = {K2_33697, P15_33698, Value(x_33699), Value((w_33700 * 0.98)), Value((h4_33704 + 0.4)), Value(0.6), red_33703}; call(G.brackets_3540, undefined, t62867, uint32_t(7)); });
(void)({ const Value t62868[] = {K2_33697, P15_33698, Value(x_33699), Value(w_33700), Value((h4_33704 + 0.95)), Value((w_33700 * 0.1)), tile2_33707, made(SHAPE(617), {TX(195), Value((w_33700 * 0.1)), Value((w_33700 * 0.02))})}; call(G.roof2_3445, undefined, t62868, uint32_t(8)); });
double y_33708 = ((h4_33704 + 0.95) + (w_33700 * 0.09));
(void)({ const Value t62869 = P15_33698; ({ const Value t62870[] = {Value((x_33699 - (w_33700 * 0.43))), Value(y_33708), Value((w_33700 * 0.86)), Value((w_33700 * 0.13)), ({ const Value t62871[] = {G.PLASTER4_3533}; call(f3_33702, undefined, t62871, uint32_t(1)); })}; invoke(t62869, NM(113), SITE(38974), t62870, uint32_t(5)); }); });
(void)({ const Value t62872 = P15_33698; ({ const Value t62873[] = {({ const Value t62874 = global(NM(175), SITE(38975)); ({ const Value t62875[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3864, "", 2, {Value(x_33699), Value(w_33700), Value(y_33708)}, 2))}; invoke(t62874, NM(131), SITE(38976), t62875, uint32_t(2)); }); }), wood5_33706, Value(Jmax(1.2, (0.34 * num(get(P15_33698, NM(265), SITE(38977))))))}; invoke(t62872, NM(276), SITE(38978), t62873, uint32_t(3)); }); });
(void)({ const Value t62876 = P15_33698; ({ const Value t62877[] = {Value((x_33699 - (w_33700 * 0.5))), Value((y_33708 - 0.1)), Value(w_33700), Value(0.3), wood5_33706, Value(false)}; invoke(t62876, NM(113), SITE(38979), t62877, uint32_t(6)); }); });
(void)({ const Value t62878 = P15_33698; ({ const Value t62879[] = {listed({listed({listed({Value((x_33699 - (w_33700 * 0.5))), Value((y_33708 + 0.9))}), listed({Value((x_33699 + (w_33700 * 0.5))), Value((y_33708 + 0.9))})})}), wood5_33706, Value(1.0)}; invoke(t62878, NM(276), SITE(38980), t62879, uint32_t(3)); }); });
if (truthy(get(o_33701, NM(65), SITE(38981)))) {
{
(void)({ const Value t62880 = P15_33698; ({ const Value t62881[] = {Value((x_33699 - 1.3)), Value((y_33708 + 0.4)), Value(2.6), Value(1.1), ({ const Value t62882[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_33702, undefined, t62882, uint32_t(1)); })}; invoke(t62880, NM(113), SITE(38982), t62881, uint32_t(5)); }); });
(void)({ const Value t62883 = P15_33698; ({ const Value t62884[] = {get(o_33701, NM(65), SITE(38983)), Value(x_33699), Value((y_33708 + 0.66)), Value((less(lengthOf(get(o_33701, NM(65), SITE(38984)), SITE(38985)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t62885 = K2_33697; ({ const Value t62886[] = {({ const Value t62887 = get(K2_33697, NM(192), SITE(38986)); ({ const Value t62888[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t62887, NM(297), SITE(38987), t62888, uint32_t(1)); }); })}; invoke(t62885, NM(263), SITE(38988), t62886, uint32_t(1)); }); })}; invoke(t62883, NM(39), SITE(38989), t62884, uint32_t(5)); }); });
}
}
(void)({ const Value t62889[] = {K2_33697, P15_33698, Value(x_33699), Value((w_33700 * 0.86)), Value(((y_33708 + (w_33700 * 0.13)) - 0.1)), Value(0.7), red_33703}; call(G.brackets_3540, undefined, t62889, uint32_t(7)); });
(void)({ const Value t62890[] = {K2_33697, P15_33698, Value(x_33699), Value((w_33700 * 0.86)), Value(((y_33708 + (w_33700 * 0.13)) + 0.5)), Value((w_33700 * 0.26)), tile2_33707, made(SHAPE(618), {Value((w_33700 * 0.13)), Value((w_33700 * 0.035))})}; call(G.roof2_3445, undefined, t62890, uint32_t(8)); });
if (truthy(get(o_33701, NM(1754), SITE(38990)))) {
(void)({ const Value t62891[] = {K2_33697, P15_33698, Value(x_33699), Value((h4_33704 * 0.62)), Value((w_33700 * 0.29)), Value((w_33700 * 0.34)), get(o_33701, NM(1754), SITE(38991)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3449, undefined, t62891, uint32_t(9)); });
}
return undefined;
}
// function 110406
Value w4084(const Call& c) { (void)c;     Value b_35594 = c[0]; 
return Value((!truthy(get(b_35594, NM(399), SITE(41200))) && less(get(b_35594, NM(489), SITE(41201)), Value(7.0), 1)));
}
// board6 112768
Value f4324(Value S37_37266, Value L5_37267, Value p_37268, Value at18_37269, double o_37270, Value side8_37271, Value out10_37272, Value big4_37273, Value look7_37274, Value bars7_37275) { if (missing(big4_37273)) big4_37273 = Value(1.0); if (missing(bars7_37275)) bars7_37275 = Value(0.0); 
Value f3_37276 = ({ const Value t69475 = S37_37266; ({ const Value t69476[] = {p_37268, Value(0.05)}; invoke(t69475, NM(694), SITE(42715), t69476, uint32_t(2)); }); }); Value g_37277 = ({ const Value t69477 = S37_37266; ({ const Value t69478[] = {p_37268, Value(0.07)}; invoke(t69477, NM(694), SITE(42716), t69478, uint32_t(2)); }); }); double w_37279 = (0.38 * num(big4_37273)); double y02_37280 = (less(big4_37273, Value(1.0), 1) ? 0.95 : 0.75); double y12_37281 = (y02_37280 + (0.76 * num(big4_37273))); double to2_37282 = (-num(side8_37271));
for (Walk t69479(listed({Value(((-0.22) * num(big4_37273))), Value((0.22 * num(big4_37273)))})); t69479.next();) { Value e_37289 = t69479.now();
(void)({ const Value t69480 = S37_37266; ({ const Value t69481[] = {L5_37267, p_37268, at18_37269, add(Value(o_37270), e_37289), Value(0.06), Value((y12_37281 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t69480, NM(1059), SITE(42717), t69481, uint32_t(8)); }); });
}
(void)({ const Value t69482 = L5_37267; ({ const Value t69483[] = {f4325(f3_37276, (o_37270 - w_37279), y02_37280, at18_37269, p_37268), f4325(f3_37276, (o_37270 + w_37279), y02_37280, at18_37269, p_37268), f4325(f3_37276, (o_37270 + w_37279), y12_37281, at18_37269, p_37268), f4325(f3_37276, (o_37270 - w_37279), y12_37281, at18_37269, p_37268), (truthy(look7_37274) ? element(look7_37274, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t69482, NM(1437), SITE(42718), t69483, uint32_t(6)); }); });
Value b_37283 = ({ const Value t69484 = S37_37266; ({ const Value t69485[] = {p_37268, Value(0.04)}; invoke(t69484, NM(694), SITE(42719), t69485, uint32_t(2)); }); });
(void)({ const Value t69486 = L5_37267; ({ const Value t69487[] = {f4325(b_37283, (o_37270 + w_37279), y02_37280, at18_37269, p_37268), f4325(b_37283, (o_37270 - w_37279), y02_37280, at18_37269, p_37268), f4325(b_37283, (o_37270 - w_37279), y12_37281, at18_37269, p_37268), f4325(b_37283, (o_37270 + w_37279), y12_37281, at18_37269, p_37268), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t69486, NM(1437), SITE(42720), t69487, uint32_t(6)); }); });
double m3_37284 = ((y02_37280 + y12_37281) / 2.0); Value RED22_37285 = (truthy(look7_37274) ? element(look7_37274, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_37275)) {
{ double i_37290 = 0.0;
for (; less(Value(i_37290), bars7_37275, 0); (i_37290 = (i_37290 + 1.0))) {
{
double x_37291 = (o_37270 + ((({ double t69489 = i_37290; (t69489 - ((num(bars7_37275) - 1.0) / 2.0)); }) * 0.24) * num(big4_37273))); double t_37292 = (0.07 * num(big4_37273)); double s2_37293 = ((0.1 * num(big4_37273)) * to2_37282); double y_37294 = (0.29 * num(big4_37273));
(void)({ const Value t69490 = L5_37267; ({ const Value t69491[] = {f4325(g_37277, ((x_37291 - t_37292) - s2_37293), (m3_37284 - y_37294), at18_37269, p_37268), f4325(g_37277, ((x_37291 + t_37292) - s2_37293), (m3_37284 - y_37294), at18_37269, p_37268), f4325(g_37277, ((x_37291 + t_37292) + s2_37293), (m3_37284 + y_37294), at18_37269, p_37268), f4325(g_37277, ((x_37291 - t_37292) + s2_37293), (m3_37284 + y_37294), at18_37269, p_37268), RED22_37285, Value(19.0)}; invoke(t69490, NM(1437), SITE(42721), t69491, uint32_t(6)); }); });
}
} }
} else {
for (Walk t69492(listed({Value(((-0.36) * num(big4_37273))), Value(0.0)})); t69492.next();) { Value c2_37295 = t69492.now();
for (Walk t69493(listed({Value((-1.0)), Value(1.0)})); t69493.next();) { Value u_37296 = t69493.now();
{
double x02_37297 = (o_37270 + (to2_37282 * num(c2_37295))); double tip2_37298 = (0.2 * num(big4_37273)); double t_37299 = (0.18 * num(big4_37273)); double e_37300 = ((num(u_37296) * (y12_37281 - y02_37280)) / 2.0); Value q2_37301 = listed({f4325(g_37277, x02_37297, (m3_37284 + e_37300), at18_37269, p_37268), f4325(g_37277, (x02_37297 + (to2_37282 * t_37299)), (m3_37284 + e_37300), at18_37269, p_37268), f4325(g_37277, (x02_37297 + (to2_37282 * (t_37299 + tip2_37298))), m3_37284, at18_37269, p_37268), f4325(g_37277, (x02_37297 + (to2_37282 * tip2_37298)), m3_37284, at18_37269, p_37268)});
if (((to2_37282 * num(u_37296)) > 0.0)) {
(void)({ const Value t69494 = L5_37267; ({ const Value t69495[] = {element(q2_37301, 3.0), element(q2_37301, 2.0), element(q2_37301, 1.0), element(q2_37301, 0.0), RED22_37285, Value(19.0)}; invoke(t69494, NM(1437), SITE(42722), t69495, uint32_t(6)); }); });
} else {
(void)({ const Value t69496 = L5_37267; ({ Arr* t69497 = array(3); spread(t69497, q2_37301); t69497->push(RED22_37285); t69497->push(Value(19.0)); const Value t69497r = invoke(t69496, NM(1437), SITE(42723), t69497->a, uint32_t(t69497->n)); keep(t69497); t69497r; }); });
}
}
}
}
}
(void)({ const Value t69498 = get(out10_37272, NM(1050), SITE(42724)); ({ const Value t69499[] = {made(SHAPE(662), {({ const Value t69500[] = {({ const Value t69501 = S37_37266; ({ const Value t69502[] = {p_37268, Value(0.14)}; invoke(t69501, NM(694), SITE(42725), t69502, uint32_t(2)); }); }), Value(o_37270), add(get(p_37268, NM(221), SITE(42726)), Value(m3_37284))}; call(at18_37269, undefined, t69500, uint32_t(3)); }), side8_37271, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t69498, NM(2), SITE(42727), t69499, uint32_t(1)); }); });
return undefined;
}
// near14 112833
Value f4327(Value s2_37321, Value sc_37302, Value out10_37306) { 
Value p_37322 = ({ const Value t69630 = sc_37302; ({ const Value t69631[] = {s2_37321, out10_37306}; invoke(t69630, NM(194), SITE(42795), t69631, uint32_t(2)); }); });
return get(p_37322, NM(1779), SITE(42796));
}
// function 115294
Value w4432(const Call& c) { (void)c;   const Value p_37947 = c.fn->held_()[0]; const Value q2_37948 = c.fn->held_()[1];  Value y2_37973 = c[0]; 
return listed({y2_37973, Value(f4431(y2_37973, p_37947, q2_37948))});
}
// function 115696
Value w4503(const Call& c) { (void)c;   const Value r_38380 = c.fn->held_()[0];  Value o_38382 = c[0]; 
return Value((({ Value t71600 = element(o_38382, 0.0); equal(t71600, element(r_38380, 0.0)); }) && ({ Value t71601 = element(o_38382, 1.0); equal(t71601, element(r_38380, 1.0)); })));
}
// afar 115873
Value f4522(Value i_38500, Value a2_38501, Value what_38502) { Globals& G = *now_; 
Value f3_38503 = get(i_38500, NM(409), SITE(44656)); Value H6_38504 = ({ const Value t71779[] = {what_38502}; call(G.hintOf_3994, undefined, t71779, uint32_t(1)); });
(void)f4507(f3_38503);
Value phi_38505 = ({ const Value t71780 = get(H6_38504, NM(391), SITE(44657)); !t71780.none() ? t71780 : Value(0.62); }); double cs2_38506 = std::cos(num(phi_38505)); double sn_38507 = std::sin(num(phi_38505)); double fx2_38508 = std::sin(num(a2_38501)); double fz_38509 = (-std::cos(num(a2_38501))); double rx_38510 = std::cos(num(a2_38501)); double rz_38511 = std::sin(num(a2_38501)); Value ex_38512 = listed({Value(((cs2_38506 * fx2_38508) + (sn_38507 * rx_38510))), Value(((cs2_38506 * fz_38509) + (sn_38507 * rz_38511)))}); Value eb_38513 = listed({Value((((-cs2_38506) * rx_38510) + (sn_38507 * fx2_38508))), Value((((-cs2_38506) * rz_38511) + (sn_38507 * fz_38509)))}); Value at18_38514 = Value(function(w4523, "at18", 3, {ex_38512, eb_38513}, 2));
return made(SHAPE(677), {ex_38512, eb_38513, listed({Value(rx_38510), Value(rz_38511)}), Value(function(w4524, "body", 1, {at18_38514, ex_38512, eb_38513, H6_38504}, 2)), Value(function(w4525, "sheet", 2, {at18_38514, ex_38512, eb_38513}, 2))});
}
// rise 115893
Value f4530(Value x_38552, Value lots_38535, Value drawn2_38527, Value ground7_38526, Value off3_38525, Value sg_38529, Value M7_38530, Value cols3_38531, Value sc_38521, Value out10_38523) { 
(void)(x_38552 = Value((Jround((num(x_38552) * 2.0)) / 2.0)));
Value v_38553 = ({ const Value t71811 = lots_38535; ({ const Value t71812[] = {x_38552}; invoke(t71811, NM(197), SITE(44689), t71812, uint32_t(1)); }); });
if (({ Value t71813 = v_38553; equal(t71813, ({ 0.0; undefined; })); })) {
{
Value a2_38554 = f4529(x_38552, 0.0, ground7_38526, off3_38525, sg_38529, M7_38530, cols3_38531, sc_38521, out10_38523);
(void)({ const Value t71814 = lots_38535; ({ const Value t71815[] = {x_38552, (v_38553 = listed({Value((num(a2_38554) - num(({ const Value t71816[] = {x_38552}; call(drawn2_38527, undefined, t71816, uint32_t(1)); })))), Value(std::fabs(({ Value t71817 = f4529(add(x_38552, Value(5.0)), 0.0, ground7_38526, off3_38525, sg_38529, M7_38530, cols3_38531, sc_38521, out10_38523); (num(t71817) - num(f4529(Value((num(x_38552) - 5.0)), 0.0, ground7_38526, off3_38525, sg_38529, M7_38530, cols3_38531, sc_38521, out10_38523))); })))}))}; invoke(t71814, NM(200), SITE(44690), t71815, uint32_t(2)); }); });
}
}
return v_38553;
}
// at18 115940
Value f4538(Value x_38595, Value b_38596, Value off3_38581, Value cols3_38586, Value sc_38577, Value mid5_38580, double sg_38582, Value out10_38579) { Globals& G = *now_; 
Value p_38597 = f4537(x_38595, cols3_38586, sc_38577, mid5_38580, sg_38582, out10_38579); Value o_38598 = ({ const Value t71872[] = {p_38597, add(off3_38581, b_38596)}; call(G.lay2_3677, undefined, t71872, uint32_t(2)); });
return listed({({ Value t71873 = get(p_38597, NM(7), SITE(44749)); add(t71873, element(o_38598, 0.0)); }), ({ Value t71874 = get(p_38597, NM(139), SITE(44750)); add(t71874, element(o_38598, 1.0)); })});
}
Value w4538(const Call& c) { (void)c; const Value off3_38581 = c.fn->held_()[0]; const Value cols3_38586 = c.fn->held_()[1]; const Value sc_38577 = c.fn->held_()[2]; const Value mid5_38580 = c.fn->held_()[3]; const double sg_38582 = num(c.fn->held_()[4]); const Value out10_38579 = c.fn->held_()[5]; return Value(f4538(c[0], c[1], off3_38581, cols3_38586, sc_38577, mid5_38580, sg_38582, out10_38579)); }
// P15 117445
Value f4651(Value e_39338, double i_39339, Value A3_39323, double X_39328) { Globals& G = *now_; 
return ({ const Value t73333 = get(A3_39323, NM(1443), SITE(45678)); ({ const Value t73334[] = {Value(X_39328), add(Value(G.MID2_4062), e_39338), ({ const Value t73335[] = {Value(i_39339)}; call(G.ROW5_4058, undefined, t73335, uint32_t(1)); })}; invoke(t73333, NM(1005), SITE(45679), t73334, uint32_t(3)); }); });
}
// X 117647
double f4679(Value v_39506, double x02_39497, double u_39498) { 
return (x02_39497 + ((num(v_39506) * u_39498) * 0.52));
}
// function 121297
Value w4800(const Call& c) { (void)c;   const Value q2_40244 = c.fn->held_()[0];  Value x_40247 = c[0]; 
return Value((Jround((num(x_40247) - num(element(get(q2_40244, NM(7), SITE(46477)), 0.0)))) * 4.0));
}
// function 121747
Value w4876(const Call& c) { (void)c;     Value p_40695 = c[0]; Value q2_40696 = c[1]; 
return Value((num(p_40695) - num(q2_40696)));
}
// function 121778
Value w4881(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_40658 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1]; const Value E2_40389 = c.fn->held_()[2]; const double M7_40656 = num(c.fn->held_()[3]); const Value W9_40646 = c.fn->held_()[4]; const Value TOP16_40657 = c.fn->held_()[5]; const Value tub_40653 = c.fn->held_()[6]; const Value O2_40645 = c.fn->held_()[7]; Box* topH_40441 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_40649 = c.fn->held_()[9]; Box* hem_40655 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_40650 = c.fn->held_()[11]; const Value bay4_40651 = c.fn->held_()[12];  Value u_40714 = c[0]; 
Value z_40715 = add(back0_40658, Value((num(u_40714) * (num(len3_40404) - num(back0_40658))))); const Value t75938 = listOf(f4880(z_40715, O2_40645, len3_40404, topH_40441, base11_40649, E2_40389, hem_40655, roof6_40650, bay4_40651)); Value t_40716 = element(t75938, 0.0); Value b_40717 = element(t75938, 1.0); Value pl_40718 = ({ const Value t75939[] = {get(E2_40389, NM(483), SITE(47294)), Value((num(z_40715) / num(len3_40404)))}; call(G.line4_4187, undefined, t75939, uint32_t(2)); }); double d_40719 = Jmin(3.2, ((num(t_40716) - num(b_40717)) * 0.25)); Value l_40720 = Value(array());
{ double k_40722 = 0.0;
for (; (k_40722 <= M7_40656); (k_40722 = (k_40722 + 1.0))) {
{
Value y_40723 = (truthy(get(E2_40389, NM(1920), SITE(47296))) ? Value(({ double t75944 = ({ Value t75942 = add(b_40717, Value((k_40722 * 0.1))); Jmax(num(t75942), num(({ Value t75941 = get(E2_40389, NM(1920), SITE(47295)); element(t75941, k_40722); }))); }); Jmin(t75944, ({ double t75943 = (num(t_40716) - d_40719); (t75943 - ((M7_40656 - k_40722) * 0.1)); })); })) : add(b_40717, Value((({ double t75945 = ((num(t_40716) - d_40719) - num(b_40717)); (t75945 * k_40722); }) / M7_40656))));
(void)({ const Value t75946 = l_40720; ({ const Value t75947[] = {listed({f4879((num(f4872(y_40723, E2_40389)) * num(pl_40718)), y_40723, z_40715, E2_40389), y_40723, z_40715})}; invoke(t75946, NM(2), SITE(47297), t75947, uint32_t(1)); }); });
}
} }
Value we_40721 = element(element(l_40720, M7_40656), 0.0);
for (Walk t75948(TOP16_40657); t75948.next();) { Value q2_40724 = t75948.now();
(void)({ const Value t75949 = l_40720; ({ const Value t75950[] = {listed({Value((num(we_40721) * num(q2_40724))), (truthy(({ const Value t75953 = ({ const Value t75952 = ({ const Value t75951 = tub_40653; !truthy(t75951) ? t75951 : Value(less(q2_40724, get(tub_40653, NM(4), SITE(47299)), 0)); }); !truthy(t75952) ? t75952 : Value(less(z_40715, element(get(tub_40653, NM(139), SITE(47300)), 0.0), 1)); }); !truthy(t75953) ? t75953 : Value(less(z_40715, element(get(tub_40653, NM(139), SITE(47301)), 1.0), 0)); })) ? get(tub_40653, NM(8), SITE(47298)) : Value((num(t_40716) - (d_40719 * Jpow(num(q2_40724), 5.0))))), z_40715})}; invoke(t75949, NM(2), SITE(47302), t75950, uint32_t(1)); }); });
}
return l_40720;
}
// hub2 121800
Value f4889(double z_40744, double y_40745, Value open11_40668) { 
return ({ const Value t75989 = open11_40668; ({ const Value t75990[] = {Value(function(w4890, "", 1, {Value(z_40744), Value(y_40745)}, 2))}; invoke(t75989, NM(381), SITE(47313), t75990, uint32_t(1)); }); });
}
// edge7 121910
Value f4921(Value z_40857, Value n3_40662, Value us_40845, Value kind3_40674, Value Hd_40425, double zH_40427, Value own9_40399, Value bay4_40651, Value skin4_40673, Value O2_40645, Value len3_40404, Box* topH_40441, Value base11_40649, Value E2_40389, Box* hem_40655, Value roof6_40650) { 
double i_40858 = 0.0;
while ((({ double t76169 = i_40858; (t76169 < (num(n3_40662) - 2.0)); }) && less(element(us_40845, (i_40858 + 1.0)), z_40857, 0))) {
(i_40858 = (i_40858 + 1.0));
}
return (truthy(({ const Value t76176 = ({ const Value t76173 = ({ const bool t76170 = less(z_40857, element(us_40845, 0.0), 0); t76170 ? Value(t76170) : element(kind3_40674, i_40858); }); truthy(t76173) ? t76173 : ({ const Value t76172 = ({ const Value t76171 = Hd_40425; !truthy(t76171) ? t76171 : Value(less(z_40857, Value(zH_40427), 1)); }); !truthy(t76172) ? t76172 : Value(!truthy(own9_40399)); }); }); truthy(t76176) ? t76176 : ({ const Value t76175 = ({ const Value t76174 = bay4_40651; !truthy(t76174) ? t76174 : Value(less(z_40857, Value((num(element(bay4_40651, 0.0)) - 2.0)), 1)); }); !truthy(t76175) ? t76175 : Value(less(z_40857, element(bay4_40651, 1.0), 0)); }); })) ? null : Value(f4919(z_40857, skin4_40673, O2_40645, len3_40404, topH_40441, base11_40649, E2_40389, hem_40655, roof6_40650, bay4_40651)));
}
Value w4921(const Call& c) { (void)c; const Value n3_40662 = c.fn->held_()[0]; const Value us_40845 = c.fn->held_()[1]; const Value kind3_40674 = c.fn->held_()[2]; const Value Hd_40425 = c.fn->held_()[3]; const double zH_40427 = num(c.fn->held_()[4]); const Value own9_40399 = c.fn->held_()[5]; const Value bay4_40651 = c.fn->held_()[6]; const Value skin4_40673 = c.fn->held_()[7]; const Value O2_40645 = c.fn->held_()[8]; const Value len3_40404 = c.fn->held_()[9]; Box* topH_40441 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_40649 = c.fn->held_()[11]; const Value E2_40389 = c.fn->held_()[12]; Box* hem_40655 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_40650 = c.fn->held_()[14]; return Value(f4921(c[0], n3_40662, us_40845, kind3_40674, Hd_40425, zH_40427, own9_40399, bay4_40651, skin4_40673, O2_40645, len3_40404, topH_40441, base11_40649, E2_40389, hem_40655, roof6_40650)); }
// function 122158
Value w4966(const Call& c) { (void)c;   const Value a2_41183 = c.fn->held_()[0];  Value v_41191 = c[0]; Value i_41192 = c[1]; 
return Value((num(v_41191) - num(element(a2_41183, i_41192))));
}
// function 122938
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_41540 = c.fn->held_()[0]; const Value v_41541 = c.fn->held_()[1]; const Value q2_41524 = c.fn->held_()[2]; const double at18_41545 = num(c.fn->held_()[3]);   
(void)({ const Value t76742[] = {P15_41540, Value((num(element(v_41541, 1.0)) * 0.5)), add(element(v_41541, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_4234, undefined, t76742, uint32_t(5)); });
if (truthy(get(q2_41524, NM(1900), SITE(47651)))) { (void)({ const Value t76743 = q2_41524; ({ const Value t76744[] = {P15_41540}; invoke(t76743, NM(1900), SITE(47652), t76744, uint32_t(1)); }); });
 } else { (void)({ Value t76746 = ({ const Value t76745[] = {element(v_41541, 0.0), element(v_41541, 2.0), Value(0.62)}; call(G.I_4221, undefined, t76745, uint32_t(3)); }); Value t76747 = ({ 0.0; undefined; }); f5044(P15_41540, Value((at18_41545 * 1.06)), t76746, 1.0, TX(2634), t76747, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// order2 151315
Value f5223(Value cars6_42874, Value by3_42875) { Globals& G = *now_; if (missing(by3_42875)) by3_42875 = TX(2835); 
Value fun_42876 = Value(function(w5224, "fun", 1, {}, 2)); Value l_42877 = ({ const Value t79760 = cars6_42874; ({ const Value t79761[] = {Value(function(w5225, "", 1, {fun_42876}, 2))}; invoke(t79760, NM(53), SITE(49492), t79761, uint32_t(1)); }); }); Value last4_42878 = made(SHAPE(764), {G.FUN_4965, ({ const Value t79764 = ({ const Value t79762 = cars6_42874; ({ const Value t79763[] = {fun_42876}; invoke(t79762, NM(53), SITE(49493), t79763, uint32_t(1)); }); }); ({ const Value t79765[] = {Value(function(w5226, "", 2, {}, 2))}; invoke(t79764, NM(68), SITE(49494), t79765, uint32_t(1)); }); })});
if (equal(by3_42875, TX(2836))) {
return ({ const Value t79768 = listed({made(SHAPE(764), {TX(2), ({ const Value t79766 = l_42877; ({ const Value t79767[] = {f5227(TX(2836))}; invoke(t79766, NM(68), SITE(49495), t79767, uint32_t(1)); }); })}), last4_42878}); ({ const Value t79769[] = {Value(function(w5229, "", 1, {}, 2))}; invoke(t79768, NM(53), SITE(49496), t79769, uint32_t(1)); }); });
}
if (equal(by3_42875, TX(2837))) {
{
Value g_42888 = Value(object());
for (Walk t79770(({ const Value t79771 = l_42877; ({ const Value t79772[] = {f5227(TX(2837))}; invoke(t79771, NM(68), SITE(49497), t79772, uint32_t(1)); }); })); t79770.next();) { Value c2_42889 = t79770.now();
(void)({ const Value t79776 = ({ const Value t79774 = g_42888; const Value t79775 = glue({Value((std::floor((num(get(c2_42889, NM(438), SITE(49498))) / 10.0)) * 10.0)), TX(387)}); Value t79773 = element(t79774, t79775); if (!truthy(t79773)) { t79773 = Value(array()); put(t79774, t79775, t79773); } t79773; }); ({ const Value t79777[] = {c2_42889}; invoke(t79776, NM(2), SITE(49499), t79777, uint32_t(1)); }); });
}
return ({ const Value t79783 = ({ Arr* t79778 = array(2); spread(t79778, ({ const Value t79781 = ({ const Value t79779 = global(NM(51), SITE(49500)); ({ const Value t79780[] = {g_42888}; invoke(t79779, NM(52), SITE(49501), t79780, uint32_t(1)); }); }); ({ const Value t79782[] = {Value(function(w5230, "", 1, {}, 2))}; invoke(t79781, NM(16), SITE(49502), t79782, uint32_t(1)); }); })); t79778->push(last4_42878); Value{t79778}; }); ({ const Value t79784[] = {Value(function(w5231, "", 1, {}, 2))}; invoke(t79783, NM(53), SITE(49503), t79784, uint32_t(1)); }); });
}
}
return ({ const Value t79790 = ({ Arr* t79785 = array(2); spread(t79785, ({ const Value t79788 = ({ const Value t79786 = G.NAMES9_4964; ({ const Value t79787[] = {Value(0.0), Value((-1.0))}; invoke(t79786, NM(232), SITE(49504), t79787, uint32_t(2)); }); }); ({ const Value t79789[] = {Value(function(w5232, "", 1, {l_42877}, 2))}; invoke(t79788, NM(16), SITE(49505), t79789, uint32_t(1)); }); })); t79785->push(last4_42878); Value{t79785}; }); ({ const Value t79791[] = {Value(function(w5234, "", 1, {}, 2))}; invoke(t79790, NM(53), SITE(49506), t79791, uint32_t(1)); }); });
}
// print 156344
Value f5282(Value x_43143, Value X_43144, double y_43145, Value k_43146, Value d_43147, Value wet7_43148, Value col_43149) { if (missing(col_43149)) col_43149 = TX(2863); 
double h4_43150 = Jmax(1.05, (0.026 * num(k_43146)));
(void)({ const Value t80258 = x_43143; invoke(t80258, NM(35), SITE(49789), nullptr, uint32_t(0)); });
(void)({ const Value t80259 = x_43143; ({ const Value t80260[] = {X_43144, Value(y_43145)}; invoke(t80259, NM(201), SITE(49790), t80260, uint32_t(2)); }); });
(void)({ const Value t80261 = x_43143; ({ const Value t80262[] = {Value((num(d_43147) * num(k_43146))), Value(h4_43150)}; invoke(t80261, NM(176), SITE(49791), t80262, uint32_t(2)); }); });
(void)({ const Value t80263 = glue({TX(94), col_43149, TX(1), Value((0.88 * num(wet7_43148))), TX(22)}); set(x_43143, NM(27), t80263, SITE(49792)); t80263; });
(void)({ const Value t80264 = x_43143; invoke(t80264, NM(180), SITE(49793), nullptr, uint32_t(0)); });
(void)({ const Value t80265 = x_43143; ({ const Value t80266[] = {Value((-0.035)), Value((-0.55))}; invoke(t80265, NM(187), SITE(49794), t80266, uint32_t(2)); }); });
(void)({ const Value t80267 = x_43143; ({ const Value t80268[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t80267, NM(244), SITE(49795), t80268, uint32_t(6)); }); });
(void)({ const Value t80269 = x_43143; ({ const Value t80270[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t80269, NM(244), SITE(49796), t80270, uint32_t(6)); }); });
(void)({ const Value t80271 = x_43143; ({ const Value t80272[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t80271, NM(243), SITE(49797), t80272, uint32_t(4)); }); });
(void)({ const Value t80273 = x_43143; invoke(t80273, NM(185), SITE(49798), nullptr, uint32_t(0)); });
(void)({ const Value t80274 = x_43143; ({ const Value t80275[] = {Value((-0.075)), Value((-0.6))}; invoke(t80274, NM(187), SITE(49799), t80275, uint32_t(2)); }); });
(void)({ const Value t80276 = x_43143; ({ const Value t80277[] = {Value((-0.075)), Value(0.6)}; invoke(t80276, NM(186), SITE(49800), t80277, uint32_t(2)); }); });
(void)({ const Value t80278 = x_43143; ({ const Value t80279[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t80278, NM(243), SITE(49801), t80279, uint32_t(4)); }); });
(void)({ const Value t80280 = x_43143; ({ const Value t80281[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t80280, NM(243), SITE(49802), t80281, uint32_t(4)); }); });
(void)({ const Value t80282 = x_43143; invoke(t80282, NM(182), SITE(49803), nullptr, uint32_t(0)); });
(void)({ const Value t80283 = x_43143; invoke(t80283, NM(40), SITE(49804), nullptr, uint32_t(0)); });
return undefined;
}
// function 158435
Value w5288(const Call& c) { Globals& G = *now_; (void)c;     Value q2_43179 = c[0]; 
return ({ const Value t80368[] = {get(q2_43179, NM(65), SITE(49893))}; call(G.first2_5166, undefined, t80368, uint32_t(1)); });
}
// function 165032
Value w5388(const Call& c) { Globals& G = *now_; (void)c;   const Value k_43897 = c.fn->held_()[0];  Value c2_43906 = c[0]; 
return Value((({ Value t81486 = get(c2_43906, NM(141), SITE(50972)); equal(t81486, get(element(G.KITS_126, k_43897), NM(6), SITE(50973))); }) && !truthy(get(c2_43906, NM(2092), SITE(50974)))));
}
// function 165060
Value w5393(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43910 = c.fn->held_()[0]; const Value s2_43909 = c.fn->held_()[1];  Value k2_43917 = c[0]; 
return ({ const bool t81521 = ({ Value t81520 = get(element(G.KITS_126, k2_43917), NM(6), SITE(51004)); equal(t81520, get(c2_43910, NM(141), SITE(51005))); }); !t81521 ? Value(t81521) : element(f5420(s2_43909), k2_43917); });
}
// function 164926
Value w5465(const Call& c) { (void)c;   const Value c2_44112 = c.fn->held_()[0];  Value x_44114 = c[0]; 
return Value(!truthy(({ const Value t82101 = get(get(c2_44112, NM(487), SITE(51550)), NM(1033), SITE(51551)); ({ const Value t82102[] = {get(x_44114, NM(50), SITE(51552))}; invoke(t82101, NM(306), SITE(51553), t82102, uint32_t(1)); }); })));
}
// scene3 166136
Value f5518(Value s2_44275, Value id_44276, Box* ctx_44161, Value text2_44170, Box* n3_44160, Value D10_44159, Value run9_44162) { Globals& G = *now_; 
Value x_44277 = f5510(s2_44275, n3_44160, D10_44159); Value c2_44278 = element(G.SCENES_5414, id_44276); Value a2_44279 = ({ Value t82420; t82420 = ({ const Value t82421 = c2_44278; const Value t82422 = get(t82421, NM(556), SITE(51903)); if (t82422.none()) goto L82419; ({ const Value t82423[] = {x_44277}; call(t82422, t82421, t82423, uint32_t(1)); }); }); L82419: t82420; });
return ({ Obj* t82424 = object(4); copyInto(t82424, f5517(s2_44275, id_44276, ctx_44161, run9_44162, n3_44160, D10_44159)); t82424->put(NM(2029), ({ const Value t82430 = ({ Value t82426; t82426 = ({ const Value t82427 = c2_44278; const Value t82428 = get(t82427, NM(2029), SITE(51904)); if (t82428.none()) goto L82425; ({ const Value t82429[] = {x_44277}; call(t82428, t82427, t82429, uint32_t(1)); }); }); L82425: t82426; }); truthy(t82430) ? t82430 : Value(object()); })); t82424->put(NM(276), ({ const Value t82431 = c2_44278; ({ const Value t82432[] = {x_44277}; invoke(t82431, NM(276), SITE(51905), t82432, uint32_t(1)); }); })); t82424->put(NM(556), (truthy(a2_44279) ? made(SHAPE(851), {element(a2_44279, 0.0), ({ const Value t82433 = element(a2_44279, 1.0); ({ const Value t82434[] = {Value(function(w5519, "", 1, {}, 2))}; invoke(t82433, NM(16), SITE(51906), t82434, uint32_t(1)); }); })}) : null)); Value{t82424}; });
}
Value w5518(const Call& c) { (void)c; Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_44170 = c.fn->held_()[1]; Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_44159 = c.fn->held_()[3]; const Value run9_44162 = c.fn->held_()[4]; return Value(f5518(c[0], c[1], ctx_44161, text2_44170, n3_44160, D10_44159, run9_44162)); }
// pay2 166788
Value f5589(Value s2_44526, Value v_44527, Value what_44528) { 
(void)(v_44527 = Value(Jround(num(v_44527))));
(void)({ const Value t83017 = s2_44526; const Value t83019 = get(t83017, NM(2064), SITE(52479)); const Value t83020 = add(t83019, v_44527); set(t83017, NM(2064), t83020, SITE(52480)); t83020; });
(void)({ Value t83024 = get(s2_44526, NM(2123), SITE(52482)); ({ const Value t83023 = ({ Value t83022 = ({ const Value t83021 = element(get(s2_44526, NM(2123), SITE(52481)), what_44528); truthy(t83021) ? t83021 : Value(0.0); }); add(t83022, v_44527); }); put(t83024, what_44528, t83023); t83023; }); });
if (truthy(v_44527)) {
{
(void)({ const Value t83027 = ({ const Value t83026 = s2_44526; Value t83025 = get(t83026, NM(2199), SITE(52483)); if (!truthy(t83025)) { t83025 = Value(array()); set(t83026, NM(2199), t83025, SITE(52484)); } t83025; }); ({ const Value t83028[] = {listed({what_44528, v_44527})}; invoke(t83027, NM(2), SITE(52485), t83028, uint32_t(1)); }); });
if (truthy(get(s2_44526, NM(2200), SITE(52486)))) {
(void)({ const Value t83031 = ({ const Value t83030 = get(s2_44526, NM(2200), SITE(52489)); Value t83029 = get(t83030, NM(2199), SITE(52487)); if (!truthy(t83029)) { t83029 = Value(array()); set(t83030, NM(2199), t83029, SITE(52488)); } t83029; }); ({ const Value t83032[] = {listed({what_44528, v_44527})}; invoke(t83031, NM(2), SITE(52490), t83032, uint32_t(1)); }); });
}
}
}
return v_44527;
}
Value w5589(const Call& c) { (void)c;  return Value(f5589(c[0], c[1], c[2])); }
// skyFor 168448
Value f5684(Value s2_44873, Value q2_44874) { Globals& G = *now_; 
Value a2_44876 = ({ const Value t84146 = ({ Value t84144 = G.AWAY2_5657; element(t84144, get(q2_44874, NM(1856), SITE(53431))); }); truthy(t84146) ? t84146 : ({ Value t84145 = G.AWAY2_5657; element(t84145, get(q2_44874, NM(1558), SITE(53432))); }); }); const Value t84150 = listOf(({ const Value t84149 = ({ const Value t84148 = a2_44876; truthy(t84148) ? t84148 : ({ Value t84147 = G.HOURS4_5656; element(t84147, get(q2_44874, NM(57), SITE(53433))); }); }); truthy(t84149) ? t84149 : listed({Value(13.0), Value(1.0)}); })); Value h4_44877 = element(t84150, 0.0); Value step5_44878 = element(t84150, 1.0); Value x_44879 = f5685(1.0, s2_44873, q2_44874); Value lots_44880 = listed({listed({TX(3510), Value(0.36)}), listed({TX(3511), Value(0.28)}), listed({TX(3512), Value(0.14)}), listed({TX(3513), Value(0.12)}), listed({TX(3514), Value(0.1)})});
double k_44881 = 0.0; Value y_44882 = f5685(2.0, s2_44873, q2_44874);
while (((k_44881 < 4.0) && less((y_44882 = Value(({ Value t84151 = y_44882; (num(t84151) - num(element(element(lots_44880, k_44881), 1.0))); }))), Value(0.0), 1))) {
(k_44881 = (k_44881 + 1.0));
}
Value sky3_44883 = made(SHAPE(910), {({ const Value t84155 = ({ Value t84153; t84153 = ({ const Value t84154 = a2_44876; if (t84154.none()) goto L84152; element(t84154, 2.0); }); L84152: t84153; }); truthy(t84155) ? t84155 : element(element(lots_44880, k_44881), 0.0); }), ({ const Value t84156[] = {add(h4_44877, Value((0.8 * num(f5685(3.0, s2_44873, q2_44874)))))}; call(G.r2_5449, undefined, t84156, uint32_t(1)); }), step5_44878, TX(2)});
if ((equal(get(q2_44874, NM(57), SITE(53434)), TX(3515)) && equal(get(sky3_44883, NM(4), SITE(53435)), TX(3513)))) {
(void)({ const Value t84157 = TX(3510); set(sky3_44883, NM(4), t84157, SITE(53436)); t84157; });
}
if (truthy(({ const Value t84164 = ({ const Value t84161 = ({ const bool t84158 = equal(get(q2_44874, NM(214), SITE(53437)), TX(3516)); t84158 ? Value(t84158) : get(q2_44874, NM(1856), SITE(53438)); }); truthy(t84161) ? t84161 : ({ const Value t84159 = listed({TX(3515), TX(3517)}); ({ const Value t84160[] = {get(q2_44874, NM(57), SITE(53439))}; invoke(t84159, NM(306), SITE(53440), t84160, uint32_t(1)); }); }); }); truthy(t84164) ? t84164 : ({ const Value t84162 = listed({TX(35), TX(62)}); ({ const Value t84163[] = {get(q2_44874, NM(1558), SITE(53441))}; invoke(t84162, NM(306), SITE(53442), t84163, uint32_t(1)); }); }); }))) {
return sky3_44883;
}
if (equal(get(q2_44874, NM(57), SITE(53443)), TX(3518))) {
{
if (less(x_44879, Value(0.2), 0)) {
(void)({ const Value t84165 = TX(3519); set(sky3_44883, NM(134), t84165, SITE(53444)); t84165; });
}
return sky3_44883;
}
}
if (less(x_44879, Value(0.12), 0)) {
return ({ Obj* t84166 = object(5); copyInto(t84166, sky3_44883); t84166->put(NM(4), TX(3511)); t84166->put(NM(203), ({ const Value t84167[] = {Value((Jmax(num(h4_44877), 17.6) + (0.4 * num(f5685(4.0, s2_44873, q2_44874)))))}; call(G.r2_5449, undefined, t84167, uint32_t(1)); })); t84166->put(NM(441), Value(Jmin(num(step5_44878), 0.8))); t84166->put(NM(134), TX(3520)); Value{t84166}; });
}
if ((less(x_44879, Value(0.16), 0) && equal(get(q2_44874, NM(293), SITE(53445)), TX(3198)))) {
return ({ Obj* t84168 = object(3); copyInto(t84168, sky3_44883); t84168->put(NM(4), TX(3512)); t84168->put(NM(134), TX(3521)); Value{t84168}; });
}
return sky3_44883;
}
// function 168630
Value w5701(const Call& c) { (void)c;     Value x_44936 = c[0]; 
return get(x_44936, NM(146), SITE(53803));
}
// recordRun 169051
Value f5743(Value s2_45109, Value e_45110, Value car3_45111, Value me_45112, Value dead2_45113) { Globals& G = *now_; 
({ const Value t85189 = e_45110; const Value t85191 = get(t85189, NM(636), SITE(54553)); const double t85192 = (num(t85191) - 1.0); set(t85189, NM(636), Value(t85192), SITE(54554)); t85192; });
if (truthy(dead2_45113)) {
{
(void)({ const Value t85193 = get(e_45110, NM(2198), SITE(54555)); ({ const Value t85194[] = {dead2_45113}; invoke(t85193, NM(2), SITE(54556), t85194, uint32_t(1)); }); });
(void)({ const bool t85195 = true; set(e_45110, NM(2106), Value(t85195), SITE(54557)); t85195; });
}
}
bool good_45114 = (!looseEqual(get(me_45112, NM(2252), SITE(54558)), null) && less(get(me_45112, NM(1578), SITE(54559)), Value(0.0), 3));
if (!truthy(get(e_45110, NM(495), SITE(54560)))) {
{
if ((good_45114 && ({ Value t85196 = get(me_45112, NM(2252), SITE(54561)); less(t85196, get(e_45110, NM(946), SITE(54562)), 0); }))) {
{
(void)({ const Value t85197 = get(me_45112, NM(2252), SITE(54563)); set(e_45110, NM(495), t85197, SITE(54564)); t85197; });
(void)({ const Value t85201 = glue({({ const Value t85198[] = {get(me_45112, NM(2252), SITE(54565)), Value(3.0)}; call(G.sec5_5454, undefined, t85198, uint32_t(2)); }), TX(3700), ({ const Value t85199[] = {get(e_45110, NM(946), SITE(54566)), Value(3.0)}; call(G.sec5_5454, undefined, t85199, uint32_t(2)); }), TX(3001), ((less(get(e_45110, NM(636), SITE(54568)), Value(0.0), 1) && !truthy(dead2_45113)) ? glue({TX(3701), ({ const Value t85200[] = {Value((num(get(me_45112, NM(2252), SITE(54567))) * 1.01)), Value(3.0)}; call(G.sec5_5454, undefined, t85200, uint32_t(2)); }), TX(3702)}) : TX(3703))}); set(e_45110, NM(2324), t85201, SITE(54569)); t85201; });
}
} else {
(void)({ const Value t85206 = (looseEqual(get(me_45112, NM(2252), SITE(54575)), null) ? TX(3621) : (less(get(me_45112, NM(1578), SITE(54574)), Value(0.0), 0) ? glue({({ const Value t85202[] = {get(me_45112, NM(2252), SITE(54570)), Value(3.0)}; call(G.sec5_5454, undefined, t85202, uint32_t(2)); }), TX(3704), ({ const Value t85203[] = {get(e_45110, NM(946), SITE(54571)), Value(3.0)}; call(G.sec5_5454, undefined, t85203, uint32_t(2)); }), TX(2852)}) : glue({({ const Value t85204[] = {get(me_45112, NM(2252), SITE(54572)), Value(3.0)}; call(G.sec5_5454, undefined, t85204, uint32_t(2)); }), TX(3700), ({ const Value t85205[] = {get(e_45110, NM(946), SITE(54573)), Value(3.0)}; call(G.sec5_5454, undefined, t85205, uint32_t(2)); }), TX(2852)}))); set(e_45110, NM(2324), t85206, SITE(54576)); t85206; });
}
(void)({ const Value t85207 = ((less(get(e_45110, NM(636), SITE(54577)), Value(0.0), 1) && !truthy(dead2_45113)) ? TX(3601) : TX(3268)); set(e_45110, NM(1865), t85207, SITE(54578)); t85207; });
if (truthy(({ const Value t85209 = get(e_45110, NM(495), SITE(54579)); !truthy(t85209) ? t85209 : ({ const bool t85208 = less(get(e_45110, NM(636), SITE(54580)), Value(0.0), 2); t85208 ? Value(t85208) : dead2_45113; }); }))) {
{
(void)({ const Value t85210 = get(e_45110, NM(2198), SITE(54581)); ({ const Value t85211[] = {TX(3705)}; invoke(t85210, NM(2), SITE(54582), t85211, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_45114 && ({ Value t85212 = get(me_45112, NM(2252), SITE(54583)); less(t85212, Value((num(get(e_45110, NM(495), SITE(54584))) * 1.01)), 2); }))) {
{
double et_45115 = ({ Value t85213 = get(e_45110, NM(495), SITE(54585)); Jmin(num(t85213), num(get(me_45112, NM(2252), SITE(54586)))); });
(void)({ Value t85216 = get(s2_45109, NM(1177), SITE(54588)); Value t85217 = glue({get(car3_45111, NM(141), SITE(54589)), TX(2852), get(e_45110, NM(1431), SITE(54590))}); ({ const Value t85215 = made(SHAPE(940), {({ const Value t85214[] = {Value(et_45115)}; call(G.r3_5450, undefined, t85214, uint32_t(1)); }), get(s2_45109, NM(438), SITE(54587))}); put(t85216, t85217, t85215); t85215; }); });
(void)({ const bool t85218 = true; set(e_45110, NM(2211), Value(t85218), SITE(54591)); t85218; });
(void)({ const Value t85219 = TX(2864); set(e_45110, NM(1865), t85219, SITE(54592)); t85219; });
(void)({ const Value t85222 = glue({({ const Value t85220[] = {get(me_45112, NM(2252), SITE(54593)), Value(3.0)}; call(G.sec5_5454, undefined, t85220, uint32_t(2)); }), TX(3706), ({ const Value t85221[] = {Value(et_45115), Value(3.0)}; call(G.sec5_5454, undefined, t85221, uint32_t(2)); }), TX(2852)}); set(e_45110, NM(2324), t85222, SITE(54594)); t85222; });
}
} else {
{
(void)({ const Value t85223 = TX(3268); set(e_45110, NM(1865), t85223, SITE(54595)); t85223; });
(void)({ const Value t85225 = (looseEqual(get(me_45112, NM(2252), SITE(54597)), null) ? TX(3707) : glue({({ const Value t85224[] = {get(me_45112, NM(2252), SITE(54596)), Value(3.0)}; call(G.sec5_5454, undefined, t85224, uint32_t(2)); }), TX(3708)})); set(e_45110, NM(2324), t85225, SITE(54598)); t85225; });
}
}
return undefined;
}
// south 169367
Value w5773(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45207 = c.fn->held_()[0];   
Value c2_45215 = element(({ const Value t85789 = get(s2_45207, NM(1503), SITE(55178)); ({ const Value t85790[] = {Value(function(w5774, "", 1, {s2_45207}, 2))}; invoke(t85789, NM(53), SITE(55179), t85790, uint32_t(1)); }); }), 0.0);
(void)({ const Value t85791[] = {c2_45215, TX(3890)}; call(G.need2_5639, undefined, t85791, uint32_t(2)); });
(void)({ const Value t85792[] = {s2_45207, Value(G.SOUTH3_5514)}; call(G.cash_5642, undefined, t85792, uint32_t(2)); });
(void)f5589(s2_45207, Value((-G.SOUTH3_5514)), TX(41));
(void)({ const Value t85793[] = {s2_45207, Value(12.0)}; call(G.known3_5533, undefined, t85793, uint32_t(2)); });
Value q2_45216 = ({ const Value t85794[] = {s2_45207}; call(G.southern_5690, undefined, t85794, uint32_t(1)); });
double n3_45217 = 0.0; Value v_45218 = Value(0.0);
{ double k2_45220 = 0.0;
for (; (k2_45220 < 3.0); (k2_45220 = (k2_45220 + 1.0))) {
if (truthy(({ const Value t85796[] = {s2_45207, get(q2_45216, NM(254), SITE(55180))}; call(G.hit_5459, undefined, t85796, uint32_t(2)); }))) {
{
(n3_45217 = (n3_45217 + 1.0));
(void)(v_45218 = ({ Value t85800 = v_45218; add(t85800, ({ const Value t85797[] = {Value(({ Value t85799 = get(q2_45216, NM(1036), SITE(55181)); (num(t85799) * num(({ const Value t85798[] = {s2_45207, Value(0.75), Value(1.25)}; call(G.between5_5458, undefined, t85798, uint32_t(3)); }))); }))}; call(G.round52_5453, undefined, t85797, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_45218)) {
{
(void)f5590(s2_45207, v_45218, TX(3314), Value(false));
(void)({ const Value t85801[] = {s2_45207, glue({({ const Value t85802[] = {({ Value t85803 = listed({TX(2), TX(1884), TX(665), TX(3891)}); element(t85803, n3_45217); })}; call(G.cap3_5526, undefined, t85802, uint32_t(1)); }), TX(3892), ((n3_45217 > 1.0) ? TX(387) : TX(2)), TX(3893), ({ const Value t85804[] = {v_45218}; call(G.money_5452, undefined, t85804, uint32_t(1)); }), TX(3894)}), TX(3024)}; call(G.note_5529, undefined, t85801, uint32_t(3)); });
}
}
for (Walk t85805(get(c2_45215, NM(2090), SITE(55182))); t85805.next();) { Value x_45221 = t85805.now();
(void)({ const bool t85806 = true; set(x_45221, NM(2074), Value(t85806), SITE(55183)); t85806; });
}
(void)({ const Value t85807[] = {s2_45207, TX(3895)}; call(G.note_5529, undefined, t85807, uint32_t(2)); });
return undefined;
}
// function 170572
Value w5855(const Call& c) { (void)c;     Value p2_45523 = c[0]; 
for (Walk t86665(listed({Value(0.15), Value(0.85)})); t86665.next();) { Value a2_45524 = t86665.now();
(void)({ const Value t86666 = p2_45523; ({ const Value t86667[] = {add(a2_45524, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1747), Value(0.02)}; invoke(t86666, NM(143), SITE(55824), t86667, uint32_t(6)); }); });
}
(void)({ const Value t86668 = p2_45523; ({ const Value t86669[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4097), Value(0.025)}; invoke(t86668, NM(204), SITE(55825), t86669, uint32_t(3)); }); });
(void)({ const Value t86670 = p2_45523; ({ const Value t86671[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4097), Value(0.025)}; invoke(t86670, NM(204), SITE(55826), t86671, uint32_t(3)); }); });
(void)({ const Value t86672 = p2_45523; ({ const Value t86673[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4097), Value(0.025)}; invoke(t86672, NM(204), SITE(55827), t86673, uint32_t(3)); }); });
return undefined;
}
// oil2 171554
Value f5945(Value c2_45795, Value ACTS3_45796) { Globals& G = *now_; 
Value a2_45797 = ({ const Value t87226 = ACTS3_45796; ({ const Value t87227[] = {({ Obj* t87228 = object(2); copyInto(t87228, c2_45795); t87228->put(NM(731), TX(3117)); Value{t87228}; })}; invoke(t87226, NM(2380), SITE(56203), t87227, uint32_t(1)); }); }); const Value t87229 = c2_45795; needObject(t87229); Value G21_45798 = get(t87229, NM(468), SITE(56204)); Value up6_45799 = ({ const Value t87230[] = {G21_45798}; call(G.heightFor_5790, undefined, t87230, uint32_t(1)); }); double cut3_45800 = 2.5; Value ex_45801 = ({ const Value t87231[] = {get(G21_45798, NM(2093), SITE(56205)), Value((num(get(G21_45798, NM(160), SITE(56206))) - 1.3)), add(get(G21_45798, NM(160), SITE(56207)), Value(1.3))}; call(G.clamp44_5783, undefined, t87231, uint32_t(3)); }); double d_45802 = (less(ex_45801, get(G21_45798, NM(160), SITE(56208)), 1) ? (-1.0) : 1.0); Value x_45803 = add(ex_45801, Value((d_45802 * 1.06))); Value y02_45804 = add(up6_45799, Value(Jmax(0.1, (num(get(G21_45798, NM(749), SITE(56209))) - 0.04))));
return ({ Obj* t87232 = object(4); copyInto(t87232, a2_45797); t87232->put(NM(348), Value(function(w5946, "view", 1, {Value(cut3_45800), ex_45801, Value(d_45802), a2_45797}, 2))); t87232->put(NM(276), ({ const Value t87233 = get(a2_45797, NM(276), SITE(56210)); ({ const Value t87234[] = {Value(function(w5947, "", 1, {c2_45795}, 2))}; invoke(t87233, NM(16), SITE(56211), t87234, uint32_t(1)); }); })); t87232->put(NM(54), Value(function(w5948, "at", 1, {Value(cut3_45800), a2_45797, c2_45795, x_45803, Value(d_45802), ex_45801, y02_45804, up6_45799}, 0))); Value{t87232}; });
}
// function 171556
Value w5947(const Call& c) { (void)c;   const Value c2_45795 = c.fn->held_()[0];  const Value t87237 = listOf(c[0]); Value t_45806 = element(t87237, 0.0); Value q2_45807 = element(t87237, 2.0); 
return listed({t_45806, ({ const Value t87238 = get(c2_45795, NM(1469), SITE(56213)); truthy(t87238) ? t87238 : get(c2_45795, NM(731), SITE(56214)); }), q2_45807});
}
// plan7 172730
Value f6044(Value i_46147, Value wide4_46148, Value G21_46149, Value q2_46150) { Globals& G = *now_; if (missing(wide4_46148)) wide4_46148 = Value(0.0); if (missing(q2_46150)) q2_46150 = Value(object()); 
Value A3_46151 = element(G.ART_1027, i_46147); double c2_46152 = (num(({ Value t88027 = get(A3_46151, NM(703), SITE(56612)); add(t88027, get(A3_46151, NM(752), SITE(56613))); })) / 2.0); double h4_46153 = ({ double t88028 = G.HALF7_5872; Jmax(t88028, (num(lengthOf(A3_46151, SITE(56614))) / 2.0)); }); double l_46154 = ((c2_46152 - h4_46153) - 0.22); double r_46155 = ((c2_46152 + h4_46153) + 0.2); Value W9_46156 = Value(array()); Value D10_46158 = ({ Value t88030 = G.PLACES7_5876; element(t88030, ({ const Value t88029 = get(q2_46150, NM(1098), SITE(56615)); truthy(t88029) ? t88029 : TX(3298); })); });
if (equal(get(D10_46158, NM(57), SITE(56616)), TX(1010))) {
{
(void)f6045(TX(4360), (c2_46152 - 1.05), 1.42, TX(1435), made(SHAPE(274), {listed({Value(1.25), Value(1.0)})}), W9_46156);
(void)f6045(TX(4361), (c2_46152 + 0.62), 0.02, TX(1435), made(SHAPE(274), {listed({Value(0.86), Value(2.02)})}), W9_46156);
(void)f6045(TX(4362), (c2_46152 + 1.62), 1.1, TX(1435), made(SHAPE(274), {listed({Value(0.36), Value(0.46)})}), W9_46156);
(void)f6045(TX(1863), (c2_46152 + 0.34), 1.75, TX(1435), made(SHAPE(274), {listed({Value(0.2), Value(0.16)})}), W9_46156);
(void)f6045(TX(4363), (c2_46152 + 0.97), 2.2, TX(1435), made(SHAPE(274), {listed({Value(0.18), Value(0.28)})}), W9_46156);
(void)f6045(TX(1638), (l_46154 - 0.5), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.56), Value(1.07)})}), W9_46156);
(void)f6045(TX(4364), (r_46155 + 0.02), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.24), Value(0.5)})}), W9_46156);
}
}
if (equal(get(D10_46158, NM(57), SITE(56617)), TX(4365))) {
{
(void)f6045(TX(4366), (c2_46152 - 1.5), 0.02, TX(1435), made(SHAPE(274), {listed({Value(2.7), Value(2.7)})}), W9_46156);
(void)f6045(TX(4367), (c2_46152 + 1.45), 1.9, TX(1435), made(SHAPE(274), {listed({Value(0.16), Value(0.16)})}), W9_46156);
(void)f6045(TX(1958), (r_46155 - 0.05), 0.0, TX(1897), made(SHAPE(274), {listed({Value(1.15), Value(1.35)})}), W9_46156);
(void)f6045(TX(4368), (l_46154 - 0.5), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.36), Value(0.72)})}), W9_46156);
}
}
if (equal(get(D10_46158, NM(57), SITE(56618)), TX(2107))) {
{
(void)f6045(TX(1863), (c2_46152 - 0.1), 2.12, TX(1435), made(SHAPE(274), {listed({Value(0.34), Value(0.22)})}), W9_46156);
(void)f6045(TX(2297), (l_46154 - 0.34), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.16), Value(0.95)})}), W9_46156);
(void)f6045(TX(4369), (r_46155 + 0.15), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.78), Value(1.0)})}), W9_46156);
}
}
if (equal(get(D10_46158, NM(57), SITE(56619)), TX(3601))) {
{
(void)f6045(TX(4370), (r_46155 - 0.35), 0.02, TX(1897), made(SHAPE(274), {listed({Value(2.2), Value(2.5)})}), W9_46156);
(void)f6045(TX(4371), (r_46155 + 0.1), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.52), Value(0.4)})}), W9_46156);
(void)f6045(TX(1011), (l_46154 - 1.0), 0.02, TX(1435), made(SHAPE(274), {listed({Value(0.8), Value(1.3)})}), W9_46156);
}
}
return made(SHAPE(1002), {W9_46156, ({ const Value t88031 = global(NM(51), SITE(56620)); ({ const Value t88032[] = {({ const Value t88033 = W9_46156; ({ const Value t88034[] = {Value(function(w6046, "", 1, {}, 2))}; invoke(t88033, NM(16), SITE(56621), t88034, uint32_t(1)); }); })}; invoke(t88031, NM(1344), SITE(56622), t88032, uint32_t(1)); }); }), Value(l_46154), Value(r_46155), Value(c2_46152), Value(1.0), ({ const Value t88035 = get(q2_46150, NM(1098), SITE(56623)); truthy(t88035) ? t88035 : TX(3298); }), Value((l_46154 - 0.72)), Value((l_46154 - 0.06)), (equal(get(D10_46158, NM(57), SITE(56624)), TX(1010)) ? listed({Value((c2_46152 - 2.35)), Value((c2_46152 + 2.45))}) : listed({Value((c2_46152 - 1.9)), Value((c2_46152 + 2.25))})), Value(Jmax((r_46155 + 0.5), (c2_46152 + 2.95)))});
}
Value w6044(const Call& c) { (void)c;  return Value(f6044(c[0], c[1], c[2], c[3])); }
// wall6 172800
Value f6055(Value f3_46213, Value p_46175, Value X_46170, Value a0_46188, Value B13_46174) { 
return ({ const Value t88190 = p_46175; ({ const Value t88191[] = {({ const Value t88192[] = {a0_46188}; call(X_46170, undefined, t88192, uint32_t(1)); }), B13_46174, f3_46213}; invoke(t88190, NM(54), SITE(56724), t88191, uint32_t(3)); }); });
}
// function 172802
Value w6056(const Call& c) { Globals& G = *now_; (void)c;   const double W9_46191 = num(c.fn->held_()[0]); const Value dim15_46179 = c.fn->held_()[1]; const Value D10_46177 = c.fn->held_()[2]; const Value R5_46176 = c.fn->held_()[3]; const bool sn_46183 = truthy(c.fn->held_()[4]); const Value d_46178 = c.fn->held_()[5];  Value p2_46214 = c[0]; 
double E2_46215 = 2.62; double top3_46216 = (E2_46215 + (W9_46191 * 0.36));
(void)({ const Value t88193 = p2_46214; ({ const Value t88194[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_46191), Value(0.0)}), listed({Value(W9_46191), Value(E2_46215)}), listed({Value((W9_46191 / 2.0)), Value(top3_46216)}), listed({Value(0.0), Value(E2_46215)})}), ({ const Value t88195[] = {get(D10_46177, NM(367), SITE(56725))}; call(dim15_46179, undefined, t88195, uint32_t(1)); })}; invoke(t88193, NM(254), SITE(56726), t88194, uint32_t(2)); }); });
(void)({ const Value t88196 = get(p2_46214, NM(7), SITE(56727)); invoke(t88196, NM(35), SITE(56728), nullptr, uint32_t(0)); });
(void)({ const Value t88197 = get(p2_46214, NM(7), SITE(56729)); invoke(t88197, NM(180), SITE(56730), nullptr, uint32_t(0)); });
(void)({ const Value t88198 = get(p2_46214, NM(7), SITE(56731)); ({ const Value t88199[] = {Value(0.0), Value(0.0)}; invoke(t88198, NM(187), SITE(56732), t88199, uint32_t(2)); }); });
(void)({ const Value t88200 = get(p2_46214, NM(7), SITE(56733)); ({ const Value t88201[] = {Value(W9_46191), Value(0.0)}; invoke(t88200, NM(186), SITE(56734), t88201, uint32_t(2)); }); });
(void)({ const Value t88202 = get(p2_46214, NM(7), SITE(56735)); ({ const Value t88203[] = {Value(W9_46191), Value(E2_46215)}; invoke(t88202, NM(186), SITE(56736), t88203, uint32_t(2)); }); });
(void)({ const Value t88204 = get(p2_46214, NM(7), SITE(56737)); ({ const Value t88205[] = {Value((W9_46191 / 2.0)), Value(top3_46216)}; invoke(t88204, NM(186), SITE(56738), t88205, uint32_t(2)); }); });
(void)({ const Value t88206 = get(p2_46214, NM(7), SITE(56739)); ({ const Value t88207[] = {Value(0.0), Value(E2_46215)}; invoke(t88206, NM(186), SITE(56740), t88207, uint32_t(2)); }); });
(void)({ const Value t88208 = get(p2_46214, NM(7), SITE(56741)); invoke(t88208, NM(185), SITE(56742), nullptr, uint32_t(0)); });
(void)({ const Value t88209 = get(p2_46214, NM(7), SITE(56743)); invoke(t88209, NM(317), SITE(56744), nullptr, uint32_t(0)); });
if (truthy(get(D10_46177, NM(2401), SITE(56745)))) {
{
{ double r_46220 = 0.0;
for (; (r_46220 < 58.0); (r_46220 = (r_46220 + 1.0))) {
{ double c2_46221 = (-1.0);
for (; (c2_46221 < (W9_46191 / 0.22)); (c2_46221 = (c2_46221 + 1.0))) {
if (less(call(R5_46176, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_46222 = ({ double t88212 = (c2_46221 * 0.22); (t88212 + (truthy(double(i32(r_46220) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_46223 = ({ const Value t88213[] = {Value(q2_46222), Value(0.0), Value(W9_46191)}; call(G.clamp46_5865, undefined, t88213, uint32_t(3)); }); Value e_46224 = ({ const Value t88214[] = {Value((q2_46222 + 0.21)), Value(0.0), Value(W9_46191)}; call(G.clamp46_5865, undefined, t88214, uint32_t(3)); });
if (less(e_46224, l_46223, 1)) {
(void)({ const Value t88215 = p2_46214; ({ const Value t88216[] = {l_46223, Value((r_46220 * 0.075)), Value((num(e_46224) - num(l_46223))), Value(0.068), ({ const Value t88217[] = {({ const Value t88218[] = {({ const Value t88219[] = {get(D10_46177, NM(367), SITE(56746))}; call(G.hex12_5875, undefined, t88219, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc16_5873, undefined, t88218, uint32_t(3)); })}; call(dim15_46179, undefined, t88217, uint32_t(1)); }), Value(0.0)}; invoke(t88215, NM(158), SITE(56747), t88216, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_46225 = 0.0;
for (; (n3_46225 < (W9_46191 * 300.0)); (n3_46225 = (n3_46225 + 1.0))) {
(void)({ const Value t88221 = p2_46214; ({ const Value t88222[] = {Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * W9_46191)), Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t88223[] = {({ const Value t88224[] = {({ const Value t88225[] = {get(D10_46177, NM(367), SITE(56748))}; call(G.hex12_5875, undefined, t88225, uint32_t(1)); }), (less(call(R5_46176, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc16_5873, undefined, t88224, uint32_t(3)); }), Value(0.6)}; call(dim15_46179, undefined, t88223, uint32_t(2)); }), Value(0.0)}; invoke(t88221, NM(158), SITE(56749), t88222, uint32_t(6)); }); });
} }
}
(void)({ const Value t88226 = p2_46214; ({ const Value t88227[] = {Value(0.0), Value(0.0), Value(W9_46191), Value(0.26), ({ const Value t88228[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_46179, undefined, t88228, uint32_t(1)); })}; invoke(t88226, NM(158), SITE(56750), t88227, uint32_t(5)); }); });
(void)({ const Value t88229 = get(p2_46214, NM(7), SITE(56751)); invoke(t88229, NM(40), SITE(56752), nullptr, uint32_t(0)); });
(void)({ const Value t88230 = p2_46214; ({ const Value t88231[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_46215), ({ const Value t88232[] = {get(D10_46177, NM(652), SITE(56753))}; call(dim15_46179, undefined, t88232, uint32_t(1)); }), Value(0.0)}; invoke(t88230, NM(158), SITE(56754), t88231, uint32_t(6)); }); });
(void)({ const Value t88233 = p2_46214; ({ const Value t88234[] = {Value((W9_46191 - 0.05)), Value(0.0), Value(0.08), Value(E2_46215), ({ const Value t88235[] = {get(D10_46177, NM(652), SITE(56755))}; call(dim15_46179, undefined, t88235, uint32_t(1)); }), Value(0.0)}; invoke(t88233, NM(158), SITE(56756), t88234, uint32_t(6)); }); });
for (Walk t88236(listed({Value(0.0), Value(1.0)})); t88236.next();) { Value u_46226 = t88236.now();
{

(void)({ const Value t88237 = p2_46214; ({ const Value t88238[] = {listed({listed({Value(f6058((-0.32), u_46226, W9_46191)), Value((E2_46215 - 0.26))}), listed({Value(f6058((W9_46191 / 2.0), u_46226, W9_46191)), Value((top3_46216 + 0.06))}), listed({Value(f6058((W9_46191 / 2.0), u_46226, W9_46191)), Value((top3_46216 + 0.3))}), listed({Value(f6058((-0.32), u_46226, W9_46191)), Value((E2_46215 - 0.02))})}), ({ const Value t88239[] = {get(D10_46177, NM(652), SITE(56757))}; call(dim15_46179, undefined, t88239, uint32_t(1)); })}; invoke(t88237, NM(254), SITE(56758), t88238, uint32_t(2)); }); });
(void)({ const Value t88240 = p2_46214; ({ const Value t88241[] = {listed({listed({Value(f6058((-0.36), u_46226, W9_46191)), Value((E2_46215 - 0.03))}), listed({Value(f6058((W9_46191 / 2.0), u_46226, W9_46191)), Value((top3_46216 + 0.29))}), listed({Value(f6058((W9_46191 / 2.0), u_46226, W9_46191)), Value((top3_46216 + 0.4))}), listed({Value(f6058((-0.4), u_46226, W9_46191)), Value((E2_46215 + 0.05))})}), ({ const Value t88242[] = {(sn_46183 ? TX(4345) : ({ const Value t88243 = get(D10_46177, NM(279), SITE(56759)); truthy(t88243) ? t88243 : TX(4380); }))}; call(dim15_46179, undefined, t88242, uint32_t(1)); })}; invoke(t88240, NM(254), SITE(56760), t88241, uint32_t(2)); }); });
}
}
(void)({ const Value t88244 = p2_46214; ({ const Value t88245[] = {listed({listed({Value((W9_46191 - 0.26)), Value(0.1)}), listed({Value((W9_46191 - 0.26)), Value((E2_46215 - 0.1))}), listed({Value((W9_46191 + 0.16)), Value((E2_46215 - 0.02))})}), ({ const Value t88246[] = {TX(4381)}; call(dim15_46179, undefined, t88246, uint32_t(1)); }), Value(0.07)}; invoke(t88244, NM(285), SITE(56761), t88245, uint32_t(3)); }); });
(void)({ const Value t88247 = p2_46214; ({ const Value t88248[] = {listed({listed({Value((W9_46191 - 0.26)), Value(0.12)}), listed({Value((W9_46191 - 0.1)), Value(0.04)})}), ({ const Value t88249[] = {TX(4381)}; call(dim15_46179, undefined, t88249, uint32_t(1)); }), Value(0.07)}; invoke(t88247, NM(285), SITE(56762), t88248, uint32_t(3)); }); });
for (Walk t88250(listed({Value(0.8), Value(2.0)})); t88250.next();) { Value y_46229 = t88250.now();
(void)({ const Value t88251 = p2_46214; ({ const Value t88252[] = {Value((W9_46191 - 0.31)), y_46229, Value(0.1), Value(0.04), ({ const Value t88253[] = {TX(4382)}; call(dim15_46179, undefined, t88253, uint32_t(1)); }), Value(0.0)}; invoke(t88251, NM(158), SITE(56763), t88252, uint32_t(6)); }); });
}
(void)({ const Value t88254 = p2_46214; ({ const Value t88255[] = {Value((W9_46191 / 2.0)), Value(3.05), Value(function(w6059, "", 1, {dim15_46179, D10_46177, d_46178}, 2))}; invoke(t88254, NM(419), SITE(56764), t88255, uint32_t(3)); }); });
return undefined;
}
// function 174014
Value w6157(const Call& c) { (void)c;   const Value t_46464 = c.fn->held_()[0];  Value p2_46479 = c[0]; 
(void)({ const Value t89240 = p2_46479; ({ const Value t89241[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t89240, NM(341), SITE(57267), t89241, uint32_t(3)); }); });
(void)({ const Value t89242 = p2_46479; ({ const Value t89243[] = {TX(4604), TX(4605)}; invoke(t89242, NM(248), SITE(57268), t89243, uint32_t(2)); }); });
{ double n3_46480 = 0.0;
for (; (n3_46480 < 12.0); (n3_46480 = (n3_46480 + 1.0))) {
{
double q2_46481 = (M_PI * (0.12 + (n3_46480 * 0.066)));
(void)({ const Value t89245 = p2_46479; ({ const Value t89246[] = {listed({listed({Value((std::cos(q2_46481) * 0.08)), Value((0.02 + (std::sin(q2_46481) * 0.08)))}), listed({Value((std::cos(q2_46481) * 0.115)), Value((0.02 + (std::sin(q2_46481) * 0.115)))})}), TX(4606), Value(0.006)}; invoke(t89245, NM(204), SITE(57269), t89246, uint32_t(3)); }); });
}
} }
(void)({ const Value t89247 = p2_46479; ({ const Value t89248[] = {Value(0.12), Value(0.022), Value(0.009), TX(4607), Value(0.0)}; invoke(t89247, NM(143), SITE(57270), t89248, uint32_t(5)); }); });
(void)({ const Value t89249 = p2_46479; ({ const Value t89250[] = {Value(0.085), Value(0.045), Value(0.005), TX(4607), Value(0.0)}; invoke(t89249, NM(143), SITE(57271), t89250, uint32_t(5)); }); });
for (Walk t89251(listed({Value((-0.05)), Value(0.04)})); t89251.next();) { Value d_46482 = t89251.now();
(void)({ const Value t89252 = p2_46479; ({ const Value t89253[] = {listed({listed({d_46482, Value(0.012)}), listed({add(d_46482, Value((0.015 * std::sin(({ double t89254 = (num(t_46464) * 9.0); (t89254 + (num(d_46482) * 50.0)); }))))), Value(0.0)})}), TX(4608), Value(0.01)}; invoke(t89252, NM(204), SITE(57272), t89253, uint32_t(3)); }); });
}
return undefined;
}
// v10 174211
Value f6162(Value p_46494, Value s2_46495) { Globals& G = *now_; if (missing(s2_46495)) s2_46495 = Value(object()); 
(void)f1921(p_46494, Value(5.0), made(SHAPE(392), {Value(0.0), TX(482)}));
double a2_46496 = (-0.4175);
(void)({ const Value t89275 = p_46494; ({ const Value t89276[] = {Value((a2_46496 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4610), Value(0.0)}; invoke(t89275, NM(158), SITE(57283), t89276, uint32_t(6)); }); });
for (Walk t89277(listed({Value(1.0), Value(0.0)})); t89277.next();) { Value far8_46500 = t89277.now();
{ double q2_46501 = 0.0;
for (; (q2_46501 < 5.0); (q2_46501 = (q2_46501 + 1.0))) {
{
double x_46502 = ({ double t89279 = f6163(q2_46501, a2_46496); (t89279 + (truthy(far8_46500) ? 0.05 : 0.0)); }); double y_46503 = (truthy(far8_46500) ? 0.515 : 0.49); Value c2_46504 = (truthy(far8_46500) ? TX(4611) : TX(1771)); double h4_46505 = 0.115;
(void)({ const Value t89280 = p_46494; ({ const Value t89281[] = {glue({TX(264), Value((x_46502 - 0.02)), TX(235), Value(y_46503), TX(480), Value((x_46502 - 0.02)), TX(235), Value((y_46503 + (h4_46505 * 0.6))), TX(235), Value((x_46502 - 0.036)), TX(235), Value((y_46503 + h4_46505)), TX(2032), Value((x_46502 + 0.036)), TX(480), Value((x_46502 + 0.02)), TX(235), Value((y_46503 + (h4_46505 * 0.6))), TX(235), Value((x_46502 + 0.02)), TX(235), Value(y_46503), TX(3972)}), ({ const Value t89282 = p_46494; ({ const Value t89283[] = {Value((x_46502 - 0.036)), Value(0.0), Value((x_46502 + 0.036)), Value(0.0), listed({Value(0.0), TX(1768)}), listed({Value(0.45), c2_46504}), listed({Value(1.0), TX(1789)})}; invoke(t89282, NM(266), SITE(57284), t89283, uint32_t(7)); }); }), G.INK14_5937, Value(0.005)}; invoke(t89280, NM(248), SITE(57285), t89281, uint32_t(4)); }); });
(void)({ const Value t89284 = p_46494; ({ const Value t89285[] = {Value(x_46502), Value((y_46503 + h4_46505)), Value(0.036), Value(0.009), TX(1801), G.INK14_5937, Value(0.004)}; invoke(t89284, NM(247), SITE(57286), t89285, uint32_t(7)); }); });
if ((!truthy(far8_46500) && ((q2_46501 == 1.0) || (q2_46501 == 3.0)))) {
{
(void)({ const Value t89286 = p_46494; ({ const Value t89287[] = {glue({TX(264), Value((x_46502 - 0.031)), TX(235), Value((y_46503 + h4_46505)), TX(480), Value((x_46502 - 0.02)), TX(235), Value(((y_46503 + h4_46505) + 0.02)), TX(235), Value((x_46502 - 0.006)), TX(235), Value(((y_46503 + h4_46505) + 0.012)), TX(480), Value((x_46502 + 0.008)), TX(235), Value(((y_46503 + h4_46505) + 0.026)), TX(235), Value((x_46502 + 0.031)), TX(235), Value((y_46503 + h4_46505)), TX(480), Value(x_46502), TX(235), Value(((y_46503 + h4_46505) - 0.012)), TX(235), Value((x_46502 - 0.031)), TX(235), Value((y_46503 + h4_46505)), TX(3972)}), TX(4612), Value(0.0)}; invoke(t89286, NM(248), SITE(57287), t89287, uint32_t(3)); }); });
(void)({ const Value t89288 = p_46494; ({ const Value t89289[] = {Value((x_46502 + 0.01)), Value(((y_46503 + h4_46505) + 0.008)), Value(0.005), TX(4613), Value(0.0)}; invoke(t89288, NM(143), SITE(57288), t89289, uint32_t(5)); }); });
if ((q2_46501 == 3.0)) {
{
(void)({ const Value t89290 = p_46494; ({ const Value t89291[] = {glue({TX(264), Value(x_46502), TX(235), Value(((y_46503 + h4_46505) + 0.012)), TX(480), Value((x_46502 - 0.006)), TX(235), Value(((y_46503 + h4_46505) + 0.05)), TX(235), Value((x_46502 - 0.024)), TX(235), Value(((y_46503 + h4_46505) + 0.062)), TX(264), Value(x_46502), TX(235), Value(((y_46503 + h4_46505) + 0.012)), TX(480), Value((x_46502 + 0.004)), TX(235), Value(((y_46503 + h4_46505) + 0.04)), TX(235), Value((x_46502 + 0.02)), TX(235), Value(((y_46503 + h4_46505) + 0.046))}), Value(0.0), TX(4614), Value(0.005)}; invoke(t89290, NM(248), SITE(57289), t89291, uint32_t(4)); }); });
}
}
(void)({ const Value t89292 = p_46494; ({ const Value t89293[] = {glue({TX(264), Value((x_46502 - 0.024)), TX(235), Value(((y_46503 + h4_46505) - 0.02)), TX(4615)}), Value(0.0), TX(4612), Value(0.006)}; invoke(t89292, NM(248), SITE(57290), t89293, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t89294 = p_46494; ({ const Value t89295[] = {Value((a2_46496 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1786), Value(0.0)}; invoke(t89294, NM(158), SITE(57291), t89295, uint32_t(6)); }); });
Value R5_46498 = ({ const Value t89296[] = {Value(5.0)}; call(G.rng6_5940, undefined, t89296, uint32_t(1)); });
{ double n3_46506 = 0.0;
for (; (n3_46506 < 16.0); (n3_46506 = (n3_46506 + 1.0))) {
{
double x_46507 = ((a2_46496 + 0.06) + (num(call(R5_46498, undefined, nullptr, uint32_t(0))) * 0.66)); double y_46508 = (0.274 + (num(call(R5_46498, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t89298 = p_46494; ({ const Value t89299[] = {listed({listed({Value(x_46507), Value(y_46508)}), listed({Value(((x_46507 + 0.02) + (num(call(R5_46498, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_46508 + ((num(call(R5_46498, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1822), Value(0.0025)}; invoke(t89298, NM(204), SITE(57292), t89299, uint32_t(3)); }); });
}
} }
for (Walk t89300(listed({listed({Value(0.0), Value((a2_46496 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_46496 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_46496 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_46496 + 0.15)), Value(0.135)})})); t89300.next();) { const Value t89301 = listOf(t89300.now()); Value n3_46509 = element(t89301, 0.0); Value x_46510 = element(t89301, 1.0); Value y_46511 = element(t89301, 2.0);
(void)({ const Value t89302 = p_46494; ({ const Value t89303[] = {x_46510, y_46511, Value(function(w6164, "", 1, {n3_46509}, 2))}; invoke(t89302, NM(419), SITE(57293), t89303, uint32_t(3)); }); });
}
(void)({ const Value t89304 = p_46494; ({ const Value t89305[] = {Value((a2_46496 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1775), Value(0.0), Value(0.008)}; invoke(t89304, NM(158), SITE(57294), t89305, uint32_t(7)); }); });
(void)({ const Value t89306 = p_46494; ({ const Value t89307[] = {Value((a2_46496 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4331), Value(0.0)}; invoke(t89306, NM(158), SITE(57295), t89307, uint32_t(6)); }); });
(void)({ const Value t89308 = p_46494; ({ const Value t89309[] = {glue({TX(264), Value((a2_46496 + 0.31)), TX(4616), Value((a2_46496 + 0.42)), TX(4617)}), Value(0.0), TX(1775), Value(0.007)}; invoke(t89308, NM(248), SITE(57296), t89309, uint32_t(4)); }); });
if ((({ Value t89310 = get(p_46494, NM(164), SITE(57297)); (num(t89310) * num(get(G.Pen2_1887, NM(139), SITE(57298)))); }) > 190.0)) {
(void)({ const Value t89311 = p_46494; ({ const Value t89312[] = {TX(4618), Value((a2_46496 + 0.37)), Value(0.172), Value(0.034), TX(1778), TX(11), Value(600.0)}; invoke(t89311, NM(153), SITE(57299), t89312, uint32_t(7)); }); });
}
return undefined;
}
Value w6162(const Call& c) { (void)c;  return Value(f6162(c[0], c[1])); }
// loses 175093
Value f6268(Value c2_46824, Value d_46825) { 
const Value t89973 = c2_46824; needObject(t89973); Value P15_46826 = get(t89973, NM(832), SITE(57681)); Value G21_46827 = get(t89973, NM(468), SITE(57682)); double t0_46829 = 2.6; double x02_46830 = (num(({ double t89974 = f6269(Value(t0_46829)); add(Value(t89974), get(G21_46827, NM(703), SITE(57683))); })) - 0.3); double len3_46832 = 12.0; Value end2_46833 = f6270(Value(99.0), x02_46830, G21_46827, t0_46829);
return made(SHAPE(1042), {Value(len3_46832), listed({Value(0.6)}), Value((len3_46832 - 0.2)), Value(function(w6271, "view", 1, {P15_46826, end2_46833, G21_46827}, 2)), listed({listed({Value(8.4), TX(4609), TX(4681)})}), listed({listed({Value(t0_46829), TX(359), Value(5.0), Value(0.3)}), listed({Value((t0_46829 + 0.28)), TX(4675), Value(3.0), Value(0.5)}), listed({Value((t0_46829 + 0.29)), TX(4211), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1484)})}), Value(function(w6272, "at", 1, {G21_46827, P15_46826, Value(t0_46829), d_46825, Value(x02_46830)}, 0))});
}
Value w6268(const Call& c) { (void)c;  return Value(f6268(c[0], c[1])); }
// function 175097
Value w6273(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46837 = c.fn->held_()[0]; const double t0_46829 = num(c.fn->held_()[1]); const double x02_46830 = num(c.fn->held_()[2]); const Value G21_46827 = c.fn->held_()[3];  Value p_46841 = c[0]; 
double u_46842 = ((num(t_46837) - t0_46829) / 0.28);
if ((u_46842 < 1.0)) {
(void)({ const Value t89989 = p_46841; ({ const Value t89990[] = {f6270(t_46837, x02_46830, G21_46827, t0_46829), Value(((0.39 * (1.0 - (u_46842 * u_46842))) - 0.03)), Value(function(w6274, "", 1, {t_46837}, 2)), Value(0.035)}; invoke(t89989, NM(419), SITE(57701), t89990, uint32_t(4)); }); });
} else {
(void)({ const Value t89991[] = {p_46841, f6270(t_46837, x02_46830, G21_46827, t0_46829), made(SHAPE(1041), {Value(1.0), t_46837}), Value((0.006 * std::sin((num(t_46837) * 31.0))))}; call(G.dropped_5965, undefined, t89991, uint32_t(4)); });
}
return undefined;
}
// at 175210
Value w6316(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46948 = c.fn->held_()[0]; const Value X_46950 = c.fn->held_()[1];  Value t_46958 = c[0]; 
bool second4_46959 = less(t_46958, Value(6.8), 1); double s2_46960 = (num(t_46958) - 6.8); Value L5_46961 = Value(array()); Value wheels2_46962 = Value(array());
for (Walk t90203(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t90203.next();) { const Value t90204 = listOf(t90203.now()); Value n3_46966 = element(t90204, 0.0); Value a2_46967 = element(t90204, 1.0);
{
const Value t90205 = listOf(f6314(n3_46966, a2_46967, t_46958, X_46950, P15_46948)); Value x_46968 = element(t90205, 0.0); Value u_46969 = element(t90205, 1.0);
if ((less(u_46969, Value(0.0), 2) || less(u_46969, Value(1.0), 3))) {
continue;
}
Value who3_46970 = ({ Value t90206 = listed({TX(3600), TX(4699), TX(4694), TX(4609)}); element(t90206, Jmod(num(n3_46966), 4.0)); });
(void)({ const Value t90207 = L5_46961; ({ const Value t90208[] = {made(SHAPE(1056), {who3_46970, add(TX(252), n3_46966), add(x_46968, Value(0.55)), Value((-1.0)), TX(4700), Value((num(add(x_46968, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1016), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_46958})}; invoke(t90207, NM(2), SITE(57865), t90208, uint32_t(1)); }); });
(void)({ const Value t90209 = wheels2_46962; ({ const Value t90210[] = {listed({x_46968, n3_46966})}; invoke(t90209, NM(2), SITE(57866), t90210, uint32_t(1)); }); });
}
}
Value lx2_46963 = (second4_46959 ? ({ Value t90214 = ({ const Value t90211[] = {add(get(P15_46948, NM(327), SITE(57867)), Value(2.6)), add(X_46950, Value(3.6)), ({ const Value t90212[] = {Value(s2_46960), Value(0.0), Value(2.2)}; call(G.S19_5938, undefined, t90212, uint32_t(3)); })}; call(G.mix25_5933, undefined, t90211, uint32_t(3)); }); add(t90214, Value((num(({ const Value t90213[] = {Value(s2_46960), Value(4.2), Value(6.4)}; call(G.S19_5938, undefined, t90213, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_46964 = (second4_46959 ? ({ const Value t90215[] = {Value(s2_46960), Value(2.2), Value(4.0)}; call(G.S19_5938, undefined, t90215, uint32_t(3)); }) : Value(0.0)); Value sit2_46965 = made(SHAPE(1057), {TX(4694), TX(4693), Value((num(get(P15_46948, NM(160), SITE(57868))) - 2.62)), Value(1.0), ((Jmod(num(t_46958), 7.0) < 4.0) ? TX(1224) : TX(1367)), Value(Jmod(num(t_46958), 7.0)), TX(977), TX(4435), Value(0.1), TX(4701)});
if ((Jmod(num(t_46958), 7.0) < 4.0)) {
{
(void)({ const Value t90216 = made(SHAPE(1058), {listed({Value(0.1), Value(0.14)})}); set(sit2_46965, NM(832), t90216, SITE(57869)); t90216; });
(void)({ const Value t90217 = TX(68); set(sit2_46965, NM(58), t90217, SITE(57870)); t90217; });
}
}
return made(SHAPE(1059), {Value(1.0), ({ Arr* t90218 = array(3); t90218->push(sit2_46965); spread(t90218, L5_46961); spread(t90218, (second4_46959 ? listed({made(SHAPE(1051), {TX(3014), add(lx2_46963, Value(1.25)), Value((-1.0)), TX(2335), t_46958, Value(0.72), Value(1.0), TX(4695)})}) : listed({made(SHAPE(1047), {TX(3014), add(X_46950, Value(2.55)), Value((-1.0)), TX(67), t_46958})}))); Value{t90218}; }), listed({Value(function(w6317, "", 1, {X_46950, Value(second4_46959), Value(s2_46960), t_46958}, 2))}), made(SHAPE(323), {up6_46964}), listed({Value(function(w6319, "", 1, {P15_46948}, 2))}), listed({Value(function(w6320, "", 1, {Value(second4_46959), lx2_46963, t_46958, up6_46964, Value(s2_46960), P15_46948, wheels2_46962}, 2))})});
}
// function 175390
Value w6352(const Call& c) { (void)c;     Value p2_47097 = c[0]; 
return ({ const Value t90486 = p2_47097; ({ const Value t90487[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(694), Value(0.6)}; invoke(t90486, NM(158), SITE(58065), t90487, uint32_t(6)); }); });
}
// function 175560
Value w6375(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47193 = c.fn->held_()[0]; const Value n3_47194 = c.fn->held_()[1]; const Value ox_47215 = c.fn->held_()[2]; const Value hx7_47197 = c.fn->held_()[3]; const Value r_47199 = c.fn->held_()[4]; const Value c2_47192 = c.fn->held_()[5];  Value p2_47230 = c[0]; 
return ({ const Value t90737[] = {p2_47230, get(G21_47193, NM(141), SITE(58202)), n3_47194, Value(((-(num(ox_47215) - num(hx7_47197))) / num(r_47199))), get(c2_47192, NM(1185), SITE(58203))}; call(G.wheel4_1895, undefined, t90737, uint32_t(5)); });
}
// function 176204
Value w6472(const Call& c) { (void)c;   const Value mem_47561 = c.fn->held_()[0];  Value a2_47571 = c[0]; Value b_47572 = c[1]; 
return Value(({ Value t91324 = ({ const Value t91322 = element(mem_47561, a2_47571); !t91322.none() ? t91322 : Value((-99.0)); }); (num(t91324) - num(({ const Value t91323 = element(mem_47561, b_47572); !t91323.none() ? t91323 : Value((-99.0)); }))); }));
}
// front5 189803
Value f6686() { Globals& G = *now_; 
(void)({ Value t93527 = ({ const Value t93525[] = {TX(5115)}; call(G.__6479, undefined, t93525, uint32_t(1)); }); ({ const Value t93526 = get(get(G.drivers_4981, NM(586), SITE(60519)), NM(65), SITE(60520)); set(t93527, NM(84), t93526, SITE(60521)); t93526; }); });
return undefined;
}
// function 190104
Value w6701(const Call& c) { (void)c;   const Value course2_48473 = c.fn->held_()[0];  Value q2_48479 = c[0]; 
return Value(equal(get(q2_48479, NM(50), SITE(60776)), course2_48473));
}
// lens 704
Value w6829(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(62685)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(62686))) - 956.0)) > 0.4)));
}
// function 1089
Value w6908(const Call& c) { (void)c;   const double dot4_49160 = num(c.fn->held_()[0]); const double minus_49161 = num(c.fn->held_()[1]); const double n3_49159 = num(c.fn->held_()[2]); const double fs_49154 = num(c.fn->held_()[3]); const Value cw_49150 = c.fn->held_()[4]; const Value x_49144 = c.fn->held_()[5];  const Value t96143 = listOf(c[0]); Value unit5_49162 = element(t96143, 2.0); Value dec_49163 = element(t96143, 3.0); Value top3_49164 = element(t96143, 4.0); Value t96144 = element(t96143, 7.0); if (t96144.undef()) t96144 = Value(0.0); Value low9_49165 = t96144; 

return Value(Jmin(fs_49154, ({ double t96148 = ((num(cw_49150) - num(get(({ const Value t96145 = x_49144; ({ const Value t96146[] = {unit5_49162}; invoke(t96145, NM(28), SITE(63281), t96146, uint32_t(1)); }); }), NM(29), SITE(63282)))) - 11.0); (t96148 / ({ Value t96147 = f6909(top3_49164, dec_49163, dot4_49160, minus_49161, n3_49159); Jmax(num(t96147), num(f6909(low9_49165, dec_49163, dot4_49160, minus_49161, n3_49159))); })); })));
}
// live 2114
Value w7015(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value water5_49431 = c.fn->held_()[2]; const Value fuel2_49432 = c.fn->held_()[3]; const Value LEAN4_49442 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value U2_49437 = c.fn->held_()[8];  Value p_49799 = c[0]; Value S37_49800 = c[1]; Value D10_49801 = c[2]; Value v_49802 = c[3]; 
Value t_49803 = get(v_49802, NM(153), SITE(64296)); Value R5_49804 = TX(5701);
(void)({ const Value t97642 = p_49799; ({ const Value t97643[] = {Value(120.0), Value((-17.0)), ({ const Value t97644[] = {Value(((-52.0) + (104.0 * num(({ const Value t97645[] = {({ const Value t97646[] = {t_49803}; call(water5_49431, undefined, t97646, uint32_t(1)); })}; call(clamp63_49428, undefined, t97645, uint32_t(1)); })))))}; call(clk2_49426, undefined, t97644, uint32_t(1)); }), TX(1293), Value(25.0), Value(2.0), R5_49804, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t97642, NM(1508), SITE(64297), t97643, uint32_t(9)); }); });
(void)({ const Value t97647 = p_49799; ({ const Value t97648[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5688)}; invoke(t97647, NM(262), SITE(64298), t97648, uint32_t(4)); }); });
(void)({ const Value t97649 = p_49799; ({ const Value t97650[] = {Value(120.0), Value(36.0), ({ const Value t97651[] = {Value(((-52.0) + (104.0 * num(({ const Value t97652[] = {t_49803, D10_49801}; call(fuel2_49432, undefined, t97652, uint32_t(2)); })))))}; call(clk2_49426, undefined, t97651, uint32_t(1)); }), TX(1293), Value(25.0), Value(2.0), R5_49804, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t97649, NM(1508), SITE(64299), t97650, uint32_t(9)); }); });
(void)({ const Value t97653 = p_49799; ({ const Value t97654[] = {Value(120.0), Value(36.0), Value(4.6), TX(5688)}; invoke(t97653, NM(262), SITE(64300), t97654, uint32_t(4)); }); });
if (truthy(get(v_49802, NM(132), SITE(64301)))) {
{
(void)({ const Value t97655 = p_49799; ({ const Value t97656[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5702)}; invoke(t97655, NM(245), SITE(64302), t97656, uint32_t(5)); }); });
(void)({ const Value t97657 = get(p_49799, NM(7), SITE(64303)); invoke(t97657, NM(35), SITE(64304), nullptr, uint32_t(0)); });
(void)({ const Value t97658 = get(p_49799, NM(7), SITE(64305)); ({ const Value t97659[] = {Value((-118.0)), Value(80.5)}; invoke(t97658, NM(201), SITE(64306), t97659, uint32_t(2)); }); });
(void)({ const Value t97660 = get(p_49799, NM(7), SITE(64307)); ({ const Value t97661[] = {Value((-0.16))}; invoke(t97660, NM(629), SITE(64308), t97661, uint32_t(1)); }); });
(void)({ const Value t97662 = p_49799; ({ const Value t97663[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5703)}; invoke(t97662, NM(245), SITE(64309), t97663, uint32_t(5)); }); });
(void)({ const Value t97664 = get(p_49799, NM(7), SITE(64310)); invoke(t97664, NM(40), SITE(64311), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97665 = p_49799; ({ const Value t97666[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5523), ({ const Value t97667 = get(v_49802, NM(132), SITE(64312)); !truthy(t97667) ? t97667 : Value(!truthy(get(t_49803, NM(2498), SITE(64313)))); }), TX(5524)}; invoke(t97665, NM(287), SITE(64314), t97666, uint32_t(6)); }); });
(void)f6961(p_49799, get(v_49802, NM(1072), SITE(64315)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5449), TX(5456), SOFT10_49444);
(void)({ const Value t97668 = p_49799; ({ const Value t97669[] = {get(v_49802, NM(38), SITE(64316)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t97670 = v_49802; ({ const Value t97671[] = {TX(5688), TX(5704)}; invoke(t97670, NM(269), SITE(64317), t97671, uint32_t(2)); }); }), ({ Obj* t97672 = object(2); copyInto(t97672, LEAN4_49442); t97672->put(NM(1912), Value(20.0)); Value{t97672}; })}; invoke(t97668, NM(2687), SITE(64318), t97669, uint32_t(6)); }); });
for (Walk t97673(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t97675[] = {Value(((-126.0) + (252.0 * num(f6966(v_49802, f6962(D10_49801, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97675, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t97676 = p_49799; ({ const Value t97677[] = {S37_49800, get(v_49802, NM(0), SITE(64319))}; invoke(t97676, NM(1497), SITE(64320), t97677, uint32_t(2)); }); })})})); t97673.next();) { const Value t97674 = listOf(t97673.now()); Value x_49805 = element(t97674, 0.0); Value y_49806 = element(t97674, 1.0); Value w_49807 = element(t97674, 2.0);
{
(void)({ const Value t97678 = p_49799; ({ const Value t97679[] = {x_49805, y_49806, w_49807, TX(5471), Value(51.0), Value(4.0), R5_49804, Value(0.0)}; invoke(t97678, NM(1508), SITE(64321), t97679, uint32_t(8)); }); });
(void)({ const Value t97680 = p_49799; ({ const Value t97681[] = {x_49805, y_49806, Value(9.5), TX(494)}; invoke(t97680, NM(262), SITE(64322), t97681, uint32_t(4)); }); });
(void)({ const Value t97682 = p_49799; ({ const Value t97683[] = {x_49805, y_49806, Value(9.5), Value(1.0), TX(5705)}; invoke(t97682, NM(48), SITE(64323), t97683, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp2 4203
Value w7152(const Call& c) { (void)c;     Value x_50746 = c[0]; Value t99931 = c[1]; if (t99931.undef()) t99931 = Value(0.0); Value a2_50747 = t99931; Value t99932 = c[2]; if (t99932.undef()) t99932 = Value(1.0); Value b_50748 = t99932; 
return (less(x_50746, a2_50747, 0) ? a2_50747 : (less(x_50746, b_50748, 1) ? b_50748 : x_50746));
}
// win 4543
Value w7185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51001 = restArgs(c, 0); 
if (!truthy(get(self, NM(2298), SITE(65896)))) {
(void)({ const Value t100317 = self; ({ Arr* t100318 = array(1); spread(t100318, q2_51001); const Value t100318r = invoke(t100317, NM(113), SITE(65897), t100318->a, uint32_t(t100318->n)); keep(t100318); t100318r; }); });
}
return undefined;
}
// two 4895
Value w7245(const Call& c) { (void)c;     Value D10_51287 = c[0]; 
return (equal(get(get(D10_51287, NM(1099), SITE(66244)), NM(2047), SITE(66245)), TX(1230)) ? TX(6077) : TX(5439));
}
// live 5072
Value w7261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51353 = c[0]; Value S37_51354 = c[1]; Value D10_51355 = c[2]; Value v_51356 = c[3]; 
double lit8_51357 = (({ Value t101080 = get(v_51356, NM(0), SITE(66401)); (num(t101080) / num(get(S37_51354, NM(251), SITE(66402)))); }) * 22.0);
(void)({ const Value t101081 = self; ({ const Value t101082[] = {p_51353, S37_51354, Value(function(w7262, "", 2, {Value(lit8_51357), S37_51354, v_51356}, 2))}; invoke(t101081, NM(1109), SITE(66403), t101082, uint32_t(3)); }); });
(void)({ const Value t101083 = p_51353; ({ const Value t101084[] = {Value(0.0), Value(50.0), ({ const Value t101085 = p_51353; ({ const Value t101086[] = {S37_51354, get(v_51356, NM(0), SITE(66404))}; invoke(t101085, NM(1497), SITE(66405), t101086, uint32_t(2)); }); }), TX(4897), Value(129.0), Value(5.0), TX(6131), Value(0.0), made(SHAPE(173), {Value(101.0)})}; invoke(t101083, NM(1508), SITE(66406), t101084, uint32_t(9)); }); });
(void)({ const Value t101087 = p_51353; ({ const Value t101088[] = {get(v_51356, NM(38), SITE(66407)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t101089 = v_51356; ({ const Value t101090[] = {TX(5501), TX(6136)}; invoke(t101089, NM(269), SITE(66408), t101090, uint32_t(2)); }); }), made(SHAPE(1307), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t101087, NM(2687), SITE(66409), t101088, uint32_t(6)); }); });
(void)({ const Value t101091 = p_51353; ({ const Value t101092[] = {get(v_51356, NM(1072), SITE(66410)), Value(0.0), Value(75.0), Value(22.0), TX(5843), ({ Obj* t101093 = object(3); copyInto(t101093, G.SQUARE_165); t101093->put(NM(2665), Value(0.16)); t101093->put(NM(1912), Value(70.0)); Value{t101093}; })}; invoke(t101091, NM(2687), SITE(66411), t101092, uint32_t(6)); }); });
(void)({ const Value t101094 = p_51353; ({ const Value t101095[] = {get(v_51356, NM(2695), SITE(66412)), Value(62.0), Value(79.0), Value(8.6), TX(6134), made(SHAPE(1308), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t101094, NM(39), SITE(66413), t101095, uint32_t(6)); }); });
(void)({ const Value t101096 = p_51353; ({ const Value t101097[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6137)}; invoke(t101096, NM(245), SITE(66414), t101097, uint32_t(5)); }); });
(void)({ const Value t101098 = p_51353; ({ const Value t101099[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t101100[] = {({ const Value t101101[] = {get(v_51356, NM(153), SITE(66415))}; call(G.oilT_151, undefined, t101101, uint32_t(1)); })}; call(G.clamp2_132, undefined, t101100, uint32_t(1)); })))), Value(5.0), TX(6138)}; invoke(t101098, NM(245), SITE(66416), t101099, uint32_t(5)); }); });
return undefined;
}
// function 6055
Value w7328(const Call& c) { (void)c;      
return TX(6432);
}
// function 6377
Value w7370(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_51924 = c.fn->held_()[0]; const Value S37_51922 = c.fn->held_()[1]; const Value p_51921 = c.fn->held_()[2];  Value i_51932 = c[0]; Value f3_51933 = c[1]; 
if (truthy(({ const Value t103058 = v_51924; ({ const Value t103059[] = {Value((num(f3_51933) * num(get(S37_51922, NM(251), SITE(67659)))))}; invoke(t103058, NM(225), SITE(67660), t103059, uint32_t(1)); }); }))) {
(void)({ const Value t103060 = self; ({ const Value t103061[] = {p_51921, Value((-1.0)), f3_51933, (({ double t103062 = (num(f3_51933) * num(get(S37_51922, NM(251), SITE(67661)))); less(Value(t103062), get(S37_51922, NM(24), SITE(67662)), 3); }) ? TX(5501) : TX(6502))}; invoke(t103060, NM(1707), SITE(67663), t103061, uint32_t(4)); }); });
}
return undefined;
}
// dim15 6976
Value w7435(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_52226 = c.fn->held_()[0]; const Value x_52211 = c.fn->held_()[1];  Value f3_52254 = c[0]; 
if (less(f3_52254, Value(0.995), 1)) {
return undefined;
}
double m3_52255 = num(({ const Value t104036 = global(NM(14), SITE(68517)); ({ Arr* t104037 = array(2); spread(t104037, get(A3_52226, NM(531), SITE(68518))); t104037->push(Value(0.01)); const Value t104037r = invoke(t104036, NM(251), SITE(68519), t104037->a, uint32_t(t104037->n)); keep(t104037); t104037r; }); }));
(void)({ const Value t104038 = TX(111); set(x_52211, NM(238), t104038, SITE(68520)); t104038; });
(void)({ const Value t104044 = glue({TX(94), ({ const Value t104041 = ({ const Value t104039 = get(A3_52226, NM(531), SITE(68521)); ({ const Value t104040[] = {Value(function(w7436, "", 1, {Value(m3_52255)}, 2))}; invoke(t104039, NM(16), SITE(68522), t104040, uint32_t(1)); }); }); invoke(t104041, NM(17), SITE(68523), nullptr, uint32_t(0)); }), TX(1), ({ const Value t104042 = Value((1.0 - num(f3_52254))); ({ const Value t104043[] = {Value(3.0)}; invoke(t104042, NM(195), SITE(68524), t104043, uint32_t(1)); }); }), TX(22)}); set(x_52211, NM(27), t104044, SITE(68525)); t104044; });
(void)({ const Value t104045 = x_52211; ({ const Value t104046[] = {Value(0.0), Value(0.0), get(get(self, NM(78), SITE(68526)), NM(4), SITE(68527)), get(get(self, NM(78), SITE(68528)), NM(203), SITE(68529))}; invoke(t104045, NM(46), SITE(68530), t104046, uint32_t(4)); }); });
(void)({ const Value t104047 = TX(110); set(x_52211, NM(238), t104047, SITE(68531)); t104047; });
return undefined;
}
// ink 7037
Value w7437(const Call& c) { (void)c;   const Value t_52208 = c.fn->held_()[0];  Value a2_52267 = c[0]; Value b_52268 = c[1]; 
return (truthy(get(t_52208, NM(2569), SITE(68532))) ? b_52268 : a2_52267);
}
// health 7204
Value w7451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52344 = c[0]; Value px3_52345 = c[1]; Value top3_52346 = c[2]; Value name_52347 = c[3]; Value v_52348 = c[4]; Value right2_52349 = c[5]; 
Value c2_52350 = (less(v_52348, Value(60.0), 1) ? get(G.C_30, NM(581), SITE(68701)) : (less(v_52348, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(68702)) : get(G.C_30, NM(24), SITE(68703)))); double w_52351 = 44.0; Value l_52352 = (truthy(right2_52349) ? Value((num(px3_52345) - w_52351)) : px3_52345);
(void)({ const Value t104200 = ({ const Value t104199[] = {Value(10.5)}; call(G.F_31, undefined, t104199, uint32_t(1)); }); set(x_52344, NM(26), t104200, SITE(68704)); t104200; });
(void)({ const Value t104201 = get(G.C_30, NM(280), SITE(68705)); set(x_52344, NM(27), t104201, SITE(68706)); t104201; });
(void)({ const Value t104202 = TX(13); set(x_52344, NM(31), t104202, SITE(68707)); t104202; });
(void)({ const Value t104203 = TX(2535); set(x_52344, NM(1849), t104203, SITE(68708)); t104203; });
(void)({ const Value t104204 = x_52344; invoke(t104204, NM(35), SITE(68709), nullptr, uint32_t(0)); });
(void)({ const Value t104205 = TX(5377); set(x_52344, NM(37), t104205, SITE(68710)); t104205; });
(void)({ const double t104206 = (4.0 * num(get(get(self, NM(78), SITE(68711)), NM(248), SITE(68712)))); set(x_52344, NM(25), Value(t104206), SITE(68713)); t104206; });
(void)({ const Value t104207 = TX(6609); set(x_52344, NM(179), t104207, SITE(68714)); t104207; });
(void)({ const double t104208 = 2.4; set(x_52344, NM(183), Value(t104208), SITE(68715)); t104208; });
(void)({ const Value t104209 = TX(91); set(x_52344, NM(177), t104209, SITE(68716)); t104209; });
(void)({ const Value t104210 = x_52344; ({ const Value t104211[] = {name_52347, l_52352, add(top3_52346, Value(9.5))}; invoke(t104210, NM(1850), SITE(68717), t104211, uint32_t(3)); }); });
(void)({ const Value t104212 = get(G.C_30, NM(581), SITE(68718)); set(x_52344, NM(27), t104212, SITE(68719)); t104212; });
(void)({ const Value t104213 = x_52344; ({ const Value t104214[] = {name_52347, l_52352, add(top3_52346, Value(9.5))}; invoke(t104213, NM(33), SITE(68720), t104214, uint32_t(3)); }); });
(void)({ Value t104216 = add(l_52352, Value(w_52351)); Value t104217 = add(top3_52346, Value(9.5)); f4(x_52344, Value(std::ceil(num(v_52348))), t104216, t104217, ({ const Value t104215[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t104215, uint32_t(2)); }), c2_52350, undefined); });
(void)({ const Value t104218 = get(G.C_30, NM(1608), SITE(68721)); set(x_52344, NM(27), t104218, SITE(68722)); t104218; });
(void)({ const Value t104219 = x_52344; ({ const Value t104220[] = {l_52352, add(top3_52346, Value(12.5)), Value(w_52351), Value(2.5)}; invoke(t104219, NM(46), SITE(68723), t104220, uint32_t(4)); }); });
(void)({ const Value t104221 = c2_52350; set(x_52344, NM(27), t104221, SITE(68724)); t104221; });
(void)({ const Value t104222 = x_52344; ({ const Value t104223[] = {l_52352, add(top3_52346, Value(12.5)), Value((w_52351 * num(({ const Value t104224[] = {Value((num(v_52348) / 100.0))}; call(G.clamp2_132, undefined, t104224, uint32_t(1)); })))), Value(2.5)}; invoke(t104222, NM(46), SITE(68725), t104223, uint32_t(4)); }); });
(void)({ const Value t104225 = x_52344; invoke(t104225, NM(40), SITE(68726), nullptr, uint32_t(0)); });
return undefined;
}
// v 7384
Value w7474(const Call& c) { (void)c;     Value t_52456 = c[0]; 
return ({ const Value t104426 = get(t_52456, NM(2499), SITE(68931)); !t104426.none() ? t104426 : Value(20.0); });
}
// v 7390
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value t_52462 = c[0]; 
return Value(({ double t104432 = std::fabs(num(({ const Value t104431 = get(t_52462, NM(1959), SITE(68937)); truthy(t104431) ? t104431 : Value(0.0); }))); (t104432 * num(get(G.U_21, NM(164), SITE(68938)))); }));
}
// on 7697
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value p_52615 = c[0]; Value v_52616 = c[1]; 
(void)({ const Value t104667[] = {p_52615, v_52616, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4345), TX(6651), Value(2.9)}; call(G.TEMPS_212, undefined, t104667, uint32_t(8)); });
return undefined;
}
// function 8074
Value w7563(const Call& c) { (void)c;   const Value g_52796 = c.fn->held_()[0]; const Value ink2_52775 = c.fn->held_()[1]; const Value tone3_52767 = c.fn->held_()[2]; const Value glow4_52768 = c.fn->held_()[3];  const Value t105109 = listOf(c[0]); Value a2_52797 = element(t105109, 0.0); Value q2_52798 = element(t105109, 1.0); 
return ({ const Value t105110 = g_52796; ({ const Value t105111[] = {a2_52797, f7561(q2_52798, undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105110, NM(45), SITE(69576), t105111, uint32_t(2)); }); });
}
// function 8527
Value w7617(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t105847 = self; invoke(t105847, NM(49), SITE(70281), nullptr, uint32_t(0)); });
(void)({ const Value t105848 = self; ({ const Value t105849[] = {Value(true)}; invoke(t105848, NM(2494), SITE(70282), t105849, uint32_t(1)); }); });
return undefined;
}
// function 8540
Value w7619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_53085 = c[0]; 
return ({ const Value t105851 = self; ({ const Value t105852[] = {TX(6733), v_53085}; invoke(t105851, NM(2200), SITE(70284), t105852, uint32_t(2)); }); });
}
// taper 9042
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53313 = c[0]; Value b_53314 = c[1]; 
return Value(((({ Value t106447 = ({ const Value t106443 = G.WIDE3_289; ({ const Value t106444[] = {a2_53313}; invoke(t106443, NM(58), SITE(70774), t106444, uint32_t(1)); }); }); !equal(t106447, ({ const Value t106445 = G.WIDE3_289; ({ const Value t106446[] = {b_53314}; invoke(t106445, NM(58), SITE(70775), t106446, uint32_t(1)); }); })); }) || (equal(a2_53313, TX(6743)) || equal(b_53314, TX(6743)))) ? 130.0 : 75.0));
}
// rnd 9146
Value w7699(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_319 = ({ double t106501 = G.dice_319; double(i32(t106501) ^ i32(double(int32_t(u32(G.dice_319) << (u32(13.0) & 31))))); }));
(void)(G.dice_319 = ({ double t106502 = G.dice_319; double(i32(t106502) ^ i32(double(u32(G.dice_319) >> (u32(17.0) & 31)))); }));
(void)(G.dice_319 = ({ double t106503 = G.dice_319; double(i32(t106503) ^ i32(double(int32_t(u32(G.dice_319) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_319) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 9612
Value w7730(const Call& c) { (void)c;   const Value q2_53708 = c.fn->held_()[0]; const double k_53707 = num(c.fn->held_()[1]);  Value v_53709 = c[0]; Value i_53710 = c[1]; 
double a2_53711 = ((num(element(q2_53708, i_53710)) / 255.0) * 0.8); double b_53712 = ((num(v_53709) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_53711 + ((b_53712 - a2_53711) * k_53707)) + 0.035) / 0.8)));
}
// rect 11717
Value w7844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_54080 = c[0]; Value y_54081 = c[1]; Value w_54082 = c[2]; Value h4_54083 = c[3]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107694[] = {x_54080, y_54081}; call(G.see_491, undefined, t107694, uint32_t(2)); });
(void)({ const Value t107695[] = {add(x_54080, w_54082), add(y_54081, h4_54083)}; call(G.see_491, undefined, t107695, uint32_t(2)); });
(void)({ const Value t107696 = get(G.P2_478, NM(245), SITE(71716)); ({ const Value t107697[] = {self, x_54080, y_54081, w_54082, h4_54083}; invoke(t107696, NM(237), SITE(71717), t107697, uint32_t(5)); }); });
return undefined;
}
// over 12692
Value w7925(const Call& c) { (void)c;     Value terrace4_54506 = c[0]; 
return Value(function(w7926, "", 9, {terrace4_54506}, 2));
}
// nevada 14017
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value i_55168 = c[0]; 
return ({ const Value t110365 = ({ const Value t110361[] = {i_55168, listed({listed({TX(6822), G.DINER_636})})}; call(G.second2_645, undefined, t110361, uint32_t(2)); }); truthy(t110365) ? t110365 : (((!equal(get(i_55168, NM(122), SITE(73530)), TX(140)) && !truthy(({ const Value t110362 = G.TOWNS2_617; ({ const Value t110363[] = {get(i_55168, NM(404), SITE(73531))}; invoke(t110362, NM(58), SITE(73532), t110363, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t110364 = get(i_55168, NM(515), SITE(73533)); !t110364.none() ? t110364 : Value(0.0); })), 2.0) == 0.0)) ? TX(6823) : TX(2)); });
}
// shop 14401
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55471 = c[0]; Value i_55472 = c[1]; Value B13_55473 = c[2]; Value T6_55474 = c[3]; 
Value P15_55475 = get(T6_55474, NM(832), SITE(74031));
(void)({ const Value t111219 = B13_55473; ({ const Value t111220[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t111221[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_55475, undefined, t111221, uint32_t(1)); })}; invoke(t111219, NM(245), SITE(74032), t111220, uint32_t(5)); }); });
(void)({ const Value t111222 = B13_55473; ({ const Value t111223[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t111224[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_55475, undefined, t111224, uint32_t(1)); })}; invoke(t111222, NM(245), SITE(74033), t111223, uint32_t(5)); }); });
(void)({ const Value t111225 = B13_55473; ({ const Value t111226[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t111227 = K2_55471; ({ const Value t111228[] = {({ const Value t111229 = K2_55471; ({ const Value t111230[] = {({ const Value t111231[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_55475, undefined, t111231, uint32_t(1)); }), G.WARM6_671, Value((0.6 * num(get(get(K2_55471, NM(192), SITE(74034)), NM(224), SITE(74035)))))}; invoke(t111229, NM(264), SITE(74036), t111230, uint32_t(3)); }); })}; invoke(t111227, NM(263), SITE(74037), t111228, uint32_t(1)); }); })}; invoke(t111225, NM(245), SITE(74038), t111226, uint32_t(5)); }); });
if (less(get(B13_55473, NM(265), SITE(74039)), Value(5.0), 1)) {
(void)({ const Value t111232 = B13_55473; ({ const Value t111233[] = {({ Arr* t111234 = array(2); t111234->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t111234, ({ const Value t111235 = global(NM(175), SITE(74040)); ({ const Value t111236[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w8128, "", 2, {}, 2))}; invoke(t111235, NM(131), SITE(74041), t111236, uint32_t(2)); }); })); Value{t111234}; }), Value(0.8), Value(0.5)}; invoke(t111232, NM(276), SITE(74042), t111233, uint32_t(3)); }); });
}
(void)({ const Value t111237 = B13_55473; ({ const Value t111238[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t111239[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_55475, undefined, t111239, uint32_t(1)); })}; invoke(t111237, NM(245), SITE(74043), t111238, uint32_t(5)); }); });
(void)({ const Value t111240 = B13_55473; ({ const Value t111241[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t111242[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_55475, undefined, t111242, uint32_t(1)); })}; invoke(t111240, NM(245), SITE(74044), t111241, uint32_t(5)); }); });
if (less(get(B13_55473, NM(265), SITE(74045)), Value(6.0), 1)) {
(void)({ const Value t111243 = B13_55473; ({ const Value t111244[] = {({ const Value t111245 = global(NM(175), SITE(74046)); ({ const Value t111246[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w8129, "", 2, {}, 2))}; invoke(t111245, NM(131), SITE(74047), t111246, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t111243, NM(276), SITE(74048), t111244, uint32_t(3)); }); });
}
(void)({ const Value t111247 = T6_55474; ({ const Value t111248[] = {B13_55473}; invoke(t111247, NM(430), SITE(74049), t111248, uint32_t(1)); }); });
(void)({ const Value t111249 = B13_55473; ({ const Value t111250[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t111251 = K2_55471; ({ const Value t111252[] = {({ const Value t111253 = K2_55471; ({ const Value t111254[] = {({ const Value t111255[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_55475, undefined, t111255, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_55471, NM(192), SITE(74050)), NM(224), SITE(74051)))))}; invoke(t111253, NM(264), SITE(74052), t111254, uint32_t(3)); }); })}; invoke(t111251, NM(263), SITE(74053), t111252, uint32_t(1)); }); })}; invoke(t111249, NM(245), SITE(74054), t111250, uint32_t(5)); }); });
(void)({ const Value t111256 = B13_55473; ({ const Value t111257[] = {TX(136), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t111258 = K2_55471; ({ const Value t111259[] = {(less(get(get(K2_55471, NM(192), SITE(74057)), NM(224), SITE(74058)), Value(0.3), 1) ? get(T6_55474, NM(1040), SITE(74055)) : ({ const Value t111260[] = {get(T6_55474, NM(1040), SITE(74056))}; call(P15_55475, undefined, t111260, uint32_t(1)); }))}; invoke(t111258, NM(263), SITE(74059), t111259, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t111256, NM(39), SITE(74060), t111257, uint32_t(7)); }); });
return undefined;
}
// function 16658
Value w8275(const Call& c) { (void)c;     const Value t114148 = listOf(c[0]); Value x_56463 = element(t114148, 0.0); Value y_56464 = element(t114148, 1.0); 
return listed({add(x_56463, Value(0.7)), Value((num(y_56464) - 2.2))});
}
// logistics 17531
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56954 = c[0]; Value i_56955 = c[1]; Value T6_56956 = c[2]; 
Value P15_56957 = f139(K2_56954, T6_56956, made(SHAPE(1392), {Value(1.0)})); double W9_56958 = 96.0; Value q2_56959 = ({ Value t115689 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t115689, double(i32((num(({ const Value t115687 = T6_56956; ({ const Value t115688[] = {Value(1.0)}; invoke(t115687, NM(158), SITE(77072), t115688, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t115690 = P15_56957; ({ const Value t115691[] = {Value((-W9_56958)), Value((-0.4)), Value((W9_56958 * 2.0)), Value(12.6), q2_56959}; invoke(t115690, NM(113), SITE(77073), t115691, uint32_t(5)); }); });
(void)({ const Value t115692 = P15_56957; ({ const Value t115693[] = {Value((-W9_56958)), Value(10.4), Value((W9_56958 * 2.0)), Value(1.8), ({ Value t115696 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t115696, double(i32((num(({ const Value t115694 = T6_56956; ({ const Value t115695[] = {Value(2.0)}; invoke(t115694, NM(158), SITE(77074), t115695, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t115692, NM(113), SITE(77075), t115693, uint32_t(6)); }); });
(void)({ const Value t115697 = P15_56957; ({ const Value t115698[] = {({ const Value t115699 = global(NM(175), SITE(77076)); ({ const Value t115700[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8328, "", 2, {Value(W9_56958)}, 2))}; invoke(t115699, NM(131), SITE(77077), t115700, uint32_t(2)); }); }), ({ const Value t115701 = K2_56954; ({ const Value t115702[] = {G.BLACK2_467, Value(0.12)}; invoke(t115701, NM(263), SITE(77078), t115702, uint32_t(2)); }); }), Value(0.6)}; invoke(t115697, NM(276), SITE(77079), t115698, uint32_t(3)); }); });
(void)({ const Value t115703 = P15_56957; ({ const Value t115704[] = {Value((W9_56958 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t115703, NM(113), SITE(77080), t115704, uint32_t(5)); }); });
(void)({ const Value t115705 = P15_56957; ({ const Value t115706[] = {Value((W9_56958 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_56955, NM(137), SITE(77081))}; invoke(t115705, NM(284), SITE(77082), t115706, uint32_t(9)); }); });
{ double e_56963 = 0.0;
for (; (e_56963 < 17.0); (e_56963 = (e_56963 + 1.0))) {
{
double a2_56964 = (((-W9_56958) + 5.0) + (e_56963 * 9.6)); Value open11_56965 = ({ const Value t115708 = T6_56956; ({ const Value t115709[] = {Value(3.0), Value(e_56963)}; invoke(t115708, NM(158), SITE(77083), t115709, uint32_t(2)); }); });
(void)({ const Value t115710 = P15_56957; ({ const Value t115711[] = {Value(a2_56964), Value(0.9), Value(3.4), Value(3.4), (less(open11_56965, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t115710, NM(113), SITE(77084), t115711, uint32_t(5)); }); });
if (less(({ const Value t115712 = T6_56956; ({ const Value t115713[] = {Value(4.0), Value(e_56963)}; invoke(t115712, NM(158), SITE(77085), t115713, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t115714 = P15_56957; ({ const Value t115715[] = {Value((a2_56964 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t115718 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t115718, double(i32((num(({ const Value t115716 = T6_56956; ({ const Value t115717[] = {Value(5.0), Value(e_56963)}; invoke(t115716, NM(158), SITE(77086), t115717, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t115714, NM(113), SITE(77087), t115715, uint32_t(5)); }); });
(void)({ const Value t115719 = P15_56957; ({ const Value t115720[] = {listed({listed({listed({Value((a2_56964 + 0.4)), Value(0.1)}), listed({Value((a2_56964 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_56964 + 3.0)), Value(0.1)}), listed({Value((a2_56964 + 3.0)), Value(1.0)})})}), get(P15_56957, NM(269), SITE(77088)), Value(1.0)}; invoke(t115719, NM(276), SITE(77089), t115720, uint32_t(3)); }); });
}
}
(void)({ const Value t115721 = P15_56957; ({ const Value t115722[] = {Value((a2_56964 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t115721, NM(287), SITE(77090), t115722, uint32_t(5)); }); });
}
} }
Value x_56960 = ({ const Value t115723[] = {K2_56954, Value(70.0), Value(3.0), Value((num(({ const Value t115724 = T6_56956; ({ const Value t115725[] = {Value(6.0)}; invoke(t115724, NM(158), SITE(77091), t115725, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t115723, uint32_t(4)); });
(void)({ const Value t115726 = P15_56957; ({ const Value t115727[] = {Value((num(get(x_56960, NM(7), SITE(77092))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t115726, NM(113), SITE(77093), t115727, uint32_t(5)); }); });
(void)({ const Value t115728 = P15_56957; ({ const Value t115729[] = {(less(get(x_56960, NM(145), SITE(77096)), Value(0.0), 1) ? add(get(x_56960, NM(7), SITE(77094)), Value(6.3)) : Value((num(get(x_56960, NM(7), SITE(77095))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t115728, NM(113), SITE(77097), t115729, uint32_t(5)); }); });
return undefined;
}
// share 18181
Value w8403(const Call& c) { (void)c;   const Value C7_57440 = c.fn->held_()[0]; const Value sd_57405 = c.fn->held_()[1]; const Value K2_57396 = c.fn->held_()[2]; const Value k_57439 = c.fn->held_()[3];  Value X_57441 = c[0]; Value zz_57442 = c[1]; 
return Value(({ Value t116908 = ({ const Value t116904 = C7_57440; ({ const Value t116905[] = {sd_57405, X_57441, zz_57442}; invoke(t116904, NM(61), SITE(77798), t116905, uint32_t(3)); }); }); (num(t116908) * num(({ const Value t116906 = get(K2_57396, NM(150), SITE(77799)); ({ const Value t116907[] = {X_57441, Value(function(w8404, "", 1, {k_57439}, 2))}; invoke(t116906, NM(329), SITE(77800), t116907, uint32_t(2)); }); }))); }));
}
// thirst 21174
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value id_58194 = c[0]; Value doy_58195 = c[1]; 
Value l_58196 = element(G.LEVEL3_840, id_58194);
if (!truthy(l_58196)) {
return null;
}
double i_58197 = 0.0;
while ((({ double t118673 = i_58197; (t118673 < (num(lengthOf(l_58196, SITE(78887))) - 2.0)); }) && less(doy_58195, element(element(l_58196, (i_58197 + 1.0)), 0.0), 3))) {
(i_58197 = (i_58197 + 1.0));
}
Value a2_58198 = element(l_58196, i_58197); Value b_58199 = element(l_58196, (i_58197 + 1.0)); double t_58200 = Jmin(1.0, Jmax(0.0, ({ double t118675 = (num(doy_58195) - num(element(a2_58198, 0.0))); (t118675 / ({ Value t118674 = element(b_58199, 0.0); (num(t118674) - num(element(a2_58198, 0.0))); })); })));
return listed({({ const Value t118676[] = {element(a2_58198, 1.0), element(b_58199, 1.0), Value(t_58200)}; call(G.mix3_261, undefined, t118676, uint32_t(3)); }), ({ const Value t118677[] = {element(a2_58198, 2.0), element(b_58199, 2.0), Value(t_58200)}; call(G.mix3_261, undefined, t118677, uint32_t(3)); })});
}
// function 21409
Value w8597(const Call& c) { (void)c;   const double k_58300 = num(c.fn->held_()[0]);  Value v_58301 = c[0]; 
return Value((num(v_58301) * k_58300));
}
// constructor 21731
Value w8619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118931 = Value(array()); set(self, NM(300), t118931, SITE(78984)); t118931; });
return self;
}
// keeps 23171
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value i_58581 = c[0]; Value p_58582 = c[1]; 
Value l_58583 = element(G.PAINTS_923, i_58581);
return (truthy(l_58583) ? ({ Obj* t119294 = object(3); copyInto(t119294, p_58582); t119294->put(NM(227), get(element(l_58583, 0.0), NM(227), SITE(79164))); t119294->put(NM(704), get(element(l_58583, 0.0), NM(704), SITE(79165))); Value{t119294}; }) : p_58582);
}
// lines 23321
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value J4_58688 = c[0]; Value t119469 = c[1]; if (t119469.undef()) t119469 = Value(object()); Value o_58689 = t119469; 
double m3_58690 = (truthy(get(o_58689, NM(759), SITE(79255))) ? 3.0 : 5.0); Value L5_58691 = ({ const Value t119470 = f562(J4_58688, o_58689); ({ const Value t119471[] = {Value(function(w8695, "", 1, {Value(m3_58690), o_58689}, 2))}; invoke(t119470, NM(16), SITE(79256), t119471, uint32_t(1)); }); }); Value runs5_58692 = Value(array());
{ double i_58698 = 0.0;
for (; ({ double t119473 = i_58698; less(Value(t119473), lengthOf(L5_58691, SITE(79257)), 0); }); ) {
{
Value a2_58699 = element(L5_58691, i_58698);
double j_58700 = (i_58698 + 1.0);
while ((((((({ double t119474 = j_58700; less(Value(t119474), lengthOf(L5_58691, SITE(79258)), 0); }) && ({ Value t119475 = get(element(L5_58691, j_58700), NM(115), SITE(79259)); equal(t119475, get(a2_58699, NM(115), SITE(79260))); })) && ({ bool t119476 = !truthy(get(element(L5_58691, j_58700), NM(627), SITE(79261))); (t119476 == !truthy(get(a2_58699, NM(627), SITE(79262)))); })) && !equal(get(element(L5_58691, j_58700), NM(329), SITE(79263)), TX(296))) && !equal(get(a2_58699, NM(329), SITE(79264)), TX(296))) && !truthy(get(element(L5_58691, j_58700), NM(626), SITE(79265))))) {
(j_58700 = (j_58700 + 1.0));
}
Value run9_58701 = ({ const Value t119477 = L5_58691; ({ const Value t119478[] = {Value(i_58698), Value(j_58700)}; invoke(t119477, NM(232), SITE(79266), t119478, uint32_t(2)); }); }); Value on13_58702 = Value(array()); Value lit8_58703 = ({ const Value t119481 = ({ const Value t119479 = run9_58701; ({ const Value t119480[] = {Value(function(w8698, "", 1, {}, 2))}; invoke(t119479, NM(53), SITE(79267), t119480, uint32_t(1)); }); }); ({ const Value t119482[] = {Value(function(w8699, "", 1, {}, 2))}; invoke(t119481, NM(16), SITE(79268), t119482, uint32_t(1)); }); });
(void)(i_58698 = j_58700);
for (Walk t119483(run9_58701); t119483.next();) { Value q2_58706 = t119483.now();
{
Value e_58707 = element(on13_58702, (num(lengthOf(on13_58702, SITE(79269))) - 1.0));
if (truthy(({ const Value t119487 = ({ const Value t119485 = e_58707; !truthy(t119485) ? t119485 : Value(({ Value t119484 = get(e_58707, NM(329), SITE(79270)); equal(t119484, get(q2_58706, NM(329), SITE(79271))); })); }); !truthy(t119487) ? t119487 : Value(({ bool t119486 = !truthy(lengthOf(get(e_58707, NM(2851), SITE(79272)), SITE(79273))); (t119486 == !truthy(get(q2_58706, NM(371), SITE(79274)))); })); }))) {
{
(void)({ const Value t119488 = get(e_58707, NM(204), SITE(79275)); ({ const Value t119489[] = {get(q2_58706, NM(254), SITE(79276))}; invoke(t119488, NM(2), SITE(79277), t119489, uint32_t(1)); }); });
if (truthy(get(q2_58706, NM(371), SITE(79278)))) {
(void)({ const Value t119490 = get(e_58707, NM(2851), SITE(79279)); ({ const Value t119491[] = {get(q2_58706, NM(371), SITE(79280))}; invoke(t119490, NM(2), SITE(79281), t119491, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t119492 = on13_58702; ({ const Value t119493[] = {made(SHAPE(1471), {get(q2_58706, NM(329), SITE(79282)), listed({get(q2_58706, NM(254), SITE(79283))}), (truthy(get(q2_58706, NM(371), SITE(79285))) ? listed({get(q2_58706, NM(371), SITE(79284))}) : Value(array()))})}; invoke(t119492, NM(2), SITE(79286), t119493, uint32_t(1)); }); });
}
}
}
(void)({ const Value t119494 = runs5_58692; ({ const Value t119495[] = {made(SHAPE(1472), {run9_58701, construct(global(NM(439), SITE(79287)), nullptr, uint32_t(0)), ({ const Value t119496 = on13_58702; ({ const Value t119497[] = {Value(function(w8700, "", 1, {}, 2))}; invoke(t119496, NM(16), SITE(79288), t119497, uint32_t(1)); }); }), (truthy(lengthOf(lit8_58703, SITE(79289))) ? ({ const Value t119498[] = {lit8_58703}; call(G.over4_964, undefined, t119498, uint32_t(1)); }) : null)})}; invoke(t119494, NM(2), SITE(79290), t119495, uint32_t(1)); }); });
}
} }
return made(SHAPE(1473), {runs5_58692, ({ const Value t119499[] = {({ const Value t119500 = L5_58691; ({ const Value t119501[] = {Value(function(w8701, "", 1, {}, 2))}; invoke(t119500, NM(16), SITE(79291), t119501, uint32_t(1)); }); })}; call(G.over4_964, undefined, t119499, uint32_t(1)); })});
}
// function 26200
Value w8752(const Call& c) { (void)c;   const Value q2_58828 = c.fn->held_()[0]; const Value k_58837 = c.fn->held_()[1];  Value d_58844 = c[0]; Value i_58845 = c[1]; 
return Value((({ Value t119835 = element(element(q2_58828, add(i_58845, Value(1.0))), k_58837); (num(t119835) - num(element(element(q2_58828, i_58845), k_58837))); }) / num(d_58844)));
}
// sits 28347
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value w_59022 = c[0]; Value k_59023 = c[1]; 
return ({ const Value t120193 = G.SITS2_1072; const Value t120194 = add(w_59022, k_59023); Value t120192 = element(t120193, t120194); if (t120192.none()) { t120192 = ({ const Value t120195 = Value(function(w8821, "", 1, {}, 2)); ({ const Value t120196[] = {f559((truthy(w_59022) ? made(SHAPE(1476), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1492), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_59023) ? 3.0 : (-4.0))), Value((truthy(k_59023) ? 8.0 : 0.0)), listed({Value((truthy(k_59023) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_59023) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t120195, undefined, t120196, uint32_t(1)); }); }); put(t120193, t120194, t120192); } t120192; });
}
// seats 28355
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value key7_59034 = c[0]; Value ride6_59035 = c[1]; Value bench2_59036 = c[2]; 
(void)({ const Value t120209 = ride6_59035; put(G.RIDER_1086, key7_59034, t120209); t120209; });
(void)eraseAt(G.RODE_1087, add(key7_59034, Value(0.0)));
(void)({ Value t120211 = G.BENCH_1077; ({ const Value t120210 = made(SHAPE(324), {bench2_59036}); put(t120211, key7_59034, t120210); t120210; }); });
return undefined;
}
// beside 29966
Value w8939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59381 = c[0]; Value s2_59382 = c[1]; Value v_59383 = c[2]; Value here3_59384 = c[3]; Value off3_59385 = c[4]; 
Value T6_59386 = get(self, NM(571), SITE(80413)); double me_59387 = Jmax(0.0, num(({ const Value t121058 = T6_59386; ({ const Value t121059[] = {get(T6_59386, NM(590), SITE(80414))}; invoke(t121058, NM(520), SITE(80415), t121059, uint32_t(1)); }); })));
for (Walk t121060(get(T6_59386, NM(204), SITE(80416))); t121060.next();) { Value o2_59393 = t121060.now();
if (truthy(({ const bool t121064 = (((less(get(o2_59393, NM(145), SITE(80417)), Value(0.0), 1) && !truthy(get(o2_59393, NM(780), SITE(80418)))) && !truthy(get(o2_59393, NM(562), SITE(80419)))) && !truthy(get(o2_59393, NM(2876), SITE(80420)))); !t121064 ? Value(t121064) : ({ const Value t121063 = get(o2_59393, NM(803), SITE(80421)); truthy(t121063) ? t121063 : ({ const Value t121062 = ({ const Value t121061 = get(o2_59393, NM(1469), SITE(80422)); !truthy(t121061) ? t121061 : get(get(get(T6_59386, NM(4), SITE(80423)), NM(79), SITE(80424)), NM(508), SITE(80425)); }); !truthy(t121062) ? t121062 : Value(less(v_59383, Value(45.0), 1)); }); }); }))) {
{
double d2_59394 = (num(get(o2_59393, NM(78), SITE(80426))) - num(s2_59382)); bool by3_59395 = ((((std::fabs(d2_59394) < 15.0) && less(v_59383, Value(25.0), 1)) && !truthy(off3_59385)) && (std::fabs((num(get(o2_59393, NM(54), SITE(80427))) - me_59387)) > 0.45));
(void)({ const Value t121068 = (by3_59395 ? add(({ const Value t121065 = get(o2_59393, NM(2029), SITE(80428)); truthy(t121065) ? t121065 : Value(0.0); }), dt_59381) : Value(Jmax(0.0, ({ Value t121067 = ({ const Value t121066 = get(o2_59393, NM(2029), SITE(80429)); truthy(t121066) ? t121066 : Value(0.0); }); (num(t121067) - (num(dt_59381) * 2.0)); })))); set(o2_59393, NM(2029), t121068, SITE(80430)); t121068; });
if (truthy(({ const Value t121076 = ({ const Value t121075 = ({ const Value t121074 = ({ const Value t121073 = ({ const Value t121072 = ({ const Value t121070 = ({ const Value t121069 = get(self, NM(440), SITE(80431)); truthy(t121069) ? t121069 : get(o2_59393, NM(2458), SITE(80432)); }); truthy(t121070) ? t121070 : off3_59385; }); truthy(t121072) ? t121072 : Value(({ Value t121071 = get(T6_59386, NM(154), SITE(80433)); less(t121071, get(self, NM(2298), SITE(80434)), 0); })); }); truthy(t121073) ? t121073 : Value(less(v_59383, Value(25.0), 0)); }); truthy(t121074) ? t121074 : Value((std::fabs(d2_59394) > 35.0)); }); truthy(t121075) ? t121075 : Value((std::fabs((num(get(o2_59393, NM(188), SITE(80435))) - num(v_59383))) > 9.0)); }); truthy(t121076) ? t121076 : get(self, NM(2896), SITE(80436)); }))) {
continue;
}
bool may_59396 = (equal(get(here3_59384, NM(506), SITE(80437)), Value(0.0)) || (!truthy(get(get(get(T6_59386, NM(4), SITE(80438)), NM(79), SITE(80439)), NM(508), SITE(80440))) && equal(get(o2_59393, NM(803), SITE(80441)), TX(7092))));
if (((!may_59396 || !((less(get(self, NM(572), SITE(80442)), Value(0.5), 1) && less(get(o2_59393, NM(1198), SITE(80443)), Value(2.0), 1)) || less(get(o2_59393, NM(2029), SITE(80444)), Value(1.5), 1))) || (less(get(o2_59393, NM(2906), SITE(80445)), Value(100000000.0), 0) && ({ Value t121077 = get(o2_59393, NM(2906), SITE(80446)); less(t121077, Value((num(v_59383) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t121082 = made(SHAPE(1510), {o2_59393, ({ const Value t121078 = self; ({ const Value t121079[] = {Value(2000.0), Value(6000.0)}; invoke(t121078, NM(419), SITE(80447), t121079, uint32_t(2)); }); }), ({ const Value t121080 = self; ({ const Value t121081[] = {Value(6.0), Value(10.0)}; invoke(t121080, NM(419), SITE(80448), t121081, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_59383}); set(self, NM(440), t121082, SITE(80449)); t121082; });
(void)({ const Value t121084 = o2_59393; Value t121083 = get(t121084, NM(1075), SITE(80450)); if (!truthy(t121083)) { t121083 = get(o2_59393, NM(1469), SITE(80452)); set(t121084, NM(1075), t121083, SITE(80451)); } t121083; });
({ const Value t121085 = get(self, NM(1940), SITE(80453)); const Value t121087 = get(t121085, NM(440), SITE(80454)); const double t121088 = (num(t121087) + 1.0); set(t121085, NM(440), Value(t121088), SITE(80455)); t121088; });
}
}
}
Value r_59388 = get(self, NM(440), SITE(80456));
(void)({ const bool t121089 = !!truthy(r_59388); set(self, NM(2897), Value(t121089), SITE(80457)); t121089; });
if (!truthy(r_59388)) {
return undefined;
}
Value o_59389 = get(r_59388, NM(143), SITE(80458)); double d_59390 = (num(get(o_59389, NM(78), SITE(80459))) - num(s2_59382));
(void)({ const Value t121090 = r_59388; const Value t121092 = get(t121090, NM(153), SITE(80460)); const Value t121093 = add(t121092, dt_59381); set(t121090, NM(153), t121093, SITE(80461)); t121093; });
(void)({ const Value t121094 = r_59388; const Value t121096 = get(t121094, NM(12), SITE(80462)); const double t121097 = (num(t121096) - (num(v_59383) * num(dt_59381))); set(t121094, NM(12), Value(t121097), SITE(80463)); t121097; });
(void)({ const Value t121098 = ((std::fabs(d_59390) > 70.0) ? add(get(r_59388, NM(1558), SITE(80464)), dt_59381) : Value(0.0)); set(r_59388, NM(1558), t121098, SITE(80465)); t121098; });
(void)({ const double t121099 = Jmax(num(get(r_59388, NM(188), SITE(80466))), num(v_59383)); set(r_59388, NM(188), Value(t121099), SITE(80467)); t121099; });
if ((!truthy(get(r_59388, NM(115), SITE(80468))) && (less(get(T6_59386, NM(1278), SITE(80469)), Value(7.0), 0) || (equal(get(T6_59386, NM(573), SITE(80470)), Value(1.0)) && (me_59387 < 0.5))))) {
(void)({ const double t121101 = ((((d_59390 > (-3.0)) && ({ Value t121100 = get(o_59389, NM(109), SITE(80471)); less(t121100, add(v_59383, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_59388, NM(115), Value(t121101), SITE(80472)); t121101; });
} else {
if (truthy(({ const Value t121103 = ({ const Value t121102 = get(r_59388, NM(115), SITE(80473)); !truthy(t121102) ? t121102 : Value(less(get(T6_59386, NM(1278), SITE(80474)), Value(9.0), 1)); }); !truthy(t121103) ? t121103 : Value((std::fabs((num(get(T6_59386, NM(573), SITE(80475))) - me_59387)) < 0.1)); }))) {
(void)({ const double t121104 = 0.0; set(r_59388, NM(115), Value(t121104), SITE(80476)); t121104; });
}
}
Value x_59391 = ({ const Value t121105 = get(r_59388, NM(115), SITE(80477)); truthy(t121105) ? t121105 : Value(((4.5 * std::sin((num(get(r_59388, NM(153), SITE(80478))) * 0.42))) + 1.5)); });
(void)({ const Value t121109 = ({ Value t121108 = ({ Value t121107 = ({ const Value t121106[] = {Value((0.11 * (num(x_59391) - d_59390))), Value((-2.4)), Value(2.4)}; call(G.clamp4_260, undefined, t121106, uint32_t(3)); }); add(t121107, Value((0.6 * (num(v_59383) - num(get(o_59389, NM(188), SITE(80479))))))); }); add(t121108, Value((0.5 * num(get(self, NM(572), SITE(80480)))))); }); set(o_59389, NM(2646), t121109, SITE(80481)); t121109; });
(void)({ const bool t121110 = (equal(get(o_59389, NM(558), SITE(80482)), Value(1.0)) && (me_59387 < 0.5)); set(o_59389, NM(1085), Value(t121110), SITE(80483)); t121110; });
if (truthy(({ const bool t121114 = ((!truthy(get(r_59388, NM(2198), SITE(80484))) && ({ Value t121111 = get(o_59389, NM(2029), SITE(80485)); less(t121111, get(r_59388, NM(1284), SITE(80486)), 3); })) && !truthy(get(r_59388, NM(115), SITE(80487)))); !t121114 ? Value(t121114) : ({ const Value t121112 = get(T6_59386, NM(1446), SITE(80488)); ({ const Value t121113[] = {o_59389, Value(3.0), TX(3398)}; invoke(t121112, NM(2861), SITE(80489), t121113, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t121115 = true; set(r_59388, NM(2198), Value(t121115), SITE(80490)); t121115; });
(void)({ const double t121116 = 0.5; set(o_59389, NM(225), Value(t121116), SITE(80491)); t121116; });
(void)({ const double t121117 = 2.2; set(o_59389, NM(762), Value(t121117), SITE(80492)); t121117; });
({ const Value t121118 = get(self, NM(1940), SITE(80493)); const Value t121120 = get(t121118, NM(2493), SITE(80494)); const double t121121 = (num(t121120) + 1.0); set(t121118, NM(2493), Value(t121121), SITE(80495)); t121121; });
(void)({ const double t121125 = ({ Value t121124 = get(r_59388, NM(12), SITE(80496)); Jmin(num(t121124), num(({ const Value t121122 = self; ({ const Value t121123[] = {Value(1200.0), Value(3500.0)}; invoke(t121122, NM(419), SITE(80497), t121123, uint32_t(2)); }); }))); }); set(r_59388, NM(12), Value(t121125), SITE(80498)); t121125; });
(void)({ const Value t121129 = ({ Value t121128 = get(T6_59386, NM(154), SITE(80499)); add(t121128, ({ const Value t121126 = self; ({ const Value t121127[] = {Value(240.0), Value(540.0)}; invoke(t121126, NM(419), SITE(80500), t121127, uint32_t(2)); }); })); }); set(self, NM(2298), t121129, SITE(80501)); t121129; });
}
}
bool sign4_59392 = (less(get(o_59389, NM(2906), SITE(80502)), Value(100000000.0), 0) && ({ double t121133 = std::sqrt(({ double t121132 = Jpow(num(get(o_59389, NM(2906), SITE(80503))), 2.0); (t121132 + ({ double t121131 = (2.0 * num(get(o_59389, NM(798), SITE(80504)))); (t121131 * Jmax(0.0, ({ Value t121130 = get(o_59389, NM(2907), SITE(80505)); (num(t121130) - num(get(o_59389, NM(78), SITE(80506)))); }))); })); })); less(Value(t121133), add(get(o_59389, NM(188), SITE(80507)), Value(3.0)), 0); }));
if (truthy(({ const Value t121143 = ({ const Value t121140 = ({ const Value t121139 = ({ const Value t121138 = ({ const Value t121137 = ({ const Value t121136 = ({ const bool t121135 = sign4_59392; t121135 ? Value(t121135) : ({ const Value t121134 = get(here3_59384, NM(506), SITE(80508)); !truthy(t121134) ? t121134 : get(get(get(T6_59386, NM(4), SITE(80509)), NM(79), SITE(80510)), NM(508), SITE(80511)); }); }); truthy(t121136) ? t121136 : Value(less(get(r_59388, NM(12), SITE(80512)), Value(0.0), 0)); }); truthy(t121137) ? t121137 : Value(less(get(r_59388, NM(1558), SITE(80513)), Value(3.0), 1)); }); truthy(t121138) ? t121138 : Value(less(v_59383, Value(22.0), 0)); }); truthy(t121139) ? t121139 : Value((less(v_59383, Value((num(get(r_59388, NM(188), SITE(80514))) - 5.0)), 0) && !truthy(get(r_59388, NM(115), SITE(80515))))); }); truthy(t121140) ? t121140 : off3_59385; }); truthy(t121143) ? t121143 : Value(!truthy(({ const Value t121141 = get(T6_59386, NM(204), SITE(80516)); ({ const Value t121142[] = {o_59389}; invoke(t121141, NM(306), SITE(80517), t121142, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t121144 = ({ 0.0; undefined; }); set(o_59389, NM(2646), t121144, SITE(80518)); t121144; });
(void)({ const bool t121145 = false; set(o_59389, NM(1085), Value(t121145), SITE(80519)); t121145; });
(void)({ const bool t121146 = true; set(o_59389, NM(2458), Value(t121146), SITE(80520)); t121146; });
Value to2_59397 = ((({ double t121147 = (num(get(o_59389, NM(13), SITE(80521))) * 0.95); less(Value(t121147), add(v_59383, Value(7.0)), 1); }) && (d_59390 > (-8.0))) ? add(v_59383, Value(9.0)) : Value((num(v_59383) - 7.0))); double lim9_59398 = (num(get(here3_59384, NM(506), SITE(80522))) / 3.6);
if ((!sign4_59392 && less(get(r_59388, NM(1558), SITE(80523)), Value(3.0), 2))) {
{
(void)({ const double t121148 = Jmin(num(get(o_59389, NM(109), SITE(80524))), num(to2_59397)); set(o_59389, NM(508), Value(t121148), SITE(80525)); t121148; });
if (truthy(({ const double t121149 = lim9_59398; !truthy(t121149) ? Value(t121149) : Value(equal(get(o_59389, NM(803), SITE(80526)), TX(7092))); }))) {
(void)({ const Value t121151 = ({ const Value t121150[] = {Value((num(to2_59397) / lim9_59398)), Value(1.0), Value(2.4)}; call(G.clamp4_260, undefined, t121150, uint32_t(3)); }); set(o_59389, NM(520), t121151, SITE(80527)); t121151; });
}
}
}
(void)({ const double t121152 = 0.0; set(o_59389, NM(1271), Value(t121152), SITE(80528)); t121152; });
(void)({ const Value t121153 = null; set(self, NM(440), t121153, SITE(80529)); t121153; });
(void)({ const bool t121154 = false; set(self, NM(2897), Value(t121154), SITE(80530)); t121154; });
(void)({ const double t121156 = ({ Value t121155 = get(self, NM(2298), SITE(80531)); Jmax(num(t121155), num(add(get(T6_59386, NM(154), SITE(80532)), Value(60.0)))); }); set(self, NM(2298), Value(t121156), SITE(80533)); t121156; });
}
}
return undefined;
}
// end 30141
Value w8956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59480 = c[0]; Value st6_59481 = c[1]; 
Value T6_59482 = get(self, NM(571), SITE(80741)); Value q2_59483 = get(self, NM(2161), SITE(80742)); double d_59484 = (num(get(q2_59483, NM(78), SITE(80743))) - num(s2_59480));
if (((d_59484 < (-1000.0)) || (d_59484 > 14000.0))) {
{
(void)({ const Value t121357 = null; set(self, NM(2161), t121357, SITE(80744)); t121357; });
return undefined;
}
}
if (truthy(({ const Value t121359 = ({ const Value t121358 = get(q2_59483, NM(204), SITE(80745)); truthy(t121358) ? t121358 : Value((d_59484 > 950.0)); }); truthy(t121359) ? t121359 : Value((d_59484 < 420.0)); }))) {
{
if ((!truthy(get(q2_59483, NM(204), SITE(80746))) && (d_59484 < 420.0))) {
(void)({ const Value t121360 = null; set(self, NM(2161), t121360, SITE(80747)); t121360; });
}
return undefined;
}
}
(void)({ st6_59481; undefined; });
Value A3_59485 = ({ const Value t121361 = get(T6_59482, NM(4), SITE(80748)); ({ const Value t121362[] = {get(q2_59483, NM(78), SITE(80749))}; invoke(t121361, NM(147), SITE(80750), t121362, uint32_t(1)); }); }); double at18_59486 = (less(get(A3_59485, NM(421), SITE(80752)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_59485, NM(421), SITE(80751)))) * 0.2)));
(void)({ const Value t121363 = Value(array()); set(q2_59483, NM(204), t121363, SITE(80753)); t121363; });
Box* x_59487 = box(get(q2_59483, NM(78), SITE(80754)));
(void)({ const Value t121364 = get(q2_59483, NM(1503), SITE(80755)); ({ const Value t121365[] = {Value(function(w8957, "", 2, {q2_59483, Value(reinterpret_cast<uint64_t>(x_59487), 0), Value(at18_59486), T6_59482}, 2))}; invoke(t121364, NM(21), SITE(80756), t121365, uint32_t(1)); }); });
({ const Value t121366 = get(self, NM(1940), SITE(80757)); const Value t121368 = get(t121366, NM(2161), SITE(80758)); const double t121369 = (num(t121368) + 1.0); set(t121366, NM(2161), Value(t121369), SITE(80759)); t121369; });
return undefined;
}
// function 32127
Value w9130(const Call& c) { (void)c;     Value a2_60509 = c[0]; Value b_60510 = c[1]; 
return Value(({ Value t124061 = get(a2_60509, NM(78), SITE(83537)); (num(t124061) - num(get(b_60510, NM(78), SITE(83538)))); }));
}
// may 32440
Value w9157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60651 = c[0]; Value gap3_60652 = c[1]; Value need3_60653 = c[2]; Value want_60654 = c[3]; Value t124487 = c[4]; if (t124487.undef()) t124487 = Value(false); Value on13_60655 = t124487; 
Value T6_60656 = get(self, NM(571), SITE(83970)); Value w_60657 = get(T6_60656, NM(4), SITE(83971)); Value v_60658 = get(T6_60656, NM(188), SITE(83972)); bool creeps_60659 = less(v_60658, Value(3.0), 0); double L5_60660 = ((num(({ const Value t124490 = get(({ const Value t124488 = get(T6_60656, NM(111), SITE(83973)); ({ const Value t124489[] = {add(get(o_60651, NM(78), SITE(83974)), Value(60.0))}; invoke(t124488, NM(54), SITE(83975), t124489, uint32_t(1)); }); }), NM(506), SITE(83976)); truthy(t124490) ? t124490 : Value(90.0); })) / 3.6) * 1.05); double top3_60661 = (creeps_60659 ? Jmin(num(want_60654), (truthy(({ const Value t124491[] = {o_60651}; call(G.heavy_1245, undefined, t124491, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t124492 = get(o_60651, NM(109), SITE(83977)); Jmin(num(t124492), Jmax(num(want_60654), Jmin(num(add(v_60658, Value(4.5))), (L5_60660 * 1.04)))); })); double push_60662 = ({ double t124499 = (truthy(({ const Value t124493[] = {o_60651}; call(G.heavy_1245, undefined, t124493, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t124499, (0.8 * ({ Value t124498 = ({ const Value t124494[] = {o_60651}; call(G.drive_1153, undefined, t124494, uint32_t(1)); }); (num(t124498) - ({ double t124497 = G.G5_1240; (t124497 * num(get(({ const Value t124495 = get(T6_60656, NM(111), SITE(83978)); ({ const Value t124496[] = {get(o_60651, NM(78), SITE(83979))}; invoke(t124495, NM(54), SITE(83980), t124496, uint32_t(1)); }); }), NM(434), SITE(83981)))); })); }))); });
if ((less(Value(top3_60661), add(v_60658, Value(1.2)), 0) || ((push_60662 < 0.2) && ({ Value t124500 = get(o_60651, NM(188), SITE(83982)); less(t124500, add(v_60658, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t124501 = 1.0; set(o_60651, NM(1247), Value(t124501), SITE(83983)); t124501; })));
}
Value place9_60663 = ({ const Value t124502[] = {add(need3_60653, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_260, undefined, t124502, uint32_t(3)); }); bool small11_60664 = less(({ double t124504 = (num(place9_60663) * G.LANE4_1239); add(Value(t124504), ({ const Value t124503[] = {o_60651}; call(G.halfOf_1216, undefined, t124503, uint32_t(1)); })); }), Value(1.9), 0); double miss_60665 = Jmax(0.0, (num(need3_60653) - num(get(o_60651, NM(54), SITE(83984))))); Value D10_60666 = add(add(({ Value t124507 = ({ double t124506 = Jmax(num(gap3_60652), ({ double t124505 = (-num(get(o_60651, NM(59), SITE(83985)))); (t124505 - num(get(T6_60656, NM(59), SITE(83986)))); })); add(Value(t124506), get(o_60651, NM(59), SITE(83987))); }); add(t124507, get(T6_60656, NM(59), SITE(83988))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_60658))))); Value x12_60667 = ({ const Value t124508 = self; ({ const Value t124509[] = {o_60651, Value(miss_60665)}; invoke(t124508, NM(362), SITE(83989), t124509, uint32_t(2)); }); });
double t_60668 = 0.0; double x_60669 = 0.0; Value u_60670 = get(o_60651, NM(188), SITE(83990)); double rel_60671 = 0.0;
while ((less(Value(rel_60671), D10_60666, 0) && (t_60668 < 24.0))) {
{
double k_60678 = ((((miss_60665 > 0.05) && less(Value(x_60669), x12_60667, 0)) && less(u_60670, Value(4.0), 0)) ? 2.4 : top3_60661);
(void)(u_60670 = ({ Value t124511 = u_60670; add(t124511, ({ const Value t124510[] = {Value((k_60678 - num(u_60670))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_60662) * 0.2))}; call(G.clamp4_260, undefined, t124510, uint32_t(3)); })); }));
(void)(x_60669 = ({ double t124512 = x_60669; (t124512 + (num(u_60670) * 0.2)); }));
(void)(rel_60671 = ({ double t124513 = rel_60671; (t124513 + ((num(u_60670) - num(v_60658)) * 0.2)); }));
(void)(t_60668 = (t_60668 + 0.2));
}
}
if ((less(Value(rel_60671), D10_60666, 0) || (!creeps_60659 && (t_60668 > 15.0)))) {
return Value(!truthy(({ const double t124514 = 2.0; set(o_60651, NM(1247), Value(t124514), SITE(83991)); t124514; })));
}
Value end2_60672 = ({ Value t124516 = ({ Value t124515 = get(o_60651, NM(78), SITE(83992)); add(t124515, Value(x_60669)); }); add(t124516, Value((num(get(o_60651, NM(59), SITE(83993))) / 2.0))); }); double over24_60673 = ({ double t124518 = t_60668; (t124518 + (truthy(on13_60655) ? 0.2 : (truthy(({ const Value t124517[] = {o_60651}; call(G.heavy_1245, undefined, t124517, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_60674 = (Jmax(0.0, num(gap3_60652)) / Jmax(0.5, (num(get(o_60651, NM(188), SITE(83994))) - num(v_60658)))); double wait_60675 = (less(get(o_60651, NM(188), SITE(83996)), Value(4.0), 1) ? Jmax(0.0, ((t0_60674 - num(({ const Value t124519 = self; ({ const Value t124520[] = {o_60651, Value(miss_60665)}; invoke(t124519, NM(2698), SITE(83995), t124520, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_60676 = !equal(({ const Value t124521 = get(T6_60656, NM(1508), SITE(83997)); ({ const Value t124522[] = {Value(({ Value t124523 = get(o_60651, NM(78), SITE(83998)); Jmin(num(t124523), num(get(T6_60656, NM(78), SITE(83999)))); })), Value(Jmax(40.0, (num(end2_60672) - num(get(o_60651, NM(78), SITE(84000))))))}; invoke(t124521, NM(544), SITE(84001), t124522, uint32_t(2)); }); }), null);
if ((rail4_60676 && less(add(({ double t124525 = (num(place9_60663) * G.LANE4_1239); add(Value(t124525), ({ const Value t124524[] = {o_60651}; call(G.halfOf_1216, undefined, t124524, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t124526 = 3.0; set(o_60651, NM(1247), Value(t124526), SITE(84002)); t124526; })));
}
Value host5_60677 = (truthy(({ const Value t124531 = get(o_60651, NM(2378), SITE(84004)); !truthy(t124531) ? t124531 : Value(({ Value t124530 = get(T6_60656, NM(154), SITE(84005)); less(t124530, ({ Value t124528; t124528 = ({ const Value t124529 = get(get(o_60651, NM(2378), SITE(84006)), NM(2973), SITE(84007)); if (t124529.none()) goto L124527; get(t124529, NM(1042), SITE(84008)); }); L124527: t124528; }), 0); })); })) ? get(o_60651, NM(2378), SITE(84003)) : null);
for (Walk t124532(get(T6_60656, NM(204), SITE(84009))); t124532.next();) { Value q2_60679 = t124532.now();
{
if (truthy(({ const bool t124534 = equal(q2_60679, o_60651); t124534 ? Value(t124534) : ({ const Value t124533 = get(q2_60679, NM(562), SITE(84010)); !truthy(t124533) ? t124533 : Value(less(get(q2_60679, NM(145), SITE(84011)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_60680 = (num(get(q2_60679, NM(59), SITE(84012))) / 2.0);
if (less(get(q2_60679, NM(145), SITE(84013)), Value(0.0), 0)) {
{
if (truthy(({ const Value t124536 = host5_60677; !truthy(t124536) ? t124536 : Value(({ Value t124535 = get(q2_60679, NM(78), SITE(84014)); less(t124535, get(host5_60677, NM(78), SITE(84015)), 3); })); }))) {
{
if (({ Value t124539 = add(end2_60672, Value((truthy(on13_60655) ? 1.0 : 2.5))); less(t124539, Value(({ Value t124538 = get(get(host5_60677, NM(2973), SITE(84016)), NM(469), SITE(84017)); Jmin(num(t124538), ({ Value t124537 = get(host5_60677, NM(78), SITE(84018)); (num(t124537) - (num(get(host5_60677, NM(59), SITE(84019))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t124540 = 4.0; set(o_60651, NM(1247), Value(t124540), SITE(84020)); t124540; })));
}
continue;
}
}
if (truthy(({ const Value t124546 = ({ const bool t124545 = ({ Value t124542 = add(get(q2_60679, NM(78), SITE(84021)), Value(h4_60680)); less(t124542, Value(({ Value t124541 = get(o_60651, NM(78), SITE(84022)); (num(t124541) - (num(get(o_60651, NM(59), SITE(84023))) / 2.0)); })), 0); }); t124545 ? Value(t124545) : ({ const Value t124543 = self; ({ const Value t124544[] = {o_60651, place9_60663, q2_60679}; invoke(t124543, NM(1428), SITE(84024), t124544, uint32_t(3)); }); }); }); truthy(t124546) ? t124546 : get(q2_60679, NM(562), SITE(84025)); }))) {
continue;
}
double vx_60681 = (less(get(q2_60679, NM(188), SITE(84028)), Value(0.5), 1) ? ({ Value t124548 = get(q2_60679, NM(188), SITE(84026)); Jmax(num(t124548), Jmin(num(({ const Value t124547 = get(q2_60679, NM(2491), SITE(84027)); truthy(t124547) ? t124547 : Value(0.0); })), L5_60660)); }) : 0.0);
if (({ double t124552 = ({ Value t124549 = add(get(q2_60679, NM(78), SITE(84029)), Value(h4_60680)); (num(t124549) - (num(get(q2_60679, NM(188), SITE(84030))) * wait_60675)); }); (t124552 < (({ Value t124551 = ({ Value t124550 = get(o_60651, NM(78), SITE(84031)); add(t124550, Value((num(get(o_60651, NM(188), SITE(84032))) * wait_60675))); }); (num(t124551) - (num(get(o_60651, NM(59), SITE(84033))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t124553 = ((num(get(q2_60679, NM(78), SITE(84034))) - h4_60680) - (vx_60681 * over24_60673)); less(Value(t124553), add(end2_60672, Value((truthy(on13_60655) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t124554 = 4.0; set(o_60651, NM(1247), Value(t124554), SITE(84035)); t124554; })));
}
}
} else {
if (({ Value t124555 = get(q2_60679, NM(78), SITE(84036)); less(t124555, get(T6_60656, NM(78), SITE(84037)), 1); })) {
{
if (((less(get(q2_60679, NM(54), SITE(84038)), Value(0.6), 0) && ({ double t124558 = ({ double t124557 = (num(get(q2_60679, NM(78), SITE(84039))) - h4_60680); (t124557 + ({ Value t124556 = get(q2_60679, NM(188), SITE(84040)); (num(t124556) * t_60668); })); }); less(Value(t124558), add(end2_60672, Value(2.0)), 0); })) && !(equal(get(q2_60679, NM(2911), SITE(84041)), Value(2.0)) && ({ Value t124559 = get(q2_60679, NM(188), SITE(84042)); less(t124559, add(v_60658, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t124560 = 5.0; set(o_60651, NM(1247), Value(t124560), SITE(84043)); t124560; })));
}
}
} else {
if (({ Value t124561 = get(q2_60679, NM(78), SITE(84044)); less(t124561, get(o_60651, NM(78), SITE(84045)), 1); })) {
{
if ((((!equal(get(q2_60679, NM(2911), SITE(84046)), Value(2.0)) || (less(get(q2_60679, NM(188), SITE(84047)), Value(1.5), 0) && !truthy(on13_60655))) && ({ Value t124562 = get(q2_60679, NM(54), SITE(84048)); less(t124562, Value((num(need3_60653) - 0.1)), 0); })) && less(get(q2_60679, NM(54), SITE(84049)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t124563 = 6.0; set(o_60651, NM(1247), Value(t124563), SITE(84050)); t124563; })));
}
}
} else {
if ((less(get(q2_60679, NM(54), SITE(84051)), Value(0.4), 1) && !small11_60664)) {
{
double g_60682 = ({ double t124566 = ({ Value t124564 = get(o_60651, NM(78), SITE(84052)); (num(t124564) - num(get(q2_60679, NM(78), SITE(84053)))); }); (t124566 - (num(({ Value t124565 = get(q2_60679, NM(59), SITE(84054)); add(t124565, get(o_60651, NM(59), SITE(84055))); })) / 2.0)); });
if ((g_60682 < (3.0 + (Jmax(0.0, ({ Value t124567 = get(q2_60679, NM(188), SITE(84056)); (num(t124567) - num(get(o_60651, NM(188), SITE(84057)))); })) * 3.0)))) {
return Value(!truthy(({ const double t124568 = 7.0; set(o_60651, NM(1247), Value(t124568), SITE(84058)); t124568; })));
}
}
}
}
}
}
}
}
if (!small11_60664) {
{
for (Walk t124569(get(T6_60656, NM(2910), SITE(84059))); t124569.next();) { Value h4_60683 = t124569.now();
if ((({ Value t124570 = get(h4_60683, NM(78), SITE(84060)); less(t124570, Value((num(get(o_60651, NM(78), SITE(84061))) - 5.0)), 1); }) && ({ double t124572 = ({ Value t124571 = get(h4_60683, NM(78), SITE(84062)); (num(t124571) - num(get(h4_60683, NM(371), SITE(84063)))); }); less(Value(t124572), add(end2_60672, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t124573 = 8.0; set(o_60651, NM(1247), Value(t124573), SITE(84064)); t124573; })));
}
}
}
}
if (!small11_60664) {
{
Value tunnel_60684 = ({ const Value t124578 = get(({ const Value t124574 = get(T6_60656, NM(111), SITE(84065)); ({ const Value t124575[] = {get(T6_60656, NM(78), SITE(84066))}; invoke(t124574, NM(54), SITE(84067), t124575, uint32_t(1)); }); }), NM(491), SITE(84068)); truthy(t124578) ? t124578 : get(({ const Value t124576 = get(T6_60656, NM(111), SITE(84069)); ({ const Value t124577[] = {get(o_60651, NM(78), SITE(84070))}; invoke(t124576, NM(54), SITE(84071), t124577, uint32_t(1)); }); }), NM(491), SITE(84072)); }); Value see3_60685 = (truthy(({ const Value t124584 = ({ const Value t124583 = tunnel_60684; !truthy(t124583) ? t124583 : Value(creeps_60659); }); !truthy(t124584) ? t124584 : Value(less(get(o_60651, NM(2984), SITE(84079)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t124579 = get(T6_60656, NM(15), SITE(84073)); ({ const Value t124580[] = {get(o_60651, NM(78), SITE(84074)), Value(1.0), Value(Jmax(60.0, ({ Value t124582 = get(T6_60656, NM(363), SITE(84075)); (num(t124582) - ({ Value t124581 = get(o_60651, NM(78), SITE(84076)); (num(t124581) - num(get(T6_60656, NM(78), SITE(84077)))); })); })))}; invoke(t124579, NM(2379), SITE(84078), t124580, uint32_t(3)); }); })); double full_60686 = ((num(end2_60672) - num(get(o_60651, NM(78), SITE(84080)))) + (L5_60660 * over24_60673));
if (less(see3_60685, Value((creeps_60659 ? Jmin(full_60686, ((20.0 + (L5_60660 * 1.1)) + ((L5_60660 * L5_60660) / 7.0))) : full_60686)), 0)) {
return Value(!truthy(({ const double t124585 = 9.0; set(o_60651, NM(1247), Value(t124585), SITE(84081)); t124585; })));
}
}
}
(void)({ const double t124586 = top3_60661; set(o_60651, NM(2985), Value(t124586), SITE(84082)); t124586; });
(void)({ const Value t124587 = place9_60663; set(o_60651, NM(1098), t124587, SITE(84083)); t124587; });
(void)({ const Value t124588 = add(get(T6_60656, NM(154), SITE(84084)), Value(over24_60673)); set(o_60651, NM(2986), t124588, SITE(84085)); t124588; });
(void)({ const Value t124589 = end2_60672; set(o_60651, NM(2987), t124589, SITE(84086)); t124589; });
return Value(true);
}
// pull 33395
Value w9241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1432), SITE(85486)))) {
return Value(true);
}
if (truthy(({ const Value t125800 = ({ const Value t125799 = get(self, NM(1102), SITE(85487)); truthy(t125799) ? t125799 : Value(less(get(self, NM(272), SITE(85488)), Value(0.4), 1)); }); truthy(t125800) ? t125800 : Value((truthy(get(get(self, NM(1508), SITE(85495)), NM(132), SITE(85496))) ? (!equal(get(get(self, NM(1508), SITE(85489)), NM(164), SITE(85490)), null) || less(get(get(self, NM(1508), SITE(85491)), NM(204), SITE(85492)), Value(0.0), 1)) : (less(get(self, NM(590), SITE(85493)), Value(0.4), 1) || less(get(self, NM(573), SITE(85494)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t125801 = self; ({ const Value t125802[] = {get(self, NM(78), SITE(85497)), get(self, NM(188), SITE(85498))}; invoke(t125801, NM(392), SITE(85499), t125802, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t125804 = get(self, NM(1508), SITE(85501)); ({ const Value t125803 = get(self, NM(154), SITE(85500)); set(t125804, NM(2015), t125803, SITE(85502)); t125803; }); });
return Value(false);
}
}
(void)({ const double t125805 = 1.0; set(self, NM(1432), Value(t125805), SITE(85503)); t125805; });
return Value(true);
}
// free_ 38957
Value w9509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62026 = c[0]; Value side8_62027 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(87543)), NM(123), SITE(87544)))) {
return Value(0.2);
}
Value q2_62028 = ({ const Value t128145 = get(self, NM(4), SITE(87545)); ({ const Value t128146[] = {s2_62026}; invoke(t128145, NM(147), SITE(87546), t128146, uint32_t(1)); }); });
if (truthy(({ const Value t128147 = self; ({ const Value t128148[] = {Value(std::floor((num(s2_62026) / G.STEP3_1429))), side8_62027}; invoke(t128147, NM(132), SITE(87547), t128148, uint32_t(2)); }); }))) {
return Value((num(({ const Value t128149[] = {q2_62028, side8_62027}; call(G.railOff_1437, undefined, t128149, uint32_t(2)); })) - 0.2));
}
Value k_62029 = ({ const Value t128150 = self; ({ const Value t128151[] = {s2_62026, side8_62027}; invoke(t128150, NM(410), SITE(87548), t128151, uint32_t(2)); }); });
if ((equal(k_62029, TX(61)) || equal(k_62029, TX(234)))) {
{
for (Walk t128152(({ const Value t128153 = self; ({ const Value t128154[] = {s2_62026, add(s2_62026, Value(0.01)), side8_62027}; invoke(t128153, NM(1541), SITE(87549), t128154, uint32_t(3)); }); })); t128152.next();) { Value b_62031 = t128152.now();
if (truthy(get(b_62031, NM(763), SITE(87550)))) {
return Value(0.2);
}
}
return Value((G.KERB_1435 - 0.2));
}
}
if (truthy(({ const Value t128156 = ({ const Value t128155 = k_62029; !truthy(t128155) ? t128155 : Value(!equal(k_62029, TX(7140))); }); !truthy(t128156) ? t128156 : Value(!equal(k_62029, TX(204))); }))) {
return Value(0.2);
}
for (Walk t128157(({ const Value t128158 = self; ({ const Value t128159[] = {s2_62026, add(s2_62026, Value(0.01)), side8_62027}; invoke(t128158, NM(1541), SITE(87551), t128159, uint32_t(3)); }); })); t128157.next();) { Value b_62032 = t128157.now();
if (truthy(get(b_62032, NM(763), SITE(87552)))) {
return Value(0.2);
}
}
double free4_62030 = (num(({ const Value t128160[] = {q2_62028, side8_62027}; call(G.postOff_1438, undefined, t128160, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t128166 = less(side8_62027, Value(0.0), 0); !t128166 ? Value(t128166) : ({ Value t128162; t128162 = lengthOf(({ const Value t128163 = get(self, NM(79), SITE(87553)); const Value t128164 = get(t128163, NM(1434), SITE(87554)); if (t128164.none()) goto L128161; ({ const Value t128165[] = {Value((num(s2_62026) - 1.0)), add(s2_62026, Value(1.0))}; call(t128164, t128163, t128165, uint32_t(2)); }); }), SITE(87555)); L128161: t128162; }); })) ? Jmin(free4_62030, 1.8) : free4_62030));
}
// function 39309
Value w9561(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_62169 = c.fn->held_()[0];  Value a2_62172 = c[0]; 
return Value(((((((!truthy(get(a2_62172, NM(1097), SITE(87807))) && !truthy(get(a2_62172, NM(1120), SITE(87808)))) && !truthy(get(a2_62172, NM(1105), SITE(87809)))) && less(({ const Value t128469[] = {Value((num(get(a2_62172, NM(7), SITE(87810))) - num(D10_62169)))}; call(G.abs5_1505, undefined, t128469, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_62172, NM(139), SITE(87811)), Value(23.5), 1)) && less(get(a2_62172, NM(139), SITE(87812)), Value(26.3), 0)) && (({ Value t128470 = get(a2_62172, NM(142), SITE(87813)); !equal(t128470, ({ 0.0; undefined; })); }) || (less(get(a2_62172, NM(139), SITE(87814)), Value(24.6), 1) && less(get(a2_62172, NM(139), SITE(87815)), Value(25.5), 0)))));
}
// function 45911
static Sleeper g9793(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_63103 = c.fn->held_()[0]; const Value c2_63104 = c.fn->held_()[1];  
while (!truthy(get(a2_63103, NM(1097), SITE(90552)))) {
{
(void)({ const Value t132148 = ({ Value t132147 = get(a2_63103, NM(7), SITE(90553)); add(t132147, Value((num(get(a2_63103, NM(145), SITE(90554))) * 0.72))); }); set(c2_63104, NM(7), t132148, SITE(90555)); t132148; });
(void)({ const Value t132149 = get(a2_63103, NM(145), SITE(90556)); set(c2_63104, NM(145), t132149, SITE(90557)); t132149; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t132150 = true; set(c2_63104, NM(1097), Value(t132150), SITE(90558)); t132150; });
co_return undefined;
}
Value w9793(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9793(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46442
static Sleeper g9845(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63247 = c[0]; 
Value a2_63248 = ({ const Value t133221 = S37_63247; ({ const Value t133222[] = {TX(1345), ({ const Value t133223 = S37_63247; ({ const Value t133224[] = {TX(13), TX(9)}; invoke(t133223, NM(1090), SITE(91301), t133224, uint32_t(2)); }); })}; invoke(t133221, NM(1091), SITE(91302), t133222, uint32_t(2)); }); });
(void)({ const Value t133225 = TX(866); set(a2_63248, NM(58), t133225, SITE(91303)); t133225; });
(void)(co_await Each{({ const Value t133226 = a2_63248; ({ const Value t133227[] = {Value((num(get(S37_63247, NM(7), SITE(91304))) - 1.0)), get(S37_63247, NM(139), SITE(91305))}; invoke(t133226, NM(1089), SITE(91306), t133227, uint32_t(2)); }); })});
Value t_63249 = ({ const Value t133228 = S37_63247; ({ const Value t133229[] = {TX(7203), add(get(S37_63247, NM(7), SITE(91307)), Value(0.4)), get(S37_63247, NM(139), SITE(91308))}; invoke(t133228, NM(719), SITE(91309), t133229, uint32_t(3)); }); });
(void)({ const Value t133230 = ({ 0.0; undefined; }); set(a2_63248, NM(58), t133230, SITE(91310)); t133230; });
{ double i_63250 = 0.0;
for (; (i_63250 < 4.0); (i_63250 = (i_63250 + 1.0))) {
{
(void)(co_await Each{({ const Value t133232 = a2_63248; ({ const Value t133233[] = {TX(1472), ({ const Value t133234 = S37_63247; ({ const Value t133235[] = {Value(4.0), Value(7.0)}; invoke(t133234, NM(146), SITE(91311), t133235, uint32_t(2)); }); }), made(SHAPE(286), {TX(1483), Value(1.0)})}; invoke(t133232, NM(1093), SITE(91312), t133233, uint32_t(3)); }); })});
(void)({ const Value t133236 = S37_63247; ({ const Value t133237[] = {({ const Value t133238 = S37_63247; ({ const Value t133239[] = {TX(4212), TX(2239), TX(3102), TX(1566)}; invoke(t133238, NM(1090), SITE(91313), t133239, uint32_t(4)); }); }), Value((-20.0)), a2_63248}; invoke(t133236, NM(1075), SITE(91314), t133237, uint32_t(3)); }); });
if (truthy(({ const Value t133240 = S37_63247; ({ const Value t133241[] = {Value(0.3)}; invoke(t133240, NM(254), SITE(91315), t133241, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t133242 = a2_63248; ({ const Value t133243[] = {TX(1033), Value(2.5)}; invoke(t133242, NM(1093), SITE(91316), t133243, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t133244 = a2_63248; ({ const Value t133245[] = {TX(1138), Value(1.4)}; invoke(t133244, NM(1093), SITE(91317), t133245, uint32_t(2)); }); })});
(void)({ const bool t133246 = true; set(t_63249, NM(1097), Value(t133246), SITE(91318)); t133246; });
(void)({ const Value t133247 = TX(7203); set(a2_63248, NM(58), t133247, SITE(91319)); t133247; });
(void)({ const Value t133248 = TX(1279); set(a2_63248, NM(496), t133248, SITE(91320)); t133248; });
(void)(co_await Each{({ const Value t133249 = a2_63248; invoke(t133249, NM(590), SITE(91321), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48343
Value w10026(const Call& c) { (void)c;   const Value K2_63848 = c.fn->held_()[0]; const Value a2_63846 = c.fn->held_()[1]; const Value X_63849 = c.fn->held_()[2]; const double m3_63850 = num(c.fn->held_()[3]);   
return ({ Value t135281 = ({ const Value t135273 = K2_63848; ({ const Value t135274[] = {X_63849, get(a2_63846, NM(139), SITE(93103))}; invoke(t135273, NM(323), SITE(93104), t135274, uint32_t(2)); }); }); f1799(K2_63848, a2_63846, t135281, ({ const Value t135275 = K2_63848; ({ const Value t135276[] = {({ Value t135280 = ({ const Value t135277 = get(K2_63848, NM(150), SITE(93105)); ({ const Value t135278[] = {X_63849}; invoke(t135277, NM(42), SITE(93106), t135278, uint32_t(1)); }); }); add(t135280, ({ const Value t135279 = get(a2_63846, NM(614), SITE(93107)); truthy(t135279) ? t135279 : Value(0.0); })); }), get(a2_63846, NM(139), SITE(93108))}; invoke(t135275, NM(324), SITE(93109), t135276, uint32_t(2)); }); }), m3_63850); });
}
// disc 48453
Value w10045(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63884 = c.fn->held_()[0]; const Value X_63886 = c.fn->held_()[1]; const Value Y_63887 = c.fn->held_()[2]; const Value m3_63882 = c.fn->held_()[3]; const Value line10_63883 = c.fn->held_()[4]; const Value x_63880 = c.fn->held_()[5]; const Value d_63885 = c.fn->held_()[6]; const Value y_63881 = c.fn->held_()[7];  Value u_63902 = c[0]; Value v_63903 = c[1]; Value r_63904 = c[2]; Value col_63905 = c[3]; Value t135397 = c[4]; if (t135397.undef()) t135397 = Value(true); Value ink2_63906 = t135397; 
(void)({ const Value t135398 = c2_63884; invoke(t135398, NM(180), SITE(93207), nullptr, uint32_t(0)); });
(void)({ const Value t135399 = c2_63884; ({ const Value t135400[] = {f10040(u_63902, x_63880, m3_63882, d_63885), Value(f10041(v_63903, y_63881, m3_63882)), Value((num(r_63904) * num(m3_63882))), Value(0.0), Value(G.TAU20_1649)}; invoke(t135399, NM(196), SITE(93208), t135400, uint32_t(5)); }); });
(void)({ const Value t135401 = col_63905; set(c2_63884, NM(27), t135401, SITE(93209)); t135401; });
(void)({ const Value t135402 = c2_63884; invoke(t135402, NM(182), SITE(93210), nullptr, uint32_t(0)); });
if (truthy(ink2_63906)) {
{
(void)({ const Value t135403 = line10_63883; set(c2_63884, NM(179), t135403, SITE(93211)); t135403; });
(void)({ const double t135404 = 0.8; set(c2_63884, NM(183), Value(t135404), SITE(93212)); t135404; });
(void)({ const Value t135405 = c2_63884; invoke(t135405, NM(184), SITE(93213), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bowl 48561
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64019 = c[0]; Value a2_64020 = c[1]; Value x_64021 = c[2]; Value y_64022 = c[3]; Value m3_64023 = c[4]; Value t_64024 = c[5]; Value line10_64025 = c[6]; 
Value P15_64026 = ({ const Value t135567[] = {K2_64019, a2_64020, x_64021, y_64022, m3_64023, line10_64025}; call(G.pen2_1668, undefined, t135567, uint32_t(6)); });
(void)({ const Value t135568 = P15_64026; ({ const Value t135569[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t135570[] = {({ const Value t135571 = get(a2_64020, NM(171), SITE(93285)); truthy(t135571) ? t135571 : TX(7257); })}; call(t_64024, undefined, t135570, uint32_t(1)); })}; invoke(t135568, NM(307), SITE(93286), t135569, uint32_t(2)); }); });
return undefined;
}
// basin 48630
Value w10078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64160 = c[0]; Value a2_64161 = c[1]; Value x_64162 = c[2]; Value y_64163 = c[3]; Value m3_64164 = c[4]; Value t_64165 = c[5]; Value line10_64166 = c[6]; 
return ({ const Value t135700 = ({ const Value t135699[] = {K2_64160, a2_64161, x_64162, y_64163, m3_64164, line10_64166}; call(G.pen2_1668, undefined, t135699, uint32_t(6)); }); ({ const Value t135701[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t135702[] = {TX(1597)}; call(t_64165, undefined, t135702, uint32_t(1)); })}; invoke(t135700, NM(307), SITE(93337), t135701, uint32_t(2)); }); });
}
// engine 50482
Value w10207(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7201;
}
// hoist 50488
Value w10213(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1913;
}
// function 51094
Value w10359(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_65282 = c.fn->held_()[0]; const Value g_65284 = c.fn->held_()[1];  Value x_65287 = c[0]; Value y_65288 = c[1]; 
(void)(x_65287 = Value((num(x_65287) * num(P15_65282))));
(void)(y_65288 = Value((num(y_65288) * num(P15_65282))));
double i_65289 = std::floor(num(x_65287)); double j_65290 = std::floor(num(y_65288)); double u_65291 = (num(x_65287) - i_65289); double v_65292 = (num(y_65288) - j_65290); double s2_65294 = (((u_65291 * u_65291) * u_65291) * ((u_65291 * ((u_65291 * 6.0) - 15.0)) + 10.0)); double t_65295 = (((v_65292 * v_65292) * v_65292) * ((v_65292 * ((v_65292 * 6.0) - 15.0)) + 10.0));
return ({ const Value t138115[] = {({ const Value t138116[] = {Value(f10360(0.0, 0.0, u_65291, v_65292, j_65290, P15_65282, i_65289, g_65284)), Value(f10360(1.0, 0.0, (u_65291 - 1.0), v_65292, j_65290, P15_65282, i_65289, g_65284)), Value(s2_65294)}; call(G.mix3_261, undefined, t138116, uint32_t(3)); }), ({ const Value t138117[] = {Value(f10360(0.0, 1.0, u_65291, (v_65292 - 1.0), j_65290, P15_65282, i_65289, g_65284)), Value(f10360(1.0, 1.0, (u_65291 - 1.0), (v_65292 - 1.0), j_65290, P15_65282, i_65289, g_65284)), Value(s2_65294)}; call(G.mix3_261, undefined, t138117, uint32_t(3)); }), Value(t_65295)}; call(G.mix3_261, undefined, t138115, uint32_t(3)); });
}
// calm 51445
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value a2_65496 = c[0]; Value y_65497 = c[1]; 
return ({ const Value t138450[] = {y_65497, Value(0.52), Value(0.74)}; call(G.ease_263, undefined, t138450, uint32_t(3)); });
}
// function 51495
Value w10385(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_65503 = c.fn->held_()[0]; const Value s2_65502 = c.fn->held_()[1]; const Value ph_65500 = c.fn->held_()[2]; const Value C7_65505 = c.fn->held_()[3]; const double reach9_65506 = num(c.fn->held_()[4]);  Value x_65508 = c[0]; Value y_65509 = c[1]; 
Value X_65510 = add(x_65508, Value((num(lean5_65503) * (num(y_65509) - 0.82)))); Value m3_65511 = ({ const Value t138463[] = {add(Value((num(X_65510) * 0.7)), s2_65502), Value(({ double t138464 = (num(y_65509) * 0.22); (t138464 + (num(ph_65500) * 0.05)); }))}; call(G.fb_1746, undefined, t138463, uint32_t(2)); }); Value n12_65512 = ({ const Value t138465[] = {add(Value((num(X_65510) * 1.6)), s2_65502), Value(({ double t138466 = (num(y_65509) * 0.13); (t138466 + (num(ph_65500) * 0.09)); }))}; call(G.fb_1746, undefined, t138465, uint32_t(2)); }); Value n22_65513 = ({ const Value t138467[] = {add(Value((num(X_65510) * 4.1)), s2_65502), Value(({ double t138468 = (num(y_65509) * 0.18); (t138468 + (num(ph_65500) * 0.14)); }))}; call(G.fb_1746, undefined, t138467, uint32_t(2)); }); Value b_65514 = ({ const Value t138469[] = {Value(({ double t138470 = (num(x_65508) * 1.9); (t138470 + (num(s2_65502) * 3.0)); })), Value(({ double t138471 = (num(y_65509) * 3.1); (t138471 + (num(ph_65500) * 0.04)); }))}; call(G.fb_1746, undefined, t138469, uint32_t(2)); }); Value b2_65515 = ({ const Value t138472[] = {add(Value((num(x_65508) * 5.2)), s2_65502), Value(({ double t138473 = (num(y_65509) * 7.3); (t138473 + (num(ph_65500) * 0.06)); }))}; call(G.fb_1746, undefined, t138472, uint32_t(2)); });
double v_65516 = 0.0; double cap5_65517 = 0.0;
for (Walk t138474(C7_65505); t138474.next();) { const Value t138475 = listOf(t138474.now()); Value c2_65520 = element(t138475, 0.0); Value w_65521 = element(t138475, 1.0); Value k_65522 = element(t138475, 2.0);
{
double d_65523 = ({ double t138476 = (num(X_65510) - num(c2_65520)); (t138476 / (num(w_65521) * (1.45 - (0.45 * num(y_65509))))); }); double e_65524 = ({ double t138477 = (num(x_65508) - num(c2_65520)); (t138477 / (num(w_65521) * 2.3)); }); double h4_65525 = ({ double t138479 = ({ double t138478 = (num(y_65509) - 0.845); (t138478 - (0.03 * num(b_65514))); }); (t138479 / (less(y_65509, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_65515))))); });
(void)(v_65516 = ({ double t138480 = v_65516; Jmax(t138480, (num(k_65522) * std::exp((((-d_65523) * d_65523) * 1.2)))); }));
(void)(cap5_65517 = ({ double t138481 = cap5_65517; Jmax(t138481, (num(k_65522) * std::exp(((((-e_65524) * e_65524) * 1.6) - (h4_65525 * h4_65525))))); }));
}
}
(void)(v_65516 = ({ double t138485 = v_65516; (t138485 * num(({ const Value t138482[] = {Value(({ double t138484 = ({ double t138483 = (1.0 + (0.55 * num(m3_65511))); (t138483 + (0.3 * num(n12_65512))); }); (t138484 + (0.1 * num(n22_65513))); }))}; call(G.clamp4_260, undefined, t138482, uint32_t(1)); }))); }));
Value foot8_65518 = ((reach9_65506 > 0.0) ? ({ const Value t138486[] = {y_65509, Value((reach9_65506 * (0.6 + (0.8 * num(add(Value(0.5), n12_65512)))))), Value((reach9_65506 + 0.34))}; call(G.ease_263, undefined, t138486, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t138487[] = {y_65509, Value(0.0), Value(0.45)}; call(G.ease_263, undefined, t138487, uint32_t(3)); })))))); double up6_65519 = (1.0 - num(({ const Value t138488[] = {y_65509, Value(0.8), Value(0.9)}; call(G.ease_263, undefined, t138488, uint32_t(3)); })));
(void)(cap5_65517 = ({ Value t138493 = ({ const Value t138489[] = {Value(({ double t138491 = ({ double t138490 = cap5_65517; (t138490 + (0.35 * num(b_65514))); }); (t138491 + (0.14 * num(b2_65515))); })), Value(0.22), Value(0.8)}; call(G.ease_263, undefined, t138489, uint32_t(3)); }); (num(t138493) * num(({ const Value t138492[] = {Value(cap5_65517), Value(0.02), Value(0.2)}; call(G.ease_263, undefined, t138492, uint32_t(3)); }))); }));
(void)(G.A_1748 = Value(({ double t138495 = (((0.62 * num(({ const Value t138494[] = {Value(v_65516), Value(0.0), Value(1.05)}; call(G.ease_263, undefined, t138494, uint32_t(3)); }))) * num(foot8_65518)) * up6_65519); Jmax(t138495, (0.92 * cap5_65517)); })));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = ({ const Value t138496[] = {Value(({ double t138498 = ({ double t138497 = (0.1 + ((0.62 * v_65516) * up6_65519)); (t138497 + (0.55 * cap5_65517)); }); (t138498 + (0.08 * num(n22_65513))); }))}; call(G.clamp4_260, undefined, t138496, uint32_t(1)); }));
return undefined;
}
// function 51768
Value w10422(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_65918 = c.fn->held_()[0]; const Value s1_65919 = c.fn->held_()[1]; const Value ph_65917 = c.fn->held_()[2];  Value U2_65920 = c[0]; Value Z6_65921 = c[1]; Value lod_65922 = c[2]; 
Value m3_65923 = ({ const Value t138954[] = {add(Value((num(U2_65920) * 0.035)), s0_65918), ({ Value t138955 = add(Value((num(Z6_65921) * 0.06)), s1_65919); add(t138955, Value((num(ph_65917) * 0.006))); })}; call(G.fb_1746, undefined, t138954, uint32_t(2)); }); Value n3_65924 = ({ const Value t138956[] = {add(Value((num(U2_65920) * 0.16)), s1_65919), Value(({ double t138957 = (num(Z6_65921) * 0.3); (t138957 + (0.2 * num(m3_65923))); }))}; call(G.fb_1746, undefined, t138956, uint32_t(2)); }); Value f3_65925 = ({ const Value t138958[] = {Value(({ double t138959 = (num(U2_65920) * 0.1); (t138959 + (0.3 * num(m3_65923))); })), add(Value((num(Z6_65921) * 1.5)), s0_65918)}; call(G.fb_1746, undefined, t138958, uint32_t(2)); }); Value band7_65926 = ({ const Value t138960[] = {({ const Value t138961[] = {add(Value((num(U2_65920) * 0.045)), s1_65919), add(Value(({ double t138962 = (num(Z6_65921) * 0.1); (t138962 + (0.25 * num(m3_65923))); })), s0_65918)}; call(G.fb_1746, undefined, t138961, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_263, undefined, t138960, uint32_t(3)); }); double y_65927 = ({ double t138964 = ({ double t138963 = (num(Z6_65921) * 1.0); (t138963 + (2.2 * num(m3_65923))); }); (t138964 + (0.22 * num(U2_65920))); }); double w_65928 = (0.5 + (0.5 * std::sin(((y_65927 * 13.0) + (3.5 * num(n3_65924)))))); double w2_65929 = (0.5 + (0.5 * std::sin(({ double t138966 = (({ double t138965 = (num(Z6_65921) * 0.8); (t138965 - (num(U2_65920) * 0.8)); }) * 15.0); (t138966 + (9.0 * num(m3_65923))); })))); Value side8_65930 = ({ const Value t138967[] = {({ const Value t138968[] = {Value(((num(U2_65920) * 0.08) - num(s0_65918))), Value((num(Z6_65921) * 0.08))}; call(G.fb_1746, undefined, t138968, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_263, undefined, t138967, uint32_t(3)); });
(void)(G.A_1748 = ({ const Value t138969[] = {Value(({ double t138975 = ((({ double t138973 = ({ double t138972 = ({ double t138971 = (0.16 + ({ double t138970 = ((0.42 * Jpow(w_65928, 1.6)) * num(lod_65922)); (t138970 * (1.0 - (0.6 * num(side8_65930)))); })); (t138971 + (((0.3 * Jpow(w2_65929, 2.0)) * num(lod_65922)) * num(side8_65930))); }); (t138972 + (0.55 * num(f3_65925))); }); (t138973 + (0.3 * num(n3_65924))); }) * num(band7_65926)) * 1.35); (t138975 * num(({ const Value t138974[] = {Z6_65921, Value(2.7), Value(5.5)}; call(G.ease_263, undefined, t138974, uint32_t(3)); }))); }))}; call(G.clamp4_260, undefined, t138969, uint32_t(1)); }));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value((0.45 * (1.0 - num(G.A_1748)))));
return undefined;
}
// ink 52768
Value w10467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66116 = c[0]; 
const Value t139605 = get(q2_66116, NM(242), SITE(95612)); needObject(t139605); Value L5_66117 = get(t139605, NM(192), SITE(95613)); Value X_66118 = get(t139605, NM(114), SITE(95614)); Value t_66119 = get(t139605, NM(153), SITE(95615)); Value lay4_66120 = get(t139605, NM(1265), SITE(95616)); Value K2_66121 = get(t139605, NM(1157), SITE(95617)); Value grim_66122 = get(t139605, NM(1277), SITE(95618)); Value haze2_66123 = get(t139605, NM(393), SITE(95619)); Value k_66124 = get(q2_66116, NM(1018), SITE(95620)); Value el2_66125 = get(L5_66117, NM(350), SITE(95621)); const Value t139608 = listOf(({ const Value t139606 = L5_66117; ({ const Value t139607[] = {X_66118, Value((std::atan(num(t_66119)) / G.RAD4_1785)), lay4_66120}; invoke(t139606, NM(207), SITE(95622), t139607, uint32_t(3)); }); })); Value under14_66126 = element(t139608, 0.0); Value rim4_66127 = element(t139608, 1.0); Value sky3_66128 = ({ const Value t139609 = L5_66117; ({ const Value t139610[] = {X_66118, Value((std::atan(num(t_66119)) / G.RAD4_1785))}; invoke(t139609, NM(347), SITE(95623), t139610, uint32_t(2)); }); }); const Value t139611 = K2_66121; needObject(t139611); Value mixc17_66129 = get(t139611, NM(264), SITE(95624)); double cover3_66130 = ({ Value t139617 = ({ const Value t139612 = get(get(K2_66121, NM(151), SITE(95625)), NM(207), SITE(95626)); truthy(t139612) ? t139612 : Value(0.0); }); (num(t139617) * (1.0 - (0.5 * num(({ const Value t139613[] = {({ Value t139615; t139615 = ({ const Value t139616 = get(self, NM(121), SITE(95627)); if (t139616.none()) goto L139614; get(t139616, NM(126), SITE(95628)); }); L139614: t139615; })}; call(G.openOf_1781, undefined, t139613, uint32_t(1)); }))))); }); Value deck4_66131 = ({ const Value t139618[] = {Value(cover3_66130), Value(0.55), Value(1.0)}; call(G.ease_263, undefined, t139618, uint32_t(3)); });
(void)({ Value t139620 = get(self, NM(3085), SITE(95630)); ({ const Value t139619 = get(L5_66117, NM(146), SITE(95629)); set(t139620, NM(146), t139619, SITE(95631)); t139619; }); });
double sun_66132 = ({ double t139624 = ({ double t139623 = ({ Value t139622 = ({ const Value t139621[] = {el2_66125, Value(1.0), Value(15.0)}; call(G.ease_263, undefined, t139621, uint32_t(3)); }); (num(t139622) * (1.0 - num(get(L5_66117, NM(1209), SITE(95632))))); }); (t139623 * (1.0 - (0.62 * num(deck4_66131)))); }); (t139624 * (1.0 - (0.6 * num(grim_66122)))); }); double low9_66133 = ({ Value t139627 = ({ const Value t139625[] = {el2_66125, Value((-9.0)), Value((-2.0))}; call(G.ease_263, undefined, t139625, uint32_t(3)); }); (num(t139627) * (1.0 - num(({ const Value t139626[] = {el2_66125, Value(5.0), Value(16.0)}; call(G.ease_263, undefined, t139626, uint32_t(3)); })))); });
Value lit8_66134 = ({ const Value t139628[] = {rim4_66127, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_66124, NM(358), SITE(95633))) * sun_66132))}; call(mixc17_66129, undefined, t139628, uint32_t(3)); }); Value shade10_66135 = ({ const Value t139629[] = {({ const Value t139630[] = {under14_66126, sky3_66128, Value(0.35)}; call(mixc17_66129, undefined, t139630, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t139631 = ((0.34 * num(get(L5_66117, NM(293), SITE(95634)))) * (1.0 - low9_66133)); (t139631 * (equal(k_66124, get(G.LOOK5_1802, NM(3099), SITE(95635))) ? 0.3 : 1.0)); }))}; call(mixc17_66129, undefined, t139629, uint32_t(3)); }); Value mid5_66136 = ({ const Value t139632[] = {under14_66126, lit8_66134, Value(0.52)}; call(mixc17_66129, undefined, t139632, uint32_t(3)); });
if ((less(get(L5_66117, NM(352), SITE(95636)), Value(0.0), 1) && !equal(k_66124, get(G.LOOK5_1802, NM(3099), SITE(95637))))) {
(void)(shade10_66135 = ({ const Value t139633[] = {shade10_66135, get(L5_66117, NM(79), SITE(95638)), Value((0.42 * num(get(L5_66117, NM(352), SITE(95639)))))}; call(mixc17_66129, undefined, t139633, uint32_t(3)); }));
}
if (less(grim_66122, Value(0.0), 1)) {
{
(void)(shade10_66135 = ({ const Value t139634[] = {shade10_66135, ({ const Value t139635[] = {get(L5_66117, NM(79), SITE(95640)), get(L5_66117, NM(13), SITE(95641)), Value(0.5)}; call(mixc17_66129, undefined, t139635, uint32_t(3)); }), Value((0.62 * num(grim_66122)))}; call(mixc17_66129, undefined, t139634, uint32_t(3)); }));
(void)(mid5_66136 = ({ const Value t139636[] = {mid5_66136, shade10_66135, Value((0.55 * num(grim_66122)))}; call(mixc17_66129, undefined, t139636, uint32_t(3)); }));
(void)(lit8_66134 = ({ const Value t139637[] = {lit8_66134, mid5_66136, Value((0.3 * num(grim_66122)))}; call(mixc17_66129, undefined, t139637, uint32_t(3)); }));
}
}
if (equal(get(q2_66116, NM(57), SITE(95642)), TX(1711))) {
{
(void)(shade10_66135 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_66136 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_66134 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_66116, NM(57), SITE(95643)), TX(1702))) {
{
Value base11_66149 = ({ const Value t139638[] = {({ const Value t139639[] = {get(L5_66117, NM(303), SITE(95644)), get(L5_66117, NM(363), SITE(95645)), Value((0.4 * (1.0 - num(({ const Value t139640[] = {el2_66125, Value((-2.0)), Value(5.0)}; call(G.ease_263, undefined, t139640, uint32_t(3)); })))))}; call(mixc17_66129, undefined, t139639, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_66117, NM(293), SITE(95646))))))}; call(mixc17_66129, undefined, t139638, uint32_t(3)); });
(void)(shade10_66135 = ({ const Value t139641[] = {base11_66149, get(L5_66117, NM(363), SITE(95647)), Value(0.35)}; call(mixc17_66129, undefined, t139641, uint32_t(3)); }));
(void)(mid5_66136 = base11_66149);
(void)(lit8_66134 = ({ const Value t139642[] = {base11_66149, rim4_66127, Value(0.3)}; call(mixc17_66129, undefined, t139642, uint32_t(3)); }));
}
}
if ((equal(k_66124, get(G.LOOK5_1802, NM(1768), SITE(95648))) && equal(lay4_66120, Value(0.0)))) {
{
double gone2_66150 = ({ Value t139645 = ({ const Value t139643[] = {Value((-num(el2_66125))), Value(0.3), Value(2.2)}; call(G.ease_263, undefined, t139643, uint32_t(3)); }); (num(t139645) * (1.0 - num(({ const Value t139644[] = {Value((-num(el2_66125))), Value(6.0), Value(10.0)}; call(G.ease_263, undefined, t139644, uint32_t(3)); })))); }); Value blue2_66151 = ({ const Value t139646[] = {({ const Value t139647[] = {sky3_66128, get(L5_66117, NM(13), SITE(95649)), Value(0.55)}; call(mixc17_66129, undefined, t139647, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc17_66129, undefined, t139646, uint32_t(3)); });
if ((gone2_66150 > 0.0)) {
{
(void)(shade10_66135 = ({ const Value t139648[] = {shade10_66135, blue2_66151, Value((0.82 * gone2_66150))}; call(mixc17_66129, undefined, t139648, uint32_t(3)); }));
(void)(mid5_66136 = ({ const Value t139649[] = {mid5_66136, blue2_66151, Value((0.7 * gone2_66150))}; call(mixc17_66129, undefined, t139649, uint32_t(3)); }));
(void)(lit8_66134 = ({ const Value t139650[] = {lit8_66134, blue2_66151, Value((0.34 * gone2_66150))}; call(mixc17_66129, undefined, t139650, uint32_t(3)); }));
}
}
}
}
if (equal(k_66124, get(G.LOOK5_1802, NM(3100), SITE(95650)))) {
{
double dusk5_66152 = (low9_66133 * (1.0 - num(get(L5_66117, NM(352), SITE(95651)))));
(void)(shade10_66135 = ({ const Value t139651[] = {({ const Value t139652[] = {sky3_66128, get(L5_66117, NM(13), SITE(95652)), Value(0.5)}; call(mixc17_66129, undefined, t139652, uint32_t(3)); }), ({ const Value t139653[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_66122), num(({ const Value t139654[] = {({ const Value t139655 = get(get(K2_66121, NM(151), SITE(95653)), NM(134), SITE(95654)); truthy(t139655) ? t139655 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_263, undefined, t139654, uint32_t(3)); }))))}; call(mixc17_66129, undefined, t139653, uint32_t(3)); }), Value(({ double t139657 = ((0.84 * num(get(L5_66117, NM(293), SITE(95655)))) * (1.0 - (0.35 * dusk5_66152))); (t139657 * (1.0 - (0.55 * num(({ const Value t139656 = get(L5_66117, NM(273), SITE(95656)); truthy(t139656) ? t139656 : Value(0.0); }))))); }))}; call(mixc17_66129, undefined, t139651, uint32_t(3)); }));
if ((dusk5_66152 > 0.0)) {
(void)(shade10_66135 = ({ const Value t139658[] = {shade10_66135, ({ const Value t139659[] = {get(L5_66117, NM(13), SITE(95657)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc17_66129, undefined, t139659, uint32_t(3)); }), Value((0.7 * dusk5_66152))}; call(mixc17_66129, undefined, t139658, uint32_t(3)); }));
}
if (less(get(L5_66117, NM(352), SITE(95658)), Value(0.0), 1)) {
(void)(shade10_66135 = ({ const Value t139660[] = {shade10_66135, get(L5_66117, NM(79), SITE(95659)), Value((0.5 * num(get(L5_66117, NM(352), SITE(95660)))))}; call(mixc17_66129, undefined, t139660, uint32_t(3)); }));
}
(void)(lit8_66134 = ({ const Value t139661[] = {rim4_66127, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_66117, NM(293), SITE(95661)))) * (1.0 - dusk5_66152)))}; call(mixc17_66129, undefined, t139661, uint32_t(3)); }));
(void)(mid5_66136 = ({ const Value t139662[] = {shade10_66135, lit8_66134, Value(0.36)}; call(mixc17_66129, undefined, t139662, uint32_t(3)); }));
if (less(grim_66122, Value(0.0), 1)) {
{
(void)(mid5_66136 = ({ const Value t139663[] = {mid5_66136, shade10_66135, Value((0.4 * num(grim_66122)))}; call(mixc17_66129, undefined, t139663, uint32_t(3)); }));
(void)(lit8_66134 = ({ const Value t139664[] = {lit8_66134, mid5_66136, Value((0.55 * num(grim_66122)))}; call(mixc17_66129, undefined, t139664, uint32_t(3)); }));
}
}
}
}
if (equal(k_66124, get(G.LOOK5_1802, NM(1231), SITE(95662)))) {
{
Value dark5_66153 = ({ const Value t139665[] = {({ const Value t139666[] = {sky3_66128, get(L5_66117, NM(13), SITE(95663)), Value(0.5)}; call(mixc17_66129, undefined, t139666, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_66117, NM(293), SITE(95664)))) * (1.0 - (0.5 * low9_66133))))}; call(mixc17_66129, undefined, t139665, uint32_t(3)); });
(void)(shade10_66135 = (less(get(L5_66117, NM(352), SITE(95667)), Value(0.0), 1) ? ({ const Value t139667[] = {dark5_66153, get(L5_66117, NM(79), SITE(95665)), Value((0.5 * num(get(L5_66117, NM(352), SITE(95666)))))}; call(mixc17_66129, undefined, t139667, uint32_t(3)); }) : dark5_66153));
(void)(mid5_66136 = ({ const Value t139668[] = {shade10_66135, sky3_66128, Value(0.42)}; call(mixc17_66129, undefined, t139668, uint32_t(3)); }));
(void)(lit8_66134 = ({ const Value t139669[] = {sky3_66128, rim4_66127, Value((0.25 * num(get(L5_66117, NM(293), SITE(95668)))))}; call(mixc17_66129, undefined, t139669, uint32_t(3)); }));
}
}
if ((less(haze2_66123, Value(0.0), 1) && !equal(get(q2_66116, NM(57), SITE(95669)), TX(1711)))) {
{
(void)(shade10_66135 = ({ const Value t139670[] = {shade10_66135, sky3_66128, haze2_66123}; call(mixc17_66129, undefined, t139670, uint32_t(3)); }));
(void)(mid5_66136 = ({ const Value t139671[] = {mid5_66136, sky3_66128, haze2_66123}; call(mixc17_66129, undefined, t139671, uint32_t(3)); }));
(void)(lit8_66134 = ({ const Value t139672[] = {lit8_66134, sky3_66128, Value((num(haze2_66123) * 0.8))}; call(mixc17_66129, undefined, t139672, uint32_t(3)); }));
}
}
Value T6_66137 = get(self, NM(3088), SITE(95670)); double crisp_66138 = (sun_66132 * (equal(k_66124, get(G.LOOK5_1802, NM(1768), SITE(95673))) ? 0.55 : (equal(k_66124, get(G.LOOK5_1802, NM(670), SITE(95672))) ? 0.7 : (equal(k_66124, get(G.LOOK5_1802, NM(1228), SITE(95671))) ? 0.45 : 0.0))));
{ double i_66154 = 0.0;
for (; (i_66154 < 256.0); (i_66154 = (i_66154 + 1.0))) {
{
double u_66155 = (i_66154 / 255.0);
(void)(u_66155 = ({ double t139676 = u_66155; (t139676 + ((({ Value t139675 = ({ const Value t139674[] = {Value(u_66155), Value(0.16), Value(0.72)}; call(G.ease_263, undefined, t139674, uint32_t(3)); }); (num(t139675) - u_66155); }) * 0.85) * crisp_66138)); }));
double a2_66156 = ((u_66155 < 0.5) ? (u_66155 * 2.0) : ((u_66155 * 2.0) - 1.0)); Value p_66157 = ((u_66155 < 0.5) ? shade10_66135 : mid5_66136); Value r_66158 = ((u_66155 < 0.5) ? mid5_66136 : lit8_66134);
{ double e2_66159 = 0.0;
for (; (e2_66159 < 3.0); (e2_66159 = (e2_66159 + 1.0))) {
(void)({ double t139682 = ({ double t139680 = (i_66154 * 3.0); (t139680 + e2_66159); }); ({ const Value t139681 = ({ Value t139679 = element(p_66157, e2_66159); add(t139679, Value((({ Value t139678 = element(r_66158, e2_66159); (num(t139678) - num(element(p_66157, e2_66159))); }) * a2_66156))); }); put(T6_66137, Value(t139682), t139681); t139681; }); });
} }
}
} }
Value o_66139 = ((less(get(L5_66117, NM(352), SITE(95678)), Value(0.6), 1) && less(get(L5_66117, NM(351), SITE(95679)), Value(0.05), 1)) ? get(get(K2_66121, NM(347), SITE(95674)), NM(351), SITE(95675)) : get(get(K2_66121, NM(347), SITE(95676)), NM(292), SITE(95677))); double e_66140 = Jmax((-0.12), num(get(o_66139, NM(350), SITE(95680)))); double d_66141 = ({ double t139684 = ({ Value t139683 = get(o_66139, NM(353), SITE(95681)); (num(t139683) - num(get(K2_66121, NM(348), SITE(95682)))); }); (t139684 - num((truthy(get(get(K2_66121, NM(152), SITE(95683)), NM(15), SITE(95684))) ? X_66118 : Value(std::atan(num(X_66118)))))); }); double up6_66142 = std::sin(e_66140); Value fire4_66143 = (truthy(get(L5_66117, NM(1282), SITE(95686))) ? element(get(L5_66117, NM(1282), SITE(95685)), lay4_66120) : Value(0.0));
double lx2_66144 = ((std::sin(d_66141) * std::cos(e_66140)) * 1.1); double ly2_66145 = ({ double t139687 = ((up6_66142 * 1.15) + (0.24 * (1.0 - num(fire4_66143)))); (t139687 - ({ double t139686 = (0.1 * num(fire4_66143)); (t139686 * (1.0 - num(({ const Value t139685[] = {el2_66125, Value((-1.0)), Value(3.0)}; call(G.ease_263, undefined, t139685, uint32_t(3)); })))); })); }); double lz_66146 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_66141))));
double l_66147 = ({ const double t139688 = Jhypot({lx2_66144, ly2_66145, lz_66146}); truthy(t139688) ? t139688 : 1.0; }); double flat12_66148 = (1.0 - (0.5 * num(deck4_66131)));
(void)({ const Value t139697 = made(SHAPE(1736), {({ const Value t139689 = get(get(q2_66116, NM(242), SITE(95687)), NM(301), SITE(95688)); !t139689.none() ? t139689 : Value(0.4); }), Value((lx2_66144 / l_66147)), Value((ly2_66145 / l_66147)), Value((lz_66146 / l_66147)), Value(({ Value t139691 = get(k_66124, NM(125), SITE(95689)); (num(t139691) * num(({ const Value t139690[] = {Value(1.0), Value(0.55), fire4_66143}; call(G.mix3_261, undefined, t139690, uint32_t(3)); }))); })), Value(({ Value t139692 = get(k_66124, NM(1206), SITE(95690)); (num(t139692) - (0.1 * num(grim_66122))); })), Value(({ double t139695 = (num(get(k_66124, NM(828), SITE(95691))) * flat12_66148); (t139695 * num(({ const Value t139693[] = {Value(0.45), Value(1.0), Value(({ Value t139694 = get(L5_66117, NM(293), SITE(95692)); Jmax(num(t139694), num(get(L5_66117, NM(351), SITE(95693)))); }))}; call(G.mix3_261, undefined, t139693, uint32_t(3)); }))); })), Value(({ double t139696 = (num(get(k_66124, NM(227), SITE(95694))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_66141))))); (t139696 * (1.0 - num(deck4_66131))); }))}); set(self, NM(1825), t139697, SITE(95695)); t139697; });
return undefined;
}
// kind 53343
Value w10479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t139810 = ({ Value t139807; t139807 = ({ const Value t139809 = ({ Value t139808 = G.KINDS__1824; element(t139808, get(get(self, NM(125), SITE(95808)), NM(347), SITE(95809))); }); if (t139809.none()) goto L139806; element(t139809, 0.0); }); L139806: t139807; }); truthy(t139810) ? t139810 : TX(2); });
}
// field 53443
Value w10495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_66231 = c[0]; Value s2_66232 = c[1]; Value t_66233 = c[2]; Value o_66234 = c[3]; Value F7_66235 = c[4]; 
Value n12_66236 = ({ const Value t139911[] = {get(self, NM(137), SITE(95908)), Value(111.0), Value(({ double t139912 = (num(t_66233) * 0.31); (t139912 + (num(s2_66232) / 61000.0)); }))}; call(G.noise_265, undefined, t139911, uint32_t(3)); }); Value n22_66237 = ({ const Value t139913[] = {get(self, NM(137), SITE(95909)), Value(112.0), Value(({ double t139914 = (num(t_66233) * 0.23); (t139914 - (num(s2_66232) / 83000.0)); }))}; call(G.noise_265, undefined, t139913, uint32_t(3)); }); Value n3_66238 = ({ const Value t139915[] = {get(self, NM(137), SITE(95910)), Value(113.0), Value(({ double t139916 = (num(t_66233) * 0.37); (t139916 + (num(s2_66232) / 47000.0)); }))}; call(G.noise_265, undefined, t139915, uint32_t(3)); });
if (equal(name_66231, TX(3512))) {
{
(void)({ const Value t139917 = get(o_66234, NM(207), SITE(95911)); set(F7_66235, NM(207), t139917, SITE(95912)); t139917; });
(void)({ const Value t139918 = get(o_66234, NM(119), SITE(95913)); set(F7_66235, NM(134), t139918, SITE(95914)); t139918; });
(void)({ const Value t139919 = get(o_66234, NM(393), SITE(95915)); set(F7_66235, NM(393), t139919, SITE(95916)); t139919; });
(void)({ const Value t139920 = get(o_66234, NM(135), SITE(95917)); set(F7_66235, NM(135), t139920, SITE(95918)); t139920; });
(void)({ const Value t139921 = get(o_66234, NM(345), SITE(95919)); set(F7_66235, NM(302), t139921, SITE(95920)); t139921; });
(void)({ const Value t139922 = get(o_66234, NM(145), SITE(95921)); set(F7_66235, NM(145), t139922, SITE(95922)); t139922; });
(void)({ const double t139927 = ({ const double t139926 = ({ const double t139925 = ({ const double t139924 = ({ const double t139923 = 0.0; set(F7_66235, NM(488), Value(t139923), SITE(95923)); t139923; }); set(F7_66235, NM(1457), Value(t139924), SITE(95924)); t139924; }); set(F7_66235, NM(3101), Value(t139925), SITE(95925)); t139925; }); set(F7_66235, NM(210), Value(t139926), SITE(95926)); t139926; }); set(F7_66235, NM(1332), Value(t139927), SITE(95927)); t139927; });
(void)({ const Value t139929 = ({ const Value t139928[] = {Value(((num(get(o_66234, NM(345), SITE(95928))) - 4.0) / 9.0))}; call(G.clamp4_260, undefined, t139928, uint32_t(1)); }); set(F7_66235, NM(1333), t139929, SITE(95929)); t139929; });
(void)({ const double t139930 = ((less(get(o_66234, NM(119), SITE(95931)), Value(0.75), 1) && less(get(o_66234, NM(135), SITE(95932)), Value(7.0), 1)) ? (0.67 * (num(get(o_66234, NM(119), SITE(95930))) - 0.55)) : 0.0); set(F7_66235, NM(1226), Value(t139930), SITE(95933)); t139930; });
double h4_66241 = Jmod(num(t_66233), 24.0); double early2_66242 = ({ Value t139933 = ({ const Value t139931[] = {Value(h4_66241), Value(2.5), Value(5.0)}; call(G.ease_263, undefined, t139931, uint32_t(3)); }); (num(t139933) * (1.0 - num(({ const Value t139932[] = {Value(h4_66241), Value(8.2), Value(10.5)}; call(G.ease_263, undefined, t139932, uint32_t(3)); })))); });
(void)({ const double t139947 = (((early2_66242 > 0.0) && less(get(o_66234, NM(119), SITE(95942)), Value(0.1), 0)) ? ({ double t139946 = ({ double t139944 = ({ double t139941 = ((truthy(({ Value t139935; t139935 = ({ const Value t139937 = ({ const Value t139936 = get(get(self, NM(79), SITE(95934)), NM(435), SITE(95935)); if (t139936.none()) goto L139934; element(t139936, get(o_66234, NM(404), SITE(95936))); }); if (t139937.none()) goto L139934; get(t139937, NM(518), SITE(95937)); }); L139934: t139935; })) ? 0.0 : 0.8) * early2_66242); (t139941 * num(({ const Value t139938[] = {({ const Value t139939[] = {get(self, NM(137), SITE(95938)), Value(91.0), Value(({ double t139940 = (num(s2_66232) / 7000.0); (t139940 + (std::floor((num(t_66233) / 24.0)) * 3.7)); }))}; call(G.noise_265, undefined, t139939, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_263, undefined, t139938, uint32_t(3)); }))); }); (t139944 * (1.0 - num(({ const Value t139942[] = {({ const Value t139943 = get(o_66234, NM(949), SITE(95939)); !t139943.none() ? t139943 : get(o_66234, NM(345), SITE(95940)); }), Value(3.5), Value(6.0)}; call(G.ease_263, undefined, t139942, uint32_t(3)); })))); }); (t139946 * (1.0 - num(({ const Value t139945[] = {get(o_66234, NM(207), SITE(95941)), Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t139945, uint32_t(3)); })))); }) : 0.0); set(F7_66235, NM(1209), Value(t139947), SITE(95943)); t139947; });
Value c2_66243 = get(o_66234, NM(207), SITE(95944)); Value w_66244 = get(o_66234, NM(119), SITE(95945));
(void)({ const Value t139951 = ({ const Value t139948[] = {Value(({ double t139950 = ({ double t139949 = ((num(c2_66243) * 1.25) - 0.3); (t139949 + (0.2 * num(n12_66236))); }); (t139950 + (0.5 * num(w_66244))); }))}; call(G.clamp4_260, undefined, t139948, uint32_t(1)); }); set(F7_66235, NM(1330), t139951, SITE(95946)); t139951; });
(void)({ const Value t139956 = ({ const Value t139952[] = {Value(({ double t139955 = (num(c2_66243) * 0.8); (t139955 + ({ double t139954 = (0.25 * num(n22_66237)); (t139954 * num(({ const Value t139953[] = {c2_66243, Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t139953, uint32_t(3)); }))); })); }))}; call(G.clamp4_260, undefined, t139952, uint32_t(1)); }); set(F7_66235, NM(1331), t139956, SITE(95947)); t139956; });
(void)({ const Value t139959 = ({ const Value t139957[] = {Value(({ double t139958 = (0.42 + (0.75 * num(n3_66238))); (t139958 * (1.0 - (0.8 * num(w_66244)))); }))}; call(G.clamp4_260, undefined, t139957, uint32_t(1)); }); set(F7_66235, NM(206), t139959, SITE(95948)); t139959; });
(void)({ const Value t139965 = ({ const Value t139960[] = {Value(({ double t139964 = ({ double t139961 = (1.12 - (0.95 * num(c2_66243))); (t139961 - (0.3 * num(w_66244))); }); (t139964 + ({ double t139963 = (0.3 * num(n22_66237)); (t139963 * num(({ const Value t139962[] = {c2_66243, Value(0.1), Value(0.4)}; call(G.ease_263, undefined, t139962, uint32_t(3)); }))); })); }))}; call(G.clamp4_260, undefined, t139960, uint32_t(1)); }); set(F7_66235, NM(503), t139965, SITE(95949)); t139965; });
(void)({ const Value t139971 = ({ const Value t139966[] = {Value(({ double t139970 = ({ double t139967 = (1.05 - (0.8 * num(c2_66243))); (t139967 - (0.35 * num(w_66244))); }); (t139970 + ({ double t139969 = (0.55 * num(n12_66236)); (t139969 * num(({ const Value t139968[] = {c2_66243, Value(0.15), Value(0.5)}; call(G.ease_263, undefined, t139968, uint32_t(3)); }))); })); }))}; call(G.clamp4_260, undefined, t139966, uint32_t(1)); }); set(F7_66235, NM(330), t139971, SITE(95950)); t139971; });
return F7_66235;
}
}
if (equal(name_66231, TX(7300))) {
{
Value q2_66245 = get(self, NM(3091), SITE(95951)); Value w_66246 = get(q2_66245, NM(134), SITE(95952)); double c2_66247 = ({ Value t139973 = get(q2_66245, NM(1024), SITE(95953)); double t139974 = (0.92 * num(({ const Value t139972[] = {w_66246, Value(0.0), Value(0.22)}; call(G.ease_263, undefined, t139972, uint32_t(3)); }))); Jmax(Jmax(num(t139973), t139974), (0.5 * num(get(q2_66245, NM(1242), SITE(95954))))); });
(void)({ const double t139975 = c2_66247; set(F7_66235, NM(207), Value(t139975), SITE(95955)); t139975; });
(void)({ const Value t139976 = w_66246; set(F7_66235, NM(134), t139976, SITE(95956)); t139976; });
(void)({ const double t139977 = (0.12 * c2_66247); set(F7_66235, NM(393), Value(t139977), SITE(95957)); t139977; });
(void)({ const Value t139978 = get(o_66234, NM(135), SITE(95958)); set(F7_66235, NM(135), t139978, SITE(95959)); t139978; });
(void)({ const double t139979 = (30.0 * Jpow(num(get(q2_66245, NM(302), SITE(95960))), 1.4)); set(F7_66235, NM(302), Value(t139979), SITE(95961)); t139979; });
(void)({ const double t139982 = ({ double t139981 = (258.0 + (34.0 * num(({ const Value t139980[] = {get(self, NM(137), SITE(95962)), Value(92.0), Value((num(get(self, NM(154), SITE(95963))) / 420.0))}; call(G.noise_265, undefined, t139980, uint32_t(3)); })))); (t139981 * G.RAD5_1818); }); set(F7_66235, NM(145), Value(t139982), SITE(95964)); t139982; });
(void)({ const double t139986 = ({ const double t139985 = ({ const double t139984 = ({ const double t139983 = 0.0; set(F7_66235, NM(1457), Value(t139983), SITE(95965)); t139983; }); set(F7_66235, NM(3101), Value(t139984), SITE(95966)); t139984; }); set(F7_66235, NM(210), Value(t139985), SITE(95967)); t139985; }); set(F7_66235, NM(1332), Value(t139986), SITE(95968)); t139986; });
(void)({ const double t139990 = ({ Value t139989 = ({ const Value t139987[] = {get(F7_66235, NM(302), SITE(95969)), Value(25.0), Value(34.0)}; call(G.ease_263, undefined, t139987, uint32_t(3)); }); (num(t139989) * num(({ const Value t139988[] = {w_66246, Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t139988, uint32_t(3)); }))); }); set(F7_66235, NM(488), Value(t139990), SITE(95970)); t139990; });
(void)({ const Value t139992 = ({ const Value t139991[] = {Value(((num(get(F7_66235, NM(302), SITE(95971))) - 4.0) / 14.0))}; call(G.clamp4_260, undefined, t139991, uint32_t(1)); }); set(F7_66235, NM(1333), t139992, SITE(95972)); t139992; });
(void)({ const Value t139993 = get(q2_66245, NM(1242), SITE(95973)); set(F7_66235, NM(1226), t139993, SITE(95974)); t139993; });
(void)({ const double t139994 = (0.95 * Jpow(num(get(q2_66245, NM(1209), SITE(95975))), 1.7)); set(F7_66235, NM(1209), Value(t139994), SITE(95976)); t139994; });
(void)({ const Value t139996 = ({ const Value t139995[] = {Value((((c2_66247 * 1.25) - 0.3) + (0.5 * num(w_66246))))}; call(G.clamp4_260, undefined, t139995, uint32_t(1)); }); set(F7_66235, NM(1330), t139996, SITE(95977)); t139996; });
(void)({ const Value t139998 = ({ const Value t139997[] = {Value((c2_66247 * 0.8))}; call(G.clamp4_260, undefined, t139997, uint32_t(1)); }); set(F7_66235, NM(1331), t139998, SITE(95978)); t139998; });
(void)({ const Value t140001 = ({ const Value t139999[] = {Value(({ double t140000 = (0.42 + (0.4 * num(n3_66238))); (t140000 * (1.0 - (0.8 * num(w_66246)))); }))}; call(G.clamp4_260, undefined, t139999, uint32_t(1)); }); set(F7_66235, NM(206), t140001, SITE(95979)); t140001; });
(void)({ const Value t140003 = ({ const Value t140002[] = {Value(((1.12 - (0.95 * c2_66247)) - (0.3 * num(w_66246))))}; call(G.clamp4_260, undefined, t140002, uint32_t(1)); }); set(F7_66235, NM(503), t140003, SITE(95980)); t140003; });
(void)({ const Value t140005 = ({ const Value t140004[] = {Value(((1.05 - (0.8 * c2_66247)) - (0.35 * num(w_66246))))}; call(G.clamp4_260, undefined, t140004, uint32_t(1)); }); set(F7_66235, NM(330), t140005, SITE(95981)); t140005; });
return F7_66235;
}
}
Value p_66239 = (equal(name_66231, TX(7302)) ? ({ const Value t140006 = get(self, NM(975), SITE(95982)); truthy(t140006) ? t140006 : get(G.P10_1825, NM(3124), SITE(95983)); }) : element(G.P10_1825, name_66231));
for (Walk t140007(G.KEYS_1828); t140007.next();) { Value k_66248 = t140007.now();
(void)({ const Value t140009 = ({ const Value t140008 = element(p_66239, k_66248); truthy(t140008) ? t140008 : Value(0.0); }); put(F7_66235, k_66248, t140009); t140009; });
}
{
Value l_66249 = (equal(name_66231, TX(7302)) ? null : element(G.LAYERS_1826, name_66231));
if (truthy(l_66249)) {
{
(void)({ const Value t140010 = element(l_66249, 0.0); set(F7_66235, NM(1330), t140010, SITE(95984)); t140010; });
(void)({ const Value t140013 = ({ const Value t140011[] = {Value(({ Value t140012 = element(l_66249, 1.0); (num(t140012) * (1.0 + (0.3 * num(n22_66237)))); }))}; call(G.clamp4_260, undefined, t140011, uint32_t(1)); }); set(F7_66235, NM(1331), t140013, SITE(95985)); t140013; });
(void)({ const Value t140016 = ({ const Value t140014[] = {Value(({ Value t140015 = element(l_66249, 2.0); (num(t140015) * (1.0 + (1.1 * num(n3_66238)))); }))}; call(G.clamp4_260, undefined, t140014, uint32_t(1)); }); set(F7_66235, NM(206), t140016, SITE(95986)); t140016; });
(void)({ const Value t140020 = ({ const Value t140017[] = {({ Value t140019 = element(l_66249, 3.0); add(t140019, Value(({ double t140018 = (0.22 * num(n22_66237)); (t140018 * num(element(l_66249, 1.0))); }))); })}; call(G.clamp4_260, undefined, t140017, uint32_t(1)); }); set(F7_66235, NM(503), t140020, SITE(95987)); t140020; });
(void)({ const Value t140025 = ({ const Value t140021[] = {({ Value t140024 = element(l_66249, 4.0); add(t140024, Value(({ double t140023 = ({ double t140022 = (0.4 * num(n12_66236)); (t140022 * Jmin(1.0, (3.0 * num(element(l_66249, 4.0))))); }); (t140023 * (less(element(l_66249, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_260, undefined, t140021, uint32_t(1)); }); set(F7_66235, NM(330), t140025, SITE(95988)); t140025; });
}
} else {
if (equal(({ Value t140027 = ({ Value t140026 = get(F7_66235, NM(1330), SITE(95989)); add(t140026, get(F7_66235, NM(1331), SITE(95990))); }); add(t140027, get(F7_66235, NM(206), SITE(95991))); }), Value(0.0))) {
{
(void)({ const Value t140028 = get(F7_66235, NM(207), SITE(95992)); set(F7_66235, NM(1330), t140028, SITE(95993)); t140028; });
}
}
}
}
(void)({ const Value t140030 = ({ const Value t140029 = get(p_66239, NM(393), SITE(95994)); !t140029.none() ? t140029 : Value((0.12 * num(get(F7_66235, NM(207), SITE(95995))))); }); set(F7_66235, NM(393), t140030, SITE(95996)); t140030; });
Value T6_66240 = (equal(name_66231, TX(7302)) ? ({ Value t140033 = get(p_66239, NM(135), SITE(95997)); add(t140033, Value((0.0065 * ({ Value t140032 = ({ const Value t140031 = get(p_66239, NM(1334), SITE(95998)); !t140031.none() ? t140031 : Value(500.0); }); (num(t140032) - num(get(o_66234, NM(42), SITE(95999)))); })))); }) : get(o_66234, NM(135), SITE(96000)));
if ((!equal(name_66231, TX(7302)) && ({ Value t140034 = get(self, NM(3102), SITE(96001)); !equal(t140034, Value(G.RANDOM_1821)); }))) {
{
if ((({ Value t140035 = get(p_66239, NM(89), SITE(96002)); !equal(t140035, ({ 0.0; undefined; })); }) && ({ Value t140036 = T6_66240; less(t140036, get(p_66239, NM(89), SITE(96003)), 1); }))) {
(void)(T6_66240 = Value(({ Value t140038 = get(p_66239, NM(89), SITE(96004)); Jmax(num(t140038), ({ Value t140037 = T6_66240; (num(t140037) - num(get(p_66239, NM(1084), SITE(96005)))); })); })));
}
if ((({ Value t140039 = get(p_66239, NM(88), SITE(96006)); !equal(t140039, ({ 0.0; undefined; })); }) && ({ Value t140040 = T6_66240; less(t140040, get(p_66239, NM(88), SITE(96007)), 0); }))) {
(void)(T6_66240 = Value(({ Value t140042 = get(p_66239, NM(88), SITE(96008)); Jmin(num(t140042), num(({ Value t140041 = T6_66240; add(t140041, get(p_66239, NM(839), SITE(96009))); }))); })));
}
if ((({ Value t140043 = get(p_66239, NM(2867), SITE(96010)); !equal(t140043, ({ 0.0; undefined; })); }) && ({ Value t140044 = T6_66240; less(t140044, get(p_66239, NM(2867), SITE(96011)), 0); }))) {
(void)(T6_66240 = Value(({ Value t140045 = get(p_66239, NM(2867), SITE(96012)); Jmin(num(t140045), num(add(T6_66240, Value(10.0)))); })));
}
}
} else {
if (({ Value t140046 = get(self, NM(3102), SITE(96013)); equal(t140046, Value(G.RANDOM_1821)); })) {
{
Value H6_66250 = get(self, NM(3109), SITE(96014)); Value a2_66251 = ({ const Value t140047[] = {get(self, NM(137), SITE(96015)), Value(131.0), Value((num(H6_66250) / 1.7))}; call(G.noise_265, undefined, t140047, uint32_t(3)); }); Value b_66252 = ({ const Value t140048[] = {get(self, NM(137), SITE(96016)), Value(132.0), Value((num(H6_66250) / 2.6))}; call(G.noise_265, undefined, t140048, uint32_t(3)); });
(void)({ const Value t140049 = F7_66235; const Value t140051 = get(t140049, NM(134), SITE(96017)); const double t140052 = (num(t140051) * (0.82 + (0.4 * num(a2_66251)))); set(t140049, NM(134), Value(t140052), SITE(96018)); t140052; });
(void)({ const Value t140056 = ({ const Value t140053[] = {({ Value t140055 = get(F7_66235, NM(207), SITE(96019)); add(t140055, Value(({ double t140054 = (0.16 * num(b_66252)); (t140054 * Jmin(1.0, (4.0 * num(get(F7_66235, NM(207), SITE(96020)))))); }))); })}; call(G.clamp4_260, undefined, t140053, uint32_t(1)); }); set(F7_66235, NM(207), t140056, SITE(96021)); t140056; });
(void)({ const Value t140060 = ({ const Value t140057[] = {({ Value t140059 = get(F7_66235, NM(1330), SITE(96022)); add(t140059, Value(({ double t140058 = (0.16 * num(b_66252)); (t140058 * Jmin(1.0, (4.0 * num(get(F7_66235, NM(1330), SITE(96023)))))); }))); })}; call(G.clamp4_260, undefined, t140057, uint32_t(1)); }); set(F7_66235, NM(1330), t140060, SITE(96024)); t140060; });
(void)({ const Value t140061 = F7_66235; const Value t140063 = get(t140061, NM(302), SITE(96025)); const double t140064 = (num(t140063) * (1.0 + (0.35 * num(a2_66251)))); set(t140061, NM(302), Value(t140064), SITE(96026)); t140064; });
if (truthy(get(p_66239, NM(88), SITE(96027)))) {
(void)(T6_66240 = add(T6_66240, Value(4.0)));
}
(void)(T6_66240 = Value(({ Value t140066 = T6_66240; (num(t140066) - (1.5 * num(({ const Value t140065[] = {get(F7_66235, NM(134), SITE(96028)), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t140065, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t140067 = T6_66240; set(F7_66235, NM(135), t140067, SITE(96029)); t140067; });
(void)({ const Value t140071 = ({ const Value t140070 = get(p_66239, NM(145), SITE(96030)); !t140070.none() ? t140070 : Value(({ double t140069 = (258.0 + (34.0 * num(({ const Value t140068[] = {get(self, NM(137), SITE(96031)), Value(92.0), Value((num(get(self, NM(154), SITE(96032))) / 420.0))}; call(G.noise_265, undefined, t140068, uint32_t(3)); })))); (t140069 * G.RAD5_1818); })); }); set(F7_66235, NM(145), t140071, SITE(96033)); t140071; });
if (truthy(get(p_66239, NM(1716), SITE(96034)))) {
{
Value q0_66253 = ({ const Value t140072[] = {Value(({ double t140076 = (num(({ const Value t140073[] = {get(self, NM(137), SITE(96035)), Value(93.0), Value(({ Value t140074 = add(s2_66232, Value((num(get(self, NM(154), SITE(96036))) * 9.0))); (num(t140074) / num(get(p_66239, NM(1716), SITE(96037)))); }))}; call(G.noise_265, undefined, t140073, uint32_t(3)); })) * 0.8); (t140076 + (num(({ const Value t140075[] = {get(self, NM(137), SITE(96038)), Value(94.0), Value((num(s2_66232) / (num(get(p_66239, NM(1716), SITE(96039))) * 0.3)))}; call(G.noise_265, undefined, t140075, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_263, undefined, t140072, uint32_t(3)); }); Value k_66254 = get(self, NM(1272), SITE(96040)); Value beat3_66255 = (less(k_66254, Value(0.0), 1) ? ({ const Value t140077[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t140079 = (num(get(self, NM(154), SITE(96041))) / 96.0); (t140079 + (0.1 * num(({ const Value t140078[] = {get(self, NM(137), SITE(96042)), Value(97.0), Value((num(get(self, NM(154), SITE(96043))) / 140.0))}; call(G.noise_265, undefined, t140078, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_263, undefined, t140077, uint32_t(3)); }) : Value(0.0)); Value q2_66256 = ({ const Value t140080[] = {q0_66253, Value(Jmax(num(q0_66253), num(beat3_66255))), k_66254}; call(G.mix3_261, undefined, t140080, uint32_t(3)); });
(void)({ const Value t140081 = F7_66235; const Value t140083 = get(t140081, NM(134), SITE(96044)); const double t140084 = (num(t140083) * num(({ const Value t140085[] = {Value((0.12 + (0.88 * num(q2_66256)))), Value((0.34 + (0.66 * num(q2_66256)))), k_66254}; call(G.mix3_261, undefined, t140085, uint32_t(3)); }))); set(t140081, NM(134), Value(t140084), SITE(96045)); t140084; });
(void)({ const Value t140086 = F7_66235; const Value t140088 = get(t140086, NM(1332), SITE(96046)); const double t140089 = (num(t140088) * num((less(q2_66256, Value(0.6), 1) ? Value(1.0) : ({ const Value t140090[] = {q2_66256, Value(0.3), Value(0.6)}; call(G.ease_263, undefined, t140090, uint32_t(3)); })))); set(t140086, NM(1332), Value(t140089), SITE(96047)); t140089; });
}
}
if (truthy(get(F7_66235, NM(1209), SITE(96048)))) {
{
Value k_66257 = ({ const Value t140091[] = {Value(({ double t140094 = (0.78 + (0.34 * num(({ const Value t140092[] = {get(self, NM(137), SITE(96049)), Value(95.0), Value((num(s2_66232) / 900.0))}; call(G.noise_265, undefined, t140092, uint32_t(3)); })))); (t140094 + (0.3 * num(({ const Value t140093[] = {get(self, NM(137), SITE(96050)), Value(96.0), Value((num(s2_66232) / 260.0))}; call(G.noise_265, undefined, t140093, uint32_t(3)); })))); }))}; call(G.clamp4_260, undefined, t140091, uint32_t(1)); });
(void)({ const Value t140095 = F7_66235; const Value t140097 = get(t140095, NM(1209), SITE(96051)); const double t140098 = (num(t140097) * num(({ const Value t140099[] = {k_66257, Value((0.72 + (0.3 * (num(k_66257) - 0.72)))), get(self, NM(1272), SITE(96052))}; call(G.mix3_261, undefined, t140099, uint32_t(3)); }))); set(t140095, NM(1209), Value(t140098), SITE(96053)); t140098; });
}
}
if (equal(name_66231, TX(7308))) {
{
Value e_66258 = get(self, NM(633), SITE(96054));
(void)({ const Value t140100 = F7_66235; const Value t140102 = get(t140100, NM(302), SITE(96055)); const double t140103 = (num(t140102) * num(({ const Value t140104[] = {Value(1.0), Value(0.07), e_66258}; call(G.mix3_261, undefined, t140104, uint32_t(3)); }))); set(t140100, NM(302), Value(t140103), SITE(96056)); t140103; });
(void)({ const Value t140105 = F7_66235; const Value t140107 = get(t140105, NM(134), SITE(96057)); const double t140108 = (num(t140107) * (1.0 - num(e_66258))); set(t140105, NM(134), Value(t140108), SITE(96058)); t140108; });
(void)({ const Value t140110 = ({ const Value t140109[] = {Value(1.0), Value(0.32), e_66258}; call(G.mix3_261, undefined, t140109, uint32_t(3)); }); set(F7_66235, NM(207), t140110, SITE(96059)); t140110; });
(void)({ const Value t140112 = ({ const Value t140111[] = {get(F7_66235, NM(1330), SITE(96060)), Value(0.2), e_66258}; call(G.mix3_261, undefined, t140111, uint32_t(3)); }); set(F7_66235, NM(1330), t140112, SITE(96061)); t140112; });
(void)({ const Value t140114 = ({ const Value t140113[] = {get(F7_66235, NM(1331), SITE(96062)), Value(0.2), e_66258}; call(G.mix3_261, undefined, t140113, uint32_t(3)); }); set(F7_66235, NM(1331), t140114, SITE(96063)); t140114; });
(void)({ const Value t140116 = ({ const Value t140115[] = {get(F7_66235, NM(206), SITE(96064)), Value(0.5), e_66258}; call(G.mix3_261, undefined, t140115, uint32_t(3)); }); set(F7_66235, NM(206), t140116, SITE(96065)); t140116; });
(void)({ const Value t140118 = ({ const Value t140117[] = {get(F7_66235, NM(503), SITE(96066)), Value(0.8), e_66258}; call(G.mix3_261, undefined, t140117, uint32_t(3)); }); set(F7_66235, NM(503), t140118, SITE(96067)); t140118; });
(void)({ const Value t140120 = ({ const Value t140119[] = {get(F7_66235, NM(330), SITE(96068)), Value(0.1), e_66258}; call(G.mix3_261, undefined, t140119, uint32_t(3)); }); set(F7_66235, NM(330), t140120, SITE(96069)); t140120; });
(void)({ const Value t140121 = F7_66235; const Value t140123 = get(t140121, NM(1333), SITE(96070)); const double t140124 = (num(t140123) * (1.0 - num(e_66258))); set(t140121, NM(1333), Value(t140124), SITE(96071)); t140124; });
if (({ Value t140125 = get(self, NM(1198), SITE(96072)); less(t140125, Value((G.EYE3_1847 + 100.0)), 1); })) {
(void)({ const Value t140126 = F7_66235; const Value t140128 = get(t140126, NM(145), SITE(96073)); const Value t140129 = add(t140128, Value(M_PI)); set(t140126, NM(145), t140129, SITE(96074)); t140129; });
}
}
}
return F7_66235;
}
// when 54024
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66441 = c[0]; 
return Value(({ Value t140759 = ({ const Value t140757[] = {get(q2_66441, NM(152), SITE(96640)), Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t140757, uint32_t(3)); }); (num(t140759) * num(({ const Value t140758[] = {get(q2_66441, NM(134), SITE(96641)), Value(0.05), Value(0.3)}; call(G.ease_263, undefined, t140758, uint32_t(3)); }))); }));
}
// when 54025
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66442 = c[0]; 
return Value(({ Value t140762 = ({ const Value t140760[] = {get(q2_66442, NM(152), SITE(96642)), Value(0.22), Value(0.5)}; call(G.ease_263, undefined, t140760, uint32_t(3)); }); (num(t140762) * (1.0 - num(({ const Value t140761[] = {get(q2_66442, NM(152), SITE(96643)), Value(0.7), Value(0.9)}; call(G.ease_263, undefined, t140761, uint32_t(3)); })))); }));
}
// pale2 55707
double f10671(double size2_67522, double len3_67523) { 
return Jmax(0.3, Jpow(((size2_67522 * 5.0) / ((size2_67522 * 5.0) + len3_67523)), 0.6));
}
// grit 55860
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67685 = c[0]; 
const Value t143644 = K2_67685; needObject(t143644); Value c2_67686 = get(t143644, NM(160), SITE(99027)); Value box11_67687 = get(t143644, NM(113), SITE(99028)); Value css12_67688 = get(t143644, NM(263), SITE(99029)); Value mixc17_67689 = get(t143644, NM(264), SITE(99030)); Value L5_67690 = get(t143644, NM(192), SITE(99031)); Value here3_67691 = get(t143644, NM(151), SITE(99032)); Value f3_67692 = get(t143644, NM(202), SITE(99033)); Value dz_67693 = get(t143644, NM(314), SITE(99034)); Value WHITE36_67694 = get(t143644, NM(1187), SITE(99035)); Value PX_67695 = get(t143644, NM(323), SITE(99036)); Value PY_67696 = get(t143644, NM(324), SITE(99037)); Value world_67697 = get(t143644, NM(150), SITE(99038)); Value time_67698 = get(t143644, NM(154), SITE(99039)); Value a2_67699 = get(here3_67691, NM(210), SITE(99040)); Value own9_67700 = ({ const Value t143645 = self; ({ const Value t143646[] = {({ const Value t143647 = get(get(K2_67685, NM(152), SITE(99041)), NM(188), SITE(99042)); truthy(t143647) ? t143647 : Value(0.0); })}; invoke(t143645, NM(745), SITE(99043), t143646, uint32_t(1)); }); }); Value speed_67701 = add(own9_67700, get(here3_67691, NM(302), SITE(99044))); Value expo_67702 = ({ const Value t143648[] = {Value((1.05 * num(({ const Value t143649 = get(self, NM(1126), SITE(99045)); truthy(t143649) ? t143649 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_260, undefined, t143648, uint32_t(3)); }); double G21_67703 = 9.0; double big4_67704 = ({ double t143651 = std::sqrt((({ Value t143650 = get(box11_67687, NM(4), SITE(99046)); (num(t143650) * num(get(box11_67687, NM(203), SITE(99047)))); }) / 100000.0)); (t143651 * num(get(self, NM(759), SITE(99048)))); }); Value light5_67705 = ({ const Value t143652[] = {({ const Value t143653 = L5_67690; ({ const Value t143654[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t143653, NM(297), SITE(99049), t143654, uint32_t(1)); }); }), WHITE36_67694, Value((0.3 * num(get(L5_67690, NM(293), SITE(99050)))))}; call(mixc17_67689, undefined, t143652, uint32_t(3)); }); Value deep4_67706 = ({ const Value t143655 = L5_67690; ({ const Value t143656[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t143655, NM(297), SITE(99051), t143656, uint32_t(1)); }); });
for (Walk t143657(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t143657.next();) { const Value t143658 = listOf(t143657.now()); Value e_67707 = element(t143658, 0.0); Value z_67708 = element(t143658, 1.0); Value n3_67709 = element(t143658, 2.0); Value w_67710 = element(t143658, 3.0); Value al_67711 = element(t143658, 4.0);
{
double m3_67712 = (num(f3_67692) / num(add(z_67708, dz_67693))); double W9_67713 = ((num(get(box11_67687, NM(4), SITE(99052))) / m3_67712) + G21_67703); double X02_67714 = (num(({ Value t143661 = get(K2_67685, NM(78), SITE(99053)); add(t143661, Value((({ Value t143660 = get(box11_67687, NM(7), SITE(99054)); (num(t143660) - num(({ const Value t143659[] = {get(K2_67685, NM(78), SITE(99055)), Value(1.0)}; call(PX_67695, undefined, t143659, uint32_t(2)); }))); }) / m3_67712))); })) - 3.0);
(void)({ const Value t143662 = c2_67686; invoke(t143662, NM(180), SITE(99056), nullptr, uint32_t(0)); });
{ double i_67715 = 0.0; double N9_67716 = Jround(((((num(n3_67709) * num(a2_67699)) * big4_67704) * W9_67713) / 40.0));
for (; (i_67715 < N9_67716); (i_67715 = (i_67715 + 1.0))) {
{
double k_67717 = (0.55 + (0.5 * num(({ const Value t143664[] = {Value(82.0), Value(i_67715), e_67707}; call(G.hash_264, undefined, t143664, uint32_t(3)); })))); const Value t143667 = listOf(({ const Value t143665[] = {({ const Value t143666[] = {Value(81.0), Value(i_67715), e_67707}; call(G.hash_264, undefined, t143666, uint32_t(3)); }), Value(W9_67713), Value(((num(get(self, NM(1264), SITE(99057))) * k_67717) + X02_67714))}; call(G.pass_1868, undefined, t143665, uint32_t(3)); })); Value d_67718 = element(t143667, 0.0); Value j_67719 = element(t143667, 1.0); Value X_67720 = add(Value(X02_67714), d_67718); double gust2_67721 = (0.5 + (0.5 * std::sin(({ double t143670 = ({ double t143669 = ({ double t143668 = (num(X_67720) * 0.21); (t143668 + (num(get(self, NM(1264), SITE(99058))) * 0.2)); }); (t143669 + (num(e_67707) * 2.0)); }); (t143670 + (std::sin((num(X_67720) * 0.07)) * 2.0)); }))));
if (less(({ const Value t143671[] = {Value(84.0), Value(i_67715), e_67707}; call(G.hash_264, undefined, t143671, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_67721))), 1)) {
continue;
}
double up6_67722 = ({ double t143674 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t143672[] = {Value(83.0), Value(i_67715), e_67707, j_67719}; call(G.hash_264, undefined, t143672, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_67721))); (t143674 + (0.05 * std::sin(({ double t143673 = (num(time_67698) * 9.0); (t143673 + i_67715); })))); }); Value x_67723 = ({ const Value t143675[] = {X_67720, z_67708}; call(PX_67695, undefined, t143675, uint32_t(2)); }); Value y_67724 = ({ const Value t143676[] = {add(({ const Value t143677 = world_67697; ({ const Value t143678[] = {X_67720}; invoke(t143677, NM(42), SITE(99059), t143678, uint32_t(1)); }); }), Value(up6_67722)), z_67708}; call(PY_67696, undefined, t143676, uint32_t(2)); });
(void)({ const Value t143679 = c2_67686; ({ const Value t143680[] = {x_67723, y_67724}; invoke(t143679, NM(187), SITE(99060), t143680, uint32_t(2)); }); });
(void)({ const Value t143681 = c2_67686; ({ const Value t143682[] = {add(x_67723, ({ const Value t143683[] = {Value(((num(add(own9_67700, Value((num(get(here3_67691, NM(302), SITE(99061))) * k_67717)))) * num(expo_67702)) * m3_67712)), Value((-34.0)), Value(34.0)}; call(G.clamp4_260, undefined, t143683, uint32_t(3)); })), Value((num(y_67724) - (0.02 * m3_67712)))}; invoke(t143681, NM(186), SITE(99062), t143682, uint32_t(2)); }); });
}
} }
(void)({ const Value t143686 = ({ const Value t143684[] = {(truthy(double(i32(num(e_67707)) & i32(1.0))) ? deep4_67706 : light5_67705), Value(({ double t143685 = (num(al_67711) * (0.4 + (0.6 * num(get(L5_67690, NM(293), SITE(99063)))))); (t143685 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_67701)) * num(expo_67702)) * m3_67712))), 0.5))); }))}; call(css12_67688, undefined, t143684, uint32_t(2)); }); set(c2_67686, NM(179), t143686, SITE(99064)); t143686; });
(void)({ const Value t143687 = w_67710; set(c2_67686, NM(183), t143687, SITE(99065)); t143687; });
(void)({ const Value t143688 = c2_67686; invoke(t143688, NM(184), SITE(99066), nullptr, uint32_t(0)); });
}
}
{ double i_67725 = 0.0;
for (; (i_67725 < 9.0); (i_67725 = (i_67725 + 1.0))) {
{
double W9_67726 = (75.0 + (45.0 * num(({ const Value t143690[] = {Value(84.0), Value(i_67725)}; call(G.hash_264, undefined, t143690, uint32_t(2)); })))); const Value t143696 = listOf(({ const Value t143691[] = {({ const Value t143692[] = {Value(86.0), Value(i_67725)}; call(G.hash_264, undefined, t143692, uint32_t(2)); }), Value(W9_67726), ({ Value t143695 = get(self, NM(78), SITE(99067)); add(t143695, Value(({ Value t143694 = get(self, NM(1264), SITE(99068)); (num(t143694) * (0.7 + (0.3 * num(({ const Value t143693[] = {Value(87.0), Value(i_67725)}; call(G.hash_264, undefined, t143693, uint32_t(2)); }))))); }))); })}; call(G.pass_1868, undefined, t143691, uint32_t(3)); })); Value d_67727 = element(t143696, 0.0); Value j_67728 = element(t143696, 1.0); double X_67729 = (num(d_67727) - (W9_67726 * 0.4)); double z_67730 = (16.0 + (34.0 * num(({ const Value t143697[] = {Value(85.0), Value(i_67725), j_67728}; call(G.hash_264, undefined, t143697, uint32_t(3)); })))); double m3_67731 = (num(f3_67692) / num(add(Value(z_67730), dz_67693)));
(void)({ Value t143706 = ({ const Value t143698[] = {add(get(self, NM(78), SITE(99069)), Value(X_67729)), Value(z_67730)}; call(PX_67695, undefined, t143698, uint32_t(2)); }); Value t143707 = ({ const Value t143699[] = {({ Value t143703 = add(({ const Value t143700 = world_67697; ({ const Value t143701[] = {add(get(self, NM(78), SITE(99070)), Value(X_67729))}; invoke(t143700, NM(42), SITE(99071), t143701, uint32_t(1)); }); }), Value(0.35)); add(t143703, Value((0.5 * num(({ const Value t143702[] = {Value(88.0), Value(i_67725), j_67728}; call(G.hash_264, undefined, t143702, uint32_t(3)); }))))); }), Value(z_67730)}; call(PY_67696, undefined, t143699, uint32_t(2)); }); double t143708 = ((5.0 + (12.0 * num(({ const Value t143704[] = {Value(89.0), Value(i_67725), j_67728}; call(G.hash_264, undefined, t143704, uint32_t(3)); })))) * m3_67731); double t143709 = ((0.3 + (0.6 * num(({ const Value t143705[] = {Value(90.0), Value(i_67725), j_67728}; call(G.hash_264, undefined, t143705, uint32_t(3)); })))) * m3_67731); Value t143710 = (truthy(double(i32(i_67725) & i32(1.0))) ? light5_67705 : deep4_67706); f1914(c2_67686, t143706, t143707, Value(t143708), Value(t143709), t143710, Value((0.26 * num(a2_67699)))); });
}
} }
return undefined;
}
// lying 56164
Value w10705(const Call& c) { (void)c;     Value p_67909 = c[0]; Value n3_67910 = c[1]; Value t143957 = c[2]; if (t143957.undef()) t143957 = Value(object()); Value s2_67911 = t143957; 
{ double i_67912 = 0.0;
for (; less(Value(i_67912), n3_67910, 0); (i_67912 = (i_67912 + 1.0))) {
{
double o_67913 = ((Jmod((i_67912 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t143959 = p_67909; ({ const Value t143960[] = {Value(((-0.315) + o_67913)), Value((i_67912 * 0.205)), Value(0.63), Value(0.2), ({ const Value t143961 = p_67909; ({ const Value t143962[] = {Value(0.0), Value((i_67912 * 0.205)), Value(0.0), Value(((i_67912 * 0.205) + 0.2)), listed({Value(0.0), TX(1748)}), listed({Value(0.55), TX(482)}), listed({Value(1.0), TX(7341)})}; invoke(t143961, NM(266), SITE(99263), t143962, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t143959, NM(158), SITE(99264), t143960, uint32_t(7)); }); });
{ double q2_67914 = (-4.0);
for (; (q2_67914 < 5.0); (q2_67914 = (q2_67914 + 1.0))) {
(void)({ const Value t143964 = p_67909; ({ const Value t143965[] = {listed({listed({Value(((q2_67914 * 0.066) + o_67913)), Value(((i_67912 * 0.205) + 0.035))}), listed({Value(({ double t143966 = ((q2_67914 * 0.066) + o_67913); (t143966 + (truthy(double(i32(q2_67914) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_67912 * 0.205) + 0.165))})}), TX(7342), Value(0.008)}; invoke(t143964, NM(204), SITE(99265), t143965, uint32_t(3)); }); });
} }
(void)({ const Value t143967 = p_67909; ({ const Value t143968[] = {listed({listed({Value(((-0.27) + o_67913)), Value(((i_67912 * 0.205) + 0.18))}), listed({Value((0.27 + o_67913)), Value(((i_67912 * 0.205) + 0.18))})}), TX(7343), Value(0.01)}; invoke(t143967, NM(204), SITE(99266), t143968, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 58668
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value __68745 = c[0]; Value i_68746 = c[1]; 
double e_68747 = ((-18.0) + (num(i_68746) * 0.5));
double q2_68748 = 0.0;
Value at18_68749 = ({ const Value t145946[] = {G.SE_2015, Value(e_68747), G.W4_2038}; call(G.near4_2037, undefined, t145946, uint32_t(3)); });
{ double k_68751 = 0.0;
for (; (k_68751 < 4.0); (k_68751 = (k_68751 + 1.0))) {
if (truthy(({ Value t145948 = G.W4_2038; element(t145948, k_68751); }))) {
{
double j_68752 = ({ double t145949 = (num(at18_68749) - 1.0); (t145949 + k_68751); });
(void)(q2_68748 = ({ double t145954 = q2_68748; (t145954 + ({ Value t145953 = ({ Value t145950 = G.W4_2038; element(t145950, k_68751); }); (num(t145953) * ({ double t145952 = (0.55 * num(element(G.LUX_2021, (j_68752 * 3.0)))); (t145952 + (0.45 * num(({ Value t145951 = G.LUX_2021; element(t145951, (num(add(G.NS_2027, Value(j_68752))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_68750 = 0.0;
{ double k_68753 = 0.0;
for (; (k_68753 < 4.0); (k_68753 = (k_68753 + 1.0))) {
if (truthy(({ Value t145956 = G.W4_2038; element(t145956, k_68753); }))) {
(void)(s2_68750 = ({ double t145965 = s2_68750; (t145965 + ({ Value t145964 = ({ Value t145957 = G.W4_2038; element(t145957, k_68753); }); (num(t145964) * ({ double t145963 = (0.55 * num(({ Value t145959 = G.SUN_2020; element(t145959, (({ double t145958 = (num(at18_68749) - 1.0); (t145958 + k_68753); }) * 12.0)); }))); (t145963 + (0.45 * num(({ Value t145962 = G.SUN_2020; element(t145962, (({ double t145961 = (num(G.NS_2027) * 4.0); (t145961 + (({ double t145960 = (num(at18_68749) - 1.0); (t145960 + k_68753); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t145967 = Jpow(10.0, q2_68748); (t145967 + ({ double t145966 = Jpow(10.0, s2_68750); (t145966 * Jmax(0.0, std::sin((e_68747 * G.RAD6_2026)))); })); })));
}
// gable 59822
Value w10965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_68956 = c[0]; Value X12_68957 = c[1]; Value d0_68958 = c[2]; Value d1_68959 = c[3]; Value y02_68960 = c[4]; Value y12_68961 = c[5]; Value up6_68962 = c[6]; Value c2_68963 = c[7]; Value roof6_68964 = c[8]; Value t146362 = c[9]; if (t146362.undef()) t146362 = Value(0.4); Value over24_68965 = t146362; 
double m3_68966 = (num(add(d0_68958, d1_68959)) / 2.0);
(void)({ const Value t146363 = self; ({ const Value t146364[] = {X02_68956, X12_68957, d0_68958, d1_68959, y02_68960, y12_68961, c2_68963}; invoke(t146363, NM(113), SITE(100738), t146364, uint32_t(7)); }); });
for (Walk t146365(listed({X02_68956, X12_68957})); t146365.next();) { Value X_68967 = t146365.now();
(void)({ const Value t146366 = self; ({ const Value t146367[] = {listed({listed({X_68967, y12_68961, d0_68958}), listed({X_68967, y12_68961, d1_68959}), listed({X_68967, add(y12_68961, up6_68962), Value(m3_68966)}), listed({X_68967, add(y12_68961, up6_68962), Value(m3_68966)})}), ({ const Value t146368[] = {c2_68963, Value(0.74)}; call(G.dim_2106, undefined, t146368, uint32_t(2)); })}; invoke(t146366, NM(838), SITE(100739), t146367, uint32_t(2)); }); });
}
(void)({ const Value t146369 = self; ({ const Value t146370[] = {Value((num(X02_68956) - num(over24_68965))), add(X12_68957, over24_68965), Value((num(d0_68958) - num(over24_68965))), Value(m3_68966), Value((num(y12_68961) - ({ double t146371 = (num(over24_68965) * num(up6_68962)); (t146371 / (m3_68966 - num(d0_68958))); }))), add(y12_68961, up6_68962), roof6_68964}; invoke(t146369, NM(462), SITE(100740), t146370, uint32_t(7)); }); });
(void)({ const Value t146372 = self; ({ const Value t146373[] = {Value((num(X02_68956) - num(over24_68965))), add(X12_68957, over24_68965), add(d1_68959, over24_68965), Value(m3_68966), Value((num(y12_68961) - ({ double t146374 = (num(over24_68965) * num(up6_68962)); (t146374 / (m3_68966 - num(d0_68958))); }))), add(y12_68961, up6_68962), ({ const Value t146375[] = {roof6_68964, Value(0.8)}; call(G.dim_2106, undefined, t146375, uint32_t(2)); })}; invoke(t146372, NM(462), SITE(100741), t146373, uint32_t(7)); }); });
return undefined;
}
// parasol 59995
Value w10981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69086 = c[0]; Value d_69087 = c[1]; Value c2_69088 = c[2]; Value t146664 = c[3]; if (t146664.undef()) t146664 = Value(2.3); Value y_69089 = t146664; Value t146665 = c[4]; if (t146665.undef()) t146665 = Value(1.35); Value r_69090 = t146665; 
(void)({ const Value t146666 = self; ({ const Value t146667[] = {X_69086, d_69087}; invoke(t146666, NM(54), SITE(100900), t146667, uint32_t(2)); }); });
(void)({ const Value t146668 = self; ({ const Value t146669[] = {X_69086, d_69087, Value(0.0), add(y_69089, Value(0.35)), Value(0.05), get(G.C2_2107, NM(358), SITE(100901))}; invoke(t146668, NM(498), SITE(100902), t146669, uint32_t(6)); }); });
for (Walk t146670(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t146670.next();) { const Value t146671 = listOf(t146670.now()); Value a2_69091 = element(t146671, 0.0); Value b_69092 = element(t146671, 1.0); Value q2_69093 = element(t146671, 2.0);
(void)({ const Value t146672 = self; ({ const Value t146673[] = {listed({listed({add(X_69086, Value((num(a2_69091) * num(r_69090)))), y_69089, Value((num(d_69087) - 0.5))}), listed({add(X_69086, Value((num(b_69092) * num(r_69090)))), y_69089, Value((num(d_69087) - 0.5))}), listed({add(X_69086, Value((num(b_69092) * 0.06))), add(y_69089, Value(0.5)), d_69087}), listed({add(X_69086, Value((num(a2_69091) * 0.06))), add(y_69089, Value(0.5)), d_69087})}), ({ const Value t146674[] = {c2_69088, q2_69093}; call(G.dim_2106, undefined, t146674, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t146672, NM(838), SITE(100903), t146673, uint32_t(4)); }); });
}
return undefined;
}
// cane2 60571
Value f11041(Value X_69551, double d_69552, double h4_69553, double lean5_69554, Value K2_69524, Value bam_69529) { Globals& G = *now_; if (missing(lean5_69554)) lean5_69554 = 0.0; 
(void)({ const Value t147572 = K2_69524; ({ const Value t147573[] = {listed({listed({Value((num(X_69551) - 0.04)), Value(0.0), Value(d_69552)}), listed({add(X_69551, Value(0.04)), Value(0.0), Value(d_69552)}), listed({add(add(X_69551, Value(0.04)), Value(lean5_69554)), Value(h4_69553), Value(d_69552)}), listed({Value(((num(X_69551) - 0.04) + lean5_69554)), Value(h4_69553), Value(d_69552)})}), bam_69529}; invoke(t147572, NM(838), SITE(101304), t147573, uint32_t(2)); }); });
(void)({ const Value t147574 = K2_69524; ({ const Value t147575[] = {listed({listed({X_69551, Value(0.0), Value((d_69552 - 0.04))}), listed({X_69551, Value(0.0), Value((d_69552 + 0.04))}), listed({add(X_69551, Value(lean5_69554)), Value(h4_69553), Value((d_69552 + 0.04))}), listed({add(X_69551, Value(lean5_69554)), Value(h4_69553), Value((d_69552 - 0.04))})}), ({ const Value t147576[] = {bam_69529, Value(0.8)}; call(G.dim_2106, undefined, t147576, uint32_t(2)); })}; invoke(t147574, NM(838), SITE(101305), t147575, uint32_t(2)); }); });
return undefined;
}
// villa 67771
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70603 = c[0]; Value i_70604 = c[1]; Value T6_70605 = c[2]; 
Value A3_70606 = ({ const Value t150279[] = {K2_70603, i_70604, T6_70605, Value(20.0)}; call(G.across_2233, undefined, t150279, uint32_t(4)); });
if (!truthy(A3_70606)) {
return undefined;
}
Value P15_70607 = ({ const Value t150280[] = {K2_70603, ({ Obj* t150281 = object(2); copyInto(t150281, get(A3_70606, NM(571), SITE(102754))); t150281->put(NM(265), Value((num(get(get(A3_70606, NM(571), SITE(102755)), NM(265), SITE(102756))) * 1.15))); Value{t150281}; }), made(SHAPE(260), {Value((less(({ const Value t150282 = T6_70605; ({ const Value t150283[] = {Value(1.0)}; invoke(t150282, NM(158), SITE(102757), t150283, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2238, undefined, t150280, uint32_t(3)); }); Value q2_70608 = ({ Value t150286 = G.SKIN5_2228; element(t150286, double(i32((num(({ const Value t150284 = T6_70605; ({ const Value t150285[] = {Value(2.0)}; invoke(t150284, NM(158), SITE(102758), t150285, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_70609 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t150287 = P15_70607; ({ const Value t150288[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2230}; invoke(t150287, NM(113), SITE(102759), t150288, uint32_t(5)); }); });
(void)({ const Value t150289 = P15_70607; ({ const Value t150290[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t150289, NM(113), SITE(102760), t150290, uint32_t(5)); }); });
(void)({ const Value t150291 = P15_70607; ({ const Value t150292[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_70609, Value(Jmax(1.0, (0.8 * num(get(P15_70607, NM(265), SITE(102761))))))}; invoke(t150291, NM(276), SITE(102762), t150292, uint32_t(3)); }); });
(void)({ const Value t150293 = P15_70607; ({ const Value t150294[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_70608}; invoke(t150293, NM(113), SITE(102763), t150294, uint32_t(5)); }); });
(void)({ const Value t150295 = P15_70607; ({ const Value t150296[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_70604, NM(137), SITE(102764))}; invoke(t150295, NM(284), SITE(102765), t150296, uint32_t(9)); }); });
(void)({ const Value t150297 = P15_70607; ({ const Value t150298[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_70604, NM(137), SITE(102766)), Value(3.0))}; invoke(t150297, NM(284), SITE(102767), t150298, uint32_t(9)); }); });
(void)({ const Value t150299 = P15_70607; ({ const Value t150300[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_70604, NM(137), SITE(102768)), Value(4.0))}; invoke(t150299, NM(284), SITE(102769), t150300, uint32_t(9)); }); });
(void)({ const Value t150301 = P15_70607; ({ const Value t150302[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t150303 = P15_70607; ({ const Value t150304[] = {G.TERRA_2229}; invoke(t150303, NM(279), SITE(102770), t150304, uint32_t(1)); }); })}; invoke(t150301, NM(275), SITE(102771), t150302, uint32_t(2)); }); });
(void)({ const Value t150305 = P15_70607; ({ const Value t150306[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_70608}; invoke(t150305, NM(113), SITE(102772), t150306, uint32_t(5)); }); });
(void)({ const Value t150307 = P15_70607; ({ const Value t150308[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t150309 = P15_70607; ({ const Value t150310[] = {G.TERRA_2229}; invoke(t150309, NM(279), SITE(102773), t150310, uint32_t(1)); }); })}; invoke(t150307, NM(275), SITE(102774), t150308, uint32_t(2)); }); });
{ double e_70610 = 0.0;
for (; (e_70610 < 5.0); (e_70610 = (e_70610 + 1.0))) {
(void)({ const Value t150312 = P15_70607; ({ const Value t150313[] = {listed({listed({Value(((-7.0) + (e_70610 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_70610 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_70610 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_70610 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_70610 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t150312, NM(275), SITE(102775), t150313, uint32_t(3)); }); });
} }
(void)({ const Value t150314 = P15_70607; ({ const Value t150315[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_70609, Value(1.0)}; invoke(t150314, NM(276), SITE(102776), t150315, uint32_t(3)); }); });
for (Walk t150316(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t150316.next();) { const Value t150317 = listOf(t150316.now()); Value a2_70611 = element(t150317, 0.0); Value h4_70612 = element(t150317, 1.0);
(void)({ const Value t150318[] = {P15_70607, a2_70611, Value(7.0), h4_70612, Value(double(i32(num(a2_70611)) & i32(3.0)))}; call(G.cypress_2236, undefined, t150318, uint32_t(5)); });
}
for (Walk t150319(listed({Value((-25.0)), Value(24.0)})); t150319.next();) { Value a2_70613 = t150319.now();
(void)({ const Value t150320[] = {P15_70607, a2_70613, Value(8.0), Value(9.0), Value(double(i32(num(a2_70613)) & i32(7.0)))}; call(G.palm2_2237, undefined, t150320, uint32_t(5)); });
}
(void)({ const Value t150321 = P15_70607; ({ const Value t150322[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(91), Value(1.0)}; invoke(t150321, NM(291), SITE(102777), t150322, uint32_t(5)); }); });
(void)({ const Value t150323 = P15_70607; ({ const Value t150324[] = {Value(56.0), Value(0.0), Value(23.0), TX(91), Value(3.0)}; invoke(t150323, NM(291), SITE(102778), t150324, uint32_t(5)); }); });
(void)({ const Value t150325 = P15_70607; ({ const Value t150326[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t150325, NM(282), SITE(102779), t150326, uint32_t(3)); }); });
{ double e_70614 = 0.0;
for (; (e_70614 < 8.0); (e_70614 = (e_70614 + 1.0))) {
(void)({ const Value t150328 = P15_70607; ({ const Value t150329[] = {Value(((-42.0) + (e_70614 * 12.0))), Value(6.0), Value(1.5), G.WARM4_466, Value(0.9)}; invoke(t150328, NM(287), SITE(102780), t150329, uint32_t(5)); }); });
} }
(void)({ const Value t150330[] = {K2_70603, P15_70607, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_477, undefined, t150330, uint32_t(6)); });
return undefined;
}
// function 70207
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value e_71890 = c[0]; 
return ({ const Value t153403 = ({ const Value t153402[] = {e_71890}; call(G.open4_2337, undefined, t153402, uint32_t(1)); }); !truthy(t153403) ? t153403 : Value(less(get(get(e_71890, NM(151), SITE(104699)), NM(42), SITE(104700)), Value(2150.0), 0)); });
}
// function 70298
Value w11470(const Call& c) { (void)c;   const Value h4_71899 = c.fn->held_()[0];  Value s2_71901 = c[0]; 
Value l_71902 = Value(array()); double n3_71903 = 9.0;
{ double e_71904 = 0.0;
for (; (e_71904 <= n3_71903); (e_71904 = (e_71904 + 1.0))) {
(void)({ const Value t153412 = l_71902; ({ const Value t153413[] = {listed({Value((-(0.03 + ({ double t153415 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_71904) / n3_71903))))); (t153415 * (0.85 + (0.3 * num(({ const Value t153414[] = {s2_71901, Value(e_71904)}; call(h4_71899, undefined, t153414, uint32_t(2)); }))))); })))), Value(((e_71904 / n3_71903) * 0.96))})}; invoke(t153412, NM(2), SITE(104709), t153413, uint32_t(1)); }); });
} }
(void)({ const Value t153416 = l_71902; ({ const Value t153417[] = {listed({Value(0.0), Value(1.0)})}; invoke(t153416, NM(2), SITE(104710), t153417, uint32_t(1)); }); });
{ double e_71905 = n3_71903;
for (; (e_71905 >= 0.0); (e_71905 = (e_71905 - 1.0))) {
(void)({ const Value t153419 = l_71902; ({ const Value t153420[] = {listed({Value((0.03 + ({ double t153422 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_71905) / n3_71903))))); (t153422 * (0.85 + (0.3 * num(({ const Value t153421[] = {s2_71901, Value(e_71905), Value(1.0)}; call(h4_71899, undefined, t153421, uint32_t(3)); }))))); }))), Value(((e_71905 / n3_71903) * 0.96))})}; invoke(t153419, NM(2), SITE(104711), t153420, uint32_t(1)); }); });
} }
(void)({ const Value t153425 = ({ const Value t153423 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t153424[] = {Value(function(w11471, "", 1, {h4_71899, s2_71901}, 2))}; invoke(t153423, NM(16), SITE(104712), t153424, uint32_t(1)); }); }); set(l_71902, NM(273), t153425, SITE(104713)); t153425; });
return l_71902;
}
// function 70417
Value w11482(const Call& c) { (void)c;   const Value k_71951 = c.fn->held_()[0]; const Value dx_71949 = c.fn->held_()[1]; const Value n3_71953 = c.fn->held_()[2];  Value v_71954 = c[0]; Value i_71955 = c[1]; 
if (((equal(k_71951, TX(2032)) || (equal(k_71951, TX(7128)) && (Jmod(num(i_71955), 7.0) == 5.0))) || (((equal(k_71951, TX(264)) || equal(k_71951, TX(2035))) || equal(k_71951, TX(480))) && !truthy(double(i32(num(i_71955)) & i32(1.0)))))) {
(void)({ const double t153604 = num(({ const Value t153602 = add(v_71954, dx_71949); ({ const Value t153603[] = {Value(3.0)}; invoke(t153602, NM(195), SITE(104824), t153603, uint32_t(1)); }); })); put(n3_71953, i_71955, Value(t153604)); t153604; });
}
return undefined;
}
// saguaro 70568
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72062 = c[0]; 
Value m3_72063 = listed({({ const Value t153780[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2368, undefined, t153780, uint32_t(4)); })}); double n3_72064 = (1.0 + double(i32((num(({ const Value t153781[] = {s2_72062, Value(1.0)}; call(G.hash_264, undefined, t153781, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_72065 = 0.0;
for (; (i_72065 < n3_72064); (i_72065 = (i_72065 + 1.0))) {
{
double d_72066 = (truthy(double(i32(i_72065) & i32(1.0))) ? 1.0 : (-1.0)); double y_72067 = (0.3 + (0.26 * num(({ const Value t153783[] = {s2_72062, Value(i_72065), Value(2.0)}; call(G.hash_264, undefined, t153783, uint32_t(3)); })))); double r_72068 = (0.1 + (0.05 * num(({ const Value t153784[] = {s2_72062, Value(i_72065), Value(3.0)}; call(G.hash_264, undefined, t153784, uint32_t(3)); })))); double top3_72069 = Jmin(0.94, ((y_72067 + 0.22) + (0.3 * num(({ const Value t153785[] = {s2_72062, Value(i_72065), Value(4.0)}; call(G.hash_264, undefined, t153785, uint32_t(3)); }))))); double w_72070 = 0.031;
(void)({ const Value t153786 = m3_72063; ({ const Value t153787[] = {listed({listed({Value(0.0), Value((y_72067 - w_72070))}), listed({Value(((d_72066 * r_72068) * 0.7)), Value((y_72067 - w_72070))}), listed({Value((d_72066 * (r_72068 + w_72070))), Value((y_72067 + 0.06))}), listed({Value((d_72066 * (r_72068 + w_72070))), Value((top3_72069 - w_72070))}), listed({Value((d_72066 * (r_72068 + (w_72070 * 0.6)))), Value(top3_72069)}), listed({Value((d_72066 * (r_72068 - (w_72070 * 0.6)))), Value(top3_72069)}), listed({Value((d_72066 * (r_72068 - w_72070))), Value((top3_72069 - w_72070))}), listed({Value((d_72066 * (r_72068 - w_72070))), Value((y_72067 + 0.07))}), listed({Value(((d_72066 * r_72068) * 0.5)), Value((y_72067 + w_72070))}), listed({Value(0.0), Value((y_72067 + w_72070))})})}; invoke(t153786, NM(2), SITE(104936), t153787, uint32_t(1)); }); });
}
} }
return ({ const Value t153788[] = {m3_72063}; call(G.many_2365, undefined, t153788, uint32_t(1)); });
}
// function 71095
Value w11540(const Call& c) { (void)c;   const Value P15_72191 = c.fn->held_()[0];  const Value t154032 = listOf(c[0]); Value x_72202 = element(t154032, 0.0); Value y_72203 = element(t154032, 1.0); 
return listed({({ const Value t154033 = P15_72191; ({ const Value t154034[] = {x_72202}; invoke(t154033, NM(114), SITE(105033), t154034, uint32_t(1)); }); }), ({ const Value t154035 = P15_72191; ({ const Value t154036[] = {y_72203}; invoke(t154035, NM(271), SITE(105034), t154036, uint32_t(1)); }); })});
}
// diner 71118
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72208 = c[0]; Value i_72209 = c[1]; Value T6_72210 = c[2]; 
const Value t154039 = T6_72210; needObject(t154039); Value r_72211 = get(t154039, NM(158), SITE(105037)); Value P15_72212 = ({ const Value t154040[] = {K2_72208, get(T6_72210, NM(114), SITE(105038)), add(get(T6_72210, NM(8), SITE(105039)), Value(1.0)), get(T6_72210, NM(265), SITE(105040)), get(T6_72210, NM(49), SITE(105041))}; call(G.pen4_2359, undefined, t154040, uint32_t(5)); }); Value mat5_72213 = ({ const Value t154041[] = {K2_72208}; call(G.near5_2357, undefined, t154041, uint32_t(1)); }); Value steel_72214 = ({ const Value t154042[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_72213, undefined, t154042, uint32_t(1)); }); Value red_72215 = ({ const Value t154043[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_72213, undefined, t154043, uint32_t(1)); }); const Value t154044 = K2_72208; needObject(t154044); Value c2_72216 = get(t154044, NM(160), SITE(105042)); Value L5_72217 = get(t154044, NM(192), SITE(105043));
(void)({ const double t154045 = 0.9; set(c2_72216, NM(183), Value(t154045), SITE(105044)); t154045; });
(void)({ const Value t154046 = P15_72212; ({ const Value t154047[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t154048[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_72213, undefined, t154048, uint32_t(1)); })}; invoke(t154046, NM(113), SITE(105045), t154047, uint32_t(5)); }); });
(void)({ const Value t154049 = P15_72212; ({ const Value t154050[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_72214}; invoke(t154049, NM(275), SITE(105046), t154050, uint32_t(2)); }); });
for (Walk t154051(listed({Value(0.95), Value(3.15)})); t154051.next();) { Value b_72220 = t154051.now();
(void)({ const Value t154052 = P15_72212; ({ const Value t154053[] = {Value((-9.8)), b_72220, Value(19.6), Value(0.16), red_72215, Value(false)}; invoke(t154052, NM(113), SITE(105047), t154053, uint32_t(6)); }); });
}
if (less(get(T6_72210, NM(265), SITE(105048)), Value(3.0), 1)) {
(void)({ const Value t154054 = P15_72212; ({ const Value t154055[] = {({ const Value t154056 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t154057[] = {Value(function(w11543, "", 1, {}, 2))}; invoke(t154056, NM(16), SITE(105049), t154057, uint32_t(1)); }); }), ({ const Value t154058 = K2_72208; ({ const Value t154059[] = {G.BLACK9_2354, Value(0.22)}; invoke(t154058, NM(263), SITE(105050), t154059, uint32_t(2)); }); }), Value(0.7)}; invoke(t154054, NM(276), SITE(105051), t154055, uint32_t(3)); }); });
}
Value gl_72218 = ({ const Value t154060 = K2_72208; ({ const Value t154061[] = {({ const Value t154062 = K2_72208; ({ const Value t154063[] = {({ const Value t154064 = L5_72217; ({ const Value t154065[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t154064, NM(297), SITE(105052), t154065, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_72217, NM(224), SITE(105053)))))}; invoke(t154062, NM(264), SITE(105054), t154063, uint32_t(3)); }); })}; invoke(t154060, NM(263), SITE(105055), t154061, uint32_t(1)); }); });
{ double e_72222 = 0.0;
for (; (e_72222 < 8.0); (e_72222 = (e_72222 + 1.0))) {
if (!(e_72222 == 4.0)) {
{
(void)({ const Value t154067 = P15_72212; ({ const Value t154068[] = {Value(((-9.2) + (e_72222 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_72218}; invoke(t154067, NM(113), SITE(105056), t154068, uint32_t(5)); }); });
if (less(({ const Value t154069[] = {Value((20.0 + e_72222))}; call(r_72211, undefined, t154069, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t154072 = ({ const Value t154070 = K2_72208; ({ const Value t154071[] = {G.BLACK9_2354, Value(0.55)}; invoke(t154070, NM(263), SITE(105057), t154071, uint32_t(2)); }); }); set(c2_72216, NM(27), t154072, SITE(105058)); t154072; });
(void)({ const Value t154073 = P15_72212; ({ const Value t154074[] = {Value(((-8.2) + (e_72222 * 2.32))), Value(2.32), Value(0.17), get(c2_72216, NM(27), SITE(105059))}; invoke(t154073, NM(262), SITE(105060), t154074, uint32_t(4)); }); });
(void)({ const Value t154075 = P15_72212; ({ const Value t154076[] = {Value(((-8.44) + (e_72222 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_72216, NM(27), SITE(105061)), Value(false)}; invoke(t154075, NM(113), SITE(105062), t154076, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t154077 = P15_72212; ({ const Value t154078[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_72215}; invoke(t154077, NM(113), SITE(105063), t154078, uint32_t(5)); }); });
(void)({ const Value t154079 = P15_72212; ({ const Value t154080[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_72218}; invoke(t154079, NM(113), SITE(105064), t154080, uint32_t(5)); }); });
(void)({ const Value t154081 = P15_72212; ({ const Value t154082[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t154083[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_72213, undefined, t154083, uint32_t(1)); })}; invoke(t154081, NM(113), SITE(105065), t154082, uint32_t(5)); }); });
Value on13_72219 = ({ const Value t154084[] = {K2_72208, get(i_72209, NM(137), SITE(105066))}; call(G.flick_2363, undefined, t154084, uint32_t(2)); });
(void)({ const Value t154085 = P15_72212; ({ const Value t154086[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t154085, NM(276), SITE(105067), t154086, uint32_t(1)); }); });
(void)({ const Value t154087[] = {K2_72208, ({ const Value t154088 = P15_72212; ({ const Value t154089[] = {Value(0.0)}; invoke(t154088, NM(114), SITE(105068), t154089, uint32_t(1)); }); }), ({ const Value t154090 = P15_72212; ({ const Value t154091[] = {Value(5.6)}; invoke(t154090, NM(271), SITE(105069), t154091, uint32_t(1)); }); }), Value((9.0 * num(get(T6_72210, NM(265), SITE(105070))))), get(G.NEON2_2356, NM(24), SITE(105071)), Value(((0.36 * num(get(L5_72217, NM(224), SITE(105072)))) * num(on13_72219)))}; call(G.glow2_2360, undefined, t154087, uint32_t(6)); });
(void)({ const Value t154092 = P15_72212; ({ const Value t154093[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t154094[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_72213, undefined, t154094, uint32_t(1)); })}; invoke(t154092, NM(275), SITE(105073), t154093, uint32_t(2)); }); });
(void)({ const Value t154095[] = {K2_72208, P15_72212, TX(7164), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2356, NM(24), SITE(105074)), on13_72219}; call(G.neonText_2362, undefined, t154095, uint32_t(8)); });
(void)({ const Value t154096[] = {K2_72208, P15_72212, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2356, NM(1643), SITE(105075)), Value(1.0)}; call(G.tube4_2361, undefined, t154096, uint32_t(5)); });
(void)({ const Value t154097[] = {K2_72208, P15_72212, (less(({ const Value t154098[] = {Value(3.0)}; call(r_72211, undefined, t154098, uint32_t(1)); }), Value(0.5), 0) ? TX(7819) : TX(7165)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2356, NM(1069), SITE(105076))}; call(G.neonText_2362, undefined, t154097, uint32_t(7)); });
(void)({ const Value t154099 = P15_72212; ({ const Value t154100[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t154099, NM(276), SITE(105077), t154100, uint32_t(1)); }); });
if (less(get(L5_72217, NM(224), SITE(105078)), Value(0.01), 1)) {
{
(void)({ const Value t154103 = ({ const Value t154101 = K2_72208; ({ const Value t154102[] = {G.WARM11_2353, Value((0.12 * num(get(L5_72217, NM(224), SITE(105079)))))}; invoke(t154101, NM(263), SITE(105080), t154102, uint32_t(2)); }); }); set(c2_72216, NM(27), t154103, SITE(105081)); t154103; });
(void)({ const Value t154104 = c2_72216; ({ const Value t154105[] = {({ const Value t154106 = P15_72212; ({ const Value t154107[] = {Value((-10.0))}; invoke(t154106, NM(114), SITE(105082), t154107, uint32_t(1)); }); }), ({ const Value t154108 = P15_72212; ({ const Value t154109[] = {Value(0.0)}; invoke(t154108, NM(271), SITE(105083), t154109, uint32_t(1)); }); }), Value((20.0 * num(get(T6_72210, NM(265), SITE(105084))))), Value((1.6 * num(get(T6_72210, NM(265), SITE(105085)))))}; invoke(t154104, NM(46), SITE(105086), t154105, uint32_t(4)); }); });
}
}
(void)({ const Value t154110[] = {K2_72208, i_72209, Value((num(get(i_72209, NM(139), SITE(105087))) - 5.0)), ({ const Value t154111 = listed({listed({Value((-13.0)), TX(1639), TX(7820), Value(1.0)}), listed({Value(15.5), TX(351), TX(7821), Value((-1.0))}), listed({Value(17.6), TX(351), TX(1382), Value((-1.0))})}); ({ const Value t154112[] = {Value(function(w11544, "", 2, {r_72211}, 2))}; invoke(t154111, NM(53), SITE(105088), t154112, uint32_t(1)); }); })}; call(G.cars_2390, undefined, t154110, uint32_t(4)); });
(void)({ const Value t154113[] = {K2_72208, Value((1.0 - num(({ const Value t154114[] = {K2_72208, ({ const Value t154115[] = {Value(62.0)}; call(r_72211, undefined, t154115, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2391, undefined, t154114, uint32_t(4)); })))), Value(function(w11545, "", 0, {K2_72208, i_72209}, 2))}; call(G.shown_2392, undefined, t154113, uint32_t(3)); });
return undefined;
}
// range2 72274
Value w11656(const Call& c) { (void)c;     Value near__72901 = c[0]; Value far_2_72902 = c[1]; Value w_72903 = c[2]; 
return Value(function(w11657, "", 5, {near__72901, far_2_72902, w_72903}, 2));
}
// function 72852
Value w11701(const Call& c) { (void)c;   const Value t_73109 = c.fn->held_()[0]; const double room9_73111 = num(c.fn->held_()[1]); const Value busy3_73112 = c.fn->held_()[2];  const Value t156615 = listOf(c[0]); Value h4_73117 = element(t156615, 0.0); const Value t156616 = listOf(element(t156615, 1.0)); Value what_73118 = element(t156616, 0.0); Value z_73119 = element(t156616, 1.0); Value i_73120 = c[1]; 
Value s2_73121 = ({ Value t156618 = add(get(t_73109, NM(78), SITE(106639)), Value(350.0)); add(t156618, Value((room9_73111 * num(({ Value t156617 = add(i_73120, Value(0.3)); add(t156617, Value((0.4 * num(h4_73117)))); }))))); });
for (Walk t156619(busy3_73112); t156619.next();) { Value q2_73122 = t156619.now();
if ((std::fabs(({ Value t156620 = get(q2_73122, NM(78), SITE(106640)); (num(t156620) - num(s2_73121)); })) < 190.0)) {
(void)(s2_73121 = ({ Value t156622 = get(q2_73122, NM(78), SITE(106641)); add(t156622, Value((({ Value t156621 = s2_73121; less(t156621, get(q2_73122, NM(78), SITE(106642)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1851), {what_73118, z_73119, s2_73121, Value(double(i32((num(h4_73117) * 10000.0)) | i32(0.0))), TX(204)});
}
// function 73143
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     const Value t156700 = listOf(c[0]); Value k_73172 = element(t156700, 0.0); Value f3_73173 = element(t156700, 1.0); 
return listed({k_73172, (truthy(({ const Value t156703 = G.FLOAT2_2468; ({ const Value t156704[] = {k_73172}; invoke(t156703, NM(306), SITE(106724), t156704, uint32_t(1)); }); })) ? f3_73173 : ({ const Value t156701 = global(NM(51), SITE(106722)); ({ const Value t156702[] = {Value(function(w11721, "", 3, {f3_73173}, 2)), made(SHAPE(970), {f3_73173})}; invoke(t156701, NM(470), SITE(106723), t156702, uint32_t(2)); }); }))});
}
// slottour 75887
Value w11965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74480 = c[0]; Value q2_74481 = c[1]; Value T6_74482 = c[2]; 
(void)({ const Value t159992[] = {K2_74480, q2_74481, Value(0.0), TX(1639), Value(5.6), TX(7913)}; call(G.lying2_2542, undefined, t159992, uint32_t(6)); });
if (!truthy(({ const Value t159993[] = {K2_74480}; call(G.out5_2534, undefined, t159993, uint32_t(1)); }))) {
return undefined;
}
{ double e_74483 = 0.0;
for (; (e_74483 < 6.0); (e_74483 = (e_74483 + 1.0))) {
(void)({ const Value t159995[] = {K2_74480, q2_74481, Value((4.0 + (e_74483 * 0.95))), made(SHAPE(1879), {Value((truthy(e_74483) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_74483) & i32(1.0))) ? 2.0 : 1.0)), ((e_74483 == 2.0) ? TX(978) : ((e_74483 == 4.0) ? TX(81) : ({ 0.0; undefined; }))), Value(((e_74483 == 5.0) ? 0.7 : 1.0))}), Value(e_74483)}; call(G.one4_2537, undefined, t159995, uint32_t(5)); });
} }
return undefined;
}
// function 76462
Value w12030(const Call& c) { (void)c;     const Value t160836 = listOf(c[0]); Value a2_74822 = element(t160836, 0.0); Value b_74823 = element(t160836, 1.0); 
return listed({Value(({ double t160837 = (num(a2_74822) * 0.95); (t160837 - (num(b_74823) * 0.3)); })), Value(({ double t160838 = (4.8 + (num(b_74823) * 0.95)); (t160838 + (num(a2_74822) * 0.3)); }))});
}
// function 76897
Value w12085(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75120 = c.fn->held_()[0]; const Value a2_75116 = c.fn->held_()[1]; const Value d_75118 = c.fn->held_()[2]; const Value b_75117 = c.fn->held_()[3]; const Value e_75119 = c.fn->held_()[4]; const Value K3_75124 = c.fn->held_()[5]; const Value v_75123 = c.fn->held_()[6];  Value k_75126 = c[0]; 
double u_75127 = (num(add(k_75126, Value(0.5))) / num(n3_75120));
return listed({({ const Value t161561[] = {a2_75116, d_75118, Value(u_75127)}; call(G.mix3_261, undefined, t161561, uint32_t(3)); }), ({ const Value t161562[] = {b_75117, e_75119, Value(u_75127)}; call(G.mix3_261, undefined, t161562, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t161563 = (num(get(K3_75124, NM(154), SITE(109711))) * num(v_75123)); (t161563 - (num(k_75126) * 0.85)); })))))});
}
// w 77107
Value f12098(double y_75257) { Globals& G = *now_; 
return ((y_75257 < 57.0) ? ({ const Value t161970[] = {Value(31.0), Value(17.0), Value(Jpow((y_75257 / 57.0), 0.8))}; call(G.mix3_261, undefined, t161970, uint32_t(3)); }) : ((y_75257 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t161971[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t161972[] = {Value(y_75257), Value(58.0), Value(150.0)}; call(G.ease_263, undefined, t161972, uint32_t(3)); })), 0.7))}; call(G.mix3_261, undefined, t161971, uint32_t(3)); })));
}
// raftcamp 77466
Value w12130(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75483 = c[0]; Value i_75484 = c[1]; Value T6_75485 = c[2]; 
Value P15_75486 = ({ const Value t162612[] = {K2_75483, ({ const Value t162613[] = {K2_75483, i_75484, T6_75485}; call(G.atRoad_2555, undefined, t162613, uint32_t(3)); })}; call(G.kit4_2553, undefined, t162612, uint32_t(2)); });
{
Value G21_75491 = get(({ Value t162616 = get(K2_75483, NM(400), SITE(110320)); element(t162616, get(({ const Value t162614 = get(K2_75483, NM(150), SITE(110321)); ({ const Value t162615[] = {get(i_75484, NM(78), SITE(110322)), Value(12.0)}; invoke(t162614, NM(54), SITE(110323), t162615, uint32_t(2)); }); }), NM(404), SITE(110324))); }), NM(392), SITE(110325));
(void)({ const Value t162617 = P15_75486; ({ const Value t162618[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t162619 = K2_75483; ({ const Value t162620[] = {({ const Value t162621 = K2_75483; ({ const Value t162622[] = {Value(0.0), ({ const Value t162623 = get(K2_75483, NM(192), SITE(110326)); ({ const Value t162624[] = {(truthy(({ const Value t162625 = global(NM(175), SITE(110327)); ({ const Value t162626[] = {G21_75491}; invoke(t162625, NM(1574), SITE(110328), t162626, uint32_t(1)); }); })) ? G21_75491 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t162623, NM(297), SITE(110329), t162624, uint32_t(1)); }); })}; invoke(t162621, NM(313), SITE(110330), t162622, uint32_t(2)); }); })}; invoke(t162619, NM(263), SITE(110331), t162620, uint32_t(1)); }); }), Value(false)}; invoke(t162617, NM(275), SITE(110332), t162618, uint32_t(3)); }); });
}
(void)f12131((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_75486);
(void)f12131((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_75486);
for (Walk t162627(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t162627.next();) { const Value t162628 = listOf(t162627.now()); Value a2_75492 = element(t162628, 0.0); Value q2_75493 = element(t162628, 1.0);
{
(void)({ const Value t162629 = P15_75486; ({ const Value t162630[] = {listed({listed({Value((num(a2_75492) - 1.7)), Value(0.0)}), listed({Value((num(a2_75492) - 0.3)), Value(1.3)}), listed({add(a2_75492, Value(0.4)), Value(1.3)}), listed({add(a2_75492, Value(1.7)), Value(0.0)})}), q2_75493}; invoke(t162629, NM(275), SITE(110333), t162630, uint32_t(2)); }); });
(void)({ const Value t162631 = P15_75486; ({ const Value t162632[] = {listed({listed({add(a2_75492, Value(0.4)), Value(1.3)}), listed({add(a2_75492, Value(1.7)), Value(0.0)}), listed({add(a2_75492, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t162631, NM(280), SITE(110334), t162632, uint32_t(2)); }); });
if (less(get(get(K2_75483, NM(192), SITE(110335)), NM(224), SITE(110336)), Value(0.3), 1)) {
(void)({ const Value t162633 = P15_75486; ({ const Value t162634[] = {a2_75492, Value(0.5), Value(2.0), G.WARM4_466, Value(0.5)}; invoke(t162633, NM(289), SITE(110337), t162634, uint32_t(5)); }); });
}
}
}
(void)({ const Value t162635 = P15_75486; ({ const Value t162636[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t162635, NM(113), SITE(110338), t162636, uint32_t(5)); }); });
(void)({ const Value t162637 = P15_75486; ({ const Value t162638[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_75486, NM(269), SITE(110339)), Value(1.0)}; invoke(t162637, NM(276), SITE(110340), t162638, uint32_t(3)); }); });
(void)({ const Value t162639 = P15_75486; ({ const Value t162640[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t162639, NM(113), SITE(110341), t162640, uint32_t(5)); }); });
(void)({ const Value t162641 = P15_75486; ({ const Value t162642[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t162641, NM(290), SITE(110342), t162642, uint32_t(7)); }); });
if (less(get(get(K2_75483, NM(192), SITE(110343)), NM(224), SITE(110344)), Value(0.3), 1)) {
(void)({ const Value t162643 = P15_75486; ({ const Value t162644[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t162643, NM(289), SITE(110345), t162644, uint32_t(5)); }); });
}
if (less(get(get(K2_75483, NM(151), SITE(110346)), NM(134), SITE(110347)), Value(0.3), 0)) {
(void)({ const Value t162645 = listed({listed({Value((-8.0)), made(SHAPE(1874), {Value((-1.0)), TX(979), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1442), {Value(1.0), TX(979)})}), listed({Value(4.4), made(SHAPE(1442), {Value((-1.0)), TX(1224)})}), listed({Value(5.4), made(SHAPE(1442), {Value((-1.0)), TX(1224)})}), listed({Value(9.6), made(SHAPE(264), {Value((-1.0)), TX(977)})})}); ({ const Value t162646[] = {Value(function(w12133, "", 2, {K2_75483, i_75484}, 2))}; invoke(t162645, NM(21), SITE(110348), t162646, uint32_t(1)); }); });
}
return undefined;
}
// function 78115
Value w12156(const Call& c) { (void)c;     Value k_75564 = c[0]; 
return listed({k_75564, listed({listed({TX(8307), TX(8308), TX(8309), TX(8310), TX(8311), TX(8312), TX(8313), TX(8314), TX(8315), TX(8316), TX(8317), TX(8318), TX(8319), TX(8320), TX(8321), TX(8322), TX(8323), TX(8324), TX(8325), TX(8326), TX(8327), TX(8328), TX(8329), TX(8330)}), listed({TX(8331), TX(8332), TX(8333), TX(8334), TX(8335), TX(8336), TX(8337), TX(8338), TX(8339), TX(8340), TX(8341), TX(8317), TX(8342), TX(8343)})})});
}
// smoke2 78527
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75871 = c[0]; Value P15_75872 = c[1]; Value x_75873 = c[2]; Value y_75874 = c[3]; Value t163108 = c[4]; if (t163108.undef()) t163108 = Value(9.0); Value tall2_75875 = t163108; Value t163109 = c[5]; if (t163109.undef()) t163109 = Value(0.22); Value a0_75876 = t163109; 
const Value t163110 = K2_75871; needObject(t163110); Value c2_75877 = get(t163110, NM(160), SITE(110514)); double w_75878 = ((-num(get(get(K2_75871, NM(151), SITE(110515)), NM(302), SITE(110516)))) * 0.25);
{ double j_75879 = 0.0;
for (; (j_75879 < 9.0); (j_75879 = (j_75879 + 1.0))) {
{
Value u_75880 = ({ Value t163112 = get(K2_75871, NM(154), SITE(110517)); f61(t163112, 0.09, j_75879, Value(9.0), undefined); });
(void)({ Value t163123 = ({ const Value t163113 = P15_75872; ({ const Value t163114[] = {({ Value t163116 = add(x_75873, Value((((w_75878 * num(u_75880)) * num(u_75880)) * 2.0))); add(t163116, Value((0.3 * num(({ const Value t163115[] = {Value(j_75879), Value(3.0), Value((num(get(K2_75871, NM(154), SITE(110518))) * 0.4))}; call(G.noise_265, undefined, t163115, uint32_t(3)); }))))); })}; invoke(t163113, NM(114), SITE(110519), t163114, uint32_t(1)); }); }); Value t163124 = ({ const Value t163117 = P15_75872; ({ const Value t163118[] = {add(y_75874, Value((num(u_75880) * num(tall2_75875))))}; invoke(t163117, NM(271), SITE(110520), t163118, uint32_t(1)); }); }); double t163125 = ({ double t163119 = (0.2 + (num(u_75880) * 1.1)); (t163119 * num(get(P15_75872, NM(265), SITE(110521)))); }); Value t163126 = ({ const Value t163120 = K2_75871; ({ const Value t163121[] = {get(get(K2_75871, NM(192), SITE(110522)), NM(303), SITE(110523)), G.WHITE13_2618, Value(0.3)}; invoke(t163120, NM(264), SITE(110524), t163121, uint32_t(3)); }); }); double t163127 = ({ double t163122 = (num(a0_75876) * 1.5); (t163122 * (1.0 - num(u_75880))); }); f69(c2_75877, t163123, t163124, t163125, t163126, Value(t163127), Value(j_75879)); });
}
} }
return undefined;
}
// meerkats 78875
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76118 = c[0]; Value q2_76119 = c[1]; Value T6_76120 = c[2]; 
Value P15_76121 = ({ const Value t163481[] = {K2_76118, q2_76119, T6_76120}; call(G.straight2_2630, undefined, t163481, uint32_t(3)); }); Value n3_76122 = ({ const Value t163482[] = {T6_76120, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2631, undefined, t163482, uint32_t(4)); });
(void)({ const Value t163483 = P15_76121; ({ const Value t163484[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t163485 = T6_76120; ({ const Value t163486[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t163485, NM(182), SITE(110725), t163486, uint32_t(1)); }); })}; invoke(t163483, NM(275), SITE(110726), t163484, uint32_t(2)); }); });
{ double j_76123 = 0.0;
for (; less(Value(j_76123), n3_76122, 0); (j_76123 = (j_76123 + 1.0))) {
(void)({ const Value t163488 = K2_76118; ({ const Value t163489[] = {TX(1244), Value(({ double t163493 = ({ double t163490 = (num(get(q2_76119, NM(78), SITE(110727))) - 1.2); (t163490 + ((j_76123 * 2.6) / num(n3_76122))); }); (t163493 + (0.2 * num(({ const Value t163491 = T6_76120; ({ const Value t163492[] = {Value((20.0 + j_76123))}; invoke(t163491, NM(158), SITE(110728), t163492, uint32_t(1)); }); })))); })), get(q2_76119, NM(139), SITE(110729)), made(SHAPE(1953), {Value(((std::sin(({ double t163494 = (num(get(K2_76118, NM(154), SITE(110730))) * 0.7); (t163494 + (j_76123 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t163495 = P15_76121; ({ const Value t163496[] = {Value((0.12 + (0.1 * double(i32(j_76123) & i32(1.0)))))}; invoke(t163495, NM(271), SITE(110731), t163496, uint32_t(1)); }); }), Value(1.15)})}; invoke(t163488, NM(1114), SITE(110732), t163489, uint32_t(4)); }); });
} }
return undefined;
}
// tortoises 78880
Value w12288(const Call& c) { (void)c;     Value K2_76124 = c[0]; Value q2_76125 = c[1]; Value T6_76126 = c[2]; 
double u_76127 = ({ double t163499 = (num(get(K2_76124, NM(154), SITE(110733))) * 0.02); (t163499 + (num(({ const Value t163497 = T6_76126; ({ const Value t163498[] = {Value(1.0)}; invoke(t163497, NM(158), SITE(110734), t163498, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t163500 = K2_76124; ({ const Value t163501[] = {TX(1379), add(get(q2_76125, NM(78), SITE(110735)), Value((2.4 * std::sin(u_76127)))), get(q2_76125, NM(139), SITE(110736)), made(SHAPE(1943), {Value(((std::cos(u_76127) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_76124, NM(154), SITE(110737))) * 0.06)), Value(1.25)})}; invoke(t163500, NM(1114), SITE(110738), t163501, uint32_t(4)); }); });
return undefined;
}
// tailor 79132
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76324 = c[0]; Value q2_76325 = c[1]; Value T6_76326 = c[2]; 
Value P15_76327 = ({ const Value t164157[] = {K2_76324, q2_76325, T6_76326}; call(G.straight2_2630, undefined, t164157, uint32_t(3)); });
(void)({ const Value t164158[] = {K2_76324, P15_76327, Value(0.0), Value(3.4), Value(2.2), ({ const Value t164159 = T6_76326; ({ const Value t164160[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t164159, NM(182), SITE(111154), t164160, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t164158, uint32_t(6)); });
(void)({ const Value t164161 = P15_76327; ({ const Value t164162[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_76326, NM(269), SITE(111155)), Value(0.9)}; invoke(t164161, NM(276), SITE(111156), t164162, uint32_t(3)); }); });
{ Box* e_76328 = box(Value(0.0));
for (bool t164163 = false;; t164163 = true) { if (t164163) { e_76328 = box(e_76328->v); (e_76328->v = Value((num(e_76328->v) + 1.0)));
 } if (!less(e_76328->v, Value(4.0), 0)) break;
{
double a2_76329 = ((-1.5) + (num(e_76328->v) * 0.8)); Value col_76330 = ({ const Value t164164 = T6_76326; ({ const Value t164165[] = {({ const Value t164166 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164167[] = {Value(function(w12326, "", 1, {q2_76325, Value(reinterpret_cast<uint64_t>(e_76328), 0)}, 2))}; invoke(t164166, NM(16), SITE(111157), t164167, uint32_t(1)); }); })}; invoke(t164164, NM(182), SITE(111158), t164165, uint32_t(1)); }); });
(void)({ const Value t164168 = P15_76327; ({ const Value t164169[] = {listed({listed({Value(a2_76329), Value(1.84)}), listed({Value((a2_76329 - 0.12)), Value(1.6)}), listed({Value((a2_76329 + 0.02)), Value(1.55)}), listed({Value((a2_76329 - 0.08)), Value(0.95)}), listed({Value((a2_76329 + 0.5)), Value(0.95)}), listed({Value((a2_76329 + 0.4)), Value(1.55)}), listed({Value((a2_76329 + 0.54)), Value(1.6)}), listed({Value((a2_76329 + 0.42)), Value(1.84)})}), col_76330}; invoke(t164168, NM(275), SITE(111159), t164169, uint32_t(2)); }); });
}
} }
(void)({ const Value t164170[] = {K2_76324, P15_76327, T6_76326, Value(0.5), Value(1.2), ({ const Value t164171 = T6_76326; ({ const Value t164172[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t164171, NM(182), SITE(111160), t164172, uint32_t(1)); }); })}; call(G.table6_2639, undefined, t164170, uint32_t(6)); });
(void)({ const Value t164173 = P15_76327; ({ const Value t164174[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t164175 = T6_76326; ({ const Value t164176[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t164175, NM(182), SITE(111161), t164176, uint32_t(1)); }); })}; invoke(t164173, NM(275), SITE(111162), t164174, uint32_t(2)); }); });
(void)({ const Value t164177 = P15_76327; ({ const Value t164178[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t164179 = T6_76326; ({ const Value t164180[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t164179, NM(182), SITE(111163), t164180, uint32_t(1)); }); }), Value(true)}; invoke(t164177, NM(262), SITE(111164), t164178, uint32_t(5)); }); });
(void)({ const Value t164181 = K2_76324; ({ const Value t164182[] = {Value((num(get(q2_76325, NM(78), SITE(111165))) - 0.5)), get(q2_76325, NM(139), SITE(111166)), ({ Obj* t164183 = object(3); copyInto(t164183, ({ const Value t164184 = K2_76324; ({ const Value t164185[] = {get(q2_76325, NM(141), SITE(111167))}; invoke(t164184, NM(379), SITE(111168), t164185, uint32_t(1)); }); })); t164183->put(NM(144), TX(1224)); t164183->put(NM(756), TX(1401)); Value{t164183}; })}; invoke(t164181, NM(157), SITE(111169), t164182, uint32_t(3)); }); });
return undefined;
}
// whalebones 79205
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76366 = c[0]; Value q2_76367 = c[1]; Value T6_76368 = c[2]; 
Value P15_76369 = ({ const Value t164348[] = {K2_76366, q2_76367, T6_76368}; call(G.straight2_2630, undefined, t164348, uint32_t(3)); }); Value bone2_76370 = ({ const Value t164349 = T6_76368; ({ const Value t164350[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t164349, NM(182), SITE(111266), t164350, uint32_t(1)); }); }); Value dark5_76371 = ({ const Value t164351 = T6_76368; ({ const Value t164352[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t164351, NM(182), SITE(111267), t164352, uint32_t(1)); }); });
{ double e_76384 = 0.0;
for (; (e_76384 < 5.0); (e_76384 = (e_76384 + 1.0))) {
(void)({ const Value t164354 = P15_76369; ({ const Value t164355[] = {f12335(listed({listed({Value(((-3.0) - (e_76384 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_76384 * 0.4))), Value((0.32 - (0.03 * e_76384))), Value(((-2.82) - (e_76384 * 0.4))), Value((0.32 - (0.03 * e_76384)))}), listed({Value(((-2.64) - (e_76384 * 0.4))), Value((0.32 - (0.03 * e_76384))), Value(((-2.64) - (e_76384 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_76384) & i32(1.0))) ? dark5_76371 : bone2_76370)}; invoke(t164354, NM(275), SITE(111268), t164355, uint32_t(2)); }); });
} }
{ double e_76385 = 0.0;
for (; (e_76385 < 6.0); (e_76385 = (e_76385 + 1.0))) {
{
double a2_76386 = ((-2.3) + (e_76385 * 0.52)); double h4_76387 = ({ double t164357 = (2.2 - (0.17 * std::fabs((e_76385 - 2.0)))); (t164357 + (0.1 * std::sin((e_76385 * 5.0)))); });
(void)({ const Value t164358 = P15_76369; ({ const Value t164359[] = {f12335(listed({listed({Value(a2_76386), Value(0.0)}), listed({Value((a2_76386 - 0.12)), Value((h4_76387 * 0.72)), Value((a2_76386 + 0.42)), Value((h4_76387 * 0.95))}), listed({Value((a2_76386 + 0.62)), Value((h4_76387 * 1.03)), Value((a2_76386 + 1.0)), Value((h4_76387 * 1.02))}), listed({Value((a2_76386 + 0.66)), Value((h4_76387 * 0.96)), Value((a2_76386 + 0.5)), Value((h4_76387 * 0.86))}), listed({Value((a2_76386 + 0.12)), Value((h4_76387 * 0.62)), Value((a2_76386 + 0.17)), Value(0.0)})})), bone2_76370}; invoke(t164358, NM(275), SITE(111269), t164359, uint32_t(2)); }); });
}
} }
(void)({ const Value t164360 = P15_76369; ({ const Value t164361[] = {f12335(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_76370}; invoke(t164360, NM(275), SITE(111270), t164361, uint32_t(2)); }); });
(void)({ const Value t164362 = P15_76369; ({ const Value t164363[] = {f12335(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_76371}; invoke(t164362, NM(275), SITE(111271), t164363, uint32_t(2)); }); });
return undefined;
}
// function 79714
Value w12396(const Call& c) { Globals& G = *now_; (void)c;   const Value i_76704 = c.fn->held_()[0]; const Value K2_76703 = c.fn->held_()[1]; const Value y_76706 = c.fn->held_()[2]; const Value T6_76705 = c.fn->held_()[3]; const Value P15_76707 = c.fn->held_()[4];   
{ double j_76710 = 0.0;
for (; (j_76710 < 4.0); (j_76710 = (j_76710 + 1.0))) {
{
Value X_76711 = ({ Value t165351 = get(i_76704, NM(78), SITE(111969)); add(t165351, ({ Value t165350 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t165350, j_76710); })); }); Value k_76712 = ((j_76710 == 1.0) ? TX(1509) : TX(1508));
(void)({ const Value t165352 = K2_76703; ({ const Value t165353[] = {k_76712, X_76711, get(i_76704, NM(139), SITE(111970)), made(SHAPE(1974), {Value((truthy(double(i32(j_76710) & i32(1.0))) ? (-1.0) : 1.0)), add(y_76706, Value(({ double t165354 = (equal(k_76712, TX(1508)) ? 0.7 : 0.3); (t165354 * num(get(T6_76705, NM(265), SITE(111971)))); }))), ({ Value t165355 = get(K2_76703, NM(154), SITE(111972)); add(t165355, Value(j_76710)); }), Value(((j_76710 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t165352, NM(1114), SITE(111973), t165353, uint32_t(4)); }); });
(void)({ const Value t165356[] = {K2_76703, ({ const Value t165357 = K2_76703; ({ const Value t165358[] = {X_76711, get(i_76704, NM(139), SITE(111974))}; invoke(t165357, NM(323), SITE(111975), t165358, uint32_t(2)); }); }), add(y_76706, Value(2.0)), Value((3.0 * num(get(T6_76705, NM(265), SITE(111976))))), Value(2.0)}; call(G.ripple_2657, undefined, t165356, uint32_t(5)); });
}
} }
double s2_76709 = Jmod((num(get(K2_76703, NM(154), SITE(111977))) * 0.3), 3.0);
if ((s2_76709 < 1.0)) {
{
(void)({ Value t165362 = get(K2_76703, NM(160), SITE(111979)); ({ const Value t165361 = ({ const Value t165359 = K2_76703; ({ const Value t165360[] = {G.WHITE13_2618, Value((0.5 * (1.0 - s2_76709)))}; invoke(t165359, NM(263), SITE(111978), t165360, uint32_t(2)); }); }); set(t165362, NM(27), t165361, SITE(111980)); t165361; }); });
{ double e_76713 = 0.0;
for (; (e_76713 < 12.0); (e_76713 = (e_76713 + 1.0))) {
{
(void)({ const Value t165364 = get(K2_76703, NM(160), SITE(111981)); invoke(t165364, NM(180), SITE(111982), nullptr, uint32_t(0)); });
(void)({ const Value t165365 = get(K2_76703, NM(160), SITE(111983)); ({ const Value t165366[] = {({ const Value t165367 = P15_76707; ({ const Value t165368[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t165369[] = {get(i_76704, NM(137), SITE(111984)), Value((40.0 + e_76713))}; call(G.hash_264, undefined, t165369, uint32_t(2)); })))) * s2_76709)))}; invoke(t165367, NM(114), SITE(111985), t165368, uint32_t(1)); }); }), ({ const Value t165370 = P15_76707; ({ const Value t165371[] = {Value((((0.9 + (5.0 * s2_76709)) - ((4.6 * s2_76709) * s2_76709)) + (0.9 * num(({ const Value t165372[] = {get(i_76704, NM(137), SITE(111986)), Value((60.0 + e_76713))}; call(G.hash_264, undefined, t165372, uint32_t(2)); })))))}; invoke(t165370, NM(271), SITE(111987), t165371, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_76705, NM(265), SITE(111988)))) + 0.4)), Value(0.0), Value(G.TAU39_2617)}; invoke(t165365, NM(196), SITE(111989), t165366, uint32_t(5)); }); });
(void)({ const Value t165373 = get(K2_76703, NM(160), SITE(111990)); invoke(t165373, NM(182), SITE(111991), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t165383 = get(K2_76703, NM(160), SITE(112001)); ({ const Value t165382 = ({ const Value t165374 = K2_76703; ({ const Value t165375[] = {({ const Value t165376 = K2_76703; ({ const Value t165377[] = {({ const Value t165378 = K2_76703; ({ const Value t165379[] = {get(get(K2_76703, NM(192), SITE(111992)), NM(13), SITE(111993)), get(get(K2_76703, NM(192), SITE(111994)), NM(303), SITE(111995)), Value(0.6)}; invoke(t165378, NM(264), SITE(111996), t165379, uint32_t(3)); }); }), ({ const Value t165380 = get(K2_76703, NM(192), SITE(111997)); ({ const Value t165381[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t165380, NM(297), SITE(111998), t165381, uint32_t(1)); }); }), Value(0.5)}; invoke(t165376, NM(264), SITE(111999), t165377, uint32_t(3)); }); })}; invoke(t165374, NM(263), SITE(112000), t165375, uint32_t(1)); }); }); set(t165383, NM(27), t165382, SITE(112002)); t165382; }); });
(void)({ const Value t165384 = get(K2_76703, NM(160), SITE(112003)); invoke(t165384, NM(180), SITE(112004), nullptr, uint32_t(0)); });
(void)({ const Value t165385 = get(K2_76703, NM(160), SITE(112005)); ({ const Value t165386[] = {({ const Value t165387 = P15_76707; ({ const Value t165388[] = {Value(0.0)}; invoke(t165387, NM(114), SITE(112006), t165388, uint32_t(1)); }); }), add(y_76706, Value((0.5 * num(get(T6_76705, NM(265), SITE(112007)))))), Value((17.0 * num(get(T6_76705, NM(265), SITE(112008))))), Value((0.75 * num(get(T6_76705, NM(265), SITE(112009))))), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t165385, NM(181), SITE(112010), t165386, uint32_t(7)); }); });
(void)({ const Value t165389 = get(K2_76703, NM(160), SITE(112011)); invoke(t165389, NM(182), SITE(112012), nullptr, uint32_t(0)); });
return undefined;
}
// function 80607
Value w12464(const Call& c) { (void)c;   const Value K3_77078 = c.fn->held_()[0]; const Value n3_77074 = c.fn->held_()[1]; const Value X_77075 = c.fn->held_()[2]; const Value z_77076 = c.fn->held_()[3]; const Value o_77077 = c.fn->held_()[4];   
return ({ const Value t166494 = K3_77078; ({ const Value t166495[] = {n3_77074, X_77075, z_77076, o_77077}; invoke(t166494, NM(1114), SITE(112738), t166495, uint32_t(4)); }); });
}
// shoes 80913
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77192 = c[0]; 
const Value t166850 = S37_77192; needObject(t166850); Value P15_77193 = get(t166850, NM(832), SITE(112945)); Value mat5_77194 = get(t166850, NM(270), SITE(112946)); Value r_77195 = get(t166850, NM(158), SITE(112947));
(void)({ const Value t166851 = P15_77193; ({ const Value t166852[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t166853[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_77194, undefined, t166853, uint32_t(1)); })}; invoke(t166851, NM(275), SITE(112948), t166852, uint32_t(2)); }); });
(void)({ const Value t166854 = S37_77192; ({ const Value t166855[] = {Value(function(w12503, "", 0, {P15_77193, mat5_77194, S37_77192}, 2))}; invoke(t166854, NM(594), SITE(112949), t166855, uint32_t(1)); }); });
(void)({ const Value t166856[] = {S37_77192, Value((-0.7))}; call(G.seller_2685, undefined, t166856, uint32_t(2)); });
(void)({ const Value t166857[] = {S37_77192, listed({Value(1.2)})}; call(G.buyers_2686, undefined, t166857, uint32_t(2)); });
if (less(({ const Value t166858[] = {Value(9.0)}; call(r_77195, undefined, t166858, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166859[] = {S37_77192, Value(1.6), ({ const Value t166860 = S37_77192; ({ const Value t166861[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166860, NM(1090), SITE(112950), t166861, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t166859, uint32_t(3)); });
}
return undefined;
}
// neonText2 81350
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77393 = c[0]; Value P15_77394 = c[1]; Value t_77395 = c[2]; Value a2_77396 = c[3]; Value b_77397 = c[4]; Value h4_77398 = c[5]; Value col_77399 = c[6]; Value t167416 = c[7]; if (t167416.undef()) t167416 = Value(1.0); Value on13_77400 = t167416; Value t167417 = c[8]; if (t167417.undef()) t167417 = TX(11); Value al_77401 = t167417; 
double n3_77402 = (num(get(get(K2_77393, NM(192), SITE(113279)), NM(224), SITE(113280))) * num(on13_77400)); const Value t167418 = K2_77393; needObject(t167418); Value c2_77403 = get(t167418, NM(160), SITE(113281));
if (((num(h4_77398) * num(get(P15_77394, NM(265), SITE(113282)))) < 3.4)) {
return undefined;
}
(void)({ const Value t167421 = ({ const Value t167419 = K2_77393; ({ const Value t167420[] = {Value((num(h4_77398) * num(get(P15_77394, NM(265), SITE(113283))))), Value(700.0)}; invoke(t167419, NM(312), SITE(113284), t167420, uint32_t(2)); }); }); set(c2_77403, NM(26), t167421, SITE(113285)); t167421; });
(void)({ const Value t167422 = al_77401; set(c2_77403, NM(31), t167422, SITE(113286)); t167422; });
Value q2_77404 = ({ const Value t167423[] = {Value(n3_77402), Value(0.02), Value(0.4)}; call(G.ease_263, undefined, t167423, uint32_t(3)); });
if ((n3_77402 > 0.02)) {
{
(void)({ const Value t167426 = ({ const Value t167424 = K2_77393; ({ const Value t167425[] = {col_77399, Value((0.3 * n3_77402))}; invoke(t167424, NM(263), SITE(113287), t167425, uint32_t(2)); }); }); set(c2_77403, NM(179), t167426, SITE(113288)); t167426; });
(void)({ const double t167427 = 3.0; set(c2_77403, NM(183), Value(t167427), SITE(113289)); t167427; });
(void)({ const Value t167428 = c2_77403; ({ const Value t167429[] = {t_77395, ({ const Value t167430 = P15_77394; ({ const Value t167431[] = {a2_77396}; invoke(t167430, NM(114), SITE(113290), t167431, uint32_t(1)); }); }), ({ const Value t167432 = P15_77394; ({ const Value t167433[] = {b_77397}; invoke(t167432, NM(271), SITE(113291), t167433, uint32_t(1)); }); })}; invoke(t167428, NM(1850), SITE(113292), t167429, uint32_t(3)); }); });
}
}
(void)({ const Value t167446 = ({ const Value t167434 = K2_77393; ({ const Value t167435[] = {({ const Value t167436 = K2_77393; ({ const Value t167437[] = {({ const Value t167438 = K2_77393; ({ const Value t167439[] = {({ const Value t167440 = get(K2_77393, NM(192), SITE(113293)); ({ const Value t167441[] = {({ const Value t167442 = K2_77393; ({ const Value t167443[] = {col_77399, G.WHITE15_2697, Value(0.3)}; invoke(t167442, NM(264), SITE(113294), t167443, uint32_t(3)); }); })}; invoke(t167440, NM(297), SITE(113295), t167441, uint32_t(1)); }); }), get(get(K2_77393, NM(192), SITE(113296)), NM(79), SITE(113297)), Value(0.15)}; invoke(t167438, NM(264), SITE(113298), t167439, uint32_t(3)); }); }), ({ const Value t167444 = K2_77393; ({ const Value t167445[] = {col_77399, G.WHITE15_2697, Value(0.45)}; invoke(t167444, NM(264), SITE(113299), t167445, uint32_t(3)); }); }), q2_77404}; invoke(t167436, NM(264), SITE(113300), t167437, uint32_t(3)); }); }), Value((1.0 - ((num(q2_77404) * 0.7) * (1.0 - n3_77402))))}; invoke(t167434, NM(263), SITE(113301), t167435, uint32_t(2)); }); }); set(c2_77403, NM(27), t167446, SITE(113302)); t167446; });
(void)({ const Value t167447 = c2_77403; ({ const Value t167448[] = {t_77395, ({ const Value t167449 = P15_77394; ({ const Value t167450[] = {a2_77396}; invoke(t167449, NM(114), SITE(113303), t167450, uint32_t(1)); }); }), ({ const Value t167451 = P15_77394; ({ const Value t167452[] = {b_77397}; invoke(t167451, NM(271), SITE(113304), t167452, uint32_t(1)); }); })}; invoke(t167447, NM(33), SITE(113305), t167448, uint32_t(3)); }); });
(void)({ const Value t167453 = TX(13); set(c2_77403, NM(31), t167453, SITE(113306)); t167453; });
(void)({ const double t167454 = 1.0; set(c2_77403, NM(183), Value(t167454), SITE(113307)); t167454; });
return undefined;
}
// bamboo 81609
Value w12593(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167759[] = {Value(5.0), ({ const Value t167760[] = {G.bamboo_2726}; call(G.mid3_2736, undefined, t167760, uint32_t(1)); })}; call(G.set7_2715, undefined, t167759, uint32_t(2)); });
}
// sampans 82628
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77953 = c[0]; Value i_77954 = c[1]; Value T6_77955 = c[2]; 
const Value t168758 = T6_77955; needObject(t168758); Value r_77956 = get(t168758, NM(158), SITE(114041)); const Value t168759 = K2_77953; needObject(t168759); Value c2_77957 = get(t168759, NM(160), SITE(114042)); double end2_77958 = (less(({ Value t168762; t168762 = ({ const Value t168766 = get(({ Value t168765 = get(K2_77953, NM(400), SITE(114045)); element(t168765, get(({ const Value t168763 = get(K2_77953, NM(150), SITE(114046)); ({ const Value t168764[] = {get(i_77954, NM(78), SITE(114047)), Value(12.0)}; invoke(t168763, NM(54), SITE(114048), t168764, uint32_t(2)); }); }), NM(404), SITE(114049))); }), NM(464), SITE(114050)); if (t168766.none()) goto L168761; get(t168766, NM(465), SITE(114051)); }); L168761: t168762; }), Value(1.0), 1) ? (num(({ const Value t168760[] = {get(K2_77953, NM(150), SITE(114043)), get(i_77954, NM(78), SITE(114044))}; call(G.far2_549, undefined, t168760, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_77958 < 130.0)) {
return undefined;
}
{ double j_77959 = 0.0;
for (; (j_77959 < 4.0); (j_77959 = (j_77959 + 1.0))) {
{
const Value t168772 = listOf((truthy(get(K2_77953, NM(562), SITE(114053))) ? listed({Value(((j_77959 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_77959) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t168768[] = {({ Value t168770 = get(K2_77953, NM(154), SITE(114052)); add(t168770, Value((300.0 * num(({ const Value t168769[] = {Value((4.0 + j_77959))}; call(r_77956, undefined, t168769, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t168771[] = {Value(j_77959)}; call(r_77956, undefined, t168771, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2505, undefined, t168768, uint32_t(4)); }))); Value run9_77960 = element(t168772, 0.0); Value off3_77961 = element(t168772, 1.0); Value turned3_77962 = element(t168772, 2.0); Value z_77963 = (truthy(get(K2_77953, NM(562), SITE(114055))) ? get(i_77954, NM(139), SITE(114054)) : add(Value((104.0 + (((end2_77958 - 104.0) * j_77959) / 3.0))), off3_77961)); double m3_77964 = ({ Value t168773 = get(K2_77953, NM(202), SITE(114056)); (num(t168773) / num(add(z_77963, get(K2_77953, NM(314), SITE(114057))))); }); Value P15_77965 = ({ const Value t168774[] = {K2_77953, ({ const Value t168775 = K2_77953; ({ const Value t168776[] = {add(get(i_77954, NM(78), SITE(114058)), run9_77960), z_77963}; invoke(t168775, NM(323), SITE(114059), t168776, uint32_t(2)); }); }), ({ const Value t168777 = K2_77953; ({ const Value t168778[] = {({ const Value t168779[] = {K2_77953}; call(G.level_2762, undefined, t168779, uint32_t(1)); }), z_77963}; invoke(t168777, NM(324), SITE(114060), t168778, uint32_t(2)); }); }), Value(m3_77964), get(T6_77955, NM(49), SITE(114061)), ({ const Value t168780[] = {turned3_77962, Value(0.4)}; call(G.broad_2507, undefined, t168780, uint32_t(2)); })}; call(G.pen5_2707, undefined, t168774, uint32_t(6)); });
(void)({ const double t168781 = 0.9; set(c2_77957, NM(183), Value(t168781), SITE(114062)); t168781; });
bool barge_77966 = ((j_77959 == 3.0) && less(({ const Value t168782[] = {Value(9.0)}; call(r_77956, undefined, t168782, uint32_t(1)); }), Value(0.7), 0));
if (barge_77966) {
{
(void)({ const Value t168783 = P15_77965; ({ const Value t168784[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t168785 = T6_77955; ({ const Value t168786[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t168785, NM(270), SITE(114063), t168786, uint32_t(1)); }); })}; invoke(t168783, NM(522), SITE(114064), t168784, uint32_t(2)); }); });
(void)({ const Value t168787 = P15_77965; ({ const Value t168788[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t168789 = T6_77955; ({ const Value t168790[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t168789, NM(270), SITE(114065), t168790, uint32_t(1)); }); })}; invoke(t168787, NM(113), SITE(114066), t168788, uint32_t(5)); }); });
(void)({ const Value t168791 = P15_77965; ({ const Value t168792[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t168793 = T6_77955; ({ const Value t168794[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t168793, NM(270), SITE(114067), t168794, uint32_t(1)); }); })}; invoke(t168791, NM(275), SITE(114068), t168792, uint32_t(2)); }); });
(void)({ const Value t168795 = P15_77965; ({ const Value t168796[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t168797[] = {K2_77953, Value(0.1), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t168797, uint32_t(3)); })}; invoke(t168795, NM(113), SITE(114069), t168796, uint32_t(5)); }); });
(void)({ const Value t168798 = P15_77965; ({ const Value t168799[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t168800 = T6_77955; ({ const Value t168801[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t168800, NM(270), SITE(114070), t168801, uint32_t(1)); }); })}; invoke(t168798, NM(262), SITE(114071), t168799, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t168802[] = {K2_77953, P15_77965, Value(0.0), Value(7.0), ({ const Value t168803 = T6_77955; ({ const Value t168804[] = {({ Value t168805 = G.TEAK_2750; element(t168805, j_77959); })}; invoke(t168803, NM(270), SITE(114072), t168804, uint32_t(1)); }); })}; call(G.boat_2759, undefined, t168802, uint32_t(5)); });
if ((m3_77964 > 1.6)) {
{
Value Q6_77967 = ({ const Value t168806[] = {K2_77953, ({ const Value t168807 = P15_77965; ({ const Value t168808[] = {Value((-2.4))}; invoke(t168807, NM(114), SITE(114073), t168808, uint32_t(1)); }); }), ({ const Value t168809 = P15_77965; ({ const Value t168810[] = {Value(0.6)}; invoke(t168809, NM(271), SITE(114074), t168810, uint32_t(1)); }); }), Value(m3_77964), get(T6_77955, NM(49), SITE(114075)), get(P15_77965, NM(145), SITE(114076))}; call(G.pen5_2707, undefined, t168806, uint32_t(6)); }); double w_77968 = (std::sin(({ double t168811 = (num(get(K2_77953, NM(154), SITE(114077))) * 1.6); (t168811 + j_77959); })) * 0.2);
(void)({ const Value t168812 = Q6_77967; ({ const Value t168813[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t168814 = T6_77955; ({ const Value t168815[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t168814, NM(270), SITE(114078), t168815, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_77964)))}; invoke(t168812, NM(276), SITE(114079), t168813, uint32_t(3)); }); });
(void)({ const Value t168816 = Q6_77967; ({ const Value t168817[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_77968 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_77968 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t168818 = T6_77955; ({ const Value t168819[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t168818, NM(270), SITE(114080), t168819, uint32_t(1)); }); })}; invoke(t168816, NM(275), SITE(114081), t168817, uint32_t(2)); }); });
(void)({ const Value t168820 = Q6_77967; ({ const Value t168821[] = {listed({listed({listed({Value((0.2 + (w_77968 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_77968)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_77968)), Value(1.9)}), listed({Value((1.8 - w_77968)), Value((-0.7))})})}), get(T6_77955, NM(49), SITE(114082)), Value(1.0)}; invoke(t168820, NM(276), SITE(114083), t168821, uint32_t(3)); }); });
(void)({ const Value t168822[] = {K2_77953, ({ const Value t168823 = Q6_77967; ({ const Value t168824[] = {Value((0.1 + (w_77968 * 0.4)))}; invoke(t168823, NM(114), SITE(114084), t168824, uint32_t(1)); }); }), ({ const Value t168825 = P15_77965; ({ const Value t168826[] = {Value(0.6)}; invoke(t168825, NM(271), SITE(114085), t168826, uint32_t(1)); }); }), Value(m3_77964), Value(1.62), Value(0.3), z_77963}; call(G.cone4_2752, undefined, t168822, uint32_t(7)); });
}
}
}
}
(void)({ const Value t168827 = P15_77965; ({ const Value t168828[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t168829 = K2_77953; ({ const Value t168830[] = {({ const Value t168831 = K2_77953; ({ const Value t168832[] = {get(get(K2_77953, NM(192), SITE(114086)), NM(49), SITE(114087)), G.WHITE15_2697, Value((0.4 * num(get(get(K2_77953, NM(192), SITE(114088)), NM(293), SITE(114089)))))}; invoke(t168831, NM(264), SITE(114090), t168832, uint32_t(3)); }); }), Value(0.35)}; invoke(t168829, NM(263), SITE(114091), t168830, uint32_t(2)); }); }), Value(0.8)}; invoke(t168827, NM(276), SITE(114092), t168828, uint32_t(3)); }); });
if (less(get(get(K2_77953, NM(192), SITE(114093)), NM(224), SITE(114094)), Value(0.01), 1)) {
(void)({ const Value t168833[] = {K2_77953, P15_77965, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2748, Value(0.9), Value(2.0)}; call(G.lampRow_2763, undefined, t168833, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 85278
Value w12817(const Call& c) { (void)c;   const Value q2_79340 = c.fn->held_()[0]; const Value K2_79339 = c.fn->held_()[1];  Value X_79341 = c[0]; 
return (less(get(q2_79340, NM(139), SITE(116642)), Value(52.0), 0) ? ({ const Value t172837 = get(K2_79339, NM(150), SITE(116637)); ({ const Value t172838[] = {X_79341}; invoke(t172837, NM(42), SITE(116638), t172838, uint32_t(1)); }); }) : ({ const Value t172839 = get(K2_79339, NM(79), SITE(116639)); ({ const Value t172840[] = {X_79341, get(q2_79340, NM(139), SITE(116640))}; invoke(t172839, NM(54), SITE(116641), t172840, uint32_t(2)); }); }));
}
// latex 85505
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79490 = c[0]; Value q2_79491 = c[1]; Value T6_79492 = c[2]; 
Value P15_79493 = ({ const Value t173295[] = {K2_79490, get(T6_79492, NM(7), SITE(116942)), get(T6_79492, NM(8), SITE(116943)), get(T6_79492, NM(265), SITE(116944)), get(T6_79492, NM(269), SITE(116945))}; call(G.pen5_2707, undefined, t173295, uint32_t(5)); }); Value f3_79494 = get(T6_79492, NM(182), SITE(116946));
(void)({ const double t173296 = 0.9; set(get(K2_79490, NM(160), SITE(116947)), NM(183), Value(t173296), SITE(116948)); t173296; });
(void)({ const Value t173297 = P15_79493; ({ const Value t173298[] = {({ const Value t173301 = ({ const Value t173299 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t173300[] = {Value(function(w12831, "", 1, {}, 2))}; invoke(t173299, NM(16), SITE(116949), t173300, uint32_t(1)); }); }); ({ const Value t173302[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t173301, NM(413), SITE(116950), t173302, uint32_t(1)); }); }), ({ const Value t173303[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_79494, undefined, t173303, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_79492, NM(265), SITE(116951))))))}; invoke(t173297, NM(276), SITE(116952), t173298, uint32_t(3)); }); });
{ double j_79496 = 0.0;
for (; (j_79496 < 2.0); (j_79496 = (j_79496 + 1.0))) {
{ double e_79497 = 0.0;
for (; (e_79497 < 11.0); (e_79497 = (e_79497 + 1.0))) {
{
double a2_79498 = ((-3.4) + (e_79497 * 0.62)); double s2_79499 = (0.03 * std::sin(({ double t173306 = (num(get(K2_79490, NM(154), SITE(116953))) * 1.4); (t173306 + e_79497); })));
(void)({ const Value t173307 = P15_79493; ({ const Value t173308[] = {listed({listed({Value(a2_79498), Value((1.88 - (j_79496 * 0.9)))}), listed({Value((a2_79498 + 0.48)), Value((1.88 - (j_79496 * 0.9)))}), listed({Value(((a2_79498 + 0.48) + s2_79499)), Value((1.12 - (j_79496 * 0.9)))}), listed({Value((a2_79498 + s2_79499)), Value((1.12 - (j_79496 * 0.9)))})}), ({ const Value t173309[] = {((double(i32(num(({ double t173311 = e_79497; add(Value(t173311), get(q2_79491, NM(141), SITE(116954))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t173310 = e_79497; (t173310 + j_79496); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_79494, undefined, t173309, uint32_t(1)); })}; invoke(t173307, NM(275), SITE(116955), t173308, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t173312 = K2_79490; ({ const Value t173313[] = {add(get(q2_79491, NM(78), SITE(116956)), Value(4.7)), get(q2_79491, NM(139), SITE(116957)), ({ Obj* t173314 = object(3); copyInto(t173314, ({ const Value t173315 = K2_79490; ({ const Value t173316[] = {get(q2_79491, NM(141), SITE(116958))}; invoke(t173315, NM(379), SITE(116959), t173316, uint32_t(1)); }); })); t173314->put(NM(144), TX(107)); t173314->put(NM(145), Value((-1.0))); Value{t173314}; })}; invoke(t173312, NM(157), SITE(116960), t173313, uint32_t(3)); }); });
return undefined;
}
// lot 86058
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value raw_79719 = c[0]; Value i_79720 = c[1]; 
Value own9_79722 = f12868(i_79720, raw_79719);
if (!truthy(double(i32(num(i_79720)) & i32(1.0)))) {
return ({ const Value t173733[] = {i_79720}; call(raw_79719, undefined, t173733, uint32_t(1)); });
}
Value by3_79723 = listed({f12868(Value((num(i_79720) - 1.0)), raw_79719), f12868(add(i_79720, Value(1.0)), raw_79719)});
Value k_79724 = own9_79722;
while (truthy(({ const Value t173734 = by3_79723; ({ const Value t173735[] = {k_79724}; invoke(t173734, NM(306), SITE(117188), t173735, uint32_t(1)); }); }))) {
(void)(k_79724 = Value(Jmod(num(add(k_79724, Value(1.0))), 6.0)));
}
return (equal(k_79724, own9_79722) ? ({ const Value t173736[] = {i_79720}; call(raw_79719, undefined, t173736, uint32_t(1)); }) : Value((num(({ Value t173737 = G.LOTS2_2842; element(t173737, k_79724); })) - 0.03)));
}
// plain4 87155
Value w12981(const Call& c) { (void)c;     Value t175965 = c[0]; if (t175965.undef()) t175965 = Value(object()); const Value t175966 = t175965; needObject(t175966); Value t175967 = get(t175966, NM(488), SITE(118556)); if (t175967.undef()) t175967 = Value(260.0); Value low9_80456 = t175967; Value t175968 = get(t175966, NM(3271), SITE(118557)); if (t175968.undef()) t175968 = Value(1.4); Value bumps_80457 = t175968; Value t175969 = get(t175966, NM(839), SITE(118558)); if (t175969.undef()) t175969 = Value(0.002); Value lift6_80458 = t175969; 
return Value(function(w12982, "", 5, {bumps_80457, lift6_80458, low9_80456}, 2));
}
// dry 87556
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value d_80568 = c[0]; 
return Value(((0.3 * num(({ const Value t176080[] = {d_80568}; call(G.green2_2855, undefined, t176080, uint32_t(1)); }))) - 0.05));
}
// function 88501
Value w13046(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80630 = c.fn->held_()[0];   
(void)({ const Value t176194 = S37_80630; ({ const Value t176195[] = {Value((-2.5)), made(SHAPE(1982), {Value(0.1), TX(979), Value(1.0), Value(1.0)})}; invoke(t176194, NM(157), SITE(118635), t176195, uint32_t(2)); }); });
(void)({ const Value t176196[] = {S37_80630, Value(0.9), Value(0.0)}; call(G.table7_2891, undefined, t176196, uint32_t(3)); });
(void)({ const Value t176197[] = {S37_80630, Value(2.6), Value(1.0)}; call(G.table7_2891, undefined, t176197, uint32_t(3)); });
return undefined;
}
// early 88948
Value w13113(const Call& c) { (void)c;     Value e_80868 = c[0]; 
return Value((less(get(e_80868, NM(224), SITE(119026)), Value(0.75), 0) && less(get(e_80868, NM(349), SITE(119027)), Value(24.0), 0)));
}
// beach2 88981
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value X_80925 = c[0]; Value z_80926 = c[1]; Value base11_80927 = c[2]; Value k_80928 = c[3]; Value sd_80929 = c[4]; 
Value shore6_80930 = ({ const Value t176948[] = {sd_80929, X_80925}; call(G.SHORE_2712, undefined, t176948, uint32_t(2)); }); Value n3_80931 = ({ const Value t176949[] = {sd_80929, k_80928, X_80925, Value(((num(z_80926) * 0.42) + 230.0)), Value(((num(z_80926) * 0.15) + 70.0)), Value(((num(z_80926) * 0.05) + 22.0))}; call(G.N3_2920, undefined, t176949, uint32_t(6)); });
if (less(z_80926, shore6_80930, 0)) {
return ({ Value t176954 = ({ const Value t176950[] = {Value((num(base11_80927) - 0.6)), ({ const Value t176951[] = {Value(Jmax(2.2, (num(base11_80927) - 3.4))), Value(0.9), ({ const Value t176952[] = {z_80926, Value(58.0), shore6_80930}; call(G.ease_263, undefined, t176952, uint32_t(3)); })}; call(G.mix3_261, undefined, t176951, uint32_t(3)); }), ({ const Value t176953[] = {z_80926, Value(40.0), Value(57.0)}; call(G.ease_263, undefined, t176953, uint32_t(3)); })}; call(G.mix3_261, undefined, t176950, uint32_t(3)); }); add(t176954, Value((0.2 * num(n3_80931)))); });
}
double cape2_80932 = (less(z_80926, Value(700.0), 1) ? (num(({ const Value t176955[] = {sd_80929, add(k_80928, Value(200.0)), Value((num(X_80925) / ((num(z_80926) * 0.5) + 700.0)))}; call(G.noise_265, undefined, t176955, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_80932 > 0.0) ? Value(({ double t176956 = ((1.0 - std::exp(((-cape2_80932) * 3.0))) * (90.0 + (num(z_80926) * 0.03))); (t176956 * (0.7 + (0.5 * num(n3_80931)))); })) : ({ const Value t176957[] = {Value(8.0), z_80926}; call(G.deep2_2925, undefined, t176957, uint32_t(2)); }));
}
// sawgrass 89995
Value w13194(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177255[] = {G.sawgrass_2968}; call(G.soft4_2970, undefined, t177255, uint32_t(1)); });
}
// folkAt 92239
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82325 = c[0]; Value P15_82326 = c[1]; Value X_82327 = c[2]; Value z_82328 = c[3]; Value o_82329 = c[4]; 
const Value t180972 = K2_82325; needObject(t180972); Value c2_82330 = get(t180972, NM(160), SITE(121549));
(void)({ const Value t180973 = c2_82330; invoke(t180973, NM(35), SITE(121550), nullptr, uint32_t(0)); });
(void)({ const Value t180974 = c2_82330; ({ const Value t180975[] = {Value(0.0), Value(({ Value t180979 = ({ const Value t180976 = P15_82326; ({ const Value t180977[] = {Value(0.0)}; invoke(t180976, NM(271), SITE(121551), t180977, uint32_t(1)); }); }); (num(t180979) - num(element(({ const Value t180978[] = {K2_82325, X_82327, z_82328}; call(G.foot4_2754, undefined, t180978, uint32_t(3)); }), 1.0))); }))}; invoke(t180974, NM(201), SITE(121552), t180975, uint32_t(2)); }); });
(void)({ const Value t180980 = K2_82325; ({ const Value t180981[] = {X_82327, z_82328, o_82329}; invoke(t180980, NM(157), SITE(121553), t180981, uint32_t(3)); }); });
(void)({ const Value t180982 = c2_82330; invoke(t180982, NM(40), SITE(121554), nullptr, uint32_t(0)); });
return undefined;
}
// megayacht 92908
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82487 = c[0]; Value i_82488 = c[1]; Value T6_82489 = c[2]; 
Value P15_82490 = ({ const Value t181256[] = {K2_82487, i_82488, T6_82489}; call(G.float_2954, undefined, t181256, uint32_t(3)); }); const Value t181257 = T6_82489; needObject(t181257); Value mat5_82491 = get(t181257, NM(270), SITE(121660)); Value r_82492 = get(t181257, NM(158), SITE(121661)); Value q2_82493 = ({ const Value t181258[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_82491, undefined, t181258, uint32_t(1)); }); Value g_82494 = ({ const Value t181259 = K2_82487; ({ const Value t181260[] = {({ const Value t181261 = K2_82487; ({ const Value t181262[] = {({ const Value t181263 = get(K2_82487, NM(192), SITE(121662)); ({ const Value t181264[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t181263, NM(297), SITE(121663), t181264, uint32_t(1)); }); }), G.WARM18_3009, Value((0.8 * num(({ const Value t181265 = get(K2_82487, NM(192), SITE(121664)); ({ const Value t181266[] = {Value(0.4), Value(0.5)}; invoke(t181265, NM(299), SITE(121665), t181266, uint32_t(2)); }); }))))}; invoke(t181261, NM(264), SITE(121666), t181262, uint32_t(3)); }); })}; invoke(t181259, NM(263), SITE(121667), t181260, uint32_t(1)); }); }); Value hull6_82495 = ((Jmod(num(get(i_82488, NM(137), SITE(121668))), 3.0) == 1.0) ? ({ const Value t181267[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_82491, undefined, t181267, uint32_t(1)); }) : q2_82493); double k_82496 = (less(({ const Value t181268[] = {Value(1.0)}; call(r_82492, undefined, t181268, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_82497 = ({ const Value t181269[] = {K2_82487, ({ const Value t181270 = P15_82490; ({ const Value t181271[] = {Value(0.0)}; invoke(t181270, NM(114), SITE(121669), t181271, uint32_t(1)); }); }), ({ const Value t181272 = P15_82490; ({ const Value t181273[] = {Value(0.0)}; invoke(t181272, NM(271), SITE(121670), t181273, uint32_t(1)); }); }), Value((num(get(P15_82490, NM(265), SITE(121671))) * k_82496)), get(P15_82490, NM(269), SITE(121672)), Value((less(({ const Value t181274[] = {Value(2.0)}; call(r_82492, undefined, t181274, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t181269, uint32_t(6)); });
if (less(get(get(K2_82487, NM(192), SITE(121673)), NM(224), SITE(121674)), Value(0.02), 1)) {
(void)({ const Value t181275[] = {K2_82487, ({ const Value t181276 = Q6_82497; ({ const Value t181277[] = {Value(0.0)}; invoke(t181276, NM(114), SITE(121675), t181277, uint32_t(1)); }); }), ({ const Value t181278 = Q6_82497; ({ const Value t181279[] = {Value(0.0)}; invoke(t181278, NM(271), SITE(121676), t181279, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_82497, NM(265), SITE(121677))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_82487, NM(192), SITE(121678)), NM(224), SITE(121679)))))}; call(G.glow3_2708, undefined, t181275, uint32_t(6)); });
}
(void)({ const Value t181280 = Q6_82497; ({ const Value t181281[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_82495}; invoke(t181280, NM(522), SITE(121680), t181281, uint32_t(2)); }); });
(void)({ const Value t181282 = Q6_82497; ({ const Value t181283[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_82493}; invoke(t181282, NM(113), SITE(121681), t181283, uint32_t(5)); }); });
(void)({ const Value t181284 = Q6_82497; ({ const Value t181285[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_82493}; invoke(t181284, NM(275), SITE(121682), t181285, uint32_t(2)); }); });
(void)({ const Value t181286 = Q6_82497; ({ const Value t181287[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_82493}; invoke(t181286, NM(275), SITE(121683), t181287, uint32_t(2)); }); });
(void)({ const Value t181288 = Q6_82497; ({ const Value t181289[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_82493}; invoke(t181288, NM(275), SITE(121684), t181289, uint32_t(2)); }); });
for (Walk t181290(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t181290.next();) { const Value t181291 = listOf(t181290.now()); Value a2_82498 = element(t181291, 0.0); Value b_82499 = element(t181291, 1.0); Value w_82500 = element(t181291, 2.0);
(void)({ const Value t181292 = Q6_82497; ({ const Value t181293[] = {listed({listed({a2_82498, b_82499}), listed({a2_82498, add(b_82499, Value(1.2))}), listed({Value((num(add(a2_82498, w_82500)) - 1.0)), add(b_82499, Value(1.2))}), listed({add(add(a2_82498, w_82500), Value(1.0)), b_82499})}), g_82494, Value(false)}; invoke(t181292, NM(275), SITE(121685), t181293, uint32_t(3)); }); });
}
(void)({ const Value t181294 = Q6_82497; ({ const Value t181295[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_82493}; invoke(t181294, NM(275), SITE(121686), t181295, uint32_t(2)); }); });
(void)({ const Value t181296 = Q6_82497; ({ const Value t181297[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t181298[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_82491, undefined, t181298, uint32_t(1)); }), Value(1.2)}; invoke(t181296, NM(276), SITE(121687), t181297, uint32_t(3)); }); });
(void)({ const Value t181299 = Q6_82497; ({ const Value t181300[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_82493}; invoke(t181299, NM(262), SITE(121688), t181300, uint32_t(4)); }); });
(void)({ const Value t181301 = Q6_82497; ({ const Value t181302[] = {({ Arr* t181303 = array(3); t181303->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t181303, ({ const Value t181304[] = {Q6_82497, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3056, undefined, t181304, uint32_t(6)); })); t181303->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t181303}; }), ({ const Value t181305[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_82491, undefined, t181305, uint32_t(1)); }), Value(0.9)}; invoke(t181301, NM(276), SITE(121689), t181302, uint32_t(3)); }); });
{ double e_82501 = 0.0;
for (; (e_82501 < 3.0); (e_82501 = (e_82501 + 1.0))) {
(void)({ const Value t181307[] = {K2_82487, Q6_82497, Value(((-28.0) + (e_82501 * 2.4))), Value(4.7), ({ const Value t181308[] = {({ Value t181310 = G.SHADE_2948; element(t181310, Jmod(num(({ double t181309 = e_82501; add(Value(t181309), get(i_82488, NM(137), SITE(121690))); })), 6.0)); })}; call(mat5_82491, undefined, t181308, uint32_t(1)); }), ({ const Value t181311[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_82491, undefined, t181311, uint32_t(1)); }), Value(double(i32(e_82501) & i32(1.0)))}; call(G.body_3026, undefined, t181307, uint32_t(7)); });
} }
(void)({ const Value t181312[] = {K2_82487, Q6_82497, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM18_3009}; call(G.lampRow_2763, undefined, t181312, uint32_t(4)); });
return undefined;
}
// function 93054
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value __82605 = c[0]; Value e_82606 = c[1]; 
double a2_82607 = ({ double t181660 = (num(e_82606) / 10.0); (t181660 * G.TAU45_3007); });
return listed({listed({Value(((-14.0) + (std::cos(a2_82607) * 1.3))), Value((2.0 + (std::sin(a2_82607) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_82607) * 1.65))), Value((2.0 + (std::sin(a2_82607) * 1.65)))})});
}
// towngate 93182
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82678 = c[0]; Value i_82679 = c[1]; Value T6_82680 = c[2]; 
Value P15_82681 = ({ const Value t181906[] = {K2_82678, i_82679, T6_82680}; call(G.PT3_3017, undefined, t181906, uint32_t(3)); }); Value mat5_82682 = ({ const Value t181907[] = {K2_82678}; call(G.near6_2704, undefined, t181907, uint32_t(1)); }); Value st6_82683 = ({ const Value t181908[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_82682, undefined, t181908, uint32_t(1)); });
for (Walk t181909(listed({Value((-1.0)), Value(1.0)})); t181909.next();) { Value d_82684 = t181909.now();
{
(void)({ const Value t181910 = P15_82681; ({ const Value t181911[] = {Value((less(d_82684, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_82683}; invoke(t181910, NM(113), SITE(122022), t181911, uint32_t(5)); }); });
double x_82685 = (num(d_82684) * 3.4);
(void)({ const Value t181912 = P15_82681; ({ const Value t181913[] = {Value((x_82685 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_82683}; invoke(t181912, NM(113), SITE(122023), t181913, uint32_t(5)); }); });
(void)({ const Value t181914 = P15_82681; ({ const Value t181915[] = {Value((x_82685 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_82683}; invoke(t181914, NM(113), SITE(122024), t181915, uint32_t(5)); }); });
(void)({ const Value t181916 = P15_82681; ({ const Value t181917[] = {Value((x_82685 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_82683}; invoke(t181916, NM(113), SITE(122025), t181917, uint32_t(5)); }); });
(void)({ const Value t181918 = P15_82681; ({ const Value t181919[] = {listed({listed({Value((x_82685 - 1.4)), Value(6.3)}), listed({Value(x_82685), Value(8.2)}), listed({Value((x_82685 + 1.4)), Value(6.3)})}), st6_82683}; invoke(t181918, NM(275), SITE(122026), t181919, uint32_t(2)); }); });
(void)({ const Value t181920 = P15_82681; ({ const Value t181921[] = {Value(x_82685), Value(8.7), Value(0.55), st6_82683}; invoke(t181920, NM(262), SITE(122027), t181921, uint32_t(4)); }); });
(void)({ const Value t181922 = P15_82681; ({ const Value t181923[] = {listed({listed({Value((x_82685 - 0.3)), Value(9.1)}), listed({Value((x_82685 - 0.2)), Value(9.6)}), listed({Value(x_82685), Value(9.3)}), listed({Value((x_82685 + 0.2)), Value(9.6)}), listed({Value((x_82685 + 0.3)), Value(9.1)})}), st6_82683}; invoke(t181922, NM(275), SITE(122028), t181923, uint32_t(2)); }); });
(void)({ const Value t181924 = P15_82681; ({ const Value t181925[] = {Value((less(d_82684, Value(0.0), 1) ? (x_82685 + 0.5) : (x_82685 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t181926[] = {K2_82678, Value(0.1)}; call(G.dark2_3018, undefined, t181926, uint32_t(2)); }), Value(false)}; invoke(t181924, NM(113), SITE(122029), t181925, uint32_t(6)); }); });
}
}
for (Walk t181927(listed({Value((-14.0)), Value(13.6)})); t181927.next();) { Value x_82686 = t181927.now();
(void)({ double t181929 = double(i32(num(add(get(i_82679, NM(137), SITE(122030)), x_82686))) & i32(1023.0)); f3226(K2_82678, P15_82681, x_82686, Value(8.0), Value(t181929), ({ const Value t181928[] = {G.LEAF2_3012}; call(mat5_82682, undefined, t181928, uint32_t(1)); }), TX(2197)); });
}
(void)({ Value t181931 = get(i_82679, NM(137), SITE(122031)); f3226(K2_82678, P15_82681, Value(19.0), Value(10.0), t181931, ({ const Value t181930[] = {G.OAK_3013}; call(mat5_82682, undefined, t181930, uint32_t(1)); }), TX(2188)); });
(void)({ const Value t181932[] = {K2_82678, P15_82681, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t181932, uint32_t(6)); });
return undefined;
}
// function 93803
Value w13473(const Call& c) { (void)c;     Value __83120 = c[0]; Value e_83121 = c[1]; 
return listed({Value(((-46.0) + (num(e_83121) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_83121) * 2.0)))))});
}
// x 94095
double f13509(double u_83338, double a2_83332, double d_83335) { 
return (a2_83332 + (u_83338 * d_83335));
}
// carriage 94202
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83417 = c[0]; Value q2_83418 = c[1]; Value T6_83419 = c[2]; 
double dir_83420 = (less(({ const Value t184312 = T6_83419; ({ const Value t184313[] = {Value(1.0)}; invoke(t184312, NM(158), SITE(123312), t184313, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184315 = listOf(({ const Value t184314[] = {K2_83417, T6_83419, Value(1.5), Value(36.0)}; call(G.pace3_3059, undefined, t184314, uint32_t(4)); })); Value u_83421 = element(t184315, 0.0); Value a2_83422 = element(t184315, 1.0); Value f3_83423 = get(T6_83419, NM(182), SITE(123313));
(void)({ const Value t184316[] = {K2_83417, a2_83422, Value(function(w13521, "", 0, {q2_83418, Value(dir_83420), u_83421, K2_83417, T6_83419, f3_83423}, 2))}; call(G.faded2_3060, undefined, t184316, uint32_t(3)); });
return undefined;
}
// line 96119
Value w13689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_83955 = c[0]; Value v_83956 = c[1]; Value t185341 = c[2]; if (t185341.undef()) t185341 = Value(0.0); Value w_83957 = t185341; Value t185342 = c[3]; if (t185342.undef()) t185342 = Value(1.0); Value a2_83958 = t185342; 
(void)({ const Value t185343 = self; ({ const Value t185344[] = {l_83955}; invoke(t185343, NM(274), SITE(123996), t185344, uint32_t(1)); }); });
if (truthy(v_83956)) {
(void)({ Value t185350 = get(self, NM(160), SITE(124000)); ({ const Value t185349 = (!truthy(({ const Value t185347 = global(NM(175), SITE(123998)); ({ const Value t185348[] = {v_83956}; invoke(t185347, NM(1574), SITE(123999), t185348, uint32_t(1)); }); })) ? v_83956 : ({ const Value t185345 = self; ({ const Value t185346[] = {v_83956, a2_83958}; invoke(t185345, NM(763), SITE(123997), t185346, uint32_t(2)); }); })); set(t185350, NM(179), t185349, SITE(124001)); t185349; }); });
} else {
(void)({ const Value t185351 = self; ({ const Value t185352[] = {(equal(a2_83958, Value(1.0)) ? Value(0.34) : a2_83958)}; invoke(t185351, NM(269), SITE(124002), t185352, uint32_t(1)); }); });
}
(void)({ Value t185354 = get(self, NM(160), SITE(124004)); ({ const double t185353 = Jmax(num(w_83957), (0.8 * num(get(self, NM(1934), SITE(124003))))); set(t185354, NM(183), Value(t185353), SITE(124005)); t185353; }); });
(void)({ const Value t185355 = get(self, NM(160), SITE(124006)); invoke(t185355, NM(184), SITE(124007), nullptr, uint32_t(0)); });
return undefined;
}
// chess 97042
Value w13798(const Call& c) { (void)c;     Value E2_84559 = c[0]; 
(void)({ const Value t186620 = E2_84559; ({ const Value t186621[] = {TX(8923), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t186620, NM(486), SITE(124580), t186621, uint32_t(5)); }); });
if (less(get(E2_84559, NM(1094), SITE(124581)), Value(0.2), 1)) {
{
(void)({ const Value t186622 = E2_84559; ({ const Value t186623[] = {Value(1.0), Value((-0.95)), made(SHAPE(2064), {TX(1224), Value(1.0), TX(8924), Value(0.0), Value(0.0)})}; invoke(t186622, NM(731), SITE(124582), t186623, uint32_t(3)); }); });
(void)({ const Value t186624 = E2_84559; ({ const Value t186625[] = {Value(2.0), Value(0.95), made(SHAPE(2065), {(truthy(double(i32(num(get(E2_84559, NM(141), SITE(124583)))) & i32(1.0))) ? TX(1368) : TX(1224)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t186624, NM(731), SITE(124584), t186625, uint32_t(3)); }); });
if (less(({ const Value t186626 = E2_84559; ({ const Value t186627[] = {Value(3.0)}; invoke(t186626, NM(158), SITE(124585), t186627, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t186628 = E2_84559; ({ const Value t186629[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(1300), Value((-1.0))})}; invoke(t186628, NM(731), SITE(124586), t186629, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hold4 100486
double f13978(double a2_85234, double b_85235, double f3_85236, Value time_85223, Value i_85219) { Globals& G = *now_; 
double u_85237 = Jmod(num(add(time_85223, Value(Jmod(num(get(i_85219, NM(137), SITE(125615))), 60.0)))), f3_85236);
return ({ Value t188270 = ({ const Value t188268[] = {Value(u_85237), Value(0.0), Value(a2_85234)}; call(G.ease_263, undefined, t188268, uint32_t(3)); }); (num(t188270) * (1.0 - num(({ const Value t188269[] = {Value(u_85237), Value(b_85235), Value((b_85235 + a2_85234))}; call(G.ease_263, undefined, t188269, uint32_t(3)); })))); });
}
// watchers 100539
Value w13979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85256 = c[0]; Value i_85257 = c[1]; 
(void)({ const Value t188271 = K2_85256; ({ const Value t188272[] = {made(SHAPE(549), {TX(2334), Value(Jmod(num(get(i_85257, NM(137), SITE(125616))), 90.0)), Value((num(get(i_85257, NM(78), SITE(125617))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8968), Value(0.0), Value(1.0), Value(true)}), get(i_85257, NM(139), SITE(125618)), Value(function(w13980, "", 1, {K2_85256, i_85257}, 2))}; invoke(t188271, NM(1583), SITE(125619), t188272, uint32_t(3)); }); });
(void)({ const Value t188273[] = {K2_85256, get(i_85257, NM(78), SITE(125620)), get(i_85257, NM(139), SITE(125621)), made(SHAPE(2097), {Value(1.0), element(G.HUE3_3379, 0.0)})}; call(G.standing_3319, undefined, t188273, uint32_t(4)); });
(void)({ const Value t188274[] = {K2_85256, add(get(i_85257, NM(78), SITE(125622)), Value(1.6)), get(i_85257, NM(139), SITE(125623)), made(SHAPE(2098), {Value(1.0), element(G.HUE3_3379, 1.0), (truthy(Jmod(num(get(i_85257, NM(137), SITE(125624))), 3.0)) ? ({ 0.0; undefined; }) : TX(1317))})}; call(G.standing_3319, undefined, t188274, uint32_t(4)); });
return undefined;
}
// function 100957
Value w14014(const Call& c) { (void)c;   const Value T6_85474 = c.fn->held_()[0];  Value q2_85479 = c[0]; 
return ({ const Value t189025 = T6_85474; ({ const Value t189026[] = {q2_85479}; invoke(t189025, NM(832), SITE(126026), t189026, uint32_t(1)); }); });
}
// leap2 101192
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85556 = c[0]; Value X_85557 = c[1]; Value seed2_85558 = c[2]; 
double g_85559 = 1.62; double T6_85560 = 1.5; double q2_85561 = ({ double t189142 = (num(get(K2_85556, NM(154), SITE(126128))) / T6_85560); (t189142 + (num(seed2_85558) * 7.1)); }); double u_85562 = Jmod(q2_85561, 1.0); Value air_85563 = ({ const Value t189143[] = {Value((u_85562 / 0.82))}; call(G.clamp4_260, undefined, t189143, uint32_t(1)); });
return made(SHAPE(2104), {Value(({ double t189144 = (((g_85559 / 2.0) * Jpow((T6_85560 * 0.82), 2.0)) * num(air_85563)); (t189144 * (1.0 - num(air_85563))); })), Value(((((truthy(double(i32(std::floor(q2_85561)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_85562 * M_PI))) + (truthy(double(i32(std::floor(q2_85561)) & i32(1.0))) ? M_PI : 0.0)))});
}
// function 103989
Value w14244(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86671 = c.fn->held_()[0]; const Value P15_86672 = c.fn->held_()[1]; const Value G21_86675 = c.fn->held_()[2]; const double n3_86678 = num(c.fn->held_()[3]); const Value X_86676 = c.fn->held_()[4];   
return ({ const Value t191354[] = {K2_86671, P15_86672, Value(0.0), Value((num(G21_86675) * 0.5)), Value(n3_86678), X_86676}; call(G.townhouse2_3521, undefined, t191354, uint32_t(6)); });
}
// drivingrange 105660
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87016 = c[0]; Value i_87017 = c[1]; Value T6_87018 = c[2]; 
Value P15_87019 = ({ const Value t192078[] = {K2_87016, T6_87018}; call(G.at9_3543, undefined, t192078, uint32_t(2)); }); Value q2_87020 = get(T6_87018, NM(270), SITE(127660)); Value l_87021 = Value(array()); Value net5_87022 = Value(array());
{ double e_87023 = (-5.0);
for (; (e_87023 <= 5.0); (e_87023 = (e_87023 + 1.0))) {
(void)({ const Value t192080 = l_87021; ({ const Value t192081[] = {listed({listed({Value((e_87023 * 13.0)), Value(0.0)}), listed({Value((e_87023 * 13.0)), Value((28.0 - (({ double t192082 = (0.3 * e_87023); (t192082 * e_87023); }) * 0.4)))})})}; invoke(t192080, NM(2), SITE(127661), t192081, uint32_t(1)); }); });
} }
{ double y_87024 = 4.0;
for (; (y_87024 < 28.0); (void)(y_87024 = (y_87024 + 4.0))) {
(void)({ const Value t192084 = net5_87022; ({ const Value t192085[] = {listed({listed({Value((-65.0)), Value(y_87024)}), listed({Value(65.0), Value(y_87024)})})}; invoke(t192084, NM(2), SITE(127662), t192085, uint32_t(1)); }); });
} }
{ double e_87025 = (-20.0);
for (; (e_87025 <= 20.0); (e_87025 = (e_87025 + 1.0))) {
(void)({ const Value t192087 = net5_87022; ({ const Value t192088[] = {listed({listed({Value((e_87025 * 3.25)), Value(0.0)}), listed({Value((e_87025 * 3.25)), Value(27.4)})})}; invoke(t192087, NM(2), SITE(127663), t192088, uint32_t(1)); }); });
} }
(void)({ const Value t192089 = P15_87019; ({ const Value t192090[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t192091 = K2_87016; ({ const Value t192092[] = {({ const Value t192093 = K2_87016; ({ const Value t192094[] = {get(i_87017, NM(139), SITE(127664)), ({ const Value t192095 = get(K2_87016, NM(192), SITE(127665)); ({ const Value t192096[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t192095, NM(297), SITE(127666), t192096, uint32_t(1)); }); })}; invoke(t192093, NM(313), SITE(127667), t192094, uint32_t(2)); }); }), Value(0.28)}; invoke(t192091, NM(263), SITE(127668), t192092, uint32_t(2)); }); }), Value(false)}; invoke(t192089, NM(113), SITE(127669), t192090, uint32_t(6)); }); });
(void)({ const Value t192097 = P15_87019; ({ const Value t192098[] = {net5_87022, ({ const Value t192099 = K2_87016; ({ const Value t192100[] = {({ const Value t192101 = K2_87016; ({ const Value t192102[] = {get(i_87017, NM(139), SITE(127670)), ({ const Value t192103 = get(K2_87016, NM(192), SITE(127671)); ({ const Value t192104[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t192103, NM(297), SITE(127672), t192104, uint32_t(1)); }); })}; invoke(t192101, NM(313), SITE(127673), t192102, uint32_t(2)); }); }), Value(0.35)}; invoke(t192099, NM(263), SITE(127674), t192100, uint32_t(2)); }); }), Value(0.6)}; invoke(t192097, NM(276), SITE(127675), t192098, uint32_t(3)); }); });
(void)({ const Value t192105 = P15_87019; ({ const Value t192106[] = {l_87021, ({ const Value t192107[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_87020, undefined, t192107, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_87019, NM(265), SITE(127676))))))}; invoke(t192105, NM(276), SITE(127677), t192106, uint32_t(3)); }); });
(void)({ const Value t192108 = P15_87019; ({ const Value t192109[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t192110[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_87020, undefined, t192110, uint32_t(1)); })}; invoke(t192108, NM(113), SITE(127678), t192109, uint32_t(5)); }); });
(void)({ const Value t192111 = P15_87019; ({ const Value t192112[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t192113[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_87020, undefined, t192113, uint32_t(1)); }), Value(false)}; invoke(t192111, NM(113), SITE(127679), t192112, uint32_t(6)); }); });
(void)({ const Value t192114 = P15_87019; ({ const Value t192115[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t192116[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_87020, undefined, t192116, uint32_t(1)); }), Value(false)}; invoke(t192114, NM(113), SITE(127680), t192115, uint32_t(6)); }); });
(void)({ const Value t192117 = P15_87019; ({ const Value t192118[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t192119[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_87020, undefined, t192119, uint32_t(1)); }), Value(false)}; invoke(t192117, NM(113), SITE(127681), t192118, uint32_t(6)); }); });
(void)({ const Value t192120 = P15_87019; ({ const Value t192121[] = {TX(9018), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t192122[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_87020, undefined, t192122, uint32_t(1)); })}; invoke(t192120, NM(39), SITE(127682), t192121, uint32_t(5)); }); });
if (((less(({ const Value t192123[] = {K2_87016}; call(G.eve3_3436, undefined, t192123, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t192124[] = {K2_87016}; call(G.hourOf_3425, undefined, t192124, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t192125[] = {K2_87016}; call(G.hourOf_3425, undefined, t192125, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t192126(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t192126.next();) { Value a2_87026 = t192126.now();
(void)({ const Value t192127 = T6_87018; ({ const Value t192128[] = {({ const Value t192129 = P15_87019; ({ const Value t192130[] = {a2_87026}; invoke(t192129, NM(114), SITE(127683), t192130, uint32_t(1)); }); }), ({ const Value t192131 = P15_87019; ({ const Value t192132[] = {Value(9.0)}; invoke(t192131, NM(271), SITE(127684), t192132, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t192127, NM(225), SITE(127685), t192128, uint32_t(4)); }); });
}
}
return undefined;
}
// function 106894
Value w14417(const Call& c) { (void)c;     Value p_87844 = c[0]; 
return (equal(lengthOf(p_87844, SITE(128916)), Value(4.0)) ? p_87844 : p_87844);
}
// kimonos 107123
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88020 = c[0]; Value q2_88021 = c[1]; Value T6_88022 = c[2]; 
double n3_88023 = (1.0 + double(i32((num(({ const Value t194976 = T6_88022; ({ const Value t194977[] = {Value(3.0)}; invoke(t194976, NM(158), SITE(129212), t194977, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_88024 = ({ const Value t194978 = G.WHEN_3429; ({ const Value t194979[] = {({ const Value t194980[] = {K2_88020}; call(G.dayOf2_3424, undefined, t194980, uint32_t(1)); })}; invoke(t194978, NM(1760), SITE(129213), t194979, uint32_t(1)); }); }); bool still12_88025 = less(({ const Value t194981 = T6_88022; ({ const Value t194982[] = {Value(4.0)}; invoke(t194981, NM(158), SITE(129214), t194982, uint32_t(1)); }); }), Value(0.3), 0); bool par_88026 = ((less(get(get(K2_88020, NM(192), SITE(129215)), NM(293), SITE(129216)), Value(0.7), 1) && less(get(get(K2_88020, NM(151), SITE(129217)), NM(207), SITE(129218)), Value(0.5), 0)) && less(({ const Value t194983 = T6_88022; ({ const Value t194984[] = {Value(5.0)}; invoke(t194983, NM(158), SITE(129219), t194984, uint32_t(1)); }); }), Value(0.45), 0));
Value one9_88027 = Value(function(w14441, "one9", 4, {K2_88020, q2_88021, summer3_88024, Value(par_88026), T6_88022}, 2));
if (still12_88025) {
{ double j_88035 = 0.0;
for (; (j_88035 < n3_88023); (j_88035 = (j_88035 + 1.0))) {
(void)({ Value t194987 = ({ Value t194986 = get(q2_88021, NM(78), SITE(129220)); add(t194986, Value((j_88035 * 0.9))); }); double t194988 = j_88035; f14441(t194987, Value(t194988), Value((truthy(double(i32(j_88035) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_88020, q2_88021, summer3_88024, par_88026, T6_88022); });
} }
} else {
(void)({ const Value t194989[] = {K2_88020, q2_88021, T6_88022, Value(n3_88023), Value(44.0), Value(0.75), one9_88027}; call(G.walkers3_3586, undefined, t194989, uint32_t(7)); });
}
return undefined;
}
// policebox 107158
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88054 = c[0]; Value q2_88055 = c[1]; Value T6_88056 = c[2]; 
Value P15_88057 = ({ const Value t195068[] = {K2_88054, T6_88056}; call(G.at10_3582, undefined, t195068, uint32_t(2)); }); Value f3_88058 = ({ const Value t195069[] = {K2_88054}; call(G.near6_2704, undefined, t195069, uint32_t(1)); }); const Value t195070 = K2_88054; needObject(t195070); Value L5_88059 = get(t195070, NM(192), SITE(129272));
(void)({ const Value t195071 = T6_88056; ({ const Value t195072[] = {get(T6_88056, NM(7), SITE(129273)), get(T6_88056, NM(8), SITE(129274)), Value(2.2)}; invoke(t195071, NM(341), SITE(129275), t195072, uint32_t(3)); }); });
(void)({ const Value t195073 = P15_88057; ({ const Value t195074[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t195075[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_88058, undefined, t195075, uint32_t(1)); })}; invoke(t195073, NM(113), SITE(129276), t195074, uint32_t(5)); }); });
(void)({ const Value t195076 = P15_88057; ({ const Value t195077[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t195078 = K2_88054; ({ const Value t195079[] = {({ const Value t195080 = K2_88054; ({ const Value t195081[] = {({ const Value t195082 = L5_88059; ({ const Value t195083[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t195082, NM(297), SITE(129277), t195083, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t195084[] = {K2_88054}; call(G.eve3_3436, undefined, t195084, uint32_t(1)); })))))}; invoke(t195080, NM(264), SITE(129278), t195081, uint32_t(3)); }); })}; invoke(t195078, NM(263), SITE(129279), t195079, uint32_t(1)); }); })}; invoke(t195076, NM(113), SITE(129280), t195077, uint32_t(5)); }); });
(void)({ const Value t195085 = P15_88057; ({ const Value t195086[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t195087 = K2_88054; ({ const Value t195088[] = {({ const Value t195089 = K2_88054; ({ const Value t195090[] = {({ const Value t195091 = L5_88059; ({ const Value t195092[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t195091, NM(297), SITE(129281), t195092, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t195093[] = {K2_88054}; call(G.eve3_3436, undefined, t195093, uint32_t(1)); })))))}; invoke(t195089, NM(264), SITE(129282), t195090, uint32_t(3)); }); })}; invoke(t195087, NM(263), SITE(129283), t195088, uint32_t(1)); }); })}; invoke(t195085, NM(113), SITE(129284), t195086, uint32_t(5)); }); });
(void)({ const Value t195094 = P15_88057; ({ const Value t195095[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t195096[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_88058, undefined, t195096, uint32_t(1)); })}; invoke(t195094, NM(113), SITE(129285), t195095, uint32_t(5)); }); });
(void)({ const Value t195097 = P15_88057; ({ const Value t195098[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t195099[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88058, undefined, t195099, uint32_t(1)); })}; invoke(t195097, NM(113), SITE(129286), t195098, uint32_t(5)); }); });
(void)({ const Value t195100 = P15_88057; ({ const Value t195101[] = {TX(9095), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t195102[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_88058, undefined, t195102, uint32_t(1)); })}; invoke(t195100, NM(39), SITE(129287), t195101, uint32_t(5)); }); });
(void)({ const Value t195103 = P15_88057; ({ const Value t195104[] = {TX(9096), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t195105[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_88058, undefined, t195105, uint32_t(1)); })}; invoke(t195103, NM(39), SITE(129288), t195104, uint32_t(5)); }); });
(void)({ const Value t195106 = P15_88057; ({ const Value t195107[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t195108 = K2_88054; ({ const Value t195109[] = {({ const Value t195110 = K2_88054; ({ const Value t195111[] = {({ const Value t195112 = L5_88059; ({ const Value t195113[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t195112, NM(297), SITE(129289), t195113, uint32_t(1)); }); }), G.RED16_3420, Value((0.4 + (0.6 * num(({ const Value t195114[] = {K2_88054}; call(G.eve3_3436, undefined, t195114, uint32_t(1)); })))))}; invoke(t195110, NM(264), SITE(129290), t195111, uint32_t(3)); }); })}; invoke(t195108, NM(263), SITE(129291), t195109, uint32_t(1)); }); })}; invoke(t195106, NM(262), SITE(129292), t195107, uint32_t(4)); }); });
(void)({ const Value t195115[] = {K2_88054, ({ const Value t195116 = P15_88057; ({ const Value t195117[] = {Value(0.2)}; invoke(t195116, NM(114), SITE(129293), t195117, uint32_t(1)); }); }), ({ const Value t195118 = P15_88057; ({ const Value t195119[] = {Value(2.66)}; invoke(t195118, NM(271), SITE(129294), t195119, uint32_t(1)); }); }), Value((1.6 * num(get(P15_88057, NM(265), SITE(129295))))), G.RED16_3420, Value((0.15 + (0.5 * num(({ const Value t195120[] = {K2_88054}; call(G.eve3_3436, undefined, t195120, uint32_t(1)); })))))}; call(G.glow3_2708, undefined, t195115, uint32_t(6)); });
if (less(({ const Value t195121[] = {K2_88054}; call(G.hourOf_3425, undefined, t195121, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t195122 = K2_88054; ({ const Value t195123[] = {Value((num(get(q2_88055, NM(78), SITE(129296))) - 1.1)), Value((num(get(q2_88055, NM(139), SITE(129297))) - 0.3)), ({ Obj* t195124 = object(5); copyInto(t195124, ({ const Value t195125 = K2_88054; ({ const Value t195126[] = {get(q2_88055, NM(141), SITE(129298))}; invoke(t195125, NM(379), SITE(129299), t195126, uint32_t(1)); }); })); t195124->put(NM(92), TX(9097)); t195124->put(NM(98), TX(9098)); t195124->put(NM(104), Value(1.0)); t195124->put(NM(105), TX(9098)); Value{t195124}; })}; invoke(t195122, NM(157), SITE(129300), t195123, uint32_t(3)); }); });
}
(void)({ const Value t195127 = P15_88057; ({ const Value t195128[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t195129[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_88058, undefined, t195129, uint32_t(1)); })}; invoke(t195127, NM(113), SITE(129301), t195128, uint32_t(5)); }); });
return undefined;
}
// postbox 107173
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88060 = c[0]; Value q2_88061 = c[1]; Value T6_88062 = c[2]; 
Value P15_88063 = ({ const Value t195130[] = {K2_88060, T6_88062}; call(G.at10_3582, undefined, t195130, uint32_t(2)); }); Value f3_88064 = ({ const Value t195131[] = {K2_88060}; call(G.near6_2704, undefined, t195131, uint32_t(1)); }); Value old3_88065 = ({ const bool t195138 = less(({ const Value t195132 = T6_88062; ({ const Value t195133[] = {Value(1.0)}; invoke(t195132, NM(158), SITE(129302), t195133, uint32_t(1)); }); }), Value(0.4), 0); t195138 ? Value(t195138) : ({ const Value t195134 = listed({TX(1684), TX(189), TX(2424)}); ({ const Value t195135[] = {get(get(({ const Value t195136 = get(K2_88060, NM(150), SITE(129303)); ({ const Value t195137[] = {get(q2_88061, NM(78), SITE(129304))}; invoke(t195136, NM(118), SITE(129305), t195137, uint32_t(1)); }); }), NM(121), SITE(129306)), NM(122), SITE(129307))}; invoke(t195134, NM(306), SITE(129308), t195135, uint32_t(1)); }); }); });
(void)({ const Value t195139 = T6_88062; ({ const Value t195140[] = {get(T6_88062, NM(7), SITE(129309)), get(T6_88062, NM(8), SITE(129310)), Value(0.4)}; invoke(t195139, NM(341), SITE(129311), t195140, uint32_t(3)); }); });
if (truthy(old3_88065)) {
{
(void)({ const Value t195141 = P15_88063; ({ const Value t195142[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t195143[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_88064, undefined, t195143, uint32_t(1)); })}; invoke(t195141, NM(113), SITE(129312), t195142, uint32_t(5)); }); });
(void)({ const Value t195144 = P15_88063; ({ const Value t195145[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t195146[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_88064, undefined, t195146, uint32_t(1)); })}; invoke(t195144, NM(113), SITE(129313), t195145, uint32_t(5)); }); });
(void)({ const Value t195147 = P15_88063; ({ const Value t195148[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t195149[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_88064, undefined, t195149, uint32_t(1)); })}; invoke(t195147, NM(522), SITE(129314), t195148, uint32_t(2)); }); });
(void)({ const Value t195150 = P15_88063; ({ const Value t195151[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t195152[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_88064, undefined, t195152, uint32_t(1)); }), Value(false)}; invoke(t195150, NM(113), SITE(129315), t195151, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t195153 = P15_88063; ({ const Value t195154[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t195155[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_88064, undefined, t195155, uint32_t(1)); })}; invoke(t195153, NM(113), SITE(129316), t195154, uint32_t(5)); }); });
(void)({ const Value t195156 = P15_88063; ({ const Value t195157[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t195158[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_88064, undefined, t195158, uint32_t(1)); })}; invoke(t195156, NM(113), SITE(129317), t195157, uint32_t(5)); }); });
(void)({ const Value t195159 = P15_88063; ({ const Value t195160[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t195161[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_88064, undefined, t195161, uint32_t(1)); }), Value(false)}; invoke(t195159, NM(113), SITE(129318), t195160, uint32_t(6)); }); });
}
}
(void)({ const Value t195162 = P15_88063; ({ const Value t195163[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t195164[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_88064, undefined, t195164, uint32_t(1)); }), Value(1.0)}; invoke(t195162, NM(276), SITE(129319), t195163, uint32_t(3)); }); });
return undefined;
}
// lead 108906
Value w14588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88726 = c[0]; 
if (({ Value t196732 = get(get(self, NM(4), SITE(130172)), NM(475), SITE(130173)); !equal(t196732, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(130174)), NM(475), SITE(130175)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1728), SITE(130176)))) {
return ({ const Value t196733 = self; ({ const Value t196734[] = {listed({({ const Value t196735 = self; ({ const Value t196736[] = {Value((num(s2_88726) - 3000.0))}; invoke(t196735, NM(3325), SITE(130177), t196736, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_88726) - 3000.0)), s2_88726}; invoke(t196733, NM(142), SITE(130178), t196734, uint32_t(3)); }); });
}
double h4_88727 = ({ double t196737 = std::floor((num(s2_88726) / G.HOME3_3663)); (t196737 * G.HOME3_3663); }); Value F7_88728 = get(self, NM(312), SITE(130179));
double i_88729 = std::floor(({ double t196738 = (num(s2_88726) - h4_88727); (t196738 / G.LEAD4_3662); })); Value q2_88730 = undefined;
while (((i_88729 > 0.0) && !truthy(({ const Value t196739 = F7_88728; ({ const Value t196740[] = {Value((h4_88727 + ({ double t196741 = i_88729; (t196741 * G.LEAD4_3662); })))}; invoke(t196739, NM(58), SITE(130180), t196740, uint32_t(1)); }); })))) {
(i_88729 = (i_88729 - 1.0));
}
(void)(q2_88730 = ({ const Value t196742 = F7_88728; ({ const Value t196743[] = {Value((h4_88727 + ({ double t196744 = i_88729; (t196744 * G.LEAD4_3662); })))}; invoke(t196742, NM(197), SITE(130181), t196743, uint32_t(1)); }); }));
if (!truthy(q2_88730)) {
{
(void)(q2_88730 = ({ const Value t196745 = self; ({ const Value t196746[] = {listed({({ const Value t196747 = self; ({ const Value t196748[] = {Value((h4_88727 - 48000.0))}; invoke(t196747, NM(3325), SITE(130182), t196748, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_88727 - 48000.0)), Value(h4_88727)}; invoke(t196745, NM(142), SITE(130183), t196746, uint32_t(3)); }); }));
(void)({ Value t196751 = q2_88730; ({ const double t196750 = ({ const double t196749 = 0.0; put(q2_88730, Value(3.0), Value(t196749)); t196749; }); put(t196751, Value(2.0), Value(t196750)); t196750; }); });
(void)({ const Value t196752 = F7_88728; ({ const Value t196753[] = {Value(h4_88727), q2_88730}; invoke(t196752, NM(200), SITE(130184), t196753, uint32_t(2)); }); });
}
}
{ double e2_88732 = (h4_88727 + ({ double t196756 = i_88729; (t196756 * G.LEAD4_3662); }));
for (; less(Value(({ double t196757 = e2_88732; (t196757 + G.LEAD4_3662); })), s2_88726, 2); (void)(e2_88732 = ({ double t196754 = e2_88732; (t196754 + G.LEAD4_3662); }))) {
(void)({ const Value t196758 = F7_88728; ({ const Value t196759[] = {Value(({ double t196760 = e2_88732; (t196760 + G.LEAD4_3662); })), (q2_88730 = ({ const Value t196761 = self; ({ const Value t196762[] = {q2_88730, Value(e2_88732), Value(({ double t196763 = e2_88732; (t196763 + G.LEAD4_3662); }))}; invoke(t196761, NM(142), SITE(130185), t196762, uint32_t(3)); }); }))}; invoke(t196758, NM(200), SITE(130186), t196759, uint32_t(2)); }); });
} }
double e_88731 = (h4_88727 + ({ double t196765 = std::floor(({ double t196764 = (num(s2_88726) - h4_88727); (t196764 / G.LEAD4_3662); })); (t196765 * G.LEAD4_3662); }));
return ({ const Value t196766 = self; ({ const Value t196767[] = {q2_88730, Value(e_88731), s2_88726}; invoke(t196766, NM(142), SITE(130187), t196767, uint32_t(3)); }); });
}
// function 109255
Value w14633(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at18_88921 = c.fn->held_()[0]; const Value c3_88983 = c.fn->held_()[1]; const Value k2_88989 = c.fn->held_()[2]; const Value k22_88990 = c.fn->held_()[3]; const Value ox2_88987 = c.fn->held_()[4]; const Value oy2_88988 = c.fn->held_()[5]; const Value see3_88991 = c.fn->held_()[6]; Box* leaf4_88932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_88931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_88930 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw4_88922 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_88986 = c.fn->held_()[11]; Box* notes_88929 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_88994 = c[0]; 
(void)({ const Value t197233 = self; ({ const Value t197234[] = {Value(false)}; invoke(t197233, NM(317), SITE(130521), t197234, uint32_t(1)); }); });
(void)({ const bool t197235 = (less(get(get(K2_88994, NM(192), SITE(130522)), NM(224), SITE(130523)), Value(0.1), 1) || equal(get(get(get(K2_88994, NM(150), SITE(130524)), NM(79), SITE(130525)), NM(50), SITE(130526)), TX(64))); set(self, NM(352), Value(t197235), SITE(130527)); t197235; });
Value x_88995 = ({ const Value t197236 = K2_88994; ({ const Value t197237[] = {get(at18_88921, NM(78), SITE(130528)), get(at18_88921, NM(139), SITE(130529))}; invoke(t197236, NM(323), SITE(130530), t197237, uint32_t(2)); }); }); Value y_88996 = ({ const Value t197238 = K2_88994; ({ const Value t197239[] = {get(at18_88921, NM(221), SITE(130531)), get(at18_88921, NM(139), SITE(130532))}; invoke(t197238, NM(324), SITE(130533), t197239, uint32_t(2)); }); });
(void)({ const Value t197240 = c3_88983; ({ const Value t197241[] = {k2_88989, Value(0.0), Value(0.0), k22_88990, Value(((num(ox2_88987) - num(x_88995)) * num(k2_88989))), Value(((num(oy2_88988) - num(y_88996)) * num(k22_88990)))}; invoke(t197240, NM(577), SITE(130534), t197241, uint32_t(6)); }); });
(void)({ const Value t197242 = c3_88983; invoke(t197242, NM(180), SITE(130535), nullptr, uint32_t(0)); });
if (truthy(see3_88991)) {
{
(void)(leaf4_88932->v = ({ const Value t197243 = get(K2_88994, NM(192), SITE(130536)); ({ const Value t197244[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t197243, NM(297), SITE(130537), t197244, uint32_t(1)); }); }));
(void)(hue3_88931->v = Value(function(w14634, "hue3", 1, {K2_88994, at18_88921}, 2)));
(void)(tone3_88930->v = made(SHAPE(2151), {Value(less(get(get(K2_88994, NM(192), SITE(130538)), NM(224), SITE(130539)), Value(0.3), 1)), ({ const Value t197245[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_88931->v, undefined, t197245, uint32_t(1)); }), ({ const Value t197246[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_88931->v, undefined, t197246, uint32_t(1)); }), ({ const Value t197247[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_88931->v, undefined, t197247, uint32_t(1)); }), ({ const Value t197248[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_88931->v, undefined, t197248, uint32_t(1)); }), listed({({ const Value t197249[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_88931->v, undefined, t197249, uint32_t(1)); }), ({ const Value t197250[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_88931->v, undefined, t197250, uint32_t(1)); })}), ({ const Value t197252 = get(K2_88994, NM(392), SITE(130540)); truthy(t197252) ? t197252 : ({ const Value t197251[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_88931->v, undefined, t197251, uint32_t(1)); }); }), (less(get(K2_88994, NM(358), SITE(130546)), Value(0.4), 1) ? ({ const Value t197253 = K2_88994; ({ const Value t197254[] = {get(get(K2_88994, NM(192), SITE(130541)), NM(79), SITE(130542)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_88994, NM(192), SITE(130543)), NM(293), SITE(130544))))))}; invoke(t197253, NM(264), SITE(130545), t197254, uint32_t(3)); }); }) : null)}));
if (truthy(get(at18_88921, NM(774), SITE(130547)))) {
(void)({ const Value t197255[] = {K2_88994}; call(draw4_88922->v, undefined, t197255, uint32_t(1)); });
} else {
(void)(notes_88929->v = ({ Value t197256 = Value(function(w14635, "", 0, {Value(reinterpret_cast<uint64_t>(draw4_88922), 0), K2_88994}, 2)); Value t197257 = Value(function(w14636, "", 1, {k2_88989, ox2_88987, m4_88986}, 2)); f114(t197256, t197257, Value(function(w14637, "", 1, {oy2_88988, k22_88990, m4_88986}, 2)), c3_88983); }));
}
}
} else {
(void)({ const Value t197258[] = {K2_88994}; call(draw4_88922->v, undefined, t197258, uint32_t(1)); });
}
return Value(1.0);
}
// function 109406
Value w14652(const Call& c) { (void)c;   const Value name_89048 = c.fn->held_()[0]; const Value dress9_89051 = c.fn->held_()[1];  Value e_89057 = c[0]; 
return Value((equal(get(e_89057, NM(65), SITE(130660)), name_89048) && equal(get(e_89057, NM(1553), SITE(130661)), dress9_89051)));
}
// grown4 109994
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value name_89153 = c[0]; Value r_89154 = c[1]; Value steep3_89155 = c[2]; Value d_89156 = c[3]; 
if (truthy(({ const Value t197527 = G.SHRUB_3719; ({ const Value t197528[] = {name_89153}; invoke(t197527, NM(58), SITE(130798), t197528, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r_89154))));
}
const Value t197530 = listOf(({ const Value t197529 = element(G.SPAN4_3717, name_89153); truthy(t197529) ? t197529 : listed({Value(6.6), Value(11.4)}); })); Value a2_89157 = element(t197530, 0.0); Value b_89158 = element(t197530, 1.0);
return ({ const Value t197531[] = {Value((3.0 + (2.0 * num(r_89154)))), Value(({ double t197536 = ({ double t197535 = ({ Value t197533 = ({ const Value t197532[] = {a2_89157, b_89158, r_89154}; call(G.mix3_261, undefined, t197532, uint32_t(3)); }); (num(t197533) * (1.0 + (0.8 * num(element(G.SINK_3716, name_89153))))); }); (t197535 * (1.0 - (0.5 * num(({ const Value t197534[] = {steep3_89155, Value(0.8), Value(2.4)}; call(G.ease_263, undefined, t197534, uint32_t(3)); }))))); }); (t197536 * (1.0 + (num(d_89156) * 0.003))); })), ({ const Value t197537[] = {d_89156, Value(24.0), Value(46.0)}; call(G.ease_263, undefined, t197537, uint32_t(3)); })}; call(G.mix3_261, undefined, t197531, uint32_t(3)); });
}
// wagon 111749
Value w14824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_89982 = c[0]; Value j_89983 = c[1]; Value n3_89984 = c[2]; Value f3_89985 = c[3]; Value b_89986 = c[4]; Value r_89987 = c[5]; Value far8_89988 = c[6]; Value seed2_89989 = c[7]; 
Value L5_89990 = get(self, NM(192), SITE(131528)); Value d_89991 = listed({Value(({ Value t198743 = element(f3_89985, 0.0); (num(t198743) - num(element(b_89986, 0.0))); })), Value(({ Value t198744 = element(f3_89985, 1.0); (num(t198744) - num(element(b_89986, 1.0))); })), Value(({ Value t198745 = element(f3_89985, 2.0); (num(t198745) - num(element(b_89986, 2.0))); }))}); double len3_89992 = ({ const double t198747 = ({ Value t198746 = element(d_89991, 0.0); Jhypot(num(t198746), num(element(d_89991, 2.0))); }); truthy(t198747) ? t198747 : 1.0; }); Value U2_89993 = ({ const Value t198748 = d_89991; ({ const Value t198749[] = {Value(function(w14825, "", 1, {Value(len3_89992)}, 2))}; invoke(t198748, NM(16), SITE(131529), t198749, uint32_t(1)); }); }); Value V5_89994 = listed({Value((-num(element(U2_89993, 2.0)))), Value(0.0), element(U2_89993, 0.0)}); Value m3_89995 = ({ const Value t198750 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t198751[] = {Value(function(w14826, "", 1, {f3_89985, b_89986}, 2))}; invoke(t198750, NM(16), SITE(131530), t198751, uint32_t(1)); }); }); double h4_89996 = (len3_89992 / 2.0); double near14_89998 = ((({ double t198754 = ({ Value t198752 = element(m3_89995, 0.0); (num(t198752) * num(element(V5_89994, 0.0))); }); (t198754 + ({ Value t198753 = element(m3_89995, 2.0); (num(t198753) * num(element(V5_89994, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_89999 = ((({ double t198757 = ({ Value t198755 = element(m3_89995, 0.0); (num(t198755) * num(element(U2_89993, 0.0))); }); (t198757 + ({ Value t198756 = element(m3_89995, 2.0); (num(t198756) * num(element(U2_89993, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_90001 = get(self, NM(224), SITE(131531));

Value glass3_90005 = (less(dim15_90001, Value(0.3), 1) ? ({ const Value t198758[] = {G.GLASS9_3834, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_90001}; call(G.mix33_3831, undefined, t198758, uint32_t(3)); }) : G.GLASS9_3834); double gk_90006 = (less(dim15_90001, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_90008 = Value(function(w14834, "lamp8", 2, {dim15_90001, m3_89995, U2_89993, V5_89994, self}, 2));

bool first4_90010 = equal(j_89983, Value(0.0)); bool last4_90011 = equal(j_89983, Value((num(n3_89984) - 1.0)));
(void)f14832(h4_89996, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
if (equal(what_89982, TX(9153))) {
{
double w2_90065 = 1.68; double N9_90066 = 13.0;
if ((first4_90010 || last4_90011)) {
{
double g_90067 = (first4_90010 ? 1.0 : (-1.0));
(void)f14835(g_90067, N9_90066, 1.1, 4.5, w2_90065, G.WHITE27_3825, h4_89996, L5_89990, near14_89998, back6_89999, m3_89995, U2_89993, V5_89994);
(void)f14831(((g_90067 > 0.0) ? (-h4_89996) : ((-h4_89996) + N9_90066)), ((g_90067 > 0.0) ? (h4_89996 - N9_90066) : h4_89996), 0.9, 4.5, w2_90065, G.WHITE27_3825, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value(((g_90067 > 0.0) ? (-h4_89996) : ((-h4_89996) + (N9_90066 * 0.3)))), Value(((g_90067 > 0.0) ? (h4_89996 - (N9_90066 * 0.3)) : h4_89996)), 1.5, 2.0, w2_90065, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14833(((g_90067 > 0.0) ? ((-h4_89996) + 2.0) : (((-h4_89996) + N9_90066) + 1.0)), ((g_90067 > 0.0) ? ((h4_89996 - N9_90066) - 1.0) : (h4_89996 - 2.0)), 2.6, 3.4, w2_90065, 1.4, 0.8, far8_89988, glass3_90005, gk_90006, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)({ const Value t198759 = L5_89990; ({ const Value t198760[] = {f14827(Value((g_90067 * (h4_89996 - (N9_90066 * 0.5)))), Value(3.5), Value((-1.0)), m3_89995, U2_89993, V5_89994), f14827(Value((g_90067 * (h4_89996 - (N9_90066 * 0.5)))), Value(3.5), Value(1.0), m3_89995, U2_89993, V5_89994), f14827(Value((g_90067 * (h4_89996 - (N9_90066 * 0.72)))), Value(4.15), Value(1.0), m3_89995, U2_89993, V5_89994), f14827(Value((g_90067 * (h4_89996 - (N9_90066 * 0.72)))), Value(4.15), Value((-1.0)), m3_89995, U2_89993, V5_89994), G.GLASS9_3834, Value(3.0)}; invoke(t198759, NM(1437), SITE(131532), t198760, uint32_t(6)); }); });
(void)({ const Value t198761[] = {Value((g_90067 * h4_89996)), Value(1.7)}; call(lamp8_90008, undefined, t198761, uint32_t(2)); });
}
} else {
{
(void)f14831((-h4_89996), h4_89996, 0.9, 4.5, w2_90065, G.WHITE27_3825, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value((-h4_89996)), Value(h4_89996), 1.5, 2.0, w2_90065, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14833(((-h4_89996) + 2.0), (h4_89996 - 2.0), 2.6, 3.4, w2_90065, 1.4, 0.8, far8_89988, glass3_90005, gk_90006, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
}
}
return undefined;
}
}
if (equal(what_89982, TX(9152))) {
{
double w2_90068 = 1.42; Value c3_90069 = get(self, NM(725), SITE(131533)); Value body3_90070 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f14831((-h4_89996), h4_89996, 0.55, 3.42, w2_90068, body3_90070, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value((-h4_89996)), Value(h4_89996), 2.95, 3.28, w2_90068, c3_90069, 3.0, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
if ((std::fabs(num(far8_89988)) > 500.0)) {
(void)f14830(Value(((-h4_89996) + 1.0)), Value((h4_89996 - 1.0)), 1.75, 2.7, w2_90068, ({ const Value t198762[] = {glass3_90005, body3_90070, Value(0.4)}; call(G.mix33_3831, undefined, t198762, uint32_t(3)); }), gk_90006, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
} else {
{ double e_90071 = 0.0;
for (; (e_90071 < 4.0); (e_90071 = (e_90071 + 1.0))) {
{
double a2_90072 = (((-h4_89996) + 1.42) + (e_90071 * 4.95));
(void)f14830(Value(a2_90072), Value((a2_90072 + 1.48)), 0.7, 1.55, w2_90068, c3_90069, 3.0, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
for (Walk t198764(listed({Value((a2_90072 + 0.08)), Value((a2_90072 + 0.8))})); t198764.next();) { Value u_90073 = t198764.now();
(void)f14830(u_90073, add(u_90073, Value(0.6)), 1.65, 2.75, w2_90068, glass3_90005, gk_90006, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
}
(void)f14830(Value((a2_90072 + 2.1)), Value((a2_90072 + 4.1)), 1.67, 2.72, w2_90068, glass3_90005, gk_90006, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
}
} }
}
if (((first4_90010 && (back6_89999 > 0.0)) || (last4_90011 && (back6_89999 < 0.0)))) {
{
double u_90074 = (back6_89999 * h4_89996);
for (Walk t198765(listed({listed({Value(0.55), Value(3.42), Value(w2_90068), c3_90069, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t198765.next();) { const Value t198766 = listOf(t198765.now()); Value y02_90075 = element(t198766, 0.0); Value y12_90076 = element(t198766, 1.0); Value v_90077 = element(t198766, 2.0); Value q2_90078 = element(t198766, 3.0); Value z_90079 = element(t198766, 4.0); Value e_90080 = element(t198766, 5.0);
(void)({ const Value t198767 = L5_89990; ({ const Value t198768[] = {({ double t198769 = (u_90074 + (back6_89999 * num(e_90080))); f14827(Value(t198769), y02_90075, Value((-num(v_90077))), m3_89995, U2_89993, V5_89994); }), f14827(Value((u_90074 + (back6_89999 * num(e_90080)))), y02_90075, v_90077, m3_89995, U2_89993, V5_89994), f14827(Value((u_90074 + (back6_89999 * num(e_90080)))), y12_90076, v_90077, m3_89995, U2_89993, V5_89994), ({ double t198770 = (u_90074 + (back6_89999 * num(e_90080))); f14827(Value(t198770), y12_90076, Value((-num(v_90077))), m3_89995, U2_89993, V5_89994); }), q2_90078, z_90079}; invoke(t198767, NM(1437), SITE(131534), t198768, uint32_t(6)); }); });
}
}
}
if (first4_90010) {
(void)({ const Value t198771[] = {Value(h4_89996), Value(1.2)}; call(lamp8_90008, undefined, t198771, uint32_t(2)); });
}
if (last4_90011) {
(void)({ const Value t198772[] = {Value((-h4_89996)), Value(1.2)}; call(lamp8_90008, undefined, t198772, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_89982, TX(7926))) {
{
double engines_90081 = (2.0 + double(i32((num(({ const Value t198773[] = {Value(5.0)}; call(r_89987, undefined, t198773, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_90082 = (less(({ const Value t198775[] = {Value(6.0)}; call(r_89987, undefined, t198775, uint32_t(1)); }), Value(0.6), 0) ? TX(247) : (less(({ const Value t198774[] = {Value(6.0)}; call(r_89987, undefined, t198774, uint32_t(1)); }), Value(0.8), 0) ? TX(7844) : TX(7845))); double w2_90083 = 1.5;
if (less(j_89983, Value(engines_90081), 0)) {
{
Value c3_90084 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f14831((-h4_89996), (h4_89996 - 0.3), 1.0, 1.9, w2_90083, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14831(((-h4_89996) + 0.6), (h4_89996 - 4.8), 1.9, 4.3, 1.15, c3_90084, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14831((h4_89996 - 4.6), (h4_89996 - 2.0), 1.9, 4.8, w2_90083, c3_90084, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14831((h4_89996 - 2.0), (h4_89996 - 0.5), 1.9, 3.0, 1.0, c3_90084, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value((h4_89996 - 4.0)), Value((h4_89996 - 2.6)), 3.4, 4.3, w2_90083, G.GLASS9_3834, 3.0, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
if (first4_90010) {
(void)({ const Value t198776[] = {Value(h4_89996), Value(3.2)}; call(lamp8_90008, undefined, t198776, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_90082, TX(247)) || (Jmod(num(j_89983), 9.0) < 3.0))) {
{
(void)f14831((-h4_89996), h4_89996, 0.9, 1.25, 1.3, G.DARK9_3824, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
Value a2_90085 = ({ const Value t198777[] = {add(Value(10.0), j_89983)}; call(r_89987, undefined, t198777, uint32_t(1)); });
(void)f14831(((-h4_89996) + 0.7), (h4_89996 - 0.7), 1.25, 3.95, 1.3, ({ Value t198779 = G.BOX3_3832; element(t198779, double(i32((num(({ const Value t198778[] = {add(Value(20.0), j_89983)}; call(r_89987, undefined, t198778, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
if (less(a2_90085, Value(0.16), 3)) {
{
double q2_90086 = (less(a2_90085, Value(0.4), 0) ? 2.6 : 0.0);
(void)f14831((((-h4_89996) + 0.7) + q2_90086), ((h4_89996 - 0.7) - q2_90086), 3.98, 6.7, 1.3, ({ Value t198781 = G.BOX3_3832; element(t198781, double(i32((num(({ const Value t198780[] = {add(Value(60.0), j_89983)}; call(r_89987, undefined, t198780, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
}
}
}
} else {
if (equal(kind3_90082, TX(7844))) {
{
Value c3_90087 = ({ Value t198782 = G.BOX3_3832; element(t198782, (truthy(Jmod(num(j_89983), 5.0)) ? 6.0 : 4.0)); });
(void)f14831((-h4_89996), h4_89996, 0.9, 1.2, 1.2, G.DARK9_3824, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
{ double e_90089 = 0.0;
for (; (e_90089 < 5.0); (e_90089 = (e_90089 + 1.0))) {
{
const Value t198784 = listOf(f14836(e_90089)); Value v0_90091 = element(t198784, 0.0); Value y02_90092 = element(t198784, 1.0); const Value t198785 = listOf(f14836((e_90089 + 1.0))); Value v1_90093 = element(t198785, 0.0); Value y12_90094 = element(t198785, 1.0);
(void)({ const Value t198786 = L5_89990; ({ const Value t198787[] = {f14827(Value(((-h4_89996) + 1.0)), y02_90092, Value((near14_89998 * num(v0_90091))), m3_89995, U2_89993, V5_89994), f14827(Value((h4_89996 - 1.0)), y02_90092, Value((near14_89998 * num(v0_90091))), m3_89995, U2_89993, V5_89994), f14827(Value((h4_89996 - 1.0)), y12_90094, Value((near14_89998 * num(v1_90093))), m3_89995, U2_89993, V5_89994), f14827(Value(((-h4_89996) + 1.0)), y12_90094, Value((near14_89998 * num(v1_90093))), m3_89995, U2_89993, V5_89994), f14828(c3_90087, (0.78 + (0.1 * e_90089))), Value(3.0)}; invoke(t198786, NM(1437), SITE(131535), t198787, uint32_t(6)); }); });
}
} }
double u_90088 = (back6_89999 * (h4_89996 - 1.0));
{ double e_90096 = 0.0;
for (; (e_90096 < 8.0); (e_90096 = (e_90096 + 1.0))) {
{
double q2_90097 = ((e_90096 * M_PI) / 4.0); double q1_90098 = (q2_90097 + (M_PI / 4.0));
(void)({ const Value t198789 = L5_89990; ({ const Value t198790[] = {f14827(Value(u_90088), Value(2.8), Value(0.0), m3_89995, U2_89993, V5_89994), f14827(Value(u_90088), Value((2.8 + (1.5 * std::sin(q2_90097)))), Value((1.5 * std::cos(q2_90097))), m3_89995, U2_89993, V5_89994), f14827(Value(u_90088), Value((2.8 + (1.5 * std::sin(q1_90098)))), Value((1.5 * std::cos(q1_90098))), m3_89995, U2_89993, V5_89994), f14827(Value(u_90088), Value(2.8), Value(0.0), m3_89995, U2_89993, V5_89994), f14828(c3_90087, 0.75), Value(3.0)}; invoke(t198789, NM(1437), SITE(131536), t198790, uint32_t(6)); }); });
}
} }
(void)f14831((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_3824, undefined, back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
}
} else {
{
Value c3_90099 = ({ Value t198791 = G.BOX3_3832; element(t198791, (truthy(Jmod(num(j_89983), 4.0)) ? 4.0 : 5.0)); });
(void)f14831(((-h4_89996) + 0.4), (h4_89996 - 0.4), 2.0, 4.6, w2_90083, c3_90099, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value(((-h4_89996) + 3.0)), Value((h4_89996 - 3.0)), 1.0, 2.0, 1.1, f14828(c3_90099, 0.7), MISSING, MISSING, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
}
}
}
return undefined;
}
}
if (equal(what_89982, TX(9154))) {
{
double w2_90100 = 1.45;
if (first4_90010) {
{
Value c3_90101 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f14831((-h4_89996), (h4_89996 - 3.0), 1.0, 4.1, w2_90100, c3_90101, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14835(1.0, 3.0, 2.2, 4.1, w2_90100, c3_90101, h4_89996, L5_89990, near14_89998, back6_89999, m3_89995, U2_89993, V5_89994);
(void)f14830(Value((-h4_89996)), Value((h4_89996 - 0.4)), 1.6, 2.1, w2_90100, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value((h4_89996 - 3.6)), Value((h4_89996 - 2.2)), 2.9, 3.7, w2_90100, G.GLASS9_3834, 3.0, 0.03, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)({ const Value t198792[] = {Value(h4_89996), Value(2.2)}; call(lamp8_90008, undefined, t198792, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t198793 = listed({Value(54.0), Value(86.0), Value(140.0)}); f14831((-h4_89996), h4_89996, 1.0, 3.9, w2_90100, t198793, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994); });
(void)f14830(Value((-h4_89996)), Value(h4_89996), 2.05, 3.15, w2_90100, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value((-h4_89996)), Value(h4_89996), 1.25, 1.5, w2_90100, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14833(((-h4_89996) + 1.4), (h4_89996 - 1.2), 2.2, 3.0, w2_90100, 2.24, 1.35, far8_89988, glass3_90005, gk_90006, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
if (last4_90011) {
(void)({ const Value t198794[] = {Value((-h4_89996)), Value(1.6)}; call(lamp8_90008, undefined, t198794, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_89982, TX(2337))) {
{
double w2_90102 = 1.42; Value c3_90103 = ({ Value t198795 = G.LOCAL_3833; element(t198795, double(i32(Jmod((Jmod(num(seed2_89989), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f14831((-h4_89996), h4_89996, 0.9, 3.8, w2_90102, c3_90103, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14830(Value((-h4_89996)), Value(h4_89996), 1.95, 3.15, w2_90102, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14833(((-h4_89996) + 1.6), (h4_89996 - 1.4), 2.1, 3.0, w2_90102, 2.0, 1.5, far8_89988, glass3_90005, gk_90006, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
double u_90104 = (back6_89999 * h4_89996);
(void)({ const Value t198796 = L5_89990; ({ const Value t198797[] = {f14827(Value((u_90104 + (back6_89999 * 0.03))), Value(2.2), Value((-1.0)), m3_89995, U2_89993, V5_89994), f14827(Value((u_90104 + (back6_89999 * 0.03))), Value(2.2), Value(1.0), m3_89995, U2_89993, V5_89994), f14827(Value((u_90104 + (back6_89999 * 0.03))), Value(3.1), Value(1.0), m3_89995, U2_89993, V5_89994), f14827(Value((u_90104 + (back6_89999 * 0.03))), Value(3.1), Value((-1.0)), m3_89995, U2_89993, V5_89994), glass3_90005, Value(gk_90006)}; invoke(t198796, NM(1437), SITE(131537), t198797, uint32_t(6)); }); });
if (first4_90010) {
(void)({ const Value t198798[] = {Value(h4_89996), Value(1.7)}; call(lamp8_90008, undefined, t198798, uint32_t(2)); });
}
if (last4_90011) {
(void)({ const Value t198799[] = {Value((-h4_89996)), Value(1.7)}; call(lamp8_90008, undefined, t198799, uint32_t(2)); });
}
return undefined;
}
}
bool red_90012 = equal(what_89982, TX(7705)); double w_90013 = (red_90012 ? 1.32 : 1.48); Value c2_90014 = (red_90012 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_90010 && !red_90012)) {
{
(void)f14835(1.0, 7.0, 1.4, 4.1, w_90013, c2_90014, h4_89996, L5_89990, near14_89998, back6_89999, m3_89995, U2_89993, V5_89994);
(void)f14831((-h4_89996), (h4_89996 - 7.0), 1.0, 4.1, w_90013, c2_90014, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)({ const Value t198800 = L5_89990; ({ const Value t198801[] = {f14827(Value((h4_89996 - 3.4)), Value(3.05), Value((-1.1)), m3_89995, U2_89993, V5_89994), f14827(Value((h4_89996 - 3.4)), Value(3.05), Value(1.1), m3_89995, U2_89993, V5_89994), f14827(Value((h4_89996 - 5.0)), Value(3.75), Value(1.1), m3_89995, U2_89993, V5_89994), f14827(Value((h4_89996 - 5.0)), Value(3.75), Value((-1.1)), m3_89995, U2_89993, V5_89994), G.GLASS9_3834, Value(3.0)}; invoke(t198800, NM(1437), SITE(131538), t198801, uint32_t(6)); }); });
}
} else {
(void)f14831((-h4_89996), h4_89996, 1.0, (red_90012 ? 3.7 : 4.1), w_90013, c2_90014, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_89999, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
}
(void)f14830(Value((-h4_89996)), Value(((first4_90010 && !red_90012) ? (h4_89996 - 3.0) : h4_89996)), 1.05, 1.45, w_90013, f14828(c2_90014, 0.72), 3.0, 0.015, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
(void)f14833(((-h4_89996) + 1.2), (first4_90010 ? (h4_89996 - (red_90012 ? 5.0 : 8.0)) : (h4_89996 - 1.0)), 2.2, 3.15, w_90013, (red_90012 ? 2.1 : 2.4), (red_90012 ? 1.5 : 1.8), far8_89988, glass3_90005, gk_90006, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
if (first4_90010) {
(void)({ const Value t198802[] = {Value(h4_89996), Value(1.8)}; call(lamp8_90008, undefined, t198802, uint32_t(2)); });
}
if (last4_90011) {
(void)({ const Value t198803[] = {Value((-h4_89996)), Value(1.8)}; call(lamp8_90008, undefined, t198803, uint32_t(2)); });
}
return undefined;
}
// P15 113281
Value f14901(Value L5_90317, Value col_90318, double al_90319, Value c2_90306, double k_90311) { 
(void)({ const double t199192 = al_90319; set(c2_90306, NM(30), Value(t199192), SITE(131817)); t199192; });
(void)({ const Value t199193 = col_90318; set(c2_90306, NM(27), t199193, SITE(131818)); t199193; });
(void)({ const Value t199194 = c2_90306; invoke(t199194, NM(180), SITE(131819), nullptr, uint32_t(0)); });
for (Walk t199195(L5_90317); t199195.next();) { Value o_90320 = t199195.now();
{
(void)({ const Value t199196 = o_90320; ({ const Value t199197[] = {Value(function(w14902, "", 2, {c2_90306, Value(k_90311)}, 2))}; invoke(t199196, NM(21), SITE(131820), t199197, uint32_t(1)); }); });
(void)({ const Value t199198 = c2_90306; invoke(t199198, NM(185), SITE(131821), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t199199 = c2_90306; invoke(t199199, NM(182), SITE(131822), nullptr, uint32_t(0)); });
(void)({ const double t199200 = 1.0; set(c2_90306, NM(30), Value(t199200), SITE(131823)); t199200; });
return undefined;
}
// function 113680
Value w14979(const Call& c) { (void)c;     Value f3_90713 = c[0]; 
return add(get(f3_90713, NM(1779), SITE(132319)), Value(0.8));
}
// mine6 113969
bool f15044(Value X_91112, Value S03_91054, Value S110_91055) { 
return (less(X_91112, S03_91054, 3) && less(X_91112, S110_91055, 0));
}
// at18 113969
Value f15045(double i_91113, double j_91114, double nu_91061, Value pts3_91072, double nv_91062, Value d_91045, Value F7_91048, Value pt_91049, Value G21_91060, Value out10_91053) { 
double n3_91115 = ((Jmod(i_91113, nu_91061) * 10.0) + j_91114);
Value p_91116 = ({ const Value t200464 = pts3_91072; ({ const Value t200465[] = {Value(n3_91115)}; invoke(t200464, NM(197), SITE(132576), t200465, uint32_t(1)); }); });
if (!truthy(p_91116)) {
(void)({ const Value t200466 = pts3_91072; ({ const Value t200467[] = {Value(n3_91115), (p_91116 = f15038(Jmod(i_91113, nu_91061), j_91114, nu_91061, nv_91062, d_91045, F7_91048, pt_91049, G21_91060, out10_91053))}; invoke(t200466, NM(200), SITE(132577), t200467, uint32_t(2)); }); });
}
return p_91116;
}
// function 114162
Value w15112(const Call& c) { (void)c;   const Value h4_91407 = c.fn->held_()[0];  Value s2_91414 = c[0]; 
return Value((less(s2_91414, add(get(h4_91407, NM(126), SITE(132813)), Value(14.0)), 1) && less(s2_91414, Value((num(get(h4_91407, NM(127), SITE(132814))) - 14.0)), 0)));
}
// bridge 114222
Value w15129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91506 = c[0]; Value h4_91507 = c[1]; Value Q6_91508 = c[2]; Value l_91509 = c[3]; const Value t200890 = c[4]; needObject(t200890); Value z_91510 = get(t200890, NM(139), SITE(132877)); Value a2_91511 = c[5]; Value b_91512 = c[6]; 
const Value t200891 = k_91506; needObject(t200891); Value L5_91513 = get(t200891, NM(192), SITE(132878)); Value F7_91514 = get(t200891, NM(312), SITE(132879)); Value pt_91515 = get(t200891, NM(3358), SITE(132880)); Value band7_91516 = get(t200891, NM(725), SITE(132881)); Value sc_91517 = get(t200891, NM(1208), SITE(132882)); Value fine2_91518 = get(t200891, NM(631), SITE(132883)); double H6_91519 = 13.0; double S37_91520 = 150.0; Value o_91521 = Value(function(w15130, "o", 1, {Q6_91508, z_91510, self}, 2)); Value st6_91522 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at18_91523 = Value(function(w15131, "at18", 3, {pt_91515}, 2)); Value m3_91524 = ({ const Value t200892 = l_91509; ({ const Value t200893[] = {Value(function(w15132, "", 1, {h4_91507}, 2))}; invoke(t200892, NM(53), SITE(132884), t200893, uint32_t(1)); }); });
if (less(lengthOf(m3_91524, SITE(132885)), Value(2.0), 0)) {
return undefined;
}
for (Walk t200894(listed({Value((-3.4)), Value(3.4)})); t200894.next();) { Value e_91530 = t200894.now();
(void)({ const Value t200895[] = {m3_91524, Value(function(w15133, "", 1, {o_91521, e_91530}, 2)), Value((H6_91519 - 2.0)), Value(function(w15134, "", 1, {o_91521, e_91530}, 2)), Value(H6_91519), st6_91522, get(self, NM(3364), SITE(132886))}; call(band7_91516, undefined, t200895, uint32_t(7)); });
}
(void)({ const Value t200896[] = {m3_91524, Value(function(w15135, "", 1, {o_91521}, 2)), Value((H6_91519 - 2.0)), Value(function(w15136, "", 1, {o_91521}, 2)), Value((H6_91519 - 2.0)), ({ const Value t200897[] = {st6_91522, Value(0.5)}; call(G.dim10_3932, undefined, t200897, uint32_t(2)); }), get(self, NM(3364), SITE(132887))}; call(band7_91516, undefined, t200896, uint32_t(7)); });
{ double s2_91535 = (std::ceil((num(a2_91511) / S37_91520)) * S37_91520);
for (; less(Value(s2_91535), b_91512, 0); (void)(s2_91535 = (s2_91535 + S37_91520))) {
if ((({ double t200899 = s2_91535; less(Value(t200899), add(get(h4_91507, NM(126), SITE(132888)), Value(20.0)), 1); }) && ({ double t200900 = s2_91535; (t200900 < (num(get(h4_91507, NM(127), SITE(132889))) - 20.0)); }))) {
{
Value p_91536 = ({ const Value t200901[] = {Value(s2_91535)}; call(F7_91514, undefined, t200901, uint32_t(1)); });
for (Walk t200902(listed({Value((-3.8)), Value(3.8)})); t200902.next();) { Value e_91537 = t200902.now();
(void)({ const Value t200903 = sc_91517; ({ const Value t200904[] = {L5_91513, p_91536, at18_91523, add(({ const Value t200905[] = {p_91536}; call(o_91521, undefined, t200905, uint32_t(1)); }), e_91537), Value(1.3), Value(48.6), Value(2.0), st6_91522, Value((-2.6)), get(self, NM(3364), SITE(132890))}; invoke(t200903, NM(1059), SITE(132891), t200904, uint32_t(10)); }); });
}
(void)({ const Value t200906 = sc_91517; ({ const Value t200907[] = {L5_91513, p_91536, at18_91523, ({ const Value t200908[] = {p_91536}; call(o_91521, undefined, t200908, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_91522, Value(38.0), get(self, NM(3364), SITE(132892))}; invoke(t200906, NM(1059), SITE(132893), t200907, uint32_t(10)); }); });
{ double e_91538 = 1.0;
for (; (e_91538 < 8.0); (e_91538 = (e_91538 + 1.0))) {
for (Walk t200910(listed({Value((-1.0)), Value(1.0)})); t200910.next();) { Value d_91539 = t200910.now();
for (Walk t200911(listed({Value((-3.6)), Value(3.6)})); t200911.next();) { Value x_91540 = t200911.now();
{
Value s1_91541 = ({ const Value t200912[] = {Value(({ double t200913 = s2_91535; (t200913 + (((num(d_91539) * e_91538) * S37_91520) * 0.062)); })), add(get(h4_91507, NM(126), SITE(132894)), Value(10.0)), Value((num(get(h4_91507, NM(127), SITE(132895))) - 10.0))}; call(G.clamp4_260, undefined, t200912, uint32_t(3)); }); Value g_91542 = ({ const Value t200914[] = {s1_91541}; call(F7_91514, undefined, t200914, uint32_t(1)); }); double q2_91543 = (truthy(fine2_91518) ? 0.09 : 0.2);
(void)({ const Value t200915 = L5_91513; ({ const Value t200916[] = {({ const Value t200917[] = {p_91536, add(({ const Value t200918[] = {p_91536}; call(o_91521, undefined, t200918, uint32_t(1)); }), x_91540), Value((45.0 - (e_91538 * 3.0)))}; call(pt_91515, undefined, t200917, uint32_t(3)); }), ({ const Value t200919[] = {g_91542, add(({ const Value t200920[] = {g_91542}; call(o_91521, undefined, t200920, uint32_t(1)); }), x_91540), Value(H6_91519)}; call(pt_91515, undefined, t200919, uint32_t(3)); }), ({ const Value t200921[] = {g_91542, add(({ const Value t200922[] = {g_91542}; call(o_91521, undefined, t200922, uint32_t(1)); }), x_91540), Value((H6_91519 + (q2_91543 * 2.4)))}; call(pt_91515, undefined, t200921, uint32_t(3)); }), ({ const Value t200923[] = {p_91536, add(({ const Value t200924[] = {p_91536}; call(o_91521, undefined, t200924, uint32_t(1)); }), x_91540), Value(((45.0 - (e_91538 * 3.0)) + (q2_91543 * 2.4)))}; call(pt_91515, undefined, t200923, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3364), SITE(132896))}; invoke(t200915, NM(1437), SITE(132897), t200916, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_91518)) {
{
{ double s2_91544 = (std::ceil((num(a2_91511) / 18.0)) * 18.0);
for (; less(Value(s2_91544), b_91512, 0); (void)(s2_91544 = (s2_91544 + 18.0))) {
if ((({ double t200926 = s2_91544; less(Value(t200926), add(get(h4_91507, NM(126), SITE(132898)), Value(18.0)), 1); }) && ({ double t200927 = s2_91544; (t200927 < (num(get(h4_91507, NM(127), SITE(132899))) - 18.0)); }))) {
{
Value p_91545 = ({ const Value t200928[] = {Value(s2_91544)}; call(F7_91514, undefined, t200928, uint32_t(1)); });
(void)({ const Value t200929 = sc_91517; ({ const Value t200930[] = {L5_91513, p_91545, at18_91523, Value(({ Value t200932 = ({ const Value t200931[] = {p_91545}; call(o_91521, undefined, t200931, uint32_t(1)); }); (num(t200932) - (num(get(Q6_91508, NM(115), SITE(132900))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM20_3156, Value((H6_91519 + 2.6)), Value(2.0)}; invoke(t200929, NM(1059), SITE(132901), t200930, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// mix9 116342
Value w15280(const Call& c) { (void)c;     Value a2_92077 = c[0]; Value b_92078 = c[1]; Value f3_92079 = c[2]; 
return add(a2_92077, Value(((num(b_92078) - num(a2_92077)) * num(f3_92079))));
}
// ditch 117986
Value w15336(const Call& c) { (void)c;     Value w_92313 = c[0]; Value X_92314 = c[1]; 
return Value(((equal(get(get(w_92313, NM(79), SITE(134125)), NM(50), SITE(134126)), TX(34)) && !truthy(get(w_92313, NM(123), SITE(134127)))) && (less(({ const Value t202427 = w_92313; ({ const Value t202428[] = {X_92314, Value(function(w15337, "", 1, {}, 2))}; invoke(t202427, NM(329), SITE(134128), t202428, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t202429 = w_92313; ({ const Value t202430[] = {X_92314, Value(function(w15338, "", 1, {}, 2))}; invoke(t202429, NM(329), SITE(134129), t202430, uint32_t(2)); }); }), Value(0.6), 1))));
}
// col 119451
Value w15555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93444 = c[0]; Value out10_93445 = c[1]; 
Value c2_93446 = ({ const Value t204818 = get(self, NM(153), SITE(136136)); ({ const Value t204819[] = {s2_93444, Value(object())}; invoke(t204818, NM(54), SITE(136137), t204819, uint32_t(2)); }); }); Value q2_93447 = ({ const Value t204820 = get(self, NM(4), SITE(136138)); ({ const Value t204821[] = {s2_93444}; invoke(t204820, NM(147), SITE(136139), t204821, uint32_t(1)); }); }); Value st6_93448 = ({ const Value t204822 = get(out10_93445, NM(75), SITE(136140)); ({ const Value t204823[] = {Value(function(w15556, "", 1, {s2_93444}, 2))}; invoke(t204822, NM(381), SITE(136141), t204823, uint32_t(1)); }); });
return ({ Obj* t204824 = object(11); t204824->put(NM(78), s2_93444); copyInto(t204824, ({ const Value t204825 = get(self, NM(153), SITE(136142)); ({ const Value t204826[] = {s2_93444, Value(object())}; invoke(t204825, NM(1150), SITE(136143), t204826, uint32_t(2)); }); })); t204824->put(NM(7), Value(({ Value t204827 = get(c2_93446, NM(7), SITE(136144)); (num(t204827) - num(get(out10_93445, NM(7), SITE(136145)))); }))); t204824->put(NM(8), Value(({ Value t204828 = get(c2_93446, NM(8), SITE(136146)); (num(t204828) - num(get(out10_93445, NM(8), SITE(136147)))); }))); t204824->put(NM(139), Value(({ Value t204829 = get(c2_93446, NM(139), SITE(136148)); (num(t204829) - num(get(out10_93445, NM(139), SITE(136149)))); }))); t204824->put(NM(160), Value(std::cos(num(get(c2_93446, NM(126), SITE(136150)))))); t204824->put(NM(146), Value(std::sin(num(get(c2_93446, NM(126), SITE(136151)))))); t204824->put(NM(221), get(c2_93446, NM(8), SITE(136152))); t204824->put(NM(1764), Value((num(({ const Value t204830[] = {q2_93447}; call(G.farOf_279, undefined, t204830, uint32_t(1)); })) - 30.0))); t204824->put(NM(1765), ({ double t204835 = (30.0 - num(({ const Value t204831[] = {q2_93447}; call(G.nearOf_278, undefined, t204831, uint32_t(1)); }))); add(Value(t204835), (truthy(st6_93448) ? ({ const Value t204832 = self; ({ const Value t204833[] = {st6_93448, s2_93444, Value((30.0 - num(({ const Value t204834[] = {q2_93447}; call(G.nearOf_278, undefined, t204834, uint32_t(1)); }))))}; invoke(t204832, NM(1527), SITE(136153), t204833, uint32_t(3)); }); }) : Value(0.0))); })); t204824->put(NM(1779), Value((30.0 - num(({ const Value t204836[] = {q2_93447}; call(G.nearOf_278, undefined, t204836, uint32_t(1)); }))))); Value{t204824}; });
}
// up6 119482
Value f15569(Value X_93498, Box* gb_93487, Value g_93485, Box* ga_93486) { 
return (((({ Value t204971 = gb_93487->v; less(t204971, get(g_93485, NM(127), SITE(136262)), 1); }) && less(X_93498, Value((num(get(g_93485, NM(127), SITE(136263))) - 12.0)), 1)) || (({ Value t204972 = ga_93486->v; less(t204972, get(g_93485, NM(126), SITE(136264)), 0); }) && less(X_93498, add(get(g_93485, NM(126), SITE(136265)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t204969 = g_93485; ({ const Value t204970[] = {X_93498}; invoke(t204969, NM(614), SITE(136261), t204970, uint32_t(1)); }); }));
}
// function 119848
Value w15628(const Call& c) { (void)c;      
return Value(0.0);
}
// lid 124472
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95390 = c[0]; 
(void)({ const Value t209969 = P15_95390; ({ const Value t209970[] = {({ const Value t209971[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_4223, undefined, t209971, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t209969, NM(202), SITE(139822), t209970, uint32_t(3)); }); });
(void)({ const Value t209972 = P15_95390; ({ const Value t209973[] = {({ const Value t209974[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_4223, undefined, t209974, uint32_t(4)); }), TX(2685), Value(0.6)}; invoke(t209972, NM(202), SITE(139823), t209973, uint32_t(3)); }); });
return undefined;
}
// lid 126263
Value w16107(const Call& c) { (void)c;     Value P15_95711 = c[0]; 
(void)({ const Value t211789 = P15_95711; ({ const Value t211790[] = {TX(9455), TX(2685), Value(0.9)}; invoke(t211789, NM(202), SITE(140369), t211790, uint32_t(3)); }); });
return undefined;
}
// dash 130410
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96812 = c[0]; 
(void)({ const Value t218977 = P15_96812; ({ const Value t218978[] = {({ const Value t218979[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box7_4384, undefined, t218979, uint32_t(5)); }), TX(246)}; invoke(t218977, NM(202), SITE(142860), t218978, uint32_t(2)); }); });
(void)({ const Value t218980 = P15_96812; ({ const Value t218981[] = {({ const Value t218982[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box7_4384, undefined, t218982, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t218980, NM(266), SITE(142861), t218981, uint32_t(4)); }); });
(void)({ const Value t218983 = P15_96812; ({ const Value t218984[] = {({ const Value t218985[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box7_4384, undefined, t218985, uint32_t(4)); }), TX(246)}; invoke(t218983, NM(202), SITE(142862), t218984, uint32_t(2)); }); });
Value d_96813 = ({ const Value t218986[] = {TX(10639)}; call(G.shut_4381, undefined, t218986, uint32_t(1)); });
(void)({ const Value t218987 = P15_96812; ({ const Value t218988[] = {d_96813, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t218987, NM(202), SITE(142863), t218988, uint32_t(2)); }); });
(void)({ const Value t218989 = P15_96812; ({ const Value t218990[] = {d_96813, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t218989, NM(266), SITE(142864), t218990, uint32_t(4)); }); });
(void)({ const Value t218991 = P15_96812; ({ const Value t218992[] = {({ const Value t218993[] = {TX(10640)}; call(G.run4_4382, undefined, t218993, uint32_t(1)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t218991, NM(204), SITE(142865), t218992, uint32_t(4)); }); });
(void)({ const Value t218994 = P15_96812; ({ const Value t218995[] = {({ const Value t218996[] = {TX(10641)}; call(G.shut_4381, undefined, t218996, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t218994, NM(266), SITE(142866), t218995, uint32_t(4)); }); });
(void)({ const Value t218997 = P15_96812; ({ const Value t218998[] = {({ const Value t218999[] = {TX(10642)}; call(G.run4_4382, undefined, t218999, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t218997, NM(204), SITE(142867), t218998, uint32_t(4)); }); });
(void)({ const Value t219000 = P15_96812; ({ const Value t219001[] = {({ const Value t219002[] = {TX(10643)}; call(G.shut_4381, undefined, t219002, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t219000, NM(266), SITE(142868), t219001, uint32_t(4)); }); });
(void)({ const Value t219003 = P15_96812; ({ const Value t219004[] = {({ const Value t219005[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box7_4384, undefined, t219005, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219003, NM(202), SITE(142869), t219004, uint32_t(2)); }); });
(void)({ const Value t219006 = P15_96812; ({ const Value t219007[] = {({ const Value t219008[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box7_4384, undefined, t219008, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t219006, NM(204), SITE(142870), t219007, uint32_t(4)); }); });
(void)({ const Value t219009 = P15_96812; ({ const Value t219010[] = {({ const Value t219011[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box7_4384, undefined, t219011, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t219009, NM(202), SITE(142871), t219010, uint32_t(2)); }); });
Value G21_96814 = ({ const Value t219012[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box7_4384, undefined, t219012, uint32_t(5)); });
(void)({ const Value t219013 = P15_96812; ({ const Value t219014[] = {G21_96814, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t219013, NM(202), SITE(142872), t219014, uint32_t(2)); }); });
(void)({ const Value t219015 = P15_96812; ({ const Value t219016[] = {G21_96814, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(267), Value(0.06)}), listed({Value(0.6), TX(246), Value(0.06)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t219015, NM(266), SITE(142873), t219016, uint32_t(4)); }); });
(void)({ const Value t219017 = P15_96812; ({ const Value t219018[] = {G21_96814, Value(0.3), TX(246), Value(0.7)}; invoke(t219017, NM(204), SITE(142874), t219018, uint32_t(4)); }); });
for (Walk t219019(listed({Value((-1.0)), Value(1.0)})); t219019.next();) { Value k_96815 = t219019.now();
for (Walk t219020(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t219020.next();) { const Value t219021 = listOf(t219020.now()); Value x_96816 = element(t219021, 0.0); Value y_96817 = element(t219021, 1.0); Value c2_96818 = element(t219021, 2.0);
{
(void)({ const Value t219022 = P15_96812; ({ const Value t219023[] = {({ const Value t219024[] = {Value((1.0 + (num(k_96815) * num(x_96816)))), y_96817, Value(1.05)}; call(G.ov4_4383, undefined, t219024, uint32_t(3)); }), c2_96818}; invoke(t219022, NM(202), SITE(142875), t219023, uint32_t(2)); }); });
(void)({ const Value t219025 = P15_96812; ({ const Value t219026[] = {({ const Value t219027[] = {Value((1.0 + (num(k_96815) * num(x_96816)))), y_96817, Value(1.05)}; call(G.ov4_4383, undefined, t219027, uint32_t(3)); }), Value(0.2), TX(246), Value(0.7)}; invoke(t219025, NM(204), SITE(142876), t219026, uint32_t(4)); }); });
}
}
}
(void)({ const Value t219028[] = {P15_96812, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_4392, undefined, t219028, uint32_t(7)); });
(void)({ const Value t219029 = P15_96812; ({ const Value t219030[] = {({ const Value t219031[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box7_4384, undefined, t219031, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219029, NM(202), SITE(142877), t219030, uint32_t(2)); }); });
(void)({ const Value t219032 = P15_96812; ({ const Value t219033[] = {({ const Value t219034[] = {TX(10644)}; call(G.shut_4381, undefined, t219034, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t219032, NM(266), SITE(142878), t219033, uint32_t(4)); }); });
(void)({ const Value t219035 = P15_96812; ({ const Value t219036[] = {TX(10645), Value(0.4), TX(246), Value(0.8)}; invoke(t219035, NM(204), SITE(142879), t219036, uint32_t(4)); }); });
(void)({ const Value t219037 = P15_96812; ({ const Value t219038[] = {TX(10646), Value(0.4), TX(246), Value(0.8)}; invoke(t219037, NM(204), SITE(142880), t219038, uint32_t(4)); }); });
(void)({ const Value t219039 = P15_96812; ({ const Value t219040[] = {({ const Value t219041[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box7_4384, undefined, t219041, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t219039, NM(202), SITE(142881), t219040, uint32_t(2)); }); });
(void)({ const Value t219042 = P15_96812; ({ const Value t219043[] = {({ const Value t219044[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box7_4384, undefined, t219044, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t219042, NM(204), SITE(142882), t219043, uint32_t(4)); }); });
(void)({ const Value t219045 = P15_96812; ({ const Value t219046[] = {({ const Value t219047[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box7_4384, undefined, t219047, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t219045, NM(204), SITE(142883), t219046, uint32_t(4)); }); });
(void)({ const Value t219048 = P15_96812; ({ const Value t219049[] = {TX(10647), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t219048, NM(204), SITE(142884), t219049, uint32_t(4)); }); });
{ double i_96819 = 0.0;
for (; (i_96819 < 4.0); (i_96819 = (i_96819 + 1.0))) {
for (Walk t219051(listed({Value(44.4), Value(49.0)})); t219051.next();) { Value x_96820 = t219051.now();
{
Value y_96821 = ({ const Value t219052[] = {Value(((-22.6) - (i_96819 * 1.55)))}; call(G.R_4375, undefined, t219052, uint32_t(1)); });
(void)({ const Value t219053 = P15_96812; ({ const Value t219054[] = {({ const Value t219055[] = {Value((num(x_96820) - 1.0)), Value((num(y_96821) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box7_4384, undefined, t219055, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t219053, NM(202), SITE(142885), t219054, uint32_t(3)); }); });
(void)({ const Value t219056 = P15_96812; ({ const Value t219057[] = {({ const Value t219058[] = {add(x_96820, Value(1.7)), y_96821, Value(0.25)}; call(G.ov4_4383, undefined, t219058, uint32_t(3)); }), (truthy(i_96819) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t219056, NM(202), SITE(142886), t219057, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t219059 = P15_96812; ({ const Value t219060[] = {({ const Value t219061[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box7_4384, undefined, t219061, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t219059, NM(202), SITE(142887), t219060, uint32_t(2)); }); });
(void)({ const Value t219062 = P15_96812; ({ const Value t219063[] = {({ const Value t219064[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box7_4384, undefined, t219064, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(267), Value(0.06)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t219062, NM(266), SITE(142888), t219063, uint32_t(4)); }); });
(void)({ const Value t219065 = P15_96812; ({ const Value t219066[] = {({ const Value t219067[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box7_4384, undefined, t219067, uint32_t(5)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t219065, NM(204), SITE(142889), t219066, uint32_t(4)); }); });
(void)({ const Value t219068 = P15_96812; ({ const Value t219069[] = {({ const Value t219070[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box7_4384, undefined, t219070, uint32_t(5)); }), TX(246)}; invoke(t219068, NM(202), SITE(142890), t219069, uint32_t(2)); }); });
(void)({ const Value t219071 = P15_96812; ({ const Value t219072[] = {({ const Value t219073[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box7_4384, undefined, t219073, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t219071, NM(204), SITE(142891), t219072, uint32_t(4)); }); });
(void)({ const Value t219074 = P15_96812; ({ const Value t219075[] = {({ const Value t219076[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box7_4384, undefined, t219076, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t219074, NM(202), SITE(142892), t219075, uint32_t(3)); }); });
(void)({ const Value t219077 = P15_96812; ({ const Value t219078[] = {({ const Value t219079[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_4383, undefined, t219079, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t219077, NM(202), SITE(142893), t219078, uint32_t(2)); }); });
(void)({ const Value t219080 = P15_96812; ({ const Value t219081[] = {({ const Value t219082[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_4383, undefined, t219082, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t219080, NM(202), SITE(142894), t219081, uint32_t(2)); }); });
{ double i_96822 = 0.0;
for (; (i_96822 < 5.0); (i_96822 = (i_96822 + 1.0))) {
(void)({ const Value t219084 = P15_96812; ({ const Value t219085[] = {({ const Value t219086[] = {Value((39.7 + (i_96822 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box7_4384, undefined, t219086, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t219084, NM(202), SITE(142895), t219085, uint32_t(2)); }); });
} }
{ double i_96823 = 0.0;
for (; (i_96823 < 5.0); (i_96823 = (i_96823 + 1.0))) {
{
(void)({ const Value t219088 = P15_96812; ({ const Value t219089[] = {({ const Value t219090[] = {Value((35.2 + (i_96823 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box7_4384, undefined, t219090, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t219088, NM(202), SITE(142896), t219089, uint32_t(2)); }); });
(void)({ const Value t219091 = P15_96812; ({ const Value t219092[] = {glue({TX(264), Value((36.1 + (i_96823 * 3.75))), TX(10648)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t219091, NM(204), SITE(142897), t219092, uint32_t(4)); }); });
}
} }
(void)({ const Value t219093 = P15_96812; ({ const Value t219094[] = {({ const Value t219095[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box7_4384, undefined, t219095, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t219093, NM(202), SITE(142898), t219094, uint32_t(2)); }); });
for (Walk t219096(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t219096.next();) { const Value t219097 = listOf(t219096.now()); Value y_96824 = element(t219097, 0.0); Value x_96825 = element(t219097, 1.0); Value c2_96826 = element(t219097, 2.0);
{
(void)({ const Value t219098 = P15_96812; ({ const Value t219099[] = {glue({TX(10649), y_96824, TX(10650)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t219098, NM(204), SITE(142899), t219099, uint32_t(3)); }); });
(void)({ const Value t219100 = P15_96812; ({ const Value t219101[] = {({ const Value t219102[] = {x_96825, Value((num(y_96824) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box7_4384, undefined, t219102, uint32_t(5)); }), c2_96826, Value(0.85)}; invoke(t219100, NM(202), SITE(142900), t219101, uint32_t(3)); }); });
}
}
(void)({ const Value t219103 = P15_96812; ({ const Value t219104[] = {({ const Value t219105[] = {TX(10651)}; call(G.shut_4381, undefined, t219105, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t219103, NM(202), SITE(142901), t219104, uint32_t(2)); }); });
(void)({ const Value t219106 = P15_96812; ({ const Value t219107[] = {({ const Value t219108[] = {TX(10652)}; call(G.shut_4381, undefined, t219108, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t219106, NM(202), SITE(142902), t219107, uint32_t(2)); }); });
(void)({ const Value t219109 = P15_96812; ({ const Value t219110[] = {TX(10653), Value(1.3), TX(2655)}; invoke(t219109, NM(204), SITE(142903), t219110, uint32_t(3)); }); });
(void)({ const Value t219111 = P15_96812; ({ const Value t219112[] = {({ const Value t219113[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_4383, undefined, t219113, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219111, NM(202), SITE(142904), t219112, uint32_t(2)); }); });
(void)({ const Value t219114 = P15_96812; ({ const Value t219115[] = {({ const Value t219116[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_4383, undefined, t219116, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.24)})})}; invoke(t219114, NM(266), SITE(142905), t219115, uint32_t(4)); }); });
return undefined;
}
// front 130528
Value w16345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96842 = c[0]; 
Value wood5_96843 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_96844 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t219196 = P15_96842; invoke(t219196, NM(161), SITE(142927), nullptr, uint32_t(0)); });
(void)({ const Value t219197 = P15_96842; ({ const Value t219198[] = {({ const Value t219199[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_4383, undefined, t219199, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t219197, NM(202), SITE(142928), t219198, uint32_t(2)); }); });
(void)({ const Value t219200 = P15_96842; ({ const Value t219201[] = {({ const Value t219202[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_4383, undefined, t219202, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t219200, NM(202), SITE(142929), t219201, uint32_t(2)); }); });
(void)({ const Value t219203 = P15_96842; ({ const Value t219204[] = {({ const Value t219205[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_4383, undefined, t219205, uint32_t(4)); }), wood5_96843, Value(0.0)}; invoke(t219203, NM(202), SITE(142930), t219204, uint32_t(3)); }); });
(void)({ const Value t219206 = P15_96842; ({ const Value t219207[] = {TX(10659), Value(2.6), steel_96844, Value(1.0)}; invoke(t219206, NM(579), SITE(142931), t219207, uint32_t(4)); }); });
(void)({ const Value t219208 = P15_96842; ({ const Value t219209[] = {({ const Value t219210[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box7_4384, undefined, t219210, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t219208, NM(1923), SITE(142932), t219209, uint32_t(4)); }); });
(void)({ const Value t219211 = P15_96842; ({ const Value t219212[] = {({ const Value t219213[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box7_4384, undefined, t219213, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_96843})})}; invoke(t219211, NM(1923), SITE(142933), t219212, uint32_t(4)); }); });
(void)({ const Value t219214 = P15_96842; ({ const Value t219215[] = {({ const Value t219216[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box7_4384, undefined, t219216, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t219214, NM(1923), SITE(142934), t219215, uint32_t(4)); }); });
for (Walk t219217(listed({Value((-1.0)), Value(1.0)})); t219217.next();) { Value s2_96845 = t219217.now();
{
(void)({ const Value t219218 = P15_96842; ({ const Value t219219[] = {({ const Value t219220[] = {Value(((num(s2_96845) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box7_4384, undefined, t219220, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t219218, NM(1923), SITE(142935), t219219, uint32_t(4)); }); });
(void)({ const Value t219221 = P15_96842; ({ const Value t219222[] = {({ const Value t219223[] = {Value((num(s2_96845) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_4383, undefined, t219223, uint32_t(3)); }), steel_96844}; invoke(t219221, NM(202), SITE(142936), t219222, uint32_t(2)); }); });
}
}
return undefined;
}
// sym 132263
Value w16408(const Call& c) { Globals& G = *now_; (void)c;     Value d_97122 = c[0]; 
Value s2_97123 = ({ const Value t222685[] = {d_97122}; call(G.cut2_4429, undefined, t222685, uint32_t(1)); });
Value e_97124 = d_97122;
{ double i_97125 = (num(lengthOf(s2_97123, SITE(144083))) - 1.0);
for (; (i_97125 > 0.0); (i_97125 = (i_97125 - 1.0))) {
{
Value pts3_97126 = ({ Arr* t222687 = array(2); spread(t222687, ({ const Value t222688 = element(element(s2_97123, (i_97125 - 1.0)), 1.0); ({ const Value t222689[] = {Value((-2.0))}; invoke(t222688, NM(232), SITE(144084), t222689, uint32_t(1)); }); })); spread(t222687, element(element(s2_97123, i_97125), 1.0)); Value{t222687}; }); Value r_97127 = Value(array());
{ double k_97128 = (num(lengthOf(pts3_97126, SITE(144085))) - 4.0);
for (; (k_97128 >= 0.0); (void)(k_97128 = (k_97128 - 2.0))) {
(void)({ const Value t222691 = r_97127; ({ const Value t222692[] = {Value((-num(element(pts3_97126, k_97128)))), element(pts3_97126, (k_97128 + 1.0))}; invoke(t222691, NM(2), SITE(144086), t222692, uint32_t(2)); }); });
} }
(void)(e_97124 = ({ Value t222695 = e_97124; add(t222695, glue({TX(235), element(element(s2_97123, i_97125), 0.0), ({ const Value t222693 = r_97127; ({ const Value t222694[] = {TX(235)}; invoke(t222693, NM(17), SITE(144087), t222694, uint32_t(1)); }); })})); }));
}
} }
return add(e_97124, TX(266));
}
// wheelM 133900
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97618 = c[0]; 
(void)({ const Value t225406[] = {P15_97618, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_4475, undefined, t225406, uint32_t(4)); });
(void)({ const Value t225407 = P15_97618; ({ const Value t225408[] = {TX(11892), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t225407, NM(127), SITE(145178), t225408, uint32_t(2)); }); });
(void)({ const Value t225409 = P15_97618; ({ const Value t225410[] = {TX(11893), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t225409, NM(202), SITE(145179), t225410, uint32_t(2)); }); });
(void)({ const Value t225411 = P15_97618; ({ const Value t225412[] = {TX(11894), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t225411, NM(202), SITE(145180), t225412, uint32_t(2)); }); });
(void)({ const Value t225413 = P15_97618; ({ const Value t225414[] = {TX(11895), TX(46)}; invoke(t225413, NM(202), SITE(145181), t225414, uint32_t(2)); }); });
(void)({ const Value t225415 = P15_97618; ({ const Value t225416[] = {TX(11896), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t225415, NM(202), SITE(145182), t225416, uint32_t(2)); }); });
(void)({ const Value t225417 = P15_97618; ({ const Value t225418[] = {TX(11896), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(2656), Value(0.3)})})}; invoke(t225417, NM(266), SITE(145183), t225418, uint32_t(4)); }); });
(void)({ const Value t225419 = P15_97618; ({ const Value t225420[] = {({ const Value t225421[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4465, undefined, t225421, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t225419, NM(204), SITE(145184), t225420, uint32_t(4)); }); });
(void)({ const Value t225422 = P15_97618; ({ const Value t225423[] = {({ const Value t225424[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_4464, undefined, t225424, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225422, NM(127), SITE(145185), t225423, uint32_t(2)); }); });
return undefined;
}
// dash 134636
Value w16524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97741 = c[0]; 
Value red_97742 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_97743 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t226748[] = {P15_97741, TX(12173), Value((-29.0)), Value((-23.4)), red_97742, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_4476, undefined, t226748, uint32_t(6)); });
(void)({ const Value t226749 = P15_97741; ({ const Value t226750[] = {TX(12174), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_97743, Value(0.9)}), listed({Value(1.0), lo_97743, Value(0.25)})})}; invoke(t226749, NM(266), SITE(145688), t226750, uint32_t(4)); }); });
(void)({ const Value t226751 = P15_97741; ({ const Value t226752[] = {TX(12175), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t226751, NM(204), SITE(145689), t226752, uint32_t(4)); }); });
Value b_97744 = TX(12176);
(void)({ const Value t226753 = P15_97741; ({ const Value t226754[] = {b_97744, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226753, NM(202), SITE(145690), t226754, uint32_t(2)); }); });
(void)({ const Value t226755 = P15_97741; ({ const Value t226756[] = {b_97744, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.7), TX(246), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t226755, NM(266), SITE(145691), t226756, uint32_t(4)); }); });
(void)({ const Value t226757 = P15_97741; ({ const Value t226758[] = {b_97744, Value(0.5), TX(246), Value(0.9)}; invoke(t226757, NM(204), SITE(145692), t226758, uint32_t(4)); }); });

(void)f16525((-39.0), (-22.0), (-29.4), (-18.6), P15_97741);
(void)f16525((-39.0), (-22.0), (-40.4), (-29.8), P15_97741);
(void)f16525(17.0, 34.4, (-29.4), (-18.6), P15_97741);
(void)f16525(17.0, 35.4, (-40.4), (-29.8), P15_97741);
{ double i_97750 = 0.0;
for (; (i_97750 < 4.0); (i_97750 = (i_97750 + 1.0))) {
{
(void)({ const Value t226760 = P15_97741; ({ const Value t226761[] = {({ const Value t226762[] = {Value((19.0 + (i_97750 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_4464, undefined, t226762, uint32_t(5)); }), TX(246)}; invoke(t226760, NM(202), SITE(145693), t226761, uint32_t(2)); }); });
(void)({ const Value t226763 = P15_97741; ({ const Value t226764[] = {({ const Value t226765[] = {Value((20.0 + (i_97750 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_4464, undefined, t226765, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t226763, NM(202), SITE(145694), t226764, uint32_t(2)); }); });
}
} }
(void)({ const Value t226766[] = {P15_97741, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4473, undefined, t226766, uint32_t(6)); });
(void)({ const Value t226767[] = {P15_97741, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4473, undefined, t226767, uint32_t(6)); });
(void)({ const Value t226768 = P15_97741; ({ const Value t226769[] = {({ const Value t226770[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4464, undefined, t226770, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t226768, NM(202), SITE(145695), t226769, uint32_t(2)); }); });
(void)({ const Value t226771 = P15_97741; ({ const Value t226772[] = {({ const Value t226773[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4464, undefined, t226773, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.15)})})}; invoke(t226771, NM(266), SITE(145696), t226772, uint32_t(4)); }); });
(void)({ const Value t226774[] = {P15_97741, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_4473, undefined, t226774, uint32_t(6)); });
(void)({ const Value t226775[] = {P15_97741, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_4477, undefined, t226775, uint32_t(5)); });
return undefined;
}
// bonnet 135342
Value w16548(const Call& c) { (void)c;     Value P15_97917 = c[0]; 
(void)({ const Value t227920 = P15_97917; ({ const Value t227921[] = {TX(12398), TX(246)}; invoke(t227920, NM(202), SITE(146149), t227921, uint32_t(2)); }); });
Value d_97918 = TX(12399);
(void)({ const Value t227922 = P15_97917; ({ const Value t227923[] = {d_97918, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.5), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t227922, NM(266), SITE(146150), t227923, uint32_t(4)); }); });
(void)({ const Value t227924 = P15_97917; ({ const Value t227925[] = {d_97918, Value(0.35), TX(2629), Value(0.5)}; invoke(t227924, NM(204), SITE(146151), t227925, uint32_t(4)); }); });
(void)({ const Value t227926 = P15_97917; ({ const Value t227927[] = {TX(12400), TX(246)}; invoke(t227926, NM(202), SITE(146152), t227927, uint32_t(2)); }); });
(void)({ const Value t227928 = P15_97917; ({ const Value t227929[] = {TX(12401), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t227928, NM(204), SITE(146153), t227929, uint32_t(4)); }); });
return undefined;
}
// bonnet 137710
Value w16639(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98543 = c[0]; 
(void)({ const Value t232060[] = {P15_98543, get(get(P15_98543, NM(143), SITE(147736)), NM(652), SITE(147737)), Value(function(w16640, "", 0, {P15_98543}, 2))}; call(G.dress7_4389, undefined, t232060, uint32_t(3)); });
return undefined;
}
// draw 138713
Value w16679(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98781 = c[0]; 
Value c2_98782 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t234044[] = {P15_98781, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_98782}; call(G.spoke2_4391, undefined, t234044, uint32_t(5)); });
(void)({ const Value t234045[] = {P15_98781, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_98782}; call(G.spoke2_4391, undefined, t234045, uint32_t(5)); });
(void)({ const Value t234046[] = {P15_98781, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_98782}; call(G.spoke2_4391, undefined, t234046, uint32_t(5)); });
for (Walk t234047(listed({TX(13577), TX(13578), TX(13579)})); t234047.next();) { Value s2_98783 = t234047.now();
(void)({ const Value t234048 = P15_98781; ({ const Value t234049[] = {s2_98783, Value(0.5), TX(267), Value(0.14)}; invoke(t234048, NM(204), SITE(148420), t234049, uint32_t(4)); }); });
}
(void)({ const Value t234050[] = {P15_98781, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_4390, undefined, t234050, uint32_t(4)); });
(void)({ const Value t234051 = P15_98781; ({ const Value t234052[] = {({ const Value t234053[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_4383, undefined, t234053, uint32_t(3)); }), c2_98782}; invoke(t234051, NM(202), SITE(148421), t234052, uint32_t(2)); }); });
(void)({ const Value t234054 = P15_98781; ({ const Value t234055[] = {({ const Value t234056[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_4383, undefined, t234056, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t234054, NM(204), SITE(148422), t234055, uint32_t(4)); }); });
{ double i_98784 = 0.0;
for (; (i_98784 < 6.0); (i_98784 = (i_98784 + 1.0))) {
{
double t_98785 = (((i_98784 * M_PI) / 3.0) + 0.52);
(void)({ const Value t234058 = P15_98781; ({ const Value t234059[] = {({ const Value t234060[] = {Value((std::cos(t_98785) * 4.3)), Value((std::sin(t_98785) * 4.3)), Value(0.5)}; call(G.ov4_4383, undefined, t234060, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t234058, NM(202), SITE(148423), t234059, uint32_t(2)); }); });
}
} }
(void)({ const Value t234061 = P15_98781; ({ const Value t234062[] = {({ const Value t234063[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_4383, undefined, t234063, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t234061, NM(266), SITE(148424), t234062, uint32_t(4)); }); });
(void)({ const Value t234064 = P15_98781; ({ const Value t234065[] = {({ const Value t234066[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_4383, undefined, t234066, uint32_t(3)); }), Value(0.35), TX(246), Value(0.8)}; invoke(t234064, NM(204), SITE(148425), t234065, uint32_t(4)); }); });
return undefined;
}
// row8 139176
Value f16702(Value n3_98958, double w_98959, Value col_98960, double a2_98961, double e_98962, double y02_98944, double y12_98945, Value P15_98939, Value L5_98948, Value pts3_98940) { Globals& G = *now_; 
{ double i_98963 = 1.0;
for (; less(Value(i_98963), n3_98958, 2); (i_98963 = (i_98963 + 1.0))) {
{
double y_98964 = ((y02_98944 + (((y12_98945 - y02_98944) * (i_98963 - 0.5)) / num(n3_98958))) + e_98962); Value c2_98965 = f16701(y_98964, pts3_98940);
if (truthy(({ const Value t234913 = c2_98965; !truthy(t234913) ? t234913 : Value((({ Value t234912 = element(c2_98965, 1.0); (num(t234912) - num(element(c2_98965, 0.0))); }) > (w_98959 * 2.0))); }))) {
(void)({ const Value t234914 = P15_98939; const Value t234915 = element(t234914, L5_98948); ({ const Value t234916[] = {glue({TX(264), ({ const Value t234917[] = {add(element(c2_98965, 0.0), Value((w_98959 / 2.0)))}; call(G.N5_4549, undefined, t234917, uint32_t(1)); }), TX(1), ({ const Value t234918[] = {Value(y_98964)}; call(G.N5_4549, undefined, t234918, uint32_t(1)); }), TX(245), ({ const Value t234919[] = {Value((num(element(c2_98965, 1.0)) - (w_98959 / 2.0)))}; call(G.N5_4549, undefined, t234919, uint32_t(1)); }), TX(1), ({ const Value t234920[] = {Value(y_98964)}; call(G.N5_4549, undefined, t234920, uint32_t(1)); })}), Value(w_98959), col_98960, Value(a2_98961)}; call(t234915, t234914, t234916, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 139421
Value w16735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99146 = c[0]; Value L5_99147 = c[1]; Value X_99148 = c[2]; 
const Value t235300 = listOf(({ const Value t235299[] = {P15_99146, L5_99147, X_99148, made(SHAPE(2286), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_4553, undefined, t235299, uint32_t(4)); })); Value x_99149 = element(t235300, 0.0); Value y_99150 = element(t235300, 1.0);
(void)({ const Value t235301[] = {P15_99146, ({ const Value t235302[] = {Value((num(x_99149) * 0.5)), Value(0.0), Value((num(x_99149) * 0.38)), y_99150}; call(G.between4_4564, undefined, t235302, uint32_t(4)); }), Value(0.0), y_99150, Value(0.06)}; call(G.raise_4556, undefined, t235301, uint32_t(5)); });
(void)({ const Value t235303[] = {P15_99146, ({ const Value t235304[] = {Value((num(x_99149) * 0.5)), Value(0.0), Value((num(x_99149) * 0.38)), y_99150}; call(G.two8_4562, undefined, t235304, uint32_t(4)); }), Value(0.34)}; call(G.fold_4555, undefined, t235303, uint32_t(3)); });
(void)({ const Value t235305 = P15_99146; ({ const Value t235306[] = {({ const Value t235307[] = {Value(((-num(x_99149)) * 0.36)), Value((num(y_99150) - 1.5)), Value((num(x_99149) * 0.36)), add(y_99150, Value(2.0)), Value(0.8)}; call(G.box9_4559, undefined, t235307, uint32_t(5)); }), TX(378), Value(0.85)}; invoke(t235305, NM(202), SITE(148798), t235306, uint32_t(3)); }); });
return undefined;
}
// function 139680
Value w16776(const Call& c) { (void)c;   const Value b_99343 = c.fn->held_()[0];  Value v_99344 = c[0]; Value i_99345 = c[1]; 
return Value((num(v_99344) - num(element(b_99343, i_99345))));
}
// at 140271
Value w16874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99684 = c[0]; 
(void)({ const Value t236460 = q2_99684; set(self, NM(1250), t236460, SITE(149499)); t236460; });
if (truthy(get(q2_99684, NM(2603), SITE(149500)))) {
(void)({ const Value t236461 = get(q2_99684, NM(2603), SITE(149501)); set(self, NM(1926), t236461, SITE(149502)); t236461; });
}
if (truthy(get(self, NM(164), SITE(149503)))) {
(void)({ const Value t236462 = get(self, NM(164), SITE(149504)); ({ const Value t236463[] = {made(SHAPE(324), {q2_99684})}; invoke(t236462, NM(2759), SITE(149505), t236463, uint32_t(1)); }); });
} else {
(void)({ const Value t236464 = get(self, NM(265), SITE(149506)); ({ const Value t236465[] = {q2_99684}; invoke(t236464, NM(54), SITE(149507), t236465, uint32_t(1)); }); });
}
return undefined;
}
// function 140629
Value w16917(const Call& c) { (void)c;     Value a2_99825 = c[0]; Value b_99826 = c[1]; 
return Value(({ Value t236939 = (truthy(get(b_99826, NM(153), SITE(149932))) ? Value(({ Value t236937 = get(b_99826, NM(1198), SITE(149929)); (num(t236937) * Jmin(400.0, num(add(get(b_99826, NM(1934), SITE(149930)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_99826, NM(1934), SITE(149931)))); (num(t236939) - num((truthy(get(a2_99825, NM(153), SITE(149936))) ? Value(({ Value t236938 = get(a2_99825, NM(1198), SITE(149933)); (num(t236938) * Jmin(400.0, num(add(get(a2_99825, NM(1934), SITE(149934)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_99825, NM(1934), SITE(149935)))))); }));
}
// function 140639
Value w16918(const Call& c) { (void)c;     Value a2_99828 = c[0]; Value b_99829 = c[1]; 
return Value(({ Value t236940 = get(b_99829, NM(363), SITE(149937)); (num(t236940) - num(get(a2_99828, NM(363), SITE(149938)))); }));
}
// function 141242
Value w16980(const Call& c) { (void)c;   const Value eye5_100272 = c.fn->held_()[0];  Value v_100274 = c[0]; Value i_100275 = c[1]; 
return Value((num(v_100274) - num(element(eye5_100272, i_100275))));
}
// paint 141444
Value w16994(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_100386 = c.fn->held_()[0]; const Value K2_100379 = c.fn->held_()[1]; const Value a2_100399 = c.fn->held_()[2]; const Value dir_100430 = c.fn->held_()[3]; const Value air_100426 = c.fn->held_()[4]; const Value walk6_100422 = c.fn->held_()[5]; const Value pose4_100423 = c.fn->held_()[6]; const Value q2_100398 = c.fn->held_()[7]; const Value lay4_100410 = c.fn->held_()[8];   
return ({ const Value t238254 = life_100386; ({ const Value t238255[] = {K2_100379, ({ const Value t238256 = global(NM(51), SITE(150995)); ({ const Value t238257[] = {({ const Value t238258 = global(NM(51), SITE(150996)); ({ const Value t238259[] = {({ const Value t238260 = global(NM(51), SITE(150997)); ({ const Value t238261[] = {a2_100399}; invoke(t238260, NM(233), SITE(150998), t238261, uint32_t(1)); }); })}; invoke(t238258, NM(1595), SITE(150999), t238259, uint32_t(1)); }); }), a2_100399, made(SHAPE(2340), {dir_100430, (truthy(air_100426) ? ({ 0.0; undefined; }) : walk6_100422), pose4_100423, ({ const Value t238262 = self; ({ const Value t238263[] = {get(q2_100398, NM(7), SITE(151000)), lay4_100410}; invoke(t238262, NM(277), SITE(151001), t238263, uint32_t(2)); }); })}), (truthy(air_100426) ? made(SHAPE(2341), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t238256, NM(470), SITE(151002), t238257, uint32_t(4)); }); })}; invoke(t238254, NM(415), SITE(151003), t238255, uint32_t(2)); }); });
}
// black 141971
Value w17016(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_100547 = c[0]; Value over24_100548 = c[1]; Value v_100549 = c[2]; Value heat_100550 = c[3]; Value tar5_100551 = c[4]; 
double l_100552 = (less(v_100549, Value(1.2), 1) ? ({ double t238608 = Jpow(num(({ const Value t238606[] = {Value(((num(lock2_100547) - 0.3) / 0.6))}; call(G.clamp14_4666, undefined, t238606, uint32_t(1)); })), 1.7); (t238608 * (0.6 + (0.4 * num(({ const Value t238607[] = {Value((num(v_100549) / 22.0))}; call(G.clamp14_4666, undefined, t238607, uint32_t(1)); }))))); }) : 0.0); Value w_100553 = (less(over24_100548, Value(1.2), 1) ? ({ const Value t238609[] = {Value((0.28 + ((0.75 * num(({ const Value t238610[] = {Value((num(over24_100548) / 14.0))}; call(G.clamp14_4666, undefined, t238610, uint32_t(1)); }))) * num(heat_100550))))}; call(G.clamp14_4666, undefined, t238609, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_100552, num(w_100553)) * num(tar5_100551)));
}
// function 143720
Value w17163(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101327 = c.fn->held_()[0];  Value v_101328 = c[0]; Value k_101329 = c[1]; 
return ({ const Value t241030[] = {Value((num(v_101328) / Jmax(0.04, num(element(get(i_101327, NM(225), SITE(153457)), k_101329))))), Value(0.4), Value(2.5)}; call(G.clamp4_260, undefined, t241030, uint32_t(3)); });
}
// gleam 143918
Value w17180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101469 = c[0]; Value y_101470 = c[1]; Value c2_101471 = c[2]; Value a2_101472 = c[3]; 
Value e_101473 = get(self, NM(633), SITE(153837)); double E2_101474 = ({ Value t241392 = element(e_101473, 1.0); (num(t241392) - num(element(y_101470, 1.0))); }); double H6_101475 = ({ Value t241393 = element(p_101469, 1.0); (num(t241393) - num(element(y_101470, 1.0))); });
if (((E2_101474 < 0.2) || (H6_101475 < 0.2))) {
return undefined;
}
double u_101476 = (E2_101474 / (E2_101474 + H6_101475)); double x_101477 = (({ Value t241394 = element(p_101469, 0.0); (num(t241394) - num(element(e_101473, 0.0))); }) * u_101476); double z_101478 = (({ Value t241395 = element(p_101469, 2.0); (num(t241395) - num(element(e_101473, 2.0))); }) * u_101476); double d_101479 = Jhypot(x_101477, z_101478);
if (((d_101479 < 1.0) || (d_101479 > 60.0))) {
return undefined;
}
double r_101480 = (0.55 + (d_101479 * 0.02)); double k_101481 = (1.0 / ({ const double t241396 = d_101479; truthy(t241396) ? t241396 : 1.0; })); double S37_101482 = (0.5 + (d_101479 * 0.075)); Value q2_101483 = listed({add(element(e_101473, 0.0), Value(x_101477)), add(element(y_101470, 1.0), Value(0.02)), add(element(e_101473, 2.0), Value(z_101478))});
for (Walk t241397(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t241397.next();) { const Value t241398 = listOf(t241397.now()); Value t_101484 = element(t241398, 0.0); Value g_101485 = element(t241398, 1.0);
(void)({ const Value t241399 = self; ({ const Value t241400[] = {listed({({ Value t241401 = element(q2_101483, 0.0); add(t241401, Value((((x_101477 * k_101481) * num(t_101484)) * S37_101482))); }), element(q2_101483, 1.0), ({ Value t241402 = element(q2_101483, 2.0); add(t241402, Value((((z_101478 * k_101481) * num(t_101484)) * S37_101482))); })}), Value((r_101480 * 1.25)), c2_101471, Value(({ double t241404 = ((num(a2_101472) * 0.2) * num(g_101485)); (t241404 * (1.0 - num(({ const Value t241403[] = {Value(d_101479), Value(28.0), Value(60.0)}; call(G.ease_263, undefined, t241403, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t241399, NM(1005), SITE(153838), t241400, uint32_t(5)); }); });
}
return undefined;
}
// base11 144341
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_101879 = c.fn->held_()[0];  Value u_101892 = c[0]; 
return Value((num(({ const Value t242203 = self; ({ const Value t242204[] = {Value(Jmax(num(uf_101879), num(u_101892)))}; invoke(t242203, NM(13), SITE(154334), t242204, uint32_t(1)); }); })) - 0.7));
}
// door 144744
Value w17276(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102037 = c[0]; 
Value I2_102038 = TX(13855);
(void)({ const Value t242731 = D10_102037; ({ const Value t242732[] = {I2_102038, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t242731, NM(202), SITE(154621), t242732, uint32_t(2)); }); });
(void)({ const Value t242733 = D10_102037; ({ const Value t242734[] = {I2_102038, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.04)})})}; invoke(t242733, NM(266), SITE(154622), t242734, uint32_t(2)); }); });
(void)({ const Value t242735 = D10_102037; ({ const Value t242736[] = {I2_102038, Value(0.4), TX(246), Value(0.8)}; invoke(t242735, NM(48), SITE(154623), t242736, uint32_t(4)); }); });
(void)({ const Value t242737 = D10_102037; ({ const Value t242738[] = {({ const Value t242739 = D10_102037; ({ const Value t242740[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t242739, NM(113), SITE(154624), t242740, uint32_t(5)); }); }), TX(246)}; invoke(t242737, NM(202), SITE(154625), t242738, uint32_t(2)); }); });
(void)({ const Value t242741 = D10_102037; ({ const Value t242742[] = {({ const Value t242743 = D10_102037; ({ const Value t242744[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t242743, NM(113), SITE(154626), t242744, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t242741, NM(48), SITE(154627), t242742, uint32_t(4)); }); });
(void)({ const Value t242745 = D10_102037; ({ const Value t242746[] = {({ const Value t242747 = D10_102037; ({ const Value t242748[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t242747, NM(113), SITE(154628), t242748, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t242745, NM(202), SITE(154629), t242746, uint32_t(4)); }); });
(void)({ const Value t242749 = D10_102037; ({ const Value t242750[] = {TX(13856), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t242749, NM(202), SITE(154630), t242750, uint32_t(4)); }); });
(void)({ const Value t242751 = D10_102037; ({ const Value t242752[] = {TX(13857), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t242751, NM(204), SITE(154631), t242752, uint32_t(5)); }); });
for (Walk t242753(listed({Value(14.0), Value(18.0), Value(22.0)})); t242753.next();) { Value b_102039 = t242753.now();
(void)({ const Value t242754 = D10_102037; ({ const Value t242755[] = {({ const Value t242756 = D10_102037; ({ const Value t242757[] = {b_102039, Value(17.3), add(b_102039, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t242756, NM(113), SITE(154632), t242757, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t242754, NM(202), SITE(154633), t242755, uint32_t(4)); }); });
}
(void)({ const Value t242758 = D10_102037; ({ const Value t242759[] = {TX(13858), Value(0.45), TX(246), Value(0.7)}; invoke(t242758, NM(204), SITE(154634), t242759, uint32_t(4)); }); });
(void)({ const Value t242760[] = {D10_102037, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4776, undefined, t242760, uint32_t(4)); });
return undefined;
}
// crank5 145454
Value w17322(const Call& c) { (void)c;     Value D10_102176 = c[0]; Value b_102177 = c[1]; Value h4_102178 = c[2]; Value x_102179 = c[3]; Value y_102180 = c[4]; Value t243625 = c[5]; if (t243625.undef()) t243625 = TX(2672); Value col_102181 = t243625; Value t243626 = c[6]; if (t243626.undef()) t243626 = TX(246); Value tip2_102182 = t243626; 
(void)({ const Value t243627 = D10_102176; ({ const Value t243628[] = {({ const Value t243629 = D10_102176; ({ const Value t243630[] = {b_102177, h4_102178, Value(2.4)}; invoke(t243629, NM(15), SITE(155043), t243630, uint32_t(3)); }); }), TX(2634), Value(1.0), Value(1.0)}; invoke(t243627, NM(202), SITE(155044), t243628, uint32_t(4)); }); });
(void)({ const Value t243631 = D10_102176; ({ const Value t243632[] = {({ const Value t243633 = D10_102176; ({ const Value t243634[] = {b_102177, h4_102178, Value(2.4)}; invoke(t243633, NM(15), SITE(155045), t243634, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.8), Value(1.0)}; invoke(t243631, NM(48), SITE(155046), t243632, uint32_t(5)); }); });
(void)({ const Value t243635 = D10_102176; ({ const Value t243636[] = {listed({listed({b_102177, h4_102178}), listed({add(b_102177, x_102179), add(h4_102178, y_102180)})}), Value(1.7), col_102181, Value(1.0), Value(3.0)}; invoke(t243635, NM(204), SITE(155047), t243636, uint32_t(5)); }); });
(void)({ const Value t243637 = D10_102176; ({ const Value t243638[] = {listed({listed({Value((num(b_102177) - 0.3)), h4_102178}), listed({Value((num(add(b_102177, x_102179)) - 0.3)), add(h4_102178, y_102180)})}), Value(0.3), TX(267), Value(0.3), Value(3.0)}; invoke(t243637, NM(204), SITE(155048), t243638, uint32_t(5)); }); });
(void)({ const Value t243639 = D10_102176; ({ const Value t243640[] = {({ const Value t243641 = D10_102176; ({ const Value t243642[] = {add(b_102177, x_102179), add(h4_102178, y_102180), Value(2.0)}; invoke(t243641, NM(15), SITE(155049), t243642, uint32_t(3)); }); }), tip2_102182, Value(1.0), Value(6.0)}; invoke(t243639, NM(202), SITE(155050), t243640, uint32_t(4)); }); });
(void)({ const Value t243643 = D10_102176; ({ const Value t243644[] = {({ const Value t243645 = D10_102176; ({ const Value t243646[] = {add(b_102177, x_102179), add(h4_102178, y_102180), Value(2.0)}; invoke(t243645, NM(15), SITE(155051), t243646, uint32_t(3)); }); }), Value(0.3), TX(2656), Value(0.7), Value(6.0)}; invoke(t243643, NM(48), SITE(155052), t243644, uint32_t(5)); }); });
return undefined;
}
// mix12 146350
Value w17397(const Call& c) { (void)c;     Value a2_102490 = c[0]; Value b_102491 = c[1]; Value t_102492 = c[2]; 
return ({ const Value t244821 = a2_102490; ({ const Value t244822[] = {Value(function(w17398, "", 2, {b_102491, t_102492}, 2))}; invoke(t244821, NM(16), SITE(155978), t244822, uint32_t(1)); }); });
}
// lensOf 146498
Value w17414(const Call& c) { Globals& G = *now_; (void)c;     Value i_102576 = c[0]; 
return ({ Value t245012; t245012 = ({ const Value t245013 = element(G.BIKES3_4829, i_102576); if (t245013.none()) goto L245011; get(t245013, NM(614), SITE(156102)); }); L245011: t245012; });
}
// constructor 146745
Value w17425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245032 = Value(array()); set(self, NM(204), t245032, SITE(156111)); t245032; });
(void)({ const double t245033 = 0.0; set(self, NM(88), Value(t245033), SITE(156112)); t245033; });
(void)({ const double t245034 = 0.0; set(self, NM(302), Value(t245034), SITE(156113)); t245034; });
(void)({ const double t245035 = 0.0; set(self, NM(1030), Value(t245035), SITE(156114)); t245035; });
(void)({ const double t245036 = 0.0; set(self, NM(154), Value(t245036), SITE(156115)); t245036; });
(void)({ const double t245037 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(146), Value(t245037), SITE(156116)); t245037; });
return self;
}
// helmOff 147184
Value w17473(const Call& c) { Globals& G = *now_; (void)c;     Value o_102806 = c[0]; Value u_102807 = c[1]; Value d_102808 = c[2]; 
Value s2_102809 = ({ const Value t245437[] = {Value(((num(u_102807) / num(d_102808)) * 2.0))}; call(G.ease10_4850, undefined, t245437, uint32_t(1)); }); Value e_102810 = ({ const Value t245438[] = {Value((((num(u_102807) / num(d_102808)) * 2.0) - 1.0))}; call(G.ease10_4850, undefined, t245438, uint32_t(1)); });
(void)({ const Value t245439[] = {o_102806, Value(G.STAND2_4867), Value((4.0 * (1.0 - num(e_102810)))), Value(({ double t245440 = (12.0 * num(s2_102809)); (t245440 * (1.0 - num(e_102810))); })), TX(47), TX(47)}; call(G.pose3_4883, undefined, t245439, uint32_t(6)); });
{ double h4_102811 = 9.0;
for (; (h4_102811 < 13.0); (void)(h4_102811 = (h4_102811 + 2.0))) {
{
(void)({ double t245444 = h4_102811; ({ const Value t245443 = ({ const Value t245442[] = {element(o_102806, h4_102811), Value(0.24), e_102810}; call(G.mix13_4849, undefined, t245442, uint32_t(3)); }); put(o_102806, Value(t245444), t245443); t245443; }); });
(void)({ double t245448 = (h4_102811 + 1.0); ({ const Value t245447 = ({ const Value t245445[] = {({ Value t245446 = element(o_102806, (h4_102811 + 1.0)); add(t245446, Value((0.08 * num(s2_102809)))); }), Value((-0.3)), e_102810}; call(G.mix13_4849, undefined, t245445, uint32_t(3)); }); put(o_102806, Value(t245448), t245447); t245447; }); });
}
} }
return undefined;
}
// doused 148440
Value w17552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3680), SITE(157715));
}
// ahead 150405
Value w17687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104315 = c[0]; Value box11_104316 = c[1]; Value st6_104317 = c[2]; Value q2_104318 = c[3]; 
if (truthy(({ const Value t249858 = get(q2_104318, NM(1455), SITE(160167)); !truthy(t249858) ? t249858 : ({ const Value t249857 = ({ Value t249852; t249852 = ({ const Value t249853 = get(q2_104318, NM(1550), SITE(160168)); if (t249853.none()) goto L249851; get(t249853, NM(1358), SITE(160169)); }); L249851: t249852; }); truthy(t249857) ? t249857 : Value(((equal(get(q2_104318, NM(1455), SITE(160170)), Value(1.0)) && equal(({ Value t249855; t249855 = ({ const Value t249856 = get(q2_104318, NM(1550), SITE(160171)); if (t249856.none()) goto L249854; get(t249856, NM(57), SITE(160172)); }); L249854: t249855; }), TX(2760))) && equal(get(get(get(q2_104318, NM(1550), SITE(160173)), NM(160), SITE(160174)), NM(57), SITE(160175)), TX(675)))); }); }))) {
(void)(q2_104318 = ({ Obj* t249859 = object(2); copyInto(t249859, q2_104318); t249859->put(NM(1455), Value(0.0)); Value{t249859}; }));
}
(void)({ const double t249860 = 0.0; set(self, NM(1992), Value(t249860), SITE(160176)); t249860; });
Value t_104319 = get(self, NM(153), SITE(160177)); Value now4_104320 = ({ const Value t249861 = G.TICK_244; invoke(t249861, NM(586), SITE(160178), nullptr, uint32_t(0)); }); Value dt_104321 = ({ const Value t249862[] = {Value(((num(now4_104320) - num(get(self, NM(1250), SITE(160179)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_4936, undefined, t249862, uint32_t(3)); });
(void)({ const Value t249863 = now4_104320; set(self, NM(1250), t249863, SITE(160180)); t249863; });
if (truthy(get(self, NM(2323), SITE(160181)))) {
return null;
}
if (truthy(({ const Value t249867 = get(self, NM(1497), SITE(160182)); !truthy(t249867) ? t249867 : ({ const bool t249866 = ({ Value t249864 = get(get(self, NM(1497), SITE(160183)), NM(4), SITE(160184)); !equal(t249864, get(t_104319, NM(150), SITE(160185))); }); t249866 ? Value(t249866) : ({ const Value t249865 = get(get(self, NM(1497), SITE(160186)), NM(339), SITE(160187)); invoke(t249865, NM(741), SITE(160188), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t249868 = get(get(self, NM(1497), SITE(160189)), NM(339), SITE(160190)); invoke(t249868, NM(741), SITE(160191), nullptr, uint32_t(0)); }))) {
(void)({ const Value t249869 = self; ({ const Value t249870[] = {now4_104320}; invoke(t249869, NM(741), SITE(160192), t249870, uint32_t(1)); }); });
}
(void)({ const Value t249871 = self; invoke(t249871, NM(76), SITE(160193), nullptr, uint32_t(0)); });
(void)({ const Value t249872 = now4_104320; set(self, NM(1664), t249872, SITE(160194)); t249872; });
}
}
if (truthy(({ const Value t249873 = get(self, NM(1664), SITE(160195)); !truthy(t249873) ? t249873 : Value(((num(now4_104320) - num(get(self, NM(1664), SITE(160196)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t249874 = false; set(self, NM(2206), Value(t249874), SITE(160197)); t249874; });
Value want_104322 = ({ const Value t249875 = self; invoke(t249875, NM(1518), SITE(160198), nullptr, uint32_t(0)); });
if (!truthy(want_104322)) {
{
(void)({ const double t249876 = 0.0; set(self, NM(164), Value(t249876), SITE(160199)); t249876; });
(void)({ const Value t249877 = self; invoke(t249877, NM(953), SITE(160200), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1497), SITE(160201)))) {
{
{ try {
(void)({ const Value t249880 = ({ const Value t249879[] = {get(t_104319, NM(150), SITE(160202))}; construct(G.Ahead_4757, t249879, uint32_t(1)); }); set(self, NM(1497), t249880, SITE(160203)); t249880; });
}
 catch (Thrown& t249878) { (void)t249878; Value e2_104340 = t249878.v;
(void)({ const Value t249881 = global(NM(2462), SITE(160204)); ({ const Value t249882[] = {TX(14125), get(e2_104340, NM(2771), SITE(160205))}; invoke(t249881, NM(32), SITE(160206), t249882, uint32_t(2)); }); });
(void)({ const Value t249883 = TX(14126); set(self, NM(2323), t249883, SITE(160207)); t249883; });
return null;
} }
}
}
(void)({ const Value t249884 = get(self, NM(521), SITE(160208)); ({ const Value t249885[] = {({ const Value t249886 = G.TICK_244; invoke(t249886, NM(54), SITE(160209), nullptr, uint32_t(0)); })}; invoke(t249884, NM(441), SITE(160210), t249885, uint32_t(1)); }); });
Value bare6_104323 = ({ const Value t249888 = ({ const Value t249887 = get(self, NM(563), SITE(160211)); !truthy(t249887) ? t249887 : Value(!equal(get(x_104315, NM(339), SITE(160212)), Value(true))); }); !truthy(t249888) ? t249888 : Value(!!truthy(get(get(x_104315, NM(1419), SITE(160213)), NM(3765), SITE(160214)))); });
Value i_104324 = ({ const Value t249890 = ({ const Value t249889[] = {get(st6_104317, NM(57), SITE(160215))}; call(G.bodyOf_123, undefined, t249889, uint32_t(1)); }); set(self, NM(1099), t249890, SITE(160216)); t249890; }); Value A3_104325 = element(G.ART_1027, i_104324); Value p_104326 = ({ const Value t249891[] = {get(st6_104317, NM(57), SITE(160217))}; call(G.worn_935, undefined, t249891, uint32_t(1)); }); Value id_104327 = ({ Value t249901 = ({ Value t249899 = ({ Value t249896 = ({ Value t249895 = add(({ Value t249893 = add(TX(986), i_104324); add(t249893, (truthy(({ Value t249892 = G.OUT2_1974; element(t249892, get(st6_104317, NM(57), SITE(160219))); })) ? add(TX(2592), get(st6_104317, NM(57), SITE(160218))) : TX(2))); }), TX(129)); add(t249895, ({ const Value t249894 = get(p_104326, NM(146), SITE(160220)); truthy(t249894) ? t249894 : TX(2); })); }); add(t249896, get(p_104326, NM(160), SITE(160221))); }); add(t249899, ({ const Value t249898 = ({ const Value t249897 = get(p_104326, NM(13), SITE(160222)); truthy(t249897) ? t249897 : get(p_104326, NM(538), SITE(160223)); }); truthy(t249898) ? t249898 : TX(2); })); }); add(t249901, (truthy(({ const Value t249900 = get(A3_104325, NM(691), SITE(160224)); !truthy(t249900) ? t249900 : get(st6_104317, NM(123), SITE(160225)); })) ? TX(340) : TX(2))); }); Value len3_104328 = lengthOf(A3_104325, SITE(160226));
if (({ Value t249902 = get(self, NM(3766), SITE(160227)); !equal(t249902, get(p_104326, NM(160), SITE(160228))); })) {
{
(void)({ const Value t249903 = get(p_104326, NM(160), SITE(160229)); set(self, NM(3766), t249903, SITE(160230)); t249903; });
Value n3_104341 = ({ const Value t249904[] = {({ const Value t249905 = get(p_104326, NM(160), SITE(160232)); ({ const Value t249906[] = {Value(1.0)}; invoke(t249905, NM(232), SITE(160233), t249906, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(722), SITE(160231)), undefined, t249904, uint32_t(2)); });
(void)({ const double t249911 = ({ Value t249910 = ({ const Value t249907 = element(G.NOSE_4941, i_104324); truthy(t249907) ? t249907 : Value(0.0); }); Jmax(num(t249910), (({ double t249909 = ({ double t249908 = (double(i32(num(n3_104341)) >> (u32(16.0) & 31)) * 0.3); (t249908 + (double(i32(double(i32(num(n3_104341)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t249909 + (double(i32(num(n3_104341)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1185), Value(t249911), SITE(160234)); t249911; });
}
}
(void)({ const Value t249912 = id_104327; set(self, NM(214), t249912, SITE(160235)); t249912; });
(void)({ const Value t249913 = get(st6_104317, NM(78), SITE(160236)); set(self, NM(3757), t249913, SITE(160237)); t249913; });
double dpr2_104329 = ({ Value t249916 = get(get(self, NM(521), SITE(160238)), NM(3), SITE(160239)); Jmin(num(t249916), ({ Value t249915 = get(get(x_104315, NM(1419), SITE(160240)), NM(29), SITE(160241)); (num(t249915) / Jmax(1.0, num(({ const Value t249914 = get(get(x_104315, NM(1419), SITE(160242)), NM(3767), SITE(160243)); truthy(t249914) ? t249914 : get(box11_104316, NM(4), SITE(160244)); })))); })); });
(void)({ const Value t249917 = null; set(self, NM(189), t249917, SITE(160245)); t249917; });
(void)({ const Value t249920 = (less(get(self, NM(164), SITE(160249)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_104318, NM(508), SITE(160246))))) : ({ const Value t249918[] = {({ Value t249919 = get(self, NM(408), SITE(160247)); add(t249919, Value((num((truthy(get(q2_104318, NM(508), SITE(160248))) ? dt_104321 : Value((-num(dt_104321))))) / 0.6))); })}; call(G.clamp21_4936, undefined, t249918, uint32_t(1)); })); set(self, NM(408), t249920, SITE(160250)); t249920; });
Value near14_104330 = (truthy(get(q2_104318, NM(1455), SITE(160252))) ? Value(0.0) : ({ const Value t249921 = get(q2_104318, NM(218), SITE(160251)); truthy(t249921) ? t249921 : Value(0.0); })); Value l0_104331 = (truthy(get(q2_104318, NM(1455), SITE(160254))) ? Value(0.0) : ({ const Value t249922 = get(q2_104318, NM(3768), SITE(160253)); truthy(t249922) ? t249922 : Value(0.0); })); Value e_104332 = ({ const Value t249923[] = {Value(((std::fabs(num(({ const Value t249924 = get(st6_104317, NM(188), SITE(160255)); truthy(t249924) ? t249924 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_4936, undefined, t249923, uint32_t(1)); });
(void)({ const Value t249925 = l0_104331; set(get(get(self, NM(1497), SITE(160256)), NM(347), SITE(160257)), NM(119), t249925, SITE(160258)); t249925; });
Value r_104333 = ({ const Value t249926 = get(self, NM(1497), SITE(160259)); ({ const Value t249927[] = {x_104315, box11_104316, ({ Obj* t249928 = object(18); copyInto(t249928, st6_104317); copyInto(t249928, (truthy(l0_104331) ? made(SHAPE(1332), {Value(({ double t249930 = (num(l0_104331) * (1.0 - ({ double t249929 = ((0.15 * num(e_104332)) * num(e_104332)); (t249929 * (3.0 - (2.0 * num(e_104332)))); }))); (t249930 * (1.0 + (0.28 * num(near14_104330)))); }))}) : Value(object()))); t249928->put(NM(2765), Value(dpr2_104329)); t249928->put(NM(305), bare6_104323); t249928->put(NM(975), Value(1.0)); t249928->put(NM(218), near14_104330); t249928->put(NM(633), ((equal(get(q2_104318, NM(1455), SITE(160261)), Value(2.0)) && !truthy(({ Value t249934; t249934 = ({ const Value t249935 = element(G.ENDS2_4567, i_104324); if (t249935.none()) goto L249933; get(t249935, NM(1560), SITE(160262)); }); L249933: t249934; }))) ? TX(1882) : ({ const Value t249932 = ({ Value t249931 = G.EYE5_4937; element(t249931, get(q2_104318, NM(1455), SITE(160260))); }); truthy(t249932) ? t249932 : TX(656); }))); t249928->put(NM(756), ({ Value t249939 = ({ const Value t249936[] = {i_104324}; call(G.seat2_4804, undefined, t249936, uint32_t(1)); }); add(t249939, Value((equal(get(q2_104318, NM(1455), SITE(160263)), Value(2.0)) ? (num(({ const Value t249937[] = {i_104324, box11_104316, ({ const Value t249938[] = {box11_104316}; call(G.scaleOf_4938, undefined, t249938, uint32_t(1)); })}; call(G.aside5_4799, undefined, t249937, uint32_t(3)); })) / 100.0) : 0.0))); })); t249928->put(NM(471), ({ const Value t249940[] = {Value((num(get(A3_104325, NM(42), SITE(160264))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_4936, undefined, t249940, uint32_t(3)); })); t249928->put(NM(3572), ({ const Value t249941[] = {i_104324}; call(G.lensOf_4830, undefined, t249941, uint32_t(1)); })); t249928->put(NM(59), len3_104328); t249928->put(NM(1550), get(q2_104318, NM(1550), SITE(160265))); t249928->put(NM(2186), get(q2_104318, NM(2186), SITE(160266))); t249928->put(NM(3571), ({ const Value t249946 = (truthy(get(q2_104318, NM(326), SITE(160269))) ? ({ const Value t249942 = self; ({ const Value t249943[] = {i_104324, box11_104316, q2_104318}; invoke(t249942, NM(326), SITE(160267), t249943, uint32_t(3)); }); }) : ({ const Value t249944 = self; ({ const Value t249945[] = {i_104324, box11_104316, q2_104318}; invoke(t249944, NM(465), SITE(160268), t249945, uint32_t(3)); }); })); set(self, NM(303), t249946, SITE(160270)); t249946; })); t249928->put(NM(694), Value(({ double t249953 = Jmax(0.0, ((num(len3_104328) / 2.0) - 2.2)); (t249953 + ({ double t249952 = (truthy(get(q2_104318, NM(326), SITE(160271))) ? 15.0 : 10.5); (t249952 * num(({ const Value t249951 = ({ Value t249948; t249948 = ({ const Value t249950 = ({ const Value t249949 = get(st6_104317, NM(123), SITE(160272)); if (t249949.none()) goto L249947; get(t249949, NM(1882), SITE(160273)); }); if (t249950.none()) goto L249947; get(t249950, NM(563), SITE(160274)); }); L249947: t249948; }); truthy(t249951) ? t249951 : Value(0.0); }))); })); }))); t249928->put(NM(839), Value(({ double t249959 = (truthy(get(q2_104318, NM(326), SITE(160275))) ? 3.4 : 3.0); (t249959 * num(({ const Value t249958 = ({ Value t249955; t249955 = ({ const Value t249957 = ({ const Value t249956 = get(st6_104317, NM(123), SITE(160276)); if (t249956.none()) goto L249954; get(t249956, NM(1882), SITE(160277)); }); if (t249957.none()) goto L249954; get(t249957, NM(563), SITE(160278)); }); L249954: t249955; }); truthy(t249958) ? t249958 : Value(0.0); }))); }))); t249928->put(NM(688), (less(get(self, NM(164), SITE(160281)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(164), SITE(160280)), Value(0.0), 2) ? Value(0.001) : get(self, NM(164), SITE(160279))))); t249928->put(NM(1099), made(SHAPE(2430), {get(q2_104318, NM(1550), SITE(160282)), Value(less(({ const Value t249963 = ({ Value t249961; t249961 = ({ const Value t249962 = get(st6_104317, NM(123), SITE(160283)); if (t249962.none()) goto L249960; get(t249962, NM(1865), SITE(160284)); }); L249960: t249961; }); !t249963.none() ? t249963 : Value(2.0); }), Value(1.0), 1)), id_104327, i_104324, made(SHAPE(2431), {i_104324, Value(!!truthy(get(st6_104317, NM(123), SITE(160285)))), get(st6_104317, NM(57), SITE(160286)), ({ Obj* t249964 = object(1); copyInto(t249964, p_104326); Value{t249964}; }), Value(true)}), Value(!!truthy(get(st6_104317, NM(1558), SITE(160287)))), ({ const Value t249965 = get(st6_104317, NM(2166), SITE(160288)); truthy(t249965) ? t249965 : Value(0.0); }), ({ const Value t249966 = get(q2_104318, NM(225), SITE(160289)); truthy(t249966) ? t249966 : Value(0.0); }), ({ const Value t249970 = ({ Value t249968; t249968 = ({ const Value t249969 = get(st6_104317, NM(288), SITE(160290)); if (t249969.none()) goto L249967; get(t249969, NM(704), SITE(160291)); }); L249967: t249968; }); truthy(t249970) ? t249970 : Value(0.0); }), ({ Value t249972; t249972 = ({ const Value t249973 = get(st6_104317, NM(288), SITE(160292)); if (t249973.none()) goto L249971; get(t249973, NM(694), SITE(160293)); }); L249971: t249972; }), get(st6_104317, NM(1012), SITE(160294)), get(q2_104318, NM(2400), SITE(160295))})); Value{t249928}; })}; invoke(t249926, NM(334), SITE(160296), t249927, uint32_t(3)); }); });
(void)({ const bool t249974 = !!truthy(r_104333); set(self, NM(2206), Value(t249974), SITE(160297)); t249974; });
if (truthy(get(self, NM(2273), SITE(160298)))) {
(void)({ const bool t249975 = true; set(self, NM(3756), Value(t249975), SITE(160299)); t249975; });
}
if (truthy(bare6_104323)) {
(void)({ const Value t249976 = self; ({ const Value t249977[] = {get(x_104315, NM(1419), SITE(160300)), box11_104316}; invoke(t249976, NM(614), SITE(160301), t249977, uint32_t(2)); }); });
}
if ((!truthy(r_104333) || (less(get(self, NM(164), SITE(160302)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1497), SITE(160303)), NM(1148), SITE(160304)), NM(1023), SITE(160305)))))) {
return null;
}
Value whole3_104334 = (truthy(get(box11_104316, NM(703), SITE(160308))) ? ({ Obj* t249978 = object(2); copyInto(t249978, box11_104316); t249978->put(NM(203), ({ Value t249979 = get(box11_104316, NM(203), SITE(160306)); add(t249979, get(box11_104316, NM(703), SITE(160307))); })); Value{t249978}; }) : box11_104316);
double cool_104335 = ({ Value t249980 = get(t_104319, NM(150), SITE(160309)); f24(t249980, get(st6_104317, NM(78), SITE(160310))); }); double kin5_104336 = ({ Value t249981 = get(t_104319, NM(150), SITE(160311)); f25(t249981, get(st6_104317, NM(78), SITE(160312))); }); Value soon2_104337 = ({ const bool t249986 = (kin5_104336 > 0.0); t249986 ? Value(t249986) : ({ const Value t249984 = ({ const Value t249982 = get(t_104319, NM(150), SITE(160313)); ({ const Value t249983[] = {Value((num(get(st6_104317, NM(78), SITE(160314))) - 60.0)), add(get(st6_104317, NM(78), SITE(160315)), Value(420.0)), TX(48)}; invoke(t249982, NM(75), SITE(160316), t249983, uint32_t(3)); }); }); ({ const Value t249985[] = {Value(function(w17688, "", 1, {st6_104317}, 2))}; invoke(t249984, NM(56), SITE(160317), t249985, uint32_t(1)); }); }); }); Value lampLit_104338 = ({ const Value t249988 = self; Value t249987 = get(t249988, NM(3769), SITE(160318)); if (!truthy(t249987)) { t249987 = made(SHAPE(1758), {Value(function(w17689, "paint", 1, {}, 2))}); set(t249988, NM(3769), t249987, SITE(160319)); } t249987; }); Value tone3_104339 = Value(function(w17691, "tone3", 1, {r_104333, Value(kin5_104336)}, 2));
(void)({ const double t249989 = 1.0; set(lampLit_104338, NM(224), Value(t249989), SITE(160320)); t249989; });
(void)({ const double t249990 = cool_104335; set(lampLit_104338, NM(2305), Value(t249990), SITE(160321)); t249990; });
if (less(get(self, NM(164), SITE(160322)), Value(1.0), 3)) {
(void)({ Value t249997 = made(SHAPE(2432), {x_104315, G.css2_2023, G.mixc2_2024, whole3_104334, get(r_104333, NM(242), SITE(160323)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2134(t249997, (({ Value t249996 = ({ const Value t249993 = ({ const Value t249992 = self; Value t249991 = get(t249992, NM(633), SITE(160324)); if (!truthy(t249991)) { t249991 = construct(G.Eye_2067, nullptr, uint32_t(0)); set(t249992, NM(633), t249991, SITE(160325)); } t249991; }); ({ const Value t249994[] = {Value(kin5_104336), get(st6_104317, NM(78), SITE(160326)), get(t_104319, NM(154), SITE(160327))}; invoke(t249993, NM(441), SITE(160328), t249994, uint32_t(3)); }); }); (num(t249996) * num(({ const Value t249995 = get(get(r_104333, NM(242), SITE(160329)), NM(293), SITE(160330)); truthy(t249995) ? t249995 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t249999 = equal(get(q2_104318, NM(1455), SITE(160331)), Value(1.0)); !t249999 ? Value(t249999) : ({ const Value t249998[] = {i_104324}; call(G.lensOf_4830, undefined, t249998, uint32_t(1)); }); }))) {
{
Value O2_104350 = get(get(self, NM(1497), SITE(160332)), NM(1148), SITE(160333)); Value v_104351 = ({ const Value t250000 = get(st6_104317, NM(188), SITE(160334)); truthy(t250000) ? t250000 : Value(0.0); }); Value h4_104352 = ({ const Value t250001 = get(p_104326, NM(160), SITE(160335)); ({ const Value t250002[] = {TX(1692), TX(2)}; invoke(t250001, NM(1642), SITE(160336), t250002, uint32_t(2)); }); }); Value body3_104353 = ({ const Value t250003 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t250004[] = {Value(function(w17693, "", 1, {h4_104352}, 2))}; invoke(t250003, NM(16), SITE(160337), t250004, uint32_t(1)); }); });
(void)f5173(x_104315, whole3_104334, made(SHAPE(2433), {Value(!!truthy(get(box11_104316, NM(703), SITE(160338)))), i_104324, get(r_104333, NM(202), SITE(160339)), get(r_104333, NM(810), SITE(160340)), get(st6_104317, NM(78), SITE(160341)), v_104351, body3_104353, tone3_104339, Value(({ double t250006 = (({ double t250005 = (((truthy(get(get(self, NM(1497), SITE(160342)), NM(12), SITE(160343))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t250005 * num(get(O2_104350, NM(574), SITE(160344)))); }) / 0.0048); (t250006 / Jmax(90.0, (num(v_104351) * num(v_104351)))); })), (less(get(self, NM(164), SITE(160346)), Value(1.0), 3) ? Value(1.0) : get(self, NM(164), SITE(160345)))}));
}
}
if (truthy(({ const bool t250010 = equal(get(q2_104318, NM(1455), SITE(160347)), Value(2.0)); !t250010 ? Value(t250010) : ({ Value t250008; t250008 = ({ const Value t250009 = element(G.ENDS2_4567, i_104324); if (t250009.none()) goto L250007; get(t250009, NM(1560), SITE(160348)); }); L250007: t250008; }); }))) {
{
Value O2_104355 = get(get(self, NM(1497), SITE(160349)), NM(1148), SITE(160350)); double v_104356 = std::fabs(num(({ const Value t250011 = get(st6_104317, NM(188), SITE(160351)); truthy(t250011) ? t250011 : Value(0.0); }))); Value k_104357 = ({ const Value t250012[] = {box11_104316}; call(G.scaleOf_4938, undefined, t250012, uint32_t(1)); }); Value H6_104358 = get(r_104333, NM(151), SITE(160352)); Value open11_104359 = ({ const Value t250014 = ({ const Value t250013 = get(element(G.ENDS2_4567, i_104324), NM(582), SITE(160353)); truthy(t250013) ? t250013 : get(get(element(G.ENDS2_4567, i_104324), NM(1560), SITE(160354)), NM(399), SITE(160355)); }); truthy(t250014) ? t250014 : get(A3_104325, NM(399), SITE(160356)); }); Value J4_104360 = get(get(self, NM(1497), SITE(160357)), NM(3107), SITE(160358)); Value T6_104361 = ({ Value t250016; t250016 = ({ const Value t250017 = J4_104360; if (t250017.none()) goto L250015; get(t250017, NM(1560), SITE(160359)); }); L250015: t250016; }); Value w_104362 = get(q2_104318, NM(1550), SITE(160360)); Value cx_104363 = ({ Value t250018 = get(box11_104316, NM(7), SITE(160361)); add(t250018, Value((num(get(box11_104316, NM(4), SITE(160362))) / 2.0))); }); double ax2_104364 = (num(cx_104363) - (num(({ const Value t250019[] = {i_104324, box11_104316, k_104357}; call(G.aside5_4799, undefined, t250019, uint32_t(3)); })) * num(k_104357))); Value cy_104365 = ({ Value t250020 = get(box11_104316, NM(8), SITE(160363)); add(t250020, get(r_104333, NM(810), SITE(160364))); }); double m3_104366 = (truthy(get(get(self, NM(1497), SITE(160365)), NM(12), SITE(160366))) ? (-1.0) : 1.0); Value hit3_104367 = (truthy(({ const Value t250021 = T6_104361; !truthy(t250021) ? t250021 : Value(equal(get(w_104362, NM(57), SITE(160367)), TX(2760))); })) ? made(SHAPE(2434), {k_104357, Value(ax2_104364), cy_104365}) : null); Value side8_104368 = ({ const Value t250023 = ({ Value t250022 = made(SHAPE(736), {Value((-1.0)), Value(1.0)}); element(t250022, get(get(element(G.ENDS2_4567, i_104324), NM(1560), SITE(160368)), NM(115), SITE(160369))); }); truthy(t250023) ? t250023 : Value(0.0); });
(void)({ const Value t250024 = x_104315; invoke(t250024, NM(35), SITE(160370), nullptr, uint32_t(0)); });
if (truthy(T6_104361)) {
{
double f3_104369 = (70.0 * num(k_104357)); double dx_104370 = ((m3_104366 * num(get(T6_104361, NM(7), SITE(160371)))) * f3_104369); double dy_104371 = ({ double t250027 = ((-num(get(T6_104361, NM(8), SITE(160372)))) * f3_104369); (t250027 + ({ double t250026 = Jpow(num(({ const Value t250025 = get(J4_104360, NM(1097), SITE(160373)); truthy(t250025) ? t250025 : Value(0.0); })), 2.0); (t250026 * num(get(box11_104316, NM(203), SITE(160374)))); })); }); double z_104372 = ({ double t250029 = (1.0 / (1.0 - num(({ const Value t250028[] = {Value((num(get(T6_104361, NM(218), SITE(160375))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_4936, undefined, t250028, uint32_t(3)); })))); Jmax(t250029, (1.0 + ((2.0 * std::fabs(dx_104370)) / num(get(box11_104316, NM(4), SITE(160376)))))); });
(void)({ const Value t250030 = x_104315; invoke(t250030, NM(180), SITE(160377), nullptr, uint32_t(0)); });
(void)({ const Value t250031 = x_104315; ({ const Value t250032[] = {get(box11_104316, NM(7), SITE(160378)), get(box11_104316, NM(8), SITE(160379)), get(box11_104316, NM(4), SITE(160380)), get(whole3_104334, NM(203), SITE(160381))}; invoke(t250031, NM(245), SITE(160382), t250032, uint32_t(4)); }); });
(void)({ const Value t250033 = x_104315; invoke(t250033, NM(317), SITE(160383), nullptr, uint32_t(0)); });
(void)({ const Value t250034 = x_104315; ({ const Value t250035[] = {add(cx_104363, Value(dx_104370)), add(cy_104365, Value(dy_104371))}; invoke(t250034, NM(201), SITE(160384), t250035, uint32_t(2)); }); });
(void)({ const Value t250036 = x_104315; ({ const Value t250037[] = {Value(z_104372), Value(z_104372)}; invoke(t250036, NM(176), SITE(160385), t250037, uint32_t(2)); }); });
(void)({ const Value t250038 = x_104315; ({ const Value t250039[] = {Value((-num(cx_104363))), Value((-num(cy_104365)))}; invoke(t250038, NM(201), SITE(160386), t250039, uint32_t(2)); }); });
if (!truthy(get(J4_104360, NM(1097), SITE(160387)))) {
{
(void)({ const Value t250040 = TX(5783); set(x_104315, NM(27), t250040, SITE(160388)); t250040; });
(void)({ const Value t250041 = x_104315; ({ const Value t250042[] = {get(box11_104316, NM(7), SITE(160389)), Value((num(({ Value t250043 = get(box11_104316, NM(8), SITE(160390)); add(t250043, get(whole3_104334, NM(203), SITE(160391))); })) - 1.0)), get(box11_104316, NM(4), SITE(160392)), get(whole3_104334, NM(203), SITE(160393))}; invoke(t250041, NM(46), SITE(160394), t250042, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t250045 = ({ const Value t250044 = hit3_104367; !truthy(t250044) ? t250044 : Value(!truthy(get(element(G.ENDS2_4567, i_104324), NM(582), SITE(160395)))); }); !truthy(t250045) ? t250045 : get(get(element(G.ENDS2_4567, i_104324), NM(1560), SITE(160396)), NM(2398), SITE(160397)); }))) {
(void)({ const Value t250046[] = {x_104315, w_104362, ({ Obj* t250047 = object(3); copyInto(t250047, hit3_104367); t250047->put(NM(433), Value(((-num(side8_104368)) * 24.0))); t250047->put(NM(242), get(r_104333, NM(242), SITE(160398))); Value{t250047}; })}; call(G.sheet7_7829, undefined, t250046, uint32_t(3)); });
}
}
}
if ((!truthy(open11_104359) && less(get(self, NM(164), SITE(160399)), Value(1.0), 3))) {
(void)({ const Value t250048 = get(self, NM(296), SITE(160400)); ({ const Value t250049[] = {x_104315, whole3_104334, made(SHAPE(2435), {k_104357, Value((ax2_104364 - num(get(box11_104316, NM(7), SITE(160401))))), get(r_104333, NM(810), SITE(160402)), dt_104321, Value(v_104356), Value((truthy(({ const Value t250053 = get(H6_104358, NM(491), SITE(160405)); truthy(t250053) ? t250053 : get(H6_104358, NM(279), SITE(160406)); })) ? 0.0 : ({ Value t250052 = ({ const Value t250050 = get(H6_104358, NM(134), SITE(160403)); truthy(t250050) ? t250050 : Value(0.0); }); (num(t250052) * (1.0 - num(({ const Value t250051 = get(H6_104358, NM(1064), SITE(160404)); truthy(t250051) ? t250051 : Value(0.0); })))); }))), Value((truthy(({ const Value t250057 = get(H6_104358, NM(491), SITE(160409)); truthy(t250057) ? t250057 : get(H6_104358, NM(279), SITE(160410)); })) ? 0.0 : ({ Value t250056 = ({ const Value t250054 = get(H6_104358, NM(134), SITE(160407)); truthy(t250054) ? t250054 : Value(0.0); }); (num(t250056) * num(({ const Value t250055 = get(H6_104358, NM(1064), SITE(160408)); truthy(t250055) ? t250055 : Value(0.0); }))); }))), get(get(element(G.ENDS2_4567, i_104324), NM(1560), SITE(160411)), NM(115), SITE(160412)), get(r_104333, NM(242), SITE(160413)), get(get(r_104333, NM(242), SITE(160414)), NM(224), SITE(160415))})}; invoke(t250048, NM(334), SITE(160416), t250049, uint32_t(3)); }); });
}
if (truthy(({ const Value t250058 = hit3_104367; !truthy(t250058) ? t250058 : Value(!truthy(open11_104359)); }))) {
(void)({ const Value t250059[] = {x_104315, w_104362, ({ Obj* t250060 = object(3); copyInto(t250060, hit3_104367); t250060->put(NM(224), get(get(r_104333, NM(242), SITE(160417)), NM(224), SITE(160418))); t250060->put(NM(115), ({ const Value t250061 = side8_104368; truthy(t250061) ? t250061 : Value((-1.0)); })); Value{t250060}; })}; call(G.pane9_7830, undefined, t250059, uint32_t(3)); });
}
(void)({ const Value t250062 = get(self, NM(1560), SITE(160419)); ({ const Value t250063[] = {x_104315, box11_104316, made(SHAPE(2436), {get(st6_104317, NM(57), SITE(160420)), Value(!truthy(get(q2_104318, NM(619), SITE(160421)))), i_104324, get(q2_104318, NM(2394), SITE(160422)), ({ Value t250065; t250065 = ({ const Value t250067 = ({ const Value t250066 = get(q2_104318, NM(2394), SITE(160423)); if (t250066.none()) goto L250064; get(t250066, NM(2309), SITE(160424)); }); if (t250067.none()) goto L250064; get(t250067, NM(1974), SITE(160425)); }); L250064: t250065; }), get(q2_104318, NM(153), SITE(160426)), Value(Jmax(0.001, num(dt_104321))), p_104326, get(r_104333, NM(242), SITE(160427)), get(r_104333, NM(1494), SITE(160428)), Value(kin5_104336), soon2_104337, lampLit_104338, ({ const Value t250068 = get(q2_104318, NM(225), SITE(160429)); truthy(t250068) ? t250068 : Value(0.0); }), get(st6_104317, NM(153), SITE(160430)), Value(dpr2_104329), ({ double t250075 = ({ double t250070 = (truthy(get(get(self, NM(1497), SITE(160431)), NM(12), SITE(160432))) ? (-1.0) : 1.0); (t250070 * num(({ const Value t250069[] = {Value(((((2.7 * 24.0) * num(get(O2_104355, NM(574), SITE(160433)))) / 0.0048) / Jmax(90.0, (v_104356 * v_104356)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_4936, undefined, t250069, uint32_t(3)); }))); }); add(Value(t250075), ({ const Value t250074 = ({ Value t250072; t250072 = ({ const Value t250073 = T6_104361; if (t250073.none()) goto L250071; get(t250073, NM(391), SITE(160434)); }); L250071: t250072; }); truthy(t250074) ? t250074 : Value(0.0); })); }), get(r_104333, NM(810), SITE(160435)), get(self, NM(189), SITE(160436)), k_104357, (({ Value t250078 = get(box11_104316, NM(4), SITE(160438)); less(t250078, get(box11_104316, NM(203), SITE(160439)), 1); }) ? ({ const Value t250076 = G.Cab_4814; ({ const Value t250077[] = {i_104324, box11_104316, k_104357, q2_104318}; invoke(t250076, NM(3764), SITE(160437), t250077, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(164), SITE(160441)), Value(1.0), 3) ? Value(1.0) : get(self, NM(164), SITE(160440)))})}; invoke(t250062, NM(334), SITE(160442), t250063, uint32_t(3)); }); });
if (truthy(({ const Value t250079 = hit3_104367; !truthy(t250079) ? t250079 : Value(!truthy(open11_104359)); }))) {
{
Value C7_104373 = get(element(G.ENDS2_4567, i_104324), NM(1560), SITE(160443));
(void)({ const Value t250080[] = {x_104315, w_104362, made(SHAPE(2437), {k_104357, Value((ax2_104364 + (num(get(get(C7_104373, NM(754), SITE(160444)), NM(7), SITE(160445))) * num(k_104357)))), Value(({ Value t250084 = ({ Value t250081 = get(box11_104316, NM(8), SITE(160446)); add(t250081, get(get(self, NM(1560), SITE(160447)), NM(810), SITE(160448))); }); (num(t250084) - (num(({ const Value t250082 = G.Cab_4814; ({ const Value t250083[] = {i_104324}; invoke(t250082, NM(3635), SITE(160449), t250083, uint32_t(1)); }); })) * num(k_104357))); })), get(r_104333, NM(242), SITE(160450))})}; call(G.bag_7831, undefined, t250080, uint32_t(3)); });
}
}
(void)({ const Value t250085 = x_104315; invoke(t250085, NM(40), SITE(160451), nullptr, uint32_t(0)); });
}
}
(void)({ const double t250086 = 1.0; set(self, NM(164), Value(t250086), SITE(160452)); t250086; });
if (truthy(({ const bool t250087 = less(get(self, NM(164), SITE(160453)), Value(1.0), 3); !t250087 ? Value(t250087) : want_104322; }))) {
{
(void)({ const Value t250089 = add(({ const Value t250088 = get(self, NM(96), SITE(160454)); truthy(t250088) ? t250088 : Value(0.0); }), dt_104321); set(self, NM(96), t250089, SITE(160455)); t250089; });
if (less(get(self, NM(96), SITE(160456)), Value(5.0), 1)) {
{
(void)({ const double t250090 = (-20.0); set(self, NM(96), Value(t250090), SITE(160457)); t250090; });
(void)({ Value t250092; t250092 = ({ const Value t250095 = get(({ const Value t250093[] = {({ const Value t250094 = get(t_104319, NM(119), SITE(160458)); truthy(t250094) ? t250094 : get(t_104319, NM(150), SITE(160459)); })}; call(G.liveOf_2204, undefined, t250093, uint32_t(1)); }), NM(1461), SITE(160460)); if (t250095.none()) goto L250091; invoke(t250095, NM(199), SITE(160461), nullptr, uint32_t(0)); }); L250091: t250092; });
}
}
}
} else {
(void)({ const double t250096 = 0.0; set(self, NM(96), Value(t250096), SITE(160462)); t250096; });
}
return r_104333;
}
// chip2 151504
Value w17794(const Call& c) { (void)c;     Value p_104772 = c[0]; 
return glue({TX(14177), (truthy(get(p_104772, NM(13), SITE(161877))) ? glue({TX(14178), get(p_104772, NM(13), SITE(161874)), TX(14179), get(p_104772, NM(160), SITE(161875)), TX(14180)}) : get(p_104772, NM(160), SITE(161876))), TX(14181)});
}
// function 151756
Value w17832(const Call& c) { (void)c;   const Value done2_104877 = c.fn->held_()[0];  Value e_104879 = c[0]; 
if ((equal(get(e_104879, NM(214), SITE(162290)), TX(3291)) && !truthy(get(e_104879, NM(3820), SITE(162291))))) {
{
(void)({ const Value t251913 = e_104879; invoke(t251913, NM(2530), SITE(162292), nullptr, uint32_t(0)); });
(void)({ const Value t251914[] = {Value(true)}; call(done2_104877, undefined, t251914, uint32_t(1)); });
}
} else {
if (equal(get(e_104879, NM(214), SITE(162293)), TX(14291))) {
{
(void)({ const Value t251915 = e_104879; invoke(t251915, NM(3821), SITE(162294), nullptr, uint32_t(0)); });
(void)({ const Value t251916[] = {Value(false)}; call(done2_104877, undefined, t251916, uint32_t(1)); });
}
}
}
return undefined;
}
// function 152237
Value w17886(const Call& c) { (void)c;   const Value line10_105002 = c.fn->held_()[0]; const Value esc4_105005 = c.fn->held_()[1];  Value w_105024 = c[0]; Value k_105025 = c[1]; 
return ({ const Value t252312[] = {add(TX(7579), k_105025), ({ const Value t252313[] = {w_105024}; call(esc4_105005, undefined, t252313, uint32_t(1)); }), f17884(glue({TX(14378), k_105025, TX(129), ({ const Value t252314[] = {w_105024}; call(esc4_105005, undefined, t252314, uint32_t(1)); })}), TX(5100), Value(1.0))}; call(line10_105002, undefined, t252312, uint32_t(3)); });
}
// function 153062
Value w17953(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_105234 = c.fn->held_()[0];  Value t_105236 = c[0]; 
return Value(less(Value((num(get(self, NM(153), SITE(163761))) - num(t_105236))), s2_105234, 0));
}
// function 153496
Value w18059(const Call& c) { Globals& G = *now_; (void)c;     Value e_105469 = c[0]; 
return Value((({ Value t254399 = ({ const Value t254397[] = {e_105469, TX(39), TX(2047), TX(2063), TX(14448), TX(61), TX(2050)}; call(G.at15_5054, undefined, t254397, uint32_t(7)); }); (num(t254399) * num(({ Value t254398 = get(e_105469, NM(293), SITE(164632)); add(t254398, get(e_105469, NM(732), SITE(164633))); }))); }) * 0.8));
}
// function 153565
Value w18122(const Call& c) { Globals& G = *now_; (void)c;     Value e_105532 = c[0]; 
return Value((({ double t254793 = ({ double t254790 = ({ Value t254787 = ({ const Value t254784 = e_105532; ({ const Value t254785[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t254784, NM(438), SITE(164823), t254785, uint32_t(3)); }); }); (num(t254787) * num(({ const Value t254786[] = {get(e_105532, NM(135), SITE(164824)), Value(20.0), Value(25.0)}; call(G.up3_5052, undefined, t254786, uint32_t(3)); }))); }); (t254790 * num(({ const Value t254788 = e_105532; ({ const Value t254789[] = {Value(4.0), Value(14.0)}; invoke(t254788, NM(405), SITE(164825), t254789, uint32_t(2)); }); }))); }); (t254793 * num(({ const Value t254791 = e_105532; ({ const Value t254792[] = {TX(61), TX(218), TX(1996)}; invoke(t254791, NM(54), SITE(164826), t254792, uint32_t(3)); }); }))); }) * 1.6));
}
// function 153586
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value e_105551 = c[0]; 
return Value((({ Value t254944 = ({ Value t254942 = ({ const Value t254938 = e_105551; ({ const Value t254939[] = {Value(700.0)}; invoke(t254938, NM(218), SITE(164888), t254939, uint32_t(1)); }); }); add(t254942, Value((0.4 * num(({ const Value t254940 = e_105551; ({ const Value t254941[] = {TX(61)}; invoke(t254940, NM(54), SITE(164889), t254941, uint32_t(1)); }); }))))); }); (num(t254944) * num(({ const Value t254943[] = {e_105551, Value(1.4), Value(3.0)}; call(G.airy_5059, undefined, t254943, uint32_t(3)); }))); }) * 0.5));
}
// function 153638
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value e_105599 = c[0]; 
return Value(({ Value t255306 = ({ const Value t255302[] = {e_105599}; call(G.big2_5063, undefined, t255302, uint32_t(1)); }); (num(t255306) * ({ double t255305 = ({ double t255304 = ({ double t255303 = (0.35 * num(get(e_105599, NM(352), SITE(165055)))); (t255303 + (0.9 * num(get(e_105599, NM(293), SITE(165056))))); }); (t255304 + (0.8 * num(get(e_105599, NM(732), SITE(165057))))); }); (t255305 + (0.5 * num(get(e_105599, NM(3949), SITE(165058))))); })); }));
}
// function 153791
Value w18284(const Call& c) { (void)c;     Value e_105702 = c[0]; 
return Value(({ double t255845 = ({ double t255842 = ({ double t255839 = (truthy(({ const Value t255837 = get(e_105702, NM(1404), SITE(165320)); truthy(t255837) ? t255837 : Value(less(get(e_105702, NM(134), SITE(165321)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t255839 * num(({ Value t255838 = get(e_105702, NM(352), SITE(165322)); add(t255838, Value((0.8 * num(get(e_105702, NM(732), SITE(165323)))))); }))); }); (t255842 * num(({ const Value t255840 = e_105702; ({ const Value t255841[] = {Value(180.0), Value(265.0)}; invoke(t255840, NM(438), SITE(165324), t255841, uint32_t(2)); }); }))); }); (t255845 * num(({ const Value t255843 = e_105702; ({ const Value t255844[] = {TX(14445), TX(226), TX(1974)}; invoke(t255843, NM(54), SITE(165325), t255844, uint32_t(3)); }); }))); }));
}
// function 154124
Value w18409(const Call& c) { (void)c;     Value k_105911 = c[0]; 
return ({ const Value t256978 = k_105911; ({ const Value t256979[] = {regex(TX(14493), ""), TX(2)}; invoke(t256978, NM(1642), SITE(166125), t256979, uint32_t(2)); }); });
}
// function 155914
Value w18601(const Call& c) { (void)c;     Value id_106701 = c[0]; 
return ({ const Value t259715 = id_106701; ({ const Value t259716[] = {add(({ const Value t259717 = id_106701; ({ const Value t259718[] = {TX(2852)}; invoke(t259717, NM(591), SITE(168763), t259718, uint32_t(1)); }); }), Value(1.0))}; invoke(t259715, NM(232), SITE(168764), t259716, uint32_t(1)); }); });
}
// function 155989
Value w18619(const Call& c) { (void)c;   const Value lim9_106734 = c.fn->held_()[0];  Value c3_106741 = c[0]; 
return Value(({ Value t259850 = get(c3_106741, NM(604), SITE(168897)); less(t259850, add(lim9_106734, Value(0.001)), 2); }));
}
// load 156009
static Sleeper g18622(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t259861 = true; set(self, NM(2513), Value(t259861), SITE(168909)); t259861; });
(void)({ const bool t259862 = false; set(self, NM(2056), Value(t259862), SITE(168910)); t259862; });
(void)({ const Value t259863 = Value(object()); set(self, NM(300), t259863, SITE(168911)); t259863; });
Value turn7_106744 = ({ const Value t259865 = add(({ const Value t259864 = get(self, NM(391), SITE(168912)); truthy(t259864) ? t259864 : Value(0.0); }), Value(1.0)); set(self, NM(391), t259865, SITE(168913)); t259865; }); Value on13_106745 = Value(function(w18623, "on13", 0, {turn7_106744, self}, 2));
Box* first4_106747 = box(Value(true));
Value more8_106748 = Value(array());
Value take3_106749 = Value(function(w18625, "take3", 4, {on13_106745, Value(reinterpret_cast<uint64_t>(first4_106747), 0), self}, 2));
Value open11_106750 = Value(function(w18627, "open11", 2, {take3_106749, on13_106745, more8_106748, self}, 2));
(void)({ const Value t259866 = Value(function(w18632, "", 0, {on13_106745, take3_106749, self}, 2)); set(self, NM(169), t259866, SITE(168914)); t259866; });
if (truthy(({ Value t259868; t259868 = ({ const Value t259869 = get(self, NM(832), SITE(168915)); if (t259869.none()) goto L259867; get(t259869, NM(125), SITE(168916)); }); L259867: t259868; }))) {
{
(void)({ const Value t259870 = Value(object()); set(self, NM(188), t259870, SITE(168917)); t259870; });
(void)({ const bool t259871 = true; set(self, NM(2056), Value(t259871), SITE(168918)); t259871; });
{
Value L5_106798 = get(self, NM(1745), SITE(168919));
(void)({ const Value t259872 = null; set(self, NM(1745), t259872, SITE(168920)); t259872; });
if (truthy(({ const Value t259875 = L5_106798; !truthy(t259875) ? t259875 : Value((({ Value t259874 = ({ const Value t259873 = global(NM(585), SITE(168921)); invoke(t259873, NM(586), SITE(168922), nullptr, uint32_t(0)); }); (num(t259874) - num(element(L5_106798, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t259876[] = {Value(function(w18636, "", 0, {L5_106798, self}, 2)), Value(600.0)}; call(global(NM(588), SITE(168923)), undefined, t259876, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t259878 = ({ const Value t259877 = self; invoke(t259877, NM(169), SITE(168924), nullptr, uint32_t(0)); }); ({ const Value t259879[] = {Value(function(w18637, "", 1, {}, 2))}; invoke(t259878, NM(2770), SITE(168925), t259879, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t259882 = false; Value t259881; try {
(void)(co_await Wait{({ const Value t259883 = self; invoke(t259883, NM(123), SITE(168926), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_106745, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t259884(({ const Value t259885 = self; invoke(t259885, NM(414), SITE(168927), nullptr, uint32_t(0)); })); t259884.next();) { Value n3_106802 = t259884.now();
if (truthy(call(on13_106745, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t259887 = ({ const Value t259886[] = {n3_106802, n3_106802}; call(open11_106750, undefined, t259886, uint32_t(2)); }); ({ const Value t259888[] = {Value(function(w18638, "", 1, {n3_106802}, 2))}; invoke(t259887, NM(2770), SITE(168928), t259888, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t259889 = first4_106747->v; !truthy(t259889) ? t259889 : call(on13_106745, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t259890[] = {element(({ const Value t259891 = self; invoke(t259891, NM(414), SITE(168929), nullptr, uint32_t(0)); }), 0.0), TX(14555)}; call(open11_106750, undefined, t259890, uint32_t(2)); })});
}
if (truthy(({ const bool t259892 = !truthy(call(on13_106745, undefined, nullptr, uint32_t(0))); t259892 ? Value(t259892) : first4_106747->v; }))) {
co_return undefined;
}
(void)({ const bool t259893 = true; set(self, NM(2056), Value(t259893), SITE(168930)); t259893; });
(void)(co_await Wait{({ const Value t259895 = ({ const Value t259894 = self; invoke(t259894, NM(169), SITE(168931), nullptr, uint32_t(0)); }); ({ const Value t259896[] = {Value(function(w18639, "", 1, {}, 2))}; invoke(t259895, NM(2770), SITE(168932), t259896, uint32_t(1)); }); })});
Value lim9_106800 = add(({ Value t259897 = G.LIMIT_5119; element(t259897, get(get(self, NM(200), SITE(168933)), NM(604), SITE(168934))); }), Value(0.001)); Value news2_106801 = Value(function(w18640, "news2", 1, {lim9_106800, self}, 2));
for (Walk t259898(({ const Value t259899 = self; invoke(t259899, NM(414), SITE(168935), nullptr, uint32_t(0)); })); t259898.next();) { Value w_106811 = t259898.now();
{
Value l_106812 = ({ const Value t259908 = ({ const Value t259906 = ({ const Value t259904 = ({ const Value t259902 = ({ const Value t259900 = more8_106748; ({ const Value t259901[] = {Value(function(w18642, "", 1, {w_106811}, 2))}; invoke(t259900, NM(53), SITE(168936), t259901, uint32_t(1)); }); }); ({ const Value t259903[] = {Value(function(w18643, "", 1, {news2_106801}, 2))}; invoke(t259902, NM(16), SITE(168937), t259903, uint32_t(1)); }); }); ({ const Value t259905[] = {Value(function(w18644, "", 1, {}, 2))}; invoke(t259904, NM(53), SITE(168938), t259905, uint32_t(1)); }); }); ({ const Value t259907[] = {Value(function(w18645, "", 1, {self}, 2))}; invoke(t259906, NM(16), SITE(168939), t259907, uint32_t(1)); }); }); ({ const Value t259909[] = {Value(function(w18646, "", 2, {}, 2))}; invoke(t259908, NM(68), SITE(168940), t259909, uint32_t(1)); }); });
double left_106813 = ({ double t259911 = G.HOLD2_5122; (t259911 / num(lengthOf(({ const Value t259910 = self; invoke(t259910, NM(414), SITE(168941), nullptr, uint32_t(0)); }), SITE(168942)))); }); Value one9_106814 = Value(0.0);
for (Walk t259912(l_106812); t259912.next();) { const Value t259913 = listOf(t259912.now()); Value q2_106822 = element(t259913, 0.0);
{
if (!truthy(call(on13_106745, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t259914 = element(q2_106822, 4.0); !truthy(t259914) ? t259914 : one9_106814; }))) {
continue;
}
Value sec7_106823 = ({ const Value t259915 = element(q2_106822, 2.0); ({ const Value t259916[] = {Value(function(w18647, "", 2, {}, 2)), Value(0.0)}; invoke(t259915, NM(429), SITE(168943), t259916, uint32_t(2)); }); });
if (less(sec7_106823, Value(left_106813), 1)) {
continue;
}
(void)(left_106813 = (left_106813 - num(sec7_106823)));
(void)({ Value t259917 = one9_106814; if (!truthy(t259917)) { t259917 = element(q2_106822, 4.0); one9_106814 = t259917; } t259917; });
(void)(co_await Wait{({ Arr* t259918 = array(1); spread(t259918, ({ const Value t259919 = q2_106822; ({ const Value t259920[] = {Value(0.0), Value(4.0)}; invoke(t259919, NM(232), SITE(168944), t259920, uint32_t(2)); }); })); const Value t259918r = call(take3_106749, undefined, t259918->a, uint32_t(t259918->n)); keep(t259918); t259918r; })});
}
}
}
}
}
 catch (Thrown& t259880) { t259882 = true; t259881 = t259880.v; } if (t259882) { Value e_106826 = t259881;
(void)({ const Value t259921 = global(NM(2462), SITE(168945)); ({ const Value t259922[] = {TX(14556), e_106826}; invoke(t259921, NM(32), SITE(168946), t259922, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 156152
Value w18665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_106870 = c[0]; Value what_106871 = restArgs(c, 1); 
if (truthy(({ const Value t260189 = ({ const Value t260184 = ({ const Value t260183 = ({ const bool t260182 = !truthy(get(self, NM(2056), SITE(169111))); !t260182 ? Value(t260182) : rank_106870; }); !truthy(t260183) ? t260183 : get(self, NM(1270), SITE(169112)); }); !truthy(t260184) ? t260184 : get(get(self, NM(200), SITE(169113)), NM(2467), SITE(169114)); }); !truthy(t260189) ? t260189 : Value(!truthy(({ Value t260186; t260186 = ({ const Value t260187 = self; const Value t260188 = get(t260187, NM(1558), SITE(169115)); if (t260188.none()) goto L260185; call(t260188, t260187, nullptr, uint32_t(0)); }); L260185: t260186; }))); }))) {
(void)({ const Value t260191 = listed({({ const Value t260190 = global(NM(585), SITE(169116)); invoke(t260190, NM(586), SITE(169117), nullptr, uint32_t(0)); }), rank_106870, what_106871}); set(self, NM(1745), t260191, SITE(169118)); t260191; });
}
if (truthy(({ const bool t260196 = (!truthy(get(self, NM(2056), SITE(169119))) || !truthy(get(get(self, NM(200), SITE(169120)), NM(2467), SITE(169121)))); t260196 ? Value(t260196) : ({ Value t260193; t260193 = ({ const Value t260194 = self; const Value t260195 = get(t260194, NM(1558), SITE(169122)); if (t260195.none()) goto L260192; call(t260195, t260194, nullptr, uint32_t(0)); }); L260192: t260193; }); }))) {
return Value(false);
}
Value now4_106872 = ({ const Value t260197 = global(NM(585), SITE(169123)); invoke(t260197, NM(586), SITE(169124), nullptr, uint32_t(0)); }); Value lone3_106873 = ({ const Value t260198 = what_106871; invoke(t260198, NM(582), SITE(169125), nullptr, uint32_t(0)); }); Value g_106874 = ({ const Value t260199 = lone3_106873; ({ const Value t260200[] = {Value(function(w18666, "", 1, {}, 2))}; invoke(t260199, NM(381), SITE(169126), t260200, uint32_t(1)); }); }); Value fig_106875 = ({ const Value t260201 = lone3_106873; ({ const Value t260202[] = {Value(function(w18667, "", 1, {}, 2))}; invoke(t260201, NM(381), SITE(169127), t260202, uint32_t(1)); }); });
if ((!truthy(g_106874) && !truthy(fig_106875))) {
return Value(false);
}
if (({ Value t260205 = ({ const Value t260203 = self; invoke(t260203, NM(1347), SITE(169128), nullptr, uint32_t(0)); }); less(t260205, element(({ Value t260204 = G.CHANCE_5116; element(t260204, get(get(self, NM(200), SITE(169129)), NM(2467), SITE(169130))); }), rank_106870), 1); })) {
return Value(false);
}
if (truthy(({ const bool t260210 = equal(rank_106870, Value(0.0)); !t260210 ? Value(t260210) : ({ const Value t260209 = ({ const Value t260206 = self; invoke(t260206, NM(1094), SITE(169131), nullptr, uint32_t(0)); }); truthy(t260209) ? t260209 : Value(({ double t260208 = (num(now4_106872) - num(get(self, NM(2298), SITE(169132)))); (t260208 < (num(({ Value t260207 = G.REST4_5117; element(t260207, get(get(self, NM(200), SITE(169133)), NM(2467), SITE(169134))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t260211 = get(self, NM(832), SITE(169135)); !truthy(t260211) ? t260211 : Value(!truthy(get(get(self, NM(832), SITE(169136)), NM(125), SITE(169137)))); }))) {
{
Value i_106884 = ({ const Value t260212 = lone3_106873; ({ const Value t260213[] = {Value(function(w18668, "", 1, {self}, 2))}; invoke(t260212, NM(480), SITE(169138), t260213, uint32_t(1)); }); }); Value c2_106885 = ({ const bool t260216 = less(i_106884, Value(0.0), 3); !t260216 ? Value(t260216) : ({ const Value t260214 = self; ({ const Value t260215[] = {element(lone3_106873, i_106884)}; invoke(t260214, NM(3505), SITE(169139), t260215, uint32_t(1)); }); }); });
if (truthy(c2_106885)) {
{
(void)({ const Value t260217 = self; ({ const Value t260218[] = {listed({c2_106885}), Value(equal(rank_106870, Value(2.0))), get(get(self, NM(832), SITE(169140)), NM(50), SITE(169141))}; invoke(t260217, NM(1065), SITE(169142), t260218, uint32_t(3)); }); });
(void)({ const Value t260219 = lone3_106873; ({ const Value t260220[] = {i_106884, Value(1.0)}; invoke(t260219, NM(344), SITE(169143), t260220, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_106873, 0.0))), TX(1863))) {
(void)({ const Value t260221 = lone3_106873; invoke(t260221, NM(272), SITE(169144), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_106873, SITE(169145)))) {
(void)({ const Value t260222 = self; ({ Arr* t260223 = array(2); t260223->push(Value(1.0)); spread(t260223, lone3_106873); const Value t260223r = invoke(t260222, NM(1135), SITE(169146), t260223->a, uint32_t(t260223->n)); keep(t260223); t260223r; }); });
}
return Value(true);
}
}
}
}
Box* who3_106876 = box(({ const Value t260224 = self; ({ const Value t260225[] = {g_106874}; invoke(t260224, NM(4041), SITE(169147), t260225, uint32_t(1)); }); }));
if (!truthy(who3_106876->v)) {
return Value(false);
}
if (truthy(({ const Value t260228 = fig_106875; !truthy(t260228) ? t260228 : Value(!truthy(lengthOf(({ const Value t260226 = self; ({ const Value t260227[] = {who3_106876->v, fig_106875}; invoke(t260226, NM(111), SITE(169148), t260227, uint32_t(2)); }); }), SITE(169149)))); }))) {
(void)(who3_106876->v = ({ const Value t260233 = ({ const Value t260231 = ({ const Value t260229 = global(NM(51), SITE(169150)); ({ const Value t260230[] = {get(self, NM(586), SITE(169151))}; invoke(t260229, NM(479), SITE(169152), t260230, uint32_t(1)); }); }); ({ const Value t260232[] = {Value(function(w18669, "", 1, {fig_106875, self}, 2))}; invoke(t260231, NM(381), SITE(169153), t260232, uint32_t(1)); }); }); truthy(t260233) ? t260233 : who3_106876->v; }));
}
Value car3_106877 = ({ const Value t260234 = lone3_106873; ({ const Value t260235[] = {Value(function(w18670, "", 1, {}, 2))}; invoke(t260234, NM(53), SITE(169154), t260235, uint32_t(1)); }); });
Value N9_106878 = get(self, NM(586), SITE(169155));
if (truthy(({ const Value t260236 = car3_106877; ({ const Value t260237[] = {Value(function(w18671, "", 1, {N9_106878, Value(reinterpret_cast<uint64_t>(who3_106876), 0)}, 2))}; invoke(t260236, NM(56), SITE(169156), t260237, uint32_t(1)); }); }))) {
(void)(who3_106876->v = ({ const Value t260242 = ({ const Value t260240 = ({ const Value t260238 = global(NM(51), SITE(169157)); ({ const Value t260239[] = {N9_106878}; invoke(t260238, NM(479), SITE(169158), t260239, uint32_t(1)); }); }); ({ const Value t260241[] = {Value(function(w18672, "", 1, {car3_106877, N9_106878}, 2))}; invoke(t260240, NM(381), SITE(169159), t260241, uint32_t(1)); }); }); truthy(t260242) ? t260242 : who3_106876->v; }));
}
{ Value i_106892 = lengthOf(lone3_106873, SITE(169160));
for (; truthy(({ const double t260244 = num(i_106892); i_106892 = Value((t260244 - 1.0)); t260244; })); ) {
if (truthy(({ const Value t260248 = ({ const Value t260245 = regex(TX(14559), ""); ({ const Value t260246[] = {element(lone3_106873, i_106892)}; invoke(t260245, NM(231), SITE(169161), t260246, uint32_t(1)); }); }); !truthy(t260248) ? t260248 : Value(!truthy(({ Value t260247 = element(N9_106878, who3_106876->v); element(t260247, element(lone3_106873, i_106892)); }))); }))) {
{
Value k_106893 = (truthy(({ const Value t260254 = ({ const Value t260249 = regex(TX(14560), ""); ({ const Value t260250[] = {element(lone3_106873, (num(i_106892) - 1.0))}; invoke(t260249, NM(231), SITE(169162), t260250, uint32_t(1)); }); }); !truthy(t260254) ? t260254 : Value(!truthy(({ Value t260252; t260252 = ({ const Value t260253 = get(self, NM(832), SITE(169163)); if (t260253.none()) goto L260251; get(t260253, NM(125), SITE(169164)); }); L260251: t260252; }))); })) ? Value((num(i_106892) - 1.0)) : i_106892);
(void)({ const Value t260255 = lone3_106873; ({ const Value t260256[] = {k_106893, Value(((num(i_106892) - num(k_106893)) + 1.0))}; invoke(t260255, NM(344), SITE(169165), t260256, uint32_t(2)); }); });
}
}
} }
Value rec_106879 = ({ const Value t260257 = lone3_106873; ({ const Value t260258[] = {TX(3515)}; invoke(t260257, NM(306), SITE(169166), t260258, uint32_t(1)); }); }); Value swap3_106880 = ({ const Value t260262 = rec_106879; !truthy(t260262) ? t260262 : Value(({ Value t260261 = ({ const Value t260259 = self; invoke(t260259, NM(1347), SITE(169167), nullptr, uint32_t(0)); }); less(t260261, Value((0.4 * num(element(({ Value t260260 = G.CHANCE_5116; element(t260260, get(get(self, NM(200), SITE(169168)), NM(2467), SITE(169169))); }), 0.0)))), 0); })); });
if (truthy(swap3_106880)) {
(void)({ const Value t260263 = lone3_106873; ({ const Value t260264[] = {({ const Value t260265 = lone3_106873; ({ const Value t260266[] = {TX(3515)}; invoke(t260265, NM(383), SITE(169170), t260266, uint32_t(1)); }); }), Value(1.0)}; invoke(t260263, NM(344), SITE(169171), t260264, uint32_t(2)); }); });
}
Value l_106881 = ({ const Value t260269 = ({ const Value t260267 = lone3_106873; ({ const Value t260268[] = {Value(function(w18674, "", 1, {Value(reinterpret_cast<uint64_t>(who3_106876), 0), self}, 2))}; invoke(t260267, NM(510), SITE(169172), t260268, uint32_t(1)); }); }); ({ const Value t260270[] = {global(NM(540), SITE(169173))}; invoke(t260269, NM(53), SITE(169174), t260270, uint32_t(1)); }); });
if (!truthy(({ const Value t260271 = l_106881; ({ const Value t260272[] = {Value(function(w18675, "", 1, {}, 2))}; invoke(t260271, NM(56), SITE(169175), t260272, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t260273 = self; ({ const Value t260274[] = {l_106881, Value(equal(rank_106870, Value(2.0))), who3_106876->v}; invoke(t260273, NM(1065), SITE(169176), t260274, uint32_t(3)); }); });
if (truthy(swap3_106880)) {
{
Value c2_106896 = ({ const bool t260279 = !truthy(({ const Value t260275 = self; ({ const Value t260276[] = {TX(3515)}; invoke(t260275, NM(4042), SITE(169177), t260276, uint32_t(1)); }); })); !t260279 ? Value(t260279) : ({ const Value t260277 = self; ({ const Value t260278[] = {who3_106876->v, TX(3515)}; invoke(t260277, NM(1090), SITE(169178), t260278, uint32_t(2)); }); }); });
if (truthy(c2_106896)) {
(void)({ const Value t260280 = self; ({ const Value t260281[] = {listed({Value(0.2), c2_106896}), Value(false), who3_106876->v}; invoke(t260280, NM(1065), SITE(169179), t260281, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_106879)) {
{
Value m3_106897 = ({ const Value t260282 = lone3_106873; ({ const Value t260283[] = {Value(function(w18676, "", 1, {}, 2))}; invoke(t260282, NM(381), SITE(169180), t260283, uint32_t(1)); }); });
if (truthy(m3_106897)) {
(void)({ const Value t260284 = self; ({ const Value t260285[] = {m3_106897, Value((0.4 * num(element(({ Value t260286 = G.CHANCE_5116; element(t260286, get(get(self, NM(200), SITE(169181)), NM(2467), SITE(169182))); }), 0.0))))}; invoke(t260284, NM(4042), SITE(169183), t260285, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 156155
Value w18667(const Call& c) { (void)c;     Value w_106883 = c[0]; 
return get(w_106883, NM(2016), SITE(169184));
}
// pts3 156959
Value f18753(Value l_107251) { Globals& G = *now_; 
return ({ const Value t261373 = ({ const Value t261371 = ({ const Value t261370[] = {l_107251}; call(G.evened_57, undefined, t261370, uint32_t(1)); }); ({ const Value t261372[] = {Value(function(w18754, "", 2, {}, 2))}; invoke(t261371, NM(16), SITE(170114), t261372, uint32_t(1)); }); }); ({ const Value t261374[] = {Value(function(w18755, "", 1, {}, 2))}; invoke(t261373, NM(53), SITE(170115), t261374, uint32_t(1)); }); });
}
// lanes 157665
Value w18808(const Call& c) { (void)c;      
return Value(0.0);
}
// function 157881
Value w18837(const Call& c) { (void)c;   const Value q__107712 = c.fn->held_()[0];  Value p_107721 = c[0]; 
return ({ const Value t262847 = p_107721; ({ const Value t262848[] = {q__107712}; invoke(t262847, NM(16), SITE(171369), t262848, uint32_t(1)); }); });
}
// well 158433
Value w18917(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108154 = c[0]; 
return (less(n3_108154, Value(60.0), 1) ? G.GREEN8_5158 : (less(n3_108154, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(171975)) : get(G.C_30, NM(24), SITE(171976))));
}
// say6 158774
Value w18938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108254 = c.fn->held_()[0];  Value s2_108259 = c[0]; Value c2_108260 = c[1]; Value ms_108261 = c[2]; Value first4_108262 = c[3]; Value soft9_108263 = c[4]; 
Value m4_108264 = listed({s2_108259, c2_108260, Value(Jmin(num(ms_108261), 2000.0)), t_108254, soft9_108263});
if (truthy(first4_108262)) {
(void)({ const Value t263817 = get(self, NM(763), SITE(172191)); ({ const Value t263818[] = {m4_108264}; invoke(t263817, NM(1143), SITE(172192), t263818, uint32_t(1)); }); });
} else {
(void)({ const Value t263819 = get(self, NM(763), SITE(172193)); ({ const Value t263820[] = {m4_108264}; invoke(t263819, NM(2), SITE(172194), t263820, uint32_t(1)); }); });
}
return undefined;
}
// clamp25 158905
Value w18945(const Call& c) { (void)c;     Value x_108277 = c[0]; Value t263832 = c[1]; if (t263832.undef()) t263832 = Value(0.0); Value a2_108278 = t263832; Value t263833 = c[2]; if (t263833.undef()) t263833 = Value(1.0); Value b_108279 = t263833; 
return (less(x_108277, a2_108278, 0) ? a2_108278 : (less(x_108277, b_108279, 1) ? b_108279 : x_108277));
}
// drop 160018
Value w19042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265295 = self; invoke(t265295, NM(1102), SITE(173634), nullptr, uint32_t(0)); });
for (Walk t265296(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t265296.next();) { Value k_108723 = t265296.now();
(void)({ const Value t265297 = self; ({ const Value t265298[] = {k_108723, Value(0.0)}; invoke(t265297, NM(1135), SITE(173635), t265298, uint32_t(2)); }); });
}
(void)({ const Value t265299 = Value(object()); set(self, NM(2198), t265299, SITE(173636)); t265299; });
(void)({ const Value t265300 = self; invoke(t265300, NM(4076), SITE(173637), nullptr, uint32_t(0)); });
(void)({ const Value t265302 = ({ const Value t265301 = null; set(self, NM(407), t265301, SITE(173638)); t265301; }); set(self, NM(1561), t265302, SITE(173639)); t265302; });
(void)({ const Value t265303 = null; set(self, NM(1099), t265303, SITE(173640)); t265303; });
(void)({ const Value t265304 = null; set(self, NM(1269), t265304, SITE(173641)); t265304; });
return undefined;
}
// draw 161353
Value w19154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109231 = c[0]; 
if (!truthy(get(self, NM(2495), SITE(175988)))) {
(void)({ const Value t267330 = null; set(G.HUD_70, NM(2495), t267330, SITE(175989)); t267330; });
}
(void)({ const Value t267331 = get(self, NM(78), SITE(175990)); ({ const Value t267332[] = {Value(!truthy(({ const Value t267336 = get(self, NM(1428), SITE(175991)); !truthy(t267336) ? t267336 : ({ Value t267334; t267334 = ({ const Value t267335 = get(self, NM(1582), SITE(175992)); if (t267335.none()) goto L267333; get(t267335, NM(563), SITE(175993)); }); L267333: t267334; }); })))}; invoke(t267331, NM(2593), SITE(175994), t267332, uint32_t(1)); }); });
{ Finally fin_267337([&] {
(void)({ const Value t267338 = get(self, NM(78), SITE(175995)); invoke(t267338, NM(76), SITE(175996), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t267339 = self; ({ const Value t267340[] = {t_109231}; invoke(t267339, NM(297), SITE(175997), t267340, uint32_t(1)); }); });
}
}
return undefined;
}
// function 162162
Value w19241(const Call& c) { Globals& G = *now_; (void)c;     const Value t268605 = listOf(c[0]); Value n3_109676 = element(t268605, 0.0); Value w_109677 = element(t268605, 1.0); 
return ({ const Value t268606[] = {n3_109676, w_109677}; call(G.pic2_5293, undefined, t268606, uint32_t(2)); });
}
// soon 163910
Value w19386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_110241 = c[0]; Value b_110242 = c[1]; Value gap3_110243 = c[2]; 
Value X_110244 = get(self, NM(1443), SITE(178708));
if (truthy(get(b_110242, NM(590), SITE(178709)))) {
return Value(Jmax(0.0, (num(get(b_110242, NM(188), SITE(178710))) - 4.0)));
}
double u_110245 = ({ Value t270167 = get(b_110242, NM(188), SITE(178711)); Jmin(num(t270167), num(({ const Value t270163 = X_110244; ({ const Value t270164[] = {get(b_110242, NM(483), SITE(178712)), Value(({ double t270166 = ({ Value t270165 = get(b_110242, NM(78), SITE(178713)); (num(t270165) - num(get(X_110244, NM(129), SITE(178714)))); }); (t270166 + (num(get(b_110242, NM(188), SITE(178715))) * 0.7)); }))}; invoke(t270163, NM(329), SITE(178716), t270164, uint32_t(2)); }); }))); });
if (less(gap3_110243, Value(70.0), 1)) {
return Value(u_110245);
}
{ double i_110246 = 0.0;
for (; ({ double t270169 = i_110246; less(Value(t270169), get(H6_110241, NM(146), SITE(178717)), 0); }); (i_110246 = (i_110246 + 1.0))) {
{
Value o_110247 = ({ Value t270170 = get(H6_110241, NM(300), SITE(178718)); element(t270170, i_110246); });
if ((equal(o_110247, self) || equal(o_110247, b_110242))) {
continue;
}
double g_110248 = ({ double t270173 = ({ Value t270171 = get(o_110247, NM(78), SITE(178719)); (num(t270171) - num(get(b_110242, NM(78), SITE(178720)))); }); (t270173 - (num(({ Value t270172 = get(o_110247, NM(59), SITE(178721)); add(t270172, get(b_110242, NM(59), SITE(178722))); })) / 2.0)); });
if (((((g_110248 < (-1.0)) || (g_110248 > 150.0)) || ({ Value t270174 = get(o_110247, NM(188), SITE(178723)); less(t270174, Value(u_110245), 3); })) || ({ double t270177 = std::fabs(({ Value t270175 = get(o_110247, NM(8), SITE(178724)); (num(t270175) - num(get(b_110242, NM(8), SITE(178725)))); })); (t270177 > ((num(({ Value t270176 = get(o_110247, NM(4), SITE(178726)); add(t270176, get(b_110242, NM(4), SITE(178727))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_110245 = ({ double t270179 = u_110245; Jmin(t270179, num(({ Value t270178 = get(o_110247, NM(188), SITE(178728)); add(t270178, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_110248 - 3.0) - (0.15 * num(get(b_110242, NM(188), SITE(178729)))))))))); }))); }));
}
} }
return Value(u_110245);
}
// seasonOf 164657
Value w19427(const Call& c) { Globals& G = *now_; (void)c;     Value week2_110596 = c[0]; 
Value d_110597 = ({ const Value t271145[] = {week2_110596}; call(G.yearDay_5397, undefined, t271145, uint32_t(1)); });
return (less(d_110597, Value(316.0), 3) ? TX(4336) : (less(d_110597, Value(152.0), 0) ? TX(4337) : (less(d_110597, Value(244.0), 0) ? TX(4338) : TX(4334))));
}
// then 165302
Value w19478(const Call& c) { (void)c;     Value x_110644 = c[0]; Value k_110645 = c[1]; 
return (equal(k_110645, TX(15070)) ? listed({listed({TX(2), TX(15075)}), listed({TX(3456), TX(15076), TX(14956)}), listed({TX(2), TX(15077)})}) : listed({listed({TX(3456), TX(15078), TX(15069)}), listed({TX(2), TX(15079)})}));
}
// lines 165507
Value w19542(const Call& c) { Globals& G = *now_; (void)c;     Value x_110705 = c[0]; 
return ({ Arr* t271205 = array(7); t271205->push(listed({TX(2557), TX(14975), TX(194)})); t271205->push(listed({TX(2), glue({TX(15353), ({ const Value t271206[] = {G.FOOT4_5406}; call(G.cap2_5408, undefined, t271206, uint32_t(1)); }), TX(2852)})})); t271205->push(listed({TX(2), TX(15354)})); t271205->push(listed({TX(2557), TX(15277), TX(15095)})); t271205->push(listed({TX(2557), TX(15355), TX(15095)})); spread(t271205, (equal(get(get(x_110705, NM(248), SITE(179940)), NM(1575), SITE(179941)), TX(14985)) ? listed({listed({TX(2557), TX(15356), TX(6694)})}) : listed({listed({TX(2557), TX(15357), TX(6694)})}))); t271205->push(listed({TX(2557), TX(15358), TX(6694)})); Value{t271205}; });
}
// log 165568
Value w19562(const Call& c) { (void)c;     Value x_110720 = c[0]; Value k_110721 = c[1]; 
return glue({TX(15406), (equal(k_110721, TX(2865)) ? TX(15407) : TX(15408))});
}
// none 165682
Value w19602(const Call& c) { (void)c;     Value x_110757 = c[0]; 
(void)({ const Value t271243 = TX(3021); set(get(x_110757, NM(202), SITE(179983)), NM(483), t271243, SITE(179984)); t271243; });
return TX(15557);
}
// function 166020
Value w19690(const Call& c) { (void)c;     Value x_110846 = c[0]; 
return get(get(x_110846, NM(202), SITE(180158)), NM(2158), SITE(180159));
}
// function 166046
Value w19705(const Call& c) { Globals& G = *now_; (void)c;     Value x_110862 = c[0]; 
return Value(!truthy(({ const Value t271336[] = {x_110862}; call(G.open8_5423, undefined, t271336, uint32_t(1)); })));
}
// function 166054
Value w19715(const Call& c) { (void)c;     Value x_110872 = c[0]; 
return ({ const Value t271347 = ({ Value t271345; t271345 = ({ const Value t271346 = get(x_110872, NM(202), SITE(180216)); if (t271346.none()) goto L271344; get(t271346, NM(2174), SITE(180217)); }); L271344: t271345; }); !truthy(t271347) ? t271347 : Value(less(get(x_110872, NM(146), SITE(180218)), Value(13.0), 1)); });
}
// ok 166299
Value w19725(const Call& c) { (void)c;     Value q2_110884 = c[0]; 
return Value((less(get(get(q2_110884, NM(957), SITE(180232)), NM(146), SITE(180233)), Value(5.0), 3) && !equal(get(q2_110884, NM(1866), SITE(180234)), TX(2557))));
}
// ready6 166928
Value w19822(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111079 = c[0]; Value car3_111080 = c[1]; 
return Value((((((({ Value t271662 = get(car3_111080, NM(590), SITE(180421)); less(t271662, ({ const Value t271661[] = {s2_111079}; call(G.stamp2_5566, undefined, t271661, uint32_t(1)); }), 2); }) && !truthy(get(car3_111080, NM(2092), SITE(180422)))) && less(get(car3_111080, NM(1968), SITE(180423)), Value(0.0), 1)) && less(get(car3_111080, NM(1975), SITE(180424)), Value(0.0), 1)) && less(get(car3_111080, NM(2096), SITE(180425)), Value(0.0), 1)) && less(get(car3_111080, NM(6), SITE(180426)), Value(25.0), 1)));
}
// function 167026
Value w19842(const Call& c) { (void)c;   const Value n3_111119 = c.fn->held_()[0];  Value h4_111120 = c[0]; 
return Value(equal(get(h4_111120, NM(146), SITE(180461)), n3_111119));
}
// function 167028
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   const Value i_111122 = c.fn->held_()[0];  Value h4_111123 = c[0]; 
return ({ const bool t271731 = (!equal(get(h4_111123, NM(4203), SITE(180465)), Value(false)) && less(get(h4_111123, NM(517), SITE(180466)), Value(0.0), 1)); !t271731 ? Value(t271731) : ({ const Value t271727 = get(h4_111123, NM(2931), SITE(180467)); ({ const Value t271728[] = {({ const Value t271730 = ({ Value t271729 = made(SHAPE(899), {TX(15926), TX(669)}); element(t271729, get(element(G.CARS6_5463, i_111122), NM(57), SITE(180468))); }); truthy(t271730) ? t271730 : TX(2649); })}; invoke(t271727, NM(306), SITE(180469), t271728, uint32_t(1)); }); }); });
}
// ok 167493
Value w19984(const Call& c) { (void)c;      
return Value(true);
}
// work 167763
Value w20026(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111360 = c[0]; Value id_111361 = c[1]; Value what_111362 = c[2]; Value who3_111363 = c[3]; 
(void)({ const Value t272317[] = {s2_111360}; call(G.free2_5640, undefined, t272317, uint32_t(1)); });
Value c2_111364 = ({ const Value t272318[] = {s2_111360, id_111361}; call(G.own8_5567, undefined, t272318, uint32_t(2)); });
(void)({ const Value t272319[] = {c2_111364, TX(16040)}; call(G.need2_5639, undefined, t272319, uint32_t(2)); });
Value q2_111365 = f5674(s2_111360, c2_111364, what_111362, who3_111363);
(void)({ const Value t272320[] = {Value(!truthy(get(q2_111365, NM(742), SITE(180914)))), get(q2_111365, NM(742), SITE(180915))}; call(G.need2_5639, undefined, t272320, uint32_t(2)); });
(void)({ double t272321 = (-num(get(q2_111365, NM(564), SITE(180916)))); f5589(s2_111360, Value(t272321), (equal(who3_111363, TX(3117)) ? TX(3156) : TX(3168))); });
if (equal(who3_111363, TX(3117))) {
{
(void)({ const Value t272322 = made(SHAPE(803), {what_111362, get(q2_111365, NM(2132), SITE(180917)), get(q2_111365, NM(1087), SITE(180918))}); set(c2_111364, NM(2092), t272322, SITE(180919)); t272322; });
(void)({ const Value t272323 = G.A2_5643; ({ const Value t272324[] = {s2_111360, id_111361}; invoke(t272323, NM(2150), SITE(180920), t272324, uint32_t(2)); }); });
return undefined;
}
}
Value was_111366 = made(SHAPE(2743), {get(c2_111364, NM(1968), SITE(180921)), get(c2_111364, NM(1975), SITE(180922)), get(c2_111364, NM(2096), SITE(180923)), get(c2_111364, NM(2098), SITE(180924))}); Value t_111367 = f5676(s2_111360, c2_111364, what_111362, get(q2_111365, NM(1087), SITE(180925)), who3_111363);
if (truthy(get(q2_111365, NM(2136), SITE(180926)))) {
{
(void)({ const Value t272325 = was_111366; set(c2_111364, NM(2282), t272325, SITE(180927)); t272325; });
(void)({ const Value t272328 = ({ Value t272327 = ({ const Value t272326[] = {s2_111360}; call(G.stamp2_5566, undefined, t272326, uint32_t(1)); }); add(t272327, get(q2_111365, NM(2136), SITE(180928))); }); set(c2_111364, NM(590), t272328, SITE(180929)); t272328; });
(void)({ const Value t272329 = listed({who3_111363, get(c2_111364, NM(590), SITE(180930))}); set(c2_111364, NM(54), t272329, SITE(180931)); t272329; });
(void)({ const Value t272331 = glue({get(element(G.HANDS_5497, who3_111363), NM(65), SITE(180932)), TX(16041), ({ const Value t272330[] = {get(c2_111364, NM(141), SITE(180933))}; call(G.the_5473, undefined, t272330, uint32_t(1)); }), TX(16042), t_111367}); set(c2_111364, NM(2056), t272331, SITE(180934)); t272331; });
(void)({ const Value t272332[] = {s2_111360, glue({({ const Value t272333[] = {get(c2_111364, NM(141), SITE(180935))}; call(G.The_5474, undefined, t272333, uint32_t(1)); }), TX(16043), get(element(G.HANDS_5497, who3_111363), NM(65), SITE(180936)), TX(3001), get(({ const Value t272334[] = {what_111362, get(c2_111364, NM(141), SITE(180937))}; call(G.jobOf_5496, undefined, t272334, uint32_t(2)); }), NM(65), SITE(180938)), TX(2807), ({ const Value t272335[] = {get(q2_111365, NM(564), SITE(180939))}; call(G.money_5452, undefined, t272335, uint32_t(1)); }), TX(2852)})}; call(G.note_5529, undefined, t272332, uint32_t(2)); });
}
} else {
(void)({ const Value t272336[] = {s2_111360, glue({get(element(G.HANDS_5497, who3_111363), NM(65), SITE(180940)), TX(16044), ({ const Value t272337[] = {get(q2_111365, NM(564), SITE(180941))}; call(G.money_5452, undefined, t272337, uint32_t(1)); }), TX(3001), t_111367})}; call(G.note_5529, undefined, t272336, uint32_t(2)); });
}
return undefined;
}
// function 168121
Value w20061(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111477 = c.fn->held_()[0];  Value c3_111490 = c[0]; 
return ({ const Value t273039 = ({ const Value t273038[] = {s2_111477, c3_111490}; call(G.fit2_5631, undefined, t273038, uint32_t(2)); }); !truthy(t273039) ? t273039 : Value((f5593(c3_111490) > 1200.0)); });
}
// guard 169546
Value w20169(const Call& c) { (void)c;     Value s2_111724 = c[0]; Value c2_111725 = c[1]; 
if ((((!truthy(get(c2_111725, NM(742), SITE(181904))) && less(get(c2_111725, NM(517), SITE(181905)), Value(0.0), 1)) && !truthy(get(c2_111725, NM(2294), SITE(181906)))) && ({ Value t273530 = get(s2_111724, NM(2064), SITE(181907)); less(t273530, get(c2_111725, NM(517), SITE(181908)), 0); }))) {
(void)({ const Value t273531 = TX(3490); set(c2_111725, NM(742), t273531, SITE(181909)); t273531; });
}
if (((!truthy(get(c2_111725, NM(742), SITE(181910))) && less(get(c2_111725, NM(2132), SITE(181911)), Value(0.0), 1)) && ({ Value t273534 = get(s2_111724, NM(2132), SITE(181912)); less(t273534, Value(({ Value t273533 = get(c2_111725, NM(2132), SITE(181913)); Jmin(num(t273533), num(({ const Value t273532 = get(c2_111725, NM(495), SITE(181914)); truthy(t273532) ? t273532 : get(c2_111725, NM(2132), SITE(181915)); }))); })), 0); }))) {
(void)({ const Value t273535 = TX(3162); set(c2_111725, NM(742), t273535, SITE(181916)); t273535; });
}
return c2_111725;
}
// function 169763
Value w20309(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111986 = c.fn->held_()[0];  Value n3_111995 = c[0]; Value k_111996 = c[1]; 
return ({ const Value t274892[] = {n3_111995, listed({TX(3211), k_111996}), made(SHAPE(827), {glue({element(G.LEVELLINE_5506, k_111996), TX(16693), Value(Jround((num(element(G.LEVELPAY_5502, k_111996)) * 100.0))), TX(16333)}), (equal(k_111996, get(s2_111986, NM(465), SITE(183304))) ? TX(16694) : TX(2))})}; call(G.ch_5709, undefined, t274892, uint32_t(3)); });
}
// function 170753
Value w20419(const Call& c) { (void)c;   const Value c2_112247 = c.fn->held_()[0];  Value p_112248 = c[0]; 
return ({ const Value t275599 = p_112248; ({ const Value t275600[] = {Value(0.37), Value(0.28), Value(function(w20420, "", 1, {}, 2)), ({ Value t275602 = ({ const Value t275601 = get(get(c2_112247, NM(78), SITE(184228)), NM(1190), SITE(184229)); !t275601.none() ? t275601 : Value((-0.02)); }); add(t275602, Value((0.003 * std::sin((num(get(c2_112247, NM(153), SITE(184230))) * 2.2))))); })}; invoke(t275599, NM(419), SITE(184231), t275600, uint32_t(4)); }); });
}
// function 170810
Value w20439(const Call& c) { (void)c;     Value c2_112288 = c[0]; 
return ({ const Value t275696 = c2_112288; ({ const Value t275697[] = {TX(4056), Value(function(w20440, "", 1, {c2_112288}, 2))}; invoke(t275696, NM(2395), SITE(184324), t275697, uint32_t(2)); }); });
}
// act 171457
Value w20544(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_7995;
}
// function 172249
Value w20638(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112765 = c.fn->held_()[0];  Value p_112766 = c[0]; 
return ({ const Value t276929[] = {p_112766, get(c2_112765, NM(153), SITE(185329)), made(SHAPE(2843), {get(get(c2_112765, NM(78), SITE(185330)), NM(391), SITE(185331))})}; call(G.lathe_5820, undefined, t276929, uint32_t(3)); });
}
// function 172531
Value w20685(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112912 = c[0]; 
return ({ const Value t277203[] = {p2_112912, made(SHAPE(1003), {TX(4347)})}; call(G.mug_1923, undefined, t277203, uint32_t(2)); });
}
// function 172719
Value w20776(const Call& c) { Globals& G = *now_; (void)c;   const Value b_113005 = c.fn->held_()[0]; const Value u_113006 = c.fn->held_()[1];  Value q2_113007 = c[0]; Value i_113008 = c[1]; 
return Value(double(i32(num(({ const Value t277518[] = {q2_113007, element(b_113005, i_113008), u_113006}; call(G.mix23_5866, undefined, t277518, uint32_t(3)); }))) | i32(0.0)));
}
// function 173169
Value w20802(const Call& c) { (void)c;   const Value n3_113081 = c.fn->held_()[0]; const double pk_113085 = num(c.fn->held_()[1]); const double u_113083 = num(c.fn->held_()[2]); const Value z_113082 = c.fn->held_()[3];  Value p_113086 = c[0]; 
return ({ const Value t277704 = p_113086; ({ const Value t277705[] = {Value(0.0), Value(0.0), Value(function(w20803, "", 1, {n3_113081, Value(pk_113085)}, 2)), Value(0.0), ((std::cos(u_113083) > 0.0) ? z_113082 : Value((-num(z_113082)))), z_113082}; invoke(t277704, NM(419), SITE(185986), t277705, uint32_t(6)); }); });
}
// function 173872
Value w20876(const Call& c) { (void)c;     Value c2_113274 = c[0]; 
double u_113275 = Jmod((num(get(c2_113274, NM(153), SITE(186355))) * 0.7), 1.0); Value q2_113276 = get(get(get(c2_113274, NM(832), SITE(186356)), NM(54), SITE(186357)), NM(4270), SITE(186358));
(void)({ const Value t278292 = get(c2_113274, NM(254), SITE(186359)); ({ const Value t278293[] = {({ const Value t278294 = c2_113274; ({ const Value t278295[] = {add(get(q2_113276, NM(7), SITE(186360)), Value(0.32))}; invoke(t278294, NM(114), SITE(186361), t278295, uint32_t(1)); }); }), Value(({ Value t278297 = get(get(c2_113274, NM(570), SITE(186362)), NM(119), SITE(186363)); (num(t278297) - ({ double t278296 = (num(get(q2_113276, NM(8), SITE(186364))) - 0.32); (t278296 * num(get(get(c2_113274, NM(570), SITE(186365)), NM(164), SITE(186366)))); })); })), Value(function(w20877, "", 1, {c2_113274, Value(u_113275)}, 2))}; invoke(t278292, NM(54), SITE(186367), t278293, uint32_t(3)); }); });
(void)({ const Value t278298 = get(c2_113274, NM(254), SITE(186368)); ({ const Value t278299[] = {({ const Value t278300 = c2_113274; ({ const Value t278301[] = {add(get(q2_113276, NM(7), SITE(186369)), Value(0.33))}; invoke(t278300, NM(114), SITE(186370), t278301, uint32_t(1)); }); }), Value(({ Value t278302 = get(get(c2_113274, NM(570), SITE(186371)), NM(119), SITE(186372)); (num(t278302) - (0.85 * num(get(get(c2_113274, NM(570), SITE(186373)), NM(164), SITE(186374))))); })), Value(function(w20878, "", 1, {Value(u_113275)}, 2))}; invoke(t278298, NM(54), SITE(186375), t278299, uint32_t(3)); }); });
return undefined;
}
// cheese 174308
Value w20963(const Call& c) { (void)c;     Value p_113456 = c[0]; Value t278824 = c[1]; if (t278824.undef()) t278824 = Value(0.3); Value r_113457 = t278824; Value cut3_113458 = c[2]; 
(void)({ const Value t278825 = p_113456; ({ const Value t278826[] = {Value(0.0), Value(0.0), r_113457, TX(17093)}; invoke(t278825, NM(143), SITE(186764), t278826, uint32_t(4)); }); });
(void)({ const Value t278827 = p_113456; ({ const Value t278828[] = {Value(0.0), Value(0.0), Value((num(r_113457) * 0.9)), TX(4725), Value(0.0)}; invoke(t278827, NM(143), SITE(186765), t278828, uint32_t(5)); }); });
(void)({ const Value t278829 = p_113456; ({ const Value t278830[] = {TX(17094), Value(0.0), Value(((-num(r_113457)) * 0.16)), Value((num(r_113457) * 0.34)), TX(17095), TX(11), Value(600.0)}; invoke(t278829, NM(153), SITE(186766), t278830, uint32_t(7)); }); });
(void)({ const Value t278831 = p_113456; ({ const Value t278832[] = {Value(0.0), Value(0.0), Value((num(r_113457) * 0.72)), Value(0.2), Value(5.9), TX(17096), Value(0.008)}; invoke(t278831, NM(196), SITE(186767), t278832, uint32_t(7)); }); });
if (truthy(cut3_113458)) {
(void)({ const Value t278833 = p_113456; ({ const Value t278834[] = {Value((-num(r_113457))), Value((-num(r_113457))), Value((num(r_113457) * 2.0)), r_113457, TX(15), Value(0.0)}; invoke(t278833, NM(158), SITE(186768), t278834, uint32_t(6)); }); });
}
return undefined;
}
// function 174913
Value w21066(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_113758 = c.fn->held_()[0];  Value p2_113759 = c[0]; 
(void)({ const Value t279631 = p2_113759; ({ const Value t279632[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17204), G.INK14_5937, Value(0.12)}; invoke(t279631, NM(158), SITE(187230), t279632, uint32_t(7)); }); });
(void)({ const Value t279633 = p2_113759; ({ const Value t279634[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17205), Value(0.0), Value(0.06)}; invoke(t279633, NM(158), SITE(187231), t279634, uint32_t(7)); }); });
{ double a2_113760 = (-0.24);
for (; (a2_113760 < 0.3); (void)(a2_113760 = (a2_113760 + 0.12))) {
{
(void)({ const Value t279636 = p2_113759; ({ const Value t279637[] = {listed({listed({Value(a2_113760), Value((-0.25))}), listed({Value(a2_113760), Value(0.29)})}), TX(17206), Value(0.016)}; invoke(t279636, NM(204), SITE(187232), t279637, uint32_t(3)); }); });
(void)({ const Value t279638 = p2_113759; ({ const Value t279639[] = {listed({listed({Value((-0.29)), Value(a2_113760)}), listed({Value(0.29), Value(a2_113760)})}), TX(17207), Value(0.009)}; invoke(t279638, NM(204), SITE(187233), t279639, uint32_t(3)); }); });
}
} }
(void)({ const Value t279640 = p2_113759; ({ const Value t279641[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(552), G.INK14_5937, Value(0.03)}; invoke(t279640, NM(158), SITE(187234), t279641, uint32_t(7)); }); });
(void)({ const Value t279642 = p2_113759; ({ const Value t279643[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4713), G.INK14_5937, Value(0.01)}; invoke(t279642, NM(158), SITE(187235), t279643, uint32_t(7)); }); });
if (truthy(bottle2_113758)) {
(void)({ const Value t279644 = p2_113759; ({ const Value t279645[] = {Value((-0.02)), Value(0.02), Value(function(w21067, "", 1, {}, 2)), Value(0.4)}; invoke(t279644, NM(419), SITE(187236), t279645, uint32_t(4)); }); });
} else {
(void)({ const Value t279646 = p2_113759; ({ const Value t279647[] = {Value(0.02), Value(0.02), Value(function(w21068, "", 1, {}, 2)), Value(0.5)}; invoke(t279646, NM(419), SITE(187237), t279647, uint32_t(4)); }); });
}
return undefined;
}
// at 176375
Value w21170(const Call& c) { (void)c;   const Value h4_114040 = c.fn->held_()[0]; const Value a2_114039 = c.fn->held_()[1]; const Value P15_114038 = c.fn->held_()[2];  Value t_114043 = c[0]; 
return made(SHAPE(2857), {({ const Value t280149 = h4_114040; ({ const Value t280150[] = {t_114043}; invoke(t280149, NM(54), SITE(187616), t280150, uint32_t(1)); }); }), listed({Value(function(w21171, "", 1, {t_114043, a2_114039, P15_114038}, 2))})});
}
// function 176492
Value w21204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114145 = c[0]; 
const Value t280440 = c2_114145; needObject(t280440); Value P15_114146 = get(t280440, NM(832), SITE(187835)); Value g_114147 = ({ const Value t280441[] = {get(c2_114145, NM(1081), SITE(187836)), Value((num(get(P15_114146, NM(12), SITE(187837))) - 0.5))}; construct(G.Way2_5779, t280441, uint32_t(2)); }); Value h4_114148 = ({ const Value t280442[] = {TX(3123), get(P15_114146, NM(485), SITE(187838))}; construct(G.Way2_5779, t280442, uint32_t(2)); }); Value a2_114149 = get(P15_114146, NM(4279), SITE(187839));
(void)({ const Value t280445 = ({ const Value t280443 = g_114147; ({ const Value t280444[] = {a2_114149, Value(1.35)}; invoke(t280443, NM(1089), SITE(187840), t280444, uint32_t(2)); }); }); ({ const Value t280446[] = {Value(1.0)}; invoke(t280445, NM(838), SITE(187841), t280446, uint32_t(1)); }); });
Value t0_114150 = get(g_114147, NM(153), SITE(187842));
(void)({ const Value t280455 = ({ const Value t280453 = ({ const Value t280451 = ({ const Value t280449 = ({ const Value t280447 = g_114147; ({ const Value t280448[] = {TX(67), Value(3.0)}; invoke(t280447, NM(1093), SITE(187843), t280448, uint32_t(2)); }); }); ({ const Value t280450[] = {TX(1286), Value(0.8)}; invoke(t280449, NM(1093), SITE(187844), t280450, uint32_t(2)); }); }); ({ const Value t280452[] = {TX(1099), Value(3.0)}; invoke(t280451, NM(1093), SITE(187845), t280452, uint32_t(2)); }); }); ({ const Value t280454[] = {Value((num(get(P15_114146, NM(12), SITE(187846))) - 0.5)), Value(1.35)}; invoke(t280453, NM(1089), SITE(187847), t280454, uint32_t(2)); }); }); ({ const Value t280456[] = {Value(1.0)}; invoke(t280455, NM(76), SITE(187848), t280456, uint32_t(1)); }); });
(void)({ const Value t280465 = ({ const Value t280463 = ({ const Value t280461 = ({ const Value t280459 = ({ const Value t280457 = h4_114148; ({ const Value t280458[] = {Value((num(t0_114150) - 0.3))}; invoke(t280457, NM(1104), SITE(187849), t280458, uint32_t(1)); }); }); ({ const Value t280460[] = {Value((-1.0))}; invoke(t280459, NM(838), SITE(187850), t280460, uint32_t(1)); }); }); ({ const Value t280462[] = {TX(1300), Value(3.0)}; invoke(t280461, NM(1093), SITE(187851), t280462, uint32_t(2)); }); }); ({ const Value t280464[] = {TX(1280), Value(4.2), made(SHAPE(172), {TX(4585), TX(780)})}; invoke(t280463, NM(1093), SITE(187852), t280464, uint32_t(3)); }); }); invoke(t280465, NM(76), SITE(187853), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {({ const Value t280466[] = {g_114147, h4_114148}; call(G.long2_6026, undefined, t280466, uint32_t(2)); }), listed({listed({add(t0_114150, Value(0.2)), TX(3600), TX(17231)}), listed({add(t0_114150, Value(3.2)), TX(3123), TX(17256)})}), Value(array()), Value(function(w21205, "at", 1, {h4_114148, g_114147}, 2))});
}
// at 176562
Value w21221(const Call& c) { (void)c;   const Value w_114199 = c.fn->held_()[0];  Value t_114200 = c[0]; 
return made(SHAPE(2852), {({ const Value t280576 = w_114199; ({ const Value t280577[] = {t_114200}; invoke(t280576, NM(54), SITE(187948), t280577, uint32_t(1)); }); })});
}
// function 176589
Value w21233(const Call& c) { (void)c;      
return Value(1.0);
}
// part 176758
Value w21264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114268 = c[0]; 
return ({ const Value t280731 = get(self, NM(1094), SITE(188094)); const Value t280732 = k_114268; Value t280730 = element(t280731, t280732); if (!truthy(t280730)) { t280730 = ({ const Value t280733 = self; ({ const Value t280734[] = {get(self, NM(16), SITE(188095)), element(get(get(self, NM(16), SITE(188096)), NM(751), SITE(188097)), k_114268), k_114268}; invoke(t280733, NM(639), SITE(188098), t280734, uint32_t(3)); }); }); put(t280731, t280732, t280730); } t280730; });
}
// state 177675
Value w21382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_114601 = ({ const Value t282043 = ({ Value t282040; t282040 = ({ const Value t282041 = get(self, NM(2378), SITE(189379)); const Value t282042 = get(t282041, NM(586), SITE(189380)); if (t282042.none()) goto L282039; call(t282042, t282041, nullptr, uint32_t(0)); }); L282039: t282040; }); truthy(t282043) ? t282043 : construct(global(NM(550), SITE(189381)), nullptr, uint32_t(0)); }); Value q2_114602 = get(self, NM(763), SITE(189382)); Value v_114603 = get(self, NM(188), SITE(189383)); Value w_114604 = get(self, NM(660), SITE(189384)); Value r_114605 = get(v_114603, NM(1542), SITE(189385)); Value t_114606 = get(self, NM(153), SITE(189386)); Value touch3_114607 = Value(function(w21383, "touch3", 1, {t_114606, self}, 2)); Value s2_114608 = ({ Obj* t282044 = object(8); t282044->put(NM(153), t_114606); t282044->put(NM(2408), d_114601); t282044->put(NM(133), ({ Value t282047 = ({ const Value t282045 = d_114601; invoke(t282045, NM(1345), SITE(189387), nullptr, uint32_t(0)); }); add(t282047, Value((num(({ const Value t282046 = d_114601; invoke(t282046, NM(1346), SITE(189388), nullptr, uint32_t(0)); })) / 60.0))); })); t282044->put(NM(529), ({ const Value t282048[] = {({ const Value t282049 = get(q2_114602, NM(1454), SITE(189389)); truthy(t282049) ? t282049 : Value(1.0); }), get(q2_114602, NM(2079), SITE(189390))}; call(G.wetOf_6032, undefined, t282048, uint32_t(2)); })); t282044->put(NM(1459), ({ const Value t282050[] = {get(q2_114602, NM(2079), SITE(189391))}; call(G.season4_6031, undefined, t282050, uint32_t(1)); })); t282044->put(NM(146), get(v_114603, NM(146), SITE(189392))); t282044->put(NM(2361), get(v_114603, NM(2361), SITE(189393))); copyInto(t282044, w_114604); Value{t282044}; });
if (truthy(({ Value t282051 = G.PLACE5_5979; element(t282051, get(self, NM(430), SITE(189394))); }))) {
(void)({ const Value t282052 = global(NM(51), SITE(189395)); ({ const Value t282053[] = {s2_114608, ({ Value t282055; t282055 = ({ const Value t282057 = ({ Value t282056 = G.PLACE5_5979; element(t282056, get(self, NM(430), SITE(189396))); }); const Value t282058 = get(t282057, NM(559), SITE(189397)); if (t282058.none()) goto L282054; ({ const Value t282059[] = {self, s2_114608, r_114605, touch3_114607, Value(function(w21384, "", 1, {self}, 2))}; call(t282058, t282057, t282059, uint32_t(5)); }); }); L282054: t282055; })}; invoke(t282052, NM(470), SITE(189398), t282053, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(430), SITE(189399)), TX(3121))) {
(void)({ const Value t282060 = global(NM(51), SITE(189400)); ({ const Value t282061[] = {s2_114608, made(SHAPE(2937), {({ const Value t282062[] = {get(q2_114602, NM(141), SITE(189401))}; call(G.fires_1906, undefined, t282062, uint32_t(1)); }), Value(equal(r_114605, TX(4064))), (equal(r_114605, TX(17281)) ? TX(1011) : null), Value(equal(r_114605, TX(2126))), (equal(r_114605, TX(17282)) ? get(q2_114602, NM(2363), SITE(189402)) : null), (equal(r_114605, TX(17284)) ? TX(17283) : get(w_114604, NM(113), SITE(189403))), (equal(r_114605, TX(17285)) ? ({ Obj* t282063 = object(2); copyInto(t282063, get(q2_114602, NM(495), SITE(189404))); t282063->put(NM(153), Value(14.0)); Value{t282063}; }) : null), ({ Obj* t282064 = object(4); t282064->put(NM(126), get(q2_114602, NM(141), SITE(189405))); t282064->put(NM(3082), get(q2_114602, NM(1185), SITE(189406))); t282064->put(NM(127), Value((equal(get(q2_114602, NM(141), SITE(189407)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t282064, (truthy(({ const bool t282065 = equal(r_114605, TX(17286)); !t282065 ? Value(t282065) : get(q2_114602, NM(1250), SITE(189409)); })) ? made(SHAPE(2938), {get(q2_114602, NM(1250), SITE(189408))}) : Value(0.0))); Value{t282064}; }), Value(equal(r_114605, TX(17287))), Value(equal(r_114605, TX(17287))), Value(equal(r_114605, TX(17288))), Value((less(({ const Value t282066[] = {TX(4071)}; call(touch3_114607, undefined, t282066, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t282067[] = {TX(4071)}; call(touch3_114607, undefined, t282067, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t282068[] = {TX(4071)}; call(touch3_114607, undefined, t282068, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t282069[] = {TX(4067)}; call(touch3_114607, undefined, t282069, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t282073 = ({ Value t282071; t282071 = ({ const Value t282072 = get(get(self, NM(1402), SITE(189410)), NM(2508), SITE(189411)); if (t282072.none()) goto L282070; get(t282072, NM(146), SITE(189412)); }); L282070: t282071; }); truthy(t282073) ? t282073 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t282078 = ({ Value t282076; t282076 = ({ const Value t282077 = get(get(self, NM(1402), SITE(189413)), NM(4303), SITE(189414)); if (t282077.none()) goto L282075; get(t282077, NM(146), SITE(189415)); }); L282075: t282076; }); truthy(t282078) ? t282078 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t282074[] = {TX(17289)}; call(touch3_114607, undefined, t282074, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_114606) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t282082 = ({ Value t282080; t282080 = ({ const Value t282081 = get(get(self, NM(1402), SITE(189416)), NM(4304), SITE(189417)); if (t282081.none()) goto L282079; get(t282081, NM(146), SITE(189418)); }); L282079: t282080; }); truthy(t282082) ? t282082 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t282083[] = {TX(17278)}; call(touch3_114607, undefined, t282083, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t282087 = ({ Value t282085; t282085 = ({ const Value t282086 = get(get(self, NM(1402), SITE(189419)), NM(1653), SITE(189420)); if (t282086.none()) goto L282084; get(t282086, NM(146), SITE(189421)); }); L282084: t282085; }); truthy(t282087) ? t282087 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t282088[] = {TX(4054)}; call(touch3_114607, undefined, t282088, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2213), SITE(189422)), (({ Value t282094 = ({ Value t282091; t282091 = ({ const Value t282092 = get(get(self, NM(2795), SITE(189430)), NM(520), SITE(189431)); if (t282092.none()) goto L282090; get(t282092, NM(1454), SITE(189432)); }); L282090: t282091; }); equal(t282094, ({ const Value t282093 = get(q2_114602, NM(1454), SITE(189433)); truthy(t282093) ? t282093 : Value(0.0); })); }) ? get(({ const Value t282089[] = {get(get(get(self, NM(2795), SITE(189423)), NM(520), SITE(189424)), NM(141), SITE(189425)), get(get(get(self, NM(2795), SITE(189426)), NM(520), SITE(189427)), NM(1185), SITE(189428))}; call(G.paintOf_930, undefined, t282089, uint32_t(2)); }), NM(160), SITE(189429)) : null)})}; invoke(t282060, NM(470), SITE(189434), t282061, uint32_t(2)); }); });
} else {
(void)({ const Value t282095 = global(NM(51), SITE(189435)); ({ const Value t282096[] = {s2_114608, made(SHAPE(2939), {(equal(r_114605, TX(17290)) ? get(q2_114602, NM(1250), SITE(189436)) : null), Value((equal(r_114605, TX(17291)) ? 1.0 : 0.0)), (equal(r_114605, TX(17292)) ? Value(1.0) : get(w_114604, NM(1950), SITE(189437))), Value(equal(r_114605, TX(4057))), Value(equal(r_114605, TX(1165))), Value(equal(r_114605, TX(6893))), Value(equal(r_114605, TX(17293))), Value(equal(r_114605, TX(17294))), Value(equal(r_114605, TX(17293))), Value(equal(r_114605, TX(17294))), Value(!truthy(double(i32(num(({ const Value t282100 = ({ Value t282098; t282098 = ({ const Value t282099 = get(get(self, NM(1402), SITE(189438)), NM(2508), SITE(189439)); if (t282099.none()) goto L282097; get(t282099, NM(146), SITE(189440)); }); L282097: t282098; }); truthy(t282100) ? t282100 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t282101[] = {TX(1270)}; call(touch3_114607, undefined, t282101, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t282103; t282103 = ({ const Value t282104 = get(self, NM(3329), SITE(189441)); if (t282104.none()) goto L282102; ({ const Value t282105[] = {Value(function(w21385, "", 1, {}, 2))}; invoke(t282104, NM(56), SITE(189442), t282105, uint32_t(1)); }); }); L282102: t282103; })) ? 0.06 : 0.0))})}; invoke(t282095, NM(470), SITE(189443), t282096, uint32_t(2)); }); });
}
}
return s2_114608;
}
// function 177980
Value w21435(const Call& c) { (void)c;     Value f3_114804 = c[0]; 
return Value(equal(get(f3_114804, NM(202), SITE(189974)), TX(3507)));
}
// save 177992
Value w21438(const Call& c) { (void)c;   const Value app_114805 = c.fn->held_()[0];  Value m3_114808 = c[0]; 
return ({ const Value t282688 = get(app_114805, NM(1624), SITE(190004)); ({ const Value t282689[] = {TX(1493), m3_114808}; invoke(t282688, NM(200), SITE(190005), t282689, uint32_t(2)); }); });
}
// rng7 178899
Value w21596(const Call& c) { (void)c;     Box* s2_115173 = box(c[0]); 
return Value(function(w21597, "", 0, {Value(reinterpret_cast<uint64_t>(s2_115173), 0)}, 2));
}
// step 179855
Value w21725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_115690 = c[0]; 
if ((!looseEqual(get(self, NM(1390), SITE(191701)), null) && ({ Value t285029 = ({ const Value t285025 = self; const Value t285027 = get(t285025, NM(1390), SITE(191702)); const Value t285028 = add(t285027, dt_115690); set(t285025, NM(1390), t285028, SITE(191703)); t285028; }); less(t285029, Value(G.SIGNED_6202), 1); }))) {
return ({ const Value t285030 = self; ({ const Value t285031[] = {TX(3307)}; invoke(t285030, NM(2026), SITE(191704), t285031, uint32_t(1)); }); });
}
(void)({ const Value t285032 = self; const Value t285034 = get(t285032, NM(571), SITE(191705)); const Value t285035 = add(t285034, dt_115690); set(t285032, NM(571), t285035, SITE(191706)); t285035; });
Value id_115691 = get(self, NM(132), SITE(191707)); Value was_115692 = get(self, NM(153), SITE(191708));
if (truthy(id_115691)) {
{
Value t_115696 = add(get(self, NM(153), SITE(191709)), dt_115690);
if (equal(id_115691, TX(3308))) {
{
(void)({ const Value t285036 = self; invoke(t285036, NM(1968), SITE(191710), nullptr, uint32_t(0)); });
Value live3_115698 = ({ const Value t285038 = get(self, NM(2093), SITE(191711)); !truthy(t285038) ? t285038 : ({ const Value t285037 = get(get(self, NM(3778), SITE(191712)), NM(1101), SITE(191713)); invoke(t285037, NM(2297), SITE(191714), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(362), SITE(191715)))) {
(void)({ const Value t285039 = self; const Value t285041 = get(t285039, NM(2327), SITE(191716)); const Value t285042 = add(t285041, dt_115690); set(t285039, NM(2327), t285042, SITE(191717)); t285042; });
} else {
if (truthy((truthy(live3_115698) ? ({ const Value t285043 = get(get(self, NM(3778), SITE(191718)), NM(1101), SITE(191719)); invoke(t285043, NM(636), SITE(191720), nullptr, uint32_t(0)); }) : Value(({ Value t285044 = t_115696; less(t285044, Value((G.START5_6162 + 0.45)), 1); }))))) {
{
(void)({ const bool t285045 = true; set(self, NM(362), Value(t285045), SITE(191721)); t285045; });
(void)({ const double t285046 = 0.0; set(self, NM(2327), Value(t285046), SITE(191722)); t285046; });
(void)({ const double t285048 = ({ Value t285047 = t_115696; Jmax(num(t285047), G.START5_6162); }); set(self, NM(4319), Value(t285048), SITE(191723)); t285048; });
(void)({ const Value t285050 = (t_115696 = Value(({ Value t285049 = t_115696; Jmax(num(t285049), G.START5_6162); }))); set(self, NM(153), t285050, SITE(191724)); t285050; });
}
} else {
if (truthy(({ const Value t285053 = ({ const Value t285052 = live3_115698; !truthy(t285052) ? t285052 : Value(({ Value t285051 = t_115696; less(t285051, Value((G.START5_6162 + 0.42)), 1); })); }); !truthy(t285053) ? t285053 : Value(less(get(self, NM(1554), SITE(191725)), Value(3.0), 0)); }))) {
{
(void)({ const Value t285054 = self; const Value t285056 = get(t285054, NM(1554), SITE(191726)); const Value t285057 = add(t285056, dt_115690); set(t285054, NM(1554), t285057, SITE(191727)); t285057; });
(void)(t_115696 = Value((G.START5_6162 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t285058 = t_115696; set(self, NM(153), t285058, SITE(191728)); t285058; });
Value snd_115697 = get(get(self, NM(3778), SITE(191729)), NM(1075), SITE(191730));
while ((({ Value t285059 = get(self, NM(3908), SITE(191731)); less(t285059, lengthOf(element(G.CUES_6205, id_115691), SITE(191732)), 0); }) && ({ Value t285062 = element(({ Value t285060 = element(G.CUES_6205, id_115691); element(t285060, get(self, NM(3908), SITE(191733))); }), 0.0); less(t285062, ({ Value t285061 = t_115696; add(t285061, Value(G.AHEAD4_6051)); }), 2); }))) {
{
const Value t285068 = listOf(({ Value t285067 = element(G.CUES_6205, id_115691); element(t285067, ({ const Value t285063 = self; const double t285065 = num(get(t285063, NM(3908), SITE(191734))); const double t285066 = (t285065 + 1.0); set(t285063, NM(3908), Value(t285066), SITE(191735)); t285065; })); })); Value at18_115699 = element(t285068, 0.0); Value k_115700 = element(t285068, 1.0); Value dB_115701 = element(t285068, 2.0); Value side8_115702 = element(t285068, 3.0); Value behind6_115703 = element(t285068, 4.0);
if (truthy(snd_115697)) {
{
(void)({ const Value t285069 = (truthy(behind6_115703) ? TX(3085) : TX(4360)); set(snd_115697, NM(430), t285069, SITE(191736)); t285069; });
(void)({ const Value t285070 = snd_115697; ({ const Value t285071[] = {k_115700, dB_115701, side8_115702, Value(function(w21726, "", 0, {at18_115699, self}, 2)), null, made(SHAPE(2977), {behind6_115703})}; invoke(t285070, NM(1065), SITE(191737), t285071, uint32_t(6)); }); });
}
}
}
}
if (({ bool t285073 = less(was_115692, element(G.END_6200, id_115691), 0); !(t285073 == ({ Value t285072 = t_115696; less(t285072, element(G.END_6200, id_115691), 0); })); })) {
(void)({ const Value t285074 = self; invoke(t285074, NM(2128), SITE(191738), nullptr, uint32_t(0)); });
}
}
}
for (Walk t285075(listed({TX(3308), TX(3306), TX(3307)})); t285075.next();) { Value k_115704 = t285075.now();
{
Value a2_115705 = ({ const Value t285076 = element(get(self, NM(3878), SITE(191739)), k_115704); truthy(t285076) ? t285076 : Value(0.0); }); double to2_115706 = (equal(k_115704, id_115691) ? 1.0 : 0.0);
(void)({ Value t285079 = get(self, NM(3878), SITE(191740)); ({ const Value t285078 = ((std::fabs((to2_115706 - num(a2_115705))) < 0.004) ? Value(to2_115706) : add(a2_115705, Value(({ double t285077 = (to2_115706 - num(a2_115705)); (t285077 * (1.0 - std::exp(((-num(dt_115690)) * 7.0)))); })))); put(t285079, k_115704, t285078); t285078; }); });
}
}
Value c2_115693 = get(self, NM(1455), SITE(191741)); Value g_115694 = ({ const Value t285080 = self; invoke(t285080, NM(573), SITE(191742), nullptr, uint32_t(0)); }); double q2_115695 = (1.0 - std::exp(((-num(dt_115690)) * 3.4)));
for (Keys t285081(g_115694); t285081.next();) { Value k_115707 = t285081.now();
(void)({ const Value t285085 = ((std::fabs(({ Value t285084 = element(g_115694, k_115707); (num(t285084) - num(element(c2_115693, k_115707))); })) < 0.0008) ? element(g_115694, k_115707) : ({ Value t285083 = element(c2_115693, k_115707); add(t285083, Value((({ Value t285082 = element(g_115694, k_115707); (num(t285082) - num(element(c2_115693, k_115707))); }) * q2_115695))); })); put(c2_115693, k_115707, t285085); t285085; });
}
(void)({ Value t285088 = get(self, NM(745), SITE(191745)); ({ const double t285087 = Jmin(1.0, num(({ Value t285086 = get(get(self, NM(745), SITE(191743)), NM(787), SITE(191744)); add(t285086, Value((num(dt_115690) / 0.45))); }))); set(t285088, NM(787), Value(t285087), SITE(191746)); t285087; }); });
(void)({ const Value t285089 = self; invoke(t285089, NM(4325), SITE(191747), nullptr, uint32_t(0)); });
return undefined;
}
// function 181326
Value w21913(const Call& c) { Globals& G = *now_; (void)c;   const double l_116570 = num(c.fn->held_()[0]); const Value c2_116569 = c.fn->held_()[1];  Value p3_116571 = c[0]; 
(void)({ const Value t287180 = get(p3_116571, NM(7), SITE(193379)); invoke(t287180, NM(180), SITE(193380), nullptr, uint32_t(0)); });
(void)({ const Value t287181 = get(p3_116571, NM(7), SITE(193381)); ({ const Value t287182[] = {Value(0.0), Value(((-l_116570) / 2.0)), Value(0.017), Value((l_116570 / 2.0)), Value(0.0), Value(0.0), G.TAU85_6240}; invoke(t287181, NM(181), SITE(193382), t287182, uint32_t(7)); }); });
(void)({ Value t287184 = get(p3_116571, NM(7), SITE(193383)); ({ const Value t287183 = G.INK20_6241; set(t287184, NM(179), t287183, SITE(193384)); t287183; }); });
(void)({ const double t287185 = 0.0125; set(get(p3_116571, NM(7), SITE(193385)), NM(183), Value(t287185), SITE(193386)); t287185; });
(void)({ const Value t287186 = get(p3_116571, NM(7), SITE(193387)); invoke(t287186, NM(184), SITE(193388), nullptr, uint32_t(0)); });
(void)({ const Value t287187 = c2_116569; set(get(p3_116571, NM(7), SITE(193389)), NM(179), t287187, SITE(193390)); t287187; });
(void)({ const double t287188 = 0.0092; set(get(p3_116571, NM(7), SITE(193391)), NM(183), Value(t287188), SITE(193392)); t287188; });
(void)({ const Value t287189 = get(p3_116571, NM(7), SITE(193393)); invoke(t287189, NM(184), SITE(193394), nullptr, uint32_t(0)); });
(void)({ const Value t287190 = p3_116571; ({ const Value t287191[] = {Value((-0.006)), Value(((-l_116570) - 0.003)), Value(0.012), Value(0.008), TX(4773), Value(0.0)}; invoke(t287190, NM(158), SITE(193395), t287191, uint32_t(6)); }); });
return undefined;
}
// page3 181577
Value w21948(const Call& c) { Globals& G = *now_; (void)c;     Value p_116746 = c[0]; Value W9_116747 = c[1]; Value h4_116748 = c[2]; Value no_116749 = c[3]; Value f3_116750 = c[4]; 
(void)({ const Value t287549 = p_116746; ({ const Value t287550[] = {Value(0.0), Value(0.0), W9_116747, h4_116748, TX(17853), G.INK21_6263, Value(0.003), Value(0.0025)}; invoke(t287549, NM(158), SITE(193564), t287550, uint32_t(8)); }); });
(void)({ const Value t287551 = p_116746; ({ const Value t287552[] = {Value(0.012), Value((num(h4_116748) - 0.02)), Value((num(W9_116747) - 0.024)), Value(0.0016), TX(17854), Value(0.0)}; invoke(t287551, NM(158), SITE(193565), t287552, uint32_t(6)); }); });
(void)({ const Value t287553 = p_116746; ({ const Value t287554[] = {Value(toStr(no_116749)), Value((num(W9_116747) / 2.0)), Value((num(h4_116748) - 0.0165)), Value(0.011), TX(17855), TX(11), Value(600.0)}; invoke(t287553, NM(153), SITE(193566), t287554, uint32_t(7)); }); });
(void)({ const Value t287555[] = {p_116746}; call(f3_116750, undefined, t287555, uint32_t(1)); });
return undefined;
}
// live 181779
Value w21971(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116830 = c.fn->held_()[0];  Value p_116831 = c[0]; Value t_116832 = c[1]; 
(void)({ const Value t287825[] = {p_116831, get(q2_116830, NM(2879), SITE(193679)), Value(7.7), Value((-1.0))}; call(G.auto_6277, undefined, t287825, uint32_t(4)); });
(void)({ const Value t287826[] = {p_116831, Value(4.6), TX(3117), made(SHAPE(2999), {t_116832, TX(1025), TX(977), TX(1848)})}; call(G.man2_6273, undefined, t287826, uint32_t(4)); });
Value u_116833 = ({ const Value t287827[] = {t_116832, Value(3.2), Value(4.2)}; call(G.st5_6220, undefined, t287827, uint32_t(3)); });
(void)({ const Value t287828[] = {p_116831, Value(5.75), TX(3606), made(SHAPE(3000), {t_116832, Value((-1.0)), Value(0.0), TX(70), Value(0.0), made(SHAPE(1579), {(truthy(u_116833) ? listed({({ const Value t287829[] = {Value(0.12), Value(0.4), u_116833}; call(G.mix38_6265, undefined, t287829, uint32_t(3)); }), ({ const Value t287830[] = {Value((-0.2)), Value((-0.12)), u_116833}; call(G.mix38_6265, undefined, t287830, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t287831[] = {t_116832}; call(G.sin9_6268, undefined, t287831, uint32_t(1)); })))))})), (less(t_116832, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_116833)))), Value((0.05 * num(({ const Value t287832[] = {Value((num(t_116832) * 2.1))}; call(G.sin9_6268, undefined, t287832, uint32_t(1)); }))))})})}; call(G.man2_6273, undefined, t287828, uint32_t(4)); });
if (less(t_116832, Value(3.2), 0)) {
(void)({ const Value t287833[] = {p_116831, Value(5.46), Value(1.16), TX(4347)}; call(G.cup3_6283, undefined, t287833, uint32_t(4)); });
} else {
(void)({ const Value t287834 = p_116831; ({ const Value t287835[] = {Value((5.75 - num(({ const Value t287836[] = {Value(0.14), Value(0.47), u_116833}; call(G.mix38_6265, undefined, t287836, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_116833)))), Value(function(w21972, "", 1, {}, 2)), Value(0.12)}; invoke(t287834, NM(419), SITE(193680), t287835, uint32_t(4)); }); });
}
(void)({ const Value t287837[] = {p_116831, t_116832, Value(4.9), Value(1.26)}; call(G.steam3_6281, undefined, t287837, uint32_t(4)); });
return undefined;
}
// tip 181793
Value w21973(const Call& c) { (void)c;     Value q2_116835 = c[0]; 
return made(SHAPE(3001), {TX(1011), Value(9.6), Value(8.0), listed({TX(3601), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4678), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4678), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4678), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4678), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4862), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w21974, "live", 2, {q2_116835}, 2))});
}
// back 181961
Value w22008(const Call& c) { Globals& G = *now_; (void)c;   const Value la_116909 = c.fn->held_()[0]; const Value lb_116910 = c.fn->held_()[1];  Value p_116916 = c[0]; Value w2_116917 = c[1]; Value h4_116918 = c[2]; 
return ({ const Value t287996[] = {p_116916, w2_116917, h4_116918, made(SHAPE(3013), {Value((num(w2_116917) * 0.62)), listed({listed({Value(1.0), Value((num(la_116909) * 0.45))}), listed({Value(2.0), add(add(la_116909, Value(3.6)), Value((Jmin(num(lb_116910), 4.0) * 0.5)))})}), listed({add(la_116909, Value(1.05))})})}; call(G.fore_6289, undefined, t287996, uint32_t(4)); });
}
// function 182177
Value w22041(const Call& c) { (void)c;     Value p2_117007 = c[0]; 
(void)({ const Value t288248 = p2_117007; ({ const Value t288249[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5453)}; invoke(t288248, NM(143), SITE(193863), t288249, uint32_t(4)); }); });
(void)({ const Value t288250 = p2_117007; ({ const Value t288251[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(7346), Value(0.035)}; invoke(t288250, NM(285), SITE(193864), t288251, uint32_t(3)); }); });
(void)({ const Value t288252 = p2_117007; ({ const Value t288253[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(7346)}; invoke(t288252, NM(158), SITE(193865), t288253, uint32_t(5)); }); });
(void)({ const Value t288254 = p2_117007; ({ const Value t288255[] = {Value((-0.3)), Value(0.03), Value(function(w22042, "", 1, {}, 2))}; invoke(t288254, NM(419), SITE(193866), t288255, uint32_t(3)); }); });
return undefined;
}
// function 182522
Value w22101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117158 = c[0]; 
{ double i_117159 = 0.0;
for (; (i_117159 < 2.0); (i_117159 = (i_117159 + 1.0))) {
(void)({ const Value t288747 = p2_117158; ({ const Value t288748[] = {Value((-0.05)), Value((0.008 * i_117159)), Value(0.1), Value(0.01), TX(18019), G.INK21_6263, Value(0.0), Value(0.004)}; invoke(t288747, NM(158), SITE(194030), t288748, uint32_t(8)); }); });
} }
return undefined;
}
// doomtruth 182625
Value w22116(const Call& c) { (void)c;     Value q2_117199 = c[0]; 
return made(SHAPE(2998), {Value(8.4), Value(8.0), listed({TX(3298), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14500), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4686), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4678), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4678), Value((-4.0)), Value(0.4)})}), Value(function(w22117, "live", 2, {q2_117199}, 2))});
}
// function 182680
Value w22129(const Call& c) { Globals& G = *now_; (void)c;     Value p4_117228 = c[0]; 
(void)({ const Value t288972 = p4_117228; ({ const Value t288973[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18056), G.INK21_6263, Value(0.0025)}; invoke(t288972, NM(247), SITE(194117), t288973, uint32_t(7)); }); });
for (Walk t288974(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t288974.next();) { Value y_117229 = t288974.now();
(void)({ const Value t288975 = p4_117228; ({ const Value t288976[] = {Value(0.0), Value((num(y_117229) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18057), Value(0.002)}; invoke(t288975, NM(196), SITE(194118), t288976, uint32_t(7)); }); });
}
(void)({ const Value t288977 = p4_117228; ({ const Value t288978[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18058), Value(0.006)}; invoke(t288977, NM(204), SITE(194119), t288978, uint32_t(3)); }); });
return undefined;
}
// table9 183236
Value w22188(const Call& c) { (void)c;     Value p_117477 = c[0]; Value a2_117478 = c[1]; Value w_117479 = c[2]; Value t289401 = c[3]; if (t289401.undef()) t289401 = Value(0.74); Value y_117480 = t289401; Value t289402 = c[4]; if (t289402.undef()) t289402 = TX(17850); Value c2_117481 = t289402; 
(void)({ const Value t289403 = p_117477; ({ const Value t289404[] = {a2_117478, Value((num(y_117480) - 0.05)), w_117479, Value(0.05), ({ const Value t289405 = p_117477; ({ const Value t289406[] = {Value(0.0), Value((num(y_117480) - 0.05)), Value(0.0), y_117480, listed({Value(0.0), TX(17714)}), listed({Value(1.0), TX(17712)})}; invoke(t289405, NM(266), SITE(194393), t289406, uint32_t(6)); }); })}; invoke(t289403, NM(158), SITE(194394), t289404, uint32_t(5)); }); });
for (Walk t289407(listed({Value(0.06), Value((num(w_117479) - 0.13))})); t289407.next();) { Value x_117482 = t289407.now();
(void)({ const Value t289408 = p_117477; ({ const Value t289409[] = {add(a2_117478, x_117482), Value(0.0), Value(0.07), Value((num(y_117480) - 0.05)), c2_117481}; invoke(t289408, NM(158), SITE(194395), t289409, uint32_t(5)); }); });
}
return undefined;
}
// shed3 183316
Value w22200(const Call& c) { Globals& G = *now_; (void)c;     Value p_117527 = c[0]; Value w_117528 = c[1]; Value h4_117529 = c[2]; Value wet7_117530 = c[3]; 
(void)({ const Value t289544[] = {p_117527, Value((-0.1)), add(w_117528, Value(0.2)), add(h4_117529, Value(0.2)), TX(18146), Value(0.26)}; call(G.planks3_6294, undefined, t289544, uint32_t(6)); });
(void)({ const Value t289545 = p_117527; ({ const Value t289546[] = {Value((-0.1)), Value((-2.0)), add(w_117528, Value(0.2)), Value(2.0), ({ const Value t289547 = p_117527; ({ const Value t289548[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18147)}), listed({Value(1.0), TX(18148)})}; invoke(t289547, NM(266), SITE(194461), t289548, uint32_t(6)); }); }), Value(0.0)}; invoke(t289545, NM(158), SITE(194462), t289546, uint32_t(6)); }); });
{ double i_117531 = 0.0;
for (; (i_117531 < 6.0); (i_117531 = (i_117531 + 1.0))) {
(void)({ const Value t289550 = p_117527; ({ const Value t289551[] = {Value((num(({ const Value t289552[] = {Value(i_117531), Value(1.0)}; call(G.hash_264, undefined, t289552, uint32_t(2)); })) * num(w_117528))), Value(((-0.1) - (0.25 * num(({ const Value t289553[] = {Value(i_117531), Value(2.0)}; call(G.hash_264, undefined, t289553, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18149), Value(0.0)}; invoke(t289550, NM(247), SITE(194463), t289551, uint32_t(6)); }); });
} }
(void)({ const Value t289554 = p_117527; ({ const Value t289555[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_117530) ? ({ const Value t289556 = p_117527; ({ const Value t289557[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18150)}), listed({Value(1.0), TX(18151)})}; invoke(t289556, NM(266), SITE(194464), t289557, uint32_t(6)); }); }) : ({ const Value t289558 = p_117527; ({ const Value t289559[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18152)}), listed({Value(0.4), TX(18153)}), listed({Value(1.0), TX(18154)})}; invoke(t289558, NM(266), SITE(194465), t289559, uint32_t(7)); }); })), TX(7387), Value(0.0), Value(0.07)}; invoke(t289554, NM(158), SITE(194466), t289555, uint32_t(8)); }); });
(void)({ const Value t289560 = p_117527; ({ const Value t289561[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_117530) ? TX(18155) : TX(18156)), Value(0.0)}; invoke(t289560, NM(158), SITE(194467), t289561, uint32_t(6)); }); });
(void)({ const Value t289562 = p_117527; ({ const Value t289563[] = {Value(2.15), Value(1.3), Value(function(w22201, "", 1, {}, 2))}; invoke(t289562, NM(419), SITE(194468), t289563, uint32_t(3)); }); });
(void)({ const Value t289564 = p_117527; ({ const Value t289565[] = {Value(2.0), Value(0.0), Value(function(w22202, "", 1, {}, 2))}; invoke(t289564, NM(419), SITE(194469), t289565, uint32_t(3)); }); });
(void)({ const Value t289566 = p_117527; ({ const Value t289567[] = {Value(4.05), Value(0.0), Value(function(w22203, "", 1, {}, 2))}; invoke(t289566, NM(419), SITE(194470), t289567, uint32_t(3)); }); });
(void)({ const Value t289568 = p_117527; ({ const Value t289569[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18157)}; invoke(t289568, NM(158), SITE(194471), t289569, uint32_t(5)); }); });
(void)({ const Value t289570 = p_117527; ({ const Value t289571[] = {TX(4111), Value(4.78), Value(2.36), Value(0.16), TX(4097)}; invoke(t289570, NM(153), SITE(194472), t289571, uint32_t(5)); }); });
(void)({ const Value t289572 = p_117527; ({ const Value t289573[] = {TX(18158), Value(4.78), Value(2.14), Value(0.11), TX(17723)}; invoke(t289572, NM(153), SITE(194473), t289573, uint32_t(5)); }); });
(void)({ const Value t289574 = p_117527; ({ const Value t289575[] = {TX(18159), Value(4.78), Value(1.98), Value(0.11), TX(17723)}; invoke(t289574, NM(153), SITE(194474), t289575, uint32_t(5)); }); });
return undefined;
}
// function 184529
Value w22413(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118077 = c[0]; 
(void)({ const Value t291178 = p2_118077; ({ const Value t291179[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4346), G.INK22_6318, Value(0.02)}; invoke(t291178, NM(158), SITE(195204), t291179, uint32_t(7)); }); });
(void)({ const Value t291180 = p2_118077; ({ const Value t291181[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18437), G.INK22_6318, Value(0.01)}; invoke(t291180, NM(158), SITE(195205), t291181, uint32_t(7)); }); });
(void)({ const Value t291182 = p2_118077; ({ const Value t291183[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6318, Value(0.012)}; invoke(t291182, NM(196), SITE(195206), t291183, uint32_t(7)); }); });
return undefined;
}
// function 184642
Value w22433(const Call& c) { (void)c;     Value p2_118148 = c[0]; Value h4_118149 = c[1]; 
return ({ const Value t291387 = p2_118148; ({ const Value t291388[] = {add(element(h4_118149, 0.0), Value(0.11)), Value((num(element(h4_118149, 1.0)) - 0.02)), Value(function(w22434, "", 1, {}, 2)), Value((-0.25))}; invoke(t291387, NM(419), SITE(195298), t291388, uint32_t(4)); }); });
}
// bars6 186533
Value w22797(const Call& c) { (void)c;     Value c2_119262 = c[0]; 
return glue({TX(18867), ({ const Value t294182 = ({ const Value t294180 = listed({listed({TX(2786), get(c2_119262, NM(1968), SITE(197143))}), listed({TX(2804), get(c2_119262, NM(1975), SITE(197144))}), listed({TX(5120), get(c2_119262, NM(2096), SITE(197145))}), listed({TX(2819), ({ const Value t294179 = get(get(c2_119262, NM(1422), SITE(197146)), NM(12), SITE(197147)); !t294179.none() ? t294179 : get(c2_119262, NM(1422), SITE(197148)); })})}); ({ const Value t294181[] = {Value(function(w22798, "", 1, {}, 2))}; invoke(t294180, NM(16), SITE(197149), t294181, uint32_t(1)); }); }); ({ const Value t294183[] = {TX(2)}; invoke(t294182, NM(17), SITE(197150), t294183, uint32_t(1)); }); }), TX(2821)});
}
// ctx 186570
Value w22805(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t294267 = G.tale_5722; ({ const Value t294268[] = {get(self, NM(78), SITE(197212))}; invoke(t294267, NM(2164), SITE(197213), t294268, uint32_t(1)); }); });
}
// function 186989
Value w22870(const Call& c) { (void)c;   const Value j_119395 = c.fn->held_()[0];  Value p_119396 = c[0]; 
return element(p_119396, j_119395);
}
// bark 187002
Value w22882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119419 = c[0]; Value t_119420 = c[1]; 
return glue({TX(18920), ({ const Value t294987[] = {({ const Value t294991 = ({ Value t294989; t294989 = ({ const Value t294990 = element(G.RIVALS_5516, id_119419); if (t294990.none()) goto L294988; get(t294990, NM(146), SITE(198054)); }); L294988: t294989; }); truthy(t294991) ? t294991 : TX(2); })}; call(G.h3_6465, undefined, t294987, uint32_t(1)); }), TX(18921), ({ const Value t294992[] = {t_119420}; call(G.h3_6465, undefined, t294992, uint32_t(1)); }), TX(2776)});
}
// side8 187132
Value w22942(const Call& c) { Globals& G = *now_; (void)c;   const Value r_119542 = c.fn->held_()[0];  const Value t295463 = c[0]; needObject(t295463); Value i_119549 = get(t295463, NM(141), SITE(198526)); Value coat3_119550 = get(t295463, NM(1185), SITE(198527)); Value by3_119551 = get(t295463, NM(1612), SITE(198528)); Value name_119552 = c[1]; Value dial_119553 = c[2]; Value wait_119554 = c[3]; Value note2_119555 = c[4]; 
return glue({TX(14815), ({ const Value t295464[] = {made(SHAPE(3178), {i_119549, coat3_119550, by3_119551})}; call(G.pic3_6458, undefined, t295464, uint32_t(1)); }), TX(14201), ({ const Value t295465[] = {name_119552}; call(G.h3_6465, undefined, t295465, uint32_t(1)); }), TX(14817), ({ const Value t295466[] = {note2_119555}; call(G.h3_6465, undefined, t295466, uint32_t(1)); }), TX(53), (truthy(({ const Value t295469 = dial_119553; !truthy(t295469) ? t295469 : get(r_119542, NM(2253), SITE(198530)); })) ? glue({TX(19013), ({ const Value t295467 = dial_119553; ({ const Value t295468[] = {Value(2.0)}; invoke(t295467, NM(195), SITE(198529), t295468, uint32_t(1)); }); }), TX(19014)}) : TX(2)), TX(17590), ({ const Value t295470[] = {wait_119554}; call(G.h3_6465, undefined, t295470, uint32_t(1)); }), TX(19015)});
}
// function 187606
Value w23049(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296139 = G.fresh4_6525; invoke(t296139, NM(556), SITE(199202), nullptr, uint32_t(0)); });
}
// function 187791
Value w23069(const Call& c) { Globals& G = *now_; (void)c;   Box* at18_119781 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119782 = c[0]; Value i_119783 = c[1]; 
if ((Jmod(num(i_119783), 2.0) == 0.0)) {
(void)({ const Value t296206 = G.rum_6846; ({ const Value t296207[] = {Value(Jmax(50.0, num(q2_119782))), Value(0.75), Value(0.6), at18_119781->v}; invoke(t296206, NM(1031), SITE(199276), t296207, uint32_t(4)); }); });
}
(void)(at18_119781->v = add(at18_119781->v, q2_119782));
return undefined;
}
// lampStep 188601
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value t_119889 = c[0]; Value dark5_119890 = c[1]; 
bool p_119891 = less(get(t_119889, NM(1506), SITE(199867)), Value(0.0), 1);
(void)({ Value t296866 = G.lamps3_6630; ({ const bool t296865 = !!truthy(dark5_119890); set(t296866, NM(224), Value(t296865), SITE(199868)); t296865; }); });
if (!p_119891) {
{
(void)({ const bool t296867 = true; set(G.lamps3_6630, NM(1483), Value(t296867), SITE(199869)); t296867; });
(void)call(G.lampUp_6633, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t296870 = G.lamps3_6630; ({ const double t296869 = (truthy(({ const bool t296868 = p_119891; !t296868 ? Value(t296868) : (truthy(get(G.lamps3_6630, NM(1483), SITE(199871))) ? dark5_119890 : get(G.lamps3_6630, NM(2491), SITE(199870))); })) ? 1.0 : 0.0); set(t296870, NM(488), Value(t296869), SITE(199872)); t296869; }); });
(void)({ Value t296872 = G.lamps3_6630; ({ const bool t296871 = (p_119891 && less(get(t_119889, NM(38), SITE(199873)), Value(0.0), 0)); set(t296872, NM(694), Value(t296871), SITE(199874)); t296871; }); });
(void)({ Value t296874 = G.lamps3_6630; ({ const double t296873 = (p_119891 ? Jmax((less(get(t_119889, NM(704), SITE(199876)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_119889, NM(704), SITE(199875))))) : 0.0), 0.0) : 0.0); set(t296874, NM(704), Value(t296873), SITE(199877)); t296873; }); });
(void)({ Value t296876 = G.LAMP9_6635; ({ const bool t296875 = (!!truthy(get(get(G.S36_6506, NM(1099), SITE(199878)), NM(719), SITE(199879))) && !truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0)))); set(t296876, NM(1120), Value(t296875), SITE(199880)); t296875; }); });
Value b_119892 = G.LIGHTS2_6636;
if (({ Value t296879 = ({ const Value t296877 = get(b_119892, NM(18), SITE(199881)); ({ const Value t296878[] = {TX(2519)}; invoke(t296877, NM(2520), SITE(199882), t296878, uint32_t(1)); }); }); !equal(t296879, Value(less(get(G.lamps3_6630, NM(488), SITE(199883)), Value(0.0), 1))); })) {
{
(void)({ const Value t296880 = get(b_119892, NM(18), SITE(199884)); ({ const Value t296881[] = {TX(2519), Value(less(get(G.lamps3_6630, NM(488), SITE(199885)), Value(0.0), 1))}; invoke(t296880, NM(19), SITE(199886), t296881, uint32_t(2)); }); });
(void)({ const Value t296882 = b_119892; ({ const Value t296883[] = {TX(5129), Value(less(get(G.lamps3_6630, NM(488), SITE(199887)), Value(0.0), 1))}; invoke(t296882, NM(81), SITE(199888), t296883, uint32_t(2)); }); });
}
}
return undefined;
}
// function 188853
Value w23205(const Call& c) { (void)c;   const Value e_119923 = c.fn->held_()[0];   
return ({ const Value t297092 = get(e_119923, NM(18), SITE(200081)); ({ const Value t297093[] = {TX(670)}; invoke(t297092, NM(2549), SITE(200082), t297093, uint32_t(1)); }); });
}
// function 189230
Value w23278(const Call& c) { Globals& G = *now_; (void)c;     Value k_120043 = c[0]; 
return listed({k_120043, ({ const Value t297425 = ({ Value t297423; t297423 = ({ const Value t297424 = element(G.SAY3_2111, k_120043); if (t297424.none()) goto L297422; element(t297424, 0.0); }); L297422: t297423; }); truthy(t297425) ? t297425 : get(element(G.SITES_2121, k_120043), NM(65), SITE(200376)); })});
}
// function 189232
Value w23282(const Call& c) { (void)c;     Value l_120047 = c[0]; 
return get(l_120047, NM(65), SITE(200418));
}
// function 189247
Value w23294(const Call& c) { Globals& G = *now_; (void)c;     Value l_120061 = c[0]; Value n3_120062 = c[1]; 
return glue({TX(19390), n3_120062, TX(5114), (equal(n3_120062, get(G.S36_6506, NM(465), SITE(200478))) ? TX(2519) : TX(2)), TX(18617), get(l_120061, NM(65), SITE(200479)), (truthy(({ const bool t297532 = equal(n3_120062, get(G.S36_6506, NM(465), SITE(200480))); !t297532 ? Value(t297532) : lengthOf(({ const Value t297531[] = {n3_120062, call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.changed_4610, undefined, t297531, uint32_t(2)); }), SITE(200481)); })) ? TX(19391) : TX(2)), TX(14817), get(l_120061, NM(49), SITE(200482)), TX(18966)});
}
// function 189314
Value w23335(const Call& c) { (void)c;     Value q2_120127 = c[0]; 
return element(q2_120127, 1.0);
}
// learn2 189321
Value w23340(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297837 = get(G.body2_6480, NM(18), SITE(200742)); ({ const Value t297838[] = {TX(19673), Value(({ Value t297841 = ({ const Value t297839 = G.store4_4979; ({ const Value t297840[] = {TX(5199), Value(0.0)}; invoke(t297839, NM(197), SITE(200743), t297840, uint32_t(2)); }); }); less(t297841, Value(G.LEARN_6765), 0); }))}; invoke(t297837, NM(19), SITE(200744), t297838, uint32_t(2)); }); });
}
// function 189796
Value w23409(const Call& c) { Globals& G = *now_; (void)c;     Value e_120214 = c[0]; 
if (equal(get(get(e_120214, NM(3799), SITE(201196)), NM(50), SITE(201197)), TX(19708))) {
{
(void)({ const Value t298399 = G.drivers_4981; ({ const Value t298400[] = {get(get(e_120214, NM(3799), SITE(201198)), NM(536), SITE(201199))}; invoke(t298399, NM(3844), SITE(201200), t298400, uint32_t(1)); }); });
(void)f6686();
(void)f6683(G.sheet9_6711, Value(true));
}
}
return undefined;
}
// function 189825
Value w23416(const Call& c) { Globals& G = *now_; (void)c;     Value e_120217 = c[0]; 
if (truthy(get(get(get(e_120217, NM(3799), SITE(201206)), NM(80), SITE(201207)), NM(2545), SITE(201208)))) {
{
(void)({ Value t298413 = G.S36_6506; ({ const Value t298412 = get(get(get(e_120217, NM(3799), SITE(201209)), NM(80), SITE(201210)), NM(2545), SITE(201211)); set(t298413, NM(2545), t298412, SITE(201212)); t298412; }); });
(void)({ const Value t298414 = G.store4_4979; ({ const Value t298415[] = {TX(19712), get(G.S36_6506, NM(2545), SITE(201213))}; invoke(t298414, NM(200), SITE(201214), t298415, uint32_t(2)); }); });
(void)f6687();
}
}
return undefined;
}
// fuelTo 190099
Value w23479(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120271 = c[0]; 
return ({ const Value t298575[] = {made(SHAPE(3207), {get(get(G.S36_6506, NM(1099), SITE(201375)), NM(1970), SITE(201376)), get(get(G.S36_6506, NM(1099), SITE(201377)), NM(1979), SITE(201378)), get(get(get(G.S36_6506, NM(1099), SITE(201379)), NM(557), SITE(201380)), NM(251), SITE(201381))}), get(c2_120271, NM(59), SITE(201382))}; call(G.raceFuel_5194, undefined, t298575, uint32_t(2)); });
}
// function 191042
Value w23579(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4599, undefined, nullptr, uint32_t(0));
for (Walk t298989(listed({get(G.tour_6800, NM(150), SITE(201714)), get(G.tour_6800, NM(119), SITE(201715))})); t298989.next();) { Value w_120367 = t298989.now();
if (truthy(w_120367)) {
(void)({ Value t298991; t298991 = ({ const Value t298993 = get(({ const Value t298992[] = {w_120367}; call(G.liveOf_2204, undefined, t298992, uint32_t(1)); }), NM(1461), SITE(201716)); if (t298993.none()) goto L298990; invoke(t298993, NM(199), SITE(201717), nullptr, uint32_t(0)); }); L298990: t298991; });
}
}
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w147, "germanykit.js:12 lines"},
{(const void*)w212, "germanyview.js:108 function"},
{(const void*)f239, "germanydom.js:38 modern"},
{(const void*)w278, "window.js:9 function"},
{(const void*)w285, "window.js:20 function"},
{(const void*)f323, "bends.js:13 off3"},
{(const void*)w384, "road.js:144 function"},
{(const void*)w416, "road.js:27 function"},
{(const void*)f450, "road.js:175 find2"}, {(const void*)w450, "road.js:175 find2"},
{(const void*)f474, "road.js:205 pressure"},
{(const void*)w535, "carforms.js:384 function"},
{(const void*)w538, "carforms.js:384 function"},
{(const void*)w552, "bodylight.js:34 function"},
{(const void*)w816, "figure.js:146 function"},
{(const void*)f826, "figure.js:157 bone2"}, {(const void*)w826, "figure.js:157 bone2"},
{(const void*)w857, "figure.js:206 can"},
{(const void*)w1069, "stationroom.js:79 function"},
{(const void*)g1207, "stationlocal.js:50 function"}, {(const void*)w1207, "stationlocal.js:50 function"},
{(const void*)g1214, "stationlocal.js:54 function"}, {(const void*)w1214, "stationlocal.js:54 function"},
{(const void*)w1310, "stationlocal.js:114 stop"},
{(const void*)w1548, "stationwild.js:65 function"},
{(const void*)g1653, "stationmoonrest.js:32 function"}, {(const void*)w1653, "stationmoonrest.js:32 function"},
{(const void*)f1799, "stationlife.js:235 draw"},
{(const void*)f1815, "africabeasts.js:98 trunk3"},
{(const void*)f1838, "blobs.js:3 inPool"},
{(const void*)w1910, "weather.js:263 function"},
{(const void*)f1999, "roadpaint.js:22 kAt"},
{(const void*)w2004, "roadpaint.js:27 function"},
{(const void*)f2005, "roadpaint.js:30 trace4"},
{(const void*)f2056, "roadpaint.js:75 done2"},
{(const void*)w2069, "roadpaint.js:85 function"},
{(const void*)f2114, "light.js:126 put7"},
{(const void*)f2147, "fans.js:34 P15"},
{(const void*)f2165, "sites.js:312 joint3"},
{(const void*)f2175, "sites.js:318 rag"},
{(const void*)w2183, "sites.js:325 function"},
{(const void*)f2209, "gate.js:26 col"},
{(const void*)f2275, "roadview.js:370 within5"},
{(const void*)f2434, "roadview.js:663 flush2"},
{(const void*)w2518, "roadview.js:824 function"},
{(const void*)f2611, "roadview.js:626 RZ"},
{(const void*)w2636, "roadview.js:776 function"},
{(const void*)f2727, "nevadaview.js:103 footAt2"},
{(const void*)w2921, "africahouses.js:31 front"},
{(const void*)w2946, "africaview.js:88 function"},
{(const void*)w2982, "stalls.js:28 pick"},
{(const void*)f3020, "asiaview.js:97 h4"},
{(const void*)f3034, "asiaview.js:123 r"}, {(const void*)w3034, "asiaview.js:123 r"},
{(const void*)w3130, "asiaplaces.js:104 function"},
{(const void*)f3277, "floridaplaces.js:82 over15"}, {(const void*)w3277, "floridaplaces.js:82 over15"},
{(const void*)w3340, "moonstamp.js:42 lay"},
{(const void*)w3404, "mooncity.js:97 function"},
{(const void*)f3499, "mooncity.js:191 cave"}, {(const void*)w3499, "mooncity.js:191 cave"},
{(const void*)w3587, "moonlockview.js:67 function"},
{(const void*)w3614, "moonlockview.js:121 paint"},
{(const void*)f3634, "dreamview.js:16 suit"},
{(const void*)w3637, "dreamview.js:21 function"},
{(const void*)w3662, "dreamview.js:90 function"},
{(const void*)w3709, "japankit.js:160 function"},
{(const void*)w3718, "japankit.js:170 function"},
{(const void*)f3733, "japantokyo.js:44 planned"},
{(const void*)w3824, "japantokyo.js:197 function"},
{(const void*)f3830, "japantokyo.js:206 ok2"},
{(const void*)f3861, "japantowns.js:22 gate2"},
{(const void*)w4084, "earth.js:39 function"},
{(const void*)f4324, "stakes.js:20 board6"},
{(const void*)f4327, "stop.js:18 near14"},
{(const void*)w4432, "form3.js:158 function"},
{(const void*)w4503, "form3.js:203 function"},
{(const void*)f4522, "houses.js:26 afar"},
{(const void*)f4530, "houses.js:32 rise"},
{(const void*)f4538, "houses.js:41 at18"}, {(const void*)w4538, "houses.js:41 at18"},
{(const void*)f4651, "meet.js:93 P15"},
{(const void*)f4679, "lines.js:7 X"},
{(const void*)w4800, "skin.js:37 function"},
{(const void*)w4876, "solid.js:65 function"},
{(const void*)w4881, "solid.js:68 function"},
{(const void*)f4889, "solid.js:71 hub2"},
{(const void*)f4921, "solid.js:82 edge7"}, {(const void*)w4921, "solid.js:82 edge7"},
{(const void*)w4966, "solid.js:134 function"},
{(const void*)w5042, "traffic.js:56 function"},
{(const void*)f5223, "order.js:9 order2"},
{(const void*)f5282, "stage.js:18 print"},
{(const void*)w5288, "board.js:27 function"},
{(const void*)w5388, "builder.js:89 function"},
{(const void*)w5393, "builder.js:104 function"},
{(const void*)w5465, "builder.js:59 function"},
{(const void*)f5518, "story.js:550 scene3"}, {(const void*)w5518, "story.js:550 scene3"},
{(const void*)f5589, "career.js:188 pay2"}, {(const void*)w5589, "career.js:188 pay2"},
{(const void*)f5684, "career.js:660 skyFor"},
{(const void*)w5701, "career.js:719 function"},
{(const void*)f5743, "career.js:812 recordRun"},
{(const void*)w5773, "career.js:890 south"},
{(const void*)w5855, "shoprudy.js:25 function"},
{(const void*)f5945, "shopunder.js:31 oil2"},
{(const void*)w5947, "shopunder.js:33 function"},
{(const void*)f6044, "shopdrive.js:17 plan7"}, {(const void*)w6044, "shopdrive.js:17 plan7"},
{(const void*)f6055, "shopdrive.js:34 wall6"},
{(const void*)w6056, "shopdrive.js:36 function"},
{(const void*)w6157, "shophome.js:115 function"},
{(const void*)f6162, "shopshed.js:10 v10"}, {(const void*)w6162, "shopshed.js:10 v10"},
{(const void*)f6268, "shopshed.js:236 loses"}, {(const void*)w6268, "shopshed.js:236 loses"},
{(const void*)w6273, "shopshed.js:240 function"},
{(const void*)w6316, "shopshed.js:277 at"},
{(const void*)w6352, "shoppaint.js:32 function"},
{(const void*)w6375, "shopacts.js:23 function"},
{(const void*)w6472, "shoplines.js:39 function"},
{(const void*)f6686, "main.js:501 front5"},
{(const void*)w6701, "main.js:547 function"},
{(const void*)w6829, "draw.js:178 lens"},
{(const void*)w6908, "draw.js:289 function"},
{(const void*)w7015, "dials2.js:133 live"},
{(const void*)w7152, "dials.js:6 clamp2"},
{(const void*)w7185, "dials.js:82 win"},
{(const void*)w7245, "dials.js:152 two"},
{(const void*)w7261, "dials.js:193 live"},
{(const void*)w7328, "dials.js:366 function"},
{(const void*)w7370, "dials.js:416 function"},
{(const void*)w7435, "dials.js:537 dim15"},
{(const void*)w7437, "dials.js:549 ink"},
{(const void*)w7451, "dials.js:583 health"},
{(const void*)w7474, "clocks.js:18 v"},
{(const void*)w7480, "clocks.js:23 v"},
{(const void*)w7512, "clocks.js:138 on"},
{(const void*)w7563, "clocks.js:252 function"},
{(const void*)w7617, "report.js:18 function"},
{(const void*)w7619, "report.js:20 function"},
{(const void*)w7688, "roadshape.js:56 taper"},
{(const void*)w7699, "motion.js:34 rnd"},
{(const void*)w7730, "shelter.js:16 function"},
{(const void*)w7844, "form.js:40 rect"},
{(const void*)w7925, "germanyview.js:88 over"},
{(const void*)w8045, "pumproofs.js:24 nevada"},
{(const void*)w8127, "germanystation.js:81 shop"},
{(const void*)w8275, "germanysights.js:33 function"},
{(const void*)w8327, "germanysights.js:133 logistics"},
{(const void*)w8403, "germanyland.js:71 share"},
{(const void*)w8571, "meadow.js:22 thirst"},
{(const void*)w8597, "loads.js:24 function"},
{(const void*)w8619, "carlines.js:69 constructor"},
{(const void*)w8660, "paint.js:93 keeps"},
{(const void*)w8694, "bones.js:39 lines"},
{(const void*)w8752, "carart.js:1167 function"},
{(const void*)w8820, "roadfine.js:39 sits"},
{(const void*)w8827, "roadfine.js:45 seats"},
{(const void*)w8939, "roadfast.js:34 beside"},
{(const void*)w8956, "roadfast.js:69 end"},
{(const void*)w9130, "roadhand.js:182 function"},
{(const void*)w9157, "roadpast.js:27 may"},
{(const void*)w9241, "traffic.js:153 pull"},
{(const void*)w9509, "roadside.js:109 free_"},
{(const void*)w9561, "stationroom.js:24 function"},
{(const void*)g9793, "stationplays.js:90 function"}, {(const void*)w9793, "stationplays.js:90 function"},
{(const void*)g9845, "stationplays.js:120 function"}, {(const void*)w9845, "stationplays.js:120 function"},
{(const void*)w10026, "stationlife.js:220 function"},
{(const void*)w10045, "stationlife.js:248 disc"},
{(const void*)w10061, "stationlife.js:260 bowl"},
{(const void*)w10078, "stationlife.js:263 basin"},
{(const void*)w10207, "shopthings.js:1 engine"},
{(const void*)w10213, "shopthings.js:1 hoist"},
{(const void*)w10359, "cloudpaint.js:10 function"},
{(const void*)w10383, "cloudpaint.js:113 calm"},
{(const void*)w10385, "cloudpaint.js:136 function"},
{(const void*)w10422, "cloudpaint.js:201 function"},
{(const void*)w10467, "clouds.js:194 ink"},
{(const void*)w10479, "weather.js:75 kind"},
{(const void*)w10495, "weather.js:108 field"},
{(const void*)w10523, "wild.js:9 when"},
{(const void*)w10524, "wild.js:10 when"},
{(const void*)f10671, "weatherview.js:161 pale2"},
{(const void*)w10674, "weatherview.js:187 grit"},
{(const void*)w10705, "shopthings.js:47 lying"},
{(const void*)w10907, "light.js:31 function"},
{(const void*)w10965, "sites.js:33 gable"},
{(const void*)w10981, "sites.js:57 parasol"},
{(const void*)f11041, "sites.js:138 cane2"},
{(const void*)w11212, "alpssights.js:29 villa"},
{(const void*)w11463, "alps.js:45 function"},
{(const void*)w11470, "alps.js:65 function"},
{(const void*)w11482, "tow.js:6 function"},
{(const void*)w11509, "nevadaview.js:31 saguaro"},
{(const void*)w11540, "nevadaview.js:157 function"},
{(const void*)w11542, "nevadaview.js:163 diner"},
{(const void*)w11656, "nevadaland.js:8 range2"},
{(const void*)w11701, "nevadaland.js:125 function"},
{(const void*)w11720, "nevadaland.js:182 function"},
{(const void*)w11965, "nevadalittles.js:58 slottour"},
{(const void*)w12030, "nevadalittles.js:134 function"},
{(const void*)w12085, "nevadacity.js:11 function"},
{(const void*)f12098, "nevadacity.js:48 w"},
{(const void*)w12130, "nevadacity.js:113 raftcamp"},
{(const void*)w12156, "nevada.js:65 function"},
{(const void*)w12229, "africahouses.js:34 smoke2"},
{(const void*)w12287, "africalittles.js:52 meerkats"},
{(const void*)w12288, "africalittles.js:53 tortoises"},
{(const void*)w12325, "africalittles.js:83 tailor"},
{(const void*)w12334, "africalittles.js:94 whalebones"},
{(const void*)w12396, "africaview.js:55 function"},
{(const void*)w12464, "stalls.js:22 function"},
{(const void*)w12502, "africamarket.js:28 shoes"},
{(const void*)w12558, "asiaview.js:20 neonText2"},
{(const void*)w12593, "asiaview.js:61 bamboo"},
{(const void*)w12646, "asiaview.js:270 sampans"},
{(const void*)w12817, "asiaplaces.js:218 function"},
{(const void*)w12830, "asiaplaces.js:241 latex"},
{(const void*)w12867, "africaplaces.js:94 lot"},
{(const void*)w12981, "africa.js:14 plain4"},
{(const void*)w13008, "africa.js:77 dry"},
{(const void*)w13046, "asiabazaar.js:14 function"},
{(const void*)w13113, "asia.js:5 early"},
{(const void*)w13124, "asia.js:20 beach2"},
{(const void*)w13194, "floridaview.js:31 sawgrass"},
{(const void*)w13365, "floridaplaces.js:13 folkAt"},
{(const void*)w13392, "floridaplaces.js:147 megayacht"},
{(const void*)w13406, "floridaplaces.js:161 function"},
{(const void*)w13417, "floridaplaces.js:172 towngate"},
{(const void*)w13473, "floridaplaces.js:226 function"},
{(const void*)f13509, "floridaplaces.js:262 x"},
{(const void*)w13520, "floridaplaces.js:278 carriage"},
{(const void*)w13689, "moonstamp.js:17 line"},
{(const void*)w13798, "moontown.js:90 chess"},
{(const void*)f13978, "moonsights.js:38 hold4"},
{(const void*)w13979, "moonsights.js:46 watchers"},
{(const void*)w14014, "moonstation.js:72 function"},
{(const void*)w14035, "dreamview.js:25 leap2"},
{(const void*)w14244, "japantokyo.js:156 function"},
{(const void*)w14296, "japanplaces.js:31 drivingrange"},
{(const void*)w14417, "japanlittles.js:65 function"},
{(const void*)w14440, "japanlittles.js:89 kimonos"},
{(const void*)w14446, "japanlittles.js:92 policebox"},
{(const void*)w14447, "japanlittles.js:93 postbox"},
{(const void*)w14588, "track.js:22 lead"},
{(const void*)w14633, "stamps.js:24 function"},
{(const void*)w14652, "stamps.js:44 function"},
{(const void*)w14682, "gorge.js:31 grown4"},
{(const void*)w14824, "rails.js:73 wagon"},
{(const void*)f14901, "close.js:19 P15"},
{(const void*)w14979, "moon.js:74 function"},
{(const void*)f15044, "moon.js:130 mine6"},
{(const void*)f15045, "moon.js:130 at18"},
{(const void*)w15112, "moon.js:161 function"},
{(const void*)w15129, "moon.js:167 bridge"},
{(const void*)w15280, "loose.js:4 mix9"},
{(const void*)w15336, "wetland.js:6 ditch"},
{(const void*)w15555, "scene.js:282 col"},
{(const void*)f15569, "scene.js:289 up6"},
{(const void*)w15628, "scene.js:361 function"},
{(const void*)w15967, "traffic.js:278 lid"},
{(const void*)w16107, "traffic.js:516 lid"},
{(const void*)w16341, "young.js:186 dash"},
{(const void*)w16345, "young.js:226 front"},
{(const void*)w16408, "street.js:4 sym"},
{(const void*)w16498, "icons.js:34 wheelM"},
{(const void*)w16524, "icons.js:360 dash"},
{(const void*)w16548, "icons.js:638 bonnet"},
{(const void*)w16639, "cars2.js:189 bonnet"},
{(const void*)w16679, "groupc.js:75 draw"},
{(const void*)f16702, "hoods.js:18 row8"},
{(const void*)w16735, "hoods.js:72 draw"},
{(const void*)w16776, "out.js:6 function"},
{(const void*)w16874, "mirror.js:17 at"},
{(const void*)w16917, "herd.js:23 function"},
{(const void*)w16918, "herd.js:25 function"},
{(const void*)w16980, "folk.js:26 function"},
{(const void*)w16994, "yard.js:42 paint"},
{(const void*)w17016, "rubber.js:26 black"},
{(const void*)w17163, "view.js:94 function"},
{(const void*)w17180, "view.js:132 gleam"},
{(const void*)w17242, "room.js:50 base11"},
{(const void*)w17276, "street.js:17 door"},
{(const void*)w17322, "cars3.js:2 crank5"},
{(const void*)w17397, "glass.js:3 mix12"},
{(const void*)w17414, "fork.js:11 lensOf"},
{(const void*)w17425, "heat.js:8 constructor"},
{(const void*)w17473, "scene.js:152 helmOff"},
{(const void*)w17552, "scene.js:482 doused"},
{(const void*)w17687, "ride.js:57 ahead"},
{(const void*)w17794, "garage.js:16 chip2"},
{(const void*)w17832, "garage.js:72 function"},
{(const void*)w17886, "evening.js:57 function"},
{(const void*)w17953, "crowd.js:227 function"},
{(const void*)w18059, "surroundlife.js:59 function"},
{(const void*)w18122, "surroundlife.js:126 function"},
{(const void*)w18141, "surroundlife.js:146 function"},
{(const void*)w18189, "surroundlife.js:197 function"},
{(const void*)w18284, "surround.js:85 function"},
{(const void*)w18409, "surround.js:222 function"},
{(const void*)w18601, "announcer.js:24 function"},
{(const void*)w18619, "announcer.js:48 function"},
{(const void*)g18622, "announcer.js:54 load"}, {(const void*)w18622, "announcer.js:54 load"},
{(const void*)w18665, "announcer.js:90 say"},
{(const void*)w18667, "announcer.js:91 function"},
{(const void*)f18753, "stage.js:119 pts3"},
{(const void*)w18808, "venue.js:54 lanes"},
{(const void*)w18837, "venue.js:107 function"},
{(const void*)w18917, "board.js:23 well"},
{(const void*)w18938, "board.js:97 say6"},
{(const void*)w18945, "wheel.js:7 clamp25"},
{(const void*)w19042, "reins.js:21 drop"},
{(const void*)w19154, "tour.js:223 draw"},
{(const void*)w19241, "hello.js:26 function"},
{(const void*)w19386, "rivals.js:84 soon"},
{(const void*)w19427, "yearday.js:3 seasonOf"},
{(const void*)w19478, "story.js:107 then"},
{(const void*)w19542, "story.js:229 lines"},
{(const void*)w19562, "story.js:260 log"},
{(const void*)w19602, "story.js:322 none"},
{(const void*)w19690, "story.js:481 function"},
{(const void*)w19705, "story.js:508 function"},
{(const void*)w19715, "story.js:516 function"},
{(const void*)w19725, "roadwords.js:33 ok"},
{(const void*)w19822, "career.js:246 ready6"},
{(const void*)w19842, "career.js:299 function"},
{(const void*)w19845, "career.js:300 function"},
{(const void*)w19984, "career.js:503 ok"},
{(const void*)w20026, "career.js:565 work"},
{(const void*)w20061, "career.js:602 function"},
{(const void*)w20169, "career.js:955 guard"},
{(const void*)w20309, "career.js:1054 function"},
{(const void*)w20419, "shoprudy.js:61 function"},
{(const void*)w20439, "shoprudy.js:69 function"},
{(const void*)w20544, "shopollie.js:1 act"},
{(const void*)w20638, "shopollie.js:106 function"},
{(const void*)w20685, "shopollie.js:177 function"},
{(const void*)w20776, "shopdrive.js:6 function"},
{(const void*)w20802, "shopdrive.js:65 function"},
{(const void*)w20876, "shophome.js:94 function"},
{(const void*)w20963, "shopshed.js:34 cheese"},
{(const void*)w21066, "shopshed.js:177 function"},
{(const void*)w21170, "shoplife.js:31 at"},
{(const void*)w21204, "shoplife.js:42 function"},
{(const void*)w21221, "shoplife.js:47 at"},
{(const void*)w21233, "shoplife.js:55 function"},
{(const void*)w21264, "shopvoice.js:44 part"},
{(const void*)w21382, "shop.js:71 state"},
{(const void*)w21435, "shopview.js:13 function"},
{(const void*)w21438, "shopview.js:18 save"},
{(const void*)w21596, "firstplaces.js:7 rng7"},
{(const void*)w21725, "firstevening.js:66 step"},
{(const void*)w21913, "lastweek.js:79 function"},
{(const void*)w21948, "weekcard.js:55 page3"},
{(const void*)w21971, "weekcard.js:88 live"},
{(const void*)w21973, "weekcard.js:90 tip"},
{(const void*)w22008, "weekcard.js:113 back"},
{(const void*)w22041, "weekcard.js:135 function"},
{(const void*)w22101, "weekcard.js:175 function"},
{(const void*)w22116, "weekcard.js:185 doomtruth"},
{(const void*)w22129, "weekcard.js:191 function"},
{(const void*)w22188, "storyart.js:42 table9"},
{(const void*)w22200, "storyart.js:59 shed3"},
{(const void*)w22413, "storyart.js:181 function"},
{(const void*)w22433, "storyart.js:189 function"},
{(const void*)w22797, "careerview.js:65 bars6"},
{(const void*)w22805, "careerview.js:72 ctx"},
{(const void*)w22870, "careerview.js:152 function"},
{(const void*)w22882, "careerview.js:160 bark"},
{(const void*)w22942, "careerview.js:221 side8"},
{(const void*)w23049, "main.js:86 function"},
{(const void*)w23069, "main.js:125 function"},
{(const void*)w23146, "main.js:279 lampStep"},
{(const void*)w23205, "main.js:309 function"},
{(const void*)w23278, "main.js:393 function"},
{(const void*)w23282, "main.js:395 function"},
{(const void*)w23294, "main.js:406 function"},
{(const void*)w23335, "main.js:432 function"},
{(const void*)w23340, "main.js:438 learn2"},
{(const void*)w23409, "main.js:500 function"},
{(const void*)w23416, "main.js:506 function"},
{(const void*)w23479, "main.js:544 fuelTo"},
{(const void*)w23579, "main.js:718 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
