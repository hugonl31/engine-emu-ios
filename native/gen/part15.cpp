#include "game.hpp"
// function 9582
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_9037 = element(t615, 0.0); Value p_9038 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_9038, Value(0.0), 1) && less(p_9038, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_9037); });
}
// function 11384
Value w90(const Call& c) { (void)c;     Value q2_9330 = c[0]; 
return ({ const Value t985 = q2_9330; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// freight 13536
Value f120(Value P15_9456, Value k_9457, double x_9458, double y_9459, double m3_9460, Value col_9461, bool front7_9462) { Globals& G = *now_; 
Value c2_9463 = get(P15_9456, NM(186), SITE(682)); Value o_9464 = get(P15_9456, NM(171), SITE(683)); Value b_9465 = get(P15_9456, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9463; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9463; ({ const Value t1461[] = {Value(x_9458), Value(y_9459)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9463; ({ const Value t1463[] = {Value(m3_9460), Value(m3_9460)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9456, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9465); t1465->put(NM(6), col_9461); t1465->put(NM(64), ({ const Value t1466 = col_9461; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9461; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9461; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9461; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9456, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9457); const Value t1476 = element(t1475, (front7_9462 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9456}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9464; set(P15_9456, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9465; set(P15_9456, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9463; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// lineTo 23627
Value w265(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0]; const double c2_10585 = num(c.fn->held_()[1]); const double d_10586 = num(c.fn->held_()[2]);  Value x_10594 = c[0]; Value y_10595 = c[1]; 
return ({ const Value t3689 = o_10590; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10594, y_10595, c2_10585, d_10586)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// function 37309
Value w371(const Call& c) { (void)c;   const double s2_11271 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11280 = element(t5783, 0.0); Value v_11281 = element(t5783, 1.0); 
return listed({Value(((-num(u_11280)) * s2_11271)), v_11281});
}
// function 37682
Value w383(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11338 = num(c.fn->held_()[0]); Box* j_11340 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11343 = num(c.fn->held_()[2]);  Value e_11344 = c[0]; 
return ({ const Value t5854[] = {add(Value(seed2_11338), e_11344), j_11340->v, Value(k_11343)}; call(G.hash_268, undefined, t5854, uint32_t(3)); });
}
// function 43638
Value w571(const Call& c) { (void)c;   const double up6_12854 = num(c.fn->held_()[0]);  Value v_12857 = c[0]; 
return Value((num(v_12857) * up6_12854));
}
// profile2 48228
Value f771(Value a2_13800, Value b_13801, Value n3_13802, Value height_13195, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value l_13803 = ({ const Value t10587[] = {add(n3_13802, Value(1.0))}; construct(global(NM(205), SITE(6571)), t10587, uint32_t(1)); });
{ double i_13804 = 0.0;
for (; less(Value(i_13804), n3_13802, 2); (i_13804 = (i_13804 + 1.0))) {
(void)({ double t10591 = i_13804; ({ const Value t10590 = f738(add(a2_13800, Value((({ double t10589 = (num(b_13801) - num(a2_13800)); (t10589 * i_13804); }) / num(n3_13802)))), find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); put(l_13803, Value(t10591), t10590); t10590; }); });
} }
return l_13803;
}
Value w771(const Call& c) { (void)c; const Value height_13195 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f771(c[0], c[1], c[2], height_13195, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// at19 48576
Value f800(Value p_14008, Value o_14009, double h4_14010, Value out10_13987) { 
return listed({({ Value t10844 = get(p_14008, NM(7), SITE(6736)); add(t10844, Value((num(get(p_14008, NM(186), SITE(6737))) * num(o_14009)))); }), Value(({ Value t10845 = add(get(p_14008, NM(552), SITE(6738)), Value(h4_14010)); (num(t10845) - num(get(out10_13987, NM(8), SITE(6739)))); })), ({ Value t10846 = get(p_14008, NM(522), SITE(6740)); add(t10846, Value((num(get(p_14008, NM(126), SITE(6741))) * num(o_14009)))); })});
}
// woodEdge 48663
Value f814(Value w_14078, Value X_14079, Value side8_14080) { Globals& G = *now_; 
Value T6_14081 = ({ Value t10898 = G.GROVE_1485; element(t10898, get(get(w_14078, NM(104), SITE(6783)), NM(80), SITE(6784))); });
if (truthy(({ const bool t10899 = !truthy(T6_14081); t10899 ? Value(t10899) : get(w_14078, NM(457), SITE(6785)); }))) {
return Value(999.0);
}
Value M7_14082 = ({ const Value t10901 = w_14078; Value t10900 = get(t10901, NM(772), SITE(6786)); if (!truthy(t10900)) { t10900 = construct(global(NM(653), SITE(6788)), nullptr, uint32_t(0)); set(t10901, NM(772), t10900, SITE(6787)); } t10900; }); double i_14083 = Jround((num(X_14079) / 5.0)); double key7_14084 = ((i_14083 * 2.0) + (less(side8_14080, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14085 = ({ const Value t10902 = M7_14082; ({ const Value t10903[] = {Value(key7_14084)}; invoke(t10902, NM(75), SITE(6789), t10903, uint32_t(1)); }); });
if (({ Value t10904 = v_14085; !equal(t10904, ({ 0.0; undefined; })); })) {
return v_14085;
}
if (less(get(M7_14082, NM(111), SITE(6790)), Value(8000.0), 1)) {
(void)({ const Value t10905 = M7_14082; invoke(t10905, NM(478), SITE(6791), nullptr, uint32_t(0)); });
}
double x_14086 = (i_14083 * 5.0); Value sd_14087 = get(w_14078, NM(516), SITE(6792)); double e_14088 = (less(side8_14080, Value(0.0), 1) ? 4.0 : 0.0); const Value t10908 = listOf(({ const Value t10906 = w_14078; ({ const Value t10907[] = {Value(x_14086)}; invoke(t10906, NM(658), SITE(6793), t10907, uint32_t(1)); }); })); Value a2_14089 = element(t10908, 0.0); Value b_14090 = element(t10908, 1.0); Value t_14091 = element(t10908, 2.0); Value p_14093 = ({ const Value t10909[] = {f815(a2_14089, T6_14081, side8_14080), f815(b_14090, T6_14081, side8_14080), t_14091}; call(G.mix3_265, undefined, t10909, uint32_t(3)); });
(void)(v_14085 = Value(999.0));
if (less(p_14093, Value(0.02), 1)) {
{
double yard3_14095 = 0.0; double k_14096 = ({ double t10914 = ({ Value t10912 = ({ const Value t10910[] = {p_14093}; call(G.over5_1494, undefined, t10910, uint32_t(1)); }); (num(t10912) - num(({ const Value t10911[] = {sd_14087, Value((1720.0 + e_14088)), Value((x_14086 / 260.0))}; call(G.noise_269, undefined, t10911, uint32_t(3)); }))); }); (t10914 - (0.45 * num(({ const Value t10913[] = {sd_14087, Value((1721.0 + e_14088)), Value((x_14086 / 85.0))}; call(G.noise_269, undefined, t10913, uint32_t(3)); })))); });
for (Walk t10915(({ const Value t10916 = w_14078; ({ const Value t10917[] = {Value((x_14086 - 320.0)), Value((x_14086 + 320.0))}; invoke(t10916, NM(100), SITE(6794), t10917, uint32_t(2)); }); })); t10915.next();) { Value q2_14097 = t10915.now();
{
double far8_14098 = ((({ Value t10919 = get(q2_14097, NM(101), SITE(6798)); !equal(t10919, ({ 0.0; undefined; })); }) && ({ Value t10920 = get(q2_14097, NM(101), SITE(6799)); less(t10920, get(q2_14097, NM(103), SITE(6800)), 1); })) ? ({ double t10918 = (num(get(q2_14097, NM(103), SITE(6795))) - x_14086); Jmax(t10918, (x_14086 - num(get(q2_14097, NM(101), SITE(6796))))); }) : std::fabs((num(get(q2_14097, NM(103), SITE(6797))) - x_14086)));
if (equal(get(q2_14097, NM(83), SITE(6801)), TX(486))) {
(void)(k_14096 = Jmin(k_14096, ((far8_14098 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14097, NM(83), SITE(6802)), TX(54)) || equal(get(q2_14097, NM(83), SITE(6803)), TX(55))) && less(side8_14080, Value(0.0), 1))) {
(void)(yard3_14095 = ({ double t10922 = yard3_14095; Jmax(t10922, (1.0 - num(({ const Value t10921[] = {Value(far8_14098), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t10921, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14097, NM(83), SITE(6804)), TX(595)) && less(side8_14080, Value(0.0), 0))) {
(void)(k_14096 = Jmin(k_14096, ((far8_14098 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14096 > (-0.12))) {
{
Value o_14099 = ({ const Value t10923[] = {w_14078, Value(x_14086), side8_14080}; call(G.outlook_1493, undefined, t10923, uint32_t(3)); });
if (less(o_14099, Value(0.0), 1)) {
(void)(k_14096 = ({ double t10924 = k_14096; Jmin(t10924, (0.5 - (1.1 * num(o_14099)))); }));
}
}
}
if (equal(get(get(w_14078, NM(104), SITE(6805)), NM(80), SITE(6806)), TX(48))) {
(void)(k_14096 = ({ double t10927 = k_14096; double t10928 = ((3.0 * num(({ const Value t10925[] = {w_14078, Value(x_14086), side8_14080}; call(G.plateauAt_1487, undefined, t10925, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t10927, t10928), ((5.0 * num(({ const Value t10926[] = {w_14078, Value(x_14086)}; call(G.rimmed_1486, undefined, t10926, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14096 > (-0.12))) {
{
double open11_14100 = (1.0 - num(({ const Value t10929[] = {Value(k_14096), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t10929, uint32_t(3)); })));
(void)(v_14085 = Value(((7.0 + (2.2 * num(({ const Value t10930[] = {sd_14087, Value((1722.0 + e_14088)), Value((x_14086 / 17.0))}; call(G.noise_269, undefined, t10930, uint32_t(3)); })))) + ((330.0 * open11_14100) * open11_14100))));
if ((yard3_14095 > 0.0)) {
(void)(v_14085 = Value(({ Value t10931 = v_14085; Jmax(num(t10931), (7.0 + (69.0 * yard3_14095))); })));
}
}
}
}
}
(void)({ const Value t10932 = M7_14082; ({ const Value t10933[] = {Value(key7_14084), v_14085}; invoke(t10932, NM(76), SITE(6807), t10933, uint32_t(2)); }); });
return v_14085;
}
// disc2 49452
Value f844(Value x_14311, Value y_14312, double rx_14313, double ry_14314, Value col_14315, Value L5_14294) { 
return ({ const Value t11292 = L5_14294; ({ const Value t11293[] = {listed({Value(1.0), listed({x_14311, y_14312, Value(rx_14313), Value(ry_14314)}), Value(0.0), col_14315})}; invoke(t11292, NM(2), SITE(7101), t11293, uint32_t(1)); }); });
}
// poly2 49452
Value f845(Value p_14316, Value col_14317, Value L5_14294) { 
return ({ const Value t11294 = L5_14294; ({ const Value t11295[] = {listed({Value(2.0), p_14316, Value(0.0), col_14317})}; invoke(t11294, NM(2), SITE(7102), t11295, uint32_t(1)); }); });
}
// stand 50836
Value f886(Value k_14697, Value rear2_14698, Value s2_14699, Value dir_14700, Value H7_14701) { 
const Value t11998 = f884(k_14697, rear2_14698); needObject(t11998); Value parts5_14702 = get(t11998, NM(815), SITE(7622)); Value mid6_14703 = get(t11998, NM(58), SITE(7623)); const Value t11999 = listOf(parts5_14702); Value q2_14705 = element(t11999, 0.0); Value r4_14706 = element(t11999, 1.0);
const Value t12000 = listOf(f888(get(q2_14705, NM(4), SITE(7624)), undefined)); Value xa_14709 = element(t12000, 0.0); Value xb_14710 = element(t12000, 1.0); const Value t12006 = listOf(({ Value t12003 = f887(xa_14709, s2_14699, dir_14700, mid6_14703); Value t12004 = ({ const Value t12001[] = {f887(xa_14709, s2_14699, dir_14700, mid6_14703)}; call(H7_14701, undefined, t12001, uint32_t(1)); }); Value t12005 = f887(xb_14710, s2_14699, dir_14700, mid6_14703); f890(t12003, t12004, t12005, ({ const Value t12002[] = {f887(xb_14710, s2_14699, dir_14700, mid6_14703)}; call(H7_14701, undefined, t12002, uint32_t(1)); })); })); Value g_14711 = element(t12006, 0.0); Value y_14712 = element(t12006, 1.0); Value out10_14713 = listed({made(SHAPE(152), {q2_14705, f887(Value(0.0), s2_14699, dir_14700, mid6_14703), ({ const Value t12007[] = {f887(Value(0.0), s2_14699, dir_14700, mid6_14703)}; call(y_14712, undefined, t12007, uint32_t(1)); }), Value(std::atan(num(g_14711)))})});
if (!truthy(r4_14706)) {
return out10_14713;
}
Value Xp_14714 = f887(element(get(q2_14705, NM(418), SITE(7625)), 0.0), s2_14699, dir_14700, mid6_14703); Value hp_14715 = ({ const Value t12008[] = {Xp_14714}; call(y_14712, undefined, t12008, uint32_t(1)); }); Value w_14716 = ({ Value t12009 = get(r4_14706, NM(4), SITE(7626)); f888(t12009, element(get(q2_14705, NM(418), SITE(7627)), 0.0)); }); Value Xw_14717 = f887(Value((num(({ Value t12010 = element(w_14716, 0.0); add(t12010, element(w_14716, 1.0)); })) / 2.0)), s2_14699, dir_14700, mid6_14703); const Value t12012 = listOf(f890(Xw_14717, ({ const Value t12011[] = {Xw_14717}; call(H7_14701, undefined, t12011, uint32_t(1)); }), Xp_14714, hp_14715)); Value g2_14718 = element(t12012, 0.0);
(void)({ const Value t12013 = out10_14713; ({ const Value t12014[] = {made(SHAPE(152), {r4_14706, Xp_14714, hp_14715, Value(std::atan(num(g2_14718)))})}; invoke(t12013, NM(2), SITE(7628), t12014, uint32_t(1)); }); });
return out10_14713;
}
// function 50842
Value w891(const Call& c) { (void)c;   const Value Ha_14725 = c.fn->held_()[0]; const double g3_14728 = num(c.fn->held_()[1]); const Value Xa_14724 = c.fn->held_()[2];  Value X_14729 = c[0]; 
return add(Ha_14725, Value((g3_14728 * (num(X_14729) - num(Xa_14724)))));
}
// reach2 56855
Value f957(Value B14_15401) { 
double len3_15402 = 0.0; double wide4_15403 = 0.0;
{ double j_15404 = 0.0;
for (; (j_15404 < 16.0); (void)(j_15404 = (j_15404 + 4.0))) {
{
(void)(len3_15402 = ({ double t13555 = len3_15402; Jmax(t13555, (({ double t13554 = std::fabs(num(element(B14_15401, (j_15404 + 1.0)))); (t13554 + (num(element(B14_15401, (j_15404 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15403 = ({ double t13557 = wide4_15403; Jmax(t13557, (({ double t13556 = std::fabs(num(element(B14_15401, j_15404))); (t13556 + (num(element(B14_15401, (j_15404 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15402), Value(wide4_15403)});
}
// r4 61986
Value w1195(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16664 = c.fn->held_()[0];  Value l_16689 = restArgs(c, 0); 
return ({ Arr* t18832 = array(2); t18832->push(seed2_16664); spread(t18832, l_16689); const Value t18832r = call(G.hash2_2081, undefined, t18832->a, uint32_t(t18832->n)); keep(t18832); t18832r; });
}
// function 63854
Value w1331(const Call& c) { (void)c;   const Value a2_17415 = c.fn->held_()[0]; const Value b_17416 = c.fn->held_()[1];  Value y_17421 = c[0]; 
return listed({listed({a2_17415, y_17421}), listed({b_17416, y_17421})});
}
// function 64724
Value w1438(const Call& c) { (void)c;     Value q2_17691 = c[0]; 
return Value(({ const bool t21696 = true; set(q2_17691, NM(1144), Value(t21696), SITE(13733)); t21696; }));
}
// function 65231
Value w1530(const Call& c) { (void)c;   const Value S44_17875 = c.fn->held_()[0];  Value a2_17879 = c[0]; Value i_17880 = c[1]; 
return ({ const Value t22869 = a2_17879; ({ const Value t22870[] = {element(listed({TX(1413), TX(1126), TX(1125)}), i_17880), ({ const Value t22871 = S44_17875; ({ const Value t22872[] = {Value(9.0), Value(14.0)}; invoke(t22871, NM(126), SITE(14539), t22872, uint32_t(2)); }); }), made(SHAPE(182), {element(listed({TX(1002), TX(1127), TX(1144)}), i_17880)})}; invoke(t22869, NM(1140), SITE(14540), t22870, uint32_t(3)); }); });
}
// function 65351
static Sleeper g1545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17911 = c.fn->held_()[0]; const Value v_17913 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23061 = c2_17911; ({ const Value t23062[] = {Value((num(get(v_17913, NM(7), SITE(14667))) - 1.2)), get(v_17913, NM(271), SITE(14668)), made(SHAPE(271), {Value(1.1)})}; invoke(t23061, NM(1136), SITE(14669), t23062, uint32_t(3)); }); })});
co_return undefined;
}
Value w1545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65904
Value w1618(const Call& c) { (void)c;   Box* busy3_18046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_18046->v, NM(862), SITE(15492));
}
// function 67191
Value w1754(const Call& c) { (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value a2_18433 = c[0]; 
return ({ const Value t26965 = a2_18433; ({ const Value t26966[] = {get(a2_18433, NM(428), SITE(17280)), get(S44_18426, NM(522), SITE(17281))}; invoke(t26965, NM(1136), SITE(17282), t26966, uint32_t(2)); }); });
}
// function 67564
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18566 = c[0]; 
Value a2_18567 = ({ const Value t27778 = S44_18566; ({ const Value t27779[] = {({ const Value t27780 = S44_18566; ({ const Value t27781[] = {TX(1139), TX(1123), TX(1346), TX(1130)}; invoke(t27780, NM(1137), SITE(17781), t27781, uint32_t(4)); }); }), ({ const Value t27782 = S44_18566; ({ const Value t27783[] = {TX(13), TX(9)}; invoke(t27782, NM(1137), SITE(17782), t27783, uint32_t(2)); }); })}; invoke(t27778, NM(1138), SITE(17783), t27779, uint32_t(2)); }); });
(void)({ const Value t27784 = ({ 0.0; undefined; }); set(a2_18567, NM(84), t27784, SITE(17784)); t27784; });
(void)(co_await Each{({ const Value t27785 = a2_18567; ({ const Value t27786[] = {get(S44_18566, NM(7), SITE(17785)), get(S44_18566, NM(522), SITE(17786)), G.slow2_2169}; invoke(t27785, NM(1136), SITE(17787), t27786, uint32_t(3)); }); })});
for (Walk t27787(listed({TX(1182), TX(1498), ({ const Value t27788 = S44_18566; ({ const Value t27789[] = {TX(1433), TX(1511)}; invoke(t27788, NM(1137), SITE(17788), t27789, uint32_t(2)); }); }), TX(1182)})); t27787.next();) { Value p_18568 = t27787.now();
(void)(co_await Each{({ const Value t27790 = a2_18567; ({ const Value t27791[] = {p_18568, ({ const Value t27792 = S44_18566; ({ const Value t27793[] = {Value(3.0), Value(4.5)}; invoke(t27792, NM(126), SITE(17789), t27793, uint32_t(2)); }); })}; invoke(t27790, NM(1140), SITE(17790), t27791, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27794 = S44_18566; ({ const Value t27795[] = {Value(0.5)}; invoke(t27794, NM(124), SITE(17791), t27795, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27796[] = {S44_18566, a2_18567, add(get(S44_18566, NM(7), SITE(17792)), Value(1.5)), Value(0.4)}; call(G.leap_7552, undefined, t27796, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27797[] = {S44_18566, a2_18567, ({ const Value t27798 = S44_18566; ({ const Value t27799[] = {Value(6.0), Value(14.0)}; invoke(t27798, NM(126), SITE(17793), t27799, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t27797, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27800 = a2_18567; ({ const Value t27801[] = {Value(0.0), G.slow2_2169}; invoke(t27800, NM(143), SITE(17794), t27801, uint32_t(2)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67628
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18593 = c.fn->held_()[0];  Value a2_18600 = c[0]; 
return ({ const Value t27961[] = {S44_18593, a2_18600, add(get(a2_18600, NM(7), SITE(17895)), Value(0.1)), Value(0.8)}; call(G.leap_7552, undefined, t27961, uint32_t(4)); });
}
// function 69122
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18744 = c[0]; 
const Value t28773 = listOf(({ const Value t28772[] = {S44_18744, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28772, uint32_t(3)); })); Value a2_18745 = element(t28773, 0.0); Value b_18746 = element(t28773, 1.0);
(void)(co_await Each{({ const Value t28774 = S44_18744; ({ const Value t28775[] = {({ const Value t28776 = a2_18745; ({ const Value t28777[] = {add(get(S44_18744, NM(7), SITE(18434)), Value(0.5)), get(S44_18744, NM(522), SITE(18435)), G.slow3_2187}; invoke(t28776, NM(1136), SITE(18436), t28777, uint32_t(3)); }); }), ({ const Value t28778 = b_18746; ({ const Value t28779[] = {Value((num(get(S44_18744, NM(7), SITE(18437))) - 0.5)), get(S44_18744, NM(522), SITE(18438)), G.slow3_2187}; invoke(t28778, NM(1136), SITE(18439), t28779, uint32_t(3)); }); })}; invoke(t28774, NM(292), SITE(18440), t28775, uint32_t(2)); }); })});
(void)({ const double t28780 = 1.0; set(a2_18745, NM(370), Value(t28780), SITE(18441)); t28780; });
(void)({ const double t28781 = 1.0; set(b_18746, NM(370), Value(t28781), SITE(18442)); t28781; });
(void)(co_await Each{({ const Value t28782 = S44_18744; ({ const Value t28783[] = {({ const Value t28784 = b_18746; ({ const Value t28785[] = {TX(588), ({ const Value t28786 = S44_18744; ({ const Value t28787[] = {Value(6.0), Value(9.0)}; invoke(t28786, NM(126), SITE(18443), t28787, uint32_t(2)); }); }), made(SHAPE(182), {TX(1081)})}; invoke(t28784, NM(1140), SITE(18444), t28785, uint32_t(3)); }); }), ({ const Value t28788 = a2_18745; ({ const Value t28789[] = {TX(637), Value(6.0)}; invoke(t28788, NM(1140), SITE(18445), t28789, uint32_t(2)); }); })}; invoke(t28782, NM(292), SITE(18446), t28783, uint32_t(2)); }); })});
(void)({ const double t28790 = (-1.0); set(a2_18745, NM(370), Value(t28790), SITE(18447)); t28790; });
(void)({ const double t28791 = (-1.0); set(b_18746, NM(370), Value(t28791), SITE(18448)); t28791; });
(void)(co_await Each{({ const Value t28792 = S44_18744; ({ const Value t28793[] = {({ const Value t28794 = a2_18745; ({ const Value t28795[] = {TX(1142), ({ const Value t28796 = S44_18744; ({ const Value t28797[] = {Value(5.0), Value(8.0)}; invoke(t28796, NM(126), SITE(18449), t28797, uint32_t(2)); }); }), made(SHAPE(182), {TX(1231)})}; invoke(t28794, NM(1140), SITE(18450), t28795, uint32_t(3)); }); }), ({ const Value t28798 = b_18746; ({ const Value t28799[] = {TX(286), Value(5.0)}; invoke(t28798, NM(1140), SITE(18451), t28799, uint32_t(2)); }); })}; invoke(t28792, NM(292), SITE(18452), t28793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28800 = S44_18744; ({ const Value t28801[] = {({ const Value t28802 = a2_18745; ({ const Value t28803[] = {TX(1265), Value(1.6)}; invoke(t28802, NM(1140), SITE(18453), t28803, uint32_t(2)); }); }), ({ const Value t28804 = b_18746; ({ const Value t28805[] = {TX(1265), Value(1.6)}; invoke(t28804, NM(1140), SITE(18454), t28805, uint32_t(2)); }); })}; invoke(t28800, NM(292), SITE(18455), t28801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28806 = S44_18744; ({ const Value t28807[] = {({ const Value t28808 = a2_18745; ({ const Value t28809[] = {G.slow3_2187}; invoke(t28808, NM(690), SITE(18456), t28809, uint32_t(1)); }); }), ({ const Value t28810 = b_18746; ({ const Value t28811[] = {G.slow3_2187}; invoke(t28810, NM(690), SITE(18457), t28811, uint32_t(1)); }); })}; invoke(t28806, NM(292), SITE(18458), t28807, uint32_t(2)); }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69492
Value w1905(const Call& c) { (void)c;     Value a2_18894 = c[0]; 
return ({ const Value t29715 = a2_18894; ({ const Value t29716[] = {TX(1133), Value(4.0)}; invoke(t29715, NM(1140), SITE(19063), t29716, uint32_t(2)); }); });
}
// T6 69584
Value f1915(Value x2_18937, Value z2_18938) { Globals& G = *now_; 
return ((less(z2_18938, Value(24.8), 1) && less(z2_18938, Value(26.0), 0)) ? ({ const Value t29798 = G.TABLES_2128; ({ const Value t29799[] = {Value(function(w1916, "", 1, {x2_18937}, 2))}; invoke(t29798, NM(208), SITE(19124), t29799, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// paint4 72764
Value f1967(Value col2_19320, Value dark5_19321, Value mixc18_19306, Value kind3_19295, Value L5_19307, double g_19300) { if (missing(dark5_19321)) dark5_19321 = Value(0.55); 
return ({ const Value t30829[] = {((equal(kind3_19295, TX(623)) || equal(kind3_19295, TX(626))) ? ({ const Value t30830 = L5_19307; ({ const Value t30831[] = {col2_19320}; invoke(t30830, NM(193), SITE(20131), t30831, uint32_t(1)); }); }) : col2_19320), get(L5_19307, NM(104), SITE(20132)), Value(((num(dark5_19321) * num(get(L5_19307, NM(65), SITE(20133)))) * (1.0 - Jmin(1.0, g_19300))))}; call(mixc18_19306, undefined, t30829, uint32_t(3)); });
}
Value w1967(const Call& c) { (void)c; const Value mixc18_19306 = c.fn->held_()[0]; const Value kind3_19295 = c.fn->held_()[1]; const Value L5_19307 = c.fn->held_()[2]; const double g_19300 = num(c.fn->held_()[3]); return Value(f1967(c[0], c[1], mixc18_19306, kind3_19295, L5_19307, g_19300)); }
// mass 73210
Value f1980(Value l_19531, Value r4_19532, Value x_19533, Value foot8_19534, Value tall2_19535, Value wa_19536, Value full_19537, Value lean6_19538, Value z_19539) { if (missing(full_19537)) full_19537 = Value(1.4); if (missing(lean6_19538)) lean6_19538 = Value(0.0); if (missing(z_19539)) z_19539 = Value(0.0); 
double y_19540 = 0.0;
{ double g_19541 = 0.0;
for (; (g_19541 < 30.0); (g_19541 = (g_19541 + 1.0))) {
{
double u_19542 = (y_19540 / num(tall2_19535)); double hw_19543 = ({ double t31166 = (num(wa_19536) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19542, num(full_19537)))), 0.62)); (t31166 * num(({ const Value t31165[] = {Value(0.86), Value(1.12)}; call(r4_19532, undefined, t31165, uint32_t(2)); }))); });
if (((u_19542 > 0.93) || (hw_19543 < 0.012))) {
break;
}
double R03_19544 = ({ double t31169 = (num(tall2_19535) * 0.36); Jmin(Jmin((hw_19543 * 0.72), t31169), ({ double t31168 = (num(tall2_19535) * 0.1); Jmax(t31168, (hw_19543 * num(({ const Value t31167[] = {Value(0.36), Value(0.52)}; call(r4_19532, undefined, t31167, uint32_t(2)); })))); })); }); double n3_19545 = Jmax(1.0, Jround((((hw_19543 - (R03_19544 * 0.6)) * 2.0) / (R03_19544 * 1.15))));
(void)({ const Value t31170 = l_19531; ({ const Value t31171[] = {listed({add(x_19533, Value((num(lean6_19538) * y_19540))), add(add(foot8_19534, Value(y_19540)), Value((R03_19544 * 0.3))), Value((num(z_19539) - (hw_19543 * 0.5))), Value(Jmin((hw_19543 * 0.86), ((num(tall2_19535) - y_19540) * 0.62)))})}; invoke(t31170, NM(2), SITE(20246), t31171, uint32_t(1)); }); });
{ double k_19546 = 0.0;
for (; (k_19546 < n3_19545); (k_19546 = (k_19546 + 1.0))) {
{
Value q2_19547 = ((n3_19545 > 1.0) ? Value((((num(({ double t31174 = k_19546; add(Value(t31174), ({ const Value t31173[] = {Value((-0.3)), Value(0.3)}; call(r4_19532, undefined, t31173, uint32_t(2)); })); })) / (n3_19545 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31175[] = {Value((-0.15)), Value(0.15)}; call(r4_19532, undefined, t31175, uint32_t(2)); })); double R6_19548 = (R03_19544 * num(({ const Value t31176[] = {Value(0.72), Value(1.25)}; call(r4_19532, undefined, t31176, uint32_t(2)); })));
(void)({ const Value t31177 = l_19531; ({ const Value t31178[] = {listed({({ Value t31179 = add(x_19533, Value((num(lean6_19538) * y_19540))); add(t31179, Value((num(q2_19547) * (hw_19543 - (R6_19548 * 0.7))))); }), ({ Value t31181 = add(foot8_19534, Value(y_19540)); add(t31181, Value((R6_19548 * num(({ const Value t31180[] = {Value(0.1), Value(0.55)}; call(r4_19532, undefined, t31180, uint32_t(2)); }))))); }), Value((num(add(z_19539, Value(((0.5 * hw_19543) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19547) * num(q2_19547))))))))) - (R6_19548 * 0.4))), Value(R6_19548)})}; invoke(t31177, NM(2), SITE(20247), t31178, uint32_t(1)); }); });
}
} }
(void)(y_19540 = ({ double t31183 = y_19540; (t31183 + (R03_19544 * num(({ const Value t31182[] = {Value(0.62), Value(0.92)}; call(r4_19532, undefined, t31182, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// grow3 79544
Value f2114(double i_20973, Value sd_20954, double n3_20926, Value G23_20953, Value world_20936, Value RG_20944, Value z_20927, Value z2_20928, Value land3_20937, Value seaNow_20951, Value rill_20952) { Globals& G = *now_; 
double X_20974 = (num(add(Value(i_20973), ({ const Value t33873[] = {sd_20954, Value((1200.0 + n3_20926)), Value(i_20973)}; call(G.hash_268, undefined, t33873, uint32_t(3)); }))) * num(G23_20953)); const Value t33876 = listOf(({ const Value t33874 = world_20936; ({ const Value t33875[] = {Value(X_20974)}; invoke(t33874, NM(658), SITE(21753), t33875, uint32_t(1)); }); })); Value ka_20975 = element(t33876, 0.0); Value kb_20976 = element(t33876, 1.0); Value t_20977 = element(t33876, 2.0); Value R6_20978 = element(RG_20944, (less(({ const Value t33877[] = {sd_20954, Value((1220.0 + n3_20926)), Value(i_20973)}; call(G.hash_268, undefined, t33877, uint32_t(3)); }), t_20977, 0) ? kb_20976 : ka_20975));
if (truthy(({ const Value t33878 = get(R6_20978, NM(462), SITE(21754)); truthy(t33878) ? t33878 : get(R6_20978, NM(176), SITE(21755)); }))) {
return null;
}
double u_20979 = (0.06 + (0.88 * num(({ const Value t33879[] = {sd_20954, Value((1240.0 + n3_20926)), Value(i_20973)}; call(G.hash_268, undefined, t33879, uint32_t(3)); })))); Value zz_20980 = ({ const Value t33880[] = {z_20927, z2_20928, Value(u_20979)}; call(G.mix3_265, undefined, t33880, uint32_t(3)); });
if (truthy(({ const Value t33885 = ({ const Value t33881 = get(land3_20937, NM(561), SITE(21756)); ({ const Value t33882[] = {Value(X_20974), zz_20980}; invoke(t33881, NM(729), SITE(21757), t33882, uint32_t(2)); }); }); truthy(t33885) ? t33885 : Value(less(({ const Value t33883 = land3_20937; ({ const Value t33884[] = {Value(X_20974), zz_20980}; invoke(t33883, NM(531), SITE(21758), t33884, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20982 = ({ const Value t33886 = land3_20937; ({ const Value t33887[] = {Value(X_20974), z_20927}; invoke(t33886, NM(81), SITE(21759), t33887, uint32_t(2)); }); }); Value h22_20983 = f2115(X_20974, z2_20928, world_20936, land3_20937);
if (truthy(({ const Value t33890 = ({ const Value t33888 = seaNow_20951; !truthy(t33888) ? t33888 : Value((Jmin(num(h1_20982), num(h22_20983)) < 2.0)); }); truthy(t33890) ? t33890 : ({ const Value t33889 = rill_20952; !truthy(t33889) ? t33889 : Value(less(Value(Jmin(num(h1_20982), num(h22_20983))), add(rill_20952, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20984 = ({ const Value t33891[] = {R6_20978}; call(G.bears_2544, undefined, t33891, uint32_t(1)); }); Value r4_20985 = ({ const Value t33892[] = {sd_20954, Value((1260.0 + n3_20926)), Value(i_20973)}; call(G.hash_268, undefined, t33892, uint32_t(3)); }); Value k_20986 = (less(r4_20985, element(q2_20984, 0.0), 0) ? TX(85) : (less(r4_20985, ({ Value t33898 = element(q2_20984, 0.0); add(t33898, element(q2_20984, 1.0)); }), 0) ? TX(25) : (less(r4_20985, ({ Value t33897 = ({ Value t33896 = element(q2_20984, 0.0); add(t33896, element(q2_20984, 1.0)); }); add(t33897, element(q2_20984, 2.0)); }), 0) ? TX(1952) : (less(r4_20985, ({ Value t33895 = ({ Value t33894 = ({ Value t33893 = element(q2_20984, 0.0); add(t33893, element(q2_20984, 1.0)); }); add(t33894, element(q2_20984, 2.0)); }); add(t33895, element(q2_20984, 3.0)); }), 0) ? TX(86) : null)))); double W9_20987 = (5.0 + (15.0 * Jpow(num(({ const Value t33899[] = {sd_20954, Value((1280.0 + n3_20926)), Value(i_20973)}; call(G.hash_268, undefined, t33899, uint32_t(3)); })), 2.0))); Value e_20988 = ({ const Value t33900 = land3_20937; ({ const Value t33901[] = {Value((X_20974 + W9_20987)), z_20927}; invoke(t33900, NM(81), SITE(21760), t33901, uint32_t(2)); }); }); Value e2_20989 = f2115((X_20974 + W9_20987), z2_20928, world_20936, land3_20937);
return made(SHAPE(412), {Value(X_20974), Value(u_20979), zz_20980, listed({h1_20982, h22_20983}), listed({e_20988, e2_20989}), k_20986, Value(W9_20987), Value((less(({ const Value t33902[] = {sd_20954, Value(1300.0), Value(((X_20974 / 60.0) + (n3_20926 * 5.0)))}; call(G.noise_269, undefined, t33902, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33903[] = {sd_20954, Value((1310.0 + n3_20926)), Value(i_20973)}; call(G.hash_268, undefined, t33903, uint32_t(3)); }), Value(i_20973)});
}
// done2 80403
Value f2216(Box* l_21483, Value z0_21479, Value Q6_21318, Value c2_21306, Value PX_21307, Value X0_21320, Value dX_21322, Value PY_21308, Value P15_21323, double a2_21481, Value z1_21480, double b_21482) { 
if (less(lengthOf(l_21483->v, SITE(22330)), Value(1.0), 1)) {
{
(void)({ const Value t34682 = l_21483->v; ({ const Value t34683[] = {Value(function(w2217, "", 2, {z0_21479, Q6_21318, c2_21306, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, Value(a2_21481)}, 2))}; invoke(t34682, NM(21), SITE(22331), t34683, uint32_t(1)); }); });
for (Walk t34684(({ const Value t34685 = l_21483->v; invoke(t34685, NM(59), SITE(22332), nullptr, uint32_t(0)); })); t34684.next();) { Value i_21488 = t34684.now();
{
Value z_21489 = ({ const Value t34686[] = {element(Q6_21318, i_21488)}; call(z1_21480, undefined, t34686, uint32_t(1)); });
(void)({ const Value t34687 = c2_21306; ({ const Value t34688[] = {({ const Value t34689[] = {add(X0_21320, Value((num(i_21488) * num(dX_21322)))), z_21489}; call(PX_21307, undefined, t34689, uint32_t(2)); }), ({ const Value t34690[] = {add(element(P15_21323, i_21488), Value(b_21482)), z_21489}; call(PY_21308, undefined, t34690, uint32_t(2)); })}; invoke(t34687, NM(276), SITE(22333), t34688, uint32_t(2)); }); });
}
}
(void)({ const Value t34691 = c2_21306; invoke(t34691, NM(277), SITE(22334), nullptr, uint32_t(0)); });
}
}
(void)(l_21483->v = Value(array()));
return undefined;
}
// mul3 81023
Value f2252(Value k_21884, double s2_21885, Value b__21744, Value bare6_21752) { 
return listed({Value(({ double t35520 = ({ double t35519 = (num(b__21744) * s2_21885); (t35519 * num(element(bare6_21752, 0.0))); }); (t35520 * num(element(k_21884, 0.0))); })), Value(({ double t35522 = ({ double t35521 = (num(b__21744) * s2_21885); (t35521 * num(element(bare6_21752, 1.0))); }); (t35522 * num(element(k_21884, 1.0))); })), Value(({ double t35524 = ({ double t35523 = (num(b__21744) * s2_21885); (t35523 * num(element(bare6_21752, 2.0))); }); (t35524 * num(element(k_21884, 2.0))); }))});
}
// tan 82549
double f2282(Value X_22474, Value box11_22180, Box* w_22184, Box* f3_22200) { 
return (({ double t37460 = (num(X_22474) - num(get(box11_22180, NM(7), SITE(24018)))); (t37460 - (num(w_22184->v) / 2.0)); }) / num(f3_22200->v));
}
Value w2282(const Call& c) { (void)c; const Value box11_22180 = c.fn->held_()[0]; Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2282(c[0], box11_22180, w_22184, f3_22200)); }
// parcels 83567
Value f2341(double n3_22969, Value z_22970, double i0_22971, double N8_22972, Value x02_22973, double dx_22974, Box* FARS2_22310, Value world_22181, Box* f3_22200, Box* Y_22347, Box* land3_22197, Box* RG_22193, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* seaNow_22305, Value rill_22261, Box* PY_22216, Box* c2_22179, Box* frost_22270, Box* L5_22237, Box* dry6_22271, Box* now5_22262, Box* doy_22226, Box* across4_22363, Box* tone3_22280, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bare6_22228, Box* here3_22207, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* w_22184, Box* sunX_22221, Box* airy2_22278, Value st6_22182) { Globals& G = *now_; 
Value z2_22975 = element(G.Z3_2648, (n3_22969 + 1.0));
if ((!truthy(z2_22975) || less(z2_22975, FARS2_22310->v, 0))) {
return undefined;
}
double W9_22976 = ((num(z_22970) * 0.42) + 26.0); double off4_22977 = (W9_22976 * num(({ const Value t38400[] = {get(world_22181, NM(516), SITE(24537)), Value(949.0), Value(n3_22969)}; call(G.hash_268, undefined, t38400, uint32_t(3)); }))); double a2_22978 = (std::floor((((i0_22971 * dx_22974) - off4_22977) / W9_22976)) - 1.0); double b_22979 = (std::ceil(((((i0_22971 + N8_22972) * dx_22974) - off4_22977) / W9_22976)) + 1.0); double dx2_22980 = ((G.STEP8_2649 * num(z2_22975)) / num(f3_22200->v));
{ double i_22986 = a2_22978;
for (; (i_22986 <= b_22979); (i_22986 = (i_22986 + 1.0))) {
{
double X_22987 = ((i_22986 * W9_22976) + off4_22977); const Value t38404 = listOf(({ const Value t38402 = world_22181; ({ const Value t38403[] = {Value(X_22987)}; invoke(t38402, NM(658), SITE(24538), t38403, uint32_t(1)); }); })); Value ka_22988 = element(t38404, 0.0); Value kb_22989 = element(t38404, 1.0); Value t_22990 = element(t38404, 2.0); Value R6_22991 = (less(({ const Value t38405[] = {get(world_22181, NM(516), SITE(24539)), Value(951.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38405, uint32_t(4)); }), t_22990, 0) ? kb_22989 : ka_22988); Value l_22992 = get(element(RG_22193->v, R6_22991), NM(1081), SITE(24540));
if (((!truthy(lengthOf(l_22992, SITE(24541))) || ({ Value t38407 = ({ const Value t38406[] = {get(world_22181, NM(516), SITE(24542)), Value((950.0 + n3_22969)), Value(i_22986)}; call(G.hash_268, undefined, t38406, uint32_t(3)); }); less(t38407, get(element(RG_22193->v, R6_22991), NM(1539), SITE(24543)), 1); })) || (less(z_22970, Value(300.0), 0) && ({ Value t38408 = f814(world_22181, Value((X_22987 + (W9_22976 / 2.0))), Value((-1.0))); less(t38408, Value((num(z_22970) - 36.0)), 0); })))) {
continue;
}
double xb_22993 = (X_22987 + (W9_22976 * (less(({ const Value t38409[] = {get(world_22181, NM(516), SITE(24544)), Value(955.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38409, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22994 = listed({f2590(Value(X_22987), z_22970, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(xb_22993), z_22970, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(xb_22993), z2_22975, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(X_22987), z2_22975, carX_22210, s2_22202, f3_22200, dz_22192)});
if ((({ double t38411 = ({ Value t38410 = element(p_22994, 1.0); Jmax(num(t38410), num(element(p_22994, 2.0))); }); less(Value(t38411), get(box11_22180, NM(7), SITE(24545)), 0); }) || less(Value(({ Value t38412 = element(p_22994, 0.0); Jmin(num(t38412), num(element(p_22994, 3.0))); })), right3_22214->v, 1))) {
continue;
}
if (truthy(({ const Value t38417 = ({ const Value t38413 = seaNow_22305->v; !truthy(t38413) ? t38413 : Value((less(f2343(X_22987, land3_22197, n3_22969, f3_22200, dx2_22980), Value(2.0), 0) || less(f2343(xb_22993, land3_22197, n3_22969, f3_22200, dx2_22980), Value(2.0), 0))); }); truthy(t38417) ? t38417 : ({ const Value t38416 = rill_22261; !truthy(t38416) ? t38416 : Value(((less(f2343(X_22987, land3_22197, n3_22969, f3_22200, dx2_22980), rill_22261, 0) || less(f2343(xb_22993, land3_22197, n3_22969, f3_22200, dx2_22980), rill_22261, 0)) || less(({ const Value t38414 = land3_22197->v; ({ const Value t38415[] = {Value(X_22987), z_22970}; invoke(t38414, NM(81), SITE(24546), t38415, uint32_t(2)); }); }), rill_22261, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38429 = ({ Value t38419; t38419 = ({ const Value t38420 = get(land3_22197->v, NM(1503), SITE(24547)); if (t38420.none()) goto L38418; lengthOf(t38420, SITE(24548)); }); L38418: t38419; }); !truthy(t38429) ? t38429 : Value((((less(({ const Value t38421 = land3_22197->v; ({ const Value t38422[] = {Value(X_22987), z_22970}; invoke(t38421, NM(531), SITE(24549), t38422, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38423 = land3_22197->v; ({ const Value t38424[] = {Value(xb_22993), z_22970}; invoke(t38423, NM(531), SITE(24550), t38424, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38425 = land3_22197->v; ({ const Value t38426[] = {Value(((X_22987 + xb_22993) / 2.0)), z_22970}; invoke(t38425, NM(531), SITE(24551), t38426, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38427 = land3_22197->v; ({ const Value t38428[] = {Value(((X_22987 + xb_22993) / 2.0)), z2_22975}; invoke(t38427, NM(531), SITE(24552), t38428, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22995 = listed({f2342(Value(X_22987), dx_22974, i0_22971, N8_22972, Y_22347), f2342(Value(xb_22993), dx_22974, i0_22971, N8_22972, Y_22347), Value(f2591(f2343(xb_22993, land3_22197, n3_22969, f3_22200, dx2_22980), z2_22975, yh_22212, H0_22209, f3_22200, dz_22192)), Value(f2591(f2343(X_22987, land3_22197, n3_22969, f3_22200, dx2_22980), z2_22975, yh_22212, H0_22209, f3_22200, dz_22192))});
double open11_22996 = (({ double t38432 = ({ Value t38430 = element(y_22995, 2.0); (num(t38430) - num(element(y_22995, 1.0))); }); Jmax(t38432, ({ Value t38431 = element(y_22995, 3.0); (num(t38431) - num(element(y_22995, 0.0))); })); }) - 1.5);
if ((open11_22996 <= 0.0)) {
continue;
}
Value was_22997 = get(c2_22179->v, NM(30), SITE(24553));
(void)({ Value t38434 = c2_22179->v; ({ const double t38433 = (num(was_22997) * Jmin(1.0, (open11_22996 / 1.5))); set(t38434, NM(30), Value(t38433), SITE(24554)); t38433; }); });
Value q2_22998 = f2607(f2602(({ const Value t38435 = L5_22237->v; ({ const Value t38436[] = {({ const Value t38437[] = {get(get(world_22181, NM(104), SITE(24555)), NM(80), SITE(24556)), f2608(f2603(element(l_22992, double(i32(({ Value t38439 = ({ const Value t38438[] = {get(world_22181, NM(516), SITE(24557)), Value(952.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38438, uint32_t(4)); }); (num(t38439) * num(lengthOf(l_22992, SITE(24558)))); })) | i32(0.0))), doy_22226), world_22181, bare6_22228, doy_22226, here3_22207), doy_22226->v, ({ const Value t38440[] = {get(world_22181, NM(516), SITE(24559)), Value(956.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38440, uint32_t(4)); }), ({ const Value t38441[] = {get(world_22181, NM(516), SITE(24560)), Value(957.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38441, uint32_t(4)); })}; call(G.mown_1608, undefined, t38437, uint32_t(5)); })}; invoke(t38435, NM(193), SITE(24561), t38436, uint32_t(1)); }); }), L5_22237), undefined, snowy7_22269, white2_22231);
if (less(get(L5_22237->v, NM(879), SITE(24562)), Value(0.002), 1)) {
(void)({ Value t38443 = c2_22179->v; ({ const Value t38442 = f2332(z_22970, q2_22998, Value(less(z_22970, Value(400.0), 2)), Value(0.85), ground9_22273, c2_22179, box11_22180, right3_22214, L5_22237, w_22184, sunX_22221, airy2_22278, st6_22182, here3_22207); set(t38443, NM(27), t38442, SITE(24563)); t38442; }); });
} else {
(void)({ Value t38446 = c2_22179->v; ({ const Value t38445 = ({ const Value t38444[] = {f2611(z_22970, q2_22998, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.85)}; call(G.css2_2578, undefined, t38444, uint32_t(2)); }); set(t38446, NM(27), t38445, SITE(24564)); t38445; }); });
}
(void)({ const Value t38447 = c2_22179->v; invoke(t38447, NM(119), SITE(24565), nullptr, uint32_t(0)); });
(void)({ const Value t38448 = c2_22179->v; ({ const Value t38449[] = {element(p_22994, 0.0), add(element(y_22995, 0.0), Value(0.5))}; invoke(t38448, NM(326), SITE(24566), t38449, uint32_t(2)); }); });
(void)({ const Value t38450 = c2_22179->v; ({ const Value t38451[] = {Value((num(({ Value t38452 = element(p_22994, 0.0); add(t38452, element(p_22994, 1.0)); })) / 2.0)), add(f2342(Value(((X_22987 + xb_22993) / 2.0)), dx_22974, i0_22971, N8_22972, Y_22347), Value(0.5))}; invoke(t38450, NM(276), SITE(24567), t38451, uint32_t(2)); }); });
(void)({ const Value t38453 = c2_22179->v; ({ const Value t38454[] = {element(p_22994, 1.0), add(element(y_22995, 1.0), Value(0.5))}; invoke(t38453, NM(276), SITE(24568), t38454, uint32_t(2)); }); });
(void)({ const Value t38455 = c2_22179->v; ({ const Value t38456[] = {element(p_22994, 2.0), Value(({ Value t38457 = element(y_22995, 1.0); Jmax(num(t38457), num(element(y_22995, 2.0))); }))}; invoke(t38455, NM(276), SITE(24569), t38456, uint32_t(2)); }); });
(void)({ const Value t38458 = c2_22179->v; ({ const Value t38459[] = {element(p_22994, 3.0), Value(({ Value t38460 = element(y_22995, 0.0); Jmax(num(t38460), num(element(y_22995, 3.0))); }))}; invoke(t38458, NM(276), SITE(24570), t38459, uint32_t(2)); }); });
(void)({ const Value t38461[] = {Value(function(w2344, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38461, uint32_t(1)); });
if (((less(z_22970, Value(500.0), 0) && !truthy(get(element(RG_22193->v, R6_22991), NM(1538), SITE(24571)))) && less(({ const Value t38462[] = {get(world_22181, NM(516), SITE(24572)), Value(953.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38462, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38463 = c2_22179->v; invoke(t38463, NM(119), SITE(24573), nullptr, uint32_t(0)); });
{ double e_22999 = 1.0;
for (; (e_22999 < 7.0); (e_22999 = (e_22999 + 1.0))) {
{
double u_23000 = (e_22999 / 7.0);
(void)({ const Value t38465 = c2_22179->v; ({ const Value t38466[] = {({ const Value t38467[] = {element(p_22994, 0.0), element(p_22994, 1.0), Value(u_23000)}; call(G.mix3_265, undefined, t38467, uint32_t(3)); }), add(f2342(({ const Value t38468[] = {Value(X_22987), Value(xb_22993), Value(u_23000)}; call(G.mix3_265, undefined, t38468, uint32_t(3)); }), dx_22974, i0_22971, N8_22972, Y_22347), Value(1.0))}; invoke(t38465, NM(326), SITE(24574), t38466, uint32_t(2)); }); });
(void)({ const Value t38469 = c2_22179->v; ({ const Value t38470[] = {({ const Value t38471[] = {element(p_22994, 3.0), element(p_22994, 2.0), Value(u_23000)}; call(G.mix3_265, undefined, t38471, uint32_t(3)); }), Value(({ Value t38473 = element(y_22995, 0.0); Jmax(num(t38473), num(({ const Value t38472[] = {element(y_22995, 3.0), element(y_22995, 2.0), Value(u_23000)}; call(G.mix3_265, undefined, t38472, uint32_t(3)); }))); }))}; invoke(t38469, NM(276), SITE(24575), t38470, uint32_t(2)); }); });
}
} }
(void)({ Value t38477 = c2_22179->v; ({ const Value t38476 = ({ const Value t38474[] = {({ const Value t38475[] = {q2_22998, get(L5_22237->v, NM(104), SITE(24576)), Value(0.6)}; call(G.mixc3_2579, undefined, t38475, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t38474, uint32_t(2)); }); set(t38477, NM(289), t38476, SITE(24577)); t38476; }); });
(void)({ const double t38478 = 0.7; set(c2_22179->v, NM(290), Value(t38478), SITE(24578)); t38478; });
(void)({ const Value t38479 = c2_22179->v; invoke(t38479, NM(291), SITE(24579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38480 = was_22997; set(c2_22179->v, NM(30), t38480, SITE(24580)); t38480; });
}
} }
return undefined;
}
// rail4 85810
Value f2506(Value a2_24192, Value b_24193, Value z__24194, Value up__24195, Value alpha_24196, Value tip2_24197, Box* X0_22315, Box* X1_22316, Box* f3_22200, Box* dz_22192, Box* c2_22179, Box* along4_22411, Box* PX_22215, Box* PY_22216, Value world_22181, Box* L5_22237, Box* pale2_22275, Box* smear_22281, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)(a2_24192 = Value(Jmax(num(a2_24192), num(X0_22315->v))));
(void)(b_24193 = Value(Jmin(num(b_24193), num(X1_22316->v))));
if (({ Value t41675 = b_24193; less(t41675, a2_24192, 2); })) {
return undefined;
}
Value zf_24198 = (equal(Value(kindOf(z__24194)), TX(505)) ? z__24194 : Value(function(w2507, "", 0, {z__24194}, 2))); Value z_24199 = ({ const Value t41676[] = {Value((num(({ Value t41677 = a2_24192; add(t41677, b_24193); })) / 2.0))}; call(zf_24198, undefined, t41676, uint32_t(1)); }); Value up6_24200 = up__24195; double m3_24202 = (num(f3_22200->v) / num(add(z_24199, dz_22192->v)));
(void)({ const Value t41678 = c2_22179->v; invoke(t41678, NM(119), SITE(26387), nullptr, uint32_t(0)); });
Value XS_24203 = ({ Value t41679 = a2_24192; f2476(t41679, b_24193, Value(3.0)); }); double n3_24204 = (num(lengthOf(XS_24203, SITE(26388))) - 1.0);
{ double i_24208 = 0.0;
for (; (i_24208 <= n3_24204); (i_24208 = (i_24208 + 1.0))) {
{
Value X_24209 = element(XS_24203, i_24208);
(void)({ const Value t41681 = c2_22179->v; const Value t41682 = element(t41681, (truthy(i_24208) ? TX(257) : TX(258))); ({ const Value t41683[] = {f2590(X_24209, ({ const Value t41684[] = {X_24209}; call(zf_24198, undefined, t41684, uint32_t(1)); }), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ double t41689 = (num(({ Value t41687 = ({ const Value t41685 = world_22181; ({ const Value t41686[] = {X_24209}; invoke(t41685, NM(42), SITE(26389), t41686, uint32_t(1)); }); }); add(t41687, Value(f2508(X_24209, up__24195, tip2_24197))); })) - 0.16); f2591(Value(t41689), ({ const Value t41688[] = {X_24209}; call(zf_24198, undefined, t41688, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192); }))}; call(t41682, t41681, t41683, uint32_t(2)); }); });
}
} }
Value steel_24205 = ({ const Value t41690[] = {({ const Value t41691 = L5_22237->v; ({ const Value t41692[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41691, NM(193), SITE(26390), t41692, uint32_t(1)); }); }), pale2_22275->v, Value(0.3)}; call(G.mixc3_2579, undefined, t41690, uint32_t(3)); });
(void)({ Value t41696 = c2_22179->v; ({ const Value t41695 = ({ const Value t41693[] = {({ const Value t41694[] = {steel_24205, G.BLACK8_2658, Value(0.22)}; call(G.mixc3_2579, undefined, t41694, uint32_t(3)); }), alpha_24196}; call(G.css2_2578, undefined, t41693, uint32_t(2)); }); set(t41696, NM(289), t41695, SITE(26391)); t41695; }); });
(void)({ const double t41697 = Jmax(1.2, (0.31 * m3_24202)); set(c2_22179->v, NM(290), Value(t41697), SITE(26392)); t41697; });
(void)({ const Value t41698 = c2_22179->v; invoke(t41698, NM(291), SITE(26393), nullptr, uint32_t(0)); });
if ((m3_24202 > 5.0)) {
{
(void)({ Value t41701 = c2_22179->v; ({ const Value t41700 = ({ const Value t41699[] = {steel_24205, alpha_24196}; call(G.css2_2578, undefined, t41699, uint32_t(2)); }); set(t41701, NM(289), t41700, SITE(26394)); t41700; }); });
(void)({ const Value t41702 = c2_22179->v; invoke(t41702, NM(35), SITE(26395), nullptr, uint32_t(0)); });
for (Walk t41703(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41703.next();) { const Value t41704 = listOf(t41703.now()); Value e_24210 = element(t41704, 0.0); Value w2_24211 = element(t41704, 1.0);
{
(void)({ const Value t41705 = c2_22179->v; ({ const Value t41706[] = {Value(0.0), Value((num(e_24210) * m3_24202))}; invoke(t41705, NM(187), SITE(26396), t41706, uint32_t(2)); }); });
(void)({ Value t41708 = c2_22179->v; ({ const double t41707 = (num(w2_24211) * m3_24202); set(t41708, NM(290), Value(t41707), SITE(26397)); t41707; }); });
(void)({ const Value t41709 = c2_22179->v; invoke(t41709, NM(291), SITE(26398), nullptr, uint32_t(0)); });
(void)({ const Value t41710 = c2_22179->v; ({ const Value t41711[] = {Value(0.0), Value(((-num(e_24210)) * m3_24202))}; invoke(t41710, NM(187), SITE(26399), t41711, uint32_t(2)); }); });
}
}
(void)({ const Value t41712 = c2_22179->v; invoke(t41712, NM(40), SITE(26400), nullptr, uint32_t(0)); });
}
}
double fade2_24206 = (1.0 - num(({ const Value t41713[] = {Value((num(smear_22281->v) / 2.2))}; call(G.clamp4_264, undefined, t41713, uint32_t(1)); })));
if ((fade2_24206 > 0.03)) {
{
(void)({ const Value t41714 = c2_22179->v; invoke(t41714, NM(119), SITE(26401), nullptr, uint32_t(0)); });
{ double X_24212 = (std::ceil((num(a2_24192) / 4.0)) * 4.0);
for (; ({ double t41716 = X_24212; less(Value(t41716), b_24193, 0); }); (void)(X_24212 = (X_24212 + 4.0))) {
{
Value H7_24213 = ({ const Value t41717 = world_22181; ({ const Value t41718[] = {Value(X_24212)}; invoke(t41717, NM(42), SITE(26402), t41718, uint32_t(1)); }); }); Value x_24214 = ({ double t41720 = X_24212; f2590(Value(t41720), ({ const Value t41719[] = {Value(X_24212)}; call(zf_24198, undefined, t41719, uint32_t(1)); }), carX_22210, s2_22202, f3_22200, dz_22192); });
(void)({ const Value t41721 = c2_22179->v; ({ const Value t41722[] = {x_24214, Value(f2591(H7_24213, ({ const Value t41723[] = {Value(X_24212)}; call(zf_24198, undefined, t41723, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41721, NM(326), SITE(26403), t41722, uint32_t(2)); }); });
(void)({ const Value t41724 = c2_22179->v; ({ const Value t41725[] = {x_24214, Value(({ Value t41727 = add(H7_24213, Value(Jmax(0.0, f2508(Value(X_24212), up__24195, tip2_24197)))); f2591(t41727, ({ const Value t41726[] = {Value(X_24212)}; call(zf_24198, undefined, t41726, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41724, NM(276), SITE(26404), t41725, uint32_t(2)); }); });
}
} }
(void)({ Value t41733 = c2_22179->v; ({ const Value t41732 = ({ const Value t41728[] = {({ const Value t41729[] = {({ const Value t41730 = L5_22237->v; ({ const Value t41731[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41730, NM(193), SITE(26405), t41731, uint32_t(1)); }); }), pale2_22275->v, Value(0.25)}; call(G.mixc3_2579, undefined, t41729, uint32_t(3)); }), Value((num(alpha_24196) * fade2_24206))}; call(G.css2_2578, undefined, t41728, uint32_t(2)); }); set(t41733, NM(289), t41732, SITE(26406)); t41732; }); });
(void)({ const double t41734 = Jmax(0.8, (0.1 * m3_24202)); set(c2_22179->v, NM(290), Value(t41734), SITE(26407)); t41734; });
(void)({ const Value t41735 = c2_22179->v; invoke(t41735, NM(291), SITE(26408), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2506(const Call& c) { (void)c; Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22181 = c.fn->held_()[8]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2506(c[0], c[1], c[2], c[3], c[4], c[5], X0_22315, X1_22316, f3_22200, dz_22192, c2_22179, along4_22411, PX_22215, PY_22216, world_22181, L5_22237, pale2_22275, smear_22281, carX_22210, s2_22202, yh_22212, H0_22209)); }
// street9 86069
Value f2528(Value t_24341, Box* near14_22331, Box* X0_22315, Box* X1_22316, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Value world_22181, Box* L5_22237, Box* glare2_22254, Box* thick_22256, Box* line10_22276, Box* c2_22179, Box* mo_22186, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
{ Box* X_24342 = box(Value((std::ceil((({ Value t42050 = ({ const Value t42049[] = {t_24341, near14_22331->v, Value(20.0)}; call(G.begins_998, undefined, t42049, uint32_t(3)); }); Jmax(num(t42050), (num(X0_22315->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t42048 = false;; t42048 = true) { if (t42048) { X_24342 = box(X_24342->v); (void)(X_24342->v = add(X_24342->v, Value(35.0)));
 } if (!({ Value t42052 = X_24342->v; less(t42052, Value(({ double t42051 = (num(get(t_24341, NM(101), SITE(26589))) - 20.0); Jmin(t42051, num(add(X1_22316->v, Value(14.0)))); })), 0); })) break;
{
Value z_24343 = add(f2634(X_24342->v, world_22181), Value(1.3)); double m3_24344 = (num(f3_22200->v) / num(add(z_24343, dz_22192->v))); double up6_24345 = 8.0; double soft9_24346 = ((num(smear_22281->v) * m3_24344) * 0.35); double q2_24347 = (1.0 / (1.0 + (soft9_24346 / 14.0)));
if (truthy(({ const Value t42053 = near14_22331->v; ({ const Value t42054[] = {Value(function(w2529, "", 1, {Value(reinterpret_cast<uint64_t>(X_24342), 0)}, 2))}; invoke(t42053, NM(73), SITE(26590), t42054, uint32_t(1)); }); }))) {
continue;
}
Value x_24348 = f2590(X_24342->v, z_24343, carX_22210, s2_22202, f3_22200, dz_22192); double y_24349 = f2591(({ const Value t42055 = world_22181; ({ const Value t42056[] = {X_24342->v}; invoke(t42055, NM(42), SITE(26591), t42056, uint32_t(1)); }); }), z_24343, yh_22212, H0_22209, f3_22200, dz_22192); double top3_24350 = (y_24349 - (up6_24345 * m3_24344));
Value on14_24351 = ({ const Value t42057[] = {L5_22237->v, ({ const Value t42058[] = {get(world_22181, NM(516), SITE(26592)), Value(1400.0), Value(Jround((num(X_24342->v) / 35.0)))}; call(G.hash_268, undefined, t42058, uint32_t(3)); })}; call(G.street_2617, undefined, t42057, uint32_t(2)); }); double fall3_24352 = (num(on14_24351) * (0.12 + (0.88 * num(glare2_22254->v))));
if (less(on14_24351, Value(0.01), 1)) {
{
(void)({ Value t42059 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42060 = G.WARM11_2654; f2270(t42059, x_24348, (top3_24350 + 2.0), y_24349, (0.5 * m3_24344), ((6.0 * m3_24344) + soft9_24346), t42060, (((0.02 + (0.42 * num(thick_22256->v))) * fall3_24352) * q2_24347)); });
}
}
(void)({ Value t42064 = c2_22179->v; ({ const Value t42063 = ({ const Value t42061[] = {({ const Value t42062[] = {line10_22276->v, G.WHITE10_2655, Value(0.15)}; call(G.mixc3_2579, undefined, t42062, uint32_t(3)); }), Value((0.8 * q2_24347))}; call(G.css2_2578, undefined, t42061, uint32_t(2)); }); set(t42064, NM(289), t42063, SITE(26593)); t42063; }); });
(void)({ const double t42065 = (1.5 + (soft9_24346 * 0.3)); set(c2_22179->v, NM(290), Value(t42065), SITE(26594)); t42065; });
(void)({ const Value t42066 = c2_22179->v; invoke(t42066, NM(119), SITE(26595), nullptr, uint32_t(0)); });
(void)({ const Value t42067 = c2_22179->v; ({ const Value t42068[] = {x_24348, Value(y_24349)}; invoke(t42067, NM(326), SITE(26596), t42068, uint32_t(2)); }); });
(void)({ const Value t42069 = c2_22179->v; ({ const Value t42070[] = {x_24348, Value((top3_24350 + 1.0))}; invoke(t42069, NM(276), SITE(26597), t42070, uint32_t(2)); }); });
(void)({ const Value t42071 = c2_22179->v; invoke(t42071, NM(291), SITE(26598), nullptr, uint32_t(0)); });
(void)({ Value t42077 = c2_22179->v; ({ const Value t42076 = ({ const Value t42072[] = {({ const Value t42073[] = {line10_22276->v, ({ const Value t42074[] = {G.WARM11_2654, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42074, uint32_t(3)); }), on14_24351}; call(G.mixc3_2579, undefined, t42073, uint32_t(3)); }), ({ const Value t42075[] = {Value(q2_24347), Value((0.45 + (0.55 * q2_24347))), on14_24351}; call(G.mix3_265, undefined, t42075, uint32_t(3)); })}; call(G.css2_2578, undefined, t42072, uint32_t(2)); }); set(t42077, NM(27), t42076, SITE(26599)); t42076; }); });
(void)({ const Value t42078 = c2_22179->v; ({ const Value t42079[] = {Value(((num(x_24348) - (0.7 * m3_24344)) - (soft9_24346 / 2.0))), Value(top3_24350), Value(((1.4 * m3_24344) + soft9_24346)), Value(2.4)}; invoke(t42078, NM(46), SITE(26600), t42079, uint32_t(4)); }); });
if (less(on14_24351, Value(0.01), 1)) {
(void)({ Value t42080 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2269(t42080, x_24348, top3_24350, (7.0 * m3_24344), G.WARM11_2654, ((0.75 * fall3_24352) * q2_24347)); });
}
if (less(on14_24351, Value(0.05), 1)) {
(void)({ Value t42082; t42082 = ({ const Value t42083 = mo_22186->v; if (t42083.none()) goto L42081; ({ const Value t42084[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), x_24348, Value((top3_24350 + 1.2)), Value(m3_24344), G.WARM11_2654, on14_24351}; invoke(t42083, NM(133), SITE(26601), t42084, uint32_t(6)); }); }); L42081: t42082; });
}
}
} }
return undefined;
}
// function 82863
Value w2642(const Call& c) { (void)c;   Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24991 = c[0]; 
return Value(((equal(get(i_24991, NM(83), SITE(27495)), TX(592)) && less(get(i_24991, NM(103), SITE(27496)), X1_22316->v, 0)) && less(get(i_24991, NM(101), SITE(27497)), X0_22315->v, 1)));
}
// own10 83049
Value f2670(Value k2_25101, Value R6_25060, Box* land3_22197, Box* n3_25054, Box* f3_22200, double i0_25057) { 
return ({ Value t43650 = get(R6_25060, NM(699), SITE(27580)); element(t43650, ({ const Value t43648 = land3_22197->v; ({ const Value t43649[] = {n3_25054->v, f3_22200->v, add(Value(i0_25057), k2_25101)}; invoke(t43648, NM(1502), SITE(27581), t43649, uint32_t(3)); }); })); });
}
// function 86443
Value w2703(const Call& c) { (void)c;   const Value world_22181 = c.fn->held_()[0]; const Value g_25265 = c.fn->held_()[1]; const Value st6_22182 = c.fn->held_()[2]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22180 = c.fn->held_()[11]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43745; t43745 = ({ const Value t43746 = get(world_22181, NM(104), SITE(27623)); const Value t43747 = get(t43746, NM(1506), SITE(27624)); if (t43747.none()) goto L43744; ({ const Value t43748[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), g_25265, Value(true)}; call(t43747, t43746, t43748, uint32_t(3)); }); }); L43744: t43745; });
}
// function 86461
Value w2707(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22181 = c.fn->held_()[2]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25271 = c[0]; Value z_25272 = c[1]; 
return listed({f2590(s3_25271, z_25272, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ const Value t43762 = world_22181; ({ const Value t43763[] = {s3_25271}; invoke(t43762, NM(42), SITE(27627), t43763, uint32_t(1)); }); }), z_25272, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// r4 90353
Value f2793(double e_25779, Value sd_25762, Value n3_25749, Box* i_25769) { Globals& G = *now_; 
return ({ const Value t44846[] = {sd_25762, Value(((1700.0 + (num(n3_25749) * 20.0)) + e_25779)), i_25769->v}; call(G.hash_268, undefined, t44846, uint32_t(3)); });
}
// to2 91929
Value f2842(Value q2_26113, Value w_26114, double bare6_26111) { 
return ({ const Value t45601 = q2_26113; ({ const Value t45602[] = {Value(function(w2843, "", 2, {w_26114, Value(bare6_26111)}, 2))}; invoke(t45601, NM(16), SITE(28893), t45602, uint32_t(1)); }); });
}
// graze 98299
Value f3002(Value K2_27230, Value q2_27231, Value T6_27232, Value kind3_27233, Value n3_27234, double wide4_27235, Value o_27236) { Globals& G = *now_; if (missing(o_27236)) o_27236 = Value(object()); 
double dir_27237 = (less(({ const Value t47961 = T6_27232; ({ const Value t47962[] = {Value(31.0)}; invoke(t47961, NM(61), SITE(30299), t47962, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27238 = box(Value(0.0));
for (bool t47963 = false;; t47963 = true) { if (t47963) { j_27238 = box(j_27238->v); (j_27238->v = Value((num(j_27238->v) + 1.0)));
 } if (!less(j_27238->v, n3_27234, 0)) break;
{
Value r4_27239 = Value(function(w3003, "r4", 1, {q2_27231, Value(reinterpret_cast<uint64_t>(j_27238), 0)}, 2)); Value k_27240 = (truthy(({ const Value t47965 = global(NM(122), SITE(30301)); ({ const Value t47966[] = {kind3_27233}; invoke(t47965, NM(773), SITE(30302), t47966, uint32_t(1)); }); })) ? element(kind3_27233, ({ Value t47964 = j_27238->v; Jmod(num(t47964), num(lengthOf(kind3_27233, SITE(30300)))); })) : kind3_27233); Value X0_27241 = ({ Value t47968 = ({ Value t47967 = get(q2_27231, NM(103), SITE(30303)); add(t47967, Value((((num(add(j_27238->v, Value(0.5))) / num(n3_27234)) - 0.5) * wide4_27235))); }); add(t47968, Value(((((num(f3003(Value(1.0), q2_27231, j_27238)) - 0.5) * wide4_27235) / num(n3_27234)) * 0.7))); }); Value z_27242 = ({ Value t47970 = get(q2_27231, NM(522), SITE(30304)); add(t47970, Value(({ double t47969 = (num(f3003(Value(2.0), q2_27231, j_27238)) - 0.5); (t47969 * (less(get(q2_27231, NM(522), SITE(30306)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27231, NM(522), SITE(30305))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27243 = (13.0 + (12.0 * num(f3003(Value(3.0), q2_27231, j_27238)))); Value u_27244 = ({ double t47971 = (num(get(K2_27230, NM(507), SITE(30307))) / P15_27243); add(Value(t47971), f3003(Value(4.0), q2_27231, j_27238)); }); double i_27245 = std::floor(num(u_27244)); double t_27246 = (num(u_27244) - i_27245); double W9_27247 = 0.34; Value st6_27248 = ({ const Value t47972 = get(o_27236, NM(655), SITE(30308)); !t47972.none() ? t47972 : Value(2.4); }); double dn_27249 = ((Jmod(i_27245, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27250 = ({ double t47973 = (((Jmod(i_27245, 8.0) < 4.0) ? Jmod(i_27245, 8.0) : (8.0 - Jmod(i_27245, 8.0))) * num(st6_27248)); (t47973 - (2.0 * num(st6_27248))); }); Value go4_27251 = ({ const Value t47974[] = {Value(t_27246), Value(0.0), Value(W9_27247)}; call(G.ease_267, undefined, t47974, uint32_t(3)); }); Value X_27252 = add(X0_27241, Value((dir_27237 * (base11_27250 + ((dn_27249 * num(go4_27251)) * num(st6_27248)))))); bool on14_27253 = (t_27246 < W9_27247);
double d_27254 = ((dir_27237 * dn_27249) * ((less(f3003(Value(5.0), q2_27231, j_27238), Value(0.22), 0) && !truthy(get(o_27236, NM(1670), SITE(30309)))) ? (-1.0) : 1.0)); bool back6_27255 = !(d_27254 == (dir_27237 * dn_27249));
if (!truthy(({ const Value t47975[] = {K2_27230, X_27252, z_27242}; call(G.sees_3124, undefined, t47975, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47976 = K2_27230; ({ const Value t47977[] = {k_27240, X_27252, z_27242, ({ Obj* t47978 = object(6); t47978->put(NM(370), Value(d_27254)); t47978->put(NM(784), (on14_27253 ? Value(((num(go4_27251) * num(st6_27248)) * (back6_27255 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47978->put(NM(1006), Value((on14_27253 ? 0.12 : (truthy(get(o_27236, NM(145), SITE(30310))) ? 0.0 : (less(f3003(Value((6.0 + Jmod(i_27245, 5.0))), q2_27231, j_27238), Value(0.72), 0) ? ({ Value t47981 = ({ const Value t47979[] = {Value(t_27246), Value(W9_27247), Value((W9_27247 + 0.14))}; call(G.ease_267, undefined, t47979, uint32_t(3)); }); (num(t47981) * num(({ const Value t47980[] = {Value(t_27246), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47980, uint32_t(3)); }))); }) : 0.06))))); t47978->put(NM(999), Value(({ double t47982 = (num(get(K2_27230, NM(507), SITE(30311))) * 1.3); (t47982 + (num(j_27238->v) * 2.0)); }))); t47978->put(NM(152), Value(({ Value t47986 = ({ const Value t47983 = get(o_27236, NM(152), SITE(30312)); truthy(t47983) ? t47983 : Value(1.0); }); (num(t47986) * (({ Value t47985 = f3003(Value(9.0), q2_27231, j_27238); less(t47985, ({ const Value t47984 = get(o_27236, NM(1065), SITE(30313)); !t47984.none() ? t47984 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f3003(Value(10.0), q2_27231, j_27238)))))); }))); copyInto(t47978, ({ const Value t47992 = ({ Value t47988; t47988 = ({ const Value t47989 = o_27236; const Value t47990 = get(t47989, NM(1179), SITE(30314)); if (t47990.none()) goto L47987; ({ const Value t47991[] = {j_27238->v, r4_27239}; call(t47990, t47989, t47991, uint32_t(2)); }); }); L47987: t47988; }); truthy(t47992) ? t47992 : Value(object()); })); Value{t47978}; })}; invoke(t47976, NM(1161), SITE(30315), t47977, uint32_t(4)); }); });
}
} }
return undefined;
}
// water2 99782
Value f3034(Value K2_27414) { Globals& G = *now_; 
const Value t48379 = K2_27414; needObject(t48379); Value c2_27415 = get(t48379, NM(186), SITE(30547)); Value css12_27416 = get(t48379, NM(479), SITE(30548)); Value mixc18_27417 = get(t48379, NM(480), SITE(30549)); Value L5_27418 = get(t48379, NM(207), SITE(30550)); Value PX_27419 = get(t48379, NM(523), SITE(30551)); Value PY_27420 = get(t48379, NM(524), SITE(30552)); Value f3_27421 = get(t48379, NM(116), SITE(30553)); Value dz_27422 = get(t48379, NM(517), SITE(30554)); Value box11_27423 = get(t48379, NM(488), SITE(30555)); Value right3_27424 = get(t48379, NM(526), SITE(30556)); Value world_27425 = get(t48379, NM(515), SITE(30557)); Value tone3_27426 = get(t48379, NM(372), SITE(30558)); Value sd_27427 = get(world_27425, NM(516), SITE(30559)); Value top3_27429 = Value(array()); double step5_27430 = 12.0;
bool any2_27431 = false;
{ double x_27444 = (num(get(box11_27423, NM(7), SITE(30560))) - 6.0);
for (; ({ double t48381 = x_27444; less(Value(t48381), add(add(right3_27424, Value(6.0)), Value(step5_27430)), 2); }); (void)(x_27444 = (x_27444 + step5_27430))) {
{
Value zf_27445 = Value(330.0); Value X_27446 = Value(0.0);
{ double e_27447 = 0.0;
for (; (e_27447 < 3.0); (e_27447 = (e_27447 + 1.0))) {
{
(void)(X_27446 = ({ Value t48386 = get(K2_27414, NM(103), SITE(30561)); add(t48386, Value((({ double t48385 = ({ double t48384 = x_27444; (t48384 - num(({ const Value t48383[] = {get(K2_27414, NM(103), SITE(30562)), Value(30.0)}; call(PX_27419, undefined, t48383, uint32_t(2)); }))); }); (t48385 * num(add(zf_27445, dz_27422))); }) / num(f3_27421)))); }));
(void)(zf_27445 = element(f3035(X_27446, sd_27427, world_27425), 1.0));
}
} }
if (less(zf_27445, Value(100.0), 1)) {
(void)(any2_27431 = true);
}
(void)({ const Value t48387 = top3_27429; ({ const Value t48388[] = {listed({Value(x_27444), ({ const Value t48389[] = {Value(G.RIVER2_3150), zf_27445}; call(PY_27420, undefined, t48389, uint32_t(2)); }), X_27446, zf_27445})}; invoke(t48387, NM(2), SITE(30563), t48388, uint32_t(1)); }); });
}
} }
if (!any2_27431) {
return undefined;
}
Value y12_27432 = ({ const Value t48390[] = {Value(G.RIVER2_3150), Value(74.0)}; call(PY_27420, undefined, t48390, uint32_t(2)); }); double y02_27433 = num(({ const Value t48391 = global(NM(14), SITE(30564)); ({ Arr* t48392 = array(1); spread(t48392, ({ const Value t48393 = top3_27429; ({ const Value t48394[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t48393, NM(16), SITE(30565), t48394, uint32_t(1)); }); })); const Value t48392r = invoke(t48391, NM(134), SITE(30566), t48392->a, uint32_t(t48392->n)); keep(t48392); t48392r; }); })); Value g_27434 = ({ const Value t48395 = c2_27415; ({ const Value t48396[] = {Value(0.0), Value(y02_27433), Value(0.0), Value(Jmax(num(y12_27432), (y02_27433 + 4.0)))}; invoke(t48395, NM(301), SITE(30567), t48396, uint32_t(4)); }); }); Value trees4_27435 = ({ const Value t48397[] = {({ const Value t48398[] = {Value(480.0), ({ const Value t48399 = L5_27418; ({ const Value t48400[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48399, NM(193), SITE(30568), t48400, uint32_t(1)); }); })}; call(tone3_27426, undefined, t48398, uint32_t(2)); }), get(L5_27418, NM(104), SITE(30569)), Value(0.3)}; call(mixc18_27417, undefined, t48397, uint32_t(3)); }); Value sky3_27436 = ({ const Value t48401[] = {get(L5_27418, NM(13), SITE(30570)), get(L5_27418, NM(506), SITE(30571)), Value(0.6)}; call(mixc18_27417, undefined, t48401, uint32_t(3)); }); Value mud_27437 = ({ const Value t48402[] = {sky3_27436, ({ const Value t48403 = L5_27418; ({ const Value t48404[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48403, NM(193), SITE(30572), t48404, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27417, undefined, t48402, uint32_t(3)); });
(void)({ const Value t48405 = g_27434; ({ const Value t48406[] = {Value(0.0), ({ const Value t48407[] = {({ const Value t48408[] = {trees4_27435, mud_27437, Value(0.2)}; call(mixc18_27417, undefined, t48408, uint32_t(3)); })}; call(css12_27416, undefined, t48407, uint32_t(1)); })}; invoke(t48405, NM(45), SITE(30573), t48406, uint32_t(2)); }); });
(void)({ const Value t48409 = g_27434; ({ const Value t48410[] = {Value(0.22), ({ const Value t48411[] = {({ const Value t48412[] = {trees4_27435, mud_27437, Value(0.75)}; call(mixc18_27417, undefined, t48412, uint32_t(3)); })}; call(css12_27416, undefined, t48411, uint32_t(1)); })}; invoke(t48409, NM(45), SITE(30574), t48410, uint32_t(2)); }); });
(void)({ const Value t48413 = g_27434; ({ const Value t48414[] = {Value(0.7), ({ const Value t48415[] = {mud_27437}; call(css12_27416, undefined, t48415, uint32_t(1)); })}; invoke(t48413, NM(45), SITE(30575), t48414, uint32_t(2)); }); });
(void)({ const Value t48416 = g_27434; ({ const Value t48417[] = {Value(1.0), ({ const Value t48418[] = {({ const Value t48419[] = {mud_27437, get(L5_27418, NM(104), SITE(30576)), Value(0.3)}; call(mixc18_27417, undefined, t48419, uint32_t(3)); })}; call(css12_27416, undefined, t48418, uint32_t(1)); })}; invoke(t48416, NM(45), SITE(30577), t48417, uint32_t(2)); }); });

(void)f3038(c2_27415, top3_27429, y12_27432);
(void)({ const Value t48420 = g_27434; set(c2_27415, NM(27), t48420, SITE(30578)); t48420; });
(void)({ const Value t48421 = c2_27415; invoke(t48421, NM(204), SITE(30579), nullptr, uint32_t(0)); });
(void)f472(K2_27414, 0.7);
(void)({ const Value t48422 = c2_27415; invoke(t48422, NM(35), SITE(30580), nullptr, uint32_t(0)); });
(void)f3038(c2_27415, top3_27429, y12_27432);
(void)({ const Value t48423 = c2_27415; invoke(t48423, NM(121), SITE(30581), nullptr, uint32_t(0)); });
(void)({ const Value t48424 = c2_27415; invoke(t48424, NM(119), SITE(30582), nullptr, uint32_t(0)); });
(void)({ const Value t48425 = top3_27429; ({ const Value t48426[] = {Value(function(w3039, "", 2, {c2_27415}, 2))}; invoke(t48425, NM(21), SITE(30583), t48426, uint32_t(1)); }); });
(void)({ const Value t48431 = ({ const Value t48427[] = {({ const Value t48428[] = {Value(330.0), ({ const Value t48429 = L5_27418; ({ const Value t48430[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48429, NM(193), SITE(30584), t48430, uint32_t(1)); }); })}; call(tone3_27426, undefined, t48428, uint32_t(2)); }), Value(0.8)}; call(css12_27416, undefined, t48427, uint32_t(2)); }); set(c2_27415, NM(289), t48431, SITE(30585)); t48431; });
(void)({ const double t48432 = 2.4; set(c2_27415, NM(290), Value(t48432), SITE(30586)); t48432; });
(void)({ const Value t48433 = c2_27415; invoke(t48433, NM(291), SITE(30587), nullptr, uint32_t(0)); });
{ double j_27454 = std::floor(((num(get(K2_27414, NM(103), SITE(30588))) - 300.0) / 420.0));
for (; ({ double t48435 = j_27454; (t48435 <= (num(add(get(K2_27414, NM(103), SITE(30589)), Value(500.0))) / 420.0)); }); (j_27454 = (j_27454 + 1.0))) {
{
if (less(({ const Value t48436[] = {sd_27427, Value(1840.0), Value(j_27454)}; call(G.hash_268, undefined, t48436, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27455 = (num(({ double t48438 = j_27454; add(Value(t48438), ({ const Value t48437[] = {sd_27427, Value(1841.0), Value(j_27454)}; call(G.hash_268, undefined, t48437, uint32_t(3)); })); })) * 420.0); const Value t48439 = listOf(f3035(Value(X_27455), sd_27427, world_27425)); Value a2_27456 = element(t48439, 0.0); Value b_27457 = element(t48439, 1.0);
if (less(b_27457, Value(200.0), 0)) {
continue;
}
Value z_27458 = ({ const Value t48440[] = {a2_27456, b_27457, Value((0.35 + (0.4 * num(({ const Value t48441[] = {sd_27427, Value(1842.0), Value(j_27454)}; call(G.hash_268, undefined, t48441, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48440, uint32_t(3)); }); double m3_27459 = (num(f3_27421) / num(add(z_27458, dz_27422))); double w_27460 = ((18.0 + (26.0 * num(({ const Value t48442[] = {sd_27427, Value(1843.0), Value(j_27454)}; call(G.hash_268, undefined, t48442, uint32_t(3)); })))) * m3_27459); Value x_27461 = ({ const Value t48443[] = {Value(X_27455), z_27458}; call(PX_27419, undefined, t48443, uint32_t(2)); }); Value y_27462 = ({ const Value t48444[] = {Value(G.RIVER2_3150), z_27458}; call(PY_27420, undefined, t48444, uint32_t(2)); });
(void)({ const Value t48445 = c2_27415; invoke(t48445, NM(119), SITE(30590), nullptr, uint32_t(0)); });
(void)({ const Value t48446 = c2_27415; ({ const Value t48447[] = {x_27461, y_27462, Value(w_27460), Value(Jmax(1.3, (0.9 * m3_27459))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t48446, NM(324), SITE(30591), t48447, uint32_t(7)); }); });
(void)({ const Value t48452 = ({ const Value t48448[] = {({ const Value t48449[] = {z_27458, ({ const Value t48450 = L5_27418; ({ const Value t48451[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48450, NM(193), SITE(30592), t48451, uint32_t(1)); }); })}; call(tone3_27426, undefined, t48449, uint32_t(2)); }), Value(0.95)}; call(css12_27416, undefined, t48448, uint32_t(2)); }); set(c2_27415, NM(27), t48452, SITE(30593)); t48452; });
(void)({ const Value t48453 = c2_27415; invoke(t48453, NM(204), SITE(30594), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48454[] = {K2_27414, made(SHAPE(525), {Value(G.RIVER2_3150), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7376, undefined, t48454, uint32_t(2)); });
(void)({ const Value t48455 = c2_27415; invoke(t48455, NM(40), SITE(30595), nullptr, uint32_t(0)); });
return undefined;
}
// function 99784
Value w3036(const Call& c) { (void)c;     Value q2_27443 = c[0]; 
return Value((truthy(get(q2_27443, NM(676), SITE(30597))) ? 1.0 : 0.0));
}
// function 99935
Value w3049(const Call& c) { (void)c;   const Value c2_27538 = c.fn->held_()[0]; const Value x_27557 = c.fn->held_()[1]; const double m3_27558 = num(c.fn->held_()[2]); const Value PY_27550 = c.fn->held_()[3]; const Value base11_27559 = c.fn->held_()[4]; const double z_27553 = num(c.fn->held_()[5]);  const Value t48744 = listOf(c[0]); Value a2_27568 = element(t48744, 0.0); Value h4_27569 = element(t48744, 1.0); Value i_27570 = c[1]; 
return ({ const Value t48745 = c2_27538; const Value t48746 = element(t48745, (truthy(i_27570) ? TX(257) : TX(258))); ({ const Value t48747[] = {add(x_27557, Value(((num(a2_27568) * 1000.0) * m3_27558))), ({ const Value t48748[] = {add(base11_27559, Value(((num(h4_27569) - 1000.0) * 1.12))), Value(z_27553)}; call(PY_27550, undefined, t48748, uint32_t(2)); })}; call(t48746, t48745, t48747, uint32_t(2)); }); });
}
// paddies 101306
Value f3095(Value K2_27890, Value n3_27891, Value z_27892, Value i0_27893, Value N8_27894, Value x02_27895, Value dx_27896, Value SP_27897, Value Y_27898) { Globals& G = *now_; 
const Value t49309 = K2_27890; needObject(t49309); Value c2_27899 = get(t49309, NM(186), SITE(31138)); Value L5_27900 = get(t49309, NM(207), SITE(31139)); Value css12_27901 = get(t49309, NM(479), SITE(31140)); Value mixc18_27902 = get(t49309, NM(480), SITE(31141)); Value world_27903 = get(t49309, NM(515), SITE(31142)); Value land3_27904 = get(t49309, NM(104), SITE(31143)); Value PX_27905 = get(t49309, NM(523), SITE(31144)); Value PY_27906 = get(t49309, NM(524), SITE(31145)); Value tone3_27907 = get(t49309, NM(372), SITE(31146)); Value W9_27908 = element(G.PLOT_3233, z_27892); Value z2_27909 = ({ const Value t49312 = ({ Value t49310 = G.ROWS5_3192; element(t49310, add(n3_27891, Value(1.0))); }); !t49312.none() ? t49312 : add(({ const Value t49311[] = {get(K2_27890, NM(515), SITE(31147)), get(K2_27890, NM(103), SITE(31148)), Value((-1.0))}; call(G.tarAt_1495, undefined, t49311, uint32_t(3)); }), Value(4.5)); }); Value sd_27910 = get(world_27903, NM(516), SITE(31149)); Value d0_27911 = ({ const Value t49313[] = {K2_27890}; call(G.dayOf_3196, undefined, t49313, uint32_t(1)); }); double dx2_27912 = ({ double t49314 = (num(get(K2_27890, NM(1598), SITE(31150))) * num(z2_27909)); (t49314 / num(get(K2_27890, NM(116), SITE(31151)))); }); Value bunds_27915 = Value(array()); Value row9_27916 = Value(object()); double m3_27917 = ({ Value t49315 = get(K2_27890, NM(116), SITE(31152)); (num(t49315) / num(add(z2_27909, get(K2_27890, NM(517), SITE(31153))))); });
{ Box* i_27923 = box(Value((std::floor(((num(i0_27893) * num(dx_27896)) / num(W9_27908))) - 1.0))); double b_27924 = (std::ceil(((num(add(i0_27893, N8_27894)) * num(dx_27896)) / num(W9_27908))) + 1.0);
for (bool t49316 = false;; t49316 = true) { if (t49316) { i_27923 = box(i_27923->v); (i_27923->v = Value((num(i_27923->v) + 1.0)));
 } if (!less(i_27923->v, Value(b_27924), 2)) break;
{
double X_27926 = (num(({ Value t49317 = i_27923->v; add(t49317, Value((0.22 * num(f3098(9.0, sd_27910, i_27923, n3_27891))))); })) * num(W9_27908)); double xb_27927 = (num(({ Value t49319 = add(i_27923->v, Value(1.0)); add(t49319, Value((0.22 * num(({ const Value t49318[] = {sd_27910, Value(1409.0), add(i_27923->v, Value(1.0)), n3_27891}; call(G.hash_268, undefined, t49318, uint32_t(4)); }))))); })) * num(W9_27908));
if (((less(({ const Value t49320 = world_27903; ({ const Value t49321[] = {Value(((X_27926 + xb_27927) / 2.0)), Value(function(w3099, "", 1, {}, 2))}; invoke(t49320, NM(267), SITE(31154), t49321, uint32_t(2)); }); }), Value(0.75), 0) || less(f3098(0.0, sd_27910, i_27923, n3_27891), Value(0.93), 1)) || less(({ const Value t49322 = land3_27904; ({ const Value t49323[] = {Value(X_27926), z_27892}; invoke(t49322, NM(531), SITE(31155), t49323, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27928 = ({ const Value t49324[] = {Value(X_27926), z_27892}; call(PX_27905, undefined, t49324, uint32_t(2)); }); Value r12_27929 = ({ const Value t49325[] = {Value(xb_27927), z_27892}; call(PX_27905, undefined, t49325, uint32_t(2)); }); Value l2_27930 = ({ const Value t49326[] = {Value(X_27926), z2_27909}; call(PX_27905, undefined, t49326, uint32_t(2)); }); Value r22_27931 = ({ const Value t49327[] = {Value(xb_27927), z2_27909}; call(PX_27905, undefined, t49327, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27929), num(r22_27931))), get(get(K2_27890, NM(488), SITE(31156)), NM(7), SITE(31157)), 0) || less(Value(Jmin(num(l1_27928), num(l2_27930))), get(K2_27890, NM(526), SITE(31158)), 1))) {
continue;
}
Value ya_27932 = f3096(X_27926, dx_27896, i0_27893, N8_27894, Y_27898); Value yb_27933 = f3096(xb_27927, dx_27896, i0_27893, N8_27894, Y_27898); Value yc_27934 = f3097(X_27926, PY_27906, n3_27891, land3_27904, K2_27890, dx2_27912, z2_27909); Value yd_27935 = f3097(xb_27927, PY_27906, n3_27891, land3_27904, K2_27890, dx2_27912, z2_27909);
if ((less(yc_27934, add(ya_27932, Value(0.8)), 0) && less(yd_27935, add(yb_27933, Value(0.8)), 0))) {
continue;
}
const Value t49328 = listOf(f3094(add(d0_27911, Value(((num(f3098(1.0, sd_27910, i_27923, n3_27891)) - 0.5) * 34.0))), undefined)); Value k_27936 = element(t49328, 0.0); Value u_27937 = element(t49328, 1.0);
bool wet7_27940 = ((equal(k_27936, TX(634)) || equal(k_27936, TX(50))) || ((equal(k_27936, TX(2183)) && less(get(get(K2_27890, NM(504), SITE(31159)), NM(729), SITE(31160)), Value(0.4), 1)) && less(f3098(2.0, sd_27910, i_27923, n3_27891), Value(0.6), 0)));
(void)f3101(0.0, 1.0, 0.0, 1.0, c2_27899, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935);
if (wet7_27940) {
{
(void)({ const Value t49330 = ({ const Value t49329[] = {K2_27890}; call(G.sheen_3232, undefined, t49329, uint32_t(1)); }); set(c2_27899, NM(27), t49330, SITE(31161)); t49330; });
(void)({ const Value t49331[] = {Value(function(w3102, "", 0, {c2_27899}, 2))}; call(G.plain2_1077, undefined, t49331, uint32_t(1)); });
if (equal(k_27936, TX(50))) {
{
(void)({ const Value t49336 = ({ const Value t49332[] = {({ const Value t49333[] = {z_27892, ({ const Value t49334 = L5_27900; ({ const Value t49335[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49334, NM(193), SITE(31162), t49335, uint32_t(1)); }); })}; call(tone3_27907, undefined, t49333, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27937))))}; call(css12_27901, undefined, t49332, uint32_t(2)); }); set(c2_27899, NM(27), t49336, SITE(31163)); t49336; });
(void)({ const Value t49337[] = {Value(function(w3103, "", 0, {c2_27899}, 2))}; call(G.plain2_1077, undefined, t49337, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27949 = (equal(k_27936, TX(57)) ? ({ const Value t49338[] = {({ const Value t49339[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27937}; call(mixc18_27902, undefined, t49339, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3098(3.0, sd_27910, i_27923, n3_27891)) * 0.5))}; call(mixc18_27902, undefined, t49338, uint32_t(3)); }) : (equal(k_27936, TX(2182)) ? ({ const Value t49340[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49341[] = {add(u_27937, Value((0.3 * (num(f3098(3.0, sd_27910, i_27923, n3_27891)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49341, uint32_t(3)); })}; call(mixc18_27902, undefined, t49340, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49348 = ({ const Value t49342[] = {({ const Value t49343[] = {z_27892, ({ const Value t49344 = L5_27900; ({ const Value t49345[] = {({ const Value t49346 = K2_27890; ({ const Value t49347[] = {q2_27949}; invoke(t49346, NM(575), SITE(31164), t49347, uint32_t(1)); }); })}; invoke(t49344, NM(193), SITE(31165), t49345, uint32_t(1)); }); })}; call(tone3_27907, undefined, t49343, uint32_t(2)); })}; call(css12_27901, undefined, t49342, uint32_t(1)); }); set(c2_27899, NM(27), t49348, SITE(31166)); t49348; });
(void)({ const Value t49349[] = {Value(function(w3104, "", 0, {c2_27899}, 2))}; call(G.plain2_1077, undefined, t49349, uint32_t(1)); });
}
}
if ((less(z_27892, Value(260.0), 2) && less(get(L5_27900, NM(502), SITE(31167)), Value(0.05), 1))) {
{
Value e1_27950 = ({ const Value t49350[] = {Value(Jround(({ double t49351 = (num(r22_27931) - num(l2_27930)); (t49351 / (equal(k_27936, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49350, uint32_t(3)); }); Value col_27951 = (equal(k_27936, TX(50)) ? ({ const Value t49352 = L5_27900; ({ const Value t49353[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49352, NM(193), SITE(31168), t49353, uint32_t(1)); }); }) : (equal(k_27936, TX(634)) ? ({ const Value t49354 = L5_27900; ({ const Value t49355[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49354, NM(193), SITE(31169), t49355, uint32_t(1)); }); }) : (equal(k_27936, TX(2183)) ? ({ const Value t49356 = L5_27900; ({ const Value t49357[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49356, NM(193), SITE(31170), t49357, uint32_t(1)); }); }) : (equal(k_27936, TX(2182)) ? ({ const Value t49358 = L5_27900; ({ const Value t49359[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49358, NM(193), SITE(31171), t49359, uint32_t(1)); }); }) : ({ const Value t49360 = L5_27900; ({ const Value t49361[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49360, NM(193), SITE(31172), t49361, uint32_t(1)); }); }))))); Value key7_27952 = k_27936;
Value G23_27953 = ({ const Value t49363 = row9_27916; const Value t49364 = key7_27952; Value t49362 = element(t49363, t49364); if (!truthy(t49362)) { t49362 = made(SHAPE(529), {col_27951, Value(array())}); put(t49363, t49364, t49362); } t49362; });
{ double e_27954 = 1.0;
for (; less(Value(e_27954), e1_27950, 0); (e_27954 = (e_27954 + 1.0))) {
if ((!equal(k_27936, TX(634)) || (Jmod(e_27954, 4.0) == 0.0))) {
(void)({ const Value t49366 = get(G23_27953, NM(117), SITE(31173)); ({ const Value t49367[] = {listed({f3100((e_27954 / num(e1_27950)), 0.04, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(({ double t49368 = (e_27954 / num(e1_27950)); (t49368 + (0.012 * (num(f3098(4.0, sd_27910, i_27923, n3_27891)) - 0.5))); }), 0.97, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)})}; invoke(t49366, NM(2), SITE(31174), t49367, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49369 = bunds_27915; ({ const Value t49370[] = {listed({f3100(0.0, 0.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(0.0, 1.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)}), listed({f3100(0.0, 1.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(1.0, 1.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)})}; invoke(t49369, NM(2), SITE(31175), t49370, uint32_t(2)); }); });
if ((less(f3098(5.0, sd_27910, i_27923, n3_27891), Value(0.5), 0) && less(z_27892, Value(400.0), 0))) {
(void)({ const Value t49371 = bunds_27915; ({ const Value t49372[] = {listed({f3100(0.0, 0.5, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(1.0, (0.46 + (0.1 * num(f3098(6.0, sd_27910, i_27923, n3_27891)))), l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)})}; invoke(t49371, NM(2), SITE(31176), t49372, uint32_t(1)); }); });
}
}
} }
for (Keys t49373(row9_27916); t49373.next();) { Value k_27955 = t49373.now();
{
Value q2_27956 = element(row9_27916, k_27955);
(void)({ const Value t49374 = c2_27899; invoke(t49374, NM(119), SITE(31177), nullptr, uint32_t(0)); });
for (Walk t49375(get(q2_27956, NM(117), SITE(31178))); t49375.next();) { const Value t49376 = listOf(t49375.now()); Value a2_27957 = element(t49376, 0.0); Value b_27958 = element(t49376, 1.0);
{
(void)({ const Value t49377 = c2_27899; ({ const Value t49378[] = {element(a2_27957, 0.0), element(a2_27957, 1.0)}; invoke(t49377, NM(326), SITE(31179), t49378, uint32_t(2)); }); });
(void)({ const Value t49379 = c2_27899; ({ const Value t49380[] = {element(b_27958, 0.0), element(b_27958, 1.0)}; invoke(t49379, NM(276), SITE(31180), t49380, uint32_t(2)); }); });
}
}
if (equal(k_27955, TX(50))) {
(void)({ const Value t49381 = c2_27899; ({ const Value t49382[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49381, NM(445), SITE(31181), t49382, uint32_t(1)); }); });
}
(void)({ const Value t49384 = ({ const Value t49383[] = {get(q2_27956, NM(178), SITE(31182)), Value((equal(k_27955, TX(50)) ? 0.8 : 0.3))}; call(css12_27901, undefined, t49383, uint32_t(2)); }); set(c2_27899, NM(289), t49384, SITE(31183)); t49384; });
(void)({ const double t49385 = (equal(k_27955, TX(50)) ? 1.1 : 0.7); set(c2_27899, NM(290), Value(t49385), SITE(31184)); t49385; });
(void)({ const Value t49386 = c2_27899; invoke(t49386, NM(291), SITE(31185), nullptr, uint32_t(0)); });
(void)({ const Value t49387 = c2_27899; ({ const Value t49388[] = {Value(array())}; invoke(t49387, NM(445), SITE(31186), t49388, uint32_t(1)); }); });
}
}
(void)({ const Value t49389 = c2_27899; invoke(t49389, NM(119), SITE(31187), nullptr, uint32_t(0)); });
for (Walk t49390(bunds_27915); t49390.next();) { const Value t49391 = listOf(t49390.now()); Value a2_27959 = element(t49391, 0.0); Value b_27960 = element(t49391, 1.0);
{
(void)({ const Value t49392 = c2_27899; ({ const Value t49393[] = {element(a2_27959, 0.0), element(a2_27959, 1.0)}; invoke(t49392, NM(326), SITE(31188), t49393, uint32_t(2)); }); });
(void)({ const Value t49394 = c2_27899; ({ const Value t49395[] = {element(b_27960, 0.0), element(b_27960, 1.0)}; invoke(t49394, NM(276), SITE(31189), t49395, uint32_t(2)); }); });
}
}
Value w_27918 = ({ const Value t49396[] = {Value((0.34 * m3_27917)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49396, uint32_t(3)); });
(void)({ const Value t49402 = ({ const Value t49397[] = {({ const Value t49398[] = {({ const Value t49399[] = {z_27892, ({ const Value t49400 = L5_27900; ({ const Value t49401[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49400, NM(193), SITE(31190), t49401, uint32_t(1)); }); })}; call(tone3_27907, undefined, t49399, uint32_t(2)); }), get(L5_27900, NM(104), SITE(31191)), Value(0.25)}; call(mixc18_27902, undefined, t49398, uint32_t(3)); }), Value(0.95)}; call(css12_27901, undefined, t49397, uint32_t(2)); }); set(c2_27899, NM(289), t49402, SITE(31192)); t49402; });
(void)({ const Value t49403 = w_27918; set(c2_27899, NM(290), t49403, SITE(31193)); t49403; });
(void)({ const Value t49404 = c2_27899; invoke(t49404, NM(291), SITE(31194), nullptr, uint32_t(0)); });
if (less(z_27892, Value(200.0), 0)) {
{
(void)({ const Value t49406 = ({ const Value t49405[] = {get(K2_27890, NM(49), SITE(31195)), Value(0.22)}; call(css12_27901, undefined, t49405, uint32_t(2)); }); set(c2_27899, NM(289), t49406, SITE(31196)); t49406; });
(void)({ const double t49407 = 0.7; set(c2_27899, NM(290), Value(t49407), SITE(31197)); t49407; });
(void)({ const Value t49408 = c2_27899; invoke(t49408, NM(291), SITE(31198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 101377
Value f3106(double n4_27983, double e_27984, Value o_27966) { Globals& G = *now_; if (missing(e_27984)) e_27984 = 0.0; 
return ({ const Value t49522[] = {get(o_27966, NM(516), SITE(31266)), Value(n4_27983), Value(e_27984)}; call(G.hash_268, undefined, t49522, uint32_t(3)); });
}
// function 105791
Value w3258(const Call& c) { (void)c;   const Value X_29401 = c.fn->held_()[0];  Value q2_29410 = c[0]; 
return Value(((equal(get(q2_29410, NM(83), SITE(32957)), TX(486)) && less(X_29401, get(q2_29410, NM(103), SITE(32958)), 1)) && less(X_29401, get(q2_29410, NM(101), SITE(32959)), 0)));
}
// who 117009
Value w3424(const Call& c) { (void)c;   const Value K2_30885 = c.fn->held_()[0]; const double X_30889 = num(c.fn->held_()[1]); const double z_30890 = num(c.fn->held_()[2]); const Value Q6_30886 = c.fn->held_()[3]; const Value i_30892 = c.fn->held_()[4];  Value k_30903 = c[0]; Value x_30904 = c[1]; Value t55931 = c[2]; if (t55931.undef()) t55931 = Value(object()); Value o_30905 = t55931; Value t55932 = c[3]; if (t55932.undef()) t55932 = Value(0.0); Value up6_30906 = t55932; Value t55933 = c[4]; if (t55933.undef()) t55933 = Value(0.0); Value dz_30907 = t55933; 
Value q2_30908 = ({ Obj* t55934 = object(3); copyInto(t55934, f3460(Value(f3421(k_30903, Q6_30886, i_30892)))); copyInto(t55934, o_30905); t55934->put(NM(80), Value(Jmod(f3421(k_30903, Q6_30886, i_30892), 97.0))); Value{t55934}; });
if ((({ Value t55935 = get(o_30905, NM(152), SITE(34885)); equal(t55935, ({ 0.0; undefined; })); }) && less(get(q2_30908, NM(152), SITE(34886)), Value(0.8), 0))) {
(void)({ const double t55936 = 0.94; set(q2_30908, NM(152), Value(t55936), SITE(34887)); t55936; });
}
(void)({ Value t55938 = add(Value(X_30889), x_30904); double t55939 = (num(add(Value(z_30890), dz_30907)) - 0.15); f3463(K2_30885, t55938, Value(t55939), q2_30908, (num(add(add(({ const Value t55937 = get(o_30905, NM(145), SITE(34888)); truthy(t55937) ? t55937 : Value(0.0); }), up6_30906), Value(0.3))) - 0.3)); });
return undefined;
}
// puffs2 117384
Value f3459(Value K2_31199, double X_31200, double z_31201, Value g_31202, double r4_31203, double seed2_31204) { Globals& G = *now_; 
if (truthy(get(K2_31199, NM(1728), SITE(35312)))) {
return undefined;
}
({ const Value t56572 = G.fumes_3720; const Value t56574 = get(t56572, NM(126), SITE(35313)); const double t56575 = (num(t56574) + 1.0); set(t56572, NM(126), Value(t56575), SITE(35314)); t56575; });
{ double i_31205 = 0.0;
for (; (i_31205 < 4.0); (i_31205 = (i_31205 + 1.0))) {
{
Value u_31206 = ({ Value t56578 = get(K2_31199, NM(507), SITE(35315)); double t56579 = i_31205; f379(t56578, 0.07, t56579, Value(4.0), ({ const Value t56577[] = {Value(seed2_31204), Value(3.0)}; call(G.hash_268, undefined, t56577, uint32_t(2)); })); }); double m3_31207 = ({ Value t56580 = get(K2_31199, NM(116), SITE(35316)); (num(t56580) / num(add(Value(z_31201), get(K2_31199, NM(517), SITE(35317))))); });
(void)({ const Value t56581[] = {K2_31199, ({ const Value t56582 = K2_31199; ({ const Value t56583[] = {Value((X_31200 + ({ double t56585 = (6.0 * num(u_31206)); (t56585 * std::sin(({ double t56584 = i_31205; (t56584 + (num(get(K2_31199, NM(507), SITE(35318))) * 0.1)); }))); }))), Value(z_31201)}; invoke(t56582, NM(523), SITE(35319), t56583, uint32_t(2)); }); }), ({ const Value t56586 = K2_31199; ({ const Value t56587[] = {add(g_31202, Value(((24.0 * num(u_31206)) * r4_31203))), Value(z_31201)}; invoke(t56586, NM(524), SITE(35320), t56587, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31206))) * r4_31203) * m3_31207)), ({ const Value t56588 = K2_31199; ({ const Value t56589[] = {({ const Value t56590 = get(K2_31199, NM(207), SITE(35321)); ({ const Value t56591[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56590, NM(193), SITE(35322), t56591, uint32_t(1)); }); }), get(get(K2_31199, NM(207), SITE(35323)), NM(104), SITE(35324)), Value(0.2)}; invoke(t56588, NM(480), SITE(35325), t56589, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31206)))))}; call(G.glow3_3199, undefined, t56581, uint32_t(6)); });
}
} }
return undefined;
}
// function 118166
Value w3555(const Call& c) { Globals& G = *now_; (void)c;   const double w_31690 = num(c.fn->held_()[0]); const double h4_31691 = num(c.fn->held_()[1]); const double sd_31689 = num(c.fn->held_()[2]);  Value B14_31693 = c[0]; 
return ({ const Value t57809 = G.TOWER2_3665; ({ const Value t57810[] = {B14_31693, Value(w_31690), Value(h4_31691), Value(sd_31689)}; invoke(t57809, NM(500), SITE(36016), t57810, uint32_t(4)); }); });
}
// before 118791
Value w3629(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_32174 = c.fn->held_()[0]; const double v_32171 = num(c.fn->held_()[1]);  Value q2_32175 = c[0]; 
return ({ Obj* t58932 = object(13); copyInto(t58932, q2_32175); t58932->put(NM(683), ({ 0.0; undefined; })); t58932->put(NM(1754), get(q2_32175, NM(547), SITE(36759))); t58932->put(NM(547), ({ const Value t58933[] = {({ const Value t58934[] = {Value((-12.0)), Value(Jmax(num(get(q2_32175, NM(547), SITE(36760))), 34.0)), ({ const Value t58935[] = {get(q2_32175, NM(547), SITE(36761)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58935, uint32_t(3)); })}; call(G.mix3_265, undefined, t58934, uint32_t(3)); }), sun_32174, Value(v_32171)}; call(G.mix3_265, undefined, t58933, uint32_t(3)); })); t58932->put(NM(551), Value((0.9 * v_32171))); t58932->put(NM(612), Value(0.1)); t58932->put(NM(542), Value(0.0)); t58932->put(NM(729), Value(0.0)); t58932->put(NM(1255), Value(0.0)); t58932->put(NM(564), Value(0.0)); t58932->put(NM(227), Value(0.0)); t58932->put(NM(548), ({ const Value t58936[] = {Value(Jmax(num(({ const Value t58937 = get(q2_32175, NM(548), SITE(36762)); truthy(t58937) ? t58937 : Value(0.0); })), 0.85)), Value(0.7), Value(v_32171)}; call(G.mix3_265, undefined, t58936, uint32_t(3)); })); t58932->put(NM(730), get(q2_32175, NM(730), SITE(36763))); Value{t58932}; });
}
// G23 119473
Value f3659(Value X_32482, Value world_32474) { 
return ({ const Value t59569 = world_32474; ({ const Value t59570[] = {X_32482}; invoke(t59569, NM(42), SITE(37163), t59570, uint32_t(1)); }); });
}
// function 120812
Value w3712(const Call& c) { (void)c;   Box* q2_32890 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32891 = c[0]; Value e_32892 = c[1]; 
return listed({Value(((-24.6) + (num(e_32892) * 0.54))), Value(({ double t60527 = (0.02 + (num(q2_32890->v) * 0.035)); (t60527 + (0.012 * std::sin(num(({ double t60526 = (num(e_32892) * 0.9); add(Value(t60526), q2_32890->v); }))))); }))});
}
// mist3 122972
Value f3805(Value K2_33615, Value n3_33616, Value z_33617, Value i0_33618, Value N8_33619, Value x02_33620, Value dx_33621, Value SP_33622, Value Y_33623) { Globals& G = *now_; 
const Value t61971 = K2_33615; needObject(t61971); Value c2_33624 = get(t61971, NM(186), SITE(38581)); Value L5_33625 = get(t61971, NM(207), SITE(38582)); Value css12_33626 = get(t61971, NM(479), SITE(38583)); Value mixc18_33627 = get(t61971, NM(480), SITE(38584)); Value here3_33628 = get(t61971, NM(504), SITE(38585)); Value t_33629 = ({ const Value t61972[] = {K2_33615}; call(G.hourOf_3917, undefined, t61972, uint32_t(1)); }); double dawn_33630 = ({ Value t61975 = ({ const Value t61973[] = {t_33629, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61973, uint32_t(3)); }); (num(t61975) * (1.0 - num(({ const Value t61974[] = {t_33629, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61974, uint32_t(3)); })))); }); Value sd_33631 = get(get(K2_33615, NM(515), SITE(38586)), NM(516), SITE(38587)); double G23_33632 = (num(z_33617) * 0.6); Value T6_33633 = ({ const Value t61976 = K2_33615; ({ const Value t61977[] = {add(TX(2392), n3_33616), Value(1.2)}; invoke(t61976, NM(610), SITE(38588), t61977, uint32_t(2)); }); });
(void)({ const Value t61978 = c2_33624; invoke(t61978, NM(35), SITE(38589), nullptr, uint32_t(0)); });
(void)({ const Value t61982 = ({ const Value t61979[] = {({ const Value t61980[] = {get(L5_33625, NM(506), SITE(38590)), ({ const Value t61981[] = {get(L5_33625, NM(49), SITE(38591)), G.WHITE25_3908, Value((0.8 * num(get(L5_33625, NM(502), SITE(38592)))))}; call(mixc18_33627, undefined, t61981, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33625, NM(502), SITE(38593))))))}; call(mixc18_33627, undefined, t61980, uint32_t(3)); })}; call(css12_33626, undefined, t61979, uint32_t(1)); }); set(c2_33624, NM(27), t61982, SITE(38594)); t61982; });
{ Box* i_33634 = box(Value((std::floor((((num(i0_33618) * num(dx_33621)) - num(T6_33633)) / G23_33632)) - 1.0)));
for (bool t61983 = false;; t61983 = true) { if (t61983) { i_33634 = box(i_33634->v); (i_33634->v = Value((num(i_33634->v) + 1.0)));
 } if (!({ Value t61984 = i_33634->v; less(t61984, Value((std::ceil((((num(add(i0_33618, N8_33619)) * num(dx_33621)) - num(T6_33633)) / G23_33632)) + 1.0)), 2); })) break;
{
Value X_33636 = add(Value((num(({ Value t61985 = i_33634->v; add(t61985, f3806(1.0, sd_33631, n3_33616, i_33634)); })) * G23_33632)), T6_33633); double a2_33637 = ({ double t61992 = ({ double t61991 = ({ Value t61989 = ({ const Value t61986 = get(K2_33615, NM(515), SITE(38595)); ({ const Value t61987[] = {X_33636, Value(function(w3807, "", 1, {}, 2))}; invoke(t61986, NM(267), SITE(38596), t61987, uint32_t(2)); }); }); (num(t61989) * ({ double t61988 = ((0.06 + (0.6 * dawn_33630)) + (0.42 * num(get(here3_33628, NM(729), SITE(38597))))); (t61988 + (0.2 * num(get(here3_33628, NM(551), SITE(38598))))); })); }); (t61991 * ({ double t61990 = (0.4 + (0.6 * num(get(L5_33625, NM(502), SITE(38599))))); (t61990 + (0.2 * num(get(L5_33625, NM(548), SITE(38600))))); })); }); (t61992 - (num(f3806(0.0, sd_33631, n3_33616, i_33634)) * 0.5)); });
if ((a2_33637 < 0.04)) {
continue;
}
Value x_33638 = ({ const Value t61993 = K2_33615; ({ const Value t61994[] = {X_33636, z_33617}; invoke(t61993, NM(523), SITE(38601), t61994, uint32_t(2)); }); }); Value j_33639 = ({ const Value t61995[] = {Value(Jround(((num(x_33638) - num(x02_33620)) / num(SP_33622)))), Value(0.0), Value((num(N8_33619) - 1.0))}; call(G.clamp4_264, undefined, t61995, uint32_t(3)); }); double foot8_33640 = ({ Value t62000 = get(K2_33615, NM(521), SITE(38602)); Jmin(num(t62000), num(({ const Value t61996 = K2_33615; ({ const Value t61997[] = {Value((num(({ const Value t61998 = get(K2_33615, NM(515), SITE(38603)); ({ const Value t61999[] = {X_33636}; invoke(t61998, NM(42), SITE(38604), t61999, uint32_t(1)); }); })) - 1.0)), z_33617}; invoke(t61996, NM(524), SITE(38605), t61997, uint32_t(2)); }); }))); }); Value y_33641 = ({ const Value t62001[] = {Value(foot8_33640), element(Y_33623, j_33639), Value((0.15 + (0.4 * num(f3806(2.0, sd_33631, n3_33616, i_33634)))))}; call(G.mix3_265, undefined, t62001, uint32_t(3)); }); double w_33642 = (50.0 + (100.0 * num(f3806(3.0, sd_33631, n3_33616, i_33634)))); double h4_33643 = (4.0 + (6.0 * num(f3806(4.0, sd_33631, n3_33616, i_33634))));
if ((less(x_33638, Value((num(get(get(K2_33615, NM(488), SITE(38606)), NM(7), SITE(38607))) - w_33642)), 0) || less(x_33638, add(get(K2_33615, NM(526), SITE(38608)), Value(w_33642)), 1))) {
continue;
}
for (Walk t62002(listed({Value(1.0), Value(0.7), Value(0.44)})); t62002.next();) { Value q2_33646 = t62002.now();
{
(void)({ const double t62003 = (Jmin(0.5, a2_33637) * 0.4); set(c2_33624, NM(30), Value(t62003), SITE(38609)); t62003; });
(void)({ const Value t62004 = c2_33624; invoke(t62004, NM(119), SITE(38610), nullptr, uint32_t(0)); });
(void)({ const Value t62005 = c2_33624; ({ const Value t62006[] = {Value((num(x_33638) - (w_33642 * num(q2_33646)))), y_33641}; invoke(t62005, NM(326), SITE(38611), t62006, uint32_t(2)); }); });
(void)({ const Value t62007 = c2_33624; ({ const Value t62008[] = {Value((num(x_33638) - ((w_33642 * 0.5) * num(q2_33646)))), Value((num(y_33641) - ((h4_33643 * num(q2_33646)) * 1.3))), add(x_33638, Value(((w_33642 * 0.1) * num(q2_33646)))), Value((num(y_33641) - (h4_33643 * num(q2_33646)))), add(x_33638, Value((w_33642 * num(q2_33646)))), add(y_33641, Value((h4_33643 * 0.15)))}; invoke(t62007, NM(338), SITE(38612), t62008, uint32_t(6)); }); });
(void)({ const Value t62009 = c2_33624; ({ const Value t62010[] = {add(x_33638, Value(((w_33642 * 0.4) * num(q2_33646)))), add(y_33641, Value(((h4_33643 * 0.7) * num(q2_33646)))), Value((num(x_33638) - ((w_33642 * 0.5) * num(q2_33646)))), add(y_33641, Value(((h4_33643 * 0.6) * num(q2_33646)))), Value((num(x_33638) - (w_33642 * num(q2_33646)))), y_33641}; invoke(t62009, NM(338), SITE(38613), t62010, uint32_t(6)); }); });
(void)({ const Value t62011 = c2_33624; invoke(t62011, NM(204), SITE(38614), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t62012 = c2_33624; invoke(t62012, NM(40), SITE(38615), nullptr, uint32_t(0)); });
return undefined;
}
// function 123246
Value w3828(const Call& c) { (void)c;   const Value c2_33757 = c.fn->held_()[0];   
return ({ const Value t62338 = c2_33757; invoke(t62338, NM(204), SITE(38854), nullptr, uint32_t(0)); });
}
// slimtower 123323
Value f3833(Value K2_33848, double X_33849, double D11_33850) { Globals& G = *now_; if (missing(D11_33850)) D11_33850 = 2500.0; 
const Value t62404 = K2_33848; needObject(t62404); Value L5_33851 = get(t62404, NM(207), SITE(38894)); Value mixc18_33852 = get(t62404, NM(480), SITE(38895)); Value css12_33853 = get(t62404, NM(479), SITE(38896)); Value tone3_33854 = get(t62404, NM(372), SITE(38897)); Value c2_33855 = get(t62404, NM(186), SITE(38898)); double m3_33856 = ({ Value t62405 = get(K2_33848, NM(116), SITE(38899)); (num(t62405) / num(add(Value(D11_33850), get(K2_33848, NM(517), SITE(38900))))); }); Value x_33857 = ({ const Value t62406 = K2_33848; ({ const Value t62407[] = {Value(X_33849), Value(D11_33850)}; invoke(t62406, NM(523), SITE(38901), t62407, uint32_t(2)); }); });
if ((less(x_33857, Value((num(get(get(K2_33848, NM(488), SITE(38902)), NM(7), SITE(38903))) - (60.0 * m3_33856))), 0) || less(x_33857, add(get(K2_33848, NM(526), SITE(38904)), Value((60.0 * m3_33856))), 1))) {
return undefined;
}
Value n3_33858 = ({ const Value t62408[] = {K2_33848}; call(G.eve3_3928, undefined, t62408, uint32_t(1)); }); Value P15_33859 = ({ const Value t62409[] = {K2_33848, x_33857, ({ const Value t62410 = K2_33848; ({ const Value t62411[] = {Value((num(({ const Value t62412 = get(K2_33848, NM(515), SITE(38905)); ({ const Value t62413[] = {Value(X_33849)}; invoke(t62412, NM(42), SITE(38906), t62413, uint32_t(1)); }); })) - 4.0)), Value(D11_33850)}; invoke(t62410, NM(524), SITE(38907), t62411, uint32_t(2)); }); }), Value(m3_33856), TX(308)}; call(G.pen6_3919, undefined, t62409, uint32_t(5)); }); double day17_33860 = double(i32(std::floor(num(({ Value t62414 = get(get(K2_33848, NM(515), SITE(38908)), NM(576), SITE(38909)); add(t62414, Value((num(get(get(K2_33848, NM(268), SITE(38910)), NM(174), SITE(38911))) / 24.0))); })))) & i32(1.0)); Value col_33861 = (truthy(day17_33860) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33862 = ({ const Value t62415[] = {({ const Value t62416[] = {({ const Value t62417[] = {Value(D11_33850), ({ const Value t62418 = L5_33851; ({ const Value t62419[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62418, NM(193), SITE(38912), t62419, uint32_t(1)); }); })}; call(tone3_33854, undefined, t62417, uint32_t(2)); }), get(L5_33851, NM(104), SITE(38913)), Value((0.34 * (1.0 - num(get(L5_33851, NM(502), SITE(38914))))))}; call(mixc18_33852, undefined, t62416, uint32_t(3)); }), col_33861, Value((0.62 * num(n3_33858)))}; call(mixc18_33852, undefined, t62415, uint32_t(3)); }); Value sx_33864 = get(get(get(K2_33848, NM(544), SITE(38915)), NM(501), SITE(38916)), NM(550), SITE(38917)); Value l_33865 = Value(array());
if (less(n3_33858, Value(0.05), 1)) {
(void)({ const Value t62420[] = {K2_33848, x_33857, ({ const Value t62421 = P15_33859; ({ const Value t62422[] = {Value(330.0)}; invoke(t62421, NM(485), SITE(38918), t62422, uint32_t(1)); }); }), Value((230.0 * m3_33856)), col_33861, Value((0.26 * num(n3_33858)))}; call(G.glow3_3199, undefined, t62420, uint32_t(6)); });
}
{ double h4_33870 = 0.0;
for (; (h4_33870 <= 497.0); (void)(h4_33870 = (h4_33870 + 41.4))) {
(void)({ const Value t62424 = l_33865; ({ const Value t62425[] = {listed({Value((-num(f3834(h4_33870)))), Value(h4_33870)})}; invoke(t62424, NM(2), SITE(38919), t62425, uint32_t(1)); }); });
} }
{ double h4_33871 = 497.0;
for (; (h4_33871 >= (-1.0)); (void)(h4_33871 = (h4_33871 - 41.4))) {
(void)({ const Value t62427 = l_33865; ({ const Value t62428[] = {listed({f3834(Jmax(0.0, h4_33871)), Value(h4_33871)})}; invoke(t62427, NM(2), SITE(38920), t62428, uint32_t(1)); }); });
} }
Value g_33866 = ({ const Value t62429 = c2_33855; ({ const Value t62430[] = {Value((num(x_33857) - (26.0 * m3_33856))), Value(0.0), add(x_33857, Value((26.0 * m3_33856))), Value(0.0)}; invoke(t62429, NM(301), SITE(38921), t62430, uint32_t(4)); }); }); double s2_33867 = std::sin((num(sx_33864) - (num(({ const Value t62431 = get(K2_33848, NM(515), SITE(38922)); ({ const Value t62432[] = {get(K2_33848, NM(103), SITE(38923))}; invoke(t62431, NM(669), SITE(38924), t62432, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62433 = g_33866; ({ const Value t62434[] = {Value(((s2_33867 > 0.0) ? 1.0 : 0.0)), ({ const Value t62435[] = {({ const Value t62436[] = {body3_33862, G.WHITE25_3908, Value((0.24 * num(get(L5_33851, NM(502), SITE(38925)))))}; call(mixc18_33852, undefined, t62436, uint32_t(3)); })}; call(css12_33853, undefined, t62435, uint32_t(1)); })}; invoke(t62433, NM(45), SITE(38926), t62434, uint32_t(2)); }); });
(void)({ const Value t62437 = g_33866; ({ const Value t62438[] = {Value(((s2_33867 > 0.0) ? 0.0 : 1.0)), ({ const Value t62439[] = {({ const Value t62440[] = {body3_33862, get(L5_33851, NM(104), SITE(38927)), Value(0.34)}; call(mixc18_33852, undefined, t62440, uint32_t(3)); })}; call(css12_33853, undefined, t62439, uint32_t(1)); })}; invoke(t62437, NM(45), SITE(38928), t62438, uint32_t(2)); }); });
(void)({ const Value t62441 = P15_33859; ({ const Value t62442[] = {l_33865, g_33866, Value(false)}; invoke(t62441, NM(487), SITE(38929), t62442, uint32_t(3)); }); });
Value net5_33868 = Value(array());
{ double h4_33872 = 6.0;
for (; (h4_33872 < 490.0); (void)(h4_33872 = (h4_33872 + 24.0))) {
{
Value a2_33873 = f3834(h4_33872); Value b_33874 = f3834((h4_33872 + 24.0));
(void)({ const Value t62444 = net5_33868; ({ const Value t62445[] = {listed({listed({Value((-num(a2_33873))), Value(h4_33872)}), listed({Value((num(a2_33873) * 0.1)), Value((h4_33872 + 24.0))})}), listed({listed({Value(((-num(a2_33873)) * 0.1)), Value(h4_33872)}), listed({b_33874, Value((h4_33872 + 24.0))})}), listed({listed({a2_33873, Value(h4_33872)}), listed({Value(((-num(a2_33873)) * 0.1)), Value((h4_33872 + 24.0))})}), listed({listed({Value((num(a2_33873) * 0.1)), Value(h4_33872)}), listed({Value((-num(b_33874))), Value((h4_33872 + 24.0))})})}; invoke(t62444, NM(2), SITE(38930), t62445, uint32_t(4)); }); });
}
} }
(void)({ const Value t62446 = P15_33859; ({ const Value t62447[] = {net5_33868, ({ const Value t62448[] = {({ const Value t62449[] = {body3_33862, get(L5_33851, NM(104), SITE(38931)), Value(0.4)}; call(mixc18_33852, undefined, t62449, uint32_t(3)); }), Value(0.5)}; call(css12_33853, undefined, t62448, uint32_t(2)); }), Value(0.55)}; invoke(t62446, NM(210), SITE(38932), t62447, uint32_t(3)); }); });
(void)({ const Value t62450 = P15_33859; ({ const Value t62451[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62452[] = {({ const Value t62453[] = {body3_33862, G.WHITE25_3908, Value((0.3 * num(get(L5_33851, NM(502), SITE(38933)))))}; call(mixc18_33852, undefined, t62453, uint32_t(3)); })}; call(css12_33853, undefined, t62452, uint32_t(1)); }), Value(false)}; invoke(t62450, NM(487), SITE(38934), t62451, uint32_t(3)); }); });
(void)({ const Value t62454 = P15_33859; ({ const Value t62455[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62456[] = {({ const Value t62457[] = {body3_33862, G.WHITE25_3908, Value((0.3 * num(get(L5_33851, NM(502), SITE(38935)))))}; call(mixc18_33852, undefined, t62457, uint32_t(3)); })}; call(css12_33853, undefined, t62456, uint32_t(1)); }), Value(false)}; invoke(t62454, NM(487), SITE(38936), t62455, uint32_t(3)); }); });
(void)({ const Value t62458 = P15_33859; ({ const Value t62459[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62460[] = {({ const Value t62461[] = {({ const Value t62462[] = {({ const Value t62463 = L5_33851; ({ const Value t62464[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62463, NM(193), SITE(38937), t62464, uint32_t(1)); }); }), get(L5_33851, NM(506), SITE(38938)), Value(0.4)}; call(mixc18_33852, undefined, t62462, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33858}; call(mixc18_33852, undefined, t62461, uint32_t(3)); })}; call(css12_33853, undefined, t62460, uint32_t(1)); }), Value(false)}; invoke(t62458, NM(488), SITE(38939), t62459, uint32_t(6)); }); });
(void)({ const Value t62465 = P15_33859; ({ const Value t62466[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62467[] = {({ const Value t62468[] = {body3_33862, get(L5_33851, NM(104), SITE(38940)), Value(0.1)}; call(mixc18_33852, undefined, t62468, uint32_t(3)); })}; call(css12_33853, undefined, t62467, uint32_t(1)); }), Value(false)}; invoke(t62465, NM(487), SITE(38941), t62466, uint32_t(3)); }); });
if (less(n3_33858, Value(0.05), 1)) {
for (Walk t62469(listed({Value(634.0), Value(497.0)})); t62469.next();) { Value h4_33875 = t62469.now();
{
(void)({ const Value t62471 = ({ const Value t62470[] = {G.WHITE25_3908, Value((num(n3_33858) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33848, NM(507), SITE(38942))) * 2.0)), 2.0)))))}; call(css12_33853, undefined, t62470, uint32_t(2)); }); set(c2_33855, NM(27), t62471, SITE(38943)); t62471; });
(void)({ const Value t62472 = c2_33855; ({ const Value t62473[] = {Value((num(x_33857) - 0.9)), Value((num(({ const Value t62474 = P15_33859; ({ const Value t62475[] = {h4_33875}; invoke(t62474, NM(485), SITE(38944), t62475, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62472, NM(46), SITE(38945), t62473, uint32_t(4)); }); });
}
}
}
return undefined;
}
// ok2 123896
bool f3901(Value X_34301, Value K2_34278) { Globals& G = *now_; 
return equal(({ Value t63756; t63756 = ({ const Value t63758 = ({ const Value t63757[] = {K2_34278, X_34301}; call(G.lookAt2_3985, undefined, t63757, uint32_t(2)); }); if (t63758.none()) goto L63755; get(t63758, NM(256), SITE(39446)); }); L63755: t63756; }), TX(2394));
}
// function 124698
Value w3966(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34751 = num(c.fn->held_()[0]); const Value st6_34755 = c.fn->held_()[1]; const Value P15_34750 = c.fn->held_()[2]; const Value K2_34749 = c.fn->held_()[3]; const Value f3_34754 = c.fn->held_()[4];  Value q2_34756 = c[0]; Value e_34757 = c[1]; 
double x_34758 = ((a2_34751 + 1.44) + (num(e_34757) * 0.46)); bool on14_34759 = equal(st6_34755, e_34757);
(void)({ const Value t64896 = P15_34750; ({ const Value t64897[] = {Value(x_34758), Value(5.53), Value(0.16), (on14_34759 ? ({ const Value t64898 = K2_34749; ({ const Value t64899[] = {q2_34756}; invoke(t64898, NM(479), SITE(40016), t64899, uint32_t(1)); }); }) : ({ const Value t64900[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34754, undefined, t64900, uint32_t(1)); })), Value(false)}; invoke(t64896, NM(349), SITE(40017), t64897, uint32_t(5)); }); });
if (on14_34759) {
(void)({ const Value t64901[] = {K2_34749, ({ const Value t64902 = P15_34750; ({ const Value t64903[] = {Value(x_34758)}; invoke(t64902, NM(481), SITE(40018), t64903, uint32_t(1)); }); }), ({ const Value t64904 = P15_34750; ({ const Value t64905[] = {Value(5.53)}; invoke(t64904, NM(485), SITE(40019), t64905, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34750, NM(302), SITE(40020))))), q2_34756, Value((0.25 + (0.4 * num(({ const Value t64906[] = {K2_34749}; call(G.eve3_3928, undefined, t64906, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t64901, uint32_t(6)); });
}
return undefined;
}
// function 129336
Value w4044(const Call& c) { (void)c;   const double n3_35469 = num(c.fn->held_()[0]); const Value top3_35466 = c.fn->held_()[1];  Value __35478 = c[0]; Value i_35479 = c[1]; 
double v_35480 = 1000000000.0;
{ Value e_35481 = i_35479;
for (; ({ Value t66846 = e_35481; less(t66846, add(i_35479, Value(n3_35469)), 0); }); (e_35481 = Value((num(e_35481) + 1.0)))) {
(void)(v_35480 = ({ double t66848 = v_35480; Jmin(t66848, num(element(top3_35466, ({ Value t66847 = e_35481; Jmin(num(t66847), (num(lengthOf(top3_35466, SITE(41032))) - 1.0)); })))); }));
} }
return Value(v_35480);
}
// put7 129826
Value f4111(Value X_36016, Value z_36017, Value side8_36018, Value sc_35997, Value out10_35999) { Globals& G = *now_; 
Value p_36019 = ({ const Value t67587 = sc_35997; ({ const Value t67588[] = {X_36016, out10_35999}; invoke(t67587, NM(178), SITE(41438), t67588, uint32_t(2)); }); }); Value e_36020 = (less(side8_36018, Value(0.0), 0) ? get(p_36019, NM(768), SITE(41439)) : get(p_36019, NM(770), SITE(41440))); double o_36021 = Jmax(num(e_36020), (less(side8_36018, Value(0.0), 0) ? (num(z_36017) - 30.0) : (num(add(e_36020, z_36017)) - 35.6))); Value l_36022 = ({ const Value t67589[] = {p_36019, Value((num(side8_36018) * o_36021))}; call(G.lay3_4171, undefined, t67589, uint32_t(2)); });
return made(SHAPE(662), {({ Value t67590 = get(p_36019, NM(7), SITE(41441)); add(t67590, element(l_36022, 0.0)); }), ({ Value t67591 = get(p_36019, NM(522), SITE(41442)); add(t67591, element(l_36022, 1.0)); }), ({ const Value t67592 = sc_35997; ({ const Value t67593[] = {p_36019, side8_36018, Value(o_36021), X_36016}; invoke(t67592, NM(775), SITE(41443), t67593, uint32_t(4)); }); })});
}
// function 130055
Value w4136(const Call& c) { (void)c;   const Value A3_36220 = c.fn->held_()[0]; const Value N8_36132 = c.fn->held_()[1];  Value l_36221 = c[0]; Value i_36222 = c[1]; 
return ({ const Value t68031 = l_36221; ({ const Value t68032[] = {Value(function(w4137, "", 2, {l_36221, A3_36220, i_36222, N8_36132}, 2))}; invoke(t68031, NM(16), SITE(41764), t68032, uint32_t(1)); }); });
}
// function 130202
Value w4184(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36357 = c[0]; 
return ({ const Value t68268[] = {sc_36278, get(e_36357, NM(1204), SITE(42048))}; call(G.A__4232, undefined, t68268, uint32_t(2)); });
}
// f3 130852
Value f4302(Value c2_37289, double y02_37290, double y12_37291, double k0_37292, double k1_37293, Value H7_37278, double a2_37282, Value p_37269, Value v_37280, double y_37283) { 
return ({ const Value t69723 = H7_37278; ({ const Value t69724[] = {f4301((a2_37282 - k0_37292), y02_37290, p_37269, v_37280, y_37283), f4301((a2_37282 + k0_37292), y02_37290, p_37269, v_37280, y_37283), f4301((a2_37282 + k1_37293), y12_37291, p_37269, v_37280, y_37283), f4301((a2_37282 - k1_37293), y12_37291, p_37269, v_37280, y_37283), c2_37289, Value(3.0)}; invoke(t69723, NM(767), SITE(43033), t69724, uint32_t(6)); }); });
}
// function 132312
Value w4398(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38044 = c[0]; 
return ({ const Value t71380[] = {q2_38044}; call(G.niche_1541, undefined, t71380, uint32_t(1)); });
}
// function 132420
Value w4409(const Call& c) { (void)c;     Value u_38156 = c[0]; 
return u_38156;
}
// layout2 134809
Value f4451(Value site_38535, Value n3_38536, Value s2_38537, Value finish2_38538, double three3_38539) { Globals& G = *now_; if (missing(three3_38539)) three3_38539 = 0.0; 
Value K2_38540 = ({ const Value t71756[] = {n3_38536, s2_38537, site_38535}; construct(G.Kit_4400, t71756, uint32_t(3)); });
(void)({ const double t71757 = three3_38539; set(K2_38540, NM(1850), Value(t71757), SITE(44202)); t71757; });
Value X_38541 = get(K2_38540, NM(481), SITE(44203)); double near14_38542 = (less(X_38541, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71758[] = {Value((num(X_38541) / Jmax(230.0, (num(finish2_38538) * 0.7))))}; call(G.clamp4_264, undefined, t71758, uint32_t(1)); })), 0.8))));
(void)({ const Value t71759 = finish2_38538; set(K2_38540, NM(514), t71759, SITE(44204)); t71759; });
if (less(n3_38536, Value((-2.0)), 0)) {
return K2_38540;
}
if (truthy(get(site_38535, NM(1851), SITE(44205)))) {
{
if (less(X_38541, add(finish2_38538, Value(40.0)), 0)) {
(void)({ const Value t71760 = site_38535; ({ const Value t71761[] = {K2_38540, X_38541, ({ const Value t71762[] = {Value(near14_38542)}; call(G.clamp4_264, undefined, t71762, uint32_t(1)); }), s2_38537}; invoke(t71760, NM(692), SITE(44206), t71761, uint32_t(4)); }); });
}
return K2_38540;
}
}
if (less(X_38541, add(finish2_38538, Value((truthy(get(site_38535, NM(491), SITE(44207))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71763 = K2_38540; ({ const Value t71764[] = {add(X_38541, Value(12.0)), Value(0.0)}; invoke(t71763, NM(81), SITE(44208), t71764, uint32_t(2)); }); });
Value up6_38543 = ({ const Value t71765 = site_38535; ({ const Value t71766[] = {X_38541}; invoke(t71765, NM(145), SITE(44209), t71766, uint32_t(1)); }); });
(void)({ const bool t71767 = equal(up6_38543, TX(2602)); set(K2_38540, NM(137), Value(t71767), SITE(44210)); t71767; });
(void)({ const Value t71768 = G.FENCE_4403; const Value t71769 = element(t71768, up6_38543); ({ const Value t71770[] = {K2_38540, Value((num(X_38541) - 4.0)), add(X_38541, Value(30.0))}; call(t71769, t71768, t71770, uint32_t(3)); }); });
(void)({ const Value t71771 = K2_38540; ({ const Value t71772[] = {X_38541, Value(1.0)}; invoke(t71771, NM(81), SITE(44211), t71772, uint32_t(2)); }); });
if ((less(X_38541, Value((truthy(get(site_38535, NM(491), SITE(44212))) ? (-90.0) : (-40.0))), 1) && less(X_38541, add(finish2_38538, Value((truthy(get(site_38535, NM(491), SITE(44213))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71773 = site_38535; ({ const Value t71774[] = {K2_38540, X_38541, ({ const Value t71775[] = {Value((near14_38542 * (less(X_38541, add(finish2_38538, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71775, uint32_t(1)); }), s2_38537}; invoke(t71773, NM(692), SITE(44214), t71774, uint32_t(4)); }); });
}
}
}
return K2_38540;
}
// tape2 135040
Value f4489(double x_38778, double w_38779, double n3_38780, Value L5_38549, Value R6_38550, Value out10_38548) { 
{ double i_38781 = 0.0;
for (; (i_38781 < 24.0); (i_38781 = (i_38781 + 1.0))) {
{ double j_38782 = 0.0;
for (; (j_38782 < n3_38780); (j_38782 = (j_38782 + 1.0))) {
{
Value o_38783 = add(L5_38549, Value((({ double t72085 = (num(R6_38550) - num(L5_38549)); (t72085 * i_38781); }) / 24.0))); Value e_38784 = add(L5_38549, Value((({ double t72086 = (num(R6_38550) - num(L5_38549)); (t72086 * (i_38781 + 1.0)); }) / 24.0))); double u_38785 = (x_38778 + (j_38782 * w_38779));
(void)({ const Value t72087 = out10_38548; ({ const Value t72088[] = {made(SHAPE(682), {listed({listed({Value(u_38785), o_38783}), listed({Value((u_38785 + w_38779)), o_38783}), listed({Value((u_38785 + w_38779)), e_38784}), listed({Value(u_38785), e_38784})}), (truthy(double(i32(({ double t72089 = i_38781; (t72089 + j_38782); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t72087, NM(2), SITE(44257), t72088, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// H7 135704
Value f4561(double q2_39412, Value up6_39316, Value m3_39319, double o_39408) { 
return ({ const Value t72951[] = {add(m3_39319, Value(f4560(q2_39412))), Value(o_39408)}; call(up6_39316, undefined, t72951, uint32_t(2)); });
}
// function 137908
Value w4619(const Call& c) { (void)c;   const Value w_39716 = c.fn->held_()[0];  Value v_39740 = c[0]; 
return Value(less(v_39740, Value((num(w_39716) * 1.1)), 1));
}
// function 137961
Value w4631(const Call& c) { (void)c;   const Value bb_39797 = c.fn->held_()[0]; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39792 = c.fn->held_()[3]; const Value r5_39786 = c.fn->held_()[4]; const Value rise_39793 = c.fn->held_()[5]; const Value rear2_39795 = c.fn->held_()[6];  Value q3_39810 = c[0]; 
return listed({element(q3_39810, 0.0), element(q3_39810, 1.0), Value(f4629(element(q3_39810, 1.0), B14_39777, D11_39778, o_39792, r5_39786, rise_39793, rear2_39795))});
}
// at_ 138015
double f4651(Value y2_39907, Value p_39883, Value q2_39884) { Globals& G = *now_; 
Value g_39908 = ({ const Value t74248[] = {p_39883, ({ const Value t74249[] = {y2_39907, add(get(q2_39884, NM(368), SITE(45925)), Value(0.02)), Value((num(get(q2_39884, NM(369), SITE(45926))) - 0.02))}; call(G.clamp4_264, undefined, t74249, uint32_t(3)); })}; call(G.span5_4511, undefined, t74248, uint32_t(2)); });
return (truthy(g_39908) ? (({ Value t74250 = element(g_39908, 1.0); (num(t74250) - num(element(g_39908, 0.0))); }) / 2.0) : 0.0);
}
// skin4 138059
Value f4661(Value p_39954, Value b_39955, Value n3_39956, Value c2_39957, Value U2_39755, Box* over25_39783, Value s2_39765, Value f3_39743, Value V5_39747, Box* at19_39771) { Globals& G = *now_; 
Value l_39958 = ({ const Value t74281[] = {p_39954}; call(G.pieces2_4529, undefined, t74281, uint32_t(1)); }); Value gone2_39959 = Value(array());
for (Walk t74282(f4660(b_39955, over25_39783, s2_39765, f3_39743)); t74282.next();) { Value q2_39961 = t74282.now();
{
const Value t74284 = listOf(({ const Value t74283[] = {l_39958, q2_39961}; call(G.without3_4528, undefined, t74283, uint32_t(2)); })); Value a2_39962 = element(t74284, 0.0); Value g_39963 = element(t74284, 1.0);
(void)(l_39958 = a2_39962);
(void)({ const Value t74285 = gone2_39959; ({ Arr* t74286 = array(1); spread(t74286, g_39963); const Value t74286r = invoke(t74285, NM(2), SITE(45950), t74286->a, uint32_t(t74286->n)); keep(t74286); t74286r; }); });
}
}
Value z_39960 = Value(function(w4662, "z", 1, {b_39955}, 2));
for (Walk t74287(l_39958); t74287.next();) { Value q2_39965 = t74287.now();
(void)({ Value t74290 = ({ const Value t74288 = q2_39965; ({ const Value t74289[] = {z_39960}; invoke(t74288, NM(16), SITE(45951), t74289, uint32_t(1)); }); }); f4659(t74290, G.SKIN7_4536, c2_39957, n3_39956, U2_39755, undefined, V5_39747, at19_39771); });
}
for (Walk t74291(gone2_39959); t74291.next();) { Value q2_39966 = t74291.now();
(void)({ Value t74294 = ({ const Value t74292 = q2_39966; ({ const Value t74293[] = {z_39960}; invoke(t74292, NM(16), SITE(45952), t74293, uint32_t(1)); }); }); f4659(t74294, G.PLAIN6_4539, c2_39957, n3_39956, undefined, undefined, V5_39747, at19_39771); });
}
return undefined;
}
// function 138144
Value w4675(const Call& c) { (void)c;     Value v_40049 = c[0]; 
return element(v_40049, 1.0);
}
// root 138234
Value f4692(Value s2_40149) { 
while (truthy(get(s2_40149, NM(176), SITE(46113)))) {
(void)(s2_40149 = get(s2_40149, NM(176), SITE(46114)));
}
return s2_40149;
}
// function 138390
Value w4721(const Call& c) { (void)c;   const double nx_40228 = num(c.fn->held_()[0]); Box* y12_40262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40261 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40258 = c.fn->held_()[3];   
double a2_40298 = nx_40228; double b2_40299 = 0.0; double u_40300 = nx_40228; double v_40301 = 0.0;
double h5_40302 = ({ Value t74756 = y12_40262->v; (num(t74756) - num(y02_40261->v)); });
for (Walk t74757(l_40258); t74757.next();) { Value e_40303 = t74757.now();
{
double x_40304 = Jmod(num(e_40303), nx_40228); double y_40305 = double(i32((num(e_40303) / nx_40228)) | i32(0.0));
if (less(Value(y_40305), add(y02_40261->v, Value((h5_40302 * 0.68))), 1)) {
{
(void)(a2_40298 = Jmin(a2_40298, x_40304));
(void)(b2_40299 = Jmax(b2_40299, (x_40304 + 1.0)));
}
}
if (less(Value(y_40305), add(y02_40261->v, Value((h5_40302 * 0.4))), 0)) {
{
(void)(u_40300 = Jmin(u_40300, x_40304));
(void)(v_40301 = Jmax(v_40301, (x_40304 + 1.0)));
}
}
}
}
return Value(({ double t74760 = ({ double t74758 = b2_40299; (t74758 - a2_40298); }); (t74760 < (0.42 * ({ double t74759 = v_40301; (t74759 - u_40300); }))); }));
}
// at19 138609
Value f4748(Value x_40481, Value b_40482, Value off3_40461, Value sg_40465, Value cols3_40467, Value sc_40457, Value M7_40466, Value out10_40459) { Globals& G = *now_; 
Value p_40483 = f4747(x_40481, cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459); Value o_40484 = ({ const Value t74964[] = {p_40483, ({ Value t74966 = ({ const Value t74965[] = {p_40483}; call(off3_40461, undefined, t74965, uint32_t(1)); }); add(t74966, Value((num(sg_40465) * num(b_40482)))); })}; call(G.lay3_4171, undefined, t74964, uint32_t(2)); });
return listed({({ Value t74967 = get(p_40483, NM(7), SITE(46516)); add(t74967, element(o_40484, 0.0)); }), ({ Value t74968 = get(p_40483, NM(522), SITE(46517)); add(t74968, element(o_40484, 1.0)); })});
}
Value w4748(const Call& c) { (void)c; const Value off3_40461 = c.fn->held_()[0]; const Value sg_40465 = c.fn->held_()[1]; const Value cols3_40467 = c.fn->held_()[2]; const Value sc_40457 = c.fn->held_()[3]; const Value M7_40466 = c.fn->held_()[4]; const Value out10_40459 = c.fn->held_()[5]; return Value(f4748(c[0], c[1], off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, out10_40459)); }
// quad2 140144
Value f4868(double X0_41225, double X1_41226, Value o0_41227, Value o1_41228, double y02_41229, double y12_41230, Value q2_41231, Value d0_41232, Value d1_41233, Value H7_41201, Value mid6_41210, double ca_41208, double sa_41209) { if (missing(d1_41233)) d1_41233 = d0_41232; 
return ({ const Value t76462 = H7_41201; ({ const Value t76463[] = {f4865(X0_41225, o0_41227, y02_41229, d0_41232, mid6_41210, ca_41208, sa_41209), f4865(X0_41225, o1_41228, y02_41229, d0_41232, mid6_41210, ca_41208, sa_41209), f4865(X1_41226, o1_41228, y12_41230, d1_41233, mid6_41210, ca_41208, sa_41209), f4865(X1_41226, o0_41227, y12_41230, d1_41233, mid6_41210, ca_41208, sa_41209), q2_41231, Value(3.0)}; invoke(t76462, NM(767), SITE(47489), t76463, uint32_t(6)); }); });
}
// w 140625
double f4929(double y_41663) { 
return (3.4 - ((2.7 * y_41663) / 30.0));
}
// r4 140979
Value f4998(double e_42105, Value sd_41993, bool swamp2_42097, Value n3_42096, double j_42099) { Globals& G = *now_; 
return ({ const Value t77735[] = {sd_41993, Value((((swamp2_42097 ? 1750.0 : 1730.0) + e_42105) + (num(n3_42096) * 7.0))), Value(j_42099)}; call(G.hash_268, undefined, t77735, uint32_t(3)); });
}
// bare6 144178
double f5028(Value i_42247, Value p_42248, Value least_42249, Value D11_42226) { if (missing(least_42249)) least_42249 = Value(0.16); 
if (less(element(D11_42226, add(i_42247, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42250 = element(D11_42226, i_42247); Value v_42251 = element(D11_42226, add(i_42247, Value(1.0))); Value w_42252 = element(D11_42226, add(i_42247, Value(2.0))); double k_42253 = ({ double t78046 = ({ double t78045 = ({ double t78044 = (num(u_42250) * num(element(p_42248, 0.0))); (t78044 + (num(v_42251) * num(element(p_42248, 1.0)))); }); (t78045 + (num(w_42252) * num(element(p_42248, 2.0)))); }); (t78046 / num(element(p_42248, 3.0))); });
if (less(Value(k_42253), least_42249, 2)) {
return 0.0;
}
double a2_42254 = (num(u_42250) - (k_42253 * num(element(p_42248, 0.0)))); double b_42255 = (num(v_42251) - (k_42253 * num(element(p_42248, 1.0)))); double g_42256 = (num(w_42252) - (k_42253 * num(element(p_42248, 2.0)))); double r4_42257 = (((a2_42254 * a2_42254) + (b_42255 * b_42255)) + (g_42256 * g_42256)); double far8_42258 = (less(least_42249, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42248, 4.0)) * 0.2))); double near14_42259 = (far8_42258 * 0.52);
return ((r4_42257 >= (far8_42258 * far8_42258)) ? 0.0 : ((less(Value(k_42253), add(least_42249, Value(0.16)), 3) ? 1.0 : ((k_42253 - num(least_42249)) / 0.16)) * ((r4_42257 <= (near14_42259 * near14_42259)) ? 1.0 : ((far8_42258 - std::sqrt(r4_42257)) / (far8_42258 - near14_42259)))));
}
// us_ 144868
Value f5151(Value i_42944, Value ring7_42818) { 
return element(element(element(ring7_42818, i_42944), 0.0), 2.0);
}
// soft9 151304
Value f5357(Value l_44288, Value x_44206) { 
{ double n3_44289 = 1.0;
for (; ({ double t81393 = n3_44289; less(Value(t81393), lengthOf(l_44288, SITE(50610)), 0); }); (n3_44289 = (n3_44289 + 1.0))) {
(void)({ const Value t81394 = x_44206; ({ Arr* t81395 = array(3); spread(t81395, element(l_44288, (n3_44289 - 1.0))); t81395->push(Value((num(({ Value t81396 = element(element(l_44288, (n3_44289 - 1.0)), 0.0); add(t81396, element(element(l_44288, n3_44289), 0.0)); })) / 2.0))); t81395->push(Value((num(({ Value t81397 = element(element(l_44288, (n3_44289 - 1.0)), 1.0); add(t81397, element(element(l_44288, n3_44289), 1.0)); })) / 2.0))); const Value t81395r = invoke(t81394, NM(327), SITE(50611), t81395->a, uint32_t(t81395->n)); keep(t81395); t81395r; }); });
} }
(void)({ const Value t81398 = x_44206; ({ Arr* t81399 = array(1); spread(t81399, element(l_44288, (num(lengthOf(l_44288, SITE(50612))) - 1.0))); const Value t81399r = invoke(t81398, NM(276), SITE(50613), t81399->a, uint32_t(t81399->n)); keep(t81399); t81399r; }); });
return undefined;
}
// function 158086
Value w5456(const Call& c) { (void)c;     Value a2_45127 = c[0]; Value b_45128 = c[1]; 
return Value(({ double t83079 = std::fabs((({ Value t83077 = get(a2_45127, NM(2011), SITE(51744)); (num(t83077) / num(get(f5451(get(a2_45127, NM(532), SITE(51745))), NM(2011), SITE(51746)))); }) - 1.0)); (t83079 - std::fabs((({ Value t83078 = get(b_45128, NM(2011), SITE(51747)); (num(t83078) / num(get(f5451(get(b_45128, NM(532), SITE(51748))), NM(2011), SITE(51749)))); }) - 1.0))); }));
}
// amends 171989
Value f5565(Value s2_45787, Value k_45788, Value id_45789, Box* own9_45673, Box* makeCar2_45687, Box* between6_45676, Box* pick7_45677, Box* worth3_45699, Box* stamp3_45672, Box* note2_45665, Box* carName2_45682, Box* low9_45691) { Globals& G = *now_; 
Value D11_45790 = element(G.DOOMED_131, k_45788); Value lost2_45791 = ({ const Value t84206[] = {s2_45787, id_45789}; call(own9_45673->v, undefined, t84206, uint32_t(2)); }); Value was_45792 = ({ const Value t84210 = ({ Value t84208; t84208 = ({ const Value t84209 = lost2_45791; if (t84209.none()) goto L84207; get(t84209, NM(441), SITE(52792)); }); L84207: t84208; }); !t84210.none() ? t84210 : Value(0.0); }); Value n3_45793 = ({ const Value t84211[] = {s2_45787, Value(19.0), Value(0.72)}; call(makeCar2_45687->v, undefined, t84211, uint32_t(3)); });
(void)({ const Value t84212 = global(NM(50), SITE(52793)); ({ const Value t84213[] = {n3_45793, made(SHAPE(840), {Value(Jmax(46.0, num(get(n3_45793, NM(2001), SITE(52794))))), Value(Jmax(40.0, num(get(n3_45793, NM(2008), SITE(52795))))), Value(Jmax(30.0, num(get(n3_45793, NM(2152), SITE(52796))))), Value(Jmax(45.0, num(get(n3_45793, NM(2154), SITE(52797))))), Value(Jmin(num(get(n3_45793, NM(6), SITE(52798))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t84214[] = {s2_45787, Value(0.0), Value(600.0)}; call(between6_45676->v, undefined, t84214, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(841), {TX(3025), Value(true), Value(true), Value(0.3)}), made(SHAPE(841), {TX(1214), Value(true), Value(true), Value(0.5)}), made(SHAPE(838), {({ const Value t84215[] = {s2_45787, listed({TX(3032), TX(3033), TX(3034)})}; call(pick7_45677->v, undefined, t84215, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3035)})}; invoke(t84212, NM(55), SITE(52799), t84213, uint32_t(2)); }); });
(void)({ const double t84216 = 290000.0; set(n3_45793, NM(1313), Value(t84216), SITE(52800)); t84216; });
(void)({ Value t84218 = get(n3_45793, NM(1845), SITE(52803)); ({ const double t84217 = Jmax(35.0, num(get(get(n3_45793, NM(1845), SITE(52801)), NM(12), SITE(52802)))); set(t84218, NM(12), Value(t84217), SITE(52804)); t84217; }); });
{ double g_45794 = 0.0;
for (; ((g_45794 < 12.0) && ({ Value t84221 = ({ const Value t84220[] = {n3_45793}; call(worth3_45699->v, undefined, t84220, uint32_t(1)); }); less(t84221, Value((0.85 * num(was_45792))), 1); })); (g_45794 = (g_45794 + 1.0))) {
{
(void)({ const double t84222 = Jmax(32.0, (num(get(n3_45793, NM(6), SITE(52805))) - 4.0)); set(n3_45793, NM(6), Value(t84222), SITE(52806)); t84222; });
(void)({ const Value t84223 = n3_45793; const Value t84225 = get(t84223, NM(2164), SITE(52807)); const Value t84226 = add(t84225, Value(20000.0)); set(t84223, NM(2164), t84226, SITE(52808)); t84226; });
}
} }
(void)({ const Value t84229 = ({ const Value t84227 = get(s2_45787, NM(1516), SITE(52809)); ({ const Value t84228[] = {Value(function(w5566, "", 1, {id_45789}, 2))}; invoke(t84227, NM(70), SITE(52810), t84228, uint32_t(1)); }); }); set(s2_45787, NM(1516), t84229, SITE(52811)); t84229; });
(void)({ const Value t84232 = ({ const Value t84230 = get(s2_45787, NM(2166), SITE(52812)); ({ const Value t84231[] = {Value(function(w5567, "", 1, {id_45789}, 2))}; invoke(t84230, NM(70), SITE(52813), t84231, uint32_t(1)); }); }); set(s2_45787, NM(2166), t84232, SITE(52814)); t84232; });
(void)({ const Value t84233 = get(s2_45787, NM(1516), SITE(52815)); ({ const Value t84234[] = {n3_45793}; invoke(t84233, NM(2), SITE(52816), t84234, uint32_t(1)); }); });
(void)f5600(s2_45787, TX(3036), made(SHAPE(842), {element(get(D11_45790, NM(1152), SITE(52817)), 0.0), element(get(D11_45790, NM(1152), SITE(52818)), 1.0)}));
(void)({ const Value t84237 = ({ const Value t84236 = get(s2_45787, NM(2158), SITE(52821)); Value t84235 = get(t84236, NM(2167), SITE(52819)); if (!truthy(t84235)) { t84235 = Value(array()); set(t84236, NM(2167), t84235, SITE(52820)); } t84235; }); ({ const Value t84238[] = {made(SHAPE(843), {k_45788, Value(0.0), add(({ const Value t84239[] = {s2_45787}; call(stamp3_45672->v, undefined, t84239, uint32_t(1)); }), Value(3.0))})}; invoke(t84237, NM(2), SITE(52822), t84238, uint32_t(1)); }); });
(void)({ const Value t84240[] = {s2_45787, get(D11_45790, NM(2168), SITE(52823))}; call(note2_45665->v, undefined, t84240, uint32_t(2)); });
(void)({ const Value t84241[] = {s2_45787, glue({TX(3037), ({ const Value t84242[] = {get(D11_45790, NM(6), SITE(52824))}; call(carName2_45682->v, undefined, t84242, uint32_t(1)); }), TX(3038), ({ const Value t84243[] = {element(get(D11_45790, NM(1152), SITE(52825)), 0.0)}; call(low9_45691->v, undefined, t84243, uint32_t(1)); }), TX(3039), element(get(D11_45790, NM(1152), SITE(52826)), 1.0)})}; call(note2_45665->v, undefined, t84241, uint32_t(2)); });
(void)f5564(s2_45787, k_45788);
return undefined;
}
// page4 172112
Value f5581(Value s2_45839, Value arg_45840, Box* own9_45673, Value K2_45659, Box* ours3_45683, Box* cap5_45690, Box* sec7_45695, Box* par_45696, Box* ch2_45679, Box* go4_45680, Box* money2_45692, Box* stamp3_45672, Box* low9_45691, Box* HANDS3_45661, Box* ready7_45674, Box* cond2_45681, Box* round53_45693, Box* clamp67_45694, Box* needs2_45697, Box* GEAR2_45663, Box* die2_45678) { Globals& G = *now_; 
const Value t84387 = listOf(({ const Value t84385 = Value(toStr(arg_45840)); ({ const Value t84386[] = {TX(115)}; invoke(t84385, NM(20), SITE(52988), t84386, uint32_t(1)); }); })); Value id_45841 = element(t84387, 0.0); Value key7_45842 = element(t84387, 1.0); Value c2_45843 = ({ const Value t84388[] = {s2_45839, id_45841}; call(own9_45673->v, undefined, t84388, uint32_t(2)); });
if (!truthy(c2_45843)) {
return null;
}
Value base11_45844 = made(SHAPE(849), {TX(1567), Value(1.0), get(c2_45843, NM(532), SITE(52989)), ({ const Value t84389 = K2_45659; ({ const Value t84390[] = {c2_45843}; invoke(t84389, NM(2187), SITE(52990), t84390, uint32_t(1)); }); }), listed({TX(609), get(c2_45843, NM(80), SITE(52991))}), TX(3087), ({ const Value t84391[] = {get(c2_45843, NM(532), SITE(52992))}; call(ours3_45683->v, undefined, t84391, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84395 = get(c2_45843, NM(692), SITE(52993)); !truthy(t84395) ? t84395 : Value(equal(({ Value t84393; t84393 = ({ const Value t84394 = get(c2_45843, NM(2148), SITE(52994)); if (t84394.none()) goto L84392; get(t84394, NM(603), SITE(52995)); }); L84392: t84393; }), TX(3020))); }))) {
return f5592(s2_45839, c2_45843, base11_45844, stamp3_45672, ch2_45679, low9_45691, HANDS3_45661, sec7_45695, par_45696, round53_45693, money2_45692, clamp67_45694);
}
if (truthy(({ const Value t84399 = ({ const Value t84397 = ({ const Value t84396 = key7_45842; !truthy(t84396) ? t84396 : element(G.KITS_130, key7_45842); }); !truthy(t84397) ? t84397 : element(f5605(s2_45839), key7_45842); }); !truthy(t84399) ? t84399 : Value(({ Value t84398 = get(c2_45843, NM(532), SITE(52996)); equal(t84398, get(element(G.KITS_130, key7_45842), NM(6), SITE(52997))); })); }))) {
return f5586(s2_45839, c2_45843, key7_45842, base11_45844, ready7_45674, ch2_45679, cap5_45690, cond2_45681, ours3_45683, sec7_45695, par_45696, money2_45692, stamp3_45672, needs2_45697, K2_45659, GEAR2_45663);
}
if (truthy(({ const Value t84401 = ({ const Value t84400 = key7_45842; !truthy(t84400) ? t84400 : element(G.DOOMED_131, key7_45842); }); !truthy(t84401) ? t84401 : Value(equal(f5613(s2_45839, c2_45843, die2_45678), key7_45842)); }))) {
return f5596(s2_45839, c2_45843, key7_45842, base11_45844, HANDS3_45661, ch2_45679, stamp3_45672);
}
if (truthy(({ const Value t84403 = ({ const Value t84402 = get(c2_45843, NM(584), SITE(52998)); !truthy(t84402) ? t84402 : get(c2_45843, NM(692), SITE(52999)); }); !truthy(t84403) ? t84403 : Value(!truthy(get(c2_45843, NM(2161), SITE(53000)))); }))) {
{
Value k_45848 = get(get(c2_45843, NM(692), SITE(53001)), NM(152), SITE(53002));
return ({ Obj* t84404 = object(4); copyInto(t84404, base11_45844); t84404->put(NM(39), glue({({ const Value t84405[] = {get(element(G.KITS_130, k_45848), NM(594), SITE(53003))}; call(cap5_45690->v, undefined, t84405, uint32_t(1)); }), TX(3090), ({ const Value t84406[] = {get(element(G.KITS_130, k_45848), NM(1313), SITE(53004))}; call(cap5_45690->v, undefined, t84406, uint32_t(1)); }), TX(3091)})); t84404->put(NM(1998), listed({listed({TX(3092), glue({({ const Value t84407[] = {({ const Value t84408[] = {get(element(G.KITS_130, k_45848), NM(6), SITE(53005))}; call(par_45696->v, undefined, t84408, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84407, uint32_t(1)); }), TX(2838)})}), listed({TX(3093), glue({({ const Value t84409[] = {({ const Value t84410[] = {get(c2_45843, NM(532), SITE(53006))}; call(par_45696->v, undefined, t84410, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84409, uint32_t(1)); }), TX(2838)})})})); t84404->put(NM(2186), listed({made(SHAPE(850), {TX(3094), TX(3095), listed({({ const Value t84411[] = {TX(3096), listed({TX(3097), get(c2_45843, NM(80), SITE(53007))}), made(SHAPE(851), {Value(G.GASKETS_5705), Value(3.0), Value(1.0), glue({({ const Value t84412[] = {get(element(G.KITS_130, k_45848), NM(594), SITE(53008))}; call(cap5_45690->v, undefined, t84412, uint32_t(1)); }), TX(3098)}), (!truthy(f5602(s2_45839, c2_45843, stamp3_45672)) ? TX(3086) : (truthy(get(c2_45843, NM(2189), SITE(53010))) ? TX(3099) : (less(lengthOf(f5598(s2_45839), SITE(53009)), Value(1.0), 1) ? TX(3100) : TX(2))))})}; call(ch2_45679->v, undefined, t84411, uint32_t(3)); })})})})); Value{t84404}; });
}
}
Value l_45845 = ({ const Value t84415 = ({ const Value t84413 = global(NM(50), SITE(53011)); ({ const Value t84414[] = {G.KITS_130}; invoke(t84413, NM(112), SITE(53012), t84414, uint32_t(1)); }); }); ({ const Value t84416[] = {Value(function(w5582, "", 1, {c2_45843}, 2))}; invoke(t84415, NM(70), SITE(53013), t84416, uint32_t(1)); }); }); Value g_45846 = get(base11_45844, NM(2186), SITE(53014)); Value d_45847 = f5613(s2_45839, c2_45843, die2_45678);
for (Walk t84417(l_45845); t84417.next();) { Value k_45850 = t84417.now();
if (truthy(element(f5605(s2_45839), k_45850))) {
{
Value q2_45851 = element(G.KITS_130, k_45850); Value from4_45852 = ({ const Value t84422 = ({ const Value t84420 = ({ const Value t84418 = global(NM(50), SITE(53015)); ({ const Value t84419[] = {get(q2_45851, NM(123), SITE(53016))}; invoke(t84418, NM(1419), SITE(53017), t84419, uint32_t(1)); }); }); ({ const Value t84421[] = {Value(function(w5583, "", 1, {}, 2))}; invoke(t84420, NM(70), SITE(53018), t84421, uint32_t(1)); }); }); ({ const Value t84423[] = {Value(function(w5584, "", 1, {}, 2))}; invoke(t84422, NM(16), SITE(53019), t84423, uint32_t(1)); }); });
(void)({ const Value t84424 = g_45846; ({ const Value t84425[] = {made(SHAPE(850), {get(q2_45851, NM(91), SITE(53020)), get(q2_45851, NM(39), SITE(53021)), listed({({ const Value t84426[] = {TX(3101), listed({TX(1567), glue({get(c2_45843, NM(80), SITE(53022)), TX(115), k_45850})}), made(SHAPE(852), {glue({TX(3102), f5660(({ const Value t84427[] = {k_45850}; call(G.eveningsOf_5708, undefined, t84427, uint32_t(1)); })), TX(3103), ({ const Value t84428[] = {({ Value t84432 = ({ const Value t84429[] = {k_45850}; call(G.partsOf2_5707, undefined, t84429, uint32_t(1)); }); add(t84432, ({ const Value t84430 = global(NM(14), SITE(53023)); ({ Arr* t84431 = array(1); spread(t84431, from4_45852); const Value t84431r = invoke(t84430, NM(134), SITE(53024), t84431->a, uint32_t(t84431->n)); keep(t84431); t84431r; }); })); })}; call(money2_45692->v, undefined, t84428, uint32_t(1)); }), TX(3104), ({ const Value t84433[] = {({ Value t84437 = ({ const Value t84434[] = {k_45850}; call(G.partsOf2_5707, undefined, t84434, uint32_t(1)); }); add(t84437, ({ const Value t84435 = global(NM(14), SITE(53025)); ({ Arr* t84436 = array(1); spread(t84436, from4_45852); const Value t84436r = invoke(t84435, NM(130), SITE(53026), t84436->a, uint32_t(t84436->n)); keep(t84436); t84436r; }); })); })}; call(money2_45692->v, undefined, t84433, uint32_t(1)); }), TX(2884)})})}; call(go4_45680->v, undefined, t84426, uint32_t(3)); })})})}; invoke(t84424, NM(2), SITE(53027), t84425, uint32_t(1)); }); });
}
}
}
if (truthy(d_45847)) {
{
Value D11_45855 = element(G.DOOMED_131, d_45847); Value x_45856 = get(get(s2_45839, NM(2158), SITE(53028)), NM(2161), SITE(53029)); bool struck_45857 = (!!truthy(x_45856) && !equal(get(x_45856, NM(1621), SITE(53030)), TX(191)));
(void)({ const Value t84438 = g_45846; ({ const Value t84439[] = {made(SHAPE(853), {get(D11_45855, NM(91), SITE(53031)), Value(struck_45857), (struck_45857 ? TX(3105) : get(D11_45855, NM(751), SITE(53032))), listed({({ const Value t84440[] = {(struck_45857 ? TX(3106) : TX(3107)), listed({TX(1567), glue({get(c2_45843, NM(80), SITE(53033)), TX(115), d_45847})})}; call(go4_45680->v, undefined, t84440, uint32_t(2)); })})})}; invoke(t84438, NM(2), SITE(53034), t84439, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84441 = l_45845; ({ const Value t84442[] = {Value(function(w5585, "", 1, {s2_45839}, 2))}; invoke(t84441, NM(73), SITE(53035), t84442, uint32_t(1)); }); }))) {
(void)({ const Value t84443 = g_45846; ({ const Value t84444[] = {made(SHAPE(850), {(truthy(({ const Value t84445 = f5605(s2_45839); !truthy(t84445) ? t84445 : lengthOf(g_45846, SITE(53036)); })) ? TX(3108) : TX(3109)), TX(3110), listed({({ const Value t84446[] = {TX(3111), listed({TX(3112), get(c2_45843, NM(80), SITE(53037))}), made(SHAPE(854), {Value(1.0), TX(3113)})}; call(ch2_45679->v, undefined, t84446, uint32_t(3)); })})})}; invoke(t84443, NM(2), SITE(53038), t84444, uint32_t(1)); }); });
}
return ({ Obj* t84447 = object(2); copyInto(t84447, base11_45844); t84447->put(NM(39), (truthy(lengthOf(g_45846, SITE(53039))) ? TX(3114) : TX(3115))); Value{t84447}; });
}
Value w5581(const Call& c) { (void)c; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45659 = c.fn->held_()[1]; Box* ours3_45683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45696 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45680 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45691 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp67_45694 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45697 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45663 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5581(c[0], c[1], own9_45673, K2_45659, ours3_45683, cap5_45690, sec7_45695, par_45696, ch2_45679, go4_45680, money2_45692, stamp3_45672, low9_45691, HANDS3_45661, ready7_45674, cond2_45681, round53_45693, clamp67_45694, needs2_45697, GEAR2_45663, die2_45678)); }
// function 172136
Value w5588(const Call& c) { (void)c;   const Value c2_45860 = c.fn->held_()[0]; const Value q2_45863 = c.fn->held_()[1]; Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45859 = c.fn->held_()[3];  Value d_45869 = c[0]; 
return ({ const Value t84488 = ({ const Value t84483 = ({ const bool t84482 = (!equal(d_45869, c2_45860) && ({ Value t84480 = get(d_45869, NM(532), SITE(53070)); equal(t84480, get(q2_45863, NM(2001), SITE(53071))); })); !t84482 ? Value(t84482) : ({ const Value t84481[] = {s2_45859, d_45869}; call(ready7_45674->v, undefined, t84481, uint32_t(2)); }); }); !truthy(t84483) ? t84483 : Value(!truthy(get(d_45869, NM(2189), SITE(53072)))); }); !truthy(t84488) ? t84488 : Value(({ Value t84487 = ({ Value t84485; t84485 = ({ const Value t84486 = get(s2_45859, NM(2190), SITE(53073)); if (t84486.none()) goto L84484; get(t84486, NM(220), SITE(53074)); }); L84484: t84485; }); !equal(t84487, get(d_45869, NM(80), SITE(53075))); })); });
}
// begin 171847
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45659 = c.fn->held_()[6]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45978 = c[0]; Value id_45979 = c[1]; Value eid_45980 = c[2]; 
(void)({ const Value t84754[] = {s2_45978}; call(free4_45698, undefined, t84754, uint32_t(1)); });
Value c2_45981 = ({ const Value t84755[] = {s2_45978, id_45979}; call(own9_45673->v, undefined, t84755, uint32_t(2)); }); Value e_45982 = ({ const Value t84756 = f5598(s2_45978); ({ const Value t84757[] = {Value(function(w5633, "", 1, {eid_45980}, 2))}; invoke(t84756, NM(208), SITE(53366), t84757, uint32_t(1)); }); });
(void)({ const Value t84758[] = {e_45982, TX(3199)}; call(need3_45669, undefined, t84758, uint32_t(2)); });
(void)f5624(s2_45978, c2_45981, get(e_45982, NM(152), SITE(53367)), need3_45669, stamp3_45672);
(void)({ const Value t84759[] = {({ const Value t84763 = ({ const Value t84762 = ({ const Value t84761 = ({ const Value t84760[] = {s2_45978, c2_45981}; call(ready7_45674->v, undefined, t84760, uint32_t(2)); }); truthy(t84761) ? t84761 : Value(less(get(c2_45981, NM(2001), SITE(53368)), Value(0.0), 2)); }); truthy(t84762) ? t84762 : Value(less(get(c2_45981, NM(2008), SITE(53369)), Value(0.0), 2)); }); truthy(t84763) ? t84763 : Value(less(get(c2_45981, NM(2152), SITE(53370)), Value(0.0), 2)); }), TX(3086)}; call(need3_45669, undefined, t84759, uint32_t(2)); });
(void)({ const Value t84764[] = {Value(!truthy(get(c2_45981, NM(2189), SITE(53371)))), TX(3099)}; call(need3_45669, undefined, t84764, uint32_t(2)); });
(void)({ const Value t84765[] = {Value(({ Value t84769 = ({ Value t84767; t84767 = ({ const Value t84768 = get(s2_45978, NM(2190), SITE(53372)); if (t84768.none()) goto L84766; get(t84768, NM(220), SITE(53373)); }); L84766: t84767; }); !equal(t84769, get(c2_45981, NM(80), SITE(53374))); })), TX(3116)}; call(need3_45669, undefined, t84765, uint32_t(2)); });
(void)({ const Value t84770[] = {Value(!truthy(get(c2_45981, NM(288), SITE(53375)))), TX(3132)}; call(need3_45669, undefined, t84770, uint32_t(2)); });
(void)({ const Value t84771[] = {Value(less(get(s2_45978, NM(2188), SITE(53376)), Value(0.0), 1)), TX(3200)}; call(need3_45669, undefined, t84771, uint32_t(2)); });
Value again4_45983 = ({ Value t84773; t84773 = ({ const Value t84774 = get(e_45982, NM(391), SITE(53377)); if (t84774.none()) goto L84772; get(t84774, NM(292), SITE(53378)); }); L84772: t84773; });
if (truthy(again4_45983)) {
(void)({ const Value t84775[] = {s2_45978, Value(G.GASKETS_5705)}; call(cash3_45667->v, undefined, t84775, uint32_t(2)); });
}
(void)({ Value t84779 = get(s2_45978, NM(364), SITE(53380)); ({ const Value t84778 = ({ const Value t84776 = f5598(s2_45978); ({ const Value t84777[] = {Value(function(w5634, "", 1, {e_45982}, 2))}; invoke(t84776, NM(70), SITE(53379), t84777, uint32_t(1)); }); }); set(t84779, NM(2199), t84778, SITE(53381)); t84778; }); });
(void)f5622(s2_45978, c2_45981, e_45982, bodily_45720, OWNED2_45719, FAULTS2_45662);
if (truthy(get(e_45982, NM(391), SITE(53382)))) {
{
(void)({ Value t84783 = get(c2_45981, NM(692), SITE(53386)); ({ const Value t84782 = ({ const Value t84780 = get(get(e_45982, NM(391), SITE(53383)), NM(862), SITE(53384)); ({ const Value t84781[] = {Value(function(w5635, "", 1, {}, 2))}; invoke(t84780, NM(70), SITE(53385), t84781, uint32_t(1)); }); }); set(t84783, NM(862), t84782, SITE(53387)); t84782; }); });
if (truthy(again4_45983)) {
{
(void)({ const Value t84784[] = {s2_45978, Value((-G.GASKETS_5705)), TX(3194)}; call(pay3_45666->v, undefined, t84784, uint32_t(3)); });
(void)({ Value t84791 = get(c2_45981, NM(692), SITE(53392)); ({ const Value t84790 = ({ const Value t84788 = ({ const Value t84786 = get(({ Value t84785 = G.KITS_130; element(t84785, get(e_45982, NM(152), SITE(53388))); }), NM(885), SITE(53389)); ({ const Value t84787[] = {Value(function(w5636, "", 1, {}, 2))}; invoke(t84786, NM(16), SITE(53390), t84787, uint32_t(1)); }); }); ({ const Value t84789[] = {Value(function(w5637, "", 1, {}, 2))}; invoke(t84788, NM(70), SITE(53391), t84789, uint32_t(1)); }); }); set(t84791, NM(862), t84790, SITE(53393)); t84790; }); });
}
}
}
}
(void)({ const Value t84792 = made(SHAPE(869), {TX(3020), (truthy(again4_45983) ? TX(3027) : TX(3021)), Value((truthy(again4_45983) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45981, NM(2148), t84792, SITE(53394)); t84792; });
(void)({ const Value t84793 = get(K2_45659, NM(2205), SITE(53395)); ({ const Value t84794[] = {s2_45978, id_45979}; invoke(t84793, NM(2206), SITE(53396), t84794, uint32_t(2)); }); });
return undefined;
}
// shareOf 173371
Value f5723(Value s2_46270, Value c2_46271, Value wrecks_46247, Value round53_46230, Value worth3_46231) { Globals& G = *now_; 
double k_46272 = (less(f5721(s2_46270), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t85360[] = {({ const Value t85361[] = {Value(({ Value t85363 = ({ const Value t85362[] = {c2_46271}; call(worth3_46231, undefined, t85362, uint32_t(1)); }); (num(t85363) * num(element(G.SHARE6_5740, k_46272))); })), Value((60.0 * (1.0 + k_46272))), Value((1200.0 * (1.0 + k_46272)))}; call(G.clamp42_5745, undefined, t85361, uint32_t(3)); })}; call(round53_46230, undefined, t85360, uint32_t(1)); });
}
// function 173823
Value w5773(const Call& c) { (void)c;   const Value s2_46432 = c.fn->held_()[0];  Value c2_46443 = c[0]; 
return ({ Value t85882 = get(s2_46432, NM(2289), SITE(54460)); ({ const Value t85881 = Value(object()); put(t85882, c2_46443, t85881); t85881; }); });
}
// prize 173852
Value f5775(Value s2_46448, Value v_46449, Value what_46450, Value bonus_46451) { Globals& G = *now_; if (missing(what_46450)) what_46450 = TX(3352); if (missing(bonus_46451)) bonus_46451 = Value(true); 
(void)(v_46449 = Value(Jround(({ double t85905 = ({ Value t85900 = v_46449; (num(t85900) * num((truthy(bonus_46451) ? ({ Value t85899 = G.LEVELPAY_5806; element(t85899, get(s2_46448, NM(677), SITE(54473))); }) : Value(1.0)))); }); (t85905 * (truthy(({ const bool t85904 = equal(what_46450, TX(3352)); !t85904 ? Value(t85904) : ({ Value t85902; t85902 = ({ const Value t85903 = get(s2_46448, NM(2255), SITE(54474)); if (t85903.none()) goto L85901; get(t85903, NM(2152), SITE(54475)); }); L85901: t85902; }); })) ? G.CLUTCHPAY_5809 : 1.0)); }))));
if (truthy(({ const Value t85909 = ({ Value t85907; t85907 = ({ const Value t85908 = get(s2_46448, NM(2255), SITE(54476)); if (t85908.none()) goto L85906; get(t85908, NM(87), SITE(54477)); }); L85906: t85907; }); !truthy(t85909) ? t85909 : Value(equal(what_46450, TX(3352))); }))) {
(void)(v_46449 = Value(Jround(({ Value t85910 = v_46449; (num(t85910) * num(get(get(s2_46448, NM(2255), SITE(54478)), NM(87), SITE(54479)))); }))));
}
(void)f5774(s2_46448, v_46449, what_46450);
if (truthy(({ const Value t85914 = ({ const Value t85911 = get(s2_46448, NM(2190), SITE(54480)); !truthy(t85911) ? t85911 : Value(less(v_46449, Value(0.0), 1)); }); !truthy(t85914) ? t85914 : ({ const Value t85912 = listed({TX(3352), TX(3353)}); ({ const Value t85913[] = {what_46450}; invoke(t85912, NM(443), SITE(54481), t85913, uint32_t(1)); }); }); }))) {
{
double q2_46452 = ({ Value t85915 = get(get(s2_46448, NM(2190), SITE(54482)), NM(12), SITE(54483)); Jmin(num(t85915), Jround((num(v_46449) * 0.3))); });
(void)({ const Value t85916 = get(s2_46448, NM(2190), SITE(54484)); const Value t85918 = get(t85916, NM(12), SITE(54485)); const double t85919 = (num(t85918) - q2_46452); set(t85916, NM(12), Value(t85919), SITE(54486)); t85919; });
(void)f5774(s2_46448, Value((-q2_46452)), TX(3354));
if (less(get(get(s2_46448, NM(2190), SITE(54487)), NM(12), SITE(54488)), Value(0.0), 2)) {
{
(void)({ const Value t85920 = null; set(s2_46448, NM(2190), t85920, SITE(54489)); t85920; });
(void)({ const Value t85921[] = {s2_46448, TX(3355)}; call(G.note_5833, undefined, t85921, uint32_t(2)); });
}
}
}
}
return v_46449;
}
Value w5775(const Call& c) { (void)c;  return Value(f5775(c[0], c[1], c[2], c[3])); }
// standings 174045
Value f5790(Value s2_46528, Value cls_46529) { 
Value l_46530 = ({ const Value t86135 = ({ const Value t86133 = global(NM(50), SITE(54660)); ({ const Value t86134[] = {element(get(s2_46528, NM(2289), SITE(54661)), cls_46529)}; invoke(t86133, NM(71), SITE(54662), t86134, uint32_t(1)); }); }); ({ const Value t86136[] = {Value(function(w5791, "", 1, {s2_46528}, 2))}; invoke(t86135, NM(16), SITE(54663), t86136, uint32_t(1)); }); });
return ({ const Value t86137 = l_46530; ({ const Value t86138[] = {Value(function(w5792, "", 2, {}, 2))}; invoke(t86137, NM(78), SITE(54664), t86138, uint32_t(1)); }); });
}
// function 174166
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46564 = c.fn->held_()[0]; const Value now5_46566 = c.fn->held_()[1]; const Value car3_46565 = c.fn->held_()[2];  Value id2_46573 = c[0]; 
return Value((((!truthy(({ const Value t86301 = get(s2_46564, NM(2166), SITE(54764)); ({ const Value t86302[] = {Value(function(w5806, "", 1, {id2_46573}, 2))}; invoke(t86301, NM(73), SITE(54765), t86302, uint32_t(1)); }); })) && less(get(element(get(s2_46564, NM(2181), SITE(54766)), id2_46573), NM(2299), SITE(54767)), now5_46566, 2)) && less(get(element(get(s2_46564, NM(2181), SITE(54768)), id2_46573), NM(2248), SITE(54769)), Value(50.0), 3)) && (std::fabs(({ double t86305 = ({ Value t86304 = element(get(({ Value t86303 = G.T5_5772; element(t86303, get(element(G.RIVALS_5820, id2_46573), NM(532), SITE(54770))); }), NM(2022), SITE(54771)), 0.0); (num(t86304) * num(get(element(G.RIVALS_5820, id2_46573), NM(442), SITE(54772)))); }); (t86305 - f5779(car3_46565, Value(0.0), undefined)); })) < 1.6)));
}
// mk 174475
Value f5852(Value by3_46721, Value g_46722, double base11_46723, Value s2_46713, double k_46714) { Globals& G = *now_; 
Value o_46724 = ({ const Value t86806 = G.GOALS_5931; const Value t86807 = element(t86806, g_46722); ({ const Value t86808[] = {s2_46713}; call(t86807, t86806, t86808, uint32_t(1)); }); });
return ({ Obj* t86809 = object(6); t86809->put(NM(1633), by3_46721); copyInto(t86809, o_46724); t86809->put(NM(219), Value(0.0)); t86809->put(NM(1085), ({ const Value t86810[] = {Value((base11_46723 * k_46714))}; call(G.round52_5757, undefined, t86810, uint32_t(1)); })); t86809->put(NM(145), ({ const Value t86811[] = {Value(((base11_46723 * k_46714) * 0.2))}; call(G.round52_5757, undefined, t86811, uint32_t(1)); })); t86809->put(NM(1091), Value(({ double t86813 = G.LAST_RACE_5813; Jmin(t86813, num(({ Value t86812 = get(s2_46713, NM(2136), SITE(55226)); add(t86812, Value((equal(g_46722, TX(771)) ? 9.0 : 8.0))); }))); }))); Value{t86809}; });
}
// function 177472
Value w6027(const Call& c) { (void)c;   const Value d_47331 = c.fn->held_()[0];  Value q2_47343 = c[0]; 
return Value(double(i32((num(q2_47343) * (0.22 + (0.78 * num(d_47331))))) | i32(0.0)));
}
// function 177664
Value w6047(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p4_47456 = c[0]; 
return ({ const Value t89548 = p4_47456; ({ const Value t89549[] = {Value((truthy(get(s2_47412, NM(2411), SITE(57820))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6048, "", 1, {s2_47412}, 2)), Value((truthy(get(s2_47412, NM(2411), SITE(57821))) ? M_PI : 0.0))}; invoke(t89548, NM(638), SITE(57822), t89549, uint32_t(4)); }); });
}
// function 177721
Value w6070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47485 = c[0]; 
return ({ const Value t89622 = p2_47485; ({ const Value t89623[] = {Value(0.28), Value(0.0), G.bottles_2460}; invoke(t89622, NM(638), SITE(57861), t89623, uint32_t(3)); }); });
}
// ground8 177733
Value f6079(Value x_47494, Value V5_47495, Value P15_47496, Value s2_47497, Value p_47498, Value R6_47499) { Globals& G = *now_; 
const Value t89641 = V5_47495; needObject(t89641); Value k_47500 = get(t89641, NM(152), SITE(57870)); Value X_47501 = get(t89641, NM(481), SITE(57871)); Value g_47502 = get(t89641, NM(8), SITE(57872)); Value w_47503 = get(t89641, NM(4), SITE(57873)); Value h4_47504 = get(t89641, NM(140), SITE(57874)); const Value t89642 = listOf(get(P15_47496, NM(621), SITE(57875))); Value a2_47505 = element(t89642, 0.0); Value b_47506 = element(t89642, 1.0);
Value G23_47507 = ({ const Value t89643 = x_47494; ({ const Value t89644[] = {Value(0.0), g_47502, Value(0.0), h4_47504}; invoke(t89643, NM(301), SITE(57876), t89644, uint32_t(4)); }); });
(void)({ const Value t89645 = G23_47507; ({ const Value t89646[] = {Value(0.0), TX(4168)}; invoke(t89645, NM(45), SITE(57877), t89646, uint32_t(2)); }); });
(void)({ const Value t89647 = G23_47507; ({ const Value t89648[] = {Value(0.5), TX(4169)}; invoke(t89647, NM(45), SITE(57878), t89648, uint32_t(2)); }); });
(void)({ const Value t89649 = G23_47507; ({ const Value t89650[] = {Value(1.0), TX(4170)}; invoke(t89649, NM(45), SITE(57879), t89650, uint32_t(2)); }); });
(void)({ const Value t89651 = G23_47507; set(x_47494, NM(27), t89651, SITE(57880)); t89651; });
(void)({ const Value t89652 = x_47494; ({ const Value t89653[] = {Value(0.0), g_47502, w_47503, Value((num(h4_47504) - num(g_47502)))}; invoke(t89652, NM(46), SITE(57881), t89653, uint32_t(4)); }); });
{ double n3_47509 = double(i32(((num(w_47503) * (num(h4_47504) - num(g_47502))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89655 = n3_47509; n3_47509 = (t89655 - 1.0); t89655; })); ) {
{
(void)({ const Value t89657 = ({ Value t89656 = listed({TX(4171), TX(4172), TX(4173)}); element(t89656, Jmod(n3_47509, 3.0)); }); set(x_47494, NM(27), t89657, SITE(57882)); t89657; });
double r4_47510 = (0.6 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89658 = x_47494; ({ const Value t89659[] = {Value((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * num(w_47503))), ({ Value t89661 = add(g_47502, Value((0.16 * num(k_47500)))); add(t89661, Value(({ Value t89660 = call(R6_47499, undefined, nullptr, uint32_t(0)); (num(t89660) * (num(h4_47504) - num(g_47502))); }))); }), Value((r4_47510 * 1.7)), Value(r4_47510)}; invoke(t89658, NM(46), SITE(57883), t89659, uint32_t(4)); }); });
}
} }
{ double n3_47511 = 0.0;
for (; (n3_47511 < 16.0); (n3_47511 = (n3_47511 + 1.0))) {
{
(void)({ const Value t89663 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4174)}); set(x_47494, NM(27), t89663, SITE(57884)); t89663; });
(void)({ const Value t89664 = x_47494; invoke(t89664, NM(119), SITE(57885), nullptr, uint32_t(0)); });
(void)({ const Value t89665 = x_47494; ({ const Value t89666[] = {Value((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * num(w_47503))), add(g_47502, Value(((0.3 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47500)))), Value(((0.02 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47500))), Value(((0.015 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47500))), call(R6_47499, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_6043}; invoke(t89665, NM(324), SITE(57886), t89666, uint32_t(7)); }); });
(void)({ const Value t89667 = x_47494; invoke(t89667, NM(204), SITE(57887), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89668 = (num(a2_47505) - 0.75); f6080(Value(t89668), 0.52, Value(function(w6082, "", 1, {}, 2)), 0.3, MISSING, p_47498, X_47501, g_47502, k_47500); });
(void)({ double t89669 = (num(a2_47505) - 1.35); f6080(Value(t89669), 0.95, Value(function(w6083, "", 1, {}, 2)), 1.2, MISSING, p_47498, X_47501, g_47502, k_47500); });
(void)({ Value t89670 = add(b_47506, Value(0.55)); f6080(t89670, 0.66, Value(function(w6084, "", 1, {}, 2)), (-0.7), MISSING, p_47498, X_47501, g_47502, k_47500); });
(void)({ Value t89671 = add(b_47506, Value(1.3)); f6080(t89671, 1.12, Value(function(w6085, "", 1, {}, 2)), MISSING, MISSING, p_47498, X_47501, g_47502, k_47500); });
if (equal(get(s2_47497, NM(2410), SITE(57888)), TX(1083))) {
(void)({ Value t89672 = add(b_47506, Value(0.95)); f6080(t89672, 0.4, Value(function(w6086, "", 1, {}, 2)), 1.1, MISSING, p_47498, X_47501, g_47502, k_47500); });
}
(void)(G23_47507 = ({ const Value t89673 = x_47494; ({ const Value t89674[] = {Value(0.0), g_47502, Value(0.0), add(g_47502, Value((0.16 * num(k_47500))))}; invoke(t89673, NM(301), SITE(57889), t89674, uint32_t(4)); }); }));
(void)({ const Value t89675 = G23_47507; ({ const Value t89676[] = {Value(0.0), TX(4175)}; invoke(t89675, NM(45), SITE(57890), t89676, uint32_t(2)); }); });
(void)({ const Value t89677 = G23_47507; ({ const Value t89678[] = {Value(1.0), TX(4176)}; invoke(t89677, NM(45), SITE(57891), t89678, uint32_t(2)); }); });
(void)({ const Value t89679 = G23_47507; set(x_47494, NM(27), t89679, SITE(57892)); t89679; });
(void)({ const Value t89680 = x_47494; ({ const Value t89681[] = {Value(0.0), g_47502, w_47503, Value((0.16 * num(k_47500)))}; invoke(t89680, NM(46), SITE(57893), t89681, uint32_t(4)); }); });
{ double n3_47528 = double(i32((num(w_47503) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89683 = n3_47528; n3_47528 = (t89683 - 1.0); t89683; })); ) {
{
(void)({ const Value t89684 = (truthy(double(i32(n3_47528) & i32(1.0))) ? TX(4177) : TX(4178)); set(x_47494, NM(27), t89684, SITE(57894)); t89684; });
(void)({ const Value t89685 = x_47494; ({ const Value t89686[] = {Value((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * num(w_47503))), ({ Value t89687 = add(g_47502, Value(2.0)); add(t89687, Value(((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47500)))); }), Value(1.6), Value(1.0)}; invoke(t89685, NM(46), SITE(57895), t89686, uint32_t(4)); }); });
}
} }
(void)({ const Value t89688 = TX(4179); set(x_47494, NM(27), t89688, SITE(57896)); t89688; });
(void)({ const Value t89689 = x_47494; ({ const Value t89690[] = {Value(0.0), g_47502, w_47503, Value(1.0)}; invoke(t89689, NM(46), SITE(57897), t89690, uint32_t(4)); }); });
(void)({ const Value t89691 = p_47498; ({ const Value t89692[] = {({ const Value t89693[] = {a2_47505}; call(X_47501, undefined, t89693, uint32_t(1)); }), g_47502, Value(function(w6087, "", 1, {b_47506, a2_47505}, 2))}; invoke(t89691, NM(81), SITE(57898), t89692, uint32_t(3)); }); });
return undefined;
}
// function 178978
Value w6162(const Call& c) { (void)c;   const Value f3_47855 = c.fn->held_()[0]; const double rot_47856 = num(c.fn->held_()[1]); const double sc_47857 = num(c.fn->held_()[2]);  Value p2_47858 = c[0]; 
return ({ const Value t90384 = p2_47858; ({ const Value t90385[] = {Value(0.0), Value(0.0), f3_47855, Value(rot_47856), Value(sc_47857)}; invoke(t90384, NM(638), SITE(58344), t90385, uint32_t(5)); }); });
}
// function 179211
Value w6191(const Call& c) { (void)c;   const Value d_47924 = c.fn->held_()[0];  Value q2_47931 = c[0]; 
return Value(double(i32((num(q2_47931) * (0.2 + (0.8 * num(d_47924))))) | i32(0.0)));
}
// function 179223
Value w6198(const Call& c) { (void)c;   const Value t_47923 = c.fn->held_()[0]; const Value d_47924 = c.fn->held_()[1];  Value p3_47944 = c[0]; 
double pk_47945 = ((Jmod(num(t_47923), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47923) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90671 = p3_47944; ({ const Value t90672[] = {TX(4377), f6190(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47924), Value(0.0)}; invoke(t90671, NM(473), SITE(58469), t90672, uint32_t(3)); }); });
(void)({ const Value t90673 = p3_47944; ({ const Value t90674[] = {Value(0.065), Value((0.11 - pk_47945)), Value(0.024), f6190(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47924), Value(0.0)}; invoke(t90673, NM(171), SITE(58470), t90674, uint32_t(5)); }); });
(void)({ const Value t90675 = p3_47944; ({ const Value t90676[] = {Value(0.07), Value((0.135 - pk_47945)), Value(0.01), f6190(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47924), Value(0.0)}; invoke(t90675, NM(171), SITE(58471), t90676, uint32_t(5)); }); });
for (Walk t90677(listed({Value((-0.01)), Value(0.02)})); t90677.next();) { Value a2_47946 = t90677.now();
(void)({ const Value t90678 = p3_47944; ({ const Value t90679[] = {listed({listed({a2_47946, Value(0.03)}), listed({a2_47946, Value((-0.01))})}), f6190(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47924), Value(0.006)}; invoke(t90678, NM(117), SITE(58472), t90679, uint32_t(3)); }); });
}
return undefined;
}
// function 179508
Value w6220(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47996 = c.fn->held_()[0]; const double down5_48005 = num(c.fn->held_()[1]);  Value p2_48015 = c[0]; 
return ({ const Value t90792[] = {p2_48015, made(SHAPE(1007), {get(G23_47996, NM(661), SITE(58553)), Value((down5_48005 > 0.5))})}; call(G.gearbox_2450, undefined, t90792, uint32_t(2)); });
}
// wheels 182595
Value f6553(Value c2_49112) { 
const Value t93545 = c2_49112; needObject(t93545); Value G23_49113 = get(t93545, NM(678), SITE(60163)); Value n3_49114 = get(G23_49113, NM(150), SITE(60164)); Value w_49115 = get(G23_49113, NM(149), SITE(60165)); Value up6_49116 = ({ const Value t93546 = get(c2_49112, NM(145), SITE(60166)); !t93546.none() ? t93546 : Value((equal(get(c2_49112, NM(425), SITE(60167)), TX(3161)) ? 0.5 : 0.2)); }); Value hx7_49117 = get(w_49115, NM(7), SITE(60168)); Value hy2_49118 = add(up6_49116, get(w_49115, NM(61), SITE(60169))); Value r4_49119 = get(w_49115, NM(61), SITE(60170)); Value mx_49120 = ({ Value t93547 = add(hx7_49117, r4_49119); add(t93547, Value((equal(get(c2_49112, NM(425), SITE(60171)), TX(3161)) ? 0.3 : 0.22))); }); Value pose4_49121 = (equal(get(c2_49112, NM(425), SITE(60172)), TX(3161)) ? TX(117) : TX(4803)); double wait_49122 = ((num(hx7_49117) - (num(r4_49119) * 2.0)) - 0.32);
bool one11_49123 = equal(get(G23_49113, NM(83), SITE(60173)), TX(776)); bool marta_49124 = equal(get(c2_49112, NM(425), SITE(60174)), TX(3161)); double from4_49125 = 3.02; Value light5_49126 = (truthy(get(G23_49113, NM(589), SITE(60175))) ? TX(4723) : TX(4711)); Value gun_49127 = made(SHAPE(185), {TX(4803), TX(4382)}); double CLICK_49128 = 4.62;
return made(SHAPE(1005), {TX(3303), listed({add(hx7_49117, Value(0.1)), Value((0.95 + (num(up6_49116) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_49112, NM(425), SITE(60176)), TX(3303)})}), ({ Arr* t93548 = array(5); spread(t93548, (one11_49123 ? listed({listed({Value(0.03), TX(4804)})}) : ({ const Value t93549 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93550[] = {Value(function(w6554, "", 1, {}, 2))}; invoke(t93549, NM(16), SITE(60177), t93550, uint32_t(1)); }); }))); t93548->push(listed({Value(1.3), light5_49126, Value((-2.0))})); t93548->push(listed({Value(1.4), TX(4683), Value((-2.0)), Value(0.4), Value((marta_49124 ? 2.18 : 2.97))})); t93548->push(listed({Value(2.95), TX(4723), Value((-7.0))})); spread(t93548, (marta_49124 ? listed({listed({Value(4.05), TX(2827)}), listed({Value(CLICK_49128), TX(4714)})}) : (one11_49123 ? listed({listed({Value((from4_49125 + 0.02)), TX(4804)})}) : ({ const Value t93551 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93552[] = {Value(function(w6555, "", 1, {Value(from4_49125)}, 2))}; invoke(t93551, NM(16), SITE(60178), t93552, uint32_t(1)); }); })))); Value{t93548}; }), Value(function(w6556, "at", 1, {hx7_49117, Value(marta_49124), mx_49120, hy2_49118, r4_49119, Value(wait_49122), Value(from4_49125), Value(one11_49123), c2_49112, pose4_49121, gun_49127, Value(CLICK_49128), up6_49116, n3_49114, G23_49113}, 0))});
}
Value w6553(const Call& c) { (void)c;  return Value(f6553(c[0])); }
// function 182674
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_49195 = truthy(c.fn->held_()[0]); const Value t_49204 = c.fn->held_()[1];  Value p2_49213 = c[0]; 
return (lift6_49195 ? ({ const Value t93720[] = {p2_49213, t_49204}; call(G.drainer_2487, undefined, t93720, uint32_t(2)); }) : ({ const Value t93721 = p2_49213; ({ const Value t93722[] = {Value((-0.23)), Value(0.0), Value(function(w6579, "", 1, {t_49204}, 2))}; invoke(t93721, NM(638), SITE(60248), t93722, uint32_t(3)); }); }));
}
// function 183263
Value w6656(const Call& c) { (void)c;   const Value visit3_49484 = c.fn->held_()[0]; const Value mem_49481 = c.fn->held_()[1];  Value id2_49490 = c[0]; 
return Value(((num(visit3_49484) - num(({ const Value t94187 = element(mem_49481, id2_49490); !t94187.none() ? t94187 : Value((-99.0)); }))) > 10.0));
}
// talk2 183964
Value f6669(Value ctx_49575, Value st6_49576, Value id_49577) { Globals& G = *now_; 
Value q2_49578 = get(st6_49576, NM(2253), SITE(60574));
(void)({ const Value t94315[] = {G.soon_6350}; call(global(NM(1335), SITE(60575)), undefined, t94315, uint32_t(1)); });
if ((!truthy(q2_49578) || !truthy(ctx_49575))) {
return undefined;
}
(void)({ const Value t94316 = G.voice2_6348; ({ const Value t94317[] = {ctx_49575, get(st6_49576, NM(647), SITE(60576))}; invoke(t94316, NM(834), SITE(60577), t94317, uint32_t(2)); }); });
Value now5_49579 = call(G.clock4_6351, undefined, nullptr, uint32_t(0)); double rest5_49580 = (num(G.until_6349) - num(now5_49579)); double first4_49581 = Jmax(0.0, (-num(get(q2_49578, NM(174), SITE(60578)))));
if ((((rest5_49580 <= 0.0) || (rest5_49580 > 1.6)) || !truthy(get(get(G.voice2_6348, NM(220), SITE(60579)), NM(111), SITE(60580))))) {
(void)({ const Value t94318 = G.voice2_6348; invoke(t94318, NM(1159), SITE(60581), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t94319 = ((rest5_49580 > first4_49581) && (rest5_49580 <= 1.6)); !t94319 ? Value(t94319) : get(get(G.voice2_6348, NM(220), SITE(60582)), NM(111), SITE(60583)); }))) {
{
(void)({ const double t94320 = Jmin(num(get(q2_49578, NM(174), SITE(60584))), ((-rest5_49580) - 0.12)); set(q2_49578, NM(174), Value(t94320), SITE(60585)); t94320; });
(void)(G.soon_6350 = ({ const Value t94321[] = {Value(function(w6671, "", 0, {st6_49576, q2_49578, id_49577}, 2)), Value(((rest5_49580 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60586)), undefined, t94321, uint32_t(2)); }));
}
} else {
(void)f6670(first4_49581, id_49577, st6_49576, q2_49578);
}
return undefined;
}
// function 185255
Value w6678(const Call& c) { (void)c;     Value m4_49625 = c[0]; 
return listed({Value((num(element(m4_49625, 1.0)) / 100.0)), Value((num(element(m4_49625, 2.0)) / 100.0))});
}
// rebuild 194633
Value f6830() { Globals& G = *now_; 
if (truthy(get(G.tour_7129, NM(2540), SITE(61761)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6810, NM(785), SITE(61762)), get(G.S43_6810, NM(532), SITE(61763)));
(void)({ const Value t95720 = G.store4_5170; ({ const Value t95721[] = {TX(5053), get(G.S43_6810, NM(785), SITE(61764))}; invoke(t95720, NM(76), SITE(61765), t95721, uint32_t(2)); }); });
(void)({ Value t95724 = G.S43_6810; ({ const Value t95723 = ({ const Value t95722 = global(NM(218), SITE(61766)); invoke(t95722, NM(219), SITE(61767), nullptr, uint32_t(0)); }); set(t95724, NM(2546), t95723, SITE(61768)); t95723; }); });
(void)({ const Value t95725 = G.host4_6791; ({ const Value t95726[] = {TX(3519)}; invoke(t95725, NM(2539), SITE(61769), t95726, uint32_t(1)); }); });
return undefined;
}
// screenful 196116
Value f6859() { Globals& G = *now_; 
Value k_50336 = (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_7008, undefined, nullptr, uint32_t(0))); Value n3_50337 = (truthy(k_50336) ? element(get(G.S43_6810, NM(233), SITE(62225)), k_50336) : Value(0.0)); Value hands2_50338 = ({ const Value t96140 = get(G.body2_6784, NM(18), SITE(62226)); ({ const Value t96141[] = {TX(5059)}; invoke(t96140, NM(2097), SITE(62227), t96141, uint32_t(1)); }); }); Value see3_50339 = (truthy(({ const bool t96142 = !truthy(k_50336); t96142 ? Value(t96142) : hands2_50338; })) ? Value(0.0) : (equal(n3_50337, Value(3.0)) ? Value(2.0) : get(get(G.S43_6810, NM(2577), SITE(62228)), NM(1100), SITE(62229)))); Value veil4_50340 = ({ const Value t96149 = ({ const Value t96146 = ({ const bool t96143 = ((equal(see3_50339, Value(2.0)) && (equal(n3_50337, Value(1.0)) || equal(n3_50337, Value(2.0)))) && equal(get(get(G.S43_6810, NM(2577), SITE(62230)), NM(2578), SITE(62231)), Value(1.0))); !t96143 ? Value(t96143) : get(G.tallScreen_7025, NM(2579), SITE(62232)); }); !truthy(t96146) ? t96146 : Value(!truthy(({ const Value t96144 = get(G.body2_6784, NM(18), SITE(62233)); ({ const Value t96145[] = {TX(5116)}; invoke(t96144, NM(2097), SITE(62234), t96145, uint32_t(1)); }); }))); }); !truthy(t96149) ? t96149 : Value(!truthy(({ const Value t96147 = get(G.body2_6784, NM(18), SITE(62235)); ({ const Value t96148[] = {TX(5117)}; invoke(t96147, NM(2097), SITE(62236), t96148, uint32_t(1)); }); }))); }); bool bare6_50341 = (equal(see3_50339, Value(2.0)) && !truthy(veil4_50340)); Value more8_50342 = ({ const Value t96153 = ({ const bool t96150 = (!truthy(n3_50337) && bare6_50341); !t96150 ? Value(t96150) : get(G.tallScreen_7025, NM(2579), SITE(62237)); }); !truthy(t96153) ? t96153 : ({ const Value t96151 = get(G.body2_6784, NM(18), SITE(62238)); ({ const Value t96152[] = {TX(5117)}; invoke(t96151, NM(2097), SITE(62239), t96152, uint32_t(1)); }); }); }); Value at19_50343 = add(add(add(add(add(add(add(n3_50337, TX(254)), see3_50339), TX(254)), k_50336), Value(bare6_50341)), veil4_50340), more8_50342);
{
(void)({ const Value t96154 = get(G.body2_6784, NM(18), SITE(62240)); ({ const Value t96155[] = {TX(5118), Value(equal(get(G.S43_6810, NM(532), SITE(62241)), Value(12.0)))}; invoke(t96154, NM(19), SITE(62242), t96155, uint32_t(2)); }); });
if (({ bool t96158 = equal(get(G.S43_6810, NM(532), SITE(62243)), Value(15.0)); !equal(Value(t96158), ({ const Value t96156 = get(G.body2_6784, NM(18), SITE(62244)); ({ const Value t96157[] = {TX(5119)}; invoke(t96156, NM(2097), SITE(62245), t96157, uint32_t(1)); }); })); })) {
{
(void)({ const Value t96159 = get(G.body2_6784, NM(18), SITE(62246)); ({ const Value t96160[] = {TX(5119), Value(equal(get(G.S43_6810, NM(532), SITE(62247)), Value(15.0)))}; invoke(t96159, NM(19), SITE(62248), t96160, uint32_t(2)); }); });
(void)({ Value t96163 = G.tour_7129; ({ const double t96162 = ({ const double t96161 = 0.0; set(G.strip5_6802, NM(1823), Value(t96161), SITE(62249)); t96161; }); set(t96163, NM(1823), Value(t96162), SITE(62250)); t96162; }); });
(void)({ Value t96166 = get(G.mini_6798, NM(103), SITE(62253)); ({ const bool t96165 = ({ const bool t96164 = true; set(get(G.tach_6796, NM(103), SITE(62251)), NM(2580), Value(t96164), SITE(62252)); t96164; }); set(t96166, NM(2580), Value(t96165), SITE(62254)); t96165; }); });
}
}
Value r4_50344 = ({ const bool t96168 = ((less(global(NM(10), SITE(62255)), Value(520.0), 2) && !equal(get(G.S43_6810, NM(545), SITE(62256)), TX(2387))) && !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); !t96168 ? Value(t96168) : ({ const Value t96167 = hands2_50338; truthy(t96167) ? t96167 : Value((bare6_50341 && less(n3_50337, Value(3.0), 0))); }); });
if (!equal(r4_50344, ({ const Value t96169 = get(G.body2_6784, NM(18), SITE(62257)); ({ const Value t96170[] = {TX(5120)}; invoke(t96169, NM(2097), SITE(62258), t96170, uint32_t(1)); }); }))) {
{
(void)({ const Value t96171 = get(G.body2_6784, NM(18), SITE(62259)); ({ const Value t96172[] = {TX(5120), Value(!!truthy(r4_50344))}; invoke(t96171, NM(19), SITE(62260), t96172, uint32_t(2)); }); });
(void)({ Value t96175 = G.tour_7129; ({ const double t96174 = ({ const double t96173 = 0.0; set(G.strip5_6802, NM(1823), Value(t96173), SITE(62261)); t96173; }); set(t96175, NM(1823), Value(t96174), SITE(62262)); t96174; }); });
(void)({ Value t96178 = get(G.mini_6798, NM(103), SITE(62265)); ({ const bool t96177 = ({ const bool t96176 = true; set(get(G.tach_6796, NM(103), SITE(62263)), NM(2580), Value(t96176), SITE(62264)); t96176; }); set(t96178, NM(2580), Value(t96177), SITE(62266)); t96177; }); });
}
}
}
if (equal(get(G.screenful_8522, NM(81), SITE(62267)), at19_50343)) {
return undefined;
}
(void)({ const Value t96179 = at19_50343; set(G.screenful_8522, NM(81), t96179, SITE(62268)); t96179; });
(void)({ const Value t96180 = more8_50342; set(G.HUD_71, NM(147), t96180, SITE(62269)); t96180; });
(void)({ Value t96182 = G.HUD_71; ({ const Value t96181 = (truthy(more8_50342) ? Value(1.0) : n3_50337); set(t96182, NM(474), t96181, SITE(62270)); t96181; }); });
(void)({ Value t96184 = get(G.body2_6784, NM(105), SITE(62272)); ({ const Value t96183 = get(G.HUD_71, NM(474), SITE(62271)); set(t96184, NM(2581), t96183, SITE(62273)); t96183; }); });
(void)({ const Value t96185 = see3_50339; set(get(G.body2_6784, NM(105), SITE(62274)), NM(1447), t96185, SITE(62275)); t96185; });
(void)({ const Value t96186 = get(G.body2_6784, NM(18), SITE(62276)); ({ const Value t96187[] = {TX(1952), Value(!!bare6_50341)}; invoke(t96186, NM(19), SITE(62277), t96187, uint32_t(2)); }); });
(void)({ const Value t96188 = get(G.body2_6784, NM(18), SITE(62278)); ({ const Value t96189[] = {TX(2596), Value(!!truthy(veil4_50340))}; invoke(t96188, NM(19), SITE(62279), t96189, uint32_t(2)); }); });
(void)({ const Value t96190 = get(G.body2_6784, NM(18), SITE(62280)); ({ const Value t96191[] = {TX(5121), Value(!!truthy(get(G.HUD_71, NM(800), SITE(62281))))}; invoke(t96190, NM(19), SITE(62282), t96191, uint32_t(2)); }); });
(void)({ const Value t96192 = get(G.body2_6784, NM(18), SITE(62283)); ({ const Value t96193[] = {TX(3016), Value(!!(bare6_50341 && equal(see3_50339, Value(2.0))))}; invoke(t96192, NM(19), SITE(62284), t96193, uint32_t(2)); }); });
(void)({ Value t96196 = get(({ const Value t96194[] = {TX(5122)}; call(G.__6783, undefined, t96194, uint32_t(1)); }), NM(2582), SITE(62285)); ({ const Value t96195 = element(G.MUCH_7007, n3_50337); set(t96196, NM(109), t96195, SITE(62286)); t96195; }); });
(void)({ const Value t96198 = ({ const Value t96197[] = {TX(5122)}; call(G.__6783, undefined, t96197, uint32_t(1)); }); ({ const Value t96199[] = {TX(64), add(TX(5123), element(G.MUCH_7007, n3_50337))}; invoke(t96198, NM(106), SITE(62287), t96199, uint32_t(2)); }); });
(void)({ Value t96202 = G.tour_7129; ({ const double t96201 = ({ const double t96200 = 0.0; set(G.strip5_6802, NM(1823), Value(t96200), SITE(62288)); t96200; }); set(t96202, NM(1823), Value(t96201), SITE(62289)); t96201; }); });
(void)({ Value t96205 = get(G.mini_6798, NM(103), SITE(62292)); ({ const bool t96204 = ({ const bool t96203 = true; set(get(G.tach_6796, NM(103), SITE(62290)), NM(2580), Value(t96203), SITE(62291)); t96203; }); set(t96205, NM(2580), Value(t96204), SITE(62293)); t96204; }); });
return undefined;
}
Value w6859(const Call& c) { (void)c;  return Value(f6859()); }
// rulesChanged 196246
Value f6862(Value tuning_50355) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62336)))) {
{
(void)({ Value t96248 = get(G.runs4_7137, NM(1316), SITE(62348)); ({ const Value t96247 = ({ Obj* t96242 = object(5); copyInto(t96242, get(get(G.runs4_7137, NM(1316), SITE(62337)), NM(2548), SITE(62338))); t96242->put(NM(488), get(get(G.S43_6810, NM(2548), SITE(62339)), NM(488), SITE(62340))); t96242->put(NM(189), get(get(G.S43_6810, NM(2548), SITE(62341)), NM(189), SITE(62342))); t96242->put(NM(63), get(get(G.S43_6810, NM(2548), SITE(62343)), NM(63), SITE(62344))); copyInto(t96242, ({ const Value t96243 = global(NM(50), SITE(62345)); ({ const Value t96244[] = {({ const Value t96245 = G.TASTE_4807; ({ const Value t96246[] = {Value(function(w6863, "", 1, {}, 2))}; invoke(t96245, NM(16), SITE(62346), t96246, uint32_t(1)); }); })}; invoke(t96243, NM(1388), SITE(62347), t96244, uint32_t(1)); }); })); Value{t96242}; }); set(t96248, NM(2548), t96247, SITE(62349)); t96247; }); });
(void)({ const Value t96249 = G.store4_5170; ({ const Value t96250[] = {TX(5128), get(get(G.runs4_7137, NM(1316), SITE(62350)), NM(2548), SITE(62351))}; invoke(t96249, NM(76), SITE(62352), t96250, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
return undefined;
}
}
(void)({ const Value t96251 = G.store4_5170; ({ const Value t96252[] = {TX(3249), get(G.S43_6810, NM(677), SITE(62353))}; invoke(t96251, NM(76), SITE(62354), t96252, uint32_t(2)); }); });
(void)({ const Value t96253 = G.store4_5170; ({ const Value t96254[] = {TX(5128), get(G.S43_6810, NM(2548), SITE(62355))}; invoke(t96253, NM(76), SITE(62356), t96254, uint32_t(2)); }); });
if (truthy(({ const bool t96257 = less(get(get(G.S43_6810, NM(2548), SITE(62357)), NM(2549), SITE(62358)), Value(2.0), 0); !t96257 ? Value(t96257) : lengthOf(({ const Value t96255 = global(NM(50), SITE(62359)); ({ const Value t96256[] = {get(G.S43_6810, NM(785), SITE(62360))}; invoke(t96255, NM(112), SITE(62361), t96256, uint32_t(1)); }); }), SITE(62362)); }))) {
{
(void)({ Value t96259 = G.S43_6810; ({ const Value t96258 = Value(object()); set(t96259, NM(785), t96258, SITE(62363)); t96258; }); });
(void)({ const Value t96260 = G.store4_5170; ({ const Value t96261[] = {TX(5053), Value(object())}; invoke(t96260, NM(76), SITE(62364), t96261, uint32_t(2)); }); });
}
}
(void)f6831();
if (equal(get(G.S43_6810, NM(1230), SITE(62365)), TX(52))) {
{
(void)({ const Value t96262 = G.host4_6791; ({ const Value t96263[] = {TX(5102)}; invoke(t96262, NM(2539), SITE(62366), t96263, uint32_t(1)); }); });
if (less(get(get(G.S43_6810, NM(2548), SITE(62367)), NM(2549), SITE(62368)), Value(2.0), 0)) {
(void)({ const Value t96264 = G.host4_6791; ({ const Value t96265[] = {TX(3519)}; invoke(t96264, NM(2539), SITE(62369), t96265, uint32_t(1)); }); });
}
}
}
(void)f6823(Value(false));
if (truthy(({ const bool t96266 = !equal(get(G.S43_6810, NM(1230), SITE(62370)), TX(3063)); t96266 ? Value(t96266) : get(G.S43_6810, NM(654), SITE(62371)); }))) {
(void)({ const Value t96267 = G.host4_6791; ({ const Value t96268[] = {TX(3010), made(SHAPE(1211), {Value(13.0), get(get(get(G.S43_6810, NM(1146), SITE(62372)), NM(2359), SITE(62373)), NM(685), SITE(62374))})}; invoke(t96267, NM(2539), SITE(62375), t96268, uint32_t(2)); }); });
}
if (equal(get(G.S43_6810, NM(545), SITE(62376)), TX(609))) {
(void)({ const Value t96269 = G.garage2_7135; ({ const Value t96270[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t96269, NM(137), SITE(62377), t96270, uint32_t(1)); }); });
}
return undefined;
}
// PANELS 23
Value w6944(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// evened 468
Value w6993(const Call& c) { (void)c;     Box* l_50701 = box(c[0]); 
{ double n3_50702 = 0.0;
for (; (n3_50702 < 2.0); (n3_50702 = (n3_50702 + 1.0))) {
{
Value a2_50703 = l_50701->v;
(void)(l_50701->v = Value(array()));
(void)({ const Value t98401 = a2_50703; ({ const Value t98402[] = {Value(function(w6994, "", 2, {a2_50703, Value(reinterpret_cast<uint64_t>(l_50701), 0)}, 2))}; invoke(t98401, NM(21), SITE(64709), t98402, uint32_t(1)); }); });
}
} }
return l_50701->v;
}
// read 543
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     const Value t98481 = listOf(c[0]); Value k_50735 = element(t98481, 0.0); Value name_50736 = element(t98481, 1.0); Value unit5_50737 = element(t98481, 2.0); Value dec_50738 = element(t98481, 3.0); Value top3_50739 = element(t98481, 4.0); Value t98482 = element(t98481, 5.0); if (t98482.undef()) t98482 = Value(0.0); Value warn_50740 = t98482; Value t98483 = element(t98481, 6.0); if (t98483.undef()) t98483 = Value(0.0); Value alarm_50741 = t98483; Value t98484 = element(t98481, 7.0); if (t98484.undef()) t98484 = Value(0.0); Value low9_50742 = t98484; Value t98485 = element(t98481, 8.0); if (t98485.undef()) t98485 = Value(1.0); Value mul3_50743 = t98485; 
if (!truthy(element(get(G.U_21, NM(779), SITE(64783)), unit5_50737))) {
return listed({k_50735, name_50736, unit5_50737, dec_50738, top3_50739, warn_50740, alarm_50741, low9_50742, mul3_50743, Value(0.0)});
}

return listed({k_50735, name_50736, ({ const Value t98486 = G.U_21; ({ const Value t98487[] = {unit5_50737}; invoke(t98486, NM(91), SITE(64784), t98487, uint32_t(1)); }); }), ({ const Value t98488 = G.U_21; ({ const Value t98489[] = {unit5_50737, dec_50738}; invoke(t98488, NM(2680), SITE(64785), t98489, uint32_t(2)); }); }), f7003(top3_50739, unit5_50737), ({ const Value t98490 = warn_50740; !truthy(t98490) ? t98490 : f7003(warn_50740, unit5_50737); }), ({ const Value t98491 = alarm_50741; !truthy(t98491) ? t98491 : f7003(alarm_50741, unit5_50737); }), (truthy(({ const Value t98492 = low9_50742; truthy(t98492) ? t98492 : element(element(get(G.U_21, NM(779), SITE(64786)), unit5_50737), 2.0); })) ? f7003(low9_50742, unit5_50737) : Value(0.0)), Value((num(mul3_50743) * num(element(element(get(G.U_21, NM(779), SITE(64787)), unit5_50737), 0.0)))), ({ const Value t98493 = element(element(get(G.U_21, NM(779), SITE(64788)), unit5_50737), 2.0); truthy(t98493) ? t98493 : Value(0.0); })});
}
// litres 745
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value l_50845 = c[0]; 
Value v_50846 = ({ const Value t98708 = G.U_21; ({ const Value t98709[] = {TX(5324), ({ const Value t98710 = l_50845; truthy(t98710) ? t98710 : Value(0.0); })}; invoke(t98708, NM(267), SITE(64999), t98709, uint32_t(2)); }); });
return ({ const Value t98711 = v_50846; ({ const Value t98712[] = {Value((less(v_50846, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98711, NM(437), SITE(65000), t98712, uint32_t(1)); }); });
}
// function 1384
Value w7144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51331 = c.fn->held_()[0]; const Value h4_51328 = c.fn->held_()[1]; const double foot8_51329 = num(c.fn->held_()[2]); const Value w_51327 = c.fn->held_()[3]; const double H7_51330 = num(c.fn->held_()[4]); const Value hi_51332 = c.fn->held_()[5]; const Value best2_51333 = c.fn->held_()[6];  Value b_51337 = c[0]; 
double step5_51338 = (less(get(get(self, NM(1146), SITE(65947)), NM(2006), SITE(65948)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1146), SITE(65945)), NM(2006), SITE(65946)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1146), SITE(65943)), NM(2006), SITE(65944)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51339 = step5_51338;
for (; ({ double t99773 = r4_51339; less(Value(t99773), get(self, NM(2720), SITE(65949)), 0); }); (void)(r4_51339 = (r4_51339 + step5_51338))) {
{
(void)({ const Value t99774 = TX(357); set(b_51337, NM(27), t99774, SITE(65950)); t99774; });
(void)({ const Value t99775 = b_51337; ({ const Value t99776[] = {({ const Value t99777[] = {Value(r4_51339)}; call(X_51331, undefined, t99777, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51328) - foot8_51329))}; invoke(t99775, NM(46), SITE(65951), t99776, uint32_t(4)); }); });
bool edge8_51340 = ({ Value t99779 = ({ const Value t99778[] = {Value(r4_51339)}; call(X_51331, undefined, t99778, uint32_t(1)); }); less(t99779, Value((num(w_51327) - 14.0)), 1); });
(void)({ const Value t99780[] = {b_51337, add(({ const Value t99781 = Value((r4_51339 / 1000.0)); invoke(t99781, NM(1202), SITE(65952), nullptr, uint32_t(0)); }), TX(2582)), (edge8_51340 ? Value((num(w_51327) - 1.0)) : ({ const Value t99782[] = {Value(r4_51339)}; call(X_51331, undefined, t99782, uint32_t(1)); })), Value((num(h4_51328) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65953)), (edge8_51340 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99780, uint32_t(7)); });
}
} }
(void)({ const Value t99783 = TX(5478); set(b_51337, NM(27), t99783, SITE(65954)); t99783; });
(void)({ const Value t99784 = b_51337; ({ const Value t99785[] = {({ const Value t99786[] = {get(get(self, NM(1146), SITE(65955)), NM(2006), SITE(65956))}; call(X_51331, undefined, t99786, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51328) - foot8_51329))}; invoke(t99784, NM(46), SITE(65957), t99785, uint32_t(4)); }); });
(void)({ const Value t99787 = listed({TX(2823), TX(2826)}); ({ const Value t99788[] = {Value(function(w7145, "", 2, {Value(H7_51330), b_51337, w_51327, X_51331, hi_51332, best2_51333, self}, 2))}; invoke(t99787, NM(21), SITE(65958), t99788, uint32_t(1)); }); });
return undefined;
}
// function 1408
Value w7150(const Call& c) { (void)c;   const Value d_51356 = c.fn->held_()[0];  Value n22_51357 = c[0]; Value i_51358 = c[1]; 
return Value((((num(n22_51357) * num(element(get(d_51356, NM(0), SITE(65984)), i_51358))) * M_PI) / 30000.0));
}
// T6 3149
Value f7298(double x_52389, double a2_52390, Value hot3_52391, bool big4_52392, Value clk2_51402, Value p_52379, Value Y_52382) { 
Value g_52393 = ({ const Value t102376[] = {Value(a2_52390)}; call(clk2_51402, undefined, t102376, uint32_t(1)); }); double c2_52394 = std::cos(num(g_52393)); double s2_52395 = std::sin(num(g_52393)); double q2_52396 = (big4_52392 ? 41.4 : 43.6);
(void)({ const Value t102377 = p_52379; ({ const Value t102378[] = {(truthy(hot3_52391) ? TX(6037) : Y_52382), Value((big4_52392 ? 3.2 : 2.0)), Value((x_52389 + (c2_52394 * 48.6))), Value((8.0 + (s2_52395 * 48.6))), Value((x_52389 + (c2_52394 * q2_52396))), Value((8.0 + (s2_52395 * q2_52396)))}; invoke(t102377, NM(49), SITE(67492), t102378, uint32_t(6)); }); });
return undefined;
}
// text 4933
Value w7426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53220 = c[0]; Value px3_53221 = c[1]; Value py2_53222 = c[2]; Value size2_53223 = c[3]; Value color_53224 = c[4]; Value o_53225 = c[5]; 
(void)({ const Value t104022[] = {s2_53220, px3_53221, py2_53222, size2_53223, ({ const Value t104023 = self; ({ const Value t104024[] = {color_53224}; invoke(t104023, NM(186), SITE(68532), t104024, uint32_t(1)); }); }), o_53225}; call(superGet(HOMECLASS, NM(39), false, self), self, t104022, uint32_t(6)); });
return undefined;
}
// live 5273
Value w7474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53403 = c[0]; Value S44_53404 = c[1]; Value D11_53405 = c[2]; Value v_53406 = c[3]; 
{ double i_53407 = 0.0;
for (; (i_53407 < 9.0); (i_53407 = (i_53407 + 1.0))) {
{
Value c2_53408 = ((i_53407 < 3.0) ? TX(6255) : ((i_53407 < 6.0) ? TX(6256) : TX(6257))); Value on14_53409 = ({ const bool t104544 = ({ Value t104543 = get(v_53406, NM(204), SITE(68859)); less(t104543, Value(((i_53407 + 0.5) / 9.0)), 1); }); t104544 ? Value(t104544) : get(v_53406, NM(224), SITE(68860)); });
(void)({ const Value t104545 = p_53403; ({ const Value t104546[] = {Value(((-72.0) + (i_53407 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on14_53409) ? c2_53408 : TX(6258))}; invoke(t104545, NM(349), SITE(68861), t104546, uint32_t(4)); }); });
if (truthy(on14_53409)) {
(void)({ const Value t104547 = p_53403; ({ const Value t104548[] = {Value(((-73.4) + (i_53407 * 18.0))), Value((-83.6)), Value(2.0), TX(787)}; invoke(t104547, NM(349), SITE(68862), t104548, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104549 = TX(6259); set(get(p_53403, NM(7), SITE(68863)), NM(27), t104549, SITE(68864)); t104549; });
{ double i_53410 = 0.0;
for (; (i_53410 < 44.0); (i_53410 = (i_53410 + 1.0))) {
if (truthy(({ const Value t104551 = v_53406; ({ const Value t104552[] = {Value(({ double t104553 = ((i_53410 + 0.5) / 44.0); (t104553 * num(get(S44_53404, NM(130), SITE(68865)))); }))}; invoke(t104551, NM(66), SITE(68866), t104552, uint32_t(1)); }); }))) {
(void)({ const Value t104554 = get(p_53403, NM(7), SITE(68867)); ({ const Value t104555[] = {({ const Value t104556 = self; ({ const Value t104557[] = {Value((i_53410 / 44.0))}; invoke(t104556, NM(481), SITE(68868), t104557, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t104554, NM(46), SITE(68869), t104555, uint32_t(4)); }); });
}
} }
if (({ Value t104558 = get(p_53403, NM(152), SITE(68870)); less(t104558, Value(G.SMALL_184), 0); })) {
{
(void)({ const Value t104559 = p_53403; ({ const Value t104560[] = {get(v_53406, NM(38), SITE(68871)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t104561 = v_53406; ({ const Value t104562[] = {TX(6259), TX(6260)}; invoke(t104561, NM(190), SITE(68872), t104562, uint32_t(2)); }); }), TX(5969), made(SHAPE(1301), {Value(44.0)})}; invoke(t104559, NM(2754), SITE(68873), t104560, uint32_t(7)); }); });
if (truthy(get(p_53403, NM(2349), SITE(68874)))) {
(void)({ const Value t104563 = p_53403; ({ const Value t104564[] = {get(v_53406, NM(2775), SITE(68875)), Value((truthy(get(p_53403, NM(1891), SITE(68876))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(5.0), Value((truthy(get(p_53403, NM(1891), SITE(68877))) ? 130.0 : 84.0))})}; invoke(t104563, NM(2754), SITE(68878), t104564, uint32_t(7)); }); });
} else {
(void)({ const Value t104565 = p_53403; ({ const Value t104566[] = {get(v_53406, NM(1119), SITE(68879)), Value((-36.0)), Value(3.0), Value(36.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t104565, NM(2754), SITE(68880), t104566, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t104567 = p_53403; ({ const Value t104568[] = {get(v_53406, NM(38), SITE(68881)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t104569 = v_53406; ({ const Value t104570[] = {TX(6259), TX(6260)}; invoke(t104569, NM(190), SITE(68882), t104570, uint32_t(2)); }); }), TX(5969), made(SHAPE(1301), {Value(44.0)})}; invoke(t104567, NM(2754), SITE(68883), t104568, uint32_t(7)); }); });
(void)({ const Value t104571 = p_53403; ({ const Value t104572[] = {get(v_53406, NM(1119), SITE(68884)), Value((-54.0)), Value(6.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(3.0), Value(54.0)})}; invoke(t104571, NM(2754), SITE(68885), t104572, uint32_t(7)); }); });
(void)({ const Value t104573 = p_53403; ({ const Value t104574[] = {get(v_53406, NM(2775), SITE(68886)), Value(54.0), Value(7.0), Value(21.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(5.0), Value(54.0)})}; invoke(t104573, NM(2754), SITE(68887), t104574, uint32_t(7)); }); });
return undefined;
}
// live 5528
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value p_53499 = c[0]; Value S44_53500 = c[1]; Value D11_53501 = c[2]; Value v_53502 = c[3]; 
Value t_53503 = get(v_53502, NM(174), SITE(69102));
(void)({ const Value t104934 = p_53499; ({ const Value t104935[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104936[] = {t_53503, D11_53501}; call(G.press_158, undefined, t104936, uint32_t(2)); }), TX(5984)}; invoke(t104934, NM(2753), SITE(69103), t104935, uint32_t(7)); }); });
(void)({ const Value t104937 = p_53499; ({ const Value t104938[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104939[] = {t_53503}; call(G.oilP_154, undefined, t104939, uint32_t(1)); }), TX(5984)}; invoke(t104937, NM(2753), SITE(69104), t104938, uint32_t(7)); }); });
(void)({ const Value t104940 = p_53499; ({ const Value t104941[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104942[] = {t_53503}; call(G.water_156, undefined, t104942, uint32_t(1)); }), TX(5984)}; invoke(t104940, NM(2753), SITE(69105), t104941, uint32_t(7)); }); });
(void)({ const Value t104943 = p_53499; ({ const Value t104944[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104945[] = {t_53503, D11_53501}; call(G.fuel_157, undefined, t104945, uint32_t(2)); }), TX(5984)}; invoke(t104943, NM(2753), SITE(69106), t104944, uint32_t(7)); }); });
(void)({ const Value t104946 = p_53499; ({ const Value t104947[] = {get(v_53502, NM(38), SITE(69107)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104948 = v_53502; ({ const Value t104949[] = {TX(6339), TX(6345)}; invoke(t104948, NM(190), SITE(69108), t104949, uint32_t(2)); }); }), ({ Obj* t104950 = object(2); copyInto(t104950, G.SANS_166); t104950->put(NM(1961), Value(19.0)); Value{t104950}; })}; invoke(t104946, NM(2747), SITE(69109), t104947, uint32_t(6)); }); });
(void)({ const Value t104951 = p_53499; ({ const Value t104952[] = {get(v_53502, NM(1119), SITE(69110)), Value(61.0), Value(57.0), Value(13.0), TX(6339), ({ Obj* t104953 = object(2); copyInto(t104953, G.SANS_166); t104953->put(NM(1961), Value(32.0)); Value{t104953}; })}; invoke(t104951, NM(2747), SITE(69111), t104952, uint32_t(6)); }); });
(void)({ const Value t104954 = p_53499; ({ const Value t104955[] = {get(v_53502, NM(2755), SITE(69112)), Value(61.0), Value(69.6), Value(6.4), TX(6342), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104954, NM(39), SITE(69113), t104955, uint32_t(6)); }); });
(void)({ const Value t104956 = p_53499; ({ const Value t104957[] = {Value(50.0), Value(3.0), ({ const Value t104958 = p_53499; ({ const Value t104959[] = {S44_53500, get(v_53502, NM(0), SITE(69114))}; invoke(t104958, NM(1510), SITE(69115), t104959, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(5.0), TX(5984), Value(0.0), made(SHAPE(1356), {TX(6339)})}; invoke(t104956, NM(1520), SITE(69116), t104957, uint32_t(9)); }); });
Value x_53504 = get(p_53499, NM(7), SITE(69117));
(void)({ const Value t104960 = p_53499; ({ const Value t104961[] = {Value(50.0), Value(3.0), Value(17.0), TX(6346)}; invoke(t104960, NM(349), SITE(69118), t104961, uint32_t(4)); }); });
(void)({ const Value t104962 = p_53499; ({ const Value t104963[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6337)}; invoke(t104962, NM(48), SITE(69119), t104963, uint32_t(5)); }); });
(void)({ const Value t104964 = x_53504; invoke(t104964, NM(35), SITE(69120), nullptr, uint32_t(0)); });
(void)({ const Value t104965 = x_53504; ({ const Value t104966[] = {Value(50.0), Value(3.0)}; invoke(t104965, NM(187), SITE(69121), t104966, uint32_t(2)); }); });
(void)({ const Value t104967 = x_53504; ({ const Value t104968[] = {get(D11_53501, NM(610), SITE(69122))}; invoke(t104967, NM(279), SITE(69123), t104968, uint32_t(1)); }); });
(void)({ const Value t104969 = TX(6347); set(x_53504, NM(27), t104969, SITE(69124)); t104969; });
(void)({ const Value t104970 = x_53504; invoke(t104970, NM(119), SITE(69125), nullptr, uint32_t(0)); });
{ double i_53505 = 0.0;
for (; (i_53505 < 3.0); (i_53505 = (i_53505 + 1.0))) {
{
double a2_53506 = (({ double t104972 = i_53505; (t104972 * G.TAU2_135); }) / 3.0); double b_53507 = (a2_53506 + (G.TAU2_135 / 3.0)); double m3_53508 = (a2_53506 + (G.TAU2_135 / 6.0));
if (!truthy(i_53505)) {
(void)({ const Value t104973 = x_53504; ({ const Value t104974[] = {Value((std::cos(a2_53506) * 15.0)), Value((std::sin(a2_53506) * 15.0))}; invoke(t104973, NM(326), SITE(69126), t104974, uint32_t(2)); }); });
}
(void)({ const Value t104975 = x_53504; ({ const Value t104976[] = {Value((std::cos(m3_53508) * 13.0)), Value((std::sin(m3_53508) * 13.0)), Value((std::cos(b_53507) * 15.0)), Value((std::sin(b_53507) * 15.0))}; invoke(t104975, NM(327), SITE(69127), t104976, uint32_t(4)); }); });
}
} }
(void)({ const Value t104977 = x_53504; invoke(t104977, NM(204), SITE(69128), nullptr, uint32_t(0)); });
(void)({ const Value t104978 = x_53504; invoke(t104978, NM(40), SITE(69129), nullptr, uint32_t(0)); });
(void)({ const Value t104979 = p_53499; ({ const Value t104980[] = {Value(50.0), Value(3.0), Value(5.4), TX(6346)}; invoke(t104979, NM(349), SITE(69130), t104980, uint32_t(4)); }); });
(void)({ const Value t104981 = p_53499; ({ const Value t104982[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6191)}; invoke(t104981, NM(48), SITE(69131), t104982, uint32_t(5)); }); });
return undefined;
}
// live 5974
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value p_53677 = c[0]; Value S44_53678 = c[1]; Value D11_53679 = c[2]; Value v_53680 = c[3]; 
(void)({ const Value t105593 = p_53677; ({ const Value t105594[] = {get(v_53680, NM(38), SITE(69516)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105595 = v_53680; ({ const Value t105596[] = {TX(6454), TX(6455)}; invoke(t105595, NM(190), SITE(69517), t105596, uint32_t(2)); }); }), TX(6456), made(SHAPE(1301), {Value(52.0)})}; invoke(t105593, NM(1056), SITE(69518), t105594, uint32_t(7)); }); });
(void)({ const Value t105597 = p_53677; ({ const Value t105598[] = {get(v_53680, NM(1119), SITE(69519)), Value(90.0), Value(59.5), Value(18.5), TX(6454), TX(6456), made(SHAPE(1302), {Value(3.0), Value(60.0)})}; invoke(t105597, NM(1056), SITE(69520), t105598, uint32_t(7)); }); });
(void)({ const Value t105599 = p_53677; ({ const Value t105600[] = {get(v_53680, NM(2755), SITE(69521)), Value(90.0), Value(77.0), Value(8.4), TX(6457)}; invoke(t105599, NM(39), SITE(69522), t105600, uint32_t(5)); }); });
(void)({ const Value t105601 = p_53677; ({ const Value t105602[] = {Value(55.0), Value((-52.0)), ({ const Value t105603[] = {Value(((-70.0) + (140.0 * num(({ const Value t105604[] = {({ const Value t105605[] = {get(v_53680, NM(174), SITE(69523))}; call(G.water_156, undefined, t105605, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105604, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105603, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105601, NM(1520), SITE(69524), t105602, uint32_t(9)); }); });
(void)({ const Value t105606 = p_53677; ({ const Value t105607[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6459)}; invoke(t105606, NM(349), SITE(69525), t105607, uint32_t(4)); }); });
(void)({ const Value t105608 = p_53677; ({ const Value t105609[] = {Value(105.0), Value((-35.0)), ({ const Value t105610[] = {Value(((-70.0) + (140.0 * num(({ const Value t105611[] = {get(v_53680, NM(174), SITE(69526)), D11_53679}; call(G.fuel_157, undefined, t105611, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105610, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105608, NM(1520), SITE(69527), t105609, uint32_t(9)); }); });
(void)({ const Value t105612 = p_53677; ({ const Value t105613[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6459)}; invoke(t105612, NM(349), SITE(69528), t105613, uint32_t(4)); }); });
(void)({ const Value t105614 = p_53677; ({ const Value t105615[] = {Value((-42.0)), Value(6.0), ({ const Value t105616 = p_53677; ({ const Value t105617[] = {S44_53678, get(v_53680, NM(0), SITE(69529))}; invoke(t105616, NM(1510), SITE(69530), t105617, uint32_t(2)); }); }), TX(5537), Value(80.0), Value(4.8), TX(6458), Value(0.0)}; invoke(t105614, NM(1520), SITE(69531), t105615, uint32_t(8)); }); });
(void)({ const Value t105618 = p_53677; ({ const Value t105619[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6460)}; invoke(t105618, NM(349), SITE(69532), t105619, uint32_t(4)); }); });
(void)({ const Value t105620 = p_53677; ({ const Value t105621[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6461)}; invoke(t105620, NM(48), SITE(69533), t105621, uint32_t(5)); }); });
return undefined;
}
// on 7586
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54545 = c[0]; Value v_54546 = c[1]; 
(void)({ const Value t107847 = p_54545; ({ const Value t107848[] = {TX(622), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54546, NM(685), SITE(71380)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107847, NM(1630), SITE(71381), t107848, uint32_t(5)); }); });
(void)({ const Value t107849 = p_54545; ({ const Value t107850[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6720)}; invoke(t107849, NM(120), SITE(71382), t107850, uint32_t(5)); }); });
(void)({ const Value t107851 = p_54545; ({ const Value t107852[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107853[] = {get(v_54546, NM(685), SITE(71383))}; call(G.clamp3_188, undefined, t107853, uint32_t(1)); })))), Value(0.84), (less(get(v_54546, NM(685), SITE(71384)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107851, NM(120), SITE(71385), t107852, uint32_t(5)); }); });
return undefined;
}
// function 8336
Value w7786(const Call& c) { (void)c;   Box* list5_54895 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54888 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54924 = c[0]; Value i_54925 = c[1]; 
return Value(((!truthy(i_54925) || ({ double t108694 = std::fabs(({ Value t108690 = element(a2_54924, 1.0); (num(t108690) - num(element(({ Value t108689 = list5_54895->v; element(t108689, (num(i_54925) - 1.0)); }), 1.0))); })); (t108694 > ({ double t108693 = (num(({ Value t108692 = element(a2_54924, 3.0); add(t108692, element(({ Value t108691 = list5_54895->v; element(t108691, (num(i_54925) - 1.0)); }), 3.0)); })) / 2.0); (t108693 + (num(h4_54888->v) * 0.34)); })); })) || ({ double t108697 = std::fabs(({ Value t108696 = element(a2_54924, 2.0); (num(t108696) - num(element(({ Value t108695 = list5_54895->v; element(t108695, (num(i_54925) - 1.0)); }), 2.0))); })); (t108697 > (num(h4_54888->v) * 1.2)); })));
}
// digits 8542
Value w7799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55051 = c[0]; Value c2_55052 = c[1]; 
double h4_55053 = (truthy(get(c2_55052, NM(176), SITE(72499))) ? 1.15 : (truthy(get(c2_55052, NM(268), SITE(72498))) ? (num(get(c2_55052, NM(140), SITE(72496))) * 0.66) : Jmin((num(get(c2_55052, NM(140), SITE(72497))) * 0.5), 1.25)));
(void)({ const Value t109013 = self; ({ const Value t109014[] = {p_55051, get(c2_55052, NM(603), SITE(72500)), get(c2_55052, NM(7), SITE(72501)), (truthy(get(c2_55052, NM(176), SITE(72505))) ? Value(({ Value t109015 = get(c2_55052, NM(485), SITE(72502)); (num(t109015) - (num(get(c2_55052, NM(140), SITE(72503))) * 0.2)); })) : get(c2_55052, NM(485), SITE(72504))), Value(h4_55053), get(c2_55052, NM(178), SITE(72506))}; invoke(t109013, NM(233), SITE(72507), t109014, uint32_t(6)); }); });
if (truthy(get(c2_55052, NM(176), SITE(72508)))) {
(void)({ const Value t109016 = self; ({ const Value t109017[] = {p_55051, get(c2_55052, NM(176), SITE(72509)), get(c2_55052, NM(7), SITE(72510)), ({ Value t109018 = get(c2_55052, NM(485), SITE(72511)); add(t109018, Value((num(get(c2_55052, NM(140), SITE(72512))) * 0.22))); }), Value(h4_55053), get(c2_55052, NM(178), SITE(72513))}; invoke(t109016, NM(233), SITE(72514), t109017, uint32_t(6)); }); });
}
return undefined;
}
// function 8661
Value w7823(const Call& c) { (void)c;     Value r4_55099 = c[0]; 
return ({ const Value t109191 = r4_55099; invoke(t109191, NM(1337), SITE(72670), nullptr, uint32_t(0)); });
}
// function 8661
Value w7825(const Call& c) { (void)c;      
return undefined;
}
// tick 8853
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55171 = c[0]; 
if (((equal(get(self, NM(174), SITE(72950)), null) || ((num(ts_55171) - num(get(self, NM(1294), SITE(72951)))) > 250.0)) || less(ts_55171, get(self, NM(1294), SITE(72952)), 0))) {
{
(void)({ const double t109469 = ((equal(get(self, NM(174), SITE(72954)), null) || less(ts_55171, get(self, NM(1294), SITE(72955)), 0)) ? 0.0 : (num(ts_55171) - num(get(self, NM(1294), SITE(72953))))); set(self, NM(2649), Value(t109469), SITE(72956)); t109469; });
(void)({ const Value t109471 = ({ const Value t109470 = ts_55171; set(self, NM(1294), t109470, SITE(72957)); t109470; }); set(self, NM(174), t109471, SITE(72958)); t109471; });
return get(self, NM(174), SITE(72959));
}
}
double d_55172 = (num(ts_55171) - num(get(self, NM(1294), SITE(72960))));
(void)({ const Value t109472 = ts_55171; set(self, NM(1294), t109472, SITE(72961)); t109472; });
Value P15_55173 = get(self, NM(892), SITE(72962));
if (!truthy(P15_55173)) {
{
(void)(P15_55173 = ({ const Value t109475 = ({ const Value t109473 = self; ({ const Value t109474[] = {Value(d_55172)}; invoke(t109473, NM(2112), SITE(72963), t109474, uint32_t(1)); }); }); set(self, NM(892), t109475, SITE(72964)); t109475; }));
if (!truthy(P15_55173)) {
{
double to3_55177 = Jmax(num(ts_55171), num(get(self, NM(174), SITE(72965))));
(void)({ const double t109476 = (to3_55177 - num(get(self, NM(174), SITE(72966)))); set(self, NM(2649), Value(t109476), SITE(72967)); t109476; });
return Value(({ const double t109477 = to3_55177; set(self, NM(174), Value(t109477), SITE(72968)); t109477; }));
}
}
}
}
double n3_55174 = Jround((d_55172 / num(P15_55173)));
if (((n3_55174 < 1.0) || ({ double t109479 = std::fabs((d_55172 - ({ double t109478 = n3_55174; (t109478 * num(P15_55173)); }))); (t109479 > ((0.22 * num(P15_55173)) + 0.6)); }))) {
{
({ const Value t109480 = self; const Value t109482 = get(t109480, NM(819), SITE(72969)); const double t109483 = (num(t109482) + 1.0); set(t109480, NM(819), Value(t109483), SITE(72970)); t109483; });
if (less(get(self, NM(819), SITE(72971)), Value(6.0), 1)) {
{
(void)({ const double t109484 = 0.0; set(self, NM(892), Value(t109484), SITE(72972)); t109484; });
(void)({ const Value t109485 = Value(array()); set(self, NM(177), t109485, SITE(72973)); t109485; });
(void)({ const double t109486 = 0.0; set(self, NM(819), Value(t109486), SITE(72974)); t109486; });
}
}
(void)(n3_55174 = Jmax(1.0, n3_55174));
}
} else {
{
(void)({ const double t109487 = Jmax(0.0, (num(get(self, NM(819), SITE(72975))) - 0.5)); set(self, NM(819), Value(t109487), SITE(72976)); t109487; });
(void)({ const Value t109488 = self; const Value t109490 = get(t109488, NM(892), SITE(72977)); const Value t109491 = add(t109490, Value(({ double t109493 = (({ double t109492 = (d_55172 / n3_55174); (t109492 - num(P15_55173)); }) * 0.03); (t109493 / n3_55174); }))); set(t109488, NM(892), t109491, SITE(72978)); t109491; });
}
}
Value to2_55175 = ({ Value t109495 = get(self, NM(174), SITE(72979)); add(t109495, Value(({ double t109494 = n3_55174; (t109494 * num(P15_55173)); }))); }); double e_55176 = (num(ts_55171) - num(to2_55175));
if ((std::fabs(e_55176) > Jmax(6.0, (0.8 * num(P15_55173))))) {
(void)(to2_55175 = ts_55171);
} else {
(void)(to2_55175 = add(to2_55175, Value((e_55176 * 0.06))));
}
(void)({ const double t109497 = Jmax(0.0, ({ Value t109496 = to2_55175; (num(t109496) - num(get(self, NM(174), SITE(72980)))); })); set(self, NM(2649), Value(t109497), SITE(72981)); t109497; });
return ({ const Value t109498 = to2_55175; set(self, NM(174), t109498, SITE(72982)); t109498; });
}
// event 9750
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55419 = c[0]; Value t109947 = c[1]; if (t109947.undef()) t109947 = Value(0.0); Value a2_55420 = t109947; 
Value t_55421 = ({ const Value t109948 = get(self, NM(174), SITE(73242)); truthy(t109948) ? t109948 : Value(object()); });
if ((equal(e_55419, Value(1.0)) && (less(get(t_55421, NM(2876), SITE(73243)), Value(0.5), 1) || less(get(t_55421, NM(127), SITE(73244)), Value(0.12), 1)))) {
(void)({ const Value t109949 = self; ({ const Value t109950[] = {({ const Value t109951[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109952 = get(t_55421, NM(127), SITE(73245)); truthy(t109952) ? t109952 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109951, uint32_t(3)); })}; invoke(t109949, NM(860), SITE(73246), t109950, uint32_t(1)); }); });
} else {
if (equal(e_55419, Value(24.0))) {
(void)({ const Value t109953 = self; ({ const Value t109954[] = {Value(3.4)}; invoke(t109953, NM(860), SITE(73247), t109954, uint32_t(1)); }); });
} else {
if ((equal(e_55419, Value(5.0)) || equal(e_55419, Value(6.0)))) {
(void)({ const Value t109955 = self; ({ const Value t109956[] = {Value(2.8)}; invoke(t109955, NM(860), SITE(73248), t109956, uint32_t(1)); }); });
} else {
if (equal(e_55419, Value(20.0))) {
(void)({ const Value t109957 = self; ({ const Value t109958[] = {Value(2.2)}; invoke(t109957, NM(860), SITE(73249), t109958, uint32_t(1)); }); });
} else {
if (equal(e_55419, Value(3.0))) {
(void)({ const Value t109959 = self; ({ const Value t109960[] = {Value(1.0)}; invoke(t109959, NM(860), SITE(73250), t109960, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55420; undefined; });
return undefined;
}
// back 12045
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56475 = c[0]; 
(void)({ const Value t112185 = P15_56475; ({ const Value t112186[] = {TX(6983), Value(0.5), TX(123), Value(0.7)}; invoke(t112185, NM(117), SITE(74386), t112186, uint32_t(4)); }); });
(void)({ const Value t112187[] = {P15_56475, TX(6984)}; call(G.line_468, undefined, t112187, uint32_t(2)); });
(void)({ const Value t112188 = P15_56475; ({ const Value t112189[] = {({ const Value t112190[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t112190, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t112188, NM(117), SITE(74387), t112189, uint32_t(4)); }); });
(void)({ const Value t112191[] = {P15_56475, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6985), Value(false), Value(2.2)}; call(G.lam_7283, undefined, t112191, uint32_t(5)); });
(void)({ const Value t112192 = P15_56475; ({ const Value t112193[] = {TX(287), ({ const Value t112194[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t112194, uint32_t(5)); })}; invoke(t112192, NM(133), SITE(74388), t112193, uint32_t(2)); }); });
return undefined;
}
// face 12979
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56646 = c[0]; 
(void)({ const Value t113246 = P15_56646; ({ const Value t113247[] = {({ const Value t113248[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t113248, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113246, NM(116), SITE(74684), t113247, uint32_t(2)); }); });
return undefined;
}
// first 13992
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56804 = c[0]; Value back6_56805 = c[1]; 
if (truthy(back6_56805)) {
{
Value c2_56806 = ({ const Value t114204[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t114204, uint32_t(5)); });
(void)({ const Value t114205 = P15_56804; ({ const Value t114206[] = {c2_56806, TX(165)}; invoke(t114205, NM(116), SITE(74957), t114206, uint32_t(2)); }); });
(void)({ const Value t114207 = P15_56804; ({ const Value t114208[] = {c2_56806, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114207, NM(127), SITE(74958), t114208, uint32_t(4)); }); });
(void)({ const Value t114209[] = {P15_56804, ({ const Value t114210[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t114210, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t114209, uint32_t(5)); });
Value b_56807 = ({ const Value t114211[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t114211, uint32_t(5)); });
(void)({ const Value t114212 = P15_56804; ({ const Value t114213[] = {b_56807, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t114212, NM(116), SITE(74959), t114213, uint32_t(2)); }); });
(void)({ const Value t114214 = P15_56804; ({ const Value t114215[] = {b_56807, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114214, NM(127), SITE(74960), t114215, uint32_t(4)); }); });
}
}
for (Walk t114216(listed({Value(60.0)})); t114216.next();) { Value x_56808 = t114216.now();
{
(void)({ const Value t114217 = P15_56804; ({ const Value t114218[] = {({ const Value t114219[] = {Value((num(x_56808) - 7.0)), Value(296.0), add(x_56808, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t114219, uint32_t(5)); }), TX(119)}; invoke(t114217, NM(129), SITE(74961), t114218, uint32_t(2)); }); });
(void)({ const Value t114220 = P15_56804; ({ const Value t114221[] = {({ const Value t114222[] = {Value((num(x_56808) - 6.0)), Value(301.0), add(x_56808, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114222, uint32_t(5)); }), TX(149)}; invoke(t114220, NM(129), SITE(74962), t114221, uint32_t(2)); }); });
(void)({ const Value t114223 = P15_56804; ({ const Value t114224[] = {({ const Value t114225[] = {Value((num(x_56808) - 6.0)), Value(301.0), add(x_56808, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114225, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114223, NM(135), SITE(74963), t114224, uint32_t(4)); }); });
}
}
if (!truthy(back6_56805)) {
(void)({ const Value t114226 = P15_56804; ({ const Value t114227[] = {({ const Value t114228[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t114228, uint32_t(4)); }), TX(120)}; invoke(t114226, NM(116), SITE(74964), t114227, uint32_t(2)); }); });
}
return undefined;
}
// lid 14758
Value w8344(const Call& c) { (void)c;     Value P15_56968 = c[0]; 
(void)({ const Value t115061 = P15_56968; ({ const Value t115062[] = {TX(7146), TX(165), Value(0.92)}; invoke(t115061, NM(116), SITE(75228), t115062, uint32_t(3)); }); });
(void)({ const Value t115063 = P15_56968; ({ const Value t115064[] = {TX(7147), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115063, NM(116), SITE(75229), t115064, uint32_t(3)); }); });
return undefined;
}
// nose 14865
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56988 = c[0]; 
(void)({ const Value t115225 = P15_56988; ({ const Value t115226[] = {({ const Value t115227[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115227, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115225, NM(116), SITE(75282), t115226, uint32_t(2)); }); });
(void)({ const Value t115228 = P15_56988; ({ const Value t115229[] = {({ const Value t115230[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t115230, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t115228, NM(116), SITE(75283), t115229, uint32_t(3)); }); });
(void)({ const Value t115231 = P15_56988; ({ const Value t115232[] = {({ const Value t115233[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t115233, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115231, NM(135), SITE(75284), t115232, uint32_t(4)); }); });
(void)({ const Value t115234 = P15_56988; ({ const Value t115235[] = {({ const Value t115236[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t115236, uint32_t(5)); }), TX(152)}; invoke(t115234, NM(116), SITE(75285), t115235, uint32_t(2)); }); });
(void)({ const Value t115237 = P15_56988; ({ const Value t115238[] = {({ const Value t115239[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t115239, uint32_t(5)); }), TX(119)}; invoke(t115237, NM(116), SITE(75286), t115238, uint32_t(2)); }); });
(void)({ const Value t115240 = P15_56988; ({ const Value t115241[] = {TX(7158), Value(2.2), TX(152), Value(1.0)}; invoke(t115240, NM(117), SITE(75287), t115241, uint32_t(4)); }); });
(void)({ const Value t115242 = P15_56988; ({ const Value t115243[] = {({ const Value t115244[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t115244, uint32_t(5)); }), TX(149)}; invoke(t115242, NM(129), SITE(75288), t115243, uint32_t(2)); }); });
(void)({ const Value t115245[] = {P15_56988, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t115245, uint32_t(3)); });
return undefined;
}
// function 14919
Value w8354(const Call& c) { (void)c;   const Value draw5_56990 = c.fn->held_()[0];  Value P15_56991 = c[0]; 
Value o_56992 = get(P15_56991, NM(171), SITE(75289));
(void)({ const Value t115247 = ({ Obj* t115246 = object(2); copyInto(t115246, o_56992); t115246->put(NM(172), Value(true)); Value{t115246}; }); set(P15_56991, NM(171), t115247, SITE(75290)); t115247; });
(void)({ const Value t115248[] = {P15_56991}; call(draw5_56990, undefined, t115248, uint32_t(1)); });
(void)({ const Value t115249 = o_56992; set(P15_56991, NM(171), t115249, SITE(75291)); t115249; });
return undefined;
}
// crowd 15287
Value w8375(const Call& c) { (void)c;     Value P15_57082 = c[0]; Value l_57083 = c[1]; Value t115797 = c[2]; if (t115797.undef()) t115797 = Value(0.9); Value s2_57084 = t115797; 
return ({ const Value t115798 = l_57083; ({ const Value t115799[] = {Value(function(w8376, "", 1, {P15_57082, s2_57084}, 2))}; invoke(t115798, NM(21), SITE(75535), t115799, uint32_t(1)); }); });
}
// rear 15607
Value w8399(const Call& c) { (void)c;     Value P15_57141 = c[0]; 
(void)f145(P15_57141, 0.0);
return undefined;
}
// face 15951
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57212 = c[0]; 
(void)({ const Value t116504 = P15_57212; ({ const Value t116505[] = {({ const Value t116506[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116506, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116504, NM(116), SITE(75751), t116505, uint32_t(3)); }); });
return undefined;
}
// draw 16607
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57363 = c[0]; 
Value R6_57364 = ({ const Value t117528[] = {TX(7433)}; call(G.m_577, undefined, t117528, uint32_t(1)); });
(void)({ const Value t117529 = P15_57363; ({ const Value t117530[] = {R6_57364, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117529, NM(117), SITE(76087), t117530, uint32_t(4)); }); });
(void)({ const Value t117531 = P15_57363; ({ const Value t117532[] = {R6_57364, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117531, NM(117), SITE(76088), t117532, uint32_t(4)); }); });
(void)({ const Value t117533 = P15_57363; ({ const Value t117534[] = {({ const Value t117535[] = {TX(7434)}; call(G.s_576, undefined, t117535, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117533, NM(117), SITE(76089), t117534, uint32_t(4)); }); });
(void)({ const Value t117536 = P15_57363; ({ const Value t117537[] = {({ const Value t117538[] = {TX(7435)}; call(G.s_576, undefined, t117538, uint32_t(1)); }), TX(70)}; invoke(t117536, NM(116), SITE(76090), t117537, uint32_t(2)); }); });
{ double i_57366 = (-2.0);
for (; (i_57366 < 3.0); (i_57366 = (i_57366 + 1.0))) {
(void)({ const Value t117540 = P15_57363; ({ const Value t117541[] = {({ const Value t117542[] = {Value((i_57366 * 2.6)), Value((20.6 - (std::fabs(i_57366) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117542, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117540, NM(116), SITE(76091), t117541, uint32_t(3)); }); });
} }
(void)({ const Value t117543 = P15_57363; ({ const Value t117544[] = {({ const Value t117545[] = {TX(7436)}; call(G.s_576, undefined, t117545, uint32_t(1)); }), TX(119)}; invoke(t117543, NM(129), SITE(76092), t117544, uint32_t(2)); }); });
(void)({ const Value t117546 = P15_57363; ({ const Value t117547[] = {({ const Value t117548[] = {TX(7437)}; call(G.s_576, undefined, t117548, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117546, NM(116), SITE(76093), t117547, uint32_t(2)); }); });
(void)({ const Value t117549 = P15_57363; ({ const Value t117550[] = {TX(7438), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117549, NM(117), SITE(76094), t117550, uint32_t(4)); }); });
Value H7_57365 = ({ const Value t117551[] = {TX(7439)}; call(G.m_577, undefined, t117551, uint32_t(1)); });
(void)({ const Value t117552 = P15_57363; ({ const Value t117553[] = {H7_57365, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117552, NM(116), SITE(76095), t117553, uint32_t(2)); }); });
(void)({ const Value t117554 = P15_57363; ({ const Value t117555[] = {H7_57365, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117554, NM(127), SITE(76096), t117555, uint32_t(4)); }); });
(void)({ const Value t117556 = P15_57363; ({ const Value t117557[] = {H7_57365, Value(0.35), TX(70), Value(0.8)}; invoke(t117556, NM(117), SITE(76097), t117557, uint32_t(4)); }); });
(void)({ const Value t117558 = P15_57363; ({ const Value t117559[] = {({ const Value t117560[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117560, uint32_t(3)); }), TX(70)}; invoke(t117558, NM(116), SITE(76098), t117559, uint32_t(2)); }); });
(void)({ const Value t117561 = P15_57363; ({ const Value t117562[] = {({ const Value t117563[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117563, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117561, NM(116), SITE(76099), t117562, uint32_t(3)); }); });
(void)({ const Value t117564 = P15_57363; ({ const Value t117565[] = {({ const Value t117566[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117566, uint32_t(3)); }), TX(59)}; invoke(t117564, NM(116), SITE(76100), t117565, uint32_t(2)); }); });
(void)({ const Value t117567 = P15_57363; ({ const Value t117568[] = {({ const Value t117569[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117569, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117567, NM(117), SITE(76101), t117568, uint32_t(4)); }); });
(void)({ const Value t117570 = P15_57363; ({ const Value t117571[] = {({ const Value t117572[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117572, uint32_t(3)); }), TX(70)}; invoke(t117570, NM(116), SITE(76102), t117571, uint32_t(2)); }); });
(void)({ const Value t117573 = P15_57363; ({ const Value t117574[] = {({ const Value t117575[] = {TX(7440)}; call(G.s_576, undefined, t117575, uint32_t(1)); }), TX(59)}; invoke(t117573, NM(116), SITE(76103), t117574, uint32_t(2)); }); });
(void)({ const Value t117576 = P15_57363; ({ const Value t117577[] = {({ const Value t117578[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117578, uint32_t(5)); }), TX(70)}; invoke(t117576, NM(129), SITE(76104), t117577, uint32_t(2)); }); });
(void)({ const Value t117579 = P15_57363; ({ const Value t117580[] = {({ const Value t117581[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117581, uint32_t(3)); }), TX(129)}; invoke(t117579, NM(116), SITE(76105), t117580, uint32_t(2)); }); });
return undefined;
}
// dash 17161
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57496 = c[0]; 
Value TOP17_57497 = TX(7695); Value SHINY_57498 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118700 = P15_57496; ({ const Value t118701[] = {({ const Value t118702[] = {add(TOP17_57497, TX(7696))}; call(G.s_576, undefined, t118702, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118700, NM(116), SITE(76483), t118701, uint32_t(2)); }); });
(void)({ const Value t118703 = P15_57496; ({ const Value t118704[] = {({ const Value t118705[] = {add(TOP17_57497, TX(7697))}; call(G.s_576, undefined, t118705, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118703, NM(127), SITE(76484), t118704, uint32_t(4)); }); });
(void)({ const Value t118706 = P15_57496; ({ const Value t118707[] = {({ const Value t118708[] = {TX(7698)}; call(G.s_576, undefined, t118708, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118706, NM(117), SITE(76485), t118707, uint32_t(4)); }); });
(void)({ const Value t118709 = P15_57496; ({ const Value t118710[] = {({ const Value t118711[] = {TX(7699)}; call(G.s_576, undefined, t118711, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118709, NM(116), SITE(76486), t118710, uint32_t(2)); }); });
(void)({ const Value t118712 = P15_57496; ({ const Value t118713[] = {({ const Value t118714[] = {TX(7700)}; call(G.s_576, undefined, t118714, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118712, NM(117), SITE(76487), t118713, uint32_t(4)); }); });
for (Walk t118715(listed({Value((-60.0))})); t118715.next();) { Value x_57501 = t118715.now();
{
Value V5_57502 = ({ const Value t118716[] = {glue({Value((num(x_57501) - 7.0)), TX(7701), add(x_57501, Value(6.4)), TX(7702), add(x_57501, Value(7.4)), TX(7337), add(x_57501, Value(5.0)), TX(7703), Value((num(x_57501) - 6.0)), TX(7704)})}; call(G.s_576, undefined, t118716, uint32_t(1)); });
(void)({ const Value t118717 = P15_57496; ({ const Value t118718[] = {V5_57502, TX(70)}; invoke(t118717, NM(116), SITE(76488), t118718, uint32_t(2)); }); });
(void)({ const Value t118719 = P15_57496; ({ const Value t118720[] = {V5_57502, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118719, NM(117), SITE(76489), t118720, uint32_t(4)); }); });
{ double i_57503 = 0.0;
for (; (i_57503 < 8.0); (i_57503 = (i_57503 + 1.0))) {
(void)({ const Value t118722 = P15_57496; ({ const Value t118723[] = {glue({TX(89), Value((num(x_57501) - 6.0)), TX(1), ({ const Value t118724[] = {Value(((-28.0) - (i_57503 * 2.2)))}; call(G.n2_574, undefined, t118724, uint32_t(1)); }), TX(69), add(x_57501, Value(6.4)), TX(1), ({ const Value t118725[] = {Value(((-27.0) - (i_57503 * 2.2)))}; call(G.n2_574, undefined, t118725, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118722, NM(117), SITE(76490), t118723, uint32_t(4)); }); });
} }
}
}
for (Walk t118726(listed({TX(7705), TX(7706)})); t118726.next();) { Value q2_57504 = t118726.now();
{
(void)({ const Value t118727 = P15_57496; ({ const Value t118728[] = {({ const Value t118729[] = {q2_57504}; call(G.s_576, undefined, t118729, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118727, NM(116), SITE(76491), t118728, uint32_t(2)); }); });
(void)({ const Value t118730 = P15_57496; ({ const Value t118731[] = {({ const Value t118732[] = {q2_57504}; call(G.s_576, undefined, t118732, uint32_t(1)); }), Value((equal(element(q2_57504, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57504, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57498}; invoke(t118730, NM(131), SITE(76492), t118731, uint32_t(4)); }); });
(void)({ const Value t118733 = P15_57496; ({ const Value t118734[] = {({ const Value t118735[] = {q2_57504}; call(G.s_576, undefined, t118735, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118733, NM(117), SITE(76493), t118734, uint32_t(4)); }); });
}
}
(void)({ const Value t118736 = P15_57496; ({ const Value t118737[] = {({ const Value t118738[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118738, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118736, NM(116), SITE(76494), t118737, uint32_t(2)); }); });
(void)({ const Value t118739 = P15_57496; ({ const Value t118740[] = {({ const Value t118741[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118741, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118739, NM(117), SITE(76495), t118740, uint32_t(4)); }); });
(void)({ const Value t118742 = P15_57496; ({ const Value t118743[] = {({ const Value t118744[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118744, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118742, NM(116), SITE(76496), t118743, uint32_t(2)); }); });
(void)({ const Value t118745 = P15_57496; ({ const Value t118746[] = {({ const Value t118747[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118747, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118745, NM(117), SITE(76497), t118746, uint32_t(4)); }); });
(void)({ const Value t118748 = P15_57496; ({ const Value t118749[] = {TX(7707), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118748, NM(117), SITE(76498), t118749, uint32_t(4)); }); });
for (Walk t118750(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118750.next();) { Value y_57505 = t118750.now();
(void)({ const Value t118751 = P15_57496; ({ const Value t118752[] = {({ const Value t118753[] = {Value((-31.0)), y_57505, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118753, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118751, NM(116), SITE(76499), t118752, uint32_t(2)); }); });
}
Value H7_57499 = ({ const Value t118754[] = {TX(7708)}; call(G.m_577, undefined, t118754, uint32_t(1)); });
(void)({ const Value t118755 = P15_57496; ({ const Value t118756[] = {H7_57499, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118755, NM(116), SITE(76500), t118756, uint32_t(2)); }); });
(void)({ const Value t118757 = P15_57496; ({ const Value t118758[] = {H7_57499, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118757, NM(127), SITE(76501), t118758, uint32_t(4)); }); });
(void)({ const Value t118759 = P15_57496; ({ const Value t118760[] = {H7_57499, Value(0.4), TX(70), Value(0.8)}; invoke(t118759, NM(117), SITE(76502), t118760, uint32_t(4)); }); });
(void)({ const Value t118761 = P15_57496; ({ const Value t118762[] = {({ const Value t118763[] = {TX(7709)}; call(G.m_577, undefined, t118763, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118761, NM(117), SITE(76503), t118762, uint32_t(4)); }); });
(void)({ const Value t118764 = P15_57496; ({ const Value t118765[] = {({ const Value t118766[] = {TX(7710)}; call(G.m_577, undefined, t118766, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118764, NM(116), SITE(76504), t118765, uint32_t(2)); }); });
for (Walk t118767(listed({Value((-1.0)), Value(1.0)})); t118767.next();) { Value k_57506 = t118767.now();
{
Value T6_57507 = ({ const Value t118768[] = {add(({ const Value t118771 = ({ const Value t118769 = listed({TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7720)}); ({ const Value t118770[] = {Value(function(w8499, "", 1, {k_57506}, 2))}; invoke(t118769, NM(16), SITE(76505), t118770, uint32_t(1)); }); }); ({ const Value t118772[] = {TX(67)}; invoke(t118771, NM(17), SITE(76506), t118772, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118768, uint32_t(1)); });
(void)({ const Value t118773 = P15_57496; ({ const Value t118774[] = {T6_57507, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118773, NM(116), SITE(76507), t118774, uint32_t(2)); }); });
(void)({ const Value t118775 = P15_57496; ({ const Value t118776[] = {T6_57507, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118775, NM(117), SITE(76508), t118776, uint32_t(4)); }); });
(void)({ const Value t118777 = P15_57496; ({ const Value t118778[] = {T6_57507, Value(0.65), TX(152), Value(1.0)}; invoke(t118777, NM(117), SITE(76509), t118778, uint32_t(4)); }); });
(void)({ const Value t118779 = P15_57496; ({ const Value t118780[] = {T6_57507, Value(0.22), TX(92), Value(0.7)}; invoke(t118779, NM(117), SITE(76510), t118780, uint32_t(4)); }); });
}
}
(void)({ const Value t118781 = P15_57496; ({ const Value t118782[] = {({ const Value t118783[] = {TX(7721)}; call(G.m_577, undefined, t118783, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118781, NM(116), SITE(76511), t118782, uint32_t(2)); }); });
(void)({ const Value t118784 = P15_57496; ({ const Value t118785[] = {({ const Value t118786[] = {TX(7721)}; call(G.m_577, undefined, t118786, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118784, NM(117), SITE(76512), t118785, uint32_t(4)); }); });
(void)({ const Value t118787 = P15_57496; ({ const Value t118788[] = {({ const Value t118789[] = {TX(7722)}; call(G.m_577, undefined, t118789, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118787, NM(116), SITE(76513), t118788, uint32_t(2)); }); });
for (Walk t118790(listed({Value(42.0), Value(57.0)})); t118790.next();) { Value x_57511 = t118790.now();
{
(void)({ const Value t118791 = P15_57496; ({ const Value t118792[] = {({ const Value t118793[] = {x_57511, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118793, uint32_t(5)); }), TX(70)}; invoke(t118791, NM(116), SITE(76514), t118792, uint32_t(2)); }); });
(void)({ const Value t118794 = P15_57496; ({ const Value t118795[] = {({ const Value t118796[] = {x_57511, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118796, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118794, NM(117), SITE(76515), t118795, uint32_t(4)); }); });
{ double i_57512 = 0.0;
for (; (i_57512 < 4.0); (i_57512 = (i_57512 + 1.0))) {
(void)({ const Value t118798 = P15_57496; ({ const Value t118799[] = {glue({TX(89), Value((num(x_57511) - 6.0)), TX(1), ({ const Value t118800[] = {Value(((-27.6) + (i_57512 * 1.75)))}; call(G.n2_574, undefined, t118800, uint32_t(1)); }), TX(7723)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118798, NM(117), SITE(76516), t118799, uint32_t(4)); }); });
} }
(void)({ const Value t118801 = P15_57496; ({ const Value t118802[] = {glue({TX(89), x_57511, TX(7724)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118801, NM(117), SITE(76517), t118802, uint32_t(4)); }); });
}
}
Value S44_57500 = ({ const Value t118803[] = {TX(7725)}; call(G.s_576, undefined, t118803, uint32_t(1)); });
(void)({ const Value t118804 = P15_57496; ({ const Value t118805[] = {S44_57500, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118804, NM(116), SITE(76518), t118805, uint32_t(2)); }); });
(void)({ const Value t118806 = P15_57496; ({ const Value t118807[] = {S44_57500, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118806, NM(117), SITE(76519), t118807, uint32_t(4)); }); });
(void)({ const Value t118808 = P15_57496; ({ const Value t118809[] = {({ const Value t118810[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118810, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118808, NM(116), SITE(76520), t118809, uint32_t(2)); }); });
(void)({ const Value t118811 = P15_57496; ({ const Value t118812[] = {({ const Value t118813[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118813, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118811, NM(127), SITE(76521), t118812, uint32_t(4)); }); });
for (Walk t118814(({ const Value t118816 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118816, NM(71), SITE(76522), nullptr, uint32_t(0)); })); t118814.next();) { const Value t118815 = listOf(t118814.now()); Value i_57513 = element(t118815, 0.0); Value y_57514 = element(t118815, 1.0);
(void)({ const Value t118817 = P15_57496; ({ const Value t118818[] = {glue({TX(7726), y_57514, TX(2726), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57513)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118817, NM(117), SITE(76523), t118818, uint32_t(4)); }); });
}
(void)({ const Value t118819 = P15_57496; ({ const Value t118820[] = {({ const Value t118821[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118821, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118819, NM(116), SITE(76524), t118820, uint32_t(3)); }); });
(void)({ const Value t118822 = P15_57496; ({ const Value t118823[] = {({ const Value t118824[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118824, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118822, NM(116), SITE(76525), t118823, uint32_t(2)); }); });
(void)({ const Value t118825 = P15_57496; ({ const Value t118826[] = {({ const Value t118827[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118827, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118825, NM(117), SITE(76526), t118826, uint32_t(4)); }); });
for (Walk t118828(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118828.next();) { Value x_57515 = t118828.now();
for (Walk t118829(listed({Value((-44.0)), Value((-46.6))})); t118829.next();) { Value y_57516 = t118829.now();
(void)({ const Value t118830 = P15_57496; ({ const Value t118831[] = {({ const Value t118832[] = {x_57515, y_57516, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118832, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118830, NM(116), SITE(76527), t118831, uint32_t(2)); }); });
}
}
(void)({ const Value t118833 = P15_57496; ({ const Value t118834[] = {({ const Value t118835[] = {TX(7727)}; call(G.s_576, undefined, t118835, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118833, NM(116), SITE(76528), t118834, uint32_t(2)); }); });
for (Walk t118836(listed({Value(41.0), Value(50.0), Value(59.0)})); t118836.next();) { Value x_57517 = t118836.now();
{
(void)({ const Value t118837 = P15_57496; ({ const Value t118838[] = {({ const Value t118839[] = {x_57517, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118839, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118837, NM(116), SITE(76529), t118838, uint32_t(2)); }); });
(void)({ const Value t118840 = P15_57496; ({ const Value t118841[] = {({ const Value t118842[] = {x_57517, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118842, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118840, NM(117), SITE(76530), t118841, uint32_t(4)); }); });
(void)({ const Value t118843 = P15_57496; ({ const Value t118844[] = {glue({TX(89), x_57517, TX(7728)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118843, NM(117), SITE(76531), t118844, uint32_t(4)); }); });
}
}
{ double x_57518 = 39.0;
for (; (x_57518 < 63.0); (void)(x_57518 = (x_57518 + 4.0))) {
(void)({ const Value t118846 = P15_57496; ({ const Value t118847[] = {({ const Value t118848[] = {Value(x_57518), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118848, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118846, NM(116), SITE(76532), t118847, uint32_t(2)); }); });
} }
(void)({ const Value t118849 = P15_57496; ({ const Value t118850[] = {({ const Value t118851[] = {TX(7729)}; call(G.s_576, undefined, t118851, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118849, NM(116), SITE(76533), t118850, uint32_t(2)); }); });
(void)({ const Value t118852 = P15_57496; ({ const Value t118853[] = {({ const Value t118854[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118854, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118852, NM(116), SITE(76534), t118853, uint32_t(2)); }); });
(void)({ const Value t118855 = P15_57496; ({ const Value t118856[] = {({ const Value t118857[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118857, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118855, NM(117), SITE(76535), t118856, uint32_t(4)); }); });
(void)({ const Value t118858 = P15_57496; ({ const Value t118859[] = {({ const Value t118860[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118860, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118858, NM(127), SITE(76536), t118859, uint32_t(4)); }); });
for (Walk t118861(listed({Value(45.4), Value(50.0), Value(54.6)})); t118861.next();) { Value x_57519 = t118861.now();
(void)({ const Value t118862 = P15_57496; ({ const Value t118863[] = {glue({TX(89), x_57519, TX(7730)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118862, NM(117), SITE(76537), t118863, uint32_t(4)); }); });
}
(void)({ const Value t118864 = P15_57496; ({ const Value t118865[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118864, NM(117), SITE(76538), t118865, uint32_t(4)); }); });
(void)({ const Value t118866 = P15_57496; ({ const Value t118867[] = {TX(7732), Value(1.1), TX(70), Value(1.0)}; invoke(t118866, NM(117), SITE(76539), t118867, uint32_t(4)); }); });
(void)({ const Value t118868 = P15_57496; ({ const Value t118869[] = {({ const Value t118870[] = {TX(7733)}; call(G.s_576, undefined, t118870, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118868, NM(131), SITE(76540), t118869, uint32_t(4)); }); });
(void)({ const Value t118871 = P15_57496; ({ const Value t118872[] = {({ const Value t118873[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118873, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118871, NM(131), SITE(76541), t118872, uint32_t(4)); }); });
for (Walk t118874(listed({Value((-61.4)), Value((-65.2))})); t118874.next();) { Value y_57520 = t118874.now();
(void)({ const Value t118875 = P15_57496; ({ const Value t118876[] = {glue({TX(7734), y_57520, TX(7735)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118875, NM(117), SITE(76542), t118876, uint32_t(4)); }); });
}
(void)({ const Value t118877 = P15_57496; ({ const Value t118878[] = {({ const Value t118879[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118879, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118877, NM(116), SITE(76543), t118878, uint32_t(2)); }); });
(void)({ const Value t118880 = P15_57496; ({ const Value t118881[] = {({ const Value t118882[] = {TX(7515)}; call(G.s_576, undefined, t118882, uint32_t(1)); }), TX(70)}; invoke(t118880, NM(116), SITE(76544), t118881, uint32_t(2)); }); });
(void)({ const Value t118883 = P15_57496; ({ const Value t118884[] = {({ const Value t118885[] = {TX(7609)}; call(G.s_576, undefined, t118885, uint32_t(1)); }), TX(70)}; invoke(t118883, NM(116), SITE(76545), t118884, uint32_t(2)); }); });
(void)({ const Value t118886 = P15_57496; ({ const Value t118887[] = {({ const Value t118888[] = {TX(7610)}; call(G.s_576, undefined, t118888, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118886, NM(116), SITE(76546), t118887, uint32_t(2)); }); });
return undefined;
}
// bonnet 18293
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57783 = c[0]; 
Value d_57784 = ({ const Value t120988[] = {TX(8112)}; call(G.s_576, undefined, t120988, uint32_t(1)); });
(void)({ const Value t120989 = P15_57783; ({ const Value t120990[] = {d_57784}; invoke(t120989, NM(116), SITE(77297), t120990, uint32_t(1)); }); });
(void)({ const Value t120991 = P15_57783; ({ const Value t120992[] = {d_57784, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120991, NM(127), SITE(77298), t120992, uint32_t(4)); }); });
(void)({ const Value t120993 = P15_57783; ({ const Value t120994[] = {({ const Value t120995[] = {TX(8113)}; call(G.s_576, undefined, t120995, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120993, NM(117), SITE(77299), t120994, uint32_t(4)); }); });
(void)({ const Value t120996 = P15_57783; ({ const Value t120997[] = {({ const Value t120998[] = {TX(8114)}; call(G.s_576, undefined, t120998, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120996, NM(117), SITE(77300), t120997, uint32_t(4)); }); });
return undefined;
}
// function 19993
Value w8597(const Call& c) { (void)c;   const Value g_58017 = c.fn->held_()[0];  Value q2_58018 = c[0]; 
return ({ const Value t121585 = q2_58018; ({ const Value t121586[] = {Value(function(w8598, "", 1, {g_58017}, 2))}; invoke(t121585, NM(16), SITE(77615), t121586, uint32_t(1)); }); });
}
// knob 29821
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59438 = c[0]; Value x_59439 = c[1]; Value y_59440 = c[2]; Value r4_59441 = c[3]; Value t129571 = c[4]; if (t129571.undef()) t129571 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59442 = t129571; 
(void)({ const Value t129572 = P15_59438; ({ const Value t129573[] = {({ const Value t129574[] = {x_59439, y_59440, r4_59441}; call(G.el_838, undefined, t129574, uint32_t(3)); }), TX(70)}; invoke(t129572, NM(116), SITE(80605), t129573, uint32_t(2)); }); });
(void)({ const Value t129575 = P15_59438; ({ const Value t129576[] = {({ const Value t129577[] = {x_59439, y_59440, Value((num(r4_59441) * 0.8))}; call(G.el_838, undefined, t129577, uint32_t(3)); }), col_59442}; invoke(t129575, NM(116), SITE(80606), t129576, uint32_t(2)); }); });
(void)({ const Value t129578 = P15_59438; ({ const Value t129579[] = {glue({TX(89), x_59439, TX(1), add(y_59440, Value((num(r4_59441) * 0.2))), TX(69), x_59439, TX(1), add(y_59440, Value((num(r4_59441) * 0.75)))}), Value((num(r4_59441) * 0.18)), TX(152), Value(0.8)}; invoke(t129578, NM(117), SITE(80607), t129579, uint32_t(4)); }); });
return undefined;
}
// mirror2 29836
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59455 = c[0]; Value x_59456 = c[1]; Value y_59457 = c[2]; Value t129598 = c[3]; if (t129598.undef()) t129598 = Value(25.0); Value w_59458 = t129598; Value t129599 = c[4]; if (t129599.undef()) t129599 = Value(6.4); Value h4_59459 = t129599; 
(void)(y_59457 = add(y_59457, Value(7.0)));
(void)({ const Value t129600 = P15_59455; ({ const Value t129601[] = {({ const Value t129602[] = {x_59456, y_59457, w_59458, h4_59459, Value(2.4)}; call(G.rr_837, undefined, t129602, uint32_t(5)); }), TX(70)}; invoke(t129600, NM(116), SITE(80613), t129601, uint32_t(2)); }); });
(void)({ const Value t129603 = P15_59455; ({ const Value t129604[] = {({ const Value t129605[] = {add(x_59456, Value(1.0)), add(y_59457, Value(1.0)), Value((num(w_59458) - 2.0)), Value((num(h4_59459) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129605, uint32_t(5)); }), y_59457, add(y_59457, h4_59459), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129603, NM(127), SITE(80614), t129604, uint32_t(4)); }); });
(void)({ const Value t129606 = P15_59455; ({ const Value t129607[] = {glue({TX(89), Value((num(add(x_59456, Value((num(w_59458) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59457, h4_59459)) - 0.5)), TX(9540)}), TX(70)}; invoke(t129606, NM(116), SITE(80615), t129607, uint32_t(2)); }); });
return undefined;
}
// function 35080
Value w9143(const Call& c) { (void)c;     Value q2_60795 = c[0]; 
return element(q2_60795, 1.0);
}
// box6 35128
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60831 = c[0]; Value y02_60832 = c[1]; Value x12_60833 = c[2]; Value y12_60834 = c[3]; Value t139058 = c[4]; if (t139058.undef()) t139058 = Value(2.0); Value r4_60835 = t139058; 
return glue({TX(89), ({ const Value t139059[] = {add(x02_60831, r4_60835)}; call(G.N3_922, undefined, t139059, uint32_t(1)); }), TX(1), ({ const Value t139060[] = {y02_60832}; call(G.N3_922, undefined, t139060, uint32_t(1)); }), TX(69), ({ const Value t139061[] = {Value((num(x12_60833) - num(r4_60835)))}; call(G.N3_922, undefined, t139061, uint32_t(1)); }), TX(1), ({ const Value t139062[] = {y02_60832}; call(G.N3_922, undefined, t139062, uint32_t(1)); }), TX(90), ({ const Value t139063[] = {x12_60833}; call(G.N3_922, undefined, t139063, uint32_t(1)); }), TX(1), ({ const Value t139064[] = {y02_60832}; call(G.N3_922, undefined, t139064, uint32_t(1)); }), TX(67), ({ const Value t139065[] = {x12_60833}; call(G.N3_922, undefined, t139065, uint32_t(1)); }), TX(1), ({ const Value t139066[] = {add(y02_60832, r4_60835)}; call(G.N3_922, undefined, t139066, uint32_t(1)); }), TX(69), ({ const Value t139067[] = {x12_60833}; call(G.N3_922, undefined, t139067, uint32_t(1)); }), TX(1), ({ const Value t139068[] = {Value((num(y12_60834) - num(r4_60835)))}; call(G.N3_922, undefined, t139068, uint32_t(1)); }), TX(90), ({ const Value t139069[] = {x12_60833}; call(G.N3_922, undefined, t139069, uint32_t(1)); }), TX(1), ({ const Value t139070[] = {y12_60834}; call(G.N3_922, undefined, t139070, uint32_t(1)); }), TX(67), ({ const Value t139071[] = {Value((num(x12_60833) - num(r4_60835)))}; call(G.N3_922, undefined, t139071, uint32_t(1)); }), TX(1), ({ const Value t139072[] = {y12_60834}; call(G.N3_922, undefined, t139072, uint32_t(1)); }), TX(69), ({ const Value t139073[] = {add(x02_60831, r4_60835)}; call(G.N3_922, undefined, t139073, uint32_t(1)); }), TX(1), ({ const Value t139074[] = {y12_60834}; call(G.N3_922, undefined, t139074, uint32_t(1)); }), TX(90), ({ const Value t139075[] = {x02_60831}; call(G.N3_922, undefined, t139075, uint32_t(1)); }), TX(1), ({ const Value t139076[] = {y12_60834}; call(G.N3_922, undefined, t139076, uint32_t(1)); }), TX(67), ({ const Value t139077[] = {x02_60831}; call(G.N3_922, undefined, t139077, uint32_t(1)); }), TX(1), ({ const Value t139078[] = {Value((num(y12_60834) - num(r4_60835)))}; call(G.N3_922, undefined, t139078, uint32_t(1)); }), TX(69), ({ const Value t139079[] = {x02_60831}; call(G.N3_922, undefined, t139079, uint32_t(1)); }), TX(1), ({ const Value t139080[] = {add(y02_60832, r4_60835)}; call(G.N3_922, undefined, t139080, uint32_t(1)); }), TX(90), ({ const Value t139081[] = {x02_60831}; call(G.N3_922, undefined, t139081, uint32_t(1)); }), TX(1), ({ const Value t139082[] = {y02_60832}; call(G.N3_922, undefined, t139082, uint32_t(1)); }), TX(67), ({ const Value t139083[] = {add(x02_60831, r4_60835)}; call(G.N3_922, undefined, t139083, uint32_t(1)); }), TX(1), ({ const Value t139084[] = {y02_60832}; call(G.N3_922, undefined, t139084, uint32_t(1)); }), TX(91)});
}
// draw 35178
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60883 = c[0]; Value L5_60884 = c[1]; Value X_60885 = c[2]; 
const Value t139180 = listOf(({ const Value t139179[] = {P15_60883, L5_60884, X_60885, made(SHAPE(1479), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t139179, uint32_t(4)); })); Value x_60886 = element(t139180, 0.0); Value y_60887 = element(t139180, 1.0);
(void)({ const Value t139181[] = {P15_60883, ({ const Value t139182[] = {Value((num(x_60886) * 0.44)), Value(0.0), Value((num(x_60886) * 0.3)), Value((num(y_60887) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t139182, uint32_t(5)); }), Value(0.0), y_60887, Value(0.1)}; call(G.raise_929, undefined, t139181, uint32_t(5)); });
(void)({ const Value t139183[] = {P15_60883, ({ const Value t139184[] = {Value((num(x_60886) * 0.44)), Value(0.0), Value((num(x_60886) * 0.3)), Value((num(y_60887) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t139184, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t139183, uint32_t(4)); });
(void)({ const Value t139185[] = {P15_60883, Value((num(x_60886) * 0.6)), Value((num(x_60886) * 0.52)), Value((num(y_60887) * 0.26)), Value((num(y_60887) * 0.92)), Value((-2.4)), Value((num(x_60886) * 0.24)), made(SHAPE(1480), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t139185, uint32_t(8)); });
(void)({ const Value t139186[] = {P15_60883, Value((num(x_60886) * 1.16)), Value((num(x_60886) * 1.2)), Value(0.0), add(L5_60884, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139186, uint32_t(8)); });
(void)({ const Value t139187[] = {P15_60883, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1481), {Value(0.3)})}; call(G.hole3_930, undefined, t139187, uint32_t(3)); });
return undefined;
}
// draw 35291
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60955 = c[0]; Value L5_60956 = c[1]; Value X_60957 = c[2]; 
const Value t139351 = listOf(({ const Value t139350[] = {P15_60955, L5_60956, X_60957, made(SHAPE(1479), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139350, uint32_t(4)); })); Value x_60958 = element(t139351, 0.0); Value y_60959 = element(t139351, 1.0);
(void)({ const Value t139352[] = {P15_60955, glue({TX(122), ({ const Value t139353[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139353, uint32_t(1)); }), TX(124), ({ const Value t139354[] = {Value((num(x_60958) * 0.62))}; call(G.N3_922, undefined, t139354, uint32_t(1)); }), TX(1), ({ const Value t139355[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139355, uint32_t(1)); }), TX(67), ({ const Value t139356[] = {Value((num(x_60958) * 0.56))}; call(G.N3_922, undefined, t139356, uint32_t(1)); }), TX(1), ({ const Value t139357[] = {Value((num(y_60959) * 0.9))}; call(G.N3_922, undefined, t139357, uint32_t(1)); }), TX(160), ({ const Value t139358[] = {Value((num(y_60959) * 0.94))}; call(G.N3_922, undefined, t139358, uint32_t(1)); }), TX(124), ({ const Value t139359[] = {Value(((-num(x_60958)) * 0.56))}; call(G.N3_922, undefined, t139359, uint32_t(1)); }), TX(1), ({ const Value t139360[] = {Value((num(y_60959) * 0.9))}; call(G.N3_922, undefined, t139360, uint32_t(1)); }), TX(67), ({ const Value t139361[] = {Value(((-num(x_60958)) * 0.62))}; call(G.N3_922, undefined, t139361, uint32_t(1)); }), TX(1), ({ const Value t139362[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139362, uint32_t(1)); }), TX(160), ({ const Value t139363[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139363, uint32_t(1)); }), TX(91)}), Value(0.0), y_60959, Value(0.15)}; call(G.raise_929, undefined, t139352, uint32_t(5)); });
(void)({ const Value t139364[] = {P15_60955, Value(0.0), Value(0.0), Value((num(y_60959) * 0.14)), Value((num(y_60959) * 0.96)), Value(5.0), Value((num(x_60958) * 0.5)), made(SHAPE(1488), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139364, uint32_t(8)); });
(void)({ const Value t139365[] = {P15_60955, Value((num(x_60958) * 1.42)), Value((num(x_60958) * 1.4)), Value(0.0), add(L5_60956, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139365, uint32_t(8)); });
if (!truthy(get(get(P15_60955, NM(171), SITE(84200)), NM(628), SITE(84201)))) {
(void)({ const Value t139366[] = {P15_60955, glue({TX(122), ({ const Value t139367[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139367, uint32_t(1)); }), TX(124), ({ const Value t139368[] = {Value((num(x_60958) * 0.62))}; call(G.N3_922, undefined, t139368, uint32_t(1)); }), TX(1), ({ const Value t139369[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139369, uint32_t(1)); }), TX(67), ({ const Value t139370[] = {Value((num(x_60958) * 0.56))}; call(G.N3_922, undefined, t139370, uint32_t(1)); }), TX(1), ({ const Value t139371[] = {Value((num(y_60959) * 0.9))}; call(G.N3_922, undefined, t139371, uint32_t(1)); }), TX(160), ({ const Value t139372[] = {Value((num(y_60959) * 0.94))}; call(G.N3_922, undefined, t139372, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139366, uint32_t(4)); });
}

(void)({ const Value t139373 = P15_60955; ({ const Value t139374[] = {f9173(0.0, 8.0, L5_60956), TX(70), Value(0.9)}; invoke(t139373, NM(116), SITE(84202), t139374, uint32_t(3)); }); });
(void)({ const Value t139375 = P15_60955; ({ const Value t139376[] = {f9173(21.0, 8.0, L5_60956), TX(70), Value(0.9)}; invoke(t139375, NM(129), SITE(84203), t139376, uint32_t(3)); }); });
(void)({ const Value t139377 = P15_60955; ({ const Value t139378[] = {f9173(0.0, 8.0, L5_60956), Value(0.7), TX(116), Value(0.8)}; invoke(t139377, NM(117), SITE(84204), t139378, uint32_t(4)); }); });
(void)({ const Value t139379 = P15_60955; ({ const Value t139380[] = {f9173(21.0, 8.0, L5_60956), Value(0.7), TX(116), Value(0.8)}; invoke(t139379, NM(128), SITE(84205), t139380, uint32_t(4)); }); });
(void)({ const Value t139381[] = {P15_60955, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1492), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139381, uint32_t(3)); });
(void)({ const Value t139382 = P15_60955; ({ const Value t139383[] = {TX(11326), Value(0.8), TX(128), Value(1.0)}; invoke(t139382, NM(128), SITE(84206), t139383, uint32_t(4)); }); });
return undefined;
}
// draw 35547
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61144 = c[0]; Value L5_61145 = c[1]; Value X_61146 = c[2]; 
(void)({ const Value t139805[] = {P15_61144, L5_61145, X_61146, made(SHAPE(1495), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139805, uint32_t(4)); });
return undefined;
}
// draw 35579
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61169 = c[0]; Value L5_61170 = c[1]; Value X_61171 = c[2]; 
const Value t139843 = listOf(({ const Value t139842[] = {P15_61169, L5_61170, X_61171, made(SHAPE(1479), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap_926, undefined, t139842, uint32_t(4)); })); Value x_61172 = element(t139843, 0.0); Value y_61173 = element(t139843, 1.0);
(void)({ const Value t139844[] = {P15_61169, ({ const Value t139845[] = {Value((num(x_61172) * 0.7)), Value(0.0), Value((num(x_61172) * 0.48)), Value((num(y_61173) - 4.0)), Value(3.0)}; call(G.between_937, undefined, t139845, uint32_t(5)); }), Value(0.0), y_61173, Value(0.07)}; call(G.raise_929, undefined, t139844, uint32_t(5)); });
(void)({ const Value t139846[] = {P15_61169, ({ const Value t139847[] = {Value((num(x_61172) * 0.7)), Value(0.0), Value((num(x_61172) * 0.48)), Value((num(y_61173) - 4.0)), Value(3.0)}; call(G.two3_935, undefined, t139847, uint32_t(5)); }), Value(0.28)}; call(G.fold_928, undefined, t139846, uint32_t(3)); });
return undefined;
}
// side8 35748
Value w9254(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61355 = num(c.fn->held_()[0]); const Value base11_61357 = c.fn->held_()[1]; const Value vf_61352 = c.fn->held_()[2];  Value k_61365 = c[0]; Value t140193 = c[1]; if (t140193.undef()) t140193 = Value(0.0); Value o_61366 = t140193; Value t140194 = c[2]; if (t140194.undef()) t140194 = Value(0.0); Value g_61367 = t140194; 
return ({ const Value t140195 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61355 * 0.25)), Value(0.0)}), listed({Value((H7_61355 * 0.5)), Value(0.0)}), listed({Value((H7_61355 * 0.75)), Value(0.0)}), listed({Value(H7_61355), Value(0.0)}), listed({Value((H7_61355 * 1.35)), Value(0.0)})}); ({ const Value t140196[] = {Value(function(w9255, "", 1, {Value(H7_61355), k_61365, base11_61357, g_61367, vf_61352, o_61366, self}, 2))}; invoke(t140195, NM(16), SITE(84422), t140196, uint32_t(1)); }); });
}
// function 35752
Value w9260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61380 = c[0]; 
return listed({Value(({ Value t140217 = element(p_61380, 0.0); (num(t140217) * num(get(self, NM(103), SITE(84433)))); })), element(p_61380, 1.0)});
}
// door 35957
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61477 = c[0]; 
(void)({ const Value t140487 = D11_61477; ({ const Value t140488[] = {({ const Value t140489 = D11_61477; ({ const Value t140490[] = {Value(0.0), Value(60.0)}; invoke(t140489, NM(1274), SITE(84598), t140490, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140487, NM(127), SITE(84599), t140488, uint32_t(2)); }); });
(void)({ const Value t140491 = D11_61477; ({ const Value t140492[] = {TX(11353), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140491, NM(116), SITE(84600), t140492, uint32_t(2)); }); });
(void)({ const Value t140493 = D11_61477; ({ const Value t140494[] = {TX(11354), Value(0.4), TX(70), Value(0.7)}; invoke(t140493, NM(117), SITE(84601), t140494, uint32_t(4)); }); });
(void)({ const Value t140495 = D11_61477; ({ const Value t140496[] = {({ const Value t140497 = D11_61477; ({ const Value t140498[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140497, NM(488), SITE(84602), t140498, uint32_t(5)); }); }), TX(70)}; invoke(t140495, NM(116), SITE(84603), t140496, uint32_t(2)); }); });
(void)({ const Value t140499 = D11_61477; ({ const Value t140500[] = {({ const Value t140501 = D11_61477; ({ const Value t140502[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140501, NM(488), SITE(84604), t140502, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140499, NM(116), SITE(84605), t140500, uint32_t(4)); }); });
Value I2_61478 = TX(11355);
(void)({ const Value t140503 = D11_61477; ({ const Value t140504[] = {I2_61478, Value(0.4), TX(70), Value(0.6)}; invoke(t140503, NM(48), SITE(84606), t140504, uint32_t(4)); }); });
(void)({ const Value t140505 = D11_61477; ({ const Value t140506[] = {I2_61478, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140505, NM(127), SITE(84607), t140506, uint32_t(2)); }); });
(void)({ const Value t140507 = D11_61477; ({ const Value t140508[] = {TX(11356), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140507, NM(116), SITE(84608), t140508, uint32_t(4)); }); });
(void)({ const Value t140509 = D11_61477; ({ const Value t140510[] = {TX(11357), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140509, NM(117), SITE(84609), t140510, uint32_t(5)); }); });
(void)({ const Value t140511 = D11_61477; ({ const Value t140512[] = {TX(11358), Value(0.5), TX(70), Value(0.6)}; invoke(t140511, NM(117), SITE(84610), t140512, uint32_t(4)); }); });
(void)({ const Value t140513[] = {D11_61477, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140513, uint32_t(5)); });
return undefined;
}
// homeAt 37636
Value w9381(const Call& c) { (void)c;     Value K2_61853 = c[0]; Value X_61854 = c[1]; Value t142383 = c[2]; if (t142383.undef()) t142383 = X_61854; Value X2_61855 = t142383; 
return ({ const Value t142384 = get(K2_61853, NM(450), SITE(85558)); ({ const Value t142385[] = {Value(function(w9382, "", 1, {K2_61853, X_61854, X2_61855}, 2))}; invoke(t142384, NM(208), SITE(85559), t142385, uint32_t(1)); }); });
}
// flush 38517
Value w9413(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1059) {
{
(void)(G.held_1059 = false);
(void)({ const Value t142595 = get(G.P2_1043, NM(276), SITE(85718)); ({ const Value t142596[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t142595, NM(467), SITE(85719), t142596, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
}
}
return undefined;
}
// arc 38649
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62017 = c[0]; Value y_62018 = c[1]; Value r4_62019 = c[2]; Value a2_62020 = c[3]; Value b_62021 = c[4]; Value q2_62022 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142633[] = {Value((num(x_62017) - num(r4_62019))), Value((num(y_62018) - num(r4_62019)))}; call(G.see_1056, undefined, t142633, uint32_t(2)); });
(void)({ const Value t142634[] = {add(x_62017, r4_62019), add(y_62018, r4_62019)}; call(G.see_1056, undefined, t142634, uint32_t(2)); });
(void)({ const Value t142635 = get(G.P2_1043, NM(275), SITE(85743)); ({ const Value t142636[] = {self, x_62017, y_62018, r4_62019, a2_62020, b_62021, q2_62022}; invoke(t142635, NM(467), SITE(85744), t142636, uint32_t(7)); }); });
return undefined;
}
// barge 39421
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62285 = c[0]; Value i_62286 = c[1]; Value T6_62287 = c[2]; 
const Value t143141 = T6_62287; needObject(t143141); Value r4_62288 = get(t143141, NM(61), SITE(86169)); Value R6_62289 = ({ const Value t143142[] = {K2_62285}; call(G.river_1106, undefined, t143142, uint32_t(1)); });
if (!truthy(R6_62289)) {
return undefined;
}
double len3_62290 = (less(({ const Value t143143[] = {Value(1.0)}; call(r4_62288, undefined, t143143, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62291 = (less(({ const Value t143144[] = {Value(2.0)}; call(r4_62288, undefined, t143144, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62292 = ({ Value t143147 = get(i_62286, NM(103), SITE(86170)); add(t143147, ({ const Value t143145[] = {K2_62285, Value(520.0), Value(3.4), ({ const Value t143146[] = {Value(3.0)}; call(r4_62288, undefined, t143146, uint32_t(1)); }), Value(dir_62291)}; call(G.run4_1107, undefined, t143145, uint32_t(5)); })); }); Value z_62293 = get(i_62286, NM(522), SITE(86171)); double m3_62294 = ({ Value t143148 = get(K2_62285, NM(116), SITE(86172)); (num(t143148) / num(add(z_62293, get(K2_62285, NM(517), SITE(86173))))); }); Value X_62295 = ({ const Value t143149 = K2_62285; ({ const Value t143150[] = {x_62292, z_62293}; invoke(t143149, NM(523), SITE(86174), t143150, uint32_t(2)); }); });
if ((less(X_62295, Value((num(get(get(K2_62285, NM(488), SITE(86175)), NM(7), SITE(86176))) - (130.0 * m3_62294))), 0) || less(X_62295, add(get(K2_62285, NM(526), SITE(86177)), Value((130.0 * m3_62294))), 1))) {
return undefined;
}
Value y_62296 = ({ const Value t143151 = K2_62285; ({ const Value t143152[] = {get(R6_62289, NM(677), SITE(86178)), z_62293}; invoke(t143151, NM(524), SITE(86179), t143152, uint32_t(2)); }); }); Value P15_62297 = ({ const Value t143153[] = {K2_62285, X_62295, y_62296, Value(m3_62294), get(T6_62287, NM(49), SITE(86180)), Value(dir_62291)}; call(G.pen_1102, undefined, t143153, uint32_t(6)); }); Value load_62298 = ({ const Value t143154[] = {Value(4.0)}; call(r4_62288, undefined, t143154, uint32_t(1)); }); double up6_62299 = (less(load_62298, Value(0.25), 0) ? 3.0 : 1.5); double h4_62300 = (len3_62290 / 2.0);
(void)({ const double t143155 = 0.9; set(get(K2_62285, NM(186), SITE(86181)), NM(290), Value(t143155), SITE(86182)); t143155; });
(void)({ const Value t143156[] = {K2_62285, Value((num(X_62295) - ((dir_62291 * h4_62300) * m3_62294))), y_62296, Value(m3_62294), Value(dir_62291), Value(26.0)}; call(G.wake_1108, undefined, t143156, uint32_t(6)); });
(void)({ const Value t143157 = P15_62297; ({ const Value t143158[] = {listed({listed({Value((-h4_62300)), Value(0.0)}), listed({Value((-h4_62300)), Value((up6_62299 + 0.7))}), listed({Value(((-h4_62300) + 14.0)), Value((up6_62299 + 0.5))}), listed({Value((h4_62300 - 9.0)), Value(up6_62299)}), listed({Value((h4_62300 - 0.5)), Value((up6_62299 + 1.3))}), listed({Value((h4_62300 - 3.0)), Value(0.0)})}), ({ const Value t143159 = T6_62287; ({ const Value t143160[] = {({ Value t143162 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143162, double(i32((num(({ const Value t143161[] = {Value(5.0)}; call(r4_62288, undefined, t143161, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143159, NM(484), SITE(86183), t143160, uint32_t(1)); }); })}; invoke(t143157, NM(487), SITE(86184), t143158, uint32_t(2)); }); });
(void)({ const Value t143163 = P15_62297; ({ const Value t143164[] = {listed({listed({Value((-h4_62300)), Value((up6_62299 + 0.35))}), listed({Value((-h4_62300)), Value((up6_62299 + 0.7))}), listed({Value(((-h4_62300) + 14.0)), Value((up6_62299 + 0.5))}), listed({Value((h4_62300 - 9.0)), Value(up6_62299)}), listed({Value((h4_62300 - 0.5)), Value((up6_62299 + 1.3))}), listed({Value((h4_62300 - 0.7)), Value((up6_62299 + 0.9))}), listed({Value((h4_62300 - 9.0)), Value((up6_62299 - 0.3))}), listed({Value(((-h4_62300) + 14.0)), Value((up6_62299 + 0.2))})}), ({ const Value t143165 = T6_62287; ({ const Value t143166[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143165, NM(484), SITE(86185), t143166, uint32_t(1)); }); }), Value(false)}; invoke(t143163, NM(487), SITE(86186), t143164, uint32_t(3)); }); });
if ((less(load_62298, Value(0.25), 3) && less(load_62298, Value(0.62), 0))) {
{
Value l_62303 = listed({listed({Value(((-h4_62300) + 17.0)), Value(up6_62299)})});
{ double a2_62304 = ((-h4_62300) + 19.0);
for (; (a2_62304 < (h4_62300 - 13.0)); (void)(a2_62304 = (a2_62304 + 6.0))) {
(void)({ const Value t143168 = l_62303; ({ const Value t143169[] = {listed({Value(a2_62304), Value(((up6_62299 + 1.4) + (0.9 * num(({ const Value t143170[] = {Value(6.0), Value(double(i32(a2_62304) | i32(0.0)))}; call(r4_62288, undefined, t143170, uint32_t(2)); })))))}), listed({Value((a2_62304 + 3.0)), Value((up6_62299 + 1.9))})}; invoke(t143168, NM(2), SITE(86187), t143169, uint32_t(2)); }); });
} }
(void)({ const Value t143171 = l_62303; ({ const Value t143172[] = {listed({Value((h4_62300 - 11.0)), Value(up6_62299)})}; invoke(t143171, NM(2), SITE(86188), t143172, uint32_t(1)); }); });
(void)({ const Value t143173 = P15_62297; ({ const Value t143174[] = {l_62303, ({ const Value t143175 = T6_62287; ({ const Value t143176[] = {(less(load_62298, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143175, NM(484), SITE(86189), t143176, uint32_t(1)); }); })}; invoke(t143173, NM(487), SITE(86190), t143174, uint32_t(2)); }); });
}
} else {
if (less(load_62298, Value(0.62), 3)) {
{ double a2_62305 = ((-h4_62300) + 17.0);
for (; (a2_62305 < (h4_62300 - 14.0)); (void)(a2_62305 = (a2_62305 + 6.3))) {
{ double q2_62306 = 0.0;
for (; (q2_62306 < 2.0); (q2_62306 = (q2_62306 + 1.0))) {
if (less(({ const Value t143179[] = {Value(7.0), Value(double(i32(({ double t143180 = (a2_62305 * 2.0); (t143180 + q2_62306); })) | i32(0.0)))}; call(r4_62288, undefined, t143179, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143181 = P15_62297; ({ const Value t143182[] = {Value(a2_62305), Value((up6_62299 + (q2_62306 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143183 = T6_62287; ({ const Value t143184[] = {({ Value t143187 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143187, double(i32((num(({ const Value t143185[] = {Value(8.0), Value(double(i32(({ double t143186 = (a2_62305 * 2.0); (t143186 + q2_62306); })) | i32(0.0)))}; call(r4_62288, undefined, t143185, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143183, NM(484), SITE(86191), t143184, uint32_t(1)); }); })}; invoke(t143181, NM(488), SITE(86192), t143182, uint32_t(5)); }); });
} else {
(void)({ const Value t143188 = P15_62297; ({ const Value t143189[] = {Value(((-h4_62300) + 17.0)), Value(up6_62299), Value((len3_62290 - 31.0)), Value(0.9), ({ const Value t143190 = T6_62287; ({ const Value t143191[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143190, NM(484), SITE(86193), t143191, uint32_t(1)); }); })}; invoke(t143188, NM(488), SITE(86194), t143189, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143192 = P15_62297; ({ const Value t143193[] = {Value(((-h4_62300) + 17.0)), Value(up6_62299), Value((len3_62290 - 31.0)), Value(1.2), ({ const Value t143194 = T6_62287; ({ const Value t143195[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143194, NM(484), SITE(86195), t143195, uint32_t(1)); }); })}; invoke(t143192, NM(488), SITE(86196), t143193, uint32_t(5)); }); });
}
}
(void)({ const Value t143196 = P15_62297; ({ const Value t143197[] = {Value(((-h4_62300) + 2.0)), Value((up6_62299 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143198 = T6_62287; ({ const Value t143199[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143198, NM(484), SITE(86197), t143199, uint32_t(1)); }); })}; invoke(t143196, NM(488), SITE(86198), t143197, uint32_t(5)); }); });
(void)({ const Value t143200 = P15_62297; ({ const Value t143201[] = {Value(((-h4_62300) + 7.0)), Value((up6_62299 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143202 = T6_62287; ({ const Value t143203[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143202, NM(484), SITE(86199), t143203, uint32_t(1)); }); })}; invoke(t143200, NM(488), SITE(86200), t143201, uint32_t(5)); }); });
(void)({ const Value t143204 = P15_62297; ({ const Value t143205[] = {Value(((-h4_62300) + 7.3)), Value((up6_62299 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143206[] = {K2_62285, Value(0.1)}; call(G.pane5_1103, undefined, t143206, uint32_t(2)); })}; invoke(t143204, NM(488), SITE(86201), t143205, uint32_t(5)); }); });
(void)({ const Value t143207 = P15_62297; ({ const Value t143208[] = {listed({listed({listed({Value(((-h4_62300) + 0.6)), Value((up6_62299 + 0.7))}), listed({Value(((-h4_62300) + 0.6)), Value((up6_62299 + 4.4))})}), listed({listed({Value((h4_62300 - 4.0)), Value((up6_62299 + 0.8))}), listed({Value((h4_62300 - 4.0)), Value((up6_62299 + 4.8))})})}), get(T6_62287, NM(49), SITE(86202)), Value(0.8)}; invoke(t143207, NM(210), SITE(86203), t143208, uint32_t(3)); }); });
const Value t143209 = K2_62285; needObject(t143209); Value c2_62301 = get(t143209, NM(186), SITE(86204)); double t_62302 = (num(get(K2_62285, NM(507), SITE(86205))) * 3.0);
(void)({ const Value t143210 = c2_62301; invoke(t143210, NM(119), SITE(86206), nullptr, uint32_t(0)); });
(void)({ const Value t143211 = c2_62301; ({ const Value t143212[] = {({ const Value t143213 = P15_62297; ({ const Value t143214[] = {Value(((-h4_62300) + 0.6))}; invoke(t143213, NM(481), SITE(86207), t143214, uint32_t(1)); }); }), ({ const Value t143215 = P15_62297; ({ const Value t143216[] = {Value((up6_62299 + 4.4))}; invoke(t143215, NM(485), SITE(86208), t143216, uint32_t(1)); }); })}; invoke(t143211, NM(326), SITE(86209), t143212, uint32_t(2)); }); });
(void)({ const Value t143217 = c2_62301; ({ const Value t143218[] = {({ const Value t143219 = P15_62297; ({ const Value t143220[] = {Value(((-h4_62300) - 2.2))}; invoke(t143219, NM(481), SITE(86210), t143220, uint32_t(1)); }); }), ({ const Value t143221 = P15_62297; ({ const Value t143222[] = {Value(((up6_62299 + 4.2) + (0.3 * std::sin(t_62302))))}; invoke(t143221, NM(485), SITE(86211), t143222, uint32_t(1)); }); })}; invoke(t143217, NM(276), SITE(86212), t143218, uint32_t(2)); }); });
(void)({ const Value t143223 = c2_62301; ({ const Value t143224[] = {({ const Value t143225 = P15_62297; ({ const Value t143226[] = {Value(((-h4_62300) - 2.2))}; invoke(t143225, NM(481), SITE(86213), t143226, uint32_t(1)); }); }), ({ const Value t143227 = P15_62297; ({ const Value t143228[] = {Value(((up6_62299 + 2.9) + (0.3 * std::sin(t_62302))))}; invoke(t143227, NM(485), SITE(86214), t143228, uint32_t(1)); }); })}; invoke(t143223, NM(276), SITE(86215), t143224, uint32_t(2)); }); });
(void)({ const Value t143229 = c2_62301; ({ const Value t143230[] = {({ const Value t143231 = P15_62297; ({ const Value t143232[] = {Value(((-h4_62300) + 0.6))}; invoke(t143231, NM(481), SITE(86216), t143232, uint32_t(1)); }); }), ({ const Value t143233 = P15_62297; ({ const Value t143234[] = {Value((up6_62299 + 3.0))}; invoke(t143233, NM(485), SITE(86217), t143234, uint32_t(1)); }); })}; invoke(t143229, NM(276), SITE(86218), t143230, uint32_t(2)); }); });
(void)({ const Value t143237 = ({ const Value t143235 = T6_62287; ({ const Value t143236[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143235, NM(484), SITE(86219), t143236, uint32_t(1)); }); }); set(c2_62301, NM(27), t143237, SITE(86220)); t143237; });
(void)({ const Value t143238 = c2_62301; invoke(t143238, NM(204), SITE(86221), nullptr, uint32_t(0)); });
if (less(get(get(K2_62285, NM(207), SITE(86222)), NM(65), SITE(86223)), Value(0.01), 1)) {
{
(void)({ const Value t143244 = ({ const Value t143239 = K2_62285; ({ const Value t143240[] = {G.WHITE5_1098, ({ const Value t143241 = get(K2_62285, NM(207), SITE(86224)); ({ const Value t143242[] = {({ const Value t143243[] = {Value(9.0)}; call(r4_62288, undefined, t143243, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143241, NM(220), SITE(86225), t143242, uint32_t(4)); }); })}; invoke(t143239, NM(479), SITE(86226), t143240, uint32_t(2)); }); }); set(c2_62301, NM(27), t143244, SITE(86227)); t143244; });
(void)({ const Value t143245 = c2_62301; ({ const Value t143246[] = {Value((num(({ const Value t143247 = P15_62297; ({ const Value t143248[] = {Value((h4_62300 - 4.0))}; invoke(t143247, NM(481), SITE(86228), t143248, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143249 = P15_62297; ({ const Value t143250[] = {Value((up6_62299 + 5.0))}; invoke(t143249, NM(485), SITE(86229), t143250, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143245, NM(46), SITE(86230), t143246, uint32_t(4)); }); });
}
}
(void)({ const Value t143251[] = {K2_62285, Value((num(X_62295) - (h4_62300 * m3_62294))), add(X_62295, Value((h4_62300 * m3_62294))), y_62296, Value(((0.7 * up6_62299) * m3_62294))}; call(G.mirror4_1109, undefined, t143251, uint32_t(5)); });
return undefined;
}
// PX0 39629
Value w9502(const Call& c) { (void)c;     Value K2_62448 = c[0]; Value X_62449 = c[1]; 
return ({ const Value t143642 = K2_62448; ({ const Value t143643[] = {X_62449, Value(54.0)}; invoke(t143642, NM(523), SITE(86494), t143643, uint32_t(2)); }); });
}
// squares 40514
Value w9588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62886 = c[0]; 
for (Walk t144676(get(K2_62886, NM(450), SITE(87130))); t144676.next();) { Value i_62887 = t144676.now();
if (equal(get(i_62887, NM(83), SITE(87131)), TX(587))) {
{
if (equal(get(i_62887, NM(603), SITE(87132)), TX(511))) {
(void)({ const Value t144677[] = {K2_62886, i_62887, Value(63.0), Value(150.0)}; call(G.before_1165, undefined, t144677, uint32_t(4)); });
} else {
if (equal(get(i_62887, NM(603), SITE(87133)), TX(11607))) {
(void)({ const Value t144678[] = {K2_62886, i_62887, Value(63.0), Value(142.0), Value(function(w9589, "", 1, {K2_62886, i_62887}, 2))}; call(G.before_1165, undefined, t144678, uint32_t(5)); });
} else {
if (equal(get(i_62887, NM(603), SITE(87134)), TX(11608))) {
(void)({ const Value t144679[] = {K2_62886, i_62887, Value(63.0), Value(118.0), Value(function(w9591, "", 1, {i_62887, K2_62886}, 2))}; call(G.before_1165, undefined, t144679, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// flat3 40891
Value w9610(const Call& c) { (void)c;     Value y_63093 = c[0]; 
return Value(function(w9611, "", 0, {y_63093}, 2));
}
// far 41151
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value x_63188 = c[0]; 
return (less(x_63188, Value((-10.4)), 0) ? ({ const Value t145421[] = {Value(5.7), Value(19.4), Value((num(add(x_63188, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t145421, uint32_t(3)); }) : Value(19.4));
}
// function 41358
Value w9710(const Call& c) { (void)c;   const Value box11_63358 = c.fn->held_()[0]; const Value W9_63359 = c.fn->held_()[1];  const Value t145867 = listOf(c[0]); Value x_63369 = element(t145867, 0.0); Value o_63370 = element(t145867, 1.0); 
Value b_63371 = ({ const Value t145868[] = {add(o_63370, Value(6.4))}; call(box11_63358, undefined, t145868, uint32_t(1)); }); Value y_63372 = ({ const Value t145869 = W9_63359; ({ const Value t145870[] = {o_63370}; invoke(t145869, NM(140), SITE(87895), t145870, uint32_t(1)); }); });
return listed({({ const Value t145871 = b_63371; ({ const Value t145872[] = {x_63369}; invoke(t145871, NM(481), SITE(87896), t145872, uint32_t(1)); }); }), ({ const Value t145873 = b_63371; ({ const Value t145874[] = {y_63372}; invoke(t145873, NM(485), SITE(87897), t145874, uint32_t(1)); }); }), ({ const Value t145875 = b_63371; ({ const Value t145876[] = {add(y_63372, get(W9_63359, NM(174), SITE(87898)))}; invoke(t145875, NM(485), SITE(87899), t145876, uint32_t(1)); }); }), ({ const Value t145877 = b_63371; ({ const Value t145878[] = {add(y_63372, Value(0.09))}; invoke(t145877, NM(485), SITE(87900), t145878, uint32_t(1)); }); }), ({ const Value t145879 = b_63371; ({ const Value t145880[] = {add(y_63372, Value(0.19))}; invoke(t145879, NM(485), SITE(87901), t145880, uint32_t(1)); }); })});
}
// near2 41685
Value w9756(const Call& c) { (void)c;     Value K2_63555 = c[0]; 
return ({ const Value t146435 = global(NM(50), SITE(88207)); ({ const Value t146436[] = {Value(function(w9757, "", 1, {K2_63555}, 2)), made(SHAPE(587), {Value(function(w9758, "sun", 1, {K2_63555}, 2))})}; invoke(t146435, NM(55), SITE(88208), t146436, uint32_t(2)); }); });
}
// afloat 43702
Value w9886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64406 = c[0]; Value i_64407 = c[1]; Value T6_64408 = c[2]; Value v_64409 = c[3]; Value way4_64410 = c[4]; Value t148970 = c[5]; if (t148970.undef()) t148970 = get(i_64407, NM(522), SITE(90096)); Value z_64411 = t148970; 
Value R6_64412 = ({ const Value t148971[] = {K2_64406}; call(G.river2_1313, undefined, t148971, uint32_t(1)); });
if (!truthy(R6_64412)) {
return null;
}
double dir_64413 = (less(({ const Value t148972 = T6_64408; ({ const Value t148973[] = {Value(2.0)}; invoke(t148972, NM(61), SITE(90097), t148973, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64414 = ({ Value t148977 = get(i_64407, NM(103), SITE(90098)); add(t148977, (truthy(v_64409) ? ({ const Value t148974[] = {K2_64406, way4_64410, v_64409, ({ const Value t148975 = T6_64408; ({ const Value t148976[] = {Value(3.0)}; invoke(t148975, NM(61), SITE(90099), t148976, uint32_t(1)); }); }), Value(dir_64413)}; call(G.run3_1037, undefined, t148974, uint32_t(5)); }) : Value(0.0))); }); double m3_64415 = ({ Value t148978 = get(K2_64406, NM(116), SITE(90100)); (num(t148978) / num(add(z_64411, get(K2_64406, NM(517), SITE(90101))))); }); Value X_64416 = ({ const Value t148979 = K2_64406; ({ const Value t148980[] = {x_64414, z_64411}; invoke(t148979, NM(523), SITE(90102), t148980, uint32_t(2)); }); });
Value deep4_64417 = ({ const Value t148981[] = {Value(({ Value t148984 = get(R6_64412, NM(677), SITE(90103)); (num(t148984) - num(({ const Value t148982 = get(K2_64406, NM(104), SITE(90104)); ({ const Value t148983[] = {x_64414, z_64411}; invoke(t148982, NM(81), SITE(90105), t148983, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t148981, uint32_t(3)); });
if (less(deep4_64417, Value(0.03), 0)) {
return null;
}
(void)({ const Value t148985 = get(K2_64406, NM(186), SITE(90106)); const Value t148987 = get(t148985, NM(30), SITE(90107)); const double t148988 = (num(t148987) * num(deep4_64417)); set(t148985, NM(30), Value(t148988), SITE(90108)); t148988; });
return made(SHAPE(1551), {Value(dir_64413), X_64416, ({ const Value t148989 = K2_64406; ({ const Value t148990[] = {get(R6_64412, NM(677), SITE(90109)), z_64411}; invoke(t148989, NM(524), SITE(90110), t148990, uint32_t(2)); }); }), Value(m3_64415), ({ Obj* t148991 = object(4); copyInto(t148991, T6_64408); t148991->put(NM(481), X_64416); t148991->put(NM(8), ({ const Value t148992 = K2_64406; ({ const Value t148993[] = {get(R6_64412, NM(677), SITE(90111)), z_64411}; invoke(t148992, NM(524), SITE(90112), t148993, uint32_t(2)); }); })); t148991->put(NM(302), Value(m3_64415)); Value{t148991}; })});
}
// terrace 45177
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65313 = c[0]; Value r4_65314 = c[1]; Value s2_65315 = c[2]; 
double n3_65316 = (5.0 + double(i32((num(({ const Value t151655[] = {Value(2.0)}; call(r4_65314, undefined, t151655, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65317 = double(i32((num(({ const Value t151656[] = {Value(3.0)}; call(r4_65314, undefined, t151656, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65318 = 0.0;
for (; (e_65318 < n3_65316); (e_65318 = (e_65318 + 1.0))) {
{
double a2_65319 = ((e_65318 - (n3_65316 / 2.0)) * 8.4); double h4_65320 = (6.0 + (less(({ const Value t151658[] = {Value(4.0)}; call(r4_65314, undefined, t151658, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t151659 = P15_65313; ({ const Value t151660[] = {Value(a2_65319), Value((-1.0)), Value(8.0), Value((h4_65320 + 1.0)), Value(3.6), ({ Value t151662 = G.BRICKS_1338; element(t151662, Jmod((q2_65317 + (less(({ const Value t151661[] = {s2_65315, Value(e_65318)}; call(G.hash_268, undefined, t151661, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1035, Value(0.3), Value(0.2)}; invoke(t151659, NM(282), SITE(91694), t151660, uint32_t(9)); }); });
(void)({ const Value t151663 = P15_65313; ({ const Value t151664[] = {Value((a2_65319 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65320 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65315, Value(e_65318))}; invoke(t151663, NM(495), SITE(91695), t151664, uint32_t(9)); }); });
if (truthy(double(i32(e_65318) & i32(1.0)))) {
(void)({ const Value t151665 = P15_65313; ({ const Value t151666[] = {Value((a2_65319 + 5.6)), Value((h4_65320 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t151665, NM(488), SITE(91696), t151666, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 45993
Value w10065(const Call& c) { (void)c;     Value e_65608 = c[0]; 
return Value((less(get(e_65608, NM(560), SITE(92058)), Value(255.0), 1) && less(get(e_65608, NM(560), SITE(92059)), Value(290.0), 0)));
}
// function 47482
Value w10167(const Call& c) { (void)c;     Value p_66160 = c[0]; 
return add(({ const Value t153629 = ({ const Value t153627 = Value((std::floor((num(p_66160) * 100.0)) / 100.0)); ({ const Value t153628[] = {Value(2.0)}; invoke(t153627, NM(437), SITE(92922), t153628, uint32_t(1)); }); }); ({ const Value t153630[] = {TX(2884), TX(1)}; invoke(t153629, NM(1662), SITE(92923), t153630, uint32_t(2)); }); }), TX(14));
}
// h4 49209
Value w10282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value q2_66650 = c.fn->held_()[0]; const Value M7_66646 = c.fn->held_()[1];  Value X_66658 = c[0]; Value l_66659 = c[1]; 
double r4_66660 = ({ double t154562 = G.OURS2_1529; (t154562 - num(({ const Value t154561[] = {q2_66650}; call(G.nearOf_298, undefined, t154561, uint32_t(1)); }))); }); double f3_66661 = ({ Value t154564 = ({ const Value t154563[] = {q2_66650}; call(G.farOf_299, undefined, t154563, uint32_t(1)); }); (num(t154564) - G.OURS2_1529); });
return (less(l_66659, Value(r4_66660), 1) ? ({ const Value t154565 = self; ({ const Value t154566[] = {M7_66646, X_66658, Value(1.0), Value((num(l_66659) - r4_66660))}; invoke(t154565, NM(898), SITE(93554), t154566, uint32_t(4)); }); }) : (less(l_66659, Value((-f3_66661)), 0) ? ({ const Value t154567 = self; ({ const Value t154568[] = {M7_66646, X_66658, Value((-1.0)), Value(((-num(l_66659)) - f3_66661))}; invoke(t154567, NM(898), SITE(93555), t154568, uint32_t(4)); }); }) : Value(0.0)));
}
// kitOf4 49258
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value w_66663 = c[0]; Value t_66664 = c[1]; 
Value id_66665 = get(get(w_66663, NM(104), SITE(93558)), NM(80), SITE(93559)); bool big4_66666 = less(get(({ const Value t154570 = w_66663; ({ const Value t154571[] = {get(t_66664, NM(103), SITE(93560))}; invoke(t154570, NM(661), SITE(93561), t154571, uint32_t(1)); }); }), NM(740), SITE(93562)), Value(0.5), 1); Value k_66667 = (equal(id_66665, TX(531)) ? get(G.KITS2_1538, NM(1433), SITE(93563)) : ((equal(id_66665, TX(48)) || equal(id_66665, TX(47))) ? get(G.KITS2_1538, NM(2682), SITE(93564)) : (equal(id_66665, TX(527)) ? get(G.KITS2_1538, NM(1434), SITE(93565)) : (equal(id_66665, TX(487)) ? get(G.KITS2_1538, NM(294), SITE(93566)) : ((!big4_66666 && less(({ const Value t154572[] = {get(w_66663, NM(516), SITE(93570)), Value(1240.0), Value(double(i32(num(get(t_66664, NM(103), SITE(93571)))) | i32(0.0)))}; call(G.hash_268, undefined, t154572, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1538, NM(294), SITE(93567)) : (equal(id_66665, TX(56)) ? get(G.KITS2_1538, NM(1808), SITE(93568)) : get(G.KITS2_1538, NM(2949), SITE(93569))))))));
return ({ Obj* t154573 = object(5); copyInto(t154573, k_66667); t154573->put(NM(189), (truthy(({ const Value t154574[] = {t_66664}; call(G.warm_348, undefined, t154574, uint32_t(1)); })) ? G.WARMLIGHT_1536 : G.COOLLIGHT_1537)); t154573->put(NM(54), Value(((({ Value t154575 = get(t_66664, NM(101), SITE(93572)); (num(t154575) - num(get(t_66664, NM(103), SITE(93573)))); }) > 300.0) ? 120.0 : 0.0))); t154573->put(NM(762), Value((less(({ const Value t154576[] = {get(w_66663, NM(516), SITE(93574)), Value(1241.0), Value(double(i32(num(get(t_66664, NM(103), SITE(93575)))) | i32(0.0)))}; call(G.hash_268, undefined, t154576, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t154573->put(NM(34), Value(big4_66666)); Value{t154573}; });
}
// bay 49723
Value w10324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66832 = c[0]; 
for (Walk t154882(get(self, NM(365), SITE(93769))); t154882.next();) { const Value t154883 = listOf(t154882.now()); Value a2_66833 = element(t154883, 0.0); Value b_66834 = element(t154883, 1.0);
if ((less(X_66832, a2_66833, 1) && less(X_66832, b_66834, 0))) {
return Value((2.25 * ({ Value t154886 = ({ const Value t154884[] = {X_66832, a2_66833, add(a2_66833, Value(1.6))}; call(G.ease_267, undefined, t154884, uint32_t(3)); }); Jmin(num(t154886), (1.0 - num(({ const Value t154885[] = {X_66832, Value((num(b_66834) - 1.6)), b_66834}; call(G.ease_267, undefined, t154885, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// function 49800
Value w10338(const Call& c) { (void)c;   const Value band7_66860 = c.fn->held_()[0]; const Value X0_66853 = c.fn->held_()[1]; const Value Xe_66854 = c.fn->held_()[2]; const Value c2_66842 = c.fn->held_()[3]; const Value zb_66835 = c.fn->held_()[4]; const Value edge8_66849 = c.fn->held_()[5]; const Value PX_66847 = c.fn->held_()[6]; const Value PY_66848 = c.fn->held_()[7]; const Value high4_66850 = c.fn->held_()[8]; const Value dX_66851 = c.fn->held_()[9]; const Value O2_66852 = c.fn->held_()[10];  Value a2_66923 = c[0]; Value b_66924 = c[1]; Value d0_66925 = c[2]; Value d1_66926 = c[3]; 
return ({ double t155034 = (num(a2_66923) - 0.12); f10332(Value(t155034), add(b_66924, Value(0.12)), d0_66925, d1_66926, undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852); });
}
// ask 51610
Value w10464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_67385 = c[0]; 
Value T6_67386 = get(self, NM(807), SITE(94491)); Value s2_67387 = get(T6_67386, NM(103), SITE(94492)); Value me_67388 = ({ const Value t155892 = T6_67386; ({ const Value t155893[] = {Value(({ Value t155894 = get(T6_67386, NM(143), SITE(94493)); Jmax(Jmax(0.0, num(t155894)), num(get(T6_67386, NM(809), SITE(94494)))); }))}; invoke(t155892, NM(159), SITE(94495), t155893, uint32_t(1)); }); }); Value o_67389 = element(({ const Value t155897 = ({ const Value t155895 = get(T6_67386, NM(117), SITE(94496)); ({ const Value t155896[] = {Value(function(w10465, "", 1, {s2_67387, T6_67386, me_67388}, 2))}; invoke(t155895, NM(70), SITE(94497), t155896, uint32_t(1)); }); }); ({ const Value t155898[] = {Value(function(w10466, "", 2, {}, 2))}; invoke(t155897, NM(78), SITE(94498), t155898, uint32_t(1)); }); }), 0.0);
if (!truthy(o_67389)) {
return null;
}
(void)({ const Value t155900 = o_67389; Value t155899 = get(t155900, NM(2978), SITE(94499)); if (t155899.none()) { t155899 = ({ Value t155902 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t155902, std::floor((num(({ const Value t155901 = self; invoke(t155901, NM(1391), SITE(94501), nullptr, uint32_t(0)); })) * 10.0))); }); set(t155900, NM(2978), t155899, SITE(94500)); } t155899; });
if ((({ Value t155904 = get(T6_67386, NM(507), SITE(94502)); (num(t155904) - num(({ const Value t155903 = get(o_67389, NM(2979), SITE(94503)); !t155903.none() ? t155903 : Value((-9.0)); }))); }) < 0.7)) {
return o_67389;
}
(void)({ const Value t155905 = get(T6_67386, NM(507), SITE(94504)); set(o_67389, NM(2979), t155905, SITE(94505)); t155905; });
(void)({ const Value t155907 = add(({ const Value t155906 = get(o_67389, NM(1435), SITE(94506)); truthy(t155906) ? t155906 : Value(0.0); }), Value(1.0)); set(o_67389, NM(1435), t155907, SITE(94507)); t155907; });
if (({ Value t155908 = get(o_67389, NM(1435), SITE(94508)); less(t155908, get(o_67389, NM(2978), SITE(94509)), 0); })) {
return o_67389;
}
double n3_67390 = (6.0 + (4.0 * num(({ const Value t155909 = self; invoke(t155909, NM(1391), SITE(94510), nullptr, uint32_t(0)); }))));
(void)({ const Value t155910 = get(self, NM(2177), SITE(94511)); ({ const Value t155911[] = {made(SHAPE(1623), {o_67389, Value((truthy(slow5_67385) ? (0.9 + (1.4 * num(({ const Value t155912 = self; invoke(t155912, NM(1391), SITE(94512), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t155913 = self; invoke(t155913, NM(1391), SITE(94513), nullptr, uint32_t(0)); })))))), Value(function(w10467, "do", 1, {Value(n3_67390), T6_67386}, 2))})}; invoke(t155910, NM(2), SITE(94514), t155911, uint32_t(1)); }); });
return o_67389;
}
// into 52386
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67687 = c[0]; Value t156702 = c[1]; if (t156702.undef()) t156702 = Value(3.0); Value shift_67688 = t156702; 
Value k_67689 = add(add(Value(Jround((num(len3_67687) * 5.0))), TX(67)), shift_67688);
Value n3_67690 = ({ const Value t156703 = G.into__1767; ({ const Value t156704[] = {k_67689}; invoke(t156703, NM(75), SITE(95312), t156704, uint32_t(1)); }); });
if (({ Value t156705 = n3_67690; equal(t156705, ({ 0.0; undefined; })); })) {
{
(void)(n3_67690 = Value(99.0));
double w_67691 = (less(len3_67687, Value(5.4), 0) ? 1.8 : (less(len3_67687, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_67692 = listed({made(SHAPE(1637), {({ const Value t156706[] = {Value(0.0), get(G.STOP_1423, NM(442), SITE(95313)), Value(4.6), Value(1.9)}; call(G.box8_1759, undefined, t156706, uint32_t(4)); })})});
{ double s2_67693 = (-4.0);
for (; (s2_67693 < 14.0); (void)(s2_67693 = (s2_67693 + 0.25))) {
{
Value rec_67694 = Value(array()); Value q2_67695 = ({ Value t156708 = made(SHAPE(1638), {Value(s2_67693), add(get(G.STOP_1423, NM(442), SITE(95314)), shift_67688), Value(0.0), len3_67687, Value(0.0), Value(w_67691)}); Value t156709 = get(G.STOP_1423, NM(442), SITE(95315)); f920(t156708, t156709, Value(0.0), T6_67692, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_67694, undefined); });
if (({ Value t156710 = get(q2_67695, NM(862), SITE(95316)); !equal(t156710, ({ 0.0; undefined; })); })) {
{
(void)(n3_67690 = Value(({ double t156711 = (num(get(rec_67694, NM(101), SITE(95317))) - 2.3); (t156711 - (num(len3_67687) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t156712 = G.into__1767; ({ const Value t156713[] = {k_67689, n3_67690}; invoke(t156712, NM(76), SITE(95318), t156713, uint32_t(2)); }); });
}
}
return n3_67690;
}
// fresh 52930
Value w10605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t157402 = 0.0; set(get(self, NM(117), SITE(96082)), NM(82), Value(t157402), SITE(96083)); t157402; });
(void)({ Value t157405 = get(self, NM(3025), SITE(96085)); ({ const double t157404 = ({ const double t157403 = 0.0; put(get(self, NM(3025), SITE(96084)), Value(1.0), Value(t157403)); t157403; }); put(t157405, Value(0.0), Value(t157404)); t157404; }); });
return undefined;
}
// along 53577
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68322 = c[0]; Value v_68323 = c[1]; 
Value T6_68324 = get(self, NM(807), SITE(96832)); double l_68325 = (num(get(T6_68324, NM(85), SITE(96833))) / 2.0); Value h4_68326 = ({ const Value t158192[] = {T6_68324}; call(G.halfOf_1802, undefined, t158192, uint32_t(1)); }); double u_68327 = std::fabs(num(v_68323)); double far8_68328 = ((l_68325 + 6.0) + (u_68327 * 6.5)); double a2_68329 = (less(v_68323, Value(0.0), 0) ? (num(s2_68322) - far8_68328) : (num(s2_68322) - l_68325)); Value b_68330 = (less(v_68323, Value(0.0), 0) ? add(s2_68322, Value(l_68325)) : add(s2_68322, Value(far8_68328)));
double y_68331 = 99.0;
{ double i_68332 = std::floor((a2_68329 / 9.0)); double e_68333 = std::floor((num(b_68330) / 9.0));
for (; (i_68332 <= e_68333); (i_68332 = (i_68332 + 1.0))) {
{
Value g_68334 = ({ const Value t158194 = self; ({ const Value t158195[] = {Value(i_68332)}; invoke(t158194, NM(1413), SITE(96834), t158195, uint32_t(1)); }); }); double x_68335 = (less(v_68323, Value(0.0), 0) ? ((num(s2_68322) - (i_68332 * 9.0)) - 9.0) : ((i_68332 * 9.0) - num(s2_68322)));
if (({ double t158197 = ({ double t158196 = (num(g_68334) - num(h4_68326)); (t158196 / G.LANE_288); }); (t158197 >= G.SLIM_1814); })) {
{
(void)(y_68331 = ({ double t158199 = y_68331; Jmin(t158199, num(add(g_68334, Value(((x_68335 > (1.2 * u_68327)) ? ((Jmin(1.0, (0.1 * u_68327)) * num(({ const Value t158198[] = {Value(u_68327), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t158198, uint32_t(3)); }))) * ((x_68335 / u_68327) - 1.2)) : 0.0))))); }));
continue;
}
}
bool hard_68336 = false;
{ double X_68337 = (i_68332 * 9.0);
for (; (({ double t158201 = X_68337; (t158201 < ((i_68332 * 9.0) + 9.0)); }) && !hard_68336); (X_68337 = (X_68337 + 1.0))) {
{
Value B14_68338 = ({ const Value t158202 = self; ({ const Value t158203[] = {Value(X_68337)}; invoke(t158202, NM(1851), SITE(96835), t158203, uint32_t(1)); }); });
(void)(hard_68336 = (!!truthy(B14_68338) && ({ double t158209 = ({ Value t158204 = get(B14_68338, NM(522), SITE(96836)); (num(t158204) - G.OURS_289); }); less(Value(t158209), add(Value(({ double t158208 = G.LANE_288; (t158208 * num(({ Value t158207 = ({ const Value t158205 = self; ({ const Value t158206[] = {Value(X_68337)}; invoke(t158205, NM(3046), SITE(96837), t158206, uint32_t(1)); }); }); add(t158207, Value(G.SLIM_1814)); }))); })), h4_68326), 0); })));
}
} }
if (hard_68336) {
{
if (less(Value((i_68332 * 9.0)), s2_68322, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t158212 = get(T6_68324, NM(518), SITE(96838)); !truthy(t158212) ? t158212 : Value(less(({ const Value t158210 = get(T6_68324, NM(518), SITE(96839)); ({ const Value t158211[] = {Value(((i_68332 * 9.0) + 4.0)), Value((-1.0))}; invoke(t158210, NM(1415), SITE(96840), t158211, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_68331 = ({ double t158214 = y_68331; Jmin(t158214, num(add(Value(({ double t158213 = G.SLIM_1814; (t158213 * G.LANE_288); })), h4_68326))); }));
}
}
} }
return Value(((y_68331 > 90.0) ? ({ double t158215 = G.SLIM_1814; Jmax(t158215, num(get(self, NM(62), SITE(96841)))); }) : ({ double t158216 = (y_68331 - num(h4_68326)); (t158216 / G.LANE_288); })));
}
// out 53758
Value w10685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_68420 = c[0]; Value t158396 = c[1]; if (t158396.undef()) t158396 = get(get(self, NM(807), SITE(97033)), NM(707), SITE(97034)); Value q2_68421 = t158396; 
double e_68422 = ({ Value t158397 = get(q2_68421, NM(1430), SITE(97035)); (num(t158397) / G.LANE_288); }); double n3_68423 = (num(get(q2_68421, NM(126), SITE(97036))) - 1.0);
return (less(y_68420, Value(n3_68423), 2) ? y_68420 : Value((less(y_68420, Value(((n3_68423 + 1.0) + e_68422)), 3) ? (num(y_68420) - e_68422) : (num(add(y_68420, Value((e_68422 * n3_68423)))) / (1.0 + e_68422)))));
}
// ahead 53787
Value w10689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68435 = c[0]; Value t158425 = c[1]; if (t158425.undef()) t158425 = Value(1.0); Value secs2_68436 = t158425; 
return Value((Jmax(110.0, (std::fabs(num(v_68435)) * 6.5)) * num(secs2_68436)));
}
// past 53972
Value w10700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68503 = c[0]; Value v_68504 = c[1]; Value to2_68505 = c[2]; Value me_68506 = c[3]; 
Value T6_68507 = get(self, NM(807), SITE(97312));
for (Walk t158667(get(T6_68507, NM(117), SITE(97313))); t158667.next();) { Value o_68508 = t158667.now();
{
if (truthy(({ const bool t158668 = less(get(o_68508, NM(370), SITE(97314)), Value(0.0), 1); t158668 ? Value(t158668) : get(o_68508, NM(757), SITE(97315)); }))) {
continue;
}
double d_68509 = (num(get(o_68508, NM(103), SITE(97316))) - num(s2_68503)); double half6_68510 = (num(({ Value t158669 = get(o_68508, NM(85), SITE(97317)); add(t158669, get(T6_68507, NM(85), SITE(97318))); })) / 2.0); Value u_68511 = add(v_68504, get(o_68508, NM(296), SITE(97319)));
if ((((d_68509 < ((-half6_68510) - 0.3)) || (((d_68509 - half6_68510) / Jmax(1.0, num(u_68511))) > 2.6)) || (less(u_68511, Value(0.5), 0) && (d_68509 > (half6_68510 + 3.0))))) {
continue;
}
Value y_68512 = ({ const Value t158670 = self; ({ const Value t158671[] = {o_68508}; invoke(t158670, NM(1145), SITE(97320), t158671, uint32_t(1)); }); }); Value f3_68513 = (({ Value t158677 = get(o_68508, NM(3010), SITE(97327)); equal(t158677, ({ 0.0; undefined; })); }) ? y_68512 : Value(({ double t158676 = ({ Value t158675 = ({ const Value t158672 = get(T6_68507, NM(4), SITE(97321)); ({ const Value t158673[] = {get(o_68508, NM(103), SITE(97322)), Value(({ Value t158674 = get(o_68508, NM(3010), SITE(97323)); (num(t158674) - num(get(get(o_68508, NM(779), SITE(97324)), NM(302), SITE(97325)))); })), Value((-1.0))}; invoke(t158672, NM(522), SITE(97326), t158673, uint32_t(3)); }); }); (num(t158675) - G.OURS_289); }); (t158676 / G.LANE_288); }))); double lane3_68514 = ({ double t158681 = ({ Value t158680 = ({ const Value t158678 = get(T6_68507, NM(4), SITE(97328)); ({ const Value t158679[] = {get(o_68508, NM(103), SITE(97329)), Value((-1.0)), Value((-1.0))}; invoke(t158678, NM(522), SITE(97330), t158679, uint32_t(3)); }); }); (num(t158680) - G.OURS_289); }); (t158681 / G.LANE_288); }); Value n3_68515 = add(({ const Value t158682 = self; ({ const Value t158683[] = {o_68508}; invoke(t158682, NM(450), SITE(97331), t158683, uint32_t(1)); }); }), Value(0.04)); double x_68516 = Jmin(num(y_68512), num(((d_68509 < (half6_68510 + 2.0)) ? y_68512 : f3_68513)));
if (((((Jmax(num(y_68512), num(f3_68513)) < (lane3_68514 + 0.16)) && less(get(o_68508, NM(296), SITE(97332)), Value(5.0), 1)) || ({ Value t158684 = add(Value(x_68516), n3_68515); less(t158684, Value(Jmin(num(me_68506), num(to2_68505))), 0); })) || (less(me_68506, Value((num(add(Value(Jmax(num(y_68512), num(f3_68513))), n3_68515)) - 0.1)), 1) && ({ Value t158685 = to2_68505; less(t158685, Value((num(add(Value(Jmax(num(y_68512), num(f3_68513))), n3_68515)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_68505 = Value(({ Value t158686 = to2_68505; Jmin(num(t158686), (x_68516 - num(n3_68515))); })));
}
}
return to2_68505;
}
// function 56957
Value w10880(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69636 = c.fn->held_()[0];   
Value l_69637 = ({ const Value t162472 = get(self, NM(4), SITE(101684)); ({ const Value t162473[] = {Value(((num(k_69636) * 1000.0) - 260.0)), Value(((num(k_69636) * 1000.0) + 1260.0))}; invoke(t162472, NM(100), SITE(101685), t162473, uint32_t(2)); }); });
return made(SHAPE(1686), {f10881(Value(function(w10882, "", 1, {}, 2)), l_69637), f10881(Value(function(w10883, "", 1, {}, 2)), l_69637), f10881(Value(function(w10884, "", 1, {}, 2)), l_69637), f10881(Value(function(w10885, "", 1, {}, 2)), l_69637), f10881(Value(function(w10886, "", 1, {}, 2)), l_69637)});
}
// sitsip 57502
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value t_70225 = c[0]; 
Value u_70226 = ({ const Value t163535[] = {t_70225, Value(5.0), Value(2.4)}; call(G.tog_1943, undefined, t163535, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.03), ({ const Value t163536[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_70226}; call(G.mid2_1944, undefined, t163536, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_70226)))});
}
// twist 57527
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value t_70242 = c[0]; 
double b_70243 = (num(t_70242) * 6.0);
return made(SHAPE(1722), {Value(0.84), Value((0.05 * num(({ const Value t163563[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163563, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t163564[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163564, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t163565[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163565, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t163566[] = {Value(b_70243)}; call(G.sin4_1932, undefined, t163566, uint32_t(1)); })))))})})});
}
// hare 61247
Value w11162(const Call& c) { (void)c;     Value run9_70561 = c[0]; 
return Value((truthy(run9_70561) ? 1.5 : 0.93));
}
// function 63516
Value w11328(const Call& c) { (void)c;   const Value b_71289 = c.fn->held_()[0];  Value t_71290 = c[0]; 
return Value(f918(b_71289, get(t_71290, NM(488), SITE(104060)), Value(0.05), Value(0.05)));
}
// stall 64005
Value w11357(const Call& c) { (void)c;     Value o_71386 = c[0]; Value t166835 = c[1]; if (t166835.undef()) t166835 = TX(1126); Value eat_71387 = t166835; 
return Value(function(w11358, "", 1, {o_71386, eat_71387}, 0));
}
// function 68931
Value w11485(const Call& c) { (void)c;     Value q2_71747 = c[0]; 
return Value(({ const bool t169129 = true; set(q2_71747, NM(1144), Value(t169129), SITE(105952)); t169129; }));
}
// function 69049
static Sleeper g11499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71779 = c[0]; 
(void)({ const Value t169355 = S44_71779; ({ const Value t169356[] = {TX(1398), get(S44_71779, NM(7), SITE(106111)), add(get(S44_71779, NM(522), SITE(106112)), Value(0.05)), made(SHAPE(280), {TX(11939)})}; invoke(t169355, NM(411), SITE(106113), t169356, uint32_t(4)); }); });
Value a2_71780 = ({ const Value t169357 = S44_71779; ({ const Value t169358[] = {TX(1135), TX(13)}; invoke(t169357, NM(1138), SITE(106114), t169358, uint32_t(2)); }); }); Value b_71781 = ({ const Value t169359 = S44_71779; ({ const Value t169360[] = {TX(1135), TX(13)}; invoke(t169359, NM(1138), SITE(106115), t169360, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169361 = S44_71779; ({ const Value t169362[] = {({ const Value t169363 = a2_71780; ({ const Value t169364[] = {Value((num(get(S44_71779, NM(7), SITE(106116))) - 0.7)), get(S44_71779, NM(522), SITE(106117))}; invoke(t169363, NM(1136), SITE(106118), t169364, uint32_t(2)); }); }), ({ const Value t169365 = b_71781; ({ const Value t169366[] = {add(get(S44_71779, NM(7), SITE(106119)), Value(0.9)), get(S44_71779, NM(522), SITE(106120))}; invoke(t169365, NM(1136), SITE(106121), t169366, uint32_t(2)); }); })}; invoke(t169361, NM(292), SITE(106122), t169362, uint32_t(2)); }); })});
(void)({ const Value t169368 = ({ const Value t169367 = TX(1672); set(b_71781, NM(698), t169367, SITE(106123)); t169367; }); set(a2_71780, NM(698), t169368, SITE(106124)); t169368; });
(void)({ const double t169369 = (-1.0); set(b_71781, NM(370), Value(t169369), SITE(106125)); t169369; });
(void)(co_await Each{({ const Value t169370 = S44_71779; ({ const Value t169371[] = {({ const Value t169372 = a2_71780; ({ const Value t169373[] = {TX(1672), ({ const Value t169374 = S44_71779; ({ const Value t169375[] = {Value(20.0), Value(45.0)}; invoke(t169374, NM(126), SITE(106126), t169375, uint32_t(2)); }); })}; invoke(t169372, NM(1140), SITE(106127), t169373, uint32_t(2)); }); }), ({ const Value t169376 = b_71781; ({ const Value t169377[] = {TX(1672), Value(20.0)}; invoke(t169376, NM(1140), SITE(106128), t169377, uint32_t(2)); }); })}; invoke(t169370, NM(292), SITE(106129), t169371, uint32_t(2)); }); })});
(void)({ const double t169378 = 0.0; set(a2_71780, NM(698), Value(t169378), SITE(106130)); t169378; });
(void)(co_await Each{({ const Value t169379 = a2_71780; ({ const Value t169380[] = {TX(1083), Value(1.4)}; invoke(t169379, NM(1140), SITE(106131), t169380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169381 = a2_71780; ({ const Value t169382[] = {TX(929), Value(3.0)}; invoke(t169381, NM(1140), SITE(106132), t169382, uint32_t(2)); }); })});
(void)({ const double t169383 = 0.0; set(b_71781, NM(698), Value(t169383), SITE(106133)); t169383; });
(void)(co_await Each{({ const Value t169384 = S44_71779; ({ const Value t169385[] = {({ const Value t169386 = a2_71780; ({ const Value t169387[] = {Value(1.0)}; invoke(t169386, NM(143), SITE(106134), t169387, uint32_t(1)); }); }), ({ const Value t169388 = b_71781; ({ const Value t169389[] = {Value(1.0)}; invoke(t169388, NM(143), SITE(106135), t169389, uint32_t(1)); }); })}; invoke(t169384, NM(292), SITE(106136), t169385, uint32_t(2)); }); })});
co_return undefined;
}
Value w11499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69668
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71820 = c[0]; Value x_71821 = c[1]; Value z_71822 = c[2]; 
return ({ const Value t169481 = ({ const Value t169479 = get(L5_71820, NM(1077), SITE(106203)); !truthy(t169479) ? t169479 : Value(({ Value t169478 = ({ const Value t169477[] = {Value((num(x_71821) - num(get(get(L5_71820, NM(1077), SITE(106204)), NM(7), SITE(106205)))))}; call(G.abs7_2194, undefined, t169477, uint32_t(1)); }); less(t169478, Value(((num(get(get(L5_71820, NM(1077), SITE(106206)), NM(85), SITE(106207))) / 2.0) + 0.22)), 0); })); }); !truthy(t169481) ? t169481 : Value(less(({ const Value t169480[] = {Value((num(z_71822) - num(get(get(L5_71820, NM(1077), SITE(106208)), NM(522), SITE(106209)))))}; call(G.abs7_2194, undefined, t169480, uint32_t(1)); }), Value(1.08), 0)); });
}
// end 70501
Value w11596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72116 = c[0]; 
if (equal(S44_72116, get(self, NM(1892), SITE(107175)))) {
(void)({ const Value t170541 = null; set(self, NM(1892), t170541, SITE(107176)); t170541; });
}
for (Walk t170542(({ const Value t170543 = get(self, NM(1671), SITE(107177)); truthy(t170543) ? t170543 : Value(array()); })); t170542.next();) { Value t_72118 = t170542.now();
if (equal(get(t_72118, NM(1633), SITE(107178)), S44_72116)) {
(void)({ const Value t170544 = null; set(t_72118, NM(1633), t170544, SITE(107179)); t170544; });
}
}
Value i_72117 = ({ const Value t170545 = get(self, NM(3166), SITE(107180)); ({ const Value t170546[] = {S44_72116}; invoke(t170545, NM(229), SITE(107181), t170546, uint32_t(1)); }); });
if (less(i_72117, Value(0.0), 3)) {
(void)({ const Value t170547 = get(self, NM(3166), SITE(107182)); ({ const Value t170548[] = {i_72117, Value(1.0)}; invoke(t170547, NM(540), SITE(107183), t170548, uint32_t(2)); }); });
}
for (Walk t170549(get(S44_72116, NM(1516), SITE(107184))); t170549.next();) { Value g_72119 = t170549.now();
if (truthy(get(g_72119, NM(737), SITE(107185)))) {
{
(void)({ const bool t170550 = false; set(g_72119, NM(737), Value(t170550), SITE(107186)); t170550; });
(void)({ const Value t170553 = ({ const Value t170551[] = {({ const Value t170552 = get(g_72119, NM(101), SITE(107187)); !t170552.none() ? t170552 : Value(0.0); }), get(g_72119, NM(174), SITE(107188))}; call(G.min9_2212, undefined, t170551, uint32_t(2)); }); set(g_72119, NM(101), t170553, SITE(107189)); t170553; });
}
}
}
for (Walk t170554(({ Arr* t170555 = array(1); spread(t170555, get(self, NM(3163), SITE(107190))); Value{t170555}; })); t170554.next();) { Value q2_72120 = t170554.now();
if (equal(get(q2_72120, NM(2217), SITE(107191)), S44_72116)) {
(void)({ const Value t170556 = get(self, NM(3163), SITE(107192)); ({ const Value t170557[] = {q2_72120}; invoke(t170556, NM(115), SITE(107193), t170557, uint32_t(1)); }); });
}
}
(void)({ Value t170559; t170559 = ({ const Value t170560 = self; const Value t170561 = get(t170560, NM(2104), SITE(107194)); if (t170561.none()) goto L170558; ({ const Value t170562[] = {made(SHAPE(1799), {get(self, NM(174), SITE(107195)), get(get(S44_72116, NM(1112), SITE(107196)), NM(80), SITE(107197)), get(S44_72116, NM(174), SITE(107198))})}; call(t170561, t170560, t170562, uint32_t(1)); }); }); L170558: t170559; });
return undefined;
}
// function 70677
Value w11637(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72223 = c.fn->held_()[0]; const Value h4_72227 = c.fn->held_()[1]; const Value z_72224 = c.fn->held_()[2];  Value b_72229 = c[0]; 
return Value(((({ Value t170872 = get(get(b_72229, NM(60), SITE(107510)), NM(784), SITE(107511)); equal(t170872, ({ 0.0; undefined; })); }) && ({ Value t170874 = ({ const Value t170873[] = {Value((num(get(get(b_72229, NM(60), SITE(107512)), NM(7), SITE(107513))) - num(x_72223)))}; call(G.abs8_2214, undefined, t170873, uint32_t(1)); }); less(t170874, add(get(b_72229, NM(4), SITE(107514)), h4_72227), 0); })) && ({ Value t170876 = ({ const Value t170875[] = {Value((num(get(get(b_72229, NM(60), SITE(107515)), NM(522), SITE(107516))) - num(z_72224)))}; call(G.abs8_2214, undefined, t170875, uint32_t(1)); }); less(t170876, add(get(b_72229, NM(473), SITE(107517)), Value(0.22)), 0); })));
}
// hit3 70705
Value f11643(Value g_72262, Value u_72263, Value w_72264, Value P15_72260) { Globals& G = *now_; 
return ({ const Value t170937[] = {g_72262, add(u_72263, P15_72260), w_72264, Value(((num(({ const Value t170938[] = {g_72262}; call(G.width_1758, undefined, t170938, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_72262, NM(858), SITE(107583)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near4_2230, undefined, t170937, uint32_t(5)); });
}
// box 71077
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72613 = c[0]; Value a2_72614 = c[1]; Value x_72615 = c[2]; Value y_72616 = c[3]; Value m3_72617 = c[4]; Value t_72618 = c[5]; Value line10_72619 = c[6]; 
return ({ const Value t171499 = ({ const Value t171498[] = {K2_72613, a2_72614, x_72615, y_72616, m3_72617, line10_72619}; call(G.pen2_2236, undefined, t171498, uint32_t(6)); }); ({ const Value t171500[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t171501[] = {TX(889)}; call(t_72618, undefined, t171501, uint32_t(1)); })}; invoke(t171499, NM(488), SITE(107922), t171500, uint32_t(5)); }); });
}
// hang 71538
Value w11763(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72986 = c[0]; Value x_72987 = c[1]; Value y_72988 = c[2]; Value m3_72989 = c[3]; Value d_72990 = c[4]; Value o_72991 = c[5]; 
double k_72992 = Jmax(num(m3_72989), 0.55);
(void)({ const Value t172216 = ({ const Value t172213 = o_72991; ({ const Value t172214[] = {({ Value t172215 = G.HUES_2243; element(t172215, double(i32((num(get(o_72991, NM(1206), SITE(108415))) * 5.0)) | i32(0.0))); })}; invoke(t172213, NM(178), SITE(108416), t172214, uint32_t(1)); }); }); set(c2_72986, NM(27), t172216, SITE(108417)); t172216; });
(void)({ const Value t172217 = c2_72986; invoke(t172217, NM(119), SITE(108418), nullptr, uint32_t(0)); });
(void)({ const Value t172218 = c2_72986; ({ const Value t172219[] = {add(x_72987, Value(((num(d_72990) * 2.0) * k_72992))), Value((num(y_72988) - (2.3 * k_72992)))}; invoke(t172218, NM(326), SITE(108419), t172219, uint32_t(2)); }); });
(void)({ const Value t172220 = c2_72986; ({ const Value t172221[] = {Value((num(x_72987) - ((num(d_72990) * 2.6) * k_72992))), Value((num(y_72988) - (3.5 * k_72992)))}; invoke(t172220, NM(276), SITE(108420), t172221, uint32_t(2)); }); });
(void)({ const Value t172222 = c2_72986; ({ const Value t172223[] = {Value((num(x_72987) - ((num(d_72990) * 1.5) * k_72992))), Value((num(y_72988) - (2.3 * k_72992)))}; invoke(t172222, NM(276), SITE(108421), t172223, uint32_t(2)); }); });
(void)({ const Value t172224 = c2_72986; invoke(t172224, NM(277), SITE(108422), nullptr, uint32_t(0)); });
(void)({ const Value t172225 = c2_72986; invoke(t172225, NM(204), SITE(108423), nullptr, uint32_t(0)); });
(void)({ const Value t172226 = get(o_72991, NM(190), SITE(108424)); set(c2_72986, NM(289), t172226, SITE(108425)); t172226; });
(void)({ const double t172227 = 0.7; set(c2_72986, NM(290), Value(t172227), SITE(108426)); t172227; });
(void)({ const Value t172228 = c2_72986; invoke(t172228, NM(119), SITE(108427), nullptr, uint32_t(0)); });
(void)({ const Value t172229 = c2_72986; ({ const Value t172230[] = {add(x_72987, Value(((num(d_72990) * 0.3) * k_72992))), Value((num(y_72988) - (2.4 * k_72992)))}; invoke(t172229, NM(326), SITE(108428), t172230, uint32_t(2)); }); });
(void)({ const Value t172231 = c2_72986; ({ const Value t172232[] = {add(x_72987, Value(((num(d_72990) * 0.5) * k_72992))), Value((num(y_72988) - (0.3 * k_72992)))}; invoke(t172231, NM(276), SITE(108429), t172232, uint32_t(2)); }); });
(void)({ const Value t172233 = c2_72986; ({ const Value t172234[] = {Value((num(x_72987) - ((num(d_72990) * 0.1) * k_72992))), Value((num(y_72988) - (0.2 * k_72992)))}; invoke(t172233, NM(276), SITE(108430), t172234, uint32_t(2)); }); });
(void)({ const Value t172235 = c2_72986; ({ const Value t172236[] = {add(x_72987, Value(((num(d_72990) * 0.1) * k_72992))), Value((num(y_72988) - (2.4 * k_72992)))}; invoke(t172235, NM(276), SITE(108431), t172236, uint32_t(2)); }); });
(void)({ const Value t172237 = c2_72986; invoke(t172237, NM(291), SITE(108432), nullptr, uint32_t(0)); });
(void)({ const double t172238 = Jmax(1.0, (0.32 * k_72992)); set(c2_72986, NM(290), Value(t172238), SITE(108433)); t172238; });
(void)({ const Value t172239 = c2_72986; invoke(t172239, NM(119), SITE(108434), nullptr, uint32_t(0)); });
(void)({ const Value t172240 = c2_72986; ({ const Value t172241[] = {Value((num(x_72987) - ((num(d_72990) * 1.2) * k_72992))), Value((num(y_72988) - (0.55 * k_72992)))}; invoke(t172240, NM(326), SITE(108435), t172241, uint32_t(2)); }); });
(void)({ const Value t172242 = c2_72986; ({ const Value t172243[] = {add(x_72987, Value(((num(d_72990) * 0.5) * k_72992))), Value((num(y_72988) - (0.75 * k_72992)))}; invoke(t172242, NM(276), SITE(108436), t172243, uint32_t(2)); }); });
(void)({ const Value t172244 = c2_72986; invoke(t172244, NM(291), SITE(108437), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 74237
Value w11964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73928 = c[0]; 
(void)({ const Value t173860 = world_73928; set(self, NM(4), t173860, SITE(109110)); t173860; });
(void)({ const double t173866 = double(i32(num(({ Value t173865 = ({ Value t173864 = get(world_73928, NM(516), SITE(109111)); add(t173864, Value(Jmod((7919.0 * num(({ const Value t173862 = ({ Arr* t173861 = array(1); spread(t173861, get(get(world_73928, NM(104), SITE(109112)), NM(80), SITE(109113))); Value{t173861}; }); ({ const Value t173863[] = {Value(function(w11965, "", 2, {}, 2)), Value(7.0)}; invoke(t173862, NM(132), SITE(109114), t173863, uint32_t(2)); }); }))), 1000000.0))); }); add(t173865, Value((104729.0 * double(i32(num(get(world_73928, NM(576), SITE(109115)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(516), Value(t173866), SITE(109116)); t173866; });
(void)({ const Value t173867 = construct(global(NM(653), SITE(109117)), nullptr, uint32_t(0)); set(self, NM(637), t173867, SITE(109118)); t173867; });
(void)({ const Value t173868 = Value(array()); set(self, NM(446), t173868, SITE(109119)); t173868; });
(void)({ const Value t173869 = Value(array()); set(self, NM(1295), t173869, SITE(109120)); t173869; });
(void)({ const Value t173870 = Value(array()); set(self, NM(1312), t173870, SITE(109121)); t173870; });
(void)({ const Value t173871 = Value(array()); set(self, NM(1298), t173871, SITE(109122)); t173871; });
(void)({ const Value t173872 = Value(array()); set(self, NM(1299), t173872, SITE(109123)); t173872; });
(void)({ const double t173873 = 0.0; set(self, NM(126), Value(t173873), SITE(109124)); t173873; });
(void)({ const double t173874 = 0.0; set(self, NM(1576), Value(t173874), SITE(109125)); t173874; });
(void)({ const Value t173875 = null; set(self, NM(2148), t173875, SITE(109126)); t173875; });
(void)({ const Value t173876 = null; set(self, NM(3177), t173876, SITE(109127)); t173876; });
(void)({ const Value t173877 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1308), t173877, SITE(109128)); t173877; });
(void)({ const Value t173878 = null; set(self, NM(507), t173878, SITE(109129)); t173878; });
(void)({ const Value t173879 = null; set(self, NM(329), t173879, SITE(109130)); t173879; });
(void)({ const Value t173880 = null; set(self, NM(3178), t173880, SITE(109131)); t173880; });
(void)({ const double t173881 = 0.0; set(self, NM(2537), Value(t173881), SITE(109132)); t173881; });
(void)({ const Value t173882 = null; set(self, NM(584), t173882, SITE(109133)); t173882; });
(void)({ const double t173883 = 0.0; set(self, NM(1245), Value(t173883), SITE(109134)); t173883; });
(void)({ const bool t173884 = false; set(self, NM(1141), Value(t173884), SITE(109135)); t173884; });
(void)({ const double t173885 = G.ROWS__2284; set(self, NM(3179), Value(t173885), SITE(109136)); t173885; });
(void)({ const Value t173886 = construct(global(NM(653), SITE(109137)), nullptr, uint32_t(0)); set(self, NM(769), t173886, SITE(109138)); t173886; });
(void)({ const Value t173887 = construct(global(NM(653), SITE(109139)), nullptr, uint32_t(0)); set(self, NM(1327), t173887, SITE(109140)); t173887; });
(void)({ const Value t173888 = construct(global(NM(653), SITE(109141)), nullptr, uint32_t(0)); set(self, NM(1317), t173888, SITE(109142)); t173888; });
(void)({ const Value t173889 = Value(array()); set(self, NM(780), t173889, SITE(109143)); t173889; });
(void)({ const Value t173890 = Value(array()); set(self, NM(563), t173890, SITE(109144)); t173890; });
(void)({ const Value t173891 = Value(array()); set(self, NM(643), t173891, SITE(109145)); t173891; });
(void)({ const double t173892 = 0.0; set(self, NM(610), Value(t173892), SITE(109146)); t173892; });
(void)({ const double t173893 = 0.0; set(self, NM(1315), Value(t173893), SITE(109147)); t173893; });
(void)({ const bool t173894 = true; set(self, NM(460), Value(t173894), SITE(109148)); t173894; });
(void)({ const double t173895 = (-1000000000.0); set(self, NM(1538), Value(t173895), SITE(109149)); t173895; });
(void)({ const double t173896 = 0.0; set(self, NM(1091), Value(t173896), SITE(109150)); t173896; });
(void)({ const double t173897 = 0.0; set(self, NM(1322), Value(t173897), SITE(109151)); t173897; });
(void)({ const Value t173898 = null; set(self, NM(1294), t173898, SITE(109152)); t173898; });
(void)({ const Value t173900 = ({ const Value t173899[] = {Value(768.0)}; construct(global(NM(77), SITE(109153)), t173899, uint32_t(1)); }); set(self, NM(3180), t173900, SITE(109154)); t173900; });
return self;
}
// edge8 75721
double f12037(double dir_74350, Value w_74335, Box* d_74337, Value top3_74338) { 
double x_74351 = 0.0;
while (((x_74351 < 110.0) && less(({ const Value t175469 = w_74335; ({ const Value t175470[] = {({ Value t175471 = get(d_74337->v, NM(103), SITE(110719)); add(t175471, Value((dir_74350 * x_74351))); })}; invoke(t175469, NM(42), SITE(110720), t175470, uint32_t(1)); }); }), top3_74338, 0))) {
(void)(x_74351 = (x_74351 + 2.0));
}
return x_74351;
}
// lamps 76652
Value w12112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74669 = c[0]; Value o_74670 = c[1]; Value z_74671 = c[2]; 
const Value t176683 = K2_74669; needObject(t176683); Value c2_74672 = get(t176683, NM(186), SITE(111629)); Value here3_74673 = get(t176683, NM(504), SITE(111630)); Value time_74674 = get(t176683, NM(507), SITE(111631)); Value css12_74675 = get(t176683, NM(479), SITE(111632)); double m3_74676 = ({ Value t176684 = get(K2_74669, NM(116), SITE(111633)); (num(t176684) / num(add(z_74671, get(K2_74669, NM(517), SITE(111634))))); }); Value x_74677 = ({ const Value t176685 = K2_74669; ({ const Value t176686[] = {get(o_74670, NM(103), SITE(111635)), z_74671}; invoke(t176685, NM(523), SITE(111636), t176686, uint32_t(2)); }); }); double W9_74678 = (num(({ const Value t176687 = get(o_74670, NM(85), SITE(111637)); truthy(t176687) ? t176687 : Value(4.0); })) * m3_74676);
if ((less(x_74677, Value((num(get(get(K2_74669, NM(488), SITE(111638)), NM(7), SITE(111639))) - W9_74678)), 0) || less(x_74677, add(get(K2_74669, NM(526), SITE(111640)), Value(W9_74678)), 1))) {
return undefined;
}
Value H7_74679 = get(get(self, NM(4), SITE(111641)), NM(42), SITE(111642)); Value y_74680 = ({ const Value t176688 = K2_74669; ({ const Value t176689[] = {({ const Value t176690[] = {get(o_74670, NM(103), SITE(111643))}; call(H7_74679, undefined, t176690, uint32_t(1)); }), z_74671}; invoke(t176688, NM(524), SITE(111644), t176689, uint32_t(2)); }); }); Value g_74681 = ({ const Value t176691 = get(self, NM(296), SITE(111645)); ({ const Value t176692[] = {o_74670}; invoke(t176691, NM(228), SITE(111646), t176692, uint32_t(1)); }); });
if (!truthy(g_74681)) {
return undefined;
}
(void)({ const Value t176693 = c2_74672; invoke(t176693, NM(35), SITE(111647), nullptr, uint32_t(0)); });
(void)({ const Value t176694 = c2_74672; ({ const Value t176695[] = {x_74677, y_74680}; invoke(t176694, NM(187), SITE(111648), t176695, uint32_t(2)); }); });
(void)({ const Value t176696 = c2_74672; ({ const Value t176697[] = {Value((-std::atan((({ Value t176700 = ({ const Value t176698[] = {add(get(o_74670, NM(103), SITE(111649)), Value(1.0))}; call(H7_74679, undefined, t176698, uint32_t(1)); }); (num(t176700) - num(({ const Value t176699[] = {Value((num(get(o_74670, NM(103), SITE(111650))) - 1.0))}; call(H7_74679, undefined, t176699, uint32_t(1)); }))); }) / 2.0))))}; invoke(t176696, NM(279), SITE(111651), t176697, uint32_t(1)); }); });
(void)({ const Value t176701 = c2_74672; ({ const Value t176702[] = {get(o_74670, NM(370), SITE(111652)), Value(1.0)}; invoke(t176701, NM(188), SITE(111653), t176702, uint32_t(2)); }); });
Value id_74682 = ({ const Value t176703 = get(o_74670, NM(80), SITE(111654)); !t176703.none() ? t176703 : Value(double(i32((num(get(o_74670, NM(85), SITE(111655))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74681, NM(4), SITE(111656)))) {
(void)({ const Value t176704 = self; ({ const Value t176705[] = {K2_74669, get(g_74681, NM(4), SITE(111657)), Value(m3_74676), Value((0.5 + (0.5 * std::sin(({ Value t176708 = ({ const Value t176706 = self; ({ const Value t176707[] = {here3_74673, id_74682}; invoke(t176706, NM(1054), SITE(111658), t176707, uint32_t(2)); }); }); (num(t176708) * G.TAU27_2404); }))))), Value(({ Value t176713 = ({ const Value t176709[] = {get(here3_74673, NM(542), SITE(111659)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t176709, uint32_t(3)); }); Jmax(num(t176713), ({ Value t176712 = ({ const Value t176710[] = {get(here3_74673, NM(729), SITE(111660)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176710, uint32_t(3)); }); (num(t176712) * num(({ const Value t176711[] = {get(o_74670, NM(296), SITE(111661)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t176711, uint32_t(3)); }))); })); }))}; invoke(t176704, NM(3238), SITE(111662), t176705, uint32_t(5)); }); });
}
if ((less(get(here3_74673, NM(730), SITE(111663)), Value(420.0), 0) && less(({ const Value t176714[] = {id_74682, Value(71.0)}; call(G.hash_268, undefined, t176714, uint32_t(2)); }), Value(0.85), 0))) {
{
double near14_74683 = (1.0 - num(({ const Value t176715[] = {get(here3_74673, NM(730), SITE(111664)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t176715, uint32_t(3)); }))); double r4_74684 = Jmax(2.2, (0.16 * m3_74676));
if (truthy(get(g_74681, NM(61), SITE(111665)))) {
{
(void)({ const Value t176716 = get(self, NM(296), SITE(111666)); ({ const Value t176717[] = {c2_74672, Value((num(element(get(g_74681, NM(61), SITE(111667)), 0.0)) * m3_74676)), Value(((-num(element(get(g_74681, NM(61), SITE(111668)), 1.0))) * m3_74676)), Value(((1.5 * m3_74676) * (0.5 + (0.5 * near14_74683)))), Value(((1.1 * m3_74676) * (0.5 + (0.5 * near14_74683)))), get(K2_74669, NM(1453), SITE(111669)), Value((0.8 * near14_74683))}; invoke(t176716, NM(211), SITE(111670), t176717, uint32_t(7)); }); });
(void)({ const Value t176720 = ({ const Value t176718[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t176719[] = {Value(near14_74683), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176719, uint32_t(3)); })}; call(css12_74675, undefined, t176718, uint32_t(2)); }); set(c2_74672, NM(27), t176720, SITE(111671)); t176720; });
(void)({ const Value t176721 = c2_74672; ({ const Value t176722[] = {Value(((num(element(get(g_74681, NM(61), SITE(111672)), 0.0)) * m3_74676) - (r4_74684 * 0.3))), Value((((-num(element(get(g_74681, NM(61), SITE(111673)), 1.0))) * m3_74676) - (r4_74684 * 0.4))), Value((r4_74684 * 0.8)), Value((r4_74684 * 0.8))}; invoke(t176721, NM(46), SITE(111674), t176722, uint32_t(4)); }); });
}
}
if (truthy(get(g_74681, NM(116), SITE(111675)))) {
{
(void)({ const Value t176723 = get(self, NM(296), SITE(111676)); ({ const Value t176724[] = {c2_74672, Value((num(add(element(get(g_74681, NM(116), SITE(111677)), 0.0), Value(0.9))) * m3_74676)), Value(((-0.32) * m3_74676)), Value((2.2 * m3_74676)), Value((0.5 * m3_74676)), get(K2_74669, NM(1451), SITE(111678)), Value((0.34 * near14_74683))}; invoke(t176723, NM(211), SITE(111679), t176724, uint32_t(7)); }); });
(void)({ const Value t176727 = ({ const Value t176725[] = {get(K2_74669, NM(1451), SITE(111680)), Value((0.95 * num(({ const Value t176726[] = {Value(near14_74683), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176726, uint32_t(3)); }))))}; call(css12_74675, undefined, t176725, uint32_t(2)); }); set(c2_74672, NM(27), t176727, SITE(111681)); t176727; });
(void)({ const Value t176728 = c2_74672; ({ const Value t176729[] = {Value(((num(element(get(g_74681, NM(116), SITE(111682)), 0.0)) * m3_74676) - 1.6)), Value(((-0.38) * m3_74676)), Value(2.2), Value(1.8)}; invoke(t176728, NM(46), SITE(111683), t176729, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t176730 = c2_74672; invoke(t176730, NM(40), SITE(111684), nullptr, uint32_t(0)); });
return undefined;
}
// yAt 76810
Value f12126(Value h4_74790, Value K2_74757, Value G23_74768, Value z_74766) { 
return ({ const Value t177026 = K2_74757; ({ const Value t177027[] = {add(G23_74768, h4_74790), z_74766}; invoke(t177026, NM(524), SITE(111941), t177027, uint32_t(2)); }); });
}
// d 77986
Value w12218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75799 = c[0]; Value f3_75800 = c[1]; Value t178720 = c[2]; if (t178720.undef()) t178720 = Value(1.0); Value s2_75801 = t178720; Value lw_75802 = c[3]; 
Value x_75803 = get(self, NM(7), SITE(113382)); Value q2_75804 = ({ const Value t178721[] = {d_75799}; call(G.P22_2428, undefined, t178721, uint32_t(1)); });
if (truthy(f3_75800)) {
{
(void)({ const Value t178722 = f3_75800; set(x_75803, NM(27), t178722, SITE(113383)); t178722; });
(void)({ const Value t178723 = x_75803; ({ const Value t178724[] = {q2_75804}; invoke(t178723, NM(204), SITE(113384), t178724, uint32_t(1)); }); });
}
}
if (truthy(s2_75801)) {
{
(void)({ const Value t178725 = (equal(s2_75801, Value(1.0)) ? G.INK4_2425 : s2_75801); set(x_75803, NM(289), t178725, SITE(113385)); t178725; });
(void)({ const Value t178728 = ({ const Value t178726 = self; ({ const Value t178727[] = {lw_75802}; invoke(t178726, NM(4), SITE(113386), t178727, uint32_t(1)); }); }); set(x_75803, NM(290), t178728, SITE(113387)); t178728; });
(void)({ const Value t178729 = x_75803; ({ const Value t178730[] = {q2_75804}; invoke(t178729, NM(291), SITE(113388), t178730, uint32_t(1)); }); });
}
}
return undefined;
}
// wheel4 78059
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value p_75850 = c[0]; Value i_75851 = c[1]; Value n3_75852 = c[2]; Value t178783 = c[3]; if (t178783.undef()) t178783 = Value(0.0); Value roll6_75853 = t178783; Value t178784 = c[4]; if (t178784.undef()) t178784 = Value(0.0); Value coat3_75854 = t178784; 
Value w_75855 = element(get(element(G.ART2_708, i_75851), NM(236), SITE(113430)), n3_75852);
(void)({ const Value t178785 = p_75850; ({ const Value t178786[] = {i_75851, Value((-num(get(w_75855, NM(7), SITE(113431))))), Value((-num(get(w_75855, NM(61), SITE(113432))))), Value(1.0), made(SHAPE(1872), {coat3_75854, roll6_75853, roll6_75853, n3_75852})}; invoke(t178785, NM(1146), SITE(113433), t178786, uint32_t(5)); }); });
return undefined;
}
// cutNow 79177
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76280 = c[0]; Value doy_76281 = c[1]; 
return Value((equal(get(P15_76280, NM(83), SITE(114100)), TX(2563)) && ({ Value t180027 = ({ const Value t180022 = P15_76280; ({ const Value t180023[] = {Value(3.0)}; invoke(t180022, NM(140), SITE(114101), t180023, uint32_t(1)); }); }); less(t180027, Value((0.03 + (0.33 * ({ double t180026 = (1.0 - num(({ const Value t180024[] = {doy_76281, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t180024, uint32_t(3)); }))); Jmax(t180026, num(({ const Value t180025[] = {doy_76281, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t180025, uint32_t(3)); }))); })))), 0); })));
}
// function 79922
Value w12414(const Call& c) { (void)c;     Value v_76576 = c[0]; Value i_76577 = c[1]; 
return Value(Jmin(255.0, (num(v_76576) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76577)))));
}
// clamp12 79982
Value w12426(const Call& c) { (void)c;     Value x_76642 = c[0]; Value t180711 = c[1]; if (t180711.undef()) t180711 = Value(0.0); Value a2_76643 = t180711; Value t180712 = c[2]; if (t180712.undef()) t180712 = Value(1.0); Value b_76644 = t180712; 
return (less(x_76642, a2_76643, 0) ? a2_76643 : (less(x_76642, b_76644, 1) ? b_76644 : x_76642));
}
// function 80638
Value w12439(const Call& c) { (void)c;   const Value s2_76722 = c.fn->held_()[0];  Value i_76723 = c[0]; 
return ({ const Value t180802[] = {({ const Value t180803 = s2_76722; ({ const Value t180804[] = {i_76723, add(i_76723, Value(2.0))}; invoke(t180803, NM(74), SITE(114656), t180804, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114655)), undefined, t180802, uint32_t(2)); });
}
// M7 81661
Value f12496(double k_76995, double sg_76988, Value e_76993) { 
return add(add(Value((1730.0 + sg_76988)), e_76993), Value(k_76995));
}
// woodbridge 87453
Value w12592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77624 = c[0]; Value i_77625 = c[1]; Value T6_77626 = c[2]; 
Value R6_77627 = ({ const Value t182772[] = {K2_77624}; call(G.river3_2717, undefined, t182772, uint32_t(1)); });
if (!truthy(R6_77627)) {
return undefined;
}
double z_77628 = 128.0;
if ((less(({ const Value t182773[] = {get(K2_77624, NM(515), SITE(115782)), Value((num(get(i_77625, NM(103), SITE(115783))) - 80.0))}; call(G.far3_1114, undefined, t182773, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t182774[] = {get(K2_77624, NM(515), SITE(115784)), add(get(i_77625, NM(103), SITE(115785)), Value(80.0))}; call(G.far3_1114, undefined, t182774, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77629 = ({ Value t182775 = get(K2_77624, NM(116), SITE(115786)); (num(t182775) / num(add(Value(z_77628), get(K2_77624, NM(517), SITE(115787))))); }); Value P15_77630 = ({ const Value t182776[] = {K2_77624, ({ Obj* t182777 = object(4); copyInto(t182777, T6_77626); t182777->put(NM(481), ({ const Value t182778 = K2_77624; ({ const Value t182779[] = {get(i_77625, NM(103), SITE(115788)), Value(z_77628)}; invoke(t182778, NM(523), SITE(115789), t182779, uint32_t(2)); }); })); t182777->put(NM(8), ({ const Value t182780 = K2_77624; ({ const Value t182781[] = {get(R6_77627, NM(677), SITE(115790)), Value(z_77628)}; invoke(t182780, NM(524), SITE(115791), t182781, uint32_t(2)); }); })); t182777->put(NM(302), Value(m3_77629)); Value{t182777}; }), made(SHAPE(273), {Value((less(({ const Value t182782 = T6_77626; ({ const Value t182783[] = {Value(1.0)}; invoke(t182782, NM(61), SITE(115792), t182783, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182776, uint32_t(3)); }); Value wood5_77631 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77632 = 92.0;
Value st6_77633 = Value(array());
{ double e_77634 = 0.0;
for (; (e_77634 <= 16.0); (e_77634 = (e_77634 + 1.0))) {
{
double a2_77635 = ((-l_77632) + (((e_77634 * 2.0) * l_77632) / 16.0));
(void)({ const Value t182785 = st6_77633; ({ const Value t182786[] = {listed({listed({Value(a2_77635), Value((-1.0))}), listed({Value(a2_77635), Value(2.6)})}), listed({listed({Value((a2_77635 + 1.2)), Value((-1.0))}), listed({Value((a2_77635 + 1.2)), Value(2.6)})})}; invoke(t182785, NM(2), SITE(115793), t182786, uint32_t(2)); }); });
}
} }
(void)({ const Value t182787 = P15_77630; ({ const Value t182788[] = {st6_77633, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77629)))}; invoke(t182787, NM(210), SITE(115794), t182788, uint32_t(3)); }); });
for (Walk t182789(listed({Value((-1.0)), Value(1.0)})); t182789.next();) { Value d_77636 = t182789.now();
{
(void)({ const Value t182790 = P15_77630; ({ const Value t182791[] = {listed({listed({Value((num(d_77636) * (l_77632 - 2.0))), Value((-1.0))}), listed({Value((num(d_77636) * (l_77632 - 2.0))), Value(2.4)}), listed({Value((num(d_77636) * (l_77632 + 22.0))), Value(1.6)}), listed({Value((num(d_77636) * (l_77632 + 30.0))), Value((-1.0))})}), G.STONE2_2720}; invoke(t182790, NM(487), SITE(115795), t182791, uint32_t(2)); }); });
(void)({ const Value t182792 = P15_77630; ({ const Value t182793[] = {Value((num(d_77636) * (l_77632 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77636)}; invoke(t182792, NM(500), SITE(115796), t182793, uint32_t(5)); }); });
(void)({ const Value t182794 = P15_77630; ({ const Value t182795[] = {Value((num(d_77636) * (l_77632 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t182794, NM(500), SITE(115797), t182795, uint32_t(5)); }); });
}
}
(void)({ const Value t182796 = P15_77630; ({ const Value t182797[] = {Value((-l_77632)), Value(2.5), Value((2.0 * l_77632)), Value(1.3), wood5_77631}; invoke(t182796, NM(488), SITE(115798), t182797, uint32_t(5)); }); });
(void)({ const Value t182798 = P15_77630; ({ const Value t182799[] = {Value((-l_77632)), Value(3.8), Value((2.0 * l_77632)), Value(1.5), ({ const Value t182800 = K2_77624; ({ const Value t182801[] = {({ const Value t182802 = K2_77624; ({ const Value t182803[] = {({ const Value t182804 = get(K2_77624, NM(207), SITE(115799)); ({ const Value t182805[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t182804, NM(193), SITE(115800), t182805, uint32_t(1)); }); }), G.WARM3_1031, Value((0.45 * num(({ const Value t182806 = get(K2_77624, NM(207), SITE(115801)); ({ const Value t182807[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t182806, NM(220), SITE(115802), t182807, uint32_t(4)); }); }))))}; invoke(t182802, NM(480), SITE(115803), t182803, uint32_t(3)); }); })}; invoke(t182800, NM(479), SITE(115804), t182801, uint32_t(1)); }); }), Value(false)}; invoke(t182798, NM(488), SITE(115805), t182799, uint32_t(6)); }); });
(void)({ const Value t182808 = P15_77630; ({ const Value t182809[] = {({ const Value t182810 = global(NM(122), SITE(115806)); ({ const Value t182811[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12593, "", 2, {Value(l_77632)}, 2))}; invoke(t182810, NM(123), SITE(115807), t182811, uint32_t(2)); }); }), wood5_77631, Value(1.0)}; invoke(t182808, NM(210), SITE(115808), t182809, uint32_t(3)); }); });
(void)({ const Value t182812 = P15_77630; ({ const Value t182813[] = {listed({listed({Value(((-l_77632) - 1.0)), Value(5.1)}), listed({Value(((-l_77632) + 0.6)), Value(7.9)}), listed({Value((l_77632 - 0.6)), Value(7.9)}), listed({Value((l_77632 + 1.0)), Value(5.1)})}), ({ const Value t182814 = P15_77630; ({ const Value t182815[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182814, NM(491), SITE(115809), t182815, uint32_t(1)); }); })}; invoke(t182812, NM(487), SITE(115810), t182813, uint32_t(2)); }); });
if ((less(get(K2_77624, NM(559), SITE(115811)), Value(0.3), 0) && less(get(K2_77624, NM(294), SITE(115812)), Value(0.5), 0))) {
{ double e_77639 = 0.0;
for (; (e_77639 < 46.0); (e_77639 = (e_77639 + 1.0))) {
(void)({ const Value t182817 = P15_77630; ({ const Value t182818[] = {Value((((-l_77632) + 1.0) + (e_77639 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182819 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182819, double(i32(e_77639) & i32(1.0))); }), Value(false)}; invoke(t182817, NM(488), SITE(115813), t182818, uint32_t(6)); }); });
} }
}
(void)({ const Value t182820 = P15_77630; ({ const Value t182821[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182820, NM(496), SITE(115814), t182821, uint32_t(5)); }); });
(void)({ const Value t182822 = P15_77630; ({ const Value t182823[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182824 = P15_77630; ({ const Value t182825[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182824, NM(491), SITE(115815), t182825, uint32_t(1)); }); })}; invoke(t182822, NM(487), SITE(115816), t182823, uint32_t(2)); }); });
(void)({ const Value t182826 = P15_77630; ({ const Value t182827[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77625, NM(516), SITE(115817))}; invoke(t182826, NM(495), SITE(115818), t182827, uint32_t(9)); }); });
(void)({ const Value t182828 = P15_77630; ({ const Value t182829[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182828, NM(493), SITE(115819), t182829, uint32_t(3)); }); });
{ double e_77640 = 0.0;
for (; (e_77640 < 5.0); (e_77640 = (e_77640 + 1.0))) {
{
double a2_77641 = ({ double t182832 = ((-70.0) + (e_77640 * 8.0)); (t182832 + (2.0 * std::sin(({ double t182831 = (num(get(K2_77624, NM(507), SITE(115820))) * 0.2); (t182831 + e_77640); })))); });
(void)({ const Value t182833 = P15_77630; ({ const Value t182834[] = {listed({listed({Value(a2_77641), Value(0.0)}), listed({Value((a2_77641 + 0.3)), Value(0.5)}), listed({Value((a2_77641 + 1.0)), Value(0.45)}), listed({Value((a2_77641 + 1.1)), Value(1.1)}), listed({Value((a2_77641 + 1.4)), Value(0.9)}), listed({Value((a2_77641 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182833, NM(487), SITE(115821), t182834, uint32_t(3)); }); });
}
} }
(void)({ const Value t182835[] = {K2_77624, P15_77630, Value((-l_77632)), Value(l_77632), Value(3.0)}; call(G.mirror3_1042, undefined, t182835, uint32_t(5)); });
return undefined;
}
// function 87620
Value w12607(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77737 = c.fn->held_()[0]; const Value i_77722 = c.fn->held_()[1]; const double deep4_77742 = num(c.fn->held_()[2]); const double h4_77731 = num(c.fn->held_()[3]);  const Value t183166 = listOf(c[0]); Value x_77754 = element(t183166, 0.0); Value y_77755 = element(t183166, 1.0); Value e_77756 = c[1]; 
return listed({add(x_77754, Value(({ double t183168 = (num(d_77737) * 4.0); (t183168 * (num(({ const Value t183167[] = {get(i_77722, NM(516), SITE(116011)), e_77756, add(d_77737, Value(11.0))}; call(G.hash_268, undefined, t183167, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77755) - ((deep4_77742 * (0.25 + (0.9 * num(({ const Value t183169[] = {get(i_77722, NM(516), SITE(116012)), e_77756, add(d_77737, Value(12.0))}; call(G.hash_268, undefined, t183169, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77755))) / h4_77731)))), Jmin(num(y_77755), (-20.0))))});
}
// function 87838
Value w12621(const Call& c) { (void)c;   const double N8_77885 = num(c.fn->held_()[0]); const Value i_77876 = c.fn->held_()[1]; const double z1_77883 = num(c.fn->held_()[2]); const Value K2_77875 = c.fn->held_()[3]; const Value s0_77882 = c.fn->held_()[4]; const double dir_77878 = num(c.fn->held_()[5]);  Value __77894 = c[0]; Value e_77895 = c[1]; 
return f12620((num(e_77895) / N8_77885), i_77876, z1_77883, K2_77875, s0_77882, dir_77878);
}
// foot3 88212
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78104 = c[0]; Value i_78105 = c[1]; 
double z_78106 = 66.0; Value sd_78107 = get(i_78105, NM(516), SITE(116606)); Value P15_78108 = ({ const Value t184066[] = {K2_78104, get(i_78105, NM(103), SITE(116607)), Value(z_78106), sd_78107}; call(G.at7_2741, undefined, t184066, uint32_t(4)); });
if (truthy(({ const Value t184067[] = {K2_78104}; call(G.snowy_2742, undefined, t184067, uint32_t(1)); }))) {
{
(void)({ const Value t184068 = P15_78108; ({ const Value t184069[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184068, NM(488), SITE(116608), t184069, uint32_t(5)); }); });
(void)({ const Value t184070 = P15_78108; ({ const Value t184071[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184072 = P15_78108; ({ const Value t184073[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184072, NM(491), SITE(116609), t184073, uint32_t(1)); }); })}; invoke(t184070, NM(487), SITE(116610), t184071, uint32_t(2)); }); });
(void)({ const Value t184074 = P15_78108; ({ const Value t184075[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184076 = K2_78104; ({ const Value t184077[] = {({ const Value t184078 = K2_78104; ({ const Value t184079[] = {({ const Value t184080 = get(K2_78104, NM(207), SITE(116611)); ({ const Value t184081[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184080, NM(193), SITE(116612), t184081, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184082 = get(K2_78104, NM(207), SITE(116613)); ({ const Value t184083[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184082, NM(220), SITE(116614), t184083, uint32_t(4)); }); }))))}; invoke(t184078, NM(480), SITE(116615), t184079, uint32_t(3)); }); })}; invoke(t184076, NM(479), SITE(116616), t184077, uint32_t(1)); }); })}; invoke(t184074, NM(488), SITE(116617), t184075, uint32_t(5)); }); });
(void)({ const Value t184084 = P15_78108; ({ const Value t184085[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2736}; invoke(t184084, NM(488), SITE(116618), t184085, uint32_t(5)); }); });
(void)({ const Value t184086 = P15_78108; ({ const Value t184087[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184086, NM(39), SITE(116619), t184087, uint32_t(4)); }); });
(void)({ const Value t184088 = P15_78108; ({ const Value t184089[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t184088, NM(487), SITE(116620), t184089, uint32_t(2)); }); });
(void)({ const Value t184090 = P15_78108; ({ const Value t184091[] = {({ Arr* t184092 = array(2); t184092->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t184092, ({ const Value t184093 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t184094[] = {Value(function(w12666, "", 1, {}, 2))}; invoke(t184093, NM(16), SITE(116621), t184094, uint32_t(1)); }); })); Value{t184092}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t184090, NM(210), SITE(116622), t184091, uint32_t(3)); }); });
if (truthy(({ const Value t184096 = ({ const Value t184095[] = {K2_78104}; call(G.out3_2743, undefined, t184095, uint32_t(1)); }); !truthy(t184096) ? t184096 : Value(less(get(get(K2_78104, NM(207), SITE(116623)), NM(577), SITE(116624)), Value((-3.0)), 1)); }))) {
{
{ double e_78113 = 0.0;
for (; (e_78113 < 6.0); (e_78113 = (e_78113 + 1.0))) {
{
double u_78114 = Jmod(({ double t184100 = ((num(get(K2_78104, NM(507), SITE(116625))) * 0.6) / 26.0); (t184100 + (({ double t184099 = e_78113; (t184099 + (0.7 * num(({ const Value t184098[] = {sd_78107, Value(e_78113), Value(41.0)}; call(G.hash_268, undefined, t184098, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_78115 = ((-20.0) + (26.0 * u_78114)); double y_78116 = (0.5 + (2.1 * u_78114)); double w_78117 = (1.1 * num(get(P15_78108, NM(302), SITE(116626))));
(void)({ const Value t184101[] = {K2_78104, ({ const Value t184102 = P15_78108; ({ const Value t184103[] = {Value(x_78115)}; invoke(t184102, NM(481), SITE(116627), t184103, uint32_t(1)); }); }), ({ const Value t184104 = P15_78108; ({ const Value t184105[] = {Value(y_78116)}; invoke(t184104, NM(485), SITE(116628), t184105, uint32_t(1)); }); }), Value(w_78117), Value(0.0), ({ const Value t184106 = K2_78104; ({ const Value t184107[] = {({ const Value t184108 = get(K2_78104, NM(207), SITE(116629)); ({ const Value t184109[] = {({ const Value t184110[] = {({ Value t184111 = G.SUITS2_2739; element(t184111, Jmod(num(add(Value((e_78113 * 2.0)), sd_78107)), 9.0)); })}; call(G.hex6_2757, undefined, t184110, uint32_t(1)); })}; invoke(t184108, NM(193), SITE(116630), t184109, uint32_t(1)); }); })}; invoke(t184106, NM(479), SITE(116631), t184107, uint32_t(1)); }); })}; call(G.rider3_2756, undefined, t184101, uint32_t(6)); });
}
} }
Value g_78112 = ({ const Value t184112[] = {K2_78104, Value(9.0), Value(0.8), Value((num(f12665(1.0, sd_78107)) * 2.0))}; call(G.toFro_1038, undefined, t184112, uint32_t(4)); });
{ double e_78118 = 0.0;
for (; (e_78118 < 6.0); (e_78118 = (e_78118 + 1.0))) {
{
double x_78119 = ({ Value t184115 = add(Value(20.0), get(g_78112, NM(7), SITE(116632))); (num(t184115) - (({ Value t184114 = get(g_78112, NM(370), SITE(116633)); (num(t184114) * e_78118); }) * 1.9)); });
(void)({ const Value t184116[] = {K2_78104, ({ const Value t184117 = P15_78108; ({ const Value t184118[] = {Value(x_78119)}; invoke(t184117, NM(481), SITE(116634), t184118, uint32_t(1)); }); }), ({ const Value t184119 = P15_78108; ({ const Value t184120[] = {Value((-0.3))}; invoke(t184119, NM(485), SITE(116635), t184120, uint32_t(1)); }); }), Value(({ double t184121 = (truthy(e_78118) ? 1.12 : 1.76); (t184121 * num(get(P15_78108, NM(302), SITE(116636)))); })), Value((0.5 * std::sin(({ double t184122 = (num(get(K2_78104, NM(507), SITE(116637))) * 1.4); (t184122 + e_78118); })))), ({ const Value t184123 = K2_78104; ({ const Value t184124[] = {({ const Value t184125 = get(K2_78104, NM(207), SITE(116638)); ({ const Value t184126[] = {(truthy(e_78118) ? ({ const Value t184127[] = {({ Value t184128 = G.SUITS2_2739; element(t184128, Jmod(num(add(Value(e_78118), sd_78107)), 9.0)); })}; call(G.hex6_2757, undefined, t184127, uint32_t(1)); }) : G.RED10_2736)}; invoke(t184125, NM(193), SITE(116639), t184126, uint32_t(1)); }); })}; invoke(t184123, NM(479), SITE(116640), t184124, uint32_t(1)); }); })}; call(G.rider3_2756, undefined, t184116, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t184129 = P15_78108; ({ const Value t184130[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t184129, NM(496), SITE(116641), t184130, uint32_t(5)); }); });
(void)({ const Value t184131 = P15_78108; ({ const Value t184132[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t184131, NM(489), SITE(116642), t184132, uint32_t(6)); }); });
(void)({ const Value t184133 = P15_78108; ({ const Value t184134[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t184133, NM(349), SITE(116643), t184134, uint32_t(4)); }); });
if ((less(get(get(K2_78104, NM(504), SITE(116644)), NM(608), SITE(116645)), Value((-1.5)), 0) && (less(get(get(K2_78104, NM(207), SITE(116646)), NM(65), SITE(116647)), Value(0.2), 1) || less(f12665(2.0, sd_78107), Value(0.4), 0)))) {
{ double e_78120 = 0.0;
for (; (e_78120 < 16.0); (e_78120 = (e_78120 + 1.0))) {
{
Value u_78121 = ({ Value t184136 = get(K2_78104, NM(507), SITE(116648)); f379(t184136, 0.32, e_78120, Value(16.0), sd_78107); });
(void)({ Value t184145 = get(K2_78104, NM(186), SITE(116649)); Value t184146 = ({ const Value t184137 = P15_78108; ({ const Value t184138[] = {Value((37.0 - (13.0 * num(u_78121))))}; invoke(t184137, NM(481), SITE(116650), t184138, uint32_t(1)); }); }); Value t184147 = ({ const Value t184139 = P15_78108; ({ const Value t184140[] = {Value(({ double t184141 = (2.6 + (5.2 * num(u_78121))); (t184141 - ((5.4 * num(u_78121)) * num(u_78121))); }))}; invoke(t184139, NM(485), SITE(116651), t184140, uint32_t(1)); }); }); double t184148 = ({ double t184142 = (0.5 + (2.6 * num(u_78121))); (t184142 * num(get(P15_78108, NM(302), SITE(116652)))); }); Value t184149 = ({ const Value t184143 = K2_78104; ({ const Value t184144[] = {get(get(K2_78104, NM(207), SITE(116653)), NM(506), SITE(116654)), G.WHITE3_1030, Value(0.5)}; invoke(t184143, NM(480), SITE(116655), t184144, uint32_t(3)); }); }); double t184150 = (0.3 * (1.0 - num(u_78121))); f417(t184145, t184146, t184147, t184148, t184149, Value(t184150), Value(e_78120)); });
}
} }
}
for (Walk t184151(listed({Value(27.0), Value(31.6)})); t184151.next();) { Value a2_78122 = t184151.now();
{
(void)({ const Value t184152 = P15_78108; ({ const Value t184153[] = {listed({listed({listed({a2_78122, Value(0.9)}), listed({add(a2_78122, Value(3.6)), Value(0.9)})}), listed({listed({a2_78122, Value(0.0)}), listed({a2_78122, Value(0.9)})}), listed({listed({add(a2_78122, Value(3.6)), Value(0.0)}), listed({add(a2_78122, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t184152, NM(210), SITE(116656), t184153, uint32_t(3)); }); });
(void)({ const Value t184154 = P15_78108; ({ const Value t184155[] = {({ const Value t184156 = global(NM(122), SITE(116657)); ({ const Value t184157[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12667, "", 2, {a2_78122}, 2))}; invoke(t184156, NM(123), SITE(116658), t184157, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t184154, NM(210), SITE(116659), t184155, uint32_t(3)); }); });
(void)({ const Value t184158 = P15_78108; ({ const Value t184159[] = {({ const Value t184160 = global(NM(122), SITE(116660)); ({ const Value t184161[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12668, "", 2, {a2_78122}, 2))}; invoke(t184160, NM(123), SITE(116661), t184161, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t184158, NM(210), SITE(116662), t184159, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t184162 = P15_78108; ({ const Value t184163[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184162, NM(488), SITE(116663), t184163, uint32_t(5)); }); });
(void)({ const Value t184164 = P15_78108; ({ const Value t184165[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184166 = P15_78108; ({ const Value t184167[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184166, NM(491), SITE(116664), t184167, uint32_t(1)); }); })}; invoke(t184164, NM(487), SITE(116665), t184165, uint32_t(2)); }); });
(void)({ const Value t184168 = P15_78108; ({ const Value t184169[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184170 = K2_78104; ({ const Value t184171[] = {({ const Value t184172 = K2_78104; ({ const Value t184173[] = {({ const Value t184174 = get(K2_78104, NM(207), SITE(116666)); ({ const Value t184175[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184174, NM(193), SITE(116667), t184175, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184176 = get(K2_78104, NM(207), SITE(116668)); ({ const Value t184177[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184176, NM(220), SITE(116669), t184177, uint32_t(4)); }); }))))}; invoke(t184172, NM(480), SITE(116670), t184173, uint32_t(3)); }); })}; invoke(t184170, NM(479), SITE(116671), t184171, uint32_t(1)); }); })}; invoke(t184168, NM(488), SITE(116672), t184169, uint32_t(5)); }); });
(void)({ const Value t184178 = P15_78108; ({ const Value t184179[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t184178, NM(488), SITE(116673), t184179, uint32_t(5)); }); });
(void)({ const Value t184180 = P15_78108; ({ const Value t184181[] = {TX(12336), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184180, NM(39), SITE(116674), t184181, uint32_t(4)); }); });
(void)({ const Value t184182 = P15_78108; ({ const Value t184183[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t184182, NM(487), SITE(116675), t184183, uint32_t(2)); }); });
(void)({ const Value t184184 = P15_78108; ({ const Value t184185[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_78108, NM(190), SITE(116676)), Value(1.0)}; invoke(t184184, NM(210), SITE(116677), t184185, uint32_t(3)); }); });
(void)({ const Value t184186 = P15_78108; ({ const Value t184187[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t184186, NM(210), SITE(116678), t184187, uint32_t(3)); }); });
for (Walk t184188(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t184188.next();) { const Value t184189 = listOf(t184188.now()); Value b_78127 = element(t184189, 0.0); Value d_78128 = element(t184189, 1.0);
(void)({ const Value t184190 = P15_78108; ({ const Value t184191[] = {listed({listed({Value(14.0), b_78127}), listed({Value(14.0), add(b_78127, Value(0.36))}), listed({Value((14.0 + (num(d_78128) * 1.5))), add(b_78127, Value(0.36))}), listed({Value((14.0 + (num(d_78128) * 1.8))), add(b_78127, Value(0.18))}), listed({Value((14.0 + (num(d_78128) * 1.5))), b_78127})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t184190, NM(487), SITE(116679), t184191, uint32_t(2)); }); });
}
if (truthy(({ const Value t184192[] = {K2_78104}; call(G.out3_2743, undefined, t184192, uint32_t(1)); }))) {
{ double e_78129 = 0.0;
for (; (e_78129 < 8.0); (e_78129 = (e_78129 + 1.0))) {
{
Value v_78130 = ({ const Value t184194[] = {K2_78104, Value(13.0), Value(1.25), Value((num(f12665((e_78129 + 30.0), sd_78107)) * 2.0))}; call(G.toFro_1038, undefined, t184194, uint32_t(4)); }); Value x_78131 = ({ double t184195 = ((-16.0) + (e_78129 * 6.0)); add(Value(t184195), (truthy(Jmod(e_78129, 3.0)) ? get(v_78130, NM(7), SITE(116680)) : Value(0.0))); });
(void)({ const Value t184196 = K2_78104; ({ const Value t184197[] = {add(get(i_78105, NM(103), SITE(116681)), x_78131), Value((z_78106 - 1.0)), ({ Obj* t184198 = object(6); copyInto(t184198, ({ const Value t184199 = K2_78104; ({ const Value t184200[] = {Value(double(i32(num(add(sd_78107, Value((e_78129 * 3.0))))) & i32(4095.0)))}; invoke(t184199, NM(578), SITE(116682), t184200, uint32_t(1)); }); })); t184198->put(NM(370), get(v_78130, NM(370), SITE(116683))); t184198->put(NM(784), (truthy(Jmod(e_78129, 3.0)) ? Value(((num(get(v_78130, NM(762), SITE(116684))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t184198->put(NM(84), ((Jmod(e_78129, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); t184198->put(NM(790), (truthy(double(i32(e_78129) & i32(1.0))) ? ({ Value t184201 = G.SUITS2_2739; element(t184201, Jmod(e_78129, 9.0)); }) : ({ 0.0; undefined; }))); t184198->put(NM(297), Value(((Jmod(e_78129, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t184198}; })}; invoke(t184196, NM(579), SITE(116685), t184197, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 88659
Value w12730(const Call& c) { (void)c;     Value v_78423 = c[0]; 
return Value((num(v_78423) * 0.62));
}
// day2 88784
Value w12740(const Call& c) { (void)c;     Value e_78460 = c[0]; 
return Value(less(get(e_78460, NM(65), SITE(117080)), Value(0.6), 0));
}
// species 88998
Value w12757(const Call& c) { (void)c;     Value r4_78493 = c[0]; 
return (less(r4_78493, Value(0.8), 0) ? listed({TX(1985), Value(10.0), Value(21.0)}) : (less(r4_78493, Value(0.88), 0) ? listed({TX(499), Value(8.0), Value(16.0)}) : (less(r4_78493, Value(0.94), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))));
}
// function 89432
Value w12810(const Call& c) { (void)c;   const Value K2_78738 = c.fn->held_()[0]; const Value q2_78739 = c.fn->held_()[1];  Value X_78741 = c[0]; 
return ({ const Value t185377 = get(K2_78738, NM(104), SITE(117416)); ({ const Value t185378[] = {X_78741, get(q2_78739, NM(522), SITE(117417))}; invoke(t185377, NM(81), SITE(117418), t185378, uint32_t(2)); }); });
}
// shield 91397
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79666 = c[0]; Value q2_79667 = c[1]; Value T6_79668 = c[2]; 
Value P15_79669 = ({ const Value t187948[] = {K2_79666, q2_79667, T6_79668}; call(G.straight2_2888, undefined, t187948, uint32_t(3)); });
(void)({ const Value t187949[] = {K2_79666, P15_79669, Value(0.0), Value(2.2)}; call(G.post_2894, undefined, t187949, uint32_t(4)); });
Value l_79670 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187950 = P15_79669; ({ const Value t187951[] = {l_79670, ({ const Value t187952 = T6_79668; ({ const Value t187953[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187952, NM(204), SITE(118992), t187953, uint32_t(1)); }); })}; invoke(t187950, NM(487), SITE(118993), t187951, uint32_t(2)); }); });
(void)({ const Value t187954 = P15_79669; ({ const Value t187955[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187956 = K2_79666; ({ const Value t187957[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187956, NM(479), SITE(118994), t187957, uint32_t(2)); }); }), Value(1.0)}; invoke(t187954, NM(210), SITE(118995), t187955, uint32_t(3)); }); });
(void)({ const Value t187958 = P15_79669; ({ const Value t187959[] = {TX(12587), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187960 = K2_79666; ({ const Value t187961[] = {G.BLACK9_2844, Value(0.92)}; invoke(t187960, NM(479), SITE(118996), t187961, uint32_t(2)); }); })}; invoke(t187958, NM(39), SITE(118997), t187959, uint32_t(5)); }); });
return undefined;
}
// function 91746
Value w13014(const Call& c) { (void)c;     const Value t188362 = listOf(c[0]); Value k_79812 = element(t188362, 0.0); Value g_79813 = element(t188362, 1.0); 
return listed({k_79812, Value(function(w13015, "", 3, {g_79813}, 2))});
}
// utah 91902
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79986 = c[0]; 
Value l_79987 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79988 = 0.0;
for (; (e_79988 <= 16.0); (e_79988 = (e_79988 + 1.0))) {
{
double a2_79989 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79988 / 16.0)))); double r4_79990 = (0.8 + (0.3 * num(({ const Value t188629[] = {s2_79986, Value(e_79988)}; call(G.hash_268, undefined, t188629, uint32_t(2)); }))));
(void)({ const Value t188630 = l_79987; ({ const Value t188631[] = {listed({Value(((std::cos(a2_79989) * 0.42) * r4_79990)), Value((0.52 + ((std::sin(a2_79989) * 0.48) * r4_79990)))})}; invoke(t188630, NM(2), SITE(119391), t188631, uint32_t(1)); }); });
}
} }
(void)({ const Value t188632 = l_79987; ({ const Value t188633[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t188632, NM(2), SITE(119392), t188633, uint32_t(2)); }); });
return l_79987;
}
// ridge3 93216
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80187 = c[0]; Value k_80188 = c[1]; Value x_80189 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188958[] = {sd_80187, k_80188, x_80189}; call(G.noise_269, undefined, t188958, uint32_t(3)); })))));
}
// rim 93223
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value X_80194 = c[0]; Value z_80195 = c[1]; Value base11_80196 = c[2]; Value k_80197 = c[3]; Value sd_80198 = c[4]; 
if (less(z_80195, Value(55.0), 0)) {
return base11_80196;
}
Value e_80199 = ({ const Value t188966[] = {sd_80198, X_80194}; call(G.edge5_2980, undefined, t188966, uint32_t(2)); }); Value top3_80200 = (less(z_80195, Value(300.0), 0) ? base11_80196 : Value((num(base11_80196) - 3.0))); double low9_80201 = (G.RIM2_2973 - num(top3_80200));
if (less(z_80195, e_80199, 0)) {
return Value(({ Value t188971 = add(base11_80196, Value(({ double t188968 = (0.4 + (0.012 * (num(z_80195) - 53.0))); (t188968 * num(({ const Value t188967[] = {sd_80198, k_80197, Value((num(X_80194) / 60.0))}; call(G.noise_269, undefined, t188967, uint32_t(3)); }))); }))); (num(t188971) - ({ double t188970 = (num(z_80195) * 0.055); (t188970 * num(({ const Value t188969[] = {Value((num(z_80195) - num(e_80199))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188969, uint32_t(3)); }))); })); }));
}
if (less(z_80195, Value(5000.0), 0)) {
{
double at19_80202 = (less(z_80195, Value(100.0), 0) ? 0.0 : (less(z_80195, Value(1000.0), 0) ? 1.0 : 2.0)); double w_80203 = ((num(z_80195) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_80202))) + 220.0); double q2_80204 = ({ double t188976 = ({ double t188974 = (Jpow(num(({ const Value t188972[] = {sd_80198, add(Value(1964.0), k_80197), Value((num(X_80194) / w_80203))}; call(G.ridge3_2978, undefined, t188972, uint32_t(3)); })), 1.5) * 0.8); (t188974 + (0.24 * num(({ const Value t188973[] = {sd_80198, add(Value(1970.0), k_80197), Value((num(X_80194) / (w_80203 * 0.3)))}; call(G.ridge3_2978, undefined, t188973, uint32_t(3)); })))); }); (t188976 + (0.05 * num(({ const Value t188975[] = {sd_80198, add(Value(1975.0), k_80197), Value((num(X_80194) / (w_80203 * 0.08)))}; call(G.noise_269, undefined, t188975, uint32_t(3)); })))); }); double u_80205 = (less(z_80195, Value(100.0), 0) ? (-0.4) : (less(z_80195, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_80204)) : (less(z_80195, Value(2000.0), 0) ? (0.1 + (0.95 * q2_80204)) : (0.28 + (0.72 * q2_80204)))));
return Value(((num(({ const Value t188977[] = {Value(u_80205)}; call(G.strat_2977, undefined, t188977, uint32_t(1)); })) - low9_80201) - ((u_80205 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_80195, Value(9000.0), 0)) {
{
double q2_80206 = ({ double t188982 = ({ double t188980 = (Jpow(num(({ const Value t188978[] = {sd_80198, Value(1980.0), Value((num(X_80194) / 3300.0))}; call(G.ridge3_2978, undefined, t188978, uint32_t(3)); })), 1.4) * 0.62); (t188980 + (0.34 * num(({ const Value t188979[] = {sd_80198, Value(1981.0), Value((num(X_80194) / 1250.0))}; call(G.ridge3_2978, undefined, t188979, uint32_t(3)); })))); }); (t188982 + (0.1 * num(({ const Value t188981[] = {sd_80198, Value(1982.0), Value((num(X_80194) / 420.0))}; call(G.ridge3_2978, undefined, t188981, uint32_t(3)); })))); });
return ({ const Value t188983[] = {Value((0.12 + (0.82 * q2_80206)))}; call(G.strat_2977, undefined, t188983, uint32_t(1)); });
}
}
if (less(z_80195, Value(20000.0), 0)) {
{
double q2_80207 = (0.5 + (0.5 * num(({ const Value t188984[] = {sd_80198, Value(1983.0), Value((num(X_80194) / 5200.0))}; call(G.noise_269, undefined, t188984, uint32_t(3)); })))); double g_80208 = ({ double t188987 = (num(({ const Value t188985[] = {sd_80198, Value(1984.0), Value((num(X_80194) / 1700.0))}; call(G.ridge3_2978, undefined, t188985, uint32_t(3)); })) * 0.5); (t188987 + (0.5 * num(({ const Value t188986[] = {sd_80198, Value(1985.0), Value((num(X_80194) / 620.0))}; call(G.ridge3_2978, undefined, t188986, uint32_t(3)); })))); });
return ({ Value t188990 = ({ const Value t188988[] = {Value(((0.74 + (0.42 * q2_80207)) - (0.3 * (1.0 - g_80208))))}; call(G.strat_2977, undefined, t188988, uint32_t(1)); }); add(t188990, ({ const Value t188989[] = {z_80195}; call(G.dip_2979, undefined, t188989, uint32_t(1)); })); });
}
}
return Value(({ double t188994 = ({ double t188992 = (G.RIM2_2973 + 262.0); (t188992 + (40.0 * num(({ const Value t188991[] = {sd_80198, Value(1986.0), Value((num(X_80194) / 16000.0))}; call(G.noise_269, undefined, t188991, uint32_t(3)); })))); }); (t188994 + (12.0 * num(({ const Value t188993[] = {sd_80198, Value(1987.0), Value((num(X_80194) / 3000.0))}; call(G.noise_269, undefined, t188993, uint32_t(3)); })))); }));
}
// hangars 94788
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80951 = c[0]; Value i_80952 = c[1]; Value T6_80953 = c[2]; 
Value P15_80954 = ({ const Value t190905[] = {K2_80951, T6_80953, made(SHAPE(1560), {({ const Value t190906 = K2_80951; ({ const Value t190907[] = {Value(0.9), get(T6_80953, NM(302), SITE(120765))}; invoke(t190906, NM(34), SITE(120766), t190907, uint32_t(2)); }); }), Value((less(({ const Value t190908 = T6_80953; ({ const Value t190909[] = {Value(1.0)}; invoke(t190908, NM(61), SITE(120767), t190909, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190905, uint32_t(3)); });
{ double e_80955 = 0.0;
for (; (e_80955 < 3.0); (e_80955 = (e_80955 + 1.0))) {
{
double a2_80956 = ((-78.0) + (e_80955 * 50.0)); Value q2_80957 = ({ Value t190911 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190911, e_80955); }); Value l_80958 = listed({listed({Value(a2_80956), Value((-3.0))}), listed({Value(a2_80956), Value(7.0)})});
{ double k_80959 = 0.0;
for (; (k_80959 <= 10.0); (k_80959 = (k_80959 + 1.0))) {
(void)({ const Value t190913 = l_80958; ({ const Value t190914[] = {listed({Value((a2_80956 + ((44.0 * k_80959) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80959) / 10.0)))))})}; invoke(t190913, NM(2), SITE(120768), t190914, uint32_t(1)); }); });
} }
(void)({ const Value t190915 = l_80958; ({ const Value t190916[] = {listed({Value((a2_80956 + 44.0)), Value((-3.0))})}; invoke(t190915, NM(2), SITE(120769), t190916, uint32_t(1)); }); });
(void)({ const Value t190917 = P15_80954; ({ const Value t190918[] = {l_80958, q2_80957}; invoke(t190917, NM(487), SITE(120770), t190918, uint32_t(2)); }); });
(void)({ const Value t190919 = P15_80954; ({ const Value t190920[] = {Value((a2_80956 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190921 = e_80955; (t190921 == Jmod(num(get(i_80952, NM(516), SITE(120771))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190919, NM(488), SITE(120772), t190920, uint32_t(5)); }); });
if (({ double t190922 = e_80955; !(t190922 == Jmod(num(get(i_80952, NM(516), SITE(120773))), 3.0)); })) {
(void)({ const Value t190923 = P15_80954; ({ const Value t190924[] = {({ const Value t190925 = global(NM(122), SITE(120774)); ({ const Value t190926[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13256, "", 2, {Value(a2_80956)}, 2))}; invoke(t190925, NM(123), SITE(120775), t190926, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190923, NM(210), SITE(120776), t190924, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190927[] = {P15_80954, Value((a2_80956 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_3017, undefined, t190927, uint32_t(4)); });
(void)({ const Value t190928 = P15_80954; ({ const Value t190929[] = {Value((a2_80956 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190928, NM(498), SITE(120777), t190929, uint32_t(5)); }); });
}
}
(void)({ const Value t190930 = P15_80954; ({ const Value t190931[] = {({ Value t190932 = listed({TX(4905), TX(5972), TX(6773)}); element(t190932, e_80955); }), Value((a2_80956 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190930, NM(39), SITE(120778), t190931, uint32_t(5)); }); });
(void)({ const Value t190933 = P15_80954; ({ const Value t190934[] = {Value((a2_80956 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190933, NM(133), SITE(120779), t190934, uint32_t(4)); }); });
}
} }
(void)({ const Value t190935 = P15_80954; ({ const Value t190936[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190935, NM(488), SITE(120780), t190936, uint32_t(5)); }); });
(void)({ const Value t190937 = P15_80954; ({ const Value t190938[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80952, NM(516), SITE(120781))}; invoke(t190937, NM(495), SITE(120782), t190938, uint32_t(9)); }); });
return undefined;
}
// yoga 95493
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81437 = c[0]; Value q2_81438 = c[1]; Value T6_81439 = c[2]; 
if ((less(get(get(K2_81437, NM(504), SITE(121559)), NM(542), SITE(121560)), Value(0.1), 1) || !truthy(({ const Value t192170[] = {K2_81437}; call(G.day7_3027, undefined, t192170, uint32_t(1)); })))) {
return undefined;
}
Value P15_81440 = f419(K2_81437, T6_81439, undefined);
{ double e_81441 = 0.0;
for (; (e_81441 < 3.0); (e_81441 = (e_81441 + 1.0))) {
{
(void)({ const Value t192172 = P15_81440; ({ const Value t192173[] = {Value(((-3.6) + (e_81441 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t192174 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t192174, e_81441); }), Value(false)}; invoke(t192172, NM(488), SITE(121561), t192173, uint32_t(6)); }); });
(void)({ const Value t192175[] = {K2_81437, q2_81438, Value(((-2.7) + (e_81441 * 2.6))), made(SHAPE(124), {({ Value t192177 = listed({TX(1493), TX(700), TX(12886)}); element(t192177, Jmod(({ double t192176 = e_81441; (t192176 + std::fabs(num(get(q2_81438, NM(532), SITE(121562))))); }), 3.0)); }), Value(1.0)}), Value(e_81441)}; call(G.doer_3030, undefined, t192175, uint32_t(5)); });
}
} }
return undefined;
}
// cairns 95554
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81474 = c[0]; Value q2_81475 = c[1]; Value T6_81476 = c[2]; 
Value P15_81477 = f419(K2_81474, T6_81476, undefined);
for (Walk t192236(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t192236.next();) { const Value t192237 = listOf(t192236.now()); Value a2_81478 = element(t192237, 0.0); Value n3_81479 = element(t192237, 1.0);
{ double e_81480 = 0.0;
for (; less(Value(e_81480), n3_81479, 0); (e_81480 = (e_81480 + 1.0))) {
(void)({ const Value t192239 = P15_81477; ({ const Value t192240[] = {add(a2_81478, Value((0.06 * std::sin(num(add(Value((e_81480 * 3.0)), a2_81478)))))), Value((0.1 + (e_81480 * 0.17))), Value((0.3 - (e_81480 * 0.033))), Value(0.1), (truthy(double(i32(e_81480) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t192239, NM(490), SITE(121600), t192240, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t192244 = ({ const Value t192241[] = {K2_81474}; call(G.out5_3025, undefined, t192241, uint32_t(1)); }); !truthy(t192244) ? t192244 : Value(less(({ const Value t192242 = T6_81476; ({ const Value t192243[] = {Value(2.0)}; invoke(t192242, NM(61), SITE(121601), t192243, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t192245[] = {K2_81474, q2_81475, Value(2.6), made(SHAPE(1949), {TX(1080), Value((-1.0)), Value(2.0)})}; call(G.one7_3028, undefined, t192245, uint32_t(4)); });
}
return undefined;
}
// mascots 95695
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81561 = c[0]; Value q2_81562 = c[1]; Value T6_81563 = c[2]; 
if (less(get(get(K2_81561, NM(504), SITE(121710)), NM(542), SITE(121711)), Value(0.3), 1)) {
return undefined;
}
Value P15_81564 = f419(K2_81561, T6_81563, undefined); Value c2_81565 = ({ Value t192415 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t192415, Jmod(std::fabs(num(get(q2_81562, NM(532), SITE(121712)))), 3.0)); });
(void)({ const Value t192416 = P15_81564; ({ const Value t192417[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81565}; invoke(t192416, NM(487), SITE(121713), t192417, uint32_t(2)); }); });
(void)({ const Value t192418 = P15_81564; ({ const Value t192419[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81565}; invoke(t192418, NM(349), SITE(121714), t192419, uint32_t(4)); }); });
(void)({ const Value t192420 = P15_81564; ({ const Value t192421[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81565}; invoke(t192420, NM(349), SITE(121715), t192421, uint32_t(4)); }); });
(void)({ const Value t192422 = P15_81564; ({ const Value t192423[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81565}; invoke(t192422, NM(349), SITE(121716), t192423, uint32_t(4)); }); });
(void)({ const Value t192424 = P15_81564; ({ const Value t192425[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t192424, NM(490), SITE(121717), t192425, uint32_t(6)); }); });
(void)({ const Value t192426 = P15_81564; ({ const Value t192427[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t192426, NM(349), SITE(121718), t192427, uint32_t(5)); }); });
(void)({ const Value t192428 = P15_81564; ({ const Value t192429[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t192428, NM(488), SITE(121719), t192429, uint32_t(5)); }); });
(void)({ const Value t192430 = P15_81564; ({ const Value t192431[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t192430, NM(488), SITE(121720), t192431, uint32_t(5)); }); });
(void)({ const Value t192432 = P15_81564; ({ const Value t192433[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192432, NM(133), SITE(121721), t192433, uint32_t(6)); }); });
(void)({ const Value t192434 = P15_81564; ({ const Value t192435[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192434, NM(133), SITE(121722), t192435, uint32_t(6)); }); });
(void)({ const Value t192436[] = {K2_81561, q2_81562, Value(0.0), made(SHAPE(1981), {Value(0.7), Value(1.0), TX(1417)})}; call(G.one7_3028, undefined, t192436, uint32_t(4)); });
(void)({ const Value t192437[] = {K2_81561, q2_81562, Value(3.2), made(SHAPE(299), {TX(1079), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192437, uint32_t(5)); });
return undefined;
}
// swimmers 95892
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81668 = c[0]; Value q2_81669 = c[1]; Value T6_81670 = c[2]; 
if (!truthy(({ const Value t192730[] = {K2_81668, q2_81669}; call(G.byWater_3023, undefined, t192730, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t192731[] = {K2_81668}; call(G.out5_3025, undefined, t192731, uint32_t(1)); }))) {
return undefined;
}
Value P15_81671 = f419(K2_81668, T6_81670, undefined);
{ double e_81672 = 0.0;
for (; (e_81672 < 3.0); (e_81672 = (e_81672 + 1.0))) {
{
(void)({ const Value t192733 = P15_81671; ({ const Value t192734[] = {Value(((-4.0) + (e_81672 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t192735 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t192735, e_81672); }), Value(false)}; invoke(t192733, NM(488), SITE(121896), t192734, uint32_t(6)); }); });
(void)({ const Value t192736[] = {K2_81668, q2_81669, Value(((-3.0) + (e_81672 * 2.7))), made(SHAPE(1991), {((e_81672 == 1.0) ? TX(1417) : TX(1324)), TX(12911), Value((truthy(double(i32(e_81672) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81672)}; call(G.one7_3028, undefined, t192736, uint32_t(5)); });
}
} }
(void)({ const Value t192737 = K2_81668; ({ const Value t192738[] = {add(get(q2_81669, NM(103), SITE(121897)), Value(5.0)), get(q2_81669, NM(522), SITE(121898)), ({ const Value t192739[] = {K2_81668, get(q2_81669, NM(532), SITE(121899)), made(SHAPE(1992), {Value(1.0), TX(12912), TX(1417)})}; call(G.kids_1040, undefined, t192739, uint32_t(3)); })}; invoke(t192737, NM(579), SITE(121900), t192738, uint32_t(3)); }); });
(void)({ const Value t192740 = P15_81671; ({ const Value t192741[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t192740, NM(349), SITE(121901), t192741, uint32_t(4)); }); });
(void)({ const Value t192742 = P15_81671; ({ const Value t192743[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t192742, NM(349), SITE(121902), t192743, uint32_t(5)); }); });
return undefined;
}
// species 97554
Value w13527(const Call& c) { (void)c;     Value r4_82526 = c[0]; 
return (less(r4_82526, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_82526, Value(0.84), 0) ? listed({TX(2569), Value(2.0), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.2)})));
}
// camel 97883
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82645 = c[0]; 
Value L5_82647 = Value(array()); Value W9_82648 = listed({({ const Value t195068[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3079, undefined, t195068, uint32_t(6)); })}); double n3_82649 = 5.0;
{ double i_82651 = 0.0;
for (; (i_82651 < n3_82649); (i_82651 = (i_82651 + 1.0))) {
{
double u_82652 = (((i_82651 / (n3_82649 - 1.0)) * 2.0) - 1.0); double x_82653 = (u_82652 * 0.56); double y_82654 = ((0.66 + (0.16 * (1.0 - (u_82652 * u_82652)))) + (0.06 * num(f13551((4.0 + i_82651), s2_82645))));
(void)({ const Value t195070 = W9_82648; ({ const Value t195071[] = {({ const Value t195072[] = {Value(0.05), Value(0.28), Value((x_82653 * 0.5)), Value((y_82654 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3079, undefined, t195072, uint32_t(6)); }), ({ const Value t195073[] = {Value((x_82653 * 0.5)), Value((y_82654 - 0.2)), Value(x_82653), Value(y_82654), Value(0.02), Value(0.008)}; call(G.stick2_3079, undefined, t195073, uint32_t(6)); })}; invoke(t195070, NM(2), SITE(123293), t195071, uint32_t(2)); }); });
(void)({ const Value t195074 = L5_82647; ({ const Value t195075[] = {({ const Value t195076[] = {Value(({ double t195077 = (num(s2_82645) * 9.0); (t195077 + i_82651); })), Value(x_82653), Value((y_82654 - 0.04)), Value((0.25 + (0.06 * num(f13551((20.0 + i_82651), s2_82645))))), Value((0.2 + (0.06 * num(f13551((30.0 + i_82651), s2_82645)))))}; call(G.cushion2_3081, undefined, t195076, uint32_t(5)); })}; invoke(t195074, NM(2), SITE(123294), t195075, uint32_t(1)); }); });
}
} }
return ({ const Value t195078[] = {({ const Value t195079[] = {L5_82647, W9_82648}; call(G.many2_3078, undefined, t195079, uint32_t(2)); }), G.flat6_3083}; call(G.far4_3082, undefined, t195078, uint32_t(2)); });
}
// function 99141
Value w13749(const Call& c) { (void)c;     Value a2_83547 = c[0]; 
return listed({listed({a2_83547, Value(0.5)}), listed({a2_83547, Value(3.4)})});
}
// oldstation 99608
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83836 = c[0]; Value i_83837 = c[1]; Value T6_83838 = c[2]; 
if (!truthy(({ const Value t198060[] = {K2_83836, i_83837, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t198060, uint32_t(4)); }))) {
return undefined;
}
Value P15_83839 = ({ const Value t198061[] = {K2_83836, i_83837, T6_83838}; call(G.at9_3141, undefined, t198061, uint32_t(3)); }); Value wall6_83840 = ({ const Value t198062 = T6_83838; ({ const Value t198063[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t198062, NM(484), SITE(125165), t198063, uint32_t(1)); }); }); Value rail4_83841 = ({ const Value t198064 = T6_83838; ({ const Value t198065[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t198064, NM(484), SITE(125166), t198065, uint32_t(1)); }); });
(void)({ const Value t198066 = P15_83839; ({ const Value t198067[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83840}; invoke(t198066, NM(488), SITE(125167), t198067, uint32_t(5)); }); });
(void)({ const Value t198068 = P15_83839; ({ const Value t198069[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t198070 = T6_83838; ({ const Value t198071[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t198070, NM(484), SITE(125168), t198071, uint32_t(1)); }); })}; invoke(t198068, NM(487), SITE(125169), t198069, uint32_t(2)); }); });
for (Walk t198072(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t198072.next();) { Value a2_83842 = t198072.now();
(void)({ const Value t198073 = P15_83839; ({ const Value t198074[] = {listed({listed({a2_83842, Value(0.8)}), listed({a2_83842, Value(2.3)}), listed({add(a2_83842, Value(0.55)), Value(2.7)}), listed({add(a2_83842, Value(1.1)), Value(2.3)}), listed({add(a2_83842, Value(1.1)), Value(0.8)})}), ({ const Value t198075 = T6_83838; ({ const Value t198076[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t198075, NM(484), SITE(125170), t198076, uint32_t(1)); }); })}; invoke(t198073, NM(487), SITE(125171), t198074, uint32_t(2)); }); });
}
(void)({ const Value t198077 = P15_83839; ({ const Value t198078[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t198079 = T6_83838; ({ const Value t198080[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t198079, NM(484), SITE(125172), t198080, uint32_t(1)); }); })}; invoke(t198077, NM(488), SITE(125173), t198078, uint32_t(5)); }); });
(void)({ const Value t198081 = P15_83839; ({ const Value t198082[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t198083 = K2_83836; ({ const Value t198084[] = {({ const Value t198085 = K2_83836; ({ const Value t198086[] = {get(i_83837, NM(522), SITE(125174)), ({ const Value t198087 = get(K2_83836, NM(207), SITE(125175)); ({ const Value t198088[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t198087, NM(193), SITE(125176), t198088, uint32_t(1)); }); })}; invoke(t198085, NM(372), SITE(125177), t198086, uint32_t(2)); }); })}; invoke(t198083, NM(479), SITE(125178), t198084, uint32_t(1)); }); })}; invoke(t198081, NM(487), SITE(125179), t198082, uint32_t(2)); }); });
(void)({ const Value t198089 = P15_83839; ({ const Value t198090[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83838, NM(49), SITE(125180)), Value(1.3)}; invoke(t198089, NM(210), SITE(125181), t198090, uint32_t(3)); }); });
(void)({ const Value t198091 = P15_83839; ({ const Value t198092[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t198093 = T6_83838; ({ const Value t198094[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t198093, NM(484), SITE(125182), t198094, uint32_t(1)); }); })}; invoke(t198091, NM(488), SITE(125183), t198092, uint32_t(5)); }); });
(void)({ const Value t198095 = P15_83839; ({ const Value t198096[] = {({ Value t198097 = listed({TX(13094), TX(13095), TX(13096), TX(13097)}); element(t198097, Jmod(num(get(i_83837, NM(516), SITE(125184))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t198098 = K2_83836; ({ const Value t198099[] = {G.BLACK10_3111, Value(0.8)}; invoke(t198098, NM(479), SITE(125185), t198099, uint32_t(2)); }); })}; invoke(t198095, NM(39), SITE(125186), t198096, uint32_t(5)); }); });
(void)({ const Value t198100 = P15_83839; ({ const Value t198101[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83841, Value(Jmax(1.4, (0.14 * num(get(P15_83839, NM(302), SITE(125187))))))}; invoke(t198100, NM(210), SITE(125188), t198101, uint32_t(3)); }); });
(void)({ const Value t198102 = P15_83839; ({ const Value t198103[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83841, Value(1.4)}; invoke(t198102, NM(210), SITE(125189), t198103, uint32_t(3)); }); });
(void)({ const Value t198104[] = {K2_83836, ({ const Value t198105[] = {K2_83836, get(i_83837, NM(516), SITE(125190)), Value(0.0)}; call(G.day10_3104, undefined, t198105, uint32_t(3)); }), Value(function(w13795, "", 0, {K2_83836, i_83837}, 2))}; call(G.show_3106, undefined, t198104, uint32_t(3)); });
return undefined;
}
// grill 100557
Value w13881(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84170 = c[0]; 
const Value t199065 = S44_84170; needObject(t199065); Value P15_84171 = get(t199065, NM(892), SITE(125787)); Value mat5_84172 = get(t199065, NM(484), SITE(125788)); Value K2_84173 = get(t199065, NM(1204), SITE(125789));
(void)({ const Value t199066[] = {S44_84170, Value(0.3), ({ const Value t199067 = S44_84170; ({ const Value t199068[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199067, NM(1137), SITE(125790), t199068, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199066, uint32_t(3)); });
(void)({ const Value t199069 = P15_84171; ({ const Value t199070[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t199071[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_84172, undefined, t199071, uint32_t(1)); })}; invoke(t199069, NM(488), SITE(125791), t199070, uint32_t(5)); }); });
(void)({ const Value t199072 = P15_84171; ({ const Value t199073[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_84170, NM(190), SITE(125792)), Value(1.3)}; invoke(t199072, NM(210), SITE(125793), t199073, uint32_t(3)); }); });
(void)({ const Value t199074 = S44_84170; ({ const Value t199075[] = {Value(function(w13882, "", 0, {P15_84171, K2_84173, S44_84170, mat5_84172}, 2))}; invoke(t199074, NM(233), SITE(125794), t199075, uint32_t(1)); }); });
(void)f3071(S44_84170, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_84170, NM(66), SITE(125795)), Value(0.03), 1)) {
(void)({ const Value t199076[] = {K2_84173, ({ const Value t199077 = P15_84171; ({ const Value t199078[] = {Value(0.0)}; invoke(t199077, NM(481), SITE(125796), t199078, uint32_t(1)); }); }), ({ const Value t199079 = P15_84171; ({ const Value t199080[] = {Value(0.9)}; invoke(t199079, NM(485), SITE(125797), t199080, uint32_t(1)); }); }), Value((3.6 * num(get(S44_84170, NM(302), SITE(125798))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_84170, NM(66), SITE(125799)))))}; call(G.glow2_2850, undefined, t199076, uint32_t(6)); });
}
(void)({ const Value t199081 = S44_84170; ({ const Value t199082[] = {Value((-1.5)), made(SHAPE(2071), {Value(0.2), TX(1080), Value(1.0), Value(1.0)})}; invoke(t199081, NM(579), SITE(125800), t199082, uint32_t(2)); }); });
(void)({ const Value t199083[] = {S44_84170, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3177, undefined, t199083, uint32_t(2)); });
(void)({ const Value t199084 = S44_84170; ({ const Value t199085[] = {Value(0.3), Value(1.9)}; invoke(t199084, NM(1672), SITE(125801), t199085, uint32_t(2)); }); });
return undefined;
}
// pot2 100587
Value f13886(double x_84185, double y_84186, double w_84187, Value q2_84188, Value P15_84181, Value mat5_84182) { 
return ({ const Value t199137 = P15_84181; ({ const Value t199138[] = {listed({listed({Value((x_84185 - (w_84187 * 0.24))), Value(y_84186)}), listed({Value((x_84185 - (w_84187 * 0.5))), Value((y_84186 + (w_84187 * 0.36)))}), listed({Value((x_84185 - (w_84187 * 0.36))), Value((y_84186 + (w_84187 * 0.74)))}), listed({Value((x_84185 - (w_84187 * 0.2))), Value((y_84186 + (w_84187 * 0.84)))}), listed({Value((x_84185 - (w_84187 * 0.27))), Value((y_84186 + (w_84187 * 0.95)))}), listed({Value((x_84185 + (w_84187 * 0.27))), Value((y_84186 + (w_84187 * 0.95)))}), listed({Value((x_84185 + (w_84187 * 0.2))), Value((y_84186 + (w_84187 * 0.84)))}), listed({Value((x_84185 + (w_84187 * 0.36))), Value((y_84186 + (w_84187 * 0.74)))}), listed({Value((x_84185 + (w_84187 * 0.5))), Value((y_84186 + (w_84187 * 0.36)))}), listed({Value((x_84185 + (w_84187 * 0.24))), Value(y_84186)})}), ({ const Value t199139[] = {q2_84188}; call(mat5_84182, undefined, t199139, uint32_t(1)); })}; invoke(t199137, NM(487), SITE(125831), t199138, uint32_t(2)); }); });
}
// function 100644
Value w13893(const Call& c) { (void)c;   const Value S44_84209 = c.fn->held_()[0];   
(void)f3066(S44_84209, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3066(S44_84209, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t199205 = S44_84209; ({ const Value t199206[] = {Value(2.4), made(SHAPE(2072), {Value(0.1), TX(1080), Value((-1.0))})}; invoke(t199205, NM(579), SITE(125862), t199206, uint32_t(2)); }); });
return undefined;
}
// function 100708
Value w13901(const Call& c) { (void)c;   const Value P15_84235 = c.fn->held_()[0]; const Value mat5_84236 = c.fn->held_()[1]; const Value S44_84234 = c.fn->held_()[2];   
(void)({ const Value t199302 = P15_84235; ({ const Value t199303[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t199304[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_84236, undefined, t199304, uint32_t(1)); })}; invoke(t199302, NM(487), SITE(125916), t199303, uint32_t(2)); }); });
if (truthy(get(S44_84234, NM(34), SITE(125917)))) {
(void)({ const Value t199305 = P15_84235; ({ const Value t199306[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t199307[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_84236, undefined, t199307, uint32_t(1)); }), Value(1.1)}; invoke(t199305, NM(210), SITE(125918), t199306, uint32_t(3)); }); });
}
return undefined;
}
// pen5 100892
Value w13923(const Call& c) { (void)c;     Value K2_84300 = c[0]; Value x_84301 = c[1]; Value y_84302 = c[2]; Value m3_84303 = c[3]; Value ink2_84304 = c[4]; Value t199503 = c[5]; if (t199503.undef()) t199503 = Value(1.0); Value dir_84305 = t199503; 
const Value t199504 = K2_84300; needObject(t199504); Value c2_84306 = get(t199504, NM(186), SITE(126047)); Value X_84307 = Value(function(w13924, "X", 1, {x_84301, m3_84303, dir_84305}, 2)); Value Y_84308 = Value(function(w13925, "Y", 1, {y_84302, m3_84303}, 2));
return made(SHAPE(2077), {X_84307, Y_84308, m3_84303, ink2_84304, dir_84305, Value(function(w13926, "area", 2, {c2_84306, X_84307, Y_84308, ink2_84304, x_84301, m3_84303, dir_84305, y_84302}, 0)), Value(function(w13927, "lines", 3, {c2_84306, X_84307, Y_84308, ink2_84304, x_84301, m3_84303, dir_84305, y_84302}, 0)), Value(function(w13928, "curve", 2, {c2_84306, X_84307, Y_84308, ink2_84304, x_84301, m3_84303, dir_84305, y_84302}, 0)), Value(function(w13929, "box", 6, {}, 0)), Value(function(w13930, "disc", 5, {c2_84306, X_84307, Y_84308, m3_84303, ink2_84304, x_84301, dir_84305, y_84302}, 0)), Value(function(w13931, "text", 5, {m3_84303, K2_84300, c2_84306, X_84307, Y_84308, x_84301, dir_84305, y_84302}, 0))});
}
// function 101264
Value w13984(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84622 = c[0]; 
return ({ const Value t200015[] = {add(s2_84622, Value(20.0))}; call(G.chir_3224, undefined, t200015, uint32_t(1)); });
}
// rise 102035
double f14015(double u_84774, double H7_84751, double side8_84761, Value i_84743) { Globals& G = *now_; 
return ({ double t200371 = (H7_84751 * Jpow(num(({ const Value t200369[] = {Value((1.0 - std::fabs(u_84774))), Value(0.0), Value((((u_84774 * side8_84761) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t200369, uint32_t(3)); })), 1.5)); (t200371 * (1.0 + (0.1 * num(({ const Value t200370[] = {get(i_84743, NM(516), SITE(126465)), Value(3.0), Value((u_84774 * 4.0))}; call(G.noise_269, undefined, t200370, uint32_t(3)); }))))); });
}
// walkers 103207
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85629 = c[0]; Value q2_85630 = c[1]; Value T6_85631 = c[2]; 
const Value t202901 = T6_85631; needObject(t202901); Value r4_85632 = get(t202901, NM(61), SITE(128193)); double dir_85633 = (less(({ const Value t202902[] = {Value(1.0)}; call(r4_85632, undefined, t202902, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85634 = (Jmod(({ double t202904 = (num(get(K2_85629, NM(507), SITE(128194))) * 1.1); (t202904 + (num(({ const Value t202903[] = {Value(2.0)}; call(r4_85632, undefined, t202903, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85635 = add(get(q2_85630, NM(103), SITE(128195)), Value((dir_85633 * u_85634))); const Value t202906 = listOf(({ const Value t202905[] = {K2_85629, X_85635, get(q2_85630, NM(522), SITE(128196))}; call(G.foot4_3249, undefined, t202905, uint32_t(3)); })); Value x_85636 = element(t202906, 0.0); Value y_85637 = element(t202906, 1.0); Value m3_85638 = element(t202906, 2.0); Value P15_85639 = ({ const Value t202907[] = {K2_85629, x_85636, y_85637, m3_85638, get(T6_85631, NM(190), SITE(128197)), Value(dir_85633)}; call(G.pen5_3198, undefined, t202907, uint32_t(6)); }); Value f3_85640 = get(T6_85631, NM(204), SITE(128198)); double k_85641 = double(i32((num(({ const Value t202908[] = {Value(6.0)}; call(r4_85632, undefined, t202908, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202909[] = {Value(3.0)}; call(r4_85632, undefined, t202909, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202910[] = {K2_85629, X_85635, get(q2_85630, NM(522), SITE(128199)), get(q2_85630, NM(532), SITE(128200)), made(SHAPE(1543), {Value((u_85634 * 4.2)), Value(dir_85633)})}; call(G.farmer_3251, undefined, t202910, uint32_t(5)); });
if (less(m3_85638, Value(3.0), 1)) {
{
double b_85642 = (0.05 * std::sin((u_85634 * 8.4)));
(void)({ const Value t202911 = P15_85639; ({ const Value t202912[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85642))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85642))})}), null, ({ const Value t202913[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85640, undefined, t202913, uint32_t(1)); })}; invoke(t202911, NM(722), SITE(128201), t202912, uint32_t(3)); }); });
for (Walk t202914(listed({Value((-1.1)), Value(1.1)})); t202914.next();) { Value a2_85643 = t202914.now();
{
(void)({ const Value t202915 = P15_85639; ({ const Value t202916[] = {listed({listed({listed({a2_85643, Value((1.34 + b_85642))}), listed({Value((num(a2_85643) - 0.26)), Value((0.5 + b_85642))})}), listed({listed({a2_85643, Value((1.34 + b_85642))}), listed({add(a2_85643, Value(0.26)), Value((0.5 + b_85642))})})}), get(T6_85631, NM(190), SITE(128202)), Value(0.7)}; invoke(t202915, NM(210), SITE(128203), t202916, uint32_t(3)); }); });
(void)({ const Value t202917 = P15_85639; ({ const Value t202918[] = {listed({listed({Value((num(a2_85643) - 0.34)), Value((0.5 + b_85642))}), listed({a2_85643, Value((0.2 + b_85642)), add(a2_85643, Value(0.34)), Value((0.5 + b_85642))})}), ({ const Value t202919[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85640, undefined, t202919, uint32_t(1)); })}; invoke(t202917, NM(722), SITE(128204), t202918, uint32_t(2)); }); });
(void)({ const Value t202920 = P15_85639; ({ const Value t202921[] = {({ const Value t202922[] = {Value(k_85641), a2_85643, Value((0.56 + b_85642)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t202922, uint32_t(7)); }), ({ const Value t202923[] = {({ Value t202924 = G.FRUIT3_3260; element(t202924, Jmod((k_85641 + (less(a2_85643, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85640, undefined, t202923, uint32_t(1)); })}; invoke(t202920, NM(487), SITE(128205), t202921, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202925 = K2_85629; ({ const Value t202926[] = {X_85635, get(q2_85630, NM(522), SITE(128206)), ({ Obj* t202927 = object(4); copyInto(t202927, ({ const Value t202928 = K2_85629; ({ const Value t202929[] = {get(q2_85630, NM(532), SITE(128207))}; invoke(t202928, NM(578), SITE(128208), t202929, uint32_t(1)); }); })); t202927->put(NM(784), Value((u_85634 * 4.2))); t202927->put(NM(370), Value(dir_85633)); t202927->put(NM(84), (less(({ const Value t202930[] = {Value(4.0)}; call(r4_85632, undefined, t202930, uint32_t(1)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t202927}; })}; invoke(t202925, NM(579), SITE(128209), t202926, uint32_t(3)); }); });
if (less(({ const Value t202931[] = {Value(5.0)}; call(r4_85632, undefined, t202931, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202932 = K2_85629; ({ const Value t202933[] = {Value((num(X_85635) - (dir_85633 * 0.7))), get(q2_85630, NM(522), SITE(128210)), ({ Obj* t202934 = object(4); copyInto(t202934, ({ const Value t202935 = K2_85629; ({ const Value t202936[] = {add(get(q2_85630, NM(532), SITE(128211)), Value(3.0))}; invoke(t202935, NM(578), SITE(128212), t202936, uint32_t(1)); }); })); t202934->put(NM(784), Value((u_85634 * 6.0))); t202934->put(NM(370), Value(dir_85633)); t202934->put(NM(152), Value(0.62)); Value{t202934}; })}; invoke(t202932, NM(579), SITE(128213), t202933, uint32_t(3)); }); });
}
if (less(get(get(K2_85629, NM(504), SITE(128214)), NM(542), SITE(128215)), Value(0.15), 1)) {
{
(void)({ const Value t202937 = P15_85639; ({ const Value t202938[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202939[] = {element(G.FRUIT3_3260, k_85641)}; call(f3_85640, undefined, t202939, uint32_t(1)); })}; invoke(t202937, NM(722), SITE(128216), t202938, uint32_t(2)); }); });
(void)({ const Value t202940 = P15_85639; ({ const Value t202941[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202940, NM(210), SITE(128217), t202941, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// treefern 103682
Value w14129(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203300[] = {Value(4.0), ({ const Value t203301[] = {G.treefern_3283}; call(G.mid3_3228, undefined, t203301, uint32_t(1)); })}; call(G.set7_3205, undefined, t203300, uint32_t(2)); });
}
// fronts8 104297
Value w14140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85836 = c[0]; 
Value t_85837 = ({ const Value t203399 = get(K2_85836, NM(450), SITE(128494)); ({ const Value t203400[] = {Value(function(w14141, "", 1, {K2_85836}, 2))}; invoke(t203399, NM(208), SITE(128495), t203400, uint32_t(1)); }); }); Value look7_85838 = ({ const Value t203403 = t_85837; !truthy(t203403) ? t203403 : get(({ const Value t203401[] = {K2_85836, Value((num(({ Value t203402 = get(t_85837, NM(103), SITE(128496)); add(t203402, get(t_85837, NM(101), SITE(128497))); })) / 2.0))}; call(G.region_3281, undefined, t203401, uint32_t(2)); }), NM(256), SITE(128498)); });
if (equal(look7_85838, TX(53))) {
(void)f3206(K2_85836);
} else {
if (equal(look7_85838, TX(572))) {
(void)f3224(K2_85836);
} else {
(void)({ const Value t203404 = G.view5_3268; ({ const Value t203405[] = {K2_85836}; invoke(t203404, NM(1491), SITE(128499), t203405, uint32_t(1)); }); });
}
}
return undefined;
}
// teafactory 104651
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86090 = c[0]; Value i_86091 = c[1]; Value T6_86092 = c[2]; 
const Value t204295 = T6_86092; needObject(t204295); Value r4_86093 = get(t204295, NM(61), SITE(128997)); Value P15_86094 = ({ const Value t204296[] = {K2_86090, T6_86092}; call(G.P0_3278, undefined, t204296, uint32_t(2)); }); Value wall6_86095 = ({ const Value t204297 = T6_86092; ({ const Value t204298[] = {({ Value t204300 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t204300, double(i32((num(({ const Value t204299[] = {Value(1.0)}; call(r4_86093, undefined, t204299, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204297, NM(484), SITE(128998), t204298, uint32_t(1)); }); }); Value rim4_86096 = ({ const Value t204301 = T6_86092; ({ const Value t204302[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t204301, NM(484), SITE(128999), t204302, uint32_t(1)); }); }); const Value t204303 = K2_86090; needObject(t204303); Value L5_86097 = get(t204303, NM(207), SITE(129000));
(void)({ const Value t204304 = P15_86094; ({ const Value t204305[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_86095}; invoke(t204304, NM(488), SITE(129001), t204305, uint32_t(5)); }); });
{ double y_86098 = 0.0;
for (; (y_86098 < 4.0); (y_86098 = (y_86098 + 1.0))) {
{
(void)({ const Value t204307 = P15_86094; ({ const Value t204308[] = {Value((-27.0)), Value(((3.2 * y_86098) + 3.1)), Value(54.0), Value(0.22), rim4_86096, Value(false)}; invoke(t204307, NM(488), SITE(129002), t204308, uint32_t(6)); }); });
{ double e_86099 = 0.0;
for (; (e_86099 < 17.0); (e_86099 = (e_86099 + 1.0))) {
(void)({ const Value t204310 = P15_86094; ({ const Value t204311[] = {Value(((-26.0) + (e_86099 * 3.1))), Value(((y_86098 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t204312[] = {K2_86090, ({ const Value t204313[] = {get(i_86091, NM(516), SITE(129003)), Value(y_86098), Value(double(i32(e_86099) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t204313, uint32_t(3)); })}; call(G.pane7_3197, undefined, t204312, uint32_t(2)); }), Value(less(get(T6_86092, NM(302), SITE(129004)), Value(2.2), 1))}; invoke(t204310, NM(488), SITE(129005), t204311, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t204314 = P15_86094; ({ const Value t204315[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t204316 = T6_86092; ({ const Value t204317[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t204316, NM(484), SITE(129006), t204317, uint32_t(1)); }); })}; invoke(t204314, NM(487), SITE(129007), t204315, uint32_t(2)); }); });
(void)({ const Value t204318 = P15_86094; ({ const Value t204319[] = {({ const Value t204320 = global(NM(122), SITE(129008)); ({ const Value t204321[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14172, "", 2, {}, 2))}; invoke(t204320, NM(123), SITE(129009), t204321, uint32_t(2)); }); }), ({ const Value t204322[] = {K2_86090, Value(0.14)}; call(G.shade7_3279, undefined, t204322, uint32_t(2)); }), Value(0.7)}; invoke(t204318, NM(210), SITE(129010), t204319, uint32_t(3)); }); });
(void)({ const Value t204323 = P15_86094; ({ const Value t204324[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t204325 = T6_86092; ({ const Value t204326[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t204325, NM(484), SITE(129011), t204326, uint32_t(1)); }); })}; invoke(t204323, NM(488), SITE(129012), t204324, uint32_t(5)); }); });
(void)({ const Value t204327 = P15_86094; ({ const Value t204328[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t204329 = T6_86092; ({ const Value t204330[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t204329, NM(484), SITE(129013), t204330, uint32_t(1)); }); })}; invoke(t204327, NM(487), SITE(129014), t204328, uint32_t(2)); }); });
(void)({ const Value t204331 = P15_86094; ({ const Value t204332[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t204333 = T6_86092; ({ const Value t204334[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t204333, NM(484), SITE(129015), t204334, uint32_t(1)); }); })}; invoke(t204331, NM(488), SITE(129016), t204332, uint32_t(5)); }); });
{ double e_86102 = 0.0;
for (; (e_86102 < 5.0); (e_86102 = (e_86102 + 1.0))) {
{
Value u_86103 = ({ Value t204336 = get(K2_86090, NM(507), SITE(129017)); f379(t204336, 0.08, e_86102, Value(5.0), undefined); });
(void)({ Value t204344 = get(K2_86090, NM(186), SITE(129018)); Value t204345 = ({ const Value t204337 = P15_86094; ({ const Value t204338[] = {Value((31.6 + ((6.0 * num(u_86103)) * num(u_86103))))}; invoke(t204337, NM(481), SITE(129019), t204338, uint32_t(1)); }); }); Value t204346 = ({ const Value t204339 = P15_86094; ({ const Value t204340[] = {Value((14.6 + (8.0 * num(u_86103))))}; invoke(t204339, NM(485), SITE(129020), t204340, uint32_t(1)); }); }); double t204347 = ({ double t204341 = (0.6 + (2.2 * num(u_86103))); (t204341 * num(get(T6_86092, NM(302), SITE(129021)))); }); Value t204348 = ({ const Value t204342 = K2_86090; ({ const Value t204343[] = {get(L5_86097, NM(506), SITE(129022)), G.WHITE15_3274, Value(0.3)}; invoke(t204342, NM(480), SITE(129023), t204343, uint32_t(3)); }); }); double t204349 = (0.36 * (1.0 - num(u_86103))); f417(t204344, t204345, t204346, t204347, t204348, Value(t204349), Value(e_86102)); });
}
} }
(void)({ const Value t204350 = P15_86094; ({ const Value t204351[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_86096}; invoke(t204350, NM(488), SITE(129024), t204351, uint32_t(5)); }); });
(void)({ const Value t204352 = P15_86094; ({ const Value t204353[] = {TX(13178), Value(0.0), Value(14.35), Value(1.4), ({ const Value t204354 = K2_86090; ({ const Value t204355[] = {G.WHITE15_3274, Value(0.94)}; invoke(t204354, NM(479), SITE(129025), t204355, uint32_t(2)); }); })}; invoke(t204352, NM(39), SITE(129026), t204353, uint32_t(5)); }); });
(void)({ const Value t204356 = K2_86090; ({ const Value t204357[] = {made(SHAPE(2080), {TX(2196), get(i_86091, NM(516), SITE(129027)), Value((num(get(i_86091, NM(103), SITE(129028))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13133), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86091, NM(522), SITE(129029))) - 1.0)), Value(function(w14173, "", 1, {K2_86090, i_86091}, 2))}; invoke(t204356, NM(1604), SITE(129030), t204357, uint32_t(3)); }); });
if (less(get(L5_86097, NM(65), SITE(129031)), Value(0.01), 1)) {
(void)({ const Value t204358[] = {K2_86090, P15_86094, ({ const Value t204359 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t204360[] = {Value(function(w14174, "", 1, {}, 2))}; invoke(t204359, NM(16), SITE(129032), t204360, uint32_t(1)); }); }), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204358, uint32_t(6)); });
}
return undefined;
}
// tinlake 104842
Value w14191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86236 = c[0]; Value i_86237 = c[1]; Value T6_86238 = c[2]; 
const Value t204735 = K2_86236; needObject(t204735); Value c2_86239 = get(t204735, NM(186), SITE(129275)); Value L5_86240 = get(t204735, NM(207), SITE(129276)); Value css12_86241 = get(t204735, NM(479), SITE(129277)); Value mixc18_86242 = get(t204735, NM(480), SITE(129278)); const Value t204736 = T6_86238; needObject(t204736); Value r4_86243 = get(t204736, NM(61), SITE(129279)); Value X_86244 = get(i_86237, NM(103), SITE(129280)); double zf_86245 = 118.0; double zn_86246 = 57.0; Value H7_86247 = ({ const Value t204737 = get(K2_86236, NM(104), SITE(129281)); ({ const Value t204738[] = {X_86244, Value(72.0)}; invoke(t204737, NM(81), SITE(129282), t204738, uint32_t(2)); }); }); Value sd_86248 = get(get(K2_86236, NM(515), SITE(129283)), NM(516), SITE(129284)); Value pale2_86251 = ({ const Value t204739 = T6_86238; ({ const Value t204740[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t204739, NM(484), SITE(129285), t204740, uint32_t(1)); }); }); Value y02_86252 = element(f14192(0.0, Value(zf_86245), K2_86236, X_86244, H7_86247), 1.0); Value y12_86253 = element(f14192(0.0, Value(zn_86246), K2_86236, X_86244, H7_86247), 1.0); double m3_86254 = ({ Value t204741 = get(K2_86236, NM(116), SITE(129286)); (num(t204741) / num(add(Value(zf_86245), get(K2_86236, NM(517), SITE(129287))))); });
{
Value Q6_86270 = ({ const Value t204742[] = {K2_86236, ({ const Value t204743 = K2_86236; ({ const Value t204744[] = {X_86244, Value(zf_86245)}; invoke(t204743, NM(523), SITE(129288), t204744, uint32_t(2)); }); }), y02_86252, Value(m3_86254), get(T6_86238, NM(49), SITE(129289))}; call(G.pen5_3198, undefined, t204742, uint32_t(5)); });
(void)({ const double t204745 = 0.8; set(c2_86239, NM(290), Value(t204745), SITE(129290)); t204745; });
for (Walk t204746(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t204746.next();) { const Value t204747 = listOf(t204746.now()); Value a2_86271 = element(t204747, 0.0); Value w_86272 = element(t204747, 1.0); Value h4_86273 = element(t204747, 2.0);
{
double h1_86274 = (num(h4_86273) * (0.7 + (0.5 * num(({ const Value t204748[] = {add(a2_86271, Value(90.0))}; call(r4_86243, undefined, t204748, uint32_t(1)); })))));
(void)({ const Value t204749 = Q6_86270; ({ const Value t204750[] = {listed({listed({Value((num(a2_86271) - num(w_86272))), Value((-1.0))}), listed({Value((num(a2_86271) - (num(w_86272) * 0.3))), Value((h1_86274 * 0.8))}), listed({a2_86271, Value(h1_86274)}), listed({add(a2_86271, Value((num(w_86272) * 0.4))), Value((h1_86274 * 0.7))}), listed({add(a2_86271, w_86272), Value((-1.0))})}), pale2_86251}; invoke(t204749, NM(487), SITE(129291), t204750, uint32_t(2)); }); });
(void)({ const Value t204751 = Q6_86270; ({ const Value t204752[] = {listed({listed({a2_86271, Value(h1_86274)}), listed({add(a2_86271, Value((num(w_86272) * 0.4))), Value((h1_86274 * 0.7))}), listed({add(a2_86271, w_86272), Value((-1.0))}), listed({add(a2_86271, Value((num(w_86272) * 0.3))), Value((-1.0))}), listed({add(a2_86271, Value((num(w_86272) * 0.16))), Value((h1_86274 * 0.5))})}), ({ const Value t204753[] = {K2_86236, Value(0.1)}; call(G.shade7_3279, undefined, t204753, uint32_t(2)); }), Value(false)}; invoke(t204751, NM(487), SITE(129292), t204752, uint32_t(3)); }); });
(void)({ const Value t204754 = Q6_86270; ({ const Value t204755[] = {listed({listed({listed({Value((num(a2_86271) - (num(w_86272) * 0.2))), Value((h1_86274 * 0.7))}), listed({Value((num(a2_86271) - (num(w_86272) * 0.4))), Value((h1_86274 * 0.2))})}), listed({listed({add(a2_86271, Value((num(w_86272) * 0.1))), Value((h1_86274 * 0.75))}), listed({a2_86271, Value((h1_86274 * 0.25))})})}), ({ const Value t204756[] = {K2_86236, Value(0.16)}; call(G.shade7_3279, undefined, t204756, uint32_t(2)); }), Value(0.7)}; invoke(t204754, NM(210), SITE(129293), t204755, uint32_t(3)); }); });
}
}
}
(void)f14193(1.1, c2_86239, sd_86248, i_86237, zn_86246, zf_86245, K2_86236, X_86244, H7_86247);
(void)({ const Value t204757 = pale2_86251; set(c2_86239, NM(27), t204757, SITE(129294)); t204757; });
(void)({ const Value t204758 = c2_86239; invoke(t204758, NM(204), SITE(129295), nullptr, uint32_t(0)); });
(void)f14193(1.0, c2_86239, sd_86248, i_86237, zn_86246, zf_86245, K2_86236, X_86244, H7_86247);
Value g_86255 = ({ const Value t204759 = c2_86239; ({ const Value t204760[] = {Value(0.0), y02_86252, Value(0.0), y12_86253}; invoke(t204759, NM(301), SITE(129296), t204760, uint32_t(4)); }); }); Value deep4_86256 = ({ const Value t204761[] = {({ const Value t204762 = L5_86240; ({ const Value t204763[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t204762, NM(193), SITE(129297), t204763, uint32_t(1)); }); }), get(L5_86240, NM(104), SITE(129298)), Value((0.1 + (0.6 * (1.0 - num(get(L5_86240, NM(502), SITE(129299)))))))}; call(mixc18_86242, undefined, t204761, uint32_t(3)); });
(void)({ const Value t204764 = g_86255; ({ const Value t204765[] = {Value(0.0), ({ const Value t204766[] = {({ const Value t204767[] = {deep4_86256, get(L5_86240, NM(506), SITE(129300)), Value(0.4)}; call(mixc18_86242, undefined, t204767, uint32_t(3)); })}; call(css12_86241, undefined, t204766, uint32_t(1)); })}; invoke(t204764, NM(45), SITE(129301), t204765, uint32_t(2)); }); });
(void)({ const Value t204768 = g_86255; ({ const Value t204769[] = {Value(1.0), ({ const Value t204770[] = {deep4_86256}; call(css12_86241, undefined, t204770, uint32_t(1)); })}; invoke(t204768, NM(45), SITE(129302), t204769, uint32_t(2)); }); });
(void)({ const Value t204771 = g_86255; set(c2_86239, NM(27), t204771, SITE(129303)); t204771; });
(void)({ const Value t204772 = c2_86239; invoke(t204772, NM(204), SITE(129304), nullptr, uint32_t(0)); });
(void)({ const Value t204774 = ({ const Value t204773[] = {get(K2_86236, NM(49), SITE(129305)), Value(0.4)}; call(css12_86241, undefined, t204773, uint32_t(2)); }); set(c2_86239, NM(289), t204774, SITE(129306)); t204774; });
(void)({ const Value t204775 = c2_86239; invoke(t204775, NM(291), SITE(129307), nullptr, uint32_t(0)); });
{ double e_86275 = 0.0;
for (; (e_86275 < 14.0); (e_86275 = (e_86275 + 1.0))) {
{
const Value t204781 = listOf(({ double t204780 = ((num(({ const Value t204777[] = {Value(e_86275)}; call(r4_86243, undefined, t204777, uint32_t(1)); })) - 0.5) * 80.0); f14192(t204780, ({ const Value t204778[] = {Value((zn_86246 + 9.0)), Value((zf_86245 - 16.0)), ({ const Value t204779[] = {Value((e_86275 + 10.0))}; call(r4_86243, undefined, t204779, uint32_t(1)); })}; call(G.mix3_265, undefined, t204778, uint32_t(3)); }), K2_86236, X_86244, H7_86247); })); Value px4_86276 = element(t204781, 0.0); Value py3_86277 = element(t204781, 1.0);
(void)({ const Value t204784 = ({ const Value t204782[] = {({ const Value t204783[] = {get(L5_86240, NM(49), SITE(129308)), G.WHITE15_3274, Value((0.5 * num(get(L5_86240, NM(502), SITE(129309)))))}; call(mixc18_86242, undefined, t204783, uint32_t(3)); }), Value(0.34)}; call(css12_86241, undefined, t204782, uint32_t(2)); }); set(c2_86239, NM(27), t204784, SITE(129310)); t204784; });
(void)({ const Value t204785 = c2_86239; ({ const Value t204786[] = {add(px4_86276, Value((2.0 * std::sin(({ double t204787 = (num(get(K2_86236, NM(507), SITE(129311))) * 0.6); (t204787 + e_86275); }))))), py3_86277, Value((6.0 + (9.0 * num(({ const Value t204788[] = {Value((e_86275 + 20.0))}; call(r4_86243, undefined, t204788, uint32_t(1)); }))))), Value(0.9)}; invoke(t204785, NM(46), SITE(129312), t204786, uint32_t(4)); }); });
}
} }
double zz_86257 = 84.0; const Value t204790 = listOf(f14192(((num(({ const Value t204789[] = {Value(30.0)}; call(r4_86243, undefined, t204789, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_86257), K2_86236, X_86244, H7_86247)); Value px3_86258 = element(t204790, 0.0); Value py2_86259 = element(t204790, 1.0); Value P15_86260 = ({ const Value t204791[] = {K2_86236, px3_86258, py2_86259, Value(({ Value t204792 = get(K2_86236, NM(116), SITE(129313)); (num(t204792) / num(add(Value(zz_86257), get(K2_86236, NM(517), SITE(129314))))); })), get(T6_86238, NM(49), SITE(129315)), Value((less(({ const Value t204793[] = {Value(31.0)}; call(r4_86243, undefined, t204793, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t204791, uint32_t(6)); }); Value rust2_86261 = ({ const Value t204794 = T6_86238; ({ const Value t204795[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t204794, NM(484), SITE(129316), t204795, uint32_t(1)); }); });
(void)({ const Value t204796[] = {K2_86236, px3_86258, py2_86259, Value((10.0 * num(get(P15_86260, NM(302), SITE(129317))))), Value((1.6 * num(get(P15_86260, NM(302), SITE(129318)))))}; call(G.mirrorOf_3255, undefined, t204796, uint32_t(5)); });
(void)({ const Value t204797 = P15_86260; ({ const Value t204798[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_86261}; invoke(t204797, NM(488), SITE(129319), t204798, uint32_t(5)); }); });
(void)({ const Value t204799 = P15_86260; ({ const Value t204800[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t204801 = T6_86238; ({ const Value t204802[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204801, NM(484), SITE(129320), t204802, uint32_t(1)); }); })}; invoke(t204799, NM(488), SITE(129321), t204800, uint32_t(5)); }); });
(void)({ const Value t204803 = P15_86260; ({ const Value t204804[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_86261}; invoke(t204803, NM(487), SITE(129322), t204804, uint32_t(2)); }); });
(void)({ const Value t204805 = P15_86260; ({ const Value t204806[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_86261, Value(Jmax(1.1, (0.36 * num(get(P15_86260, NM(302), SITE(129323))))))}; invoke(t204805, NM(210), SITE(129324), t204806, uint32_t(3)); }); });
{ double e_86278 = 0.0;
for (; (e_86278 < 4.0); (e_86278 = (e_86278 + 1.0))) {
(void)({ const Value t204808 = P15_86260; ({ const Value t204809[] = {Value(((-5.0) + (e_86278 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t204810[] = {K2_86236, Value(0.5)}; call(G.shade7_3279, undefined, t204810, uint32_t(2)); }), Value(false)}; invoke(t204808, NM(488), SITE(129325), t204809, uint32_t(6)); }); });
} }
if (less(get(L5_86240, NM(65), SITE(129326)), Value(0.01), 1)) {
(void)({ const Value t204811[] = {K2_86236, P15_86260, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3275, Value(0.7), Value(2.0)}; call(G.lampRow_3258, undefined, t204811, uint32_t(6)); });
}
return undefined;
}
// steamworks 106110
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86898 = c[0]; Value i_86899 = c[1]; Value T6_86900 = c[2]; 
Value P15_86901 = ({ const Value t206465[] = {K2_86898, T6_86900, ({ const Value t206466[] = {T6_86900}; call(G.flip2_3317, undefined, t206466, uint32_t(1)); })}; call(G.P02_3314, undefined, t206465, uint32_t(3)); }); const Value t206467 = K2_86898; needObject(t206467); Value c2_86902 = get(t206467, NM(186), SITE(130310)); Value L5_86903 = get(t206467, NM(207), SITE(130311)); Value time_86904 = get(t206467, NM(507), SITE(130312)); Value tin_86905 = ({ const Value t206468 = T6_86900; ({ const Value t206469[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t206468, NM(484), SITE(130313), t206469, uint32_t(1)); }); }); Value pipe6_86906 = ({ const Value t206470 = T6_86900; ({ const Value t206471[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t206470, NM(484), SITE(130314), t206471, uint32_t(1)); }); });
(void)({ const Value t206472 = P15_86901; ({ const Value t206473[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86905}; invoke(t206472, NM(488), SITE(130315), t206473, uint32_t(5)); }); });
(void)({ const Value t206474 = P15_86901; ({ const Value t206475[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t206476 = T6_86900; ({ const Value t206477[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t206476, NM(484), SITE(130316), t206477, uint32_t(1)); }); })}; invoke(t206474, NM(488), SITE(130317), t206475, uint32_t(5)); }); });
{ double e_86907 = 0.0;
for (; (e_86907 < 5.0); (e_86907 = (e_86907 + 1.0))) {
(void)({ const Value t206479 = P15_86901; ({ const Value t206480[] = {Value(((-22.0) + (e_86907 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t206481[] = {K2_86898, Value((0.1 + (e_86907 * 0.17)))}; call(G.pane7_3197, undefined, t206481, uint32_t(2)); })}; invoke(t206479, NM(488), SITE(130318), t206480, uint32_t(5)); }); });
} }
{ double e_86908 = 0.0;
for (; (e_86908 < 5.0); (e_86908 = (e_86908 + 1.0))) {
{
double a2_86909 = (7.0 + (e_86908 * 6.4));
(void)({ const Value t206483 = P15_86901; ({ const Value t206484[] = {listed({listed({Value(a2_86909), Value(0.0)}), listed({Value((a2_86909 + 0.7)), Value(9.0)}), listed({Value((a2_86909 + 5.0)), Value(9.0)}), listed({Value((a2_86909 + 5.7)), Value(0.0)})}), ({ const Value t206485 = T6_86900; ({ const Value t206486[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t206485, NM(484), SITE(130319), t206486, uint32_t(1)); }); })}; invoke(t206483, NM(487), SITE(130320), t206484, uint32_t(2)); }); });
{ double q2_86910 = 0.0;
for (; (q2_86910 < 6.0); (q2_86910 = (q2_86910 + 1.0))) {
{
Value u_86911 = ({ double t206488 = q2_86910; f379(time_86904, 0.1, t206488, Value(6.0), Value((e_86908 * 0.17))); });
(void)({ Value t206498 = ({ const Value t206489 = P15_86901; ({ const Value t206490[] = {Value(((a2_86909 + 2.8) + ((12.0 * num(u_86911)) * num(u_86911))))}; invoke(t206489, NM(481), SITE(130321), t206490, uint32_t(1)); }); }); Value t206499 = ({ const Value t206491 = P15_86901; ({ const Value t206492[] = {Value((9.6 + (18.0 * num(u_86911))))}; invoke(t206491, NM(485), SITE(130322), t206492, uint32_t(1)); }); }); double t206500 = ({ double t206493 = (1.6 + (6.0 * num(u_86911))); (t206493 * num(get(T6_86900, NM(302), SITE(130323)))); }); Value t206501 = ({ const Value t206494 = K2_86898; ({ const Value t206495[] = {get(L5_86903, NM(506), SITE(130324)), G.WHITE16_3309, Value((0.3 + (0.4 * num(get(L5_86903, NM(502), SITE(130325))))))}; invoke(t206494, NM(480), SITE(130326), t206495, uint32_t(3)); }); }); double t206502 = ({ double t206497 = (0.5 * (1.0 - num(u_86911))); (t206497 * num(({ const Value t206496[] = {u_86911, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206496, uint32_t(3)); }))); }); f417(c2_86902, t206498, t206499, t206500, t206501, Value(t206502), Value(q2_86910)); });
}
} }
}
} }
(void)({ const Value t206503 = P15_86901; ({ const Value t206504[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86906, Value(Jmax(1.4, (0.8 * num(get(T6_86900, NM(302), SITE(130327))))))}; invoke(t206503, NM(210), SITE(130328), t206504, uint32_t(3)); }); });
(void)({ const Value t206505 = P15_86901; ({ const Value t206506[] = {({ const Value t206507 = global(NM(122), SITE(130329)); ({ const Value t206508[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14280, "", 2, {}, 2))}; invoke(t206507, NM(123), SITE(130330), t206508, uint32_t(2)); }); }), ({ const Value t206509 = T6_86900; ({ const Value t206510[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t206509, NM(484), SITE(130331), t206510, uint32_t(1)); }); }), Value(1.0)}; invoke(t206505, NM(210), SITE(130332), t206506, uint32_t(3)); }); });
if (less(get(L5_86903, NM(65), SITE(130333)), Value(0.01), 1)) {
(void)({ const Value t206511[] = {K2_86898, P15_86901, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206511, uint32_t(6)); });
}
return undefined;
}
// function 106306
Value w14298(const Call& c) { (void)c;     Value __87054 = c[0]; Value e_87055 = c[1]; 
return listed({Value(((-20.5) + (num(e_87055) * 6.6))), Value(2.2)});
}
// function 106485
Value w14316(const Call& c) { (void)c;     Value __87185 = c[0]; Value e_87186 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87186) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_87186) * 3.44))), Value(14.6)})});
}
// function 106493
Value w14317(const Call& c) { (void)c;     Value a2_87187 = c[0]; 
return listed({a2_87187, Value(4.0)});
}
// day12 108669
Value w14499(const Call& c) { (void)c;     Value e_87890 = c[0]; 
return Value(less(get(e_87890, NM(65), SITE(131866)), Value(0.6), 0));
}
// mangrove 109642
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88099 = c[0]; 
Value m3_88100 = Value(array());
{ double i_88102 = 0.0;
for (; (i_88102 < 7.0); (i_88102 = (i_88102 + 1.0))) {
{
double u_88103 = (((i_88102 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209420 = m3_88100; ({ const Value t209421[] = {({ const Value t209422[] = {Value(({ double t209423 = (num(s2_88099) * 7.0); (t209423 + i_88102); })), Value((u_88103 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_88103 * u_88103)))) + (0.06 * num(({ const Value t209424[] = {s2_88099, Value(i_88102)}; call(G.hash_268, undefined, t209424, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3211, undefined, t209422, uint32_t(7)); })}; invoke(t209420, NM(2), SITE(132024), t209421, uint32_t(1)); }); });
}
} }
(void)({ const Value t209425 = m3_88100; ({ const Value t209426[] = {({ const Value t209427[] = {Value((num(s2_88099) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t209427, uint32_t(7)); })}; invoke(t209425, NM(2), SITE(132025), t209426, uint32_t(1)); }); });
{ double i_88104 = 0.0;
for (; (i_88104 < 9.0); (i_88104 = (i_88104 + 1.0))) {
{
double x_88105 = ((((i_88104 / 8.0) * 2.0) - 1.0) * 0.6); double k_88106 = (0.06 * (num(({ const Value t209429[] = {s2_88099, Value(i_88104), Value(2.0)}; call(G.hash_268, undefined, t209429, uint32_t(3)); })) - 0.5));
(void)({ const Value t209430 = m3_88100; ({ const Value t209431[] = {listed({listed({Value((x_88105 * 0.7)), Value(0.5)}), listed({Value(((x_88105 * 0.95) + k_88106)), Value(0.24)}), listed({Value(((x_88105 * 1.05) + k_88106)), Value(0.0)}), listed({Value((((x_88105 * 1.05) + k_88106) + 0.022)), Value(0.0)}), listed({Value((((x_88105 * 0.95) + k_88106) + 0.024)), Value(0.25)}), listed({Value(((x_88105 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t209430, NM(2), SITE(132026), t209431, uint32_t(1)); }); });
}
} }
Value g_88101 = ({ const Value t209432[] = {m3_88100}; call(G.many3_3207, undefined, t209432, uint32_t(1)); });
(void)({ const double t209433 = 12.0; set(g_88101, NM(56), Value(t209433), SITE(132027)); t209433; });
(void)({ const Value t209434 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_88101, NM(57), t209434, SITE(132028)); t209434; });
return g_88101;
}
// function 110910
Value w14660(const Call& c) { (void)c;     Value __88765 = c[0]; Value e_88766 = c[1]; 
return listed({Value(((-9.6) + (num(e_88766) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88766)) & i32(1.0)))))});
}
// function 111151
Value w14681(const Call& c) { (void)c;   const Value K2_88932 = c.fn->held_()[0]; const Value q2_88933 = c.fn->held_()[1];  Value __88936 = c[0]; Value e_88937 = c[1]; 
const Value t212022 = listOf(({ Value t212021 = get(K2_88932, NM(507), SITE(133543)); f380(t212021, Value(2.0), e_88937, get(q2_88933, NM(532), SITE(133544))); })); Value u_88938 = element(t212022, 0.0); Value r4_88939 = element(t212022, 1.0); Value a2_88940 = ({ const Value t212023[] = {Value(1.0)}; call(r4_88939, undefined, t212023, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88940) * 0.24))), Value((2.2 - (0.5 * num(u_88938))))}), listed({Value((0.24 + (num(a2_88940) * 0.4))), Value((1.8 - (0.9 * num(u_88938))))})});
}
// underAt 115697
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value w_90880 = c[0]; Value s2_90881 = c[1]; 
Value t_90882 = get(({ const Value t217445[] = {w_90880, s2_90881}; call(G.chapter_3629, undefined, t217445, uint32_t(2)); }), NM(176), SITE(136736));
return (truthy(({ const Value t217447 = ({ const Value t217446 = t_90882; !truthy(t217446) ? t217446 : Value(less(s2_90881, get(t_90882, NM(103), SITE(136737)), 3)); }); !truthy(t217447) ? t217447 : Value(less(s2_90881, get(t_90882, NM(101), SITE(136738)), 2)); })) ? t_90882 : null);
}
// crates 116189
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91197 = c[0]; Value w_91198 = c[1]; Value h4_91199 = c[2]; Value sd_91200 = c[3]; 
double W9_91201 = 6.1; double H7_91202 = 2.6;
{ double x_91203 = ((-num(w_91198)) / 2.0); double i_91204 = 0.0;
for (; ({ double t218013 = x_91203; (t218013 < ((num(w_91198) / 2.0) - W9_91201)); }); (void)(x_91203 = (x_91203 + (W9_91201 + 0.3))), (i_91204 = (i_91204 + 1.0))) {
{
double n3_91205 = (1.0 + std::floor(((num(({ const Value t218014[] = {sd_91200, Value(i_91204)}; call(G.hash_268, undefined, t218014, uint32_t(2)); })) * num(h4_91199)) / H7_91202)));
{ double j_91206 = 0.0;
for (; (j_91206 < n3_91205); (j_91206 = (j_91206 + 1.0))) {
{
Value q2_91207 = ({ Value t218017 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t218017, double(i32((num(({ const Value t218016[] = {sd_91200, Value(i_91204), Value(j_91206)}; call(G.hash_268, undefined, t218016, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t218018 = B14_91197; ({ const Value t218019[] = {Value(x_91203), Value((j_91206 * H7_91202)), Value(W9_91201), Value((H7_91202 - 0.1)), q2_91207}; invoke(t218018, NM(488), SITE(137029), t218019, uint32_t(5)); }); });
{ double e_91208 = 1.0;
for (; (e_91208 < 5.0); (e_91208 = (e_91208 + 1.0))) {
(void)({ const Value t218021 = B14_91197; ({ const Value t218022[] = {listed({listed({Value(({ double t218023 = x_91203; (t218023 + ((e_91208 * W9_91201) / 5.0)); })), Value(((j_91206 * H7_91202) + 0.3))}), listed({Value(({ double t218024 = x_91203; (t218024 + ((e_91208 * W9_91201) / 5.0)); })), Value((((j_91206 * H7_91202) + H7_91202) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t218021, NM(49), SITE(137030), t218022, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// boat 116623
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91485 = c[0]; Value w_91486 = c[1]; Value h4_91487 = c[2]; Value sd_91488 = c[3]; 
Value q2_91489 = ({ Value t218664 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218664, double(i32(num(sd_91488)) & i32(3.0))); });
(void)({ const Value t218665 = B14_91485; ({ const Value t218666[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91489}; invoke(t218665, NM(487), SITE(137282), t218666, uint32_t(2)); }); });
(void)({ const Value t218667 = B14_91485; ({ const Value t218668[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3668, Value(0.12)}; invoke(t218667, NM(49), SITE(137283), t218668, uint32_t(3)); }); });
(void)({ const Value t218669 = B14_91485; ({ const Value t218670[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3688, Value(0.11)}; invoke(t218669, NM(49), SITE(137284), t218670, uint32_t(3)); }); });
(void)({ const Value t218671 = B14_91485; ({ const Value t218672[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t218671, NM(487), SITE(137285), t218672, uint32_t(3)); }); });
return undefined;
}
// juggler 116823
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91599 = c[0]; 
if (less(get(E2_91599, NM(1141), SITE(137496)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218966 = E2_91599; ({ const Value t218967[] = {Value(1.0), Value(0.0), made(SHAPE(2161), {TX(1576), Value(1.0), Value(2.0), TX(13605), TX(13606), Value(0.0)})}; invoke(t218966, NM(425), SITE(137497), t218967, uint32_t(3)); }); });
{ double k_91600 = 0.0;
for (; (k_91600 < 7.0); (k_91600 = (k_91600 + 1.0))) {
{
Value b_91601 = ({ const Value t218969[] = {({ Value t218970 = get(E2_91599, NM(174), SITE(137498)); add(t218970, Value((k_91600 * 0.52))); }), Value(3.64)}; call(G.flight2_3690, undefined, t218969, uint32_t(2)); });
(void)({ const Value t218971[] = {E2_91599, Value(({ double t218973 = (truthy(double(i32(num(get(b_91601, NM(126), SITE(137499)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218973 * num(({ const Value t218972[] = {Value((-0.35)), Value(0.35), get(b_91601, NM(125), SITE(137500))}; call(G.mix3_265, undefined, t218972, uint32_t(3)); }))); })), add(Value(1.1), get(b_91601, NM(140), SITE(137501))), ({ Value t218974 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218974, Jmod(k_91600, 3.0)); }), Value(0.07)}; call(G.ball3_3693, undefined, t218971, uint32_t(5)); });
}
} }
for (Walk t218975(({ const Value t218977 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218977, NM(71), SITE(137502), nullptr, uint32_t(0)); })); t218975.next();) { const Value t218976 = listOf(t218975.now()); Value i_91602 = element(t218976, 0.0); Value x_91603 = element(t218976, 1.0);
(void)({ const Value t218978[] = {E2_91599, add(Value(2.0), i_91602), x_91603, made(SHAPE(124), {element(listed({TX(1240), TX(1432), TX(637)}), i_91602), Value((less(x_91603, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3694, undefined, t218978, uint32_t(4)); });
}
return undefined;
}
// yoga 116890
Value w15202(const Call& c) { (void)c;     Value E2_91640 = c[0]; 
if (less(get(E2_91640, NM(1141), SITE(137556)), Value(0.3), 0)) {
return undefined;
}
Value p_91641 = ({ Value t219047 = listed({TX(1493), TX(700), TX(12886), TX(13604)}); element(t219047, std::floor(double(i32(num(({ double t219046 = (num(get(E2_91640, NM(174), SITE(137557))) / 9.0); add(Value(t219046), get(E2_91640, NM(532), SITE(137558))); }))) & i32(3.0)))); });
{ double k_91642 = 0.0;
for (; (k_91642 < 5.0); (k_91642 = (k_91642 + 1.0))) {
{
(void)({ const Value t219049 = get(E2_91640, NM(892), SITE(137559)); ({ const Value t219050[] = {Value(((-3.6) + (k_91642 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t219051 = E2_91640; ({ const Value t219052[] = {({ Value t219053 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t219053, Jmod(k_91642, 3.0)); })}; invoke(t219051, NM(178), SITE(137560), t219052, uint32_t(1)); }); }), Value(false)}; invoke(t219049, NM(488), SITE(137561), t219050, uint32_t(6)); }); });
(void)({ const Value t219054 = E2_91640; ({ const Value t219055[] = {Value((1.0 + k_91642)), Value(((-3.0) + (k_91642 * 1.8))), made(SHAPE(2168), {p_91641, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219054, NM(425), SITE(137562), t219055, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 119245
Value w15301(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91897 = c.fn->held_()[0];  Value v_91899 = c[0]; Value i_91900 = c[1]; 
return Value((num(v_91899) * num(({ const Value t219501[] = {Value(1.0), Value((num(element(tint4_91897, i_91900)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t219501, uint32_t(3)); }))));
}
// brushes 119451
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92002 = c[0]; Value w_92003 = c[1]; Value h4_92004 = c[2]; Value sd_92005 = c[3]; 
(void)({ const Value t219810[] = {B14_92002, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3787, undefined, t219810, uint32_t(3)); });
for (Walk t219811(listed({Value((-3.6)), Value(3.6)})); t219811.next();) { Value x_92006 = t219811.now();
{
(void)({ const Value t219812 = B14_92002; ({ const Value t219813[] = {Value((num(x_92006) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219812, NM(488), SITE(138030), t219813, uint32_t(6)); }); });
{ double y_92007 = 0.3;
for (; (y_92007 < 5.4); (void)(y_92007 = (y_92007 + 0.3))) {
(void)({ const Value t219815 = B14_92002; ({ const Value t219816[] = {Value((num(x_92006) - 0.8)), Value(y_92007), Value(1.6), Value(0.16), ({ Value t219817 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219817, double(i32(std::floor((y_92007 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219815, NM(488), SITE(138031), t219816, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219818 = B14_92002; ({ const Value t219819[] = {TX(13636), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219818, NM(39), SITE(138032), t219819, uint32_t(5)); }); });
(void)({ const Value t219820 = B14_92002; ({ const Value t219821[] = {(truthy(Jmod(num(sd_92005), 2.0)) ? TX(13637) : TX(13638)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219820, NM(39), SITE(138033), t219821, uint32_t(5)); }); });
{ double e_92008 = 0.0;
for (; (e_92008 < 6.0); (e_92008 = (e_92008 + 1.0))) {
(void)({ const Value t219823 = B14_92002; ({ const Value t219824[] = {Value(((-1.7) + (e_92008 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219823, NM(349), SITE(138034), t219824, uint32_t(5)); }); });
} }
(void)({ const Value t219825[] = {B14_92002, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3786, undefined, t219825, uint32_t(2)); });
return undefined;
}
// function 121280
Value w15440(const Call& c) { (void)c;   const double x_92637 = num(c.fn->held_()[0]); const double w_92639 = num(c.fn->held_()[1]); const double y_92638 = num(c.fn->held_()[2]); const double h4_92640 = num(c.fn->held_()[3]); const double k_92641 = num(c.fn->held_()[4]);  Value u_92642 = c[0]; 
return listed({listed({Value((x_92637 + (num(u_92642) * w_92639))), Value(((y_92638 - h4_92640) - ((num(u_92642) * k_92641) * 0.5)))}), listed({Value((x_92637 + (num(u_92642) * w_92639))), Value(((y_92638 + h4_92640) - ((num(u_92642) * k_92641) * 0.5)))})});
}
// eve3 122184
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93090 = c[0]; 
return ({ const Value t222594 = K2_93090; Value t222593 = get(t222594, NM(3365), SITE(139666)); if (t222593.none()) { t222593 = Value(({ Value t222596 = get(get(K2_93090, NM(207), SITE(139668)), NM(65), SITE(139669)); Jmax(num(t222596), (0.9 * num(({ const Value t222595[] = {Value((-num(get(get(get(K2_93090, NM(544), SITE(139670)), NM(501), SITE(139671)), NM(547), SITE(139672))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t222595, uint32_t(3)); })))); })); set(t222594, NM(3365), t222593, SITE(139667)); } t222593; });
}
// plate5 122228
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93125 = c[0]; Value P15_93126 = c[1]; Value a2_93127 = c[2]; Value b_93128 = c[3]; Value w_93129 = c[4]; Value h4_93130 = c[5]; Value t_93131 = c[6]; Value q2_93132 = c[7]; Value t222676 = c[8]; if (t222676.undef()) t222676 = Value(object()); Value o_93133 = t222676; 
Value ink2_93134 = ({ const Value t222679 = get(o_93133, NM(190), SITE(139719)); truthy(t222679) ? t222679 : (less(({ Value t222678 = ({ Value t222677 = element(q2_93132, 0.0); add(t222677, element(q2_93132, 1.0)); }); add(t222678, element(q2_93132, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_93135 = ({ const Value t222680 = get(o_93133, NM(220), SITE(139720)); !t222680.none() ? t222680 : Value(1.0); });
if (!equal(get(o_93133, NM(1289), SITE(139721)), Value(0.0))) {
(void)({ const Value t222681[] = {K2_93125, P15_93126, a2_93127, b_93128, w_93129, h4_93130, q2_93132, Value(((num(({ const Value t222682 = get(o_93133, NM(1289), SITE(139722)); !t222682.none() ? t222682 : Value(1.0); })) * 0.5) * num(on14_93135)))}; call(G.halo4_3933, undefined, t222681, uint32_t(8)); });
}
(void)({ const Value t222683[] = {Value(function(w15539, "", 0, {P15_93126, a2_93127, b_93128, w_93129, h4_93130, K2_93125, q2_93132, on14_93135, o_93133}, 2))}; call(G.plain2_1077, undefined, t222683, uint32_t(1)); });
if (!truthy(t_93131)) {
return undefined;
}
Value col_93136 = ({ const Value t222684 = K2_93125; ({ const Value t222685[] = {({ const Value t222686 = K2_93125; ({ const Value t222687[] = {({ const Value t222688 = get(K2_93125, NM(207), SITE(139723)); ({ const Value t222689[] = {ink2_93134}; invoke(t222688, NM(193), SITE(139724), t222689, uint32_t(1)); }); }), ink2_93134, Value((num(({ const Value t222690[] = {K2_93125}; call(G.eve3_3928, undefined, t222690, uint32_t(1)); })) * num(on14_93135)))}; invoke(t222686, NM(480), SITE(139725), t222687, uint32_t(3)); }); }), Value(0.97)}; invoke(t222684, NM(479), SITE(139726), t222685, uint32_t(2)); }); });
if (truthy(get(o_93133, NM(1009), SITE(139727)))) {
{
Value n3_93137 = lengthOf(({ Arr* t222691 = array(1); spread(t222691, t_93131); Value{t222691}; }), SITE(139728)); double e_93138 = ({ double t222692 = (num(w_93129) * 0.82); Jmin(t222692, ((num(h4_93130) / num(n3_93137)) / 1.1)); });
(void)({ const Value t222693[] = {K2_93125, P15_93126, t_93131, add(a2_93127, Value((num(w_93129) / 2.0))), Value(({ Value t222694 = add(b_93128, h4_93130); (num(t222694) - ((num(h4_93130) - ((num(n3_93137) * e_93138) * 1.08)) / 2.0)); })), Value(e_93138), col_93136, get(o_93133, NM(4), SITE(139729))}; call(G.down2_3927, undefined, t222693, uint32_t(8)); });
}
} else {
{
Value n3_93139 = ({ const Value t222696 = ({ Arr* t222695 = array(1); spread(t222695, t_93131); Value{t222695}; }); ({ const Value t222697[] = {Value(function(w15540, "", 2, {}, 2)), Value(0.0)}; invoke(t222696, NM(132), SITE(139730), t222697, uint32_t(2)); }); }); double e_93140 = ({ double t222698 = (num(h4_93130) * 0.74); Jmin(t222698, ((num(w_93129) * 0.92) / num(n3_93139))); });
(void)({ const Value t222699 = P15_93126; ({ const Value t222700[] = {t_93131, add(a2_93127, Value((num(w_93129) / 2.0))), Value((num(add(b_93128, Value((num(h4_93130) / 2.0)))) - (e_93140 * 0.36))), Value(e_93140), col_93136, TX(11), ({ const Value t222701 = get(o_93133, NM(4), SITE(139731)); truthy(t222701) ? t222701 : Value(700.0); })}; invoke(t222699, NM(39), SITE(139732), t222700, uint32_t(7)); }); });
}
}
return undefined;
}
// matsu 122363
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93287 = c[0]; 
double b_93288 = ((num(({ const Value t222974[] = {s2_93287, Value(1.0)}; call(G.hash_268, undefined, t222974, uint32_t(2)); })) - 0.5) * 0.5); Value m3_93290 = Value(array()); Value bark2_93291 = Value(array());
{ double i_93295 = 0.0;
for (; (i_93295 <= 8.0); (i_93295 = (i_93295 + 1.0))) {
(void)({ const Value t222976 = bark2_93291; ({ const Value t222977[] = {listed({Value(({ double t222978 = f15559(((i_93295 / 8.0) * 0.86), b_93288, s2_93287); (t222978 - (0.03 * (1.0 - (i_93295 / 11.0)))); })), Value(((i_93295 / 8.0) * 0.86))})}; invoke(t222976, NM(2), SITE(139863), t222977, uint32_t(1)); }); });
} }
{ double i_93296 = 8.0;
for (; (i_93296 >= 0.0); (i_93296 = (i_93296 - 1.0))) {
(void)({ const Value t222980 = bark2_93291; ({ const Value t222981[] = {listed({Value(({ double t222982 = f15559(((i_93296 / 8.0) * 0.86), b_93288, s2_93287); (t222982 + (0.03 * (1.0 - (i_93296 / 11.0)))); })), Value(((i_93296 / 8.0) * 0.86))})}; invoke(t222980, NM(2), SITE(139864), t222981, uint32_t(1)); }); });
} }
(void)({ const Value t222983 = m3_93290; ({ const Value t222984[] = {bark2_93291}; invoke(t222983, NM(2), SITE(139865), t222984, uint32_t(1)); }); });
double n3_93292 = 6.0;
{ double i_93297 = 0.0;
for (; (i_93297 < n3_93292); (i_93297 = (i_93297 + 1.0))) {
{
double u_93298 = (0.4 + ((0.56 * i_93297) / (n3_93292 - 1.0))); double d_93299 = (truthy(double(i32(i_93297) & i32(1.0))) ? 1.0 : (-1.0)); double w_93300 = ((0.27 * (1.15 - u_93298)) + 0.1); double x_93301 = ({ double t222986 = f15559((u_93298 * 0.86), b_93288, s2_93287); (t222986 + (((d_93299 * w_93300) * 0.72) * ((i_93297 == (n3_93292 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t222987 = m3_93290; ({ const Value t222988[] = {({ const Value t222989[] = {Value(f15559((u_93298 * 0.8), b_93288, s2_93287)), Value((u_93298 * 0.8)), Value(x_93301), Value((u_93298 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3208, undefined, t222989, uint32_t(6)); }), ({ const Value t222990[] = {Value(({ double t222991 = (num(s2_93287) * 11.0); (t222991 + i_93297); })), Value(x_93301), Value((u_93298 * 0.97)), Value(w_93300), Value((0.05 + (0.016 * num(({ const Value t222992[] = {s2_93287, Value(i_93297)}; call(G.hash_268, undefined, t222992, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3211, undefined, t222990, uint32_t(7)); }), ({ const Value t222993[] = {Value(({ double t222994 = (num(s2_93287) * 5.0); (t222994 + i_93297); })), Value((x_93301 + ((d_93299 * w_93300) * 0.2))), Value(((u_93298 * 0.97) + 0.035)), Value((w_93300 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3211, undefined, t222993, uint32_t(7)); })}; invoke(t222987, NM(2), SITE(139866), t222988, uint32_t(3)); }); });
}
} }
Value g_93293 = ({ const Value t222995[] = {m3_93290}; call(G.many3_3207, undefined, t222995, uint32_t(1)); });
(void)({ const Value t222996 = bark2_93291; set(g_93293, NM(52), t222996, SITE(139867)); t222996; });
(void)({ const double t222997 = 20.0; set(g_93293, NM(56), Value(t222997), SITE(139868)); t222997; });
(void)({ const Value t222998 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15559(0.3, b_93288, s2_93287) - 0.02)), Value(0.3)}), listed({Value((f15559(0.4, b_93288, s2_93287) - 0.34)), Value(0.42)}), listed({Value((f15559(0.6, b_93288, s2_93287) - 0.1)), Value(0.56)}), listed({Value((f15559(0.6, b_93288, s2_93287) - 0.26)), Value(0.68)}), listed({Value((f15559(0.8, b_93288, s2_93287) - 0.2)), Value(0.88)}), listed({Value(f15559(0.86, b_93288, s2_93287)), Value(1.0)}), listed({Value((f15559(0.8, b_93288, s2_93287) + 0.22)), Value(0.86)}), listed({Value((f15559(0.7, b_93288, s2_93287) + 0.06)), Value(0.72)}), listed({Value((f15559(0.6, b_93288, s2_93287) + 0.32)), Value(0.6)}), listed({Value((f15559(0.4, b_93288, s2_93287) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_93293, NM(57), t222998, SITE(139869)); t222998; });
return g_93293;
}
// W9 123140
Value f15614(double a2_93636, double b_93637, Value K2_93614) { Globals& G = *now_; 
return ({ const Value t223542[] = {K2_93614, Value(a2_93636), Value(b_93637)}; call(G.windows2_3929, undefined, t223542, uint32_t(3)); });
}
// function 124457
Value w15658(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93797 = c.fn->held_()[0]; const Value K2_93796 = c.fn->held_()[1];  Value X_93798 = c[0]; 
return ({ const Value t223743 = l_93797; ({ const Value t223744[] = {({ Value t223746; t223746 = ({ const Value t223748 = ({ const Value t223747[] = {K2_93796, X_93798}; call(G.lookAt2_3985, undefined, t223747, uint32_t(2)); }); if (t223748.none()) goto L223745; get(t223748, NM(256), SITE(140196)); }); L223745: t223746; })}; invoke(t223743, NM(443), SITE(140197), t223744, uint32_t(1)); }); });
}
// trees 124557
Value w15667(const Call& c) { (void)c;     Value K2_93855 = c[0]; Value P15_93856 = c[1]; Value l_93857 = c[2]; Value seed2_93858 = c[3]; 
return ({ const Value t223854 = l_93857; ({ const Value t223855[] = {Value(function(w15668, "", 2, {K2_93855, P15_93856, seed2_93858}, 2))}; invoke(t223854, NM(21), SITE(140249), t223855, uint32_t(1)); }); });
}
// X 125433
double f15694(double x_94075, double k_94073) { 
return (x_94075 * k_94073);
}
// redbridge 125984
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94466 = c[0]; Value i_94467 = c[1]; Value T6_94468 = c[2]; 
Value P15_94469 = ({ const Value t225719[] = {K2_94466, T6_94468}; call(G.at10_4036, undefined, t225719, uint32_t(2)); }); Value f3_94470 = ({ const Value t225720[] = {K2_94466}; call(G.near6_3195, undefined, t225720, uint32_t(1)); }); Value q2_94471 = ({ const Value t225721[] = {G.VERM_3913}; call(f3_94470, undefined, t225721, uint32_t(1)); }); Value s2_94472 = get(i_94467, NM(516), SITE(141212));
(void)({ const Value t225722 = P15_94469; ({ const Value t225723[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t225724 = K2_94466; ({ const Value t225725[] = {({ const Value t225726 = K2_94466; ({ const Value t225727[] = {get(get(K2_94466, NM(207), SITE(141213)), NM(506), SITE(141214)), ({ const Value t225728 = get(K2_94466, NM(207), SITE(141215)); ({ const Value t225729[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t225728, NM(193), SITE(141216), t225729, uint32_t(1)); }); }), Value(0.45)}; invoke(t225726, NM(480), SITE(141217), t225727, uint32_t(3)); }); })}; invoke(t225724, NM(479), SITE(141218), t225725, uint32_t(1)); }); }), Value(false)}; invoke(t225722, NM(487), SITE(141219), t225723, uint32_t(3)); }); });
for (Walk t225730(listed({Value((-1.0)), Value(1.0)})); t225730.next();) { Value d_94477 = t225730.now();
{
(void)({ const Value t225731 = P15_94469; ({ const Value t225732[] = {listed({listed({Value((num(d_94477) * 11.0)), Value((-0.6))}), listed({Value((num(d_94477) * 11.6)), Value(1.6)}), listed({Value((num(d_94477) * 17.0)), Value(2.0)}), listed({Value((num(d_94477) * 18.0)), Value((-0.6))})}), ({ const Value t225733[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94470, undefined, t225733, uint32_t(1)); })}; invoke(t225731, NM(487), SITE(141220), t225732, uint32_t(2)); }); });
(void)({ const Value t225734[] = {K2_94466, P15_94469, Value((num(d_94477) * 15.0)), Value(6.4), TX(2479), ({ const Value t225735[] = {add(s2_94472, d_94477), Value(6.0)}; call(G.mod2_3982, undefined, t225735, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3969, undefined, t225734, uint32_t(8)); });
}
}
(void)({ const Value t225736[] = {K2_94466, P15_94469, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94472, Value(13.0)}; call(G.rim3_4059, undefined, t225736, uint32_t(7)); });
Value l_94474 = Value(array()); Value top3_94475 = Value(array());
{ double e_94478 = (-6.0);
for (; (e_94478 <= 6.0); (e_94478 = (e_94478 + 1.0))) {
{
double x_94479 = (e_94478 * 2.1);
(void)({ const Value t225738 = l_94474; ({ const Value t225739[] = {listed({listed({Value(x_94479), Value((f15746(Value(x_94479)) - 0.4))}), listed({Value(x_94479), Value((f15746(Value(x_94479)) + 1.3))})})}; invoke(t225738, NM(2), SITE(141221), t225739, uint32_t(1)); }); });
(void)({ const Value t225740 = top3_94475; ({ const Value t225741[] = {listed({Value(x_94479), Value((f15746(Value(x_94479)) + 1.1))})}; invoke(t225740, NM(2), SITE(141222), t225741, uint32_t(1)); }); });
}
} }
(void)({ const Value t225742 = P15_94469; ({ const Value t225743[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94471, Value(Jmax(2.0, (0.4 * num(get(P15_94469, NM(302), SITE(141223))))))}; invoke(t225742, NM(210), SITE(141224), t225743, uint32_t(3)); }); });
(void)({ const Value t225744 = P15_94469; ({ const Value t225745[] = {listed({({ const Value t225746 = global(NM(122), SITE(141225)); ({ const Value t225747[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15747, "", 2, {}, 2))}; invoke(t225746, NM(123), SITE(141226), t225747, uint32_t(2)); }); })}), ({ const Value t225748[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94470, undefined, t225748, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94469, NM(302), SITE(141227))))))}; invoke(t225744, NM(210), SITE(141228), t225745, uint32_t(3)); }); });
(void)({ const Value t225749 = P15_94469; ({ const Value t225750[] = {({ Arr* t225751 = array(2); spread(t225751, l_94474); t225751->push(top3_94475); Value{t225751}; }), q2_94471, Value(Jmax(1.3, (0.17 * num(get(P15_94469, NM(302), SITE(141229))))))}; invoke(t225749, NM(210), SITE(141230), t225750, uint32_t(3)); }); });
for (Walk t225752(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t225752.next();) { Value x_94482 = t225752.now();
(void)({ const Value t225753 = P15_94469; ({ const Value t225754[] = {x_94482, Value((f15746(x_94482) + 1.45)), Value(0.2), ({ const Value t225755[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94470, undefined, t225755, uint32_t(1)); }), Value(false)}; invoke(t225753, NM(349), SITE(141231), t225754, uint32_t(5)); }); });
}
{ double e_94483 = 0.0;
for (; (e_94483 < 2.0); (e_94483 = (e_94483 + 1.0))) {
{
const Value t225758 = listOf(({ const Value t225757[] = {get(K2_94466, NM(507), SITE(141232)), Value(0.7), Value(24.0), Value(((12.0 * e_94483) + 5.0)), Value(3.0)}; call(G.way_3979, undefined, t225757, uint32_t(5)); })); Value u_94484 = element(t225758, 0.0); Value a2_94485 = element(t225758, 1.0); Value x_94486 = (truthy(e_94483) ? Value((-num(u_94484))) : u_94484); Value g_94487 = get(get(K2_94466, NM(186), SITE(141233)), NM(30), SITE(141234));
(void)({ Value t225760 = get(K2_94466, NM(186), SITE(141235)); ({ const double t225759 = (num(g_94487) * num(a2_94485)); set(t225760, NM(30), Value(t225759), SITE(141236)); t225759; }); });
(void)({ const Value t225761 = get(K2_94466, NM(186), SITE(141237)); invoke(t225761, NM(35), SITE(141238), nullptr, uint32_t(0)); });
(void)({ const Value t225762 = get(K2_94466, NM(186), SITE(141239)); ({ const Value t225763[] = {Value(0.0), Value(({ double t225764 = (-f15746(x_94486)); (t225764 * num(get(P15_94469, NM(302), SITE(141240)))); }))}; invoke(t225762, NM(187), SITE(141241), t225763, uint32_t(2)); }); });
(void)({ const Value t225765 = K2_94466; ({ const Value t225766[] = {add(get(i_94467, NM(103), SITE(141242)), x_94486), get(i_94467, NM(522), SITE(141243)), ({ Obj* t225767 = object(5); copyInto(t225767, ({ const Value t225768 = K2_94466; ({ const Value t225769[] = {add(s2_94472, Value(e_94483))}; invoke(t225768, NM(578), SITE(141244), t225769, uint32_t(1)); }); })); t225767->put(NM(588), TX(13721)); t225767->put(NM(258), TX(13721)); t225767->put(NM(370), Value((truthy(e_94483) ? (-1.0) : 1.0))); t225767->put(NM(784), Value(((num(u_94484) / 0.72) * M_PI))); Value{t225767}; })}; invoke(t225765, NM(579), SITE(141245), t225766, uint32_t(3)); }); });
(void)({ const Value t225770 = get(K2_94466, NM(186), SITE(141246)); invoke(t225770, NM(40), SITE(141247), nullptr, uint32_t(0)); });
(void)({ const Value t225771 = g_94487; set(get(K2_94466, NM(186), SITE(141248)), NM(30), t225771, SITE(141249)); t225771; });
}
} }
if (less(({ const Value t225772[] = {K2_94466}; call(G.eve3_3928, undefined, t225772, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t225773(listed({Value((-9.0)), Value(9.0)})); t225773.next();) { Value x_94488 = t225773.now();
{
(void)({ const Value t225774[] = {K2_94466, P15_94469, x_94488, Value((f15746(x_94488) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3941, undefined, t225774, uint32_t(7)); });
}
}
}
(void)({ const Value t225775[] = {K2_94466, P15_94469, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94472}; call(G.steam_3977, undefined, t225775, uint32_t(8)); });
return undefined;
}
// band5 126206
Value w15765(const Call& c) { (void)c;     Value K2_94622 = c[0]; Value a2_94623 = c[1]; Value b_94624 = c[2]; Value z_94625 = c[3]; Value h0_94626 = c[4]; Value h1_94627 = c[5]; Value col_94628 = c[6]; 
const Value t226087 = K2_94622; needObject(t226087); Value c2_94629 = get(t226087, NM(186), SITE(141394)); Value PX_94630 = get(t226087, NM(523), SITE(141395)); Value PY_94631 = get(t226087, NM(524), SITE(141396)); Value world_94632 = get(t226087, NM(515), SITE(141397));
(void)({ const Value t226088 = c2_94629; invoke(t226088, NM(119), SITE(141398), nullptr, uint32_t(0)); });
{ Value X_94633 = a2_94623;
for (; less(X_94633, b_94624, 2); (void)(X_94633 = add(X_94633, Value(10.0)))) {
(void)({ const Value t226090 = c2_94629; ({ const Value t226091[] = {({ const Value t226092[] = {X_94633, z_94625}; call(PX_94630, undefined, t226092, uint32_t(2)); }), ({ const Value t226093[] = {add(({ const Value t226094 = world_94632; ({ const Value t226095[] = {X_94633}; invoke(t226094, NM(42), SITE(141399), t226095, uint32_t(1)); }); }), h1_94627), z_94625}; call(PY_94631, undefined, t226093, uint32_t(2)); })}; invoke(t226090, NM(276), SITE(141400), t226091, uint32_t(2)); }); });
} }
(void)({ const Value t226096 = c2_94629; ({ const Value t226097[] = {({ const Value t226098[] = {b_94624, z_94625}; call(PX_94630, undefined, t226098, uint32_t(2)); }), ({ const Value t226099[] = {add(({ const Value t226100 = world_94632; ({ const Value t226101[] = {b_94624}; invoke(t226100, NM(42), SITE(141401), t226101, uint32_t(1)); }); }), h1_94627), z_94625}; call(PY_94631, undefined, t226099, uint32_t(2)); })}; invoke(t226096, NM(276), SITE(141402), t226097, uint32_t(2)); }); });
{ Value X_94634 = b_94624;
for (; less(X_94634, a2_94623, 3); (void)(X_94634 = Value((num(X_94634) - 10.0)))) {
(void)({ const Value t226103 = c2_94629; ({ const Value t226104[] = {({ const Value t226105[] = {X_94634, z_94625}; call(PX_94630, undefined, t226105, uint32_t(2)); }), ({ const Value t226106[] = {add(({ const Value t226107 = world_94632; ({ const Value t226108[] = {X_94634}; invoke(t226107, NM(42), SITE(141403), t226108, uint32_t(1)); }); }), h0_94626), z_94625}; call(PY_94631, undefined, t226106, uint32_t(2)); })}; invoke(t226103, NM(276), SITE(141404), t226104, uint32_t(2)); }); });
} }
(void)({ const Value t226109 = c2_94629; ({ const Value t226110[] = {({ const Value t226111[] = {a2_94623, z_94625}; call(PX_94630, undefined, t226111, uint32_t(2)); }), ({ const Value t226112[] = {add(({ const Value t226113 = world_94632; ({ const Value t226114[] = {a2_94623}; invoke(t226113, NM(42), SITE(141405), t226114, uint32_t(1)); }); }), h0_94626), z_94625}; call(PY_94631, undefined, t226112, uint32_t(2)); })}; invoke(t226109, NM(276), SITE(141406), t226110, uint32_t(2)); }); });
(void)({ const Value t226115 = c2_94629; invoke(t226115, NM(277), SITE(141407), nullptr, uint32_t(0)); });
(void)({ const Value t226116 = col_94628; set(c2_94629, NM(27), t226116, SITE(141408)); t226116; });
(void)({ const Value t226117 = c2_94629; invoke(t226117, NM(204), SITE(141409), nullptr, uint32_t(0)); });
return undefined;
}
// function 127609
Value w15909(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95511 = c.fn->held_()[0]; const Value b_95512 = c.fn->held_()[1];  Value __95513 = c[0]; Value e_95514 = c[1]; 
return listed({listed({({ const Value t228623[] = {a2_95511, b_95512, Value((num(add(e_95514, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228623, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t228624[] = {a2_95511, b_95512, Value((num(add(e_95514, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228624, uint32_t(3)); }), Value(2.0)})});
}
// function 129279
Value w16061(const Call& c) { (void)c;   const Value faces3_96134 = c.fn->held_()[0];  Value g_96143 = c[0]; Value i_96144 = c[1]; 
if (truthy(get(g_96143, NM(1970), SITE(143616)))) {
(void)({ const Value t229766 = get(g_96143, NM(1970), SITE(143617)); put(faces3_96134, i_96144, t229766); t229766; });
}
return undefined;
}
// A_ 130071
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96256 = c[0]; Value K2_96257 = c[1]; 
return ({ const Value t229901 = K2_96257; Value t229900 = get(t229901, NM(1510), SITE(143740)); if (t229900.none()) { t229900 = ({ const Value t229902 = sc_96256; ({ const Value t229903[] = {({ const Value t229904[] = {(less(get(K2_96257, NM(1413), SITE(143745)), Value(0.01), 1) ? ({ const Value t229905[] = {get(K2_96257, NM(186), SITE(143742)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96257, NM(1413), SITE(143743))}; call(G.mixc7_4214, undefined, t229905, uint32_t(3)); }) : get(K2_96257, NM(186), SITE(143744))), get(K2_96257, NM(259), SITE(143746))}; call(G.dim6_4215, undefined, t229904, uint32_t(2)); })}; invoke(t229902, NM(512), SITE(143747), t229903, uint32_t(1)); }); }); set(t229901, NM(1510), t229900, SITE(143741)); } t229900; });
}
// function 134379
Value w16397(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value q2_98177 = c[0]; 
return ({ const Value t233560 = K2_98132; ({ const Value t233561[] = {q2_98177, Value(6.6), Value(3.2), Value(2.0)}; invoke(t233560, NM(3428), SITE(145607), t233561, uint32_t(4)); }); });
}
// ridge7 135341
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value sd_98362 = c[0]; Value k_98363 = c[1]; Value x_98364 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t234050[] = {sd_98362, k_98363, x_98364}; call(G.noise_269, undefined, t234050, uint32_t(3)); })))));
}
// over20 135714
Value w16453(const Call& c) { Globals& G = *now_; (void)c;     Value w_98416 = c[0]; Value i_98417 = c[1]; 
Value R6_98418 = (truthy(({ const Value t234097[] = {w_98416, i_98417}; call(G.inIndia_1251, undefined, t234097, uint32_t(2)); })) ? G.FLAT2_4465 : ({ const Value t234096 = ({ Value t234095 = G.ROOFS5_4464; element(t234095, get(get(w_98416, NM(104), SITE(145937)), NM(80), SITE(145938))); }); truthy(t234096) ? t234096 : G.FLAT2_4465; }));
return ({ Value t234098 = get(get(w_98416, NM(104), SITE(145939)), NM(80), SITE(145940)); bool t234099 = equal(element(R6_98418, 0.0), TX(364)); f4357(t234098, i_98417, t234099, equal(element(R6_98418, 0.0), TX(574))); });
}
// function 136400
Value w16550(const Call& c) { (void)c;     Value f3_98892 = c[0]; 
return Value(((-num(get(f3_98892, NM(768), SITE(146587)))) - 0.5));
}
// function 136402
Value w16555(const Call& c) { (void)c;     Value f3_98897 = c[0]; 
return Value((-num(get(f3_98897, NM(768), SITE(146590)))));
}
// lock 136572
Value w16591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_99118 = c[0]; Value q2_99119 = c[1]; 
const Value t235332 = k_99118; needObject(t235332); Value sc_99120 = get(t235332, NM(1254), SITE(146713)); Value L5_99121 = get(t235332, NM(207), SITE(146714)); Value F6_99122 = get(t235332, NM(514), SITE(146715)); Value pt_99123 = get(t235332, NM(3444), SITE(146716)); Value band7_99124 = get(t235332, NM(417), SITE(146717)); Value across4_99125 = get(t235332, NM(661), SITE(146718)); Value line10_99126 = get(t235332, NM(49), SITE(146719)); Value fine2_99127 = get(t235332, NM(285), SITE(146720)); Value out10_99128 = get(t235332, NM(143), SITE(146721)); Value S03_99129 = get(t235332, NM(3445), SITE(146722)); Value S110_99130 = get(t235332, NM(3446), SITE(146723)); double a2_99131 = Jmax(num(get(q2_99119, NM(60), SITE(146724))), num(S03_99129)); double b_99132 = Jmin(num(get(q2_99119, NM(129), SITE(146725))), num(S110_99130)); double H7_99133 = 6.2; Value l_99134 = ({ const Value t235333[] = {Value(a2_99131), Value(b_99132), Value((truthy(fine2_99127) ? 12.0 : 36.0))}; call(line10_99126, undefined, t235333, uint32_t(3)); }); bool glass3_99135 = equal(get(q2_99119, NM(83), SITE(146726)), TX(273)); double l0_99136 = (-8.2); Value r0_99137 = Value(function(w16592, "r0", 1, {}, 2)); Value at19_99138 = Value(function(w16593, "at19", 3, {pt_99123}, 2));
if ((b_99132 <= a2_99131)) {
return undefined;
}
(void)({ const Value t235334[] = {l_99134, Value(l0_99136), Value(H7_99133), r0_99137, Value(H7_99133), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_99124, undefined, t235334, uint32_t(7)); });
(void)({ const Value t235335[] = {l_99134, Value(function(w16594, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99124, undefined, t235335, uint32_t(7)); });
(void)({ const Value t235336[] = {l_99134, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99124, undefined, t235336, uint32_t(7)); });
(void)({ const Value t235337[] = {l_99134, Value((-6.3)), Value(0.22), Value(l0_99136), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99124, undefined, t235337, uint32_t(7)); });
(void)({ const Value t235338[] = {l_99134, Value(function(w16595, "", 1, {}, 2)), Value(0.02), Value(function(w16596, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99124, undefined, t235338, uint32_t(7)); });
(void)({ const Value t235339[] = {l_99134, Value(function(w16597, "", 1, {}, 2)), Value(0.0), Value(function(w16598, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99124, undefined, t235339, uint32_t(7)); });
(void)({ const Value t235340[] = {l_99134, Value(function(w16599, "", 1, {}, 2)), Value(0.2), r0_99137, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99124, undefined, t235340, uint32_t(7)); });
if (truthy(fine2_99127)) {
{
Value G23_99149 = get(q2_99119, NM(1718), SITE(146727));
{ double i_99150 = 0.0;
for (; ({ double t235342 = (i_99150 + 1.0); less(Value(t235342), lengthOf(G23_99149, SITE(146728)), 0); }); (i_99150 = (i_99150 + 1.0))) {
{
double x_99151 = Jmax(a2_99131, num(add(element(G23_99149, i_99150), Value(1.1)))); double y_99152 = Jmin(b_99132, (num(element(G23_99149, (i_99150 + 1.0))) - 1.1));
if (((y_99152 - x_99151) > 0.5)) {
for (Walk t235343(listed({Value(1.02), Value(1.47)})); t235343.next();) { Value h4_99153 = t235343.now();
(void)({ const Value t235344[] = {({ const Value t235345[] = {Value(x_99151), Value(y_99152), Value(12.0)}; call(line10_99126, undefined, t235345, uint32_t(3)); }), Value((-6.4)), h4_99153, Value((-6.4)), add(h4_99153, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_99124, undefined, t235344, uint32_t(7)); });
}
}
}
} }
{ Box* s2_99154 = box(Value((std::ceil((a2_99131 / 2.4)) * 2.4)));
for (bool t235346 = false;; t235346 = true) { if (t235346) { s2_99154 = box(s2_99154->v); (void)(s2_99154->v = add(s2_99154->v, Value(2.4)));
 } if (!less(s2_99154->v, Value(b_99132), 0)) break;
if (((({ Value t235347 = s2_99154->v; less(t235347, element(G23_99149, 0.0), 1); }) && ({ Value t235350 = s2_99154->v; less(t235350, ({ const Value t235348 = G23_99149; ({ const Value t235349[] = {Value((-1.0))}; invoke(t235348, NM(81), SITE(146729), t235349, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t235351 = G23_99149; ({ const Value t235352[] = {Value(function(w16600, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99154), 0)}, 2))}; invoke(t235351, NM(73), SITE(146730), t235352, uint32_t(1)); }); })))) {
(void)({ const Value t235353 = sc_99120; ({ const Value t235354[] = {L5_99121, ({ const Value t235355[] = {s2_99154->v}; call(F6_99122, undefined, t235355, uint32_t(1)); }), at19_99138, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t235353, NM(766), SITE(146731), t235354, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_99135) {
{
(void)({ const Value t235356[] = {l_99134, Value((l0_99136 - 0.06)), Value(0.0), Value((l0_99136 - 0.06)), Value(H7_99133), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99124, undefined, t235356, uint32_t(7)); });
(void)({ const Value t235357[] = {l_99134, Value(function(w16601, "", 1, {r0_99137}, 2)), Value(0.0), Value(function(w16602, "", 1, {r0_99137}, 2)), Value(H7_99133), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99124, undefined, t235357, uint32_t(7)); });
for (Walk t235358(listed({get(q2_99119, NM(60), SITE(146732)), get(q2_99119, NM(129), SITE(146733))})); t235358.next();) { Value s2_99158 = t235358.now();
if ((less(s2_99158, S03_99129, 3) && less(s2_99158, S110_99130, 0))) {
{
Value f3_99159 = ({ const Value t235359[] = {s2_99158}; call(F6_99122, undefined, t235359, uint32_t(1)); }); Value c2_99160 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t235360[] = {s2_99158, Value((-8.7)), add(f16592(f3_99159), Value(0.5)), Value(6.04), Value(7.2), c2_99160, Value(18.0)}; call(across4_99125, undefined, t235360, uint32_t(7)); });
(void)({ const Value t235361[] = {s2_99158, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_99160, Value(18.0)}; call(across4_99125, undefined, t235361, uint32_t(7)); });
(void)({ const Value t235362[] = {s2_99158, Value((num(f16592(f3_99159)) - 0.04)), add(f16592(f3_99159), Value(0.5)), Value((-0.1)), Value(6.1), c2_99160, Value(18.0)}; call(across4_99125, undefined, t235362, uint32_t(7)); });
(void)({ const Value t235363 = _Moon_98659->v; ({ const Value t235364[] = {({ const Value t235365 = _Moon_98659->v; ({ const Value t235366[] = {f3_99159}; invoke(t235365, NM(3448), SITE(146734), t235366, uint32_t(1)); }); }), Value(7.2), Value(function(w16603, "", 4, {L5_99121, pt_99123, f3_99159, c2_99160}, 2))}; invoke(t235363, NM(3450), SITE(146735), t235364, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_99165 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_99166 = (-8.55); Value ro_99167 = Value(function(w16604, "ro", 1, {}, 2)); double roof6_99168 = 7.7;
for (Walk t235367(listed({Value(lo_99166), ro_99167})); t235367.next();) { Value o_99170 = t235367.now();
{
(void)({ const Value t235368[] = {l_99134, o_99170, Value((H7_99133 - 0.1)), o_99170, Value(roof6_99168), W9_99165, Value(3.0)}; call(band7_99124, undefined, t235368, uint32_t(7)); });
(void)({ const Value t235369[] = {l_99134, o_99170, Value((-1.6)), o_99170, Value(1.75), ({ const Value t235370[] = {W9_99165, Value(0.84)}; call(G.dim12_4489, undefined, t235370, uint32_t(2)); }), Value(3.0)}; call(band7_99124, undefined, t235369, uint32_t(7)); });
for (Walk t235371(f3692(q2_99119)); t235371.next();) { Value e_99171 = t235371.now();
{
if ((less(get(e_99171, NM(481), SITE(146736)), S03_99129, 0) || less(get(e_99171, NM(481), SITE(146737)), S110_99130, 3))) {
continue;
}
double x_99172 = ({ Value t235372 = get(e_99171, NM(481), SITE(146738)); (num(t235372) - (num(get(e_99171, NM(1013), SITE(146739))) / 2.0)); });
for (Walk t235373((equal(get(e_99171, NM(152), SITE(146740)), TX(581)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_99133)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_99133)})}))); t235373.next();) { const Value t235374 = listOf(t235373.now()); Value v0_99175 = element(t235374, 0.0); Value v1_99176 = element(t235374, 1.0); Value y02_99177 = element(t235374, 2.0); Value y12_99178 = element(t235374, 3.0);
(void)({ const Value t235375[] = {listed({Value(f16605(v0_99175, x_99172, e_99171)), Value(f16605(v1_99176, x_99172, e_99171))}), o_99170, y02_99177, o_99170, y12_99178, W9_99165, Value(3.0)}; call(band7_99124, undefined, t235375, uint32_t(7)); });
}
if (truthy(({ const bool t235376 = equal(get(e_99171, NM(152), SITE(146741)), TX(581)); !t235376 ? Value(t235376) : fine2_99127; }))) {
for (Walk t235377(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t235377.next();) { const Value t235378 = listOf(t235377.now()); Value v_99179 = element(t235378, 0.0); Value i_99180 = element(t235378, 1.0);
{
Value f3_99181 = ({ const Value t235379[] = {Value(f16605(v_99179, x_99172, e_99171))}; call(F6_99122, undefined, t235379, uint32_t(1)); }); Value z_99182 = (equal(Value(kindOf(o_99170)), TX(505)) ? ({ const Value t235380[] = {f3_99181}; call(o_99170, undefined, t235380, uint32_t(1)); }) : o_99170); double n3_99183 = (less(z_99182, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_99180; undefined; });
(void)({ const Value t235381 = L5_99121; ({ const Value t235382[] = {({ const Value t235383[] = {f3_99181, z_99182, Value(1.75)}; call(pt_99123, undefined, t235383, uint32_t(3)); }), ({ const Value t235384[] = {f3_99181, add(z_99182, Value(n3_99183)), Value(1.75)}; call(pt_99123, undefined, t235384, uint32_t(3)); }), ({ const Value t235385[] = {f3_99181, add(z_99182, Value(n3_99183)), Value(4.75)}; call(pt_99123, undefined, t235385, uint32_t(3)); }), ({ const Value t235386[] = {f3_99181, z_99182, Value(4.75)}; call(pt_99123, undefined, t235386, uint32_t(3)); }), ({ const Value t235387[] = {W9_99165, Value(0.6)}; call(G.dim12_4489, undefined, t235387, uint32_t(2)); }), Value(3.0)}; invoke(t235381, NM(767), SITE(146742), t235382, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t235388[] = {l_99134, Value(lo_99166), Value(roof6_99168), ro_99167, Value(roof6_99168), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_99124, undefined, t235388, uint32_t(7)); });
for (Walk t235389(listed({get(q2_99119, NM(60), SITE(146743)), get(q2_99119, NM(129), SITE(146744))})); t235389.next();) { Value s2_99184 = t235389.now();
if ((less(s2_99184, S03_99129, 3) && less(s2_99184, S110_99130, 0))) {
{
Value f3_99185 = ({ const Value t235390[] = {s2_99184}; call(F6_99122, undefined, t235390, uint32_t(1)); });
(void)({ const Value t235391[] = {s2_99184, Value(lo_99166), f16604(f3_99185), Value(H7_99133), Value(roof6_99168), W9_99165, Value(3.0)}; call(across4_99125, undefined, t235391, uint32_t(7)); });
(void)({ const Value t235392[] = {s2_99184, Value(lo_99166), Value(l0_99136), Value((-1.0)), Value(H7_99133), W9_99165, Value(3.0)}; call(across4_99125, undefined, t235392, uint32_t(7)); });
(void)({ const Value t235393[] = {s2_99184, f16592(f3_99185), f16604(f3_99185), Value((-1.0)), Value(H7_99133), W9_99165, Value(3.0)}; call(across4_99125, undefined, t235393, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t235394 = get(q2_99119, NM(1718), SITE(146745)); ({ const Value t235395[] = {Value(function(w16606, "", 2, {S03_99129, S110_99130, F6_99122, r0_99137, L5_99121, pt_99123, Value(l0_99136), Value(H7_99133), fine2_99127, sc_99120, at19_99138, Value(glass3_99135), q2_99119}, 2))}; invoke(t235394, NM(21), SITE(146746), t235395, uint32_t(1)); }); });
return undefined;
}
// U2 136731
Value f16633(Value v_99363) { 
return listed({element(v_99363, 0.0), add(element(v_99363, 1.0), Value(1.4)), element(v_99363, 2.0)});
}
// function 136744
Value w16636(const Call& c) { (void)c;   const Value clip2_99371 = c.fn->held_()[0]; const Value side8_99375 = c.fn->held_()[1]; const Value z0_99382 = c.fn->held_()[2]; const Value k_99364 = c.fn->held_()[3];  Value f3_99383 = c[0]; 
Value z2_99384 = (truthy(clip2_99371) ? ({ const Value t235649[] = {side8_99375, get(f3_99383, NM(103), SITE(146867)), z0_99382}; call(clip2_99371, undefined, t235649, uint32_t(3)); }) : z0_99382); Value shut3_99385 = ({ const Value t235652 = clip2_99371; !truthy(t235652) ? t235652 : ({ const Value t235650 = get(get(k_99364, NM(1424), SITE(146868)), NM(2939), SITE(146869)); ({ const Value t235651[] = {Value(function(w16637, "", 1, {f3_99383}, 2))}; invoke(t235650, NM(73), SITE(146870), t235651, uint32_t(1)); }); }); });
return Value((less(side8_99375, Value(0.0), 0) ? ({ double t235653 = (30.0 - num(z2_99384)); Jmin(t235653, (truthy(shut3_99385) ? (-8.6) : (-num(get(f3_99383, NM(768), SITE(146871)))))); }) : ({ double t235654 = (num(add(get(f3_99383, NM(770), SITE(146872)), z2_99384)) - 35.6); Jmax(t235654, num((truthy(shut3_99385) ? add(get(f3_99383, NM(770), SITE(146873)), Value(1.6)) : get(f3_99383, NM(774), SITE(146874))))); })));
}
// function 137116
Value w16735(const Call& c) { (void)c;     Value d_99809 = c[0]; 
return get(d_99809, NM(488), SITE(147422));
}
// wall 138815
Value w16845(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8167;
}
// hold 138964
Value w16854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_100242 = c[0]; Value t_100243 = c[1]; Value pos_100244 = c[2]; 
double w_100245 = (0.5 + (0.5 * std::sin((num(t_100243) * 5.2)))); Value g_100246 = ({ const Value t236914[] = {Value(((-num(pos_100244)) / 1.5))}; call(G.clamp13_4553, undefined, t236914, uint32_t(1)); });
return (equal(what_100242, TX(1797)) ? made(SHAPE(2300), {listed({Value(0.25), ({ const Value t236915[] = {Value((-0.13)), Value((-0.02)), Value(w_100245)}; call(G.mix9_4554, undefined, t236915, uint32_t(3)); })}), listed({({ const Value t236916[] = {Value(0.24), Value(0.13), Value(w_100245)}; call(G.mix9_4554, undefined, t236916, uint32_t(3)); }), ({ const Value t236917[] = {Value(0.12), Value(0.36), Value(w_100245)}; call(G.mix9_4554, undefined, t236917, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_100245))}) : (equal(what_100242, TX(1129)) ? made(SHAPE(2300), {listed({({ const Value t236918[] = {Value(0.17), Value(0.31), g_100246}; call(G.mix9_4554, undefined, t236918, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236919[] = {Value(0.07), Value(0.44), g_100246}; call(G.mix9_4554, undefined, t236919, uint32_t(3)); }), ({ const Value t236920[] = {Value(0.02), Value(0.1), g_100246}; call(G.mix9_4554, undefined, t236920, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_100242, TX(2646)) ? made(SHAPE(2300), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_100242, TX(272)) ? made(SHAPE(2300), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236921[] = {Value((-0.02)), Value(0.13), Value(w_100245)}; call(G.mix9_4554, undefined, t236921, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2300), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// function 138975
Value w16857(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100253 = c.fn->held_()[0]; const Value Q6_100252 = c.fn->held_()[1]; const Value dt_100247 = c.fn->held_()[2];  Value i_100260 = c[0]; 
return ({ const Value t236956[] = {element(get(P15_100253, NM(472), SITE(148001)), i_100260), element(get(Q6_100252, NM(472), SITE(148002)), i_100260), Value(f16856(11.0, dt_100247))}; call(G.mix9_4554, undefined, t236956, uint32_t(3)); });
}
// finer 141782
Value w17021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101086 = c[0]; 
if (truthy(({ const bool t238788 = !truthy(get(get(self, NM(174), SITE(149352)), NM(1754), SITE(149353))); t238788 ? Value(t238788) : get(get(self, NM(4), SITE(149354)), NM(457), SITE(149355)); }))) {
return Value(1.0);
}
Value M7_101087 = ({ const Value t238790 = self; Value t238789 = get(t238790, NM(3497), SITE(149356)); if (!truthy(t238789)) { t238789 = construct(global(NM(653), SITE(149358)), nullptr, uint32_t(0)); set(t238790, NM(3497), t238789, SITE(149357)); } t238789; });
Value n3_101088 = ({ const Value t238791 = M7_101087; ({ const Value t238792[] = {k_101086}; invoke(t238791, NM(75), SITE(149359), t238792, uint32_t(1)); }); });
if (({ Value t238793 = n3_101088; equal(t238793, ({ 0.0; undefined; })); })) {
{
double c2_101089 = 0.0;
{ double s2_101090 = ((num(k_101086) * G.PIECE_4692) - 10.0);
for (; ({ double t238796 = s2_101090; (t238796 <= (({ Value t238795 = add(k_101086, Value(1.0)); (num(t238795) * G.PIECE_4692); }) + 10.0)); }); (void)(s2_101090 = (s2_101090 + 5.0))) {
(void)(c2_101089 = ({ double t238799 = c2_101089; Jmax(t238799, std::fabs(num(get(({ const Value t238797 = get(self, NM(174), SITE(149360)); ({ const Value t238798[] = {Value(s2_101090), G.PT4_4729}; invoke(t238797, NM(81), SITE(149361), t238798, uint32_t(2)); }); }), NM(152), SITE(149362))))); }));
} }
if (less(get(M7_101087, NM(111), SITE(149363)), Value(400.0), 1)) {
(void)({ const Value t238800 = M7_101087; invoke(t238800, NM(478), SITE(149364), nullptr, uint32_t(0)); });
}
(void)({ const Value t238801 = M7_101087; ({ const Value t238802[] = {k_101086, (n3_101088 = ({ const Value t238803[] = {Value(c2_101089)}; call(G.manyOf_4731, undefined, t238803, uint32_t(1)); }))}; invoke(t238801, NM(76), SITE(149365), t238802, uint32_t(2)); }); });
}
}
return n3_101088;
}
// foot8 143204
Value f17255(Value X_102403, Value o_102404, double dx_102405, Value dy_102406, Value F6_102372, Value land3_102378) { 
double r4_102407 = 0.0; Value h4_102408 = F6_102372;
{ double e_102409 = 0.0;
for (; (e_102409 < 3.0); (e_102409 = (e_102409 + 1.0))) {
{
(void)(h4_102408 = Value(({ double t241596 = (num(F6_102372) - 0.05); Jmin(t241596, num(({ const Value t241595[] = {add(X_102403, Value((dx_102405 * r4_102407))), add(o_102404, Value((num(dy_102406) * r4_102407)))}; call(land3_102378, undefined, t241595, uint32_t(2)); }))); })));
(void)(r4_102407 = f17249(Jmax(0.0, (num(F6_102372) - num(h4_102408)))));
}
} }
return listed({add(X_102403, Value((dx_102405 * r4_102407))), add(o_102404, Value((num(dy_102406) * r4_102407))), Value((num(h4_102408) - 0.15))});
}
// function 147091
Value w17595(const Call& c) { (void)c;     Value a2_104058 = c[0]; Value b_104059 = c[1]; 
return Value(({ Value t245482 = get(b_104059, NM(57), SITE(155619)); (num(t245482) - num(get(a2_104058, NM(57), SITE(155620)))); }));
}
// beside5 147836
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104329 = c[0]; Value s2_104330 = c[1]; Value o_104331 = c[2]; Value half6_104332 = c[3]; 
if (truthy(get(A3_104329, NM(548), SITE(156212)))) {
return Value(0.0);
}
Value q2_104333 = ({ const Value t246150 = get(A3_104329, NM(4), SITE(156213)); ({ const Value t246151[] = {s2_104330}; invoke(t246150, NM(661), SITE(156214), t246151, uint32_t(1)); }); }); double z_104334 = (30.0 - num(o_104331)); Value d_104335 = add(Value(({ double t246154 = (num(({ const Value t246152[] = {q2_104333}; call(G.nearOf_298, undefined, t246152, uint32_t(1)); })) - z_104334); Jmax(t246154, (z_104334 - num(({ const Value t246153[] = {q2_104333}; call(G.farOf_299, undefined, t246153, uint32_t(1)); })))); })), half6_104332);
return Value((less(d_104335, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t246155 = G.LIFT_4890; (t246155 * Jmin(1.0, ((num(d_104335) - 0.2) / 1.4))); }))));
}
// function 148372
Value w17668(const Call& c) { (void)c;     Box* s2_104559 = box(c[0]); 
return Value(function(w17669, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104559), 0)}, 2));
}
// gl2 149034
Value w17709(const Call& c) { (void)c;     Value A3_104787 = c[0]; 
return ((less(({ Value t247337; t247337 = ({ const Value t247338 = get(get(A3_104787, NM(537), SITE(157283)), NM(3595), SITE(157284)); if (t247338.none()) goto L247336; get(t247338, NM(3592), SITE(157285)); }); L247336: t247337; }), Value(0.02), 1) && ({ Value t247339 = get(get(get(A3_104787, NM(537), SITE(157286)), NM(3595), SITE(157287)), NM(3591), SITE(157288)); !equal(t247339, get(get(get(A3_104787, NM(537), SITE(157289)), NM(3595), SITE(157290)), NM(66), SITE(157291))); })) ? get(get(get(A3_104787, NM(537), SITE(157280)), NM(3595), SITE(157281)), NM(3591), SITE(157282)) : null);
}
// soil_ 149087
Value w17717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104797 = c[0]; Value s2_104798 = c[1]; 
const Value t247408 = listOf(({ const Value t247406 = get(self, NM(4), SITE(157362)); ({ const Value t247407[] = {s2_104798}; invoke(t247406, NM(658), SITE(157363), t247407, uint32_t(1)); }); })); Value a2_104799 = element(t247408, 0.0); Value b_104800 = element(t247408, 1.0); Value t_104801 = element(t247408, 2.0); Value RG_104802 = get(get(get(self, NM(4), SITE(157364)), NM(104), SITE(157365)), NM(649), SITE(157366));
return ({ const Value t247409 = K2_104797; ({ const Value t247410[] = {f17718(element(RG_104802, a2_104799), K2_104797), f17718(element(RG_104802, b_104800), K2_104797), t_104801}; invoke(t247409, NM(480), SITE(157367), t247410, uint32_t(3)); }); });
}
// kick 151840
Value w17973(const Call& c) { Globals& G = *now_; (void)c;     Value o_106408 = c[0]; Value u_106409 = c[1]; 
(void)({ const Value t251423[] = {o_106408, Value(G.STAND2_5056), Value(0.0), Value(14.0), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251423, uint32_t(6)); });
double b_106410 = ({ Value t251426 = ({ const Value t251424[] = {Value((num(u_106409) * 3.4))}; call(G.ease10_5039, undefined, t251424, uint32_t(1)); }); (num(t251426) * (1.0 - num(({ const Value t251425[] = {Value(((num(u_106409) * 6.0) - 2.4))}; call(G.ease10_5039, undefined, t251425, uint32_t(1)); })))); }); double f3_106411 = ({ Value t251429 = ({ const Value t251427[] = {Value(((num(u_106409) * 6.0) - 2.4))}; call(G.ease10_5039, undefined, t251427, uint32_t(1)); }); (num(t251429) * (1.0 - num(({ const Value t251428[] = {Value(((num(u_106409) * 3.0) - 2.0))}; call(G.ease10_5039, undefined, t251428, uint32_t(1)); })))); });
(void)({ const double t251430 = (((6.0 * b_106410) - (9.0 * f3_106411)) * G.D6_5033); put(o_106408, Value(1.0), Value(t251430)); t251430; });
(void)({ const double t251431 = (((-0.34) * b_106410) + (0.5 * f3_106411)); put(o_106408, Value(6.0), Value(t251431)); t251431; });
(void)({ const double t251432 = ((G.AN_5052 + (0.2 * b_106410)) + (0.2 * f3_106411)); put(o_106408, Value(7.0), Value(t251432)); t251432; });
(void)({ const double t251433 = ((((-42.0) * b_106410) + (14.0 * f3_106411)) * G.D6_5033); put(o_106408, Value(8.0), Value(t251433)); t251433; });
(void)({ const double t251434 = (0.05 + (0.22 * f3_106411)); put(o_106408, Value(9.0), Value(t251434)); t251434; });
(void)({ const double t251435 = (0.03 - (0.2 * f3_106411)); put(o_106408, Value(11.0), Value(t251435)); t251435; });
return undefined;
}
// function 152855
Value w18043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106740 = truthy(c.fn->held_()[0]);   
if (lid6_106740) {
(void)({ const double t252601 = 1.0; set(self, NM(3769), Value(t252601), SITE(161660)); t252601; });
}
(void)({ const double t252602 = Jmax(num(get(self, NM(1129), SITE(161661))), 1.0); set(self, NM(1129), Value(t252602), SITE(161662)); t252602; });
return undefined;
}
// broken 153114
Value w18061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106875 = c[0]; Value dt_106876 = c[1]; Value v_106877 = c[2]; 
Value g_106878 = get(self, NM(3464), SITE(162130)); Value x_106879 = get(self, NM(321), SITE(162131)); Value e_106880 = add(x_106879, get(get(self, NM(186), SITE(162132)), NM(2149), SITE(162133))); Value c2_106881 = get(self, NM(2210), SITE(162134));
if (truthy(get(self, NM(2073), SITE(162135)))) {
{
Value b_106883 = get(self, NM(2073), SITE(162136));
(void)({ const Value t253121 = b_106883; const Value t253123 = get(t253121, NM(174), SITE(162137)); const Value t253124 = add(t253123, dt_106876); set(t253121, NM(174), t253124, SITE(162138)); t253124; });
double s3_106884 = std::exp(({ double t253125 = (-num(get(b_106883, NM(174), SITE(162139)))); (t253125 * (equal(get(b_106883, NM(1230), SITE(162140)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106884 > 0.04)) {
{ Value n3_106885 = ({ const Value t253127 = self; ({ const Value t253128[] = {Value(0.0), Value(((equal(get(b_106883, NM(1230), SITE(162141)), Value(3.0)) ? 12.0 : 34.0) * s3_106884)), dt_106876}; invoke(t253127, NM(643), SITE(162142), t253128, uint32_t(3)); }); });
for (; truthy(({ const double t253129 = num(n3_106885); n3_106885 = Value((t253129 - 1.0)); t253129; })); ) {
(void)({ const Value t253130 = self; ({ const Value t253131[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t253133 = get(g_106878, NM(227), SITE(162143)); (num(t253133) * num(({ const Value t253132[] = {Value(0.3), Value(0.7)}; call(G.between4_4578, undefined, t253132, uint32_t(2)); }))); })), Value(({ double t253134 = (num(v_106877) * 0.8); (t253134 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t253135[] = {Value(0.6), Value(1.8)}; call(G.between4_4578, undefined, t253135, uint32_t(2)); }), ({ const Value t253136[] = {Value(1.2), Value(2.6)}; call(G.between4_4578, undefined, t253136, uint32_t(2)); }), Value((0.8 + (s3_106884 * 0.5)))}; invoke(t253130, NM(1033), SITE(162144), t253131, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106883, NM(1230), SITE(162145)), Value(1.0)) && less(v_106877, Value(2.0), 1)) && less(get(b_106883, NM(174), SITE(162146)), Value(0.15), 1)) && less(get(b_106883, NM(174), SITE(162147)), Value(2.6), 0)) && ({ Value t253137 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253137, Value(((16.0 * std::exp(((-num(get(b_106883, NM(174), SITE(162148)))) * 0.9))) * num(dt_106876))), 0); }))) {
(void)({ const Value t253138 = self; ({ const Value t253139[] = {get(G.BIT_4584, NM(3466), SITE(162149)), e_106880, Value(0.25), Value((num(v_106877) * num(({ const Value t253140[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t253140, uint32_t(2)); })))), ({ const Value t253141[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4578, undefined, t253141, uint32_t(2)); }), ({ const Value t253142[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t253142, uint32_t(2)); }), Value(0.03)}; invoke(t253138, NM(3465), SITE(162150), t253139, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2431), SITE(162151)), Value(0.0), 1) && less(v_106877, Value(0.5), 1))) {
{
(void)({ const Value t253145 = ({ const Value t253143 = self; ({ const Value t253144[] = {get(self, NM(3780), SITE(162152)), e_106880, Value((0.35 + (0.5 * num(get(self, NM(2431), SITE(162153)))))), Value(1.0)}; invoke(t253143, NM(1002), SITE(162154), t253144, uint32_t(4)); }); }); set(self, NM(3780), t253145, SITE(162155)); t253145; });
(void)({ const double t253147 = Jmax(0.0, ({ Value t253146 = get(self, NM(2431), SITE(162156)); (num(t253146) - (num(dt_106876) * 0.12)); })); set(self, NM(2431), Value(t253147), SITE(162157)); t253147; });
if ((less(get(self, NM(2431), SITE(162158)), Value(0.3), 1) && ({ Value t253148 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253148, Value((num(dt_106876) * 20.0)), 0); }))) {
(void)({ const Value t253149 = self; ({ const Value t253150[] = {Value(3.0), Value((num(e_106880) - 0.5)), Value(0.1), Value((num(v_106877) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t253149, NM(1033), SITE(162159), t253150, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(488), SITE(162160)))) {
{
Value b_106886 = get(self, NM(488), SITE(162161));
(void)({ const Value t253151 = b_106886; const Value t253153 = get(t253151, NM(174), SITE(162162)); const Value t253154 = add(t253153, dt_106876); set(t253151, NM(174), t253154, SITE(162163)); t253154; });
if ((((equal(get(b_106886, NM(1230), SITE(162164)), Value(2.0)) && !truthy(get(b_106886, NM(3792), SITE(162165)))) && less(get(b_106886, NM(174), SITE(162166)), Value(3.0), 0)) && less(v_106877, Value(1.5), 1))) {
{
double a2_106887 = (num(get(self, NM(507), SITE(162167))) * 26.0);
(void)({ const double t253155 = (0.06 + (0.1 * std::fabs(std::sin(a2_106887)))); set(b_106886, NM(8), Value(t253155), SITE(162168)); t253155; });
if ((std::sin(a2_106887) < 0.3)) {
{ Value n3_106888 = ({ const Value t253157 = self; ({ const Value t253158[] = {Value(1.0), Value(90.0), dt_106876}; invoke(t253157, NM(643), SITE(162169), t253158, uint32_t(3)); }); });
for (; truthy(({ const double t253159 = num(n3_106888); n3_106888 = Value((t253159 - 1.0)); t253159; })); ) {
(void)({ const Value t253160 = self; ({ const Value t253161[] = {add(x_106879, Value((num(get(self, NM(435), SITE(162170))) * 0.62))), Value(0.03), Value((num(v_106877) * num(({ const Value t253162[] = {Value(0.5), Value(0.9)}; call(G.between4_4578, undefined, t253162, uint32_t(2)); })))), ({ const Value t253163[] = {Value(0.5), Value(3.2)}; call(G.between4_4578, undefined, t253163, uint32_t(2)); }), ({ const Value t253164[] = {Value(0.2), Value(0.5)}; call(G.between4_4578, undefined, t253164, uint32_t(2)); })}; invoke(t253160, NM(3469), SITE(162171), t253161, uint32_t(5)); }); });
} }
}
(void)({ const Value t253167 = ({ const Value t253165 = self; ({ const Value t253166[] = {get(self, NM(163), SITE(162172)), add(x_106879, Value((num(get(self, NM(435), SITE(162173))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t253165, NM(1002), SITE(162174), t253166, uint32_t(4)); }); }); set(self, NM(163), t253167, SITE(162175)); t253167; });
}
} else {
(void)({ const double t253168 = 0.05; set(b_106886, NM(8), Value(t253168), SITE(162176)); t253168; });
}
}
}
if (less(get(self, NM(3767), SITE(162177)), Value(0.0), 1)) {
{
(void)({ const Value t253169 = self; const Value t253171 = get(t253169, NM(3767), SITE(162178)); const double t253172 = (num(t253171) - (num(dt_106876) * 0.5)); set(t253169, NM(3767), Value(t253172), SITE(162179)); t253172; });
{ Value n3_106889 = ({ const Value t253174 = self; ({ const Value t253175[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3767), SITE(162180)))))), dt_106876}; invoke(t253174, NM(643), SITE(162181), t253175, uint32_t(3)); }); });
for (; truthy(({ const double t253176 = num(n3_106889); n3_106889 = Value((t253176 - 1.0)); t253176; })); ) {
(void)({ const Value t253177 = self; ({ const Value t253178[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t253180 = add(x_106879, Value(({ Value t253179 = get(self, NM(435), SITE(162182)); (num(t253179) * (equal(get(self, NM(2009), SITE(162183)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t253180, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t253181 = (num(v_106877) * 0.7); (t253181 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t253182[] = {Value(0.1), Value(0.9)}; call(G.between4_4578, undefined, t253182, uint32_t(2)); }), ({ const Value t253183[] = {Value(1.2), Value(2.2)}; call(G.between4_4578, undefined, t253183, uint32_t(2)); }), Value(1.1)}; invoke(t253177, NM(1033), SITE(162184), t253178, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2260), SITE(162185)))) {
{
Value b_106890 = get(self, NM(2260), SITE(162186));
(void)({ const Value t253184 = b_106890; const Value t253186 = get(t253184, NM(174), SITE(162187)); const Value t253187 = add(t253186, dt_106876); set(t253184, NM(174), t253187, SITE(162188)); t253187; });
if ((less(v_106877, Value(1.5), 1) && !truthy(c2_106881))) {
{
Value wx_106891 = add(x_106879, (truthy(get(b_106890, NM(81), SITE(162191))) ? get(g_106878, NM(149), SITE(162189)) : get(g_106878, NM(148), SITE(162190))));
{ Value n3_106892 = ({ const Value t253189 = self; ({ const Value t253190[] = {Value(2.0), Value((num(({ const Value t253191[] = {Value((num(v_106877) / 25.0))}; call(G.clamp21_5037, undefined, t253191, uint32_t(1)); })) * 70.0)), dt_106876}; invoke(t253189, NM(643), SITE(162192), t253190, uint32_t(3)); }); });
for (; truthy(({ const double t253192 = num(n3_106892); n3_106892 = Value((t253192 - 1.0)); t253192; })); ) {
(void)({ const Value t253193 = self; ({ const Value t253194[] = {Value((num(wx_106891) - 0.05)), Value(0.03), Value((num(v_106877) * num(({ const Value t253195[] = {Value(0.4), Value(0.85)}; call(G.between4_4578, undefined, t253195, uint32_t(2)); })))), ({ const Value t253196[] = {Value(0.4), Value(4.0)}; call(G.between4_4578, undefined, t253196, uint32_t(2)); }), ({ const Value t253197[] = {Value(0.2), Value(0.55)}; call(G.between4_4578, undefined, t253197, uint32_t(2)); })}; invoke(t253193, NM(3469), SITE(162193), t253194, uint32_t(5)); }); });
} }
if (({ Value t253199 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253199, Value(((num(dt_106876) * num(({ const Value t253198[] = {Value((num(v_106877) / 15.0))}; call(G.clamp21_5037, undefined, t253198, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t253200 = self; ({ const Value t253201[] = {get(G.BIT_4584, NM(1274), SITE(162194)), wx_106891, Value(0.3), Value((num(v_106877) * num(({ const Value t253202[] = {Value(0.4), Value(0.9)}; call(G.between4_4578, undefined, t253202, uint32_t(2)); })))), ({ const Value t253203[] = {Value(1.0), Value(4.0)}; call(G.between4_4578, undefined, t253203, uint32_t(2)); }), ({ const Value t253204[] = {Value(0.06), Value(0.26)}; call(G.between4_4578, undefined, t253204, uint32_t(2)); }), Value(0.045)}; invoke(t253200, NM(3465), SITE(162195), t253201, uint32_t(7)); }); });
}
{ Value n3_106893 = ({ const Value t253206 = self; ({ const Value t253207[] = {Value(3.0), Value(14.0), dt_106876}; invoke(t253206, NM(643), SITE(162196), t253207, uint32_t(3)); }); });
for (; truthy(({ const double t253208 = num(n3_106893); n3_106893 = Value((t253208 - 1.0)); t253208; })); ) {
(void)({ const Value t253209 = self; ({ const Value t253210[] = {Value(0.0), wx_106891, Value(0.08), Value((num(v_106877) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t253209, NM(1033), SITE(162197), t253210, uint32_t(7)); }); });
} }
(void)({ const Value t253213 = ({ const Value t253211 = self; ({ const Value t253212[] = {get(self, NM(3779), SITE(162198)), wx_106891, Value(0.7), Value(2.0)}; invoke(t253211, NM(1002), SITE(162199), t253212, uint32_t(4)); }); }); set(self, NM(3779), t253213, SITE(162200)); t253213; });
}
}
}
}
if (less(get(self, NM(3765), SITE(162201)), Value(0.0), 3)) {
{
(void)({ const Value t253214 = self; const Value t253216 = get(t253214, NM(3765), SITE(162202)); const Value t253217 = add(t253216, dt_106876); set(t253214, NM(3765), t253217, SITE(162203)); t253217; });
double s3_106894 = std::exp(((-num(get(self, NM(3765), SITE(162204)))) * 0.3));
if (((s3_106894 > 0.08) && less(get(t_106875, NM(2543), SITE(162205)), Value(0.0), 1))) {
{ Value n3_106895 = ({ const Value t253219 = self; ({ const Value t253220[] = {Value(6.0), Value((42.0 * s3_106894)), dt_106876}; invoke(t253219, NM(643), SITE(162206), t253220, uint32_t(3)); }); });
for (; truthy(({ const double t253221 = num(n3_106895); n3_106895 = Value((t253221 - 1.0)); t253221; })); ) {
(void)({ const Value t253222 = self; ({ const Value t253223[] = {Value(3.0), Value((1.6 + s3_106894)), Value(1.1), Value(1.3)}; invoke(t253222, NM(3789), SITE(162207), t253223, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106875, NM(2710), SITE(162208)), Value(114.0), 1) && !truthy(({ const Value t253224 = G.AIR_4; ({ const Value t253225[] = {get(self, NM(532), SITE(162209))}; invoke(t253224, NM(84), SITE(162210), t253225, uint32_t(1)); }); }))) && !truthy(c2_106881))) {
{ Value n3_106896 = ({ const Value t253227 = self; ({ const Value t253228[] = {Value(6.0), Value((10.0 + ((num(get(t_106875, NM(2710), SITE(162211))) - 114.0) * 2.0))), dt_106876}; invoke(t253227, NM(643), SITE(162212), t253228, uint32_t(3)); }); });
for (; truthy(({ const double t253229 = num(n3_106896); n3_106896 = Value((t253229 - 1.0)); t253229; })); ) {
(void)({ const Value t253230 = self; ({ const Value t253231[] = {Value(1.0), add(x_106879, (({ Value t253232 = get(get(self, NM(186), SITE(162216)), NM(2149), SITE(162217)); less(t253232, Value((num(get(self, NM(435), SITE(162218))) * 0.45)), 1); }) ? Value((num(get(g_106878, NM(166), SITE(162213))) - 0.35)) : get(get(self, NM(186), SITE(162214)), NM(2149), SITE(162215)))), Value((num(get(g_106878, NM(227), SITE(162219))) * 0.55)), add(v_106877, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t253233[] = {Value(1.5), Value(3.0)}; call(G.between4_4578, undefined, t253233, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t253230, NM(1033), SITE(162220), t253231, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1129), SITE(162221)), Value(0.0), 1)) {
{
(void)({ const Value t253234 = self; const Value t253236 = get(t253234, NM(1129), SITE(162222)); const double t253237 = (num(t253236) - (num(dt_106876) * 0.3)); set(t253234, NM(1129), Value(t253237), SITE(162223)); t253237; });
{ Value n3_106897 = ({ const Value t253239 = self; ({ const Value t253240[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1129), SITE(162224)))))), dt_106876}; invoke(t253239, NM(643), SITE(162225), t253240, uint32_t(3)); }); });
for (; truthy(({ const double t253241 = num(n3_106897); n3_106897 = Value((t253241 - 1.0)); t253241; })); ) {
(void)({ const Value t253242 = self; ({ const Value t253243[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106878, NM(227), SITE(162226))) * 0.6)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t253244[] = {Value(1.5), Value(3.0)}; call(G.between4_4578, undefined, t253244, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t253242, NM(1033), SITE(162227), t253243, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3776), SITE(162228)))) {
(void)({ const Value t253246 = ({ const Value t253245 = get(t_106875, NM(1326), SITE(162229)); truthy(t253245) ? t253245 : Value(0.0); }); set(self, NM(1439), t253246, SITE(162230)); t253246; });
}
double s2_106882 = ({ const double t253250 = ({ Value t253249 = ({ const Value t253247 = get(t_106875, NM(1326), SITE(162231)); truthy(t253247) ? t253247 : Value(0.0); }); Jmin(num(t253249), ({ Value t253248 = get(self, NM(1439), SITE(162232)); (num(t253248) * (1.0 - num(get(self, NM(3776), SITE(162233))))); })); }); set(self, NM(1326), Value(t253250), SITE(162234)); t253250; });
if ((s2_106882 > 0.02)) {
{
{ Value n3_106898 = ({ const Value t253252 = self; ({ const Value t253253[] = {Value(7.0), Value((8.0 + (34.0 * s2_106882))), dt_106876}; invoke(t253252, NM(643), SITE(162235), t253253, uint32_t(3)); }); });
for (; truthy(({ const double t253254 = num(n3_106898); n3_106898 = Value((t253254 - 1.0)); t253254; })); ) {
(void)({ const Value t253255 = self; ({ const Value t253256[] = {Value(2.0), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106882))))), Value((num(get(g_106878, NM(227), SITE(162236))) * (0.5 + (0.4 * s2_106882)))), Value(({ double t253257 = (num(v_106877) * 0.6); (t253257 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t253258[] = {Value(1.6), Value(3.2)}; call(G.between4_4578, undefined, t253258, uint32_t(2)); }), ({ const Value t253259[] = {Value(1.6), Value(3.0)}; call(G.between4_4578, undefined, t253259, uint32_t(2)); }), Value((0.7 + s2_106882))}; invoke(t253255, NM(1033), SITE(162237), t253256, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(945), SITE(162238))) && less(v_106877, Value(0.5), 0)) && less(get(t_106875, NM(1913), SITE(162239)), Value(4.0), 3))) {
(void)({ const Value t253260 = self; ({ const Value t253261[] = {x_106879}; invoke(t253260, NM(3799), SITE(162240), t253261, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t253267 = ({ const bool t253262 = less(get(self, NM(3776), SITE(162241)), Value(0.9), 1); !t253262 ? Value(t253262) : get(self, NM(945), SITE(162242)); }); !truthy(t253267) ? t253267 : Value(less(({ const Value t253263 = self; const Value t253265 = get(t253263, NM(3775), SITE(162243)); const Value t253266 = add(t253265, dt_106876); set(t253263, NM(3775), t253266, SITE(162244)); t253266; }), Value(14.0), 0)); }))) {
{ Value n3_106899 = ({ const Value t253269 = self; ({ const Value t253270[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3775), SITE(162245)))) / 4.5)))), dt_106876}; invoke(t253269, NM(643), SITE(162246), t253270, uint32_t(3)); }); });
for (; truthy(({ const double t253271 = num(n3_106899); n3_106899 = Value((t253271 - 1.0)); t253271; })); ) {
(void)({ const Value t253272 = self; ({ const Value t253273[] = {Value(1.0), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106878, NM(227), SITE(162247))) * 0.6)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t253274[] = {Value(0.8), Value(1.6)}; call(G.between4_4578, undefined, t253274, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t253272, NM(1033), SITE(162248), t253273, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 153908
Value w18098(const Call& c) { (void)c;   const Value n3_107260 = c.fn->held_()[0]; const Value x_107244 = c.fn->held_()[1]; const Value ox_107245 = c.fn->held_()[2]; const Value k_107247 = c.fn->held_()[3]; const Value y_107246 = c.fn->held_()[4];  Value p_107274 = c[0]; Value i_107275 = c[1]; 
return ({ const Value t254262 = ({ const Value t254259 = i_107275; !truthy(t254259) ? t254259 : Value(less(i_107275, Value((num(n3_107260) - 1.0)), 0)); }); !truthy(t254262) ? t254262 : ({ const Value t254260 = x_107244; ({ const Value t254261[] = {add(ox_107245, Value((num(element(p_107274, 0.0)) * num(k_107247)))), Value((num(y_107246) - ((num(element(p_107274, 1.0)) - 0.012) * num(k_107247))))}; invoke(t254260, NM(276), SITE(163217), t254261, uint32_t(2)); }); }); });
}
// over_ 154515
Value w18139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107555 = c[0]; Value L5_107556 = c[1]; 
Value m3_107557 = get(self, NM(302), SITE(164020)); Value C7_107558 = get(self, NM(186), SITE(164021)); double x12_107559 = (num(get(C7_107558, NM(85), SITE(164022))) / 2.0); double hc_107560 = (num(get(C7_107558, NM(140), SITE(164023))) * 0.42); double R22_107561 = (({ double t255170 = Jpow(num(get(C7_107558, NM(85), SITE(164024))), 2.0); (t255170 + Jpow(num(get(C7_107558, NM(140), SITE(164025))), 2.0)); }) / 12.0); Value box11_107562 = listed({listed({Value((-x12_107559)), Value(0.25)}), listed({get(C7_107558, NM(148), SITE(164026)), Value(0.0)}), listed({get(C7_107558, NM(149), SITE(164027)), Value(0.0)}), listed({Value(x12_107559), Value(0.3)}), listed({Value(((-x12_107559) * 0.72)), Value((num(get(C7_107558, NM(140), SITE(164028))) * 0.72))}), listed({Value(((-x12_107559) * 0.25)), get(C7_107558, NM(140), SITE(164029))}), listed({Value((x12_107559 * 0.2)), get(C7_107558, NM(140), SITE(164030))}), listed({Value((x12_107559 * 0.8)), Value((num(get(C7_107558, NM(140), SITE(164031))) * 0.62))})}); double S44_107563 = std::sin(num(get(m3_107557, NM(804), SITE(164032)))); double K2_107564 = std::cos(num(get(m3_107557, NM(804), SITE(164033))));
double low9_107565 = 1000000000.0; double at19_107566 = 0.0;
for (Walk t255171(box11_107562); t255171.next();) { const Value t255172 = listOf(t255171.now()); Value a2_107570 = element(t255172, 0.0); Value b_107571 = element(t255172, 1.0);
{
double y_107572 = ({ double t255173 = (num(a2_107570) * S44_107563); (t255173 + (num(b_107571) * K2_107564)); });
if ((y_107572 < low9_107565)) {
{
(void)(low9_107565 = y_107572);
(void)(at19_107566 = ({ double t255174 = (num(a2_107570) * K2_107564); (t255174 - (num(b_107571) * S44_107563)); }));
}
}
}
}
double cx_107567 = ((-hc_107560) * S44_107563); double d_107568 = (cx_107567 - at19_107566); Value was_107569 = get(self, NM(191), SITE(164034));
(void)({ const double t255175 = (-low9_107565); set(self, NM(898), Value(t255175), SITE(164035)); t255175; });
(void)({ const Value t255176 = m3_107557; const Value t255178 = get(t255176, NM(3839), SITE(164036)); const Value t255179 = add(t255178, Value(((((-G.G17_5115) * d_107568) / ((R22_107561 + (d_107568 * d_107568)) + ((hc_107560 * hc_107560) * 0.5))) * num(h4_107555)))); set(t255176, NM(3839), t255179, SITE(164037)); t255179; });
if ((!truthy(get(self, NM(1009), SITE(164038))) && less(get(m3_107557, NM(804), SITE(164039)), Value(1.35), 0))) {
(void)({ const Value t255180 = m3_107557; const Value t255182 = get(t255180, NM(3839), SITE(164040)); const Value t255183 = add(t255182, Value((6.5 * num(h4_107555)))); set(t255180, NM(3839), t255183, SITE(164041)); t255183; });
}
if ((!equal(was_107569, ({ 0.0; undefined; })) && (std::fabs((at19_107566 - num(was_107569))) > 0.5))) {
{
(void)({ const Value t255184 = m3_107557; const Value t255186 = get(t255184, NM(3839), SITE(164042)); const double t255187 = (num(t255186) * 0.52); set(t255184, NM(3839), Value(t255187), SITE(164043)); t255187; });
if (less(get(m3_107557, NM(804), SITE(164044)), Value(1.2), 1)) {
{
(void)({ const double t255188 = 1.0; set(self, NM(1009), Value(t255188), SITE(164045)); t255188; });
{ double i_107573 = 0.0;
for (; (i_107573 < 6.0); (i_107573 = (i_107573 + 1.0))) {
(void)({ const Value t255190 = L5_107556; ({ const Value t255191[] = {Value(5.0), ({ Value t255192 = get(m3_107557, NM(7), SITE(164046)); add(t255192, Value(at19_107566)); }), Value(0.05), Value((num(get(m3_107557, NM(2877), SITE(164047))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t255190, NM(1033), SITE(164048), t255191, uint32_t(7)); }); });
} }
{ double i_107574 = 0.0;
for (; (i_107574 < 5.0); (i_107574 = (i_107574 + 1.0))) {
(void)({ const Value t255194 = L5_107556; ({ const Value t255195[] = {((i_107574 < 3.0) ? get(G.BIT_4584, NM(3462), SITE(164049)) : get(G.BIT_4584, NM(228), SITE(164050))), ({ Value t255196 = get(m3_107557, NM(7), SITE(164051)); add(t255196, Value(at19_107566)); }), Value(0.3), Value(({ Value t255198 = get(m3_107557, NM(2877), SITE(164052)); (num(t255198) * (0.4 + (0.5 * num(({ const Value t255197[] = {Value(i_107574)}; call(G.rand_5116, undefined, t255197, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t255199[] = {Value((i_107574 + 3.0))}; call(G.rand_5116, undefined, t255199, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t255200[] = {Value(i_107574)}; call(G.rand_5116, undefined, t255200, uint32_t(1)); }))))), Value(0.04)}; invoke(t255194, NM(3465), SITE(164053), t255195, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t255201 = at19_107566; set(self, NM(191), Value(t255201), SITE(164054)); t255201; });
(void)({ const Value t255202 = m3_107557; const Value t255204 = get(t255202, NM(804), SITE(164055)); const Value t255205 = add(t255204, Value((num(get(m3_107557, NM(3839), SITE(164056))) * num(h4_107555)))); set(t255202, NM(804), t255205, SITE(164057)); t255205; });
(void)({ const Value t255206 = m3_107557; const Value t255208 = get(t255206, NM(3839), SITE(164058)); const double t255209 = (num(t255208) * (1.0 - (0.6 * num(h4_107555)))); set(t255206, NM(3839), Value(t255209), SITE(164059)); t255209; });
(void)({ const double t255212 = Jmax(0.0, ({ Value t255211 = get(m3_107557, NM(2877), SITE(164060)); (num(t255211) - (({ double t255210 = (truthy(get(self, NM(1009), SITE(164061))) ? 0.42 : 0.05); (t255210 * G.G17_5115); }) * num(h4_107555))); })); set(m3_107557, NM(2877), Value(t255212), SITE(164062)); t255212; });
(void)({ const Value t255213 = m3_107557; const Value t255215 = get(t255213, NM(7), SITE(164063)); const Value t255216 = add(t255215, Value((num(get(m3_107557, NM(2877), SITE(164064))) * num(h4_107555)))); set(t255213, NM(7), t255216, SITE(164065)); t255216; });
return undefined;
}
// pour 155161
Value w18199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107964 = c[0]; 
Value A3_107965 = get(self, NM(1510), SITE(164754)); Value K2_107966 = get(A3_107965, NM(1204), SITE(164755)); Value L5_107967 = ({ Value t255975; t255975 = ({ const Value t255976 = K2_107966; if (t255976.none()) goto L255974; get(t255976, NM(207), SITE(164756)); }); L255974: t255975; });
double k_107968 = 0.0;
if (truthy(({ const bool t255980 = less(({ Value t255978; t255978 = ({ const Value t255979 = L5_107967; if (t255979.none()) goto L255977; get(t255979, NM(65), SITE(164757)); }); L255977: t255978; }), Value(0.25), 1); !t255980 ? Value(t255980) : get(A3_107965, NM(1823), SITE(164758)); }))) {
{
Value f3_107969 = get(A3_107965, NM(1823), SITE(164759)); Value n3_107970 = ({ const Value t255981[] = {Value(((num(get(L5_107967, NM(65), SITE(164760))) - 0.25) / 0.4))}; call(G.clamp23_5125, undefined, t255981, uint32_t(1)); });
for (Walk t255982(({ const Value t255983 = get(A3_107965, NM(701), SITE(164761)); truthy(t255983) ? t255983 : Value(array()); })); t255982.next();) { Value l_107971 = t255982.now();
{
double d_107972 = ({ double t255986 = ({ Value t255984 = element(l_107971, 0.0); (num(t255984) * num(element(f3_107969, 0.0))); }); (t255986 + ({ Value t255985 = element(l_107971, 2.0); (num(t255985) * num(element(f3_107969, 2.0))); })); }); double e_107973 = ({ Value t255987 = element(l_107971, 0.0); Jhypot(num(t255987), num(element(l_107971, 2.0))); }); double h4_107974 = Jmax(1.0, num(element(l_107971, 1.0)));
if (((d_107972 < (-6.0)) || (e_107973 > 60.0))) {
continue;
}
Value in__107975 = ({ const Value t255988[] = {Value((((d_107972 / h4_107974) - 1.5) / 1.2))}; call(G.clamp23_5125, undefined, t255988, uint32_t(1)); }); double side8_107976 = (num(({ const Value t255989[] = {Value((1.0 - (std::fabs(d_107972) / 7.0)))}; call(G.clamp23_5125, undefined, t255989, uint32_t(1)); })) * 0.35);
(void)(k_107968 = ({ double t255990 = k_107968; (t255990 + (((num(element(l_107971, 3.0)) * Jmax(num(in__107975), side8_107976)) * 120.0) / (((e_107973 * e_107973) + (h4_107974 * h4_107974)) + 60.0))); }));
}
}
if (!truthy(get(K2_107966, NM(528), SITE(164762)))) {
{
for (Walk t255991(get(get(A3_107965, NM(1195), SITE(164763)), NM(117), SITE(164764))); t255991.next();) { Value q2_107977 = t255991.now();
if (((((equal(get(q2_107977, NM(126), SITE(164765)), Value(0.0)) && less(({ Value t255993; t255993 = ({ const Value t255994 = get(q2_107977, NM(171), SITE(164766)); if (t255994.none()) goto L255992; get(t255994, NM(370), SITE(164767)); }); L255992: t255993; }), Value(0.0), 0)) && less(get(q2_107977, NM(489), SITE(164768)), Value(0.1), 1)) && less(get(q2_107977, NM(473), SITE(164769)), Value(1.0), 1)) && less(get(q2_107977, NM(473), SITE(164770)), Value(70.0), 0))) {
(void)(k_107968 = ({ double t255998 = k_107968; (t255998 + ({ double t255997 = ({ double t255995 = (0.5 * num(get(q2_107977, NM(489), SITE(164771)))); (t255995 * (1.0 - (num(get(q2_107977, NM(473), SITE(164772))) / 70.0))); }); (t255997 * num(({ const Value t255996[] = {Value((num(get(q2_107977, NM(473), SITE(164773))) / 6.0))}; call(G.clamp23_5125, undefined, t255996, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107968 = (num(n3_107970) * Jmin(1.0, k_107968)));
}
}
return ({ const Value t256004 = ({ Value t256003 = ({ const Value t255999 = get(self, NM(2321), SITE(164774)); truthy(t255999) ? t255999 : Value(0.0); }); add(t256003, Value(({ double t256002 = ({ double t256001 = k_107968; (t256001 - num(({ const Value t256000 = get(self, NM(2321), SITE(164775)); truthy(t256000) ? t256000 : Value(0.0); }))); }); (t256002 * Jmin(1.0, (num(dt_107964) * 14.0))); }))); }); set(self, NM(2321), t256004, SITE(164776)); t256004; });
}
// paint 155443
Value w18232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108113 = c[0]; Value rival_108114 = c[1]; Value dt_108115 = c[2]; 
if (truthy(({ const bool t256516 = !truthy(get(self, NM(1603), SITE(165323))); !t256516 ? Value(t256516) : ({ const Value t256511 = get(get(self, NM(103), SITE(165324)), NM(721), SITE(165325)); ({ const Value t256512[] = {({ const Value t256513 = G.TICK_248; invoke(t256513, NM(81), SITE(165326), nullptr, uint32_t(0)); }), ({ const Value t256515 = get(t_108113, NM(1527), SITE(165327)); !t256515.none() ? t256515 : Value((num(({ const Value t256514 = get(t_108113, NM(1992), SITE(165328)); truthy(t256514) ? t256514 : Value(0.0); })) / 3.6)); })}; invoke(t256511, NM(655), SITE(165329), t256512, uint32_t(2)); }); }); }))) {
(void)({ const Value t256517 = get(self, NM(103), SITE(165330)); invoke(t256517, NM(1961), SITE(165331), nullptr, uint32_t(0)); });
}
{
Value A3_108167 = get(self, NM(732), SITE(165332)); Value B14_108168 = get(get(global(NM(5), SITE(165333)), NM(6), SITE(165334)), NM(18), SITE(165335));
(void)({ const Value t256518 = G.EYE_113; const Value t256520 = get(t256518, NM(36), SITE(165336)); const Value t256521 = add(t256520, Value(((truthy(({ const Value t256528 = A3_108167; !truthy(t256528) ? t256528 : Value(!truthy(({ const Value t256526 = B14_108168; ({ const Value t256527[] = {TX(2647)}; invoke(t256526, NM(2097), SITE(165339), t256527, uint32_t(1)); }); }))); })) ? ({ Value t256525 = ({ const Value t256522[] = {Value((((num(({ Value t256524 = ({ Value t256523 = element(A3_108167, 0.0); add(t256523, element(A3_108167, 1.0)); }); add(t256524, element(A3_108167, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp24_5133, undefined, t256522, uint32_t(1)); }); (num(t256525) - num(get(G.EYE_113, NM(36), SITE(165337)))); }) : (-num(get(G.EYE_113, NM(36), SITE(165338))))) * 0.06))); set(t256518, NM(36), t256521, SITE(165340)); t256521; });
Value on15_108169 = ({ const Value t256529 = B14_108168; ({ const Value t256530[] = {TX(290)}; invoke(t256529, NM(2097), SITE(165341), t256530, uint32_t(1)); }); });
if ((truthy(on15_108169) ? less(get(G.EYE_113, NM(36), SITE(165342)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(165343)), Value(0.65), 1))) {
(void)({ const Value t256531 = B14_108168; ({ const Value t256532[] = {TX(290), Value(!truthy(on15_108169))}; invoke(t256531, NM(19), SITE(165344), t256532, uint32_t(2)); }); });
}
}
Value x_108116 = ({ const Value t256533 = get(self, NM(103), SITE(165345)); invoke(t256533, NM(1293), SITE(165346), nullptr, uint32_t(0)); });
if ((!truthy(x_108116) || !truthy(get(self, NM(1565), SITE(165347))))) {
return undefined;
}
const Value t256534 = get(self, NM(103), SITE(165348)); needObject(t256534); Value w_108117 = get(t256534, NM(4), SITE(165349)); Value h4_108118 = get(t256534, NM(140), SITE(165350)); Value hh_108119 = add(h4_108118, get(get(self, NM(103), SITE(165351)), NM(394), SITE(165352))); Value FIN_108120 = get(get(self, NM(1565), SITE(165353)), NM(1853), SITE(165354)); Value end2_108121 = add(FIN_108120, get(get(self, NM(1565), SITE(165355)), NM(2024), SITE(165356))); Value pos_108122 = ({ const Value t256535 = get(t_108113, NM(1912), SITE(165357)); truthy(t256535) ? t256535 : Value(0.0); }); Value f3_108123 = ({ const Value t256536 = self; invoke(t256536, NM(386), SITE(165358), nullptr, uint32_t(0)); }); Value wide4_108124 = get(f3_108123, NM(62), SITE(165359)); Value menus_108125 = ({ const Value t256541 = ({ const Value t256537 = get(get(global(NM(5), SITE(165360)), NM(6), SITE(165361)), NM(18), SITE(165362)); ({ const Value t256538[] = {TX(5354)}; invoke(t256537, NM(2097), SITE(165363), t256538, uint32_t(1)); }); }); truthy(t256541) ? t256541 : Value(!truthy(({ const Value t256539 = get(get(global(NM(5), SITE(165364)), NM(6), SITE(165365)), NM(18), SITE(165366)); ({ const Value t256540[] = {TX(5196)}; invoke(t256539, NM(2097), SITE(165367), t256540, uint32_t(1)); }); }))); }); bool over25_108126 = (!truthy(wide4_108124) && less(get(f3_108123, NM(13), SITE(165368)), Value(0.0), 1)); double mapH_108127 = (truthy(wide4_108124) ? 48.0 : (truthy(({ const Value t256543 = get(G.HUD_71, NM(474), SITE(165369)); !truthy(t256543) ? t256543 : Value(!truthy(({ const Value t256542 = get(G.HUD_71, NM(147), SITE(165370)); !truthy(t256542) ? t256542 : Value(less(global(NM(10), SITE(165371)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_108126 ? 50.0 : Jmin(58.0, (num(h4_108118) * 0.34))))); Value menu_108128 = ({ const Value t256544 = wide4_108124; !truthy(t256544) ? t256544 : menus_108125; }); Value veil4_108129 = ({ const Value t256548 = (({ Value t256547 = get(self, NM(1067), SITE(165374)); equal(t256547, ({ 0.0; undefined; })); }) ? Value(num(menus_108125)) : ({ Value t256546 = get(self, NM(1067), SITE(165372)); add(t256546, Value(({ double t256545 = (num(menus_108125) - num(get(self, NM(1067), SITE(165373)))); (t256545 * Jmin(1.0, (num(dt_108115) * 6.0))); }))); })); set(self, NM(1067), t256548, SITE(165375)); t256548; }); Value roof6_108130 = ({ const Value t256553 = ({ const Value t256550 = ({ const bool t256549 = over25_108126; !t256549 ? Value(t256549) : Value(mapH_108127); }); !truthy(t256550) ? t256550 : Value(!truthy(get(f3_108123, NM(260), SITE(165376)))); }); !truthy(t256553) ? t256553 : ({ const Value t256551 = get(get(global(NM(5), SITE(165377)), NM(6), SITE(165378)), NM(18), SITE(165379)); ({ const Value t256552[] = {TX(5117)}; invoke(t256551, NM(2097), SITE(165380), t256552, uint32_t(1)); }); }); }); double crown3_108131 = (over25_108126 ? ({ Value t256554 = get(f3_108123, NM(13), SITE(165381)); (num(t256554) - num((truthy(roof6_108130) ? add(get(f3_108123, NM(1502), SITE(165382)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_108132 = ({ const Value t256561 = ({ const Value t256556 = ({ const Value t256555 = wide4_108124; !truthy(t256555) ? t256555 : Value(!truthy(get(f3_108123, NM(58), SITE(165383)))); }); !truthy(t256556) ? t256556 : get(self, NM(1850), SITE(165384)); }); !truthy(t256561) ? t256561 : Value(equal(({ Value t256558; t256558 = get(({ const Value t256559 = self; const Value t256560 = get(t256559, NM(3876), SITE(165385)); if (t256560.none()) goto L256557; call(t256560, t256559, nullptr, uint32_t(0)); }), NM(1464), SITE(165386)); L256557: t256558; }), Value(0.0))); }); Value map_108133 = Value(function(w18233, "map", 0, {roof6_108130, Value(over25_108126), Value(mapH_108127), h4_108118, Value(crown3_108131), menu_108128, wide4_108124, t_108113, x_108116, w_108117, f3_108123, rival_108114, end2_108121, FIN_108120, side8_108132, self}, 2));
if ((!truthy(wide4_108124) && !over25_108126)) {
(void)call(map_108133, undefined, nullptr, uint32_t(0));
}
Value top3_108134 = (truthy(wide4_108124) ? Value(4.0) : (over25_108126 ? add(get(f3_108123, NM(13), SITE(165387)), Value((truthy(mapH_108127) ? 68.0 : 16.0))) : Value((mapH_108127 + 10.0)))); double high4_108135 = (over25_108126 ? 0.0 : (num(top3_108134) - 4.0)); double H7_108136 = (num(h4_108118) - num(top3_108134)); Value tall2_108137 = ({ const Value t256562 = wide4_108124; truthy(t256562) ? t256562 : Value((H7_108136 > 230.0)); }); Value sky3_108138 = (truthy(wide4_108124) ? get(f3_108123, NM(13), SITE(165388)) : (over25_108126 ? Value(((crown3_108131 + mapH_108127) + 8.0)) : top3_108134)); double k0_108139 = ({ Value t256565 = (truthy(wide4_108124) ? ({ const Value t256563[] = {Value((num(w_108117) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp24_5133, undefined, t256563, uint32_t(3)); }) : Value((truthy(tall2_108137) ? 17.0 : (less(w_108117, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t256565), (((H7_108136 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t256564 = G.ART2_708; element(t256564, get(self, NM(83), SITE(165389))); }), NM(42), SITE(165390)))))); }); Value sc_108140 = get(self, NM(2217), SITE(165391)); bool on14_108141 = less(get(sc_108140, NM(677), SITE(165392)), Value(0.0), 1);
(void)({ const Value t256566 = sc_108140; ({ const Value t256567[] = {t_108113, dt_108115, pos_108122}; invoke(t256566, NM(655), SITE(165393), t256567, uint32_t(3)); }); });
Value cam_108142 = ({ const Value t256568 = self; ({ const Value t256569[] = {({ const Value t256570 = sc_108140; invoke(t256570, NM(1530), SITE(165394), nullptr, uint32_t(0)); }), t_108113, dt_108115, w_108117, Value(k0_108139)}; invoke(t256568, NM(3877), SITE(165395), t256569, uint32_t(5)); }); }); Value mo_108143 = get(self, NM(1460), SITE(165396)); Value a2_108144 = ({ Value t256571 = G.ART2_708; element(t256571, get(self, NM(83), SITE(165397))); }); Value at19_108145 = (on14_108141 ? get(cam_108142, NM(81), SITE(165398)) : Value(0.36)); bool quiet4_108146 = ((std::fabs((num(get(cam_108142, NM(1461), SITE(165399))) - 1.0)) < 0.02) && less(get(t_108113, NM(1913), SITE(165400)), Value(4.0), 0));
(void)({ const Value t256572 = mo_108143; ({ const Value t256573[] = {t_108113, dt_108115, made(SHAPE(2507), {at19_108145, Value(Jmin(0.3, ((num(lengthOf(a2_108144, SITE(165401))) * k0_108139) / num(w_108117)))), Value(0.08), get(element(get(a2_108144, NM(236), SITE(165402)), 0.0), NM(61), SITE(165403)), Value(0.1)})}; invoke(t256572, NM(655), SITE(165404), t256573, uint32_t(3)); }); });
Value hold4_108147 = ({ const Value t256574 = mo_108143; ({ const Value t256575[] = {(truthy(({ const Value t256577 = ({ const Value t256576 = rival_108114; !truthy(t256576) ? t256576 : Value(less(get(t_108113, NM(1913), SITE(165406)), Value(2.0), 3)); }); !truthy(t256577) ? t256577 : Value(quiet4_108146); })) ? Value((num(get(rival_108114, NM(1912), SITE(165405))) - num(pos_108122))) : null), Value(k0_108139), w_108117, at19_108145, lengthOf(a2_108144, SITE(165407)), dt_108115}; invoke(t256574, NM(99), SITE(165408), t256575, uint32_t(6)); }); }); double near14_108148 = (truthy(wide4_108124) ? (num(h4_108118) * num(get(f3_108123, NM(433), SITE(165409)))) : ({ Value t256581 = add(top3_108134, Value(({ double t256578 = (H7_108136 - num(get(f3_108123, NM(434), SITE(165410)))); (t256578 * (less(get(G.HUD_71, NM(474), SITE(165411)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t256582 = ((less(get(f3_108123, NM(159), SITE(165413)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(165414)))) ? Value((num(get(f3_108123, NM(159), SITE(165412))) - 16.0)) : h4_108118); Jmin(Jmin(num(t256581), num(t256582)), num(((((over25_108126 && !truthy(get(self, NM(1850), SITE(165417)))) && less(get(G.HUD_71, NM(474), SITE(165418)), Value(3.0), 0)) && !truthy(({ const Value t256579 = get(get(global(NM(5), SITE(165419)), NM(6), SITE(165420)), NM(18), SITE(165421)); ({ const Value t256580[] = {TX(1952)}; invoke(t256579, NM(2097), SITE(165422), t256580, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(474), SITE(165416))) ? ((num(h4_108118) - num(get(f3_108123, NM(434), SITE(165415)))) - 40.0) : (num(h4_108118) - 40.0))) : h4_108118))); })); bool flat22_108149 = ((over25_108126 && !truthy(get(self, NM(1850), SITE(165423)))) && !truthy(get(G.HUD_71, NM(474), SITE(165424)))); double room9_108150 = ({ double t256583 = (near14_108148 - num(sky3_108138)); (t256583 - (less(global(NM(10), SITE(165425)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_108151 = (flat22_108149 ? (((room9_108150 - 25.0) > ((num(get(a2_108144, NM(42), SITE(165428))) * k0_108139) * 0.8)) ? ((room9_108150 - 25.0) / num(get(a2_108144, NM(42), SITE(165426)))) : Jmax(8.0, ((room9_108150 - 2.0) / num(get(a2_108144, NM(42), SITE(165427)))))) : 99.0); double k_108152 = ({ double t256585 = ({ double t256584 = (k0_108139 * num(get(cam_108142, NM(1461), SITE(165429)))); Jmin(Jmin(most2_108151, t256584), Jmax(k0_108139, ((H7_108136 * 0.86) / Jmax(1.0, num(get(cam_108142, NM(226), SITE(165430))))))); }); (t256585 * (truthy(get(mo_108143, NM(220), SITE(165432))) ? (Jmin(1.0, num(get(mo_108143, NM(57), SITE(165431)))) * num(hold4_108147)) : 1.0)); }); double eye5_108153 = ({ double t256589 = (on14_108141 ? ({ Value t256586 = get(cam_108142, NM(3758), SITE(165433)); (num(t256586) - ((num(get(cam_108142, NM(81), SITE(165434))) * num(w_108117)) / k_108152)); }) : (num(pos_108122) - ((num(w_108117) * 0.36) / k_108152))); (t256589 - num((truthy(get(mo_108143, NM(220), SITE(165436))) ? ({ const Value t256587 = mo_108143; ({ const Value t256588[] = {w_108117, Value(k_108152)}; invoke(t256587, NM(1462), SITE(165435), t256588, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_108154 = Value(function(w18236, "X", 1, {Value(eye5_108153), Value(k_108152)}, 2)); bool beside8_108155 = ({ const bool t256590 = (flat22_108149 && ((room9_108150 - 25.0) <= ((num(get(a2_108144, NM(42), SITE(165437))) * k0_108139) * 0.8))); set(self, NM(432), Value(t256590), SITE(165438)); t256590; }); Value lane3_108156 = listed({Value((near14_108148 - (beside8_108155 ? Jmin((H7_108136 * 0.46), 32.0) : (truthy(tall2_108137) ? Jmin((H7_108136 * 0.46), (4.7 * k0_108139)) : (H7_108136 * 0.46))))), Value(near14_108148)});
(void)({ const double t256591 = (flat22_108149 ? (less(global(NM(10), SITE(165439)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(898), Value(t256591), SITE(165440)); t256591; });
(void)({ const Value t256592 = listed({Value(f18236(Value((num(pos_108122) - num(lengthOf(a2_108144, SITE(165441))))), eye5_108153, k_108152)), Value((near14_108148 - (num(get(a2_108144, NM(42), SITE(165442))) * k_108152))), Value(f18236(pos_108122, eye5_108153, k_108152)), Value(near14_108148)}); set(self, NM(1892), t256592, SITE(165443)); t256592; });
bool help_108157 = ((less(get(self, NM(1583), SITE(165444)), Value(0.0), 1) && less(get(t_108113, NM(1913), SITE(165445)), Value(2.0), 2)) && less(pos_108122, Value(30.0), 0));
if (help_108157) {
(void)({ const Value t256593 = get(self, NM(1924), SITE(165446)); ({ const Value t256594[] = {dt_108115, pos_108122, ({ const Value t256595 = get(t_108113, NM(1913), SITE(165447)); truthy(t256595) ? t256595 : Value(0.0); })}; invoke(t256593, NM(655), SITE(165448), t256594, uint32_t(3)); }); });
}
{
double to2_108196 = ((less(get(t_108113, NM(1913), SITE(165449)), Value(2.0), 0) && less(pos_108122, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_108197 = ({ const Value t256596 = get(self, NM(1064), SITE(165450)); !t256596.none() ? t256596 : Value(to2_108196); });
(void)({ const Value t256598 = add(o_108197, ({ const Value t256597[] = {Value((to2_108196 - num(o_108197))), Value(((-num(dt_108115)) * 1.1)), Value((num(dt_108115) * 0.6))}; call(G.clamp24_5133, undefined, t256597, uint32_t(3)); })); set(self, NM(1064), t256598, SITE(165451)); t256598; });
}
Value ve_108158 = (truthy(({ Value t256600; t256600 = ({ const Value t256601 = get(self, NM(3869), SITE(165453)); if (t256601.none()) goto L256599; get(t256601, NM(504), SITE(165454)); }); L256599: t256600; })) ? get(self, NM(3869), SITE(165452)) : null); Value cheer_108159 = ({ const Value t256602 = self; ({ const Value t256603[] = {t_108113, dt_108115}; invoke(t256602, NM(2297), SITE(165455), t256603, uint32_t(2)); }); });
if (truthy(ve_108158)) {
(void)({ const Value t256604 = cheer_108159; set(ve_108158, NM(403), t256604, SITE(165456)); t256604; });
}
Value flat12_108160 = Value(function(w18237, "flat12", 0, {x_108116, dt_108115, mo_108143, Value(k_108152), Value(high4_108135), w_108117, hh_108119, lane3_108156, ve_108158, t_108113, top3_108134, Value(eye5_108153), Value(on14_108141), cam_108142, Value(k0_108139), FIN_108120, X_108154, end2_108121, sky3_108138, wide4_108124, h4_108118, f3_108123, Value(H7_108136), rival_108114, pos_108122, sc_108140, Value(help_108157), a2_108144, self}, 2));
Value ride6_108161 = ({ const Value t256605 = self; ({ const Value t256606[] = {ve_108158, FIN_108120, end2_108121}; invoke(t256605, NM(656), SITE(165457), t256606, uint32_t(3)); }); });
if (!truthy(ride6_108161)) {
{
(void)call(flat12_108160, undefined, nullptr, uint32_t(0));
(void)({ const Value t256612 = (truthy(({ Value t256609; t256609 = ({ const Value t256611 = ({ const Value t256610 = ve_108158; if (t256610.none()) goto L256608; get(t256610, NM(1204), SITE(165460)); }); if (t256611.none()) goto L256608; get(t256611, NM(207), SITE(165461)); }); L256608: t256609; })) ? ({ const Value t256607[] = {get(get(ve_108158, NM(1204), SITE(165458)), NM(207), SITE(165459))}; call(G.within_349, undefined, t256607, uint32_t(1)); }) : null); set(self, NM(732), t256612, SITE(165462)); t256612; });
}
} else {
{
Value R6_108226 = get(self, NM(329), SITE(165463)); Value g_108227 = ({ const Value t256617 = ({ Value t256614; t256614 = ({ const Value t256615 = self; const Value t256616 = get(t256615, NM(3876), SITE(165464)); if (t256616.none()) goto L256613; call(t256616, t256615, nullptr, uint32_t(0)); }); L256613: t256614; }); truthy(t256617) ? t256617 : Value(object()); }); Value c2_108228 = get(sc_108140, NM(1930), SITE(165465)); Value v_108229 = ({ const Value t256619 = get(t_108113, NM(1527), SITE(165466)); !t256619.none() ? t256619 : Value((num(({ const Value t256618 = get(t_108113, NM(1992), SITE(165467)); truthy(t256618) ? t256618 : Value(0.0); })) / 3.6)); }); Value coat3_108230 = ({ const Value t256624 = rival_108114; !truthy(t256624) ? t256624 : ({ const Value t256621 = rival_108114; Value t256620 = get(t256621, NM(1232), SITE(165468)); if (!truthy(t256620)) { t256620 = ({ const Value t256622[] = {get(rival_108114, NM(83), SITE(165470)), ({ const Value t256623[] = {get(rival_108114, NM(91), SITE(165471))}; call(G.idOf_384, undefined, t256623, uint32_t(1)); })}; call(G.other_387, undefined, t256622, uint32_t(2)); }); set(t256621, NM(1232), t256620, SITE(165469)); } t256620; }); });
(void)({ const Value t256625 = get(ve_108158, NM(507), SITE(165472)); set(R6_108226, NM(507), t256625, SITE(165473)); t256625; });
Value hurt_108231 = ({ const Value t256626 = self; ({ const Value t256627[] = {t_108113, rival_108114, dt_108115, get(R6_108226, NM(103), SITE(165474))}; invoke(t256626, NM(705), SITE(165475), t256627, uint32_t(4)); }); }); Value W9_108232 = (truthy(({ const Value t256632 = ({ const Value t256628 = get(sc_108140, NM(2210), SITE(165477)); !truthy(t256628) ? t256628 : get(sc_108140, NM(677), SITE(165478)); }); truthy(t256632) ? t256632 : ({ Value t256630; t256630 = ({ const Value t256631 = get(self, NM(1572), SITE(165479)); if (t256631.none()) goto L256629; get(t256631, NM(459), SITE(165480)); }); L256629: t256630; }); })) ? get(self, NM(1572), SITE(165476)) : null);
(void)({ const Value t256634 = (truthy(W9_108232) ? ({ const Value t256633 = get(W9_108232, NM(159), SITE(165481)); truthy(t256633) ? t256633 : Value(less(pos_108122, Value(0.0), 0)); }) : Value((less(get(sc_108140, NM(677), SITE(165482)), Value(0.0), 1) && (less(lengthOf(get(sc_108140, NM(200), SITE(165483)), SITE(165484)), Value(0.0), 1) || !!truthy(get(sc_108140, NM(2270), SITE(165485))))))); set(R6_108226, NM(143), t256634, SITE(165486)); t256634; });
if (truthy(({ const Value t256635 = rival_108114; !truthy(t256635) ? t256635 : Value(less(dt_108115, Value(0.0), 1)); }))) {
{
Value o_108240 = ({ const Value t256637 = self; Value t256636 = get(t256637, NM(3875), SITE(165487)); if (!truthy(t256636)) { t256636 = made(SHAPE(2508), {get(rival_108114, NM(1912), SITE(165489)), Value(0.0)}); set(t256637, NM(3875), t256636, SITE(165488)); } t256636; });
if ((std::fabs(({ Value t256638 = get(rival_108114, NM(1912), SITE(165490)); (num(t256638) - num(get(o_108240, NM(124), SITE(165491)))); })) > 30.0)) {
(void)({ const double t256639 = 0.0; set(o_108240, NM(296), Value(t256639), SITE(165492)); t256639; });
} else {
(void)({ const Value t256640 = o_108240; const Value t256642 = get(t256640, NM(296), SITE(165493)); const Value t256643 = add(t256642, Value(({ double t256646 = ({ double t256645 = (({ Value t256644 = get(rival_108114, NM(1912), SITE(165494)); (num(t256644) - num(get(o_108240, NM(124), SITE(165495)))); }) / num(dt_108115)); (t256645 - num(get(o_108240, NM(296), SITE(165496)))); }); (t256646 * Jmin(1.0, (num(dt_108115) * 8.0))); }))); set(t256640, NM(296), t256643, SITE(165497)); t256643; });
}
(void)({ const double t256649 = ((({ Value t256648 = get(o_108240, NM(296), SITE(165498)); less(t256648, Value((num(({ const Value t256647 = get(o_108240, NM(4), SITE(165499)); !t256647.none() ? t256647 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_108114, NM(1912), SITE(165500)), FIN_108120, 1)) ? 1.0 : 0.0); set(self, NM(3878), Value(t256649), SITE(165501)); t256649; });
(void)({ const Value t256650 = get(o_108240, NM(296), SITE(165502)); set(o_108240, NM(4), t256650, SITE(165503)); t256650; });
(void)({ const Value t256651 = get(rival_108114, NM(1912), SITE(165504)); set(o_108240, NM(124), t256651, SITE(165505)); t256651; });
}
}
Value dead2_108233 = ({ const Value t256652 = W9_108232; !truthy(t256652) ? t256652 : Value(less(get(get(W9_108232, NM(124), SITE(165506)), NM(1991), SITE(165507)), Value(0.12), 1)); }); Value st6_108234 = made(SHAPE(2509), {({ double t256654 = ({ Value t256653 = add(get(R6_108226, NM(103), SITE(165508)), pos_108122); (num(t256653) - (num(lengthOf(a2_108144, SITE(165509))) / 2.0)); }); add(Value(t256654), (truthy(W9_108232) ? get(get(W9_108232, NM(124), SITE(165510)), NM(615), SITE(165511)) : Value(0.0))); }), v_108229, get(ve_108158, NM(507), SITE(165512)), get(get(self, NM(3870), SITE(165513)), NM(633), SITE(165514)), get(self, NM(83), SITE(165515)), lengthOf(a2_108144, SITE(165516)), Value((({ Value t256655 = get(t_108113, NM(449), SITE(165517)); equal(t256655, ({ 0.0; undefined; })); }) || less(get(t_108113, NM(449), SITE(165518)), Value(0.0), 1))), ({ const Value t256656 = sc_108140; ({ const Value t256657[] = {t_108113, get(R6_108226, NM(103), SITE(165519)), ({ const Value t256661 = ({ Value t256659; t256659 = get(({ const Value t256660 = get(ride6_108161, NM(1510), SITE(165520)); if (t256660.none()) goto L256658; get(t256660, NM(1195), SITE(165521)); }), NM(271), SITE(165522)); L256658: t256659; }); truthy(t256661) ? t256661 : Value(0.0); })}; invoke(t256656, NM(184), SITE(165523), t256657, uint32_t(3)); }); }), mo_108143, ({ const Value t256662 = get(sc_108140, NM(197), SITE(165524)); !truthy(t256662) ? t256662 : made(SHAPE(2510), {(truthy(dead2_108233) ? Value(0.0) : get(get(sc_108140, NM(197), SITE(165525)), NM(433), SITE(165526))), (truthy(dead2_108233) ? Value(0.0) : get(get(sc_108140, NM(197), SITE(165527)), NM(227), SITE(165528))), get(get(sc_108140, NM(197), SITE(165529)), NM(392), SITE(165530)), get(get(sc_108140, NM(197), SITE(165531)), NM(158), SITE(165532))}); }), made(SHAPE(2511), {get(ve_108158, NM(234), SITE(165533)), ({ const Value t256663 = get(t_108113, NM(1913), SITE(165534)); truthy(t256663) ? t256663 : Value(0.0); }), ({ const Value t256664 = get(t_108113, NM(500), SITE(165535)); truthy(t256664) ? t256664 : Value(0.0); }), ({ const Value t256665 = get(t_108113, NM(1911), SITE(165536)); truthy(t256665) ? t256665 : Value(0.0); }), get(self, NM(1895), SITE(165537)), cheer_108159, pos_108122, (help_108157 ? get(self, NM(1924), SITE(165538)) : null), (truthy(({ const Value t256666 = c2_108228; !truthy(t256666) ? t256666 : Value(!truthy(get(c2_108228, NM(2053), SITE(165539)))); })) ? c2_108228 : null), ({ const Value t256671 = rival_108114; !truthy(t256671) ? t256671 : made(SHAPE(2512), {get(rival_108114, NM(1572), SITE(165540)), get(rival_108114, NM(83), SITE(165541)), coat3_108230, get(rival_108114, NM(1912), SITE(165542)), ({ const Value t256670 = ({ Value t256668; t256668 = ({ const Value t256669 = get(self, NM(3875), SITE(165543)); if (t256669.none()) goto L256667; get(t256669, NM(296), SITE(165544)); }); L256667: t256668; }); truthy(t256670) ? t256670 : Value(0.0); }), get(self, NM(3878), SITE(165545))}); })})});
double B14_108235 = (H7_108136 + 4.0); double was_108236 = (less(w_108117, Value(B14_108235), 1) ? (B14_108235 * 0.86) : (num(w_108117) * 0.76)); double lens0_108237 = Jmin((was_108236 * 1.25), (num(w_108117) * 0.76)); Value far8_108238 = made(SHAPE(2513), {Value(lens0_108237), Value((1.0 - (((((less(w_108117, Value(B14_108235), 1) ? 0.64 : 0.6) * B14_108235) * lens0_108237) / was_108236) / num(h4_108118))))});
if ((less(get(f3_108123, NM(159), SITE(165546)), Value(200.0), 1) && !truthy(get(g_108227, NM(1464), SITE(165547))))) {
{
double low9_108241 = ((num(get(f3_108123, NM(159), SITE(165548))) - 6.0) - high4_108135);
(void)({ const double t256672 = Jmin((lens0_108237 * 0.92), (low9_108241 * 0.5)); set(far8_108238, NM(3866), Value(t256672), SITE(165549)); t256672; });
(void)({ const double t256675 = ({ double t256674 = (low9_108241 - ({ Value t256673 = get(far8_108238, NM(3866), SITE(165550)); (num(t256673) * G.TYRE2_5139); })); (t256674 / (num(h4_108118) - high4_108135)); }); set(far8_108238, NM(506), Value(t256675), SITE(165551)); t256675; });
}
} else {
if (!truthy(get(g_108227, NM(1464), SITE(165552)))) {
{
double box11_108242 = (num(h4_108118) - high4_108135); double low9_108243 = ((box11_108242 - num(get(f3_108123, NM(434), SITE(165553)))) - Jmax(22.0, (box11_108242 * 0.07)));
(void)({ const double t256676 = Jmin(num(get(far8_108238, NM(3866), SITE(165554))), (low9_108243 * 0.56)); set(far8_108238, NM(3866), Value(t256676), SITE(165555)); t256676; });
(void)({ const double t256679 = ({ Value t256678 = get(far8_108238, NM(506), SITE(165556)); Jmin(num(t256678), ((low9_108243 - ({ Value t256677 = get(far8_108238, NM(3866), SITE(165557)); (num(t256677) * G.TYRE2_5139); })) / box11_108242)); }); set(far8_108238, NM(506), Value(t256679), SITE(165558)); t256679; });
}
}
}
(void)({ const Value t256680 = x_108116; invoke(t256680, NM(35), SITE(165559), nullptr, uint32_t(0)); });
(void)({ const Value t256681 = x_108116; invoke(t256681, NM(119), SITE(165560), nullptr, uint32_t(0)); });
(void)({ const Value t256682 = x_108116; ({ const Value t256683[] = {Value(0.0), Value(high4_108135), w_108117, Value((num(hh_108119) - high4_108135))}; invoke(t256682, NM(120), SITE(165561), t256683, uint32_t(4)); }); });
(void)({ const Value t256684 = x_108116; invoke(t256684, NM(121), SITE(165562), nullptr, uint32_t(0)); });
Value lit33_108239 = ({ const Value t256685 = ride6_108161; ({ const Value t256686[] = {x_108116, made(SHAPE(2514), {Value(0.0), Value(high4_108135), w_108117, Value((num(h4_108118) - high4_108135)), get(get(self, NM(103), SITE(165563)), NM(394), SITE(165564))}), st6_108234, ({ Obj* t256687 = object(16); copyInto(t256687, (over25_108126 ? far8_108238 : Value(object()))); t256687->put(NM(434), get(f3_108123, NM(434), SITE(165565))); t256687->put(NM(191), Value(({ double t256691 = (((equal(get(g_108227, NM(1464), SITE(165567)), Value(2.0)) && less(get(G.HUD_71, NM(474), SITE(165568)), Value(3.0), 0)) && less(get(f3_108123, NM(159), SITE(165569)), Value(200.0), 1)) ? ((num(h4_108118) - num(get(f3_108123, NM(159), SITE(165566)))) + 14.0) : 0.0); Jmax(t256691, num(({ Value t256690 = add(Value(6.0), get(f3_108123, NM(434), SITE(165570))); add(t256690, (equal(get(g_108227, NM(1464), SITE(165574)), Value(2.0)) ? ({ const Value t256689 = ({ const Value t256688[] = {Value(1.0)}; call(G.stoop_70, undefined, t256688, uint32_t(1)); }); truthy(t256689) ? t256689 : Value(((over25_108126 && (equal(get(G.HUD_71, NM(474), SITE(165572)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(165573)), Value(2.0)))) ? (less(global(NM(10), SITE(165571)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t256687->put(NM(710), Value((over25_108126 && less(get(G.HUD_71, NM(474), SITE(165575)), Value(2.0), 1)))); t256687->put(NM(1572), (on14_108141 ? get(self, NM(1572), SITE(165576)) : null)); t256687->put(NM(2241), hurt_108231); t256687->put(NM(1464), ({ const Value t256692 = get(g_108227, NM(1464), SITE(165577)); truthy(t256692) ? t256692 : Value(0.0); })); t256687->put(NM(174), t_108113); t256687->put(NM(2444), get(self, NM(1146), SITE(165578))); t256687->put(NM(450), Value(({ Value t256695 = ({ const Value t256693[] = {({ const Value t256694 = get(self, NM(1064), SITE(165579)); truthy(t256694) ? t256694 : Value(0.0); })}; call(G.ease12_5135, undefined, t256693, uint32_t(1)); }); (num(t256695) * (truthy(wide4_108124) ? 0.4 : 1.0)); }))); t256687->put(NM(62), wide4_108124); t256687->put(NM(654), Value(1.0)); t256687->put(NM(175), Value(function(w18240, "floor", 0, {f3_108123}, 2))); t256687->put(NM(260), get(f3_108123, NM(260), SITE(165580))); t256687->put(NM(66), Value((truthy(({ const Value t256697 = ({ const Value t256696 = get(sc_108140, NM(197), SITE(165581)); !truthy(t256696) ? t256696 : Value(!truthy(dead2_108233)); }); !truthy(t256697) ? t256697 : Value((less(get(get(sc_108140, NM(197), SITE(165582)), NM(433), SITE(165583)), Value(0.3), 1) || less(get(get(sc_108140, NM(197), SITE(165584)), NM(227), SITE(165585)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t256687->put(NM(2450), get(self, NM(2450), SITE(165586))); Value{t256687}; }), flat12_108160}; invoke(t256685, NM(451), SITE(165587), t256686, uint32_t(5)); }); });
if (truthy(({ Value t256699; t256699 = ({ const Value t256700 = lit33_108239; if (t256700.none()) goto L256698; get(t256700, NM(189), SITE(165588)); }); L256698: t256699; }))) {
(void)({ const Value t256702 = ({ const Value t256701[] = {get(lit33_108239, NM(189), SITE(165589))}; call(G.within_349, undefined, t256701, uint32_t(1)); }); set(self, NM(732), t256702, SITE(165590)); t256702; });
}
if (less(get(self, NM(2450), SITE(165591)), Value(0.01), 1)) {
(void)({ const Value t256703 = self; const Value t256705 = get(t256703, NM(2450), SITE(165592)); const double t256706 = (num(t256705) * (1.0 - (num(dt_108115) * 3.0))); set(t256703, NM(2450), Value(t256706), SITE(165593)); t256706; });
}
if (truthy(({ const Value t256720 = ({ const Value t256712 = ({ const Value t256711 = ({ const Value t256710 = ({ const Value t256709 = get(ride6_108161, NM(2642), SITE(165594)); !truthy(t256709) ? t256709 : ({ const bool t256708 = !truthy(get(G.HUD_71, NM(474), SITE(165595))); t256708 ? Value(t256708) : ({ const Value t256707 = get(G.HUD_71, NM(147), SITE(165596)); !truthy(t256707) ? t256707 : Value((mapH_108127 > 0.0)); }); }); }); !truthy(t256710) ? t256710 : rival_108114; }); !truthy(t256711) ? t256711 : Value((std::fabs((num(get(rival_108114, NM(1912), SITE(165597))) - num(pos_108122))) > 25.0)); }); !truthy(t256712) ? t256712 : Value(less(get(t_108113, NM(1913), SITE(165598)), Value(3.0), 0)); }); !truthy(t256720) ? t256720 : Value(!truthy(({ const Value t256719 = ({ const bool t256715 = !truthy(wide4_108124); !t256715 ? Value(t256715) : ({ const Value t256713 = get(get(global(NM(5), SITE(165599)), NM(6), SITE(165600)), NM(18), SITE(165601)); ({ const Value t256714[] = {TX(5117)}; invoke(t256713, NM(2097), SITE(165602), t256714, uint32_t(1)); }); }); }); !truthy(t256719) ? t256719 : Value(({ Value t256718 = add(sky3_108138, Value(26.0)); less(t256718, ({ const Value t256716 = ride6_108161; ({ const Value t256717[] = {Value(0.0), Value((num(w_108117) * 0.5))}; invoke(t256716, NM(1960), SITE(165603), t256717, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t256722 = ({ const Value t256721[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t256721, uint32_t(2)); }); set(x_108116, NM(26), t256722, SITE(165604)); t256722; });
Value s2_108244 = glue({get(rival_108114, NM(91), SITE(165605)), TX(67), ({ const Value t256723 = Value(std::fabs((num(get(rival_108114, NM(1912), SITE(165606))) - num(pos_108122)))); ({ const Value t256724[] = {Value(0.0)}; invoke(t256723, NM(437), SITE(165607), t256724, uint32_t(1)); }); }), TX(14092), (less(get(rival_108114, NM(1912), SITE(165608)), pos_108122, 0) ? TX(2907) : TX(2904))});
(void)({ const Value t256725 = ve_108158; ({ const Value t256726[] = {x_108116, s2_108244, add(get(f3_108123, NM(3879), SITE(165609)), Value(8.0)), add(sky3_108138, Value((truthy(wide4_108124) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(165610))}; invoke(t256725, NM(39), SITE(165611), t256726, uint32_t(5)); }); });
}
}
(void)({ const Value t256727 = x_108116; invoke(t256727, NM(40), SITE(165612), nullptr, uint32_t(0)); });
}
}
{
Value c2_108245 = ({ const Value t256729 = self; Value t256728 = get(t256729, NM(1078), SITE(165613)); if (!truthy(t256728)) { t256728 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t256729, NM(1078), t256728, SITE(165614)); } t256728; }); Value K2_108246 = ({ Value t256731; t256731 = ({ const Value t256732 = ve_108158; if (t256732.none()) goto L256730; get(t256732, NM(1204), SITE(165615)); }); L256730: t256731; }); Value B14_108247 = made(SHAPE(2514), {Value(0.0), Value(high4_108135), w_108117, Value((num(h4_108118) - high4_108135)), get(get(self, NM(103), SITE(165616)), NM(394), SITE(165617))});
if (less(({ const Value t256733 = c2_108245; ({ const Value t256734[] = {({ const Value t256739 = ({ const Value t256735 = get(self, NM(1850), SITE(165618)); !truthy(t256735) ? t256735 : Value(!truthy(get(get(self, NM(3870), SITE(165619)), NM(2604), SITE(165620)))); }); !truthy(t256739) ? t256739 : Value(!truthy(({ Value t256737; t256737 = ({ const Value t256738 = get(self, NM(329), SITE(165621)); if (t256738.none()) goto L256736; get(t256738, NM(143), SITE(165622)); }); L256736: t256737; }))); }), ride6_108161, ({ const Value t256741 = get(t_108113, NM(1527), SITE(165623)); !t256741.none() ? t256741 : Value((num(({ const Value t256740 = get(t_108113, NM(1992), SITE(165624)); truthy(t256740) ? t256740 : Value(0.0); })) / 3.6)); }), dt_108115}; invoke(t256733, NM(655), SITE(165625), t256734, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t256742 = c2_108245; ({ const Value t256743[] = {x_108116, B14_108247, ({ Value t256745; t256745 = ({ const Value t256746 = K2_108246; if (t256746.none()) goto L256744; get(t256746, NM(207), SITE(165626)); }); L256744: t256745; }), ({ Value t256748; t256748 = ({ const Value t256749 = ve_108158; if (t256749.none()) goto L256747; get(t256749, NM(1428), SITE(165627)); }); L256747: t256748; }), ({ const Value t256753 = ({ Value t256751; t256751 = ({ const Value t256752 = ride6_108161; if (t256752.none()) goto L256750; get(t256752, NM(506), SITE(165628)); }); L256750: t256751; }); !t256753.none() ? t256753 : Value((truthy(wide4_108124) ? 0.32 : 0.5)); })}; invoke(t256742, NM(451), SITE(165629), t256743, uint32_t(5)); }); });
}
}
bool cab3_108162 = (!!truthy(({ Value t256755; t256755 = ({ const Value t256756 = ride6_108161; if (t256756.none()) goto L256754; get(t256756, NM(2642), SITE(165630)); }); L256754: t256755; })) && equal(({ Value t256758; t256758 = get(({ const Value t256759 = self; const Value t256760 = get(t256759, NM(3876), SITE(165631)); if (t256760.none()) goto L256757; call(t256760, t256759, nullptr, uint32_t(0)); }), NM(1464), SITE(165632)); L256757: t256758; }), Value(2.0)));
if (truthy(wide4_108124)) {
{
Value q2_108248 = ({ const Value t256761 = x_108116; ({ const Value t256762[] = {Value(0.0), Value((num(h4_108118) * 0.56)), Value(0.0), h4_108118}; invoke(t256761, NM(301), SITE(165633), t256762, uint32_t(4)); }); });
(void)({ const Value t256763 = q2_108248; ({ const Value t256764[] = {Value(0.0), TX(5443)}; invoke(t256763, NM(45), SITE(165634), t256764, uint32_t(2)); }); });
(void)({ const Value t256765 = q2_108248; ({ const Value t256766[] = {Value(0.24), glue({TX(21), (cab3_108162 ? Value(0.0) : ({ Value t256767 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t256767, get(G.HUD_71, NM(474), SITE(165635))); })), TX(22)})}; invoke(t256765, NM(45), SITE(165636), t256766, uint32_t(2)); }); });
(void)({ const Value t256768 = q2_108248; ({ const Value t256769[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(474), SITE(165638)), Value(2.0), 1) ? Value(0.0) : (cab3_108162 ? Value(0.3) : ({ Value t256770 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t256770, get(G.HUD_71, NM(474), SITE(165637))); }))), TX(22)})}; invoke(t256768, NM(45), SITE(165639), t256769, uint32_t(2)); }); });
(void)({ const Value t256771 = q2_108248; set(x_108116, NM(27), t256771, SITE(165640)); t256771; });
(void)({ const Value t256772 = x_108116; ({ const Value t256773[] = {Value(0.0), Value((num(h4_108118) * 0.56)), w_108117, Value((num(h4_108118) * 0.44))}; invoke(t256772, NM(46), SITE(165641), t256773, uint32_t(4)); }); });
Value u_108249 = ({ const Value t256774 = x_108116; ({ const Value t256775[] = {Value(0.0), Value(0.0), Value(0.0), sky3_108138}; invoke(t256774, NM(301), SITE(165642), t256775, uint32_t(4)); }); });
(void)({ const Value t256776 = u_108249; ({ const Value t256777[] = {Value(0.0), TX(14093)}; invoke(t256776, NM(45), SITE(165643), t256777, uint32_t(2)); }); });
(void)({ const Value t256778 = u_108249; ({ const Value t256779[] = {Value(1.0), TX(5443)}; invoke(t256778, NM(45), SITE(165644), t256779, uint32_t(2)); }); });
(void)({ const Value t256780 = u_108249; set(x_108116, NM(27), t256780, SITE(165645)); t256780; });
(void)({ const Value t256781 = x_108116; ({ const Value t256782[] = {Value(0.0), Value(0.0), w_108117, sky3_108138}; invoke(t256781, NM(46), SITE(165646), t256782, uint32_t(4)); }); });
(void)call(map_108133, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t256783[] = {({ Value t256785; t256785 = get(({ const Value t256786 = self; const Value t256787 = get(t256786, NM(3876), SITE(165647)); if (t256787.none()) goto L256784; call(t256787, t256786, nullptr, uint32_t(0)); }), NM(1464), SITE(165648)); L256784: t256785; }), ride6_108161}; call(G.glare_101, undefined, t256783, uint32_t(2)); });
if (truthy(({ const Value t256789 = ({ const bool t256788 = over25_108126; !t256788 ? Value(t256788) : get(f3_108123, NM(434), SITE(165649)); }); !truthy(t256789) ? t256789 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t256790[] = {x_108116, w_108117, Value(({ double t256791 = ((num(h4_108118) - num(get(f3_108123, NM(434), SITE(165650)))) - 30.0); (t256791 - (60.0 * num(get(G.HUD_71, NM(1452), SITE(165651))))); })), h4_108118, Value(({ double t256792 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1452), SITE(165652))))); (t256792 * num(get(G.EYE_113, NM(36), SITE(165653)))); }))}; call(G.dusk_102, undefined, t256790, uint32_t(5)); });
}
if (over25_108126) {
{
Value q2_108250 = ({ const Value t256793 = x_108116; ({ const Value t256794[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t256795 = add(get(f3_108123, NM(13), SITE(165654)), Value(34.0)); (num(t256795) * (0.35 + (0.3 * num(veil4_108129)))); }))}; invoke(t256793, NM(301), SITE(165655), t256794, uint32_t(4)); }); });
(void)({ const Value t256796 = q2_108250; ({ const Value t256797[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_108129)))), TX(22)})}; invoke(t256796, NM(45), SITE(165656), t256797, uint32_t(2)); }); });
(void)({ const Value t256798 = q2_108250; ({ const Value t256799[] = {Value(1.0), TX(5443)}; invoke(t256798, NM(45), SITE(165657), t256799, uint32_t(2)); }); });
(void)({ const Value t256800 = q2_108250; set(x_108116, NM(27), t256800, SITE(165658)); t256800; });
(void)({ const Value t256801 = x_108116; ({ const Value t256802[] = {Value(0.0), Value(0.0), w_108117, add(get(f3_108123, NM(13), SITE(165659)), Value(34.0))}; invoke(t256801, NM(46), SITE(165660), t256802, uint32_t(4)); }); });
(void)call(map_108133, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(474), SITE(165661)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t256803 = self; ({ const Value t256804[] = {x_108116, t_108113, w_108117, h4_108118, Value(cab3_108162), ({ const Value t256807 = menus_108125; !truthy(t256807) ? t256807 : ({ const Value t256805 = get(get(global(NM(5), SITE(165662)), NM(6), SITE(165663)), NM(18), SITE(165664)); ({ const Value t256806[] = {TX(1952)}; invoke(t256805, NM(2097), SITE(165665), t256806, uint32_t(1)); }); }); })}; invoke(t256803, NM(191), SITE(165666), t256804, uint32_t(6)); }); });
}
}
}
(void)({ const Value t256808 = null; set(self, NM(2526), t256808, SITE(165667)); t256808; });
if ((less(get(t_108113, NM(1913), SITE(165668)), Value(2.0), 2) && less(pos_108122, Value(40.0), 0))) {
(void)({ const Value t256809 = self; ({ const Value t256810[] = {x_108116, add((truthy(wide4_108124) ? get(f3_108123, NM(3879), SITE(165669)) : (truthy(get(f3_108123, NM(280), SITE(165671))) ? get(f3_108123, NM(117), SITE(165670)) : Value(6.0))), Value(4.0)), Value((num(w_108117) - num((truthy(wide4_108124) ? get(f3_108123, NM(1683), SITE(165672)) : (truthy(get(f3_108123, NM(280), SITE(165674))) ? add(get(f3_108123, NM(61), SITE(165673)), Value(4.0)) : Value(12.0)))))), add(sky3_108138, Value((truthy(tall2_108137) ? 8.0 : 2.0))), Value(Jmin((H7_108136 - 6.0), (truthy(wide4_108124) ? 152.0 : (truthy(tall2_108137) ? 178.0 : 124.0)))), t_108113, rival_108114, pos_108122, w_108117, h4_108118}; invoke(t256809, NM(500), SITE(165675), t256810, uint32_t(10)); }); });
}
(void)({ const Value t256811 = self; ({ const Value t256812[] = {f3_108123, (truthy(({ const Value t256819 = ({ const Value t256815 = wide4_108124; truthy(t256815) ? t256815 : Value(less(get(t_108113, NM(1913), SITE(165678)), Value(1.0), 1)); }); truthy(t256819) ? t256819 : Value(!truthy(({ Value t256817; t256817 = ({ const Value t256818 = ride6_108161; if (t256818.none()) goto L256816; get(t256818, NM(2642), SITE(165679)); }); L256816: t256817; }))); })) ? null : ({ const Value t256813 = self; ({ const Value t256814[] = {get(ride6_108161, NM(1510), SITE(165676)), Value(high4_108135), w_108117, hh_108119}; invoke(t256813, NM(3419), SITE(165677), t256814, uint32_t(4)); }); }))}; invoke(t256811, NM(2198), SITE(165680), t256812, uint32_t(2)); }); });
Value bar4_108163 = ({ const Value t256828 = ({ const Value t256827 = ({ const Value t256824 = ({ const Value t256821 = ({ const Value t256820 = wide4_108124; !truthy(t256820) ? t256820 : Value(less(w_108117, Value(700.0), 0)); }); !truthy(t256821) ? t256821 : Value(less(get(G.HUD_71, NM(474), SITE(165681)), Value(2.0), 1)); }); !truthy(t256824) ? t256824 : ({ const Value t256822 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256823[] = {get(self, NM(532), SITE(165682))}; invoke(t256822, NM(443), SITE(165683), t256823, uint32_t(1)); }); }); }); !truthy(t256827) ? t256827 : ({ const Value t256825 = get(get(global(NM(5), SITE(165684)), NM(6), SITE(165685)), NM(18), SITE(165686)); ({ const Value t256826[] = {TX(5117)}; invoke(t256825, NM(2097), SITE(165687), t256826, uint32_t(1)); }); }); }); !truthy(t256828) ? t256828 : get(self, NM(1603), SITE(165688)); }); double Yb_108164 = (num(h4_108118) - num((truthy(get(f3_108123, NM(137), SITE(165690))) ? Value(12.0) : get(f3_108123, NM(1182), SITE(165689))))); Value Xb_108165 = (truthy(bar4_108163) ? add(({ const Value t256829 = get(self, NM(1603), SITE(165691)); ({ const Value t256830[] = {Value((num(w_108117) * 0.5)), Value((Yb_108164 - 64.0)), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165692))))), Value(Yb_108164), Value(1.0)}; invoke(t256829, NM(710), SITE(165693), t256830, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_108166 = (!truthy(wide4_108124) ? null : (truthy(({ const Value t256840 = bar4_108163; !truthy(t256840) ? t256840 : Value((((num(w_108117) - num(get(f3_108123, NM(61), SITE(165715)))) - num(Xb_108165)) > 90.0)); })) ? made(SHAPE(2515), {Xb_108165, Value(((num(w_108117) - num(get(f3_108123, NM(61), SITE(165694)))) - num(Xb_108165))), Value(Yb_108164), Value(((num(w_108117) - num(get(f3_108123, NM(61), SITE(165695)))) - num(Xb_108165)))}) : (truthy(({ const bool t256839 = less(get(G.HUD_71, NM(474), SITE(165713)), Value(2.0), 1); !t256839 ? Value(t256839) : get(f3_108123, NM(137), SITE(165714)); })) ? ({ const Value t256831 = self; ({ const Value t256832[] = {get(f3_108123, NM(117), SITE(165696)), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165697))))), Value((num(h4_108118) - 12.0)), get(f3_108123, NM(58), SITE(165698))}; invoke(t256831, NM(49), SITE(165699), t256832, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(474), SITE(165712)), Value(2.0), 1) ? made(SHAPE(2516), {Value((num(w_108117) * 0.25)), Value((num(w_108117) * 0.5)), Value((num(h4_108118) - num((truthy(get(f3_108123, NM(260), SITE(165701))) ? Value(12.0) : get(f3_108123, NM(1182), SITE(165700))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t256833 = self; ({ const Value t256834[] = {get(f3_108123, NM(117), SITE(165702)), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165703))))), Value((num(h4_108118) - num(get(f3_108123, NM(1182), SITE(165704))))), get(f3_108123, NM(58), SITE(165705))}; invoke(t256833, NM(49), SITE(165706), t256834, uint32_t(4)); }); }) : ({ const Value t256835 = self; ({ const Value t256836[] = {(truthy(side8_108132) ? Value((num(w_108117) * 0.605)) : get(f3_108123, NM(117), SITE(165707))), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165708))))), Value(({ double t256838 = (num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165709)))); (t256838 - num(({ const Value t256837 = get(self, NM(226), SITE(165710)); !t256837.none() ? t256837 : Value(34.0); }))); }))}; invoke(t256835, NM(2972), SITE(165711), t256836, uint32_t(3)); }); }))))));
{
Value T6_108251 = get(self, NM(2526), SITE(165716));
if (truthy(({ const Value t256846 = ({ const Value t256843 = ({ const Value t256841 = say6_108166; !truthy(t256841) ? t256841 : T6_108251; }); !truthy(t256843) ? t256843 : Value(({ double t256842 = (num(get(say6_108166, NM(8), SITE(165717))) - 36.0); less(Value(t256842), element(T6_108251, 3.0), 0); })); }); !truthy(t256846) ? t256846 : Value(({ Value t256845 = ({ Value t256844 = get(say6_108166, NM(7), SITE(165718)); add(t256844, get(say6_108166, NM(4), SITE(165719))); }); less(t256845, Value((num(element(T6_108251, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_108252 = (num(element(T6_108251, 0.0)) - 8.0); Value l_108253 = (truthy(({ const Value t256848 = ({ const Value t256847 = wide4_108124; !truthy(t256847) ? t256847 : Value(less(w_108117, Value(700.0), 0)); }); !truthy(t256848) ? t256848 : get(self, NM(1850), SITE(165722)); })) ? get(say6_108166, NM(7), SITE(165720)) : Value(Jmin(num(get(say6_108166, NM(7), SITE(165721))), (r4_108252 - 200.0))));
(void)(say6_108166 = made(SHAPE(2515), {l_108253, Value((r4_108252 - num(l_108253))), get(say6_108166, NM(8), SITE(165723)), Value((r4_108252 - num(l_108253)))}));
}
}
}
(void)({ Value t256849 = say6_108166; f2(t256849, get(get(self, NM(103), SITE(165724)), NM(547), SITE(165725))); });
if ((!truthy(wide4_108124) && less(get(G.HUD_71, NM(474), SITE(165726)), Value(3.0), 0))) {
{
Value in__108254 = (truthy(({ const Value t256856 = ({ const Value t256851 = get(get(global(NM(5), SITE(165728)), NM(6), SITE(165729)), NM(18), SITE(165730)); ({ const Value t256852[] = {TX(5117)}; invoke(t256851, NM(2097), SITE(165731), t256852, uint32_t(1)); }); }); !truthy(t256856) ? t256856 : ({ Value t256854; t256854 = ({ const Value t256855 = get(self, NM(1603), SITE(165732)); if (t256855.none()) goto L256853; get(t256855, NM(2642), SITE(165733)); }); L256853: t256854; }); })) ? ({ const Value t256850[] = {get(self, NM(1603), SITE(165727)), Value(0.0), w_108117}; call(G.crest_47, undefined, t256850, uint32_t(3)); }) : Value(9999.0)); double top4_108255 = (num(h4_108118) - 50.0); Value m3_108256 = get(self, NM(1892), SITE(165734));
Value T6_108257 = get(self, NM(2526), SITE(165735)); double at__108258 = (less(in__108254, Value(9000.0), 0) ? (truthy(({ const Value t256865 = ({ const Value t256862 = ({ const Value t256859 = ({ const Value t256857 = T6_108257; !truthy(t256857) ? t256857 : Value(!truthy(get(G.HUD_71, NM(474), SITE(165736)))); }); !truthy(t256859) ? t256859 : Value(({ Value t256858 = element(T6_108257, 3.0); less(t256858, Value((num(in__108254) - 28.0)), 1); })); }); !truthy(t256862) ? t256862 : Value(!truthy(({ const Value t256860 = get(get(global(NM(5), SITE(165737)), NM(6), SITE(165738)), NM(18), SITE(165739)); ({ const Value t256861[] = {TX(1952)}; invoke(t256860, NM(2097), SITE(165740), t256861, uint32_t(1)); }); }))); }); !truthy(t256865) ? t256865 : Value(less(({ const Value t256863 = get(self, NM(1603), SITE(165741)); ({ const Value t256864[] = {Value(8.0), Value((num(h4_108118) - 28.0)), Value((num(w_108117) - 8.0)), Value((num(h4_108118) - 4.0)), Value(1.0)}; invoke(t256863, NM(710), SITE(165742), t256864, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_108118) - 6.0) : (num(in__108254) - 8.0)) : (truthy(({ const Value t256874 = ({ const Value t256872 = ({ const bool t256871 = !truthy(get(self, NM(1850), SITE(165750))); !t256871 ? Value(t256871) : m3_108256; }); !truthy(t256872) ? t256872 : Value(less(element(m3_108256, 3.0), Value((top4_108255 - 24.0)), 1)); }); !truthy(t256874) ? t256874 : Value(({ Value t256873 = element(m3_108256, 1.0); less(t256873, Value(((crown3_108131 + mapH_108127) + (truthy(get(self, NM(898), SITE(165751))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t256867 = ({ Value t256866 = element(m3_108256, 1.0); (num(t256866) - (truthy(get(G.HUD_71, NM(474), SITE(165743))) ? 8.0 : 4.0)); }); Jmin(t256867, (truthy(get(G.HUD_71, NM(474), SITE(165744))) ? 10000.0 : top4_108255)); }) : (truthy(({ const bool t256870 = !truthy(get(G.HUD_71, NM(474), SITE(165745))); !t256870 ? Value(t256870) : ({ const Value t256868 = get(get(global(NM(5), SITE(165746)), NM(6), SITE(165747)), NM(18), SITE(165748)); ({ const Value t256869[] = {TX(1952)}; invoke(t256868, NM(2097), SITE(165749), t256869, uint32_t(1)); }); }); })) ? (num(h4_108118) - (truthy(menus_108125) ? 2.0 : 43.0)) : top4_108255)));
if (truthy(({ const Value t256875 = get(self, NM(432), SITE(165752)); !truthy(t256875) ? t256875 : m3_108256; }))) {
(void)({ const Value t256876[] = {Value((num(element(m3_108256, 3.0)) - 6.0)), Value((truthy(T6_108257) ? ((num(w_108117) - num(element(T6_108257, 0.0))) + 6.0) : 8.0)), Value((({ Value t256877 = element(m3_108256, 2.0); Jmin(num(t256877), (num(w_108117) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t256876, uint32_t(3)); });
} else {
(void)({ const Value t256878[] = {Value(at__108258), Value((truthy(({ const Value t256880 = ({ const Value t256879 = T6_108257; !truthy(t256879) ? t256879 : Value(less(element(T6_108257, 3.0), Value((at__108258 - 20.0)), 1)); }); !truthy(t256880) ? t256880 : Value(less(element(T6_108257, 1.0), Value(at__108258), 0)); })) ? ((num(w_108117) - num(element(T6_108257, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t256878, uint32_t(2)); });
}
}
}
return undefined;
}
// function 156123
Value w18277(const Call& c) { (void)c;     Value g_108405 = c[0]; 
return ({ const Value t257633 = get(g_108405, NM(1516), SITE(166461)); ({ const Value t257634[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t257633, NM(16), SITE(166462), t257634, uint32_t(1)); }); });
}
// f3 156395
Value w18323(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_108494 = num(c.fn->held_()[0]); const Value to2_108495 = c.fn->held_()[1]; const Value side8_108474 = c.fn->held_()[2]; const Value at19_108473 = c.fn->held_()[3];   
(void)f18320(side8_108474);
if (truthy(d_108494)) {
{
(void)({ const Value t257893 = get(self, NM(3876), SITE(166707)); ({ const Value t257894[] = {to2_108495}; invoke(t257893, NM(1137), SITE(166708), t257894, uint32_t(1)); }); });
(void)({ const Value t257895 = self; ({ const Value t257896[] = {to2_108495}; invoke(t257895, NM(137), SITE(166709), t257896, uint32_t(1)); }); });
}
} else {
(void)f18319(0.0, MISSING, at19_108473);
}
return undefined;
}
// acrossOf 157918
Value w18452(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108933 = c[0]; 
return Value(({ Value t259327 = ({ const Value t259326 = ({ Value t259325 = G.SIDE7_5267; element(t259325, get(q2_108933, NM(532), SITE(168016))); }); !t259326.none() ? t259326 : Value(0.85); }); (num(t259327) * G.G21_5278); }));
}
// load 159925
static Sleeper g18641(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t261876 = c[0]; if (t261876.undef()) t261876 = null; Value index_109699 = t261876; 
{ bool t261879 = false; Value t261878; try {
Value d_109700 = ({ const Value t261884 = index_109699; truthy(t261884) ? t261884 : (co_await Wait{({ const Value t261882 = ({ const Value t261880[] = {({ const Value t261881[] = {TX(14437), TX(13947)}; construct(global(NM(3575), SITE(170698)), t261881, uint32_t(2)); })}; call(global(NM(1329), SITE(170697)), undefined, t261880, uint32_t(1)); }); ({ const Value t261883[] = {Value(function(w18642, "", 1, {}, 2))}; invoke(t261882, NM(1340), SITE(170699), t261883, uint32_t(1)); }); })}); });
(void)({ const Value t261887 = ({ const Value t261885 = get(d_109700, NM(4001), SITE(170700)); ({ const Value t261886[] = {Value(function(w18643, "", 1, {}, 2))}; invoke(t261885, NM(16), SITE(170701), t261886, uint32_t(1)); }); }); set(self, NM(4001), t261887, SITE(170702)); t261887; });
(void)({ const Value t261888 = Value(object()); set(self, NM(1633), t261888, SITE(170703)); t261888; });
for (Walk t261889(get(self, NM(4001), SITE(170704))); t261889.next();) { Value c2_109711 = t261889.now();
(void)({ const Value t261893 = ({ const Value t261891 = get(self, NM(1633), SITE(170705)); const Value t261892 = get(c2_109711, NM(2342), SITE(170706)); Value t261890 = element(t261891, t261892); if (!truthy(t261890)) { t261890 = Value(array()); put(t261891, t261892, t261890); } t261890; }); ({ const Value t261894[] = {c2_109711}; invoke(t261893, NM(2), SITE(170707), t261894, uint32_t(1)); }); });
}
(void)({ const bool t261895 = true; set(self, NM(2113), Value(t261895), SITE(170708)); t261895; });
(void)({ const Value t261896 = add(get(self, NM(174), SITE(170709)), Value(6.0)); set(self, NM(4013), t261896, SITE(170710)); t261896; });
}
 catch (Thrown& t261877) { t261879 = true; t261878 = t261877.v; } if (t261879) { Value e_109712 = t261878;
(void)({ const Value t261897 = global(NM(2510), SITE(170711)); ({ const Value t261898[] = {TX(14438), e_109712}; invoke(t261897, NM(32), SITE(170712), t261898, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160322
Value w18778(const Call& c) { (void)c;     Value e_109919 = c[0]; 
return Value((({ Value t263038 = ({ Value t263036 = ({ const Value t263032 = e_109919; ({ const Value t263033[] = {TX(34)}; invoke(t263032, NM(81), SITE(171483), t263033, uint32_t(1)); }); }); add(t263036, Value((0.4 * num(({ const Value t263034 = e_109919; ({ const Value t263035[] = {TX(600)}; invoke(t263034, NM(81), SITE(171484), t263035, uint32_t(1)); }); }))))); }); (num(t263038) * num(({ Value t263037 = get(e_109919, NM(549), SITE(171485)); add(t263037, Value((0.7 * num(get(e_109919, NM(426), SITE(171486)))))); }))); }) * 0.7));
}
// function 160401
Value w18851(const Call& c) { (void)c;     Value e_109992 = c[0]; 
return Value((equal(get(e_109992, NM(647), SITE(171743)), TX(1995)) ? 0.8 : (equal(get(e_109992, NM(647), SITE(171742)), TX(2297)) ? 0.2 : 0.0)));
}
// warm15 160421
Value w18872(const Call& c) { Globals& G = *now_; (void)c;     Value e_110015 = c[0]; 
return ({ const Value t263725[] = {get(e_110015, NM(608), SITE(171802)), Value(25.0), Value(30.0)}; call(G.up3_5365, undefined, t263725, uint32_t(3)); });
}
// function 160449
Value w18890(const Call& c) { (void)c;     Value e_110034 = c[0]; 
return Value(1.0);
}
// function 160557
Value w18948(const Call& c) { (void)c;     Value e_110097 = c[0]; 
return Value((({ double t264139 = ({ double t264138 = ({ Value t264135 = ({ Value t264132 = get(e_110097, NM(549), SITE(172001)); add(t264132, Value((0.6 * num(get(e_110097, NM(426), SITE(172002)))))); }); (num(t264135) * num(({ const Value t264133 = e_110097; ({ const Value t264134[] = {TX(1969), TX(14451), TX(26)}; invoke(t264133, NM(81), SITE(172003), t264134, uint32_t(3)); }); }))); }); (t264138 * num(({ const Value t264136 = e_110097; ({ const Value t264137[] = {Value(75.0), Value(280.0)}; invoke(t264136, NM(652), SITE(172004), t264137, uint32_t(2)); }); }))); }); (t264139 * double(less(get(e_110097, NM(608), SITE(172005)), Value(8.0), 1))); }) * 1.4));
}
// function 160573
Value w18962(const Call& c) { (void)c;     Value e_110111 = c[0]; 
return Value((({ Value t264226 = ({ const Value t264222 = e_110111; ({ const Value t264223[] = {TX(24), TX(2103)}; invoke(t264222, NM(81), SITE(172051), t264223, uint32_t(2)); }); }); (num(t264226) * num(({ const Value t264224 = e_110111; ({ const Value t264225[] = {Value(2.0), Value(8.0)}; invoke(t264224, NM(624), SITE(172052), t264225, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160626
Value w19011(const Call& c) { (void)c;     Value e_110160 = c[0]; 
return Value((({ double t264542 = ({ Value t264539 = ({ const Value t264535 = e_110160; ({ const Value t264536[] = {TX(14457), TX(2240)}; invoke(t264535, NM(81), SITE(172232), t264536, uint32_t(2)); }); }); (num(t264539) * num(({ const Value t264537 = e_110160; ({ const Value t264538[] = {Value((-2.0)), Value(3.0)}; invoke(t264537, NM(624), SITE(172233), t264538, uint32_t(2)); }); }))); }); (t264542 * num(add(Value(0.3), ({ const Value t264540 = e_110160; ({ const Value t264541[] = {Value(35.0), Value(200.0)}; invoke(t264540, NM(652), SITE(172234), t264541, uint32_t(2)); }); })))); }) * 1.4));
}
// function 160893
Value w19078(const Call& c) { (void)c;   const Value g_110310 = c.fn->held_()[0];  Value r5_110311 = c[0]; 
return Value(equal(get(r5_110311, NM(425), SITE(172821)), g_110310));
}
// landOf2 161288
Value w19126(const Call& c) { Globals& G = *now_; (void)c;     Value l_110521 = c[0]; 
return (truthy(({ const Value t266005 = G.LANDS5_5404; ({ const Value t266006[] = {l_110521}; invoke(t266005, NM(443), SITE(173528), t266006, uint32_t(1)); }); })) ? l_110521 : ({ const Value t266004 = element(G.ALSO_5405, l_110521); truthy(t266004) ? t266004 : TX(49); }));
}
// guests 161650
Value w19163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110654 = c[0]; Value state4_110655 = c[1]; 
if (truthy(({ const Value t266549 = get(self, NM(1135), SITE(174016)); truthy(t266549) ? t266549 : Value(less(get(self, NM(450), SITE(174017)), Value(0.1), 0)); }))) {
{
(void)({ const Value t266550 = get(self, NM(1516), SITE(174018)); invoke(t266550, NM(478), SITE(174019), nullptr, uint32_t(0)); });
(void)({ const Value t266551 = null; set(self, NM(459), t266551, SITE(174020)); t266551; });
return undefined;
}
}
if (truthy(list5_110654)) {
{
for (Walk t266552(list5_110654); t266552.next();) { Value g_110661 = t266552.now();
{
Box* q2_110662 = box(({ const Value t266553 = get(self, NM(1516), SITE(174021)); ({ const Value t266554[] = {g_110661}; invoke(t266553, NM(75), SITE(174022), t266554, uint32_t(1)); }); }));
if (!truthy(q2_110662->v)) {
(void)({ const Value t266555 = get(self, NM(1516), SITE(174023)); ({ const Value t266556[] = {g_110661, (q2_110662->v = made(SHAPE(2631), {Value((less(({ const Value t266557 = self; invoke(t266557, NM(1391), SITE(174024), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t266558 = self; invoke(t266558, NM(1391), SITE(174025), nullptr, uint32_t(0)); }))))}))}; invoke(t266555, NM(76), SITE(174026), t266556, uint32_t(2)); }); });
}
Value C8_110663 = Value(function(w19164, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110662), 0), self}, 2));
if (((!truthy(get(q2_110662->v, NM(638), SITE(174027))) && less(get(g_110661, NM(296), SITE(174028)), Value(9.0), 0)) && less(get(g_110661, NM(174), SITE(174029)), Value(0.0), 0))) {
{
(void)({ const bool t266559 = true; set(q2_110662->v, NM(638), Value(t266559), SITE(174030)); t266559; });
(void)({ const Value t266560[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C8_110663, undefined, t266560, uint32_t(3)); });
}
}
if (truthy(get(g_110661, NM(2217), SITE(174031)))) {
(void)({ Value t266565 = q2_110662->v; ({ const bool t266564 = ({ Value t266563 = q2_110662->v; ({ const bool t266562 = ({ const bool t266561 = true; set(q2_110662->v, NM(442), Value(t266561), SITE(174032)); t266561; }); set(t266563, NM(606), Value(t266562), SITE(174033)); t266562; }); }); set(t266565, NM(143), Value(t266564), SITE(174034)); t266564; }); });
}
if (((!truthy(get(q2_110662->v, NM(143), SITE(174035))) && less(get(g_110661, NM(174), SITE(174036)), Value(0.6), 1)) && !truthy(get(g_110661, NM(1144), SITE(174037))))) {
{
(void)({ const bool t266566 = true; set(q2_110662->v, NM(143), Value(t266566), SITE(174038)); t266566; });
(void)({ const Value t266567[] = {TX(1584), Value(0.0), Value((-14.0))}; call(C8_110663, undefined, t266567, uint32_t(3)); });
(void)({ const Value t266568[] = {(less(({ const Value t266569 = self; invoke(t266569, NM(1391), SITE(174039), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1523) : TX(1622)), add(Value(1.4), ({ const Value t266570 = self; invoke(t266570, NM(1391), SITE(174040), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110663, undefined, t266568, uint32_t(3)); });
}
}
if (truthy(({ const Value t266574 = ({ const Value t266573 = ({ const Value t266571 = get(q2_110662->v, NM(143), SITE(174041)); !truthy(t266571) ? t266571 : Value(!truthy(get(q2_110662->v, NM(606), SITE(174042)))); }); !truthy(t266573) ? t266573 : Value(({ Value t266572 = get(g_110661, NM(174), SITE(174043)); less(t266572, add(Value(24.0), get(q2_110662->v, NM(473), SITE(174044))), 1); })); }); !truthy(t266574) ? t266574 : Value(!truthy(get(g_110661, NM(1144), SITE(174045)))); }))) {
{
(void)({ const bool t266575 = true; set(q2_110662->v, NM(606), Value(t266575), SITE(174046)); t266575; });
if (less(({ const Value t266576 = self; invoke(t266576, NM(1391), SITE(174047), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t266577 = self; ({ const Value t266578[] = {TX(1593), Value(0.0), Value((-20.0)), made(SHAPE(2579), {Value(0.5), Value(0.3)})}; invoke(t266577, NM(4045), SITE(174048), t266578, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t266579 = !truthy(get(q2_110662->v, NM(442), SITE(174049))); !t266579 ? Value(t266579) : get(g_110661, NM(1144), SITE(174050)); }))) {
{
(void)({ const bool t266580 = true; set(q2_110662->v, NM(442), Value(t266580), SITE(174051)); t266580; });
(void)({ const Value t266581[] = {(less(({ const Value t266582 = self; invoke(t266582, NM(1391), SITE(174052), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1523) : TX(1622)), Value(0.0), Value((-12.0))}; call(C8_110663, undefined, t266581, uint32_t(3)); });
(void)({ const Value t266583[] = {TX(1601), Value(0.9), Value((-14.0))}; call(C8_110663, undefined, t266583, uint32_t(3)); });
(void)({ const Value t266584[] = {TX(5031), Value(2.6), Value((-14.0))}; call(C8_110663, undefined, t266584, uint32_t(3)); });
}
}
}
}
for (Walk t266585(({ const Value t266586 = get(self, NM(1516), SITE(174053)); invoke(t266586, NM(112), SITE(174054), nullptr, uint32_t(0)); })); t266585.next();) { Value g_110667 = t266585.now();
if (!truthy(({ const Value t266587 = list5_110654; ({ const Value t266588[] = {g_110667}; invoke(t266587, NM(443), SITE(174055), t266588, uint32_t(1)); }); }))) {
(void)({ const Value t266589 = get(self, NM(1516), SITE(174056)); ({ const Value t266590[] = {g_110667}; invoke(t266589, NM(115), SITE(174057), t266590, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110656 = (equal(state4_110655, TX(490)) || equal(state4_110655, TX(1108)));
if ((busy3_110656 && !truthy(get(self, NM(459), SITE(174058))))) {
(void)({ const Value t266593 = made(SHAPE(2632), {({ Value t266592 = add(get(self, NM(174), SITE(174059)), Value(6.0)); add(t266592, Value((6.0 * num(({ const Value t266591 = self; invoke(t266591, NM(1391), SITE(174060), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(459), t266593, SITE(174061)); t266593; });
}
Value o_110657 = get(self, NM(459), SITE(174062));
if ((((!truthy(o_110657) || !busy3_110656) || ({ Value t266594 = get(self, NM(174), SITE(174063)); less(t266594, get(o_110657, NM(113), SITE(174064)), 0); })) || less(get(o_110657, NM(126), SITE(174065)), Value(3.0), 1))) {
return undefined;
}
({ const Value t266595 = o_110657; const Value t266597 = get(t266595, NM(126), SITE(174066)); const double t266598 = (num(t266597) + 1.0); set(t266595, NM(126), Value(t266598), SITE(174067)); t266598; });
(void)({ const Value t266601 = ({ Value t266600 = add(get(self, NM(174), SITE(174068)), Value(16.0)); add(t266600, Value((30.0 * num(({ const Value t266599 = self; invoke(t266599, NM(1391), SITE(174069), nullptr, uint32_t(0)); }))))); }); set(o_110657, NM(113), t266601, SITE(174070)); t266601; });
double side8_110658 = (less(({ const Value t266602 = self; invoke(t266602, NM(1391), SITE(174071), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110659 = Value(function(w19165, "C7", 3, {Value(side8_110658), self}, 2)); double stay_110660 = (18.0 + (40.0 * num(({ const Value t266603 = self; invoke(t266603, NM(1391), SITE(174072), nullptr, uint32_t(0)); }))));
(void)({ const Value t266604[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C7_110659, undefined, t266604, uint32_t(3)); });
(void)({ const Value t266605[] = {TX(1584), Value(6.6), Value((-14.0))}; call(C7_110659, undefined, t266605, uint32_t(3)); });
(void)({ const Value t266606[] = {TX(1523), Value(8.4), Value((-12.0))}; call(C7_110659, undefined, t266606, uint32_t(3)); });
if (less(({ const Value t266607 = self; invoke(t266607, NM(1391), SITE(174073), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t266608 = self; ({ const Value t266609[] = {TX(1593), Value(14.0), Value((-20.0)), made(SHAPE(2633), {Value(0.5), Value(0.3), TX(3637)})}; invoke(t266608, NM(4045), SITE(174074), t266609, uint32_t(4)); }); });
}
(void)({ const Value t266610[] = {TX(1622), Value(stay_110660), Value((-12.0))}; call(C7_110659, undefined, t266610, uint32_t(3)); });
(void)({ const Value t266611[] = {TX(1601), Value((stay_110660 + 0.9)), Value((-14.0))}; call(C7_110659, undefined, t266611, uint32_t(3)); });
(void)({ const Value t266612[] = {TX(5031), Value((stay_110660 + 2.6)), Value((-14.0))}; call(C7_110659, undefined, t266612, uint32_t(3)); });
return undefined;
}
// stopMusic 161748
Value w19177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266711 = c[0]; if (t266711.undef()) t266711 = Value(0.3); Value s2_110699 = t266711; 
Value m3_110700 = get(self, NM(219), SITE(174159));
if (!truthy(m3_110700)) {
return undefined;
}
(void)({ const Value t266712 = null; set(self, NM(219), t266712, SITE(174160)); t266712; });
(void)({ const bool t266713 = true; set(m3_110700, NM(2373), Value(t266713), SITE(174161)); t266713; });
(void)({ Value t266715; t266715 = ({ const Value t266716 = self; const Value t266717 = get(t266716, NM(2104), SITE(174162)); if (t266717.none()) goto L266714; ({ const Value t266718[] = {made(SHAPE(2636), {get(self, NM(174), SITE(174163)), get(m3_110700, NM(152), SITE(174164))})}; call(t266717, t266716, t266718, uint32_t(1)); }); }); L266714: t266715; });
if (truthy(get(m3_110700, NM(886), SITE(174165)))) {
{ try {
Value a2_110701 = get(get(self, NM(2220), SITE(174166)), NM(4048), SITE(174167));
(void)({ const Value t266720 = get(get(m3_110700, NM(886), SITE(174168)), NM(886), SITE(174169)); ({ const Value t266721[] = {Value(0.0), a2_110701, Value((num(s2_110699) / 3.0))}; invoke(t266720, NM(4050), SITE(174170), t266721, uint32_t(3)); }); });
(void)({ const Value t266722 = get(m3_110700, NM(1076), SITE(174171)); ({ const Value t266723[] = {add(a2_110701, Value((num(s2_110699) * 1.6)))}; invoke(t266722, NM(1159), SITE(174172), t266723, uint32_t(1)); }); });
}
 catch (Thrown& t266719) { (void)t266719; 
} }
}
return undefined;
}
// box11 164104
Value f19442(Value a2_111806, double b_111807, double c2_111808, double d_111809, Value f3_111810, double lw_111811, Value x_111795) { Globals& G = *now_; if (missing(lw_111811)) lw_111811 = 0.9; 
(void)({ const Value t270170 = x_111795; invoke(t270170, NM(119), SITE(177176), nullptr, uint32_t(0)); });
(void)({ const Value t270171 = x_111795; ({ const Value t270172[] = {a2_111806, Value(b_111807), Value(c2_111808), Value(d_111809)}; invoke(t270171, NM(120), SITE(177177), t270172, uint32_t(4)); }); });
(void)({ const Value t270173 = f3_111810; set(x_111795, NM(27), t270173, SITE(177178)); t270173; });
(void)({ const Value t270174 = x_111795; invoke(t270174, NM(204), SITE(177179), nullptr, uint32_t(0)); });
if (truthy(lw_111811)) {
{
(void)({ const Value t270175 = G.INK8_5445; set(x_111795, NM(289), t270175, SITE(177180)); t270175; });
(void)({ const double t270176 = lw_111811; set(x_111795, NM(290), Value(t270176), SITE(177181)); t270176; });
(void)({ const Value t270177 = x_111795; invoke(t270177, NM(291), SITE(177182), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// id 164379
Value w19459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270554 = ({ const Value t270553 = get(self, NM(4191), SITE(177524)); truthy(t270553) ? t270553 : ({ Value t270552 = G.LANDS3_4407; element(t270552, ({ const Value t270551 = get(get(self, NM(3870), SITE(177525)), NM(80), SITE(177526)); !t270551.none() ? t270551 : ({ Value t270548; t270548 = ({ const Value t270550 = ({ const Value t270549 = get(get(self, NM(3870), SITE(177527)), NM(515), SITE(177528)); if (t270549.none()) goto L270547; get(t270549, NM(104), SITE(177529)); }); if (t270550.none()) goto L270547; get(t270550, NM(80), SITE(177530)); }); L270547: t270548; }); })); }); }); truthy(t270554) ? t270554 : TX(3336); });
}
// flat12 165012
Value w19558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_112456 = c[0]; 
return ({ const Value t271786[] = {({ const Value t271787 = self; ({ const Value t271788[] = {q2_112456}; invoke(t271787, NM(3187), SITE(178588), t271788, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271786, uint32_t(1)); });
}
// ask 165749
Value w19621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112706 = c[0]; 
return (!truthy(get(self, NM(638), SITE(179026))) ? null : (less(get(self, NM(473), SITE(179025)), Value(120.0), 1) ? Value(false) : ({ const Value t272239 = get(self, NM(2467), SITE(179023)); ({ const Value t272240[] = {side8_112706}; invoke(t272239, NM(751), SITE(179024), t272240, uint32_t(1)); }); })));
}
// function 165999
Value w19646(const Call& c) { (void)c;     Value k_112811 = c[0]; 
return Value((equal(k_112811, TX(3003)) || equal(k_112811, TX(286))));
}
// constructor 166162
Value w19649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272782 = false; set(self, NM(220), Value(t272782), SITE(179576)); t272782; });
(void)({ const double t272783 = 0.0; set(self, NM(129), Value(t272783), SITE(179577)); t272783; });
(void)({ const Value t272784 = null; set(self, NM(1313), t272784, SITE(179578)); t272784; });
(void)({ const double t272785 = 0.0; set(self, NM(2680), Value(t272785), SITE(179579)); t272785; });
(void)({ const double t272786 = 0.0; set(self, NM(859), Value(t272786), SITE(179580)); t272786; });
(void)({ const double t272787 = 0.0; set(self, NM(174), Value(t272787), SITE(179581)); t272787; });
return self;
}
// depart 167857
Value w19778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_113549 = get(self, NM(690), SITE(181887));
if (!truthy(H7_113549)) {
return undefined;
}
(void)({ const Value t275145 = ({ const Value t275144 = null; set(self, NM(1128), t275144, SITE(181888)); t275144; }); set(self, NM(690), t275145, SITE(181889)); t275145; });
(void)({ const Value t275146 = global(NM(50), SITE(181890)); ({ const Value t275147[] = {self, H7_113549, made(SHAPE(2745), {null, null})}; invoke(t275146, NM(55), SITE(181891), t275147, uint32_t(3)); }); });
(void)({ const Value t275148 = self; invoke(t275148, NM(137), SITE(181892), nullptr, uint32_t(0)); });
return undefined;
}
// clad 168085
Value w19809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_113591 = c[0]; 
Value c2_113592 = get(({ const Value t275401[] = {i_113591}; call(G.worn_383, undefined, t275401, uint32_t(1)); }), NM(186), SITE(182199)); Value b_113593 = ({ const Value t275402[] = {i_113591}; call(G.bodyOf_127, undefined, t275402, uint32_t(1)); }); Value key7_113594 = add(b_113593, c2_113592);
if (equal(get(self, NM(4236), SITE(182200)), key7_113594)) {
return undefined;
}
(void)({ const Value t275403 = key7_113594; set(self, NM(4236), t275403, SITE(182201)); t275403; });
Value A3_113595 = element(G.ART2_708, b_113593); Value d_113596 = (truthy(get(A3_113595, NM(137), SITE(182202))) ? ({ const Value t275404[] = {b_113593, c2_113592}; call(G.dress_726, undefined, t275404, uint32_t(2)); }) : null);
(void)({ Value t275406 = G.DRIVER_2126; ({ const Value t275405 = (truthy(d_113596) ? get(d_113596, NM(204), SITE(182203)) : get(G.DRIVES_730, NM(204), SITE(182204))); set(t275406, NM(588), t275405, SITE(182205)); t275405; }); });
(void)({ Value t275408 = G.DRIVER_2126; ({ const Value t275407 = (truthy(d_113596) ? get(d_113596, NM(204), SITE(182206)) : TX(536)); set(t275408, NM(258), t275407, SITE(182207)); t275407; }); });
(void)({ Value t275410 = G.DRIVER_2126; ({ const Value t275409 = (truthy(d_113596) ? TX(4899) : TX(2)); set(t275410, NM(901), t275409, SITE(182208)); t275409; }); });
(void)({ Value t275413 = G.DRIVER_2126; ({ const Value t275412 = (truthy(d_113596) ? ({ const Value t275411 = get(d_113596, NM(297), SITE(182209)); truthy(t275411) ? t275411 : TX(314); }) : TX(2)); set(t275413, NM(160), t275412, SITE(182210)); t275412; }); });
return undefined;
}
// function 168741
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113970 = c[0]; 
return (equal(Value(kindOf(q3_113970)), TX(505)) ? ({ const Value t277185[] = {get(self, NM(502), SITE(184456))}; call(q3_113970, undefined, t277185, uint32_t(1)); }) : q3_113970);
}
// crooked 169249
double f19923(Value v_114165) { Globals& G = *now_; 
return ({ double t277485 = (-G.SLANT_5604); Jmax(t277485, Jmin(G.SLANT_5604, num(v_114165))); });
}
// tint 169439
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114257 = c[0]; Value y_114258 = c[1]; Value out10_114259 = c[2]; 
double k_114260 = ({ Value t277655 = get(c2_114257, NM(140), SITE(184814)); (num(t277655) / num(get(self, NM(552), SITE(184815)))); }); double m3_114261 = ({ Value t277656 = get(c2_114257, NM(296), SITE(184816)); (num(t277656) / num(get(self, NM(806), SITE(184817)))); }); Value S44_114262 = get(c2_114257, NM(1212), SITE(184818)); Value px3_114263 = get(c2_114257, NM(185), SITE(184819)); double W9_114264 = (std::ceil((num(get(self, NM(4), SITE(184820))) * k_114260)) - 1.0); double L5_114265 = (std::ceil((num(get(self, NM(140), SITE(184821))) * m3_114261)) - 1.0);
if (((k_114260 == 1.0) && (m3_114261 == 1.0))) {
{
{ double x_114270 = 0.0;
for (; ({ double t277658 = x_114270; less(Value(t277658), get(self, NM(4), SITE(184822)), 0); }); (x_114270 = (x_114270 + 1.0))) {
(void)({ double t277661 = x_114270; ({ const double t277660 = (num(element(px3_114263, ({ double t277659 = (num(y_114258) * num(S44_114262)); (t277659 + x_114270); }))) * 16.0); put(out10_114259, Value(t277661), Value(t277660)); t277660; }); });
} }
return undefined;
}
}
double Y_114266 = double(i32((num(y_114258) * m3_114261)) | i32(0.0)); double Y2_114267 = ((m3_114261 == 1.0) ? Y_114266 : Jmax(0.0, Jmin(L5_114265, (truthy(double(i32(num(y_114258)) & i32(1.0))) ? (Y_114266 + 1.0) : (Y_114266 - 1.0))))); double a2_114268 = (Y_114266 * num(S44_114262)); double b_114269 = (Y2_114267 * num(S44_114262));
{ double x_114271 = 0.0;
for (; ({ double t277663 = x_114271; less(Value(t277663), get(self, NM(4), SITE(184823)), 0); }); (x_114271 = (x_114271 + 1.0))) {
{
double X_114272 = double(i32((x_114271 * k_114260)) | i32(0.0)); double X2_114273 = ((k_114260 == 1.0) ? X_114272 : Jmax(0.0, Jmin(W9_114264, (truthy(double(i32(x_114271) & i32(1.0))) ? (X_114272 + 1.0) : (X_114272 - 1.0)))));
(void)({ double t277668 = x_114271; ({ const Value t277667 = ({ double t277666 = ({ double t277665 = ({ double t277664 = (9.0 * num(element(px3_114263, (a2_114268 + X_114272)))); (t277664 + (3.0 * num(element(px3_114263, (a2_114268 + X2_114273))))); }); (t277665 + (3.0 * num(element(px3_114263, (b_114269 + X_114272))))); }); add(Value(t277666), element(px3_114263, (b_114269 + X2_114273))); }); put(out10_114259, Value(t277668), t277667); t277667; }); });
}
} }
return undefined;
}
// paints 170025
Value w19997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114532 = c[0]; Value w_114533 = c[1]; Value h4_114534 = c[2]; Value hy2_114535 = c[3]; Value vx_114536 = c[4]; 

Value zs_114539 = ({ const Value t278390 = Value(array()); set(self, NM(4300), t278390, SITE(185508)); t278390; });
{ double z_114554 = 1.3;
for (; (z_114554 < 420.0); (void)(z_114554 = (z_114554 * 1.17))) {
(void)({ const Value t278392 = zs_114539; ({ const Value t278393[] = {Value(z_114554)}; invoke(t278392, NM(2), SITE(185509), t278393, uint32_t(1)); }); });
} }
double s2_114540 = (Jmin(num(w_114533), num(h4_114534)) * 0.33);
return made(SHAPE(2780), {f19998(Value(0.0), hy2_114535, listed({listed({Value(0.0), TX(14880)}), listed({Value(0.42), TX(14881)}), listed({Value(0.76), TX(14882)}), listed({Value(0.92), TX(14883)}), listed({Value(1.0), TX(14884)})}), x_114532), ({ Value t278394 = add(vx_114536, Value((s2_114540 * 0.45))); double t278395 = (num(hy2_114535) - 4.0); f19999(t278394, t278395, (s2_114540 * 1.5), listed({listed({Value(0.0), TX(14885)}), listed({Value(0.16), TX(14886)}), listed({Value(1.0), TX(14887)})}), x_114532); }), listed({TX(14888), TX(14889), TX(14890)}), f19998(hy2_114535, h4_114534, listed({listed({Value(0.0), TX(14891)}), listed({Value(0.3), TX(14892)}), listed({Value(1.0), TX(14893)})}), x_114532), TX(14894), f19998(hy2_114535, h4_114534, listed({listed({Value(0.0), TX(14895)}), listed({Value(1.0), TX(14896)})}), x_114532), f19998(hy2_114535, h4_114534, listed({listed({Value(0.0), TX(14897)}), listed({Value(0.12), TX(14898)}), listed({Value(1.0), TX(14899)})}), x_114532), TX(14900), listed({TX(14901), TX(14902), TX(14903)}), f19999(Value(0.0), 0.0, (Jmin(num(w_114533), num(h4_114534)) * 0.055), listed({listed({Value(0.0), TX(14904)}), listed({Value(0.3), TX(14905)}), listed({Value(1.0), TX(14906)})}), x_114532), (less(w_114533, h4_114534, 1) ? null : ({ double t278396 = (num(h4_114534) * 0.9); f19998(Value(t278396), h4_114534, listed({listed({Value(0.0), TX(5443)}), listed({Value(1.0), TX(5620)})}), x_114532); }))});
}
// layout 170112
Value w20012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_114573 = ({ const Value t278469 = get(self, NM(80), SITE(185552)); truthy(t278469) ? t278469 : TX(2); });
return ({ const Value t278475 = ({ Value t278470 = G.NAMES11_5628; element(t278470, get(self, NM(632), SITE(185553))); }); truthy(t278475) ? t278475 : (truthy(({ const Value t278473 = regex(TX(14916), "i"); ({ const Value t278474[] = {id_114573}; invoke(t278473, NM(72), SITE(185558), t278474, uint32_t(1)); }); })) ? get(G.NAMES11_5628, NM(4307), SITE(185554)) : (truthy(({ const Value t278471 = regex(TX(14915), "i"); ({ const Value t278472[] = {id_114573}; invoke(t278471, NM(72), SITE(185557), t278472, uint32_t(1)); }); })) ? get(G.NAMES11_5628, NM(4308), SITE(185555)) : get(G.NAMES11_5628, NM(4307), SITE(185556)))); });
}
// take 171102
Value w20089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114906 = c[0]; Value age2_114907 = c[1]; Value q2_114908 = c[2]; 
Value o_114909 = ({ const Value t279620 = get(self, NM(1633), SITE(186681)); ({ const Value t279621[] = {no_114906}; invoke(t279620, NM(75), SITE(186682), t279621, uint32_t(1)); }); });
if (truthy(({ const bool t279622 = !truthy(o_114909); t279622 ? Value(t279622) : get(self, NM(4016), SITE(186683)); }))) {
return undefined;
}
(void)f5539(o_114909, age2_114907, q2_114908);
(void)({ const Value t279623 = get(q2_114908, NM(626), SITE(186684)); set(o_114909, NM(626), t279623, SITE(186685)); t279623; });
(void)({ const Value t279624 = get(q2_114908, NM(3811), SITE(186686)); set(o_114909, NM(2251), t279624, SITE(186687)); t279624; });
(void)({ const Value t279625 = get(q2_114908, NM(392), SITE(186688)); set(o_114909, NM(392), t279625, SITE(186689)); t279625; });
(void)({ const Value t279626 = get(self, NM(507), SITE(186690)); set(o_114909, NM(446), t279626, SITE(186691)); t279626; });
return undefined;
}
// lines 172412
Value w20209(const Call& c) { (void)c;     Value x_115174 = c[0]; 
return ({ Arr* t280351 = array(9); t280351->push(listed({TX(2), glue({TX(15168), (truthy(get(get(x_115174, NM(116), SITE(187603)), NM(765), SITE(187604))) ? TX(15169) : TX(15170))})})); spread(t280351, (truthy(get(get(x_115174, NM(116), SITE(187605)), NM(765), SITE(187606))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15171)}), listed({TX(2652), TX(15172), TX(117)}), listed({TX(2), TX(15173)}), listed({TX(2652), TX(15174), TX(117)}), listed({TX(2), TX(15175)}), listed({TX(248), TX(609)})}) : Value(array()))); t280351->push(listed({TX(3248), TX(15176), TX(15177)})); t280351->push(listed({TX(3248), (truthy(({ const Value t280352 = get(get(get(x_115174, NM(103), SITE(187607)), NM(2158), SITE(187608)), NM(2161), SITE(187609)); truthy(t280352) ? t280352 : get(get(get(x_115174, NM(103), SITE(187610)), NM(2158), SITE(187611)), NM(2163), SITE(187612)); })) ? TX(15178) : TX(15179)), TX(15180)})); t280351->push(listed({TX(3052), TX(15181), TX(15180)})); t280351->push(listed({TX(2), TX(15182), TX(15183)})); t280351->push(listed({TX(3052), TX(15184), TX(15180)})); t280351->push(listed({TX(248), TX(15185)})); t280351->push(listed({TX(2), TX(15186)})); Value{t280351}; });
}
// ask 172473
Value w20224(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2681), TX(15239), TX(15240)}), listed({TX(13598), TX(15241), TX(15242)}), listed({TX(52), TX(15243), TX(15244)})})});
}
// log 172478
Value w20227(const Call& c) { Globals& G = *now_; (void)c;     Value x_115190 = c[0]; Value k_115191 = c[1]; 
return (equal(k_115191, TX(52)) ? glue({TX(15259), G.FOOT4_5710, TX(15260)}) : glue({TX(15261), k_115191, TX(3039), (equal(k_115191, TX(2681)) ? TX(15262) : TX(15263))}));
}
// clamp42 173360
Value w20436(const Call& c) { (void)c;     Value x_115395 = c[0]; Value t280533 = c[1]; if (t280533.undef()) t280533 = Value(0.0); Value a2_115396 = t280533; Value t280534 = c[2]; if (t280534.undef()) t280534 = Value(1.0); Value b_115397 = t280534; 
return (less(x_115395, a2_115396, 0) ? a2_115396 : (less(x_115395, b_115397, 1) ? b_115397 : x_115395));
}
// function 173973
Value w20528(const Call& c) { (void)c;   const Value dist_115579 = c.fn->held_()[0];  Value l2_115585 = c[0]; 
return Value(equal(get(l2_115585, NM(473), SITE(188131)), dist_115579));
}
// function 174101
Value w20568(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115647 = c.fn->held_()[0];  Value x_115649 = c[0]; 
return made(SHAPE(939), {get(({ Value t280947 = G.FAULTS_5789; element(t280947, get(x_115649, NM(116), SITE(188206))); }), NM(1126), SITE(188207)), get(({ const Value t280948[] = {get(x_115649, NM(116), SITE(188208)), get(car3_115647, NM(532), SITE(188209))}; call(G.faultOf_5799, undefined, t280948, uint32_t(2)); }), NM(186), SITE(188210))});
}
// title 174521
Value w20622(const Call& c) { (void)c;     Value r4_115735 = c[0]; 
return glue({get(r4_115735, NM(126), SITE(188344)), TX(15976)});
}
// text 174538
Value w20673(const Call& c) { (void)c;      
return TX(16012);
}
// function 174540
Value w20678(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115764 = c.fn->held_()[0];  Value c2_115765 = c[0]; 
return ({ const Value t281170 = ({ const Value t281167[] = {s2_115764, c2_115765}; call(G.fit2_5935, undefined, t281167, uint32_t(2)); }); !truthy(t281170) ? t281170 : ({ const Value t281168 = get(c2_115765, NM(2147), SITE(188393)); ({ const Value t281169[] = {Value(function(w20679, "", 1, {}, 2))}; invoke(t281168, NM(73), SITE(188394), t281169, uint32_t(1)); }); }); });
}
// k 175525
bool f20824(Value i_116118) { Globals& G = *now_; 
return ((!truthy(({ const Value t282477 = listed({TX(3356), TX(1617)}); ({ const Value t282478[] = {({ Value t282480; t282480 = ({ const Value t282481 = element(G.CARS6_5767, i_116118); if (t282481.none()) goto L282479; get(t282481, NM(83), SITE(189394)); }); L282479: t282480; })}; invoke(t282477, NM(443), SITE(189395), t282478, uint32_t(1)); }); })) && !equal(({ Value t282483; t282483 = ({ const Value t282484 = element(G.CARS6_5767, i_116118); if (t282484.none()) goto L282482; get(t282484, NM(459), SITE(189396)); }); L282482: t282483; }), TX(2577))) && !equal(({ Value t282486; t282486 = ({ const Value t282487 = element(G.CARS6_5767, i_116118); if (t282487.none()) goto L282485; get(t282487, NM(459), SITE(189397)); }); L282485: t282486; }), TX(3361)));
}
// winterCar 176401
Value w20853(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116179 = c[0]; 
return Value((((less(get(({ Value t282601 = G.CARS6_5767; element(t282601, get(c2_116179, NM(532), SITE(189498))); }), NM(2261), SITE(189499)), Value(100000.0), 0) && !truthy(get(c2_116179, NM(2161), SITE(189500)))) && !truthy(get(c2_116179, NM(288), SITE(189501)))) && !equal(({ Value t282603; t282603 = ({ const Value t282604 = get(c2_116179, NM(2148), SITE(189502)); if (t282604.none()) goto L282602; get(t282604, NM(603), SITE(189503)); }); L282602: t282603; }), TX(3020))));
}
// markOf 176539
Value w20866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116207 = c[0]; Value i_116208 = c[1]; Value dist_116209 = c[2]; 
return ({ const Value t282671 = ({ Value t282667; t282667 = ({ const Value t282669 = ({ Value t282668 = get(s2_116207, NM(1224), SITE(189571)); element(t282668, glue({i_116208, TX(2884), dist_116209})); }); if (t282669.none()) goto L282666; get(t282669, NM(2105), SITE(189572)); }); L282666: t282667; }); !t282671.none() ? t282671 : ({ const Value t282670[] = {Value((num(element(get(element(G.T5_5772, i_116208), NM(2022), SITE(189573)), dist_116209)) * 0.99))}; call(G.r3_5754, undefined, t282670, uint32_t(1)); }); });
}
// function 176641
Value w20901(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116273 = c[0]; 
return ({ const Value t282890[] = {glue({TX(16332), ({ const Value t282891[] = {get(c2_116273, NM(532), SITE(189834))}; call(G.the_5777, undefined, t282891, uint32_t(1)); })}), listed({TX(16333), get(c2_116273, NM(80), SITE(189835))}), made(SHAPE(2856), {Value(G.RUNIN_5819), glue({Value(Jround((800.0 - num(get(c2_116273, NM(1628), SITE(189836)))))), TX(16334)}), Value(1.0)})}; call(G.ch_6013, undefined, t282890, uint32_t(3)); });
}
// far 177089
Value w21079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116642 = c[0]; 
return Value((Jmax(0.0, ({ Value t284463 = get(({ const Value t284462 = get(self, NM(3876), SITE(191500)); invoke(t284462, NM(3870), SITE(191501), nullptr, uint32_t(0)); }), NM(2603), SITE(191502)); (num(t284463) - num(get(r4_116642, NM(123), SITE(191503)))); })) / 1000.0));
}
// pumping 177298
Value w21119(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6055;
}
// function 177903
Value w21162(const Call& c) { (void)c;     Value c2_116822 = c[0]; 
const Value t284937 = listOf(({ const Value t284936 = get(get(c2_116822, NM(103), SITE(192127)), NM(4390), SITE(192128)); truthy(t284936) ? t284936 : listed({get(get(c2_116822, NM(892), SITE(192129)), NM(1672), SITE(192130)), Value(2.0)}); })); Value a2_116823 = element(t284937, 0.0); Value b_116824 = element(t284937, 1.0); double u_116825 = (num(get(c2_116822, NM(174), SITE(192131))) * 2.1); Value X_116826 = add(add(a2_116823, Value((std::cos(u_116825) * 0.22))), Value((0.05 * std::sin((u_116825 * 3.7))))); Value Y_116827 = add(b_116824, Value((std::sin((u_116825 * 1.31)) * 0.15)));
(void)({ const Value t284938 = get(c2_116822, NM(124), SITE(192132)); ({ const Value t284939[] = {({ const Value t284940 = c2_116822; ({ const Value t284941[] = {X_116826}; invoke(t284940, NM(481), SITE(192133), t284941, uint32_t(1)); }); }), Value(({ Value t284942 = get(get(c2_116822, NM(806), SITE(192134)), NM(456), SITE(192135)); (num(t284942) - (num(Y_116827) * num(get(get(c2_116822, NM(806), SITE(192136)), NM(152), SITE(192137))))); })), Value(function(w21163, "", 1, {c2_116822}, 2))}; invoke(t284938, NM(81), SITE(192138), t284939, uint32_t(3)); }); });
return undefined;
}
// covered 178826
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value p_117149 = c[0]; Value t285760 = c[1]; if (t285760.undef()) t285760 = Value(object()); Value s2_117150 = t285760; 
(void)({ const Value t285761 = p_117149; ({ const Value t285762[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t285761, NM(239), SITE(192828), t285762, uint32_t(3)); }); });
for (Walk t285763(listed({Value(0.24), Value(0.92)})); t285763.next();) { Value a2_117151 = t285763.now();
{
(void)({ const Value t285764 = p_117149; ({ const Value t285765[] = {listed({listed({a2_117151, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4378), Value(0.05)}; invoke(t285764, NM(496), SITE(192829), t285765, uint32_t(3)); }); });
(void)({ const Value t285766 = p_117149; ({ const Value t285767[] = {a2_117151, Value(0.04), Value(0.04), G.IRON_6119}; invoke(t285766, NM(171), SITE(192830), t285767, uint32_t(4)); }); });
}
}
if (truthy(get(s2_117150, NM(294), SITE(192831)))) {
{
(void)({ const Value t285768 = p_117149; ({ const Value t285769[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4378), Value(0.07)}; invoke(t285768, NM(496), SITE(192832), t285769, uint32_t(3)); }); });
(void)({ const Value t285770 = p_117149; ({ const Value t285771[] = {Value(0.58), Value(0.92), Value(function(w21305, "", 1, {}, 2))}; invoke(t285770, NM(638), SITE(192833), t285771, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t285772 = p_117149; ({ const Value t285773[] = {TX(16861), ({ const Value t285774 = p_117149; ({ const Value t285775[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16862)}), listed({Value(0.5), G.SHEET3_6118}), listed({Value(1.0), TX(6497)})}; invoke(t285774, NM(127), SITE(192834), t285775, uint32_t(7)); }); })}; invoke(t285772, NM(473), SITE(192835), t285773, uint32_t(2)); }); });
(void)({ const Value t285776[] = {p_117149, listed({TX(16863), TX(16864), TX(16865), TX(16866), TX(16867)})}; call(G.folds_6128, undefined, t285776, uint32_t(2)); });
(void)({ const Value t285777 = p_117149; ({ const Value t285778[] = {Value(0.58), Value(0.9), Value(function(w21306, "", 1, {}, 2)), Value(0.03)}; invoke(t285777, NM(638), SITE(192836), t285778, uint32_t(4)); }); });
return undefined;
}
// function 179177
Value w21325(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_117217 = c.fn->held_()[0]; const double deck4_117215 = num(c.fn->held_()[1]);  Value p3_117220 = c[0]; 
return ({ const Value t285979[] = {p3_117220, R6_117217, Value(deck4_117215), Value(0.0)}; call(G.posts2_6140, undefined, t285979, uint32_t(4)); });
}
// rings2 179578
Value w21391(const Call& c) { Globals& G = *now_; (void)c;     Value m3_117413 = c[0]; Value t_117414 = c[1]; 
if (truthy(({ const Value t286357 = m3_117413; !truthy(t286357) ? t286357 : Value(less(t_117414, Value(3.4), 0)); }))) {
(void)({ const Value t286360 = ({ Obj* t286358 = object(2); copyInto(t286358, get(m3_117413, NM(892), SITE(193274))); t286358->put(NM(329), listed({Value(0.24), add(Value(0.08), ({ const Value t286359[] = {t_117414, G.RING_6161, Value(0.1)}; call(G.blow2_6081, undefined, t286359, uint32_t(3)); }))})); Value{t286358}; }); set(m3_117413, NM(892), t286360, SITE(193275)); t286360; });
}
return m3_117413;
}
// function 179638
Value w21412(const Call& c) { (void)c;     Value q2_117454 = c[0]; 
return Value(!equal(get(q2_117454, NM(2136), SITE(193374)), Value(0.0)));
}
// at 181172
Value w21628(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117889 = c.fn->held_()[0]; const Value P15_117888 = c.fn->held_()[1];  Value t_117890 = c[0]; 
return made(SHAPE(2952), {({ const Value t287790 = w_117889; ({ const Value t287791[] = {t_117890}; invoke(t287790, NM(81), SITE(194343), t287791, uint32_t(1)); }); }), (truthy(({ const Value t287792[] = {t_117890, Value(5.0), Value(7.6)}; call(G.on6_6195, undefined, t287792, uint32_t(3)); })) ? listed({Value(function(w21629, "", 1, {P15_117888}, 2))}) : Value(array()))});
}
// function 182002
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118279 = c[0]; 
(void)({ const Value t288869 = p3_118279; ({ const Value t288870[] = {TX(17242), TX(17243), G.INK14_6241, Value(0.012)}; invoke(t288869, NM(473), SITE(194980), t288870, uint32_t(4)); }); });
{ double n3_118280 = 0.0;
for (; (n3_118280 < 9.0); (n3_118280 = (n3_118280 + 1.0))) {
(void)({ const Value t288872 = p3_118279; ({ const Value t288873[] = {listed({listed({Value(((-0.5) + (n3_118280 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_118280 * 0.112))), Value(0.14)})}), TX(17244), Value(0.012)}; invoke(t288872, NM(117), SITE(194981), t288873, uint32_t(3)); }); });
} }
return undefined;
}
// function 183356
Value w21850(const Call& c) { (void)c;   const double a2_118468 = num(c.fn->held_()[0]);  Value p_118480 = c[0]; 
return ({ const Value t289163 = p_118480; ({ const Value t289164[] = {Value((a2_118468 - 0.7)), Value(0.0), Value(function(w21851, "", 1, {}, 2))}; invoke(t289163, NM(638), SITE(195187), t289164, uint32_t(3)); }); });
}
// choose 183832
Value w21979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118788 = c[0]; Value as_118789 = c[1]; 
if (truthy(({ const Value t289943 = ({ const Value t289940 = ({ const Value t289937 = as_118789; !truthy(t289937) ? t289937 : element(G.AS_6343, as_118789); }); !truthy(t289940) ? t289940 : ({ const Value t289938 = regex(TX(17294), ""); ({ const Value t289939[] = {id_118788}; invoke(t289938, NM(72), SITE(195837), t289939, uint32_t(1)); }); }); }); !truthy(t289943) ? t289943 : ({ const Value t289941 = self; ({ const Value t289942[] = {add(id_118788, element(G.AS_6343, as_118789))}; invoke(t289941, NM(84), SITE(195838), t289942, uint32_t(1)); }); }); }))) {
return add(id_118788, element(G.AS_6343, as_118789));
}
if (truthy(({ const Value t289948 = ({ const Value t289944 = regex(TX(17294), ""); ({ const Value t289945[] = {id_118788}; invoke(t289944, NM(72), SITE(195839), t289945, uint32_t(1)); }); }); truthy(t289948) ? t289948 : Value(!truthy(({ const Value t289946 = self; ({ const Value t289947[] = {add(id_118788, TX(17295))}; invoke(t289946, NM(84), SITE(195840), t289947, uint32_t(1)); }); }))); }))) {
return id_118788;
}
Value l_118790 = ({ const Value t289949 = listed({id_118788, add(id_118788, TX(17295))}); ({ const Value t289950[] = {Value(function(w21980, "", 1, {id_118788, self}, 2))}; invoke(t289949, NM(70), SITE(195841), t289950, uint32_t(1)); }); });
return ({ Value t289954 = get(self, NM(1294), SITE(195844)); ({ const Value t289953 = element(l_118790, double(i32(({ Value t289952 = ({ const Value t289951 = self; invoke(t289951, NM(1391), SITE(195842), nullptr, uint32_t(0)); }); (num(t289952) * num(lengthOf(l_118790, SITE(195843)))); })) | i32(0.0))); put(t289954, id_118788, t289953); t289953; }); });
}
// view 184621
Value w22070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119056 = get(self, NM(563), SITE(196868));
return (equal(Value(kindOf(get(r4_119056, NM(545), SITE(196872)))), TX(505)) ? ({ const Value t291006 = r4_119056; ({ const Value t291007[] = {get(r4_119056, NM(125), SITE(196869))}; invoke(t291006, NM(545), SITE(196870), t291007, uint32_t(1)); }); }) : get(r4_119056, NM(545), SITE(196871)));
}
// function 184704
Value w22090(const Call& c) { (void)c;      
return Value(0.02);
}
// function 185694
Value w22258(const Call& c) { Globals& G = *now_; (void)c;   const Value u_119582 = c.fn->held_()[0]; const Value d_119581 = c.fn->held_()[1];  Value p2_119583 = c[0]; 
(void)({ const Value t292480 = p2_119583; ({ const Value t292481[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4579), G.INK16_6411, Value(0.1)}; invoke(t292480, NM(61), SITE(198263), t292481, uint32_t(7)); }); });

(void)({ const Value t292482 = p2_119583; ({ const Value t292483[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4450), G.INK16_6411, Value(0.1)}; invoke(t292482, NM(61), SITE(198264), t292483, uint32_t(7)); }); });
(void)f22259((-0.05), 0.07, 0.56, 0.115, p2_119583);
(void)f22259((-0.03), (-0.04), 0.64, 0.12, p2_119583);
(void)f22259((-0.04), (-0.155), 0.58, 0.115, p2_119583);
(void)f22259((-0.07), (-0.255), 0.44, 0.1, p2_119583);
(void)({ const Value t292484 = p2_119583; ({ const Value t292485[] = {Value((-0.3)), Value(0.06), Value(function(w22261, "", 1, {}, 2)), Value(0.62)}; invoke(t292484, NM(638), SITE(198265), t292485, uint32_t(4)); }); });
for (Walk t292486(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t292486.next();) { const Value t292487 = listOf(t292486.now()); Value a2_119592 = element(t292487, 0.0); Value b_119593 = element(t292487, 1.0); Value w_119594 = element(t292487, 2.0);
(void)({ const Value t292488 = p2_119583; ({ const Value t292489[] = {listed({listed({a2_119592, b_119593}), listed({add(a2_119592, w_119594), add(b_119593, Value(0.012))})}), TX(17410), Value(0.02)}; invoke(t292488, NM(117), SITE(198266), t292489, uint32_t(3)); }); });
}
for (Walk t292490(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t292490.next();) { const Value t292491 = listOf(t292490.now()); Value a2_119595 = element(t292491, 0.0); Value b_119596 = element(t292491, 1.0);
(void)({ const Value t292492 = p2_119583; ({ const Value t292493[] = {a2_119595, Value((num(b_119596) - 0.035)), Value(0.05), Value(0.07), TX(17411), Value(0.0), Value(0.02)}; invoke(t292492, NM(61), SITE(198267), t292493, uint32_t(7)); }); });
}
Value X_119585 = ({ const Value t292494[] = {Value(0.85), Value(0.19), u_119582}; call(G.mix30_6409, undefined, t292494, uint32_t(3)); });
(void)({ const Value t292495 = p2_119583; ({ const Value t292496[] = {X_119585, Value((-0.112)), Value(0.075), Value(0.144), TX(17395), G.INK16_6411, Value(0.02)}; invoke(t292495, NM(61), SITE(198268), t292496, uint32_t(7)); }); });
(void)({ const Value t292497 = p2_119583; ({ const Value t292498[] = {Value((num(X_119585) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4749), G.INK16_6411, Value(0.012)}; invoke(t292497, NM(61), SITE(198269), t292498, uint32_t(7)); }); });
(void)({ const Value t292499 = p2_119583; ({ const Value t292500[] = {get(d_119581, NM(1002), SITE(198270)), add(X_119585, Value(0.037)), Value((-0.06)), Value(0.05), TX(17412), TX(11), Value(600.0)}; invoke(t292499, NM(174), SITE(198271), t292500, uint32_t(7)); }); });
if (less(u_119582, Value(0.97), 1)) {
{ double n3_119597 = 0.0;
for (; (n3_119597 < 4.0); (n3_119597 = (n3_119597 + 1.0))) {
(void)({ const Value t292502 = p2_119583; ({ const Value t292503[] = {listed({listed({({ Value t292504 = add(X_119585, Value(0.04)); add(t292504, Value((0.1 * std::cos(((n3_119597 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_119597 * 1.57) + 0.8)))))}), listed({({ Value t292505 = add(X_119585, Value(0.04)); add(t292505, Value((0.16 * std::cos(((n3_119597 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_119597 * 1.57) + 0.8)))))})}), TX(17413), Value(0.012)}; invoke(t292502, NM(117), SITE(198272), t292503, uint32_t(3)); }); });
} }
}
return undefined;
}
// title 185729
Value w22273(const Call& c) { Globals& G = *now_; (void)c;     Value d_119620 = c[0]; 
return made(SHAPE(2974), {glue({get(d_119620, NM(2310), SITE(198310)), TX(17420), get(d_119620, NM(652), SITE(198311))}), listed({({ const Value t292545[] = {d_119620, made(SHAPE(3054), {TX(3336), Value(17.7), Value(0.0), Value(function(w22274, "play", 1, {d_119620}, 2))})}; call(G.at17_6426, undefined, t292545, uint32_t(2)); })})});
}
// light 186265
Value w22345(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119891 = c[0]; 
return Value(({ Value t293253 = ({ const Value t293252[] = {get(c2_119891, NM(174), SITE(198738)), Value(0.12), Value(0.3)}; call(G.st3_6442, undefined, t293252, uint32_t(3)); }); (num(t293253) * (1.0 - (0.05 * (truthy(get(c2_119891, NM(3867), SITE(198739))) ? 1.0 : 0.0)))); }));
}
// function 186463
Value w22382(const Call& c) { Globals& G = *now_; (void)c;   const double H7_120031 = num(c.fn->held_()[0]);  Value p2_120052 = c[0]; 
(void)({ const Value t293602 = p2_120052; ({ const Value t293603[] = {Value((H7_120031 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17543), G.INK17_6438, Value(0.0), Value(0.02)}; invoke(t293602, NM(61), SITE(198941), t293603, uint32_t(8)); }); });
(void)({ const Value t293604 = p2_120052; ({ const Value t293605[] = {listed({listed({Value((H7_120031 + 1.05)), Value(1.5)}), listed({Value((H7_120031 + 1.05)), Value(2.22)})}), TX(17544), Value(0.045)}; invoke(t293604, NM(117), SITE(198942), t293605, uint32_t(3)); }); });
(void)({ const Value t293606 = p2_120052; ({ const Value t293607[] = {glue({TX(89), Value((H7_120031 + 0.46)), TX(17545), Value((H7_120031 + 0.47)), TX(17546), Value((H7_120031 + 0.68)), TX(17547), Value((H7_120031 + 0.89)), TX(17546), Value((H7_120031 + 0.9)), TX(17548)}), TX(17549), Value(0.0)}; invoke(t293606, NM(473), SITE(198943), t293607, uint32_t(3)); }); });
(void)({ const Value t293608 = p2_120052; ({ const Value t293609[] = {Value((H7_120031 + 0.68)), Value(1.89), Value(0.1), TX(17549), Value(0.0)}; invoke(t293608, NM(171), SITE(198944), t293609, uint32_t(5)); }); });
return undefined;
}
// all 186613
Value w22393(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120109 = c[0]; 
return Value((num(({ Value t293837 = ({ const Value t293833 = G.bank6_6488; ({ const Value t293834[] = {c2_120109, Value(0.0)}; invoke(t293833, NM(626), SITE(199080), t293834, uint32_t(2)); }); }); add(t293837, ({ const Value t293835 = G.bank6_6488; ({ const Value t293836[] = {c2_120109, Value(3.0)}; invoke(t293835, NM(626), SITE(199081), t293836, uint32_t(2)); }); })); })) / 2.0));
}
// constructor 186727
Value w22418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_120178 = c[0]; Value take3_120179 = c[1]; 
(void)({ const Value t293964 = app_120178; set(self, NM(3876), t293964, SITE(199169)); t293964; });
(void)({ const Value t293965 = take3_120179; set(self, NM(304), t293965, SITE(199170)); t293965; });
(void)({ const double t293966 = 40.0; set(self, NM(807), Value(t293966), SITE(199171)); t293966; });
(void)({ const Value t293967 = null; set(self, NM(220), t293967, SITE(199172)); t293967; });
(void)({ const double t293968 = 0.0; set(self, NM(174), Value(t293968), SITE(199173)); t293968; });
(void)({ const Value t293969 = null; set(self, NM(1294), t293969, SITE(199174)); t293969; });
(void)({ const Value t293970 = Value(object()); set(self, NM(4016), t293970, SITE(199175)); t293970; });
(void)({ const Value t293971 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t293971, SITE(199176)); t293971; });
(void)({ const Value t293972 = made(SHAPE(3070), {TX(17610), null, Value(1.0)}); set(self, NM(446), t293972, SITE(199177)); t293972; });
Value b_120180 = ({ const Value t293975 = ({ const Value t293973 = global(NM(5), SITE(199178)); ({ const Value t293974[] = {TX(17422)}; invoke(t293973, NM(41), SITE(199179), t293974, uint32_t(1)); }); }); set(self, NM(488), t293975, SITE(199180)); t293975; });
(void)({ const Value t293976 = TX(17611); set(b_120180, NM(2566), t293976, SITE(199181)); t293976; });
(void)({ const Value t293977 = b_120180; ({ const Value t293978[] = {TX(64), TX(17612)}; invoke(t293977, NM(106), SITE(199182), t293978, uint32_t(2)); }); });
(void)({ const Value t293979 = TX(17613); set(b_120180, NM(108), t293979, SITE(199183)); t293979; });
(void)({ const Value t293982 = ({ const Value t293980 = b_120180; ({ const Value t293981[] = {TX(19)}; invoke(t293980, NM(2586), SITE(199184), t293981, uint32_t(1)); }); }); set(self, NM(186), t293982, SITE(199185)); t293982; });
(void)({ const Value t293985 = ({ const Value t293983 = get(self, NM(186), SITE(199186)); ({ const Value t293984[] = {TX(20), made(SHAPE(2777), {Value(true)})}; invoke(t293983, NM(43), SITE(199187), t293984, uint32_t(2)); }); }); set(self, NM(7), t293985, SITE(199188)); t293985; });
(void)({ const Value t293988 = ({ const Value t293986 = b_120180; ({ const Value t293987[] = {TX(3005)}; invoke(t293986, NM(2586), SITE(199189), t293987, uint32_t(1)); }); }); set(self, NM(2323), t293988, SITE(199190)); t293988; });
(void)({ const Value t293989 = Value(object()); set(self, NM(4457), t293989, SITE(199191)); t293989; });
for (Walk t293990(listed({TX(3346), TX(3344), TX(3345)})); t293990.next();) { Value id_120181 = t293990.now();
{
Value q2_120182 = ({ Value t293994 = get(self, NM(4457), SITE(199194)); ({ const Value t293993 = ({ const Value t293991 = global(NM(5), SITE(199192)); ({ const Value t293992[] = {TX(14147)}; invoke(t293991, NM(41), SITE(199193), t293992, uint32_t(1)); }); }); put(t293994, id_120181, t293993); t293993; }); });
(void)({ const Value t293995 = TX(14147); set(q2_120182, NM(199), t293995, SITE(199195)); t293995; });
(void)({ const Value t293996 = id_120181; set(get(q2_120182, NM(105), SITE(199196)), NM(1293), t293996, SITE(199197)); t293996; });
(void)({ const Value t293997 = q2_120182; ({ const Value t293998[] = {TX(5170), TX(17614)}; invoke(t293997, NM(106), SITE(199198), t293998, uint32_t(2)); }); });
(void)({ const Value t293999 = b_120180; ({ const Value t294000[] = {q2_120182}; invoke(t293999, NM(2565), SITE(199199), t294000, uint32_t(1)); }); });
}
}
(void)({ const Value t294003 = ({ const Value t294001 = global(NM(5), SITE(199200)); ({ const Value t294002[] = {TX(2594)}; invoke(t294001, NM(41), SITE(199201), t294002, uint32_t(1)); }); }); set(self, NM(2338), t294003, SITE(199202)); t294003; });
(void)({ const Value t294004 = get(self, NM(2338), SITE(199203)); ({ const Value t294005[] = {TX(17615), TX(17616)}; invoke(t294004, NM(106), SITE(199204), t294005, uint32_t(2)); }); });
(void)({ const Value t294006 = b_120180; ({ const Value t294007[] = {get(self, NM(2338), SITE(199205))}; invoke(t294006, NM(2565), SITE(199206), t294007, uint32_t(1)); }); });
(void)({ const Value t294008 = b_120180; ({ const Value t294009[] = {TX(4714), Value(function(w22419, "", 1, {self}, 2))}; invoke(t294008, NM(2572), SITE(199207), t294009, uint32_t(2)); }); });
(void)({ Value t294011; t294011 = ({ const Value t294013 = ({ const Value t294012 = get(global(NM(421), SITE(199208)), NM(5), SITE(199209)); if (t294012.none()) goto L294010; get(t294012, NM(4458), SITE(199210)); }); if (t294013.none()) goto L294010; const Value t294014 = get(t294013, NM(2572), SITE(199211)); if (t294014.none()) goto L294010; ({ const Value t294015[] = {TX(17345), Value(function(w22420, "", 0, {self}, 2))}; call(t294014, t294013, t294015, uint32_t(2)); }); }); L294010: t294011; });
return self;
}
// function 187289
Value w22463(const Call& c) { Globals& G = *now_; (void)c;     Value __120413 = c[0]; Value i_120414 = c[1]; 
return listed({({ const Value t294859[] = {Value(1.0), i_120414}; call(G.hash_268, undefined, t294859, uint32_t(2)); }), ({ const Value t294860[] = {Value(2.0), i_120414}; call(G.hash_268, undefined, t294860, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t294861[] = {Value(3.0), i_120414}; call(G.hash_268, undefined, t294861, uint32_t(2)); })), 2.4))))});
}
// back 189533
Value w22804(const Call& c) { Globals& G = *now_; (void)c;     Value p_121646 = c[0]; Value w_121647 = c[1]; Value h4_121648 = c[2]; 
(void)({ const Value t297841 = p_121646; ({ const Value t297842[] = {Value((-0.1)), Value(0.0), add(w_121647, Value(0.2)), add(h4_121648, Value(0.1)), TX(17626), Value(0.0)}; invoke(t297841, NM(61), SITE(201721), t297842, uint32_t(6)); }); });
{ double a2_121649 = 0.0;
for (; less(Value(a2_121649), w_121647, 0); (void)(a2_121649 = (a2_121649 + 0.3))) {
(void)({ const Value t297844 = p_121646; ({ const Value t297845[] = {Value(a2_121649), Value(0.0), Value(0.14), h4_121648, TX(17738), Value(0.0)}; invoke(t297844, NM(61), SITE(201722), t297845, uint32_t(6)); }); });
} }
(void)({ const Value t297846 = p_121646; ({ const Value t297847[] = {Value((-0.1)), Value(0.0), add(w_121647, Value(0.2)), Value(0.7), TX(18036), Value(0.0)}; invoke(t297846, NM(61), SITE(201723), t297847, uint32_t(6)); }); });
(void)({ const Value t297848 = p_121646; ({ const Value t297849[] = {Value((-0.1)), Value(0.7), add(w_121647, Value(0.2)), Value(0.03), TX(18037), Value(0.0)}; invoke(t297848, NM(61), SITE(201724), t297849, uint32_t(6)); }); });
(void)({ const Value t297850 = p_121646; ({ const Value t297851[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17634)}; invoke(t297850, NM(61), SITE(201725), t297851, uint32_t(5)); }); });
(void)({ const Value t297852 = p_121646; ({ const Value t297853[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t297854 = p_121646; ({ const Value t297855[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18038)}), listed({Value(1.0), TX(18039)})}; invoke(t297854, NM(127), SITE(201726), t297855, uint32_t(6)); }); }), G.INK21_6567}; invoke(t297852, NM(61), SITE(201727), t297853, uint32_t(6)); }); });
for (Walk t297856(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t297856.next();) { const Value t297857 = listOf(t297856.now()); Value a2_121650 = element(t297857, 0.0); Value z_121651 = element(t297857, 1.0);
{
(void)({ const Value t297858 = p_121646; ({ const Value t297859[] = {a2_121650, Value(1.07), Value(0.4), Value((num(z_121651) * 0.6)), TX(18040), Value(0.0)}; invoke(t297858, NM(61), SITE(201728), t297859, uint32_t(6)); }); });
(void)({ const Value t297860 = p_121646; ({ const Value t297861[] = {listed({listed({Value((num(a2_121650) - 0.04)), Value((1.07 + (num(z_121651) * 0.6)))}), listed({add(a2_121650, Value(0.2)), add(Value(1.07), z_121651)}), listed({add(a2_121650, Value(0.44)), Value((1.07 + (num(z_121651) * 0.6)))})}), TX(18041), Value(0.0)}; invoke(t297860, NM(124), SITE(201729), t297861, uint32_t(3)); }); });
(void)({ const Value t297862 = p_121646; ({ const Value t297863[] = {add(a2_121650, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4419), Value(0.0)}; invoke(t297862, NM(61), SITE(201730), t297863, uint32_t(6)); }); });
}
}
(void)({ const Value t297864 = p_121646; ({ const Value t297865[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17634), G.INK21_6567}; invoke(t297864, NM(61), SITE(201731), t297865, uint32_t(6)); }); });
(void)({ const Value t297866 = p_121646; ({ const Value t297867[] = {TX(18042), TX(4383), G.INK21_6567, Value(0.008)}; invoke(t297866, NM(473), SITE(201732), t297867, uint32_t(4)); }); });
(void)({ const Value t297868 = p_121646; ({ const Value t297869[] = {TX(18043), TX(4383), G.INK21_6567, Value(0.008)}; invoke(t297868, NM(473), SITE(201733), t297869, uint32_t(4)); }); });
(void)({ const Value t297870 = p_121646; ({ const Value t297871[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17869)}; invoke(t297870, NM(61), SITE(201734), t297871, uint32_t(5)); }); });
for (Walk t297872(listed({listed({Value(4.4), TX(4383)}), listed({Value(4.62), TX(4166)}), listed({Value(4.84), TX(4141)}), listed({Value(5.06), TX(4588)})})); t297872.next();) { const Value t297873 = listOf(t297872.now()); Value a2_121652 = element(t297873, 0.0); Value c2_121653 = element(t297873, 1.0);
(void)({ const Value t297874 = p_121646; ({ const Value t297875[] = {a2_121652, Value(1.45), Value(function(w22805, "", 1, {c2_121653}, 2))}; invoke(t297874, NM(638), SITE(201735), t297875, uint32_t(3)); }); });
}
(void)({ const Value t297876 = p_121646; ({ const Value t297877[] = {Value(0.35), Value(1.05), Value(function(w22806, "", 1, {}, 2))}; invoke(t297876, NM(638), SITE(201736), t297877, uint32_t(3)); }); });
return undefined;
}
// X 189834
Value w22855(const Call& c) { (void)c;   const Value P15_121778 = c.fn->held_()[0]; const Value cx_121775 = c.fn->held_()[1]; const double M7_121771 = num(c.fn->held_()[2]);  Value a2_121779 = c[0]; 
return Value((num(add(Value((num(a2_121779) - num(get(P15_121778, NM(186), SITE(201958))))), cx_121775)) * M7_121771));
}
// function 189842
Value w22857(const Call& c) { (void)c;   const Value E2_121766 = c.fn->held_()[0]; const Value W9_121767 = c.fn->held_()[1]; const double h4_121773 = num(c.fn->held_()[2]);  Value p2_121784 = c[0]; 
return ({ const Value t298263 = E2_121766; ({ const Value t298264[] = {p2_121784, W9_121767, Value(h4_121773)}; invoke(t298263, NM(158), SITE(201960), t298264, uint32_t(3)); }); });
}
// HALL4 190426
Value w22921(const Call& c) { (void)c;     Value kind3_122060 = c[0]; 
return made(SHAPE(1194), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4710), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22922, "back", 4, {}, 2)), Value(function(w22925, "live", 3, {kind3_122060}, 2)), Value(function(w22926, "over", 1, {}, 2))});
}
// live 191058
Value w23031(const Call& c) { Globals& G = *now_; (void)c;     Value p_122318 = c[0]; Value t_122319 = c[1]; Value q2_122320 = c[2]; 
(void)({ const Value t299674[] = {p_122318, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_122319}; call(G.bunting_6643, undefined, t299674, uint32_t(7)); });
(void)({ const Value t299675[] = {p_122318, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_122319}; call(G.bunting_6643, undefined, t299675, uint32_t(7)); });
Value go4_122321 = ({ const Value t299676 = q2_122320; ({ const Value t299677[] = {TX(18360)}; invoke(t299676, NM(2055), SITE(202611), t299677, uint32_t(1)); }); }); double at19_122322 = (6.35 - (2.3 * num(({ const Value t299678[] = {Value((num((truthy(get(q2_122320, NM(778), SITE(202612))) ? Value(0.0) : go4_122321)) / 9.0))}; call(G.clamp65_6623, undefined, t299678, uint32_t(1)); }))));
(void)({ const Value t299679[] = {p_122318, Value(at19_122322), Value((less(go4_122321, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w23032, "", 2, {t_122319, go4_122321}, 2))}; call(G.px2_6449, undefined, t299679, uint32_t(4)); });
(void)({ const Value t299680 = q2_122320; ({ const Value t299681[] = {p_122318, t_122319, TX(15476), Value(4.6), made(SHAPE(3166), {TX(1417), Value((-1.0)), Value(1.0), TX(1452)})}; invoke(t299680, NM(2205), SITE(202613), t299681, uint32_t(5)); }); });
(void)({ const Value t299682 = q2_122320; ({ const Value t299683[] = {p_122318, t_122319, TX(15230), Value(0.95), made(SHAPE(636), {TX(1213)})}; invoke(t299682, NM(2205), SITE(202614), t299683, uint32_t(5)); }); });
(void)({ const Value t299684[] = {p_122318, Value(2.2), Value(1.0), TX(17850)}; call(G.chair2_6647, undefined, t299684, uint32_t(4)); });
(void)({ const Value t299685 = q2_122320; ({ const Value t299686[] = {p_122318, t_122319, TX(2679), Value(2.2), made(SHAPE(3167), {Value(1.0), TX(1324)})}; invoke(t299685, NM(2205), SITE(202615), t299686, uint32_t(5)); }); });
(void)({ const Value t299687 = p_122318; ({ const Value t299688[] = {Value(3.3), Value((-0.3)), Value(function(w23034, "", 1, {}, 2))}; invoke(t299687, NM(638), SITE(202616), t299688, uint32_t(3)); }); });
return undefined;
}
// function 191531
Value w23107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122538 = c[0]; 
(void)({ const Value t300260[] = {p2_122538, Value(0.35), Value(0.0)}; call(G.eye4_6636, undefined, t300260, uint32_t(3)); });
return undefined;
}
// live 191546
Value w23113(const Call& c) { Globals& G = *now_; (void)c;     Value p_122552 = c[0]; Value t_122553 = c[1]; Value q3_122554 = c[2]; 
bool away3_122555 = (equal(get(q3_122554, NM(1137), SITE(202893)), TX(15390)) && less(({ const Value t300288[] = {q3_122554, t_122553}; call(G.now4_6672, undefined, t300288, uint32_t(2)); }), Value(0.4), 1)); Value b_122556 = add(({ const Value t300289[] = {q3_122554, Value(1.9)}; call(G.pit2_6670, undefined, t300289, uint32_t(2)); }), Value(0.06));
if (away3_122555) {
(void)({ const Value t300290 = p_122552; ({ const Value t300291[] = {Value(0.1), Value(((num(get(q3_122554, NM(552), SITE(202894))) * 0.3) - 0.04)), Value(function(w23114, "", 1, {}, 2))}; invoke(t300290, NM(638), SITE(202895), t300291, uint32_t(3)); }); });
}
(void)f6778(p_122552, TX(2652), (away3_122555 ? 0.74 : 0.4), b_122556, 1.9, made(SHAPE(3192), {t_122553, TX(2301), Value((away3_122555 ? (-1.0) : 1.0)), Value(((({ Value t300295 = ({ Value t300293; t300293 = ({ const Value t300294 = get(q3_122554, NM(177), SITE(202896)); if (t300294.none()) goto L300292; get(t300294, NM(2230), SITE(202897)); }); L300292: t300293; }); !equal(t300295, ({ 0.0; undefined; })); }) && !away3_122555) ? 0.06 : 0.0)), ({ const Value t300296 = q3_122554; ({ const Value t300297[] = {TX(2652), t_122553}; invoke(t300296, NM(2515), SITE(202898), t300297, uint32_t(2)); }); }), (truthy(get(q3_122554, NM(1137), SITE(202899))) ? TX(2) : TX(4957)), (away3_122555 ? TX(2) : (((Jmod(num(t_122553), 9.0) > 6.6) && (Jmod(num(t_122553), 9.0) < 7.4)) ? TX(4938) : TX(2))), Value((!truthy(get(q3_122554, NM(1137), SITE(202900))) && !truthy(get(q3_122554, NM(757), SITE(202901))))), Value(0.4)}));
return undefined;
}
// live 191626
Value w23132(const Call& c) { Globals& G = *now_; (void)c;     Value p_122604 = c[0]; Value t_122605 = c[1]; Value q3_122606 = c[2]; 
double y_122607 = (num(get(q3_122606, NM(552), SITE(202957))) / 2.0); Value u_122608 = (equal(get(q3_122606, NM(1137), SITE(202958)), TX(630)) ? ({ const Value t300422[] = {q3_122606, ({ const Value t300423[] = {q3_122606, t_122605}; call(G.now4_6672, undefined, t300423, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since2_6671, undefined, t300422, uint32_t(4)); }) : Value(0.0)); Value no_122609 = (equal(get(q3_122606, NM(1137), SITE(202959)), TX(3059)) ? ({ const Value t300424[] = {({ const Value t300425[] = {q3_122606, t_122605}; call(G.now4_6672, undefined, t300425, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300424, uint32_t(3)); }) : Value(0.0)); double x_122610 = (0.25 + (0.095 * num(u_122608)));
if (less(u_122608, Value(0.0), 1)) {
{
(void)({ const Value t300426 = get(p_122604, NM(7), SITE(202960)); invoke(t300426, NM(119), SITE(202961), nullptr, uint32_t(0)); });
{ double i_122613 = 0.0;
for (; ({ double t300428 = i_122613; (t300428 <= (40.0 * num(u_122608))); }); (i_122613 = (i_122613 + 1.0))) {
{
double a3_122614 = (0.25 + ((0.095 * i_122613) / 40.0)); double b2_122615 = ({ double t300434 = ((y_122607 - 0.03) + ((i_122613 < 6.0) ? (0.016 * num(({ const Value t300429[] = {Value((i_122613 * 0.55))}; call(G.sin12_6625, undefined, t300429, uint32_t(1)); }))) : ({ double t300433 = ({ double t300432 = (0.0065 * num(({ const Value t300430[] = {Value((i_122613 * 0.95))}; call(G.sin12_6625, undefined, t300430, uint32_t(1)); }))); (t300432 + (0.004 * num(({ const Value t300431[] = {Value((i_122613 * 0.37))}; call(G.sin12_6625, undefined, t300431, uint32_t(1)); })))); }); (t300433 + (((i_122613 > 24.0) && (i_122613 < 28.0)) ? 0.012 : 0.0)); }))); (t300434 - ((0.003 * i_122613) / 40.0)); });
(void)({ const Value t300435 = get(p_122604, NM(7), SITE(202962)); const Value t300436 = element(t300435, (truthy(i_122613) ? TX(257) : TX(258))); ({ const Value t300437[] = {Value(a3_122614), Value(b2_122615)}; call(t300436, t300435, t300437, uint32_t(2)); }); });
}
} }
(void)({ const Value t300438 = TX(18476); set(get(p_122604, NM(7), SITE(202963)), NM(289), t300438, SITE(202964)); t300438; });
(void)({ Value t300442 = get(p_122604, NM(7), SITE(202966)); ({ const Value t300441 = ({ const Value t300439 = p_122604; ({ const Value t300440[] = {Value(0.0022)}; invoke(t300439, NM(4), SITE(202965), t300440, uint32_t(1)); }); }); set(t300442, NM(290), t300441, SITE(202967)); t300441; }); });
(void)({ const Value t300443 = get(p_122604, NM(7), SITE(202968)); invoke(t300443, NM(291), SITE(202969), nullptr, uint32_t(0)); });
}
}
double a2_122611 = ((x_122610 + 0.002) + (0.16 * num(no_122609))); double b_122612 = ({ double t300445 = ((y_122607 - 0.03) - (0.06 * num(no_122609))); (t300445 + (0.006 * num(({ const Value t300444[] = {Value((num(t_122605) * ((less(u_122608, Value(0.0), 1) && less(u_122608, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6625, undefined, t300444, uint32_t(1)); })))); });
(void)f6786(p_122604, TX(5017), Value((a2_122611 + 0.115)), Value((b_122612 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t300446 = object(2); copyInto(t300446, get(G.CUFF_6675, NM(2311), SITE(202970))); t300446->put(NM(370), Value((-1.0))); Value{t300446}; }));
(void)({ const Value t300447 = p_122604; ({ const Value t300448[] = {listed({listed({Value(a2_122611), Value(b_122612)}), listed({Value((a2_122611 + 0.03)), Value((b_122612 + 0.03))}), listed({Value((a2_122611 + 0.075)), Value((b_122612 + 0.085))})}), TX(17850), Value(0.0075)}; invoke(t300447, NM(496), SITE(202971), t300448, uint32_t(3)); }); });
(void)({ const Value t300449 = p_122604; ({ const Value t300450[] = {listed({listed({Value((a2_122611 - 0.0015)), Value((b_122612 - 0.002))}), listed({Value((a2_122611 + 0.008)), Value((b_122612 + 0.003))}), listed({Value((a2_122611 + 0.003)), Value((b_122612 + 0.008))})}), TX(1867), G.INK22_6622, Value(0.0008)}; invoke(t300449, NM(124), SITE(202972), t300450, uint32_t(4)); }); });
return undefined;
}
// houses2 192896
Value w23379(const Call& c) { Globals& G = *now_; (void)c;     Value p_123385 = c[0]; Value a2_123386 = c[1]; Value y_123387 = c[2]; Value s2_123388 = c[3]; Value n3_123389 = c[4]; Value o_123390 = c[5]; 
{ double i_123391 = 0.0;
for (; less(Value(i_123391), n3_123389, 0); (i_123391 = (i_123391 + 1.0))) {
{
Value x_123392 = add(a2_123386, Value(((i_123391 * 0.66) * num(s2_123388)))); double h4_123393 = ((0.42 + (0.16 * num(({ const Value t302499[] = {Value(61.0), Value(i_123391)}; call(G.hash_268, undefined, t302499, uint32_t(2)); })))) * num(s2_123388)); Value c2_123394 = ({ Value t302500 = listed({TX(18755), TX(18756), TX(18757)}); element(t302500, Jmod(i_123391, 3.0)); });
(void)({ const Value t302501 = p_123385; ({ const Value t302502[] = {x_123392, y_123387, Value((0.6 * num(s2_123388))), Value(h4_123393), c2_123394, TX(18758), Value(0.01)}; invoke(t302501, NM(61), SITE(204463), t302502, uint32_t(7)); }); });
(void)({ const Value t302503 = p_123385; ({ const Value t302504[] = {listed({listed({Value((num(x_123392) - (0.05 * num(s2_123388)))), add(y_123387, Value(h4_123393))}), listed({add(x_123392, Value((0.65 * num(s2_123388)))), add(y_123387, Value(h4_123393))}), listed({add(x_123392, Value((0.3 * num(s2_123388)))), ({ Value t302505 = add(y_123387, Value(h4_123393)); add(t302505, Value((0.34 * num(s2_123388)))); })})}), ({ const Value t302506 = get(o_123390, NM(491), SITE(204464)); truthy(t302506) ? t302506 : TX(18759); }), TX(18760), Value(0.01)}; invoke(t302503, NM(124), SITE(204465), t302504, uint32_t(4)); }); });
for (Walk t302507(listed({Value(0.1), Value(0.36)})); t302507.next();) { Value q2_123395 = t302507.now();
(void)({ const Value t302508 = p_123385; ({ const Value t302509[] = {add(x_123392, Value((num(q2_123395) * num(s2_123388)))), add(y_123387, Value((h4_123393 * 0.42))), Value((0.12 * num(s2_123388))), Value((0.15 * num(s2_123388))), (equal(get(o_123390, NM(633), SITE(204466)), Value(6.0)) ? TX(18761) : TX(18762)), Value(0.0)}; invoke(t302508, NM(61), SITE(204467), t302509, uint32_t(6)); }); });
}
if (truthy(get(o_123390, NM(4491), SITE(204468)))) {
{
(void)({ const Value t302510 = p_123385; ({ const Value t302511[] = {listed({listed({x_123392, add(y_123387, Value((h4_123393 * 0.78)))}), listed({add(x_123392, Value((0.6 * num(s2_123388)))), add(y_123387, Value((h4_123393 * 0.78)))})}), TX(18763), Value((0.022 * num(s2_123388)))}; invoke(t302510, NM(117), SITE(204469), t302511, uint32_t(3)); }); });
(void)({ const Value t302512 = p_123385; ({ const Value t302513[] = {listed({listed({add(x_123392, Value((0.3 * num(s2_123388)))), y_123387}), listed({add(x_123392, Value((0.3 * num(s2_123388)))), add(y_123387, Value(h4_123393))})}), TX(18763), Value((0.022 * num(s2_123388)))}; invoke(t302512, NM(117), SITE(204470), t302513, uint32_t(3)); }); });
(void)({ const Value t302514 = p_123385; ({ const Value t302515[] = {listed({listed({add(x_123392, Value(0.02)), add(y_123387, Value(0.02))}), listed({add(x_123392, Value((0.3 * num(s2_123388)))), add(y_123387, Value((h4_123393 * 0.78)))})}), TX(18763), Value((0.016 * num(s2_123388)))}; invoke(t302514, NM(117), SITE(204471), t302515, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 193826
Value w23547(const Call& c) { (void)c;   const Value f3_123827 = c.fn->held_()[0];  Value k_123830 = c[0]; 
return Value((equal(element(get(get(f3_123827, NM(473), SITE(205328)), NM(302), SITE(205329)), k_123830), Value(true)) || less(element(get(get(f3_123827, NM(473), SITE(205330)), NM(302), SITE(205331)), k_123830), Value(0.08), 1)));
}
// function 194108
Value w23610(const Call& c) { (void)c;     Value q2_123973 = c[0]; 
return Value(equal(get(get(q2_123973, NM(1146), SITE(205880)), NM(532), SITE(205881)), Value(9.0)));
}
// function 194125
Value w23623(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123997 = c[0]; 
return ({ const Value t304439 = self; ({ const Value t304440[] = {c2_123997}; invoke(t304439, NM(1502), SITE(206049), t304440, uint32_t(1)); }); });
}
// function 194243
Value w23678(const Call& c) { (void)c;     Value l_124128 = c[0]; Value k_124129 = c[1]; 
return glue({TX(2855), add(k_124129, Value(1.0)), TX(2856), (equal(get(l_124128, NM(1230), SITE(206412)), TX(3657)) ? TX(16408) : TX(5139)), (truthy(get(l_124128, NM(2306), SITE(206415))) ? glue({TX(19114), ({ const Value t304805 = get(l_124128, NM(2306), SITE(206413)); ({ const Value t304806[] = {Value(2.0)}; invoke(t304805, NM(437), SITE(206414), t304806, uint32_t(1)); }); })}) : TX(2)), (less(get(l_124128, NM(1600), SITE(206416)), Value(0.0), 0) ? TX(19115) : TX(2)), TX(2856), (looseEqual(get(l_124128, NM(2105), SITE(206419)), null) ? TX(2921) : ({ const Value t304807 = get(l_124128, NM(2105), SITE(206417)); ({ const Value t304808[] = {Value(3.0)}; invoke(t304807, NM(437), SITE(206418), t304808, uint32_t(1)); }); })), TX(2857)});
}
// function 194247
Value w23680(const Call& c) { (void)c;     Value c2_124134 = c[0]; 
return ({ const Value t304820 = ({ const Value t304819 = get(c2_124134, NM(2311), SITE(206439)); truthy(t304819) ? t304819 : Value(array()); }); ({ const Value t304821[] = {Value(function(w23681, "", 2, {}, 2))}; invoke(t304820, NM(206), SITE(206440), t304821, uint32_t(1)); }); });
}
// over 194364
Value w23726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_124218 = c[0]; Value again4_124219 = c[1]; 
if (((!truthy(again4_124219) && ({ Value t305153 = get(self, NM(2131), SITE(206738)); equal(t305153, get(q2_124218, NM(80), SITE(206739))); })) || !truthy(({ const Value t305154 = self; invoke(t305154, NM(123), SITE(206740), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t305155 = self; invoke(t305155, NM(1159), SITE(206741), nullptr, uint32_t(0)); });
Value me_124220 = get(self, NM(610), SITE(206742)); Value room9_124221 = ({ const Value t305156[] = {get(q2_124218, NM(2237), SITE(206743))}; call(G.hall4_6780, undefined, t305156, uint32_t(1)); }); Value l_124222 = ({ const Value t305157 = get(q2_124218, NM(210), SITE(206744)); ({ const Value t305158[] = {Value(function(w23727, "", 1, {}, 2))}; invoke(t305157, NM(70), SITE(206745), t305158, uint32_t(1)); }); });
(void)({ const Value t305164 = ({ const Value t305159 = self; ({ const Value t305160[] = {({ const Value t305161[] = {({ const Value t305162 = l_124222; ({ const Value t305163[] = {Value(function(w23728, "", 1, {}, 2))}; invoke(t305162, NM(16), SITE(206746), t305163, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206747)), t305161, uint32_t(1)); })}; invoke(t305159, NM(834), SITE(206748), t305160, uint32_t(1)); }); }); ({ const Value t305165[] = {Value(function(w23729, "", 1, {me_124220, l_124222, q2_124218, room9_124221, again4_124219, self}, 2))}; invoke(t305164, NM(1340), SITE(206749), t305165, uint32_t(1)); }); });
return undefined;
}
// seated2 194557
Value w23757(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6810, NM(654), SITE(206904))) ? ({ Value t305307; t305307 = ({ const Value t305308 = get(get(G.S43_6810, NM(654), SITE(206895)), NM(1146), SITE(206896)); if (t305308.none()) goto L305306; get(t305308, NM(532), SITE(206897)); }); L305306: t305307; }) : (truthy(get(G.tour_7129, NM(2540), SITE(206903))) ? get(get(G.tour_7129, NM(2540), SITE(206898)), NM(818), SITE(206899)) : ((((equal(get(G.S43_6810, NM(545), SITE(206901)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(206902)), TX(52))) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6810, NM(2542), SITE(206900)) : ({ 0.0; undefined; }))));
}
// pro 195487
Value w23827(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6810, NM(1146), SITE(207515)), NM(411), SITE(207516)))));
}
// function 195789
Value w23873(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306193[] = {Value(true)}; call(G.crank7_6971, undefined, t306193, uint32_t(1)); });
return undefined;
}
// muchKey 196106
Value w23932(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(208030)), TX(3063)) ? TX(19293) : (equal(get(G.S43_6810, NM(545), SITE(208029)), TX(52)) ? TX(19294) : TX(2)));
}
// padPut 196583
Value w24067(const Call& c) { Globals& G = *now_; (void)c;     Value o_124677 = c[0]; 
Value c2_124678 = ({ Obj* t307239 = object(3); copyInto(t307239, ({ const Value t307240 = G.store4_5170; ({ const Value t307241[] = {TX(31), Value(object())}; invoke(t307240, NM(75), SITE(208675), t307241, uint32_t(2)); }); })); copyInto(t307239, o_124677); t307239->put(NM(296), Value(4.0)); Value{t307239}; }); Value base11_124679 = ({ const Value t307242[] = {get(c2_124678, NM(2625), SITE(208676)), ({ const Value t307243[] = {c2_124678}; call(G.feet3_7100, undefined, t307243, uint32_t(1)); })}; call(G.layout3_5639, undefined, t307242, uint32_t(2)); });
if (truthy(get(c2_124678, NM(16), SITE(208677)))) {
(void)({ const Value t307250 = ({ const Value t307244 = global(NM(50), SITE(208678)); ({ const Value t307245[] = {({ const Value t307248 = ({ const Value t307246 = global(NM(50), SITE(208679)); ({ const Value t307247[] = {get(c2_124678, NM(16), SITE(208680))}; invoke(t307246, NM(71), SITE(208681), t307247, uint32_t(1)); }); }); ({ const Value t307249[] = {Value(function(w24068, "", 1, {base11_124679}, 2))}; invoke(t307248, NM(70), SITE(208682), t307249, uint32_t(1)); }); })}; invoke(t307244, NM(1388), SITE(208683), t307245, uint32_t(1)); }); }); set(c2_124678, NM(16), t307250, SITE(208684)); t307250; });
}
(void)({ const Value t307251 = G.store4_5170; ({ const Value t307252[] = {TX(31), c2_124678}; invoke(t307251, NM(76), SITE(208685), t307252, uint32_t(2)); }); });
(void)f6903();
return undefined;
}
// function 197065
Value w24135(const Call& c) { (void)c;     Value q2_124751 = c[0]; 
return element(q2_124751, 0.0);
}
// turn 197298
Value w24179(const Call& c) { Globals& G = *now_; (void)c;     Value v_124782 = c[0]; 
return ({ const Value t307882 = G.host4_6791; ({ const Value t307883[] = {TX(1601), made(SHAPE(107), {v_124782})}; invoke(t307882, NM(2539), SITE(209226), t307883, uint32_t(2)); }); });
}
// voices 197301
Value w24184(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124785 = c[0]; 
return ({ const Value t307896 = get(G.S43_6810, NM(2558), SITE(209236)); !truthy(t307896) ? t307896 : ({ const Value t307894 = G.voice2_6348; ({ const Value t307895[] = {get(G.host4_6791, NM(2220), SITE(209237)), room9_124785}; invoke(t307894, NM(834), SITE(209238), t307895, uint32_t(2)); }); }); });
}
// coursesIn 197315
Value w24190(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124788 = c[0]; 
return ({ const Value t307915 = G.COURSES_5325; ({ const Value t307916[] = {Value(function(w24191, "", 1, {n3_124788}, 2))}; invoke(t307915, NM(70), SITE(209256), t307916, uint32_t(1)); }); });
}
// toward2 197554
Value w24221(const Call& c) { (void)c;     Value v_124836 = c[0]; 
return (equal(v_124836, TX(3356)) ? f6869(TX(3027), undefined) : f6877(v_124836, undefined));
}
// function 197563
Value w24225(const Call& c) { Globals& G = *now_; (void)c;     Value e_124838 = c[0]; 
if (truthy(({ const Value t308080 = ({ const Value t308079 = ({ const Value t308078 = ({ Value t308074; t308074 = ({ const Value t308075 = get(e_124838, NM(3895), SITE(209414)); const Value t308076 = get(t308075, NM(2579), SITE(209415)); if (t308076.none()) goto L308073; ({ const Value t308077[] = {TX(5213)}; call(t308076, t308075, t308077, uint32_t(1)); }); }); L308073: t308074; }); truthy(t308078) ? t308078 : get(e_124838, NM(4542), SITE(209416)); }); truthy(t308079) ? t308079 : get(e_124838, NM(4543), SITE(209417)); }); truthy(t308080) ? t308080 : get(e_124838, NM(4544), SITE(209418)); }))) {
return undefined;
}
Value k_124839 = get(e_124838, NM(1379), SITE(209419));
if (truthy(({ const Value t308081 = listed({TX(19782), TX(19783), TX(14848), TX(14846), TX(19699)}); ({ const Value t308082[] = {k_124839}; invoke(t308081, NM(443), SITE(209420), t308082, uint32_t(1)); }); }))) {
(void)({ const Value t308083 = e_124838; invoke(t308083, NM(2574), SITE(209421), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t308084 = G.held5_7167; ({ const Value t308085[] = {k_124839}; invoke(t308084, NM(84), SITE(209422), t308085, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t308086 = G.held5_7167; ({ const Value t308087[] = {k_124839}; invoke(t308086, NM(307), SITE(209423), t308087, uint32_t(1)); }); });
if (truthy(G.hello_7031)) {
return ({ const Value t308088 = G.hello_7031; ({ const Value t308089[] = {k_124839}; invoke(t308088, NM(221), SITE(209424), t308089, uint32_t(1)); }); });
}
if (truthy(({ const bool t308090 = !truthy(get(G.S43_6810, NM(2558), SITE(209425))); t308090 ? Value(t308090) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t308091[] = {k_124839}; call(G.wheelKey_7166, undefined, t308091, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124839, TX(19784)) || equal(k_124839, TX(19782)))) {
(void)({ const Value t308092[] = {Value(1.0)}; call(G.setGas_6878, undefined, t308092, uint32_t(1)); });
} else {
if ((equal(k_124839, TX(19785)) || equal(k_124839, TX(19783)))) {
(void)({ const Value t308093[] = {Value((truthy(get(e_124838, NM(4545), SITE(209426))) ? 1.0 : 0.8))}; call(G.setBrake_6879, undefined, t308093, uint32_t(1)); });
} else {
if ((equal(k_124839, TX(19786)) || equal(k_124839, TX(14846)))) {
(void)call(G.upDown_6904, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124839, TX(19787)) || equal(k_124839, TX(14848)))) {
(void)call(G.downDown_6983, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19699))) {
(void)call(G.aDown_6966, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19788))) {
{
(void)(G.byKey2_6902 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124839, TX(19789))) {
(void)({ const Value t308094 = G.host4_6791; ({ const Value t308095[] = {TX(3366)}; invoke(t308094, NM(2539), SITE(209427), t308095, uint32_t(1)); }); });
} else {
if (equal(k_124839, TX(19790))) {
(void)call(G.handDown_6924, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19791))) {
(void)({ const Value t308096[] = {Value(true)}; call(G.horn2_6936, undefined, t308096, uint32_t(1)); });
} else {
if ((equal(k_124839, TX(19781)) && equal(get(G.S43_6810, NM(545), SITE(209428)), TX(3063)))) {
(void)f6881();
} else {
if (equal(k_124839, TX(19792))) {
(void)call(G.lampDown_6950, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19793))) {
(void)call(G.togLights_6952, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19794))) {
(void)call(G.cycWipe_6946, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(14849))) {
(void)({ const Value t308097 = G.tour_7129; ({ const Value t308098[] = {Value((-1.0))}; invoke(t308097, NM(2625), SITE(209429), t308098, uint32_t(1)); }); });
} else {
if (equal(k_124839, TX(14847))) {
(void)({ const Value t308099 = G.tour_7129; ({ const Value t308100[] = {Value(1.0)}; invoke(t308099, NM(2625), SITE(209430), t308100, uint32_t(1)); }); });
} else {
if ((equal(k_124839, TX(19795)) && equal(get(G.S43_6810, NM(1230), SITE(209431)), TX(52)))) {
(void)f6850();
} else {
if (equal(k_124839, TX(19796))) {
(void)call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19797))) {
(void)call(G.togTc_7016, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19798))) {
(void)call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19799))) {
(void)({ const Value t308101[] = {Value(!less(get(get(G.host4_6791, NM(219), SITE(209432)), NM(449), SITE(209433)), Value(0.0), 1))}; call(G.power_6963, undefined, t308101, uint32_t(1)); });
} else {
if (equal(k_124839, TX(19800))) {
{
if (!less(get(get(G.host4_6791, NM(219), SITE(209434)), NM(449), SITE(209435)), Value(0.0), 1)) {
(void)({ const Value t308102[] = {Value(true)}; call(G.power_6963, undefined, t308102, uint32_t(1)); });
}
(void)({ const Value t308103[] = {Value(true)}; call(G.crank7_6971, undefined, t308103, uint32_t(1)); });
}
} else {
if (equal(k_124839, TX(19801))) {
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19802))) {
(void)call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19803))) {
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t308105 = ({ const bool t308104 = equal(get(G.S43_6810, NM(545), SITE(209436)), TX(3063)); !t308104 ? Value(t308104) : get(G.tour_7129, NM(1850), SITE(209437)); }); !truthy(t308105) ? t308105 : Value((equal(k_124839, TX(14844)) || equal(k_124839, TX(14845)))); }))) {
(void)({ const Value t308106 = G.tour_7129; ({ const Value t308107[] = {Value((equal(k_124839, TX(14845)) ? 1.0 : (-1.0)))}; invoke(t308106, NM(2625), SITE(209438), t308107, uint32_t(1)); }); });
} else {
if ((equal(k_124839, TX(19780)) && !equal(get(G.S43_6810, NM(1230), SITE(209439)), TX(52)))) {
(void)call(G.togDemo_7019, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19804))) {
(void)({ const Value t308108[] = {Value(1.0)}; call(G.next2_6990, undefined, t308108, uint32_t(1)); });
} else {
if (equal(k_124839, TX(19805))) {
(void)({ const Value t308109[] = {Value((-1.0))}; call(G.next2_6990, undefined, t308109, uint32_t(1)); });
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
}
}
}
}
}
}
}
}
return undefined;
}
// function 197803
Value w24285(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
}
// function 198197
Value w24329(const Call& c) { (void)c;   const double left_124958 = num(c.fn->held_()[0]);  Value u_124961 = c[0]; Value i_124962 = c[1]; 
Value w_124963 = add(Value((Jround((Jmax(0.0, Jmin(1.0, (left_124958 - num(i_124962)))) * 20.0)) * 5.0)), TX(5114));
if (!equal(get(get(u_124961, NM(22), SITE(209865)), NM(29), SITE(209866)), w_124963)) {
(void)({ const Value t308673 = w_124963; set(get(u_124961, NM(22), SITE(209867)), NM(29), t308673, SITE(209868)); t308673; });
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w45, "roadshape.js:45 function"},
{(const void*)w90, "traffic.js:26 function"},
{(const void*)f120, "traffic.js:350 freight"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)w383, "flow.js:16 function"},
{(const void*)w571, "window.js:20 function"},
{(const void*)f771, "road.js:221 profile2"}, {(const void*)w771, "road.js:221 profile2"},
{(const void*)f800, "gallery.js:15 at19"},
{(const void*)f814, "groves.js:32 woodEdge"},
{(const void*)f844, "townfolk.js:66 disc2"},
{(const void*)f845, "townfolk.js:66 poly2"},
{(const void*)f886, "roadcars.js:74 stand"},
{(const void*)w891, "roadcars.js:75 function"},
{(const void*)f957, "blobs.js:8 reach2"},
{(const void*)w1195, "stationroom.js:71 r4"},
{(const void*)w1331, "restplace.js:76 function"},
{(const void*)w1438, "stationlocal.js:110 function"},
{(const void*)w1530, "stationlocal.js:163 function"},
{(const void*)g1545, "stationwild.js:12 function"}, {(const void*)w1545, "stationwild.js:12 function"},
{(const void*)w1618, "stationwild.js:45 function"},
{(const void*)w1754, "stationrest.js:71 function"},
{(const void*)g1797, "stationmoonrest.js:36 function"}, {(const void*)w1797, "stationmoonrest.js:36 function"},
{(const void*)w1811, "stationmoonrest.js:41 function"},
{(const void*)g1840, "stationmoon.js:13 function"}, {(const void*)w1840, "stationmoon.js:13 function"},
{(const void*)w1905, "stationmoon.js:35 function"},
{(const void*)f1915, "stationway.js:28 T6"},
{(const void*)f1967, "roadposts.js:6 paint4"}, {(const void*)w1967, "roadposts.js:6 paint4"},
{(const void*)f1980, "cloudpaint.js:74 mass"},
{(const void*)f2114, "groundwork.js:11 grow3"},
{(const void*)f2216, "roadpaint.js:87 done2"},
{(const void*)f2252, "light.js:125 mul3"},
{(const void*)f2282, "roadview.js:249 tan"}, {(const void*)w2282, "roadview.js:249 tan"},
{(const void*)f2341, "roadview.js:421 parcels"},
{(const void*)f2506, "roadview.js:747 rail4"}, {(const void*)w2506, "roadview.js:747 rail4"},
{(const void*)f2528, "roadview.js:783 street9"},
{(const void*)w2642, "roadview.js:311 function"},
{(const void*)f2670, "roadview.js:342 own10"},
{(const void*)w2703, "roadview.js:841 function"},
{(const void*)w2707, "roadview.js:847 function"},
{(const void*)f2793, "nevadaview.js:99 r4"},
{(const void*)f2842, "nevadaland.js:34 to2"},
{(const void*)f3002, "africalittles.js:6 graze"},
{(const void*)f3034, "africaview.js:106 water2"},
{(const void*)w3036, "africaview.js:107 function"},
{(const void*)w3049, "africaview.js:134 function"},
{(const void*)f3095, "asiaview.js:98 paddies"},
{(const void*)f3106, "asiaview.js:114 r4"},
{(const void*)w3258, "africaplaces.js:97 function"},
{(const void*)w3424, "moontown.js:141 who"},
{(const void*)f3459, "mooncity.js:58 puffs2"},
{(const void*)w3555, "mooncity.js:172 function"},
{(const void*)w3629, "moonsky.js:11 before"},
{(const void*)f3659, "moonlockview.js:38 G23"},
{(const void*)w3712, "moonrest.js:40 function"},
{(const void*)f3805, "japankit.js:183 mist3"},
{(const void*)w3828, "japantokyo.js:62 function"},
{(const void*)f3833, "japantokyo.js:76 slimtower"},
{(const void*)f3901, "japantokyo.js:192 ok2"},
{(const void*)w3966, "japansights.js:37 function"},
{(const void*)w4044, "stamps.js:68 function"},
{(const void*)f4111, "bridges.js:44 put7"},
{(const void*)w4136, "earth.js:47 function"},
{(const void*)w4184, "earth.js:86 function"},
{(const void*)f4302, "sown.js:45 f3"},
{(const void*)w4398, "borewall.js:8 function"},
{(const void*)w4409, "borewall.js:36 function"},
{(const void*)f4451, "sites.js:300 layout2"},
{(const void*)f4489, "sites.js:344 tape2"},
{(const void*)f4561, "stop.js:55 H7"},
{(const void*)w4619, "form3.js:102 function"},
{(const void*)w4631, "form3.js:145 function"},
{(const void*)f4651, "form3.js:158 at_"},
{(const void*)f4661, "form3.js:119 skin4"},
{(const void*)w4675, "form3.js:134 function"},
{(const void*)f4692, "form3.js:172 root"},
{(const void*)w4721, "form3.js:203 function"},
{(const void*)f4748, "houses.js:32 at19"}, {(const void*)w4748, "houses.js:32 at19"},
{(const void*)f4868, "meet.js:82 quad2"},
{(const void*)f4929, "lines.js:10 w"},
{(const void*)f4998, "wetland.js:20 r4"},
{(const void*)f5028, "skin.js:20 bare6"},
{(const void*)f5151, "solid.js:76 us_"},
{(const void*)f5357, "fork.js:28 soft9"},
{(const void*)w5456, "rivals.js:49 function"},
{(const void*)f5565, "builder.js:64 amends"},
{(const void*)f5581, "builder.js:107 page4"}, {(const void*)w5581, "builder.js:107 page4"},
{(const void*)w5588, "builder.js:117 function"},
{(const void*)w5632, "builder.js:45 begin"},
{(const void*)f5723, "careerroad.js:21 shareOf"},
{(const void*)w5773, "career.js:182 function"},
{(const void*)f5775, "career.js:193 prize"}, {(const void*)w5775, "career.js:193 prize"},
{(const void*)f5790, "career.js:290 standings"},
{(const void*)w5805, "career.js:361 function"},
{(const void*)f5852, "career.js:469 mk"},
{(const void*)w6027, "shopyard.js:7 function"},
{(const void*)w6047, "shoprudy.js:31 function"},
{(const void*)w6070, "shoprudy.js:39 function"},
{(const void*)f6079, "shoprudy.js:45 ground8"},
{(const void*)w6162, "shopollie.js:62 function"},
{(const void*)w6191, "shopollie.js:89 function"},
{(const void*)w6198, "shopollie.js:93 function"},
{(const void*)w6220, "shopollie.js:144 function"},
{(const void*)f6553, "shopacts.js:14 wheels"}, {(const void*)w6553, "shopacts.js:14 wheels"},
{(const void*)w6578, "shopacts.js:47 function"},
{(const void*)w6656, "shoplines.js:39 function"},
{(const void*)f6669, "shopvoice.js:76 talk2"},
{(const void*)w6678, "shopdeal.js:26 function"},
{(const void*)f6830, "main.js:83 rebuild"},
{(const void*)f6859, "main.js:337 screenful"}, {(const void*)w6859, "main.js:337 screenful"},
{(const void*)f6862, "main.js:354 rulesChanged"},
{(const void*)w6944, "clocks.js:1 PANELS"},
{(const void*)w6993, "draw.js:92 evened"},
{(const void*)w7002, "draw.js:118 read"},
{(const void*)w7039, "draw.js:197 litres"},
{(const void*)w7144, "draw.js:358 function"},
{(const void*)w7150, "draw.js:365 function"},
{(const void*)f7298, "dials2.js:348 T6"},
{(const void*)w7426, "dials.js:136 text"},
{(const void*)w7474, "dials.js:212 live"},
{(const void*)w7487, "dials.js:260 live"},
{(const void*)w7519, "dials.js:332 live"},
{(const void*)w7699, "clocks.js:53 on"},
{(const void*)w7786, "clocks.js:292 function"},
{(const void*)w7799, "clocks.js:338 digits"},
{(const void*)w7823, "report.js:20 function"},
{(const void*)w7825, "report.js:20 function"},
{(const void*)w7853, "beat.js:12 tick"},
{(const void*)w7919, "motion.js:42 event"},
{(const void*)w8142, "traffic.js:142 back"},
{(const void*)w8207, "traffic.js:273 face"},
{(const void*)w8282, "traffic.js:414 first"},
{(const void*)w8344, "traffic.js:510 lid"},
{(const void*)w8353, "traffic.js:518 nose"},
{(const void*)w8354, "traffic.js:529 function"},
{(const void*)w8375, "traffic.js:570 crowd"},
{(const void*)w8399, "traffic.js:612 rear"},
{(const void*)w8431, "traffic.js:654 face"},
{(const void*)w8481, "eight.js:158 draw"},
{(const void*)w8498, "eight.js:353 dash"},
{(const void*)w8529, "v12.js:68 bonnet"},
{(const void*)w8597, "dusk.js:19 function"},
{(const void*)w8937, "icons.js:26 knob"},
{(const void*)w8940, "icons.js:30 mirror2"},
{(const void*)w9143, "hoods.js:16 function"},
{(const void*)w9148, "hoods.js:23 box6"},
{(const void*)w9158, "hoods.js:41 draw"},
{(const void*)w9172, "hoods.js:64 draw"},
{(const void*)w9206, "hoods.js:102 draw"},
{(const void*)w9211, "hoods.js:109 draw"},
{(const void*)w9254, "room.js:51 side8"},
{(const void*)w9260, "room.js:52 function"},
{(const void*)w9276, "young.js:27 door"},
{(const void*)w9381, "built.js:21 homeAt"},
{(const void*)w9413, "form.js:10 flush"},
{(const void*)w9422, "form.js:40 arc"},
{(const void*)w9485, "germanyview.js:45 barge"},
{(const void*)w9502, "germanyview.js:87 PX0"},
{(const void*)w9588, "germanydom.js:58 squares"},
{(const void*)w9610, "slabs.js:4 flat3"},
{(const void*)w9661, "pumproofs.js:28 far"},
{(const void*)w9710, "germanystation.js:37 function"},
{(const void*)w9756, "alpsview.js:7 near2"},
{(const void*)w9886, "germanysights.js:11 afloat"},
{(const void*)w9990, "germanyland.js:42 terrace"},
{(const void*)w10065, "germanyregions.js:29 function"},
{(const void*)w10167, "europe.js:99 function"},
{(const void*)w10282, "openland.js:39 h4"},
{(const void*)w10284, "tunnelwall.js:15 kitOf4"},
{(const void*)w10324, "townside.js:56 bay"},
{(const void*)w10338, "townside.js:69 function"},
{(const void*)w10464, "roadhorn.js:55 ask"},
{(const void*)w10549, "roadyard.js:58 into"},
{(const void*)w10605, "roadknown.js:7 fresh"},
{(const void*)w10672, "roadhand.js:22 along"},
{(const void*)w10685, "roadhand.js:51 out"},
{(const void*)w10689, "roadhand.js:56 ahead"},
{(const void*)w10700, "roadhand.js:81 past"},
{(const void*)w10880, "roadage.js:53 function"},
{(const void*)w11021, "figure.js:44 sitsip"},
{(const void*)w11034, "figure.js:57 twist"},
{(const void*)w11162, "wildkin.js:139 hare"},
{(const void*)w11328, "roadstop.js:186 function"},
{(const void*)w11357, "stationlocal.js:20 stall"},
{(const void*)w11485, "stationplays.js:121 function"},
{(const void*)g11499, "stationplays.js:130 function"}, {(const void*)w11499, "stationplays.js:130 function"},
{(const void*)w11509, "stationway.js:48 ours"},
{(const void*)w11596, "stationlife.js:146 end"},
{(const void*)w11637, "stationlife.js:190 function"},
{(const void*)f11643, "stationlife.js:201 hit3"},
{(const void*)w11711, "stationlife.js:263 box"},
{(const void*)w11763, "roadsky.js:71 hang"},
{(const void*)w11964, "clouds.js:125 constructor"},
{(const void*)f12037, "weather.js:209 edge8"},
{(const void*)w12112, "wild.js:124 lamps"},
{(const void*)f12126, "wild.js:145 yAt"},
{(const void*)w12218, "shopthings.js:32 d"},
{(const void*)w12227, "shopthings.js:44 wheel4"},
{(const void*)w12369, "crops.js:34 cutNow"},
{(const void*)w12414, "roaddust.js:77 function"},
{(const void*)w12426, "roadpaint.js:6 clamp12"},
{(const void*)w12439, "light.js:10 function"},
{(const void*)f12496, "roadview.js:61 M7"},
{(const void*)w12592, "alpssights.js:44 woodbridge"},
{(const void*)w12607, "alpssights.js:65 function"},
{(const void*)w12621, "alpssights.js:91 function"},
{(const void*)w12664, "alpsvillage.js:49 foot3"},
{(const void*)w12730, "alpsland.js:70 function"},
{(const void*)w12740, "alpsregions.js:5 day2"},
{(const void*)w12757, "alpsregions.js:36 species"},
{(const void*)w12810, "alpslittles.js:68 function"},
{(const void*)w12992, "nevadaview.js:288 shield"},
{(const void*)w13014, "nevadaview.js:347 function"},
{(const void*)w13052, "nevadaland.js:29 utah"},
{(const void*)w13125, "nevadacanyon.js:10 ridge3"},
{(const void*)w13128, "nevadacanyon.js:14 rim"},
{(const void*)w13255, "nevadasights.js:123 hangars"},
{(const void*)w13339, "nevadalittles.js:53 yoga"},
{(const void*)w13349, "nevadalittles.js:66 cairns"},
{(const void*)w13362, "nevadalittles.js:86 mascots"},
{(const void*)w13381, "nevadalittles.js:107 swimmers"},
{(const void*)w13527, "nevada.js:37 species"},
{(const void*)w13550, "africaplants.js:17 camel"},
{(const void*)w13749, "africaview.js:33 function"},
{(const void*)w13794, "africaview.js:73 oldstation"},
{(const void*)w13881, "africamarket.js:30 grill"},
{(const void*)f13886, "africamarket.js:33 pot2"},
{(const void*)w13893, "africamarket.js:38 function"},
{(const void*)w13901, "africamarket.js:44 function"},
{(const void*)w13923, "asiaview.js:11 pen5"},
{(const void*)w13984, "asiaview.js:65 function"},
{(const void*)f14015, "asiaview.js:242 rise"},
{(const void*)w14100, "asiaview.js:406 walkers"},
{(const void*)w14129, "asiaplaces.js:16 treefern"},
{(const void*)w14140, "asiaplaces.js:140 fronts8"},
{(const void*)w14171, "asiaplaces.js:185 teafactory"},
{(const void*)w14191, "asiaplaces.js:201 tinlake"},
{(const void*)w14279, "africaplaces.js:142 steamworks"},
{(const void*)w14298, "africaplaces.js:162 function"},
{(const void*)w14316, "africaplaces.js:182 function"},
{(const void*)w14317, "africaplaces.js:182 function"},
{(const void*)w14499, "asia.js:5 day12"},
{(const void*)w14567, "floridaview.js:24 mangrove"},
{(const void*)w14660, "floridaview.js:213 function"},
{(const void*)w14681, "floridaview.js:241 function"},
{(const void*)w15054, "moonplace.js:26 underAt"},
{(const void*)w15115, "moonstamp.js:76 crates"},
{(const void*)w15168, "moontown.js:66 boat"},
{(const void*)w15197, "moontown.js:102 juggler"},
{(const void*)w15202, "moontown.js:108 yoga"},
{(const void*)w15301, "moonlockview.js:9 function"},
{(const void*)w15322, "moonlockview.js:31 brushes"},
{(const void*)w15440, "dreamview.js:109 function"},
{(const void*)w15532, "japankit.js:42 eve3"},
{(const void*)w15538, "japankit.js:50 plate5"},
{(const void*)w15558, "japankit.js:91 matsu"},
{(const void*)f15614, "japantokyo.js:35 W9"},
{(const void*)w15658, "japantowns.js:37 function"},
{(const void*)w15667, "japansights.js:12 trees"},
{(const void*)f15694, "japanplaces.js:35 X"},
{(const void*)w15745, "japanplaces.js:81 redbridge"},
{(const void*)w15765, "japanroad.js:12 band5"},
{(const void*)w15909, "japancars.js:38 function"},
{(const void*)w16061, "stamps.js:59 function"},
{(const void*)w16096, "earth.js:50 A_"},
{(const void*)w16397, "sites.js:226 function"},
{(const void*)w16436, "canyon.js:10 ridge7"},
{(const void*)w16453, "stop.js:59 over20"},
{(const void*)w16550, "moon.js:74 function"},
{(const void*)w16555, "moon.js:74 function"},
{(const void*)w16591, "moon.js:110 lock"},
{(const void*)f16633, "moon.js:135 U2"},
{(const void*)w16636, "moon.js:139 function"},
{(const void*)w16735, "moon.js:196 function"},
{(const void*)w16845, "meet.js:1 wall"},
{(const void*)w16854, "lineup.js:30 hold"},
{(const void*)w16857, "lineup.js:35 function"},
{(const void*)w17021, "scene.js:184 finer"},
{(const void*)f17255, "scene.js:428 foot8"},
{(const void*)w17595, "folk.js:30 function"},
{(const void*)w17633, "marks.js:11 beside5"},
{(const void*)w17668, "fall.js:5 function"},
{(const void*)w17709, "view.js:5 gl2"},
{(const void*)w17717, "view.js:12 soil_"},
{(const void*)w17973, "scene.js:142 kick"},
{(const void*)w18043, "scene.js:395 function"},
{(const void*)w18061, "scene.js:468 broken"},
{(const void*)w18098, "scene.js:612 function"},
{(const void*)w18139, "crash.js:63 over_"},
{(const void*)w18199, "ride.js:63 pour"},
{(const void*)w18232, "strip.js:40 paint"},
{(const void*)w18277, "order.js:15 function"},
{(const void*)w18323, "garage.js:37 f3"},
{(const void*)w18452, "pace.js:21 acrossOf"},
{(const void*)g18641, "crowd.js:255 load"}, {(const void*)w18641, "crowd.js:255 load"},
{(const void*)w18778, "surroundlife.js:114 function"},
{(const void*)w18851, "surroundlife.js:192 function"},
{(const void*)w18872, "surroundlife.js:206 warm15"},
{(const void*)w18890, "surroundlife.js:210 function"},
{(const void*)w18948, "surround.js:82 function"},
{(const void*)w18962, "surround.js:97 function"},
{(const void*)w19011, "surround.js:149 function"},
{(const void*)w19078, "surround.js:222 function"},
{(const void*)w19126, "station.js:13 landOf2"},
{(const void*)w19163, "station.js:104 guests"},
{(const void*)w19177, "station.js:130 stopMusic"},
{(const void*)f19442, "stage.js:160 box11"},
{(const void*)w19459, "venue.js:34 id"},
{(const void*)w19558, "venue.js:164 flat12"},
{(const void*)w19621, "roaddock.js:23 ask"},
{(const void*)w19646, "roadaid.js:13 function"},
{(const void*)w19649, "roadaid.js:46 constructor"},
{(const void*)w19778, "tour.js:45 depart"},
{(const void*)w19809, "tour.js:97 clad"},
{(const void*)w19863, "tour.js:248 function"},
{(const void*)f19923, "tilt.js:25 crooked"},
{(const void*)w19934, "jpg.js:48 tint"},
{(const void*)w19997, "hello.js:102 paints"},
{(const void*)w20012, "pad.js:33 layout"},
{(const void*)w20089, "fed.js:40 take"},
{(const void*)w20209, "story.js:141 lines"},
{(const void*)w20224, "story.js:174 ask"},
{(const void*)w20227, "story.js:179 log"},
{(const void*)w20436, "careerroad.js:15 clamp42"},
{(const void*)w20528, "career.js:247 function"},
{(const void*)w20568, "career.js:321 function"},
{(const void*)w20622, "career.js:487 title"},
{(const void*)w20673, "career.js:501 text"},
{(const void*)w20678, "career.js:503 function"},
{(const void*)f20824, "career.js:672 k"},
{(const void*)w20853, "career.js:890 winterCar"},
{(const void*)w20866, "career.js:921 markOf"},
{(const void*)w20901, "career.js:974 function"},
{(const void*)w21079, "careerrun.js:73 far"},
{(const void*)w21119, "shoprudy.js:1 pumping"},
{(const void*)w21162, "shoprudy.js:73 function"},
{(const void*)w21304, "shopollie.js:35 covered"},
{(const void*)w21325, "shopollie.js:84 function"},
{(const void*)w21391, "shopollie.js:174 rings2"},
{(const void*)w21412, "shopollie.js:181 function"},
{(const void*)w21628, "shophome.js:134 at"},
{(const void*)w21782, "shopshed.js:178 function"},
{(const void*)w21850, "shoplife.js:23 function"},
{(const void*)w21979, "shopvoice.js:53 choose"},
{(const void*)w22070, "shop.js:54 view"},
{(const void*)w22090, "shop.js:64 function"},
{(const void*)w22258, "shopbig.js:57 function"},
{(const void*)w22273, "shopbig.js:67 title"},
{(const void*)w22345, "firstplaces.js:76 light"},
{(const void*)w22382, "firstplaces.js:124 function"},
{(const void*)w22393, "firstplaces.js:155 all"},
{(const void*)w22418, "firstevening.js:36 constructor"},
{(const void*)w22463, "firstevening.js:138 function"},
{(const void*)w22804, "weekcard.js:173 back"},
{(const void*)w22855, "weekcard.js:208 X"},
{(const void*)w22857, "weekcard.js:210 function"},
{(const void*)w22921, "storyart.js:67 HALL4"},
{(const void*)w23031, "storyart.js:131 live"},
{(const void*)w23107, "storyart.js:174 function"},
{(const void*)w23113, "storyart.js:176 live"},
{(const void*)w23132, "storyart.js:184 live"},
{(const void*)w23379, "roadcards.js:28 houses2"},
{(const void*)w23547, "careerview.js:110 function"},
{(const void*)w23610, "careerview.js:181 function"},
{(const void*)w23623, "careerview.js:194 function"},
{(const void*)w23678, "careerview.js:256 function"},
{(const void*)w23680, "careerview.js:260 function"},
{(const void*)w23726, "storyvoice.js:22 over"},
{(const void*)w23757, "main.js:60 seated2"},
{(const void*)w23827, "main.js:260 pro"},
{(const void*)w23873, "main.js:296 function"},
{(const void*)w23932, "main.js:335 muchKey"},
{(const void*)w24067, "main.js:461 padPut"},
{(const void*)w24135, "main.js:522 function"},
{(const void*)w24179, "main.js:553 turn"},
{(const void*)w24184, "main.js:553 voices"},
{(const void*)w24190, "main.js:557 coursesIn"},
{(const void*)w24221, "main.js:590 toward2"},
{(const void*)w24225, "main.js:594 function"},
{(const void*)w24285, "main.js:634 function"},
{(const void*)w24329, "main.js:693 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
