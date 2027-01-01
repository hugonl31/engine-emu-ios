#include "game.hpp"
// brush 16204
Value f147(Value P15_9561) { Globals& G = *now_; 
double x_9562 = 82.0;
{ double i_9563 = 0.0;
for (; (i_9563 < 15.0); (i_9563 = (i_9563 + 1.0))) {
{
double a2_9564 = (((i_9563 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9561; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9562 + (a2_9564 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9562 + (a2_9564 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9564) * a2_9564)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9563) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9561; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9562), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9561; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9562), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// hull3 39270
Value f439(Value p_11683) { 
(void)({ const Value t6465 = p_11683; ({ const Value t6466[] = {Value(function(w440, "", 2, {}, 2))}; invoke(t6465, NM(78), SITE(4063), t6466, uint32_t(1)); }); });

return ({ Arr* t6467 = array(2); spread(t6467, f442(p_11683)); spread(t6467, f442(({ const Value t6469 = ({ Arr* t6468 = array(1); spread(t6468, p_11683); Value{t6468}; }); invoke(t6469, NM(59), SITE(4064), nullptr, uint32_t(0)); }))); Value{t6467}; });
}
// chemist 42596
Value f579(Value K2_12767, Value P15_12768) { Globals& G = *now_; 
const Value t8379 = K2_12767; needObject(t8379); Value L5_12769 = get(t8379, NM(207), SITE(5243)); Value stone3_12770 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12771 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t8380 = P15_12768; ({ const Value t8381[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t8380, NM(476), SITE(5244), t8381, uint32_t(5)); }); });
(void)({ const Value t8382 = P15_12768; ({ const Value t8383[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12770, Value(false)}; invoke(t8382, NM(476), SITE(5245), t8383, uint32_t(6)); }); });
(void)({ const Value t8384 = P15_12768; ({ const Value t8385[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12771, Value(false)}; invoke(t8384, NM(476), SITE(5246), t8385, uint32_t(6)); }); });
(void)({ const Value t8386 = P15_12768; ({ const Value t8387[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t8386, NM(476), SITE(5247), t8387, uint32_t(5)); }); });
(void)({ const Value t8388 = P15_12768; ({ const Value t8389[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t8388, NM(562), SITE(5248), t8389, uint32_t(2)); }); });
for (Walk t8390(listed({Value((-3.1)), Value(3.1)})); t8390.next();) { Value x_12774 = t8390.now();
{
(void)({ const Value t8391 = P15_12768; ({ const Value t8392[] = {Value((num(x_12774) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12771, Value(false)}; invoke(t8391, NM(476), SITE(5249), t8392, uint32_t(6)); }); });
(void)({ const Value t8393 = P15_12768; ({ const Value t8394[] = {Value((num(x_12774) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f580(0.4, K2_12767, L5_12769)}; invoke(t8393, NM(476), SITE(5250), t8394, uint32_t(5)); }); });
(void)({ const Value t8395 = P15_12768; ({ const Value t8396[] = {Value((num(x_12774) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12771, Value(false)}; invoke(t8395, NM(476), SITE(5251), t8396, uint32_t(6)); }); });
(void)({ const Value t8397 = P15_12768; ({ const Value t8398[] = {Value((num(x_12774) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12771, Value(false)}; invoke(t8397, NM(476), SITE(5252), t8398, uint32_t(6)); }); });
(void)({ const Value t8399 = P15_12768; ({ const Value t8400[] = {Value((num(x_12774) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12771, Value(false)}; invoke(t8399, NM(476), SITE(5253), t8400, uint32_t(6)); }); });
}
}
(void)({ const Value t8401 = P15_12768; ({ const Value t8402[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12771, Value(false)}; invoke(t8401, NM(476), SITE(5254), t8402, uint32_t(6)); }); });
(void)({ const Value t8403 = P15_12768; ({ const Value t8404[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t8403, NM(476), SITE(5255), t8404, uint32_t(5)); }); });
(void)({ const Value t8405 = P15_12768; ({ const Value t8406[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12771, Value(false)}; invoke(t8405, NM(476), SITE(5256), t8406, uint32_t(6)); }); });
for (Walk t8407(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t8407.next();) { Value x_12775 = t8407.now();
{
(void)({ const Value t8408 = P15_12768; ({ const Value t8409[] = {Value((num(x_12775) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12771, Value(false)}; invoke(t8408, NM(476), SITE(5257), t8409, uint32_t(6)); }); });
(void)({ const Value t8410 = P15_12768; ({ const Value t8411[] = {Value((num(x_12775) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f580((0.35 + (0.04 * num(x_12775))), K2_12767, L5_12769)}; invoke(t8410, NM(476), SITE(5258), t8411, uint32_t(5)); }); });
}
}
(void)({ const Value t8412 = P15_12768; ({ const Value t8413[] = {TX(564), Value(0.0), Value(5.72), Value(0.82), ({ const Value t8414 = K2_12767; ({ const Value t8415[] = {({ const Value t8416 = K2_12767; ({ const Value t8417[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12769, NM(65), SITE(5259))}; invoke(t8416, NM(556), SITE(5260), t8417, uint32_t(3)); }); })}; invoke(t8414, NM(555), SITE(5261), t8415, uint32_t(1)); }); })}; invoke(t8412, NM(39), SITE(5262), t8413, uint32_t(5)); }); });
(void)({ const Value t8418 = P15_12768; ({ const Value t8419[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t8418, NM(133), SITE(5263), t8419, uint32_t(6)); }); });
(void)({ const Value t8420 = P15_12768; ({ const Value t8421[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12770}; invoke(t8420, NM(562), SITE(5264), t8421, uint32_t(2)); }); });
(void)({ const Value t8422 = P15_12768; ({ const Value t8423[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t8422, NM(476), SITE(5265), t8423, uint32_t(5)); }); });
(void)({ const Value t8424 = P15_12768; ({ const Value t8425[] = {({ Arr* t8426 = array(2); t8426->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t8426, ({ const Value t8427 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t8428[] = {Value(function(w581, "", 1, {}, 2))}; invoke(t8427, NM(16), SITE(5266), t8428, uint32_t(1)); }); })); Value{t8426}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12768, NM(302), SITE(5267))))))}; invoke(t8424, NM(210), SITE(5268), t8425, uint32_t(3)); }); });
for (Walk t8429(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t8429.next();) { Value x_12778 = t8429.now();
{
(void)({ const Value t8430 = P15_12768; ({ const Value t8431[] = {x_12778, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t8430, NM(349), SITE(5269), t8431, uint32_t(5)); }); });
(void)({ const Value t8432 = P15_12768; ({ const Value t8433[] = {add(x_12778, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t8432, NM(349), SITE(5270), t8433, uint32_t(5)); }); });
}
}
(void)({ const Value t8434 = P15_12768; ({ const Value t8435[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t8434, NM(476), SITE(5271), t8435, uint32_t(6)); }); });
(void)({ const Value t8436 = P15_12768; ({ const Value t8437[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1335}; invoke(t8436, NM(476), SITE(5272), t8437, uint32_t(5)); }); });
(void)({ const Value t8438 = P15_12768; ({ const Value t8439[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t8438, NM(476), SITE(5273), t8439, uint32_t(5)); }); });
(void)({ const Value t8440 = P15_12768; ({ const Value t8441[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t8440, NM(476), SITE(5274), t8441, uint32_t(6)); }); });
(void)({ const Value t8442 = P15_12768; ({ const Value t8443[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t8442, NM(562), SITE(5275), t8443, uint32_t(2)); }); });
return undefined;
}
// gab 46337
Value f631(double a2_13193, double w2_13194, double H7_13195, double R6_13196, Value wall6_13197, Value roof6_13198, Value walls2_13171, Value dim15_13165, Value css12_13158, Value mixc18_13159, Value K2_13152, Value o_13156, Value L5_13160, Value c2_13157, Value X_13167, Value Yb_13168, Value x_13153, Value m3_13155, Value y_13154) { 
(void)({ const Value t9445 = walls2_13171; ({ const Value t9446[] = {listed({Value(a2_13193), Value(w2_13194), Value(H7_13195), Value(R6_13196)})}; invoke(t9445, NM(2), SITE(5879), t9446, uint32_t(1)); }); });
(void)({ Value t9447 = listed({listed({Value(a2_13193), Value(0.0)}), listed({Value(a2_13193), Value(H7_13195)}), listed({Value((a2_13193 + (w2_13194 / 2.0))), Value((H7_13195 + R6_13196))}), listed({Value((a2_13193 + w2_13194)), Value(H7_13195)}), listed({Value((a2_13193 + w2_13194)), Value(0.0)})}); f629(t9447, f625(wall6_13197, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
(void)({ Value t9448 = listed({listed({Value((a2_13193 - 0.5)), Value((H7_13195 - 0.4))}), listed({Value((a2_13193 + (w2_13194 / 2.0))), Value(((H7_13195 + R6_13196) + 0.5))}), listed({Value(((a2_13193 + w2_13194) + 0.5)), Value((H7_13195 - 0.4))}), listed({Value((a2_13193 + (w2_13194 / 2.0))), Value(((H7_13195 + R6_13196) - 0.8))})}); f629(t9448, f626(roof6_13198, K2_13152, dim15_13165, css12_13158, mixc18_13159, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
return undefined;
}
// plain12 48698
Value f683(Value x2_13616, double m3_13521, Value X_13519, Value E2_13527, Value H7_13525, Value G22_13526) { Globals& G = *now_; 
double a2_13617 = 0.0; double b_13618 = m3_13521;
while ((({ double t10468 = b_13618; (t10468 - a2_13617); }) > 1.0)) {
{
double q2_13624 = double(i32(({ double t10469 = a2_13617; (t10469 + b_13618); })) >> (u32(1.0) & 31));
if (less(element(X_13519, q2_13624), x2_13616, 2)) {
(void)(a2_13617 = q2_13624);
} else {
(void)(b_13618 = q2_13624);
}
}
}
double i_13619 = (truthy(({ const Value t10473 = element(E2_13527, a2_13617); !truthy(t10473) ? t10473 : Value(less(x2_13616, ({ Value t10472 = element(X_13519, a2_13617); add(t10472, element(E2_13527, a2_13617)); }), 0)); })) ? a2_13617 : (truthy(({ const Value t10471 = element(E2_13527, b_13618); !truthy(t10471) ? t10471 : Value(less(x2_13616, Value(({ Value t10470 = element(X_13519, b_13618); (num(t10470) - num(element(E2_13527, b_13618))); })), 1)); })) ? b_13618 : (-1.0)));
if ((i_13619 < 0.0)) {
return listed({({ Value t10475 = element(H7_13525, a2_13617); add(t10475, Value(({ Value t10474 = element(G22_13526, a2_13617); (num(t10474) * (num(x2_13616) - num(element(X_13519, a2_13617)))); }))); }), element(G22_13526, a2_13617), Value(0.0)});
}
Value e_13620 = element(E2_13527, i_13619); Value t_13621 = ({ const Value t10476[] = {Value(({ Value t10477 = add(Value((num(x2_13616) - num(element(X_13519, i_13619)))), e_13620); (num(t10477) / (2.0 * num(e_13620))); }))}; call(G.clamp4_264, undefined, t10476, uint32_t(1)); }); Value g0_13622 = element(G22_13526, (i_13619 - 1.0)); double dg_13623 = (num(element(G22_13526, i_13619)) - num(g0_13622));
return listed({Value(({ double t10482 = ({ double t10479 = ({ Value t10478 = element(H7_13525, i_13619); (num(t10478) - (num(g0_13622) * num(e_13620))); }); (t10479 + (((num(g0_13622) * 2.0) * num(e_13620)) * num(t_13621))); }); (t10482 + ({ double t10481 = ((dg_13623 * 2.0) * num(e_13620)); (t10481 * num(({ const Value t10480[] = {t_13621}; call(G.area2_1464, undefined, t10480, uint32_t(1)); }))); })); })), add(g0_13622, Value((dg_13623 * num(({ const Value t10483[] = {t_13621}; call(G.S2_266, undefined, t10483, uint32_t(1)); }))))), Value(({ double t10485 = ({ double t10484 = ((dg_13623 * 6.0) * num(t_13621)); (t10484 * (1.0 - num(t_13621))); }); (t10485 / (2.0 * num(e_13620))); }))});
}
// heading 49198
Value w824(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14098 = c[0]; 
Value c2_14099 = f783(s2_14098, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double u_14100 = ({ double t11039 = (num(s2_14098) - num(get(c2_14099, NM(486), SITE(6950)))); (t11039 / num(get(c2_14099, NM(207), SITE(6951)))); });
return ({ const Value t11040[] = {Value(f781(c2_14099, seed2_13432)), Value(f781(f753(c2_14099, journeys9_13442, JOURNEYS_13436, seed2_13432), seed2_13432)), ({ const Value t11041[] = {Value(u_14100)}; call(G.S2_266, undefined, t11041, uint32_t(1)); })}; call(G.mix3_265, undefined, t11040, uint32_t(3)); });
}
// at19 51117
Value f886(double j_14723, Value w_14713) { 
double s2_14724 = ((j_14723 + 0.5) * 10.0); Value c2_14725 = ({ const Value t12391 = w_14713; ({ const Value t12392[] = {Value(s2_14724)}; invoke(t12391, NM(480), SITE(8032), t12392, uint32_t(1)); }); });
return element(({ const Value t12393 = c2_14725; ({ const Value t12394[] = {Value((s2_14724 - num(get(c2_14725, NM(486), SITE(8033)))))}; invoke(t12393, NM(708), SITE(8034), t12394, uint32_t(1)); }); }), 0.0);
}
// function 51192
Value w889(const Call& c) { (void)c;   const Value b_14740 = c.fn->held_()[0];  Value q2_14749 = c[0]; 
Value c2_14750 = ({ const Value t12434 = b_14740; ({ const Value t12435[] = {Value(function(w890, "", 1, {q2_14749}, 2))}; invoke(t12434, NM(208), SITE(8065), t12435, uint32_t(1)); }); });
return (truthy(c2_14750) ? listed({({ Obj* t12436 = object(2); copyInto(t12436, q2_14749); t12436->put(NM(271), Value((-num(get(c2_14750, NM(271), SITE(8066)))))); Value{t12436}; })}) : listed({q2_14749}));
}
// ln 57286
Value f964(Value p_15350, double W9_15351, Value col_15352, Value line10_15330, Value c2_15326, Value w_15327) { Globals& G = *now_; if (missing(col_15352)) col_15352 = line10_15330; 
(void)({ const Value t13837 = col_15352; set(c2_15326, NM(289), t13837, SITE(9067)); t13837; });
(void)({ const Value t13839 = ({ const Value t13838[] = {Value(W9_15351), w_15327}; call(G.max3_1845, undefined, t13838, uint32_t(2)); }); set(c2_15326, NM(290), t13839, SITE(9068)); t13839; });
(void)({ const Value t13840 = c2_15326; invoke(t13840, NM(119), SITE(9069), nullptr, uint32_t(0)); });
(void)({ const Value t13841 = p_15350; ({ const Value t13842[] = {Value(function(w965, "", 2, {c2_15326}, 2))}; invoke(t13841, NM(21), SITE(9070), t13842, uint32_t(1)); }); });
(void)({ const Value t13843 = c2_15326; invoke(t13843, NM(291), SITE(9071), nullptr, uint32_t(0)); });
return undefined;
}
// cig 57386
Value w983(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value c2_15326 = c.fn->held_()[3]; const Value time_15336 = c.fn->held_()[4]; const Value disc2_15333 = c.fn->held_()[5]; const Value line10_15330 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
(void)({ Value t13958 = listed({listed({x_15337, add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.07)), add(y_15338, Value(0.03))})}); f964(t13958, 0.018, ({ const Value t13957[] = {TX(816)}; call(tint4_15329, undefined, t13957, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t13959 = c2_15326; invoke(t13959, NM(35), SITE(9112), nullptr, uint32_t(0)); });
{ double i_15370 = 0.0;
for (; (i_15370 < 4.0); (i_15370 = (i_15370 + 1.0))) {
{
Value u_15371 = f417(time_15336, 0.3, i_15370, Value(4.0), undefined);
(void)({ const double t13961 = (0.22 * (1.0 - num(u_15371))); set(c2_15326, NM(30), Value(t13961), SITE(9113)); t13961; });
(void)({ const Value t13962[] = {({ Value t13965 = add(x_15337, Value(0.08)); add(t13965, Value((0.08 * num(({ const Value t13963[] = {Value(({ double t13964 = (num(u_15371) * 5.0); (t13964 + i_15370); }))}; call(G.sin3_1842, undefined, t13963, uint32_t(1)); }))))); }), ({ Value t13966 = add(y_15338, Value(0.05)); add(t13966, Value((num(u_15371) * 0.6))); }), Value((0.03 + (0.07 * num(u_15371)))), ({ const Value t13967[] = {TX(817)}; call(tint4_15329, undefined, t13967, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t13962, uint32_t(5)); });
}
} }
(void)({ const Value t13968 = c2_15326; invoke(t13968, NM(40), SITE(9114), nullptr, uint32_t(0)); });
return undefined;
}
// binoc 57401
Value w986(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t13978 = (num(y_15338) - 0.02); f963(x_15337, Value(t13978), 0.12, 0.06, ({ const Value t13977[] = {TX(514)}; call(tint4_15329, undefined, t13977, uint32_t(1)); }), undefined, area6_15332); });
}
// shovel 57427
Value w993(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
(void)({ Value t14000 = listed({listed({Value((num(x_15337) - 0.06)), add(y_15338, Value(0.5))}), listed({add(x_15337, Value(0.18)), Value(0.22)})}); f964(t14000, 0.032, ({ const Value t13999[] = {TX(826)}; call(tint4_15329, undefined, t13999, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14001[] = {listed({listed({add(x_15337, Value(0.1)), Value(0.24)}), listed({add(x_15337, Value(0.25)), Value(0.26)}), listed({add(x_15337, Value(0.29)), Value(0.06)}), listed({add(x_15337, Value(0.2)), Value(0.0)}), listed({add(x_15337, Value(0.11)), Value(0.05)})}), ({ const Value t14002[] = {TX(520)}; call(tint4_15329, undefined, t14002, uint32_t(1)); })}; call(area6_15332, undefined, t14001, uint32_t(2)); });
return undefined;
}
// fish 57503
Value w1015(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15326 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value area6_15332 = c.fn->held_()[4];   
(void)({ const Value t14082 = c2_15326; invoke(t14082, NM(119), SITE(9132), nullptr, uint32_t(0)); });
(void)({ const Value t14083 = c2_15326; ({ const Value t14084[] = {add(x_15337, Value(0.02)), Value((num(y_15338) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14083, NM(324), SITE(9133), t14084, uint32_t(7)); }); });
(void)({ const Value t14086 = ({ const Value t14085[] = {TX(848)}; call(tint4_15329, undefined, t14085, uint32_t(1)); }); set(c2_15326, NM(27), t14086, SITE(9134)); t14086; });
(void)({ const Value t14087 = c2_15326; invoke(t14087, NM(204), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t14088[] = {listed({listed({Value((num(x_15337) - 0.05)), Value((num(y_15338) - 0.5))}), listed({add(x_15337, Value(0.09)), Value((num(y_15338) - 0.5))}), listed({add(x_15337, Value(0.02)), Value((num(y_15338) - 0.38))})}), ({ const Value t14089[] = {TX(848)}; call(tint4_15329, undefined, t14089, uint32_t(1)); })}; call(area6_15332, undefined, t14088, uint32_t(2)); });
return undefined;
}
// function 58644
Value w1096(const Call& c) { (void)c;   Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15438 = c.fn->held_()[1]; const bool fine2_15433 = truthy(c.fn->held_()[2]);   
double Y_15728 = 0.98;
(void)({ const Value t15383 = c2_15418->v; invoke(t15383, NM(119), SITE(9814), nullptr, uint32_t(0)); });
(void)({ const Value t15384 = c2_15418->v; ({ const Value t15385[] = {Value((-0.28)), Value((Y_15728 + 0.02))}; invoke(t15384, NM(326), SITE(9815), t15385, uint32_t(2)); }); });
(void)({ const Value t15386 = c2_15418->v; ({ const Value t15387[] = {Value(0.12), Value((Y_15728 + 0.03))}; invoke(t15386, NM(276), SITE(9816), t15387, uint32_t(2)); }); });
(void)({ Value t15389 = c2_15418->v; ({ const Value t15388 = get(suit2_15438, NM(510), SITE(9817)); set(t15389, NM(289), t15388, SITE(9818)); t15388; }); });
(void)({ const double t15390 = 0.1; set(c2_15418->v, NM(290), Value(t15390), SITE(9819)); t15390; });
(void)({ const Value t15391 = c2_15418->v; invoke(t15391, NM(291), SITE(9820), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15392 = get(suit2_15438, NM(348), SITE(9821)); !truthy(t15392) ? t15392 : Value(fine2_15433); }))) {
{
(void)({ const Value t15393 = c2_15418->v; invoke(t15393, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)({ const Value t15394 = c2_15418->v; ({ const Value t15395[] = {Value((-0.55)), Value(0.74)}; invoke(t15394, NM(326), SITE(9823), t15395, uint32_t(2)); }); });
(void)({ const Value t15396 = c2_15418->v; ({ const Value t15397[] = {Value(0.4), Value(0.72)}; invoke(t15396, NM(276), SITE(9824), t15397, uint32_t(2)); }); });
(void)({ Value t15399 = c2_15418->v; ({ const Value t15398 = get(suit2_15438, NM(348), SITE(9825)); set(t15399, NM(289), t15398, SITE(9826)); t15398; }); });
(void)({ const double t15400 = 0.035; set(c2_15418->v, NM(290), Value(t15400), SITE(9827)); t15400; });
(void)({ const Value t15401 = c2_15418->v; invoke(t15401, NM(291), SITE(9828), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg3 59152
Value f1107(bool far8_15874, Value lx2_15836, Value bx4_15810, Value b_15813, Value H7_15787, Value legs_15822, Value q2_15784, Value a2_15812, Value heel_15837, double by3_15817, double hipY_15840, bool step5_15798, Value o_15783, double crouch_15815, Value LEG2_15841, Value c2_15778, Value lt_15838, Value chick_15786, double m3_15785, bool fine2_15791, Value ct_15819, Value st6_15820) { Globals& G = *now_; 
Value hip_15875 = ({ double t16309 = (num(lx2_15836) - num(bx4_15810)); f1104(Value(t16309), Value(((-num(b_15813)) * 0.55)), bx4_15810, ct_15819, st6_15820, by3_15817); });
Value ft_15876 = undefined; Value k_15877 = undefined;
double e_15878 = (far8_15874 ? (0.035 * num(H7_15787)) : 0.0);
if (less(legs_15822, Value(0.5), 1)) {
{
if (!truthy(get(q2_15784, NM(282), SITE(10449)))) {
return undefined;
}
(void)(ft_15876 = listed({Value(({ double t16310 = (num(bx4_15810) - num(a2_15812)); (t16310 - (num(heel_15837) * 1.4)); })), Value(((by3_15817 - (num(b_15813) * 0.1)) - (far8_15874 ? 0.02 : 0.0)))}));
(void)(k_15877 = listed({Value((num(bx4_15810) - (num(a2_15812) * 0.7))), Value((by3_15817 - (num(b_15813) * 0.5)))}));
}
} else {
if (less(legs_15822, Value((-0.05)), 0)) {
{
double n3_15879 = (-num(legs_15822));
(void)(ft_15876 = listed({add(({ Value t16312 = element(hip_15875, 0.0); add(t16312, ({ const Value t16311[] = {Value(0.0), Value((hipY_15840 * 0.62)), Value(n3_15879)}; call(G.mix3_265, undefined, t16311, uint32_t(3)); })); }), Value(e_15878)), Value(({ Value t16314 = element(hip_15875, 1.0); (num(t16314) - num(({ const Value t16313[] = {Value(hipY_15840), Value((hipY_15840 * 0.72)), Value(n3_15879)}; call(G.mix3_265, undefined, t16313, uint32_t(3)); }))); }))}));
(void)(k_15877 = listed({Value(({ Value t16316 = ({ const Value t16315[] = {element(hip_15875, 0.0), element(ft_15876, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16315, uint32_t(3)); }); (num(t16316) - (num(heel_15837) * 0.22)); })), ({ const Value t16317[] = {element(hip_15875, 1.0), element(ft_15876, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16317, uint32_t(3)); })}));
}
} else {
{
Value sx_15880 = Value(0.0); Value up6_15881 = Value(0.0);
if (step5_15798) {
(void)({ const Value t16318 = ({ const Value t16320[] = {Value((({ Value t16321 = get(o_15783, NM(496), SITE(10450)); (num(t16321) / G.TAU17_1863); }) + (far8_15874 ? 0.5 : 0.0))), Value((num(get(q2_15784, NM(681), SITE(10451))) * 0.5)), Value(0.6), Value((num(heel_15837) * 0.7))}; call(G.foot__1902, undefined, t16320, uint32_t(4)); }); const Value t16319 = listOf(t16318); sx_15880 = element(t16319, 0.0); up6_15881 = element(t16319, 1.0); t16318; });
}
(void)(ft_15876 = listed({({ Value t16322 = add(lx2_15836, Value(e_15878)); add(t16322, sx_15880); }), up6_15881}));
(void)(k_15877 = listed({Value(({ double t16326 = ({ Value t16325 = ({ Value t16323 = add(lx2_15836, Value((e_15878 * 0.6))); add(t16323, Value((num(sx_15880) * 0.45))); }); (num(t16325) - (num(heel_15837) * (0.22 + (num(({ const Value t16324 = get(o_15783, NM(877), SITE(10452)); truthy(t16324) ? t16324 : Value(0.0); })) * 0.8)))); }); (t16326 - (num(up6_15881) * 0.4)); })), Value(({ double t16327 = (num(heel_15837) - (crouch_15815 * 0.6)); (t16327 + (num(up6_15881) * 0.75)); }))}));
}
}
}
(void)({ const Value t16329 = (far8_15874 ? ({ const Value t16328[] = {LEG2_15841, TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t16328, uint32_t(3)); }) : LEG2_15841); set(c2_15778, NM(289), t16329, SITE(10453)); t16329; });
(void)({ const Value t16331 = ({ const Value t16330[] = {Value((num(lt_15838) * (truthy(chick_15786) ? 1.4 : 1.0))), Value((0.8 / m3_15785))}; call(G.max4_1867, undefined, t16330, uint32_t(2)); }); set(c2_15778, NM(290), t16331, SITE(10454)); t16331; });
(void)({ const Value t16332 = c2_15778; invoke(t16332, NM(119), SITE(10455), nullptr, uint32_t(0)); });
(void)({ const Value t16333 = c2_15778; ({ const Value t16334[] = {element(hip_15875, 0.0), element(hip_15875, 1.0)}; invoke(t16333, NM(326), SITE(10456), t16334, uint32_t(2)); }); });
(void)({ const Value t16335 = c2_15778; ({ const Value t16336[] = {element(k_15877, 0.0), element(k_15877, 1.0)}; invoke(t16335, NM(276), SITE(10457), t16336, uint32_t(2)); }); });
(void)({ const Value t16337 = c2_15778; ({ const Value t16338[] = {element(ft_15876, 0.0), ({ Value t16339 = element(ft_15876, 1.0); add(t16339, Value((num(lt_15838) * 0.3))); })}; invoke(t16337, NM(276), SITE(10458), t16338, uint32_t(2)); }); });
(void)({ const Value t16340 = c2_15778; invoke(t16340, NM(291), SITE(10459), nullptr, uint32_t(0)); });
if (fine2_15791) {
{
Value t_15882 = add(Value((num(heel_15837) * 0.5)), lt_15838);
(void)({ const Value t16341 = c2_15778; invoke(t16341, NM(119), SITE(10460), nullptr, uint32_t(0)); });
if (less(legs_15822, Value(0.5), 1)) {
{
(void)({ const Value t16342 = c2_15778; ({ const Value t16343[] = {element(ft_15876, 0.0), element(ft_15876, 1.0)}; invoke(t16342, NM(326), SITE(10461), t16343, uint32_t(2)); }); });
(void)({ const Value t16344 = c2_15778; ({ const Value t16345[] = {Value((num(element(ft_15876, 0.0)) - num(t_15882))), add(element(ft_15876, 1.0), Value(0.01))}; invoke(t16344, NM(276), SITE(10462), t16345, uint32_t(2)); }); });
}
} else {
if (less(legs_15822, Value((-0.05)), 0)) {
{
for (Walk t16346(listed({Value(0.5), Value(1.0), Value(1.4)})); t16346.next();) { Value d_15883 = t16346.now();
{
(void)({ const Value t16347 = c2_15778; ({ const Value t16348[] = {element(ft_15876, 0.0), element(ft_15876, 1.0)}; invoke(t16347, NM(326), SITE(10463), t16348, uint32_t(2)); }); });
(void)({ const Value t16349 = c2_15778; ({ const Value t16350[] = {({ Value t16352 = element(ft_15876, 0.0); add(t16352, Value(((num(({ const Value t16351[] = {d_15883}; call(G.cos3_1865, undefined, t16351, uint32_t(1)); })) * num(t_15882)) * 0.8))); }), ({ Value t16354 = element(ft_15876, 1.0); add(t16354, Value(((num(({ const Value t16353[] = {d_15883}; call(G.sin4_1864, undefined, t16353, uint32_t(1)); })) * num(t_15882)) * 0.8))); })}; invoke(t16349, NM(276), SITE(10464), t16350, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_15884 = (less(element(ft_15876, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16355(listed({Value(f4_15884), Value((f4_15884 - 0.25))})); t16355.next();) { Value d_15885 = t16355.now();
{
(void)({ const Value t16356 = c2_15778; ({ const Value t16357[] = {element(ft_15876, 0.0), ({ Value t16358 = element(ft_15876, 1.0); add(t16358, Value((num(lt_15838) * 0.3))); })}; invoke(t16356, NM(326), SITE(10465), t16357, uint32_t(2)); }); });
(void)({ const Value t16359 = c2_15778; ({ const Value t16360[] = {({ Value t16362 = element(ft_15876, 0.0); add(t16362, Value((num(({ const Value t16361[] = {d_15885}; call(G.cos3_1865, undefined, t16361, uint32_t(1)); })) * num(t_15882)))); }), ({ const Value t16363[] = {Value(0.0), ({ Value t16366 = ({ Value t16364 = element(ft_15876, 1.0); add(t16364, Value((num(lt_15838) * 0.3))); }); add(t16366, Value(((num(({ const Value t16365[] = {d_15885}; call(G.sin4_1864, undefined, t16365, uint32_t(1)); })) * num(t_15882)) * 0.5))); })}; call(G.max4_1867, undefined, t16363, uint32_t(2)); })}; invoke(t16359, NM(276), SITE(10466), t16360, uint32_t(2)); }); });
}
}
(void)({ const Value t16367 = c2_15778; ({ const Value t16368[] = {element(ft_15876, 0.0), ({ Value t16369 = element(ft_15876, 1.0); add(t16369, Value((num(lt_15838) * 0.3))); })}; invoke(t16367, NM(326), SITE(10467), t16368, uint32_t(2)); }); });
(void)({ const Value t16370 = c2_15778; ({ const Value t16371[] = {Value(({ Value t16372 = element(ft_15876, 0.0); (num(t16372) - (num(t_15882) * 0.4)); })), element(ft_15876, 1.0)}; invoke(t16370, NM(276), SITE(10468), t16371, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16374 = ({ const Value t16373[] = {Value((num(lt_15838) * 0.75)), Value((0.7 / m3_15785))}; call(G.max4_1867, undefined, t16373, uint32_t(2)); }); set(c2_15778, NM(290), t16374, SITE(10469)); t16374; });
(void)({ const Value t16375 = c2_15778; invoke(t16375, NM(291), SITE(10470), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16376 = element(get(q2_15784, NM(407), SITE(10471)), 4.0); !truthy(t16376) ? t16376 : Value(less(legs_15822, Value(0.5), 2)); }))) {
{
(void)({ const Value t16377 = c2_15778; invoke(t16377, NM(119), SITE(10472), nullptr, uint32_t(0)); });
(void)({ const Value t16378 = c2_15778; ({ const Value t16379[] = {Value((num(element(ft_15876, 0.0)) - num(lt_15838))), ({ Value t16380 = element(ft_15876, 1.0); add(t16380, Value((num(lt_15838) * 0.8))); })}; invoke(t16378, NM(326), SITE(10473), t16379, uint32_t(2)); }); });
(void)({ const Value t16381 = c2_15778; ({ const Value t16382[] = {add(element(ft_15876, 0.0), t_15882), ({ Value t16383 = element(ft_15876, 1.0); add(t16383, Value((less(legs_15822, Value(0.0), 0) ? (num(t_15882) * 0.7) : 0.0))); })}; invoke(t16381, NM(276), SITE(10474), t16382, uint32_t(2)); }); });
(void)({ const Value t16384 = c2_15778; ({ const Value t16385[] = {({ Value t16386 = element(ft_15876, 0.0); add(t16386, Value((num(t_15882) * 0.2))); }), Value(({ Value t16387 = element(ft_15876, 1.0); (num(t16387) - (less(legs_15822, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16384, NM(276), SITE(10475), t16385, uint32_t(2)); }); });
(void)({ const Value t16388 = c2_15778; invoke(t16388, NM(277), SITE(10476), nullptr, uint32_t(0)); });
(void)({ const Value t16389 = get(c2_15778, NM(289), SITE(10477)); set(c2_15778, NM(27), t16389, SITE(10478)); t16389; });
(void)({ const Value t16390 = c2_15778; invoke(t16390, NM(204), SITE(10479), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 62316
Value w1206(const Call& c) { (void)c;   const Value d_16704 = c.fn->held_()[0];  const Value t18889 = listOf(c[0]); Value V5_16705 = element(t18889, 0.0); Value x_16706 = element(t18889, 1.0); Value y_16707 = element(t18889, 2.0); 
return listed({({ const Value t18890 = V5_16705; ({ const Value t18891[] = {x_16706}; invoke(t18890, NM(477), SITE(11987), t18891, uint32_t(1)); }); }), ({ const Value t18892 = V5_16705; ({ const Value t18893[] = {add(y_16707, d_16704)}; invoke(t18892, NM(560), SITE(11988), t18893, uint32_t(1)); }); })});
}
// slabPosts 62405
Value f1218(Value B14_16766, Value T6_16767, Value S44_16768) { 
Value y_16769 = ({ const Value t18949 = S44_16768; ({ const Value t18950[] = {Value(11.8)}; invoke(t18949, NM(140), SITE(12014), t18950, uint32_t(1)); }); });
for (Walk t18951(get(S44_16768, NM(1088), SITE(12015))); t18951.next();) { const Value t18952 = listOf(t18951.now()); Value x_16770 = element(t18952, 0.0); Value u_16771 = element(t18952, 1.0); Value q2_16772 = element(t18952, 2.0); Value w_16773 = element(t18952, 3.0);
{
if ((std::fabs((num(u_16771) - num(x_16770))) > 0.4)) {
{
(void)({ const Value t18953 = B14_16766; ({ const Value t18954[] = {listed({listed({Value((num(x_16770) - (num(w_16773) / 2.0))), Value(0.14)}), listed({Value((num(u_16771) - (num(w_16773) / 2.0))), y_16769}), listed({add(u_16771, Value((num(w_16773) / 2.0))), y_16769}), listed({add(x_16770, Value((num(w_16773) / 2.0))), Value(0.14)})}), ({ const Value t18955 = T6_16767; ({ const Value t18956[] = {q2_16772}; invoke(t18955, NM(876), SITE(12016), t18956, uint32_t(1)); }); })}; invoke(t18953, NM(581), SITE(12017), t18954, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t18957 = B14_16766; ({ const Value t18958[] = {listed({listed({Value((num(x_16770) - (num(w_16773) / 2.0))), Value(0.14)}), listed({Value((num(u_16771) - (num(w_16773) / 2.0))), y_16769}), listed({add(u_16771, Value((num(w_16773) / 2.0))), y_16769}), listed({add(x_16770, Value((num(w_16773) / 2.0))), Value(0.14)})}), ({ const Value t18959 = T6_16767; ({ const Value t18960[] = {q2_16772}; invoke(t18959, NM(876), SITE(12018), t18960, uint32_t(1)); }); })}; invoke(t18957, NM(581), SITE(12019), t18958, uint32_t(2)); }); });
if (truthy(get(S44_16768, NM(191), SITE(12020)))) {
(void)({ const Value t18961 = B14_16766; ({ const Value t18962[] = {Value((num(x_16770) - (num(w_16773) / 2.0))), Value(0.14), w_16773, element(get(S44_16768, NM(191), SITE(12021)), 1.0), ({ const Value t18963 = T6_16767; ({ const Value t18964[] = {element(get(S44_16768, NM(191), SITE(12022)), 0.0)}; invoke(t18963, NM(876), SITE(12023), t18964, uint32_t(1)); }); })}; invoke(t18961, NM(120), SITE(12024), t18962, uint32_t(5)); }); });
}
}
}
return undefined;
}
// when 64014
Value w1351(const Call& c) { (void)c;     Value N8_17402 = c[0]; 
return Value((less(get(N8_17402, NM(576), SITE(13097)), Value(325.0), 1) || less(get(N8_17402, NM(576), SITE(13098)), Value(10.0), 0)));
}
// function 64103
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17439 = c[0]; 
Value L5_17440 = listed({listed({TX(1200), TX(1200)}), listed({TX(1073), TX(1073)}), listed({TX(1422), TX(1422)})}); Value l_17441 = ({ const Value t20946[] = {S44_17439, Value(function(w1375, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t20946, uint32_t(3)); });
(void)({ const Value t20947 = l_17441; ({ const Value t20948[] = {Value(function(w1376, "", 2, {L5_17440}, 2))}; invoke(t20947, NM(21), SITE(13233), t20948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20949 = S44_17439; ({ Arr* t20950 = array(1); spread(t20950, ({ const Value t20951 = l_17441; ({ const Value t20952[] = {Value(function(w1377, "", 2, {S44_17439}, 2))}; invoke(t20951, NM(16), SITE(13234), t20952, uint32_t(1)); }); })); const Value t20950r = invoke(t20949, NM(292), SITE(13235), t20950->a, uint32_t(t20950->n)); keep(t20950); t20950r; }); })});
(void)({ const Value t20953 = l_17441; ({ const Value t20954[] = {Value(function(w1378, "", 2, {L5_17440}, 2))}; invoke(t20953, NM(21), SITE(13236), t20954, uint32_t(1)); }); });
Value o_17442 = ({ const Value t20955 = S44_17439; ({ const Value t20956[] = {TX(1423), element(l_17441, 1.0), Value((-12.0))}; invoke(t20955, NM(1144), SITE(13237), t20956, uint32_t(3)); }); }); Value c2_17443 = Value(array());
{ Box* i_17451 = box(Value(0.0));
for (bool t20957 = false;; t20957 = true) { if (t20957) { i_17451 = box(i_17451->v); (i_17451->v = Value((num(i_17451->v) + 1.0)));
 } if (!less(i_17451->v, Value(4.0), 0)) break;
(void)({ const Value t20958 = c2_17443; ({ const Value t20959[] = {({ const Value t20960 = S44_17439; ({ const Value t20961[] = {({ const Value t20962 = Value(function(w1379, "", 0, {S44_17439, Value(reinterpret_cast<uint64_t>(i_17451), 0)}, 0)); call(t20962, undefined, nullptr, uint32_t(0)); })}; invoke(t20960, NM(453), SITE(13238), t20961, uint32_t(1)); }); })}; invoke(t20958, NM(2), SITE(13239), t20959, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t20963 = S44_17439; ({ const Value t20964[] = {({ const Value t20965 = S44_17439; ({ const Value t20966[] = {Value(40.0), Value(55.0)}; invoke(t20965, NM(126), SITE(13240), t20966, uint32_t(2)); }); })}; invoke(t20963, NM(1069), SITE(13241), t20964, uint32_t(1)); }); })});
(void)call(o_17442, undefined, nullptr, uint32_t(0));
(void)({ const Value t20967 = S44_17439; ({ const Value t20968[] = {TX(1236), Value((-14.0)), element(l_17441, 0.0)}; invoke(t20967, NM(1113), SITE(13242), t20968, uint32_t(3)); }); });
(void)({ const Value t20969 = l_17441; ({ const Value t20970[] = {Value(function(w1380, "", 1, {}, 2))}; invoke(t20969, NM(21), SITE(13243), t20970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20971 = S44_17439; ({ Arr* t20972 = array(1); spread(t20972, ({ const Value t20973 = l_17441; ({ const Value t20974[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20973, NM(16), SITE(13244), t20974, uint32_t(1)); }); })); const Value t20972r = invoke(t20971, NM(292), SITE(13245), t20972->a, uint32_t(t20972->n)); keep(t20972); t20972r; }); })});
(void)(co_await Each{({ const Value t20975 = S44_17439; ({ const Value t20976[] = {Value(function(w1382, "", 0, {c2_17443}, 2)), Value(40.0)}; invoke(t20975, NM(1142), SITE(13246), t20976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20977 = S44_17439; ({ Arr* t20978 = array(1); spread(t20978, ({ const Value t20979 = l_17441; ({ const Value t20980[] = {Value(function(w1384, "", 1, {}, 2))}; invoke(t20979, NM(16), SITE(13247), t20980, uint32_t(1)); }); })); const Value t20978r = invoke(t20977, NM(292), SITE(13248), t20978->a, uint32_t(t20978->n)); keep(t20978); t20978r; }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64125
Value w1381(const Call& c) { (void)c;     Value a2_17454 = c[0]; 
return ({ const Value t21009 = a2_17454; ({ const Value t21010[] = {TX(1364), Value(2.5)}; invoke(t21009, NM(1131), SITE(13269), t21010, uint32_t(2)); }); });
}
// function 64214
Value w1396(const Call& c) { (void)c;     Value b_17484 = c[0]; 
return Value(({ const double t21207 = (-1.0); set(b_17484, NM(370), Value(t21207), SITE(13402)); t21207; }));
}
// function 64493
Value w1440(const Call& c) { (void)c;   const Value S44_17568 = c.fn->held_()[0]; const Value T6_17570 = c.fn->held_()[1];  Value i_17574 = c[0]; 
return ({ const Value t21807 = S44_17568; ({ const Value t21808[] = {element(T6_17570, 0.0), null, made(SHAPE(287), {({ Value t21809 = add(get(S44_17568, NM(7), SITE(13836)), Value(1.2)); add(t21809, Value((num(i_17574) * 0.3))); }), Value((num(get(S44_17568, NM(493), SITE(13837))) - 0.06))})}; invoke(t21807, NM(1130), SITE(13838), t21808, uint32_t(3)); }); });
}
// n 64746
Value w1484(const Call& c) { (void)c;     Value S44_17664 = c[0]; 
return ({ const Value t22312 = S44_17664; ({ const Value t22313[] = {Value(3.0), Value(4.0)}; invoke(t22312, NM(1128), SITE(14201), t22313, uint32_t(2)); }); });
}
// function 65419
Value w1579(const Call& c) { (void)c;   const Value S44_17870 = c.fn->held_()[0];  Value r4_17881 = c[0]; 
return ({ const Value t23878 = r4_17881; ({ const Value t23879[] = {Value((num(element(get(S44_17870, NM(603), SITE(15216)), 0.0)) - 2.0)), get(r4_17881, NM(493), SITE(15217)), made(SHAPE(270), {Value(3.6)})}; invoke(t23878, NM(1127), SITE(15218), t23879, uint32_t(3)); }); });
}
// function 66034
static Sleeper g1641(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18013 = c[0]; 
Value L5_18014 = get(get(S44_18013, NM(219), SITE(16104)), NM(104), SITE(16105)); Value b_18015 = ({ const Value t25129 = S44_18013; ({ const Value t25130[] = {(equal(L5_18014, TX(48)) ? TX(1609) : (equal(L5_18014, TX(493)) ? TX(1610) : TX(906))), null, made(SHAPE(331), {Value((num(element(get(S44_18013, NM(603), SITE(16106)), 0.0)) - 3.0)), get(S44_18013, NM(493), SITE(16107)), Value(3.0), ({ const Value t25131 = S44_18013; ({ const Value t25132[] = {TX(1611), TX(1612), TX(1434)}; invoke(t25131, NM(1128), SITE(16108), t25132, uint32_t(3)); }); })})}; invoke(t25129, NM(1130), SITE(16109), t25130, uint32_t(3)); }); }); Value l_18016 = ({ const Value t25133[] = {S44_18013, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t25133, uint32_t(4)); });
(void)({ const Value t25134 = S44_18013; ({ const Value t25135[] = {TX(906), Value((-6.0)), b_18015}; invoke(t25134, NM(1113), SITE(16110), t25135, uint32_t(3)); }); });
(void)({ const Value t25136 = S44_18013; ({ const Value t25137[] = {({ const Value t25138 = S44_18013; ({ Arr* t25139 = array(1); spread(t25139, ({ const Value t25140 = l_18016; ({ const Value t25141[] = {Value(function(w1642, "", 2, {S44_18013}, 2))}; invoke(t25140, NM(16), SITE(16111), t25141, uint32_t(1)); }); })); const Value t25139r = invoke(t25138, NM(292), SITE(16112), t25139->a, uint32_t(t25139->n)); keep(t25139); t25139r; }); })}; invoke(t25136, NM(453), SITE(16113), t25137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25142 = b_18015; ({ const Value t25143[] = {get(S44_18013, NM(7), SITE(16114)), get(S44_18013, NM(493), SITE(16115)), made(SHAPE(270), {Value(3.0)})}; invoke(t25142, NM(1127), SITE(16116), t25143, uint32_t(3)); }); })});
(void)({ const Value t25144 = S44_18013; ({ const Value t25145[] = {TX(1440), Value((-8.0)), element(l_18016, 0.0)}; invoke(t25144, NM(1113), SITE(16117), t25145, uint32_t(3)); }); });
(void)({ const Value t25146 = S44_18013; ({ const Value t25147[] = {({ const Value t25148 = S44_18013; ({ Arr* t25149 = array(1); spread(t25149, ({ const Value t25150 = l_18016; ({ const Value t25151[] = {Value(function(w1643, "", 1, {}, 2))}; invoke(t25150, NM(16), SITE(16118), t25151, uint32_t(1)); }); })); const Value t25149r = invoke(t25148, NM(292), SITE(16119), t25149->a, uint32_t(t25149->n)); keep(t25149); t25149r; }); })}; invoke(t25146, NM(453), SITE(16120), t25147, uint32_t(1)); }); });
(void)({ const double t25152 = 1.0; set(b_18015, NM(990), Value(t25152), SITE(16121)); t25152; });
(void)(co_await Each{({ const Value t25153 = S44_18013; ({ const Value t25154[] = {Value(4.0)}; invoke(t25153, NM(1069), SITE(16122), t25154, uint32_t(1)); }); })});
(void)({ const double t25155 = 0.0; set(b_18015, NM(990), Value(t25155), SITE(16123)); t25155; });
Value m3_18017 = ({ const Value t25156 = S44_18013; ({ const Value t25157[] = {(equal(L5_18014, TX(48)) ? TX(1206) : TX(53)), TX(13)}; invoke(t25156, NM(1129), SITE(16124), t25157, uint32_t(2)); }); });
(void)({ const Value t25158 = (equal(L5_18014, TX(48)) ? TX(1127) : TX(1389)); set(m3_18017, NM(84), t25158, SITE(16125)); t25158; });
(void)(co_await Each{({ const Value t25159 = m3_18017; ({ const Value t25160[] = {Value((num(get(S44_18013, NM(7), SITE(16126))) - 3.0)), get(S44_18013, NM(493), SITE(16127)), made(SHAPE(281), {Value(true)})}; invoke(t25159, NM(1127), SITE(16128), t25160, uint32_t(3)); }); })});
(void)({ const Value t25161 = S44_18013; ({ const Value t25162[] = {TX(1185), Value((-10.0)), m3_18017}; invoke(t25161, NM(1113), SITE(16129), t25162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25163 = m3_18017; ({ const Value t25164[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25163, NM(1131), SITE(16130), t25164, uint32_t(3)); }); })});
{ double i_18021 = 0.0;
for (; (i_18021 < 2.0); (i_18021 = (i_18021 + 1.0))) {
{
(void)(co_await Each{({ const Value t25166 = b_18015; ({ const Value t25167[] = {add(get(S44_18013, NM(7), SITE(16131)), Value(3.6)), get(S44_18013, NM(493), SITE(16132)), made(SHAPE(270), {Value(2.6)})}; invoke(t25166, NM(1127), SITE(16133), t25167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25168 = m3_18017; ({ const Value t25169[] = {Value((num(get(b_18015, NM(7), SITE(16134))) - 1.7)), get(S44_18013, NM(493), SITE(16135)), made(SHAPE(281), {Value(true)})}; invoke(t25168, NM(1127), SITE(16136), t25169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25170 = b_18015; ({ const Value t25171[] = {Value((num(get(S44_18013, NM(7), SITE(16137))) - 1.0)), get(S44_18013, NM(493), SITE(16138)), made(SHAPE(270), {Value(2.0)})}; invoke(t25170, NM(1127), SITE(16139), t25171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25172 = m3_18017; ({ const Value t25173[] = {TX(1382), Value(1.4)}; invoke(t25172, NM(1131), SITE(16140), t25173, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25174 = m3_18017; ({ const Value t25175[] = {TX(1390), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t25174, NM(1131), SITE(16141), t25175, uint32_t(3)); }); })});
(void)({ const Value t25176 = ({ 0.0; undefined; }); set(m3_18017, NM(84), t25176, SITE(16142)); t25176; });
(void)({ const Value t25177 = m3_18017; set(b_18015, NM(1163), t25177, SITE(16143)); t25177; });
(void)({ const bool t25178 = true; set(b_18015, NM(1134), Value(t25178), SITE(16144)); t25178; });
(void)({ const double t25179 = 1.9; set(b_18015, NM(1145), Value(t25179), SITE(16145)); t25179; });
(void)({ const double t25180 = 1.0; set(b_18015, NM(1164), Value(t25180), SITE(16146)); t25180; });
(void)(co_await Each{({ const Value t25181 = m3_18017; ({ const Value t25182[] = {TX(1129), Value(2.4)}; invoke(t25181, NM(1131), SITE(16147), t25182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25183 = m3_18017; ({ const Value t25184[] = {Value((-1.0)), made(SHAPE(270), {Value(1.0)})}; invoke(t25183, NM(143), SITE(16148), t25184, uint32_t(2)); }); })});
co_return undefined;
}
Value w1641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66148
static Sleeper g1656(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18043 = c.fn->held_()[0]; const Value S44_18042 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25350 = b_18043; ({ const Value t25351[] = {add(element(get(S44_18042, NM(603), SITE(16265)), 1.0), Value(4.0)), get(S44_18042, NM(493), SITE(16266)), made(SHAPE(270), {Value(1.1)})}; invoke(t25350, NM(1127), SITE(16267), t25351, uint32_t(3)); }); })});
(void)({ const bool t25352 = true; set(b_18043, NM(1135), Value(t25352), SITE(16268)); t25352; });
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 68754
static Sleeper g1817(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18559 = c[0]; Value a2_18560 = c[1]; Value x_18561 = c[2]; Value t28554 = c[3]; if (t28554.undef()) t28554 = Value(0.34); Value high4_18562 = t28554; 
double d_18563 = (less(x_18561, get(a2_18560, NM(7), SITE(18309)), 1) ? 1.0 : (-1.0));
(void)({ const double t28555 = d_18563; set(a2_18560, NM(370), Value(t28555), SITE(18310)); t28555; });
while ((((num(x_18561) - num(get(a2_18560, NM(7), SITE(18311)))) * d_18563) > 0.05)) {
{
{ double n3_18568 = 0.0;
for (; truthy(({ const bool t28560 = (n3_18568 < 600.0); !t28560 ? Value(t28560) : ({ const Value t28557 = get(S44_18559, NM(1083), SITE(18312)); ({ const Value t28558[] = {({ Value t28559 = get(a2_18560, NM(7), SITE(18313)); add(t28559, Value((d_18563 * Jmin(1.8, (std::fabs((num(x_18561) - num(get(a2_18560, NM(7), SITE(18314))))) + 0.3))))); }), get(a2_18560, NM(493), SITE(18315)), get(a2_18560, NM(7), SITE(18316)), get(a2_18560, NM(493), SITE(18317))}; invoke(t28557, NM(1147), SITE(18318), t28558, uint32_t(4)); }); }); })); (n3_18568 = (n3_18568 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18564 = 0.0;
Value x02_18565 = get(a2_18560, NM(7), SITE(18319)); double w_18566 = Jmin(1.5, std::fabs((num(x_18561) - num(x02_18565)))); double T6_18567 = (2.0 * std::sqrt(((2.0 * num(high4_18562)) / 1.62)));
(void)({ const Value t28561 = TX(1404); set(a2_18560, NM(361), t28561, SITE(18320)); t28561; });
while ((t_18564 < 1.0)) {
{
(void)(t_18564 = Jmin(1.0, ({ double t28562 = t_18564; (t28562 + (num((co_await Rest{undefined})) / T6_18567)); })));
(void)({ const Value t28563 = add(x02_18565, Value(((d_18563 * w_18566) * t_18564))); set(a2_18560, NM(7), t28563, SITE(18321)); t28563; });
(void)({ const double t28566 = ({ double t28565 = ({ double t28564 = (4.0 * num(high4_18562)); (t28564 * t_18564); }); (t28565 * (1.0 - t_18564)); }); set(a2_18560, NM(145), Value(t28566), SITE(18322)); t28566; });
}
}
(void)({ const double t28567 = 0.0; set(a2_18560, NM(145), Value(t28567), SITE(18323)); t28567; });
(void)({ const Value t28568 = TX(500); set(a2_18560, NM(361), t28568, SITE(18324)); t28568; });
(void)(co_await Each{({ const Value t28569 = S44_18559; ({ const Value t28570[] = {Value(0.16)}; invoke(t28569, NM(1069), SITE(18325), t28570, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68833
Value w1830(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18608 = c[0]; 
return ({ const Value t28774 = a2_18608; ({ const Value t28775[] = {Value(1.0), G.slow3_2163}; invoke(t28774, NM(143), SITE(18443), t28775, uint32_t(2)); }); });
}
// function 68837
Value w1832(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18609 = c.fn->held_()[0];  Value a2_18614 = c[0]; Value i_18615 = c[1]; 
return ({ const Value t28811 = a2_18614; ({ const Value t28812[] = {Value(({ double t28813 = (num(get(S44_18609, NM(7), SITE(18462))) - 2.4); (t28813 + (num(i_18615) * 0.6)); })), get(S44_18609, NM(493), SITE(18463)), G.slow3_2163}; invoke(t28811, NM(1127), SITE(18464), t28812, uint32_t(3)); }); });
}
// function 69376
Value w1910(const Call& c) { (void)c;   const Value last4_18860 = c.fn->held_()[0];  Value q2_18887 = c[0]; 
return Value(((num(q2_18887) * num(last4_18860)) < 0.0));
}
// shadow 70484
Value f1914(Value K2_18903, Value x_18904, Value y_18905, double w_18906) { Globals& G = *now_; 
if ((less(get(get(K2_18903, NM(207), SITE(19167)), NM(575), SITE(19168)), Value(0.05), 1) && !truthy(get(K2_18903, NM(1082), SITE(19169))))) {
(void)({ Value t29832 = get(K2_18903, NM(186), SITE(19170)); Value t29833 = ({ const Value t29831[] = {Value(1.1), Value((w_18906 * 0.09))}; call(G.max9_2189, undefined, t29831, uint32_t(2)); }); Value t29834 = Value(function(w1915, "", 1, {K2_18903}, 2)); f430(t29832, x_18904, y_18905, w_18906, t29833, t29834, (0.28 * num(get(get(K2_18903, NM(207), SITE(19171)), NM(575), SITE(19172))))); });
}
return undefined;
}
// shape5 73328
static Sleeper g1966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19469 = c[0]; Value w_19470 = c[1]; Value h4_19471 = c[2]; Value seed2_19472 = c[3]; Value t31143 = c[4]; if (t31143.undef()) t31143 = Value(0.0); Value ph_19473 = t31143; Value t31144 = c[5]; if (t31144.undef()) t31144 = Value(object()); Value p_19474 = t31144; Value t31145 = c[6]; if (t31145.undef()) t31145 = ({ const Value t31146[] = {Value(((num(w_19470) * num(h4_19471)) * 4.0))}; construct(global(NM(77), SITE(20150)), t31146, uint32_t(1)); }); Value out10_19475 = t31145; 
(void)(co_await Each{call(G.tiles_7533, undefined, nullptr, uint32_t(0))});
double W9_19476 = (num(w_19470) / num(h4_19471)); Value z_19477 = ({ const Value t31147[] = {Value((num(w_19470) * num(h4_19471)))}; construct(global(NM(205), SITE(20151)), t31147, uint32_t(1)); }); Value flat12_19478 = (truthy(element(G.BILL_2277, kind3_19469)) ? ({ const Value t31148[] = {Value((num(w_19470) * num(h4_19471)))}; construct(global(NM(205), SITE(20152)), t31148, uint32_t(1)); }) : null); Value plane2_19479 = element(G.PLANE2_2279, kind3_19469);
Value f3_19480 = undefined;
(void)(G.F__2269 = Value(1.0));
if (truthy(element(G.BILL_2277, kind3_19469))) {
{
const Value t31153 = listOf(({ const Value t31149 = G.BILL_2277; const Value t31150 = element(t31149, kind3_19469); ({ const Value t31151[] = {Value(W9_19476), seed2_19472, ({ const Value t31152[] = {seed2_19472, Value(30.0)}; call(G.dice3_2270, undefined, t31152, uint32_t(2)); }), p_19474}; call(t31150, t31149, t31151, uint32_t(4)); }); })); Value l_19482 = element(t31153, 0.0); Value how_19483 = element(t31153, 1.0); Value look7_19484 = element(t31153, 2.0); Value skin__19485 = ({ const Value t31154[] = {(co_await Each{({ const Value t31155[] = {w_19470, h4_19471, seed2_19472, ph_19473, l_19482, how_19483}; call(G.billow_7535, undefined, t31155, uint32_t(6)); })}), seed2_19472, ph_19473, look7_19484}; call(G.skin2_2272, undefined, t31154, uint32_t(4)); }); Value q2_19486 = (equal(kind3_19469, TX(1797)) ? ({ const Value t31156[] = {skin__19485, Value(W9_19476), seed2_19472, ph_19473, p_19474, look7_19484}; call(G.anvil_7538, undefined, t31156, uint32_t(6)); }) : skin__19485); double e_19487 = (equal(kind3_19469, TX(1797)) ? 0.03 : (0.05 * Jmin(1.0, W9_19476)));
(void)(f3_19480 = Value(function(w1967, "f3", 3, {q2_19486, Value(W9_19476), Value(e_19487)}, 2)));
}
} else {
if (truthy(plane2_19479)) {
{
Value q2_19491 = ({ const Value t31157[] = {seed2_19472, ph_19473, ({ const Value t31158[] = {seed2_19472, Value(23.0)}; call(G.dice3_2270, undefined, t31158, uint32_t(2)); }), p_19474}; call(plane2_19479, undefined, t31157, uint32_t(4)); }); const Value t31159 = p_19474; needObject(t31159); Value t31160 = get(t31159, NM(1237), SITE(20153)); if (t31160.undef()) t31160 = Value(0.05); Value t0_19492 = t31160; Value t31161 = get(t31159, NM(1238), SITE(20154)); if (t31161.undef()) t31161 = Value(0.8); Value t1_19493 = t31161; Value t31162 = get(t31159, NM(62), SITE(20155)); if (t31162.undef()) t31162 = Value(1.0); Value wide4_19494 = t31162; Value t31163 = get(t31159, NM(111), SITE(20156)); if (t31163.undef()) t31163 = Value(1.0); Value size2_19495 = t31163; Value t31164 = get(t31159, NM(225), SITE(20157)); if (t31164.undef()) t31164 = Value(0.22); Value ends4_19496 = t31164;
(void)(f3_19480 = Value(function(w1968, "f3", 2, {t0_19492, t1_19493, Value(W9_19476), size2_19495, q2_19491, wide4_19494, seed2_19472, ends4_19496, p_19474}, 2)));
}
} else {
{
Value q2_19505 = ({ const Value t31165 = G.KIND10_2278; const Value t31166 = element(t31165, kind3_19469); ({ const Value t31167[] = {Value(W9_19476), seed2_19472, ph_19473, p_19474}; call(t31166, t31165, t31167, uint32_t(4)); }); }); double e_19506 = (equal(kind3_19469, TX(1797)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19476 / 2.0))));
(void)(f3_19480 = Value(function(w1969, "f3", 2, {q2_19505, Value(W9_19476), Value(e_19506), kind3_19469}, 2)));
}
}
}
{ double j_19509 = 0.0;
for (; less(Value(j_19509), h4_19471, 0); (j_19509 = (j_19509 + 1.0))) {
{
double y_19510 = (1.0 - ((j_19509 + 0.5) / num(h4_19471))); double o_19511 = (j_19509 * num(w_19470));
{ double i_19512 = 0.0;
for (; less(Value(i_19512), w_19470, 0); (i_19512 = (i_19512 + 1.0))) {
{
(void)({ const Value t31170[] = {Value(((i_19512 + 0.5) / num(h4_19471))), Value(y_19510), Value((o_19511 + i_19512))}; call(f3_19480, undefined, t31170, uint32_t(3)); });
double q2_19513 = ((o_19511 + i_19512) * 4.0); Value n3_19514 = ({ Value t31172 = G.GRAIN_271; element(t31172, double(i32(({ double t31171 = ((o_19511 + i_19512) * 7.0); (t31171 + (j_19509 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31174 = add(Value((num(({ const Value t31173[] = {G.A_2266}; call(G.clamp4_264, undefined, t31173, uint32_t(1)); })) * 254.9)), n3_19514); put(out10_19475, Value(q2_19513), t31174); t31174; });
(void)({ const Value t31179 = ({ double t31178 = (num(({ const Value t31175[] = {G.O_2268}; call(G.clamp4_264, undefined, t31175, uint32_t(1)); })) * 254.9); add(Value(t31178), ({ Value t31177 = G.GRAIN_271; element(t31177, double(i32((({ double t31176 = ((o_19511 + i_19512) * 7.0); (t31176 + (j_19509 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19475, Value((q2_19513 + 3.0)), t31179); t31179; });
(void)({ double t31181 = (o_19511 + i_19512); ({ const Value t31180 = G.H3_2267; put(z_19477, Value(t31181), t31180); t31180; }); });
if (truthy(flat12_19478)) {
(void)({ double t31183 = (o_19511 + i_19512); ({ const Value t31182 = G.F__2269; put(flat12_19478, Value(t31183), t31182); t31182; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2277, kind3_19469)) ? Value((num(w_19470) * 0.6)) : w_19470)});
}
} }
double k_19481 = (num(h4_19471) * num(({ const Value t31184 = get(p_19474, NM(1239), SITE(20158)); !t31184.none() ? t31184 : Value(0.3); })));
{ double j_19515 = 0.0;
for (; less(Value(j_19515), h4_19471, 0); (j_19515 = (j_19515 + 1.0))) {
{
double o_19516 = (j_19515 * num(w_19470)); double a2_19517 = (truthy(j_19515) ? (-num(w_19470)) : 0.0); Value b_19518 = (({ double t31186 = j_19515; (t31186 < (num(h4_19471) - 1.0)); }) ? w_19470 : Value(0.0));
{ double i_19519 = 0.0;
for (; less(Value(i_19519), w_19470, 0); (i_19519 = (i_19519 + 1.0))) {
{
double q2_19520 = (o_19516 + i_19519); double K2_19521 = (truthy(flat12_19478) ? (k_19481 * num(element(flat12_19478, q2_19520))) : k_19481); double dx_19522 = (({ Value t31189 = element(z_19477, (q2_19520 + (({ double t31188 = i_19519; (t31188 < (num(w_19470) - 1.0)); }) ? 1.0 : 0.0))); (num(t31189) - num(element(z_19477, (q2_19520 - (truthy(i_19519) ? 1.0 : 0.0))))); }) * K2_19521); double dy_19523 = (({ Value t31190 = element(z_19477, (q2_19520 + a2_19517)); (num(t31190) - num(element(z_19477, add(Value(q2_19520), b_19518)))); }) * K2_19521); double l_19524 = (1.0 / std::sqrt(((1.0 + (dx_19522 * dx_19522)) + (dy_19523 * dy_19523))));
(void)({ const double t31191 = (128.0 - ((dx_19522 * l_19524) * 127.0)); put(out10_19475, Value(((q2_19520 * 4.0) + 1.0)), Value(t31191)); t31191; });
(void)({ const double t31192 = (128.0 - ((dy_19523 * l_19524) * 127.0)); put(out10_19475, Value(((q2_19520 * 4.0) + 2.0)), Value(t31192)); t31192; });
}
} }
(void)(co_await Rest{Value((num(w_19470) * 0.25))});
}
} }
co_return out10_19475;
}
Value w1966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 73349
Value w1969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19505 = c.fn->held_()[0]; const double W9_19476 = num(c.fn->held_()[1]); const double e_19506 = num(c.fn->held_()[2]); const Value kind3_19469 = c.fn->held_()[3];  Value x_19507 = c[0]; Value y_19508 = c[1]; 
(void)({ const Value t31217[] = {x_19507, y_19508}; call(q2_19505, undefined, t31217, uint32_t(2)); });
(void)(G.A_2266 = Value(({ Value t31223 = G.A_2266; (num(t31223) * ({ double t31222 = ({ Value t31220 = ({ const Value t31218[] = {Value(Jmin(num(x_19507), (W9_19476 - num(x_19507)))), Value(0.0), Value((e_19506 * W9_19476))}; call(G.ease_267, undefined, t31218, uint32_t(3)); }); (num(t31220) * (1.0 - num(({ const Value t31219[] = {y_19508, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31219, uint32_t(3)); })))); }); (t31222 * num((((equal(kind3_19469, TX(1797)) || equal(kind3_19469, TX(1798))) || equal(kind3_19469, TX(804))) ? Value(1.0) : ({ const Value t31221[] = {y_19508, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31221, uint32_t(3)); })))); })); })));
return undefined;
}
// clean 73426
Value f1972(Value w_19560, Value h4_19561, Value was_19562, Value wasg_19563) { Globals& G = *now_; 
Value t_19564 = call(G.now2_2287, undefined, nullptr, uint32_t(0));
if (truthy(was_19562)) {
(void)f1971(was_19562, wasg_19563);
}
double at19_19565 = (-1.0);
{ double i_19568 = 0.0;
for (; ({ double t31262 = i_19568; less(Value(t31262), lengthOf(G.old_2285, SITE(20171)), 0); }); (i_19568 = (i_19568 + 1.0))) {
{
Value q2_19569 = ({ Value t31263 = G.old_2285; element(t31263, i_19568); });
if (({ double t31264 = (num(t_19564) - num(get(q2_19569, NM(81), SITE(20172)))); (t31264 < G.REST3_2282); })) {
break;
}
if ((((at19_19565 < 0.0) && equal(get(get(q2_19569, NM(907), SITE(20173)), NM(29), SITE(20174)), w_19560)) && equal(get(get(q2_19569, NM(907), SITE(20175)), NM(42), SITE(20176)), h4_19561))) {
(void)(at19_19565 = i_19568);
}
}
} }
Value hit3_19566 = ((at19_19565 >= 0.0) ? element(({ const Value t31265 = G.old_2285; ({ const Value t31266[] = {Value(at19_19565), Value(1.0)}; invoke(t31265, NM(526), SITE(20177), t31266, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31270 = lengthOf(G.old_2285, SITE(20178)); !truthy(t31270) ? t31270 : Value((({ double t31267 = (num(t_19564) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20179)))); (t31267 > G.LONG4_2283); }) || (({ Value t31268 = G.held2_2286; less(t31268, Value(G.MOST6_2284), 1); }) && ({ double t31269 = (num(t_19564) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20180)))); (t31269 > G.REST3_2282); })))); }))) {
(void)({ const Value t31271[] = {({ const Value t31272 = G.old_2285; invoke(t31272, NM(224), SITE(20181), nullptr, uint32_t(0)); })}; call(G.wipe2_2289, undefined, t31271, uint32_t(1)); });
}
if (truthy(hit3_19566)) {
{
(void)(G.held2_2286 = Value(({ Value t31274 = G.held2_2286; (num(t31274) - num(({ const Value t31273[] = {hit3_19566}; call(G.size_2288, undefined, t31273, uint32_t(1)); }))); })));
return hit3_19566;
}
}
Value can5_19567 = ({ const Value t31275 = global(NM(5), SITE(20182)); ({ const Value t31276[] = {TX(19)}; invoke(t31275, NM(41), SITE(20183), t31276, uint32_t(1)); }); });
(void)({ const Value t31277 = w_19560; set(can5_19567, NM(29), t31277, SITE(20184)); t31277; });
(void)({ const Value t31278 = h4_19561; set(can5_19567, NM(42), t31278, SITE(20185)); t31278; });
return made(SHAPE(377), {can5_19567, ({ const Value t31279 = can5_19567; ({ const Value t31280[] = {TX(20)}; invoke(t31279, NM(43), SITE(20186), t31280, uint32_t(1)); }); })});
}
// function 78492
Value w2053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20466 = c[0]; 
for (Walk t33061(listed({Value((-1.0)), Value(1.0)})); t33061.next();) { Value d_20467 = t33061.now();
{
(void)({ const Value t33062 = p2_20466; ({ const Value t33063[] = {glue({TX(1918), Value((num(d_20467) * 0.06)), TX(1919), Value((num(d_20467) * 0.1)), TX(1920), Value((num(d_20467) * 0.1)), TX(1921)}), Value(0.0), TX(1922), Value(0.013)}; invoke(t33062, NM(550), SITE(21325), t33063, uint32_t(4)); }); });
(void)({ const Value t33064 = p2_20466; ({ const Value t33065[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20467) * 0.05)), Value((-0.12))})}), TX(1922), Value(0.012)}; invoke(t33064, NM(117), SITE(21326), t33065, uint32_t(3)); }); });
}
}
(void)({ const Value t33066 = p2_20466; ({ const Value t33067[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1922), Value(0.009)}; invoke(t33066, NM(117), SITE(21327), t33067, uint32_t(3)); }); });
(void)({ const Value t33068 = p2_20466; ({ const Value t33069[] = {Value(0.0), Value(0.0), Value(0.015), TX(1923), G.INK5_2470, Value(0.003)}; invoke(t33068, NM(171), SITE(21328), t33069, uint32_t(6)); }); });
return undefined;
}
// function 79995
Value w2165(const Call& c) { (void)c;   const Value rim1_21186 = c.fn->held_()[0]; const Value Q6_21160 = c.fn->held_()[1];  Value i_21260 = c[0]; 
return Value(f2162(element(Q6_21160, i_21260)));
}
// pole3 80182
Value f2216(Value z_21428, Value X_21429, double high4_21430, double arm3_21431, Value out10_21404, Value f3_21413, Value dz_21414, Value PX_21406, Value PY_21407, Value world_21408, Value mixc18_21410, Value L5_21411, Value kind3_21419, Value smear_21418, Value css12_21409, Value c2_21405, Value BLACK23_21415, Value now4_21424) { 
return ({ const Value t34642 = out10_21404; ({ const Value t34643[] = {listed({z_21428, Value(function(w2217, "", 0, {f3_21413, z_21428, dz_21414, PX_21406, X_21429, PY_21407, world_21408, mixc18_21410, L5_21411, kind3_21419, smear_21418, css12_21409, c2_21405, Value(high4_21430), Value(arm3_21431), BLACK23_21415, now4_21424}, 2))})}; invoke(t34642, NM(2), SITE(22339), t34643, uint32_t(1)); }); });
}
// mul3 80674
Value f2234(Value k_21726, double s2_21727, Value b__21586, Value bare6_21594) { 
return listed({Value(({ double t35346 = ({ double t35345 = (num(b__21586) * s2_21727); (t35345 * num(element(bare6_21594, 0.0))); }); (t35346 * num(element(k_21726, 0.0))); })), Value(({ double t35348 = ({ double t35347 = (num(b__21586) * s2_21727); (t35347 * num(element(bare6_21594, 1.0))); }); (t35348 * num(element(k_21726, 1.0))); })), Value(({ double t35350 = ({ double t35349 = (num(b__21586) * s2_21727); (t35349 * num(element(bare6_21594, 2.0))); }); (t35350 * num(element(k_21726, 2.0))); }))});
}
// cone 81083
Value f2252(Value K2_21946, Value x_21947, double y02_21948, double y12_21949, double w0_21950, double w1_21951, Value col_21952, double a2_21953) { 
if ((a2_21953 < 0.008)) {
return undefined;
}
const Value t35656 = K2_21946; needObject(t35656); Value c2_21954 = get(t35656, NM(186), SITE(22720)); Value css12_21955 = get(t35656, NM(555), SITE(22721)); Value g_21956 = ({ const Value t35657 = c2_21954; ({ const Value t35658[] = {Value(0.0), Value(y02_21948), Value(0.0), Value(y12_21949)}; invoke(t35657, NM(301), SITE(22722), t35658, uint32_t(4)); }); });
double q2_21957 = ((a2_21953 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35659 = g_21956; ({ const Value t35660[] = {Value(0.0), ({ const Value t35661[] = {col_21952, Value(((a2_21953 * 0.42) * q2_21957))}; call(css12_21955, undefined, t35661, uint32_t(2)); })}; invoke(t35659, NM(45), SITE(22723), t35660, uint32_t(2)); }); });
(void)({ const Value t35662 = g_21956; ({ const Value t35663[] = {Value(0.45), ({ const Value t35664[] = {col_21952, Value(((a2_21953 * 0.26) * q2_21957))}; call(css12_21955, undefined, t35664, uint32_t(2)); })}; invoke(t35662, NM(45), SITE(22724), t35663, uint32_t(2)); }); });
(void)({ const Value t35665 = g_21956; ({ const Value t35666[] = {Value(1.0), ({ const Value t35667[] = {col_21952, Value(((a2_21953 * 0.14) * q2_21957))}; call(css12_21955, undefined, t35667, uint32_t(2)); })}; invoke(t35665, NM(45), SITE(22725), t35666, uint32_t(2)); }); });
(void)({ const Value t35668 = g_21956; set(c2_21954, NM(27), t35668, SITE(22726)); t35668; });
double n3_21958 = ((a2_21953 > 0.04) ? 7.0 : 3.0);
{ double i_21959 = 1.0;
for (; (i_21959 <= n3_21958); (i_21959 = (i_21959 + 1.0))) {
{
double e_21960 = (i_21959 / n3_21958);
(void)({ const Value t35670 = c2_21954; invoke(t35670, NM(119), SITE(22727), nullptr, uint32_t(0)); });
(void)({ const Value t35671 = c2_21954; ({ const Value t35672[] = {Value((num(x_21947) - w0_21950)), Value(y02_21948)}; invoke(t35671, NM(326), SITE(22728), t35672, uint32_t(2)); }); });
(void)({ const Value t35673 = c2_21954; ({ const Value t35674[] = {add(x_21947, Value(w0_21950)), Value(y02_21948)}; invoke(t35673, NM(276), SITE(22729), t35674, uint32_t(2)); }); });
(void)({ const Value t35675 = c2_21954; ({ const Value t35676[] = {add(x_21947, Value((w1_21951 * e_21960))), Value(y12_21949)}; invoke(t35675, NM(276), SITE(22730), t35676, uint32_t(2)); }); });
(void)({ const Value t35677 = c2_21954; ({ const Value t35678[] = {Value((num(x_21947) - (w1_21951 * e_21960))), Value(y12_21949)}; invoke(t35677, NM(276), SITE(22731), t35678, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_21954; invoke(t35679, NM(204), SITE(22732), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glint 81102
Value f2253(Value K2_21961, Value x_21962, double y_21963, double m3_21964, Value a2_21965) { 
const Value t35680 = K2_21961; needObject(t35680); Value c2_21966 = get(t35680, NM(186), SITE(22733)); Value css12_21967 = get(t35680, NM(555), SITE(22734)); Value LAMP11_21968 = get(t35680, NM(1443), SITE(22735)); Value WHITE36_21969 = get(t35680, NM(1225), SITE(22736)); double dim15_21970 = (1.0 - (0.6 * num(({ const Value t35681 = get(K2_21961, NM(1444), SITE(22737)); truthy(t35681) ? t35681 : Value(0.0); })))); double r4_21971 = ((1.5 * m3_21964) * (0.6 + (0.4 * dim15_21970))); Value g_21972 = ({ const Value t35682 = c2_21966; ({ const Value t35683[] = {x_21962, Value(y_21963), Value(0.0), x_21962, Value(y_21963), Value(r4_21971)}; invoke(t35682, NM(44), SITE(22738), t35683, uint32_t(6)); }); });
(void)({ const Value t35684 = g_21972; ({ const Value t35685[] = {Value(0.0), ({ const Value t35686[] = {WHITE36_21969, Value((0.95 * num(a2_21965)))}; call(css12_21967, undefined, t35686, uint32_t(2)); })}; invoke(t35684, NM(45), SITE(22739), t35685, uint32_t(2)); }); });
(void)({ const Value t35687 = g_21972; ({ const Value t35688[] = {Value(0.14), ({ const Value t35689[] = {LAMP11_21968, Value(((0.6 * num(a2_21965)) * dim15_21970))}; call(css12_21967, undefined, t35689, uint32_t(2)); })}; invoke(t35687, NM(45), SITE(22740), t35688, uint32_t(2)); }); });
(void)({ const Value t35690 = g_21972; ({ const Value t35691[] = {Value(0.5), ({ const Value t35692[] = {LAMP11_21968, Value(((0.12 * num(a2_21965)) * dim15_21970))}; call(css12_21967, undefined, t35692, uint32_t(2)); })}; invoke(t35690, NM(45), SITE(22741), t35691, uint32_t(2)); }); });
(void)({ const Value t35693 = g_21972; ({ const Value t35694[] = {Value(1.0), ({ const Value t35695[] = {LAMP11_21968, Value(0.0)}; call(css12_21967, undefined, t35695, uint32_t(2)); })}; invoke(t35693, NM(45), SITE(22742), t35694, uint32_t(2)); }); });
(void)({ const Value t35696 = g_21972; set(c2_21966, NM(27), t35696, SITE(22743)); t35696; });
(void)({ const Value t35697 = c2_21966; ({ const Value t35698[] = {Value((num(x_21962) - r4_21971)), Value((y_21963 - r4_21971)), Value((2.0 * r4_21971)), Value((2.0 * r4_21971))}; invoke(t35697, NM(46), SITE(22744), t35698, uint32_t(4)); }); });
return undefined;
}
// function 83390
Value w2333(const Call& c) { (void)c;     Value many4_22928 = c[0]; 
return made(SHAPE(3), {many4_22928});
}
// inBed 83810
Value f2373(double X_23204, Value z_23205, Box* land2_22039) { 
return ({ const Value t39155 = ({ const Value t39154 = get(land2_22039->v, NM(1495), SITE(24881)); truthy(t39154) ? t39154 : Value(array()); }); ({ const Value t39156[] = {Value(function(w2374, "", 1, {Value(X_23204), z_23205, Value(reinterpret_cast<uint64_t>(land2_22039), 0)}, 2))}; invoke(t39155, NM(73), SITE(24882), t39156, uint32_t(1)); }); });
}
// r4 83831
Value f2378(double e_23239, Value world_22023, Box* q2_23224, Value zz_23218) { Globals& G = *now_; 
return ({ const Value t39259[] = {get(world_22023, NM(492), SITE(24955)), Value((786.0 + e_23239)), q2_23224->v, zz_23218}; call(G.hash_268, undefined, t39259, uint32_t(4)); });
}
// still_2 81960
Value f2595(Value X_24685, Value paint4_24686, Box* c2_22021, Box* time_22036, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Value box11_22022, Box* right2_22056, Value world_22023, Box* land2_22039, Box* s2_22044, Box* v_22031, Box* vel_22030, Box* f3_22042, Box* k_22041, Box* dz_22034, Box* PX_22057, Box* PY_22058, Box* H0_22051, Box* yh_22054, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* L5_22079, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { 
Box* K2_24692 = box();
Value was_24687 = c2_22021->v; Value K0_24688 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
Box* moves_24689 = box(Value(false));
Value hold4_24690 = ({ const Value t43112 = global(NM(50), SITE(27231)); ({ const Value t43113[] = {Value(array()), made(SHAPE(493), {Value(array())})}; invoke(t43112, NM(55), SITE(27232), t43113, uint32_t(2)); }); }); K2_24692->v = ({ Obj* t43114 = object(6); copyInto(t43114, K0_24688); t43114->put(NM(186), X_24685); t43114->put(NM(761), hold4_24690); t43114->put(NM(400), Value(function(w2598, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24692), 0)}, 2))); accessor(t43114, NM(502), Value(function(w2599, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24689), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0)}, 0)), false); t43114->put(NM(268), ({ const Value t43115 = global(NM(50), SITE(27233)); ({ const Value t43116[] = {st6_22024, made(SHAPE(424), {made(SHAPE(494), {Value(function(w2600, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24689), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0)}, 0))})})}; invoke(t43115, NM(1608), SITE(27234), t43116, uint32_t(2)); }); })); Value{t43114}; });
for (Walk t43117(listed({TX(2052), TX(2020)})); t43117.next();) { Value q2_24702 = t43117.now();
(void)({ const Value t43118 = Value(function(w2601, "", 0, {hold4_24690, q2_24702}, 2)); put(K2_24692->v, q2_24702, t43118); t43118; });
}
if (truthy(get(global(NM(421), SITE(27235)), NM(1609), SITE(27236)))) {
for (Walk t43119(listed({TX(295), TX(9), TX(178), TX(2055), TX(2056)})); t43119.next();) { Value q2_24705 = t43119.now();
{
Value v2_24706 = element(K2_24692->v, q2_24705);
(void)({ const Value t43120 = global(NM(50), SITE(27237)); ({ const Value t43121[] = {K2_24692->v, q2_24705, made(SHAPE(494), {Value(function(w2603, "get", 0, {q2_24705, v2_24706}, 0))})}; invoke(t43120, NM(1610), SITE(27238), t43121, uint32_t(3)); }); });
}
}
}
for (Walk t43122(listed({TX(143), TX(2057), TX(2058), TX(2059), TX(2060), TX(2061), TX(1821), TX(2062)})); t43122.next();) { Value q2_24709 = t43122.now();
(void)({ const Value t43123 = f2596(element(K0_24688, q2_24709), moves_24689); put(K2_24692->v, q2_24709, t43123); t43123; });
}
(void)(c2_22021->v = X_24685);
{ Finally fin_43124([&] {
(void)(c2_22021->v = was_24687);
});
{
(void)({ const Value t43125[] = {K2_24692->v}; call(paint4_24686, undefined, t43125, uint32_t(1)); });
}
}
return (truthy(moves_24689->v) ? null : hold4_24690);
}
Value w2595(const Call& c) { (void)c; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22024 = c.fn->held_()[2]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22022 = c.fn->held_()[10]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22023 = c.fn->held_()[12]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2595(c[0], c[1], c2_22021, time_22036, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); }
// function 82544
Value w2633(const Call& c) { (void)c;   Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24848 = c[0]; 
return ({ const Value t43376 = get(element(RG_22035->v, q2_24848), NM(724), SITE(27407)); !truthy(t43376) ? t43376 : get(element(RG_22035->v, q2_24848), NM(701), SITE(27408)); });
}
// function 82845
Value w2657(const Call& c) { (void)c;   Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24891 = c.fn->held_()[1];  Value X_24982 = c[0]; 
return ({ const Value t43465 = land2_22039->v; ({ const Value t43466[] = {X_24982, z_24891}; invoke(t43465, NM(81), SITE(27458), t43466, uint32_t(2)); }); });
}
// function 92167
Value w2888(const Call& c) { (void)c;   const double w_26413 = num(c.fn->held_()[0]); const double h4_26412 = num(c.fn->held_()[1]); const Value K4_26416 = c.fn->held_()[2];  Value e_26418 = c[0]; 
return listed({Value((((10.0 - (w_26413 / 2.0)) + 0.5) + (num(e_26418) * 1.07))), Value((h4_26412 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26416, NM(502), SITE(29335))) * 2.0) - num(e_26418))))))});
}
// smoke3 99961
Value f3050(Value S44_27595, double x_27596, double y_27597, double tall2_27598, double al_27599) { Globals& G = *now_; if (missing(tall2_27598)) tall2_27598 = 4.0; if (missing(al_27599)) al_27599 = 0.18; 
const Value t48806 = S44_27595; needObject(t48806); Value K2_27600 = get(t48806, NM(1195), SITE(30816)); Value P15_27601 = get(t48806, NM(876), SITE(30817)); Value c2_27602 = get(K2_27600, NM(186), SITE(30818)); double w_27603 = ((-num(({ const Value t48807 = get(get(K2_27600, NM(501), SITE(30819)), NM(578), SITE(30820)); truthy(t48807) ? t48807 : Value(0.0); }))) * 0.22);
if (less(get(S44_27595, NM(143), SITE(30821)), Value(0.1), 0)) {
return undefined;
}
{ double e_27604 = 0.0;
for (; (e_27604 < 5.0); (e_27604 = (e_27604 + 1.0))) {
{
const Value t48810 = listOf(({ Value t48809 = get(K2_27600, NM(502), SITE(30822)); f418(t48809, Value(0.16), Value(e_27604), Value(((x_27596 * 13.0) + 400.0))); })); Value u_27605 = element(t48810, 0.0); Value r4_27606 = element(t48810, 1.0);
(void)({ Value t48825 = ({ const Value t48811 = P15_27601; ({ const Value t48812[] = {Value(({ double t48816 = ({ double t48814 = (x_27596 + (((w_27603 * num(u_27605)) * num(u_27605)) * 2.0)); (t48814 + ((0.3 * (num(({ const Value t48813[] = {Value(1.0)}; call(r4_27606, undefined, t48813, uint32_t(1)); })) - 0.5)) * num(u_27605))); }); (t48816 + (0.25 * num(({ const Value t48815[] = {Value(e_27604), Value(3.0), Value((num(get(K2_27600, NM(502), SITE(30823))) * 0.5))}; call(G.noise_269, undefined, t48815, uint32_t(3)); })))); }))}; invoke(t48811, NM(477), SITE(30824), t48812, uint32_t(1)); }); }); Value t48826 = ({ const Value t48817 = P15_27601; ({ const Value t48818[] = {Value((y_27597 + (num(u_27605) * tall2_27598)))}; invoke(t48817, NM(560), SITE(30825), t48818, uint32_t(1)); }); }); double t48827 = ({ double t48820 = (0.2 + (num(u_27605) * (0.6 + (0.5 * num(({ const Value t48819[] = {Value(2.0)}; call(r4_27606, undefined, t48819, uint32_t(1)); })))))); (t48820 * num(get(S44_27595, NM(302), SITE(30826)))); }); Value t48828 = ({ const Value t48821 = K2_27600; ({ const Value t48822[] = {get(get(K2_27600, NM(207), SITE(30827)), NM(579), SITE(30828)), G.WHITE13_3135, Value((0.4 * num(get(get(K2_27600, NM(207), SITE(30829)), NM(576), SITE(30830)))))}; invoke(t48821, NM(556), SITE(30831), t48822, uint32_t(3)); }); }); double t48829 = ({ double t48824 = ({ double t48823 = ((1.3 * al_27599) * num(get(S44_27595, NM(143), SITE(30832)))); (t48823 * Jmin(1.0, (num(u_27605) * 6.0))); }); (t48824 * Jpow((1.0 - num(u_27605)), 1.3)); }); f425(c2_27602, t48825, t48826, t48827, t48828, Value(t48829), Value(e_27604)); });
}
} }
return undefined;
}
// backs 100493
Value f3068(Value K2_27690, Value zr_27691, Value i0_27692, Value N8_27693, Value dx_27694, Value houses3_27695) { Globals& G = *now_; 
Value at19_27696 = element(made(SHAPE(527), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27691);
if (!truthy(at19_27696)) {
return undefined;
}
const Value t49059 = listOf(at19_27696); Value z_27697 = element(t49059, 0.0); Value G22_27698 = element(t49059, 1.0); Value n3_27699 = element(t49059, 2.0); const Value t49060 = K2_27690; needObject(t49060); Value world_27700 = get(t49060, NM(500), SITE(30956)); double m3_27701 = ({ Value t49061 = get(K2_27690, NM(116), SITE(30957)); (num(t49061) / num(add(z_27697, get(K2_27690, NM(587), SITE(30958))))); }); Value xl_27702 = ({ const Value t49062 = K2_27690; ({ const Value t49063[] = {get(K2_27690, NM(103), SITE(30959)), z_27697}; invoke(t49062, NM(592), SITE(30960), t49063, uint32_t(2)); }); }); double a2_27703 = (std::floor((({ Value t49064 = get(K2_27690, NM(103), SITE(30961)); (num(t49064) - ((num(xl_27702) - num(get(get(K2_27690, NM(476), SITE(30962)), NM(7), SITE(30963)))) / m3_27701)); }) / num(G22_27698))) - 1.0); double b_27704 = (std::ceil((num(({ Value t49065 = get(K2_27690, NM(103), SITE(30964)); add(t49065, Value(((num(get(K2_27690, NM(595), SITE(30965))) - num(xl_27702)) / m3_27701))); })) / num(G22_27698))) + 1.0); Value mat5_27705 = Value(function(w3069, "mat5", 1, {K2_27690, z_27697}, 2)); Value ink2_27706 = ({ const Value t49066 = K2_27690; ({ const Value t49067[] = {get(K2_27690, NM(49), SITE(30966)), Value(0.55)}; invoke(t49066, NM(555), SITE(30967), t49067, uint32_t(2)); }); });
(void)({ const double t49068 = 0.8; set(get(K2_27690, NM(186), SITE(30968)), NM(290), Value(t49068), SITE(30969)); t49068; });
(void)({ const Value t49069 = ink2_27706; set(get(K2_27690, NM(186), SITE(30970)), NM(289), t49069, SITE(30971)); t49069; });
{ Box* i_27708 = box(Value(a2_27703));
for (bool t49070 = false;; t49070 = true) { if (t49070) { i_27708 = box(i_27708->v); (i_27708->v = Value((num(i_27708->v) + 1.0)));
 } if (!less(i_27708->v, Value(b_27704), 2)) break;
{
Value r4_27709 = Value(function(w3070, "r4", 1, {world_27700, n3_27699, Value(reinterpret_cast<uint64_t>(i_27708), 0)}, 2)); double X_27710 = (num(({ Value t49071 = i_27708->v; add(t49071, Value((0.6 * num(f3070(Value(0.0), world_27700, n3_27699, i_27708))))); })) * num(G22_27698)); Value look7_27711 = ({ Value t49074 = get(K2_27690, NM(646), SITE(30972)); element(t49074, get(({ const Value t49072 = world_27700; ({ const Value t49073[] = {Value(X_27710)}; invoke(t49072, NM(480), SITE(30973), t49073, uint32_t(1)); }); }), NM(199), SITE(30974))); });
if (((!truthy(get(look7_27711, NM(1667), SITE(30975))) || !truthy(({ const Value t49075 = listed({TX(2178), TX(2179), ({ 0.0; undefined; })}); ({ const Value t49076[] = {get(look7_27711, NM(256), SITE(30976))}; invoke(t49075, NM(443), SITE(30977), t49076, uint32_t(1)); }); }))) || ({ Value t49077 = f3070(Value(1.0), world_27700, n3_27699, i_27708); less(t49077, Value((truthy(get(look7_27711, NM(256), SITE(30978))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49084 = (!truthy(({ const Value t49078 = get(K2_27690, NM(450), SITE(30979)); ({ const Value t49079[] = {Value(function(w3071, "", 1, {Value(X_27710)}, 2))}; invoke(t49078, NM(73), SITE(30980), t49079, uint32_t(1)); }); })) || !truthy(({ const Value t49080 = K2_27690; ({ const Value t49081[] = {Value(X_27710), Value(20.0)}; invoke(t49080, NM(598), SITE(30981), t49081, uint32_t(2)); }); }))); t49084 ? Value(t49084) : ({ const Value t49082 = get(K2_27690, NM(450), SITE(30982)); ({ const Value t49083[] = {Value(function(w3072, "", 1, {z_27697, Value(X_27710)}, 2))}; invoke(t49082, NM(73), SITE(30983), t49083, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27712 = ({ const Value t49085[] = {K2_27690, ({ const Value t49086 = K2_27690; ({ const Value t49087[] = {Value(X_27710), z_27697}; invoke(t49086, NM(592), SITE(30984), t49087, uint32_t(2)); }); }), add(({ const Value t49088 = K2_27690; ({ const Value t49089[] = {({ const Value t49090 = get(K2_27690, NM(104), SITE(30985)); ({ const Value t49091[] = {Value((X_27710 + 4.0)), z_27697}; invoke(t49090, NM(81), SITE(30986), t49091, uint32_t(2)); }); }), z_27697}; invoke(t49088, NM(593), SITE(30987), t49089, uint32_t(2)); }); }), Value(2.0)), Value(m3_27701), ink2_27706}; call(G.pen4_2825, undefined, t49085, uint32_t(5)); });
(void)({ const Value t49092[] = {K2_27690, P15_27712, mat5_27705, get(look7_27711, NM(256), SITE(30988)), add(Value((double(i32(num(i_27708->v)) & i32(1023.0)) * 3.0)), n3_27699), r4_27709}; call(houses3_27695, undefined, t49092, uint32_t(6)); });
}
} }
return undefined;
}
// function 101080
Value w3090(const Call& c) { (void)c;   const Value c2_27799 = c.fn->held_()[0];  Value p_27835 = c[0]; Value i_27836 = c[1]; 
return ({ const Value t49349 = c2_27799; const Value t49350 = element(t49349, (truthy(i_27836) ? TX(257) : TX(258))); ({ const Value t49351[] = {element(p_27835, 0.0), element(p_27835, 1.0)}; call(t49350, t49349, t49351, uint32_t(2)); }); });
}
// top3 103847
double f3198(Value X_28884, Value PY_28862, Value world_28860, double z_28866, double m3_28867) { Globals& G = *now_; 
return ({ Value t51752 = ({ const Value t51749[] = {({ const Value t51750 = world_28860; ({ const Value t51751[] = {X_28884}; invoke(t51750, NM(42), SITE(32469), t51751, uint32_t(1)); }); }), Value(z_28866)}; call(PY_28862, undefined, t51749, uint32_t(2)); }); (num(t51752) - (G.DECK_3274 * m3_28867)); });
}
// groves3 109647
Value f3281(Value K2_29686, Value n3_29687, Value z_29688, Value i0_29689, Value N8_29690, Value x02_29691, Value dx_29692, Value SP_29693, Value Y_29694) { Globals& G = *now_; 
const Value t53256 = K2_29686; needObject(t53256); Value c2_29695 = get(t53256, NM(186), SITE(33344)); Value css12_29696 = get(t53256, NM(555), SITE(33345)); Value L5_29697 = get(t53256, NM(207), SITE(33346)); Value world_29698 = get(t53256, NM(500), SITE(33347)); Value PX_29699 = get(t53256, NM(592), SITE(33348)); Value PY_29700 = get(t53256, NM(593), SITE(33349)); Value land2_29701 = get(t53256, NM(104), SITE(33350)); Value f3_29702 = get(t53256, NM(116), SITE(33351)); Value dz_29703 = get(t53256, NM(587), SITE(33352)); Value G22_29704 = element(G.ROWS_2_3450, z_29688); double m3_29705 = (num(f3_29702) / num(add(z_29688, dz_29703))); double a2_29706 = (std::floor(((num(i0_29689) * num(dx_29692)) / num(G22_29704))) - 1.0); double b_29707 = (std::ceil(((num(add(i0_29689, N8_29690)) * num(dx_29692)) / num(G22_29704))) + 1.0); Value leaf4_29708 = ({ const Value t53257 = K2_29686; ({ const Value t53258[] = {z_29688, ({ const Value t53259 = L5_29697; ({ const Value t53260[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53259, NM(193), SITE(33353), t53260, uint32_t(1)); }); })}; invoke(t53257, NM(372), SITE(33354), t53258, uint32_t(2)); }); }); double d_29709 = Jmod(num(({ Value t53261 = get(world_29698, NM(629), SITE(33355)); add(t53261, Value((num(get(get(K2_29686, NM(268), SITE(33356)), NM(174), SITE(33357))) / 24.0))); })), 365.0); double ripe_29710 = (((d_29709 > 300.0) || (d_29709 < 40.0)) ? 1.0 : ((d_29709 < 150.0) ? 0.7 : 0.12)); Value dots3_29711 = Value(array());
(void)({ const Value t53262 = c2_29695; invoke(t53262, NM(119), SITE(33358), nullptr, uint32_t(0)); });
double any2_29712 = 0.0;
{ double i_29713 = a2_29706;
for (; (i_29713 <= b_29707); (i_29713 = (i_29713 + 1.0))) {
{
double X_29714 = (i_29713 * num(G22_29704));
if ((((less(({ const Value t53264[] = {get(world_29698, NM(492), SITE(33359)), Value(1743.0), Value(i_29713), n3_29687}; call(G.hash_268, undefined, t53264, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53265[] = {K2_29686, Value(X_29714), TX(2238)}; call(G.share5_3445, undefined, t53265, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53266[] = {K2_29686, Value(X_29714), z_29688}; call(G.planted2_3451, undefined, t53266, uint32_t(3)); }))) || less(({ const Value t53267 = land2_29701; ({ const Value t53268[] = {Value(X_29714), z_29688}; invoke(t53267, NM(599), SITE(33360), t53268, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29688, Value(100.0), 0) && !truthy(({ const Value t53269 = K2_29686; ({ const Value t53270[] = {Value(X_29714), Value(26.0)}; invoke(t53269, NM(598), SITE(33361), t53270, uint32_t(2)); }); })))) {
continue;
}
double j_29715 = Jround((X_29714 / num(dx_29692))); Value h0_29716 = ({ Value t53273 = get(element(get(land2_29701, NM(855), SITE(33362)), n3_29687), NM(140), SITE(33363)); element(t53273, ({ const Value t53271 = land2_29701; ({ const Value t53272[] = {n3_29687, f3_29702, Value(j_29715)}; invoke(t53271, NM(1494), SITE(33364), t53272, uint32_t(3)); }); })); }); Value x_29717 = ({ const Value t53274[] = {Value(X_29714), z_29688}; call(PX_29699, undefined, t53274, uint32_t(2)); }); Value y_29718 = add(({ const Value t53275[] = {h0_29716, z_29688}; call(PY_29700, undefined, t53275, uint32_t(2)); }), Value(1.5)); double R6_29719 = ((1.9 + (0.5 * num(({ const Value t53276[] = {Value(i_29713), Value(4.0), n3_29687}; call(G.hash_268, undefined, t53276, uint32_t(3)); })))) * m3_29705);
if ((less(x_29717, Value((num(get(get(K2_29686, NM(476), SITE(33365)), NM(7), SITE(33366))) - (R6_29719 * 2.0))), 0) || less(x_29717, add(get(K2_29686, NM(595), SITE(33367)), Value((R6_29719 * 2.0))), 1))) {
continue;
}
(any2_29712 = (any2_29712 + 1.0));
Value g_29720 = ({ Value t53278 = G.BUSH_3452; element(t53278, ({ double t53277 = Jmod(num(add(Value((i_29713 * 7.0)), n3_29687)), 6.0); (t53277 + ((Jmod(num(add(Value((i_29713 * 7.0)), n3_29687)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29688, Value(400.0), 1)) {
{
(void)({ const Value t53279 = c2_29695; ({ const Value t53280[] = {add(x_29717, Value((R6_29719 * 1.1))), y_29718}; invoke(t53279, NM(326), SITE(33368), t53280, uint32_t(2)); }); });
(void)({ const Value t53281 = c2_29695; ({ const Value t53282[] = {x_29717, Value((num(y_29718) - (R6_29719 * 0.9))), Value((R6_29719 * 1.1)), Value(R6_29719), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53281, NM(324), SITE(33369), t53282, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53283 = c2_29695; ({ Arr* t53284 = array(1); spread(t53284, f3282(0.0, x_29717, g_29720, R6_29719, y_29718)); const Value t53284r = invoke(t53283, NM(326), SITE(33370), t53284->a, uint32_t(t53284->n)); keep(t53284); t53284r; }); });
{ double e_29723 = 1.0;
for (; (e_29723 < 14.0); (e_29723 = (e_29723 + 1.0))) {
{
Value p_29724 = f3282(e_29723, x_29717, g_29720, R6_29719, y_29718); Value q2_29725 = f3282((e_29723 + 1.0), x_29717, g_29720, R6_29719, y_29718);
(void)({ const Value t53286 = c2_29695; ({ const Value t53287[] = {element(p_29724, 0.0), element(p_29724, 1.0), Value((num(({ Value t53288 = element(p_29724, 0.0); add(t53288, element(q2_29725, 0.0)); })) / 2.0)), Value((num(({ Value t53289 = element(p_29724, 1.0); add(t53289, element(q2_29725, 1.0)); })) / 2.0))}; invoke(t53286, NM(327), SITE(33371), t53287, uint32_t(4)); }); });
}
} }
(void)({ const Value t53290 = c2_29695; ({ Arr* t53291 = array(1); spread(t53291, f3282(14.0, x_29717, g_29720, R6_29719, y_29718)); const Value t53291r = invoke(t53290, NM(276), SITE(33372), t53291->a, uint32_t(t53291->n)); keep(t53291); t53291r; }); });
(void)({ const Value t53292 = c2_29695; ({ Arr* t53293 = array(3); t53293->push(x_29717); t53293->push(add(y_29718, Value((0.06 * R6_29719)))); spread(t53293, f3282(0.0, x_29717, g_29720, R6_29719, y_29718)); const Value t53293r = invoke(t53292, NM(327), SITE(33373), t53293->a, uint32_t(t53293->n)); keep(t53293); t53293r; }); });
}
}
if (less(z_29688, Value(300.0), 0)) {
{ double e_29726 = 0.0;
for (; ({ double t53295 = e_29726; (t53295 < ((less(z_29688, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29710)); }); (e_29726 = (e_29726 + 1.0))) {
{
double q2_29727 = ({ Value t53297 = ({ const Value t53296[] = {Value(i_29713), Value(e_29726), Value(11.0)}; call(G.hash_268, undefined, t53296, uint32_t(3)); }); (num(t53297) * G.TAU44_3409); }); double p_29728 = (0.25 + (0.65 * num(({ const Value t53298[] = {Value(i_29713), Value(e_29726), Value(12.0)}; call(G.hash_268, undefined, t53298, uint32_t(3)); }))));
(void)({ const Value t53299 = dots3_29711; ({ const Value t53300[] = {listed({add(x_29717, Value(((std::cos(q2_29727) * R6_29719) * p_29728))), Value(((num(y_29718) - R6_29719) + ((std::sin(q2_29727) * R6_29719) * p_29728)))})}; invoke(t53299, NM(2), SITE(33374), t53300, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29712)) {
return undefined;
}
(void)({ const Value t53302 = ({ const Value t53301[] = {leaf4_29708}; call(css12_29696, undefined, t53301, uint32_t(1)); }); set(c2_29695, NM(27), t53302, SITE(33375)); t53302; });
(void)({ const Value t53303 = c2_29695; invoke(t53303, NM(204), SITE(33376), nullptr, uint32_t(0)); });
(void)({ const Value t53309 = ({ const Value t53304[] = {({ const Value t53305 = K2_29686; ({ const Value t53306[] = {get(K2_29686, NM(49), SITE(33377)), get(L5_29697, NM(579), SITE(33378)), Value((num(({ const Value t53307 = K2_29686; ({ const Value t53308[] = {z_29688}; invoke(t53307, NM(589), SITE(33379), t53308, uint32_t(1)); }); })) * 0.8))}; invoke(t53305, NM(556), SITE(33380), t53306, uint32_t(3)); }); }), Value(0.34)}; call(css12_29696, undefined, t53304, uint32_t(2)); }); set(c2_29695, NM(289), t53309, SITE(33381)); t53309; });
(void)({ const double t53310 = 0.8; set(c2_29695, NM(290), Value(t53310), SITE(33382)); t53310; });
(void)({ const Value t53311 = c2_29695; invoke(t53311, NM(291), SITE(33383), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53312 = lengthOf(dots3_29711, SITE(33384)); !truthy(t53312) ? t53312 : Value(less(get(L5_29697, NM(576), SITE(33385)), Value(0.03), 1)); }))) {
{
Value w_29729 = ({ const Value t53313[] = {Value((0.2 * m3_29705)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53313, uint32_t(3)); });
(void)({ const Value t53319 = ({ const Value t53314[] = {({ const Value t53315 = K2_29686; ({ const Value t53316[] = {z_29688, ({ const Value t53317 = L5_29697; ({ const Value t53318[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53317, NM(193), SITE(33386), t53318, uint32_t(1)); }); })}; invoke(t53315, NM(372), SITE(33387), t53316, uint32_t(2)); }); }), Value(0.95)}; call(css12_29696, undefined, t53314, uint32_t(2)); }); set(c2_29695, NM(27), t53319, SITE(33388)); t53319; });
for (Walk t53320(dots3_29711); t53320.next();) { const Value t53321 = listOf(t53320.now()); Value x_29730 = element(t53321, 0.0); Value y_29731 = element(t53321, 1.0);
(void)({ const Value t53322 = c2_29695; ({ const Value t53323[] = {Value((num(x_29730) - (num(w_29729) / 2.0))), Value((num(y_29731) - (num(w_29729) / 2.0))), w_29729, w_29729}; invoke(t53322, NM(46), SITE(33389), t53323, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 111204
Value w3291(const Call& c) { (void)c;   const Value f3_29780 = c.fn->held_()[0];  Value c2_29781 = c[0]; Value dim15_29782 = c[1]; Value x02_29783 = c[2]; Value q2_29784 = c[3]; 
(void)({ const Value t53456 = c2_29781; ({ const Value t53457[] = {Value((-num(x02_29783))), Value(0.0)}; invoke(t53456, NM(187), SITE(33471), t53457, uint32_t(2)); }); });
(void)({ const Value t53458[] = {c2_29781, dim15_29782, Value(function(w3292, "", 2, {dim15_29782, c2_29781}, 2)), q2_29784}; call(f3_29780, undefined, t53458, uint32_t(4)); });
return undefined;
}
// function 111277
Value w3306(const Call& c) { (void)c;     Value v_29887 = c[0]; 
return Value((num(v_29887) * 0.5));
}
// function 112048
Value w3345(const Call& c) { (void)c;   const double a2_30269 = num(c.fn->held_()[0]); const double b_30270 = num(c.fn->held_()[1]);  Value q2_30273 = c[0]; 
return listed({listed({Value((a2_30269 + ((b_30270 - a2_30269) * num(q2_30273)))), Value(3.3)}), listed({Value((a2_30269 + ((b_30270 - a2_30269) * num(q2_30273)))), Value(6.0)})});
}
// function 115079
Value w3375(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34610)), nullptr, uint32_t(0));
}
// stop2 115079
Value f3376(Value k_30564, Value dir_30565, Value free4_30566, Value shut3_30528, Value q2_30531, Box* S44_30532, Value under13_30539) { 
return ({ const Value t55541 = shut3_30528; ({ const Value t55542[] = {made(SHAPE(545), {({ Value t55543 = element(get(q2_30531, NM(1710), SITE(34611)), k_30564); add(t55543, Value((num(dir_30565) * 1.2))); }), Value(0.0), Value(less(dir_30565, Value(0.0), 1)), Value(less(dir_30565, Value(0.0), 0)), free4_30566, made(SHAPE(181), {Value(function(w3377, "has", 1, {free4_30566, Value(reinterpret_cast<uint64_t>(S44_30532), 0), k_30564, under13_30539}, 2))})})}; invoke(t55541, NM(2), SITE(34612), t55542, uint32_t(1)); }); });
}
// make6 115555
Value f3397(double n3_30692, double W9_30689, double H7_30690, Value q2_30686, Value lo_30682, Value paint4_30685) { Globals& G = *now_; 
Value el2_30693 = ({ const Value t55653 = global(NM(5), SITE(34692)); ({ const Value t55654[] = {TX(19)}; invoke(t55653, NM(41), SITE(34693), t55654, uint32_t(1)); }); });
(void)({ const double t55655 = W9_30689; set(el2_30693, NM(29), Value(t55655), SITE(34694)); t55655; });
(void)({ const double t55656 = H7_30690; set(el2_30693, NM(42), Value(t55656), SITE(34695)); t55656; });
Value c2_30694 = ({ const Value t55657 = el2_30693; ({ const Value t55658[] = {TX(20)}; invoke(t55657, NM(43), SITE(34696), t55658, uint32_t(1)); }); });
if (!truthy(c2_30694)) {
return null;
}
(void)({ const Value t55659 = c2_30694; ({ const Value t55660[] = {q2_30686, Value(0.0), Value(0.0), Value((-num(q2_30686))), Value((W9_30689 / 2.0)), Value(((H7_30690 - 1.0) + (num(lo_30682) * num(q2_30686))))}; invoke(t55659, NM(118), SITE(34697), t55660, uint32_t(6)); }); });
(void)({ const Value t55661[] = {({ const Value t55662[] = {c2_30694, Value(n3_30692), Value(({ double t55663 = (1.0 / num(q2_30686)); (t55663 * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3634, t55662, uint32_t(3)); })}; call(paint4_30685, undefined, t55661, uint32_t(1)); });
return el2_30693;
}
// function 117926
Value w3546(const Call& c) { (void)c;     Value x_31634 = c[0]; 
return listed({listed({x_31634, Value(1.6)}), listed({x_31634, Value(3.9)})});
}
// top3 123431
Value f3868(Value X_34057, Value z_34058, Value h4_34059, Value PY_34027, Value world_34025) { 
return ({ const Value t63330[] = {add(({ const Value t63331 = world_34025; ({ const Value t63332[] = {X_34057}; invoke(t63331, NM(42), SITE(39206), t63332, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34059)))), z_34058}; call(PY_34027, undefined, t63330, uint32_t(2)); });
}
// strip6 123443
Value f3871(Value za_34067, Value ha_34068, Value zb_34069, Value hb_34070, Value col_34071, Value c2_34021, Value l_34049, Value PX_34026, Value PY_34027, Value world_34025) { 
(void)({ const Value t63333 = c2_34021; invoke(t63333, NM(119), SITE(39207), nullptr, uint32_t(0)); });
(void)({ const Value t63334 = l_34049; ({ const Value t63335[] = {Value(function(w3872, "", 2, {c2_34021, PX_34026, za_34067, ha_34068, PY_34027, world_34025}, 2))}; invoke(t63334, NM(21), SITE(39208), t63335, uint32_t(1)); }); });
{ double i_34074 = (num(lengthOf(l_34049, SITE(39209))) - 1.0);
for (; (i_34074 >= 0.0); (i_34074 = (i_34074 - 1.0))) {
(void)({ const Value t63337 = c2_34021; ({ const Value t63338[] = {({ const Value t63339[] = {element(l_34049, i_34074), ({ const Value t63340[] = {element(l_34049, i_34074)}; call(zb_34069, undefined, t63340, uint32_t(1)); })}; call(PX_34026, undefined, t63339, uint32_t(2)); }), ({ Value t63343 = element(l_34049, i_34074); Value t63344 = ({ const Value t63341[] = {element(l_34049, i_34074)}; call(zb_34069, undefined, t63341, uint32_t(1)); }); f3868(t63343, t63344, ({ const Value t63342[] = {element(l_34049, i_34074)}; call(hb_34070, undefined, t63342, uint32_t(1)); }), PY_34027, world_34025); })}; invoke(t63337, NM(276), SITE(39210), t63338, uint32_t(2)); }); });
} }
(void)({ const Value t63345 = c2_34021; invoke(t63345, NM(277), SITE(39211), nullptr, uint32_t(0)); });
(void)({ const Value t63346 = col_34071; set(c2_34021, NM(27), t63346, SITE(39212)); t63346; });
(void)({ const Value t63347 = c2_34021; invoke(t63347, NM(204), SITE(39213), nullptr, uint32_t(0)); });
return undefined;
}
// overCity 123831
Value f3913(Value K2_34348, Value n3_34349, Value z_34350, Value i0_34351, Value N8_34352, Value x02_34353, Value dx_34354, Value SP_34355, Value Y_34356) { 
Value A3_34357 = ({ Value t63967 = get(K2_34348, NM(646), SITE(39563)); element(t63967, get(K2_34348, NM(647), SITE(39564))); }); Value B14_34358 = ({ Value t63968 = get(K2_34348, NM(646), SITE(39565)); element(t63968, get(K2_34348, NM(649), SITE(39566))); });
if (truthy(({ const bool t63972 = !truthy(get(K2_34348, NM(660), SITE(39567))); !t63972 ? Value(t63972) : ({ const Value t63971 = ({ const bool t63969 = equal(z_34350, Value(900.0)); !t63969 ? Value(t63969) : f3914(TX(2452), A3_34357, B14_34358); }); truthy(t63971) ? t63971 : ({ const bool t63970 = equal(z_34350, Value(1800.0)); !t63970 ? Value(t63970) : f3914(TX(2453), A3_34357, B14_34358); }); }); }))) {
for (Walk t63973(listed({Value((num(get(K2_34348, NM(103), SITE(39568))) - 2000.0)), get(K2_34348, NM(103), SITE(39569)), add(get(K2_34348, NM(103), SITE(39570)), Value(2000.0))})); t63973.next();) { Value X_34361 = t63973.now();
{
Value q2_34362 = ({ const Value t63974 = get(K2_34348, NM(500), SITE(39571)); ({ const Value t63975[] = {X_34361}; invoke(t63974, NM(480), SITE(39572), t63975, uint32_t(1)); }); });
if ((!equal(X_34361, get(K2_34348, NM(103), SITE(39573))) && equal(q2_34362, ({ const Value t63976 = get(K2_34348, NM(500), SITE(39574)); ({ const Value t63977[] = {get(K2_34348, NM(103), SITE(39575))}; invoke(t63976, NM(480), SITE(39576), t63977, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t63978 = get(get(q2_34362, NM(329), SITE(39577)), NM(1759), SITE(39578)); !truthy(t63978) ? t63978 : Value(equal(z_34350, Value(900.0))); }))) {
(void)f3809(K2_34348, (num(({ Value t63979 = get(q2_34362, NM(486), SITE(39579)); add(t63979, get(q2_34362, NM(101), SITE(39580))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t63980 = get(get(q2_34362, NM(329), SITE(39581)), NM(1769), SITE(39582)); !truthy(t63980) ? t63980 : Value(equal(z_34350, Value(1800.0))); }))) {
(void)f3812(K2_34348, (num(({ Value t63981 = get(q2_34362, NM(486), SITE(39583)); add(t63981, get(q2_34362, NM(101), SITE(39584))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t63983 = (!truthy(get(K2_34348, NM(660), SITE(39585))) && equal(z_34350, Value(1800.0))); !t63983 ? Value(t63983) : ({ const Value t63982 = f3914(TX(1991), A3_34357, B14_34358); truthy(t63982) ? t63982 : f3914(TX(2391), A3_34357, B14_34358); }); }))) {
(void)f3899(K2_34348, ({ const Value t63984 = get(K2_34348, NM(500), SITE(39586)); ({ const Value t63985[] = {get(K2_34348, NM(103), SITE(39587)), Value(function(w3915, "", 1, {}, 2))}; invoke(t63984, NM(267), SITE(39588), t63985, uint32_t(2)); }); }));
}
if (truthy(({ const Value t63987 = ({ const Value t63986 = f3914(TX(1991), A3_34357, B14_34358); !truthy(t63986) ? t63986 : Value(less(z_34350, Value(900.0), 2)); }); !truthy(t63987) ? t63987 : Value(less(z_34350, Value(150.0), 3)); }))) {
(void)f3801(K2_34348, z_34350, i0_34351, N8_34352, x02_34353, dx_34354, SP_34355, Y_34356, undefined);
}
if (truthy(({ const Value t63989 = ({ const Value t63988 = f3914(TX(2391), A3_34357, B14_34358); !truthy(t63988) ? t63988 : Value(less(z_34350, Value(900.0), 3)); }); !truthy(t63989) ? t63989 : Value(less(z_34350, Value(3600.0), 2)); }))) {
{
(void)f3801(K2_34348, z_34350, i0_34351, N8_34352, x02_34353, dx_34354, SP_34355, Y_34356, TX(2391));
if ((equal(z_34350, Value(900.0)) && !truthy(get(K2_34348, NM(660), SITE(39589))))) {
for (Walk t63990(listed({Value((num(get(K2_34348, NM(103), SITE(39590))) - 1200.0)), get(K2_34348, NM(103), SITE(39591)), add(get(K2_34348, NM(103), SITE(39592)), Value(1200.0))})); t63990.next();) { Value X_34364 = t63990.now();
{
Value q2_34365 = ({ const Value t63991 = get(K2_34348, NM(500), SITE(39593)); ({ const Value t63992[] = {X_34364}; invoke(t63991, NM(480), SITE(39594), t63992, uint32_t(1)); }); });
if ((!equal(X_34364, get(K2_34348, NM(103), SITE(39595))) && equal(q2_34365, ({ const Value t63993 = get(K2_34348, NM(500), SITE(39596)); ({ const Value t63994[] = {get(K2_34348, NM(103), SITE(39597))}; invoke(t63993, NM(480), SITE(39598), t63994, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34365, NM(329), SITE(39599)), NM(1770), SITE(39600)))) {
(void)f3814(K2_34348, ({ Value t63996 = get(q2_34365, NM(486), SITE(39601)); add(t63996, Value((({ Value t63995 = get(q2_34365, NM(101), SITE(39602)); (num(t63995) - num(get(q2_34365, NM(486), SITE(39603)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3913(const Call& c) { (void)c;  return Value(f3913(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// walls 128954
Value f4022(Value c2_35287, double W9_35288, double H7_35289, double k_35290, double k2_35291, Value m3_35292, double ox_35293, double oy_35294) { 
Value d_35295 = get(({ const Value t66596 = c2_35287; ({ const Value t66597[] = {Value(0.0), Value(0.0), Value(W9_35288), Value(H7_35289)}; invoke(t66596, NM(242), SITE(40880), t66597, uint32_t(4)); }); }), NM(235), SITE(40881)); double step5_35296 = Jmax(1.0, Jround(((k_35290 * num(m3_35292)) * 0.5))); double foot8_35297 = std::floor(Jmin((H7_35289 - 1.0), Jround((oy_35294 * k2_35291)))); Value top3_35298 = Value(array()); Value out10_35299 = Value(array());
{ double x_35305 = 0.0;
for (; (x_35305 < W9_35288); (void)(x_35305 = (x_35305 + step5_35296))) {
{
double y_35306 = 0.0;
while (((y_35306 < foot8_35297) && less(element(d_35295, ((({ double t66599 = (y_35306 * W9_35288); (t66599 + x_35305); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35306 = (y_35306 + 1.0));
}
double full_35307 = 0.0;
{ double e_35309 = y_35306;
for (; (e_35309 < foot8_35297); (void)(e_35309 = (e_35309 + 4.0))) {
if (less(element(d_35295, ((({ double t66601 = (e_35309 * W9_35288); (t66601 + x_35305); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35307 = (full_35307 + 1.0));
}
} }
bool solid3_35308 = ({ double t66602 = (full_35307 * 4.0); (t66602 > ((foot8_35297 - y_35306) * 0.8)); });
(void)({ const Value t66603 = top3_35298; ({ const Value t66604[] = {Value((solid3_35308 ? (((foot8_35297 - y_35306) / k2_35291) / num(m3_35292)) : 0.0))}; invoke(t66603, NM(2), SITE(40882), t66604, uint32_t(1)); }); });
}
} }
Value raw_35300 = ({ const Value t66605 = top3_35298; invoke(t66605, NM(74), SITE(40883), nullptr, uint32_t(0)); }); double n3_35301 = Jmax(2.0, Jround((((2.6 * k_35290) * num(m3_35292)) / step5_35296))); Value low9_35302 = ({ const Value t66606 = top3_35298; ({ const Value t66607[] = {Value(function(w4023, "", 2, {Value(n3_35301), top3_35298}, 2))}; invoke(t66606, NM(16), SITE(40884), t66607, uint32_t(1)); }); });
{ double i_35314 = 0.0;
for (; ({ double t66609 = i_35314; less(Value(t66609), lengthOf(top3_35298, SITE(40885)), 0); }); (i_35314 = (i_35314 + 1.0))) {
{
double v_35315 = 0.0;
{ double e_35316 = Jmax(0.0, ((i_35314 - n3_35301) + 1.0));
for (; ({ double t66611 = e_35316; (t66611 <= i_35314); }); (e_35316 = (e_35316 + 1.0))) {
(void)(v_35315 = ({ double t66612 = v_35315; Jmax(t66612, num(element(low9_35302, e_35316))); }));
} }
(void)({ double t66614 = i_35314; ({ const double t66613 = v_35315; put(top3_35298, Value(t66614), Value(t66613)); t66613; }); });
}
} }
Value thin4_35303 = Value(array());
{ double i_35317 = 0.0;
for (; ({ double t66616 = i_35317; less(Value(t66616), lengthOf(raw_35300, SITE(40886)), 0); }); (i_35317 = (i_35317 + 1.0))) {
if ((less(element(raw_35300, i_35317), Value(3.5), 1) && less(element(top3_35298, i_35317), Value(2.0), 0))) {
{
double e_35318 = i_35317;
while (((({ double t66617 = (e_35318 + 1.0); less(Value(t66617), lengthOf(raw_35300, SITE(40887)), 0); }) && less(element(raw_35300, (e_35318 + 1.0)), Value(3.5), 1)) && less(element(top3_35298, (e_35318 + 1.0)), Value(2.0), 0))) {
(e_35318 = (e_35318 + 1.0));
}
(void)({ const Value t66618 = thin4_35303; ({ const Value t66619[] = {listed({Value(((((((({ double t66620 = i_35317; (t66620 + e_35318); }) + 1.0) / 2.0) * step5_35296) / k_35290) - ox_35293) / num(m3_35292))), ({ const Value t66621 = global(NM(14), SITE(40888)); ({ Arr* t66622 = array(1); spread(t66622, ({ const Value t66623 = raw_35300; ({ const Value t66624[] = {Value(i_35317), Value((e_35318 + 1.0))}; invoke(t66623, NM(74), SITE(40889), t66624, uint32_t(2)); }); })); const Value t66622r = invoke(t66621, NM(130), SITE(40890), t66622->a, uint32_t(t66622->n)); keep(t66622); t66622r; }); })})}; invoke(t66618, NM(2), SITE(40891), t66619, uint32_t(1)); }); });
(void)(i_35317 = e_35318);
}
}
} }
(void)({ const Value t66626 = made(SHAPE(649), {Value(((-ox_35293) / num(m3_35292))), Value(((step5_35296 / k_35290) / num(m3_35292))), ({ const Value t66625 = top3_35298; invoke(t66625, NM(74), SITE(40892), nullptr, uint32_t(0)); }), thin4_35303}); set(out10_35299, NM(688), t66626, SITE(40893)); t66626; });

{ double i_35333 = 1.0;
for (; ({ double t66628 = i_35333; less(Value(t66628), lengthOf(top3_35298, SITE(40894)), 0); }); (i_35333 = (i_35333 + 1.0))) {
for (Walk t66629(listed({Value(1.0), Value((-1.0))})); t66629.next();) { Value s2_35334 = t66629.now();
{
Value a2_35335 = (less(s2_35334, Value(0.0), 1) ? element(top3_35298, (i_35333 - 1.0)) : element(top3_35298, i_35333)); Value b_35336 = (less(s2_35334, Value(0.0), 1) ? element(top3_35298, i_35333) : element(top3_35298, (i_35333 - 1.0)));
if ((((num(b_35336) - num(a2_35335)) < 1.6) || less(b_35336, Value(2.5), 0))) {
continue;
}
double x_35337 = Jmin((W9_35288 - 1.0), Jmax(0.0, ((less(s2_35334, Value(0.0), 1) ? (i_35333 + 1.0) : (i_35333 - 2.0)) * step5_35296)));
Value up6_35338 = f4024(x_35337, s2_35334, 3.4, (num(b_35336) * 0.85), k_35290, m3_35292, k2_35291, foot8_35297, W9_35288, d_35295);
if (truthy(f4025(up6_35338))) {
continue;
}
Value l0_35340 = f4024(x_35337, s2_35334, 0.7, 2.5, k_35290, m3_35292, k2_35291, foot8_35297, W9_35288, d_35295); Value low10_35342 = (truthy(({ const bool t66638 = !truthy(up6_35338); t66638 ? Value(t66638) : ({ const Value t66637 = ({ const Value t66631 = l0_35340; !truthy(t66631) ? t66631 : Value(({ Value t66630 = f4026(l0_35340); less(t66630, add(f4026(up6_35338), Value(20.0)), 1); })); }); !truthy(t66637) ? t66637 : Value((({ Value t66636 = ({ const Value t66632 = global(NM(14), SITE(40895)); ({ Arr* t66633 = array(1); spread(t66633, l0_35340); const Value t66633r = invoke(t66632, NM(130), SITE(40896), t66633->a, uint32_t(t66633->n)); keep(t66633); t66633r; }); }); (num(t66636) - num(({ const Value t66634 = global(NM(14), SITE(40897)); ({ Arr* t66635 = array(1); spread(t66635, l0_35340); const Value t66635r = invoke(t66634, NM(134), SITE(40898), t66635->a, uint32_t(t66635->n)); keep(t66635); t66635r; }); }))); }) < 90.0)); }); })) ? l0_35340 : up6_35338);
if (truthy(low10_35342)) {
(void)({ const Value t66639 = out10_35299; ({ const Value t66640[] = {listed({Value(((((i_35333 * step5_35296) / k_35290) - ox_35293) / num(m3_35292))), b_35336, ({ const Value t66641 = up6_35338; truthy(t66641) ? t66641 : low10_35342; }), s2_35334, low10_35342})}; invoke(t66639, NM(2), SITE(40899), t66640, uint32_t(1)); }); });
}
}
}
} }
return out10_35299;
}
// land2 129262
Value f4065(Value a2_35640, Value b_35641, Value sc_35588, Value out10_35590, Value q2_35615, Value v_35626, Value side8_35604, double X_35609) { 
return ({ const Value t67058 = sc_35588; ({ const Value t67059[] = {out10_35590, ({ Value t67062 = ({ Value t67061 = get(q2_35615, NM(7), SITE(41138)); add(t67061, Value(({ Value t67060 = get(q2_35615, NM(186), SITE(41139)); (num(t67060) * num(add(v_35626, Value((num(side8_35604) * num(b_35641)))))); }))); }); add(t67062, Value((num(get(q2_35615, NM(126), SITE(41140))) * num(a2_35640)))); }), Value(({ Value t67065 = ({ Value t67064 = get(q2_35615, NM(493), SITE(41141)); add(t67064, Value(({ Value t67063 = get(q2_35615, NM(126), SITE(41142)); (num(t67063) * num(add(v_35626, Value((num(side8_35604) * num(b_35641)))))); }))); }); (num(t67065) - (num(get(q2_35615, NM(186), SITE(41143))) * num(a2_35640))); })), add(Value(X_35609), a2_35640)}; invoke(t67058, NM(175), SITE(41144), t67059, uint32_t(4)); }); });
}
// function 130511
Value w4296(const Call& c) { (void)c;   const Value sd_37136 = c.fn->held_()[0]; const Value P15_37141 = c.fn->held_()[1]; Box* i_37156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37157 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37173 = c[0]; 
return f4290(add(Value(40.0), e_37173), sd_37136, P15_37141, i_37156, j_37157);
}
// r4 130603
Value f4306(double e_37295, Value sd_37262, Box* n3_37265, Value side8_37264, Box* i_37272) { Globals& G = *now_; 
return ({ const Value t69869[] = {sd_37262, Value(({ double t69870 = ((1900.0 + (num(n3_37265->v) * 20.0)) + e_37295); (t69870 + (less(side8_37264, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37272->v}; call(G.hash_268, undefined, t69869, uint32_t(3)); });
}
// rod3 130989
Value f4327(Value L5_37425, Value a2_37426, Value s2_37427, double o_37428, double r0_37429, double y02_37430, double y12_37431, Value c2_37432, double k_37433, Value lid6_37434, double r12_37435) { Globals& G = *now_; if (missing(r12_37435)) r12_37435 = r0_37429; 

{ double e_37440 = 0.0;
for (; (e_37440 < 8.0); (e_37440 = (e_37440 + 1.0))) {
(void)({ const Value t70027 = L5_37425; ({ const Value t70028[] = {f4328(Value((e_37440 + 1.0)), y02_37430, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), f4328(Value(e_37440), y02_37430, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), f4328(Value(e_37440), y12_37431, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), f4328(Value((e_37440 + 1.0)), y12_37431, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), ((k_37433 == G.UNDER3_4273) ? c2_37432 : ({ const Value t70029[] = {c2_37432, ({ Value t70030 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70030, e_37440); })}; call(G.dim6_4271, undefined, t70029, uint32_t(2)); })), Value(k_37433)}; invoke(t70027, NM(1749), SITE(43299), t70028, uint32_t(6)); }); });
} }
if (truthy(lid6_37434)) {
for (Walk t70031(listed({Value(0.0), Value(2.0), Value(4.0)})); t70031.next();) { Value e_37441 = t70031.now();
(void)({ const Value t70032 = L5_37425; ({ const Value t70033[] = {f4328(Value(7.0), y12_37431, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), f4328(add(e_37441, Value(2.0)), y12_37431, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), f4328(add(e_37441, Value(1.0)), y12_37431, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), f4328(e_37441, y12_37431, y02_37430, r12_37435, r0_37429, a2_37426, s2_37427, o_37428), ((k_37433 == G.UNDER3_4273) ? c2_37432 : ({ const Value t70034[] = {c2_37432, Value(1.05)}; call(G.dim6_4271, undefined, t70034, uint32_t(2)); })), Value(k_37433)}; invoke(t70032, NM(1749), SITE(43300), t70033, uint32_t(6)); }); });
}
}
return undefined;
}
// place4 135314
Value f4547(Value T6_39222, Value L5_39223, Value sc_39224, Value i_39225, Value out10_39226) { Globals& G = *now_; 
const Value t72707 = T6_39222; needObject(t72707); Value a2_39227 = get(t72707, NM(60), SITE(44549)); Value up6_39228 = get(t72707, NM(145), SITE(44550)); Value flat12_39229 = get(t72707, NM(212), SITE(44551)); Value box11_39230 = get(t72707, NM(476), SITE(44552)); Value m3_39231 = get(i_39225, NM(103), SITE(44553)); Value R6_39232 = ({ const Value t72708[] = {get(sc_39224, NM(4), SITE(44554)), i_39225}; call(G.lookOf3_2116, undefined, t72708, uint32_t(2)); }); Value W9_39233 = ({ const Value t72709 = get(R6_39232, NM(53), SITE(44555)); truthy(t72709) ? t72709 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39235 = f4550(W9_39233, 0.74); Value roof6_39236 = ({ const Value t72710 = get(R6_39232, NM(565), SITE(44556)); truthy(t72710) ? t72710 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39237 = ({ const Value t72711 = sc_39224; ({ const Value t72712[] = {roof6_39236}; invoke(t72711, NM(584), SITE(44557), t72712, uint32_t(1)); }); }); double IN3_39238 = 0.05;

for (Walk t72713(({ Arr* t72715 = array(3); spread(t72715, ({ const Value t72716 = G.TABLES_2104; ({ const Value t72717[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t72716, NM(16), SITE(44558), t72717, uint32_t(1)); }); })); t72715->push(listed({Value((-30.0)), Value(26.0)})); t72715->push(listed({Value(21.0), Value(26.0)})); Value{t72715}; })); t72713.next();) { const Value t72714 = listOf(t72713.now()); Value q2_39284 = element(t72714, 0.0); Value o_39285 = element(t72714, 1.0);
{
Value s2_39286 = add(m3_39231, q2_39284); Value g_39287 = ({ const Value t72718[] = {s2_39286, o_39285}; call(up6_39228, undefined, t72718, uint32_t(2)); });
(void)({ const Value t72719[] = {Value((num(s2_39286) - 0.56)), add(s2_39286, Value(0.56)), Value((num(o_39285) - 0.9)), add(o_39285, Value(0.9)), add(g_39287, Value(0.7)), add(g_39287, Value(0.78)), W9_39233}; call(box11_39230, undefined, t72719, uint32_t(7)); });
for (Walk t72720(listed({Value((-0.62)), Value(0.62)})); t72720.next();) { Value e_39288 = t72720.now();
(void)({ const Value t72721[] = {Value((num(s2_39286) - 0.3)), add(s2_39286, Value(0.3)), Value((num(add(o_39285, e_39288)) - 0.06)), add(add(o_39285, e_39288), Value(0.06)), Value((num(g_39287) - IN3_39238)), add(g_39287, Value(0.7)), dark5_39235}; call(box11_39230, undefined, t72721, uint32_t(7)); });
}
for (Walk t72722(listed({Value((-1.05)), Value(1.05)})); t72722.next();) { Value e_39289 = t72722.now();
{
(void)({ const Value t72723[] = {Value((num(add(s2_39286, e_39289)) - 0.2)), add(add(s2_39286, e_39289), Value(0.2)), Value((num(o_39285) - 0.9)), add(o_39285, Value(0.9)), add(g_39287, Value(0.41)), add(g_39287, Value(0.48)), W9_39233}; call(box11_39230, undefined, t72723, uint32_t(7)); });
for (Walk t72724(listed({Value((-0.7)), Value(0.7)})); t72724.next();) { Value z_39290 = t72724.now();
(void)({ const Value t72725[] = {Value((num(add(s2_39286, e_39289)) - 0.14)), add(add(s2_39286, e_39289), Value(0.14)), Value((num(add(o_39285, z_39290)) - 0.05)), add(add(o_39285, z_39290), Value(0.05)), Value((num(g_39287) - IN3_39238)), add(g_39287, Value(0.41)), dark5_39235}; call(box11_39230, undefined, t72725, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39232, NM(239), SITE(44559)))) {
(void)f4548(s2_39286, o_39285, g_39287, R6_39232, W9_39233, box11_39230, IN3_39238, L5_39223, a2_39227, roof6_39236, sc_39224, flat12_39229, top3_39237);
}
}
}
Value F6_39241 = get(G.WC_2107, NM(493), SITE(44560)); Value y02_39242 = add(({ const Value t72726[] = {add(m3_39231, get(G.WC_2107, NM(58), SITE(44561))), Value((num(F6_39241) - 0.5))}; call(up6_39228, undefined, t72726, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72727[] = {Value((num(add(m3_39231, get(G.WC_2107, NM(60), SITE(44562)))) - 0.4)), add(add(m3_39231, get(G.WC_2107, NM(129), SITE(44563))), Value(0.4)), Value((num(F6_39241) - 1.6)), add(F6_39241, Value(0.1)), G.WALK3_4441, y02_39242, Value(5.0)}; call(flat12_39229, undefined, t72727, uint32_t(7)); });
(void)({ const Value t72728 = get(out10_39226, NM(663), SITE(44564)); ({ const Value t72729[] = {made(SHAPE(696), {TX(1111), i_39225, add(m3_39231, get(G.WC_2107, NM(58), SITE(44565))), add(m3_39231, get(G.WC_2107, NM(58), SITE(44566))), Value(1.0), listed({Value(({ double t72730 = (num(get(G.WC_2107, NM(60), SITE(44567))) - 0.4); (t72730 - num(get(G.WC_2107, NM(58), SITE(44568)))); })), Value(({ Value t72731 = add(get(G.WC_2107, NM(129), SITE(44569)), Value(0.4)); (num(t72731) - num(get(G.WC_2107, NM(58), SITE(44570)))); })), y02_39242}), Value(1.0)})}; invoke(t72728, NM(2), SITE(44571), t72729, uint32_t(1)); }); });
(void)({ const Value t72732 = get(out10_39226, NM(197), SITE(44572)); ({ const Value t72733[] = {made(SHAPE(674), {({ const Value t72734[] = {add(add(m3_39231, get(G.WC_2107, NM(1073), SITE(44573))), Value(0.8)), Value((num(F6_39241) - 0.6)), Value(2.5)}; call(a2_39227, undefined, t72734, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72735[] = {add(add(m3_39231, get(G.WC_2107, NM(1073), SITE(44574))), Value(0.8)), Value((num(F6_39241) - 1.5)), Value(0.05)}; call(a2_39227, undefined, t72735, uint32_t(3)); })})}; invoke(t72732, NM(2), SITE(44575), t72733, uint32_t(1)); }); });
{
Value g_39291 = ({ const Value t72736[] = {add(m3_39231, Value(G.BIN_2109)), Value(24.5)}; call(up6_39228, undefined, t72736, uint32_t(2)); });
for (Walk t72737(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72737.next();) { const Value t72738 = listOf(t72737.now()); Value x_39292 = element(t72738, 0.0); Value c2_39293 = element(t72738, 1.0);
{
(void)({ const Value t72739[] = {add(add(m3_39231, Value(G.BIN_2109)), x_39292), add(add(add(m3_39231, Value(G.BIN_2109)), x_39292), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39291) - IN3_39238)), add(g_39291, Value(0.84)), c2_39293}; call(box11_39230, undefined, t72739, uint32_t(7)); });
(void)({ const Value t72740[] = {Value((num(add(add(m3_39231, Value(G.BIN_2109)), x_39292)) - 0.03)), add(add(add(m3_39231, Value(G.BIN_2109)), x_39292), Value(0.45)), Value(24.27), Value(24.75), add(g_39291, Value(0.84)), add(g_39291, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39230, undefined, t72740, uint32_t(7)); });
}
}
}
{
Value s2_39294 = add(m3_39231, Value(G.BOARD2_2110)); double o_39295 = 25.4; Value g_39296 = ({ const Value t72741[] = {s2_39294, Value(o_39295)}; call(up6_39228, undefined, t72741, uint32_t(2)); });
for (Walk t72742(listed({Value((-0.95)), Value(0.95)})); t72742.next();) { Value q2_39301 = t72742.now();
(void)({ const Value t72743[] = {Value((num(add(s2_39294, q2_39301)) - 0.05)), add(add(s2_39294, q2_39301), Value(0.05)), Value((o_39295 - 0.05)), Value((o_39295 + 0.05)), Value((num(g_39296) - IN3_39238)), add(g_39296, Value(2.2)), dark5_39235}; call(box11_39230, undefined, t72743, uint32_t(7)); });
}
(void)({ const Value t72744[] = {Value((num(s2_39294) - 0.9)), add(s2_39294, Value(0.9)), Value((o_39295 - 0.04)), Value((o_39295 + 0.04)), add(g_39296, Value(0.75)), add(g_39296, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39230, undefined, t72744, uint32_t(7)); });
(void)({ const Value t72745 = L5_39223; ({ const Value t72746[] = {f4554(0.8, (-0.05), 0.85, a2_39227, s2_39294, o_39295, g_39296), f4554((-0.8), (-0.05), 0.85, a2_39227, s2_39294, o_39295, g_39296), f4554((-0.8), (-0.05), 1.6, a2_39227, s2_39294, o_39295, g_39296), f4554(0.8, (-0.05), 1.6, a2_39227, s2_39294, o_39295, g_39296), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72745, NM(1749), SITE(44576), t72746, uint32_t(6)); }); });
(void)({ const Value t72747 = L5_39223; ({ const Value t72748[] = {f4554(0.8, (-0.06), 1.1, a2_39227, s2_39294, o_39295, g_39296), f4554((-0.8), (-0.06), 1.16, a2_39227, s2_39294, o_39295, g_39296), f4554((-0.8), (-0.06), 1.2, a2_39227, s2_39294, o_39295, g_39296), f4554(0.8, (-0.06), 1.14, a2_39227, s2_39294, o_39295, g_39296), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72747, NM(1749), SITE(44577), t72748, uint32_t(6)); }); });
for (Walk t72749(listed({Value((-1.0)), Value(1.0)})); t72749.next();) { Value k_39302 = t72749.now();
{
(void)({ const Value t72750 = L5_39223; ({ const Value t72751[] = {f4554((num(k_39302) * 1.2), (-0.36), 2.16, a2_39227, s2_39294, o_39295, g_39296), f4554((num(k_39302) * 1.2), 0.36, 2.16, a2_39227, s2_39294, o_39295, g_39296), f4554(0.0, 0.36, 2.55, a2_39227, s2_39294, o_39295, g_39296), f4554(0.0, (-0.36), 2.55, a2_39227, s2_39294, o_39295, g_39296), f4550(top3_39237, (less(k_39302, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72750, NM(1749), SITE(44578), t72751, uint32_t(6)); }); });
(void)({ const Value t72752 = L5_39223; ({ const Value t72753[] = {f4554((-1.2), (num(k_39302) * 0.36), 2.16, a2_39227, s2_39294, o_39295, g_39296), f4554(1.2, (num(k_39302) * 0.36), 2.16, a2_39227, s2_39294, o_39295, g_39296), f4554(0.0, (num(k_39302) * 0.36), 2.55, a2_39227, s2_39294, o_39295, g_39296), f4554(0.0, (num(k_39302) * 0.36), 2.55, a2_39227, s2_39294, o_39295, g_39296), f4550(roof6_39236, 0.9), Value(3.0)}; invoke(t72752, NM(1749), SITE(44579), t72753, uint32_t(6)); }); });
}
}
(void)({ const Value t72754 = L5_39223; ({ const Value t72755[] = {f4554((-1.2), (-0.36), 2.16, a2_39227, s2_39294, o_39295, g_39296), f4554((-1.2), 0.36, 2.16, a2_39227, s2_39294, o_39295, g_39296), f4554(1.2, 0.36, 2.16, a2_39227, s2_39294, o_39295, g_39296), f4554(1.2, (-0.36), 2.16, a2_39227, s2_39294, o_39295, g_39296), f4550(roof6_39236, 0.55), Value(3.0)}; invoke(t72754, NM(1749), SITE(44580), t72755, uint32_t(6)); }); });
}
{
Value s2_39303 = add(m3_39231, Value(G.SCOPE_2111)); Value g_39304 = ({ const Value t72756[] = {s2_39303, Value(27.4)}; call(up6_39228, undefined, t72756, uint32_t(2)); });
(void)({ const Value t72757[] = {Value((num(s2_39303) - 0.06)), add(s2_39303, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39304) - IN3_39238)), add(g_39304, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39230, undefined, t72757, uint32_t(7)); });
(void)({ const Value t72758[] = {Value((num(s2_39303) - 0.14)), add(s2_39303, Value(0.14)), Value(27.1), Value(27.75), add(g_39304, Value(1.15)), add(g_39304, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39230, undefined, t72758, uint32_t(7)); });
}
if (truthy(get(R6_39232, NM(1103), SITE(44581)))) {
{
double o_39305 = 26.6; Value g_39306 = ({ const Value t72759[] = {Value((num(m3_39231) - 21.0)), Value(o_39305)}; call(up6_39228, undefined, t72759, uint32_t(2)); }); Value wood5_39307 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39308 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72760(listed({Value((-23.8)), Value((-20.5))})); t72760.next();) { Value x_39309 = t72760.now();
for (Walk t72761(listed({Value((-0.6)), Value(0.6)})); t72761.next();) { Value z_39310 = t72761.now();
(void)({ Value t72763 = listed({x_39309, add(Value(o_39305), z_39310), Value((num(({ const Value t72762[] = {add(m3_39231, x_39309), add(Value(o_39305), z_39310)}; call(up6_39228, undefined, t72762, uint32_t(2)); })) - IN3_39238))}); f4551(t72763, listed({x_39309, Value(o_39305), add(g_39306, Value(2.2))}), 0.05, wood5_39307, a2_39227, m3_39231, L5_39223); });
}
}
(void)({ Value t72764 = listed({Value((-23.9)), Value(o_39305), add(g_39306, Value(2.2))}); f4551(t72764, listed({Value((-20.4)), Value(o_39305), add(g_39306, Value(2.2))}), 0.06, wood5_39307, a2_39227, m3_39231, L5_39223); });
for (Walk t72765(listed({Value((-22.9)), Value((-21.5))})); t72765.next();) { Value x_39311 = t72765.now();
{
for (Walk t72766(listed({Value((-0.2)), Value(0.2)})); t72766.next();) { Value q2_39312 = t72766.now();
(void)({ Value t72767 = listed({add(x_39311, q2_39312), Value(o_39305), add(g_39306, Value(2.2))}); Value t72768 = listed({add(x_39311, q2_39312), Value(o_39305), add(g_39306, Value(0.5))}); f4551(t72767, t72768, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39227, m3_39231, L5_39223); });
}
(void)({ const Value t72769[] = {Value((num(add(m3_39231, x_39311)) - 0.24)), add(add(m3_39231, x_39311), Value(0.24)), Value((o_39305 - 0.1)), Value((o_39305 + 0.1)), add(g_39306, Value(0.46)), add(g_39306, Value(0.52)), red_39308}; call(box11_39230, undefined, t72769, uint32_t(7)); });
}
}
for (Walk t72770(listed({Value((-0.25)), Value(0.25)})); t72770.next();) { Value z_39313 = t72770.now();
(void)({ Value t72771 = listed({Value((-19.2)), add(Value(o_39305), z_39313), Value((num(g_39306) - IN3_39238))}); f4551(t72771, listed({Value((-18.75)), add(Value(o_39305), z_39313), add(g_39306, Value(1.7))}), 0.035, wood5_39307, a2_39227, m3_39231, L5_39223); });
}
for (Walk t72772(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72772.next();) { Value h4_39314 = t72772.now();
(void)({ Value t72773 = listed({Value(((-19.2) + (0.27 * num(h4_39314)))), Value((o_39305 - 0.25)), add(g_39306, h4_39314)}); f4551(t72773, listed({Value(((-19.2) + (0.27 * num(h4_39314)))), Value((o_39305 + 0.25)), add(g_39306, h4_39314)}), 0.022, wood5_39307, a2_39227, m3_39231, L5_39223); });
}
for (Walk t72774(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72774.next();) { const Value t72775 = listOf(t72774.now()); Value x02_39315 = element(t72775, 0.0); Value h0_39316 = element(t72775, 1.0); Value x12_39317 = element(t72775, 2.0); Value h1_39318 = element(t72775, 3.0);
{
(void)({ const Value t72776 = L5_39223; ({ const Value t72777[] = {({ const Value t72778[] = {add(m3_39231, x02_39315), Value((o_39305 - 0.25)), add(g_39306, h0_39316)}; call(a2_39227, undefined, t72778, uint32_t(3)); }), ({ const Value t72779[] = {add(m3_39231, x02_39315), Value((o_39305 + 0.25)), add(g_39306, h0_39316)}; call(a2_39227, undefined, t72779, uint32_t(3)); }), ({ const Value t72780[] = {add(m3_39231, x12_39317), Value((o_39305 + 0.25)), add(g_39306, h1_39318)}; call(a2_39227, undefined, t72780, uint32_t(3)); }), ({ const Value t72781[] = {add(m3_39231, x12_39317), Value((o_39305 - 0.25)), add(g_39306, h1_39318)}; call(a2_39227, undefined, t72781, uint32_t(3)); }), red_39308, Value(3.0)}; invoke(t72776, NM(1749), SITE(44582), t72777, uint32_t(6)); }); });
for (Walk t72782(listed({Value((-0.25)), Value(0.25)})); t72782.next();) { Value z_39319 = t72782.now();
(void)({ const Value t72783 = L5_39223; ({ const Value t72784[] = {({ const Value t72785[] = {add(m3_39231, x02_39315), add(Value(o_39305), z_39319), add(g_39306, h0_39316)}; call(a2_39227, undefined, t72785, uint32_t(3)); }), ({ const Value t72786[] = {add(m3_39231, x12_39317), add(Value(o_39305), z_39319), add(g_39306, h1_39318)}; call(a2_39227, undefined, t72786, uint32_t(3)); }), ({ const Value t72787[] = {add(m3_39231, x12_39317), add(Value(o_39305), z_39319), add(add(g_39306, h1_39318), Value(0.14))}; call(a2_39227, undefined, t72787, uint32_t(3)); }), ({ const Value t72788[] = {add(m3_39231, x02_39315), add(Value(o_39305), z_39319), add(add(g_39306, h0_39316), Value(0.14))}; call(a2_39227, undefined, t72788, uint32_t(3)); }), f4550(red_39308, 0.8), Value(3.0)}; invoke(t72783, NM(1749), SITE(44583), t72784, uint32_t(6)); }); });
}
}
}
(void)({ Value t72789 = listed({Value((-17.1)), Value(o_39305), Value((num(g_39306) - IN3_39238))}); f4551(t72789, listed({Value((-17.1)), Value(o_39305), add(g_39306, Value(0.28))}), 0.05, wood5_39307, a2_39227, m3_39231, L5_39223); });
(void)({ Value t72790 = listed({Value((-18.55)), Value(o_39305), Value((num(g_39306) - IN3_39238))}); f4551(t72790, listed({Value((-18.55)), Value(o_39305), add(g_39306, Value(1.66))}), 0.05, wood5_39307, a2_39227, m3_39231, L5_39223); });
}
}
if (truthy(get(R6_39232, NM(1104), SITE(44584)))) {
{
double o_39320 = 28.0;
{ double q2_39325 = 0.0;
for (; (q2_39325 < 10.0); (q2_39325 = (q2_39325 + 1.0))) {
{
Value s2_39326 = add(m3_39231, Value(f4555(q2_39325)));
(void)({ const Value t72792[] = {Value((num(s2_39326) - 0.06)), add(s2_39326, Value(0.06)), Value((o_39320 - 0.06)), Value((o_39320 + 0.06)), Value((num(f4556(q2_39325, up6_39228, m3_39231, o_39320)) - 0.1)), add(f4556(q2_39325, up6_39228, m3_39231, o_39320), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39230, undefined, t72792, uint32_t(7)); });
if ((q2_39325 < 9.0)) {
for (Walk t72793(listed({Value(0.46), Value(0.84)})); t72793.next();) { Value h4_39327 = t72793.now();
(void)({ Value t72794 = listed({Value(f4555(q2_39325)), Value((o_39320 - 0.08)), add(f4556(q2_39325, up6_39228, m3_39231, o_39320), h4_39327)}); Value t72795 = listed({Value(f4555((q2_39325 + 1.0))), Value((o_39320 - 0.08)), add(f4556((q2_39325 + 1.0), up6_39228, m3_39231, o_39320), h4_39327)}); f4551(t72794, t72795, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39227, m3_39231, L5_39223); });
}
}
}
} }
}
}
return undefined;
}
// pt 135370
Value f4554(double x_39298, double z_39299, double y_39300, Value a2_39227, Value s2_39294, double o_39295, Value g_39296) { 
return ({ const Value t72856[] = {add(s2_39294, Value(x_39298)), Value((o_39295 + z_39299)), add(g_39296, Value(y_39300))}; call(a2_39227, undefined, t72856, uint32_t(3)); });
}
// function 137961
Value w4702(const Call& c) { (void)c;     Value e_40093 = c[0]; 
return element(e_40093, 1.0);
}
// sky 139533
Value w4819(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40855 = c.fn->held_()[0]; const Value a0_40860 = c.fn->held_()[1];  Value t_40866 = c[0]; 
return ({ const Value t75842[] = {({ const Value t75843 = w_40855; ({ const Value t75844[] = {t_40866}; invoke(t75843, NM(602), SITE(47214), t75844, uint32_t(1)); }); }), Value((num(a0_40860) - (M_PI / 2.0)))}; call(G.swing_2605, undefined, t75842, uint32_t(2)); });
}
// wires 139540
Value w4826(const Call& c) { (void)c;      
return null;
}
// face7 139569
Value f4852(Value X0_41006, Value X1_41007, double o0_41008, Value o1_41009, double y02_41010, Value y12_41011, Value c2_41012, double k_41013, Value L5_40877, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { if (missing(k_41013)) k_41013 = 3.0; 
return ({ const Value t76286 = L5_40877; ({ const Value t76287[] = {f4848(X0_41006, Value(o0_41008), Value(y02_41010), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(X1_41007, o1_41009, Value(y02_41010), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(X1_41007, o1_41009, y12_41011, out10_40878, cache2_40883, sc_40876, S03_40880), f4848(X0_41006, Value(o0_41008), y12_41011, out10_40878, cache2_40883, sc_40876, S03_40880), c2_41012, Value(k_41013)}; invoke(t76286, NM(1749), SITE(47360), t76287, uint32_t(6)); }); });
}
// frame5 140168
Value f4909(Value X_41449, Value q2_41450, Value L5_41376, Value sc_41375, Value cache2_41382, Value out10_41377) { Globals& G = *now_; 
for (Walk t76984(listed({get(q2_41450, NM(207), SITE(47851)), get(q2_41450, NM(329), SITE(47852))})); t76984.next();) { Value o_41453 = t76984.now();
{
double y_41454 = f4906(X_41449, o_41453, sc_41375, cache2_41382, out10_41377);
(void)({ double t76985 = (num(X_41449) - 0.16); Value t76986 = add(X_41449, Value(0.16)); double t76987 = (num(o_41453) - 0.16); Value t76988 = add(o_41453, Value(0.16)); double t76989 = G.TOP8_4639; Value t76990 = G.STEEL9_4631; f4904(t76985, t76986, t76987, t76988, y_41454, t76989, t76990, get(q2_41450, NM(58), SITE(47853)), L5_41376, out10_41377, cache2_41382, sc_41375); });
if ((y_41454 > (-1.0))) {
(void)({ double t76991 = (num(X_41449) - 0.7); Value t76992 = add(X_41449, Value(0.7)); double t76993 = (num(o_41453) - 0.42); Value t76994 = add(o_41453, Value(0.42)); Value t76995 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4904(t76991, t76992, t76993, t76994, y_41454, 0.32, t76995, get(q2_41450, NM(58), SITE(47854)), L5_41376, out10_41377, cache2_41382, sc_41375); });
}
}
}
for (Walk t76996(listed({Value(G.LOW10_4638), Value((G.TOP8_4639 - 0.12))})); t76996.next();) { Value y_41455 = t76996.now();
(void)({ double t76997 = (num(X_41449) - 0.17); double t76998 = (num(X_41449) - 0.17); Value t76999 = get(q2_41450, NM(207), SITE(47855)); Value t77000 = get(q2_41450, NM(329), SITE(47856)); Value t77001 = add(y_41455, Value(0.12)); f4902(Value(t76997), Value(t76998), t76999, t77000, y_41455, t77001, f4900(G.STEEL9_4631, 0.9), MISSING, L5_41376, out10_41377, cache2_41382, sc_41375); });
}
(void)({ double t77002 = (num(X_41449) - 0.17); Value t77003 = add(X_41449, Value(0.17)); Value t77004 = get(q2_41450, NM(207), SITE(47857)); Value t77005 = get(q2_41450, NM(329), SITE(47858)); double t77006 = G.LOW10_4638; f4903(Value(t77002), t77003, t77004, t77005, t77006, f4900(G.STEEL9_4631, 0.5), MISSING, L5_41376, out10_41377, cache2_41382, sc_41375); });
double n3_41451 = Jround((({ Value t77007 = get(q2_41450, NM(329), SITE(47859)); (num(t77007) - num(get(q2_41450, NM(207), SITE(47860)))); }) / 1.1)); double d_41452 = (({ Value t77008 = get(q2_41450, NM(329), SITE(47861)); (num(t77008) - num(get(q2_41450, NM(207), SITE(47862)))); }) / n3_41451);
{ double i_41456 = 0.0;
for (; (i_41456 < n3_41451); (i_41456 = (i_41456 + 1.0))) {
{
Value o0_41457 = ({ Value t77010 = get(q2_41450, NM(207), SITE(47863)); add(t77010, Value((i_41456 * d_41452))); }); Value o1_41458 = add(o0_41457, Value(d_41452)); const Value t77011 = listOf((truthy(double(i32(i_41456) & i32(1.0))) ? listed({Value((G.TOP8_4639 - 0.12)), Value((G.LOW10_4638 + 0.12))}) : listed({Value((G.LOW10_4638 + 0.12)), Value((G.TOP8_4639 - 0.12))}))); Value y02_41459 = element(t77011, 0.0); Value y12_41460 = element(t77011, 1.0);
(void)({ const Value t77012 = L5_41376; ({ const Value t77013[] = {({ double t77014 = (num(X_41449) - 0.16); f4899(Value(t77014), o0_41457, Value((num(y02_41459) - 0.04)), out10_41377, cache2_41382, sc_41375); }), ({ double t77015 = (num(X_41449) - 0.16); f4899(Value(t77015), o1_41458, Value((num(y12_41460) - 0.04)), out10_41377, cache2_41382, sc_41375); }), ({ double t77016 = (num(X_41449) - 0.16); f4899(Value(t77016), o1_41458, add(y12_41460, Value(0.04)), out10_41377, cache2_41382, sc_41375); }), ({ double t77017 = (num(X_41449) - 0.16); f4899(Value(t77017), o0_41457, add(y02_41459, Value(0.04)), out10_41377, cache2_41382, sc_41375); }), f4900(G.STEEL9_4631, 0.8), Value(3.0)}; invoke(t77012, NM(1749), SITE(47864), t77013, uint32_t(6)); }); });
}
} }
return undefined;
}
// fit5 140230
bool f4913(double y_41494) { 
return ((y_41494 > (-1.1)) && (y_41494 < 1.5));
}
// poles2 140523
Value f4951(Value sc_41757, Value L5_41758, Value at19_41759, Value out10_41760, Value q2_41761, Value V5_41762) { Globals& G = *now_; 
Value w_41763 = get(sc_41757, NM(4), SITE(48086)); double G22_41764 = 31.0; Value S03_41765 = get(out10_41760, NM(103), SITE(48087)); Value S110_41766 = add(S03_41765, get(out10_41760, NM(85), SITE(48088))); double H7_41767 = 10.4;
{ Box* i_41772 = box(Value((std::floor((num(S03_41765) / G22_41764)) - 1.0)));
for (bool t77328 = false;; t77328 = true) { if (t77328) { i_41772 = box(i_41772->v); (i_41772->v = Value((num(i_41772->v) + 1.0)));
 } if (!less(Value(((num(i_41772->v) * G22_41764) + 4.0)), S110_41766, 0)) break;
{
double X_41773 = ((num(i_41772->v) * G22_41764) + 4.0);
if ((less(Value(X_41773), S03_41765, 0) || !truthy(f4952(X_41773, q2_41761, out10_41760)))) {
continue;
}
Value p_41774 = ({ const Value t77329 = sc_41757; ({ const Value t77330[] = {Value(X_41773), out10_41760}; invoke(t77329, NM(178), SITE(48089), t77330, uint32_t(2)); }); }); double o_41775 = f4953(p_41774);
(void)({ const Value t77331 = sc_41757; ({ const Value t77332[] = {L5_41758, p_41774, at19_41759, Value(o_41775), Value(0.3), Value(H7_41767), Value(0.3), G.GREY4_4665}; invoke(t77331, NM(1097), SITE(48090), t77332, uint32_t(8)); }); });
(void)({ const Value t77333 = sc_41757; ({ const Value t77334[] = {L5_41758, p_41774, at19_41759, Value(o_41775), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77333, NM(1097), SITE(48091), t77334, uint32_t(9)); }); });
(void)({ const Value t77335 = sc_41757; ({ const Value t77336[] = {L5_41758, p_41774, at19_41759, Value(o_41775), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77335, NM(1097), SITE(48092), t77336, uint32_t(9)); }); });
(void)({ const Value t77337 = sc_41757; ({ const Value t77338[] = {L5_41758, p_41774, at19_41759, Value(o_41775), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77337, NM(1097), SITE(48093), t77338, uint32_t(9)); }); });
(void)({ const Value t77339 = sc_41757; ({ const Value t77340[] = {L5_41758, p_41774, at19_41759, Value(o_41775), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77339, NM(1097), SITE(48094), t77340, uint32_t(9)); }); });
if (less(f4954(2.0, w_41763, i_41772), Value(0.55), 0)) {
for (Walk t77341(listed({Value((-0.52)), Value(0.52)})); t77341.next();) { Value d_41779 = t77341.now();
(void)({ const Value t77342 = sc_41757; ({ const Value t77343[] = {L5_41758, p_41774, at19_41759, add(Value(o_41775), d_41779), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77342, NM(1097), SITE(48095), t77343, uint32_t(9)); }); });
}
}
if (less(f4954(5.0, w_41763, i_41772), Value(0.6), 0)) {
{
(void)({ const Value t77344 = sc_41757; ({ const Value t77345[] = {L5_41758, p_41774, at19_41759, Value((o_41775 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4665, Value(5.6)}; invoke(t77344, NM(1097), SITE(48096), t77345, uint32_t(9)); }); });
(void)({ const Value t77346 = get(out10_41760, NM(197), SITE(48097)); ({ const Value t77347[] = {made(SHAPE(659), {({ const Value t77348[] = {p_41774, Value((o_41775 + 1.2)), add(get(p_41774, NM(542), SITE(48098)), Value(5.5))}; call(at19_41759, undefined, t77348, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77346, NM(2), SITE(48099), t77347, uint32_t(1)); }); });
}
}
if (!truthy(f4952((X_41773 + G22_41764), q2_41761, out10_41760))) {
continue;
}
Value n3_41777 = ({ const Value t77349 = sc_41757; ({ const Value t77350[] = {Value((X_41773 + G22_41764)), out10_41760}; invoke(t77349, NM(178), SITE(48100), t77350, uint32_t(2)); }); });
for (Walk t77351(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77351.next();) { const Value t77352 = listOf(t77351.now()); Value d_41780 = element(t77352, 0.0); Value h4_41781 = element(t77352, 1.0); Value sag_41782 = element(t77352, 2.0);
(void)({ Value t77355 = ({ const Value t77353[] = {sc_41757, out10_41760, Value(X_41773), add(Value(o_41775), d_41780), add(get(p_41774, NM(542), SITE(48101)), h4_41781)}; call(G.place5_4656, undefined, t77353, uint32_t(5)); }); f4926(V5_41762, t77355, ({ const Value t77354[] = {sc_41757, out10_41760, Value((X_41773 + G22_41764)), add(Value(f4953(n3_41777)), d_41780), add(get(n3_41777, NM(542), SITE(48102)), h4_41781)}; call(G.place5_4656, undefined, t77354, uint32_t(5)); }), sag_41782, 5.0); });
}
}
} }
return undefined;
}
// outline4 144086
Value f5067(Value side8_42394, double high4_42395, Value c2_42396, double S44_42397, double kS_42398, double y02_42399, Value pipe6_42400) { Globals& G = *now_; 
double k_42401 = Jmin(2.0, (1400.0 / num(get(side8_42394, NM(85), SITE(48557))))); double W9_42402 = (std::ceil((num(get(side8_42394, NM(85), SITE(48558))) * k_42401)) + 8.0); double H7_42403 = (truthy(get(side8_42394, NM(484), SITE(48559))) ? (std::ceil(((high4_42395 + 60.0) * k_42401)) + 4.0) : (std::floor(((y02_42399 / kS_42398) * k_42401)) + 2.0)); Value d_42404 = ({ const Value t78125[] = {Value((W9_42402 * H7_42403))}; construct(global(NM(77), SITE(48560)), t78125, uint32_t(1)); });
Value a4_42405 = undefined;
if (truthy(get(side8_42394, NM(484), SITE(48561)))) {
{
Value q2_42408 = ({ const Value t78126[] = {Value(W9_42402), Value(H7_42403)}; call(G.sheet5_4749, undefined, t78126, uint32_t(2)); });
(void)({ const Value t78127 = q2_42408; ({ const Value t78128[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42403 - 2.0))}; invoke(t78127, NM(118), SITE(48562), t78128, uint32_t(6)); }); });
(void)({ const Value t78129 = side8_42394; ({ const Value t78130[] = {q2_42408, Value(k_42401)}; invoke(t78129, NM(451), SITE(48563), t78130, uint32_t(2)); }); });
(void)(a4_42405 = get(({ const Value t78131 = q2_42408; ({ const Value t78132[] = {Value(0.0), Value(0.0), Value(W9_42402), Value(H7_42403)}; invoke(t78131, NM(242), SITE(48564), t78132, uint32_t(4)); }); }), NM(235), SITE(48565)));
{ double i_42409 = 0.0;
for (; ({ double t78134 = i_42409; less(Value(t78134), lengthOf(d_42404, SITE(48566)), 0); }); (i_42409 = (i_42409 + 1.0))) {
(void)({ double t78137 = i_42409; ({ const Value t78136 = ({ Value t78135 = a4_42405; element(t78135, ((i_42409 * 4.0) + 3.0)); }); put(d_42404, Value(t78137), t78136); t78136; }); });
} }
}
} else {
{
(void)(a4_42405 = get(({ const Value t78138 = c2_42396; ({ const Value t78139[] = {Value(0.0), Value(0.0), Value(S44_42397), Value((std::ceil(y02_42399) + 1.0))}; invoke(t78138, NM(242), SITE(48567), t78139, uint32_t(4)); }); }), NM(235), SITE(48568)));
Value xs_42410 = ({ const Value t78140 = global(NM(122), SITE(48569)); ({ const Value t78141[] = {made(SHAPE(6), {Value(W9_42402)}), Value(function(w5068, "", 2, {Value(k_42401), Value(kS_42398), Value(S44_42397)}, 2))}; invoke(t78140, NM(123), SITE(48570), t78141, uint32_t(2)); }); });
{ double y_42413 = 0.0;
for (; (y_42413 < H7_42403); (y_42413 = (y_42413 + 1.0))) {
{
double Y_42414 = (num(({ const Value t78143[] = {Value(std::floor((y02_42399 - ((((H7_42403 - 2.5) - y_42413) / k_42401) * kS_42398)))), Value(0.0), Value(std::ceil(y02_42399))}; call(G.clamp4_264, undefined, t78143, uint32_t(3)); })) * S44_42397);
{ double x_42415 = 0.0;
for (; (x_42415 < W9_42402); (x_42415 = (x_42415 + 1.0))) {
(void)({ double t78148 = ({ double t78146 = (y_42413 * W9_42402); (t78146 + x_42415); }); ({ const Value t78147 = ({ Value t78145 = a4_42405; element(t78145, ((num(add(Value(Y_42414), element(xs_42410, x_42415))) * 4.0) + 3.0)); }); put(d_42404, Value(t78148), t78147); t78147; }); });
} }
}
} }
}
}
Value top3_42406 = Value(array()); Value low9_42407 = Value(array());
{ double x_42416 = 0.0;
for (; (x_42416 < W9_42402); (x_42416 = (x_42416 + 1.0))) {
{
Value runs5_42417 = Value(array());
double a2_42418 = (-1.0);
{ double y_42420 = 0.0;
for (; (y_42420 <= H7_42403); (y_42420 = (y_42420 + 1.0))) {
{
bool on14_42421 = ((y_42420 < H7_42403) && less(element(d_42404, ({ double t78151 = (y_42420 * W9_42402); (t78151 + x_42416); })), Value(150.0), 1));
if ((on14_42421 && (a2_42418 < 0.0))) {
(void)(a2_42418 = y_42420);
}
if ((!on14_42421 && (a2_42418 >= 0.0))) {
{
if ((({ double t78152 = y_42420; (t78152 - a2_42418); }) > 2.0)) {
(void)({ const Value t78153 = runs5_42417; ({ const Value t78154[] = {listed({Value(a2_42418), Value(y_42420)})}; invoke(t78153, NM(2), SITE(48571), t78154, uint32_t(1)); }); });
}
(void)(a2_42418 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42417, SITE(48572)), Value(1.0), 1) && (f5069(({ const Value t78155 = runs5_42417; ({ const Value t78156[] = {Value((-1.0))}; invoke(t78155, NM(81), SITE(48573), t78156, uint32_t(1)); }); }), k_42401) < 9.0)) && (f5069(element(runs5_42417, 0.0), k_42401) > 3.0)) && less(Value((((H7_42403 - 2.0) - num(element(({ const Value t78157 = runs5_42417; ({ const Value t78158[] = {Value((-1.0))}; invoke(t78157, NM(81), SITE(48574), t78158, uint32_t(1)); }); }), 0.0))) / k_42401)), pipe6_42400, 0)) && (({ Value t78163 = element(({ const Value t78159 = runs5_42417; ({ const Value t78160[] = {Value((-1.0))}; invoke(t78159, NM(81), SITE(48575), t78160, uint32_t(1)); }); }), 0.0); (num(t78163) - num(element(({ const Value t78161 = runs5_42417; ({ const Value t78162[] = {Value((-2.0))}; invoke(t78161, NM(81), SITE(48576), t78162, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42401)))) {
(void)({ const Value t78164 = runs5_42417; invoke(t78164, NM(79), SITE(48577), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42417, SITE(48578)), Value(1.0), 1) && (f5069(element(runs5_42417, 1.0), k_42401) > 9.0)) && (({ Value t78165 = element(element(runs5_42417, 0.0), 1.0); (num(t78165) - num(element(element(runs5_42417, 0.0), 0.0))); }) < (15.0 * k_42401))) && (({ Value t78166 = element(element(runs5_42417, 1.0), 0.0); (num(t78166) - num(element(element(runs5_42417, 0.0), 1.0))); }) > (2.5 * k_42401)))) {
(void)({ const Value t78167 = runs5_42417; invoke(t78167, NM(224), SITE(48579), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42417, SITE(48580)))) {
{
(void)({ const Value t78168 = top3_42406; ({ const Value t78169[] = {Value(0.0)}; invoke(t78168, NM(2), SITE(48581), t78169, uint32_t(1)); }); });
(void)({ const Value t78170 = low9_42407; ({ const Value t78171[] = {Value(0.0)}; invoke(t78170, NM(2), SITE(48582), t78171, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78172 = top3_42406; ({ const Value t78173[] = {Value((((H7_42403 - 2.0) - num(element(element(runs5_42417, 0.0), 0.0))) / k_42401))}; invoke(t78172, NM(2), SITE(48583), t78173, uint32_t(1)); }); });
(void)({ const Value t78174 = low9_42407; ({ const Value t78175[] = {Value((((H7_42403 - 2.0) - num(element(({ const Value t78176 = runs5_42417; ({ const Value t78177[] = {Value((-1.0))}; invoke(t78176, NM(81), SITE(48584), t78177, uint32_t(1)); }); }), 1.0))) / k_42401))}; invoke(t78174, NM(2), SITE(48585), t78175, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5070, "at", 1, {Value(k_42401), Value(W9_42402), top3_42406, low9_42407}, 2)), Value(function(w5071, "fine", 1, {Value(k_42401), Value(W9_42402), Value(H7_42403), top3_42406, d_42404}, 2)), Value(function(w5074, "inside", 3, {Value(H7_42403), Value(k_42401), Value(W9_42402), d_42404}, 2))});
}
// function 146221
Value w5296(const Call& c) { (void)c;     Value h4_43673 = c[0]; 
return Value(equal(get(h4_43673, NM(83), SITE(49638)), TX(601)));
}
// function 148192
Value w5317(const Call& c) { (void)c;   const Value L5_43932 = c.fn->held_()[0];  Value c2_43951 = c[0]; 
return ({ const Value t80719 = L5_43932; ({ const Value t80720[] = {c2_43951}; invoke(t80719, NM(193), SITE(50088), t80720, uint32_t(1)); }); });
}
// X 148422
Value f5336(Value lat2_44051, Value d_44052, Value G22_44043, double F6_44044, double hand7_44039, Value R6_44036, double off3_44046) { Globals& G = *now_; 
return ({ Value t81046 = get(G22_44043, NM(7), SITE(50361)); add(t81046, Value(((F6_44044 * ((hand7_44039 * num(add(lat2_44051, ({ const Value t81045[] = {R6_44036, get(R6_44036, NM(7), SITE(50362)), d_44052}; call(G.lay4_4936, undefined, t81045, uint32_t(3)); })))) - off3_44046)) / num(d_44052)))); });
}
Value w5336(const Call& c) { (void)c; const Value G22_44043 = c.fn->held_()[0]; const double F6_44044 = num(c.fn->held_()[1]); const double hand7_44039 = num(c.fn->held_()[2]); const Value R6_44036 = c.fn->held_()[3]; const double off3_44046 = num(c.fn->held_()[4]); return Value(f5336(c[0], c[1], G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046)); }
// h4 151822
double f5362(double n3_44364, double seed2_44352) { 
double q2_44365 = (std::sin(((seed2_44352 * 12.9) + (n3_44364 * 78.2))) * 43758.5);
return (q2_44365 - std::floor(q2_44365));
}
// wide4 155771
Value f5406(double cx_44594, double cy_44595, double rx_44596, double ry_44597, Value list5_44598, Value x_44577) { 
(void)({ const Value t82112 = x_44577; invoke(t82112, NM(35), SITE(51047), nullptr, uint32_t(0)); });
(void)({ const Value t82113 = x_44577; ({ const Value t82114[] = {Value(cx_44594), Value(cy_44595)}; invoke(t82113, NM(187), SITE(51048), t82114, uint32_t(2)); }); });
(void)({ const Value t82115 = x_44577; ({ const Value t82116[] = {Value(1.0), Value((ry_44597 / rx_44596))}; invoke(t82115, NM(188), SITE(51049), t82116, uint32_t(2)); }); });
Value g2_44599 = ({ const Value t82117 = x_44577; ({ const Value t82118[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44596)}; invoke(t82117, NM(44), SITE(51050), t82118, uint32_t(6)); }); });
for (Walk t82119(list5_44598); t82119.next();) { const Value t82120 = listOf(t82119.now()); Value t_44600 = element(t82120, 0.0); Value c3_44601 = element(t82120, 1.0);
(void)({ const Value t82121 = g2_44599; ({ const Value t82122[] = {t_44600, c3_44601}; invoke(t82121, NM(45), SITE(51051), t82122, uint32_t(2)); }); });
}
(void)({ const Value t82123 = g2_44599; set(x_44577, NM(27), t82123, SITE(51052)); t82123; });
(void)({ const Value t82124 = x_44577; ({ const Value t82125[] = {Value((-rx_44596)), Value((-rx_44596)), Value((2.0 * rx_44596)), Value((2.0 * rx_44596))}; invoke(t82124, NM(46), SITE(51053), t82125, uint32_t(4)); }); });
(void)({ const Value t82126 = x_44577; invoke(t82126, NM(40), SITE(51054), nullptr, uint32_t(0)); });
return undefined;
}
// calm 156271
Value f5421(Value g_44673, double hold4_44674) { if (missing(hold4_44674)) hold4_44674 = 12.0; 
Value n3_44675 = lengthOf(g_44673, SITE(51144));
if (less(n3_44675, Value(8.0), 0)) {
return g_44673;
}

Value x_44677 = ({ const Value t82271 = global(NM(213), SITE(51145)); ({ const Value t82272[] = {g_44673}; invoke(t82271, NM(123), SITE(51146), t82272, uint32_t(1)); }); }); Value r4_44678 = ({ const Value t82273 = f5422(x_44677, n3_44675, hold4_44674); ({ const Value t82274[] = {Value(function(w5423, "", 2, {g_44673}, 2))}; invoke(t82273, NM(16), SITE(51147), t82274, uint32_t(1)); }); }); Value p_44679 = ({ const Value t82275 = global(NM(213), SITE(51148)); ({ const Value t82276[] = {r4_44678}; invoke(t82275, NM(123), SITE(51149), t82276, uint32_t(1)); }); });
Value rr2_44680 = ({ const Value t82277 = r4_44678; ({ const Value t82278[] = {Value(function(w5424, "", 2, {}, 2)), Value(0.0)}; invoke(t82277, NM(132), SITE(51150), t82278, uint32_t(2)); }); });
{ double k_44691 = 0.0;
for (; ((k_44691 < 120.0) && less(rr2_44680, Value(1e-10), 1)); (k_44691 = (k_44691 + 1.0))) {
{
Value q2_44692 = f5422(p_44679, n3_44675, hold4_44674); double al_44693 = ({ Value t82282 = rr2_44680; (num(t82282) / num(({ const Value t82280 = p_44679; ({ const Value t82281[] = {Value(function(w5425, "", 3, {q2_44692}, 2)), Value(0.0)}; invoke(t82280, NM(132), SITE(51151), t82281, uint32_t(2)); }); }))); });
double s2_44694 = 0.0;
{ double i_44698 = 0.0;
for (; less(Value(i_44698), n3_44675, 0); (i_44698 = (i_44698 + 1.0))) {
{
(void)({ const Value t82284 = x_44677; const Value t82285 = Value(i_44698); const Value t82286 = element(t82284, t82285); const Value t82287 = add(t82286, Value((al_44693 * num(element(p_44679, i_44698))))); put(t82284, t82285, t82287); t82287; });
(void)({ const Value t82288 = r4_44678; const Value t82289 = Value(i_44698); const Value t82290 = element(t82288, t82289); const double t82291 = (num(t82290) - (al_44693 * num(element(q2_44692, i_44698)))); put(t82288, t82289, Value(t82291)); t82291; });
(void)(s2_44694 = ({ double t82293 = s2_44694; (t82293 + ({ Value t82292 = element(r4_44678, i_44698); (num(t82292) * num(element(r4_44678, i_44698))); })); }));
}
} }
{ double i_44699 = 0.0;
for (; less(Value(i_44699), n3_44675, 0); (i_44699 = (i_44699 + 1.0))) {
(void)({ double t82299 = i_44699; ({ const Value t82298 = ({ Value t82297 = element(r4_44678, i_44699); add(t82297, Value(({ double t82296 = ({ double t82295 = s2_44694; (t82295 / num(rr2_44680)); }); (t82296 * num(element(p_44679, i_44699))); }))); }); put(p_44679, Value(t82299), t82298); t82298; }); });
} }
(void)(rr2_44680 = Value(s2_44694));
}
} }
Value out10_44681 = Value(array());
{ double i_44700 = 0.0;
for (; less(Value(i_44700), n3_44675, 0); (i_44700 = (i_44700 + 1.0))) {
{
double v_44701 = (({ Value t82302 = element(g_44673, ({ double t82301 = (num(n3_44675) - 1.0); Jmin(t82301, (i_44700 + 1.0)); })); (num(t82302) - num(element(g_44673, Jmax(0.0, (i_44700 - 1.0))))); }) * 5.0); double w_44702 = Jmax(0.0, Jmin(1.0, ((v_44701 - 2.0) / 6.0)));
(void)({ const Value t82303 = out10_44681; ({ const Value t82304[] = {Value(({ Value t82308 = ({ const Value t82305 = element(out10_44681, (i_44700 - 1.0)); !t82305.none() ? t82305 : Value((-1000000000.0)); }); Jmax(num(t82308), num(({ Value t82307 = element(g_44673, i_44700); add(t82307, Value((({ Value t82306 = element(x_44677, i_44700); (num(t82306) - num(element(g_44673, i_44700))); }) * w_44702))); }))); }))}; invoke(t82303, NM(2), SITE(51152), t82304, uint32_t(1)); }); });
}
} }
return out10_44681;
}
// corner3 159814
double f5453(Value d_44978, Value T6_44979, Value hum2_44980) { 
double a2_44981 = 200.0; double b_44982 = 20000.0;
if (((f5452(b_44982, T6_44979, hum2_44980) * num(d_44978)) < 12.0)) {
return b_44982;
}
{ double i_44983 = 0.0;
for (; (i_44983 < 18.0); (i_44983 = (i_44983 + 1.0))) {
{
double m3_44984 = std::sqrt(({ double t82739 = a2_44981; (t82739 * b_44982); }));
if (((f5452(m3_44984, T6_44979, hum2_44980) * num(d_44978)) < 12.0)) {
(void)(a2_44981 = m3_44984);
} else {
(void)(b_44982 = m3_44984);
}
}
} }
return a2_44981;
}
// plan9 171054
Value f5579(Value s2_45677, Value c2_45678, Value k_45679, Value base11_45680, Box* ready7_45492, Box* ch2_45497, Box* cap5_45508, Box* cond2_45499, Box* ours3_45501, Box* sec7_45513, Box* par_45514, Box* money2_45510, Box* stamp3_45490, Box* needs2_45515, Value K2_45477, Box* GEAR2_45481) { Globals& G = *now_; 
Value q2_45681 = element(G.KITS_130, k_45679); Value mine7_45682 = ({ const Value t84099 = f5591(s2_45677); ({ const Value t84100[] = {Value(function(w5580, "", 1, {k_45679}, 2))}; invoke(t84099, NM(70), SITE(52779), t84100, uint32_t(1)); }); }); Value off3_45683 = (truthy(f5595(s2_45677, c2_45678, stamp3_45490)) ? (truthy(get(c2_45678, NM(2174), SITE(52783))) ? TX(3098) : (({ Value t84104 = ({ Value t84102; t84102 = ({ const Value t84103 = get(s2_45677, NM(2175), SITE(52780)); if (t84103.none()) goto L84101; get(t84103, NM(220), SITE(52781)); }); L84101: t84102; }); equal(t84104, get(c2_45678, NM(80), SITE(52782))); }) ? TX(3115) : TX(2))) : TX(3085)); Value donors_45684 = ({ const Value t84105 = get(s2_45677, NM(1508), SITE(52784)); ({ const Value t84106[] = {Value(function(w5581, "", 1, {c2_45678, q2_45681, Value(reinterpret_cast<uint64_t>(ready7_45492), 0), s2_45677}, 2))}; invoke(t84105, NM(70), SITE(52785), t84106, uint32_t(1)); }); }); Value g_45685 = get(base11_45680, NM(2171), SITE(52786));
if (truthy(lengthOf(mine7_45682, SITE(52787)))) {
(void)({ const Value t84107 = g_45685; ({ const Value t84108[] = {made(SHAPE(848), {TX(3116), TX(3117), ({ const Value t84109 = mine7_45682; ({ const Value t84110[] = {Value(function(w5582, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45497), 0), c2_45678, Value(reinterpret_cast<uint64_t>(cap5_45508), 0), q2_45681, Value(reinterpret_cast<uint64_t>(cond2_45499), 0), off3_45683}, 2))}; invoke(t84109, NM(16), SITE(52788), t84110, uint32_t(1)); }); })})}; invoke(t84107, NM(2), SITE(52789), t84108, uint32_t(1)); }); });
}
(void)({ const Value t84111 = g_45685; ({ const Value t84112[] = {made(SHAPE(848), {(truthy(lengthOf(mine7_45682, SITE(52790))) ? TX(3118) : TX(3119)), (truthy(lengthOf(mine7_45682, SITE(52791))) ? TX(2) : TX(3120)), ({ Arr* t84113 = array(2); spread(t84113, ({ const Value t84114 = listed({TX(3121), TX(3122)}); ({ const Value t84115[] = {Value(function(w5583, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45497), 0), q2_45681, c2_45678, k_45679, s2_45677, off3_45683}, 2))}; invoke(t84114, NM(16), SITE(52792), t84115, uint32_t(1)); }); })); spread(t84113, ({ const Value t84116 = donors_45684; ({ const Value t84117[] = {Value(function(w5584, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45497), 0), Value(reinterpret_cast<uint64_t>(ours3_45501), 0), c2_45678, k_45679, q2_45681, s2_45677, off3_45683}, 2))}; invoke(t84116, NM(16), SITE(52793), t84117, uint32_t(1)); }); })); Value{t84113}; })})}; invoke(t84111, NM(2), SITE(52794), t84112, uint32_t(1)); }); });
(void)({ const Value t84118 = g_45685; ({ const Value t84119[] = {({ Value t84120 = Value(array()); f5654(k_45679, t84120, (truthy(lengthOf(mine7_45682, SITE(52795))) ? TX(3020) : TX(2)), Value(false), money2_45510); })}; invoke(t84118, NM(2), SITE(52796), t84119, uint32_t(1)); }); });
return ({ Obj* t84121 = object(6); copyInto(t84121, base11_45680); t84121->put(NM(673), Value(0.0)); t84121->put(NM(107), get(q2_45681, NM(91), SITE(52797))); t84121->put(NM(39), ({ const Value t84122 = glue({get(q2_45681, NM(39), SITE(52798)), TX(67), f5656(s2_45677, c2_45678, get(q2_45681, NM(1136), SITE(52799)), needs2_45515, par_45514, K2_45477, sec7_45513, GEAR2_45481)}); invoke(t84122, NM(328), SITE(52800), nullptr, uint32_t(0)); })); t84121->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45678, NM(80), SITE(52801))))})); t84121->put(NM(1997), listed({listed({TX(3092), glue({({ const Value t84123[] = {({ const Value t84124[] = {get(c2_45678, NM(495), SITE(52802))}; call(par_45514->v, undefined, t84124, uint32_t(1)); })}; call(sec7_45513->v, undefined, t84123, uint32_t(1)); }), TX(2837)})}), listed({TX(3123), glue({({ const Value t84125[] = {({ const Value t84126[] = {get(q2_45681, NM(1136), SITE(52803))}; call(par_45514->v, undefined, t84126, uint32_t(1)); })}; call(sec7_45513->v, undefined, t84125, uint32_t(1)); }), TX(2837)})}), listed({TX(3124), Value(toStr(({ const Value t84127[] = {k_45679}; call(G.eveningsOf_5661, undefined, t84127, uint32_t(1)); })))}), listed({TX(3125), ({ const Value t84128[] = {({ const Value t84129[] = {k_45679}; call(G.partsOf2_5660, undefined, t84129, uint32_t(1)); })}; call(money2_45510->v, undefined, t84128, uint32_t(1)); })})})); Value{t84121}; });
}
// answer3 172116
Value f5672(Value s2_45936, Value id_45937, Value k_45938, Box* ctx_45898, Value D11_45896, Box* n3_45897) { Globals& G = *now_; 
Value c2_45939 = element(G.SCENES_5671, id_45937); Value x_45940 = f5688(s2_45936, n3_45897, D11_45896); bool was_45941 = !!truthy(get(get(s2_45936, NM(2197), SITE(53421)), NM(49), SITE(53422)));
if ((equal(id_45937, TX(3246)) || equal(id_45937, TX(769)))) {
(void)({ Value t84754 = get(x_45940, NM(116), SITE(53423)); ({ const double t84753 = (equal(id_45937, TX(3246)) ? 1.0 : 0.0); set(t84754, NM(154), Value(t84753), SITE(53424)); t84753; }); });
}
(void)({ const Value t84755 = k_45938; put(get(x_45940, NM(550), SITE(53425)), id_45937, t84755); t84755; });
(void)({ Value t84757; t84757 = ({ const Value t84758 = c2_45939; const Value t84759 = get(t84758, NM(2190), SITE(53426)); if (t84759.none()) goto L84756; ({ const Value t84760[] = {x_45940, k_45938, D11_45896}; call(t84759, t84758, t84760, uint32_t(3)); }); }); L84756: t84757; });
(void)({ const Value t84761 = D11_45896; ({ const Value t84762[] = {s2_45936, ({ const Value t84763 = c2_45939; ({ const Value t84764[] = {x_45940, k_45938, Value(was_45941)}; invoke(t84763, NM(2089), SITE(53427), t84764, uint32_t(3)); }); })}; invoke(t84761, NM(742), SITE(53428), t84762, uint32_t(2)); }); });
(void)({ const Value t84765 = TX(2); set(get(s2_45936, NM(2197), SITE(53429)), NM(2162), t84765, SITE(53430)); t84765; });
return undefined;
}
Value w5672(const Call& c) { (void)c; Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45896 = c.fn->held_()[1]; Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5672(c[0], c[1], c[2], ctx_45898, D11_45896, n3_45897)); }
// function 173119
Value w5809(const Call& c) { (void)c;   const Value trip4_46401 = c.fn->held_()[0];  Value x_46432 = c[0]; 
return Value(({ Value t86208 = get(x_46432, NM(80), SITE(54753)); equal(t86208, Value(num(get(trip4_46401, NM(2133), SITE(54754))))); }));
}
// pairOff 174704
Value f5898(Value s2_46727, Value e_46728, Value x_46729, Value y_46730) { Globals& G = *now_; 

return (truthy(get(({ const Value t87164[] = {f5899(x_46729, e_46728, s2_46727), f5899(y_46730, e_46728, s2_46727), made(SHAPE(951), {get(e_46728, NM(2290), SITE(55644)), get(e_46728, NM(211), SITE(55645))})}; call(G.decide_8253, undefined, t87164, uint32_t(3)); }), NM(154), SITE(55646))) ? x_46729 : y_46730);
}
// function 174980
Value w5916(const Call& c) { (void)c;   const Value car3_46813 = c.fn->held_()[0];  Value x_46826 = c[0]; 
return Value(!equal(x_46826, car3_46813));
}
// function 176617
Value w6054(const Call& c) { (void)c;     Value p2_47294 = c[0]; 
(void)({ const Value t89246 = p2_47294; ({ const Value t89247[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4127)}; invoke(t89246, NM(61), SITE(57583), t89247, uint32_t(5)); }); });
(void)({ const Value t89248 = p2_47294; ({ const Value t89249[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4156)}; invoke(t89248, NM(61), SITE(57584), t89249, uint32_t(5)); }); });
(void)({ const Value t89250 = p2_47294; ({ const Value t89251[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4157)}; invoke(t89250, NM(61), SITE(57585), t89251, uint32_t(5)); }); });
(void)({ const Value t89252 = p2_47294; ({ const Value t89253[] = {TX(4158), Value(0.46), Value(1.45), Value(0.12), TX(4159)}; invoke(t89252, NM(174), SITE(57586), t89253, uint32_t(5)); }); });
(void)({ const Value t89254 = p2_47294; ({ const Value t89255[] = {TX(4160), Value(0.46), Value(1.32), Value(0.055), TX(4159), TX(11), Value(500.0)}; invoke(t89254, NM(174), SITE(57587), t89255, uint32_t(7)); }); });
(void)({ const Value t89256 = p2_47294; ({ const Value t89257[] = {Value(0.83), Value(1.0), Value(0.028), TX(4161)}; invoke(t89256, NM(171), SITE(57588), t89257, uint32_t(4)); }); });
return undefined;
}
// function 176642
Value w6066(const Call& c) { (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47306 = c[0]; 
return ({ const Value t89277 = p2_47306; ({ const Value t89278[] = {Value(0.04), Value(0.0), Value(function(w6067, "", 1, {s2_47230}, 2))}; invoke(t89277, NM(664), SITE(57598), t89278, uint32_t(3)); }); });
}
// function 178999
Value w6264(const Call& c) { Globals& G = *now_; (void)c;   const double L5_47920 = num(c.fn->held_()[0]); const Value X_47908 = c.fn->held_()[1]; const Value P15_47905 = c.fn->held_()[2]; const Value k_47907 = c.fn->held_()[3]; const Value dim15_47917 = c.fn->held_()[4]; const Value D11_47915 = c.fn->held_()[5]; const bool sn_47921 = truthy(c.fn->held_()[6]); const Value d_47916 = c.fn->held_()[7];  Value p2_48029 = c[0]; 
double e_48030 = Jmax(0.4, ((L5_47920 - (num(({ const Value t91124[] = {get(P15_47905, NM(2329), SITE(58617))}; call(X_47908, undefined, t91124, uint32_t(1)); })) / num(k_47907))) + 0.3));
(void)({ const Value t91125 = p2_48029; ({ const Value t91126[] = {Value(0.0), Value(0.0), Value(e_48030), Value(2.3), ({ const Value t91127[] = {({ const Value t91128[] = {({ const Value t91129[] = {get(D11_47915, NM(621), SITE(58618))}; call(G.hex13_6132, undefined, t91129, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6130, undefined, t91128, uint32_t(3)); })}; call(dim15_47917, undefined, t91127, uint32_t(1)); })}; invoke(t91125, NM(61), SITE(58619), t91126, uint32_t(5)); }); });
{ double y_48031 = 0.2;
for (; (y_48031 < 2.2); (void)(y_48031 = (y_48031 + 0.2))) {
(void)({ const Value t91131 = p2_48029; ({ const Value t91132[] = {listed({listed({Value(0.0), Value(y_48031)}), listed({Value(e_48030), Value(y_48031)})}), TX(4485), Value(0.008)}; invoke(t91131, NM(117), SITE(58620), t91132, uint32_t(3)); }); });
} }
(void)({ const Value t91133 = p2_48029; ({ const Value t91134[] = {Value((-0.12)), Value(2.28), Value((e_48030 + 0.2)), Value(0.13), ({ const Value t91135[] = {(sn_47921 ? TX(4380) : TX(4486))}; call(dim15_47917, undefined, t91135, uint32_t(1)); })}; invoke(t91133, NM(61), SITE(58621), t91134, uint32_t(5)); }); });
(void)({ const Value t91136 = p2_48029; ({ const Value t91137[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91138[] = {get(D11_47915, NM(1073), SITE(58622))}; call(dim15_47917, undefined, t91138, uint32_t(1)); })}; invoke(t91136, NM(61), SITE(58623), t91137, uint32_t(5)); }); });
if ((e_48030 > 0.75)) {
{
(void)({ const Value t91139 = p2_48029; ({ const Value t91140[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91141[] = {get(D11_47915, NM(328), SITE(58624))}; call(dim15_47917, undefined, t91141, uint32_t(1)); })}; invoke(t91139, NM(61), SITE(58625), t91140, uint32_t(5)); }); });
(void)({ const Value t91142 = p2_48029; ({ const Value t91143[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_47916, Value(0.4), 0) ? TX(4487) : ({ const Value t91144[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_47917, undefined, t91144, uint32_t(1)); }))}; invoke(t91142, NM(61), SITE(58626), t91143, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179695
Value w6311(const Call& c) { (void)c;     Value p3_48162 = c[0]; 
(void)({ const Value t91591 = p3_48162; ({ const Value t91592[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4354), Value(1.0), Value(0.008)}; invoke(t91591, NM(61), SITE(58879), t91592, uint32_t(7)); }); });
(void)({ const Value t91593 = p3_48162; ({ const Value t91594[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91593, NM(61), SITE(58880), t91594, uint32_t(7)); }); });
(void)({ const Value t91595 = p3_48162; ({ const Value t91596[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4587), Value(0.0)}; invoke(t91595, NM(61), SITE(58881), t91596, uint32_t(6)); }); });
return undefined;
}
// view 180756
Value w6362(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48312 = c.fn->held_()[0];  Value t_48315 = c[0]; 
return (less(t_48315, Value(7.2), 0) ? listed({Value((num(X_48312) - 0.1)), Value(1.05), ({ const Value t92025[] = {Value(1.5), Value(1.7), ({ const Value t92026[] = {t_48315, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t92026, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92025, uint32_t(3)); })}) : (less(t_48315, Value(10.6), 0) ? listed({Value((num(X_48312) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48312, Value(1.0), Value(1.65)})));
}
// function 180764
Value w6365(const Call& c) { (void)c;     Value p2_48320 = c[0]; 
return f6346(p2_48320, undefined);
}
// fx 181061
Value w6445(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48549 = truthy(c.fn->held_()[0]); const Value G22_48540 = c.fn->held_()[1]; const Value d_48538 = c.fn->held_()[2]; const Value t_48548 = c.fn->held_()[3]; const double t1_48543 = num(c.fn->held_()[4]); const double x02_48545 = num(c.fn->held_()[5]);  Value x_48559 = c[0]; Value V5_48560 = c[1]; 
if (run9_48549) {
(void)({ const Value t92475[] = {x_48559, V5_48560, G22_48540, get(d_48538, NM(495), SITE(59390)), t_48548, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6211, undefined, t92475, uint32_t(8)); });
}
if (truthy(({ const Value t92476[] = {t_48548, Value(t1_48543), Value((t1_48543 + 0.4))}; call(G.on7_6196, undefined, t92476, uint32_t(3)); }))) {
(void)({ const Value t92477[] = {x_48559, ({ const Value t92478 = V5_48560; ({ const Value t92479[] = {Value(x02_48545)}; invoke(t92478, NM(477), SITE(59391), t92479, uint32_t(1)); }); }), Value(({ Value t92480 = get(V5_48560, NM(8), SITE(59392)); (num(t92480) - (0.05 * num(get(V5_48560, NM(152), SITE(59393))))); })), get(V5_48560, NM(152), SITE(59394)), t_48548, Value(12.0), Value(0.5)}; call(G.sparks2_6015, undefined, t92477, uint32_t(7)); });
}
if (truthy(({ const Value t92481[] = {t_48548, Value((t1_48543 - 0.05)), Value((t1_48543 + 1.1))}; call(G.on7_6196, undefined, t92481, uint32_t(3)); }))) {
{
double q2_48561 = (((num(t_48548) - t1_48543) + 0.05) / 1.15);
(void)({ Value t92485 = ({ const Value t92482 = V5_48560; ({ const Value t92483[] = {Value(x02_48545)}; invoke(t92482, NM(477), SITE(59395), t92483, uint32_t(1)); }); }); double t92486 = ({ Value t92484 = get(V5_48560, NM(8), SITE(59396)); (num(t92484) - (0.1 * num(get(V5_48560, NM(152), SITE(59397))))); }); double t92487 = ((0.5 + q2_48561) * num(get(V5_48560, NM(152), SITE(59398)))); double t92488 = ((0.12 + (0.2 * q2_48561)) * num(get(V5_48560, NM(152), SITE(59399)))); f2028(x_48559, t92485, Value(t92486), Value(t92487), Value(t92488), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48561)))); });
}
}
return undefined;
}
// function 181075
Value w6451(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48575 = c.fn->held_()[0]; const double t0_48567 = num(c.fn->held_()[1]); const double x02_48568 = num(c.fn->held_()[2]); const Value G22_48565 = c.fn->held_()[3];  Value p_48579 = c[0]; 
double u_48580 = ((num(t_48575) - t0_48567) / 0.28);
if ((u_48580 < 1.0)) {
(void)({ const Value t92505 = p_48579; ({ const Value t92506[] = {f6448(t_48575, x02_48568, G22_48565, t0_48567), Value(((0.39 * (1.0 - (u_48580 * u_48580))) - 0.03)), Value(function(w6452, "", 1, {t_48575}, 2)), Value(0.035)}; invoke(t92505, NM(664), SITE(59420), t92506, uint32_t(4)); }); });
} else {
(void)({ const Value t92507[] = {p_48579, f6448(t_48575, x02_48568, G22_48565, t0_48567), made(SHAPE(1071), {Value(1.0), t_48575}), Value((0.006 * std::sin((num(t_48575) * 31.0))))}; call(G.dropped_6222, undefined, t92507, uint32_t(4)); });
}
return undefined;
}
// go4 182890
Value f6663(double wait_49401, Value id_49395, Value st6_49394, Value q2_49396) { Globals& G = *now_; 
Value len3_49402 = ({ const Value t93972 = G.voice2_6301; ({ const Value t93973[] = {id_49395, made(SHAPE(1158), {get(st6_49394, NM(673), SITE(60322)), Value(wait_49401), (truthy(({ const Value t93977 = regex(TX(4845), ""); ({ const Value t93978[] = {get(q2_49396, NM(425), SITE(60326))}; invoke(t93977, NM(72), SITE(60327), t93978, uint32_t(1)); }); })) ? get(q2_49396, NM(425), SITE(60323)) : ({ Value t93975; t93975 = ({ const Value t93976 = get(st6_49394, NM(296), SITE(60324)); if (t93976.none()) goto L93974; get(t93976, NM(1119), SITE(60325)); }); L93974: t93975; }))})}; invoke(t93972, NM(1173), SITE(60328), t93973, uint32_t(2)); }); });
if (truthy(len3_49402)) {
{
(void)(G.until_6302 = add(add(call(G.clock4_6304, undefined, nullptr, uint32_t(0)), Value(wait_49401)), len3_49402));
(void)({ const double t93980 = ({ Value t93979 = get(q2_49396, NM(103), SITE(60329)); Jmax(num(t93979), num(add(len3_49402, Value(0.5)))); }); set(q2_49396, NM(103), Value(t93980), SITE(60330)); t93980; });
}
}
return undefined;
}
// function 184325
Value w6681(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49476 = c.fn->held_()[0]; const Value d_49471 = c.fn->held_()[1];  Value p_49494 = c[0]; 
return ({ const Value t94178[] = {p_49494, f3_49476, get(d_49471, NM(302), SITE(60507))}; call(G.tread_6344, undefined, t94178, uint32_t(3)); });
}
// say4 193759
Value w6835(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50071 = c[0]; Value t95530 = c[1]; if (t95530.undef()) t95530 = TX(2); Value cls_50072 = t95530; Value t95531 = c[2]; if (t95531.undef()) t95531 = Value(0.0); Value hold4_50073 = t95531; 
Value p_50074 = ({ const Value t95532[] = {TX(5057)}; call(G.__6736, undefined, t95532, uint32_t(1)); });
if ((!truthy(hold4_50073) && ({ Value t95534 = ({ const Value t95533 = global(NM(218), SITE(61720)); invoke(t95533, NM(219), SITE(61721), nullptr, uint32_t(0)); }); less(t95534, G.sayT_6801, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95537 = text2_50071; !truthy(t95537) ? t95537 : ({ const Value t95535 = get(G.body2_6737, NM(18), SITE(61722)); ({ const Value t95536[] = {TX(5058)}; invoke(t95535, NM(2082), SITE(61723), t95536, uint32_t(1)); }); }); }))) {
(void)(text2_50071 = ({ const Value t95538[] = {text2_50071}; call(G.spoken_7155, undefined, t95538, uint32_t(1)); }));
}
if (({ Value t95539 = get(p_50074, NM(109), SITE(61724)); !equal(t95539, text2_50071); })) {
{
Value l_50075 = ({ const Value t95540 = text2_50071; ({ const Value t95541[] = {regex(TX(5059), "")}; invoke(t95540, NM(20), SITE(61725), t95541, uint32_t(1)); }); });
(void)({ const Value t95542 = TX(2); set(p_50074, NM(109), t95542, SITE(61726)); t95542; });
if (less(lengthOf(l_50075, SITE(61727)), Value(1.0), 1)) {
for (Walk t95543(l_50075); t95543.next();) { Value q2_50076 = t95543.now();
{
Value e_50077 = ({ const Value t95544 = global(NM(5), SITE(61728)); ({ const Value t95545[] = {TX(5060)}; invoke(t95544, NM(41), SITE(61729), t95545, uint32_t(1)); }); });
(void)({ const Value t95546 = q2_50076; set(e_50077, NM(109), t95546, SITE(61730)); t95546; });
(void)({ const Value t95547 = p_50074; ({ const Value t95548[] = {e_50077}; invoke(t95547, NM(2554), SITE(61731), t95548, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95549 = text2_50071; set(p_50074, NM(109), t95549, SITE(61732)); t95549; });
}
}
}
(void)({ const Value t95550[] = {p_50074, cls_50072}; call(G.fitted_6800, undefined, t95550, uint32_t(2)); });
(void)({ const Value t95551 = cls_50072; set(p_50074, NM(2555), t95551, SITE(61733)); t95551; });
(void)(G.sayT_6801 = (truthy(hold4_50073) ? add(({ const Value t95552 = global(NM(218), SITE(61734)); invoke(t95552, NM(219), SITE(61735), nullptr, uint32_t(0)); }), hold4_50073) : Value(0.0)));
return undefined;
}
// metric 520
Value w6993(const Call& c) { (void)c;     Value car3_50553 = c[0]; 
return listed({listed({TX(2813), listed({listed({TX(2863), TX(2822), TX(2823), Value(0.0), get(car3_50553, NM(2521), SITE(64499))}), listed({TX(5387), TX(2825), TX(2826), Value(0.0), get(car3_50553, NM(2522), SITE(64500)), Value(0.0), Value(0.0), Value(((-num(get(car3_50553, NM(2522), SITE(64501)))) * 0.3))}), listed({TX(5388), TX(5389), TX(5390), Value(1.0), Value((equal(get(car3_50553, NM(2058), SITE(64502)), TX(1326)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5391), TX(5392), TX(5390), Value(0.0), get(car3_50553, NM(2523), SITE(64503))}), listed({TX(5393), TX(5394), TX(5113), Value(0.0), Value((equal(get(car3_50553, NM(2058), SITE(64504)), TX(1326)) ? 130.0 : 300.0))}), listed({TX(5395), TX(5396), TX(5397), Value(1.0), Value(40.0)}), listed({TX(5398), TX(5399), TX(5113), Value(1.0), Value(50.0)}), listed({TX(4547), TX(5400), TX(4547), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5401), ({ Arr* t98113 = array(6); t98113->push((equal(get(car3_50553, NM(2058), SITE(64508)), TX(1326)) ? listed({TX(1663), TX(5402), TX(1663), Value(2.0), Value(1.1)}) : listed({TX(5227), TX(5403), TX(5227), Value(2.0), Value((num(get(car3_50553, NM(2054), SITE(64505))) * 1.8)), Value((num(get(car3_50553, NM(2054), SITE(64506))) * 1.12)), Value((num(get(car3_50553, NM(2054), SITE(64507))) * 1.35))}))); spread(t98113, (equal(get(car3_50553, NM(2058), SITE(64509)), TX(2875)) ? listed({listed({TX(5404), TX(5405), TX(5406), Value(0.0), Value(170.0)})}) : Value(array()))); t98113->push(listed({TX(2680), TX(5407), TX(5408), Value(0.0), Value((num(get(car3_50553, NM(2521), SITE(64510))) * 1.25))})); t98113->push(listed({TX(54), TX(5409), TX(5408), Value(1.0), Value((num(get(car3_50553, NM(2521), SITE(64511))) * 0.09))})); t98113->push(listed({TX(5410), TX(5411), TX(5326), Value(1.0), ({ const Value t98117 = ({ Value t98115; t98115 = ({ const Value t98116 = get(car3_50553, NM(775), SITE(64512)); if (t98116.none()) goto L98114; get(t98116, NM(130), SITE(64513)); }); L98114: t98115; }); truthy(t98117) ? t98117 : Value(60.0); })})); spread(t98113, (less(({ Value t98119; t98119 = ({ const Value t98120 = get(car3_50553, NM(2346), SITE(64514)); if (t98120.none()) goto L98118; get(t98120, NM(2289), SITE(64515)); }); L98118: t98119; }), Value(0.0), 1) ? listed({listed({TX(1259), TX(5412), TX(5113), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98113}; })}), listed({TX(3550), ({ const Value t98121 = listed({listed({TX(5413), TX(5414), TX(5299), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5415), TX(5416), TX(5299), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5417), TX(5418), TX(5390), Value(1.0), Value(7.0)}), listed({TX(5419), TX(5420), TX(5299), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98122[] = {Value(function(w6994, "", 1, {car3_50553}, 2))}; invoke(t98121, NM(70), SITE(64516), t98122, uint32_t(1)); }); })}), listed({TX(5421), listed({listed({TX(5422), TX(5423), TX(5424), Value(0.0), get(car3_50553, NM(2525), SITE(64517))}), listed({TX(3024), TX(5425), TX(5113), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5426), TX(5161), TX(5299), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5427), TX(5428), TX(5429), Value(0.0), get(car3_50553, NM(2005), SITE(64518))}), listed({TX(5430), TX(5431), TX(5432), Value(0.0), Value(900.0)})})}), listed({TX(5433), listed({listed({TX(199), TX(5434), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5435), TX(5436), TX(5299), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5437), TX(5438), TX(5299), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3302), TX(5439), TX(5113), Value(0.0), Value(100.0)})})})});
}
// function 1089
Value w7094(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50872 = c.fn->held_()[0]; const Value G22_50852 = c.fn->held_()[1]; const double cw_50922 = num(c.fn->held_()[2]); const Value h4_50850 = c.fn->held_()[3]; const Value Q6_50860 = c.fn->held_()[4]; const double fz_50925 = num(c.fn->held_()[5]); const Value grey2_50856 = c.fn->held_()[6];  Value q2_50927 = c[0]; Value i_50928 = c[1]; 
return ({ const Value t98915[] = {x_50872, q2_50927, ({ Value t98916 = get(G22_50852, NM(7), SITE(65246)); add(t98916, Value((num(i_50928) * cw_50922))); }), Value((num(h4_50850) - (truthy(get(G22_50852, NM(2697), SITE(65247))) ? (48.0 - (num(i_50928) * 30.0)) : 19.0))), Value((truthy(({ const Value t98917 = Q6_50860; !truthy(t98917) ? t98917 : Value(!truthy(i_50928)); })) ? (truthy(get(G22_50852, NM(2697), SITE(65248))) ? 20.0 : 26.0) : fz_50925)), grey2_50856}; call(G.figure_105, undefined, t98915, uint32_t(6)); });
}
// setCar 1319
Value w7123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51102 = c[0]; 
(void)({ const Value t99291 = car3_51102; set(self, NM(1137), t99291, SITE(65572)); t99291; });
(void)({ const double t99292 = 40.0; set(self, NM(13), Value(t99292), SITE(65573)); t99292; });
(void)({ const bool t99293 = true; set(get(self, NM(103), SITE(65574)), NM(2569), Value(t99293), SITE(65575)); t99293; });
return undefined;
}
// function 1815
Value w7187(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51431 = c.fn->held_()[0];  Value n3_51436 = c[0]; Value i_51437 = c[1]; 
return ({ const Value t100021 = p_51431; ({ Arr* t100022 = array(5); spread(t100022, element(get(self, NM(542), SITE(66069)), i_51437)); t100022->push(Value(18.6)); t100022->push(Value((-125.0))); t100022->push(Value(125.0)); t100022->push(made(SHAPE(1297), {Value(4.0), n3_51436, TX(1913), Value(1.6), TX(5647), Value(7.2), Value(0.56), ((equal(i_51437, Value(0.0)) || equal(i_51437, Value(3.0))) ? TX(5646) : null)})); const Value t100022r = invoke(t100021, NM(461), SITE(66070), t100022->a, uint32_t(t100022->n)); keep(t100022); t100022r; }); });
}
// back 1999
Value w7199(const Call& c) { (void)c;   const Value TAU90_51226 = c.fn->held_()[0];  Value p_51521 = c[0]; Value S44_51522 = c[1]; Value D11_51523 = c[2]; 
Value x_51524 = get(p_51521, NM(7), SITE(66211)); Value W9_51525 = TX(2780);
(void)({ const Value t100271 = p_51521; ({ const Value t100272[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t100273 = p_51521; ({ const Value t100274[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5710), TX(5711), TX(5712)}; invoke(t100273, NM(335), SITE(66212), t100274, uint32_t(7)); }); }), TX(5713), Value(1.4)}; invoke(t100271, NM(581), SITE(66213), t100272, uint32_t(5)); }); });
(void)({ const Value t100275 = p_51521; ({ const Value t100276[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5714), TX(5715), Value(1.0)}; invoke(t100275, NM(581), SITE(66214), t100276, uint32_t(5)); }); });
for (Walk t100277(listed({Value((-1.0)), Value(1.0)})); t100277.next();) { Value m3_51526 = t100277.now();
{
(void)({ const Value t100278 = p_51521; ({ const Value t100279[] = {Value(((num(m3_51526) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5716), TX(5717), Value(1.0)}; invoke(t100278, NM(476), SITE(66215), t100279, uint32_t(8)); }); });
{ double i_51527 = 0.0;
for (; (i_51527 < 3.0); (i_51527 = (i_51527 + 1.0))) {
{
double Y_51528 = ((-30.0) + (i_51527 * 37.0));
(void)({ const Value t100281 = p_51521; ({ const Value t100282[] = {Value(((num(m3_51526) * 141.0) - 6.0)), Value((Y_51528 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t100283 = p_51521; ({ const Value t100284[] = {Value(((num(m3_51526) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_51526) * 141.0) + 6.0)), Value(0.0), TX(5718), TX(5719), TX(4535)}; invoke(t100283, NM(335), SITE(66216), t100284, uint32_t(7)); }); }), TX(5720), Value(0.8)}; invoke(t100281, NM(476), SITE(66217), t100282, uint32_t(8)); }); });
(void)({ const Value t100285 = p_51521; ({ const Value t100286[] = {Value((num(m3_51526) * 141.0)), Value(Y_51528), Value(5.4), TX(676)}; invoke(t100285, NM(349), SITE(66218), t100286, uint32_t(4)); }); });
(void)({ const Value t100287 = p_51521; ({ const Value t100288[] = {Value((num(m3_51526) * 141.0)), Value(Y_51528), Value(4.6), Value(1.0), TX(5721)}; invoke(t100287, NM(48), SITE(66219), t100288, uint32_t(5)); }); });
(void)({ const Value t100289 = p_51521; ({ const Value t100290[] = {TX(5719), Value(1.1), Value((num(m3_51526) * 141.0)), Value(Y_51528), Value(((num(m3_51526) * 141.0) + 2.0)), Value((Y_51528 - 3.6))}; invoke(t100289, NM(49), SITE(66220), t100290, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t100291 = p_51521; ({ const Value t100292[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(676)}; invoke(t100291, NM(349), SITE(66221), t100292, uint32_t(4)); }); });
{ double i_51529 = 0.0;
for (; (i_51529 < 150.0); (i_51529 = (i_51529 + 1.0))) {
{
double a2_51530 = ((i_51529 * num(TAU90_51226)) / 150.0); double c2_51531 = std::cos(a2_51530); double s2_51532 = std::sin(a2_51530);
(void)({ const Value t100294 = p_51521; ({ const Value t100295[] = {(truthy(Jmod(i_51529, 2.0)) ? TX(5722) : TX(5685)), Value(1.6), Value((c2_51531 * 92.0)), Value(((-2.0) + (s2_51532 * 92.0))), Value((c2_51531 * 96.4)), Value(((-2.0) + (s2_51532 * 96.4)))}; invoke(t100294, NM(49), SITE(66222), t100295, uint32_t(6)); }); });
}
} }
(void)({ const Value t100296 = p_51521; ({ const Value t100297[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5723)}; invoke(t100296, NM(48), SITE(66223), t100297, uint32_t(5)); }); });
(void)({ const Value t100298 = p_51521; ({ const Value t100299[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_51524, NM(44), SITE(66225))) ? ({ const Value t100300 = p_51521; ({ const Value t100301[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5527), TX(5724)}; invoke(t100300, NM(335), SITE(66224), t100301, uint32_t(6)); }); }) : TX(5725))}; invoke(t100298, NM(349), SITE(66226), t100299, uint32_t(4)); }); });
(void)({ const Value t100302 = p_51521; ({ const Value t100303[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(834), TX(5726)}; invoke(t100302, NM(914), SITE(66227), t100303, uint32_t(5)); }); });
(void)({ const Value t100304 = p_51521; ({ const Value t100305[] = {S44_51522, get(S44_51522, NM(24), SITE(66228)), get(S44_51522, NM(130), SITE(66229)), Value(78.0), Value(3.4), TX(5727)}; invoke(t100304, NM(1112), SITE(66230), t100305, uint32_t(6)); }); });
(void)({ const Value t100306 = p_51521; ({ const Value t100307[] = {S44_51522, Value(79.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51525, TX(5728), W9_51525}), TX(5729)})}; invoke(t100306, NM(2733), SITE(66231), t100307, uint32_t(3)); }); });
(void)({ const Value t100308 = p_51521; ({ const Value t100309[] = {S44_51522, Value(60.0), Value(10.6), W9_51525, made(SHAPE(1312), {made(SHAPE(1269), {Value(0.8), Value(0.17), Value(0.35)}), TX(5649), Value(1000.0)})}; invoke(t100308, NM(2734), SITE(66232), t100309, uint32_t(5)); }); });
(void)({ const Value t100310 = p_51521; ({ const Value t100311[] = {TX(5532), Value(0.0), Value(21.0), Value(8.0), TX(5730), made(SHAPE(1313), {Value(700.0)})}; invoke(t100310, NM(440), SITE(66233), t100311, uint32_t(6)); }); });
(void)({ const Value t100312 = p_51521; ({ const Value t100313[] = {add(TX(5534), get(S44_51522, NM(2735), SITE(66234))), Value(0.0), Value(30.0), Value(6.6), TX(5728), made(SHAPE(185), {Value(5.4)})}; invoke(t100312, NM(440), SITE(66235), t100313, uint32_t(6)); }); });
return undefined;
}
// function 2429
Value w7230(const Call& c) { (void)c;   const Value p_51744 = c.fn->held_()[0];  const Value t100903 = listOf(c[0]); Value c2_51755 = element(t100903, 0.0); Value on14_51756 = element(t100903, 1.0); Value i_51757 = c[1]; 
return ({ const Value t100904 = p_51744; ({ const Value t100905[] = {Value((38.0 + (num(i_51757) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51756) ? c2_51755 : TX(5707))}; invoke(t100904, NM(476), SITE(66586), t100905, uint32_t(6)); }); });
}
// function 4549
Value w7372(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52746 = c.fn->held_()[1]; const Value py2_52747 = c.fn->held_()[2]; const Value h4_52748 = c.fn->held_()[3]; const Value on14_52749 = c.fn->held_()[4]; const Value o_52751 = c.fn->held_()[5];   
return ({ const Value t103199 = self; ({ const Value t103200[] = {s2_52745->v, px3_52746, py2_52747, h4_52748, on14_52749, null, o_52751}; invoke(t103199, NM(343), SITE(67944), t103200, uint32_t(7)); }); });
}
// line 4946
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_53051 = c[0]; Value w_53052 = c[1]; Value q2_53053 = restArgs(c, 2); 
if (truthy(({ const bool t103698 = equal(Value(kindOf(c2_53051)), TX(523)); !t103698 ? Value(t103698) : ({ const Value t103697 = get(self, NM(36), SITE(68286)); truthy(t103697) ? t103697 : Value(less(get(({ const Value t103696[] = {c2_53051}; call(G.hue_149, undefined, t103696, uint32_t(1)); }), NM(117), SITE(68287)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t103699 = array(3); t103699->push(({ const Value t103700 = self; ({ const Value t103701[] = {c2_53051}; invoke(t103700, NM(186), SITE(68288), t103701, uint32_t(1)); }); })); t103699->push(w_53052); spread(t103699, q2_53053); const Value t103699r = call(superGet(HOMECLASS, NM(49), false, self), self, t103699->a, uint32_t(t103699->n)); keep(t103699); t103699r; });
}
return undefined;
}
// oilT 5009
Value w7437(const Call& c) { (void)c;     Value t_53107 = c[0]; 
return Value(((num(({ const Value t103791 = get(t_53107, NM(2533), SITE(68346)); !t103791.none() ? t103791 : Value(20.0); })) - 20.0) / 130.0));
}
// function 5059
Value w7447(const Call& c) { (void)c;     Value q2_53132 = c[0]; Value i_53133 = c[1]; 
return Value((truthy(double(i32(num(i_53133)) & i32(1.0))) ? (num(q2_53132) * 0.945) : ((-40.0) + (num(add(q2_53132, Value(40.0))) * 0.945))));
}
// live 5454
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53291 = c[0]; Value S44_53292 = c[1]; Value D11_53293 = c[2]; Value v_53294 = c[3]; 
(void)({ const Value t104469 = p_53291; ({ const Value t104470[] = {get(v_53294, NM(38), SITE(68772)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104471 = v_53294; ({ const Value t104472[] = {TX(6314), TX(6315)}; invoke(t104471, NM(190), SITE(68773), t104472, uint32_t(2)); }); }), TX(6316), made(SHAPE(1299), {Value(18.0)})}; invoke(t104469, NM(2739), SITE(68774), t104470, uint32_t(7)); }); });
(void)({ const Value t104473 = p_53291; ({ const Value t104474[] = {get(v_53294, NM(1110), SITE(68775)), Value((-24.0)), Value(55.0), Value(13.0), TX(6314), TX(6316), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104473, NM(2739), SITE(68776), t104474, uint32_t(7)); }); });
(void)({ const Value t104475 = p_53291; ({ const Value t104476[] = {get(v_53294, NM(2740), SITE(68777)), Value((-24.0)), Value(68.6), Value(6.4), TX(6314), made(SHAPE(1352), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104475, NM(39), SITE(68778), t104476, uint32_t(6)); }); });
(void)({ const Value t104477 = p_53291; ({ const Value t104478[] = {Value(75.0), Value((-12.0)), ({ const Value t104479[] = {Value((118.0 - (56.0 * num(({ const Value t104480[] = {({ const Value t104481[] = {get(v_53294, NM(174), SITE(68779))}; call(G.water_156, undefined, t104481, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104480, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104479, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104477, NM(1512), SITE(68780), t104478, uint32_t(9)); }); });
(void)({ const Value t104482 = p_53291; ({ const Value t104483[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6310)}; invoke(t104482, NM(349), SITE(68781), t104483, uint32_t(4)); }); });
(void)({ const Value t104484 = p_53291; ({ const Value t104485[] = {Value(75.0), Value(45.0), ({ const Value t104486[] = {Value((118.0 - (56.0 * num(({ const Value t104487[] = {get(v_53294, NM(174), SITE(68782)), D11_53293}; call(G.fuel_157, undefined, t104487, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104486, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104484, NM(1512), SITE(68783), t104485, uint32_t(9)); }); });
(void)({ const Value t104488 = p_53291; ({ const Value t104489[] = {Value(75.0), Value(45.0), Value(8.0), TX(6310)}; invoke(t104488, NM(349), SITE(68784), t104489, uint32_t(4)); }); });
(void)({ const Value t104490 = p_53291; ({ const Value t104491[] = {Value((-36.0)), Value(4.0), ({ const Value t104492 = p_53291; ({ const Value t104493[] = {S44_53292, get(v_53294, NM(0), SITE(68785))}; invoke(t104492, NM(1502), SITE(68786), t104493, uint32_t(2)); }); }), TX(5537), Value(82.0), Value(6.6), TX(6309), Value(14.0)}; invoke(t104490, NM(1512), SITE(68787), t104491, uint32_t(8)); }); });
(void)({ const Value t104494 = p_53291; ({ const Value t104495[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6310)}; invoke(t104494, NM(349), SITE(68788), t104495, uint32_t(4)); }); });
return undefined;
}
// back 5568
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value p_53323 = c[0]; Value S44_53324 = c[1]; 
Value T6_53325 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104643 = p_53323; ({ const Value t104644[] = {T6_53325, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6348), TX(6349), Value(1.2)}; invoke(t104643, NM(581), SITE(68881), t104644, uint32_t(5)); }); });
(void)({ const Value t104645 = p_53323; ({ const Value t104646[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104647 = p_53323; ({ const Value t104648[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6350), TX(4380), TX(6351), TX(6352), TX(5924)}; invoke(t104647, NM(335), SITE(68882), t104648, uint32_t(9)); }); })}; invoke(t104645, NM(581), SITE(68883), t104646, uint32_t(3)); }); });
(void)({ const Value t104649 = p_53323; ({ const Value t104650[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104651 = p_53323; ({ const Value t104652[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104651, NM(312), SITE(68884), t104652, uint32_t(3)); }); })}; invoke(t104649, NM(349), SITE(68885), t104650, uint32_t(4)); }); });
(void)({ const Value t104653 = p_53323; ({ const Value t104654[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1913)}; invoke(t104653, NM(349), SITE(68886), t104654, uint32_t(4)); }); });
(void)({ const Value t104655 = p_53323; ({ const Value t104656[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5594), TX(5516)}; invoke(t104655, NM(914), SITE(68887), t104656, uint32_t(5)); }); });
(void)({ const Value t104657 = p_53323; ({ const Value t104658[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6353), ({ const Value t104659 = p_53323; ({ const Value t104660[] = {S44_53324, Value(0.0)}; invoke(t104659, NM(1502), SITE(68888), t104660, uint32_t(2)); }); }), ({ const Value t104661 = p_53323; ({ const Value t104662[] = {S44_53324, get(S44_53324, NM(24), SITE(68889))}; invoke(t104661, NM(1502), SITE(68890), t104662, uint32_t(2)); }); })}; invoke(t104657, NM(48), SITE(68891), t104658, uint32_t(7)); }); });
(void)({ const Value t104663 = p_53323; ({ const Value t104664[] = {S44_53324, get(S44_53324, NM(24), SITE(68892)), get(S44_53324, NM(130), SITE(68893)), Value(66.0), Value(6.5), TX(6354)}; invoke(t104663, NM(1112), SITE(68894), t104664, uint32_t(6)); }); });
(void)({ const Value t104665 = p_53323; ({ const Value t104666[] = {S44_53324, Value(69.4), made(SHAPE(1355), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6355), TX(6355), TX(6356)})})}; invoke(t104665, NM(2733), SITE(68895), t104666, uint32_t(3)); }); });
(void)({ const Value t104667 = p_53323; ({ const Value t104668[] = {S44_53324, Value(51.0), Value(12.5), TX(6353), made(SHAPE(1296), {G.DECO_162, TX(6357)})}; invoke(t104667, NM(2734), SITE(68896), t104668, uint32_t(5)); }); });
Value x_53326 = get(p_53323, NM(7), SITE(68897));
(void)({ const Value t104669 = TX(6353); set(x_53326, NM(27), t104669, SITE(68898)); t104669; });
(void)({ const Value t104670 = x_53326; invoke(t104670, NM(119), SITE(68899), nullptr, uint32_t(0)); });
(void)({ const Value t104671 = x_53326; ({ const Value t104672[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t104671, NM(275), SITE(68900), t104672, uint32_t(5)); }); });
(void)({ const Value t104673 = x_53326; ({ const Value t104674[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t104673, NM(275), SITE(68901), t104674, uint32_t(6)); }); });
(void)({ const Value t104675 = x_53326; invoke(t104675, NM(204), SITE(68902), nullptr, uint32_t(0)); });
(void)({ const Value t104676 = p_53323; ({ const Value t104677[] = {add(TX(5781), get(S44_53324, NM(2735), SITE(68903))), Value(0.0), Value((-5.0)), Value(7.5), TX(6353), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104676, NM(440), SITE(68904), t104677, uint32_t(6)); }); });
(void)({ const Value t104678 = p_53323; ({ const Value t104679[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4856), TX(6358), Value(1.2)}; invoke(t104678, NM(154), SITE(68905), t104679, uint32_t(8)); }); });
(void)({ const Value t104680 = p_53323; ({ const Value t104681[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4856), TX(6358), Value(1.2)}; invoke(t104680, NM(154), SITE(68906), t104681, uint32_t(8)); }); });
(void)({ const Value t104682 = p_53323; ({ const Value t104683[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t104684 = p_53323; ({ const Value t104685[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t104684, NM(312), SITE(68907), t104685, uint32_t(3)); }); })}; invoke(t104682, NM(349), SITE(68908), t104683, uint32_t(4)); }); });
(void)({ const Value t104686 = p_53323; ({ const Value t104687[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t104688 = p_53323; ({ const Value t104689[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t104688, NM(1847), SITE(68909), t104689, uint32_t(3)); }); })}; invoke(t104686, NM(349), SITE(68910), t104687, uint32_t(4)); }); });
(void)({ const Value t104690 = p_53323; ({ const Value t104691[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t104690, NM(476), SITE(68911), t104691, uint32_t(6)); }); });
return undefined;
}
// V 6059
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53543 = c[0]; 
double top3_53544 = ({ Value t105371 = ({ const Value t105370 = get(get(D11_53543, NM(1137), SITE(69338)), NM(2525), SITE(69339)); truthy(t105370) ? t105370 : Value(256.0); }); (num(t105371) * num(get(G.U_21, NM(152), SITE(69340)))); }); double st6_53545 = ((top3_53544 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1366), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53544 / st6_53545)) * st6_53545)), Value(st6_53545), Value(1.0), Value(1000000000.0)});
}
// live 6128
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value p_53579 = c[0]; Value S44_53580 = c[1]; Value D11_53581 = c[2]; Value v_53582 = c[3]; 
Value s2_53583 = ({ const Value t105493 = Value(toStr(get(v_53582, NM(1110), SITE(69409)))); ({ const Value t105494[] = {Value(3.0), TX(10)}; invoke(t105493, NM(1194), SITE(69410), t105494, uint32_t(2)); }); });
if (truthy(get(p_53579, NM(607), SITE(69411)))) {
(void)({ const Value t105495 = p_53579; ({ const Value t105496[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6401)}; invoke(t105495, NM(120), SITE(69412), t105496, uint32_t(5)); }); });
}
(void)({ const Value t105497 = p_53579; ({ const Value t105498[] = {get(v_53582, NM(38), SITE(69413)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53579, NM(607), SITE(69416))) ? ({ const Value t105499 = v_53582; ({ const Value t105500[] = {TX(6492), TX(6501)}; invoke(t105499, NM(190), SITE(69414), t105500, uint32_t(2)); }); }) : ({ const Value t105501 = v_53582; ({ const Value t105502[] = {TX(6502), TX(6503)}; invoke(t105501, NM(190), SITE(69415), t105502, uint32_t(2)); }); })), ({ Obj* t105503 = object(2); copyInto(t105503, G.SANS_166); t105503->put(NM(1960), Value(14.0)); Value{t105503}; })}; invoke(t105497, NM(2732), SITE(69417), t105498, uint32_t(6)); }); });
(void)({ const Value t105504 = p_53579; ({ const Value t105505[] = {(truthy(get(p_53579, NM(2335), SITE(69418))) ? TX(2) : s2_53583), Value(11.5), Value(23.5), Value(13.0), TX(6492), ({ Obj* t105506 = object(3); copyInto(t105506, G.SANS_166); t105506->put(NM(359), Value(0.42)); t105506->put(NM(1960), Value(39.0)); Value{t105506}; })}; invoke(t105504, NM(2732), SITE(69419), t105505, uint32_t(6)); }); });
(void)({ const Value t105507 = p_53579; ({ const Value t105508[] = {get(v_53582, NM(2740), SITE(69420)), Value(9.0), Value(39.0), Value(6.4), TX(6497), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t105507, NM(39), SITE(69421), t105508, uint32_t(6)); }); });
(void)({ const Value t105509 = p_53579; ({ const Value t105510[] = {Value(0.0), Value(0.0), ({ const Value t105511 = p_53579; ({ const Value t105512[] = {S44_53580, get(v_53582, NM(0), SITE(69422))}; invoke(t105511, NM(1502), SITE(69423), t105512, uint32_t(2)); }); }), TX(1389), Value(78.0), Value(3.8), TX(6504), Value(12.0)}; invoke(t105509, NM(1512), SITE(69424), t105510, uint32_t(8)); }); });
(void)({ const Value t105513 = p_53579; ({ const Value t105514[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105515 = p_53579; ({ const Value t105516[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105515, NM(312), SITE(69425), t105516, uint32_t(3)); }); })}; invoke(t105513, NM(349), SITE(69426), t105514, uint32_t(4)); }); });
return undefined;
}
// back 6400
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53693 = c[0]; Value S44_53694 = c[1]; 
(void)({ const Value t105863 = p_53693; ({ const Value t105864[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5597), TX(5883), Value(1.4)}; invoke(t105863, NM(581), SITE(69659), t105864, uint32_t(5)); }); });
(void)({ const Value t105865 = p_53693; ({ const Value t105866[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6561), TX(6562)}; invoke(t105865, NM(476), SITE(69660), t105866, uint32_t(7)); }); });
(void)({ const Value t105867[] = {Value(46.0), Value(function(w7552, "", 2, {p_53693, S44_53694, self}, 2))}; call(G.rowOf_175, undefined, t105867, uint32_t(2)); });
Value x_53695 = get(p_53693, NM(7), SITE(69661));
(void)({ const Value t105868 = TX(5497); set(x_53695, NM(289), t105868, SITE(69662)); t105868; });
(void)({ const double t105869 = 1.8; set(x_53695, NM(290), Value(t105869), SITE(69663)); t105869; });
(void)({ const Value t105870 = x_53695; invoke(t105870, NM(119), SITE(69664), nullptr, uint32_t(0)); });
double R6_53696 = ({ Value t105871 = get(S44_53694, NM(24), SITE(69665)); (num(t105871) / num(get(S44_53694, NM(130), SITE(69666)))); });
(void)({ const Value t105872 = x_53695; ({ const Value t105873[] = {({ const Value t105874 = self; ({ const Value t105875[] = {Value(R6_53696)}; invoke(t105874, NM(477), SITE(69667), t105875, uint32_t(1)); }); }), Value(20.0)}; invoke(t105872, NM(326), SITE(69668), t105873, uint32_t(2)); }); });
{ double i_53701 = 0.0;
for (; (i_53701 <= 12.0); (i_53701 = (i_53701 + 1.0))) {
{
Value f3_53702 = ({ const Value t105877[] = {Value(R6_53696), Value(1.0), Value((i_53701 / 12.0))}; call(G.mix_138, undefined, t105877, uint32_t(3)); });
(void)({ const Value t105878 = x_53695; ({ const Value t105879[] = {({ const Value t105880 = self; ({ const Value t105881[] = {f3_53702}; invoke(t105880, NM(477), SITE(69669), t105881, uint32_t(1)); }); }), Value((num(({ const Value t105882 = self; ({ const Value t105883[] = {f3_53702}; invoke(t105882, NM(790), SITE(69670), t105883, uint32_t(1)); }); })) - 3.0))}; invoke(t105878, NM(276), SITE(69671), t105879, uint32_t(2)); }); });
}
} }
(void)({ const Value t105884 = x_53695; ({ const Value t105885[] = {({ const Value t105886 = self; ({ const Value t105887[] = {Value(1.0)}; invoke(t105886, NM(477), SITE(69672), t105887, uint32_t(1)); }); }), Value(20.0)}; invoke(t105884, NM(276), SITE(69673), t105885, uint32_t(2)); }); });
(void)({ const Value t105888 = x_53695; invoke(t105888, NM(291), SITE(69674), nullptr, uint32_t(0)); });
double n3_53697 = ({ Value t105889 = get(S44_53694, NM(130), SITE(69675)); (num(t105889) / num(get(S44_53694, NM(2755), SITE(69676)))); }); Value e_53698 = ({ const Value t105890 = p_53693; ({ const Value t105891[] = {S44_53694, Value((260.0 / n3_53697)), Value(10.5)}; invoke(t105890, NM(597), SITE(69677), t105891, uint32_t(3)); }); });
{ Value i_53703 = Value(0.0);
for (; less(i_53703, Value(n3_53697), 2); (void)(i_53703 = add(i_53703, e_53698))) {
(void)({ const Value t105893 = p_53693; ({ const Value t105894[] = {Value(({ double t105896 = ({ Value t105895 = i_53703; (num(t105895) * num(get(S44_53694, NM(2755), SITE(69678)))); }); (t105896 / num(get(S44_53694, NM(2735), SITE(69679)))); })), ({ const Value t105897[] = {({ const Value t105898 = self; ({ const Value t105899[] = {Value((num(i_53703) / n3_53697))}; invoke(t105898, NM(477), SITE(69680), t105899, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t105897, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t105901 = ({ Value t105900 = i_53703; (num(t105900) * num(get(S44_53694, NM(2755), SITE(69681)))); }); less(Value(t105901), get(S44_53694, NM(24), SITE(69682)), 3); }) ? TX(6563) : TX(6564)), ({ Obj* t105902 = object(2); copyInto(t105902, G.SQUARE_169); t105902->put(NM(174), Value(0.12)); Value{t105902}; })}; invoke(t105893, NM(2732), SITE(69683), t105894, uint32_t(6)); }); });
} }
(void)({ const Value t105903 = p_53693; ({ const Value t105904[] = {add(add(TX(5534), get(S44_53694, NM(2735), SITE(69684))), TX(2828)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6565)}; invoke(t105903, NM(440), SITE(69685), t105904, uint32_t(5)); }); });
(void)({ const Value t105905 = p_53693; ({ const Value t105906[] = {TX(5491), Value(116.0), Value(48.0), Value(7.4), TX(6565), made(SHAPE(1309), {Value(6.0), Value(26.0)})}; invoke(t105905, NM(440), SITE(69686), t105906, uint32_t(6)); }); });
(void)({ const Value t105907 = p_53693; ({ const Value t105908[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t105907, NM(476), SITE(69687), t105908, uint32_t(8)); }); });
(void)({ const Value t105909 = p_53693; ({ const Value t105910[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t105909, NM(476), SITE(69688), t105910, uint32_t(8)); }); });
return undefined;
}
// Y 6666
Value w7590(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53831 = c[0]; Value r4_53832 = c[1]; Value now4_53833 = c[2]; 
double a2_53834 = (({ double t106270 = (num(r4_53832) - num(now4_53833)); (t106270 / num(get(S44_53831, NM(2755), SITE(69934)))); }) * 0.56);
return listed({Value(a2_53834), Value(((-78.0) * std::sin(num(({ const Value t106271[] = {Value(a2_53834), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106271, uint32_t(3)); })))))});
}
// function 8087
Value w7748(const Call& c) { (void)c;     Value c2_54572 = c[0]; 
return ({ const bool t107939 = (equal(get(c2_54572, NM(152), SITE(71537)), TX(6760)) || equal(get(c2_54572, NM(152), SITE(71538)), TX(6761))); t107939 ? Value(t107939) : get(c2_54572, NM(2757), SITE(71539)); });
}
// rod 10755
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55877 = c[0]; Value w_55878 = c[1]; Value h4_55879 = c[2]; 
(void)({ const Value t110818 = P15_55877; ({ const Value t110819[] = {({ const Value t110820[] = {Value((-9.0)), Value((-9.0)), add(w_55878, Value(9.0)), add(h4_55879, Value(9.0))}; call(G.bx_400, undefined, t110820, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t110818, NM(116), SITE(73830), t110819, uint32_t(2)); }); });
return undefined;
}
// function 11357
Value w8083(const Call& c) { (void)c;     Value q2_56167 = c[0]; 
return ({ const Value t111338 = q2_56167; ({ const Value t111339[] = {TX(1)}; invoke(t111338, NM(17), SITE(73968), t111339, uint32_t(1)); }); });
}
// over 11729
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56238 = c[0]; 
(void)({ const Value t111552 = P15_56238; ({ const Value t111553[] = {({ const Value t111554[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111554, uint32_t(5)); }), TX(119)}; invoke(t111552, NM(129), SITE(74042), t111553, uint32_t(2)); }); });
return undefined;
}
// nose 15535
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56944 = c[0]; 
(void)({ const Value t115749 = P15_56944; ({ const Value t115750[] = {({ const Value t115751[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115751, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115749, NM(116), SITE(75383), t115750, uint32_t(3)); }); });
(void)f96(P15_56944, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_56944, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t115752 = P15_56944; ({ const Value t115753[] = {({ const Value t115754[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t115754, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115752, NM(117), SITE(75384), t115753, uint32_t(4)); }); });
(void)({ const Value t115755 = P15_56944; ({ const Value t115756[] = {({ const Value t115757[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t115757, uint32_t(5)); }), TX(119)}; invoke(t115755, NM(116), SITE(75385), t115756, uint32_t(2)); }); });
(void)({ const Value t115758[] = {P15_56944, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7234, undefined, t115758, uint32_t(6)); });
return undefined;
}
// q2 17662
Value f8505(double r4_57427, double w_57428, double c2_57423, double t_57424) { Globals& G = *now_; 
return glue({({ const Value t119449[] = {Value(((c2_57423 * r4_57427) - (t_57424 * w_57428)))}; call(G.n2_574, undefined, t119449, uint32_t(1)); }), TX(1), ({ const Value t119450[] = {Value(((t_57424 * r4_57427) + (c2_57423 * w_57428)))}; call(G.n2_574, undefined, t119450, uint32_t(1)); }), TX(253)});
}
// vent6 18305
Value f8523(double x_57608, double y_57609, double r4_57610, Value P15_57599) { Globals& G = *now_; 
(void)({ const Value t120781 = P15_57599; ({ const Value t120782[] = {({ const Value t120783[] = {Value(x_57608), Value(y_57609), Value((r4_57610 + 1.2))}; call(G.ring_579, undefined, t120783, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t120781, NM(116), SITE(77090), t120782, uint32_t(2)); }); });
(void)({ const Value t120784 = P15_57599; ({ const Value t120785[] = {({ const Value t120786[] = {Value(x_57608), Value(y_57609), Value((r4_57610 + 0.9))}; call(G.ring_579, undefined, t120786, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t120784, NM(117), SITE(77091), t120785, uint32_t(4)); }); });
(void)({ const Value t120787 = P15_57599; ({ const Value t120788[] = {({ const Value t120789[] = {Value(x_57608), Value(y_57609), Value((r4_57610 + 0.1))}; call(G.ring_579, undefined, t120789, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t120787, NM(116), SITE(77092), t120788, uint32_t(2)); }); });
(void)({ const Value t120790 = P15_57599; ({ const Value t120791[] = {({ const Value t120792[] = {Value(x_57608), Value(y_57609), Value((r4_57610 - 0.7))}; call(G.ring_579, undefined, t120792, uint32_t(3)); }), TX(152)}; invoke(t120790, NM(116), SITE(77093), t120791, uint32_t(2)); }); });
(void)({ const Value t120793 = P15_57599; ({ const Value t120794[] = {({ const Value t120795[] = {Value(x_57608), Value(y_57609), Value((r4_57610 - 1.4))}; call(G.ring_579, undefined, t120795, uint32_t(3)); }), TX(70)}; invoke(t120793, NM(116), SITE(77094), t120794, uint32_t(2)); }); });
{ double q2_57611 = 0.0;
for (; (q2_57611 < 5.0); (q2_57611 = (q2_57611 + 1.0))) {
{
double a2_57612 = (((q2_57611 * M_PI) * 0.4) + 0.3);
(void)({ const Value t120797 = P15_57599; ({ const Value t120798[] = {glue({TX(89), Value(x_57608), TX(1), Value(y_57609), TX(69), Value((x_57608 + (std::cos(a2_57612) * (r4_57610 - 1.6)))), TX(1), Value((y_57609 + (std::sin(a2_57612) * (r4_57610 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t120797, NM(117), SITE(77095), t120798, uint32_t(4)); }); });
}
} }
return undefined;
}
// lineTo 18514
Value w8532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57639 = c[0]; Value y_57640 = c[1]; 
if (!truthy(get(self, NM(806), SITE(77146)))) {
return ({ const Value t120909 = self; ({ const Value t120910[] = {x_57639, y_57640}; invoke(t120909, NM(326), SITE(77147), t120910, uint32_t(2)); }); });
}
const Value t120911 = listOf(get(self, NM(81), SITE(77148))); Value a2_57641 = element(t120911, 0.0); Value b_57642 = element(t120911, 1.0); double n3_57643 = Jmax(1.0, std::ceil((({ double t120912 = (num(x_57639) - num(a2_57641)); Jhypot(t120912, (num(y_57640) - num(b_57642))); }) / 3.0)));
{ double e_57644 = 1.0;
for (; (e_57644 <= n3_57643); (e_57644 = (e_57644 + 1.0))) {
(void)({ const Value t120914 = get(self, NM(806), SITE(77149)); ({ const Value t120915[] = {listed({add(a2_57641, Value((({ double t120916 = (num(x_57639) - num(a2_57641)); (t120916 * e_57644); }) / n3_57643))), add(b_57642, Value((({ double t120917 = (num(y_57640) - num(b_57642)); (t120917 * e_57644); }) / n3_57643)))})}; invoke(t120914, NM(2), SITE(77150), t120915, uint32_t(1)); }); });
} }
return undefined;
}
// function 19843
Value w8582(const Call& c) { (void)c;   const double n3_57816 = num(c.fn->held_()[0]);  Value q2_57818 = c[0]; 
return ({ Value t121228 = ({ const Value t121226 = get(q2_57818, NM(268), SITE(77353)); ({ const Value t121227[] = {Value(function(w8583, "", 1, {Value(n3_57816)}, 2))}; invoke(t121226, NM(16), SITE(77354), t121227, uint32_t(1)); }); }); Value t121229 = get(q2_57818, NM(269), SITE(77355)); f191(t121228, 1.0, 0.0, 0.0, t121229, get(q2_57818, NM(302), SITE(77356))); });
}
// function 20035
Value w8610(const Call& c) { (void)c;     Value v_57884 = c[0]; 
return f191(v_57884, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// front 26954
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58491 = c[0]; 
Value b_58492 = ({ const Value t125147[] = {G.E15_775}; call(G.half_737, undefined, t125147, uint32_t(1)); });
(void)({ const Value t125148 = P15_58491; ({ const Value t125149[] = {b_58492}; invoke(t125148, NM(116), SITE(78763), t125149, uint32_t(1)); }); });
(void)({ const Value t125150 = P15_58491; ({ const Value t125151[] = {b_58492, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125150, NM(127), SITE(78764), t125151, uint32_t(4)); }); });
(void)({ const Value t125152 = P15_58491; ({ const Value t125153[] = {b_58492, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125152, NM(131), SITE(78765), t125153, uint32_t(4)); }); });
(void)({ const Value t125154 = P15_58491; ({ const Value t125155[] = {b_58492, Value(0.9), TX(123), Value(0.75)}; invoke(t125154, NM(117), SITE(78766), t125155, uint32_t(4)); }); });
(void)({ const Value t125156 = P15_58491; ({ const Value t125157[] = {({ const Value t125158[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125158, uint32_t(4)); }), TX(116)}; invoke(t125156, NM(129), SITE(78767), t125157, uint32_t(2)); }); });
(void)({ const Value t125159[] = {P15_58491, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125159, uint32_t(5)); });
(void)({ const Value t125160 = P15_58491; ({ const Value t125161[] = {({ const Value t125162[] = {TX(8783)}; call(G.shut_739, undefined, t125162, uint32_t(1)); }), TX(116)}; invoke(t125160, NM(129), SITE(78768), t125161, uint32_t(2)); }); });
(void)({ const Value t125163[] = {P15_58491, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125163, uint32_t(5)); });
(void)({ const Value t125164 = P15_58491; ({ const Value t125165[] = {TX(8784), Value(0.7), TX(70), Value(0.6)}; invoke(t125164, NM(128), SITE(78769), t125165, uint32_t(4)); }); });
{ double y_58501 = 111.0;
for (; (y_58501 < 270.0); (void)(y_58501 = (y_58501 + 25.6))) {
(void)({ const Value t125167 = P15_58491; ({ const Value t125168[] = {glue({TX(8785), ({ const Value t125169[] = {Value(y_58501)}; call(G.R_733, undefined, t125169, uint32_t(1)); }), TX(8786)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125167, NM(128), SITE(78770), t125168, uint32_t(4)); }); });
} }
(void)({ const Value t125170 = P15_58491; ({ const Value t125171[] = {({ const Value t125172[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125172, uint32_t(5)); }), TX(128)}; invoke(t125170, NM(129), SITE(78771), t125171, uint32_t(2)); }); });
(void)({ const Value t125173 = P15_58491; ({ const Value t125174[] = {({ const Value t125175[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125175, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125173, NM(135), SITE(78772), t125174, uint32_t(4)); }); });
(void)({ const Value t125176 = P15_58491; ({ const Value t125177[] = {({ const Value t125178[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125178, uint32_t(4)); }), TX(70)}; invoke(t125176, NM(116), SITE(78773), t125177, uint32_t(2)); }); });
(void)({ const Value t125179 = P15_58491; ({ const Value t125180[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125179, NM(150), SITE(78774), t125180, uint32_t(3)); }); });
Value c2_58493 = ({ const Value t125181[] = {TX(8787)}; call(G.half_737, undefined, t125181, uint32_t(1)); });
(void)({ const Value t125182 = P15_58491; ({ const Value t125183[] = {c2_58493}; invoke(t125182, NM(116), SITE(78775), t125183, uint32_t(1)); }); });
(void)({ const Value t125184 = P15_58491; ({ const Value t125185[] = {c2_58493, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125184, NM(127), SITE(78776), t125185, uint32_t(4)); }); });
(void)({ const Value t125186 = P15_58491; ({ const Value t125187[] = {c2_58493, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125186, NM(131), SITE(78777), t125187, uint32_t(4)); }); });
(void)({ const Value t125188 = P15_58491; ({ const Value t125189[] = {c2_58493, Value(0.8), TX(123), Value(0.75)}; invoke(t125188, NM(117), SITE(78778), t125189, uint32_t(4)); }); });
(void)({ const Value t125190 = P15_58491; ({ const Value t125191[] = {({ const Value t125192[] = {TX(8788)}; call(G.shut_739, undefined, t125192, uint32_t(1)); }), TX(70)}; invoke(t125190, NM(129), SITE(78779), t125191, uint32_t(2)); }); });
(void)({ const Value t125193 = P15_58491; ({ const Value t125194[] = {({ const Value t125195[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125195, uint32_t(4)); }), TX(70)}; invoke(t125193, NM(116), SITE(78780), t125194, uint32_t(2)); }); });
(void)({ const Value t125196 = P15_58491; ({ const Value t125197[] = {TX(8789), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125196, NM(117), SITE(78781), t125197, uint32_t(4)); }); });
(void)({ const Value t125198 = P15_58491; ({ const Value t125199[] = {({ const Value t125200[] = {TX(8790)}; call(G.shut_739, undefined, t125200, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125198, NM(135), SITE(78782), t125199, uint32_t(4)); }); });
for (Walk t125201(listed({Value((-60.0)), Value(14.0)})); t125201.next();) { Value x_58502 = t125201.now();
(void)({ const Value t125202 = P15_58491; ({ const Value t125203[] = {glue({TX(89), x_58502, TX(8791), add(x_58502, Value(34.0)), TX(8792)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125202, NM(117), SITE(78783), t125203, uint32_t(4)); }); });
}
Value v_58494 = ({ const Value t125204[] = {TX(8793)}; call(G.half_737, undefined, t125204, uint32_t(1)); });
(void)({ const Value t125205 = P15_58491; ({ const Value t125206[] = {v_58494, TX(116)}; invoke(t125205, NM(116), SITE(78784), t125206, uint32_t(2)); }); });
(void)({ const Value t125207 = P15_58491; ({ const Value t125208[] = {v_58494, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125207, NM(127), SITE(78785), t125208, uint32_t(4)); }); });
(void)({ const Value t125209 = P15_58491; ({ const Value t125210[] = {v_58494, Value(0.6), TX(70), Value(0.6)}; invoke(t125209, NM(117), SITE(78786), t125210, uint32_t(4)); }); });
for (Walk t125211(listed({Value(0.0), Value(30.0), Value(60.0)})); t125211.next();) { Value x_58503 = t125211.now();
{
Value q2_58504 = ({ const Value t125212[] = {x_58503, Value((276.4 - (num(x_58503) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125212, uint32_t(4)); });
(void)({ const Value t125213 = P15_58491; const Value t125214 = element(t125213, (truthy(x_58503) ? TX(74) : TX(250))); ({ const Value t125215[] = {q2_58504, (truthy(({ const Value t125216[] = {P15_58491}; call(G.LIT2_752, undefined, t125216, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125214, t125213, t125215, uint32_t(2)); }); });
(void)({ const Value t125217 = P15_58491; const Value t125218 = element(t125217, (truthy(x_58503) ? TX(7381) : TX(2562))); ({ const Value t125219[] = {q2_58504, Value(0.5), TX(70), Value(0.6)}; call(t125218, t125217, t125219, uint32_t(4)); }); });
}
}
(void)({ const Value t125220 = P15_58491; ({ const Value t125221[] = {({ const Value t125222[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125222, uint32_t(3)); }), TX(116)}; invoke(t125220, NM(129), SITE(78787), t125221, uint32_t(2)); }); });
(void)({ const Value t125223 = P15_58491; ({ const Value t125224[] = {({ const Value t125225[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125225, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125223, NM(135), SITE(78788), t125224, uint32_t(4)); }); });
(void)({ const Value t125226 = P15_58491; ({ const Value t125227[] = {({ const Value t125228[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125228, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125226, NM(129), SITE(78789), t125227, uint32_t(2)); }); });
(void)({ const Value t125229 = P15_58491; ({ const Value t125230[] = {({ const Value t125231[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125231, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125229, NM(128), SITE(78790), t125230, uint32_t(4)); }); });
(void)({ const Value t125232 = P15_58491; ({ const Value t125233[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125232, NM(128), SITE(78791), t125233, uint32_t(4)); }); });
(void)({ const Value t125234 = P15_58491; ({ const Value t125235[] = {TX(8795), Value(1.8), TX(116), Value(1.0)}; invoke(t125234, NM(128), SITE(78792), t125235, uint32_t(4)); }); });
(void)({ const Value t125236 = P15_58491; ({ const Value t125237[] = {({ const Value t125238[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125238, uint32_t(5)); }), TX(116)}; invoke(t125236, NM(129), SITE(78793), t125237, uint32_t(2)); }); });
(void)({ const Value t125239[] = {P15_58491, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125239, uint32_t(5)); });
(void)({ const Value t125240 = P15_58491; ({ const Value t125241[] = {({ const Value t125242[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125242, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125240, NM(128), SITE(78794), t125241, uint32_t(4)); }); });
(void)({ const Value t125243 = P15_58491; ({ const Value t125244[] = {({ const Value t125245[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125245, uint32_t(5)); }), TX(116)}; invoke(t125243, NM(129), SITE(78795), t125244, uint32_t(2)); }); });
(void)({ const Value t125246[] = {P15_58491, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125246, uint32_t(5)); });
(void)({ const Value t125247 = P15_58491; ({ const Value t125248[] = {({ const Value t125249[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125249, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125247, NM(129), SITE(78796), t125248, uint32_t(2)); }); });
{ double y_58505 = 176.0;
for (; (y_58505 < 190.0); (void)(y_58505 = (y_58505 + 2.6))) {
(void)({ const Value t125251 = P15_58491; ({ const Value t125252[] = {glue({TX(8796), ({ const Value t125253[] = {Value(y_58505)}; call(G.R_733, undefined, t125253, uint32_t(1)); }), TX(8797)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125251, NM(128), SITE(78797), t125252, uint32_t(4)); }); });
} }
(void)({ const Value t125254 = P15_58491; ({ const Value t125255[] = {({ const Value t125256[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125256, uint32_t(5)); }), TX(128)}; invoke(t125254, NM(129), SITE(78798), t125255, uint32_t(2)); }); });
(void)({ const Value t125257 = P15_58491; ({ const Value t125258[] = {({ const Value t125259[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125259, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125257, NM(135), SITE(78799), t125258, uint32_t(4)); }); });
for (Walk t125260(listed({Value(118.0), Value(141.0), Value(174.0)})); t125260.next();) { Value y_58506 = t125260.now();
(void)({ const Value t125261 = P15_58491; ({ const Value t125262[] = {glue({TX(8798), y_58506, TX(8799)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125261, NM(128), SITE(78800), t125262, uint32_t(4)); }); });
}
Value h4_58495 = ({ const Value t125263[] = {TX(8800)}; call(G.half_737, undefined, t125263, uint32_t(1)); });
(void)({ const Value t125264 = P15_58491; ({ const Value t125265[] = {h4_58495}; invoke(t125264, NM(116), SITE(78801), t125265, uint32_t(1)); }); });
(void)({ const Value t125266 = P15_58491; ({ const Value t125267[] = {h4_58495, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125266, NM(127), SITE(78802), t125267, uint32_t(4)); }); });
(void)({ const Value t125268 = P15_58491; ({ const Value t125269[] = {h4_58495, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1971), Value(0.1)}), listed({Value(0.88), TX(1971), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t125268, NM(131), SITE(78803), t125269, uint32_t(4)); }); });
(void)({ const Value t125270 = P15_58491; ({ const Value t125271[] = {h4_58495, Value(0.7), TX(123), Value(0.75)}; invoke(t125270, NM(117), SITE(78804), t125271, uint32_t(4)); }); });
Value w_58496 = ({ const Value t125272[] = {TX(8801)}; call(G.shut_739, undefined, t125272, uint32_t(1)); });
(void)({ const Value t125273 = P15_58491; ({ const Value t125274[] = {w_58496}; invoke(t125273, NM(129), SITE(78805), t125274, uint32_t(1)); }); });
(void)({ const Value t125275 = P15_58491; ({ const Value t125276[] = {w_58496, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125275, NM(135), SITE(78806), t125276, uint32_t(4)); }); });
(void)({ const Value t125277 = P15_58491; ({ const Value t125278[] = {w_58496, Value(0.7), TX(123), Value(0.75)}; invoke(t125277, NM(128), SITE(78807), t125278, uint32_t(4)); }); });
Value g_58497 = ({ const Value t125279[] = {TX(8802)}; call(G.half_737, undefined, t125279, uint32_t(1)); });
(void)({ const Value t125280 = P15_58491; ({ const Value t125281[] = {g_58497, TX(116)}; invoke(t125280, NM(116), SITE(78808), t125281, uint32_t(2)); }); });
(void)({ const Value t125282 = P15_58491; ({ const Value t125283[] = {g_58497, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125282, NM(131), SITE(78809), t125283, uint32_t(4)); }); });
(void)({ const Value t125284 = P15_58491; ({ const Value t125285[] = {g_58497, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125284, NM(127), SITE(78810), t125285, uint32_t(4)); }); });
(void)({ const Value t125286 = P15_58491; ({ const Value t125287[] = {g_58497, Value(0.7), TX(70), Value(0.6)}; invoke(t125286, NM(117), SITE(78811), t125287, uint32_t(4)); }); });
Value n3_58498 = ({ const Value t125288[] = {TX(8803)}; call(G.half_737, undefined, t125288, uint32_t(1)); });
(void)({ const Value t125289 = P15_58491; ({ const Value t125290[] = {n3_58498, TX(70)}; invoke(t125289, NM(116), SITE(78812), t125290, uint32_t(2)); }); });
(void)({ const Value t125291 = P15_58491; ({ const Value t125292[] = {n3_58498, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125291, NM(127), SITE(78813), t125292, uint32_t(4)); }); });
{ double y_58507 = 88.0;
for (; (y_58507 < 186.0); (void)(y_58507 = (y_58507 + 1.9))) {
(void)({ const Value t125294 = P15_58491; ({ const Value t125295[] = {glue({TX(8804), ({ const Value t125296[] = {Value(y_58507)}; call(G.R_733, undefined, t125296, uint32_t(1)); }), TX(8805)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125294, NM(117), SITE(78814), t125295, uint32_t(4)); }); });
} }
{ double x_58508 = 1.9;
for (; (x_58508 < 49.0); (void)(x_58508 = (x_58508 + 1.9))) {
(void)({ const Value t125298 = P15_58491; ({ const Value t125299[] = {glue({TX(89), ({ const Value t125300[] = {Value(x_58508)}; call(G.R_733, undefined, t125300, uint32_t(1)); }), TX(8806), Value(((x_58508 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125298, NM(128), SITE(78815), t125299, uint32_t(4)); }); });
} }
for (Walk t125301(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125301.next();) { Value x_58509 = t125301.now();
{
(void)({ const Value t125302 = P15_58491; ({ const Value t125303[] = {glue({TX(89), x_58509, TX(8807)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125302, NM(128), SITE(78816), t125303, uint32_t(4)); }); });
(void)({ const Value t125304 = P15_58491; ({ const Value t125305[] = {glue({TX(89), x_58509, TX(8807)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125304, NM(128), SITE(78817), t125305, uint32_t(4)); }); });
(void)({ const Value t125306 = P15_58491; ({ const Value t125307[] = {glue({TX(89), Value((num(x_58509) - 0.3)), TX(8807)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125306, NM(128), SITE(78818), t125307, uint32_t(4)); }); });
}
}
(void)({ const Value t125308 = P15_58491; ({ const Value t125309[] = {n3_58498, Value(0.5), TX(70), Value(0.8)}; invoke(t125308, NM(117), SITE(78819), t125309, uint32_t(4)); }); });
(void)({ const Value t125310 = P15_58491; ({ const Value t125311[] = {({ const Value t125312[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125312, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125310, NM(116), SITE(78820), t125311, uint32_t(2)); }); });
(void)({ const Value t125313 = P15_58491; ({ const Value t125314[] = {({ const Value t125315[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125315, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125313, NM(117), SITE(78821), t125314, uint32_t(4)); }); });
Value o_58499 = ({ const Value t125316[] = {TX(8808)}; call(G.shut_739, undefined, t125316, uint32_t(1)); });
(void)({ const Value t125317 = P15_58491; ({ const Value t125318[] = {o_58499, TX(116)}; invoke(t125317, NM(129), SITE(78822), t125318, uint32_t(2)); }); });
(void)({ const Value t125319 = P15_58491; ({ const Value t125320[] = {o_58499, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125319, NM(135), SITE(78823), t125320, uint32_t(4)); }); });
(void)({ const Value t125321 = P15_58491; ({ const Value t125322[] = {o_58499, Value(0.6), TX(70), Value(0.6)}; invoke(t125321, NM(128), SITE(78824), t125322, uint32_t(4)); }); });
(void)({ const Value t125323 = P15_58491; ({ const Value t125324[] = {({ const Value t125325[] = {TX(8809)}; call(G.shut_739, undefined, t125325, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125323, NM(129), SITE(78825), t125324, uint32_t(2)); }); });
(void)({ const Value t125326 = P15_58491; ({ const Value t125327[] = {TX(7020), ({ const Value t125328[] = {TX(8810)}; call(G.shut_739, undefined, t125328, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125326, NM(133), SITE(78826), t125327, uint32_t(3)); }); });
(void)({ const Value t125329 = P15_58491; ({ const Value t125330[] = {TX(117), ({ const Value t125331[] = {TX(8811)}; call(G.shut_739, undefined, t125331, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125329, NM(133), SITE(78827), t125330, uint32_t(3)); }); });
(void)({ const Value t125332 = P15_58491; ({ const Value t125333[] = {TX(143), ({ const Value t125334[] = {TX(8812)}; call(G.shut_739, undefined, t125334, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125332, NM(133), SITE(78828), t125333, uint32_t(3)); }); });
(void)({ const Value t125335 = P15_58491; ({ const Value t125336[] = {({ const Value t125337[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125337, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125335, NM(128), SITE(78829), t125336, uint32_t(4)); }); });
(void)({ const Value t125338 = P15_58491; ({ const Value t125339[] = {({ const Value t125340[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125340, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125338, NM(128), SITE(78830), t125339, uint32_t(4)); }); });
(void)({ const Value t125341 = P15_58491; ({ const Value t125342[] = {({ const Value t125343[] = {TX(8813)}; call(G.shut_739, undefined, t125343, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125341, NM(135), SITE(78831), t125342, uint32_t(4)); }); });
Value u_58500 = ({ const Value t125344[] = {TX(8814)}; call(G.half_737, undefined, t125344, uint32_t(1)); });
(void)({ const Value t125345 = P15_58491; ({ const Value t125346[] = {u_58500, TX(116)}; invoke(t125345, NM(116), SITE(78832), t125346, uint32_t(2)); }); });
(void)({ const Value t125347 = P15_58491; ({ const Value t125348[] = {u_58500, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125347, NM(127), SITE(78833), t125348, uint32_t(4)); }); });
(void)({ const Value t125349 = P15_58491; ({ const Value t125350[] = {u_58500, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125349, NM(131), SITE(78834), t125350, uint32_t(4)); }); });
(void)({ const Value t125351 = P15_58491; ({ const Value t125352[] = {u_58500, Value(0.7), TX(70), Value(0.65)}; invoke(t125351, NM(117), SITE(78835), t125352, uint32_t(4)); }); });
(void)({ const Value t125353 = P15_58491; ({ const Value t125354[] = {({ const Value t125355[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125355, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125353, NM(129), SITE(78836), t125354, uint32_t(2)); }); });
(void)({ const Value t125356 = P15_58491; ({ const Value t125357[] = {({ const Value t125358[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125358, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125356, NM(128), SITE(78837), t125357, uint32_t(4)); }); });
for (Walk t125359(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125359.next();) { const Value t125360 = listOf(t125359.now()); Value x_58510 = element(t125360, 0.0); Value y_58511 = element(t125360, 1.0);
(void)({ const Value t125361 = P15_58491; ({ const Value t125362[] = {({ const Value t125363[] = {x_58510, y_58511, Value(1.0)}; call(G.ov4_741, undefined, t125363, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125361, NM(129), SITE(78838), t125362, uint32_t(2)); }); });
}
(void)({ const Value t125364 = P15_58491; ({ const Value t125365[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125364, NM(136), SITE(78839), t125365, uint32_t(4)); }); });
return undefined;
}
// function 27534
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value t_58679 = c[0]; 
Value w_58680 = ({ const Value t126049 = ({ const Value t126048 = t_58679; invoke(t126048, NM(328), SITE(79112), nullptr, uint32_t(0)); }); ({ const Value t126050[] = {regex(TX(8893), "")}; invoke(t126049, NM(20), SITE(79113), t126050, uint32_t(1)); }); }); bool one11_58681 = equal(element(w_58680, 0.0), TX(2593));
if (one11_58681) {
(void)({ const Value t126051 = w_58680; invoke(t126051, NM(224), SITE(79114), nullptr, uint32_t(0)); });
}
if (equal(element(w_58680, 0.0), TX(273))) {
return made(SHAPE(1465), {({ const Value t126052[] = {element(w_58680, 1.0)}; call(G.three_798, undefined, t126052, uint32_t(1)); }), ({ const Value t126053[] = {element(w_58680, 2.0)}; call(G.three_798, undefined, t126053, uint32_t(1)); }), element(w_58680, 3.0)});
}
if (equal(element(w_58680, 0.0), TX(1781))) {
return made(SHAPE(1466), {({ const Value t126054[] = {element(w_58680, 1.0)}; call(G.three_798, undefined, t126054, uint32_t(1)); }), ({ const Value t126055[] = {element(w_58680, 2.0)}; call(G.three_798, undefined, t126055, uint32_t(1)); }), Value(num(element(w_58680, 3.0))), element(w_58680, 4.0)});
}
return made(SHAPE(1467), {Value(one11_58681), (equal(element(w_58680, 0.0), TX(4715)) ? TX(8894) : element(w_58680, 0.0)), Value(num(element(w_58680, 1.0))), ({ const Value t126058 = ({ const Value t126056 = w_58680; ({ const Value t126057[] = {Value(2.0)}; invoke(t126056, NM(74), SITE(79115), t126057, uint32_t(1)); }); }); ({ const Value t126059[] = {G.three_798}; invoke(t126058, NM(16), SITE(79116), t126059, uint32_t(1)); }); })});
}
// front 32778
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60004 = c[0]; 
Value D11_60005 = ({ const Value t134303[] = {G.F42_886}; call(G.sym_803, undefined, t134303, uint32_t(1)); });
(void)({ const Value t134304 = P15_60004; ({ const Value t134305[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134304, NM(150), SITE(82331), t134305, uint32_t(3)); }); });
(void)({ const Value t134306 = P15_60004; ({ const Value t134307[] = {TX(10551), TX(120)}; invoke(t134306, NM(129), SITE(82332), t134307, uint32_t(2)); }); });
(void)({ const Value t134308 = P15_60004; ({ const Value t134309[] = {TX(10551), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134308, NM(135), SITE(82333), t134309, uint32_t(4)); }); });
(void)({ const Value t134310[] = {P15_60004, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134310, uint32_t(4)); });
(void)({ const Value t134311 = P15_60004; ({ const Value t134312[] = {D11_60005}; invoke(t134311, NM(116), SITE(82334), t134312, uint32_t(1)); }); });
(void)({ const Value t134313[] = {P15_60004, D11_60005, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134313, uint32_t(5)); });
Value W9_60006 = TX(10552);
(void)({ const Value t134314[] = {P15_60004, W9_60006, TX(10553), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134314, uint32_t(5)); });
(void)({ const Value t134315 = P15_60004; ({ const Value t134316[] = {W9_60006, Value(0.5), TX(119), Value(0.9)}; invoke(t134315, NM(117), SITE(82335), t134316, uint32_t(4)); }); });
Value R6_60007 = TX(10554);
(void)({ const Value t134317 = P15_60004; ({ const Value t134318[] = {R6_60007}; invoke(t134317, NM(116), SITE(82336), t134318, uint32_t(1)); }); });
(void)({ const Value t134319 = P15_60004; ({ const Value t134320[] = {R6_60007, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134319, NM(127), SITE(82337), t134320, uint32_t(4)); }); });
(void)({ const Value t134321 = P15_60004; ({ const Value t134322[] = {TX(10555), TX(70)}; invoke(t134321, NM(116), SITE(82338), t134322, uint32_t(2)); }); });
(void)({ const Value t134323 = P15_60004; ({ const Value t134324[] = {R6_60007, Value(0.4), TX(123), Value(0.6)}; invoke(t134323, NM(117), SITE(82339), t134324, uint32_t(4)); }); });
(void)({ const Value t134325 = P15_60004; ({ const Value t134326[] = {TX(10556), Value(1.5), TX(70), Value(1.0)}; invoke(t134325, NM(117), SITE(82340), t134326, uint32_t(4)); }); });
(void)({ const Value t134327 = P15_60004; ({ const Value t134328[] = {TX(10557), Value(0.5), TX(129), Value(0.7)}; invoke(t134327, NM(117), SITE(82341), t134328, uint32_t(4)); }); });
(void)({ const Value t134329 = P15_60004; ({ const Value t134330[] = {({ const Value t134331[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134331, uint32_t(3)); }), TX(70)}; invoke(t134329, NM(116), SITE(82342), t134330, uint32_t(2)); }); });
(void)({ const Value t134332 = P15_60004; ({ const Value t134333[] = {TX(10558), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134332, NM(135), SITE(82343), t134333, uint32_t(4)); }); });
(void)({ const Value t134334 = P15_60004; ({ const Value t134335[] = {TX(10559), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134334, NM(135), SITE(82344), t134335, uint32_t(4)); }); });
Value N8_60008 = TX(10560);
(void)({ const Value t134336 = P15_60004; ({ const Value t134337[] = {N8_60008, Value(0.55), TX(123), Value(0.8)}; invoke(t134336, NM(117), SITE(82345), t134337, uint32_t(4)); }); });
(void)({ const Value t134338 = P15_60004; ({ const Value t134339[] = {add(N8_60008, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134338, NM(127), SITE(82346), t134339, uint32_t(4)); }); });
Value H7_60009 = TX(10561);
(void)({ const Value t134340 = P15_60004; ({ const Value t134341[] = {H7_60009, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t134340, NM(127), SITE(82347), t134341, uint32_t(4)); }); });
(void)({ const Value t134342 = P15_60004; ({ const Value t134343[] = {TX(10562), TX(70), Value(0.9)}; invoke(t134342, NM(116), SITE(82348), t134343, uint32_t(3)); }); });
(void)({ const Value t134344 = P15_60004; ({ const Value t134345[] = {H7_60009, Value(0.4), TX(123), Value(0.65)}; invoke(t134344, NM(117), SITE(82349), t134345, uint32_t(4)); }); });
Value L5_60010 = TX(10563);
(void)({ const Value t134346 = P15_60004; ({ const Value t134347[] = {L5_60010, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134346, NM(129), SITE(82350), t134347, uint32_t(2)); }); });
(void)({ const Value t134348 = P15_60004; ({ const Value t134349[] = {L5_60010, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134348, NM(135), SITE(82351), t134349, uint32_t(4)); }); });
for (Walk t134350(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134350.next();) { const Value t134351 = listOf(t134350.now()); Value x_60013 = element(t134351, 0.0); Value y_60014 = element(t134351, 1.0); Value r4_60015 = element(t134351, 2.0); Value k_60016 = element(t134351, 3.0);
{
(void)({ const Value t134352 = P15_60004; ({ const Value t134353[] = {({ const Value t134354[] = {x_60013, y_60014, add(r4_60015, Value(0.7))}; call(G.ell_805, undefined, t134354, uint32_t(3)); }), TX(70)}; invoke(t134352, NM(129), SITE(82352), t134353, uint32_t(2)); }); });
(void)({ const Value t134355 = P15_60004; ({ const Value t134356[] = {({ const Value t134357[] = {x_60013, y_60014, r4_60015}; call(G.ell_805, undefined, t134357, uint32_t(3)); }), TX(116)}; invoke(t134355, NM(129), SITE(82353), t134356, uint32_t(2)); }); });
(void)({ const Value t134358 = P15_60004; ({ const Value t134359[] = {k_60016, ({ const Value t134360[] = {x_60013, y_60014, Value((num(r4_60015) - 1.0))}; call(G.ell_805, undefined, t134360, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134358, NM(133), SITE(82354), t134359, uint32_t(3)); }); });
{ double i_60017 = (-4.0);
for (; (i_60017 < 5.0); (void)(i_60017 = (i_60017 + 1.6))) {
(void)({ const Value t134362 = P15_60004; ({ const Value t134363[] = {glue({TX(89), add(x_60013, Value(i_60017)), TX(1), Value((num(y_60014) - std::sqrt((33.0 - ({ double t134364 = i_60017; (t134364 * i_60017); }))))), TX(69), add(x_60013, Value(i_60017)), TX(1), add(y_60014, Value(std::sqrt((33.0 - ({ double t134365 = i_60017; (t134365 * i_60017); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134362, NM(128), SITE(82355), t134363, uint32_t(4)); }); });
} }
(void)({ const Value t134366 = P15_60004; ({ const Value t134367[] = {({ const Value t134368[] = {x_60013, y_60014, Value(1.9)}; call(G.ell_805, undefined, t134368, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134366, NM(129), SITE(82356), t134367, uint32_t(3)); }); });
(void)({ const Value t134369 = P15_60004; ({ const Value t134370[] = {({ const Value t134371[] = {x_60013, y_60014, r4_60015}; call(G.ell_805, undefined, t134371, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134369, NM(128), SITE(82357), t134370, uint32_t(4)); }); });
}
}
(void)({ const Value t134372 = P15_60004; ({ const Value t134373[] = {L5_60010, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134372, NM(135), SITE(82358), t134373, uint32_t(4)); }); });
(void)({ const Value t134374 = P15_60004; ({ const Value t134375[] = {L5_60010, Value(0.5), TX(123), Value(0.85)}; invoke(t134374, NM(128), SITE(82359), t134375, uint32_t(4)); }); });
Value I2_60011 = TX(10564);
(void)({ const Value t134376 = P15_60004; ({ const Value t134377[] = {I2_60011, TX(70)}; invoke(t134376, NM(129), SITE(82360), t134377, uint32_t(2)); }); });
(void)({ const Value t134378 = P15_60004; ({ const Value t134379[] = {TX(143), TX(10565), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134378, NM(133), SITE(82361), t134379, uint32_t(3)); }); });
(void)({ const Value t134380 = P15_60004; ({ const Value t134381[] = {TX(7020), TX(10566), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134380, NM(133), SITE(82362), t134381, uint32_t(3)); }); });
(void)({ const Value t134382 = P15_60004; ({ const Value t134383[] = {I2_60011, Value(0.35), TX(123), Value(0.7)}; invoke(t134382, NM(128), SITE(82363), t134383, uint32_t(4)); }); });
(void)({ const Value t134384 = P15_60004; ({ const Value t134385[] = {({ const Value t134386[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134386, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134384, NM(116), SITE(82364), t134385, uint32_t(2)); }); });
(void)({ const Value t134387 = P15_60004; ({ const Value t134388[] = {({ const Value t134389[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134389, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134387, NM(117), SITE(82365), t134388, uint32_t(4)); }); });
(void)({ const Value t134390 = P15_60004; ({ const Value t134391[] = {TX(10567), Value(0.4), TX(123), Value(0.6)}; invoke(t134390, NM(128), SITE(82366), t134391, uint32_t(4)); }); });
(void)({ const Value t134392 = P15_60004; ({ const Value t134393[] = {({ const Value t134394[] = {TX(10568)}; call(G.sym_803, undefined, t134394, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134392, NM(127), SITE(82367), t134393, uint32_t(4)); }); });
Value O2_60012 = TX(10569);
(void)({ const Value t134395 = P15_60004; ({ const Value t134396[] = {O2_60012, TX(70)}; invoke(t134395, NM(129), SITE(82368), t134396, uint32_t(2)); }); });
{ double y_60018 = 23.6;
for (; (y_60018 < 30.6); (void)(y_60018 = (y_60018 + 1.5))) {
(void)({ const Value t134398 = P15_60004; ({ const Value t134399[] = {glue({TX(10570), Value(y_60018), TX(10571), Value(y_60018)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134398, NM(128), SITE(82369), t134399, uint32_t(4)); }); });
} }
(void)({ const Value t134400 = P15_60004; ({ const Value t134401[] = {O2_60012, Value(0.5), TX(123), Value(0.8)}; invoke(t134400, NM(128), SITE(82370), t134401, uint32_t(4)); }); });
(void)({ const Value t134402 = P15_60004; ({ const Value t134403[] = {TX(10572), TX(70)}; invoke(t134402, NM(129), SITE(82371), t134403, uint32_t(2)); }); });
(void)({ const Value t134404 = P15_60004; ({ const Value t134405[] = {TX(10573), TX(70)}; invoke(t134404, NM(129), SITE(82372), t134405, uint32_t(2)); }); });
(void)({ const Value t134406 = P15_60004; ({ const Value t134407[] = {({ const Value t134408[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134408, uint32_t(4)); }), TX(70)}; invoke(t134406, NM(116), SITE(82373), t134407, uint32_t(2)); }); });
for (Walk t134409(listed({Value(13.0), Value(21.0)})); t134409.next();) { Value x_60019 = t134409.now();
(void)({ const Value t134410 = P15_60004; ({ const Value t134411[] = {({ const Value t134412[] = {x_60019, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134412, uint32_t(3)); }), TX(70)}; invoke(t134410, NM(129), SITE(82374), t134411, uint32_t(2)); }); });
}
(void)({ const Value t134413 = P15_60004; ({ const Value t134414[] = {TX(10574), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134413, NM(135), SITE(82375), t134414, uint32_t(4)); }); });
if (!truthy(get(get(P15_60004, NM(171), SITE(82376)), NM(1185), SITE(82377)))) {
{
Value T6_60020 = TX(10575);
(void)({ const Value t134415 = P15_60004; ({ const Value t134416[] = {TX(10576), TX(120)}; invoke(t134415, NM(129), SITE(82378), t134416, uint32_t(2)); }); });
(void)({ const Value t134417 = P15_60004; ({ const Value t134418[] = {T6_60020, TX(120)}; invoke(t134417, NM(129), SITE(82379), t134418, uint32_t(2)); }); });
(void)({ const Value t134419 = P15_60004; ({ const Value t134420[] = {T6_60020, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134419, NM(135), SITE(82380), t134420, uint32_t(4)); }); });
(void)({ const Value t134421 = P15_60004; ({ const Value t134422[] = {T6_60020, Value(0.4), TX(123), Value(0.6)}; invoke(t134421, NM(128), SITE(82381), t134422, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 33190
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60123 = c[0]; 
(void)({ const Value t134947 = P15_60123; ({ const Value t134948[] = {({ const Value t134949[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t134949, uint32_t(4)); }), TX(70)}; invoke(t134947, NM(116), SITE(82590), t134948, uint32_t(2)); }); });
(void)({ const Value t134950 = P15_60123; ({ const Value t134951[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t134950, NM(150), SITE(82591), t134951, uint32_t(3)); }); });
(void)({ const Value t134952[] = {P15_60123, ({ const Value t134953[] = {G.E45r_894}; call(G.half_737, undefined, t134953, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t134952, uint32_t(6)); });
Value T6_60124 = ({ const Value t134954[] = {TX(10668)}; call(G.half_737, undefined, t134954, uint32_t(1)); });
(void)({ const Value t134955 = P15_60123; ({ const Value t134956[] = {T6_60124, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134955, NM(116), SITE(82592), t134956, uint32_t(2)); }); });
(void)({ const Value t134957 = P15_60123; ({ const Value t134958[] = {T6_60124, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t134957, NM(127), SITE(82593), t134958, uint32_t(4)); }); });
(void)({ const Value t134959 = P15_60123; ({ const Value t134960[] = {({ const Value t134961[] = {TX(10669)}; call(G.shut_739, undefined, t134961, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134959, NM(135), SITE(82594), t134960, uint32_t(4)); }); });
(void)({ const Value t134962 = P15_60123; ({ const Value t134963[] = {({ const Value t134964[] = {TX(10670)}; call(G.shut_739, undefined, t134964, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t134962, NM(135), SITE(82595), t134963, uint32_t(4)); }); });
(void)({ const Value t134965 = P15_60123; ({ const Value t134966[] = {({ const Value t134967[] = {TX(10671)}; call(G.run2_740, undefined, t134967, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t134965, NM(128), SITE(82596), t134966, uint32_t(4)); }); });
(void)({ const Value t134968 = P15_60123; ({ const Value t134969[] = {({ const Value t134970[] = {TX(10672)}; call(G.half_737, undefined, t134970, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t134968, NM(116), SITE(82597), t134969, uint32_t(2)); }); });
(void)({ const Value t134971 = P15_60123; ({ const Value t134972[] = {({ const Value t134973[] = {TX(10673)}; call(G.half_737, undefined, t134973, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t134971, NM(127), SITE(82598), t134972, uint32_t(4)); }); });
Value l_60125 = ({ const Value t134974[] = {TX(10674)}; call(G.half_737, undefined, t134974, uint32_t(1)); });
(void)({ const Value t134975 = P15_60123; ({ const Value t134976[] = {l_60125, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134975, NM(127), SITE(82599), t134976, uint32_t(4)); }); });
(void)({ const Value t134977 = P15_60123; ({ const Value t134978[] = {({ const Value t134979[] = {TX(10675)}; call(G.run2_740, undefined, t134979, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t134977, NM(117), SITE(82600), t134978, uint32_t(4)); }); });
(void)({ const Value t134980 = P15_60123; ({ const Value t134981[] = {({ const Value t134982[] = {TX(10676)}; call(G.shut_739, undefined, t134982, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t134980, NM(129), SITE(82601), t134981, uint32_t(2)); }); });
for (Walk t134983(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t134983.next();) { Value y_60130 = t134983.now();
(void)({ const Value t134984 = P15_60123; ({ const Value t134985[] = {glue({TX(10677), y_60130, TX(10678)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t134984, NM(128), SITE(82602), t134985, uint32_t(4)); }); });
}
Value lip_60126 = ({ const Value t134986[] = {TX(10679)}; call(G.half_737, undefined, t134986, uint32_t(1)); });
(void)({ const Value t134987 = P15_60123; ({ const Value t134988[] = {lip_60126}; invoke(t134987, NM(116), SITE(82603), t134988, uint32_t(1)); }); });
(void)({ const Value t134989 = P15_60123; ({ const Value t134990[] = {lip_60126, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t134989, NM(127), SITE(82604), t134990, uint32_t(4)); }); });
(void)({ const Value t134991 = P15_60123; ({ const Value t134992[] = {({ const Value t134993[] = {TX(10680)}; call(G.arch_738, undefined, t134993, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t134991, NM(117), SITE(82605), t134992, uint32_t(4)); }); });
(void)({ const Value t134994 = P15_60123; ({ const Value t134995[] = {({ const Value t134996[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t134996, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134994, NM(129), SITE(82606), t134995, uint32_t(3)); }); });
(void)({ const Value t134997 = P15_60123; ({ const Value t134998[] = {TX(287), ({ const Value t134999[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t134999, uint32_t(5)); }), TX(6947)}; invoke(t134997, NM(133), SITE(82607), t134998, uint32_t(3)); }); });
Value h4_60127 = ({ const Value t135000[] = {TX(10681)}; call(G.half_737, undefined, t135000, uint32_t(1)); });
(void)({ const Value t135001 = P15_60123; ({ const Value t135002[] = {h4_60127, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t135001, NM(127), SITE(82608), t135002, uint32_t(4)); }); });
(void)({ const Value t135003 = P15_60123; ({ const Value t135004[] = {({ const Value t135005[] = {TX(10682)}; call(G.arch_738, undefined, t135005, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135003, NM(117), SITE(82609), t135004, uint32_t(4)); }); });
for (Walk t135006(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t135006.next();) { const Value t135007 = listOf(t135006.now()); Value x_60131 = element(t135007, 0.0); Value y_60132 = element(t135007, 1.0); Value k_60133 = element(t135007, 2.0);
{
(void)({ const Value t135008 = P15_60123; ({ const Value t135009[] = {({ const Value t135010[] = {x_60131, y_60132, Value(7.0)}; call(G.ov4_741, undefined, t135010, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t135008, NM(129), SITE(82610), t135009, uint32_t(2)); }); });
(void)({ const Value t135011 = P15_60123; ({ const Value t135012[] = {TX(279), ({ const Value t135013[] = {x_60131, y_60132, Value(5.9)}; call(G.ov4_741, undefined, t135013, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t135011, NM(133), SITE(82611), t135012, uint32_t(3)); }); });
if (equal(k_60133, TX(60))) {
(void)({ const Value t135014 = P15_60123; ({ const Value t135015[] = {TX(5217), ({ const Value t135016[] = {x_60131, y_60132, Value(3.5)}; call(G.ov4_741, undefined, t135016, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t135014, NM(133), SITE(82612), t135015, uint32_t(3)); }); });
} else {
(void)({ const Value t135017 = P15_60123; ({ const Value t135018[] = {TX(143), ({ const Value t135019[] = {x_60131, y_60132, Value(3.2)}; call(G.ov4_741, undefined, t135019, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t135017, NM(133), SITE(82613), t135018, uint32_t(3)); }); });
}
(void)({ const Value t135020 = P15_60123; ({ const Value t135021[] = {({ const Value t135022[] = {x_60131, y_60132, Value(4.2)}; call(G.ov4_741, undefined, t135022, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t135020, NM(128), SITE(82614), t135021, uint32_t(4)); }); });
(void)({ const Value t135023 = P15_60123; ({ const Value t135024[] = {({ const Value t135025[] = {x_60131, y_60132, Value(5.9)}; call(G.ov4_741, undefined, t135025, uint32_t(3)); }), Value((num(y_60132) - 6.0)), add(y_60132, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t135023, NM(135), SITE(82615), t135024, uint32_t(4)); }); });
(void)({ const Value t135026 = P15_60123; ({ const Value t135027[] = {({ const Value t135028[] = {Value((num(x_60131) - 1.8)), add(y_60132, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t135028, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t135026, NM(129), SITE(82616), t135027, uint32_t(3)); }); });
}
}
(void)({ const Value t135029 = P15_60123; ({ const Value t135030[] = {({ const Value t135031[] = {TX(10683)}; call(G.run2_740, undefined, t135031, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135029, NM(117), SITE(82617), t135030, uint32_t(4)); }); });
(void)({ const Value t135032 = P15_60123; ({ const Value t135033[] = {({ const Value t135034[] = {TX(10684)}; call(G.run2_740, undefined, t135034, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135032, NM(117), SITE(82618), t135033, uint32_t(4)); }); });
Value M7_60128 = ({ const Value t135035[] = {TX(10685)}; call(G.half_737, undefined, t135035, uint32_t(1)); });
(void)({ const Value t135036 = P15_60123; ({ const Value t135037[] = {M7_60128, TX(70)}; invoke(t135036, NM(116), SITE(82619), t135037, uint32_t(2)); }); });
(void)({ const Value t135038 = P15_60123; ({ const Value t135039[] = {M7_60128, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t135038, NM(127), SITE(82620), t135039, uint32_t(4)); }); });
(void)({ const Value t135040 = P15_60123; ({ const Value t135041[] = {({ const Value t135042[] = {TX(10686)}; call(G.arch_738, undefined, t135042, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t135040, NM(117), SITE(82621), t135041, uint32_t(4)); }); });
(void)({ const Value t135043 = P15_60123; ({ const Value t135044[] = {({ const Value t135045[] = {TX(10687)}; call(G.arch_738, undefined, t135045, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t135043, NM(117), SITE(82622), t135044, uint32_t(4)); }); });
{ double y_60134 = 31.0;
for (; (y_60134 < 53.0); (void)(y_60134 = (y_60134 + 1.7))) {
{
double w_60135 = ((y_60134 < 42.0) ? (60.0 - ((y_60134 - 31.0) * 0.42)) : (55.0 - ((y_60134 - 42.0) * 2.1)));
if ((w_60135 > 27.0)) {
(void)({ const Value t135047 = P15_60123; ({ const Value t135048[] = {glue({TX(10688), Value(y_60134), TX(7341), Value(Jround(w_60135))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t135047, NM(128), SITE(82623), t135048, uint32_t(4)); }); });
}
}
} }
{ double x_60136 = 29.0;
for (; (x_60136 < 58.0); (void)(x_60136 = (x_60136 + 2.2))) {
(void)({ const Value t135050 = P15_60123; ({ const Value t135051[] = {glue({TX(89), Value(x_60136), TX(10689), Value(Jround(((x_60136 < 44.0) ? 51.0 : (50.0 - ((x_60136 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t135050, NM(128), SITE(82624), t135051, uint32_t(4)); }); });
} }
(void)({ const Value t135052 = P15_60123; ({ const Value t135053[] = {TX(10690), ({ const Value t135054[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135054, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135052, NM(133), SITE(82625), t135053, uint32_t(3)); }); });
(void)({ const Value t135055 = P15_60123; ({ const Value t135056[] = {TX(10690), ({ const Value t135057[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135057, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135055, NM(133), SITE(82626), t135056, uint32_t(3)); }); });
(void)({ const Value t135058 = P15_60123; ({ const Value t135059[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t135058, NM(136), SITE(82627), t135059, uint32_t(4)); }); });
Value D11_60129 = ({ const Value t135060[] = {TX(10691)}; call(G.half_737, undefined, t135060, uint32_t(1)); });
(void)({ const Value t135061 = P15_60123; ({ const Value t135062[] = {D11_60129, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t135061, NM(127), SITE(82628), t135062, uint32_t(4)); }); });
(void)({ const Value t135063 = P15_60123; ({ const Value t135064[] = {({ const Value t135065[] = {TX(10691)}; call(G.half_737, undefined, t135065, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t135063, NM(117), SITE(82629), t135064, uint32_t(4)); }); });
for (Walk t135066(listed({Value(18.0), Value(32.0), Value(46.0)})); t135066.next();) { Value x_60137 = t135066.now();
(void)({ const Value t135067 = P15_60123; ({ const Value t135068[] = {glue({TX(89), x_60137, TX(10692), Value((num(x_60137) - 0.6)), TX(1), Value((less(x_60137, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135067, NM(128), SITE(82630), t135068, uint32_t(4)); }); });
}
(void)({ const Value t135069 = P15_60123; ({ const Value t135070[] = {({ const Value t135071[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t135071, uint32_t(5)); }), TX(70)}; invoke(t135069, NM(116), SITE(82631), t135070, uint32_t(2)); }); });
(void)({ const Value t135072 = P15_60123; ({ const Value t135073[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135072, NM(153), SITE(82632), t135073, uint32_t(5)); }); });
(void)({ const Value t135074 = P15_60123; ({ const Value t135075[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135074, NM(153), SITE(82633), t135075, uint32_t(5)); }); });
(void)({ const Value t135076 = P15_60123; ({ const Value t135077[] = {({ const Value t135078[] = {TX(10693)}; call(G.half_737, undefined, t135078, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135076, NM(116), SITE(82634), t135077, uint32_t(3)); }); });
(void)({ const Value t135079 = P15_60123; ({ const Value t135080[] = {({ const Value t135081[] = {TX(10694)}; call(G.run2_740, undefined, t135081, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135079, NM(128), SITE(82635), t135080, uint32_t(4)); }); });
return undefined;
}
// function 34433
Value w9102(const Call& c) { (void)c;     Value v_60383 = c[0]; 
return Value(Jmin(255.0, num(add(v_60383, Value(60.0)))));
}
// door 35884
Value w9265(const Call& c) { (void)c;     Value D11_61282 = c[0]; 
(void)({ const Value t140058 = D11_61282; ({ const Value t140059[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t140058, NM(117), SITE(84305), t140059, uint32_t(4)); }); });
Value I2_61283 = TX(11340);
(void)({ const Value t140060 = D11_61282; ({ const Value t140061[] = {I2_61283, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140060, NM(116), SITE(84306), t140061, uint32_t(2)); }); });
(void)({ const Value t140062 = D11_61282; ({ const Value t140063[] = {I2_61283, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140062, NM(127), SITE(84307), t140063, uint32_t(2)); }); });
{ double b_61284 = 8.0;
for (; (b_61284 < 60.0); (void)(b_61284 = (b_61284 + 2.6))) {
(void)({ const Value t140065 = D11_61282; ({ const Value t140066[] = {listed({listed({Value(b_61284), Value(8.0)}), listed({Value((b_61284 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140065, NM(117), SITE(84308), t140066, uint32_t(4)); }); });
} }
(void)({ const Value t140067 = D11_61282; ({ const Value t140068[] = {I2_61283, Value(0.4), TX(70), Value(0.8)}; invoke(t140067, NM(48), SITE(84309), t140068, uint32_t(4)); }); });
(void)({ const Value t140069 = D11_61282; ({ const Value t140070[] = {({ const Value t140071 = D11_61282; ({ const Value t140072[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140071, NM(476), SITE(84310), t140072, uint32_t(5)); }); }), TX(70)}; invoke(t140069, NM(116), SITE(84311), t140070, uint32_t(2)); }); });
(void)({ const Value t140073 = D11_61282; ({ const Value t140074[] = {({ const Value t140075 = D11_61282; ({ const Value t140076[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140075, NM(476), SITE(84312), t140076, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140073, NM(116), SITE(84313), t140074, uint32_t(4)); }); });
(void)({ const Value t140077 = D11_61282; ({ const Value t140078[] = {TX(11341), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140077, NM(117), SITE(84314), t140078, uint32_t(5)); }); });
(void)({ const Value t140079 = D11_61282; ({ const Value t140080[] = {TX(11342), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140079, NM(117), SITE(84315), t140080, uint32_t(5)); }); });
for (Walk t140081(listed({Value(27.0), Value(45.0)})); t140081.next();) { Value b_61285 = t140081.now();
(void)({ const Value t140082 = D11_61282; ({ const Value t140083[] = {({ const Value t140084 = D11_61282; ({ const Value t140085[] = {b_61285, Value(12.8), Value(0.9)}; invoke(t140084, NM(15), SITE(84316), t140085, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140082, NM(116), SITE(84317), t140083, uint32_t(4)); }); });
}
(void)({ const Value t140086 = D11_61282; ({ const Value t140087[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140086, NM(48), SITE(84318), t140087, uint32_t(4)); }); });
return undefined;
}
// door 37028
Value w9332(const Call& c) { (void)c;     Value D11_61486 = c[0]; 
(void)({ const Value t141465 = D11_61486; ({ const Value t141466[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141465, NM(117), SITE(84970), t141466, uint32_t(4)); }); });
Value I2_61487 = TX(11550);
(void)({ const Value t141467 = D11_61486; ({ const Value t141468[] = {I2_61487, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141467, NM(116), SITE(84971), t141468, uint32_t(2)); }); });
(void)({ const Value t141469 = D11_61486; ({ const Value t141470[] = {I2_61487, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141469, NM(127), SITE(84972), t141470, uint32_t(2)); }); });
(void)({ const Value t141471 = D11_61486; ({ const Value t141472[] = {I2_61487, Value(0.4), TX(70), Value(0.7)}; invoke(t141471, NM(48), SITE(84973), t141472, uint32_t(4)); }); });
(void)({ const Value t141473 = D11_61486; ({ const Value t141474[] = {TX(11551), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141473, NM(116), SITE(84974), t141474, uint32_t(4)); }); });
(void)({ const Value t141475 = D11_61486; ({ const Value t141476[] = {TX(11552), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141475, NM(117), SITE(84975), t141476, uint32_t(5)); }); });
(void)({ const Value t141477 = D11_61486; ({ const Value t141478[] = {TX(11553), TX(70), Value(1.0), Value(1.4)}; invoke(t141477, NM(116), SITE(84976), t141478, uint32_t(4)); }); });
(void)({ const Value t141479 = D11_61486; ({ const Value t141480[] = {TX(11554), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141479, NM(117), SITE(84977), t141480, uint32_t(5)); }); });
for (Walk t141481(listed({Value(16.0), Value(22.0), Value(28.0)})); t141481.next();) { Value x_61488 = t141481.now();
(void)({ const Value t141482 = D11_61486; ({ const Value t141483[] = {({ const Value t141484 = D11_61486; ({ const Value t141485[] = {x_61488, Value(23.4), add(x_61488, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141484, NM(476), SITE(84978), t141485, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141482, NM(116), SITE(84979), t141483, uint32_t(4)); }); });
}
(void)({ const Value t141486 = D11_61486; ({ const Value t141487[] = {({ const Value t141488 = D11_61486; ({ const Value t141489[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141488, NM(15), SITE(84980), t141489, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141486, NM(116), SITE(84981), t141487, uint32_t(4)); }); });
(void)({ const Value t141490 = D11_61486; ({ const Value t141491[] = {({ const Value t141492 = D11_61486; ({ const Value t141493[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141492, NM(15), SITE(84982), t141493, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141490, NM(48), SITE(84983), t141491, uint32_t(5)); }); });
return undefined;
}
// door 37069
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61500 = c[0]; 
(void)({ const Value t141526 = D11_61500; ({ const Value t141527[] = {TX(11555), TX(120)}; invoke(t141526, NM(116), SITE(84999), t141527, uint32_t(2)); }); });
(void)({ const Value t141528 = D11_61500; ({ const Value t141529[] = {TX(11556), Value(0.5), TX(70), Value(0.7)}; invoke(t141528, NM(117), SITE(85000), t141529, uint32_t(4)); }); });
Value I2_61501 = TX(11557);
(void)({ const Value t141530 = D11_61500; ({ const Value t141531[] = {I2_61501, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141530, NM(116), SITE(85001), t141531, uint32_t(2)); }); });
(void)({ const Value t141532 = D11_61500; ({ const Value t141533[] = {I2_61501, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141532, NM(48), SITE(85002), t141533, uint32_t(4)); }); });
for (Walk t141534(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141534.next();) { const Value t141535 = listOf(t141534.now()); Value b_61502 = element(t141535, 0.0); Value h4_61503 = element(t141535, 1.0);
{
(void)({ const Value t141536 = D11_61500; ({ const Value t141537[] = {({ const Value t141538 = D11_61500; ({ const Value t141539[] = {b_61502, h4_61503, Value(1.0)}; invoke(t141538, NM(15), SITE(85003), t141539, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141536, NM(116), SITE(85004), t141537, uint32_t(4)); }); });
(void)({ const Value t141540 = D11_61500; ({ const Value t141541[] = {({ const Value t141542 = D11_61500; ({ const Value t141543[] = {b_61502, h4_61503, Value(1.0)}; invoke(t141542, NM(15), SITE(85005), t141543, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141540, NM(48), SITE(85006), t141541, uint32_t(5)); }); });
}
}
(void)({ const Value t141544[] = {D11_61500, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141544, uint32_t(6)); });
(void)({ const Value t141545 = D11_61500; ({ const Value t141546[] = {({ const Value t141547 = D11_61500; ({ const Value t141548[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141547, NM(476), SITE(85007), t141548, uint32_t(5)); }); }), TX(70)}; invoke(t141545, NM(116), SITE(85008), t141546, uint32_t(2)); }); });
(void)({ const Value t141549 = D11_61500; ({ const Value t141550[] = {({ const Value t141551 = D11_61500; ({ const Value t141552[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141551, NM(476), SITE(85009), t141552, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141549, NM(116), SITE(85010), t141550, uint32_t(4)); }); });
(void)({ const Value t141553 = D11_61500; ({ const Value t141554[] = {TX(11558), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141553, NM(116), SITE(85011), t141554, uint32_t(2)); }); });
(void)({ const Value t141555 = D11_61500; ({ const Value t141556[] = {TX(11559), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141555, NM(117), SITE(85012), t141556, uint32_t(4)); }); });
(void)({ const Value t141557 = D11_61500; ({ const Value t141558[] = {TX(11560), Value(0.4), TX(70), Value(0.6)}; invoke(t141557, NM(117), SITE(85013), t141558, uint32_t(4)); }); });
return undefined;
}
// clear 37862
Value w9404(const Call& c) { (void)c;     Value l_61739 = c[0]; Value X_61740 = c[1]; Value r4_61741 = c[2]; 
return Value(!truthy(({ const Value t142129 = l_61739; ({ const Value t142130[] = {Value(function(w9405, "", 1, {X_61740, r4_61741}, 2))}; invoke(t142129, NM(73), SITE(85354), t142130, uint32_t(1)); }); })));
}
// function 37914
Value w9409(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_61752 = c.fn->held_()[0]; const Value b_61753 = c.fn->held_()[1];  Value i_61754 = c[0]; 
return Value((((equal(get(i_61754, NM(83), SITE(85373)), TX(54)) || equal(get(i_61754, NM(83), SITE(85374)), TX(55))) && ({ Value t142151 = get(i_61754, NM(103), SITE(85375)); less(t142151, Value((num(a2_61752) - G.APART_1042)), 1); })) && ({ Value t142152 = get(i_61754, NM(103), SITE(85376)); less(t142152, add(b_61753, Value(G.APART_1042)), 0); })));
}
// say 39102
Value w9524(const Call& c) { (void)c;     Value l_62273 = c[0]; 
return Value(function(w9525, "", 1, {l_62273}, 2));
}
// stadium 41896
Value w9716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63355 = c[0]; Value i_63356 = c[1]; Value T6_63357 = c[2]; 
Value P15_63358 = f477(K2_63355, T6_63357, made(SHAPE(1529), {Value(1.0)})); double W9_63359 = 104.0; bool day62_63360 = (Jmod(num(({ Value t145530 = get(get(K2_63355, NM(500), SITE(87675)), NM(629), SITE(87676)); add(t145530, Value(double(i32((num(get(get(K2_63355, NM(268), SITE(87677)), NM(174), SITE(87678))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63361 = (((day62_63360 && less(get(K2_63355, NM(488), SITE(87679)), Value(13.0), 1)) && less(get(K2_63355, NM(488), SITE(87680)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63355, NM(500), SITE(87681)), NM(629), SITE(87682)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63355, NM(488), SITE(87683)), Value(18.0), 1)) && less(get(K2_63355, NM(488), SITE(87684)), Value(23.0), 0))); double on14_63362 = ({ double t145533 = (0.5 * num(get(get(K2_63355, NM(207), SITE(87685)), NM(65), SITE(87686)))); Jmax(t145533, num((game_63361 ? ({ const Value t145531 = get(K2_63355, NM(207), SITE(87687)); ({ const Value t145532[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145531, NM(220), SITE(87688), t145532, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145534(listed({Value(((-W9_63359) + 14.0)), Value((W9_63359 - 14.0))})); t145534.next();) { Value a2_63364 = t145534.now();
(void)f575(K2_63355, P15_63358, a2_63364, 66.0, (on14_63362 * 0.9));
}
(void)({ const Value t145535 = P15_63358; ({ const Value t145536[] = {Value((-W9_63359)), Value((-2.0)), Value((2.0 * W9_63359)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145535, NM(476), SITE(87689), t145536, uint32_t(5)); }); });
(void)({ const Value t145537 = P15_63358; ({ const Value t145538[] = {listed({listed({Value((-W9_63359)), Value(12.0)}), listed({Value(((-W9_63359) - 3.0)), Value(27.0)}), listed({Value((W9_63359 + 3.0)), Value(27.0)}), listed({Value(W9_63359), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145537, NM(562), SITE(87690), t145538, uint32_t(2)); }); });
(void)({ const Value t145539 = P15_63358; ({ const Value t145540[] = {listed({listed({Value((-W9_63359)), Value(12.0)}), listed({Value(((-W9_63359) - 3.0)), Value(27.0)}), listed({Value((W9_63359 + 3.0)), Value(27.0)}), listed({Value(W9_63359), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145539, NM(567), SITE(87691), t145540, uint32_t(3)); }); });
Value l_63363 = Value(array());
{ double e_63365 = 1.0;
for (; (e_63365 < 26.0); (e_63365 = (e_63365 + 1.0))) {
(void)({ const Value t145542 = l_63363; ({ const Value t145543[] = {listed({listed({Value(((-W9_63359) + (e_63365 * 8.0))), Value(0.0)}), listed({({ Value t145545 = ({ const Value t145544[] = {Value((-W9_63359)), Value(((-W9_63359) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145544, uint32_t(3)); }); add(t145545, Value((e_63365 * 8.24))); }), Value(26.0)})})}; invoke(t145542, NM(2), SITE(87692), t145543, uint32_t(1)); }); });
} }
(void)({ const Value t145546 = P15_63358; ({ const Value t145547[] = {l_63363, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63357, NM(302), SITE(87693))))))}; invoke(t145546, NM(210), SITE(87694), t145547, uint32_t(3)); }); });
(void)({ const Value t145548 = P15_63358; ({ const Value t145549[] = {Value(((-W9_63359) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63356, NM(492), SITE(87695)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t145548, NM(569), SITE(87696), t145549, uint32_t(10)); }); });
(void)({ const Value t145550 = P15_63358; ({ const Value t145551[] = {listed({listed({Value(((-W9_63359) - 9.0)), Value(27.0)}), listed({Value(((-W9_63359) - 7.0)), Value(30.6)}), listed({Value((W9_63359 + 7.0)), Value(30.6)}), listed({Value((W9_63359 + 9.0)), Value(27.0)})}), ({ const Value t145552 = P15_63358; ({ const Value t145553[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145552, NM(565), SITE(87697), t145553, uint32_t(1)); }); })}; invoke(t145550, NM(562), SITE(87698), t145551, uint32_t(2)); }); });
(void)({ const Value t145554 = P15_63358; ({ const Value t145555[] = {Value(((-W9_63359) - 9.0)), Value(26.2), Value(((2.0 * W9_63359) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145554, NM(476), SITE(87699), t145555, uint32_t(6)); }); });
for (Walk t145556(listed({Value(((-W9_63359) - 4.0)), Value((W9_63359 + 4.0))})); t145556.next();) { Value a2_63366 = t145556.now();
(void)f575(K2_63355, P15_63358, a2_63366, 72.0, on14_63362);
}
if ((on14_63362 > 0.02)) {
(void)({ const Value t145557 = P15_63358; ({ const Value t145558[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63362))}; invoke(t145557, NM(572), SITE(87700), t145558, uint32_t(5)); }); });
}
{ double e_63367 = 0.0;
for (; (e_63367 < 7.0); (e_63367 = (e_63367 + 1.0))) {
{
double a2_63368 = ((-84.0) + (e_63367 * 28.0)); double u_63369 = std::sin(({ double t145560 = (num(get(K2_63355, NM(502), SITE(87701))) * 2.4); (t145560 + e_63367); }));
(void)({ const Value t145561 = P15_63358; ({ const Value t145562[] = {listed({listed({listed({Value(a2_63368), Value(30.6)}), listed({Value(a2_63368), Value(39.0)})})}), get(P15_63358, NM(190), SITE(87702)), Value(0.9)}; invoke(t145561, NM(210), SITE(87703), t145562, uint32_t(3)); }); });
(void)({ const Value t145563 = P15_63358; ({ const Value t145564[] = {listed({listed({Value(a2_63368), Value(38.8)}), listed({Value((a2_63368 + 2.6)), Value((38.6 + (0.3 * u_63369)))}), listed({Value((a2_63368 + 5.0)), Value((38.8 - (0.3 * u_63369)))}), listed({Value((a2_63368 + 5.0)), Value((35.8 - (0.3 * u_63369)))}), listed({Value((a2_63368 + 2.6)), Value((35.6 + (0.3 * u_63369)))}), listed({Value(a2_63368), Value(35.8)})}), (truthy(double(i32(e_63367) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145563, NM(562), SITE(87704), t145564, uint32_t(2)); }); });
}
} }
(void)({ const Value t145565 = P15_63358; ({ const Value t145566[] = {TX(11623), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145565, NM(39), SITE(87705), t145566, uint32_t(5)); }); });
if ((game_63361 || day62_63360)) {
{ double e_63370 = 0.0;
for (; (e_63370 < 30.0); (e_63370 = (e_63370 + 1.0))) {
(void)({ const Value t145568 = K2_63355; ({ const Value t145569[] = {Value(({ double t145571 = ({ double t145570 = (num(get(i_63356, NM(103), SITE(87706))) - 80.0); (t145570 + (e_63370 * 5.4)); }); (t145571 + (3.0 * std::sin((e_63370 * 7.0)))); })), Value(({ double t145572 = (num(get(i_63356, NM(493), SITE(87707))) - 5.0); (t145572 - (Jmod(e_63370, 4.0) * 2.0)); })), ({ Obj* t145573 = object(4); copyInto(t145573, ({ const Value t145574 = K2_63355; ({ const Value t145575[] = {Value(double(i32(num(({ Value t145576 = get(i_63356, NM(492), SITE(87708)); add(t145576, Value(e_63370)); }))) & i32(4095.0)))}; invoke(t145574, NM(631), SITE(87709), t145575, uint32_t(1)); }); })); t145573->put(NM(460), (truthy(Jmod(e_63370, 3.0)) ? TX(11624) : TX(2285))); t145573->put(NM(370), Value((truthy(double(i32(e_63370) & i32(1.0))) ? 1.0 : (-1.0)))); t145573->put(NM(496), Value(({ double t145577 = (num(get(K2_63355, NM(502), SITE(87710))) * 4.6); (t145577 + e_63370); }))); Value{t145573}; })}; invoke(t145568, NM(505), SITE(87711), t145569, uint32_t(3)); }); });
} }
}
for (Walk t145578(listed({Value(((-W9_63359) - 22.0)), Value(((-W9_63359) - 32.0)), Value((W9_63359 + 24.0)), Value((W9_63359 + 34.0))})); t145578.next();) { Value a2_63371 = t145578.now();
(void)({ const Value t145579 = P15_63358; ({ const Value t145580[] = {a2_63371, Value(0.0), Value((13.0 + double(i32(num(a2_63371)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63371)) & i32(7.0)))}; invoke(t145579, NM(574), SITE(87712), t145580, uint32_t(5)); }); });
}
return undefined;
}
// face7 42348
Value f9794(double q2_63612, Value fill_63613, Value c2_63602, Value l_63600) { 
(void)({ const Value t146218 = c2_63602; invoke(t146218, NM(119), SITE(88162), nullptr, uint32_t(0)); });
(void)({ const Value t146219 = l_63600; ({ const Value t146220[] = {Value(function(w9795, "", 2, {c2_63602, Value(q2_63612)}, 2))}; invoke(t146219, NM(21), SITE(88163), t146220, uint32_t(1)); }); });
(void)({ const Value t146221 = c2_63602; invoke(t146221, NM(277), SITE(88164), nullptr, uint32_t(0)); });
(void)({ const Value t146222 = fill_63613; set(c2_63602, NM(27), t146222, SITE(88165)); t146222; });
(void)({ const Value t146223 = c2_63602; invoke(t146223, NM(204), SITE(88166), nullptr, uint32_t(0)); });
return undefined;
}
// function 42350
Value w9795(const Call& c) { (void)c;   const Value c2_63602 = c.fn->held_()[0]; const double q2_63612 = num(c.fn->held_()[1]);  Value p_63614 = c[0]; Value n3_63615 = c[1]; 
return ({ const Value t146224 = c2_63602; const Value t146225 = element(t146224, (truthy(n3_63615) ? TX(257) : TX(258))); ({ const Value t146226[] = {element(p_63614, 0.0), element(p_63614, q2_63612)}; call(t146225, t146224, t146226, uint32_t(2)); }); });
}
// foothills 45954
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value X_65424 = c[0]; Value z_65425 = c[1]; Value base11_65426 = c[2]; Value k_65427 = c[3]; Value sd_65428 = c[4]; 
Value q2_65429 = ({ const Value t151686[] = {sd_65428, add(k_65427, Value(40.0)), Value((num(X_65424) / ((num(z_65425) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151686, uint32_t(3)); }); Value R6_65430 = ({ const Value t151687[] = {sd_65428, k_65427, Value((num(X_65424) / ((num(z_65425) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151687, uint32_t(3)); }); double off3_65431 = Jmax(0.0, (num(z_65425) - 36.0));
if (less(z_65425, Value(5000.0), 0)) {
return Value(({ Value t151689 = add(base11_65426, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65431)) / 92.0)))) * (({ double t151688 = (num(R6_65430) * 1.05); (t151688 + (num(q2_65429) * 0.3)); }) + 0.2)))); (num(t151689) - (num(z_65425) * 0.0015)); }));
}
double r4_65432 = (1.0 - std::fabs(num(({ const Value t151690[] = {sd_65428, k_65427, Value((num(X_65424) / ((num(z_65425) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151690, uint32_t(3)); })))); double r22_65433 = (1.0 - std::fabs(num(({ const Value t151691[] = {sd_65428, add(k_65427, Value(40.0)), Value((num(X_65424) / ((num(z_65425) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151691, uint32_t(3)); })))); double r32_65434 = (1.0 - std::fabs(num(({ const Value t151692[] = {sd_65428, add(k_65427, Value(60.0)), Value((num(X_65424) / ((num(z_65425) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151692, uint32_t(3)); }))));
return add(base11_65426, Value((less(z_65425, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65432) * r4_65432)) + (120.0 * r22_65433)) : (less(z_65425, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65432) * r4_65432)) + ((460.0 * r22_65433) * r22_65433)) + (110.0 * r32_65434)) : (((1250.0 + ((1650.0 * r4_65432) * r4_65432)) + ((620.0 * r22_65433) * r22_65433)) + (170.0 * r32_65434))))));
}
// silo 46173
Value w10069(const Call& c) { (void)c;     Value P15_65576 = c[0]; Value r4_65577 = c[1]; Value s2_65578 = c[2]; 
double n3_65579 = (5.0 + double(i32((num(({ const Value t152042[] = {Value(2.0)}; call(r4_65577, undefined, t152042, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65580 = 0.0;
for (; (e_65580 < n3_65579); (e_65580 = (e_65580 + 1.0))) {
(void)({ const Value t152044 = P15_65576; ({ const Value t152045[] = {Value(((e_65580 - (n3_65579 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t152044, NM(570), SITE(91968), t152045, uint32_t(5)); }); });
} }
(void)({ const Value t152046 = P15_65576; ({ const Value t152047[] = {Value(((-n3_65579) * 4.0)), Value(33.0), Value((n3_65579 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t152046, NM(476), SITE(91969), t152047, uint32_t(5)); }); });
(void)({ const Value t152048 = P15_65576; ({ const Value t152049[] = {Value((n3_65579 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t152048, NM(476), SITE(91970), t152049, uint32_t(5)); }); });
(void)({ const Value t152050 = P15_65576; ({ const Value t152051[] = {Value(((n3_65579 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65578}; invoke(t152050, NM(569), SITE(91971), t152051, uint32_t(9)); }); });
(void)({ const Value t152052 = P15_65576; ({ const Value t152053[] = {Value(((n3_65579 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t152052, NM(133), SITE(91972), t152053, uint32_t(4)); }); });
return undefined;
}
// function 46745
Value w10118(const Call& c) { (void)c;     Value R6_65790 = c[0]; 
return Value((truthy(get(R6_65790, NM(648), SITE(92255))) ? 1.0 : 0.0));
}
// signpost 47564
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66050 = c[0]; Value q2_66051 = c[1]; Value T6_66052 = c[2]; 
Value P15_66053 = f477(K2_66050, T6_66052, undefined);
(void)({ const Value t153036 = P15_66053; ({ const Value t153037[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t153036, NM(210), SITE(92632), t153037, uint32_t(3)); }); });
for (Walk t153038(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t153038.next();) { const Value t153039 = listOf(t153038.now()); Value b_66054 = element(t153039, 0.0); Value d_66055 = element(t153039, 1.0);
(void)({ const Value t153040 = P15_66053; ({ const Value t153041[] = {(less(d_66055, Value(0.0), 1) ? listed({listed({Value(0.1), b_66054}), listed({Value(1.4), b_66054}), listed({Value(1.7), add(b_66054, Value(0.16))}), listed({Value(1.4), add(b_66054, Value(0.32))}), listed({Value(0.1), add(b_66054, Value(0.32))})}) : listed({listed({Value((-0.1)), b_66054}), listed({Value((-1.4)), b_66054}), listed({Value((-1.7)), add(b_66054, Value(0.16))}), listed({Value((-1.4)), add(b_66054, Value(0.32))}), listed({Value((-0.1)), add(b_66054, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t153040, NM(562), SITE(92633), t153041, uint32_t(2)); }); });
}
if (truthy(({ const Value t153042[] = {K2_66050}; call(G.out_1443, undefined, t153042, uint32_t(1)); }))) {
{
(void)({ const Value t153043[] = {K2_66050, q2_66051, Value(1.9), made(SHAPE(1588), {TX(511), Value((-1.0)), Value(2.0), TX(11765), TX(838)})}; call(G.one5_1445, undefined, t153043, uint32_t(4)); });
(void)({ const Value t153044[] = {K2_66050, q2_66051, Value(2.8), made(SHAPE(1589), {TX(1070), Value((-1.0)), TX(500), TX(11722)}), Value(1.0)}; call(G.one5_1445, undefined, t153044, uint32_t(5)); });
}
}
return undefined;
}
// straw2 49390
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value id_66465 = c[0]; Value c2_66466 = c[1]; Value doy_66467 = c[2]; Value up6_66468 = c[3]; 
if ((!truthy(element(G.LANDS_1503, id_66465)) || less(up6_66468, Value(900.0), 0))) {
return c2_66466;
}
double D11_66469 = (100.0 + ((num(up6_66468) - 900.0) * 0.046)); double k_66470 = ({ Value t154049 = ({ const Value t154045[] = {up6_66468, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t154045, uint32_t(3)); }); (num(t154049) * ({ double t154048 = (1.0 - num(({ const Value t154046[] = {doy_66467, Value((D11_66469 - 14.0)), Value((D11_66469 + 12.0))}; call(G.ease_267, undefined, t154046, uint32_t(3)); }))); Jmax(t154048, num(({ const Value t154047[] = {doy_66467, Value((292.0 - ((num(up6_66468) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t154047, uint32_t(3)); }))); })); });
if ((k_66470 <= 0.0)) {
return c2_66466;
}
double u_66471 = ((0.86 * k_66470) * num(({ const Value t154050[] = {Value(({ Value t154052 = element(c2_66466, 1.0); (num(t154052) - ({ Value t154051 = element(c2_66466, 0.0); Jmax(num(t154051), num(element(c2_66466, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154050, uint32_t(3)); }))); double l_66472 = (num(({ Value t154054 = ({ Value t154053 = element(c2_66466, 0.0); add(t154053, element(c2_66466, 1.0)); }); add(t154054, element(c2_66466, 2.0)); })) / 280.0);
return ((u_66471 > 0.0) ? listed({({ const Value t154055[] = {element(c2_66466, 0.0), Value((152.0 * l_66472)), Value(u_66471)}; call(G.mix3_265, undefined, t154055, uint32_t(3)); }), ({ const Value t154056[] = {element(c2_66466, 1.0), Value((128.0 * l_66472)), Value(u_66471)}; call(G.mix3_265, undefined, t154056, uint32_t(3)); }), ({ const Value t154057[] = {element(c2_66466, 2.0), Value((82.0 * l_66472)), Value(u_66471)}; call(G.mix3_265, undefined, t154057, uint32_t(3)); })}) : c2_66466);
}
// two5 49438
Value w10274(const Call& c) { (void)c;     Value o_66496 = c[0]; 
return Value((truthy(get(o_66496, NM(1510), SITE(93226))) ? (((equal(get(o_66496, NM(152), SITE(93219)), Value(12.0)) || equal(get(o_66496, NM(152), SITE(93220)), Value(13.0))) || equal(get(o_66496, NM(152), SITE(93221)), Value(14.0))) || equal(get(o_66496, NM(152), SITE(93222)), Value(20.0))) : ((equal(get(o_66496, NM(152), SITE(93223)), TX(259)) || equal(get(o_66496, NM(152), SITE(93224)), TX(1614))) || equal(get(o_66496, NM(152), SITE(93225)), TX(2164)))));
}
// tuk 49778
Value w10299(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154166[] = {TX(175)}; call(G.posed_1573, undefined, t154166, uint32_t(1)); }), NM(800), SITE(93272)), Value(0.0), Value(1.0)}), listed({({ const Value t154167[] = {get(({ const Value t154168[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154168, uint32_t(2)); }), NM(800), SITE(93273)), Value((-1.42)), Value(1.5)}; call(G.placed2_1558, undefined, t154167, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t154169[] = {get(({ const Value t154170[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154170, uint32_t(2)); }), NM(800), SITE(93274)), Value((-0.72)), Value(1.48)}; call(G.placed2_1558, undefined, t154169, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// manned 49822
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value k_66573 = c[0]; 
return ({ const Value t154193 = ({ const Value t154192 = ({ const Value t154191 = ({ const Value t154189 = G.OPEN3_1568; ({ const Value t154190[] = {k_66573}; invoke(t154189, NM(84), SITE(93284), t154190, uint32_t(1)); }); }); truthy(t154191) ? t154191 : Value(isIn(k_66573, G.RIDER_1570)); }); truthy(t154192) ? t154192 : Value(equal(k_66573, TX(11800))); }); truthy(t154193) ? t154193 : Value(equal(k_66573, TX(2384))); });
}
// flash 50794
Value w10368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_66762 = get(self, NM(790), SITE(93680)); Value s2_66763 = get(T6_66762, NM(103), SITE(93681));
(void)({ const double t154688 = Jmin(6.0, num(add(get(self, NM(2414), SITE(93682)), Value(1.0)))); set(self, NM(2414), Value(t154688), SITE(93683)); t154688; });
if (less(get(self, NM(2414), SITE(93684)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t154689 = self; ({ const Value t154690[] = {Value(true)}; invoke(t154689, NM(774), SITE(93685), t154690, uint32_t(1)); }); });
double n3_66764 = 0.0;
for (Walk t154691(get(T6_66762, NM(117), SITE(93686))); t154691.next();) { Value o_66765 = t154691.now();
{
double d_66766 = (num(get(o_66765, NM(103), SITE(93687))) - num(s2_66763));
if (truthy(({ const Value t154697 = ({ const Value t154695 = ({ const Value t154692 = get(o_66765, NM(780), SITE(93688)); truthy(t154692) ? t154692 : get(o_66765, NM(822), SITE(93689)); }); truthy(t154695) ? t154695 : ({ const Value t154693 = G.SILENT_1614; ({ const Value t154694[] = {get(o_66765, NM(152), SITE(93690))}; invoke(t154693, NM(84), SITE(93691), t154694, uint32_t(1)); }); }); }); truthy(t154697) ? t154697 : Value(!truthy((less(get(o_66765, NM(370), SITE(93693)), Value(0.0), 0) ? Value(((d_66766 > 12.0) && (d_66766 < 150.0))) : ({ const Value t154696 = get(o_66765, NM(845), SITE(93692)); !truthy(t154696) ? t154696 : Value((std::fabs(d_66766) < 25.0)); })))); }))) {
continue;
}
if (((n3_66764 < 2.0) && ({ Value t154700 = ({ const Value t154698 = self; invoke(t154698, NM(1383), SITE(93694), nullptr, uint32_t(0)); }); less(t154700, ({ const Value t154699 = get(get(get(self, NM(1253), SITE(93695)), NM(2122), SITE(93696)), NM(1051), SITE(93697)); !t154699.none() ? t154699 : Value(0.22); }), 0); }))) {
{
(n3_66764 = (n3_66764 + 1.0));
(void)({ const Value t154701 = get(self, NM(2162), SITE(93698)); ({ const Value t154702[] = {made(SHAPE(1612), {o_66765, Value((0.4 + (0.7 * num(({ const Value t154703 = self; invoke(t154703, NM(1383), SITE(93699), nullptr, uint32_t(0)); }))))), Value(function(w10369, "do", 1, {}, 2))})}; invoke(t154701, NM(2), SITE(93700), t154702, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// rnd 51277
Value w10392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154827 = get(self, NM(790), SITE(93837)); invoke(t154827, NM(1383), SITE(93838), nullptr, uint32_t(0)); });
}
// function 51589
Value w10428(const Call& c) { (void)c;     Value q2_67020 = c[0]; 
return get(q2_67020, NM(80), SITE(94408));
}
// function 51600
Value w10432(const Call& c) { (void)c;     Value q2_67026 = c[0]; 
return Value((({ const Value t155396 = q2_67026; const Value t155398 = get(t155396, NM(126), SITE(94415)); const double t155399 = (num(t155398) - 1.0); set(t155396, NM(126), Value(t155399), SITE(94416)); t155399; }) > 0.0));
}
// beside_ 52751
Value w10544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67632 = c[0]; Value v_67633 = c[1]; Value lane3_67634 = c[2]; Value a2_67635 = c[3]; Value b_67636 = c[4]; 
Value T6_67637 = get(self, NM(790), SITE(95850)); Value y_67638 = ({ const Value t156811 = self; ({ const Value t156812[] = {lane3_67634}; invoke(t156811, NM(8), SITE(95851), t156812, uint32_t(1)); }); }); Value me_67639 = ({ const Value t156813 = self; ({ const Value t156814[] = {get(T6_67637, NM(143), SITE(95852))}; invoke(t156813, NM(8), SITE(95853), t156814, uint32_t(1)); }); });
for (Walk t156815(get(T6_67637, NM(117), SITE(95854))); t156815.next();) { Value o_67640 = t156815.now();
{
double h4_67641 = ((num(({ Value t156816 = get(o_67640, NM(85), SITE(95855)); add(t156816, get(T6_67637, NM(85), SITE(95856))); })) / 2.0) + 0.8); double d_67642 = (num(get(o_67640, NM(103), SITE(95857))) - num(s2_67632)); double u_67643 = (({ Value t156817 = get(o_67640, NM(296), SITE(95858)); (num(t156817) * num(get(o_67640, NM(370), SITE(95859)))); }) - num(v_67633));
if (((({ double t156822 = std::fabs((num(({ const Value t156818 = self; ({ const Value t156819[] = {o_67640}; invoke(t156818, NM(1136), SITE(95860), t156819, uint32_t(1)); }); })) - num(y_67638))); less(Value(t156822), ({ const Value t156820 = self; ({ const Value t156821[] = {o_67640}; invoke(t156820, NM(450), SITE(95861), t156821, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t156823 = self; ({ const Value t156824[] = {o_67640}; invoke(t156823, NM(1136), SITE(95862), t156824, uint32_t(1)); }); }), y_67638, 1) && less(({ const Value t156825 = self; ({ const Value t156826[] = {o_67640}; invoke(t156825, NM(1136), SITE(95863), t156826, uint32_t(1)); }); }), me_67639, 0))) && !(({ Value t156827 = get(o_67640, NM(2987), SITE(95864)); !equal(t156827, ({ 0.0; undefined; })); }) && ({ double t156835 = std::fabs((({ double t156832 = ({ Value t156831 = ({ const Value t156828 = get(T6_67637, NM(4), SITE(95865)); ({ const Value t156829[] = {get(o_67640, NM(103), SITE(95866)), (less(get(o_67640, NM(370), SITE(95871)), Value(0.0), 1) ? get(o_67640, NM(2987), SITE(95867)) : Value(({ Value t156830 = get(o_67640, NM(2987), SITE(95868)); (num(t156830) - num(get(get(o_67640, NM(806), SITE(95869)), NM(302), SITE(95870)))); }))), get(o_67640, NM(370), SITE(95872))}; invoke(t156828, NM(493), SITE(95873), t156829, uint32_t(3)); }); }); (num(t156831) - G.OURS_289); }); (t156832 / G.LANE_288); }) - num(y_67638))); less(Value(t156835), ({ const Value t156833 = self; ({ const Value t156834[] = {o_67640}; invoke(t156833, NM(450), SITE(95874), t156834, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_67644 = (d_67642 + (u_67643 * num(a2_67635))); double r4_67645 = (d_67642 + (u_67643 * num(b_67636)));
if (((Jmin(p_67644, r4_67645) < h4_67641) && (Jmax(p_67644, r4_67645) > (-h4_67641)))) {
return o_67640;
}
}
}
return null;
}
// home 53332
Value w10587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67928 = c[0]; 
Value T6_67929 = get(self, NM(790), SITE(96701)); Value S44_67930 = get(self, NM(846), SITE(96702)); Value q2_67931 = get(o_67928, NM(806), SITE(96703)); bool wrong_67932 = (less(get(o_67928, NM(370), SITE(96707)), Value(0.0), 1) ? ({ Value t157627 = get(o_67928, NM(81), SITE(96704)); less(t157627, Value((num(get(q2_67931, NM(126), SITE(96705))) - 0.7)), 1); }) : less(get(o_67928, NM(81), SITE(96706)), Value((-0.3)), 1));
if (!wrong_67932) {
{
if (!less(get(o_67928, NM(2984), SITE(96708)), Value(0.0), 1)) {
(void)({ const Value t157628 = ({ 0.0; undefined; }); set(o_67928, NM(2987), t157628, SITE(96709)); t157628; });
}
return undefined;
}
}
double l_67933 = Jmax(0.0, ({ Value t157630 = get(o_67928, NM(776), SITE(96710)); Jmin(num(t157630), (num(({ const Value t157629[] = {q2_67931, get(o_67928, NM(370), SITE(96711))}; call(G.lanesOf_300, undefined, t157629, uint32_t(2)); })) - 1.0)); })); Value z_67934 = ({ const Value t157631 = get(T6_67929, NM(4), SITE(96712)); ({ const Value t157632[] = {get(o_67928, NM(103), SITE(96713)), Value((less(get(o_67928, NM(370), SITE(96715)), Value(0.0), 1) ? l_67933 : (l_67933 - num(get(q2_67931, NM(302), SITE(96714)))))), get(o_67928, NM(370), SITE(96716))}; invoke(t157631, NM(493), SITE(96717), t157632, uint32_t(3)); }); }); Value z0_67935 = ({ const Value t157633 = S44_67930; ({ const Value t157634[] = {o_67928}; invoke(t157633, NM(493), SITE(96718), t157634, uint32_t(1)); }); }); Value free4_67936 = ({ const Value t157635 = S44_67930; ({ const Value t157636[] = {o_67928, z0_67935, z_67934, ({ const Value t157637[] = {o_67928}; call(G.halfOf_1700, undefined, t157637, uint32_t(1)); }), ({ const Value t157638 = S44_67930; ({ const Value t157639[] = {o_67928, Value(1.2)}; invoke(t157638, NM(1186), SITE(96719), t157639, uint32_t(2)); }); }), Value(G.TINY_1716)}; invoke(t157635, NM(72), SITE(96720), t157636, uint32_t(6)); }); });
(void)({ const Value t157640 = add(get(T6_67929, NM(502), SITE(96721)), Value(0.3)); set(o_67928, NM(2988), t157640, SITE(96722)); t157640; });
if ((equal(({ Value t157642; t157642 = ({ const Value t157643 = get(get(T6_67929, NM(1049), SITE(96723)), NM(1849), SITE(96724)); if (t157643.none()) goto L157641; get(t157643, NM(1416), SITE(96725)); }); L157641: t157642; }), o_67928) && less(({ const Value t157644 = get(T6_67929, NM(1049), SITE(96726)); ({ const Value t157645[] = {o_67928}; invoke(t157644, NM(776), SITE(96727), t157645, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_67936, null) && !less(get(S44_67930, NM(177), SITE(96728)), Value(0.0), 1))) {
{
(void)({ const Value t157646 = ({ 0.0; undefined; }); set(o_67928, NM(2207), t157646, SITE(96729)); t157646; });
(void)({ const double t157647 = 0.0; set(o_67928, NM(2984), Value(t157647), SITE(96730)); t157647; });
(void)({ const double t157648 = l_67933; set(o_67928, NM(2987), Value(t157648), SITE(96731)); t157648; });
}
}
(void)({ const Value t157649 = get(T6_67929, NM(1049), SITE(96732)); ({ const Value t157650[] = {o_67928, get(o_67928, NM(2987), SITE(96733)), Value(0.3), Value(true)}; invoke(t157649, NM(2207), SITE(96734), t157650, uint32_t(4)); }); });
return undefined;
}
// add 54312
Value w10664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68335 = c[0]; Value dir_68336 = c[1]; Value p_68337 = c[2]; Value lane3_68338 = c[3]; Value art2_68339 = c[4]; Value who3_68340 = c[5]; Value prep_68341 = c[6]; 
const Value t158976 = listOf(({ const Value t158975 = who3_68340; truthy(t158975) ? t158975 : ({ const Value t158973 = self; ({ const Value t158974[] = {p_68337}; invoke(t158973, NM(1128), SITE(98128), t158974, uint32_t(1)); }); }); })); Value k0_68342 = element(t158976, 0.0); Value f3_68343 = element(t158976, 2.0); Value load_68344 = element(t158976, 3.0); Value own9_68345 = ({ const Value t158978 = ({ const bool t158977 = equal(Value(kindOf(k0_68342)), TX(1960)); !t158977 ? Value(t158977) : art2_68339; }); !truthy(t158978) ? t158978 : element(get(art2_68339, NM(1514), SITE(98129)), k0_68342); }); Value k_68346 = (truthy(own9_68345) ? k0_68342 : (equal(Value(kindOf(k0_68342)), TX(1960)) ? element(G.PLAIN3_1755, k0_68342) : k0_68342)); Value rear2_68347 = (equal(k_68346, TX(176)) ? element(({ const Value t158979[] = {({ const Value t158980 = get(get(self, NM(790), SITE(98130)), NM(3073), SITE(98131)); truthy(t158980) ? t158980 : G.TRAILERS_1767; }), ({ const Value t158981 = self; invoke(t158981, NM(1383), SITE(98132), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158979, uint32_t(2)); }), 0.0) : (equal(k_68346, TX(185)) ? ({ Value t158983 = listed({TX(187), TX(11847), TX(186), TX(11848)}); element(t158983, double(i32((num(({ const Value t158982 = self; invoke(t158982, NM(1383), SITE(98133), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_68346, TX(175)) ? ({ const Value t158984[] = {get(self, NM(4), SITE(98134)), s2_68335}; call(G.tukAt_993, undefined, t158984, uint32_t(2)); }) : TX(2)))); Value len3_68348 = (truthy(own9_68345) ? lengthOf(own9_68345, SITE(98135)) : get(f852(k_68346, rear2_68347), NM(85), SITE(98136))); bool slow5_68349 = ((equal(k_68346, TX(2164)) || equal(k_68346, TX(180))) || equal(k_68346, TX(179))); bool lit8_68350 = less(get(self, NM(65), SITE(98137)), Value(0.3), 1); bool wet7_68351 = (less(get(p_68337, NM(489), SITE(98138)), Value(0.3), 1) || less(get(p_68337, NM(490), SITE(98139)), Value(2.0), 0)); bool moto2_68352 = equal(get(p_68337, NM(695), SITE(98140)), TX(621)); Value q__68353 = ({ const Value t158985 = get(self, NM(4), SITE(98141)); ({ const Value t158986[] = {s2_68335}; invoke(t158985, NM(497), SITE(98142), t158986, uint32_t(1)); }); }); Value N8_68354 = ({ const Value t158987[] = {q__68353, dir_68336}; call(G.lanesOf_300, undefined, t158987, uint32_t(2)); });
if (truthy(({ const Value t158995 = ({ const Value t158992 = ({ const Value t158988 = G.FARM2_1752; ({ const Value t158989[] = {k_68346}; invoke(t158988, NM(84), SITE(98143), t158989, uint32_t(1)); }); }); !truthy(t158992) ? t158992 : ({ const Value t158990 = self; ({ const Value t158991[] = {s2_68335, dir_68336}; invoke(t158990, NM(3074), SITE(98144), t158991, uint32_t(2)); }); }); }); !truthy(t158995) ? t158995 : Value(({ Value t158994 = ({ const Value t158993 = self; invoke(t158993, NM(1383), SITE(98145), nullptr, uint32_t(0)); }); less(t158994, Value(G.TWOS_1754), 1); })); }))) {
return null;
}
if (((slow5_68349 && moto2_68352) || (equal(k_68346, TX(2164)) && (wet7_68351 || (lit8_68350 && less(({ const Value t158996 = self; invoke(t158996, NM(1383), SITE(98146), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_68355 = get(get(self, NM(790), SITE(98147)), NM(193), SITE(98148)); Value q0_68356 = ({ const Value t159000 = ({ Value t158998; t158998 = ({ const Value t158999 = get(get(self, NM(790), SITE(98149)), NM(1223), SITE(98150)); if (t158999.none()) goto L158997; element(t158999, k_68346); }); L158997: t158998; }); truthy(t159000) ? t159000 : element(G.COAT_1631, k_68346); }); Value paint4_68357 = (truthy(({ const Value t159006 = global(NM(122), SITE(98155)); ({ const Value t159007[] = {q0_68356}; invoke(t159006, NM(785), SITE(98156), t159007, uint32_t(1)); }); })) ? element(q0_68356, double(i32(({ Value t159002 = ({ const Value t159001 = self; invoke(t159001, NM(1383), SITE(98151), nullptr, uint32_t(0)); }); (num(t159002) * num(lengthOf(q0_68356, SITE(98152)))); })) | i32(0.0))) : ({ const Value t159005 = q0_68356; truthy(t159005) ? t159005 : element(c2_68355, double(i32(({ Value t159004 = ({ const Value t159003 = self; invoke(t159003, NM(1383), SITE(98153), nullptr, uint32_t(0)); }); (num(t159004) * num(lengthOf(c2_68355, SITE(98154)))); })) | i32(0.0))); })); Value o_68358 = made(SHAPE(1663), {k_68346, rear2_68347, Value(!!truthy(own9_68345)), dir_68336, s2_68335, len3_68348, Value((num(f3_68343) * (1.0 + ((slow5_68349 ? 0.1 : 0.13) * (num(({ const Value t159008 = self; invoke(t159008, NM(1383), SITE(98157), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_68338, paint4_68357, (equal(k_68346, TX(185)) ? TX(706) : element(c2_68355, double(i32(({ Value t159010 = ({ const Value t159009 = self; invoke(t159009, NM(1383), SITE(98158), nullptr, uint32_t(0)); }); (num(t159010) * num(lengthOf(c2_68355, SITE(98159)))); })) | i32(0.0)))), (truthy(({ const Value t159015 = ({ const Value t159013 = ({ const Value t159011 = G.CAMP_1630; ({ const Value t159012[] = {k_68346}; invoke(t159011, NM(84), SITE(98160), t159012, uint32_t(1)); }); }); !truthy(t159013) ? t159013 : get(get(self, NM(790), SITE(98161)), NM(354), SITE(98162)); }); !truthy(t159015) ? t159015 : Value(less(({ const Value t159014 = self; invoke(t159014, NM(1383), SITE(98163), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11849) : null), ({ const Value t159016 = G.CAMP_1630; ({ const Value t159017[] = {k_68346}; invoke(t159016, NM(84), SITE(98164), t159017, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t159018 = self; invoke(t159018, NM(1383), SITE(98165), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(98166)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t159019 = self; invoke(t159019, NM(1383), SITE(98167), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__68353, Value(0.0)});
(void)({ Value t159020 = get(self, NM(790), SITE(98168)); f882(o_68358, k0_68342, t159020, get(self, NM(374), SITE(98169))); });
(void)({ const Value t159022 = ({ const Value t159021 = element(G.VOICE_1634, k0_68342); truthy(t159021) ? t159021 : Value(0.0); }); set(o_68358, NM(1473), t159022, SITE(98170)); t159022; });
if (truthy(prep_68341)) {
(void)({ const Value t159023[] = {o_68358}; call(prep_68341, undefined, t159023, uint32_t(1)); });
} else {
if (truthy(({ const Value t159024 = self; ({ const Value t159025[] = {o_68358}; invoke(t159024, NM(2899), SITE(98171), t159025, uint32_t(1)); }); }))) {
{
{ double n3_68360 = 0.0;
for (; truthy(({ const bool t159029 = ((n3_68360 < 6.0) && !truthy(own9_68345)); !t159029 ? Value(t159029) : ({ const Value t159027 = self; ({ const Value t159028[] = {o_68358}; invoke(t159027, NM(2899), SITE(98172), t159028, uint32_t(1)); }); }); })); (n3_68360 = (n3_68360 + 1.0))) {
(void)({ const Value t159037 = ({ Value t159036 = (truthy(({ const Value t159030 = global(NM(122), SITE(98173)); ({ const Value t159031[] = {q0_68356}; invoke(t159030, NM(785), SITE(98174), t159031, uint32_t(1)); }); })) ? q0_68356 : c2_68355); element(t159036, double(i32(({ Value t159035 = ({ const Value t159032 = self; invoke(t159032, NM(1383), SITE(98175), nullptr, uint32_t(0)); }); (num(t159035) * num(lengthOf((truthy(({ const Value t159033 = global(NM(122), SITE(98176)); ({ const Value t159034[] = {q0_68356}; invoke(t159033, NM(785), SITE(98177), t159034, uint32_t(1)); }); })) ? q0_68356 : c2_68355), SITE(98178)))); })) | i32(0.0))); }); set(o_68358, NM(193), t159037, SITE(98179)); t159037; });
} }
if (truthy(({ const Value t159041 = ({ const Value t159038 = own9_68345; truthy(t159038) ? t159038 : Value(less(len3_68348, Value(5.6), 1)); }); !truthy(t159041) ? t159041 : ({ const Value t159039 = self; ({ const Value t159040[] = {o_68358}; invoke(t159039, NM(2899), SITE(98180), t159040, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_68359 = ({ const Value t159047 = load_68344; truthy(t159047) ? t159047 : (equal(Value(kindOf(get(get(self, NM(790), SITE(98186)), NM(1560), SITE(98187)))), TX(543)) ? ({ const Value t159042 = get(self, NM(790), SITE(98181)); ({ const Value t159043[] = {k_68346, get(self, NM(219), SITE(98182))}; invoke(t159042, NM(1560), SITE(98183), t159043, uint32_t(2)); }); }) : ({ Value t159045; t159045 = ({ const Value t159046 = get(get(self, NM(790), SITE(98184)), NM(1560), SITE(98185)); if (t159046.none()) goto L159044; element(t159046, k_68346); }); L159044: t159045; })); });
if (truthy(({ const Value t159050 = L5_68359; !truthy(t159050) ? t159050 : Value(({ Value t159049 = ({ const Value t159048 = self; invoke(t159048, NM(1383), SITE(98188), nullptr, uint32_t(0)); }); less(t159049, element(L5_68359, 1.0), 0); })); }))) {
(void)({ const Value t159053 = element(({ const Value t159051[] = {element(L5_68359, 0.0), ({ const Value t159052 = self; invoke(t159052, NM(1383), SITE(98189), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t159051, uint32_t(2)); }), 0.0); set(o_68358, NM(818), t159053, SITE(98190)); t159053; });
}
(void)({ const Value t159056 = ({ const Value t159054 = self; ({ const Value t159055[] = {o_68358, s2_68335}; invoke(t159054, NM(3004), SITE(98191), t159055, uint32_t(2)); }); }); set(o_68358, NM(296), t159056, SITE(98192)); t159056; });
for (Walk t159057(({ const Value t159061 = ({ Value t159059; t159059 = ({ const Value t159060 = get(self, NM(98), SITE(98193)); if (t159060.none()) goto L159058; get(t159060, NM(117), SITE(98194)); }); L159058: t159059; }); truthy(t159061) ? t159061 : Value(array()); })); t159057.next();) { Value i_68361 = t159057.now();
{
double x_68362 = ((num(get(i_68361, NM(103), SITE(98195))) - num(s2_68335)) * num(dir_68336));
if (truthy(({ const bool t159068 = ((x_68362 > 0.0) && (x_68362 < ((({ Value t159062 = get(o_68358, NM(296), SITE(98196)); (num(t159062) * num(get(o_68358, NM(296), SITE(98197)))); }) / 4.0) + 25.0))); !t159068 ? Value(t159068) : ({ Value t159064; t159064 = ({ const Value t159067 = ({ const Value t159065 = get(get(self, NM(98), SITE(98198)), NM(735), SITE(98199)); ({ const Value t159066[] = {get(i_68361, NM(103), SITE(98200))}; invoke(t159065, NM(75), SITE(98201), t159066, uint32_t(1)); }); }); if (t159067.none()) goto L159063; get(t159067, NM(24), SITE(98202)); }); L159063: t159064; }); }))) {
return null;
}
}
}
if ((((less(N8_68354, Value(2.0), 1) && !truthy(lane3_68338)) && !truthy(get(o_68358, NM(834), SITE(98203)))) && less(({ const Value t159069 = self; invoke(t159069, NM(1383), SITE(98204), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t159070 = (lane3_68338 = Value(1.0)); set(o_68358, NM(776), t159070, SITE(98205)); t159070; });
}
if (less(lane3_68338, N8_68354, 3)) {
(void)({ const Value t159071 = (lane3_68338 = Value((num(N8_68354) - 1.0))); set(o_68358, NM(776), t159071, SITE(98206)); t159071; });
}
(void)({ const Value t159074 = ({ const Value t159072 = self; ({ const Value t159073[] = {o_68358, lane3_68338, q__68353}; invoke(t159072, NM(715), SITE(98207), t159073, uint32_t(3)); }); }); set(o_68358, NM(81), t159074, SITE(98208)); t159074; });
(void)({ const Value t159075 = get(o_68358, NM(296), SITE(98209)); set(o_68358, NM(2526), t159075, SITE(98210)); t159075; });
if (!truthy(({ const Value t159076 = self; ({ const Value t159077[] = {o_68358}; invoke(t159076, NM(3006), SITE(98211), t159077, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t159078 = less(N8_68354, Value(2.0), 0); t159078 ? Value(t159078) : lane3_68338; }))) {
return null;
}
(void)({ const double t159079 = 1.0; set(o_68358, NM(776), Value(t159079), SITE(98212)); t159079; });
(void)({ const Value t159082 = ({ const Value t159080 = self; ({ const Value t159081[] = {o_68358, Value(1.0), q__68353}; invoke(t159080, NM(715), SITE(98213), t159081, uint32_t(3)); }); }); set(o_68358, NM(81), t159082, SITE(98214)); t159082; });
if (!truthy(({ const Value t159083 = self; ({ const Value t159084[] = {o_68358}; invoke(t159083, NM(3006), SITE(98215), t159084, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_68346, TX(1614))) {
{
(void)({ const Value t159089 = ({ const Value t159088 = ({ const Value t159085[] = {o_68358, get(self, NM(117), SITE(98216))}; call(G.again2_396, undefined, t159085, uint32_t(2)); }); truthy(t159088) ? t159088 : ({ const Value t159086[] = {o_68358, ({ const Value t159087 = get(p_68337, NM(487), SITE(98217)); truthy(t159087) ? t159087 : Value(equal(get(p_68337, NM(695), SITE(98218)), TX(492))); })}; call(G.stray_395, undefined, t159086, uint32_t(2)); }); }); set(o_68358, NM(1685), t159089, SITE(98219)); t159089; });
(void)({ const Value t159094 = ({ const Value t159093 = ({ const bool t159091 = equal(get(get(get(self, NM(4), SITE(98220)), NM(104), SITE(98221)), NM(80), SITE(98222)), TX(509)); !t159091 ? Value(t159091) : ({ const Value t159090[] = {o_68358}; call(G.straw_397, undefined, t159090, uint32_t(1)); }); }); !truthy(t159093) ? t159093 : Value(equal(({ const Value t159092[] = {get(self, NM(4), SITE(98223)), s2_68335}; call(G.peopleAt_991, undefined, t159092, uint32_t(2)); }), TX(1273))); }); set(o_68358, NM(297), t159094, SITE(98224)); t159094; });
}
}
if (truthy(({ const Value t159095 = G.FARM2_1752; ({ const Value t159096[] = {k_68346}; invoke(t159095, NM(84), SITE(98225), t159096, uint32_t(1)); }); }))) {
(void)({ Value t159098 = get(self, NM(1558), SITE(98226)); ({ const Value t159097 = s2_68335; put(t159098, Value((less(dir_68336, Value(0.0), 1) ? 0.0 : 1.0)), t159097); t159097; }); });
}
(void)({ const Value t159099 = get(self, NM(117), SITE(98227)); ({ const Value t159100[] = {o_68358}; invoke(t159099, NM(2), SITE(98228), t159100, uint32_t(1)); }); });
return o_68358;
}
// ask 54689
Value w10695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68527 = c[0]; 
if (truthy(({ const Value t159606 = get(self, NM(3082), SITE(98850)); truthy(t159606) ? t159606 : Value(less(get(self, NM(224), SITE(98851)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_68528 = ({ const Value t159607 = self; ({ const Value t159608[] = {side8_68527}; invoke(t159607, NM(2386), SITE(98852), t159608, uint32_t(1)); }); });
Value a2_68529 = ({ const Value t159609 = self; invoke(t159609, NM(3084), SITE(98853), nullptr, uint32_t(0)); });
(void)({ const Value t159610 = made(SHAPE(1665), {Value(0.0), a2_68529, get(self, NM(143), SITE(98854))}); set(self, NM(1634), t159610, SITE(98855)); t159610; });
return ok2_68528;
}
// function 55908
Value w10733(const Call& c) { (void)c;   const Value tint4_68872 = c.fn->held_()[0];  Value v_68873 = c[0]; Value n3_68874 = c[1]; 
return Value(((num(v_68873) * num(element(tint4_68872, n3_68874))) / 255.0));
}
// function 56193
Value w10794(const Call& c) { (void)c;   const Value a2_69071 = c.fn->held_()[0]; const double m3_69073 = num(c.fn->held_()[1]); const Value b_69072 = c.fn->held_()[2];  Value i_69074 = c[0]; 
return Value((less(a2_69071, add(get(i_69074, NM(103), SITE(100848)), Value(m3_69073)), 0) && less(b_69072, Value((num(get(i_69074, NM(103), SITE(100849))) - m3_69073)), 1)));
}
// someLane 56201
double f10798(Value X_69084, Value u_69085, Value w_69023) { Globals& G = *now_; 
const Value t161369 = listOf(f10797(X_69084, w_69023)); Value n3_69086 = element(t161369, 0.0); Value m3_69087 = element(t161369, 1.0); Value q2_69088 = element(t161369, 2.0); double k_69089 = ((num(u_69085) * num(({ Value t161370 = add(n3_69086, m3_69087); add(t161370, Value((0.7 * num(n3_69086)))); }))) - 0.7);
return (((k_69089 < 0.0) || (k_69089 < 1.0)) ? 0.0 : (less(Value(k_69089), n3_69086, 0) ? ({ double t161372 = G.LANE_288; (t161372 * num(({ const Value t161371[] = {Value(k_69089)}; call(G.floor_1820, undefined, t161371, uint32_t(1)); }))); }) : ({ double t161378 = ({ Value t161374 = ({ const Value t161373[] = {q2_69088}; call(G.base_295, undefined, t161373, uint32_t(1)); }); (num(t161374) - G.OURS_289); }); (t161378 + ({ double t161377 = G.LANE_288; (t161377 * num(({ const Value t161375[] = {Value((num(m3_69087) - 1.0)), ({ const Value t161376[] = {Value((k_69089 - num(n3_69086)))}; call(G.floor_1820, undefined, t161376, uint32_t(1)); })}; call(G.min2_1822, undefined, t161375, uint32_t(2)); }))); })); })));
}
Value w10798(const Call& c) { (void)c; const Value w_69023 = c.fn->held_()[0]; return Value(f10798(c[0], c[1], w_69023)); }
// fill 56694
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value t_69557 = c[0]; 
return made(SHAPE(1721), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t162154[] = {Value((num(t_69557) * 0.5))}; call(G.sin3_1842, undefined, t162154, uint32_t(1)); }))))});
}
// read 56701
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value t_69563 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t162162[] = {Value((num(t_69563) * 0.7))}; call(G.sin3_1842, undefined, t162162, uint32_t(1)); })))))});
}
// sunbathe 56773
Value w10990(const Call& c) { (void)c;     Value t_69616 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// shut 60840
Value w11064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69937 = c[0]; Value side8_69938 = c[1]; Value t162771 = c[2]; if (t162771.undef()) t162771 = Value(0.0); Value r4_69939 = t162771; 
Value w_69940 = get(self, NM(4), SITE(101315)); Value l_69941 = ({ const Value t162772 = w_69940; ({ const Value t162773[] = {Value((({ double t162774 = (num(X_69937) - num(r4_69939)); (t162774 - num(get(G.STOP_1480, NM(123), SITE(101316)))); }) - 60.0)), add(({ Value t162775 = add(X_69937, r4_69939); add(t162775, get(G.STOP_1480, NM(123), SITE(101317))); }), Value(60.0))}; invoke(t162772, NM(100), SITE(101318), t162773, uint32_t(2)); }); });
for (Walk t162776(l_69941); t162776.next();) { Value i_69943 = t162776.now();
{
Value k_69944 = get(i_69943, NM(83), SITE(101319));
if (((((equal(k_69944, TX(495)) || equal(k_69944, TX(61))) || equal(k_69944, TX(62))) || equal(k_69944, TX(775))) || equal(k_69944, TX(1101)))) {
{
if ((({ Value t162777 = add(X_69937, r4_69939); less(t162777, get(i_69943, NM(103), SITE(101320)), 1); }) && ({ double t162778 = (num(X_69937) - num(r4_69939)); less(Value(t162778), get(i_69943, NM(101), SITE(101321)), 0); }))) {
return k_69944;
}
}
} else {
if (equal(k_69944, TX(492))) {
{
if ((({ Value t162779 = add(X_69937, r4_69939); less(t162779, get(i_69943, NM(103), SITE(101322)), 1); }) && ({ double t162781 = (num(X_69937) - num(r4_69939)); less(Value(t162781), ({ const Value t162780 = get(i_69943, NM(101), SITE(101323)); !t162780.none() ? t162780 : get(i_69943, NM(103), SITE(101324)); }), 0); }))) {
return k_69944;
}
}
} else {
if ((equal(k_69944, TX(54)) || equal(k_69944, TX(55)))) {
{
if (truthy((less(side8_69938, Value(0.0), 1) ? Value(({ double t162782 = std::fabs((num(X_69937) - num(get(i_69943, NM(103), SITE(101325))))); less(Value(t162782), add(add(get(G.STOP_1480, NM(123), SITE(101326)), Value(45.0)), r4_69939), 0); })) : ({ const Value t162784 = get(i_69943, NM(159), SITE(101327)); !truthy(t162784) ? t162784 : Value(({ double t162783 = std::fabs((num(X_69937) - num(get(i_69943, NM(103), SITE(101328))))); less(Value(t162783), add(Value(60.0), r4_69939), 0); })); })))) {
return k_69944;
}
}
} else {
if (equal(k_69944, TX(644))) {
{
if (({ double t162785 = std::fabs((num(X_69937) - num(get(i_69943, NM(103), SITE(101329))))); less(Value(t162785), add(Value(30.0), r4_69939), 0); })) {
return k_69944;
}
}
}
}
}
}
}
}
Value C7_69942 = get(w_69940, NM(1507), SITE(101330));
if (truthy(({ Value t162787; t162787 = ({ const Value t162788 = C7_69942; if (t162788.none()) goto L162786; get(t162788, NM(1044), SITE(101331)); }); L162786: t162787; }))) {
{
double n3_69945 = std::floor((num(X_69937) / 6000.0));
{ double j_69946 = (n3_69945 - 1.0);
for (; (j_69946 <= (n3_69945 + 1.0)); (j_69946 = (j_69946 + 1.0))) {
{
Value q2_69947 = ({ const Value t162790 = C7_69942; ({ const Value t162791[] = {Value(j_69946)}; invoke(t162790, NM(1044), SITE(101332), t162791, uint32_t(1)); }); });
if (truthy(({ const Value t162793 = q2_69947; !truthy(t162793) ? t162793 : Value(({ double t162792 = std::fabs((num(get(q2_69947, NM(103), SITE(101333))) - num(X_69937))); less(Value(t162792), add(Value(34.0), r4_69939), 0); })); }))) {
return TX(11872);
}
}
} }
}
}
if (truthy(({ const Value t162794 = lengthOf(l_69941, SITE(101334)); !truthy(t162794) ? t162794 : Value(equal(r4_69939, Value(0.0))); }))) {
{
for (Walk t162795(l_69941); t162795.next();) { Value i_69948 = t162795.now();
if ((((equal(get(i_69948, NM(83), SITE(101335)), TX(616)) && less(side8_69938, Value(0.0), 0)) && less(get(i_69948, NM(493), SITE(101336)), Value(130.0), 0)) && (std::fabs((num(get(i_69948, NM(103), SITE(101337))) - num(X_69937))) < 26.0))) {
{
if (truthy(({ const Value t162796[] = {w_69940, X_69937, null, side8_69938}; call(G.deckOn_1809, undefined, t162796, uint32_t(4)); }))) {
return TX(1803);
}
return TX(616);
}
}
}
}
}
return (truthy(({ const Value t162797[] = {w_69940, X_69937, null, side8_69938}; call(G.deckOn_1809, undefined, t162797, uint32_t(4)); })) ? TX(1803) : TX(2));
}
// verge_ 61037
Value w11102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70114 = c[0]; Value side8_70115 = c[1]; 
Value v_70116 = ({ const Value t163149 = self; ({ const Value t163150[] = {s2_70114, side8_70115}; invoke(t163149, NM(3116), SITE(101571), t163150, uint32_t(2)); }); });
if (truthy(({ const Value t163151 = get(get(self, NM(4), SITE(101572)), NM(482), SITE(101573)); truthy(t163151) ? t163151 : Value(less(v_70116, Value(0.2), 2)); }))) {
return v_70116;
}
Value r4_70117 = ({ const Value t163152 = self; ({ const Value t163153[] = {Value((num(s2_70114) - 5.0)), add(s2_70114, Value(5.0)), side8_70115}; invoke(t163152, NM(2436), SITE(101574), t163153, uint32_t(3)); }); });
return (equal(r4_70117, null) ? v_70116 : Value(Jmax(0.2, Jmin(num(v_70116), (num(r4_70117) - 0.2)))));
}
// beside2 61086
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value d_70139 = c[0]; 
return Value((1.0 - num(({ const Value t163213[] = {({ const Value t163214[] = {d_70139}; call(G.abs5_1992, undefined, t163214, uint32_t(1)); }), Value((num(get(G.STOP_1480, NM(123), SITE(101616))) - 14.0)), add(get(G.STOP_1480, NM(123), SITE(101617)), Value(32.0))}; call(G.ease_267, undefined, t163213, uint32_t(3)); }))));
}
// width 61110
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value o_70151 = c[0]; 
return ({ const Value t163245 = o_70151; Value t163244 = get(t163245, NM(3117), SITE(101628)); if (t163244.none()) { t163244 = ({ const Value t163247 = ({ Value t163246 = G.WIDTH_2014; element(t163246, get(o_70151, NM(152), SITE(101630))); }); truthy(t163247) ? t163247 : Value((less(get(o_70151, NM(85), SITE(101633)), Value(2.7), 0) ? 0.8 : (less(get(o_70151, NM(85), SITE(101632)), Value(5.4), 0) ? 1.8 : (less(get(o_70151, NM(85), SITE(101631)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t163245, NM(3117), t163244, SITE(101629)); } t163244; });
}
// solidAt 61222
Value w11125(const Call& c) { (void)c;     Value kind3_70179 = c[0]; Value mid6_70180 = c[1]; Value land2_70181 = c[2]; 
return ({ const Value t163290 = f1167(kind3_70179, mid6_70180, land2_70181); ({ const Value t163291[] = {Value(function(w11126, "", 2, {mid6_70180}, 2))}; invoke(t163290, NM(16), SITE(101660), t163291, uint32_t(1)); }); });
}
// merge 63171
Value w11288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70904 = c[0]; Value i_70905 = c[1]; Value dt_70906 = c[2]; 
if (truthy(({ const Value t165745 = get(g_70904, NM(530), SITE(103526)); truthy(t165745) ? t165745 : Value(!truthy(({ Value t165743; t165743 = ({ const Value t165744 = get(self, NM(695), SITE(103527)); if (t165744.none()) goto L165742; get(t165744, NM(117), SITE(103528)); }); L165742: t165743; }))); }))) {
return Value(true);
}
(void)({ const Value t165748 = ({ Value t165747 = ({ const Value t165746 = get(g_70904, NM(1567), SITE(103529)); truthy(t165746) ? t165746 : Value(0.0); }); add(t165747, (less(get(g_70904, NM(296), SITE(103530)), Value(0.5), 0) ? dt_70906 : Value(0.0))); }); set(g_70904, NM(1567), t165748, SITE(103531)); t165748; });
if (less(get(g_70904, NM(1567), SITE(103532)), Value(25.0), 1)) {
return Value(({ const bool t165749 = true; set(g_70904, NM(530), Value(t165749), SITE(103533)); t165749; }));
}
for (Walk t165750(get(get(self, NM(695), SITE(103534)), NM(117), SITE(103535))); t165750.next();) { Value o_70907 = t165750.now();
if (((less(get(o_70907, NM(370), SITE(103536)), Value(0.0), 1) && less(({ const Value t165751 = get(o_70907, NM(81), SITE(103537)); !t165751.none() ? t165751 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_70907, NM(780), SITE(103538))))) {
{
Value m3_70908 = add(({ Value t165752 = get(i_70905, NM(103), SITE(103539)); add(t165752, get(G.STOP_1480, NM(123), SITE(103540))); }), Value(90.0)); double his2_70909 = ({ double t165753 = (num(m3_70908) - num(get(o_70907, NM(103), SITE(103541)))); (t165753 / Jmax(4.0, num(get(o_70907, NM(296), SITE(103542))))); }); double mine7_70910 = ({ double t165754 = (num(m3_70908) - num(get(g_70904, NM(103), SITE(103543)))); (t165754 / Jmax(9.0, num(add(get(g_70904, NM(296), SITE(103544)), Value(5.0))))); });
if (((less(get(o_70907, NM(103), SITE(103545)), m3_70908, 0) && (his2_70909 < (mine7_70910 + 1.5))) && ({ Value t165755 = get(o_70907, NM(103), SITE(103546)); less(t165755, Value((num(get(g_70904, NM(103), SITE(103547))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t165757 = get(g_70904, NM(103), SITE(103549)); less(t165757, add(get(i_70905, NM(103), SITE(103550)), Value(140.0)), 1); }) ? ({ const bool t165756 = true; set(g_70904, NM(530), Value(t165756), SITE(103548)); t165756; }) : true));
}
// low2 63397
Value w11300(const Call& c) { (void)c;     Value g_70929 = c[0]; 
double y_70930 = 1.0;
for (Walk t165806((truthy(get(g_70929, NM(51), SITE(103596))) ? ({ const Value t165808 = get(g_70929, NM(51), SITE(103594)); invoke(t165808, NM(212), SITE(103595), nullptr, uint32_t(0)); }) : g_70929)); t165806.next();) { const Value t165807 = listOf(t165806.now()); Value a2_70931 = element(t165807, 0.0); Value b_70932 = element(t165807, 1.0);
if ((std::fabs(num(a2_70931)) > 0.035)) {
(void)(y_70930 = Jmin(y_70930, num(b_70932)));
}
}
return Value(y_70930);
}
// stall 63657
Value w11316(const Call& c) { (void)c;     Value o_70999 = c[0]; Value t166056 = c[1]; if (t166056.undef()) t166056 = TX(1122); Value eat_71000 = t166056; 
return Value(function(w11317, "", 1, {o_70999, eat_71000}, 0));
}
// function 63767
Value w11331(const Call& c) { (void)c;   const Value X_71038 = c.fn->held_()[0]; const Value S44_71033 = c.fn->held_()[1];  Value a2_71044 = c[0]; Value i_71045 = c[1]; 
(void)({ const double t166375 = (less(element(X_71038, i_71045), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_71044, NM(370), Value(t166375), SITE(104004)); t166375; });
(void)({ const Value t166377 = ({ const Value t166376 = TX(1619); set(a2_71044, NM(361), t166376, SITE(104005)); t166376; }); set(a2_71044, NM(723), t166377, SITE(104006)); t166377; });
return ({ const Value t166378 = S44_71033; ({ const Value t166379[] = {TX(1497), get(a2_71044, NM(7), SITE(104007)), add(get(a2_71044, NM(493), SITE(104008)), Value(0.02)), made(SHAPE(279), {TX(11914)})}; invoke(t166378, NM(411), SITE(104009), t166379, uint32_t(4)); }); });
}
// function 68679
static Sleeper g11456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71386 = c[0]; 
Value a2_71387 = ({ const Value t168539 = S44_71386; ({ const Value t168540[] = {({ const Value t168541 = S44_71386; ({ const Value t168542[] = {TX(1119), TX(1342), TX(1363)}; invoke(t168541, NM(1128), SITE(105547), t168542, uint32_t(3)); }); })}; invoke(t168539, NM(1129), SITE(105548), t168540, uint32_t(1)); }); });
(void)({ const Value t168543 = TX(1436); set(a2_71387, NM(84), t168543, SITE(105549)); t168543; });
(void)(co_await Each{({ const Value t168544 = a2_71387; ({ const Value t168545[] = {get(S44_71386, NM(7), SITE(105550)), get(S44_71386, NM(493), SITE(105551)), made(SHAPE(270), {Value(1.0)})}; invoke(t168544, NM(1127), SITE(105552), t168545, uint32_t(3)); }); })});
Value f3_71388 = ({ const Value t168546 = S44_71386; ({ const Value t168547[] = {TX(1566), add(get(S44_71386, NM(7), SITE(105553)), Value(1.0)), get(S44_71386, NM(493), SITE(105554))}; invoke(t168546, NM(411), SITE(105555), t168547, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168548 = a2_71387; ({ const Value t168549[] = {TX(117), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168548, NM(1131), SITE(105556), t168549, uint32_t(3)); }); })});
(void)({ const Value t168550 = S44_71386; ({ const Value t168551[] = {TX(1437), Value((-24.0)), a2_71387}; invoke(t168550, NM(1113), SITE(105557), t168551, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168552 = a2_71387; ({ const Value t168553[] = {TX(1209), Value(3.0)}; invoke(t168552, NM(1131), SITE(105558), t168553, uint32_t(2)); }); })});
if (truthy(({ const Value t168554 = S44_71386; ({ const Value t168555[] = {Value(0.4)}; invoke(t168554, NM(124), SITE(105559), t168555, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168556 = a2_71387; ({ const Value t168557[] = {TX(1235), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168556, NM(1131), SITE(105560), t168557, uint32_t(3)); }); })});
}
(void)({ const Value t168558 = TX(1436); set(a2_71387, NM(84), t168558, SITE(105561)); t168558; });
(void)(co_await Each{({ const Value t168559 = a2_71387; invoke(t168559, NM(143), SITE(105562), nullptr, uint32_t(0)); })});
(void)({ const bool t168560 = true; set(f3_71388, NM(1135), Value(t168560), SITE(105563)); t168560; });
co_return undefined;
}
Value w11456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 69552
Value w11481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t168876 = ({ 0.0; undefined; }); set(self, NM(496), t168876, SITE(105831)); t168876; });
(void)({ const bool t168877 = false; set(self, NM(617), Value(t168877), SITE(105832)); t168877; });
(void)({ const Value t168878 = null; set(self, NM(1190), t168878, SITE(105833)); t168878; });
return undefined;
}
// view 69712
Value w11493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105992)), NM(603), SITE(105993));
}
// back 69888
Value w11524(const Call& c) { (void)c; Value self = c.self;  const Value g_71620 = c.fn->held_()[0];   
return Value(({ Value t169319 = get(self, NM(7), SITE(106196)); (num(t169319) - ({ double t169318 = (num(get(g_71620, NM(85), SITE(106197))) / 2.0); (t169318 * num(({ const Value t169317 = get(g_71620, NM(370), SITE(106198)); truthy(t169317) ? t169317 : Value(1.0); }))); })); }));
}
// function 70329
Value w11596(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71836 = c.fn->held_()[0]; const Value h4_71840 = c.fn->held_()[1]; const Value z_71837 = c.fn->held_()[2];  Value b_71842 = c[0]; 
return Value(((({ Value t170093 = get(get(b_71842, NM(60), SITE(106975)), NM(496), SITE(106976)); equal(t170093, ({ 0.0; undefined; })); }) && ({ Value t170095 = ({ const Value t170094[] = {Value((num(get(get(b_71842, NM(60), SITE(106977)), NM(7), SITE(106978))) - num(x_71836)))}; call(G.abs8_2190, undefined, t170094, uint32_t(1)); }); less(t170095, add(get(b_71842, NM(4), SITE(106979)), h4_71840), 0); })) && ({ Value t170097 = ({ const Value t170096[] = {Value((num(get(get(b_71842, NM(60), SITE(106980)), NM(493), SITE(106981))) - num(z_71837)))}; call(G.abs8_2190, undefined, t170096, uint32_t(1)); }); less(t170097, add(get(b_71842, NM(550), SITE(106982)), Value(0.22)), 0); })));
}
// way 70394
Value w11609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_71900 = box(c[0]); Box* z0_71901 = box(c[1]); Value x12_71902 = c[2]; Value z1_71903 = c[3]; Value a2_71904 = c[4]; Value into2_71905 = c[5]; 
Value R6_71906 = get(self, NM(673), SITE(107083));
if (truthy(({ const Value t170195 = R6_71906; !truthy(t170195) ? t170195 : ({ const Value t170194 = ({ Value t170192; t170192 = ({ const Value t170193 = a2_71904; if (t170193.none()) goto L170191; get(t170193, NM(664), SITE(107084)); }); L170191: t170192; }); truthy(t170194) ? t170194 : into2_71905; }); }))) {
{
Value D11_71914 = get(get(self, NM(1136), SITE(107085)), NM(1073), SITE(107086));
if (truthy(({ const Value t170196 = get(a2_71904, NM(664), SITE(107087)); !truthy(t170196) ? t170196 : into2_71905; }))) {
return ({ const Value t170197 = R6_71906; ({ const Value t170198[] = {x02_71900->v, z0_71901->v, x12_71902, z1_71903}; invoke(t170197, NM(314), SITE(107088), t170198, uint32_t(4)); }); });
}
if (truthy(get(a2_71904, NM(664), SITE(107089)))) {
return ({ Arr* t170199 = array(3); spread(t170199, ({ const Value t170200 = R6_71906; ({ const Value t170201[] = {x02_71900->v, z0_71901->v, D11_71914, get(G.IN_2056, NM(149), SITE(107090))}; invoke(t170200, NM(314), SITE(107091), t170201, uint32_t(4)); }); })); t170199->push(listed({D11_71914, Value(24.35)})); spread(t170199, ({ const Value t170202 = self; ({ const Value t170203[] = {D11_71914, Value(24.35), x12_71902, z1_71903}; invoke(t170202, NM(474), SITE(107092), t170203, uint32_t(4)); }); })); Value{t170199}; });
}
return ({ Arr* t170204 = array(3); spread(t170204, ({ const Value t170205 = self; ({ const Value t170206[] = {x02_71900->v, z0_71901->v, D11_71914, Value(24.35)}; invoke(t170205, NM(474), SITE(107093), t170206, uint32_t(4)); }); })); t170204->push(listed({D11_71914, get(G.IN_2056, NM(149), SITE(107094)), Value(true)})); spread(t170204, ({ const Value t170207 = R6_71906; ({ const Value t170208[] = {D11_71914, get(G.IN_2056, NM(149), SITE(107095)), x12_71902, z1_71903}; invoke(t170207, NM(314), SITE(107096), t170208, uint32_t(4)); }); })); Value{t170204}; });
}
}
Value B14_71907 = Value(array());
if (truthy(get(self, NM(1062), SITE(107097)))) {
(void)({ const Value t170209 = B14_71907; ({ const Value t170210[] = {listed({get(get(self, NM(1062), SITE(107098)), NM(493), SITE(107099)), Value((({ Value t170211 = get(get(self, NM(1062), SITE(107100)), NM(7), SITE(107101)); (num(t170211) - (num(get(get(self, NM(1062), SITE(107102)), NM(85), SITE(107103))) / 2.0)); }) - 0.5)), add(({ Value t170212 = get(get(self, NM(1062), SITE(107104)), NM(7), SITE(107105)); add(t170212, Value((num(get(get(self, NM(1062), SITE(107106)), NM(85), SITE(107107))) / 2.0))); }), Value(0.5))})}; invoke(t170209, NM(2), SITE(107108), t170210, uint32_t(1)); }); });
}
for (Walk t170213(get(get(self, NM(1516), SITE(107109)), NM(117), SITE(107110))); t170213.next();) { Value g_71915 = t170213.now();
if (((less(get(g_71915, NM(174), SITE(107111)), Value(0.0), 3) && !truthy(get(g_71915, NM(1135), SITE(107112)))) || less(get(g_71915, NM(296), SITE(107113)), Value(0.1), 0))) {
(void)({ const Value t170214 = B14_71907; ({ const Value t170215[] = {listed({Value((30.0 - num(get(g_71915, NM(442), SITE(107114))))), Value((({ double t170217 = ({ Value t170216 = get(g_71915, NM(103), SITE(107115)); (num(t170216) - num(get(get(self, NM(1136), SITE(107116)), NM(103), SITE(107117)))); }); (t170217 - (num(get(g_71915, NM(85), SITE(107118))) / 2.0)); }) - 0.45)), Value((({ double t170219 = ({ Value t170218 = get(g_71915, NM(103), SITE(107119)); (num(t170218) - num(get(get(self, NM(1136), SITE(107120)), NM(103), SITE(107121)))); }); (t170219 + (num(get(g_71915, NM(85), SITE(107122))) / 2.0)); }) + 0.45)), ({ const Value t170220[] = {Value(1.28), Value(((num(({ const Value t170221[] = {g_71915}; call(G.width_2015, undefined, t170221, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max9_2189, undefined, t170220, uint32_t(2)); })})}; invoke(t170214, NM(2), SITE(107123), t170215, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1136), SITE(107124)), NM(621), SITE(107125)))) {
(void)({ const Value t170222 = B14_71907; ({ const Value t170223[] = {get(get(self, NM(1136), SITE(107126)), NM(621), SITE(107127))}; invoke(t170222, NM(2), SITE(107128), t170223, uint32_t(1)); }); });
}
{ double i_71916 = 0.0;
for (; ({ double t170225 = i_71916; less(Value(t170225), lengthOf(B14_71907, SITE(107129)), 0); }); (i_71916 = (i_71916 + 1.0))) {
{ double j_71917 = 0.0;
for (; ({ double t170227 = j_71917; less(Value(t170227), lengthOf(B14_71907, SITE(107130)), 0); }); (j_71917 = (j_71917 + 1.0))) {
{
Value p_71918 = element(B14_71907, i_71916); Value q2_71919 = element(B14_71907, j_71917);
if (((((({ double t170228 = i_71916; !(t170228 == j_71917); }) && less(({ const Value t170229[] = {Value(({ Value t170230 = element(p_71918, 0.0); (num(t170230) - num(element(q2_71919, 0.0))); }))}; call(G.abs8_2190, undefined, t170229, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t170231 = element(p_71918, 1.0); less(t170231, add(element(q2_71919, 2.0), Value(0.1)), 0); })) && ({ Value t170232 = element(q2_71919, 1.0); less(t170232, add(element(p_71918, 2.0), Value(0.1)), 0); })) && (({ Value t170233 = element(p_71918, 1.0); !equal(t170233, element(q2_71919, 1.0)); }) || ({ Value t170234 = element(p_71918, 2.0); !equal(t170234, element(q2_71919, 2.0)); })))) {
{
(void)({ double t170241 = i_71916; ({ const Value t170240 = listed({element(p_71918, 0.0), ({ const Value t170235[] = {element(p_71918, 1.0), element(q2_71919, 1.0)}; call(G.min9_2188, undefined, t170235, uint32_t(2)); }), ({ const Value t170236[] = {element(p_71918, 2.0), element(q2_71919, 2.0)}; call(G.max9_2189, undefined, t170236, uint32_t(2)); }), ({ const Value t170237[] = {({ const Value t170238 = element(p_71918, 3.0); truthy(t170238) ? t170238 : Value(1.28); }), ({ const Value t170239 = element(q2_71919, 3.0); truthy(t170239) ? t170239 : Value(1.28); })}; call(G.max9_2189, undefined, t170237, uint32_t(2)); })}); put(B14_71907, Value(t170241), t170240); t170240; }); });
(void)({ double t170243 = j_71917; ({ const Value t170242 = listed({element(q2_71919, 0.0), element(element(B14_71907, i_71916), 1.0), element(element(B14_71907, i_71916), 2.0), element(element(B14_71907, i_71916), 3.0)}); put(B14_71907, Value(t170243), t170242); t170242; }); });
(void)(i_71916 = (-1.0));
break;
}
}
}
} }
} }
Value out10_71908 = Value(array()); Value beside8_71909 = ({ const Value t170244 = B14_71907; ({ const Value t170245[] = {Value(function(w11610, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71901), 0), Value(reinterpret_cast<uint64_t>(x02_71900), 0)}, 2))}; invoke(t170244, NM(208), SITE(107131), t170245, uint32_t(1)); }); }); Value nose2_71910 = (truthy(beside8_71909) ? null : ({ const Value t170246 = B14_71907; ({ const Value t170247[] = {Value(function(w11611, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71901), 0), Value(reinterpret_cast<uint64_t>(x02_71900), 0), x12_71902}, 2))}; invoke(t170246, NM(208), SITE(107132), t170247, uint32_t(1)); }); }));
if (truthy(beside8_71909)) {
{
(void)(z0_71901->v = ({ Value t170252 = element(beside8_71909, 0.0); add(t170252, Value(({ double t170251 = ({ const double t170249 = Jsign(({ Value t170248 = z0_71901->v; (num(t170248) - num(element(beside8_71909, 0.0))); })); truthy(t170249) ? t170249 : 1.0; }); (t170251 * num(add(({ const Value t170250 = element(beside8_71909, 3.0); truthy(t170250) ? t170250 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t170253 = out10_71908; ({ const Value t170254[] = {listed({x02_71900->v, z0_71901->v})}; invoke(t170253, NM(2), SITE(107133), t170254, uint32_t(1)); }); });
}
}
if (truthy(nose2_71910)) {
{
const Value t170255 = listOf(nose2_71910); Value zb_71926 = element(t170255, 0.0); Value a3_71927 = element(t170255, 1.0); Value b_71928 = element(t170255, 2.0); Value t170256 = element(t170255, 3.0); if (t170256.undef()) t170256 = Value(1.28); Value h4_71929 = t170256; Value e_71930 = (less(x02_71900->v, a3_71927, 2) ? ({ const Value t170257[] = {x02_71900->v, a3_71927}; call(G.min9_2188, undefined, t170257, uint32_t(2)); }) : ({ const Value t170258[] = {x02_71900->v, b_71928}; call(G.max9_2189, undefined, t170258, uint32_t(2)); })); double sg_71931 = ({ const double t170259 = Jsign((num(z1_71903) - num(zb_71926))); truthy(t170259) ? t170259 : 1.0; });
(void)({ const Value t170260 = out10_71908; ({ const Value t170261[] = {listed({e_71930, add(zb_71926, Value((sg_71931 * num(h4_71929))))})}; invoke(t170260, NM(2), SITE(107134), t170261, uint32_t(1)); }); });
(void)(x02_71900->v = e_71930);
(void)(z0_71901->v = add(zb_71926, Value((sg_71931 * num(h4_71929)))));
}
}
Value cross6_71911 = ({ const Value t170264 = ({ const Value t170262 = B14_71907; ({ const Value t170263[] = {Value(function(w11612, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71901), 0), z1_71903}, 2))}; invoke(t170262, NM(70), SITE(107135), t170263, uint32_t(1)); }); }); ({ const Value t170265[] = {Value(function(w11613, "", 2, {Value(reinterpret_cast<uint64_t>(z0_71901), 0)}, 2))}; invoke(t170264, NM(78), SITE(107136), t170265, uint32_t(1)); }); });
Box* x_71912 = box(x02_71900->v); Box* z_71913 = box(z0_71901->v);
for (Walk t170266(cross6_71911); t170266.next();) { const Value t170267 = listOf(t170266.now()); Value zb_71935 = element(t170267, 0.0); Value a3_71936 = element(t170267, 1.0); Value b_71937 = element(t170267, 2.0); Value t170268 = element(t170267, 3.0); if (t170268.undef()) t170268 = Value(1.28); Value h4_71938 = t170268;
{
Value U2_71940 = f11614(Value((num(zb_71935) - 0.65)), x_71912, x12_71902, z_71913, z1_71903); Value V5_71941 = f11614(add(zb_71935, Value(0.65)), x_71912, x12_71902, z_71913, z1_71903);
if ((less(({ const Value t170269[] = {U2_71940, V5_71941}; call(G.max9_2189, undefined, t170269, uint32_t(2)); }), a3_71936, 1) && less(({ const Value t170270[] = {U2_71940, V5_71941}; call(G.min9_2188, undefined, t170270, uint32_t(2)); }), b_71937, 0))) {
{
Value e_71943 = (({ Value t170277 = ({ Value t170273 = ({ const Value t170271[] = {Value((num(x_71912->v) - num(a3_71936)))}; call(G.abs8_2190, undefined, t170271, uint32_t(1)); }); add(t170273, ({ const Value t170272[] = {Value((num(x12_71902) - num(a3_71936)))}; call(G.abs8_2190, undefined, t170272, uint32_t(1)); })); }); less(t170277, ({ Value t170276 = ({ const Value t170274[] = {Value((num(x_71912->v) - num(b_71937)))}; call(G.abs8_2190, undefined, t170274, uint32_t(1)); }); add(t170276, ({ const Value t170275[] = {Value((num(x12_71902) - num(b_71937)))}; call(G.abs8_2190, undefined, t170275, uint32_t(1)); })); }), 0); }) ? a3_71936 : b_71937); double sg_71944 = Jsign((num(z1_71903) - num(z0_71901->v)));
(void)({ const Value t170278 = out10_71908; ({ const Value t170279[] = {listed({e_71943, Value((num(zb_71935) - (sg_71944 * num(h4_71938))))}), listed({e_71943, add(zb_71935, Value((sg_71944 * num(h4_71938))))})}; invoke(t170278, NM(2), SITE(107137), t170279, uint32_t(2)); }); });
(void)(x_71912->v = e_71943);
(void)(z_71913->v = add(zb_71935, Value((sg_71944 * num(h4_71938)))));
}
}
}
}
(void)({ const Value t170280 = out10_71908; ({ const Value t170281[] = {listed({x12_71902, z1_71903})}; invoke(t170280, NM(2), SITE(107138), t170281, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1136), SITE(107139)), NM(83), SITE(107140)), TX(55)) && !truthy(get(self, NM(687), SITE(107141)))) ? ({ Value t170282 = x02_71900->v; f1896(t170282, z0_71901->v, out10_71908); }) : out10_71908);
}
// pen2 70532
Value w11636(const Call& c) { (void)c;     Value K2_71982 = c[0]; Value a2_71983 = c[1]; Value x_71984 = c[2]; Value y_71985 = c[3]; Value m3_71986 = c[4]; Value line10_71987 = c[5]; 
Value c2_71988 = get(K2_71982, NM(186), SITE(107251)); Value d_71989 = ({ const Value t170420 = get(a2_71983, NM(370), SITE(107252)); truthy(t170420) ? t170420 : Value(1.0); }); Value X_71990 = Value(function(w11637, "X", 1, {x_71984, m3_71986, d_71989}, 2)); Value Y_71991 = Value(function(w11638, "Y", 1, {y_71985, m3_71986}, 2));
return made(SHAPE(1809), {c2_71988, X_71990, Y_71991, m3_71986, Value(function(w11639, "box", 5, {c2_71988, X_71990, Y_71991, m3_71986, line10_71987, x_71984, d_71989, y_71985}, 0)), Value(function(w11640, "poly", 2, {c2_71988, X_71990, Y_71991, line10_71987, x_71984, m3_71986, d_71989, y_71985}, 0)), Value(function(w11642, "disc", 4, {c2_71988, X_71990, Y_71991, m3_71986, line10_71987, x_71984, d_71989, y_71985}, 0)), Value(function(w11643, "line", 2, {c2_71988, X_71990, Y_71991, m3_71986, x_71984, d_71989, y_71985}, 0)), Value(function(w11645, "oval", 5, {c2_71988, X_71990, Y_71991, m3_71986, x_71984, d_71989, y_71985}, 0))});
}
// box 70729
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72226 = c[0]; Value a2_72227 = c[1]; Value x_72228 = c[2]; Value y_72229 = c[3]; Value m3_72230 = c[4]; Value t_72231 = c[5]; Value line10_72232 = c[6]; 
return ({ const Value t170720 = ({ const Value t170719[] = {K2_72226, a2_72227, x_72228, y_72229, m3_72230, line10_72232}; call(G.pen2_2212, undefined, t170719, uint32_t(6)); }); ({ const Value t170721[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t170722[] = {TX(885)}; call(t_72231, undefined, t170722, uint32_t(1)); })}; invoke(t170720, NM(476), SITE(107387), t170721, uint32_t(5)); }); });
}
// pools 75313
Value w11988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73905 = c[0]; Value b_73906 = c[1]; 
Value pool4_73907 = get(get(self, NM(640), SITE(110109)), NM(1817), SITE(110110)); Value out10_73908 = Value(array());
if ((less(pool4_73907, Value(0.8), 0) || less(({ const Value t174580 = ({ Value t174578; t174578 = ({ const Value t174579 = get(self, NM(1286), SITE(110111)); if (t174579.none()) goto L174577; get(t174579, NM(1385), SITE(110112)); }); L174577: t174578; }); truthy(t174580) ? t174580 : Value(0.0); }), Value(0.5), 1))) {
return out10_73908;
}
{ double i_73909 = std::floor(({ double t174582 = (num(a2_73905) - 8.0); (t174582 / G.CELL9_2355); }));
for (; ({ double t174584 = i_73909; (t174584 <= std::floor(({ Value t174583 = add(b_73906, Value(8.0)); (num(t174583) / G.CELL9_2355); }))); }); (i_73909 = (i_73909 + 1.0))) {
{
Value q2_73910 = ({ const Value t174585 = get(self, NM(3188), SITE(110113)); ({ const Value t174586[] = {Value(i_73909)}; invoke(t174585, NM(75), SITE(110114), t174586, uint32_t(1)); }); });
if (({ Value t174587 = q2_73910; equal(t174587, ({ 0.0; undefined; })); })) {
{
(void)(q2_73910 = ({ const Value t174588 = self; ({ const Value t174589[] = {Value(i_73909)}; invoke(t174588, NM(357), SITE(110115), t174589, uint32_t(1)); }); }));
if (less(get(get(self, NM(3188), SITE(110116)), NM(111), SITE(110117)), Value(400.0), 1)) {
(void)({ const Value t174590 = get(self, NM(3188), SITE(110118)); invoke(t174590, NM(530), SITE(110119), nullptr, uint32_t(0)); });
}
(void)({ const Value t174591 = get(self, NM(3188), SITE(110120)); ({ const Value t174592[] = {Value(i_73909), q2_73910}; invoke(t174591, NM(76), SITE(110121), t174592, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_73910) || less(pool4_73907, get(q2_73910, NM(1320), SITE(110122)), 2)) || less(({ Value t174593 = get(q2_73910, NM(103), SITE(110123)); add(t174593, get(q2_73910, NM(85), SITE(110124))); }), a2_73905, 0)) || less(Value(({ Value t174594 = get(q2_73910, NM(103), SITE(110125)); (num(t174594) - num(get(q2_73910, NM(85), SITE(110126)))); })), b_73906, 1))) {
continue;
}
(void)f2008(q2_73910, pool4_73907, MISSING);
(void)({ const Value t174595 = out10_73908; ({ const Value t174596[] = {q2_73910}; invoke(t174595, NM(2), SITE(110127), t174596, uint32_t(1)); }); });
}
} }
for (Walk t174597(({ const Value t174598 = self; ({ const Value t174599[] = {a2_73905, b_73906}; invoke(t174598, NM(3203), SITE(110128), t174599, uint32_t(2)); }); })); t174597.next();) { Value q2_73911 = t174597.now();
{
(void)f2008(q2_73911, pool4_73907, 0.78);
(void)({ const Value t174600 = out10_73908; ({ const Value t174601[] = {q2_73911}; invoke(t174600, NM(2), SITE(110129), t174601, uint32_t(1)); }); });
}
}
return out10_73908;
}
// heavyOf 76604
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value o_74468 = c[0]; 
return (({ Value t176333 = get(o_74468, NM(433), SITE(111454)); equal(t176333, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t176325[] = {Value(({ double t176332 = ({ double t176331 = ({ double t176330 = ({ double t176328 = (1.05 * num(({ const Value t176326[] = {Value(({ Value t176327 = get(o_74468, NM(489), SITE(111447)); (num(t176327) * (1.0 - num(get(o_74468, NM(1102), SITE(111448))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t176326, uint32_t(3)); }))); (t176328 + (0.3 * num(get(o_74468, NM(433), SITE(111449))))); }); (t176330 + ({ double t176329 = (0.42 * num(get(o_74468, NM(1262), SITE(111450)))); (t176329 * (1.0 - num(get(o_74468, NM(1458), SITE(111451))))); })); }); (t176331 + (0.5 * num(get(o_74468, NM(1368), SITE(111452))))); }); (t176332 + (0.4 * num(get(o_74468, NM(1458), SITE(111453))))); }))}; call(G.clamp4_264, undefined, t176325, uint32_t(1)); }));
}
// function 77083
Value w12138(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_74840 = c.fn->held_()[0]; const double X_74877 = num(c.fn->held_()[1]);   
const Value t177122 = K2_74840; needObject(t177122); Value c3_74878 = get(t177122, NM(186), SITE(112179)); Value was_74879 = get(c3_74878, NM(30), SITE(112180));
(void)({ const double t177124 = (num(was_74879) * num(({ const Value t177123[] = {get(get(get(self, NM(997), SITE(112181)), NM(640), SITE(112182)), NM(567), SITE(112183)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177123, uint32_t(3)); }))); set(c3_74878, NM(30), Value(t177124), SITE(112184)); t177124; });
(void)({ const Value t177125 = self; ({ const Value t177126[] = {K2_74840, Value(X_74877)}; invoke(t177125, NM(653), SITE(112185), t177126, uint32_t(2)); }); });
(void)({ const Value t177127 = was_74879; set(c3_74878, NM(30), t177127, SITE(112186)); t177127; });
return undefined;
}
// lying 77715
Value w12187(const Call& c) { (void)c;     Value p_75469 = c[0]; Value n3_75470 = c[1]; Value t178008 = c[2]; if (t178008.undef()) t178008 = Value(object()); Value s2_75471 = t178008; 
{ double i_75472 = 0.0;
for (; less(Value(i_75472), n3_75470, 0); (i_75472 = (i_75472 + 1.0))) {
{
double o_75473 = ((Jmod((i_75472 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t178010 = p_75469; ({ const Value t178011[] = {Value(((-0.315) + o_75473)), Value((i_75472 * 0.205)), Value(0.63), Value(0.2), ({ const Value t178012 = p_75469; ({ const Value t178013[] = {Value(0.0), Value((i_75472 * 0.205)), Value(0.0), Value(((i_75472 * 0.205) + 0.2)), listed({Value(0.0), TX(1841)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12071)})}; invoke(t178012, NM(127), SITE(112899), t178013, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t178010, NM(61), SITE(112900), t178011, uint32_t(7)); }); });
{ double q2_75474 = (-4.0);
for (; (q2_75474 < 5.0); (q2_75474 = (q2_75474 + 1.0))) {
(void)({ const Value t178015 = p_75469; ({ const Value t178016[] = {listed({listed({Value(((q2_75474 * 0.066) + o_75473)), Value(((i_75472 * 0.205) + 0.035))}), listed({Value(({ double t178017 = ((q2_75474 * 0.066) + o_75473); (t178017 + (truthy(double(i32(q2_75474) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75472 * 0.205) + 0.165))})}), TX(12072), Value(0.008)}; invoke(t178015, NM(117), SITE(112901), t178016, uint32_t(3)); }); });
} }
(void)({ const Value t178018 = p_75469; ({ const Value t178019[] = {listed({listed({Value(((-0.27) + o_75473)), Value(((i_75472 * 0.205) + 0.18))}), listed({Value((0.27 + o_75473)), Value(((i_75472 * 0.205) + 0.18))})}), TX(12073), Value(0.01)}; invoke(t178018, NM(117), SITE(112902), t178019, uint32_t(3)); }); });
}
} }
return undefined;
}
// state 78570
Value w12297(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// step_ 79479
Value w12370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76110 = c[0]; Value T6_76111 = c[1]; const Value t179554 = c[2]; needObject(t179554); Value own9_76112 = get(t179554, NM(484), SITE(113710)); Value vel_76113 = get(t179554, NM(1519), SITE(113711)); Value zMe_76114 = get(t179554, NM(1518), SITE(113712)); Value len3_76115 = get(t179554, NM(85), SITE(113713)); Value off3_76116 = get(t179554, NM(442), SITE(113714)); Value white2_76117 = get(t179554, NM(613), SITE(113715)); Value t179555 = get(t179554, NM(203), SITE(113716)); if (t179555.undef()) t179555 = Value(0.0); Value hard_76118 = t179555; Value t179556 = get(t179554, NM(732), SITE(113717)); if (t179556.undef()) t179556 = Value(0.0); Value cross6_76119 = t179556; 
Value t_76120 = get(K2_76110, NM(502), SITE(113718)); double dt_76121 = (equal(get(self, NM(174), SITE(113720)), null) ? 0.0 : (num(t_76120) - num(get(self, NM(174), SITE(113719)))));
(void)({ const Value t179557 = t_76120; set(self, NM(174), t179557, SITE(113721)); t179557; });
if (((dt_76121 < 0.0) || (dt_76121 > 0.4))) {
{
(void)({ const double t179558 = 0.0; set(get(self, NM(117), SITE(113722)), NM(82), Value(t179558), SITE(113723)); t179558; });
(void)({ const Value t179559 = get(self, NM(3003), SITE(113724)); invoke(t179559, NM(530), SITE(113725), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_76121)) {
return undefined;
}
const Value t179560 = K2_76110; needObject(t179560); Value world_76122 = get(t179560, NM(500), SITE(113726)); Value here3_76123 = get(t179560, NM(501), SITE(113727)); Value land2_76124 = get(world_76122, NM(104), SITE(113728)); Value wet7_76125 = ({ const Value t179561 = get(here3_76123, NM(754), SITE(113729)); truthy(t179561) ? t179561 : Value(0.0); }); Value wind_76126 = ({ const Value t179566 = ({ const Value t179565 = ({ Value t179563; t179563 = ({ const Value t179564 = get(here3_76123, NM(578), SITE(113730)); if (t179564.none()) goto L179562; get(t179564, NM(1110), SITE(113731)); }); L179562: t179563; }); !t179565.none() ? t179565 : get(here3_76123, NM(578), SITE(113732)); }); !t179566.none() ? t179566 : Value(0.0); });
if (truthy(({ const Value t179570 = ({ Value t179568; t179568 = ({ const Value t179569 = get(T6_76111, NM(1512), SITE(113733)); if (t179569.none()) goto L179567; get(t179569, NM(3028), SITE(113734)); }); L179567: t179568; }); !truthy(t179570) ? t179570 : Value((std::fabs(num(vel_76113)) > 3.0)); }))) {
{
Value q2_76130 = ({ const Value t179573 = ({ const Value t179571 = get(self, NM(3003), SITE(113735)); ({ const Value t179572[] = {TX(4824)}; invoke(t179571, NM(75), SITE(113736), t179572, uint32_t(1)); }); }); truthy(t179573) ? t179573 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t179574 = q2_76130; const Value t179575 = Value(0.0); const Value t179576 = element(t179574, t179575); const Value t179577 = add(t179576, Value((dt_76121 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_76113)))))))); put(t179574, t179575, t179577); t179577; });
{ for (; less(element(q2_76130, 0.0), Value(0.0), 1); (void)({ const Value t179578 = q2_76130; const Value t179579 = Value(0.0); const Value t179580 = element(t179578, t179579); const double t179581 = (num(t179580) - num(add(Value(0.5), ({ const Value t179582 = self; invoke(t179582, NM(1383), SITE(113737), nullptr, uint32_t(0)); })))); put(t179578, t179579, Value(t179581)); t179581; })) {
if (({ Value t179584 = lengthOf(get(self, NM(117), SITE(113738)), SITE(113739)); less(t179584, Value(G.MOST8_2527), 0); })) {
(void)({ const Value t179585 = get(self, NM(117), SITE(113740)); ({ const Value t179586[] = {made(SHAPE(1876), {add(own9_76112, Value((((num(({ const Value t179587 = self; invoke(t179587, NM(1383), SITE(113741), nullptr, uint32_t(0)); })) - 0.6) * num(len3_76115)) * 0.8))), add(zMe_76114, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t179588 = self; invoke(t179588, NM(1383), SITE(113742), nullptr, uint32_t(0)); }))))), Value((num(vel_76113) * (0.25 + (0.6 * num(({ const Value t179589 = self; invoke(t179589, NM(1383), SITE(113743), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t179590 = self; invoke(t179590, NM(1383), SITE(113744), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t179591 = self; invoke(t179591, NM(1383), SITE(113745), nullptr, uint32_t(0)); }))))), Value(true), TX(12327), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t179592 = self; invoke(t179592, NM(1383), SITE(113746), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179585, NM(2), SITE(113747), t179586, uint32_t(1)); }); });
}
} }
(void)({ const Value t179593 = get(self, NM(3003), SITE(113748)); ({ const Value t179594[] = {TX(4824), q2_76130}; invoke(t179593, NM(76), SITE(113749), t179594, uint32_t(2)); }); });
}
}
bool air_76127 = !truthy(({ const Value t179597 = get(land2_76124, NM(634), SITE(113750)); !truthy(t179597) ? t179597 : Value(!truthy(({ const Value t179595 = land2_76124; ({ const Value t179596[] = {world_76122, own9_76112}; invoke(t179595, NM(634), SITE(113751), t179596, uint32_t(2)); }); }))); })); double G22_76128 = (air_76127 ? 9.81 : 1.62);
(void)({ const double t179598 = 0.0; set(self, NM(203), Value(t179598), SITE(113752)); t179598; });
{ Value i_76131 = lengthOf(get(self, NM(117), SITE(113753)), SITE(113754));
for (; truthy(({ const double t179600 = num(i_76131); i_76131 = Value((t179600 - 1.0)); t179600; })); ) {
{
Value p_76132 = ({ Value t179601 = get(self, NM(117), SITE(113755)); element(t179601, i_76131); });
(void)({ const Value t179602 = p_76132; const Value t179604 = get(t179602, NM(174), SITE(113756)); const Value t179605 = add(t179604, Value(dt_76121)); set(t179602, NM(174), t179605, SITE(113757)); t179605; });
if (truthy(get(p_76132, NM(203), SITE(113758)))) {
({ const Value t179606 = self; const Value t179608 = get(t179606, NM(203), SITE(113759)); const double t179609 = (num(t179608) + 1.0); set(t179606, NM(203), Value(t179609), SITE(113760)); t179609; });
} else {
if (equal(get(p_76132, NM(83), SITE(113761)), TX(2766))) {
(void)({ const Value t179610 = p_76132; const Value t179612 = get(t179610, NM(493), SITE(113762)); const double t179613 = (num(t179612) - (({ double t179614 = (num(cross6_76119) * 0.6); (t179614 * Jmin(1.0, num(get(p_76132, NM(174), SITE(113763))))); }) * dt_76121)); set(t179610, NM(493), Value(t179613), SITE(113764)); t179613; });
}
}
if (({ Value t179615 = get(p_76132, NM(174), SITE(113765)); less(t179615, get(p_76132, NM(101), SITE(113766)), 1); })) {
{
(void)({ Value t179619 = get(self, NM(117), SITE(113769)); Value t179620 = i_76131; ({ const Value t179618 = ({ const Value t179616 = get(self, NM(117), SITE(113767)); ({ const Value t179617[] = {Value((-1.0))}; invoke(t179616, NM(81), SITE(113768), t179617, uint32_t(1)); }); }); put(t179619, t179620, t179618); t179618; }); });
(void)({ const Value t179621 = get(self, NM(117), SITE(113770)); invoke(t179621, NM(79), SITE(113771), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_76132, NM(203), SITE(113772)))) {
{
(void)({ const Value t179622 = p_76132; const Value t179624 = get(t179622, NM(8), SITE(113773)); const double t179625 = (num(t179624) - (G22_76128 * dt_76121)); set(t179622, NM(8), Value(t179625), SITE(113774)); t179625; });
if (air_76127) {
(void)({ const Value t179626 = p_76132; const Value t179628 = get(t179626, NM(7), SITE(113775)); const double t179629 = (num(t179628) * std::exp(((-dt_76121) * 0.7))); set(t179626, NM(7), Value(t179629), SITE(113776)); t179629; });
}
(void)({ const Value t179630 = p_76132; const Value t179632 = get(t179630, NM(477), SITE(113777)); const Value t179633 = add(t179632, Value((num(get(p_76132, NM(7), SITE(113778))) * dt_76121))); set(t179630, NM(477), t179633, SITE(113779)); t179633; });
(void)({ const Value t179634 = p_76132; const Value t179636 = get(t179634, NM(140), SITE(113780)); const Value t179637 = add(t179636, Value((num(get(p_76132, NM(8), SITE(113781))) * dt_76121))); set(t179634, NM(140), t179637, SITE(113782)); t179637; });
if (less(get(p_76132, NM(140), SITE(113783)), Value(0.0), 2)) {
{
(void)({ Value t179641 = get(self, NM(117), SITE(113786)); Value t179642 = i_76131; ({ const Value t179640 = ({ const Value t179638 = get(self, NM(117), SITE(113784)); ({ const Value t179639[] = {Value((-1.0))}; invoke(t179638, NM(81), SITE(113785), t179639, uint32_t(1)); }); }); put(t179641, t179642, t179640); t179640; }); });
(void)({ const Value t179643 = get(self, NM(117), SITE(113787)); invoke(t179643, NM(79), SITE(113788), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_76133 = std::exp(((-dt_76121) * 2.6)); double w_76134 = ({ double t179645 = (num(wind_76126) * 0.8); (t179645 * num(({ const Value t179644[] = {Value((num(get(p_76132, NM(140), SITE(113789))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_2523, undefined, t179644, uint32_t(3)); }))); });
(void)({ const double t179646 = (w_76134 + ((num(get(p_76132, NM(7), SITE(113790))) - w_76134) * e_76133)); set(p_76132, NM(7), Value(t179646), SITE(113791)); t179646; });
(void)({ const Value t179647 = p_76132; const Value t179649 = get(t179647, NM(8), SITE(113792)); const double t179650 = (num(t179649) * std::exp(((-dt_76121) * 2.2))); set(t179647, NM(8), Value(t179650), SITE(113793)); t179650; });
(void)({ const Value t179651 = p_76132; const Value t179653 = get(t179651, NM(477), SITE(113794)); const Value t179654 = add(t179653, Value((num(get(p_76132, NM(7), SITE(113795))) * dt_76121))); set(t179651, NM(477), t179654, SITE(113796)); t179654; });
(void)({ const Value t179655 = p_76132; const Value t179657 = get(t179655, NM(140), SITE(113797)); const Value t179658 = add(t179657, Value((num(get(p_76132, NM(8), SITE(113798))) * dt_76121))); set(t179655, NM(140), t179658, SITE(113799)); t179658; });
(void)({ const Value t179659 = p_76132; const Value t179661 = get(t179659, NM(61), SITE(113800)); const Value t179662 = add(t179661, Value((truthy(get(p_76132, NM(1544), SITE(113806))) ? ((({ Value t179664 = get(p_76132, NM(1544), SITE(113801)); (num(t179664) * Jmax(0.0, (1.0 - ({ Value t179663 = get(p_76132, NM(61), SITE(113802)); (num(t179663) / num(get(p_76132, NM(34), SITE(113803)))); })))); }) + 0.12) * dt_76121) : ({ double t179665 = (dt_76121 * (0.95 + (0.8 * num(get(p_76132, NM(127), SITE(113804)))))); (t179665 * std::exp(((-num(get(p_76132, NM(174), SITE(113805)))) * 0.9))); })))); set(t179659, NM(61), t179662, SITE(113807)); t179662; });
}
}
}
} }
if (truthy(({ const Value t179666 = get(here3_76123, NM(720), SITE(113808)); !truthy(t179666) ? t179666 : Value(!truthy(white2_76117)); }))) {
return undefined;
}
Value cars6_76129 = ({ Arr* t179667 = array(2); spread(t179667, get(T6_76111, NM(117), SITE(113809))); t179667->push(null); Value{t179667}; });
for (Walk t179668(cars6_76129); t179668.next();) { Value o_76135 = t179668.now();
{
if (truthy(({ const Value t179671 = o_76135; !truthy(t179671) ? t179671 : ({ const Value t179670 = ({ const Value t179669 = get(o_76135, NM(780), SITE(113810)); truthy(t179669) ? t179669 : Value((std::fabs((num(get(o_76135, NM(103), SITE(113811))) - num(own9_76112))) > 70.0)); }); truthy(t179670) ? t179670 : Value(equal(get(o_76135, NM(152), SITE(113812)), TX(2164))); }); }))) {
continue;
}
Value from4_76136 = lengthOf(get(self, NM(117), SITE(113813)), SITE(113814)); Value v_76137 = (truthy(o_76135) ? Value(({ Value t179672 = get(o_76135, NM(296), SITE(113815)); (num(t179672) * num(get(o_76135, NM(370), SITE(113816)))); })) : vel_76113); double a2_76138 = std::fabs(num(v_76137));
if (!(a2_76138 >= 3.0)) {
continue;
}
Value s2_76139 = (truthy(o_76135) ? get(o_76135, NM(103), SITE(113817)) : own9_76112); double dir_76140 = Jsign(num(v_76137)); Value L5_76141 = (truthy(o_76135) ? ({ const Value t179673 = get(o_76135, NM(85), SITE(113818)); truthy(t179673) ? t179673 : Value(4.5); }) : len3_76115); Value out10_76142 = (truthy(o_76135) ? ({ const Value t179674 = get(o_76135, NM(1407), SITE(113819)); truthy(t179674) ? t179674 : Value(0.0); }) : get(get(T6_76111, NM(1049), SITE(113820)), NM(1407), SITE(113821))); Value z_76143 = (truthy(o_76135) ? ({ const Value t179675 = world_76122; ({ const Value t179676[] = {get(o_76135, NM(103), SITE(113822)), get(o_76135, NM(81), SITE(113823)), get(o_76135, NM(370), SITE(113824))}; invoke(t179675, NM(493), SITE(113825), t179676, uint32_t(3)); }); }) : zMe_76114); Value id_76144 = ({ const Value t179677 = o_76135; truthy(t179677) ? t179677 : self; }); Value on14_76145 = (truthy(({ Value t179681; t179681 = ({ const Value t179682 = get(world_76122, NM(1902), SITE(113827)); if (t179682.none()) goto L179680; get(t179682, NM(93), SITE(113828)); }); L179680: t179681; })) ? TX(42) : ({ const Value t179678 = world_76122; ({ const Value t179679[] = {s2_76139}; invoke(t179678, NM(93), SITE(113826), t179679, uint32_t(1)); }); })); bool red_76146 = (equal(on14_76145, TX(641)) && equal(get(land2_76124, NM(80), SITE(113829)), TX(493))); Value made5_76147 = (red_76146 ? TX(42) : on14_76145); bool two11_76148 = less(L5_76141, Value(2.6), 0); double side8_76149 = (truthy(o_76135) ? (less(get(o_76135, NM(370), SITE(113830)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_76111, NM(143), SITE(113831)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_76150 = (a2_76138 * dt_76121); double rear2_76151 = (num(s2_76139) - ((dir_76140 * num(L5_76141)) * 0.32)); Value front7_76152 = add(s2_76139, Value(((dir_76140 * num(L5_76141)) * 0.28)));
if ((less(out10_76142, Value(0.08), 1) && (!truthy(off3_76116) || !truthy(o_76135)))) {
{
Value kind3_76153 = ({ const Value t179683[] = {world_76122, s2_76139, made(SHAPE(1879), {white2_76117, wet7_76125})}; call(G.verge2_7577, undefined, t179683, uint32_t(3)); }); Value col_76154 = ({ const Value t179684 = self; ({ const Value t179685[] = {K2_76110, kind3_76153, s2_76139}; invoke(t179684, NM(193), SITE(113832), t179685, uint32_t(3)); }); }); bool four4_76155 = (!two11_76148 && less(out10_76142, Value(1.4), 1)); Value red2_76156 = ({ const bool t179690 = equal(kind3_76153, TX(1953)); t179690 ? Value(t179690) : ({ const bool t179689 = equal(kind3_76153, TX(1116)); !t179689 ? Value(t179689) : ({ const bool t179688 = equal(get(land2_76124, NM(80), SITE(113833)), TX(493)); t179688 ? Value(t179688) : get(({ const Value t179686 = world_76122; ({ const Value t179687[] = {s2_76139}; invoke(t179686, NM(690), SITE(113834), t179687, uint32_t(1)); }); }), NM(744), SITE(113835)); }); }); }); double dry6_76157 = (equal(kind3_76153, TX(1950)) ? 1.0 : (1.0 - num(({ const Value t179691[] = {Value(((num(wet7_76125) - 0.08) / 0.3))}; call(G.clamp10_2523, undefined, t179691, uint32_t(1)); })))); double force2_76158 = ({ double t179696 = (({ double t179694 = (num((truthy(red2_76156) ? get(G.LOOSE_2530, NM(1391), SITE(113836)) : ({ const Value t179692 = element(G.LOOSE_2530, kind3_76153); truthy(t179692) ? t179692 : Value(0.0); }))) * dry6_76157); (t179694 * num(({ const Value t179693[] = {Value(a2_76138), Value(4.5), Value(26.0)}; call(G.ease6_2524, undefined, t179693, uint32_t(3)); }))); }) * (two11_76148 ? 0.4 : (four4_76155 ? 1.0 : 0.6))); (t179696 * num(({ const Value t179695[] = {Value((num(out10_76142) * 6.0))}; call(G.clamp10_2523, undefined, t179695, uint32_t(1)); }))); }); Value thrown_76159 = ({ const Value t179704 = ({ const bool t179700 = !truthy(o_76135); !t179700 ? Value(t179700) : ({ Value t179698; t179698 = ({ const Value t179699 = get(T6_76111, NM(1512), SITE(113837)); if (t179699.none()) goto L179697; get(t179699, NM(2062), SITE(113838)); }); L179697: t179698; }); }); !truthy(t179704) ? t179704 : ({ Value t179702; t179702 = ({ const Value t179703 = get(T6_76111, NM(92), SITE(113839)); if (t179703.none()) goto L179701; get(t179703, NM(203), SITE(113840)); }); L179701: t179702; }); }); double much2_76160 = ({ Value t179707 = ({ const Value t179705[] = {Value((num(out10_76142) * 1.6))}; call(G.clamp10_2523, undefined, t179705, uint32_t(1)); }); (num(t179707) * num(({ const Value t179706[] = {Value((17.0 / a2_76138)), Value(0.4), Value(1.0)}; call(G.clamp10_2523, undefined, t179706, uint32_t(3)); }))); });
if (truthy(force2_76158)) {
(void)({ const Value t179708 = self; ({ const Value t179709[] = {id_76144, Value(rear2_76151), (four4_76155 ? z_76143 : add(z_76143, Value((side8_76149 * 0.8)))), v_76137, Value(ds_76150), Value(force2_76158), (truthy(red2_76156) ? ({ const Value t179710 = self; ({ const Value t179711[] = {K2_76110, s2_76139}; invoke(t179710, NM(641), SITE(113841), t179711, uint32_t(2)); }); }) : ({ const Value t179712 = self; ({ const Value t179713[] = {K2_76110, kind3_76153, col_76154}; invoke(t179712, NM(285), SITE(113842), t179713, uint32_t(3)); }); })), Value(dir_76140), Value((four4_76155 ? 0.78 : 0.08))}; invoke(t179708, NM(2055), SITE(113843), t179709, uint32_t(9)); }); });
}
if (equal(kind3_76153, TX(1951))) {
(void)({ const Value t179714 = self; ({ const Value t179715[] = {id_76144, Value(rear2_76151), (four4_76155 ? z_76143 : add(z_76143, Value((side8_76149 * 0.8)))), v_76137, Value(ds_76150), Value(({ double t179718 = (num(({ const Value t179716[] = {Value(a2_76138), Value(7.0), Value(30.0)}; call(G.ease6_2524, undefined, t179716, uint32_t(3)); })) * (two11_76148 ? 0.4 : (four4_76155 ? 1.0 : 0.6))); (t179718 * num(({ const Value t179717[] = {Value((num(out10_76142) * 6.0))}; call(G.clamp10_2523, undefined, t179717, uint32_t(1)); }))); })), ({ const Value t179719 = K2_76110; ({ const Value t179720[] = {col_76154, get(get(K2_76110, NM(207), SITE(113844)), NM(579), SITE(113845)), Value(0.5)}; invoke(t179719, NM(556), SITE(113846), t179720, uint32_t(3)); }); }), Value(dir_76140), Value((four4_76155 ? 0.78 : 0.08)), Value(true)}; invoke(t179714, NM(2055), SITE(113847), t179715, uint32_t(10)); }); });
}
if (truthy(thrown_76159)) {
{
Value c2_76162 = (truthy(({ const Value t179727 = get(T6_76111, NM(756), SITE(113853)); !truthy(t179727) ? t179727 : Value((dry6_76157 < 0.5)); })) ? ({ const Value t179721 = K2_76110; ({ const Value t179722[] = {col_76154, get(get(K2_76110, NM(207), SITE(113848)), NM(579), SITE(113849)), Value(0.5)}; invoke(t179721, NM(556), SITE(113850), t179722, uint32_t(3)); }); }) : (truthy(red2_76156) ? ({ const Value t179723 = self; ({ const Value t179724[] = {K2_76110, s2_76139}; invoke(t179723, NM(641), SITE(113851), t179724, uint32_t(2)); }); }) : ({ const Value t179725 = self; ({ const Value t179726[] = {K2_76110, kind3_76153, col_76154}; invoke(t179725, NM(285), SITE(113852), t179726, uint32_t(3)); }); })));
(void)({ const Value t179728 = self; ({ const Value t179729[] = {Value(rear2_76151), z_76143, v_76137, c2_76162, Value(dir_76140), Value((equal(kind3_76153, TX(1951)) ? 0.5 : (0.55 + (0.45 * dry6_76157))))}; invoke(t179728, NM(2245), SITE(113854), t179729, uint32_t(6)); }); });
(void)({ const Value t179730 = self; ({ const Value t179731[] = {front7_76152, z_76143, v_76137, c2_76162, Value(dir_76140), Value(0.5)}; invoke(t179730, NM(2245), SITE(113855), t179731, uint32_t(6)); }); });
}
}
double less2_76161 = ((force2_76158 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t179732 = self; ({ const Value t179733[] = {id_76144, kind3_76153, Value(rear2_76151), add(z_76143, Value((side8_76149 * 0.8))), v_76137, Value(ds_76150), Value(much2_76160), col_76154, Value(dir_76140), Value(less2_76161)}; invoke(t179732, NM(374), SITE(113856), t179733, uint32_t(10)); }); });
if (!two11_76148) {
(void)({ const Value t179734 = self; ({ const Value t179735[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113857)) : TX(250)), kind3_76153, front7_76152, add(z_76143, Value((side8_76149 * 0.8))), v_76137, Value((ds_76150 * 0.5)), Value(much2_76160), col_76154, Value(dir_76140), Value(less2_76161)}; invoke(t179734, NM(374), SITE(113858), t179735, uint32_t(10)); }); });
}
if (((!truthy(o_76135) && !two11_76148) && less(({ Value t179737; t179737 = ({ const Value t179738 = get(T6_76111, NM(92), SITE(113859)); if (t179738.none()) goto L179736; get(t179738, NM(143), SITE(113860)); }); L179736: t179737; }), Value(1.2), 1))) {
(void)({ const Value t179739 = self; ({ const Value t179740[] = {TX(3004), kind3_76153, Value(rear2_76151), Value((num(z_76143) - (side8_76149 * 0.8))), v_76137, Value(ds_76150), Value(({ double t179742 = (num(get(get(T6_76111, NM(92), SITE(113861)), NM(143), SITE(113862))) - 1.0); (t179742 * num(({ const Value t179741[] = {Value((17.0 / a2_76138)), Value(0.4), Value(1.0)}; call(G.clamp10_2523, undefined, t179741, uint32_t(3)); }))); })), col_76154, Value(dir_76140), Value(less2_76161)}; invoke(t179739, NM(374), SITE(113863), t179740, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_76147, TX(42)) && !truthy(off3_76116)) && equal(({ Value t179744; t179744 = ({ const Value t179745 = get(world_76122, NM(1902), SITE(113864)); if (t179745.none()) goto L179743; get(t179745, NM(93), SITE(113865)); }); L179743: t179744; }), Value(1.0))) && air_76127) && less(white2_76117, Value(0.3), 0)) && !less(wet7_76125, Value(0.3), 1))) {
{
double wide4_76163 = (two11_76148 ? 0.05 : (less(L5_76141, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76164 = ({ const Value t179746 = self; ({ const Value t179747[] = {K2_76110}; invoke(t179746, NM(533), SITE(113866), t179747, uint32_t(1)); }); }); double m3_76165 = ({ double t179750 = (1.0 - (0.6 * num(({ const Value t179748[] = {Value((num(wet7_76125) / 0.3))}; call(G.clamp10_2523, undefined, t179748, uint32_t(1)); })))); (t179750 * (truthy(o_76135) ? 1.0 : (1.0 + (0.5 * num(({ const Value t179749[] = {Value(((std::fabs(num(hard_76118)) - 3.0) / 6.0))}; call(G.clamp10_2523, undefined, t179749, uint32_t(1)); })))))); });
(void)({ const Value t179751 = self; ({ const Value t179752[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113867)) : TX(1083)), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(m3_76165), col_76164, Value(dir_76140), Value(wide4_76163)}; invoke(t179751, NM(3244), SITE(113868), t179752, uint32_t(9)); }); });
if (!two11_76148) {
(void)({ const Value t179753 = self; ({ const Value t179754[] = {add((truthy(o_76135) ? get(o_76135, NM(80), SITE(113869)) : TX(1083)), TX(250)), front7_76152, z_76143, v_76137, Value(ds_76150), Value((m3_76165 * 0.35)), col_76164, Value(dir_76140), Value(wide4_76163), Value(1.0)}; invoke(t179753, NM(3244), SITE(113870), t179754, uint32_t(10)); }); });
}
(void)({ const Value t179755 = self; ({ const Value t179756[] = {id_76144, TX(1953), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(0.35), ({ const Value t179757 = self; ({ const Value t179758[] = {K2_76110, s2_76139}; invoke(t179757, NM(1405), SITE(113871), t179758, uint32_t(2)); }); }), Value(dir_76140)}; invoke(t179755, NM(374), SITE(113872), t179756, uint32_t(9)); }); });
}
} else {
if ((((red_76146 && !truthy(off3_76116)) && less(white2_76117, Value(0.3), 0)) && !less(wet7_76125, Value(0.3), 1))) {
{
double wide4_76166 = (two11_76148 ? 0.05 : (less(L5_76141, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76167 = ({ const Value t179759 = self; ({ const Value t179760[] = {K2_76110, s2_76139}; invoke(t179759, NM(641), SITE(113873), t179760, uint32_t(2)); }); }); double m3_76168 = ({ double t179761 = (less(L5_76141, Value(7.0), 1) ? 0.62 : 0.42); (t179761 * (1.0 - (2.6 * num(wet7_76125)))); });
(void)({ const Value t179762 = self; ({ const Value t179763[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113874)) : TX(1083)), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(m3_76168), col_76167, Value(dir_76140), Value(wide4_76166)}; invoke(t179762, NM(3244), SITE(113875), t179763, uint32_t(9)); }); });
(void)({ const Value t179764 = self; ({ const Value t179765[] = {id_76144, TX(1953), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(0.3), col_76167, Value(dir_76140)}; invoke(t179764, NM(374), SITE(113876), t179765, uint32_t(9)); }); });
}
} else {
if ((equal(made5_76147, TX(42)) && !truthy(off3_76116))) {
{
Value Q6_76169 = ({ const Value t179767 = ({ Value t179766 = G.DIRT_311; element(t179766, get(land2_76124, NM(80), SITE(113877))); }); truthy(t179767) ? t179767 : made(SHAPE(1880), {Value(1.0)}); }); bool moon3_76170 = !air_76127; Value kind3_76171 = (moon3_76170 ? TX(452) : (less(white2_76117, Value(0.3), 1) ? TX(1950) : (less(wet7_76125, Value(0.3), 1) ? TX(1951) : TX(1953)))); Value col_76172 = ((moon3_76170 || equal(kind3_76171, TX(1950))) ? ({ const Value t179768 = self; ({ const Value t179769[] = {K2_76110, kind3_76171, s2_76139}; invoke(t179768, NM(193), SITE(113878), t179769, uint32_t(3)); }); }) : ({ const Value t179770 = self; ({ const Value t179771[] = {K2_76110, s2_76139}; invoke(t179770, NM(1405), SITE(113879), t179771, uint32_t(2)); }); }));
(void)({ const Value t179772 = self; ({ const Value t179773[] = {id_76144, kind3_76171, Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(({ double t179778 = (equal(kind3_76171, TX(1953)) ? (truthy(({ Value t179775; t179775 = ({ const Value t179776 = get(world_76122, NM(1902), SITE(113881)); if (t179776.none()) goto L179774; get(t179776, NM(93), SITE(113882)); }); L179774: t179775; })) ? 1.0 : (0.3 * num(get(Q6_76169, NM(899), SITE(113880))))) : 0.24); (t179778 * (1.0 - (0.6 * num(({ const Value t179777[] = {wet7_76125}; call(G.clamp10_2523, undefined, t179777, uint32_t(1)); }))))); })), col_76172, Value(dir_76140)}; invoke(t179772, NM(374), SITE(113883), t179773, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_76147, TX(641)) && !truthy(off3_76116)) && less(white2_76117, Value(0.3), 0)) && less(wet7_76125, Value(0.3), 0))) {
(void)({ const Value t179779 = self; ({ const Value t179780[] = {id_76144, TX(641), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value((0.16 * (1.0 - (3.0 * num(wet7_76125))))), ({ const Value t179781 = self; ({ const Value t179782[] = {K2_76110}; invoke(t179781, NM(1104), SITE(113884), t179782, uint32_t(1)); }); }), Value(dir_76140)}; invoke(t179779, NM(374), SITE(113885), t179780, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_76135) && less(wet7_76125, Value(0.3), 1)) && less(out10_76142, Value(0.08), 0)) && air_76127) && less(get(here3_76123, NM(490), SITE(113886)), Value((-1.0)), 1)) && less(white2_76117, Value(0.3), 0))) {
(void)({ const Value t179783 = self; ({ const Value t179784[] = {TX(2288), TX(1213), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value((0.75 * num(wet7_76125))), ({ const Value t179785 = K2_76110; ({ const Value t179786[] = {get(get(K2_76110, NM(207), SITE(113887)), NM(579), SITE(113888)), get(K2_76110, NM(1225), SITE(113889)), Value(0.3)}; invoke(t179785, NM(556), SITE(113890), t179786, uint32_t(3)); }); }), Value(dir_76140)}; invoke(t179783, NM(374), SITE(113891), t179784, uint32_t(9)); }); });
}
if ((truthy(o_76135) ? ((less(get(o_76135, NM(2138), SITE(113892)), Value(0.0), 1) && less(get(o_76135, NM(296), SITE(113893)), Value(9.0), 1)) && less(get(o_76135, NM(392), SITE(113894)), Value(0.5), 1)) : ((std::fabs(num(get(T6_76111, NM(3012), SITE(113895)))) > 7.5) || (std::fabs(num(hard_76118)) > 8.2)))) {
{
if (((((less(out10_76142, Value(0.08), 0) && !equal(made5_76147, TX(42))) && !equal(made5_76147, TX(641))) && less(wet7_76125, Value(0.3), 0)) && air_76127)) {
(void)({ const Value t179787 = self; ({ const Value t179788[] = {(truthy(o_76135) ? get(o_76135, NM(80), SITE(113896)) : TX(2580)), TX(1210), Value(rear2_76151), z_76143, v_76137, Value(ds_76150), Value(0.28), ({ const Value t179789 = K2_76110; ({ const Value t179790[] = {({ const Value t179791 = get(K2_76110, NM(207), SITE(113897)); ({ const Value t179792[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t179791, NM(193), SITE(113898), t179792, uint32_t(1)); }); }), get(get(K2_76110, NM(207), SITE(113899)), NM(579), SITE(113900)), Value(0.3)}; invoke(t179789, NM(556), SITE(113901), t179790, uint32_t(3)); }); }), Value(dir_76140)}; invoke(t179787, NM(374), SITE(113902), t179788, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(117), SITE(113903)), SITE(113904)), from4_76136, 1)) {
{
Value red2_76173 = ({ const Value t179796 = ({ const Value t179793[] = {land2_76124, ({ const Value t179794 = world_76122; ({ const Value t179795[] = {s2_76139}; invoke(t179794, NM(690), SITE(113905), t179795, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179793, uint32_t(2)); }); ({ const Value t179797[] = {Value(function(w12371, "", 2, {}, 2))}; invoke(t179796, NM(16), SITE(113906), t179797, uint32_t(1)); }); }); Value at19_76174 = (less(out10_76142, Value(0.08), 1) ? ({ const Value t179798[] = {world_76122, s2_76139, made(SHAPE(1879), {white2_76117, wet7_76125})}; call(G.verge2_7577, undefined, t179798, uint32_t(3)); }) : (equal(made5_76147, TX(641)) ? TX(641) : TX(2)));
{ Value i_76177 = from4_76136;
for (; ({ Value t179800 = i_76177; less(t179800, lengthOf(get(self, NM(117), SITE(113907)), SITE(113908)), 0); }); (i_76177 = Value((num(i_76177) + 1.0)))) {
{
Value p_76178 = ({ Value t179801 = get(self, NM(117), SITE(113909)); element(t179801, i_76177); });
(void)({ const Value t179803 = p_76178; Value t179802 = get(t179803, NM(1750), SITE(113910)); if (!truthy(t179802)) { t179802 = (truthy(({ const Value t179812 = ({ Value t179811 = G.RAW2_2529; element(t179811, get(p_76178, NM(83), SITE(113916))); }); !truthy(t179812) ? t179812 : Value(!equal(get(p_76178, NM(83), SITE(113917)), TX(1116))); })) ? ({ Value t179804 = G.RAW2_2529; element(t179804, get(p_76178, NM(83), SITE(113912))); }) : (truthy(({ const Value t179810 = ({ const Value t179805 = at19_76174; !truthy(t179805) ? t179805 : Value(!equal(at19_76174, TX(1953))); }); !truthy(t179810) ? t179810 : Value(!truthy(({ const bool t179809 = equal(at19_76174, TX(1116)); !t179809 ? Value(t179809) : ({ const bool t179808 = equal(get(land2_76124, NM(80), SITE(113913)), TX(493)); t179808 ? Value(t179808) : get(({ const Value t179806 = world_76122; ({ const Value t179807[] = {s2_76139}; invoke(t179806, NM(690), SITE(113914), t179807, uint32_t(1)); }); }), NM(744), SITE(113915)); }); }))); })) ? element(G.RAW2_2529, at19_76174) : red2_76173)); set(t179803, NM(1750), t179802, SITE(113911)); } t179802; });
}
} }
}
}
}
}
return undefined;
}
// function 79676
Value w12394(const Call& c) { (void)c;     Value p_76322 = c[0]; Value q3_76323 = c[1]; 
return (({ double t179997 = ({ Value t179995 = get(q3_76323, NM(129), SITE(114102)); (num(t179995) - num(get(q3_76323, NM(60), SITE(114103)))); }); (t179997 > ({ Value t179996 = get(p_76322, NM(129), SITE(114104)); (num(t179996) - num(get(p_76322, NM(60), SITE(114105)))); })); }) ? q3_76323 : p_76322);
}
// stage 81496
Value w12473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_76738 = c[0]; Value eye5_76739 = c[1]; 
if (truthy(({ Value t180912; t180912 = ({ const Value t180913 = get(get(get(self, NM(4), SITE(114637)), NM(104), SITE(114638)), NM(149), SITE(114639)); if (t180913.none()) goto L180911; ({ const Value t180914[] = {get(i_76738, NM(478), SITE(114640))}; invoke(t180913, NM(443), SITE(114641), t180914, uint32_t(1)); }); }); L180911: t180912; }))) {
{
Value m4_76742 = ({ const Value t180916 = self; Value t180915 = get(t180916, NM(3261), SITE(114642)); if (!truthy(t180915)) { t180915 = construct(global(NM(679), SITE(114644)), nullptr, uint32_t(0)); set(t180916, NM(3261), t180915, SITE(114643)); } t180915; });
Value g2_76743 = ({ const Value t180917 = m4_76742; ({ const Value t180918[] = {get(i_76738, NM(103), SITE(114645))}; invoke(t180917, NM(75), SITE(114646), t180918, uint32_t(1)); }); });
if (!truthy(g2_76743)) {
{
Value H7_76744 = add(({ const Value t180919 = get(self, NM(4), SITE(114647)); ({ const Value t180920[] = {get(i_76738, NM(103), SITE(114648))}; invoke(t180919, NM(42), SITE(114649), t180920, uint32_t(1)); }); }), eye5_76739); Value tan_76745 = Value(function(w12474, "tan", 1, {i_76738, H7_76744, self}, 2));
Value z_76746 = Value((less(get(i_76738, NM(493), SITE(114650)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_76748 = get(i_76738, NM(493), SITE(114651));
for (; ({ Value t180922 = q2_76748; less(t180922, z_76746, 1); }); (void)(q2_76748 = Value((num(q2_76748) * 0.94)))) {
{
bool ok2_76749 = true;
{ double p_76750 = 53.0;
for (; (({ double t180924 = p_76750; (t180924 < (num(q2_76748) - 1.0)); }) && ok2_76749); (void)(p_76750 = (p_76750 * 1.06))) {
if (({ Value t180927 = ({ const Value t180925[] = {Value(p_76750)}; call(tan_76745, undefined, t180925, uint32_t(1)); }); less(t180927, add(({ const Value t180926[] = {q2_76748}; call(tan_76745, undefined, t180926, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_76749 = false);
}
} }
if (ok2_76749) {
{
(void)(z_76746 = q2_76748);
break;
}
}
}
} }
if (less(get(m4_76742, NM(111), SITE(114652)), Value(300.0), 1)) {
(void)({ const Value t180928 = m4_76742; invoke(t180928, NM(530), SITE(114653), nullptr, uint32_t(0)); });
}
(void)({ const Value t180929 = m4_76742; ({ const Value t180930[] = {get(i_76738, NM(103), SITE(114654)), (g2_76743 = ({ Obj* t180931 = object(2); copyInto(t180931, i_76738); t180931->put(NM(493), z_76746); Value{t180931}; }))}; invoke(t180929, NM(76), SITE(114655), t180930, uint32_t(2)); }); });
}
}
return g2_76743;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(114656)), NM(104), SITE(114657)), NM(854), SITE(114658))) || equal(get(i_76738, NM(478), SITE(114659)), TX(627))) || less(get(i_76738, NM(493), SITE(114660)), Value(130.0), 0))) {
return i_76738;
}
Value m3_76740 = ({ const Value t180933 = self; Value t180932 = get(t180933, NM(3261), SITE(114661)); if (!truthy(t180932)) { t180932 = construct(global(NM(679), SITE(114663)), nullptr, uint32_t(0)); set(t180933, NM(3261), t180932, SITE(114662)); } t180932; });
Value g_76741 = ({ const Value t180934 = m3_76740; ({ const Value t180935[] = {get(i_76738, NM(103), SITE(114664))}; invoke(t180934, NM(75), SITE(114665), t180935, uint32_t(1)); }); });
if (!truthy(g_76741)) {
{
Value z_76751 = undefined; Value what_76752 = get(i_76738, NM(478), SITE(114666));
Value H7_76753 = add(({ const Value t180936 = get(self, NM(4), SITE(114667)); ({ const Value t180937[] = {get(i_76738, NM(103), SITE(114668))}; invoke(t180936, NM(42), SITE(114669), t180937, uint32_t(1)); }); }), eye5_76739); Value tan_76754 = Value(function(w12475, "tan", 1, {i_76738, H7_76753, self}, 2)); Value tall2_76755 = ({ const Value t180943 = ({ const Value t180942 = ({ Value t180939; t180939 = ({ const Value t180940 = get(get(get(self, NM(4), SITE(114670)), NM(104), SITE(114671)), NM(226), SITE(114672)); if (t180940.none()) goto L180938; element(t180940, get(i_76738, NM(478), SITE(114673))); }); L180938: t180939; }); truthy(t180942) ? t180942 : ({ Value t180941 = made(SHAPE(1883), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t180941, get(i_76738, NM(478), SITE(114674))); }); }); truthy(t180943) ? t180943 : Value(60.0); });
{ Value q2_76762 = get(i_76738, NM(493), SITE(114675));
for (; ({ Value t180945 = q2_76762; less(t180945, Value(Jmax(120.0, (num(get(i_76738, NM(493), SITE(114676))) * 0.36))), 3); }); (void)(q2_76762 = Value((num(q2_76762) * 0.93)))) {
if (f12476(q2_76762, tall2_76755, tan_76754)) {
{
(void)(z_76751 = q2_76762);
break;
}
}
} }
if (!truthy(z_76751)) {
{
{ double q2_76763 = 140.0;
for (; (q2_76763 >= 60.0); (void)(q2_76763 = (q2_76763 * 0.95))) {
if (f12476(Value(q2_76763), Value(2.0), tan_76754)) {
{
(void)(z_76751 = Value(q2_76763));
(void)(what_76752 = (less(({ const Value t180947[] = {get(get(self, NM(4), SITE(114677)), NM(492), SITE(114678)), Value(990.0), get(i_76738, NM(492), SITE(114679))}; call(G.hash_268, undefined, t180947, uint32_t(3)); }), Value(0.75), 0) ? TX(12331) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_76740, NM(111), SITE(114680)), Value(300.0), 1)) {
(void)({ const Value t180948 = m3_76740; invoke(t180948, NM(530), SITE(114681), nullptr, uint32_t(0)); });
}
(void)({ const Value t180949 = m3_76740; ({ const Value t180950[] = {get(i_76738, NM(103), SITE(114682)), (g_76741 = ({ Obj* t180951 = object(3); copyInto(t180951, i_76738); t180951->put(NM(493), ({ const Value t180952 = z_76751; truthy(t180952) ? t180952 : get(i_76738, NM(493), SITE(114683)); })); t180951->put(NM(478), (truthy(z_76751) ? what_76752 : get(i_76738, NM(478), SITE(114684)))); Value{t180951}; }))}; invoke(t180949, NM(76), SITE(114685), t180950, uint32_t(2)); }); });
}
}
return g_76741;
}
// snowy 87644
Value w12597(const Call& c) { (void)c;     Value K2_77605 = c[0]; 
return Value(less(get(K2_77605, NM(613), SITE(115902)), Value(0.4), 1));
}
// function 87666
Value w12605(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77630 = c.fn->held_()[0];  Value K2_77631 = c[0]; Value n3_77632 = c[1]; Value z_77633 = c[2]; Value i0_77634 = c[3]; Value N8_77635 = c[4]; Value x02_77636 = c[5]; Value dx_77637 = c[6]; Value SP_77638 = c[7]; Value Y_77639 = c[8]; 
(void)({ const Value t183059[] = {K2_77631, n3_77632, z_77633, i0_77634, N8_77635, x02_77636, dx_77637, SP_77638, Y_77639}; call(first4_77630, undefined, t183059, uint32_t(9)); });
if (((!truthy(get(({ Value t183060 = get(K2_77631, NM(646), SITE(115934)); element(t183060, get(K2_77631, NM(647), SITE(115935))); }), NM(1628), SITE(115936))) && !truthy(get(({ Value t183061 = get(K2_77631, NM(646), SITE(115937)); element(t183061, get(K2_77631, NM(649), SITE(115938))); }), NM(1628), SITE(115939)))) || !truthy(element(G.rows4_2721, z_77633)))) {
return undefined;
}
for (Walk t183062(element(G.rows4_2721, z_77633)); t183062.next();) { Value zz_77640 = t183062.now();
(void)f512(K2_77631, made(SHAPE(512), {zz_77640, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_77640, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_77640), Value(10.0), Value(true), Value(function(w12606, "has", 1, {}, 2)), Value(function(w12607, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 87769
Value w12622(const Call& c) { (void)c;   const Value s2_77713 = c.fn->held_()[0];  Value i_77714 = c[0]; 
return ({ const Value t183271[] = {({ const Value t183272 = s2_77713; ({ const Value t183273[] = {i_77714, add(i_77714, Value(2.0))}; invoke(t183272, NM(74), SITE(116065), t183273, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116064)), undefined, t183271, uint32_t(2)); });
}
// function 87870
Value w12626(const Call& c) { (void)c;   const Value a2_77733 = c.fn->held_()[0];  Value __77734 = c[0]; Value e_77735 = c[1]; 
return listed({listed({({ Value t183411 = add(a2_77733, Value(0.3)); add(t183411, Value((num(e_77735) * 0.27))); }), Value(0.0)}), listed({({ Value t183412 = add(a2_77733, Value(0.2)); add(t183412, Value((num(e_77735) * 0.28))); }), Value(1.72)})});
}
// engadin 88286
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78018 = c[0]; Value x_78019 = c[1]; Value y_78020 = c[2]; Value m3_78021 = c[3]; Value o_78022 = c[4]; 
Value r4_78023 = Value(function(w12688, "r4", 1, {o_78022}, 2)); Value P15_78024 = f477(K2_78018, made(SHAPE(88), {x_78019, y_78020, m3_78021, ({ const Value t183956[] = {K2_78018}; call(G.near_1192, undefined, t183956, uint32_t(1)); }), get(K2_78018, NM(190), SITE(116467)), r4_78023}), undefined); Value w_78025 = get(o_78022, NM(4), SITE(116468)); double H7_78026 = (8.6 + (2.4 * num(f12688(Value(1.0), o_78022)))); Value wall6_78027 = ({ Value t183957 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t183957, double(i32((num(f12688(Value(2.0), o_78022)) * 4.0)) | i32(0.0))); }); Value dark5_78028 = ({ const Value t183958 = wall6_78027; ({ const Value t183959[] = {Value(function(w12689, "", 1, {}, 2))}; invoke(t183958, NM(16), SITE(116469), t183959, uint32_t(1)); }); }); double rise_78029 = (num(w_78025) * 0.2);
(void)({ const Value t183960 = P15_78024; ({ const Value t183961[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78026)}), listed({Value((num(w_78025) / 2.0)), Value((H7_78026 + rise_78029))}), listed({w_78025, Value(H7_78026)}), listed({w_78025, Value((-0.3))})}), wall6_78027}; invoke(t183960, NM(562), SITE(116470), t183961, uint32_t(2)); }); });
if (less(m3_78021, Value(3.0), 1)) {
{
Value l_78035 = Value(array());
for (Walk t183962(listed({Value(0.35), Value((num(w_78025) - 1.25))})); t183962.next();) { Value a3_78036 = t183962.now();
{ double e_78037 = 0.0;
for (; (e_78037 < ((H7_78026 / 0.9) - 1.0)); (e_78037 = (e_78037 + 1.0))) {
{
(void)({ const Value t183964 = l_78035; ({ const Value t183965[] = {listed({listed({a3_78036, Value((0.3 + (e_78037 * 0.9)))}), listed({add(a3_78036, Value(0.9)), Value((0.3 + (e_78037 * 0.9)))}), listed({add(a3_78036, Value(0.9)), Value((1.2 + (e_78037 * 0.9)))}), listed({a3_78036, Value((1.2 + (e_78037 * 0.9)))}), listed({a3_78036, Value((0.3 + (e_78037 * 0.9)))})}), listed({listed({a3_78036, Value((0.3 + (e_78037 * 0.9)))}), listed({add(a3_78036, Value(0.9)), Value((1.2 + (e_78037 * 0.9)))})})}; invoke(t183964, NM(2), SITE(116471), t183965, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t183966 = P15_78024; ({ const Value t183967[] = {l_78035, dark5_78028, Value(0.8)}; invoke(t183966, NM(210), SITE(116472), t183967, uint32_t(3)); }); });
(void)({ const Value t183968 = P15_78024; ({ const Value t183969[] = {listed({({ const Value t183970 = global(NM(122), SITE(116473)); ({ const Value t183971[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12690, "", 2, {w_78025, Value(H7_78026)}, 2))}; invoke(t183970, NM(123), SITE(116474), t183971, uint32_t(2)); }); })}), dark5_78028, Value(0.9)}; invoke(t183968, NM(210), SITE(116475), t183969, uint32_t(3)); }); });
(void)({ const Value t183972 = P15_78024; ({ const Value t183973[] = {Value((num(w_78025) / 2.0)), Value((H7_78026 + (rise_78029 * 0.3))), Value(0.75), null}; invoke(t183972, NM(349), SITE(116476), t183973, uint32_t(4)); }); });
(void)({ const Value t183974 = P15_78024; ({ const Value t183975[] = {({ const Value t183976 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t183977[] = {Value(function(w12691, "", 1, {w_78025, Value(H7_78026), Value(rise_78029)}, 2))}; invoke(t183976, NM(16), SITE(116477), t183977, uint32_t(1)); }); }), dark5_78028, Value(0.8)}; invoke(t183974, NM(210), SITE(116478), t183975, uint32_t(3)); }); });
}
}
double nx_78030 = Jmax(3.0, Jround((num(w_78025) / 3.2))); double d_78031 = ((num(w_78025) - 3.0) / nx_78030);
{ double f3_78041 = 0.0;
for (; (f3_78041 < 3.0); (f3_78041 = (f3_78041 + 1.0))) {
{ double e_78042 = 0.0;
for (; (e_78042 < nx_78030); (e_78042 = (e_78042 + 1.0))) {
{
if (truthy(({ const bool t183982 = !truthy(f3_78041); !t183982 ? Value(t183982) : ({ const bool t183981 = (e_78042 == 1.0); t183981 ? Value(t183981) : ({ const bool t183980 = (e_78042 == (nx_78030 - 1.0)); !t183980 ? Value(t183980) : get(o_78022, NM(636), SITE(116479)); }); }); }))) {
continue;
}
double a3_78043 = (1.5 + (d_78031 * (e_78042 + 0.5))); double b_78044 = (1.1 + (f3_78041 * 2.75));
(void)({ const Value t183983 = P15_78024; ({ const Value t183984[] = {listed({listed({Value((a3_78043 - 0.85)), Value((b_78044 - 0.3))}), listed({Value((a3_78043 - 0.85)), Value((b_78044 + 1.35))}), listed({Value((a3_78043 + 0.85)), Value((b_78044 + 1.35))}), listed({Value((a3_78043 + 0.85)), Value((b_78044 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78021, Value(3.0), 1))}; invoke(t183983, NM(562), SITE(116480), t183984, uint32_t(3)); }); });
(void)({ const Value t183985 = P15_78024; ({ const Value t183986[] = {listed({listed({Value((a3_78043 - 0.85)), Value((b_78044 - 0.3))}), listed({Value((a3_78043 - 0.48)), Value(b_78044)}), listed({Value((a3_78043 - 0.48)), Value((b_78044 + 1.05))}), listed({Value((a3_78043 - 0.85)), Value((b_78044 + 1.35))})}), dark5_78028, Value(false)}; invoke(t183985, NM(562), SITE(116481), t183986, uint32_t(3)); }); });
(void)({ const Value t183987 = P15_78024; ({ const Value t183988[] = {Value((a3_78043 - 0.48)), Value(b_78044), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t183990 = ({ Value t183989 = get(o_78022, NM(492), SITE(116482)); add(t183989, Value((f3_78041 * 9.0))); }); add(t183990, Value(e_78042)); })}; invoke(t183987, NM(569), SITE(116483), t183988, uint32_t(9)); }); });
if (truthy(({ const Value t183994 = ({ const Value t183992 = ({ const double t183991 = f3_78041; !truthy(t183991) ? Value(t183991) : Value(less(get(K2_78018, NM(613), SITE(116484)), Value(0.3), 0)); }); !truthy(t183992) ? t183992 : Value(less(get(get(K2_78018, NM(207), SITE(116485)), NM(576), SITE(116486)), Value(0.1), 1)); }); !truthy(t183994) ? t183994 : Value(less(f12688(Value(({ double t183993 = (20.0 + e_78042); (t183993 + (f3_78041 * 9.0)); })), o_78022), Value(0.5), 0)); }))) {
(void)({ const Value t183995 = P15_78024; ({ const Value t183996[] = {Value((a3_78043 - 0.6)), Value((b_78044 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t183995, NM(476), SITE(116487), t183996, uint32_t(6)); }); });
}
}
} }
} }
double a2_78032 = (1.5 + (d_78031 * 1.5));
(void)({ const Value t183997 = P15_78024; ({ const Value t183998[] = {listed({listed({Value((a2_78032 - 1.3)), Value(0.0)}), listed({Value((a2_78032 - 1.3)), Value(2.1)}), listed({Value((a2_78032 - 0.8)), Value(2.9)}), listed({Value(a2_78032), Value(3.2)}), listed({Value((a2_78032 + 0.8)), Value(2.9)}), listed({Value((a2_78032 + 1.3)), Value(2.1)}), listed({Value((a2_78032 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t183997, NM(562), SITE(116488), t183998, uint32_t(2)); }); });
(void)({ const Value t183999 = P15_78024; ({ const Value t184000[] = {listed({listed({listed({Value(a2_78032), Value(0.0)}), listed({Value(a2_78032), Value(3.2)})})}), get(P15_78024, NM(190), SITE(116489)), Value(0.9)}; invoke(t183999, NM(210), SITE(116490), t184000, uint32_t(3)); }); });
(void)({ const Value t184001 = P15_78024; ({ const Value t184002[] = {listed({listed({Value((-1.0)), Value((H7_78026 - (1.0 * 0.4)))}), listed({Value((num(w_78025) / 2.0)), Value(((H7_78026 + rise_78029) + 0.1))}), listed({add(w_78025, Value(1.0)), Value((H7_78026 - 0.4))}), listed({add(w_78025, Value(1.0)), Value(H7_78026)}), listed({Value((num(w_78025) / 2.0)), Value(((H7_78026 + rise_78029) + 0.6))}), listed({Value((-1.0)), Value(H7_78026)})}), ({ const Value t184003 = P15_78024; ({ const Value t184004[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t184003, NM(565), SITE(116491), t184004, uint32_t(1)); }); })}; invoke(t184001, NM(562), SITE(116492), t184002, uint32_t(2)); }); });
if (less(f12688(Value(5.0), o_78022), Value(0.7), 0)) {
(void)({ const Value t184005 = P15_78024; ({ const Value t184006[] = {Value((num(w_78025) * 0.68)), Value((H7_78026 + (rise_78029 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t184005, NM(476), SITE(116493), t184006, uint32_t(5)); }); });
}
if (truthy(get(o_78022, NM(636), SITE(116494)))) {
(void)({ const Value t184007[] = {K2_78018, P15_78024, ({ Value t184008 = get(get(G.DIALECT_1412, NM(1526), SITE(116495)), NM(3274), SITE(116496)); element(t184008, Jmod((Jmod(num(get(o_78022, NM(653), SITE(116497))), 7.0) + 7.0), 7.0)); }), w_78025, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2765, undefined, t184007, uint32_t(6)); });
}
return undefined;
}
// board3 88704
Value w12735(const Call& c) { (void)c;     Value P15_78148 = c[0]; Value t_78149 = c[1]; Value a2_78150 = c[2]; Value b_78151 = c[3]; Value size2_78152 = c[4]; Value q2_78153 = c[5]; Value post2_78154 = c[6]; 
double w_78155 = (((num(lengthOf(t_78149, SITE(116621))) * num(size2_78152)) * 0.62) + 0.5);
if (!equal(post2_78154, ({ 0.0; undefined; }))) {
(void)({ const Value t184134 = P15_78148; ({ const Value t184135[] = {listed({listed({listed({Value((num(a2_78150) - (w_78155 * 0.4))), post2_78154}), listed({Value((num(a2_78150) - (w_78155 * 0.4))), b_78151})}), listed({listed({add(a2_78150, Value((w_78155 * 0.4))), post2_78154}), listed({add(a2_78150, Value((w_78155 * 0.4))), b_78151})})}), get(P15_78148, NM(190), SITE(116622)), Value(Jmax(1.0, (0.07 * num(get(P15_78148, NM(302), SITE(116623))))))}; invoke(t184134, NM(210), SITE(116624), t184135, uint32_t(3)); }); });
}
(void)({ const Value t184136 = P15_78148; ({ const Value t184137[] = {Value((num(a2_78150) - (w_78155 / 2.0))), b_78151, Value(w_78155), Value((num(size2_78152) * 1.3)), q2_78153}; invoke(t184136, NM(476), SITE(116625), t184137, uint32_t(5)); }); });
(void)({ const Value t184138 = P15_78148; ({ const Value t184139[] = {t_78149, a2_78150, add(b_78151, Value((num(size2_78152) * 0.32))), size2_78152, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184138, NM(39), SITE(116626), t184139, uint32_t(5)); }); });
return undefined;
}
// creosote 89806
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78699 = c[0]; 
Value m3_78700 = Value(array());
{ double i_78701 = 0.0;
for (; (i_78701 < 13.0); (i_78701 = (i_78701 + 1.0))) {
{
double a2_78702 = ({ double t185261 = ((-1.02) + ((2.04 * i_78701) / 12.0)); (t185261 + (0.16 * (num(({ const Value t185260[] = {s2_78699, Value(i_78701)}; call(G.hash_268, undefined, t185260, uint32_t(2)); })) - 0.5))); }); double L5_78703 = (0.66 + (0.34 * num(({ const Value t185262[] = {s2_78699, Value(i_78701), Value(2.0)}; call(G.hash_268, undefined, t185262, uint32_t(3)); })))); double b_78704 = (a2_78702 + (0.24 * (num(({ const Value t185263[] = {s2_78699, Value(i_78701), Value(4.0)}; call(G.hash_268, undefined, t185263, uint32_t(3)); })) - 0.5)));
(void)({ const Value t185264 = m3_78700; ({ const Value t185265[] = {({ const Value t185266[] = {Value(0.0), Value(0.0), Value(((std::sin(a2_78702) * L5_78703) * 0.5)), Value(((std::cos(a2_78702) * L5_78703) * 0.5)), Value(0.009), Value(0.006)}; call(G.stick_2833, undefined, t185266, uint32_t(6)); }), ({ const Value t185267[] = {Value(((std::sin(a2_78702) * L5_78703) * 0.5)), Value(((std::cos(a2_78702) * L5_78703) * 0.5)), Value((std::sin(b_78704) * L5_78703)), Value((std::cos(b_78704) * L5_78703)), Value(0.006), Value(0.003)}; call(G.stick_2833, undefined, t185267, uint32_t(6)); })}; invoke(t185264, NM(2), SITE(117251), t185265, uint32_t(2)); }); });
{ double e_78705 = 0.0;
for (; (e_78705 < 13.0); (e_78705 = (e_78705 + 1.0))) {
{
double u_78706 = (0.4 + (0.05 * e_78705)); double k_78707 = ((u_78706 < 0.55) ? a2_78702 : b_78704); double d_78708 = (truthy(double(i32(e_78705) & i32(1.0))) ? 1.0 : (-1.0)); double x_78709 = (((std::sin(k_78707) * L5_78703) * u_78706) + (d_78708 * (0.018 + (0.05 * num(({ const Value t185269[] = {s2_78699, Value(i_78701), Value((10.0 + e_78705))}; call(G.hash_268, undefined, t185269, uint32_t(3)); })))))); double y_78710 = (((std::cos(k_78707) * L5_78703) * u_78706) + (0.03 * (num(({ const Value t185270[] = {s2_78699, Value(i_78701), Value((20.0 + e_78705))}; call(G.hash_268, undefined, t185270, uint32_t(3)); })) - 0.5))); double w_78711 = (0.021 + (0.012 * num(({ const Value t185271[] = {s2_78699, Value(i_78701), Value((30.0 + e_78705))}; call(G.hash_268, undefined, t185271, uint32_t(3)); }))));
(void)({ const Value t185272 = m3_78700; ({ const Value t185273[] = {listed({listed({Value((x_78709 - w_78711)), Value((y_78710 - (w_78711 * 0.5)))}), listed({Value((x_78709 - (w_78711 * 0.6))), Value((y_78710 + (w_78711 * 0.7)))}), listed({Value((x_78709 + (w_78711 * 0.5))), Value((y_78710 + (w_78711 * 0.9)))}), listed({Value((x_78709 + w_78711)), Value((y_78710 + (w_78711 * 0.1)))}), listed({Value((x_78709 + (w_78711 * 0.2))), Value((y_78710 - (w_78711 * 0.8)))})})}; invoke(t185272, NM(2), SITE(117252), t185273, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t185274[] = {({ const Value t185275[] = {m3_78700}; call(G.many_2831, undefined, t185275, uint32_t(1)); }), Value(0.8)}; call(G.low3_2832, undefined, t185274, uint32_t(2)); });
}
// tortoise 90933
Value w12937(const Call& c) { (void)c;     Value K2_79204 = c[0]; Value q2_79205 = c[1]; Value T6_79206 = c[2]; 
Value X_79207 = ({ Value t186933 = get(q2_79205, NM(103), SITE(118298)); add(t186933, Value((2.4 * std::sin(({ double t186932 = (num(get(K2_79204, NM(502), SITE(118299))) * 0.02); (t186932 + (num(({ const Value t186930 = T6_79206; ({ const Value t186931[] = {Value(1.0)}; invoke(t186930, NM(61), SITE(118300), t186931, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t186934 = K2_79204; ({ const Value t186935[] = {TX(1474), X_79207, get(q2_79205, NM(493), SITE(118301)), made(SHAPE(1914), {Value(((std::cos(({ double t186938 = (num(get(K2_79204, NM(502), SITE(118302))) * 0.02); (t186938 + (num(({ const Value t186936 = T6_79206; ({ const Value t186937[] = {Value(1.0)}; invoke(t186936, NM(61), SITE(118303), t186937, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79204, NM(502), SITE(118304))) * 1.4)), TX(12572)})}; invoke(t186934, NM(1152), SITE(118305), t186935, uint32_t(4)); }); });
return undefined;
}
// range2 91452
Value w12990(const Call& c) { (void)c;     Value near__79484 = c[0]; Value far_2_79485 = c[1]; Value w_79486 = c[2]; 
return Value(function(w12991, "", 5, {near__79484, far_2_79485, w_79486}, 2));
}
// jeffrey 91519
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79586 = c[0]; 
double lean6_79587 = ((num(({ const Value t187821[] = {s2_79586, Value(1.0)}; call(G.hash_268, undefined, t187821, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79588 = listed({({ const Value t187822[] = {Value(0.0), Value(0.0), Value(lean6_79587), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2896, undefined, t187822, uint32_t(6)); })});
{ double e_79590 = 0.0;
for (; (e_79590 < 9.0); (e_79590 = (e_79590 + 1.0))) {
{
double u_79591 = (e_79590 / 8.0); double w_79592 = ((0.155 - (0.115 * u_79591)) * (0.75 + (0.5 * num(({ const Value t187824[] = {s2_79586, Value(e_79590), Value(3.0)}; call(G.hash_268, undefined, t187824, uint32_t(3)); }))))); double d_79593 = (truthy(double(i32(e_79590) & i32(1.0))) ? 1.0 : (-1.0)); double y_79594 = (0.36 + (0.6 * u_79591));
(void)({ const Value t187825 = m3_79588; ({ const Value t187826[] = {({ const Value t187827 = listed({listed({Value(((d_79593 * w_79592) * 0.06)), Value((y_79594 + 0.045))}), listed({Value(((d_79593 * w_79592) * 0.6)), Value((y_79594 + 0.05))}), listed({Value(((d_79593 * w_79592) * 1.02)), Value((y_79594 + 0.012))}), listed({Value(((d_79593 * w_79592) * 0.84)), Value((y_79594 - 0.028))}), listed({Value(((d_79593 * w_79592) * 0.3)), Value((y_79594 - 0.034))}), listed({Value((((-d_79593) * w_79592) * 0.5)), Value((y_79594 - 0.02))}), listed({Value((((-d_79593) * w_79592) * 0.62)), Value((y_79594 + 0.014))}), listed({Value((((-d_79593) * w_79592) * 0.3)), Value((y_79594 + 0.04))})}); ({ const Value t187828[] = {Value(function(w13010, "", 1, {Value(lean6_79587), Value(y_79594)}, 2))}; invoke(t187827, NM(16), SITE(118847), t187828, uint32_t(1)); }); })}; invoke(t187825, NM(2), SITE(118848), t187826, uint32_t(1)); }); });
}
} }
(void)({ const Value t187829 = m3_79588; ({ const Value t187830[] = {listed({listed({Value(((-0.03) + lean6_79587)), Value(0.93)}), listed({Value(lean6_79587), Value(1.0)}), listed({Value((0.03 + lean6_79587)), Value(0.93)})})}; invoke(t187829, NM(2), SITE(118849), t187830, uint32_t(1)); }); });
Value g_79589 = ({ const Value t187831[] = {m3_79588}; call(G.group6_2897, undefined, t187831, uint32_t(1)); });
(void)({ const Value t187834 = listed({({ const Value t187832[] = {Value(0.0), Value(0.0), Value((lean6_79587 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2896, undefined, t187832, uint32_t(6)); }), ({ const Value t187833[] = {Value((lean6_79587 * 0.5)), Value(0.51), Value(lean6_79587), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2896, undefined, t187833, uint32_t(6)); })}); set(g_79589, NM(53), t187834, SITE(118850)); t187834; });
return g_79589;
}
// day5 93160
Value w13093(const Call& c) { (void)c;     Value e_79838 = c[0]; 
return Value(less(get(e_79838, NM(65), SITE(119078)), Value(0.6), 0));
}
// lap 93341
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value t_79858 = c[0]; Value v_79859 = c[1]; Value half6_79860 = c[2]; Value R6_79861 = c[3]; 
Value d_79862 = ({ const Value t188239[] = {Value((num(t_79858) * num(v_79859))), Value(({ double t188240 = (4.0 * num(half6_79860)); (t188240 + (G.TAU37_2970 * num(R6_79861))); }))}; call(G.mod_2971, undefined, t188239, uint32_t(2)); });
if (({ Value t188241 = d_79862; less(t188241, Value((2.0 * num(half6_79860))), 0); })) {
return listed({Value((num(d_79862) - num(half6_79860))), Value(0.0), Value(1.0)});
}
(void)(d_79862 = Value(({ Value t188242 = d_79862; (num(t188242) - (2.0 * num(half6_79860))); })));
if (({ Value t188243 = d_79862; less(t188243, Value((M_PI * num(R6_79861))), 0); })) {
{
double a3_79864 = (num(d_79862) / num(R6_79861));
return listed({add(half6_79860, Value((num(R6_79861) * std::sin(a3_79864)))), Value((num(R6_79861) * (1.0 - std::cos(a3_79864)))), Value(std::cos(a3_79864))});
}
}
(void)(d_79862 = Value(({ Value t188244 = d_79862; (num(t188244) - (M_PI * num(R6_79861))); })));
if (({ Value t188245 = d_79862; less(t188245, Value((2.0 * num(half6_79860))), 0); })) {
return listed({Value((num(half6_79860) - num(d_79862))), Value((2.0 * num(R6_79861))), Value((-1.0))});
}
double a2_79863 = (({ Value t188246 = d_79862; (num(t188246) - (2.0 * num(half6_79860))); }) / num(R6_79861));
return listed({Value(({ double t188247 = (-num(half6_79860)); (t188247 - (num(R6_79861) * std::sin(a2_79863))); })), Value((num(R6_79861) * (1.0 + std::cos(a2_79863)))), Value((-std::cos(a2_79863)))});
}
// kit3 93374
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79892 = c[0]; Value T6_79893 = c[1]; Value o_79894 = c[2]; 
return ({ const Value t188265 = global(NM(50), SITE(119103)); ({ const Value t188266[] = {f477(({ const Value t188267[] = {K2_79892}; call(G.wintry_2977, undefined, t188267, uint32_t(1)); }), T6_79893, o_79894), made(SHAPE(507), {K2_79892})}; invoke(t188265, NM(55), SITE(119104), t188266, uint32_t(2)); }); });
}
// function 93388
Value w13115(const Call& c) { (void)c;   const Value K2_79903 = c.fn->held_()[0]; const Value z_79905 = c.fn->held_()[1];  Value X_79912 = c[0]; 
return ({ const Value t188286 = get(K2_79903, NM(104), SITE(119120)); ({ const Value t188287[] = {X_79912, z_79905}; invoke(t188286, NM(81), SITE(119121), t188287, uint32_t(2)); }); });
}
// of4 93844
Value f13166(Value a2_80249) { Globals& G = *now_; 
return ({ const Value t189169[] = {Value(Jround((num(add(a2_80249, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_264, undefined, t189169, uint32_t(3)); });
}
// haulroad 94590
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80672 = c[0]; Value i_80673 = c[1]; Value T6_80674 = c[2]; 
Value P15_80675 = ({ const Value t190428[] = {K2_80672, T6_80674, made(SHAPE(272), {Value((less(({ const Value t190429 = T6_80674; ({ const Value t190430[] = {Value(1.0)}; invoke(t190429, NM(61), SITE(120388), t190430, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190428, uint32_t(3)); });
(void)({ const Value t190431 = P15_80675; ({ const Value t190432[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190433 = K2_80672; ({ const Value t190434[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t190433, NM(584), SITE(120389), t190434, uint32_t(2)); }); })}; invoke(t190431, NM(562), SITE(120390), t190432, uint32_t(2)); }); });
(void)({ const Value t190435 = P15_80675; ({ const Value t190436[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t190437 = K2_80672; ({ const Value t190438[] = {({ const Value t190439 = get(K2_80672, NM(207), SITE(120391)); ({ const Value t190440[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t190439, NM(193), SITE(120392), t190440, uint32_t(1)); }); }), Value(0.6)}; invoke(t190437, NM(555), SITE(120393), t190438, uint32_t(2)); }); }), Value(1.0)}; invoke(t190435, NM(210), SITE(120394), t190436, uint32_t(3)); }); });
{ double e_80676 = 0.0;
for (; (e_80676 < 2.0); (e_80676 = (e_80676 + 1.0))) {
{
double d_80677 = (truthy(e_80676) ? (-1.0) : 1.0); Value x_80678 = ({ const Value t190442[] = {K2_80672, Value(250.0), Value(6.0), ({ const Value t190443 = T6_80674; ({ const Value t190444[] = {Value((3.0 + e_80676))}; invoke(t190443, NM(61), SITE(120395), t190444, uint32_t(1)); }); }), Value(d_80677)}; call(G.run3_1163, undefined, t190442, uint32_t(5)); });
if ((std::fabs(num(x_80678)) > 82.0)) {
continue;
}
double al_80679 = (1.0 - num(({ const Value t190445[] = {Value(std::fabs(num(x_80678))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t190445, uint32_t(3)); })));
(void)({ const Value t190446 = get(K2_80672, NM(186), SITE(120396)); const Value t190448 = get(t190446, NM(30), SITE(120397)); const double t190449 = (num(t190448) * al_80679); set(t190446, NM(30), Value(t190449), SITE(120398)); t190449; });
(void)({ double t190450 = (4.6 + (num(x_80678) * 0.012)); f2926(P15_80675, x_80678, t190450, d_80677, !truthy(e_80676)); });
(void)({ const Value t190451 = get(K2_80672, NM(186), SITE(120399)); const Value t190453 = get(t190451, NM(30), SITE(120400)); const double t190454 = (num(t190453) / ({ const double t190455 = al_80679; truthy(t190455) ? t190455 : 1.0; })); set(t190451, NM(30), Value(t190454), SITE(120401)); t190454; });
}
} }
(void)({ const Value t190456 = P15_80675; ({ const Value t190457[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t190456, NM(476), SITE(120402), t190457, uint32_t(5)); }); });
(void)({ const Value t190458 = P15_80675; ({ const Value t190459[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t190458, NM(133), SITE(120403), t190459, uint32_t(4)); }); });
return undefined;
}
// dairy 94807
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80810 = c[0]; Value i_80811 = c[1]; Value T6_80812 = c[2]; 
Value P15_80813 = ({ const Value t190847[] = {K2_80810, T6_80812, made(SHAPE(272), {Value((less(({ const Value t190848 = T6_80812; ({ const Value t190849[] = {Value(1.0)}; invoke(t190848, NM(61), SITE(120628), t190849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190847, uint32_t(3)); });
{ double q2_80814 = 0.0;
for (; (q2_80814 < 2.0); (q2_80814 = (q2_80814 + 1.0))) {
{
double a2_80815 = ((-44.0) + (q2_80814 * 40.0));
(void)({ const Value t190851 = P15_80813; ({ const Value t190852[] = {Value(a2_80815), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t190851, NM(476), SITE(120629), t190852, uint32_t(5)); }); });
(void)({ const Value t190853 = P15_80813; ({ const Value t190854[] = {Value(a2_80815), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t190853, NM(476), SITE(120630), t190854, uint32_t(6)); }); });
(void)({ const Value t190855 = P15_80813; ({ const Value t190856[] = {({ const Value t190857 = global(NM(122), SITE(120631)); ({ const Value t190858[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13255, "", 2, {Value(a2_80815)}, 2))}; invoke(t190857, NM(123), SITE(120632), t190858, uint32_t(2)); }); }), get(P15_80813, NM(190), SITE(120633)), Value(1.2)}; invoke(t190855, NM(210), SITE(120634), t190856, uint32_t(3)); }); });
(void)({ const Value t190859 = P15_80813; ({ const Value t190860[] = {listed({listed({Value((a2_80815 - 1.0)), Value(4.2)}), listed({Value((a2_80815 + 2.0)), Value(6.4)}), listed({Value((a2_80815 + 32.0)), Value(6.4)}), listed({Value((a2_80815 + 35.0)), Value(4.2)})}), ({ const Value t190861 = P15_80813; ({ const Value t190862[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t190861, NM(565), SITE(120635), t190862, uint32_t(1)); }); })}; invoke(t190859, NM(562), SITE(120636), t190860, uint32_t(2)); }); });
if (less(get(get(K2_80810, NM(207), SITE(120637)), NM(65), SITE(120638)), Value(0.02), 1)) {
{ double e_80818 = 0.0;
for (; (e_80818 < 6.0); (e_80818 = (e_80818 + 1.0))) {
(void)({ const Value t190864 = P15_80813; ({ const Value t190865[] = {Value(((a2_80815 + 3.0) + (e_80818 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t190864, NM(133), SITE(120639), t190865, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t190866(listed({Value(34.0), Value(41.0)})); t190866.next();) { Value a2_80819 = t190866.now();
{
(void)({ const Value t190867 = P15_80813; ({ const Value t190868[] = {a2_80819, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t190867, NM(570), SITE(120640), t190868, uint32_t(5)); }); });
(void)({ const Value t190869 = P15_80813; ({ const Value t190870[] = {({ const Value t190871 = global(NM(122), SITE(120641)); ({ const Value t190872[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13256, "", 2, {a2_80819}, 2))}; invoke(t190871, NM(123), SITE(120642), t190872, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t190869, NM(562), SITE(120643), t190870, uint32_t(2)); }); });
}
}
(void)({ const Value t190873 = K2_80810; ({ const Value t190874[] = {({ Obj* t190875 = object(4); copyInto(t190875, i_80811); t190875->put(NM(103), Value((num(get(i_80811, NM(103), SITE(120644))) - 16.0))); t190875->put(NM(495), get(i_80811, NM(492), SITE(120645))); t190875->put(NM(61), get(T6_80812, NM(61), SITE(120646))); Value{t190875}; }), TX(11685), made(SHAPE(1522), {Value(10.0), Value(30.0), listed({listed({TX(12875), TX(12876)}), listed({TX(12876), TX(12875)})})})}; invoke(t190873, NM(1570), SITE(120647), t190874, uint32_t(3)); }); });
(void)({ const Value t190876 = P15_80813; ({ const Value t190877[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t190876, NM(210), SITE(120648), t190877, uint32_t(3)); }); });
return undefined;
}
// function 94922
Value w13272(const Call& c) { (void)c;   const Value q2_80899 = c.fn->held_()[0]; const Value K2_80898 = c.fn->held_()[1];  Value X_80906 = c[0]; 
return (less(get(q2_80899, NM(493), SITE(120794)), Value(52.0), 0) ? ({ const Value t191051 = get(K2_80898, NM(500), SITE(120789)); ({ const Value t191052[] = {X_80906}; invoke(t191051, NM(42), SITE(120790), t191052, uint32_t(1)); }); }) : ({ const Value t191053 = get(K2_80898, NM(104), SITE(120791)); ({ const Value t191054[] = {X_80906, get(q2_80899, NM(493), SITE(120792))}; invoke(t191053, NM(81), SITE(120793), t191054, uint32_t(2)); }); }));
}
// javelinas 96083
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81643 = c[0]; Value q2_81644 = c[1]; Value T6_81645 = c[2]; 
(void)({ const Value t192875[] = {K2_81643, q2_81644, TX(81), Value((4.0 + double(i32((num(({ const Value t192876 = T6_81645; ({ const Value t192877[] = {Value(1.0)}; invoke(t192876, NM(61), SITE(121940), t192877, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2011), {listed({TX(12968), TX(12969)}), Value(0.72), TX(12970)})}; call(G.flock_3014, undefined, t192875, uint32_t(6)); });
return undefined;
}
// atRoad 96119
Value w13412(const Call& c) { (void)c;     Value K2_81660 = c[0]; Value i_81661 = c[1]; Value T6_81662 = c[2]; 
return ({ Obj* t192900 = object(2); copyInto(t192900, T6_81662); t192900->put(NM(8), ({ const Value t192901 = K2_81660; ({ const Value t192902[] = {({ const Value t192903 = get(K2_81660, NM(500), SITE(121956)); ({ const Value t192904[] = {get(i_81661, NM(103), SITE(121957))}; invoke(t192903, NM(42), SITE(121958), t192904, uint32_t(1)); }); }), get(i_81661, NM(493), SITE(121959))}; invoke(t192901, NM(593), SITE(121960), t192902, uint32_t(2)); }); })); Value{t192900}; });
}
// leg3 96370
Value f13435(double s2_81837, Value P15_81827, Value K2_81824, Value i_81825, Value q2_81829) { Globals& G = *now_; 
Value o_81838 = ({ const Value t193372[] = {Value(8.0), Value(function(w13436, "", 1, {Value(s2_81837)}, 2))}; call(G.ring2_3029, undefined, t193372, uint32_t(2)); }); Value n3_81839 = ({ const Value t193373[] = {Value(8.0), Value(function(w13437, "", 1, {Value(s2_81837)}, 2))}; call(G.ring2_3029, undefined, t193373, uint32_t(2)); });
(void)({ const Value t193374 = P15_81827; ({ const Value t193375[] = {({ Arr* t193376 = array(2); spread(t193376, o_81838); spread(t193376, ({ const Value t193378 = ({ const Value t193377 = n3_81839; invoke(t193377, NM(74), SITE(122239), nullptr, uint32_t(0)); }); invoke(t193378, NM(59), SITE(122240), nullptr, uint32_t(0)); })); Value{t193376}; }), ({ const Value t193379 = K2_81824; ({ const Value t193380[] = {({ const Value t193381 = K2_81824; ({ const Value t193382[] = {({ const Value t193383 = K2_81824; ({ const Value t193384[] = {get(i_81825, NM(493), SITE(122241)), ({ const Value t193385 = get(K2_81824, NM(207), SITE(122242)); ({ const Value t193386[] = {q2_81829}; invoke(t193385, NM(193), SITE(122243), t193386, uint32_t(1)); }); })}; invoke(t193383, NM(372), SITE(122244), t193384, uint32_t(2)); }); }), get(get(K2_81824, NM(207), SITE(122245)), NM(104), SITE(122246)), Value(0.3)}; invoke(t193381, NM(556), SITE(122247), t193382, uint32_t(3)); }); }), Value(0.34)}; invoke(t193379, NM(555), SITE(122248), t193380, uint32_t(2)); }); }), Value(false)}; invoke(t193374, NM(562), SITE(122249), t193375, uint32_t(3)); }); });
(void)({ const Value t193387 = P15_81827; ({ const Value t193388[] = {o_81838, n3_81839, Value(9.0), q2_81829, Value(1.0)}; invoke(t193387, NM(571), SITE(122250), t193388, uint32_t(5)); }); });
return undefined;
}
// h4 97503
Value f13508(double n4_82249, Value s2_82244) { Globals& G = *now_; 
return ({ const Value t194275[] = {s2_82244, Value(n4_82249)}; call(G.hash_268, undefined, t194275, uint32_t(2)); });
}
// shade6 97981
Value w13582(const Call& c) { (void)c;     Value K2_82542 = c[0]; Value P15_82543 = c[1]; Value x_82544 = c[2]; Value w_82545 = c[3]; Value h4_82546 = c[4]; Value cloth4_82547 = c[5]; 
(void)({ const Value t194638 = P15_82543; ({ const Value t194639[] = {listed({listed({listed({Value((num(x_82544) - (num(w_82545) / 2.0))), Value(0.0)}), listed({Value((num(x_82544) - (num(w_82545) / 2.0))), h4_82546})}), listed({listed({add(x_82544, Value((num(w_82545) / 2.0))), Value(0.0)}), listed({add(x_82544, Value((num(w_82545) / 2.0))), add(h4_82546, Value(0.12))})})}), ({ const Value t194640 = K2_82542; ({ const Value t194641[] = {({ const Value t194642 = K2_82542; ({ const Value t194643[] = {({ const Value t194644 = get(K2_82542, NM(207), SITE(122868)); ({ const Value t194645[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t194644, NM(193), SITE(122869), t194645, uint32_t(1)); }); }), get(get(K2_82542, NM(207), SITE(122870)), NM(104), SITE(122871)), Value(0.15)}; invoke(t194642, NM(556), SITE(122872), t194643, uint32_t(3)); }); })}; invoke(t194640, NM(555), SITE(122873), t194641, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82543, NM(302), SITE(122874))))))}; invoke(t194638, NM(210), SITE(122875), t194639, uint32_t(3)); }); });
(void)({ const Value t194646 = P15_82543; ({ const Value t194647[] = {listed({listed({Value(((num(x_82544) - (num(w_82545) / 2.0)) - 0.3)), Value((num(h4_82546) - 0.16))}), listed({Value(((num(x_82544) - (num(w_82545) / 2.0)) - 0.1)), add(h4_82546, Value(0.14))}), listed({add(add(x_82544, Value((num(w_82545) / 2.0))), Value(0.2)), add(h4_82546, Value(0.3))}), listed({add(add(x_82544, Value((num(w_82545) / 2.0))), Value(0.4)), Value((num(h4_82546) - 0.02))})}), cloth4_82547}; invoke(t194646, NM(562), SITE(122876), t194647, uint32_t(2)); }); });
return undefined;
}
// mosque 99172
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83398 = c[0]; Value i_83399 = c[1]; Value T6_83400 = c[2]; 
if (!truthy(({ const Value t197145[] = {K2_83398, i_83399, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t197145, uint32_t(4)); }))) {
return undefined;
}
Value P15_83401 = ({ const Value t197146[] = {K2_83398, i_83399, T6_83400}; call(G.at9_3117, undefined, t197146, uint32_t(3)); }); Value w_83402 = ({ const Value t197147 = T6_83400; ({ const Value t197148[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197147, NM(559), SITE(124557), t197148, uint32_t(1)); }); }); Value g_83403 = ({ const Value t197149 = T6_83400; ({ const Value t197150[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197149, NM(559), SITE(124558), t197150, uint32_t(1)); }); }); Value lit8_83404 = ({ const Value t197151 = get(K2_83398, NM(207), SITE(124559)); ({ const Value t197152[] = {({ const Value t197153[] = {get(i_83399, NM(492), SITE(124560)), Value(772.0)}; call(G.hash_268, undefined, t197153, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197151, NM(220), SITE(124561), t197152, uint32_t(4)); }); });
(void)({ const Value t197154 = P15_83401; ({ const Value t197155[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83402}; invoke(t197154, NM(476), SITE(124562), t197155, uint32_t(5)); }); });
(void)({ const Value t197156 = P15_83401; ({ const Value t197157[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83403}; invoke(t197156, NM(476), SITE(124563), t197157, uint32_t(5)); }); });
{ double e_83406 = 0.0;
for (; (e_83406 < 5.0); (e_83406 = (e_83406 + 1.0))) {
{
double x_83407 = ((-8.0) + (e_83406 * 2.6));
(void)({ const Value t197159 = P15_83401; ({ const Value t197160[] = {listed({listed({Value(x_83407), Value(0.0)}), listed({Value(x_83407), Value(2.4)}), listed({Value((x_83407 + 0.7)), Value(3.4)}), listed({Value((x_83407 + 1.4)), Value(2.4)}), listed({Value((x_83407 + 1.4)), Value(0.0)})}), ({ const Value t197161 = T6_83400; ({ const Value t197162[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197161, NM(559), SITE(124564), t197162, uint32_t(1)); }); })}; invoke(t197159, NM(562), SITE(124565), t197160, uint32_t(2)); }); });
if (less(lit8_83404, Value(0.02), 1)) {
(void)({ const Value t197163 = P15_83401; ({ const Value t197164[] = {listed({listed({Value(x_83407), Value(0.0)}), listed({Value(x_83407), Value(2.4)}), listed({Value((x_83407 + 0.7)), Value(3.4)}), listed({Value((x_83407 + 1.4)), Value(2.4)}), listed({Value((x_83407 + 1.4)), Value(0.0)})}), ({ const Value t197165 = K2_83398; ({ const Value t197166[] = {G.WARM13_3086, Value((0.7 * num(lit8_83404)))}; invoke(t197165, NM(555), SITE(124566), t197166, uint32_t(2)); }); }), Value(false)}; invoke(t197163, NM(562), SITE(124567), t197164, uint32_t(3)); }); });
}
}
} }

(void)f13747((-2.0), 5.4, 2.9, P15_83401, g_83403);
(void)({ const Value t197167 = P15_83401; ({ const Value t197168[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83402}; invoke(t197167, NM(476), SITE(124568), t197168, uint32_t(5)); }); });
(void)({ const Value t197169 = P15_83401; ({ const Value t197170[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83403}; invoke(t197169, NM(476), SITE(124569), t197170, uint32_t(5)); }); });
(void)({ const Value t197171 = P15_83401; ({ const Value t197172[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83403}; invoke(t197171, NM(476), SITE(124570), t197172, uint32_t(5)); }); });
(void)f13747(7.1, 13.4, 1.1, P15_83401, g_83403);
if (less(lit8_83404, Value(0.2), 1)) {
(void)({ const Value t197173 = P15_83401; ({ const Value t197174[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197175 = K2_83398; ({ const Value t197176[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83404}; invoke(t197175, NM(555), SITE(124571), t197176, uint32_t(2)); }); })}; invoke(t197173, NM(349), SITE(124572), t197174, uint32_t(4)); }); });
}
{ double j_83414 = 0.0;
for (; (j_83414 < 4.0); (j_83414 = (j_83414 + 1.0))) {
(void)({ const Value t197178 = K2_83398; ({ const Value t197179[] = {Value(({ double t197180 = (num(get(i_83399, NM(103), SITE(124573))) - 11.0); (t197180 - (j_83414 * 1.4)); })), Value((num(get(i_83399, NM(493), SITE(124574))) - 1.0)), ({ Obj* t197181 = object(5); copyInto(t197181, ({ const Value t197182 = K2_83398; ({ const Value t197183[] = {Value(Jmod(num(({ Value t197184 = get(i_83399, NM(492), SITE(124575)); add(t197184, Value(j_83414)); })), 47.0))}; invoke(t197182, NM(631), SITE(124576), t197183, uint32_t(1)); }); })); t197181->put(NM(460), TX(816)); t197181->put(NM(258), TX(816)); t197181->put(NM(297), Value(1.0)); t197181->put(NM(469), TX(798)); Value{t197181}; })}; invoke(t197178, NM(505), SITE(124577), t197179, uint32_t(3)); }); });
} }
(void)({ Value t197185 = add(get(i_83399, NM(103), SITE(124578)), Value(12.0)); Value t197186 = get(i_83399, NM(493), SITE(124579)); Value t197187 = get(i_83399, NM(492), SITE(124580)); f2980(K2_83398, TX(13092), t197185, t197186, Value(9.0), t197187, get(T6_83400, NM(559), SITE(124581)), undefined, undefined); });
return undefined;
}
// function 99873
Value w13804(const Call& c) { (void)c;   const Value heap5_83675 = c.fn->held_()[0]; const Value land2_83669 = c.fn->held_()[1]; const Value k_83671 = c.fn->held_()[2];   
return ({ const Value t197947 = ({ const Value t197943 = ({ const Value t197938 = heap5_83675; !truthy(t197938) ? t197938 : Value(!truthy(({ Value t197935; t197935 = ({ const Value t197936 = get(land2_83669, NM(1552), SITE(125045)); if (t197936.none()) goto L197934; ({ const Value t197937[] = {k_83671}; invoke(t197936, NM(84), SITE(125046), t197937, uint32_t(1)); }); }); L197934: t197935; }))); }); !truthy(t197943) ? t197943 : Value(!truthy(({ Value t197940; t197940 = ({ const Value t197941 = get(land2_83669, NM(1548), SITE(125047)); if (t197941.none()) goto L197939; ({ const Value t197942[] = {k_83671}; invoke(t197941, NM(84), SITE(125048), t197942, uint32_t(1)); }); }); L197939: t197940; }))); }); !truthy(t197947) ? t197947 : Value(!truthy(({ Value t197945; t197945 = ({ const Value t197946 = get(land2_83669, NM(1614), SITE(125049)); if (t197946.none()) goto L197944; element(t197946, k_83671); }); L197944: t197945; }))); });
}
// buyers 100006
Value w13809(const Call& c) { (void)c;     Value S44_83689 = c[0]; Value l_83690 = c[1]; 
return ({ const Value t197973 = S44_83689; ({ const Value t197974[] = {Value(function(w13810, "", 0, {l_83690, S44_83689}, 2))}; invoke(t197973, NM(233), SITE(125066), t197974, uint32_t(1)); }); });
}
// cloth 100069
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83722 = c[0]; 
const Value t198079 = S44_83722; needObject(t198079); Value P15_83723 = get(t198079, NM(876), SITE(125118));
(void)({ const Value t198080 = P15_83723; ({ const Value t198081[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_83722, NM(53), SITE(125119)), get(S44_83722, NM(407), SITE(125120))}; invoke(t198080, NM(210), SITE(125121), t198081, uint32_t(3)); }); });
(void)({ const Value t198082 = S44_83722; ({ const Value t198083[] = {Value(function(w13823, "", 0, {S44_83722}, 2))}; invoke(t198082, NM(233), SITE(125122), t198083, uint32_t(1)); }); });
(void)({ const Value t198084[] = {S44_83722, Value(2.6)}; call(G.seller_3152, undefined, t198084, uint32_t(2)); });
(void)({ const Value t198085[] = {S44_83722, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3153, undefined, t198085, uint32_t(2)); });
(void)({ const Value t198086 = S44_83722; ({ const Value t198087[] = {Value(0.0), Value(2.3)}; invoke(t198086, NM(1664), SITE(125123), t198087, uint32_t(2)); }); });
return undefined;
}
// function 100130
Value w13832(const Call& c) { (void)c;   const double x_83757 = num(c.fn->held_()[0]);  Value __83758 = c[0]; Value k_83759 = c[1]; 
return listed({listed({Value(((x_83757 - 0.46) + (num(k_83759) * 0.23))), Value(0.0)}), listed({Value(((x_83757 - 0.3) + (num(k_83759) * 0.15))), Value(0.66)})});
}
// behind4 100384
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83862 = c[0]; 
return f3051(K2_83862, made(SHAPE(2073), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13866, "kinds", 1, {}, 2)), G.draw3_3155}));
}
// drybush 100892
Value w13949(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199231[] = {Value(4.0), Value(function(w13950, "", 1, {}, 2))}; call(G.set7_3181, undefined, t199231, uint32_t(2)); });
}
// stilts 101774
Value w13980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84450 = c[0]; Value i_84451 = c[1]; Value T6_84452 = c[2]; 
const Value t199712 = T6_84452; needObject(t199712); Value r4_84453 = get(t199712, NM(61), SITE(126006)); Value P15_84454 = ({ const Value t199713[] = {K2_84450, get(T6_84452, NM(477), SITE(126007)), add(get(T6_84452, NM(8), SITE(126008)), Value(1.0)), get(T6_84452, NM(302), SITE(126009)), get(T6_84452, NM(49), SITE(126010))}; call(G.pen5_3174, undefined, t199713, uint32_t(5)); }); double n3_84455 = (2.0 + double(i32((num(({ const Value t199714[] = {Value(1.0)}; call(r4_84453, undefined, t199714, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t199715 = 0.9; set(get(K2_84450, NM(186), SITE(126011)), NM(290), Value(t199715), SITE(126012)); t199715; });
double a2_84456 = ((-n3_84455) * 6.0);
(void)({ const Value t199716[] = {K2_84450, P15_84454, Value((a2_84456 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t199717[] = {Value(3.0)}; call(r4_84453, undefined, t199717, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84451, NM(492), SITE(126013)))) & i32(3.0)))), ({ const Value t199718 = T6_84452; ({ const Value t199719[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t199718, NM(559), SITE(126014), t199719, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199716, uint32_t(6)); });
{ double j_84459 = 0.0;
for (; (j_84459 < n3_84455); (j_84459 = (j_84459 + 1.0))) {
{
double w_84460 = (6.0 + (2.4 * num(({ const Value t199721[] = {Value((10.0 + j_84459))}; call(r4_84453, undefined, t199721, uint32_t(1)); }))));
(void)({ double t199723 = a2_84456; double t199724 = (1.8 + (0.7 * num(({ const Value t199722[] = {Value((14.0 + j_84459))}; call(r4_84453, undefined, t199722, uint32_t(1)); })))); double t199725 = (30.0 + (j_84459 * 20.0)); f3137(K2_84450, P15_84454, t199723, w_84460, t199724, r4_84453, t199725, get(T6_84452, NM(559), SITE(126015)), undefined); });
if ((j_84459 == 1.0)) {
(void)({ const Value t199726[] = {K2_84450, P15_84454, Value(((a2_84456 + w_84460) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t199727[] = {Value(4.0)}; call(r4_84453, undefined, t199727, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84451, NM(492), SITE(126016)))) & i32(1.0)))), ({ const Value t199728 = T6_84452; ({ const Value t199729[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t199728, NM(559), SITE(126017), t199729, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199726, uint32_t(6)); });
}
(void)(a2_84456 = ({ double t199731 = a2_84456; (t199731 + ((w_84460 + 3.0) + (3.0 * num(({ const Value t199730[] = {Value((18.0 + j_84459))}; call(r4_84453, undefined, t199730, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84452, NM(302), SITE(126018)), Value(2.4), 1)) {
{
{ double e_84461 = 0.0;
for (; (e_84461 < 3.0); (e_84461 = (e_84461 + 1.0))) {
(void)({ const Value t199733 = P15_84454; ({ const Value t199734[] = {listed({listed({Value(((((-n3_84455) * 6.0) + 1.0) + (e_84461 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84455) * 6.0) + 0.5) + (e_84461 * 0.9))), Value(0.5), Value(((((-n3_84455) * 6.0) + 1.1) + (e_84461 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84455) * 6.0) + 1.5) + (e_84461 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84455) * 6.0) + 2.0) + (e_84461 * 0.9))), Value(0.5), Value(((((-n3_84455) * 6.0) + 1.5) + (e_84461 * 0.9))), Value(0.0)})}), ({ const Value t199735 = T6_84452; ({ const Value t199736[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t199735, NM(559), SITE(126019), t199736, uint32_t(1)); }); })}; invoke(t199733, NM(747), SITE(126020), t199734, uint32_t(2)); }); });
} }
(void)({ const Value t199737[] = {K2_84450, P15_84454, Value(a2_84456), Value((a2_84456 + 5.0)), Value(1.9), get(i_84451, NM(492), SITE(126021)), get(T6_84452, NM(559), SITE(126022))}; call(G.washing_3229, undefined, t199737, uint32_t(7)); });
if (less(get(get(K2_84450, NM(501), SITE(126023)), NM(489), SITE(126024)), Value(0.4), 0)) {
(void)({ const Value t199738[] = {K2_84450, Value(((num(get(i_84451, NM(103), SITE(126025))) - (n3_84455 * 6.0)) - 1.5)), Value((num(get(i_84451, NM(493), SITE(126026))) - 1.0)), Value(Jmod(num(get(i_84451, NM(492), SITE(126027))), 91.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.farmer_3227, undefined, t199738, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84450, NM(207), SITE(126028)), NM(65), SITE(126029)), Value(0.01), 1)) {
(void)({ const Value t199739[] = {K2_84450, P15_84454, listed({listed({Value((((-n3_84455) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84456 - 6.0)), Value(2.6)})}), G.KEROSENE_3219, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t199739, uint32_t(6)); });
}
const Value t199740 = K2_84450; needObject(t199740); Value c2_84457 = get(t199740, NM(186), SITE(126030)); Value time_84458 = get(t199740, NM(502), SITE(126031));
if (less(({ const Value t199741[] = {Value(6.0)}; call(r4_84453, undefined, t199741, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84462 = 0.0;
for (; (e_84462 < 5.0); (e_84462 = (e_84462 + 1.0))) {
{
Value u_84463 = f417(time_84458, 0.07, e_84462, Value(5.0), undefined);
(void)({ const Value t199747 = ({ const Value t199743 = K2_84450; ({ const Value t199744[] = {({ const Value t199745 = K2_84450; ({ const Value t199746[] = {get(get(K2_84450, NM(207), SITE(126032)), NM(579), SITE(126033)), get(get(K2_84450, NM(207), SITE(126034)), NM(49), SITE(126035)), Value(0.3)}; invoke(t199745, NM(556), SITE(126036), t199746, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84463))))}; invoke(t199743, NM(555), SITE(126037), t199744, uint32_t(2)); }); }); set(c2_84457, NM(27), t199747, SITE(126038)); t199747; });
(void)({ const Value t199748 = c2_84457; invoke(t199748, NM(119), SITE(126039), nullptr, uint32_t(0)); });
(void)({ const Value t199749 = c2_84457; ({ const Value t199750[] = {({ const Value t199751 = P15_84454; ({ const Value t199752[] = {Value(((((-n3_84455) * 6.0) + 5.0) + (num(u_84463) * 5.0)))}; invoke(t199751, NM(477), SITE(126040), t199752, uint32_t(1)); }); }), ({ const Value t199753 = P15_84454; ({ const Value t199754[] = {Value((5.6 + (num(u_84463) * 7.0)))}; invoke(t199753, NM(560), SITE(126041), t199754, uint32_t(1)); }); }), Value(({ double t199755 = (0.4 + (num(u_84463) * 1.7)); (t199755 * num(get(T6_84452, NM(302), SITE(126042)))); })), Value(0.0), Value(G.TAU41_3163)}; invoke(t199749, NM(275), SITE(126043), t199750, uint32_t(5)); }); });
(void)({ const Value t199756 = c2_84457; invoke(t199756, NM(204), SITE(126044), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// bay 102056
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84644 = c[0]; Value i_84645 = c[1]; Value T6_84646 = c[2]; 
const Value t200395 = K2_84644; needObject(t200395); Value c2_84647 = get(t200395, NM(186), SITE(126462)); Value css12_84648 = get(t200395, NM(555), SITE(126463)); Value mixc18_84649 = get(t200395, NM(556), SITE(126464)); Value L5_84650 = get(t200395, NM(207), SITE(126465)); const Value t200396 = T6_84646; needObject(t200396); Value r4_84651 = get(t200396, NM(61), SITE(126466)); double m3_84652 = Jmax(num(get(T6_84646, NM(302), SITE(126467))), 0.1); double y_84653 = ({ Value t200399 = add(get(K2_84644, NM(856), SITE(126468)), Value(1.2)); Jmax(num(t200399), num(({ const Value t200397 = K2_84644; ({ const Value t200398[] = {Value(4.0), get(i_84645, NM(493), SITE(126469))}; invoke(t200397, NM(593), SITE(126470), t200398, uint32_t(2)); }); }))); }); Value P15_84654 = ({ const Value t200400[] = {K2_84644, get(T6_84646, NM(477), SITE(126471)), Value(y_84653), Value(m3_84652), get(T6_84646, NM(49), SITE(126472))}; call(G.pen5_3174, undefined, t200400, uint32_t(5)); }); Value n3_84655 = get(L5_84650, NM(65), SITE(126473)); Value body3_84656 = ({ const Value t200401[] = {({ const Value t200402[] = {({ const Value t200403[] = {({ const Value t200404 = K2_84644; ({ const Value t200405[] = {get(i_84645, NM(493), SITE(126474))}; invoke(t200404, NM(372), SITE(126475), t200405, uint32_t(1)); }); }), get(L5_84650, NM(579), SITE(126476)), Value(0.35)}; call(mixc18_84649, undefined, t200403, uint32_t(3)); }), (less(get(L5_84650, NM(576), SITE(126478)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_84650, NM(104), SITE(126477))), Value(0.4)}; call(mixc18_84649, undefined, t200402, uint32_t(3)); })}; call(css12_84648, undefined, t200401, uint32_t(1)); });
(void)({ const double t200406 = 0.7; set(c2_84647, NM(290), Value(t200406), SITE(126479)); t200406; });
if (less(n3_84655, Value(0.05), 1)) {
{
(void)({ const Value t200407 = c2_84647; invoke(t200407, NM(35), SITE(126480), nullptr, uint32_t(0)); });
(void)({ const Value t200408 = c2_84647; ({ const Value t200409[] = {get(T6_84646, NM(477), SITE(126481)), Value(y_84653)}; invoke(t200408, NM(187), SITE(126482), t200409, uint32_t(2)); }); });
(void)({ const Value t200410 = c2_84647; ({ const Value t200411[] = {Value(1.0), Value(0.25)}; invoke(t200410, NM(188), SITE(126483), t200411, uint32_t(2)); }); });
(void)({ const Value t200412[] = {K2_84644, Value(0.0), Value(0.0), Value((1500.0 * m3_84652)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_84655)))}; call(G.glow3_3175, undefined, t200412, uint32_t(6)); });
(void)({ const Value t200413 = c2_84647; invoke(t200413, NM(40), SITE(126484), nullptr, uint32_t(0)); });
}
}
Value win3_84657 = Value(array());
{ double j_84658 = 0.0;
for (; (j_84658 < 34.0); (j_84658 = (j_84658 + 1.0))) {
{
double a2_84659 = ({ double t200416 = ((j_84658 - 17.0) * 42.0); (t200416 + (24.0 * num(({ const Value t200415[] = {Value(1.0), Value(j_84658)}; call(r4_84651, undefined, t200415, uint32_t(2)); })))); }); double mid6_84660 = Jmax(0.0, (1.0 - (std::fabs((j_84658 - 20.0)) / 12.0))); double h4_84661 = ({ double t200419 = (14.0 + (24.0 * num(({ const Value t200417[] = {Value(2.0), Value(j_84658)}; call(r4_84651, undefined, t200417, uint32_t(2)); })))); (t200419 + ((90.0 * mid6_84660) * Jpow(num(({ const Value t200418[] = {Value(3.0), Value(j_84658)}; call(r4_84651, undefined, t200418, uint32_t(2)); })), 2.0))); }); double w_84662 = (20.0 + (22.0 * num(({ const Value t200420[] = {Value(4.0), Value(j_84658)}; call(r4_84651, undefined, t200420, uint32_t(2)); }))));
(void)({ const Value t200421 = P15_84654; ({ const Value t200422[] = {Value(a2_84659), Value((-8.0)), Value(w_84662), Value((h4_84661 + 8.0)), body3_84656, Value((m3_84652 > 0.14))}; invoke(t200421, NM(476), SITE(126485), t200422, uint32_t(6)); }); });
{ double e_84663 = 0.0;
for (; (e_84663 < 3.0); (e_84663 = (e_84663 + 1.0))) {
(void)({ const Value t200424 = win3_84657; ({ const Value t200425[] = {listed({Value((a2_84659 + (w_84662 * num(({ const Value t200426[] = {Value((20.0 + e_84663)), Value(j_84658)}; call(r4_84651, undefined, t200426, uint32_t(2)); }))))), Value((h4_84661 * num(({ const Value t200427[] = {Value((30.0 + e_84663)), Value(j_84658)}; call(r4_84651, undefined, t200427, uint32_t(2)); })))), ({ const Value t200428[] = {Value((40.0 + e_84663)), Value(j_84658)}; call(r4_84651, undefined, t200428, uint32_t(2)); })})}; invoke(t200424, NM(2), SITE(126486), t200425, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t200429 = c2_84647; invoke(t200429, NM(119), SITE(126487), nullptr, uint32_t(0)); });
(void)({ const Value t200430 = c2_84647; ({ const Value t200431[] = {({ const Value t200432 = P15_84654; ({ const Value t200433[] = {Value((-560.0))}; invoke(t200432, NM(477), SITE(126488), t200433, uint32_t(1)); }); }), ({ const Value t200434 = P15_84654; ({ const Value t200435[] = {Value(58.0)}; invoke(t200434, NM(560), SITE(126489), t200435, uint32_t(1)); }); }), Value((56.0 * m3_84652)), Value(0.0), Value(G.TAU41_3163)}; invoke(t200430, NM(275), SITE(126490), t200431, uint32_t(5)); }); });
(void)({ const Value t200439 = (less(n3_84655, Value(0.2), 1) ? ({ const Value t200436[] = {({ Value t200438 = G.NEON3_3169; element(t200438, ({ Value t200437 = G.COLS3_3170; element(t200437, Jmod(std::floor((num(get(K2_84644, NM(502), SITE(126491))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_84655)))}; call(css12_84648, undefined, t200436, uint32_t(2)); }) : get(T6_84646, NM(49), SITE(126492))); set(c2_84647, NM(289), t200439, SITE(126493)); t200439; });
(void)({ const Value t200440 = c2_84647; invoke(t200440, NM(291), SITE(126494), nullptr, uint32_t(0)); });
if (less(n3_84655, Value(0.1), 1)) {
{
for (Walk t200441(win3_84657); t200441.next();) { const Value t200442 = listOf(t200441.now()); Value a2_84664 = element(t200442, 0.0); Value b_84665 = element(t200442, 1.0); Value q2_84666 = element(t200442, 2.0);
{
(void)({ const Value t200447 = ({ const Value t200443[] = {(less(q2_84666, Value(0.16), 0) ? ({ const Value t200446 = ({ Value t200445 = G.NEON3_3169; element(t200445, ({ Value t200444 = G.COLS3_3170; element(t200444, double(i32((num(q2_84666) * 40.0)) | i32(0.0))); })); }); truthy(t200446) ? t200446 : G.WARM15_3165; }) : G.WARM15_3165), Value((0.85 * num(n3_84655)))}; call(css12_84648, undefined, t200443, uint32_t(2)); }); set(c2_84647, NM(27), t200447, SITE(126495)); t200447; });
(void)({ const Value t200448 = c2_84647; ({ const Value t200449[] = {({ const Value t200450 = P15_84654; ({ const Value t200451[] = {a2_84664}; invoke(t200450, NM(477), SITE(126496), t200451, uint32_t(1)); }); }), ({ const Value t200452 = P15_84654; ({ const Value t200453[] = {b_84665}; invoke(t200452, NM(560), SITE(126497), t200453, uint32_t(1)); }); }), Value((less(q2_84666, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t200448, NM(46), SITE(126498), t200449, uint32_t(4)); }); });
}
}
{ double j_84667 = 0.0;
for (; (j_84667 < 26.0); (j_84667 = (j_84667 + 1.0))) {
{
Value x_84668 = ({ const Value t200455 = P15_84654; ({ const Value t200456[] = {Value(({ double t200458 = ((j_84667 - 13.0) * 56.0); (t200458 + (20.0 * num(({ const Value t200457[] = {Value(50.0), Value(j_84667)}; call(r4_84651, undefined, t200457, uint32_t(2)); })))); }))}; invoke(t200455, NM(477), SITE(126499), t200456, uint32_t(1)); }); }); double l_84669 = (5.0 + (12.0 * num(({ const Value t200459[] = {Value(51.0), Value(j_84667)}; call(r4_84651, undefined, t200459, uint32_t(2)); }))));
(void)({ const Value t200465 = ({ const Value t200460[] = {(less(({ const Value t200464[] = {Value(52.0), Value(j_84667)}; call(r4_84651, undefined, t200464, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t200463 = G.NEON3_3169; element(t200463, ({ Value t200462 = G.COLS3_3170; element(t200462, double(i32((num(({ const Value t200461[] = {Value(53.0), Value(j_84667)}; call(r4_84651, undefined, t200461, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3165), Value((0.28 * num(n3_84655)))}; call(css12_84648, undefined, t200460, uint32_t(2)); }); set(c2_84647, NM(27), t200465, SITE(126500)); t200465; });
(void)({ const Value t200466 = c2_84647; ({ const Value t200467[] = {add(x_84668, Value((std::sin(({ double t200468 = (num(get(K2_84644, NM(502), SITE(126501))) * 1.3); (t200468 + j_84667); })) * 0.6))), Value((y_84653 + 1.0)), Value(1.2), Value(l_84669)}; invoke(t200466, NM(46), SITE(126502), t200467, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 103147
Value w14067(const Call& c) { (void)c;     const Value t202324 = listOf(c[0]); Value k_85300 = element(t202324, 0.0); Value g_85301 = element(t202324, 1.0); 
return listed({k_85300, Value(function(w14068, "", 0, {g_85301}, 2))});
}
// caverock 104004
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85491 = c[0]; Value i_85492 = c[1]; Value T6_85493 = c[2]; 
const Value t202801 = T6_85493; needObject(t202801); Value r4_85494 = get(t202801, NM(61), SITE(128079)); Value P15_85495 = ({ const Value t202802[] = {K2_85491, T6_85493, Value((less(({ const Value t202803[] = {Value(1.0)}; call(r4_85494, undefined, t202803, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t202802, uint32_t(4)); }); const Value t202804 = K2_85491; needObject(t202804); Value c2_85496 = get(t202804, NM(186), SITE(128080)); double W9_85497 = (17.0 + (5.0 * num(({ const Value t202805[] = {Value(2.0)}; call(r4_85494, undefined, t202805, uint32_t(1)); })))); double H7_85498 = (20.0 + (9.0 * num(({ const Value t202806[] = {Value(3.0)}; call(r4_85494, undefined, t202806, uint32_t(1)); })))); Value st6_85499 = ({ const Value t202807 = T6_85493; ({ const Value t202808[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t202807, NM(559), SITE(128081), t202808, uint32_t(1)); }); }); Value dk_85500 = ({ const Value t202809 = T6_85493; ({ const Value t202810[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t202809, NM(559), SITE(128082), t202810, uint32_t(1)); }); }); Value leaf4_85501 = ({ const Value t202811 = T6_85493; ({ const Value t202812[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t202811, NM(559), SITE(128083), t202812, uint32_t(1)); }); }); Value leaf22_85502 = ({ const Value t202813 = T6_85493; ({ const Value t202814[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t202813, NM(559), SITE(128084), t202814, uint32_t(1)); }); }); Value l_85503 = listed({listed({Value(((-W9_85497) - 2.0)), Value((-1.0))})});
{ double e_85507 = 0.0;
for (; (e_85507 <= 14.0); (e_85507 = (e_85507 + 1.0))) {
{
double u_85508 = (((e_85507 / 14.0) * 2.0) - 1.0); double h4_85509 = ((H7_85498 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85508), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t202816[] = {Value((20.0 + e_85507))}; call(r4_85494, undefined, t202816, uint32_t(1)); })) - 0.5))));
(void)({ const Value t202817 = l_85503; ({ const Value t202818[] = {listed({Value((u_85508 * W9_85497)), Value(Jmax(0.4, h4_85509))})}; invoke(t202817, NM(2), SITE(128085), t202818, uint32_t(1)); }); });
}
} }
(void)({ const Value t202819 = l_85503; ({ const Value t202820[] = {listed({Value((W9_85497 + 2.0)), Value((-1.0))})}; invoke(t202819, NM(2), SITE(128086), t202820, uint32_t(1)); }); });
(void)({ const Value t202821 = P15_85495; ({ const Value t202822[] = {l_85503, st6_85499}; invoke(t202821, NM(562), SITE(128087), t202822, uint32_t(2)); }); });
{ double e_85510 = 0.0;
for (; (e_85510 < 7.0); (e_85510 = (e_85510 + 1.0))) {
{
double a2_85511 = (((num(({ const Value t202824[] = {Value((40.0 + e_85510))}; call(r4_85494, undefined, t202824, uint32_t(1)); })) - 0.5) * 1.6) * W9_85497); double b_85512 = (H7_85498 * (0.35 + (0.5 * num(({ const Value t202825[] = {Value((50.0 + e_85510))}; call(r4_85494, undefined, t202825, uint32_t(1)); })))));
(void)({ const Value t202826 = P15_85495; ({ const Value t202827[] = {listed({listed({Value(a2_85511), Value(b_85512)}), listed({Value((a2_85511 + 1.4)), Value((b_85512 + 1.0))}), listed({Value((a2_85511 + 2.0)), Value((b_85512 - 3.0))}), listed({Value((a2_85511 + 1.2)), Value((b_85512 - 6.4))}), listed({Value((a2_85511 + 0.3)), Value((b_85512 - 4.0))})}), dk_85500, Value(false)}; invoke(t202826, NM(562), SITE(128088), t202827, uint32_t(3)); }); });
}
} }
(void)({ const Value t202828 = P15_85495; ({ const Value t202829[] = {({ const Value t202830 = global(NM(122), SITE(128089)); ({ const Value t202831[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14105, "", 2, {r4_85494, Value(W9_85497), Value(H7_85498)}, 2))}; invoke(t202830, NM(123), SITE(128090), t202831, uint32_t(2)); }); }), ({ const Value t202832[] = {K2_85491, Value(0.32)}; call(G.shade7_3255, undefined, t202832, uint32_t(2)); }), Value(0.9)}; invoke(t202828, NM(210), SITE(128091), t202829, uint32_t(3)); }); });
{ double e_85517 = 0.0;
for (; (e_85517 < 11.0); (e_85517 = (e_85517 + 1.0))) {
{
double u_85518 = (((e_85517 / 10.0) * 2.0) - 1.0); double h4_85519 = (H7_85498 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85518), 3.4))), 0.6));
(void)({ const Value t202834 = P15_85495; ({ const Value t202835[] = {({ const Value t202836[] = {({ Value t202837 = get(i_85492, NM(492), SITE(128092)); add(t202837, Value(e_85517)); }), Value((u_85518 * W9_85497)), Value(Jmax(1.4, (h4_85519 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t202838[] = {Value((100.0 + e_85517))}; call(r4_85494, undefined, t202838, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t202839[] = {Value((112.0 + e_85517))}; call(r4_85494, undefined, t202839, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t202836, uint32_t(7)); }), (truthy(double(i32(e_85517) & i32(1.0))) ? leaf4_85501 : leaf22_85502)}; invoke(t202834, NM(562), SITE(128093), t202835, uint32_t(2)); }); });
}
} }
double cy_85504 = 5.4;
(void)({ const Value t202840 = P15_85495; ({ const Value t202841[] = {listed({listed({Value((-4.4)), Value(cy_85504)}), listed({Value((-5.0)), Value((cy_85504 + 4.6)), Value((-1.6)), Value((cy_85504 + 6.0))}), listed({Value(1.4), Value((cy_85504 + 6.8)), Value(3.6), Value((cy_85504 + 4.0))}), listed({Value(4.6), Value((cy_85504 + 2.0)), Value(3.8), Value(cy_85504)})}), ({ const Value t202842 = K2_85491; ({ const Value t202843[] = {({ const Value t202844 = K2_85491; ({ const Value t202845[] = {G.BLACK13_3252, get(get(K2_85491, NM(207), SITE(128094)), NM(104), SITE(128095)), Value(0.4)}; invoke(t202844, NM(556), SITE(128096), t202845, uint32_t(3)); }); }), Value(0.92)}; invoke(t202842, NM(555), SITE(128097), t202843, uint32_t(2)); }); })}; invoke(t202840, NM(747), SITE(128098), t202841, uint32_t(2)); }); });
{ double e_85520 = 0.0;
for (; (e_85520 < 5.0); (e_85520 = (e_85520 + 1.0))) {
(void)({ const Value t202847 = P15_85495; ({ const Value t202848[] = {listed({listed({Value(((-3.0) + (e_85520 * 1.4))), Value(((cy_85504 + 5.6) - (0.3 * std::fabs((e_85520 - 2.0)))))}), listed({Value(((-2.7) + (e_85520 * 1.4))), add(Value((cy_85504 + 3.8)), ({ const Value t202849[] = {Value((130.0 + e_85520))}; call(r4_85494, undefined, t202849, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85520 * 1.4))), Value(((cy_85504 + 5.6) - (0.3 * std::fabs((e_85520 - 2.0)))))})}), st6_85499, Value(false)}; invoke(t202847, NM(562), SITE(128099), t202848, uint32_t(3)); }); });
} }
Value gold2_85505 = ({ const Value t202850 = T6_85493; ({ const Value t202851[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t202850, NM(559), SITE(128100), t202851, uint32_t(1)); }); });
(void)({ const Value t202852 = P15_85495; ({ const Value t202853[] = {listed({listed({Value((-1.4)), Value(cy_85504)}), listed({Value((-1.5)), Value((cy_85504 + 0.6)), Value((-0.6)), Value((cy_85504 + 0.7))}), listed({Value((-0.8)), Value((cy_85504 + 1.7)), Value((-0.3)), Value((cy_85504 + 1.9))}), listed({Value((-0.4)), Value((cy_85504 + 2.5)), Value(0.0), Value((cy_85504 + 2.8))}), listed({Value(0.4), Value((cy_85504 + 2.5)), Value(0.3), Value((cy_85504 + 1.9))}), listed({Value(0.8), Value((cy_85504 + 1.7)), Value(0.6), Value((cy_85504 + 0.7))}), listed({Value(1.5), Value((cy_85504 + 0.6)), Value(1.4), Value(cy_85504)})}), gold2_85505}; invoke(t202852, NM(747), SITE(128101), t202853, uint32_t(2)); }); });
if (less(get(get(K2_85491, NM(207), SITE(128102)), NM(65), SITE(128103)), Value(0.01), 1)) {
{
(void)({ const Value t202854[] = {K2_85491, ({ const Value t202855 = P15_85495; ({ const Value t202856[] = {Value(0.0)}; invoke(t202855, NM(477), SITE(128104), t202856, uint32_t(1)); }); }), ({ const Value t202857 = P15_85495; ({ const Value t202858[] = {Value((cy_85504 + 1.6))}; invoke(t202857, NM(560), SITE(128105), t202858, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85493, NM(302), SITE(128106))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85491, NM(207), SITE(128107)), NM(65), SITE(128108)))))}; call(G.glow3_3175, undefined, t202854, uint32_t(6)); });
(void)({ const Value t202859[] = {K2_85491, P15_85495, listed({listed({Value((-3.0)), Value((cy_85504 + 0.5))}), listed({Value(3.0), Value((cy_85504 + 0.5))})}), G.WARM16_3251, Value(1.0), Value(1.2)}; call(G.lampRow_3234, undefined, t202859, uint32_t(6)); });
}
}
(void)({ const Value t202860 = P15_85495; ({ const Value t202861[] = {listed({listed({Value(3.6), Value((cy_85504 + 0.1))}), listed({Value((-4.6)), Value((cy_85504 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t202862 = T6_85493; ({ const Value t202863[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t202862, NM(559), SITE(128109), t202863, uint32_t(1)); }); })}; invoke(t202860, NM(562), SITE(128110), t202861, uint32_t(2)); }); });
(void)({ const Value t202864 = P15_85495; ({ const Value t202865[] = {({ Arr* t202866 = array(2); t202866->push(listed({listed({Value((-4.6)), Value((cy_85504 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t202866, ({ const Value t202867 = global(NM(122), SITE(128111)); ({ const Value t202868[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14106, "", 2, {Value(cy_85504)}, 2))}; invoke(t202867, NM(123), SITE(128112), t202868, uint32_t(2)); }); })); Value{t202866}; }), ({ const Value t202869 = T6_85493; ({ const Value t202870[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t202869, NM(559), SITE(128113), t202870, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85493, NM(302), SITE(128114))))))}; invoke(t202864, NM(210), SITE(128115), t202865, uint32_t(3)); }); });
Value f3_85506 = Value(array());
{ double e_85523 = 0.0;
for (; (e_85523 <= 8.0); (e_85523 = (e_85523 + 1.0))) {
(void)({ const Value t202872 = f3_85506; ({ const Value t202873[] = {listed({Value((4.0 + (e_85523 * 1.1))), Value(({ double t202874 = ((cy_85504 + 4.0) - (e_85523 * 0.55)); (t202874 - (0.7 * std::sin(((e_85523 / 8.0) * M_PI)))); }))})}; invoke(t202872, NM(2), SITE(128116), t202873, uint32_t(1)); }); });
} }
(void)({ const Value t202875 = P15_85495; ({ const Value t202876[] = {listed({f3_85506}), get(T6_85493, NM(49), SITE(128117)), Value(0.7)}; invoke(t202875, NM(210), SITE(128118), t202876, uint32_t(3)); }); });
(void)({ const Value t202877 = f3_85506; ({ const Value t202878[] = {Value(function(w14107, "", 2, {P15_85495, K2_85491, T6_85493}, 2))}; invoke(t202877, NM(21), SITE(128119), t202878, uint32_t(1)); }); });
if ((less(get(T6_85493, NM(302), SITE(128120)), Value(3.0), 1) && less(get(get(K2_85491, NM(207), SITE(128121)), NM(65), SITE(128122)), Value(0.7), 0))) {
{
(void)({ const Value t202879 = K2_85491; ({ const Value t202880[] = {Value(({ Value t202881 = get(i_85492, NM(103), SITE(128123)); (num(t202881) - (num(get(P15_85495, NM(370), SITE(128124))) * 13.5)); })), Value((num(get(i_85492, NM(493), SITE(128125))) - 1.6)), ({ Obj* t202882 = object(3); copyInto(t202882, ({ const Value t202883 = K2_85491; ({ const Value t202884[] = {get(i_85492, NM(492), SITE(128126))}; invoke(t202883, NM(631), SITE(128127), t202884, uint32_t(1)); }); })); t202882->put(NM(370), get(P15_85495, NM(370), SITE(128128))); t202882->put(NM(84), TX(1075)); Value{t202882}; })}; invoke(t202879, NM(505), SITE(128129), t202880, uint32_t(3)); }); });
(void)({ const Value t202885 = K2_85491; ({ const Value t202886[] = {Value(({ Value t202887 = get(i_85492, NM(103), SITE(128130)); (num(t202887) - (num(get(P15_85495, NM(370), SITE(128131))) * 14.6)); })), Value((num(get(i_85492, NM(493), SITE(128132))) - 1.6)), ({ Obj* t202888 = object(3); copyInto(t202888, ({ const Value t202889 = K2_85491; ({ const Value t202890[] = {add(get(i_85492, NM(492), SITE(128133)), Value(3.0))}; invoke(t202889, NM(631), SITE(128134), t202890, uint32_t(1)); }); })); t202888->put(NM(370), get(P15_85495, NM(370), SITE(128135))); t202888->put(NM(152), Value(0.64)); Value{t202888}; })}; invoke(t202885, NM(505), SITE(128136), t202886, uint32_t(3)); }); });
}
}
(void)({ c2_85496; undefined; });
return undefined;
}
// flowerbeds 104317
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85731 = c[0]; Value i_85732 = c[1]; Value T6_85733 = c[2]; 
const Value t203607 = T6_85733; needObject(t203607); Value r4_85734 = get(t203607, NM(61), SITE(128520)); const Value t203608 = K2_85731; needObject(t203608); Value c2_85735 = get(t203608, NM(186), SITE(128521)); Value L5_85736 = get(t203608, NM(207), SITE(128522));
{ double j_85737 = 7.0;
for (; (j_85737 >= 0.0); (j_85737 = (j_85737 - 1.0))) {
{
Value z_85738 = ({ Value t203610 = get(i_85732, NM(493), SITE(128523)); add(t203610, Value((j_85737 * 3.4))); }); double m3_85739 = ({ Value t203611 = get(K2_85731, NM(116), SITE(128524)); (num(t203611) / num(add(z_85738, get(K2_85731, NM(587), SITE(128525))))); }); Value y_85740 = add(({ const Value t203612 = K2_85731; ({ const Value t203613[] = {({ Value t203616 = ({ const Value t203614 = get(K2_85731, NM(104), SITE(128526)); ({ const Value t203615[] = {get(i_85732, NM(103), SITE(128527)), get(i_85732, NM(493), SITE(128528))}; invoke(t203614, NM(81), SITE(128529), t203615, uint32_t(2)); }); }); add(t203616, Value((j_85737 * 0.8))); }), z_85738}; invoke(t203612, NM(593), SITE(128530), t203613, uint32_t(2)); }); }), Value(1.0)); Value x02_85741 = ({ const Value t203617 = K2_85731; ({ const Value t203618[] = {Value(({ double t203620 = (num(get(i_85732, NM(103), SITE(128531))) - 30.0); (t203620 + (3.0 * num(({ const Value t203619[] = {Value(j_85737)}; call(r4_85734, undefined, t203619, uint32_t(1)); })))); })), z_85738}; invoke(t203617, NM(592), SITE(128532), t203618, uint32_t(2)); }); }); Value x12_85742 = ({ const Value t203621 = K2_85731; ({ const Value t203622[] = {Value(({ Value t203624 = add(get(i_85732, NM(103), SITE(128533)), Value(30.0)); (num(t203624) - (3.0 * num(({ const Value t203623[] = {Value((j_85737 + 9.0))}; call(r4_85734, undefined, t203623, uint32_t(1)); })))); })), z_85738}; invoke(t203621, NM(592), SITE(128534), t203622, uint32_t(2)); }); }); double h4_85743 = (1.0 * m3_85739); Value q2_85744 = ({ Value t203626 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t203626, Jmod(num(({ double t203625 = j_85737; add(Value(t203625), get(i_85732, NM(492), SITE(128535))); })), 5.0)); });
(void)({ const Value t203629 = ({ const Value t203627 = T6_85733; ({ const Value t203628[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t203627, NM(559), SITE(128536), t203628, uint32_t(1)); }); }); set(c2_85735, NM(27), t203629, SITE(128537)); t203629; });
(void)({ const Value t203630 = c2_85735; ({ const Value t203631[] = {x02_85741, Value((num(y_85740) - (h4_85743 * 0.8))), Value((num(x12_85742) - num(x02_85741))), Value((h4_85743 * 0.9))}; invoke(t203630, NM(46), SITE(128538), t203631, uint32_t(4)); }); });
(void)({ const Value t203632 = c2_85735; invoke(t203632, NM(119), SITE(128539), nullptr, uint32_t(0)); });
{ double e_85745 = 0.0;
for (; (e_85745 < 46.0); (e_85745 = (e_85745 + 1.0))) {
{
Value x_85746 = ({ const Value t203634[] = {x02_85741, x12_85742, Value((({ double t203636 = e_85745; (t203636 + (0.3 * num(({ const Value t203635[] = {Value(j_85737), Value(e_85745)}; call(G.hash_268, undefined, t203635, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_265, undefined, t203634, uint32_t(3)); });
(void)({ const Value t203637 = c2_85735; ({ const Value t203638[] = {add(x_85746, Value((0.5 * m3_85739))), Value((num(y_85740) - (h4_85743 * 0.85)))}; invoke(t203637, NM(326), SITE(128540), t203638, uint32_t(2)); }); });
(void)({ const Value t203639 = c2_85735; ({ const Value t203640[] = {x_85746, Value((num(y_85740) - (h4_85743 * 0.85))), Value((0.5 * m3_85739)), Value((0.22 * m3_85739)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t203639, NM(324), SITE(128541), t203640, uint32_t(7)); }); });
}
} }
(void)({ const Value t203647 = ({ const Value t203641 = K2_85731; ({ const Value t203642[] = {({ const Value t203643 = K2_85731; ({ const Value t203644[] = {({ const Value t203645 = L5_85736; ({ const Value t203646[] = {q2_85744}; invoke(t203645, NM(193), SITE(128542), t203646, uint32_t(1)); }); }), get(L5_85736, NM(104), SITE(128543)), Value((0.2 + (0.3 * (1.0 - num(get(L5_85736, NM(576), SITE(128544)))))))}; invoke(t203643, NM(556), SITE(128545), t203644, uint32_t(3)); }); })}; invoke(t203641, NM(555), SITE(128546), t203642, uint32_t(1)); }); }); set(c2_85735, NM(27), t203647, SITE(128547)); t203647; });
(void)({ const Value t203648 = c2_85735; invoke(t203648, NM(204), SITE(128548), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_85736, NM(65), SITE(128549)), Value(0.6), 0)) {
{ double e_85747 = 0.0;
for (; (e_85747 < 3.0); (e_85747 = (e_85747 + 1.0))) {
(void)({ const Value t203650[] = {K2_85731, Value(({ double t203651 = (num(get(i_85732, NM(103), SITE(128550))) - 14.0); (t203651 + (e_85747 * 13.0)); })), Value((num(get(i_85732, NM(493), SITE(128551))) - 0.8)), ({ Value t203652 = get(i_85732, NM(492), SITE(128552)); add(t203652, Value(e_85747)); }), made(SHAPE(56), {((e_85747 == 1.0) ? TX(500) : TX(1076)), Value((truthy(double(i32(e_85747) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_3227, undefined, t203650, uint32_t(5)); });
} }
}
return undefined;
}
// function 105541
Value w14220(const Call& c) { (void)c;   const Value r4_86366 = c.fn->held_()[0];  Value a2_86375 = c[0]; 
return ({ const Value t205242[] = {add(a2_86375, Value(20.0))}; call(r4_86366, undefined, t205242, uint32_t(1)); });
}
// pace2 106244
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86867 = c[0]; Value T6_86868 = c[1]; Value v_86869 = c[2]; Value far8_86870 = c[3]; Value t206902 = c[4]; if (t206902.undef()) t206902 = Value(3.0); Value n3_86871 = t206902; 
double u_86872 = (({ double t206909 = ({ double t206908 = ({ double t206907 = ({ double t206906 = (num(get(K2_86867, NM(502), SITE(130485))) * num(v_86869)); (t206906 + ({ double t206905 = (num(far8_86870) * 2.0); (t206905 * num(({ const Value t206903 = T6_86868; ({ const Value t206904[] = {n3_86871}; invoke(t206903, NM(61), SITE(130486), t206904, uint32_t(1)); }); }))); })); }); Jmod(t206907, (num(far8_86870) * 2.0)); }); (t206908 + (num(far8_86870) * 2.0)); }); Jmod(t206909, (num(far8_86870) * 2.0)); }) - num(far8_86870));
return listed({Value(u_86872), ({ const Value t206910[] = {Value(std::fabs(u_86872)), far8_86870, Value((num(far8_86870) * 0.85))}; call(G.ease_267, undefined, t206910, uint32_t(3)); })});
}
// function 109193
Value w14517(const Call& c) { (void)c;   const Value z_87644 = c.fn->held_()[0]; const Value K2_87642 = c.fn->held_()[1];  Value X_87650 = c[0]; 
return (less(z_87644, Value(52.0), 0) ? ({ const Value t208524 = get(K2_87642, NM(500), SITE(131429)); ({ const Value t208525[] = {X_87650}; invoke(t208524, NM(42), SITE(131430), t208525, uint32_t(1)); }); }) : ({ const Value t208526 = get(K2_87642, NM(104), SITE(131431)); ({ const Value t208527[] = {X_87650, z_87644}; invoke(t208526, NM(81), SITE(131432), t208527, uint32_t(2)); }); }));
}
// function 109643
Value w14552(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87773 = c.fn->held_()[0];  Value _2_87774 = c[0]; Value e_87775 = c[1]; 
double a2_87776 = ((((num(e_87775) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_87777 = ({ double t208733 = (1.0 + ((0.13 * (num(({ const Value t208732[] = {s2_87773, e_87775, Value(21.0)}; call(G.hash_268, undefined, t208732, uint32_t(3)); })) - 0.5)) * 2.0)); (t208733 - (truthy(double(i32(num(e_87775)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_87776) * 1.12) * k_87777)), Value((0.92 + ((std::sin(a2_87776) * 1.08) * k_87777)))});
}
// Y 109797
Value w14559(const Call& c) { (void)c;   const Value y_87842 = c.fn->held_()[0];   
return y_87842;
}
// whale 110792
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88563 = c[0]; Value q2_88564 = c[1]; Value T6_88565 = c[2]; 
double m3_88566 = ({ Value t211259 = get(K2_88563, NM(116), SITE(133020)); (num(t211259) / num(({ Value t211258 = get(q2_88564, NM(493), SITE(133021)); add(t211258, get(K2_88563, NM(587), SITE(133022))); }))); }); Value P15_88567 = ({ const Value t211260[] = {K2_88563, ({ const Value t211261 = K2_88563; ({ const Value t211262[] = {get(q2_88564, NM(103), SITE(133023)), get(q2_88564, NM(493), SITE(133024))}; invoke(t211261, NM(592), SITE(133025), t211262, uint32_t(2)); }); }), ({ const Value t211263 = K2_88563; ({ const Value t211264[] = {Value(0.0), get(q2_88564, NM(493), SITE(133026))}; invoke(t211263, NM(593), SITE(133027), t211264, uint32_t(2)); }); }), Value(m3_88566), get(T6_88565, NM(190), SITE(133028))}; call(G.pen5_3174, undefined, t211260, uint32_t(5)); }); double t_88568 = Jmod(num(get(K2_88563, NM(502), SITE(133029))), 16.0); double a2_88569 = std::sin((M_PI * num(({ const Value t211265[] = {Value((t_88568 / 5.0))}; call(G.clamp4_264, undefined, t211265, uint32_t(1)); })))); double b_88570 = std::sin((M_PI * num(({ const Value t211266[] = {Value(((t_88568 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t211266, uint32_t(1)); }))));
if ((a2_88569 > 0.02)) {
{
(void)({ const Value t211267 = P15_88567; ({ const Value t211268[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88569)), Value(1.0), Value((1.6 * a2_88569))}), listed({Value(5.0), Value((1.4 * a2_88569)), Value(7.0), Value(0.0)})}), ({ const Value t211269 = T6_88565; ({ const Value t211270[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211269, NM(204), SITE(133030), t211270, uint32_t(1)); }); })}; invoke(t211267, NM(747), SITE(133031), t211268, uint32_t(2)); }); });
{ double e_88571 = 0.0;
for (; (e_88571 < 6.0); (e_88571 = (e_88571 + 1.0))) {
{
const Value t211274 = listOf(({ Value t211272 = get(K2_88563, NM(502), SITE(133032)); double t211273 = e_88571; f418(t211272, Value(2.0), Value(t211273), get(q2_88564, NM(495), SITE(133033))); })); Value w_88572 = element(t211274, 0.0);
(void)({ Value t211282 = get(K2_88563, NM(186), SITE(133034)); Value t211283 = ({ const Value t211275 = P15_88567; ({ const Value t211276[] = {Value(({ double t211277 = (4.0 + ((0.5 * std::sin((e_88571 * 2.4))) * num(w_88572))); (t211277 - (num(w_88572) * 0.8)); }))}; invoke(t211275, NM(477), SITE(133035), t211276, uint32_t(1)); }); }); Value t211284 = ({ const Value t211278 = P15_88567; ({ const Value t211279[] = {Value(((1.2 * a2_88569) + ((4.0 * a2_88569) * std::sin((num(w_88572) * 2.0)))))}; invoke(t211278, NM(560), SITE(133036), t211279, uint32_t(1)); }); }); double t211285 = ((0.3 + (0.9 * num(w_88572))) * m3_88566); Value t211286 = ({ const Value t211280 = K2_88563; ({ const Value t211281[] = {get(get(K2_88563, NM(207), SITE(133037)), NM(579), SITE(133038)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88563, NM(207), SITE(133039)), NM(576), SITE(133040)))))}; invoke(t211280, NM(556), SITE(133041), t211281, uint32_t(3)); }); }); double t211287 = ((0.42 * a2_88569) * (1.0 - num(w_88572))); f425(t211282, t211283, t211284, t211285, t211286, Value(t211287), Value(e_88571)); });
}
} }
}
}
if ((b_88570 > 0.02)) {
(void)({ const Value t211288 = P15_88567; ({ const Value t211289[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88570))}), listed({Value((-3.4)), Value((3.4 * b_88570)), Value((-3.8)), Value((3.9 * b_88570))}), listed({Value((-1.6)), Value((4.1 * b_88570)), Value(0.0), Value((3.2 * b_88570))}), listed({Value(1.6), Value((4.1 * b_88570)), Value(3.8), Value((3.9 * b_88570))}), listed({Value(3.4), Value((3.2 * b_88570)), Value(0.6), Value((2.0 * b_88570))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t211290 = T6_88565; ({ const Value t211291[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211290, NM(204), SITE(133042), t211291, uint32_t(1)); }); })}; invoke(t211288, NM(747), SITE(133043), t211289, uint32_t(2)); }); });
}
return undefined;
}
// bridgefishers 110838
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88602 = c[0]; Value q2_88603 = c[1]; Value T6_88604 = c[2]; 
{ double j_88605 = 0.0;
for (; (j_88605 < 3.0); (j_88605 = (j_88605 + 1.0))) {
{
double a2_88606 = ((-3.0) + (j_88605 * 3.0)); Value P15_88607 = ({ const Value t211361[] = {K2_88602, T6_88604}; call(G.small6_3422, undefined, t211361, uint32_t(2)); });
(void)({ const Value t211362 = K2_88602; ({ const Value t211363[] = {add(get(q2_88603, NM(103), SITE(133098)), Value(a2_88606)), get(q2_88603, NM(493), SITE(133099)), ({ Obj* t211364 = object(4); copyInto(t211364, ({ const Value t211365 = K2_88602; ({ const Value t211366[] = {({ Value t211367 = get(q2_88603, NM(495), SITE(133100)); add(t211367, Value(j_88605)); })}; invoke(t211365, NM(631), SITE(133101), t211366, uint32_t(1)); }); })); t211364->put(NM(297), Value((truthy(double(i32(j_88605) & i32(1.0))) ? 2.0 : 1.0))); t211364->put(NM(469), TX(13093)); t211364->put(NM(361), ((j_88605 == 1.0) ? TX(1320) : TX(500))); Value{t211364}; })}; invoke(t211362, NM(505), SITE(133102), t211363, uint32_t(3)); }); });
double Y_88608 = ((j_88605 == 1.0) ? (-0.4) : 0.0); Value tip2_88609 = listed({({ const Value t211368 = P15_88607; ({ const Value t211369[] = {Value((a2_88606 + 1.5))}; invoke(t211368, NM(477), SITE(133103), t211369, uint32_t(1)); }); }), ({ const Value t211370 = P15_88607; ({ const Value t211371[] = {Value((2.9 + Y_88608))}; invoke(t211370, NM(560), SITE(133104), t211371, uint32_t(1)); }); })}); Value far8_88610 = listed({({ const Value t211372 = K2_88602; ({ const Value t211373[] = {add(add(get(q2_88603, NM(103), SITE(133105)), Value(a2_88606)), Value(3.4)), Value(104.0)}; invoke(t211372, NM(592), SITE(133106), t211373, uint32_t(2)); }); }), ({ const Value t211374 = K2_88602; ({ const Value t211375[] = {Value(0.0), Value(104.0)}; invoke(t211374, NM(593), SITE(133107), t211375, uint32_t(2)); }); })});
(void)({ const Value t211376 = P15_88607; ({ const Value t211377[] = {listed({listed({listed({Value((a2_88606 + 0.22)), Value((1.0 + Y_88608))}), listed({Value((a2_88606 + 1.5)), Value((2.9 + Y_88608))})})}), ({ const Value t211378 = K2_88602; ({ const Value t211379[] = {get(K2_88602, NM(49), SITE(133108)), Value(0.8)}; invoke(t211378, NM(555), SITE(133109), t211379, uint32_t(2)); }); }), Value(0.9)}; invoke(t211376, NM(210), SITE(133110), t211377, uint32_t(3)); }); });
(void)({ Value t211383 = get(K2_88602, NM(186), SITE(133113)); ({ const Value t211382 = ({ const Value t211380 = K2_88602; ({ const Value t211381[] = {get(K2_88602, NM(49), SITE(133111)), Value(0.45)}; invoke(t211380, NM(555), SITE(133112), t211381, uint32_t(2)); }); }); set(t211383, NM(289), t211382, SITE(133114)); t211382; }); });
(void)({ const double t211384 = 0.6; set(get(K2_88602, NM(186), SITE(133115)), NM(290), Value(t211384), SITE(133116)); t211384; });
(void)({ const Value t211385 = get(K2_88602, NM(186), SITE(133117)); invoke(t211385, NM(119), SITE(133118), nullptr, uint32_t(0)); });
(void)({ const Value t211386 = get(K2_88602, NM(186), SITE(133119)); ({ Arr* t211387 = array(1); spread(t211387, tip2_88609); const Value t211387r = invoke(t211386, NM(326), SITE(133120), t211387->a, uint32_t(t211387->n)); keep(t211387); t211387r; }); });
(void)({ const Value t211388 = get(K2_88602, NM(186), SITE(133121)); ({ Arr* t211389 = array(3); t211389->push(({ Value t211391 = element(tip2_88609, 0.0); add(t211391, Value((({ Value t211390 = element(far8_88610, 0.0); (num(t211390) - num(element(tip2_88609, 0.0))); }) * 0.7))); })); t211389->push(element(tip2_88609, 1.0)); spread(t211389, far8_88610); const Value t211389r = invoke(t211388, NM(327), SITE(133122), t211389->a, uint32_t(t211389->n)); keep(t211389); t211389r; }); });
(void)({ const Value t211392 = get(K2_88602, NM(186), SITE(133123)); invoke(t211392, NM(291), SITE(133124), nullptr, uint32_t(0)); });
(void)({ const Value t211393 = P15_88607; ({ const Value t211394[] = {Value((a2_88606 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t211395 = T6_88604; ({ const Value t211396[] = {({ Value t211398 = G.SHADE_3417; element(t211398, Jmod(num(({ double t211397 = j_88605; add(Value(t211397), get(q2_88603, NM(495), SITE(133125))); })), 6.0)); })}; invoke(t211395, NM(204), SITE(133126), t211396, uint32_t(1)); }); })}; invoke(t211393, NM(476), SITE(133127), t211394, uint32_t(5)); }); });
}
} }
return undefined;
}
// cathedral 112568
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89328 = c[0]; Value i_89329 = c[1]; Value T6_89330 = c[2]; 
Value P15_89331 = ({ const Value t213459[] = {K2_89328, i_89329, T6_89330}; call(G.PT3_3485, undefined, t213459, uint32_t(3)); }); Value mat5_89332 = ({ const Value t213460[] = {K2_89328}; call(G.near6_3171, undefined, t213460, uint32_t(1)); }); Value wall6_89333 = ({ const Value t213461[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89332, undefined, t213461, uint32_t(1)); }); Value dk_89334 = ({ const Value t213462[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89332, undefined, t213462, uint32_t(1)); }); Value tile2_89335 = ({ const Value t213463[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89332, undefined, t213463, uint32_t(1)); });
(void)({ const Value t213464 = P15_89331; ({ const Value t213465[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89333}; invoke(t213464, NM(476), SITE(134374), t213465, uint32_t(5)); }); });
(void)({ const Value t213466 = P15_89331; ({ const Value t213467[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89333}; invoke(t213466, NM(562), SITE(134375), t213467, uint32_t(2)); }); });
for (Walk t213468(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t213468.next();) { const Value t213469 = listOf(t213468.now()); Value x_89336 = element(t213469, 0.0); Value y_89337 = element(t213469, 1.0); Value r4_89338 = element(t213469, 2.0);
{
(void)({ const Value t213470 = P15_89331; ({ const Value t213471[] = {listed({listed({Value((num(x_89336) - num(r4_89338))), y_89337}), listed({Value((num(x_89336) - num(r4_89338))), add(y_89337, Value(1.2))}), listed({x_89336, add(y_89337, Value(2.3)), add(x_89336, r4_89338), add(y_89337, Value(1.2))}), listed({add(x_89336, r4_89338), y_89337})}), dk_89334}; invoke(t213470, NM(747), SITE(134376), t213471, uint32_t(2)); }); });
(void)({ const Value t213472 = P15_89331; ({ const Value t213473[] = {listed({listed({Value((num(x_89336) - 0.45)), add(y_89337, Value(0.3))}), listed({Value((num(x_89336) - 0.3)), add(y_89337, Value(1.2)), x_89336, add(y_89337, Value(1.3))}), listed({add(x_89336, Value(0.3)), add(y_89337, Value(1.2)), add(x_89336, Value(0.45)), add(y_89337, Value(0.3))})}), ({ const Value t213474[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89332, undefined, t213474, uint32_t(1)); })}; invoke(t213472, NM(747), SITE(134377), t213473, uint32_t(2)); }); });
}
}
(void)({ const Value t213475 = P15_89331; ({ const Value t213476[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t213477[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89332, undefined, t213477, uint32_t(1)); }), Value(1.6)}; invoke(t213475, NM(210), SITE(134378), t213476, uint32_t(3)); }); });
(void)({ const Value t213478 = P15_89331; ({ const Value t213479[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t213480[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89332, undefined, t213480, uint32_t(1)); })}; invoke(t213478, NM(476), SITE(134379), t213479, uint32_t(5)); }); });
(void)({ const Value t213481 = P15_89331; ({ const Value t213482[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t213483[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89332, undefined, t213483, uint32_t(1)); })}; invoke(t213481, NM(747), SITE(134380), t213482, uint32_t(2)); }); });
(void)({ const Value t213484 = P15_89331; ({ const Value t213485[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t213486[] = {K2_89328, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213486, uint32_t(3)); })}; invoke(t213484, NM(349), SITE(134381), t213485, uint32_t(4)); }); });
(void)({ const Value t213487 = P15_89331; ({ const Value t213488[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89333}; invoke(t213487, NM(476), SITE(134382), t213488, uint32_t(5)); }); });
(void)({ const Value t213489 = P15_89331; ({ const Value t213490[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89335}; invoke(t213489, NM(562), SITE(134383), t213490, uint32_t(2)); }); });
for (Walk t213491(listed({Value(11.4), Value(15.0), Value(18.6)})); t213491.next();) { Value x_89339 = t213491.now();
(void)({ const Value t213492 = P15_89331; ({ const Value t213493[] = {listed({listed({Value((num(x_89339) - 0.8)), Value(2.0)}), listed({Value((num(x_89339) - 0.8)), Value(4.6)}), listed({x_89339, Value(6.0), add(x_89339, Value(0.8)), Value(4.6)}), listed({add(x_89339, Value(0.8)), Value(2.0)})}), ({ const Value t213494[] = {K2_89328, Value((num(x_89339) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213494, uint32_t(3)); })}; invoke(t213492, NM(747), SITE(134384), t213493, uint32_t(2)); }); });
}
(void)({ const Value t213495[] = {K2_89328, P15_89331, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213495, uint32_t(6)); });
if (less(get(get(K2_89328, NM(207), SITE(134385)), NM(65), SITE(134386)), Value(0.01), 1)) {
(void)({ const Value t213496[] = {K2_89328, ({ const Value t213497 = P15_89331; ({ const Value t213498[] = {Value(0.0)}; invoke(t213497, NM(477), SITE(134387), t213498, uint32_t(1)); }); }), ({ const Value t213499 = P15_89331; ({ const Value t213500[] = {Value(8.0)}; invoke(t213499, NM(560), SITE(134388), t213500, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89331, NM(302), SITE(134389))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89328, NM(207), SITE(134390)), NM(65), SITE(134391)))))}; call(G.glow3_3175, undefined, t213496, uint32_t(6)); });
}
(void)({ Value t213502 = get(i_89329, NM(492), SITE(134392)); f3284(K2_89328, P15_89331, Value((-13.0)), Value(9.0), t213502, ({ const Value t213501[] = {G.LEAF2_3480}; call(mat5_89332, undefined, t213501, uint32_t(1)); }), TX(2247)); });
return undefined;
}
// function 112898
Value w14800(const Call& c) { (void)c;   const double x02_89572 = num(c.fn->held_()[0]);  Value __89579 = c[0]; Value e_89580 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89572 / 42.0))), e_89580)) * 42.0));
}
// bigdish 113210
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89787 = c[0]; Value i_89788 = c[1]; Value T6_89789 = c[2]; 
Value P15_89790 = ({ const Value t214994[] = {K2_89787, T6_89789}; call(G.P04_3484, undefined, t214994, uint32_t(2)); }); const Value t214995 = T6_89789; needObject(t214995); Value mat5_89791 = get(t214995, NM(559), SITE(135153)); Value m3_89792 = get(t214995, NM(302), SITE(135154)); Value w_89793 = ({ const Value t214996[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_89791, undefined, t214996, uint32_t(1)); }); Value g_89794 = ({ const Value t214997[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_89791, undefined, t214997, uint32_t(1)); }); double a2_89795 = (0.5 + (0.24 * std::sin(num(({ double t214998 = (num(get(K2_89787, NM(502), SITE(135155))) * 0.01); add(Value(t214998), get(i_89788, NM(492), SITE(135156))); }))))); const Value t214999 = K2_89787; needObject(t214999); Value c2_89796 = get(t214999, NM(186), SITE(135157));
(void)({ const Value t215000 = P15_89790; ({ const Value t215001[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t215002[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_89791, undefined, t215002, uint32_t(1)); })}; invoke(t215000, NM(476), SITE(135158), t215001, uint32_t(5)); }); });
(void)({ const Value t215003 = P15_89790; ({ const Value t215004[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t215005[] = {K2_89787, Value(0.4)}; call(G.pane7_3173, undefined, t215005, uint32_t(2)); })}; invoke(t215003, NM(476), SITE(135159), t215004, uint32_t(5)); }); });
(void)({ const Value t215006 = P15_89790; ({ const Value t215007[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_89794}; invoke(t215006, NM(562), SITE(135160), t215007, uint32_t(2)); }); });
(void)({ const Value t215008 = c2_89796; invoke(t215008, NM(35), SITE(135161), nullptr, uint32_t(0)); });
(void)({ const Value t215009 = c2_89796; ({ const Value t215010[] = {({ const Value t215011 = P15_89790; ({ const Value t215012[] = {Value(0.0)}; invoke(t215011, NM(477), SITE(135162), t215012, uint32_t(1)); }); }), ({ const Value t215013 = P15_89790; ({ const Value t215014[] = {Value(12.2)}; invoke(t215013, NM(560), SITE(135163), t215014, uint32_t(1)); }); })}; invoke(t215009, NM(187), SITE(135164), t215010, uint32_t(2)); }); });
(void)({ const Value t215015 = c2_89796; ({ const Value t215016[] = {Value((-a2_89795))}; invoke(t215015, NM(279), SITE(135165), t215016, uint32_t(1)); }); });
Value D11_89797 = ({ const Value t215017[] = {K2_89787, Value(0.0), Value(0.0), Value((num(m3_89792) * 0.62)), get(T6_89789, NM(49), SITE(135166))}; call(G.pen5_3174, undefined, t215017, uint32_t(5)); });
(void)({ const Value t215018 = D11_89797; ({ const Value t215019[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_89793}; invoke(t215018, NM(747), SITE(135167), t215019, uint32_t(2)); }); });
(void)({ const Value t215020 = D11_89797; ({ const Value t215021[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_89794}; invoke(t215020, NM(747), SITE(135168), t215021, uint32_t(2)); }); });
(void)({ const Value t215022 = D11_89797; ({ const Value t215023[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_89794, Value(1.2)}; invoke(t215022, NM(210), SITE(135169), t215023, uint32_t(3)); }); });
(void)({ const Value t215024 = D11_89797; ({ const Value t215025[] = {Value(0.0), Value(13.0), Value(0.8), w_89793}; invoke(t215024, NM(349), SITE(135170), t215025, uint32_t(4)); }); });
(void)({ const Value t215026 = D11_89797; ({ const Value t215027[] = {({ const Value t215028 = global(NM(122), SITE(135171)); ({ const Value t215029[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14830, "", 2, {}, 2))}; invoke(t215028, NM(123), SITE(135172), t215029, uint32_t(2)); }); }), g_89794, Value(1.0)}; invoke(t215026, NM(210), SITE(135173), t215027, uint32_t(3)); }); });
(void)({ const Value t215030 = c2_89796; invoke(t215030, NM(40), SITE(135174), nullptr, uint32_t(0)); });
(void)({ const Value t215031 = P15_89790; ({ const Value t215032[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_89794, Value(1.0)}; invoke(t215031, NM(210), SITE(135175), t215032, uint32_t(3)); }); });
(void)({ const Value t215033[] = {K2_89787, P15_89790, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t215033, uint32_t(6)); });
return undefined;
}
// kindOf6 113780
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90167 = c[0]; Value b_90168 = c[1]; 
Value h4_90169 = ({ const Value t216109[] = {sd_90167, Value(2700.0), b_90168}; call(G.hash_268, undefined, t216109, uint32_t(3)); });
return ((f14889(b_90168, sd_90167) && !f14889(Value((num(b_90168) - 1.0)), sd_90167)) ? TX(13492) : (less(h4_90169, Value(0.5), 0) ? TX(2246) : ((less(h4_90169, Value(0.74), 0) || f14889(b_90168, sd_90167)) ? TX(32) : TX(2246))));
}
// function 114087
Value w14931(const Call& c) { (void)c;     Value e_90324 = c[0]; 
return Value((less(get(e_90324, NM(614), SITE(135978)), Value(90.0), 1) && less(get(e_90324, NM(614), SITE(135979)), Value(300.0), 0)));
}
// glow 115473
Value w15039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90588 = c[0]; Value y_90589 = c[1]; Value r4_90590 = c[2]; Value v_90591 = c[3]; Value a2_90592 = c[4]; 
const Value t216822 = self; needObject(t216822); Value c2_90593 = get(t216822, NM(186), SITE(136317)); Value g_90594 = ({ const Value t216823 = c2_90593; ({ const Value t216824[] = {x_90588, y_90589, Value(0.0), x_90588, y_90589, r4_90590}; invoke(t216823, NM(44), SITE(136318), t216824, uint32_t(6)); }); });
(void)({ const Value t216825 = g_90594; ({ const Value t216826[] = {Value(0.0), ({ const Value t216827[] = {v_90591, a2_90592}; call(G.css3_3622, undefined, t216827, uint32_t(2)); })}; invoke(t216825, NM(45), SITE(136319), t216826, uint32_t(2)); }); });
(void)({ const Value t216828 = g_90594; ({ const Value t216829[] = {Value(0.4), ({ const Value t216830[] = {v_90591, Value((num(a2_90592) * 0.3))}; call(G.css3_3622, undefined, t216830, uint32_t(2)); })}; invoke(t216828, NM(45), SITE(136320), t216829, uint32_t(2)); }); });
(void)({ const Value t216831 = g_90594; ({ const Value t216832[] = {Value(1.0), ({ const Value t216833[] = {v_90591, Value(0.0)}; call(G.css3_3622, undefined, t216833, uint32_t(2)); })}; invoke(t216831, NM(45), SITE(136321), t216832, uint32_t(2)); }); });
(void)({ const Value t216834 = g_90594; set(c2_90593, NM(27), t216834, SITE(136322)); t216834; });
(void)({ const Value t216835 = c2_90593; ({ const Value t216836[] = {Value((num(x_90588) - num(r4_90590))), Value((num(y_90589) - num(r4_90590))), Value((2.0 * num(r4_90590))), Value((2.0 * num(r4_90590)))}; invoke(t216835, NM(46), SITE(136323), t216836, uint32_t(4)); }); });
return undefined;
}
// W9 115709
double f15065(double u_90744, Value w_90737) { 
return (num(w_90737) * ((0.34 + (0.16 * Jpow(((2.0 * u_90744) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_90744) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// hoop 116198
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91073 = c[0]; 
(void)({ const Value t217793 = B14_91073; ({ const Value t217794[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t217793, NM(49), SITE(136709), t217794, uint32_t(3)); }); });
(void)({ const Value t217795 = B14_91073; ({ const Value t217796[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3644, Value(0.6)}; invoke(t217795, NM(476), SITE(136710), t217796, uint32_t(6)); }); });
(void)({ const Value t217797 = B14_91073; ({ const Value t217798[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t217797, NM(49), SITE(136711), t217798, uint32_t(3)); }); });
for (Walk t217799(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t217799.next();) { Value x_91074 = t217799.now();
(void)({ const Value t217800 = B14_91073; ({ const Value t217801[] = {listed({listed({x_91074, Value(6.2)}), listed({Value((1.32 + ((num(x_91074) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3644, Value(0.03), Value(0.8)}; invoke(t217800, NM(49), SITE(136712), t217801, uint32_t(4)); }); });
}
(void)({ const Value t217802 = B14_91073; ({ const Value t217803[] = {TX(13591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t217802, NM(39), SITE(136713), t217803, uint32_t(5)); }); });
return undefined;
}
// parasol 116275
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91111 = c[0]; Value w_91112 = c[1]; Value h4_91113 = c[2]; Value sd_91114 = c[3]; 
Value q2_91115 = ({ Value t217911 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t217911, Jmod(num(sd_91114), 3.0)); });
(void)({ const Value t217912 = B14_91111; ({ const Value t217913[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217912, NM(49), SITE(136757), t217913, uint32_t(3)); }); });
(void)({ const Value t217914 = B14_91111; ({ const Value t217915[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91115}; invoke(t217914, NM(562), SITE(136758), t217915, uint32_t(2)); }); });
(void)({ const Value t217916 = B14_91111; ({ const Value t217917[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t217916, NM(562), SITE(136759), t217917, uint32_t(3)); }); });
(void)({ const Value t217918 = B14_91111; ({ const Value t217919[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t217918, NM(476), SITE(136760), t217919, uint32_t(6)); }); });
return undefined;
}
// domePlace 116756
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value w_91343 = c[0]; Value d_91344 = c[1]; 
return ({ const Value t218429[] = {w_91343, add(TX(75), Value(Jround(num(get(d_91344, NM(103), SITE(137140)))))), Value(function(w15194, "", 0, {d_91344, w_91343}, 2))}; call(G.remember_3687, undefined, t218429, uint32_t(3)); });
}
// function 119669
Value w15319(const Call& c) { (void)c;     Value x_91767 = c[0]; 
return listed({listed({x_91767, Value(11.0)}), listed({add(x_91767, Value(3.0)), Value(9.8)})});
}
// picnic 119915
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91899 = c[0]; Value q2_91900 = c[1]; Value T6_91901 = c[2]; 
Value P15_91902 = ({ const Value t219791[] = {K2_91899, T6_91901}; call(G.small8_3839, undefined, t219791, uint32_t(2)); }); Value f3_91903 = get(T6_91901, NM(204), SITE(137973));
(void)({ const Value t219792 = P15_91902; ({ const Value t219793[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t219794[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_91903, undefined, t219794, uint32_t(1)); })}; invoke(t219792, NM(562), SITE(137974), t219793, uint32_t(2)); }); });
(void)({ const Value t219795 = P15_91902; ({ const Value t219796[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t219797[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_91903, undefined, t219797, uint32_t(1)); })}; invoke(t219795, NM(476), SITE(137975), t219796, uint32_t(5)); }); });
for (Walk t219798(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t219798.next();) { const Value t219799 = listOf(t219798.now()); Value x_91904 = element(t219799, 0.0); Value b_91905 = element(t219799, 1.0);
{
(void)({ const Value t219800 = P15_91902; ({ const Value t219801[] = {listed({listed({listed({Value((num(x_91904) - 0.4)), Value(0.0)}), listed({add(x_91904, Value(0.3)), Value(0.5)})}), listed({listed({add(x_91904, Value(0.4)), Value(0.0)}), listed({Value((num(x_91904) - 0.3)), Value(0.5)}), listed({Value((num(x_91904) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_91904) - 0.3)), Value(0.5)}), listed({add(x_91904, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t219800, NM(210), SITE(137976), t219801, uint32_t(3)); }); });
(void)({ const Value t219802[] = {K2_91899, add(get(q2_91900, NM(103), SITE(137977)), x_91904), Value((num(get(q2_91900, NM(493), SITE(137978))) - 0.1)), made(SHAPE(2186), {Value(1.0), TX(1320), Value(0.0), element(G.HUE2_3847, b_91905)})}; call(G.who_3848, undefined, t219802, uint32_t(4)); });
}
}
return undefined;
}
// function 120925
Value w15402(const Call& c) { (void)c;   const double W9_92261 = num(c.fn->held_()[0]);  Value __92266 = c[0]; Value e_92267 = c[1]; 
double x_92268 = ((-W9_92261) + (((2.0 * W9_92261) * num(e_92267)) / 30.0));
return listed({Value(x_92268), Value(f15401(x_92268, W9_92261))});
}
// shuttlepad 120950
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92280 = c[0]; Value i_92281 = c[1]; Value T6_92282 = c[2]; 
Value P15_92283 = ({ const Value t220850[] = {K2_92280, i_92281, T6_92282}; call(G.begin2_3838, undefined, t220850, uint32_t(3)); }); Value mat5_92284 = ({ const Value t220851[] = {K2_92280, T6_92282}; call(G.matOf_3855, undefined, t220851, uint32_t(2)); }); const Value t220852 = K2_92280; needObject(t220852); Value L5_92285 = get(t220852, NM(207), SITE(138575)); Value c2_92286 = get(t220852, NM(186), SITE(138576)); Value time_92287 = get(t220852, NM(502), SITE(138577)); double C7_92288 = 74.0; double u_92289 = Jmod(num(add(time_92287, Value(Jmod(num(get(i_92281, NM(492), SITE(138578))), C7_92288)))), C7_92288); double y_92290 = (truthy(get(K2_92280, NM(780), SITE(138579))) ? 0.0 : ((u_92289 < 14.0) ? (300.0 * Jpow((1.0 - (u_92289 / 14.0)), 2.0)) : ((u_92289 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92289 - 52.0), 2.0)) * 0.6)))); double burn2_92291 = (truthy(get(K2_92280, NM(780), SITE(138580))) ? 0.0 : ((u_92289 < 14.0) ? 1.0 : ((u_92289 > 51.0) ? 1.0 : 0.0))); double a2_92292 = ((y_92290 > 0.0) ? (1.0 - num(({ const Value t220853[] = {Value(y_92290), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t220853, uint32_t(3)); }))) : 1.0);
(void)({ const Value t220854 = P15_92283; ({ const Value t220855[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t220856[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92284, undefined, t220856, uint32_t(1)); })}; invoke(t220854, NM(476), SITE(138581), t220855, uint32_t(5)); }); });
{ double e_92293 = (-22.0);
for (; (e_92293 <= 22.0); (void)(e_92293 = (e_92293 + 11.0))) {
(void)({ const Value t220858[] = {K2_92280, P15_92283, Value(e_92293), Value(2.6), G.AMBER3_3832, Value(((Jmod(({ double t220859 = (num(time_92287) * 1.4); (t220859 + (e_92293 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3857, undefined, t220858, uint32_t(6)); });
} }
(void)({ const Value t220860 = P15_92283; ({ const Value t220861[] = {f3724(P15_92283, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t220860, NM(210), SITE(138582), t220861, uint32_t(3)); }); });
(void)({ const Value t220862[] = {K2_92280, P15_92283, Value(34.0), Value(35.0)}; call(G.blinker_3856, undefined, t220862, uint32_t(4)); });
(void)({ const Value t220863 = P15_92283; ({ const Value t220864[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t220865[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92284, undefined, t220865, uint32_t(1)); })}; invoke(t220863, NM(476), SITE(138583), t220864, uint32_t(5)); }); });
{ double e_92294 = 0.0;
for (; (e_92294 < 4.0); (e_92294 = (e_92294 + 1.0))) {
{
(void)({ const Value t220869 = ({ const Value t220867[] = {K2_92280, ({ const Value t220868[] = {get(i_92281, NM(492), SITE(138584)), Value(e_92294)}; call(G.hash_268, undefined, t220868, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220867, uint32_t(2)); }); set(c2_92286, NM(27), t220869, SITE(138585)); t220869; });
(void)({ const Value t220870 = c2_92286; ({ const Value t220871[] = {({ const Value t220872 = P15_92283; ({ const Value t220873[] = {Value(((-49.0) + (e_92294 * 4.4)))}; invoke(t220872, NM(477), SITE(138586), t220873, uint32_t(1)); }); }), ({ const Value t220874 = P15_92283; ({ const Value t220875[] = {Value(5.0)}; invoke(t220874, NM(560), SITE(138587), t220875, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92283, NM(302), SITE(138588))))), Value((2.0 * num(get(P15_92283, NM(302), SITE(138589)))))}; invoke(t220870, NM(46), SITE(138590), t220871, uint32_t(4)); }); });
}
} }
if ((a2_92292 > 0.01)) {
{
Value o_92295 = get(c2_92286, NM(30), SITE(138591));
(void)({ const double t220876 = (num(o_92295) * a2_92292); set(c2_92286, NM(30), Value(t220876), SITE(138592)); t220876; });
(void)({ const Value t220877 = c2_92286; invoke(t220877, NM(35), SITE(138593), nullptr, uint32_t(0)); });
(void)({ const Value t220878 = c2_92286; ({ const Value t220879[] = {Value(0.0), Value(((-y_92290) * num(get(P15_92283, NM(302), SITE(138594)))))}; invoke(t220878, NM(187), SITE(138595), t220879, uint32_t(2)); }); });
if (truthy(burn2_92291)) {
{
double f3_92296 = (10.0 + (3.0 * std::sin((num(time_92287) * 37.0))));
Value g_92297 = ({ const Value t220880 = c2_92286; ({ const Value t220881[] = {Value(0.0), ({ const Value t220882 = P15_92283; ({ const Value t220883[] = {Value(3.0)}; invoke(t220882, NM(560), SITE(138596), t220883, uint32_t(1)); }); }), Value(0.0), ({ const Value t220884 = P15_92283; ({ const Value t220885[] = {Value((3.0 - f3_92296))}; invoke(t220884, NM(560), SITE(138597), t220885, uint32_t(1)); }); })}; invoke(t220880, NM(301), SITE(138598), t220881, uint32_t(4)); }); });
(void)({ const Value t220886 = g_92297; ({ const Value t220887[] = {Value(0.0), ({ const Value t220888 = K2_92280; ({ const Value t220889[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t220888, NM(555), SITE(138599), t220889, uint32_t(2)); }); })}; invoke(t220886, NM(45), SITE(138600), t220887, uint32_t(2)); }); });
(void)({ const Value t220890 = g_92297; ({ const Value t220891[] = {Value(1.0), ({ const Value t220892 = K2_92280; ({ const Value t220893[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t220892, NM(555), SITE(138601), t220893, uint32_t(2)); }); })}; invoke(t220890, NM(45), SITE(138602), t220891, uint32_t(2)); }); });
(void)({ const Value t220894 = g_92297; set(c2_92286, NM(27), t220894, SITE(138603)); t220894; });
(void)({ const Value t220895 = c2_92286; invoke(t220895, NM(119), SITE(138604), nullptr, uint32_t(0)); });
(void)({ const Value t220896 = c2_92286; ({ const Value t220897[] = {({ const Value t220898 = P15_92283; ({ const Value t220899[] = {Value((-2.0))}; invoke(t220898, NM(477), SITE(138605), t220899, uint32_t(1)); }); }), ({ const Value t220900 = P15_92283; ({ const Value t220901[] = {Value(4.0)}; invoke(t220900, NM(560), SITE(138606), t220901, uint32_t(1)); }); })}; invoke(t220896, NM(326), SITE(138607), t220897, uint32_t(2)); }); });
(void)({ const Value t220902 = c2_92286; ({ const Value t220903[] = {({ const Value t220904 = P15_92283; ({ const Value t220905[] = {Value(2.0)}; invoke(t220904, NM(477), SITE(138608), t220905, uint32_t(1)); }); }), ({ const Value t220906 = P15_92283; ({ const Value t220907[] = {Value(4.0)}; invoke(t220906, NM(560), SITE(138609), t220907, uint32_t(1)); }); })}; invoke(t220902, NM(276), SITE(138610), t220903, uint32_t(2)); }); });
(void)({ const Value t220908 = c2_92286; ({ const Value t220909[] = {({ const Value t220910 = P15_92283; ({ const Value t220911[] = {Value(0.5)}; invoke(t220910, NM(477), SITE(138611), t220911, uint32_t(1)); }); }), ({ const Value t220912 = P15_92283; ({ const Value t220913[] = {Value((3.0 - f3_92296))}; invoke(t220912, NM(560), SITE(138612), t220913, uint32_t(1)); }); })}; invoke(t220908, NM(276), SITE(138613), t220909, uint32_t(2)); }); });
(void)({ const Value t220914 = c2_92286; ({ const Value t220915[] = {({ const Value t220916 = P15_92283; ({ const Value t220917[] = {Value((-0.5))}; invoke(t220916, NM(477), SITE(138614), t220917, uint32_t(1)); }); }), ({ const Value t220918 = P15_92283; ({ const Value t220919[] = {Value((3.0 - f3_92296))}; invoke(t220918, NM(560), SITE(138615), t220919, uint32_t(1)); }); })}; invoke(t220914, NM(276), SITE(138616), t220915, uint32_t(2)); }); });
(void)({ const Value t220920 = c2_92286; invoke(t220920, NM(204), SITE(138617), nullptr, uint32_t(0)); });
(void)({ const Value t220921[] = {K2_92280, ({ const Value t220922 = P15_92283; ({ const Value t220923[] = {Value(0.0)}; invoke(t220922, NM(477), SITE(138618), t220923, uint32_t(1)); }); }), ({ const Value t220924 = P15_92283; ({ const Value t220925[] = {Value(2.0)}; invoke(t220924, NM(560), SITE(138619), t220925, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92283, NM(302), SITE(138620))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t220921, uint32_t(6)); });
}
}
(void)({ const Value t220926 = P15_92283; ({ const Value t220927[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t220926, NM(210), SITE(138621), t220927, uint32_t(3)); }); });
(void)({ const Value t220928 = P15_92283; ({ const Value t220929[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t220930[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92284, undefined, t220930, uint32_t(1)); })}; invoke(t220928, NM(747), SITE(138622), t220929, uint32_t(2)); }); });
(void)({ const Value t220931 = P15_92283; ({ const Value t220932[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t220933[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92284, undefined, t220933, uint32_t(1)); }), Value(false)}; invoke(t220931, NM(476), SITE(138623), t220932, uint32_t(6)); }); });
for (Walk t220934(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t220934.next();) { Value x_92298 = t220934.now();
(void)({ const Value t220935 = P15_92283; ({ const Value t220936[] = {x_92298, Value(13.4), Value(0.8), ({ const Value t220937 = K2_92280; ({ const Value t220938[] = {({ const Value t220939 = K2_92280; ({ const Value t220940[] = {({ const Value t220941 = mat5_92284; ({ const Value t220942[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t220941, NM(1750), SITE(138624), t220942, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92285, NM(65), SITE(138625)))))}; invoke(t220939, NM(556), SITE(138626), t220940, uint32_t(3)); }); })}; invoke(t220937, NM(555), SITE(138627), t220938, uint32_t(1)); }); }), Value(true)}; invoke(t220935, NM(349), SITE(138628), t220936, uint32_t(5)); }); });
}
(void)({ const Value t220943 = c2_92286; invoke(t220943, NM(40), SITE(138629), nullptr, uint32_t(0)); });
(void)({ const Value t220944 = o_92295; set(c2_92286, NM(30), t220944, SITE(138630)); t220944; });
}
}
return undefined;
}
// sakura 121753
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value d_92659 = c[0]; 
return ({ const Value t221746[] = {d_92659, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3896, undefined, t221746, uint32_t(5)); });
}
// brewery 125451
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93971 = c[0]; Value i_93972 = c[1]; Value T6_93973 = c[2]; 
Value P15_93974 = ({ const Value t224536[] = {K2_93971, T6_93973}; call(G.at10_4012, undefined, t224536, uint32_t(2)); }); Value f3_93975 = ({ const Value t224537[] = {K2_93971}; call(G.near6_3171, undefined, t224537, uint32_t(1)); }); Value s2_93976 = get(i_93972, NM(492), SITE(140483));
(void)({ const Value t224538[] = {K2_93971, P15_93974, Value((-14.0)), Value(9.0), s2_93976}; call(G.storehouse_4011, undefined, t224538, uint32_t(5)); });
(void)({ const Value t224539[] = {K2_93971, P15_93974, Value(6.0), Value(9.0), add(s2_93976, Value(1.0))}; call(G.storehouse_4011, undefined, t224539, uint32_t(5)); });
(void)({ const Value t224540 = P15_93974; ({ const Value t224541[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t224542[] = {G.PLASTER4_4002}; call(f3_93975, undefined, t224542, uint32_t(1)); })}; invoke(t224540, NM(476), SITE(140484), t224541, uint32_t(5)); }); });
(void)({ const Value t224543[] = {K2_93971, P15_93974, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t224544[] = {element(G.WOOD5_4001, 1.0)}; call(f3_93975, undefined, t224544, uint32_t(1)); }), s2_93976}; call(G.lattice2_4005, undefined, t224543, uint32_t(8)); });
(void)({ const Value t224545 = P15_93974; ({ const Value t224546[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t224547 = K2_93971; ({ const Value t224548[] = {({ const Value t224549 = K2_93971; ({ const Value t224550[] = {({ const Value t224551 = get(K2_93971, NM(207), SITE(140485)); ({ const Value t224552[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t224551, NM(193), SITE(140486), t224552, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t224553[] = {K2_93971}; call(G.eve3_3904, undefined, t224553, uint32_t(1)); }))))}; invoke(t224549, NM(556), SITE(140487), t224550, uint32_t(3)); }); })}; invoke(t224547, NM(555), SITE(140488), t224548, uint32_t(1)); }); })}; invoke(t224545, NM(476), SITE(140489), t224546, uint32_t(5)); }); });
(void)({ const Value t224554[] = {K2_93971, P15_93974, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2426)}; call(G.noren_3918, undefined, t224554, uint32_t(8)); });
(void)({ const Value t224555[] = {K2_93971, P15_93974, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t224556[] = {element(G.TILE5_4000, 0.0)}; call(f3_93975, undefined, t224556, uint32_t(1)); }), made(SHAPE(621), {TX(603), Value(0.8), Value(0.6)})}; call(G.roof4_3913, undefined, t224555, uint32_t(8)); });
(void)({ const Value t224557 = P15_93974; ({ const Value t224558[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t224559[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_93975, undefined, t224559, uint32_t(1)); })}; invoke(t224557, NM(349), SITE(140490), t224558, uint32_t(4)); }); });
(void)({ const Value t224560 = P15_93974; ({ const Value t224561[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t224562[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_93975, undefined, t224562, uint32_t(1)); }), Value(1.0)}; invoke(t224560, NM(210), SITE(140491), t224561, uint32_t(3)); }); });
(void)({ const Value t224563 = P15_93974; ({ const Value t224564[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t224565[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_93975, undefined, t224565, uint32_t(1)); })}; invoke(t224563, NM(476), SITE(140492), t224564, uint32_t(5)); }); });
(void)({ const Value t224566[] = {K2_93971, P15_93974, ({ Value t224568 = listed({TX(13712), TX(13713), TX(13714)}); element(t224568, ({ const Value t224567[] = {s2_93976, Value(3.0)}; call(G.mod2_3958, undefined, t224567, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t224569[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_93975, undefined, t224569, uint32_t(1)); })}; call(G.down2_3903, undefined, t224566, uint32_t(7)); });
if (less(({ const Value t224570 = T6_93973; ({ const Value t224571[] = {Value(2.0)}; invoke(t224570, NM(61), SITE(140493), t224571, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t224572[] = {K2_93971, P15_93974, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_93976}; call(G.steam_3953, undefined, t224572, uint32_t(8)); });
}
{ double e_93977 = 0.0;
for (; (e_93977 < 4.0); (e_93977 = (e_93977 + 1.0))) {
{ double y_93978 = 0.0;
for (; ({ double t224575 = y_93978; (t224575 < (3.0 - ((e_93977 > 1.0) ? 1.0 : 0.0))); }); (y_93978 = (y_93978 + 1.0))) {
{
(void)({ const Value t224576 = P15_93974; ({ const Value t224577[] = {Value((((-4.4) + (e_93977 * 1.1)) + 7.4)), Value((y_93978 * 0.8)), Value(1.0), Value(0.78), ({ const Value t224578[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_93975, undefined, t224578, uint32_t(1)); })}; invoke(t224576, NM(476), SITE(140494), t224577, uint32_t(5)); }); });
(void)({ const Value t224579 = P15_93974; ({ const Value t224580[] = {listed({listed({listed({Value((3.0 + (e_93977 * 1.1))), Value(((y_93978 * 0.8) + 0.4))}), listed({Value((4.0 + (e_93977 * 1.1))), Value(((y_93978 * 0.8) + 0.4))})})}), ({ const Value t224581[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_93975, undefined, t224581, uint32_t(1)); }), Value(1.0)}; invoke(t224579, NM(210), SITE(140495), t224580, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// r4 127232
Value f15866(Value n3_95120, Value i_95110) { Globals& G = *now_; 
return ({ const Value t227826[] = {get(i_95110, NM(492), SITE(142291)), n3_95120}; call(G.hash_268, undefined, t227826, uint32_t(2)); });
}
// HOME4 129239
Value w16036(const Call& c) { (void)c;     Value z_95799 = c[0]; Value i_95800 = c[1]; 
return Value((((num(i_95800) * 30.0) * num(z_95799)) / 600.0));
}
// ladder 133225
Value w16286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97306 = c[0]; Value d_97307 = c[1]; Value h4_97308 = c[2]; Value t231327 = c[3]; if (t231327.undef()) t231327 = add(d_97307, Value(0.7)); Value D11_97309 = t231327; 
for (Walk t231328(listed({Value(0.0), Value(0.42)})); t231328.next();) { Value e_97310 = t231328.now();
(void)({ const Value t231329 = self; ({ const Value t231330[] = {add(X_97306, e_97310), Value(0.0), d_97307, add(add(X_97306, e_97310), Value(0.12)), h4_97308, D11_97309, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231329, NM(146), SITE(144384), t231330, uint32_t(8)); }); });
}
{ double i_97311 = 1.0;
for (; ({ double t231332 = i_97311; (t231332 < (num(h4_97308) / 0.32)); }); (i_97311 = (i_97311 + 1.0))) {
{
double u_97312 = ((i_97311 * 0.32) / num(h4_97308));
(void)({ const Value t231333 = self; ({ const Value t231334[] = {add(X_97306, Value((u_97312 * 0.12))), Value((i_97311 * 0.32)), Value((num(add(d_97307, Value(((num(D11_97309) - num(d_97307)) * u_97312)))) - 0.02)), add(add(X_97306, Value(0.42)), Value((u_97312 * 0.12))), Value((i_97311 * 0.32)), Value((num(add(d_97307, Value(((num(D11_97309) - num(d_97307)) * u_97312)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t231333, NM(146), SITE(144385), t231334, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 134127
Value w16366(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97808 = c[0]; 
return ({ const Value t232820 = K2_97754; ({ const Value t232821[] = {a2_97808, Value(5.4), Value(2.8), Value(3.0)}; invoke(t232820, NM(3410), SITE(145098), t232821, uint32_t(4)); }); });
}
// build 134410
Value w16383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97896 = c[0]; Value X_97897 = c[1]; Value near15_97898 = c[2]; Value s2_97899 = c[3]; 
Value n3_97900 = get(K2_97896, NM(126), SITE(145275));
if ((less(s2_97899, Value(0.0), 0) && (equal(n3_97900, Value((-1.0))) || equal(n3_97900, Value(2.0))))) {
(void)({ const Value t233125 = get(G.SITES_4393, NM(90), SITE(145276)); ({ const Value t233126[] = {K2_97896, X_97897, near15_97898, s2_97899}; invoke(t233125, NM(717), SITE(145277), t233126, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233127[] = {K2_97896, X_97897, Value((num(near15_97898) * 0.7)), s2_97899, made(SHAPE(1767), {Value((less(n3_97900, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8052, undefined, t233127, uint32_t(5)); });
if (((Jmod(num(n3_97900), 2.0) == 0.0) && less(X_97897, Value(700.0), 0))) {
(void)({ const Value t233128 = K2_97896; ({ const Value t233129[] = {Value((num(X_97897) - 2.6)), Value(3.0)}; invoke(t233128, NM(3401), SITE(145278), t233129, uint32_t(2)); }); });
}
}
}
return undefined;
}
// now4 135746
Value f16449(Value q2_98157, Value sc_98139) { 
return ({ const Value t233736 = sc_98139; ({ const Value t233737[] = {q2_98157}; invoke(t233736, NM(219), SITE(145687), t233737, uint32_t(1)); }); });
}
// stopNear 136373
Value f16576(Value s2_98875, Value stops2_98862) { 
return ({ const Value t234782 = stops2_98862; ({ const Value t234783[] = {Value(function(w16577, "", 1, {s2_98875}, 2))}; invoke(t234782, NM(73), SITE(146289), t234783, uint32_t(1)); }); });
}
Value w16576(const Call& c) { (void)c; const Value stops2_98862 = c.fn->held_()[0]; return Value(f16576(c[0], stops2_98862)); }
// half6 136375
double f16579(Value s2_98884, Value d_98844) { 
return std::sqrt(Jmax(0.0, ({ double t234785 = Jpow((num(get(d_98844, NM(329), SITE(146296))) - 3.0), 2.0); (t234785 - Jpow((num(s2_98884) - num(get(d_98844, NM(331), SITE(146297)))), 2.0)); })));
}
// r4 136834
Value f16702(double n4_99435, Value sd_99425, Value side8_99429, Box* i_99430) { Globals& G = *now_; 
return ({ const Value t235502[] = {sd_99425, add(Value(7801.0), side8_99429), i_99430->v, Value(n4_99435)}; call(G.hash_268, undefined, t235502, uint32_t(4)); });
}
// far5 137108
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99691 = c[0]; Value b_99692 = c[1]; 
return (truthy(({ const Value t235834 = a2_99691; !truthy(t235834) ? t235834 : b_99692; })) ? ({ Value t235833 = ({ Value t235830 = ({ const Value t235826[] = {Value(({ Value t235827 = element(a2_99691, 0.0); (num(t235827) - num(element(b_99692, 0.0))); }))}; call(G.abs10_4496, undefined, t235826, uint32_t(1)); }); add(t235830, ({ const Value t235828[] = {Value(({ Value t235829 = element(a2_99691, 1.0); (num(t235829) - num(element(b_99692, 1.0))); }))}; call(G.abs10_4496, undefined, t235828, uint32_t(1)); })); }); add(t235833, ({ const Value t235831[] = {Value(({ Value t235832 = element(a2_99691, 2.0); (num(t235832) - num(element(b_99692, 2.0))); }))}; call(G.abs10_4496, undefined, t235831, uint32_t(1)); })); }) : Value(60.0));
}
// function 137639
Value w16771(const Call& c) { (void)c;     Value a2_99789 = c[0]; Value b_99790 = c[1]; 
return Value((num(a2_99789) - num(b_99790)));
}
// function 138177
Value w16784(const Call& c) { (void)c;     Value s2_99827 = c[0]; 
return get(s2_99827, NM(1882), SITE(147415));
}
// helper 138509
Value w16803(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8119;
}
// function 140640
Value w16885(const Call& c) { (void)c;     Value q2_100120 = c[0]; 
return Value((truthy(get(q2_100120, NM(3459), SITE(147877))) ? 1.0 : 0.0));
}
// function 140837
Value w16901(const Call& c) { (void)c;     Value __100167 = c[0]; Value i_100168 = c[1]; 
return Value((num(i_100168) * 10.0));
}
// right 140972
Value w16921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100219 = c[0]; Value z_100220 = c[1]; 
Value h4_100221 = ({ const Value t237129 = self; ({ const Value t237130[] = {X_100219, z_100220}; invoke(t237129, NM(3467), SITE(148165), t237130, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148167)), NM(482), SITE(148168))) ? ({ const Value t237131 = self; ({ const Value t237132[] = {X_100219, Value((num(z_100220) - 45.0)), h4_100221}; invoke(t237131, NM(3463), SITE(148166), t237132, uint32_t(3)); }); }) : h4_100221);
}
// leafy 141471
Value w16982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100684 = c[0]; Value z_100685 = c[1]; Value side8_100686 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(148785)), NM(104), SITE(148786)), NM(80), SITE(148787)), TX(560)) || equal(get(get(get(self, NM(4), SITE(148788)), NM(104), SITE(148789)), NM(80), SITE(148790)), TX(56))) && less(({ const Value t237983 = get(self, NM(4), SITE(148791)); ({ const Value t237984[] = {X_100684, Value(function(w16983, "", 1, {}, 2))}; invoke(t237983, NM(267), SITE(148792), t237984, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4037(self, X_100684, z_100685, side8_100686);
}
const Value t237987 = listOf(({ const Value t237985 = get(self, NM(4), SITE(148793)); ({ const Value t237986[] = {X_100684}; invoke(t237985, NM(684), SITE(148794), t237986, uint32_t(1)); }); })); Value a2_100687 = element(t237987, 0.0); Value b_100688 = element(t237987, 1.0); Value t_100689 = element(t237987, 2.0); Value A3_100690 = get(element(get(get(self, NM(104), SITE(148795)), NM(646), SITE(148796)), a2_100687), NM(138), SITE(148797)); Value B14_100691 = get(element(get(get(self, NM(104), SITE(148798)), NM(646), SITE(148799)), b_100688), NM(138), SITE(148800)); Value F6_100692 = (less(t_100689, Value(0.5), 0) ? ({ const Value t237988 = A3_100690; truthy(t237988) ? t237988 : B14_100691; }) : ({ const Value t237989 = B14_100691; truthy(t237989) ? t237989 : A3_100690; }));
return (truthy(F6_100692) ? ({ const Value t237990 = self; ({ const Value t237991[] = {element(F6_100692, 2.0)}; invoke(t237990, NM(219), SITE(148801), t237991, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(148802)), NM(104), SITE(148803)), NM(80), SITE(148804)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// function 141984
Value w17080(const Call& c) { (void)c;   const Value b_101088 = c.fn->held_()[0];  Value q2_101097 = c[0]; 
return Value(({ Value t238918 = get(q2_101097, NM(127), SITE(149713)); less(t238918, add(get(b_101088, NM(207), SITE(149714)), Value(3.5)), 1); }));
}
// RGN 142246
Value w17137(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101401 = c.fn->held_()[0];  Value X_101417 = c[0]; 
const Value t239587 = listOf(({ const Value t239585 = w_101401; ({ const Value t239586[] = {X_101417}; invoke(t239585, NM(684), SITE(150222), t239586, uint32_t(1)); }); })); Value a2_101418 = element(t239587, 0.0); Value b_101419 = element(t239587, 1.0); Value t_101420 = element(t239587, 2.0);
return ({ const Value t239588[] = {({ const Value t239589 = get(element(get(get(self, NM(104), SITE(150223)), NM(646), SITE(150224)), a2_101418), NM(552), SITE(150225)); truthy(t239589) ? t239589 : Value(0.0); }), ({ const Value t239590 = get(element(get(get(self, NM(104), SITE(150226)), NM(646), SITE(150227)), b_101419), NM(552), SITE(150228)); truthy(t239590) ? t239590 : Value(0.0); }), t_101420}; call(G.mix3_265, undefined, t239588, uint32_t(3)); });
}
// bare 143048
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102216 = c[0]; Value t241060 = c[1]; if (t241060.undef()) t241060 = Value(0.0); Value lead_102217 = t241060; 
double B14_102218 = ((num(s2_102216) - 30.0) + Jmin(0.0, num(lead_102217))); Value E2_102219 = add(add(s2_102216, Value(300.0)), Value(Jmax(0.0, num(lead_102217))));
{ double k_102220 = std::floor((B14_102218 / G.PIECE_4679));
for (; ({ double t241062 = k_102220; (t241062 <= std::floor((num(E2_102219) / G.PIECE_4679))); }); (k_102220 = (k_102220 + 1.0))) {
if (!truthy(({ const Value t241063 = get(self, NM(450), SITE(151862)); ({ const Value t241064[] = {Value(k_102220)}; invoke(t241063, NM(84), SITE(151863), t241064, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102221 = std::floor((B14_102218 / G.WOOD7_4683));
for (; ({ double t241066 = k_102221; (t241066 <= std::floor((num(E2_102219) / G.WOOD7_4683))); }); (k_102221 = (k_102221 + 1.0))) {
if (!truthy(({ const Value t241067 = get(self, NM(53), SITE(151864)); ({ const Value t241068[] = {Value(k_102221)}; invoke(t241067, NM(84), SITE(151865), t241068, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241069(({ const Value t241070 = get(self, NM(450), SITE(151866)); invoke(t241070, NM(1411), SITE(151867), nullptr, uint32_t(0)); })); t241069.next();) { Value q2_102222 = t241069.now();
if ((less(get(q2_102222, NM(103), SITE(151868)), E2_102219, 0) && less(({ Value t241071 = get(q2_102222, NM(103), SITE(151869)); add(t241071, Value(G.PIECE_4679)); }), Value(B14_102218), 1))) {
{
for (Walk t241072(get(q2_102222, NM(663), SITE(151870))); t241072.next();) { Value i_102223 = t241072.now();
if ((((!truthy(get(i_102223, NM(1072), SITE(151871))) && !truthy(get(i_102223, NM(1890), SITE(151872)))) && less(get(i_102223, NM(477), SITE(151873)), E2_102219, 0)) && ((num(get(i_102223, NM(477), SITE(151874))) - num(s2_102216)) > Jmin((-50.0), num(lead_102217))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// norm2 145041
Value w17329(const Call& c) { (void)c;     Value v_102615 = c[0]; 
double g_102616 = num(({ const Value t242232 = ({ const Value t242230 = global(NM(14), SITE(153013)); ({ Arr* t242231 = array(1); spread(t242231, v_102615); const Value t242231r = invoke(t242230, NM(1881), SITE(153014), t242231->a, uint32_t(t242231->n)); keep(t242231); t242231r; }); }); truthy(t242232) ? t242232 : Value(1.0); }));
return ({ const Value t242233 = v_102615; ({ const Value t242234[] = {Value(function(w17330, "", 1, {Value(g_102616)}, 2))}; invoke(t242233, NM(16), SITE(153015), t242234, uint32_t(1)); }); });
}
// need3 145046
double f17332(double q2_102625, Value b2_102626, Value h4_102618, Value y02_102620) { 
double a3_102627 = (-9.0);
{ double i_102628 = 3.0;
for (; ({ double t242245 = i_102628; less(Value(t242245), lengthOf(get(h4_102618, NM(688), SITE(153026)), SITE(153027)), 0); }); (i_102628 = (i_102628 + 1.0))) {
(void)(a3_102627 = ({ double t242248 = a3_102627; Jmax(t242248, (num(({ double t242247 = (q2_102625 * num(add(Value((i_102628 * 0.05)), b2_102626))); add(Value(t242247), ({ Value t242246 = get(h4_102618, NM(688), SITE(153028)); element(t242246, i_102628); })); })) - num(y02_102620))); }));
} }
return a3_102627;
}
// step 145720
Value w17447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243055 = c[0]; if (t243055.undef()) t243055 = Value(1200000.0); Value most2_103015 = t243055; Value t243056 = c[1]; if (t243056.undef()) t243056 = Value(6.0); Value made5_103016 = t243056; Value t243057 = c[2]; if (t243057.undef()) t243057 = Value(5.0); Value long4_103017 = t243057; 
Value gl_103018 = get(self, NM(522), SITE(153745));
if (truthy(get(self, NM(302), SITE(153746)))) {
(void)({ const Value t243060 = ({ const Value t243058 = get(self, NM(302), SITE(153747)); ({ const Value t243059[] = {made5_103016, Value(2.0)}; invoke(t243058, NM(681), SITE(153748), t243059, uint32_t(2)); }); }); set(self, NM(147), t243060, SITE(153749)); t243060; });
}
Value n3_103019 = Value(0.0); double i_103020 = 0.0; Value up6_103021 = Value(0.0);
Value t0_103022 = ({ const Value t243061 = global(NM(218), SITE(153750)); invoke(t243061, NM(219), SITE(153751), nullptr, uint32_t(0)); });
if (((less(most2_103015, Value(2000000.0), 0) && ((num(t0_103022) - num(({ const Value t243062 = get(self, NM(1332), SITE(153752)); truthy(t243062) ? t243062 : t0_103022; }))) > 22.0)) && less(lengthOf(get(self, NM(806), SITE(153753)), SITE(153754)), Value(240.0), 0))) {
(void)(most2_103015 = Value(Jmin(num(most2_103015), 400000.0)));
}
(void)({ const Value t243063 = t0_103022; set(self, NM(1332), t243063, SITE(153755)); t243063; });
{ for (; (({ double t243065 = i_103020; less(Value(t243065), lengthOf(get(self, NM(806), SITE(153756)), SITE(153757)), 0); }) && (({ Value t243066 = n3_103019; less(t243066, most2_103015, 0); }) && less(Value((num(({ const Value t243067 = global(NM(218), SITE(153758)); invoke(t243067, NM(219), SITE(153759), nullptr, uint32_t(0)); })) - num(t0_103022))), long4_103017, 0))); (i_103020 = (i_103020 + 1.0))) {
{
Value b_103023 = ({ const Value t243071 = ({ const Value t243068 = self; ({ const Value t243069[] = {({ Value t243070 = get(self, NM(806), SITE(153760)); element(t243070, i_103020); })}; invoke(t243068, NM(844), SITE(153761), t243069, uint32_t(1)); }); }); truthy(t243071) ? t243071 : Value(0.0); });
(void)(n3_103019 = add(n3_103019, b_103023));
if (truthy(get(({ Value t243072 = get(self, NM(806), SITE(153762)); element(t243072, i_103020); }), NM(145), SITE(153763)))) {
(void)(up6_103021 = add(up6_103021, b_103023));
}
}
} }
if (truthy(i_103020)) {
(void)({ const Value t243073 = get(self, NM(806), SITE(153764)); ({ const Value t243074[] = {Value(0.0), Value(i_103020)}; invoke(t243073, NM(526), SITE(153765), t243074, uint32_t(2)); }); });
}
while (truthy(({ const Value t243075 = lengthOf(get(self, NM(1764), SITE(153766)), SITE(153767)); !truthy(t243075) ? t243075 : Value((((num(t0_103022) - num(element(element(get(self, NM(1764), SITE(153768)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1764), SITE(153769)), SITE(153770)), Value(400.0), 1))); }))) {
{
const Value t243077 = listOf(({ const Value t243076 = get(self, NM(1764), SITE(153771)); invoke(t243076, NM(224), SITE(153772), nullptr, uint32_t(0)); })); Value w_103024 = element(t243077, 1.0); Value q2_103025 = element(t243077, 2.0);
if (equal(w_103024, TX(5044))) { (void)({ const Value t243078 = gl_103018; ({ const Value t243079[] = {q2_103025}; invoke(t243078, NM(735), SITE(153773), t243079, uint32_t(1)); }); });
 } else { (void)({ const Value t243080 = gl_103018; ({ const Value t243081[] = {q2_103025}; invoke(t243080, NM(1135), SITE(153774), t243081, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243083 = ({ Value t243082 = n3_103019; less(t243082, up6_103021, 1); }); !t243083 ? Value(t243083) : get(self, NM(152), SITE(153775)); }))) {
(void)({ const Value t243084 = get(self, NM(152), SITE(153776)); ({ const Value t243085[] = {made(SHAPE(2385), {Value(({ Value t243086 = n3_103019; (num(t243086) - num(up6_103021)); }))})}; invoke(t243084, NM(2805), SITE(153777), t243085, uint32_t(1)); }); });
}
if (truthy(({ const Value t243087 = up6_103021; !truthy(t243087) ? t243087 : get(self, NM(145), SITE(153778)); }))) {
(void)({ const Value t243088 = get(self, NM(145), SITE(153779)); ({ const Value t243089[] = {made(SHAPE(2385), {up6_103021})}; invoke(t243088, NM(2805), SITE(153780), t243089, uint32_t(1)); }); });
}
return n3_103019;
}
// spare 145958
Value w17473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103091 = c[0]; 
(void)({ const Value t243312 = get(self, NM(735), SITE(153966)); ({ const Value t243313[] = {t_103091}; invoke(t243312, NM(2), SITE(153967), t243313, uint32_t(1)); }); });
while (({ Value t243314 = lengthOf(get(self, NM(735), SITE(153968)), SITE(153969)); less(t243314, Value(G.SPARE_4806), 1); })) {
(void)({ const Value t243315 = get(self, NM(522), SITE(153970)); ({ const Value t243316[] = {({ const Value t243317 = get(self, NM(735), SITE(153971)); invoke(t243317, NM(224), SITE(153972), nullptr, uint32_t(0)); })}; invoke(t243315, NM(1135), SITE(153973), t243316, uint32_t(1)); }); });
}
return undefined;
}
// function 146271
Value w17512(const Call& c) { (void)c;     Value i_103332 = c[0]; 
return Value(equal(({ Value t243785; t243785 = ({ const Value t243787 = ({ const Value t243786 = i_103332; if (t243786.none()) goto L243784; get(t243786, NM(302), SITE(154372)); }); if (t243787.none()) goto L243784; get(t243787, NM(83), SITE(154373)); }); L243784: t243785; }), TX(13615)));
}
// function 147969
Value w17623(const Call& c) { (void)c;   const Value f3_104104 = c.fn->held_()[0]; const Value p_104106 = c.fn->held_()[1]; Box* i_104105 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t245894 = listOf(c[0]); Value u_104107 = element(t245894, 0.0); Value v_104108 = element(t245894, 1.0); Value k_104109 = c[1]; 
return ({ const Value t245895 = f3_104104; ({ const Value t245896[] = {({ Arr* t245897 = array(3); spread(t245897, p_104106); t245897->push(u_104107); t245897->push(v_104108); Value{t245897}; }), Value((num(add(Value((num(i_104105->v) * 6.0)), k_104109)) * 5.0))}; invoke(t245895, NM(76), SITE(156215), t245896, uint32_t(2)); }); });
}
// function 148154
Value w17642(const Call& c) { (void)c;   const double X_104254 = num(c.fn->held_()[0]);  Value t_104255 = c[0]; 
return Value(((X_104254 > (num(get(t_104255, NM(60), SITE(156433))) - 8.0)) && less(Value(X_104254), add(get(t_104255, NM(129), SITE(156434)), Value(8.0)), 0)));
}
// function 149226
Value w17735(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_104648 = c.fn->held_()[0]; const Value seen4_104652 = c.fn->held_()[1];  Value q2_104669 = c[0]; 
return ({ const bool t247638 = ({ double t247635 = ({ Value t247634 = ({ Value t247633 = get(q2_104669, NM(103), SITE(157701)); add(t247633, Value((G.PIECE_4679 * 1.5))); }); (num(t247634) - num(get(K2_104648, NM(103), SITE(157702)))); }); (t247635 > (num(seen4_104652) * 0.82)); }); !t247638 ? Value(t247638) : ({ const Value t247636 = get(q2_104669, NM(663), SITE(157703)); ({ const Value t247637[] = {Value(function(w17736, "", 1, {}, 2))}; invoke(t247636, NM(73), SITE(157704), t247637, uint32_t(1)); }); }); });
}
// facing 149498
Value w17756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104882 = c[0]; Value turn8_104883 = c[1]; Value who3_104884 = c[2]; Value crew3_104885 = c[3]; 
double c2_104886 = ({ double t248143 = std::fabs(({ double t248138 = ({ Value t248136 = element(turn8_104883, 8.0); (num(t248136) * num(element(at19_104882, 0.0))); }); (t248138 + ({ Value t248137 = element(turn8_104883, 10.0); (num(t248137) * num(element(at19_104882, 2.0))); })); })); (t248143 / ({ const double t248142 = ({ double t248141 = ({ Value t248139 = element(turn8_104883, 8.0); Jhypot(num(t248139), num(element(turn8_104883, 10.0))); }); (t248141 * ({ Value t248140 = element(at19_104882, 0.0); Jhypot(num(t248140), num(element(at19_104882, 2.0))); })); }); truthy(t248142) ? t248142 : 1.0; })); });
if (!truthy(who3_104884)) {
return Value(((c2_104886 > (truthy(crew3_104885) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_104887 = ({ const Value t248144 = get(get(self, NM(1186), SITE(158144)), NM(502), SITE(158145)); truthy(t248144) ? t248144 : Value(0.0); }); Value w_104888 = ({ const Value t248146 = who3_104884; Value t248145 = get(t248146, NM(3617), SITE(158146)); if (!truthy(t248145)) { t248145 = made(SHAPE(2432), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t248146, NM(3617), t248145, SITE(158147)); } t248145; }); double d_104889 = (num(t_104887) - num(get(w_104888, NM(174), SITE(158148))));
if (((d_104889 < 0.0) || (d_104889 > 0.6))) {
{
(void)({ const double t248147 = ((c2_104886 > (truthy(crew3_104885) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_104888, NM(428), Value(t248147), SITE(158149)); t248147; });
(void)({ const double t248148 = (-9.0); set(w_104888, NM(81), Value(t248148), SITE(158150)); t248148; });
}
} else {
if (truthy(d_104889)) {
{
Value to2_104890 = ((c2_104886 > (truthy(crew3_104885) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_104886 < (truthy(crew3_104885) ? 0.92 : 0.7)) ? Value(0.0) : get(w_104888, NM(428), SITE(158151))));
if ((!equal(to2_104890, get(w_104888, NM(428), SITE(158152))) && (((((num(t_104887) - num(get(w_104888, NM(81), SITE(158153)))) > 1.2) || less(t_104887, get(w_104888, NM(81), SITE(158154)), 0)) || (c2_104886 > 0.96)) || (c2_104886 < 0.3)))) {
{
(void)({ const Value t248149 = to2_104890; set(w_104888, NM(428), t248149, SITE(158155)); t248149; });
(void)({ const Value t248150 = t_104887; set(w_104888, NM(81), t248150, SITE(158156)); t248150; });
}
}
}
}
}
(void)({ const Value t248151 = t_104887; set(w_104888, NM(174), t248151, SITE(158157)); t248151; });
return get(w_104888, NM(428), SITE(158158));
}
// chance 150215
Value w17836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249278 = Jmod((num(get(self, NM(492), SITE(159254))) * 16807.0), 2147483647.0); set(self, NM(492), Value(t249278), SITE(159255)); t249278; });
return Value((num(get(self, NM(492), SITE(159256))) / 2147483647.0));
}
// step 151035
Value w17885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105744 = c[0]; Value dt_105745 = c[1]; Value wind_105746 = c[2]; 
bool on14_105747 = less(get(t_105744, NM(2532), SITE(159851)), Value(0.0), 1); double want_105748 = (on14_105747 ? ({ double t250068 = (0.75 * num(({ const Value t250066[] = {Value(((num(get(t_105744, NM(3727), SITE(159852))) - 430.0) / 420.0))}; call(G.clamp18_5001, undefined, t250066, uint32_t(1)); }))); (t250068 + (0.25 * num(({ const Value t250067[] = {Value(((num(get(t_105744, NM(2694), SITE(159853))) - 70.0) / 40.0))}; call(G.clamp18_5001, undefined, t250067, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t250069 = self; const Value t250071 = get(t250069, NM(457), SITE(159854)); const Value t250072 = add(t250071, Value(({ double t250073 = (want_105748 - num(get(self, NM(457), SITE(159855)))); (t250073 * Jmin(1.0, (num(dt_105745) / (less(Value(want_105748), get(self, NM(457), SITE(159856)), 1) ? 5.0 : 22.0)))); }))); set(t250069, NM(457), t250072, SITE(159857)); t250072; });
(void)({ const Value t250074 = self; const Value t250076 = get(t250074, NM(578), SITE(159858)); const Value t250077 = add(t250076, Value(({ double t250078 = (num(wind_105746) - num(get(self, NM(578), SITE(159859)))); (t250078 * Jmin(1.0, (num(dt_105745) * 2.0))); }))); set(t250074, NM(578), t250077, SITE(159860)); t250077; });
(void)({ const Value t250079 = self; const Value t250081 = get(t250079, NM(502), SITE(159861)); const Value t250082 = add(t250081, dt_105745); set(t250079, NM(502), t250082, SITE(159862)); t250082; });
for (Walk t250083(get(self, NM(117), SITE(159863))); t250083.next();) { Value q2_105749 = t250083.now();
(void)({ const Value t250084 = q2_105749; const Value t250086 = get(t250084, NM(1236), SITE(159864)); const Value t250087 = add(t250086, Value((num(dt_105745) * (1.0 + (num(get(self, NM(578), SITE(159865))) * 0.12))))); set(t250084, NM(1236), t250087, SITE(159866)); t250087; });
}
if (truthy(({ const Value t250088 = get(self, NM(117), SITE(159867)); ({ const Value t250089[] = {Value(function(w17886, "", 1, {}, 2))}; invoke(t250088, NM(73), SITE(159868), t250089, uint32_t(1)); }); }))) {
(void)({ const Value t250092 = ({ const Value t250090 = get(self, NM(117), SITE(159869)); ({ const Value t250091[] = {Value(function(w17887, "", 1, {}, 2))}; invoke(t250090, NM(70), SITE(159870), t250091, uint32_t(1)); }); }); set(self, NM(117), t250092, SITE(159871)); t250092; });
}
if (((({ const Value t250093 = self; const Value t250095 = get(t250093, NM(1069), SITE(159872)); const double t250096 = (num(t250095) - num(dt_105745)); set(t250093, NM(1069), Value(t250096), SITE(159873)); t250096; }) <= 0.0) && less(get(self, NM(457), SITE(159874)), Value(0.12), 1))) {
{
Value R6_105752 = get(global(NM(14), SITE(159875)), NM(1384), SITE(159876)); Value h4_105753 = get(self, NM(457), SITE(159877));
if (less(lengthOf(get(self, NM(117), SITE(159878)), SITE(159879)), Value(5.0), 0)) {
(void)({ const Value t250097 = get(self, NM(117), SITE(159880)); ({ const Value t250098[] = {made(SHAPE(2445), {Value(((num(call(R6_105752, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t250100 = (0.13 + ({ double t250099 = (0.22 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); (t250099 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); })); (t250100 + (0.06 * num(h4_105753))); })), Value(({ double t250101 = (0.28 + (0.42 * num(call(R6_105752, undefined, nullptr, uint32_t(0))))); (t250101 * (0.6 + (0.5 * num(h4_105753)))); })), Value((0.45 + (0.6 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t250102 = double(i32(num(add(get(self, NM(126), SITE(159881)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t250102), SITE(159882)); t250102; }))})}; invoke(t250097, NM(2), SITE(159883), t250098, uint32_t(1)); }); });
}
(void)({ const double t250105 = ({ double t250104 = (0.15 + ({ double t250103 = (0.8 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); (t250103 * num(call(R6_105752, undefined, nullptr, uint32_t(0)))); })); (t250104 / num(add(Value(0.4), h4_105753))); }); set(self, NM(1069), Value(t250105), SITE(159884)); t250105; });
}
}
return undefined;
}
// plan 151520
Value w17937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105969 = c[0]; 
double d_105970 = ({ Value t250530 = ({ const Value t250529 = get(p_105969, NM(7), SITE(160057)); !t250529.none() ? t250529 : ({ Value t250528 = get(self, NM(7), SITE(160058)); add(t250528, get(p_105969, NM(1625), SITE(160059))); }); }); (num(t250530) - num(get(self, NM(7), SITE(160060)))); }); double f3_105971 = std::fabs(d_105970);
(void)({ const double t250531 = ((d_105970 < 0.0) ? (-1.0) : 1.0); set(p_105969, NM(370), Value(t250531), SITE(160061)); t250531; });
(void)({ const double t250532 = 0.26; set(p_105969, NM(124), Value(t250532), SITE(160062)); t250532; });
(void)({ const double t250533 = 0.0; set(p_105969, NM(1135), Value(t250533), SITE(160063)); t250533; });
(void)({ const double t250534 = f3_105971; set(p_105969, NM(85), Value(t250534), SITE(160064)); t250534; });
if (truthy(get(p_105969, NM(617), SITE(160065)))) {
{
(void)({ const double t250535 = 1.0; set(p_105969, NM(739), Value(t250535), SITE(160066)); t250535; });
return undefined;
}
}
double n3_105972 = Jmax(1.0, std::ceil(((f3_105971 / (G.LONG8_5037 / 2.0)) - 0.12)));
(void)({ const double t250536 = Jmax(0.02, ((f3_105971 / n3_105972) * 2.0)); set(p_105969, NM(207), Value(t250536), SITE(160067)); t250536; });
(void)({ const double t250538 = ({ Value t250537 = get(p_105969, NM(207), SITE(160068)); (num(t250537) / G.LONG8_5037); }); set(p_105969, NM(739), Value(t250538), SITE(160069)); t250538; });
(void)({ const double t250542 = ({ double t250541 = (1.3 * std::sqrt(num(({ const Value t250539[] = {get(p_105969, NM(739), SITE(160070)), Value(0.3), Value(1.05)}; call(G.clamp19_5015, undefined, t250539, uint32_t(3)); })))); (t250541 * num(({ const Value t250540 = get(p_105969, NM(1224), SITE(160071)); truthy(t250540) ? t250540 : Value(1.0); }))); }); set(p_105969, NM(296), Value(t250542), SITE(160072)); t250542; });
(void)({ const double t250543 = n3_105972; set(p_105969, NM(869), Value(t250543), SITE(160073)); t250543; });
return undefined;
}
// key3 151656
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value t_106013 = c[0]; Value x_106014 = c[1]; Value hip_106015 = c[2]; Value lean6_106016 = c[3]; Value nod_106017 = c[4]; Value L5_106018 = c[5]; Value R6_106019 = c[6]; Value l_106020 = c[7]; Value r4_106021 = c[8]; Value face7_106022 = c[9]; Value t250681 = c[10]; if (t250681.undef()) t250681 = Value(1.0); Value layer_106023 = t250681; 
Value v_106024 = ({ const Value t250682[] = {Value(15.0)}; construct(global(NM(205), SITE(160200)), t250682, uint32_t(1)); }); Value a2_106025 = (truthy(({ const Value t250683 = global(NM(122), SITE(160201)); ({ const Value t250684[] = {l_106020}; invoke(t250683, NM(785), SITE(160202), t250684, uint32_t(1)); }); })) ? l_106020 : element(G.SPOTS_5048, l_106020)); Value b_106026 = (truthy(({ const Value t250685 = global(NM(122), SITE(160203)); ({ const Value t250686[] = {r4_106021}; invoke(t250685, NM(785), SITE(160204), t250686, uint32_t(1)); }); })) ? r4_106021 : element(G.SPOTS_5048, r4_106021));
(void)({ const Value t250687 = v_106024; ({ const Value t250688[] = {listed({hip_106015, Value((num(lean6_106016) * G.D6_5011)), Value((num(nod_106017) * G.D6_5011)), element(L5_106018, 0.0), element(L5_106018, 1.0), Value(({ Value t250690 = ({ const Value t250689 = element(L5_106018, 2.0); truthy(t250689) ? t250689 : Value(0.0); }); (num(t250690) * G.D6_5011); })), element(R6_106019, 0.0), element(R6_106019, 1.0), Value(({ Value t250692 = ({ const Value t250691 = element(R6_106019, 2.0); truthy(t250691) ? t250691 : Value(0.0); }); (num(t250692) * G.D6_5011); })), element(a2_106025, 0.0), element(a2_106025, 1.0), element(b_106026, 0.0), element(b_106026, 1.0), x_106014, Value((num(face7_106022) * G.D6_5011))})}; invoke(t250687, NM(76), SITE(160205), t250688, uint32_t(1)); }); });
return made(SHAPE(2449), {t_106013, v_106024, layer_106023});
}
// fy 151688
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value y_106029 = c[0]; 
return Value(({ double t250696 = G.Fy_5059; (t250696 - (num(y_106029) * num(G.Fk_5060))); }));
}
// wreck 153154
Value w18028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106600 = c[0]; Value ox_106601 = c[1]; Value y_106602 = c[2]; Value k_106603 = c[3]; Value c2_106604 = c[4]; Value o_106605 = c[5]; 
if (less(get(c2_106604, NM(174), SITE(162024)), Value(2.6), 0)) {
{
(void)({ const Value t252788 = self; ({ const Value t252789[] = {x_106600, ox_106601, y_106602, k_106603, c2_106604, o_106605}; invoke(t252788, NM(1990), SITE(162025), t252789, uint32_t(6)); }); });
return undefined;
}
}
Value g_106606 = get(self, NM(3449), SITE(162026)); Value q2_106607 = ({ const Value t252791 = get(({ const Value t252790 = x_106600; invoke(t252790, NM(548), SITE(162027), nullptr, uint32_t(0)); }), NM(60), SITE(162028)); truthy(t252791) ? t252791 : Value(1.0); }); double W9_106608 = std::ceil(((({ Value t252792 = get(g_106606, NM(166), SITE(162029)); (num(t252792) - num(get(g_106606, NM(394), SITE(162030)))); }) + 1.0) * num(k_106603))); double H7_106609 = std::ceil((num(add(get(g_106606, NM(227), SITE(162031)), Value(1.0))) * num(k_106603)));
Value p_106610 = get(self, NM(1961), SITE(162032));
if (!truthy(p_106610)) {
{
(void)(p_106610 = ({ const Value t252795 = ({ const Value t252793 = global(NM(5), SITE(162033)); ({ const Value t252794[] = {TX(19)}; invoke(t252793, NM(41), SITE(162034), t252794, uint32_t(1)); }); }); set(self, NM(1961), t252795, SITE(162035)); t252795; }));
(void)({ const double t252796 = 0.0; set(p_106610, NM(152), Value(t252796), SITE(162036)); t252796; });
}
}
if ((((std::fabs(((num(get(p_106610, NM(152), SITE(162037))) / num(k_106603)) - 1.0)) > 0.004) || !equal(get(p_106610, NM(806), SITE(162038)), q2_106607)) || !equal(get(p_106610, NM(267), SITE(162039)), c2_106604))) {
{
(void)({ Value t252798 = p_106610; ({ const double t252797 = (W9_106608 * num(q2_106607)); set(t252798, NM(29), Value(t252797), SITE(162040)); t252797; }); });
(void)({ Value t252800 = p_106610; ({ const double t252799 = (H7_106609 * num(q2_106607)); set(t252800, NM(42), Value(t252799), SITE(162041)); t252799; }); });
(void)({ const Value t252801 = k_106603; set(p_106610, NM(152), t252801, SITE(162042)); t252801; });
(void)({ const Value t252802 = q2_106607; set(p_106610, NM(806), t252802, SITE(162043)); t252802; });
(void)({ const Value t252803 = c2_106604; set(p_106610, NM(267), t252803, SITE(162044)); t252803; });
Value z_106611 = ({ const Value t252804 = p_106610; ({ const Value t252805[] = {TX(20)}; invoke(t252804, NM(43), SITE(162045), t252805, uint32_t(1)); }); });
(void)({ const Value t252806 = z_106611; ({ const Value t252807[] = {q2_106607, q2_106607}; invoke(t252806, NM(188), SITE(162046), t252807, uint32_t(2)); }); });
(void)({ const Value t252808 = self; ({ const Value t252809[] = {z_106611, Value(((0.5 - num(get(g_106606, NM(394), SITE(162047)))) * num(k_106603))), Value((H7_106609 - 4.0)), k_106603, c2_106604, o_106605}; invoke(t252808, NM(1990), SITE(162048), t252809, uint32_t(6)); }); });
}
}
(void)({ const Value t252810 = x_106600; ({ const Value t252811[] = {p_106610, Value((Jround(((num(ox_106601) - ((0.5 - num(get(g_106606, NM(394), SITE(162049)))) * num(k_106603))) * num(q2_106607))) / num(q2_106607))), Value((Jround((((num(y_106602) - H7_106609) + 4.0) * num(q2_106607))) / num(q2_106607))), Value((num(get(p_106610, NM(29), SITE(162050))) / num(q2_106607))), Value((num(get(p_106610, NM(42), SITE(162051))) / num(q2_106607)))}; invoke(t252810, NM(47), SITE(162052), t252811, uint32_t(5)); }); });
return undefined;
}
// function 154382
Value w18111(const Call& c) { Globals& G = *now_; (void)c;     Value v_107378 = c[0]; 
return ({ const Value t254691[] = {add(v_107378, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_5088, undefined, t254691, uint32_t(3)); });
}
// pour 154696
Value w18146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107472 = c[0]; 
Value A3_107473 = get(self, NM(1502), SITE(163921)); Value K2_107474 = get(A3_107473, NM(1195), SITE(163922)); Value L5_107475 = ({ Value t254901; t254901 = ({ const Value t254902 = K2_107474; if (t254902.none()) goto L254900; get(t254902, NM(207), SITE(163923)); }); L254900: t254901; });
double k_107476 = 0.0;
if (truthy(({ const bool t254906 = less(({ Value t254904; t254904 = ({ const Value t254905 = L5_107475; if (t254905.none()) goto L254903; get(t254905, NM(65), SITE(163924)); }); L254903: t254904; }), Value(0.25), 1); !t254906 ? Value(t254906) : get(A3_107473, NM(1822), SITE(163925)); }))) {
{
Value f3_107477 = get(A3_107473, NM(1822), SITE(163926)); Value n3_107478 = ({ const Value t254907[] = {Value(((num(get(L5_107475, NM(65), SITE(163927))) - 0.25) / 0.4))}; call(G.clamp21_5103, undefined, t254907, uint32_t(1)); });
for (Walk t254908(({ const Value t254909 = get(A3_107473, NM(726), SITE(163928)); truthy(t254909) ? t254909 : Value(array()); })); t254908.next();) { Value l_107479 = t254908.now();
{
double d_107480 = ({ double t254912 = ({ Value t254910 = element(l_107479, 0.0); (num(t254910) * num(element(f3_107477, 0.0))); }); (t254912 + ({ Value t254911 = element(l_107479, 2.0); (num(t254911) * num(element(f3_107477, 2.0))); })); }); double e_107481 = ({ Value t254913 = element(l_107479, 0.0); Jhypot(num(t254913), num(element(l_107479, 2.0))); }); double h4_107482 = Jmax(1.0, num(element(l_107479, 1.0)));
if (((d_107480 < (-6.0)) || (e_107481 > 60.0))) {
continue;
}
Value in__107483 = ({ const Value t254914[] = {Value((((d_107480 / h4_107482) - 1.5) / 1.2))}; call(G.clamp21_5103, undefined, t254914, uint32_t(1)); }); double side8_107484 = (num(({ const Value t254915[] = {Value((1.0 - (std::fabs(d_107480) / 7.0)))}; call(G.clamp21_5103, undefined, t254915, uint32_t(1)); })) * 0.35);
(void)(k_107476 = ({ double t254916 = k_107476; (t254916 + (((num(element(l_107479, 3.0)) * Jmax(num(in__107483), side8_107484)) * 120.0) / (((e_107481 * e_107481) + (h4_107482 * h4_107482)) + 60.0))); }));
}
}
if (!truthy(get(K2_107474, NM(503), SITE(163929)))) {
{
for (Walk t254917(get(get(A3_107473, NM(1186), SITE(163930)), NM(117), SITE(163931))); t254917.next();) { Value q2_107485 = t254917.now();
if (((((equal(get(q2_107485, NM(126), SITE(163932)), Value(0.0)) && less(({ Value t254919; t254919 = ({ const Value t254920 = get(q2_107485, NM(171), SITE(163933)); if (t254920.none()) goto L254918; get(t254920, NM(370), SITE(163934)); }); L254918: t254919; }), Value(0.0), 0)) && less(get(q2_107485, NM(563), SITE(163935)), Value(0.1), 1)) && less(get(q2_107485, NM(550), SITE(163936)), Value(1.0), 1)) && less(get(q2_107485, NM(550), SITE(163937)), Value(70.0), 0))) {
(void)(k_107476 = ({ double t254924 = k_107476; (t254924 + ({ double t254923 = ({ double t254921 = (0.5 * num(get(q2_107485, NM(563), SITE(163938)))); (t254921 * (1.0 - (num(get(q2_107485, NM(550), SITE(163939))) / 70.0))); }); (t254923 * num(({ const Value t254922[] = {Value((num(get(q2_107485, NM(550), SITE(163940))) / 6.0))}; call(G.clamp21_5103, undefined, t254922, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107476 = (num(n3_107478) * Jmin(1.0, k_107476)));
}
}
return ({ const Value t254930 = ({ Value t254929 = ({ const Value t254925 = get(self, NM(2306), SITE(163941)); truthy(t254925) ? t254925 : Value(0.0); }); add(t254929, Value(({ double t254928 = ({ double t254927 = k_107476; (t254927 - num(({ const Value t254926 = get(self, NM(2306), SITE(163942)); truthy(t254926) ? t254926 : Value(0.0); }))); }); (t254928 * Jmin(1.0, (num(dt_107472) * 14.0))); }))); }); set(self, NM(2306), t254930, SITE(163943)); t254930; });
}
// greeted 155683
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value v_107926 = c[0]; 
return (truthy(v_107926) ? ({ const Value t256572[] = {G.HI_5137, Value(2.0)}; call(G.write_5139, undefined, t256572, uint32_t(2)); }) : Value(less(({ const Value t256573[] = {G.HI_5137, Value(0.0)}; call(G.read5_5138, undefined, t256573, uint32_t(2)); }), Value(2.0), 3)));
}
// function 156019
Value w18288(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108046 = num(c.fn->held_()[0]); const Value inp_108044 = c.fn->held_()[1]; const Value t_108014 = c.fn->held_()[2]; const Value k_108045 = c.fn->held_()[3];   
if ((g_108046 >= 0.0)) {
(void)({ Value t257007 = get(t_108014, NM(2052), SITE(166080)); ({ const double t257006 = num(get(inp_108044, NM(114), SITE(166079))); put(t257007, Value(g_108046), Value(t257006)); t257006; }); });
} else {
(void)({ const double t257008 = num(get(inp_108044, NM(114), SITE(166081))); put(t_108014, k_108045, Value(t257008)); t257008; });
}
(void)({ const Value t257009 = self; invoke(t257009, NM(35), SITE(166082), nullptr, uint32_t(0)); });
return undefined;
}
// frame 156170
Value w18307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t257227; t257227 = ({ const Value t257228 = get(self, NM(747), SITE(166336)); if (t257228.none()) goto L257226; ({ const Value t257229[] = {null}; invoke(t257228, NM(451), SITE(166337), t257229, uint32_t(1)); }); }); L257226: t257227; });
return undefined;
}
// stretch2 156205
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108114 = c[0]; 
return Value((1.0 + ({ double t257245 = (0.35 * num(({ const Value t257239[] = {({ const Value t257240 = get(h4_108114, NM(2017), SITE(166338)); truthy(t257240) ? t257240 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t257239, uint32_t(3)); }))); double t257246 = (1.5 * num(({ const Value t257241[] = {({ const Value t257242 = get(h4_108114, NM(1385), SITE(166339)); truthy(t257242) ? t257242 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t257241, uint32_t(3)); }))); Jmax(Jmax(t257245, t257246), (1.3 * num(({ const Value t257243[] = {({ const Value t257244 = get(h4_108114, NM(3172), SITE(166340)); truthy(t257244) ? t257244 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t257243, uint32_t(3)); })))); })));
}
// function 159205
Value w18567(const Call& c) { (void)c;   const Value out10_109129 = c.fn->held_()[0];  Value v3_109141 = c[0]; 
return Value(!truthy(({ const Value t260624 = out10_109129; ({ const Value t260625[] = {Value(function(w18568, "", 1, {v3_109141}, 2))}; invoke(t260624, NM(73), SITE(169724), t260625, uint32_t(1)); }); })));
}
// function 159455
Value w18601(const Call& c) { (void)c;   const Value g_109239 = c.fn->held_()[0]; const Value s2_109238 = c.fn->held_()[1];   
{ try {
(void)({ const Value t260970 = g_109239; invoke(t260970, NM(3883), SITE(170078), nullptr, uint32_t(0)); });
(void)({ const Value t260971 = s2_109238; invoke(t260971, NM(3883), SITE(170079), nullptr, uint32_t(0)); });
}
 catch (Thrown& t260969) { (void)t260969; 
} }
return undefined;
}
// function 159505
Value w18604(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109257 = c[0]; 
(void)({ const Value t261085 = b_109257; set(self, NM(819), t261085, SITE(170190)); t261085; });
(void)({ const bool t261086 = false; set(self, NM(3519), Value(t261086), SITE(170191)); t261086; });
return undefined;
}
// function 159572
Value w18631(const Call& c) { Globals& G = *now_; (void)c;     Value e_109299 = c[0]; 
return Value(({ double t261272 = ({ double t261271 = ({ double t261269 = ({ Value t261266 = ({ const Value t261264[] = {e_109299, TX(14435), TX(14438)}; call(G.at16_5326, undefined, t261264, uint32_t(3)); }); (num(t261266) * num(({ Value t261265 = get(e_109299, NM(607), SITE(170286)); add(t261265, Value((0.7 * num(get(e_109299, NM(426), SITE(170287)))))); }))); }); (t261269 * num(({ const Value t261267 = e_109299; ({ const Value t261268[] = {Value(105.0), Value(190.0)}; invoke(t261267, NM(678), SITE(170288), t261268, uint32_t(2)); }); }))); }); (t261271 * num(({ const Value t261270[] = {get(e_109299, NM(490), SITE(170289)), Value(8.0), Value(13.0)}; call(G.up3_5324, undefined, t261270, uint32_t(3)); }))); }); (t261272 * (truthy(get(e_109299, NM(1441), SITE(170290))) ? 1.5 : 0.9)); }));
}
// function 159603
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value e_109329 = c[0]; 
return Value((({ double t261517 = ({ Value t261514 = ({ const Value t261511[] = {e_109329, TX(2106)}; call(G.at16_5326, undefined, t261511, uint32_t(2)); }); (num(t261514) * num(({ const Value t261512 = e_109329; ({ const Value t261513[] = {Value((-1.0)), Value(4.0)}; invoke(t261512, NM(651), SITE(170406), t261513, uint32_t(2)); }); }))); }); (t261517 * num(({ const Value t261515 = e_109329; ({ const Value t261516[] = {Value(100.0), Value(200.0)}; invoke(t261515, NM(678), SITE(170407), t261516, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159616
Value w18672(const Call& c) { (void)c;     Value e_109340 = c[0]; 
return Value((({ Value t261594 = ({ const Value t261590 = e_109340; ({ const Value t261591[] = {TX(2238), TX(14446)}; invoke(t261590, NM(81), SITE(170445), t261591, uint32_t(2)); }); }); (num(t261594) * num(({ const Value t261592 = e_109340; ({ const Value t261593[] = {Value(0.0), Value(5.0)}; invoke(t261592, NM(651), SITE(170446), t261593, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159694
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value e_109412 = c[0]; 
return Value(({ double t262079 = (({ double t262078 = ({ double t262077 = ({ Value t262075 = get(e_109412, NM(1063), SITE(170666)); (num(t262075) * (truthy(({ const Value t262074 = ({ const Value t262071 = e_109412; ({ const Value t262072[] = {TX(2054)}; invoke(t262071, NM(81), SITE(170667), t262072, uint32_t(1)); }); }); truthy(t262074) ? t262074 : ({ const Value t262073[] = {e_109412, TX(2104), TX(2105), TX(2537)}; call(G.at16_5326, undefined, t262073, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t262077 * num(({ const Value t262076[] = {get(e_109412, NM(490), SITE(170668)), Value((-9.0)), Value((-2.0))}; call(G.up3_5324, undefined, t262076, uint32_t(3)); }))); }); (t262078 * (0.4 + (0.8 * num(get(e_109412, NM(576), SITE(170669)))))); }) * 0.7); (t262079 * double(less(get(e_109412, NM(140), SITE(170670)), Value(2100.0), 0))); }));
}
// function 159708
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value e_109425 = c[0]; 
return Value((({ Value t262214 = ({ Value t262210 = ({ const Value t262206 = e_109425; ({ const Value t262207[] = {TX(492)}; invoke(t262206, NM(81), SITE(170723), t262207, uint32_t(1)); }); }); add(t262210, Value((0.4 * num(({ const Value t262208 = e_109425; ({ const Value t262209[] = {Value(500.0)}; invoke(t262208, NM(450), SITE(170724), t262209, uint32_t(1)); }); }))))); }); (num(t262214) * num(({ Value t262213 = ({ const Value t262211[] = {e_109425, Value(6.5), Value(9.2)}; call(G.hours_5327, undefined, t262211, uint32_t(3)); }); add(t262213, ({ const Value t262212[] = {e_109425, Value(18.0), Value(20.6)}; call(G.hours_5327, undefined, t262212, uint32_t(3)); })); }))); }) * 0.5));
}
// function 159799
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value e_109504 = c[0]; 
return ({ const Value t262561 = ({ const Value t262560[] = {Value(18.0), Value(22.5)}; call(G.run6_5343, undefined, t262560, uint32_t(2)); }); ({ const Value t262562[] = {e_109504}; call(t262561, undefined, t262562, uint32_t(1)); }); });
}
// function 159884
Value w18872(const Call& c) { (void)c;     Value e_109548 = c[0]; 
return Value(({ double t262865 = ({ double t262864 = ({ double t262861 = ({ Value t262860 = ({ const Value t262856 = e_109548; ({ const Value t262857[] = {TX(14440), TX(636)}; invoke(t262856, NM(81), SITE(171045), t262857, uint32_t(2)); }); }); (num(t262860) * num(({ const Value t262858 = e_109548; ({ const Value t262859[] = {Value(0.0), Value(5.0)}; invoke(t262858, NM(651), SITE(171046), t262859, uint32_t(2)); }); }))); }); (t262861 * (equal(get(e_109548, NM(650), SITE(171047)), TX(11894)) ? 1.5 : 0.5)); }); (t262864 * num(add(Value(0.5), ({ const Value t262862 = e_109548; ({ const Value t262863[] = {Value(50.0), Value(210.0)}; invoke(t262862, NM(678), SITE(171048), t262863, uint32_t(2)); }); })))); }); (t262865 * (truthy(get(e_109548, NM(1885), SITE(171049))) ? 0.5 : 1.0)); }));
}
// signs 160414
Value w19040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109874 = c[0]; 
if ((equal(get(get(self, NM(549), SITE(172212)), NM(104), SITE(172213)), TX(47)) && !looseEqual(get(o_109874, NM(502), SITE(172214)), null))) {
{
for (Walk t264413(({ const Value t264414 = get(self, NM(721), SITE(172215)); truthy(t264414) ? t264414 : Value(array()); })); t264413.next();) { Value i_109887 = t264413.now();
if (equal(get(i_109887, NM(478), SITE(172216)), TX(2350))) {
{
double s2_109888 = (Jmod(num(({ Value t264415 = get(o_109874, NM(502), SITE(172217)); add(t264415, Value(Jmod(num(get(i_109887, NM(492), SITE(172218))), 240.0))); })), 240.0) - 96.0); double d_109889 = ({ double t264417 = ({ Value t264416 = get(i_109887, NM(103), SITE(172219)); (num(t264416) - num(get(self, NM(1911), SITE(172220)))); }); Jhypot({t264417, num(get(i_109887, NM(493), SITE(172221))), 300.0}); }); Value key7_109890 = add(TX(2350), Value(double(i32(num(get(i_109887, NM(103), SITE(172222)))) | i32(0.0))));
if ((((s2_109888 > (d_109889 / 343.0)) && (s2_109888 < ((d_109889 / 343.0) + 3.0))) && ({ Value t264419 = get(self, NM(174), SITE(172223)); less(t264419, ({ const Value t264418 = element(get(self, NM(2190), SITE(172224)), key7_109890); !t264418.none() ? t264418 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t264421 = get(self, NM(2190), SITE(172226)); ({ const Value t264420 = add(get(self, NM(174), SITE(172225)), Value(200.0)); put(t264421, key7_109890, t264420); t264420; }); });
Value L6_109891 = ({ const Value t264422 = self; ({ const Value t264423[] = {TX(14493)}; invoke(t264422, NM(4089), SITE(172227), t264423, uint32_t(1)); }); });
if (truthy(({ const Value t264424 = lengthOf(L6_109891, SITE(172228)); !truthy(t264424) ? t264424 : Value((d_109889 < 5000.0)); }))) {
{
(void)({ const Value t264425 = get(self, NM(171), SITE(172229)); ({ const Value t264426[] = {made(SHAPE(2594), {element(L6_109891, 0.0), TX(1679), get(i_109887, NM(103), SITE(172230)), get(i_109887, NM(493), SITE(172231)), Value(400.0), Value(Jmin(47.0, num(({ const Value t264427 = self; ({ const Value t264428[] = {Value(140.0), get(i_109887, NM(103), SITE(172232)), get(i_109887, NM(493), SITE(172233)), Value(300.0)}; invoke(t264427, NM(4088), SITE(172234), t264428, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264425, NM(1103), SITE(172235), t264426, uint32_t(1)); }); });
(void)({ Value t264430; t264430 = ({ const Value t264431 = self; const Value t264432 = get(t264431, NM(2089), SITE(172236)); if (t264432.none()) goto L264429; ({ const Value t264433[] = {made(SHAPE(2595), {get(self, NM(174), SITE(172237)), TX(14493)})}; call(t264432, t264431, t264433, uint32_t(1)); }); }); L264429: t264430; });
}
}
}
}
}
}
}
}
}
Value e_109875 = get(self, NM(549), SITE(172238)); Value h4_109876 = get(o_109874, NM(488), SITE(172239));
if ((looseEqual(h4_109876, null) || !equal(get(e_109875, NM(104), SITE(172240)), TX(560)))) {
return undefined;
}
double q2_109877 = std::floor(((num(h4_109876) * 4.0) + 0.000001)); Value was_109878 = get(self, NM(653), SITE(172241));
(void)({ const double t264434 = q2_109877; set(self, NM(653), Value(t264434), SITE(172242)); t264434; });
if (truthy(({ const bool t264435 = (equal(was_109878, null) || !equal(Value(q2_109877), add(was_109878, Value(1.0)))); t264435 ? Value(t264435) : get(e_109875, NM(720), SITE(172243)); }))) {
return undefined;
}
double H7_109879 = Jmod((Jmod(num(h4_109876), 24.0) + 24.0), 24.0); double n3_109880 = Jround((H7_109879 * 4.0)); bool pupils_109881 = (((less(get(e_109875, NM(2121), SITE(172244)), Value(0.0), 1) && less(get(e_109875, NM(2121), SITE(172245)), Value(6.0), 0)) && !truthy(({ const Value t264436 = e_109875; ({ const Value t264437[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t264436, NM(678), SITE(172246), t264437, uint32_t(3)); }); }))) && !truthy(({ const Value t264438 = e_109875; ({ const Value t264439[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t264438, NM(678), SITE(172247), t264439, uint32_t(3)); }); }))); Value k_109882 = ((n3_109880 == 68.0) ? TX(14494) : (truthy(({ const bool t264442 = pupils_109881; !t264442 ? Value(t264442) : ({ const Value t264440 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t264441[] = {Value(n3_109880)}; invoke(t264440, NM(443), SITE(172248), t264441, uint32_t(1)); }); }); })) ? TX(14495) : null));
if ((!truthy(k_109882) || !truthy(lengthOf(({ const Value t264443 = self; ({ const Value t264444[] = {k_109882}; invoke(t264443, NM(4089), SITE(172249), t264444, uint32_t(1)); }); }), SITE(172250))))) {
return undefined;
}
Value at19_109883 = (equal(k_109882, TX(14494)) ? ({ const Value t264449 = ({ const Value t264445 = self; ({ const Value t264446[] = {Value(2600.0)}; invoke(t264445, NM(715), SITE(172251), t264446, uint32_t(1)); }); }); truthy(t264449) ? t264449 : (truthy(({ const Value t264447 = e_109875; ({ const Value t264448[] = {TX(492)}; invoke(t264447, NM(81), SITE(172254), t264448, uint32_t(1)); }); })) ? made(SHAPE(2596), {get(self, NM(1911), SITE(172252)), Value(700.0), Value(Jround((num(get(self, NM(1911), SITE(172253))) / 4000.0)))}) : null); }) : ({ const Value t264456 = ({ const Value t264450 = get(self, NM(721), SITE(172255)); ({ const Value t264451[] = {Value(function(w19041, "", 1, {self}, 2))}; invoke(t264450, NM(208), SITE(172256), t264451, uint32_t(1)); }); }); truthy(t264456) ? t264456 : (truthy(({ const Value t264455 = ({ const Value t264452 = e_109875; ({ const Value t264453[] = {TX(492), TX(628)}; invoke(t264452, NM(81), SITE(172258), t264453, uint32_t(2)); }); }); !truthy(t264455) ? t264455 : Value(less(({ const Value t264454[] = {Value(Jround((num(get(self, NM(1911), SITE(172259))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t264454, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2596), {add(get(self, NM(1911), SITE(172257)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_109883)) {
return undefined;
}
double L5_109884 = (equal(k_109882, TX(14494)) ? 112.0 : 106.0); Value one11_109885 = Value(function(w19042, "one11", 3, {k_109882, Value(L5_109884), self}, 2)); double z_109886 = Jmax(420.0, num(({ const Value t264457[] = {get(at19_109883, NM(493), SITE(172260))}; call(G.i__5356, undefined, t264457, uint32_t(1)); })));
(void)({ const Value t264458[] = {Value((num(get(at19_109883, NM(103), SITE(172261))) - 260.0)), Value(z_109886), Value(0.5)}; call(one11_109885, undefined, t264458, uint32_t(3)); });
if (equal(k_109882, TX(14494))) {
(void)({ const Value t264459[] = {add(get(at19_109883, NM(103), SITE(172262)), Value(520.0)), Value((z_109886 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t264460[] = {({ const Value t264461 = get(at19_109883, NM(492), SITE(172263)); truthy(t264461) ? t264461 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t264460, uint32_t(2)); })))))}; call(one11_109885, undefined, t264459, uint32_t(3)); });
}
(void)({ Value t264463; t264463 = ({ const Value t264464 = self; const Value t264465 = get(t264464, NM(2089), SITE(172264)); if (t264465.none()) goto L264462; ({ const Value t264466[] = {made(SHAPE(2597), {get(self, NM(174), SITE(172265)), k_109882, h4_109876})}; call(t264465, t264464, t264466, uint32_t(1)); }); }); L264462: t264463; });
return undefined;
}
// life 160852
Value w19086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110064 = c[0]; Value t265160 = c[1]; if (t265160.undef()) t265160 = Value(0.0); Value look7_110065 = t265160; 
Value l_110066 = ({ const Value t265161 = get(L5_110064, NM(143), SITE(172918)); ({ const Value t265162[] = {Value(0.0)}; invoke(t265161, NM(526), SITE(172919), t265162, uint32_t(1)); }); });
if (!truthy(get(self, NM(2098), SITE(172920)))) {
return undefined;
}
for (Walk t265163(l_110066); t265163.next();) { Value q2_110068 = t265163.now();
{
Value all6_110069 = ({ const Value t265164 = self; ({ const Value t265165[] = {get(q2_110068, NM(152), SITE(172921))}; invoke(t265164, NM(1115), SITE(172922), t265165, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_110069, SITE(172923)))) {
continue;
}
Value k_110070 = element(all6_110069, double(i32(({ Value t265167 = ({ const Value t265166 = self; invoke(t265166, NM(1383), SITE(172924), nullptr, uint32_t(0)); }); (num(t265167) * num(lengthOf(all6_110069, SITE(172925)))); })) | i32(0.0)));
if ((less(lengthOf(all6_110069, SITE(172926)), Value(1.0), 1) && ({ Value t265171 = k_110070; equal(t265171, ({ Value t265169; t265169 = ({ const Value t265170 = get(self, NM(4111), SITE(172927)); if (t265170.none()) goto L265168; element(t265170, get(q2_110068, NM(152), SITE(172928))); }); L265168: t265169; })); }))) {
(void)(k_110070 = element(all6_110069, ({ Value t265174 = add(({ const Value t265172 = all6_110069; ({ const Value t265173[] = {k_110070}; invoke(t265172, NM(229), SITE(172929), t265173, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t265174), num(lengthOf(all6_110069, SITE(172930)))); })));
}
(void)({ Value t265178 = ({ const Value t265176 = self; Value t265175 = get(t265176, NM(4111), SITE(172931)); if (!truthy(t265175)) { t265175 = Value(object()); set(t265176, NM(4111), t265175, SITE(172932)); } t265175; }); Value t265179 = get(q2_110068, NM(152), SITE(172933)); ({ const Value t265177 = k_110070; put(t265178, t265179, t265177); t265177; }); });
const Value t265182 = listOf(({ const Value t265180 = self; ({ const Value t265181[] = {q2_110068, L5_110064, look7_110065}; invoke(t265180, NM(2222), SITE(172934), t265181, uint32_t(3)); }); })); Value v_110071 = element(t265182, 0.0); Value d_110072 = element(t265182, 1.0);
(void)({ const Value t265183 = self; ({ const Value t265184[] = {k_110070, ({ const Value t265185 = get(q2_110068, NM(1069), SITE(172935)); truthy(t265185) ? t265185 : Value(0.0); }), add(get(q2_110068, NM(1114), SITE(172936)), d_110072), made(SHAPE(2623), {v_110071, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_110068, NM(493), SITE(172937))) - 16.0))))), Value((less(get(q2_110068, NM(1114), SITE(172938)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14530), ({ const Value t265186 = get(self, NM(1126), SITE(172939)); !truthy(t265186) ? t265186 : Value(!truthy(get(q2_110068, NM(1623), SITE(172940)))); })})}; invoke(t265183, NM(4023), SITE(172941), t265184, uint32_t(4)); }); });
}
}
double near15_110067 = 0.0;
for (Walk t265187(({ const Value t265190 = self; Value t265189 = get(t265190, NM(4112), SITE(172942)); if (!truthy(t265189)) { t265189 = construct(global(NM(679), SITE(172944)), nullptr, uint32_t(0)); set(t265190, NM(4112), t265189, SITE(172943)); } t265189; })); t265187.next();) { const Value t265188 = listOf(t265187.now()); Value q2_110073 = element(t265188, 0.0); Value b_110074 = element(t265188, 1.0);
if (!truthy(({ const Value t265191 = get(L5_110064, NM(3144), SITE(172945)); ({ const Value t265192[] = {q2_110073}; invoke(t265191, NM(84), SITE(172946), t265192, uint32_t(1)); }); }))) {
{
(void)({ const Value t265193 = get(self, NM(4112), SITE(172947)); ({ const Value t265194[] = {q2_110073}; invoke(t265193, NM(115), SITE(172948), t265194, uint32_t(1)); }); });
(void)({ const bool t265195 = true; set(b_110074, NM(2360), Value(t265195), SITE(172949)); t265195; });
(void)({ const Value t265196 = self; ({ const Value t265197[] = {b_110074, Value(0.8)}; invoke(t265196, NM(4113), SITE(172950), t265197, uint32_t(2)); }); });
}
}
}
for (Walk t265198(get(L5_110064, NM(3144), SITE(172951))); t265198.next();) { Value q2_110075 = t265198.now();
{
Value b_110076 = ({ const Value t265199 = get(self, NM(4112), SITE(172952)); ({ const Value t265200[] = {q2_110075}; invoke(t265199, NM(75), SITE(172953), t265200, uint32_t(1)); }); });
if (!truthy(b_110076)) {
{
(void)({ const Value t265201 = get(self, NM(4112), SITE(172954)); ({ const Value t265202[] = {q2_110075, (b_110076 = Value(object()))}; invoke(t265201, NM(76), SITE(172955), t265202, uint32_t(2)); }); });
(void)({ const Value t265203 = self; ({ const Value t265204[] = {q2_110075, b_110076}; invoke(t265203, NM(4114), SITE(172956), t265204, uint32_t(2)); }); });
}
}
const Value t265207 = listOf(({ const Value t265205 = self; ({ const Value t265206[] = {get(q2_110075, NM(60), SITE(172957)), L5_110064, look7_110065}; invoke(t265205, NM(2222), SITE(172958), t265206, uint32_t(3)); }); })); Value v_110077 = element(t265207, 0.0); Value d_110078 = element(t265207, 1.0);
if (truthy(get(b_110076, NM(870), SITE(172959)))) {
{
Value a2_110079 = get(get(self, NM(2205), SITE(172960)), NM(4026), SITE(172961));
(void)({ const Value t265208 = get(get(b_110076, NM(870), SITE(172962)), NM(870), SITE(172963)); ({ const Value t265209[] = {({ const Value t265210[] = {add(get(q2_110075, NM(1114), SITE(172964)), d_110078)}; call(G.db2_5359, undefined, t265210, uint32_t(1)); }), a2_110079, Value(0.25)}; invoke(t265208, NM(4028), SITE(172965), t265209, uint32_t(3)); }); });
(void)({ Value t265212; t265212 = ({ const Value t265214 = ({ const Value t265213 = get(b_110076, NM(971), SITE(172966)); if (t265213.none()) goto L265211; get(t265213, NM(971), SITE(172967)); }); ({ const Value t265215[] = {v_110077, a2_110079, Value(0.2)}; invoke(t265214, NM(4028), SITE(172968), t265215, uint32_t(3)); }); }); L265211: t265212; });
(void)(near15_110067 = 1.0);
}
}
}
}
(void)({ const double t265216 = near15_110067; set(self, NM(4115), Value(t265216), SITE(172969)); t265216; });
return undefined;
}
// function 160888
Value w19088(const Call& c) { (void)c;   const Value name_110080 = c.fn->held_()[0];  Value k_110082 = c[0]; 
return ({ const bool t265234 = equal(k_110082, name_110080); t265234 ? Value(t265234) : ({ const Value t265233 = ({ const Value t265227 = k_110082; ({ const Value t265228[] = {name_110080}; invoke(t265227, NM(201), SITE(172980), t265228, uint32_t(1)); }); }); !truthy(t265233) ? t265233 : ({ const Value t265229 = regex(TX(14525), ""); ({ const Value t265230[] = {({ const Value t265231 = k_110082; ({ const Value t265232[] = {lengthOf(name_110080, SITE(172981))}; invoke(t265231, NM(74), SITE(172982), t265232, uint32_t(1)); }); })}; invoke(t265229, NM(72), SITE(172983), t265230, uint32_t(1)); }); }); }); });
}
// function 161488
Value w19149(const Call& c) { (void)c;   const Value old3_110326 = c.fn->held_()[0]; const Value o2_110327 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266133 = old3_110326; invoke(t266133, NM(3883), SITE(173895), nullptr, uint32_t(0)); });
(void)({ const Value t266134 = o2_110327; invoke(t266134, NM(3883), SITE(173896), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266132) { (void)t266132; 
} }
return undefined;
}
// lim6 161774
Value w19175(const Call& c) { (void)c;     Value v_110470 = c[0]; Value a2_110471 = c[1]; Value b_110472 = c[2]; 
return Value(Jmax(num(a2_110471), Jmin(num(b_110472), num(v_110470))));
}
// mood 163730
Value w19397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111363 = get(get(self, NM(3845), SITE(176616)), NM(488), SITE(176617));
return made(SHAPE(2676), {Value((less(h4_111363, Value(5.5), 1) && less(h4_111363, Value(17.5), 0))), Value(less(({ const Value t269366 = ({ Value t269364; t269364 = ({ const Value t269365 = get(self, NM(501), SITE(176618)); if (t269365.none()) goto L269363; get(t269365, NM(490), SITE(176619)); }); L269363: t269364; }); !t269366.none() ? t269366 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(640), SITE(176620)), NM(176), SITE(176621)), Value(2.0), 3))});
}
// back 163829
Value w19422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111410 = c[0]; Value b_111411 = c[1]; const Value t269506 = c[2]; needObject(t269506); Value ground8_111412 = get(t269506, NM(640), SITE(176744)); Box* yh_111413 = box(get(t269506, NM(856), SITE(176745))); Value k_111414 = get(t269506, NM(152), SITE(176746)); Value eye5_111415 = get(t269506, NM(287), SITE(176747)); Value t269507 = get(t269506, NM(81), SITE(176748)); if (t269507.undef()) t269507 = Value(0.36); Value at19_111416 = t269507; Value t269508 = get(t269506, NM(481), SITE(176749)); if (t269508.undef()) t269508 = k_111414; Value base11_111417 = t269508; 
Value h4_111418 = get(self, NM(501), SITE(176750)); Value w_111419 = get(self, NM(446), SITE(176751));
if (!truthy(h4_111418)) {
return Value(false);
}
Value S44_111420 = ({ const Value t269509[] = {w_111419}; call(G.siteOf_4402, undefined, t269509, uint32_t(1)); }); bool strip6_111421 = !equal(get(self, NM(1266), SITE(176752)), Value(false)); Value foot8_111422 = ({ Value t269510 = yh_111413->v; add(t269510, Value((0.25 * num(k_111414)))); });
if (strip6_111421) {
(void)(yh_111413->v = Value(({ Value t269512 = ({ Value t269511 = get(b_111411, NM(8), SITE(176753)); add(t269511, Value(((num(foot8_111422) - num(get(b_111411, NM(8), SITE(176754)))) * 0.55))); }); Jmax(num(t269512), (num(foot8_111422) - ((equal(S44_111420, get(G.SITES_4393, NM(715), SITE(176755))) ? 0.9 : 1.2) * num(k_111414)))); })));
}
Value t_111423 = get(get(self, NM(3845), SITE(176756)), NM(488), SITE(176757)); Value sky3_111424 = ({ const Value t269513 = w_111419; ({ const Value t269514[] = {t_111423}; invoke(t269513, NM(602), SITE(176758), t269514, uint32_t(1)); }); }); double f3_111425 = (num(base11_111417) * G.D9_5419); double dz_111426 = Jmax((-8.0), ({ double t269515 = (f3_111425 / num(k_111414)); (t269515 - G.D9_5419); })); Value right2_111427 = ({ Value t269516 = get(b_111411, NM(7), SITE(176759)); add(t269516, get(b_111411, NM(4), SITE(176760))); }); Value own9_111428 = add(eye5_111415, Value(((num(get(b_111411, NM(4), SITE(176761))) * num(at19_111416)) / num(k_111414)))); double up6_111429 = ((num(ground8_111412) - num(yh_111413->v)) / num(k_111414)); double wide4_111430 = ((num(get(b_111411, NM(4), SITE(176762))) / 2.0) / f3_111425); double lift6_111431 = (({ Value t269517 = yh_111413->v; (num(t269517) - num(get(b_111411, NM(8), SITE(176763)))); }) / f3_111425); double az_111432 = ({ Value t269520 = get(get(sky3_111424, NM(575), SITE(176764)), NM(608), SITE(176765)); (num(t269520) - (num(({ const Value t269518 = w_111419; ({ const Value t269519[] = {get(self, NM(103), SITE(176766))}; invoke(t269518, NM(694), SITE(176767), t269519, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111433 = ({ const Value t269521 = get(self, NM(133), SITE(176768)); ({ const Value t269522[] = {made(SHAPE(2681), {Value(({ Value t269523 = get(get(sky3_111424, NM(575), SITE(176769)), NM(605), SITE(176770)); (num(t269523) / G.RAD10_5414); })), Value((az_111432 - ({ double t269524 = G.TAU67_5415; (t269524 * Jround((az_111432 / G.TAU67_5415))); }))), Value((-std::sin(num(get(get(sky3_111424, NM(575), SITE(176771)), NM(608), SITE(176772)))))), Value((less(get(get(sky3_111424, NM(606), SITE(176777)), NM(605), SITE(176778)), Value(0.0), 1) ? ({ Value t269526 = get(get(sky3_111424, NM(606), SITE(176773)), NM(66), SITE(176774)); (num(t269526) * num(({ const Value t269525[] = {get(get(sky3_111424, NM(606), SITE(176775)), NM(605), SITE(176776)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t269525, uint32_t(3)); }))); }) : 0.0)), t_111423, get(w_111419, NM(492), SITE(176779)), get(h4_111418, NM(533), SITE(176780)), get(h4_111418, NM(641), SITE(176781)), get(h4_111418, NM(489), SITE(176782)), get(h4_111418, NM(534), SITE(176783)), get(h4_111418, NM(754), SITE(176784)), get(h4_111418, NM(531), SITE(176785)), get(h4_111418, NM(532), SITE(176786)), get(h4_111418, NM(359), SITE(176787)), ({ const Value t269527[] = {h4_111418}; call(G.heavyOf_2395, undefined, t269527, uint32_t(1)); }), get(h4_111418, NM(1102), SITE(176788)), ({ const Value t269528 = get(h4_111418, NM(1063), SITE(176789)); truthy(t269528) ? t269528 : Value(0.0); }), Value(wide4_111430), Value(lift6_111431), get(get(w_111419, NM(104), SITE(176790)), NM(189), SITE(176791))})}; invoke(t269521, NM(75), SITE(176792), t269522, uint32_t(1)); }); });
(void)({ const Value t269531 = ({ const Value t269530 = self; Value t269529 = get(t269530, NM(1135), SITE(176793)); if (!truthy(t269529)) { t269529 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269530, NM(1135), t269529, SITE(176794)); } t269529; }); ({ const Value t269532[] = {get(self, NM(502), SITE(176795))}; invoke(t269531, NM(428), SITE(176796), t269532, uint32_t(1)); }); });
Value V5_111434 = get(self, NM(603), SITE(176797));
(void)({ const Value t269533 = V5_111434; ({ const Value t269534[] = {h4_111418, L5_111433, get(self, NM(502), SITE(176798)), own9_111428}; invoke(t269533, NM(1285), SITE(176799), t269534, uint32_t(4)); }); });
Value PX_111435 = Value(function(w19423, "PX", 2, {b_111411, at19_111416, own9_111428, Value(f3_111425), Value(dz_111426)}, 2)); Value PY_111436 = Value(function(w19424, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111413), 0), Value(up6_111429), Value(f3_111425), Value(dz_111426)}, 2)); Value cover3_111437 = ({ const Value t269535[] = {({ const Value t269536 = get(h4_111418, NM(1063), SITE(176800)); truthy(t269536) ? t269536 : Value(0.0); })}; call(G.clamp4_264, undefined, t269535, uint32_t(1)); }); Value snow2_111438 = ({ const Value t269537[] = {get(L5_111433, NM(104), SITE(176801)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t269538 = (0.22 + (0.16 * num(get(L5_111433, NM(606), SITE(176802))))); (t269538 + (0.62 * num(get(L5_111433, NM(576), SITE(176803))))); }))}; call(G.mixc3_2555, undefined, t269537, uint32_t(3)); }); Value day17_111440 = get(L5_111433, NM(576), SITE(176804)); double lit8_111441 = ({ Value t269543 = ({ const Value t269539[] = {get(L5_111433, NM(630), SITE(176805)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2590, undefined, t269539, uint32_t(5)); }); Jmax(num(t269543), (truthy(({ const bool t269542 = strip6_111421; !t269542 ? Value(t269542) : get(S44_111420, NM(607), SITE(176808)); })) ? ({ Value t269541 = ({ const Value t269540[] = {Value((9.0 - num(get(L5_111433, NM(630), SITE(176806))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t269540, uint32_t(3)); }); (num(t269541) * (1.0 - (0.5 * num(get(L5_111433, NM(576), SITE(176807)))))); }) : 0.0)); }); double need3_111442 = ({ double t269546 = (num(({ const Value t269544[] = {get(h4_111418, NM(489), SITE(176809)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t269544, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111441, t269546), (num(({ const Value t269545[] = {get(h4_111418, NM(1246), SITE(176810)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t269545, uint32_t(3)); })) * 0.6)); });
Value R6_111443 = ({ const Value t269550 = ({ Value t269548; t269548 = ({ const Value t269549 = get(get(w_111419, NM(104), SITE(176811)), NM(675), SITE(176812)); if (t269549.none()) goto L269547; element(t269549, get(h4_111418, NM(650), SITE(176813))); }); L269547: t269548; }); truthy(t269550) ? t269550 : Value(object()); }); Value g0_111444 = (equal(Value(kindOf(get(R6_111443, NM(640), SITE(176817)))), TX(543)) ? ({ const Value t269551 = R6_111443; ({ const Value t269552[] = {Value(Jmod(num(({ Value t269553 = get(w_111419, NM(629), SITE(176814)); add(t269553, Value((num(t_111423) / 24.0))); })), 365.0))}; invoke(t269551, NM(640), SITE(176815), t269552, uint32_t(1)); }); }) : get(R6_111443, NM(640), SITE(176816))); Value soil_111445 = f19425(({ const Value t269554 = L5_111433; ({ const Value t269555[] = {(truthy(({ const Value t269556 = global(NM(122), SITE(176818)); ({ const Value t269557[] = {g0_111444}; invoke(t269556, NM(785), SITE(176819), t269557, uint32_t(1)); }); })) ? g0_111444 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t269554, NM(193), SITE(176820), t269555, uint32_t(1)); }); }), cover3_111437, snow2_111438); Value pale2_111446 = ({ const Value t269558[] = {get(L5_111433, NM(49), SITE(176821)), G.WHITE34_5416, Value((0.12 * num(day17_111440)))}; call(G.mixc3_2555, undefined, t269558, uint32_t(3)); }); Value line10_111447 = ({ const Value t269559[] = {({ const Value t269560[] = {soil_111445, ({ const Value t269561 = L5_111433; ({ const Value t269562[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t269561, NM(193), SITE(176822), t269562, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t269560, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t269559, uint32_t(3)); }); Value K2_111448 = ({ const Value t269569 = made(SHAPE(2682), {c2_111410, b_111411, right2_111427, ({ Value t269563 = get(b_111411, NM(8), SITE(176823)); add(t269563, get(b_111411, NM(140), SITE(176824))); }), get(self, NM(212), SITE(176825)), get(w_111419, NM(104), SITE(176826)), made(SHAPE(2683), {({ const Value t269564 = get(self, NM(296), SITE(176827)); truthy(t269564) ? t269564 : Value(0.0); }), t_111423, own9_111428}), own9_111428, Value(std::fabs(num(({ const Value t269565 = get(self, NM(296), SITE(176828)); truthy(t269565) ? t269565 : Value(0.0); })))), ({ const Value t269566 = get(self, NM(296), SITE(176829)); truthy(t269566) ? t269566 : Value(0.0); }), Value(f3_111425), k_111414, Value(dz_111426), PX_111435, PY_111436, Value(up6_111429), yh_111413->v, Value((num(own9_111428) - ((num(get(b_111411, NM(4), SITE(176830))) * num(at19_111416)) / num(k_111414)))), add(own9_111428, Value((({ Value t269567 = get(b_111411, NM(4), SITE(176831)); (num(t269567) * (1.0 - num(at19_111416))); }) / num(k_111414)))), L5_111433, line10_111447, pale2_111446, cover3_111437, h4_111418, get(self, NM(502), SITE(176832)), G.css2_2554, G.mixc3_2555, G.WHITE34_5416, G.LAMP9_5417, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t269568 = get(self, NM(296), SITE(176833)); truthy(t269568) ? t269568 : Value(0.0); }))) * 0.03)), own9_111428, get(get(w_111419, NM(104), SITE(176834)), NM(675), SITE(176835)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111418, NM(531), SITE(176836))))) * 55.0)))), Value(need3_111442), Value(need3_111442)}); set(self, NM(1195), t269569, SITE(176837)); t269569; });
(void)({ const Value t269570 = global(NM(50), SITE(176838)); ({ const Value t269571[] = {K2_111448, made(SHAPE(2684), {at19_111416, foot8_111422, S44_111420, snow2_111438, k_111414})}; invoke(t269570, NM(55), SITE(176839), t269571, uint32_t(2)); }); });
if (truthy(({ const bool t269572 = strip6_111421; !t269572 ? Value(t269572) : get(S44_111420, NM(565), SITE(176840)); }))) {
{
(void)({ const Value t269574 = ({ const Value t269573[] = {get(L5_111433, NM(13), SITE(176841))}; call(G.css2_2554, undefined, t269573, uint32_t(1)); }); set(c2_111410, NM(27), t269574, SITE(176842)); t269574; });
(void)({ const Value t269575 = c2_111410; ({ const Value t269576[] = {get(b_111411, NM(7), SITE(176843)), get(b_111411, NM(8), SITE(176844)), get(b_111411, NM(4), SITE(176845)), get(b_111411, NM(140), SITE(176846))}; invoke(t269575, NM(46), SITE(176847), t269576, uint32_t(4)); }); });
(void)({ const Value t269577 = self; ({ const Value t269578[] = {K2_111448, ({ const Value t269579 = L5_111433; ({ const Value t269580[] = {get(S44_111420, NM(1556), SITE(176848))}; invoke(t269579, NM(193), SITE(176849), t269580, uint32_t(1)); }); }), Value(need3_111442), snow2_111438, soil_111445}; invoke(t269577, NM(1504), SITE(176850), t269578, uint32_t(5)); }); });
return K2_111448;
}
}
if (strip6_111421) {
{
Value e_111456 = ({ const Value t269584 = ({ Value t269582; t269582 = ({ const Value t269583 = get(get(w_111419, NM(104), SITE(176851)), NM(1456), SITE(176852)); if (t269583.none()) goto L269581; get(t269583, NM(287), SITE(176853)); }); L269581: t269582; }); truthy(t269584) ? t269584 : Value(1.9); });
(void)({ Value t269586 = get(self, NM(212), SITE(176855)); ({ const Value t269585 = get(self, NM(502), SITE(176854)); set(t269586, NM(502), t269585, SITE(176856)); t269585; }); });
Value B14_111457 = ({ Obj* t269587 = object(2); copyInto(t269587, b_111411); t269587->put(NM(140), Value(((num(foot8_111422) - num(get(b_111411, NM(8), SITE(176857)))) + 3.0))); Value{t269587}; });
(void)({ Value t269592 = get(self, NM(212), SITE(176858)); f2261(c2_111410, B14_111457, t269592, made(SHAPE(2685), {add(get(self, NM(103), SITE(176859)), own9_111428), ({ const Value t269588 = get(self, NM(296), SITE(176860)); truthy(t269588) ? t269588 : Value(0.0); }), t_111423, get(self, NM(502), SITE(176861)), at19_111416, base11_111417, Value((-dz_111426)), Value(({ double t269591 = ({ Value t269590 = ({ Value t269589 = yh_111413->v; add(t269589, Value((num(base11_111417) * num(e_111456)))); }); (num(t269590) - num(get(b_111411, NM(8), SITE(176862)))); }); (t269591 / num(get(B14_111457, NM(140), SITE(176863)))); })), TX(1968), Value(0.0), Value((truthy(get(S44_111420, NM(1512), SITE(176864))) ? 200.0 : 0.0))})); });
(void)({ const Value t269593 = V5_111434; ({ const Value t269594[] = {K2_111448}; invoke(t269593, NM(602), SITE(176865), t269594, uint32_t(1)); }); });
Value as_111458 = ({ const Value t269595 = L5_111433; ({ const Value t269596[] = {({ const Value t269597 = get(S44_111420, NM(1556), SITE(176866)); truthy(t269597) ? t269597 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269595, NM(193), SITE(176867), t269596, uint32_t(1)); }); });
(void)({ const Value t269598 = self; ({ const Value t269599[] = {K2_111448, as_111458, Value(need3_111442), snow2_111438, soil_111445}; invoke(t269598, NM(1504), SITE(176868), t269599, uint32_t(5)); }); });
return K2_111448;
}
}
(void)({ const Value t269601 = ({ const Value t269600[] = {get(L5_111433, NM(579), SITE(176869))}; call(G.css2_2554, undefined, t269600, uint32_t(1)); }); set(c2_111410, NM(27), t269601, SITE(176870)); t269601; });
(void)({ const Value t269602 = c2_111410; ({ const Value t269603[] = {get(b_111411, NM(7), SITE(176871)), Value((num(yh_111413->v) - 1.0)), get(b_111411, NM(4), SITE(176872)), Value((({ Value t269605 = ({ Value t269604 = get(b_111411, NM(8), SITE(176873)); add(t269604, get(b_111411, NM(140), SITE(176874))); }); (num(t269605) - num(yh_111413->v)); }) + 1.0))}; invoke(t269602, NM(46), SITE(176875), t269603, uint32_t(4)); }); });
(void)({ Value t269607 = get(b_111411, NM(7), SITE(176876)); Value t269608 = get(b_111411, NM(8), SITE(176877)); Value t269609 = get(b_111411, NM(4), SITE(176878)); f2246(c2_111410, L5_111433, t269607, t269608, t269609, (({ Value t269606 = yh_111413->v; (num(t269606) - num(get(b_111411, NM(8), SITE(176879)))); }) + 1.0), undefined); });
(void)({ const Value t269610 = self; ({ const Value t269611[] = {K2_111448}; invoke(t269610, NM(3163), SITE(176880), t269611, uint32_t(1)); }); });
(void)({ const Value t269612 = V5_111434; ({ const Value t269613[] = {K2_111448}; invoke(t269612, NM(602), SITE(176881), t269613, uint32_t(1)); }); });
Value tall2_111449 = ({ const Value t269615 = ({ Value t269614 = made(SHAPE(2686), {Value(3.4), Value(1.6)}); element(t269614, get(get(w_111419, NM(104), SITE(176882)), NM(80), SITE(176883))); }); truthy(t269615) ? t269615 : Value(1.0); }); double H7_111450 = ({ Value t269616 = yh_111413->v; (num(t269616) - num(get(b_111411, NM(8), SITE(176884)))); });
for (Walk t269617(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t269617.next();) { const Value t269618 = listOf(t269617.now()); Value e_111459 = element(t269618, 0.0); Value a2_111460 = element(t269618, 1.0); Value sp_111461 = element(t269618, 2.0); Value far8_111462 = element(t269618, 3.0);
{
double veil4_111463 = (1.0 - std::exp(({ double t269619 = ((-3.912) * (truthy(e_111459) ? 1500.0 : 9000.0)); (t269619 / num(get(h4_111418, NM(531), SITE(176885)))); }))); Value col_111464 = ({ const Value t269620[] = {soil_111445, get(L5_111433, NM(579), SITE(176886)), Value(Jmax(num(far8_111462), veil4_111463))}; call(G.mixc3_2555, undefined, t269620, uint32_t(3)); }); double seen4_111465 = (1.0 - num(({ const Value t269621[] = {Value(veil4_111463), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269621, uint32_t(3)); })));
if ((seen4_111465 < 0.02)) {
continue;
}
(void)({ const Value t269623 = ({ const Value t269622[] = {col_111464, Value(seen4_111465)}; call(G.css2_2554, undefined, t269622, uint32_t(2)); }); set(c2_111410, NM(27), t269623, SITE(176887)); t269623; });
(void)({ const Value t269624 = c2_111410; invoke(t269624, NM(119), SITE(176888), nullptr, uint32_t(0)); });
(void)({ const Value t269625 = c2_111410; ({ const Value t269626[] = {get(b_111411, NM(7), SITE(176889)), add(yh_111413->v, Value(1.0))}; invoke(t269625, NM(326), SITE(176890), t269626, uint32_t(2)); }); });
double sc_111466 = (60.0 * (truthy(e_111459) ? 0.8 : 1.0)); double off3_111467 = ((num(own9_111428) * num(sp_111461)) * sc_111466);
{ double x_111468 = ({ double t269628 = (num(get(b_111411, NM(7), SITE(176891))) - 8.0); (t269628 - Jmod((Jmod(num(add(get(b_111411, NM(7), SITE(176892)), Value(off3_111467))), 8.0) + 8.0), 8.0)); });
for (; ({ double t269629 = x_111468; less(Value(t269629), add(right2_111427, Value(8.0)), 2); }); (void)(x_111468 = (x_111468 + 8.0))) {
{
double u_111469 = ((x_111468 + off3_111467) / sc_111466);
(void)({ const Value t269630 = c2_111410; ({ const Value t269631[] = {Value(x_111468), Value(({ Value t269637 = yh_111413->v; (num(t269637) - Jmin((H7_111450 * 0.7), ({ double t269636 = ({ double t269632 = (H7_111450 * num(a2_111460)); (t269632 * num((truthy(e_111459) ? Value(1.0) : tall2_111449))); }); (t269636 * ({ double t269635 = (0.75 + (0.5 * num(({ const Value t269633[] = {get(w_111419, NM(492), SITE(176893)), add(Value(1501.0), e_111459), Value((u_111469 * 0.5))}; call(G.noise_269, undefined, t269633, uint32_t(3)); })))); (t269635 + (0.25 * num(({ const Value t269634[] = {get(w_111419, NM(492), SITE(176894)), add(Value(1503.0), e_111459), Value((u_111469 * 1.7))}; call(G.noise_269, undefined, t269634, uint32_t(3)); })))); })); }))); }))}; invoke(t269630, NM(276), SITE(176895), t269631, uint32_t(2)); }); });
}
} }
(void)({ const Value t269638 = c2_111410; ({ const Value t269639[] = {right2_111427, add(yh_111413->v, Value(1.0))}; invoke(t269638, NM(276), SITE(176896), t269639, uint32_t(2)); }); });
(void)({ const Value t269640 = c2_111410; invoke(t269640, NM(204), SITE(176897), nullptr, uint32_t(0)); });
}
}
{
Value q2_111470 = ({ const Value t269641 = c2_111410; ({ const Value t269642[] = {Value(0.0), yh_111413->v, Value(0.0), ground8_111412}; invoke(t269641, NM(301), SITE(176898), t269642, uint32_t(4)); }); });
(void)({ const Value t269643 = q2_111470; ({ const Value t269644[] = {Value(0.0), ({ const Value t269645[] = {({ const Value t269646[] = {soil_111445, get(L5_111433, NM(579), SITE(176899)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111418, NM(531), SITE(176900)))))))))}; call(G.mixc3_2555, undefined, t269646, uint32_t(3)); })}; call(G.css2_2554, undefined, t269645, uint32_t(1)); })}; invoke(t269643, NM(45), SITE(176901), t269644, uint32_t(2)); }); });
(void)({ const Value t269647 = q2_111470; ({ const Value t269648[] = {Value(1.0), ({ const Value t269649[] = {soil_111445}; call(G.css2_2554, undefined, t269649, uint32_t(1)); })}; invoke(t269647, NM(45), SITE(176902), t269648, uint32_t(2)); }); });
(void)({ const Value t269650 = q2_111470; set(c2_111410, NM(27), t269650, SITE(176903)); t269650; });
(void)({ const Value t269651 = c2_111410; ({ const Value t269652[] = {get(b_111411, NM(7), SITE(176904)), yh_111413->v, get(b_111411, NM(4), SITE(176905)), Value(({ Value t269654 = ({ Value t269653 = get(b_111411, NM(8), SITE(176906)); add(t269653, get(b_111411, NM(140), SITE(176907))); }); (num(t269654) - num(yh_111413->v)); }))}; invoke(t269651, NM(46), SITE(176908), t269652, uint32_t(4)); }); });
}
(void)({ const Value t269655 = self; ({ const Value t269656[] = {K2_111448, ({ const Value t269657 = L5_111433; ({ const Value t269658[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t269657, NM(193), SITE(176909), t269658, uint32_t(1)); }); }), Value(need3_111442), snow2_111438, soil_111445}; invoke(t269655, NM(1504), SITE(176910), t269656, uint32_t(5)); }); });
return K2_111448;
}
// function 164021
Value w19445(const Call& c) { Globals& G = *now_; (void)c;   const Value X_111533 = c.fn->held_()[0]; const Value y_111521 = c.fn->held_()[1]; const double m3_111532 = num(c.fn->held_()[2]); const Value c2_111524 = c.fn->held_()[3]; const Value box11_111525 = c.fn->held_()[4]; const Value s2_111529 = c.fn->held_()[5];  const Value t269979 = listOf(c[0]); Value u_111614 = element(t269979, 0.0); Value v_111615 = element(t269979, 1.0); Value i_111616 = c[1]; 
Value a2_111617 = f19434(({ Value t269981 = ({ Value t269980 = get(G.TOWER3_4398, NM(477), SITE(177150)); add(t269980, get(G.TOWER3_4398, NM(220), SITE(177151))); }); add(t269981, Value((num(u_111614) * num(get(G.TOWER3_4398, NM(61), SITE(177152)))))); }), box11_111525, s2_111529, m3_111532); double b_111618 = (num(y_111521) - (num(({ Value t269982 = get(G.TOWER3_4398, NM(8), SITE(177153)); add(t269982, Value((num(v_111615) * num(get(G.TOWER3_4398, NM(61), SITE(177154)))))); })) * m3_111532));
if (truthy(i_111616)) { (void)({ const Value t269983 = c2_111524; ({ const Value t269984[] = {a2_111617, Value(b_111618)}; invoke(t269983, NM(276), SITE(177155), t269984, uint32_t(2)); }); });
 } else { (void)({ const Value t269985 = c2_111524; ({ const Value t269986[] = {a2_111617, Value(b_111618)}; invoke(t269985, NM(326), SITE(177156), t269986, uint32_t(2)); }); });
 }
return undefined;
}
// function 164295
Value w19483(const Call& c) { (void)c;     Value p_111859 = c[0]; Value q2_111860 = c[1]; 
return Value(({ Value t270482 = get(p_111859, NM(493), SITE(177578)); (num(t270482) - num(get(q2_111860, NM(493), SITE(177579)))); }));
}
// function 164468
Value w19504(const Call& c) { (void)c;     Value v_111990 = c[0]; 
return Value((num(v_111990) * 255.0));
}
// to2 165223
double f19568(Value x_112225, Value goes2_112220) { Globals& G = *now_; 
return (truthy(goes2_112220) ? ({ Value t271259 = ({ const Value t271258[] = {x_112225}; call(G.slip_1485, undefined, t271258, uint32_t(1)); }); (num(t271259) * num(get(G.STOP_1480, NM(442), SITE(178358)))); }) : 0.0);
}
// rival 165832
Value w19609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112459 = c[0]; Value n3_112460 = c[1]; 
Value k_112461 = ({ const Value t272006[] = {get(f3_112459, NM(495), SITE(179069))}; call(G.bodyOf_127, undefined, t272006, uint32_t(1)); }); Value A3_112462 = ({ const Value t272007 = element(G.ART2_708, k_112461); truthy(t272007) ? t272007 : element(G.ART2_708, 21.0); });
Value coat3_112463 = ({ const Value t272010 = get(f3_112459, NM(1223), SITE(179070)); truthy(t272010) ? t272010 : ({ const Value t272008[] = {k_112461, ({ double t272009 = (num(n3_112460) * 3.0); add(Value(t272009), get(f3_112459, NM(495), SITE(179071))); })}; call(G.other_387, undefined, t272008, uint32_t(2)); }); });
return made(SHAPE(2706), {Value(true), k_112461, add(Value(G.IDS_5497), n3_112460), Value(1.0), Value(true), get(f3_112459, NM(91), SITE(179072)), coat3_112463, get(coat3_112463, NM(186), SITE(179073)), lengthOf(A3_112462, SITE(179074)), Value(0.0), Value(0.0), get(f3_112459, NM(103), SITE(179075)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t272014 = ({ Value t272012; t272012 = ({ const Value t272013 = element(G.CAN_1626, k_112461); if (t272013.none()) goto L272011; element(t272013, 0.0); }); L272011: t272012; }); truthy(t272014) ? t272014 : Value(150.0); }), Value((num(({ const Value t272018 = ({ Value t272016; t272016 = ({ const Value t272017 = element(G.CAN_1626, k_112461); if (t272017.none()) goto L272015; element(t272017, 1.0); }); L272015: t272016; }); truthy(t272018) ? t272018 : Value(220.0); })) / 3.6)), Value(true)});
}
// function 168013
Value w19818(const Call& c) { (void)c;   const double y_113159 = num(c.fn->held_()[0]); const bool tiny_113394 = truthy(c.fn->held_()[1]); const double e_113164 = num(c.fn->held_()[2]); const double a2_113393 = num(c.fn->held_()[3]); const Value L0_113192 = c.fn->held_()[4]; const Value x_113137 = c.fn->held_()[5]; const Value at19_113368 = c.fn->held_()[6]; const Value soft9_113162 = c.fn->held_()[7]; const Value range3_113198 = c.fn->held_()[8]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_113398 = c[0]; Value i2_113399 = c[1]; 
return ({ double t275603 = ((y_113159 - 46.0) + (num(i2_113399) * 16.0)); f19811(t275603, L5_113398, Value(((tiny_113394 && less(i2_113399, Value(3.0), 0)) ? (e_113164 - 96.0) : a2_113393)), L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182); });
}
// take 168321
Value w19841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113478 = c[0]; 
if (!truthy(k_113478)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(183284)), k_113478, 0)) {
(void)({ const Value t275802 = self; invoke(t275802, NM(147), SITE(183285), nullptr, uint32_t(0)); });
}
(void)({ const Value t275803 = self; const Value t275805 = get(t275803, NM(126), SITE(183286)); const double t275806 = (num(t275805) - num(k_113478)); set(t275803, NM(126), Value(t275806), SITE(183287)); t275806; });
double v_113479 = ({ double t275808 = ({ Value t275807 = get(self, NM(3242), SITE(183288)); double(i32(num(t275807)) >> (u32(num(get(self, NM(126), SITE(183289)))) & 31)); }); double(i32(t275808) & i32((double(int32_t(u32(1.0) << (u32(num(k_113478)) & 31))) - 1.0))); });
return Value(((v_113479 < double(int32_t(u32(1.0) << (u32((num(k_113478) - 1.0)) & 31)))) ? ((v_113479 - double(int32_t(u32(1.0) << (u32(num(k_113478)) & 31)))) + 1.0) : v_113479));
}
// square 168329
Value w19842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113480 = c[0]; Value o_113481 = c[1]; 
Value B14_113482 = get(self, NM(1147), SITE(183290)); Value Q6_113483 = get(c2_113480, NM(806), SITE(183291)); Value px3_113484 = get(c2_113480, NM(185), SITE(183292)); Value S44_113485 = get(c2_113480, NM(1203), SITE(183293));
(void)({ const Value t275809 = B14_113482; ({ const Value t275810[] = {Value(0.0)}; invoke(t275809, NM(204), SITE(183294), t275810, uint32_t(1)); }); });
(void)({ const Value t275811 = c2_113480; const Value t275813 = get(t275811, NM(1305), SITE(183295)); const Value t275814 = add(t275813, ({ const Value t275815 = self; ({ const Value t275816[] = {({ const Value t275817 = self; ({ const Value t275818[] = {get(c2_113480, NM(4256), SITE(183296))}; invoke(t275817, NM(1371), SITE(183297), t275818, uint32_t(1)); }); })}; invoke(t275815, NM(304), SITE(183298), t275816, uint32_t(1)); }); })); set(t275811, NM(1305), t275814, SITE(183299)); t275814; });
(void)({ const double t275820 = ({ Value t275819 = get(c2_113480, NM(1305), SITE(183300)); (num(t275819) * num(element(Q6_113483, 0.0))); }); put(B14_113482, Value(0.0), Value(t275820)); t275820; });
double last4_113486 = 0.0;
{ double k_113487 = 1.0;
for (; (k_113487 < 64.0); (k_113487 = (k_113487 + 1.0))) {
{
Value v_113488 = ({ const Value t275822 = self; ({ const Value t275823[] = {get(c2_113480, NM(3155), SITE(183301))}; invoke(t275822, NM(1371), SITE(183302), t275823, uint32_t(1)); }); }); double r4_113489 = double(i32(num(v_113488)) >> (u32(4.0) & 31)); double s2_113490 = double(i32(num(v_113488)) & i32(15.0));
if (!truthy(s2_113490)) {
{
if ((r4_113489 < 15.0)) {
break;
}
(void)(k_113487 = (k_113487 + 15.0));
continue;
}
}
(void)(k_113487 = (k_113487 + r4_113489));
Value z_113491 = ({ Value t275824 = G.ZIG_5563; element(t275824, double(i32(k_113487) & i32(63.0))); });
(void)({ const double t275828 = ({ Value t275827 = ({ const Value t275825 = self; ({ const Value t275826[] = {Value(s2_113490)}; invoke(t275825, NM(304), SITE(183303), t275826, uint32_t(1)); }); }); (num(t275827) * num(element(Q6_113483, z_113491))); }); put(B14_113482, z_113491, Value(t275828)); t275828; });
(void)(last4_113486 = k_113487);
}
} }
if (!truthy(last4_113486)) {
{
double v_113492 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113482, 0.0), Value(128.0))))));
{ double y_113493 = 0.0;
for (; (y_113493 < 8.0); (y_113493 = (y_113493 + 1.0))) {
{ double x_113494 = 0.0;
for (; (x_113494 < 8.0); (x_113494 = (x_113494 + 1.0))) {
(void)({ const double t275832 = v_113492; put(px3_113484, ({ Value t275831 = add(o_113481, Value((y_113493 * num(S44_113485)))); add(t275831, Value(x_113494)); }), Value(t275832)); t275832; });
} }
} }
return undefined;
}
}
{ double i_113495 = 0.0;
for (; (i_113495 < 8.0); (i_113495 = (i_113495 + 1.0))) {
(void)({ const Value t275834 = self; ({ const Value t275835[] = {B14_113482, Value(i_113495), Value(8.0)}; invoke(t275834, NM(96), SITE(183304), t275835, uint32_t(3)); }); });
} }
{ double y_113496 = 0.0;
for (; (y_113496 < 8.0); (y_113496 = (y_113496 + 1.0))) {
{
(void)({ const Value t275837 = self; ({ const Value t275838[] = {B14_113482, Value((y_113496 * 8.0)), Value(1.0)}; invoke(t275837, NM(96), SITE(183305), t275838, uint32_t(3)); }); });
{ double x_113497 = 0.0;
for (; (x_113497 < 8.0); (x_113497 = (x_113497 + 1.0))) {
(void)({ Value t275843 = ({ Value t275841 = add(o_113481, Value((y_113496 * num(S44_113485)))); add(t275841, Value(x_113497)); }); ({ const double t275842 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113482, ({ double t275840 = (y_113496 * 8.0); (t275840 + x_113497); })), Value(128.0)))))); put(px3_113484, t275843, Value(t275842)); t275842; }); });
} }
}
} }
return undefined;
}
// key 168587
Value w19881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113633 = c[0]; 
if (equal(k_113633, TX(14252))) {
(void)({ const Value t276121 = self; invoke(t276121, NM(1049), SITE(183547), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2125), SITE(183548)), Value(0.0)) && equal(get(self, NM(1221), SITE(183549)), TX(14823))) && (equal(k_113633, TX(14824)) || equal(k_113633, TX(14825))))) {
(void)({ const Value t276122 = self; ({ const Value t276123[] = {Value((equal(k_113633, TX(14824)) ? (-1.0) : 1.0))}; invoke(t276122, NM(2613), SITE(183550), t276123, uint32_t(1)); }); });
} else {
if ((equal(k_113633, TX(14826)) || equal(k_113633, TX(14827)))) {
(void)({ const Value t276124 = self; ({ const Value t276125[] = {Value(1.0)}; invoke(t276124, NM(639), SITE(183551), t276125, uint32_t(1)); }); });
} else {
if ((equal(k_113633, TX(14828)) || equal(k_113633, TX(14829)))) {
(void)({ const Value t276126 = self; ({ const Value t276127[] = {Value((-1.0))}; invoke(t276126, NM(639), SITE(183552), t276127, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// can 169314
Value w19953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3851), SITE(184338)))) {
return ({ const Value t277010 = ({ Value t277008; t277008 = ({ const Value t277009 = get(global(NM(421), SITE(184339)), NM(4289), SITE(184340)); if (t277009.none()) goto L277007; get(t277009, NM(4288), SITE(184341)); }); L277007: t277008; }); !t277010.none() ? t277010 : null; });
}
Value p_113931 = ({ const Value t277011 = get(self, NM(969), SITE(184342)); invoke(t277011, NM(208), SITE(184343), nullptr, uint32_t(0)); });
return (truthy(p_113931) ? Value(!!truthy(({ Value t277013; t277013 = ({ const Value t277014 = get(p_113931, NM(4284), SITE(184344)); if (t277014.none()) goto L277012; get(t277014, NM(4285), SITE(184345)); }); L277012: t277013; }))) : null);
}
// behind 169762
Value w19978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114076 = c[0]; Value H7_114077 = c[1]; 
{ double j_114078 = 0.0;
for (; ({ double t277520 = j_114078; less(Value(t277520), get(H7_114077, NM(126), SITE(184773)), 0); }); (j_114078 = (j_114078 + 1.0))) {
{
Value q2_114079 = ({ Value t277521 = get(H7_114077, NM(292), SITE(184774)); element(t277521, j_114078); }); double g_114080 = ({ double t277524 = ({ Value t277522 = get(o_114076, NM(103), SITE(184775)); (num(t277522) - num(get(q2_114079, NM(103), SITE(184776)))); }); (t277524 - (num(({ Value t277523 = get(q2_114079, NM(85), SITE(184777)); add(t277523, get(o_114076, NM(85), SITE(184778))); })) / 2.0)); });
if ((((!equal(q2_114079, o_114076) && (g_114080 > (-1.0))) && (g_114080 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114079, NM(296), SITE(184779)))))))) && ({ double t277527 = std::fabs(({ Value t277525 = get(q2_114079, NM(8), SITE(184780)); (num(t277525) - num(get(o_114076, NM(8), SITE(184781)))); })); (t277527 < ((num(({ Value t277526 = get(q2_114079, NM(4), SITE(184782)); add(t277526, get(o_114076, NM(4), SITE(184783))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// ask 171342
Value w20113(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15165), TX(15167), TX(15168)}), listed({TX(1089), TX(15169), TX(15170)})})});
}
// log 171347
Value w20116(const Call& c) { (void)c;     Value x_114438 = c[0]; Value k_114439 = c[1]; 
return glue({TX(15182), (equal(k_114439, TX(15165)) ? TX(15183) : TX(15184)), (truthy(get(get(x_114438, NM(116), SITE(186068)), NM(845), SITE(186069))) ? TX(15185) : TX(2))});
}
// lines 171405
Value w20133(const Call& c) { Globals& G = *now_; (void)c;     Value x_114453 = c[0]; 
return listed({listed({TX(2), TX(15247)}), listed({TX(3234), TX(15248), TX(606)}), listed({TX(248), TX(15249)}), listed({TX(3234), TX(15250), TX(606)}), listed({TX(3234), (truthy(({ const Value t278545[] = {x_114453}; call(G.signed_5667, undefined, t278545, uint32_t(1)); })) ? TX(15251) : TX(15252)), TX(15253)}), listed({TX(3234), TX(15254), TX(15255)}), listed({TX(3234), TX(15256), TX(619)})});
}
// with 171809
Value w20248(const Call& c) { (void)c;      
return made(SHAPE(2802), {TX(15693)});
}
// function 173268
Value w20488(const Call& c) { (void)c;     Value q2_114938 = c[0]; 
return Value(!equal(get(q2_114938, NM(152), SITE(186714)), TX(766)));
}
// ok 173453
Value w20558(const Call& c) { (void)c;      
return Value(true);
}
// title 173457
Value w20575(const Call& c) { (void)c;      
return TX(15991);
}
// function 173652
Value w20625(const Call& c) { (void)c;   const Value id_115093 = c.fn->held_()[0];  Value x_115096 = c[0]; 
return Value(({ Value t279546 = get(x_115096, NM(80), SITE(187007)); equal(t279546, Value(num(id_115093))); }));
}
// loanSizes 174403
Value w20719(const Call& c) { (void)c;     Value s2_115362 = c[0]; 
return ({ const Value t280628 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t280629[] = {Value(function(w20720, "", 1, {s2_115362}, 2))}; invoke(t280628, NM(70), SITE(187817), t280629, uint32_t(1)); }); });
}
// winterCar 175320
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115439 = c[0]; 
return Value((((less(get(({ Value t280780 = G.CARS6_5720; element(t280780, get(c2_115439, NM(495), SITE(187951))); }), NM(2246), SITE(187952)), Value(100000.0), 0) && !truthy(get(c2_115439, NM(2146), SITE(187953)))) && !truthy(get(c2_115439, NM(288), SITE(187954)))) && !equal(({ Value t280782; t280782 = ({ const Value t280783 = get(c2_115439, NM(2133), SITE(187955)); if (t280783.none()) goto L280781; get(t280783, NM(478), SITE(187956)); }); L280781: t280782; }), TX(3019))));
}
// function 175402
Value w20759(const Call& c) { (void)c;     Value t_115449 = c[0]; const Value t280809 = listOf(c[1]); Value a2_115450 = element(t280809, 0.0); Value b_115451 = element(t280809, 1.0); 
return ({ const Value t280810 = t_115449; ({ const Value t280811[] = {a2_115450, b_115451}; invoke(t280810, NM(1654), SITE(187969), t280811, uint32_t(2)); }); });
}
// function 175560
Value w20799(const Call& c) { (void)c;     Value c2_115528 = c[0]; 
return ({ const Value t281057 = get(c2_115528, NM(2133), SITE(188270)); !truthy(t281057) ? t281057 : Value(less(get(get(c2_115528, NM(2133), SITE(188271)), NM(12), SITE(188272)), Value(0.0), 1)); });
}
// function 175560
Value w20803(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115506 = c.fn->held_()[0];  Value c2_115532 = c[0]; 
return ({ const bool t281068 = less(get(c2_115532, NM(1620), SITE(188286)), Value(800.0), 0); !t281068 ? Value(t281068) : ({ const Value t281067[] = {s2_115506, c2_115532}; call(G.ready6_5821, undefined, t281067, uint32_t(2)); }); });
}
// function 175684
Value w20879(const Call& c) { Globals& G = *now_; (void)c;     Value x_115689 = c[0]; 
return get(element(G.GEAR_5825, x_115689), NM(91), SITE(189161));
}
// function 175741
Value w20920(const Call& c) { (void)c;   const Value s2_115757 = c.fn->held_()[0];  Value v_115763 = c[0]; 
return Value((less(v_115763, add(get(get(s2_115757, NM(2175), SITE(189475)), NM(12), SITE(189476)), Value(1.0)), 2) && less(v_115763, Value(0.0), 1)));
}
// function 176982
Value w21087(const Call& c) { (void)c;   const Value n3_116140 = c.fn->held_()[0]; const Value B14_116159 = c.fn->held_()[1]; const Value big4_116160 = c.fn->held_()[2]; const Value paper2_116141 = c.fn->held_()[3]; const Value p_116147 = c.fn->held_()[4];  Value b_116164 = c[0]; Value i_116165 = c[1]; 
if (({ double t283386 = (num(n3_116140) * num(lengthOf(B14_116159, SITE(190836)))); less(Value(t283386), add(i_116165, Value(0.3)), 0); })) {
return undefined;
}
const Value t283389 = listOf(({ const Value t283387 = b_116164; ({ const Value t283388[] = {Value(function(w21088, "", 1, {}, 2))}; invoke(t283387, NM(16), SITE(190837), t283388, uint32_t(1)); }); })); Value a2_116166 = element(t283389, 0.0); Value c2_116167 = element(t283389, 1.0); Value d_116168 = element(t283389, 2.0); Value e_116169 = element(t283389, 3.0);
(void)f21085(a2_116166, c2_116167, d_116168, e_116169, ((equal(i_116165, big4_116160) && ((num(d_116168) - num(a2_116166)) > 0.5)) ? listed({Value(({ double t283390 = (num(add(a2_116166, d_116168)) / 2.0); (t283390 - ((num(d_116168) - num(a2_116166)) * 0.1)); })), Value(((num(add(c2_116167, e_116169)) / 2.0) - 0.1))}) : null), i_116165, paper2_116141, p_116147);
return undefined;
}
// state 177451
Value w21174(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6104;
}
// function 178039
Value w21220(const Call& c) { (void)c;     Value p2_116453 = c[0]; 
(void)({ const Value t284048 = p2_116453; ({ const Value t284049[] = {TX(16870), TX(4301), TX(16871), Value(0.014)}; invoke(t284048, NM(550), SITE(191341), t284049, uint32_t(4)); }); });
(void)({ const Value t284050 = p2_116453; ({ const Value t284051[] = {TX(16872), Value(0.0), TX(4301), Value(0.05)}; invoke(t284050, NM(550), SITE(191342), t284051, uint32_t(4)); }); });
(void)({ const Value t284052 = p2_116453; ({ const Value t284053[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16873), Value(1.0)}; invoke(t284052, NM(61), SITE(191343), t284053, uint32_t(6)); }); });
(void)({ const Value t284054 = p2_116453; ({ const Value t284055[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2643)}; invoke(t284054, NM(61), SITE(191344), t284055, uint32_t(5)); }); });
(void)({ const Value t284056 = p2_116453; ({ const Value t284057[] = {TX(16874), Value((-0.19)), Value(0.012), Value(0.024), TX(16875)}; invoke(t284056, NM(174), SITE(191345), t284057, uint32_t(5)); }); });
(void)({ const Value t284058 = p2_116453; ({ const Value t284059[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16876), Value(1.0), Value(0.01)}; invoke(t284058, NM(61), SITE(191346), t284059, uint32_t(7)); }); });
(void)({ const Value t284060 = p2_116453; ({ const Value t284061[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4297)}; invoke(t284060, NM(61), SITE(191347), t284061, uint32_t(5)); }); });
(void)({ const Value t284062 = p2_116453; ({ const Value t284063[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4310)}; invoke(t284062, NM(61), SITE(191348), t284063, uint32_t(5)); }); });
(void)({ const Value t284064 = p2_116453; ({ const Value t284065[] = {Value(0.13), Value(0.035), Value(0.012), TX(1864)}; invoke(t284064, NM(171), SITE(191349), t284065, uint32_t(4)); }); });
(void)({ const Value t284066 = p2_116453; ({ const Value t284067[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2643), TX(4377), Value(0.008)}; invoke(t284066, NM(61), SITE(191350), t284067, uint32_t(7)); }); });
(void)({ const Value t284068 = p2_116453; ({ const Value t284069[] = {TX(13571), Value(0.055), Value(0.158), Value(0.016), TX(4134)}; invoke(t284068, NM(174), SITE(191351), t284069, uint32_t(5)); }); });
return undefined;
}
// rings2 178497
Value w21294(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116673 = c[0]; Value t_116674 = c[1]; 
if (truthy(({ const Value t284536 = m3_116673; !truthy(t284536) ? t284536 : Value(less(t_116674, Value(3.4), 0)); }))) {
(void)({ const Value t284539 = ({ Obj* t284537 = object(2); copyInto(t284537, get(m3_116673, NM(876), SITE(191727))); t284537->put(NM(329), listed({Value(0.24), add(Value(0.08), ({ const Value t284538[] = {t_116674, G.RING_6114, Value(0.1)}; call(G.blow2_6034, undefined, t284538, uint32_t(3)); }))})); Value{t284537}; }); set(m3_116673, NM(876), t284539, SITE(191728)); t284539; });
}
return m3_116673;
}
// function 178637
Value w21345(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179129
Value w21412(const Call& c) { (void)c;     Value p_116842 = c[0]; 
return ({ const Value t285045 = p_116842; ({ const Value t285046[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16969), Value(0.0)}; invoke(t285045, NM(549), SITE(192126), t285046, uint32_t(6)); }); });
}
// S37 180182
Value w21568(const Call& c) { Globals& G = *now_; (void)c;     Value t_117219 = c[0]; Value a2_117220 = c[1]; Value b_117221 = c[2]; 
return ({ const Value t286188[] = {Value(({ double t286189 = (num(t_117219) - num(a2_117220)); (t286189 / (num(b_117221) - num(a2_117220))); }))}; call(G.ease21_6192, undefined, t286188, uint32_t(1)); });
}
// standing4 180818
Value w21674(const Call& c) { Globals& G = *now_; (void)c;     Value k_117509 = c[0]; Value G22_117510 = c[1]; Value dead2_117511 = c[2]; 
Value d_117512 = made(SHAPE(229), {k_117509}); Value at19_117513 = (truthy(dead2_117511) ? ({ const Value t286970[] = {d_117512, G22_117510}; call(G.wrecked_6230, undefined, t286970, uint32_t(2)); }) : ({ const Value t286971[] = {d_117512}; call(G.low7_6217, undefined, t286971, uint32_t(1)); })); const Value t286972 = at19_117513; needObject(t286972); Value hood_117514 = get(t286972, NM(164), SITE(193396)); Value car3_117515 = restOf(t286972, {NM(164)});
return made(SHAPE(2968), {car3_117515, listed({({ const Value t286973[] = {d_117512, G22_117510, ({ const Value t286974 = get(at19_117513, NM(380), SITE(193397)); truthy(t286974) ? t286974 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2969), {dead2_117511, Value((truthy(dead2_117511) ? 0.25 : 0.0))})}; call(G.ghost_6220, undefined, t286973, uint32_t(6)); })})});
}
// on8 181303
Value w21696(const Call& c) { (void)c;     Value t_117579 = c[0]; Value a2_117580 = c[1]; Value b_117581 = c[2]; 
return Value((less(t_117579, a2_117580, 3) && less(t_117579, b_117581, 0)));
}
// nutAt 181502
Value w21707(const Call& c) { Globals& G = *now_; (void)c;     Value n3_117620 = c[0]; Value t287158 = c[1]; if (t287158.undef()) t287158 = Value(0.054); Value r4_117621 = t287158; 
return listed({Value((std::cos((((num(n3_117620) * num(G.TAU78_6252)) / 5.0) + 0.3)) * num(r4_117621))), Value((std::sin((((num(n3_117620) * num(G.TAU78_6252)) / 5.0) + 0.3)) * num(r4_117621)))});
}
// function 182178
Value w21733(const Call& c) { (void)c;     Value l_117684 = c[0]; 
return element(l_117684, 0.0);
}
// at 182285
Value w21761(const Call& c) { (void)c;   const Value w_117748 = c.fn->held_()[0];  Value t_117749 = c[0]; 
return made(SHAPE(2937), {({ const Value t287360 = w_117748; ({ const Value t287361[] = {t_117749}; invoke(t287360, NM(81), SITE(193654), t287361, uint32_t(1)); }); })});
}
// function 182292
Value w21765(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117755 = c.fn->held_()[0]; const bool sit2_117759 = truthy(c.fn->held_()[1]); const Value u_117757 = c.fn->held_()[2];  Value p2_117761 = c[0]; 
(void)({ const Value t287382 = p2_117761; ({ const Value t287383[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287382, NM(239), SITE(193672), t287383, uint32_t(3)); }); });
(void)({ const Value t287384[] = {p2_117761, made(SHAPE(2982), {t_117755, (sit2_117759 ? TX(1320) : TX(501)), Value(((less(u_117757, Value(0.0), 1) && less(u_117757, Value(1.0), 0)) ? (num(t_117755) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_117755), 3.0) < 1.5))})}; call(G.dog_2455, undefined, t287384, uint32_t(2)); });
return undefined;
}
// function 182457
Value w21814(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117904 = c[0]; 
const Value t287757 = c2_117904; needObject(t287757); Value P15_117905 = get(t287757, NM(876), SITE(193976)); Value k_117906 = ({ const Value t287758[] = {TX(1399), Value((num(get(P15_117905, NM(12), SITE(193977))) - 0.5))}; construct(G.Way2_6036, t287758, uint32_t(2)); }); Value h4_117907 = ({ const Value t287759[] = {TX(3160), get(P15_117905, NM(715), SITE(193978))}; construct(G.Way2_6036, t287759, uint32_t(2)); }); Value x_117908 = add(get(P15_117905, NM(254), SITE(193979)), Value(0.45));
(void)({ const Value t287768 = ({ const Value t287766 = ({ const Value t287764 = ({ const Value t287762 = ({ const Value t287760 = k_117906; ({ const Value t287761[] = {add(x_117908, Value(0.25)), Value(1.1)}; invoke(t287760, NM(1127), SITE(193980), t287761, uint32_t(2)); }); }); ({ const Value t287763[] = {Value((-1.0))}; invoke(t287762, NM(169), SITE(193981), t287763, uint32_t(1)); }); }); ({ const Value t287765[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.34), Value(0.18)})})})}; invoke(t287764, NM(1131), SITE(193982), t287765, uint32_t(3)); }); }); ({ const Value t287767[] = {get(P15_117905, NM(4391), SITE(193983)), Value(1.1), made(SHAPE(184), {TX(1074), TX(4218)})}; invoke(t287766, NM(1127), SITE(193984), t287767, uint32_t(3)); }); }); ({ const Value t287769[] = {Value(1.0)}; invoke(t287768, NM(169), SITE(193985), t287769, uint32_t(1)); }); });
Value t0_117909 = get(k_117906, NM(174), SITE(193986));
(void)({ const Value t287776 = ({ const Value t287774 = ({ const Value t287772 = ({ const Value t287770 = k_117906; ({ const Value t287771[] = {TX(4243), Value(3.2), made(SHAPE(2957), {TX(1074), TX(4218), made(SHAPE(2995), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t287770, NM(1131), SITE(193987), t287771, uint32_t(3)); }); }); ({ const Value t287773[] = {add(x_117908, Value(0.25)), Value(1.2), made(SHAPE(184), {TX(1074), TX(4218)})}; invoke(t287772, NM(1127), SITE(193988), t287773, uint32_t(3)); }); }); ({ const Value t287775[] = {Value((num(get(P15_117905, NM(12), SITE(193989))) - 0.5)), Value(1.2)}; invoke(t287774, NM(1127), SITE(193990), t287775, uint32_t(2)); }); }); ({ const Value t287777[] = {Value(1.0)}; invoke(t287776, NM(101), SITE(193991), t287777, uint32_t(1)); }); });
(void)({ const Value t287784 = ({ const Value t287782 = ({ const Value t287780 = ({ const Value t287778 = h4_117907; ({ const Value t287779[] = {Value((num(t0_117909) - 0.4))}; invoke(t287778, NM(1142), SITE(193992), t287779, uint32_t(1)); }); }); ({ const Value t287781[] = {Value((-1.0))}; invoke(t287780, NM(169), SITE(193993), t287781, uint32_t(1)); }); }); ({ const Value t287783[] = {TX(1209), Value(3.8)}; invoke(t287782, NM(1131), SITE(193994), t287783, uint32_t(2)); }); }); invoke(t287784, NM(101), SITE(193995), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(k_117906, NM(174), SITE(193996)), listed({listed({Value((num(t0_117909) - 0.2)), TX(1399), TX(17263)}), listed({add(t0_117909, Value(2.0)), TX(3160), TX(17264)})}), Value(array()), Value(function(w21815, "at", 1, {h4_117907, k_117906}, 2))});
}
// save 183379
Value w21947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t288866; t288866 = ({ const Value t288867 = get(self, NM(2415), SITE(194993)); const Value t288868 = get(t288867, NM(35), SITE(194994)); if (t288868.none()) goto L288865; ({ const Value t288869[] = {get(self, NM(2841), SITE(194995))}; call(t288868, t288867, t288869, uint32_t(1)); }); }); L288865: t288866; });
return undefined;
}
// ends 183426
Value w21955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_118275 = c[0]; 
Value r4_118276 = get(self, NM(617), SITE(195080)); Value w_118277 = ({ const Value t288952[] = {get(self, NM(673), SITE(195081))}; call(G.HOST_6326, undefined, t288952, uint32_t(1)); });
if (truthy(get(r4_118276, NM(1139), SITE(195082)))) {
(void)({ Value t288954; t288954 = ({ const Value t288955 = get(r4_118276, NM(171), SITE(195083)); const Value t288956 = get(t288955, NM(2000), SITE(195084)); if (t288956.none()) goto L288953; ({ const Value t288957[] = {Value(false)}; call(t288956, t288955, t288957, uint32_t(1)); }); }); L288953: t288954; });
}
if (truthy(({ const Value t288958 = get(r4_118276, NM(12), SITE(195085)); !truthy(t288958) ? t288958 : get(self, NM(2573), SITE(195086)); }))) {
{
(void)({ const Value t288959 = null; set(self, NM(617), t288959, SITE(195087)); t288959; });
(void)({ const Value t288964 = made(SHAPE(3013), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3158), ({ const Value t288963 = ({ Value t288962 = ({ const Value t288961 = get(self, NM(2841), SITE(195090)); Value t288960 = get(t288961, NM(2238), SITE(195088)); if (!truthy(t288960)) { t288960 = Value(object()); set(t288961, NM(2238), t288960, SITE(195089)); } t288960; }); f6648(t288962, TX(3158), TX(13), get(get(self, NM(296), SITE(195091)), NM(126), SITE(195092)), undefined); }); truthy(t288963) ? t288963 : TX(17286); })})}), Value(array()), Value(function(w21956, "view", 0, {self}, 2)), Value(function(w21957, "at", 1, {self}, 2))}); set(self, NM(2343), t288964, SITE(195093)); t288964; });
}
} else {
{
(void)({ const Value t288965 = null; set(self, NM(2343), t288965, SITE(195094)); t288965; });
Value l_118281 = (truthy(({ const Value t288969 = get(r4_118276, NM(34), SITE(195100)); truthy(t288969) ? t288969 : get(get(r4_118276, NM(171), SITE(195101)), NM(3090), SITE(195102)); })) ? null : ({ Value t288968 = ({ const Value t288967 = get(self, NM(2841), SITE(195097)); Value t288966 = get(t288967, NM(2238), SITE(195095)); if (!truthy(t288966)) { t288966 = Value(object()); set(t288967, NM(2238), t288966, SITE(195096)); } t288966; }); f6648(t288968, w_118277, TX(2895), get(get(self, NM(296), SITE(195098)), NM(126), SITE(195099)), undefined); }));
if (truthy(({ const Value t288970 = l_118281; !truthy(t288970) ? t288970 : Value(!truthy(cut3_118275)); }))) {
(void)({ const Value t288971 = self; ({ const Value t288972[] = {w_118277, l_118281, Value(0.3)}; invoke(t288971, NM(4374), SITE(195103), t288972, uint32_t(3)); }); });
}
}
}
(void)({ const Value t288973 = get(self, NM(174), SITE(195104)); set(self, NM(3991), t288973, SITE(195105)); t288973; });
(void)({ const Value t288974 = self; invoke(t288974, NM(35), SITE(195106), nullptr, uint32_t(0)); });
(void)({ const Value t288975 = r4_118276; invoke(t288975, NM(1127), SITE(195107), nullptr, uint32_t(0)); });
return undefined;
}
// sat 183668
Value w22001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_118385 = c[0]; 
if ((!truthy(get(get(self, NM(806), SITE(195638)), NM(2146), SITE(195639))) || !truthy(get(_Shop_118248->v, NM(2204), SITE(195640))))) {
return a2_118385;
}
Value q2_118386 = ({ const Value t289482 = _Shop_118248->v; ({ const Value t289483[] = {get(get(self, NM(806), SITE(195641)), NM(2146), SITE(195642)), get(self, NM(703), SITE(195643)), get(get(self, NM(806), SITE(195644)), NM(2360), SITE(195645))}; invoke(t289482, NM(2204), SITE(195646), t289483, uint32_t(3)); }); });
return ({ Obj* t289484 = object(3); copyInto(t289484, a2_118385); t289484->put(NM(433), ({ Arr* t289485 = array(2); spread(t289485, get(q2_118386, NM(433), SITE(195647))); spread(t289485, ({ const Value t289486 = get(a2_118385, NM(433), SITE(195648)); truthy(t289486) ? t289486 : Value(array()); })); Value{t289485}; })); t289484->put(NM(1137), ({ Obj* t289487 = object(2); copyInto(t289487, get(q2_118386, NM(1137), SITE(195649))); copyInto(t289487, get(a2_118385, NM(1137), SITE(195650))); Value{t289487}; })); Value{t289484}; });
}
// function 183912
Value w22040(const Call& c) { (void)c;   const Value t_118546 = c.fn->held_()[0];  Value p2_118561 = c[0]; 
(void)({ const Value t289988 = p2_118561; ({ const Value t289989[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17314), Value(0.0)}; invoke(t289988, NM(549), SITE(196138), t289989, uint32_t(6)); }); });
(void)({ const Value t289990 = p2_118561; ({ const Value t289991[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t289990, NM(524), SITE(196139), t289991, uint32_t(5)); }); });
(void)({ const Value t289992 = p2_118561; ({ const Value t289993[] = {TX(17315), TX(17316)}; invoke(t289992, NM(550), SITE(196140), t289993, uint32_t(2)); }); });
(void)({ const Value t289994 = p2_118561; ({ const Value t289995[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17317), Value(0.0)}; invoke(t289994, NM(549), SITE(196141), t289995, uint32_t(6)); }); });
(void)({ const Value t289996 = p2_118561; ({ const Value t289997[] = {Value(0.055), Value(0.055), Value(0.018), TX(4084)}; invoke(t289996, NM(171), SITE(196142), t289997, uint32_t(4)); }); });
double f3_118562 = (std::sin((num(t_118546) * 13.0)) * 0.02);
(void)({ const Value t289998 = p2_118561; ({ const Value t289999[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_118562))})}), TX(17317), Value(0.02)}; invoke(t289998, NM(117), SITE(196143), t289999, uint32_t(3)); }); });
return undefined;
}
// back 184252
Value w22111(const Call& c) { (void)c;     Value p_118719 = c[0]; Value P15_118720 = c[1]; 
return ({ const Value t290454 = p_118719; ({ const Value t290455[] = {Value((num(get(P15_118720, NM(595), SITE(196568))) - 0.42)), Value(0.02), Value(function(w22112, "", 1, {}, 2)), Value(0.18)}; invoke(t290454, NM(664), SITE(196569), t290455, uint32_t(4)); }); });
}
// kept16 184872
Value w22208(const Call& c) { Globals& G = *now_; (void)c;     Value store5_118938 = c[0]; Value s2_118939 = c[1]; Value l_118940 = c[2]; 
return ({ const Value t291020 = ({ Value t291019 = ({ const Value t291016 = store5_118938; ({ const Value t291017[] = {TX(4925), Value(object())}; invoke(t291016, NM(75), SITE(197023), t291017, uint32_t(2)); }); }); element(t291019, ({ const Value t291018[] = {s2_118939, l_118940}; call(G.line7_6388, undefined, t291018, uint32_t(2)); })); }); truthy(t291020) ? t291020 : Value(array()); });
}
// tone3 185362
Value f22282(Value q2_119299, Value G22_119285) { 
return glue({TX(470), ({ const Value t291773 = q2_119299; ({ const Value t291774[] = {Value(function(w22283, "", 2, {G22_119285}, 2))}; invoke(t291773, NM(16), SITE(197390), t291774, uint32_t(1)); }); }), TX(22)});
}
// function 186481
Value w22414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_119897 = c[0]; 
return ({ const Value t293456 = self; ({ const Value t293457[] = {p2_119897, Value(true)}; invoke(t293456, NM(742), SITE(198804), t293457, uint32_t(2)); }); });
}
// put 186803
Value w22458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120038 = c[0]; 
Value say6_120039 = glue({(truthy(lengthOf(get(d_120038, NM(2239), SITE(199052)), SITE(199053))) ? add(({ const Value t293769 = ({ const Value t293767 = get(d_120038, NM(2239), SITE(199049)); ({ const Value t293768[] = {Value(function(w22459, "", 1, {d_120038}, 2))}; invoke(t293767, NM(16), SITE(199050), t293768, uint32_t(1)); }); }); ({ const Value t293770[] = {TX(2834)}; invoke(t293769, NM(17), SITE(199051), t293770, uint32_t(1)); }); }), TX(3038)) : TX(2)), TX(17734), ({ const Value t293771 = d_120038; ({ const Value t293772[] = {get(d_120038, NM(219), SITE(199054))}; invoke(t293771, NM(2106), SITE(199055), t293772, uint32_t(1)); }); })});
(void)({ const Value t293773 = get(self, NM(476), SITE(199056)); ({ const Value t293774[] = {TX(64), say6_120039}; invoke(t293773, NM(106), SITE(199057), t293774, uint32_t(2)); }); });
if (({ Value t293778 = ({ Value t293776; t293776 = ({ const Value t293777 = get(self, NM(550), SITE(199058)); if (t293777.none()) goto L293775; get(t293777, NM(221), SITE(199059)); }); L293775: t293776; }); equal(t293778, get(d_120038, NM(221), SITE(199060))); })) {
{
(void)({ const Value t293779 = d_120038; set(self, NM(550), t293779, SITE(199061)); t293779; });
(void)({ const Value t293780 = self; invoke(t293780, NM(1972), SITE(199062), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t293781 = self; ({ const Value t293782[] = {d_120038, ({ Value t293784 = get(d_120038, NM(123), SITE(199063)); f6765(t293784, ({ const Value t293783[] = {get(d_120038, NM(2239), SITE(199064))}; call(G.slipsOf_6492, undefined, t293783, uint32_t(1)); })); }), lengthOf(get(d_120038, NM(2239), SITE(199065)), SITE(199066))}; invoke(t293781, NM(1285), SITE(199067), t293782, uint32_t(3)); }); });
return undefined;
}
// function 186957
Value w22487(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120131 = num(c.fn->held_()[0]); const double H7_120132 = num(c.fn->held_()[1]); const double r4_120133 = num(c.fn->held_()[2]); const Value q2_120123 = c.fn->held_()[3]; const Value tip2_120130 = c.fn->held_()[4]; const Value arm3_120124 = c.fn->held_()[5];  Value p4_120138 = c[0]; 
return ({ const Value t294066 = p4_120138; ({ const Value t294067[] = {Value((-W9_120131)), Value(0.0), Value(function(w22488, "", 1, {Value(H7_120132), Value(W9_120131), Value(r4_120133), q2_120123, tip2_120130, arm3_120124, self}, 2))}; invoke(t294066, NM(664), SITE(199258), t294067, uint32_t(3)); }); });
}
// van 188427
Value w22700(const Call& c) { (void)c;     Value q2_120896 = c[0]; 
return made(SHAPE(3083), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1431), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1485), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4721), Value((-11.0)), Value(0.3)})}), Value(function(w22701, "live", 2, {}, 2))});
}
// function 188434
Value w22702(const Call& c) { (void)c;     Value p2_120899 = c[0]; 
(void)({ const Value t296006 = p2_120899; ({ const Value t296007[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t296006, NM(239), SITE(200170), t296007, uint32_t(3)); }); });
for (Walk t296008(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t296008.next();) { Value a2_120900 = t296008.now();
(void)({ const Value t296009 = p2_120899; ({ const Value t296010[] = {Value((num(a2_120900) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18015)}; invoke(t296009, NM(61), SITE(200171), t296010, uint32_t(5)); }); });
}
(void)({ const Value t296011 = p2_120899; ({ const Value t296012[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17158)}; invoke(t296011, NM(61), SITE(200172), t296012, uint32_t(5)); }); });
(void)({ const Value t296013 = p2_120899; ({ const Value t296014[] = {Value(0.0), Value(0.13), Value(function(w22703, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t296013, NM(664), SITE(200173), t296014, uint32_t(5)); }); });
return undefined;
}
// cousin 188445
Value w22706(const Call& c) { (void)c;     Value q2_120905 = c[0]; 
return made(SHAPE(3089), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4824), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4824), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4713), Value((-5.0)), Value(0.5)})}), Value(function(w22707, "back", 3, {}, 2)), Value(function(w22710, "live", 2, {}, 2))});
}
// lightout 189902
Value w22923(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22924, "back", 3, {}, 2)), Value(function(w22925, "live", 3, {}, 2)), Value(function(w22926, "over", 1, {}, 2))});
}
// launch 190104
Value w22958(const Call& c) { (void)c;      
return f6791(1.0);
}
// back 190242
Value w22977(const Call& c) { Globals& G = *now_; (void)c;     Value p_121685 = c[0]; Value w_121686 = c[1]; Value h4_121687 = c[2]; 
(void)({ const Value t298204[] = {p_121685, w_121686, h4_121687, listed({TX(18137), TX(18138)}), made(SHAPE(1420), {TX(18139)})}; call(G.room7_6604, undefined, t298204, uint32_t(5)); });
(void)({ const Value t298205[] = {p_121685, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18386), TX(18387)}; call(G.window_2_6602, undefined, t298205, uint32_t(7)); });
(void)({ const Value t298206 = p_121685; ({ const Value t298207[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t298208 = p_121685; ({ const Value t298209[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18143)}), listed({Value(0.3), TX(18144)}), listed({Value(1.0), TX(18145)})}; invoke(t298208, NM(127), SITE(201218), t298209, uint32_t(7)); }); }), G.INK22_6575, Value(0.05)}; invoke(t298206, NM(61), SITE(201219), t298207, uint32_t(7)); }); });
(void)({ const Value t298210 = p_121685; ({ const Value t298211[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4420), Value(0.0)}; invoke(t298210, NM(61), SITE(201220), t298211, uint32_t(6)); }); });
(void)({ const Value t298212 = p_121685; ({ const Value t298213[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18146), G.INK22_6575, Value(0.003), Value(0.006)}; invoke(t298212, NM(61), SITE(201221), t298213, uint32_t(8)); }); });
return undefined;
}
// function 190605
Value w23045(const Call& c) { Globals& G = *now_; (void)c;     Value p_121907 = c[0]; Value w_121908 = c[1]; Value h4_121909 = c[2]; Value q3_121910 = c[3]; 
(void)({ const Value t298725[] = {p_121907, Value((-0.1)), add(w_121908, Value(0.2)), add(h4_121909, Value(0.2)), TX(18476), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6542, undefined, t298725, uint32_t(8)); });
if (equal(get(q3_121910, NM(1128), SITE(201464)), TX(14830))) {
{
(void)({ const Value t298726 = p_121907; ({ const Value t298727[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_121909) * 0.24))}), listed({Value(1.12), Value((num(h4_121909) * 0.4))}), listed({Value(1.3), Value((num(h4_121909) * 0.62))}), listed({Value(1.46), Value((num(h4_121909) * 0.66))}), listed({Value(2.0), Value((num(h4_121909) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t298728 = p_121907; ({ const Value t298729[] = {Value(1.0), Value((num(h4_121909) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18477)}), listed({Value(1.0), TX(18478)})}; invoke(t298728, NM(127), SITE(201465), t298729, uint32_t(6)); }); }), G.INK22_6575, Value(0.012)}; invoke(t298726, NM(124), SITE(201466), t298727, uint32_t(4)); }); });
for (Walk t298730(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t298730.next();) { const Value t298731 = listOf(t298730.now()); Value x_121911 = element(t298731, 0.0); Value y_121912 = element(t298731, 1.0); Value u_121913 = element(t298731, 2.0); Value v_121914 = element(t298731, 3.0);
{
(void)({ const Value t298732 = p_121907; ({ const Value t298733[] = {listed({listed({x_121911, Value((num(h4_121909) * num(y_121912)))}), listed({add(x_121911, Value(0.035)), Value((num(h4_121909) * num(y_121912)))}), listed({add(u_121913, Value(0.1)), Value((num(h4_121909) * num(v_121914)))}), listed({u_121913, Value((num(h4_121909) * num(v_121914)))})}), TX(18479), Value(0.0)}; invoke(t298732, NM(124), SITE(201467), t298733, uint32_t(3)); }); });
(void)({ const Value t298734 = p_121907; ({ const Value t298735[] = {listed({x_121911, Value((num(h4_121909) * num(y_121912))), u_121913, Value((num(h4_121909) * num(v_121914)))}), TX(18480), Value(0.006)}; invoke(t298734, NM(117), SITE(201468), t298735, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t298736 = p_121907; ({ const Value t298737[] = {listed({listed({Value(1.08), Value((num(h4_121909) * 0.1))}), listed({Value(2.0), Value((num(h4_121909) * 0.1))}), listed({Value(2.0), Value((num(h4_121909) * 0.62))}), listed({Value(1.3), Value((num(h4_121909) * 0.62))})}), ({ const Value t298738 = p_121907; ({ const Value t298739[] = {Value(1.0), Value(0.0), Value(2.0), h4_121909, listed({Value(0.0), TX(18481)}), listed({Value(1.0), TX(18471)})}; invoke(t298738, NM(127), SITE(201469), t298739, uint32_t(6)); }); }), G.INK22_6575, Value(0.008)}; invoke(t298736, NM(124), SITE(201470), t298737, uint32_t(4)); }); });
(void)({ const Value t298740 = p_121907; ({ const Value t298741[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_121909) * 0.2)), TX(18466), G.INK22_6575, Value(0.02)}; invoke(t298740, NM(61), SITE(201471), t298741, uint32_t(7)); }); });
(void)({ const Value t298742 = p_121907; ({ const Value t298743[] = {TX(18174), Value(1.58), Value((num(h4_121909) * 0.3)), Value(0.17), TX(18482), TX(11), Value(500.0)}; invoke(t298742, NM(174), SITE(201472), t298743, uint32_t(7)); }); });
}
}
return undefined;
}
// live 190684
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value p_121958 = c[0]; Value t_121959 = c[1]; Value q3_121960 = c[2]; 
double y_121961 = ((num(get(q3_121960, NM(542), SITE(201533))) / 2.0) - 0.12); Value took_121962 = (equal(get(q3_121960, NM(1128), SITE(201534)), TX(1089)) ? ({ const Value t298871[] = {({ const Value t298872[] = {q3_121960, t_121959}; call(G.now3_6625, undefined, t298872, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6477, undefined, t298871, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t298873 = p_121958; ({ const Value t298874[] = {listed({listed({Value(0.26), Value((y_121961 - 0.02))}), listed({Value(0.5), Value((y_121961 - 0.02))}), listed({Value(0.5), Value((y_121961 + 0.02))}), listed({Value(0.3), Value((y_121961 + 0.02))}), listed({Value(0.3), Value((y_121961 + 0.2))}), listed({Value(0.26), Value((y_121961 + 0.2))})}), ({ const Value t298875 = p_121958; ({ const Value t298876[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(5024)}), listed({Value(1.0), TX(4353)})}; invoke(t298875, NM(127), SITE(201535), t298876, uint32_t(7)); }); }), G.INK22_6575, Value(0.003)}; invoke(t298873, NM(124), SITE(201536), t298874, uint32_t(4)); }); });
(void)({ const Value t298877 = p_121958; ({ const Value t298878[] = {listed({listed({Value(0.3), Value((y_121961 + 0.02))}), listed({Value(0.36), Value((y_121961 + 0.02))}), listed({Value(0.3), Value((y_121961 + 0.08))})}), TX(18502), G.INK22_6575, Value(0.002)}; invoke(t298877, NM(124), SITE(201537), t298878, uint32_t(4)); }); });
(void)({ const Value t298879 = p_121958; ({ const Value t298880[] = {Value(0.33), Value((y_121961 + 0.1)), Value(0.22), Value(0.03), ({ const Value t298881 = p_121958; ({ const Value t298882[] = {Value(0.0), Value((y_121961 + 0.1)), Value(0.0), Value((y_121961 + 0.13)), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(18503)}), listed({Value(1.0), TX(4470)})}; invoke(t298881, NM(127), SITE(201538), t298882, uint32_t(7)); }); }), G.INK22_6575, Value(0.004), Value(0.003)}; invoke(t298879, NM(61), SITE(201539), t298880, uint32_t(8)); }); });
for (Walk t298883(listed({listed({Value(0.28), Value((y_121961 + 0.16))}), listed({Value(0.28), Value((y_121961 + 0.06))}), listed({Value(0.36), Value(y_121961)}), listed({Value(0.46), Value(y_121961)})})); t298883.next();) { const Value t298884 = listOf(t298883.now()); Value a2_121963 = element(t298884, 0.0); Value b_121964 = element(t298884, 1.0);
{
(void)({ const Value t298885 = p_121958; ({ const Value t298886[] = {a2_121963, b_121964, Value(0.0085), TX(18503), G.INK22_6575, Value(0.0016)}; invoke(t298885, NM(171), SITE(201540), t298886, uint32_t(6)); }); });
(void)({ const Value t298887 = p_121958; ({ const Value t298888[] = {Value((num(a2_121963) - 0.002)), add(b_121964, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t298887, NM(171), SITE(201541), t298888, uint32_t(5)); }); });
}
}
(void)({ const Value t298889 = p_121958; ({ const Value t298890[] = {Value(0.36), Value((y_121961 + 0.02)), Value(0.15), Value(0.26), TX(17828), G.INK22_6575, Value(0.02), Value(0.003)}; invoke(t298889, NM(61), SITE(201542), t298890, uint32_t(8)); }); });
(void)({ const Value t298891 = p_121958; ({ const Value t298892[] = {Value(0.375), Value((y_121961 + 0.03)), Value(0.02), Value(0.23), TX(4774), Value(0.0)}; invoke(t298891, NM(61), SITE(201543), t298892, uint32_t(6)); }); });
(void)({ const Value t298893 = p_121958; ({ const Value t298894[] = {Value(0.365), Value((y_121961 + 0.25)), Value(0.14), Value(0.02), TX(1864), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t298893, NM(61), SITE(201544), t298894, uint32_t(8)); }); });
(void)({ const Value t298895 = p_121958; ({ const Value t298896[] = {Value(0.385), Value((y_121961 + 0.27)), Value(0.1), Value(0.06), TX(1864), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t298895, NM(61), SITE(201545), t298896, uint32_t(8)); }); });
(void)({ const Value t298897 = p_121958; ({ const Value t298898[] = {Value(0.33), Value((y_121961 + 0.1)), Value(0.06), Value(0.03), TX(1864), Value(0.0)}; invoke(t298897, NM(61), SITE(201546), t298898, uint32_t(6)); }); });
(void)({ const Value t298899[] = {p_121958, Value((0.63 + (0.02 * num(took_121962)))), Value(((y_121961 - 0.02) + (0.09 * num(took_121962)))), TX(1864), Value(0.9)}; call(G.MUG_6636, undefined, t298899, uint32_t(5)); });
if (truthy(took_121962)) {
(void)({ double t298901 = ((y_121961 + 0.03) + (0.09 * num(took_121962))); f6779(p_121958, TX(4984), Value(0.82), Value(t298901), Value(0.05), 0.9, ({ Obj* t298900 = object(2); copyInto(t298900, get(G.CUFF_6628, NM(2296), SITE(201547))); t298900->put(NM(370), Value((-1.0))); Value{t298900}; })); });
}
(void)({ const Value t298902[] = {p_121958, t_121959, Value(0.63), Value(((y_121961 + 0.09) + (0.09 * num(took_121962)))), Value(4.0)}; call(G.steam3_6538, undefined, t298902, uint32_t(5)); });
return undefined;
}
// function 190757
Value w23079(const Call& c) { Globals& G = *now_; (void)c;     Value p_122016 = c[0]; Value w_122017 = c[1]; Value h4_122018 = c[2]; 
(void)({ const Value t298978[] = {p_122016, w_122017, h4_122018, made(SHAPE(3193), {Value(0.5), Value(0.0)})}; call(G.FAR15_6627, undefined, t298978, uint32_t(4)); });
(void)({ const Value t298979 = p_122016; ({ const Value t298980[] = {Value((-0.1)), Value((num(h4_122018) * 0.06)), add(w_122017, Value(0.2)), Value((num(h4_122018) * 0.9)), TX(4454), Value(0.0)}; invoke(t298979, NM(61), SITE(201577), t298980, uint32_t(6)); }); });
(void)({ const Value t298981 = p_122016; ({ const Value t298982[] = {Value(0.1), Value((num(h4_122018) * 0.3)), Value(1.85), Value((num(h4_122018) * 0.6)), ({ const Value t298983 = p_122016; ({ const Value t298984[] = {Value(0.0), Value((num(h4_122018) * 0.3)), Value(0.0), Value((num(h4_122018) * 0.9)), listed({Value(0.0), TX(18284)}), listed({Value(0.4), TX(18516)}), listed({Value(1.0), TX(18286)})}; invoke(t298983, NM(127), SITE(201578), t298984, uint32_t(7)); }); }), Value(0.0)}; invoke(t298981, NM(61), SITE(201579), t298982, uint32_t(6)); }); });
(void)({ const Value t298985 = p_122016; ({ const Value t298986[] = {Value(0.92), Value((num(h4_122018) * 0.2)), Value(0.06), Value((num(h4_122018) * 0.74)), TX(361), Value(0.0)}; invoke(t298985, NM(61), SITE(201580), t298986, uint32_t(6)); }); });
return undefined;
}
// envelope 190879
Value w23106(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122099 = c[0]; 
return ({ const Value t299179[] = {Value(0.8), Value(0.0), Value(function(w23107, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23108, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299179, uint32_t(4)); });
}
// function 191558
Value w23223(const Call& c) { (void)c;   const Value k_122441 = c.fn->held_()[0];  Value c3_122443 = c[0]; 
return Value(equal(get(c3_122443, NM(152), SITE(202460)), k_122441));
}
// course 191656
Value w23239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122472 = c[0]; 
Value q2_122473 = ({ const Value t300281 = get(self, NM(817), SITE(202540)); ({ const Value t300282[] = {id_122472}; invoke(t300281, NM(75), SITE(202541), t300282, uint32_t(1)); }); });
if (!truthy(q2_122473)) {
{
Value course2_122474 = ({ const Value t300283[] = {id_122472}; call(G.courseOf_5285, undefined, t300283, uint32_t(1)); }); Value t_122475 = f5510(course2_122474, MISSING);
(void)({ const Value t300284 = get(self, NM(817), SITE(202542)); ({ const Value t300285[] = {id_122472, (q2_122473 = ({ Obj* t300286 = object(4); t300286->put(NM(1830), course2_122474); t300286->put(NM(1556), ({ const Value t300287[] = {course2_122474, get(course2_122474, NM(500), SITE(202543))}; construct(G.Track2_5609, t300287, uint32_t(2)); })); copyInto(t300286, t_122475); t300286->put(NM(2075), ({ const Value t300288[] = {f5515(course2_122474, MISSING)}; call(G.ways_5459, undefined, t300288, uint32_t(1)); })); Value{t300286}; }))}; invoke(t300284, NM(76), SITE(202544), t300285, uint32_t(2)); }); });
}
}
return q2_122473;
}
// asia 191964
Value w23298(const Call& c) { Globals& G = *now_; (void)c;     Value p_122732 = c[0]; 
(void)({ const Value t300896 = p_122732; ({ const Value t300897[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18809), G.INK23_6658, Value(0.006), Value(0.01)}; invoke(t300896, NM(61), SITE(203000), t300897, uint32_t(8)); }); });
(void)({ const Value t300898 = p_122732; ({ const Value t300899[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18781), Value(0.0)}; invoke(t300898, NM(61), SITE(203001), t300899, uint32_t(6)); }); });
(void)({ const Value t300900 = p_122732; ({ const Value t300901[] = {Value(0.1), Value(0.15), Value(0.018), TX(18776), Value(0.0)}; invoke(t300900, NM(171), SITE(203002), t300901, uint32_t(5)); }); });
return undefined;
}
// coatIn 192448
Value w23399(const Call& c) { (void)c;     Value v_123017 = c[0]; 
return (truthy(({ const Value t301521 = regex(TX(6775), ""); ({ const Value t301522[] = {v_123017}; invoke(t301521, NM(72), SITE(203299), t301522, uint32_t(1)); }); })) ? Value(num(v_123017)) : v_123017);
}
// quiet 192623
Value w23435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301730; t301730 = ({ const Value t301731 = get(get(self, NM(3851), SITE(203494)), NM(2385), SITE(203495)); if (t301731.none()) goto L301729; invoke(t301731, NM(1150), SITE(203496), nullptr, uint32_t(0)); }); L301729: t301730; });
if (truthy(get(self, NM(220), SITE(203497)))) {
{
(void)({ const Value t301732 = null; set(self, NM(220), t301732, SITE(203498)); t301732; });
(void)({ Value t301734; t301734 = ({ const Value t301735 = get(self, NM(3851), SITE(203499)); const Value t301736 = get(t301735, NM(2183), SITE(203500)); if (t301736.none()) goto L301733; ({ const Value t301737[] = {null}; call(t301736, t301735, t301737, uint32_t(1)); }); }); L301733: t301734; });
}
}
return undefined;
}
// function 192678
Value w23441(const Call& c) { (void)c;   const double id_123070 = num(c.fn->held_()[0]);  Value l_123075 = c[0]; 
return Value(equal(get(l_123075, NM(80), SITE(203610)), Value(id_123070)));
}
// out 192824
Value w23455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123099 = c[0]; 
(void)({ const Value t301997 = self; invoke(t301997, NM(2335), SITE(203795), nullptr, uint32_t(0)); });
(void)({ const Value t301998 = listed({TX(3166)}); set(self, NM(81), t301998, SITE(203796)); t301998; });
Value s2_123100 = get(self, NM(103), SITE(203797)); Value j_123101 = ({ const Value t301999 = get(s2_123100, NM(695), SITE(203798)); ({ const Value t302000[] = {Value(function(w23456, "", 1, {c2_123099}, 2))}; invoke(t301999, NM(208), SITE(203799), t302000, uint32_t(1)); }); }); Value car3_123102 = ({ const Value t302006 = ({ Value t302002; t302002 = ({ const Value t302003 = j_123101; if (t302003.none()) goto L302001; get(t302003, NM(1137), SITE(203800)); }); L302001: t302002; }); truthy(t302006) ? t302006 : ({ const Value t302004 = get(s2_123100, NM(1508), SITE(203801)); ({ const Value t302005[] = {Value(function(w23457, "", 1, {c2_123099}, 2))}; invoke(t302004, NM(208), SITE(203802), t302005, uint32_t(1)); }); }); }); Value extra2_123103 = ({ Obj* t302007 = object(2); copyInto(t302007, (truthy(j_123101) ? made(SHAPE(3245), {get(j_123101, NM(80), SITE(203803))}) : Value(object()))); copyInto(t302007, (truthy(get(c2_123099, NM(1571), SITE(203805))) ? made(SHAPE(3246), {get(c2_123099, NM(1571), SITE(203804))}) : Value(object()))); Value{t302007}; });
(void)({ const Value t302008 = get(self, NM(3851), SITE(203806)); ({ const Value t302009[] = {f5900(s2_123100, car3_123102), made(SHAPE(3247), {made(SHAPE(3248), {s2_123100, ({ const Value t302010[] = {car3_123102}; call(G.tellsOf_5852, undefined, t302010, uint32_t(1)); }), ({ const Value t302014 = ({ Value t302012; t302012 = ({ const Value t302013 = j_123101; if (t302013.none()) goto L302011; get(t302013, NM(1620), SITE(203807)); }); L302011: t302012; }); truthy(t302014) ? t302014 : Value((truthy(get(c2_123099, NM(1571), SITE(203808))) ? 6.0 : 0.0)); }), (truthy(({ const Value t302015 = j_123101; truthy(t302015) ? t302015 : get(c2_123099, NM(1571), SITE(203810)); })) ? get(c2_123099, NM(2169), SITE(203809)) : TX(2)), ({ Value t302017; t302017 = ({ const Value t302018 = j_123101; if (t302018.none()) goto L302016; get(t302018, NM(1075), SITE(203811)); }); L302016: t302017; }), Value(!!truthy(({ Value t302020; t302020 = ({ const Value t302021 = j_123101; if (t302021.none()) goto L302019; get(t302021, NM(1137), SITE(203812)); }); L302019: t302020; }))), get(c2_123099, NM(1571), SITE(203813)), ({ const Value t302022[] = {s2_123100, (truthy(j_123101) ? get(j_123101, NM(80), SITE(203814)) : get(car3_123102, NM(80), SITE(203815)))}; call(G.roadSky_5917, undefined, t302022, uint32_t(2)); })}), Value(function(w23458, "done", 1, {c2_123099, extra2_123103, self}, 2))})}; invoke(t302008, NM(2008), SITE(203816), t302009, uint32_t(2)); }); });
return undefined;
}
// function 192856
Value w23464(const Call& c) { (void)c;   const Value e_123112 = c.fn->held_()[0];  Value c3_123114 = c[0]; 
return Value(({ Value t302060 = get(c3_123114, NM(80), SITE(203868)); equal(t302060, get(e_123112, NM(2237), SITE(203869))); }));
}
// function 193039
Value w23523(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123251 = c.fn->held_()[0];   
return ({ const Value t302612 = ({ const Value t302610 = get(g_123251, NM(2168), SITE(204497)); ({ const Value t302611[] = {Value(function(w23524, "", 1, {self}, 2))}; invoke(t302610, NM(16), SITE(204498), t302611, uint32_t(1)); }); }); ({ const Value t302613[] = {TX(2)}; invoke(t302612, NM(17), SITE(204499), t302613, uint32_t(1)); }); });
}
// function 193125
Value w23563(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_123336 = c.fn->held_()[0];  Value x_123342 = c[0]; 
return glue({TX(19062), ({ const Value t302877[] = {element(keys4_123336, x_123342)}; call(G.h3_6722, undefined, t302877, uint32_t(1)); }), TX(19063)});
}
// table 193179
Value w23597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123413 = c[0]; 
return made(SHAPE(3267), {TX(3962), listed({TX(3166)}), glue({TX(18673), ({ const Value t303053[] = {get(v_123413, NM(39), SITE(204941))}; call(G.h3_6722, undefined, t303053, uint32_t(1)); }), TX(2803), ({ const Value t303056 = ({ const Value t303054 = get(v_123413, NM(1663), SITE(204942)); ({ const Value t303055[] = {Value(function(w23598, "", 1, {}, 2))}; invoke(t303054, NM(16), SITE(204943), t303055, uint32_t(1)); }); }); ({ const Value t303057[] = {TX(2)}; invoke(t303056, NM(17), SITE(204944), t303057, uint32_t(1)); }); }), ({ const Value t303060 = ({ const Value t303058 = get(v_123413, NM(2171), SITE(204945)); ({ const Value t303059[] = {Value(function(w23600, "", 1, {self}, 2))}; invoke(t303058, NM(16), SITE(204946), t303059, uint32_t(1)); }); }); ({ const Value t303061[] = {TX(2)}; invoke(t303060, NM(17), SITE(204947), t303061, uint32_t(1)); }); })})});
}
// can5 194242
Value w23713(const Call& c) { (void)c;   const Value out10_123605 = c.fn->held_()[0];   
return Value(!!truthy(out10_123605));
}
// byHand 194596
Value w23761(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6763, NM(2537), SITE(206083)), NM(4490), SITE(206084))));
}
// crank7 194763
Value w23789(const Call& c) { Globals& G = *now_; (void)c;     Value v_123690 = c[0]; 
(void)(G.cranking_6923 = v_123690);
if (truthy(v_123690)) {
(void)({ const Value t304422 = G.host4_6744; ({ const Value t304423[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value((truthy(get(G.S43_6763, NM(1877), SITE(206239))) ? num(get(get(G.S43_6763, NM(2537), SITE(206237)), NM(4492), SITE(206238))) : 0.0))})}; invoke(t304422, NM(2528), SITE(206240), t304423, uint32_t(2)); }); });
}
(void)({ const Value t304424 = G.host4_6744; ({ const Value t304425[] = {TX(1597), made(SHAPE(119), {v_123690})}; invoke(t304424, NM(2528), SITE(206241), t304425, uint32_t(2)); }); });
return undefined;
}
// function 194884
Value w23822(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304531[] = {Value(1.0)}; call(G.next2_6943, undefined, t304531, uint32_t(1)); });
}
// heatBest 196406
Value w24110(const Call& c) { Globals& G = *now_; (void)c;     Value id_124076 = c[0]; Value t306175 = c[1]; if (t306175.undef()) t306175 = get(G.S43_6763, NM(702), SITE(207787)); Value level2_124077 = t306175; 
return ({ const Value t306176 = G.store4_5146; ({ const Value t306177[] = {({ const Value t306178[] = {id_124076, level2_124077}; call(G.heatKey_7109, undefined, t306178, uint32_t(2)); }), null}; invoke(t306176, NM(75), SITE(207788), t306177, uint32_t(2)); }); });
}
// litNow 196440
Value w24119(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124090 = call(G.lit7_7115, undefined, nullptr, uint32_t(0));
(void)({ const Value t306216 = ({ const Value t306214 = global(NM(5), SITE(207820)); ({ const Value t306215[] = {TX(19744)}; invoke(t306214, NM(2579), SITE(207821), t306215, uint32_t(1)); }); }); ({ const Value t306217[] = {Value(function(w24120, "", 1, {k_124090}, 2))}; invoke(t306216, NM(21), SITE(207822), t306217, uint32_t(1)); }); });
return undefined;
}
// function 196717
Value w24200(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306559 = ({ const Value t306557 = ({ const Value t306554[] = {Value(1.0)}; call(G.across3_7147, undefined, t306554, uint32_t(1)); }); truthy(t306557) ? t306557 : ({ const Value t306556 = call(G.still12_7146, undefined, nullptr, uint32_t(0)); !truthy(t306556) ? t306556 : ({ const Value t306555[] = {Value(1.0)}; call(G.turn7_7148, undefined, t306555, uint32_t(1)); }); }); }); truthy(t306559) ? t306559 : ({ const bool t306558 = equal(get(G.S43_6763, NM(603), SITE(208042)), TX(3062)); !t306558 ? Value(t306558) : call(G.togDemo_6972, undefined, nullptr, uint32_t(0)); }); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f147, "traffic.js:675 brush"},
{(const void*)f439, "shadows.js:40 hull3"},
{(const void*)f579, "germanystation.js:116 chemist"},
{(const void*)f631, "germanyland.js:85 gab"},
{(const void*)f683, "road.js:86 plain12"},
{(const void*)w824, "road.js:222 heading"},
{(const void*)f886, "roadkit.js:46 at19"},
{(const void*)w889, "roadkit.js:58 function"},
{(const void*)f964, "figure.js:200 ln"},
{(const void*)w983, "figure.js:208 cig"},
{(const void*)w986, "figure.js:208 binoc"},
{(const void*)w993, "figure.js:210 shovel"},
{(const void*)w1015, "figure.js:212 fish"},
{(const void*)w1096, "fauna.js:218 function"},
{(const void*)f1107, "fauna.js:283 leg3"},
{(const void*)w1206, "stationkinds.js:138 function"},
{(const void*)f1218, "stationkinds.js:155 slabPosts"},
{(const void*)w1351, "stationlocal.js:64 when"},
{(const void*)g1374, "stationlocal.js:81 function"}, {(const void*)w1374, "stationlocal.js:81 function"},
{(const void*)w1381, "stationlocal.js:81 function"},
{(const void*)w1396, "stationlocal.js:93 function"},
{(const void*)w1440, "stationlocal.js:124 function"},
{(const void*)w1484, "stationlocal.js:148 n"},
{(const void*)w1579, "stationwild.js:33 function"},
{(const void*)g1641, "stationwild.js:60 function"}, {(const void*)w1641, "stationwild.js:60 function"},
{(const void*)g1656, "stationwild.js:63 function"}, {(const void*)w1656, "stationwild.js:63 function"},
{(const void*)g1817, "stationmoon.js:9 bound"}, {(const void*)w1817, "stationmoon.js:9 bound"},
{(const void*)w1830, "stationmoon.js:16 function"},
{(const void*)w1832, "stationmoon.js:17 function"},
{(const void*)w1910, "stationway.js:57 function"},
{(const void*)f1914, "stationlife.js:234 shadow"},
{(const void*)g1966, "cloudpaint.js:207 shape5"}, {(const void*)w1966, "cloudpaint.js:207 shape5"},
{(const void*)w1969, "cloudpaint.js:210 f3"},
{(const void*)f1972, "leaf.js:8 clean"},
{(const void*)w2053, "shopwrecks.js:56 function"},
{(const void*)w2165, "roadpaint.js:69 function"},
{(const void*)f2216, "roadpaint.js:111 pole3"},
{(const void*)f2234, "light.js:125 mul3"},
{(const void*)f2252, "lightview.js:28 cone"},
{(const void*)f2253, "lightview.js:30 glint"},
{(const void*)w2333, "roadview.js:458 function"},
{(const void*)f2373, "roadview.js:521 inBed"},
{(const void*)f2378, "roadview.js:527 r4"},
{(const void*)f2595, "roadview.js:218 still_2"}, {(const void*)w2595, "roadview.js:218 still_2"},
{(const void*)w2633, "roadview.js:319 function"},
{(const void*)w2657, "roadview.js:362 function"},
{(const void*)w2888, "nevadaland.js:158 function"},
{(const void*)f3050, "stalls.js:46 smoke3"},
{(const void*)f3068, "africamarket.js:88 backs"},
{(const void*)w3090, "asiaview.js:121 function"},
{(const void*)f3198, "asiaplaces.js:127 top3"},
{(const void*)f3281, "floridaview.js:114 groves3"},
{(const void*)w3291, "floridaview.js:304 function"},
{(const void*)w3306, "floridaview.js:325 function"},
{(const void*)w3345, "floridaplaces.js:107 function"},
{(const void*)w3375, "moonlock.js:42 function"},
{(const void*)f3376, "moonlock.js:42 stop2"},
{(const void*)f3397, "moonstamp.js:38 make6"},
{(const void*)w3546, "mooncity.js:180 function"},
{(const void*)f3868, "japantokyo.js:174 top3"},
{(const void*)f3871, "japantokyo.js:176 strip6"},
{(const void*)f3913, "japantokyo.js:237 overCity"}, {(const void*)w3913, "japantokyo.js:237 overCity"},
{(const void*)f4022, "stamps.js:66 walls"},
{(const void*)f4065, "coarse.js:95 land2"},
{(const void*)w4296, "sown.js:51 function"},
{(const void*)f4306, "craters.js:8 r4"},
{(const void*)f4327, "roofs.js:95 rod3"},
{(const void*)f4547, "stop.js:34 place4"},
{(const void*)f4554, "stop.js:49 pt"},
{(const void*)w4702, "form3.js:178 function"},
{(const void*)w4819, "meet.js:10 sky"},
{(const void*)w4826, "meet.js:10 wires"},
{(const void*)f4852, "meet.js:18 face7"},
{(const void*)f4909, "gate.js:31 frame5"},
{(const void*)f4913, "gate.js:41 fit5"},
{(const void*)f4951, "tokyo.js:40 poles2"},
{(const void*)f5067, "solid.js:17 outline4"},
{(const void*)w5296, "moonview.js:38 function"},
{(const void*)w5317, "rear.js:25 function"},
{(const void*)f5336, "rear.js:71 X"}, {(const void*)w5336, "rear.js:71 X"},
{(const void*)f5362, "scene.js:229 h4"},
{(const void*)f5406, "garage.js:5 wide4"},
{(const void*)f5421, "rival.js:11 calm"},
{(const void*)f5453, "surround.js:15 corner3"},
{(const void*)f5579, "builder.js:116 plan9"},
{(const void*)f5672, "story.js:553 answer3"}, {(const void*)w5672, "story.js:553 answer3"},
{(const void*)w5809, "career.js:370 function"},
{(const void*)f5898, "career.js:746 pairOff"},
{(const void*)w5916, "career.js:804 function"},
{(const void*)w6054, "shoprudy.js:37 function"},
{(const void*)w6066, "shoprudy.js:40 function"},
{(const void*)w6264, "shopdrive.js:51 function"},
{(const void*)w6311, "shophome.js:64 function"},
{(const void*)w6362, "shopshed.js:128 view"},
{(const void*)w6365, "shopshed.js:130 function"},
{(const void*)w6445, "shopshed.js:233 fx"},
{(const void*)w6451, "shopshed.js:240 function"},
{(const void*)f6663, "shopvoice.js:78 go4"},
{(const void*)w6681, "shopdeal.js:68 function"},
{(const void*)w6835, "main.js:126 say4"},
{(const void*)w6993, "draw.js:109 metric"},
{(const void*)w7094, "draw.js:285 function"},
{(const void*)w7123, "draw.js:336 setCar"},
{(const void*)w7187, "dials2.js:71 function"},
{(const void*)w7199, "dials2.js:105 back"},
{(const void*)w7230, "dials2.js:194 function"},
{(const void*)w7372, "dials.js:66 function"},
{(const void*)w7422, "dials.js:139 line"},
{(const void*)w7437, "dials.js:151 oilT"},
{(const void*)w7447, "dials.js:169 function"},
{(const void*)w7475, "dials.js:245 live"},
{(const void*)w7480, "dials.js:265 back"},
{(const void*)w7517, "dials.js:343 V"},
{(const void*)w7522, "dials.js:360 live"},
{(const void*)w7551, "dials.js:404 back"},
{(const void*)w7590, "dials.js:438 Y"},
{(const void*)w7748, "clocks.js:233 function"},
{(const void*)w8009, "loads.js:31 rod"},
{(const void*)w8083, "traffic.js:16 function"},
{(const void*)w8107, "traffic.js:93 over"},
{(const void*)w8383, "traffic.js:603 nose"},
{(const void*)f8505, "eight.js:510 q2"},
{(const void*)f8523, "v12.js:70 vent6"},
{(const void*)w8532, "carlines.js:69 lineTo"},
{(const void*)w8582, "bones.js:60 function"},
{(const void*)w8610, "dusk.js:37 function"},
{(const void*)w8774, "young.js:562 front"},
{(const void*)w8814, "bikes.js:95 function"},
{(const void*)w9041, "cars3.js:357 front"},
{(const void*)w9056, "cars2.js:16 rear"},
{(const void*)w9102, "groupc.js:5 function"},
{(const void*)w9265, "young.js:9 door"},
{(const void*)w9332, "cars3.js:44 door"},
{(const void*)w9335, "cars2.js:9 door"},
{(const void*)w9404, "built.js:32 clear"},
{(const void*)w9409, "townfolk.js:29 function"},
{(const void*)w9524, "sightnames.js:48 say"},
{(const void*)w9716, "germanydom.js:90 stadium"},
{(const void*)f9794, "germanystation.js:38 face7"},
{(const void*)w9795, "germanystation.js:38 function"},
{(const void*)w10053, "germanyland.js:21 foothills"},
{(const void*)w10069, "germanyland.js:46 silo"},
{(const void*)w10118, "germanyland.js:170 function"},
{(const void*)w10182, "germanylittles.js:59 signpost"},
{(const void*)w10270, "meadow.js:15 straw2"},
{(const void*)w10274, "roadlean.js:8 two5"},
{(const void*)w10299, "roadfine.js:47 tuk"},
{(const void*)w10307, "roadfine.js:58 manned"},
{(const void*)w10368, "roadhorn.js:61 flash"},
{(const void*)w10392, "roadfast.js:11 rnd"},
{(const void*)w10428, "roadfast.js:77 function"},
{(const void*)w10432, "roadfast.js:78 function"},
{(const void*)w10544, "roadhand.js:28 beside_"},
{(const void*)w10587, "roadhand.js:132 home"},
{(const void*)w10664, "traffic.js:39 add"},
{(const void*)w10695, "traffic.js:126 ask"},
{(const void*)w10733, "townlight.js:17 function"},
{(const void*)w10794, "roadage.js:90 function"},
{(const void*)f10798, "roadage.js:92 someLane"}, {(const void*)w10798, "roadage.js:92 someLane"},
{(const void*)w10939, "figure.js:87 fill"},
{(const void*)w10946, "figure.js:94 read"},
{(const void*)w10990, "figure.js:139 sunbathe"},
{(const void*)w11064, "roadside.js:35 shut"},
{(const void*)w11102, "roadside.js:101 verge_"},
{(const void*)w11109, "roadyard.js:20 beside2"},
{(const void*)w11117, "roadyard.js:31 width"},
{(const void*)w11125, "roadyard.js:67 solidAt"},
{(const void*)w11288, "roadstop.js:188 merge"},
{(const void*)w11300, "restplace.js:60 low2"},
{(const void*)w11316, "stationlocal.js:20 stall"},
{(const void*)w11331, "stationlocal.js:36 function"},
{(const void*)g11456, "stationplays.js:128 function"}, {(const void*)w11456, "stationplays.js:128 function"},
{(const void*)w11481, "stationlife.js:47 still"},
{(const void*)w11493, "stationlife.js:72 view"},
{(const void*)w11524, "stationlife.js:106 back"},
{(const void*)w11596, "stationlife.js:190 function"},
{(const void*)w11609, "stationlife.js:207 way"},
{(const void*)w11636, "stationlife.js:246 pen2"},
{(const void*)w11670, "stationlife.js:263 box"},
{(const void*)w11988, "weather.js:189 pools"},
{(const void*)w12097, "weatherview.js:27 heavyOf"},
{(const void*)w12138, "weatherview.js:119 function"},
{(const void*)w12187, "shopthings.js:47 lying"},
{(const void*)w12297, "shopwrecks.js:83 state"},
{(const void*)w12370, "roaddust.js:56 step_"},
{(const void*)w12394, "roadpaint.js:14 function"},
{(const void*)w12473, "roadview.js:116 stage"},
{(const void*)w12597, "alpsvillage.js:7 snowy"},
{(const void*)w12605, "alpsvillage.js:16 function"},
{(const void*)w12622, "alpsvillage.js:32 function"},
{(const void*)w12626, "alpsvillage.js:57 function"},
{(const void*)w12687, "alpsland.js:70 engadin"},
{(const void*)w12735, "alpslittles.js:11 board3"},
{(const void*)w12848, "nevadaview.js:43 creosote"},
{(const void*)w12937, "nevadaview.js:277 tortoise"},
{(const void*)w12990, "nevadaland.js:8 range2"},
{(const void*)w13009, "nevadaland.js:28 jeffrey"},
{(const void*)w13093, "nevadathird.js:4 day5"},
{(const void*)w13103, "lap.js:4 lap"},
{(const void*)w13110, "nevadasights.js:6 kit3"},
{(const void*)w13115, "nevadasights.js:8 function"},
{(const void*)f13166, "nevadasights.js:62 of4"},
{(const void*)w13232, "nevadasights.js:139 haulroad"},
{(const void*)w13254, "nevadasights.js:163 dairy"},
{(const void*)w13272, "nevadalittles.js:19 function"},
{(const void*)w13407, "nevadalittles.js:187 javelinas"},
{(const void*)w13412, "nevadacity.js:6 atRoad"},
{(const void*)f13435, "nevadacity.js:51 leg3"},
{(const void*)f13508, "africaplants.js:16 h4"},
{(const void*)w13582, "africalittles.js:23 shade6"},
{(const void*)w13746, "africaview.js:67 mosque"},
{(const void*)w13804, "stalls.js:24 function"},
{(const void*)w13809, "africamarket.js:6 buyers"},
{(const void*)w13822, "africamarket.js:17 cloth"},
{(const void*)w13832, "africamarket.js:23 function"},
{(const void*)w13865, "africamarket.js:56 behind4"},
{(const void*)w13949, "asiaview.js:65 drybush"},
{(const void*)w13980, "asiaview.js:265 stilts"},
{(const void*)w13997, "asiaview.js:308 bay"},
{(const void*)w14067, "asiaview.js:458 function"},
{(const void*)w14104, "asiaplaces.js:155 caverock"},
{(const void*)w14135, "asiaplaces.js:189 flowerbeds"},
{(const void*)w14220, "africaplaces.js:120 function"},
{(const void*)w14288, "africaplaces.js:200 pace2"},
{(const void*)w14517, "floridaview.js:13 function"},
{(const void*)w14552, "floridaview.js:113 function"},
{(const void*)w14559, "floridaview.js:142 Y"},
{(const void*)w14642, "floridaview.js:243 whale"},
{(const void*)w14649, "floridaview.js:250 bridgefishers"},
{(const void*)w14768, "floridaplaces.js:176 cathedral"},
{(const void*)w14800, "floridaplaces.js:209 function"},
{(const void*)w14829, "floridaplaces.js:235 bigdish"},
{(const void*)w14888, "floridacity.js:7 kindOf6"},
{(const void*)w14931, "florida.js:21 function"},
{(const void*)w15039, "moonstamp.js:19 glow"},
{(const void*)f15065, "moonstamp.js:66 W9"},
{(const void*)w15119, "moontown.js:59 hoop"},
{(const void*)w15131, "moontown.js:69 parasol"},
{(const void*)w15193, "mooncity.js:16 domePlace"},
{(const void*)w15319, "moonsights.js:16 function"},
{(const void*)w15333, "moonsights.js:56 picnic"},
{(const void*)w15402, "dreamview.js:111 function"},
{(const void*)w15405, "dreamview.js:113 shuttlepad"},
{(const void*)w15467, "japankit.js:15 sakura"},
{(const void*)w15688, "japanplaces.js:68 brewery"},
{(const void*)f15866, "japancars.js:37 r4"},
{(const void*)w16036, "coarse.js:84 HOME4"},
{(const void*)w16286, "sites.js:104 ladder"},
{(const void*)w16366, "sites.js:229 function"},
{(const void*)w16383, "sites.js:284 build"},
{(const void*)f16449, "close.js:23 now4"},
{(const void*)f16576, "moon.js:126 stopNear"}, {(const void*)w16576, "moon.js:126 stopNear"},
{(const void*)f16579, "moon.js:127 half6"},
{(const void*)f16702, "moon.js:202 r4"},
{(const void*)w16746, "form3.js:11 far5"},
{(const void*)w16771, "form3.js:106 function"},
{(const void*)w16784, "houses.js:8 function"},
{(const void*)w16803, "meet.js:1 helper"},
{(const void*)w16885, "wetland.js:6 function"},
{(const void*)w16901, "scene.js:42 function"},
{(const void*)w16921, "scene.js:60 right"},
{(const void*)w16982, "scene.js:180 leafy"},
{(const void*)w17080, "scene.js:259 function"},
{(const void*)w17137, "scene.js:310 RGN"},
{(const void*)w17239, "scene.js:459 bare"},
{(const void*)w17329, "solid.js:165 norm2"},
{(const void*)f17332, "solid.js:167 need3"},
{(const void*)w17447, "mirror.js:26 step"},
{(const void*)w17473, "herd.js:12 spare"},
{(const void*)w17512, "moonview.js:51 function"},
{(const void*)w17623, "fall.js:8 function"},
{(const void*)w17642, "rear.js:15 function"},
{(const void*)w17735, "view.js:97 function"},
{(const void*)w17756, "view.js:150 facing"},
{(const void*)w17836, "glass.js:12 chance"},
{(const void*)w17885, "heat.js:10 step"},
{(const void*)w17937, "scene.js:161 plan"},
{(const void*)w17942, "scene.js:192 key3"},
{(const void*)w17944, "scene.js:199 fy"},
{(const void*)w18028, "scene.js:568 wreck"},
{(const void*)w18111, "crash.js:122 function"},
{(const void*)w18146, "ride.js:59 pour"},
{(const void*)w18234, "profile.js:9 greeted"},
{(const void*)w18288, "garage.js:65 function"},
{(const void*)w18307, "garage.js:91 frame"},
{(const void*)w18311, "ground.js:24 stretch2"},
{(const void*)w18567, "crowd.js:244 function"},
{(const void*)w18601, "crowd.js:290 function"},
{(const void*)w18604, "crowd.js:310 function"},
{(const void*)w18631, "surroundlife.js:29 function"},
{(const void*)w18661, "surroundlife.js:60 function"},
{(const void*)w18672, "surroundlife.js:72 function"},
{(const void*)w18744, "surroundlife.js:148 function"},
{(const void*)w18757, "surroundlife.js:162 function"},
{(const void*)w18833, "surroundlife.js:212 function"},
{(const void*)w18872, "surround.js:72 function"},
{(const void*)w19040, "surround.js:259 signs"},
{(const void*)w19086, "station.js:81 life"},
{(const void*)w19088, "station.js:85 function"},
{(const void*)w19149, "station.js:200 function"},
{(const void*)w19175, "radio.js:18 lim6"},
{(const void*)w19397, "venue.js:39 mood"},
{(const void*)w19422, "venue.js:73 back"},
{(const void*)w19445, "venue.js:109 function"},
{(const void*)w19483, "venue.js:158 function"},
{(const void*)w19504, "venue.js:178 function"},
{(const void*)f19568, "roaddock.js:56 to2"},
{(const void*)w19609, "cast.js:12 rival"},
{(const void*)w19818, "tour.js:308 function"},
{(const void*)w19841, "jpg.js:33 take"},
{(const void*)w19842, "jpg.js:35 square"},
{(const void*)w19881, "hello.js:45 key"},
{(const void*)w19953, "rumble.js:10 can"},
{(const void*)w19978, "others.js:37 behind"},
{(const void*)w20113, "story.js:147 ask"},
{(const void*)w20116, "story.js:150 log"},
{(const void*)w20133, "story.js:185 lines"},
{(const void*)w20248, "story.js:376 with"},
{(const void*)w20488, "career.js:408 function"},
{(const void*)w20558, "career.js:497 ok"},
{(const void*)w20575, "career.js:501 title"},
{(const void*)w20625, "career.js:558 function"},
{(const void*)w20719, "career.js:654 loanSizes"},
{(const void*)w20756, "career.js:890 winterCar"},
{(const void*)w20759, "career.js:901 function"},
{(const void*)w20799, "career.js:974 function"},
{(const void*)w20803, "career.js:974 function"},
{(const void*)w20879, "career.js:1031 function"},
{(const void*)w20920, "career.js:1056 function"},
{(const void*)w21087, "shopcar.js:33 function"},
{(const void*)w21174, "shopollie.js:1 state"},
{(const void*)w21220, "shopollie.js:79 function"},
{(const void*)w21294, "shopollie.js:174 rings2"},
{(const void*)w21345, "shopollie.js:192 function"},
{(const void*)w21412, "shopdrive.js:63 function"},
{(const void*)w21568, "shopshed.js:5 S37"},
{(const void*)w21674, "shopshed.js:158 standing4"},
{(const void*)w21696, "shoppaint.js:5 on8"},
{(const void*)w21707, "shopacts.js:9 nutAt"},
{(const void*)w21733, "shoplines.js:37 function"},
{(const void*)w21761, "shoplife.js:24 at"},
{(const void*)w21765, "shoplife.js:25 function"},
{(const void*)w21814, "shoplife.js:40 function"},
{(const void*)w21947, "shop.js:24 save"},
{(const void*)w21955, "shop.js:33 ends"},
{(const void*)w22001, "shop.js:78 sat"},
{(const void*)w22040, "shop.js:113 function"},
{(const void*)w22111, "shopdeal.js:47 back"},
{(const void*)w22208, "shopfilm.js:59 kept16"},
{(const void*)f22282, "firstplaces.js:122 tone3"},
{(const void*)w22414, "firstevening.js:182 function"},
{(const void*)w22458, "tin.js:70 put"},
{(const void*)w22487, "tin.js:110 function"},
{(const void*)w22700, "weekcard.js:169 van"},
{(const void*)w22702, "weekcard.js:170 function"},
{(const void*)w22706, "weekcard.js:172 cousin"},
{(const void*)w22923, "storyart.js:123 lightout"},
{(const void*)w22958, "storyart.js:138 launch"},
{(const void*)w22977, "storyart.js:145 back"},
{(const void*)w23045, "storyart.js:189 function"},
{(const void*)w23062, "storyart.js:193 live"},
{(const void*)w23079, "storyart.js:199 function"},
{(const void*)w23106, "storyart.js:209 envelope"},
{(const void*)w23223, "storyview.js:62 function"},
{(const void*)w23239, "roadpages.js:22 course"},
{(const void*)w23298, "roadcards.js:46 asia"},
{(const void*)w23399, "careerview.js:8 coatIn"},
{(const void*)w23435, "careerview.js:83 quiet"},
{(const void*)w23441, "careerview.js:95 function"},
{(const void*)w23455, "careerview.js:121 out"},
{(const void*)w23464, "careerview.js:129 function"},
{(const void*)w23523, "careerview.js:193 function"},
{(const void*)w23563, "careerview.js:230 function"},
{(const void*)w23597, "careerview.js:265 table"},
{(const void*)w23713, "main.js:233 can5"},
{(const void*)w23761, "main.js:284 byHand"},
{(const void*)w23789, "main.js:302 crank7"},
{(const void*)w23822, "main.js:316 function"},
{(const void*)w24110, "main.js:583 heatBest"},
{(const void*)w24119, "main.js:588 litNow"},
{(const void*)w24200, "main.js:635 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
