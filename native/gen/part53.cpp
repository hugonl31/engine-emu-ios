#include "game.hpp"
// function 9135
Value w13(const Call& c) { (void)c;   const double lean6_8594 = num(c.fn->held_()[0]); const double R6_8589 = num(c.fn->held_()[1]); const double hy2_8595 = num(c.fn->held_()[2]);  Value e_8629 = c[0]; 
return listed({Value((lean6_8594 + ((std::cos((num(e_8629) * 1.047)) * R6_8589) * 0.24))), Value((hy2_8595 + ((std::sin((num(e_8629) * 1.047)) * R6_8589) * 0.22)))});
}
// r4 10627
double f63(Box* s2_9071) { 
return (num((s2_9071->v = Value(Jmod((num(s2_9071->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9071)); }
// function 13546
Value w121(const Call& c) { (void)c;     Value v_9408 = c[0]; 
return Value((num(v_9408) * 0.45));
}
// parts3 19732
Value f188(Value J4_9979, Value o_9980) { Globals& G = *now_; if (missing(o_9980)) o_9980 = Value(object()); 
Value top3_9981 = ({ const Value t2699 = get(o_9980, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_9979, NM(258), SITE(1236)), SITE(1237)))); }); Value l_9982 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_9979}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_9983 = element(t2701, 0.0); Value back6_9984 = element(t2701, 1.0);
if (!truthy(top3_9981)) {
(void)f189(1.0, l_9982, hips2_9983, J4_9979, o_9980);
}
(void)f190(1.0, undefined, J4_9979, l_9982);
if (!truthy(top3_9981)) {
(void)f189(0.0, l_9982, hips2_9983, J4_9979, o_9980);
}
(void)({ const Value t2702 = l_9982; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_9979, NM(254), SITE(1238)), get(J4_9979, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_9979, NM(254), SITE(1240)), get(J4_9979, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_9981) ? ({ const Value t2708 = back6_9984; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_9984)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_9980, NM(270), SITE(1244)), J4_9979, l_9982);
return l_9982;
}
// function 19938
Value w218(const Call& c) { (void)c;     Value h4_10160 = c[0]; Value v_10161 = c[1]; 
return Value((less(v_10161, Value(35.0), 1) || (std::fabs(num(h4_10160)) > (less(v_10161, Value(14.0), 1) ? 50.0 : 95.0))));
}
// function 23621
Value w261(const Call& c) { (void)c;     Value t_10520 = c[0]; 
return ({ const Value t3683 = t_10520; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// at19 37930
double f390(double X2_11364, Value m4_11365, Value w_11328, Value side8_11332, bool front7_11346, Value q2_11336) { Globals& G = *now_; 
Value S44_11366 = ({ const Value t6018 = w_11328; ({ const Value t6019[] = {Value(X2_11364)}; invoke(t6018, NM(497), SITE(3686), t6019, uint32_t(1)); }); }); double k2_11367 = (less(side8_11332, Value(0.0), 0) ? (num(({ const Value t6020[] = {S44_11366}; call(G.farOf_299, undefined, t6020, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6021[] = {S44_11366}; call(G.nearOf_298, undefined, t6021, uint32_t(1)); }))));
return (front7_11346 ? (truthy(get(q2_11336, NM(491), SITE(3687))) ? ((k2_11367 + 7.2) + (2.9 * num(m4_11365))) : Jmax((k2_11367 + 2.0), (27.4 - (3.2 * num(m4_11365))))) : ((k2_11367 + 1.5) + (4.2 * num(m4_11365))));
}
// tube 39747
Value w496(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11887 = num(c.fn->held_()[1]); const Value css12_11883 = c.fn->held_()[2]; const Value L5_11885 = c.fn->held_()[3]; const Value c2_11882 = c.fn->held_()[4];  Value a2_12000 = c[0]; Value b_12001 = c[1]; Value w_12002 = c[2]; Value h4_12003 = c[3]; Value q2_12004 = c[4]; Value t6880 = c[5]; if (t6880.undef()) t6880 = w_12002; Value w1_12005 = t6880; 
double e_12006 = ((num(w_12002) - num(w1_12005)) / 2.0);
(void)({ const Value t6881 = P15_11900->v; ({ const Value t6882[] = {f497(0.0, 1.0, a2_12000, w_12002, b_12001, e_12006, w1_12005, h4_12003), q2_12004, Value(false)}; invoke(t6881, NM(562), SITE(4290), t6882, uint32_t(3)); }); });
if (((m3_11887 * num(w_12002)) > 2.0)) {
{
(void)({ const Value t6883 = P15_11900->v; ({ const Value t6884[] = {f497(0.62, 1.0, a2_12000, w_12002, b_12001, e_12006, w1_12005, h4_12003), Value(0.16)}; invoke(t6883, NM(215), SITE(4291), t6884, uint32_t(2)); }); });
(void)({ const Value t6885 = P15_11900->v; ({ const Value t6886[] = {f497(0.84, 1.0, a2_12000, w_12002, b_12001, e_12006, w1_12005, h4_12003), Value(0.16)}; invoke(t6885, NM(215), SITE(4292), t6886, uint32_t(2)); }); });
(void)({ const Value t6887 = P15_11900->v; ({ const Value t6888[] = {f497(0.1, 0.28, a2_12000, w_12002, b_12001, e_12006, w1_12005, h4_12003)}; invoke(t6887, NM(314), SITE(4293), t6888, uint32_t(1)); }); });
(void)({ const Value t6890 = ({ const Value t6889[] = {G.WHITE3_1156, Value((0.12 * num(get(L5_11885, NM(576), SITE(4294)))))}; call(css12_11883, undefined, t6889, uint32_t(2)); }); set(c2_11882, NM(27), t6890, SITE(4295)); t6890; });
(void)({ const Value t6891 = c2_11882; invoke(t6891, NM(204), SITE(4296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6892 = P15_11900->v; ({ const Value t6893[] = {listed({listed({listed({a2_12000, b_12001}), listed({add(a2_12000, Value(e_12006)), add(b_12001, h4_12003)}), listed({Value((num(add(a2_12000, w_12002)) - e_12006)), add(b_12001, h4_12003)}), listed({add(a2_12000, w_12002), b_12001})})})}; invoke(t6892, NM(210), SITE(4297), t6893, uint32_t(1)); }); });
return undefined;
}
// function 41521
Value w568(const Call& c) { (void)c;     Value q2_12701 = c[0]; 
return Value(less(element(q2_12701, 1.0), Value(10.0), 0));
}
// lanes2 49087
Value f796(Value s2_14012, Value across4_13478, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466, Box* land2_13432, Box* REG_13433) { 
return get(f789(s2_14012, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466, land2_13432, REG_13433), NM(763), SITE(6894));
}
Value w796(const Call& c) { (void)c; const Value across4_13478 = c.fn->held_()[0]; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f796(c[0], across4_13478, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466, land2_13432, REG_13433)); }
// function 49103
Value w801(const Call& c) { (void)c;     Value R6_14028 = c[0]; 
return ({ const Value t10982 = get(R6_14028, NM(764), SITE(6907)); truthy(t10982) ? t10982 : Value(0.0); });
}
// fiddle 57572
Value w1033(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value L5_15323 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3]; const Value x_15335 = c.fn->held_()[4]; const Value y_15336 = c.fn->held_()[5]; const Value line10_15328 = c.fn->held_()[6]; const Value c2_15324 = c.fn->held_()[7]; const Value w_15325 = c.fn->held_()[8];   
Value a2_15392 = listed({add(element(S44_15332, 0.0), Value(0.1)), add(element(S44_15332, 1.0), Value(0.07))});
(void)({ Value t14176 = listed({a2_15392, listed({add(element(L5_15323, 0.0), Value(0.1)), add(element(L5_15323, 1.0), Value(0.02))})}); f964(t14176, 0.03, ({ const Value t14175[] = {TX(868)}; call(tint4_15327, undefined, t14175, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14177[] = {add(element(a2_15392, 0.0), Value(0.06)), element(a2_15392, 1.0), Value(0.08), ({ const Value t14178[] = {TX(871)}; call(tint4_15327, undefined, t14178, uint32_t(1)); })}; call(disc2_15331, undefined, t14177, uint32_t(4)); });
(void)({ const Value t14179[] = {add(element(a2_15392, 0.0), Value(0.17)), Value((num(element(a2_15392, 1.0)) - 0.005)), Value(0.065), ({ const Value t14180[] = {TX(871)}; call(tint4_15327, undefined, t14180, uint32_t(1)); })}; call(disc2_15331, undefined, t14179, uint32_t(4)); });
(void)({ Value t14182 = listed({listed({Value((num(x_15335) - 0.1)), Value((num(y_15336) - 0.3))}), listed({add(x_15335, Value(0.08)), add(y_15336, Value(0.3))})}); f964(t14182, 0.014, ({ const Value t14181[] = {TX(872)}; call(tint4_15327, undefined, t14181, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// eyeAt 58682
Value w1098(const Call& c) { Globals& G = *now_; (void)c;   const bool near15_15432 = truthy(c.fn->held_()[0]); const double px3_15426 = num(c.fn->held_()[1]); const bool blink2_15449 = truthy(c.fn->held_()[2]); Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15443 = c.fn->held_()[4]; const Value hcol_15442 = c.fn->held_()[5]; const Value iris_15729 = c.fn->held_()[6]; const Value q2_15422 = c.fn->held_()[7];  Value X_15733 = c[0]; Value Y_15734 = c[1]; Value r4_15735 = c[2]; 
if ((!near15_15432 && (px3_15426 < 20.0))) {
return undefined;
}
if (blink2_15449) {
{
(void)({ const Value t15687 = c2_15416->v; invoke(t15687, NM(119), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15688 = c2_15416->v; ({ const Value t15689[] = {Value((num(X_15733) - num(r4_15735))), Y_15734}; invoke(t15688, NM(326), SITE(10038), t15689, uint32_t(2)); }); });
(void)({ const Value t15690 = c2_15416->v; ({ const Value t15691[] = {add(X_15733, r4_15735), Value((num(Y_15734) - (num(r4_15735) * 0.2)))}; invoke(t15690, NM(276), SITE(10039), t15691, uint32_t(2)); }); });
(void)({ const Value t15692 = ink2_15443; set(c2_15416->v, NM(289), t15692, SITE(10040)); t15692; });
(void)({ Value t15694 = c2_15416->v; ({ const double t15693 = (num(r4_15735) * 0.5); set(t15694, NM(290), Value(t15693), SITE(10041)); t15693; }); });
(void)({ const Value t15695 = c2_15416->v; invoke(t15695, NM(291), SITE(10042), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15696 = c2_15416->v; invoke(t15696, NM(119), SITE(10043), nullptr, uint32_t(0)); });
(void)({ const Value t15697 = c2_15416->v; ({ const Value t15698[] = {X_15733, Y_15734, Value((num(r4_15735) * 1.18)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15697, NM(275), SITE(10044), t15698, uint32_t(5)); }); });
(void)({ Value t15701 = c2_15416->v; ({ const Value t15700 = ({ const Value t15699[] = {hcol_15442, TX(926), Value(0.5)}; call(G.blend3_1878, undefined, t15699, uint32_t(3)); }); set(t15701, NM(27), t15700, SITE(10045)); t15700; }); });
(void)({ const Value t15702 = c2_15416->v; invoke(t15702, NM(204), SITE(10046), nullptr, uint32_t(0)); });
(void)({ const Value t15703 = c2_15416->v; invoke(t15703, NM(119), SITE(10047), nullptr, uint32_t(0)); });
(void)({ const Value t15704 = c2_15416->v; ({ const Value t15705[] = {X_15733, Y_15734, r4_15735, Value(0.0), Value(G.TAU17_1863)}; invoke(t15704, NM(275), SITE(10048), t15705, uint32_t(5)); }); });
(void)({ const Value t15706 = iris_15729; set(c2_15416->v, NM(27), t15706, SITE(10049)); t15706; });
(void)({ const Value t15707 = c2_15416->v; invoke(t15707, NM(204), SITE(10050), nullptr, uint32_t(0)); });
(void)({ const Value t15708 = c2_15416->v; invoke(t15708, NM(119), SITE(10051), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15710 = ({ const Value t15709 = get(q2_15422, NM(506), SITE(10052)); !truthy(t15709) ? t15709 : Value(!truthy(get(q2_15422, NM(1013), SITE(10053)))); }); truthy(t15710) ? t15710 : get(q2_15422, NM(1024), SITE(10054)); }))) {
(void)({ const Value t15711 = c2_15416->v; ({ const Value t15712[] = {X_15733, Y_15734, Value((truthy(get(q2_15422, NM(1024), SITE(10055))) ? (num(r4_15735) * 0.34) : (num(r4_15735) * 0.75))), Value((truthy(get(q2_15422, NM(1024), SITE(10056))) ? (num(r4_15735) * 0.85) : (num(r4_15735) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15711, NM(324), SITE(10057), t15712, uint32_t(7)); }); });
} else {
(void)({ const Value t15713 = c2_15416->v; ({ const Value t15714[] = {X_15733, Y_15734, Value((num(r4_15735) * 0.74)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15713, NM(275), SITE(10058), t15714, uint32_t(5)); }); });
}
(void)({ const Value t15715 = TX(926); set(c2_15416->v, NM(27), t15715, SITE(10059)); t15715; });
(void)({ const Value t15716 = c2_15416->v; invoke(t15716, NM(204), SITE(10060), nullptr, uint32_t(0)); });
if ((px3_15426 > 34.0)) {
{
(void)({ const Value t15717 = c2_15416->v; invoke(t15717, NM(119), SITE(10061), nullptr, uint32_t(0)); });
(void)({ const Value t15718 = c2_15416->v; ({ const Value t15719[] = {add(X_15733, Value((num(r4_15735) * 0.3))), add(Y_15734, Value((num(r4_15735) * 0.4))), Value((num(r4_15735) * 0.28)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15718, NM(275), SITE(10062), t15719, uint32_t(5)); }); });
(void)({ const Value t15720 = TX(980); set(c2_15416->v, NM(27), t15720, SITE(10063)); t15720; });
(void)({ const Value t15721 = c2_15416->v; invoke(t15721, NM(204), SITE(10064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// part3 59797
Value f1126(Value key7_16063, Value box11_16064, Value f3_16065, Box* c2_15986, Value q2_15991, Value base11_15996, Value fine2_15999, Value near15_15998, Value close3_16000, Value al_16001, Box* A3_16021, Value K2_15993) { Globals& G = *now_; 
return ({ const Value t16935[] = {c2_15986->v, add(add(add(add(add(key7_16063, (truthy(get(q2_15991, NM(1006), SITE(10720))) ? TX(1031) : TX(1032))), base11_15996), fine2_15999), near15_15998), close3_16000), box11_16064, Value(function(w1127, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15986), 0), al_16001, Value(reinterpret_cast<uint64_t>(A3_16021), 0), K2_15993, f3_16065}, 2))}; call(G.still5_1884, undefined, t16935, uint32_t(4)); });
}
// function 62641
Value w1259(const Call& c) { (void)c;   const Value x_16992 = c.fn->held_()[0];  const Value t19440 = listOf(c[0]); Value u_16993 = element(t19440, 0.0); Value v_16994 = element(t19440, 1.0); 
return listed({add(x_16992, u_16993), v_16994});
}
// slab4 63272
Value f1272(Value xa_17075, Value xb_17076, Value za_17077, Value zb_17078, Value q2_17079, Value al_17080, Value X0_17048, Value X1_17049, Value c2_17041, Value css12_17043, Value PX_17046, Value PY_17047, Value world_17042) { Globals& G = *now_; if (missing(al_17080)) al_17080 = Value(1.0); 
if ((less(xb_17076, X0_17048, 0) || less(xa_17075, X1_17049, 1))) {
return undefined;
}
(void)({ const Value t19616 = c2_17041; invoke(t19616, NM(119), SITE(12493), nullptr, uint32_t(0)); });
(void)({ const Value t19617 = c2_17041; ({ Arr* t19618 = array(1); spread(t19618, f1269(xa_17075, za_17077, PX_17046, PY_17047, world_17042)); const Value t19618r = invoke(t19617, NM(326), SITE(12494), t19618->a, uint32_t(t19618->n)); keep(t19618); t19618r; }); });
(void)({ const Value t19619 = c2_17041; ({ Arr* t19620 = array(1); spread(t19620, f1269(xb_17076, za_17077, PX_17046, PY_17047, world_17042)); const Value t19620r = invoke(t19619, NM(276), SITE(12495), t19620->a, uint32_t(t19620->n)); keep(t19620); t19620r; }); });
(void)({ const Value t19621 = c2_17041; ({ Arr* t19622 = array(1); spread(t19622, f1269(xb_17076, zb_17078, PX_17046, PY_17047, world_17042)); const Value t19622r = invoke(t19621, NM(276), SITE(12496), t19622->a, uint32_t(t19622->n)); keep(t19622); t19622r; }); });
(void)({ const Value t19623 = c2_17041; ({ Arr* t19624 = array(1); spread(t19624, f1269(xa_17075, zb_17078, PX_17046, PY_17047, world_17042)); const Value t19624r = invoke(t19623, NM(276), SITE(12497), t19624->a, uint32_t(t19624->n)); keep(t19624); t19624r; }); });
(void)({ const Value t19625 = c2_17041; invoke(t19625, NM(277), SITE(12498), nullptr, uint32_t(0)); });
(void)({ const Value t19627 = ({ const Value t19626[] = {q2_17079, al_17080}; call(css12_17043, undefined, t19626, uint32_t(2)); }); set(c2_17041, NM(27), t19627, SITE(12499)); t19627; });
(void)({ const Value t19628[] = {Value(function(w1273, "", 0, {c2_17041}, 2))}; call(G.plain2_1087, undefined, t19628, uint32_t(1)); });
return undefined;
}
Value w1272(const Call& c) { (void)c; const Value X0_17048 = c.fn->held_()[0]; const Value X1_17049 = c.fn->held_()[1]; const Value c2_17041 = c.fn->held_()[2]; const Value css12_17043 = c.fn->held_()[3]; const Value PX_17046 = c.fn->held_()[4]; const Value PY_17047 = c.fn->held_()[5]; const Value world_17042 = c.fn->held_()[6]; return Value(f1272(c[0], c[1], c[2], c[3], c[4], c[5], X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042)); }
// function 63851
Value w1328(const Call& c) { (void)c;   const Value S44_17338 = c.fn->held_()[0];  Value a2_17344 = c[0]; Value i_17345 = c[1]; 
return ({ const Value t20419 = a2_17344; ({ const Value t20420[] = {Value(({ Value t20421 = add(get(S44_17338, NM(7), SITE(12883)), Value(2.4)); (num(t20421) - (num(i_17345) * 1.5)); })), get(a2_17344, NM(493), SITE(12884)), made(SHAPE(270), {Value(0.95)})}; invoke(t20419, NM(1127), SITE(12885), t20420, uint32_t(3)); }); });
}
// function 63886
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17353 = c[0]; 
Value a2_17354 = ({ const Value t20469 = S44_17353; ({ const Value t20470[] = {({ const Value t20471 = S44_17353; ({ const Value t20472[] = {TX(53), TX(1342), TX(1119)}; invoke(t20471, NM(1128), SITE(12909), t20472, uint32_t(3)); }); }), ({ const Value t20473 = S44_17353; ({ const Value t20474[] = {TX(13), TX(9)}; invoke(t20473, NM(1128), SITE(12910), t20474, uint32_t(2)); }); })}; invoke(t20469, NM(1129), SITE(12911), t20470, uint32_t(2)); }); });
(void)({ const double t20475 = 1.0; set(a2_17354, NM(508), Value(t20475), SITE(12912)); t20475; });
(void)({ const Value t20476 = TX(1384); set(a2_17354, NM(84), t20476, SITE(12913)); t20476; });
(void)({ const Value t20478 = ({ const Value t20477 = TX(1385); set(a2_17354, NM(361), t20477, SITE(12914)); t20477; }); set(a2_17354, NM(723), t20478, SITE(12915)); t20478; });
(void)(co_await Each{({ const Value t20479 = a2_17354; ({ const Value t20480[] = {get(S44_17353, NM(7), SITE(12916)), get(S44_17353, NM(493), SITE(12917)), made(SHAPE(275), {Value(true), Value(0.9)})}; invoke(t20479, NM(1127), SITE(12918), t20480, uint32_t(3)); }); })});
Value c2_17355 = ({ const Value t20481 = S44_17353; ({ const Value t20482[] = {TX(1384), add(get(S44_17353, NM(7), SITE(12919)), Value(0.7)), get(S44_17353, NM(493), SITE(12920))}; invoke(t20481, NM(411), SITE(12921), t20482, uint32_t(3)); }); });
(void)({ const Value t20483 = ({ 0.0; undefined; }); set(a2_17354, NM(84), t20483, SITE(12922)); t20483; });
(void)({ const double t20484 = 0.0; set(a2_17354, NM(723), Value(t20484), SITE(12923)); t20484; });
{ double i_17356 = 0.0;
for (; (i_17356 < 5.0); (i_17356 = (i_17356 + 1.0))) {
{
(void)(co_await Each{({ const Value t20486 = a2_17354; ({ const Value t20487[] = {TX(117), Value(1.3), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t20486, NM(1131), SITE(12924), t20487, uint32_t(3)); }); })});
(void)({ const Value t20488 = S44_17353; ({ const Value t20489[] = {TX(1386), Value((-20.0)), c2_17355}; invoke(t20488, NM(1113), SITE(12925), t20489, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20490 = a2_17354; ({ const Value t20491[] = {TX(1133), Value(1.6)}; invoke(t20490, NM(1131), SITE(12926), t20491, uint32_t(2)); }); })});
(void)({ const bool t20492 = true; set(c2_17355, NM(1135), Value(t20492), SITE(12927)); t20492; });
(void)({ const Value t20493 = TX(1384); set(a2_17354, NM(84), t20493, SITE(12928)); t20493; });
(void)({ const Value t20495 = ({ const Value t20494 = TX(1385); set(a2_17354, NM(361), t20494, SITE(12929)); t20494; }); set(a2_17354, NM(723), t20495, SITE(12930)); t20495; });
(void)(co_await Each{({ const Value t20496 = a2_17354; ({ const Value t20497[] = {Value(6.0), made(SHAPE(277), {Value(true)})}; invoke(t20496, NM(636), SITE(12931), t20497, uint32_t(2)); }); })});
(void)({ const Value t20498 = ({ 0.0; undefined; }); set(a2_17354, NM(84), t20498, SITE(12932)); t20498; });
(void)({ const double t20499 = 0.0; set(a2_17354, NM(723), Value(t20499), SITE(12933)); t20499; });
(void)(co_await Each{({ const Value t20500 = a2_17354; ({ const Value t20501[] = {TX(1209), Value(2.0)}; invoke(t20500, NM(1131), SITE(12934), t20501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20502 = a2_17354; invoke(t20502, NM(143), SITE(12935), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64666
Value w1473(const Call& c) { (void)c;   const Value S44_17633 = c.fn->held_()[0];  Value a2_17639 = c[0]; Value i_17640 = c[1]; 
return ({ const Value t22179 = a2_17639; ({ const Value t22180[] = {Value(({ Value t22181 = add(get(S44_17633, NM(7), SITE(14097)), Value(1.2)); (num(t22181) - (num(i_17640) * 0.8)); })), get(S44_17633, NM(493), SITE(14098))}; invoke(t22179, NM(1127), SITE(14099), t22180, uint32_t(2)); }); });
}
// n 64722
Value w1481(const Call& c) { (void)c;     Value S44_17657 = c[0]; 
return ({ const Value t22278 = S44_17657; ({ const Value t22279[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22278, NM(1128), SITE(14172), t22279, uint32_t(3)); }); });
}
// function 65046
Value w1533(const Call& c) { (void)c;     Value a2_17769 = c[0]; 
return ({ const Value t23047 = a2_17769; ({ const Value t23048[] = {TX(1428), Value(3.0)}; invoke(t23047, NM(1131), SITE(14638), t23048, uint32_t(2)); }); });
}
// function 65188
static Sleeper g1553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17811 = c[0]; 
Value a2_17812 = ({ const Value t23373 = S44_17811; ({ const Value t23374[] = {TX(1165), TX(13)}; invoke(t23373, NM(1129), SITE(14857), t23374, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23375 = a2_17812; ({ const Value t23376[] = {get(S44_17811, NM(7), SITE(14858)), get(S44_17811, NM(493), SITE(14859))}; invoke(t23375, NM(1127), SITE(14860), t23376, uint32_t(2)); }); })});
(void)({ const Value t23377 = S44_17811; ({ const Value t23378[] = {({ const Value t23379 = a2_17812; ({ const Value t23380[] = {TX(1427), Value(26.0)}; invoke(t23379, NM(1131), SITE(14861), t23380, uint32_t(2)); }); })}; invoke(t23377, NM(453), SITE(14862), t23378, uint32_t(1)); }); });
Value l_17813 = Value(array());
{ double i_17814 = 0.0;
for (; (i_17814 < 5.0); (i_17814 = (i_17814 + 1.0))) {
{
Value b_17815 = ({ const Value t23382 = S44_17811; ({ const Value t23383[] = {TX(1131), ({ const Value t23384 = S44_17811; ({ const Value t23385[] = {TX(13), TX(9)}; invoke(t23384, NM(1128), SITE(14863), t23385, uint32_t(2)); }); })}; invoke(t23382, NM(1129), SITE(14864), t23383, uint32_t(2)); }); });
(void)({ const Value t23386 = l_17813; ({ const Value t23387[] = {b_17815}; invoke(t23386, NM(2), SITE(14865), t23387, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23388 = b_17815; ({ const Value t23389[] = {({ Value t23391 = get(S44_17811, NM(7), SITE(14866)); add(t23391, Value(({ double t23390 = (truthy(double(i32(i_17814) & i32(1.0))) ? 1.0 : (-1.0)); (t23390 * (0.9 + (double(i32(i_17814) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17811, NM(493), SITE(14867))}; invoke(t23388, NM(1127), SITE(14868), t23389, uint32_t(2)); }); })});
(void)({ const double t23392 = 1.0; set(b_17815, NM(370), Value(t23392), SITE(14869)); t23392; });
(void)({ const Value t23393 = S44_17811; ({ const Value t23394[] = {({ const Value t23395 = b_17815; ({ const Value t23396[] = {TX(1427), Value((26.0 - (i_17814 * 3.0)))}; invoke(t23395, NM(1131), SITE(14870), t23396, uint32_t(2)); }); })}; invoke(t23393, NM(453), SITE(14871), t23394, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23397 = S44_17811; ({ const Value t23398[] = {Value(4.0)}; invoke(t23397, NM(1069), SITE(14872), t23398, uint32_t(1)); }); })});
for (Walk t23399(listed({TX(1429), TX(1428), TX(286)})); t23399.next();) { Value p_17816 = t23399.now();
(void)(co_await Each{({ const Value t23400 = S44_17811; ({ Arr* t23401 = array(1); spread(t23401, ({ const Value t23402 = l_17813; ({ const Value t23403[] = {Value(function(w1554, "", 1, {p_17816}, 2))}; invoke(t23402, NM(16), SITE(14873), t23403, uint32_t(1)); }); })); const Value t23401r = invoke(t23400, NM(292), SITE(14874), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); })});
}
(void)({ const Value t23404 = S44_17811; ({ const Value t23405[] = {TX(1236), Value((-14.0)), a2_17812}; invoke(t23404, NM(1113), SITE(14875), t23405, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23406 = S44_17811; ({ Arr* t23407 = array(2); t23407->push(({ const Value t23408 = a2_17812; ({ const Value t23409[] = {TX(1364), Value(2.0)}; invoke(t23408, NM(1131), SITE(14876), t23409, uint32_t(2)); }); })); spread(t23407, ({ const Value t23410 = l_17813; ({ const Value t23411[] = {Value(function(w1555, "", 1, {}, 2))}; invoke(t23410, NM(16), SITE(14877), t23411, uint32_t(1)); }); })); const Value t23407r = invoke(t23406, NM(292), SITE(14878), t23407->a, uint32_t(t23407->n)); keep(t23407); t23407r; }); })});
(void)(co_await Each{({ const Value t23412 = S44_17811; ({ Arr* t23413 = array(2); t23413->push(({ const Value t23414 = a2_17812; ({ const Value t23415[] = {Value(1.0)}; invoke(t23414, NM(143), SITE(14879), t23415, uint32_t(1)); }); })); spread(t23413, ({ const Value t23416 = l_17813; ({ const Value t23417[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t23416, NM(16), SITE(14880), t23417, uint32_t(1)); }); })); const Value t23413r = invoke(t23412, NM(292), SITE(14881), t23413->a, uint32_t(t23413->n)); keep(t23413); t23413r; }); })});
co_return undefined;
}
Value w1553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66035
Value w1642(const Call& c) { (void)c;   const Value S44_18011 = c.fn->held_()[0];  Value a2_18016 = c[0]; Value i_18017 = c[1]; 
return ({ const Value t25185 = a2_18016; ({ const Value t25186[] = {add(add(get(S44_18011, NM(7), SITE(16149)), Value(2.0)), i_18017), get(S44_18011, NM(493), SITE(16150))}; invoke(t25185, NM(1127), SITE(16151), t25186, uint32_t(2)); }); });
}
// function 66440
Value w1688(const Call& c) { (void)c;   const Value l_18132 = c.fn->held_()[0]; const Value S44_18130 = c.fn->held_()[1];  Value a2_18136 = c[0]; Value i_18137 = c[1]; 
return ({ const Value t25857 = Value(function(w1689, "", 0, {a2_18136, i_18137, l_18132, S44_18130}, 0)); call(t25857, undefined, nullptr, uint32_t(0)); });
}
// function 66724
static Sleeper g1729(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18238 = c.fn->held_()[0]; const Value o_18242 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26535 = S44_18238; ({ const Value t26536[] = {Value(9.0)}; invoke(t26535, NM(1069), SITE(16994), t26536, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26537 = o_18242; ({ const Value t26538[] = {Value((num(get(S44_18238, NM(7), SITE(16995))) - 1.2)), get(S44_18238, NM(493), SITE(16996))}; invoke(t26537, NM(1127), SITE(16997), t26538, uint32_t(2)); }); })});
(void)({ const double t26539 = 1.0; set(o_18242, NM(370), Value(t26539), SITE(16998)); t26539; });
(void)(co_await Each{({ const Value t26540 = o_18242; ({ const Value t26541[] = {TX(1209), Value(5.0)}; invoke(t26540, NM(1131), SITE(16999), t26541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26542 = o_18242; ({ const Value t26543[] = {TX(1261), Value(2.0)}; invoke(t26542, NM(1131), SITE(17000), t26543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26544 = o_18242; ({ const Value t26545[] = {Value((-1.0))}; invoke(t26544, NM(143), SITE(17001), t26545, uint32_t(1)); }); })});
co_return undefined;
}
Value w1729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 67440
static Sleeper g1803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18476 = c[0]; Value d_18477 = c[1]; Value t28023 = c[2]; if (t28023.undef()) t28023 = Value(1.0); Value big4_18478 = t28023; 
(void)({ const bool t28024 = true; set(d_18477, NM(1132), Value(t28024), SITE(17955)); t28024; });
(void)({ const double t28025 = 1.0; set(d_18477, NM(991), Value(t28025), SITE(17956)); t28025; });
(void)(co_await Each{({ const Value t28026 = S44_18476; ({ const Value t28027[] = {({ const Value t28028 = S44_18476; ({ const Value t28029[] = {Value(3.0), Value(5.5)}; invoke(t28028, NM(126), SITE(17957), t28029, uint32_t(2)); }); })}; invoke(t28026, NM(1069), SITE(17958), t28027, uint32_t(1)); }); })});
Value p_18479 = ({ const Value t28030 = S44_18476; ({ const Value t28031[] = {TX(42), Value(({ Value t28032 = get(d_18477, NM(7), SITE(17959)); (num(t28032) - ((num(get(d_18477, NM(370), SITE(17960))) * 0.28) * num(big4_18478))); })), add(get(d_18477, NM(493), SITE(17961)), Value(0.05)), Value(150.0), made(SHAPE(286), {big4_18478})}; invoke(t28030, NM(1140), SITE(17962), t28031, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28033 = S44_18476; ({ const Value t28034[] = {Value(1.0)}; invoke(t28033, NM(1069), SITE(17963), t28034, uint32_t(1)); }); })});
(void)({ const double t28035 = 0.0; set(d_18477, NM(991), Value(t28035), SITE(17964)); t28035; });
(void)(co_await Each{({ const Value t28036 = d_18477; ({ const Value t28037[] = {({ Value t28038 = get(d_18477, NM(7), SITE(17965)); add(t28038, Value((num(get(d_18477, NM(370), SITE(17966))) * 0.5))); })}; invoke(t28036, NM(1127), SITE(17967), t28037, uint32_t(1)); }); })});
(void)({ const bool t28039 = false; set(d_18477, NM(1132), Value(t28039), SITE(17968)); t28039; });
co_return p_18479;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// here3 75543
Value f2027(double k_20327, double G22_20328, Value S44_20313, Value s2_20297) { Globals& G = *now_; 
return ({ const Value t32642[] = {({ const Value t32643[] = {S44_20313, Value(k_20327), Value((num(s2_20297) / G22_20328))}; call(G.noise_269, undefined, t32643, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32642, uint32_t(3)); });
}
// function 80048
Value w2196(const Call& c) { (void)c;     Value q2_21317 = c[0]; 
return Value(less(get(q2_21317, NM(763), SITE(22219)), Value(0.3), 1));
}
// lane_ 82381
Value f2277(Value o_22462, double a3_22463, Box* view10_22057, Value box11_22020, Box* w_22024, Box* f3_22040, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
double d_22464 = (num(get(o_22462, NM(608), SITE(24077))) - num(view10_22057->v));
(void)(d_22464 = ({ double t37592 = d_22464; (t37592 - ({ double t37591 = G.TAU35_2617; (t37591 * Jround(({ double t37590 = d_22464; (t37590 / G.TAU35_2617); }))); })); }));
return listed({({ Value t37595 = ({ Value t37593 = get(box11_22020, NM(7), SITE(24078)); add(t37593, Value((num(w_22024->v) * 0.5))); }); add(t37595, Value((num(f3_22040->v) * (truthy(get(st6_22022, NM(15), SITE(24079))) ? d_22464 : std::tan(num(({ const Value t37594[] = {Value(d_22464), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t37594, uint32_t(3)); }))))))); }), Value(({ double t37597 = (a3_22463 * (1.0 - num(({ const Value t37596[] = {Value(std::fabs(d_22464)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t37596, uint32_t(3)); })))); (t37597 * (1.0 - (num(get(here3_22047->v, NM(533), SITE(24080))) * 0.9))); }))});
}
// looks 84915
Value f2445(Value i_23781, Value world_22021, Box* s2_22042, Box* here3_22047) { Globals& G = *now_; 
Value h5_23782 = Value(function(w2446, "h5", 1, {world_22021, i_23781}, 2)); Value P16_23783 = ({ const Value t40862 = get(get(world_22021, NM(104), SITE(25891)), NM(200), SITE(25892)); truthy(t40862) ? t40862 : Value(object()); }); Value S_3_23784 = ({ const Value t40863 = get(P16_23783, NM(459), SITE(25893)); truthy(t40863) ? t40863 : G.SHIRTS_2680; }); Value T_2_23785 = ({ const Value t40864 = get(P16_23783, NM(258), SITE(25894)); truthy(t40864) ? t40864 : G.TROUSERS_2681; }); Value H_3_23786 = ({ const Value t40865 = get(P16_23783, NM(283), SITE(25895)); truthy(t40865) ? t40865 : G.HAIRS_2682; }); Value K_2_23787 = ({ const Value t40866 = get(P16_23783, NM(284), SITE(25896)); truthy(t40866) ? t40866 : listed({TX(374), TX(1481), TX(2019)}); });
Value o_23788 = made(SHAPE(480), {element(S_3_23784, double(i32(({ Value t40867 = f2446(Value(0.0), world_22021, i_23781); (num(t40867) * num(lengthOf(S_3_23784, SITE(25897)))); })) | i32(0.0))), element(T_2_23785, double(i32(({ Value t40868 = f2446(Value(1.0), world_22021, i_23781); (num(t40868) * num(lengthOf(T_2_23785, SITE(25898)))); })) | i32(0.0))), element(H_3_23786, double(i32(({ Value t40869 = f2446(Value(2.0), world_22021, i_23781); (num(t40869) * num(lengthOf(H_3_23786, SITE(25899)))); })) | i32(0.0))), element(K_2_23787, double(i32(({ Value t40870 = f2446(Value(3.0), world_22021, i_23781); (num(t40870) * num(lengthOf(K_2_23787, SITE(25900)))); })) | i32(0.0)))}); Value W9_23789 = ({ const Value t40871[] = {world_22021, s2_22042->v}; call(G.wearAt_1013, undefined, t40871, uint32_t(2)); });
return (truthy(W9_23789) ? f377(o_23788, W9_23789, h5_23782, made(SHAPE(63), {Value(less(f2446(Value(4.0), world_22021, i_23781), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22047->v, NM(490), SITE(25901)), Value(21.0), 1)), Value(less(get(here3_22047->v, NM(490), SITE(25902)), Value(8.0), 0))}), S_3_23784) : o_23788);
}
Value w2445(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2445(c[0], world_22021, s2_22042, here3_22047)); }
// lift6 85521
Value f2497(Value X_24091, Value world_22021) { 
return ({ const Value t41776 = world_22021; ({ const Value t41777[] = {X_24091}; invoke(t41776, NM(42), SITE(26430), t41777, uint32_t(1)); }); });
}
// base11 85544
double f2503(Value X_24100, Value world_22021, Value a2_24072) { 
return ({ double t41794 = Jround(num(({ const Value t41792 = world_22021; ({ const Value t41793[] = {a2_24072}; invoke(t41792, NM(42), SITE(26434), t41793, uint32_t(1)); }); }))); (t41794 + (0.05 * (num(X_24100) - num(a2_24072)))); });
}
// posts3 85683
Value f2507(Value far8_24166, Box* X0_22155, Box* X1_22156, Value world_22021, Box* blocked_22177, Box* land2_22037, Box* stop2_22175, Box* near15_22171, Box* f3_22040, Box* dz_22032, Box* PX_22055, Box* PY_22056, Box* hot3_22271, Box* smear_22121, Box* mo_22026, Box* tunnels_22173, Box* stations_22174, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* c2_22019, Value box11_22020, Box* right2_22054, Box* s2_22042, Box* v_22029, Box* vel_22028, Box* k_22039, Box* H0_22049, Box* yh_22052, Box* bot_22053, Box* L5_22077, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* clearOf_22178, Box* kit__22127, Box* carX_22050, Box* highK_22088) { Globals& G = *now_; 
{ double k2_24167 = std::floor(((num(X0_22155->v) - 4.0) / 100.0));
for (; ({ double t41819 = (k2_24167 * 100.0); less(Value(t41819), add(X1_22156->v, Value(4.0)), 0); }); (k2_24167 = (k2_24167 + 1.0))) {
for (Walk t41820(f887(world_22021, k2_24167)); t41820.next();) { Value e_24168 = t41820.now();
{
Value X_24169 = get(e_24168, NM(477), SITE(26444));
if (truthy(({ const Value t41836 = ({ const Value t41833 = ({ const Value t41829 = ({ const Value t41825 = ({ const Value t41824 = ({ const bool t41823 = (less(X_24169, Value((num(X0_22155->v) - 4.0)), 0) || less(X_24169, add(X1_22156->v, Value(4.0)), 1)); t41823 ? Value(t41823) : ({ const Value t41822 = get(e_24168, NM(271), SITE(26445)); !truthy(t41822) ? t41822 : Value(({ Value t41821 = get(e_24168, NM(271), SITE(26446)); !equal(t41821, Value((truthy(far8_24166) ? (-1.0) : 1.0))); })); }); }); truthy(t41824) ? t41824 : Value(f2628(X_24169, tunnels_22173, stations_22174)); }); truthy(t41825) ? t41825 : f2677(X_24169, near15_22171); }); truthy(t41829) ? t41829 : ({ const Value t41828 = far8_24166; !truthy(t41828) ? t41828 : Value(less(({ const Value t41826 = get(land2_22037->v, NM(271), SITE(26447)); ({ const Value t41827[] = {X_24169, Value((-1.0))}; invoke(t41826, NM(1500), SITE(26448), t41827, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t41833) ? t41833 : ({ const Value t41832 = ({ const bool t41830 = !truthy(far8_24166); !t41830 ? Value(t41830) : stop2_22175->v; }); !truthy(t41832) ? t41832 : Value(({ double t41831 = std::fabs((num(X_24169) - num(get(stop2_22175->v, NM(103), SITE(26449))))); less(Value(t41831), add(get(G.STOP_1480, NM(123), SITE(26450)), Value(8.0)), 0); })); }); }); truthy(t41836) ? t41836 : ({ const Value t41834 = near15_22171->v; ({ const Value t41835[] = {Value(function(w2508, "", 1, {X_24169}, 2))}; invoke(t41834, NM(73), SITE(26451), t41835, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24170 = ({ const Value t41837 = world_22021; ({ const Value t41838[] = {X_24169}; invoke(t41837, NM(497), SITE(26452), t41838, uint32_t(1)); }); }); Value rail5_24171 = ({ const Value t41841 = far8_24166; !truthy(t41841) ? t41841 : ({ const Value t41839 = get(land2_22037->v, NM(271), SITE(26453)); ({ const Value t41840[] = {X_24169, Value((-1.0))}; invoke(t41839, NM(763), SITE(26454), t41840, uint32_t(2)); }); }); });
if (truthy(({ const Value t41843 = ({ const Value t41842 = rail5_24171; !truthy(t41842) ? t41842 : Value(equal(get(e_24168, NM(83), SITE(26455)), TX(761))); }); !truthy(t41843) ? t41843 : Value(!truthy(get(e_24168, NM(34), SITE(26456)))); }))) {
continue;
}
Value z_24172 = (truthy(far8_24166) ? ({ Value t41847 = ({ const Value t41844[] = {q__24170}; call(G.farOf_299, undefined, t41844, uint32_t(1)); }); add(t41847, (truthy(rail5_24171) ? Value((num(({ const Value t41845[] = {q__24170, Value((-1.0))}; call(G.railOff_1980, undefined, t41845, uint32_t(2)); })) - 0.12)) : ({ const Value t41846[] = {q__24170, Value((-1.0))}; call(G.postOff_1981, undefined, t41846, uint32_t(2)); }))); }) : Value(({ Value t41850 = ({ const Value t41848[] = {q__24170}; call(G.nearOf_298, undefined, t41848, uint32_t(1)); }); (num(t41850) - Jmin(1.7, num(({ const Value t41849[] = {q__24170, Value(1.0)}; call(G.postOff_1981, undefined, t41849, uint32_t(2)); })))); }))); double m3_24173 = (num(f3_22040->v) / num(add(z_24172, dz_22032->v)));
(void)({ Value t41853 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t41854 = get(e_24168, NM(83), SITE(26457)); Value t41855 = f2571(X_24169, z_24172, carX_22050, s2_22042, f3_22040, dz_22032); double t41856 = f2572(({ const Value t41851 = world_22021; ({ const Value t41852[] = {X_24169}; invoke(t41851, NM(42), SITE(26458), t41852, uint32_t(1)); }); }), z_24172, yh_22052, H0_22049, f3_22040, dz_22032); f1948(t41853, t41854, t41855, t41856, m3_24173, far8_24166, f2676(X_24169, lamps4_22090, lampK_22087, glare2_22094, own9_22027, highK_22088), num(smear_22121->v), mo_22026->v, e_24168); });
}
}
} }
return undefined;
}
Value w2507(const Call& c) { (void)c; Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22021 = c.fn->held_()[2]; Box* blocked_22177 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_22175 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_22271 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_22173 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_22174 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st6_22022 = c.fn->held_()[16]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22020 = c.fn->held_()[25]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_22088 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2507(c[0], X0_22155, X1_22156, world_22021, blocked_22177, land2_22037, stop2_22175, near15_22171, f3_22040, dz_22032, PX_22055, PY_22056, hot3_22271, smear_22121, mo_22026, tunnels_22173, stations_22174, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, s2_22042, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127, carX_22050, highK_22088)); }
// draw 82546
Value w2639(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22101 = c.fn->held_()[0]; const Value st6_22022 = c.fn->held_()[1]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22020 = c.fn->held_()[10]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22021 = c.fn->held_()[12]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43390[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), rill_22101, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1187, undefined, t43390, uint32_t(4)); });
}
// top3 85136
Value f2664(Value i_25003, Box* X0_22155, double dX_22154, Value A3_22160, Box* seaNow_22145, Value world_22021, Box* PX_22055, Box* PY_22056, Value P15_22158, Value V5_22159, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double X_25004 = num(add(X0_22155->v, Value((num(i_25003) * dX_22154)))); Value z_25005 = ({ Value t43487 = element(A3_22160, i_25003); add(t43487, Value((truthy(seaNow_22145->v) ? (4.2 + (1.2 * num(({ const Value t43486[] = {get(world_22021, NM(492), SITE(27467)), Value(645.0), Value((X_25004 / 9.0))}; call(G.noise_269, undefined, t43486, uint32_t(3)); })))) : 5.0))); });
return listed({f2571(Value(X_25004), z_25005, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(Value(({ Value t43489 = element(P15_22158, i_25003); (num(t43489) - ({ Value t43488 = element(V5_22159, i_25003); (num(t43488) * (less(element(V5_22159, i_25003), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_25005, yh_22052, H0_22049, f3_22040, dz_22032))});
}
// lit 88331
Value w2743(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25432 = c.fn->held_()[0];   
return ({ const Value t44291 = K2_25432; ({ const Value t44292[] = {G.WARM4_1157, Value(0.0)}; invoke(t44291, NM(555), SITE(28092), t44292, uint32_t(2)); }); });
}
// low_ 89988
Value f2775(double b_25634, Value feet4_25628, Value Rw_25627, Value K2_25611, Value n3_25612, Value z_25613) { 
Value v_25635 = ({ const Value t44702 = feet4_25628; ({ const Value t44703[] = {Value(b_25634)}; invoke(t44702, NM(75), SITE(28364), t44703, uint32_t(1)); }); });
if (({ Value t44704 = v_25635; equal(t44704, ({ 0.0; undefined; })); })) {
{
(void)(v_25635 = Value(1000000000.0));
{ double e_25636 = (-40.0);
for (; (e_25636 <= 40.0); (void)(e_25636 = (e_25636 + 5.0))) {
(void)(v_25635 = Value(({ Value t44709 = v_25635; Jmin(num(t44709), num(({ Value t44708 = get(Rw_25627, NM(140), SITE(28365)); element(t44708, ({ const Value t44706 = get(K2_25611, NM(104), SITE(28366)); ({ const Value t44707[] = {n3_25612, get(K2_25611, NM(116), SITE(28367)), Value(((b_25634 * 32.0) + e_25636))}; invoke(t44706, NM(1494), SITE(28368), t44707, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44710 = feet4_25628; ({ const Value t44711[] = {Value(b_25634), (v_25635 = Value(({ Value t44715 = add(get(K2_25611, NM(856), SITE(28369)), Value(3.0)); Jmax(num(t44715), ({ Value t44714 = get(K2_25611, NM(591), SITE(28370)); Jmin(num(t44714), num(({ const Value t44712 = K2_25611; ({ const Value t44713[] = {v_25635, z_25613}; invoke(t44712, NM(593), SITE(28371), t44713, uint32_t(2)); }); }))); })); })))}; invoke(t44710, NM(76), SITE(28372), t44711, uint32_t(2)); }); });
}
}
return v_25635;
}
// r4 91930
Value f2860(double n3_26266, double s2_26256) { Globals& G = *now_; 
return ({ const Value t45990[] = {Value(s2_26256), Value(n3_26266)}; call(G.hash_268, undefined, t45990, uint32_t(2)); });
}
// function 101294
Value w3106(const Call& c) { (void)c;   const Value c2_27990 = c.fn->held_()[0];  const Value t49747 = listOf(c[0]); Value x_28021 = element(t49747, 0.0); Value y_28022 = element(t49747, 1.0); Value e_28023 = c[1]; 
return ({ const Value t49748 = c2_27990; const Value t49749 = element(t49748, (truthy(e_28023) ? TX(257) : TX(258))); ({ const Value t49750[] = {x_28021, y_28022}; call(t49749, t49748, t49750, uint32_t(2)); }); });
}
// either3 103573
Value f3178(Value k_28672, Value A3_28669, Value B14_28670) { 
return ({ const Value t51140 = element(A3_28669, k_28672); truthy(t51140) ? t51140 : element(B14_28670, k_28672); });
}
// r4 111249
Value f3299(Value n3_29827, Value world_29799, Box* i_29823) { Globals& G = *now_; 
return ({ const Value t53526[] = {get(world_29799, NM(492), SITE(33534)), add(Value(2300.0), n3_29827), i_29823->v}; call(G.hash_268, undefined, t53526, uint32_t(3)); });
}
Value w3299(const Call& c) { (void)c; const Value world_29799 = c.fn->held_()[0]; Box* i_29823 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3299(c[0], world_29799, i_29823)); }
// function 112046
Value w3345(const Call& c) { (void)c;   const double a2_30267 = num(c.fn->held_()[0]); const double b_30268 = num(c.fn->held_()[1]);  Value q2_30271 = c[0]; 
return listed({listed({Value((a2_30267 + ((b_30268 - a2_30267) * num(q2_30271)))), Value(3.3)}), listed({Value((a2_30267 + ((b_30268 - a2_30267) * num(q2_30271)))), Value(6.0)})});
}
// function 112092
Value w3348(const Call& c) { (void)c;   const Value w_30281 = c.fn->held_()[0];  Value __30307 = c[0]; Value e_30308 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30308) * (num(w_30281) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30308) * (num(w_30281) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 115174
Value w3388(const Call& c) { (void)c;   const Value q2_30529 = c.fn->held_()[0]; Box* k_30618 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30619 = c[0]; 
return Value(({ double t55594 = ({ double t55591 = ({ double t55590 = ({ Value t55589 = ({ Value t55588 = get(q2_30529, NM(1710), SITE(34647)); element(t55588, k_30618->v); }); (num(t55589) - num(get(o_30619, NM(103), SITE(34648)))); }); (t55590 * num(get(o_30619, NM(370), SITE(34649)))); }); (t55591 - (num(get(o_30619, NM(85), SITE(34650))) / 2.0)); }); (t55594 < ({ double t55593 = (14.0 + (num(get(o_30619, NM(296), SITE(34651))) * 2.0)); (t55593 + (({ Value t55592 = get(o_30619, NM(296), SITE(34652)); (num(t55592) * num(get(o_30619, NM(296), SITE(34653)))); }) / 3.0)); })); }));
}
// function 117632
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const double z_31439 = num(c.fn->held_()[0]); const double d_31440 = num(c.fn->held_()[1]);  Value k_31447 = c[0]; Value q2_31448 = c[1]; 
return f3520(k_31447, ({ Obj* t57496 = object(2); copyInto(t57496, q2_31448); t57496->put(NM(492), Value(G.LUCKY_3713)); Value{t57496}; }), z_31439, d_31440, 0.0, 1000000000.0);
}
// mixc 118387
Value w3602(const Call& c) { (void)c;     Value p_31979 = c[0]; 
return p_31979;
}
// r4 119467
Value f3666(double k_32551, double sd_32547, Box* e_32548) { Globals& G = *now_; 
return ({ const Value t59902[] = {Value(sd_32547), add(Value(40.0), e_32548->v), Value(k_32551)}; call(G.hash_268, undefined, t59902, uint32_t(3)); });
}
// el2 120633
Value f3706(Value l2_32865, double k_32866, Value c2_32760) { Globals& G = *now_; 
(void)({ const Value t60581 = c2_32760; invoke(t60581, NM(119), SITE(37721), nullptr, uint32_t(0)); });
{ double i_32867 = 0.0;
for (; ({ double t60583 = i_32867; less(Value(t60583), lengthOf(l2_32865, SITE(37722)), 0); }); (void)(i_32867 = (i_32867 + 3.0))) {
{
(void)({ const Value t60584 = c2_32760; ({ const Value t60585[] = {({ Value t60586 = element(l2_32865, i_32867); add(t60586, element(l2_32865, (i_32867 + 2.0))); }), element(l2_32865, (i_32867 + 1.0))}; invoke(t60584, NM(326), SITE(37723), t60585, uint32_t(2)); }); });
(void)({ const Value t60587 = c2_32760; ({ const Value t60588[] = {element(l2_32865, i_32867), element(l2_32865, (i_32867 + 1.0)), element(l2_32865, (i_32867 + 2.0)), Value(Jmax(0.5, (num(element(l2_32865, (i_32867 + 2.0))) * k_32866))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60587, NM(324), SITE(37724), t60588, uint32_t(7)); }); });
}
} }
(void)({ const Value t60589 = c2_32760; invoke(t60589, NM(204), SITE(37725), nullptr, uint32_t(0)); });
return undefined;
}
// put7 122792
Value f3795(Value a2_33528, Value b_33529, Value t_33530, double L0_33522, double nb_33523, Value hide_33524) { Globals& G = *now_; 
{ double q2_33531 = Jmax(0.0, std::ceil(({ double t61947 = (num(a2_33528) - L0_33522); (t61947 / G.BIN2_3977); })));
for (; ({ double t61949 = q2_33531; (t61949 <= Jmin((nb_33523 - 1.0), (std::floor(({ double t61948 = (num(b_33529) - L0_33522); (t61948 / G.BIN2_3977); })) - 1.0))); }); (q2_33531 = (q2_33531 + 1.0))) {
if (less(t_33530, element(hide_33524, q2_33531), 0)) {
(void)({ const Value t61950 = t_33530; put(hide_33524, Value(q2_33531), t61950); t61950; });
}
} }
return undefined;
}
// r4 123362
Value f3853(double n3_33977, Value s2_33966) { Globals& G = *now_; 
return ({ const Value t63092[] = {s2_33966, Value(n3_33977), Value(39.0)}; call(G.hash_268, undefined, t63092, uint32_t(3)); });
}
// function 123458
Value w3876(const Call& c) { (void)c;   const double H7_34018 = num(c.fn->held_()[0]); const Value a0_34041 = c.fn->held_()[1]; const Value b0_34042 = c.fn->held_()[2];  Value X_34076 = c[0]; 
return Value((f3866(X_34076, H7_34018, a0_34041, b0_34042) < 4.4));
}
// plazaCell 123644
Value f3886(Value K2_34189, Value P15_34190, Value r4_34191, Value i_34192, Value G22_34193, Value X_34194, Value l_34195) { Globals& G = *now_; 
double n3_34196 = ((std::fabs(num(i_34192)) * 4.0) + 11.0); Value f3_34197 = ({ const Value t63637[] = {K2_34189}; call(G.near6_3171, undefined, t63637, uint32_t(1)); }); Value u_34198 = ({ const Value t63638[] = {Value(1.0)}; call(r4_34191, undefined, t63638, uint32_t(1)); });
if (less(u_34198, Value(0.56), 0)) {
{
(void)({ const Value t63639[] = {K2_34189, P15_34190, Value(0.4), Value(({ double t63641 = (num(G22_34193) - 3.0); (t63641 - (6.0 * num(({ const Value t63640[] = {Value(2.0)}; call(r4_34191, undefined, t63640, uint32_t(1)); })))); })), Value(n3_34196), X_34194, Value((6.0 + double(i32((num(({ const Value t63642[] = {Value(3.0)}; call(r4_34191, undefined, t63642, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63639, uint32_t(7)); });
return undefined;
}
}
if (less(u_34198, Value(0.72), 0)) {
{
(void)({ const Value t63643[] = {K2_34189, X_34194, G22_34193, Value(function(w3887, "", 0, {K2_34189, P15_34190, G22_34193, Value(n3_34196), X_34194, r4_34191}, 2)), Value(function(w3888, "", 0, {K2_34189, P15_34190, G22_34193, Value(n3_34196), X_34194, r4_34191}, 2))}; call(G.pair2_3986, undefined, t63643, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63644 = P15_34190; ({ const Value t63645[] = {Value(0.0), Value(0.0), G22_34193, Value(0.35), ({ const Value t63646[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34197, undefined, t63646, uint32_t(1)); })}; invoke(t63644, NM(476), SITE(39354), t63645, uint32_t(5)); }); });
{ double e_34199 = 0.0;
for (; (e_34199 < 4.0); (e_34199 = (e_34199 + 1.0))) {
(void)({ const Value t63648[] = {K2_34189, P15_34190, Value((3.0 + ((e_34199 * num(G22_34193)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63649[] = {Value(n3_34196), Value(e_34199)}; call(G.hash_268, undefined, t63649, uint32_t(2)); }))))), (truthy(double(i32(e_34199) & i32(1.0))) ? TX(2444) : TX(2445)), ({ const Value t63650[] = {Value((n3_34196 + e_34199)), Value(6.0)}; call(G.mod2_3958, undefined, t63650, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63648, uint32_t(6)); });
} }
if (less(u_34198, Value(0.86), 0)) {
{
(void)({ const Value t63651 = P15_34190; ({ const Value t63652[] = {listed({listed({Value((num(G22_34193) * 0.4)), Value(0.35)}), listed({Value((num(G22_34193) * 0.44)), Value(4.8)}), listed({Value((num(G22_34193) * 0.5)), Value(5.4)}), listed({Value((num(G22_34193) * 0.53)), Value(3.0)}), listed({Value((num(G22_34193) * 0.6)), Value(4.0)}), listed({Value((num(G22_34193) * 0.56)), Value(0.35)})}), ({ const Value t63653[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34197, undefined, t63653, uint32_t(1)); })}; invoke(t63651, NM(562), SITE(39355), t63652, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63654 = P15_34190; ({ const Value t63655[] = {Value((num(G22_34193) * 0.3)), Value(0.35), Value((num(G22_34193) * 0.4)), Value(0.5), ({ const Value t63656[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34197, undefined, t63656, uint32_t(1)); })}; invoke(t63654, NM(476), SITE(39356), t63655, uint32_t(5)); }); });
{ double e_34200 = 0.0;
for (; (e_34200 < 7.0); (e_34200 = (e_34200 + 1.0))) {
{
double x_34201 = (num(G22_34193) * (0.33 + (0.055 * e_34200))); double k_34202 = (1.4 + (1.1 * Jpow(std::sin(({ double t63658 = (num(get(K2_34189, NM(502), SITE(39357))) * 0.7); (t63658 + (e_34200 * 0.9)); })), 2.0)));
(void)({ const Value t63659 = P15_34190; ({ const Value t63660[] = {listed({listed({listed({Value(x_34201), Value(0.8)}), listed({Value(x_34201), Value((0.8 + k_34202))})})}), ({ const Value t63661 = K2_34189; ({ const Value t63662[] = {({ const Value t63663 = K2_34189; ({ const Value t63664[] = {get(get(K2_34189, NM(207), SITE(39358)), NM(579), SITE(39359)), G.WHITE25_3884, Value(0.6)}; invoke(t63663, NM(556), SITE(39360), t63664, uint32_t(3)); }); }), Value(0.7)}; invoke(t63661, NM(555), SITE(39361), t63662, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34190, NM(302), SITE(39362))))))}; invoke(t63659, NM(210), SITE(39363), t63660, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3886(const Call& c) { (void)c;  return Value(f3886(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// frontsCity 123816
Value f3910(Value K2_34341) { Globals& G = *now_; 
Value l_34342 = ({ const Value t63954 = listed({Value((num(get(K2_34341, NM(498), SITE(39551))) - 40.0)), get(K2_34341, NM(103), SITE(39552)), add(get(K2_34341, NM(499), SITE(39553)), Value(40.0))}); ({ const Value t63955[] = {Value(function(w3911, "", 1, {K2_34341}, 2))}; invoke(t63954, NM(16), SITE(39554), t63955, uint32_t(1)); }); });
if (truthy(({ const Value t63956 = l_34342; ({ const Value t63957[] = {TX(2392)}; invoke(t63956, NM(443), SITE(39555), t63957, uint32_t(1)); }); }))) {
(void)({ Value t63958 = listed({TX(2392)}); Value t63959 = get(G.cellOf_3987, NM(763), SITE(39556)); f3787(K2_34341, 62.0, 16.0, t63958, t63959, made(SHAPE(513), {Value(true)})); });
}
return undefined;
}
Value w3910(const Call& c) { (void)c;  return Value(f3910(c[0])); }
// function 129070
Value w4031(const Call& c) { (void)c;     Value q2_35379 = c[0]; 
return ({ const Value t66736 = get(q2_35379, NM(1671), SITE(40924)); truthy(t66736) ? t66736 : Value(0.0); });
}
// dress7 130092
Value f4210(Value sc_36503, Value out10_36504, Value S03_36505, Value S110_36506, Value all6_36507, Value bri_36508) { Globals& G = *now_; 
Value w_36509 = get(sc_36503, NM(4), SITE(42245)); Value st6_36510 = get(sc_36503, NM(268), SITE(42246)); Value sd_36511 = get(w_36509, NM(492), SITE(42247)); const Value t68508 = listOf(({ const Value t68507 = ({ Value t68506 = G.ON_4229; element(t68506, get(get(w_36509, NM(104), SITE(42248)), NM(80), SITE(42249))); }); truthy(t68507) ? t68507 : get(G.ON_4229, NM(799), SITE(42250)); })); Value green5_36512 = element(t68508, 0.0); Value land2_36513 = get(sc_36503, NM(104), SITE(42251)); Value g_36514 = ({ const Value t68509 = st6_36510; ({ const Value t68510[] = {Value(9.0), add(S03_36505, Value(50.0))}; invoke(t68509, NM(1805), SITE(42252), t68510, uint32_t(2)); }); }); Value look7_36515 = ({ Value t68512 = (less(get(sc_36503, NM(613), SITE(42253)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68512, ({ const Value t68511 = get(st6_36510, NM(1460), SITE(42254)); truthy(t68511) ? t68511 : TX(2); })); }); double thin4_36516 = (equal(get(get(w_36509, NM(104), SITE(42257)), NM(80), SITE(42258)), TX(48)) ? 0.8 : (equal(get(get(w_36509, NM(104), SITE(42255)), NM(80), SITE(42256)), TX(493)) ? 0.5 : 1.0)); bool sand__36517 = (equal(get(get(w_36509, NM(104), SITE(42259)), NM(80), SITE(42260)), TX(48)) && !truthy(get(sc_36503, NM(606), SITE(42261)))); double near15_36518 = (((equal(get(get(w_36509, NM(104), SITE(42262)), NM(80), SITE(42263)), TX(509)) || equal(get(get(w_36509, NM(104), SITE(42264)), NM(80), SITE(42265)), TX(560))) || sand__36517) ? 0.72 : 1.0);
for (Walk t68513(bri_36508); t68513.next();) { Value b_36519 = t68513.now();
{
const Value t68517 = listOf(({ const Value t68514 = w_36509; ({ const Value t68515[] = {Value((num(({ Value t68516 = get(b_36519, NM(103), SITE(42266)); add(t68516, get(b_36519, NM(101), SITE(42267))); })) / 2.0))}; invoke(t68514, NM(684), SITE(42268), t68515, uint32_t(1)); }); })); Value wa_36520 = element(t68517, 0.0); Value wb_36521 = element(t68517, 1.0); Value wt_36522 = element(t68517, 2.0); Value wash__36523 = (less(wt_36522, Value(0.5), 0) ? wa_36520 : wb_36521); bool hill__36524 = (equal(get(get(w_36509, NM(104), SITE(42269)), NM(80), SITE(42270)), TX(509)) && !!truthy(get(element(get(land2_36513, NM(646), SITE(42271)), wash__36523), NM(1671), SITE(42272))));
if (truthy(({ const Value t68520 = ({ const Value t68519 = ({ const Value t68518 = get(b_36519, NM(137), SITE(42273)); truthy(t68518) ? t68518 : Value(less(get(b_36519, NM(718), SITE(42274)), Value(7.0), 0)); }); truthy(t68519) ? t68519 : Value(less(S110_36506, Value((num(get(b_36519, NM(103), SITE(42275))) - 150.0)), 0)); }); truthy(t68520) ? t68520 : Value(less(S03_36505, add(get(b_36519, NM(101), SITE(42276)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_36525 = box(Value(0.0)); double d_36526 = 5.0;
for (bool t68522 = false;; t68522 = true) { if (t68522) { j_36525 = box(j_36525->v); (j_36525->v = Value((num(j_36525->v) + 1.0)));
(void)(d_36526 = ({ double t68521 = d_36526; (t68521 + ((5.0 + (d_36526 * 0.05)) * near15_36518)); }));
 } if (!(d_36526 < 330.0)) break;
for (Walk t68523(listed({Value((-1.0)), Value(1.0)})); t68523.next();) { Value side8_36527 = t68523.now();
{
double G22_36528 = ((5.0 + (d_36526 * 0.045)) * near15_36518);
{ Box* i_36529 = box(Value(std::ceil((num(S03_36505) / G22_36528))));
for (bool t68524 = false;; t68524 = true) { if (t68524) { i_36529 = box(i_36529->v); (i_36529->v = Value((num(i_36529->v) + 1.0)));
 } if (!less(Value((num(i_36529->v) * G22_36528)), S110_36506, 0)) break;
{
if (less(({ const Value t68525 = get(out10_36504, NM(1806), SITE(42277)); truthy(t68525) ? t68525 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36530 = Value(function(w4211, "r4", 1, {sd_36511, Value(reinterpret_cast<uint64_t>(i_36529), 0), Value(reinterpret_cast<uint64_t>(j_36525), 0), side8_36527}, 2)); double X_36531 = ({ double t68527 = (num(S110_36506) - 0.01); Jmin(t68527, (num(({ Value t68526 = i_36529->v; add(t68526, Value((0.9 * num(f4211(Value(0.0), sd_36511, i_36529, j_36525, side8_36527))))); })) * G22_36528)); }); double D11_36532 = ({ double t68528 = d_36526; (t68528 * (1.0 + (0.1 * (num(f4211(Value(1.0), sd_36511, i_36529, j_36525, side8_36527)) - 0.5)))); }); double z_36533 = ((less(side8_36527, Value(0.0), 0) ? 36.0 : 49.0) + D11_36532); Value own__36534 = ({ const Value t68529 = land2_36513; ({ const Value t68530[] = {Value(X_36531), Value(z_36533), side8_36527}; invoke(t68529, NM(599), SITE(42278), t68530, uint32_t(3)); }); });
if ((less(own__36534, Value(1.5), 0) && (((near15_36518 == 1.0) || (D11_36532 > 45.0)) || ({ double t68532 = std::fabs((X_36531 - (num(({ Value t68531 = get(b_36519, NM(103), SITE(42279)); add(t68531, get(b_36519, NM(101), SITE(42280))); })) / 2.0))); (t68532 > ((num(get(b_36519, NM(85), SITE(42281))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_36535 = ({ const Value t68533 = sc_36503; ({ const Value t68534[] = {Value(X_36531), out10_36504}; invoke(t68533, NM(178), SITE(42282), t68534, uint32_t(2)); }); }); Value edge7_36536 = (less(side8_36527, Value(0.0), 0) ? get(p_36535, NM(1784), SITE(42283)) : get(p_36535, NM(1785), SITE(42284))); Value o_36537 = add(edge7_36536, Value(D11_36532));
if (((((X_36531 > (num(get(b_36519, NM(103), SITE(42285))) - 2.0)) && less(Value(X_36531), add(get(b_36519, NM(101), SITE(42286)), Value(2.0)), 0)) && (D11_36532 < 4.0)) || ((D11_36532 < 13.0) && ({ Value t68535 = f4211(Value(8.0), sd_36511, i_36529, j_36525, side8_36527); less(t68535, Value(((equal(get(get(w_36509, NM(104), SITE(42287)), NM(80), SITE(42288)), TX(509)) || equal(get(get(w_36509, NM(104), SITE(42289)), NM(80), SITE(42290)), TX(560))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_36538 = ({ const Value t68536 = sc_36503; ({ const Value t68537[] = {p_36535, side8_36527, o_36537, Value(X_36531)}; invoke(t68536, NM(1264), SITE(42291), t68537, uint32_t(4)); }); }); Value v_36539 = ((near15_36518 == 1.0) ? own__36534 : Value(Jmax(num(own__36534), ((D11_36532 < 45.0) ? ((num(get(p_36535, NM(542), SITE(42292))) - num(h4_36538)) - 1.0) : 0.0))));
if ((less(v_36539, Value(1.5), 0) || !equal(({ const Value t68538 = sc_36503; ({ const Value t68539[] = {Value(X_36531), ({ const Value t68540 = sc_36503; ({ const Value t68541[] = {p_36535, Value((num(side8_36527) * num(o_36537)))}; invoke(t68540, NM(1807), SITE(42293), t68541, uint32_t(2)); }); }), h4_36538}; invoke(t68538, NM(1592), SITE(42294), t68539, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36540 = (num(({ const Value t68542 = sc_36503; ({ const Value t68543[] = {({ const Value t68544 = sc_36503; ({ const Value t68545[] = {Value((X_36531 + 3.0)), out10_36504}; invoke(t68544, NM(178), SITE(42295), t68545, uint32_t(2)); }); }), side8_36527, o_36537, Value((X_36531 + 3.0))}; invoke(t68542, NM(1264), SITE(42296), t68543, uint32_t(4)); }); })) - num(h4_36538)); double hd_36541 = (num(({ const Value t68546 = sc_36503; ({ const Value t68547[] = {p_36535, side8_36527, add(o_36537, Value(3.0)), Value(X_36531)}; invoke(t68546, NM(1264), SITE(42297), t68547, uint32_t(4)); }); })) - num(h4_36538)); double steep3_36542 = (Jhypot(hx7_36540, hd_36541) / 3.0); double deep__36543 = ({ double t68549 = (num(get(b_36519, NM(718), SITE(42298))) - num(v_36539)); Jmax(t68549, (num(h4_36538) - ({ Value t68548 = get(p_36535, NM(542), SITE(42299)); (num(t68548) - num(get(b_36519, NM(718), SITE(42300)))); }))); }); Value foot8_36544 = ({ const Value t68550[] = {v_36539, Value((num(get(b_36519, NM(718), SITE(42301))) * 0.5)), Value((num(get(b_36519, NM(718), SITE(42302))) * 0.9))}; call(G.ease_267, undefined, t68550, uint32_t(3)); }); Value fan2_36545 = (((steep3_36542 > 0.45) && (steep3_36542 < 0.95)) ? ({ const Value t68551 = sc_36503; ({ const Value t68552[] = {Value(X_36531), Value(z_36533), side8_36527, v_36539}; invoke(t68551, NM(191), SITE(42303), t68552, uint32_t(4)); }); }) : Value(0.0)); bool wall6_36546 = (steep3_36542 > 0.75); bool hollow_36547 = ((wall6_36546 && (steep3_36542 < 1.7)) && ({ Value t68562 = add(h4_36538, Value(1.2)); less(t68562, Value((0.5 * num(({ Value t68561 = ({ const Value t68553 = sc_36503; ({ const Value t68554[] = {({ const Value t68555 = sc_36503; ({ const Value t68556[] = {Value((X_36531 + 7.0)), out10_36504}; invoke(t68555, NM(178), SITE(42304), t68556, uint32_t(2)); }); }), side8_36527, o_36537, Value((X_36531 + 7.0))}; invoke(t68553, NM(1264), SITE(42305), t68554, uint32_t(4)); }); }); add(t68561, ({ const Value t68557 = sc_36503; ({ const Value t68558[] = {({ const Value t68559 = sc_36503; ({ const Value t68560[] = {Value((X_36531 - 7.0)), out10_36504}; invoke(t68559, NM(178), SITE(42306), t68560, uint32_t(2)); }); }), side8_36527, o_36537, Value((X_36531 - 7.0))}; invoke(t68557, NM(1264), SITE(42307), t68558, uint32_t(4)); }); })); })))), 0); })); bool humid_36548 = (equal(get(get(w_36509, NM(104), SITE(42308)), NM(80), SITE(42309)), TX(509)) || equal(get(get(w_36509, NM(104), SITE(42310)), NM(80), SITE(42311)), TX(560))); Value at__36549 = (humid_36548 ? f4086(land2_36513, b_36519, z_36533, side8_36527) : ({ double t68566 = (num(({ Value t68563 = get(b_36519, NM(103), SITE(42312)); add(t68563, get(b_36519, NM(101), SITE(42313))); })) / 2.0); add(Value(t68566), ({ const Value t68564 = land2_36513; ({ const Value t68565[] = {b_36519, Value(z_36533), side8_36527}; invoke(t68564, NM(245), SITE(42314), t68565, uint32_t(3)); }); })); })); double brook_36550 = (equal(at__36549, null) ? 99.0 : std::fabs((X_36531 - num(at__36549))));
if ((brook_36550 < 9.0)) {
continue;
}
double patch6_36551 = (0.55 + (0.75 * num(({ const Value t68567[] = {sd_36511, Value(1660.0), Value((X_36531 / 21.0)), Value((z_36533 / 17.0))}; call(G.noise2_270, undefined, t68567, uint32_t(4)); })))); double wood5_36552 = ((equal(get(get(w_36509, NM(104), SITE(42315)), NM(80), SITE(42316)), TX(56)) || equal(get(get(w_36509, NM(104), SITE(42317)), NM(80), SITE(42318)), TX(49))) ? ({ double t68570 = (1.0 - num(({ const Value t68568[] = {Value(steep3_36542), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68568, uint32_t(3)); }))); (t68570 * num(({ const Value t68569[] = {v_36539, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t68569, uint32_t(3)); }))); }) : 0.0); double roof6_36553 = ((humid_36548 && (d_36526 < 300.0)) ? ({ double t68578 = ({ double t68576 = ({ double t68574 = ({ Value t68573 = ({ const Value t68571[] = {v_36539, Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t68571, uint32_t(3)); }); (num(t68573) * num(({ const Value t68572[] = {Value(steep3_36542), Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t68572, uint32_t(3)); }))); }); Jmax(t68574, ((D11_36532 < 185.0) ? f4036(sc_36503, Value(X_36531), Value(z_36533), Value(D11_36532), Value(steep3_36542)) : 0.0)); }); (t68576 * (1.0 - num(({ const Value t68575[] = {Value(steep3_36542), Value(2.5), Value(3.2)}; call(G.ease_267, undefined, t68575, uint32_t(3)); })))); }); (t68578 * num(({ const Value t68577[] = {Value(deep__36543), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t68577, uint32_t(3)); }))); }) : 0.0); double pStone_36554 = ({ double t68588 = (({ double t68584 = ((roof6_36553 > 0.3) ? (0.12 * (1.0 - num(({ const Value t68579[] = {Value(deep__36543), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t68579, uint32_t(3)); })))) : 1.0); (t68584 * ({ double t68583 = (0.05 + ({ double t68581 = (0.4 * num(foot8_36544)); (t68581 * num(({ const Value t68580[] = {Value(steep3_36542), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t68580, uint32_t(3)); }))); })); (t68583 + ({ double t68582 = (1.1 * num(fan2_36545)); (t68582 * (0.4 + (0.6 * num(foot8_36544)))); })); })); }) * patch6_36551); (t68588 + ((equal(get(get(w_36509, NM(104), SITE(42321)), NM(80), SITE(42322)), TX(56)) && (steep3_36542 < 0.4)) ? ({ double t68587 = (0.55 * num(({ const Value t68585[] = {v_36539, Value((num(get(b_36519, NM(718), SITE(42319))) * 0.7)), Value((num(get(b_36519, NM(718), SITE(42320))) * 0.92))}; call(G.ease_267, undefined, t68585, uint32_t(3)); }))); (t68587 * (1.0 - num(({ const Value t68586[] = {Value(brook_36550), Value(14.0), Value(34.0)}; call(G.ease_267, undefined, t68586, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_36555 = (!truthy(green5_36512) ? 0.0 : ((roof6_36553 > 0.3) ? (((0.94 * roof6_36553) * num((hill__36524 ? ({ const Value t68589[] = {Value(0.66), Value(0.2), ({ const Value t68590[] = {Value(steep3_36542), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68590, uint32_t(3)); })}; call(G.mix3_265, undefined, t68589, uint32_t(3)); }) : Value(1.0)))) - pStone_36554) : (wall6_36546 ? ((hollow_36547 || (humid_36548 && (steep3_36542 < 1.25))) ? ((humid_36548 ? 0.7 : 0.4) * thin4_36516) : 0.0) : ({ double t68596 = ((thin4_36516 * (0.85 + (0.5 * wood5_36552))) * (1.25 - num(({ const Value t68591[] = {Value((steep3_36542 * 0.42))}; call(G.clamp4_264, undefined, t68591, uint32_t(1)); })))); (t68596 * num(({ const Value t68592[] = {({ Value t68595 = ({ const Value t68593[] = {sd_36511, Value(1661.0), Value((X_36531 / 26.0)), Value((z_36533 / 22.0))}; call(G.noise2_270, undefined, t68593, uint32_t(4)); }); add(t68595, Value((0.5 * num(({ const Value t68594[] = {sd_36511, Value(1662.0), Value((X_36531 / 9.0)), Value((z_36533 / 8.0))}; call(G.noise2_270, undefined, t68594, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_267, undefined, t68592, uint32_t(3)); }))); })))); Value q2_36556 = f4211(Value(2.0), sd_36511, i_36529, j_36525, side8_36527);
Value name_36557 = undefined; Value high4_36558 = undefined;
if (sand__36517) {
{
bool edge__36586 = ((less(v_36539, Value((num(get(b_36519, NM(718), SITE(42323))) * 0.72)), 1) && (steep3_36542 < 0.45)) && ({ double t68602 = ({ Value t68601 = ({ const Value t68597 = land2_36513; ({ const Value t68598[] = {Value((X_36531 - 8.0)), Value(z_36533), side8_36527}; invoke(t68597, NM(599), SITE(42324), t68598, uint32_t(3)); }); }); Jmin(num(t68601), num(({ const Value t68599 = land2_36513; ({ const Value t68600[] = {Value((X_36531 + 8.0)), Value(z_36533), side8_36527}; invoke(t68599, NM(599), SITE(42325), t68600, uint32_t(3)); }); }))); }); (t68602 < (num(own__36534) - 1.6)); })); bool slope__36587 = (((steep3_36542 >= 0.3) && (steep3_36542 < 1.0)) && less(v_36539, Value(1.5), 1));
if (((D11_36532 > 6.0) && (edge__36586 ? less(q2_36556, Value((0.92 * num(({ const Value t68603[] = {Value(patch6_36551), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t68603, uint32_t(3)); })))), 0) : (slope__36587 && less(q2_36556, Value(0.72), 0))))) {
{
Value m__36588 = ({ const Value t68604 = element(G.WASH2_4230, wash__36523); truthy(t68604) ? t68604 : get(G.WASH2_4230, NM(1808), SITE(42326)); });
(void)(name_36557 = ({ const Value t68605[] = {(edge__36586 ? element(m__36588, 0.0) : element(m__36588, 1.0)), f4211(Value(4.0), sd_36511, i_36529, j_36525, side8_36527)}; call(G.pickOf4_4231, undefined, t68605, uint32_t(2)); }));
(void)(high4_36558 = (edge__36586 ? Value((2.1 + (2.0 * num(f4211(Value(5.0), sd_36511, i_36529, j_36525, side8_36527))))) : add(Value(1.1), f4211(Value(5.0), sd_36511, i_36529, j_36525, side8_36527))));
}
} else {
if (!less(q2_36556, Value((1.0 - (pStone_36554 * ((steep3_36542 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__36517 && !truthy(name_36557)) || (!sand__36517 && less(q2_36556, Value(pStone_36554), 0)))) {
{
if (((D11_36532 < 170.0) && (steep3_36542 < 0.95))) {
{ Box* m3_36589 = box(Value(0.0)); double M7_36590 = (less(f4211(Value(9.0), sd_36511, i_36529, j_36525, side8_36527), Value(0.4), 0) ? (2.0 + double(i32((num(f4211(Value(31.0), sd_36511, i_36529, j_36525, side8_36527)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t68606 = false;; t68606 = true) { if (t68606) { m3_36589 = box(m3_36589->v); (m3_36589->v = Value((num(m3_36589->v) + 1.0)));
 } if (!less(m3_36589->v, Value(M7_36590), 0)) break;
(void)({ double t68609 = ({ double t68608 = ({ double t68607 = (sand__36517 ? (0.5 + (1.3 * Jpow(num(f4211(Value(3.0), sd_36511, i_36529, j_36525, side8_36527)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4211(Value(3.0), sd_36511, i_36529, j_36525, side8_36527)), 4.0)))); (t68607 * (1.0 + ((0.5 * num(fan2_36545)) * num(foot8_36544)))); }); (t68608 * (truthy(m3_36589->v) ? 0.55 : 1.0)); }); Value t68610 = (truthy(m3_36589->v) ? Value(function(w4212, "", 1, {r4_36530, Value(reinterpret_cast<uint64_t>(m3_36589), 0), sd_36511, Value(reinterpret_cast<uint64_t>(i_36529), 0), Value(reinterpret_cast<uint64_t>(j_36525), 0), side8_36527}, 2)) : r4_36530); f4199(sc_36503, out10_36504, p_36535, side8_36527, o_36537, X_36531, z_36533, h4_36538, Value((hx7_36540 / 3.0)), Value((hd_36541 / 3.0)), t68609, null, t68610, num(m3_36589->v)); });
} }
}
continue;
}
}
if ((!sand__36517 && less(q2_36556, Value((pStone_36554 + pGreen_36555)), 3))) {
continue;
}
Value o__36559 = (sand__36517 ? made(SHAPE(666), {name_36557, high4_36558}) : ((roof6_36553 > 0.3) ? (less(f4211(Value(4.0), sd_36511, i_36529, j_36525, side8_36527), Value(0.93), 0) ? made(SHAPE(666), {({ const Value t68611[] = {({ const Value t68612[] = {sc_36503, Value(X_36531), Value(z_36533), f4211(Value(12.0), sd_36511, i_36529, j_36525, side8_36527), ({ Value t68613 = G.CROWNS_4232; element(t68613, (hill__36524 ? TX(1289) : get(get(w_36509, NM(104), SITE(42327)), NM(80), SITE(42328)))); })}; call(G.kindAt2_4241, undefined, t68612, uint32_t(5)); }), ({ const Value t68614[] = {Value(D11_36532), Value((num(get(p_36535, NM(542), SITE(42329))) - num(h4_36538)))}; call(G.stood_4239, undefined, t68614, uint32_t(2)); }), ({ Value t68615 = G.LOW8_4235; element(t68615, (hill__36524 ? TX(1289) : get(get(w_36509, NM(104), SITE(42330)), NM(80), SITE(42331)))); }), Value(D11_36532), Value((num(get(p_36535, NM(542), SITE(42332))) - num(h4_36538)))}; call(G.young_4240, undefined, t68611, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t68618 = ((steep3_36542 < 1.7) && less(f4211(Value(4.0), sd_36511, i_36529, j_36525, side8_36527), Value(((0.34 + (0.3 * wood5_36552)) * thin4_36516)), 0)); !t68618 ? Value(t68618) : g_36514; })) ? ({ const Value t68616[] = {({ double t68617 = (num(i_36529->v) * 17.0); add(Value(t68617), j_36525->v); })}; call(g_36514, undefined, t68616, uint32_t(1)); }) : null)));
double sunk_36560 = 0.0;
if ((humid_36548 && !truthy(({ const Value t68620 = ({ const Value t68619 = o__36559; !truthy(t68619) ? t68619 : get(o__36559, NM(91), SITE(42333)); }); !truthy(t68620) ? t68620 : Value((D11_36532 > ((roof6_36553 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_36542 > 1.6) || (deep__36543 < 3.0)) || ((D11_36532 < 9.0) && less(h4_36538, Value((num(get(p_36535, NM(542), SITE(42334))) - 1.5)), 1)))) {
continue;
}
(void)(name_36557 = ({ Value t68621 = G.LOW8_4235; element(t68621, (hill__36524 ? TX(1289) : get(get(w_36509, NM(104), SITE(42335)), NM(80), SITE(42336)))); }));
(void)(sunk_36560 = 0.16);
(void)(high4_36558 = Value(((2.0 + (1.7 * num(f4211(Value(5.0), sd_36511, i_36529, j_36525, side8_36527)))) * ((D11_36532 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t68623 = ({ const Value t68622 = o__36559; !truthy(t68622) ? t68622 : get(o__36559, NM(91), SITE(42337)); }); !truthy(t68623) ? t68623 : Value((D11_36532 > (sand__36517 ? 6.0 : ((roof6_36553 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_36557 = get(o__36559, NM(91), SITE(42338)));
(void)(high4_36558 = (sand__36517 ? high4_36558 : ((roof6_36553 > 0.3) ? ({ const Value t68624[] = {name_36557, f4211(Value(5.0), sd_36511, i_36529, j_36525, side8_36527), Value(steep3_36542), ({ const Value t68625[] = {Value(D11_36532), Value((num(get(p_36535, NM(542), SITE(42339))) - num(h4_36538)))}; call(G.stood_4239, undefined, t68625, uint32_t(2)); })}; call(G.grown4_4237, undefined, t68624, uint32_t(4)); }) : Value(({ Value t68626 = get(o__36559, NM(227), SITE(42340)); (num(t68626) * ((0.45 + (0.1 * wood5_36552)) + (0.35 * num(f4211(Value(5.0), sd_36511, i_36529, j_36525, side8_36527))))); })))));
}
} else {
{
if ((D11_36532 < 190.0)) {
{ Box* m3_36592 = box(Value(0.0)); double M7_36593 = (1.0 + double(i32((num(f4211(Value(9.0), sd_36511, i_36529, j_36525, side8_36527)) * 3.4)) | i32(0.0)));
for (bool t68627 = false;; t68627 = true) { if (t68627) { m3_36592 = box(m3_36592->v); (m3_36592->v = Value((num(m3_36592->v) + 1.0)));
 } if (!less(m3_36592->v, Value(M7_36593), 0)) break;
(void)({ double t68630 = ({ double t68629 = (num(((D11_36532 < 25.0) ? add(Value(0.7), f4211(Value(3.0), sd_36511, i_36529, j_36525, side8_36527)) : Value((1.0 + ({ double t68628 = (2.0 * num(f4211(Value(3.0), sd_36511, i_36529, j_36525, side8_36527))); (t68628 * num(f4211(Value(3.0), sd_36511, i_36529, j_36525, side8_36527))); }))))) * ((thin4_36516 < 1.0) ? 0.5 : 1.0)); (t68629 * (truthy(m3_36592->v) ? (0.5 + (0.4 * num(f4211(add(Value(32.0), m3_36592->v), sd_36511, i_36529, j_36525, side8_36527)))) : 1.0)); }); Value t68631 = (truthy(m3_36592->v) ? Value(function(w4213, "", 1, {r4_36530, Value(reinterpret_cast<uint64_t>(m3_36592), 0), sd_36511, Value(reinterpret_cast<uint64_t>(i_36529), 0), Value(reinterpret_cast<uint64_t>(j_36525), 0), side8_36527}, 2)) : r4_36530); f4199(sc_36503, out10_36504, p_36535, side8_36527, o_36537, X_36531, z_36533, h4_36538, Value((hx7_36540 / 3.0)), Value((hd_36541 / 3.0)), t68630, green5_36512, t68631, num(m3_36592->v)); });
} }
}
continue;
}
}
}
if (((roof6_36553 > 0.3) && less(({ const Value t68632[] = {Value(D11_36532), Value((num(get(p_36535, NM(542), SITE(42341))) - num(h4_36538)))}; call(G.stood_4239, undefined, t68632, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_36595 = box(Value(1.0));
for (bool t68633 = false;; t68633 = true) { if (t68633) { m3_36595 = box(m3_36595->v); (m3_36595->v = Value((num(m3_36595->v) + 1.0)));
 } if (!less(m3_36595->v, Value(3.0), 0)) break;
{
Value X2_36596 = ({ const Value t68634[] = {Value((X_36531 + (((num(f4211(add(Value(20.0), m3_36595->v), sd_36511, i_36529, j_36525, side8_36527)) - 0.5) * 1.7) * G22_36528))), S03_36505, Value((num(S110_36506) - 0.01))}; call(G.clamp4_264, undefined, t68634, uint32_t(3)); }); Value o2_36597 = add(o_36537, Value((((num(f4211(add(Value(24.0), m3_36595->v), sd_36511, i_36529, j_36525, side8_36527)) - 0.5) * 1.5) * G22_36528)));
if ((less(o2_36597, add(edge7_36536, Value(3.5)), 0) || ((less(X2_36596, Value((num(get(b_36519, NM(103), SITE(42342))) - 1.5)), 1) && less(X2_36596, add(get(b_36519, NM(101), SITE(42343)), Value(1.5)), 0)) && less(o2_36597, add(edge7_36536, Value(6.0)), 0)))) {
continue;
}
Value p2_36598 = ({ const Value t68635 = sc_36503; ({ const Value t68636[] = {X2_36596, out10_36504}; invoke(t68635, NM(178), SITE(42344), t68636, uint32_t(2)); }); }); Value h22_36599 = ({ const Value t68637 = sc_36503; ({ const Value t68638[] = {p2_36598, side8_36527, o2_36597, X2_36596}; invoke(t68637, NM(1809), SITE(42345), t68638, uint32_t(4)); }); });
if (((!equal(h22_36599, null) && equal(({ const Value t68639 = sc_36503; ({ const Value t68640[] = {X2_36596, ({ const Value t68641 = sc_36503; ({ const Value t68642[] = {p2_36598, Value((num(side8_36527) * num(o2_36597)))}; invoke(t68641, NM(1807), SITE(42346), t68642, uint32_t(2)); }); }), h22_36599}; invoke(t68639, NM(1592), SITE(42347), t68640, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_36599) - num(h4_36538))) < 9.0))) {
(void)({ Value t68646 = name_36557; double t68647 = ({ Value t68643 = high4_36558; (num(t68643) * (0.75 + (0.5 * num(f4211(add(Value(28.0), m3_36595->v), sd_36511, i_36529, j_36525, side8_36527))))); }); Value t68648 = ({ const Value t68644[] = {name_36557, Value(D11_36532)}; call(G.below3_4238, undefined, t68644, uint32_t(2)); }); Value t68649 = Value(function(w4214, "", 1, {r4_36530, Value(reinterpret_cast<uint64_t>(m3_36595), 0), sd_36511, Value(reinterpret_cast<uint64_t>(i_36529), 0), Value(reinterpret_cast<uint64_t>(j_36525), 0), side8_36527}, 2)); f4226(out10_36504, all6_36507, st6_36510, p2_36598, side8_36527, o2_36597, X2_36596, h22_36599, hx7_36540, hd_36541, t68646, Value(t68647), t68648, t68649, num(({ Value t68645 = i_36529->v; add(t68645, m3_36595->v); })), look7_36515, undefined, undefined, undefined); });
}
}
} }
}
Value c2_36561 = ({ const Value t68650 = st6_36510; ({ const Value t68651[] = {name_36557, Value(std::floor((num(f4211(Value(6.0), sd_36511, i_36529, j_36525, side8_36527)) * 4.0))), Value(double(i32(num(i_36529->v)) & i32(1.0))), look7_36515}; invoke(t68650, NM(574), SITE(42348), t68651, uint32_t(4)); }); });
Value hb_36562 = ({ const Value t68652 = sc_36503; ({ const Value t68653[] = {p_36535, side8_36527, o_36537, Value(X_36531)}; invoke(t68652, NM(1809), SITE(42349), t68653, uint32_t(4)); }); });
if ((!truthy(c2_36561) || equal(hb_36562, null))) {
continue;
}
double half6_36563 = ({ double t68654 = (num(high4_36558) * 0.5); (t68654 / num(get(c2_36561, NM(111), SITE(42350)))); }); Value lb_36564 = ({ const Value t68655[] = {p_36535, Value((num(side8_36527) * num(o_36537)))}; call(G.lay3_4147, undefined, t68655, uint32_t(2)); }); Value x_36565 = ({ Value t68656 = get(p_36535, NM(7), SITE(42351)); add(t68656, element(lb_36564, 0.0)); }); double y02_36566 = ({ double t68664 = (({ double t68658 = (num(hb_36562) - num(get(out10_36504, NM(8), SITE(42352)))); (t68658 - ({ double t68657 = (num(high4_36558) * 0.06); (t68657 / num(get(c2_36561, NM(111), SITE(42353)))); })); }) - 0.15); (t68664 - (truthy(({ const double t68663 = sunk_36560; truthy(t68663) ? Value(t68663) : Value((roof6_36553 > 0.3)); })) ? ({ Value t68662 = ({ const double t68661 = sunk_36560; truthy(t68661) ? Value(t68661) : ({ const Value t68659[] = {name_36557, ({ const Value t68660[] = {Value(D11_36532), Value((num(get(p_36535, NM(542), SITE(42354))) - num(h4_36538)))}; call(G.stood_4239, undefined, t68660, uint32_t(2)); })}; call(G.below3_4238, undefined, t68659, uint32_t(2)); }); }); (num(t68662) * num(high4_36558)); }) : ((Jmin(0.45, (steep3_36542 * 0.3)) * half6_36563) + (sand__36517 ? 0.2 : 0.0)))); }); double y12_36567 = (y02_36566 + ({ Value t68665 = high4_36558; (num(t68665) / num(get(c2_36561, NM(111), SITE(42355)))); })); Value zq_36568 = ({ Value t68666 = get(p_36535, NM(493), SITE(42356)); add(t68666, element(lb_36564, 1.0)); }); bool f3_36569 = less(f4211(Value(7.0), sd_36511, i_36529, j_36525, side8_36527), Value(0.5), 0); Value u0_36570 = add(get(c2_36561, NM(125), SITE(42357)), Value((f3_36569 ? 0.001 : 0.124))); Value u1_36571 = add(get(c2_36561, NM(125), SITE(42358)), Value((f3_36569 ? 0.124 : 0.001))); Value v0_36572 = add(get(c2_36561, NM(296), SITE(42359)), Value(0.124)); Value v1_36573 = add(get(c2_36561, NM(296), SITE(42360)), Value(0.001)); double ec_36574 = ({ double t68669 = ({ Value t68667 = get(p_36535, NM(186), SITE(42361)); (num(t68667) * G.COS_4224); }); (t68669 - ({ double t68668 = (num(side8_36527) * num(get(p_36535, NM(126), SITE(42362)))); (t68668 * G.SIN_4225); })); }); double en_36575 = ({ double t68672 = ({ Value t68670 = get(p_36535, NM(126), SITE(42363)); (num(t68670) * G.COS_4224); }); (t68672 + ({ double t68671 = (num(side8_36527) * num(get(p_36535, NM(186), SITE(42364)))); (t68671 * G.SIN_4225); })); }); double tl_36576 = (truthy(({ const double t68674 = sunk_36560; truthy(t68674) ? Value(t68674) : Value((roof6_36553 > 0.3)); })) ? ({ const double t68673 = Jhypot(hx7_36540, hd_36541); truthy(t68673) ? t68673 : 1.0; }) : 1.0); double kc_36577 = (({ double t68675 = ((num(side8_36527) * num(get(p_36535, NM(186), SITE(42365)))) * hx7_36540); (t68675 - (num(get(p_36535, NM(126), SITE(42366))) * hd_36541)); }) / tl_36576); double kn_36578 = (({ double t68676 = ((num(side8_36527) * num(get(p_36535, NM(126), SITE(42367)))) * hx7_36540); (t68676 + (num(get(p_36535, NM(186), SITE(42368))) * hd_36541)); }) / tl_36576); double ks_36579 = (truthy(({ const double t68677 = sunk_36560; truthy(t68677) ? Value(t68677) : Value((roof6_36553 > 0.3)); })) ? ((((kc_36577 * ec_36574) + (kn_36578 * en_36575)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_36580 = Jhypot((ec_36574 + (ks_36579 * kc_36577)), (en_36575 + (ks_36579 * kn_36578))); double tc_36581 = ((ec_36574 + (ks_36579 * kc_36577)) / kl_36580); double tn_36582 = ((en_36575 + (ks_36579 * kn_36578)) / kl_36580); Value A3_36583 = listed({Value((num(x_36565) - (tc_36581 * half6_36563))), Value(y02_36566), Value((num(zq_36568) - (tn_36582 * half6_36563)))}); Value B14_36584 = listed({add(x_36565, Value((tc_36581 * half6_36563))), Value(y02_36566), add(zq_36568, Value((tn_36582 * half6_36563)))});
(void)({ const Value t68679 = add(({ const Value t68678 = get(out10_36504, NM(1806), SITE(42369)); truthy(t68678) ? t68678 : Value(0.0); }), Value(1.0)); set(out10_36504, NM(1806), t68679, SITE(42370)); t68679; });
(void)({ const Value t68680 = all6_36507; ({ const Value t68681[] = {listed({Value(X_36531), ({ Arr* t68682 = array(24); spread(t68682, A3_36583); t68682->push(u0_36570); t68682->push(v0_36572); spread(t68682, B14_36584); t68682->push(u1_36571); t68682->push(v0_36572); t68682->push(element(B14_36584, 0.0)); t68682->push(Value(y12_36567)); t68682->push(element(B14_36584, 2.0)); t68682->push(u1_36571); t68682->push(v1_36573); spread(t68682, A3_36583); t68682->push(u0_36570); t68682->push(v0_36572); t68682->push(element(B14_36584, 0.0)); t68682->push(Value(y12_36567)); t68682->push(element(B14_36584, 2.0)); t68682->push(u1_36571); t68682->push(v1_36573); t68682->push(element(A3_36583, 0.0)); t68682->push(Value(y12_36567)); t68682->push(element(A3_36583, 2.0)); t68682->push(u0_36570); t68682->push(v1_36573); Value{t68682}; })})}; invoke(t68680, NM(2), SITE(42371), t68681, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// at19 130471
Value f4280(double q2_37117, double k2_37118, Value p_37099, Value v_37110, double y_37113) { 
return listed({({ Value t69517 = ({ Value t69516 = get(p_37099, NM(7), SITE(42897)); add(t69516, element(v_37110, 0.0)); }); add(t69517, Value((num(get(p_37099, NM(126), SITE(42898))) * q2_37117))); }), Value((y_37113 + k2_37118)), Value(({ Value t69519 = ({ Value t69518 = get(p_37099, NM(493), SITE(42899)); add(t69518, element(v_37110, 1.0)); }); (num(t69519) - (num(get(p_37099, NM(186), SITE(42900))) * q2_37117)); }))});
}
// function 130502
Value w4295(const Call& c) { (void)c;   const Value sd_37134 = c.fn->held_()[0]; const Value P15_37139 = c.fn->held_()[1]; Box* i_37154 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37155 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37170 = c[0]; 
return f4290(add(Value(20.0), e_37170), sd_37134, P15_37139, i_37154, j_37155);
}
// function 134599
Value w4463(const Call& c) { (void)c;   const Value X_38533 = c.fn->held_()[0]; const double n3_38541 = num(c.fn->held_()[1]); const double e_38543 = num(c.fn->held_()[2]); const Value o_38535 = c.fn->held_()[3]; const bool whole3_38540 = truthy(c.fn->held_()[4]); const Value h4_38538 = c.fn->held_()[5]; const double w_38536 = num(c.fn->held_()[6]);  Value u_38551 = c[0]; Value k_38552 = c[1]; 
return listed({({ Value t71852 = add(X_38533, u_38551); add(t71852, Value((equal(k_38552, Value(n3_38541)) ? e_38543 : (truthy(k_38552) ? 0.0 : ((-e_38543) * 0.5))))); }), add(o_38535, Value(f4462(k_38552, 0.0, whole3_38540, h4_38538, w_38536)))});
}
// function 134731
Value w4483(const Call& c) { (void)c;   const Value out10_38458 = c.fn->held_()[0];  Value i_38680 = c[0]; Value X_38681 = c[1]; 
if ((less(X_38681, Value(6.0), 0) && less(X_38681, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t71983(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t71983.next();) { const Value t71984 = listOf(t71983.now()); Value o_38682 = element(t71984, 0.0); Value g_38683 = element(t71984, 1.0);
{
Value c2_38684 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38685 = add(X_38681, Value(9.0));
(void)({ const Value t71985 = out10_38458; ({ const Value t71986[] = {made(SHAPE(682), {listed({listed({x_38685, Value((num(o_38682) - 0.09))}), listed({add(x_38685, Value(1.9)), Value((num(o_38682) - 0.09))}), listed({add(x_38685, Value(1.9)), add(o_38682, Value(0.09))}), listed({x_38685, add(o_38682, Value(0.09))})}), c2_38684})}; invoke(t71985, NM(2), SITE(44175), t71986, uint32_t(1)); }); });
(void)({ const Value t71987 = out10_38458; ({ const Value t71988[] = {made(SHAPE(682), {listed({listed({add(x_38685, Value(1.9)), Value((num(o_38682) - 0.32))}), listed({add(x_38685, Value(3.0)), o_38682}), listed({add(x_38685, Value(3.0)), o_38682}), listed({add(x_38685, Value(1.9)), add(o_38682, Value(0.32))})}), c2_38684})}; invoke(t71987, NM(2), SITE(44176), t71988, uint32_t(1)); }); });
(void)({ g_38683; undefined; });
}
}
return undefined;
}
// function 137707
Value w4644(const Call& c) { (void)c;     Value a2_39812 = c[0]; Value b_39813 = c[1]; 
return Value((num(a2_39812) - num(b_39813)));
}
// rise 138309
Value f4745(Value x_40398, Value lots_40381, Value drawn2_40373, Value ground8_40372, Value off3_40371, Value sg_40375, Value M7_40376, Value cols3_40377, Value sc_40367, Value out10_40369) { 
(void)(x_40398 = Value((Jround((num(x_40398) * 2.0)) / 2.0)));
Value v_40399 = ({ const Value t74878 = lots_40381; ({ const Value t74879[] = {x_40398}; invoke(t74878, NM(75), SITE(46438), t74879, uint32_t(1)); }); });
if (({ Value t74880 = v_40399; equal(t74880, ({ 0.0; undefined; })); })) {
{
Value a2_40400 = f4744(x_40398, 0.0, ground8_40372, off3_40371, sg_40375, M7_40376, cols3_40377, sc_40367, out10_40369);
(void)({ const Value t74881 = lots_40381; ({ const Value t74882[] = {x_40398, (v_40399 = listed({Value((num(a2_40400) - num(({ const Value t74883[] = {x_40398}; call(drawn2_40373, undefined, t74883, uint32_t(1)); })))), Value(std::fabs(({ Value t74884 = f4744(add(x_40398, Value(5.0)), 0.0, ground8_40372, off3_40371, sg_40375, M7_40376, cols3_40377, sc_40367, out10_40369); (num(t74884) - num(f4744(Value((num(x_40398) - 5.0)), 0.0, ground8_40372, off3_40371, sg_40375, M7_40376, cols3_40377, sc_40367, out10_40369))); })))}))}; invoke(t74881, NM(76), SITE(46439), t74882, uint32_t(2)); }); });
}
}
return v_40399;
}
// kiosk 139153
Value w4797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40733 = c[0]; const Value t75522 = c[1]; needObject(t75522); Value X_40734 = get(t75522, NM(477), SITE(46966)); Value d_40735 = get(t75522, NM(550), SITE(46967)); 
(void)({ const Value t75523 = K2_40733; ({ const Value t75524[] = {add(X_40734, Value(1.7)), d_40735}; invoke(t75523, NM(81), SITE(46968), t75524, uint32_t(2)); }); });
double W9_40736 = 3.4; Value D11_40737 = add(d_40735, Value(2.0)); double y_40738 = 2.35;
(void)({ const Value t75525 = K2_40733; ({ const Value t75526[] = {X_40734, add(X_40734, Value(W9_40736)), Value(0.0), Value(y_40738), D11_40737, ({ const Value t75527[] = {get(G.C3_4584, NM(53), SITE(46969)), Value(0.55)}; call(G.dim13_4583, undefined, t75527, uint32_t(2)); })}; invoke(t75525, NM(621), SITE(46970), t75526, uint32_t(6)); }); });
(void)({ const Value t75528 = K2_40733; ({ const Value t75529[] = {X_40734, add(d_40735, Value(0.1)), D11_40737, Value(0.0), Value(y_40738), ({ const Value t75530[] = {get(G.C3_4584, NM(97), SITE(46971)), Value(0.8)}; call(G.dim13_4583, undefined, t75530, uint32_t(2)); })}; invoke(t75528, NM(271), SITE(46972), t75529, uint32_t(6)); }); });
(void)({ const Value t75531 = K2_40733; ({ const Value t75532[] = {add(X_40734, Value(W9_40736)), add(d_40735, Value(0.1)), D11_40737, Value(0.0), Value(y_40738), ({ const Value t75533[] = {get(G.C3_4584, NM(97), SITE(46973)), Value(0.72)}; call(G.dim13_4583, undefined, t75533, uint32_t(2)); })}; invoke(t75531, NM(271), SITE(46974), t75532, uint32_t(6)); }); });
(void)({ const Value t75534 = K2_40733; ({ const Value t75535[] = {X_40734, add(X_40734, Value(W9_40736)), d_40735, add(d_40735, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4584, NM(97), SITE(46975))}; invoke(t75534, NM(476), SITE(46976), t75535, uint32_t(7)); }); });
{ double i_40739 = 1.0;
for (; (i_40739 < 9.0); (i_40739 = (i_40739 + 1.0))) {
(void)({ const Value t75537 = K2_40733; ({ const Value t75538[] = {Value((num(add(X_40734, Value(((i_40739 * W9_40736) / 9.0)))) - 0.012)), add(add(X_40734, Value(((i_40739 * W9_40736) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40735) - 0.012)), ({ const Value t75539[] = {get(G.C3_4584, NM(97), SITE(46977)), Value(0.72)}; call(G.dim13_4583, undefined, t75539, uint32_t(2)); })}; invoke(t75537, NM(621), SITE(46978), t75538, uint32_t(6)); }); });
} }
(void)({ const Value t75540 = K2_40733; ({ const Value t75541[] = {Value((num(X_40734) - 0.08)), add(add(X_40734, Value(W9_40736)), Value(0.08)), Value((num(d_40735) - 0.1)), add(d_40735, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4584, NM(53), SITE(46979))}; invoke(t75540, NM(476), SITE(46980), t75541, uint32_t(7)); }); });
for (Walk t75542(listed({Value(1.38), Value(1.78)})); t75542.next();) { Value h4_40740 = t75542.now();
{
(void)({ const Value t75543 = K2_40733; ({ const Value t75544[] = {add(X_40734, Value(0.1)), Value((num(add(X_40734, Value(W9_40736))) - 0.1)), Value((num(h4_40740) - 0.04)), h4_40740, Value((num(D11_40737) - 0.3)), ({ const Value t75545[] = {get(G.C3_4584, NM(53), SITE(46981)), Value(0.8)}; call(G.dim13_4583, undefined, t75545, uint32_t(2)); })}; invoke(t75543, NM(621), SITE(46982), t75544, uint32_t(6)); }); });
{ double i_40741 = 0.0;
for (; (i_40741 < 15.0); (i_40741 = (i_40741 + 1.0))) {
if ((std::fabs((i_40741 - 9.0)) > 1.5)) {
{
(void)({ const Value t75547 = K2_40733; ({ const Value t75548[] = {({ Value t75549 = add(X_40734, Value(0.2)); add(t75549, Value((i_40741 * 0.21))); }), ({ Value t75550 = add(X_40734, Value(0.33)); add(t75550, Value((i_40741 * 0.21))); }), h4_40740, add(h4_40740, Value(0.17)), Value((num(D11_40737) - 0.31)), get(G.C3_4584, NM(1898), SITE(46983))}; invoke(t75547, NM(621), SITE(46984), t75548, uint32_t(6)); }); });
(void)({ const Value t75551 = K2_40733; ({ const Value t75552[] = {({ Value t75553 = add(X_40734, Value(0.2)); add(t75553, Value((i_40741 * 0.21))); }), ({ Value t75554 = add(X_40734, Value(0.33)); add(t75554, Value((i_40741 * 0.21))); }), add(h4_40740, Value(0.15)), add(h4_40740, Value(0.18)), Value((num(D11_40737) - 0.32)), get(G.C3_4584, NM(160), SITE(46985))}; invoke(t75551, NM(621), SITE(46986), t75552, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75555(listed({Value(0.0), Value(1.0), Value(2.0)})); t75555.next();) { Value i_40742 = t75555.now();
(void)({ const Value t75556 = K2_40733; ({ const Value t75557[] = {({ Value t75558 = add(X_40734, Value(0.3)); add(t75558, Value((num(i_40742) * 0.2))); }), ({ Value t75559 = add(X_40734, Value(0.43)); add(t75559, Value((num(i_40742) * 0.2))); }), Value(1.06), Value(1.23), add(d_40735, Value(0.1)), get(G.C3_4584, NM(1898), SITE(46987))}; invoke(t75556, NM(621), SITE(46988), t75557, uint32_t(6)); }); });
}
{
Value x_40743 = add(X_40734, Value(2.24)); Value e_40744 = add(d_40735, Value(1.05));
(void)f4798((-0.2), 0.2, 0.95, 1.5, get(G.C3_4584, NM(1899), SITE(46989)), MISSING, K2_40733, x_40743, e_40744);
(void)f4798((-0.05), 0.05, 1.48, 1.6, ({ const Value t75560[] = {get(G.C3_4584, NM(284), SITE(46990)), Value(1.2)}; call(G.dim13_4583, undefined, t75560, uint32_t(2)); }), MISSING, K2_40733, x_40743, e_40744);
(void)({ const Value t75561 = K2_40733; ({ const Value t75562[] = {x_40743, Value(1.68), Value(0.12), Value((num(e_40744) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75561, NM(349), SITE(46991), t75562, uint32_t(5)); }); });
(void)f4798((-0.13), 0.13, 1.72, 1.82, get(G.C3_4584, NM(440), SITE(46992)), 0.02, K2_40733, x_40743, e_40744);
(void)f4798((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75563[] = {get(G.C3_4584, NM(440), SITE(46993)), Value(0.8)}; call(G.dim13_4583, undefined, t75563, uint32_t(2)); }), 0.03, K2_40733, x_40743, e_40744);
(void)f4798((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75564[] = {get(G.C3_4584, NM(1899), SITE(46994)), Value(0.8)}; call(G.dim13_4583, undefined, t75564, uint32_t(2)); }), 0.02, K2_40733, x_40743, e_40744);
}
{ double i_40752 = 0.0;
for (; (i_40752 < 10.0); (i_40752 = (i_40752 + 1.0))) {
{
double a2_40753 = ({ double t75566 = (num(X_40734) - 0.15); (t75566 + ((i_40752 * (W9_40736 + 0.3)) / 10.0)); }); double b_40754 = (a2_40753 + ((W9_40736 + 0.3) / 10.0)); Value c2_40755 = (truthy(double(i32(i_40752) & i32(1.0))) ? get(G.C3_4584, NM(1834), SITE(46995)) : get(G.C3_4584, NM(24), SITE(46996)));
(void)({ const Value t75567 = K2_40733; ({ const Value t75568[] = {Value(a2_40753), Value(b_40754), Value((num(d_40735) - 0.75)), add(d_40735, Value(0.5)), Value(2.2), Value(2.62), c2_40755}; invoke(t75567, NM(700), SITE(46997), t75568, uint32_t(7)); }); });
(void)({ const Value t75569 = K2_40733; ({ const Value t75570[] = {Value(a2_40753), Value(b_40754), Value(2.04), Value(2.2), Value((num(d_40735) - 0.75)), ({ const Value t75571[] = {c2_40755, Value(0.92)}; call(G.dim13_4583, undefined, t75571, uint32_t(2)); })}; invoke(t75569, NM(621), SITE(46998), t75570, uint32_t(6)); }); });
}
} }
(void)({ const Value t75572 = K2_40733; ({ const Value t75573[] = {add(X_40734, Value(0.55)), Value((num(add(X_40734, Value(W9_40736))) - 0.55)), Value(2.62), Value(3.1), add(d_40735, Value(0.1)), get(G.C3_4584, NM(1834), SITE(46999))}; invoke(t75572, NM(621), SITE(47000), t75573, uint32_t(6)); }); });
(void)({ const Value t75574 = K2_40733; ({ const Value t75575[] = {TX(2653), add(X_40734, Value((W9_40736 / 2.0))), Value(2.72), add(d_40735, Value(0.08)), Value(0.28), get(G.C3_4584, NM(24), SITE(47001))}; invoke(t75574, NM(1900), SITE(47002), t75575, uint32_t(6)); }); });
(void)({ const Value t75576 = K2_40733; ({ const Value t75577[] = {add(X_40734, Value(0.55)), add(d_40735, Value(0.1)), add(d_40735, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75578[] = {get(G.C3_4584, NM(1834), SITE(47003)), Value(0.8)}; call(G.dim13_4583, undefined, t75578, uint32_t(2)); })}; invoke(t75576, NM(271), SITE(47004), t75577, uint32_t(6)); }); });
(void)({ const Value t75579 = K2_40733; ({ const Value t75580[] = {Value((num(add(X_40734, Value(W9_40736))) - 0.55)), add(d_40735, Value(0.1)), add(d_40735, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75581[] = {get(G.C3_4584, NM(1834), SITE(47005)), Value(0.8)}; call(G.dim13_4583, undefined, t75581, uint32_t(2)); })}; invoke(t75579, NM(271), SITE(47006), t75580, uint32_t(6)); }); });
(void)({ const Value t75582 = K2_40733; ({ const Value t75583[] = {add(X_40734, Value(0.22)), add(X_40734, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40735) - 0.02)), get(G.C3_4584, NM(931), SITE(47007))}; invoke(t75582, NM(621), SITE(47008), t75583, uint32_t(6)); }); });
(void)({ const Value t75584 = K2_40733; ({ const Value t75585[] = {TX(2654), add(X_40734, Value(0.91)), Value(0.57), Value((num(d_40735) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75584, NM(1900), SITE(47009), t75585, uint32_t(6)); }); });
(void)({ const Value t75586 = K2_40733; ({ const Value t75587[] = {add(X_40734, Value(2.0)), add(X_40734, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40735) - 0.02)), get(G.C3_4584, NM(931), SITE(47010))}; invoke(t75586, NM(621), SITE(47011), t75587, uint32_t(6)); }); });
(void)({ const Value t75588 = K2_40733; ({ const Value t75589[] = {TX(2655), add(X_40734, Value(2.5)), Value(0.57), Value((num(d_40735) - 0.03)), Value(0.15), get(G.C3_4584, NM(24), SITE(47012))}; invoke(t75588, NM(1900), SITE(47013), t75589, uint32_t(6)); }); });
(void)({ const Value t75590 = get(K2_40733, NM(197), SITE(47014)); ({ const Value t75591[] = {made(SHAPE(717), {add(X_40734, Value((W9_40736 / 2.0))), add(d_40735, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75590, NM(2), SITE(47015), t75591, uint32_t(1)); }); });
return undefined;
}
// function 139922
Value w4875(const Call& c) { (void)c;     Value v_41228 = c[0]; 
return Value((num(v_41228) / 255.0));
}
// W9 140609
Value f4968(double i2_41872, double j_41873, double s0_41814, Value l_41826, Value P15_41809, Value N8_41860) { 
return listed({Value((f4966(i2_41872, s0_41814, l_41826, P15_41809) * 0.9)), Value((num(f4967(i2_41872, j_41873, l_41826, N8_41860)) * 1.5))});
}
// l 143896
Value f5028(double least_42200, Value y02_42191, Value y12_42192, Value z_42196, double d_42197, Value trim__42126, Value two11_42111, Value body__42125, Value D11_42120, Value A3_42104, Value high4_42103, Value S44_42102) { 
Value o2_42201 = Value(array());
{ Box* y_42202 = box(y02_42191);
for (bool t77965 = false;; t77965 = true) { if (t77965) { y_42202 = box(y_42202->v); (void)(y_42202->v = add(y_42202->v, Value(0.5)));
 } if (!less(y_42202->v, y12_42192, 0)) break;
(void)({ const Value t77966 = o2_42201; ({ const Value t77967[] = {({ Value t77970 = ({ const Value t77968 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t77969[] = {Value(function(w5029, "", 1, {z_42196, Value(d_42197), Value(reinterpret_cast<uint64_t>(y_42202), 0), A3_42104, high4_42103, S44_42102}, 2))}; invoke(t77968, NM(16), SITE(48417), t77969, uint32_t(1)); }); }); f5021(t77970, f5018(y_42202->v, trim__42126, two11_42111, body__42125), Value(least_42200), D11_42120); })}; invoke(t77966, NM(2), SITE(48418), t77967, uint32_t(1)); }); });
} }
return o2_42201;
}
// rolled 151217
Value f5350(double x_44231, double t_44232) { Globals& G = *now_; 
double q2_44233 = ((t_44232 > 0.0) ? G.HEEL_5033 : G.BALL_5037); double C1_44234 = std::cos(t_44232); double S110_44235 = std::sin(t_44232);
(void)({ Value t81308 = G._f_5047; ({ const double t81307 = (((x_44231 + q2_44233) - (q2_44233 * C1_44234)) - (G.AN_5028 * S110_44235)); put(t81308, Value(0.0), Value(t81307)); t81307; }); });
(void)({ Value t81310 = G._f_5047; ({ const double t81309 = ((G.AN_5028 * C1_44234) - (q2_44233 * S110_44235)); put(t81310, Value(1.0), Value(t81309)); t81309; }); });
(void)({ const double t81311 = t_44232; put(G._f_5047, Value(2.0), Value(t81311)); t81311; });
return undefined;
}
// sheet8 155572
Value f5383(Value i_44519) { Globals& G = *now_; 
Value b_44520 = element(G.BOOK_5117, i_44519);
if (!truthy(b_44520)) {
return TX(2);
}
Value table11_44522 = Value(function(w5385, "table11", 1, {}, 2));
bool mph_44524 = less(get(G.U_21, NM(152), SITE(50887)), Value(1.0), 0); Value sprint_44525 = (truthy(({ const bool t81934 = mph_44524; !t81934 ? Value(t81934) : get(b_44520, NM(1994), SITE(50893)); })) ? listed({TX(2796), get(b_44520, NM(1994), SITE(50888))}) : (truthy(get(b_44520, NM(1995), SITE(50892))) ? listed({(mph_44524 ? TX(2797) : TX(2798)), get(b_44520, NM(1995), SITE(50889))}) : (truthy(get(b_44520, NM(1994), SITE(50891))) ? listed({(mph_44524 ? TX(2796) : TX(2799)), get(b_44520, NM(1994), SITE(50890))}) : null)));
return ({ Value t81995 = ({ Value t81993 = ({ Value t81986 = ({ Value t81969 = ({ Value t81956 = glue({TX(2800), ({ const Value t81935[] = {get(b_44520, NM(91), SITE(50894))}; call(G.esc_5119, undefined, t81935, uint32_t(1)); }), TX(2801), (truthy(get(b_44520, NM(1996), SITE(50896))) ? glue({TX(2802), ({ const Value t81936[] = {get(b_44520, NM(1996), SITE(50895))}; call(G.esc_5119, undefined, t81936, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t81940 = ({ const Value t81938 = ({ const Value t81937 = get(b_44520, NM(1997), SITE(50897)); truthy(t81937) ? t81937 : Value(array()); }); ({ const Value t81939[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t81938, NM(16), SITE(50898), t81939, uint32_t(1)); }); }); ({ const Value t81941[] = {TX(2)}; invoke(t81940, NM(17), SITE(50899), t81941, uint32_t(1)); }); }), TX(2804)}); add(t81956, ({ const Value t81942[] = {TX(2805), f5384(TX(2806), get(b_44520, NM(123), SITE(50900))), f5384(TX(2807), get(b_44520, NM(1998), SITE(50901))), f5384(TX(2808), (truthy(get(b_44520, NM(177), SITE(50906))) ? ({ Value t81946 = ({ const Value t81943 = element(get(b_44520, NM(177), SITE(50902)), 0.0); invoke(t81943, NM(1689), SITE(50903), nullptr, uint32_t(0)); }); add(t81946, ({ const Value t81944 = get(b_44520, NM(177), SITE(50904)); ({ const Value t81945[] = {Value(1.0)}; invoke(t81944, NM(74), SITE(50905), t81945, uint32_t(1)); }); })); }) : TX(2))), f5384(TX(2809), (equal(Value(kindOf(get(b_44520, NM(1951), SITE(50912)))), TX(523)) ? ({ Value t81950 = ({ const Value t81947 = element(get(b_44520, NM(1951), SITE(50907)), 0.0); invoke(t81947, NM(1689), SITE(50908), nullptr, uint32_t(0)); }); add(t81950, ({ const Value t81948 = get(b_44520, NM(1951), SITE(50909)); ({ const Value t81949[] = {Value(1.0)}; invoke(t81948, NM(74), SITE(50910), t81949, uint32_t(1)); }); })); }) : ({ const Value t81951[] = {get(b_44520, NM(1951), SITE(50911))}; call(G.th_5120, undefined, t81951, uint32_t(1)); }))), f5384(TX(2810), get(b_44520, NM(1999), SITE(50913))), f5384(TX(2811), (truthy(get(b_44520, NM(1134), SITE(50918))) ? ({ Value t81955 = ({ const Value t81952 = element(get(b_44520, NM(1134), SITE(50914)), 0.0); invoke(t81952, NM(1689), SITE(50915), nullptr, uint32_t(0)); }); add(t81955, ({ const Value t81953 = get(b_44520, NM(1134), SITE(50916)); ({ const Value t81954[] = {Value(1.0)}; invoke(t81953, NM(74), SITE(50917), t81954, uint32_t(1)); }); })); }) : TX(2))), f5384(TX(2812), get(b_44520, NM(743), SITE(50919)))}; call(table11_44522, undefined, t81942, uint32_t(8)); })); }); add(t81969, ({ const Value t81957[] = {TX(2813), f5384(TX(2814), get(b_44520, NM(2000), SITE(50920))), f5384(TX(2815), get(b_44520, NM(1371), SITE(50921))), f5384(TX(2816), (truthy(({ const Value t81958 = get(b_44520, NM(1987), SITE(50924)); !truthy(t81958) ? t81958 : get(b_44520, NM(291), SITE(50925)); })) ? glue({get(b_44520, NM(1987), SITE(50922)), TX(2817), get(b_44520, NM(291), SITE(50923)), TX(2818)}) : TX(2))), f5384(TX(2819), (truthy(get(b_44520, NM(1761), SITE(50927))) ? glue({get(b_44520, NM(1761), SITE(50926)), TX(2820)}) : TX(2))), ({ Value t81962 = (truthy(get(b_44520, NM(2001), SITE(50928))) ? TX(2821) : TX(2822)); f5384(t81962, (truthy(get(b_44520, NM(2002), SITE(50932))) ? ({ Value t81961 = ({ const Value t81959 = G.U_21; ({ const Value t81960[] = {TX(2823), get(b_44520, NM(2002), SITE(50929))}; invoke(t81959, NM(103), SITE(50930), t81960, uint32_t(2)); }); }); add(t81961, f5386(get(b_44520, NM(2003), SITE(50931)))); }) : TX(2))); }), ({ Value t81966 = (truthy(get(b_44520, NM(2001), SITE(50933))) ? TX(2824) : TX(2825)); f5384(t81966, (truthy(get(b_44520, NM(1), SITE(50937))) ? ({ Value t81965 = ({ const Value t81963 = G.U_21; ({ const Value t81964[] = {TX(2826), get(b_44520, NM(1), SITE(50934))}; invoke(t81963, NM(103), SITE(50935), t81964, uint32_t(2)); }); }); add(t81965, f5386(get(b_44520, NM(2004), SITE(50936)))); }) : TX(2))); }), f5384(TX(2827), (truthy(get(b_44520, NM(2005), SITE(50941))) ? glue({({ const Value t81967[] = {get(b_44520, NM(2005), SITE(50938))}; call(G.th_5120, undefined, t81967, uint32_t(1)); }), TX(2828), (truthy(get(b_44520, NM(2006), SITE(50940))) ? glue({TX(2829), ({ const Value t81968[] = {get(b_44520, NM(2006), SITE(50939))}; call(G.th_5120, undefined, t81968, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44522, undefined, t81957, uint32_t(8)); })); }); add(t81986, ({ const Value t81970[] = {TX(2830), f5384(TX(2831), get(b_44520, NM(2007), SITE(50942))), f5384(TX(2832), (truthy(get(b_44520, NM(2008), SITE(50947))) ? ({ Value t81974 = ({ const Value t81971 = element(get(b_44520, NM(2008), SITE(50943)), 0.0); invoke(t81971, NM(1689), SITE(50944), nullptr, uint32_t(0)); }); add(t81974, ({ const Value t81972 = get(b_44520, NM(2008), SITE(50945)); ({ const Value t81973[] = {Value(1.0)}; invoke(t81972, NM(74), SITE(50946), t81973, uint32_t(1)); }); })); }) : TX(2))), ({ Value t81977 = glue({TX(2833), (truthy(get(b_44520, NM(2009), SITE(50949))) ? add(TX(2834), get(b_44520, NM(2009), SITE(50948))) : TX(2))}); f5384(t81977, (truthy(get(b_44520, NM(2010), SITE(50952))) ? ({ const Value t81975 = G.U_21; ({ const Value t81976[] = {TX(2835), get(b_44520, NM(2010), SITE(50950))}; invoke(t81975, NM(103), SITE(50951), t81976, uint32_t(2)); }); }) : TX(2))); }), f5384(TX(2836), (truthy(get(b_44520, NM(2011), SITE(50956))) ? glue({({ const Value t81978 = G.U_21; ({ const Value t81979[] = {get(b_44520, NM(2011), SITE(50953))}; invoke(t81978, NM(296), SITE(50954), t81979, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(50955))}) : TX(2))), (truthy(sprint_44525) ? ({ Value t81982 = element(sprint_44525, 0.0); f5384(t81982, add(({ const Value t81980 = element(sprint_44525, 1.0); ({ const Value t81981[] = {Value(1.0)}; invoke(t81980, NM(437), SITE(50957), t81981, uint32_t(1)); }); }), TX(2837))); }) : TX(2)), (truthy(get(b_44520, NM(2012), SITE(50960))) ? f5384(TX(2838), add(({ const Value t81983 = get(b_44520, NM(2012), SITE(50958)); ({ const Value t81984[] = {Value(1.0)}; invoke(t81983, NM(437), SITE(50959), t81984, uint32_t(1)); }); }), TX(2837))) : TX(2)), (truthy(({ const Value t81985 = get(b_44520, NM(2012), SITE(50962)); !truthy(t81985) ? t81985 : get(b_44520, NM(2013), SITE(50963)); })) ? f5384(TX(2839), get(b_44520, NM(2013), SITE(50961))) : TX(2))}; call(table11_44522, undefined, t81970, uint32_t(8)); })); }); add(t81993, ({ const Value t81987[] = {TX(2840), f5384(TX(2841), (truthy(get(b_44520, NM(282), SITE(50965))) ? ({ const Value t81988[] = {get(b_44520, NM(282), SITE(50964))}; call(G.len2_5121, undefined, t81988, uint32_t(1)); }) : TX(2))), f5384(TX(2842), (truthy(get(b_44520, NM(62), SITE(50967))) ? ({ const Value t81989[] = {get(b_44520, NM(62), SITE(50966))}; call(G.len2_5121, undefined, t81989, uint32_t(1)); }) : TX(2))), f5384(TX(2843), (truthy(get(b_44520, NM(227), SITE(50969))) ? ({ const Value t81990[] = {get(b_44520, NM(227), SITE(50968))}; call(G.len2_5121, undefined, t81990, uint32_t(1)); }) : TX(2))), f5384(TX(2844), (truthy(get(b_44520, NM(481), SITE(50971))) ? ({ const Value t81991[] = {get(b_44520, NM(481), SITE(50970))}; call(G.len2_5121, undefined, t81991, uint32_t(1)); }) : TX(2))), ({ Value t81992 = (truthy(get(b_44520, NM(2014), SITE(50972))) ? TX(2845) : TX(2846)); f5384(t81992, get(b_44520, NM(1844), SITE(50973))); }), f5384(TX(2847), get(b_44520, NM(2014), SITE(50974)))}; call(table11_44522, undefined, t81987, uint32_t(7)); })); }); add(t81995, glue({TX(2848), (equal(i_44519, Value(1.0)) ? TX(2) : glue({TX(2849), (truthy(get(b_44520, NM(2001), SITE(50975))) ? TX(2850) : TX(2)), (truthy(({ const bool t81994 = less(i_44519, Value(0.0), 0); !t81994 ? Value(t81994) : get(b_44520, NM(1996), SITE(50976)); })) ? TX(2851) : TX(2852)), TX(2803)})), TX(2853)})); });
}
// function 155580
Value w5387(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44532 = c[0]; 
return glue({TX(2861), ({ const Value t82000[] = {f3_44532}; call(G.esc_5119, undefined, t82000, uint32_t(1)); }), TX(2803)});
}
// function 171032
Value w5657(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45493 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_45863 = c[0]; 
return ({ const Value t84662[] = {glue({TX(3227), get(({ Value t84663 = G.KITS_130; element(t84663, get(e2_45863, NM(152), SITE(53336))); }), NM(466), SITE(53337))}), listed({TX(3228), get(e2_45863, NM(80), SITE(53338))}), made(SHAPE(874), {f5606(e2_45863, round53_45493), glue({(truthy(get(e2_45863, NM(687), SITE(53340))) ? TX(3229) : ({ const Value t84664[] = {({ const Value t84665[] = {get(e2_45863, NM(2135), SITE(53339))}; call(cond2_45481->v, undefined, t84665, uint32_t(1)); })}; call(cap5_45490->v, undefined, t84664, uint32_t(1)); })), TX(3230)})})}; call(ch2_45479->v, undefined, t84662, uint32_t(3)); });
}
// function 171032
Value w5658(const Call& c) { (void)c;     Value t2_45864 = c[0]; 
return made(SHAPE(848), {get(t2_45864, NM(91), SITE(53341)), get(t2_45864, NM(39), SITE(53342)), Value(array())});
}
// known5 172146
Value f5681(Value s2_45963, Box* ctx_45880, Box* n3_45879, Value D11_45878) { Globals& G = *now_; 
Value x_45964 = f5684(s2_45963, n3_45879, D11_45878); Value l_45965 = Value(array()); Value f3_45967 = get(x_45964, NM(116), SITE(53522)); Value d_45968 = get(x_45964, NM(550), SITE(53523));
if (!truthy(get(s2_45963, NM(2197), SITE(53524)))) {
return l_45965;
}
(void)f5682(get(d_45968, NM(756), SITE(53525)), TX(3258), l_45965);
(void)({ Value t84855 = get(d_45968, NM(2212), SITE(53526)); f5682(t84855, (truthy(get(f3_45967, NM(845), SITE(53527))) ? TX(3259) : TX(3260)), l_45965); });
(void)f5682(get(d_45968, NM(1588), SITE(53528)), TX(3261), l_45965);
(void)f5682(({ const Value t84857 = get(d_45968, NM(578), SITE(53529)); truthy(t84857) ? t84857 : Value(({ Value t84856 = get(f3_45967, NM(90), SITE(53530)); !equal(t84856, ({ 0.0; undefined; })); })); }), TX(3262), l_45965);
(void)({ Value t84861 = ({ const Value t84858 = get(x_45964, NM(715), SITE(53531)); !truthy(t84858) ? t84858 : get(x_45964, NM(57), SITE(53532)); }); f5682(t84861, glue({TX(3263), ({ const Value t84859[] = {get(x_45964, NM(715), SITE(53533))}; call(G.sec4_5662, undefined, t84859, uint32_t(1)); }), TX(3264), ({ const Value t84860[] = {get(x_45964, NM(57), SITE(53534))}; call(G.sec4_5662, undefined, t84860, uint32_t(1)); }), TX(3265)}), l_45965); });
(void)f5682(get(d_45968, NM(763), SITE(53535)), TX(3266), l_45965);
(void)f5682(get(f3_45967, NM(2213), SITE(53536)), TX(3267), l_45965);
(void)f5682(({ const Value t84862 = get(f3_45967, NM(1709), SITE(53537)); !truthy(t84862) ? t84862 : Value(!truthy(get(f3_45967, NM(2213), SITE(53538)))); }), TX(3268), l_45965);
(void)({ Value t84863 = get(d_45968, NM(2206), SITE(53539)); f5682(t84863, (truthy(get(f3_45967, NM(150), SITE(53540))) ? TX(3269) : TX(3270)), l_45965); });
(void)f5682(get(d_45968, NM(702), SITE(53541)), TX(3271), l_45965);
(void)f5682(({ const Value t84864 = get(f3_45967, NM(2125), SITE(53542)); !truthy(t84864) ? t84864 : Value(!truthy(get(f3_45967, NM(2214), SITE(53543)))); }), TX(3272), l_45965);
(void)f5682(({ const Value t84865 = get(d_45968, NM(478), SITE(53544)); !truthy(t84865) ? t84865 : Value(!truthy(get(f3_45967, NM(2214), SITE(53545)))); }), TX(3273), l_45965);
(void)({ Value t84866 = get(f3_45967, NM(2214), SITE(53546)); f5682(t84866, glue({TX(3274), (truthy(get(get(get(x_45964, NM(103), SITE(53547)), NM(2197), SITE(53548)), NM(49), SITE(53549))) ? TX(3275) : TX(3276)), TX(67), G.FOOT4_5661, TX(3277)}), l_45965); });
(void)f5682(get(f3_45967, NM(2199), SITE(53550)), TX(3278), l_45965);
(void)f5682(({ const Value t84867 = get(f3_45967, NM(2215), SITE(53551)); !truthy(t84867) ? t84867 : get(f3_45967, NM(2214), SITE(53552)); }), TX(3279), l_45965);
(void)f5682(get(f3_45967, NM(2216), SITE(53553)), TX(3280), l_45965);
(void)f5682(get(f3_45967, NM(2217), SITE(53554)), TX(3281), l_45965);
(void)f5682(({ const Value t84868 = get(f3_45967, NM(2218), SITE(53555)); !truthy(t84868) ? t84868 : get(d_45968, NM(2219), SITE(53556)); }), TX(3282), l_45965);
(void)f5682(get(get(s2_45963, NM(2197), SITE(53557)), NM(49), SITE(53558)), TX(3283), l_45965);
return l_45965;
}
Value w5681(const Call& c) { (void)c; Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2]; return Value(f5681(c[0], ctx_45880, n3_45879, D11_45878)); }
// function 172417
Value w5745(const Call& c) { (void)c;   const Value D11_46020 = c.fn->held_()[0]; const Value s2_46176 = c.fn->held_()[1];  Value v_46191 = c[0]; 
return ({ const Value t85365 = D11_46020; ({ const Value t85366[] = {s2_46176, v_46191}; invoke(t85365, NM(2258), SITE(54038), t85366, uint32_t(2)); }); });
}
// function 172904
Value w5778(const Call& c) { (void)c;     Value l_46327 = c[0]; 
return get(l_46327, NM(126), SITE(54391));
}
// function 173026
Value w5791(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46363 = c[0]; 
return Value(equal(get(({ Value t85872 = G.CARS6_5718; element(t85872, get(c2_46363, NM(495), SITE(54448))); }), NM(83), SITE(54449)), TX(772)));
}
// function 173037
Value w5796(const Call& c) { (void)c;   const Value s2_46364 = c.fn->held_()[0];  Value id2_46376 = c[0]; 
return Value(!truthy(get(element(get(s2_46364, NM(2166), SITE(54506)), id2_46376), NM(446), SITE(54507))));
}
// phorn 173061
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46365 = c.fn->held_()[0];   
return (truthy(get(({ const Value t85954[] = {get(car3_46365, NM(1012), SITE(54538))}; call(G.hornAt_5834, undefined, t85954, uint32_t(1)); }), NM(2305), SITE(54539))) ? glue({TX(3419)}) : glue({TX(3420)}));
}
// function 173226
Value w5817(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46451 = c.fn->held_()[0];  Value l_46459 = c[0]; 
return ({ const Value t86249[] = {i_46451, l_46459}; call(G.sellsFor_5876, undefined, t86249, uint32_t(2)); });
}
// function 174447
Value w5867(const Call& c) { (void)c;     Value g_46622 = c[0]; 
return add(TX(3611), g_46622);
}
// extras 178321
Value f6192(Value c2_47767, Value where_47768, Value at19_47769) { 
const Value t90334 = c2_47767; needObject(t90334); Value p_47770 = get(t90334, NM(124), SITE(58217)); Value P15_47771 = get(t90334, NM(876), SITE(58218)); Value V5_47772 = get(t90334, NM(789), SITE(58219)); Value X_47773 = get(t90334, NM(477), SITE(58220)); Value s2_47774 = get(t90334, NM(103), SITE(58221)); Value t_47775 = get(t90334, NM(174), SITE(58222)); Value k_47776 = get(V5_47772, NM(152), SITE(58223)); Value G22_47777 = get(c2_47767, NM(703), SITE(58224));
if (equal(where_47768, TX(1531))) {
{
if (truthy(get(s2_47774, NM(2257), SITE(58225)))) {
(void)({ const Value t90335[] = {add(get(get(get(P15_47771, NM(81), SITE(58226)), NM(2428), SITE(58227)), NM(7), SITE(58228)), Value(0.1)), Value((num(get(get(get(P15_47771, NM(81), SITE(58229)), NM(2428), SITE(58230)), NM(8), SITE(58231))) - 0.2)), Value(function(w6193, "", 1, {}, 2))}; call(at19_47769, undefined, t90335, uint32_t(3)); });
}
if (truthy(get(s2_47774, NM(2397), SITE(58232)))) {
(void)({ const Value t90336[] = {add(add(add(get(get(get(P15_47771, NM(81), SITE(58233)), NM(2429), SITE(58234)), NM(7), SITE(58235)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47771, NM(81), SITE(58236)), NM(2429), SITE(58237)), NM(8), SITE(58238)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6194, "", 1, {}, 2))}; call(at19_47769, undefined, t90336, uint32_t(3)); });
}
}
}
if (equal(where_47768, TX(132))) {
{
if (truthy(({ const bool t90337 = equal(get(s2_47774, NM(2430), SITE(58239)), TX(1562)); !t90337 ? Value(t90337) : get(s2_47774, NM(160), SITE(58240)); }))) {
{
const Value t90338 = listOf(get(s2_47774, NM(160), SITE(58241))); Value x_47781 = element(t90338, 0.0); Value y_47782 = element(t90338, 1.0); Value r4_47783 = element(t90338, 2.0);
(void)({ const Value t90339 = p_47770; ({ const Value t90340[] = {({ const Value t90341[] = {x_47781}; call(X_47773, undefined, t90341, uint32_t(1)); }), Value(({ Value t90343 = get(V5_47772, NM(8), SITE(58242)); (num(t90343) - (num(add(y_47782, ({ const Value t90342 = get(c2_47767, NM(145), SITE(58243)); truthy(t90342) ? t90342 : Value(0.0); }))) * num(k_47776))); })), Value(function(w6196, "", 1, {t_47775, s2_47774, r4_47783}, 2))}; invoke(t90339, NM(81), SITE(58244), t90340, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47774, NM(2431), SITE(58245)))) {
(void)({ const Value t90344 = c2_47767; ({ const Value t90345[] = {TX(4259), Value(function(w6198, "", 1, {}, 2))}; invoke(t90344, NM(2432), SITE(58246), t90345, uint32_t(2)); }); });
}
if (truthy(get(s2_47774, NM(2433), SITE(58247)))) {
(void)({ const Value t90346 = c2_47767; ({ const Value t90347[] = {TX(4249), Value(function(w6200, "", 1, {}, 2))}; invoke(t90346, NM(2432), SITE(58248), t90347, uint32_t(2)); }); });
}
if (truthy(({ const Value t90348 = get(s2_47774, NM(607), SITE(58249)); !truthy(t90348) ? t90348 : Value(!truthy(get(c2_47767, NM(617), SITE(58250)))); }))) {
(void)({ const Value t90349 = c2_47767; ({ const Value t90350[] = {TX(4249), Value(function(w6202, "", 1, {t_47775}, 2))}; invoke(t90349, NM(2432), SITE(58251), t90350, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6192(const Call& c) { (void)c;  return Value(f6192(c[0], c[1], c[2])); }
// act3 178422
Value f6216(Value id_47856, Value c2_47857, Value ACTS3_47858) { Globals& G = *now_; 
Value G22_47859 = get(c2_47857, NM(703), SITE(58318));
if (truthy(get(G22_47859, NM(461), SITE(58319)))) {
return null;
}
if (!truthy(({ const Value t90487[] = {G22_47859}; call(G.fits_6072, undefined, t90487, uint32_t(1)); }))) {
return f6106(id_47856, c2_47857, ACTS3_47858);
}
Value up6_47860 = ({ const Value t90488[] = {G22_47859}; call(G.raised_6105, undefined, t90488, uint32_t(1)); }); Value on__47861 = ({ Obj* t90489 = object(2); copyInto(t90489, c2_47857); t90489->put(NM(703), up6_47860); Value{t90489}; });
if ((equal(id_47856, TX(3005)) || equal(id_47856, TX(3006)))) {
return f6205(c2_47857, id_47856);
}
if ((equal(id_47856, TX(1563)) || equal(id_47856, TX(3019)))) {
return (truthy(get(G22_47859, NM(1933), SITE(58320))) ? ({ const Value t90490[] = {({ const Value t90491 = ACTS3_47858; const Value t90492 = element(t90491, id_47856); ({ const Value t90493[] = {({ Obj* t90494 = object(2); copyInto(t90494, c2_47857); t90494->put(NM(425), TX(3160)); Value{t90494}; })}; call(t90492, t90491, t90493, uint32_t(1)); }); })}; call(G.mine4_6106, undefined, t90490, uint32_t(1)); }) : ({ const Value t90495 = (equal(id_47856, TX(1563)) ? G.engine2_8341 : G.swap2_8342); ({ const Value t90496[] = {c2_47857}; call(t90495, undefined, t90496, uint32_t(1)); }); }));
}
if (equal(id_47856, TX(4239))) {
{
Value a2_47862 = ({ const Value t90497[] = {({ const Value t90498 = ACTS3_47858; ({ const Value t90499[] = {({ Obj* t90500 = object(3); copyInto(t90500, c2_47857); t90500->put(NM(425), TX(3160)); t90500->put(NM(703), ({ Obj* t90501 = object(2); copyInto(t90501, G22_47859); t90501->put(NM(2406), ({ Value t90502 = get(G22_47859, NM(2406), SITE(58321)); add(t90502, Value(G.DECK3_6063)); })); Value{t90501}; })); Value{t90500}; })}; invoke(t90498, NM(2417), SITE(58322), t90499, uint32_t(1)); }); })}; call(G.mine4_6106, undefined, t90497, uint32_t(1)); });
return a2_47862;
}
}
if (equal(id_47856, TX(4240))) {
return ({ const Value t90503[] = {({ const Value t90504 = ACTS3_47858; ({ const Value t90505[] = {({ Obj* t90506 = object(2); copyInto(t90506, c2_47857); t90506->put(NM(425), TX(3160)); Value{t90506}; })}; invoke(t90504, NM(313), SITE(58323), t90505, uint32_t(1)); }); })}; call(G.mine4_6106, undefined, t90503, uint32_t(1)); });
}
if ((equal(id_47856, TX(3302)) || equal(id_47856, TX(4394)))) {
return ({ const Value t90507[] = {({ const Value t90508 = ACTS3_47858; const Value t90509 = element(t90508, id_47856); ({ const Value t90510[] = {({ Obj* t90511 = object(3); copyInto(t90511, c2_47857); t90511->put(NM(425), TX(3160)); t90511->put(NM(145), Value(0.6)); Value{t90511}; })}; call(t90509, t90508, t90510, uint32_t(1)); }); }), made(SHAPE(1031), {Value(0.5)})}; call(G.mine4_6106, undefined, t90507, uint32_t(2)); });
}
if (equal(id_47856, TX(913))) {
{
double h4_47863 = 0.45; Value a2_47864 = ({ const Value t90512 = ACTS3_47858; ({ const Value t90513[] = {({ Obj* t90514 = object(2); copyInto(t90514, c2_47857); t90514->put(NM(703), ({ Obj* t90515 = object(2); copyInto(t90515, G22_47859); t90515->put(NM(796), add(get(G22_47859, NM(796), SITE(58324)), Value(h4_47863))); Value{t90515}; })); Value{t90514}; })}; invoke(t90512, NM(895), SITE(58325), t90513, uint32_t(1)); }); });
return ({ Obj* t90516 = object(2); copyInto(t90516, a2_47864); t90516->put(NM(81), Value(function(w6217, "at", 1, {a2_47864, Value(h4_47863)}, 2))); Value{t90516}; });
}
}
return (truthy(element(ACTS3_47858, id_47856)) ? ({ const Value t90517 = ACTS3_47858; const Value t90518 = element(t90517, id_47856); ({ const Value t90519[] = {on__47861}; call(t90518, t90517, t90519, uint32_t(1)); }); }) : null);
}
Value w6216(const Call& c) { (void)c;  return Value(f6216(c[0], c[1], c[2])); }
// function 178830
Value w6244(const Call& c) { (void)c;   const double W9_47911 = num(c.fn->held_()[0]); const Value dim15_47899 = c.fn->held_()[1]; const Value D11_47897 = c.fn->held_()[2];  Value p2_47978 = c[0]; 
(void)({ const Value t90878 = p2_47978; ({ const Value t90879[] = {Value((-0.7)), Value(0.0), Value((W9_47911 + 1.4)), Value(2.62), ({ const Value t90880[] = {get(D11_47897, NM(621), SITE(58532))}; call(dim15_47899, undefined, t90880, uint32_t(1)); })}; invoke(t90878, NM(61), SITE(58533), t90879, uint32_t(5)); }); });
(void)({ const Value t90881 = p2_47978; ({ const Value t90882[] = {Value((-0.8)), Value(2.62), Value((W9_47911 + 1.6)), Value(0.14), ({ const Value t90883[] = {TX(4435)}; call(dim15_47899, undefined, t90883, uint32_t(1)); })}; invoke(t90881, NM(61), SITE(58534), t90882, uint32_t(5)); }); });
for (Walk t90884(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t90884.next();) { const Value t90885 = listOf(t90884.now()); Value n3_47979 = element(t90885, 0.0); Value a2_47980 = element(t90885, 1.0);
{
(void)({ const Value t90886 = p2_47978; ({ const Value t90887[] = {Value((num(a2_47980) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t90888[] = {TX(4436)}; call(dim15_47899, undefined, t90888, uint32_t(1)); })}; invoke(t90886, NM(61), SITE(58535), t90887, uint32_t(5)); }); });
(void)({ const Value t90889 = p2_47978; ({ const Value t90890[] = {a2_47980, Value(0.02), Value(1.66), Value(2.03), ({ const Value t90891[] = {element(listed({TX(4437), get(D11_47897, NM(1073), SITE(58536)), TX(4438)}), n3_47979)}; call(dim15_47899, undefined, t90891, uint32_t(1)); })}; invoke(t90889, NM(61), SITE(58537), t90890, uint32_t(5)); }); });
{ double y_47981 = 0.16;
for (; (y_47981 < 2.0); (void)(y_47981 = (y_47981 + 0.16))) {
(void)({ const Value t90893 = p2_47978; ({ const Value t90894[] = {listed({listed({a2_47980, Value(y_47981)}), listed({add(a2_47980, Value(1.66)), Value(y_47981)})}), TX(4439), Value(0.012)}; invoke(t90893, NM(117), SITE(58538), t90894, uint32_t(3)); }); });
} }
(void)({ const Value t90895 = p2_47978; ({ const Value t90896[] = {add(a2_47980, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t90897[] = {TX(1864)}; call(dim15_47899, undefined, t90897, uint32_t(1)); })}; invoke(t90895, NM(61), SITE(58539), t90896, uint32_t(5)); }); });
if (!equal(n3_47979, Value(1.0))) {
(void)({ const Value t90898 = p2_47978; ({ const Value t90899[] = {Value(toStr(add(Value(16.0), n3_47979))), add(a2_47980, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t90900[] = {TX(2720)}; call(dim15_47899, undefined, t90900, uint32_t(1)); })}; invoke(t90898, NM(174), SITE(58540), t90899, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90901 = p2_47978; ({ const Value t90902[] = {TX(4440), Value(2.4), Value(1.62), Value(0.1), ({ const Value t90903[] = {TX(2720)}; call(dim15_47899, undefined, t90903, uint32_t(1)); })}; invoke(t90901, NM(174), SITE(58541), t90902, uint32_t(5)); }); });
(void)({ const Value t90904 = p2_47978; ({ const Value t90905[] = {TX(4441), Value(2.4), Value(1.5), Value(0.1), ({ const Value t90906[] = {TX(4442)}; call(dim15_47899, undefined, t90906, uint32_t(1)); })}; invoke(t90904, NM(174), SITE(58542), t90905, uint32_t(5)); }); });
return undefined;
}
// view 180790
Value w6384(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48339 = num(c.fn->held_()[0]); const Value P15_48337 = c.fn->held_()[1];  Value t_48351 = c[0]; 
return (less(t_48351, Value(t1_48339), 0) ? listed({({ const Value t92197[] = {Value((num(get(P15_48337, NM(186), SITE(59191))) - 1.4)), Value((num(get(P15_48337, NM(186), SITE(59192))) - 0.3)), ({ const Value t92198[] = {t_48351, Value(2.0), Value(t1_48339)}; call(G.S37_6193, undefined, t92198, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92197, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48337, NM(186), SITE(59193))) - 0.2)), Value(1.15), Value(1.35)}));
}
// found 180811
Value f6389(Value c2_48360, Value d_48361) { Globals& G = *now_; 
const Value t92228 = c2_48360; needObject(t92228); Value P15_48362 = get(t92228, NM(876), SITE(59217)); Value G22_48363 = get(t92228, NM(703), SITE(59218)); Value w_48364 = ({ const Value t92229[] = {G22_48363}; call(G.screen4_6211, undefined, t92229, uint32_t(1)); }); Value y_48365 = ({ const Value t92230[] = {TX(3154), add(get(get(get(P15_48362, NM(81), SITE(59219)), NM(2456), SITE(59220)), NM(7), SITE(59221)), Value(0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t92230, uint32_t(3)); }); bool v_48366 = equal(get(d_48361, NM(152), SITE(59222)), TX(4685)); Value X_48367 = (equal(get(d_48361, NM(152), SITE(59226)), TX(2747)) ? add(get(G22_48363, NM(166), SITE(59223)), Value(0.75)) : Value(({ Value t92231 = add(element(w_48364, 0.0), Value(0.62)); Jmax(num(t92231), num(add(get(get(G22_48363, NM(149), SITE(59224)), NM(7), SITE(59225)), Value(0.1)))); })));
(void)({ const Value t92236 = ({ const Value t92234 = ({ const Value t92232 = y_48365; ({ const Value t92233[] = {TX(1121), Value(1.5), made(SHAPE(181), {TX(1074)})}; invoke(t92232, NM(1131), SITE(59227), t92233, uint32_t(3)); }); }); ({ const Value t92235[] = {X_48367, Value(1.0), made(SHAPE(181), {TX(1074)})}; invoke(t92234, NM(1127), SITE(59228), t92235, uint32_t(3)); }); }); ({ const Value t92237[] = {Value((-1.0))}; invoke(t92236, NM(169), SITE(59229), t92237, uint32_t(1)); }); });
Value t0_48368 = get(y_48365, NM(174), SITE(59230));
(void)({ const Value t92242 = ({ const Value t92240 = ({ const Value t92238 = y_48365; ({ const Value t92239[] = {TX(4391), Value(0.9)}; invoke(t92238, NM(1131), SITE(59231), t92239, uint32_t(2)); }); }); ({ const Value t92241[] = {TX(1381), Value(40.0)}; invoke(t92240, NM(1131), SITE(59232), t92241, uint32_t(2)); }); }); invoke(t92242, NM(101), SITE(59233), nullptr, uint32_t(0)); });
Value c1_48369 = add(t0_48368, Value(2.0)); Value c22_48370 = add(c1_48369, Value(3.4)); Value c3_48371 = add(c22_48370, Value(2.8)); Value len3_48372 = add(c3_48371, Value(3.0)); Value l_48373 = ({ Value t92243 = made(SHAPE(1048), {listed({TX(4686), TX(4687), TX(2), TX(4688)}), listed({TX(4689), TX(4690), TX(4691), TX(4692)}), listed({TX(4693), TX(4694), TX(4695), TX(4688)}), listed({TX(4696), TX(4697), TX(4698), TX(4688)})}); element(t92243, get(d_48361, NM(152), SITE(59234))); }); double hx7_48374 = (num(X_48367) - 0.39); double hy2_48375 = 1.24;
return made(SHAPE(1041), {len3_48372, listed({c1_48369, c22_48370, c3_48371}), Value(function(w6390, "view", 1, {c1_48369, c3_48371, P15_48362, c22_48370, Value(hx7_48374), Value(hy2_48375), d_48361, G22_48363}, 2)), Value(array()), ({ Arr* t92244 = array(2); t92244->push(listed({add(t0_48368, Value(0.8)), TX(1139)})); spread(t92244, (v_48366 ? Value(array()) : listed({listed({add(c3_48371, Value(0.04)), TX(1440)})}))); Value{t92244}; }), Value(function(w6391, "at", 1, {y_48365, t0_48368, w_48364, c3_48371, Value(v_48366), d_48361, G22_48363, Value(hx7_48374), Value(hy2_48375), l_48373, c22_48370}, 0))});
}
// function 181152
Value w6494(const Call& c) { (void)c;   const bool second4_48679 = truthy(c.fn->held_()[0]); const Value lx2_48683 = c.fn->held_()[1]; const Value t_48678 = c.fn->held_()[2]; const Value up6_48684 = c.fn->held_()[3]; const double s2_48680 = num(c.fn->held_()[4]); const Value P15_48668 = c.fn->held_()[5]; const Value wheels2_48682 = c.fn->held_()[6];  Value p_48694 = c[0]; 
if (second4_48679) {
(void)({ const Value t92721 = p_48694; ({ const Value t92722[] = {lx2_48683, Value(0.0), Value(function(w6495, "", 1, {t_48678, up6_48684, Value(s2_48680)}, 2))}; invoke(t92721, NM(664), SITE(59595), t92722, uint32_t(3)); }); });
}
(void)({ const Value t92723 = p_48694; ({ const Value t92724[] = {Value((num(get(P15_48668, NM(186), SITE(59596))) - 2.0)), Value(0.1), Value(function(w6496, "", 1, {}, 2))}; invoke(t92723, NM(664), SITE(59597), t92724, uint32_t(3)); }); });
for (Walk t92725(wheels2_48682); t92725.next();) { const Value t92726 = listOf(t92725.now()); Value x_48697 = element(t92726, 0.0); Value n3_48698 = element(t92726, 1.0);
(void)({ const Value t92727 = p_48694; ({ const Value t92728[] = {x_48697, Value(0.28), Value(function(w6497, "", 1, {}, 2)), Value(((-num(x_48697)) / 0.28))}; invoke(t92727, NM(664), SITE(59598), t92728, uint32_t(4)); }); });
}
{ Value a2_48700 = get(P15_48668, NM(12), SITE(59599));
for (; ({ Value t92730 = a2_48700; less(t92730, get(P15_48668, NM(595), SITE(59600)), 0); }); (void)(a2_48700 = add(a2_48700, Value(0.11)))) {
(void)({ const Value t92731 = p_48694; ({ const Value t92732[] = {listed({listed({a2_48700, Value((-0.06))}), listed({({ Value t92733 = a2_48700; add(t92733, Value((0.03 * std::sin((num(a2_48700) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48700) * 17.0))))))})}), TX(4743), Value(0.014)}; invoke(t92731, NM(117), SITE(59601), t92732, uint32_t(3)); }); });
} }
return undefined;
}
// function 181329
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value v_48824 = c[0]; 
return Value(double(i32(num(({ const Value t92985[] = {v_48824, Value(255.0), Value(0.55)}; call(G.mix25_6235, undefined, t92985, uint32_t(3)); }))) | i32(0.0)));
}
// function 181490
Value w6550(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48931 = c.fn->held_()[0];  Value p2_48951 = c[0]; 
return ({ const Value t93235 = p2_48951; ({ const Value t93236[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93237[] = {t_48931, Value(2.6), Value(2.9)}; call(G.S39_6251, undefined, t93237, uint32_t(3)); })))))}; invoke(t93235, NM(239), SITE(59920), t93236, uint32_t(3)); }); });
}
// function 181552
Value w6570(const Call& c) { (void)c;   const Value c2_48990 = c.fn->held_()[0];  Value p2_49017 = c[0]; 
(void)({ const Value t93359 = p2_49017; ({ const Value t93360[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_48990, NM(425), SITE(59984)), TX(3160)) ? TX(1864) : TX(4147))}; invoke(t93359, NM(124), SITE(59985), t93360, uint32_t(2)); }); });
(void)({ const Value t93361 = p2_49017; ({ const Value t93362[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2710)}; invoke(t93361, NM(61), SITE(59986), t93362, uint32_t(5)); }); });
(void)({ const Value t93363 = p2_49017; ({ const Value t93364[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4165), Value(0.0)}; invoke(t93363, NM(61), SITE(59987), t93364, uint32_t(6)); }); });
(void)({ const Value t93365 = p2_49017; ({ const Value t93366[] = {TX(4146), Value(0.005), Value((-0.115)), Value(0.055), TX(4309)}; invoke(t93365, NM(174), SITE(59988), t93366, uint32_t(5)); }); });
return undefined;
}
// function 181638
Value w6592(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49088 = truthy(c.fn->held_()[0]);  Value p2_49095 = c[0]; 
return ({ const Value t93481[] = {p2_49095, made(SHAPE(1006), {Value(fresh5_49088)})}; call(G.clutch_2427, undefined, t93481, uint32_t(2)); });
}
// view 184515
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49706 = num(c.fn->held_()[0]); const double B14_49707 = num(c.fn->held_()[1]); const Value P15_49701 = c.fn->held_()[2]; const Value view10_49709 = c.fn->held_()[3];  Value t_49710 = c[0]; 
return (truthy(({ const Value t94515[] = {t_49710, Value(A3_49706), Value(B14_49707)}; call(G.on12_6364, undefined, t94515, uint32_t(3)); })) ? listed({get(P15_49701, NM(186), SITE(60780)), Value(1.3), Value((({ Value t94514 = get(P15_49701, NM(595), SITE(60781)); (num(t94514) - num(get(P15_49701, NM(12), SITE(60782)))); }) / 1.7))}) : view10_49709);
}
// function 191568
Value w6799(const Call& c) { (void)c;   const Value i_49973 = c.fn->held_()[0];  Value o_49974 = c[0]; 
return Value(equal(get(o_49974, NM(495), SITE(61274)), i_49973));
}
// band 722
Value w7018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98299 = ({ const Value t98297 = ({ const bool t98296 = (equal(get(G.HUD_71, NM(551), SITE(64706)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64707)), Value(2.0))); !t98296 ? Value(t98296) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98297) ? t98297 : get(G.upright_67, NM(2568), SITE(64708)); }); !truthy(t98299) ? t98299 : ({ const Value t98298 = get(G.HUD_71, NM(539), SITE(64709)); truthy(t98298) ? t98298 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// function 1398
Value w7133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51127 = num(c.fn->held_()[0]); const Value b_51134 = c.fn->held_()[1]; const Value w_51124 = c.fn->held_()[2]; const Value X_51128 = c.fn->held_()[3]; const Value hi_51129 = c.fn->held_()[4]; const Value best2_51130 = c.fn->held_()[5];  Value n3_51138 = c[0]; Value k_51139 = c[1]; 
double y02_51140 = (H7_51127 * num(add(k_51139, Value(1.0)))); Value Y_51141 = Value(function(w7134, "Y", 1, {Value(y02_51140), k_51139, Value(H7_51127), self}, 2));
(void)({ const Value t99438 = get(G.C_30, NM(49), SITE(65713)); set(b_51134, NM(27), t99438, SITE(65714)); t99438; });
(void)({ const Value t99439 = b_51134; ({ const Value t99440[] = {Value(0.0), Value(y02_51140), w_51124, Value(1.0)}; invoke(t99439, NM(46), SITE(65715), t99440, uint32_t(4)); }); });


if (truthy(get(self, NM(2087), SITE(65716)))) {
(void)({ Value t99441 = get(self, NM(2704), SITE(65717)); Value t99442 = f7137(get(self, NM(2704), SITE(65718)), k_51139); f7135(t99441, t99442, TX(5479), 1.2, listed({Value(3.0), Value(3.0)}), b_51134, X_51128, Y_51141); });
}
Value ys_51144 = f7137(hi_51129, k_51139);
(void)({ Value t99443 = (truthy(k_51139) ? get(G.C_30, NM(1110), SITE(65719)) : get(G.C_30, NM(1627), SITE(65720))); f7135(hi_51129, ys_51144, t99443, 2.0, Value(array()), b_51134, X_51128, Y_51141); });
(void)({ const Value t99444[] = {b_51134, n3_51138, Value(0.0), Value(((H7_51127 * num(k_51139)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99444, uint32_t(5)); });
(void)({ const Value t99445[] = {b_51134, glue({({ const Value t99446 = G.U_21; ({ const Value t99447[] = {(truthy(k_51139) ? TX(2826) : TX(2823)), element(element(best2_51130, k_51139), 1.0)}; invoke(t99446, NM(103), SITE(65721), t99447, uint32_t(2)); }); }), TX(2860), element(element(best2_51130, k_51139), 0.0)}), Value(44.0), Value(((H7_51127 * num(k_51139)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65722)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99445, uint32_t(8)); });
return undefined;
}
// function 1815
Value w7183(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51414 = c.fn->held_()[0];  Value n3_51419 = c[0]; Value i_51420 = c[1]; 
return ({ const Value t100010 = p_51414; ({ Arr* t100011 = array(5); spread(t100011, element(get(self, NM(542), SITE(66074)), i_51420)); t100011->push(Value(18.6)); t100011->push(Value((-125.0))); t100011->push(Value(125.0)); t100011->push(made(SHAPE(1297), {Value(4.0), n3_51419, TX(1913), Value(1.6), TX(5647), Value(7.2), Value(0.56), ((equal(i_51420, Value(0.0)) || equal(i_51420, Value(3.0))) ? TX(5646) : null)})); const Value t100011r = invoke(t100010, NM(461), SITE(66075), t100011->a, uint32_t(t100011->n)); keep(t100011); t100011r; }); });
}
// function 1825
Value w7185(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51423 = c.fn->held_()[0];  Value f3_51428 = c[0]; Value i_51429 = c[1]; 
return ({ const Value t100036 = p_51423; ({ Arr* t100037 = array(6); spread(t100037, element(get(self, NM(542), SITE(66089)), i_51429)); t100037->push(Value(20.0)); t100037->push(Value((-125.0))); t100037->push(Value(125.0)); t100037->push(f3_51428); t100037->push(TX(5655)); const Value t100037r = invoke(t100036, NM(2738), SITE(66090), t100037->a, uint32_t(t100037->n)); keep(t100037); t100037r; }); });
}
// function 2030
Value w7197(const Call& c) { (void)c;   const Value p_51516 = c.fn->held_()[0]; const Value dim15_51522 = c.fn->held_()[1]; const Value W9_51521 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3];  const Value t100334 = listOf(c[0]); Value n3_51523 = element(t100334, 0.0); Value s2_51524 = element(t100334, 1.0); Value f3_51525 = element(t100334, 2.0); Value i_51526 = c[1]; 
double y_51527 = ((-35.0) + (num(i_51526) * 34.0));
bool low9_51528 = less(get(p_51516, NM(152), SITE(66261)), Value(0.82), 0);
(void)({ const Value t100335 = p_51516; ({ const Value t100336[] = {n3_51523, Value((-131.0)), Value((low9_51528 ? (y_51527 + 6.0) : (y_51527 - 1.0))), Value((low9_51528 ? 9.0 : 7.0)), dim15_51522, made(SHAPE(1316), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100335, NM(440), SITE(66262), t100336, uint32_t(6)); }); });
if (!low9_51528) {
(void)({ const Value t100337 = p_51516; ({ const Value t100338[] = {s2_51524, Value((-131.0)), Value((y_51527 + 11.0)), Value(10.0), W9_51521, made(SHAPE(1317), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100337, NM(39), SITE(66263), t100338, uint32_t(6)); }); });
}
(void)({ const Value t100339 = p_51516; ({ const Value t100340[] = {Value((-131.0)), Value((y_51527 + 19.0)), Value(32.0), Value(2.2), TX(5737)}; invoke(t100339, NM(120), SITE(66264), t100340, uint32_t(5)); }); });
(void)({ const Value t100341 = p_51516; ({ const Value t100342[] = {Value((-131.0)), Value((y_51527 + 19.0)), Value((32.0 * num(({ const Value t100343[] = {f3_51525}; call(clamp64_51201, undefined, t100343, uint32_t(1)); })))), Value(2.2), ((equal(n3_51523, TX(5491)) ? less(f3_51525, Value(0.12), 0) : less(f3_51525, Value(0.92), 1)) ? TX(5729) : W9_51521)}; invoke(t100341, NM(120), SITE(66265), t100342, uint32_t(5)); }); });
return undefined;
}
// max 3253
Value w7295(const Call& c) { (void)c;     Value r4_52259 = c[0]; 
return Value((std::ceil(((num(r4_52259) * 1.1) / 1000.0)) * 1000.0));
}
// back 3474
Value w7319(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value TOP17_51221 = c.fn->held_()[2]; const Value bodyOf3_51211 = c.fn->held_()[3]; const Value U2_51210 = c.fn->held_()[4];  Value p_52398 = c[0]; Value S44_52399 = c[1]; Value D11_52400 = c[2]; 
Value W9_52401 = TX(6092); Value R6_52402 = TX(6093); Value Y_52403 = TX(6094); Value st6_52404 = made(SHAPE(1269), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102494 = p_52398; ({ const Value t102495[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102496 = p_52398; ({ const Value t102497[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6095), TX(6096), TX(5725)}; invoke(t102496, NM(335), SITE(67515), t102497, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102494, NM(476), SITE(67516), t102495, uint32_t(8)); }); });
(void)({ const Value t102498 = p_52398; ({ const Value t102499[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5699), TX(5517), Value(1.2)}; invoke(t102498, NM(476), SITE(67517), t102499, uint32_t(8)); }); });
for (Walk t102500(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102500.next();) { const Value t102501 = listOf(t102500.now()); Value l_52406 = element(t102501, 0.0); Value w_52407 = element(t102501, 1.0);
(void)({ const Value t102502 = p_52398; ({ const Value t102503[] = {l_52406, Value((-75.0)), w_52407, Value(150.0), Value(2.0), (equal(l_52406, Value((-5.0))) ? TX(5597) : ({ const Value t102504 = p_52398; ({ const Value t102505[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6097), TX(5905)}; invoke(t102504, NM(335), SITE(67518), t102505, uint32_t(6)); }); })), TX(1913), Value(0.8)}; invoke(t102502, NM(476), SITE(67519), t102503, uint32_t(8)); }); });
}
(void)({ const Value t102506 = p_52398; ({ const Value t102507[] = {S44_52399, Value(58.0), made(SHAPE(1298), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52401, W9_52401, W9_52401})})}; invoke(t102506, NM(2733), SITE(67520), t102507, uint32_t(3)); }); });

(void)({ double t102508 = (num(get(S44_52399, NM(24), SITE(67521))) - 1000.0); f7320(Value(t102508), get(S44_52399, NM(24), SITE(67522)), Y_52403, p_52398, S44_52399); });
(void)({ Value t102509 = get(S44_52399, NM(24), SITE(67523)); f7320(t102509, get(S44_52399, NM(130), SITE(67524)), R6_52402, p_52398, S44_52399); });
(void)({ const Value t102510 = p_52398; ({ const Value t102511[] = {S44_52399, Value(42.5), Value(10.0), W9_52401, made(SHAPE(1311), {st6_52404})}; invoke(t102510, NM(2734), SITE(67525), t102511, uint32_t(5)); }); });
(void)({ const Value t102512 = p_52398; ({ const Value t102513[] = {TX(5532), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52401}; invoke(t102512, NM(440), SITE(67526), t102513, uint32_t(5)); }); });
(void)({ const Value t102514 = p_52398; ({ const Value t102515[] = {add(TX(5534), get(S44_52399, NM(2735), SITE(67527))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52401}; invoke(t102514, NM(440), SITE(67528), t102515, uint32_t(5)); }); });
(void)({ const Value t102516 = p_52398; ({ const Value t102517[] = {TX(6098), Value((-67.0)), Value(56.0), Value(5.4), W9_52401, made(SHAPE(1314), {Value(62.0), Value(5.0)})}; invoke(t102516, NM(440), SITE(67529), t102517, uint32_t(6)); }); });
(void)({ const Value t102518[] = {p_52398, Value(67.0), Value(6.0), Value(58.0), f7149(D11_52400, TOP17_51221, bodyOf3_51211), made(SHAPE(1322), {Value((-118.0)), Value(118.0), Value(8.8), st6_52404, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51229, undefined, t102518, uint32_t(6)); });
if (f7151(U2_51210)) {
{
Value a2_52412 = ({ const Value t102519[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7152(f7149(D11_52400, TOP17_51221, bodyOf3_51211), U2_51210)))))}; call(clk2_51199, undefined, t102519, uint32_t(1)); }); double c2_52413 = std::cos(num(a2_52412)); double s2_52414 = std::sin(num(a2_52412));
(void)({ const Value t102520 = p_52398; ({ const Value t102521[] = {R6_52402, Value(3.0), Value((67.0 + (c2_52413 * 58.0))), Value((6.0 + (s2_52414 * 58.0))), Value((67.0 + (c2_52413 * 50.0))), Value((6.0 + (s2_52414 * 50.0)))}; invoke(t102520, NM(49), SITE(67530), t102521, uint32_t(6)); }); });
}
}
(void)({ const Value t102522 = p_52398; ({ const Value t102523[] = {(f7151(U2_51210) ? TX(6099) : TX(6100)), Value(67.0), Value(29.0), Value(6.8), W9_52401}; invoke(t102522, NM(440), SITE(67531), t102523, uint32_t(5)); }); });
for (Walk t102524(get(self, NM(1253), SITE(67532))); t102524.next();) { const Value t102525 = listOf(t102524.now()); Value X_52415 = element(t102525, 0.0); Value y_52416 = element(t102525, 1.0); Value d_52417 = element(t102525, 2.0); Value hi_52418 = element(t102525, 3.0); Value lo_52419 = element(t102525, 4.0); Value n3_52420 = element(t102525, 5.0);
{
{ double k_52421 = 0.0;
for (; (k_52421 <= 8.0); (k_52421 = (k_52421 + 1.0))) {
{
Value w_52422 = ({ const Value t102527[] = {Value((num(d_52417) * (46.0 + (11.0 * k_52421))))}; call(clk2_51199, undefined, t102527, uint32_t(1)); }); double c2_52423 = std::cos(num(w_52422)); double s2_52424 = std::sin(num(w_52422)); bool e_52425 = ((k_52421 == 0.0) || (k_52421 == 8.0)); bool hot3_52426 = (equal(n3_52420, TX(1826)) ? ((k_52421 == 8.0) || (k_52421 == 0.0)) : (equal(n3_52420, TX(5514)) ? (k_52421 == 0.0) : (k_52421 == 8.0)));
(void)({ const Value t102528 = p_52398; ({ const Value t102529[] = {(hot3_52426 ? R6_52402 : W9_52401), Value((e_52425 ? 2.4 : 1.2)), add(X_52415, Value((c2_52423 * 33.0))), add(y_52416, Value((s2_52424 * 33.0))), add(X_52415, Value((c2_52423 * (e_52425 ? 27.5 : (truthy(Jmod(k_52421, 4.0)) ? 30.5 : 28.5))))), add(y_52416, Value((s2_52424 * (e_52425 ? 27.5 : (truthy(Jmod(k_52421, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102528, NM(49), SITE(67533), t102529, uint32_t(6)); }); });
}
} }
(void)({ const Value t102530 = p_52398; ({ const Value t102531[] = {hi_52418, add(X_52415, Value((num(d_52417) * 32.0))), Value((num(y_52416) - 29.0)), Value(5.2), W9_52401, st6_52404}; invoke(t102530, NM(2732), SITE(67534), t102531, uint32_t(6)); }); });
(void)({ const Value t102532 = p_52398; ({ const Value t102533[] = {lo_52419, add(X_52415, Value((num(d_52417) * 32.0))), add(y_52416, Value(29.0)), Value(5.2), W9_52401, st6_52404}; invoke(t102532, NM(2732), SITE(67535), t102533, uint32_t(6)); }); });
(void)({ const Value t102534 = p_52398; ({ const Value t102535[] = {n3_52420, add(X_52415, Value((num(d_52417) * 40.0))), add(y_52416, Value(2.0)), Value(5.2), TX(6101), made(SHAPE(1314), {Value(12.0), Value(5.0)})}; invoke(t102534, NM(440), SITE(67536), t102535, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3511
Value w7323(const Call& c) { (void)c;   const Value p_52427 = c.fn->held_()[0];  const Value t102574 = listOf(c[0]); Value c2_52443 = element(t102574, 0.0); Value on14_52444 = element(t102574, 1.0); Value i_52445 = c[1]; 
return ({ const Value t102575 = p_52427; ({ const Value t102576[] = {Value((-3.4)), Value(((-52.0) + (num(i_52445) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52444) ? c2_52443 : TX(5645))}; invoke(t102575, NM(476), SITE(67561), t102576, uint32_t(6)); }); });
}
// back 3531
Value w7325(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51199 = c.fn->held_()[0]; const Value figured_51229 = c.fn->held_()[1]; const Value U2_51210 = c.fn->held_()[2];  Value p_52449 = c[0]; Value S44_52450 = c[1]; Value D11_52451 = c[2]; 
Value W9_52452 = TX(6102); Value st6_52453 = made(SHAPE(1269), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102577 = p_52449; ({ const Value t102578[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102579 = p_52449; ({ const Value t102580[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5905), TX(6103), TX(676)}; invoke(t102579, NM(335), SITE(67562), t102580, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102577, NM(581), SITE(67563), t102578, uint32_t(5)); }); });
(void)({ const Value t102581 = p_52449; ({ const Value t102582[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5773), TX(5517), Value(1.2)}; invoke(t102581, NM(581), SITE(67564), t102582, uint32_t(5)); }); });
Value top3_52454 = f7152(Value(240.0), U2_51210); double every2_52455 = (less(top3_52454, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52456 = 0.0;
for (; ({ double t102584 = k_52456; (t102584 <= (num(top3_52454) / 2.0)); }); (k_52456 = (k_52456 + 1.0))) {
if (truthy(Jmod(k_52456, 5.0))) {
{
Value a2_52457 = ({ const Value t102585[] = {Value(((-110.0) + ((440.0 * k_52456) / num(top3_52454))))}; call(clk2_51199, undefined, t102585, uint32_t(1)); }); double c2_52458 = std::cos(num(a2_52457)); double s2_52459 = std::sin(num(a2_52457));
(void)({ const Value t102586 = p_52449; ({ const Value t102587[] = {TX(6104), Value(0.7), Value(((-62.0) + (c2_52458 * 57.0))), Value((14.0 + (s2_52459 * 57.0))), Value(((-62.0) + (c2_52458 * 53.0))), Value((14.0 + (s2_52459 * 53.0)))}; invoke(t102586, NM(49), SITE(67565), t102587, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102588[] = {p_52449, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1334), {Value((-110.0)), Value(110.0), Value(6.4), st6_52453, Value(every2_52455), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51229, undefined, t102588, uint32_t(6)); });
(void)({ const Value t102589 = p_52449; ({ const Value t102590[] = {get(U2_51210, NM(126), SITE(67566)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52452}; invoke(t102589, NM(440), SITE(67567), t102590, uint32_t(5)); }); });
{ double r4_52460 = 0.0;
for (; ({ double t102592 = r4_52460; less(Value(t102592), get(S44_52450, NM(130), SITE(67568)), 2); }); (void)(r4_52460 = (r4_52460 + 100.0))) {
if (truthy(Jmod(r4_52460, 500.0))) {
{
Value a2_52461 = ({ const Value t102593 = p_52449; ({ const Value t102594[] = {S44_52450, Value(r4_52460)}; invoke(t102593, NM(1502), SITE(67569), t102594, uint32_t(2)); }); }); double c2_52462 = std::cos(num(a2_52461)); double s2_52463 = std::sin(num(a2_52461));
(void)({ const Value t102595 = p_52449; ({ const Value t102596[] = {TX(6104), Value(0.7), Value((62.0 + (c2_52462 * 57.0))), Value((14.0 + (s2_52463 * 57.0))), Value((62.0 + (c2_52462 * 53.0))), Value((14.0 + (s2_52463 * 53.0)))}; invoke(t102595, NM(49), SITE(67570), t102596, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102597 = p_52449; ({ const Value t102598[] = {S44_52450, Value(57.0), made(SHAPE(1298), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52452, W9_52452, W9_52452})})}; invoke(t102597, NM(2733), SITE(67571), t102598, uint32_t(3)); }); });
(void)({ const Value t102599 = p_52449; ({ const Value t102600[] = {S44_52450, get(S44_52450, NM(24), SITE(67572)), get(S44_52450, NM(130), SITE(67573)), Value(47.6), Value(2.2), TX(6105)}; invoke(t102599, NM(1112), SITE(67574), t102600, uint32_t(6)); }); });
(void)({ const Value t102601 = p_52449; ({ const Value t102602[] = {S44_52450, Value(40.0), Value(8.4), W9_52452, made(SHAPE(1311), {st6_52453})}; invoke(t102601, NM(2734), SITE(67575), t102602, uint32_t(5)); }); });
(void)({ const Value t102603 = p_52449; ({ const Value t102604[] = {add(add(TX(5534), get(S44_52450, NM(2735), SITE(67576))), TX(2828)), Value(62.0), Value((-7.0)), Value(6.0), W9_52452, made(SHAPE(1299), {Value(46.0)})}; invoke(t102603, NM(440), SITE(67577), t102604, uint32_t(6)); }); });
(void)({ const Value t102605 = get(self, NM(1253), SITE(67578)); ({ const Value t102606[] = {Value(function(w7326, "", 2, {clk2_51199, p_52449, W9_52452, st6_52453}, 2))}; invoke(t102605, NM(21), SITE(67579), t102606, uint32_t(1)); }); });
return undefined;
}
// crystal 4933
Value w7413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53015 = c[0]; 
Value h4_53016 = ({ const Value t103668[] = {q2_53015}; call(G.hue_149, undefined, t103668, uint32_t(1)); });
return Value((((({ Value t103669 = get(h4_53016, NM(127), SITE(68281)); (num(t103669) - num(get(h4_53016, NM(61), SITE(68282)))); }) >= 6.0) && (({ Value t103670 = get(h4_53016, NM(127), SITE(68283)); (num(t103670) - num(get(h4_53016, NM(129), SITE(68284)))); }) >= 7.0)) && less(get(h4_53016, NM(117), SITE(68285)), Value(0.4), 1)));
}
// live 5227
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value p_53173 = c[0]; Value S44_53174 = c[1]; Value D11_53175 = c[2]; Value v_53176 = c[3]; 
Value t_53177 = get(v_53176, NM(174), SITE(68560));
(void)({ const Value t104105 = p_53173; ({ const Value t104106[] = {get(v_53176, NM(38), SITE(68561)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104107 = v_53176; ({ const Value t104108[] = {TX(6237), TX(6240)}; invoke(t104107, NM(190), SITE(68562), t104108, uint32_t(2)); }); }), ({ Obj* t104109 = object(2); copyInto(t104109, G.SQUARE_169); t104109->put(NM(1960), Value(29.0)); Value{t104109}; })}; invoke(t104105, NM(2732), SITE(68563), t104106, uint32_t(6)); }); });
(void)({ const Value t104110 = p_53173; ({ const Value t104111[] = {Value(0.0), Value(0.0), ({ const Value t104112 = p_53173; ({ const Value t104113[] = {S44_53174, get(v_53176, NM(0), SITE(68564))}; invoke(t104112, NM(1502), SITE(68565), t104113, uint32_t(2)); }); }), TX(5537), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104110, NM(1512), SITE(68566), t104111, uint32_t(8)); }); });
(void)({ const Value t104114 = p_53173; ({ const Value t104115[] = {Value(0.0), Value(0.0), Value(13.0), TX(5527)}; invoke(t104114, NM(349), SITE(68567), t104115, uint32_t(4)); }); });
(void)({ const Value t104116 = p_53173; ({ const Value t104117[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5656)}; invoke(t104116, NM(48), SITE(68568), t104117, uint32_t(5)); }); });
(void)({ const Value t104118[] = {p_53173, get(v_53176, NM(1110), SITE(68569)), Value(118.0), Value(2.0), Value(24.0), TX(6241), Value(28.0)}; call(G.num2_173, undefined, t104118, uint32_t(7)); });
(void)({ const Value t104119 = p_53173; ({ const Value t104120[] = {get(v_53176, NM(2740), SITE(68570)), Value(118.0), Value(19.0), Value(8.0), TX(6239)}; invoke(t104119, NM(39), SITE(68571), t104120, uint32_t(5)); }); });
for (Walk t104121(listed({listed({Value((-18.0)), ({ const Value t104123[] = {t_53177}; call(G.oilT_155, undefined, t104123, uint32_t(1)); }), Value(less(get(t_53177, NM(2533), SITE(68572)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104124[] = {t_53177}; call(G.water_156, undefined, t104124, uint32_t(1)); }), Value(less(get(t_53177, NM(2694), SITE(68573)), Value(108.0), 1))})})); t104121.next();) { const Value t104122 = listOf(t104121.now()); Value y_53178 = element(t104122, 0.0); Value f3_53179 = element(t104122, 1.0); Value hot3_53180 = element(t104122, 2.0);
{ double i_53181 = 0.0;
for (; (i_53181 < 7.0); (i_53181 = (i_53181 + 1.0))) {
(void)({ const Value t104126 = p_53173; ({ const Value t104127[] = {Value(((-133.0) + (i_53181 * 4.6))), Value((num(y_53178) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53181 / 7.0)), f3_53179, 0) ? (truthy(hot3_53180) ? TX(5497) : TX(6242)) : TX(6243))}; invoke(t104126, NM(120), SITE(68574), t104127, uint32_t(5)); }); });
} }
}
return undefined;
}
// pos 5274
Value w7461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53198 = c[0]; Value r4_53199 = c[1]; 
return listed({({ const Value t104188 = self; ({ const Value t104189[] = {({ const Value t104190[] = {Value((num(r4_53199) / num(get(S44_53198, NM(130), SITE(68611)))))}; call(G.clamp2_136, undefined, t104190, uint32_t(1)); })}; invoke(t104188, NM(477), SITE(68612), t104189, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// live 5277
Value w7462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53200 = c[0]; Value S44_53201 = c[1]; Value D11_53202 = c[2]; Value v_53203 = c[3]; 
{ double i_53204 = 0.0;
for (; (i_53204 < 9.0); (i_53204 = (i_53204 + 1.0))) {
{
Value c2_53205 = ((i_53204 < 3.0) ? TX(6255) : ((i_53204 < 6.0) ? TX(6256) : TX(6257))); Value on14_53206 = ({ const bool t104193 = ({ Value t104192 = get(v_53203, NM(204), SITE(68613)); less(t104192, Value(((i_53204 + 0.5) / 9.0)), 1); }); t104193 ? Value(t104193) : get(v_53203, NM(224), SITE(68614)); });
(void)({ const Value t104194 = p_53200; ({ const Value t104195[] = {Value(((-72.0) + (i_53204 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on14_53206) ? c2_53205 : TX(6258))}; invoke(t104194, NM(349), SITE(68615), t104195, uint32_t(4)); }); });
if (truthy(on14_53206)) {
(void)({ const Value t104196 = p_53200; ({ const Value t104197[] = {Value(((-73.4) + (i_53204 * 18.0))), Value((-83.6)), Value(2.0), TX(783)}; invoke(t104196, NM(349), SITE(68616), t104197, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104198 = TX(6259); set(get(p_53200, NM(7), SITE(68617)), NM(27), t104198, SITE(68618)); t104198; });
{ double i_53207 = 0.0;
for (; (i_53207 < 44.0); (i_53207 = (i_53207 + 1.0))) {
if (truthy(({ const Value t104200 = v_53203; ({ const Value t104201[] = {Value(({ double t104202 = ((i_53207 + 0.5) / 44.0); (t104202 * num(get(S44_53201, NM(130), SITE(68619)))); }))}; invoke(t104200, NM(66), SITE(68620), t104201, uint32_t(1)); }); }))) {
(void)({ const Value t104203 = get(p_53200, NM(7), SITE(68621)); ({ const Value t104204[] = {({ const Value t104205 = self; ({ const Value t104206[] = {Value((i_53207 / 44.0))}; invoke(t104205, NM(477), SITE(68622), t104206, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t104203, NM(46), SITE(68623), t104204, uint32_t(4)); }); });
}
} }
if (({ Value t104207 = get(p_53200, NM(152), SITE(68624)); less(t104207, Value(G.SMALL_184), 0); })) {
{
(void)({ const Value t104208 = p_53200; ({ const Value t104209[] = {get(v_53203, NM(38), SITE(68625)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t104210 = v_53203; ({ const Value t104211[] = {TX(6259), TX(6260)}; invoke(t104210, NM(190), SITE(68626), t104211, uint32_t(2)); }); }), TX(5969), made(SHAPE(1299), {Value(44.0)})}; invoke(t104208, NM(2739), SITE(68627), t104209, uint32_t(7)); }); });
if (truthy(get(p_53200, NM(2335), SITE(68628)))) {
(void)({ const Value t104212 = p_53200; ({ const Value t104213[] = {get(v_53203, NM(2760), SITE(68629)), Value((truthy(get(p_53200, NM(1890), SITE(68630))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(5.0), Value((truthy(get(p_53200, NM(1890), SITE(68631))) ? 130.0 : 84.0))})}; invoke(t104212, NM(2739), SITE(68632), t104213, uint32_t(7)); }); });
} else {
(void)({ const Value t104214 = p_53200; ({ const Value t104215[] = {get(v_53203, NM(1110), SITE(68633)), Value((-36.0)), Value(3.0), Value(36.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t104214, NM(2739), SITE(68634), t104215, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t104216 = p_53200; ({ const Value t104217[] = {get(v_53203, NM(38), SITE(68635)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t104218 = v_53203; ({ const Value t104219[] = {TX(6259), TX(6260)}; invoke(t104218, NM(190), SITE(68636), t104219, uint32_t(2)); }); }), TX(5969), made(SHAPE(1299), {Value(44.0)})}; invoke(t104216, NM(2739), SITE(68637), t104217, uint32_t(7)); }); });
(void)({ const Value t104220 = p_53200; ({ const Value t104221[] = {get(v_53203, NM(1110), SITE(68638)), Value((-54.0)), Value(6.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(3.0), Value(54.0)})}; invoke(t104220, NM(2739), SITE(68639), t104221, uint32_t(7)); }); });
(void)({ const Value t104222 = p_53200; ({ const Value t104223[] = {get(v_53203, NM(2760), SITE(68640)), Value(54.0), Value(7.0), Value(21.0), TX(6259), TX(5969), made(SHAPE(1300), {Value(5.0), Value(54.0)})}; invoke(t104222, NM(2739), SITE(68641), t104223, uint32_t(7)); }); });
return undefined;
}
// wing 6022
Value w7511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53498 = c[0]; Value m3_53499 = c[1]; Value f0_53500 = c[2]; Value f1_53501 = c[3]; Value c2_53502 = c[4]; 
if (less(f1_53501, f0_53500, 2)) {
return undefined;
}
Value x_53503 = get(p_53498, NM(7), SITE(69315)); double n3_53504 = Jmax(2.0, std::ceil(((num(f1_53501) - num(f0_53500)) * 22.0)));
(void)({ const Value t105308 = x_53503; invoke(t105308, NM(119), SITE(69316), nullptr, uint32_t(0)); });
{ double i_53505 = 0.0;
for (; (i_53505 <= n3_53504); (i_53505 = (i_53505 + 1.0))) {
{
const Value t105313 = listOf(({ const Value t105310 = self; ({ const Value t105311[] = {({ const Value t105312[] = {f0_53500, f1_53501, Value((i_53505 / n3_53504))}; call(G.mix_138, undefined, t105312, uint32_t(3)); }), m3_53499}; invoke(t105310, NM(81), SITE(69317), t105311, uint32_t(2)); }); })); Value a2_53506 = element(t105313, 0.0); Value b_53507 = element(t105313, 1.0);
(void)({ const Value t105314 = x_53503; ({ const Value t105315[] = {a2_53506, b_53507}; invoke(t105314, NM(276), SITE(69318), t105315, uint32_t(2)); }); });
}
} }
{ double i_53508 = n3_53504;
for (; (i_53508 >= 0.0); (i_53508 = (i_53508 - 1.0))) {
{
Value f3_53509 = ({ const Value t105317[] = {f0_53500, f1_53501, Value((i_53508 / n3_53504))}; call(G.mix_138, undefined, t105317, uint32_t(3)); }); const Value t105320 = listOf(({ const Value t105318 = self; ({ const Value t105319[] = {f3_53509, m3_53499}; invoke(t105318, NM(81), SITE(69319), t105319, uint32_t(2)); }); })); Value a2_53510 = element(t105320, 0.0); Value b_53511 = element(t105320, 1.0);
(void)({ const Value t105321 = x_53503; ({ const Value t105322[] = {add(a2_53510, Value((num(m3_53499) * 5.0))), ({ Value t105323 = add(b_53511, Value(7.0)); add(t105323, Value((num(f3_53509) * 20.0))); })}; invoke(t105321, NM(276), SITE(69320), t105322, uint32_t(2)); }); });
}
} }
(void)({ const Value t105324 = x_53503; invoke(t105324, NM(277), SITE(69321), nullptr, uint32_t(0)); });
(void)({ const Value t105325 = c2_53502; set(x_53503, NM(27), t105325, SITE(69322)); t105325; });
(void)({ const Value t105326 = x_53503; invoke(t105326, NM(204), SITE(69323), nullptr, uint32_t(0)); });
return undefined;
}
// reach 8005
Value w7717(const Call& c) { Globals& G = *now_; (void)c;     Value i_54473 = c[0]; 
Value l_54474 = ({ const Value t107758 = ({ const Value t107757[] = {i_54473}; call(G.norm_225, undefined, t107757, uint32_t(1)); }); ({ const Value t107759[] = {Value(function(w7718, "", 1, {}, 2))}; invoke(t107758, NM(70), SITE(71351), t107759, uint32_t(1)); }); });
return (truthy(lengthOf(l_54474, SITE(71358))) ? listed({({ const Value t107760 = global(NM(14), SITE(71352)); ({ Arr* t107761 = array(1); spread(t107761, ({ const Value t107762 = l_54474; ({ const Value t107763[] = {Value(function(w7720, "", 1, {}, 2))}; invoke(t107762, NM(16), SITE(71353), t107763, uint32_t(1)); }); })); const Value t107761r = invoke(t107760, NM(134), SITE(71354), t107761->a, uint32_t(t107761->n)); keep(t107761); t107761r; }); }), ({ const Value t107764 = global(NM(14), SITE(71355)); ({ Arr* t107765 = array(1); spread(t107765, ({ const Value t107766 = l_54474; ({ const Value t107767[] = {Value(function(w7721, "", 1, {}, 2))}; invoke(t107766, NM(16), SITE(71356), t107767, uint32_t(1)); }); })); const Value t107765r = invoke(t107764, NM(130), SITE(71357), t107765->a, uint32_t(t107765->n)); keep(t107765); t107765r; }); })}) : null);
}
// function 8080
Value w7742(const Call& c) { (void)c;   const Value gone2_54546 = c.fn->held_()[0];  Value c2_54548 = c[0]; 
return Value((equal(get(c2_54548, NM(152), SITE(71533)), TX(5464)) && !equal(c2_54548, gone2_54546)));
}
// size2 8330
double f7772(Value s2_54709, Value far8_54688, Value c2_54663, Box* h4_54685) { 
return ({ double t108333 = (({ double t108332 = (num(lengthOf(s2_54709, SITE(71909))) * num(far8_54688)); (t108332 - num(({ const Value t108331 = get(get(c2_54663, NM(268), SITE(71910)), NM(359), SITE(71911)); !t108331.none() ? t108331 : Value(0.24); }))); }) + 0.1); (t108333 * num(h4_54685->v)); });
}
// scale 8375
Value w7776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54741 = c[0]; Value c2_54742 = c[1]; Value ink2_54743 = c[2]; 
const Value t108362 = c2_54742; needObject(t108362); Value r4_54744 = get(t108362, NM(61), SITE(71933)); Value n3_54745 = get(t108362, NM(798), SITE(71934)); const Value t108363 = listOf(get(c2_54742, NM(103), SITE(71935))); Value lo_54746 = element(t108363, 0.0); Value hi_54747 = element(t108363, 1.0); Value kc_54748 = get(p_54741, NM(2775), SITE(71936)); Value X_54749 = ({ Value t108364 = get(c2_54742, NM(7), SITE(71937)); add(t108364, element(get(c2_54742, NM(442), SITE(71938)), 0.0)); }); Value Y_54750 = ({ Value t108365 = get(c2_54742, NM(560), SITE(71939)); add(t108365, element(get(c2_54742, NM(442), SITE(71940)), 1.0)); }); double ro_54751 = (num(r4_54744) * ((less(get(c2_54742, NM(2790), SITE(71944)), Value(0.9), 1) && !truthy(get(c2_54742, NM(476), SITE(71945)))) ? 0.92 : (truthy(({ const Value t108366 = element(get(c2_54742, NM(442), SITE(71942)), 0.0); truthy(t108366) ? t108366 : element(get(c2_54742, NM(442), SITE(71943)), 1.0); })) ? (truthy(get(c2_54742, NM(476), SITE(71941))) ? 1.0 : 0.8) : 0.9))); Value I2_54752 = get(c2_54742, NM(1294), SITE(71946));
(void)({ const Value t108367 = lo_54746; set(c2_54742, NM(319), t108367, SITE(71947)); t108367; });
(void)({ const Value t108368 = hi_54747; set(c2_54742, NM(320), t108368, SITE(71948)); t108368; });
if (truthy(get(c2_54742, NM(1264), SITE(71949)))) {
{
}
}
if (truthy(get(c2_54742, NM(457), SITE(71950)))) {
{
Value a2_54756 = ({ const Value t108369 = self; ({ const Value t108370[] = {c2_54742, element(get(c2_54742, NM(457), SITE(71951)), 0.0)}; invoke(t108369, NM(2640), SITE(71952), t108370, uint32_t(2)); }); }); Value b_54757 = ({ const Value t108371 = self; ({ const Value t108372[] = {c2_54742, element(get(c2_54742, NM(457), SITE(71953)), 1.0)}; invoke(t108371, NM(2640), SITE(71954), t108372, uint32_t(2)); }); });
(void)({ const Value t108373 = p_54741; ({ const Value t108374[] = {X_54749, Y_54750, Value((ro_54751 - (num(r4_54744) * 0.06))), Value(({ double t108375 = (num(r4_54744) * 0.1); Jmax(t108375, (1.0 / num(kc_54748))); })), ({ const Value t108376[] = {TX(6789), TX(6790)}; call(ink2_54743, undefined, t108376, uint32_t(2)); }), Value(Jmin(num(a2_54756), num(b_54757))), Value(Jmax(num(a2_54756), num(b_54757)))}; invoke(t108373, NM(48), SITE(71955), t108374, uint32_t(7)); }); });
}
}
double many4_54754 = ((({ double t108378 = ((((std::fabs(({ Value t108377 = element(get(c2_54742, NM(60), SITE(71956)), 1.0); (num(t108377) - num(element(get(c2_54742, NM(60), SITE(71957)), 0.0))); })) * M_PI) / 180.0) * ro_54751) * num(kc_54748)); (t108378 / (num(n3_54745) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54758 = 0.0;
for (; ({ double t108380 = i_54758; (t108380 <= (num(n3_54745) * many4_54754)); }); (i_54758 = (i_54758 + 1.0))) {
{
Value a2_54759 = ({ const Value t108381 = self; ({ const Value t108382[] = {c2_54742, ({ const Value t108383[] = {lo_54746, hi_54747, Value(((i_54758 / num(n3_54745)) / many4_54754))}; call(G.mix2_189, undefined, t108383, uint32_t(3)); })}; invoke(t108381, NM(2640), SITE(71958), t108382, uint32_t(2)); }); }); double C7_54760 = std::cos(num(a2_54759)); double s2_54761 = std::sin(num(a2_54759)); double l_54762 = (num(r4_54744) * (truthy(Jmod(i_54758, many4_54754)) ? 0.09 : 0.16));
(void)({ const Value t108384 = p_54741; ({ const Value t108385[] = {I2_54752, Value(f7777((truthy(Jmod(i_54758, many4_54754)) ? 0.025 : 0.045), r4_54744, kc_54748)), add(X_54749, Value((C7_54760 * ro_54751))), add(Y_54750, Value((s2_54761 * ro_54751))), add(X_54749, Value((C7_54760 * (ro_54751 - l_54762)))), add(Y_54750, Value((s2_54761 * (ro_54751 - l_54762))))}; invoke(t108384, NM(49), SITE(71959), t108385, uint32_t(6)); }); });
}
} }
(void)({ const double t108386 = ro_54751; set(c2_54742, NM(2791), Value(t108386), SITE(71960)); t108386; });
return undefined;
}
// send 8809
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_54956 = c[0]; 
(void)({ const bool t109063 = false; set(self, NM(1314), Value(t109063), SITE(72651)); t109063; });
Value w_54957 = get(self, NM(474), SITE(72652));
if (truthy(({ const Value t109067 = ({ const bool t109065 = (!truthy(get(self, NM(220), SITE(72653))) || !truthy(lengthOf(get(self, NM(855), SITE(72654)), SITE(72655)))); t109065 ? Value(t109065) : ({ const Value t109064 = get(self, NM(1132), SITE(72656)); !truthy(t109064) ? t109064 : Value(!truthy(last4_54956)); }); }); truthy(t109067) ? t109067 : Value(({ Value t109066 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109066, get(self, NM(1069), SITE(72657)), 0); })); }))) {
return undefined;
}
Value rows6_54958 = ({ const Value t109068 = get(self, NM(855), SITE(72658)); ({ const Value t109069[] = {Value(0.0)}; invoke(t109068, NM(526), SITE(72659), t109069, uint32_t(1)); }); }); Value text2_54959 = add(({ const Value t109072 = ({ const Value t109070 = rows6_54958; ({ const Value t109071[] = {Value(function(w7832, "", 1, {}, 2))}; invoke(t109070, NM(16), SITE(72660), t109071, uint32_t(1)); }); }); ({ const Value t109073[] = {TX(2063)}; invoke(t109072, NM(17), SITE(72661), t109073, uint32_t(1)); }); }), TX(2063));
if (equal(w_54957, TX(6798))) {
{
{ try {
(void)({ const Value t109075 = get(self, NM(288), SITE(72662)); ({ const Value t109076[] = {made(SHAPE(1403), {G.sid_243, text2_54959})}; invoke(t109075, NM(2805), SITE(72663), t109076, uint32_t(1)); }); });
}
 catch (Thrown& t109074) { (void)t109074; 
} }
return undefined;
}
}
(void)({ const bool t109077 = true; set(self, NM(1132), Value(t109077), SITE(72664)); t109077; });
(void)({ const Value t109085 = ({ const Value t109083 = ({ const Value t109081 = ({ const Value t109078[] = {({ const Value t109079 = get(global(NM(421), SITE(72666)), NM(2800), SITE(72667)); truthy(t109079) ? t109079 : TX(2171); }), made(SHAPE(1404), {TX(6821), made(SHAPE(1405), {TX(6822), G.sid_243}), text2_54959, ({ const Value t109080 = last4_54956; !truthy(t109080) ? t109080 : Value(less(lengthOf(text2_54959, SITE(72668)), Value(60000.0), 0)); }), TX(6823)})}; call(global(NM(1321), SITE(72665)), undefined, t109078, uint32_t(2)); }); ({ const Value t109082[] = {Value(function(w7833, "", 1, {self}, 2))}; invoke(t109081, NM(1332), SITE(72669), t109082, uint32_t(1)); }); }); ({ const Value t109084[] = {Value(function(w7834, "", 1, {rows6_54958, self}, 2))}; invoke(t109083, NM(2816), SITE(72670), t109084, uint32_t(1)); }); }); ({ const Value t109086[] = {Value(function(w7835, "", 0, {self}, 2))}; invoke(t109085, NM(2850), SITE(72671), t109086, uint32_t(1)); }); });
return undefined;
}
// farOf 9543
Value w7886(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55159 = c[0]; 
return ({ Value t109475 = ({ Value t109474 = ({ Value t109473 = ({ const Value t109471[] = {q2_55159}; call(G.base_295, undefined, t109471, uint32_t(1)); }); add(t109473, Value(({ double t109472 = G.LANE_288; (t109472 * (num(get(q2_55159, NM(302), SITE(72913))) - 1.0)); }))); }); add(t109474, Value(G.HALF_290)); }); add(t109475, get(q2_55159, NM(57), SITE(72914))); });
}
// spring 9692
Value w7900(const Call& c) { (void)c;     Value q2_55193 = c[0]; Value to2_55194 = c[1]; Value w_55195 = c[2]; Value dt_55196 = c[3]; 
double e_55197 = std::exp(((-num(w_55195)) * num(dt_55196))); double d_55198 = (num(get(q2_55193, NM(7), SITE(72950))) - num(to2_55194)); double j_55199 = (num(({ Value t109534 = get(q2_55193, NM(296), SITE(72951)); add(t109534, Value((num(w_55195) * d_55198))); })) * num(dt_55196));
(void)({ const double t109536 = (({ Value t109535 = get(q2_55193, NM(296), SITE(72952)); (num(t109535) - (num(w_55195) * j_55199)); }) * e_55197); set(q2_55193, NM(296), Value(t109536), SITE(72953)); t109536; });
(void)({ const Value t109537 = add(to2_55194, Value(((d_55198 + j_55199) * e_55197))); set(q2_55193, NM(7), t109537, SITE(72954)); t109537; });
return undefined;
}
// box2 11035
Value w8023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55939 = c[0]; Value x02_55940 = c[1]; Value y02_55941 = c[2]; Value z0_55942 = c[3]; Value x12_55943 = c[4]; Value y12_55944 = c[5]; Value z1_55945 = c[6]; Value k_55946 = c[7]; Value t110861 = c[8]; if (t110861.undef()) t110861 = Value(0.0); Value lift6_55947 = t110861; 
Value s2_55949 = ({ const Value t110862[] = {listed({Value((-num(lift6_55947))), Value((num(x12_55943) - num(x02_55940))), Value(0.0)})}; call(G.unit_430, undefined, t110862, uint32_t(1)); });
(void)({ const Value t110863[] = {K2_55939, listed({f8024(x02_55940, 1.0, z0_55942, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x12_55943, 1.0, z0_55942, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x12_55943, 1.0, z1_55945, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x02_55940, 1.0, z1_55945, y12_55944, y02_55941, x12_55943, lift6_55947)}), k_55946, s2_55949}; call(G.flat_431, undefined, t110863, uint32_t(4)); });
(void)({ const Value t110864[] = {K2_55939, listed({f8024(x02_55940, 0.0, z0_55942, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x12_55943, 0.0, z0_55942, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x12_55943, 0.0, z1_55945, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x02_55940, 0.0, z1_55945, y12_55944, y02_55941, x12_55943, lift6_55947)}), k_55946, listed({Value((-num(element(s2_55949, 0.0)))), Value((-num(element(s2_55949, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t110864, uint32_t(4)); });
for (Walk t110865(listed({listed({z0_55942, Value((-1.0))}), listed({z1_55945, Value(1.0)})})); t110865.next();) { const Value t110866 = listOf(t110865.now()); Value z_55953 = element(t110866, 0.0); Value n3_55954 = element(t110866, 1.0);
(void)({ const Value t110867[] = {K2_55939, listed({f8024(x02_55940, 0.0, z_55953, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x12_55943, 0.0, z_55953, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x12_55943, 1.0, z_55953, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x02_55940, 1.0, z_55953, y12_55944, y02_55941, x12_55943, lift6_55947)}), k_55946, listed({Value(0.0), Value(0.0), n3_55954})}; call(G.flat_431, undefined, t110867, uint32_t(4)); });
}
for (Walk t110868(listed({listed({x02_55940, Value((-1.0))}), listed({x12_55943, Value(1.0)})})); t110868.next();) { const Value t110869 = listOf(t110868.now()); Value x_55955 = element(t110869, 0.0); Value n3_55956 = element(t110869, 1.0);
(void)({ const Value t110870[] = {K2_55939, listed({f8024(x_55955, 0.0, z0_55942, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x_55955, 0.0, z1_55945, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x_55955, 1.0, z1_55945, y12_55944, y02_55941, x12_55943, lift6_55947), f8024(x_55955, 1.0, z0_55942, y12_55944, y02_55941, x12_55943, lift6_55947)}), k_55946, listed({n3_55956, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110870, uint32_t(4)); });
}
return undefined;
}
// nose 11577
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56204 = c[0]; 
Value d_56205 = ({ const Value t111410[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111410, uint32_t(5)); });
(void)({ const Value t111411[] = {P15_56204, d_56205, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111411, uint32_t(4)); });
(void)({ const Value t111412[] = {P15_56204, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111412, uint32_t(8)); });
(void)({ const Value t111413 = P15_56204; ({ const Value t111414[] = {d_56205, Value(1.0), TX(116), Value(0.8)}; invoke(t111413, NM(117), SITE(74009), t111414, uint32_t(4)); }); });
(void)f96(P15_56204, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111415 = P15_56204; ({ const Value t111416[] = {TX(143), ({ const Value t111417[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111417, uint32_t(5)); })}; invoke(t111415, NM(133), SITE(74010), t111416, uint32_t(2)); }); });
(void)({ const Value t111418 = P15_56204; ({ const Value t111419[] = {({ const Value t111420[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111420, uint32_t(4)); }), TX(119)}; invoke(t111418, NM(129), SITE(74011), t111419, uint32_t(2)); }); });
return undefined;
}
// back 12470
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56370 = c[0]; 
(void)({ const Value t112277 = P15_56370; ({ const Value t112278[] = {({ const Value t112279[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112279, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112277, NM(117), SITE(74263), t112278, uint32_t(4)); }); });
(void)({ const Value t112280[] = {P15_56370, ({ const Value t112281[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112281, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112280, uint32_t(5)); });
(void)({ const Value t112282 = P15_56370; ({ const Value t112283[] = {({ const Value t112284[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112284, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112282, NM(116), SITE(74264), t112283, uint32_t(3)); }); });
(void)({ const Value t112285 = P15_56370; ({ const Value t112286[] = {TX(7010), Value(1.2), TX(70), Value(0.8)}; invoke(t112285, NM(117), SITE(74265), t112286, uint32_t(4)); }); });
(void)({ const Value t112287[] = {P15_56370, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112287, uint32_t(6)); });
(void)({ const Value t112288 = P15_56370; ({ const Value t112289[] = {({ const Value t112290[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112290, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112288, NM(116), SITE(74266), t112289, uint32_t(3)); }); });
(void)({ const Value t112291[] = {P15_56370, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112291, uint32_t(6)); });
(void)({ const Value t112292[] = {P15_56370, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7011), Value(true), Value(2.0), TX(116)}; call(G.lam_7230, undefined, t112292, uint32_t(6)); });
(void)({ const Value t112293[] = {P15_56370, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7233, undefined, t112293, uint32_t(6)); });
(void)({ const Value t112294 = P15_56370; ({ const Value t112295[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112294, NM(136), SITE(74267), t112295, uint32_t(4)); }); });
for (Walk t112296(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112296.next();) { Value x_56371 = t112296.now();
(void)({ const Value t112297 = P15_56370; ({ const Value t112298[] = {({ const Value t112299[] = {Value((num(x_56371) - 3.0)), Value(355.0), add(x_56371, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112299, uint32_t(5)); }), TX(59)}; invoke(t112297, NM(116), SITE(74268), t112298, uint32_t(2)); }); });
}
(void)({ const Value t112300 = P15_56370; ({ const Value t112301[] = {({ const Value t112302[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112302, uint32_t(5)); }), TX(59)}; invoke(t112300, NM(129), SITE(74269), t112301, uint32_t(2)); }); });
(void)({ const Value t112303 = P15_56370; ({ const Value t112304[] = {TX(287), ({ const Value t112305[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112305, uint32_t(5)); })}; invoke(t112303, NM(133), SITE(74270), t112304, uint32_t(2)); }); });
(void)({ const Value t112306 = P15_56370; ({ const Value t112307[] = {({ const Value t112308[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112308, uint32_t(5)); }), TX(70)}; invoke(t112306, NM(116), SITE(74271), t112307, uint32_t(2)); }); });
(void)({ const Value t112309[] = {P15_56370, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112309, uint32_t(4)); });
return undefined;
}
// nose 14125
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56634 = c[0]; 
(void)({ const Value t114024 = P15_56634; ({ const Value t114025[] = {({ const Value t114026[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114026, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114024, NM(116), SITE(74767), t114025, uint32_t(3)); }); });
(void)f130(P15_56634, made(SHAPE(1428), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8280, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114027[] = {P15_56634, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7234, undefined, t114027, uint32_t(5)); });
(void)({ const Value t114028[] = {P15_56634, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114028, uint32_t(4)); });
return undefined;
}
// vannose 14544
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56725 = c[0]; 
(void)({ const Value t114451 = P15_56725; ({ const Value t114452[] = {({ const Value t114453[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114453, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114451, NM(116), SITE(74901), t114452, uint32_t(3)); }); });
(void)({ const Value t114454[] = {P15_56725, ({ const Value t114455[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114455, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114454, uint32_t(5)); });
(void)({ const Value t114456 = P15_56725; ({ const Value t114457[] = {TX(7132), Value(2.6), TX(70), Value(1.0)}; invoke(t114456, NM(128), SITE(74902), t114457, uint32_t(4)); }); });
Value d_56726 = ({ const Value t114458[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114458, uint32_t(7)); });
(void)({ const Value t114459 = P15_56725; ({ const Value t114460[] = {d_56726, Value(0.7), TX(123), Value(0.7)}; invoke(t114459, NM(117), SITE(74903), t114460, uint32_t(4)); }); });
(void)({ const Value t114461 = P15_56725; ({ const Value t114462[] = {d_56726, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114461, NM(127), SITE(74904), t114462, uint32_t(4)); }); });
(void)({ const Value t114463 = P15_56725; ({ const Value t114464[] = {({ const Value t114465[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114465, uint32_t(5)); }), TX(119)}; invoke(t114463, NM(129), SITE(74905), t114464, uint32_t(2)); }); });
(void)({ const Value t114466 = P15_56725; ({ const Value t114467[] = {({ const Value t114468[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114468, uint32_t(5)); }), TX(118)}; invoke(t114466, NM(129), SITE(74906), t114467, uint32_t(2)); }); });
(void)({ const Value t114469 = P15_56725; ({ const Value t114470[] = {({ const Value t114471[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114471, uint32_t(5)); }), TX(118)}; invoke(t114469, NM(129), SITE(74907), t114470, uint32_t(2)); }); });
(void)({ const Value t114472[] = {P15_56725}; call(G.drawbar_541, undefined, t114472, uint32_t(1)); });
return undefined;
}
// tyre 14930
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56790 = c[0]; Value r4_56791 = c[1]; Value w_56792 = c[2]; Value t114899 = c[3]; if (t114899.undef()) t114899 = Value(0.0); Value y_56793 = t114899; 
Value d_56794 = ({ const Value t114900[] = {Value(((-num(w_56792)) / 2.0)), y_56793, Value((num(w_56792) / 2.0)), add(y_56793, Value((2.0 * num(r4_56791)))), Value((num(w_56792) * 0.45))}; call(G.bx3_445, undefined, t114900, uint32_t(5)); });
(void)({ const Value t114901 = P15_56790; ({ const Value t114902[] = {d_56794, TX(154)}; invoke(t114901, NM(116), SITE(75046), t114902, uint32_t(2)); }); });
(void)({ const Value t114903 = P15_56790; ({ const Value t114904[] = {d_56794, Value(((-num(w_56792)) / 2.0)), Value((num(w_56792) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t114903, NM(131), SITE(75047), t114904, uint32_t(4)); }); });
if (less(w_56792, Value(8.0), 1)) {
{ double i_56795 = 1.0;
for (; (i_56795 < 9.0); (i_56795 = (i_56795 + 1.0))) {
(void)({ const Value t114906 = P15_56790; ({ const Value t114907[] = {glue({TX(89), Value((num(w_56792) * 0.12)), TX(1), add(y_56793, Value((({ double t114908 = (num(r4_56791) * 2.0); (t114908 * i_56795); }) / 9.0))), TX(69), Value((num(w_56792) * 0.42)), TX(1), add(add(y_56793, Value((({ double t114909 = (num(r4_56791) * 2.0); (t114909 * i_56795); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t114906, NM(128), SITE(75048), t114907, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 15917
Value w8414(const Call& c) { (void)c;   const Value P15_57000 = c.fn->held_()[0];   
return f132(P15_57000, 46.0, 58.0, 82.0);
}
// nose 16191
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57054 = c[0]; 
for (Walk t116407(listed({Value(0.0), Value(46.0), Value(92.0)})); t116407.next();) { Value x_57055 = t116407.now();
(void)({ const Value t116408 = P15_57054; ({ const Value t116409[] = {({ const Value t116410[] = {listed({Value((num(x_57055) - (truthy(x_57055) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57055, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57055) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116411 = (num(x_57055) * 1.24); (t116411 - (truthy(x_57055) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116410, uint32_t(4)); }), TX(281)}; invoke(t116408, NM(129), SITE(75576), t116409, uint32_t(2)); }); });
}
(void)({ const Value t116412 = P15_57054; ({ const Value t116413[] = {({ const Value t116414[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116414, uint32_t(5)); }), TX(113)}; invoke(t116412, NM(116), SITE(75577), t116413, uint32_t(2)); }); });
(void)({ const Value t116415 = P15_57054; ({ const Value t116416[] = {({ const Value t116417[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116417, uint32_t(4)); }), TX(119)}; invoke(t116415, NM(129), SITE(75578), t116416, uint32_t(2)); }); });
return undefined;
}
// hull 16265
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57072 = c[0]; Value low9_57073 = c[1]; 
return ({ const Value t116451[] = {({ Value t116456 = add(low9_57073, TX(67)); add(t116456, ({ const Value t116454 = ({ const Value t116452 = sec7_57072; ({ const Value t116453[] = {Value(function(w8455, "", 1, {}, 2))}; invoke(t116452, NM(16), SITE(75596), t116453, uint32_t(1)); }); }); ({ const Value t116455[] = {TX(67)}; invoke(t116454, NM(17), SITE(75597), t116455, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116451, uint32_t(1)); });
}
// dash 26568
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58421 = c[0]; 
(void)({ const Value t124323 = P15_58421; ({ const Value t124324[] = {({ const Value t124325[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124325, uint32_t(5)); }), TX(70)}; invoke(t124323, NM(116), SITE(78500), t124324, uint32_t(2)); }); });
(void)({ const Value t124326 = P15_58421; ({ const Value t124327[] = {({ const Value t124328[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124328, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124326, NM(127), SITE(78501), t124327, uint32_t(4)); }); });
(void)({ const Value t124329 = P15_58421; ({ const Value t124330[] = {({ const Value t124331[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124331, uint32_t(4)); }), TX(70)}; invoke(t124329, NM(116), SITE(78502), t124330, uint32_t(2)); }); });
Value g_58422 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58423 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124332 = P15_58421; ({ const Value t124333[] = {({ const Value t124334[] = {TX(8639)}; call(G.shut_739, undefined, t124334, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58423}), listed({Value(0.75), g_58422}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124332, NM(127), SITE(78503), t124333, uint32_t(4)); }); });
(void)({ const Value t124335 = P15_58421; ({ const Value t124336[] = {({ const Value t124337[] = {TX(8640)}; call(G.shut_739, undefined, t124337, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124335, NM(127), SITE(78504), t124336, uint32_t(4)); }); });
(void)({ const Value t124338 = P15_58421; ({ const Value t124339[] = {({ const Value t124340[] = {TX(8641)}; call(G.shut_739, undefined, t124340, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124338, NM(127), SITE(78505), t124339, uint32_t(4)); }); });
(void)({ const Value t124341 = P15_58421; ({ const Value t124342[] = {({ const Value t124343[] = {TX(8642)}; call(G.run2_740, undefined, t124343, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124341, NM(117), SITE(78506), t124342, uint32_t(4)); }); });
(void)({ const Value t124344 = P15_58421; ({ const Value t124345[] = {({ const Value t124346[] = {TX(8643)}; call(G.shut_739, undefined, t124346, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124344, NM(127), SITE(78507), t124345, uint32_t(4)); }); });
(void)({ const Value t124347 = P15_58421; ({ const Value t124348[] = {({ const Value t124349[] = {TX(8644)}; call(G.shut_739, undefined, t124349, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124347, NM(127), SITE(78508), t124348, uint32_t(4)); }); });
(void)({ const Value t124350 = P15_58421; ({ const Value t124351[] = {({ const Value t124352[] = {TX(8645)}; call(G.run2_740, undefined, t124352, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124350, NM(117), SITE(78509), t124351, uint32_t(4)); }); });
for (Walk t124353(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124353.next();) { Value x_58424 = t124353.now();
(void)({ const Value t124354 = P15_58421; ({ const Value t124355[] = {glue({TX(89), x_58424, TX(8646)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124354, NM(117), SITE(78510), t124355, uint32_t(4)); }); });
}
for (Walk t124356(listed({Value((-35.4)), Value(28.4)})); t124356.next();) { Value x_58425 = t124356.now();
{
(void)({ const Value t124357 = P15_58421; ({ const Value t124358[] = {({ const Value t124359[] = {x_58425, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124359, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124357, NM(116), SITE(78511), t124358, uint32_t(2)); }); });
(void)({ const Value t124360 = P15_58421; ({ const Value t124361[] = {({ const Value t124362[] = {x_58425, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124362, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124360, NM(116), SITE(78512), t124361, uint32_t(2)); }); });
(void)({ const Value t124363 = P15_58421; ({ const Value t124364[] = {({ const Value t124365[] = {x_58425, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124365, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124363, NM(117), SITE(78513), t124364, uint32_t(4)); }); });
(void)({ const Value t124366 = P15_58421; ({ const Value t124367[] = {({ const Value t124368[] = {x_58425, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124368, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124366, NM(117), SITE(78514), t124367, uint32_t(4)); }); });
(void)({ const Value t124369 = P15_58421; ({ const Value t124370[] = {({ const Value t124371[] = {add(x_58425, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124371, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124369, NM(116), SITE(78515), t124370, uint32_t(3)); }); });
}
}
(void)({ const Value t124372[] = {P15_58421, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124372, uint32_t(7)); });
(void)({ const Value t124373 = P15_58421; ({ const Value t124374[] = {({ const Value t124375[] = {TX(8647)}; call(G.shut_739, undefined, t124375, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58423}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124373, NM(127), SITE(78516), t124374, uint32_t(4)); }); });
(void)({ const Value t124376[] = {P15_58421, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124376, uint32_t(7)); });
(void)({ const Value t124377[] = {P15_58421, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124377, uint32_t(7)); });
(void)({ const Value t124378 = P15_58421; ({ const Value t124379[] = {({ const Value t124380[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124380, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124378, NM(116), SITE(78517), t124379, uint32_t(2)); }); });
for (Walk t124381(listed({Value(45.0), Value(52.4), Value(59.8)})); t124381.next();) { Value x_58426 = t124381.now();
{
(void)({ const Value t124382 = P15_58421; ({ const Value t124383[] = {({ const Value t124384[] = {x_58426, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124384, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124382, NM(116), SITE(78518), t124383, uint32_t(2)); }); });
(void)({ const Value t124385 = P15_58421; ({ const Value t124386[] = {glue({TX(89), x_58426, TX(8648)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124385, NM(117), SITE(78519), t124386, uint32_t(4)); }); });
}
}
(void)({ const Value t124387 = P15_58421; ({ const Value t124388[] = {({ const Value t124389[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124389, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124387, NM(116), SITE(78520), t124388, uint32_t(2)); }); });
(void)({ const Value t124390 = P15_58421; ({ const Value t124391[] = {({ const Value t124392[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124392, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124390, NM(116), SITE(78521), t124391, uint32_t(3)); }); });
(void)({ const Value t124393 = P15_58421; ({ const Value t124394[] = {({ const Value t124395[] = {TX(8649)}; call(G.run2_740, undefined, t124395, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124393, NM(117), SITE(78522), t124394, uint32_t(4)); }); });
(void)({ const Value t124396 = P15_58421; ({ const Value t124397[] = {({ const Value t124398[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124398, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124396, NM(116), SITE(78523), t124397, uint32_t(2)); }); });
return undefined;
}
// round6 28251
Value w8845(const Call& c) { (void)c;     Value P15_58787 = c[0]; Value d_58788 = c[1]; Value w_58789 = c[2]; Value y02_58790 = c[3]; Value y12_58791 = c[4]; Value t126604 = c[5]; if (t126604.undef()) t126604 = Value(1.0); Value k_58792 = t126604; 
(void)({ const Value t126605 = P15_58787; ({ const Value t126606[] = {d_58788, y02_58790, y12_58791, listed({listed({Value(0.0), TX(1971), Value((0.7 * num(k_58792)))}), listed({Value(0.2), TX(1971), Value((0.24 * num(k_58792)))}), listed({Value(0.46), TX(1971), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58792)))})})}; invoke(t126605, NM(127), SITE(79307), t126606, uint32_t(4)); }); });
for (Walk t126607(listed({Value(1.0), Value((-1.0))})); t126607.next();) { Value s2_58793 = t126607.now();
(void)({ const Value t126608 = P15_58787; ({ const Value t126609[] = {d_58788, Value(((num(s2_58793) * num(w_58789)) * 0.7)), Value((num(s2_58793) * num(w_58789))), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value((0.16 * num(k_58792)))}), listed({Value(1.0), TX(1971), Value((0.55 * num(k_58792)))})})}; invoke(t126608, NM(131), SITE(79308), t126609, uint32_t(4)); }); });
}
return undefined;
}
// front 28359
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58846 = c[0]; 
Value D11_58847 = ({ const Value t126756[] = {G.F9_814}; call(G.sym_803, undefined, t126756, uint32_t(1)); });
(void)({ const Value t126757 = P15_58846; ({ const Value t126758[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t126757, NM(150), SITE(79361), t126758, uint32_t(3)); }); });
(void)({ const Value t126759 = P15_58846; ({ const Value t126760[] = {D11_58847}; invoke(t126759, NM(116), SITE(79362), t126760, uint32_t(1)); }); });
(void)({ const Value t126761[] = {P15_58846, D11_58847, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t126761, uint32_t(5)); });
(void)({ const Value t126762[] = {P15_58846, TX(9007), TX(9008), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t126762, uint32_t(5)); });
(void)({ const Value t126763 = P15_58846; ({ const Value t126764[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t126763, NM(117), SITE(79363), t126764, uint32_t(4)); }); });
(void)({ const Value t126765 = P15_58846; ({ const Value t126766[] = {TX(9010), Value(0.9), TX(70), Value(1.0)}; invoke(t126765, NM(117), SITE(79364), t126766, uint32_t(4)); }); });
Value N8_58848 = TX(9011);
(void)({ const Value t126767 = P15_58846; ({ const Value t126768[] = {N8_58848, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t126767, NM(127), SITE(79365), t126768, uint32_t(4)); }); });
(void)({ const Value t126769 = P15_58846; ({ const Value t126770[] = {TX(9012), Value(0.5), TX(123), Value(0.8)}; invoke(t126769, NM(128), SITE(79366), t126770, uint32_t(4)); }); });
(void)({ const Value t126771 = P15_58846; ({ const Value t126772[] = {TX(9013), Value(2.4), TX(281), Value(0.13)}; invoke(t126771, NM(128), SITE(79367), t126772, uint32_t(4)); }); });
(void)({ const Value t126773 = P15_58846; ({ const Value t126774[] = {({ const Value t126775[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t126775, uint32_t(3)); }), TX(123)}; invoke(t126773, NM(129), SITE(79368), t126774, uint32_t(2)); }); });
Value L5_58849 = TX(9014);
(void)({ const Value t126776 = P15_58846; ({ const Value t126777[] = {L5_58849, TX(70)}; invoke(t126776, NM(129), SITE(79369), t126777, uint32_t(2)); }); });
(void)({ const Value t126778 = P15_58846; ({ const Value t126779[] = {TX(9015), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126778, NM(129), SITE(79370), t126779, uint32_t(2)); }); });
(void)({ const Value t126780 = P15_58846; ({ const Value t126781[] = {TX(7020), TX(9016), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t126780, NM(133), SITE(79371), t126781, uint32_t(3)); }); });
(void)({ const Value t126782 = P15_58846; ({ const Value t126783[] = {({ const Value t126784[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t126784, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t126782, NM(129), SITE(79372), t126783, uint32_t(2)); }); });
(void)({ const Value t126785 = P15_58846; ({ const Value t126786[] = {TX(117), ({ const Value t126787[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t126787, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t126785, NM(133), SITE(79373), t126786, uint32_t(3)); }); });
(void)({ const Value t126788 = P15_58846; ({ const Value t126789[] = {TX(143), TX(9017), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t126788, NM(133), SITE(79374), t126789, uint32_t(3)); }); });
(void)({ const Value t126790 = P15_58846; ({ const Value t126791[] = {({ const Value t126792[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t126792, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t126790, NM(129), SITE(79375), t126791, uint32_t(3)); }); });
for (Walk t126793(listed({Value(69.0), Value(71.0), Value(73.0)})); t126793.next();) { Value x_58852 = t126793.now();
(void)({ const Value t126794 = P15_58846; ({ const Value t126795[] = {glue({TX(89), x_58852, TX(9018), add(x_58852, Value(1.6)), TX(9019)}), Value(0.35), TX(129), Value(0.5)}; invoke(t126794, NM(128), SITE(79376), t126795, uint32_t(4)); }); });
}
(void)({ const Value t126796 = P15_58846; ({ const Value t126797[] = {L5_58849, Value(0.5), TX(123), Value(0.8)}; invoke(t126796, NM(128), SITE(79377), t126797, uint32_t(4)); }); });
Value G22_58850 = TX(9020);
(void)({ const Value t126798 = P15_58846; ({ const Value t126799[] = {G22_58850, TX(70)}; invoke(t126798, NM(116), SITE(79378), t126799, uint32_t(2)); }); });
{ double i_58853 = (-7.0);
for (; (i_58853 < 8.0); (i_58853 = (i_58853 + 1.0))) {
{
double x_58854 = (i_58853 * 4.0);
(void)({ const Value t126801 = P15_58846; ({ const Value t126802[] = {glue({TX(89), Value((x_58854 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_58853) * 0.1))), TX(69), Value((x_58854 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_58853) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126801, NM(117), SITE(79379), t126802, uint32_t(4)); }); });
(void)({ const Value t126803 = P15_58846; ({ const Value t126804[] = {glue({TX(89), Value((x_58854 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_58853) * 0.1))), TX(69), Value((x_58854 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_58853) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126803, NM(117), SITE(79380), t126804, uint32_t(4)); }); });
}
} }
(void)({ const Value t126805 = P15_58846; ({ const Value t126806[] = {G22_58850, Value(0.6), TX(123), Value(0.8)}; invoke(t126805, NM(117), SITE(79381), t126806, uint32_t(4)); }); });
(void)({ const Value t126807 = P15_58846; ({ const Value t126808[] = {TX(9021), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t126807, NM(135), SITE(79382), t126808, uint32_t(4)); }); });
(void)({ const Value t126809 = P15_58846; ({ const Value t126810[] = {TX(9022), Value(0.4), TX(123), Value(0.5)}; invoke(t126809, NM(117), SITE(79383), t126810, uint32_t(4)); }); });
Value M7_58851 = TX(9023);
(void)({ const Value t126811 = P15_58846; ({ const Value t126812[] = {M7_58851, TX(70)}; invoke(t126811, NM(116), SITE(79384), t126812, uint32_t(2)); }); });
(void)({ const Value t126813[] = {P15_58846, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t126813, uint32_t(5)); });
(void)({ const Value t126814 = P15_58846; ({ const Value t126815[] = {({ const Value t126816[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t126816, uint32_t(3)); }), TX(119)}; invoke(t126814, NM(129), SITE(79385), t126815, uint32_t(2)); }); });
(void)({ const Value t126817 = P15_58846; ({ const Value t126818[] = {TX(7020), ({ const Value t126819[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t126819, uint32_t(3)); })}; invoke(t126817, NM(133), SITE(79386), t126818, uint32_t(2)); }); });
(void)({ const Value t126820 = P15_58846; ({ const Value t126821[] = {M7_58851, Value(0.5), TX(123), Value(0.7)}; invoke(t126820, NM(117), SITE(79387), t126821, uint32_t(4)); }); });
(void)({ const Value t126822 = P15_58846; ({ const Value t126823[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t126822, NM(136), SITE(79388), t126823, uint32_t(4)); }); });
(void)({ const Value t126824 = P15_58846; ({ const Value t126825[] = {TX(9024), Value(0.45), TX(123), Value(0.6)}; invoke(t126824, NM(128), SITE(79389), t126825, uint32_t(4)); }); });
(void)({ const Value t126826 = P15_58846; ({ const Value t126827[] = {TX(9025), TX(70)}; invoke(t126826, NM(116), SITE(79390), t126827, uint32_t(2)); }); });
(void)({ const Value t126828 = P15_58846; ({ const Value t126829[] = {TX(9026), Value(0.4), TX(123), Value(0.4)}; invoke(t126828, NM(128), SITE(79391), t126829, uint32_t(4)); }); });
(void)({ const Value t126830 = P15_58846; ({ const Value t126831[] = {TX(9027), Value(0.4), TX(123), Value(0.6)}; invoke(t126830, NM(128), SITE(79392), t126831, uint32_t(4)); }); });
return undefined;
}
// bonnet 29069
Value w8878(const Call& c) { (void)c;     Value P15_58978 = c[0]; 
Value N8_58979 = TX(9284);
(void)({ const Value t127933 = P15_58978; ({ const Value t127934[] = {N8_58979, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127933, NM(127), SITE(79838), t127934, uint32_t(4)); }); });
(void)({ const Value t127935 = P15_58978; ({ const Value t127936[] = {TX(9285), Value(0.4), TX(123), Value(0.6)}; invoke(t127935, NM(117), SITE(79839), t127936, uint32_t(4)); }); });
(void)({ const Value t127937 = P15_58978; ({ const Value t127938[] = {TX(9286), Value(0.6), TX(281), Value(0.45)}; invoke(t127937, NM(117), SITE(79840), t127938, uint32_t(4)); }); });
(void)({ const Value t127939 = P15_58978; ({ const Value t127940[] = {TX(9287), Value(0.4), TX(123), Value(0.55)}; invoke(t127939, NM(117), SITE(79841), t127940, uint32_t(4)); }); });
return undefined;
}
// p 29858
Value f8931(Value q2_59267, Value t_59268, Value x_59258, Value y_59259) { 
return glue({({ const Value t129286 = add(x_59258, Value((std::cos(((num(t_59268) * M_PI) / 180.0)) * num(q2_59267)))); ({ const Value t129287[] = {Value(2.0)}; invoke(t129286, NM(437), SITE(80381), t129287, uint32_t(1)); }); }), TX(1), ({ const Value t129288 = add(y_59259, Value((std::sin(((num(t_59268) * M_PI) / 180.0)) * num(q2_59267)))); ({ const Value t129289[] = {Value(2.0)}; invoke(t129288, NM(437), SITE(80382), t129289, uint32_t(1)); }); })});
}
// p 30444
Value f8951(double r4_59361, double o_59362, double c2_59357, double s2_59358) { 
return glue({Value(((r4_59361 * c2_59357) - (o_59362 * s2_59358))), TX(1), Value(((r4_59361 * s2_59358) + (o_59362 * c2_59357)))});
}
// p 31800
Value f9010(Value r4_59727, double t_59728, double c2_59723, double s2_59724) { 
return glue({({ const Value t132573 = Value(((num(r4_59727) * c2_59723) - (t_59728 * s2_59724))); ({ const Value t132574[] = {Value(2.0)}; invoke(t132573, NM(437), SITE(81654), t132574, uint32_t(1)); }); }), TX(1), ({ const Value t132575 = Value(((num(r4_59727) * s2_59724) + (t_59728 * c2_59723))); ({ const Value t132576[] = {Value(2.0)}; invoke(t132575, NM(437), SITE(81655), t132576, uint32_t(1)); }); })});
}
// function 33565
Value w9064(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60171 = c.fn->held_()[0];   
Value b_60175 = ({ const Value t135732[] = {TX(10824)}; call(G.half_737, undefined, t135732, uint32_t(1)); });
(void)({ const Value t135733 = P15_60171; ({ const Value t135734[] = {b_60175}; invoke(t135733, NM(116), SITE(82862), t135734, uint32_t(1)); }); });
(void)({ const Value t135735 = P15_60171; ({ const Value t135736[] = {b_60175, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.12), TX(1971), Value(0.08)}), listed({Value(0.88), TX(1971), Value(0.08)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t135735, NM(131), SITE(82863), t135736, uint32_t(4)); }); });
(void)({ const Value t135737 = P15_60171; ({ const Value t135738[] = {b_60175, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t135737, NM(127), SITE(82864), t135738, uint32_t(4)); }); });
return undefined;
}
// dash 34369
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60342 = c[0]; 
(void)({ const Value t137338 = P15_60342; ({ const Value t137339[] = {({ const Value t137340[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137340, uint32_t(5)); }), TX(70)}; invoke(t137338, NM(116), SITE(83404), t137339, uint32_t(2)); }); });
(void)({ const Value t137341 = P15_60342; ({ const Value t137342[] = {({ const Value t137343[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137343, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137341, NM(127), SITE(83405), t137342, uint32_t(4)); }); });
(void)({ const Value t137344 = P15_60342; ({ const Value t137345[] = {({ const Value t137346[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137346, uint32_t(4)); }), TX(70)}; invoke(t137344, NM(116), SITE(83406), t137345, uint32_t(2)); }); });
Value d_60343 = ({ const Value t137347[] = {TX(11109)}; call(G.shut_739, undefined, t137347, uint32_t(1)); });
(void)({ const Value t137348 = P15_60342; ({ const Value t137349[] = {d_60343, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137348, NM(116), SITE(83407), t137349, uint32_t(2)); }); });
(void)({ const Value t137350 = P15_60342; ({ const Value t137351[] = {d_60343, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137350, NM(127), SITE(83408), t137351, uint32_t(4)); }); });
(void)({ const Value t137352 = P15_60342; ({ const Value t137353[] = {({ const Value t137354[] = {TX(11110)}; call(G.shut_739, undefined, t137354, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137352, NM(127), SITE(83409), t137353, uint32_t(4)); }); });
(void)({ const Value t137355 = P15_60342; ({ const Value t137356[] = {({ const Value t137357[] = {TX(11111)}; call(G.run2_740, undefined, t137357, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137355, NM(117), SITE(83410), t137356, uint32_t(4)); }); });
(void)({ const Value t137358 = P15_60342; ({ const Value t137359[] = {({ const Value t137360[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137360, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137358, NM(116), SITE(83411), t137359, uint32_t(3)); }); });
(void)({ const Value t137361 = P15_60342; ({ const Value t137362[] = {({ const Value t137363[] = {TX(11112)}; call(G.shut_739, undefined, t137363, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137361, NM(116), SITE(83412), t137362, uint32_t(2)); }); });
(void)({ const Value t137364 = P15_60342; ({ const Value t137365[] = {({ const Value t137366[] = {TX(11113)}; call(G.shut_739, undefined, t137366, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137364, NM(127), SITE(83413), t137365, uint32_t(4)); }); });
(void)({ const Value t137367 = P15_60342; ({ const Value t137368[] = {({ const Value t137369[] = {TX(11114)}; call(G.run2_740, undefined, t137369, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137367, NM(117), SITE(83414), t137368, uint32_t(4)); }); });
for (Walk t137370(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137370.next();) { const Value t137371 = listOf(t137370.now()); Value x_60345 = element(t137371, 0.0); Value k_60346 = element(t137371, 1.0);
{
(void)({ const Value t137372 = P15_60342; ({ const Value t137373[] = {({ const Value t137374[] = {Value((num(x_60345) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137374, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137372, NM(127), SITE(83415), t137373, uint32_t(4)); }); });
for (Walk t137375(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137375.next();) { Value y_60347 = t137375.now();
(void)({ const Value t137376 = P15_60342; ({ const Value t137377[] = {({ const Value t137378[] = {Value((num(x_60345) - 3.2)), Value((num(y_60347) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137378, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137376, NM(116), SITE(83416), t137377, uint32_t(3)); }); });
}
(void)({ k_60346; undefined; });
}
}
Value c2_60344 = ({ const Value t137379[] = {TX(11115)}; call(G.shut_739, undefined, t137379, uint32_t(1)); });
(void)({ const Value t137380 = P15_60342; ({ const Value t137381[] = {c2_60344, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137380, NM(116), SITE(83417), t137381, uint32_t(2)); }); });
(void)({ const Value t137382 = P15_60342; ({ const Value t137383[] = {c2_60344, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137382, NM(127), SITE(83418), t137383, uint32_t(4)); }); });
if (truthy(get(P15_60342, NM(128), SITE(83419)))) { (void)({ const Value t137384 = P15_60342; ({ const Value t137385[] = {({ const Value t137386[] = {TX(11116)}; call(G.run2_740, undefined, t137386, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137384, NM(117), SITE(83420), t137385, uint32_t(4)); }); });
 }
(void)({ const Value t137387[] = {P15_60342, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137387, uint32_t(7)); });
(void)({ const Value t137388[] = {P15_60342, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137388, uint32_t(7)); });
(void)({ const Value t137389 = P15_60342; ({ const Value t137390[] = {({ const Value t137391[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137391, uint32_t(5)); }), TX(70)}; invoke(t137389, NM(116), SITE(83421), t137390, uint32_t(2)); }); });
(void)({ const Value t137392 = P15_60342; ({ const Value t137393[] = {({ const Value t137394[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137394, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137392, NM(116), SITE(83422), t137393, uint32_t(3)); }); });
(void)({ const Value t137395 = P15_60342; ({ const Value t137396[] = {({ const Value t137397[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137397, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137395, NM(116), SITE(83423), t137396, uint32_t(2)); }); });
{ double k_60348 = 0.0;
for (; (k_60348 < 6.0); (k_60348 = (k_60348 + 1.0))) {
(void)({ const Value t137399 = P15_60342; ({ const Value t137400[] = {({ const Value t137401[] = {Value((45.4 + (k_60348 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137401, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137399, NM(116), SITE(83424), t137400, uint32_t(2)); }); });
} }
(void)({ const Value t137402 = P15_60342; ({ const Value t137403[] = {({ const Value t137404[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137404, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137402, NM(116), SITE(83425), t137403, uint32_t(3)); }); });
(void)({ const Value t137405 = P15_60342; ({ const Value t137406[] = {({ const Value t137407[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137407, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137405, NM(116), SITE(83426), t137406, uint32_t(2)); }); });
(void)({ const Value t137408 = P15_60342; ({ const Value t137409[] = {({ const Value t137410[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137410, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137408, NM(116), SITE(83427), t137409, uint32_t(2)); }); });
(void)({ const Value t137411 = P15_60342; ({ const Value t137412[] = {({ const Value t137413[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137413, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137411, NM(116), SITE(83428), t137412, uint32_t(3)); }); });
for (Walk t137414(listed({Value(46.8), Value(65.8)})); t137414.next();) { Value x_60349 = t137414.now();
{
(void)({ const Value t137415 = P15_60342; ({ const Value t137416[] = {({ const Value t137417[] = {x_60349, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137417, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137415, NM(116), SITE(83429), t137416, uint32_t(2)); }); });
(void)({ const Value t137418 = P15_60342; ({ const Value t137419[] = {({ const Value t137420[] = {x_60349, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137420, uint32_t(3)); }), TX(70)}; invoke(t137418, NM(116), SITE(83430), t137419, uint32_t(2)); }); });
}
}
(void)({ const Value t137421 = P15_60342; ({ const Value t137422[] = {({ const Value t137423[] = {TX(11117)}; call(G.shut_739, undefined, t137423, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137421, NM(127), SITE(83431), t137422, uint32_t(4)); }); });
(void)({ const Value t137424 = P15_60342; ({ const Value t137425[] = {TX(11118), Value(1.4), TX(128), Value(1.0)}; invoke(t137424, NM(117), SITE(83432), t137425, uint32_t(4)); }); });
(void)({ const Value t137426 = P15_60342; ({ const Value t137427[] = {({ const Value t137428[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137428, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137426, NM(127), SITE(83433), t137427, uint32_t(4)); }); });
return undefined;
}
// function 34433
Value w9097(const Call& c) { (void)c;     Value v_60365 = c[0]; 
return Value((num(v_60365) * 0.5));
}
// function 34452
Value w9105(const Call& c) { (void)c;     Value v_60380 = c[0]; 
return ({ const Value t137493 = ({ const Value t137491 = Value(Jround(num(v_60380))); ({ const Value t137492[] = {Value(16.0)}; invoke(t137491, NM(1193), SITE(83466), t137492, uint32_t(1)); }); }); ({ const Value t137494[] = {Value(2.0), TX(10)}; invoke(t137493, NM(1194), SITE(83467), t137494, uint32_t(2)); }); });
}
// draw 35364
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60801 = c[0]; Value L5_60802 = c[1]; Value X_60803 = c[2]; 
(void)({ const Value t139114[] = {P15_60801, L5_60802, X_60803, made(SHAPE(1493), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139114, uint32_t(4)); });
return undefined;
}
// resetTransform 38354
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142229 = get(G.P_1053, NM(2901), SITE(85444)); ({ const Value t142230[] = {self}; invoke(t142229, NM(516), SITE(85445), t142230, uint32_t(1)); }); });
return undefined;
}
// rings 39187
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_62270 = c[0]; 
return ({ Value t142997 = G.RINGS_1124; element(t142997, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_62270) / 1.6))))); });
}
// strung 39379
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62304 = c[0]; Value l_62305 = c[1]; 
if (truthy(G.wire2_1147)) {
(void)({ const Value t143046[] = {c2_62304, l_62305}; call(G.wire2_1147, undefined, t143046, uint32_t(2)); });
}
return undefined;
}
// Y 40461
double f9582(Value b_62497, Value y_62489, Value m3_62490) { 
return (num(y_62489) - (num(b_62497) * num(m3_62490)));
}
Value w9582(const Call& c) { (void)c; const Value y_62489 = c.fn->held_()[0]; const Value m3_62490 = c.fn->held_()[1]; return Value(f9582(c[0], y_62489, m3_62490)); }
// function 41679
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63169 = c.fn->held_()[0]; const Value i_63170 = c.fn->held_()[1];  Value z_63171 = c[0]; 
(void)({ const Value t145084[] = {K2_63169, add(get(i_63170, NM(103), SITE(87429)), Value(40.0)), z_63171, TX(768), TX(11618)}; call(G.cab_1257, undefined, t145084, uint32_t(5)); });
for (Walk t145085(listed({Value(0.0), Value(1.0)})); t145085.next();) { Value e_63172 = t145085.now();
{
Value P15_63173 = f477(K2_63169, made(SHAPE(88), {({ const Value t145086 = K2_63169; ({ const Value t145087[] = {Value(({ double t145088 = (num(get(i_63170, NM(103), SITE(87430))) - 40.0); (t145088 + (num(e_63172) * 26.0)); })), z_63171}; invoke(t145086, NM(592), SITE(87431), t145087, uint32_t(2)); }); }), add(({ const Value t145089 = K2_63169; ({ const Value t145090[] = {({ const Value t145091 = get(K2_63169, NM(104), SITE(87432)); ({ const Value t145092[] = {Value(({ double t145093 = (num(get(i_63170, NM(103), SITE(87433))) - 40.0); (t145093 + (num(e_63172) * 26.0)); })), z_63171}; invoke(t145091, NM(81), SITE(87434), t145092, uint32_t(2)); }); }), z_63171}; invoke(t145089, NM(593), SITE(87435), t145090, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t145094 = get(K2_63169, NM(116), SITE(87436)); (num(t145094) / num(add(z_63171, get(K2_63169, NM(587), SITE(87437))))); })), ({ const Value t145095[] = {K2_63169, z_63171}; call(G.matAt_1241, undefined, t145095, uint32_t(2)); }), ({ const Value t145096 = K2_63169; ({ const Value t145097[] = {get(K2_63169, NM(49), SITE(87438)), Value(0.5)}; invoke(t145096, NM(555), SITE(87439), t145097, uint32_t(2)); }); }), Value(function(w9698, "r", 1, {i_63170, e_63172}, 2))}), undefined);
(void)({ const Value t145098 = P15_63173; ({ const Value t145099[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t145098, NM(476), SITE(87440), t145099, uint32_t(5)); }); });
(void)({ const Value t145100 = P15_63173; ({ const Value t145101[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t145102 = K2_63169; ({ const Value t145103[] = {({ const Value t145104 = K2_63169; ({ const Value t145105[] = {({ const Value t145106 = get(K2_63169, NM(207), SITE(87441)); ({ const Value t145107[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t145106, NM(193), SITE(87442), t145107, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145108 = get(K2_63169, NM(207), SITE(87443)); ({ const Value t145109[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145108, NM(220), SITE(87444), t145109, uint32_t(4)); }); }))))}; invoke(t145104, NM(556), SITE(87445), t145105, uint32_t(3)); }); })}; invoke(t145102, NM(555), SITE(87446), t145103, uint32_t(1)); }); })}; invoke(t145100, NM(476), SITE(87447), t145101, uint32_t(5)); }); });
(void)({ const Value t145110 = P15_63173; ({ const Value t145111[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t145110, NM(562), SITE(87448), t145111, uint32_t(2)); }); });
(void)({ const Value t145112 = P15_63173; ({ const Value t145113[] = {(truthy(e_63172) ? TX(11619) : TX(11620)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t145112, NM(39), SITE(87449), t145113, uint32_t(4)); }); });
}
}
return undefined;
}
// archbridge 41712
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63188 = c[0]; Value i_63189 = c[1]; Value T6_63190 = c[2]; 
Value R6_63191 = ({ const Value t145139[] = {K2_63188}; call(G.wet_1254, undefined, t145139, uint32_t(1)); });
if ((!truthy(R6_63191) || ({ Value t145142 = ({ const Value t145140 = get(K2_63188, NM(104), SITE(87469)); ({ const Value t145141[] = {get(i_63189, NM(103), SITE(87470)), Value(150.0)}; invoke(t145140, NM(81), SITE(87471), t145141, uint32_t(2)); }); }); less(t145142, get(R6_63191, NM(702), SITE(87472)), 1); }))) {
return undefined;
}
const Value t145143 = K2_63188; needObject(t145143); Value c2_63192 = get(t145143, NM(186), SITE(87473)); Value L5_63193 = get(t145143, NM(207), SITE(87474)); Value B14_63194 = add(({ const Value t145144[] = {get(K2_63188, NM(500), SITE(87475)), get(i_63189, NM(103), SITE(87476))}; call(G.far3_1205, undefined, t145144, uint32_t(2)); }), Value(6.0)); double z0_63195 = 80.0; double wide4_63196 = 24.0; Value H7_63197 = add(get(R6_63191, NM(702), SITE(87477)), Value(12.0)); Value mat5_63198 = ({ const Value t145145[] = {K2_63188, Value(130.0)}; call(G.matAt_1241, undefined, t145145, uint32_t(2)); }); Value steel_63199 = ({ const Value t145146[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_63198, undefined, t145146, uint32_t(1)); }); Value dark5_63200 = ({ const Value t145147[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_63198, undefined, t145147, uint32_t(1)); }); Value stone3_63201 = ({ const Value t145148[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_63198, undefined, t145148, uint32_t(1)); }); Value deckq_63202 = ({ const Value t145149[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_63198, undefined, t145149, uint32_t(1)); }); double x02_63205 = (num(get(i_63189, NM(103), SITE(87478))) - (wide4_63196 / 2.0)); Value x12_63206 = add(get(i_63189, NM(103), SITE(87479)), Value((wide4_63196 / 2.0)));
if ((({ double t145151 = ({ Value t145150 = element(f9703(x12_63206, H7_63197, Value(z0_63195), K2_63188), 0.0); Jmax(num(t145150), num(element(f9703(x12_63206, H7_63197, B14_63194, K2_63188), 0.0))); }); (t145151 < (num(get(get(K2_63188, NM(476), SITE(87480)), NM(7), SITE(87481))) - 60.0)); }) || ({ double t145153 = ({ Value t145152 = element(f9703(Value(x02_63205), H7_63197, Value(z0_63195), K2_63188), 0.0); Jmin(num(t145152), num(element(f9703(Value(x02_63205), H7_63197, B14_63194, K2_63188), 0.0))); }); less(Value(t145153), add(get(K2_63188, NM(595), SITE(87482)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_63207 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_63209 = 14.0;
Value near__63211 = (({ Value t145158 = ({ const Value t145154 = K2_63188; ({ const Value t145155[] = {get(i_63189, NM(103), SITE(87483)), Value(130.0)}; invoke(t145154, NM(592), SITE(87484), t145155, uint32_t(2)); }); }); less(t145158, ({ const Value t145156 = K2_63188; ({ const Value t145157[] = {get(K2_63188, NM(103), SITE(87485)), Value(130.0)}; invoke(t145156, NM(592), SITE(87486), t145157, uint32_t(2)); }); }), 1); }) ? Value(x02_63205) : x12_63206); Value far_2_63212 = (equal(near__63211, Value(x02_63205)) ? x12_63206 : Value(x02_63205));
for (Walk t145159(listed({element(cut3_63207, 2.0), element(cut3_63207, 1.0)})); t145159.next();) { Value u_63239 = t145159.now();
{
Value z_63240 = f9706(u_63239, z0_63195, B14_63194);
(void)f9704(listed({({ double t145160 = (num(get(R6_63191, NM(702), SITE(87487))) - 1.0); f9703(Value((x02_63205 - 2.0)), Value(t145160), add(z_63240, Value(4.0)), K2_63188); }), ({ double t145161 = (num(H7_63197) - 2.0); f9703(Value((x02_63205 - 2.0)), Value(t145161), add(z_63240, Value(4.0)), K2_63188); }), ({ Value t145162 = add(x12_63206, Value(2.0)); double t145163 = (num(H7_63197) - 2.0); f9703(t145162, Value(t145163), add(z_63240, Value(4.0)), K2_63188); }), ({ Value t145164 = add(x12_63206, Value(2.0)); double t145165 = (num(get(R6_63191, NM(702), SITE(87488))) - 1.0); f9703(t145164, Value(t145165), add(z_63240, Value(4.0)), K2_63188); })}), stone3_63201, undefined, c2_63192, K2_63188);
(void)({ Value t145171 = listed({({ double t145166 = (num(get(R6_63191, NM(702), SITE(87489))) - 1.0); f9703(near__63211, Value(t145166), Value((num(z_63240) - 4.0)), K2_63188); }), ({ double t145167 = (num(H7_63197) - 2.0); f9703(near__63211, Value(t145167), Value((num(z_63240) - 4.0)), K2_63188); }), ({ double t145168 = (num(H7_63197) - 2.0); f9703(near__63211, Value(t145168), add(z_63240, Value(4.0)), K2_63188); }), ({ double t145169 = (num(get(R6_63191, NM(702), SITE(87490))) - 1.0); f9703(near__63211, Value(t145169), add(z_63240, Value(4.0)), K2_63188); })}); f9704(t145171, ({ const Value t145170[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_63198, undefined, t145170, uint32_t(1)); }), undefined, c2_63192, K2_63188); });
(void)f9704(listed({({ double t145172 = (num(get(R6_63191, NM(702), SITE(87491))) - 1.0); f9703(Value((x02_63205 - 2.0)), Value(t145172), Value((num(z_63240) - 4.0)), K2_63188); }), ({ double t145173 = (num(H7_63197) - 2.0); f9703(Value((x02_63205 - 2.0)), Value(t145173), Value((num(z_63240) - 4.0)), K2_63188); }), ({ Value t145174 = add(x12_63206, Value(2.0)); double t145175 = (num(H7_63197) - 2.0); f9703(t145174, Value(t145175), Value((num(z_63240) - 4.0)), K2_63188); }), ({ Value t145176 = add(x12_63206, Value(2.0)); double t145177 = (num(get(R6_63191, NM(702), SITE(87492))) - 1.0); f9703(t145176, Value(t145177), Value((num(z_63240) - 4.0)), K2_63188); })}), stone3_63201, undefined, c2_63192, K2_63188);
}
}
(void)f9707(far_2_63212, dark5_63200, 1.0, cut3_63207, N8_63209, H7_63197, c2_63192, z0_63195, B14_63194, K2_63188);
(void)({ Value t145180 = listed({f9703(Value(x02_63205), Value((num(H7_63197) - 2.0)), Value(z0_63195), K2_63188), f9703(Value(x02_63205), Value((num(H7_63197) - 2.0)), B14_63194, K2_63188), f9703(x12_63206, Value((num(H7_63197) - 2.0)), B14_63194, K2_63188), f9703(x12_63206, Value((num(H7_63197) - 2.0)), Value(z0_63195), K2_63188)}); f9704(t145180, ({ const Value t145178 = K2_63188; ({ const Value t145179[] = {G.BLACK3_1158, Value(0.35)}; invoke(t145178, NM(555), SITE(87493), t145179, uint32_t(2)); }); }), Value(false), c2_63192, K2_63188); });
(void)f9704(listed({f9703(near__63211, Value((num(H7_63197) - 2.2)), Value(z0_63195), K2_63188), f9703(near__63211, Value((num(H7_63197) - 2.2)), B14_63194, K2_63188), f9703(near__63211, H7_63197, B14_63194, K2_63188), f9703(near__63211, H7_63197, Value(z0_63195), K2_63188)}), deckq_63202, undefined, c2_63192, K2_63188);
{
double len3_63241 = 70.0; double way4_63242 = ((num(B14_63194) - z0_63195) + (len3_63241 * 2.0)); double t_63243 = Jmod(num(({ double t145181 = (num(get(K2_63188, NM(502), SITE(87494))) * 9.0); add(Value(t145181), get(i_63189, NM(492), SITE(87495))); })), (way4_63242 * 2.0)); double dir_63244 = ((t_63243 < way4_63242) ? 1.0 : (-1.0)); double a2_63245 = ((dir_63244 > 0.0) ? ((z0_63195 - len3_63241) + t_63243) : (num(add(B14_63194, Value(len3_63241))) - (t_63243 - way4_63242))); Value za_63246 = ({ const Value t145182[] = {Value(a2_63245), Value(z0_63195), B14_63194}; call(G.clamp4_264, undefined, t145182, uint32_t(3)); }); Value zb_63247 = ({ const Value t145183[] = {Value((a2_63245 + len3_63241)), Value(z0_63195), B14_63194}; call(G.clamp4_264, undefined, t145183, uint32_t(3)); }); Value X_63248 = get(i_63189, NM(103), SITE(87496));
if (((num(zb_63247) - num(za_63246)) > 2.0)) {
{
(void)({ Value t145185 = listed({f9703(X_63248, H7_63197, za_63246, K2_63188), f9703(X_63248, add(H7_63197, Value(3.7)), za_63246, K2_63188), f9703(X_63248, add(H7_63197, Value(3.7)), zb_63247, K2_63188), f9703(X_63248, H7_63197, zb_63247, K2_63188)}); f9704(t145185, ({ const Value t145184[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_63198, undefined, t145184, uint32_t(1)); }), undefined, c2_63192, K2_63188); });
Value w_63249 = Value(array());
{ Value z_63250 = add(za_63246, Value(3.0));
for (; ({ Value t145187 = z_63250; less(t145187, Value((num(zb_63247) - 3.0)), 0); }); (void)(z_63250 = add(z_63250, Value(6.0)))) {
(void)({ const Value t145188 = w_63249; ({ const Value t145189[] = {listed({({ Value t145190 = add(H7_63197, Value(1.7)); f9703(X_63248, t145190, z_63250, K2_63188); }), ({ Value t145191 = add(H7_63197, Value(2.9)); f9703(X_63248, t145191, z_63250, K2_63188); }), ({ Value t145192 = add(H7_63197, Value(2.9)); f9703(X_63248, t145192, add(z_63250, Value(4.0)), K2_63188); }), ({ Value t145193 = add(H7_63197, Value(1.7)); f9703(X_63248, t145193, add(z_63250, Value(4.0)), K2_63188); })})}; invoke(t145188, NM(2), SITE(87497), t145189, uint32_t(1)); }); });
} }
for (Walk t145194(w_63249); t145194.next();) { Value q2_63251 = t145194.now();
(void)f9704(q2_63251, ({ const Value t145195 = K2_63188; ({ const Value t145196[] = {({ const Value t145197 = K2_63188; ({ const Value t145198[] = {({ const Value t145199 = L5_63193; ({ const Value t145200[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t145199, NM(193), SITE(87498), t145200, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145201 = L5_63193; ({ const Value t145202[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145201, NM(220), SITE(87499), t145202, uint32_t(4)); }); }))))}; invoke(t145197, NM(556), SITE(87500), t145198, uint32_t(3)); }); })}; invoke(t145195, NM(555), SITE(87501), t145196, uint32_t(1)); }); }), Value(false), c2_63192, K2_63188);
}
}
}
}
(void)f9707(near__63211, steel_63199, 1.4, cut3_63207, N8_63209, H7_63197, c2_63192, z0_63195, B14_63194, K2_63188);
if (less(get(L5_63193, NM(65), SITE(87502)), Value(0.02), 1)) {
{ double e_63252 = 0.0;
for (; (e_63252 <= 24.0); (e_63252 = (e_63252 + 1.0))) {
{
Value z_63253 = f9706(Value((e_63252 / 24.0)), z0_63195, B14_63194); const Value t145204 = listOf(f9703(near__63211, add(H7_63197, Value(1.4)), z_63253, K2_63188)); Value x_63254 = element(t145204, 0.0); Value y_63255 = element(t145204, 1.0); Value r4_63256 = ({ const Value t145205[] = {Value(((70.0 / num(z_63253)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t145205, uint32_t(3)); });
(void)({ const Value t145210 = ({ const Value t145206 = K2_63188; ({ const Value t145207[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t145208 = L5_63193; ({ const Value t145209[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145208, NM(220), SITE(87503), t145209, uint32_t(4)); }); }))))}; invoke(t145206, NM(555), SITE(87504), t145207, uint32_t(2)); }); }); set(c2_63192, NM(27), t145210, SITE(87505)); t145210; });
(void)({ const Value t145211 = c2_63192; ({ const Value t145212[] = {Value((num(x_63254) - (num(r4_63256) / 2.0))), Value((num(y_63255) - (num(r4_63256) / 2.0))), r4_63256, r4_63256}; invoke(t145211, NM(46), SITE(87506), t145212, uint32_t(4)); }); });
}
} }
}
double zr_63213 = (z0_63195 - 3.0);
(void)({ Value t145214 = listed({f9703(Value(x02_63205), H7_63197, Value(zr_63213), K2_63188), f9703(Value((x02_63205 - 96.0)), add(get(R6_63191, NM(702), SITE(87507)), Value(4.0)), Value(zr_63213), K2_63188), f9703(Value((x02_63205 - 96.0)), Value((num(get(R6_63191, NM(702), SITE(87508))) - 1.0)), Value(zr_63213), K2_63188), f9703(Value(x02_63205), Value((num(get(R6_63191, NM(702), SITE(87509))) - 1.0)), Value(zr_63213), K2_63188)}); f9704(t145214, ({ const Value t145213[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_63198, undefined, t145213, uint32_t(1)); }), undefined, c2_63192, K2_63188); });
for (Walk t145215(listed({x12_63206, Value(x02_63205)})); t145215.next();) { Value X_63257 = t145215.now();
{
Value P15_63258 = f477(K2_63188, made(SHAPE(88), {({ const Value t145216 = K2_63188; ({ const Value t145217[] = {X_63257, Value((z0_63195 - 2.0))}; invoke(t145216, NM(592), SITE(87510), t145217, uint32_t(2)); }); }), ({ const Value t145218 = K2_63188; ({ const Value t145219[] = {H7_63197, Value((z0_63195 - 2.0))}; invoke(t145218, NM(593), SITE(87511), t145219, uint32_t(2)); }); }), Value(({ Value t145220 = get(K2_63188, NM(116), SITE(87512)); (num(t145220) / num(add(Value((z0_63195 - 2.0)), get(K2_63188, NM(587), SITE(87513))))); })), mat5_63198, ({ const Value t145221 = K2_63188; ({ const Value t145222[] = {get(K2_63188, NM(49), SITE(87514)), Value(0.6)}; invoke(t145221, NM(555), SITE(87515), t145222, uint32_t(2)); }); }), get(T6_63190, NM(61), SITE(87516))}), undefined);
(void)({ const Value t145223 = P15_63258; ({ const Value t145224[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t145223, NM(476), SITE(87517), t145224, uint32_t(5)); }); });
(void)({ const Value t145225 = P15_63258; ({ const Value t145226[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t145227 = P15_63258; ({ const Value t145228[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t145227, NM(565), SITE(87518), t145228, uint32_t(1)); }); })}; invoke(t145225, NM(562), SITE(87519), t145226, uint32_t(2)); }); });
(void)({ const Value t145229 = P15_63258; ({ const Value t145230[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_63189, NM(492), SITE(87520)))) & i32(511.0))), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t145229, NM(569), SITE(87521), t145230, uint32_t(10)); }); });
}
}
{
Value l_63259 = Value(array());
{ double e_63260 = 0.0;
for (; (e_63260 < 7.0); (e_63260 = (e_63260 + 1.0))) {
{
double a2_63261 = ((x02_63205 - 12.0) - (e_63260 * 11.0)); double h4_63262 = (num(({ const Value t145232[] = {H7_63197, add(get(R6_63191, NM(702), SITE(87522)), Value(4.0)), Value((((e_63260 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t145232, uint32_t(3)); })) - 2.4); Value f0_63263 = ({ const Value t145233 = get(K2_63188, NM(104), SITE(87523)); ({ const Value t145234[] = {Value(a2_63261), Value(zr_63213)}; invoke(t145233, NM(81), SITE(87524), t145234, uint32_t(2)); }); });
if (((h4_63262 - num(f0_63263)) > 2.6)) {
(void)({ const Value t145235 = l_63259; ({ const Value t145236[] = {listed({Value(a2_63261), f0_63263, Value(h4_63262)})}; invoke(t145235, NM(2), SITE(87525), t145236, uint32_t(1)); }); });
}
}
} }
for (Walk t145237(l_63259); t145237.next();) { const Value t145238 = listOf(t145237.now()); Value a2_63264 = element(t145238, 0.0); Value f0_63265 = element(t145238, 1.0); Value h4_63266 = element(t145238, 2.0);
{
(void)({ const Value t145239 = c2_63192; invoke(t145239, NM(119), SITE(87526), nullptr, uint32_t(0)); });
(void)({ const Value t145240 = c2_63192; ({ Arr* t145241 = array(1); spread(t145241, f9703(Value((num(a2_63264) - 3.4)), f0_63265, Value(zr_63213), K2_63188)); const Value t145241r = invoke(t145240, NM(326), SITE(87527), t145241->a, uint32_t(t145241->n)); keep(t145241); t145241r; }); });
(void)({ const Value t145242 = c2_63192; ({ Arr* t145243 = array(1); spread(t145243, ({ double t145244 = (num(a2_63264) - 3.4); f9703(Value(t145244), Value((num(add(f0_63265, h4_63266)) / 2.0)), Value(zr_63213), K2_63188); })); const Value t145243r = invoke(t145242, NM(276), SITE(87528), t145243->a, uint32_t(t145243->n)); keep(t145243); t145243r; }); });
(void)({ const Value t145245 = c2_63192; ({ Arr* t145246 = array(2); spread(t145246, f9703(Value((num(a2_63264) - 3.0)), h4_63266, Value(zr_63213), K2_63188)); spread(t145246, f9703(a2_63264, h4_63266, Value(zr_63213), K2_63188)); const Value t145246r = invoke(t145245, NM(327), SITE(87529), t145246->a, uint32_t(t145246->n)); keep(t145246); t145246r; }); });
(void)({ const Value t145247 = c2_63192; ({ Arr* t145248 = array(2); spread(t145248, f9703(add(a2_63264, Value(3.0)), h4_63266, Value(zr_63213), K2_63188)); spread(t145248, ({ Value t145249 = add(a2_63264, Value(3.4)); f9703(t145249, Value((num(add(f0_63265, h4_63266)) / 2.0)), Value(zr_63213), K2_63188); })); const Value t145248r = invoke(t145247, NM(327), SITE(87530), t145248->a, uint32_t(t145248->n)); keep(t145248); t145248r; }); });
(void)({ const Value t145250 = c2_63192; ({ Arr* t145251 = array(1); spread(t145251, f9703(add(a2_63264, Value(3.4)), f0_63265, Value(zr_63213), K2_63188)); const Value t145251r = invoke(t145250, NM(276), SITE(87531), t145251->a, uint32_t(t145251->n)); keep(t145251); t145251r; }); });
(void)({ const Value t145252 = c2_63192; invoke(t145252, NM(277), SITE(87532), nullptr, uint32_t(0)); });
(void)({ const Value t145254 = ({ const Value t145253[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_63198, undefined, t145253, uint32_t(1)); }); set(c2_63192, NM(27), t145254, SITE(87533)); t145254; });
(void)({ const Value t145255 = c2_63192; invoke(t145255, NM(204), SITE(87534), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// species 42021
Value w9717(const Call& c) { (void)c;     Value r4_63375 = c[0]; 
return (less(r4_63375, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// function 42368
Value w9793(const Call& c) { (void)c;     Value q2_63604 = c[0]; 
return Value((num(q2_63604) * 0.55));
}
// roof 42451
Value w9804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63657 = c[0]; Value i_63658 = c[1]; Value B14_63659 = c[2]; Value T6_63660 = c[3]; Value box11_63661 = c[4]; 
Value W9_63662 = G.FAMILY_1290; Value P15_63663 = get(T6_63660, NM(876), SITE(88261)); Value N8_63664 = ({ const Value t146417[] = {add(get(W9_63662, NM(1085), SITE(88262)), Value(6.4))}; call(box11_63661, undefined, t146417, uint32_t(1)); }); Value F6_63665 = ({ const Value t146418[] = {add(get(W9_63662, NM(1086), SITE(88263)), Value(6.4))}; call(box11_63661, undefined, t146418, uint32_t(1)); }); Value y_63666 = ({ const Value t146419 = W9_63662; ({ const Value t146420[] = {get(W9_63662, NM(1085), SITE(88264))}; invoke(t146419, NM(140), SITE(88265), t146420, uint32_t(1)); }); }); Value v_63667 = ({ const Value t146421 = W9_63662; ({ const Value t146422[] = {get(W9_63662, NM(1086), SITE(88266))}; invoke(t146421, NM(140), SITE(88267), t146422, uint32_t(1)); }); }); const Value t146423 = K2_63657; needObject(t146423); Value c2_63668 = get(t146423, NM(186), SITE(88268));
(void)f9805(y_63666, v_63667, ({ const Value t146424[] = {K2_63657, P15_63663, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1332, undefined, t146424, uint32_t(3)); }), c2_63668, N8_63664, W9_63662, F6_63665);
if (({ Value t146429 = ({ const Value t146425 = N8_63664; ({ const Value t146426[] = {add(y_63666, get(W9_63662, NM(174), SITE(88269)))}; invoke(t146425, NM(560), SITE(88270), t146426, uint32_t(1)); }); }); less(t146429, ({ const Value t146427 = F6_63665; ({ const Value t146428[] = {add(v_63667, get(W9_63662, NM(174), SITE(88271)))}; invoke(t146427, NM(560), SITE(88272), t146428, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146433 = add(y_63666, get(W9_63662, NM(174), SITE(88273))); Value t146434 = add(v_63667, get(W9_63662, NM(174), SITE(88274))); f9805(t146433, t146434, ({ const Value t146430 = K2_63657; ({ const Value t146431[] = {({ const Value t146432[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63663, undefined, t146432, uint32_t(1)); })}; invoke(t146430, NM(555), SITE(88275), t146431, uint32_t(1)); }); }), c2_63668, N8_63664, W9_63662, F6_63665); });
}
(void)({ const Value t146435 = N8_63664; ({ const Value t146436[] = {get(W9_63662, NM(60), SITE(88276)), y_63666, Value(({ Value t146437 = get(W9_63662, NM(129), SITE(88277)); (num(t146437) - num(get(W9_63662, NM(60), SITE(88278)))); })), get(W9_63662, NM(174), SITE(88279)), ({ const Value t146438[] = {get(T6_63660, NM(1079), SITE(88280))}; call(P15_63663, undefined, t146438, uint32_t(1)); })}; invoke(t146435, NM(120), SITE(88281), t146436, uint32_t(5)); }); });
(void)({ const Value t146439[] = {K2_63657, N8_63664, T6_63660, add(get(W9_63662, NM(60), SITE(88282)), Value(0.3)), Value((num(y_63666) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1331, undefined, t146439, uint32_t(7)); });
(void)({ const Value t146440 = N8_63664; ({ const Value t146441[] = {TX(553), add(get(W9_63662, NM(60), SITE(88283)), Value(2.15)), add(y_63666, Value(0.01)), ({ const Value t146442[] = {TX(553), Value(3.4), Value(0.34)}; call(G.fitOf_1007, undefined, t146442, uint32_t(3)); }), ({ const Value t146443 = K2_63657; ({ const Value t146444[] = {(less(get(get(K2_63657, NM(207), SITE(88286)), NM(65), SITE(88287)), Value(0.3), 1) ? get(T6_63660, NM(1079), SITE(88284)) : ({ const Value t146445[] = {get(T6_63660, NM(1079), SITE(88285))}; call(P15_63663, undefined, t146445, uint32_t(1)); }))}; invoke(t146443, NM(555), SITE(88288), t146444, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146440, NM(39), SITE(88289), t146441, uint32_t(7)); }); });
return undefined;
}
// refuge 42956
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63854 = c[0]; Value i_63855 = c[1]; Value T6_63856 = c[2]; 
const Value t146912 = K2_63854; needObject(t146912); Value c2_63857 = get(t146912, NM(186), SITE(88602)); const Value t146913 = T6_63856; needObject(t146913); Value m3_63858 = get(t146913, NM(302), SITE(88603)); Value X_63859 = get(t146913, NM(477), SITE(88604)); Value y_63860 = get(t146913, NM(8), SITE(88605)); Value mat5_63861 = get(t146913, NM(559), SITE(88606)); double w_63862 = 17.0;
(void)({ const Value t146914 = get(T6_63856, NM(49), SITE(88607)); set(c2_63857, NM(289), t146914, SITE(88608)); t146914; });
(void)({ const double t146915 = 0.8; set(c2_63857, NM(290), Value(t146915), SITE(88609)); t146915; });

(void)({ Value t146917 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63862), Value(0.0)}), listed({Value((w_63862 + 4.0)), Value((-4.0))})}); f9847(t146917, ({ const Value t146916[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63861, undefined, t146916, uint32_t(1)); }), c2_63857, X_63859, m3_63858, y_63860); });
(void)({ Value t146919 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63862), Value(7.5)}), listed({Value(w_63862), Value(0.0)})}); f9847(t146919, ({ const Value t146918[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63861, undefined, t146918, uint32_t(1)); }), c2_63857, X_63859, m3_63858, y_63860); });
(void)({ Value t146922 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63862 - 2.0)), Value(11.5)}), listed({Value((w_63862 + 1.0)), Value(7.3)})}); f9847(t146922, (less(get(K2_63854, NM(613), SITE(88610)), Value(0.3), 1) ? ({ const Value t146920[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63861, undefined, t146920, uint32_t(1)); }) : ({ const Value t146921[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63861, undefined, t146921, uint32_t(1)); })), c2_63857, X_63859, m3_63858, y_63860); });
{ double f3_63869 = 0.0;
for (; (f3_63869 < 2.0); (f3_63869 = (f3_63869 + 1.0))) {
{ double e_63870 = 0.0;
for (; (e_63870 < 6.0); (e_63870 = (e_63870 + 1.0))) {
{
(void)({ const Value t146936 = ({ const Value t146925 = K2_63854; ({ const Value t146926[] = {({ const Value t146927[] = {K2_63854, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146928 = get(K2_63854, NM(207), SITE(88611)); ({ const Value t146929[] = {({ const Value t146930 = T6_63856; ({ const Value t146931[] = {Value(4.0), Value(({ double t146932 = (e_63870 * 2.0); (t146932 + f3_63869); }))}; invoke(t146930, NM(61), SITE(88612), t146931, uint32_t(2)); }); }), ({ const Value t146933 = T6_63856; ({ const Value t146934[] = {Value(14.0), Value(({ double t146935 = (e_63870 * 2.0); (t146935 + f3_63869); }))}; invoke(t146933, NM(61), SITE(88613), t146934, uint32_t(2)); }); })}; invoke(t146928, NM(154), SITE(88614), t146929, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146927, uint32_t(3)); })}; invoke(t146925, NM(555), SITE(88615), t146926, uint32_t(1)); }); }); set(c2_63857, NM(27), t146936, SITE(88616)); t146936; });
(void)({ const Value t146937 = c2_63857; ({ const Value t146938[] = {add(X_63859, Value(((1.4 + (e_63870 * 2.7)) * num(m3_63858)))), Value((num(y_63860) - ((2.6 + (f3_63869 * 3.2)) * num(m3_63858)))), Value(Jmax(1.0, (1.1 * num(m3_63858)))), Value(Jmax(1.0, (1.3 * num(m3_63858))))}; invoke(t146937, NM(46), SITE(88617), t146938, uint32_t(4)); }); });
if (less(m3_63858, Value(1.0), 1)) {
{
(void)({ const Value t146940 = ({ const Value t146939[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63861, undefined, t146939, uint32_t(1)); }); set(c2_63857, NM(27), t146940, SITE(88618)); t146940; });
(void)({ const Value t146941 = c2_63857; ({ const Value t146942[] = {add(X_63859, Value(((0.9 + (e_63870 * 2.7)) * num(m3_63858)))), Value((num(y_63860) - ((2.6 + (f3_63869 * 3.2)) * num(m3_63858)))), Value((0.45 * num(m3_63858))), Value((1.3 * num(m3_63858)))}; invoke(t146941, NM(46), SITE(88619), t146942, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146944 = ({ const Value t146943[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63861, undefined, t146943, uint32_t(1)); }); set(c2_63857, NM(27), t146944, SITE(88620)); t146944; });
if (less(m3_63858, Value(0.7), 1)) {
(void)({ const Value t146945 = c2_63857; ({ const Value t146946[] = {add(X_63859, Value((7.9 * num(m3_63858)))), Value((num(y_63860) - (2.3 * num(m3_63858)))), Value((1.3 * num(m3_63858))), Value((2.3 * num(m3_63858)))}; invoke(t146945, NM(46), SITE(88621), t146946, uint32_t(4)); }); });
}
(void)({ Value t146947 = add(X_63859, Value(((w_63862 + 2.5) * num(m3_63858)))); f582(K2_63854, t146947, y_63860, Value(Jmax(num(m3_63858), 0.8)), 8.0, get(i_63855, NM(492), SITE(88622))); });
return undefined;
}
// tourers 44258
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64509 = c[0]; Value q2_64510 = c[1]; Value T6_64511 = c[2]; 
const Value t148987 = K2_64509; needObject(t148987); Value c2_64512 = get(t148987, NM(186), SITE(90131));
{ double j_64513 = 0.0;
for (; (j_64513 < 4.0); (j_64513 = (j_64513 + 1.0))) {
{
Value a2_64514 = ({ const Value t148989[] = {K2_64509, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t148990 = T6_64511; ({ const Value t148991[] = {Value(1.0)}; invoke(t148990, NM(61), SITE(90132), t148991, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148989, uint32_t(5)); }); double X_64515 = ({ Value t148994 = ({ Value t148992 = get(q2_64510, NM(103), SITE(90133)); add(t148992, get(a2_64514, NM(7), SITE(90134))); }); (num(t148994) - (({ Value t148993 = get(a2_64514, NM(370), SITE(90135)); (num(t148993) * j_64513); }) * 3.4)); }); const Value t148997 = listOf(({ const Value t148995 = T6_64511; ({ const Value t148996[] = {Value(X_64515)}; invoke(t148995, NM(81), SITE(90136), t148996, uint32_t(1)); }); })); Value x_64516 = element(t148997, 0.0); Value y_64517 = element(t148997, 1.0);
(void)({ const Value t148998 = K2_64509; ({ const Value t148999[] = {Value(X_64515), get(q2_64510, NM(493), SITE(90137)), ({ Obj* t149000 = object(7); copyInto(t149000, ({ const Value t149001 = K2_64509; ({ const Value t149002[] = {({ Value t149003 = get(q2_64510, NM(495), SITE(90138)); add(t149003, Value(j_64513)); })}; invoke(t149001, NM(631), SITE(90139), t149002, uint32_t(1)); }); })); t149000->put(NM(496), Value(({ double t149004 = (num(get(a2_64514, NM(474), SITE(90140))) * 4.0); (t149004 + j_64513); }))); t149000->put(NM(370), get(a2_64514, NM(370), SITE(90141))); t149000->put(NM(84), TX(1070)); t149000->put(NM(297), Value(3.0)); t149000->put(NM(469), ({ Value t149005 = G.HATS_1355; element(t149005, j_64513); })); t149000->put(NM(510), TX(839)); Value{t149000}; })}; invoke(t148998, NM(505), SITE(90142), t148999, uint32_t(3)); }); });
(void)({ const Value t149008 = ({ const Value t149006 = T6_64511; ({ const Value t149007[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t149006, NM(204), SITE(90143), t149007, uint32_t(1)); }); }); set(c2_64512, NM(289), t149008, SITE(90144)); t149008; });
(void)({ const double t149009 = 1.0; set(c2_64512, NM(290), Value(t149009), SITE(90145)); t149009; });
(void)({ const Value t149010 = c2_64512; invoke(t149010, NM(119), SITE(90146), nullptr, uint32_t(0)); });
(void)({ const Value t149011 = c2_64512; ({ const Value t149012[] = {Value((num(x_64516) - (0.85 * num(get(T6_64511, NM(302), SITE(90147)))))), add(y_64517, Value(0.4))}; invoke(t149011, NM(326), SITE(90148), t149012, uint32_t(2)); }); });
(void)({ const Value t149013 = c2_64512; ({ const Value t149014[] = {add(x_64516, Value((0.85 * num(get(T6_64511, NM(302), SITE(90149)))))), add(y_64517, Value(0.4))}; invoke(t149013, NM(276), SITE(90150), t149014, uint32_t(2)); }); });
(void)({ const Value t149015 = c2_64512; invoke(t149015, NM(291), SITE(90151), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cooling 44776
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64700 = c[0]; Value i_64701 = c[1]; Value T6_64702 = c[2]; 
Value P15_64703 = f477(K2_64700, T6_64702, made(SHAPE(272), {Value((less(({ const Value t149500 = T6_64702; ({ const Value t149501[] = {Value(1.0)}; invoke(t149500, NM(61), SITE(90486), t149501, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64704 = (2.0 + double(i32((num(({ const Value t149502 = T6_64702; ({ const Value t149503[] = {Value(2.0)}; invoke(t149502, NM(61), SITE(90487), t149503, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149504 = P15_64703; ({ const Value t149505[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149504, NM(476), SITE(90488), t149505, uint32_t(5)); }); });
(void)({ const Value t149506 = P15_64703; ({ const Value t149507[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149506, NM(566), SITE(90489), t149507, uint32_t(5)); }); });
(void)({ const Value t149508 = P15_64703; ({ const Value t149509[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149508, NM(476), SITE(90490), t149509, uint32_t(5)); }); });
(void)({ const Value t149510 = P15_64703; ({ const Value t149511[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64701, NM(492), SITE(90491)), made(SHAPE(1526), {Value(0.4)})}; invoke(t149510, NM(569), SITE(90492), t149511, uint32_t(10)); }); });
(void)({ const Value t149512[] = {P15_64703, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1372, undefined, t149512, uint32_t(4)); });
{ double e_64705 = 0.0;
for (; (e_64705 < n3_64704); (e_64705 = (e_64705 + 1.0))) {
(void)({ const Value t149514[] = {P15_64703, Value(((-46.0) - (e_64705 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149515 = T6_64702; ({ const Value t149516[] = {Value(3.0)}; invoke(t149515, NM(61), SITE(90493), t149516, uint32_t(1)); }); }))))), ({ Value t149517 = get(i_64701, NM(492), SITE(90494)); add(t149517, Value(e_64705)); }), Value(0.5)}; call(G.cooling_1371, undefined, t149514, uint32_t(6)); });
} }
(void)({ const Value t149518 = P15_64703; ({ const Value t149519[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149518, NM(563), SITE(90495), t149519, uint32_t(6)); }); });
(void)({ const Value t149520 = P15_64703; ({ const Value t149521[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149520, NM(562), SITE(90496), t149521, uint32_t(2)); }); });
return undefined;
}
// logistics 45639
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65188 = c[0]; Value i_65189 = c[1]; Value T6_65190 = c[2]; 
Value P15_65191 = f477(K2_65188, T6_65190, made(SHAPE(1529), {Value(1.0)})); double W9_65192 = 96.0; Value q2_65193 = ({ Value t151040 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t151040, double(i32((num(({ const Value t151038 = T6_65190; ({ const Value t151039[] = {Value(1.0)}; invoke(t151038, NM(61), SITE(91397), t151039, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t151041 = P15_65191; ({ const Value t151042[] = {Value((-W9_65192)), Value((-0.4)), Value((W9_65192 * 2.0)), Value(12.6), q2_65193}; invoke(t151041, NM(476), SITE(91398), t151042, uint32_t(5)); }); });
(void)({ const Value t151043 = P15_65191; ({ const Value t151044[] = {Value((-W9_65192)), Value(10.4), Value((W9_65192 * 2.0)), Value(1.8), ({ Value t151047 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t151047, double(i32((num(({ const Value t151045 = T6_65190; ({ const Value t151046[] = {Value(2.0)}; invoke(t151045, NM(61), SITE(91399), t151046, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t151043, NM(476), SITE(91400), t151044, uint32_t(6)); }); });
(void)({ const Value t151048 = P15_65191; ({ const Value t151049[] = {({ const Value t151050 = global(NM(122), SITE(91401)); ({ const Value t151051[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w10016, "", 2, {Value(W9_65192)}, 2))}; invoke(t151050, NM(123), SITE(91402), t151051, uint32_t(2)); }); }), ({ const Value t151052 = K2_65188; ({ const Value t151053[] = {G.BLACK3_1158, Value(0.12)}; invoke(t151052, NM(555), SITE(91403), t151053, uint32_t(2)); }); }), Value(0.6)}; invoke(t151048, NM(210), SITE(91404), t151049, uint32_t(3)); }); });
(void)({ const Value t151054 = P15_65191; ({ const Value t151055[] = {Value((W9_65192 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t151054, NM(476), SITE(91405), t151055, uint32_t(5)); }); });
(void)({ const Value t151056 = P15_65191; ({ const Value t151057[] = {Value((W9_65192 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_65189, NM(492), SITE(91406))}; invoke(t151056, NM(569), SITE(91407), t151057, uint32_t(9)); }); });
{ double e_65197 = 0.0;
for (; (e_65197 < 17.0); (e_65197 = (e_65197 + 1.0))) {
{
double a2_65198 = (((-W9_65192) + 5.0) + (e_65197 * 9.6)); Value open11_65199 = ({ const Value t151059 = T6_65190; ({ const Value t151060[] = {Value(3.0), Value(e_65197)}; invoke(t151059, NM(61), SITE(91408), t151060, uint32_t(2)); }); });
(void)({ const Value t151061 = P15_65191; ({ const Value t151062[] = {Value(a2_65198), Value(0.9), Value(3.4), Value(3.4), (less(open11_65199, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t151061, NM(476), SITE(91409), t151062, uint32_t(5)); }); });
if (less(({ const Value t151063 = T6_65190; ({ const Value t151064[] = {Value(4.0), Value(e_65197)}; invoke(t151063, NM(61), SITE(91410), t151064, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t151065 = P15_65191; ({ const Value t151066[] = {Value((a2_65198 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t151069 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151069, double(i32((num(({ const Value t151067 = T6_65190; ({ const Value t151068[] = {Value(5.0), Value(e_65197)}; invoke(t151067, NM(61), SITE(91411), t151068, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t151065, NM(476), SITE(91412), t151066, uint32_t(5)); }); });
(void)({ const Value t151070 = P15_65191; ({ const Value t151071[] = {listed({listed({listed({Value((a2_65198 + 0.4)), Value(0.1)}), listed({Value((a2_65198 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_65198 + 3.0)), Value(0.1)}), listed({Value((a2_65198 + 3.0)), Value(1.0)})})}), get(P15_65191, NM(190), SITE(91413)), Value(1.0)}; invoke(t151070, NM(210), SITE(91414), t151071, uint32_t(3)); }); });
}
}
(void)({ const Value t151072 = P15_65191; ({ const Value t151073[] = {Value((a2_65198 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t151072, NM(133), SITE(91415), t151073, uint32_t(5)); }); });
}
} }
Value x_65194 = ({ const Value t151074[] = {K2_65188, Value(70.0), Value(3.0), Value((num(({ const Value t151075 = T6_65190; ({ const Value t151076[] = {Value(6.0)}; invoke(t151075, NM(61), SITE(91416), t151076, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t151074, uint32_t(4)); });
(void)({ const Value t151077 = P15_65191; ({ const Value t151078[] = {Value((num(get(x_65194, NM(7), SITE(91417))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t151077, NM(476), SITE(91418), t151078, uint32_t(5)); }); });
(void)({ const Value t151079 = P15_65191; ({ const Value t151080[] = {(less(get(x_65194, NM(370), SITE(91421)), Value(0.0), 1) ? add(get(x_65194, NM(7), SITE(91419)), Value(6.3)) : Value((num(get(x_65194, NM(7), SITE(91420))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t151079, NM(476), SITE(91422), t151080, uint32_t(5)); }); });
return undefined;
}
// function 45691
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65215 = c[0]; Value i_65216 = c[1]; Value T6_65217 = c[2]; 
if (less(({ const Value t151130 = get(K2_65215, NM(104), SITE(91452)); ({ const Value t151131[] = {get(i_65216, NM(103), SITE(91453)), get(i_65216, NM(493), SITE(91454))}; invoke(t151130, NM(81), SITE(91455), t151131, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65218 = f477(K2_65215, T6_65217, made(SHAPE(963), {({ const Value t151132 = K2_65215; ({ const Value t151133[] = {Value(0.8), get(T6_65217, NM(302), SITE(91456))}; invoke(t151132, NM(34), SITE(91457), t151133, uint32_t(2)); }); })})); Value w_65219 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65220 = ({ const Value t151134 = get(K2_65215, NM(207), SITE(91458)); ({ const Value t151135[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t151134, NM(220), SITE(91459), t151135, uint32_t(4)); }); });
(void)({ const Value t151136 = P15_65218; ({ const Value t151137[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t151136, NM(476), SITE(91460), t151137, uint32_t(5)); }); });
(void)({ const Value t151138 = P15_65218; ({ const Value t151139[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t151138, NM(476), SITE(91461), t151139, uint32_t(5)); }); });
(void)({ const Value t151140 = P15_65218; ({ const Value t151141[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t151140, NM(476), SITE(91462), t151141, uint32_t(5)); }); });
(void)({ const Value t151142 = P15_65218; ({ const Value t151143[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65219, Value(5.4)}; invoke(t151142, NM(570), SITE(91463), t151143, uint32_t(6)); }); });
(void)({ const Value t151144 = P15_65218; ({ const Value t151145[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t151144, NM(476), SITE(91464), t151145, uint32_t(5)); }); });
(void)({ const Value t151146 = P15_65218; ({ const Value t151147[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t151148 = K2_65215; ({ const Value t151149[] = {({ const Value t151150 = K2_65215; ({ const Value t151151[] = {({ const Value t151152 = get(K2_65215, NM(207), SITE(91465)); ({ const Value t151153[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t151152, NM(193), SITE(91466), t151153, uint32_t(1)); }); }), G.WARM4_1157, on14_65220}; invoke(t151150, NM(556), SITE(91467), t151151, uint32_t(3)); }); })}; invoke(t151148, NM(555), SITE(91468), t151149, uint32_t(1)); }); })}; invoke(t151146, NM(476), SITE(91469), t151147, uint32_t(5)); }); });
(void)({ const Value t151154 = P15_65218; ({ const Value t151155[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t151154, NM(562), SITE(91470), t151155, uint32_t(2)); }); });
(void)({ const Value t151156 = P15_65218; ({ const Value t151157[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1161, Value(1.0)}; invoke(t151156, NM(282), SITE(91471), t151157, uint32_t(8)); }); });
(void)({ const Value t151158 = P15_65218; ({ const Value t151159[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65216, NM(492), SITE(91472))}; invoke(t151158, NM(569), SITE(91473), t151159, uint32_t(9)); }); });
if (less(on14_65220, Value(0.02), 1)) {
{
Value a2_65221 = ({ double t151161 = (({ Value t151160 = get(K2_65215, NM(502), SITE(91474)); (num(t151160) * G.TAU8_1155); }) / 12.0); add(Value(t151161), get(i_65216, NM(492), SITE(91475))); });
for (Walk t151162(listed({Value(0.0), Value(M_PI)})); t151162.next();) { Value q2_65222 = t151162.now();
{
double u_65223 = std::cos(num(add(a2_65221, q2_65222))); double len3_65224 = ((150.0 * std::fabs(u_65223)) + 6.0); Value x_65225 = ({ const Value t151163 = P15_65218; ({ const Value t151164[] = {Value(7.7)}; invoke(t151163, NM(477), SITE(91476), t151164, uint32_t(1)); }); }); Value y_65226 = ({ const Value t151165 = P15_65218; ({ const Value t151166[] = {Value(29.4)}; invoke(t151165, NM(560), SITE(91477), t151166, uint32_t(1)); }); }); Value g_65227 = ({ const Value t151167 = get(K2_65215, NM(186), SITE(91478)); ({ const Value t151168[] = {x_65225, Value(0.0), add(x_65225, Value((Jsign(u_65223) * len3_65224))), Value(0.0)}; invoke(t151167, NM(301), SITE(91479), t151168, uint32_t(4)); }); });
(void)({ const Value t151169 = g_65227; ({ const Value t151170[] = {Value(0.0), ({ const Value t151171 = K2_65215; ({ const Value t151172[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65220)))}; invoke(t151171, NM(555), SITE(91480), t151172, uint32_t(2)); }); })}; invoke(t151169, NM(45), SITE(91481), t151170, uint32_t(2)); }); });
(void)({ const Value t151173 = g_65227; ({ const Value t151174[] = {Value(1.0), ({ const Value t151175 = K2_65215; ({ const Value t151176[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t151175, NM(555), SITE(91482), t151176, uint32_t(2)); }); })}; invoke(t151173, NM(45), SITE(91483), t151174, uint32_t(2)); }); });
(void)({ const Value t151177 = g_65227; set(get(K2_65215, NM(186), SITE(91484)), NM(27), t151177, SITE(91485)); t151177; });
(void)({ const Value t151178 = get(K2_65215, NM(186), SITE(91486)); invoke(t151178, NM(119), SITE(91487), nullptr, uint32_t(0)); });
(void)({ const Value t151179 = get(K2_65215, NM(186), SITE(91488)); ({ const Value t151180[] = {x_65225, y_65226}; invoke(t151179, NM(326), SITE(91489), t151180, uint32_t(2)); }); });
(void)({ const Value t151181 = get(K2_65215, NM(186), SITE(91490)); ({ const Value t151182[] = {add(x_65225, Value((Jsign(u_65223) * len3_65224))), Value((num(y_65226) - 5.0))}; invoke(t151181, NM(276), SITE(91491), t151182, uint32_t(2)); }); });
(void)({ const Value t151183 = get(K2_65215, NM(186), SITE(91492)); ({ const Value t151184[] = {add(x_65225, Value((Jsign(u_65223) * len3_65224))), add(y_65226, Value(5.0))}; invoke(t151183, NM(276), SITE(91493), t151184, uint32_t(2)); }); });
(void)({ const Value t151185 = get(K2_65215, NM(186), SITE(91494)); invoke(t151185, NM(204), SITE(91495), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151186 = P15_65218; ({ const Value t151187[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t151186, NM(572), SITE(91496), t151187, uint32_t(6)); }); });
}
}
return undefined;
}
// regionAt 45722
Value w10020(const Call& c) { (void)c;     Value K2_65228 = c[0]; Value i_65229 = c[1]; 
return get(({ const Value t151188 = get(K2_65228, NM(500), SITE(91497)); ({ const Value t151189[] = {get(i_65229, NM(103), SITE(91498)), Value(12.0)}; invoke(t151188, NM(81), SITE(91499), t151189, uint32_t(2)); }); }), NM(650), SITE(91500));
}
// brassband 47551
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66024 = c[0]; Value q2_66025 = c[1]; Value T6_66026 = c[2]; 
if ((!truthy(({ const Value t152998[] = {K2_66024}; call(G.out_1443, undefined, t152998, uint32_t(1)); })) || !truthy(({ const Value t152999[] = {K2_66024}; call(G.warm3_1444, undefined, t152999, uint32_t(1)); })))) {
return undefined;
}
Value P15_66027 = f477(K2_66024, T6_66026, undefined);
(void)({ const Value t153000 = P15_66027; ({ const Value t153001[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t153000, NM(476), SITE(92621), t153001, uint32_t(5)); }); });
{ double e_66028 = 0.0;
for (; (e_66028 < 7.0); (e_66028 = (e_66028 + 1.0))) {
{
double a2_66029 = ((-4.2) + (e_66028 * 1.4)); const Value t153005 = listOf(({ const Value t153003 = T6_66026; ({ const Value t153004[] = {add(get(q2_66025, NM(103), SITE(92622)), Value(a2_66029))}; invoke(t153003, NM(81), SITE(92623), t153004, uint32_t(1)); }); })); Value x_66030 = element(t153005, 0.0); Value y_66031 = element(t153005, 1.0);
(void)({ const Value t153006 = K2_66024; ({ const Value t153007[] = {get(P15_66027, NM(186), SITE(92624)), x_66030, Value((num(y_66031) - (0.55 * num(get(T6_66026, NM(302), SITE(92625)))))), get(T6_66026, NM(302), SITE(92626)), ({ Obj* t153008 = object(9); copyInto(t153008, ({ const Value t153009 = K2_66024; ({ const Value t153010[] = {({ Value t153011 = get(q2_66025, NM(495), SITE(92627)); add(t153011, Value(e_66028)); })}; invoke(t153009, NM(631), SITE(92628), t153010, uint32_t(1)); }); })); t153008->put(NM(460), ({ const Value t153012 = T6_66026; ({ const Value t153013[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t153012, NM(204), SITE(92629), t153013, uint32_t(1)); }); })); t153008->put(NM(258), ({ const Value t153014 = T6_66026; ({ const Value t153015[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t153014, NM(204), SITE(92630), t153015, uint32_t(1)); }); })); t153008->put(NM(284), ({ const Value t153016 = T6_66026; ({ const Value t153017[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153016, NM(204), SITE(92631), t153017, uint32_t(1)); }); })); t153008->put(NM(297), Value(2.0)); t153008->put(NM(469), ({ const Value t153018 = T6_66026; ({ const Value t153019[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t153018, NM(204), SITE(92632), t153019, uint32_t(1)); }); })); t153008->put(NM(84), TX(1074)); t153008->put(NM(49), get(T6_66026, NM(190), SITE(92633))); t153008->put(NM(502), ({ Value t153020 = get(K2_66024, NM(502), SITE(92634)); add(t153020, Value(e_66028)); })); Value{t153008}; })}; invoke(t153006, NM(1606), SITE(92635), t153007, uint32_t(5)); }); });
(void)({ const Value t153021 = P15_66027; ({ const Value t153022[] = {Value((a2_66029 + 0.45)), Value(1.95), Value(((e_66028 == 3.0) ? 0.5 : 0.26)), ((e_66028 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t153021, NM(349), SITE(92636), t153022, uint32_t(4)); }); });
}
} }
{ double e_66032 = 0.0;
for (; (e_66032 < 6.0); (e_66032 = (e_66032 + 1.0))) {
(void)({ const Value t153024[] = {P15_66027, Value(((-5.0) + (e_66032 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1447, undefined, t153024, uint32_t(9)); });
} }
return undefined;
}
// species 48198
Value w10231(const Call& c) { (void)c;     Value r4_66363 = c[0]; 
return (less(r4_66363, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66363, Value(0.82), 0) ? listed({TX(537), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// outlook 49298
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value w_66408 = c[0]; Value X_66409 = c[1]; Value side8_66410 = c[2]; 
double q2_66411 = (num(X_66409) / 40.0); double i_66412 = std::floor(q2_66411); double u_66413 = (q2_66411 - i_66412);
return ({ const Value t153979[] = {Value(({ Value t153980 = f832(w_66408, ((i_66412 - 1.0) * 40.0), side8_66410); Value t153981 = f832(w_66408, (i_66412 * 40.0), side8_66410); Jmax(Jmax(num(t153980), num(t153981)), num(f832(w_66408, ((i_66412 + 1.0) * 40.0), side8_66410))); })), Value(({ Value t153982 = f832(w_66408, (i_66412 * 40.0), side8_66410); Value t153983 = f832(w_66408, ((i_66412 + 1.0) * 40.0), side8_66410); Jmax(Jmax(num(t153982), num(t153983)), num(f832(w_66408, ((i_66412 + 2.0) * 40.0), side8_66410))); })), Value(u_66413)}; call(G.mix3_265, undefined, t153979, uint32_t(3)); });
}
// at4 49445
Value w10274(const Call& c) { (void)c;     Value C7_66497 = c[0]; Value u_66498 = c[1]; 
const Value t154078 = listOf(get(C7_66497, NM(186), SITE(93233))); Value c42_66499 = element(t154078, 0.0); Value c5_66500 = element(t154078, 1.0); Value c6_66501 = element(t154078, 2.0); Value c7_66502 = element(t154078, 3.0); Value T6_66503 = get(C7_66497, NM(790), SITE(93234));
return listed({Value((num(u_66498) * num(({ Value t154081 = get(C7_66497, NM(296), SITE(93235)); add(t154081, Value((num(u_66498) * ({ double t154080 = (num(get(C7_66497, NM(60), SITE(93236))) / 2.0); (t154080 + (num(u_66498) * ({ double t154079 = (num(get(C7_66497, NM(632), SITE(93237))) / 6.0); (t154079 + (num(u_66498) * num(add(c42_66499, Value((num(u_66498) * num(add(c5_66500, Value((num(u_66498) * num(add(c6_66501, Value((num(u_66498) * num(c7_66502))))))))))))))); }))); })))); })))), Value((num(({ Value t154087 = get(C7_66497, NM(296), SITE(93238)); add(t154087, Value((num(u_66498) * num(({ Value t154086 = get(C7_66497, NM(60), SITE(93239)); add(t154086, Value((num(u_66498) * ({ double t154085 = (num(get(C7_66497, NM(632), SITE(93240))) / 2.0); (t154085 + (num(u_66498) * ({ double t154084 = (4.0 * num(c42_66499)); (t154084 + (num(u_66498) * ({ double t154083 = (5.0 * num(c5_66500)); (t154083 + (num(u_66498) * ({ double t154082 = (6.0 * num(c6_66501)); (t154082 + ((num(u_66498) * 7.0) * num(c7_66502))); }))); }))); }))); })))); }))))); })) / num(T6_66503))), Value(((num(({ Value t154092 = get(C7_66497, NM(60), SITE(93241)); add(t154092, Value((num(u_66498) * num(({ Value t154091 = get(C7_66497, NM(632), SITE(93242)); add(t154091, Value((num(u_66498) * ({ double t154090 = (12.0 * num(c42_66499)); (t154090 + (num(u_66498) * ({ double t154089 = (20.0 * num(c5_66500)); (t154089 + (num(u_66498) * ({ double t154088 = (30.0 * num(c6_66501)); (t154088 + ((num(u_66498) * 42.0) * num(c7_66502))); }))); }))); })))); }))))); })) / num(T6_66503)) / num(T6_66503))), Value((((num(({ Value t154096 = get(C7_66497, NM(632), SITE(93243)); add(t154096, Value((num(u_66498) * ({ double t154095 = (24.0 * num(c42_66499)); (t154095 + (num(u_66498) * ({ double t154094 = (60.0 * num(c5_66500)); (t154094 + (num(u_66498) * ({ double t154093 = (120.0 * num(c6_66501)); (t154093 + ((num(u_66498) * 210.0) * num(c7_66502))); }))); }))); })))); })) / num(T6_66503)) / num(T6_66503)) / num(T6_66503)))});
}
// function 49762
Value w10287(const Call& c) { (void)c;   const Value x_66521 = c.fn->held_()[0]; const Value y_66522 = c.fn->held_()[1];  Value l_66526 = c[0]; 
return ({ Obj* t154126 = object(5); copyInto(t154126, l_66526); t154126->put(NM(246), f10285(get(l_66526, NM(246), SITE(93263)), x_66521, y_66522)); t154126->put(NM(250), f10285(get(l_66526, NM(250), SITE(93264)), x_66521, y_66522)); t154126->put(NM(262), f10285(get(l_66526, NM(262), SITE(93265)), x_66521, y_66522)); t154126->put(NM(252), f10285(get(l_66526, NM(252), SITE(93266)), x_66521, y_66522)); Value{t154126}; });
}
// function 51590
Value w10425(const Call& c) { (void)c;   const Value used_67001 = c.fn->held_()[0];  Value i_67004 = c[0]; 
return Value(!truthy(({ const Value t155380 = used_67001; ({ const Value t155381[] = {i_67004}; invoke(t155380, NM(84), SITE(94414), t155381, uint32_t(1)); }); })));
}
// meets 53553
Value w10593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68010 = c[0]; Value dt_68011 = c[1]; Value s2_68012 = c[2]; Value v_68013 = c[3]; Value d_68014 = c[4]; Value half6_68015 = c[5]; 
Value T6_68016 = get(self, NM(790), SITE(97110));
if (less(d_68014, Value((-num(half6_68015))), 0)) {
{
if (({ Value t157982 = get(o_68010, NM(2987), SITE(97111)); !equal(t157982, ({ 0.0; undefined; })); })) {
(void)({ const Value t157983 = self; ({ const Value t157984[] = {o_68010}; invoke(t157983, NM(715), SITE(97112), t157984, uint32_t(1)); }); });
}
return undefined;
}
}
double t_68017 = ({ double t157985 = Jmax(0.0, (num(d_68014) - num(half6_68015))); (t157985 / Jmax(2.0, num(add(v_68013, get(o_68010, NM(296), SITE(97113)))))); });
if ((t_68017 > 4.6)) {
{
if ((({ Value t157986 = get(o_68010, NM(2987), SITE(97114)); !equal(t157986, ({ 0.0; undefined; })); }) && !less(get(o_68010, NM(2984), SITE(97115)), Value(0.0), 1))) {
(void)({ const Value t157987 = ({ 0.0; undefined; }); set(o_68010, NM(2987), t157987, SITE(97116)); t157987; });
}
return undefined;
}
}
double far8_68018 = ({ double t157988 = (2.0 * num(half6_68015)); (t157988 / Jmax(2.0, num(add(v_68013, get(o_68010, NM(296), SITE(97117)))))); }); Value B14_68019 = ({ const Value t157989 = self; ({ const Value t157990[] = {Value(t_68017), Value((t_68017 + far8_68018)), o_68010}; invoke(t157989, NM(1266), SITE(97118), t157990, uint32_t(3)); }); }); Value z_68020 = ({ const Value t157991 = get(T6_68016, NM(4), SITE(97119)); ({ const Value t157992[] = {get(o_68010, NM(103), SITE(97120)), get(o_68010, NM(81), SITE(97121)), Value((-1.0))}; invoke(t157991, NM(493), SITE(97122), t157992, uint32_t(3)); }); }); double y_68021 = ({ double t157993 = (num(z_68020) - G.OURS_289); (t157993 / G.LANE_288); }); bool mine7_68022 = ({ double t157998 = std::fabs((y_68021 - num(({ const Value t157994 = self; ({ const Value t157995[] = {get(T6_68016, NM(143), SITE(97123))}; invoke(t157994, NM(8), SITE(97124), t157995, uint32_t(1)); }); })))); less(Value(t157998), ({ const Value t157996 = self; ({ const Value t157997[] = {o_68010}; invoke(t157996, NM(450), SITE(97125), t157997, uint32_t(1)); }); }), 0); }); Value hit3_68023 = ({ const Value t157999 = self; ({ const Value t158000[] = {o_68010, B14_68019, z_68020}; invoke(t157999, NM(1984), SITE(97126), t158000, uint32_t(3)); }); });
if (truthy(({ const Value t158004 = ({ const bool t158001 = mine7_68022; t158001 ? Value(t158001) : hit3_68023; }); !truthy(t158004) ? t158004 : ({ const Value t158002 = T6_68016; ({ const Value t158003[] = {o_68010, Value(t_68017)}; invoke(t158002, NM(2998), SITE(97127), t158003, uint32_t(2)); }); }); }))) {
{
(void)({ const double t158006 = Jmax(num(({ const Value t158005 = get(o_68010, NM(66), SITE(97128)); truthy(t158005) ? t158005 : Value(0.0); })), 0.3); set(o_68010, NM(66), Value(t158006), SITE(97129)); t158006; });
if (!truthy(get(o_68010, NM(3054), SITE(97130)))) {
{
(void)({ const double t158007 = 1.0; set(o_68010, NM(3054), Value(t158007), SITE(97131)); t158007; });
(void)({ const Value t158008 = self; ({ const Value t158009[] = {o_68010, Value(G.LONG2_1620), TX(11841), Value(0.2)}; invoke(t158008, NM(2343), SITE(97132), t158009, uint32_t(4)); }); });
}
}
}
}
if (({ Value t158010 = get(o_68010, NM(2987), SITE(97133)); !equal(t158010, ({ 0.0; undefined; })); })) {
{
Value to2_68029 = ({ const Value t158011 = get(T6_68016, NM(4), SITE(97134)); ({ const Value t158012[] = {get(o_68010, NM(103), SITE(97135)), Value(({ Value t158013 = get(o_68010, NM(2987), SITE(97136)); (num(t158013) - num(get(get(o_68010, NM(806), SITE(97137)), NM(302), SITE(97138)))); })), Value((-1.0))}; invoke(t158011, NM(493), SITE(97139), t158012, uint32_t(3)); }); });
if (truthy(({ const Value t158017 = ({ const Value t158014 = self; ({ const Value t158015[] = {o_68010, B14_68019, to2_68029, Value(0.05)}; invoke(t158014, NM(1984), SITE(97140), t158015, uint32_t(4)); }); }); !truthy(t158017) ? t158017 : Value(!({ Value t158016 = get(o_68010, NM(1756), SITE(97141)); less(t158016, get(T6_68016, NM(502), SITE(97142)), 1); })); }))) {
{
Value r5_68030 = ({ const Value t158018 = self; ({ const Value t158019[] = {o_68010, Value(t_68017), B14_68019, Value(((t_68017 + far8_68018) + 1.6))}; invoke(t158018, NM(474), SITE(97143), t158019, uint32_t(4)); }); });
if (truthy(r5_68030)) {
{
(void)({ const Value t158020 = add(get(T6_68016, NM(502), SITE(97144)), Value(0.2)); set(o_68010, NM(1756), t158020, SITE(97145)); t158020; });
(void)({ const Value t158021 = self; ({ const Value t158022[] = {o_68010, r5_68030, Value(t_68017), (truthy(get(r5_68030, NM(442), SITE(97146))) ? TX(11844) : TX(11845))}; invoke(t158021, NM(3041), SITE(97147), t158022, uint32_t(4)); }); });
}
}
}
}
if ((t_68017 < 1.9)) {
{
double step5_68031 = (({ Value t158025 = ({ const Value t158023 = get(self, NM(846), SITE(97148)); ({ const Value t158024[] = {o_68010}; invoke(t158023, NM(1715), SITE(97149), t158024, uint32_t(1)); }); }); (num(t158025) * G.LANE_288); }) * t_68017); Value z1_68032 = add(z_68020, ({ const Value t158026[] = {Value((num(to2_68029) - num(z_68020))), Value((-step5_68031)), Value(step5_68031)}; call(G.clamp4_264, undefined, t158026, uint32_t(3)); }));
(void)({ const Value t158030 = (truthy(({ const Value t158028 = self; ({ const Value t158029[] = {o_68010, B14_68019, z1_68032, Value(0.0)}; invoke(t158028, NM(1984), SITE(97151), t158029, uint32_t(4)); }); })) ? z1_68032 : ({ const Value t158027 = get(o_68010, NM(3035), SITE(97150)); !truthy(t158027) ? t158027 : Value(Jmax(num(z1_68032), num(z_68020))); })); set(o_68010, NM(3035), t158030, SITE(97152)); t158030; });
}
}
(void)({ const Value t158031 = get(T6_68016, NM(1049), SITE(97153)); ({ const Value t158032[] = {o_68010, get(o_68010, NM(2987), SITE(97154)), Value(0.5), Value(true)}; invoke(t158031, NM(2207), SITE(97155), t158032, uint32_t(4)); }); });
if (truthy(get(o_68010, NM(3039), SITE(97156)))) {
(void)({ const double t158034 = Jmax(num(({ const Value t158033 = get(o_68010, NM(2138), SITE(97157)); truthy(t158033) ? t158033 : Value(0.0); })), 0.2); set(o_68010, NM(2138), Value(t158034), SITE(97158)); t158034; });
}
if (((({ double t158039 = std::fabs((y_68021 - num(({ const Value t158035 = self; ({ const Value t158036[] = {get(T6_68016, NM(143), SITE(97159))}; invoke(t158035, NM(8), SITE(97160), t158036, uint32_t(1)); }); })))); (t158039 < (num(({ const Value t158037 = self; ({ const Value t158038[] = {o_68010}; invoke(t158037, NM(450), SITE(97161), t158038, uint32_t(1)); }); })) - 0.1)); }) && (t_68017 < 0.3)) && less(get(o_68010, NM(296), SITE(97162)), Value(3.0), 1))) {
(void)({ const Value t158040 = o_68010; const Value t158042 = get(t158040, NM(81), SITE(97163)); const Value t158043 = add(t158042, Value((((less(Value(y_68021), ({ const Value t158044 = self; ({ const Value t158045[] = {get(T6_68016, NM(143), SITE(97164))}; invoke(t158044, NM(8), SITE(97165), t158045, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_68011)))); set(t158040, NM(81), t158043, SITE(97166)); t158043; });
}
return undefined;
}
}
if (truthy(({ const Value t158048 = ({ const bool t158047 = !truthy(hit3_68023); !t158047 ? Value(t158047) : ({ const Value t158046 = get(self, NM(3009), SITE(97167)); truthy(t158046) ? t158046 : get(self, NM(3029), SITE(97168)); }); }); !truthy(t158048) ? t158048 : Value((t_68017 < 2.4)); }))) {
{
double free4_68033 = ({ Value t158050 = get(B14_68019, NM(60), SITE(97169)); (num(t158050) - num(add(z_68020, ({ const Value t158049[] = {o_68010}; call(G.halfOf_1700, undefined, t158049, uint32_t(1)); })))); });
if ((((free4_68033 > (-0.1)) && (free4_68033 < (equal(get(o_68010, NM(2207), SITE(97170)), Value(0.14)) ? 2.6 : 1.1))) && less(get(o_68010, NM(81), SITE(97171)), Value((-1.3)), 1))) {
{
(void)({ const Value t158051 = get(T6_68016, NM(1049), SITE(97172)); ({ const Value t158052[] = {o_68010, Value(0.14), Value(0.4)}; invoke(t158051, NM(2207), SITE(97173), t158052, uint32_t(3)); }); });
if (less(get(o_68010, NM(296), SITE(97174)), Value(8.0), 1)) {
(void)({ const double t158054 = Jmax(num(({ const Value t158053 = get(o_68010, NM(2138), SITE(97175)); truthy(t158053) ? t158053 : Value(0.0); })), 0.15); set(o_68010, NM(2138), Value(t158054), SITE(97176)); t158054; });
}
if (({ Value t158055 = get(o_68010, NM(3055), SITE(97177)); !equal(t158055, get(get(self, NM(1972), SITE(97178)), NM(3023), SITE(97179))); })) {
{
(void)({ const Value t158056 = get(get(self, NM(1972), SITE(97180)), NM(3023), SITE(97181)); set(o_68010, NM(3055), t158056, SITE(97182)); t158056; });
if (less(({ const Value t158057 = T6_68016; invoke(t158057, NM(1383), SITE(97183), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t158058 = self; ({ const Value t158059[] = {o_68010, Value((less(({ const Value t158060 = T6_68016; invoke(t158060, NM(1383), SITE(97184), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.LONG2_1620)), TX(11841), Value(0.1)}; invoke(t158058, NM(2343), SITE(97185), t158059, uint32_t(4)); }); });
}
}
}
}
}
}
}
if (!truthy(hit3_68023)) {
return undefined;
}
double nerve_68024 = (0.2 + (1.5 * num(({ const Value t158061 = self; ({ const Value t158062[] = {o_68010}; invoke(t158061, NM(3038), SITE(97186), t158062, uint32_t(1)); }); })))); Value r4_68025 = ({ const Value t158063 = self; ({ const Value t158064[] = {o_68010, Value(t_68017), B14_68019, Value(((t_68017 + far8_68018) + 1.6))}; invoke(t158063, NM(474), SITE(97187), t158064, uint32_t(4)); }); });
if (truthy(r4_68025)) {
{
if ((less(get(r4_68025, NM(3017), SITE(97188)), Value(nerve_68024), 1) || less(get(r4_68025, NM(1069), SITE(97189)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t158069 = ({ const bool t158065 = ((std::fabs(num(v_68013)) < 4.0) && less(get(o_68010, NM(296), SITE(97190)), Value(7.0), 0)); !t158065 ? Value(t158065) : get(r4_68025, NM(3018), SITE(97191)); }); !truthy(t158069) ? t158069 : Value((({ double t158068 = ({ Value t158067 = ({ const Value t158066 = get(o_68010, NM(786), SITE(97192)); truthy(t158066) ? t158066 : Value(0.0); }); (num(t158067) * num(get(o_68010, NM(370), SITE(97193)))); }); (t158068 * (num(get(r4_68025, NM(493), SITE(97194))) - num(z_68020))); }) < (-0.05))); }))) {
{
(void)({ const Value t158070 = add(get(T6_68016, NM(502), SITE(97195)), Value(0.2)); set(o_68010, NM(621), t158070, SITE(97196)); t158070; });
return undefined;
}
}
(void)({ const Value t158071 = self; ({ const Value t158072[] = {o_68010, r4_68025, Value(t_68017), (truthy(get(r4_68025, NM(442), SITE(97197))) ? TX(11844) : TX(11845))}; invoke(t158071, NM(3041), SITE(97198), t158072, uint32_t(4)); }); });
if (truthy(get(r4_68025, NM(442), SITE(97199)))) {
({ const Value t158073 = get(self, NM(1972), SITE(97200)); const Value t158075 = get(t158073, NM(482), SITE(97201)); const double t158076 = (num(t158075) + 1.0); set(t158073, NM(482), Value(t158076), SITE(97202)); t158076; });
}
return undefined;
}
}
if ((std::fabs(num(v_68013)) < 4.0)) {
{
(void)({ const Value t158077 = add(get(T6_68016, NM(502), SITE(97203)), Value(0.2)); set(o_68010, NM(621), t158077, SITE(97204)); t158077; });
return undefined;
}
}
if ((t_68017 > 1.9)) {
return undefined;
}
Value E2_68026 = ({ const Value t158078 = get(self, NM(846), SITE(97205)); ({ const Value t158079[] = {o_68010, Value(1.0)}; invoke(t158078, NM(1420), SITE(97206), t158079, uint32_t(2)); }); }); Value h4_68027 = ({ const Value t158080[] = {o_68010}; call(G.halfOf_1700, undefined, t158080, uint32_t(1)); }); Value up6_68028 = ({ const Value t158081 = get(self, NM(846), SITE(97207)); ({ const Value t158082[] = {o_68010, ((less(z_68020, Value((num(({ Value t158083 = get(B14_68019, NM(60), SITE(97210)); add(t158083, get(B14_68019, NM(129), SITE(97211))); })) / 2.0)), 1) || less(get(get(T6_68016, NM(732), SITE(97212)), NM(126), SITE(97213)), Value(1.5), 0)) ? Value(((num(get(E2_68026, NM(320), SITE(97208))) - num(h4_68027)) - 0.05)) : add(add(get(E2_68026, NM(319), SITE(97209)), h4_68027), Value(0.05)))}; invoke(t158081, NM(3), SITE(97214), t158082, uint32_t(2)); }); });
({ const Value t158084 = get(self, NM(1972), SITE(97215)); const Value t158086 = get(t158084, NM(482), SITE(97216)); const double t158087 = (num(t158086) + 1.0); set(t158084, NM(482), Value(t158087), SITE(97217)); t158087; });
(void)({ const double t158088 = 1.0; set(self, NM(2437), Value(t158088), SITE(97218)); t158088; });
(void)({ const Value t158089 = TX(11845); set(self, NM(1286), t158089, SITE(97219)); t158089; });
(void)({ const double t158091 = Jmax(num(({ const Value t158090 = get(o_68010, NM(2138), SITE(97220)); truthy(t158090) ? t158090 : Value(0.0); })), 0.5); set(o_68010, NM(2138), Value(t158091), SITE(97221)); t158091; });
(void)({ const Value t158092 = self; ({ const Value t158093[] = {o_68010, made(SHAPE(1658), {up6_68028, Value(false), Value(true)}), Value(t_68017), TX(11845)}; invoke(t158092, NM(3041), SITE(97222), t158093, uint32_t(4)); }); });
if ((!truthy(get(self, NM(359), SITE(97223))) && less(get(get(T6_68016, NM(732), SITE(97224)), NM(126), SITE(97225)), Value(1.5), 0))) {
{
(void)({ const double t158094 = 0.5; set(self, NM(3031), Value(t158094), SITE(97226)); t158094; });
for (Walk t158095(get(T6_68016, NM(117), SITE(97227))); t158095.next();) { Value q2_68034 = t158095.now();
if ((((less(get(q2_68034, NM(370), SITE(97228)), Value(0.0), 1) && !truthy(get(q2_68034, NM(780), SITE(97229)))) && ({ double t158097 = std::fabs((num(get(q2_68034, NM(103), SITE(97230))) - num(s2_68012))); (t158097 < ((num(({ Value t158096 = get(q2_68034, NM(85), SITE(97231)); add(t158096, get(T6_68016, NM(85), SITE(97232))); })) / 2.0) + 12.0)); })) && less(get(q2_68034, NM(81), SITE(97233)), Value(0.5), 0))) {
(void)({ const Value t158098 = get(T6_68016, NM(1049), SITE(97234)); ({ const Value t158099[] = {q2_68034, Value((-0.22)), Value(0.5), Value(true)}; invoke(t158098, NM(2207), SITE(97235), t158099, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// near15 53721
bool f10606(Value s2_68097, Value v_68098, Value len3_68099, Value o_68091, double t_68095) { 
double d_68100 = ({ double t158220 = ({ double t158219 = (num(s2_68097) - num(get(o_68091, NM(103), SITE(97378)))); (t158219 * num(get(o_68091, NM(370), SITE(97379)))); }); (t158220 - (num(add(len3_68099, get(o_68091, NM(85), SITE(97380)))) / 2.0)); });
return ((d_68100 > 0.0) && (d_68100 < (num(add(get(o_68091, NM(296), SITE(97381)), v_68098)) * t_68095)));
}
// step 53728
Value w10607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68102 = c[0]; Value dt_68103 = c[1]; Value lead_68104 = c[2]; Value who3_68105 = c[3]; Value want_68106 = c[4]; 
Value T6_68107 = get(self, NM(790), SITE(97382));
Value c2_68108 = get(o_68102, NM(15), SITE(97383));
if (truthy(c2_68108)) {
{
Value e_68109 = ({ const Value t158221 = self; ({ const Value t158222[] = {c2_68108, get(o_68102, NM(370), SITE(97384))}; invoke(t158221, NM(1286), SITE(97385), t158222, uint32_t(2)); }); });
if (truthy(({ const Value t158232 = ({ const Value t158230 = ({ const Value t158228 = ({ const bool t158227 = !truthy(({ const Value t158223 = get(T6_68107, NM(117), SITE(97386)); ({ const Value t158224[] = {c2_68108}; invoke(t158223, NM(443), SITE(97387), t158224, uint32_t(1)); }); })); t158227 ? Value(t158227) : ({ const Value t158225 = self; ({ const Value t158226[] = {o_68102, e_68109, Value((2.5 + (num(get(e_68109, NM(296), SITE(97388))) * 0.4)))}; invoke(t158225, NM(3015), SITE(97389), t158226, uint32_t(3)); }); }); }); truthy(t158228) ? t158228 : Value((less(get(get(o_68102, NM(806), SITE(97390)), NM(126), SITE(97391)), Value(1.5), 1) && less(get(o_68102, NM(370), SITE(97392)), Value(0.0), 1))); }); truthy(t158230) ? t158230 : Value(({ Value t158229 = get(o_68102, NM(2987), SITE(97393)); !equal(t158229, ({ 0.0; undefined; })); })); }); truthy(t158232) ? t158232 : Value(({ Value t158231 = get(T6_68107, NM(502), SITE(97394)); less(t158231, get(o_68102, NM(1168), SITE(97395)), 1); })); }))) {
(void)(c2_68108 = null);
} else {
if (truthy(({ const Value t158233 = self; ({ const Value t158234[] = {o_68102, c2_68108}; invoke(t158233, NM(2185), SITE(97396), t158234, uint32_t(2)); }); }))) {
{
(void)(c2_68108 = null);
(void)({ const Value t158235 = add(get(T6_68107, NM(502), SITE(97397)), Value(1.0)); set(o_68102, NM(3057), t158235, SITE(97398)); t158235; });
({ const Value t158236 = get(self, NM(1972), SITE(97399)); const Value t158238 = get(t158236, NM(2147), SITE(97400)); const double t158239 = (num(t158238) + 1.0); set(t158236, NM(2147), Value(t158239), SITE(97401)); t158239; });
}
}
}
if (!truthy(c2_68108)) {
{
(void)({ const Value t158240 = ({ 0.0; undefined; }); set(o_68102, NM(15), t158240, SITE(97402)); t158240; });
return null;
}
}
return ({ const Value t158243 = ({ const Value t158241 = self; ({ const Value t158242[] = {o_68102, c2_68108}; invoke(t158241, NM(271), SITE(97403), t158242, uint32_t(2)); }); }); set(o_68102, NM(432), t158243, SITE(97404)); t158243; });
}
}
if (truthy(({ const Value t158258 = ({ const Value t158256 = ({ const Value t158255 = ({ const Value t158253 = ({ const Value t158252 = ({ const Value t158250 = ({ const Value t158248 = ({ const bool t158247 = ((((!truthy(who3_68105) || equal(who3_68105, T6_68107)) || !truthy(({ const Value t158244[] = {who3_68105}; call(G.slow_1721, undefined, t158244, uint32_t(1)); }))) || ({ Value t158245 = get(who3_68105, NM(370), SITE(97405)); !equal(t158245, get(o_68102, NM(370), SITE(97406))); })) || less(lead_68104, Value((9.0 + (num(get(o_68102, NM(296), SITE(97407))) * 2.0))), 1)); t158247 ? Value(t158247) : ({ const Value t158246[] = {o_68102}; call(G.slow_1721, undefined, t158246, uint32_t(1)); }); }); truthy(t158248) ? t158248 : get(o_68102, NM(776), SITE(97408)); }); truthy(t158250) ? t158250 : Value(({ Value t158249 = get(o_68102, NM(2207), SITE(97409)); !equal(t158249, ({ 0.0; undefined; })); })); }); truthy(t158252) ? t158252 : Value(({ Value t158251 = get(o_68102, NM(2987), SITE(97410)); !equal(t158251, ({ 0.0; undefined; })); })); }); truthy(t158253) ? t158253 : get(o_68102, NM(1135), SITE(97411)); }); truthy(t158255) ? t158255 : Value(({ Value t158254 = get(o_68102, NM(2691), SITE(97412)); !equal(t158254, ({ 0.0; undefined; })); })); }); truthy(t158256) ? t158256 : Value(less(get(o_68102, NM(2454), SITE(97413)), Value(0.0), 1)); }); truthy(t158258) ? t158258 : Value(({ Value t158257 = get(o_68102, NM(3057), SITE(97414)); less(t158257, get(T6_68107, NM(502), SITE(97415)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t158259 = self; ({ const Value t158260[] = {o_68102, who3_68105, lead_68104, Value(({ double t158267 = (truthy(get(o_68102, NM(834), SITE(97416))) ? 0.9 : 1.6); Jmin(t158267, (0.8 * ({ Value t158266 = ({ const Value t158261[] = {o_68102}; call(G.drive_1637, undefined, t158261, uint32_t(1)); }); (num(t158266) - ({ double t158265 = ({ double t158264 = G.G4_1720; (t158264 * num(get(({ const Value t158262 = get(T6_68107, NM(474), SITE(97417)); ({ const Value t158263[] = {get(o_68102, NM(103), SITE(97418))}; invoke(t158262, NM(81), SITE(97419), t158263, uint32_t(1)); }); }), NM(674), SITE(97420)))); }); (t158265 * num(get(o_68102, NM(370), SITE(97421)))); })); }))); })), want_68106}; invoke(t158259, NM(1306), SITE(97422), t158260, uint32_t(5)); }); }))) {
{
(void)({ const Value t158268 = add(get(T6_68107, NM(502), SITE(97423)), Value(0.3)); set(o_68102, NM(3057), t158268, SITE(97424)); t158268; });
return null;
}
}
(void)({ const Value t158269 = who3_68105; set(o_68102, NM(15), t158269, SITE(97425)); t158269; });
(void)({ const Value t158270 = add(get(T6_68107, NM(502), SITE(97426)), Value(25.0)); set(o_68102, NM(1168), t158270, SITE(97427)); t158270; });
({ const Value t158271 = get(self, NM(1972), SITE(97428)); const Value t158273 = get(t158271, NM(3056), SITE(97429)); const double t158274 = (num(t158273) + 1.0); set(t158271, NM(3056), Value(t158274), SITE(97430)); t158274; });
return ({ const Value t158277 = ({ const Value t158275 = self; ({ const Value t158276[] = {o_68102, who3_68105}; invoke(t158275, NM(271), SITE(97431), t158276, uint32_t(2)); }); }); set(o_68102, NM(432), t158277, SITE(97432)); t158277; });
}
// h4 56135
Value w10769(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68965 = c.fn->held_()[0];  Value e_68971 = c[0]; 
return ({ const Value t161143 = self; ({ const Value t161144[] = {add(Value(40.0), e_68971), get(k_68965, NM(495), SITE(100736))}; invoke(t161143, NM(140), SITE(100737), t161144, uint32_t(2)); }); });
}
// make 56169
Value w10783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69002 = c[0]; 
Value out10_69003 = Value(array()); Value w_69004 = get(self, NM(4), SITE(100751)); Value K2_69005 = get(self, NM(1195), SITE(100752)); double S03_69006 = (num(j_69002) * G.CELL6_1813); Value N8_69007 = ({ const Value t161171 = self; ({ const Value t161172[] = {Value((S03_69006 + 1.0))}; invoke(t161171, NM(1477), SITE(100753), t161172, uint32_t(1)); }); }); bool stony_69008 = equal(get(self, NM(80), SITE(100754)), TX(191)); double busy3_69009 = ({ double t161178 = (0.35 + (1.3 * Jpow(num(({ const Value t161173 = self; ({ const Value t161174[] = {Value(50.0), ({ const Value t161175[] = {Value((num(j_69002) / 5.0))}; call(G.floor_1820, undefined, t161175, uint32_t(1)); })}; invoke(t161173, NM(140), SITE(100755), t161174, uint32_t(2)); }); })), 1.4))); (t161178 + (0.3 * num(({ const Value t161176 = self; ({ const Value t161177[] = {Value(51.0), j_69002}; invoke(t161176, NM(140), SITE(100756), t161177, uint32_t(2)); }); })))); }); Value region2_69010 = ({ const Value t161179 = w_69004; ({ const Value t161180[] = {Value((S03_69006 + 25.0))}; invoke(t161179, NM(690), SITE(100757), t161180, uint32_t(1)); }); }); Value town2_69011 = ({ const Value t161181 = get(region2_69010, NM(487), SITE(100758)); !truthy(t161181) ? t161181 : Value(!truthy(get(region2_69010, NM(176), SITE(100759)))); });
Value area6_69012 = Value(function(w10784, "area6", 2, {out10_69003}, 2)); Value line10_69013 = Value(function(w10785, "line10", 3, {out10_69003}, 2));
Value free4_69014 = Value(function(w10786, "free4", 2, {self}, 2)); Value near15_69015 = Value(function(w10787, "near15", 1, {w_69004}, 2)); Value far8_69016 = Value(function(w10788, "far8", 1, {w_69004}, 2));
Value throwN_69018 = Value(function(w10791, "throwN", 3, {Value(busy3_69009), j_69002, self}, 2));
Value someLane_69020 = Value(function(w10794, "someLane", 2, {w_69004}, 2));
{ double X_69071 = S03_69006;
for (; ({ double t161184 = X_69071; (t161184 < (S03_69006 + G.CELL6_1813)); }); (void)(X_69071 = ({ double t161182 = X_69071; (t161182 + G.STEP3_1814); }))) {
{
Value p_69072 = ({ const Value t161185 = self; ({ const Value t161186[] = {Value((X_69071 - 1.0))}; invoke(t161185, NM(256), SITE(100760), t161186, uint32_t(1)); }); }); Value q2_69073 = ({ const Value t161187 = self; ({ const Value t161188[] = {Value((X_69071 + 1.0))}; invoke(t161187, NM(256), SITE(100761), t161188, uint32_t(1)); }); });
if (((((({ Value t161189 = get(p_69072, NM(221), SITE(100762)); !equal(t161189, get(q2_69073, NM(221), SITE(100763))); }) && !equal(get(p_69072, NM(83), SITE(100764)), TX(42))) && !equal(get(q2_69073, NM(83), SITE(100765)), TX(42))) && !equal(get(p_69072, NM(83), SITE(100766)), TX(641))) && !equal(get(q2_69073, NM(83), SITE(100767)), TX(641)))) {
{
Value Q6_69074 = ({ const Value t161190 = w_69004; ({ const Value t161191[] = {Value(X_69071)}; invoke(t161190, NM(497), SITE(100768), t161191, uint32_t(1)); }); }); bool div_69075 = less(get(Q6_69074, NM(763), SITE(100769)), Value(0.5), 1);
(void)({ Value t161193 = listed({listed({Value(X_69071), Value(f10787(Value(X_69071), w_69004))}), listed({Value(X_69071), Value((div_69075 ? (({ double t161192 = G.LANE_288; (t161192 * (num(get(Q6_69074, NM(126), SITE(100770))) - 0.5)); }) + 0.2) : f10788(Value(X_69071), w_69004)))})}); f10785(t161193, Value(0.055), Value(0.5), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_69003); });
}
}
if (less(get(({ const Value t161194 = w_69004; ({ const Value t161195[] = {Value(X_69071)}; invoke(t161194, NM(497), SITE(100771), t161195, uint32_t(1)); }); }), NM(763), SITE(100772)), Value(0.5), 1)) {
{
Value c2_69076 = ({ const Value t161196 = self; ({ const Value t161197[] = {Value((X_69071 - 1.0)), Value((-1.0))}; invoke(t161196, NM(256), SITE(100773), t161197, uint32_t(2)); }); }); Value d_69077 = ({ const Value t161198 = self; ({ const Value t161199[] = {Value((X_69071 + 1.0)), Value((-1.0))}; invoke(t161198, NM(256), SITE(100774), t161199, uint32_t(2)); }); });
if (((({ Value t161200 = get(c2_69076, NM(221), SITE(100775)); !equal(t161200, get(d_69077, NM(221), SITE(100776))); }) && !equal(get(c2_69076, NM(83), SITE(100777)), TX(42))) && !equal(get(d_69077, NM(83), SITE(100778)), TX(42)))) {
(void)({ Value t161205 = listed({listed({Value(X_69071), Value((({ Value t161204 = ({ const Value t161201[] = {({ const Value t161202 = w_69004; ({ const Value t161203[] = {Value(X_69071)}; invoke(t161202, NM(497), SITE(100779), t161203, uint32_t(1)); }); })}; call(G.base_295, undefined, t161201, uint32_t(1)); }); (num(t161204) - G.OURS_289); }) - 2.2))}), listed({Value(X_69071), Value(f10788(Value(X_69071), w_69004))})}); f10785(t161205, Value(0.055), Value(0.5), made(SHAPE(1681), {Value(1.0)}), out10_69003); });
}
}
}
}
} }
for (Walk t161206(get(N8_69007, NM(1810), SITE(100780))); t161206.next();) { Value b_69078 = t161206.now();
for (Walk t161207(listed({listed({Value(({ double t161212 = ({ Value t161211 = ({ const Value t161209[] = {Value(({ double t161210 = (num(get(b_69078, NM(103), SITE(100781))) - 5.0); (t161210 / G.STEP3_1814); }))}; call(G.floor_1820, undefined, t161209, uint32_t(1)); }); (num(t161211) * G.STEP3_1814); }); (t161212 + G.STEP3_1814); })), Value(1.0)}), listed({Value(({ double t161214 = std::ceil(({ double t161213 = (num(get(b_69078, NM(101), SITE(100782))) - 5.0); (t161213 / G.STEP3_1814); })); (t161214 * G.STEP3_1814); })), Value((-1.0))})})); t161207.next();) { const Value t161208 = listOf(t161207.now()); Value X_69079 = element(t161208, 0.0); Value d_69080 = element(t161208, 1.0);
if ((less(X_69079, Value(S03_69006), 3) && less(X_69079, Value((S03_69006 + G.CELL6_1813)), 0))) {
{
(void)({ Value t161215 = listed({listed({X_69079, Value(f10787(X_69079, w_69004))}), listed({X_69079, Value(f10788(X_69079, w_69004))})}); f10785(t161215, Value(0.16), Value(0.42), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_69003); });
(void)({ Value t161216 = listed({listed({add(X_69079, Value((0.22 * num(d_69080)))), Value(f10787(X_69079, w_69004))}), listed({add(X_69079, Value((0.22 * num(d_69080)))), Value(f10788(X_69079, w_69004))})}); f10785(t161216, Value(0.05), Value(1.35), made(SHAPE(1681), {Value(1.0)}), out10_69003); });
}
}
}
}
{ double X_69081 = (({ double t161219 = std::ceil(((S03_69006 - 10.0) / G.JOINT2_1803)); (t161219 * G.JOINT2_1803); }) + 10.0);
for (; ({ double t161220 = X_69081; (t161220 < (S03_69006 + G.CELL6_1813)); }); (void)(X_69081 = ({ double t161217 = X_69081; (t161217 + G.JOINT2_1803); }))) {
if (truthy(({ const bool t161222 = (X_69081 >= S03_69006); !t161222 ? Value(t161222) : ({ const Value t161221[] = {w_69004, Value(X_69081)}; call(G.deckOn_1809, undefined, t161221, uint32_t(2)); }); }))) {
{
Value Q6_69082 = ({ const Value t161223 = w_69004; ({ const Value t161224[] = {Value(X_69081)}; invoke(t161223, NM(497), SITE(100783), t161224, uint32_t(1)); }); }); bool div_69083 = less(get(Q6_69082, NM(763), SITE(100784)), Value(0.5), 1);
(void)({ Value t161226 = listed({listed({Value(X_69081), Value(f10787(Value(X_69081), w_69004))}), listed({Value(X_69081), Value((div_69083 ? (({ double t161225 = G.LANE_288; (t161225 * (num(get(Q6_69082, NM(126), SITE(100785))) - 0.5)); }) + 0.2) : f10788(Value(X_69081), w_69004)))})}); f10785(t161226, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_69003); });
if (div_69083) {
(void)({ Value t161229 = listed({listed({Value(X_69081), Value((({ Value t161228 = ({ const Value t161227[] = {Q6_69082}; call(G.base_295, undefined, t161227, uint32_t(1)); }); (num(t161228) - G.OURS_289); }) - 2.2))}), listed({Value(X_69081), Value(f10788(Value(X_69081), w_69004))})}); f10785(t161229, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_69003); });
}
}
}
} }
Value pit3_69021 = Value(function(w10795, "pit3", 4, {j_69002, out10_69003, area6_69012, self}, 2));

Value k0_69024 = ({ const Value t161230 = self; ({ const Value t161231[] = {Value((S03_69006 + 25.0))}; invoke(t161230, NM(256), SITE(100786), t161231, uint32_t(1)); }); });
if (equal(get(k0_69024, NM(83), SITE(100787)), TX(641))) {
return out10_69003;
}
if (equal(get(k0_69024, NM(83), SITE(100788)), TX(42))) {
{
(void)({ const Value t161232 = self; ({ const Value t161233[] = {j_69002, Value(S03_69006), k0_69024, throwN_69018, area6_69012, line10_69013, near15_69015, far8_69016}; invoke(t161232, NM(1391), SITE(100789), t161233, uint32_t(8)); }); });
return out10_69003;
}
}
bool slabs2_69025 = (equal(get(k0_69024, NM(83), SITE(100790)), TX(46)) || equal(get(k0_69024, NM(83), SITE(100791)), TX(1957))); Value rate_69026 = get(k0_69024, NM(1715), SITE(100792)); bool fresh5_69027 = equal(get(k0_69024, NM(83), SITE(100793)), TX(5258)); bool plain12_69028 = (!equal(get(k0_69024, NM(83), SITE(100794)), TX(2302)) && !equal(get(k0_69024, NM(83), SITE(100795)), TX(1803))); Value D11_69029 = get(K2_69005, NM(65), SITE(100796)); Value tar5_69030 = (slabs2_69025 ? Value(0.66) : D11_69029);
Value on14_69032 = Value(function(w10801, "on14", 2, {free4_69014, N8_69007}, 2));
if (stony_69008) {
return ({ ({ const Value t161234 = self; ({ const Value t161235[] = {j_69002, Value(S03_69006), k0_69024, throwN_69018, area6_69012, line10_69013, near15_69015, far8_69016, on14_69032}; invoke(t161234, NM(606), SITE(100797), t161235, uint32_t(9)); }); }); (out10_69003); });
}
if (slabs2_69025) {
{
(void)({ const Value t161236[] = {Value((2.2 * num(rate_69026))), Value(0.0), Value(function(w10802, "", 1, {Value(S03_69006), someLane_69020, on14_69032, k0_69024, area6_69012, w_69004, free4_69014, N8_69007, out10_69003, self}, 2))}; call(throwN_69018, undefined, t161236, uint32_t(3)); });
(void)({ const Value t161237[] = {Value((1.6 * num(rate_69026))), Value(1.0), Value(function(w10803, "", 1, {Value(S03_69006), someLane_69020, on14_69032, area6_69012, w_69004, free4_69014, N8_69007, out10_69003}, 2))}; call(throwN_69018, undefined, t161237, uint32_t(3)); });
}
} else {
{
(void)({ const Value t161238[] = {Value(({ double t161239 = (num(get(K2_69005, NM(485), SITE(100798))) * num(rate_69026)); (t161239 * (truthy(town2_69011) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10804, "", 1, {Value(S03_69006), someLane_69020, on14_69032, area6_69012, w_69004, free4_69014, N8_69007, Value(fresh5_69027), D11_69029, out10_69003, self}, 2))}; call(throwN_69018, undefined, t161238, uint32_t(3)); });
(void)({ const Value t161240[] = {Value((plain12_69028 ? ({ double t161243 = ({ Value t161242 = get(K2_69005, NM(3104), SITE(100799)); (num(t161242) * num(({ const Value t161241[] = {rate_69026, Value(0.2)}; call(G.max2_1823, undefined, t161241, uint32_t(2)); }))); }); (t161243 * (truthy(town2_69011) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10805, "", 1, {Value(S03_69006), on14_69032, w_69004, near15_69015, far8_69016, area6_69012, free4_69014, N8_69007, Value(fresh5_69027), D11_69029, out10_69003}, 2))}; call(throwN_69018, undefined, t161240, uint32_t(3)); });
(void)({ const Value t161244[] = {Value((plain12_69028 ? ({ double t161247 = ({ Value t161246 = get(K2_69005, NM(282), SITE(100800)); (num(t161246) * num(({ const Value t161245[] = {rate_69026, Value(0.3)}; call(G.max2_1823, undefined, t161245, uint32_t(2)); }))); }); (t161247 * (truthy(town2_69011) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10806, "", 1, {Value(S03_69006), someLane_69020, on14_69032, area6_69012, w_69004, Value(fresh5_69027), D11_69029, free4_69014, N8_69007, out10_69003, self}, 2))}; call(throwN_69018, undefined, t161244, uint32_t(3)); });
(void)({ const Value t161248[] = {Value((plain12_69028 ? (num(get(K2_69005, NM(3105), SITE(100801))) * num(rate_69026)) : 0.0)), Value(3.0), Value(function(w10807, "", 2, {Value(S03_69006), someLane_69020, on14_69032, pit3_69021, D11_69029, w_69004, free4_69014, N8_69007}, 2))}; call(throwN_69018, undefined, t161248, uint32_t(3)); });
double sick_69126 = (truthy(({ const Value t161252 = get(K2_69005, NM(360), SITE(100805)); !truthy(t161252) ? t161252 : Value(less(rate_69026, Value(0.7), 1)); })) ? ({ Value t161251 = get(K2_69005, NM(360), SITE(100802)); (num(t161251) * num((equal(get(self, NM(80), SITE(100804)), TX(509)) ? ({ const Value t161249 = w_69004; ({ const Value t161250[] = {Value((S03_69006 + 25.0)), Value(function(w10809, "", 1, {}, 2))}; invoke(t161249, NM(267), SITE(100803), t161250, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t161253[] = {Value((plain12_69028 ? (sick_69126 * num(rate_69026)) : 0.0)), Value(4.0), Value(function(w10810, "", 1, {Value(S03_69006), far8_69016, near15_69015, someLane_69020, on14_69032, j_69002, pit3_69021, w_69004, free4_69014, N8_69007, self}, 2))}; call(throwN_69018, undefined, t161253, uint32_t(3)); });
double wide4_69127 = (equal(get(self, NM(80), SITE(100806)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t161254[] = {Value((plain12_69028 ? (num(get(K2_69005, NM(155), SITE(100807))) * num(rate_69026)) : 0.0)), Value(5.0), Value(function(w10812, "", 1, {Value(S03_69006), on14_69032, w_69004, far8_69016, near15_69015, j_69002, line10_69013, Value(wide4_69127), free4_69014, N8_69007, out10_69003, self}, 2))}; call(throwN_69018, undefined, t161254, uint32_t(3)); });
(void)({ const Value t161255[] = {Value((plain12_69028 ? (num(get(K2_69005, NM(642), SITE(100808))) * num(rate_69026)) : 0.0)), Value(6.0), Value(function(w10813, "", 1, {Value(S03_69006), someLane_69020, on14_69032, j_69002, line10_69013, Value(wide4_69127), w_69004, free4_69014, N8_69007, out10_69003, self}, 2))}; call(throwN_69018, undefined, t161255, uint32_t(3)); });
bool rail4_69128 = less(get(({ const Value t161256 = w_69004; ({ const Value t161257[] = {Value((S03_69006 + 25.0))}; invoke(t161256, NM(497), SITE(100809), t161257, uint32_t(1)); }); }), NM(763), SITE(100810)), Value(0.3), 1);
(void)({ const Value t161258[] = {Value((((plain12_69028 && !truthy(town2_69011)) && !rail4_69128) ? (num(({ const Value t161259 = get(K2_69005, NM(452), SITE(100811)); truthy(t161259) ? t161259 : Value(0.0); })) * num(rate_69026)) : 0.0)), Value(7.0), Value(function(w10814, "", 1, {Value(S03_69006), on14_69032, free4_69014, N8_69007, near15_69015, far8_69016, pit3_69021, self}, 2))}; call(throwN_69018, undefined, t161258, uint32_t(3)); });
}
}
{
bool rail4_69199 = less(get(({ const Value t161260 = w_69004; ({ const Value t161261[] = {Value((S03_69006 + 25.0))}; invoke(t161260, NM(497), SITE(100812), t161261, uint32_t(1)); }); }), NM(763), SITE(100813)), Value(0.3), 1); double dry6_69200 = 1.0;
if (truthy(({ const Value t161263 = ({ const Value t161262 = get(K2_69005, NM(534), SITE(100814)); !truthy(t161262) ? t161262 : Value(plain12_69028); }); !truthy(t161263) ? t161263 : Value(!truthy(town2_69011)); }))) {
(void)({ const Value t161264[] = {Value((({ Value t161265 = get(K2_69005, NM(534), SITE(100815)); (num(t161265) * (0.4 + (num(rate_69026) * 0.5))); }) * (rail4_69199 ? 0.4 : 1.0))), Value(8.0), Value(function(w10815, "", 1, {Value(S03_69006), on14_69032, Value(dry6_69200), free4_69014, N8_69007, near15_69015, far8_69016, pit3_69021, self}, 2))}; call(throwN_69018, undefined, t161264, uint32_t(3)); });
}
}
if (less(({ const Value t161266 = get(K2_69005, NM(2418), SITE(100816)); truthy(t161266) ? t161266 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69205 = Value(function(w10816, "drip2", 4, {Value(S03_69006), pit3_69021, Value(slabs2_69025), self}, 2)); Value much2_69206 = ({ const Value t161267[] = {Value(1.0), Value((0.45 + (num(get(K2_69005, NM(2418), SITE(100817))) * 0.3)))}; call(G.min2_1822, undefined, t161267, uint32_t(2)); });
for (Walk t161268(get(N8_69007, NM(98), SITE(100818))); t161268.next();) { Value i_69214 = t161268.now();
for (Walk t161269(listed({Value(1.0), Value((-1.0))})); t161269.next();) { Value side8_69215 = t161269.now();
{
Value Q6_69216 = ({ const Value t161270 = w_69004; ({ const Value t161271[] = {get(i_69214, NM(103), SITE(100819))}; invoke(t161270, NM(497), SITE(100820), t161271, uint32_t(1)); }); });
{ double l_69217 = 0.0;
for (; ({ double t161274 = l_69217; less(Value(t161274), ({ const Value t161273[] = {Q6_69216, side8_69215}; call(G.lanesOf_300, undefined, t161273, uint32_t(2)); }), 0); }); (l_69217 = (l_69217 + 1.0))) {
{
Value o_69218 = ({ const Value t161275 = self; ({ const Value t161276[] = {get(i_69214, NM(103), SITE(100821)), side8_69215, Value(l_69217)}; invoke(t161275, NM(776), SITE(100822), t161276, uint32_t(3)); }); });
if (!equal(o_69218, null)) {
{ double e_69219 = 0.0;
for (; (e_69219 < 4.0); (e_69219 = (e_69219 + 1.0))) {
{ double p_69220 = 0.0;
for (; (p_69220 < 2.0); (p_69220 = (p_69220 + 1.0))) {
(void)({ const Value t161279[] = {Value(({ Value t161281 = get(i_69214, NM(103), SITE(100823)); (num(t161281) - (num(side8_69215) * ({ double t161280 = (10.4 + (6.6 * e_69219)); (t161280 + (1.5 * p_69220)); }))); })), o_69218, Value((num(much2_69206) * (1.0 - (0.2 * e_69219)))), Value(({ double t161284 = ({ double t161283 = ({ double t161282 = (l_69217 * 8.0); (t161282 + (e_69219 * 2.0)); }); (t161283 + p_69220); }); (t161284 + (less(side8_69215, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69205, undefined, t161279, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t161285(get(N8_69007, NM(1150), SITE(100824))); t161285.next();) { Value i_69221 = t161285.now();
{ double e_69222 = 0.0;
for (; (e_69222 < 5.0); (e_69222 = (e_69222 + 1.0))) {
(void)({ const Value t161287[] = {Value(({ double t161289 = (({ Value t161288 = get(i_69221, NM(103), SITE(100825)); (num(t161288) - num(get(G.STOP_1480, NM(123), SITE(100826)))); }) - 24.0); (t161289 + (6.0 * e_69222)); })), Value(0.0), Value((num(much2_69206) * 0.55)), Value((200.0 + e_69222))}; call(drip2_69205, undefined, t161287, uint32_t(4)); });
} }
}
}
}
for (Walk t161290(({ const Value t161291 = w_69004; ({ const Value t161292[] = {Value((S03_69006 - 90.0)), Value(((S03_69006 + G.CELL6_1813) + 90.0))}; invoke(t161291, NM(688), SITE(100827), t161292, uint32_t(2)); }); })); t161290.next();) { Value t_69223 = t161290.now();
if (equal(get(t_69223, NM(93), SITE(100828)), TX(42))) {
for (Walk t161293(listed({listed({get(t_69223, NM(129), SITE(100829)), Value(1.0)}), listed({get(t_69223, NM(60), SITE(100830)), Value((-1.0))})})); t161293.next();) { const Value t161294 = listOf(t161293.now()); Value X0_69224 = element(t161294, 0.0); Value d_69225 = element(t161294, 1.0);
for (Walk t161295(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161295.next();) { Value u_69226 = t161295.now();
{ Box* e_69227 = box(Value(0.0)); double m3_69228 = 0.0;
for (bool t161296 = false;; t161296 = true) { if (t161296) { e_69227 = box(e_69227->v); (e_69227->v = Value((num(e_69227->v) + 1.0)));
 } if (!less(e_69227->v, Value(7.0), 0)) break;
{
Value h4_69229 = Value(function(w10818, "h4", 1, {X0_69224, Value(reinterpret_cast<uint64_t>(e_69227), 0), u_69226, d_69225, self}, 2)); double l_69230 = (6.0 + (4.0 * num(({ const Value t161297[] = {Value(0.0)}; call(h4_69229, undefined, t161297, uint32_t(1)); })))); Value X_69231 = add(X0_69224, Value((num(d_69225) * ((m3_69228 + (l_69230 / 2.0)) + 0.2)))); Value o_69232 = (less(d_69225, Value(0.0), 1) ? Value(0.0) : ({ const Value t161298 = self; ({ const Value t161299[] = {X_69231, Value((-1.0)), Value(0.0)}; invoke(t161298, NM(776), SITE(100831), t161299, uint32_t(3)); }); }));
(void)(m3_69228 = ({ double t161300 = m3_69228; (t161300 + (l_69230 * (0.8 + (0.14 * num(e_69227->v))))); }));
if ((((equal(o_69232, null) || less(X_69231, Value(S03_69006), 0)) || less(X_69231, Value((S03_69006 + G.CELL6_1813)), 3)) || equal(get(({ const Value t161301 = self; ({ const Value t161302[] = {X_69231}; invoke(t161301, NM(256), SITE(100832), t161302, uint32_t(1)); }); }), NM(83), SITE(100833)), TX(42)))) {
continue;
}
double r4_69233 = (0.24 - (0.012 * num(e_69227->v))); double v_69234 = (less(({ const Value t161303[] = {Value(1.0)}; call(h4_69229, undefined, t161303, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t161304[] = {Value(3.0), X_69231, add(o_69232, u_69226), listed({Value(0.0), Value(0.0), Value(r4_69233), Value((l_69230 * 0.3)), Value((0.05 * v_69234)), Value((l_69230 * 0.24)), Value((r4_69233 * 0.8)), Value((l_69230 * 0.2)), Value(((-0.05) * v_69234)), Value(((-l_69230) * 0.22)), Value((r4_69233 * 0.85)), Value((l_69230 * 0.22)), Value(0.03), Value(((l_69230 * 0.4) * v_69234)), Value((r4_69233 * 0.5)), Value((l_69230 * 0.12))}), made(SHAPE(1489), {Value((0.95 * (1.0 - (num(e_69227->v) / 7.5))))})}; call(pit3_69021, undefined, t161304, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t161305 = self; ({ const Value t161306[] = {j_69002, Value(S03_69006), K2_69005, throwN_69018, on14_69032, line10_69013, someLane_69020}; invoke(t161305, NM(3106), SITE(100834), t161306, uint32_t(7)); }); });
(void)({ const Value t161307 = self; ({ const Value t161308[] = {N8_69007, Value(S03_69006), line10_69013, area6_69012}; invoke(t161307, NM(1028), SITE(100835), t161308, uint32_t(4)); }); });
return out10_69003;
}
// area6 56171
Value f10784(Value p_69033, Value f3_69034, Value o_69035, Value out10_69003) { Globals& G = *now_; if (missing(o_69035)) o_69035 = Value(object()); 
Value a2_69036 = Value(1000000000000.0); Value b_69037 = Value((-1000000000000.0));
for (Walk t161309(p_69033); t161309.next();) { Value q2_69038 = t161309.now();
{
(void)(a2_69036 = ({ const Value t161310[] = {a2_69036, element(q2_69038, 0.0)}; call(G.min2_1822, undefined, t161310, uint32_t(2)); }));
(void)(b_69037 = ({ const Value t161311[] = {b_69037, element(q2_69038, 0.0)}; call(G.max2_1823, undefined, t161311, uint32_t(2)); }));
}
}
(void)({ const Value t161312 = out10_69003; ({ const Value t161313[] = {({ Obj* t161314 = object(8); t161314->put(NM(174), TX(1956)); t161314->put(NM(124), p_69033); t161314->put(NM(116), (equal(Value(kindOf(f3_69034)), TX(1960)) ? listed({f3_69034, f3_69034, f3_69034}) : f3_69034)); t161314->put(NM(60), a2_69036); t161314->put(NM(129), b_69037); t161314->put(NM(68), Value(0.0)); t161314->put(NM(433), Value(0.0)); copyInto(t161314, o_69035); Value{t161314}; })}; invoke(t161312, NM(2), SITE(100836), t161313, uint32_t(1)); }); });
return undefined;
}
Value w10784(const Call& c) { (void)c; const Value out10_69003 = c.fn->held_()[0]; return Value(f10784(c[0], c[1], c[2], out10_69003)); }
// function 56364
Value w10820(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69237 = c.fn->held_()[0]; const Value someLane_69242 = c.fn->held_()[1]; const Value on14_69240 = c.fn->held_()[2]; const Value line10_69241 = c.fn->held_()[3];  Value h4_69243 = c[0]; 
Value X_69244 = add(S03_69237, Value(({ Value t161610 = ({ const Value t161609[] = {Value(0.0)}; call(h4_69243, undefined, t161609, uint32_t(1)); }); (num(t161610) * G.CELL6_1813); }))); double l_69245 = (9.0 + (22.0 * num(({ const Value t161611[] = {Value(1.0)}; call(h4_69243, undefined, t161611, uint32_t(1)); })))); Value c2_69246 = ({ const Value t161612[] = {X_69244, ({ const Value t161613[] = {Value(2.0)}; call(h4_69243, undefined, t161613, uint32_t(1)); })}; call(someLane_69242, undefined, t161612, uint32_t(2)); }); double k_69247 = ((num(({ const Value t161614[] = {Value(3.0)}; call(h4_69243, undefined, t161614, uint32_t(1)); })) - 0.5) * 1.5); double b_69248 = (less(({ const Value t161615[] = {Value(4.0)}; call(h4_69243, undefined, t161615, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t161616[] = {X_69244, add(X_69244, Value(l_69245))}; call(on14_69240, undefined, t161616, uint32_t(2)); }))) {
return undefined;
}
for (Walk t161617(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161617.next();) { Value u_69249 = t161617.now();
{
Value p_69250 = Value(array()); double e_69251 = (less(u_69249, Value(0.0), 1) ? (l_69245 * b_69248) : l_69245);
{ double i_69252 = 0.0;
for (; (i_69252 <= 5.0); (i_69252 = (i_69252 + 1.0))) {
{
Value s2_69253 = add(X_69244, Value(((e_69251 * i_69252) / 5.0))); Value q2_69254 = ({ const Value t161619 = get(self, NM(4), SITE(100897)); ({ const Value t161620[] = {s2_69253}; invoke(t161619, NM(497), SITE(100898), t161620, uint32_t(1)); }); });
(void)({ const Value t161621 = p_69250; ({ const Value t161622[] = {listed({s2_69253, ({ const Value t161623[] = {({ Value t161624 = add(c2_69246, u_69249); add(t161624, Value((k_69247 * Jpow((((i_69252 / 5.0) * e_69251) / l_69245), 2.0)))); }), Value((({ Value t161626 = ({ const Value t161625[] = {q2_69254}; call(G.nearOf_298, undefined, t161625, uint32_t(1)); }); (num(t161626) - G.OURS_289); }) + 0.2)), Value((({ Value t161628 = ({ const Value t161627[] = {q2_69254}; call(G.farOf_299, undefined, t161627, uint32_t(1)); }); (num(t161628) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t161623, uint32_t(3)); })})}; invoke(t161621, NM(2), SITE(100899), t161622, uint32_t(1)); }); });
}
} }
(void)({ const Value t161629[] = {p_69250, Value(0.19), Value(0.7), made(SHAPE(1689), {Value(1.0)})}; call(line10_69241, undefined, t161629, uint32_t(4)); });
}
}
return undefined;
}
// function 56492
Value w10845(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69389 = c.fn->held_()[0]; const double g3_69390 = num(c.fn->held_()[1]);  Value v_69393 = c[0]; Value i_69394 = c[1]; 
return ({ const Value t161881[] = {Value((((num(element(m3_69389, i_69394)) * 0.72) + (g3_69390 * 0.26)) / num(v_69393))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t161881, uint32_t(3)); });
}
// ageOf 56526
Value w10854(const Call& c) { Globals& G = *now_; (void)c;     Value w_69424 = c[0]; 
Value a2_69425 = ({ const Value t161944 = G.own3_1839; ({ const Value t161945[] = {w_69424}; invoke(t161944, NM(75), SITE(101025), t161945, uint32_t(1)); }); });
if (!truthy(a2_69425)) {
(void)({ const Value t161946 = G.own3_1839; ({ const Value t161947[] = {w_69424, (a2_69425 = ({ const Value t161948[] = {w_69424}; construct(G.Age_1838, t161948, uint32_t(1)); }))}; invoke(t161946, NM(76), SITE(101026), t161947, uint32_t(2)); }); });
}
return a2_69425;
}
// laugh 56669
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value t_69523 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.1 * num(({ const Value t162115[] = {({ const Value t162116[] = {Value((num(t_69523) * 6.0))}; call(G.sin3_1842, undefined, t162116, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162115, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t162117[] = {Value((num(t_69523) * 12.0))}; call(G.sin3_1842, undefined, t162117, uint32_t(1)); })))))});
}
// cuffing 56679
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value t_69531 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t162124[] = {Value((num(t_69531) * 6.0))}; call(G.sin3_1842, undefined, t162124, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// tree 56716
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value t_69558 = c[0]; 
return made(SHAPE(1725), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t162160[] = {Value((num(t_69558) * 1.7))}; call(G.sin3_1842, undefined, t162160, uint32_t(1)); }))))});
}
// itch 56730
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value t_69567 = c[0]; 
return made(SHAPE(1729), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t162177[] = {Value((num(t_69567) * 12.0))}; call(G.sin3_1842, undefined, t162177, uint32_t(1)); })))))}), G.E_1856, Value(1.0)});
}
// offer 56763
Value w10981(const Call& c) { (void)c;     Value t_69591 = c[0]; 
return made(SHAPE(1734), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// out2 60720
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value v_69878 = c[0]; 
return Value((255.0 * num(({ const Value t162701[] = {Value((less(v_69878, Value(0.0031308), 2) ? (12.92 * num(v_69878)) : ((1.055 * Jpow(num(v_69878), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t162701, uint32_t(1)); }))));
}
// solidAt 61220
Value w11121(const Call& c) { (void)c;     Value kind3_70160 = c[0]; Value mid6_70161 = c[1]; Value land2_70162 = c[2]; 
return ({ const Value t163270 = f1167(kind3_70160, mid6_70161, land2_70162); ({ const Value t163271[] = {Value(function(w11122, "", 2, {mid6_70161}, 2))}; invoke(t163270, NM(16), SITE(101659), t163271, uint32_t(1)); }); });
}
// clamp01 61304
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value x_70216 = c[0]; 
return ({ const Value t163403[] = {Value(0.0), ({ const Value t163404[] = {Value(1.0), x_70216}; call(G.min6_1995, undefined, t163404, uint32_t(2)); })}; call(G.max6_1996, undefined, t163403, uint32_t(2)); });
}
// path 61402
Value w11146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70239 = c[0]; Value z0_70240 = c[1]; Value x12_70241 = c[2]; Value z1_70242 = c[3]; 
Value G22_70243 = get(get(self, NM(124), SITE(101820)), NM(703), SITE(101821)); Value m3_70244 = get(G.IN_2056, NM(1080), SITE(101822)); Value out10_70245 = Value(array());
if (truthy(({ const Value t163453 = G22_70243; !truthy(t163453) ? t163453 : Value(((({ double t163451 = (num(z0_70240) - num(m3_70244)); (t163451 * (num(z1_70242) - num(m3_70244))); }) < 0.0) || less(({ const Value t163452[] = {Value((num(z0_70240) - num(m3_70244)))}; call(G.abs6_2049, undefined, t163452, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70246 = ({ const Value t163458 = element(({ const Value t163456 = ({ const Value t163454 = listed({x02_70239, x12_70241, get(get(self, NM(124), SITE(101823)), NM(1074), SITE(101824)), Value((num(element(G22_70243, 0.0)) - 0.4)), add(element(G22_70243, 1.0), Value(0.4))}); ({ const Value t163455[] = {Value(function(w11147, "", 1, {G22_70243, self}, 2))}; invoke(t163454, NM(70), SITE(101825), t163455, uint32_t(1)); }); }); ({ const Value t163457[] = {Value(function(w11148, "", 2, {x02_70239, x12_70241}, 2))}; invoke(t163456, NM(78), SITE(101826), t163457, uint32_t(1)); }); }), 0.0); !t163458.none() ? t163458 : get(get(self, NM(124), SITE(101827)), NM(1074), SITE(101828)); });
(void)({ const Value t163459 = out10_70245; ({ const Value t163460[] = {listed({c2_70246, z0_70240}), listed({c2_70246, z1_70242})}; invoke(t163459, NM(2), SITE(101829), t163460, uint32_t(2)); }); });
}
}
(void)({ const Value t163461 = out10_70245; ({ const Value t163462[] = {listed({x12_70241, z1_70242})}; invoke(t163461, NM(2), SITE(101830), t163462, uint32_t(1)); }); });
return ({ const Value t163463 = out10_70245; ({ const Value t163464[] = {Value(function(w11149, "", 1, {}, 2))}; invoke(t163463, NM(16), SITE(101831), t163464, uint32_t(1)); }); });
}
// function 61409
Value w11149(const Call& c) { (void)c;     const Value t163472 = listOf(c[0]); Value x_70250 = element(t163472, 0.0); Value z_70251 = element(t163472, 1.0); 
return listed({x_70250, z_70251, Value(true)});
}
// reedy 62401
Value w11218(const Call& c) { (void)c;     Value S44_70609 = c[0]; 
return Value(less(element(get(S44_70609, NM(13), SITE(102574)), 2.0), Value(120.0), 0));
}
// glow 62595
Value w11225(const Call& c) { (void)c;   const Value css12_70619 = c.fn->held_()[0]; const Value L5_70621 = c.fn->held_()[1];  Value t164733 = c[0]; if (t164733.undef()) t164733 = Value(1.0); Value al_70625 = t164733; 
return ({ const Value t164734[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_70621, NM(65), SITE(102590))))) * num(al_70625)))}; call(css12_70619, undefined, t164734, uint32_t(2)); });
}
// stall 63655
Value w11312(const Call& c) { (void)c;     Value o_70980 = c[0]; Value t166036 = c[1]; if (t166036.undef()) t166036 = TX(1122); Value eat_70981 = t166036; 
return Value(function(w11313, "", 1, {o_70980, eat_70981}, 0));
}
// function 63715
Value w11320(const Call& c) { (void)c;     Value q2_71003 = c[0]; 
return get(q2_71003, NM(1072), SITE(103907));
}
// function 68543
static Sleeper g11437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71330 = c[0]; 
Value a2_71331 = ({ const Value t168233 = S44_71330; ({ const Value t168234[] = {TX(1131)}; invoke(t168233, NM(1129), SITE(105350), t168234, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168235 = a2_71331; ({ const Value t168236[] = {get(S44_71330, NM(7), SITE(105351)), get(S44_71330, NM(493), SITE(105352))}; invoke(t168235, NM(1127), SITE(105353), t168236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168237 = a2_71331; ({ const Value t168238[] = {TX(1129), Value(6.0)}; invoke(t168237, NM(1131), SITE(105354), t168238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168239 = a2_71331; ({ const Value t168240[] = {TX(1242), ({ const Value t168241 = S44_71330; ({ const Value t168242[] = {Value(6.0), Value(12.0)}; invoke(t168241, NM(126), SITE(105355), t168242, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t168245 = S44_71330; ({ const Value t168246[] = {Value(0.4)}; invoke(t168245, NM(124), SITE(105357), t168246, uint32_t(1)); }); })) ? TX(1466) : (truthy(({ const Value t168243 = S44_71330; ({ const Value t168244[] = {Value(0.5)}; invoke(t168243, NM(124), SITE(105356), t168244, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t168239, NM(1131), SITE(105358), t168240, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168247 = a2_71331; ({ const Value t168248[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t168247, NM(1131), SITE(105359), t168248, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168249 = a2_71331; invoke(t168249, NM(143), SITE(105360), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68568
static Sleeper g11439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71336 = c[0]; 
Value c2_71337 = listed({({ const Value t168279 = S44_71336; ({ const Value t168280[] = {TX(998), Value((num(get(S44_71336, NM(7), SITE(105382))) - 2.0)), get(S44_71336, NM(493), SITE(105383))}; invoke(t168279, NM(411), SITE(105384), t168280, uint32_t(3)); }); }), ({ const Value t168281 = S44_71336; ({ const Value t168282[] = {TX(998), add(get(S44_71336, NM(7), SITE(105385)), Value(2.0)), get(S44_71336, NM(493), SITE(105386))}; invoke(t168281, NM(411), SITE(105387), t168282, uint32_t(3)); }); })}); Value a2_71338 = ({ const Value t168283 = S44_71336; ({ const Value t168284[] = {TX(1126), TX(13)}; invoke(t168283, NM(1129), SITE(105388), t168284, uint32_t(2)); }); }); Value b_71339 = ({ const Value t168285 = S44_71336; ({ const Value t168286[] = {TX(1126), TX(13)}; invoke(t168285, NM(1129), SITE(105389), t168286, uint32_t(2)); }); });
(void)({ const Value t168287 = b_71339; const Value t168289 = get(t168287, NM(7), SITE(105390)); const double t168290 = (num(t168289) - 1.0); set(t168287, NM(7), Value(t168290), SITE(105391)); t168290; });
(void)({ const Value t168291 = TX(11935); set(a2_71338, NM(84), t168291, SITE(105392)); t168291; });
(void)(co_await Each{({ const Value t168292 = S44_71336; ({ const Value t168293[] = {({ const Value t168294 = a2_71338; ({ const Value t168295[] = {Value((num(get(S44_71336, NM(7), SITE(105393))) - 0.6)), get(S44_71336, NM(493), SITE(105394))}; invoke(t168294, NM(1127), SITE(105395), t168295, uint32_t(2)); }); }), ({ const Value t168296 = b_71339; ({ const Value t168297[] = {add(get(S44_71336, NM(7), SITE(105396)), Value(0.9)), get(S44_71336, NM(493), SITE(105397))}; invoke(t168296, NM(1127), SITE(105398), t168297, uint32_t(2)); }); })}; invoke(t168292, NM(292), SITE(105399), t168293, uint32_t(2)); }); })});
(void)({ const double t168298 = (-1.0); set(b_71339, NM(370), Value(t168298), SITE(105400)); t168298; });
{ double i_71340 = 0.0;
for (; (i_71340 < 4.0); (i_71340 = (i_71340 + 1.0))) {
{
(void)(co_await Each{({ const Value t168300 = S44_71336; ({ const Value t168301[] = {({ const Value t168302 = a2_71338; ({ const Value t168303[] = {TX(11935), ({ const Value t168304 = S44_71336; ({ const Value t168305[] = {Value(4.0), Value(7.0)}; invoke(t168304, NM(126), SITE(105401), t168305, uint32_t(2)); }); })}; invoke(t168302, NM(1131), SITE(105402), t168303, uint32_t(2)); }); }), ({ const Value t168306 = b_71339; ({ const Value t168307[] = {({ const Value t168308 = S44_71336; ({ const Value t168309[] = {TX(1209), TX(1396), TX(498), TX(925), TX(1121)}; invoke(t168308, NM(1128), SITE(105403), t168309, uint32_t(5)); }); }), ({ const Value t168310 = S44_71336; ({ const Value t168311[] = {Value(4.0), Value(7.0)}; invoke(t168310, NM(126), SITE(105404), t168311, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168306, NM(1131), SITE(105405), t168307, uint32_t(3)); }); })}; invoke(t168300, NM(292), SITE(105406), t168301, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168312 = S44_71336; ({ const Value t168313[] = {Value(0.4)}; invoke(t168312, NM(124), SITE(105407), t168313, uint32_t(1)); }); }))) {
{
(void)({ const Value t168314 = S44_71336; ({ const Value t168315[] = {TX(1180), Value((-20.0)), b_71339}; invoke(t168314, NM(1113), SITE(105408), t168315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168316 = S44_71336; ({ const Value t168317[] = {({ const Value t168318 = a2_71338; ({ const Value t168319[] = {TX(1179), Value(2.5)}; invoke(t168318, NM(1131), SITE(105409), t168319, uint32_t(2)); }); }), ({ const Value t168320 = b_71339; ({ const Value t168321[] = {TX(1179), Value(2.5)}; invoke(t168320, NM(1131), SITE(105410), t168321, uint32_t(2)); }); })}; invoke(t168316, NM(292), SITE(105411), t168317, uint32_t(2)); }); })});
}
}
(void)({ const Value t168322 = c2_71337; ({ const Value t168323[] = {Value(function(w11440, "", 1, {}, 2))}; invoke(t168322, NM(21), SITE(105412), t168323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168324 = S44_71336; ({ const Value t168325[] = {({ const Value t168326 = a2_71338; ({ const Value t168327[] = {Value(1.0)}; invoke(t168326, NM(143), SITE(105413), t168327, uint32_t(1)); }); }), ({ const Value t168328 = b_71339; ({ const Value t168329[] = {Value(1.0)}; invoke(t168328, NM(143), SITE(105414), t168329, uint32_t(1)); }); })}; invoke(t168324, NM(292), SITE(105415), t168325, uint32_t(2)); }); })});
co_return undefined;
}
Value w11439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pace 70189
Value w11560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_71721 = get(self, NM(219), SITE(106700)); Value H7_71722 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_71723 = Jmod(num(({ const Value t169790 = get(N8_71721, NM(488), SITE(106701)); !t169790.none() ? t169790 : Value(13.0); })), 24.0); Value i_71724 = ({ const Value t169791 = H7_71722; ({ const Value t169792[] = {Value(function(w11561, "", 1, {Value(h4_71723)}, 2))}; invoke(t169791, NM(711), SITE(106702), t169792, uint32_t(1)); }); }); const Value t169793 = listOf(element(H7_71722, (num(i_71724) - 1.0))); Value a2_71725 = element(t169793, 0.0); Value p_71726 = element(t169793, 1.0); const Value t169794 = listOf(element(H7_71722, i_71724)); Value b_71727 = element(t169794, 0.0); Value q2_71728 = element(t169794, 1.0); double c2_71729 = (Jmod((num(({ const Value t169798 = ({ Value t169796; t169796 = ({ const Value t169797 = get(self, NM(1136), SITE(106703)); if (t169797.none()) goto L169795; get(t169797, NM(492), SITE(106704)); }); L169795: t169796; }); truthy(t169798) ? t169798 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t169799[] = {Value(({ double t169806 = (({ Value t169804 = add(p_71726, Value(({ double t169801 = ({ double t169800 = (num(q2_71728) - num(p_71726)); (t169800 * (h4_71723 - num(a2_71725))); }); (t169801 / (num(b_71727) - num(a2_71725))); }))); (num(t169804) * num(({ const Value t169803 = ({ Value t169802 = made(SHAPE(1798), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t169802, get(N8_71721, NM(104), SITE(106705))); }); truthy(t169803) ? t169803 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_71729))); (t169806 * (truthy(({ const bool t169805 = less(get(N8_71721, NM(489), SITE(106706)), Value(0.3), 1); t169805 ? Value(t169805) : get(N8_71721, NM(561), SITE(106707)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_2194, undefined, t169799, uint32_t(3)); });
}
// can 70728
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72214 = c[0]; Value a2_72215 = c[1]; Value x_72216 = c[2]; Value y_72217 = c[3]; Value m3_72218 = c[4]; Value t_72219 = c[5]; Value line10_72220 = c[6]; 
return ({ const Value t170704 = ({ const Value t170703[] = {K2_72214, a2_72215, x_72216, y_72217, m3_72218, line10_72220}; call(G.pen2_2212, undefined, t170703, uint32_t(6)); }); ({ const Value t170705[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t170706[] = {({ const Value t170707 = get(a2_72215, NM(512), SITE(107387)); truthy(t170707) ? t170707 : TX(1277); })}; call(t_72219, undefined, t170706, uint32_t(1)); })}; invoke(t170704, NM(476), SITE(107388), t170705, uint32_t(5)); }); });
}
// net 72552
Value w11766(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2489;
}
// size 73412
Value w11902(const Call& c) { (void)c;     Value q2_73473 = c[0]; 
return Value(({ Value t173007 = get(get(q2_73473, NM(907), SITE(108530)), NM(29), SITE(108531)); (num(t173007) * num(get(get(q2_73473, NM(907), SITE(108532)), NM(42), SITE(108533)))); }));
}
// place2 73460
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73478 = c[0]; 
double d_73479 = ({ Value t173025 = get(get(get(K2_73478, NM(602), SITE(108552)), NM(575), SITE(108553)), NM(608), SITE(108554)); (num(t173025) - num(get(K2_73478, NM(603), SITE(108555)))); });
(void)(d_73479 = ({ double t173028 = d_73479; (t173028 - ({ double t173027 = G.TAU25_2291; (t173027 * Jround(({ double t173026 = d_73479; (t173026 / G.TAU25_2291); }))); })); }));
Value q2_73480 = ({ const Value t173029[] = {Value(d_73479), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173029, uint32_t(3)); }); Value round14_73481 = get(get(K2_73478, NM(268), SITE(108556)), NM(15), SITE(108557));
return made(SHAPE(1831), {Value(d_73479), ({ Value t173033 = ({ Value t173031 = get(get(K2_73478, NM(476), SITE(108558)), NM(7), SITE(108559)); add(t173031, Value((({ Value t173030 = get(K2_73478, NM(595), SITE(108560)); (num(t173030) - num(get(get(K2_73478, NM(476), SITE(108561)), NM(7), SITE(108562)))); }) / 2.0))); }); add(t173033, Value(({ Value t173032 = get(K2_73478, NM(116), SITE(108563)); (num(t173032) * (truthy(round14_73481) ? d_73479 : std::tan(num(q2_73480)))); }))); }), Value(({ Value t173037 = get(K2_73478, NM(856), SITE(108564)); (num(t173037) - ({ double t173036 = ({ Value t173035 = get(K2_73478, NM(116), SITE(108565)); (num(t173035) * std::tan(num(({ const Value t173034[] = {get(get(get(K2_73478, NM(602), SITE(108566)), NM(575), SITE(108567)), NM(605), SITE(108568)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173034, uint32_t(3)); })))); }); (t173036 / (truthy(round14_73481) ? 1.0 : std::cos(num(q2_73480)))); })); })), Value((1.0 - num(({ const Value t173038[] = {Value(std::fabs(d_73479)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173038, uint32_t(3)); }))))});
}
// work 74192
Value w11941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2332, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_73632 = get(_Heaven_73521->v, NM(1155), SITE(109039));
double left_73633 = (truthy(rush2_73632) ? 300000.0 : (({ Value t173482 = get(self, NM(126), SITE(109041)); less(t173482, ({ const Value t173481 = get(self, NM(1314), SITE(109042)); truthy(t173481) ? t173481 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2325) : (({ Value t173480 = get(self, NM(126), SITE(109040)); less(t173480, Value(G.WARM10_2326), 0); }) ? G.START2_2325 : G.STEADY_2324))); double guard2_73634 = 0.0;
while ((less(get(self, NM(3159), SITE(109043)), Value(0.0), 1) && (left_73633 > 0.0))) {
{
(void)call(G.tileRow_2262, undefined, nullptr, uint32_t(0));
({ const Value t173483 = self; const Value t173485 = get(t173483, NM(3159), SITE(109044)); const double t173486 = (num(t173485) - 1.0); set(t173483, NM(3159), Value(t173486), SITE(109045)); t173486; });
(void)(left_73633 = (left_73633 - 420.0));
}
}
if (truthy(get(self, NM(3159), SITE(109046)))) {
{
(void)({ const bool t173487 = true; set(self, NM(1132), Value(t173487), SITE(109047)); t173487; });
return undefined;
}
}
if ((!truthy(get(self, NM(2133), SITE(109048))) && !truthy(get(self, NM(3158), SITE(109049))))) {
{
for (Walk t173488(({ const Value t173489 = get(self, NM(663), SITE(109050)); invoke(t173489, NM(1411), SITE(109051), nullptr, uint32_t(0)); })); t173488.next();) { Value q2_73635 = t173488.now();
if (truthy(({ const Value t173499 = ({ const Value t173497 = ({ const Value t173495 = ({ const Value t173491 = ({ const Value t173490 = get(q2_73635, NM(60), SITE(109052)); !truthy(t173490) ? t173490 : Value(!truthy(get(q2_73635, NM(129), SITE(109053)))); }); !truthy(t173491) ? t173491 : get(q2_73635, NM(907), SITE(109054)); }); !truthy(t173495) ? t173495 : Value(({ Value t173494 = ({ const Value t173492 = self; ({ const Value t173493[] = {q2_73635}; invoke(t173492, NM(3169), SITE(109055), t173493, uint32_t(1)); }); }); !equal(t173494, get(q2_73635, NM(655), SITE(109056))); })); }); !truthy(t173497) ? t173497 : Value(({ Value t173496 = get(q2_73635, NM(3166), SITE(109057)); less(t173496, Value((num(get(self, NM(126), SITE(109058))) - 1.0)), 3); })); }); !truthy(t173499) ? t173499 : Value(({ Value t173498 = get(self, NM(1567), SITE(109059)); less(t173498, Value((G.MOST7_2327 * 1.1)), 0); })); }))) {
{
(void)({ const Value t173500 = self; ({ const Value t173501[] = {q2_73635}; invoke(t173500, NM(113), SITE(109060), t173501, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2133), SITE(109061))) && !truthy(get(self, NM(3158), SITE(109062))))) {
{
for (Walk t173502(({ const Value t173503 = get(self, NM(663), SITE(109063)); invoke(t173503, NM(1411), SITE(109064), nullptr, uint32_t(0)); })); t173502.next();) { Value q2_73636 = t173502.now();
if (truthy(({ const Value t173511 = ({ const Value t173509 = ({ const Value t173507 = ({ const Value t173505 = ({ const Value t173504 = get(q2_73636, NM(60), SITE(109065)); !truthy(t173504) ? t173504 : Value(!truthy(get(q2_73636, NM(129), SITE(109066)))); }); !truthy(t173505) ? t173505 : get(q2_73636, NM(907), SITE(109067)); }); !truthy(t173507) ? t173507 : Value(({ Value t173506 = get(q2_73636, NM(3166), SITE(109068)); less(t173506, Value((num(get(self, NM(126), SITE(109069))) - 1.0)), 3); })); }); !truthy(t173509) ? t173509 : Value((({ Value t173508 = get(self, NM(502), SITE(109070)); (num(t173508) - num(get(q2_73636, NM(1316), SITE(109071)))); }) > 1.5)); }); !truthy(t173511) ? t173511 : Value(({ Value t173510 = get(self, NM(1567), SITE(109072)); less(t173510, Value((G.MOST7_2327 * 0.8)), 0); })); }))) {
{
(void)({ const Value t173512 = self; ({ const Value t173513[] = {q2_73636}; invoke(t173512, NM(113), SITE(109073), t173513, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t173514 = !truthy(get(self, NM(2133), SITE(109074))); !t173514 ? Value(t173514) : get(self, NM(3158), SITE(109075)); }))) {
{
Value q2_73637 = get(self, NM(3158), SITE(109076));
(void)({ const Value t173518 = made(SHAPE(1845), {q2_73637, ({ const Value t173515[] = {get(q2_73637, NM(83), SITE(109077)), get(q2_73637, NM(863), SITE(109078)), get(q2_73637, NM(1252), SITE(109079)), get(q2_73637, NM(492), SITE(109080)), get(q2_73637, NM(2861), SITE(109081)), ({ const Value t173516 = self; ({ const Value t173517[] = {q2_73637, get(q2_73637, NM(655), SITE(109082))}; invoke(t173516, NM(3170), SITE(109083), t173517, uint32_t(2)); }); })}; call(G.shape5_7538, undefined, t173515, uint32_t(6)); })}); set(self, NM(2133), t173518, SITE(109084)); t173518; });
}
}
if (truthy(({ const bool t173519 = !truthy(get(self, NM(3157), SITE(109085))); !t173519 ? Value(t173519) : get(self, NM(456), SITE(109086)); }))) {
(void)({ const Value t173520 = made(SHAPE(1843), {get(self, NM(456), SITE(109087)), Value(0.0)}); set(self, NM(3157), t173520, SITE(109088)); t173520; });
}
if (truthy(get(self, NM(3157), SITE(109089)))) {
{
Value d_73638 = get(self, NM(3157), SITE(109090)); Value q2_73639 = get(d_73638, NM(806), SITE(109091)); double all6_73640 = ({ Value t173521 = get(q2_73639, NM(863), SITE(109092)); (num(t173521) * num(get(q2_73639, NM(1252), SITE(109093)))); });
if (!truthy(get(d_73638, NM(1248), SITE(109094)))) {
{
(void)({ const Value t173522 = self; ({ const Value t173523[] = {q2_73639}; invoke(t173522, NM(190), SITE(109095), t173523, uint32_t(1)); }); });
(void)({ const Value t173524 = get(self, NM(3160), SITE(109096)); set(d_73638, NM(3160), t173524, SITE(109097)); t173524; });
(void)({ const Value t173527 = ({ const Value t173525 = self; ({ const Value t173526[] = {q2_73639}; invoke(t173525, NM(931), SITE(109098), t173526, uint32_t(1)); }); }); set(d_73638, NM(1248), t173527, SITE(109099)); t173527; });
(void)({ const Value t173531 = ({ const Value t173528 = self; ({ const Value t173529[] = {q2_73639, ({ const Value t173530 = rush2_73632; truthy(t173530) ? t173530 : get(self, NM(485), SITE(109100)); })}; invoke(t173528, NM(654), SITE(109101), t173529, uint32_t(2)); }); }); set(d_73638, NM(125), t173531, SITE(109102)); t173531; });
}
}
double to2_73641 = Jmin(all6_73640, num(({ Value t173537 = get(d_73638, NM(495), SITE(109103)); add(t173537, Value(({ double t173536 = (truthy(({ const Value t173534 = rush2_73632; truthy(t173534) ? t173534 : Value(({ Value t173533 = get(self, NM(126), SITE(109104)); less(t173533, ({ const Value t173532 = get(self, NM(1314), SITE(109105)); truthy(t173532) ? t173532 : Value(0.0); }), 0); })); })) ? all6_73640 : 0.0); Jmax(t173536, (({ Value t173535 = get(self, NM(126), SITE(109106)); less(t173535, Value(G.WARM10_2326), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_73638, NM(1248), SITE(109107)))) {
(void)({ const Value t173538[] = {get(q2_73639, NM(60), SITE(109108)), get(q2_73639, NM(129), SITE(109109)), get(d_73638, NM(125), SITE(109110)), get(get(d_73638, NM(1248), SITE(109111)), NM(235), SITE(109112)), get(self, NM(3160), SITE(109113)), get(self, NM(1869), SITE(109114)), get(d_73638, NM(495), SITE(109115)), Value(to2_73641)}; call(G.tint3_7539, undefined, t173538, uint32_t(8)); });
}
(void)(left_73633 = ({ double t173539 = left_73633; (t173539 - ((to2_73641 - num(get(d_73638, NM(495), SITE(109116)))) * 0.012)); }));
(void)({ const double t173540 = to2_73641; set(d_73638, NM(495), Value(t173540), SITE(109117)); t173540; });
if ((to2_73641 >= all6_73640)) {
{
(void)({ const Value t173541 = self; ({ const Value t173542[] = {q2_73639, d_73638}; invoke(t173541, NM(233), SITE(109118), t173542, uint32_t(2)); }); });
(void)({ const Value t173543 = null; set(self, NM(3157), t173543, SITE(109119)); t173543; });
}
}
}
}
while (truthy(({ const Value t173546 = ({ const Value t173544 = get(self, NM(2133), SITE(109120)); !truthy(t173544) ? t173544 : Value((left_73633 > 0.0)); }); !truthy(t173546) ? t173546 : Value((({ const double t173545 = guard2_73634; guard2_73634 = (t173545 + 1.0); t173545; }) < 4000.0)); }))) {
{
Value j_73642 = get(self, NM(2133), SITE(109121)); Value r4_73643 = ({ const Value t173547 = get(j_73642, NM(127), SITE(109122)); invoke(t173547, NM(113), SITE(109123), nullptr, uint32_t(0)); });
if (!truthy(get(r4_73643, NM(1072), SITE(109124)))) {
{
(void)(left_73633 = ({ double t173549 = left_73633; (t173549 - ({ Value t173548 = get(r4_73643, NM(114), SITE(109125)); (num(t173548) * num(get(get(get(j_73642, NM(806), SITE(109126)), NM(1057), SITE(109127)), NM(781), SITE(109128)))); })); }));
continue;
}
}
Value q2_73644 = get(j_73642, NM(806), SITE(109129));
(void)({ const Value t173550 = self; const Value t173552 = get(t173550, NM(1567), SITE(109130)); const Value t173553 = add(t173552, Value(({ Value t173554 = get(q2_73644, NM(863), SITE(109131)); (num(t173554) * num(get(q2_73644, NM(1252), SITE(109132)))); }))); set(t173550, NM(1567), t173553, SITE(109133)); t173553; });
if (truthy(get(j_73642, NM(113), SITE(109134)))) {
{
(void)({ const Value t173555 = get(r4_73643, NM(114), SITE(109135)); set(q2_73644, NM(129), t173555, SITE(109136)); t173555; });
(void)({ const Value t173556 = get(j_73642, NM(655), SITE(109137)); set(q2_73644, NM(3165), t173556, SITE(109138)); t173556; });
(void)({ const double t173557 = 0.0; set(q2_73644, NM(125), Value(t173557), SITE(109139)); t173557; });
(void)({ const Value t173558 = get(self, NM(502), SITE(109140)); set(q2_73644, NM(123), t173558, SITE(109141)); t173558; });
}
} else {
{
(void)({ const Value t173559 = get(r4_73643, NM(114), SITE(109142)); set(q2_73644, NM(60), t173559, SITE(109143)); t173559; });
(void)({ const Value t173560 = get(self, NM(126), SITE(109144)); set(q2_73644, NM(81), t173560, SITE(109145)); t173560; });
}
}
(void)({ const Value t173561 = null; set(self, NM(2133), t173561, SITE(109146)); t173561; });
}
}
(void)({ const bool t173566 = !!truthy(({ const Value t173565 = ({ const Value t173563 = ({ const Value t173562 = get(self, NM(3158), SITE(109147)); truthy(t173562) ? t173562 : get(self, NM(3157), SITE(109148)); }); truthy(t173563) ? t173563 : get(self, NM(456), SITE(109149)); }); truthy(t173565) ? t173565 : ({ const Value t173564 = get(self, NM(2133), SITE(109150)); !truthy(t173564) ? t173564 : Value(!truthy(get(get(self, NM(2133), SITE(109151)), NM(113), SITE(109152)))); }); })); set(self, NM(1132), Value(t173566), SITE(109153)); t173566; });
if (truthy(({ const Value t173570 = ({ const Value t173568 = get(self, NM(1132), SITE(109154)); !truthy(t173568) ? t173568 : Value(({ Value t173567 = get(self, NM(126), SITE(109155)); less(t173567, get(self, NM(1081), SITE(109156)), 0); })); }); !truthy(t173570) ? t173570 : Value(({ Value t173569 = get(self, NM(1314), SITE(109157)); less(t173569, get(self, NM(126), SITE(109158)), 1); })); }))) {
(void)({ const Value t173571 = add(get(self, NM(126), SITE(109159)), Value(3.0)); set(self, NM(1314), t173571, SITE(109160)); t173571; });
}
(void)({ const Value t173572 = null; set(self, NM(3158), t173572, SITE(109161)); t173572; });
(void)({ const double t173573 = 0.0; set(self, NM(2526), Value(t173573), SITE(109162)); t173573; });
(void)({ const Value t173574 = null; set(self, NM(456), t173574, SITE(109163)); t173574; });
(void)({ const double t173575 = 0.0; set(self, NM(1236), Value(t173575), SITE(109164)); t173575; });
if (((Jmod(num(get(self, NM(126), SITE(109165))), 40.0) == 0.0) || ({ Value t173576 = get(self, NM(1567), SITE(109166)); less(t173576, Value(G.MOST7_2327), 1); }))) {
{
for (Walk t173577(get(self, NM(663), SITE(109167))); t173577.next();) { const Value t173578 = listOf(t173577.now()); Value k_73645 = element(t173578, 0.0); Value q2_73646 = element(t173578, 1.0);
if (({ Value t173581 = get(q2_73646, NM(3166), SITE(109168)); less(t173581, Value(({ Value t173580 = get(self, NM(126), SITE(109169)); (num(t173580) - (({ Value t173579 = get(self, NM(1567), SITE(109170)); less(t173579, Value(G.MOST7_2327), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t173582 = self; ({ const Value t173583[] = {k_73645, q2_73646}; invoke(t173582, NM(1122), SITE(109171), t173583, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// step 75199
Value w11981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73841 = c[0]; Value t174322 = c[1]; if (t174322.undef()) t174322 = Value(object()); const Value t174323 = t174322; needObject(t174323); Value t174324 = get(t174323, NM(103), SITE(109878)); if (t174324.undef()) t174324 = Value(0.0); Value s2_73842 = t174324; Value t174325 = get(t174323, NM(296), SITE(109879)); if (t174325.undef()) t174325 = Value(0.0); Value v_73843 = t174325; Value t174326 = get(t174323, NM(174), SITE(109880)); if (t174326.undef()) t174326 = Value(12.0); Value t_73844 = t174326; Value t174327 = get(t174323, NM(1715), SITE(109881)); if (t174327.undef()) t174327 = Value(1.0); Value rate_73845 = t174327; Value t174328 = get(t174323, NM(271), SITE(109882)); if (t174328.undef()) t174328 = Value(0.0); Value side8_73846 = t174328; 
if (truthy(get(self, NM(294), SITE(109883)))) {
{
(void)({ const Value t174331 = ({ const Value t174329 = get(self, NM(500), SITE(109884)); ({ const Value t174330[] = {s2_73842, t_73844}; invoke(t174329, NM(81), SITE(109885), t174330, uint32_t(2)); }); }); set(self, NM(1286), t174331, SITE(109886)); t174331; });
return get(self, NM(1286), SITE(109887));
}
}
(void)(dt_73841 = ({ const Value t174332[] = {dt_73841, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t174332, uint32_t(3)); }));
{
double e_73852 = (truthy(get(self, NM(1390), SITE(109888))) ? 1.0 : (1.0 - std::exp(((-num(dt_73841)) / 0.9)))); Value k_73853 = get(self, NM(83), SITE(109889));
for (Keys t174333(get(self, NM(3163), SITE(109890))); t174333.next();) { Value q2_73855 = t174333.now();
(void)({ const Value t174334 = get(self, NM(3163), SITE(109891)); const Value t174335 = q2_73855; const Value t174336 = element(t174334, t174335); const Value t174337 = add(t174336, Value((({ Value t174338 = element(get(self, NM(484), SITE(109892)), q2_73855); (num(t174338) - num(element(get(self, NM(3163), SITE(109893)), q2_73855))); }) * e_73852))); put(t174334, t174335, t174337); t174337; });
}
double e2_73854 = (truthy(get(self, NM(1390), SITE(109894))) ? 1.0 : (1.0 - std::exp(((-num(dt_73841)) / 4.0))));
if (truthy(k_73853)) {
(void)({ const Value t174339 = get(self, NM(3176), SITE(109895)); const Value t174340 = Value(0.0); const Value t174341 = element(t174339, t174340); const Value t174342 = add(t174341, Value(({ double t174344 = ({ Value t174343 = element(get(element(G.SKIES_2305, k_73853), NM(186), SITE(109896)), 0.0); (num(t174343) - num(element(get(self, NM(3176), SITE(109897)), 0.0))); }); (t174344 * (less(element(get(self, NM(3176), SITE(109898)), 1.0), Value(0.001), 0) ? 1.0 : e2_73854)); }))); put(t174339, t174340, t174342); t174342; });
}
(void)({ const Value t174345 = get(self, NM(3176), SITE(109899)); const Value t174346 = Value(1.0); const Value t174347 = element(t174345, t174346); const Value t174348 = add(t174347, Value((({ double t174349 = (truthy(k_73853) ? 1.0 : 0.0); (t174349 - num(element(get(self, NM(3176), SITE(109900)), 1.0))); }) * e2_73854))); put(t174345, t174346, t174348); t174348; });
}
(void)({ const Value t174350 = self; const Value t174352 = get(t174350, NM(502), SITE(109901)); const Value t174353 = add(t174352, dt_73841); set(t174350, NM(502), t174353, SITE(109902)); t174353; });
(void)({ const Value t174354 = self; const Value t174356 = get(t174354, NM(1236), SITE(109903)); const Value t174357 = add(t174356, dt_73841); set(t174354, NM(1236), t174357, SITE(109904)); t174357; });
(void)({ const double t174359 = Jmax(0.0, ({ Value t174358 = get(self, NM(1292), SITE(109905)); (num(t174358) - num(dt_73841)); })); set(self, NM(1292), Value(t174359), SITE(109906)); t174359; });
double way4_73847 = (num(s2_73842) - num(get(self, NM(103), SITE(109907))));
(void)({ const Value t174360 = s2_73842; set(self, NM(103), t174360, SITE(109908)); t174360; });
(void)({ const Value t174361 = t_73844; set(self, NM(174), t174361, SITE(109909)); t174361; });
(void)({ const Value t174362 = v_73843; set(self, NM(296), t174362, SITE(109910)); t174362; });
if (less(get(self, NM(125), SITE(109911)), Value(1.0), 0)) {
(void)({ const double t174365 = Jmin(1.0, num(({ Value t174364 = get(self, NM(125), SITE(109912)); add(t174364, Value(({ Value t174363 = dt_73841; (num(t174363) / num(get(self, NM(527), SITE(109913)))); }))); }))); set(self, NM(125), Value(t174365), SITE(109914)); t174365; });
}
{
double k_73856 = (truthy(get(self, NM(1567), SITE(109915))) ? 1.0 : 0.0); double e_73857 = (num(dt_73841) / 9.0);
(void)({ const Value t174368 = (truthy(get(self, NM(1390), SITE(109918))) ? Value(k_73856) : ({ Value t174367 = get(self, NM(1308), SITE(109916)); add(t174367, ({ const Value t174366[] = {Value((k_73856 - num(get(self, NM(1308), SITE(109917))))), Value((-e_73857)), Value(e_73857)}; call(G.clamp4_264, undefined, t174366, uint32_t(3)); })); })); set(self, NM(1308), t174368, SITE(109919)); t174368; });
}
(void)({ const double t174370 = Jmax(0.0, ({ Value t174369 = get(self, NM(1155), SITE(109920)); (num(t174369) - num(dt_73841)); })); set(self, NM(1155), Value(t174370), SITE(109921)); t174370; });
(void)({ const Value t174371 = self; ({ const Value t174372[] = {dt_73841, Value(way4_73847)}; invoke(t174371, NM(3198), SITE(109922), t174372, uint32_t(2)); }); });
Value o_73848 = ({ const Value t174373 = get(self, NM(500), SITE(109923)); ({ const Value t174374[] = {s2_73842, t_73844}; invoke(t174373, NM(81), SITE(109924), t174374, uint32_t(2)); }); });
Value R6_73849 = ({ const Value t174378 = ({ Value t174376; t174376 = ({ const Value t174377 = get(get(self, NM(104), SITE(109925)), NM(675), SITE(109926)); if (t174377.none()) goto L174375; element(t174377, get(o_73848, NM(650), SITE(109927))); }); L174375: t174376; }); truthy(t174378) ? t174378 : Value(object()); });
(void)({ const double t174379 = (truthy(get(R6_73849, NM(744), SITE(109928))) ? 1.0 : 0.0); set(self, NM(744), Value(t174379), SITE(109929)); t174379; });
(void)({ const Value t174381 = (equal(get(self, NM(219), SITE(109933)), TX(3548)) ? get(o_73848, NM(490), SITE(109930)) : ({ const Value t174380 = get(self, NM(2668), SITE(109931)); !t174380.none() ? t174380 : get(o_73848, NM(490), SITE(109932)); })); set(self, NM(2668), t174381, SITE(109934)); t174381; });
(void)({ const Value t174383 = ({ const Value t174382 = get(o_73848, NM(1750), SITE(109935)); !t174382.none() ? t174382 : get(o_73848, NM(490), SITE(109936)); }); set(self, NM(766), t174383, SITE(109937)); t174383; });
if (({ Value t174384 = get(self, NM(3174), SITE(109938)); equal(t174384, Value(G.RANDOM_2339)); })) {
{
if (truthy(get(self, NM(3182), SITE(109939)))) {
{
(void)({ const Value t174385 = self; ({ const Value t174386[] = {(equal(get(self, NM(3182), SITE(109941)), Value(1.0)) ? Value(0.0) : get(self, NM(3182), SITE(109940)))}; invoke(t174385, NM(1285), SITE(109942), t174386, uint32_t(1)); }); });
(void)(o_73848 = ({ const Value t174387 = get(self, NM(500), SITE(109943)); ({ const Value t174388[] = {s2_73842, t_73844}; invoke(t174387, NM(81), SITE(109944), t174388, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174389 = self; ({ const Value t174390[] = {dt_73841, rate_73845}; invoke(t174389, NM(1830), SITE(109945), t174390, uint32_t(2)); }); });
}
}
}
(void)({ const Value t174391 = self; ({ const Value t174392[] = {dt_73841, o_73848}; invoke(t174391, NM(3199), SITE(109946), t174392, uint32_t(2)); }); });
if (truthy(get(self, NM(1390), SITE(109947)))) {
{
(void)({ const bool t174393 = false; set(self, NM(1390), Value(t174393), SITE(109948)); t174393; });
for (Keys t174394(get(self, NM(640), SITE(109949))); t174394.next();) { Value k_73858 = t174394.now();
(void)({ const double t174395 = 0.0; put(get(self, NM(640), SITE(109950)), k_73858, Value(t174395)); t174395; });
}
{ double i_73859 = 0.0;
for (; (i_73859 < 160.0); (i_73859 = (i_73859 + 1.0))) {
(void)({ const Value t174397 = self; ({ const Value t174398[] = {Value(3.0), o_73848, Value(12.0)}; invoke(t174397, NM(3200), SITE(109951), t174398, uint32_t(3)); }); });
} }
(void)(o_73848 = ({ const Value t174399 = get(self, NM(500), SITE(109952)); ({ const Value t174400[] = {s2_73842, t_73844}; invoke(t174399, NM(81), SITE(109953), t174400, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174401 = self; ({ const Value t174402[] = {Value(({ Value t174403 = dt_73841; (num(t174403) * (less(get(self, NM(1155), SITE(109954)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_73848, rate_73845}; invoke(t174401, NM(3200), SITE(109955), t174402, uint32_t(3)); }); });
}
{
Value F6_73860 = get(self, NM(1502), SITE(109956));
(void)({ const double t174404 = Jmax(0.2, num(get(F6_73860, NM(578), SITE(109957)))); set(self, NM(1386), Value(t174404), SITE(109958)); t174404; });
(void)({ const double t174405 = (0.62 * (0.22 + (0.4 * num(get(F6_73860, NM(1369), SITE(109959)))))); set(self, NM(1919), Value(t174405), SITE(109960)); t174405; });
(void)({ const double t174406 = Jmax(4.0, num(get(F6_73860, NM(578), SITE(109961)))); set(self, NM(617), Value(t174406), SITE(109962)); t174406; });
(void)({ const double t174408 = ({ Value t174407 = get(o_73848, NM(370), SITE(109963)); (num(t174407) - num(get(o_73848, NM(694), SITE(109964)))); }); set(self, NM(123), Value(t174408), SITE(109965)); t174408; });
}
(void)({ const Value t174409 = o_73848; set(self, NM(1286), t174409, SITE(109966)); t174409; });
double a2_73850 = ({ Value t174410 = get(o_73848, NM(489), SITE(109967)); (num(t174410) * (1.0 - num(get(o_73848, NM(1102), SITE(109968))))); }); double b_73851 = ({ Value t174411 = get(o_73848, NM(489), SITE(109969)); (num(t174411) * num(get(o_73848, NM(1102), SITE(109970)))); });
(void)({ const Value t174412 = get(o_73848, NM(531), SITE(109971)); set(self, NM(1090), t174412, SITE(109972)); t174412; });
(void)({ const Value t174420 = ({ const Value t174413[] = {Value((1.0 - ({ double t174419 = ({ double t174418 = ({ double t174416 = ({ double t174414 = (((1.0 - (0.17 * Jpow(a2_73850, 1.2))) * (1.0 - (0.3 * b_73851))) * (1.0 - (0.26 * num(get(o_73848, NM(1385), SITE(109973)))))); (t174414 * (1.0 - (0.2 * num(get(o_73848, NM(3171), SITE(109974)))))); }); (t174416 * (1.0 - (0.3 * num(({ const Value t174415[] = {get(o_73848, NM(1278), SITE(109975)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174415, uint32_t(3)); }))))); }); (t174418 * (1.0 - (0.45 * (1.0 - num(({ const Value t174417[] = {get(o_73848, NM(531), SITE(109976)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t174417, uint32_t(3)); })))))); }); (t174419 * (1.0 - (0.1 * num(get(o_73848, NM(1368), SITE(109977)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t174413, uint32_t(3)); }); set(self, NM(746), t174420, SITE(109978)); t174420; });
(void)({ const Value t174421 = self; const Value t174423 = get(t174421, NM(3012), SITE(109979)); const Value t174424 = add(t174423, Value(({ double t174427 = ({ Value t174426 = ({ const Value t174425[] = {Value((num(get(o_73848, NM(271), SITE(109980))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t174425, uint32_t(3)); }); (num(t174426) - num(get(self, NM(3012), SITE(109981)))); }); (t174427 * (1.0 - std::exp(((-num(dt_73841)) * 2.2)))); }))); set(t174421, NM(3012), t174424, SITE(109982)); t174424; });
(void)({ const Value t174430 = ({ const Value t174428 = self; ({ const Value t174429[] = {s2_73842, side8_73846}; invoke(t174428, NM(176), SITE(109983), t174429, uint32_t(2)); }); }); set(self, NM(3201), t174430, SITE(109984)); t174430; });
return o_73848;
}
// when 75572
Value w12001(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73981 = c[0]; 
return Value(({ Value t174789 = ({ const Value t174787[] = {get(q2_73981, NM(268), SITE(110271)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t174787, uint32_t(3)); }); (num(t174789) * num(({ const Value t174788[] = {get(q2_73981, NM(489), SITE(110272)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t174788, uint32_t(3)); }))); }));
}
// when 75578
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73987 = c[0]; 
return ({ const Value t174798[] = {get(q2_73987, NM(268), SITE(110280)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t174798, uint32_t(3)); });
}
// P15 75981
Value w12045(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74164 = c.fn->held_()[0]; const Value y_74165 = c.fn->held_()[1];  Value col_74187 = c[0]; Value a2_74188 = c[1]; 
return ({ const Value t175434 = self; ({ const Value t175435[] = {K2_74164, get(y_74165, NM(493), SITE(110784)), col_74187, a2_74188}; invoke(t175434, NM(193), SITE(110785), t175435, uint32_t(4)); }); });
}
// sack 78654
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value p_75817 = c[0]; Value t179081 = c[1]; if (t179081.undef()) t179081 = Value(0.55); Value h4_75818 = t179081; 
(void)({ const Value t179082 = p_75817; ({ const Value t179083[] = {glue({TX(89), Value(((-num(h4_75818)) * 0.36)), TX(12304), Value(((-num(h4_75818)) * 0.46)), TX(67), Value((num(h4_75818) * 0.5)), TX(67), Value(((-num(h4_75818)) * 0.22)), TX(67), Value((num(h4_75818) * 0.82)), TX(473), Value(((-num(h4_75818)) * 0.28)), TX(67), h4_75818, TX(2089), Value((num(h4_75818) * 0.28)), TX(473), Value((num(h4_75818) * 0.22)), TX(67), Value((num(h4_75818) * 0.82)), TX(393), Value((num(h4_75818) * 0.46)), TX(67), Value((num(h4_75818) * 0.5)), TX(67), Value((num(h4_75818) * 0.36)), TX(11858)}), TX(12305), G.INK5_2470, Value(0.01)}; invoke(t179082, NM(550), SITE(113496), t179083, uint32_t(4)); }); });
{ double n3_75819 = 0.0;
for (; (n3_75819 < 5.0); (n3_75819 = (n3_75819 + 1.0))) {
(void)({ const Value t179085 = p_75817; ({ const Value t179086[] = {listed({listed({Value(((-num(h4_75818)) * 0.34)), Value((num(h4_75818) * (0.12 + (n3_75819 * 0.15))))}), listed({Value((num(h4_75818) * 0.34)), Value((num(h4_75818) * (0.1 + (n3_75819 * 0.15))))})}), TX(12306), Value(0.007)}; invoke(t179085, NM(117), SITE(113497), t179086, uint32_t(3)); }); });
} }
(void)({ const Value t179087 = p_75817; ({ const Value t179088[] = {TX(12307), Value(0.0), Value((num(h4_75818) * 0.34)), Value((num(h4_75818) * 0.18)), TX(12308)}; invoke(t179087, NM(174), SITE(113498), t179088, uint32_t(5)); }); });
for (Walk t179089(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179089.next();) { const Value t179090 = listOf(t179089.now()); Value a2_75820 = element(t179090, 0.0); Value b_75821 = element(t179090, 1.0);
(void)({ const Value t179091 = p_75817; ({ const Value t179092[] = {Value((num(a2_75820) * num(h4_75818))), Value((num(b_75821) * num(h4_75818))), Value(function(w12303, "", 1, {h4_75818}, 2))}; invoke(t179091, NM(664), SITE(113499), t179092, uint32_t(3)); }); });
}
return undefined;
}
// shore 81386
Value w12459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76638 = c[0]; Value z_76639 = c[1]; Value h4_76640 = c[2]; 
Value w_76641 = get(self, NM(4), SITE(114483));
if ((({ Value t180673 = get(self, NM(1240), SITE(114484)); equal(t180673, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76638) - num(get(self, NM(1240), SITE(114485))))) > 2000.0))) {
{
(void)({ const Value t180674 = X_76638; set(self, NM(1240), t180674, SITE(114486)); t180674; });
Value l_76642 = ({ const Value t180675 = w_76641; ({ const Value t180676[] = {Value((num(X_76638) - 5200.0)), add(X_76638, Value(5200.0)), TX(616)}; invoke(t180675, NM(100), SITE(114487), t180676, uint32_t(3)); }); });
(void)({ const Value t180679 = ({ const Value t180677 = l_76642; ({ const Value t180678[] = {Value(function(w12460, "", 1, {}, 2))}; invoke(t180677, NM(70), SITE(114488), t180678, uint32_t(1)); }); }); set(self, NM(1700), t180679, SITE(114489)); t180679; });
(void)({ const Value t180682 = ({ const Value t180680 = l_76642; ({ const Value t180681[] = {Value(function(w12461, "", 1, {}, 2))}; invoke(t180680, NM(70), SITE(114490), t180681, uint32_t(1)); }); }); set(self, NM(530), t180682, SITE(114491)); t180682; });
}
}
if (truthy(({ const bool t180683 = less(z_76639, Value(620.0), 0); !t180683 ? Value(t180683) : get(get(w_76641, NM(104), SITE(114492)), NM(1064), SITE(114493)); }))) {
for (Walk t180684(get(self, NM(1700), SITE(114494))); t180684.next();) { Value i_76645 = t180684.now();
{
double q2_76646 = (1.0 - num(({ const Value t180685[] = {Value(std::fabs((num(X_76638) - num(get(i_76645, NM(103), SITE(114495)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t180685, uint32_t(3)); })));
if ((q2_76646 > 0.0)) {
(void)(h4_76640 = ({ const Value t180686[] = {h4_76640, Value(({ Value t180690 = h4_76640; Jmin(num(t180690), ({ double t180689 = (num(({ const Value t180687 = w_76641; ({ const Value t180688[] = {get(i_76645, NM(103), SITE(114496))}; invoke(t180687, NM(42), SITE(114497), t180688, uint32_t(1)); }); })) - 2.2); (t180689 - (num(z_76639) * 0.0155)); })); })), Value(q2_76646)}; call(G.mix3_265, undefined, t180686, uint32_t(3)); }));
}
}
}
}
return h4_76640;
}
// lakeferry 86971
Value w12540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77168 = c[0]; Value i_77169 = c[1]; Value T6_77170 = c[2]; 
for (Walk t181754(listed({Value(0.0), Value(1.0)})); t181754.next();) { Value e_77171 = t181754.now();
{
(void)({ const Value t181755 = get(K2_77168, NM(186), SITE(115109)); invoke(t181755, NM(35), SITE(115110), nullptr, uint32_t(0)); });
Value A3_77172 = ({ const Value t181756[] = {K2_77168, i_77169, ({ Obj* t181757 = object(2); copyInto(t181757, T6_77170); t181757->put(NM(61), Value(function(w12541, "r", 1, {T6_77170, e_77171}, 2))); Value{t181757}; }), Value((truthy(e_77171) ? 5.0 : 5.4)), Value(680.0), Value(({ double t181758 = Jmax(150.0, num(get(i_77169, NM(493), SITE(115111)))); (t181758 + (num(e_77171) * 34.0)); }))}; call(G.afloat2_2700, undefined, t181756, uint32_t(6)); });
if (truthy(A3_77172)) {
{
Value P15_77174 = ({ Value t181760 = get(A3_77172, NM(790), SITE(115112)); f477(K2_77168, t181760, made(SHAPE(272), {Value(({ Value t181759 = get(A3_77172, NM(370), SITE(115113)); (num(t181759) * (truthy(e_77171) ? (-1.0) : 1.0)); }))})); }); Value w_77175 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77171)) {
{
(void)({ const Value t181761 = P15_77174; ({ const Value t181762[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t181761, NM(562), SITE(115114), t181762, uint32_t(2)); }); });
(void)({ const Value t181763 = P15_77174; ({ const Value t181764[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t181763, NM(210), SITE(115115), t181764, uint32_t(3)); }); });
(void)({ const Value t181765 = P15_77174; ({ const Value t181766[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77175}; invoke(t181765, NM(562), SITE(115116), t181766, uint32_t(2)); }); });
(void)({ const Value t181767 = P15_77174; ({ const Value t181768[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77169, NM(492), SITE(115117)), Value(4.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181767, NM(569), SITE(115118), t181768, uint32_t(10)); }); });
(void)({ const Value t181769 = get(K2_77168, NM(186), SITE(115119)); invoke(t181769, NM(40), SITE(115120), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t181770[] = {K2_77168, P15_77174, Value((-26.0)), Value(40.0)}; call(G.wake3_2701, undefined, t181770, uint32_t(4)); });
(void)({ const Value t181771 = P15_77174; ({ const Value t181772[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77175}; invoke(t181771, NM(562), SITE(115121), t181772, uint32_t(2)); }); });
(void)({ const Value t181773 = P15_77174; ({ const Value t181774[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77172, NM(302), SITE(115122))))))}; invoke(t181773, NM(210), SITE(115123), t181774, uint32_t(3)); }); });
(void)({ const Value t181775 = P15_77174; ({ const Value t181776[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77175}; invoke(t181775, NM(476), SITE(115124), t181776, uint32_t(5)); }); });
(void)({ const Value t181777 = P15_77174; ({ const Value t181778[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77169, NM(492), SITE(115125)), made(SHAPE(513), {Value(1.0)})}; invoke(t181777, NM(569), SITE(115126), t181778, uint32_t(10)); }); });
(void)({ const Value t181779 = P15_77174; ({ const Value t181780[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77175}; invoke(t181779, NM(476), SITE(115127), t181780, uint32_t(5)); }); });
(void)({ const Value t181781 = P15_77174; ({ const Value t181782[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77169, NM(492), SITE(115128)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181781, NM(569), SITE(115129), t181782, uint32_t(10)); }); });
(void)({ const Value t181783 = P15_77174; ({ const Value t181784[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77175}; invoke(t181783, NM(562), SITE(115130), t181784, uint32_t(2)); }); });
(void)({ const Value t181785 = P15_77174; ({ const Value t181786[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t181785, NM(476), SITE(115131), t181786, uint32_t(5)); }); });
(void)({ const Value t181787 = P15_77174; ({ const Value t181788[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77174, NM(190), SITE(115132)), Value(0.9)}; invoke(t181787, NM(210), SITE(115133), t181788, uint32_t(3)); }); });
if ((less(get(get(K2_77168, NM(207), SITE(115134)), NM(630), SITE(115135)), Value((-2.0)), 1) && less(get(get(K2_77168, NM(501), SITE(115136)), NM(489), SITE(115137)), Value(0.2), 0))) {
{ double q2_77176 = 0.0;
for (; (q2_77176 < 8.0); (q2_77176 = (q2_77176 + 1.0))) {
(void)({ const Value t181790 = P15_77174; ({ const Value t181791[] = {Value(((-16.0) + (q2_77176 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t181792 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t181792, Jmod(q2_77176, 3.0)); }), Value(false)}; invoke(t181790, NM(476), SITE(115138), t181791, uint32_t(6)); }); });
} }
}
(void)({ const Value t181793[] = {K2_77168, P15_77174, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1168, undefined, t181793, uint32_t(5)); });
}
}
(void)({ const Value t181794 = get(K2_77168, NM(186), SITE(115139)); invoke(t181794, NM(40), SITE(115140), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87221
Value w12558(const Call& c) { (void)c;   const Value T6_77308 = c.fn->held_()[0];  Value q2_77311 = c[0]; 
return Value(({ double t182210 = (num(element(q2_77311, 1.0)) - 0.8); (t182210 - (1.4 * num(({ const Value t182208 = T6_77308; ({ const Value t182209[] = {Value(5.0), add(element(q2_77311, 0.0), Value(50.0))}; invoke(t182208, NM(61), SITE(115393), t182209, uint32_t(2)); }); })))); }));
}
// castlehotel 87351
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77404 = c[0]; Value i_77405 = c[1]; Value T6_77406 = c[2]; 
Value P15_77407 = ({ const Value t182480[] = {K2_77404, T6_77406, made(SHAPE(1565), {({ const Value t182481 = K2_77404; ({ const Value t182482[] = {Value(0.6), get(T6_77406, NM(302), SITE(115543))}; invoke(t182481, NM(34), SITE(115544), t182482, uint32_t(2)); }); }), Value((less(({ const Value t182483 = T6_77406; ({ const Value t182484[] = {Value(1.0)}; invoke(t182483, NM(61), SITE(115545), t182484, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t182480, uint32_t(3)); }); Value q2_77408 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77409 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t182485 = P15_77407; ({ const Value t182486[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77406, NM(1405), SITE(115546))}; invoke(t182485, NM(562), SITE(115547), t182486, uint32_t(2)); }); });
(void)({ const Value t182487 = P15_77407; ({ const Value t182488[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77408}; invoke(t182487, NM(476), SITE(115548), t182488, uint32_t(5)); }); });
(void)({ const Value t182489 = P15_77407; ({ const Value t182490[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77405, NM(492), SITE(115549))}; invoke(t182489, NM(569), SITE(115550), t182490, uint32_t(9)); }); });
(void)({ const Value t182491 = P15_77407; ({ const Value t182492[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t182493 = P15_77407; ({ const Value t182494[] = {s2_77409}; invoke(t182493, NM(565), SITE(115551), t182494, uint32_t(1)); }); })}; invoke(t182491, NM(562), SITE(115552), t182492, uint32_t(2)); }); });
for (Walk t182495(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t182495.next();) { const Value t182496 = listOf(t182495.now()); Value a2_77410 = element(t182496, 0.0); Value w_77411 = element(t182496, 1.0); Value h4_77412 = element(t182496, 2.0);
{
(void)({ const Value t182497 = P15_77407; ({ const Value t182498[] = {a2_77410, Value(6.0), w_77411, h4_77412, q2_77408}; invoke(t182497, NM(476), SITE(115553), t182498, uint32_t(5)); }); });
(void)({ const Value t182499 = P15_77407; ({ const Value t182500[] = {add(a2_77410, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77411) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77405, NM(492), SITE(115554)), a2_77410)}; invoke(t182499, NM(569), SITE(115555), t182500, uint32_t(9)); }); });
(void)({ const Value t182501 = P15_77407; ({ const Value t182502[] = {listed({listed({Value((num(a2_77410) - 0.6)), add(h4_77412, Value(6.0))}), listed({add(a2_77410, Value((num(w_77411) / 2.0))), add(h4_77412, Value(19.0))}), listed({add(add(a2_77410, w_77411), Value(0.6)), add(h4_77412, Value(6.0))})}), ({ const Value t182503 = P15_77407; ({ const Value t182504[] = {s2_77409}; invoke(t182503, NM(565), SITE(115556), t182504, uint32_t(1)); }); })}; invoke(t182501, NM(562), SITE(115557), t182502, uint32_t(2)); }); });
(void)({ const Value t182505 = P15_77407; ({ const Value t182506[] = {listed({listed({listed({add(a2_77410, Value((num(w_77411) / 2.0))), add(h4_77412, Value(19.0))}), listed({add(a2_77410, Value((num(w_77411) / 2.0))), add(h4_77412, Value(23.0))})})}), get(P15_77407, NM(190), SITE(115558)), Value(0.8)}; invoke(t182505, NM(210), SITE(115559), t182506, uint32_t(3)); }); });
}
}
{ double e_77413 = 0.0;
for (; (e_77413 < 8.0); (e_77413 = (e_77413 + 1.0))) {
{
Value a2_77414 = ({ Value t182508 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t182508, e_77413); });
(void)({ const Value t182509 = P15_77407; ({ const Value t182510[] = {a2_77414, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t182511 = T6_77406; ({ const Value t182512[] = {Value(7.0), Value(e_77413)}; invoke(t182511, NM(61), SITE(115560), t182512, uint32_t(2)); }); }))))), TX(537), Value(e_77413)}; invoke(t182509, NM(574), SITE(115561), t182510, uint32_t(5)); }); });
}
} }
(void)({ const Value t182513 = P15_77407; ({ const Value t182514[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t182513, NM(567), SITE(115562), t182514, uint32_t(3)); }); });
return undefined;
}
// function 87705
Value w12610(const Call& c) { (void)c;     Value a2_77666 = c[0]; Value b_77667 = c[1]; 
return Value(({ Value t183193 = element(b_77667, 0.0); (num(t183193) - num(element(a2_77666, 0.0))); }));
}
// function 88131
Value w12668(const Call& c) { (void)c;     Value R6_77923 = c[0]; 
return Value((truthy(get(R6_77923, NM(3171), SITE(116425))) ? 1.0 : 0.0));
}
// function 89164
Value w12781(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78397 = c.fn->held_()[0]; const Value down5_78398 = c.fn->held_()[1]; const Value flat12_78399 = c.fn->held_()[2]; const Value tall2_78400 = c.fn->held_()[3];  Value X_78401 = c[0]; Value z_78402 = c[1]; Value base11_78403 = c[2]; Value k_78404 = c[3]; Value sd_78405 = c[4]; 
double off3_78406 = Jmax(0.0, (num(z_78402) - 36.0)); double n3_78407 = ({ double t184744 = ({ double t184742 = (num(({ const Value t184740[] = {sd_78405, k_78404, Value((num(X_78401) / ((num(z_78402) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t184740, uint32_t(3)); })) * 0.6); (t184742 + (num(({ const Value t184741[] = {sd_78405, add(k_78404, Value(40.0)), Value((num(X_78401) / ((num(z_78402) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t184741, uint32_t(3)); })) * 0.28)); }); (t184744 + (num(({ const Value t184743[] = {sd_78405, add(k_78404, Value(80.0)), Value((num(X_78401) / ((num(z_78402) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t184743, uint32_t(3)); })) * 0.12)); }); Value side8_78408 = ({ const Value t184745[] = {Value(((num(({ const Value t184746[] = {sd_78405, Value(610.0), Value((num(X_78401) / 2600.0))}; call(G.noise_269, undefined, t184746, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t184745, uint32_t(3)); }); Value near15_78409 = add(add(base11_78403, Value(({ double t184748 = ((Jmin(off3_78406, 620.0) * num((less(side8_78408, Value(0.0), 1) ? up6_78397 : down5_78398))) * num(side8_78408)); (t184748 * num(({ const Value t184747[] = {Value(off3_78406), Value(0.0), flat12_78399}; call(G.ease_267, undefined, t184747, uint32_t(3)); }))); }))), Value(((off3_78406 * 0.035) * n3_78407)));
if (less(z_78402, Value(500.0), 0)) {
return near15_78409;
}
Value open11_78410 = ({ const Value t184749[] = {({ const Value t184750[] = {sd_78405, add(Value(614.0), k_78404), Value((num(X_78401) / (num(z_78402) * 1.5)))}; call(G.noise_269, undefined, t184750, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t184749, uint32_t(3)); }); double r4_78411 = (1.0 - std::fabs(num(({ const Value t184751[] = {sd_78405, k_78404, Value((num(X_78401) / ((num(z_78402) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t184751, uint32_t(3)); })))); double far8_78412 = ({ Value t184754 = add(base11_78403, Value((({ double t184752 = (num(z_78402) * num(tall2_78400)); (t184752 * (0.28 + (0.72 * num(open11_78410)))); }) * ((0.45 + ((0.55 * r4_78411) * r4_78411)) + (0.22 * n3_78407))))); (num(t184754) - (less(side8_78408, Value(0.0), 0) ? ({ double t184753 = (num(down5_78398) * 260.0); (t184753 * (-num(side8_78408))); }) : 0.0)); });
return ({ const Value t184755[] = {near15_78409, Value(far8_78412), ({ const Value t184756[] = {Value(std::log(num(z_78402))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t184756, uint32_t(3)); })}; call(G.mix3_265, undefined, t184755, uint32_t(3)); });
}
// hexed 89587
Value w12808(const Call& c) { (void)c;     Value h4_78490 = c[0]; 
return ({ const Value t184963 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t184964[] = {Value(function(w12809, "", 1, {h4_78490}, 2))}; invoke(t184963, NM(16), SITE(117118), t184964, uint32_t(1)); }); });
}
// solar 90497
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78883 = c[0]; Value i_78884 = c[1]; Value T6_78885 = c[2]; 
const Value t185863 = K2_78883; needObject(t185863); Value c2_78886 = get(t185863, NM(186), SITE(117589)); Value css12_78887 = get(t185863, NM(555), SITE(117590)); Value L5_78888 = get(t185863, NM(207), SITE(117591)); Value sun_78889 = get(L5_78888, NM(575), SITE(117592));
(void)({ const double t185864 = 0.8; set(get(K2_78883, NM(186), SITE(117593)), NM(290), Value(t185864), SITE(117594)); t185864; });
{ double j_78890 = 0.0;
for (; (j_78890 < 3.0); (j_78890 = (j_78890 + 1.0))) {
{
Value x_78891 = ({ const Value t185866 = K2_78883; ({ const Value t185867[] = {({ Value t185871 = ({ Value t185868 = get(i_78884, NM(103), SITE(117595)); add(t185868, Value(((j_78890 - 1.0) * 900.0))); }); add(t185871, Value((200.0 * num(({ const Value t185869 = T6_78885; ({ const Value t185870[] = {Value(j_78890)}; invoke(t185869, NM(61), SITE(117596), t185870, uint32_t(1)); }); }))))); }), get(i_78884, NM(493), SITE(117597))}; invoke(t185866, NM(592), SITE(117598), t185867, uint32_t(2)); }); }); Value P15_78892 = ({ const Value t185872[] = {K2_78883, x_78891, get(T6_78885, NM(8), SITE(117599)), Value((num(get(T6_78885, NM(302), SITE(117600))) * 1.5)), get(T6_78885, NM(49), SITE(117601))}; call(G.pen4_2825, undefined, t185872, uint32_t(5)); });
(void)({ const Value t185876 = ({ const Value t185873[] = {({ const Value t185874 = K2_78883; ({ const Value t185875[] = {get(L5_78888, NM(579), SITE(117602)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_78888, NM(576), SITE(117603)))))}; invoke(t185874, NM(556), SITE(117604), t185875, uint32_t(3)); }); }), Value(0.7)}; call(css12_78887, undefined, t185873, uint32_t(2)); }); set(c2_78886, NM(27), t185876, SITE(117605)); t185876; });
{ double e_78893 = 0.0;
for (; (e_78893 < 26.0); (e_78893 = (e_78893 + 1.0))) {
{
double a2_78894 = ((e_78893 - 12.5) * 22.0);
(void)({ const Value t185878 = c2_78886; ({ const Value t185879[] = {({ const Value t185880 = P15_78892; ({ const Value t185881[] = {Value(a2_78894)}; invoke(t185880, NM(477), SITE(117606), t185881, uint32_t(1)); }); }), ({ const Value t185882 = P15_78892; ({ const Value t185883[] = {Value(((-1.0) - (6.0 * num(({ const Value t185884[] = {Value(e_78893), Value(3.0)}; call(G.hash_268, undefined, t185884, uint32_t(2)); })))))}; invoke(t185882, NM(560), SITE(117607), t185883, uint32_t(1)); }); }), Value((15.0 * num(get(P15_78892, NM(302), SITE(117608))))), Value(1.1)}; invoke(t185878, NM(46), SITE(117609), t185879, uint32_t(4)); }); });
}
} }
(void)({ const Value t185885 = P15_78892; ({ const Value t185886[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t185887 = T6_78885; ({ const Value t185888[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t185887, NM(559), SITE(117610), t185888, uint32_t(1)); }); })}; invoke(t185885, NM(562), SITE(117611), t185886, uint32_t(2)); }); });
(void)({ const Value t185889 = P15_78892; ({ const Value t185890[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_78889, Value(0.2), 1) ? ({ const Value t185891[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_78889))))}; call(css12_78887, undefined, t185891, uint32_t(2)); }) : ({ const Value t185892 = T6_78885; ({ const Value t185893[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t185892, NM(559), SITE(117612), t185893, uint32_t(1)); }); }))}; invoke(t185889, NM(476), SITE(117613), t185890, uint32_t(5)); }); });
if (less(sun_78889, Value(0.2), 1)) {
(void)({ const Value t185894[] = {K2_78883, x_78891, ({ const Value t185895 = P15_78892; ({ const Value t185896[] = {Value(131.0)}; invoke(t185895, NM(560), SITE(117614), t185896, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_78889)))}; call(G.glow2_2826, undefined, t185894, uint32_t(6)); });
}
(void)({ const Value t185897 = T6_78885; ({ const Value t185898[] = {Value(({ double t185901 = ((j_78890 - 1.0) * 900.0); (t185901 + (200.0 * num(({ const Value t185899 = T6_78885; ({ const Value t185900[] = {Value(j_78890)}; invoke(t185899, NM(61), SITE(117615), t185900, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t185897, NM(24), SITE(117616), t185898, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 90777
Value w12906(const Call& c) { (void)c;     Value a2_79047 = c[0]; 
return listed({listed({a2_79047, Value(0.0)}), listed({a2_79047, Value(6.0)})});
}
// roof 91407
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79425 = c[0]; Value i_79426 = c[1]; Value B14_79427 = c[2]; Value T6_79428 = c[3]; Value box11_79429 = c[4]; 
if (equal(({ const Value t187620[] = {TX(48), i_79426}; call(G.kindOf2_1303, undefined, t187620, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t187621 = G.SIDE3_1324; ({ const Value t187622[] = {K2_79425, i_79426, B14_79427, T6_79428, box11_79429}; invoke(t187621, NM(3284), SITE(118783), t187622, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79430 = ({ const Value t187623[] = {K2_79425, ({ const Value t187624 = B14_79427; ({ const Value t187625[] = {Value(0.0)}; invoke(t187624, NM(477), SITE(118784), t187625, uint32_t(1)); }); }), ({ const Value t187626 = B14_79427; ({ const Value t187627[] = {Value(0.0)}; invoke(t187626, NM(560), SITE(118785), t187627, uint32_t(1)); }); }), get(B14_79427, NM(302), SITE(118786)), get(T6_79428, NM(190), SITE(118787))}; call(G.pen4_2825, undefined, t187623, uint32_t(5)); }); Value F6_79431 = ({ const Value t187628[] = {Value(22.0)}; call(box11_79429, undefined, t187628, uint32_t(1)); }); double y_79432 = 4.5; const Value t187629 = K2_79425; needObject(t187629); Value c2_79434 = get(t187629, NM(186), SITE(118788)); Value L5_79435 = get(t187629, NM(207), SITE(118789)); Value acc_79436 = ({ const Value t187630 = K2_79425; ({ const Value t187631[] = {({ const Value t187632 = T6_79428; ({ const Value t187633[] = {get(T6_79428, NM(1079), SITE(118790))}; invoke(t187632, NM(876), SITE(118791), t187633, uint32_t(1)); }); })}; invoke(t187630, NM(555), SITE(118792), t187631, uint32_t(1)); }); });
for (Walk t187634(listed({Value((-11.5)), Value(11.5)})); t187634.next();) { Value a2_79438 = t187634.now();
(void)({ const Value t187635 = P15_79430; ({ const Value t187636[] = {Value((num(a2_79438) - 0.17)), Value(0.0), Value(0.34), Value(y_79432), f12978(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79425, T6_79428)}; invoke(t187635, NM(476), SITE(118793), t187636, uint32_t(5)); }); });
}
(void)({ const Value t187637 = c2_79434; invoke(t187637, NM(119), SITE(118794), nullptr, uint32_t(0)); });
(void)({ const Value t187638 = c2_79434; ({ const Value t187639[] = {({ const Value t187640 = B14_79427; ({ const Value t187641[] = {Value((-13.0))}; invoke(t187640, NM(477), SITE(118795), t187641, uint32_t(1)); }); }), ({ const Value t187642 = B14_79427; ({ const Value t187643[] = {Value(y_79432)}; invoke(t187642, NM(560), SITE(118796), t187643, uint32_t(1)); }); })}; invoke(t187638, NM(326), SITE(118797), t187639, uint32_t(2)); }); });
(void)({ const Value t187644 = c2_79434; ({ const Value t187645[] = {({ const Value t187646 = B14_79427; ({ const Value t187647[] = {Value(13.0)}; invoke(t187646, NM(477), SITE(118798), t187647, uint32_t(1)); }); }), ({ const Value t187648 = B14_79427; ({ const Value t187649[] = {Value(y_79432)}; invoke(t187648, NM(560), SITE(118799), t187649, uint32_t(1)); }); })}; invoke(t187644, NM(276), SITE(118800), t187645, uint32_t(2)); }); });
(void)({ const Value t187650 = c2_79434; ({ const Value t187651[] = {({ const Value t187652 = F6_79431; ({ const Value t187653[] = {Value(13.0)}; invoke(t187652, NM(477), SITE(118801), t187653, uint32_t(1)); }); }), ({ const Value t187654 = F6_79431; ({ const Value t187655[] = {Value(y_79432)}; invoke(t187654, NM(560), SITE(118802), t187655, uint32_t(1)); }); })}; invoke(t187650, NM(276), SITE(118803), t187651, uint32_t(2)); }); });
(void)({ const Value t187656 = c2_79434; ({ const Value t187657[] = {({ const Value t187658 = F6_79431; ({ const Value t187659[] = {Value((-13.0))}; invoke(t187658, NM(477), SITE(118804), t187659, uint32_t(1)); }); }), ({ const Value t187660 = F6_79431; ({ const Value t187661[] = {Value(y_79432)}; invoke(t187660, NM(560), SITE(118805), t187661, uint32_t(1)); }); })}; invoke(t187656, NM(276), SITE(118806), t187657, uint32_t(2)); }); });
(void)({ const Value t187662 = c2_79434; invoke(t187662, NM(277), SITE(118807), nullptr, uint32_t(0)); });
(void)({ const Value t187669 = ({ const Value t187663 = K2_79425; ({ const Value t187664[] = {({ const Value t187665 = K2_79425; ({ const Value t187666[] = {({ const Value t187667 = T6_79428; ({ const Value t187668[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t187667, NM(876), SITE(118808), t187668, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79435, NM(65), SITE(118809)))))}; invoke(t187665, NM(556), SITE(118810), t187666, uint32_t(3)); }); })}; invoke(t187663, NM(555), SITE(118811), t187664, uint32_t(1)); }); }); set(c2_79434, NM(27), t187669, SITE(118812)); t187669; });
(void)({ const Value t187670 = c2_79434; invoke(t187670, NM(204), SITE(118813), nullptr, uint32_t(0)); });
(void)({ const Value t187671 = P15_79430; ({ const Value t187672[] = {listed({listed({Value((-13.6)), Value((y_79432 - 0.1))}), listed({Value((-13.1)), Value((y_79432 + 0.85))}), listed({Value(13.1), Value((y_79432 + 0.85))}), listed({Value(13.6), Value((y_79432 - 0.1))})}), f12978(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79425, T6_79428)}; invoke(t187671, NM(562), SITE(118814), t187672, uint32_t(2)); }); });
(void)({ const Value t187673 = P15_79430; ({ const Value t187674[] = {Value((-13.5)), Value((y_79432 - 0.1)), Value(27.0), Value(0.3), acc_79436, Value(false)}; invoke(t187673, NM(476), SITE(118815), t187674, uint32_t(6)); }); });
(void)({ const Value t187675[] = {K2_79425, P15_79430, listed({listed({listed({Value((-13.4)), Value((y_79432 + 0.32))}), listed({Value(13.4), Value((y_79432 + 0.32))})})}), ({ Value t187677 = G.NEON2_2822; element(t187677, ({ Value t187676 = listed({TX(59), TX(2253), TX(2180)}); element(t187676, Jmod(num(get(i_79426, NM(492), SITE(118816))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2827, undefined, t187675, uint32_t(5)); });
(void)({ const Value t187678[] = {K2_79425, P15_79430, ({ Value t187679 = listed({TX(12605), TX(5282), TX(12606), TX(12607)}); element(t187679, Jmod(num(get(i_79426, NM(492), SITE(118817))), 4.0)); }), Value(0.0), Value((y_79432 + 1.05)), Value(1.15), ({ Value t187681 = G.NEON2_2822; element(t187681, ({ Value t187680 = listed({TX(2180), TX(59), TX(2253)}); element(t187680, Jmod(num(get(i_79426, NM(492), SITE(118818))), 3.0)); })); }), ({ const Value t187682[] = {K2_79425, get(i_79426, NM(492), SITE(118819))}; call(G.flick2_2829, undefined, t187682, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187678, uint32_t(8)); });
if (less(get(L5_79435, NM(65), SITE(118820)), Value(0.01), 1)) {
{
(void)({ const Value t187685 = ({ const Value t187683 = K2_79425; ({ const Value t187684[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79435, NM(65), SITE(118821))))))}; invoke(t187683, NM(555), SITE(118822), t187684, uint32_t(2)); }); }); set(c2_79434, NM(27), t187685, SITE(118823)); t187685; });
{ double e_79439 = (-10.0);
for (; (e_79439 <= 10.0); (void)(e_79439 = (e_79439 + 4.0))) {
(void)({ const Value t187687 = c2_79434; ({ const Value t187688[] = {({ const Value t187689 = B14_79427; ({ const Value t187690[] = {Value(e_79439)}; invoke(t187689, NM(477), SITE(118824), t187690, uint32_t(1)); }); }), ({ const Value t187691 = B14_79427; ({ const Value t187692[] = {Value((y_79432 - 0.2))}; invoke(t187691, NM(560), SITE(118825), t187692, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79427, NM(302), SITE(118826))))), Value(1.6)}; invoke(t187687, NM(46), SITE(118827), t187688, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// megachurch 94021
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80325 = c[0]; Value i_80326 = c[1]; Value T6_80327 = c[2]; 
(void)({ const Value t189437[] = {K2_80325, i_80326, Value(function(w13177, "", 0, {K2_80325, T6_80327, i_80326}, 2))}; call(G.rooted_2987, undefined, t189437, uint32_t(3)); });
(void)({ const Value t189438[] = {K2_80325, i_80326, Value(Jmax(53.0, (num(get(i_80326, NM(493), SITE(119804))) - 5.0))), ({ const Value t189439 = global(NM(122), SITE(119805)); ({ const Value t189440[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13179, "", 2, {i_80326}, 2))}; invoke(t189439, NM(123), SITE(119806), t189440, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189438, uint32_t(4)); });
return undefined;
}
// milepin 95023
Value w13285(const Call& c) { (void)c;     Value K2_80973 = c[0]; Value q2_80974 = c[1]; Value T6_80975 = c[2]; 
Value P15_80976 = f477(K2_80973, T6_80975, undefined);
(void)({ const Value t191203 = P15_80976; ({ const Value t191204[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_80976, NM(190), SITE(120901)), Value(1.2)}; invoke(t191203, NM(210), SITE(120902), t191204, uint32_t(3)); }); });
(void)({ const Value t191205 = P15_80976; ({ const Value t191206[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t191205, NM(476), SITE(120903), t191206, uint32_t(5)); }); });
(void)({ const Value t191207 = P15_80976; ({ const Value t191208[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_80974, NM(495), SITE(120904)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t191207, NM(39), SITE(120905), t191208, uint32_t(5)); }); });
for (Walk t191209(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t191209.next();) { Value a2_80977 = t191209.now();
(void)({ const Value t191210 = P15_80976; ({ const Value t191211[] = {listed({listed({Value((num(a2_80977) - 0.25)), Value(0.0)}), listed({a2_80977, Value(0.8)}), listed({add(a2_80977, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t191210, NM(562), SITE(120906), t191211, uint32_t(2)); }); });
}
return undefined;
}
// rimlodge 96636
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81987 = c[0]; Value i_81988 = c[1]; Value T6_81989 = c[2]; 
Value P15_81990 = ({ const Value t193838[] = {K2_81987, ({ const Value t193839[] = {K2_81987, i_81988, T6_81989}; call(G.atRoad_3022, undefined, t193839, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193838, uint32_t(2)); }); Value log_81991 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_81992 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_81993 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13456((-24.0), 19.0, 2.0, P15_81990, st6_81992, log_81991, i_81988, rf_81993);
(void)f13456(6.0, 19.0, 2.0, P15_81990, st6_81992, log_81991, i_81988, rf_81993);
(void)f13456((-6.0), 13.0, 3.0, P15_81990, st6_81992, log_81991, i_81988, rf_81993);
(void)({ const Value t193840 = P15_81990; ({ const Value t193841[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_81991}; invoke(t193840, NM(562), SITE(122519), t193841, uint32_t(2)); }); });
(void)({ const Value t193842 = P15_81990; ({ const Value t193843[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t193844 = P15_81990; ({ const Value t193845[] = {rf_81993}; invoke(t193844, NM(565), SITE(122520), t193845, uint32_t(1)); }); })}; invoke(t193842, NM(562), SITE(122521), t193843, uint32_t(2)); }); });
(void)({ const Value t193846 = P15_81990; ({ const Value t193847[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_81992}; invoke(t193846, NM(476), SITE(122522), t193847, uint32_t(5)); }); });
(void)({ const Value t193848 = P15_81990; ({ const Value t193849[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_81992}; invoke(t193848, NM(476), SITE(122523), t193849, uint32_t(5)); }); });
(void)({ const Value t193850 = P15_81990; ({ const Value t193851[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t193852 = P15_81990; ({ const Value t193853[] = {rf_81993}; invoke(t193852, NM(565), SITE(122524), t193853, uint32_t(1)); }); })}; invoke(t193850, NM(562), SITE(122525), t193851, uint32_t(2)); }); });
for (Walk t193854(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t193854.next();) { Value a2_82002 = t193854.now();
(void)({ const Value t193855 = P15_81990; ({ const Value t193856[] = {Value((num(a2_82002) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_81991, Value(false)}; invoke(t193855, NM(476), SITE(122526), t193856, uint32_t(6)); }); });
}
(void)({ const Value t193857 = P15_81990; ({ const Value t193858[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t193857, NM(476), SITE(122527), t193858, uint32_t(5)); }); });
(void)({ const Value t193859 = P15_81990; ({ const Value t193860[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_1157, Value(0.3)}; invoke(t193859, NM(572), SITE(122528), t193860, uint32_t(5)); }); });
(void)({ const Value t193861 = P15_81990; ({ const Value t193862[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t193861, NM(573), SITE(122529), t193862, uint32_t(7)); }); });
if (less(({ const Value t193863[] = {K2_81987}; call(G.doyOf_1165, undefined, t193863, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82003 = 0.0;
for (; (e_82003 < 30.0); (e_82003 = (e_82003 + 1.0))) {
(void)({ const Value t193865 = P15_81990; ({ const Value t193866[] = {Value(((-24.0) + (e_82003 * 1.7))), Value(8.2), Value(1.8), ({ Value t193867 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t193867, Jmod(e_82003, 3.0)); }), Value(0.9)}; invoke(t193865, NM(133), SITE(122530), t193866, uint32_t(5)); }); });
} }
}
(void)({ const Value t193868 = P15_81990; ({ const Value t193869[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(541), Value(1.0)}; invoke(t193868, NM(574), SITE(122531), t193869, uint32_t(5)); }); });
(void)({ const Value t193870[] = {K2_81987, i_81988, Value((num(get(i_81988, NM(493), SITE(122532))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(3.4), made(SHAPE(276), {Value((-1.0)), TX(1074)})}), listed({Value(10.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193870, uint32_t(4)); });
(void)({ const Value t193871[] = {K2_81987, i_81988, Value((num(get(i_81988, NM(493), SITE(122533))) - 0.6)), listed({listed({Value((-17.0)), TX(2191), TX(817), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12506)})})}; call(G.cars3_3024, undefined, t193871, uint32_t(4)); });
return undefined;
}
// pumpkids 98309
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82824 = c[0]; Value q2_82825 = c[1]; Value T6_82826 = c[2]; 
Value P15_82827 = ({ const Value t195326[] = {K2_82824, q2_82825, T6_82826}; call(G.straight3_3097, undefined, t195326, uint32_t(3)); }); Value iron_82828 = ({ const Value t195327 = T6_82826; ({ const Value t195328[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t195327, NM(204), SITE(123299), t195328, uint32_t(1)); }); }); double a2_82829 = (std::sin((num(get(K2_82824, NM(502), SITE(123300))) * 3.0)) * 0.3);
(void)({ const Value t195329 = P15_82827; ({ const Value t195330[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t195331 = T6_82826; ({ const Value t195332[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t195331, NM(204), SITE(123301), t195332, uint32_t(1)); }); })}; invoke(t195329, NM(476), SITE(123302), t195330, uint32_t(5)); }); });
(void)({ const Value t195333 = P15_82827; ({ const Value t195334[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_82828}; invoke(t195333, NM(476), SITE(123303), t195334, uint32_t(5)); }); });
(void)({ const Value t195335 = P15_82827; ({ const Value t195336[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_82829))})})}), iron_82828, Value(Jmax(1.8, (0.08 * num(get(P15_82827, NM(302), SITE(123304))))))}; invoke(t195335, NM(210), SITE(123305), t195336, uint32_t(3)); }); });
if (less(get(get(K2_82824, NM(207), SITE(123306)), NM(576), SITE(123307)), Value(0.2), 1)) {
(void)({ const Value t195337 = P15_82827; ({ const Value t195338[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t195339 = K2_82824; ({ const Value t195340[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t195339, NM(555), SITE(123308), t195340, uint32_t(2)); }); }), Value(1.4)}; invoke(t195337, NM(210), SITE(123309), t195338, uint32_t(3)); }); });
}
(void)({ const Value t195341[] = {P15_82827, ({ const Value t195342 = T6_82826; ({ const Value t195343[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195342, NM(204), SITE(123310), t195343, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3103, undefined, t195341, uint32_t(3)); });
(void)({ const Value t195344 = P15_82827; ({ const Value t195345[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t195346 = T6_82826; ({ const Value t195347[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195346, NM(204), SITE(123311), t195347, uint32_t(1)); }); })}; invoke(t195344, NM(562), SITE(123312), t195345, uint32_t(2)); }); });
(void)({ const Value t195348 = K2_82824; ({ const Value t195349[] = {Value((num(get(q2_82825, NM(103), SITE(123313))) - 1.25)), get(q2_82825, NM(493), SITE(123314)), ({ Obj* t195350 = object(4); copyInto(t195350, ({ const Value t195351 = K2_82824; ({ const Value t195352[] = {get(q2_82825, NM(495), SITE(123315))}; invoke(t195351, NM(631), SITE(123316), t195352, uint32_t(1)); }); })); t195350->put(NM(152), Value(0.74)); t195350->put(NM(361), TX(1076)); t195350->put(NM(370), Value(1.0)); Value{t195350}; })}; invoke(t195348, NM(505), SITE(123317), t195349, uint32_t(3)); }); });
{ double j_82830 = 0.0;
for (; ({ double t195355 = j_82830; less(Value(t195355), ({ const Value t195354[] = {T6_82826, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t195354, uint32_t(4)); }), 0); }); (j_82830 = (j_82830 + 1.0))) {
(void)({ const Value t195356 = K2_82824; ({ const Value t195357[] = {({ Value t195358 = add(get(q2_82825, NM(103), SITE(123318)), Value(1.5)); add(t195358, Value((j_82830 * 0.8))); }), ({ Value t195359 = get(q2_82825, NM(493), SITE(123319)); add(t195359, Value((0.2 * j_82830))); }), ({ Obj* t195360 = object(4); copyInto(t195360, ({ const Value t195361 = K2_82824; ({ const Value t195362[] = {add(({ Value t195363 = get(q2_82825, NM(495), SITE(123320)); add(t195363, Value(j_82830)); }), Value(1.0))}; invoke(t195361, NM(631), SITE(123321), t195362, uint32_t(1)); }); })); t195360->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t195364 = T6_82826; ({ const Value t195365[] = {Value((9.0 + j_82830))}; invoke(t195364, NM(61), SITE(123322), t195365, uint32_t(1)); }); })))))); t195360->put(NM(361), ((j_82830 == 1.0) ? TX(1413) : TX(500))); t195360->put(NM(370), Value((-1.0))); Value{t195360}; })}; invoke(t195356, NM(505), SITE(123323), t195357, uint32_t(3)); }); });
} }
return undefined;
}
// function 98792
Value w13709(const Call& c) { (void)c;   const Value K2_83152 = c.fn->held_()[0]; const Value i_83153 = c.fn->held_()[1];   
{ double j_83156 = 0.0;
for (; (j_83156 < 3.0); (j_83156 = (j_83156 + 1.0))) {
(void)({ const Value t196325 = K2_83152; ({ const Value t196326[] = {TX(13042), Value(({ double t196327 = (num(get(i_83153, NM(103), SITE(123963))) - 3.0); (t196327 + (j_83156 * 2.8)); })), Value((num(get(i_83153, NM(493), SITE(123964))) - 1.0)), made(SHAPE(2035), {Value((truthy(double(i32(j_83156) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196328 = get(K2_83152, NM(502), SITE(123965)); add(t196328, Value(j_83156)); })})}; invoke(t196325, NM(1152), SITE(123966), t196326, uint32_t(4)); }); });
} }
return undefined;
}
// mokoro 98937
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83240 = c[0]; Value i_83241 = c[1]; Value T6_83242 = c[2]; 
if (!truthy(({ const Value t196646[] = {K2_83240, i_83241, Value((-160.0)), Value(160.0)}; call(G.wide2_3118, undefined, t196646, uint32_t(4)); }))) {
return undefined;
}
double u_83243 = Jmod(num(({ double t196649 = ((num(get(K2_83240, NM(502), SITE(124186))) * 0.9) / 300.0); add(Value(t196649), ({ const Value t196647 = T6_83242; ({ const Value t196648[] = {Value(1.0)}; invoke(t196647, NM(61), SITE(124187), t196648, uint32_t(1)); }); })); })), 2.0); double a2_83244 = ((((u_83243 < 1.0) ? u_83243 : (2.0 - u_83243)) * 300.0) - 150.0); double d_83245 = ((u_83243 < 1.0) ? 1.0 : (-1.0)); Value x_83246 = ({ const Value t196650 = K2_83240; ({ const Value t196651[] = {add(get(i_83241, NM(103), SITE(124188)), Value(a2_83244)), get(i_83241, NM(493), SITE(124189))}; invoke(t196650, NM(592), SITE(124190), t196651, uint32_t(2)); }); }); double y_83247 = ({ Value t196654 = ({ const Value t196652 = K2_83240; ({ const Value t196653[] = {Value(G.RIVER2_3126), get(i_83241, NM(493), SITE(124191))}; invoke(t196652, NM(593), SITE(124192), t196653, uint32_t(2)); }); }); (num(t196654) - (0.3 * std::sin((num(get(K2_83240, NM(502), SITE(124193))) * 1.4)))); }); Value P15_83248 = ({ const Value t196655[] = {K2_83240, x_83246, Value(y_83247), get(T6_83242, NM(302), SITE(124194)), get(T6_83242, NM(49), SITE(124195)), Value(d_83245)}; call(G.pen4_2825, undefined, t196655, uint32_t(6)); });
(void)({ const Value t196656[] = {K2_83240, x_83246, Value((y_83247 + 2.0)), Value((4.0 * num(get(T6_83242, NM(302), SITE(124196))))), Value(2.0)}; call(G.ripple_3124, undefined, t196656, uint32_t(5)); });
double sway2_83249 = (std::sin((num(get(K2_83240, NM(502), SITE(124197))) * 0.9)) * 0.5);
Value Q6_83250 = ({ const Value t196657[] = {K2_83240, Value((num(add(get(i_83241, NM(103), SITE(124198)), Value(a2_83244))) - (d_83245 * 2.0))), get(i_83241, NM(493), SITE(124199)), get(T6_83242, NM(49), SITE(124200)), Value(d_83245), Value((y_83247 - (0.2 * num(get(T6_83242, NM(302), SITE(124201))))))}; call(G.spot_3091, undefined, t196657, uint32_t(6)); });
(void)({ const Value t196658 = K2_83240; ({ const Value t196659[] = {get(K2_83240, NM(186), SITE(124202)), ({ const Value t196660 = Q6_83250; ({ const Value t196661[] = {Value(0.0)}; invoke(t196660, NM(477), SITE(124203), t196661, uint32_t(1)); }); }), ({ const Value t196662 = Q6_83250; ({ const Value t196663[] = {Value(0.0)}; invoke(t196662, NM(560), SITE(124204), t196663, uint32_t(1)); }); }), get(T6_83242, NM(302), SITE(124205)), ({ Obj* t196664 = object(5); copyInto(t196664, ({ const Value t196665 = K2_83240; ({ const Value t196666[] = {Value(Jmod(num(get(i_83241, NM(492), SITE(124206))), 37.0))}; invoke(t196665, NM(631), SITE(124207), t196666, uint32_t(1)); }); })); t196664->put(NM(370), Value(d_83245)); t196664->put(NM(49), get(T6_83242, NM(49), SITE(124208))); t196664->put(NM(502), get(K2_83240, NM(502), SITE(124209))); t196664->put(NM(361), TX(1076)); Value{t196664}; })}; invoke(t196658, NM(1606), SITE(124210), t196659, uint32_t(5)); }); });
Value S44_83251 = ({ const Value t196667[] = {K2_83240, add(add(get(i_83241, NM(103), SITE(124211)), Value(a2_83244)), Value((d_83245 * 0.8))), get(i_83241, NM(493), SITE(124212)), get(T6_83242, NM(49), SITE(124213)), Value(d_83245), Value((y_83247 - (0.12 * num(get(T6_83242, NM(302), SITE(124214))))))}; call(G.spot_3091, undefined, t196667, uint32_t(6)); });
(void)({ const Value t196668 = K2_83240; ({ const Value t196669[] = {get(K2_83240, NM(186), SITE(124215)), ({ const Value t196670 = S44_83251; ({ const Value t196671[] = {Value(0.0)}; invoke(t196670, NM(477), SITE(124216), t196671, uint32_t(1)); }); }), ({ const Value t196672 = S44_83251; ({ const Value t196673[] = {Value(0.0)}; invoke(t196672, NM(560), SITE(124217), t196673, uint32_t(1)); }); }), get(T6_83242, NM(302), SITE(124218)), ({ Obj* t196674 = object(5); copyInto(t196674, ({ const Value t196675 = K2_83240; ({ const Value t196676[] = {Value(Jmod(num(get(i_83241, NM(492), SITE(124219))), 41.0))}; invoke(t196675, NM(631), SITE(124220), t196676, uint32_t(1)); }); })); t196674->put(NM(370), Value(d_83245)); t196674->put(NM(49), get(T6_83242, NM(49), SITE(124221))); t196674->put(NM(502), get(K2_83240, NM(502), SITE(124222))); t196674->put(NM(361), TX(1320)); Value{t196674}; })}; invoke(t196668, NM(1606), SITE(124223), t196669, uint32_t(5)); }); });
(void)({ const Value t196677 = P15_83248; ({ const Value t196678[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83249)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83249 * 0.4))), Value(0.0)})})}), get(T6_83242, NM(49), SITE(124224)), Value(Jmax(0.8, (0.07 * num(get(T6_83242, NM(302), SITE(124225))))))}; invoke(t196677, NM(210), SITE(124226), t196678, uint32_t(3)); }); });
(void)({ const Value t196679 = P15_83248; ({ const Value t196680[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t196681 = T6_83242; ({ const Value t196682[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t196681, NM(559), SITE(124227), t196682, uint32_t(1)); }); })}; invoke(t196679, NM(562), SITE(124228), t196680, uint32_t(2)); }); });
return undefined;
}
// pen5 100518
Value w13878(const Call& c) { (void)c;     Value K2_83892 = c[0]; Value x_83893 = c[1]; Value y_83894 = c[2]; Value m3_83895 = c[3]; Value ink2_83896 = c[4]; Value t198691 = c[5]; if (t198691.undef()) t198691 = Value(1.0); Value dir_83897 = t198691; 
const Value t198692 = K2_83892; needObject(t198692); Value c2_83898 = get(t198692, NM(186), SITE(125506)); Value X_83899 = Value(function(w13879, "X", 1, {x_83893, m3_83895, dir_83897}, 2)); Value Y_83900 = Value(function(w13880, "Y", 1, {y_83894, m3_83895}, 2));
return made(SHAPE(2075), {X_83899, Y_83900, m3_83895, ink2_83896, dir_83897, Value(function(w13881, "area", 2, {c2_83898, X_83899, Y_83900, ink2_83896, x_83893, m3_83895, dir_83897, y_83894}, 0)), Value(function(w13882, "lines", 3, {c2_83898, X_83899, Y_83900, ink2_83896, x_83893, m3_83895, dir_83897, y_83894}, 0)), Value(function(w13883, "curve", 2, {c2_83898, X_83899, Y_83900, ink2_83896, x_83893, m3_83895, dir_83897, y_83894}, 0)), Value(function(w13884, "box", 6, {}, 0)), Value(function(w13885, "disc", 5, {c2_83898, X_83899, Y_83900, m3_83895, ink2_83896, x_83893, dir_83897, y_83894}, 0)), Value(function(w13886, "text", 5, {m3_83895, K2_83892, c2_83898, X_83899, Y_83900, x_83893, dir_83897, y_83894}, 0))});
}
// areca 100694
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84048 = c[0]; 
Value m3_84049 = listed({({ const Value t198925[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3184, undefined, t198925, uint32_t(6)); })});
{ double i_84051 = 0.0;
for (; (i_84051 < 7.0); (i_84051 = (i_84051 + 1.0))) {
{
double u_84052 = (i_84051 / 6.0); Value a2_84053 = ({ const Value t198927[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84052)}; call(G.mix3_265, undefined, t198927, uint32_t(3)); });
(void)({ const Value t198928 = m3_84049; ({ const Value t198929[] = {({ const Value t198930[] = {Value(0.0), Value(0.8), a2_84053, Value((0.17 + (0.03 * num(({ const Value t198931[] = {s2_84048, Value(i_84051)}; call(G.hash_268, undefined, t198931, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3188, undefined, t198930, uint32_t(6)); })}; invoke(t198928, NM(2), SITE(125624), t198929, uint32_t(1)); }); });
}
} }
(void)({ const Value t198932 = m3_84049; ({ const Value t198933[] = {({ const Value t198934[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3184, undefined, t198934, uint32_t(5)); })}; invoke(t198932, NM(2), SITE(125625), t198933, uint32_t(1)); }); });
Value g_84050 = ({ const Value t198935[] = {m3_84049}; call(G.many3_3183, undefined, t198935, uint32_t(1)); });
(void)({ const Value t198936 = element(m3_84049, 0.0); set(g_84050, NM(52), t198936, SITE(125626)); t198936; });
return g_84050;
}
// areca 100890
Value w13929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199185[] = {Value(4.0), ({ const Value t199186[] = {G.areca_3190}; call(G.mid3_3204, undefined, t199186, uint32_t(1)); })}; call(G.set7_3181, undefined, t199185, uint32_t(2)); });
}
// draw5 101579
Value f13960(Value l_84285, Value c2_84282, Value P15_84277, Value a2_84278, Value h4_84279) { 
(void)({ const Value t199340 = c2_84282; invoke(t199340, NM(119), SITE(125796), nullptr, uint32_t(0)); });
for (Walk t199341(l_84285); t199341.next();) { Value g_84286 = t199341.now();
{ double i_84287 = 0.0;
for (; ({ double t199343 = i_84287; less(Value(t199343), lengthOf(g_84286, SITE(125797)), 0); }); (i_84287 = (i_84287 + 1.0))) {
(void)({ const Value t199344 = c2_84282; const Value t199345 = element(t199344, (truthy(i_84287) ? TX(257) : TX(258))); ({ const Value t199346[] = {({ const Value t199347 = P15_84277; ({ const Value t199348[] = {add(a2_84278, Value((num(element(element(g_84286, i_84287), 0.0)) * num(h4_84279))))}; invoke(t199347, NM(477), SITE(125798), t199348, uint32_t(1)); }); }), ({ const Value t199349 = P15_84277; ({ const Value t199350[] = {Value((num(element(element(g_84286, i_84287), 1.0)) * num(h4_84279)))}; invoke(t199349, NM(560), SITE(125799), t199350, uint32_t(1)); }); })}; call(t199345, t199344, t199346, uint32_t(2)); }); });
} }
}
(void)({ const Value t199351 = c2_84282; invoke(t199351, NM(204), SITE(125800), nullptr, uint32_t(0)); });
return undefined;
}
// louvre 103598
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85416 = c[0]; Value P15_85417 = c[1]; Value a2_85418 = c[2]; Value b_85419 = c[3]; Value w_85420 = c[4]; Value h4_85421 = c[5]; Value col_85422 = c[6]; Value k_85423 = c[7]; Value big4_85424 = c[8]; 
(void)({ const Value t202569 = P15_85417; ({ const Value t202570[] = {a2_85418, b_85419, w_85420, h4_85421, (less(k_85423, Value(0.5), 0) ? ({ const Value t202571[] = {K2_85416, Value((num(k_85423) * 2.0))}; call(G.pane7_3173, undefined, t202571, uint32_t(2)); }) : col_85422)}; invoke(t202569, NM(476), SITE(127946), t202570, uint32_t(5)); }); });
if (less(k_85423, Value(0.5), 0)) {
{
(void)({ const Value t202572 = P15_85417; ({ const Value t202573[] = {Value((num(a2_85418) - (num(w_85420) * 0.42))), b_85419, Value((num(w_85420) * 0.42)), h4_85421, col_85422}; invoke(t202572, NM(476), SITE(127947), t202573, uint32_t(5)); }); });
(void)({ const Value t202574 = P15_85417; ({ const Value t202575[] = {add(a2_85418, w_85420), b_85419, Value((num(w_85420) * 0.42)), h4_85421, col_85422}; invoke(t202574, NM(476), SITE(127948), t202575, uint32_t(5)); }); });
}
}
if (truthy(big4_85424)) {
{
Value l_85425 = Value(array());
{ double e_85426 = 1.0;
for (; (e_85426 < 6.0); (e_85426 = (e_85426 + 1.0))) {
(void)({ const Value t202577 = l_85425; ({ const Value t202578[] = {listed({listed({add(a2_85418, Value((less(k_85423, Value(0.5), 0) ? ((-num(w_85420)) * 0.42) : 0.0))), add(b_85419, Value(((num(h4_85421) * e_85426) / 6.0)))}), listed({add(a2_85418, (less(k_85423, Value(0.5), 0) ? Value(0.0) : w_85420)), add(b_85419, Value(((num(h4_85421) * e_85426) / 6.0)))})})}; invoke(t202577, NM(2), SITE(127949), t202578, uint32_t(1)); }); });
} }
if (less(k_85423, Value(0.5), 0)) {
{ double e_85427 = 1.0;
for (; (e_85427 < 6.0); (e_85427 = (e_85427 + 1.0))) {
(void)({ const Value t202580 = l_85425; ({ const Value t202581[] = {listed({listed({add(a2_85418, w_85420), add(b_85419, Value(((num(h4_85421) * e_85427) / 6.0)))}), listed({add(a2_85418, Value((num(w_85420) * 1.42))), add(b_85419, Value(((num(h4_85421) * e_85427) / 6.0)))})})}; invoke(t202580, NM(2), SITE(127950), t202581, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t202582 = l_85425; ({ const Value t202583[] = {listed({listed({add(a2_85418, Value((num(w_85420) / 2.0))), b_85419}), listed({add(a2_85418, Value((num(w_85420) / 2.0))), add(b_85419, h4_85421)})})}; invoke(t202582, NM(2), SITE(127951), t202583, uint32_t(1)); }); });
}
(void)({ const Value t202584 = P15_85417; ({ const Value t202585[] = {l_85425, ({ const Value t202586[] = {K2_85416, Value(0.26)}; call(G.shade7_3255, undefined, t202586, uint32_t(2)); }), Value(0.6)}; invoke(t202584, NM(210), SITE(127952), t202585, uint32_t(3)); }); });
}
}
return undefined;
}
// flats 105096
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value X_86304 = c[0]; Value z_86305 = c[1]; Value base11_86306 = c[2]; Value k_86307 = c[3]; Value sd_86308 = c[4]; 
Value n3_86309 = ({ const Value t205149[] = {sd_86308, k_86307, X_86304, z_86305}; call(G.roll2_3297, undefined, t205149, uint32_t(4)); }); double off3_86310 = Jmax(0.0, (num(z_86305) - 45.0));
return ({ Value t205154 = add(base11_86306, Value(((num(({ const Value t205150[] = {Value(off3_86310), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205150, uint32_t(3)); })) * 1.1) * num(n3_86309)))); add(t205154, Value((less(z_86305, Value(5000.0), 1) ? ({ double t205153 = (less(z_86305, Value(20000.0), 1) ? 190.0 : 80.0); (t205153 * num(({ const Value t205151[] = {({ const Value t205152[] = {sd_86308, add(k_86307, Value(160.0)), Value((num(X_86304) / 16000.0))}; call(G.noise_269, undefined, t205152, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205151, uint32_t(3)); }))); }) : 0.0))); });
}
// hotsprings 105718
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86474 = c[0]; Value i_86475 = c[1]; Value T6_86476 = c[2]; 
Value P15_86477 = ({ const Value t205600[] = {K2_86474, T6_86476, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t205600, uint32_t(4)); }); const Value t205601 = K2_86474; needObject(t205601); Value c2_86478 = get(t205601, NM(186), SITE(129737)); Value L5_86479 = get(t205601, NM(207), SITE(129738)); Value time_86480 = get(t205601, NM(502), SITE(129739)); const Value t205602 = T6_86476; needObject(t205602); Value r4_86481 = get(t205602, NM(61), SITE(129740));
(void)({ const Value t205603 = P15_86477; ({ const Value t205604[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t205605 = T6_86476; ({ const Value t205606[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t205605, NM(559), SITE(129741), t205606, uint32_t(1)); }); })}; invoke(t205603, NM(562), SITE(129742), t205604, uint32_t(2)); }); });
{ double e_86482 = 0.0;
for (; (e_86482 < 5.0); (e_86482 = (e_86482 + 1.0))) {
(void)({ const Value t205608 = P15_86477; ({ const Value t205609[] = {listed({listed({Value(((-26.0) + (e_86482 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86482 * 12.0))), Value(1.0), Value(((-18.0) + (e_86482 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86482 * 12.0))), Value(0.3), Value(((-26.0) + (e_86482 * 12.0))), Value(0.5)})}), ({ const Value t205610 = K2_86474; ({ const Value t205611[] = {({ const Value t205612 = K2_86474; ({ const Value t205613[] = {get(L5_86479, NM(579), SITE(129743)), ({ const Value t205614 = L5_86479; ({ const Value t205615[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t205614, NM(193), SITE(129744), t205615, uint32_t(1)); }); }), Value(0.6)}; invoke(t205612, NM(556), SITE(129745), t205613, uint32_t(3)); }); })}; invoke(t205610, NM(555), SITE(129746), t205611, uint32_t(1)); }); })}; invoke(t205608, NM(747), SITE(129747), t205609, uint32_t(2)); }); });
} }
{ double j_86483 = 0.0;
for (; (j_86483 < 3.0); (j_86483 = (j_86483 + 1.0))) {
{
double x_86484 = ({ double t205618 = ((-20.0) + (j_86483 * 19.0)); (t205618 + (5.0 * num(({ const Value t205617[] = {Value(j_86483)}; call(r4_86481, undefined, t205617, uint32_t(1)); })))); }); double p_86485 = (0.55 + (0.45 * std::sin(({ double t205619 = (num(time_86480) * (0.5 + (0.1 * j_86483))); (t205619 + (j_86483 * 2.0)); })))); double h4_86486 = ((2.4 + (3.4 * num(({ const Value t205620[] = {Value((j_86483 + 5.0))}; call(r4_86481, undefined, t205620, uint32_t(1)); })))) * (0.5 + p_86485));
{ double e_86487 = 0.0;
for (; (e_86487 < 7.0); (e_86487 = (e_86487 + 1.0))) {
(void)({ const Value t205622 = P15_86477; ({ const Value t205623[] = {listed({listed({listed({Value(x_86484), Value(1.0)}), listed({Value((x_86484 + ((e_86487 - 3.0) * 0.22))), Value((h4_86486 * (1.0 - (std::fabs((e_86487 - 3.0)) * 0.13))))}), listed({Value((x_86484 + ((e_86487 - 3.0) * 0.42))), Value((h4_86486 * 0.5))})})}), ({ const Value t205624 = K2_86474; ({ const Value t205625[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86479, NM(576), SITE(129748)))) + 0.16))}; invoke(t205624, NM(555), SITE(129749), t205625, uint32_t(2)); }); }), Value(1.1)}; invoke(t205622, NM(210), SITE(129750), t205623, uint32_t(3)); }); });
} }
{ double e_86488 = 0.0;
for (; (e_86488 < 8.0); (e_86488 = (e_86488 + 1.0))) {
{
Value u_86489 = ({ double t205627 = e_86488; f417(time_86480, 0.11, t205627, Value(8.0), Value((j_86483 * 0.2))); });
(void)({ Value t205637 = ({ const Value t205628 = P15_86477; ({ const Value t205629[] = {Value((x_86484 + ((11.0 * num(u_86489)) * num(u_86489))))}; invoke(t205628, NM(477), SITE(129751), t205629, uint32_t(1)); }); }); Value t205638 = ({ const Value t205630 = P15_86477; ({ const Value t205631[] = {Value(((h4_86486 * 0.7) + (13.0 * num(u_86489))))}; invoke(t205630, NM(560), SITE(129752), t205631, uint32_t(1)); }); }); double t205639 = ({ double t205632 = (1.0 + (4.6 * num(u_86489))); (t205632 * num(get(T6_86476, NM(302), SITE(129753)))); }); Value t205640 = ({ const Value t205633 = K2_86474; ({ const Value t205634[] = {get(L5_86479, NM(579), SITE(129754)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86479, NM(576), SITE(129755))))))}; invoke(t205633, NM(556), SITE(129756), t205634, uint32_t(3)); }); }); double t205641 = ({ double t205636 = (0.6 * (1.0 - num(u_86489))); (t205636 * num(({ const Value t205635[] = {u_86489, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205635, uint32_t(3)); }))); }); f425(c2_86478, t205637, t205638, t205639, t205640, Value(t205641), Value(e_86488)); });
}
} }
}
} }
if ((less(({ const Value t205642[] = {K2_86474, get(i_86475, NM(492), SITE(129757))}; call(G.day10_3080, undefined, t205642, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86476, NM(302), SITE(129758)), Value(2.0), 1))) {
{
(void)({ const Value t205643 = K2_86474; ({ const Value t205644[] = {Value((num(get(i_86475, NM(103), SITE(129759))) - 29.0)), Value((num(get(i_86475, NM(493), SITE(129760))) - 1.5)), ({ Obj* t205645 = object(3); copyInto(t205645, ({ const Value t205646 = K2_86474; ({ const Value t205647[] = {get(i_86475, NM(492), SITE(129761))}; invoke(t205646, NM(631), SITE(129762), t205647, uint32_t(1)); }); })); t205645->put(NM(84), TX(1075)); t205645->put(NM(370), Value(1.0)); Value{t205645}; })}; invoke(t205643, NM(505), SITE(129763), t205644, uint32_t(3)); }); });
(void)({ const Value t205648 = K2_86474; ({ const Value t205649[] = {Value((num(get(i_86475, NM(103), SITE(129764))) - 30.6)), Value((num(get(i_86475, NM(493), SITE(129765))) - 1.5)), ({ Obj* t205650 = object(2); copyInto(t205650, ({ const Value t205651 = K2_86474; ({ const Value t205652[] = {add(get(i_86475, NM(492), SITE(129766)), Value(3.0))}; invoke(t205651, NM(631), SITE(129767), t205652, uint32_t(1)); }); })); t205650->put(NM(370), Value(1.0)); Value{t205650}; })}; invoke(t205648, NM(505), SITE(129768), t205649, uint32_t(3)); }); });
}
}
return undefined;
}
// function 105932
Value w14253(const Call& c) { (void)c;     Value __86646 = c[0]; Value e_86647 = c[1]; 
return listed({Value(((-20.5) + (num(e_86647) * 6.6))), Value(2.2)});
}
// harvest 106559
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value e_87172 = c[0]; 
return ({ const Value t207523 = ({ const Value t207521[] = {e_87172}; call(G.dryDay2_3329, undefined, t207521, uint32_t(1)); }); !truthy(t207523) ? t207523 : Value((({ Value t207522 = get(e_87172, NM(614), SITE(130867)); equal(t207522, ({ 0.0; undefined; })); }) || (less(get(e_87172, NM(614), SITE(130868)), Value(22.0), 1) && less(get(e_87172, NM(614), SITE(130869)), Value(105.0), 0)))); });
}
// function 108021
Value w14415(const Call& c) { (void)c;   const Value S44_87320 = c.fn->held_()[0]; const double d_87323 = num(c.fn->held_()[1]);   
(void)f3045(S44_87320, (d_87323 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87320, NM(495), SITE(131098)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t207926 = S44_87320; ({ const Value t207927[] = {Value((d_87323 * 2.9)), made(SHAPE(2066), {Value((-0.2)), Value((-d_87323)), TX(498)})}; invoke(t207926, NM(505), SITE(131099), t207927, uint32_t(2)); }); });
return undefined;
}
// liveoak 109329
Value w14533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208678[] = {Value(5.0), ({ const Value t208679[] = {G.liveoak_3431}; call(G.mid3_3204, undefined, t208679, uint32_t(1)); })}; call(G.set7_3181, undefined, t208678, uint32_t(2)); });
}
// volley 110648
Value w14622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88408 = c[0]; Value q2_88409 = c[1]; Value T6_88410 = c[2]; 
Value P15_88411 = ({ const Value t210934[] = {K2_88408, T6_88410}; call(G.small6_3422, undefined, t210934, uint32_t(2)); }); Value t_88412 = get(K2_88408, NM(502), SITE(132805)); double u_88413 = Jmod((num(t_88412) * 0.55), 1.0); double side8_88414 = double(i32(std::floor((num(t_88412) * 0.55))) & i32(1.0)); Value x_88415 = ({ const Value t210935[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88414) ? (1.0 - u_88413) : u_88413))}; call(G.mix3_265, undefined, t210935, uint32_t(3)); }); double y_88416 = (2.0 + (((5.4 * u_88413) * (1.0 - u_88413)) * 1.6));
(void)({ const Value t210936 = P15_88411; ({ const Value t210937[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t210938 = T6_88410; ({ const Value t210939[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t210938, NM(204), SITE(132806), t210939, uint32_t(1)); }); }), Value(1.4)}; invoke(t210936, NM(210), SITE(132807), t210937, uint32_t(3)); }); });
(void)({ const Value t210940 = P15_88411; ({ const Value t210941[] = {({ Arr* t210942 = array(2); spread(t210942, ({ const Value t210943 = global(NM(122), SITE(132808)); ({ const Value t210944[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14623, "", 2, {}, 2))}; invoke(t210943, NM(123), SITE(132809), t210944, uint32_t(2)); }); })); spread(t210942, ({ const Value t210945 = global(NM(122), SITE(132810)); ({ const Value t210946[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14624, "", 2, {}, 2))}; invoke(t210945, NM(123), SITE(132811), t210946, uint32_t(2)); }); })); Value{t210942}; }), ({ const Value t210947 = T6_88410; ({ const Value t210948[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t210947, NM(204), SITE(132812), t210948, uint32_t(1)); }); }), Value(0.7)}; invoke(t210940, NM(210), SITE(132813), t210941, uint32_t(3)); }); });
(void)({ const Value t210949 = P15_88411; ({ const Value t210950[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t210951 = T6_88410; ({ const Value t210952[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t210951, NM(204), SITE(132814), t210952, uint32_t(1)); }); }), Value(1.6)}; invoke(t210949, NM(210), SITE(132815), t210950, uint32_t(3)); }); });
for (Walk t210953(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t210953.next();) { const Value t210954 = listOf(t210953.now()); Value a2_88421 = element(t210954, 0.0); Value d_88422 = element(t210954, 1.0);
{
bool hot3_88423 = (std::fabs((num(a2_88421) - num(x_88415))) < 1.6);
(void)({ const Value t210955[] = {K2_88408, ({ Value t210956 = add(get(q2_88409, NM(103), SITE(132816)), a2_88421); add(t210956, Value((0.3 * std::sin(num(add(Value((num(t_88412) * 1.3)), a2_88421)))))); }), get(q2_88409, NM(493), SITE(132817)), Value(({ double t210957 = (double(i32((num(a2_88421) * 10.0)) | i32(0.0)) + 80.0); (t210957 + double(i32(num(get(q2_88409, NM(495), SITE(132818)))) & i32(7.0))); })), made(SHAPE(2117), {d_88422, TX(500), (hot3_88423 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88413)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3428, undefined, t210955, uint32_t(5)); });
}
}
(void)({ const Value t210958 = P15_88411; ({ const Value t210959[] = {x_88415, Value(y_88416), Value(0.15), ({ const Value t210960 = T6_88410; ({ const Value t210961[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t210960, NM(204), SITE(132819), t210961, uint32_t(1)); }); })}; invoke(t210958, NM(349), SITE(132820), t210959, uint32_t(4)); }); });
return undefined;
}
// keydeer 110867
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88603 = c[0]; Value q2_88604 = c[1]; Value T6_88605 = c[2]; 
double n3_88606 = (1.0 + double(i32((num(({ const Value t211409 = T6_88605; ({ const Value t211410[] = {Value(1.0)}; invoke(t211409, NM(61), SITE(133153), t211410, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88608 = 0.0;
for (; (j_88608 < n3_88606); (j_88608 = (j_88608 + 1.0))) {
(void)({ const Value t211412 = K2_88603; ({ const Value t211413[] = {TX(2031), ({ Value t211414 = get(q2_88604, NM(103), SITE(133154)); add(t211414, Value((j_88608 * 1.8))); }), ({ Value t211415 = get(q2_88604, NM(493), SITE(133155)); add(t211415, Value((0.4 * j_88608))); }), made(SHAPE(2122), {Value((less(({ const Value t211416 = T6_88605; ({ const Value t211417[] = {Value((4.0 + j_88608))}; invoke(t211416, NM(61), SITE(133156), t211417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211418 = (num(get(K2_88603, NM(502), SITE(133157))) * 0.3); (t211418 + (j_88608 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13413), Value(({ double t211419 = (num(get(K2_88603, NM(502), SITE(133158))) * 2.0); (t211419 + j_88608); }))})}; invoke(t211412, NM(1152), SITE(133159), t211413, uint32_t(4)); }); });
} }
Value P15_88607 = ({ const Value t211420[] = {K2_88603, T6_88605}; call(G.small6_3422, undefined, t211420, uint32_t(2)); });
(void)({ const Value t211421 = P15_88607; ({ const Value t211422[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t211423 = T6_88605; ({ const Value t211424[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t211423, NM(204), SITE(133160), t211424, uint32_t(1)); }); }), Value(1.6)}; invoke(t211421, NM(210), SITE(133161), t211422, uint32_t(3)); }); });
(void)({ const Value t211425 = P15_88607; ({ const Value t211426[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t211427 = T6_88605; ({ const Value t211428[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t211427, NM(204), SITE(133162), t211428, uint32_t(1)); }); })}; invoke(t211425, NM(562), SITE(133163), t211426, uint32_t(2)); }); });
(void)({ const Value t211429 = P15_88607; ({ const Value t211430[] = {TX(13414), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t211431 = K2_88603; ({ const Value t211432[] = {G.BLACK15_3412}; invoke(t211431, NM(555), SITE(133164), t211432, uint32_t(1)); }); })}; invoke(t211429, NM(39), SITE(133165), t211430, uint32_t(5)); }); });
return undefined;
}
// gator 110961
Value w14657(const Call& c) { (void)c;     Value K2_88661 = c[0]; Value q2_88662 = c[1]; Value T6_88663 = c[2]; 
double n3_88664 = (1.0 + double(i32((num(({ const Value t211627 = T6_88663; ({ const Value t211628[] = {Value(1.0)}; invoke(t211627, NM(61), SITE(133287), t211628, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_88665 = 0.0;
for (; (j_88665 < n3_88664); (j_88665 = (j_88665 + 1.0))) {
(void)({ const Value t211630 = K2_88661; ({ const Value t211631[] = {TX(1450), ({ Value t211632 = get(q2_88662, NM(103), SITE(133288)); add(t211632, Value((j_88665 * 3.6))); }), ({ Value t211633 = get(q2_88662, NM(493), SITE(133289)); add(t211633, Value((0.5 * j_88665))); }), made(SHAPE(2124), {Value((less(({ const Value t211634 = T6_88663; ({ const Value t211635[] = {Value((3.0 + j_88665))}; invoke(t211634, NM(61), SITE(133290), t211635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t211636 = listed({TX(13424), TX(13425), TX(13426)}); element(t211636, Jmod(j_88665, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t211637 = T6_88663; ({ const Value t211638[] = {Value((6.0 + j_88665))}; invoke(t211637, NM(61), SITE(133291), t211638, uint32_t(1)); }); })))))})}; invoke(t211630, NM(1152), SITE(133292), t211631, uint32_t(4)); }); });
} }
return undefined;
}
// panther 111028
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88732 = c[0]; Value q2_88733 = c[1]; Value T6_88734 = c[2]; 
const Value t211803 = listOf(({ const Value t211799[] = {({ Value t211802 = get(K2_88732, NM(502), SITE(133411)); add(t211802, Value((60.0 * num(({ const Value t211800 = T6_88734; ({ const Value t211801[] = {Value(1.0)}; invoke(t211800, NM(61), SITE(133412), t211801, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3453, undefined, t211799, uint32_t(3)); })); Value at19_88735 = element(t211803, 0.0); Value dir_88736 = element(t211803, 1.0);
(void)({ const Value t211804 = K2_88732; ({ const Value t211805[] = {TX(13431), add(get(q2_88733, NM(103), SITE(133413)), at19_88735), get(q2_88733, NM(493), SITE(133414)), made(SHAPE(2127), {dir_88736, Value((num(get(K2_88732, NM(502), SITE(133415))) * 5.0)), TX(13432), Value(0.2)})}; invoke(t211804, NM(1152), SITE(133416), t211805, uint32_t(4)); }); });
return undefined;
}
// glass2 111580
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88935 = c[0]; Value h4_88936 = c[1]; 
return ({ const Value t212415 = K2_88935; ({ const Value t212416[] = {({ const Value t212417 = K2_88935; ({ const Value t212418[] = {({ const Value t212419 = get(K2_88935, NM(207), SITE(133853)); ({ const Value t212420[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t212419, NM(193), SITE(133854), t212420, uint32_t(1)); }); }), G.WARM19_3477, Value(({ double t212421 = (0.75 * num(get(get(K2_88935, NM(207), SITE(133855)), NM(65), SITE(133856)))); (t212421 * (less(h4_88936, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t212417, NM(556), SITE(133857), t212418, uint32_t(3)); }); })}; invoke(t212415, NM(555), SITE(133858), t212416, uint32_t(1)); }); });
}
// cigarworks 112413
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89219 = c[0]; Value i_89220 = c[1]; Value T6_89221 = c[2]; 
Value P15_89222 = ({ const Value t213093[] = {K2_89219, i_89220, T6_89221}; call(G.PT3_3485, undefined, t213093, uint32_t(3)); }); const Value t213094 = T6_89221; needObject(t213094); Value mat5_89223 = get(t213094, NM(559), SITE(134200)); Value br_89224 = ({ const Value t213095[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89223, undefined, t213095, uint32_t(1)); }); Value pale2_89225 = ({ const Value t213096[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89223, undefined, t213096, uint32_t(1)); }); double h4_89226 = 14.0;
(void)({ const Value t213097 = P15_89222; ({ const Value t213098[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89226), br_89224}; invoke(t213097, NM(476), SITE(134201), t213098, uint32_t(5)); }); });
(void)({ const Value t213099 = P15_89222; ({ const Value t213100[] = {Value((-34.6)), Value((h4_89226 - 0.3)), Value(61.2), Value(0.8), pale2_89225}; invoke(t213099, NM(476), SITE(134202), t213100, uint32_t(5)); }); });
(void)({ const Value t213101 = P15_89222; ({ const Value t213102[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89225, Value(false)}; invoke(t213101, NM(476), SITE(134203), t213102, uint32_t(6)); }); });
{ double f3_89228 = 0.0;
for (; (f3_89228 < 3.0); (f3_89228 = (f3_89228 + 1.0))) {
{ double e_89229 = 0.0;
for (; (e_89229 < 17.0); (e_89229 = (e_89229 + 1.0))) {
{
double x_89230 = ((-32.4) + (e_89229 * 3.45));
(void)({ const Value t213105 = P15_89222; ({ const Value t213106[] = {listed({listed({Value((x_89230 - 0.9)), Value((1.0 + (f3_89228 * 4.5)))}), listed({Value((x_89230 - 0.9)), Value((3.2 + (f3_89228 * 4.5)))}), listed({Value(x_89230), Value((4.1 + (f3_89228 * 4.5))), Value((x_89230 + 0.9)), Value((3.2 + (f3_89228 * 4.5)))}), listed({Value((x_89230 + 0.9)), Value((1.0 + (f3_89228 * 4.5)))})}), ({ const Value t213107[] = {K2_89219, ({ const Value t213108[] = {get(i_89220, NM(492), SITE(134204)), Value(e_89229), Value(f3_89228)}; call(G.hash_268, undefined, t213108, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213107, uint32_t(2)); }), Value(less(get(P15_89222, NM(302), SITE(134205)), Value(2.0), 1))}; invoke(t213105, NM(747), SITE(134206), t213106, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213109 = P15_89222; ({ const Value t213110[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89224}; invoke(t213109, NM(476), SITE(134207), t213110, uint32_t(5)); }); });
(void)({ const Value t213111 = P15_89222; ({ const Value t213112[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89225}; invoke(t213111, NM(476), SITE(134208), t213112, uint32_t(5)); }); });
(void)({ const Value t213113 = P15_89222; ({ const Value t213114[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89225}; invoke(t213113, NM(349), SITE(134209), t213114, uint32_t(4)); }); });
Value t_89227 = get(get(K2_89219, NM(268), SITE(134210)), NM(174), SITE(134211));
(void)({ const Value t213115 = P15_89222; ({ const Value t213116[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89227) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89227) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213117 = Jmod(num(t_89227), 1.0); (t213117 * G.TAU45_3475); })) * 1.5))), Value((21.8 + (std::cos(({ double t213118 = Jmod(num(t_89227), 1.0); (t213118 * G.TAU45_3475); })) * 1.5)))})})}), ({ const Value t213119[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89223, undefined, t213119, uint32_t(1)); }), Value(1.2)}; invoke(t213115, NM(210), SITE(134212), t213116, uint32_t(3)); }); });
(void)({ const Value t213120 = P15_89222; ({ const Value t213121[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213122[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89223, undefined, t213122, uint32_t(1)); })}; invoke(t213120, NM(562), SITE(134213), t213121, uint32_t(2)); }); });
(void)({ const Value t213123 = P15_89222; ({ const Value t213124[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213125[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89223, undefined, t213125, uint32_t(1)); })}; invoke(t213123, NM(476), SITE(134214), t213124, uint32_t(5)); }); });
(void)({ const Value t213126 = P15_89222; ({ const Value t213127[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89225}; invoke(t213126, NM(476), SITE(134215), t213127, uint32_t(5)); }); });
(void)({ const Value t213128 = P15_89222; ({ const Value t213129[] = {TX(13460), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213130[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89223, undefined, t213130, uint32_t(1)); })}; invoke(t213128, NM(39), SITE(134216), t213129, uint32_t(5)); }); });
(void)({ const Value t213131 = P15_89222; ({ const Value t213132[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89226)}), listed({Value(26.0), Value(h4_89226)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213133[] = {K2_89219, Value(0.05)}; call(G.dark3_3486, undefined, t213133, uint32_t(2)); }), Value(false)}; invoke(t213131, NM(562), SITE(134217), t213132, uint32_t(3)); }); });
if (less(get(get(K2_89219, NM(207), SITE(134218)), NM(65), SITE(134219)), Value(0.01), 1)) {
(void)({ const Value t213134[] = {K2_89219, ({ const Value t213135 = P15_89222; ({ const Value t213136[] = {Value(30.5)}; invoke(t213135, NM(477), SITE(134220), t213136, uint32_t(1)); }); }), ({ const Value t213137 = P15_89222; ({ const Value t213138[] = {Value(21.8)}; invoke(t213137, NM(560), SITE(134221), t213138, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89222, NM(302), SITE(134222))))), G.WARM19_3477, Value((0.5 * num(get(get(K2_89219, NM(207), SITE(134223)), NM(65), SITE(134224)))))}; call(G.glow3_3175, undefined, t213134, uint32_t(6)); });
}
for (Walk t213139(listed({Value((-40.0)), Value(40.0)})); t213139.next();) { Value x_89231 = t213139.now();
(void)({ double t213141 = double(i32(num(add(get(i_89220, NM(492), SITE(134225)), x_89231))) & i32(1023.0)); f3284(K2_89219, P15_89222, x_89231, Value(13.0), Value(t213141), ({ const Value t213140[] = {G.LEAF2_3480}; call(mat5_89223, undefined, t213140, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 112447
Value w14755(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89232 = c.fn->held_()[0]; const Value P15_89235 = c.fn->held_()[1];  Value l_89243 = c[0]; Value e_89244 = c[1]; 
return ({ const Value t213208[] = {K2_89232, P15_89235, l_89243, Value(0.0), Value((17.6 - (num(e_89244) * 1.9))), Value(1.6), get(G.NEON3_3169, NM(1027), SITE(134261))}; call(G.neonText2_3177, undefined, t213208, uint32_t(7)); });
}
// oakcamp 112847
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89511 = c[0]; Value i_89512 = c[1]; Value T6_89513 = c[2]; 
Value P15_89514 = ({ const Value t214084[] = {K2_89511, T6_89513}; call(G.P04_3484, undefined, t214084, uint32_t(2)); }); const Value t214085 = T6_89513; needObject(t214085); Value mat5_89515 = get(t214085, NM(559), SITE(134708)); Value r4_89516 = get(t214085, NM(61), SITE(134709));
for (Walk t214086(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214086.next();) { const Value t214087 = listOf(t214086.now()); Value x_89518 = element(t214087, 0.0); Value h4_89519 = element(t214087, 1.0);
(void)({ double t214089 = double(i32(num(add(get(i_89512, NM(492), SITE(134710)), x_89518))) & i32(1023.0)); f3284(K2_89511, P15_89514, x_89518, h4_89519, Value(t214089), ({ const Value t214088[] = {G.OAK_3481}; call(mat5_89515, undefined, t214088, uint32_t(1)); }), TX(2241)); });
}
(void)({ const Value t214090 = P15_89514; ({ const Value t214091[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214092[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89515, undefined, t214092, uint32_t(1)); })}; invoke(t214090, NM(747), SITE(134711), t214091, uint32_t(2)); }); });
for (Walk t214093(listed({Value((-15.6)), Value((-11.0))})); t214093.next();) { Value x_89520 = t214093.now();
(void)({ const Value t214094 = P15_89514; ({ const Value t214095[] = {x_89520, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214096[] = {K2_89511, ({ const Value t214097[] = {add(x_89520, Value(20.0))}; call(r4_89516, undefined, t214097, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214096, uint32_t(2)); })}; invoke(t214094, NM(476), SITE(134712), t214095, uint32_t(5)); }); });
}
(void)({ const Value t214098 = P15_89514; ({ const Value t214099[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214100[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89515, undefined, t214100, uint32_t(1)); })}; invoke(t214098, NM(476), SITE(134713), t214099, uint32_t(5)); }); });
(void)({ const Value t214101 = P15_89514; ({ const Value t214102[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214103[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89515, undefined, t214103, uint32_t(1)); })}; invoke(t214101, NM(349), SITE(134714), t214102, uint32_t(4)); }); });
(void)({ const Value t214104 = P15_89514; ({ const Value t214105[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214106[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89515, undefined, t214106, uint32_t(1)); })}; invoke(t214104, NM(562), SITE(134715), t214105, uint32_t(2)); }); });
for (Walk t214107(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214107.next();) { const Value t214108 = listOf(t214107.now()); Value x_89521 = element(t214108, 0.0); Value q2_89522 = element(t214108, 1.0);
{
(void)({ const Value t214109 = P15_89514; ({ const Value t214110[] = {listed({listed({Value((num(x_89521) - 2.2)), Value(0.0)}), listed({Value((num(x_89521) - 1.6)), Value(1.8), x_89521, Value(2.0)}), listed({add(x_89521, Value(1.6)), Value(1.8), add(x_89521, Value(2.2)), Value(0.0)})}), ({ const Value t214111[] = {q2_89522}; call(mat5_89515, undefined, t214111, uint32_t(1)); })}; invoke(t214109, NM(747), SITE(134716), t214110, uint32_t(2)); }); });
(void)({ const Value t214112 = P15_89514; ({ const Value t214113[] = {listed({listed({Value((num(x_89521) - 0.6)), Value(0.0)}), listed({x_89521, Value(1.5)}), listed({add(x_89521, Value(0.6)), Value(0.0)})}), ({ const Value t214114[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89515, undefined, t214114, uint32_t(1)); })}; invoke(t214112, NM(562), SITE(134717), t214113, uint32_t(2)); }); });
if ((less(get(get(K2_89511, NM(207), SITE(134718)), NM(65), SITE(134719)), Value(0.02), 1) && less(({ const Value t214115[] = {x_89521}; call(r4_89516, undefined, t214115, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214116[] = {K2_89511, ({ const Value t214117 = P15_89514; ({ const Value t214118[] = {x_89521}; invoke(t214117, NM(477), SITE(134720), t214118, uint32_t(1)); }); }), ({ const Value t214119 = P15_89514; ({ const Value t214120[] = {Value(0.9)}; invoke(t214119, NM(560), SITE(134721), t214120, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89514, NM(302), SITE(134722))))), G.WARM19_3477, Value((0.4 * num(get(get(K2_89511, NM(207), SITE(134723)), NM(65), SITE(134724)))))}; call(G.glow3_3175, undefined, t214116, uint32_t(6)); });
}
}
}
(void)({ const Value t214121 = P15_89514; ({ const Value t214122[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214123[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89515, undefined, t214123, uint32_t(1)); })}; invoke(t214121, NM(562), SITE(134725), t214122, uint32_t(2)); }); });
Value n3_89517 = get(get(K2_89511, NM(207), SITE(134726)), NM(65), SITE(134727));
if (less(n3_89517, Value(0.1), 1)) {
{
{ double e_89523 = 0.0;
for (; (e_89523 < 5.0); (e_89523 = (e_89523 + 1.0))) {
{
double h4_89524 = (1.0 + (0.5 * std::sin(({ double t214125 = (num(get(K2_89511, NM(502), SITE(134728))) * 9.0); (t214125 + (e_89523 * 2.0)); }))));
(void)({ const Value t214126 = P15_89514; ({ const Value t214127[] = {listed({listed({Value(((-1.4) + (e_89523 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89523 * 0.4))), Value(h4_89524)}), listed({Value(((-0.9) + (e_89523 * 0.4))), Value(0.0)})}), ({ const Value t214128 = K2_89511; ({ const Value t214129[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89523))), Value(80.0)}), Value(0.9)}; invoke(t214128, NM(555), SITE(134729), t214129, uint32_t(2)); }); }), Value(false)}; invoke(t214126, NM(562), SITE(134730), t214127, uint32_t(3)); }); });
}
} }
(void)({ const Value t214130[] = {K2_89511, ({ const Value t214131 = P15_89514; ({ const Value t214132[] = {Value((-0.4))}; invoke(t214131, NM(477), SITE(134731), t214132, uint32_t(1)); }); }), ({ const Value t214133 = P15_89514; ({ const Value t214134[] = {Value(0.7)}; invoke(t214133, NM(560), SITE(134732), t214134, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89514, NM(302), SITE(134733))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89517)))}; call(G.glow3_3175, undefined, t214130, uint32_t(6)); });
}
}
{ double e_89525 = 0.0;
for (; (e_89525 < 4.0); (e_89525 = (e_89525 + 1.0))) {
(void)({ const Value t214136 = K2_89511; ({ const Value t214137[] = {Value(({ double t214139 = ({ double t214138 = (num(get(i_89512, NM(103), SITE(134734))) - 4.0); (t214138 + (e_89525 * 2.4)); }); (t214139 + ((e_89525 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89512, NM(493), SITE(134735))) - 1.0)), ({ Obj* t214140 = object(5); copyInto(t214140, ({ const Value t214141 = K2_89511; ({ const Value t214142[] = {({ Value t214143 = get(i_89512, NM(492), SITE(134736)); add(t214143, Value(e_89525)); })}; invoke(t214141, NM(631), SITE(134737), t214142, uint32_t(1)); }); })); t214140->put(NM(361), TX(1320)); t214140->put(NM(801), TX(2171)); t214140->put(NM(370), Value(((e_89525 > 1.0) ? (-1.0) : 1.0))); t214140->put(NM(84), ((e_89525 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t214140}; })}; invoke(t214136, NM(505), SITE(134738), t214137, uint32_t(3)); }); });
} }
return undefined;
}
// reach5 115055
Value w14999(const Call& c) { (void)c;     Value v_90419 = c[0]; Value t216547 = c[1]; if (t216547.undef()) t216547 = Value(0.0); Value a2_90420 = t216547; 
Value u_90421 = add(v_90419, Value((Jmax(0.0, num(a2_90420)) * 0.8)));
return Value(({ double t216548 = ((num(u_90421) * 1.42) + 7.0); Jmax(t216548, Jmin(13.0, ((num(u_90421) * 3.0) + 6.0))); }));
}
// path 115425
Value w15030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90546 = c[0]; 
const Value t216739 = self; needObject(t216739); Value c2_90547 = get(t216739, NM(186), SITE(136268));
(void)({ const Value t216740 = c2_90547; invoke(t216740, NM(119), SITE(136269), nullptr, uint32_t(0)); });
for (Walk t216741(l_90546); t216741.next();) { Value p_90548 = t216741.now();
if (less(lengthOf(p_90548, SITE(136270)), Value(2.0), 1)) { (void)({ const Value t216742 = c2_90547; ({ const Value t216743[] = {element(p_90548, 0.0), element(p_90548, 1.0), element(p_90548, 2.0), element(p_90548, 3.0)}; invoke(t216742, NM(327), SITE(136271), t216743, uint32_t(4)); }); });
 } else { (void)({ const Value t216744 = c2_90547; ({ const Value t216745[] = {element(p_90548, 0.0), element(p_90548, 1.0)}; invoke(t216744, NM(276), SITE(136272), t216745, uint32_t(2)); }); });
 }
}
return undefined;
}
// disc 115460
Value w15034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90563 = c[0]; Value y_90564 = c[1]; Value r4_90565 = c[2]; Value v_90566 = c[3]; Value t216788 = c[4]; if (t216788.undef()) t216788 = Value(0.0); Value s2_90567 = t216788; 
const Value t216789 = self; needObject(t216789); Value c2_90568 = get(t216789, NM(186), SITE(136306));
(void)({ const Value t216790 = c2_90568; invoke(t216790, NM(119), SITE(136307), nullptr, uint32_t(0)); });
(void)({ const Value t216791 = c2_90568; ({ const Value t216792[] = {x_90563, y_90564, r4_90565, Value(0.0), Value(G.TAU47_3620)}; invoke(t216791, NM(275), SITE(136308), t216792, uint32_t(5)); }); });
(void)({ const Value t216797 = (!truthy(({ const Value t216795 = global(NM(122), SITE(136310)); ({ const Value t216796[] = {v_90566}; invoke(t216795, NM(785), SITE(136311), t216796, uint32_t(1)); }); })) ? v_90566 : ({ const Value t216793 = self; ({ const Value t216794[] = {v_90566}; invoke(t216793, NM(806), SITE(136309), t216794, uint32_t(1)); }); })); set(c2_90568, NM(27), t216797, SITE(136312)); t216797; });
(void)({ const Value t216798 = c2_90568; invoke(t216798, NM(204), SITE(136313), nullptr, uint32_t(0)); });
if (truthy(s2_90567)) {
{
(void)({ const Value t216799 = self; ({ const Value t216800[] = {s2_90567}; invoke(t216799, NM(190), SITE(136314), t216800, uint32_t(1)); }); });
(void)({ const Value t216801 = c2_90568; invoke(t216801, NM(291), SITE(136315), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tree 115856
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90830 = c[0]; Value w_90831 = c[1]; Value h4_90832 = c[2]; Value sd_90833 = c[3]; 
double k_90835 = Jmod(num(sd_90833), 3.0); Value tr_90836 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t217273 = B14_90830; ({ const Value t217274[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15075(1.0, sd_90833)) - 0.5)) * num(w_90831))), Value((num(h4_90832) * 0.5))})}), tr_90836, Value((num(h4_90832) * 0.045))}; invoke(t217273, NM(49), SITE(136507), t217274, uint32_t(3)); }); });
if ((k_90835 == 2.0)) {
{
{ double i_90838 = 0.0;
for (; (i_90838 < 7.0); (i_90838 = (i_90838 + 1.0))) {
{
double y_90839 = (num(h4_90832) * (0.2 + (0.11 * i_90838))); double W9_90840 = ({ double t217276 = (num(w_90831) * 0.42); (t217276 * (1.0 - (i_90838 / 8.0))); });
(void)({ const Value t217277 = B14_90830; ({ const Value t217278[] = {listed({listed({Value((-W9_90840)), Value(y_90839)}), listed({Value(((-W9_90840) * 0.3)), Value((y_90839 + (num(h4_90832) * 0.2)))}), listed({Value((W9_90840 * 0.3)), Value((y_90839 + (num(h4_90832) * 0.2)))}), listed({Value(W9_90840), Value(y_90839)})}), element(G.LEAFS_3630, 2.0), Value(0.16)}; invoke(t217277, NM(562), SITE(136508), t217278, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t217279(listed({Value((-0.2)), Value(0.22)})); t217279.next();) { Value x_90841 = t217279.now();
(void)({ const Value t217280 = B14_90830; ({ const Value t217281[] = {listed({listed({Value(0.0), Value((num(h4_90832) * 0.34))}), listed({Value((num(x_90841) * num(w_90831))), Value((num(h4_90832) * 0.6))})}), tr_90836, Value((num(h4_90832) * 0.025))}; invoke(t217280, NM(49), SITE(136509), t217281, uint32_t(3)); }); });
}
{ double e_90842 = 0.0;
for (; (e_90842 < 3.0); (e_90842 = (e_90842 + 1.0))) {
{
Value c2_90843 = get(B14_90830, NM(186), SITE(136510));
(void)({ const Value t217283 = c2_90843; invoke(t217283, NM(119), SITE(136511), nullptr, uint32_t(0)); });
{ double i_90844 = 0.0;
for (; (i_90844 < 9.0); (i_90844 = (i_90844 + 1.0))) {
{
double a2_90845 = ({ double t217285 = (i_90844 / 9.0); (t217285 * G.TAU47_3620); }); double R6_90846 = (num(w_90831) * (0.13 + (0.07 * num(f15075(({ double t217286 = i_90844; (t217286 + (e_90842 * 9.0)); }), sd_90833))))); double X_90847 = ({ double t217288 = ({ double t217287 = (std::cos(a2_90845) * num(w_90831)); (t217287 * (0.27 - (0.06 * e_90842))); }); (t217288 + (((e_90842 - 1.0) * 0.04) * num(w_90831))); }); double Y_90848 = ({ double t217290 = (num(h4_90832) * (0.66 + (0.03 * e_90842))); (t217290 + ({ double t217289 = (std::sin(a2_90845) * num(h4_90832)); (t217289 * (0.19 - (0.05 * e_90842))); })); });
(void)({ const Value t217291 = c2_90843; ({ const Value t217292[] = {Value((X_90847 + R6_90846)), Value(Y_90848)}; invoke(t217291, NM(326), SITE(136512), t217292, uint32_t(2)); }); });
(void)({ const Value t217293 = c2_90843; ({ const Value t217294[] = {Value(X_90847), Value(Y_90848), Value(R6_90846), Value(0.0), Value(G.TAU47_3620)}; invoke(t217293, NM(275), SITE(136513), t217294, uint32_t(5)); }); });
}
} }
(void)({ const Value t217299 = ({ const Value t217295 = B14_90830; ({ const Value t217296[] = {({ const Value t217297[] = {({ Value t217298 = G.LEAFS_3630; element(t217298, double(i32(num(add(sd_90833, Value(k_90835)))) & i32(3.0))); }), (truthy(e_90842) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_90842) ? (0.1 * e_90842) : 0.3))}; call(G.mixc4_3623, undefined, t217297, uint32_t(3)); })}; invoke(t217295, NM(806), SITE(136514), t217296, uint32_t(1)); }); }); set(c2_90843, NM(27), t217299, SITE(136515)); t217299; });
(void)({ const Value t217300 = c2_90843; invoke(t217300, NM(204), SITE(136516), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ramp 116208
Value w15117(const Call& c) { (void)c;     Value B14_91058 = c[0]; 
(void)({ const Value t217791 = B14_91058; ({ const Value t217792[] = {({ const Value t217793 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t217794[] = {Value(function(w15118, "", 2, {}, 2))}; invoke(t217793, NM(16), SITE(136716), t217794, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t217791, NM(562), SITE(136717), t217792, uint32_t(2)); }); });
(void)({ const Value t217795 = B14_91058; ({ const Value t217796[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217795, NM(49), SITE(136718), t217796, uint32_t(3)); }); });
(void)({ const Value t217797 = B14_91058; ({ const Value t217798[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217797, NM(49), SITE(136719), t217798, uint32_t(3)); }); });
return undefined;
}
// hx5 116715
Value w15173(const Call& c) { (void)c;     Value s2_91274 = c[0]; 
return ({ const Value t218351 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t218352[] = {Value(function(w15174, "", 1, {s2_91274}, 2))}; invoke(t218351, NM(16), SITE(137094), t218352, uint32_t(1)); }); });
}
// domePlace 116754
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value w_91324 = c[0]; Value d_91325 = c[1]; 
return ({ const Value t218409[] = {w_91324, add(TX(75), Value(Jround(num(get(d_91325, NM(103), SITE(137139)))))), Value(function(w15190, "", 0, {d_91325, w_91324}, 2))}; call(G.remember_3687, undefined, t218409, uint32_t(3)); });
}
// dusty 117515
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91420 = c[0]; Value P15_91421 = c[1]; Value x_91422 = c[2]; Value y_91423 = c[3]; Value r4_91424 = c[4]; Value m3_91425 = c[5]; Value k_91426 = c[6]; Value t218586 = c[7]; if (t218586.undef()) t218586 = Value(5.0); Value n3_91427 = t218586; 
({ const Value t218587 = G.fumes_3696; const Value t218589 = get(t218587, NM(126), SITE(137276)); const double t218590 = (num(t218589) + 1.0); set(t218587, NM(126), Value(t218590), SITE(137277)); t218590; });
{ double i_91428 = 0.0;
for (; less(Value(i_91428), n3_91427, 0); (i_91428 = (i_91428 + 1.0))) {
{
Value u_91429 = ({ Value t218593 = get(K2_91420, NM(502), SITE(137278)); double t218594 = i_91428; f417(t218593, 0.12, t218594, n3_91427, ({ const Value t218592[] = {k_91426, Value(9.0)}; call(G.hash_268, undefined, t218592, uint32_t(2)); })); });
(void)({ const Value t218595[] = {K2_91420, ({ const Value t218596 = P15_91421; ({ const Value t218597[] = {({ Value t218599 = add(x_91422, Value((((num(({ const Value t218598[] = {k_91426, Value(i_91428)}; call(G.hash_268, undefined, t218598, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91424)))); add(t218599, Value((num(u_91429) * 1.6))); })}; invoke(t218596, NM(477), SITE(137279), t218597, uint32_t(1)); }); }), ({ const Value t218600 = P15_91421; ({ const Value t218601[] = {add(y_91423, Value(((num(u_91429) * num(r4_91424)) * 1.6)))}; invoke(t218600, NM(560), SITE(137280), t218601, uint32_t(1)); }); }), Value((({ double t218602 = (num(r4_91424) * 0.5); (t218602 + (num(r4_91424) * num(u_91429))); }) * num(m3_91425))), ({ const Value t218603 = K2_91420; ({ const Value t218604[] = {({ const Value t218605 = get(K2_91420, NM(207), SITE(137281)); ({ const Value t218606[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t218605, NM(193), SITE(137282), t218606, uint32_t(1)); }); }), get(get(K2_91420, NM(207), SITE(137283)), NM(104), SITE(137284)), Value(0.15)}; invoke(t218603, NM(556), SITE(137285), t218604, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91429)))))}; call(G.glow3_3175, undefined, t218595, uint32_t(6)); });
}
} }
return undefined;
}
// start 118650
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value w_91466 = c[0]; Value kind3_91467 = c[1]; Value n3_91468 = c[2]; Value view10_91469 = c[3]; 
Value m3_91470 = ({ const Value t218654 = G.kept10_3743; ({ const Value t218655[] = {w_91466}; invoke(t218654, NM(75), SITE(137338), t218655, uint32_t(1)); }); });
if (!truthy(m3_91470)) {
(void)({ const Value t218656 = G.kept10_3743; ({ const Value t218657[] = {w_91466, (m3_91470 = Value(object()))}; invoke(t218656, NM(76), SITE(137339), t218657, uint32_t(2)); }); });
}
Value q2_91471 = element(m3_91470, kind3_91467);
if ((!truthy(q2_91471) || !equal(get(q2_91471, NM(126), SITE(137340)), n3_91468))) {
(void)({ Value t218659 = m3_91470; ({ const Value t218658 = made(SHAPE(456), {n3_91468, view10_91469}); put(t218659, kind3_91467, t218658); t218658; }); });
}
return get(element(m3_91470, kind3_91467), NM(603), SITE(137341));
}
// function 119654
Value w15314(const Call& c) { (void)c;   const Value x_91742 = c.fn->held_()[0]; const double w_91743 = num(c.fn->held_()[1]);  Value __91745 = c[0]; Value e_91746 = c[1]; 
return listed({listed({Value((num(x_91742) - w_91743)), Value((0.6 + (num(e_91746) * 0.6)))}), listed({add(x_91742, Value(w_91743)), Value((0.6 + (num(e_91746) * 0.6)))})});
}
// begin2 120485
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92136 = c[0]; Value i_92137 = c[1]; Value T6_92138 = c[2]; 
(void)({ const double t220540 = 0.9; set(get(K2_92136, NM(186), SITE(138380)), NM(290), Value(t220540), SITE(138381)); t220540; });
return ({ const Value t220541[] = {K2_92136, get(T6_92138, NM(477), SITE(138382)), add(get(T6_92138, NM(8), SITE(138383)), Value(1.0)), get(T6_92138, NM(302), SITE(138384)), get(T6_92138, NM(49), SITE(138385))}; call(G.pen5_3174, undefined, t220541, uint32_t(5)); });
}
// pieces 120685
Value w15381(const Call& c) { (void)c;     Value K2_92170 = c[0]; 
return ({ Arr* t220579 = array(2); spread(t220579, f3650(K2_92170)); spread(t220579, f3594(K2_92170)); Value{t220579}; });
}
// pts2 121129
Value w15415(const Call& c) { (void)c;     Value sd_92397 = c[0]; Value n3_92398 = c[1]; Value k_92399 = c[2]; 
return ({ const Value t221209 = global(NM(122), SITE(138775)); ({ const Value t221210[] = {made(SHAPE(6), {n3_92398}), Value(function(w15416, "", 2, {n3_92398, sd_92397, k_92399}, 2))}; invoke(t221209, NM(123), SITE(138776), t221210, uint32_t(2)); }); });
}
// JF 121735
Value w15459(const Call& c) { (void)c;     Value px3_92618 = c[0]; Value t221703 = c[1]; if (t221703.undef()) t221703 = Value(700.0); Value w_92619 = t221703; 
return glue({w_92619, TX(67), Value(Jmax(1.0, (Jround((num(px3_92618) * 2.0)) / 2.0))), TX(13658)});
}
// function 121775
Value w15483(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_92662 = c.fn->held_()[0]; const Value b_92663 = c.fn->held_()[1]; const Value t_92664 = c.fn->held_()[2];  Value i_92665 = c[0]; 
return ({ const Value t221745[] = {element(a2_92662, i_92665), element(b_92663, i_92665), t_92664}; call(G.mix3_265, undefined, t221745, uint32_t(3)); });
}
// function 121776
Value w15485(const Call& c) { Globals& G = *now_; (void)c;   const Value g_92666 = c.fn->held_()[0]; const Value w_92667 = c.fn->held_()[1];  Value d_92668 = c[0]; 
return ({ const Value t221748[] = {g_92666, w_92667, Value(({ Value t221751 = ({ const Value t221749[] = {d_92668, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t221749, uint32_t(3)); }); Jmax(num(t221751), (1.0 - num(({ const Value t221750[] = {d_92668, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t221750, uint32_t(3)); })))); }))}; call(G.rgb9_3899, undefined, t221748, uint32_t(3)); });
}
// waterwheel 125468
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93960 = c[0]; Value i_93961 = c[1]; Value T6_93962 = c[2]; 
Value P15_93963 = ({ const Value t224562[] = {K2_93960, T6_93962}; call(G.at10_4012, undefined, t224562, uint32_t(2)); }); Value f3_93964 = ({ const Value t224563[] = {K2_93960}; call(G.near6_3171, undefined, t224563, uint32_t(1)); }); const Value t224564 = K2_93960; needObject(t224564); Value c2_93965 = get(t224564, NM(186), SITE(140495)); Value a2_93966 = ({ const Value t224565 = K2_93960; ({ const Value t224566[] = {add(TX(13072), ({ const Value t224567[] = {get(i_93961, NM(492), SITE(140496)), Value(9.0)}; call(G.mod2_3958, undefined, t224567, uint32_t(2)); })), Value(0.5)}; invoke(t224565, NM(639), SITE(140497), t224566, uint32_t(2)); }); }); double R6_93967 = 2.6;
(void)({ const Value t224568 = P15_93963; ({ const Value t224569[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t224570[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_93964, undefined, t224570, uint32_t(1)); })}; invoke(t224568, NM(476), SITE(140498), t224569, uint32_t(5)); }); });
(void)({ const Value t224571 = P15_93963; ({ const Value t224572[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t224573[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_93964, undefined, t224573, uint32_t(1)); })}; invoke(t224571, NM(476), SITE(140499), t224572, uint32_t(5)); }); });
(void)({ const Value t224574[] = {K2_93960, P15_93963, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t224575[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_93964, undefined, t224575, uint32_t(1)); }), get(i_93961, NM(492), SITE(140500))}; call(G.lattice2_4005, undefined, t224574, uint32_t(8)); });
(void)({ const Value t224576[] = {K2_93960, P15_93963, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t224577[] = {G.THATCH4_4027}; call(f3_93964, undefined, t224577, uint32_t(1)); }), made(SHAPE(2213), {Value(0.9), Value(1.0)})}; call(G.roof4_3913, undefined, t224576, uint32_t(8)); });
(void)({ const Value t224578 = P15_93963; ({ const Value t224579[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t224580[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_93964, undefined, t224580, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_93963, NM(302), SITE(140501))))))}; invoke(t224578, NM(210), SITE(140502), t224579, uint32_t(3)); }); });
(void)({ const Value t224582 = ({ const Value t224581[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93964, undefined, t224581, uint32_t(1)); }); set(c2_93965, NM(289), t224582, SITE(140503)); t224582; });
(void)({ const double t224583 = Jmax(1.4, (0.26 * num(get(P15_93963, NM(302), SITE(140504))))); set(c2_93965, NM(290), Value(t224583), SITE(140505)); t224583; });
(void)({ const Value t224584 = c2_93965; invoke(t224584, NM(119), SITE(140506), nullptr, uint32_t(0)); });
(void)({ const Value t224585 = c2_93965; ({ const Value t224586[] = {({ const Value t224587 = P15_93963; ({ const Value t224588[] = {Value(2.8)}; invoke(t224587, NM(477), SITE(140507), t224588, uint32_t(1)); }); }), ({ const Value t224589 = P15_93963; ({ const Value t224590[] = {Value(2.5)}; invoke(t224589, NM(560), SITE(140508), t224590, uint32_t(1)); }); }), Value((R6_93967 * num(get(P15_93963, NM(302), SITE(140509))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224585, NM(275), SITE(140510), t224586, uint32_t(5)); }); });
(void)({ const Value t224591 = c2_93965; ({ const Value t224592[] = {({ const Value t224593 = P15_93963; ({ const Value t224594[] = {Value((2.8 + (R6_93967 * 0.8)))}; invoke(t224593, NM(477), SITE(140511), t224594, uint32_t(1)); }); }), ({ const Value t224595 = P15_93963; ({ const Value t224596[] = {Value(2.5)}; invoke(t224595, NM(560), SITE(140512), t224596, uint32_t(1)); }); })}; invoke(t224591, NM(326), SITE(140513), t224592, uint32_t(2)); }); });
(void)({ const Value t224597 = c2_93965; ({ const Value t224598[] = {({ const Value t224599 = P15_93963; ({ const Value t224600[] = {Value(2.8)}; invoke(t224599, NM(477), SITE(140514), t224600, uint32_t(1)); }); }), ({ const Value t224601 = P15_93963; ({ const Value t224602[] = {Value(2.5)}; invoke(t224601, NM(560), SITE(140515), t224602, uint32_t(1)); }); }), Value(((R6_93967 * 0.8) * num(get(P15_93963, NM(302), SITE(140516))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t224597, NM(275), SITE(140517), t224598, uint32_t(5)); }); });
(void)({ const Value t224603 = c2_93965; invoke(t224603, NM(291), SITE(140518), nullptr, uint32_t(0)); });
(void)({ const Value t224604 = P15_93963; ({ const Value t224605[] = {({ const Value t224606 = global(NM(122), SITE(140519)); ({ const Value t224607[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15686, "", 2, {a2_93966, Value(R6_93967)}, 2))}; invoke(t224606, NM(123), SITE(140520), t224607, uint32_t(2)); }); }), ({ const Value t224608[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_93964, undefined, t224608, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_93963, NM(302), SITE(140521))))))}; invoke(t224604, NM(210), SITE(140522), t224605, uint32_t(3)); }); });
{
Value wet7_93970 = ({ const Value t224609 = K2_93960; ({ const Value t224610[] = {({ const Value t224611 = get(K2_93960, NM(207), SITE(140523)); ({ const Value t224612[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t224611, NM(193), SITE(140524), t224612, uint32_t(1)); }); }), Value(0.62)}; invoke(t224609, NM(555), SITE(140525), t224610, uint32_t(2)); }); }); Value l_93971 = Value(array());
{ double e_93972 = 0.0;
for (; (e_93972 < 14.0); (e_93972 = (e_93972 + 1.0))) {
{
Value u_93973 = ({ Value t224614 = get(K2_93960, NM(502), SITE(140526)); double t224615 = e_93972; f417(t224614, 0.5, t224615, Value(14.0), get(i_93961, NM(492), SITE(140527))); }); double g_93974 = ((-1.25) + (2.5 * num(u_93973))); double r4_93975 = (R6_93967 * (1.06 + (0.1 * num(({ const Value t224616[] = {Value(e_93972), Value(3.0)}; call(G.hash_268, undefined, t224616, uint32_t(2)); }))))); double x_93976 = (2.8 + (std::cos(g_93974) * r4_93975)); double y_93977 = Jmax(0.2, (2.5 - (std::sin(g_93974) * r4_93975)));
(void)({ const Value t224617 = l_93971; ({ const Value t224618[] = {listed({listed({Value(x_93976), Value(y_93977)}), listed({Value((x_93976 + 0.02)), Value(Jmax(0.1, (y_93977 - 0.34)))})})}; invoke(t224617, NM(2), SITE(140528), t224618, uint32_t(1)); }); });
}
} }
(void)({ const Value t224619 = P15_93963; ({ const Value t224620[] = {l_93971, wet7_93970, Value(Jmax(1.0, (0.07 * num(get(P15_93963, NM(302), SITE(140529))))))}; invoke(t224619, NM(210), SITE(140530), t224620, uint32_t(3)); }); });
(void)({ const Value t224621 = P15_93963; ({ const Value t224622[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_93970}; invoke(t224621, NM(747), SITE(140531), t224622, uint32_t(3)); }); });
(void)({ const Value t224623 = P15_93963; ({ const Value t224624[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t224625[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_93964, undefined, t224625, uint32_t(1)); }), Value(1.3)}; invoke(t224623, NM(210), SITE(140532), t224624, uint32_t(3)); }); });
}
(void)({ const Value t224626 = P15_93963; ({ const Value t224627[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t224628 = K2_93960; ({ const Value t224629[] = {({ const Value t224630 = K2_93960; ({ const Value t224631[] = {get(get(K2_93960, NM(207), SITE(140533)), NM(579), SITE(140534)), ({ const Value t224632 = get(K2_93960, NM(207), SITE(140535)); ({ const Value t224633[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t224632, NM(193), SITE(140536), t224633, uint32_t(1)); }); }), Value(0.4)}; invoke(t224630, NM(556), SITE(140537), t224631, uint32_t(3)); }); }), Value(0.9)}; invoke(t224628, NM(555), SITE(140538), t224629, uint32_t(2)); }); }), Value(false)}; invoke(t224626, NM(562), SITE(140539), t224627, uint32_t(3)); }); });
(void)({ const Value t224634[] = {K2_93960, P15_93963, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_93961, NM(492), SITE(140540)), Value(9.0)}; call(G.rim3_4035, undefined, t224634, uint32_t(7)); });
(void)({ const Value t224635[] = {K2_93960, P15_93963, Value(11.4), Value(6.0), TX(2477), ({ const Value t224636[] = {get(i_93961, NM(492), SITE(140541)), Value(6.0)}; call(G.mod2_3958, undefined, t224636, uint32_t(2)); })}; call(G.grow2_3945, undefined, t224635, uint32_t(6)); });
return undefined;
}
// crowBird 126090
Value w15741(const Call& c) { (void)c;     Value P15_94322 = c[0]; Value a2_94323 = c[1]; Value d_94324 = c[2]; Value q2_94325 = c[3]; Value t225468 = c[4]; if (t225468.undef()) t225468 = Value(0.0); Value y_94326 = t225468; 
(void)({ const Value t225469 = P15_94322; ({ const Value t225470[] = {listed({listed({Value((num(a2_94323) - (0.26 * num(d_94324)))), add(y_94326, Value(0.16))}), listed({Value((num(a2_94323) - (0.02 * num(d_94324)))), add(y_94326, Value(0.28))}), listed({add(a2_94323, Value((0.12 * num(d_94324)))), add(y_94326, Value(0.36))}), listed({add(a2_94323, Value((0.2 * num(d_94324)))), add(y_94326, Value(0.34))}), listed({add(a2_94323, Value((0.27 * num(d_94324)))), add(y_94326, Value(0.3))}), listed({add(a2_94323, Value((0.18 * num(d_94324)))), add(y_94326, Value(0.28))}), listed({add(a2_94323, Value((0.1 * num(d_94324)))), add(y_94326, Value(0.16))}), listed({Value((num(a2_94323) - (0.06 * num(d_94324)))), add(y_94326, Value(0.12))})}), q2_94325, Value(false)}; invoke(t225469, NM(562), SITE(140964), t225470, uint32_t(3)); }); });
(void)({ const Value t225471 = P15_94322; ({ const Value t225472[] = {listed({listed({listed({a2_94323, y_94326}), listed({a2_94323, add(y_94326, Value(0.14))})}), listed({listed({add(a2_94323, Value((0.06 * num(d_94324)))), y_94326}), listed({add(a2_94323, Value((0.05 * num(d_94324)))), add(y_94326, Value(0.14))})})}), q2_94325, Value(0.8)}; invoke(t225471, NM(210), SITE(140965), t225472, uint32_t(3)); }); });
return undefined;
}
// schoolkids 126246
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94412 = c[0]; Value q2_94413 = c[1]; Value T6_94414 = c[2]; 
bool small11_94415 = less(({ const Value t225773 = T6_94414; ({ const Value t225774[] = {Value(5.0)}; invoke(t225773, NM(61), SITE(141129), t225774, uint32_t(1)); }); }), Value(0.45), 0); double n3_94416 = (2.0 + double(i32((num(({ const Value t225775 = T6_94414; ({ const Value t225776[] = {Value(3.0)}; invoke(t225775, NM(61), SITE(141130), t225776, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t225777[] = {K2_94412, q2_94413, T6_94414, Value(n3_94416), Value(60.0), Value((small11_94415 ? 0.95 : 1.25)), Value(function(w15760, "", 4, {K2_94412, q2_94413, Value(small11_94415)}, 2))}; call(G.walkers3_4055, undefined, t225777, uint32_t(7)); });
return undefined;
}
// N35 127519
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95187 = c[0]; Value k_95188 = c[1]; Value X_95189 = c[2]; Value a2_95190 = c[3]; Value b_95191 = c[4]; Value c2_95192 = c[5]; 
return Value(({ double t227953 = ({ double t227951 = (num(({ const Value t227949[] = {sd_95187, k_95188, Value((num(X_95189) / num(a2_95190)))}; call(G.noise_269, undefined, t227949, uint32_t(3)); })) * 0.6); (t227951 + (num(({ const Value t227950[] = {sd_95187, add(k_95188, Value(40.0)), Value((num(X_95189) / num(b_95191)))}; call(G.noise_269, undefined, t227950, uint32_t(3)); })) * 0.27)); }); (t227953 + (num(({ const Value t227952[] = {sd_95187, add(k_95188, Value(80.0)), Value((num(X_95189) / num(c2_95192)))}; call(G.noise_269, undefined, t227952, uint32_t(3)); })) * 0.13)); }));
}
// grow 128866
Value w16005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228856 = c[0]; if (t228856.undef()) t228856 = Value(3.0); Value most2_95695 = t228856; 
double n3_95696 = 0.0;
while (truthy(({ const Value t228857 = lengthOf(get(self, NM(3378), SITE(142985)), SITE(142986)); !truthy(t228857) ? t228857 : Value(less(Value(n3_95696), most2_95695, 0)); }))) {
{
Value q2_95697 = ({ const Value t228858 = get(self, NM(3378), SITE(142987)); invoke(t228858, NM(224), SITE(142988), nullptr, uint32_t(0)); });
(void)({ const Value t228859 = self; ({ const Value t228860[] = {q2_95697}; invoke(t228859, NM(844), SITE(142989), t228860, uint32_t(1)); }); });
(n3_95696 = (n3_95696 + 1.0));
}
}
if (truthy(n3_95696)) {
(void)({ const Value t228861 = get(self, NM(522), SITE(142990)); ({ const Value t228862[] = {get(self, NM(2852), SITE(142991))}; invoke(t228861, NM(3386), SITE(142992), t228862, uint32_t(1)); }); });
}
return Value(n3_95696);
}
// function 129021
Value w16020(const Call& c) { (void)c;   const Value a2_95747 = c.fn->held_()[0]; const Value b_95748 = c.fn->held_()[1]; const Value out10_95749 = c.fn->held_()[2];  Value K2_95750 = c[0]; 
for (Walk t228961(get(K2_95750, NM(461), SITE(143081))); t228961.next();) { Value q2_95751 = t228961.now();
if ((less(get(q2_95751, NM(103), SITE(143082)), a2_95747, 3) && less(get(q2_95751, NM(103), SITE(143083)), b_95748, 0))) {
(void)({ const Value t228962 = out10_95749; ({ const Value t228963[] = {q2_95751}; invoke(t228962, NM(2), SITE(143084), t228963, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 129027
Value w16021(const Call& c) { (void)c; Value self = c.self;    Value a2_95752 = c[0]; Value b_95753 = c[1]; Value side8_95754 = c[2]; 
Box* out10_95755 = box(Value(array()));
(void)({ const Value t228964 = self; ({ const Value t228965[] = {Value((num(add(a2_95752, b_95753)) / 2.0)), Value(function(w16022, "", 1, {a2_95752, b_95753, side8_95754, Value(reinterpret_cast<uint64_t>(out10_95755), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t228964, NM(1936), SITE(143085), t228965, uint32_t(4)); }); });
return out10_95755->v;
}
// function 131291
Value w16147(const Call& c) { (void)c;   const Value at19_96399 = c.fn->held_()[0];  const Value t229860 = listOf(c[0]); Value x_96402 = element(t229860, 0.0); Value y_96403 = element(t229860, 1.0); Value dx_96404 = element(t229860, 2.0); Value dy_96405 = element(t229860, 3.0); Value r0_96406 = element(t229860, 4.0); Value r12_96407 = element(t229860, 5.0); Value col_96408 = element(t229860, 6.0); Value a2_96409 = element(t229860, 7.0); 
return ({ Arr* t229861 = array(6); spread(t229861, ({ const Value t229862[] = {x_96402, y_96403}; call(at19_96399, undefined, t229862, uint32_t(2)); })); spread(t229861, ({ const Value t229863[] = {add(x_96402, dx_96404), add(y_96403, dy_96405)}; call(at19_96399, undefined, t229863, uint32_t(2)); })); t229861->push(r0_96406); t229861->push(r12_96407); t229861->push(col_96408); t229861->push(a2_96409); Value{t229861}; });
}
// at 131506
Value w16166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96483 = c[0]; Value X_96484 = c[1]; Value t230005 = c[2]; if (t230005.undef()) t230005 = TX(2089); Value what_96485 = t230005; 
Value u_96486 = ({ const Value t230006[] = {({ double t230008 = ({ double t230007 = (num(X_96484) - num(get(l_96483, NM(103), SITE(143681)))); (t230007 / G.GAP3_4324); }); add(Value(t230008), get(l_96483, NM(126), SITE(143682))); }), Value(0.0), Value((num(lengthOf(get(l_96483, NM(542), SITE(143683)), SITE(143684))) - 1.001))}; call(G.clamp4_264, undefined, t230006, uint32_t(3)); }); double i_96487 = std::floor(num(u_96486));
return ({ const Value t230009[] = {element(element(l_96483, what_96485), i_96487), element(element(l_96483, what_96485), (i_96487 + 1.0)), Value((num(u_96486) - i_96487))}; call(G.mix3_265, undefined, t230009, uint32_t(3)); });
}
// r 132649
Value w16220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_96814 = restArgs(c, 0); 
return ({ Arr* t230388 = array(4); t230388->push(Value(({ double t230389 = (num(get(self, NM(126), SITE(143944))) * 2.0); (t230389 + (less(get(self, NM(103), SITE(143945)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t230388->push(Value(611.0)); spread(t230388, e_96814); t230388->push(Value(({ const Value t230390 = self; const double t230392 = num(get(t230390, NM(495), SITE(143946))); const double t230393 = (t230392 + 1.0); set(t230390, NM(495), Value(t230393), SITE(143947)); t230392; }))); const Value t230388r = call(G.hash_268, undefined, t230388->a, uint32_t(t230388->n)); keep(t230388); t230388r; });
}
// people9 134148
Value f16368(Value a2_97801, double w_97802, double d_97803, double y_97804, Value k2_97805, Value h4_97746, Value near15_97734, Value K2_97732) { if (missing(k2_97805)) k2_97805 = Value(0.8); 
{ Value q2_97806 = add(a2_97801, Value(0.5));
for (; ({ Value t232846 = q2_97806; less(t232846, Value((num(add(a2_97801, Value(w_97802))) - 0.4)), 0); }); (void)(q2_97806 = add(q2_97806, Value(0.72)))) {
if (({ Value t232848 = ({ const Value t232847[] = {Value(Jround((num(q2_97806) * 10.0)))}; call(h4_97746, undefined, t232847, uint32_t(1)); }); less(t232848, Value((num(k2_97805) * num(near15_97734))), 0); })) {
(void)({ const Value t232849 = K2_97732; ({ const Value t232850[] = {q2_97806, Value((d_97803 + 0.25)), Value(y_97804), Value((less(({ const Value t232851[] = {Value(Jround((num(q2_97806) * 10.0))), Value(1.0)}; call(h4_97746, undefined, t232851, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t232849, NM(1778), SITE(145118), t232850, uint32_t(4)); }); });
}
} }
return undefined;
}
// tar4 135203
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value i_97964 = c[0]; Value s2_97965 = c[1]; 
double d_97966 = (num(s2_97965) - num(get(i_97964, NM(103), SITE(145371))));
return Value(({ double t233239 = (30.0 - num(({ const Value t233237[] = {Value(d_97966)}; call(G.verge_2011, undefined, t233237, uint32_t(1)); }))); (t233239 + (equal(get(i_97964, NM(83), SITE(145372)), TX(54)) ? (5.4 * num(({ const Value t233238[] = {Value(d_97966)}; call(G.bay3_4449, undefined, t233238, uint32_t(1)); }))) : 0.0)); }));
}
// put 135717
Value w16442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98094 = c[0]; Value y_98095 = c[1]; Value z_98096 = c[2]; Value cx_98097 = c[3]; Value cz_98098 = c[4]; Value q2_98099 = c[5]; Value h4_98100 = c[6]; Value col_98101 = c[7]; Value sway2_98102 = c[8]; Value flip4_98103 = c[9]; 
double W9_98104 = ((num(get(q2_98099, NM(4), SITE(145541))) * num(h4_98100)) / 2.0); double H7_98105 = (num(get(q2_98099, NM(140), SITE(145542))) * num(h4_98100)); Value u0_98106 = ({ Value t233490 = get(q2_98099, NM(125), SITE(145543)); add(t233490, Value((truthy(flip4_98103) ? 0.1235 : 0.0015))); }); Value u1_98107 = ({ Value t233491 = get(q2_98099, NM(125), SITE(145544)); add(t233491, Value((truthy(flip4_98103) ? 0.0015 : 0.1235))); }); Value v0_98108 = add(get(q2_98099, NM(296), SITE(145545)), Value(0.1245)); Value v1_98109 = add(get(q2_98099, NM(296), SITE(145546)), Value(0.001)); Value V5_98110 = listed({listed({Value((-1.0)), Value(0.0), u0_98106, v0_98108}), listed({Value(1.0), Value(0.0), u1_98107, v0_98108}), listed({Value(1.0), Value(1.0), u1_98107, v1_98109}), listed({Value((-1.0)), Value(0.0), u0_98106, v0_98108}), listed({Value(1.0), Value(1.0), u1_98107, v1_98109}), listed({Value((-1.0)), Value(1.0), u0_98106, v1_98109})});
if (({ double t233492 = (num(add(get(self, NM(126), SITE(145547)), Value(6.0))) * 24.0); less(Value(t233492), get(get(self, NM(129), SITE(145548)), NM(3419), SITE(145549)), 1); })) {
return undefined;
}
for (Walk t233493(V5_98110); t233493.next();) { const Value t233494 = listOf(t233493.now()); Value a2_98111 = element(t233494, 0.0); Value b_98112 = element(t233494, 1.0); Value u_98113 = element(t233494, 2.0); Value v_98114 = element(t233494, 3.0);
{
double i_98115 = (num(get(self, NM(126), SITE(145550))) * 6.0); double j_98116 = ((num(get(self, NM(126), SITE(145551))) * 24.0) + 20.0);
(void)({ Value t233496 = get(self, NM(116), SITE(145552)); ({ const Value t233495 = add(x_98094, Value(((num(cx_98097) * num(a2_98111)) * W9_98104))); put(t233496, Value(i_98115), t233495); t233495; }); });
(void)({ Value t233498 = get(self, NM(116), SITE(145553)); ({ const Value t233497 = add(y_98095, Value((num(b_98112) * H7_98105))); put(t233498, Value((i_98115 + 1.0)), t233497); t233497; }); });
(void)({ Value t233500 = get(self, NM(116), SITE(145554)); ({ const Value t233499 = add(z_98096, Value(((num(cz_98098) * num(a2_98111)) * W9_98104))); put(t233500, Value((i_98115 + 2.0)), t233499); t233499; }); });
(void)({ const Value t233501 = u_98113; put(get(self, NM(116), SITE(145555)), Value((i_98115 + 3.0)), t233501); t233501; });
(void)({ const Value t233502 = v_98114; put(get(self, NM(116), SITE(145556)), Value((i_98115 + 4.0)), t233502); t233502; });
(void)({ Value t233505 = get(self, NM(125), SITE(145557)); ({ const Value t233504 = ({ const Value t233503[] = {element(col_98101, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233503, uint32_t(3)); }); put(t233505, Value(j_98116), t233504); t233504; }); });
(void)({ Value t233508 = get(self, NM(125), SITE(145558)); ({ const Value t233507 = ({ const Value t233506[] = {element(col_98101, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233506, uint32_t(3)); }); put(t233508, Value((j_98116 + 1.0)), t233507); t233507; }); });
(void)({ Value t233511 = get(self, NM(125), SITE(145559)); ({ const Value t233510 = ({ const Value t233509[] = {element(col_98101, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233509, uint32_t(3)); }); put(t233511, Value((j_98116 + 2.0)), t233510); t233510; }); });
(void)({ Value t233515 = get(self, NM(125), SITE(145560)); ({ const double t233514 = (({ double t233513 = (num(b_98112) * num(sway2_98102)); (t233513 * num(({ const Value t233512[] = {Value((num(h4_98100) * 0.55))}; call(G.clamp4_264, undefined, t233512, uint32_t(1)); }))); }) * 255.0); put(t233515, Value((j_98116 + 3.0)), Value(t233514)); t233514; }); });
({ const Value t233516 = self; const Value t233518 = get(t233516, NM(126), SITE(145561)); const double t233519 = (num(t233518) + 1.0); set(t233516, NM(126), Value(t233519), SITE(145562)); t233519; });
}
}
return undefined;
}
// function 136097
Value w16521(const Call& c) { (void)c;     Value f3_98493 = c[0]; 
return add(get(f3_98493, NM(1788), SITE(146047)), Value(0.8));
}
// E2 136238
Value f16546(Value q2_98685, Value pt_98557, Value o_98674, double R6_98675) { 
return Value(function(w16547, "", 2, {pt_98557, q2_98685, o_98674, Value(R6_98675)}, 2));
}
// function 136365
Value w16572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98853 = c.fn->held_()[0];  Value i_98854 = c[0]; 
return Value(({ double t234754 = std::fabs((num(get(i_98854, NM(103), SITE(146282))) - num(s2_98853))); less(Value(t234754), add(get(G.STOP_1480, NM(123), SITE(146283)), Value(30.0)), 0); }));
}
// one11 136382
Value f16580(Value p_98883) { 
double l_98884 = num(({ const Value t234779 = ({ const Value t234777 = global(NM(14), SITE(146299)); ({ Arr* t234778 = array(1); spread(t234778, p_98883); const Value t234778r = invoke(t234777, NM(1881), SITE(146300), t234778->a, uint32_t(t234778->n)); keep(t234778); t234778r; }); }); truthy(t234779) ? t234779 : Value(1.0); }));
return ({ const Value t234780 = p_98883; ({ const Value t234781[] = {Value(function(w16581, "", 1, {Value(l_98884)}, 2))}; invoke(t234780, NM(16), SITE(146301), t234781, uint32_t(1)); }); });
}
// function 136509
Value w16613(const Call& c) { (void)c;   const Value o_99042 = c.fn->held_()[0]; const Value e_99051 = c.fn->held_()[1];  Value f3_99056 = c[0]; 
return add(({ const Value t234986[] = {f3_99056}; call(o_99042, undefined, t234986, uint32_t(1)); }), e_99051);
}
// function 136522
Value w16619(const Call& c) { (void)c;   const Value h4_99070 = c.fn->held_()[0];  Value s2_99091 = c[0]; 
return Value((less(s2_99091, add(get(h4_99070, NM(60), SITE(146480)), Value(24.0)), 1) && less(s2_99091, Value((num(get(h4_99070, NM(129), SITE(146481))) - 24.0)), 0)));
}
// function 136542
Value w16631(const Call& c) { (void)c;   const Value o_99117 = c.fn->held_()[0];  Value f3_99124 = c[0]; 
return Value((num(({ const Value t235059[] = {f3_99124}; call(o_99117, undefined, t235059, uint32_t(1)); })) - 0.7));
}
// function 136972
Value w16710(const Call& c) { (void)c;     Value a2_99495 = c[0]; Value b_99496 = c[1]; 
return Value(({ Value t235653 = element(b_99496, 0.0); (num(t235653) - num(element(a2_99495, 0.0))); }));
}
// function 140753
Value w16889(const Call& c) { (void)c;   const Value k_100114 = c.fn->held_()[0];  Value n3_100116 = c[0]; 
return listed({n3_100116, k_100114});
}
// quad 140800
Value w16893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100131 = c[0]; Value b_100132 = c[1]; Value c2_100133 = c[2]; Value d_100134 = c[3]; Value col_100135 = c[4]; Value t236869 = c[5]; if (t236869.undef()) t236869 = Value(3.0); Value k_100136 = t236869; Value t236870 = c[6]; if (t236870.undef()) t236870 = G.Z22_4715; Value wa_100137 = t236870; Value t236871 = c[7]; if (t236871.undef()) t236871 = G.Z22_4715; Value wb_100138 = t236871; Value t236872 = c[8]; if (t236872.undef()) t236872 = G.Z22_4715; Value wc2_100139 = t236872; Value t236873 = c[9]; if (t236873.undef()) t236873 = G.Z22_4715; Value wd_100140 = t236873; Value t236874 = c[10]; if (t236874.undef()) t236874 = col_100135; Value c22_100141 = t236874; 
(void)({ const Value t236875 = self; ({ Arr* t236876 = array(4); t236876->push(a2_100131); t236876->push(col_100135); t236876->push(k_100136); spread(t236876, wa_100137); const Value t236876r = invoke(t236875, NM(716), SITE(147939), t236876->a, uint32_t(t236876->n)); keep(t236876); t236876r; }); });
(void)({ const Value t236877 = self; ({ Arr* t236878 = array(4); t236878->push(b_100132); t236878->push(col_100135); t236878->push(k_100136); spread(t236878, wb_100138); const Value t236878r = invoke(t236877, NM(716), SITE(147940), t236878->a, uint32_t(t236878->n)); keep(t236878); t236878r; }); });
(void)({ const Value t236879 = self; ({ Arr* t236880 = array(4); t236880->push(c2_100133); t236880->push(c22_100141); t236880->push(k_100136); spread(t236880, wc2_100139); const Value t236880r = invoke(t236879, NM(716), SITE(147941), t236880->a, uint32_t(t236880->n)); keep(t236880); t236880r; }); });
(void)({ const Value t236881 = self; ({ Arr* t236882 = array(4); t236882->push(a2_100131); t236882->push(col_100135); t236882->push(k_100136); spread(t236882, wa_100137); const Value t236882r = invoke(t236881, NM(716), SITE(147942), t236882->a, uint32_t(t236882->n)); keep(t236882); t236882r; }); });
(void)({ const Value t236883 = self; ({ Arr* t236884 = array(4); t236884->push(c2_100133); t236884->push(c22_100141); t236884->push(k_100136); spread(t236884, wc2_100139); const Value t236884r = invoke(t236883, NM(716), SITE(147943), t236884->a, uint32_t(t236884->n)); keep(t236884); t236884r; }); });
(void)({ const Value t236885 = self; ({ Arr* t236886 = array(4); t236886->push(d_100134); t236886->push(c22_100141); t236886->push(k_100136); spread(t236886, wd_100140); const Value t236886r = invoke(t236885, NM(716), SITE(147944), t236886->a, uint32_t(t236886->n)); keep(t236886); t236886r; }); });
return undefined;
}
// rightAt 140953
Value w16914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100195 = c[0]; Value z_100196 = c[1]; 
return (truthy(get(self, NM(606), SITE(148153))) ? ({ Value t237093 = get(self, NM(4), SITE(148148)); Value t237094 = get(self, NM(104), SITE(148149)); f1159(t237093, t237094, X_100195, z_100196, get(self, NM(606), SITE(148150))); }) : ({ const Value t237095 = get(self, NM(104), SITE(148151)); ({ const Value t237096[] = {X_100195, z_100196, Value(1.0), Value(function(w16915, "", 0, {X_100195, z_100196, self}, 2))}; invoke(t237095, NM(3465), SITE(148152), t237096, uint32_t(4)); }); }));
}
// function 141831
Value w17055(const Call& c) { (void)c;     Value i_100993 = c[0]; 
return Value(equal(get(i_100993, NM(83), SITE(149509)), TX(644)));
}
// strip6 142013
Value f17087(Value oa_101142, Value ob_101143, double h0_101144, double h1_101145, Value col_101146, double k_101147, Value L5_101122, Value R03_101134, Value a2_101139, Value b_101140) { if (missing(k_101147)) k_101147 = 3.0; 
(void)({ const Value t239147 = L5_101122; ({ const Value t239148[] = {({ const Value t239149[] = {a2_101139, oa_101142, Value(h0_101144)}; call(R03_101134, undefined, t239149, uint32_t(3)); }), ({ const Value t239150[] = {b_101140, ob_101143, Value(h0_101144)}; call(R03_101134, undefined, t239150, uint32_t(3)); }), ({ const Value t239151[] = {b_101140, ob_101143, Value(h1_101145)}; call(R03_101134, undefined, t239151, uint32_t(3)); }), ({ const Value t239152[] = {a2_101139, oa_101142, Value(h1_101145)}; call(R03_101134, undefined, t239152, uint32_t(3)); }), col_101146, Value(k_101147)}; invoke(t239147, NM(1749), SITE(149861), t239148, uint32_t(6)); }); });
return undefined;
}
// function 142048
Value w17091(const Call& c) { (void)c;   const Value L5_101122 = c.fn->held_()[0]; const Value R03_101134 = c.fn->held_()[1]; const Value p_101157 = c.fn->held_()[2]; const Value col_101160 = c.fn->held_()[3];  Value A3_101190 = c[0]; Value B14_101191 = c[1]; Value C7_101192 = c[2]; Value D11_101193 = c[3]; 
return ({ const Value t239165 = L5_101122; ({ const Value t239166[] = {({ Arr* t239167 = array(2); t239167->push(p_101157); spread(t239167, A3_101190); const Value t239167r = call(R03_101134, undefined, t239167->a, uint32_t(t239167->n)); keep(t239167); t239167r; }), ({ Arr* t239168 = array(2); t239168->push(p_101157); spread(t239168, B14_101191); const Value t239168r = call(R03_101134, undefined, t239168->a, uint32_t(t239168->n)); keep(t239168); t239168r; }), ({ Arr* t239169 = array(2); t239169->push(p_101157); spread(t239169, C7_101192); const Value t239169r = call(R03_101134, undefined, t239169->a, uint32_t(t239169->n)); keep(t239169); t239169r; }), ({ Arr* t239170 = array(2); t239170->push(p_101157); spread(t239170, D11_101193); const Value t239170r = call(R03_101134, undefined, t239170->a, uint32_t(t239170->n)); keep(t239170); t239170r; }), col_101160, Value(3.0)}; invoke(t239165, NM(1749), SITE(149869), t239166, uint32_t(6)); }); });
}
// o 142143
Value w17117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101283 = c.fn->held_()[0]; const Value side8_101266 = c.fn->held_()[1];  Value p_101294 = c[0]; 
double u_101295 = 0.0;
for (Walk t239353(to2_101283); t239353.next();) { Value i_101296 = t239353.now();
(void)(u_101295 = ({ double t239359 = u_101295; Jmax(t239359, (1.0 - num(({ const Value t239354[] = {Value((({ Value t239358 = get(p_101294, NM(103), SITE(150038)); less(t239358, get(i_101296, NM(103), SITE(150039)), 0); }) ? ({ Value t239355 = get(i_101296, NM(103), SITE(150032)); (num(t239355) - num(get(p_101294, NM(103), SITE(150033)))); }) : (({ Value t239357 = get(p_101294, NM(103), SITE(150036)); less(t239357, get(i_101296, NM(101), SITE(150037)), 1); }) ? ({ Value t239356 = get(p_101294, NM(103), SITE(150034)); (num(t239356) - num(get(i_101296, NM(101), SITE(150035)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t239354, uint32_t(3)); })))); }));
}
return Value((num(side8_101266) * num(({ Value t239366 = (less(side8_101266, Value(0.0), 0) ? get(p_101294, NM(1784), SITE(150040)) : get(p_101294, NM(1788), SITE(150041))); add(t239366, ({ const Value t239360[] = {({ const Value t239361[] = {({ const Value t239363 = p_101294; Value t239362 = get(t239363, NM(806), SITE(150042)); if (!truthy(t239362)) { t239362 = ({ const Value t239364 = get(self, NM(4), SITE(150044)); ({ const Value t239365[] = {get(p_101294, NM(103), SITE(150045))}; invoke(t239364, NM(497), SITE(150046), t239365, uint32_t(1)); }); }); set(t239363, NM(806), t239362, SITE(150043)); } t239362; }), side8_101266}; call(G.railOff_1980, undefined, t239361, uint32_t(2)); }), Value(0.24), Value(u_101295)}; call(G.mix3_265, undefined, t239360, uint32_t(3)); })); }))));
}
// wooded 142296
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101454 = c[0]; Value S03_101455 = c[1]; Value S110_101456 = c[2]; Value tun_101457 = c[3]; Value all6_101458 = c[4]; Value RGN_101459 = c[5]; Value rl2_101460 = c[6]; 
Value w_101461 = get(self, NM(4), SITE(150234)); Value st6_101462 = get(self, NM(268), SITE(150235)); Value sd_101463 = get(w_101461, NM(492), SITE(150236)); Value g_101464 = ({ const Value t239567 = st6_101462; ({ const Value t239568[] = {Value(9.0), add(S03_101455, Value(50.0))}; invoke(t239567, NM(1805), SITE(150237), t239568, uint32_t(2)); }); });
if (!truthy(g_101464)) {
return undefined;
}
bool cedar_101465 = equal(get(get(w_101461, NM(104), SITE(150238)), NM(80), SITE(150239)), TX(560)); bool green5_101466 = (equal(get(get(w_101461, NM(104), SITE(150240)), NM(80), SITE(150241)), TX(56)) || equal(get(get(w_101461, NM(104), SITE(150242)), NM(80), SITE(150243)), TX(49))); Value thick_101467 = (cedar_101465 ? Value(0.85) : (green5_101466 ? Value((0.3 + (0.5 * num(({ const Value t239569[] = {({ const Value t239570[] = {add(S03_101455, Value(50.0))}; call(RGN_101459, undefined, t239570, uint32_t(1)); })}; call(G.clamp4_264, undefined, t239569, uint32_t(1)); }))))) : ({ const Value t239571[] = {Value((0.05 + (num(({ const Value t239572[] = {add(S03_101455, Value(50.0))}; call(RGN_101459, undefined, t239572, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t239571, uint32_t(3)); })));
for (Walk t239573(tun_101457); t239573.next();) { Value t_101468 = t239573.now();
{ Box* i_101469 = box(Value(std::ceil((({ double t239575 = Jmax(num(S03_101455), (num(get(t_101468, NM(103), SITE(150244))) - 12.0)); (t239575 - num(get(t_101468, NM(103), SITE(150245)))); }) / 8.0))));
for (bool t239574 = false;; t239574 = true) { if (t239574) { i_101469 = box(i_101469->v); (i_101469->v = Value((num(i_101469->v) + 1.0)));
 } if (!({ Value t239577 = ({ Value t239576 = get(t_101468, NM(103), SITE(150246)); add(t239576, Value((num(i_101469->v) * 8.0))); }); less(t239577, Value(Jmin(num(S110_101456), num(add(get(t_101468, NM(101), SITE(150247)), Value(12.0))))), 0); })) break;
{ Box* k_101470 = box(Value((-15.0)));
for (bool t239578 = false;; t239578 = true) { if (t239578) { k_101470 = box(k_101470->v); (k_101470->v = Value((num(k_101470->v) + 1.0)));
 } if (!less(k_101470->v, Value(15.0), 2)) break;
{
Value X_101472 = ({ Value t239580 = get(t_101468, NM(103), SITE(150248)); add(t239580, Value((num(({ Value t239579 = i_101469->v; add(t239579, Value((0.8 * (num(f17144(0.0, sd_101463, i_101469, k_101470, t_101468)) - 0.5)))); })) * 8.0))); }); double lat2_101473 = ((num(({ Value t239581 = k_101470->v; add(t239581, Value((0.8 * (num(f17144(1.0, sd_101463, i_101469, k_101470, t_101468)) - 0.5)))); })) * 10.5) - 3.0); double side8_101474 = ((lat2_101473 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101472, S03_101455, 0) || less(X_101472, S110_101456, 3)) || less(({ const Value t239582 = get(out10_101454, NM(1806), SITE(150249)); truthy(t239582) ? t239582 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101475 = ({ double t239583 = (num(X_101472) - num(get(t_101468, NM(103), SITE(150250)))); Jmin(t239583, (num(get(t_101468, NM(101), SITE(150251))) - num(X_101472))); });
if (((e_101475 > 170.0) || ({ Value t239585 = f17144(2.0, sd_101463, i_101469, k_101470, t_101468); less(t239585, Value((num(thick_101467) * (0.55 + (0.9 * num(({ const Value t239584[] = {sd_101463, Value(1230.0), Value(((num(X_101472) / 40.0) + (lat2_101473 / 55.0)))}; call(G.noise_269, undefined, t239584, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101476 = ({ const Value t239586 = self; ({ const Value t239587[] = {X_101472, out10_101454}; invoke(t239586, NM(178), SITE(150252), t239587, uint32_t(2)); }); }); Value edge7_101477 = ((side8_101474 < 0.0) ? get(p_101476, NM(1784), SITE(150253)) : get(p_101476, NM(1785), SITE(150254))); double o_101478 = std::fabs(lat2_101473);
if (truthy(({ const bool t239591 = ((less(Value(o_101478), add(edge7_101477, Value(7.0)), 0) && (e_101475 < 7.0)) || ((e_101475 < 1.0) && less(Value(o_101478), add(edge7_101477, Value(12.0)), 0))); t239591 ? Value(t239591) : ({ const Value t239590 = lengthOf(rl2_101460, SITE(150255)); !truthy(t239590) ? t239590 : Value(less(({ const Value t239588 = get(self, NM(342), SITE(150256)); ({ const Value t239589[] = {rl2_101460, X_101472, Value((30.0 - lat2_101473))}; invoke(t239588, NM(530), SITE(150257), t239589, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101479 = ({ Value t239596 = (less(Value(o_101478), add(edge7_101477, Value(0.6)), 0) ? ({ const Value t239592 = self; ({ const Value t239593[] = {p_101476, X_101472}; invoke(t239592, NM(159), SITE(150258), t239593, uint32_t(2)); }); }) : ({ const Value t239594 = self; ({ const Value t239595[] = {p_101476, Value(side8_101474), Value(o_101478), X_101472}; invoke(t239594, NM(1264), SITE(150259), t239595, uint32_t(4)); }); })); (num(t239596) - (less(Value(o_101478), add(edge7_101477, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101479), add(get(p_101476, NM(542), SITE(150260)), Value(2.0)), 0) || ((side8_101474 < 0.0) && !equal(({ const Value t239597 = self; ({ const Value t239598[] = {X_101472, ({ const Value t239599 = self; ({ const Value t239600[] = {p_101476, Value(lat2_101473)}; invoke(t239599, NM(1807), SITE(150261), t239600, uint32_t(2)); }); }), Value(h4_101479)}; invoke(t239597, NM(1592), SITE(150262), t239598, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101480 = less(f17144(4.0, sd_101463, i_101469, k_101470, t_101468), Value(0.4), 0); Value q0_101481 = (cedar_101465 ? made(SHAPE(2329), {(leafy_101480 ? (less(f17144(5.0, sd_101463, i_101469, k_101470, t_101468), Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387)), f17144(6.0, sd_101463, i_101469, k_101470, t_101468), Value(double(i32(num(k_101470->v)) & i32(1.0))), Value((leafy_101480 ? (9.0 + (5.0 * num(f17144(7.0, sd_101463, i_101469, k_101470, t_101468)))) : (14.0 + (7.0 * num(f17144(7.0, sd_101463, i_101469, k_101470, t_101468))))))}) : ({ const Value t239606 = ({ const Value t239601[] = {Value(({ double t239602 = Jround((num(X_101472) / 9.0)); (t239602 + (num(k_101470->v) * 31.0)); }))}; call(g_101464, undefined, t239601, uint32_t(1)); }); truthy(t239606) ? t239606 : ({ const bool t239605 = green5_101466; !t239605 ? Value(t239605) : ({ const Value t239603[] = {Value((({ double t239604 = Jround((num(X_101472) / 9.0)); (t239604 + (num(k_101470->v) * 31.0)); }) + 977.0))}; call(g_101464, undefined, t239603, uint32_t(1)); }); }); }));
if (!truthy(q0_101481)) {
continue;
}
Value q2_101482 = ({ const Value t239607 = st6_101462; ({ const Value t239608[] = {get(q0_101481, NM(91), SITE(150263)), Value(std::floor((num(get(q0_101481, NM(1128), SITE(150264))) * 4.0))), Value(double(i32(num(get(q0_101481, NM(632), SITE(150265)))) & i32(1.0))), ({ Value t239610 = (less(get(self, NM(613), SITE(150266)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239610, ({ const Value t239609 = get(st6_101462, NM(1460), SITE(150267)); truthy(t239609) ? t239609 : TX(2); })); })}; invoke(t239607, NM(574), SITE(150268), t239608, uint32_t(4)); }); }); double T6_101483 = ({ Value t239611 = get(q0_101481, NM(227), SITE(150269)); (num(t239611) * (0.75 + (0.4 * num(f17144(3.0, sd_101463, i_101469, k_101470, t_101468))))); }); double half6_101484 = ((T6_101483 * 0.5) / num(get(q2_101482, NM(111), SITE(150270)))); Value lb_101485 = ({ const Value t239612[] = {p_101476, Value(lat2_101473)}; call(G.lay3_4147, undefined, t239612, uint32_t(2)); }); Value x_101486 = ({ Value t239613 = get(p_101476, NM(7), SITE(150271)); add(t239613, element(lb_101485, 0.0)); }); Value z_101487 = ({ Value t239614 = get(p_101476, NM(493), SITE(150272)); add(t239614, element(lb_101485, 1.0)); }); double y02_101488 = (({ double t239615 = (h4_101479 - num(get(out10_101454, NM(8), SITE(150273)))); (t239615 - ((T6_101483 * 0.06) / num(get(q2_101482, NM(111), SITE(150274))))); }) - 0.3); double y12_101489 = (y02_101488 + (T6_101483 / num(get(q2_101482, NM(111), SITE(150275))))); Value u0_101490 = add(get(q2_101482, NM(125), SITE(150276)), Value(0.001)); Value u1_101491 = add(get(q2_101482, NM(125), SITE(150277)), Value(0.124)); Value v0_101492 = add(get(q2_101482, NM(296), SITE(150278)), Value(0.124)); Value v1_101493 = add(get(q2_101482, NM(296), SITE(150279)), Value(0.001)); Value a2_101494 = listed({Value((num(x_101486) - (num(get(p_101476, NM(186), SITE(150280))) * half6_101484))), Value(y02_101488), Value((num(z_101487) - (num(get(p_101476, NM(126), SITE(150281))) * half6_101484)))}); Value b_101495 = listed({add(x_101486, Value((num(get(p_101476, NM(186), SITE(150282))) * half6_101484))), Value(y02_101488), add(z_101487, Value((num(get(p_101476, NM(126), SITE(150283))) * half6_101484)))});
(void)({ const Value t239617 = add(({ const Value t239616 = get(out10_101454, NM(1806), SITE(150284)); truthy(t239616) ? t239616 : Value(0.0); }), Value(1.0)); set(out10_101454, NM(1806), t239617, SITE(150285)); t239617; });
(void)({ const Value t239618 = all6_101458; ({ const Value t239619[] = {listed({X_101472, ({ Arr* t239620 = array(24); spread(t239620, a2_101494); t239620->push(u0_101490); t239620->push(v0_101492); spread(t239620, b_101495); t239620->push(u1_101491); t239620->push(v0_101492); t239620->push(element(b_101495, 0.0)); t239620->push(Value(y12_101489)); t239620->push(element(b_101495, 2.0)); t239620->push(u1_101491); t239620->push(v1_101493); spread(t239620, a2_101494); t239620->push(u0_101490); t239620->push(v0_101492); t239620->push(element(b_101495, 0.0)); t239620->push(Value(y12_101489)); t239620->push(element(b_101495, 2.0)); t239620->push(u1_101491); t239620->push(v1_101493); t239620->push(element(a2_101494, 0.0)); t239620->push(Value(y12_101489)); t239620->push(element(a2_101494, 2.0)); t239620->push(u0_101490); t239620->push(v1_101493); Value{t239620}; })})}; invoke(t239618, NM(2), SITE(150286), t239619, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// things 142376
Value w17151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101581 = c[0]; Value P15_101582 = c[1]; const Value t239734 = c[2]; needObject(t239734); Value tun_101583 = get(t239734, NM(1793), SITE(150359)); Value bri_101584 = get(t239734, NM(1810), SITE(150360)); Value town2_101585 = get(t239734, NM(487), SITE(150361)); Value stops2_101586 = get(t239734, NM(1811), SITE(150362)); 
Value w_101587 = get(self, NM(4), SITE(150363)); Value st6_101588 = get(self, NM(268), SITE(150364)); Value w2_101589 = get(st6_101588, NM(4), SITE(150365)); Value a2_101590 = get(out10_101581, NM(103), SITE(150366)); Value b_101591 = add(a2_101590, get(out10_101581, NM(85), SITE(150367))); Value ch2_101592 = ({ const Value t239735 = w2_101589; ({ const Value t239736[] = {add(a2_101590, Value(50.0))}; invoke(t239735, NM(480), SITE(150368), t239736, uint32_t(1)); }); }); Value free4_101594 = Value(function(w17153, "free4", 2, {w_101587, tun_101583, bri_101584, self}, 2));
for (Walk t239737(get(out10_101581, NM(100), SITE(150369))); t239737.next();) { Value i_101604 = t239737.now();
{
Value sg_101605 = Value(function(w17156, "sg", 1, {a2_101590, b_101591, i_101604, out10_101581, self}, 2));
if ((((equal(get(i_101604, NM(83), SITE(150370)), TX(642)) || equal(get(i_101604, NM(83), SITE(150371)), TX(622))) || equal(get(i_101604, NM(83), SITE(150372)), TX(492))) || equal(get(i_101604, NM(83), SITE(150373)), TX(369)))) {
(void)({ const Value t239738[] = {get(i_101604, NM(103), SITE(150374))}; call(sg_101605, undefined, t239738, uint32_t(1)); });
}
if (equal(get(i_101604, NM(83), SITE(150375)), TX(495))) {
(void)({ const Value t239739[] = {Value((num(get(i_101604, NM(103), SITE(150376))) - 45.0))}; call(sg_101605, undefined, t239739, uint32_t(1)); });
}
if (equal(get(i_101604, NM(83), SITE(150377)), TX(61))) {
(void)({ const Value t239740[] = {Value((num(get(i_101604, NM(103), SITE(150378))) - 130.0))}; call(sg_101605, undefined, t239740, uint32_t(1)); });
}
if ((equal(get(i_101604, NM(83), SITE(150379)), TX(623)) && !truthy(get(get(({ const Value t239741 = w_101587; ({ const Value t239742[] = {get(i_101604, NM(103), SITE(150380))}; invoke(t239741, NM(480), SITE(150381), t239742, uint32_t(1)); }); }), NM(329), SITE(150382)), NM(64), SITE(150383))))) {
(void)({ const Value t239743[] = {Value((num(get(i_101604, NM(103), SITE(150384))) - 20.0))}; call(sg_101605, undefined, t239743, uint32_t(1)); });
}
}
}
if (!truthy(get(w_101587, NM(482), SITE(150385)))) {
for (Walk t239744(f892(w_101587, a2_101590, b_101591)); t239744.next();) { Value i_101607 = t239744.now();
(void)f17152(made(SHAPE(698), {TX(1679), i_101607, get(i_101607, NM(103), SITE(150386)), Value(1.0)}), out10_101581);
}
}
if (!truthy(get(w_101587, NM(482), SITE(150387)))) {
{
for (Walk t239745(({ const Value t239746 = w_101587; ({ const Value t239747[] = {Value((num(a2_101590) - 10.0)), add(b_101591, Value(460.0))}; invoke(t239746, NM(689), SITE(150388), t239747, uint32_t(2)); }); })); t239745.next();) { Value e_101608 = t239745.now();
if (less(get(e_101608, NM(370), SITE(150389)), Value(0.0), 1)) {
for (Walk t239748((({ Value t239749 = get(e_101608, NM(428), SITE(150390)); less(t239749, get(e_101608, NM(123), SITE(150391)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t239748.next();) { Value d_101609 = t239748.now();
{
double X_101610 = (num(get(e_101608, NM(103), SITE(150392))) - num(d_101609));
if (((less(Value(X_101610), a2_101590, 3) && less(Value(X_101610), b_101591, 0)) && !truthy(({ const Value t239750 = tun_101583; ({ const Value t239751[] = {Value(function(w17157, "", 1, {Value(X_101610)}, 2))}; invoke(t239750, NM(73), SITE(150393), t239751, uint32_t(1)); }); })))) {
(void)f17152(made(SHAPE(2330), {TX(1679), e_101608, Value(1.0), Value(X_101610), Value(1.0)}), out10_101581);
}
}
}
}
}
}
}
for (Walk t239752(({ const Value t239753 = w_101587; ({ const Value t239754[] = {b_101591, add(b_101591, Value(2400.0))}; invoke(t239753, NM(100), SITE(150394), t239754, uint32_t(2)); }); })); t239752.next();) { Value i_101612 = t239752.now();
if (equal(get(i_101612, NM(83), SITE(150395)), TX(54))) {
{
for (Walk t239755(({ const Value t239756[] = {get(w_101587, NM(104), SITE(150396))}; call(G.boardsOf_1484, undefined, t239756, uint32_t(1)); })); t239755.next();) { Value d_101613 = t239755.now();
{
double X_101614 = (({ Value t239757 = get(i_101612, NM(103), SITE(150397)); (num(t239757) - num(get(G.STOP_1480, NM(123), SITE(150398)))); }) - num(d_101613));
if (((less(Value(X_101614), a2_101590, 3) && less(Value(X_101614), b_101591, 0)) && !truthy(({ const Value t239760 = get(self, NM(606), SITE(150399)); !truthy(t239760) ? t239760 : ({ const Value t239758 = get(self, NM(606), SITE(150400)); ({ const Value t239759[] = {Value(X_101614)}; invoke(t239758, NM(3502), SITE(150401), t239759, uint32_t(1)); }); }); })))) {
(void)f17152(made(SHAPE(698), {TX(1679), i_101612, Value(X_101614), Value(1.0)}), out10_101581);
}
}
}
}
} else {
if (equal(get(i_101612, NM(83), SITE(150402)), TX(55))) {
for (Walk t239761(listed({Value(1000.0), Value(300.0)})); t239761.next();) { Value d_101615 = t239761.now();
{
double X_101616 = (({ Value t239762 = get(i_101612, NM(103), SITE(150403)); (num(t239762) - num(get(G.STOP_1480, NM(123), SITE(150404)))); }) - num(d_101615));
if ((less(Value(X_101616), a2_101590, 3) && less(Value(X_101616), b_101591, 0))) {
(void)f17152(made(SHAPE(698), {TX(1679), i_101612, Value(X_101616), Value(1.0)}), out10_101581);
}
}
}
}
}
}
for (Walk t239763(({ const Value t239764 = w2_101589; ({ const Value t239765[] = {a2_101590, b_101591, TX(616)}; invoke(t239764, NM(100), SITE(150405), t239765, uint32_t(3)); }); })); t239763.next();) { Value i_101617 = t239763.now();
{
Value g_101618 = ({ const Value t239766 = self; ({ const Value t239767[] = {i_101617}; invoke(t239766, NM(1136), SITE(150406), t239767, uint32_t(1)); }); });
if (truthy(({ const Value t239781 = ({ const Value t239777 = ({ const bool t239773 = (((less(get(g_101618, NM(103), SITE(150407)), a2_101590, 0) || less(get(g_101618, NM(103), SITE(150408)), b_101591, 3)) || ({ Value t239770 = get(g_101618, NM(493), SITE(150409)); less(t239770, Value((truthy(({ const Value t239768 = G.ALONG_4709; ({ const Value t239769[] = {get(g_101618, NM(478), SITE(150410))}; invoke(t239768, NM(84), SITE(150411), t239769, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_101618, NM(478), SITE(150412)), TX(627))); t239773 ? Value(t239773) : ({ const Value t239772 = get(self, NM(342), SITE(150413)); !truthy(t239772) ? t239772 : ({ const Value t239771[] = {g_101618}; call(G.isTrain_1104, undefined, t239771, uint32_t(1)); }); }); }); truthy(t239777) ? t239777 : ({ const Value t239776 = ({ const Value t239774 = get(w_101587, NM(482), SITE(150414)); !truthy(t239774) ? t239774 : Value(less(get(g_101618, NM(493), SITE(150415)), Value(120.0), 0)); }); !truthy(t239776) ? t239776 : ({ const Value t239775[] = {w_101587, get(g_101618, NM(103), SITE(150416))}; call(G.near11_4615, undefined, t239775, uint32_t(2)); }); }); }); truthy(t239781) ? t239781 : ({ const bool t239780 = less(get(g_101618, NM(493), SITE(150417)), Value(200.0), 0); !t239780 ? Value(t239780) : ({ const Value t239778 = tun_101583; ({ const Value t239779[] = {Value(function(w17158, "", 1, {g_101618}, 2))}; invoke(t239778, NM(73), SITE(150418), t239779, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_101619 = ({ const Value t239782 = self; ({ const Value t239783[] = {g_101618, w2_101589}; invoke(t239782, NM(3503), SITE(150419), t239783, uint32_t(2)); }); });
if (truthy(z_101619)) {
(void)f17152(made(SHAPE(2331), {TX(4497), (equal(z_101619, get(g_101618, NM(493), SITE(150420))) ? g_101618 : ({ Obj* t239784 = object(2); copyInto(t239784, g_101618); t239784->put(NM(493), z_101619); Value{t239784}; })), get(g_101618, NM(103), SITE(150421)), z_101619, Value((truthy(get(g_101618, NM(450), SITE(150422))) ? 1.0 : (-1.0)))}), out10_101581);
}
}
}
for (Walk t239785(({ const Value t239786 = st6_101588; ({ const Value t239787[] = {a2_101590, b_101591}; invoke(t239786, NM(1812), SITE(150423), t239787, uint32_t(2)); }); })); t239785.next();) { Value q2_101621 = t239785.now();
{
if (truthy(({ const bool t239791 = (less(get(q2_101621, NM(493), SITE(150424)), Value(420.0), 1) || less(get(q2_101621, NM(493), SITE(150425)), Value(30.0), 0)); t239791 ? Value(t239791) : ({ const Value t239790 = ({ const Value t239788 = get(w_101587, NM(482), SITE(150426)); !truthy(t239788) ? t239788 : Value(less(get(q2_101621, NM(493), SITE(150427)), Value(80.0), 0)); }); !truthy(t239790) ? t239790 : ({ const Value t239789[] = {w_101587, get(q2_101621, NM(103), SITE(150428))}; call(G.near11_4615, undefined, t239789, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t239792[] = {get(q2_101621, NM(103), SITE(150429)), Value(12.0)}; call(free4_101594, undefined, t239792, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_101621, NM(1500), SITE(150430))) && !truthy(({ const Value t239797 = ({ const Value t239793 = G.HUTS_4299; ({ const Value t239794[] = {get(q2_101621, NM(91), SITE(150431))}; invoke(t239793, NM(84), SITE(150432), t239794, uint32_t(1)); }); }); !truthy(t239797) ? t239797 : Value(less(({ const Value t239795 = self; ({ const Value t239796[] = {get(q2_101621, NM(103), SITE(150433)), get(q2_101621, NM(493), SITE(150434)), Value((-1.0)), Value(7.0), out10_101581}; invoke(t239795, NM(3504), SITE(150435), t239796, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f17152(made(SHAPE(2331), {TX(13921), q2_101621, get(q2_101621, NM(103), SITE(150436)), get(q2_101621, NM(493), SITE(150437)), Value((-1.0))}), out10_101581);
}
}
}
if (!truthy(get(w_101587, NM(482), SITE(150438)))) {
for (Walk t239798(listed({Value((-1.0)), Value(1.0)})); t239798.next();) { Value side8_101622 = t239798.now();
for (Walk t239799(({ const Value t239800 = st6_101588; ({ const Value t239801[] = {a2_101590, b_101591, side8_101622}; invoke(t239800, NM(1478), SITE(150439), t239801, uint32_t(3)); }); })); t239799.next();) { Value q2_101623 = t239799.now();
{
(void)f17152(made(SHAPE(2331), {TX(13921), q2_101623, get(q2_101623, NM(103), SITE(150440)), get(q2_101623, NM(493), SITE(150441)), side8_101622}), out10_101581);
if (truthy(({ const Value t239802 = G.PROPS_4705; ({ const Value t239803[] = {get(q2_101623, NM(91), SITE(150442))}; invoke(t239802, NM(84), SITE(150443), t239803, uint32_t(1)); }); }))) {
(void)f17152(made(SHAPE(2332), {TX(13921), q2_101623, get(q2_101623, NM(103), SITE(150444)), get(q2_101623, NM(493), SITE(150445)), side8_101622, Value(1.0)}), out10_101581);
}
}
}
}
}
if (truthy(get(w_101587, NM(482), SITE(150446)))) {
for (Walk t239804(({ const Value t239806[] = {get(w_101587, NM(482), SITE(150447)), a2_101590, b_101591}; call(G.boards10_4624, undefined, t239806, uint32_t(3)); })); t239804.next();) { const Value t239805 = listOf(t239804.now()); Value X_101624 = element(t239805, 0.0); Value text2_101625 = element(t239805, 1.0); Value warn_101626 = element(t239805, 2.0);
for (Walk t239807(listed({Value((-1.0)), Value(1.0)})); t239807.next();) { Value side8_101627 = t239807.now();
(void)f17152(made(SHAPE(2333), {TX(1108), add(get(get(w_101587, NM(482), SITE(150448)), NM(103), SITE(150449)), X_101624), text2_101625, warn_101626, side8_101627, Value(1.0)}), out10_101581);
}
}
}
double ma_101595 = (num(({ Value t239808 = get(ch2_101592, NM(486), SITE(150450)); add(t239808, get(ch2_101592, NM(101), SITE(150451))); })) - num(b_101591)); double mb_101596 = (num(({ Value t239809 = get(ch2_101592, NM(486), SITE(150452)); add(t239809, get(ch2_101592, NM(101), SITE(150453))); })) - num(a2_101590));
if ((((std::fabs((((ma_101595 + mb_101596) / 2.0) - num(add(a2_101590, Value(50.0))))) > 1600.0) && less(Value(ma_101595), get(ch2_101592, NM(486), SITE(150454)), 1)) && less(Value(mb_101596), get(ch2_101592, NM(101), SITE(150455)), 0))) {
{

for (Walk t239810(({ const Value t239811 = st6_101588; ({ const Value t239812[] = {Value(ma_101595), Value(mb_101596)}; invoke(t239811, NM(1812), SITE(150456), t239812, uint32_t(2)); }); })); t239810.next();) { Value q2_101630 = t239810.now();
if (truthy(({ const Value t239841 = ({ const Value t239835 = ({ const Value t239832 = ({ const Value t239830 = ({ const Value t239826 = ({ const Value t239825 = ({ const Value t239824 = ({ const bool t239818 = !truthy(get(q2_101630, NM(1500), SITE(150457))); !t239818 ? Value(t239818) : ({ const bool t239817 = !truthy(({ const Value t239813 = get(self, NM(271), SITE(150458)); ({ const Value t239814[] = {get(q2_101630, NM(91), SITE(150459))}; invoke(t239813, NM(1506), SITE(150460), t239814, uint32_t(1)); }); })); t239817 ? Value(t239817) : ({ const Value t239815 = get(self, NM(271), SITE(150461)); ({ const Value t239816[] = {Value(f17159(q2_101630, ch2_101592)), get(q2_101630, NM(493), SITE(150462)), Value(1.0)}; invoke(t239815, NM(1556), SITE(150463), t239816, uint32_t(3)); }); }); }); }); !truthy(t239824) ? t239824 : ({ const bool t239823 = !truthy(({ const Value t239819 = G.ASTRIDE_1985; ({ const Value t239820[] = {get(q2_101630, NM(91), SITE(150464))}; invoke(t239819, NM(84), SITE(150465), t239820, uint32_t(1)); }); })); t239823 ? Value(t239823) : ({ const Value t239821 = get(self, NM(271), SITE(150466)); ({ const Value t239822[] = {Value(f17159(q2_101630, ch2_101592)), Value(1.0)}; invoke(t239821, NM(137), SITE(150467), t239822, uint32_t(2)); }); }); }); }); !truthy(t239825) ? t239825 : Value(less(get(q2_101630, NM(493), SITE(150468)), Value(36.0), 1)); }); !truthy(t239826) ? t239826 : Value(less(get(q2_101630, NM(493), SITE(150469)), Value(420.0), 0)); }); !truthy(t239830) ? t239830 : Value(!truthy(({ const Value t239829 = ({ const Value t239827 = get(w_101587, NM(482), SITE(150470)); !truthy(t239827) ? t239827 : Value(less(get(q2_101630, NM(493), SITE(150471)), Value(80.0), 0)); }); !truthy(t239829) ? t239829 : ({ const Value t239828[] = {w_101587, Value(f17159(q2_101630, ch2_101592))}; call(G.near11_4615, undefined, t239828, uint32_t(2)); }); }))); }); !truthy(t239832) ? t239832 : ({ const Value t239831[] = {Value(f17159(q2_101630, ch2_101592)), Value(14.0)}; call(free4_101594, undefined, t239831, uint32_t(2)); }); }); !truthy(t239835) ? t239835 : Value(!truthy(({ const Value t239833 = stops2_101586; ({ const Value t239834[] = {Value(function(w17160, "", 1, {q2_101630, ch2_101592}, 2))}; invoke(t239833, NM(73), SITE(150472), t239834, uint32_t(1)); }); }))); }); !truthy(t239841) ? t239841 : Value(!truthy(({ const Value t239840 = ({ const Value t239836 = G.HUTS_4299; ({ const Value t239837[] = {get(q2_101630, NM(91), SITE(150473))}; invoke(t239836, NM(84), SITE(150474), t239837, uint32_t(1)); }); }); !truthy(t239840) ? t239840 : Value(less(({ const Value t239838 = self; ({ const Value t239839[] = {Value(f17159(q2_101630, ch2_101592)), get(q2_101630, NM(493), SITE(150475)), Value(1.0), Value(7.0), out10_101581}; invoke(t239838, NM(3504), SITE(150476), t239839, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f17152(made(SHAPE(2331), {TX(13921), q2_101630, Value(f17159(q2_101630, ch2_101592)), get(q2_101630, NM(493), SITE(150477)), Value(1.0)}), out10_101581);
}
}
for (Walk t239842(({ const Value t239843 = w2_101589; ({ const Value t239844[] = {Value(ma_101595), Value(mb_101596), TX(616)}; invoke(t239843, NM(100), SITE(150478), t239844, uint32_t(3)); }); })); t239842.next();) { Value i_101632 = t239842.now();
{
if (truthy(({ const bool t239848 = !truthy(({ const Value t239845 = G.MANY3_1132; ({ const Value t239846[] = {get(i_101632, NM(478), SITE(150479))}; invoke(t239845, NM(84), SITE(150480), t239846, uint32_t(1)); }); })); t239848 ? Value(t239848) : ({ const Value t239847[] = {i_101632}; call(G.isTrain_1104, undefined, t239847, uint32_t(1)); }); }))) {
continue;
}
Value g_101633 = ({ const Value t239849 = self; ({ const Value t239850[] = {i_101632}; invoke(t239849, NM(1136), SITE(150481), t239850, uint32_t(1)); }); });
if (truthy(({ const Value t239859 = ({ const Value t239856 = ({ const bool t239854 = (less(get(g_101633, NM(493), SITE(150482)), Value(420.0), 1) || equal(get(g_101633, NM(478), SITE(150483)), TX(627))); t239854 ? Value(t239854) : ({ const Value t239853 = ({ const Value t239851 = get(w_101587, NM(482), SITE(150484)); !truthy(t239851) ? t239851 : Value(less(get(g_101633, NM(493), SITE(150485)), Value(120.0), 0)); }); !truthy(t239853) ? t239853 : ({ const Value t239852[] = {w_101587, Value(f17159(g_101633, ch2_101592))}; call(G.near11_4615, undefined, t239852, uint32_t(2)); }); }); }); truthy(t239856) ? t239856 : Value(!truthy(({ const Value t239855[] = {Value(f17159(g_101633, ch2_101592)), Value(40.0)}; call(free4_101594, undefined, t239855, uint32_t(2)); }))); }); truthy(t239859) ? t239859 : ({ const Value t239857 = stops2_101586; ({ const Value t239858[] = {Value(function(w17161, "", 1, {g_101633, ch2_101592}, 2))}; invoke(t239857, NM(73), SITE(150486), t239858, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t239860 = G.ABOVEWOOD_4708; ({ const Value t239861[] = {get(g_101633, NM(478), SITE(150487))}; invoke(t239860, NM(84), SITE(150488), t239861, uint32_t(1)); }); })) && less(({ const Value t239862 = self; ({ const Value t239863[] = {Value(f17159(g_101633, ch2_101592)), get(g_101633, NM(493), SITE(150489)), Value(1.0), Value(16.0), out10_101581}; invoke(t239862, NM(3504), SITE(150490), t239863, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f17152(made(SHAPE(2331), {TX(4497), g_101633, Value(f17159(g_101633, ch2_101592)), get(g_101633, NM(493), SITE(150491)), Value(1.0)}), out10_101581);
}
}
}
}
Value G22_101597 = get(get(get(get(self, NM(268), SITE(150492)), NM(4), SITE(150493)), NM(104), SITE(150494)), NM(3285), SITE(150495));
if (truthy(G22_101597)) {
{
for (Walk t239864(({ const Value t239865 = w2_101589; ({ const Value t239866[] = {a2_101590, b_101591, TX(492)}; invoke(t239865, NM(100), SITE(150496), t239866, uint32_t(3)); }); })); t239864.next();) { Value t_101635 = t239864.now();
for (Walk t239867(({ const Value t239868[] = {w2_101589, t_101635}; call(G22_101597, undefined, t239868, uint32_t(2)); })); t239867.next();) { Value q2_101636 = t239867.now();
if ((less(get(q2_101636, NM(103), SITE(150497)), a2_101590, 3) && less(get(q2_101636, NM(103), SITE(150498)), b_101591, 0))) {
(void)f17152(made(SHAPE(2331), {TX(4497), q2_101636, get(q2_101636, NM(103), SITE(150499)), get(q2_101636, NM(493), SITE(150500)), Value((-1.0))}), out10_101581);
}
}
}
}
}
Value seen4_101598 = construct(global(NM(306), SITE(150501)), nullptr, uint32_t(0));
for (Walk t239869(listed({a2_101590, Value((num(b_101591) - 0.1)), add(b_101591, Value(100.0)), add(b_101591, Value(200.0)), add(b_101591, Value(400.0))})); t239869.next();) { Value X_101637 = t239869.now();
{
Value c2_101638 = ({ const Value t239870 = w2_101589; ({ const Value t239871[] = {X_101637}; invoke(t239870, NM(480), SITE(150502), t239871, uint32_t(1)); }); });
if (truthy(({ const Value t239872 = seen4_101598; ({ const Value t239873[] = {get(c2_101638, NM(486), SITE(150503))}; invoke(t239872, NM(84), SITE(150504), t239873, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t239874 = seen4_101598; ({ const Value t239875[] = {get(c2_101638, NM(486), SITE(150505))}; invoke(t239874, NM(307), SITE(150506), t239875, uint32_t(1)); }); });
for (Walk t239876(({ const Value t239878[] = {get(w_101587, NM(104), SITE(150507)), ({ const Value t239879 = get(c2_101638, NM(329), SITE(150508)); truthy(t239879) ? t239879 : Value(object()); })}; call(G.backsOf_4464, undefined, t239878, uint32_t(2)); })); t239876.next();) { const Value t239877 = listOf(t239876.now()); Value zr_101639 = element(t239877, 0.0); Value z_101640 = element(t239877, 1.0); Value W9_101641 = element(t239877, 2.0); Value high4_101642 = element(t239877, 3.0); Value only2_101643 = element(t239877, 4.0);
for (Walk t239880(listed({Value((-1.0)), Value(1.0)})); t239880.next();) { Value side8_101644 = t239880.now();
{ Value X2_101645 = Value((std::ceil((num(a2_101590) / num(W9_101641))) * num(W9_101641)));
for (; less(X2_101645, b_101591, 0); (void)(X2_101645 = add(X2_101645, W9_101641))) {
{
Value m3_101646 = ({ Value t239882 = X2_101645; add(t239882, Value((num(W9_101641) / 2.0))); });
if (truthy(({ const bool t239887 = ((less(m3_101646, get(c2_101638, NM(486), SITE(150509)), 0) || less(m3_101646, get(c2_101638, NM(101), SITE(150510)), 3)) || (less(z_101640, Value(240.0), 0) && !truthy(({ const Value t239883[] = {m3_101646, Value((num(W9_101641) / 2.0))}; call(free4_101594, undefined, t239883, uint32_t(2)); })))); t239887 ? Value(t239887) : ({ const bool t239886 = (less(side8_101644, Value(0.0), 1) && less(z_101640, Value(140.0), 0)); !t239886 ? Value(t239886) : ({ const Value t239884 = stops2_101586; ({ const Value t239885[] = {Value(function(w17162, "", 1, {m3_101646, W9_101641}, 2))}; invoke(t239884, NM(73), SITE(150511), t239885, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f17152(made(SHAPE(2334), {TX(272), zr_101639, z_101640, W9_101641, high4_101642, only2_101643, X2_101645, ({ Value t239890 = (less(side8_101644, Value(0.0), 0) ? X2_101645 : Value((({ Value t239889 = ({ Value t239888 = get(c2_101638, NM(486), SITE(150512)); add(t239888, get(c2_101638, NM(101), SITE(150513))); }); (num(t239889) - num(X2_101645)); }) - num(W9_101641)))); add(t239890, Value((num(W9_101641) / 2.0))); }), side8_101644}), out10_101581);
}
} }
}
}
}
}
for (Walk t239891(f383(w_101587, a2_101590, b_101591)); t239891.next();) { Value t_101648 = t239891.now();
for (Walk t239892(listed({Value((-1.0)), Value(1.0)})); t239892.next();) { Value side8_101649 = t239892.now();
{ Box* X_101650 = box(Value((std::ceil((num(a2_101590) / 50.0)) * 50.0)));
for (bool t239893 = false;; t239893 = true) { if (t239893) { X_101650 = box(X_101650->v); (void)(X_101650->v = add(X_101650->v, Value(50.0)));
 } if (!less(X_101650->v, b_101591, 0)) break;
{
double p_101651 = ({ double t239895 = ({ Value t239894 = get(t_101648, NM(60), SITE(150514)); (num(t239894) - (truthy(element(get(t_101648, NM(485), SITE(150515)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t239895, num(X_101650->v)); }); double q2_101652 = ({ Value t239897 = ({ Value t239896 = get(t_101648, NM(129), SITE(150516)); add(t239896, Value((truthy(element(get(t_101648, NM(485), SITE(150517)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t239897), num(add(X_101650->v, Value(50.0)))); });
if (truthy(({ const bool t239902 = (((q2_101652 - p_101651) < 2.0) || !truthy(({ const Value t239898[] = {add(X_101650->v, Value(25.0)), Value(40.0)}; call(free4_101594, undefined, t239898, uint32_t(2)); }))); t239902 ? Value(t239902) : ({ const bool t239901 = less(side8_101649, Value(0.0), 1); !t239901 ? Value(t239901) : ({ const Value t239899 = stops2_101586; ({ const Value t239900[] = {Value(function(w17163, "", 1, {Value(reinterpret_cast<uint64_t>(X_101650), 0)}, 2))}; invoke(t239899, NM(73), SITE(150518), t239900, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_101653 = (less(side8_101649, Value(0.0), 0) ? X_101650->v : ({ const Value t239903[] = {t_101648, X_101650->v, Value(50.0)}; call(G.mirrored_1030, undefined, t239903, uint32_t(3)); })); double M7_101654 = num(add(X_101650->v, Value(25.0))); Value e0_101655 = ({ const Value t239905 = element(get(t_101648, NM(485), SITE(150519)), 0.0); !truthy(t239905) ? t239905 : Value(({ Value t239904 = get(t_101648, NM(60), SITE(150520)); less(t239904, X_101650->v, 3); })); }); Value e1_101656 = ({ const Value t239907 = element(get(t_101648, NM(485), SITE(150521)), 1.0); !truthy(t239907) ? t239907 : Value(({ Value t239906 = get(t_101648, NM(129), SITE(150522)); less(t239906, add(X_101650->v, Value(50.0)), 2); })); }); Value cut3_101657 = (truthy(({ const Value t239908 = e0_101655; truthy(t239908) ? t239908 : e1_101656; })) ? (less(side8_101649, Value(0.0), 0) ? listed({Value((p_101651 - M7_101654)), Value((q2_101652 - M7_101654)), e0_101655, e1_101656}) : listed({Value((M7_101654 - q2_101652)), Value((M7_101654 - p_101651)), e1_101656, e0_101655})) : null);
(void)f17152(({ Obj* t239909 = object(7); t239909->put(NM(83), TX(2161)); t239909->put(NM(477), X_101650->v); t239909->put(NM(1937), X2_101653); t239909->put(NM(271), side8_101649); t239909->put(NM(485), cut3_101657); t239909->put(NM(450), Value(1.0)); copyInto(t239909, ((less(side8_101649, Value(0.0), 0) && equal(get(t_101648, NM(256), SITE(150523)), TX(2392))) ? made(SHAPE(943), {Value(G.BEHIND_4668)}) : Value(object()))); Value{t239909}; }), out10_101581);
Value G23_101658 = ({ const Value t239910[] = {w_101587, add(X2_101653, Value(25.0))}; call(G.stalls2_4710, undefined, t239910, uint32_t(2)); });
if (truthy(G23_101658)) {
(void)f17152(made(SHAPE(2335), {TX(3945), X_101650->v, X2_101653, side8_101649, G23_101658, Value(1.0)}), out10_101581);
}
}
} }
}
}
if (truthy(get(get(w_101587, NM(104), SITE(150524)), NM(483), SITE(150525)))) {
{
for (Walk t239911(f383(w_101587, a2_101590, b_101591)); t239911.next();) { Value t_101660 = t239911.now();
if (equal(get(t_101660, NM(256), SITE(150526)), TX(773))) {
{
Value c2_101661 = ({ const Value t239912 = w2_101589; ({ const Value t239913[] = {Value((num(({ Value t239914 = get(t_101660, NM(60), SITE(150527)); add(t239914, get(t_101660, NM(129), SITE(150528))); })) / 2.0))}; invoke(t239912, NM(480), SITE(150529), t239913, uint32_t(1)); }); }); double X_101662 = (num(({ Value t239915 = get(c2_101661, NM(486), SITE(150530)); add(t239915, get(c2_101661, NM(101), SITE(150531))); })) / 2.0);
if ((less(Value(X_101662), a2_101590, 3) && less(Value(X_101662), b_101591, 0))) {
(void)f17152(made(SHAPE(2331), {TX(4497), made(SHAPE(2336), {TX(616), TX(13922), Value(X_101662), Value(62.0), Value(4.0)}), Value(X_101662), Value(62.0), Value((-1.0))}), out10_101581);
}
}
}
}
}
}
return undefined;
}
// land2 142860
Value w17207(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_101943 = c.fn->held_()[0]; const Value sg_101946 = c.fn->held_()[1];  Value X_101962 = c[0]; Value o_101963 = c[1]; 
Value p_101964 = ({ const Value t240707 = self; ({ const Value t240708[] = {X_101962, out10_101943}; invoke(t240707, NM(178), SITE(151577), t240708, uint32_t(2)); }); });
return (({ double t240711 = (num(o_101963) * num(sg_101946)); less(Value(t240711), add((less(sg_101946, Value(0.0), 0) ? get(p_101964, NM(1784), SITE(151580)) : get(p_101964, NM(1785), SITE(151581))), Value(1.0)), 0); }) ? get(p_101964, NM(542), SITE(151578)) : ({ const Value t240709 = self; ({ const Value t240710[] = {p_101964, sg_101946, Value(std::fabs(num(o_101963))), X_101962}; invoke(t240709, NM(1264), SITE(151579), t240710, uint32_t(4)); }); }));
}
// u 142978
double f17227(Value m3_102137, Value c2_102126) { 
return ({ double t240995 = (num(m3_102137) - num(get(c2_102126, NM(321), SITE(151818)))); (t240995 / ({ Value t240994 = get(c2_102126, NM(322), SITE(151819)); (num(t240994) - num(get(c2_102126, NM(321), SITE(151820)))); })); });
}
Value w17227(const Call& c) { (void)c; const Value c2_102126 = c.fn->held_()[0]; return Value(f17227(c[0], c2_102126)); }
// constructor 143285
Value w17255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102297 = c[0]; 
(void)({ const Value t241385 = ask2_102297; set(self, NM(774), t241385, SITE(152267)); t241385; });
(void)({ const Value t241386 = listed({null, null}); set(self, NM(152), t241386, SITE(152268)); t241386; });
(void)({ const double t241387 = 1.0; set(self, NM(174), Value(t241387), SITE(152269)); t241387; });
(void)({ const double t241388 = 0.0; set(self, NM(1236), Value(t241388), SITE(152270)); t241388; });
(void)({ const double t241389 = 0.0; set(self, NM(126), Value(t241389), SITE(152271)); t241389; });
(void)({ const double t241390 = 14.0; set(self, NM(159), Value(t241390), SITE(152272)); t241390; });
(void)({ const bool t241391 = true; set(self, NM(1390), Value(t241391), SITE(152273)); t241391; });
return self;
}
// path3 143584
Value w17278(const Call& c) { Globals& G = *now_; (void)c;     Value d_102422 = c[0]; 
Value p_102423 = ({ const Value t241863 = G.kept14_4734; ({ const Value t241864[] = {d_102422}; invoke(t241863, NM(75), SITE(152769), t241864, uint32_t(1)); }); });
if (!truthy(p_102423)) {
{
if (less(get(G.kept14_4734, NM(111), SITE(152770)), Value(4000.0), 1)) {
(void)({ const Value t241865 = G.kept14_4734; invoke(t241865, NM(530), SITE(152771), nullptr, uint32_t(0)); });
}
Value a2_102424 = ({ const Value t241866[] = {d_102422}; construct(global(NM(274), SITE(152772)), t241866, uint32_t(1)); }); Value b_102425 = construct(global(NM(274), SITE(152773)), nullptr, uint32_t(0));
(void)({ const Value t241867 = b_102425; ({ const Value t241868[] = {a2_102424, G.M6_4733}; invoke(t241867, NM(379), SITE(152774), t241868, uint32_t(2)); }); });
Value both2_102426 = ({ const Value t241869[] = {a2_102424}; construct(global(NM(274), SITE(152775)), t241869, uint32_t(1)); });
(void)({ const Value t241870 = both2_102426; ({ const Value t241871[] = {b_102425}; invoke(t241870, NM(379), SITE(152776), t241871, uint32_t(1)); }); });
(void)({ const Value t241872 = G.kept14_4734; ({ const Value t241873[] = {d_102422, (p_102423 = listed({a2_102424, both2_102426, b_102425}))}; invoke(t241872, NM(76), SITE(152777), t241873, uint32_t(2)); }); });
}
}
return p_102423;
}
// span6 143602
Value w17283(const Call& c) { (void)c;     Value d_102436 = c[0]; 
Value n3_102437 = ({ const Value t241884 = ({ const Value t241882 = d_102436; ({ const Value t241883[] = {regex(TX(8175), "g")}; invoke(t241882, NM(309), SITE(152782), t241883, uint32_t(1)); }); }); ({ const Value t241885[] = {global(NM(305), SITE(152783))}; invoke(t241884, NM(16), SITE(152784), t241885, uint32_t(1)); }); });
if (truthy(({ const Value t241886 = regex(TX(72), ""); ({ const Value t241887[] = {d_102436}; invoke(t241886, NM(72), SITE(152785), t241887, uint32_t(1)); }); }))) {
return listed({element(n3_102437, 0.0), ({ Value t241888 = element(n3_102437, 0.0); add(t241888, Value((2.0 * num(element(n3_102437, 2.0))))); })});
}
Value l_102438 = Value(array());
{ double i_102439 = 0.0;
for (; ({ double t241890 = (i_102439 + 1.0); less(Value(t241890), lengthOf(n3_102437, SITE(152786)), 0); }); (void)(i_102439 = (i_102439 + 2.0))) {
(void)({ const Value t241891 = l_102438; ({ const Value t241892[] = {element(n3_102437, i_102439)}; invoke(t241891, NM(2), SITE(152787), t241892, uint32_t(1)); }); });
} }
return listed({({ const Value t241893 = global(NM(14), SITE(152788)); ({ Arr* t241894 = array(1); spread(t241894, l_102438); const Value t241894r = invoke(t241893, NM(134), SITE(152789), t241894->a, uint32_t(t241894->n)); keep(t241894); t241894r; }); }), ({ const Value t241895 = global(NM(14), SITE(152790)); ({ Arr* t241896 = array(1); spread(t241896, l_102438); const Value t241896r = invoke(t241895, NM(130), SITE(152791), t241896->a, uint32_t(t241896->n)); keep(t241896); t241896r; }); })});
}
// function 145156
Value w17375(const Call& c) { (void)c;   const double k_102778 = num(c.fn->held_()[0]); const Value z_102777 = c.fn->held_()[1]; const Value d_102767 = c.fn->held_()[2]; const double C7_102768 = num(c.fn->held_()[3]); const double S44_102769 = num(c.fn->held_()[4]);  const Value t242473 = listOf(c[0]); Value a3_102779 = element(t242473, 0.0); Value b2_102780 = element(t242473, 1.0); 
return ({ double t242474 = (num(a3_102779) * k_102778); f17373(t242474, (less(b2_102780, Value(0.0), 0) ? b2_102780 : Value((num(b2_102780) * k_102778))), z_102777, d_102767, C7_102768, S44_102769); });
}
// KEEP 145910
Value w17460(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5100);
}
// function 146608
Value w17538(const Call& c) { (void)c;   const Value eye5_103557 = c.fn->held_()[0];  Value v_103559 = c[0]; Value i_103560 = c[1]; 
return Value((num(v_103559) - num(element(eye5_103557, i_103560))));
}
// of4 148631
Value f17662(Value R6_104315, Value K2_104308) { 
Value g_104316 = ({ Value t246379; t246379 = ({ const Value t246380 = R6_104315; if (t246380.none()) goto L246378; get(t246380, NM(640), SITE(156598)); }); L246378: t246379; });
return ({ const Value t246382 = (equal(Value(kindOf(g_104316)), TX(543)) ? ({ const Value t246381[] = {get(K2_104308, NM(614), SITE(156599))}; call(g_104316, undefined, t246381, uint32_t(1)); }) : g_104316); truthy(t246382) ? t246382 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 148647
Value w17666(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104332 = c.fn->held_()[0];  Value q2_104337 = c[0]; Value i_104338 = c[1]; 
return ({ const Value t246417[] = {q2_104337, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104338), ({ const Value t246418[] = {({ const Value t246419 = get(here3_104332, NM(1063), SITE(156633)); truthy(t246419) ? t246419 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t246418, uint32_t(3)); })}; call(G.mix3_265, undefined, t246417, uint32_t(3)); });
}
// end 148748
Value w17680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246585 = get(self, NM(173), SITE(156714)); invoke(t246585, NM(101), SITE(156715), nullptr, uint32_t(0)); });
(void)({ Value t246587; t246587 = ({ const Value t246590 = ({ const Value t246588 = get(get(self, NM(522), SITE(156716)), NM(127), SITE(156717)); ({ const Value t246589[] = {TX(6811)}; invoke(t246588, NM(2806), SITE(156718), t246589, uint32_t(1)); }); }); if (t246590.none()) goto L246586; invoke(t246590, NM(2809), SITE(156719), nullptr, uint32_t(0)); }); L246586: t246587; });
return undefined;
}
// stir 149259
Value w17732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104662 = c[0]; Value L5_104663 = c[1]; Value st6_104664 = c[2]; Value s2_104665 = c[3]; Value side8_104666 = c[4]; Value wind_104667 = c[5]; Value time_104668 = c[6]; 
Value C7_104669 = get(self, NM(3162), SITE(157779)); Value T6_104670 = get(self, NM(1556), SITE(157780)); Value W9_104671 = get(self, NM(4), SITE(157781)); Value here3_104672 = get(K2_104662, NM(501), SITE(157782)); Value O2_104673 = get(self, NM(1186), SITE(157783)); Value D11_104674 = ({ const Value t247679[] = {W9_104671}; call(G.dustOf_2526, undefined, t247679, uint32_t(1)); });
(void)({ const Value t247680 = C7_104669; ({ const Value t247681[] = {self}; invoke(t247680, NM(1285), SITE(157784), t247681, uint32_t(1)); }); });
(void)({ const Value t247682 = D11_104674; ({ const Value t247683[] = {K2_104662, get(O2_104673, NM(790), SITE(157785)), made(SHAPE(2430), {s2_104665, ({ const Value t247684 = get(st6_104664, NM(296), SITE(157786)); truthy(t247684) ? t247684 : Value(0.0); }), Value((30.0 - num(side8_104666))), ({ const Value t247685 = get(st6_104664, NM(85), SITE(157787)); truthy(t247685) ? t247685 : Value(4.5); }), Value(less(({ const Value t247686 = get(st6_104664, NM(442), SITE(157788)); truthy(t247686) ? t247686 : Value(0.0); }), Value(0.4), 1)), get(K2_104662, NM(613), SITE(157789)), ({ const Value t247687 = get(st6_104664, NM(497), SITE(157790)); truthy(t247687) ? t247687 : Value(0.0); }), ({ const Value t247691 = ({ Value t247689; t247689 = ({ const Value t247690 = get(st6_104664, NM(1137), SITE(157791)); if (t247690.none()) goto L247688; get(t247690, NM(392), SITE(157792)); }); L247688: t247689; }); truthy(t247691) ? t247691 : Value(0.0); }), Value((truthy(wind_104667) ? ({ double t247694 = ({ Value t247692 = element(wind_104667, 0.0); (num(t247692) * num(element(get(self, NM(1591), SITE(157793)), 0.0))); }); (t247694 + ({ Value t247693 = element(wind_104667, 2.0); (num(t247693) * num(element(get(self, NM(1591), SITE(157794)), 2.0))); })); }) : 0.0))})}; invoke(t247682, NM(681), SITE(157795), t247683, uint32_t(3)); }); });
for (Walk t247695(get(D11_104674, NM(117), SITE(157796))); t247695.next();) { Value p_104680 = t247695.now();
{
if (equal(get(p_104680, NM(83), SITE(157797)), TX(1213))) {
continue;
}
Value q2_104681 = ({ const Value t247696 = T6_104670; ({ const Value t247697[] = {get(p_104680, NM(477), SITE(157798)), Value(object())}; invoke(t247696, NM(81), SITE(157799), t247697, uint32_t(2)); }); }); double l_104682 = (30.0 - num(get(p_104680, NM(493), SITE(157800)))); Value x_104683 = ({ Value t247698 = get(q2_104681, NM(7), SITE(157801)); add(t247698, Value((std::cos(num(get(q2_104681, NM(60), SITE(157802)))) * l_104682))); }); Value z_104684 = ({ Value t247699 = get(q2_104681, NM(493), SITE(157803)); add(t247699, Value((std::sin(num(get(q2_104681, NM(60), SITE(157804)))) * l_104682))); }); double u_104685 = ({ Value t247700 = get(p_104680, NM(174), SITE(157805)); (num(t247700) / num(get(p_104680, NM(101), SITE(157806)))); });
if (truthy(get(p_104680, NM(203), SITE(157807)))) {
{
bool blade_104686 = (equal(get(p_104680, NM(83), SITE(157808)), TX(1116)) && less(get(p_104680, NM(127), SITE(157809)), Value(0.5), 0));
(void)({ const Value t247701 = C7_104669; ({ const Value t247702[] = {x_104683, ({ Value t247703 = get(q2_104681, NM(8), SITE(157810)); add(t247703, get(p_104680, NM(140), SITE(157811))); }), z_104684, Value(Jmax(0.035, (num((blade_104686 ? Value(0.05) : get(p_104680, NM(61), SITE(157812)))) * 1.6))), (blade_104686 ? ({ const Value t247704 = L5_104663; ({ const Value t247705[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t247704, NM(193), SITE(157813), t247705, uint32_t(1)); }); }) : (equal(get(p_104680, NM(83), SITE(157818)), TX(12327)) ? get(p_104680, NM(178), SITE(157814)) : ({ const Value t247706 = K2_104662; ({ const Value t247707[] = {({ const Value t247708 = get(p_104680, NM(186), SITE(157815)); truthy(t247708) ? t247708 : get(p_104680, NM(178), SITE(157816)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t247706, NM(556), SITE(157817), t247707, uint32_t(3)); }); }))), Value(0.95)}; invoke(t247701, NM(261), SITE(157819), t247702, uint32_t(6)); }); });
}
} else {
if (equal(get(p_104680, NM(83), SITE(157820)), TX(2766))) {
{
double deep4_104687 = ({ double t247711 = ({ double t247709 = (num(x_104683) - num(element(get(self, NM(287), SITE(157821)), 0.0))); (t247709 * num(element(get(self, NM(1822), SITE(157822)), 0.0))); }); (t247711 + ({ double t247710 = (num(z_104684) - num(element(get(self, NM(287), SITE(157823)), 2.0))); (t247710 * num(element(get(self, NM(1822), SITE(157824)), 2.0))); })); });
(void)({ const Value t247712 = C7_104669; ({ const Value t247713[] = {x_104683, ({ Value t247715 = get(q2_104681, NM(8), SITE(157825)); add(t247715, Value(({ Value t247714 = get(p_104680, NM(140), SITE(157826)); Jmax(num(t247714), (num(get(p_104680, NM(61), SITE(157827))) * 0.7)); }))); }), z_104684, Value((num(get(p_104680, NM(61), SITE(157828))) * 1.3)), ({ const Value t247716 = get(p_104680, NM(186), SITE(157829)); truthy(t247716) ? t247716 : get(p_104680, NM(178), SITE(157830)); }), Value(({ double t247722 = (({ Value t247717 = get(p_104680, NM(152), SITE(157831)); (num(t247717) * Jmin(1.0, (num(get(p_104680, NM(174), SITE(157832))) * 30.0))); }) * Jpow((1.0 - u_104685), 1.2)); (t247722 * (less(get(p_104680, NM(61), SITE(157833)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t247718[] = {Value(((deep4_104687 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t247718, uint32_t(1)); })))) : ({ Value t247721 = ({ const Value t247719[] = {Value(((deep4_104687 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t247719, uint32_t(1)); }); (num(t247721) / Jmax(0.05, num(({ const Value t247720[] = {Value(((deep4_104687 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t247720, uint32_t(1)); })))); }))); })), Value(({ double t247724 = ({ Value t247723 = get(p_104680, NM(140), SITE(157834)); Jmax(num(t247723), (num(get(p_104680, NM(61), SITE(157835))) * 0.7)); }); (t247724 + (0.2 * num(get(p_104680, NM(61), SITE(157836))))); }))}; invoke(t247712, NM(261), SITE(157837), t247713, uint32_t(7)); }); });
}
} else {
(void)({ const Value t247725 = C7_104669; ({ const Value t247726[] = {x_104683, ({ Value t247728 = ({ Value t247727 = get(q2_104681, NM(8), SITE(157838)); add(t247727, get(p_104680, NM(140), SITE(157839))); }); add(t247728, Value((num(get(p_104680, NM(61), SITE(157840))) * 0.4))); }), z_104684, Value((num(get(p_104680, NM(61), SITE(157841))) * 1.1)), ({ const Value t247729 = get(p_104680, NM(186), SITE(157842)); truthy(t247729) ? t247729 : get(p_104680, NM(178), SITE(157843)); }), Value((({ Value t247730 = get(p_104680, NM(152), SITE(157844)); (num(t247730) * Jmin(1.0, (num(get(p_104680, NM(174), SITE(157845))) * 14.0))); }) * Jpow((1.0 - u_104685), 1.3))), ({ Value t247731 = get(p_104680, NM(140), SITE(157846)); add(t247731, Value((num(get(p_104680, NM(61), SITE(157847))) * 0.5))); })}; invoke(t247725, NM(261), SITE(157848), t247726, uint32_t(7)); }); });
}
}
}
}
for (Walk t247732(({ const Value t247734 = get(st6_104664, NM(2226), SITE(157849)); truthy(t247734) ? t247734 : Value(array()); })); t247732.next();) { const Value t247733 = listOf(t247732.now()); Value w_104688 = element(t247733, 0.0); Value q2_104689 = element(t247733, 1.0);
{
(void)({ const Value t247735 = w_104688; ({ const Value t247736[] = {self, q2_104689, L5_104663}; invoke(t247735, NM(573), SITE(157850), t247736, uint32_t(3)); }); });
(void)({ const Value t247737 = w_104688; ({ const Value t247738[] = {self, q2_104689, L5_104663}; invoke(t247737, NM(1120), SITE(157851), t247738, uint32_t(3)); }); });
}
}
double wet7_104675 = ({ Value t247743 = ({ const Value t247739[] = {({ const Value t247740 = get(here3_104672, NM(754), SITE(157852)); truthy(t247740) ? t247740 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t247739, uint32_t(3)); }); (num(t247743) * (1.0 - num(({ const Value t247741[] = {({ const Value t247742 = get(here3_104672, NM(1385), SITE(157853)); truthy(t247742) ? t247742 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t247741, uint32_t(3)); })))); }); Value snow2_104676 = ({ const Value t247744[] = {({ const Value t247745 = get(here3_104672, NM(1385), SITE(157854)); truthy(t247745) ? t247745 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t247744, uint32_t(3)); }); Value sand3_104677 = ({ const Value t247746 = get(here3_104672, NM(899), SITE(157855)); truthy(t247746) ? t247746 : Value(0.0); }); double much2_104678 = (truthy(({ const Value t247747 = get(here3_104672, NM(720), SITE(157856)); truthy(t247747) ? t247747 : get(here3_104672, NM(565), SITE(157857)); })) ? (0.2 * wet7_104675) : Jmax(Jmax(wet7_104675, num(snow2_104676)), (0.7 * num(sand3_104677)))); double dry6_104679 = (truthy(({ const bool t247753 = ((!truthy(get(here3_104672, NM(720), SITE(157858))) && !truthy(get(here3_104672, NM(565), SITE(157859)))) && less(({ const Value t247748 = get(here3_104672, NM(754), SITE(157860)); truthy(t247748) ? t247748 : Value(0.0); }), Value(0.1), 0)); !t247753 ? Value(t247753) : ({ Value t247750; t247750 = ({ const Value t247752 = ({ Value t247751 = get(K2_104662, NM(646), SITE(157861)); element(t247751, get(here3_104672, NM(650), SITE(157862))); }); if (t247752.none()) goto L247749; get(t247752, NM(744), SITE(157863)); }); L247749: t247750; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t247754 = (much2_104678 > 0.04); t247754 ? Value(t247754) : Value(dry6_104679); }))) {
{
Value day_2_104690 = ((much2_104678 <= 0.04) ? ({ const Value t247755 = L5_104663; ({ const Value t247756[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t247755, NM(193), SITE(157864), t247756, uint32_t(1)); }); }) : ((less(snow2_104676, Value(wet7_104675), 3) && less(snow2_104676, sand3_104677, 3)) ? ({ const Value t247757 = K2_104662; ({ const Value t247758[] = {get(L5_104663, NM(579), SITE(157865)), ({ const Value t247759 = L5_104663; ({ const Value t247760[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t247759, NM(193), SITE(157866), t247760, uint32_t(1)); }); }), Value(0.6)}; invoke(t247757, NM(556), SITE(157867), t247758, uint32_t(3)); }); }) : (less(sand3_104677, Value(wet7_104675), 1) ? ({ const Value t247761 = L5_104663; ({ const Value t247762[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t247761, NM(193), SITE(157868), t247762, uint32_t(1)); }); }) : ({ const Value t247763 = K2_104662; ({ const Value t247764[] = {get(L5_104663, NM(579), SITE(157869)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_104663, NM(576), SITE(157870))))))}; invoke(t247763, NM(556), SITE(157871), t247764, uint32_t(3)); }); })))); Value raw_104691 = ((much2_104678 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_104676, Value(wet7_104675), 3) && less(snow2_104676, sand3_104677, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_104677, Value(wet7_104675), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_104692 = ({ const Value t247765 = K2_104662; ({ const Value t247766[] = {day_2_104690, ({ const Value t247769 = ({ const Value t247767 = L5_104663; ({ const Value t247768[] = {raw_104691}; invoke(t247767, NM(193), SITE(157872), t247768, uint32_t(1)); }); }); ({ const Value t247770[] = {Value(function(w17733, "", 1, {}, 2))}; invoke(t247769, NM(16), SITE(157873), t247770, uint32_t(1)); }); }), ({ const Value t247771[] = {get(L5_104663, NM(65), SITE(157874)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t247771, uint32_t(3)); })}; invoke(t247765, NM(556), SITE(157875), t247766, uint32_t(3)); }); });
for (Walk t247772((truthy(get(O2_104673, NM(1062), SITE(157879))) ? ({ Arr* t247773 = array(2); spread(t247773, get(O2_104673, NM(117), SITE(157876))); t247773->push(get(O2_104673, NM(1062), SITE(157877))); Value{t247773}; }) : get(O2_104673, NM(117), SITE(157878)))); t247772.next();) { Value q2_104694 = t247772.now();
{
Value o_104695 = get(q2_104694, NM(171), SITE(157880)); Value v_104696 = (truthy(o_104695) ? Value(({ Value t247774 = get(o_104695, NM(296), SITE(157881)); (num(t247774) * num(get(o_104695, NM(370), SITE(157882)))); })) : ({ const Value t247775 = get(st6_104664, NM(296), SITE(157883)); truthy(t247775) ? t247775 : Value(0.0); }));
if (truthy(({ const bool t247779 = (((std::fabs(num(v_104696)) < 6.0) || less(get(q2_104694, NM(550), SITE(157884)), Value(190.0), 1)) || less(get(q2_104694, NM(550), SITE(157885)), Value((-30.0)), 0)); t247779 ? Value(t247779) : ({ Value t247777; t247777 = ({ const Value t247778 = o_104695; if (t247778.none()) goto L247776; get(t247778, NM(780), SITE(157886)); }); L247776: t247777; }); }))) {
continue;
}
Value big4_104697 = ({ const Value t247780 = o_104695; !truthy(t247780) ? t247780 : Value(less(get(get(q2_104694, NM(124), SITE(157887)), NM(140), SITE(157888)), Value(2.3), 1)); });
if (((much2_104678 <= 0.04) && !truthy(big4_104697))) {
continue;
}
Value col_104698 = far_2_104692;
(void)({ const Value t247781 = C7_104669; ({ const Value t247782[] = {Value(0.0), listed({get(q2_104694, NM(7), SITE(157889)), get(q2_104694, NM(8), SITE(157890)), get(q2_104694, NM(493), SITE(157891))}), listed({Value((std::sin(num(get(({ const Value t247783 = T6_104670; ({ const Value t247784[] = {add(s2_104665, get(q2_104694, NM(550), SITE(157892))), Value(object())}; invoke(t247783, NM(81), SITE(157893), t247784, uint32_t(2)); }); }), NM(60), SITE(157894)))) * num(v_104696))), Value(0.0), Value(((-std::cos(num(get(({ const Value t247785 = T6_104670; ({ const Value t247786[] = {add(s2_104665, get(q2_104694, NM(550), SITE(157895))), Value(object())}; invoke(t247785, NM(81), SITE(157896), t247786, uint32_t(2)); }); }), NM(60), SITE(157897))))) * num(v_104696)))}), made(SHAPE(2431), {get(get(q2_104694, NM(124), SITE(157898)), NM(85), SITE(157899)), get(get(q2_104694, NM(124), SITE(157900)), NM(4), SITE(157901)), Value(({ double t247789 = ({ double t247788 = Jmax(much2_104678, (truthy(big4_104697) ? dry6_104679 : 0.0)); (t247788 * num(({ const Value t247787[] = {Value(std::fabs(num(v_104696))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t247787, uint32_t(3)); }))); }); (t247789 * (truthy(o_104695) ? 1.0 : 0.55)); })), col_104698, time_104668, wind_104667, Value((truthy(big4_104697) ? ((much2_104678 > 0.04) ? 2.1 : 0.35) : (truthy(o_104695) ? 0.85 : 0.5))), Value((truthy(o_104695) ? ({ double t247790 = Jmod(double(i32(num(get(o_104695, NM(80), SITE(157902)))) | i32(0.0)), 97.0); (t247790 + (num(get(q2_104694, NM(126), SITE(157903))) * 7.0)); }) : 3.0))})}; invoke(t247781, NM(1579), SITE(157904), t247782, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t247791 = self; ({ const Value t247792[] = {TX(14013), Value(function(w17734, "", 0, {C7_104669, K2_104662, L5_104663, s2_104665, time_104668, self}, 2))}; invoke(t247791, NM(596), SITE(157905), t247792, uint32_t(2)); }); });
(void)({ const Value t247793 = C7_104669; ({ const Value t247794[] = {get(self, NM(522), SITE(157906))}; invoke(t247793, NM(451), SITE(157907), t247794, uint32_t(1)); }); });
return undefined;
}
// cut3 149718
double f17778(Value m4_105085, Value L5_105080, Value half6_105075) { 
double n3_105086 = 0.0;
for (Walk t248544(L5_105080); t248544.next();) { Value q2_105087 = t248544.now();
for (Walk t248545(listed({Value(((num(m4_105085) - num(half6_105075)) - 0.8)), add(add(m4_105085, half6_105075), Value(0.8))})); t248545.next();) { Value e_105088 = t248545.now();
if ((({ Value t248546 = element(q2_105087, 0.0); less(t248546, Value((num(e_105088) - 0.15)), 0); }) && ({ Value t248547 = element(q2_105087, 1.0); less(t248547, add(e_105088, Value(0.15)), 1); }))) {
(n3_105086 = (n3_105086 + 1.0));
}
}
}
return n3_105086;
}
// wipe 150396
Value w17838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105299 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105431 = c[0]; Value turned3_105432 = c[1]; Value rain2_105433 = c[2]; 
Value D11_105434 = get(self, NM(1074), SITE(159411)); Value L5_105435 = get(get(self, NM(124), SITE(159412)), NM(257), SITE(159413));
(void)({ const Value t249519 = L5_105435; ({ const Value t249520[] = {Value(function(w17839, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105299), 0), D11_105434, turned3_105432, rain2_105433, self}, 2))}; invoke(t249519, NM(21), SITE(159414), t249520, uint32_t(1)); }); });
return undefined;
}
// at20 150628
Value f17853(Value a2_105637, double r4_105638, Value p_105615, Value A3_105634) { 
(void)({ const Value t249937 = p_105615; ({ const Value t249938[] = {add(get(A3_105634, NM(125), SITE(159770)), Value((std::cos(num(a2_105637)) * r4_105638))), add(get(A3_105634, NM(4), SITE(159771)), Value((std::sin(num(a2_105637)) * r4_105638)))}; invoke(t249937, NM(428), SITE(159772), t249938, uint32_t(2)); }); });
return listed({get(p_105615, NM(477), SITE(159773)), get(p_105615, NM(560), SITE(159774))});
}
// function 151160
Value w17886(const Call& c) { (void)c;     Value p_105815 = c[0]; 
return ({ const Value t250165 = ({ const Value t250163 = p_105815; ({ const Value t250164[] = {TX(1)}; invoke(t250163, NM(20), SITE(159962), t250164, uint32_t(1)); }); }); ({ const Value t250166[] = {Value(function(w17887, "", 1, {}, 2))}; invoke(t250165, NM(16), SITE(159963), t250166, uint32_t(1)); }); });
}
// hit 152165
Value w17963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106096 = c[0]; 
if (truthy(({ const Value t250986 = get(self, NM(101), SITE(160545)); !truthy(t250986) ? t250986 : Value((std::fabs(({ Value t250985 = get(self, NM(101), SITE(160546)); (num(t250985) - num(get(self, NM(166), SITE(160547)))); })) < 6.0)); }))) {
(void)({ const Value t250987 = get(self, NM(101), SITE(160548)); set(self, NM(166), t250987, SITE(160549)); t250987; });
}
bool bike3_106097 = equal(get(self, NM(83), SITE(160550)), TX(772));
(void)({ const Value t250990 = ({ Obj* t250988 = object(7); copyInto(t250988, ({ const Value t250989[] = {kmh_106096, get(self, NM(83), SITE(160551))}; call(G.blow_4577, undefined, t250989, uint32_t(2)); })); t250988->put(NM(2910), Value(0.0)); t250988->put(NM(492), listed({call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0))})); t250988->put(NM(3241), Value(false)); t250988->put(NM(993), Value(false)); t250988->put(NM(440), Value((-1.0))); t250988->put(NM(211), Value((bike3_106097 || equal(get(self, NM(83), SITE(160552)), TX(4197))))); Value{t250988}; }); set(self, NM(2195), t250990, SITE(160553)); t250990; });
if (truthy(({ const bool t250991 = bike3_106097; !t250991 ? Value(t250991) : get(get(self, NM(2195), SITE(160554)), NM(2163), SITE(160555)); }))) {
(void)({ const Value t250992 = self; invoke(t250992, NM(3768), SITE(160556), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152369
Value w17985(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106222 = c[0]; 
return ({ const Value t251491 = self; ({ const Value t251492[] = {s2_106222}; invoke(t251491, NM(3783), SITE(160826), t251492, uint32_t(1)); }); });
}
// laid 152788
Value w18007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106416 = c[0]; Value at19_106417 = c[1]; Value tone3_106418 = c[2]; Value w_106419 = c[3]; 
if (!truthy(get(self, NM(702), SITE(161573)))) {
return undefined;
}
Value M7_106420 = get(self, NM(1416), SITE(161574)); Value A3_106421 = get(self, NM(1502), SITE(161575));
(void)({ const Value t252304 = x_106416; invoke(t252304, NM(35), SITE(161576), nullptr, uint32_t(0)); });
(void)({ const Value t252305 = TX(241); set(x_106416, NM(325), t252305, SITE(161577)); t252305; });
(void)({ const Value t252306 = TX(225); set(x_106416, NM(303), t252306, SITE(161578)); t252306; });
{ double i_106422 = 0.0;
for (; ({ double t252308 = i_106422; (t252308 < G.NM3_4570); }); (i_106422 = (i_106422 + 1.0))) {
{
Value k_106423 = element(M7_106420, ((i_106422 * 4.0) + 3.0));
if (!truthy(k_106423)) {
continue;
}
Value s0_106424 = element(M7_106420, (i_106422 * 4.0)); Value s1_106425 = element(M7_106420, ((i_106422 * 4.0) + 1.0)); Value z0_106426 = element(A3_106421, (i_106422 * 2.0)); Value z1_106427 = element(A3_106421, ((i_106422 * 2.0) + 1.0)); Value a2_106428 = ({ const Value t252309[] = {s0_106424, z0_106426}; call(at19_106417, undefined, t252309, uint32_t(2)); }); Value b_106429 = ({ const Value t252310[] = {s1_106425, z1_106427}; call(at19_106417, undefined, t252310, uint32_t(2)); });
if ((less(element(b_106429, 0.0), Value((-4.0)), 0) || ({ Value t252311 = element(a2_106428, 0.0); less(t252311, add(w_106419, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t252312 = element(M7_106420, ((i_106422 * 4.0) + 2.0)); set(x_106416, NM(30), t252312, SITE(161579)); t252312; });
(void)({ const Value t252315 = ({ const Value t252313[] = {({ Value t252314 = G.MARKR_5084; element(t252314, (num(k_106423) - 1.0)); })}; call(tone3_106418, undefined, t252313, uint32_t(1)); }); set(x_106416, NM(289), t252315, SITE(161580)); t252315; });
(void)({ const double t252316 = (equal(k_106423, Value(2.0)) ? 1.5 : 2.0); set(x_106416, NM(290), Value(t252316), SITE(161581)); t252316; });
(void)({ const Value t252317 = x_106416; invoke(t252317, NM(119), SITE(161582), nullptr, uint32_t(0)); });
(void)({ const Value t252318 = x_106416; ({ const Value t252319[] = {element(a2_106428, 0.0), add(element(a2_106428, 1.0), Value(1.0))}; invoke(t252318, NM(326), SITE(161583), t252319, uint32_t(2)); }); });
double n3_106430 = Jmin(60.0, std::ceil(((num(s1_106425) - num(s0_106424)) / 4.0)));
{ double j_106431 = 1.0;
for (; (j_106431 < n3_106430); (j_106431 = (j_106431 + 1.0))) {
{
Value q2_106432 = ({ const Value t252321[] = {add(s0_106424, Value((({ double t252322 = (num(s1_106425) - num(s0_106424)); (t252322 * j_106431); }) / n3_106430))), add(z0_106426, Value((({ double t252323 = (num(z1_106427) - num(z0_106426)); (t252323 * j_106431); }) / n3_106430)))}; call(at19_106417, undefined, t252321, uint32_t(2)); });
(void)({ const Value t252324 = x_106416; ({ const Value t252325[] = {element(q2_106432, 0.0), add(element(q2_106432, 1.0), Value(1.0))}; invoke(t252324, NM(276), SITE(161584), t252325, uint32_t(2)); }); });
}
} }
(void)({ const Value t252326 = x_106416; ({ const Value t252327[] = {Value(({ Value t252328 = element(b_106429, 0.0); Jmax(num(t252328), num(add(element(a2_106428, 0.0), Value(1.0)))); })), add(element(b_106429, 1.0), Value(1.0))}; invoke(t252326, NM(276), SITE(161585), t252327, uint32_t(2)); }); });
(void)({ const Value t252329 = x_106416; invoke(t252329, NM(291), SITE(161586), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252330 = x_106416; invoke(t252330, NM(40), SITE(161587), nullptr, uint32_t(0)); });
return undefined;
}
// three 154821
Value w18155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255179; t255179 = ({ const Value t255180 = get(self, NM(3843), SITE(164259)); if (t255180.none()) goto L255178; get(t255180, NM(1849), SITE(164260)); }); L255178: t255179; })));
}
// function 155282
Value w18180(const Call& c) { Globals& G = *now_; (void)c;   const Value x_107723 = c.fn->held_()[0]; const Value X_107732 = c.fn->held_()[1]; const Value h4_107726 = c.fn->held_()[2];  Value q3_107743 = c[0]; Value i_107744 = c[1]; 
return ({ const Value t256155[] = {x_107723, q3_107743, add(X_107732, Value((num(i_107744) * 62.0))), Value((num(h4_107726) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t256155, uint32_t(5)); });
}
// constructor 157421
Value w18395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108422 = c[0]; Value track3_108423 = c[1]; Value level2_108424 = c[2]; Value r4_108425 = c[3]; 
Value q2_108426 = ({ const Value t258192 = f5440(get(p_108422, NM(495), SITE(167182))); set(self, NM(806), t258192, SITE(167183)); t258192; }); Value S44_108427 = ({ const Value t258194 = ({ const Value t258193[] = {level2_108424, get(track3_108423, NM(85), SITE(167184)), get(p_108422, NM(495), SITE(167185))}; call(G.skillOf_5255, undefined, t258193, uint32_t(3)); }); set(self, NM(846), t258194, SITE(167186)); t258194; }); Value D11_108428 = ({ const Value t258195 = get(p_108422, NM(425), SITE(167187)); set(self, NM(425), t258195, SITE(167188)); t258195; });
(void)({ const Value t258196 = track3_108423; set(self, NM(1556), t258196, SITE(167189)); t258196; });
(void)({ const Value t258197 = get(p_108422, NM(495), SITE(167190)); set(self, NM(495), t258197, SITE(167191)); t258197; });
(void)({ const Value t258198 = get(D11_108428, NM(91), SITE(167192)); set(self, NM(91), t258198, SITE(167193)); t258198; });
(void)({ const Value t258199 = get(q2_108426, NM(91), SITE(167194)); set(self, NM(1137), t258199, SITE(167195)); t258199; });
(void)({ const Value t258201 = ({ const Value t258200 = get(p_108422, NM(2010), SITE(167196)); truthy(t258200) ? t258200 : get(q2_108426, NM(2010), SITE(167197)); }); set(self, NM(2010), t258201, SITE(167198)); t258201; });
(void)({ const Value t258203 = ({ const Value t258202 = get(p_108422, NM(449), SITE(167199)); truthy(t258202) ? t258202 : Value(1.0); }); set(self, NM(449), t258203, SITE(167200)); t258203; });
(void)({ const Value t258204 = get(q2_108426, NM(85), SITE(167201)); set(self, NM(85), t258204, SITE(167202)); t258204; });
(void)({ const Value t258205 = get(q2_108426, NM(62), SITE(167203)); set(self, NM(4), t258205, SITE(167204)); t258205; });
(void)({ const Value t258206 = r4_108425; set(self, NM(61), t258206, SITE(167205)); t258206; });
(void)({ const Value t258208 = ({ const Value t258207[] = {get(p_108422, NM(495), SITE(167206)), get(self, NM(2010), SITE(167207))}; construct(G.Motor_5249, t258207, uint32_t(2)); }); set(self, NM(302), t258208, SITE(167208)); t258208; });
(void)({ const Value t258212 = ({ const Value t258209[] = {({ Value t258211 = ({ Value t258210 = get(S44_108427, NM(183), SITE(167209)); add(t258210, Value((0.02 * (num(get(D11_108428, NM(2976), SITE(167210))) - 0.5)))); }); add(t258211, Value((0.008 * (num(call(r4_108425, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t258209, uint32_t(3)); }); set(self, NM(183), t258212, SITE(167211)); t258212; });
(void)({ const Value t258215 = ({ const Value t258213[] = {({ Value t258214 = get(S44_108427, NM(392), SITE(167212)); add(t258214, Value((0.05 * (num(get(D11_108428, NM(2976), SITE(167213))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t258213, uint32_t(3)); }); set(self, NM(1150), t258215, SITE(167214)); t258215; });
(void)({ const Value t258219 = ({ Value t258216 = get(self, NM(183), SITE(167215)); Value t258217 = get(self, NM(1150), SITE(167216)); Value t258218 = get(self, NM(2010), SITE(167217)); f5441(q2_108426, track3_108423, t258216, t258217, t258218, get(track3_108423, NM(2019), SITE(167218)), undefined); }); set(self, NM(142), t258219, SITE(167219)); t258219; });
(void)({ const double t258222 = ({ Value t258221 = get(self, NM(183), SITE(167220)); (num(t258221) * num(({ const Value t258220[] = {q2_108426, Value(0.0), get(track3_108423, NM(2019), SITE(167221)), get(self, NM(2010), SITE(167222))}; call(G.sideOf2_5247, undefined, t258220, uint32_t(4)); }))); }); set(self, NM(260), Value(t258222), SITE(167223)); t258222; });
(void)({ const Value t258223 = global(NM(50), SITE(167224)); ({ const Value t258224[] = {self, made(SHAPE(2537), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t258225[] = {get(p_108422, NM(495), SITE(167225))}; call(G.softOf_5263, undefined, t258225, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_108425, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_108425, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t258227 = ({ double t258226 = (0.5 * num(get(S44_108427, NM(3034), SITE(167226)))); (t258226 * (1.25 - (0.5 * num(get(D11_108428, NM(1139), SITE(167227)))))); }); (t258227 + (0.07 * (num(call(r4_108425, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_108427, NM(3922), SITE(167228)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t258223, NM(55), SITE(167229), t258224, uint32_t(2)); }); });
(void)({ const Value t258228 = get(self, NM(302), SITE(167230)); ({ const Value t258229[] = {({ const Value t258230[] = {Value(({ double t258231 = (0.45 + (0.1 * num(level2_108424))); (t258231 + (0.3 * (num(get(D11_108428, NM(1139), SITE(167231))) - 0.5))); }))}; call(G.clamp4_264, undefined, t258230, uint32_t(1)); })}; invoke(t258228, NM(3923), SITE(167232), t258229, uint32_t(1)); }); });
return self;
}
// function 159544
Value w18642(const Call& c) { Globals& G = *now_; (void)c;     Value e_109278 = c[0]; 
return Value((({ double t261361 = ({ Value t261358 = ({ const Value t261355[] = {e_109278, TX(2105), TX(11887)}; call(G.at16_5324, undefined, t261355, uint32_t(3)); }); (num(t261358) * num(({ Value t261357 = ({ Value t261356 = get(e_109278, NM(426), SITE(170328)); add(t261356, get(e_109278, NM(4061), SITE(170329))); }); add(t261357, Value((0.8 * num(get(e_109278, NM(607), SITE(170330)))))); }))); }); (t261361 * num(({ const Value t261359 = e_109278; ({ const Value t261360[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t261359, NM(678), SITE(170331), t261360, uint32_t(3)); }); }))); }) * 1.5));
}
// function 159559
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value e_109291 = c[0]; 
return Value(({ double t261468 = ({ double t261465 = ({ Value t261462 = ({ const Value t261460[] = {e_109291, TX(12805), TX(14447), TX(14445), TX(1948)}; call(G.at16_5324, undefined, t261460, uint32_t(5)); }); (num(t261462) * (truthy(({ const Value t261461 = get(e_109291, NM(1441), SITE(170383)); truthy(t261461) ? t261461 : Value(less(get(e_109291, NM(489), SITE(170384)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t261465 * num(({ Value t261464 = ({ Value t261463 = get(e_109291, NM(607), SITE(170385)); add(t261463, get(e_109291, NM(426), SITE(170386))); }); add(t261464, Value((0.5 * num(get(e_109291, NM(576), SITE(170387)))))); }))); }); (t261468 * num(({ const Value t261466 = e_109291; ({ const Value t261467[] = {Value(95.0), Value(255.0)}; invoke(t261466, NM(678), SITE(170388), t261467, uint32_t(2)); }); }))); }));
}
// function 159605
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109334 = c[0]; 
return Value((({ Value t261731 = ({ Value t261728 = ({ const Value t261725 = e_109334; ({ const Value t261726[] = {TX(34)}; invoke(t261725, NM(81), SITE(170511), t261726, uint32_t(1)); }); }); add(t261728, Value((0.5 * num(({ const Value t261727[] = {e_109334, TX(1289), TX(13265)}; call(G.at16_5324, undefined, t261727, uint32_t(3)); }))))); }); (num(t261731) * num(({ const Value t261729 = e_109334; ({ const Value t261730[] = {Value((-4.0)), Value(1.0)}; invoke(t261729, NM(651), SITE(170512), t261730, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159624
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value e_109352 = c[0]; 
return Value((({ double t261849 = ({ Value t261846 = ({ const Value t261843[] = {e_109352, TX(14462), TX(622), TX(14463), TX(2213), TX(14464)}; call(G.at16_5324, undefined, t261843, uint32_t(6)); }); (num(t261846) * num(({ Value t261845 = ({ Value t261844 = get(e_109352, NM(426), SITE(170570)); add(t261844, get(e_109352, NM(607), SITE(170571))); }); add(t261845, Value((0.2 * num(get(e_109352, NM(576), SITE(170572)))))); }))); }); (t261849 * num(({ const Value t261847 = e_109352; ({ const Value t261848[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t261847, NM(678), SITE(170573), t261848, uint32_t(3)); }); }))); }) * 1.1));
}
// function 159632
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109359 = c[0]; 
return Value(({ double t261908 = ({ Value t261905 = ({ Value t261902 = ({ const Value t261899[] = {e_109359, TX(2537)}; call(G.at16_5324, undefined, t261899, uint32_t(2)); }); add(t261902, Value(({ Value t261901 = get(e_109359, NM(1743), SITE(170593)); (num(t261901) * num(({ const Value t261900[] = {e_109359, TX(2213)}; call(G.at16_5324, undefined, t261900, uint32_t(2)); }))); }))); }); (num(t261905) * num(({ Value t261904 = ({ Value t261903 = get(e_109359, NM(576), SITE(170594)); add(t261903, get(e_109359, NM(426), SITE(170595))); }); add(t261904, get(e_109359, NM(4061), SITE(170596))); }))); }); (t261908 * num(({ const Value t261906 = e_109359; ({ const Value t261907[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t261906, NM(678), SITE(170597), t261907, uint32_t(3)); }); }))); }));
}
// function 159695
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109417 = c[0]; 
return Value(({ double t262342 = ({ Value t262341 = ({ const Value t262338[] = {e_109417}; call(G.wet4_5332, undefined, t262338, uint32_t(1)); }); (num(t262341) * num(({ const Value t262339 = e_109417; ({ const Value t262340[] = {TX(2054), TX(34), TX(2238), TX(179), TX(14446), TX(14434)}; invoke(t262339, NM(81), SITE(170792), t262340, uint32_t(6)); }); }))); }); (t262342 * double(less(get(e_109417, NM(490), SITE(170793)), Value(1.0), 1))); }));
}
// function 159903
Value w18926(const Call& c) { Globals& G = *now_; (void)c;     Value e_109570 = c[0]; 
return Value((({ Value t263204 = ({ const Value t263195 = e_109570; ({ const Value t263196[] = {TX(628), TX(2054)}; invoke(t263195, NM(81), SITE(171241), t263196, uint32_t(2)); }); }); (num(t263204) * ({ double t263203 = ({ Value t263199 = ({ const Value t263197[] = {get(e_109570, NM(488), SITE(171242)), Value(5.7), Value(5.95)}; call(G.up4_5344, undefined, t263197, uint32_t(3)); }); (num(t263199) * (1.0 - num(({ const Value t263198[] = {get(e_109570, NM(488), SITE(171243)), Value(6.4), Value(6.7)}; call(G.up4_5344, undefined, t263198, uint32_t(3)); })))); }); (t263203 + ({ Value t263202 = ({ const Value t263200[] = {get(e_109570, NM(488), SITE(171244)), Value(17.2), Value(17.5)}; call(G.up4_5344, undefined, t263200, uint32_t(3)); }); (num(t263202) * (1.0 - num(({ const Value t263201[] = {get(e_109570, NM(488), SITE(171245)), Value(18.6), Value(18.9)}; call(G.up4_5344, undefined, t263201, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 159925
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value e_109594 = c[0]; 
return Value(({ double t263386 = ({ double t263383 = ({ Value t263380 = ({ const Value t263377 = e_109594; ({ const Value t263378[] = {Value(150.0), Value(262.0)}; invoke(t263377, NM(678), SITE(171339), t263378, uint32_t(2)); }); }); (num(t263380) * num(({ const Value t263379[] = {get(e_109594, NM(490), SITE(171340)), Value(26.0), Value(32.0)}; call(G.up4_5344, undefined, t263379, uint32_t(3)); }))); }); (t263383 * num(({ const Value t263381 = e_109594; ({ const Value t263382[] = {Value(12.0), Value(25.0)}; invoke(t263381, NM(651), SITE(171341), t263382, uint32_t(2)); }); }))); }); (t263386 * num(({ const Value t263384 = e_109594; ({ const Value t263385[] = {TX(14440), TX(636)}; invoke(t263384, NM(81), SITE(171342), t263385, uint32_t(2)); }); }))); }));
}
// function 162338
Value w19300(const Call& c) { (void)c;     Value x_110799 = c[0]; 
return Value(!equal(x_110799, ({ 0.0; undefined; })));
}
// floor 162625
Value w19320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110872 = c[0]; 
const Value t267833 = get(self, NM(296), SITE(175450)); needObject(t267833); Value k_110873 = get(t267833, NM(152), SITE(175451)); Value X_110874 = get(t267833, NM(477), SITE(175452)); Value g_110875 = get(get(self, NM(296), SITE(175453)), NM(8), SITE(175454));
if (less(get(self, NM(1817), SITE(175455)), Value(0.02), 1)) {
{
Value a2_110876 = ({ const Value t267834[] = {get(self, NM(4159), SITE(175456))}; call(X_110874, undefined, t267834, uint32_t(1)); }); double r4_110877 = ((0.14 + (0.64 * num(get(self, NM(1817), SITE(175457))))) * num(k_110873)); double b_110878 = Jmax(1.6, ({ double t267835 = (0.055 * num(k_110873)); (t267835 * (0.5 + (0.5 * num(get(self, NM(1817), SITE(175458)))))); })); double y_110879 = (num(g_110875) - (0.055 * num(k_110873)));
(void)({ const Value t267836 = TX(14559); set(x_110872, NM(27), t267836, SITE(175459)); t267836; });
(void)({ const Value t267837 = x_110872; invoke(t267837, NM(119), SITE(175460), nullptr, uint32_t(0)); });
(void)({ const Value t267838 = x_110872; ({ const Value t267839[] = {a2_110876, Value(y_110879), Value(r4_110877), Value(b_110878), Value(0.0), Value(0.0), Value(G.TAU66_5400)}; invoke(t267838, NM(324), SITE(175461), t267839, uint32_t(7)); }); });
(void)({ const Value t267840 = x_110872; ({ const Value t267841[] = {add(a2_110876, Value((r4_110877 * 0.7))), Value((y_110879 + (b_110878 * 0.3))), Value((r4_110877 * 0.5)), Value((b_110878 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5400)}; invoke(t267840, NM(324), SITE(175462), t267841, uint32_t(7)); }); });
(void)({ const Value t267842 = x_110872; invoke(t267842, NM(204), SITE(175463), nullptr, uint32_t(0)); });
(void)({ const Value t267843 = TX(14560); set(x_110872, NM(289), t267843, SITE(175464)); t267843; });
(void)({ const double t267844 = 0.8; set(x_110872, NM(290), Value(t267844), SITE(175465)); t267844; });
(void)({ const Value t267845 = x_110872; invoke(t267845, NM(119), SITE(175466), nullptr, uint32_t(0)); });
(void)({ const Value t267846 = x_110872; ({ const Value t267847[] = {Value((num(a2_110876) - (r4_110877 * 0.1))), Value((y_110879 - (b_110878 * 0.1))), Value((r4_110877 * 0.6)), Value((b_110878 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t267846, NM(324), SITE(175467), t267847, uint32_t(7)); }); });
(void)({ const Value t267848 = x_110872; invoke(t267848, NM(291), SITE(175468), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(869), SITE(175469)))) {
for (Walk t267849(get(self, NM(869), SITE(175470))); t267849.next();) { const Value t267850 = listOf(t267849.now()); Value m3_110880 = element(t267850, 0.0); Value d_110881 = element(t267850, 1.0); Value side8_110882 = element(t267850, 2.0); Value wet7_110883 = element(t267850, 3.0);
(void)({ Value t267852 = ({ const Value t267851[] = {m3_110880}; call(X_110874, undefined, t267851, uint32_t(1)); }); f5464(x_110872, t267852, (num(g_110875) - ((truthy(side8_110882) ? 0.045 : 0.13) * num(k_110873))), k_110873, d_110881, wet7_110883, undefined); });
}
}
return undefined;
}
// function 164549
Value w19517(const Call& c) { (void)c;   const Value to2_111999 = c.fn->held_()[0]; const Value x_111973 = c.fn->held_()[1];  Value q2_112014 = c[0]; Value i_112015 = c[1]; 
const Value t270687 = listOf(({ const Value t270686[] = {q2_112014}; call(to2_111999, undefined, t270686, uint32_t(1)); })); Value u_112016 = element(t270687, 0.0); Value v_112017 = element(t270687, 1.0);
if (truthy(i_112015)) {
(void)({ const Value t270688 = x_111973; ({ const Value t270689[] = {u_112016, v_112017}; invoke(t270688, NM(276), SITE(177745), t270689, uint32_t(2)); }); });
} else {
(void)({ const Value t270690 = x_111973; ({ const Value t270691[] = {u_112016, v_112017}; invoke(t270690, NM(326), SITE(177746), t270691, uint32_t(2)); }); });
}
return undefined;
}
// w 164561
Value f19519(Value t_112036, Value f3_112037, double b_112038, Value x_112018) { Globals& G = *now_; 
(void)({ const Value t270717 = ({ const Value t270716[] = {f3_112037, Value(b_112038)}; call(G.F_31, undefined, t270716, uint32_t(2)); }); set(x_112018, NM(26), t270717, SITE(177768)); t270717; });
return get(({ const Value t270718 = x_112018; ({ const Value t270719[] = {t_112036}; invoke(t270718, NM(28), SITE(177769), t270719, uint32_t(1)); }); }), NM(29), SITE(177770));
}
// stop2 165542
Value w19581(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112309 = c.fn->held_()[0]; const Value foot8_112304 = c.fn->held_()[1];   
(void)({ const Value t271684 = self; invoke(t271684, NM(530), SITE(178798), nullptr, uint32_t(0)); });
return ((less(again4_112309, Value(0.0), 1) && less(foot8_112304, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), again4_112309}) : null);
}
// word 166181
Value w19634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_112560 = c[0]; 
Value S44_112561 = get(self, NM(653), SITE(179449));
if (truthy(get(get(self, NM(150), SITE(179450)), NM(639), SITE(179451)))) {
return listed({TX(14667), TX(5301)});
}
if (!truthy(S44_112561)) {
return null;
}
double v_112562 = (std::floor((({ double t272352 = (num(get(S44_112561, NM(296), SITE(179452))) * 3.6); (t272352 * num(get(U2_112560, NM(152), SITE(179453)))); }) / 5.0)) * 5.0); Value d_112563 = (less(get(U2_112560, NM(152), SITE(179456)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_112561, NM(550), SITE(179454))) * 1.0936) / 10.0))) * 10.0)), TX(14635)) : add(Value((Jmax(1.0, Jround((num(get(S44_112561, NM(550), SITE(179455))) / 10.0))) * 10.0)), TX(1964))); bool right2_112564 = ({ bool t272353 = less(get(S44_112561, NM(271), SITE(179457)), Value(0.0), 1); !(t272353 == !!truthy(get(get(self, NM(3843), SITE(179458)), NM(2629), SITE(179459)))); });
return listed({glue({(right2_112564 ? TX(14668) : TX(14669)), TX(14670), d_112563, TX(2953), Value(v_112562), TX(67), get(U2_112560, NM(126), SITE(179460))}), ((({ Value t272354 = get(get(self, NM(1062), SITE(179461)), NM(296), SITE(179462)); less(t272354, Value((num(get(S44_112561, NM(296), SITE(179463))) * 1.25)), 1); }) && ({ Value t272355 = get(S44_112561, NM(550), SITE(179464)); less(t272355, Value((num(get(get(self, NM(1062), SITE(179465)), NM(296), SITE(179466))) * 3.0)), 0); })) ? TX(5301) : TX(3061))});
}
// rnd 166786
Value w19682(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112784 = c.fn->held_()[0]; Box* n3_112787 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t273372[] = {get(o_112784, NM(1125), SITE(180464)), Value(77.0), (n3_112787->v = Value((num(n3_112787->v) + 1.0)))}; call(G.hash_268, undefined, t273372, uint32_t(3)); });
}
// watch 166845
Value w19688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112795 = c[0]; 
(void)({ const double t273460 = ({ const double t273459 = ({ const double t273458 = ({ const double t273457 = 0.0; set(self, NM(395), Value(t273457), SITE(180581)); t273457; }); set(self, NM(4197), Value(t273458), SITE(180582)); t273458; }); set(self, NM(256), Value(t273459), SITE(180583)); t273459; }); set(self, NM(1049), Value(t273460), SITE(180584)); t273460; });
Box* at19_112796 = box(null); Box* tap_112797 = box(Value(0.0));
(void)({ const Value t273461 = TX(305); set(get(el2_112795, NM(22), SITE(180585)), NM(4198), t273461, SITE(180586)); t273461; });
Value end2_112798 = Value(function(w19689, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_112796), 0), Value(reinterpret_cast<uint64_t>(tap_112797), 0), self}, 2));
Box* go4_112799 = box(null);
(void)({ const Value t273462 = el2_112795; ({ const Value t273463[] = {TX(5108), Value(function(w19690, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112799), 0), Value(reinterpret_cast<uint64_t>(at19_112796), 0), el2_112795, self}, 2))}; invoke(t273462, NM(2561), SITE(180587), t273463, uint32_t(2)); }); });
(void)({ const Value t273464 = el2_112795; ({ const Value t273465[] = {TX(5109), Value(function(w19691, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112799), 0), Value(reinterpret_cast<uint64_t>(at19_112796), 0), self}, 2))}; invoke(t273464, NM(2561), SITE(180588), t273465, uint32_t(2)); }); });
(void)({ const Value t273466 = el2_112795; ({ const Value t273467[] = {TX(5110), end2_112798}; invoke(t273466, NM(2561), SITE(180589), t273467, uint32_t(2)); }); });
(void)({ const Value t273468 = el2_112795; ({ const Value t273469[] = {TX(5111), end2_112798}; invoke(t273468, NM(2561), SITE(180590), t273469, uint32_t(2)); }); });
return undefined;
}
// hold 166964
Value w19707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112816 = c[0]; Value x_112817 = c[1]; 
if (!truthy(get(self, NM(2529), SITE(180702)))) {
return Value(false);
}
(void)({ const Value t273565 = ({ const Value t273563 = self; Value t273562 = get(t273563, NM(4200), SITE(180703)); if (!truthy(t273562)) { t273562 = ({ const Value t273564[] = {self}; construct(G.Reins_5508, t273564, uint32_t(1)); }); set(t273563, NM(4200), t273562, SITE(180704)); } t273562; }); ({ const Value t273566[] = {src_112816, x_112817}; invoke(t273565, NM(761), SITE(180705), t273566, uint32_t(2)); }); });
return Value(true);
}
// grips 167094
Value w19721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112863 = c[0]; 
Value w_112864 = get(self, NM(500), SITE(180872)); Value h4_112865 = ({ Value t273723; t273723 = ({ const Value t273724 = get(self, NM(2462), SITE(180873)); if (t273724.none()) goto L273722; get(t273724, NM(1286), SITE(180874)); }); L273722: t273723; }); Value s2_112866 = get(self, NM(1911), SITE(180875));
if (truthy(({ const bool t273725 = !truthy(w_112864); t273725 ? Value(t273725) : get(get(w_112864, NM(104), SITE(180876)), NM(1064), SITE(180877)); }))) {
return Value(0.0);
}
Value q2_112867 = ({ const Value t273726 = w_112864; ({ const Value t273727[] = {s2_112866}; invoke(t273726, NM(497), SITE(180878), t273727, uint32_t(1)); }); });
if (truthy(({ const bool t273737 = (less(side8_112863, Value((({ double t273729 = G.OURS_289; (t273729 - num(({ const Value t273728[] = {q2_112867}; call(G.nearOf_298, undefined, t273728, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_112863, Value((({ double t273731 = G.OURS_289; (t273731 - num(({ const Value t273730[] = {q2_112867}; call(G.farOf_299, undefined, t273730, uint32_t(1)); }))); }) + 0.5)), 0)); t273737 ? Value(t273737) : ({ const Value t273732 = regex(TX(14683), ""); ({ const Value t273733[] = {({ const Value t273736 = ({ const Value t273734 = w_112864; ({ const Value t273735[] = {s2_112866}; invoke(t273734, NM(93), SITE(180879), t273735, uint32_t(1)); }); }); truthy(t273736) ? t273736 : TX(2); })}; invoke(t273732, NM(72), SITE(180880), t273733, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_112865) ? ({ double t273747 = ({ double t273744 = ({ double t273741 = (1.0 - (0.55 * num(({ const Value t273738 = get(h4_112865, NM(754), SITE(180881)); truthy(t273738) ? t273738 : Value(0.0); })))); (t273741 * (1.0 - num(({ const Value t273739[] = {Value(((num(({ const Value t273740 = get(h4_112865, NM(1385), SITE(180882)); truthy(t273740) ? t273740 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp35_5553, undefined, t273739, uint32_t(1)); })))); }); (t273744 * (1.0 - num(({ const Value t273742[] = {Value(((num(({ const Value t273743 = get(h4_112865, NM(3171), SITE(180883)); truthy(t273743) ? t273743 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp35_5553, undefined, t273742, uint32_t(1)); })))); }); (t273747 * (1.0 - (0.8 * num(({ const Value t273745[] = {({ const Value t273746 = get(h4_112865, NM(534), SITE(180884)); truthy(t273746) ? t273746 : Value(0.0); })}; call(G.clamp35_5553, undefined, t273745, uint32_t(1)); }))))); }) : 1.0));
}
// key 168533
Value w19869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113587 = c[0]; 
if (equal(k_113587, TX(14252))) {
(void)({ const Value t276046 = self; invoke(t276046, NM(1049), SITE(183507), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2125), SITE(183508)), Value(0.0)) && equal(get(self, NM(1221), SITE(183509)), TX(14823))) && (equal(k_113587, TX(14824)) || equal(k_113587, TX(14825))))) {
(void)({ const Value t276047 = self; ({ const Value t276048[] = {Value((equal(k_113587, TX(14824)) ? (-1.0) : 1.0))}; invoke(t276047, NM(2613), SITE(183510), t276048, uint32_t(1)); }); });
} else {
if ((equal(k_113587, TX(14826)) || equal(k_113587, TX(14827)))) {
(void)({ const Value t276049 = self; ({ const Value t276050[] = {Value(1.0)}; invoke(t276049, NM(639), SITE(183511), t276050, uint32_t(1)); }); });
} else {
if ((equal(k_113587, TX(14828)) || equal(k_113587, TX(14829)))) {
(void)({ const Value t276051 = self; ({ const Value t276052[] = {Value((-1.0))}; invoke(t276051, NM(639), SITE(183512), t276052, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// picture 168651
Value w19882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_113624 = c[0]; 
(void)({ const Value t276204 = get(self, NM(1039), SITE(183675)); ({ const Value t276205[] = {now4_113624}; invoke(t276204, NM(1307), SITE(183676), t276205, uint32_t(1)); }); });
Value still13_113625 = ({ const Value t276206 = get(self, NM(171), SITE(183677)); invoke(t276206, NM(780), SITE(183678), nullptr, uint32_t(0)); }); double dt_113626 = Jmin(0.05, (num(get(get(self, NM(1039), SITE(183679)), NM(2637), SITE(183680))) / 1000.0));
(void)({ const double t276207 = (truthy(still13_113625) ? 0.0 : dt_113626); set(self, NM(2637), Value(t276207), SITE(183681)); t276207; });
Value to2_113627 = ({ const Value t276208 = get(self, NM(1567), SITE(183682)); !t276208.none() ? t276208 : get(self, NM(2125), SITE(183683)); }); Value was_113628 = get(self, NM(81), SITE(183684));
if (truthy(({ const bool t276210 = ({ Value t276209 = get(self, NM(1567), SITE(183685)); !equal(t276209, ({ 0.0; undefined; })); }); t276210 ? Value(t276210) : still13_113625; }))) {
(void)({ const Value t276211 = to2_113627; set(self, NM(81), t276211, SITE(183686)); t276211; });
} else {
{
(void)({ const Value t276212 = self; const Value t276214 = get(t276212, NM(81), SITE(183687)); const Value t276215 = add(t276214, Value(((num(to2_113627) - num(get(self, NM(81), SITE(183688)))) * (1.0 - std::exp(((-dt_113626) / 0.075)))))); set(t276212, NM(81), t276215, SITE(183689)); t276215; });
if ((std::fabs((num(to2_113627) - num(get(self, NM(81), SITE(183690))))) < 0.0015)) {
(void)({ const Value t276216 = to2_113627; set(self, NM(81), t276216, SITE(183691)); t276216; });
}
}
}
if (!equal(get(self, NM(81), SITE(183692)), was_113628)) {
(void)({ const Value t276217 = self; invoke(t276217, NM(1301), SITE(183693), nullptr, uint32_t(0)); });
}
(void)({ const Value t276218 = self; invoke(t276218, NM(4260), SITE(183694), nullptr, uint32_t(0)); });
(void)({ const Value t276219 = self; invoke(t276219, NM(1960), SITE(183695), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(183696)), to2_113627)) {
{
if (truthy(get(self, NM(2967), SITE(183697)))) {
{
(void)({ const bool t276220 = false; set(self, NM(2967), Value(t276220), SITE(183698)); t276220; });
(void)({ Value t276222; t276222 = ({ const Value t276223 = get(self, NM(171), SITE(183699)); const Value t276224 = get(t276223, NM(1877), SITE(183700)); if (t276224.none()) goto L276221; call(t276224, t276223, nullptr, uint32_t(0)); }); L276221: t276222; });
}
}
(void)({ const Value t276225 = self; ({ const Value t276226[] = {({ const Value t276227[] = {Value((num(get(get(self, NM(1039), SITE(183701)), NM(2637), SITE(183702))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp36_5566, undefined, t276227, uint32_t(3)); })}; invoke(t276225, NM(4261), SITE(183703), t276226, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(4257), SITE(183704)), 0.0), NM(1158), SITE(183705)))) {
return undefined;
}
(void)({ const Value t276228 = self; const Value t276230 = get(t276228, NM(174), SITE(183706)); const Value t276231 = add(t276230, Value((truthy(still13_113625) ? 0.0 : dt_113626))); set(t276228, NM(174), t276231, SITE(183707)); t276231; });
Value m3_113629 = ((equal(get(self, NM(1221), SITE(183709)), TX(767)) || equal(get(self, NM(1221), SITE(183710)), TX(14830))) ? f5524((truthy(still13_113625) ? Value(1.5) : get(self, NM(174), SITE(183708)))) : null); Value A3_113630 = ({ const Value t276232 = get(get(get(self, NM(171), SITE(183711)), NM(1228), SITE(183712)), NM(2640), SITE(183713)); truthy(t276232) ? t276232 : Value(0.0); });
Value turn8_113631 = Value(0.0);
if (truthy(m3_113629)) {
{
(void)(turn8_113631 = get(m3_113629, NM(639), SITE(183714)));
(void)({ const Value t276233 = get(m3_113629, NM(776), SITE(183715)); set(self, NM(7), t276233, SITE(183716)); t276233; });
(void)({ const double t276234 = 0.0; set(self, NM(2863), Value(t276234), SITE(183717)); t276234; });
Value q2_113632 = f5524(add((truthy(still13_113625) ? Value(1.5) : get(self, NM(174), SITE(183718))), Value(0.05)));
(void)({ const double t276236 = (({ Value t276235 = get(q2_113632, NM(776), SITE(183719)); (num(t276235) - num(get(m3_113629, NM(776), SITE(183720)))); }) / 0.05); set(self, NM(847), Value(t276236), SITE(183721)); t276236; });
}
} else {
{
(void)(turn8_113631 = (equal(get(self, NM(1221), SITE(183724)), TX(5130)) ? ({ const Value t276237[] = {A3_113630, Value((-50.0)), Value(50.0)}; call(G.clamp36_5566, undefined, t276237, uint32_t(3)); }) : Value((({ Value t276238 = get(self, NM(776), SITE(183722)); (num(t276238) - num(get(self, NM(7), SITE(183723)))); }) * 16.0))));
if (((equal(get(self, NM(1221), SITE(183725)), TX(5130)) && (std::fabs(num(A3_113630)) < 6.0)) && equal(get(self, NM(2236), SITE(183726)), TX(3020)))) {
(void)({ const Value t276239 = self; ({ const Value t276240[] = {TX(272)}; invoke(t276239, NM(2343), SITE(183727), t276240, uint32_t(1)); }); });
}
double near15_113633 = ((equal(get(self, NM(1221), SITE(183728)), TX(5130)) && (std::fabs(num(A3_113630)) < G.MARK2_5571)) ? ((num(A3_113630) / G.MARK2_5571) * 0.1) : 0.0); Value goal_113634 = ({ Value t276242 = ({ const Value t276241[] = {add(get(self, NM(776), SITE(183729)), Value(near15_113633)), Value((-0.05)), Value(2.05)}; call(G.clamp36_5566, undefined, t276241, uint32_t(3)); }); add(t276242, Value((num(get(self, NM(2770), SITE(183730))) * 0.16))); });
(void)({ const Value t276243 = self; const Value t276245 = get(t276243, NM(2770), SITE(183731)); const double t276246 = (num(t276245) * std::exp(((-dt_113626) / 0.12))); set(t276243, NM(2770), Value(t276246), SITE(183732)); t276246; });
if (truthy(still13_113625)) {
{
(void)({ const Value t276247 = get(self, NM(776), SITE(183733)); set(self, NM(7), t276247, SITE(183734)); t276247; });
(void)({ const double t276248 = 0.0; set(self, NM(2863), Value(t276248), SITE(183735)); t276248; });
}
} else {
{ double i_113635 = 0.0;
for (; (i_113635 < 4.0); (i_113635 = (i_113635 + 1.0))) {
{
double d_113636 = (dt_113626 / 4.0);
(void)({ const Value t276250 = self; const Value t276252 = get(t276250, NM(2863), SITE(183736)); const Value t276253 = add(t276252, Value((({ double t276254 = ((num(goal_113634) - num(get(self, NM(7), SITE(183737)))) * 34.0); (t276254 - (num(get(self, NM(2863), SITE(183738))) * 11.0)); }) * d_113636))); set(t276250, NM(2863), t276253, SITE(183739)); t276253; });
(void)({ const Value t276255 = self; const Value t276257 = get(t276255, NM(7), SITE(183740)); const Value t276258 = add(t276257, Value((num(get(self, NM(2863), SITE(183741))) * d_113636))); set(t276255, NM(7), t276258, SITE(183742)); t276258; });
}
} }
}
(void)({ const Value t276259 = get(self, NM(2863), SITE(183743)); set(self, NM(847), t276259, SITE(183744)); t276259; });
}
}
if (!truthy(still13_113625)) {
(void)({ const Value t276260 = self; const Value t276262 = get(t276260, NM(474), SITE(183745)); const Value t276263 = add(t276262, Value((33.0 * dt_113626))); set(t276260, NM(474), t276263, SITE(183746)); t276263; });
}
(void)({ const Value t276264 = turn8_113631; set(self, NM(1989), t276264, SITE(183747)); t276264; });
(void)({ const Value t276265 = self; ({ const Value t276266[] = {turn8_113631}; invoke(t276265, NM(451), SITE(183748), t276266, uint32_t(1)); }); });
return undefined;
}
// on3 169821
Value w19971(const Call& c) { (void)c;     Value g_114090 = c[0]; Value dt_114091 = c[1]; 
(void)({ const Value t277587 = g_114090; const Value t277589 = get(t277587, NM(1236), SITE(184910)); const Value t277590 = add(t277589, dt_114091); set(t277587, NM(1236), t277590, SITE(184911)); t277590; });
if (less(get(g_114090, NM(1236), SITE(184912)), Value(0.25), 0)) {
{
Value v_114092 = get(g_114090, NM(296), SITE(184913));
(void)({ const Value t277591 = g_114090; const Value t277593 = get(t277591, NM(296), SITE(184914)); const Value t277594 = add(t277593, Value((num(get(g_114090, NM(60), SITE(184915))) * num(dt_114091)))); set(t277591, NM(296), t277594, SITE(184916)); t277594; });
if ((less(v_114092, Value(0.0), 1) && less(get(g_114090, NM(296), SITE(184917)), Value(0.0), 0))) {
(void)({ const double t277595 = 0.0; set(g_114090, NM(296), Value(t277595), SITE(184918)); t277595; });
}
}
}
if (less(get(g_114090, NM(1236), SITE(184919)), Value(0.3), 1)) {
(void)({ const Value t277596 = g_114090; const Value t277598 = get(t277596, NM(850), SITE(184920)); const double t277599 = (num(t277598) * std::exp(((-num(dt_114091)) / 0.15))); set(t277596, NM(850), Value(t277599), SITE(184921)); t277599; });
}
(void)({ const Value t277600 = g_114090; const Value t277602 = get(t277600, NM(103), SITE(184922)); const Value t277603 = add(t277602, Value((num(get(g_114090, NM(296), SITE(184923))) * num(dt_114091)))); set(t277600, NM(103), t277603, SITE(184924)); t277603; });
(void)({ const Value t277604 = g_114090; const Value t277606 = get(t277604, NM(8), SITE(184925)); const Value t277607 = add(t277606, Value((num(get(g_114090, NM(850), SITE(184926))) * num(dt_114091)))); set(t277604, NM(8), t277607, SITE(184927)); t277607; });
return undefined;
}
// none 171244
Value w20089(const Call& c) { (void)c;      
return TX(15113);
}
// then 171265
Value w20094(const Call& c) { (void)c;     Value x_114382 = c[0]; Value k_114383 = c[1]; 
return (equal(k_114383, TX(14012)) ? listed({listed({TX(15116), TX(15134), TX(15135)}), listed({TX(15116), TX(15136), TX(15119)})}) : listed({listed({TX(248), TX(1071)}), listed({TX(15120), TX(15137), TX(15138)}), listed({TX(248), TX(15126)}), listed({TX(15116), TX(15139), TX(15140)}), listed({TX(2), TX(15141)})}));
}
// then 171341
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value x_114400 = c[0]; Value k_114401 = c[1]; 
return (equal(k_114401, TX(2680)) ? listed({listed({TX(14952), TX(15225), TX(15226)}), listed({TX(2), TX(15227)})}) : (equal(k_114401, TX(13598)) ? listed({listed({TX(3159), TX(15228), TX(2579)}), listed({TX(2), TX(15229)})}) : listed({listed({TX(2), TX(15230)}), listed({TX(14952), TX(15231), TX(15232)}), listed({TX(3160), TX(15233), TX(15234)}), listed({TX(248), TX(3244)}), listed({TX(2), TX(15235)}), listed({TX(2), TX(15236)}), listed({TX(2), TX(15237)}), listed({TX(2), glue({({ const Value t278468[] = {G.FOOT4_5661}; call(G.cap2_5663, undefined, t278468, uint32_t(1)); }), TX(15238)})})})));
}
// tease 171444
Value w20149(const Call& c) { (void)c;      
return TX(15382);
}
// lines 171492
Value w20166(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(14984), TX(606)}), listed({TX(2), TX(15420)}), listed({TX(2651), TX(15421), TX(6779)})});
}
// act 171499
Value w20169(const Call& c) { (void)c;     Value x_114448 = c[0]; Value k_114449 = c[1]; 
if (equal(k_114449, TX(3231))) {
(void)({ const double t278502 = 1.0; set(get(x_114448, NM(116), SITE(186087)), NM(2215), Value(t278502), SITE(186088)); t278502; });
} else {
(void)({ const double t278503 = 1.0; set(get(x_114448, NM(116), SITE(186089)), NM(4303), Value(t278503), SITE(186090)); t278503; });
}
return undefined;
}
// log 171859
Value w20267(const Call& c) { (void)c;      
return TX(15852);
}
// lines 172211
Value w20320(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15895)}), listed({TX(14952), TX(15896)}), listed({TX(14952), TX(15897)})});
}
// function 172911
Value w20437(const Call& c) { (void)c;     Value x_114831 = c[0]; Value y_114832 = c[1]; 
return Value((num(y_114832) - num(x_114831)));
}
// function 173647
Value w20621(const Call& c) { (void)c;   const Value id_115069 = c.fn->held_()[0];  Value x_115073 = c[0]; 
return Value(({ Value t279552 = get(x_115073, NM(80), SITE(187023)); equal(t279552, Value(num(id_115069))); }));
}
// guestFor 174457
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115343 = c[0]; 
Value l_115344 = ({ Arr* t280606 = array(4); t280606->push(Value(23.0)); t280606->push(Value(5.0)); t280606->push(Value(8.0)); spread(t280606, ({ const Value t280610 = ({ Arr* t280607 = array(2); spread(t280607, ({ const Value t280608 = G.GROUPC_5922; ({ const Value t280609[] = {Value(1.0)}; invoke(t280608, NM(74), SITE(187826), t280609, uint32_t(1)); }); })); t280607->push(Value(44.0)); Value{t280607}; }); ({ const Value t280611[] = {Value(function(w20722, "", 1, {}, 2))}; invoke(t280610, NM(70), SITE(187827), t280611, uint32_t(1)); }); })); Value{t280606}; });
return ({ const Value t280615 = element(l_115344, double(i32(({ Value t280614 = ({ Value t280613 = ({ Value t280612 = get(s2_115343, NM(492), SITE(187828)); add(t280612, Value((num(get(s2_115343, NM(678), SITE(187829))) * 2.0))); }); add(t280613, Value((less(get(s2_115343, NM(2121), SITE(187830)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t280614), num(lengthOf(l_115344, SITE(187831)))); })) | i32(0.0))); !t280615.none() ? t280615 : Value(23.0); });
}
// function 175607
Value w20843(const Call& c) { (void)c;     Value x_115609 = c[0]; 
return get(x_115609, NM(817), SITE(189032));
}
// function 175613
Value w20847(const Call& c) { (void)c;   const Value s2_115591 = c.fn->held_()[0]; const Value c2_115594 = c.fn->held_()[1]; const Value j_115613 = c.fn->held_()[2];  Value h4_115615 = c[0]; 
return made(SHAPE(2882), {h4_115615, f5848(s2_115591, c2_115594, j_115613, h4_115615)});
}
// function 175651
Value w20875(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115647 = c.fn->held_()[0];  const Value t281921 = c[0]; needObject(t281921); Value q2_115655 = get(t281921, NM(806), SITE(189160)); Value m3_115656 = get(t281921, NM(302), SITE(189161)); Value n3_115657 = c[1]; 
return ({ const Value t281922[] = {glue({get(q2_115655, NM(576), SITE(189162)), TX(2953), get(q2_115655, NM(91), SITE(189163))}), listed({TX(3932), get(q2_115655, NM(221), SITE(189164))}), made(SHAPE(2888), {({ const Value t281923[] = {q2_115655, s2_115647}; call(G.shortly_5955, undefined, t281923, uint32_t(2)); }), ({ const Value t281924 = get(m3_115656, NM(2330), SITE(189165)); !t281924.none() ? t281924 : Value(0.0); }), (truthy(({ const Value t281927 = get(m3_115656, NM(442), SITE(189167)); !truthy(t281927) ? t281927 : Value(!truthy(({ const Value t281925 = regex(TX(3968), ""); ({ const Value t281926[] = {get(m3_115656, NM(442), SITE(189168))}; invoke(t281925, NM(72), SITE(189169), t281926, uint32_t(1)); }); }))); })) ? get(m3_115656, NM(442), SITE(189166)) : TX(2)), Value(!truthy(n3_115657))})}; call(G.go_5965, undefined, t281922, uint32_t(3)); });
}
// lands 175855
Value w20959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5979, SITE(189723))) ? ({ const Value t282410 = G.LANDS8_5979; ({ const Value t282411[] = {Value(function(w20960, "", 1, {}, 2))}; invoke(t282410, NM(16), SITE(189722), t282411, uint32_t(1)); }); }) : listed({TX(49)}));
}
// quiet 176145
Value w21002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t282875; t282875 = ({ const Value t282876 = get(get(get(self, NM(3849), SITE(190352)), NM(846), SITE(190353)), NM(680), SITE(190354)); if (t282876.none()) goto L282874; get(t282876, NM(2179), SITE(190355)); }); L282874: t282875; }))) {
return undefined;
}
(void)({ const Value t282877[] = {get(self, NM(221), SITE(190357))}; call(global(NM(2545), SITE(190356)), undefined, t282877, uint32_t(1)); });
(void)({ const double t282878 = 0.0; set(self, NM(221), Value(t282878), SITE(190358)); t282878; });
(void)({ const Value t282879 = get(get(self, NM(3849), SITE(190359)), NM(2415), SITE(190360)); ({ const Value t282880[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282879, NM(2528), SITE(190361), t282880, uint32_t(2)); }); });
(void)({ const bool t282881 = true; set(get(get(get(self, NM(3849), SITE(190362)), NM(846), SITE(190363)), NM(680), SITE(190364)), NM(143), Value(t282881), SITE(190365)); t282881; });
(void)({ const Value t282882 = self; invoke(t282882, NM(40), SITE(190366), nullptr, uint32_t(0)); });
return undefined;
}
// dayOf4 176337
Value w21015(const Call& c) { Globals& G = *now_; (void)c;     Value h4_115966 = c[0]; 
return ({ const Value t282887[] = {Value(((std::sin(({ double t282888 = ((num(h4_115966) - 6.6) / 24.0); (t282888 * G.TAU29_2397); })) + 0.2) / 0.55))}; call(G.clamp8_2398, undefined, t282887, uint32_t(1)); });
}
// function 176932
Value w21076(const Call& c) { (void)c;     Value q2_116124 = c[0]; 
return Value((num(q2_116124) / 100.0));
}
// swing2 177307
Value w21118(const Call& c) { (void)c;     Value t_116241 = c[0]; Value from4_116242 = c[1]; 
return Value((-std::cos(((num(t_116241) - num(from4_116242)) * 9.0))));
}
// things 177402
Value w21165(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6103;
}
// S35 177541
Value w21181(const Call& c) { Globals& G = *now_; (void)c;     Value t_116316 = c[0]; Value a2_116317 = c[1]; Value b_116318 = c[2]; 
return ({ const Value t283685[] = {Value(({ double t283686 = (num(t_116316) - num(a2_116317)); (t283686 / (num(b_116318) - num(a2_116317))); }))}; call(G.ease19_6053, undefined, t283685, uint32_t(1)); });
}
// at 178466
Value w21289(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116641 = c.fn->held_()[0]; const Value t0_116642 = c.fn->held_()[1]; const double x_116640 = num(c.fn->held_()[2]);  Value t_116643 = c[0]; 
return made(SHAPE(2936), {({ const Value t284514 = w_116641; ({ const Value t284515[] = {t_116643}; invoke(t284514, NM(81), SITE(191727), t284515, uint32_t(1)); }); }), (truthy(({ const Value t284516[] = {t_116643, add(t0_116642, Value(1.4)), add(t0_116642, Value(4.0))}; call(G.on5_6057, undefined, t284516, uint32_t(3)); })) ? listed({Value(function(w21290, "", 1, {Value(x_116640)}, 2))}) : Value(array()))});
}
// function 178539
Value w21317(const Call& c) { (void)c;     Value p3_116699 = c[0]; 
return ({ const Value t284704 = p3_116699; ({ const Value t284705[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1900), Value(0.0)}; invoke(t284704, NM(61), SITE(191855), t284705, uint32_t(6)); }); });
}
// rest 178613
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6181;
}
// light4 178686
Value w21383(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116739 = c[0]; Value t284822 = c[1]; if (t284822.undef()) t284822 = Value(0.0); Value lamps4_116740 = t284822; 
Value d_116741 = ({ const Value t284823[] = {({ const Value t284824 = get(s2_116739, NM(488), SITE(191944)); !t284824.none() ? t284824 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t284823, uint32_t(1)); }); Value dusk5_116742 = ({ const Value t284825[] = {Value((1.0 - (std::fabs((num(d_116741) - 0.45)) * 2.6)))}; call(G.clamp47_6120, undefined, t284825, uint32_t(1)); }); double grey2_116743 = (truthy(get(s2_116739, NM(754), SITE(191945))) ? 0.7 : 0.0);
return made(SHAPE(2947), {d_116741, dusk5_116742, Value(function(w21384, "dim", 1, {lamps4_116740, d_116741, dusk5_116742}, 2)), ({ const Value t284826[] = {({ const Value t284827[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_116741}; call(G.mixc17_6128, undefined, t284827, uint32_t(3)); }), ({ const Value t284828 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t284829[] = {Value(function(w21386, "", 1, {d_116741}, 2))}; invoke(t284828, NM(16), SITE(191946), t284829, uint32_t(1)); }); }), Value(grey2_116743)}; call(G.mixc17_6128, undefined, t284826, uint32_t(3)); }), ({ const Value t284830[] = {({ const Value t284831[] = {({ const Value t284832[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_116741}; call(G.mixc17_6128, undefined, t284832, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_116742) * (1.0 - grey2_116743)))}; call(G.mixc17_6128, undefined, t284831, uint32_t(3)); }), ({ const Value t284833 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t284834[] = {Value(function(w21387, "", 1, {d_116741}, 2))}; invoke(t284833, NM(16), SITE(191947), t284834, uint32_t(1)); }); }), Value(grey2_116743)}; call(G.mixc17_6128, undefined, t284830, uint32_t(3)); })});
}
// function 179795
Value w21472(const Call& c) { (void)c;     Value c2_116993 = c[0]; 
return ({ const Value t285578 = c2_116993; ({ const Value t285579[] = {TX(4491), Value(function(w21473, "", 1, {c2_116993}, 2))}; invoke(t285578, NM(2432), SITE(192488), t285579, uint32_t(2)); }); });
}
// function 180042
Value w21522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117107 = c[0]; 
const Value t285904 = c2_117107; needObject(t285904); Value P15_117108 = get(t285904, NM(876), SITE(192764)); Value G22_117109 = get(t285904, NM(703), SITE(192765)); Value x_117110 = add(get(P15_117108, NM(117), SITE(192766)), Value(0.16)); Value w_117111 = ({ const Value t285905[] = {TX(3154), get(P15_117108, NM(715), SITE(192767))}; construct(G.Way2_6034, t285905, uint32_t(2)); });
(void)({ const Value t285908 = ({ const Value t285906 = w_117111; ({ const Value t285907[] = {Value((num(x_117110) - 0.4)), Value(1.0)}; invoke(t285906, NM(1127), SITE(192768), t285907, uint32_t(2)); }); }); ({ const Value t285909[] = {Value(1.0)}; invoke(t285908, NM(169), SITE(192769), t285909, uint32_t(1)); }); });
Value t0_117112 = get(w_117111, NM(174), SITE(192770));
(void)({ const Value t285916 = ({ const Value t285914 = ({ const Value t285912 = ({ const Value t285910 = w_117111; ({ const Value t285911[] = {TX(1320), Value(9.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.04)})})}; invoke(t285910, NM(1131), SITE(192771), t285911, uint32_t(3)); }); }); ({ const Value t285913[] = {TX(1178), Value(2.0)}; invoke(t285912, NM(1131), SITE(192772), t285913, uint32_t(2)); }); }); ({ const Value t285915[] = {get(P15_117108, NM(715), SITE(192773)), Value(1.0)}; invoke(t285914, NM(1127), SITE(192774), t285915, uint32_t(2)); }); }); invoke(t285916, NM(101), SITE(192775), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117111, NM(174), SITE(192776)), Value(array()), Value(array()), Value(function(w21523, "at", 1, {w_117111, t0_117112, x_117110}, 2))});
}
// hazyAt 180943
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value x_117501 = c[0]; Value V5_117502 = c[1]; Value G22_117503 = c[2]; Value i_117504 = c[3]; Value t_117505 = c[4]; Value dx_117506 = c[5]; Value col_117507 = c[6]; Value a2_117508 = c[7]; 
return ({ const Value t286987[] = {x_117501, ({ Obj* t286988 = object(2); copyInto(t286988, V5_117502); t286988->put(NM(477), Value(function(w21676, "X", 1, {V5_117502, dx_117506}, 2))); Value{t286988}; }), G22_117503, i_117504, t_117505, Value(6.0), col_117507, a2_117508}; call(G.hazy_6209, undefined, t286987, uint32_t(8)); });
}
// mix 181827
Value w21715(const Call& c) { (void)c;     Value c2_117630 = c[0]; 
return f6622(({ Obj* t287148 = object(2); copyInto(t287148, c2_117630); t287148->put(NM(1390), TX(2557)); Value{t287148}; }));
}
// function 183685
Value w21997(const Call& c) { (void)c;   const Value G22_118355 = c.fn->held_()[0]; const double up6_118363 = num(c.fn->held_()[1]);  Value p2_118397 = c[0]; 
return f6083(p2_118397, G22_118355, Value(up6_118363), Value(false));
}
// function 183758
Value w22010(const Call& c) { (void)c;   const Value f3_118432 = c.fn->held_()[0];  Value p2_118433 = c[0]; 
return ({ const Value t289732 = p2_118433; ({ const Value t289733[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_118432)))), glue({TX(17076), Value((1.0 - num(f3_118432))), TX(22)})}; invoke(t289732, NM(174), SITE(195885), t289733, uint32_t(5)); }); });
}
// function 183817
Value w22017(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118469 = c[0]; 
return ({ const Value t289826 = p_118469; ({ const Value t289827[] = {get(get(self, NM(2343), SITE(196000)), NM(2169), SITE(196001)), Value(0.0), Value(0.0), Value(0.085), TX(17311)}; invoke(t289826, NM(174), SITE(196002), t289827, uint32_t(5)); }); });
}
// pipe5 184101
Value w22086(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118630 = c[0]; 
return ({ const Value t290308 = ({ Value t290305; t290305 = ({ const Value t290307 = get(({ Value t290306 = G.ART2_708; element(t290306, get(G22_118630, NM(495), SITE(196468))); }), NM(313), SITE(196469)); if (t290307.none()) goto L290304; element(t290307, 0.0); }); L290304: t290305; }); truthy(t290308) ? t290308 : made(SHAPE(33), {add(get(G22_118630, NM(394), SITE(196470)), Value(0.1)), Value(0.3)}); });
}
// pushed2 184297
Value w22120(const Call& c) { (void)c;     Value G22_118728 = c[0]; 
return get(G22_118728, NM(461), SITE(196601));
}
// function 184860
Value w22211(const Call& c) { Globals& G = *now_; (void)c;   const Value p_118948 = c.fn->held_()[0]; const Value r4_118952 = c.fn->held_()[1]; const Value a2_118950 = c.fn->held_()[2]; const Value y_118951 = c.fn->held_()[3];   
(void)({ const Value t291002 = get(p_118948, NM(7), SITE(197009)); invoke(t291002, NM(119), SITE(197010), nullptr, uint32_t(0)); });
{ double i_118953 = 0.0;
for (; (i_118953 <= 28.0); (i_118953 = (i_118953 + 1.0))) {
{
double e_118954 = ({ double t291004 = (i_118953 / 28.0); (t291004 * num(G.TAU83_6388)); }); double q2_118955 = (num(r4_118952) * ({ double t291005 = (1.0 + (0.12 * std::sin(num(add(Value((e_118954 * 3.0)), a2_118950))))); (t291005 + (0.07 * std::sin(((e_118954 * 5.0) + (num(r4_118952) * 9.0))))); }));
(void)({ const Value t291006 = get(p_118948, NM(7), SITE(197011)); ({ const Value t291007[] = {add(a2_118950, Value((std::cos(e_118954) * q2_118955))), add(y_118951, Value(((std::sin(e_118954) * q2_118955) * 0.13)))}; invoke(t291006, NM(276), SITE(197012), t291007, uint32_t(2)); }); });
}
} }
(void)({ const Value t291008 = get(p_118948, NM(7), SITE(197013)); invoke(t291008, NM(277), SITE(197014), nullptr, uint32_t(0)); });
(void)({ const Value t291009 = TX(17413); set(get(p_118948, NM(7), SITE(197015)), NM(27), t291009, SITE(197016)); t291009; });
(void)({ const Value t291010 = get(p_118948, NM(7), SITE(197017)); invoke(t291010, NM(204), SITE(197018), nullptr, uint32_t(0)); });
return undefined;
}
// skip 186614
Value w22432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1132), SITE(198857)))) {
return Value(false);
}
(void)({ Value t293525; t293525 = ({ const Value t293526 = get(get(self, NM(3849), SITE(198858)), NM(1113), SITE(198859)); if (t293526.none()) goto L293524; invoke(t293526, NM(4398), SITE(198860), nullptr, uint32_t(0)); }); L293524: t293525; });
(void)({ const Value t293527 = get(get(self, NM(876), SITE(198861)), NM(101), SITE(198862)); set(self, NM(174), t293527, SITE(198863)); t293527; });
(void)({ const bool t293528 = true; set(self, NM(1390), Value(t293528), SITE(198864)); t293528; });
(void)({ const Value t293529 = self; invoke(t293529, NM(1972), SITE(198865), nullptr, uint32_t(0)); });
return Value(true);
}
// arm 186702
Value w22441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_119964 = get(get(self, NM(876), SITE(198960)), NM(1512), SITE(198961)); Value t_119965 = get(self, NM(174), SITE(198962));
if (((!truthy(lengthOf(H7_119964, SITE(198963))) || less(t_119965, element(({ const Value t293627 = H7_119964; ({ const Value t293628[] = {Value((-1.0))}; invoke(t293627, NM(81), SITE(198964), t293628, uint32_t(1)); }); }), 0.0), 3)) || less(t_119965, element(element(H7_119964, 0.0), 0.0), 0))) {
return null;
}
double i_119966 = 0.0;
while ((({ double t293629 = i_119966; (t293629 < (num(lengthOf(H7_119964, SITE(198965))) - 2.0)); }) && less(element(element(H7_119964, (i_119966 + 1.0)), 0.0), t_119965, 2))) {
(i_119966 = (i_119966 + 1.0));
}
Value a2_119967 = element(H7_119964, i_119966); Value b_119968 = element(H7_119964, (i_119966 + 1.0)); Value u_119969 = ({ const Value t293630[] = {Value(({ double t293632 = (num(t_119965) - num(element(a2_119967, 0.0))); (t293632 / Jmax(0.001, ({ Value t293631 = element(b_119968, 0.0); (num(t293631) - num(element(a2_119967, 0.0))); }))); }))}; call(G.ease29_6474, undefined, t293630, uint32_t(1)); }); Value x_119970 = ({ const Value t293633[] = {element(a2_119967, 1.0), element(b_119968, 1.0), u_119969}; call(G.mix35_6473, undefined, t293633, uint32_t(3)); }); double arc2_119971 = ((((std::fabs(({ Value t293634 = element(a2_119967, 1.0); (num(t293634) - num(element(b_119968, 1.0))); })) > 0.1) && less(element(a2_119967, 1.0), Value(1.0), 0)) && less(element(b_119968, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_119969) * M_PI))) : 0.0);
return made(SHAPE(3071), {x_119970, add(({ const Value t293635[] = {element(a2_119967, 2.0), element(b_119968, 2.0), u_119969}; call(G.mix35_6473, undefined, t293635, uint32_t(3)); }), Value(arc2_119971)), element(a2_119967, 3.0), element(({ const Value t293636[] = {get(get(self, NM(876), SITE(198966)), NM(425), SITE(198967)), t_119965}; call(G.last2_6491, undefined, t293636, uint32_t(2)); }), 1.0)});
}
// cross 187106
Value w22492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120147 = c[0]; Value n3_120148 = c[1]; Value u_120149 = c[2]; 
const Value t294205 = listOf(({ const Value t294204[] = {n3_120148}; call(G.cell2_6512, undefined, t294204, uint32_t(1)); })); Value x_120150 = element(t294205, 0.0); Value y_120151 = element(t294205, 1.0); Value W9_120152 = element(t294205, 2.0); Value h4_120153 = element(t294205, 3.0); double a2_120154 = (num(W9_120152) * 0.3); double b_120155 = (num(h4_120153) * 0.28);
for (Walk t294206(listed({listed({({ const Value t294208[] = {Value((num(u_120149) / 0.4))}; call(G.clamp60_6497, undefined, t294208, uint32_t(1)); }), listed({Value(({ double t294209 = (num(x_120150) - a2_120154); (t294209 + f22493(1.0, n3_120148, W9_120152)); })), ({ Value t294210 = add(y_120151, Value(b_120155)); add(t294210, Value(f22493(2.0, n3_120148, W9_120152))); })}), listed({({ Value t294211 = add(x_120150, Value(a2_120154)); add(t294211, Value(f22493(3.0, n3_120148, W9_120152))); }), Value(({ double t294212 = (num(y_120151) - b_120155); (t294212 + f22493(4.0, n3_120148, W9_120152)); }))})}), listed({({ const Value t294213[] = {Value(((num(u_120149) - 0.6) / 0.4))}; call(G.clamp60_6497, undefined, t294213, uint32_t(1)); }), listed({({ Value t294214 = add(x_120150, Value(a2_120154)); add(t294214, Value(f22493(5.0, n3_120148, W9_120152))); }), ({ Value t294215 = add(y_120151, Value(b_120155)); add(t294215, Value(f22493(6.0, n3_120148, W9_120152))); })}), listed({Value(({ double t294216 = (num(x_120150) - a2_120154); (t294216 + f22493(7.0, n3_120148, W9_120152)); })), Value(({ double t294217 = (num(y_120151) - b_120155); (t294217 + f22493(8.0, n3_120148, W9_120152)); }))})})})); t294206.next();) { const Value t294207 = listOf(t294206.now()); Value q2_120158 = element(t294207, 0.0); Value s2_120159 = element(t294207, 1.0); Value e_120160 = element(t294207, 2.0);
if (less(q2_120158, Value(0.0), 1)) {
(void)({ const Value t294218 = p_120147; ({ const Value t294219[] = {listed({s2_120159, listed({({ const Value t294220[] = {element(s2_120159, 0.0), element(e_120160, 0.0), q2_120158}; call(G.mix36_6498, undefined, t294220, uint32_t(3)); }), ({ const Value t294221[] = {element(s2_120159, 1.0), element(e_120160, 1.0), q2_120158}; call(G.mix36_6498, undefined, t294221, uint32_t(3)); })})}), TX(17803), Value(0.0042)}; invoke(t294218, NM(117), SITE(199380), t294219, uint32_t(3)); }); });
}
}
return undefined;
}
// function 187124
Value w22499(const Call& c) { (void)c;     Value m3_120185 = c[0]; Value n3_120186 = c[1]; 
return Value((num(m3_120185) - num(n3_120186)));
}
// function 187177
Value w22505(const Call& c) { (void)c;   const Value t_120205 = c.fn->held_()[0]; const Value P15_120206 = c.fn->held_()[1];  Value q2_120243 = c[0]; 
return listed({Value(({ double t294432 = (num(t_120205) - num(get(P15_120206, NM(1318), SITE(199505)))); (t294432 - num(element(q2_120243, 0.0))); })), q2_120243});
}
// function 187239
Value w22512(const Call& c) { (void)c;   const Value u_120267 = c.fn->held_()[0]; const Value c2_120274 = c.fn->held_()[1]; const Value a2_120269 = c.fn->held_()[2]; const double e_120276 = num(c.fn->held_()[3]); const double v_120277 = num(c.fn->held_()[4]); const Value b_120270 = c.fn->held_()[5];  Value p2_120283 = c[0]; 
(void)({ const Value t294460 = p2_120283; ({ const Value t294461[] = {listed({f22511(Value(Jmax(0.0, (num(u_120267) - 0.2))), a2_120269, e_120276, v_120277, b_120270), f22511(u_120267, a2_120269, e_120276, v_120277, b_120270)}), c2_120274, Value(0.045)}; invoke(t294460, NM(117), SITE(199514), t294461, uint32_t(3)); }); });
const Value t294462 = listOf(f22511(u_120267, a2_120269, e_120276, v_120277, b_120270)); Value x_120284 = element(t294462, 0.0); Value y_120285 = element(t294462, 1.0);
(void)({ const Value t294463 = p2_120283; ({ const Value t294464[] = {x_120284, y_120285, Value(0.036), TX(17810), Value(0.0)}; invoke(t294463, NM(171), SITE(199515), t294464, uint32_t(5)); }); });
return undefined;
}
// draw 187266
Value w22516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199539)))) {
(void)({ const Value t294487 = self; invoke(t294487, NM(4435), SITE(199540), nullptr, uint32_t(0)); });
}
const Value t294488 = self; needObject(t294488); Value x_120297 = get(t294488, NM(7), SITE(199541)); Value k_120298 = get(t294488, NM(152), SITE(199542)); Value P15_120299 = get(t294488, NM(876), SITE(199543)); Value t_120300 = get(t294488, NM(174), SITE(199544)); Value p_120301 = ({ const Value t294489[] = {x_120297, k_120298}; construct(G.Pen7_6494, t294489, uint32_t(2)); }); Value live3_120302 = get(self, NM(1132), SITE(199545)); Value arm3_120303 = (truthy(live3_120302) ? ({ const Value t294490 = self; invoke(t294490, NM(270), SITE(199546), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t294491 = true; set(p_120301, NM(285), Value(t294491), SITE(199547)); t294491; });
(void)({ const Value t294492 = x_120297; ({ const Value t294493[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294492, NM(118), SITE(199548), t294493, uint32_t(6)); }); });
(void)({ const Value t294494 = TX(524); set(x_120297, NM(517), t294494, SITE(199549)); t294494; });
(void)({ const Value t294495 = self; ({ const Value t294496[] = {x_120297}; invoke(t294495, NM(1394), SITE(199550), t294496, uint32_t(1)); }); });
(void)({ const Value t294497 = x_120297; ({ const Value t294498[] = {get(self, NM(481), SITE(199551)), Value(0.0), Value(0.0)}; invoke(t294497, NM(47), SITE(199552), t294498, uint32_t(3)); }); });
(void)({ const Value t294499 = p_120301; ({ const Value t294500[] = {Value(0.0), get(self, NM(368), SITE(199553)), Value(function(w22517, "", 1, {P15_120299, live3_120302, t_120300, arm3_120303, self}, 2))}; invoke(t294499, NM(81), SITE(199554), t294500, uint32_t(3)); }); });
(void)({ const Value t294501 = TX(2067); set(x_120297, NM(517), t294501, SITE(199555)); t294501; });
(void)({ const Value t294502 = x_120297; ({ const Value t294503[] = {get(self, NM(189), SITE(199556)), Value(0.0), Value(0.0)}; invoke(t294502, NM(47), SITE(199557), t294503, uint32_t(3)); }); });
(void)({ const Value t294504 = TX(524); set(x_120297, NM(517), t294504, SITE(199558)); t294504; });
return undefined;
}
// function 187589
Value w22560(const Call& c) { (void)c;     Value p2_120525 = c[0]; 
(void)({ const Value t295010 = p2_120525; ({ const Value t295011[] = {TX(17889), TX(12075)}; invoke(t295010, NM(550), SITE(199783), t295011, uint32_t(2)); }); });
(void)({ const Value t295012 = p2_120525; ({ const Value t295013[] = {TX(17890), TX(5519)}; invoke(t295012, NM(550), SITE(199784), t295013, uint32_t(2)); }); });
(void)({ const Value t295014 = p2_120525; ({ const Value t295015[] = {Value(0.0), Value(0.21), Value(0.165), TX(1900)}; invoke(t295014, NM(171), SITE(199785), t295015, uint32_t(4)); }); });
{ double i_120526 = 0.0;
for (; (i_120526 < 5.0); (i_120526 = (i_120526 + 1.0))) {
(void)({ const Value t295017 = p2_120525; ({ const Value t295018[] = {Value((std::cos((i_120526 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_120526 * 1.26)) * 0.09))), Value(0.026), TX(361), Value(0.0)}; invoke(t295017, NM(171), SITE(199786), t295018, uint32_t(5)); }); });
} }
return undefined;
}
// back 188288
Value w22676(const Call& c) { Globals& G = *now_; (void)c;     Value p_120803 = c[0]; Value w_120804 = c[1]; Value h4_120805 = c[2]; 
(void)({ const Value t295779[] = {p_120803, w_120804, h4_120805, TX(17983), TX(17984)}; call(G.night10_6537, undefined, t295779, uint32_t(5)); });
{ double i_120806 = 0.0;
for (; (i_120806 < 9.0); (i_120806 = (i_120806 + 1.0))) {
(void)({ const Value t295781 = p_120803; ({ const Value t295782[] = {listed({listed({Value(((i_120806 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_120806 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t295783[] = {Value(i_120806), Value(3.0)}; call(G.hash_268, undefined, t295783, uint32_t(2)); })))))}), listed({Value(((i_120806 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_120806, 2.0)) ? TX(17985) : TX(17986)), Value(0.0)}; invoke(t295781, NM(124), SITE(200091), t295782, uint32_t(3)); }); });
} }
(void)({ const Value t295784 = p_120803; ({ const Value t295785[] = {Value((-0.1)), Value(0.3), add(w_120804, Value(0.2)), Value(0.16), TX(17987), Value(0.0)}; invoke(t295784, NM(61), SITE(200092), t295785, uint32_t(6)); }); });
(void)({ const Value t295786[] = {p_120803, w_120804, TX(17988), Value(0.3)}; call(G.tarmac2_6539, undefined, t295786, uint32_t(4)); });
{ double a2_120807 = 0.2;
for (; less(Value(a2_120807), w_120804, 0); (void)(a2_120807 = (a2_120807 + 1.6))) {
(void)({ const Value t295788 = p_120803; ({ const Value t295789[] = {Value(a2_120807), Value(0.1), Value(0.8), Value(0.035), TX(17989), Value(0.0)}; invoke(t295788, NM(61), SITE(200093), t295789, uint32_t(6)); }); });
} }
for (Walk t295790(listed({Value(0.55), Value((-0.55))})); t295790.next();) { Value r4_120808 = t295790.now();
(void)({ const Value t295791 = p_120803; ({ const Value t295792[] = {Value(5.9), Value((-0.1)), Value(function(w22677, "", 1, {}, 2)), Value((num(r4_120808) * 0.5)), Value(1.2), Value(0.9)}; invoke(t295791, NM(664), SITE(200094), t295792, uint32_t(6)); }); });
}
return undefined;
}
// back 189202
Value w22795(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_121235 = c.fn->held_()[0]; const Value stop2_121234 = c.fn->held_()[1];  Value p_121236 = c[0]; Value w_121237 = c[1]; Value h4_121238 = c[2]; 
(void)({ const Value t296769[] = {p_121236, w_121237, h4_121238, listed({TX(18137), TX(18138)}), made(SHAPE(1420), {TX(18139)})}; call(G.room7_6602, undefined, t296769, uint32_t(5)); });
(void)({ const Value t296770[] = {p_121236, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_121235) ? TX(18140) : TX(18141)), (truthy(morning_121235) ? TX(18142) : TX(17875))}; call(G.window_2_6600, undefined, t296770, uint32_t(7)); });
if (!truthy(morning_121235)) {
{ double i_121239 = 0.0;
for (; (i_121239 < 5.0); (i_121239 = (i_121239 + 1.0))) {
(void)({ const Value t296772 = p_121236; ({ const Value t296773[] = {Value((0.5 + (num(({ const Value t296774[] = {Value(i_121239), Value(1.0)}; call(G.hash_268, undefined, t296774, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t296775[] = {Value(i_121239), Value(2.0)}; call(G.hash_268, undefined, t296775, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4418), Value(0.0)}; invoke(t296772, NM(61), SITE(200577), t296773, uint32_t(6)); }); });
} }
}
(void)({ const Value t296776 = p_121236; ({ const Value t296777[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t296778 = p_121236; ({ const Value t296779[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18143)}), listed({Value(0.3), TX(18144)}), listed({Value(1.0), TX(18145)})}; invoke(t296778, NM(127), SITE(200578), t296779, uint32_t(7)); }); }), G.INK22_6573, Value(0.05)}; invoke(t296776, NM(61), SITE(200579), t296777, uint32_t(7)); }); });
(void)({ const Value t296780 = p_121236; ({ const Value t296781[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4420), Value(0.0)}; invoke(t296780, NM(61), SITE(200580), t296781, uint32_t(6)); }); });
for (Walk t296782(listed({Value(0.8), Value(1.26)})); t296782.next();) { Value y_121240 = t296782.now();
(void)({ const Value t296783 = p_121236; ({ const Value t296784[] = {Value(3.7), y_121240, Value(0.035), Value(0.26), TX(4470)}; invoke(t296783, NM(61), SITE(200581), t296784, uint32_t(5)); }); });
}
(void)({ const Value t296785 = p_121236; ({ const Value t296786[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18146), G.INK22_6573, Value(0.003), Value(0.006)}; invoke(t296785, NM(61), SITE(200582), t296786, uint32_t(8)); }); });
{ double i_121241 = 0.0;
for (; (i_121241 < 4.0); (i_121241 = (i_121241 + 1.0))) {
(void)({ const Value t296788 = p_121236; ({ const Value t296789[] = {Value(3.96), Value((1.58 - (i_121241 * 0.065))), ({ Value t296790 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t296790, i_121241); }), Value(0.014), TX(1840), Value(0.0)}; invoke(t296788, NM(61), SITE(200583), t296789, uint32_t(6)); }); });
} }
(void)({ const Value t296791 = p_121236; ({ const Value t296792[] = {Value(4.06), Value(1.645), Value(0.018), TX(796)}; invoke(t296791, NM(171), SITE(200584), t296792, uint32_t(4)); }); });
(void)({ const Value t296793[] = {p_121236, Value(1.25), Value(1.9)}; call(G.table9_6599, undefined, t296793, uint32_t(3)); });
(void)({ const Value t296794 = p_121236; ({ const Value t296795[] = {Value(1.5), Value(0.74), Value(function(w22796, "", 1, {}, 2))}; invoke(t296794, NM(664), SITE(200585), t296795, uint32_t(3)); }); });
(void)({ const Value t296796 = p_121236; ({ const Value t296797[] = {TX(18147), Value(1.71), Value(0.84), Value(0.085), TX(6653)}; invoke(t296796, NM(174), SITE(200586), t296797, uint32_t(5)); }); });
(void)({ const Value t296798 = p_121236; ({ const Value t296799[] = {TX(18148), TX(18149)}; invoke(t296798, NM(550), SITE(200587), t296799, uint32_t(2)); }); });
(void)({ const Value t296800 = p_121236; ({ const Value t296801[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18150), Value(0.02)}; invoke(t296800, NM(117), SITE(200588), t296801, uint32_t(3)); }); });
(void)({ const Value t296802 = p_121236; ({ const Value t296803[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18151), G.INK22_6573, Value(0.02)}; invoke(t296802, NM(61), SITE(200589), t296803, uint32_t(7)); }); });
(void)({ const Value t296804 = p_121236; ({ const Value t296805[] = {Value(3.05), Value(1.37), Value(0.062), TX(18043)}; invoke(t296804, NM(171), SITE(200590), t296805, uint32_t(4)); }); });
{ double i_121243 = 0.0;
for (; (i_121243 < 8.0); (i_121243 = (i_121243 + 1.0))) {
(void)({ const Value t296807 = p_121236; ({ const Value t296808[] = {Value((3.05 + (num(({ const Value t296809[] = {Value((i_121243 * 0.7))}; call(G.cos11_6577, undefined, t296809, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t296810[] = {Value((i_121243 * 0.7))}; call(G.sin12_6576, undefined, t296810, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4032), Value(0.0)}; invoke(t296807, NM(171), SITE(200591), t296808, uint32_t(5)); }); });
} }
(void)({ const Value t296811 = p_121236; ({ const Value t296812[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18152)}; invoke(t296811, NM(61), SITE(200592), t296812, uint32_t(5)); }); });
if (!truthy(stop2_121234)) {
{
(void)({ const Value t296813 = p_121236; ({ const Value t296814[] = {({ const Value t296815 = global(NM(122), SITE(200593)); ({ const Value t296816[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22797, "", 2, {}, 2))}; invoke(t296815, NM(123), SITE(200594), t296816, uint32_t(2)); }); }), TX(18152), Value(0.012)}; invoke(t296813, NM(117), SITE(200595), t296814, uint32_t(3)); }); });
}
} else {
(void)({ const Value t296817 = p_121236; ({ const Value t296818[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18152), Value(0.05)}; invoke(t296817, NM(570), SITE(200596), t296818, uint32_t(3)); }); });
}
return undefined;
}
// link 190342
Value w22983(const Call& c) { (void)c;     Value p_121699 = c[0]; Value w_121700 = c[1]; Value h4_121701 = c[2]; Value t298269 = c[3]; if (t298269.undef()) t298269 = TX(18398); Value c2_121702 = t298269; 
(void)({ const Value t298270 = c2_121702; set(get(p_121699, NM(7), SITE(201248)), NM(289), t298270, SITE(201249)); t298270; });
(void)({ Value t298274 = get(p_121699, NM(7), SITE(201251)); ({ const Value t298273 = ({ const Value t298271 = p_121699; ({ const Value t298272[] = {Value(0.006)}; invoke(t298271, NM(4), SITE(201250), t298272, uint32_t(1)); }); }); set(t298274, NM(290), t298273, SITE(201252)); t298273; }); });
(void)({ const Value t298275 = get(p_121699, NM(7), SITE(201253)); invoke(t298275, NM(119), SITE(201254), nullptr, uint32_t(0)); });
{ double a2_121703 = (-num(h4_121701));
for (; ({ double t298277 = a2_121703; less(Value(t298277), add(w_121700, h4_121701), 0); }); (void)(a2_121703 = (a2_121703 + 0.135))) {
{
(void)({ const Value t298278 = get(p_121699, NM(7), SITE(201255)); ({ const Value t298279[] = {Value(a2_121703), Value(0.0)}; invoke(t298278, NM(326), SITE(201256), t298279, uint32_t(2)); }); });
(void)({ const Value t298280 = get(p_121699, NM(7), SITE(201257)); ({ const Value t298281[] = {add(Value(a2_121703), h4_121701), h4_121701}; invoke(t298280, NM(276), SITE(201258), t298281, uint32_t(2)); }); });
(void)({ const Value t298282 = get(p_121699, NM(7), SITE(201259)); ({ const Value t298283[] = {add(Value(a2_121703), h4_121701), Value(0.0)}; invoke(t298282, NM(326), SITE(201260), t298283, uint32_t(2)); }); });
(void)({ const Value t298284 = get(p_121699, NM(7), SITE(201261)); ({ const Value t298285[] = {Value(a2_121703), h4_121701}; invoke(t298284, NM(276), SITE(201262), t298285, uint32_t(2)); }); });
}
} }
(void)({ const Value t298286 = get(p_121699, NM(7), SITE(201263)); invoke(t298286, NM(291), SITE(201264), nullptr, uint32_t(0)); });
return undefined;
}
// hushed 190422
Value w23006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121772 = c[0]; 
return ({ const Value t298409[] = {Value(1.7), Value(0.0), Value(function(w23007, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4246), Value((-22.0)), Value(0.4)})}), Value(function(w23008, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298409, uint32_t(4)); });
}
// finger 190511
Value w23024(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121830 = c[0]; 
return ({ const Value t298558[] = {Value(0.78), Value(0.0), Value(function(w23025, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4721), Value((-16.0)), Value(0.5)})}), Value(function(w23026, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298558, uint32_t(4)); });
}
// function 190779
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122022 = c[0]; 
(void)({ const Value t299036 = p2_122022; ({ const Value t299037[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4381), G.INK22_6573, Value(0.012), Value(0.003)}; invoke(t299036, NM(61), SITE(201612), t299037, uint32_t(8)); }); });
(void)({ const Value t299038 = p2_122022; ({ const Value t299039[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6575), G.INK22_6573, Value(0.004), Value(0.002)}; invoke(t299038, NM(61), SITE(201613), t299039, uint32_t(8)); }); });
(void)({ const Value t299040 = p2_122022; ({ const Value t299041[] = {TX(18192), Value(0.0), Value(0.06), Value(0.09), TX(18193)}; invoke(t299040, NM(174), SITE(201614), t299041, uint32_t(5)); }); });
return undefined;
}
// has 191235
Value w23177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122292 = c[0]; 
return Value(!!truthy(({ Value t299701; t299701 = ({ const Value t299702 = get(self, NM(234), SITE(201969)); if (t299702.none()) goto L299700; ({ const Value t299703[] = {who3_122292}; invoke(t299702, NM(84), SITE(201970), t299703, uint32_t(1)); }); }); L299700: t299701; })));
}
// function 191629
Value w23234(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122438 = c.fn->held_()[0]; Box* n3_122444 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t300265[] = {get(e_122438, NM(492), SITE(202559)), Value(771.0), (n3_122444->v = Value((num(n3_122444->v) + 1.0)))}; call(G.hash_268, undefined, t300265, uint32_t(3)); });
}
// houses2 191763
Value w23270(const Call& c) { Globals& G = *now_; (void)c;     Value p_122599 = c[0]; Value a2_122600 = c[1]; Value y_122601 = c[2]; Value s2_122602 = c[3]; Value n3_122603 = c[4]; Value o_122604 = c[5]; 
{ double i_122605 = 0.0;
for (; less(Value(i_122605), n3_122603, 0); (i_122605 = (i_122605 + 1.0))) {
{
Value x_122606 = add(a2_122600, Value(((i_122605 * 0.66) * num(s2_122602)))); double h4_122607 = ((0.42 + (0.16 * num(({ const Value t300606[] = {Value(61.0), Value(i_122605)}; call(G.hash_268, undefined, t300606, uint32_t(2)); })))) * num(s2_122602)); Value c2_122608 = ({ Value t300607 = listed({TX(18735), TX(18736), TX(18737)}); element(t300607, Jmod(i_122605, 3.0)); });
(void)({ const Value t300608 = p_122599; ({ const Value t300609[] = {x_122606, y_122601, Value((0.6 * num(s2_122602))), Value(h4_122607), c2_122608, TX(18738), Value(0.01)}; invoke(t300608, NM(61), SITE(202880), t300609, uint32_t(7)); }); });
(void)({ const Value t300610 = p_122599; ({ const Value t300611[] = {listed({listed({Value((num(x_122606) - (0.05 * num(s2_122602)))), add(y_122601, Value(h4_122607))}), listed({add(x_122606, Value((0.65 * num(s2_122602)))), add(y_122601, Value(h4_122607))}), listed({add(x_122606, Value((0.3 * num(s2_122602)))), ({ Value t300612 = add(y_122601, Value(h4_122607)); add(t300612, Value((0.34 * num(s2_122602)))); })})}), ({ const Value t300613 = get(o_122604, NM(565), SITE(202881)); truthy(t300613) ? t300613 : TX(18739); }), TX(18740), Value(0.01)}; invoke(t300610, NM(124), SITE(202882), t300611, uint32_t(4)); }); });
for (Walk t300614(listed({Value(0.1), Value(0.36)})); t300614.next();) { Value q2_122609 = t300614.now();
(void)({ const Value t300615 = p_122599; ({ const Value t300616[] = {add(x_122606, Value((num(q2_122609) * num(s2_122602)))), add(y_122601, Value((h4_122607 * 0.42))), Value((0.12 * num(s2_122602))), Value((0.15 * num(s2_122602))), (equal(get(o_122604, NM(488), SITE(202883)), Value(6.0)) ? TX(18741) : TX(18742)), Value(0.0)}; invoke(t300615, NM(61), SITE(202884), t300616, uint32_t(6)); }); });
}
if (truthy(get(o_122604, NM(4455), SITE(202885)))) {
{
(void)({ const Value t300617 = p_122599; ({ const Value t300618[] = {listed({listed({x_122606, add(y_122601, Value((h4_122607 * 0.78)))}), listed({add(x_122606, Value((0.6 * num(s2_122602)))), add(y_122601, Value((h4_122607 * 0.78)))})}), TX(18743), Value((0.022 * num(s2_122602)))}; invoke(t300617, NM(117), SITE(202886), t300618, uint32_t(3)); }); });
(void)({ const Value t300619 = p_122599; ({ const Value t300620[] = {listed({listed({add(x_122606, Value((0.3 * num(s2_122602)))), y_122601}), listed({add(x_122606, Value((0.3 * num(s2_122602)))), add(y_122601, Value(h4_122607))})}), TX(18743), Value((0.022 * num(s2_122602)))}; invoke(t300619, NM(117), SITE(202887), t300620, uint32_t(3)); }); });
(void)({ const Value t300621 = p_122599; ({ const Value t300622[] = {listed({listed({add(x_122606, Value(0.02)), add(y_122601, Value(0.02))}), listed({add(x_122606, Value((0.3 * num(s2_122602)))), add(y_122601, Value((h4_122607 * 0.78)))})}), TX(18743), Value((0.016 * num(s2_122602)))}; invoke(t300621, NM(117), SITE(202888), t300622, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 192467
Value w23405(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192733
Value w23440(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_123048 = c[0]; 
return Value(({ Value t301919 = get(x_123048, NM(80), SITE(203750)); equal(t301919, get(self, NM(220), SITE(203751))); }));
}
// pics 192894
Value w23457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t302108 = ({ const Value t302106 = get(self, NM(605), SITE(204011)); ({ const Value t302107[] = {TX(18915)}; invoke(t302106, NM(2579), SITE(204012), t302107, uint32_t(1)); }); }); ({ const Value t302109[] = {Value(function(w23458, "", 1, {self}, 2))}; invoke(t302108, NM(21), SITE(204013), t302109, uint32_t(1)); }); });
return undefined;
}
// road_ 192914
Value w23470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123109 = c[0]; Value v_123110 = c[1]; Value t302190 = c[2]; if (t302190.undef()) t302190 = Value(object()); Value more8_123111 = t302190; 
Value s2_123112 = get(self, NM(103), SITE(204115)); Value e_123113 = get(s2_123112, NM(2240), SITE(204116)); Value q2_123114 = get(v_123110, NM(1830), SITE(204117)); Value c2_123115 = (!looseEqual(get(v_123110, NM(495), SITE(204123)), null) ? made(SHAPE(1199), {get(v_123110, NM(495), SITE(204118)), get(v_123110, NM(1223), SITE(204119))}) : ({ const Value t302195 = ({ const Value t302194 = get(self, NM(2494), SITE(204120)); truthy(t302194) ? t302194 : ({ const Value t302191 = Value(function(w23471, "", 1, {}, 2)); ({ const Value t302192[] = {({ const Value t302193 = get(f5959(s2_123112), NM(1137), SITE(204121)); truthy(t302193) ? t302193 : element(get(s2_123112, NM(1508), SITE(204122)), 0.0); })}; call(t302191, undefined, t302192, uint32_t(1)); }); }); }); truthy(t302195) ? t302195 : made(SHAPE(1199), {Value(9.0), Value(0.0)}); })); Value pts3_123116 = ({ const Value t302198 = q2_123114; !truthy(t302198) ? t302198 : get(({ const Value t302196 = get(self, NM(695), SITE(204124)); ({ const Value t302197[] = {get(q2_123114, NM(80), SITE(204125))}; invoke(t302196, NM(1830), SITE(204126), t302197, uint32_t(1)); }); }), NM(616), SITE(204127)); }); Value span7_123118 = ({ const Value t302203 = pts3_123116; !truthy(t302203) ? t302203 : ({ const Value t302199 = global(NM(14), SITE(204128)); ({ Arr* t302200 = array(2); spread(t302200, ({ const Value t302201 = listed({Value(0.0), Value(1.0)}); ({ const Value t302202[] = {Value(function(w23474, "", 1, {pts3_123116}, 2))}; invoke(t302201, NM(16), SITE(204129), t302202, uint32_t(1)); }); })); t302200->push(Value(0.000001)); const Value t302200r = invoke(t302199, NM(130), SITE(204130), t302200->a, uint32_t(t302200->n)); keep(t302200); t302200r; }); }); }); Value them_123119 = ({ const Value t302214 = get(more8_123111, NM(2196), SITE(204131)); truthy(t302214) ? t302214 : (truthy(({ const bool t302213 = equal(({ Value t302211; t302211 = ({ const Value t302212 = e_123113; if (t302212.none()) goto L302210; get(t302212, NM(83), SITE(204136)); }); L302210: t302211; }), TX(3297)); !t302213 ? Value(t302213) : get(e_123113, NM(1312), SITE(204137)); })) ? ({ const Value t302209 = ({ Value t302205; t302205 = ({ const Value t302207 = ({ const Value t302206 = get(get(self, NM(695), SITE(204132)), NM(219), SITE(204133)); if (t302206.none()) goto L302204; get(t302206, NM(2589), SITE(204134)); }); ({ const Value t302208[] = {Value(function(w23476, "", 2, {self}, 2))}; invoke(t302207, NM(16), SITE(204135), t302208, uint32_t(1)); }); }); L302204: t302205; }); truthy(t302209) ? t302209 : Value(array()); }) : Value(array())); });
(void)({ const Value t302215 = get(self, NM(1820), SITE(204138)); ({ const Value t302216[] = {made(SHAPE(3256), {({ const Value t302224 = listed({k_123109, get(s2_123112, NM(492), SITE(204139)), get(s2_123112, NM(678), SITE(204140)), get(s2_123112, NM(2121), SITE(204141)), ({ Value t302218; t302218 = ({ const Value t302219 = e_123113; if (t302219.none()) goto L302217; get(t302219, NM(80), SITE(204142)); }); L302217: t302218; }), ({ Value t302221; t302221 = ({ const Value t302223 = ({ const Value t302222 = e_123113; if (t302222.none()) goto L302220; get(t302222, NM(2089), SITE(204143)); }); if (t302223.none()) goto L302220; lengthOf(t302223, SITE(204144)); }); L302220: t302221; }), lengthOf(get(s2_123112, NM(2278), SITE(204145)), SITE(204146)), get(c2_123115, NM(495), SITE(204147)), get(c2_123115, NM(1223), SITE(204148))}); invoke(t302224, NM(17), SITE(204149), nullptr, uint32_t(0)); }), k_123109, ({ const Value t302225 = get(v_123110, NM(104), SITE(204150)); truthy(t302225) ? t302225 : TX(49); }), ({ const Value t302229 = ({ Value t302227; t302227 = ({ const Value t302228 = q2_123114; if (t302228.none()) goto L302226; get(t302228, NM(488), SITE(204151)); }); L302226: t302227; }); truthy(t302229) ? t302229 : Value(2.0); }), ({ const Value t302233 = ({ Value t302231; t302231 = ({ const Value t302232 = q2_123114; if (t302232.none()) goto L302230; get(t302232, NM(1460), SITE(204152)); }); L302230: t302231; }); truthy(t302233) ? t302233 : Value(2.0); }), c2_123115, them_123119, ({ Value t302235; t302235 = ({ const Value t302238 = ({ const Value t302236 = pts3_123116; if (t302236.none()) goto L302234; ({ const Value t302237[] = {Value(function(w23477, "", 2, {pts3_123116}, 2))}; invoke(t302236, NM(70), SITE(204153), t302237, uint32_t(1)); }); }); ({ const Value t302239[] = {Value(function(w23478, "", 1, {span7_123118, pts3_123116}, 2))}; invoke(t302238, NM(16), SITE(204154), t302239, uint32_t(1)); }); }); L302234: t302235; }), ({ const Value t302240 = get(more8_123111, NM(425), SITE(204155)); truthy(t302240) ? t302240 : TX(2); }), Value(!!truthy(get(more8_123111, NM(2219), SITE(204156)))), (truthy(get(more8_123111, NM(2219), SITE(204157))) ? TX(768) : TX(2)), Value(!!truthy(get(more8_123111, NM(2146), SITE(204158)))), element(G.TOLD__6727, k_123109)})}; invoke(t302215, NM(716), SITE(204159), t302216, uint32_t(1)); }); });
return TX(18926);
}
// hint 192931
Value w23486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123147 = ({ Arr* t302295 = array(2); t302295->push(get(self, NM(103), SITE(204202))); spread(t302295, get(self, NM(81), SITE(204203))); const Value t302295r = call(G.hint_8308, undefined, t302295->a, uint32_t(t302295->n)); keep(t302295); t302295r; });
return (truthy(t_123147) ? glue({TX(18930), ({ const Value t302296[] = {t_123147}; call(G.h3_6720, undefined, t302296, uint32_t(1)); }), TX(2803)}) : TX(2));
}
// feel 193089
Value w23556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_123313 = c[0]; 
Value n3_123314 = ({ const Value t302830[] = {made(SHAPE(932), {get(f3_123313, NM(296), SITE(204715))})}; call(G.feelAt_5839, undefined, t302830, uint32_t(1)); }); Value l_123315 = element(G.FEEL2_5838, n3_123314); Value x_123316 = ({ Value t302831 = G.FEEL2_5838; element(t302831, add(n3_123314, Value(1.0))); }); double up6_123317 = (looseEqual(get(f3_123313, NM(1305), SITE(204718)), null) ? 0.0 : ({ double t302832 = std::floor(num(get(f3_123313, NM(296), SITE(204716)))); (t302832 - std::floor(num(get(f3_123313, NM(1305), SITE(204717))))); }));
return glue({TX(19069), ((up6_123317 > 0.0) ? glue({TX(19070), Value(up6_123317), TX(2964)}) : TX(2)), TX(19071), Value(std::floor(num(get(f3_123313, NM(296), SITE(204719))))), TX(19072), ({ const Value t302833[] = {get(l_123315, NM(681), SITE(204720))}; call(G.h3_6720, undefined, t302833, uint32_t(1)); }), TX(19073), (looseEqual(get(f3_123313, NM(1305), SITE(204721)), null) ? TX(2) : TX(3121)), TX(19074), get(f3_123313, NM(296), SITE(204722)), TX(19075), (looseEqual(get(f3_123313, NM(1305), SITE(204724)), null) ? TX(2) : glue({TX(19076), get(f3_123313, NM(1305), SITE(204723)), TX(19075)})), ({ const Value t302838 = ({ const Value t302836 = ({ const Value t302834 = G.FEEL2_5838; ({ const Value t302835[] = {Value(1.0)}; invoke(t302834, NM(74), SITE(204725), t302835, uint32_t(1)); }); }); ({ const Value t302837[] = {Value(function(w23557, "", 1, {}, 2))}; invoke(t302836, NM(16), SITE(204726), t302837, uint32_t(1)); }); }); ({ const Value t302839[] = {TX(2)}; invoke(t302838, NM(17), SITE(204727), t302839, uint32_t(1)); }); }), TX(19077), ({ const Value t302840[] = {get(l_123315, NM(2194), SITE(204728))}; call(G.h3_6720, undefined, t302840, uint32_t(1)); }), TX(2803), (truthy(x_123316) ? glue({TX(19078), get(x_123316, NM(81), SITE(204729)), TX(19079), ({ const Value t302841[] = {({ Value t302845 = ({ const Value t302842 = element(get(x_123316, NM(2194), SITE(204730)), 0.0); invoke(t302842, NM(2193), SITE(204731), nullptr, uint32_t(0)); }); add(t302845, ({ const Value t302843 = get(x_123316, NM(2194), SITE(204732)); ({ const Value t302844[] = {Value(1.0)}; invoke(t302843, NM(74), SITE(204733), t302844, uint32_t(1)); }); })); })}; call(G.h3_6720, undefined, t302841, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2848)});
}
// ask 193514
static Sleeper g23651(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t303420 = get(global(NM(5), SITE(205327)), NM(1158), SITE(205328)); truthy(t303420) ? t303420 : get(self, NM(2967), SITE(205329)); }))) {
co_return undefined;
}
{ bool t303423 = false; Value t303422; try {
Value r4_123484 = (co_await Wait{({ const Value t303424[] = {TX(6812), made(SHAPE(3273), {TX(6823)})}; call(global(NM(1321), SITE(205330)), undefined, t303424, uint32_t(2)); })});
if (!truthy(get(r4_123484, NM(1328), SITE(205331)))) {
co_return undefined;
}
const Value t303426 = (co_await Wait{({ const Value t303425 = r4_123484; invoke(t303425, NM(1329), SITE(205332), nullptr, uint32_t(0)); })}); needObject(t303426); Value v_123485 = get(t303426, NM(296), SITE(205333));
if (!truthy(v_123485)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(205334)), null)) {
(void)({ const Value t303427 = v_123485; set(self, NM(296), t303427, SITE(205335)); t303427; });
} else {
if (!equal(v_123485, get(self, NM(296), SITE(205336)))) {
(void)({ const bool t303428 = true; set(self, NM(2967), Value(t303428), SITE(205337)); t303428; });
}
}
}
 catch (Thrown& t303421) { t303423 = true; t303422 = t303421.v; } if (t303423) { 
} }
co_return undefined;
}
Value w23651(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23651(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// press2 194190
Value w23700(const Call& c) { (void)c;     Value el2_123556 = c[0]; Value down5_123557 = c[1]; Value up6_123558 = c[2]; Value out10_123559 = c[3]; Value t303902 = c[4]; if (t303902.undef()) t303902 = Value(function(w23701, "can5", 0, {out10_123559}, 2)); Value can5_123560 = t303902; 
Box* id_123561 = box(null); Box* r4_123562 = box(null); Box* gone2_123563 = box(Value(false));

(void)({ const Value t303903 = el2_123556; ({ const Value t303904[] = {TX(5108), Value(function(w23703, "", 1, {el2_123556, Value(reinterpret_cast<uint64_t>(id_123561), 0), Value(reinterpret_cast<uint64_t>(gone2_123563), 0), Value(reinterpret_cast<uint64_t>(r4_123562), 0), down5_123557}, 2))}; invoke(t303903, NM(2561), SITE(205758), t303904, uint32_t(2)); }); });
if (truthy(out10_123559)) {
(void)({ const Value t303905 = el2_123556; ({ const Value t303906[] = {TX(5109), Value(function(w23704, "", 1, {Value(reinterpret_cast<uint64_t>(id_123561), 0), can5_123560, Value(reinterpret_cast<uint64_t>(gone2_123563), 0), Value(reinterpret_cast<uint64_t>(r4_123562), 0), el2_123556, out10_123559}, 2))}; invoke(t303905, NM(2561), SITE(205759), t303906, uint32_t(2)); }); });
}
for (Walk t303907(listed({TX(5110), TX(5111)})); t303907.next();) { Value n3_123573 = t303907.now();
(void)({ const Value t303908 = el2_123556; ({ const Value t303909[] = {n3_123573, Value(function(w23706, "", 1, {Value(reinterpret_cast<uint64_t>(id_123561), 0), out10_123559, n3_123573, Value(reinterpret_cast<uint64_t>(gone2_123563), 0), can5_123560, el2_123556, up6_123558}, 2))}; invoke(t303908, NM(2561), SITE(205760), t303909, uint32_t(2)); }); });
}
return undefined;
}
// reach8 194734
Value w23781(const Call& c) { Globals& G = *now_; (void)c;     Value t_123647 = c[0]; 
double v_123648 = (num(get(t_123647, NM(1991), SITE(206213))) / 3.6);
if (truthy(({ const Value t304369 = ({ const Value t304368 = ({ const Value t304367 = G.back5_6923; !truthy(t304367) ? t304367 : Value(equal(get(G.S43_6761, NM(1221), SITE(206214)), TX(52))); }); !truthy(t304368) ? t304368 : Value(equal(get(t_123647, NM(1912), SITE(206215)), Value(0.0))); }); !truthy(t304369) ? t304369 : Value(((num(get(t_123647, NM(2622), SITE(206216))) - ((v_123648 * v_123648) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t304370[] = {G.backT_6925}; call(global(NM(1327), SITE(206217)), undefined, t304370, uint32_t(1)); });
(void)({ const Value t304371[] = {Value(false)}; call(G.walks_6927, undefined, t304371, uint32_t(1)); });
}
}
return undefined;
}
// function 195305
Value w23896(const Call& c) { (void)c;     const Value t304931 = listOf(c[0]); Value k_123800 = element(t304931, 0.0); Value n3_123801 = element(t304931, 1.0); 
return listed({k_123800, n3_123801});
}
// nextTab 195922
Value w24036(const Call& c) { Globals& G = *now_; (void)c;      
Value k_123978 = ({ const Value t305919 = G.TABS_7073; ({ const Value t305920[] = {Value(function(w24037, "", 1, {}, 2))}; invoke(t305919, NM(16), SITE(207542), t305920, uint32_t(1)); }); });
(void)({ const Value t305921[] = {element(k_123978, ({ Value t305924 = add(({ const Value t305922 = k_123978; ({ const Value t305923[] = {get(G.S43_6761, NM(2578), SITE(207543))}; invoke(t305922, NM(229), SITE(207544), t305923, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t305924), num(lengthOf(k_123978, SITE(207545)))); }))}; call(G.toTab_7074, undefined, t305921, uint32_t(1)); });
return undefined;
}
// lit7 196411
Value w24124(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_6985, TX(3026)) ? TX(3355) : (truthy(get(G.S43_6761, NM(680), SITE(207821))) ? TX(5100) : (truthy(({ const Value t306188 = get(G.tour_7079, NM(2529), SITE(207819)); truthy(t306188) ? t306188 : Value(equal(get(G.S43_6761, NM(603), SITE(207820)), TX(52))); })) ? TX(3355) : (equal(get(G.S43_6761, NM(603), SITE(207818)), TX(2385)) ? TX(637) : get(G.S43_6761, NM(603), SITE(207817))))));
}
// function 196648
Value w24172(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306494 = equal(get(G.S43_6761, NM(1221), SITE(208016)), TX(3062)); !t306494 ? Value(t306494) : call(G.togDemo_6970, undefined, nullptr, uint32_t(0)); });
}
// sheet 197811
Value w24262(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_6985;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)w121, "traffic.js:350 function"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)w218, "bones.js:90 function"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)f390, "townfolk.js:36 at19"},
{(const void*)w496, "germanykit.js:26 tube"},
{(const void*)w568, "germanydom.js:26 function"},
{(const void*)f796, "road.js:195 lanes2"}, {(const void*)w796, "road.js:195 lanes2"},
{(const void*)w801, "road.js:201 function"},
{(const void*)w1033, "figure.js:213 fiddle"},
{(const void*)w1098, "fauna.js:222 eyeAt"},
{(const void*)f1126, "wildkin.js:55 part3"},
{(const void*)w1259, "roadstop.js:65 function"},
{(const void*)f1272, "restplace.js:25 slab4"}, {(const void*)w1272, "restplace.js:25 slab4"},
{(const void*)w1328, "stationlocal.js:53 function"},
{(const void*)g1334, "stationlocal.js:56 function"}, {(const void*)w1334, "stationlocal.js:56 function"},
{(const void*)w1473, "stationlocal.js:139 function"},
{(const void*)w1481, "stationlocal.js:143 n"},
{(const void*)w1533, "stationwild.js:17 function"},
{(const void*)g1553, "stationwild.js:24 function"}, {(const void*)w1553, "stationwild.js:24 function"},
{(const void*)w1642, "stationwild.js:60 function"},
{(const void*)w1688, "stationrest.js:51 function"},
{(const void*)g1729, "stationrest.js:66 function"}, {(const void*)w1729, "stationrest.js:66 function"},
{(const void*)g1803, "stationplays.js:25 poo"}, {(const void*)w1803, "stationplays.js:25 poo"},
{(const void*)f2027, "drift.js:13 here3"},
{(const void*)w2196, "roadpaint.js:86 function"},
{(const void*)f2277, "roadview.js:284 lane_"},
{(const void*)f2445, "roadview.js:651 looks"}, {(const void*)w2445, "roadview.js:651 looks"},
{(const void*)f2497, "roadview.js:756 lift6"},
{(const void*)f2503, "roadview.js:759 base11"},
{(const void*)f2507, "roadview.js:777 posts3"}, {(const void*)w2507, "roadview.js:777 posts3"},
{(const void*)w2639, "roadview.js:320 draw"},
{(const void*)f2664, "roadview.js:694 top3"},
{(const void*)w2743, "alpsland.js:76 lit"},
{(const void*)f2775, "nevadaview.js:107 low_"},
{(const void*)f2860, "nevadaland.js:107 r4"},
{(const void*)w3106, "asiaview.js:163 function"},
{(const void*)f3178, "asiaplaces.js:76 either3"},
{(const void*)f3299, "floridaview.js:316 r4"}, {(const void*)w3299, "floridaview.js:316 r4"},
{(const void*)w3345, "floridaplaces.js:107 function"},
{(const void*)w3348, "floridaplaces.js:116 function"},
{(const void*)w3388, "moonlock.js:62 function"},
{(const void*)w3521, "mooncity.js:143 function"},
{(const void*)w3602, "mooncity.js:247 mixc"},
{(const void*)f3666, "moonlockview.js:107 r4"},
{(const void*)f3706, "dreamview.js:43 el2"},
{(const void*)f3795, "japantokyo.js:47 put7"},
{(const void*)f3853, "japantokyo.js:161 r4"},
{(const void*)w3876, "japantokyo.js:177 function"},
{(const void*)f3886, "japantokyo.js:204 plazaCell"}, {(const void*)w3886, "japantokyo.js:204 plazaCell"},
{(const void*)f3910, "japantokyo.js:234 frontsCity"}, {(const void*)w3910, "japantokyo.js:234 frontsCity"},
{(const void*)w4031, "coarse.js:24 function"},
{(const void*)f4210, "gorge.js:37 dress7"},
{(const void*)f4280, "sown.js:45 at19"},
{(const void*)w4295, "sown.js:51 function"},
{(const void*)w4463, "sites.js:318 function"},
{(const void*)w4483, "sites.js:342 function"},
{(const void*)w4644, "form3.js:158 function"},
{(const void*)f4745, "houses.js:32 rise"},
{(const void*)w4797, "storypeople.js:21 kiosk"},
{(const void*)w4875, "meet.js:103 function"},
{(const void*)f4968, "cliffs.js:15 W9"},
{(const void*)f5028, "skin.js:26 l"},
{(const void*)f5350, "scene.js:111 rolled"},
{(const void*)f5383, "carbook.js:17 sheet8"},
{(const void*)w5387, "carbook.js:20 function"},
{(const void*)w5657, "builder.js:135 function"},
{(const void*)w5658, "builder.js:135 function"},
{(const void*)f5681, "story.js:577 known5"}, {(const void*)w5681, "story.js:577 known5"},
{(const void*)w5745, "careerroad.js:67 function"},
{(const void*)w5778, "career.js:285 function"},
{(const void*)w5791, "career.js:354 function"},
{(const void*)w5796, "career.js:362 function"},
{(const void*)w5803, "career.js:365 phorn"},
{(const void*)w5817, "career.js:415 function"},
{(const void*)w5867, "career.js:695 function"},
{(const void*)f6192, "shopollie.js:128 extras"}, {(const void*)w6192, "shopollie.js:128 extras"},
{(const void*)f6216, "shopollie.js:168 act3"}, {(const void*)w6216, "shopollie.js:168 act3"},
{(const void*)w6244, "shopdrive.js:42 function"},
{(const void*)w6384, "shopshed.js:164 view"},
{(const void*)f6389, "shopshed.js:169 found"},
{(const void*)w6494, "shopshed.js:280 function"},
{(const void*)w6528, "shoppaint.js:35 function"},
{(const void*)w6550, "shopacts.js:23 function"},
{(const void*)w6570, "shopacts.js:48 function"},
{(const void*)w6592, "shopacts.js:76 function"},
{(const void*)w6738, "shopbig.js:52 view"},
{(const void*)w6799, "careerfield.js:15 function"},
{(const void*)w7018, "draw.js:188 band"},
{(const void*)w7133, "draw.js:360 function"},
{(const void*)w7183, "dials2.js:71 function"},
{(const void*)w7185, "dials2.js:72 function"},
{(const void*)w7197, "dials2.js:110 function"},
{(const void*)w7295, "dials2.js:368 max"},
{(const void*)w7319, "dials2.js:418 back"},
{(const void*)w7323, "dials2.js:427 function"},
{(const void*)w7325, "dials2.js:432 back"},
{(const void*)w7413, "dials.js:135 crystal"},
{(const void*)w7457, "dials.js:201 live"},
{(const void*)w7461, "dials.js:211 pos"},
{(const void*)w7462, "dials.js:212 live"},
{(const void*)w7511, "dials.js:339 wing"},
{(const void*)w7717, "clocks.js:213 reach"},
{(const void*)w7742, "clocks.js:233 function"},
{(const void*)f7772, "clocks.js:290 size2"},
{(const void*)w7776, "clocks.js:301 scale"},
{(const void*)w7831, "report.js:45 send"},
{(const void*)w7886, "roadshape.js:21 farOf"},
{(const void*)w7900, "motion.js:25 spring"},
{(const void*)w8023, "threewheel.js:13 box2"},
{(const void*)w8093, "traffic.js:75 nose"},
{(const void*)w8160, "traffic.js:217 back"},
{(const void*)w8279, "traffic.js:426 nose"},
{(const void*)w8317, "traffic.js:487 vannose"},
{(const void*)w8343, "traffic.js:532 tyre"},
{(const void*)w8414, "traffic.js:650 function"},
{(const void*)w8443, "traffic.js:672 nose"},
{(const void*)w8454, "eight.js:15 hull"},
{(const void*)w8754, "young.js:424 dash"},
{(const void*)w8845, "street.js:9 round6"},
{(const void*)w8854, "street.js:73 front"},
{(const void*)w8878, "street.js:304 bonnet"},
{(const void*)f8931, "icons.js:40 p"},
{(const void*)f8951, "icons.js:308 p"},
{(const void*)f9010, "cars3.js:99 p"},
{(const void*)w9064, "cars2.js:162 function"},
{(const void*)w9092, "cars2.js:428 dash"},
{(const void*)w9097, "groupc.js:5 function"},
{(const void*)w9105, "groupc.js:13 function"},
{(const void*)w9169, "hoods.js:75 draw"},
{(const void*)w9431, "form.js:44 resetTransform"},
{(const void*)w9526, "shadows.js:11 rings"},
{(const void*)w9539, "mould.js:17 strung"},
{(const void*)f9582, "germanyview.js:6 Y"}, {(const void*)w9582, "germanyview.js:6 Y"},
{(const void*)w9697, "germanydom.js:58 function"},
{(const void*)w9702, "germanydom.js:65 archbridge"},
{(const void*)w9717, "germanydom.js:105 species"},
{(const void*)w9793, "germanystation.js:40 function"},
{(const void*)w9804, "germanystation.js:67 roof"},
{(const void*)w9846, "alpsview.js:41 refuge"},
{(const void*)w9940, "alpsview.js:166 tourers"},
{(const void*)w9964, "germanysights.js:37 cooling"},
{(const void*)w10015, "germanysights.js:133 logistics"},
{(const void*)w10019, "germanysights.js:139 function"},
{(const void*)w10020, "germanysights.js:141 regionAt"},
{(const void*)w10177, "germanylittles.js:56 brassband"},
{(const void*)w10231, "europe.js:39 species"},
{(const void*)w10258, "groves.js:30 outlook"},
{(const void*)w10274, "roadlean.js:13 at4"},
{(const void*)w10287, "roadfine.js:40 function"},
{(const void*)w10425, "roadfast.js:77 function"},
{(const void*)w10593, "roadhand.js:185 meets"},
{(const void*)f10606, "roadround.js:30 near15"},
{(const void*)w10607, "roadround.js:31 step"},
{(const void*)w10769, "roadage.js:74 h4"},
{(const void*)w10783, "roadage.js:86 make"},
{(const void*)f10784, "roadage.js:88 area6"}, {(const void*)w10784, "roadage.js:88 area6"},
{(const void*)w10820, "roadage.js:141 function"},
{(const void*)w10845, "roadage.js:170 function"},
{(const void*)w10854, "roadage.js:176 ageOf"},
{(const void*)w10918, "figure.js:70 laugh"},
{(const void*)w10925, "figure.js:77 cuffing"},
{(const void*)w10953, "figure.js:105 tree"},
{(const void*)w10961, "figure.js:113 itch"},
{(const void*)w10981, "figure.js:134 offer"},
{(const void*)w11047, "nature.js:6 out2"},
{(const void*)w11121, "roadyard.js:67 solidAt"},
{(const void*)w11134, "roadyard.js:92 clamp01"},
{(const void*)w11146, "stationroom.js:22 path"},
{(const void*)w11149, "stationroom.js:22 function"},
{(const void*)w11218, "stationkinds.js:152 reedy"},
{(const void*)w11225, "roadstop.js:48 glow"},
{(const void*)w11312, "stationlocal.js:20 stall"},
{(const void*)w11320, "stationlocal.js:27 function"},
{(const void*)g11437, "stationplays.js:119 function"}, {(const void*)w11437, "stationplays.js:119 function"},
{(const void*)g11439, "stationplays.js:121 function"}, {(const void*)w11439, "stationplays.js:121 function"},
{(const void*)w11560, "stationlife.js:156 pace"},
{(const void*)w11667, "stationlife.js:263 can"},
{(const void*)w11766, "shopwrecks.js:1 net"},
{(const void*)w11902, "leaf.js:5 size"},
{(const void*)w11905, "skylight.js:7 place2"},
{(const void*)w11941, "clouds.js:178 work"},
{(const void*)w11981, "weather.js:152 step"},
{(const void*)w12001, "wild.js:9 when"},
{(const void*)w12007, "wild.js:15 when"},
{(const void*)w12045, "wild.js:83 P15"},
{(const void*)w12302, "shopwrecks.js:102 sack"},
{(const void*)w12459, "roadview.js:83 shore"},
{(const void*)w12540, "alpssights.js:35 lakeferry"},
{(const void*)w12558, "alpssights.js:59 function"},
{(const void*)w12567, "alpssights.js:77 castlehotel"},
{(const void*)w12610, "alpsvillage.js:24 function"},
{(const void*)w12668, "alpsland.js:30 function"},
{(const void*)w12781, "alps.js:9 function"},
{(const void*)w12808, "tow.js:17 hexed"},
{(const void*)w12881, "nevadaview.js:204 solar"},
{(const void*)w12906, "nevadaview.js:241 function"},
{(const void*)w12977, "nevadaview.js:352 roof"},
{(const void*)w13176, "nevadasights.js:81 megachurch"},
{(const void*)w13285, "nevadalittles.js:38 milepin"},
{(const void*)w13455, "nevadacity.js:100 rimlodge"},
{(const void*)w13647, "africalittles.js:75 pumpkids"},
{(const void*)w13709, "africaview.js:36 function"},
{(const void*)w13723, "africaview.js:52 mokoro"},
{(const void*)w13878, "asiaview.js:11 pen5"},
{(const void*)w13904, "asiaview.js:43 areca"},
{(const void*)w13929, "asiaview.js:65 areca"},
{(const void*)f13960, "asiaview.js:220 draw5"},
{(const void*)w14094, "asiaplaces.js:83 louvre"},
{(const void*)w14208, "africaplaces.js:28 flats"},
{(const void*)w14233, "africaplaces.js:140 hotsprings"},
{(const void*)w14253, "africaplaces.js:162 function"},
{(const void*)w14340, "africa.js:32 harvest"},
{(const void*)w14415, "asiabazaar.js:34 function"},
{(const void*)w14533, "floridaview.js:30 liveoak"},
{(const void*)w14622, "floridaview.js:228 volley"},
{(const void*)w14647, "floridaview.js:252 keydeer"},
{(const void*)w14657, "floridaview.js:263 gator"},
{(const void*)w14668, "floridaview.js:274 panther"},
{(const void*)w14710, "floridaplaces.js:14 glass2"},
{(const void*)w14753, "floridaplaces.js:163 cigarworks"},
{(const void*)w14755, "floridaplaces.js:165 function"},
{(const void*)w14787, "floridaplaces.js:204 oakcamp"},
{(const void*)w14999, "moonlock.js:37 reach5"},
{(const void*)w15030, "moonstamp.js:14 path"},
{(const void*)w15034, "moonstamp.js:18 disc"},
{(const void*)w15074, "moonstamp.js:82 tree"},
{(const void*)w15117, "moontown.js:61 ramp"},
{(const void*)w15173, "mooncity.js:5 hx5"},
{(const void*)w15189, "mooncity.js:16 domePlace"},
{(const void*)w15228, "mooncity.js:134 dusty"},
{(const void*)w15251, "moonsky.js:61 start"},
{(const void*)w15314, "moonsights.js:15 function"},
{(const void*)w15370, "dreamview.js:8 begin2"},
{(const void*)w15381, "dreamview.js:54 pieces"},
{(const void*)w15415, "dreamview.js:130 pts2"},
{(const void*)w15459, "japankit.js:9 JF"},
{(const void*)w15483, "japankit.js:20 function"},
{(const void*)w15485, "japankit.js:21 function"},
{(const void*)w15685, "japanplaces.js:69 waterwheel"},
{(const void*)w15741, "japanlittles.js:37 crowBird"},
{(const void*)w15759, "japanlittles.js:61 schoolkids"},
{(const void*)w15891, "japan.js:6 N35"},
{(const void*)w16005, "stamps.js:51 grow"},
{(const void*)w16020, "stamps.js:76 function"},
{(const void*)w16021, "stamps.js:77 function"},
{(const void*)w16147, "steam.js:4 function"},
{(const void*)w16166, "rails.js:23 at"},
{(const void*)w16220, "sites.js:20 r"},
{(const void*)f16368, "sites.js:234 people9"},
{(const void*)w16402, "stop.js:10 tar4"},
{(const void*)w16442, "close.js:21 put"},
{(const void*)w16521, "moon.js:74 function"},
{(const void*)f16546, "moon.js:101 E2"},
{(const void*)w16572, "moon.js:126 function"},
{(const void*)f16580, "moon.js:130 one11"},
{(const void*)w16613, "moon.js:152 function"},
{(const void*)w16619, "moon.js:155 function"},
{(const void*)w16631, "moon.js:157 function"},
{(const void*)w16710, "moon.js:221 function"},
{(const void*)w16889, "scene.js:20 function"},
{(const void*)w16893, "scene.js:33 quad"},
{(const void*)w16914, "scene.js:54 rightAt"},
{(const void*)w17055, "scene.js:232 function"},
{(const void*)f17087, "scene.js:267 strip6"},
{(const void*)w17091, "scene.js:273 function"},
{(const void*)w17117, "scene.js:291 o"},
{(const void*)w17143, "scene.js:322 wooded"},
{(const void*)w17151, "scene.js:342 things"},
{(const void*)w17207, "scene.js:419 land2"},
{(const void*)f17227, "scene.js:448 u"}, {(const void*)w17227, "scene.js:448 u"},
{(const void*)w17255, "sky.js:28 constructor"},
{(const void*)w17278, "pen.js:13 path3"},
{(const void*)w17283, "pen.js:19 span6"},
{(const void*)w17375, "out.js:45 function"},
{(const void*)w17460, "ride.js:1 KEEP"},
{(const void*)w17538, "folk.js:26 function"},
{(const void*)f17662, "view.js:11 of4"},
{(const void*)w17666, "view.js:18 function"},
{(const void*)w17680, "view.js:34 end"},
{(const void*)w17732, "view.js:112 stir"},
{(const void*)f17778, "cab.js:14 cut3"},
{(const void*)w17838, "glass.js:53 wipe"},
{(const void*)f17853, "glass.js:93 at20"},
{(const void*)w17886, "scene.js:87 function"},
{(const void*)w17963, "scene.js:327 hit"},
{(const void*)w17985, "scene.js:397 function"},
{(const void*)w18007, "scene.js:520 laid"},
{(const void*)w18155, "strip.js:19 three"},
{(const void*)w18180, "strip.js:89 function"},
{(const void*)w18395, "rivals.js:63 constructor"},
{(const void*)w18642, "surroundlife.js:51 function"},
{(const void*)w18655, "surroundlife.js:65 function"},
{(const void*)w18698, "surroundlife.js:110 function"},
{(const void*)w18716, "surroundlife.js:129 function"},
{(const void*)w18723, "surroundlife.js:136 function"},
{(const void*)w18781, "surroundlife.js:197 function"},
{(const void*)w18926, "surround.js:139 function"},
{(const void*)w18950, "surround.js:162 function"},
{(const void*)w19300, "announcer.js:128 function"},
{(const void*)w19320, "stage.js:63 floor"},
{(const void*)w19517, "board.js:40 function"},
{(const void*)f19519, "board.js:43 w"},
{(const void*)w19581, "roadaid.js:71 stop2"},
{(const void*)w19634, "reins.js:39 word"},
{(const void*)w19682, "tour.js:43 rnd"},
{(const void*)w19688, "tour.js:55 watch"},
{(const void*)w19707, "tour.js:81 hold"},
{(const void*)w19721, "tour.js:113 grips"},
{(const void*)w19869, "hello.js:45 key"},
{(const void*)w19882, "hello.js:62 picture"},
{(const void*)w19971, "fed.js:10 on3"},
{(const void*)w20089, "story.js:124 none"},
{(const void*)w20094, "story.js:133 then"},
{(const void*)w20116, "story.js:175 then"},
{(const void*)w20149, "story.js:240 tease"},
{(const void*)w20166, "story.js:265 lines"},
{(const void*)w20169, "story.js:270 act"},
{(const void*)w20267, "story.js:432 log"},
{(const void*)w20320, "roadwords.js:30 lines"},
{(const void*)w20437, "career.js:289 function"},
{(const void*)w20621, "career.js:563 function"},
{(const void*)w20721, "career.js:697 guestFor"},
{(const void*)w20843, "career.js:1019 function"},
{(const void*)w20847, "career.js:1024 function"},
{(const void*)w20875, "career.js:1039 function"},
{(const void*)w20959, "careerrun.js:49 lands"},
{(const void*)w21002, "careerrun.js:131 quiet"},
{(const void*)w21015, "shopyard.js:5 dayOf4"},
{(const void*)w21076, "shopcar.js:33 function"},
{(const void*)w21118, "shopway.js:11 swing2"},
{(const void*)w21165, "shopollie.js:1 things"},
{(const void*)w21181, "shopollie.js:5 S35"},
{(const void*)w21289, "shopollie.js:178 at"},
{(const void*)w21317, "shopollie.js:184 function"},
{(const void*)w21355, "shophome.js:1 rest"},
{(const void*)w21383, "shopdrive.js:26 light4"},
{(const void*)w21472, "shophome.js:91 function"},
{(const void*)w21522, "shophome.js:135 function"},
{(const void*)w21675, "shopshed.js:204 hazyAt"},
{(const void*)w21715, "shopacts.js:170 mix"},
{(const void*)w21997, "shop.js:90 function"},
{(const void*)w22010, "shop.js:96 function"},
{(const void*)w22017, "shop.js:106 function"},
{(const void*)w22086, "shopdeal.js:17 pipe5"},
{(const void*)w22120, "shopdeal.js:81 pushed2"},
{(const void*)w22211, "firstplaces.js:17 function"},
{(const void*)w22432, "tin.js:45 skip"},
{(const void*)w22441, "tin.js:58 arm"},
{(const void*)w22492, "lastweek.js:48 cross"},
{(const void*)w22499, "lastweek.js:54 function"},
{(const void*)w22505, "lastweek.js:66 function"},
{(const void*)w22512, "lastweek.js:77 function"},
{(const void*)w22516, "lastweek.js:80 draw"},
{(const void*)w22560, "weekcard.js:68 function"},
{(const void*)w22676, "weekcard.js:156 back"},
{(const void*)w22795, "storyart.js:52 back"},
{(const void*)w22983, "storyart.js:165 link"},
{(const void*)w23006, "storyart.js:178 hushed"},
{(const void*)w23024, "storyart.js:186 finger"},
{(const void*)w23085, "storyart.js:205 function"},
{(const void*)w23177, "storyart.js:255 has"},
{(const void*)w23234, "roadpages.js:27 function"},
{(const void*)w23270, "roadcards.js:28 houses2"},
{(const void*)w23405, "careerview.js:70 function"},
{(const void*)w23440, "careerview.js:115 function"},
{(const void*)w23457, "careerview.js:142 pics"},
{(const void*)w23470, "careerview.js:151 road_"},
{(const void*)w23486, "careerview.js:161 hint"},
{(const void*)w23556, "careerview.js:245 feel"},
{(const void*)g23651, "main.js:86 ask"}, {(const void*)w23651, "main.js:86 ask"},
{(const void*)w23700, "main.js:233 press2"},
{(const void*)w23781, "main.js:304 reach8"},
{(const void*)w23896, "main.js:414 function"},
{(const void*)w24036, "main.js:526 nextTab"},
{(const void*)w24124, "main.js:594 lit7"},
{(const void*)w24172, "main.js:638 function"},
{(const void*)w24262, "main.js:835 sheet"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
