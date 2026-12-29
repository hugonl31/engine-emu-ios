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
// function 9812
Value w161(const Call& c) { (void)c;     Value p_7543 = c[0]; 
return element(p_7543, 4.0);
}
// beach 9848
Value f165(Value K_7560, Value i0_7561, Value N8_7562, Value x02_7563, Value dx_7564, Value SP_7565, Value Y_7566) { Globals& G = *now_; 
const Value t2164 = K_7560; needObject(t2164); Value c2_7567 = get(t2164, NM(99), SITE(1428)); Value land_7568 = get(t2164, NM(62), SITE(1429)); Value world_7569 = get(t2164, NM(90), SITE(1430)); Value css11_7570 = get(t2164, NM(188), SITE(1431)); Value mixc12_7571 = get(t2164, NM(189), SITE(1432)); Value tone3_7572 = get(t2164, NM(248), SITE(1433)); Value L2_7573 = get(t2164, NM(190), SITE(1434));
Box* a2_7574 = box(Value((-1.0)));

{ double i_7578 = 0.0;
for (; less(Value(i_7578), N8_7562, 2); (void)(i_7578 = (i_7578 + 2.0))) {
{
bool q2_7579 = f166(i_7578, N8_7562, land_7568, i0_7561, dx_7564, world_7569);
if ((q2_7579 && less(a2_7574->v, Value(0.0), 0))) {
(void)(a2_7574->v = Value(i_7578));
}
if ((q2_7579 || less(a2_7574->v, Value(0.0), 0))) {
continue;
}
double n3_7580 = ({ double t2166 = i_7578; (t2166 - num(a2_7574->v)); });
if ((n3_7580 > 4.0)) {
{
Value col_7581 = ({ const Value t2167[] = {Value(95.0), ({ const Value t2168 = K_7560; ({ const Value t2169[] = {({ const Value t2170 = L2_7573; ({ const Value t2171[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2170, NM(229), SITE(1435), t2171, uint32_t(1)); }); })}; invoke(t2168, NM(245), SITE(1436), t2169, uint32_t(1)); }); })}; call(tone3_7572, undefined, t2167, uint32_t(2)); });
(void)({ const Value t2172 = c2_7567; invoke(t2172, NM(132), SITE(1437), nullptr, uint32_t(0)); });
{ double e_7587 = num(a2_7574->v);
for (; ({ double t2174 = e_7587; (t2174 <= i_7578); }); (void)(e_7587 = (e_7587 + 2.0))) {
(void)({ const Value t2175 = c2_7567; ({ Arr* t2176 = array(1); spread(t2176, f168(e_7587, 0.0, a2_7574, n3_7580, x02_7563, SP_7565, Y_7566, N8_7562, world_7569, i0_7561)); const Value t2176r = invoke(t2175, NM(138), SITE(1438), t2176->a, uint32_t(t2176->n)); keep(t2176); t2176r; }); });
} }
{ double e_7588 = i_7578;
for (; ({ double t2178 = e_7588; less(Value(t2178), a2_7574->v, 3); }); (void)(e_7588 = (e_7588 - 2.0))) {
(void)({ const Value t2179 = c2_7567; ({ Arr* t2180 = array(1); spread(t2180, f168(e_7588, 8.0, a2_7574, n3_7580, x02_7563, SP_7565, Y_7566, N8_7562, world_7569, i0_7561)); const Value t2180r = invoke(t2179, NM(138), SITE(1439), t2180->a, uint32_t(t2180->n)); keep(t2180); t2180r; }); });
} }
(void)({ const Value t2181 = c2_7567; invoke(t2181, NM(137), SITE(1440), nullptr, uint32_t(0)); });
(void)({ const Value t2183 = ({ const Value t2182[] = {col_7581, Value(0.9)}; call(css11_7570, undefined, t2182, uint32_t(2)); }); set(c2_7567, NM(49), t2183, SITE(1441)); t2183; });
(void)({ const Value t2184 = c2_7567; invoke(t2184, NM(134), SITE(1442), nullptr, uint32_t(0)); });
(void)({ const Value t2185 = c2_7567; invoke(t2185, NM(132), SITE(1443), nullptr, uint32_t(0)); });
{ double e_7589 = num(a2_7574->v);
for (; ({ double t2187 = e_7589; (t2187 <= i_7578); }); (void)(e_7589 = (e_7589 + 2.0))) {
(void)({ const Value t2188 = c2_7567; ({ Arr* t2189 = array(1); spread(t2189, f168(e_7589, 0.2, a2_7574, n3_7580, x02_7563, SP_7565, Y_7566, N8_7562, world_7569, i0_7561)); const Value t2189r = invoke(t2188, NM(138), SITE(1444), t2189->a, uint32_t(t2189->n)); keep(t2189); t2189r; }); });
} }
(void)({ const Value t2192 = ({ const Value t2190[] = {({ const Value t2191[] = {get(L2_7573, NM(195), SITE(1445)), G.WHITE4_329, Value((0.5 * num(get(L2_7573, NM(223), SITE(1446)))))}; call(mixc12_7571, undefined, t2191, uint32_t(3)); }), Value(0.6)}; call(css11_7570, undefined, t2190, uint32_t(2)); }); set(c2_7567, NM(131), t2192, SITE(1447)); t2192; });
(void)({ const double t2193 = 1.2; set(c2_7567, NM(135), Value(t2193), SITE(1448)); t2193; });
(void)({ const Value t2194 = c2_7567; invoke(t2194, NM(136), SITE(1449), nullptr, uint32_t(0)); });
}
}
(void)(a2_7574->v = Value((-1.0)));
}
} }
return undefined;
}
// function 16961
Value w302(const Call& c) { (void)c;     Value a2_8587 = c[0]; Value b_8588 = c[1]; 
return Value((num(a2_8587) - num(b_8588)));
}
// cup 22295
Value w501(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
return ({ double t6975 = (num(x_9750) - 0.03); double t6976 = (num(y_9751) - 0.03); f494(Value(t6975), Value(t6976), 0.075, 0.11, ({ const Value t6973[] = {({ const Value t6974 = get(o_9748, NM(121), SITE(4790)); truthy(t6974) ? t6974 : TX(325); })}; call(tint4_9742, undefined, t6973, uint32_t(1)); }), undefined, area5_9745); });
}
// pretzel 22321
Value w507(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value c2_9739 = c.fn->held_()[1]; const Value x_9750 = c.fn->held_()[2]; const Value y_9751 = c.fn->held_()[3];   
(void)({ const Value t7013 = ({ const Value t7012[] = {TX(335)}; call(tint4_9742, undefined, t7012, uint32_t(1)); }); set(c2_9739, NM(131), t7013, SITE(4800)); t7013; });
(void)({ const double t7014 = 0.035; set(c2_9739, NM(135), Value(t7014), SITE(4801)); t7014; });
(void)({ const Value t7015 = c2_9739; invoke(t7015, NM(132), SITE(4802), nullptr, uint32_t(0)); });
(void)({ const Value t7016 = c2_9739; ({ const Value t7017[] = {add(x_9750, Value(0.03)), add(y_9751, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU14_667)}; invoke(t7016, NM(146), SITE(4803), t7017, uint32_t(5)); }); });
(void)({ const Value t7018 = c2_9739; ({ const Value t7019[] = {Value((num(x_9750) - 0.02)), add(y_9751, Value(0.03))}; invoke(t7018, NM(139), SITE(4804), t7019, uint32_t(2)); }); });
(void)({ const Value t7020 = c2_9739; ({ const Value t7021[] = {add(x_9750, Value(0.08)), add(y_9751, Value(0.1))}; invoke(t7020, NM(138), SITE(4805), t7021, uint32_t(2)); }); });
(void)({ const Value t7022 = c2_9739; invoke(t7022, NM(136), SITE(4806), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 24069
Value f631(Value v_10275, Value o_10189) { 
return (truthy(get(o_10189, NM(255), SITE(6143))) ? ({ const Value t9376 = o_10189; ({ const Value t9377[] = {v_10275}; invoke(t9376, NM(255), SITE(6142), t9377, uint32_t(1)); }); }) : v_10275);
}
// function 24259
Value w639(const Call& c) { (void)c;   const Value q2_10190 = c.fn->held_()[0];   
return get(q2_10190, NM(86), SITE(6253));
}
// person 25622
Value f676(Value c2_10692, Value x_10693, Value y_10694, Value m3_10695, Value o_10696) { Globals& G = *now_; if (missing(o_10696)) o_10696 = Value(object()); 
Value n3_10697 = ({ const Value t10890 = get(o_10696, NM(815), SITE(6989)); !t10890.none() ? t10890 : ({ const Value t10889[] = {o_10696}; call(G.own2_785, undefined, t10889, uint32_t(1)); }); }); bool going2_10698 = ({ Value t10891 = get(o_10696, NM(79), SITE(6990)); !equal(t10891, ({ 0.0; undefined; })); }); Value has8_10699 = (({ Value t10894 = get(o_10696, NM(10), SITE(6993)); isIn(t10894, G.HAS_784); }) ? ({ Value t10892 = G.HAS_784; element(t10892, get(o_10696, NM(10), SITE(6991))); }) : ({ const Value t10893 = get(o_10696, NM(10), SITE(6992)); truthy(t10893) ? t10893 : ({ 0.0; undefined; }); })); Value q2_10700 = ({ Obj* t10895 = object(4); copyInto(t10895, o_10696); t10895->put(NM(10), has8_10699); t10895->put(NM(119), ((equal(get(o_10696, NM(10), SITE(6995)), TX(60)) || equal(get(o_10696, NM(10), SITE(6996)), TX(602))) ? ({ const Value t10896 = get(o_10696, NM(119), SITE(6994)); truthy(t10896) ? t10896 : TX(601); }) : ({ 0.0; undefined; }))); t10895->put(NM(94), ({ Value t10898 = ({ const Value t10897 = get(o_10696, NM(94), SITE(6997)); truthy(t10897) ? t10897 : Value(0.0); }); add(t10898, Value((num(n3_10697) * 0.37))); })); Value{t10895}; });
if ((equal(get(o_10696, NM(84), SITE(6998)), TX(49)) || going2_10698)) {
(void)({ const Value t10899 = TX(48); set(q2_10700, NM(84), t10899, SITE(6999)); t10899; });
} else {
if ((!truthy(get(o_10696, NM(84), SITE(7000))) || equal(get(o_10696, NM(84), SITE(7001)), TX(48)))) {
(void)({ const Value t10902 = (equal(get(o_10696, NM(10), SITE(7007)), TX(607)) ? TX(603) : (equal(get(o_10696, NM(10), SITE(7006)), TX(606)) ? TX(604) : (equal(get(o_10696, NM(10), SITE(7005)), TX(302)) ? TX(605) : (truthy(({ const Value t10901 = get(o_10696, NM(10), SITE(7003)); truthy(t10901) ? t10901 : get(o_10696, NM(120), SITE(7004)); })) ? TX(48) : ({ Value t10900 = G.IDLE_783; element(t10900, Jmod(num(n3_10697), num(lengthOf(G.IDLE_783, SITE(7002))))); }))))); set(q2_10700, NM(84), t10902, SITE(7008)); t10902; });
} else {
if ((equal(get(o_10696, NM(84), SITE(7009)), TX(608)) && equal(get(o_10696, NM(10), SITE(7010)), TX(609)))) {
(void)({ const Value t10903 = TX(610); set(q2_10700, NM(84), t10903, SITE(7011)); t10903; });
}
}
}
if (truthy(get(o_10696, NM(816), SITE(7012)))) {
(void)({ const Value t10905 = ({ const Value t10904 = listed({Value(0.08), Value(0.37)}); set(q2_10700, NM(612), t10904, SITE(7013)); t10904; }); set(q2_10700, NM(611), t10905, SITE(7014)); t10905; });
} else {
if (truthy(get(o_10696, NM(120), SITE(7015)))) {
(void)({ const Value t10906 = listed({Value(0.2), Value((-0.15))}); set(q2_10700, NM(611), t10906, SITE(7016)); t10906; });
} else {
if (truthy(get(o_10696, NM(174), SITE(7017)))) {
(void)({ const Value t10907 = listed({Value(0.48), Value((-0.12))}); set(q2_10700, NM(611), t10907, SITE(7018)); t10907; });
} else {
if (equal(get(o_10696, NM(10), SITE(7019)), TX(611))) {
(void)({ const Value t10908 = listed({Value(0.28), Value(0.2)}); set(q2_10700, NM(611), t10908, SITE(7020)); t10908; });
} else {
if ((equal(get(o_10696, NM(10), SITE(7021)), TX(302)) && going2_10698)) {
(void)({ const Value t10909 = listed({Value(0.3), Value(0.14)}); set(q2_10700, NM(611), t10909, SITE(7022)); t10909; });
}
}
}
}
}
(void)f465(c2_10692, x_10693, y_10694, m3_10695, q2_10700);
return undefined;
}
Value w676(const Call& c) { (void)c;  return Value(f676(c[0], c[1], c[2], c[3], c[4])); }
// function 26478
Value w703(const Call& c) { (void)c;     Value v_10939 = c[0]; 
return Value((num(v_10939) * 0.86));
}
// function 26631
Value w722(const Call& c) { (void)c;     Value e_11021 = c[0]; Value g_11022 = c[1]; 
return Value(({ Value t11793 = element(g_11022, 0.0); (num(t11793) - num(element(e_11021, 0.0))); }));
}
// text 26830
Value w747(const Call& c) { (void)c; Value self = c.self;  const Value K_11124 = c.fn->held_()[0]; const double m3_11139 = num(c.fn->held_()[1]); const Value c2_11127 = c.fn->held_()[2];  Value t_11171 = c[0]; Value x_11172 = c[1]; Value y_11173 = c[2]; Value h4_11174 = c[3]; Value col_11175 = c[4]; Value t11993 = c[5]; if (t11993.undef()) t11993 = Value(600.0); Value w_11176 = t11993; Value t11994 = c[6]; if (t11994.undef()) t11994 = TX(35); Value al_11177 = t11994; 
(void)({ const Value t11997 = ({ const Value t11995 = K_11124; ({ const Value t11996[] = {Value(Jmax(7.0, (num(h4_11174) * m3_11139))), w_11176}; invoke(t11995, NM(247), SITE(7688), t11996, uint32_t(2)); }); }); set(c2_11127, NM(48), t11997, SITE(7689)); t11997; });
(void)({ const Value t11998 = al_11177; set(c2_11127, NM(52), t11998, SITE(7690)); t11998; });
(void)({ const Value t11999 = col_11175; set(c2_11127, NM(49), t11999, SITE(7691)); t11999; });
(void)({ const Value t12000 = c2_11127; ({ const Value t12001[] = {t_11171, ({ const Value t12002 = self; ({ const Value t12003[] = {x_11172}; invoke(t12002, NM(76), SITE(7692), t12003, uint32_t(1)); }); }), ({ const Value t12004 = self; ({ const Value t12005[] = {y_11173, x_11172}; invoke(t12004, NM(198), SITE(7693), t12005, uint32_t(2)); }); })}; invoke(t12000, NM(53), SITE(7694), t12001, uint32_t(3)); }); });
(void)({ const Value t12006 = TX(35); set(c2_11127, NM(52), t12006, SITE(7695)); t12006; });
return undefined;
}
// tree 27603
Value f803(Value K_11414, Value B8_11415, Value name_11416, Value x_11417, Value h4_11418, Value n3_11419) { Globals& G = *now_; 
const Value t12538 = K_11414; needObject(t12538); Value c2_11420 = get(t12538, NM(99), SITE(8061)); Value css11_11421 = get(t12538, NM(188), SITE(8062)); Value mixc12_11422 = get(t12538, NM(189), SITE(8063)); Value L2_11423 = get(t12538, NM(190), SITE(8064)); Value land_11424 = get(t12538, NM(62), SITE(8065)); double T4_11425 = (num(h4_11418) * num(get(B8_11415, NM(191), SITE(8066)))); Value l_11426 = ({ const Value t12541 = ({ const bool t12540 = (T4_11425 > 40.0); !t12540 ? Value(t12540) : ({ Value t12539 = get(K_11414, NM(239), SITE(8067)); element(t12539, add(name_11416, TX(89))); }); }); truthy(t12541) ? t12541 : element(get(K_11414, NM(239), SITE(8068)), name_11416); }); Value g_11427 = element(l_11426, Jmod(num(n3_11419), num(lengthOf(l_11426, SITE(8069))))); Value X_11428 = ({ const Value t12542 = B8_11415; ({ const Value t12543[] = {x_11417}; invoke(t12542, NM(76), SITE(8070), t12543, uint32_t(1)); }); }); Value Y_11429 = ({ const Value t12544 = B8_11415; ({ const Value t12545[] = {Value(0.0), x_11417}; invoke(t12544, NM(198), SITE(8071), t12545, uint32_t(2)); }); }); Value gold_11430 = ({ Value t12547; t12547 = ({ const Value t12548 = get(land_11424, NM(864), SITE(8072)); if (t12548.none()) goto L12546; element(t12548, name_11416); }); L12546: t12547; }); Value stem2_11433 = ({ const Value t12556 = ({ const Value t12555 = ({ Value t12550; t12550 = ({ const Value t12551 = get(get(get(K_11414, NM(90), SITE(8073)), NM(62), SITE(8074)), NM(865), SITE(8075)); if (t12551.none()) goto L12549; element(t12551, name_11416); }); L12549: t12550; }); truthy(t12555) ? t12555 : ({ Value t12553; t12553 = ({ const Value t12554 = get(get(get(K_11414, NM(90), SITE(8076)), NM(62), SITE(8077)), NM(866), SITE(8078)); if (t12554.none()) goto L12552; element(t12554, name_11416); }); L12552: t12553; }); }); truthy(t12556) ? t12556 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t12557 = gold_11430; !truthy(t12557) ? t12557 : Value(less(get(K_11414, NM(240), SITE(8079)), Value(0.5), 1)); }))) {
{
Value wood4_11445 = f805(listed({Value(84.0), Value(74.0), Value(66.0)}), css11_11421, L2_11423, mixc12_11422); Value q2_11446 = ({ Value t12558 = get(get(K_11414, NM(239), SITE(8080)), NM(240), SITE(8081)); element(t12558, Jmod(num(n3_11419), num(lengthOf(get(get(K_11414, NM(239), SITE(8082)), NM(240), SITE(8083)), SITE(8084))))); });
for (Walk t12559(listed({Value(0.0), Value(1.0)})); t12559.next();) { Value pass2_11447 = t12559.now();
{
(void)({ const Value t12560 = c2_11420; invoke(t12560, NM(132), SITE(8085), nullptr, uint32_t(0)); });
for (Walk t12561(q2_11446); t12561.next();) { const Value t12562 = listOf(t12561.now()); Value a2_11448 = element(t12562, 0.0); Value b_11449 = element(t12562, 1.0); Value e_11450 = element(t12562, 2.0); Value f3_11451 = element(t12562, 3.0); Value deep4_11452 = element(t12562, 4.0);
{
if (!equal(Value((less(deep4_11452, Value(2.0), 1) ? 0.0 : 1.0)), pass2_11447)) {
continue;
}
(void)({ const Value t12563 = c2_11420; ({ const Value t12564[] = {add(X_11428, Value((num(a2_11448) * T4_11425))), Value((num(Y_11429) - (num(b_11449) * T4_11425)))}; invoke(t12563, NM(139), SITE(8086), t12564, uint32_t(2)); }); });
(void)({ const Value t12565 = c2_11420; ({ const Value t12566[] = {add(X_11428, Value((num(e_11450) * T4_11425))), Value((num(Y_11429) - (num(f3_11451) * T4_11425)))}; invoke(t12565, NM(138), SITE(8087), t12566, uint32_t(2)); }); });
}
}
(void)({ const Value t12567 = TX(70); set(c2_11420, NM(130), t12567, SITE(8088)); t12567; });
(void)({ const Value t12568 = wood4_11445; set(c2_11420, NM(131), t12568, SITE(8089)); t12568; });
(void)({ const Value t12571 = (truthy(pass2_11447) ? ({ const Value t12569[] = {Value((T4_11425 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp_25, undefined, t12569, uint32_t(3)); }) : ({ const Value t12570[] = {Value((T4_11425 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp_25, undefined, t12570, uint32_t(3)); })); set(c2_11420, NM(135), t12571, SITE(8090)); t12571; });
(void)({ const Value t12572 = c2_11420; invoke(t12572, NM(136), SITE(8091), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12573 = c2_11420; invoke(t12573, NM(132), SITE(8092), nullptr, uint32_t(0)); });
(void)({ const Value t12574 = q2_11446; ({ const Value t12575[] = {Value(function(w806, "", 2, {c2_11420, X_11428, Value(T4_11425), Y_11429}, 2))}; invoke(t12574, NM(12), SITE(8093), t12575, uint32_t(1)); }); });
(void)({ const Value t12577 = ({ const Value t12576[] = {Value((T4_11425 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t12576, uint32_t(3)); }); set(c2_11420, NM(135), t12577, SITE(8094)); t12577; });
(void)({ const Value t12578 = c2_11420; invoke(t12578, NM(136), SITE(8095), nullptr, uint32_t(0)); });
(void)({ const Value t12579 = TX(647); set(c2_11420, NM(130), t12579, SITE(8096)); t12579; });
return undefined;
}
}
Value leaf4_11434 = ({ const Value t12581 = ({ const Value t12580 = element(get(land_11424, NM(841), SITE(8097)), name_11416); truthy(t12580) ? t12580 : get(get(land_11424, NM(841), SITE(8098)), NM(40), SITE(8099)); }); truthy(t12581) ? t12581 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_11430)) {
(void)(leaf4_11434 = ({ const Value t12582[] = {leaf4_11434, gold_11430, Value((0.5 * num(get(K_11414, NM(244), SITE(8100)))))}; call(mixc12_11422, undefined, t12582, uint32_t(3)); }));
}
Value paint4_11435 = f804(({ const Value t12583 = K_11414; ({ const Value t12584[] = {({ const Value t12585 = L2_11423; ({ const Value t12586[] = {leaf4_11434}; invoke(t12585, NM(229), SITE(8101), t12586, uint32_t(1)); }); }), Value(0.45)}; invoke(t12583, NM(245), SITE(8102), t12584, uint32_t(2)); }); }), mixc12_11422, L2_11423);
(void)f807(listed({g_11427}), paint4_11435, MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421);
if (truthy(({ const bool t12587 = less(get(K_11414, NM(300), SITE(8103)), Value(0.2), 1); !t12587 ? Value(t12587) : get(g_11427, NM(201), SITE(8104)); }))) {
(void)({ Value t12590 = get(g_11427, NM(201), SITE(8105)); Value t12591 = ({ const Value t12588[] = {get(L2_11423, NM(62), SITE(8106)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12589 = (0.2 + (0.16 * num(get(L2_11423, NM(291), SITE(8107))))); (t12589 + (0.64 * num(get(L2_11423, NM(223), SITE(8108))))); }))}; call(mixc12_11422, undefined, t12588, uint32_t(3)); }); f807(t12590, t12591, (0.85 * num(get(K_11414, NM(300), SITE(8109)))), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
}
(void)({ Value t12598 = ({ const Value t12595 = get(g_11427, NM(583), SITE(8110)); truthy(t12595) ? t12595 : (truthy(get(g_11427, NM(185), SITE(8112))) ? listed({get(g_11427, NM(185), SITE(8111))}) : (less(({ const Value t12594[] = {g_11427}; call(G.low2_909, undefined, t12594, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t12592[] = {g_11427}; call(G.low2_909, undefined, t12592, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t12593[] = {g_11427}; call(G.low2_909, undefined, t12593, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f807(t12598, f804(({ const Value t12596 = L2_11423; ({ const Value t12597[] = {stem2_11433}; invoke(t12596, NM(229), SITE(8113), t12597, uint32_t(1)); }); }), mixc12_11422, L2_11423), MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ const Value t12599 = c2_11420; invoke(t12599, NM(132), SITE(8114), nullptr, uint32_t(0)); });
(void)({ const Value t12600 = K_11414; ({ const Value t12601[] = {c2_11420, g_11427, X_11428, Y_11429, Value(T4_11425)}; invoke(t12600, NM(242), SITE(8115), t12601, uint32_t(5)); }); });
(void)({ const Value t12602 = get(K_11414, NM(196), SITE(8116)); set(c2_11420, NM(131), t12602, SITE(8117)); t12602; });
(void)({ const double t12603 = 0.7; set(c2_11420, NM(135), Value(t12603), SITE(8118)); t12603; });
(void)({ const Value t12604 = c2_11420; invoke(t12604, NM(54), SITE(8119), nullptr, uint32_t(0)); });
(void)({ const Value t12605 = c2_11420; const Value t12607 = get(t12605, NM(151), SITE(8120)); const double t12608 = (num(t12607) * 0.35); set(t12605, NM(151), Value(t12608), SITE(8121)); t12608; });
(void)({ const Value t12609 = c2_11420; invoke(t12609, NM(136), SITE(8122), nullptr, uint32_t(0)); });
(void)({ const Value t12610 = c2_11420; invoke(t12610, NM(61), SITE(8123), nullptr, uint32_t(0)); });
Value w_11437 = ({ const Value t12611[] = {name_11416, g_11427}; call(G.workOf_259, undefined, t12611, uint32_t(2)); });
if (!truthy(w_11437)) {
return undefined;
}
double day17_11438 = (0.28 + (0.72 * num(get(L2_11423, NM(223), SITE(8124))))); double k_11439 = (less(get(L2_11423, NM(77), SITE(8125)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_11440 = ({ const Value t12612[] = {Value((0.45 + (0.55 * ({ Value t12614 = get(L2_11423, NM(222), SITE(8126)); Jmax(num(t12614), ({ const double t12613 = (0.7 * num(get(L2_11423, NM(246), SITE(8127)))); truthy(t12613) ? t12613 : 0.0; })); }))))}; call(G.clamp_25, undefined, t12612, uint32_t(1)); }); Value BLACK22_11441 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_11442 = ({ const Value t12615[] = {paint4_11435, ({ const Value t12616[] = {({ const Value t12617 = L2_11423; ({ const Value t12618[] = {leaf4_11434}; invoke(t12617, NM(180), SITE(8128), t12618, uint32_t(1)); }); }), get(L2_11423, NM(207), SITE(8129)), Value(0.22)}; call(mixc12_11422, undefined, t12616, uint32_t(3)); }), Value(0.62)}; call(mixc12_11422, undefined, t12615, uint32_t(3)); });
(void)f807(get(w_11437, NM(182), SITE(8130)), paint4_11435, MISSING, c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421);
(void)({ Value t12620 = get(w_11437, NM(179), SITE(8131)); f807(t12620, ({ const Value t12619[] = {paint4_11435, BLACK22_11441, Value(0.36)}; call(mixc12_11422, undefined, t12619, uint32_t(3)); }), (0.6 * day17_11438), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12621 = element(get(w_11437, NM(180), SITE(8132)), k_11439); f807(t12621, light4_11442, ((0.72 * day17_11438) * num(sun_11440)), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12622 = element(get(w_11437, NM(181), SITE(8133)), k_11439); f807(t12622, light4_11442, ((0.8 * day17_11438) * num(sun_11440)), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
(void)({ Value t12624 = get(w_11437, NM(183), SITE(8134)); f807(t12624, ({ const Value t12623[] = {paint4_11435, BLACK22_11441, Value(0.72)}; call(mixc12_11422, undefined, t12623, uint32_t(3)); }), (0.6 * day17_11438), c2_11420, K_11414, X_11428, Y_11429, T4_11425, css11_11421); });
return undefined;
}
// function 28247
Value w865(const Call& c) { (void)c;     Value a2_11645 = c[0]; 
return ({ const Value t13589 = a2_11645; ({ const Value t13590[] = {TX(711), Value(3.3)}; invoke(t13589, NM(890), SITE(8637), t13590, uint32_t(2)); }); });
}
// function 28307
Value w877(const Call& c) { (void)c;     Value a2_11671 = c[0]; 
return Value(({ const double t13717 = 0.0; set(a2_11671, NM(433), Value(t13717), SITE(8723)); t13717; }));
}
// function 29122
static Sleeper g1016(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11952 = c[0]; 
Value a2_11953 = ({ const Value t15520 = S37_11952; ({ const Value t15521[] = {TX(653), TX(35)}; invoke(t15520, NM(888), SITE(9956), t15521, uint32_t(2)); }); });
(void)({ const Value t15522 = TX(994); set(a2_11953, NM(10), t15522, SITE(9957)); t15522; });
(void)(co_await Each{({ const Value t15523 = a2_11953; ({ const Value t15524[] = {get(S37_11952, NM(0), SITE(9958)), get(S37_11952, NM(74), SITE(9959)), made(SHAPE(169), {Value(0.8)})}; invoke(t15523, NM(886), SITE(9960), t15524, uint32_t(3)); }); })});
(void)({ const double t15525 = 1.0; set(a2_11953, NM(85), Value(t15525), SITE(9961)); t15525; });
Value b_11954 = ({ const Value t15526 = S37_11952; ({ const Value t15527[] = {TX(926), add(get(S37_11952, NM(0), SITE(9962)), Value(0.6)), get(S37_11952, NM(74), SITE(9963))}; invoke(t15526, NM(895), SITE(9964), t15527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15528 = a2_11953; ({ const Value t15529[] = {TX(995), Value(2.4)}; invoke(t15528, NM(890), SITE(9965), t15529, uint32_t(2)); }); })});
double t_11955 = 0.0;
while ((t_11955 < 1.0)) {
{
(void)(t_11955 = ({ double t15530 = t_11955; (t15530 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15531 = b_11954; const Value t15533 = get(t15531, NM(0), SITE(9966)); const Value t15534 = add(t15533, Value(0.06)); set(t15531, NM(0), t15534, SITE(9967)); t15534; });
(void)({ const double t15535 = (9.0 * t_11955); set(b_11954, NM(603), Value(t15535), SITE(9968)); t15535; });
}
}
(void)({ const bool t15536 = true; set(b_11954, NM(896), Value(t15536), SITE(9969)); t15536; });
(void)(co_await Each{({ const Value t15537 = a2_11953; ({ const Value t15538[] = {TX(663), Value(4.0)}; invoke(t15537, NM(890), SITE(9970), t15538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15539 = a2_11953; ({ const Value t15540[] = {TX(772), Value(2.0)}; invoke(t15539, NM(890), SITE(9971), t15540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15541 = a2_11953; ({ const Value t15542[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15541, NM(892), SITE(9972), t15542, uint32_t(2)); }); })});
co_return undefined;
}
Value w1016(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1016(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29391
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12032 = c[0]; 
Value a2_12033 = ({ const Value t16128 = S37_12032; ({ const Value t16129[] = {TX(699), TX(35)}; invoke(t16128, NM(888), SITE(10337), t16129, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16130 = a2_12033; ({ const Value t16131[] = {get(S37_12032, NM(0), SITE(10338)), get(S37_12032, NM(74), SITE(10339))}; invoke(t16130, NM(886), SITE(10340), t16131, uint32_t(2)); }); })});
(void)({ const Value t16132 = S37_12032; ({ const Value t16133[] = {({ const Value t16134 = a2_12033; ({ const Value t16135[] = {TX(954), Value(26.0)}; invoke(t16134, NM(890), SITE(10341), t16135, uint32_t(2)); }); })}; invoke(t16132, NM(283), SITE(10342), t16133, uint32_t(1)); }); });
Value l_12034 = Value(array());
{ double i_12035 = 0.0;
for (; (i_12035 < 5.0); (i_12035 = (i_12035 + 1.0))) {
{
Value b_12036 = ({ const Value t16137 = S37_12032; ({ const Value t16138[] = {TX(665), ({ const Value t16139 = S37_12032; ({ const Value t16140[] = {TX(35), TX(32)}; invoke(t16139, NM(887), SITE(10343), t16140, uint32_t(2)); }); })}; invoke(t16137, NM(888), SITE(10344), t16138, uint32_t(2)); }); });
(void)({ const Value t16141 = l_12034; ({ const Value t16142[] = {b_12036}; invoke(t16141, NM(5), SITE(10345), t16142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16143 = b_12036; ({ const Value t16144[] = {({ Value t16146 = get(S37_12032, NM(0), SITE(10346)); add(t16146, Value(({ double t16145 = (truthy(double(i32(i_12035) & i32(1.0))) ? 1.0 : (-1.0)); (t16145 * (0.9 + (double(i32(i_12035) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12032, NM(74), SITE(10347))}; invoke(t16143, NM(886), SITE(10348), t16144, uint32_t(2)); }); })});
(void)({ const double t16147 = 1.0; set(b_12036, NM(85), Value(t16147), SITE(10349)); t16147; });
(void)({ const Value t16148 = S37_12032; ({ const Value t16149[] = {({ const Value t16150 = b_12036; ({ const Value t16151[] = {TX(954), Value((26.0 - (i_12035 * 3.0)))}; invoke(t16150, NM(890), SITE(10350), t16151, uint32_t(2)); }); })}; invoke(t16148, NM(283), SITE(10351), t16149, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16152 = S37_12032; ({ const Value t16153[] = {Value(4.0)}; invoke(t16152, NM(822), SITE(10352), t16153, uint32_t(1)); }); })});
for (Walk t16154(listed({TX(956), TX(955), TX(771)})); t16154.next();) { Value p_12037 = t16154.now();
(void)(co_await Each{({ const Value t16155 = S37_12032; ({ Arr* t16156 = array(1); spread(t16156, ({ const Value t16157 = l_12034; ({ const Value t16158[] = {Value(function(w1052, "", 1, {p_12037}, 2))}; invoke(t16157, NM(41), SITE(10353), t16158, uint32_t(1)); }); })); const Value t16156r = invoke(t16155, NM(232), SITE(10354), t16156->a, uint32_t(t16156->n)); keep(t16156); t16156r; }); })});
}
(void)({ const Value t16159 = S37_12032; ({ const Value t16160[] = {TX(772), Value((-14.0)), a2_12033}; invoke(t16159, NM(870), SITE(10355), t16160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16161 = S37_12032; ({ Arr* t16162 = array(2); t16162->push(({ const Value t16163 = a2_12033; ({ const Value t16164[] = {TX(889), Value(2.0)}; invoke(t16163, NM(890), SITE(10356), t16164, uint32_t(2)); }); })); spread(t16162, ({ const Value t16165 = l_12034; ({ const Value t16166[] = {Value(function(w1053, "", 1, {}, 2))}; invoke(t16165, NM(41), SITE(10357), t16166, uint32_t(1)); }); })); const Value t16162r = invoke(t16161, NM(232), SITE(10358), t16162->a, uint32_t(t16162->n)); keep(t16162); t16162r; }); })});
(void)(co_await Each{({ const Value t16167 = S37_12032; ({ Arr* t16168 = array(2); t16168->push(({ const Value t16169 = a2_12033; ({ const Value t16170[] = {Value(1.0)}; invoke(t16169, NM(892), SITE(10359), t16170, uint32_t(1)); }); })); spread(t16168, ({ const Value t16171 = l_12034; ({ const Value t16172[] = {Value(function(w1054, "", 1, {}, 2))}; invoke(t16171, NM(41), SITE(10360), t16172, uint32_t(1)); }); })); const Value t16168r = invoke(t16167, NM(232), SITE(10361), t16168->a, uint32_t(t16168->n)); keep(t16168); t16168r; }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30084
Value w1119(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];   
return ({ const bool t17606 = less(get(get(S37_12193, NM(907), SITE(11376)), NM(915), SITE(11377)), Value(0.4), 1); t17606 ? Value(t17606) : get(get(S37_12193, NM(907), SITE(11378)), NM(753), SITE(11379)); });
}
// function 30130
static Sleeper g1130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12213 = c[0]; 
Value D9_12214 = ({ const Value t17672[] = {S37_12213}; call(G.door_922, undefined, t17672, uint32_t(1)); }); Value g_12215 = ({ const Value t17673 = S37_12213; ({ const Value t17674[] = {TX(977), null, made(SHAPE(187), {Value((num(element(get(S37_12213, NM(288), SITE(11430)), 0.0)) - 3.0)), get(G.Z_938, NM(79), SITE(11431)), Value(1.15), Value(3.0)})}; invoke(t17673, NM(889), SITE(11432), t17674, uint32_t(3)); }); });
(void)({ const double t17675 = 1.0; set(g_12215, NM(85), Value(t17675), SITE(11433)); t17675; });
(void)({ const Value t17676 = S37_12213; ({ const Value t17677[] = {({ const Value t17678 = g_12215; ({ const Value t17679[] = {Value((num(D9_12214) - 2.2)), get(G.Z_938, NM(79), SITE(11434)), made(SHAPE(169), {Value(0.8)})}; invoke(t17678, NM(886), SITE(11435), t17679, uint32_t(3)); }); })}; invoke(t17676, NM(283), SITE(11436), t17677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17680 = S37_12213; ({ const Value t17681[] = {Value(6.0)}; invoke(t17680, NM(822), SITE(11437), t17681, uint32_t(1)); }); })});
Value a2_12216 = ({ const Value t17682 = S37_12213; ({ const Value t17683[] = {TX(665), TX(668)}; invoke(t17682, NM(888), SITE(11438), t17683, uint32_t(2)); }); });
(void)({ const Value t17684 = TX(606); set(a2_12216, NM(10), t17684, SITE(11439)); t17684; });
(void)(co_await Each{({ const Value t17685 = a2_12216; ({ const Value t17686[] = {D9_12214, get(G.Z_938, NM(79), SITE(11440))}; invoke(t17685, NM(886), SITE(11441), t17686, uint32_t(2)); }); })});
(void)({ const double t17687 = (-1.0); set(a2_12216, NM(85), Value(t17687), SITE(11442)); t17687; });
(void)(co_await Each{({ const Value t17688 = a2_12216; ({ const Value t17689[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(606)})}; invoke(t17688, NM(890), SITE(11443), t17689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17690 = S37_12213; ({ const Value t17691[] = {Value(function(w1131, "", 0, {g_12215}, 2)), Value(40.0)}; invoke(t17690, NM(903), SITE(11444), t17691, uint32_t(2)); }); })});
(void)({ const Value t17692 = S37_12213; ({ const Value t17693[] = {TX(977), Value((-8.0)), g_12215}; invoke(t17692, NM(870), SITE(11445), t17693, uint32_t(3)); }); });
(void)({ const Value t17694 = ({ 0.0; undefined; }); set(a2_12216, NM(10), t17694, SITE(11446)); t17694; });
(void)({ const Value t17695 = S37_12213; ({ const Value t17696[] = {TX(967), Value((-8.0)), a2_12216}; invoke(t17695, NM(870), SITE(11447), t17696, uint32_t(3)); }); });
(void)({ const Value t17697 = TX(931); set(a2_12216, NM(84), t17697, SITE(11448)); t17697; });
(void)(co_await Each{({ const Value t17698 = S37_12213; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(822), SITE(11449), t17699, uint32_t(1)); }); })});
if (truthy(get(get(S37_12213, NM(839), SITE(11450)), NM(392), SITE(11451)))) {
(void)({ const Value t17700 = S37_12213; ({ const Value t17701[] = {({ const Value t17702 = Value(function(w1132, "", 0, {a2_12216, D9_12214}, 0)); call(t17702, undefined, nullptr, uint32_t(0)); })}; invoke(t17700, NM(283), SITE(11452), t17701, uint32_t(1)); }); });
} else {
(void)({ const bool t17703 = true; set(a2_12216, NM(919), Value(t17703), SITE(11453)); t17703; });
}
(void)({ const Value t17704 = S37_12213; ({ const Value t17705[] = {TX(1117), Value((-12.0)), a2_12216}; invoke(t17704, NM(870), SITE(11454), t17705, uint32_t(3)); }); });
Value l_12217 = listed({({ const Value t17706 = S37_12213; ({ const Value t17707[] = {TX(665), TX(32)}; invoke(t17706, NM(888), SITE(11455), t17707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17708 = element(l_12217, 0.0); ({ const Value t17709[] = {add(D9_12214, Value(4.0)), get(G.Z_938, NM(79), SITE(11456))}; invoke(t17708, NM(886), SITE(11457), t17709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17710 = element(l_12217, 0.0); ({ const Value t17711[] = {TX(603), Value(4.0), made(SHAPE(198), {TX(46), Value((-1.0))})}; invoke(t17710, NM(890), SITE(11458), t17711, uint32_t(3)); }); })});
Value w_12218 = ({ const Value t17712 = S37_12213; ({ const Value t17713[] = {({ Obj* t17714 = object(6); copyInto(t17714, ({ const Value t17715 = S37_12213; ({ const Value t17716[] = {TX(653)}; invoke(t17715, NM(877), SITE(11459), t17716, uint32_t(1)); }); })); t17714->put(NM(102), TX(1135)); t17714->put(NM(103), TX(1136)); t17714->put(NM(115), Value(2.0)); t17714->put(NM(116), TX(1136)); t17714->put(NM(111), Value(1.0)); Value{t17714}; }), TX(35)}; invoke(t17712, NM(888), SITE(11460), t17713, uint32_t(2)); }); });
(void)({ const Value t17717 = TX(806); set(w_12218, NM(10), t17717, SITE(11461)); t17717; });
(void)(co_await Each{({ const Value t17718 = w_12218; ({ const Value t17719[] = {Value((num(get(g_12215, NM(0), SITE(11462))) - 2.4)), get(G.Z_938, NM(79), SITE(11463))}; invoke(t17718, NM(886), SITE(11464), t17719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17720 = w_12218; ({ const Value t17721[] = {TX(770), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17720, NM(890), SITE(11465), t17721, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17722 = w_12218; ({ const Value t17723[] = {TX(908), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17722, NM(890), SITE(11466), t17723, uint32_t(3)); }); })});
(void)({ const Value t17724 = S37_12213; ({ const Value t17725[] = {TX(1126), Value((-12.0)), g_12215}; invoke(t17724, NM(870), SITE(11467), t17725, uint32_t(3)); }); });
(void)({ const double t17726 = (-1.0); set(g_12215, NM(85), Value(t17726), SITE(11468)); t17726; });
(void)(co_await Each{({ const Value t17727 = S37_12213; ({ const Value t17728[] = {({ const Value t17729 = w_12218; ({ const Value t17730[] = {Value((num(element(get(S37_12213, NM(288), SITE(11469)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11470)), made(SHAPE(169), {Value(0.9)})}; invoke(t17729, NM(886), SITE(11471), t17730, uint32_t(3)); }); }), ({ const Value t17731 = Value(function(w1133, "", 0, {S37_12213, g_12215}, 0)); call(t17731, undefined, nullptr, uint32_t(0)); })}; invoke(t17727, NM(232), SITE(11472), t17728, uint32_t(2)); }); })});
(void)({ const bool t17733 = ({ const bool t17732 = true; set(w_12218, NM(896), Value(t17732), SITE(11473)); t17732; }); set(g_12215, NM(896), Value(t17733), SITE(11474)); t17733; });
(void)({ const bool t17734 = false; set(a2_12216, NM(919), Value(t17734), SITE(11475)); t17734; });
(void)({ const double t17735 = 0.0; set(a2_12216, NM(433), Value(t17735), SITE(11476)); t17735; });
(void)(co_await Each{({ const Value t17736 = a2_12216; ({ const Value t17737[] = {add(D9_12214, Value(0.6)), get(G.Z_938, NM(79), SITE(11477))}; invoke(t17736, NM(886), SITE(11478), t17737, uint32_t(2)); }); })});
(void)({ const Value t17738 = S37_12213; ({ const Value t17739[] = {TX(946), Value((-14.0)), a2_12216}; invoke(t17738, NM(870), SITE(11479), t17739, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17740 = S37_12213; ({ const Value t17741[] = {({ const Value t17742 = a2_12216; ({ const Value t17743[] = {TX(955), Value(3.0)}; invoke(t17742, NM(890), SITE(11480), t17743, uint32_t(2)); }); }), ({ const Value t17744 = element(l_12217, 0.0); ({ const Value t17745[] = {TX(797), Value(2.0)}; invoke(t17744, NM(890), SITE(11481), t17745, uint32_t(2)); }); })}; invoke(t17740, NM(232), SITE(11482), t17741, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17746 = S37_12213; ({ const Value t17747[] = {({ const Value t17748 = a2_12216; ({ const Value t17749[] = {Value(1.0)}; invoke(t17748, NM(892), SITE(11483), t17749, uint32_t(1)); }); }), ({ const Value t17750 = element(l_12217, 0.0); ({ const Value t17751[] = {Value(1.0)}; invoke(t17750, NM(892), SITE(11484), t17751, uint32_t(1)); }); })}; invoke(t17746, NM(232), SITE(11485), t17747, uint32_t(2)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back4 30424
Value f1168(Value S37_12286) { 
return get(S37_12286, NM(508), SITE(11893));
}
Value w1168(const Call& c) { (void)c; const Value S37_12286 = c.fn->held_()[0]; return Value(f1168(S37_12286)); }
// function 33221
Value w1361(const Call& c) { (void)c;     Value a2_12898 = c[0]; 
return ({ const Value t22031 = a2_12898; ({ const Value t22032[] = {TX(712), Value(2.0)}; invoke(t22031, NM(890), SITE(14255), t22032, uint32_t(2)); }); });
}
// function 33222
Value w1362(const Call& c) { (void)c;     Value a2_12899 = c[0]; 
return ({ const Value t22033 = a2_12899; ({ const Value t22034[] = {Value(1.0)}; invoke(t22033, NM(892), SITE(14256), t22034, uint32_t(1)); }); });
}
// picture 38051
Value f1475(Value p_13701, double w_13702, Value h4_13703) { Globals& G = *now_; 
Value key7_13704 = glue({get(p_13701, NM(1010), SITE(15676)), TX(183), Value(double(i32(w_13702) | i32(0.0))), TX(183), Value(double(i32(num(h4_13703)) | i32(0.0)))});
Value c2_13705 = ({ const Value t23920 = G.pics_1081; ({ const Value t23921[] = {key7_13704}; invoke(t23920, NM(147), SITE(15677), t23921, uint32_t(1)); }); });
if (!truthy(c2_13705)) {
{
(void)(c2_13705 = ({ const Value t23922 = global(NM(30), SITE(15678)); ({ const Value t23923[] = {TX(303)}; invoke(t23922, NM(591), SITE(15679), t23923, uint32_t(1)); }); }));
double k_13706 = 2.0;
(void)({ const double t23924 = (w_13702 * k_13706); set(c2_13705, NM(51), Value(t23924), SITE(15680)); t23924; });
(void)({ Value t23926 = c2_13705; ({ const double t23925 = (num(h4_13703) * k_13706); set(t23926, NM(338), Value(t23925), SITE(15681)); t23925; }); });
Box* s2_13707 = box(Value(7.0));
Value r_13708 = Value(function(w1476, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_13707), 0)}, 2));
(void)({ const Value t23927 = p_13701; ({ const Value t23928[] = {({ const Value t23929 = c2_13705; ({ const Value t23930[] = {TX(304)}; invoke(t23929, NM(592), SITE(15682), t23930, uint32_t(1)); }); }), get(c2_13705, NM(51), SITE(15683)), get(c2_13705, NM(338), SITE(15684)), r_13708}; invoke(t23927, NM(271), SITE(15685), t23928, uint32_t(4)); }); });
if (less(get(G.pics_1081, NM(148), SITE(15686)), Value(6.0), 1)) {
(void)({ const Value t23931 = G.pics_1081; ({ const Value t23932[] = {get(({ const Value t23934 = ({ const Value t23933 = G.pics_1081; invoke(t23933, NM(415), SITE(15687), nullptr, uint32_t(0)); }); invoke(t23934, NM(469), SITE(15688), nullptr, uint32_t(0)); }), NM(470), SITE(15689))}; invoke(t23931, NM(471), SITE(15690), t23932, uint32_t(1)); }); });
}
(void)({ const Value t23935 = G.pics_1081; ({ const Value t23936[] = {key7_13704, c2_13705}; invoke(t23935, NM(150), SITE(15691), t23936, uint32_t(2)); }); });
}
}
return c2_13705;
}
// function 41129
Value w1535(const Call& c) { (void)c;   const Value b_14180 = c.fn->held_()[0]; const Value c2_14181 = c.fn->held_()[1]; const Value a2_14179 = c.fn->held_()[2]; const double t_14178 = num(c.fn->held_()[3]); const Value d_14182 = c.fn->held_()[4];  Value j_14183 = c[0]; 
return Value((0.5 * ({ double t24856 = ({ double t24852 = ({ double t24848 = (2.0 * num(element(b_14180, j_14183))); (t24848 + (({ Value t24847 = element(c2_14181, j_14183); (num(t24847) - num(element(a2_14179, j_14183))); }) * t_14178)); }); (t24852 + ((({ double t24851 = ({ double t24850 = ({ double t24849 = (2.0 * num(element(a2_14179, j_14183))); (t24849 - (5.0 * num(element(b_14180, j_14183)))); }); (t24850 + (4.0 * num(element(c2_14181, j_14183)))); }); (t24851 - num(element(d_14182, j_14183))); }) * t_14178) * t_14178)); }); (t24856 + (num(({ double t24855 = ({ double t24854 = ({ double t24853 = (3.0 * num(element(b_14180, j_14183))); (t24853 - num(element(a2_14179, j_14183))); }); (t24854 - (3.0 * num(element(c2_14181, j_14183)))); }); add(Value(t24855), element(d_14182, j_14183)); })) * Jpow(t_14178, 3.0))); })));
}
// f3 44834
Value w1776(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15830 = c.fn->held_()[0]; const Value t1_15831 = c.fn->held_()[1]; const double W6_15814 = num(c.fn->held_()[2]); const Value size2_15833 = c.fn->held_()[3]; const Value q2_15829 = c.fn->held_()[4]; const Value wide3_15832 = c.fn->held_()[5]; const Value seed2_15810 = c.fn->held_()[6]; const Value ends4_15834 = c.fn->held_()[7]; const Value p_15812 = c.fn->held_()[8];  Value x_15835 = c[0]; Value y_15836 = c[1]; 
double t_15837 = Jmax(0.02, num(({ const Value t28419[] = {t0_15830, t1_15831, y_15836}; call(G.mix_26, undefined, t28419, uint32_t(3)); }))); double Z5_15838 = (1.0 / t_15837); double u_15839 = (((num(x_15835) / W6_15814) * 2.0) - 1.0); Value lod_15840 = ({ const Value t28420[] = {Value((t_15837 * num(size2_15833))), Value(0.05), Value(0.2)}; call(G.ease_28, undefined, t28420, uint32_t(3)); });
(void)({ const Value t28421[] = {Value((((u_15839 * num(wide3_15832)) * Z5_15838) * num(size2_15833))), Value((Z5_15838 * num(size2_15833))), lod_15840}; call(q2_15829, undefined, t28421, uint32_t(3)); });
double e_15841 = ({ double t28430 = ({ double t28427 = (1.0 - num(({ const Value t28422[] = {Value((std::fabs(u_15839) + (0.22 * num(({ const Value t28423[] = {Value(({ double t28424 = (num(x_15835) * 0.16); (t28424 + (num(seed2_15810) * 0.137)); })), Value(((num(y_15836) * 0.22) + 0.5))}; call(G.fb_1196, undefined, t28423, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15834) * 3.0))), Value(0.97)}; call(G.ease_28, undefined, t28422, uint32_t(3)); }))); (t28427 * num(({ const Value t28425[] = {y_15836, Value((-0.02)), ({ const Value t28426 = get(p_15812, NM(423), SITE(18627)); !t28426.none() ? t28426 : Value(0.22); })}; call(G.ease_28, undefined, t28425, uint32_t(3)); }))); }); (t28430 * (1.0 - num(({ const Value t28428[] = {y_15836, ({ const Value t28429 = get(p_15812, NM(401), SITE(18628)); !t28429.none() ? t28429 : Value(0.86); }), Value(1.02)}; call(G.ease_28, undefined, t28428, uint32_t(3)); })))); });
(void)(G.A_1198 = Value((num(({ const Value t28431[] = {Value(({ double t28432 = (num(G.A_1198) * ((1.25 * e_15841) - (0.25 * (1.0 - e_15841)))); (t28432 - ((0.35 * (1.0 - e_15841)) * (1.0 - num(G.A_1198)))); }))}; call(G.clamp_25, undefined, t28431, uint32_t(1)); })) * Jmin(1.0, (e_15841 * 4.0)))));
return undefined;
}
// function 48812
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16839 = c[0]; Value p_16840 = c[1]; 
return ({ const Value t30266[] = {L2_16621, get(L2_16621, NM(68), SITE(19534)), Value((num(r_16839) * 0.97)), p_16840}; call(G.window__1353, undefined, t30266, uint32_t(4)); });
}
// to 50843
Value f1908(double u_17655, double v2_17656, Value X_17649, double l_17651, Value x02_17644, Box* SP_17188, double N8_17643, Box* c2_17093, Box* Y_17245, Box* i_17646) { Globals& G = *now_; 
Value x_17657 = add(X_17649, Value((l_17651 * u_17655))); Value j2_17658 = ({ const Value t32666[] = {Value(({ double t32667 = (num(x_17657) - num(x02_17644)); (t32667 / num(SP_17188->v)); })), Value(0.0), Value((N8_17643 - 1.001))}; call(G.clamp_25, undefined, t32666, uint32_t(3)); }); double a2_17659 = std::floor(num(j2_17658));
(void)({ const Value t32668 = c2_17093->v; ({ const Value t32669[] = {x_17657, Value(({ Value t32671 = add(element(Y_17245->v, i_17646->v), Value((l_17651 * v2_17656))); Jmax(num(t32671), num(add(({ const Value t32670[] = {element(Y_17245->v, a2_17659), element(Y_17245->v, (a2_17659 + 1.0)), Value((num(j2_17658) - a2_17659))}; call(G.mix_26, undefined, t32670, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t32668, NM(138), SITE(21195), t32669, uint32_t(2)); }); });
return undefined;
}
// red 51477
Value f1969(Value x_18076, Value yy_18077, Value a2_18078, Box* L2_17146, double m3_18049, double haze2_18053, Box* c2_17093, Box* X_18050, Box* y_18051) { Globals& G = *now_; if (missing(a2_18078)) a2_18078 = Value(1.0); 
if (less(get(L2_17146->v, NM(179), SITE(22146)), Value(0.02), 0)) {
return undefined;
}
Value q2_18079 = ({ const Value t34311[] = {Value(((1.6 * m3_18049) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_25, undefined, t34311, uint32_t(3)); });
(void)({ Value t34314 = c2_17093->v; ({ const Value t34313 = ({ const Value t34312[] = {G.RED4_1387, Value(((num(get(L2_17146->v, NM(179), SITE(22147))) * num(a2_18078)) * (0.9 - (0.5 * haze2_18053))))}; call(G.css_1312, undefined, t34312, uint32_t(2)); }); set(t34314, NM(49), t34313, SITE(22148)); t34313; }); });
(void)({ const Value t34315 = c2_17093->v; ({ const Value t34316[] = {Value(({ Value t34318 = ({ Value t34317 = X_18050->v; add(t34317, Value((num(x_18076) * m3_18049))); }); (num(t34318) - (num(q2_18079) / 2.0)); })), Value(({ double t34320 = ({ Value t34319 = y_18051->v; (num(t34319) - (num(yy_18077) * m3_18049)); }); (t34320 - (num(q2_18079) / 2.0)); })), q2_18079, q2_18079}; invoke(t34315, NM(235), SITE(22149), t34316, uint32_t(4)); }); });
return undefined;
}
Value w1969(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18049 = num(c.fn->held_()[1]); const double haze2_18053 = num(c.fn->held_()[2]); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f1969(c[0], c[1], c[2], L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051)); }
// guards 52600
Value f2020(Value world_17095, Box* land_17111, Box* X02_17221, Box* X12_17222, Value rail2_17310, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* along3_17294, Box* L2_17146, Box* pale2_17181, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { 
Value zf_18512 = Value(function(w2021, "zf", 1, {world_17095}, 2));
for (Walk t35210(({ const Value t35211 = get(land_17111->v, NM(77), SITE(22666)); ({ const Value t35212[] = {Value((num(X02_17221->v) - 20.0)), add(X12_17222->v, Value(20.0)), Value((-1.0))}; invoke(t35211, NM(1423), SITE(22667), t35212, uint32_t(3)); }); })); t35210.next();) { Value g_18515 = t35210.now();
if (truthy(get(g_18515, NM(9), SITE(22668)))) { (void)f2022(g_18515, zf_18512, X02_17221, X12_17222, f3_17114, dz_17106, smear_17187, PX_17125, PY_17126, world_17095, c2_17093, along3_17294, L2_17146, carX_17120, s2_17116, yh_17122, H0_17119);
 } else { (void)({ Value t35213 = get(g_18515, NM(100), SITE(22669)); Value t35214 = get(g_18515, NM(169), SITE(22670)); f2034(t35213, t35214, zf_18512, Value(0.75), Value(1.0), get(g_18515, NM(603), SITE(22671)), X02_17221, X12_17222, f3_17114, dz_17106, c2_17093, along3_17294, PX_17125, PY_17126, world_17095, L2_17146, pale2_17181, smear_17187, carX_17120, s2_17116, yh_17122, H0_17119); });
 }
}
return undefined;
}
// orb 50013
Value f2136(Value o_19194, double r_19195, Value moon3_19196, Value turn5_19169, Value box10_17094, Box* k_17113, Box* here3_17117, Box* L2_17146, Value world_17095, Box* sunEl_17129, Box* c2_17093, Box* view10_17127, Value st4_17096, Box* w_17098, Box* f3_17114, Value cx_19168, Box* yh_17122, Box* RG_17107, Box* ra_17141, Box* rt_17143, Box* rb_17142) { Globals& G = *now_; 
Value p_19197 = ({ Value t36807 = get(o_19194, NM(293), SITE(23568)); f2134(t36807, ({ Value t36806 = get(o_19194, NM(290), SITE(23569)); add(t36806, Value(({ double t36805 = (1.7 * G.RAD7_1376); (t36805 * (1.0 - num(({ const Value t36803[] = {Value(({ Value t36804 = get(o_19194, NM(290), SITE(23570)); (num(t36804) / G.RAD7_1376); })), Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t36803, uint32_t(3)); })))); }))); }), view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122); });
if (((!truthy(p_19197) || less(get(o_19194, NM(290), SITE(23571)), Value((-0.06)), 0)) || ({ Value t36809 = element(p_19197, 1.0); less(t36809, Value(({ Value t36808 = get(box10_17094, NM(33), SITE(23572)); (num(t36808) - Jmax((9.0 * r_19195), ((118.0 * num(k_17113->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t36810 = listOf(p_19197); Value X_19198 = element(t36810, 0.0); Value Y2_19199 = element(t36810, 1.0); double a2_19200 = ({ double t36818 = ({ double t36815 = ({ double t36813 = (truthy(moon3_19196) ? (1.0 - num(({ const Value t36811[] = {get(here3_17117->v, NM(159), SITE(23573)), Value(0.3), Value(0.85)}; call(G.ease_28, undefined, t36811, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17117->v, NM(159), SITE(23574)))))); (t36813 * num((truthy(moon3_19196) ? ({ const Value t36812[] = {Value(0.4), Value(1.0), get(L2_17146->v, NM(292), SITE(23575))}; call(G.mix_26, undefined, t36812, uint32_t(3)); }) : Value(1.0)))); }); (t36815 * (1.0 - num(({ const Value t36814[] = {get(L2_17146->v, NM(1154), SITE(23576)), Value((truthy(moon3_19196) ? 0.1 : 0.35)), Value((truthy(moon3_19196) ? 0.6 : 0.95))}; call(G.ease_28, undefined, t36814, uint32_t(3)); })))); }); (t36818 * (truthy(get(get(world_17095, NM(62), SITE(23578)), NM(98), SITE(23579))) ? (1.0 - ({ Value t36817 = f2099(TX(1621), RG_17107, ra_17141, rt_17143, rb_17142); (num(t36817) * num(({ const Value t36816[] = {Value((-num(get(o_19194, NM(290), SITE(23577))))), Value(0.005), Value(0.055)}; call(G.ease_28, undefined, t36816, uint32_t(3)); }))); })) : 1.0)); }); double low9_19201 = (1.0 - num(({ const Value t36819[] = {get(o_19194, NM(290), SITE(23580)), Value(0.0), Value(0.25)}; call(G.ease_28, undefined, t36819, uint32_t(3)); })));
if (!truthy(moon3_19196)) {
{
double R3_19204 = ({ double t36821 = ((118.0 * num(k_17113->v)) / 11.0); (t36821 * num(({ const Value t36820[] = {Value(0.75), Value(1.0), get(L2_17146->v, NM(581), SITE(23581))}; call(G.mix_26, undefined, t36820, uint32_t(3)); }))); }); double A4_19205 = ({ double t36824 = (a2_19200 * num(({ const Value t36822[] = {Value(0.3), Value(0.62), get(L2_17146->v, NM(581), SITE(23582))}; call(G.mix_26, undefined, t36822, uint32_t(3)); }))); (t36824 * num(({ const Value t36823[] = {sunEl_17129->v, Value((-3.4)), Value((-0.4))}; call(G.ease_28, undefined, t36823, uint32_t(3)); }))); }); Value h5_19206 = ({ const Value t36825 = c2_17093->v; ({ const Value t36826[] = {X_19198, Y2_19199, Value(0.0), X_19198, Y2_19199, Value(R3_19204)}; invoke(t36825, NM(236), SITE(23583), t36826, uint32_t(6)); }); }); Value q2_19207 = ({ const Value t36827[] = {get(L2_17146->v, NM(207), SITE(23584)), G.WHITE8_1386, Value((0.35 * num(({ const Value t36828[] = {sunEl_17129->v, Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t36828, uint32_t(3)); }))))}; call(G.mixc_1313, undefined, t36827, uint32_t(3)); });
(void)({ const Value t36829 = h5_19206; ({ const Value t36830[] = {Value(0.0), ({ const Value t36831[] = {q2_19207, Value(A4_19205)}; call(G.css_1312, undefined, t36831, uint32_t(2)); })}; invoke(t36829, NM(226), SITE(23585), t36830, uint32_t(2)); }); });
(void)({ const Value t36832 = h5_19206; ({ const Value t36833[] = {Value(0.1), ({ const Value t36834[] = {q2_19207, Value((A4_19205 * 0.62))}; call(G.css_1312, undefined, t36834, uint32_t(2)); })}; invoke(t36832, NM(226), SITE(23586), t36833, uint32_t(2)); }); });
(void)({ const Value t36835 = h5_19206; ({ const Value t36836[] = {Value(0.3), ({ const Value t36837[] = {get(L2_17146->v, NM(207), SITE(23587)), Value((A4_19205 * 0.25))}; call(G.css_1312, undefined, t36837, uint32_t(2)); })}; invoke(t36835, NM(226), SITE(23588), t36836, uint32_t(2)); }); });
(void)({ const Value t36838 = h5_19206; ({ const Value t36839[] = {Value(0.62), ({ const Value t36840[] = {get(L2_17146->v, NM(207), SITE(23589)), Value((A4_19205 * 0.06))}; call(G.css_1312, undefined, t36840, uint32_t(2)); })}; invoke(t36838, NM(226), SITE(23590), t36839, uint32_t(2)); }); });
(void)({ const Value t36841 = h5_19206; ({ const Value t36842[] = {Value(1.0), ({ const Value t36843[] = {get(L2_17146->v, NM(207), SITE(23591)), Value(0.0)}; call(G.css_1312, undefined, t36843, uint32_t(2)); })}; invoke(t36841, NM(226), SITE(23592), t36842, uint32_t(2)); }); });
(void)({ const Value t36844 = h5_19206; set(c2_17093->v, NM(49), t36844, SITE(23593)); t36844; });
(void)({ const Value t36845 = c2_17093->v; ({ const Value t36846[] = {Value((num(X_19198) - R3_19204)), Value((num(Y2_19199) - R3_19204)), Value((2.0 * R3_19204)), Value((2.0 * R3_19204))}; invoke(t36845, NM(235), SITE(23594), t36846, uint32_t(4)); }); });
}
}
Value gl_19202 = ({ const Value t36847 = c2_17093->v; ({ const Value t36848[] = {X_19198, Y2_19199, Value((r_19195 * 0.6)), X_19198, Y2_19199, Value((r_19195 * 9.0))}; invoke(t36847, NM(236), SITE(23595), t36848, uint32_t(6)); }); }); Value col_19203 = (truthy(moon3_19196) ? ({ const Value t36849[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_19201)}; call(G.mixc_1313, undefined, t36849, uint32_t(3)); }) : get(L2_17146->v, NM(207), SITE(23596)));
{
double g0_19208 = ((truthy(moon3_19196) ? ({ double t36850 = (0.26 * num(get(L2_17146->v, NM(292), SITE(23597)))); (t36850 * num(get(o_19194, NM(180), SITE(23598)))); }) : 0.2) * a2_19200);
(void)({ const Value t36851 = gl_19202; ({ const Value t36852[] = {Value(0.0), ({ const Value t36853[] = {col_19203, Value(g0_19208)}; call(G.css_1312, undefined, t36853, uint32_t(2)); })}; invoke(t36851, NM(226), SITE(23599), t36852, uint32_t(2)); }); });
if (truthy(moon3_19196)) {
{
(void)({ const Value t36854 = gl_19202; ({ const Value t36855[] = {Value(0.12), ({ const Value t36856[] = {col_19203, Value((g0_19208 * 0.52))}; call(G.css_1312, undefined, t36856, uint32_t(2)); })}; invoke(t36854, NM(226), SITE(23600), t36855, uint32_t(2)); }); });
(void)({ const Value t36857 = gl_19202; ({ const Value t36858[] = {Value(0.3), ({ const Value t36859[] = {col_19203, Value((g0_19208 * 0.22))}; call(G.css_1312, undefined, t36859, uint32_t(2)); })}; invoke(t36857, NM(226), SITE(23601), t36858, uint32_t(2)); }); });
(void)({ const Value t36860 = gl_19202; ({ const Value t36861[] = {Value(0.6), ({ const Value t36862[] = {col_19203, Value((g0_19208 * 0.06))}; call(G.css_1312, undefined, t36862, uint32_t(2)); })}; invoke(t36860, NM(226), SITE(23602), t36861, uint32_t(2)); }); });
}
}
(void)({ const Value t36863 = gl_19202; ({ const Value t36864[] = {Value(1.0), ({ const Value t36865[] = {col_19203, Value(0.0)}; call(G.css_1312, undefined, t36865, uint32_t(2)); })}; invoke(t36863, NM(226), SITE(23603), t36864, uint32_t(2)); }); });
}
(void)({ const Value t36866 = gl_19202; set(c2_17093->v, NM(49), t36866, SITE(23604)); t36866; });
(void)({ const Value t36867 = c2_17093->v; ({ const Value t36868[] = {Value((num(X_19198) - (r_19195 * 9.0))), Value((num(Y2_19199) - (r_19195 * 9.0))), Value((r_19195 * 18.0)), Value((r_19195 * 18.0))}; invoke(t36867, NM(235), SITE(23605), t36868, uint32_t(4)); }); });
(void)({ Value t36871 = c2_17093->v; ({ const Value t36870 = ({ const Value t36869[] = {col_19203, Value((0.95 * a2_19200))}; call(G.css_1312, undefined, t36869, uint32_t(2)); }); set(t36871, NM(49), t36870, SITE(23606)); t36870; }); });
if (!truthy(moon3_19196)) {
{
double seen2_19209 = (a2_19200 * (1.0 - num(({ const Value t36872[] = {get(here3_17117->v, NM(159), SITE(23607)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t36872, uint32_t(3)); }))));
if ((seen2_19209 < 0.01)) {
return undefined;
}
double R3_19210 = (r_19195 * 1.5); Value q2_19211 = ({ const Value t36873 = c2_17093->v; ({ const Value t36874[] = {X_19198, Y2_19199, Value(0.0), X_19198, Y2_19199, Value(R3_19210)}; invoke(t36873, NM(236), SITE(23608), t36874, uint32_t(6)); }); }); Value core_19212 = ({ const Value t36875[] = {get(L2_17146->v, NM(207), SITE(23609)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t36876[] = {Value(0.45), Value(0.95), ({ const Value t36877[] = {sunEl_17129->v, Value((-2.2)), Value(2.2)}; call(G.ease_28, undefined, t36877, uint32_t(3)); })}; call(G.mix_26, undefined, t36876, uint32_t(3)); })}; call(G.mixc_1313, undefined, t36875, uint32_t(3)); });
(void)({ const Value t36878 = q2_19211; ({ const Value t36879[] = {Value(0.0), ({ const Value t36880[] = {core_19212, Value(seen2_19209)}; call(G.css_1312, undefined, t36880, uint32_t(2)); })}; invoke(t36878, NM(226), SITE(23610), t36879, uint32_t(2)); }); });
(void)({ const Value t36881 = q2_19211; ({ const Value t36882[] = {Value(0.46), ({ const Value t36883[] = {core_19212, Value(seen2_19209)}; call(G.css_1312, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(226), SITE(23611), t36882, uint32_t(2)); }); });
(void)({ const Value t36884 = q2_19211; ({ const Value t36885[] = {Value(0.64), ({ const Value t36886[] = {({ const Value t36887[] = {core_19212, get(L2_17146->v, NM(207), SITE(23612)), Value(0.35)}; call(G.mixc_1313, undefined, t36887, uint32_t(3)); }), Value((0.82 * seen2_19209))}; call(G.css_1312, undefined, t36886, uint32_t(2)); })}; invoke(t36884, NM(226), SITE(23613), t36885, uint32_t(2)); }); });
(void)({ const Value t36888 = q2_19211; ({ const Value t36889[] = {Value(0.8), ({ const Value t36890[] = {get(L2_17146->v, NM(207), SITE(23614)), Value((0.3 * seen2_19209))}; call(G.css_1312, undefined, t36890, uint32_t(2)); })}; invoke(t36888, NM(226), SITE(23615), t36889, uint32_t(2)); }); });
(void)({ const Value t36891 = q2_19211; ({ const Value t36892[] = {Value(1.0), ({ const Value t36893[] = {get(L2_17146->v, NM(207), SITE(23616)), Value(0.0)}; call(G.css_1312, undefined, t36893, uint32_t(2)); })}; invoke(t36891, NM(226), SITE(23617), t36892, uint32_t(2)); }); });
(void)({ const Value t36894 = q2_19211; set(c2_17093->v, NM(49), t36894, SITE(23618)); t36894; });
(void)({ const Value t36895 = c2_17093->v; invoke(t36895, NM(132), SITE(23619), nullptr, uint32_t(0)); });
(void)({ const Value t36896 = c2_17093->v; ({ const Value t36897[] = {X_19198, Y2_19199, Value(R3_19210), Value(0.0), Value(G.TAU30_1375)}; invoke(t36896, NM(146), SITE(23620), t36897, uint32_t(5)); }); });
(void)({ const Value t36898 = c2_17093->v; invoke(t36898, NM(134), SITE(23621), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t36905 = c2_17093->v; ({ const Value t36904 = ({ const Value t36899[] = {({ const Value t36900[] = {col_19203, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t36900, uint32_t(3)); }), Value(({ double t36903 = ((0.05 + (0.045 * (1.0 - num(({ const Value t36901[] = {get(o_19194, NM(180), SITE(23622)), Value(0.02), Value(0.35)}; call(G.ease_28, undefined, t36901, uint32_t(3)); }))))) * a2_19200); (t36903 * num(({ const Value t36902[] = {get(L2_17146->v, NM(292), SITE(23623)), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t36902, uint32_t(3)); }))); }))}; call(G.css_1312, undefined, t36899, uint32_t(2)); }); set(t36905, NM(49), t36904, SITE(23624)); t36904; }); });
(void)({ const Value t36906 = c2_17093->v; invoke(t36906, NM(132), SITE(23625), nullptr, uint32_t(0)); });
(void)({ const Value t36907 = c2_17093->v; ({ const Value t36908[] = {X_19198, Y2_19199, Value(r_19195), Value(0.0), Value(G.TAU30_1375)}; invoke(t36907, NM(146), SITE(23626), t36908, uint32_t(5)); }); });
(void)({ const Value t36909 = c2_17093->v; invoke(t36909, NM(134), SITE(23627), nullptr, uint32_t(0)); });
(void)({ const Value t36910 = c2_17093->v; invoke(t36910, NM(54), SITE(23628), nullptr, uint32_t(0)); });
(void)({ const Value t36911 = c2_17093->v; ({ const Value t36912[] = {X_19198, Y2_19199}; invoke(t36911, NM(153), SITE(23629), t36912, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_17093->v; ({ const Value t36914[] = {Value(({ double t36916 = ((truthy(get(o_19194, NM(490), SITE(23630))) ? 1.0 : (-1.0)) * 0.55); (t36916 * (1.0 - num(({ const Value t36915[] = {get(o_19194, NM(290), SITE(23631)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t36915, uint32_t(3)); })))); }))}; invoke(t36913, NM(526), SITE(23632), t36914, uint32_t(1)); }); });
if (!truthy(get(o_19194, NM(490), SITE(23633)))) {
(void)({ const Value t36917 = c2_17093->v; ({ const Value t36918[] = {Value((-1.0)), Value(1.0)}; invoke(t36917, NM(128), SITE(23634), t36918, uint32_t(2)); }); });
}
(void)({ Value t36922 = c2_17093->v; ({ const Value t36921 = ({ const Value t36919[] = {(less(get(o_19194, NM(180), SITE(23635)), Value(0.4), 0) ? ({ const Value t36920[] = {col_19203, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t36920, uint32_t(3)); }) : col_19203), Value(Jmin(1.0, ((less(get(o_19194, NM(180), SITE(23636)), Value(0.4), 0) ? 1.3 : 0.95) * a2_19200)))}; call(G.css_1312, undefined, t36919, uint32_t(2)); }); set(t36922, NM(49), t36921, SITE(23637)); t36921; }); });
(void)({ const Value t36923 = c2_17093->v; invoke(t36923, NM(132), SITE(23638), nullptr, uint32_t(0)); });
(void)({ const Value t36924 = c2_17093->v; ({ const Value t36925[] = {Value(0.0), Value(0.0), Value(r_19195), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t36924, NM(146), SITE(23639), t36925, uint32_t(5)); }); });
(void)({ const Value t36926 = c2_17093->v; ({ const Value t36927[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_19194, NM(180), SITE(23640))))))) * r_19195)), Value(r_19195), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_19194, NM(180), SITE(23641)), Value(0.5), 0))}; invoke(t36926, NM(133), SITE(23642), t36927, uint32_t(8)); }); });
(void)({ const Value t36928 = c2_17093->v; invoke(t36928, NM(134), SITE(23643), nullptr, uint32_t(0)); });
(void)({ const Value t36929 = c2_17093->v; invoke(t36929, NM(61), SITE(23644), nullptr, uint32_t(0)); });
return undefined;
}
// lit 55316
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value K_19731 = c.fn->held_()[0];   
return ({ const Value t37814 = K_19731; ({ const Value t37815[] = {G.WARM3_262, Value(0.0)}; invoke(t37814, NM(188), SITE(24318), t37815, uint32_t(2)); }); });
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
// r 66127
Value f2486(Value n3_21423, Value world_21401, Box* i_21418) { Globals& G = *now_; 
return ({ const Value t41335[] = {get(world_21401, NM(72), SITE(26444)), add(Value(2200.0), n3_21423), i_21418->v}; call(G.hash_29, undefined, t41335, uint32_t(3)); });
}
Value w2486(const Call& c) { (void)c; const Value world_21401 = c.fn->held_()[0]; Box* i_21418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2486(c[0], world_21401, i_21418)); }
// r 67219
Value f2546(Value e_21917, Value world_21904, Value n3_21903, Box* i_21912) { Globals& G = *now_; 
return ({ const Value t42283[] = {get(world_21904, NM(72), SITE(27081)), add(Value((2780.0 + (num(n3_21903) * 31.0))), e_21917), i_21912->v}; call(G.hash_29, undefined, t42283, uint32_t(3)); });
}
Value w2546(const Call& c) { (void)c; const Value world_21904 = c.fn->held_()[0]; const Value n3_21903 = c.fn->held_()[1]; Box* i_21912 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2546(c[0], world_21904, n3_21903, i_21912)); }
// lo 67566
Value f2552(double X_21958, Value PY_21942, Value land_21940, Value n3_21927, Value K_21926, double dx2_21948, Value z2_21945) { 
return ({ const Value t42388[] = {({ Value t42392 = get(({ Value t42389 = get(land_21940, NM(573), SITE(27148)); element(t42389, add(n3_21927, Value(1.0))); }), NM(155), SITE(27149)); element(t42392, ({ const Value t42390 = land_21940; ({ const Value t42391[] = {add(n3_21927, Value(1.0)), get(K_21926, NM(154), SITE(27150)), Value(Jround((X_21958 / dx2_21948)))}; invoke(t42390, NM(1345), SITE(27151), t42391, uint32_t(3)); }); })); }), z2_21945}; call(PY_21942, undefined, t42388, uint32_t(2)); });
}
// function 68024
Value w2603(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22345 = c[0]; Value i_22346 = c[1]; 
return ({ const Value t43133 = c2_22310; const Value t43134 = element(t43133, (truthy(i_22346) ? TX(87) : TX(88))); ({ const Value t43135[] = {element(p_22345, 0.0), Value((num(element(p_22345, 1.0)) - 1.0))}; call(t43134, t43133, t43135, uint32_t(2)); }); });
}
// mat5 69999
Value f2637(Value q2_22707, Value css11_22703, Value mixc12_22702, Value tone3_22701, Value z_22685, Value L2_22700) { 
return ({ const Value t43968[] = {({ const Value t43969[] = {({ const Value t43970[] = {z_22685, ({ const Value t43971 = L2_22700; ({ const Value t43972[] = {q2_22707}; invoke(t43971, NM(229), SITE(28087), t43972, uint32_t(1)); }); })}; call(tone3_22701, undefined, t43970, uint32_t(2)); }), get(L2_22700, NM(62), SITE(28088)), Value((0.14 + (0.3 * (1.0 - num(get(L2_22700, NM(223), SITE(28089)))))))}; call(mixc12_22702, undefined, t43969, uint32_t(3)); })}; call(css11_22703, undefined, t43968, uint32_t(1)); });
}
Value w2637(const Call& c) { (void)c; const Value css11_22703 = c.fn->held_()[0]; const Value mixc12_22702 = c.fn->held_()[1]; const Value tone3_22701 = c.fn->held_()[2]; const Value z_22685 = c.fn->held_()[3]; const Value L2_22700 = c.fn->held_()[4]; return Value(f2637(c[0], css11_22703, mixc12_22702, tone3_22701, z_22685, L2_22700)); }
// done2 76070
Value f2751(Box* l_23726, Value c2_23707, Value PX_23711, double z1_23719, Value PY_23712, double z0_23720, Value css11_23708, Value mixc12_23709, Value water5_23727, Value L2_23710, Value K_23706, Value world_23713) { 
if (less(lengthOf(l_23726->v, SITE(29279)), Value(2.0), 0)) {
{
(void)(l_23726->v = Value(array()));
return undefined;
}
}
(void)({ const Value t46127 = c2_23707; invoke(t46127, NM(132), SITE(29280), nullptr, uint32_t(0)); });
(void)({ const Value t46128 = l_23726->v; ({ const Value t46129[] = {Value(function(w2752, "", 2, {c2_23707, PX_23711, Value(z1_23719), PY_23712, K_23706, world_23713}, 2))}; invoke(t46128, NM(12), SITE(29281), t46129, uint32_t(1)); }); });
for (Walk t46130(({ const Value t46132 = ({ const Value t46131 = l_23726->v; invoke(t46131, NM(187), SITE(29282), nullptr, uint32_t(0)); }); invoke(t46132, NM(177), SITE(29283), nullptr, uint32_t(0)); })); t46130.next();) { Value X_23735 = t46130.now();
(void)({ const Value t46133 = c2_23707; ({ const Value t46134[] = {({ const Value t46135[] = {X_23735, Value(z0_23720)}; call(PX_23711, undefined, t46135, uint32_t(2)); }), add(({ const Value t46136[] = {f2749(X_23735, K_23706, world_23713), Value(z0_23720)}; call(PY_23712, undefined, t46136, uint32_t(2)); }), Value(1.0))}; invoke(t46133, NM(138), SITE(29284), t46134, uint32_t(2)); }); });
}
(void)({ const Value t46137 = c2_23707; invoke(t46137, NM(137), SITE(29285), nullptr, uint32_t(0)); });
Value y02_23731 = ({ const Value t46138[] = {f2749(element(l_23726->v, 0.0), K_23706, world_23713), Value(z1_23719)}; call(PY_23712, undefined, t46138, uint32_t(2)); }); Value g_23732 = ({ const Value t46139 = c2_23707; ({ const Value t46140[] = {Value(0.0), y02_23731, Value(0.0), ({ const Value t46141[] = {f2749(element(l_23726->v, 0.0), K_23706, world_23713), Value(z0_23720)}; call(PY_23712, undefined, t46141, uint32_t(2)); })}; invoke(t46139, NM(225), SITE(29286), t46140, uint32_t(4)); }); });
(void)({ const Value t46142 = g_23732; ({ const Value t46143[] = {Value(0.0), ({ const Value t46144[] = {({ const Value t46145[] = {water5_23727, get(L2_23710, NM(62), SITE(29287)), Value(0.62)}; call(mixc12_23709, undefined, t46145, uint32_t(3)); })}; call(css11_23708, undefined, t46144, uint32_t(1)); })}; invoke(t46142, NM(226), SITE(29288), t46143, uint32_t(2)); }); });
(void)({ const Value t46146 = g_23732; ({ const Value t46147[] = {Value(0.35), ({ const Value t46148[] = {({ const Value t46149[] = {water5_23727, get(L2_23710, NM(62), SITE(29289)), Value(0.3)}; call(mixc12_23709, undefined, t46149, uint32_t(3)); })}; call(css11_23708, undefined, t46148, uint32_t(1)); })}; invoke(t46146, NM(226), SITE(29290), t46147, uint32_t(2)); }); });
(void)({ const Value t46150 = g_23732; ({ const Value t46151[] = {Value(1.0), ({ const Value t46152[] = {({ const Value t46153[] = {water5_23727, get(L2_23710, NM(62), SITE(29291)), Value(0.42)}; call(mixc12_23709, undefined, t46153, uint32_t(3)); })}; call(css11_23708, undefined, t46152, uint32_t(1)); })}; invoke(t46150, NM(226), SITE(29292), t46151, uint32_t(2)); }); });
(void)({ const Value t46154 = g_23732; set(c2_23707, NM(49), t46154, SITE(29293)); t46154; });
(void)({ const Value t46155 = c2_23707; invoke(t46155, NM(134), SITE(29294), nullptr, uint32_t(0)); });
(void)({ const Value t46157 = ({ const Value t46156[] = {get(K_23706, NM(195), SITE(29295)), Value(0.45)}; call(css11_23708, undefined, t46156, uint32_t(2)); }); set(c2_23707, NM(131), t46157, SITE(29296)); t46157; });
(void)({ const double t46158 = 0.8; set(c2_23707, NM(135), Value(t46158), SITE(29297)); t46158; });
(void)({ const Value t46159 = c2_23707; invoke(t46159, NM(136), SITE(29298), nullptr, uint32_t(0)); });
(void)(l_23726->v = Value(array()));
return undefined;
}
// function 78645
Value w2827(const Call& c) { (void)c;   const Value w_24444 = c.fn->held_()[0];  Value __24470 = c[0]; Value e_24471 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_24471) * (num(w_24444) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_24471) * (num(w_24444) - 0.8)) / 9.0))), Value(2.35)})});
}
// seacow 78738
Value f2838(Value K_24548, Value x_24549, Value y_24550, double m3_24551, Value dir_24552, double k_24553, Value T4_24554) { Globals& G = *now_; 
Value f3_24555 = ({ const Value t47879 = get(T4_24554, NM(197), SITE(30194)); truthy(t47879) ? t47879 : get(T4_24554, NM(134), SITE(30195)); }); Value P14_24556 = ({ const Value t47880[] = {K_24548, x_24549, y_24550, Value((m3_24551 * k_24553)), TX(1427), dir_24552}; call(G.pen4_1916, undefined, t47880, uint32_t(6)); }); const Value t47881 = K_24548; needObject(t47881); Value c2_24557 = get(t47881, NM(99), SITE(30196)); double a2_24558 = (num(get(K_24548, NM(94), SITE(30197))) * 0.8); Value g0_24559 = get(c2_24557, NM(151), SITE(30198));
(void)({ const double t47882 = (num(g0_24559) * 0.85); set(c2_24557, NM(151), Value(t47882), SITE(30199)); t47882; });
(void)({ const Value t47883 = P14_24556; ({ const Value t47884[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_24558)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t47885[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_24555, undefined, t47885, uint32_t(1)); }), Value(false)}; invoke(t47883, NM(456), SITE(30200), t47884, uint32_t(3)); }); });
(void)({ const Value t47886 = P14_24556; ({ const Value t47887[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t47888[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_24555, undefined, t47888, uint32_t(1)); }), Value(false)}; invoke(t47886, NM(456), SITE(30201), t47887, uint32_t(3)); }); });
(void)({ const Value t47889 = g0_24559; set(c2_24557, NM(151), t47889, SITE(30202)); t47889; });
if ((std::sin(((num(get(K_24548, NM(94), SITE(30203))) * 0.4) + (k_24553 * 9.0))) > 0.5)) {
{
(void)({ const Value t47890 = P14_24556; ({ const Value t47891[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47892[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24555, undefined, t47892, uint32_t(1)); }), Value(false)}; invoke(t47890, NM(456), SITE(30204), t47891, uint32_t(3)); }); });
(void)({ const Value t47897 = ({ const Value t47893 = K_24548; ({ const Value t47894[] = {({ const Value t47895 = K_24548; ({ const Value t47896[] = {get(get(K_24548, NM(190), SITE(30205)), NM(238), SITE(30206)), G.WHITE16_2209, Value(0.4)}; invoke(t47895, NM(189), SITE(30207), t47896, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_24548, NM(190), SITE(30208)), NM(223), SITE(30209)))) + 0.1))}; invoke(t47893, NM(188), SITE(30210), t47894, uint32_t(2)); }); }); set(c2_24557, NM(49), t47897, SITE(30211)); t47897; });
(void)({ const Value t47898 = c2_24557; invoke(t47898, NM(132), SITE(30212), nullptr, uint32_t(0)); });
(void)({ const Value t47899 = c2_24557; ({ const Value t47900[] = {({ const Value t47901 = P14_24556; ({ const Value t47902[] = {Value(1.6)}; invoke(t47901, NM(76), SITE(30213), t47902, uint32_t(1)); }); }), ({ const Value t47903 = P14_24556; ({ const Value t47904[] = {Value(0.02)}; invoke(t47903, NM(198), SITE(30214), t47904, uint32_t(1)); }); }), Value((0.9 * m3_24551)), Value((0.14 * m3_24551)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47899, NM(133), SITE(30215), t47900, uint32_t(7)); }); });
(void)({ const Value t47905 = c2_24557; invoke(t47905, NM(134), SITE(30216), nullptr, uint32_t(0)); });
(void)({ const Value t47906 = P14_24556; ({ const Value t47907[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47908[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24555, undefined, t47908, uint32_t(1)); }), Value(false)}; invoke(t47906, NM(456), SITE(30217), t47907, uint32_t(3)); }); });
}
}
return undefined;
}
// fly2 81497
Value w2846(const Call& c) { Globals& G = *now_; (void)c;     Value world_24635 = c[0]; Value who4_24636 = c[1]; Value X_24637 = c[2]; Value v_24638 = c[3]; Value t_24639 = c[4]; const Value t48177 = c[5]; needObject(t48177); Value t48178 = get(t48177, NM(929), SITE(30352)); if (t48178.undef()) t48178 = Value(90.0); Value most_24640 = t48178; Value t48179 = get(t48177, NM(1545), SITE(30353)); if (t48179.undef()) t48179 = Value(function(w2847, "much2", 0, {}, 2)); Value much2_24641 = t48179; Value t48180 = get(t48177, NM(508), SITE(30354)); if (t48180.undef()) t48180 = Value(40.0); Value back4_24642 = t48180; Value r_24643 = get(t48177, NM(97), SITE(30355)); 
Value all6_24644 = ({ const Value t48181 = G.flights_2308; ({ const Value t48182[] = {world_24635}; invoke(t48181, NM(147), SITE(30356), t48182, uint32_t(1)); }); });
if (!truthy(all6_24644)) {
(void)({ const Value t48183 = G.flights_2308; ({ const Value t48184[] = {world_24635, (all6_24644 = construct(global(NM(369), SITE(30357)), nullptr, uint32_t(0)))}; invoke(t48183, NM(150), SITE(30358), t48184, uint32_t(2)); }); });
}
if (less(get(all6_24644, NM(148), SITE(30359)), Value(60.0), 1)) {
{
for (Walk t48185(all6_24644); t48185.next();) { const Value t48186 = listOf(t48185.now()); Value k_24648 = element(t48186, 0.0); Value q2_24649 = element(t48186, 1.0);
if ((std::fabs((num(t_24639) - num(get(q2_24649, NM(93), SITE(30360))))) > 4.0)) {
(void)({ const Value t48187 = all6_24644; ({ const Value t48188[] = {k_24648}; invoke(t48187, NM(471), SITE(30361), t48188, uint32_t(1)); }); });
}
}
}
}
Value f3_24645 = ({ const Value t48189 = all6_24644; ({ const Value t48190[] = {who4_24636}; invoke(t48189, NM(147), SITE(30362), t48190, uint32_t(1)); }); });
double dt_24646 = (truthy(f3_24645) ? (num(t_24639) - num(get(f3_24645, NM(93), SITE(30363)))) : 0.0); double run9_24647 = (truthy(f3_24645) ? (num(X_24637) - num(get(f3_24645, NM(76), SITE(30364)))) : 0.0);
if ((((!truthy(f3_24645) || (dt_24646 < 0.0)) || (dt_24646 > 0.5)) || (std::fabs(run9_24647) > (40.0 + std::fabs(num(v_24638)))))) {
{
(void)({ const Value t48191 = all6_24644; ({ const Value t48192[] = {who4_24636, (f3_24645 = ({ const Value t48193[] = {X_24637, t_24639}; call(G.fresh_2309, undefined, t48193, uint32_t(2)); }))}; invoke(t48191, NM(150), SITE(30365), t48192, uint32_t(2)); }); });
return get(f3_24645, NM(156), SITE(30366));
}
}
if ((dt_24646 > 0.0)) {
{
if ((std::fabs(num(v_24638)) > 3.0)) {
{
double s2_24650 = ({ const double t48194 = Jsign(run9_24647); truthy(t48194) ? t48194 : 1.0; }); double n0_24651 = std::floor(({ double t48195 = (num(get(f3_24645, NM(76), SITE(30367))) * s2_24650); (t48195 / G.STEP8_2311); })); double n1_24652 = std::floor(({ double t48196 = (num(X_24637) * s2_24650); (t48196 / G.STEP8_2311); })); double first3_24653 = Jmax((n0_24651 + 1.0), (n1_24652 - num(most_24640)));
{ double i_24654 = first3_24653;
for (; (i_24654 <= n1_24652); (i_24654 = (i_24654 + 1.0))) {
{
double at11_24655 = (({ double t48198 = i_24654; (t48198 * G.STEP8_2311); }) * s2_24650); double u_24656 = Jmin(1.0, Jmax(0.0, ({ double t48200 = (at11_24655 - num(get(f3_24645, NM(76), SITE(30368)))); (t48200 / ({ const double t48199 = run9_24647; truthy(t48199) ? t48199 : 1.0; })); }))); double id_24657 = ({ const Value t48201 = f3_24645; const double t48203 = num(get(t48201, NM(86), SITE(30369))); const double t48204 = (t48203 + 1.0); set(t48201, NM(86), Value(t48204), SITE(30370)); t48203; });
if (({ Value t48207 = ({ const Value t48205[] = {Value(id_24657), Value(1.0)}; call(r_24643, undefined, t48205, uint32_t(2)); }); less(t48207, ({ const Value t48206[] = {Value(at11_24655)}; call(much2_24641, undefined, t48206, uint32_t(1)); }), 1); })) {
continue;
}
double a2_24658 = (0.04 + (0.32 * Jpow(num(({ const Value t48208[] = {Value(id_24657), Value(2.0)}; call(r_24643, undefined, t48208, uint32_t(2)); })), 2.0))); double k_24659 = (std::fabs(num(v_24638)) * (0.45 + (0.55 * num(({ const Value t48209[] = {Value(id_24657), Value(3.0)}; call(r_24643, undefined, t48209, uint32_t(2)); })))));
(void)({ const Value t48210 = get(f3_24645, NM(156), SITE(30371)); ({ const Value t48211[] = {made(SHAPE(435), {Value(at11_24655), add(get(f3_24645, NM(93), SITE(30372)), Value((u_24656 * dt_24646))), Value(((s2_24650 * k_24659) * (1.0 - std::cos(a2_24658)))), Value((k_24659 * std::sin(a2_24658))), ({ const Value t48212[] = {Value(id_24657), Value(4.0)}; call(r_24643, undefined, t48212, uint32_t(2)); }), Value(id_24657)})}; invoke(t48210, NM(5), SITE(30373), t48211, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t48213 = X_24637; set(f3_24645, NM(76), t48213, SITE(30374)); t48213; });
(void)({ const Value t48214 = t_24639; set(f3_24645, NM(93), t48214, SITE(30375)); t48214; });
(void)({ Value t48218 = f3_24645; ({ const Value t48217 = ({ const Value t48215 = get(f3_24645, NM(156), SITE(30376)); ({ const Value t48216[] = {Value(function(w2848, "", 1, {t_24639, X_24637, back4_24642}, 2))}; invoke(t48215, NM(4), SITE(30377), t48216, uint32_t(1)); }); }); set(t48218, NM(156), t48217, SITE(30378)); t48217; }); });
if (less(lengthOf(get(f3_24645, NM(156), SITE(30379)), SITE(30380)), most_24640, 1)) {
(void)({ const Value t48219 = get(f3_24645, NM(156), SITE(30381)); ({ const Value t48220[] = {Value(0.0), Value((num(lengthOf(get(f3_24645, NM(156), SITE(30382)), SITE(30383))) - num(most_24640)))}; invoke(t48219, NM(284), SITE(30384), t48220, uint32_t(2)); }); });
}
}
}
return get(f3_24645, NM(156), SITE(30385));
}
// roofAt 81925
double f2872(Value h4_24825, Value X_24826, Value z_24827, Value sd_24828) { Globals& G = *now_; 
double rag_24829 = ({ double t48654 = (6.0 + (num(z_24827) * 0.035)); (t48654 * num(({ const Value t48651[] = {sd_24828, Value(7010.0), Value(({ double t48653 = ({ double t48652 = Jmod(num(get(h4_24825, NM(72), SITE(30727))), 97.0); (t48652 + (num(z_24827) / 60.0)); }); (t48653 + (num(X_24826) / (30.0 + (num(z_24827) * 0.12)))); }))}; call(G.noise_30, undefined, t48651, uint32_t(3)); }))); }); double d_24830 = ({ double t48659 = ((({ double t48655 = (num(X_24826) - num(get(h4_24825, NM(100), SITE(30728)))); Jmin(t48655, (num(get(h4_24825, NM(169), SITE(30729))) - num(X_24826))); }) + rag_24829) - 4.0); (t48659 - (less(z_24827, Value(40.0), 1) ? ({ double t48658 = (num(z_24827) * 0.05); (t48658 * (0.5 + (0.5 * num(({ const Value t48656[] = {sd_24828, Value(7011.0), Value(({ double t48657 = Jmod(num(get(h4_24825, NM(72), SITE(30730))), 89.0); (t48657 + (num(z_24827) / 90.0)); }))}; call(G.noise_30, undefined, t48656, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_24830 <= 0.0)) {
return (-9.0);
}
double side7_24831 = (1.0 - std::exp(((-d_24830) / (equal(get(h4_24825, NM(9), SITE(30731)), TX(1964)) ? 46.0 : 62.0)))); double u_24832 = (num(z_24827) / num(get(h4_24825, NM(98), SITE(30732)))); double arch3_24833 = (equal(get(h4_24825, NM(9), SITE(30733)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_24832) * u_24832)))) : (1.0 - ((0.28 * u_24832) * u_24832))); double rough_24834 = ({ double t48664 = (1.0 + ({ double t48661 = (equal(get(h4_24825, NM(9), SITE(30734)), TX(1964)) ? 0.1 : 0.055); (t48661 * num(({ const Value t48660[] = {sd_24828, Value(7012.0), add(Value((num(X_24826) / (24.0 + (num(z_24827) * 0.1)))), z_24827)}; call(G.noise_30, undefined, t48660, uint32_t(3)); }))); })); (t48664 + (0.05 * num(({ const Value t48662[] = {sd_24828, Value(7013.0), Value(({ double t48663 = (num(X_24826) / (7.0 + (num(z_24827) * 0.03))); (t48663 + (num(z_24827) * 3.0)); }))}; call(G.noise_30, undefined, t48662, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_24825, NM(401), SITE(30735))) * arch3_24833) * side7_24831) - 4.0) * rough_24834)));
}
// r 83313
Value f2891(double i_24969, Value Q_24961, Value z_24962, double j_24963) { Globals& G = *now_; 
return ({ const Value t48935[] = {({ const Value t48936 = get(Q_24961, NM(1563), SITE(30923)); !t48936.none() ? t48936 : get(Q_24961, NM(72), SITE(30924)); }), Value((7100.0 + i_24969)), Value(double(i32(num(z_24962)) | i32(0.0))), Value(j_24963)}; call(G.hash_29, undefined, t48935, uint32_t(4)); });
}
// function 83775
Value w2940(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25296 = c.fn->held_()[0]; const Value own8_25338 = c.fn->held_()[1]; const double sd_25337 = num(c.fn->held_()[2]); const Value i_25333 = c.fn->held_()[3];  Value B8_25340 = c[0]; 
return ({ const Value t49851 = G.FRONT_2394; const Value t49852 = element(t49851, get(Q_25296, NM(1160), SITE(31526))); ({ const Value t49853[] = {B8_25340, Value(14.4), get(own8_25338, NM(155), SITE(31527)), Value(sd_25337), i_25333}; call(t49852, t49851, t49853, uint32_t(5)); }); });
}
// t 84132
Value f2996(Value q2_25586, Value K_25570, Value U2_25572) { 
return ({ const Value t50443 = K_25570; ({ const Value t50444[] = {({ const Value t50445 = U2_25572; ({ const Value t50446[] = {q2_25586}; invoke(t50445, NM(601), SITE(31823), t50446, uint32_t(1)); }); })}; invoke(t50443, NM(188), SITE(31824), t50444, uint32_t(1)); }); });
}
// h4 85241
Value f3107(double i_26346, Value C3_26319) { Globals& G = *now_; 
return ({ const Value t52091[] = {get(C3_26319, NM(1), SITE(32914)), Value(i_26346)}; call(G.hash_29, undefined, t52091, uint32_t(2)); });
}
// at11 87379
Value f3201(double p_27138, Value q2_27139, double x_27128, double u_27134, double v_27135, Value y_27129) { 
return listed({Value(((x_27128 + (p_27138 * u_27134)) - (num(q2_27139) * v_27135))), ({ Value t53910 = add(y_27129, Value((p_27138 * v_27135))); add(t53910, Value((num(q2_27139) * u_27134))); })});
}
// mat5 87913
Value f3210(Value q2_27208, Value K_27190, Box* mat5_27207) { 
return ({ const Value t54019 = K_27190; ({ const Value t54020[] = {({ const Value t54021 = mat5_27207->v; ({ const Value t54022[] = {q2_27208}; invoke(t54021, NM(1593), SITE(34077), t54022, uint32_t(1)); }); })}; invoke(t54019, NM(188), SITE(34078), t54020, uint32_t(1)); }); });
}
Value w3210(const Call& c) { (void)c; const Value K_27190 = c.fn->held_()[0]; Box* mat5_27207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3210(c[0], K_27190, mat5_27207)); }
// at11 88774
double f3230(double i_27308, double n3_27304, double R3_27303) { 
double q2_27309 = (((i_27308 / n3_27304) * 2.0) - 1.0);
return ((Jsign(q2_27309) * Jpow(std::fabs(q2_27309), 1.9)) * R3_27303);
}
// function 89891
Value w3333(const Call& c) { (void)c;     Value v_28121 = c[0]; 
return Value((num(v_28121) * 0.76));
}
// behindCity 90319
Value f3373(Value K_28449, Value flat9_28450) { Globals& G = *now_; if (missing(flat9_28450)) flat9_28450 = Value(false); 
Value l_28451 = ({ const Value t56943 = listed({Value((num(get(K_28449, NM(88), SITE(35629))) - 40.0)), get(K_28449, NM(81), SITE(35630)), add(get(K_28449, NM(89), SITE(35631)), Value(40.0))}); ({ const Value t56944[] = {Value(function(w3374, "", 1, {K_28449}, 2))}; invoke(t56943, NM(41), SITE(35632), t56944, uint32_t(1)); }); }); Value has8_28452 = Value(function(w3375, "has8", 0, {l_28451}, 2));
if (truthy(({ const Value t56945[] = {TX(1768)}; call(has8_28452, undefined, t56945, uint32_t(1)); }))) {
(void)({ double t56946 = G.FZ_2692; Value t56947 = listed({TX(1768)}); f3264(K_28449, t56946, 15.0, t56947, get(G.cellOf_2721, NM(546), SITE(35633)), undefined); });
}
if (truthy(({ const Value t56948[] = {TX(301)}; call(has8_28452, undefined, t56948, uint32_t(1)); }))) {
{
(void)({ double t56949 = G.FZ_2692; Value t56950 = listed({TX(301)}); f3264(K_28449, t56949, 38.0, t56950, G.plazaCell_5764, made(SHAPE(522), {Value(function(w3377, "skip", 2, {}, 2))})); });
if (truthy(flat9_28450)) {
return undefined;
}
(void)f3381(K_28449);
(void)f3338(K_28449, Value(function(w3378, "", 1, {K_28449}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t56951[] = {TX(2065)}; call(has8_28452, undefined, t56951, uint32_t(1)); }))) {
(void)({ double t56952 = G.FZ_2692; Value t56953 = listed({TX(2065)}); f3264(K_28449, t56952, 14.0, t56953, get(G.cellOf_2721, NM(1609), SITE(35634)), undefined); });
}
if (truthy(({ const Value t56954[] = {TX(2066)}; call(has8_28452, undefined, t56954, uint32_t(1)); }))) {
(void)({ double t56955 = G.FZ_2692; Value t56956 = listed({TX(2066)}); f3264(K_28449, t56955, 12.0, t56956, get(G.cellOf_2721, NM(1610), SITE(35635)), undefined); });
}
if (truthy(({ const Value t56957[] = {TX(1763)}; call(has8_28452, undefined, t56957, uint32_t(1)); }))) {
(void)({ double t56958 = G.FZ_2692; Value t56959 = listed({TX(1763)}); f3264(K_28449, t56958, 15.0, t56959, get(G.cellOf_2721, NM(1611), SITE(35636)), undefined); });
}
if (truthy(flat9_28450)) {
return undefined;
}
if (truthy(({ const Value t56960[] = {TX(2064)}; call(has8_28452, undefined, t56960, uint32_t(1)); }))) {
(void)f3352(K_28449);
}
if (truthy(({ const Value t56961[] = {TX(2066), TX(1763), TX(2065)}; call(has8_28452, undefined, t56961, uint32_t(3)); }))) {
(void)f3362(K_28449);
}
return undefined;
}
// skip 90323
Value w3377(const Call& c) { (void)c;     Value X_28456 = c[0]; Value q2_28457 = c[1]; 
return Value((std::fabs((num(X_28456) - num(get(q2_28457, NM(523), SITE(35640))))) < 40.0));
}
// function 90892
Value w3419(const Call& c) { (void)c;     Value __28747 = c[0]; Value e_28748 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_28748) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_28748) * 3.0))), Value(9.5)})});
}
// function 93765
Value w3486(const Call& c) { Globals& G = *now_; (void)c;   const Value z_29326 = c.fn->held_()[0]; const Value K_29324 = c.fn->held_()[1]; const Value n3_29325 = c.fn->held_()[2]; const Value i0_29327 = c.fn->held_()[3]; const Value N8_29328 = c.fn->held_()[4]; const Value x02_29329 = c.fn->held_()[5]; const Value dx_29330 = c.fn->held_()[6]; const Value SP_29331 = c.fn->held_()[7]; const Value Y_29332 = c.fn->held_()[8]; const Value A3_29333 = c.fn->held_()[9]; const Value B8_29334 = c.fn->held_()[10];   
if (truthy(({ const bool t59528 = equal(z_29326, Value(15000.0)); !t59528 ? Value(t59528) : ({ const Value t59527 = f3485(TX(2233), A3_29333, B8_29334); truthy(t59527) ? t59527 : f3485(TX(2234), A3_29333, B8_29334); }); }))) {
(void)f3225(K_29324);
}
if (truthy(({ const bool t59529 = (less(z_29326, Value(1800.0), 2) && less(z_29326, Value(95.0), 3)); !t59529 ? Value(t59529) : f3485(TX(2235), A3_29333, B8_29334); }))) {
(void)f3248(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
if (truthy(({ const Value t59530 = element(G.FIELD3_2812, z_29326); !truthy(t59530) ? t59530 : f3485(TX(1843), A3_29333, B8_29334); }))) {
(void)f3232(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
if (truthy(({ const Value t59531 = element(G.FIELD3_2812, z_29326); !truthy(t59531) ? t59531 : f3485(TX(1842), A3_29333, B8_29334); }))) {
(void)f3239(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
return undefined;
}
// build3 95490
Value f3516(Value sc_29538, Value L2_29539, Value out7_29540, Value step3_29541, Value fine_29542) { Globals& G = *now_; 
Value w_29543 = get(sc_29538, NM(32), SITE(37005)); Value S03_29544 = get(out7_29540, NM(81), SITE(37006)); Value S110_29545 = add(S03_29544, get(out7_29540, NM(11), SITE(37007)));
for (Walk t59802(get(out7_29540, NM(83), SITE(37008))); t59802.next();) { Value g_29546 = t59802.now();
{
if (((!equal(get(g_29546, NM(9), SITE(37009)), TX(43)) || less(get(g_29546, NM(82), SITE(37010)), S03_29544, 2)) || less(get(g_29546, NM(81), SITE(37011)), S110_29545, 3))) {
continue;
}
double a2_29547 = Jmax(num(get(g_29546, NM(81), SITE(37012))), num(S03_29544)); double b_29548 = Jmin(num(get(g_29546, NM(82), SITE(37013))), num(S110_29545)); Value l_29549 = listed({Value(a2_29547)});
{ Value s2_29558 = add(S03_29544, step3_29541);
for (; less(s2_29558, Value(b_29548), 0); (void)(s2_29558 = add(s2_29558, step3_29541))) {
if (less(s2_29558, Value((a2_29547 + 0.5)), 1)) {
(void)({ const Value t59804 = l_29549; ({ const Value t59805[] = {s2_29558}; invoke(t59804, NM(5), SITE(37014), t59805, uint32_t(1)); }); });
}
} }
(void)({ const Value t59806 = l_29549; ({ const Value t59807[] = {Value(b_29548)}; invoke(t59806, NM(5), SITE(37015), t59807, uint32_t(1)); }); });
Value C3_29550 = construct(global(NM(369), SITE(37016)), nullptr, uint32_t(0)); Value lo_29553 = Value(function(w3519, "lo", 1, {}, 2)); Value ro_29554 = Value(function(w3520, "ro", 1, {}, 2)); Value roof4_29556 = (less(get(sc_29538, NM(300), SITE(37017)), Value(0.2), 1) ? f3521(({ const Value t59808[] = {G.CON_2886, Value(0.9)}; call(G.dim2_2887, undefined, t59808, uint32_t(2)); }), sc_29538) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_29557 = ({ const Value t59809[] = {G.CON_2886, Value(0.42)}; call(G.dim2_2887, undefined, t59809, uint32_t(2)); });
{ double i_29567 = 0.0;
for (; ({ double t59811 = (i_29567 + 1.0); less(Value(t59811), lengthOf(l_29549, SITE(37018)), 0); }); (i_29567 = (i_29567 + 1.0))) {
{
Value p_29568 = f3517(element(l_29549, i_29567), C3_29550, sc_29538, out7_29540); Value q2_29569 = f3517(element(l_29549, (i_29567 + 1.0)), C3_29550, sc_29538, out7_29540);
(void)f3522(lo_29553, (-0.4), lo_29553, G.ROOF4_2883, shade8_29557, MISSING, L2_29539, p_29568, q2_29569, out7_29540);
(void)({ double t59813 = G.ROOF4_2883; double t59814 = G.ROOF4_2883; f3522(lo_29553, t59813, ro_29554, t59814, ({ const Value t59812[] = {G.CON_2886, Value(0.32)}; call(G.dim2_2887, undefined, t59812, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ double t59816 = G.ROOF4_2883; double t59817 = (G.ROOF4_2883 + 1.0); f3522(ro_29554, t59816, ro_29554, t59817, ({ const Value t59815[] = {G.CON_2886, Value(0.8)}; call(G.dim2_2887, undefined, t59815, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59818 = Value(function(w3523, "", 1, {ro_29554}, 2)); double t59819 = G.ROOF4_2883; Value t59820 = Value(function(w3524, "", 1, {ro_29554}, 2)); double t59821 = (G.ROOF4_2883 + 1.0); f3522(t59818, t59819, t59820, t59821, G.CON_2886, MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ double t59823 = G.ROOF4_2883; Value t59824 = Value(function(w3525, "", 1, {ro_29554}, 2)); double t59825 = G.ROOF4_2883; f3522(ro_29554, t59823, t59824, t59825, ({ const Value t59822[] = {G.CON_2886, Value(0.3)}; call(G.dim2_2887, undefined, t59822, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59826 = Value(function(w3526, "", 1, {ro_29554}, 2)); double t59827 = (G.ROOF4_2883 + 1.0); Value t59828 = Value(function(w3527, "", 1, {lo_29553}, 2)); double t59829 = (G.TOP4_2884 + 0.3); f3522(t59826, t59827, t59828, t59829, roof4_29556, (less(get(sc_29538, NM(300), SITE(37019)), Value(0.2), 1) ? 3.0 : 0.0), L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59831 = Value(function(w3528, "", 1, {lo_29553}, 2)); f3522(lo_29553, 0.0, t59831, 0.16, ({ const Value t59830[] = {G.CON_2886, Value(0.5)}; call(G.dim2_2887, undefined, t59830, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
}
} }
for (Walk t59832(listed({get(g_29546, NM(81), SITE(37020)), get(g_29546, NM(82), SITE(37021))})); t59832.next();) { Value s2_29583 = t59832.now();
if ((less(s2_29583, S03_29544, 3) && less(s2_29583, S110_29545, 0))) {
{
Value p_29584 = f3517(s2_29583, C3_29550, sc_29538, out7_29540); Value r_29586 = add(f3520(p_29584), Value(0.4)); double k_29587 = f3519(p_29584);
(void)({ double t59833 = G.ROOF4_2883; double t59834 = G.ROOF4_2883; double t59835 = (G.ROOF4_2883 + 1.0); double t59836 = (G.TOP4_2884 + 0.1); f3529((k_29587 - 0.5), t59833, r_29586, t59834, t59835, t59836, G.CON_2886, L2_29539, p_29584, out7_29540); });
(void)({ double t59837 = G.ROOF4_2883; double t59838 = G.ROOF4_2883; f3529((k_29587 - 0.5), (-1.0), Value(k_29587), (-1.0), t59837, t59838, G.CON_2886, L2_29539, p_29584, out7_29540); });
(void)({ double t59840 = (G.TOP4_2884 + 0.5); double t59841 = (G.TOP4_2884 + 3.6); f3529((k_29587 - 7.0), (-1.0), Value((k_29587 - 0.5)), (-1.0), t59840, t59841, ({ const Value t59839[] = {G.CON_2886, Value(0.94)}; call(G.dim2_2887, undefined, t59839, uint32_t(2)); }), L2_29539, p_29584, out7_29540); });
(void)({ double t59842 = (num(r_29586) - 0.6); double t59843 = G.ROOF4_2883; double t59844 = G.ROOF4_2883; f3529(t59842, 0.0, r_29586, 0.0, t59843, t59844, G.CON_2886, L2_29539, p_29584, out7_29540); });
}
}
}
if (!truthy(fine_29542)) {
continue;
}
{ double s2_29595 = ({ double t59847 = std::ceil((a2_29547 / G.BAY2_2885)); (t59847 * G.BAY2_2885); });
for (; (s2_29595 < b_29548); (void)(s2_29595 = ({ double t59845 = s2_29595; (t59845 + G.BAY2_2885); }))) {
{
Value p_29596 = f3517(Value(s2_29595), C3_29550, sc_29538, out7_29540);
(void)({ const Value t59848 = sc_29538; ({ const Value t59849[] = {L2_29539, p_29596, Value(function(w3530, "", 3, {out7_29540}, 2)), add(f3520(p_29596), Value(0.2)), Value(0.44), Value(G.ROOF4_2883), Value(0.55), G.CON_2886}; invoke(t59848, NM(849), SITE(37022), t59849, uint32_t(8)); }); });
(void)({ const Value t59850 = L2_29539; ({ const Value t59851[] = {f3518(p_29596, Value((f3519(p_29596) + 0.03)), 0.0, out7_29540), ({ Value t59852 = f3517(Value(Jmin(b_29548, (s2_29595 + 0.5))), C3_29550, sc_29538, out7_29540); f3518(t59852, Value((f3519(p_29596) + 0.03)), 0.0, out7_29540); }), ({ Value t59853 = f3517(Value(Jmin(b_29548, (s2_29595 + 0.5))), C3_29550, sc_29538, out7_29540); double t59854 = (f3519(p_29596) + 0.03); f3518(t59853, Value(t59854), G.ROOF4_2883, out7_29540); }), ({ double t59855 = (f3519(p_29596) + 0.03); f3518(p_29596, Value(t59855), G.ROOF4_2883, out7_29540); }), ({ const Value t59856[] = {G.CON_2886, Value(0.54)}; call(G.dim2_2887, undefined, t59856, uint32_t(2)); }), Value(3.0)}; invoke(t59850, NM(1588), SITE(37023), t59851, uint32_t(6)); }); });
double y_29597 = (G.ROOF4_2883 - 0.05);
for (Walk t59857(listed({listed({Value(f3519(p_29596)), f3520(p_29596)})})); t59857.next();) { const Value t59858 = listOf(t59857.now()); Value o_29601 = element(t59858, 0.0); Value e_29602 = element(t59858, 1.0);
(void)({ const Value t59859 = L2_29539; ({ const Value t59860[] = {f3518(p_29596, o_29601, (y_29597 - 0.28), out7_29540), f3518(p_29596, e_29602, (y_29597 - 0.28), out7_29540), f3518(p_29596, e_29602, y_29597, out7_29540), f3518(p_29596, o_29601, y_29597, out7_29540), ({ const Value t59861[] = {G.CON_2886, Value(0.46)}; call(G.dim2_2887, undefined, t59861, uint32_t(2)); }), Value(3.0)}; invoke(t59859, NM(1588), SITE(37024), t59860, uint32_t(6)); }); });
}
}
} }
{ double s2_29603 = (std::ceil((a2_29547 / 14.0)) * 14.0);
for (; (s2_29603 < b_29548); (void)(s2_29603 = (s2_29603 + 14.0))) {
{
Value p_29604 = f3517(Value(s2_29603), C3_29550, sc_29538, out7_29540); double o_29605 = ((-num(get(p_29604, NM(1628), SITE(37025)))) + 1.4);
(void)({ const Value t59863 = L2_29539; ({ const Value t59864[] = {f3518(p_29604, Value((o_29605 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29540), f3518(p_29604, Value((o_29605 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29540), ({ Value t59865 = f3517(Value(Jmin(b_29548, (s2_29603 + 1.4))), C3_29550, sc_29538, out7_29540); f3518(t59865, Value((o_29605 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29540); }), ({ Value t59866 = f3517(Value(Jmin(b_29548, (s2_29603 + 1.4))), C3_29550, sc_29538, out7_29540); f3518(t59866, Value((o_29605 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29540); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t59863, NM(1588), SITE(37026), t59864, uint32_t(6)); }); });
(void)({ const Value t59867 = get(out7_29540, NM(218), SITE(37027)); ({ const Value t59868[] = {made(SHAPE(549), {f3518(p_29604, Value(o_29605), (G.ROOF4_2883 - 0.4), out7_29540), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3518(p_29604, Value((o_29605 + 1.5)), 0.05, out7_29540)})}; invoke(t59867, NM(5), SITE(37028), t59868, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// ro 95501
Value f3520(Value p_29565) { 
return add(get(p_29565, NM(1630), SITE(37039)), Value(1.15));
}
Value w3520(const Call& c) { (void)c;  return Value(f3520(c[0])); }
// atCut 98192
Value f3599(Value a2_30108, Value b_30109, Value cut3_30095, Value c0_30096, Value c1_30097) { Globals& G = *now_; 
return ({ const Value t61219 = cut3_30095; !truthy(t61219) ? t61219 : Value(((less(({ const Value t61215[] = {Value((num(element(a2_30108, 0.0)) - num(c0_30096)))}; call(G.abs10_2978, undefined, t61215, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61216[] = {Value((num(element(b_30109, 0.0)) - num(c0_30096)))}; call(G.abs10_2978, undefined, t61216, uint32_t(1)); }), Value(0.001), 0)) || (less(({ const Value t61217[] = {Value((num(element(a2_30108, 0.0)) - num(c1_30097)))}; call(G.abs10_2978, undefined, t61217, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61218[] = {Value((num(element(b_30109, 0.0)) - num(c1_30097)))}; call(G.abs10_2978, undefined, t61218, uint32_t(1)); }), Value(0.001), 0)))); });
}
// dim6 101992
Value f3867(Value c2_31682, double k_31683) { Globals& G = *now_; 
return ({ const Value t63383[] = {({ const Value t63385 = ({ const Value t63384[] = {c2_31682}; call(G.hex5_3154, undefined, t63384, uint32_t(1)); }); ({ const Value t63386[] = {Value(function(w3868, "", 1, {Value(k_31683)}, 2))}; invoke(t63385, NM(41), SITE(39620), t63386, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t63383, uint32_t(1)); });
}
// uH 102170
Value f3901(Value p_31842, Value xH_31788, double kH_31787, double S37_31760, double yH_31789, double zH_31785, double TT_31762) { 
return listed({Value((num(add(xH_31788, Value((num(element(p_31842, 0.0)) * kH_31787)))) / S37_31760)), Value(((yH_31789 - ((num(element(p_31842, 2.0)) - zH_31785) * kH_31787)) / TT_31762))});
}
Value w3901(const Call& c) { (void)c; const Value xH_31788 = c.fn->held_()[0]; const double kH_31787 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double yH_31789 = num(c.fn->held_()[3]); const double zH_31785 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]); return Value(f3901(c[0], xH_31788, kH_31787, S37_31760, yH_31789, zH_31785, TT_31762)); }
// function 102781
Value w4028(const Call& c) { (void)c;   const Value r_32530 = c.fn->held_()[0];  Value q2_32537 = c[0]; 
return ({ Arr* t64670 = array(2); spread(t64670, q2_32537); t64670->push(add(r_32530, Value(1.0))); Value{t64670}; });
}
// put5 120651
Value f4105(double X2_32927, double z2_32928, Value o_32929, Value side7_32906, Value w_32889, Value out7_32894, double id_32922, double dir_32918) { Globals& G = *now_; 
double near11_32930 = (less(side7_32906, Value(0.0), 0) ? (z2_32928 - 30.0) : (((30.0 - num(({ const Value t65859[] = {({ const Value t65860 = w_32889; ({ const Value t65861[] = {Value(X2_32927)}; invoke(t65860, NM(87), SITE(40821), t65861, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t65859, uint32_t(1)); }))) + z2_32928) - 35.6));
(void)({ const Value t65862 = out7_32894; ({ const Value t65863[] = {({ Obj* t65864 = object(7); t65864->put(NM(76), Value(X2_32927)); t65864->put(NM(77), side7_32906); t65864->put(NM(74), Value(z2_32928)); t65864->put(NM(80), Value((num(side7_32906) * near11_32930))); t65864->put(NM(78), Value(id_32922)); t65864->put(NM(85), Value(dir_32918)); copyInto(t65864, o_32929); Value{t65864}; })}; invoke(t65862, NM(5), SITE(40822), t65863, uint32_t(1)); }); });
return undefined;
}
// keepOld 139085
Value f4314(Value c2_34107, Box* bodily_33884, Box* OWNED2_33883, Box* FAULTS2_33826) { 
(void)({ const Value t68337 = made(SHAPE(647), {made(SHAPE(648), {get(get(c2_34107, NM(506), SITE(42598)), NM(1803), SITE(42599))}), get(c2_34107, NM(1802), SITE(42600)), ({ const Value t68335 = get(c2_34107, NM(1801), SITE(42601)); ({ const Value t68336[] = {Value(function(w4315, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t68335, NM(4), SITE(42602), t68336, uint32_t(1)); }); })}); set(c2_34107, NM(359), t68337, SITE(42603)); t68337; });
for (Walk t68338(OWNED2_33883->v); t68338.next();) { Value f3_34109 = t68338.now();
if (({ Value t68339 = element(c2_34107, f3_34109); !equal(t68339, ({ 0.0; undefined; })); })) {
(void)({ Value t68342 = get(c2_34107, NM(359), SITE(42605)); ({ const Value t68341 = ({ const Value t68340[] = {element(c2_34107, f3_34109)}; call(global(NM(1865), SITE(42604)), undefined, t68340, uint32_t(1)); }); put(t68342, f3_34109, t68341); t68341; }); });
}
}
return undefined;
}
// atThePump 140055
Value f4408(Value s2_34392, Value car3_34393) { Globals& G = *now_; 
Value now3_34394 = ({ const Value t69195[] = {s2_34392}; call(G.stamp2_4225, undefined, t69195, uint32_t(1)); }); Value about2_34395 = ({ const Value t69198 = ({ const Value t69196 = global(NM(2), SITE(43289)); ({ const Value t69197[] = {G.RIVALS_4186}; invoke(t69196, NM(415), SITE(43290), t69197, uint32_t(1)); }); }); ({ const Value t69199[] = {Value(function(w4409, "", 1, {s2_34392, now3_34394}, 2))}; invoke(t69198, NM(4), SITE(43291), t69199, uint32_t(1)); }); }); Value l_34396 = Value(array());
if ((((!truthy(get(car3_34393, NM(1842), SITE(43292))) && !truthy(get(s2_34392, NM(1888), SITE(43293)))) && !truthy(get(s2_34392, NM(1889), SITE(43294)))) && less(get(s2_34392, NM(1849), SITE(43295)), Value(0.0), 1))) {
{
Value id_34400 = ({ const Value t69200[] = {s2_34392, ({ const Value t69201 = about2_34395; ({ const Value t69202[] = {Value(function(w4410, "", 1, {s2_34392, now3_34394, car3_34393}, 2))}; invoke(t69201, NM(4), SITE(43296), t69202, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69200, uint32_t(2)); });
if (truthy(id_34400)) {
(void)({ const Value t69203 = l_34396; ({ const Value t69204[] = {made(SHAPE(681), {TX(2812), id_34400, f4442(s2_34392, id_34400, car3_34393)})}; invoke(t69203, NM(5), SITE(43297), t69204, uint32_t(1)); }); });
}
}
}
{
Value id_34403 = ({ const Value t69205[] = {s2_34392, ({ const Value t69206 = about2_34395; ({ const Value t69207[] = {Value(function(w4412, "", 1, {s2_34392}, 2))}; invoke(t69206, NM(4), SITE(43298), t69207, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69205, uint32_t(2)); });
if (truthy(id_34403)) {
(void)({ const Value t69208 = l_34396; ({ const Value t69209[] = {made(SHAPE(682), {TX(2813), id_34403})}; invoke(t69208, NM(5), SITE(43299), t69209, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_34392, NM(385), SITE(43300)), SITE(43301)), Value(2.0), 0)) {
{
Value j_34405 = f4402(s2_34392, undefined);
if (truthy(j_34405)) {
(void)({ const Value t69210 = l_34396; ({ const Value t69211[] = {made(SHAPE(683), {TX(2814), j_34405})}; invoke(t69210, NM(5), SITE(43302), t69211, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_34392, NM(1654), SITE(43303)), SITE(43304)), Value(7.0), 0)) {
{
Value i_34406 = ({ const Value t69212[] = {s2_34392, ({ const Value t69217 = ({ const Value t69215 = ({ const Value t69213 = global(NM(2), SITE(43305)); ({ const Value t69214[] = {G.CARS3_4143}; invoke(t69213, NM(415), SITE(43306), t69214, uint32_t(1)); }); }); ({ const Value t69216[] = {global(NM(1012), SITE(43307))}; invoke(t69215, NM(41), SITE(43308), t69216, uint32_t(1)); }); }); ({ const Value t69218[] = {Value(function(w4413, "", 1, {s2_34392}, 2))}; invoke(t69217, NM(4), SITE(43309), t69218, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69212, uint32_t(2)); }); Value c2_34407 = f4429(s2_34392, i_34406, undefined);
(void)({ const Value t69221 = ({ const Value t69219[] = {Value(({ double t69220 = (f4383(get(c2_34407, NM(898), SITE(43310))) * 0.97); Jmax(t69220, (num(get(c2_34407, NM(492), SITE(43311))) * 0.9)); }))}; call(G.round52_4133, undefined, t69219, uint32_t(1)); }); set(c2_34407, NM(492), t69221, SITE(43312)); t69221; });
(void)({ const Value t69222 = TX(2815); set(c2_34407, NM(1909), t69222, SITE(43313)); t69222; });
(void)({ const Value t69223 = TX(2816); set(c2_34407, NM(127), t69223, SITE(43314)); t69223; });
(void)({ const Value t69224 = add(now3_34394, Value(1.0)); set(c2_34407, NM(837), t69224, SITE(43315)); t69224; });
(void)({ const Value t69225 = l_34396; ({ const Value t69226[] = {made(SHAPE(684), {TX(2817), c2_34407})}; invoke(t69225, NM(5), SITE(43316), t69226, uint32_t(1)); }); });
}
}
if (less(({ const Value t69227 = get(car3_34393, NM(1863), SITE(43317)); truthy(t69227) ? t69227 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t69228 = l_34396; ({ const Value t69229[] = {made(SHAPE(137), {TX(2818)})}; invoke(t69228, NM(5), SITE(43318), t69229, uint32_t(1)); }); });
}
if (truthy(({ const Value t69234 = ({ const Value t69232 = ({ const Value t69230[] = {car3_34393}; call(G.hornOf_4239, undefined, t69230, uint32_t(1)); }); !truthy(t69232) ? t69232 : Value(less(get(({ const Value t69231[] = {get(car3_34393, NM(753), SITE(43319))}; call(G.hornAt_4238, undefined, t69231, uint32_t(1)); }), NM(452), SITE(43320)), Value(60.0), 3)); }); !truthy(t69234) ? t69234 : Value(!truthy(({ Value t69233 = get(s2_34392, NM(1815), SITE(43321)); element(t69233, add(TX(302), get(s2_34392, NM(368), SITE(43322)))); }))); }))) {
(void)({ const Value t69235 = l_34396; ({ const Value t69236[] = {made(SHAPE(137), {TX(2819)}), made(SHAPE(137), {TX(2819)})}; invoke(t69235, NM(5), SITE(43323), t69236, uint32_t(2)); }); });
}
Value q2_34397 = ({ const Value t69237[] = {s2_34392, l_34396}; call(G.pick4_4137, undefined, t69237, uint32_t(2)); });
if (!truthy(q2_34397)) {
return undefined;
}
Value r_34398 = ({ Value t69238 = G.RIVALS_4186; element(t69238, get(q2_34397, NM(1), SITE(43324))); });
(void)({ const Value t69254 = ({ Obj* t69239 = object(6); copyInto(t69239, q2_34397); t69239->put(NM(1), ({ const Value t69240 = get(q2_34397, NM(1), SITE(43325)); truthy(t69240) ? t69240 : null; })); t69239->put(NM(1829), ({ Value t69244 = made(SHAPE(685), {glue({({ Value t69242; t69242 = ({ const Value t69243 = r_34398; if (t69243.none()) goto L69241; get(t69243, NM(86), SITE(43326)); }); L69241: t69242; }), TX(2820)}), TX(2821), TX(2822), TX(2823), TX(2824), TX(2825)}); element(t69244, get(q2_34397, NM(107), SITE(43327))); })); t69239->put(NM(60), ({ const Value t69245 = made(SHAPE(685), {Value(function(w4414, "prace", 0, {r_34398, q2_34397}, 2)), Value(function(w4415, "ptip", 0, {r_34398}, 2)), Value(function(w4416, "pjob", 0, {q2_34397}, 2)), Value(function(w4417, "pcar", 0, {q2_34397}, 2)), Value(function(w4418, "phood", 0, {}, 2)), Value(function(w4419, "phorn", 0, {car3_34393}, 2))}); const Value t69246 = element(t69245, get(q2_34397, NM(107), SITE(43328))); call(t69246, t69245, nullptr, uint32_t(0)); })); t69239->put(NM(100), ({ Value t69252 = made(SHAPE(685), {listed({TX(2826), TX(2827)}), listed({TX(2828), glue({TX(2829), ({ Value t69248; t69248 = element(({ const Value t69250 = ({ const Value t69249 = r_34398; if (t69249.none()) goto L69247; get(t69249, NM(86), SITE(43329)); }); ({ const Value t69251[] = {TX(183)}; invoke(t69250, NM(45), SITE(43330), t69251, uint32_t(1)); }); }), 0.0); L69247: t69248; }), TX(2830)})}), listed({TX(2831), TX(2832)}), listed({TX(2833), TX(2834)}), listed({TX(2835), TX(2836)}), listed({TX(2837), TX(2838)})}); element(t69252, get(q2_34397, NM(107), SITE(43331))); })); t69239->put(NM(169), ({ Value t69253 = made(SHAPE(685), {listed({TX(2839), TX(2840)}), listed({TX(2841), TX(2840)}), listed({TX(2842), TX(2840)}), listed({TX(2843), TX(2840)}), listed({TX(2843), TX(2844)}), listed({TX(2845), TX(2840)})}); element(t69253, get(q2_34397, NM(107), SITE(43332))); })); Value{t69239}; }); set(s2_34392, NM(735), t69254, SITE(43333)); t69254; });
return undefined;
}
// prace 140086
Value w4414(const Call& c) { Globals& G = *now_; (void)c;   const Value r_34398 = c.fn->held_()[0]; const Value q2_34397 = c.fn->held_()[1];   
return glue({({ const Value t69262[] = {({ const Value t69263[] = {r_34398}; call(G.he_4194, undefined, t69263, uint32_t(1)); })}; call(G.cap2_4196, undefined, t69262, uint32_t(1)); }), TX(2846), ({ const Value t69264[] = {r_34398}; call(G.his_4195, undefined, t69264, uint32_t(1)); }), TX(2847), ({ const Value t69265[] = {r_34398}; call(G.he_4194, undefined, t69265, uint32_t(1)); }), TX(2848), ({ const Value t69266[] = {get(get(q2_34397, NM(192), SITE(43349)), NM(1934), SITE(43350))}; call(G.money_4132, undefined, t69266, uint32_t(1)); }), TX(2849)});
}
// function 140257
Value w4439(const Call& c) { Globals& G = *now_; (void)c;     Value i_34491 = c[0]; 
return made(SHAPE(693), {i_34491, ({ const Value t69615[] = {Value(((num(get(element(G.CARS3_4143, i_34491), NM(1878), SITE(43681))) * 0.0075) + 45.0))}; call(G.round52_4133, undefined, t69615, uint32_t(1)); }), ({ const Value t69616[] = {Value(Jmax(150.0, (num(get(element(G.CARS3_4143, i_34491), NM(1878), SITE(43682))) * 0.12)))}; call(G.round52_4133, undefined, t69616, uint32_t(1)); })});
}
// function 141467
Value w4483(const Call& c) { (void)c;     Value x_34653 = c[0]; 
return get(x_34653, NM(86), SITE(44265));
}
// function 141469
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34636 = c.fn->held_()[0];  Value id_34656 = c[0]; 
return Value(({ Value t70253 = get(element(get(s2_34636, NM(1841), SITE(44266)), id_34656), NM(892), SITE(44267)); less(t70253, ({ const Value t70252[] = {s2_34636}; call(G.stamp2_4225, undefined, t70252, uint32_t(1)); }), 2); }));
}
// function 143318
Value w4669(const Call& c) { Globals& G = *now_; (void)c;   const Value b_35252 = c.fn->held_()[0]; const Value a2_35251 = c.fn->held_()[1];  Value p2_35275 = c[0]; 
double L2_35276 = (num(b_35252) - num(a2_35251)); double D9_35277 = G.DEEP4_4370;
(void)({ const Value t72298 = p2_35275; ({ const Value t72299[] = {Value((-0.12)), Value(((-D9_35277) - 0.12)), Value((L2_35276 + 0.24)), Value((D9_35277 + 0.12)), TX(3584)}; invoke(t72298, NM(97), SITE(46130), t72299, uint32_t(5)); }); });
(void)({ const Value t72300 = p2_35275; ({ const Value t72301[] = {Value(0.0), Value((-D9_35277)), Value(L2_35276), Value(D9_35277), ({ const Value t72302 = p2_35275; ({ const Value t72303[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_35277)), listed({Value(0.0), TX(3585)}), listed({Value(0.5), TX(3586)}), listed({Value(1.0), TX(3587)})}; invoke(t72302, NM(192), SITE(46131), t72303, uint32_t(7)); }); })}; invoke(t72300, NM(97), SITE(46132), t72301, uint32_t(5)); }); });
{ double n3_35278 = 0.0;
for (; (n3_35278 < 5.0); (n3_35278 = (n3_35278 + 1.0))) {
(void)({ const Value t72305 = p2_35275; ({ const Value t72306[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_35278) - 0.15))}), listed({Value(L2_35276), Value((((-0.3) * n3_35278) - 0.15))})}), TX(3588), Value(0.01)}; invoke(t72305, NM(156), SITE(46133), t72306, uint32_t(3)); }); });
} }
(void)({ const Value t72307 = p2_35275; ({ const Value t72308[] = {Value((L2_35276 * 0.72)), Value(((-D9_35277) + 0.012)), Value(0.42), Value(0.02), TX(3589), Value(0.0)}; invoke(t72307, NM(586), SITE(46134), t72308, uint32_t(6)); }); });
(void)({ const Value t72309 = p2_35275; ({ const Value t72310[] = {listed({listed({Value((L2_35276 * 0.62)), Value(((-D9_35277) + 0.016))}), listed({Value((L2_35276 * 0.74)), Value(((-D9_35277) + 0.016))})}), TX(3590), Value(0.006)}; invoke(t72309, NM(156), SITE(46135), t72310, uint32_t(3)); }); });
{ double n3_35279 = 0.0;
for (; (n3_35279 < 5.0); (n3_35279 = (n3_35279 + 1.0))) {
(void)({ const Value t72312 = p2_35275; ({ const Value t72313[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_35279 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_35279 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_35279 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_35279 * 0.27)))})}), TX(3591), Value(0.022)}; invoke(t72312, NM(156), SITE(46136), t72313, uint32_t(3)); }); });
} }
(void)({ const Value t72314 = p2_35275; ({ const Value t72315[] = {TX(3592), Value((L2_35276 * 0.5)), Value((-0.36)), Value(0.1), TX(3593)}; invoke(t72314, NM(93), SITE(46137), t72315, uint32_t(5)); }); });
(void)({ const Value t72316 = p2_35275; ({ const Value t72317[] = {Value((L2_35276 * 0.28)), Value((-D9_35277)), Value(function(w4670, "", 1, {}, 2))}; invoke(t72316, NM(404), SITE(46138), t72317, uint32_t(3)); }); });
(void)({ const Value t72318 = p2_35275; ({ const Value t72319[] = {Value((L2_35276 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3544)}; invoke(t72318, NM(97), SITE(46139), t72319, uint32_t(5)); }); });
(void)({ const Value t72320 = p2_35275; ({ const Value t72321[] = {Value((L2_35276 - 0.42)), Value((-0.99)), Value(function(w4671, "", 1, {}, 2))}; invoke(t72320, NM(404), SITE(46140), t72321, uint32_t(3)); }); });
return undefined;
}
// function 143811
Value w4693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35382 = c[0]; 
return ({ const Value t72524 = p2_35382; ({ const Value t72525[] = {get(G.FIRES_3725, NM(2046), SITE(46321)), Value(0.42), Value(0.9), Value(0.045), TX(3621)}; invoke(t72524, NM(93), SITE(46322), t72525, uint32_t(5)); }); });
}
// function 144108
Value w4703(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35439 = c.fn->held_()[0]; const double v_35438 = num(c.fn->held_()[1]);  Value p2_35445 = c[0]; 
(void)({ const Value t72641 = p2_35445; ({ const Value t72642[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t72641, NM(281), SITE(46395), t72642, uint32_t(3)); }); });
(void)({ const Value t72643[] = {p2_35445, Value(Jmax(0.14, (num(y_35439) - 0.035))), Value((0.4 + (0.4 * v_35438)))}; call(G.jack_3722, undefined, t72643, uint32_t(3)); });
(void)({ const Value t72644[] = {p2_35445, Value(Jmax(0.14, (num(y_35439) - 0.035)))}; call(G.wood3_4417, undefined, t72644, uint32_t(2)); });
return undefined;
}
// view 144196
Value w4731(const Call& c) { (void)c;   const Value G14_35504 = c.fn->held_()[0]; const Value a2_35515 = c.fn->held_()[1];  Value t_35531 = c[0]; 
return (less(t_35531, Value(8.7), 0) ? listed({add(get(G14_35504, NM(509), SITE(46468)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t72786 = a2_35515; ({ const Value t72787[] = {t_35531}; invoke(t72786, NM(288), SITE(46469), t72787, uint32_t(1)); }); }));
}
// function 146124
Value w4864(const Call& c) { (void)c;     Value p3_36031 = c[0]; 
(void)({ const Value t74329 = p3_36031; ({ const Value t74330[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(3941), Value(1.0), Value(0.02)}; invoke(t74329, NM(97), SITE(47270), t74330, uint32_t(7)); }); });
(void)({ const Value t74331 = p3_36031; ({ const Value t74332[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(197), Value(1.0), Value(0.02)}; invoke(t74331, NM(97), SITE(47271), t74332, uint32_t(7)); }); });
{ double n3_36032 = 0.0;
for (; (n3_36032 < 4.0); (n3_36032 = (n3_36032 + 1.0))) {
(void)({ const Value t74334 = p3_36031; ({ const Value t74335[] = {Value((0.06 + (n3_36032 * 0.06))), Value(0.06), Value(0.014), TX(2428), Value(0.0)}; invoke(t74334, NM(80), SITE(47272), t74335, uint32_t(5)); }); });
} }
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
// at 147686
Value w5039(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36493 = c.fn->held_()[0]; const Value P14_36492 = c.fn->held_()[1]; const double t0_36495 = num(c.fn->held_()[2]); const Value d_36491 = c.fn->held_()[3]; const double x02_36496 = num(c.fn->held_()[4]);  Value t_36503 = c[0]; 
double dx_36504 = f5036(t_36503); Value m3_36505 = ({ Value t75428 = listed({listed({Value(0.0), get(G14_36493, NM(99), SITE(47892)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G14_36493, NM(99), SITE(47893))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G14_36493, NM(509), SITE(47894))) - 0.3)), TX(907), made(SHAPE(827), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G14_36493, NM(509), SITE(47895))) - 0.3)), TX(969), made(SHAPE(827), {Value(1.0), Value((-1.0))})})}); f4697(t_36503, TX(2701), t75428, Value(object())); }); Value h4_36506 = ({ Value t75429 = listed({listed({Value(0.0), add(get(P14_36492, NM(264), SITE(47896)), Value(0.5)), TX(48)}), listed({Value(4.6), add(get(P14_36492, NM(264), SITE(47897)), Value(0.5)), TX(48)}), listed({Value(7.6), add(get(G14_36493, NM(507), SITE(47898)), Value(0.5)), TX(743)})}); f4697(t_36503, TX(4050), t75429, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(828), {made(SHAPE(829), {Value(dx_36504), Value(less(t_36503, Value(5.0), 0)), Value((dx_36504 / num(get(get(G14_36493, NM(330), SITE(47899)), NM(97), SITE(47900))))), Value((dx_36504 / num(get(get(G14_36493, NM(330), SITE(47901)), NM(97), SITE(47902))))), Value(0.0), Value(true), ({ const Value t75430[] = {Value(0.035), Value(G.UP_4588), ({ const Value t75431[] = {t_36503, Value(t0_36495), Value((t0_36495 + 0.25))}; call(G.S19_4564, undefined, t75431, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75430, uint32_t(3)); }), Value((less(t_36503, Value(t0_36495), 0) ? (0.012 * std::sin((num(t_36503) * 40.0))) : 0.0))}), ({ const Value t75432 = listed({(truthy(get(m3_36505, NM(896), SITE(47903))) ? null : m3_36505), h4_36506}); ({ const Value t75433[] = {global(NM(476), SITE(47904))}; invoke(t75432, NM(4), SITE(47905), t75433, uint32_t(1)); }); }), (less(t_36503, Value(t0_36495), 0) ? listed({({ const Value t75434[] = {d_36491, G14_36493, Value(0.035), Value(dx_36504), Value(0.0), made(SHAPE(825), {Value(1.0), t_36503})}; call(G.ghost_4589, undefined, t75434, uint32_t(6)); })}) : listed({({ const Value t75435[] = {d_36491, G14_36493, Value(G.UP_4588), Value(dx_36504), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t75435, uint32_t(6)); })})), (less(t_36503, Value(t0_36495), 0) ? Value(array()) : listed({Value(function(w5040, "", 1, {t_36503, Value(t0_36495), Value(x02_36496), G14_36493}, 2))})), Value(function(w5042, "fx", 2, {t_36503, Value(t0_36495), Value(x02_36496), G14_36493}, 2))});
}
// at 148232
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_36972 = truthy(c.fn->held_()[0]); const Value c2_36966 = c.fn->held_()[1]; const Value mx_36971 = c.fn->held_()[2]; const Value ex_36969 = c.fn->held_()[3]; const double y_36970 = num(c.fn->held_()[4]); const Value what_36967 = c.fn->held_()[5]; const Value G14_36968 = c.fn->held_()[6];  Value t_36974 = c[0]; 
double out7_36975 = ({ Value t76325 = ({ const Value t76323[] = {t_36974, Value(0.9), Value(1.5)}; call(G.S21_4622, undefined, t76323, uint32_t(3)); }); (num(t76325) * (big3_36972 ? 1.0 : (1.0 - num(({ const Value t76324[] = {t_36974, Value(3.0), Value(3.6)}; call(G.S21_4622, undefined, t76324, uint32_t(3)); }))))); }); Value m3_36976 = ({ Value t76326 = get(c2_36966, NM(877), SITE(48482)); Value t76327 = listed({listed({Value(0.0), mx_36971, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(0.9), mx_36971, TX(3644)}), listed({Value((big3_36972 ? 9.0 : 3.6)), mx_36971, TX(4210), made(SHAPE(92), {TX(3642)})})}); f4697(t_36974, t76326, t76327, made(SHAPE(171), {Value((-1.0))})); }); Value hx7_36977 = ({ const Value t76328[] = {add(ex_36969, Value(0.06)), Value((num(mx_36971) - 0.36)), Value(out7_36975)}; call(G.mix26_4618, undefined, t76328, uint32_t(3)); }); Value hy2_36978 = ({ const Value t76329[] = {Value(y_36970), Value((big3_36972 ? 0.3 : 0.74)), Value(out7_36975)}; call(G.mix26_4618, undefined, t76329, uint32_t(3)); });
if (truthy(({ const Value t76330[] = {t_36974, Value(0.9), Value((big3_36972 ? 9.0 : 3.6))}; call(G.on8_4623, undefined, t76330, uint32_t(3)); }))) {
(void)({ Value t76331 = add(hx7_36977, Value(0.08)); f4698(m3_36976, t76331, hy2_36978, made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ Value t76333 = add(ex_36969, Value(0.14)); f4698(m3_36976, t76333, Value(((y_36970 + 0.04) + (0.035 * num(({ const Value t76332[] = {t_36974, Value((less(t_36974, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4399, undefined, t76332, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(879), {made(SHAPE(882), {Value((big3_36972 && (out7_36975 > 0.02)))}), listed({m3_36976}), listed({Value(function(w5166, "", 1, {what_36967, ex_36969, t_36974, Value(out7_36975), Value(big3_36972), hx7_36977, G14_36968, hy2_36978}, 2))})});
}
// function 148236
Value w5166(const Call& c) { Globals& G = *now_; (void)c;   const Value what_36967 = c.fn->held_()[0]; const Value ex_36969 = c.fn->held_()[1]; const Value t_36974 = c.fn->held_()[2]; const double out7_36975 = num(c.fn->held_()[3]); const bool big3_36972 = truthy(c.fn->held_()[4]); const Value hx7_36977 = c.fn->held_()[5]; const Value G14_36968 = c.fn->held_()[6]; const Value hy2_36978 = c.fn->held_()[7];  Value p_36979 = c[0]; 
if (equal(what_36967, TX(3640))) {
{
(void)({ const Value t76334 = p_36979; ({ const Value t76335[] = {Value((num(ex_36969) - 0.2)), Value(0.0), Value(function(w5167, "", 1, {t_36974}, 2))}; invoke(t76334, NM(404), SITE(48483), t76335, uint32_t(3)); }); });
if (truthy(({ const Value t76336[] = {t_36974, Value(1.0), Value(3.4)}; call(G.on8_4623, undefined, t76336, uint32_t(3)); }))) {
(void)({ const Value t76337 = p_36979; ({ const Value t76338[] = {listed({listed({add(ex_36969, Value(0.02)), Value(0.17)}), listed({add(ex_36969, Value(0.02)), Value(0.1)})}), TX(3645), Value(0.016)}; invoke(t76337, NM(156), SITE(48484), t76338, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out7_36975 <= 0.02)) {
return undefined;
}
if (big3_36972) {
{
(void)({ const Value t76339 = p_36979; ({ const Value t76340[] = {add(hx7_36977, Value((0.75 * num(({ const Value t76341[] = {t_36974, Value(2.0), Value(4.0)}; call(G.S21_4622, undefined, t76341, uint32_t(3)); }))))), Value(0.0), Value(function(w5168, "", 1, {G14_36968}, 2))}; invoke(t76339, NM(404), SITE(48485), t76340, uint32_t(3)); }); });
}
} else {
(void)({ const Value t76342 = p_36979; ({ const Value t76343[] = {hx7_36977, hy2_36978, Value(function(w5170, "", 1, {what_36967, t_36974}, 2))}; invoke(t76342, NM(404), SITE(48486), t76343, uint32_t(3)); }); });
}
return undefined;
}
// visit2 149218
Value f5241(Value mem_37244, Value room7_37245, Value q2_37246) { Globals& G = *now_; 
Value n3_37247 = ({ Value t76784 = ({ const Value t76782 = mem_37244; Value t76781 = get(t76782, NM(2128), SITE(48737)); if (!truthy(t76781)) { t76781 = Value(object()); set(t76782, NM(2128), t76781, SITE(48738)); } t76781; }); ({ const Value t76783 = add(({ const Value t76780 = element(get(mem_37244, NM(2128), SITE(48736)), room7_37245); truthy(t76780) ? t76780 : Value(0.0); }), Value(1.0)); put(t76784, room7_37245, t76783); t76783; }); }); Value R3_37248 = ({ const Value t76785[] = {({ Value t76790 = ({ double t76787 = (num(n3_37247) * 7.0); add(Value(t76787), ({ const Value t76786 = element(made(SHAPE(908), {Value(3.0), Value(5.0), Value(11.0)}), room7_37245); truthy(t76786) ? t76786 : Value(0.0); })); }); add(t76790, Value((num(({ const Value t76789 = mem_37244; Value t76788 = get(t76789, NM(72), SITE(48739)); if (!truthy(t76788)) { t76788 = Value(1.0); set(t76789, NM(72), t76788, SITE(48740)); } t76788; })) * 101.0))); })}; call(G.seeded_4659, undefined, t76785, uint32_t(1)); }); Value told4_37249 = ({ const Value t76792 = mem_37244; Value t76791 = get(t76792, NM(2130), SITE(48741)); if (!truthy(t76791)) { t76791 = Value(object()); set(t76792, NM(2130), t76791, SITE(48742)); } t76791; }); Value rare4_37250 = ({ const Value t76794 = mem_37244; Value t76793 = get(t76794, NM(1403), SITE(48743)); if (!truthy(t76793)) { t76793 = Value(object()); set(t76794, NM(1403), t76793, SITE(48744)); } t76793; }); Value said_37251 = ({ const Value t76796 = mem_37244; Value t76795 = get(t76796, NM(1904), SITE(48745)); if (!truthy(t76795)) { t76795 = Value(object()); set(t76796, NM(1904), t76795, SITE(48746)); } t76795; }); Value may_37252 = ({ const Value t76797 = element(G.ROOMS2_4654, room7_37245); ({ const Value t76798[] = {Value(function(w5242, "", 1, {n3_37247, told4_37249, q2_37246}, 2))}; invoke(t76797, NM(4), SITE(48747), t76798, uint32_t(1)); }); }); Value stories_37253 = Value(array());
while (truthy(({ const bool t76799 = less(lengthOf(stories_37253, SITE(48748)), Value(2.0), 0); !t76799 ? Value(t76799) : lengthOf(may_37252, SITE(48749)); }))) {
(void)({ const Value t76800 = stories_37253; ({ Arr* t76801 = array(1); spread(t76801, ({ const Value t76802 = may_37252; ({ const Value t76803[] = {Value(double(i32(({ Value t76804 = call(R3_37248, undefined, nullptr, uint32_t(0)); (num(t76804) * num(lengthOf(may_37252, SITE(48750)))); })) | i32(0.0))), Value(1.0)}; invoke(t76802, NM(284), SITE(48751), t76803, uint32_t(2)); }); })); const Value t76801r = invoke(t76800, NM(5), SITE(48752), t76801->a, uint32_t(t76801->n)); keep(t76801); t76801r; }); });
}
for (Walk t76805(stories_37253); t76805.next();) { Value k_37257 = t76805.now();
(void)({ const Value t76806 = n3_37247; put(told4_37249, k_37257, t76806); t76806; });
}
Value found2_37254 = null;
Value at11_37255 = ({ const Value t76809 = ({ const Value t76807 = global(NM(2), SITE(48753)); ({ const Value t76808[] = {G.RARE4_4655}; invoke(t76807, NM(415), SITE(48754), t76808, uint32_t(1)); }); }); ({ const Value t76810[] = {Value(function(w5243, "", 1, {room7_37245}, 2))}; invoke(t76809, NM(4), SITE(48755), t76810, uint32_t(1)); }); });
for (Walk t76811(at11_37255); t76811.next();) { Value k_37259 = t76811.now();
{
Value p_37260 = call(R3_37248, undefined, nullptr, uint32_t(0));
double long3_37261 = (num(n3_37247) - num(({ const Value t76812 = element(rare4_37250, k_37259); !t76812.none() ? t76812 : Value(0.0); })));
if (truthy(({ const bool t76817 = ((!truthy(found2_37254) && less(p_37260, Value((num(element(element(G.RARE4_4655, k_37259), 1.0)) * (1.0 + (Jmax(0.0, (long3_37261 - 90.0)) / 45.0)))), 0)) && ((num(n3_37247) - num(({ const Value t76813 = element(rare4_37250, k_37259); !t76813.none() ? t76813 : Value((-99.0)); }))) >= 40.0)); !t76817 ? Value(t76817) : ({ const Value t76814 = element(G.RARE4_4655, k_37259); const Value t76815 = element(t76814, Value(2.0)); ({ const Value t76816[] = {q2_37246}; call(t76815, t76814, t76816, uint32_t(1)); }); }); }))) {
{
(void)(found2_37254 = k_37259);
(void)({ const Value t76818 = n3_37247; put(rare4_37250, k_37259, t76818); t76818; });
}
}
}
}
return made(SHAPE(909), {n3_37247, room7_37245, stories_37253, found2_37254, f5237(said_37251, ({ const Value t76822 = ({ Value t76820; t76820 = ({ const Value t76821 = element(G.OWN9_4603, room7_37245); if (t76821.none()) goto L76819; get(t76821, NM(1322), SITE(48756)); }); L76819: t76820; }); truthy(t76822) ? t76822 : room7_37245; }), TX(4254), n3_37247, R3_37248), R3_37248, Value((truthy(get(q2_37246, NM(2087), SITE(48761))) ? (equal(({ const Value t76823 = get(q2_37246, NM(2087), SITE(48757)); invoke(t76823, NM(2133), SITE(48758), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t76824 = get(q2_37246, NM(2087), SITE(48759)); invoke(t76824, NM(2134), SITE(48760), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t76825 = listed({TX(3060), TX(4141), TX(4136)}); element(t76825, Jmod(num(n3_37247), 3.0)); })});
}
// function 150979
Value w5277(const Call& c) { Globals& G = *now_; (void)c;   const Value x_37453 = c.fn->held_()[0]; const Value what_37451 = c.fn->held_()[1];  Value p_37456 = c[0]; 
return ({ const Value t77164[] = {p_37456, x_37453, Value(1.13), what_37451}; call(G.over17_4726, undefined, t77164, uint32_t(4)); });
}
// cup2 151116
Value f5314(Value c2_37579, Value d_37580) { Globals& G = *now_; 
const Value t77384 = c2_37579; needObject(t77384); Value P14_37581 = get(t77384, NM(601), SITE(49226)); Value G14_37582 = get(t77384, NM(398), SITE(49227)); bool first3_37583 = equal(get(d_37580, NM(9), SITE(49228)), TX(4306)); Value a2_37584 = ({ const Value t77385[] = {P14_37581, Value(1.75)}; call(G.spot5_4740, undefined, t77385, uint32_t(2)); }); double h4_37585 = (first3_37583 ? 0.17 : 0.44); double t1_37586 = 1.1; double up6_37587 = 2.7; double off3_37588 = 5.2; double len_37589 = 8.4; Value shots_37590 = listed({Value(3.5), Value(4.5)}); Value hx7_37591 = add(a2_37584, Value(0.38)); double down5_37592 = std::sqrt((((first3_37583 ? 1.62 : 1.66) + (0.86 * h4_37585)) / 4.9));
return made(SHAPE(830), {Value(len_37589), Value(function(w5315, "view", 1, {G14_37582, a2_37584}, 2)), ({ Arr* t77386 = array(3); t77386->push(listed({Value(0.5), TX(4136), (first3_37583 ? TX(4308) : TX(4309))})); t77386->push(listed({Value(3.0), TX(4141), TX(4310)})); spread(t77386, (first3_37583 ? Value(array()) : listed({listed({Value(6.2), TX(2705), TX(4311)})}))); Value{t77386}; }), ({ Arr* t77387 = array(4); spread(t77387, (first3_37583 ? listed({listed({Value((t1_37586 + 1.1)), TX(946), Value(2.0)})}) : listed({listed({Value(2.8), TX(4307)}), listed({Value((off3_37588 + 0.5)), TX(713), Value(0.0), Value(0.4)})}))); t77387->push(listed({element(shots_37590, 0.0), TX(1195), Value(0.0), Value(0.7)})); t77387->push(listed({element(shots_37590, 1.0), TX(1195), Value(0.0), Value(0.7)})); t77387->push(listed({Value((off3_37588 + down5_37592)), TX(3647), Value((-5.0)), Value(0.6)})); Value{t77387}; }), Value(function(w5316, "at", 1, {a2_37584, Value(t1_37586), Value(off3_37588), Value(up6_37587), Value(first3_37583), hx7_37591, Value(h4_37585), shots_37590, d_37580, P14_37581}, 0))});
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
// vmax 2063
double f5694(Value D9_39152) { 
return (std::ceil(((num(({ const Value t81804 = get(get(D9_39152, NM(898), SITE(53502)), NM(2165), SITE(53503)); truthy(t81804) ? t81804 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// back 2174
Value w5710(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39231 = c[0]; Value S37_39232 = c[1]; Value D9_39233 = c[2]; 
Value I2_39234 = get(self, NM(2428), SITE(53616)); Value dim6_39235 = TX(4833);
(void)({ const Value t81985 = p_39231; ({ const Value t81986[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4834), TX(4835), Value(1.4)}; invoke(t81985, NM(242), SITE(53617), t81986, uint32_t(5)); }); });
(void)({ const Value t81987 = p_39231; ({ const Value t81988[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(4787), TX(4836)}; invoke(t81987, NM(204), SITE(53618), t81988, uint32_t(7)); }); });
(void)({ const Value t81989 = p_39231; ({ const Value t81990[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(4787), TX(4836)}; invoke(t81989, NM(204), SITE(53619), t81990, uint32_t(7)); }); });
for (Walk t81991(listed({Value((-90.0)), Value(90.0)})); t81991.next();) { Value x_39236 = t81991.now();
{
(void)({ const Value t81992 = p_39231; ({ const Value t81993[] = {x_39236, Value((-14.0)), Value(65.0), TX(4837)}; invoke(t81992, NM(207), SITE(53620), t81993, uint32_t(4)); }); });
(void)({ const Value t81994 = p_39231; ({ const Value t81995[] = {x_39236, Value((-14.0)), Value(63.6), TX(4838), TX(4839)}; invoke(t81994, NM(650), SITE(53621), t81995, uint32_t(5)); }); });
(void)({ const Value t81996 = p_39231; ({ const Value t81997[] = {x_39236, Value((-14.0)), Value(55.0), Value(14.0), TX(4840)}; invoke(t81996, NM(306), SITE(53622), t81997, uint32_t(5)); }); });
}
}
(void)({ const Value t81998 = p_39231; ({ const Value t81999[] = {S37_39232, Value(61.0), made(SHAPE(1029), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_39234, I2_39234, I2_39234}), TX(4841)})}; invoke(t81998, NM(2431), SITE(53623), t81999, uint32_t(3)); }); });
(void)({ const Value t82000 = p_39231; ({ const Value t82001[] = {S37_39232, get(S37_39232, NM(1067), SITE(53624)), get(S37_39232, NM(252), SITE(53625)), Value(58.0), Value(5.4), TX(4842)}; invoke(t82000, NM(869), SITE(53626), t82001, uint32_t(6)); }); });
(void)({ const Value t82002 = p_39231; ({ const Value t82003[] = {S37_39232, Value(42.0), Value(13.0), I2_39234, made(SHAPE(1021), {DIN3_39122, I2_39234})}; invoke(t82002, NM(2432), SITE(53627), t82003, uint32_t(5)); }); });
(void)({ const Value t82004 = p_39231; ({ const Value t82005[] = {add(TX(4843), get(S37_39232, NM(2433), SITE(53628))), Value(90.0), Value((-33.0)), Value(7.6), dim6_39235}; invoke(t82004, NM(565), SITE(53629), t82005, uint32_t(5)); }); });
(void)({ double t82006 = f5694(D9_39233); f5700(p_39231, (-90.0), (-14.0), 66.0, t82006, made(SHAPE(1030), {I2_39234, Value((-126.0)), Value(126.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82007 = p_39231; ({ const Value t82008[] = {get(U2_39121, NM(86), SITE(53630)), Value((-90.0)), Value((-33.0)), Value(8.0), dim6_39235}; invoke(t82007, NM(565), SITE(53631), t82008, uint32_t(5)); }); });
for (Walk t82009(({ const Value t82011 = listed({Value((-48.0)), Value(14.0)}); invoke(t82011, NM(3), SITE(53632), nullptr, uint32_t(0)); })); t82009.next();) { const Value t82010 = listOf(t82009.now()); Value i_39237 = element(t82010, 0.0); Value y_39238 = element(t82010, 1.0);
{
(void)({ const Value t82012 = p_39231; ({ const Value t82013[] = {Value(0.0), y_39238, Value(25.0), TX(4837)}; invoke(t82012, NM(207), SITE(53633), t82013, uint32_t(4)); }); });
(void)({ const Value t82014 = p_39231; ({ const Value t82015[] = {Value(0.0), y_39238, Value(23.8), TX(4838), TX(4839)}; invoke(t82014, NM(650), SITE(53634), t82015, uint32_t(5)); }); });
{ double k_39239 = 0.0;
for (; (k_39239 <= 4.0); (k_39239 = (k_39239 + 1.0))) {
{
Value w_39240 = ({ const Value t82017[] = {Value(((-60.0) + (k_39239 * 30.0)))}; call(clk2_39110, undefined, t82017, uint32_t(1)); }); double c2_39241 = std::cos(num(w_39240)); double s2_39242 = std::sin(num(w_39240));
(void)({ const Value t82018 = p_39231; ({ const Value t82019[] = {((truthy(i_39237) ? (k_39239 == 4.0) : (k_39239 == 0.0)) ? TX(4841) : I2_39234), Value((truthy(Jmod(k_39239, 2.0)) ? 1.1 : 2.0)), Value((c2_39241 * 20.5)), add(y_39238, Value((s2_39242 * 20.5))), Value((c2_39241 * 15.0)), add(y_39238, Value((s2_39242 * 15.0)))}; invoke(t82018, NM(195), SITE(53635), t82019, uint32_t(6)); }); });
}
} }
(void)({ const Value t82020 = p_39231; ({ const Value t82021[] = {(truthy(i_39237) ? TX(4754) : TX(4751)), Value(0.0), add(y_39238, Value(14.0)), Value(7.0), dim6_39235, made(SHAPE(96), {Value(5.4)})}; invoke(t82020, NM(565), SITE(53636), t82021, uint32_t(6)); }); });
}
}
{ double i_39243 = 0.0;
for (; (i_39243 < 7.0); (i_39243 = (i_39243 + 1.0))) {
(void)({ const Value t82023 = p_39231; ({ const Value t82024[] = {Value(((-146.0) + (i_39243 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(4844), TX(4845), Value(0.8)}; invoke(t82023, NM(204), SITE(53637), t82024, uint32_t(8)); }); });
} }
(void)({ const Value t82025 = p_39231; ({ const Value t82026[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(4844), TX(4845), Value(0.8)}; invoke(t82025, NM(204), SITE(53638), t82026, uint32_t(8)); }); });
return undefined;
}
// back 2388
Value w5727(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39313 = c[0]; Value S37_39314 = c[1]; Value D9_39315 = c[2]; 
Value W6_39316 = TX(4939);
(void)({ const Value t82310 = p_39313; ({ const Value t82311[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(231), TX(4940), Value(1.4)}; invoke(t82310, NM(242), SITE(53801), t82311, uint32_t(5)); }); });
(void)({ const Value t82312 = p_39313; ({ const Value t82313[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(3849), TX(4804), Value(1.0)}; invoke(t82312, NM(242), SITE(53802), t82313, uint32_t(5)); }); });
for (Walk t82314(listed({Value((-60.0)), Value(60.0)})); t82314.next();) { Value x_39317 = t82314.now();
(void)({ const Value t82315 = p_39313; ({ const Value t82316[] = {x_39317, Value((-14.0)), Value(58.6), TX(4874), TX(4941)}; invoke(t82315, NM(650), SITE(53803), t82316, uint32_t(5)); }); });
}
for (Walk t82317(get(self, NM(76), SITE(53804))); t82317.next();) { Value x_39318 = t82317.now();
(void)({ const Value t82318 = p_39313; ({ const Value t82319[] = {x_39318, Value(26.0), Value(23.0), TX(4874), TX(4941)}; invoke(t82318, NM(650), SITE(53805), t82319, uint32_t(5)); }); });
}
(void)({ const Value t82320 = p_39313; ({ const Value t82321[] = {S37_39314, Value(56.0), made(SHAPE(1023), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39316, W6_39316, W6_39316})})}; invoke(t82320, NM(2431), SITE(53806), t82321, uint32_t(3)); }); });
(void)({ const Value t82322 = p_39313; ({ const Value t82323[] = {S37_39314, get(S37_39314, NM(1067), SITE(53807)), get(S37_39314, NM(252), SITE(53808)), Value(53.5), Value(6.0), TX(4942)}; invoke(t82322, NM(869), SITE(53809), t82323, uint32_t(6)); }); });
(void)({ const Value t82324 = p_39313; ({ const Value t82325[] = {S37_39314, Value(39.0), Value(12.0), W6_39316, made(SHAPE(1034), {DIN3_39122})}; invoke(t82324, NM(2432), SITE(53810), t82325, uint32_t(5)); }); });
(void)({ const Value t82326 = p_39313; ({ const Value t82327[] = {add(TX(4843), get(S37_39314, NM(2433), SITE(53811))), Value(60.0), Value((-33.0)), Value(7.4), TX(4943)}; invoke(t82326, NM(565), SITE(53812), t82327, uint32_t(5)); }); });
(void)({ double t82328 = f5694(D9_39315); f5700(p_39313, (-60.0), (-14.0), 61.0, t82328, made(SHAPE(1035), {Value(1.0), W6_39316, Value((-128.0)), Value(128.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82329 = p_39313; ({ const Value t82330[] = {get(U2_39121, NM(86), SITE(53813)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(4943)}; invoke(t82329, NM(565), SITE(53814), t82330, uint32_t(5)); }); });
{ double i_39319 = 0.0;
for (; (i_39319 <= 10.0); (i_39319 = (i_39319 + 1.0))) {
{
Value a2_39320 = ({ const Value t82332[] = {Value((218.0 - (i_39319 * 7.6)))}; call(clk2_39110, undefined, t82332, uint32_t(1)); }); double c2_39321 = std::cos(num(a2_39320)); double s2_39322 = std::sin(num(a2_39320)); double l_39323 = (truthy(Jmod(i_39319, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t82333 = p_39313; ({ const Value t82334[] = {W6_39316, Value((truthy(Jmod(i_39319, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_39321 * 56.0))), Value(((-14.0) + (s2_39322 * 56.0))), Value((60.0 + (c2_39321 * (56.0 - l_39323)))), Value(((-14.0) + (s2_39322 * (56.0 - l_39323))))}; invoke(t82333, NM(195), SITE(53815), t82334, uint32_t(6)); }); });
}
} }
(void)({ const Value t82335 = p_39313; ({ const Value t82336[] = {TX(4747), Value(60.0), Value(25.0), Value(6.6), TX(4943), made(SHAPE(96), {Value(5.4)})}; invoke(t82335, NM(565), SITE(53816), t82336, uint32_t(6)); }); });
for (Walk t82337(({ const Value t82339 = get(self, NM(76), SITE(53817)); invoke(t82339, NM(3), SITE(53818), nullptr, uint32_t(0)); })); t82337.next();) { const Value t82338 = listOf(t82337.now()); Value i_39324 = element(t82338, 0.0); Value x_39325 = element(t82338, 1.0);
{
{ double k_39326 = 0.0;
for (; (k_39326 <= 4.0); (k_39326 = (k_39326 + 1.0))) {
{
Value w_39327 = ({ const Value t82341[] = {Value(((-56.0) + (k_39326 * 28.0)))}; call(clk2_39110, undefined, t82341, uint32_t(1)); }); double c2_39328 = std::cos(num(w_39327)); double s2_39329 = std::sin(num(w_39327)); bool hot3_39330 = (truthy(i_39324) ? (k_39326 == 4.0) : (k_39326 == 0.0));
(void)({ const Value t82342 = p_39313; ({ const Value t82343[] = {(hot3_39330 ? TX(4942) : (truthy(({ const Value t82344 = i_39324; !truthy(t82344) ? t82344 : Value((k_39326 == 0.0)); })) ? TX(4944) : W6_39316)), Value((truthy(Jmod(k_39326, 4.0)) ? 1.2 : 3.0)), add(x_39325, Value((c2_39328 * 20.0))), Value((26.0 + (s2_39329 * 20.0))), add(x_39325, Value((c2_39328 * 14.5))), Value((26.0 + (s2_39329 * 14.5)))}; invoke(t82342, NM(195), SITE(53819), t82343, uint32_t(6)); }); });
}
} }
(void)({ const Value t82345 = p_39313; ({ const Value t82346[] = {(truthy(i_39324) ? TX(4754) : TX(4751)), x_39325, Value(41.0), Value(7.0), TX(4943), made(SHAPE(96), {Value(5.4)})}; invoke(t82345, NM(565), SITE(53820), t82346, uint32_t(6)); }); });
}
}
(void)({ const Value t82347 = p_39313; ({ const Value t82348[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(4945), TX(4946)}; invoke(t82347, NM(204), SITE(53821), t82348, uint32_t(7)); }); });
{ double i_39331 = 0.0;
for (; (i_39331 < 6.0); (i_39331 = (i_39331 + 1.0))) {
(void)({ const Value t82350 = p_39313; ({ const Value t82351[] = {Value((44.0 + (i_39331 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(4947), TX(4948), Value(0.8)}; invoke(t82350, NM(204), SITE(53822), t82351, uint32_t(8)); }); });
} }
(void)({ const Value t82352 = p_39313; ({ const Value t82353[] = {Value((-86.0)), Value(7.0), Value(52.0), Value(20.0), Value(2.0), TX(4949), TX(4950)}; invoke(t82352, NM(204), SITE(53823), t82353, uint32_t(7)); }); });
return undefined;
}
// live 3884
Value w5849(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_40218 = c[0]; Value S37_40219 = c[1]; Value D9_40220 = c[2]; Value v_40221 = c[3]; 
Value t_40222 = get(v_40221, NM(93), SITE(55084)); Value N8_40223 = TX(5339); Value hub2_40224 = TX(3832);
(void)({ const Value t84555 = listed({({ const Value t84553[] = {t_40222}; call(water5_39115, undefined, t84553, uint32_t(1)); }), ({ const Value t84554[] = {t_40222, D9_40220}; call(fuel2_39116, undefined, t84554, uint32_t(2)); })}); ({ const Value t84556[] = {Value(function(w5850, "", 2, {p_40218, clk2_39110, clamp50_39112, N8_40223, hub2_40224, self}, 2))}; invoke(t84555, NM(12), SITE(55085), t84556, uint32_t(1)); }); });
(void)({ const Value t84562 = listed({listed({TX(5092), ({ const Value t84557 = get(v_40221, NM(171), SITE(55086)); !truthy(t84557) ? t84557 : Value(!truthy(get(t_40222, NM(2178), SITE(55087)))); })}), listed({TX(5092), ({ const Value t84560 = ({ const Value t84558 = get(v_40221, NM(171), SITE(55088)); !truthy(t84558) ? t84558 : get(t_40222, NM(2178), SITE(55089)); }); !truthy(t84560) ? t84560 : Value(less(({ const Value t84559 = get(t_40222, NM(2419), SITE(55090)); truthy(t84559) ? t84559 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84561 = get(v_40221, NM(171), SITE(55091)); !truthy(t84561) ? t84561 : Value(!!truthy(get(t_40222, NM(2445), SITE(55092)))); })}), listed({TX(5092), Value(!!truthy(get(t_40222, NM(522), SITE(55093))))})}); ({ const Value t84563[] = {Value(function(w5851, "", 2, {p_40218}, 2))}; invoke(t84562, NM(12), SITE(55094), t84563, uint32_t(1)); }); });
(void)({ const Value t84564 = p_40218; ({ const Value t84565[] = {get(v_40221, NM(57), SITE(55095)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_40221, NM(171), SITE(55096))) ? TX(5138) : TX(5340)), ({ Obj* t84566 = object(2); copyInto(t84566, SANS3_39123); t84566->put(NM(2400), Value(12.0)); Value{t84566}; })}; invoke(t84564, NM(2430), SITE(55097), t84565, uint32_t(6)); }); });
(void)({ const Value t84567 = p_40218; ({ const Value t84568[] = {get(v_40221, NM(867), SITE(55098)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_40221, NM(171), SITE(55099))) ? TX(5138) : TX(5340)), ({ Obj* t84569 = object(2); copyInto(t84569, SANS3_39123); t84569->put(NM(2400), Value(34.0)); Value{t84569}; })}; invoke(t84567, NM(2430), SITE(55100), t84568, uint32_t(6)); }); });
for (Walk t84570(listed({listed({Value((-56.0)), ({ const Value t84572[] = {Value(((-126.0) + (252.0 * num(f5698(v_40221, f5694(D9_40220), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84572, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t84573 = p_40218; ({ const Value t84574[] = {S37_40219, get(v_40221, NM(28), SITE(55101))}; invoke(t84573, NM(1353), SITE(55102), t84574, uint32_t(2)); }); })})})); t84570.next();) { const Value t84571 = listOf(t84570.now()); Value X_40232 = element(t84571, 0.0); Value w_40233 = element(t84571, 1.0);
{
(void)({ const Value t84575 = p_40218; ({ const Value t84576[] = {X_40232, Value((-6.0)), w_40233, TX(4826), Value(50.0), Value(3.2), N8_40223, Value(0.0)}; invoke(t84575, NM(522), SITE(55103), t84576, uint32_t(8)); }); });
(void)({ const Value t84577 = p_40218; ({ const Value t84578[] = {X_40232, Value((-6.0)), Value(7.0), hub2_40224}; invoke(t84577, NM(207), SITE(55104), t84578, uint32_t(4)); }); });
}
}
return undefined;
}
// X 4723
double f5886(double i_40454, double L2_40448, Value q2_40450, double cw_40447, Value jit_40433, Value px3_40419, Box* h4_40421) { 
return ({ double t85049 = (L2_40448 + (num(element(q2_40450, (i_40454 * 2.0))) * cw_40447)); (t85049 + (truthy(jit_40433) ? ({ double t85048 = (std::sin(num(add(Value(((i_40454 * 7.3) + (cw_40447 * 31.0))), px3_40419))) * num(jit_40433)); (t85048 * num(h4_40421->v)); }) : 0.0)); });
}
// function 6466
Value w6035(const Call& c) { (void)c;   const double top2_41318 = num(c.fn->held_()[0]);  Value q2_41322 = c[0]; 
return Value(((top2_41318 / num(q2_41322)) <= 6.5));
}
// setCar 7010
Value w6103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41582 = c[0]; Value t88317 = c[1]; if (t88317.undef()) t88317 = Value(1.0); Value limiter_41583 = t88317; 
(void)({ const Value t88318 = car3_41582; set(self, NM(898), t88318, SITE(57503)); t88318; });
(void)({ const Value t88319 = limiter_41583; set(self, NM(2460), t88319, SITE(57504)); t88319; });
Value D9_41584 = ({ const Value t88326 = (truthy(get(self, NM(73), SITE(57507))) ? G.PLAIN_195 : ({ const Value t88325 = ({ const Value t88324 = ({ const Value t88320 = G.EXTRA_199; ({ const Value t88321[] = {Value(function(w6104, "", 1, {self}, 2))}; invoke(t88320, NM(326), SITE(57505), t88321, uint32_t(1)); }); }); truthy(t88324) ? t88324 : ({ Value t88323 = G.DIALS_197; element(t88323, ({ const Value t88322[] = {get(car3_41582, NM(78), SITE(57506))}; call(G.bodyOf_158, undefined, t88322, uint32_t(1)); })); }); }); truthy(t88325) ? t88325 : G.PLAIN_195; })); set(self, NM(755), t88326, SITE(57508)); t88326; }); Value red_41585 = get(car3_41582, NM(1749), SITE(57509));
Value major_41586 = ({ const Value t88332 = ({ Value t88328; t88328 = ({ const Value t88329 = D9_41584; const Value t88330 = get(t88329, NM(2452), SITE(57510)); if (t88330.none()) goto L88327; ({ const Value t88331[] = {red_41585}; call(t88330, t88329, t88331, uint32_t(1)); }); }); L88327: t88328; }); truthy(t88332) ? t88332 : Value((less(red_41585, Value(12500.0), 1) ? 2000.0 : (less(red_41585, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_41587 = ({ const Value t88333 = get(D9_41584, NM(1752), SITE(57511)); truthy(t88333) ? t88333 : Value((less(red_41585, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_41588 = (truthy(({ const bool t88336 = ({ Value t88335 = ({ const Value t88334[] = {get(car3_41582, NM(78), SITE(57512))}; call(G.bodyOf_158, undefined, t88334, uint32_t(1)); }); !equal(t88335, get(car3_41582, NM(78), SITE(57513))); }); !t88336 ? Value(t88336) : Value(Jmod(num(major_41586), num(by2_41587))); })) ? Value(100.0) : by2_41587); Value max13_41589 = ({ const Value t88342 = ({ Value t88338; t88338 = ({ const Value t88339 = D9_41584; const Value t88340 = get(t88339, NM(252), SITE(57514)); if (t88340.none()) goto L88337; ({ const Value t88341[] = {red_41585, limiter_41583}; call(t88340, t88339, t88341, uint32_t(2)); }); }); L88337: t88338; }); truthy(t88342) ? t88342 : Value((std::ceil(((num(red_41585) * Jmax(1.1, (num(limiter_41583) * 1.05))) / num(major_41586))) * num(major_41586))); }); Value sc_41590 = ({ const Value t88343 = get(D9_41584, NM(1153), SITE(57515)); truthy(t88343) ? t88343 : Value(object()); });
(void)({ const Value t88351 = ({ Obj* t88344 = object(11); t88344->put(NM(0), Value(0.0)); t88344->put(NM(33), Value(0.0)); t88344->put(NM(97), Value(80.0)); t88344->put(NM(2426), Value((-130.0))); t88344->put(NM(2427), Value(130.0)); copyInto(t88344, sc_41590); t88344->put(NM(411), ({ const Value t88350 = ({ Value t88346; t88346 = ({ const Value t88347 = sc_41590; const Value t88348 = get(t88347, NM(411), SITE(57516)); if (t88348.none()) goto L88345; ({ const Value t88349[] = {red_41585}; call(t88348, t88347, t88349, uint32_t(1)); }); }); L88345: t88346; }); truthy(t88350) ? t88350 : null; })); t88344->put(NM(2452), major_41586); t88344->put(NM(2433), mult_41588); t88344->put(NM(252), max13_41589); t88344->put(NM(1067), red_41585); Value{t88344}; }); set(self, NM(616), t88351, SITE(57517)); t88351; });
(void)({ const Value t88352 = max13_41589; set(self, NM(252), t88352, SITE(57518)); t88352; });
(void)({ const bool t88353 = true; set(get(self, NM(81), SITE(57519)), NM(2228), Value(t88353), SITE(57520)); t88353; });
(void)({ const double t88354 = 0.0; set(self, NM(393), Value(t88354), SITE(57521)); t88354; });
(void)({ const Value t88355 = get(self, NM(726), SITE(57522)); invoke(t88355, NM(149), SITE(57523), nullptr, uint32_t(0)); });
(void)({ const Value t88356 = get(self, NM(534), SITE(57524)); set(self, NM(295), t88356, SITE(57525)); t88356; });
(void)({ const Value t88357 = get(self, NM(73), SITE(57526)); set(self, NM(2461), t88357, SITE(57527)); t88357; });
return undefined;
}
// doyOf 8415
Value w6160(const Call& c) { (void)c;     Value K_41872 = c[0]; 
return Value(Jmod(num(({ Value t88867 = get(get(K_41872, NM(90), SITE(57982)), NM(320), SITE(57983)); add(t88867, Value((num(get(get(K_41872, NM(92), SITE(57984)), NM(93), SITE(57985))) / 24.0))); })), 365.0));
}
// onionchurch 13228
Value w6503(const Call& c) { Globals& G = *now_; (void)c;     Value K_44066 = c[0]; Value i_44067 = c[1]; Value T4_44068 = c[2]; 
(void)({ Value t94756 = get(T4_44068, NM(76), SITE(62067)); Value t94757 = add(get(T4_44068, NM(33), SITE(62068)), Value(1.0)); double t94758 = (num(get(T4_44068, NM(191), SITE(62069))) * 1.16); f200(K_44066, t94756, t94757, Value(t94758), made(SHAPE(1146), {get(i_44067, NM(72), SITE(62070)), Value(true), get(T4_44068, NM(197), SITE(62071)), get(T4_44068, NM(195), SITE(62072))})); });
Value P14_44069 = f89(K_44066, T4_44068, made(SHAPE(1113), {Value(1.0)}));
(void)({ const Value t94759 = P14_44069; ({ const Value t94760[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_266, Value(1.5)}; invoke(t94759, NM(123), SITE(62073), t94760, uint32_t(8)); }); });
(void)({ const Value t94761 = P14_44069; ({ const Value t94762[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_44067, NM(72), SITE(62074))}; invoke(t94761, NM(214), SITE(62075), t94762, uint32_t(9)); }); });
(void)({ const Value t94763 = P14_44069; ({ const Value t94764[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t94763, NM(204), SITE(62076), t94764, uint32_t(5)); }); });
(void)({ const Value t94765 = P14_44069; ({ const Value t94766[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(70), Value(Jmod(num(get(i_44067, NM(72), SITE(62077))), 5.0))}; invoke(t94765, NM(221), SITE(62078), t94766, uint32_t(5)); }); });
(void)({ const Value t94767 = P14_44069; ({ const Value t94768[] = {Value(46.0), Value(0.0), Value(13.0), TX(70), Value(2.0)}; invoke(t94767, NM(221), SITE(62079), t94768, uint32_t(5)); }); });
return undefined;
}
// function 14001
Value w6555(const Call& c) { (void)c;     Value a2_44502 = c[0]; 
return listed({listed({a2_44502, Value(0.0)}), listed({a2_44502, Value(7.0)})});
}
// tanks 14300
Value w6585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44733 = c[0]; Value r_44734 = c[1]; Value s2_44735 = c[2]; 
double n3_44736 = (3.0 + double(i32((num(({ const Value t96755[] = {Value(2.0)}; call(r_44734, undefined, t96755, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_44737 = 0.0;
for (; (e_44737 < n3_44736); (e_44737 = (e_44737 + 1.0))) {
{
double w_44738 = (15.0 + (7.0 * num(({ const Value t96757[] = {s2_44735, Value(e_44737)}; call(G.hash_29, undefined, t96757, uint32_t(2)); })))); double a2_44739 = ((e_44737 - (n3_44736 / 2.0)) * 23.0); double h4_44740 = (11.0 + (5.0 * num(({ const Value t96758[] = {s2_44735, Value(e_44737), Value(1.0)}; call(G.hash_29, undefined, t96758, uint32_t(3)); }))));
(void)({ const Value t96759 = P14_44733; ({ const Value t96760[] = {Value(a2_44739), Value((-1.0)), Value(w_44738), Value((h4_44740 + 1.0)), ({ Value t96762 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t96762, double(i32((num(({ const Value t96761[] = {s2_44735, Value(e_44737), Value(2.0)}; call(G.hash_29, undefined, t96761, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t96759, NM(215), SITE(63246), t96760, uint32_t(5)); }); });
(void)({ const Value t96763 = P14_44733; ({ const Value t96764[] = {listed({listed({listed({Value(a2_44739), Value(h4_44740)}), listed({Value((a2_44739 + w_44738)), Value(h4_44740)})}), listed({listed({Value((a2_44739 + (w_44738 * 0.2))), Value(0.0)}), listed({Value((a2_44739 + (w_44738 * 0.7))), Value(h4_44740)})})}), get(P14_44733, NM(196), SITE(63247)), Value(0.7)}; invoke(t96763, NM(205), SITE(63248), t96764, uint32_t(3)); }); });
}
} }
(void)({ const Value t96765 = P14_44733; ({ const Value t96766[] = {listed({listed({listed({Value(((-n3_44736) * 11.5)), Value(2.0)}), listed({Value((n3_44736 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t96765, NM(205), SITE(63249), t96766, uint32_t(3)); }); });
return undefined;
}
// wood 14362
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44778 = c[0]; Value r_44779 = c[1]; Value s2_44780 = c[2]; 
{ double e_44781 = 0.0;
for (; (e_44781 < 9.0); (e_44781 = (e_44781 + 1.0))) {
(void)({ const Value t96851 = P14_44778; ({ const Value t96852[] = {Value(({ double t96854 = ((-40.0) + (e_44781 * 10.0)); (t96854 + (4.0 * num(({ const Value t96853[] = {s2_44780, Value(e_44781)}; call(G.hash_29, undefined, t96853, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t96855[] = {s2_44780, Value(e_44781), Value(1.0)}; call(G.hash_29, undefined, t96855, uint32_t(3)); }))))), (less(({ const Value t96856[] = {s2_44780, Value(e_44781), Value(2.0)}; call(G.hash_29, undefined, t96856, uint32_t(3)); }), Value(0.7), 0) ? TX(70) : TX(6070)), Value(e_44781)}; invoke(t96851, NM(221), SITE(63282), t96852, uint32_t(5)); }); });
} }
return undefined;
}
// function 19324
Value w6904(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46099 = c.fn->held_()[0]; const Value v_46100 = c.fn->held_()[1];  Value o2_46114 = c[0]; 
return Value((((less(get(o2_46114, NM(85), SITE(65895)), Value(0.0), 0) && !truthy(get(o2_46114, NM(497), SITE(65896)))) && less(get(o2_46114, NM(81), SITE(65897)), s2_46099, 1)) && ({ double t100138 = (num(get(o2_46114, NM(81), SITE(65898))) - num(s2_46099)); (t100138 < ({ double t100137 = G.FAR_625; (t100137 + (num(v_46100) * 0.3)); })); })));
}
// oncoming 19347
Value w6907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46118 = c[0]; Value v_46119 = c[1]; Value st4_46120 = c[2]; 
Value T4_46121 = get(self, NM(798), SITE(65904)); Value l_46122 = get(T4_46121, NM(156), SITE(65905)); double dv2_46123 = (5.0 + (3.0 * num(({ const Value t100140 = self; invoke(t100140, NM(1274), SITE(65906), nullptr, uint32_t(0)); })))); Value P14_46124 = ({ const Value t100141 = get(T4_46121, NM(1204), SITE(65907)); ({ const Value t100142[] = {add(s2_46118, Value(200.0))}; invoke(t100141, NM(6), SITE(65908), t100142, uint32_t(1)); }); }); double top2_46125 = (truthy(get(P14_46124, NM(443), SITE(65912))) ? ({ double t100143 = (num(get(P14_46124, NM(443), SITE(65909))) / 3.6); (t100143 * num(element(get(get(T4_46121, NM(798), SITE(65910)), NM(454), SITE(65911)), 0.0))); }) : 99.0); double u_46126 = Jmin((top2_46125 - dv2_46123), (num(({ const Value t100144 = T4_46121; ({ const Value t100145[] = {P14_46124}; invoke(t100144, NM(1834), SITE(65913), t100145, uint32_t(1)); }); })) * 0.8)); double tm_46127 = Jmax(3.4, ({ double t100146 = (G.FAR_625 + 25.0); (t100146 / num(add(v_46119, Value(u_46126)))); })); Value x_46128 = add(add(s2_46118, Value((tm_46127 * num(add(v_46119, Value(u_46126)))))), Value(6.0));
if ((((u_46126 < 11.0) || !truthy(({ const Value t100147 = self; ({ const Value t100148[] = {s2_46118, add(add(x_46128, Value((dv2_46123 * tm_46127))), Value(60.0)), get(P14_46124, NM(443), SITE(65914))}; invoke(t100147, NM(1506), SITE(65915), t100148, uint32_t(3)); }); }))) || !truthy(({ const Value t100149 = self; ({ const Value t100150[] = {s2_46118, add(add(x_46128, Value((dv2_46123 * tm_46127))), Value(60.0))}; invoke(t100149, NM(2557), SITE(65916), t100150, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t100151(listed({Value(60.0), Value(200.0), Value(400.0)})); t100151.next();) { Value a3_46132 = t100151.now();
{
Value p_46133 = ({ const Value t100152 = get(T4_46121, NM(1204), SITE(65917)); ({ const Value t100153[] = {add(s2_46118, a3_46132)}; invoke(t100152, NM(6), SITE(65918), t100153, uint32_t(1)); }); });
if (truthy(({ const Value t100157 = ({ const Value t100156 = ({ const Value t100155 = ({ const bool t100154 = less(get(p_46133, NM(456), SITE(65919)), Value((1.0 / 380.0)), 1); t100154 ? Value(t100154) : get(p_46133, NM(427), SITE(65920)); }); truthy(t100155) ? t100155 : get(p_46133, NM(66), SITE(65921)); }); truthy(t100156) ? t100156 : Value(less(get(p_46133, NM(86), SITE(65922)), Value(1.0), 1)); }); truthy(t100157) ? t100157 : Value(less(get(p_46133, NM(2515), SITE(65923)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t100164 = ({ const Value t100158 = l_46122; ({ const Value t100159[] = {Value(function(w6908, "", 1, {s2_46118, x_46128}, 2))}; invoke(t100158, NM(8), SITE(65924), t100159, uint32_t(1)); }); }); truthy(t100164) ? t100164 : ({ const Value t100162 = ({ const Value t100160 = get(T4_46121, NM(32), SITE(65925)); ({ const Value t100161[] = {s2_46118, add(x_46128, Value(60.0))}; invoke(t100160, NM(83), SITE(65926), t100161, uint32_t(2)); }); }); ({ const Value t100163[] = {Value(function(w6909, "", 1, {}, 2))}; invoke(t100162, NM(8), SITE(65927), t100163, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_46129 = Value(function(w6910, "calm2", 1, {Value(u_46126), Value(dv2_46123)}, 2)); Value a2_46130 = ({ const Value t100165 = T4_46121; ({ const Value t100166[] = {x_46128, Value((-1.0)), ({ const Value t100167 = get(T4_46121, NM(32), SITE(65928)); ({ const Value t100168[] = {x_46128, Value(0.0)}; invoke(t100167, NM(6), SITE(65929), t100168, uint32_t(2)); }); }), Value(0.0), get(st4_46120, NM(1365), SITE(65930)), null, calm2_46129}; invoke(t100165, NM(432), SITE(65931), t100166, uint32_t(7)); }); });
if (!truthy(a2_46130)) {
return undefined;
}
if (truthy(({ const Value t100169 = regex(TX(6158), ""); ({ const Value t100170[] = {get(a2_46130, NM(107), SITE(65932))}; invoke(t100169, NM(186), SITE(65933), t100170, uint32_t(1)); }); }))) {
{
(void)({ const Value t100171 = l_46122; ({ const Value t100172[] = {({ const Value t100173 = l_46122; ({ const Value t100174[] = {a2_46130}; invoke(t100173, NM(328), SITE(65934), t100174, uint32_t(1)); }); }), Value(1.0)}; invoke(t100171, NM(284), SITE(65935), t100172, uint32_t(2)); }); });
return undefined;
}
}
Value b_46131 = ({ const Value t100175 = T4_46121; ({ const Value t100176[] = {add(x_46128, Value((dv2_46123 * tm_46127))), Value((-1.0)), ({ const Value t100177 = get(T4_46121, NM(32), SITE(65936)); ({ const Value t100178[] = {x_46128, Value(0.0)}; invoke(t100177, NM(6), SITE(65937), t100178, uint32_t(2)); }); }), Value(0.0), get(st4_46120, NM(1365), SITE(65938)), null, calm2_46129}; invoke(t100175, NM(432), SITE(65939), t100176, uint32_t(7)); }); });
if (truthy(({ const bool t100179 = !truthy(b_46131); t100179 ? Value(t100179) : get(b_46131, NM(562), SITE(65940)); }))) {
{
for (Walk t100180(listed({a2_46130, b_46131})); t100180.next();) { Value o_46137 = t100180.now();
if (truthy(o_46137)) {
(void)({ const Value t100181 = l_46122; ({ const Value t100182[] = {({ const Value t100183 = l_46122; ({ const Value t100184[] = {o_46137}; invoke(t100183, NM(328), SITE(65941), t100184, uint32_t(1)); }); }), Value(1.0)}; invoke(t100181, NM(284), SITE(65942), t100182, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t100185 = u_46126; set(a2_46130, NM(141), Value(t100185), SITE(65943)); t100185; });
(void)({ const double t100186 = (u_46126 + dv2_46123); set(b_46131, NM(141), Value(t100186), SITE(65944)); t100186; });
(void)({ const double t100187 = 1.0; set(b_46131, NM(493), Value(t100187), SITE(65945)); t100187; });
(void)({ const double t100188 = (1.0 - num(get(get(b_46131, NM(524), SITE(65946)), NM(191), SITE(65947)))); set(b_46131, NM(6), Value(t100188), SITE(65948)); t100188; });
(void)({ const double t100189 = 1.0; set(b_46131, NM(2554), Value(t100189), SITE(65949)); t100189; });
(void)({ const Value t100190 = made(SHAPE(1202), {a2_46130, b_46131, Value(dv2_46123), null, add(get(T4_46121, NM(94), SITE(65950)), Value(tm_46127)), Value(u_46126), Value((top2_46125 - dv2_46123))}); set(self, NM(1153), t100190, SITE(65951)); t100190; });
({ const Value t100191 = get(self, NM(2147), SITE(65952)); const Value t100193 = get(t100191, NM(63), SITE(65953)); const double t100194 = (num(t100193) + 1.0); set(t100191, NM(63), Value(t100194), SITE(65954)); t100194; });
(void)({ const Value t100197 = ({ const Value t100195 = self; ({ const Value t100196[] = {st4_46120, Value(2.2)}; invoke(t100195, NM(268), SITE(65955), t100196, uint32_t(2)); }); }); set(self, NM(1403), t100197, SITE(65956)); t100197; });
return undefined;
}
// step 19581
Value w6928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46223 = c[0]; Value s2_46224 = c[1]; Value v_46225 = c[2]; Value R3_46226 = c[3]; Value back4_46227 = c[4]; 
Value T4_46228 = get(self, NM(798), SITE(66200)); Value l_46229 = get(self, NM(156), SITE(66201));
if (!truthy(lengthOf(l_46229, SITE(66202)))) {
return undefined;
}
{ double i_46230 = (num(lengthOf(l_46229, SITE(66203))) - 1.0);
for (; (i_46230 >= 0.0); (i_46230 = (i_46230 - 1.0))) {
{
Value o_46231 = element(l_46229, i_46230);
if ((({ const Value t100404 = o_46231; const Value t100406 = get(t100404, NM(2270), SITE(66204)); const double t100407 = (num(t100406) - num(dt_46223)); set(t100404, NM(2270), Value(t100407), SITE(66205)); t100407; }) <= 0.0)) {
{
(void)({ const double t100408 = 0.4; set(o_46231, NM(2270), Value(t100408), SITE(66206)); t100408; });
(void)({ const Value t100411 = ({ const Value t100409 = T4_46228; ({ const Value t100410[] = {o_46231, get(o_46231, NM(81), SITE(66207))}; invoke(t100409, NM(2565), SITE(66208), t100410, uint32_t(2)); }); }); set(o_46231, NM(2169), t100411, SITE(66209)); t100411; });
}
}
(void)({ const Value t100412 = o_46231; const Value t100414 = get(t100412, NM(141), SITE(66210)); const Value t100415 = add(t100414, ({ const Value t100416[] = {Value(({ Value t100417 = get(o_46231, NM(2169), SITE(66211)); (num(t100417) - num(get(o_46231, NM(141), SITE(66212)))); })), Value(((-2.4) * num(dt_46223))), Value((0.9 * num(dt_46223)))}; call(G.clamp_25, undefined, t100416, uint32_t(3)); })); set(t100412, NM(141), t100415, SITE(66213)); t100415; });
(void)({ const Value t100418 = o_46231; const Value t100420 = get(t100418, NM(81), SITE(66214)); const Value t100421 = add(t100420, Value((num(get(o_46231, NM(141), SITE(66215))) * num(dt_46223)))); set(t100418, NM(81), t100421, SITE(66216)); t100421; });
(void)({ const Value t100422 = o_46231; const Value t100424 = get(t100422, NM(516), SITE(66217)); const Value t100425 = add(t100424, Value((num(get(o_46231, NM(141), SITE(66218))) * num(dt_46223)))); set(t100422, NM(516), t100425, SITE(66219)); t100425; });
(void)({ const Value t100426 = o_46231; const Value t100428 = get(t100426, NM(1143), SITE(66220)); const Value t100429 = add(t100428, dt_46223); set(t100426, NM(1143), t100429, SITE(66221)); t100429; });
double d_46232 = (num(get(o_46231, NM(81), SITE(66222))) - num(s2_46224));
if ((std::fabs(d_46232) > G.REACH_631)) {
{
(void)({ const Value t100430 = l_46229; ({ const Value t100431[] = {Value(i_46230), Value(1.0)}; invoke(t100430, NM(284), SITE(66223), t100431, uint32_t(2)); }); });
continue;
}
}
double dv2_46233 = (num(get(o_46231, NM(141), SITE(66224))) - num(v_46225)); bool ahead2_46234 = (d_46232 > 0.0); double edge5_46235 = (ahead2_46234 ? ({ Value t100433 = add(R3_46226, Value(20.0)); Jmax(num(t100433), (num(({ const Value t100432 = get(o_46231, NM(305), SITE(66225)); truthy(t100432) ? t100432 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back4_46227) - 6.0), ((dv2_46233 > 14.0) ? (40.0 + (dv2_46233 * 9.0)) : 0.0))));
if ((ahead2_46234 ? (d_46232 > edge5_46235) : (d_46232 < edge5_46235))) {
continue;
}
Value q2_46236 = ({ const Value t100434 = get(T4_46228, NM(32), SITE(66226)); ({ const Value t100435[] = {get(o_46231, NM(81), SITE(66227))}; invoke(t100434, NM(87), SITE(66228), t100435, uint32_t(1)); }); });
(void)({ const Value t100436 = q2_46236; set(o_46231, NM(524), t100436, SITE(66229)); t100436; });
(void)({ const Value t100438 = ({ const Value t100437[] = {q2_46236, Value(1.0)}; call(G.lanesOf_44, undefined, t100437, uint32_t(2)); }); set(o_46231, NM(2566), t100438, SITE(66230)); t100438; });
(void)({ const double t100439 = 0.0; set(o_46231, NM(493), Value(t100439), SITE(66231)); t100439; });
(void)({ const Value t100443 = ({ const Value t100442 = ({ const Value t100440 = T4_46228; ({ const Value t100441[] = {o_46231, Value(0.0), q2_46236}; invoke(t100440, NM(420), SITE(66232), t100441, uint32_t(3)); }); }); set(o_46231, NM(479), t100442, SITE(66233)); t100442; }); set(o_46231, NM(6), t100443, SITE(66234)); t100443; });
(void)({ const Value t100446 = ({ const Value t100444 = T4_46228; ({ const Value t100445[] = {o_46231, get(o_46231, NM(81), SITE(66235))}; invoke(t100444, NM(2565), SITE(66236), t100445, uint32_t(2)); }); }); set(o_46231, NM(2169), t100446, SITE(66237)); t100446; });
(void)({ const double t100448 = ({ Value t100447 = get(o_46231, NM(141), SITE(66238)); Jmin(num(t100447), num(get(o_46231, NM(2169), SITE(66239)))); }); set(o_46231, NM(141), Value(t100448), SITE(66240)); t100448; });
if (!truthy(({ const Value t100449 = T4_46228; ({ const Value t100450[] = {o_46231}; invoke(t100449, NM(2567), SITE(66241), t100450, uint32_t(1)); }); }))) {
{
(void)({ const double t100451 = 1.0; set(o_46231, NM(493), Value(t100451), SITE(66242)); t100451; });
if ((less(get(o_46231, NM(2566), SITE(66243)), Value(2.0), 0) || ({ ({ const Value t100455 = ({ const Value t100454 = ({ const Value t100452 = T4_46228; ({ const Value t100453[] = {o_46231, Value(1.0), q2_46236}; invoke(t100452, NM(420), SITE(66244), t100453, uint32_t(3)); }); }); set(o_46231, NM(479), t100454, SITE(66245)); t100454; }); set(o_46231, NM(6), t100455, SITE(66246)); t100455; }); (!truthy(({ const Value t100456 = T4_46228; ({ const Value t100457[] = {o_46231}; invoke(t100456, NM(2567), SITE(66247), t100457, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t100458 = add(add(s2_46224, Value(edge5_46235)), Value((ahead2_46234 ? 1.0 : (-1.0)))); set(o_46231, NM(81), t100458, SITE(66248)); t100458; });
continue;
}
}
}
}
if ((!ahead2_46234 && (dv2_46233 > 14.0))) {
(void)({ const double t100460 = Jmax(num(({ const Value t100459 = get(o_46231, NM(305), SITE(66249)); truthy(t100459) ? t100459 : Value(0.0); })), (90.0 + (dv2_46233 * 9.0))); set(o_46231, NM(305), Value(t100460), SITE(66250)); t100460; });
}
(void)({ const Value t100461 = global(NM(2), SITE(66251)); ({ const Value t100462[] = {o_46231, made(SHAPE(1208), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_46231, NM(2566), SITE(66252))) - 1.0)), Value(false)})}; invoke(t100461, NM(400), SITE(66253), t100462, uint32_t(2)); }); });
(void)({ const Value t100463 = l_46229; ({ const Value t100464[] = {Value(i_46230), Value(1.0)}; invoke(t100463, NM(284), SITE(66254), t100464, uint32_t(2)); }); });
(void)({ const Value t100465 = get(T4_46228, NM(156), SITE(66255)); ({ const Value t100466[] = {o_46231}; invoke(t100465, NM(5), SITE(66256), t100466, uint32_t(1)); }); });
(void)({ Value t100468 = get(self, NM(2564), SITE(66258)); ({ const double t100467 = Jmin(6.0, num(add(element(get(self, NM(2564), SITE(66257)), (ahead2_46234 ? 0.0 : 1.0)), Value(1.0)))); put(t100468, Value((ahead2_46234 ? 0.0 : 1.0)), Value(t100467)); t100467; }); });
({ const Value t100469 = self; const Value t100471 = get(t100469, NM(508), SITE(66259)); const double t100472 = (num(t100471) + 1.0); set(t100469, NM(508), Value(t100472), SITE(66260)); t100472; });
}
} }
return undefined;
}
// ohno 21754
Value w7106(const Call& c) { Globals& G = *now_; (void)c;     Value t_47144 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t103089[] = {Value((num(t_47144) * 2.5))}; call(G.sin2_668, undefined, t103089, uint32_t(1)); }))))), Value((-0.1))});
}
// photo 21779
Value w7125(const Call& c) { (void)c;      
return made(SHAPE(566), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// gun 21835
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value t_47201 = c[0]; 
return made(SHAPE(1239), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t103178[] = {Value((num(t_47201) * 60.0))}; call(G.sin2_668, undefined, t103178, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t103179[] = {Value((num(t_47201) * 70.0))}; call(G.sin2_668, undefined, t103179, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// wet 25719
Value w7239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47511 = c[0]; Value side7_47512 = c[1]; 
if (less(side7_47512, Value(0.0), 1)) {
return Value(false);
}
Value w_47513 = get(self, NM(32), SITE(69367)); Value l_47514 = get(self, NM(62), SITE(69368)); const Value t103691 = listOf(({ const Value t103689 = w_47513; ({ const Value t103690[] = {X_47511}; invoke(t103689, NM(373), SITE(69369), t103690, uint32_t(1)); }); })); Value a2_47515 = element(t103691, 0.0); Value b_47516 = element(t103691, 1.0); Value t_47517 = element(t103691, 2.0); Value A3_47518 = element(get(l_47514, NM(344), SITE(69370)), a2_47515); Value B8_47519 = element(get(l_47514, NM(344), SITE(69371)), b_47516); Value h4_47520 = ({ const Value t103692 = l_47514; ({ const Value t103693[] = {X_47511, Value(54.0)}; invoke(t103692, NM(6), SITE(69372), t103693, uint32_t(2)); }); }); Value rv_47521 = ({ const Value t103694 = get(A3_47518, NM(394), SITE(69373)); truthy(t103694) ? t103694 : get(B8_47519, NM(394), SITE(69374)); });
return Value(!!truthy(({ const Value t103703 = ({ const Value t103697 = ({ const Value t103695 = rv_47521; !truthy(t103695) ? t103695 : Value(less(h4_47520, get(rv_47521, NM(395), SITE(69375)), 0)); }); truthy(t103697) ? t103697 : Value((less(({ double t103696 = (truthy(get(A3_47518, NM(434), SITE(69376))) ? (1.0 - num(t_47517)) : 0.0); add(Value(t103696), (truthy(get(B8_47519, NM(434), SITE(69377))) ? t_47517 : Value(0.0))); }), Value(0.4), 1) && less(h4_47520, Value(0.2), 0))); }); truthy(t103703) ? t103703 : ({ Value t103699; t103699 = ({ const Value t103700 = get(l_47514, NM(302), SITE(69378)); const Value t103701 = get(t103700, NM(463), SITE(69379)); if (t103701.none()) goto L103698; ({ const Value t103702[] = {X_47511, Value(54.0)}; call(t103701, t103700, t103702, uint32_t(2)); }); }); L103698: t103699; }); })));
}
// scare 26320
Value w7329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_47844 = c[0]; 
(void)({ const Value t104461 = secs_47844; set(self, NM(2615), t104461, SITE(69985)); t104461; });
return undefined;
}
// begin 26324
static Sleeper g7330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47845 = c[0]; 
Value p_47846 = get(self, NM(571), SITE(69986)); Value N8_47847 = get(S37_47845, NM(907), SITE(69987)); Value k_47848 = ({ const Value t104462 = S37_47845; ({ const Value t104463[] = {({ Obj* t104464 = object(8); copyInto(t104464, ({ const Value t104465 = S37_47845; ({ const Value t104466[] = {({ const Value t104467 = S37_47845; ({ const Value t104468[] = {TX(888), TX(867), TX(653), TX(695)}; invoke(t104467, NM(887), SITE(69988), t104468, uint32_t(4)); }); })}; invoke(t104465, NM(877), SITE(69989), t104466, uint32_t(1)); }); })); t104464->put(NM(10), ({ 0.0; undefined; })); t104464->put(NM(115), ({ const Value t104469 = S37_47845; ({ const Value t104470[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104469, NM(887), SITE(69990), t104470, uint32_t(3)); }); })); t104464->put(NM(631), Value(0.0)); t104464->put(NM(113), Value(0.0)); t104464->put(NM(119), Value(0.0)); t104464->put(NM(624), ({ const Value t104471 = S37_47845; ({ const Value t104472[] = {TX(692), TX(6205), TX(1211), TX(62)}; invoke(t104471, NM(887), SITE(69991), t104472, uint32_t(4)); }); })); t104464->put(NM(107), Value(1.0)); Value{t104464}; }), get(p_47846, NM(829), SITE(69992)), get(G.IN_865, NM(837), SITE(69993))}; invoke(t104462, NM(421), SITE(69994), t104463, uint32_t(3)); }); });
(void)({ const bool t104473 = true; set(k_47848, NM(404), Value(t104473), SITE(69995)); t104473; });
(void)({ const double t104474 = (-num(get(p_47846, NM(81), SITE(69996)))); set(k_47848, NM(85), Value(t104474), SITE(69997)); t104474; });
(void)({ const Value t104475 = k_47848; set(self, NM(2617), t104475, SITE(69998)); t104475; });
(void)({ const Value t104476 = S37_47845; ({ const Value t104477[] = {({ const Value t104478 = self; ({ const Value t104479[] = {S37_47845, k_47848}; invoke(t104478, NM(606), SITE(69999), t104479, uint32_t(2)); }); })}; invoke(t104476, NM(283), SITE(70000), t104477, uint32_t(1)); }); });
bool wide3_47849 = (({ Value t104480 = get(get(self, NM(2072), SITE(70001)), NM(169), SITE(70002)); (num(t104480) - num(get(get(self, NM(2072), SITE(70003)), NM(100), SITE(70004)))); }) > 12.5);

{ double i_47854 = 0.0; Value n3_47855 = (f7332(S37_47845) ? ({ const Value t104482 = S37_47845; ({ const Value t104483[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104482, NM(887), SITE(70005), t104483, uint32_t(3)); }); }) : (wide3_47849 ? ({ const Value t104484 = S37_47845; ({ const Value t104485[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t104484, NM(887), SITE(70006), t104485, uint32_t(3)); }); }) : ({ const Value t104486 = S37_47845; ({ const Value t104487[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t104486, NM(887), SITE(70007), t104487, uint32_t(3)); }); })));
for (; less(Value(i_47854), n3_47855, 0); (i_47854 = (i_47854 + 1.0))) {
(void)({ const Value t104488 = S37_47845; ({ const Value t104489[] = {({ const Value t104490 = self; ({ const Value t104491[] = {S37_47845, Value(true), Value(i_47854)}; invoke(t104490, NM(878), SITE(70008), t104491, uint32_t(3)); }); })}; invoke(t104488, NM(283), SITE(70009), t104489, uint32_t(1)); }); });
} }
if (wide3_47849) {
(void)({ const Value t104492 = S37_47845; ({ const Value t104493[] = {({ const Value t104494 = self; ({ const Value t104495[] = {S37_47845}; invoke(t104494, NM(522), SITE(70010), t104495, uint32_t(1)); }); })}; invoke(t104492, NM(283), SITE(70011), t104493, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104497 = S37_47845; ({ const Value t104498[] = {Value(({ Value t104501 = ({ const Value t104499 = S37_47845; ({ const Value t104500[] = {Value(40.0), Value(120.0)}; invoke(t104499, NM(86), SITE(70012), t104500, uint32_t(2)); }); }); (num(t104501) / std::sqrt(num(get(get(self, NM(839), SITE(70013)), NM(455), SITE(70014))))); }))}; invoke(t104497, NM(822), SITE(70015), t104498, uint32_t(1)); }); })});
if (truthy(({ const bool t104504 = (({ Value t104502 = f7333(S37_47845, k_47848); less(t104502, Value(f7331(wide3_47849, S37_47845)), 0); }) && !truthy(get(self, NM(2615), SITE(70016)))); !t104504 ? Value(t104504) : ({ const Value t104503 = get(self, NM(839), SITE(70017)); invoke(t104503, NM(1971), SITE(70018), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t104505 = S37_47845; ({ const Value t104506[] = {({ const Value t104507 = self; ({ const Value t104508[] = {S37_47845, Value(false)}; invoke(t104507, NM(878), SITE(70019), t104508, uint32_t(2)); }); })}; invoke(t104505, NM(283), SITE(70020), t104506, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27867
static Sleeper g7432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48230 = c.fn->held_()[0]; Value S37_48231 = c[0]; 
Value a2_48232 = ({ const Value t106018 = S37_48231; ({ const Value t106019[] = {({ Obj* t106020 = object(2); copyInto(t106020, ({ const Value t106021 = S37_48231; ({ const Value t106022[] = {({ const Value t106023 = get(o_48230, NM(877), SITE(71351)); truthy(t106023) ? t106023 : TX(653); })}; invoke(t106021, NM(877), SITE(71352), t106022, uint32_t(1)); }); })); copyInto(t106020, get(o_48230, NM(351), SITE(71353))); Value{t106020}; }), TX(35)}; invoke(t106018, NM(888), SITE(71354), t106019, uint32_t(2)); }); });
(void)({ const Value t106024 = get(o_48230, NM(10), SITE(71355)); set(a2_48232, NM(10), t106024, SITE(71356)); t106024; });
bool st4_48233 = !equal(get(o_48230, NM(512), SITE(71357)), Value(false));
(void)(co_await Each{({ const Value t106025 = a2_48232; ({ const Value t106026[] = {get(S37_48231, NM(0), SITE(71358)), get(S37_48231, NM(74), SITE(71359))}; invoke(t106025, NM(886), SITE(71360), t106026, uint32_t(2)); }); })});
Value t_48234 = ({ const bool t106029 = st4_48233; !t106029 ? Value(t106029) : ({ const Value t106027 = S37_48231; ({ const Value t106028[] = {TX(1025), get(S37_48231, NM(0), SITE(71361)), add(get(S37_48231, NM(74), SITE(71362)), Value(0.05))}; invoke(t106027, NM(895), SITE(71363), t106028, uint32_t(3)); }); }); }); Value h4_48235 = ({ const Value t106030 = S37_48231; ({ const Value t106031[] = {({ const Value t106032 = get(o_48230, NM(204), SITE(71364)); truthy(t106032) ? t106032 : TX(729); }), add(get(S37_48231, NM(0), SITE(71365)), Value(0.8)), Value((num(get(S37_48231, NM(74), SITE(71366))) - 0.08)), made(SHAPE(1299), {Value(0.0)})}; invoke(t106030, NM(895), SITE(71367), t106031, uint32_t(4)); }); });
(void)({ const double t106033 = 1.0; set(a2_48232, NM(85), Value(t106033), SITE(71368)); t106033; });
(void)({ const Value t106035 = ({ const Value t106034 = get(o_48230, NM(84), SITE(71369)); set(a2_48232, NM(84), t106034, SITE(71370)); t106034; }); set(a2_48232, NM(433), t106035, SITE(71371)); t106035; });
Value off3_48236 = ({ const Value t106036 = S37_48231; ({ const Value t106037[] = {get(o_48230, NM(870), SITE(71372)), a2_48232, ({ const Value t106038 = get(o_48230, NM(871), SITE(71373)); truthy(t106038) ? t106038 : Value((-12.0)); })}; invoke(t106036, NM(905), SITE(71374), t106037, uint32_t(3)); }); }); Value more7_48237 = Value(array()); Value T4_48238 = ({ const Value t106039 = S37_48231; ({ const Value t106040[] = {({ const Value t106041 = get(o_48230, NM(127), SITE(71375)); truthy(t106041) ? t106041 : Value(45.0); }), ({ const Value t106042 = get(o_48230, NM(479), SITE(71376)); truthy(t106042) ? t106042 : Value(95.0); })}; invoke(t106039, NM(86), SITE(71377), t106040, uint32_t(2)); }); }); Value t0_48239 = get(S37_48231, NM(93), SITE(71378));
double n3_48240 = 0.0;
while (less(Value((num(get(S37_48231, NM(93), SITE(71379))) - num(t0_48239))), T4_48238, 0)) {
{
(void)(co_await Each{({ const Value t106043 = S37_48231; ({ const Value t106044[] = {({ const Value t106045 = S37_48231; ({ const Value t106046[] = {Value(3.0), Value(9.0)}; invoke(t106045, NM(86), SITE(71380), t106046, uint32_t(2)); }); })}; invoke(t106043, NM(822), SITE(71381), t106044, uint32_t(1)); }); })});
if (truthy(({ const bool t106051 = less(lengthOf(({ const Value t106047 = more7_48237; ({ const Value t106048[] = {Value(function(w7433, "", 1, {}, 2))}; invoke(t106047, NM(4), SITE(71382), t106048, uint32_t(1)); }); }), SITE(71383)), Value(3.0), 0); !t106051 ? Value(t106051) : ({ const Value t106049 = S37_48231; ({ const Value t106050[] = {Value(0.75)}; invoke(t106049, NM(571), SITE(71384), t106050, uint32_t(1)); }); }); }))) {
{
double i_48242 = (n3_48240 = (n3_48240 + 1.0));
(void)({ const Value t106052 = more7_48237; ({ const Value t106053[] = {({ const Value t106054 = S37_48231; ({ const Value t106055[] = {({ const Value t106056 = Value(function(w7434, "", 0, {S37_48231, Value(i_48242), o_48230, h4_48235}, 0)); call(t106056, undefined, nullptr, uint32_t(0)); })}; invoke(t106054, NM(283), SITE(71385), t106055, uint32_t(1)); }); })}; invoke(t106052, NM(5), SITE(71386), t106053, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_48236, undefined, nullptr, uint32_t(0));
(void)({ const double t106057 = 0.0; set(a2_48232, NM(433), Value(t106057), SITE(71387)); t106057; });
(void)({ const Value t106058 = TX(48); set(a2_48232, NM(84), t106058, SITE(71388)); t106058; });
if (truthy(({ const Value t106059 = more7_48237; ({ const Value t106060[] = {Value(function(w7435, "", 1, {}, 2))}; invoke(t106059, NM(8), SITE(71389), t106060, uint32_t(1)); }); }))) {
(void)({ const Value t106061 = S37_48231; ({ const Value t106062[] = {TX(946), Value((-16.0)), a2_48232}; invoke(t106061, NM(870), SITE(71390), t106062, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106063 = a2_48232; ({ const Value t106064[] = {TX(889), Value(2.4)}; invoke(t106063, NM(890), SITE(71391), t106064, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106065 = S37_48231; ({ const Value t106066[] = {Value(function(w7436, "", 0, {more7_48237}, 2)), Value(45.0)}; invoke(t106065, NM(903), SITE(71392), t106066, uint32_t(2)); }); })});
(void)({ const bool t106067 = true; set(h4_48235, NM(896), Value(t106067), SITE(71393)); t106067; });
if (truthy(t_48234)) {
(void)({ const bool t106068 = true; set(t_48234, NM(896), Value(t106068), SITE(71394)); t106068; });
}
(void)(co_await Each{({ const Value t106069 = a2_48232; ({ const Value t106070[] = {TX(769), Value(1.4)}; invoke(t106069, NM(890), SITE(71395), t106070, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106071 = a2_48232; invoke(t106071, NM(892), SITE(71396), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27954
Value w7444(const Call& c) { (void)c;   const Value X_48262 = c.fn->held_()[0]; const Value S37_48257 = c.fn->held_()[1];  Value a2_48268 = c[0]; Value i_48269 = c[1]; 
(void)({ const double t106256 = (less(element(X_48262, i_48269), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_48268, NM(85), Value(t106256), SITE(71518)); t106256; });
(void)({ const Value t106258 = ({ const Value t106257 = TX(1149); set(a2_48268, NM(84), t106257, SITE(71519)); t106257; }); set(a2_48268, NM(433), t106258, SITE(71520)); t106258; });
return ({ const Value t106259 = S37_48257; ({ const Value t106260[] = {TX(1025), get(a2_48268, NM(0), SITE(71521)), add(get(a2_48268, NM(74), SITE(71522)), Value(0.02)), made(SHAPE(177), {TX(6218)})}; invoke(t106259, NM(895), SITE(71523), t106260, uint32_t(4)); }); });
}
// function 32205
static Sleeper g7502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48429 = c[0]; 
Value s2_48430 = ({ const Value t107073 = S37_48429; ({ const Value t107074[] = {TX(35), TX(32)}; invoke(t107073, NM(887), SITE(72126), t107074, uint32_t(2)); }); }); Value a2_48431 = ({ const Value t107075 = S37_48429; ({ const Value t107076[] = {({ const Value t107077 = S37_48429; ({ const Value t107078[] = {TX(653), TX(867), TX(699)}; invoke(t107077, NM(887), SITE(72127), t107078, uint32_t(3)); }); }), s2_48430}; invoke(t107075, NM(888), SITE(72128), t107076, uint32_t(2)); }); });
(void)({ const double t107079 = 1.0; set(a2_48431, NM(113), Value(t107079), SITE(72129)); t107079; });
(void)({ const double t107080 = 1.0; set(a2_48431, NM(112), Value(t107080), SITE(72130)); t107080; });
(void)({ const Value t107083 = ({ const Value t107081 = S37_48429; ({ const Value t107082[] = {TX(943), TX(944), TX(2047)}; invoke(t107081, NM(887), SITE(72131), t107082, uint32_t(3)); }); }); set(a2_48431, NM(102), t107083, SITE(72132)); t107083; });
(void)({ const Value t107084 = S37_48429; ({ const Value t107085[] = {TX(1145), Value((-26.0)), a2_48431}; invoke(t107084, NM(870), SITE(72133), t107085, uint32_t(3)); }); });
if (truthy(({ const Value t107086 = S37_48429; ({ const Value t107087[] = {Value(0.5)}; invoke(t107086, NM(571), SITE(72134), t107087, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107088 = a2_48431; ({ const Value t107089[] = {get(S37_48429, NM(0), SITE(72135)), get(S37_48429, NM(74), SITE(72136)), made(SHAPE(169), {Value(2.8)})}; invoke(t107088, NM(886), SITE(72137), t107089, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107090 = a2_48431; ({ const Value t107091[] = {({ const Value t107092 = S37_48429; ({ const Value t107093[] = {TX(1021), TX(492), TX(711), TX(746)}; invoke(t107092, NM(887), SITE(72138), t107093, uint32_t(4)); }); }), ({ const Value t107094 = S37_48429; ({ const Value t107095[] = {Value(3.0), Value(6.0)}; invoke(t107094, NM(86), SITE(72139), t107095, uint32_t(2)); }); })}; invoke(t107090, NM(890), SITE(72140), t107091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107096 = a2_48431; ({ const Value t107097[] = {TX(743), Value(3.0)}; invoke(t107096, NM(890), SITE(72141), t107097, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107098 = a2_48431; ({ const Value t107099[] = {Value((equal(s2_48430, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {Value(2.8)})}; invoke(t107098, NM(892), SITE(72142), t107099, uint32_t(2)); }); })});
co_return undefined;
}
Value w7502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32829
Value w7564(const Call& c) { (void)c;     Value a2_48603 = c[0]; 
return Value(({ const double t108404 = 1.0; set(a2_48603, NM(85), Value(t108404), SITE(73047)); t108404; }));
}
// function 32830
Value w7565(const Call& c) { (void)c;   const Value S37_48596 = c.fn->held_()[0];  Value a2_48604 = c[0]; 
return ({ const Value t108405 = a2_48604; ({ const Value t108406[] = {({ const Value t108407 = S37_48596; ({ const Value t108408[] = {TX(48), TX(940), TX(743), TX(797)}; invoke(t108407, NM(887), SITE(73048), t108408, uint32_t(4)); }); }), Value(5.0)}; invoke(t108405, NM(890), SITE(73049), t108406, uint32_t(2)); }); });
}
// who 33894
Value w7610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t108941 = c[0]; if (t108941.undef()) t108941 = TX(665); Value kind3_48771 = t108941; Value t108942 = c[1]; if (t108942.undef()) t108942 = Value(object()); Value o_48772 = t108942; 
Value N8_48773 = get(self, NM(907), SITE(73509)); Value P14_48774 = ({ Obj* t108943 = object(2); copyInto(t108943, G.CLOTH_982); copyInto(t108943, get(get(get(get(self, NM(839), SITE(73510)), NM(32), SITE(73511)), NM(62), SITE(73512)), NM(101), SITE(73513))); Value{t108943}; }); Value L2_48775 = get(N8_48773, NM(62), SITE(73514)); Value q2_48776 = Value(function(w7611, "q2", 1, {self}, 2)); bool warm14_48777 = less(get(N8_48773, NM(70), SITE(73515)), Value(21.0), 1); bool cold3_48778 = less(get(N8_48773, NM(70), SITE(73516)), Value(8.0), 0);
if (equal(kind3_48771, TX(665))) {
(void)(kind3_48771 = ({ const Value t108944 = self; ({ const Value t108945[] = {TX(653), TX(653), TX(867), TX(867), TX(16), TX(652), TX(699)}; invoke(t108944, NM(887), SITE(73517), t108945, uint32_t(7)); }); }));
}
Value she_48779 = ({ const Value t108949 = ({ const Value t108948 = ({ const Value t108946 = regex(TX(6243), ""); ({ const Value t108947[] = {kind3_48771}; invoke(t108946, NM(186), SITE(73518), t108947, uint32_t(1)); }); }); !truthy(t108948) ? t108948 : Value(!equal(kind3_48771, TX(660))); }); !truthy(t108949) ? t108949 : Value(!equal(kind3_48771, TX(740))); }); Value old2_48780 = ({ const Value t108950 = kind3_48771; ({ const Value t108951[] = {TX(16)}; invoke(t108950, NM(325), SITE(73519), t108951, uint32_t(1)); }); }); bool kid3_48781 = ((equal(kind3_48771, TX(925)) || equal(kind3_48771, TX(702))) || equal(kind3_48771, TX(1102)));
Value a2_48782 = made(SHAPE(1308), {({ const Value t108952[] = {(truthy(({ const bool t108957 = kid3_48781; t108957 ? Value(t108957) : ({ const bool t108956 = equal(L2_48775, TX(10)); !t108956 ? Value(t108956) : ({ const Value t108954 = self; ({ const Value t108955[] = {Value(0.5)}; invoke(t108954, NM(571), SITE(73522), t108955, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_983 : ({ const Value t108953 = get(P14_48774, NM(109), SITE(73520)); truthy(t108953) ? t108953 : get(G.CLOTH_982, NM(109), SITE(73521)); }))}; call(q2_48776, undefined, t108952, uint32_t(1)); }), ({ const Value t108958[] = {({ const Value t108959 = get(P14_48774, NM(103), SITE(73523)); truthy(t108959) ? t108959 : get(G.CLOTH_982, NM(103), SITE(73524)); })}; call(q2_48776, undefined, t108958, uint32_t(1)); }), (truthy(old2_48780) ? ({ const Value t108960 = self; ({ const Value t108961[] = {TX(50), TX(6244), TX(6245)}; invoke(t108960, NM(887), SITE(73525), t108961, uint32_t(3)); }); }) : ({ const Value t108962[] = {({ const Value t108963 = get(P14_48774, NM(104), SITE(73526)); truthy(t108963) ? t108963 : get(G.CLOTH_982, NM(104), SITE(73527)); })}; call(q2_48776, undefined, t108962, uint32_t(1)); })), ({ const Value t108964[] = {({ const Value t108965 = get(P14_48774, NM(105), SITE(73528)); truthy(t108965) ? t108965 : get(G.CLOTH_982, NM(105), SITE(73529)); })}; call(q2_48776, undefined, t108964, uint32_t(1)); }), ({ const Value t108966 = self; ({ const Value t108967[] = {TX(51), TX(52), TX(53)}; invoke(t108966, NM(887), SITE(73530), t108967, uint32_t(3)); }); })});
if ((warm14_48777 && !truthy(old2_48780))) {
{
(void)({ const double t108968 = 1.0; set(a2_48782, NM(112), Value(t108968), SITE(73531)); t108968; });
if (truthy(({ const Value t108969 = self; ({ const Value t108970[] = {Value((equal(L2_48775, TX(10)) ? 0.75 : ((equal(L2_48775, TX(12)) || equal(L2_48775, TX(19))) ? 0.45 : 0.3)))}; invoke(t108969, NM(571), SITE(73532), t108970, uint32_t(1)); }); }))) {
(void)({ const double t108971 = 1.0; set(a2_48782, NM(113), Value(t108971), SITE(73533)); t108971; });
}
}
}
if (cold3_48778) {
{
if (truthy(({ const Value t108972 = self; ({ const Value t108973[] = {Value(0.6)}; invoke(t108972, NM(571), SITE(73534), t108973, uint32_t(1)); }); }))) {
{
(void)({ const double t108974 = 3.0; set(a2_48782, NM(115), Value(t108974), SITE(73535)); t108974; });
(void)({ const Value t108976 = ({ const Value t108975[] = {G.BRIGHT2_983}; call(q2_48776, undefined, t108975, uint32_t(1)); }); set(a2_48782, NM(116), t108976, SITE(73536)); t108976; });
}
}
(void)({ const double t108977 = 0.25; set(a2_48782, NM(114), Value(t108977), SITE(73537)); t108977; });
}
}
if (truthy(she_48779)) {
{
(void)({ const double t108980 = 1.0; put(a2_48782, ({ const Value t108978 = self; ({ const Value t108979[] = {TX(54), TX(142), TX(56), TX(54)}; invoke(t108978, NM(887), SITE(73538), t108979, uint32_t(4)); }); }), Value(t108980)); t108980; });
if (truthy(({ const Value t108981 = self; ({ const Value t108982[] = {Value((equal(L2_48775, TX(57)) ? 0.7 : 0.35))}; invoke(t108981, NM(571), SITE(73539), t108982, uint32_t(1)); }); }))) {
{
(void)({ const Value t108985 = ({ const Value t108983 = self; ({ const Value t108984[] = {Value(0.55), Value(1.05)}; invoke(t108983, NM(86), SITE(73540), t108984, uint32_t(2)); }); }); set(a2_48782, NM(110), t108985, SITE(73541)); t108985; });
(void)({ const double t108986 = 0.0; set(a2_48782, NM(113), Value(t108986), SITE(73542)); t108986; });
(void)({ const Value t108989 = ({ const Value t108987[] = {((equal(L2_48775, TX(57)) || warm14_48777) ? G.BRIGHT2_983 : ({ const Value t108988 = get(P14_48774, NM(103), SITE(73543)); truthy(t108988) ? t108988 : get(G.CLOTH_982, NM(103), SITE(73544)); }))}; call(q2_48776, undefined, t108987, uint32_t(1)); }); set(a2_48782, NM(103), t108989, SITE(73545)); t108989; });
}
}
}
} else {
{
if (truthy(({ const Value t108993 = ({ const Value t108992 = ({ const Value t108990 = self; ({ const Value t108991[] = {Value(0.22)}; invoke(t108990, NM(571), SITE(73546), t108991, uint32_t(1)); }); }); !truthy(t108992) ? t108992 : Value(!kid3_48781); }); !truthy(t108993) ? t108993 : Value(!equal(kind3_48771, TX(699))); }))) {
(void)({ const double t108994 = 1.0; set(a2_48782, NM(111), Value(t108994), SITE(73547)); t108994; });
}
if (truthy(({ const Value t108997 = ({ const Value t108995 = self; ({ const Value t108996[] = {Value((truthy(old2_48780) ? 0.5 : 0.12))}; invoke(t108995, NM(571), SITE(73548), t108996, uint32_t(1)); }); }); !truthy(t108997) ? t108997 : Value(!kid3_48781); }))) {
(void)({ const double t108998 = 1.0; set(a2_48782, NM(630), Value(t108998), SITE(73549)); t108998; });
}
if (truthy(({ const Value t109001 = ({ const Value t108999 = self; ({ const Value t109000[] = {Value(0.18)}; invoke(t108999, NM(571), SITE(73550), t109000, uint32_t(1)); }); }); !truthy(t109001) ? t109001 : Value(!kid3_48781); }))) {
(void)({ const Value t109004 = ({ const Value t109002 = self; ({ const Value t109003[] = {Value(0.4), Value(1.0)}; invoke(t109002, NM(86), SITE(73551), t109003, uint32_t(2)); }); }); set(a2_48782, NM(114), t109004, SITE(73552)); t109004; });
}
}
}
if (kid3_48781) {
(void)({ const Value t109007 = (equal(kind3_48771, TX(1102)) ? Value(0.5) : ({ const Value t109005 = self; ({ const Value t109006[] = {Value(0.6), Value(0.76)}; invoke(t109005, NM(86), SITE(73553), t109006, uint32_t(2)); }); })); set(a2_48782, NM(107), t109007, SITE(73554)); t109007; });
} else {
if (equal(kind3_48771, TX(699))) {
(void)({ const double t109008 = 0.93; set(a2_48782, NM(107), Value(t109008), SITE(73555)); t109008; });
} else {
(void)({ const double t109012 = ({ double t109011 = (truthy(she_48779) ? 0.94 : 1.0); (t109011 * num(({ const Value t109009 = self; ({ const Value t109010[] = {Value(0.96), Value(1.05)}; invoke(t109009, NM(86), SITE(73556), t109010, uint32_t(2)); }); }))); }); set(a2_48782, NM(107), Value(t109012), SITE(73557)); t109012; });
}
}
if (truthy(old2_48780)) {
{
(void)({ const double t109013 = 0.8; set(a2_48782, NM(498), Value(t109013), SITE(73558)); t109013; });
if (truthy(({ const Value t109014 = self; ({ const Value t109015[] = {Value(0.35)}; invoke(t109014, NM(571), SITE(73559), t109015, uint32_t(1)); }); }))) {
(void)({ const Value t109016 = TX(6206); set(a2_48782, NM(10), t109016, SITE(73560)); t109016; });
}
}
}
if (truthy(({ const bool t109019 = !truthy(get(a2_48782, NM(115), SITE(73561))); !t109019 ? Value(t109019) : ({ const Value t109017 = self; ({ const Value t109018[] = {Value((warm14_48777 ? 0.3 : 0.14))}; invoke(t109017, NM(571), SITE(73562), t109018, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t109029 = (truthy(({ const bool t109028 = equal(L2_48775, TX(11)); !t109028 ? Value(t109028) : ({ const Value t109026 = self; ({ const Value t109027[] = {Value(0.5)}; invoke(t109026, NM(571), SITE(73565), t109027, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t109025 = equal(L2_48775, TX(58)); !t109025 ? Value(t109025) : ({ const Value t109023 = self; ({ const Value t109024[] = {Value(0.5)}; invoke(t109023, NM(571), SITE(73564), t109024, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t109022 = equal(L2_48775, TX(57)); !t109022 ? Value(t109022) : she_48779; })) ? Value(8.0) : ({ const Value t109020 = self; ({ const Value t109021[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t109020, NM(887), SITE(73563), t109021, uint32_t(3)); }); })))); set(a2_48782, NM(115), t109029, SITE(73566)); t109029; });
(void)({ const Value t109033 = (equal(get(a2_48782, NM(115), SITE(73569)), Value(6.0)) ? TX(59) : (equal(get(a2_48782, NM(115), SITE(73568)), Value(5.0)) ? ({ const Value t109030 = self; ({ const Value t109031[] = {TX(998), TX(6246), TX(413)}; invoke(t109030, NM(887), SITE(73567), t109031, uint32_t(3)); }); }) : ({ const Value t109032[] = {G.BRIGHT2_983}; call(q2_48776, undefined, t109032, uint32_t(1)); }))); set(a2_48782, NM(116), t109033, SITE(73570)); t109033; });
}
}
if (truthy(({ const bool t109036 = (less(get(N8_48773, NM(70), SITE(73571)), Value(17.0), 1) && !truthy(get(N8_48773, NM(179), SITE(73572)))); !t109036 ? Value(t109036) : ({ const Value t109034 = self; ({ const Value t109035[] = {Value(((equal(L2_48775, TX(10)) || equal(L2_48775, TX(11))) ? 0.4 : 0.12))}; invoke(t109034, NM(571), SITE(73573), t109035, uint32_t(1)); }); }); }))) {
(void)({ const double t109037 = 1.0; set(a2_48782, NM(631), Value(t109037), SITE(73574)); t109037; });
}
Value J4_48783 = ({ Value t109058 = made(SHAPE(1309), {made(SHAPE(1310), {TX(1314), Value(4.0), TX(2047), Value(1.0), ({ const Value t109038 = self; ({ const Value t109039[] = {Value(0.0), Value(0.5)}; invoke(t109038, NM(887), SITE(73575), t109039, uint32_t(2)); }); })}), made(SHAPE(1311), {TX(6247), Value(1.0), TX(6248), (truthy(({ const Value t109040 = self; ({ const Value t109041[] = {Value(0.4)}; invoke(t109040, NM(571), SITE(73576), t109041, uint32_t(1)); }); })) ? TX(1211) : Value(0.0)), Value(1.0)}), made(SHAPE(1312), {TX(68), TX(68), Value(8.0), TX(6249)}), made(SHAPE(1313), {TX(62), TX(62), Value(1.0), TX(6250), Value(1.02)}), made(SHAPE(1314), {({ const Value t109042 = self; ({ const Value t109043[] = {Value(0.5), Value(1.0)}; invoke(t109042, NM(86), SITE(73577), t109043, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t109044 = self; ({ const Value t109045[] = {Value(0.4)}; invoke(t109044, NM(571), SITE(73578), t109045, uint32_t(1)); }); })) ? TX(6251) : Value(0.0)), Value((truthy(({ const Value t109046 = self; ({ const Value t109047[] = {Value(0.6)}; invoke(t109046, NM(571), SITE(73579), t109047, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1315), {TX(548), TX(6252), ({ const Value t109048 = self; ({ const Value t109049[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t109048, NM(887), SITE(73580), t109049, uint32_t(3)); }); }), ({ const Value t109050 = self; ({ const Value t109051[] = {Value(0.0), Value(0.6)}; invoke(t109050, NM(887), SITE(73581), t109051, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t109052 = self; ({ const Value t109053[] = {Value(0.3)}; invoke(t109052, NM(571), SITE(73582), t109053, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1316), {TX(2239), TX(2239), TX(692), Value(0.0), Value(0.0), TX(4801)}), made(SHAPE(1317), {Value(5.0), ({ const Value t109054 = self; ({ const Value t109055[] = {TX(998), TX(6246)}; invoke(t109054, NM(887), SITE(73583), t109055, uint32_t(2)); }); }), TX(72), TX(6228), TX(391), Value(0.0), Value(1.03)}), made(SHAPE(1318), {Value(1.0), TX(1124), TX(6253), Value(0.0), Value(0.0), Value(0.0), ({ const Value t109056 = self; ({ const Value t109057[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t109056, NM(887), SITE(73584), t109057, uint32_t(3)); }); })})}); element(t109058, kind3_48771); });
return ({ Obj* t109059 = object(5); t109059->put(NM(9), kind3_48771); t109059->put(NM(108), she_48779); copyInto(t109059, a2_48782); copyInto(t109059, J4_48783); copyInto(t109059, o_48772); Value{t109059}; });
}
// also 34007
Value w7623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_48828 = c[0]; 
Value q2_48829 = made(SHAPE(1321), {gen_48828, Value(false)});
(void)({ const Value t109155 = get(self, NM(1358), SITE(73668)); ({ const Value t109156[] = {q2_48829}; invoke(t109155, NM(5), SITE(73669), t109156, uint32_t(1)); }); });
if (truthy(get(({ const Value t109157 = get(q2_48829, NM(910), SITE(73670)); invoke(t109157, NM(469), SITE(73671), nullptr, uint32_t(0)); }), NM(825), SITE(73672)))) {
(void)({ const bool t109158 = true; set(q2_48829, NM(825), Value(t109158), SITE(73673)); t109158; });
}
return q2_48829;
}
// before 34348
Value w7678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_48963 = ({ const Value t109658 = self; ({ const Value t109659[] = {Value(0.0), G.CALM_990}; invoke(t109658, NM(887), SITE(74168), t109659, uint32_t(2)); }); });
if (!truthy(p_48963)) {
return undefined;
}
Value S37_48964 = ({ const Value t109660 = self; ({ const Value t109661[] = {p_48963, get(p_48963, NM(794), SITE(74169))}; invoke(t109660, NM(857), SITE(74170), t109661, uint32_t(2)); }); }); double T4_48965 = (6.0 + (40.0 * num(({ const Value t109662 = self; invoke(t109662, NM(1274), SITE(74171), nullptr, uint32_t(0)); }))));
{ try {
{ double t_48966 = 0.0;
for (; truthy(({ const bool t109667 = (t_48966 < T4_48965); !t109667 ? Value(t109667) : ({ const Value t109665 = get(self, NM(2645), SITE(74172)); ({ const Value t109666[] = {S37_48964}; invoke(t109665, NM(241), SITE(74173), t109666, uint32_t(1)); }); }); })); (void)(t_48966 = (t_48966 + 0.1))) {
{
(void)({ const Value t109668 = self; const Value t109670 = get(t109668, NM(93), SITE(74174)); const Value t109671 = add(t109670, Value(0.1)); set(t109668, NM(93), t109671, SITE(74175)); t109671; });
if (!truthy(({ const Value t109672 = S37_48964; ({ const Value t109673[] = {Value(0.1)}; invoke(t109672, NM(370), SITE(74176), t109673, uint32_t(1)); }); }))) {
(void)({ const Value t109674 = self; ({ const Value t109675[] = {S37_48964}; invoke(t109674, NM(82), SITE(74177), t109675, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t109663) { (void)t109663; Value e_48967 = t109663.v;
(void)({ const Value t109676 = self; ({ const Value t109677[] = {S37_48964}; invoke(t109676, NM(82), SITE(74178), t109677, uint32_t(1)); }); });
if (truthy(get(self, NM(2647), SITE(74179)))) {
throw Thrown{({ const Value t109678 = global(NM(2), SITE(74180)); ({ const Value t109679[] = {e_48967, made(SHAPE(1328), {get(p_48963, NM(1), SITE(74181))})}; invoke(t109678, NM(400), SITE(74182), t109679, uint32_t(2)); }); })};
}
} }
(void)({ const double t109680 = 0.0; set(get(self, NM(892), SITE(74183)), NM(7), Value(t109680), SITE(74184)); t109680; });
return undefined;
}
// function 34435
Value w7702(const Call& c) { (void)c;   const Value E2_49026 = c.fn->held_()[0]; const double near11_49027 = num(c.fn->held_()[1]);  Value q2_49039 = c[0]; 
return (truthy(E2_49026) ? ({ Value t109873 = get(E2_49026, NM(81), SITE(74377)); add(t109873, Value(((num(q2_49039) - num(get(E2_49026, NM(81), SITE(74378)))) * near11_49027))); }) : q2_49039);
}
// stream 34780
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value K_49309 = c[0]; Value a2_49310 = c[1]; Value x_49311 = c[2]; Value y_49312 = c[3]; Value m3_49313 = c[4]; Value t_49314 = c[5]; 
Value P14_49315 = ({ const Value t110377[] = {K_49309, a2_49310, x_49311, y_49312, m3_49313}; call(G.pen2_997, undefined, t110377, uint32_t(5)); });
(void)({ const Value t110378 = P14_49315; ({ const Value t110379[] = {listed({listed({Value(0.0), ({ const Value t110380 = get(a2_49310, NM(155), SITE(74742)); truthy(t110380) ? t110380 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t110381 = get(a2_49310, NM(155), SITE(74743)); truthy(t110381) ? t110381 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t110382 = K_49309; ({ const Value t110383[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t110382, NM(188), SITE(74744), t110383, uint32_t(2)); }); }), Value(0.012)}; invoke(t110378, NM(195), SITE(74745), t110379, uint32_t(3)); }); });
return undefined;
}
// begin 36309
Value w7854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49922 = c[0]; 
Value w_49923 = get(self, NM(32), SITE(75607)); Value e_49925 = made(SHAPE(1350), {get(self, NM(179), SITE(75608)), ({ const Value t111677 = get(self, NM(91), SITE(75609)); truthy(t111677) ? t111677 : made(SHAPE(1351), {Value(0.0)}); }), get(self, NM(301), SITE(75610))}); Value l_49926 = ({ const Value t111679 = ({ Value t111678 = get(get(w_49923, NM(62), SITE(75611)), NM(2545), SITE(75612)); element(t111678, get(p_49922, NM(348), SITE(75613))); }); ({ const Value t111680[] = {Value(function(w7856, "", 1, {e_49925}, 2))}; invoke(t111679, NM(4), SITE(75614), t111680, uint32_t(1)); }); }); Value sum5_49927 = ({ const Value t111681 = l_49926; ({ const Value t111682[] = {Value(function(w7857, "", 2, {}, 2)), Value(0.0)}; invoke(t111681, NM(473), SITE(75615), t111682, uint32_t(2)); }); });
if (!truthy(sum5_49927)) {
return null;
}
double r_49928 = (num(f7855(0.0, MISSING, w_49923, p_49922)) * num(sum5_49927)); Value k_49929 = element(({ const Value t111683 = l_49926; ({ const Value t111684[] = {Value((-1.0))}; invoke(t111683, NM(6), SITE(75616), t111684, uint32_t(1)); }); }), 0.0);
for (Walk t111685(l_49926); t111685.next();) { Value q2_49940 = t111685.now();
if (((r_49928 = ({ double t111686 = r_49928; (t111686 - num(element(q2_49940, 1.0))); })) < 0.0)) {
{
(void)(k_49929 = element(q2_49940, 0.0));
break;
}
}
}
Value K_49930 = ({ const Value t111688 = ({ Value t111687 = G.KIND6_1028; element(t111687, k_49929); }); truthy(t111688) ? t111688 : get(G.KIND6_1028, NM(2653), SITE(75617)); }); double n3_49931 = double(i32(num(({ Value t111691 = element(get(K_49930, NM(86), SITE(75618)), 0.0); add(t111691, Value(({ Value t111690 = f7855(1.0, MISSING, w_49923, p_49922); (num(t111690) * (({ Value t111689 = element(get(K_49930, NM(86), SITE(75619)), 1.0); (num(t111689) - num(element(get(K_49930, NM(86), SITE(75620)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_49932 = (less(f7855(2.0, MISSING, w_49923, p_49922), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_49933 = ({ Obj* t111692 = object(9); copyInto(t111692, p_49922); t111692->put(NM(107), k_49929); t111692->put(NM(956), K_49930); t111692->put(NM(86), Value(n3_49931)); t111692->put(NM(127), Value(from3_49932)); t111692->put(NM(93), Value(0.0)); t111692->put(NM(2457), Value(0.0)); t111692->put(NM(1949), Value(false)); t111692->put(NM(156), Value(array())); Value{t111692}; }); double wide3_49934 = Jmin(20.0, (n3_49931 * num(get(K_49930, NM(267), SITE(75621)))));
(void)({ const double t111693 = ((wide3_49934 / 2.0) + 2.0); set(g_49933, NM(314), Value(t111693), SITE(75622)); t111693; });
{ double j_49941 = 0.0;
for (; (j_49941 < n3_49931); (j_49941 = (j_49941 + 1.0))) {
{
Value small9_49942 = ({ const Value t111696 = ({ const Value t111695 = get(K_49930, NM(803), SITE(75623)); !truthy(t111695) ? t111695 : Value((n3_49931 > 2.0)); }); !truthy(t111696) ? t111696 : Value(((j_49941 == 1.0) || (j_49941 == 4.0))); }); double z0_49943 = ((from3_49932 > 0.0) ? (39.5 + (5.0 * num(f7855(3.0, j_49941, w_49923, p_49922)))) : (26.0 - (1.6 * num(f7855(3.0, j_49941, w_49923, p_49922))))); double post2_49944 = ((Jmod(j_49941, 5.0) == 4.0) ? z0_49943 : (28.6 + (6.6 * Jmod(num(({ double t111697 = (j_49941 * 0.618); add(Value(t111697), f7855(4.0, MISSING, w_49923, p_49922)); })), 1.0)))); double out7_49945 = (41.5 + (6.0 * num(f7855(5.0, j_49941, w_49923, p_49922)))); Value base9_49946 = (truthy(small9_49942) ? get(K_49930, NM(803), SITE(75624)) : k_49929);
(void)({ const Value t111698 = get(g_49933, NM(156), SITE(75625)); ({ const Value t111699[] = {made(SHAPE(1352), {Value(j_49941), base9_49946, ({ Value t111702 = ({ Value t111700 = get(p_49922, NM(81), SITE(75626)); add(t111700, Value(((((j_49941 + 0.5) / n3_49931) - 0.5) * wide3_49934))); }); add(t111702, Value((({ double t111701 = (num(f7855(6.0, j_49941, w_49923, p_49922)) - 0.5); (t111701 * num(get(K_49930, NM(267), SITE(75627)))); }) * 0.6))); }), Value(z0_49943), Value(post2_49944), Value(out7_49945), Value((less(f7855(7.0, j_49941, w_49923, p_49922), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f7855(8.0, j_49941, w_49923, p_49922)))), Value((1.0 + (5.5 * num(f7855(9.0, j_49941, w_49923, p_49922))))), Value(({ double t111704 = ({ double t111703 = (3.0 + ((11.0 * j_49941) / n3_49931)); (t111703 + (2.0 * num(f7855(10.0, j_49941, w_49923, p_49922)))); }); (t111704 * num(get(K_49930, NM(726), SITE(75628)))); })), f7855(11.0, j_49941, w_49923, p_49922), Value((0.92 + (0.14 * num(f7855(12.0, j_49941, w_49923, p_49922))))), f7855(13.0, MISSING, w_49923, p_49922), Value(0.0), TX(6169), Value(0.0)})}; invoke(t111698, NM(5), SITE(75629), t111699, uint32_t(1)); }); });
}
} }
if (truthy(get(K_49930, NM(606), SITE(75630)))) {
(void)({ const Value t111706 = made(SHAPE(1353), {Value((({ Value t111705 = get(p_49922, NM(81), SITE(75631)); (num(t111705) - num(get(g_49933, NM(314), SITE(75632)))); }) - 0.5)), Value(((from3_49932 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_49922, NM(86), SITE(75633))}); set(g_49933, NM(1621), t111706, SITE(75634)); t111706; });
}
return g_49933;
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
// mouth 43472
Value w8076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_50917 = c[0]; Value S03_50918 = c[1]; Value line8_50919 = c[2]; Value area5_50920 = c[3]; 
Value w_50921 = get(self, NM(32), SITE(76848));
for (Walk t113654(get(N8_50917, NM(912), SITE(76849))); t113654.next();) { Value i_50922 = t113654.now();
for (Walk t113655(listed({Value((-1.0)), Value(1.0)})); t113655.next();) { Value d_50923 = t113655.now();
{
Value e_50924 = ({ Value t113656 = get(i_50922, NM(81), SITE(76850)); add(t113656, Value((num(d_50923) * num(get(G.STOP_527, NM(127), SITE(76851)))))); }); Value a2_50925 = ({ const Value t113657[] = {e_50924, Value((num(e_50924) - (num(d_50923) * 46.0)))}; call(G.min9_1151, undefined, t113657, uint32_t(2)); }); Value b_50926 = ({ const Value t113658[] = {e_50924, Value((num(e_50924) - (num(d_50923) * 46.0)))}; call(G.max9_1152, undefined, t113658, uint32_t(2)); });
if ((less(b_50926, S03_50918, 0) || less(a2_50925, add(S03_50918, Value(G.CELL7_1145)), 3))) {
continue;
}
Value p_50927 = Value(array());
{ Value X_50928 = ({ const Value t113660[] = {a2_50925, S03_50918}; call(G.max9_1152, undefined, t113660, uint32_t(2)); });
for (; ({ Value t113662 = X_50928; less(t113662, add(({ const Value t113661[] = {b_50926, add(S03_50918, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113661, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50928 = add(X_50928, Value(5.0)))) {
(void)({ const Value t113663 = p_50927; ({ const Value t113664[] = {listed({X_50928, Value((({ Value t113668 = ({ const Value t113665[] = {({ const Value t113666 = w_50921; ({ const Value t113667[] = {X_50928}; invoke(t113666, NM(87), SITE(76852), t113667, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113665, uint32_t(1)); }); (num(t113668) - G.OURS_33); }) + 0.1))})}; invoke(t113663, NM(5), SITE(76853), t113664, uint32_t(1)); }); });
} }
(void)({ const Value t113669[] = {p_50927, Value(0.07), Value(0.5)}; call(line8_50919, undefined, t113669, uint32_t(3)); });
for (Walk t113670(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113670.next();) { Value u_50929 = t113670.now();
for (Walk t113671(listed({Value(0.0), Value(0.55)})); t113671.next();) { Value v_50930 = t113671.now();
{
Value q2_50931 = Value(array());
{ Value X_50932 = ({ const Value t113673[] = {Value((num(a2_50925) - 24.0)), S03_50918}; call(G.max9_1152, undefined, t113673, uint32_t(2)); });
for (; ({ Value t113675 = X_50932; less(t113675, add(({ const Value t113674[] = {add(b_50926, Value(24.0)), add(S03_50918, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113674, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50932 = add(X_50932, Value(5.0)))) {
{
double o_50933 = (num(u_50929) - ({ Value t113679 = ({ const Value t113676[] = {Value(({ double t113678 = ({ Value t113677 = X_50932; (num(t113677) - ((num(v_50930) * 12.0) * num(d_50923))); }); (t113678 - num(get(i_50922, NM(81), SITE(76854)))); }))}; call(G.slip_528, undefined, t113676, uint32_t(1)); }); (num(t113679) * num(get(G.STOP_527, NM(820), SITE(76855)))); }));
if (((o_50933 > (({ Value t113683 = ({ const Value t113680[] = {({ const Value t113681 = w_50921; ({ const Value t113682[] = {X_50932}; invoke(t113681, NM(87), SITE(76856), t113682, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113680, uint32_t(1)); }); (num(t113683) - G.OURS_33); }) + 0.15)) && less(({ const Value t113684[] = {Value(({ double t113686 = ({ Value t113685 = X_50932; (num(t113685) - ((num(v_50930) * 12.0) * num(d_50923))); }); (t113686 - num(get(i_50922, NM(81), SITE(76857)))); }))}; call(G.slip_528, undefined, t113684, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t113687 = q2_50931; ({ const Value t113688[] = {listed({X_50932, Value(o_50933)})}; invoke(t113687, NM(5), SITE(76858), t113688, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113689[] = {q2_50931, Value(0.34), Value(0.9), made(SHAPE(1385), {Value(1.0)})}; call(line8_50919, undefined, t113689, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// mixc_ 43622
Value w8104(const Call& c) { (void)c;     Value K_51083 = c[0]; Value q2_51084 = c[1]; Value t_51085 = c[2]; 
return ({ const Value t113922 = K_51083; ({ const Value t113923[] = {({ const Value t113924 = K_51083; ({ const Value t113925[] = {({ const Value t113926 = get(K_51083, NM(190), SITE(76942)); ({ const Value t113927[] = {q2_51084}; invoke(t113926, NM(229), SITE(76943), t113927, uint32_t(1)); }); }), Value(0.3)}; invoke(t113924, NM(245), SITE(76944), t113925, uint32_t(2)); }); }), get(get(K_51083, NM(190), SITE(76945)), NM(195), SITE(76946)), t_51085}; invoke(t113922, NM(189), SITE(76947), t113923, uint32_t(3)); }); });
}
// winter 46427
Value w8233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t115946 = c[0]; if (t115946.undef()) t115946 = get(self, NM(93), SITE(78240)); Value t_52059 = t115946; 
double d_52060 = Jmod(num(({ Value t115947 = get(get(self, NM(90), SITE(78241)), NM(320), SITE(78242)); add(t115947, Value((num(t_52059) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t115952 = ({ const Value t115951 = ({ const Value t115950 = ({ const Value t115949 = get(get(self, NM(62), SITE(78243)), NM(2705), SITE(78244)); !t115949.none() ? t115949 : ({ Value t115948 = G.WINTER_1273; element(t115948, get(get(self, NM(62), SITE(78245)), NM(1), SITE(78246))); }); }); !truthy(t115950) ? t115950 : Value(((d_52060 > 288.0) || (d_52060 < 105.0))); }); truthy(t115951) ? t115951 : Value(equal(get(self, NM(907), SITE(78247)), TX(6428))); }); truthy(t115952) ? t115952 : Value(equal(get(self, NM(907), SITE(78248)), TX(6430))); })) ? 1.0 : 0.0));
}
// LANDSCAPE 46539
Value w8249(const Call& c) { (void)c;     Value l_52085 = c[0]; 
return ({ const Value t116013 = ({ Value t116012 = made(SHAPE(1416), {TX(12), TX(12), TX(1334), TX(1334), TX(1334)}); element(t116012, get(l_52085, NM(1), SITE(78301))); }); truthy(t116013) ? t116013 : TX(6440); });
}
// P14 46933
Value w8281(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52252 = c.fn->held_()[0]; const Value y_52253 = c.fn->held_()[1];  Value col_52275 = c[0]; Value a2_52276 = c[1]; 
return ({ const Value t116637 = self; ({ const Value t116638[] = {K_52252, get(y_52253, NM(74), SITE(78799)), col_52275, a2_52276}; invoke(t116637, NM(229), SITE(78800), t116638, uint32_t(4)); }); });
}
// near4 48437
Value w8400(const Call& c) { Globals& G = *now_; (void)c;     Value X_53422 = c[0]; Value x_53423 = c[1]; Value w_53424 = c[2]; 
Value n3_53425 = lengthOf(X_53422, SITE(80734));
(void)(x_53423 = ({ const Value t119002[] = {x_53423, element(X_53422, 0.0), element(X_53422, (num(n3_53425) - 1.0))}; call(G.clamp_25, undefined, t119002, uint32_t(3)); }));
double i_53426 = 0.0;
while ((({ double t119003 = i_53426; (t119003 < (num(n3_53425) - 2.0)); }) && ({ Value t119004 = x_53423; less(t119004, element(X_53422, (i_53426 + 1.0)), 1); }))) {
(i_53426 = (i_53426 + 1.0));
}
double h4_53427 = ({ Value t119005 = element(X_53422, (i_53426 + 1.0)); (num(t119005) - num(element(X_53422, i_53426))); }); double t_53428 = (({ Value t119006 = x_53423; (num(t119006) - num(element(X_53422, i_53426))); }) / h4_53427); double t2_53429 = (t_53428 * t_53428); double t3_53430 = (t2_53429 * t_53428); double a2_53431 = (((2.0 * t3_53430) - (3.0 * t2_53429)) + 1.0); double b_53432 = ((t3_53430 - (2.0 * t2_53429)) + t_53428); double c2_53433 = (((-2.0) * t3_53430) + (3.0 * t2_53429)); double d_53434 = (t3_53430 - t2_53429);
(void)({ const double t119008 = ({ const double t119007 = 0.0; put(w_53424, Value(3.0), Value(t119007)); t119007; }); put(w_53424, Value(0.0), Value(t119008)); t119008; });
(void)({ const double t119009 = a2_53431; put(w_53424, Value(1.0), Value(t119009)); t119009; });
(void)({ const double t119010 = c2_53433; put(w_53424, Value(2.0), Value(t119010)); t119010; });
double p_53435 = ((i_53426 > 0.0) ? (h4_53427 / ({ Value t119011 = element(X_53422, (i_53426 + 1.0)); (num(t119011) - num(element(X_53422, (i_53426 - 1.0)))); })) : 0.0); double q2_53436 = (({ double t119013 = i_53426; (t119013 < (num(n3_53425) - 2.0)); }) ? (h4_53427 / ({ Value t119012 = element(X_53422, (i_53426 + 2.0)); (num(t119012) - num(element(X_53422, i_53426))); })) : 0.0);
if (truthy(p_53435)) {
{
(void)({ const Value t119014 = w_53424; const Value t119015 = Value(0.0); const Value t119016 = element(t119014, t119015); const double t119017 = (num(t119016) - (b_53432 * p_53435)); put(t119014, t119015, Value(t119017)); t119017; });
(void)({ const Value t119018 = w_53424; const Value t119019 = Value(2.0); const Value t119020 = element(t119018, t119019); const Value t119021 = add(t119020, Value((b_53432 * p_53435))); put(t119018, t119019, t119021); t119021; });
}
} else {
{
(void)({ const Value t119022 = w_53424; const Value t119023 = Value(1.0); const Value t119024 = element(t119022, t119023); const double t119025 = (num(t119024) - b_53432); put(t119022, t119023, Value(t119025)); t119025; });
(void)({ const Value t119026 = w_53424; const Value t119027 = Value(2.0); const Value t119028 = element(t119026, t119027); const Value t119029 = add(t119028, Value(b_53432)); put(t119026, t119027, t119029); t119029; });
}
}
if (truthy(q2_53436)) {
{
(void)({ const Value t119030 = w_53424; const Value t119031 = Value(1.0); const Value t119032 = element(t119030, t119031); const double t119033 = (num(t119032) - (d_53434 * q2_53436)); put(t119030, t119031, Value(t119033)); t119033; });
(void)({ const Value t119034 = w_53424; const Value t119035 = Value(3.0); const Value t119036 = element(t119034, t119035); const Value t119037 = add(t119036, Value((d_53434 * q2_53436))); put(t119034, t119035, t119037); t119037; });
}
} else {
{
(void)({ const Value t119038 = w_53424; const Value t119039 = Value(1.0); const Value t119040 = element(t119038, t119039); const double t119041 = (num(t119040) - d_53434); put(t119038, t119039, Value(t119041)); t119041; });
(void)({ const Value t119042 = w_53424; const Value t119043 = Value(2.0); const Value t119044 = element(t119042, t119043); const Value t119045 = add(t119044, Value(d_53434)); put(t119042, t119043, t119045); t119045; });
}
}
return Value(i_53426);
}
// limitMag 48837
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53501 = c[0]; 
return Value(({ Value t119155 = ({ const Value t119153[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t119154[] = {get(L2_53501, NM(321), SITE(80747)), Value((-3.5)), Value((-17.0))}; call(G.ease_28, undefined, t119154, uint32_t(3)); })), 0.72))}; call(G.mix_26, undefined, t119153, uint32_t(3)); }); (num(t119155) - (1.6 * num(get(L2_53501, NM(291), SITE(80748))))); }));
}
// cone2 49611
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53786 = c[0]; 
Value l_53787 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53788 = 0.0;
for (; (i_53788 < 30.0); (i_53788 = (i_53788 + 1.0))) {
{
double y_53789 = (0.14 + ((0.82 * i_53788) / 30.0)); double d_53790 = (truthy(double(i32(i_53788) & i32(1.0))) ? 1.0 : (-1.0)); double w_53791 = ((((1.0 - y_53789) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t119808[] = {s2_53786, Value(i_53788)}; call(G.hash_29, undefined, t119808, uint32_t(2)); })))));
(void)({ const Value t119809 = l_53787; ({ const Value t119810[] = {listed({Value(0.0), Value(y_53789), Value(((d_53790 * w_53791) * 0.6)), Value((y_53789 - 0.012)), Value(1.0)}), listed({Value(((d_53790 * w_53791) * 0.6)), Value((y_53789 - 0.012)), Value((d_53790 * w_53791)), Value((y_53789 + 0.012)), Value(1.0)})}; invoke(t119809, NM(5), SITE(81258), t119810, uint32_t(2)); }); });
if ((y_53789 < 0.75)) {
(void)({ const Value t119811 = l_53787; ({ const Value t119812[] = {listed({Value(((d_53790 * w_53791) * 0.55)), Value((y_53789 - 0.01)), Value(((d_53790 * w_53791) * 0.62)), Value((y_53789 - 0.035)), Value(1.0)})}; invoke(t119811, NM(5), SITE(81259), t119812, uint32_t(1)); }); });
}
}
} }
return l_53787;
}
// function 49728
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53884 = c[0]; 
Value l_53885 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53886 = 0.0;
for (; (i_53886 < 26.0); (i_53886 = (i_53886 + 1.0))) {
{
double y_53887 = (0.12 + ((0.8 * i_53886) / 26.0)); double d_53888 = (truthy(double(i32(i_53886) & i32(1.0))) ? 1.0 : (-1.0)); double w_53889 = (({ double t119936 = (0.05 + (0.035 * num(({ const Value t119935[] = {s2_53884, Value(i_53886)}; call(G.hash_29, undefined, t119935, uint32_t(2)); })))); (t119936 * std::sin((M_PI * (0.15 + ((0.8 * i_53886) / 26.0))))); }) * 1.3); double u_53890 = (0.13 + (0.05 * num(({ const Value t119937[] = {s2_53884, Value(i_53886), Value(2.0)}; call(G.hash_29, undefined, t119937, uint32_t(3)); }))));
(void)({ const Value t119938 = l_53885; ({ const Value t119939[] = {listed({Value(0.0), Value(y_53887), Value(((d_53888 * w_53889) * 0.7)), Value((y_53887 + (u_53890 * 0.6))), Value(2.0)}), listed({Value(((d_53888 * w_53889) * 0.7)), Value((y_53887 + (u_53890 * 0.6))), Value((d_53888 * w_53889)), Value(Jmin(1.0, (y_53887 + (u_53890 * 1.2)))), Value(1.0)})}; invoke(t119938, NM(5), SITE(81305), t119939, uint32_t(2)); }); });
}
} }
return l_53885;
}
// across 53801
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value K_53942 = c[0]; Value i_53943 = c[1]; Value T4_53944 = c[2]; Value t120117 = c[3]; if (t120117.undef()) t120117 = Value(14.0); Value off3_53945 = t120117; 
Value R3_53946 = ({ const Value t120118[] = {K_53942}; call(G.river3_1442, undefined, t120118, uint32_t(1)); });
if (!truthy(R3_53946)) {
return null;
}
Value z_53947 = add(({ const Value t120119[] = {get(K_53942, NM(90), SITE(81410)), get(i_53943, NM(81), SITE(81411))}; call(G.far2_345, undefined, t120119, uint32_t(2)); }), off3_53945);
if (less(z_53947, Value(210.0), 0)) {
return null;
}
double m3_53948 = ({ Value t120120 = get(K_53942, NM(154), SITE(81412)); (num(t120120) / num(add(z_53947, get(K_53942, NM(249), SITE(81413))))); });
return made(SHAPE(1433), {R3_53946, z_53947, ({ Obj* t120121 = object(4); copyInto(t120121, T4_53944); t120121->put(NM(76), ({ const Value t120122 = K_53942; ({ const Value t120123[] = {get(i_53943, NM(81), SITE(81414)), z_53947}; invoke(t120122, NM(260), SITE(81415), t120123, uint32_t(2)); }); })); t120121->put(NM(33), ({ const Value t120124 = K_53942; ({ const Value t120125[] = {add(get(R3_53946, NM(395), SITE(81416)), Value(1.2)), z_53947}; invoke(t120124, NM(261), SITE(81417), t120125, uint32_t(2)); }); })); t120121->put(NM(191), Value(m3_53948)); Value{t120121}; })});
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
// function 57653
Value w8869(const Call& c) { (void)c;   const Value a2_55878 = c.fn->held_()[0]; const Value k_55879 = c.fn->held_()[1];  Value b_55880 = c[0]; 
return listed({listed({Value((num(a2_55878) - (3.3 * num(k_55879)))), Value((num(b_55880) * num(k_55879)))}), listed({add(a2_55878, Value((3.3 * num(k_55879)))), Value((num(b_55880) * num(k_55879)))})});
}
// function 58135
Value w8932(const Call& c) { (void)c;   const Value k_56246 = c.fn->held_()[0];  Value q2_56251 = c[0]; 
return Value(equal(q2_56251, k_56246));
}
// shades 62268
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value K_58081 = c[0]; Value q2_58082 = c[1]; Value T4_58083 = c[2]; 
if (!truthy(({ const Value t130387[] = {K_58081, q2_58082}; call(G.byWater_1738, undefined, t130387, uint32_t(2)); }))) {
return undefined;
}
Value P14_58084 = f89(K_58081, T4_58083, undefined);
if ((less(get(get(K_58081, NM(91), SITE(87730)), NM(69), SITE(87731)), Value(0.3), 1) || !truthy(({ const Value t130388[] = {K_58081}; call(G.day7_1742, undefined, t130388, uint32_t(1)); })))) {
return undefined;
}
{ double e_58085 = 0.0;
for (; (e_58085 < 3.0); (e_58085 = (e_58085 + 1.0))) {
{
(void)({ const Value t130390[] = {P14_58084, Value(((-5.0) + (e_58085 * 4.6))), Value(2.3), Value(1.4), ({ Value t130392 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t130392, Jmod(double(i32(num(({ double t130391 = e_58085; add(Value(t130391), get(q2_58082, NM(78), SITE(87732))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_1750, undefined, t130390, uint32_t(5)); });
(void)({ const Value t130393[] = {K_58081, q2_58082, Value(((-5.6) + (e_58085 * 4.6))), made(SHAPE(1180), {TX(847), Value(1.0), TX(7048)}), Value(e_58085)}; call(G.one4_1743, undefined, t130393, uint32_t(5)); });
(void)({ const Value t130394 = P14_58084; ({ const Value t130395[] = {Value(((-4.2) + (e_58085 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130394, NM(204), SITE(87733), t130395, uint32_t(5)); }); });
}
} }
(void)({ const Value t130396 = K_58081; ({ const Value t130397[] = {add(get(q2_58082, NM(81), SITE(87734)), Value(7.0)), get(q2_58082, NM(74), SITE(87735)), ({ const Value t130398[] = {K_58081, get(q2_58082, NM(78), SITE(87736)), made(SHAPE(1161), {Value((-1.0)), TX(608)})}; call(G.kids_271, undefined, t130398, uint32_t(3)); })}; invoke(t130396, NM(96), SITE(87737), t130397, uint32_t(3)); }); });
return undefined;
}
// elk 62313
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value K_58100 = c[0]; Value q2_58101 = c[1]; Value T4_58102 = c[2]; 
(void)({ const Value t130445[] = {K_58100, q2_58101, TX(1683), Value((4.0 + double(i32((num(({ const Value t130446 = T4_58102; ({ const Value t130447[] = {Value(1.0)}; invoke(t130446, NM(97), SITE(87760), t130447, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1535), {TX(1682), listed({TX(7050), TX(7051)}), TX(7052), Value(1.22)})}; call(G.flock_1753, undefined, t130445, uint32_t(6)); });
return undefined;
}
// flyfisher 62365
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58140 = c[0]; Value q2_58141 = c[1]; Value T4_58142 = c[2]; 
Value P14_58143 = f89(K_58140, T4_58142, undefined); double u_58144 = std::sin((num(get(K_58140, NM(94), SITE(87839))) * 1.6)); Value l_58145 = Value(array());
(void)({ const Value t130550[] = {K_58140, P14_58143, Value((-7.0)), Value(7.0), get(q2_58141, NM(78), SITE(87840))}; call(G.creek_1746, undefined, t130550, uint32_t(5)); });
(void)({ const Value t130551[] = {K_58140, q2_58141, Value(0.0), made(SHAPE(1514), {TX(608), Value(1.0), Value(2.0), TX(291), TX(7060)})}; call(G.one4_1743, undefined, t130551, uint32_t(4)); });
(void)({ const Value t130552 = P14_58143; ({ const Value t130553[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_58144))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t130552, NM(205), SITE(87841), t130553, uint32_t(3)); }); });
{ double e_58146 = 0.0;
for (; (e_58146 <= 10.0); (e_58146 = (e_58146 + 1.0))) {
(void)({ const Value t130555 = l_58145; ({ const Value t130556[] = {listed({Value(((1.0 + (0.5 * u_58144)) + ((e_58146 * 0.55) * ((u_58144 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t130557 = (3.4 + ((0.7 * std::sin((e_58146 * 0.5))) * u_58144)); (t130557 - (e_58146 * 0.02)); }))})}; invoke(t130555, NM(5), SITE(87842), t130556, uint32_t(1)); }); });
} }
(void)({ const Value t130558 = P14_58143; ({ const Value t130559[] = {listed({l_58145}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t130558, NM(205), SITE(87843), t130559, uint32_t(3)); }); });
return undefined;
}
// chipmunk 62441
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_58187 = c[0]; Value q2_58188 = c[1]; Value T4_58189 = c[2]; 
double u_58190 = Jmod((num(get(K_58187, NM(94), SITE(87882))) * 0.3), 1.0); double a2_58191 = ((-2.0) + (4.0 * num(({ const Value t130649[] = {Value(u_58190), Value(0.3), Value(0.55)}; call(G.ease_28, undefined, t130649, uint32_t(3)); }))));
Value P14_58192 = f89(K_58187, T4_58189, undefined); double h4_58193 = (((u_58190 > 0.3) && (u_58190 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_58187, NM(94), SITE(87883))) * 20.0)))) : 0.0); double up6_58194 = ((u_58190 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t130650 = T4_58189; ({ const Value t130651[] = {({ Value t130652 = get(T4_58189, NM(0), SITE(87884)); add(t130652, Value((a2_58191 * num(get(T4_58189, NM(191), SITE(87885)))))); }), get(T4_58189, NM(33), SITE(87886)), Value(0.16)}; invoke(t130650, NM(281), SITE(87887), t130651, uint32_t(3)); }); });
(void)({ const Value t130653 = P14_58192; ({ const Value t130654[] = {Value(a2_58191), Value(function(w9318, "", 0, {P14_58192, Value(h4_58193), T4_58189, Value(up6_58194)}, 2))}; invoke(t130653, NM(200), SITE(87888), t130654, uint32_t(2)); }); });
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
// pumpWheel 65333
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_59798 = c[0]; Value P14_59799 = c[1]; Value mat5_59800 = c[2]; Value x_59801 = c[3]; Value t134342 = c[4]; if (t134342.undef()) t134342 = Value(8.4); Value h4_59802 = t134342; 
Value steel_59803 = ({ const Value t134343[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_59800, undefined, t134343, uint32_t(1)); });
(void)({ const Value t134344 = P14_59799; ({ const Value t134345[] = {listed({listed({listed({Value((num(x_59801) - 1.2)), Value(0.0)}), listed({x_59801, h4_59802})}), listed({listed({add(x_59801, Value(1.2)), Value(0.0)}), listed({x_59801, h4_59802})}), listed({listed({Value((num(x_59801) - 0.85)), Value((num(h4_59802) * 0.3))}), listed({add(x_59801, Value(0.85)), Value((num(h4_59802) * 0.3))})}), listed({listed({Value((num(x_59801) - 0.55)), Value((num(h4_59802) * 0.56))}), listed({add(x_59801, Value(0.55)), Value((num(h4_59802) * 0.56))})}), listed({listed({Value((num(x_59801) - 1.15)), Value(0.1)}), listed({add(x_59801, Value(0.8)), Value((num(h4_59802) * 0.3))})}), listed({listed({add(x_59801, Value(0.85)), Value((num(h4_59802) * 0.3))}), listed({Value((num(x_59801) - 0.55)), Value((num(h4_59802) * 0.56))})})}), steel_59803, Value(Jmax(1.0, (0.11 * num(get(P14_59799, NM(191), SITE(90040))))))}; invoke(t134344, NM(205), SITE(90041), t134345, uint32_t(3)); }); });
(void)({ const Value t134346 = P14_59799; ({ const Value t134347[] = {listed({listed({Value((num(x_59801) - 1.2)), add(h4_59802, Value(0.1))}), listed({Value((num(x_59801) - 3.1)), add(h4_59802, Value(0.8))}), listed({Value((num(x_59801) - 3.1)), Value((num(h4_59802) - 0.5))})}), steel_59803}; invoke(t134346, NM(203), SITE(90042), t134347, uint32_t(2)); }); });
(void)({ const Value t134348[] = {K_59798, P14_59799, x_59801, add(h4_59802, Value(0.1)), Value(1.7), Value(14.0), steel_59803}; call(G.wheel3_1858, undefined, t134348, uint32_t(7)); });
return undefined;
}
// pot 66933
Value f9799(double x_60563, double y_60564, double w_60565, Value q2_60566, Value P14_60559, Value mat5_60560) { 
return ({ const Value t136736 = P14_60559; ({ const Value t136737[] = {listed({listed({Value((x_60563 - (w_60565 * 0.24))), Value(y_60564)}), listed({Value((x_60563 - (w_60565 * 0.5))), Value((y_60564 + (w_60565 * 0.36)))}), listed({Value((x_60563 - (w_60565 * 0.36))), Value((y_60564 + (w_60565 * 0.74)))}), listed({Value((x_60563 - (w_60565 * 0.2))), Value((y_60564 + (w_60565 * 0.84)))}), listed({Value((x_60563 - (w_60565 * 0.27))), Value((y_60564 + (w_60565 * 0.95)))}), listed({Value((x_60563 + (w_60565 * 0.27))), Value((y_60564 + (w_60565 * 0.95)))}), listed({Value((x_60563 + (w_60565 * 0.2))), Value((y_60564 + (w_60565 * 0.84)))}), listed({Value((x_60563 + (w_60565 * 0.36))), Value((y_60564 + (w_60565 * 0.74)))}), listed({Value((x_60563 + (w_60565 * 0.5))), Value((y_60564 + (w_60565 * 0.36)))}), listed({Value((x_60563 + (w_60565 * 0.24))), Value(y_60564)})}), ({ const Value t136738[] = {q2_60566}; call(mat5_60560, undefined, t136738, uint32_t(1)); })}; invoke(t136736, NM(203), SITE(91640), t136737, uint32_t(2)); }); });
}
// function 67003
Value w9808(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60591 = c.fn->held_()[0]; const Value P14_60592 = c.fn->held_()[1]; const Value mat5_60593 = c.fn->held_()[2];   
{ double e_60594 = 0.0;
for (; (e_60594 < 7.0); (e_60594 = (e_60594 + 1.0))) {
{
double x_60595 = ((-1.5) + (e_60594 * 0.5)); Value q2_60596 = ({ Value t136819 = G.SPICE_1891; element(t136819, Jmod(double(i32(num(({ double t136818 = e_60594; add(Value(t136818), get(S37_60591, NM(78), SITE(91678))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t136820 = P14_60592; ({ const Value t136821[] = {listed({listed({Value((x_60595 - 0.22)), Value(0.62)}), listed({Value(x_60595), Value(1.12)}), listed({Value((x_60595 + 0.22)), Value(0.62)})}), ({ const Value t136822[] = {q2_60596}; call(mat5_60593, undefined, t136822, uint32_t(1)); })}; invoke(t136820, NM(203), SITE(91679), t136821, uint32_t(2)); }); });
(void)({ const Value t136823 = P14_60592; ({ const Value t136824[] = {listed({listed({Value((x_60595 - 0.24)), Value(0.6)}), listed({Value((x_60595 - 0.24)), Value(0.72)}), listed({Value((x_60595 + 0.24)), Value(0.72)}), listed({Value((x_60595 + 0.24)), Value(0.6)})}), ({ const Value t136825[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_60593, undefined, t136825, uint32_t(1)); }), Value(false)}; invoke(t136823, NM(203), SITE(91680), t136824, uint32_t(3)); }); });
}
} }
{ double e_60597 = 0.0;
for (; (e_60597 < 4.0); (e_60597 = (e_60597 + 1.0))) {
(void)({ double t136829 = ((-1.4) + (e_60597 * 0.9)); f2524(S37_60591, t136829, ({ Value t136828 = G.SPICE_1891; element(t136828, Jmod(double(i32(num(({ double t136827 = (e_60597 * 2.0); add(Value(t136827), get(S37_60591, NM(78), SITE(91681))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 68319
Value w9901(const Call& c) { (void)c;   Box* w_61058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_61057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_61061 = num(c.fn->held_()[2]);  Value a2_61062 = c[0]; 
return listed({listed({Value((num(a2_61062) * num(w_61058->v))), y_61057->v}), listed({Value((num(a2_61062) * num(w_61058->v))), add(y_61057->v, Value(h4_61061))})});
}
// tinhouses 68539
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K_61194 = c[0]; Value i_61195 = c[1]; Value T4_61196 = c[2]; 
const Value t138333 = T4_61196; needObject(t138333); Value r_61197 = get(t138333, NM(97), SITE(92566)); Value sea_61198 = get(({ Value t138336 = get(K_61194, NM(344), SITE(92567)); element(t138336, get(({ const Value t138334 = get(K_61194, NM(90), SITE(92568)); ({ const Value t138335[] = {get(i_61195, NM(81), SITE(92569)), Value(12.0)}; invoke(t138334, NM(6), SITE(92570), t138335, uint32_t(2)); }); }), NM(348), SITE(92571))); }), NM(434), SITE(92572)); Value lev_61199 = (less(({ Value t138338; t138338 = ({ const Value t138342 = get(({ Value t138341 = get(K_61194, NM(344), SITE(92573)); element(t138341, get(({ const Value t138339 = get(K_61194, NM(90), SITE(92574)); ({ const Value t138340[] = {get(i_61195, NM(81), SITE(92575)), Value(12.0)}; invoke(t138339, NM(6), SITE(92576), t138340, uint32_t(2)); }); }), NM(348), SITE(92577))); }), NM(394), SITE(92578)); if (t138342.none()) goto L138337; get(t138342, NM(395), SITE(92579)); }); L138337: t138338; }), Value(1.0), 1) ? Value(3.0) : null); Value B8_61200 = (truthy(({ const Value t138344 = lev_61199; !truthy(t138344) ? t138344 : Value(less(get(i_61195, NM(74), SITE(92583)), Value(150.0), 1)); })) ? Value((num(({ const Value t138343[] = {get(K_61194, NM(90), SITE(92580)), get(i_61195, NM(81), SITE(92581))}; call(G.far2_345, undefined, t138343, uint32_t(2)); })) - 5.0)) : get(i_61195, NM(74), SITE(92582))); Value y_61201 = (!equal(B8_61200, get(i_61195, NM(74), SITE(92586))) ? ({ const Value t138345 = K_61194; ({ const Value t138346[] = {lev_61199, B8_61200}; invoke(t138345, NM(261), SITE(92584), t138346, uint32_t(2)); }); }) : get(T4_61196, NM(33), SITE(92585))); Value P14_61202 = ({ const Value t138347[] = {K_61194, (!equal(B8_61200, get(i_61195, NM(74), SITE(92590))) ? ({ const Value t138348 = K_61194; ({ const Value t138349[] = {get(i_61195, NM(81), SITE(92587)), B8_61200}; invoke(t138348, NM(260), SITE(92588), t138349, uint32_t(2)); }); }) : get(T4_61196, NM(76), SITE(92589))), y_61201, Value(({ Value t138350 = get(K_61194, NM(154), SITE(92591)); (num(t138350) / num(add(B8_61200, get(K_61194, NM(249), SITE(92592))))); })), get(T4_61196, NM(195), SITE(92593))}; call(G.pen4_1916, undefined, t138347, uint32_t(5)); }); double n3_61203 = (5.0 + double(i32((num(({ const Value t138351[] = {Value(1.0)}; call(r_61197, undefined, t138351, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t138352 = K_61194; needObject(t138352); Value c2_61204 = get(t138352, NM(99), SITE(92594));
(void)({ const double t138353 = 0.9; set(c2_61204, NM(135), Value(t138353), SITE(92595)); t138353; });
double a2_61205 = ((-n3_61203) * 4.6);
(void)({ const Value t138354[] = {K_61194, P14_61202, Value((a2_61205 - 3.0)), Value(12.0), Value(4.0), ({ const Value t138355 = T4_61196; ({ const Value t138356[] = {listed({Value(74.0), Value(106.0), Value(56.0)})}; invoke(t138355, NM(197), SITE(92596), t138356, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138354, uint32_t(6)); });
(void)({ const Value t138357[] = {K_61194, P14_61202, Value((a2_61205 + (n3_61203 * 5.0))), Value(14.0), Value(6.0), ({ const Value t138358 = T4_61196; ({ const Value t138359[] = {listed({Value(80.0), Value(112.0), Value(58.0)})}; invoke(t138358, NM(197), SITE(92597), t138359, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138357, uint32_t(6)); });
{ Box* j_61206 = box(Value(0.0));
for (bool t138360 = false;; t138360 = true) { if (t138360) { j_61206 = box(j_61206->v); (j_61206->v = Value((num(j_61206->v) + 1.0)));
 } if (!less(j_61206->v, Value(n3_61203), 0)) break;
{
double w_61207 = (5.4 + (2.6 * num(({ const Value t138361[] = {add(Value(10.0), j_61206->v)}; call(r_61197, undefined, t138361, uint32_t(1)); })))); double up6_61208 = (2.5 + (0.5 * num(({ const Value t138362[] = {add(Value(16.0), j_61206->v)}; call(r_61197, undefined, t138362, uint32_t(1)); }))));
if (less(({ const Value t138363[] = {add(Value(80.0), j_61206->v)}; call(r_61197, undefined, t138363, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138364[] = {K_61194, P14_61202, Value((a2_61205 + (w_61207 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t138365[] = {add(Value(84.0), j_61206->v)}; call(r_61197, undefined, t138365, uint32_t(1)); }))))), add(Value(2.0), j_61206->v), ({ const Value t138366 = T4_61196; ({ const Value t138367[] = {listed({Value(72.0), Value(104.0), Value(54.0)})}; invoke(t138366, NM(197), SITE(92598), t138367, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138364, uint32_t(6)); });
}
(void)({ double t138370 = a2_61205; Value t138371 = ({ const Value t138368 = Value(function(w9914, "", 1, {Value(reinterpret_cast<uint64_t>(j_61206), 0)}, 2)); ({ const Value t138369[] = {r_61197}; call(t138368, undefined, t138369, uint32_t(1)); }); }); Value t138372 = get(T4_61196, NM(197), SITE(92599)); f2614(K_61194, P14_61202, t138370, w_61207, up6_61208, t138371, 30.0, t138372, made(SHAPE(533), {Value(0.6)})); });
if (truthy(({ const Value t138374 = lev_61199; !truthy(t138374) ? t138374 : Value(less(({ const Value t138373[] = {add(Value(60.0), j_61206->v)}; call(r_61197, undefined, t138373, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t138375[] = {K_61194, P14_61202, Value((a2_61205 + (w_61207 * 0.5))), Value(4.4), ({ const Value t138376 = T4_61196; ({ const Value t138377[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t138376, NM(197), SITE(92600), t138377, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138375, uint32_t(5)); });
}
(void)(a2_61205 = ({ double t138379 = a2_61205; (t138379 + ((w_61207 + 1.0) + (1.6 * num(({ const Value t138378[] = {add(Value(70.0), j_61206->v)}; call(r_61197, undefined, t138378, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_61199)) {
(void)({ const Value t138380[] = {K_61194, ({ const Value t138381 = P14_61202; ({ const Value t138382[] = {Value((((-n3_61203) * 4.6) + (n3_61203 * 4.0)))}; invoke(t138381, NM(76), SITE(92601), t138382, uint32_t(1)); }); }), add(y_61201, Value(1.0)), Value(((n3_61203 * 8.4) * num(get(P14_61202, NM(191), SITE(92602))))), Value((2.0 * num(get(P14_61202, NM(191), SITE(92603))))), Value(0.22)}; call(G.mirrorOf_1963, undefined, t138380, uint32_t(6)); });
}
if (less(get(get(K_61194, NM(190), SITE(92604)), NM(179), SITE(92605)), Value(0.01), 1)) {
{
Value l_61212 = Value(array());
{ double j_61213 = 0.0;
for (; (j_61213 < n3_61203); (j_61213 = (j_61213 + 1.0))) {
(void)({ const Value t138384 = l_61212; ({ const Value t138385[] = {listed({Value(((((-n3_61203) * 4.6) + 3.0) + (j_61213 * 8.0))), Value(4.2)})}; invoke(t138384, NM(5), SITE(92606), t138385, uint32_t(1)); }); });
} }
(void)({ const Value t138386[] = {K_61194, P14_61202, l_61212, G.KEROSENE_1953, Value(0.9), Value(2.6)}; call(G.lampRow_1966, undefined, t138386, uint32_t(6)); });
(void)({ const Value t138389 = ({ const Value t138387 = K_61194; ({ const Value t138388[] = {G.KEROSENE_1953, Value((0.2 * num(get(get(K_61194, NM(190), SITE(92607)), NM(179), SITE(92608)))))}; invoke(t138387, NM(188), SITE(92609), t138388, uint32_t(2)); }); }); set(c2_61204, NM(49), t138389, SITE(92610)); t138389; });
for (Walk t138390(l_61212); t138390.next();) { const Value t138391 = listOf(t138390.now()); Value x_61214 = element(t138391, 0.0);
(void)({ const Value t138392 = c2_61204; ({ const Value t138393[] = {Value((num(({ const Value t138394 = P14_61202; ({ const Value t138395[] = {x_61214}; invoke(t138394, NM(76), SITE(92611), t138395, uint32_t(1)); }); })) - 0.6)), add(y_61201, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t138392, NM(235), SITE(92612), t138393, uint32_t(4)); }); });
}
}
}
(void)({ sea_61198; undefined; });
return undefined;
}
// function 68861
Value w9936(const Call& c) { (void)c;   const double a2_61441 = num(c.fn->held_()[0]); const double h4_61442 = num(c.fn->held_()[1]);  Value __61444 = c[0]; Value e_61445 = c[1]; 
return listed({listed({Value((a2_61441 - 12.0)), Value(((h4_61442 * num(e_61445)) / 7.0))}), listed({Value((a2_61441 + 12.0)), Value(((h4_61442 * num(e_61445)) / 7.0))})});
}
// washing 69281
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K_61763 = c[0]; Value q2_61764 = c[1]; Value T4_61765 = c[2]; 
Value P14_61766 = ({ const Value t140050[] = {K_61763, get(T4_61765, NM(0), SITE(93725)), get(T4_61765, NM(33), SITE(93726)), get(T4_61765, NM(191), SITE(93727)), get(T4_61765, NM(196), SITE(93728))}; call(G.pen4_1916, undefined, t140050, uint32_t(5)); });
(void)({ const double t140051 = 0.9; set(get(K_61763, NM(99), SITE(93729)), NM(135), Value(t140051), SITE(93730)); t140051; });
(void)({ const Value t140052[] = {K_61763, P14_61766, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t140053 = T4_61765; ({ const Value t140054[] = {Value(1.0)}; invoke(t140053, NM(97), SITE(93731), t140054, uint32_t(1)); }); }))))), Value(1.9), get(q2_61764, NM(78), SITE(93732)), get(T4_61765, NM(134), SITE(93733))}; call(G.washing_1961, undefined, t140052, uint32_t(7)); });
if (less(({ const Value t140055 = T4_61765; ({ const Value t140056[] = {Value(2.0)}; invoke(t140055, NM(97), SITE(93734), t140056, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140057 = K_61763; ({ const Value t140058[] = {Value((num(get(q2_61764, NM(81), SITE(93735))) - 3.8)), get(q2_61764, NM(74), SITE(93736)), ({ Obj* t140059 = object(3); copyInto(t140059, ({ const Value t140060 = K_61763; ({ const Value t140061[] = {get(q2_61764, NM(78), SITE(93737))}; invoke(t140060, NM(323), SITE(93738), t140061, uint32_t(1)); }); })); t140059->put(NM(84), TX(608)); t140059->put(NM(85), Value(1.0)); Value{t140059}; })}; invoke(t140057, NM(96), SITE(93739), t140058, uint32_t(3)); }); });
}
return undefined;
}
// fronts8 70513
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K_62084 = c[0]; 
Value t_62085 = ({ const Value t140817 = get(K_62084, NM(173), SITE(94255)); ({ const Value t140818[] = {Value(function(w10024, "", 1, {K_62084}, 2))}; invoke(t140817, NM(326), SITE(94256), t140818, uint32_t(1)); }); }); Value look7_62086 = ({ const Value t140821 = t_62085; !truthy(t140821) ? t140821 : get(({ const Value t140819[] = {K_62084, Value((num(({ Value t140820 = get(t_62085, NM(81), SITE(94257)); add(t140820, get(t_62085, NM(82), SITE(94258))); })) / 2.0))}; call(G.region_1989, undefined, t140819, uint32_t(2)); }), NM(351), SITE(94259)); });
if (equal(look7_62086, TX(16))) {
(void)f2662(K_62084);
} else {
if (equal(look7_62086, TX(138))) {
(void)f2681(K_62084);
} else {
(void)({ const Value t140822 = G.view5_1976; ({ const Value t140823[] = {K_62084}; invoke(t140822, NM(1332), SITE(94260), t140823, uint32_t(1)); }); });
}
}
return undefined;
}
// seaglow 71538
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K_62834 = c[0]; Value q2_62835 = c[1]; Value T4_62836 = c[2]; 
const Value t143197 = K_62834; needObject(t143197); Value c2_62837 = get(t143197, NM(99), SITE(95697)); Value css11_62838 = get(t143197, NM(188), SITE(95698)); Value L2_62839 = get(t143197, NM(190), SITE(95699)); Value time_62840 = get(t143197, NM(94), SITE(95700));
{ double j_62841 = 0.0;
for (; (j_62841 < 60.0); (j_62841 = (j_62841 + 1.0))) {
{
double z_62842 = (104.0 + (60.0 * Jpow(num(({ const Value t143199[] = {get(q2_62835, NM(78), SITE(95701)), Value(j_62841)}; call(G.hash_29, undefined, t143199, uint32_t(2)); })), 2.0))); Value X_62843 = ({ Value t143201 = get(q2_62835, NM(81), SITE(95702)); add(t143201, Value(((num(({ const Value t143200[] = {get(q2_62835, NM(78), SITE(95703)), Value(j_62841), Value(1.0)}; call(G.hash_29, undefined, t143200, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_62844 = Jpow(Jmax(0.0, std::sin(({ double t143203 = ((num(time_62840) * 1.1) + (z_62842 * 0.3)); (t143203 + (2.0 * num(({ const Value t143202[] = {get(q2_62835, NM(78), SITE(95704)), Value(j_62841), Value(2.0)}; call(G.hash_29, undefined, t143202, uint32_t(3)); })))); }))), 3.0); Value x_62845 = ({ const Value t143204 = K_62834; ({ const Value t143205[] = {X_62843, Value(z_62842)}; invoke(t143204, NM(260), SITE(95705), t143205, uint32_t(2)); }); }); Value y_62846 = ({ const Value t143206 = K_62834; ({ const Value t143207[] = {Value(0.0), Value(z_62842)}; invoke(t143206, NM(261), SITE(95706), t143207, uint32_t(2)); }); });
if (((((p_62844 < 0.05) || less(x_62845, get(get(K_62834, NM(204), SITE(95707)), NM(0), SITE(95708)), 0)) || less(x_62845, get(K_62834, NM(264), SITE(95709)), 1)) || less(({ const Value t143208 = get(K_62834, NM(62), SITE(95710)); ({ const Value t143209[] = {X_62843, Value(104.0)}; invoke(t143208, NM(6), SITE(95711), t143209, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t143211 = ({ const Value t143210[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_62844) * num(get(L2_62839, NM(179), SITE(95712)))))}; call(css11_62838, undefined, t143210, uint32_t(2)); }); set(c2_62837, NM(49), t143211, SITE(95713)); t143211; });
(void)({ const Value t143212 = c2_62837; ({ const Value t143213[] = {Value(((num(x_62845) - 2.0) - (3.0 * p_62844))), y_62846, Value((4.0 + (7.0 * p_62844))), Value(1.1)}; invoke(t143212, NM(235), SITE(95714), t143213, uint32_t(4)); }); });
}
} }
(void)({ T4_62836; undefined; });
return undefined;
}
// function 71638
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62890 = c[0]; 
return ({ const Value t143293[] = {add(s2_62890, Value(40.0))}; call(G.palm3_1932, undefined, t143293, uint32_t(1)); });
}
// dry 73875
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value d_63844 = c[0]; 
return Value(((0.24 * num(({ const Value t145740[] = {d_63844}; call(G.green2_2058, undefined, t145740, uint32_t(1)); }))) - 0.14));
}
// function 74391
Value w10315(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63894 = c.fn->held_()[0];   
(void)({ const Value t145852 = S37_63894; ({ const Value t145853[] = {Value((-2.5)), made(SHAPE(1615), {Value(0.1), TX(608), Value(1.0), Value(1.0)})}; invoke(t145852, NM(96), SITE(97228), t145853, uint32_t(2)); }); });
(void)({ const Value t145854[] = {S37_63894, Value(0.9), Value(0.0)}; call(G.table7_2094, undefined, t145854, uint32_t(3)); });
(void)({ const Value t145855[] = {S37_63894, Value(2.6), Value(1.0)}; call(G.table7_2094, undefined, t145855, uint32_t(3)); });
return undefined;
}
// day12 74835
Value w10379(const Call& c) { (void)c;     Value e_64129 = c[0]; 
return Value(less(get(e_64129, NM(179), SITE(97620)), Value(0.6), 0));
}
// species 75602
Value w10417(const Call& c) { (void)c;     Value r_64228 = c[0]; 
return (less(r_64228, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : listed({TX(7380), Value(7.0), Value(12.0)}));
}
// function 75682
Value w10424(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64244 = c.fn->held_()[0];  Value K_64245 = c[0]; Value i_64246 = c[1]; Value T4_64247 = c[2]; 
if ((({ Value t146667 = ({ const Value t146661 = get(K_64245, NM(62), SITE(97667)); ({ const Value t146662[] = {Value((num(get(i_64246, NM(81), SITE(97668))) - 14.0)), get(i_64246, NM(74), SITE(97669))}; invoke(t146661, NM(6), SITE(97670), t146662, uint32_t(2)); }); }); Value t146668 = ({ const Value t146663 = get(K_64245, NM(62), SITE(97671)); ({ const Value t146664[] = {get(i_64246, NM(81), SITE(97672)), get(i_64246, NM(74), SITE(97673))}; invoke(t146663, NM(6), SITE(97674), t146664, uint32_t(2)); }); }); Jmin(Jmin(num(t146667), num(t146668)), num(({ const Value t146665 = get(K_64245, NM(62), SITE(97675)); ({ const Value t146666[] = {add(get(i_64246, NM(81), SITE(97676)), Value(14.0)), get(i_64246, NM(74), SITE(97677))}; invoke(t146665, NM(6), SITE(97678), t146666, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t146669 = f3_64244; ({ const Value t146670[] = {get(G.asia_2139, NM(1326), SITE(97679)), K_64245, i_64246, T4_64247}; invoke(t146669, NM(272), SITE(97680), t146670, uint32_t(4)); }); });
}
return undefined;
}
// lounger 77143
Value w10537(const Call& c) { (void)c;     Value P14_65021 = c[0]; Value a2_65022 = c[1]; Value col_65023 = c[2]; Value up6_65024 = c[3]; 
(void)({ const Value t149034 = P14_65021; ({ const Value t149035[] = {listed({listed({listed({Value((num(a2_65022) - 0.9)), Value(0.28)}), listed({add(a2_65022, Value(0.3)), Value(0.3)}), listed({add(a2_65022, Value(0.9)), Value((truthy(up6_65024) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_65022) - 0.7)), Value(0.0)}), listed({Value((num(a2_65022) - 0.7)), Value(0.28)})}), listed({listed({add(a2_65022, Value(0.3)), Value(0.0)}), listed({add(a2_65022, Value(0.3)), Value(0.3)})})}), col_65023, Value(Jmax(1.1, (0.1 * num(get(P14_65021, NM(191), SITE(99041))))))}; invoke(t149034, NM(205), SITE(99042), t149035, uint32_t(3)); }); });
return undefined;
}
// turtlenest 77278
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65138 = c[0]; Value q2_65139 = c[1]; Value T4_65140 = c[2]; 
Value P14_65141 = ({ const Value t149333[] = {K_65138, T4_65140}; call(G.small5_2154, undefined, t149333, uint32_t(2)); });
for (Walk t149334(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t149334.next();) { Value a2_65142 = t149334.now();
(void)({ const Value t149335 = P14_65141; ({ const Value t149336[] = {listed({listed({listed({a2_65142, Value(0.0)}), listed({a2_65142, Value(1.1)})})}), ({ const Value t149337 = T4_65140; ({ const Value t149338[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t149337, NM(134), SITE(99229), t149338, uint32_t(1)); }); }), Value(1.4)}; invoke(t149335, NM(205), SITE(99230), t149336, uint32_t(3)); }); });
}
(void)({ const Value t149339 = P14_65141; ({ const Value t149340[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t149341 = T4_65140; ({ const Value t149342[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t149341, NM(134), SITE(99231), t149342, uint32_t(1)); }); }), Value(1.2)}; invoke(t149339, NM(205), SITE(99232), t149340, uint32_t(3)); }); });
(void)({ const Value t149343 = P14_65141; ({ const Value t149344[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t149345 = T4_65140; ({ const Value t149346[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t149345, NM(134), SITE(99233), t149346, uint32_t(1)); }); })}; invoke(t149343, NM(204), SITE(99234), t149344, uint32_t(5)); }); });
(void)({ const Value t149347 = P14_65141; ({ const Value t149348[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t149349 = T4_65140; ({ const Value t149350[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149349, NM(134), SITE(99235), t149350, uint32_t(1)); }); }), Value(false)}; invoke(t149347, NM(207), SITE(99236), t149348, uint32_t(5)); }); });
(void)({ const Value t149351 = P14_65141; ({ const Value t149352[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t149353 = T4_65140; ({ const Value t149354[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149353, NM(134), SITE(99237), t149354, uint32_t(1)); }); }), Value(false)}; invoke(t149351, NM(207), SITE(99238), t149352, uint32_t(5)); }); });
(void)({ const Value t149355 = P14_65141; ({ const Value t149356[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t149357 = T4_65140; ({ const Value t149358[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149357, NM(134), SITE(99239), t149358, uint32_t(1)); }); }), Value(1.2)}; invoke(t149355, NM(205), SITE(99240), t149356, uint32_t(3)); }); });
return undefined;
}
// newstower 78856
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65806 = c[0]; Value i_65807 = c[1]; Value T4_65808 = c[2]; 
Value P14_65809 = ({ const Value t151076[] = {K_65806, i_65807, T4_65808}; call(G.PT3_2218, undefined, t151076, uint32_t(3)); }); Value mat5_65810 = ({ const Value t151077[] = {K_65806}; call(G.near6_1913, undefined, t151077, uint32_t(1)); }); Value wall4_65811 = ({ const Value t151078[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_65810, undefined, t151078, uint32_t(1)); }); Value rim4_65812 = ({ const Value t151079[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_65810, undefined, t151079, uint32_t(1)); }); Value dk_65813 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t151080[] = {K_65806, P14_65809, i_65807, Value((-40.0)), Value(40.0), mat5_65810}; call(G.quay2_2223, undefined, t151080, uint32_t(6)); });
(void)({ const Value t151081 = P14_65809; ({ const Value t151082[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_65811}; invoke(t151081, NM(204), SITE(100356), t151082, uint32_t(5)); }); });
(void)({ const Value t151083 = P14_65809; ({ const Value t151084[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_65812}; invoke(t151083, NM(204), SITE(100357), t151084, uint32_t(5)); }); });
(void)({ const Value t151085[] = {K_65806, P14_65809, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_65813, Value(double(i32(num(get(i_65807, NM(72), SITE(100358)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2226, undefined, t151085, uint32_t(12)); });
{ double e_65814 = 0.0;
for (; (e_65814 < 7.0); (e_65814 = (e_65814 + 1.0))) {
{
double x_65815 = ((-21.0) + (e_65814 * 7.0));
(void)({ const Value t151087 = P14_65809; ({ const Value t151088[] = {listed({listed({Value((x_65815 - 1.5)), Value(0.1)}), listed({Value((x_65815 - 1.5)), Value(3.0)}), listed({Value((x_65815 - 1.4)), Value(4.4), Value(x_65815), Value(4.5)}), listed({Value((x_65815 + 1.4)), Value(4.4), Value((x_65815 + 1.5)), Value(3.0)}), listed({Value((x_65815 + 1.5)), Value(0.1)})}), ({ const Value t151089 = K_65806; ({ const Value t151090[] = {({ const Value t151091 = K_65806; ({ const Value t151092[] = {({ const Value t151093 = get(K_65806, NM(190), SITE(100359)); ({ const Value t151094[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t151093, NM(229), SITE(100360), t151094, uint32_t(1)); }); }), G.WARM15_2210, Value((0.7 * num(get(get(K_65806, NM(190), SITE(100361)), NM(179), SITE(100362)))))}; invoke(t151091, NM(189), SITE(100363), t151092, uint32_t(3)); }); })}; invoke(t151089, NM(188), SITE(100364), t151090, uint32_t(1)); }); })}; invoke(t151087, NM(456), SITE(100365), t151088, uint32_t(2)); }); });
}
} }
(void)({ const Value t151095 = P14_65809; ({ const Value t151096[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_65811}; invoke(t151095, NM(204), SITE(100366), t151096, uint32_t(5)); }); });
(void)({ const Value t151097[] = {K_65806, P14_65809, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_65813, Value(double(i32(num(add(get(i_65807, NM(72), SITE(100367)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2226, undefined, t151097, uint32_t(12)); });
(void)({ const Value t151098 = P14_65809; ({ const Value t151099[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_65812}; invoke(t151098, NM(204), SITE(100368), t151099, uint32_t(5)); }); });
(void)({ const Value t151100 = P14_65809; ({ const Value t151101[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_65811}; invoke(t151100, NM(204), SITE(100369), t151101, uint32_t(5)); }); });
for (Walk t151102(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t151102.next();) { Value x_65816 = t151102.now();
(void)({ const Value t151103 = P14_65809; ({ const Value t151104[] = {listed({listed({Value((num(x_65816) - 1.2)), Value(53.0)}), listed({Value((num(x_65816) - 1.2)), Value(57.6)}), listed({Value((num(x_65816) - 1.0)), Value(59.4), x_65816, Value(59.5)}), listed({add(x_65816, Value(1.0)), Value(59.4), add(x_65816, Value(1.2)), Value(57.6)}), listed({add(x_65816, Value(1.2)), Value(53.0)})}), ({ const Value t151105[] = {K_65806, Value((0.2 + (num(x_65816) * 0.05)))}; call(G.pane3_1915, undefined, t151105, uint32_t(2)); })}; invoke(t151103, NM(456), SITE(100370), t151104, uint32_t(2)); }); });
}
(void)({ const Value t151106 = P14_65809; ({ const Value t151107[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_65812}; invoke(t151106, NM(204), SITE(100371), t151107, uint32_t(5)); }); });
(void)({ const Value t151108 = P14_65809; ({ const Value t151109[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_65811}; invoke(t151108, NM(204), SITE(100372), t151109, uint32_t(5)); }); });
(void)({ const Value t151110 = P14_65809; ({ const Value t151111[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_65811}; invoke(t151110, NM(204), SITE(100373), t151111, uint32_t(5)); }); });
(void)({ const Value t151112 = P14_65809; ({ const Value t151113[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t151114[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_65810, undefined, t151114, uint32_t(1)); })}; invoke(t151112, NM(456), SITE(100374), t151113, uint32_t(2)); }); });
(void)({ const Value t151115 = P14_65809; ({ const Value t151116[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t151117[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_65810, undefined, t151117, uint32_t(1)); }), Value(1.2)}; invoke(t151115, NM(205), SITE(100375), t151116, uint32_t(3)); }); });
for (Walk t151118(listed({Value((-10.6)), Value(10.6)})); t151118.next();) { Value x_65817 = t151118.now();
(void)({ const Value t151119 = P14_65809; ({ const Value t151120[] = {listed({listed({Value((num(x_65817) - 0.8)), Value(51.8)}), listed({Value((num(x_65817) - 0.5)), Value(55.0)}), listed({x_65817, Value(56.6)}), listed({add(x_65817, Value(0.5)), Value(55.0)}), listed({add(x_65817, Value(0.8)), Value(51.8)})}), rim4_65812}; invoke(t151119, NM(203), SITE(100376), t151120, uint32_t(2)); }); });
}
(void)({ const Value t151121 = P14_65809; ({ const Value t151122[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t151123[] = {K_65806, Value(0.08)}; call(G.dark2_2219, undefined, t151123, uint32_t(2)); }), Value(false)}; invoke(t151121, NM(203), SITE(100377), t151122, uint32_t(3)); }); });
if (less(get(get(K_65806, NM(190), SITE(100378)), NM(179), SITE(100379)), Value(0.01), 1)) {
{
(void)({ const Value t151124[] = {K_65806, ({ const Value t151125 = P14_65809; ({ const Value t151126[] = {Value(0.0)}; invoke(t151125, NM(76), SITE(100380), t151126, uint32_t(1)); }); }), ({ const Value t151127 = P14_65809; ({ const Value t151128[] = {Value(56.0)}; invoke(t151127, NM(198), SITE(100381), t151128, uint32_t(1)); }); }), Value((16.0 * num(get(P14_65809, NM(191), SITE(100382))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_65806, NM(190), SITE(100383)), NM(179), SITE(100384)))))}; call(G.glow2_1917, undefined, t151124, uint32_t(6)); });
(void)({ const Value t151129[] = {K_65806, ({ const Value t151130 = P14_65809; ({ const Value t151131[] = {Value(0.0)}; invoke(t151130, NM(76), SITE(100385), t151131, uint32_t(1)); }); }), ({ const Value t151132 = P14_65809; ({ const Value t151133[] = {Value(30.0)}; invoke(t151132, NM(198), SITE(100386), t151133, uint32_t(1)); }); }), Value((24.0 * num(get(P14_65809, NM(191), SITE(100387))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_65806, NM(190), SITE(100388)), NM(179), SITE(100389)))))}; call(G.glow2_1917, undefined, t151129, uint32_t(6)); });
}
}
for (Walk t151134(listed({Value((-34.0)), Value(34.0)})); t151134.next();) { Value x_65818 = t151134.now();
(void)({ double t151136 = double(i32(num(add(get(i_65807, NM(72), SITE(100390)), x_65818))) & i32(1023.0)); f2761(K_65806, P14_65809, x_65818, Value(15.0), Value(t151136), ({ const Value t151135[] = {G.LEAF2_2213}; call(mat5_65810, undefined, t151135, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// function 80142
Value w10790(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66715 = c.fn->held_()[0]; const Value q2_66716 = c.fn->held_()[1]; const double dir_66718 = num(c.fn->held_()[2]); const Value u_66719 = c.fn->held_()[3]; const Value T4_66717 = c.fn->held_()[4];   
{ double e_66725 = 0.0;
for (; (e_66725 < 6.0); (e_66725 = (e_66725 + 1.0))) {
(void)({ const Value t154093 = K_66715; ({ const Value t154094[] = {({ Value t154096 = get(q2_66716, NM(81), SITE(101977)); add(t154096, Value((dir_66718 * ({ double t154095 = (num(u_66719) - (truthy(e_66725) ? 1.6 : 0.0)); (t154095 - (e_66725 * 0.8)); })))); }), ({ Value t154097 = get(q2_66716, NM(74), SITE(101978)); add(t154097, Value((Jmod(e_66725, 3.0) * 0.4))); }), ({ Obj* t154098 = object(4); copyInto(t154098, ({ const Value t154099 = K_66715; ({ const Value t154100[] = {({ Value t154101 = get(q2_66716, NM(78), SITE(101979)); add(t154101, Value(e_66725)); })}; invoke(t154099, NM(323), SITE(101980), t154100, uint32_t(1)); }); })); t154098->put(NM(85), Value(dir_66718)); t154098->put(NM(79), Value(({ double t154102 = (num(u_66719) * 4.0); (t154102 + e_66725); }))); copyInto(t154098, (truthy(e_66725) ? Value(object()) : made(SHAPE(153), {TX(7599), TX(7599)}))); Value{t154098}; })}; invoke(t154093, NM(96), SITE(101981), t154094, uint32_t(3)); }); });
} }
const Value t154105 = listOf(({ const Value t154103[] = {K_66715, ({ Value t154104 = get(q2_66716, NM(81), SITE(101982)); add(t154104, Value((dir_66718 * num(add(u_66719, Value(0.5)))))); }), get(q2_66716, NM(74), SITE(101983))}; call(G.foot4_1958, undefined, t154103, uint32_t(3)); })); Value x_66721 = element(t154105, 0.0); Value y_66722 = element(t154105, 1.0); Value m3_66723 = element(t154105, 2.0); Value P14_66724 = ({ const Value t154106[] = {K_66715, x_66721, y_66722, m3_66723, get(T4_66717, NM(196), SITE(101984)), Value(dir_66718)}; call(G.pen4_1916, undefined, t154106, uint32_t(6)); });
(void)({ const Value t154107 = P14_66724; ({ const Value t154108[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t154109 = K_66715; ({ const Value t154110[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t154109, NM(188), SITE(101985), t154110, uint32_t(1)); }); })}; invoke(t154107, NM(204), SITE(101986), t154108, uint32_t(5)); }); });
(void)({ const Value t154111 = P14_66724; ({ const Value t154112[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t154113 = T4_66717; ({ const Value t154114[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t154113, NM(134), SITE(101987), t154114, uint32_t(1)); }); }), Value(1.0)}; invoke(t154111, NM(205), SITE(101988), t154112, uint32_t(3)); }); });
(void)({ const Value t154115[] = {K_66715, ({ const Value t154116 = P14_66724; ({ const Value t154117[] = {Value(0.0)}; invoke(t154116, NM(76), SITE(101989), t154117, uint32_t(1)); }); }), ({ const Value t154118 = P14_66724; ({ const Value t154119[] = {Value(0.83)}; invoke(t154118, NM(198), SITE(101990), t154119, uint32_t(1)); }); }), Value((6.0 * num(m3_66723))), G.WARM15_2210, Value(0.6)}; call(G.glow2_1917, undefined, t154115, uint32_t(6)); });
return undefined;
}
// species 81092
Value w10872(const Call& c) { (void)c;     Value r_66989 = c[0]; 
return (less(r_66989, Value(0.74), 0) ? listed({TX(7593), Value(13.0), Value(26.0)}) : (less(r_66989, Value(0.88), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : listed({TX(7625), Value(1.2), Value(2.2)})));
}
// r 82221
Value f10976(double i_67359, Value sd_67354) { Globals& G = *now_; 
return ({ const Value t155265[] = {sd_67354, Value(5.0), Value(i_67359)}; call(G.hash_29, undefined, t155265, uint32_t(3)); });
}
// garden 82658
Value w11020(const Call& c) { (void)c;     Value r_67671 = c[0]; 
return Value((less(r_67671, Value(0.45), 0) ? 8.0 : 5.2));
}
// stall 82698
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67693 = c[0]; Value w_67694 = c[1]; Value h4_67695 = c[2]; Value sd_67696 = c[3]; 
Value A3_67697 = ({ Value t155940 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t155940, Jmod(num(sd_67696), 5.0)); });
for (Walk t155941(listed({Value((-1.55)), Value(1.5)})); t155941.next();) { Value x_67698 = t155941.now();
(void)({ const Value t155942 = B8_67693; ({ const Value t155943[] = {x_67698, Value(0.0), Value(0.07), Value(2.6), G.POST_2397}; invoke(t155942, NM(204), SITE(102996), t155943, uint32_t(5)); }); });
}
(void)({ const Value t155944 = B8_67693; ({ const Value t155945[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t155944, NM(204), SITE(102997), t155945, uint32_t(5)); }); });
{ double r_67699 = 0.0;
for (; (r_67699 < 2.0); (r_67699 = (r_67699 + 1.0))) {
{ double i_67700 = 0.0;
for (; (i_67700 < 12.0); (i_67700 = (i_67700 + 1.0))) {
(void)({ const Value t155948 = B8_67693; ({ const Value t155949[] = {Value(({ double t155950 = ((-1.5) + (i_67700 * 0.27)); (t155950 + (r_67699 * 0.1)); })), Value((1.13 + (r_67699 * 0.15))), Value(0.13), ({ const Value t155951[] = {B8_67693, ((Jmod(num(sd_67696), 5.0) == 3.0) ? ({ Value t155952 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t155952, double(i32(i_67700) & i32(3.0))); }) : ({ Value t155954 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t155954, double(i32(num(add(Value(({ double t155953 = std::floor((i_67700 / 3.0)); (t155953 + r_67699); })), sd_67696))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2383, undefined, t155951, uint32_t(3)); })}; invoke(t155948, NM(207), SITE(102998), t155949, uint32_t(4)); }); });
} }
} }
{ double e_67701 = 0.0;
for (; (e_67701 < 8.0); (e_67701 = (e_67701 + 1.0))) {
(void)({ const Value t155956 = B8_67693; ({ const Value t155957[] = {listed({listed({Value(((-1.6) + (e_67701 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_67701 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_67701 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_67701 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_67701) & i32(1.0))) ? A3_67697 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t155956, NM(203), SITE(102999), t155957, uint32_t(3)); }); });
} }
if (truthy(get(B8_67693, NM(86), SITE(103000)))) {
{
(void)({ const Value t155958 = B8_67693; ({ const Value t155959[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM17_2357}; invoke(t155958, NM(207), SITE(103001), t155959, uint32_t(4)); }); });
(void)({ const Value t155960 = B8_67693; ({ const Value t155961[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM17_2357, Value(0.6)}; invoke(t155960, NM(280), SITE(103002), t155961, uint32_t(5)); }); });
}
}
return undefined;
}
// height 84004
Value w11141(const Call& c) { (void)c;      
return Value(0.0);
}
// deepdish 87437
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_68864 = c[0]; Value i_68865 = c[1]; Value T4_68866 = c[2]; 
Value P14_68867 = ({ const Value t158890[] = {K_68864, i_68865, T4_68866}; call(G.begin2_2574, undefined, t158890, uint32_t(3)); }); Value mat5_68868 = ({ const Value t158891[] = {K_68864, T4_68866}; call(G.matOf_2591, undefined, t158891, uint32_t(2)); }); double R3_68869 = 95.0; const Value t158892 = K_68864; needObject(t158892); Value c2_68870 = get(t158892, NM(99), SITE(104787)); Value L2_68871 = get(t158892, NM(190), SITE(104788));
(void)({ const Value t158893 = c2_68870; invoke(t158893, NM(132), SITE(104789), nullptr, uint32_t(0)); });
(void)({ const Value t158894 = c2_68870; ({ const Value t158895[] = {({ const Value t158896 = P14_68867; ({ const Value t158897[] = {Value(0.0)}; invoke(t158896, NM(76), SITE(104790), t158897, uint32_t(1)); }); }), ({ const Value t158898 = P14_68867; ({ const Value t158899[] = {Value(6.0)}; invoke(t158898, NM(198), SITE(104791), t158899, uint32_t(1)); }); }), Value(((R3_68869 * 1.12) * num(get(P14_68867, NM(191), SITE(104792))))), Value((14.0 * num(get(P14_68867, NM(191), SITE(104793))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158894, NM(133), SITE(104794), t158895, uint32_t(7)); }); });
(void)({ const Value t158901 = ({ const Value t158900[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_68868, undefined, t158900, uint32_t(1)); }); set(c2_68870, NM(49), t158901, SITE(104795)); t158901; });
(void)({ const Value t158902 = c2_68870; invoke(t158902, NM(134), SITE(104796), nullptr, uint32_t(0)); });
(void)({ const Value t158903 = c2_68870; invoke(t158903, NM(136), SITE(104797), nullptr, uint32_t(0)); });
(void)({ const Value t158904 = c2_68870; invoke(t158904, NM(132), SITE(104798), nullptr, uint32_t(0)); });
(void)({ const Value t158905 = c2_68870; ({ const Value t158906[] = {({ const Value t158907 = P14_68867; ({ const Value t158908[] = {Value(0.0)}; invoke(t158907, NM(76), SITE(104799), t158908, uint32_t(1)); }); }), ({ const Value t158909 = P14_68867; ({ const Value t158910[] = {Value(7.0)}; invoke(t158909, NM(198), SITE(104800), t158910, uint32_t(1)); }); }), Value((R3_68869 * num(get(P14_68867, NM(191), SITE(104801))))), Value((10.5 * num(get(P14_68867, NM(191), SITE(104802))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158905, NM(133), SITE(104803), t158906, uint32_t(7)); }); });
(void)({ const Value t158912 = ({ const Value t158911[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_68868, undefined, t158911, uint32_t(1)); }); set(c2_68870, NM(49), t158912, SITE(104804)); t158912; });
(void)({ const Value t158913 = c2_68870; invoke(t158913, NM(134), SITE(104805), nullptr, uint32_t(0)); });
(void)({ const Value t158914 = c2_68870; invoke(t158914, NM(136), SITE(104806), nullptr, uint32_t(0)); });
(void)({ const Value t158915 = c2_68870; invoke(t158915, NM(54), SITE(104807), nullptr, uint32_t(0)); });
(void)({ const Value t158916 = c2_68870; invoke(t158916, NM(254), SITE(104808), nullptr, uint32_t(0)); });
(void)({ const Value t158917 = c2_68870; const Value t158919 = get(t158917, NM(151), SITE(104809)); const double t158920 = (num(t158919) * 0.5); set(t158917, NM(151), Value(t158920), SITE(104810)); t158920; });
{ double e_68872 = 1.0;
for (; (e_68872 < 6.0); (e_68872 = (e_68872 + 1.0))) {
{
(void)({ const Value t158922 = c2_68870; invoke(t158922, NM(132), SITE(104811), nullptr, uint32_t(0)); });
(void)({ const Value t158923 = c2_68870; ({ const Value t158924[] = {({ const Value t158925 = P14_68867; ({ const Value t158926[] = {Value(0.0)}; invoke(t158925, NM(76), SITE(104812), t158926, uint32_t(1)); }); }), ({ const Value t158927 = P14_68867; ({ const Value t158928[] = {Value((7.0 - (e_68872 * 1.1)))}; invoke(t158927, NM(198), SITE(104813), t158928, uint32_t(1)); }); }), Value(({ double t158929 = (R3_68869 * num(get(P14_68867, NM(191), SITE(104814)))); (t158929 * (1.0 - (e_68872 * 0.17))); })), Value(({ double t158930 = (10.5 * num(get(P14_68867, NM(191), SITE(104815)))); (t158930 * (1.0 - (e_68872 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t158923, NM(133), SITE(104816), t158924, uint32_t(7)); }); });
(void)({ const Value t158931 = c2_68870; invoke(t158931, NM(136), SITE(104817), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t158932 = P14_68867; ({ const Value t158933[] = {({ const Value t158934 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t158935[] = {Value(function(w11311, "", 1, {Value(R3_68869)}, 2))}; invoke(t158934, NM(41), SITE(104818), t158935, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t158932, NM(205), SITE(104819), t158933, uint32_t(3)); }); });
(void)({ const Value t158936 = c2_68870; invoke(t158936, NM(61), SITE(104820), nullptr, uint32_t(0)); });
for (Walk t158937(listed({Value(((-R3_68869) * 1.1)), Value((R3_68869 * 1.1)), Value(14.0)})); t158937.next();) { Value x_68874 = t158937.now();
(void)({ const Value t158938 = P14_68867; ({ const Value t158939[] = {f3202(P14_68867, x_68874, 3.0, 1.2, Value((equal(x_68874, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t158938, NM(205), SITE(104821), t158939, uint32_t(3)); }); });
}
(void)({ const Value t158940 = P14_68867; ({ const Value t158941[] = {listed({listed({listed({Value(((-R3_68869) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_68869 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t158940, NM(205), SITE(104822), t158941, uint32_t(3)); }); });
(void)({ const Value t158942 = P14_68867; ({ const Value t158943[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t158944[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_68868, undefined, t158944, uint32_t(1)); })}; invoke(t158942, NM(203), SITE(104823), t158943, uint32_t(2)); }); });
for (Walk t158945(listed({Value(((-R3_68869) * 1.1)), Value(14.0), Value((R3_68869 * 1.1))})); t158945.next();) { Value x_68875 = t158945.now();
(void)({ const Value t158946[] = {K_68864, P14_68867, x_68875, Value((equal(x_68875, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_68875}; call(G.blinker_2592, undefined, t158946, uint32_t(7)); });
}
(void)({ L2_68871; undefined; });
return undefined;
}
// function 87633
Value w11328(const Call& c) { (void)c;   const Value A3_68997 = c.fn->held_()[0]; const Value B8_68998 = c.fn->held_()[1];  Value __69003 = c[0]; Value e_69004 = c[1]; 
return f11327(Value((num(e_69004) / 16.0)), A3_68997, B8_68998);
}
// robot 87813
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_69128 = c[0]; Value q2_69129 = c[1]; Value T4_69130 = c[2]; 
const Value t159620 = listOf(({ const Value t159616[] = {({ Value t159619 = get(K_69128, NM(94), SITE(105217)); add(t159619, Value((200.0 * num(({ const Value t159617 = q2_69129; ({ const Value t159618[] = {Value(1.0)}; invoke(t159617, NM(97), SITE(105218), t159618, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2577, undefined, t159616, uint32_t(3)); })); Value u_69131 = element(t159620, 0.0); Value dir_69132 = element(t159620, 1.0); Value X_69133 = add(get(q2_69129, NM(81), SITE(105219)), u_69131); Value m3_69134 = get(T4_69130, NM(191), SITE(105220)); Value x_69135 = ({ const Value t159621 = K_69128; ({ const Value t159622[] = {X_69133, get(q2_69129, NM(74), SITE(105221))}; invoke(t159621, NM(260), SITE(105222), t159622, uint32_t(2)); }); }); Value y_69136 = add(({ const Value t159623 = K_69128; ({ const Value t159624[] = {(less(get(q2_69129, NM(74), SITE(105228)), Value(52.0), 0) ? ({ const Value t159625 = get(K_69128, NM(90), SITE(105223)); ({ const Value t159626[] = {X_69133}; invoke(t159625, NM(338), SITE(105224), t159626, uint32_t(1)); }); }) : ({ const Value t159627 = get(K_69128, NM(62), SITE(105225)); ({ const Value t159628[] = {X_69133, get(q2_69129, NM(74), SITE(105226))}; invoke(t159627, NM(6), SITE(105227), t159628, uint32_t(2)); }); })), get(q2_69129, NM(74), SITE(105229))}; invoke(t159623, NM(261), SITE(105230), t159624, uint32_t(2)); }); }), Value(1.0)); Value P14_69137 = ({ const Value t159629[] = {K_69128, x_69135, y_69136, m3_69134, get(T4_69130, NM(196), SITE(105231)), dir_69132}; call(G.pen4_1916, undefined, t159629, uint32_t(6)); }); Value f3_69138 = get(T4_69130, NM(134), SITE(105232)); bool hi_69139 = (std::fabs((num(X_69133) - num(get(K_69128, NM(81), SITE(105233))))) < 16.0); Value t_69140 = get(K_69128, NM(94), SITE(105234));
(void)({ const double t159630 = 0.9; set(get(K_69128, NM(99), SITE(105235)), NM(135), Value(t159630), SITE(105236)); t159630; });
(void)({ const Value t159631 = T4_69130; ({ const Value t159632[] = {x_69135, y_69136, Value(0.8)}; invoke(t159631, NM(281), SITE(105237), t159632, uint32_t(3)); }); });
for (Walk t159633(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t159633.next();) { Value e_69142 = t159633.now();
(void)({ const Value t159634 = P14_69137; ({ const Value t159635[] = {e_69142, Value(0.17), Value(0.17), ({ const Value t159636[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_69138, undefined, t159636, uint32_t(1)); }), Value(true)}; invoke(t159634, NM(207), SITE(105238), t159635, uint32_t(5)); }); });
}
(void)({ const Value t159637 = P14_69137; ({ const Value t159638[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t159639[] = {({ Value t159640 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t159640, Jmod(num(get(q2_69129, NM(78), SITE(105239))), 3.0)); })}; call(f3_69138, undefined, t159639, uint32_t(1)); })}; invoke(t159637, NM(456), SITE(105240), t159638, uint32_t(2)); }); });
(void)({ const Value t159641 = P14_69137; ({ const Value t159642[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t159641, NM(205), SITE(105241), t159642, uint32_t(3)); }); });
(void)({ const Value t159643 = P14_69137; ({ const Value t159644[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t159645[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_69138, undefined, t159645, uint32_t(1)); })}; invoke(t159643, NM(204), SITE(105242), t159644, uint32_t(5)); }); });
double w_69141 = (std::sin(num(({ double t159646 = (num(t_69140) * 0.7); add(Value(t159646), get(q2_69129, NM(78), SITE(105243))); }))) * 0.06);
(void)({ const Value t159647 = P14_69137; ({ const Value t159648[] = {Value((0.1 + w_69141)), Value(1.63), Value(0.08), ({ const Value t159649 = K_69128; ({ const Value t159650[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159649, NM(188), SITE(105244), t159650, uint32_t(2)); }); }), Value(false)}; invoke(t159647, NM(207), SITE(105245), t159648, uint32_t(5)); }); });
(void)({ const Value t159651 = P14_69137; ({ const Value t159652[] = {Value((0.3 + w_69141)), Value(1.63), Value(0.08), ({ const Value t159653 = K_69128; ({ const Value t159654[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159653, NM(188), SITE(105246), t159654, uint32_t(2)); }); }), Value(false)}; invoke(t159651, NM(207), SITE(105247), t159652, uint32_t(5)); }); });
(void)({ const Value t159655 = P14_69137; ({ const Value t159656[] = {listed({(hi_69139 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_69140) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t159655, NM(205), SITE(105248), t159656, uint32_t(3)); }); });
return undefined;
}
// steam 89120
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_69705 = c[0]; Value P14_69706 = c[1]; Value a2_69707 = c[2]; Value b_69708 = c[3]; Value w_69709 = c[4]; Value h4_69710 = c[5]; Value t160699 = c[6]; if (t160699.undef()) t160699 = Value(1.0); Value k_69711 = t160699; Value t160700 = c[7]; if (t160700.undef()) t160700 = Value(0.0); Value seed2_69712 = t160700; Value t160701 = c[8]; if (t160701.undef()) t160701 = null; Value q2_69713 = t160701; 
const Value t160702 = K_69705; needObject(t160702); Value c2_69714 = get(t160702, NM(99), SITE(105734)); double n3_69715 = 8.0; Value wind_69716 = ({ const Value t160703[] = {Value((num(({ const Value t160708 = ({ const Value t160707 = ({ Value t160705; t160705 = ({ const Value t160706 = get(get(K_69705, NM(91), SITE(105735)), NM(237), SITE(105736)); if (t160706.none()) goto L160704; get(t160706, NM(867), SITE(105737)); }); L160704: t160705; }); !t160707.none() ? t160707 : get(get(K_69705, NM(91), SITE(105738)), NM(237), SITE(105739)); }); !t160708.none() ? t160708 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_25, undefined, t160703, uint32_t(3)); }); Value col_69717 = ({ const Value t160711 = q2_69713; truthy(t160711) ? t160711 : ({ const Value t160709 = K_69705; ({ const Value t160710[] = {get(get(K_69705, NM(190), SITE(105740)), NM(238), SITE(105741)), G.WHITE23_2619, Value((0.25 + (0.5 * num(get(get(K_69705, NM(190), SITE(105742)), NM(223), SITE(105743))))))}; invoke(t160709, NM(189), SITE(105744), t160710, uint32_t(3)); }); }); });
if (((num(w_69709) * num(get(P14_69706, NM(191), SITE(105745)))) < 0.8)) {
return undefined;
}
{ double e_69718 = 0.0;
for (; (e_69718 < n3_69715); (e_69718 = (e_69718 + 1.0))) {
{
Value u_69719 = ({ Value t160713 = get(K_69705, NM(94), SITE(105746)); double t160714 = e_69718; f45(t160713, 0.09, t160714, Value(n3_69715), Value((num(seed2_69712) * 0.37))); }); double al_69720 = ({ double t160717 = ({ double t160715 = (0.34 * num(k_69711)); (t160715 * Jpow((1.0 - num(u_69719)), 1.4)); }); (t160717 * num(({ const Value t160716[] = {u_69719, Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t160716, uint32_t(3)); }))); });
if ((al_69720 < 0.01)) {
continue;
}
double r_69721 = ({ double t160718 = (num(w_69709) * (0.5 + (1.5 * num(u_69719)))); (t160718 * num(get(P14_69706, NM(191), SITE(105747)))); }); Value x_69722 = ({ const Value t160719 = P14_69706; ({ const Value t160720[] = {({ Value t160725 = ({ Value t160722 = add(a2_69707, Value((((num(({ const Value t160721[] = {seed2_69712, Value(e_69718)}; call(G.hash_29, undefined, t160721, uint32_t(2)); })) - 0.5) * num(w_69709)) * 0.5))); add(t160722, Value((((num(u_69719) * num(u_69719)) * num(h4_69710)) * num(wind_69716)))); }); add(t160725, Value(({ double t160724 = (0.3 * num(w_69709)); (t160724 * std::sin(({ double t160723 = (num(u_69719) * 5.0); (t160723 + e_69718); }))); }))); })}; invoke(t160719, NM(76), SITE(105748), t160720, uint32_t(1)); }); }); Value y_69723 = ({ const Value t160726 = P14_69706; ({ const Value t160727[] = {add(b_69708, Value((num(u_69719) * num(h4_69710))))}; invoke(t160726, NM(198), SITE(105749), t160727, uint32_t(1)); }); }); Value g_69724 = ({ const Value t160728 = c2_69714; ({ const Value t160729[] = {x_69722, y_69723, Value(0.0), x_69722, y_69723, Value(r_69721)}; invoke(t160728, NM(236), SITE(105750), t160729, uint32_t(6)); }); });
(void)({ const Value t160730 = g_69724; ({ const Value t160731[] = {Value(0.0), ({ const Value t160732 = K_69705; ({ const Value t160733[] = {col_69717, Value(al_69720)}; invoke(t160732, NM(188), SITE(105751), t160733, uint32_t(2)); }); })}; invoke(t160730, NM(226), SITE(105752), t160731, uint32_t(2)); }); });
(void)({ const Value t160734 = g_69724; ({ const Value t160735[] = {Value(0.5), ({ const Value t160736 = K_69705; ({ const Value t160737[] = {col_69717, Value((al_69720 * 0.55))}; invoke(t160736, NM(188), SITE(105753), t160737, uint32_t(2)); }); })}; invoke(t160734, NM(226), SITE(105754), t160735, uint32_t(2)); }); });
(void)({ const Value t160738 = g_69724; ({ const Value t160739[] = {Value(1.0), ({ const Value t160740 = K_69705; ({ const Value t160741[] = {col_69717, Value(0.0)}; invoke(t160740, NM(188), SITE(105755), t160741, uint32_t(2)); }); })}; invoke(t160738, NM(226), SITE(105756), t160739, uint32_t(2)); }); });
(void)({ const Value t160742 = g_69724; set(c2_69714, NM(49), t160742, SITE(105757)); t160742; });
(void)({ const Value t160743 = c2_69714; ({ const Value t160744[] = {Value((num(x_69722) - r_69721)), Value((num(y_69723) - r_69721)), Value((2.0 * r_69721)), Value((2.0 * r_69721))}; invoke(t160743, NM(235), SITE(105758), t160744, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 91995
Value w11594(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_70594 = c.fn->held_()[0]; const double R3_70595 = num(c.fn->held_()[1]);  Value __70596 = c[0]; Value e_70597 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_70594, Value(((num(e_70597) * G.TAU50_2618) / 10.0))))) * R3_70595) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_70594, Value(((num(e_70597) * G.TAU50_2618) / 10.0))))) * R3_70595) * 1.08)))})});
}
// fire3 92283
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_70811 = c[0]; Value P14_70812 = c[1]; Value a2_70813 = c[2]; Value s2_70814 = c[3]; 
Value n3_70815 = ({ const Value t163389[] = {Value(double(i32(num(s2_70814)) & i32(63.0))), Value(5.0), Value((num(get(K_70811, NM(94), SITE(107112))) * 4.0))}; call(G.noise_30, undefined, t163389, uint32_t(3)); });
Value n22_70816 = ({ const Value t163390[] = {Value(double(i32(num(s2_70814)) & i32(63.0))), Value(9.0), Value((num(get(K_70811, NM(94), SITE(107113))) * 5.0))}; call(G.noise_30, undefined, t163390, uint32_t(3)); }); double t_70817 = (0.06 * num(({ const Value t163391[] = {Value(double(i32(num(s2_70814)) & i32(63.0))), Value(2.0), Value((num(get(K_70811, NM(94), SITE(107114))) * 3.0))}; call(G.noise_30, undefined, t163391, uint32_t(3)); })));
(void)({ const Value t163392 = P14_70812; ({ const Value t163393[] = {listed({listed({Value((num(a2_70813) - 0.3)), Value(0.1)}), listed({Value((num(a2_70813) - 0.44)), Value(0.34), Value((num(a2_70813) - 0.2)), Value((0.56 + (0.12 * num(n22_70816))))}), listed({Value((num(a2_70813) - 0.2)), Value(0.4), Value((num(a2_70813) - 0.08)), Value(0.44)}), listed({Value((num(a2_70813) - 0.08)), Value(0.7), add(add(a2_70813, Value(0.04)), Value(t_70817)), Value((0.9 + (0.2 * num(n3_70815))))}), listed({add(a2_70813, Value(0.06)), Value(0.6), add(a2_70813, Value(0.16)), Value(0.46)}), listed({add(a2_70813, Value(0.24)), Value(0.5), add(a2_70813, Value(0.24)), Value((0.66 - (0.1 * num(n22_70816))))}), listed({add(a2_70813, Value(0.44)), Value(0.4), add(a2_70813, Value(0.3)), Value(0.1)})}), ({ const Value t163394 = K_70811; ({ const Value t163395[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t163394, NM(188), SITE(107115), t163395, uint32_t(2)); }); }), Value(false)}; invoke(t163392, NM(456), SITE(107116), t163393, uint32_t(3)); }); });
(void)({ const Value t163396 = P14_70812; ({ const Value t163397[] = {listed({listed({Value((num(a2_70813) - 0.16)), Value(0.1)}), listed({Value((num(a2_70813) - 0.22)), Value(0.3), Value((num(a2_70813) - 0.02)), Value((0.5 + (0.1 * num(n3_70815))))}), listed({add(a2_70813, Value(0.2)), Value(0.32), add(a2_70813, Value(0.16)), Value(0.1)})}), ({ const Value t163398 = K_70811; ({ const Value t163399[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t163398, NM(188), SITE(107117), t163399, uint32_t(2)); }); }), Value(false)}; invoke(t163396, NM(456), SITE(107118), t163397, uint32_t(3)); }); });
(void)({ const Value t163400 = P14_70812; ({ const Value t163401[] = {listed({listed({listed({Value((num(a2_70813) - 0.5)), Value(0.05)}), listed({add(a2_70813, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_70813) - 0.5)), Value(0.16)}), listed({add(a2_70813, Value(0.5)), Value(0.05)})})}), ({ const Value t163403 = ({ const Value t163402[] = {K_70811}; call(G.near6_1913, undefined, t163402, uint32_t(1)); }); ({ const Value t163404[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t163403, undefined, t163404, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_70812, NM(191), SITE(107119))))))}; invoke(t163400, NM(205), SITE(107120), t163401, uint32_t(3)); }); });
(void)({ const Value t163405[] = {K_70811, ({ const Value t163406 = P14_70812; ({ const Value t163407[] = {a2_70813}; invoke(t163406, NM(76), SITE(107121), t163407, uint32_t(1)); }); }), ({ const Value t163408 = P14_70812; ({ const Value t163409[] = {Value(0.5)}; invoke(t163408, NM(198), SITE(107122), t163409, uint32_t(1)); }); }), Value(({ double t163410 = (3.0 + (0.5 * num(n3_70815))); (t163410 * num(get(P14_70812, NM(191), SITE(107123)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t163411[] = {K_70811}; call(G.eve3_2639, undefined, t163411, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t163405, uint32_t(6)); });
return undefined;
}
// manju 93131
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K_71356 = c[0]; Value q2_71357 = c[1]; Value T4_71358 = c[2]; 
Value P14_71359 = ({ const Value t164946[] = {K_71356, T4_71358}; call(G.at7_2782, undefined, t164946, uint32_t(2)); }); Value f3_71360 = ({ const Value t164947[] = {K_71356}; call(G.near6_1913, undefined, t164947, uint32_t(1)); });
(void)({ const Value t164948 = T4_71358; ({ const Value t164949[] = {get(T4_71358, NM(0), SITE(108005)), get(T4_71358, NM(33), SITE(108006)), Value(1.7)}; invoke(t164948, NM(281), SITE(108007), t164949, uint32_t(3)); }); });
(void)({ const Value t164950[] = {K_71356, P14_71359, Value(2.6), TX(7902), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_71357, NM(78), SITE(108008))}; call(G.stand3_2789, undefined, t164950, uint32_t(7)); });
{ double e_71361 = 0.0;
for (; (e_71361 < 3.0); (e_71361 = (e_71361 + 1.0))) {
(void)({ const Value t164952 = P14_71359; ({ const Value t164953[] = {Value((-0.9)), Value((0.86 + (e_71361 * 0.26))), Value(0.9), Value(0.24), ({ const Value t164954[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_71360, undefined, t164954, uint32_t(1)); })}; invoke(t164952, NM(204), SITE(108009), t164953, uint32_t(5)); }); });
} }
(void)({ const Value t164955[] = {K_71356, P14_71359, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_71357, NM(78), SITE(108010))}; call(G.steam_2688, undefined, t164955, uint32_t(8)); });
(void)({ const Value t164956 = K_71356; ({ const Value t164957[] = {add(get(q2_71357, NM(81), SITE(108011)), Value(0.7)), add(get(q2_71357, NM(74), SITE(108012)), Value(0.3)), ({ Obj* t164958 = object(4); copyInto(t164958, ({ const Value t164959 = K_71356; ({ const Value t164960[] = {get(q2_71357, NM(78), SITE(108013))}; invoke(t164959, NM(323), SITE(108014), t164960, uint32_t(1)); }); })); t164958->put(NM(102), TX(7868)); t164958->put(NM(115), Value(1.0)); t164958->put(NM(116), TX(1954)); Value{t164958}; })}; invoke(t164956, NM(96), SITE(108015), t164957, uint32_t(3)); }); });
if (less(({ const Value t164961 = T4_71358; ({ const Value t164962[] = {Value(1.0)}; invoke(t164961, NM(97), SITE(108016), t164962, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t164963 = (num(get(q2_71357, NM(81), SITE(108017))) - 1.9); double t164964 = (num(get(q2_71357, NM(74), SITE(108018))) - 0.2); Value t164965 = add(get(q2_71357, NM(78), SITE(108019)), Value(3.0)); f3476(K_71356, Value(t164963), Value(t164964), t164965, made(SHAPE(1774), {Value(1.0)})); });
}
return undefined;
}
// shade 96314
Value w11969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_72590 = c[0]; Value t167305 = c[1]; if (t167305.undef()) t167305 = Value(1.0); Value h4_72591 = t167305; 
Value g_72592 = ({ const Value t167306 = c2_72590; ({ const Value t167307[] = {Value(0.0), Value(0.0), Value(0.0), h4_72591}; invoke(t167306, NM(225), SITE(109526), t167307, uint32_t(4)); }); });
(void)({ const Value t167308 = g_72592; ({ const Value t167309[] = {Value(0.0), TX(7949)}; invoke(t167308, NM(226), SITE(109527), t167309, uint32_t(2)); }); });
(void)({ const Value t167310 = g_72592; ({ const Value t167311[] = {Value(0.45), TX(7950)}; invoke(t167310, NM(226), SITE(109528), t167311, uint32_t(2)); }); });
(void)({ const Value t167312 = g_72592; ({ const Value t167313[] = {Value(1.0), TX(1341)}; invoke(t167312, NM(226), SITE(109529), t167313, uint32_t(2)); }); });
return g_72592;
}
// function 96354
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72613 = c[0]; Value p_72614 = c[1]; 
double w_72615 = (0.75 + (0.5 * num(({ const Value t167352[] = {p_72614, Value(1.0), Value(31.0)}; call(G.hash_29, undefined, t167352, uint32_t(3)); })))); Value P14_72617 = listed({listed({Value((-w_72615)), Value(0.0)}), listed({Value((((-w_72615) * 0.92) * f11976(1.0, p_72614))), Value((0.42 * f11976(2.0, p_72614)))}), listed({Value(((-w_72615) * 0.45)), Value((0.86 * f11976(3.0, p_72614)))}), listed({Value((w_72615 * 0.25)), Value(0.98)}), listed({Value((w_72615 * 0.82)), Value((0.62 * f11976(4.0, p_72614)))}), listed({Value(w_72615), Value(0.16)}), listed({Value((w_72615 * 0.94)), Value(0.0)})});
(void)({ const Value t167353 = c2_72613; invoke(t167353, NM(132), SITE(109549), nullptr, uint32_t(0)); });
(void)({ const Value t167354 = P14_72617; ({ const Value t167355[] = {Value(function(w11977, "", 2, {c2_72613}, 2))}; invoke(t167354, NM(12), SITE(109550), t167355, uint32_t(1)); }); });
(void)({ const Value t167356 = c2_72613; invoke(t167356, NM(137), SITE(109551), nullptr, uint32_t(0)); });
(void)({ const Value t167357 = TX(7954); set(c2_72613, NM(49), t167357, SITE(109552)); t167357; });
(void)({ const Value t167358 = c2_72613; invoke(t167358, NM(134), SITE(109553), nullptr, uint32_t(0)); });
(void)({ const Value t167359 = c2_72613; invoke(t167359, NM(132), SITE(109554), nullptr, uint32_t(0)); });
(void)({ const Value t167360 = c2_72613; ({ Arr* t167361 = array(1); spread(t167361, element(P14_72617, 1.0)); const Value t167361r = invoke(t167360, NM(139), SITE(109555), t167361->a, uint32_t(t167361->n)); keep(t167361); t167361r; }); });
(void)({ const Value t167362 = c2_72613; ({ Arr* t167363 = array(1); spread(t167363, element(P14_72617, 2.0)); const Value t167363r = invoke(t167362, NM(138), SITE(109556), t167363->a, uint32_t(t167363->n)); keep(t167363); t167363r; }); });
(void)({ const Value t167364 = c2_72613; ({ Arr* t167365 = array(1); spread(t167365, element(P14_72617, 3.0)); const Value t167365r = invoke(t167364, NM(138), SITE(109557), t167365->a, uint32_t(t167365->n)); keep(t167365); t167365r; }); });
(void)({ const Value t167366 = c2_72613; ({ Arr* t167367 = array(1); spread(t167367, element(P14_72617, 4.0)); const Value t167367r = invoke(t167366, NM(138), SITE(109558), t167367->a, uint32_t(t167367->n)); keep(t167367); t167367r; }); });
(void)({ const Value t167368 = c2_72613; ({ const Value t167369[] = {Value((w_72615 * 0.3)), Value(0.62)}; invoke(t167368, NM(138), SITE(109559), t167369, uint32_t(2)); }); });
(void)({ const Value t167370 = c2_72613; ({ const Value t167371[] = {Value(((-w_72615) * 0.3)), Value(0.56)}; invoke(t167370, NM(138), SITE(109560), t167371, uint32_t(2)); }); });
(void)({ const Value t167372 = c2_72613; invoke(t167372, NM(137), SITE(109561), nullptr, uint32_t(0)); });
(void)({ const Value t167373 = TX(7955); set(c2_72613, NM(49), t167373, SITE(109562)); t167373; });
(void)({ const Value t167374 = c2_72613; invoke(t167374, NM(134), SITE(109563), nullptr, uint32_t(0)); });
(void)({ const Value t167375 = c2_72613; invoke(t167375, NM(132), SITE(109564), nullptr, uint32_t(0)); });
(void)({ const Value t167376 = c2_72613; ({ const Value t167377[] = {Value((w_72615 * 0.3)), Value(0.62)}; invoke(t167376, NM(139), SITE(109565), t167377, uint32_t(2)); }); });
(void)({ const Value t167378 = c2_72613; ({ Arr* t167379 = array(1); spread(t167379, element(P14_72617, 4.0)); const Value t167379r = invoke(t167378, NM(138), SITE(109566), t167379->a, uint32_t(t167379->n)); keep(t167379); t167379r; }); });
(void)({ const Value t167380 = c2_72613; ({ Arr* t167381 = array(1); spread(t167381, element(P14_72617, 5.0)); const Value t167381r = invoke(t167380, NM(138), SITE(109567), t167381->a, uint32_t(t167381->n)); keep(t167381); t167381r; }); });
(void)({ const Value t167382 = c2_72613; ({ Arr* t167383 = array(1); spread(t167383, element(P14_72617, 6.0)); const Value t167383r = invoke(t167382, NM(138), SITE(109568), t167383->a, uint32_t(t167383->n)); keep(t167383); t167383r; }); });
(void)({ const Value t167384 = c2_72613; ({ const Value t167385[] = {Value((w_72615 * 0.4)), Value(0.0)}; invoke(t167384, NM(138), SITE(109569), t167385, uint32_t(2)); }); });
(void)({ const Value t167386 = c2_72613; invoke(t167386, NM(137), SITE(109570), nullptr, uint32_t(0)); });
(void)({ const Value t167387 = TX(7956); set(c2_72613, NM(49), t167387, SITE(109571)); t167387; });
(void)({ const Value t167388 = c2_72613; invoke(t167388, NM(134), SITE(109572), nullptr, uint32_t(0)); });
return undefined;
}
// function 96746
Value w12055(const Call& c) { (void)c;     Value f3_72987 = c[0]; 
return get(f3_72987, NM(1630), SITE(110043));
}
// function 97193
Value w12195(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0]; const Value x_73661 = c.fn->held_()[1];  Value f3_73663 = c[0]; 
return add(add(({ const Value t168894[] = {f3_73663}; call(o_73655, undefined, t168894, uint32_t(1)); }), x_73661), Value(0.06));
}
// P14 97233
Value f12204(double e_73737, double r_73738, Value pt_73733, Value f3_73734, Value o_73735, Value wd_73727) { 
Value p_73739 = ({ const Value t168973[] = {f3_73734, add(o_73735, Value(((std::sin(e_73737) * r_73738) * 34.0))), Value((-0.18))}; call(pt_73733, undefined, t168973, uint32_t(3)); }); double d_73740 = (((std::cos(e_73737) * r_73738) * num(wd_73727)) * 0.8);
return listed({({ Value t168974 = element(p_73739, 0.0); add(t168974, Value((num(get(f3_73734, NM(86), SITE(110567))) * d_73740))); }), element(p_73739, 1.0), Value(({ Value t168975 = element(p_73739, 2.0); (num(t168975) - (num(get(f3_73734, NM(99), SITE(110568))) * d_73740)); }))});
}
// free 97342
Value w12223(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_73835 = c.fn->held_()[0];   
return ({ const Value t169121 = get(self, NM(278), SITE(110699)); ({ const Value t169122[] = {t_73835}; invoke(t169121, NM(896), SITE(110700), t169122, uint32_t(1)); }); });
}
// meet 98877
Value w12326(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_5859;
}
// pt 101130
Value f12567(Value v_75578, double y_75579, Value P14_75574, Value O2_75575, Value i_75521, Value out7_75522) { Globals& G = *now_; 
Value o3_75580 = ({ const Value t172514[] = {P14_75574, add(O2_75575, Value((num(get(i_75521, NM(77), SITE(113808))) * num(v_75578))))}; call(G.bow2_2864, undefined, t172514, uint32_t(2)); });
return listed({({ Value t172515 = get(P14_75574, NM(0), SITE(113809)); add(t172515, Value((num(get(P14_75574, NM(99), SITE(113810))) * num(o3_75580)))); }), Value((({ Value t172516 = get(P14_75574, NM(176), SITE(113811)); (num(t172516) - num(get(out7_75522, NM(33), SITE(113812)))); }) + y_75579)), ({ Value t172517 = get(P14_75574, NM(74), SITE(113813)); add(t172517, Value((num(get(P14_75574, NM(86), SITE(113814))) * num(o3_75580)))); })});
}
// function 101167
Value w12574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75605 = c[0]; 
return ({ const Value t172560 = self; ({ const Value t172561[] = {k_75605}; invoke(t172560, NM(2960), SITE(113834), t172561, uint32_t(1)); }); });
}
// trailer 104943
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76393 = c[0]; 
return f4050(({ Obj* t175750 = object(8); t175750->put(NM(107), Value(0.2)); t175750->put(NM(418), G.BOX5_3184); t175750->put(NM(93), G.ART2_3242); t175750->put(NM(625), Value(260.0)); t175750->put(NM(396), Value(80.0)); t175750->put(NM(1108), Value(26.0)); t175750->put(NM(507), Value(function(w12830, "nose", 1, {q2_76393}, 0))); copyInto(t175750, q2_76393); Value{t175750}; }));
}
// first 105023
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76413 = c[0]; 
(void)({ const Value t175806 = P14_76413; ({ const Value t175807[] = {TX(8153), Value(2.6), TX(2336), Value(1.0)}; invoke(t175806, NM(156), SITE(115318), t175807, uint32_t(4)); }); });
(void)({ const Value t175808 = P14_76413; ({ const Value t175809[] = {TX(8154), Value(1.6), TX(2336), Value(1.0)}; invoke(t175808, NM(156), SITE(115319), t175809, uint32_t(4)); }); });
(void)({ const Value t175810 = P14_76413; ({ const Value t175811[] = {({ const Value t175812[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3162, undefined, t175812, uint32_t(4)); }), TX(2304)}; invoke(t175810, NM(169), SITE(115320), t175811, uint32_t(2)); }); });
return undefined;
}
// back 107108
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76807 = c[0]; 
(void)({ const Value t178190[] = {P14_76807, ({ const Value t178191[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178191, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one5_3205, undefined, t178190, uint32_t(5)); });
(void)({ const Value t178192[] = {P14_76807, ({ const Value t178193[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan_3164, undefined, t178193, uint32_t(5)); }), Value(function(w12985, "", 0, {P14_76807}, 2))}; call(G.inside7_3169, undefined, t178192, uint32_t(3)); });
(void)({ const Value t178194 = P14_76807; ({ const Value t178195[] = {({ const Value t178196[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_3164, undefined, t178196, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178194, NM(154), SITE(116106), t178195, uint32_t(2)); }); });
for (Walk t178197(listed({Value(26.0)})); t178197.next();) { Value x_76808 = t178197.now();
{
(void)({ const Value t178198 = P14_76807; ({ const Value t178199[] = {({ const Value t178200[] = {x_76808, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3163, undefined, t178200, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t178198, NM(169), SITE(116107), t178199, uint32_t(2)); }); });
(void)({ const Value t178201 = P14_76807; ({ const Value t178202[] = {({ const Value t178203[] = {x_76808, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3163, undefined, t178203, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t178201, NM(169), SITE(116108), t178202, uint32_t(3)); }); });
}
}
(void)({ const Value t178204[] = {P14_76807, TX(23), ({ const Value t178205[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178205, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178204, uint32_t(3)); });
(void)({ const Value t178206[] = {P14_76807, TX(1711), ({ const Value t178207[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3162, undefined, t178207, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178206, uint32_t(3)); });
(void)({ const Value t178208 = P14_76807; ({ const Value t178209[] = {TX(1405), ({ const Value t178210[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3162, undefined, t178210, uint32_t(5)); })}; invoke(t178208, NM(217), SITE(116109), t178209, uint32_t(2)); }); });
return undefined;
}
// first 107474
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76880 = c[0]; Value back4_76881 = c[1]; 
for (Walk t178555(listed({Value(118.0)})); t178555.next();) { Value x_76883 = t178555.now();
{
Value d_76884 = ({ const Value t178556[] = {Value((num(x_76883) - 33.0)), Value(0.0), add(x_76883, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3162, undefined, t178556, uint32_t(5)); });
(void)({ const Value t178557 = P14_76880; ({ const Value t178558[] = {d_76884, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t178557, NM(169), SITE(116207), t178558, uint32_t(2)); }); });
{ double y_76885 = 5.0;
for (; (y_76885 < 118.0); (void)(y_76885 = (y_76885 + 12.0))) {
{
(void)({ const Value t178560 = P14_76880; ({ const Value t178561[] = {({ const Value t178562[] = {Value((num(x_76883) - 31.0)), Value(y_76885), add(x_76883, Value(31.0)), Value((y_76885 + 7.0)), Value(1.6)}; call(G.bx_3162, undefined, t178562, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t178560, NM(169), SITE(116208), t178561, uint32_t(2)); }); });
(void)({ const Value t178563 = P14_76880; ({ const Value t178564[] = {glue({TX(2295), Value((num(x_76883) - 31.0)), TX(25), Value((y_76885 + 7.0)), TX(2296), add(x_76883, Value(31.0)), TX(25), Value((y_76885 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t178563, NM(1709), SITE(116209), t178564, uint32_t(4)); }); });
(void)({ const Value t178565 = P14_76880; ({ const Value t178566[] = {({ const Value t178567[] = {Value((num(x_76883) - 5.0)), Value((y_76885 + 1.0)), add(x_76883, Value(5.0)), Value((y_76885 + 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t178567, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t178565, NM(169), SITE(116210), t178566, uint32_t(2)); }); });
}
} }
(void)({ const Value t178568 = P14_76880; ({ const Value t178569[] = {d_76884, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t178568, NM(1710), SITE(116211), t178569, uint32_t(4)); }); });
(void)({ const Value t178570 = P14_76880; ({ const Value t178571[] = {({ const Value t178572[] = {Value((num(x_76883) - 34.0)), Value(116.0), add(x_76883, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178572, uint32_t(5)); }), TX(1430)}; invoke(t178570, NM(169), SITE(116212), t178571, uint32_t(2)); }); });
(void)({ const Value t178573 = P14_76880; ({ const Value t178574[] = {({ const Value t178575[] = {Value((num(x_76883) - 34.0)), Value(116.0), add(x_76883, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3162, undefined, t178575, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178573, NM(1710), SITE(116213), t178574, uint32_t(4)); }); });
}
}
Value c2_76882 = ({ const Value t178576[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3161, undefined, t178576, uint32_t(6)); });
if (truthy(back4_76881)) {
{
(void)({ const Value t178577 = P14_76880; ({ const Value t178578[] = {c2_76882, TX(1400)}; invoke(t178577, NM(154), SITE(116214), t178578, uint32_t(2)); }); });
(void)({ const Value t178579 = P14_76880; ({ const Value t178580[] = {c2_76882, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178579, NM(192), SITE(116215), t178580, uint32_t(4)); }); });
(void)({ const Value t178581[] = {P14_76880, ({ const Value t178582[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3162, undefined, t178582, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one5_3205, undefined, t178581, uint32_t(5)); });
(void)({ const Value t178583 = P14_76880; ({ const Value t178584[] = {({ const Value t178585[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3162, undefined, t178585, uint32_t(5)); }), TX(2318)}; invoke(t178583, NM(169), SITE(116216), t178584, uint32_t(2)); }); });
Value k_76886 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t178586(k_76886); t178586.next();) { const Value t178587 = listOf(t178586.now()); Value x_76887 = element(t178587, 0.0); Value y_76888 = element(t178587, 1.0); Value w_76889 = element(t178587, 2.0); Value h4_76890 = element(t178587, 3.0); Value col_76891 = element(t178587, 4.0);
{
Value d_76892 = ({ const Value t178588[] = {x_76887, y_76888, add(x_76887, w_76889), add(y_76888, h4_76890), Value(3.0)}; call(G.bx_3162, undefined, t178588, uint32_t(5)); });
(void)({ const Value t178589 = P14_76880; ({ const Value t178590[] = {d_76892, col_76891}; invoke(t178589, NM(154), SITE(116217), t178590, uint32_t(2)); }); });
(void)({ const Value t178591 = P14_76880; ({ const Value t178592[] = {d_76892, y_76888, add(y_76888, h4_76890), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178591, NM(192), SITE(116218), t178592, uint32_t(4)); }); });
(void)({ const Value t178593 = P14_76880; ({ const Value t178594[] = {d_76892, Value(0.9), TX(1408), Value(0.7)}; invoke(t178593, NM(156), SITE(116219), t178594, uint32_t(4)); }); });
(void)({ const Value t178595 = P14_76880; ({ const Value t178596[] = {({ const Value t178597[] = {add(x_76887, Value(6.0)), add(y_76888, Value(6.0)), Value((num(add(x_76887, w_76889)) - 6.0)), Value((num(add(y_76888, h4_76890)) - 6.0)), Value(2.0)}; call(G.bx_3162, undefined, t178597, uint32_t(5)); }), Value(0.8), TX(1408), Value(0.35)}; invoke(t178595, NM(156), SITE(116220), t178596, uint32_t(4)); }); });
(void)({ const Value t178598 = P14_76880; ({ const Value t178599[] = {({ const Value t178600[] = {Value((num(add(x_76887, Value((num(w_76889) / 2.0)))) - 8.0)), Value((num(add(y_76888, h4_76890)) - 16.0)), add(add(x_76887, Value((num(w_76889) / 2.0))), Value(8.0)), Value((num(add(y_76888, h4_76890)) - 11.0)), Value(1.0)}; call(G.bx_3162, undefined, t178600, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t178598, NM(154), SITE(116221), t178599, uint32_t(3)); }); });
}
}
(void)({ const Value t178601 = P14_76880; ({ const Value t178602[] = {TX(8329), Value(3.4), TX(2336), Value(1.0)}; invoke(t178601, NM(1709), SITE(116222), t178602, uint32_t(4)); }); });
(void)({ const Value t178603 = P14_76880; ({ const Value t178604[] = {TX(8330), Value(3.0), TX(2336), Value(1.0)}; invoke(t178603, NM(156), SITE(116223), t178604, uint32_t(4)); }); });
(void)({ const Value t178605 = P14_76880; ({ const Value t178606[] = {TX(8331), Value(2.0), TX(2336), Value(1.0)}; invoke(t178605, NM(156), SITE(116224), t178606, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t178607 = P14_76880; ({ const Value t178608[] = {c2_76882, TX(1430)}; invoke(t178607, NM(154), SITE(116225), t178608, uint32_t(2)); }); });
(void)({ const Value t178609 = P14_76880; ({ const Value t178610[] = {c2_76882, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3170, Value(0.35)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178609, NM(192), SITE(116226), t178610, uint32_t(4)); }); });
(void)({ const Value t178611 = P14_76880; ({ const Value t178612[] = {c2_76882, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.1), G.SH_3170, Value(0.0)}), listed({Value(0.9), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t178611, NM(1708), SITE(116227), t178612, uint32_t(4)); }); });
(void)({ const Value t178613 = P14_76880; ({ const Value t178614[] = {c2_76882, Value(0.7), TX(2299), Value(0.7)}; invoke(t178613, NM(156), SITE(116228), t178614, uint32_t(4)); }); });
(void)({ Value t178615 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76880, t178615, TX(35), made(SHAPE(596), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t178616 = P14_76880; ({ const Value t178617[] = {TX(8332), Value(2.6), TX(1430), Value(1.0)}; invoke(t178616, NM(156), SITE(116229), t178617, uint32_t(4)); }); });
for (Walk t178618(listed({Value(34.0), Value(70.0)})); t178618.next();) { Value x_76893 = t178618.now();
{
(void)({ const Value t178619 = P14_76880; ({ const Value t178620[] = {({ const Value t178621[] = {Value((num(x_76893) - 9.0)), Value(322.0), add(x_76893, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3162, undefined, t178621, uint32_t(5)); }), TX(1408)}; invoke(t178619, NM(169), SITE(116230), t178620, uint32_t(2)); }); });
(void)({ const Value t178622 = P14_76880; ({ const Value t178623[] = {({ const Value t178624[] = {Value((num(x_76893) - 7.0)), Value(323.6), add(x_76893, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3162, undefined, t178624, uint32_t(5)); }), TX(1591)}; invoke(t178622, NM(169), SITE(116231), t178623, uint32_t(2)); }); });
}
}
(void)({ const Value t178625 = P14_76880; ({ const Value t178626[] = {({ const Value t178627[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3162, undefined, t178627, uint32_t(5)); }), TX(2349)}; invoke(t178625, NM(154), SITE(116232), t178626, uint32_t(2)); }); });
}
}
(void)({ const Value t178628[] = {P14_76880, Value(40.0), Value(341.0)}; call(G.beacon2_3283, undefined, t178628, uint32_t(3)); });
return undefined;
}
// face 107584
Value w13029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76902 = c[0]; 
(void)({ const Value t178680 = P14_76902; ({ const Value t178681[] = {({ const Value t178682[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178682, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178680, NM(154), SITE(116243), t178681, uint32_t(3)); }); });
return undefined;
}
// pane5 109981
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77566 = c[0]; Value frame5_77567 = c[1]; Value glass3_77568 = c[2]; Value y02_77569 = c[3]; Value y12_77570 = c[4]; 
(void)({ const Value t183429 = P14_77566; ({ const Value t183430[] = {frame5_77567, TX(1408)}; invoke(t183429, NM(154), SITE(117868), t183430, uint32_t(2)); }); });
(void)({ const Value t183431 = P14_77566; ({ const Value t183432[] = {glass3_77568, y02_77569, y12_77570, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1394)}), listed({Value(1.0), G.PANE_3324})})}; invoke(t183431, NM(192), SITE(117869), t183432, uint32_t(4)); }); });
return undefined;
}
// bonnet 110691
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77789 = c[0]; 
Value b_77790 = ({ const Value t184899[] = {TX(9514)}; call(G.shut_3318, undefined, t184899, uint32_t(1)); });
(void)({ const Value t184900 = P14_77789; ({ const Value t184901[] = {b_77790, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184900, NM(192), SITE(118373), t184901, uint32_t(4)); }); });
(void)({ const Value t184902 = P14_77789; ({ const Value t184903[] = {({ const Value t184904[] = {TX(9515)}; call(G.run4_3319, undefined, t184904, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184902, NM(156), SITE(118374), t184903, uint32_t(4)); }); });
(void)({ const Value t184905 = P14_77789; ({ const Value t184906[] = {({ const Value t184907[] = {TX(9516)}; call(G.run4_3319, undefined, t184907, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184905, NM(156), SITE(118375), t184906, uint32_t(4)); }); });
(void)({ const Value t184908 = P14_77789; ({ const Value t184909[] = {({ const Value t184910[] = {TX(9517)}; call(G.run4_3319, undefined, t184910, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184908, NM(156), SITE(118376), t184909, uint32_t(4)); }); });
(void)({ const Value t184911 = P14_77789; ({ const Value t184912[] = {({ const Value t184913[] = {TX(9518)}; call(G.shut_3318, undefined, t184913, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t184911, NM(192), SITE(118377), t184912, uint32_t(4)); }); });
return undefined;
}
// dash 111139
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77851 = c[0]; 
(void)({ const Value t185871[] = {P14_77851, Value(1.0), Value((-54.0)), Value((-78.0)), Value(136.0), Value(150.0)}; call(G.pillars_3332, undefined, t185871, uint32_t(6)); });
(void)({ const Value t185872 = P14_77851; ({ const Value t185873[] = {({ const Value t185874[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box5_3321, undefined, t185874, uint32_t(5)); }), TX(1408)}; invoke(t185872, NM(154), SITE(118687), t185873, uint32_t(2)); }); });
(void)({ const Value t185875 = P14_77851; ({ const Value t185876[] = {({ const Value t185877[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box5_3321, undefined, t185877, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185875, NM(192), SITE(118688), t185876, uint32_t(4)); }); });
(void)({ const Value t185878 = P14_77851; ({ const Value t185879[] = {({ const Value t185880[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185880, uint32_t(4)); }), TX(1408)}; invoke(t185878, NM(154), SITE(118689), t185879, uint32_t(2)); }); });
Value g_77852 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_77853 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t185881 = P14_77851; ({ const Value t185882[] = {({ const Value t185883[] = {TX(9733)}; call(G.shut_3318, undefined, t185883, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_77853}), listed({Value(0.75), g_77852}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t185881, NM(192), SITE(118690), t185882, uint32_t(4)); }); });
(void)({ const Value t185884 = P14_77851; ({ const Value t185885[] = {({ const Value t185886[] = {TX(9734)}; call(G.shut_3318, undefined, t185886, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t185884, NM(192), SITE(118691), t185885, uint32_t(4)); }); });
(void)({ const Value t185887 = P14_77851; ({ const Value t185888[] = {({ const Value t185889[] = {TX(9735)}; call(G.shut_3318, undefined, t185889, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185887, NM(192), SITE(118692), t185888, uint32_t(4)); }); });
(void)({ const Value t185890 = P14_77851; ({ const Value t185891[] = {({ const Value t185892[] = {TX(9736)}; call(G.run4_3319, undefined, t185892, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t185890, NM(156), SITE(118693), t185891, uint32_t(4)); }); });
(void)({ const Value t185893 = P14_77851; ({ const Value t185894[] = {({ const Value t185895[] = {TX(9737)}; call(G.shut_3318, undefined, t185895, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t185893, NM(192), SITE(118694), t185894, uint32_t(4)); }); });
(void)({ const Value t185896 = P14_77851; ({ const Value t185897[] = {({ const Value t185898[] = {TX(9738)}; call(G.shut_3318, undefined, t185898, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t185896, NM(192), SITE(118695), t185897, uint32_t(4)); }); });
(void)({ const Value t185899 = P14_77851; ({ const Value t185900[] = {({ const Value t185901[] = {TX(9739)}; call(G.run4_3319, undefined, t185901, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t185899, NM(156), SITE(118696), t185900, uint32_t(4)); }); });
for (Walk t185902(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t185902.next();) { Value x_77854 = t185902.now();
(void)({ const Value t185903 = P14_77851; ({ const Value t185904[] = {glue({TX(2295), x_77854, TX(9740)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t185903, NM(156), SITE(118697), t185904, uint32_t(4)); }); });
}
for (Walk t185905(listed({Value((-35.4)), Value(28.4)})); t185905.next();) { Value x_77855 = t185905.now();
{
(void)({ const Value t185906 = P14_77851; ({ const Value t185907[] = {({ const Value t185908[] = {x_77855, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185908, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185906, NM(154), SITE(118698), t185907, uint32_t(2)); }); });
(void)({ const Value t185909 = P14_77851; ({ const Value t185910[] = {({ const Value t185911[] = {x_77855, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185911, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185909, NM(154), SITE(118699), t185910, uint32_t(2)); }); });
(void)({ const Value t185912 = P14_77851; ({ const Value t185913[] = {({ const Value t185914[] = {x_77855, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185914, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185912, NM(156), SITE(118700), t185913, uint32_t(4)); }); });
(void)({ const Value t185915 = P14_77851; ({ const Value t185916[] = {({ const Value t185917[] = {x_77855, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3321, undefined, t185917, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t185915, NM(156), SITE(118701), t185916, uint32_t(4)); }); });
(void)({ const Value t185918 = P14_77851; ({ const Value t185919[] = {({ const Value t185920[] = {add(x_77855, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box5_3321, undefined, t185920, uint32_t(4)); }), TX(2336), Value(0.5)}; invoke(t185918, NM(154), SITE(118702), t185919, uint32_t(3)); }); });
}
}
(void)({ const Value t185921[] = {P14_77851, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185921, uint32_t(7)); });
(void)({ const Value t185922 = P14_77851; ({ const Value t185923[] = {({ const Value t185924[] = {TX(9741)}; call(G.shut_3318, undefined, t185924, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_77853}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t185922, NM(192), SITE(118703), t185923, uint32_t(4)); }); });
(void)({ const Value t185925[] = {P14_77851, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185925, uint32_t(7)); });
(void)({ const Value t185926[] = {P14_77851, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3329, undefined, t185926, uint32_t(7)); });
(void)({ const Value t185927 = P14_77851; ({ const Value t185928[] = {({ const Value t185929[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box5_3321, undefined, t185929, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t185927, NM(154), SITE(118704), t185928, uint32_t(2)); }); });
for (Walk t185930(listed({Value(45.0), Value(52.4), Value(59.8)})); t185930.next();) { Value x_77856 = t185930.now();
{
(void)({ const Value t185931 = P14_77851; ({ const Value t185932[] = {({ const Value t185933[] = {x_77856, Value((-41.0)), Value(2.6)}; call(G.ov2_3320, undefined, t185933, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185931, NM(154), SITE(118705), t185932, uint32_t(2)); }); });
(void)({ const Value t185934 = P14_77851; ({ const Value t185935[] = {glue({TX(2295), x_77856, TX(9742)}), Value(0.6), TX(1551), Value(0.7)}; invoke(t185934, NM(156), SITE(118706), t185935, uint32_t(4)); }); });
}
}
(void)({ const Value t185936 = P14_77851; ({ const Value t185937[] = {({ const Value t185938[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box5_3321, undefined, t185938, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t185936, NM(154), SITE(118707), t185937, uint32_t(2)); }); });
(void)({ const Value t185939 = P14_77851; ({ const Value t185940[] = {({ const Value t185941[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box5_3321, undefined, t185941, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t185939, NM(154), SITE(118708), t185940, uint32_t(3)); }); });
(void)({ const Value t185942 = P14_77851; ({ const Value t185943[] = {({ const Value t185944[] = {TX(9743)}; call(G.run4_3319, undefined, t185944, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.35)}; invoke(t185942, NM(156), SITE(118709), t185943, uint32_t(4)); }); });
(void)({ const Value t185945 = P14_77851; ({ const Value t185946[] = {({ const Value t185947[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box5_3321, undefined, t185947, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t185945, NM(154), SITE(118710), t185946, uint32_t(2)); }); });
return undefined;
}
// bonnet 111829
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77963 = c[0]; 
(void)({ const Value t187286 = P14_77963; ({ const Value t187287[] = {({ const Value t187288[] = {TX(9979)}; call(G.run4_3319, undefined, t187288, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187286, NM(1709), SITE(119152), t187287, uint32_t(4)); }); });
(void)({ const Value t187289 = P14_77963; ({ const Value t187290[] = {({ const Value t187291[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187291, uint32_t(3)); }), TX(2317)}; invoke(t187289, NM(169), SITE(119153), t187290, uint32_t(2)); }); });
(void)({ const Value t187292 = P14_77963; ({ const Value t187293[] = {({ const Value t187294[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187294, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187292, NM(1710), SITE(119154), t187293, uint32_t(4)); }); });
(void)({ const Value t187295 = P14_77963; ({ const Value t187296[] = {({ const Value t187297[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187297, uint32_t(3)); }), TX(2317)}; invoke(t187295, NM(169), SITE(119155), t187296, uint32_t(2)); }); });
(void)({ const Value t187298 = P14_77963; ({ const Value t187299[] = {({ const Value t187300[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187300, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187298, NM(1710), SITE(119156), t187299, uint32_t(4)); }); });
Value h4_77964 = ({ const Value t187301[] = {TX(9980)}; call(G.half2_3316, undefined, t187301, uint32_t(1)); });
(void)({ const Value t187302 = P14_77963; ({ const Value t187303[] = {h4_77964, TX(1407)}; invoke(t187302, NM(154), SITE(119157), t187303, uint32_t(2)); }); });
(void)({ const Value t187304 = P14_77963; ({ const Value t187305[] = {h4_77964, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t187304, NM(192), SITE(119158), t187305, uint32_t(4)); }); });
(void)({ const Value t187306 = P14_77963; ({ const Value t187307[] = {h4_77964, Value(0.4), TX(1408), Value(0.5)}; invoke(t187306, NM(156), SITE(119159), t187307, uint32_t(4)); }); });
return undefined;
}
// bonnet 113645
Value w13291(const Call& c) { (void)c;     Value P14_78371 = c[0]; 
Value N8_78372 = TX(10630);
(void)({ const Value t190367 = P14_78371; ({ const Value t190368[] = {N8_78372, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t190367, NM(192), SITE(120331), t190368, uint32_t(4)); }); });
(void)({ const Value t190369 = P14_78371; ({ const Value t190370[] = {TX(10631), Value(0.4), TX(2299), Value(0.6)}; invoke(t190369, NM(156), SITE(120332), t190370, uint32_t(4)); }); });
(void)({ const Value t190371 = P14_78371; ({ const Value t190372[] = {TX(10632)}; invoke(t190371, NM(154), SITE(120333), t190372, uint32_t(1)); }); });
(void)({ const Value t190373 = P14_78371; ({ const Value t190374[] = {TX(10632), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t190373, NM(192), SITE(120334), t190374, uint32_t(4)); }); });
(void)({ const Value t190375 = P14_78371; ({ const Value t190376[] = {TX(10633), Value(0.9), TX(1408), Value(1.0)}; invoke(t190375, NM(156), SITE(120335), t190376, uint32_t(4)); }); });
(void)({ const Value t190377 = P14_78371; ({ const Value t190378[] = {TX(10634), Value(0.9), TX(1408), Value(1.0)}; invoke(t190377, NM(156), SITE(120336), t190378, uint32_t(4)); }); });
return undefined;
}
// draw 116618
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79199 = c[0]; 
(void)({ const Value t195547 = P14_79199; ({ const Value t195548[] = {({ const Value t195549[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t195549, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t195547, NM(156), SITE(122347), t195548, uint32_t(4)); }); });
(void)({ const Value t195550 = P14_79199; ({ const Value t195551[] = {({ const Value t195552[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t195552, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t195550, NM(156), SITE(122348), t195551, uint32_t(4)); }); });
(void)({ const Value t195553 = P14_79199; ({ const Value t195554[] = {({ const Value t195555[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t195555, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t195553, NM(156), SITE(122349), t195554, uint32_t(4)); }); });
Value H5_79200 = TX(11655);
(void)({ const Value t195556 = P14_79199; ({ const Value t195557[] = {H5_79200, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t195556, NM(154), SITE(122350), t195557, uint32_t(2)); }); });
(void)({ const Value t195558 = P14_79199; ({ const Value t195559[] = {H5_79200, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t195558, NM(192), SITE(122351), t195559, uint32_t(4)); }); });
(void)({ const Value t195560 = P14_79199; ({ const Value t195561[] = {H5_79200, Value(0.35), TX(1408), Value(0.8)}; invoke(t195560, NM(156), SITE(122352), t195561, uint32_t(4)); }); });
for (Walk t195562(listed({Value((-1.0)), Value(1.0)})); t195562.next();) { Value s2_79201 = t195562.now();
{
(void)({ const Value t195563 = P14_79199; ({ const Value t195564[] = {glue({TX(2295), Value((num(s2_79201) * 9.0)), TX(11656), Value((num(s2_79201) * 9.6)), TX(2384), Value((num(s2_79201) * 10.0)), TX(11657), Value((num(s2_79201) * 9.4)), TX(11658)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t195563, NM(156), SITE(122353), t195564, uint32_t(4)); }); });
}
}
(void)({ const Value t195565 = P14_79199; ({ const Value t195566[] = {({ const Value t195567[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195567, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t195565, NM(154), SITE(122354), t195566, uint32_t(2)); }); });
(void)({ const Value t195568 = P14_79199; ({ const Value t195569[] = {({ const Value t195570[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195570, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195568, NM(192), SITE(122355), t195569, uint32_t(4)); }); });
{ double i_79202 = 0.0;
for (; (i_79202 < 6.0); (i_79202 = (i_79202 + 1.0))) {
{
double a2_79203 = (((i_79202 * M_PI) / 3.0) + 0.5);
(void)({ const Value t195572 = P14_79199; ({ const Value t195573[] = {({ const Value t195574[] = {Value((3.7 * std::cos(a2_79203))), Value((3.7 * std::sin(a2_79203))), Value(0.42)}; call(G.ell_3370, undefined, t195574, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t195572, NM(154), SITE(122356), t195573, uint32_t(2)); }); });
}
} }
(void)({ const Value t195575 = P14_79199; ({ const Value t195576[] = {({ const Value t195577[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195577, uint32_t(3)); }), TX(1408)}; invoke(t195575, NM(154), SITE(122357), t195576, uint32_t(2)); }); });
(void)({ const Value t195578 = P14_79199; ({ const Value t195579[] = {({ const Value t195580[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195580, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t195578, NM(156), SITE(122358), t195579, uint32_t(4)); }); });
(void)({ const Value t195581 = P14_79199; ({ const Value t195582[] = {({ const Value t195583[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t195583, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t195581, NM(154), SITE(122359), t195582, uint32_t(3)); }); });
return undefined;
}
// rod 118639
Value w13491(const Call& c) { (void)c;     Value P14_79680 = c[0]; Value x_79681 = c[1]; Value y_79682 = c[2]; Value u_79683 = c[3]; Value v_79684 = c[4]; Value w_79685 = c[5]; 
(void)({ const Value t199394 = P14_79680; ({ const Value t199395[] = {glue({TX(2295), x_79681, TX(25), y_79682, TX(2296), u_79683, TX(25), v_79684}), add(w_79685, Value(0.5)), TX(1408), Value(0.5)}; invoke(t199394, NM(1709), SITE(123708), t199395, uint32_t(4)); }); });
(void)({ const Value t199396 = P14_79680; ({ const Value t199397[] = {glue({TX(2295), x_79681, TX(25), y_79682, TX(2296), u_79683, TX(25), v_79684}), w_79685, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t199396, NM(1709), SITE(123709), t199397, uint32_t(4)); }); });
(void)({ const Value t199398 = P14_79680; ({ const Value t199399[] = {glue({TX(2295), x_79681, TX(25), add(y_79682, Value((num(w_79685) * 0.22))), TX(2296), u_79683, TX(25), add(v_79684, Value((num(w_79685) * 0.22)))}), Value((num(w_79685) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t199398, NM(1709), SITE(123710), t199399, uint32_t(4)); }); });
return undefined;
}
// swell 119266
Value w13508(const Call& c) { (void)c;     Value P14_79842 = c[0]; Value x02_79843 = c[1]; Value x12_79844 = c[2]; Value y02_79845 = c[3]; Value y12_79846 = c[4]; Value h4_79847 = c[5]; Value t200491 = c[6]; if (t200491.undef()) t200491 = Value(8.0); Value s2_79848 = t200491; Value t200492 = c[7]; if (t200492.undef()) t200492 = Value(object()); Value o_79849 = t200492; 
(void)({ Value t200494; t200494 = ({ const Value t200495 = get(get(P14_79842, NM(80), SITE(124106)), NM(355), SITE(124107)); if (t200495.none()) goto L200493; ({ const Value t200496[] = {({ Obj* t200497 = object(7); t200497->put(NM(297), x02_79843); t200497->put(NM(597), x12_79844); t200497->put(NM(598), y02_79845); t200497->put(NM(599), y12_79846); t200497->put(NM(155), h4_79847); t200497->put(NM(81), s2_79848); copyInto(t200497, o_79849); Value{t200497}; })}; invoke(t200495, NM(5), SITE(124108), t200496, uint32_t(1)); }); }); L200493: t200494; });
return undefined;
}
// draw 119643
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80146 = c[0]; Value L2_80147 = c[1]; Value X_80148 = c[2]; 
const Value t201233 = listOf(({ const Value t201232[] = {P14_80146, L2_80147, X_80148, made(SHAPE(1895), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201232, uint32_t(4)); })); Value x_80149 = element(t201233, 0.0); Value y_80150 = element(t201233, 1.0);
(void)({ const Value t201234[] = {P14_80146, ({ const Value t201235[] = {Value((num(x_80149) * 0.66)), Value(0.0), Value((num(x_80149) * 0.7)), Value((num(y_80150) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201235, uint32_t(5)); }), Value(0.0), y_80150, Value(0.08)}; call(G.raise_3486, undefined, t201234, uint32_t(5)); });
(void)({ const Value t201236[] = {P14_80146, ({ const Value t201237[] = {Value((num(x_80149) * 0.66)), Value(0.0), Value((num(x_80149) * 0.7)), Value((num(y_80150) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201237, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201236, uint32_t(4)); });
(void)({ const Value t201238[] = {P14_80146, Value((num(({ const Value t201239[] = {Value(4.0)}; call(X_80148, undefined, t201239, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t201240[] = {Value((num(L2_80147) - 30.0))}; call(X_80148, undefined, t201240, uint32_t(1)); })) * 0.84)), Value(0.0), add(L2_80147, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201238, uint32_t(8)); });
for (Walk t201241(listed({Value(29.0)})); t201241.next();) { Value m3_80152 = t201241.now();
{
(void)({ const Value t201242 = P14_80146; ({ const Value t201243[] = {glue({TX(2295), Value((num(m3_80152) - 5.4)), TX(25), ({ const Value t201244[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201244, uint32_t(1)); }), TX(2296), add(m3_80152, Value(5.4)), TX(25), ({ const Value t201245[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201245, uint32_t(1)); }), TX(8002), add(m3_80152, Value(1.0)), TX(25), ({ const Value t201246[] = {Value((num(L2_80147) * 0.39))}; call(G.N5_3479, undefined, t201246, uint32_t(1)); }), TX(183), m3_80152, TX(25), ({ const Value t201247[] = {Value((num(L2_80147) * 0.46))}; call(G.N5_3479, undefined, t201247, uint32_t(1)); }), TX(8002), Value((num(m3_80152) - 1.0)), TX(25), ({ const Value t201248[] = {Value((num(L2_80147) * 0.39))}; call(G.N5_3479, undefined, t201248, uint32_t(1)); }), TX(183), Value((num(m3_80152) - 5.4)), TX(25), ({ const Value t201249[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201249, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201242, NM(169), SITE(124228), t201243, uint32_t(3)); }); });
}
}
Value q2_80151 = ({ const Value t201250[] = {Value((num(L2_80147) - 36.0))}; call(X_80148, undefined, t201250, uint32_t(1)); });
(void)({ const Value t201251[] = {P14_80146, Value((num(q2_80151) * 0.66)), Value((num(q2_80151) * 0.94)), Value((num(L2_80147) - 64.0)), Value((num(L2_80147) - 38.0))}; call(G.lid4_3489, undefined, t201251, uint32_t(5)); });
return undefined;
}
// draw 119753
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80235 = c[0]; Value L2_80236 = c[1]; Value X_80237 = c[2]; 
const Value t201448 = listOf(({ const Value t201447[] = {P14_80235, L2_80236, X_80237, made(SHAPE(1895), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201447, uint32_t(4)); })); Value x_80238 = element(t201448, 0.0); Value y_80239 = element(t201448, 1.0);
(void)({ const Value t201449[] = {P14_80235, ({ const Value t201450[] = {Value((num(x_80238) * 0.7)), Value(0.0), Value((num(x_80238) * 0.48)), Value((num(y_80239) - 4.0)), Value(3.0)}; call(G.between4_3493, undefined, t201450, uint32_t(5)); }), Value(0.0), y_80239, Value(0.07)}; call(G.raise_3486, undefined, t201449, uint32_t(5)); });
(void)({ const Value t201451[] = {P14_80235, ({ const Value t201452[] = {Value((num(x_80238) * 0.7)), Value(0.0), Value((num(x_80238) * 0.48)), Value((num(y_80239) - 4.0)), Value(3.0)}; call(G.two5_3491, undefined, t201452, uint32_t(5)); }), Value(0.28)}; call(G.fold_3485, undefined, t201451, uint32_t(3)); });
return undefined;
}
// draw 122141
Value w13804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81501 = c[0]; Value box10_81502 = c[1]; Value st4_81503 = c[2]; 
const Value t204693 = box10_81502; needObject(t204693); Value w_81504 = get(t204693, NM(32), SITE(127124)); Value h4_81505 = get(t204693, NM(155), SITE(127125)); Value s2_81506 = get(st4_81503, NM(81), SITE(127126)); Value gl_81507 = get(self, NM(278), SITE(127127)); Value g_81508 = get(gl_81507, NM(192), SITE(127128)); Value T4_81509 = get(self, NM(1405), SITE(127129)); Value W6_81510 = get(self, NM(32), SITE(127130)); Value time_81511 = ({ const Value t204694 = get(st4_81503, NM(94), SITE(127131)); truthy(t204694) ? t204694 : Value(0.0); }); Value dt_81512 = ({ const Value t204695[] = {Value((num(time_81511) - num(get(self, NM(1276), SITE(127132))))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t204695, uint32_t(3)); });
(void)({ const Value t204696 = time_81511; set(self, NM(1276), t204696, SITE(127133)); t204696; });
if (truthy(({ const Value t204697 = gl_81507; invoke(t204697, NM(1091), SITE(127134), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_81513 = (std::fabs((num(s2_81506) - num(({ const Value t204698 = get(self, NM(1205), SITE(127135)); !t204698.none() ? t204698 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t204699 = s2_81506; set(self, NM(1205), t204699, SITE(127136)); t204699; });
if (less(time_81511, Value((num(({ const Value t204700 = get(self, NM(1094), SITE(127137)); !t204700.none() ? t204700 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t204701(({ const Value t204702[] = {self}; call(G.sc0_3587, undefined, t204702, uint32_t(1)); })); t204701.next();) { Value q2_81574 = t204701.now();
{
(void)({ const double t204703 = (-9.0); set(q2_81574, NM(1209), Value(t204703), SITE(127138)); t204703; });
if (truthy(get(q2_81574, NM(896), SITE(127139)))) {
(void)({ const double t204704 = (-9.0); set(q2_81574, NM(896), Value(t204704), SITE(127140)); t204704; });
}
}
}
}
(void)({ const Value t204705 = time_81511; set(self, NM(1094), t204705, SITE(127141)); t204705; });
if (truthy(({ const Value t204709 = ({ const Value t204708 = ({ const Value t204706 = T4_81509; ({ const Value t204707[] = {s2_81506}; invoke(t204706, NM(173), SITE(127142), t204707, uint32_t(1)); }); }); truthy(t204708) ? t204708 : Value(jumped_81513); }); truthy(t204709) ? t204709 : Value(!truthy(get(get(self, NM(1698), SITE(127143)), NM(2331), SITE(127144)))); }))) {
{
({ const Value t204710 = get(self, NM(1698), SITE(127145)); const Value t204712 = get(t204710, NM(2331), SITE(127146)); const double t204713 = (num(t204712) + 1.0); set(t204710, NM(2331), Value(t204713), SITE(127147)); t204713; });
(void)({ const Value t204714 = get(self, NM(1698), SITE(127148)); invoke(t204714, NM(149), SITE(127149), nullptr, uint32_t(0)); });
(void)({ const Value t204715 = listed({get(get(self, NM(1698), SITE(127150)), NM(2331), SITE(127151)), get(T4_81509, NM(324), SITE(127152))}); set(self, NM(1980), t204715, SITE(127153)); t204715; });
(void)({ const Value t204716 = get(self, NM(287), SITE(127154)); invoke(t204716, NM(2869), SITE(127155), nullptr, uint32_t(0)); });
(void)({ const Value t204717 = null; set(self, NM(819), t204717, SITE(127156)); t204717; });
}
}
bool cock_81514 = equal(get(st4_81503, NM(772), SITE(127157)), TX(12647)); bool hood_81515 = equal(get(st4_81503, NM(772), SITE(127158)), TX(12648)); bool in__81516 = (cock_81514 || hood_81515);
if (truthy(({ const Value t204718 = get(st4_81503, NM(757), SITE(127159)); !truthy(t204718) ? t204718 : Value(!truthy(get(st4_81503, NM(474), SITE(127160)))); }))) {
{
if ((!truthy(get(self, NM(956), SITE(127161))) || jumped_81513)) {
(void)({ const Value t204719 = self; ({ const Value t204720[] = {({ Obj* t204721 = object(2); copyInto(t204721, st4_81503); t204721->put(NM(6), Value(0.5)); Value{t204721}; }), get(({ const Value t204722 = T4_81509; ({ const Value t204723[] = {s2_81506, Value(object())}; invoke(t204722, NM(6), SITE(127162), t204723, uint32_t(2)); }); }), NM(100), SITE(127163))}; invoke(t204719, NM(3071), SITE(127164), t204720, uint32_t(2)); }); });
}
(void)({ const Value t204724 = get(self, NM(947), SITE(127165)); ({ const Value t204725[] = {self, get(self, NM(956), SITE(127166)), st4_81503}; invoke(t204724, NM(370), SITE(127167), t204725, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(32), SITE(127168)), NM(63), SITE(127169)))) {
(void)({ const Value t204726 = get(self, NM(1387), SITE(127170)); ({ const Value t204727[] = {self, get(self, NM(956), SITE(127171)), st4_81503}; invoke(t204726, NM(370), SITE(127172), t204727, uint32_t(3)); }); });
}
}
}
Value hd_81517 = ({ const bool t204731 = hood_81515; !t204731 ? Value(t204731) : ({ Value t204729; t204729 = get(({ const Value t204730 = get(get(self, NM(947), SITE(127173)), NM(815), SITE(127174)); if (t204730.none()) goto L204728; get(t204730, NM(571), SITE(127175)); }), NM(1696), SITE(127176)); L204728: t204729; }); });
if (truthy(({ Value t204733; t204733 = ({ const Value t204734 = hd_81517; if (t204734.none()) goto L204732; get(t204734, NM(377), SITE(127177)); }); L204732: t204733; }))) {
{
Value q2_81575 = ({ const Value t204735[] = {hd_81517, Value((({ double t204738 = ((1.0 - num(({ const Value t204736 = get(st4_81503, NM(3072), SITE(127178)); !t204736.none() ? t204736 : Value((less(w_81504, h4_81505, 1) ? 0.36 : 0.4)); }))) * num(h4_81505)); (t204738 / (num(({ const Value t204737 = get(st4_81503, NM(154), SITE(127179)); !t204737.none() ? t204737 : Value((less(w_81504, h4_81505, 1) ? (num(h4_81505) * 0.86) : (num(w_81504) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand4_3157, undefined, t204735, uint32_t(2)); });
(void)(hd_81517 = made(SHAPE(589), {element(q2_81575, 0.0), Value((num(element(q2_81575, 1.0)) - 0.34))}));
}
}
Value back4_81518 = (cock_81514 ? Value((-0.1)) : (hood_81515 ? (truthy(hd_81517) ? get(hd_81517, NM(74), SITE(127180)) : Value((-1.0))) : ({ double t204741 = (6.4 - (0.9 * num(({ const Value t204739 = get(st4_81503, NM(173), SITE(127181)); truthy(t204739) ? t204739 : Value(0.0); })))); add(Value(t204741), ({ const Value t204740 = get(st4_81503, NM(508), SITE(127182)); truthy(t204740) ? t204740 : Value(0.0); })); }))); Value side7_81519 = ({ Value t204749 = (truthy(get(st4_81503, NM(757), SITE(127186))) ? get(get(self, NM(947), SITE(127183)), NM(77), SITE(127184)) : ({ const Value t204742 = get(st4_81503, NM(77), SITE(127185)); truthy(t204742) ? t204742 : Value(0.0); })); add(t204749, (cock_81514 ? Value(({ Value t204744 = ({ const Value t204743 = get(st4_81503, NM(512), SITE(127187)); truthy(t204743) ? t204743 : Value(0.0); }); (num(t204744) * (truthy(get(self, NM(37), SITE(127188))) ? (-1.0) : 1.0)); })) : ({ const Value t204748 = ({ Value t204746; t204746 = ({ const Value t204747 = hd_81517; if (t204747.none()) goto L204745; get(t204747, NM(0), SITE(127189)); }); L204745: t204746; }); truthy(t204748) ? t204748 : Value(0.0); }))); }); Value me_81520 = ({ const Value t204750 = T4_81509; ({ const Value t204751[] = {s2_81506, Value(object())}; invoke(t204750, NM(6), SITE(127190), t204751, uint32_t(2)); }); }); Value at11_81521 = ({ const Value t204752 = T4_81509; ({ const Value t204753[] = {Value((num(s2_81506) - num(back4_81518))), Value(object())}; invoke(t204752, NM(6), SITE(127191), t204753, uint32_t(2)); }); }); Value ahead2_81522 = ({ const Value t204754 = T4_81509; ({ const Value t204755[] = {add(s2_81506, Value(28.0)), Value(object())}; invoke(t204754, NM(6), SITE(127192), t204755, uint32_t(2)); }); }); Value up6_81523 = (cock_81514 ? ({ const Value t204756 = get(st4_81503, NM(401), SITE(127193)); truthy(t204756) ? t204756 : Value(1.12); }) : (hood_81515 ? ({ const Value t204757 = get(st4_81503, NM(3073), SITE(127194)); truthy(t204757) ? t204757 : (truthy(hd_81517) ? add(get(hd_81517, NM(33), SITE(127195)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t204758 = get(st4_81503, NM(614), SITE(127196)); truthy(t204758) ? t204758 : Value(0.0); })))); double gr_81524 = (({ Value t204763 = ({ const Value t204759 = W6_81510; ({ const Value t204760[] = {add(s2_81506, Value(40.0))}; invoke(t204759, NM(338), SITE(127197), t204760, uint32_t(1)); }); }); (num(t204763) - num(({ const Value t204761 = W6_81510; ({ const Value t204762[] = {Value((num(s2_81506) - 6.0))}; invoke(t204761, NM(338), SITE(127198), t204762, uint32_t(1)); }); }))); }) / 46.0); Value want_81525 = (in__81516 ? ({ Value t204764 = get(me_81520, NM(100), SITE(127199)); add(t204764, Value((truthy(get(st4_81503, NM(757), SITE(127202))) ? (num(get(get(self, NM(947), SITE(127200)), NM(335), SITE(127201))) * 0.5) : 0.0))); }) : ({ const Value t204765[] = {get(me_81520, NM(100), SITE(127203)), get(ahead2_81522, NM(100), SITE(127204)), Value(0.6)}; call(G.mix_26, undefined, t204765, uint32_t(3)); }));
(void)({ const Value t204769 = (({ Value t204768 = get(st4_81503, NM(3074), SITE(127209)); !equal(t204768, ({ 0.0; undefined; })); }) ? get(st4_81503, NM(3074), SITE(127205)) : (equal(get(self, NM(819), SITE(127208)), null) ? want_81525 : ({ Value t204767 = get(self, NM(819), SITE(127206)); add(t204767, Value(({ double t204766 = (num(want_81525) - num(get(self, NM(819), SITE(127207)))); (t204766 * (1.0 - std::exp(((-num(dt_81512)) * (in__81516 ? 9.0 : 5.0))))); }))); }))); set(self, NM(819), t204769, SITE(127210)); t204769; });
(void)({ const Value t204773 = ((({ Value t204772 = get(self, NM(2798), SITE(127213)); equal(t204772, ({ 0.0; undefined; })); }) || jumped_81513) ? Value(gr_81524) : ({ Value t204771 = get(self, NM(2798), SITE(127211)); add(t204771, Value(({ double t204770 = (gr_81524 - num(get(self, NM(2798), SITE(127212)))); (t204770 * (1.0 - std::exp(((-num(dt_81512)) * 3.0)))); }))); })); set(self, NM(2798), t204773, SITE(127214)); t204773; });
Value yard2_81526 = (truthy(get(st4_81503, NM(757), SITE(127216))) ? ({ const Value t204774 = get(st4_81503, NM(820), SITE(127215)); truthy(t204774) ? t204774 : Value(0.0); }) : Value(0.0)); Value off3_81527 = (in__81516 ? side7_81519 : Value(({ double t204775 = ((num(side7_81519) - num(yard2_81526)) * 0.82); (t204775 + (num(yard2_81526) * 1.05)); }))); Value eye3_81528 = ({ const Value t204784 = listed({({ Value t204776 = get(at11_81521, NM(0), SITE(127217)); add(t204776, Value((std::cos(num(get(at11_81521, NM(100), SITE(127218)))) * num(off3_81527)))); }), ({ Value t204782 = ({ Value t204780 = add(Value(({ Value t204778 = get(at11_81521, NM(33), SITE(127219)); Jmax(num(t204778), ({ Value t204777 = get(me_81520, NM(33), SITE(127220)); (num(t204777) - (gr_81524 * num(back4_81518))); })); })), up6_81523); add(t204780, ({ const Value t204779 = get(st4_81503, NM(124), SITE(127221)); truthy(t204779) ? t204779 : Value(0.0); })); }); add(t204782, (truthy(({ const bool t204781 = in__81516; !t204781 ? Value(t204781) : get(st4_81503, NM(757), SITE(127224)); })) ? get(get(self, NM(947), SITE(127222)), NM(3059), SITE(127223)) : Value(0.0))); }), ({ Value t204783 = get(at11_81521, NM(74), SITE(127225)); add(t204783, Value((std::sin(num(get(at11_81521, NM(100), SITE(127226)))) * num(off3_81527)))); })}); set(self, NM(772), t204784, SITE(127227)); t204784; }); Value J4_81529 = ({ const Value t204787 = ({ const Value t204785 = self; ({ const Value t204786[] = {st4_81503, Value(cock_81514), Value(hood_81515), back4_81518, off3_81527, up6_81523}; invoke(t204785, NM(351), SITE(127228), t204786, uint32_t(6)); }); }); set(self, NM(2688), t204787, SITE(127229)); t204787; }); const Value t204788 = listOf(eye3_81528); Value ex_81530 = element(t204788, 0.0); Value ey_81531 = element(t204788, 1.0); Value ez_81532 = element(t204788, 2.0); Value pitch_81533 = ({ double t204791 = ({ double t204790 = (std::atan(num(get(self, NM(2798), SITE(127230)))) * 0.9); (t204790 + (truthy(({ const bool t204789 = in__81516; !t204789 ? Value(t204789) : get(st4_81503, NM(757), SITE(127233)); })) ? (num(get(get(self, NM(947), SITE(127231)), NM(608), SITE(127232))) * 0.7) : 0.0)); }); add(Value(t204791), (truthy(J4_81529) ? get(J4_81529, NM(143), SITE(127234)) : Value(0.0))); }); double hy2_81534 = (num(({ const Value t204792 = get(st4_81503, NM(3072), SITE(127235)); !t204792.none() ? t204792 : Value((less(w_81504, h4_81505, 1) ? 0.36 : 0.4)); })) * num(h4_81505)); Value f3_81535 = ({ const Value t204798 = get(st4_81503, NM(154), SITE(127236)); !t204798.none() ? t204798 : Value(({ double t204797 = ({ double t204795 = (less(w_81504, h4_81505, 1) ? (num(h4_81505) * 0.86) : (num(w_81504) * 0.76)); (t204795 * (1.0 - (0.15 * num(({ const Value t204793[] = {Value(std::fabs(num(({ const Value t204794 = get(st4_81503, NM(141), SITE(127237)); truthy(t204794) ? t204794 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_28, undefined, t204793, uint32_t(3)); }))))); }); (t204797 * (1.0 + (0.28 * num(({ const Value t204796 = get(st4_81503, NM(173), SITE(127238)); truthy(t204796) ? t204796 : Value(0.0); }))))); })); }); Value yaw_81536 = ({ Value t204799 = get(self, NM(819), SITE(127239)); add(t204799, (truthy(J4_81529) ? get(J4_81529, NM(819), SITE(127240)) : Value(0.0))); });
(void)({ const Value t204800 = listed({Value(std::sin(num(yaw_81536))), Value(0.0), Value((-std::cos(num(yaw_81536))))}); set(self, NM(2227), t204800, SITE(127241)); t204800; });
(void)({ const Value t204801 = listed({Value(std::cos(num(yaw_81536))), Value(0.0), Value(std::sin(num(yaw_81536)))}); set(self, NM(1438), t204801, SITE(127242)); t204801; });
if ((!truthy(get(self, NM(956), SITE(127243))) || jumped_81513)) {
(void)({ const Value t204802 = self; ({ const Value t204803[] = {({ Obj* t204804 = object(2); copyInto(t204804, st4_81503); t204804->put(NM(6), Value(0.5)); Value{t204804}; }), yaw_81536}; invoke(t204802, NM(3071), SITE(127244), t204803, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(86), SITE(127245))), 2.0) == 0.0)) {
(void)({ const Value t204805 = self; ({ const Value t204806[] = {({ Obj* t204807 = object(2); copyInto(t204807, st4_81503); t204807->put(NM(6), Value(0.5)); Value{t204807}; }), yaw_81536}; invoke(t204805, NM(3071), SITE(127246), t204806, uint32_t(2)); }); });
}
Value K_81537 = get(self, NM(956), SITE(127247)); Value L2_81538 = get(K_81537, NM(190), SITE(127248)); Value here3_81539 = get(K_81537, NM(91), SITE(127249));
({ const Value t204808 = self; const Value t204810 = get(t204808, NM(86), SITE(127250)); const double t204811 = (num(t204810) + 1.0); set(t204808, NM(86), Value(t204811), SITE(127251)); t204811; });
Value sc_81540 = get(self, NM(1698), SITE(127252)); Value lit6_81541 = ({ const Value t204812[] = {({ const Value t204813 = L2_81538; ({ const Value t204814[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204813, NM(229), SITE(127253), t204814, uint32_t(1)); }); })}; call(G.unit_3588, undefined, t204812, uint32_t(1)); });
if (truthy(({ const Value t204816 = ({ const Value t204815 = get(self, NM(1980), SITE(127254)); truthy(t204815) ? t204815 : Value((Jmod(num(get(self, NM(86), SITE(127255))), 6.0) == 1.0)); }); truthy(t204816) ? t204816 : get(st4_81503, NM(497), SITE(127256)); }))) {
{
Value q2_81576 = ({ const Value t204817 = self; ({ const Value t204818[] = {st4_81503}; invoke(t204817, NM(1040), SITE(127257), t204818, uint32_t(1)); }); });
(void)({ const Value t204819 = sc_81540; ({ const Value t204820[] = {({ Obj* t204821 = object(8); copyInto(t204821, q2_81576); t204821->put(NM(94), time_81511); t204821->put(NM(300), get(K_81537, NM(300), SITE(127258))); t204821->put(NM(301), get(K_81537, NM(301), SITE(127259))); t204821->put(NM(565), get(K_81537, NM(201), SITE(127260))); t204821->put(NM(180), lit6_81541); t204821->put(NM(179), get(L2_81538, NM(179), SITE(127261))); t204821->put(NM(2869), get(self, NM(1980), SITE(127262))); Value{t204821}; })}; invoke(t204819, NM(6), SITE(127263), t204820, uint32_t(1)); }); });
(void)({ const Value t204822 = null; set(self, NM(1980), t204822, SITE(127264)); t204822; });
}
}
Value dpr2_81542 = ({ const Value t204823 = get(st4_81503, NM(2306), SITE(127265)); truthy(t204823) ? t204823 : Value(Jmin(2.0, (num(get(get(c2_81501, NM(1461), SITE(127266)), NM(51), SITE(127267))) / Jmax(1.0, num(w_81504))))); }); double PW2_81543 = Jround((num(w_81504) * num(dpr2_81542))); double PH2_81544 = Jround((num(h4_81505) * num(dpr2_81542)));
if ((!equal(get(get(self, NM(596), SITE(127268)), NM(51), SITE(127269)), Value(PW2_81543)) || !equal(get(get(self, NM(596), SITE(127270)), NM(338), SITE(127271)), Value(PH2_81544)))) {
{
(void)({ const double t204824 = PW2_81543; set(get(self, NM(596), SITE(127272)), NM(51), Value(t204824), SITE(127273)); t204824; });
(void)({ const double t204825 = PH2_81544; set(get(self, NM(596), SITE(127274)), NM(338), Value(t204825), SITE(127275)); t204825; });
}
}
(void)({ const Value t204826 = g_81508; ({ const Value t204827[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204826, NM(2975), SITE(127276), t204827, uint32_t(4)); }); });
(void)({ const Value t204828 = get(self, NM(287), SITE(127277)); ({ const Value t204829[] = {w_81504, h4_81505, f3_81535, dpr2_81542}; invoke(t204828, NM(148), SITE(127278), t204829, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3075), SITE(127279))) || !truthy(element(get(get(self, NM(287), SITE(127280)), NM(107), SITE(127281)), 0.0))) || jumped_81513)) {
(void)({ const Value t204830 = get(self, NM(287), SITE(127282)); ({ const Value t204831[] = {({ Obj* t204832 = object(2); copyInto(t204832, st4_81503); t204832->put(NM(11), Value(4.5)); Value{t204832}; }), yaw_81536, dt_81512}; invoke(t204830, NM(370), SITE(127283), t204831, uint32_t(3)); }); });
}
if (truthy(({ const Value t204833 = get(st4_81503, NM(757), SITE(127284)); !truthy(t204833) ? t204833 : get(st4_81503, NM(898), SITE(127285)); }))) {
(void)({ const Value t204834 = get(self, NM(1698), SITE(127286)); ({ const Value t204835[] = {get(get(st4_81503, NM(898), SITE(127287)), NM(167), SITE(127288)), get(get(st4_81503, NM(898), SITE(127289)), NM(2072), SITE(127290))}; invoke(t204834, NM(898), SITE(127291), t204835, uint32_t(2)); }); });
}
if (truthy(get(st4_81503, NM(497), SITE(127292)))) {
(void)({ const Value t204836 = self; ({ const Value t204837[] = {get(st4_81503, NM(497), SITE(127293))}; invoke(t204836, NM(3076), SITE(127294), t204837, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_81503, NM(474), SITE(127295)))) {
(void)({ const Value t204838 = sc_81540; ({ const Value t204839[] = {Value((truthy(({ const bool t204840 = jumped_81513; t204840 ? Value(t204840) : get(self, NM(3075), SITE(127296)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3075), SITE(127297))) ? 11.0 : 5.0))}; invoke(t204838, NM(370), SITE(127298), t204839, uint32_t(3)); }); });
}
}
(void)({ const Value t204841 = null; set(gl_81507, NM(907), t204841, SITE(127299)); t204841; });
(void)({ const Value t204842 = get(self, NM(287), SITE(127300)); ({ const Value t204843[] = {gl_81507, get(sc_81540, NM(1283), SITE(127301)), get(st4_81503, NM(497), SITE(127302))}; invoke(t204842, NM(2269), SITE(127303), t204843, uint32_t(3)); }); });
(void)({ const Value t204844 = g_81508; ({ const Value t204845[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204844, NM(2975), SITE(127304), t204845, uint32_t(4)); }); });
if (jumped_81513) {
{
(void)({ const Value t204847 = ({ const Value t204846 = global(NM(997), SITE(127305)); invoke(t204846, NM(907), SITE(127306), nullptr, uint32_t(0)); }); set(self, NM(127), t204847, SITE(127307)); t204847; });
(void)({ const bool t204848 = true; set(self, NM(3075), Value(t204848), SITE(127308)); t204848; });
}
}
if (truthy(({ const bool t204858 = !truthy(get(st4_81503, NM(497), SITE(127309))); !t204858 ? Value(t204858) : ({ const bool t204857 = !truthy(({ const Value t204849 = sc_81540; ({ const Value t204850[] = {s2_81506, Value((truthy(get(self, NM(3075), SITE(127310))) ? 700.0 : 40.0))}; invoke(t204849, NM(1690), SITE(127311), t204850, uint32_t(2)); }); })); t204857 ? Value(t204857) : ({ Value t204852; t204852 = ({ const Value t204853 = get(self, NM(291), SITE(127312)); if (t204853.none()) goto L204851; ({ const Value t204854[] = {s2_81506, Value(({ Value t204856 = ({ const Value t204855 = global(NM(997), SITE(127313)); invoke(t204855, NM(907), SITE(127314), nullptr, uint32_t(0)); }); (num(t204856) - num(get(self, NM(127), SITE(127315)))); }))}; invoke(t204853, NM(1550), SITE(127316), t204854, uint32_t(2)); }); }); L204851: t204852; }); }); }))) {
return null;
}
if (truthy(({ const Value t204865 = ({ const Value t204862 = ({ const Value t204859 = get(self, NM(3075), SITE(127317)); !truthy(t204859) ? t204859 : Value(!truthy(get(st4_81503, NM(497), SITE(127318)))); }); !truthy(t204862) ? t204862 : Value(!truthy(({ const Value t204860 = sc_81540; ({ const Value t204861[] = {s2_81506}; invoke(t204860, NM(825), SITE(127319), t204861, uint32_t(1)); }); }))); }); !truthy(t204865) ? t204865 : Value((({ Value t204864 = ({ const Value t204863 = global(NM(997), SITE(127320)); invoke(t204863, NM(907), SITE(127321), nullptr, uint32_t(0)); }); (num(t204864) - num(get(self, NM(127), SITE(127322)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t204866 = false; set(self, NM(3075), Value(t204866), SITE(127323)); t204866; });
Value hor_81545 = ({ const Value t204867[] = {get(L2_81538, NM(238), SITE(127324))}; call(G.unit_3588, undefined, t204867, uint32_t(1)); }); double F6_81546 = ((2.0 * num(f3_81535)) / num(w_81504)); Value roll4_81547 = ({ Value t204871 = ({ Value t204870 = ({ const Value t204868 = get(st4_81503, NM(516), SITE(127325)); truthy(t204868) ? t204868 : Value(0.0); }); add(t204870, Value((truthy(({ const bool t204869 = in__81516; !t204869 ? Value(t204869) : get(st4_81503, NM(757), SITE(127328)); })) ? (num(get(get(self, NM(947), SITE(127326)), NM(516), SITE(127327))) * 0.5) : 0.0))); }); add(t204871, (truthy(J4_81529) ? get(J4_81529, NM(516), SITE(127329)) : Value(0.0))); }); Value view10_81548 = ({ const Value t204872[] = {made(SHAPE(1946), {yaw_81536, pitch_81533, roll4_81547, Value(F6_81546), Value((num(w_81504) / num(h4_81505))), Value((1.0 - ((2.0 * hy2_81534) / num(h4_81505)))), Value((in__81516 ? 0.15 : 0.5))})}; call(G.lens2_5916, undefined, t204872, uint32_t(1)); }); double yh_81549 = (hy2_81534 + (std::tan(num(pitch_81533)) * num(f3_81535))); Value sunAz_81550 = get(get(get(K_81537, NM(287), SITE(127330)), NM(222), SITE(127331)), NM(293), SITE(127332)); Value white1_81551 = ({ const Value t204873[] = {({ const Value t204874 = L2_81538; ({ const Value t204875[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204874, NM(229), SITE(127333), t204875, uint32_t(1)); }); })}; call(G.unit_3588, undefined, t204873, uint32_t(1)); }); Value M6_81552 = ({ const Value t204876[] = {get(W6_81510, NM(62), SITE(127334))}; call(G.marksOf_50, undefined, t204876, uint32_t(1)); }); Value road6_81553 = get(({ const Value t204877 = W6_81510; ({ const Value t204878[] = {s2_81506, get(st4_81503, NM(93), SITE(127335))}; invoke(t204877, NM(6), SITE(127336), t204878, uint32_t(2)); }); }), NM(385), SITE(127337)); Value kind3_81554 = (equal(road6_81553, TX(161)) ? TX(161) : (equal(road6_81553, TX(97)) ? TX(97) : TX(4))); Value dash_81555 = element(M6_81552, kind3_81554); double glowK_81556 = ({ double t204882 = (num(get(L2_81538, NM(1288), SITE(127338))) * 0.9); (t204882 + ({ double t204881 = (0.25 * num(({ const Value t204879 = get(L2_81538, NM(246), SITE(127339)); truthy(t204879) ? t204879 : Value(0.0); }))); (t204881 * (1.0 - num(({ const Value t204880[] = {get(K_81537, NM(289), SITE(127340)), Value(12.0), Value(40.0)}; call(G.ease_28, undefined, t204880, uint32_t(3)); })))); })); });
(void)({ const double t204883 = 0.0; set(gl_81507, NM(2340), Value(t204883), SITE(127341)); t204883; });
(void)({ const Value t204884 = null; set(gl_81507, NM(907), t204884, SITE(127342)); t204884; });
if (truthy(get(st4_81503, NM(757), SITE(127343)))) {
{
(void)({ const bool t204885 = (cock_81514 || (hood_81515 && !truthy(hd_81517))); set(self, NM(3065), Value(t204885), SITE(127344)); t204885; });
(void)({ const Value t204886 = self; ({ const Value t204887[] = {TX(12650), Value(function(w13805, "", 0, {K_81537, s2_81506, st4_81503, self}, 2))}; invoke(t204886, NM(265), SITE(127345), t204887, uint32_t(2)); }); });
}
} else {
(void)({ const double t204888 = 0.0; set(get(get(self, NM(947), SITE(127346)), NM(156), SITE(127347)), NM(7), Value(t204888), SITE(127348)); t204888; });
}
(void)({ const Value t204889 = get(self, NM(222), SITE(127349)); ({ const Value t204890[] = {self, K_81537, L2_81538, s2_81506, ({ const Value t204891 = get(K_81537, NM(95), SITE(127350)); truthy(t204891) ? t204891 : get(here3_81539, NM(209), SITE(127351)); })}; invoke(t204889, NM(351), SITE(127352), t204890, uint32_t(5)); }); });
Value lamps3_81557 = ({ const Value t204892 = self; ({ const Value t204893[] = {K_81537, s2_81506, st4_81503, dt_81512, made(SHAPE(1947), {me_81520, side7_81519, Value(gr_81524)})}; invoke(t204892, NM(3078), SITE(127353), t204893, uint32_t(5)); }); });
(void)({ const Value t204894 = g_81508; ({ const Value t204895[] = {Value(0.0), Value(0.0), Value(PW2_81543), Value(PH2_81544)}; invoke(t204894, NM(2975), SITE(127354), t204895, uint32_t(4)); }); });
(void)({ const Value t204912 = ({ Obj* t204896 = object(17); t204896->put(NM(288), view10_81548); t204896->put(NM(180), ({ const Value t204897 = self; ({ const Value t204898[] = {L2_81538}; invoke(t204897, NM(3079), SITE(127355), t204898, uint32_t(1)); }); })); t204896->put(NM(3080), ({ const Value t204899 = self; ({ const Value t204900[] = {K_81537, L2_81538, here3_81539}; invoke(t204899, NM(856), SITE(127356), t204900, uint32_t(3)); }); })); t204896->put(NM(337), ({ Arr* t204901 = array(2); spread(t204901, hor_81545); t204901->push(Value(Jmax(30.0, num(get(here3_81539, NM(157), SITE(127357)))))); Value{t204901}; })); t204896->put(NM(3023), ({ Arr* t204902 = array(2); spread(t204902, ({ const Value t204903[] = {({ const Value t204904 = get(L2_81538, NM(280), SITE(127358)); truthy(t204904) ? t204904 : get(L2_81538, NM(238), SITE(127359)); })}; call(G.unit_3588, undefined, t204903, uint32_t(1)); })); t204902->push(Value((0.55 * num(get(L2_81538, NM(223), SITE(127360)))))); Value{t204902}; })); t204896->put(NM(280), listed({Value(std::sin(num(sunAz_81550))), Value((-std::cos(num(sunAz_81550)))), Value(glowK_81556), Value(0.0)})); t204896->put(NM(94), time_81511); t204896->put(NM(212), (truthy(get(W6_81510, NM(63), SITE(127368))) ? listed({Value((0.62 * num(({ const Value t204905[] = {get(L2_81538, NM(179), SITE(127361)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t204905, uint32_t(3)); })))), Value(((num(get(get(W6_81510, NM(63), SITE(127362)), NM(81), SITE(127363))) - 40.0) - num(s2_81506))), Value((num(({ Value t204906 = get(get(W6_81510, NM(63), SITE(127364)), NM(81), SITE(127365)); add(t204906, get(get(W6_81510, NM(63), SITE(127366)), NM(82), SITE(127367))); })) - num(s2_81506)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t204896->put(NM(3026), white1_81551); t204896->put(NM(287), ({ const Value t204907[] = {({ const Value t204908 = L2_81538; ({ const Value t204909[] = {Value(0.0), Value(5.0)}; invoke(t204908, NM(287), SITE(127369), t204909, uint32_t(2)); }); })}; call(G.unit_3588, undefined, t204907, uint32_t(1)); })); t204896->put(NM(38), ({ const Value t204910[] = {get(L2_81538, NM(38), SITE(127370))}; call(G.unit_3588, undefined, t204910, uint32_t(1)); })); t204896->put(NM(207), ({ const Value t204911[] = {get(L2_81538, NM(207), SITE(127371))}; call(G.unit_3588, undefined, t204911, uint32_t(1)); })); t204896->put(NM(240), Value(1.0)); t204896->put(NM(3022), Value(1.0)); t204896->put(NM(1693), Value(1.0)); copyInto(t204896, get(get(self, NM(222), SITE(127372)), NM(3044), SITE(127373))); copyInto(t204896, lamps3_81557); Value{t204896}; }); set(gl_81507, NM(3025), t204912, SITE(127374)); t204912; });
(void)({ const Value t204913 = null; set(gl_81507, NM(907), t204913, SITE(127375)); t204913; });
(void)({ Value t204915 = get(gl_81507, NM(3025), SITE(127378)); ({ const Value t204914 = get(get(gl_81507, NM(3025), SITE(127376)), NM(180), SITE(127377)); set(t204915, NM(3021), t204914, SITE(127379)); t204914; }); });
(void)({ const Value t204916 = get(self, NM(86), SITE(127380)); set(gl_81507, NM(2332), t204916, SITE(127381)); t204916; });
{
Value t_81577 = ({ const bool t204917 = hood_81515; !t204917 ? Value(t204917) : get(gl_81507, NM(3081), SITE(127382)); }); Value on13_81578 = ({ const Value t204920 = ({ const Value t204919 = t_81577; !truthy(t204919) ? t204919 : Value((({ Value t204918 = get(self, NM(86), SITE(127383)); (num(t204918) - num(get(t_81577, NM(6), SITE(127384)))); }) < 4.0)); }); !truthy(t204920) ? t204920 : Value(!truthy(get(self, NM(291), SITE(127385)))); });
(void)({ const Value t204921 = (truthy(on13_81578) ? listed({Value(1.0), Value((1.0 - ((yh_81549 - (0.004 * num(h4_81505))) / num(h4_81505)))), Value(Jmax(0.0, std::log2((PW2_81543 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE4_3594); set(self, NM(3082), t204921, SITE(127386)); t204921; });
if (truthy(on13_81578)) {
(void)({ const Value t204922 = gl_81507; ({ const Value t204923[] = {t_81577, Value(5.0)}; invoke(t204922, NM(887), SITE(127387), t204923, uint32_t(2)); }); });
}
}
(void)({ Value t204925; t204925 = ({ const Value t204926 = get(self, NM(291), SITE(127388)); if (t204926.none()) goto L204924; ({ const Value t204927[] = {get(gl_81507, NM(3025), SITE(127389)), K_81537, st4_81503, s2_81506}; invoke(t204926, NM(233), SITE(127390), t204927, uint32_t(4)); }); }); L204924: t204925; });
(void)({ const Value t204928 = g_81508; ({ Arr* t204929 = array(2); spread(t204929, hor_81545); t204929->push(Value(1.0)); const Value t204929r = invoke(t204928, NM(3049), SITE(127391), t204929->a, uint32_t(t204929->n)); keep(t204929); t204929r; }); });
(void)({ const Value t204930 = g_81508; ({ const Value t204931[] = {get(g_81508, NM(2976), SITE(127392))}; invoke(t204930, NM(2978), SITE(127393), t204931, uint32_t(1)); }); });
(void)({ const Value t204932 = g_81508; ({ const Value t204933[] = {Value(true)}; invoke(t204932, NM(1677), SITE(127394), t204933, uint32_t(1)); }); });
(void)({ const Value t204934 = g_81508; ({ const Value t204935[] = {Value(0.0)}; invoke(t204934, NM(3083), SITE(127395), t204935, uint32_t(1)); }); });
(void)({ const Value t204936 = g_81508; ({ const Value t204937[] = {Value(({ double t204939 = ({ Value t204938 = get(g_81508, NM(3054), SITE(127396)); double(i32(num(t204938)) | i32(num(get(g_81508, NM(3055), SITE(127397))))); }); double(i32(t204939) | i32(num(get(g_81508, NM(3084), SITE(127398))))); }))}; invoke(t204936, NM(149), SITE(127399), t204937, uint32_t(1)); }); });
(void)({ const Value t204940 = get(self, NM(287), SITE(127400)); ({ const Value t204941[] = {gl_81507, made(SHAPE(1948), {yaw_81536, f3_81535, w_81504, h4_81505, Value(yh_81549), roll4_81547, Value((1.0 - ((2.0 * hy2_81534) / num(h4_81505)))), hor_81545, Value((1.0 - num(({ const Value t204942[] = {get(here3_81539, NM(157), SITE(127401)), Value(5000.0), Value(16000.0)}; call(G.ease_28, undefined, t204942, uint32_t(3)); })))), time_81511, get(L2_81538, NM(179), SITE(127402))})}; invoke(t204940, NM(271), SITE(127403), t204941, uint32_t(2)); }); });
(void)({ const Value t204943 = g_81508; ({ const Value t204944[] = {get(g_81508, NM(1675), SITE(127404))}; invoke(t204943, NM(1676), SITE(127405), t204944, uint32_t(1)); }); });
(void)({ const Value t204945 = g_81508; ({ const Value t204946[] = {get(g_81508, NM(2989), SITE(127406)), get(g_81508, NM(2990), SITE(127407))}; invoke(t204945, NM(3031), SITE(127408), t204946, uint32_t(2)); }); });
Value inside9_81558 = get(K_81537, NM(95), SITE(127409));
(void)({ const Value t204947 = g_81508; ({ const Value t204948[] = {get(g_81508, NM(2979), SITE(127410))}; invoke(t204947, NM(1676), SITE(127411), t204948, uint32_t(1)); }); });
(void)({ const Value t204949 = g_81508; ({ const Value t204950[] = {get(g_81508, NM(3046), SITE(127412))}; invoke(t204949, NM(3047), SITE(127413), t204950, uint32_t(1)); }); });
(void)({ const Value t204951 = g_81508; ({ const Value t204952[] = {get(g_81508, NM(1675), SITE(127414))}; invoke(t204951, NM(2978), SITE(127415), t204952, uint32_t(1)); }); });
Value O2_81559 = Value(function(w13806, "O2", 1, {ex_81530, ey_81531, ez_81532}, 2));
(void)({ const Value t204953 = gl_81507; ({ const Value t204954[] = {TX(2289), made(SHAPE(1949), {view10_81548})}; invoke(t204953, NM(568), SITE(127416), t204954, uint32_t(2)); }); });
Value near11_81560 = ({ const Value t204959 = ({ const Value t204957 = ({ Arr* t204955 = array(1); spread(t204955, ({ const Value t204956 = get(sc_81540, NM(173), SITE(127417)); invoke(t204956, NM(1114), SITE(127418), nullptr, uint32_t(0)); })); Value{t204955}; }); ({ const Value t204958[] = {Value(function(w13807, "", 1, {s2_81506, back4_81518}, 2))}; invoke(t204957, NM(4), SITE(127419), t204958, uint32_t(1)); }); }); ({ const Value t204960[] = {Value(function(w13808, "", 2, {}, 2))}; invoke(t204959, NM(21), SITE(127420), t204960, uint32_t(1)); }); }); Value wide3_81561 = Value(array()); Value once3_81562 = ({ const Value t204961 = get(sc_81540, NM(1313), SITE(127421)); truthy(t204961) ? t204961 : get(st4_81503, NM(497), SITE(127422)); });
for (Walk t204962(({ const Value t204963 = get(sc_81540, NM(173), SITE(127423)); invoke(t204963, NM(1114), SITE(127424), nullptr, uint32_t(0)); })); t204962.next();) { Value q2_81583 = t204962.now();
(void)({ const double t204964 = 1.0; set(q2_81583, NM(1693), Value(t204964), SITE(127425)); t204964; });
}
for (Walk t204965(({ const Value t204966 = get(sc_81540, NM(263), SITE(127426)); invoke(t204966, NM(1114), SITE(127427), nullptr, uint32_t(0)); })); t204965.next();) { Value q2_81584 = t204965.now();
{
bool all6_81585 = true;
{ double k_81587 = 0.0;
for (; ({ double t204969 = k_81587; (t204969 < ({ double t204968 = G.DEEP3_3103; (t204968 / G.PIECE_3101); })); }); (k_81587 = (k_81587 + 1.0))) {
if ((!truthy(({ const Value t204970 = get(sc_81540, NM(173), SITE(127428)); ({ const Value t204971[] = {Value(({ double t204974 = ({ double t204973 = ({ Value t204972 = get(q2_81584, NM(107), SITE(127429)); (num(t204972) * G.DEEP3_3103); }); (t204973 / G.PIECE_3101); }); (t204974 + k_81587); }))}; invoke(t204970, NM(10), SITE(127430), t204971, uint32_t(1)); }); })) && ({ double t204979 = ({ double t204978 = (({ double t204977 = ({ double t204976 = ({ Value t204975 = get(q2_81584, NM(107), SITE(127431)); (num(t204975) * G.DEEP3_3103); }); (t204976 / G.PIECE_3101); }); (t204977 + k_81587); }) + 1.0); (t204978 * G.PIECE_3101); }); (t204979 > (num(s2_81506) - 40.0)); }))) {
(void)(all6_81585 = false);
}
} }
(void)({ const Value t204981 = q2_81584; Value t204980 = get(t204981, NM(1209), SITE(127432)); if (t204980.none()) { t204980 = (truthy(once3_81562) ? Value((-9.0)) : time_81511); set(t204981, NM(1209), t204980, SITE(127433)); } t204980; });
if (all6_81585) {
(void)({ const Value t204983 = q2_81584; Value t204982 = get(t204983, NM(896), SITE(127434)); if (t204982.none()) { t204982 = (truthy(once3_81562) ? Value((-9.0)) : time_81511); set(t204983, NM(896), t204982, SITE(127435)); } t204982; });
}
Value f4_81586 = (({ Value t204985 = get(q2_81584, NM(896), SITE(127437)); equal(t204985, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t204984[] = {Value(((num(time_81511) - num(get(q2_81584, NM(896), SITE(127436)))) / 1.2))}; call(G.clamp_25, undefined, t204984, uint32_t(1)); }));
if (less(f4_81586, Value(1.0), 3)) {
{
if (truthy(get(q2_81584, NM(359), SITE(127438)))) {
(void)({ const Value t204986 = get(sc_81540, NM(263), SITE(127439)); ({ const Value t204987[] = {get(q2_81584, NM(107), SITE(127440))}; invoke(t204986, NM(471), SITE(127441), t204987, uint32_t(1)); }); });
}
continue;
}
}
{ double k_81588 = 0.0;
for (; ({ double t204990 = k_81588; (t204990 < ({ double t204989 = G.DEEP3_3103; (t204989 / G.PIECE_3101); })); }); (k_81588 = (k_81588 + 1.0))) {
{
Value n3_81589 = ({ const Value t204991 = get(sc_81540, NM(173), SITE(127442)); ({ const Value t204992[] = {Value(({ double t204995 = ({ double t204994 = ({ Value t204993 = get(q2_81584, NM(107), SITE(127443)); (num(t204993) * G.DEEP3_3103); }); (t204994 / G.PIECE_3101); }); (t204995 + k_81588); }))}; invoke(t204991, NM(147), SITE(127444), t204992, uint32_t(1)); }); });
if (truthy(n3_81589)) {
(void)({ const Value t204996 = f4_81586; set(n3_81589, NM(1693), t204996, SITE(127445)); t204996; });
}
}
} }
(void)({ const Value t204999 = (less(f4_81586, Value(0.0), 1) ? Value((-num(f4_81586))) : (({ Value t204998 = get(q2_81584, NM(896), SITE(127447)); !equal(t204998, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t204997[] = {Value(((num(time_81511) - num(get(q2_81584, NM(1209), SITE(127446)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t204997, uint32_t(3)); }))); set(q2_81584, NM(1693), t204999, SITE(127448)); t204999; });
(void)({ const Value t205000 = wide3_81561; ({ const Value t205001[] = {q2_81584}; invoke(t205000, NM(5), SITE(127449), t205001, uint32_t(1)); }); });
}
}
(void)({ const bool t205002 = false; set(sc_81540, NM(1313), Value(t205002), SITE(127450)); t205002; });
Value wood4_81563 = ({ const Value t205007 = ({ const Value t205005 = ({ Arr* t205003 = array(1); spread(t205003, ({ const Value t205004 = get(sc_81540, NM(583), SITE(127451)); invoke(t205004, NM(1114), SITE(127452), nullptr, uint32_t(0)); })); Value{t205003}; }); ({ const Value t205006[] = {Value(function(w13809, "", 1, {s2_81506, back4_81518}, 2))}; invoke(t205005, NM(4), SITE(127453), t205006, uint32_t(1)); }); }); ({ const Value t205008[] = {Value(function(w13810, "", 2, {}, 2))}; invoke(t205007, NM(21), SITE(127454), t205008, uint32_t(1)); }); });
{ Value i_81593 = lengthOf(near11_81560, SITE(127455));
for (; truthy(({ const double t205010 = num(i_81593); i_81593 = Value((t205010 - 1.0)); t205010; })); ) {
{
Value q2_81594 = element(near11_81560, i_81593);
(void)({ const Value t205011 = gl_81507; ({ const Value t205012[] = {TX(2292), f13806(q2_81594, ex_81530, ey_81531, ez_81532)}; invoke(t205011, NM(150), SITE(127456), t205012, uint32_t(2)); }); });
(void)({ const Value t205013 = gl_81507; ({ const Value t205014[] = {TX(2290), get(q2_81594, NM(1693), SITE(127457))}; invoke(t205013, NM(150), SITE(127458), t205014, uint32_t(2)); }); });
(void)({ const Value t205015 = gl_81507; ({ const Value t205016[] = {get(q2_81594, NM(62), SITE(127459))}; invoke(t205015, NM(271), SITE(127460), t205016, uint32_t(1)); }); });
for (Walk t205017(get(q2_81594, NM(413), SITE(127461))); t205017.next();) { Value i2_81595 = t205017.now();
if (truthy(({ Value t205019; t205019 = ({ const Value t205020 = i2_81595; if (t205020.none()) goto L205018; get(t205020, NM(213), SITE(127462)); }); L205018: t205019; }))) {
(void)({ const Value t205021 = gl_81507; ({ const Value t205022[] = {get(i2_81595, NM(213), SITE(127463))}; invoke(t205021, NM(271), SITE(127464), t205022, uint32_t(1)); }); });
}
}
}
} }
for (Walk t205023(wide3_81561); t205023.next();) { Value q2_81596 = t205023.now();
{
(void)({ const Value t205024 = gl_81507; ({ const Value t205025[] = {TX(2292), f13806(q2_81596, ex_81530, ey_81531, ez_81532)}; invoke(t205024, NM(150), SITE(127465), t205025, uint32_t(2)); }); });
(void)({ const Value t205026 = gl_81507; ({ const Value t205027[] = {TX(2290), get(q2_81596, NM(1693), SITE(127466))}; invoke(t205026, NM(150), SITE(127467), t205027, uint32_t(2)); }); });
(void)({ const Value t205028 = gl_81507; ({ const Value t205029[] = {get(q2_81596, NM(62), SITE(127468))}; invoke(t205028, NM(271), SITE(127469), t205029, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(291), SITE(127470)))) {
(void)({ const Value t205030 = self; ({ const Value t205031[] = {TX(1553), Value(function(w13811, "", 0, {st4_81503, s2_81506, time_81511, self}, 2))}; invoke(t205030, NM(265), SITE(127471), t205031, uint32_t(2)); }); });
}
if (truthy(({ const bool t205034 = (!truthy(get(W6_81510, NM(63), SITE(127472))) && !truthy(get(self, NM(291), SITE(127473)))); !t205034 ? Value(t205034) : ({ const Value t205032 = self; ({ const Value t205033[] = {TX(12651), Value(function(w13812, "", 0, {K_81537, s2_81506, time_81511, self}, 2))}; invoke(t205032, NM(265), SITE(127474), t205033, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t205035 = gl_81507; ({ const Value t205036[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t205035, NM(150), SITE(127475), t205036, uint32_t(2)); }); });
(void)({ const Value t205037 = gl_81507; ({ const Value t205038[] = {TX(2290), Value(1.0)}; invoke(t205037, NM(150), SITE(127476), t205038, uint32_t(2)); }); });
(void)({ const Value t205039 = gl_81507; ({ const Value t205040[] = {TX(2289), get(get(get(self, NM(3056), SITE(127477)), NM(190), SITE(127478)), NM(154), SITE(127479)), Value((num(get(get(get(self, NM(3056), SITE(127480)), NM(190), SITE(127481)), NM(86), SITE(127482))) * 6.0))}; invoke(t205039, NM(757), SITE(127483), t205040, uint32_t(3)); }); });
}
}
(void)({ const Value t205041 = gl_81507; ({ const Value t205042[] = {TX(2607), made(SHAPE(1950), {({ Value t205044 = G.NAMED_3589; element(t205044, (equal(kind3_81554, TX(97)) ? ({ const Value t205043 = get(M6_81552, NM(1124), SITE(127484)); truthy(t205043) ? t205043 : get(M6_81552, NM(523), SITE(127485)); }) : get(M6_81552, NM(523), SITE(127486)))); }), ({ Value t205048 = G.NAMED_3589; element(t205048, ({ const Value t205047 = ({ const Value t205046 = ({ const bool t205045 = equal(kind3_81554, TX(97)); !t205045 ? Value(t205045) : get(M6_81552, NM(1124), SITE(127487)); }); truthy(t205046) ? t205046 : get(M6_81552, NM(946), SITE(127488)); }); truthy(t205047) ? t205047 : get(M6_81552, NM(523), SITE(127489)); })); }), Value((truthy(get(M6_81552, NM(1123), SITE(127490))) ? 1.0 : 0.0)), ({ Value t205049 = G.NAMED_3589; element(t205049, get(M6_81552, NM(160), SITE(127491))); }), listed({element(dash_81555, 0.0), element(dash_81555, 1.0), element(dash_81555, 0.0), element(dash_81555, 1.0)}), ({ const Value t205050 = get(here3_81539, NM(463), SITE(127492)); truthy(t205050) ? t205050 : Value(0.0); }), Value((num(get(K_81537, NM(300), SITE(127493))) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t205041, NM(568), SITE(127494), t205042, uint32_t(2)); }); });
for (Walk t205051(({ Arr* t205052 = array(2); spread(t205052, near11_81560); spread(t205052, wide3_81561); Value{t205052}; })); t205051.next();) { Value q2_81597 = t205051.now();
{
(void)({ const Value t205053 = gl_81507; ({ const Value t205054[] = {TX(2292), f13806(q2_81597, ex_81530, ey_81531, ez_81532)}; invoke(t205053, NM(150), SITE(127495), t205054, uint32_t(2)); }); });
(void)({ const Value t205055 = gl_81507; ({ const Value t205056[] = {TX(2290), get(q2_81597, NM(1693), SITE(127496))}; invoke(t205055, NM(150), SITE(127497), t205056, uint32_t(2)); }); });
if (truthy(get(q2_81597, NM(385), SITE(127498)))) {
(void)({ const Value t205057 = gl_81507; ({ const Value t205058[] = {get(q2_81597, NM(385), SITE(127499))}; invoke(t205057, NM(271), SITE(127500), t205058, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205059 = g_81508; ({ const Value t205060[] = {get(g_81508, NM(1675), SITE(127501))}; invoke(t205059, NM(1676), SITE(127502), t205060, uint32_t(1)); }); });
{
double cover3_81598 = (1.0 - (0.9 * num(({ const Value t205061[] = {Value(((num(get(K_81537, NM(300), SITE(127503))) * 1.4) - 0.2))}; call(G.clamp_25, undefined, t205061, uint32_t(1)); }))));
if ((cover3_81598 > 0.1)) {
{
(void)({ const Value t205062 = g_81508; ({ const Value t205063[] = {get(g_81508, NM(3089), SITE(127504)), get(g_81508, NM(3090), SITE(127505)), get(g_81508, NM(2991), SITE(127506)), get(g_81508, NM(2989), SITE(127507))}; invoke(t205062, NM(2992), SITE(127508), t205063, uint32_t(4)); }); });
(void)({ const Value t205064 = g_81508; ({ const Value t205065[] = {Value(false)}; invoke(t205064, NM(1677), SITE(127509), t205065, uint32_t(1)); }); });
(void)({ const Value t205066 = g_81508; ({ const Value t205067[] = {get(g_81508, NM(3091), SITE(127510))}; invoke(t205066, NM(1676), SITE(127511), t205067, uint32_t(1)); }); });
(void)({ const Value t205068 = g_81508; ({ const Value t205069[] = {Value((-1.0)), Value((-2.0))}; invoke(t205068, NM(3092), SITE(127512), t205069, uint32_t(2)); }); });
double run9_81599 = (num(({ const Value t205070 = get(st4_81503, NM(141), SITE(127513)); truthy(t205070) ? t205070 : Value(0.0); })) * 0.01);
(void)({ const Value t205071 = gl_81507; ({ const Value t205072[] = {TX(7992), made(SHAPE(1951), {listed({Value((1.0 / (num(f3_81535) * num(dpr2_81542)))), Value((std::sin(num(get(me_81520, NM(100), SITE(127514)))) * run9_81599)), Value(((-std::cos(num(get(me_81520, NM(100), SITE(127515))))) * run9_81599)), Value((3.912 / Jmax(30.0, num(get(here3_81539, NM(157), SITE(127516))))))}), Value(cover3_81598)})}; invoke(t205071, NM(568), SITE(127517), t205072, uint32_t(2)); }); });
for (Walk t205073(near11_81560); t205073.next();) { Value q2_81600 = t205073.now();
if (truthy(({ const Value t205075 = get(q2_81600, NM(2255), SITE(127518)); !truthy(t205075) ? t205075 : Value(({ Value t205074 = get(q2_81600, NM(81), SITE(127519)); less(t205074, add(s2_81506, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t205076 = gl_81507; ({ const Value t205077[] = {TX(2292), f13806(q2_81600, ex_81530, ey_81531, ez_81532)}; invoke(t205076, NM(150), SITE(127520), t205077, uint32_t(2)); }); });
(void)({ const Value t205078 = gl_81507; ({ const Value t205079[] = {get(q2_81600, NM(2255), SITE(127521))}; invoke(t205078, NM(271), SITE(127522), t205079, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205080 = g_81508; ({ const Value t205081[] = {get(g_81508, NM(3091), SITE(127523))}; invoke(t205080, NM(2978), SITE(127524), t205081, uint32_t(1)); }); });
(void)({ const Value t205082 = g_81508; ({ const Value t205083[] = {Value(true)}; invoke(t205082, NM(1677), SITE(127525), t205083, uint32_t(1)); }); });
(void)({ const Value t205084 = g_81508; ({ const Value t205085[] = {get(g_81508, NM(2989), SITE(127526)), get(g_81508, NM(2990), SITE(127527))}; invoke(t205084, NM(3031), SITE(127528), t205085, uint32_t(2)); }); });
}
}
}
if (truthy(get(W6_81510, NM(63), SITE(127529)))) {
{
(void)f3791(self, st4_81503);
(void)f3796(self, st4_81503);
}
}
for (Walk t205086(({ const Value t205088 = get(st4_81503, NM(3094), SITE(127530)); truthy(t205088) ? t205088 : Value(array()); })); t205086.next();) { const Value t205087 = listOf(t205086.now()); Value w2_81601 = element(t205087, 0.0); Value q2_81602 = element(t205087, 1.0);
(void)({ const Value t205089 = w2_81601; ({ const Value t205090[] = {self, q2_81602, L2_81538, Value((((num(s2_81506) - num(get(q2_81602, NM(6), SITE(127531)))) - num(back4_81518)) - 3.0))}; invoke(t205089, NM(980), SITE(127532), t205090, uint32_t(4)); }); });
}
(void)({ const Value t205091 = self; ({ const Value t205092[] = {near11_81560, (truthy(inside9_81558) ? Value(array()) : ({ const Value t205095 = ({ Arr* t205093 = array(1); spread(t205093, ({ const Value t205094 = get(sc_81540, NM(305), SITE(127533)); invoke(t205094, NM(1114), SITE(127534), nullptr, uint32_t(0)); })); Value{t205093}; }); ({ const Value t205096[] = {Value(function(w13813, "", 1, {s2_81506}, 2))}; invoke(t205095, NM(4), SITE(127535), t205096, uint32_t(1)); }); })), K_81537, L2_81538, lit6_81541, O2_81559, Value((G.SEE2_3102 * 0.98)), ({ const Value t205098 = ({ const Value t205097 = inside9_81558; truthy(t205097) ? t205097 : get(self, NM(291), SITE(127536)); }); truthy(t205098) ? t205098 : get(here3_81539, NM(209), SITE(127537)); })}; invoke(t205091, NM(944), SITE(127538), t205092, uint32_t(8)); }); });
if (truthy(get(st4_81503, NM(757), SITE(127539)))) {
(void)({ const Value t205099 = self; ({ const Value t205100[] = {TX(12652), Value(function(w13814, "", 0, {K_81537, L2_81538, self}, 2))}; invoke(t205099, NM(265), SITE(127540), t205100, uint32_t(2)); }); });
}
for (Walk t205101(({ const Value t205103 = get(st4_81503, NM(3094), SITE(127541)); truthy(t205103) ? t205103 : Value(array()); })); t205101.next();) { const Value t205102 = listOf(t205101.now()); Value w2_81604 = element(t205102, 0.0); Value q2_81605 = element(t205102, 1.0);
(void)({ const Value t205104 = w2_81604; ({ const Value t205105[] = {self, q2_81605}; invoke(t205104, NM(2654), SITE(127542), t205105, uint32_t(2)); }); });
}
(void)({ const Value t205106 = g_81508; ({ const Value t205107[] = {get(g_81508, NM(1675), SITE(127543))}; invoke(t205106, NM(1676), SITE(127544), t205107, uint32_t(1)); }); });
(void)({ const Value t205108 = Value(array()); set(self, NM(436), t205108, SITE(127545)); t205108; });
{
Value on13_81606 = ({ const Value t205109[] = {get(L2_81538, NM(179), SITE(127546)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t205109, uint32_t(3)); });
if (less(on13_81606, Value(0.02), 1)) {
{
for (Walk t205110(near11_81560); t205110.next();) { Value q2_81607 = t205110.now();
if (((num(get(q2_81607, NM(81), SITE(127547))) - num(s2_81506)) < 260.0)) {
{
for (Walk t205111(get(q2_81607, NM(218), SITE(127548))); t205111.next();) { Value l_81608 = t205111.now();
if (truthy(get(l_81608, NM(1629), SITE(127549)))) {
(void)({ const Value t205112 = get(self, NM(436), SITE(127550)); ({ const Value t205113[] = {listed({Value((num(({ Value t205114 = element(get(l_81608, NM(571), SITE(127551)), 0.0); add(t205114, get(q2_81607, NM(0), SITE(127552))); })) - num(ex_81530))), Value((num(({ Value t205115 = element(get(l_81608, NM(571), SITE(127553)), 1.0); add(t205115, get(q2_81607, NM(33), SITE(127554))); })) - num(ey_81531))), Value((num(({ Value t205116 = element(get(l_81608, NM(571), SITE(127555)), 2.0); add(t205116, get(q2_81607, NM(74), SITE(127556))); })) - num(ez_81532))), Value((num(on13_81606) * Jmin(1.0, (num(get(l_81608, NM(100), SITE(127557))) / 0.7)))), get(l_81608, NM(99), SITE(127558))})}; invoke(t205112, NM(5), SITE(127559), t205113, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
if (truthy(get(st4_81503, NM(1003), SITE(127560)))) {
{
Value q2_81609 = ({ const Value t205117 = T4_81509; ({ const Value t205118[] = {s2_81506, Value(object())}; invoke(t205117, NM(6), SITE(127561), t205118, uint32_t(2)); }); });
(void)({ const Value t205119 = self; ({ const Value t205120[] = {get(get(st4_81503, NM(1003), SITE(127562)), NM(1724), SITE(127563)), listed({({ Value t205121 = get(q2_81609, NM(0), SITE(127564)); add(t205121, Value((std::cos(num(get(q2_81609, NM(100), SITE(127565)))) * num(side7_81519)))); }), get(q2_81609, NM(33), SITE(127566)), ({ Value t205122 = get(q2_81609, NM(74), SITE(127567)); add(t205122, Value((std::sin(num(get(q2_81609, NM(100), SITE(127568)))) * num(side7_81519)))); })}), ({ Value t205124 = get(q2_81609, NM(100), SITE(127569)); add(t205124, ({ const Value t205123 = get(get(st4_81503, NM(1003), SITE(127570)), NM(100), SITE(127571)); truthy(t205123) ? t205123 : Value(0.0); })); }), Value(std::atan(gr_81524)), Value(0.0), listed({get(K_81537, NM(1134), SITE(127572)), ({ const Value t205125 = get(get(st4_81503, NM(1003), SITE(127573)), NM(510), SITE(127574)); truthy(t205125) ? t205125 : Value(0.0); }), get(K_81537, NM(1134), SITE(127575))}), K_81537, L2_81538}; invoke(t205119, NM(31), SITE(127576), t205120, uint32_t(8)); }); });
}
}
(void)({ const Value t205126 = gl_81507; ({ const Value t205127[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t205126, NM(568), SITE(127577), t205127, uint32_t(2)); }); });

bool glowing_81565 = less(get(L2_81538, NM(179), SITE(127578)), Value(0.03), 1);
if (!truthy(inside9_81558)) {
{
(void)f13817(Value(function(w13818, "", 1, {gl_81507, sc_81540, s2_81506, eye3_81528, lit6_81541, self}, 2)), glowing_81565, g_81508);
(void)({ const Value t205128 = gl_81507; ({ const Value t205129[] = {TX(490), listed({Value(0.0), Value(0.0)})}; invoke(t205128, NM(150), SITE(127579), t205129, uint32_t(2)); }); });
}
}
(void)({ const Value t205130 = gl_81507; ({ const Value t205131[] = {TX(12612), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205130, NM(150), SITE(127580), t205131, uint32_t(2)); }); });
(void)({ const Value t205132 = gl_81507; ({ const Value t205133[] = {TX(12613), listed({Value(1.0), Value(0.0), Value((G.TREES3_3106 * 0.96)), Value(0.0)})}; invoke(t205132, NM(150), SITE(127581), t205133, uint32_t(2)); }); });
if (truthy(get(sc_81540, NM(2352), SITE(127582)))) {
{
(void)({ const Value t205134 = gl_81507; ({ const Value t205135[] = {({ const Value t205136 = get(sc_81540, NM(1283), SITE(127583)); ({ const Value t205137[] = {get(sc_81540, NM(2352), SITE(127584))}; invoke(t205136, NM(147), SITE(127585), t205137, uint32_t(1)); }); })}; invoke(t205134, NM(887), SITE(127586), t205135, uint32_t(1)); }); });
for (Walk t205138(wood4_81563); t205138.next();) { Value q2_81620 = t205138.now();
{
(void)({ const Value t205139 = g_81508; ({ const Value t205140[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_81620, NM(81), SITE(127587))) - num(s2_81506)) < 160.0))}; invoke(t205139, NM(3095), SITE(127588), t205140, uint32_t(4)); }); });
(void)({ const Value t205141 = gl_81507; ({ const Value t205142[] = {TX(2292), f13806(q2_81620, ex_81530, ey_81531, ez_81532)}; invoke(t205141, NM(150), SITE(127589), t205142, uint32_t(2)); }); });
(void)({ const Value t205143 = gl_81507; ({ const Value t205144[] = {get(q2_81620, NM(859), SITE(127590))}; invoke(t205143, NM(271), SITE(127591), t205144, uint32_t(1)); }); });
}
}
(void)({ const Value t205145 = g_81508; ({ const Value t205146[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205145, NM(3095), SITE(127592), t205146, uint32_t(4)); }); });
}
}
(void)({ Value t205148; t205148 = ({ const Value t205149 = get(self, NM(291), SITE(127593)); if (t205149.none()) goto L205147; ({ const Value t205150[] = {near11_81560, wide3_81561, O2_81559}; invoke(t205149, NM(305), SITE(127594), t205150, uint32_t(3)); }); }); L205147: t205148; });
if (truthy(get(self, NM(291), SITE(127595)))) {
{
(void)({ const Value t205151 = gl_81507; ({ const Value t205152[] = {TX(2248)}; invoke(t205151, NM(568), SITE(127596), t205152, uint32_t(1)); }); });
(void)({ const Value t205153 = gl_81507; ({ const Value t205154[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205153, NM(150), SITE(127597), t205154, uint32_t(2)); }); });
}
}
(void)f13817(Value(function(w13821, "", 1, {gl_81507, near11_81560, s2_81506, O2_81559, lit6_81541, ex_81530, ey_81531, ez_81532}, 2)), glowing_81565, g_81508);
(void)({ const Value t205155 = gl_81507; ({ const Value t205156[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), Value(0.0)})}; invoke(t205155, NM(150), SITE(127598), t205156, uint32_t(2)); }); });
(void)({ Value t205158; t205158 = ({ const Value t205159 = get(self, NM(291), SITE(127599)); if (t205159.none()) goto L205157; ({ const Value t205160[] = {near11_81560, wide3_81561, O2_81559}; invoke(t205159, NM(3096), SITE(127600), t205160, uint32_t(3)); }); }); L205157: t205158; });
(void)({ const Value t205161 = gl_81507; ({ const Value t205162[] = {TX(2248)}; invoke(t205161, NM(568), SITE(127601), t205162, uint32_t(1)); }); });
if (truthy(({ const Value t205163 = get(st4_81503, NM(757), SITE(127602)); !truthy(t205163) ? t205163 : Value(!truthy(get(W6_81510, NM(63), SITE(127603)))); }))) {
{
(void)({ const Value t205164 = gl_81507; ({ const Value t205165[] = {TX(12612), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205164, NM(150), SITE(127604), t205165, uint32_t(2)); }); });
Value yard3_81626 = ({ const Value t205168 = ({ const Value t205166 = self; ({ const Value t205167[] = {TX(2669), Value(function(w13823, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205166, NM(265), SITE(127605), t205167, uint32_t(2)); }); }); truthy(t205168) ? t205168 : Value(array()); }); Value alive2_81627 = ({ const Value t205171 = ({ const Value t205169 = self; ({ const Value t205170[] = {TX(3794), Value(function(w13824, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205169, NM(265), SITE(127606), t205170, uint32_t(2)); }); }); truthy(t205171) ? t205171 : Value(array()); });
(void)({ const Value t205172 = self; ({ const Value t205173[] = {TX(1714), Value(function(w13825, "", 0, {K_81537, s2_81506, yard3_81626, alive2_81627, self}, 2))}; invoke(t205172, NM(265), SITE(127607), t205173, uint32_t(2)); }); });
(void)({ const Value t205174 = self; ({ const Value t205175[] = {TX(1671), Value(function(w13826, "", 0, {K_81537, st4_81503, s2_81506, self}, 2))}; invoke(t205174, NM(265), SITE(127608), t205175, uint32_t(2)); }); });
}
}
Value fwd_81567 = listed({Value(std::sin(num(get(me_81520, NM(100), SITE(127609))))), Value(0.0), Value((-std::cos(num(get(me_81520, NM(100), SITE(127610))))))}); Value rgt_81568 = listed({Value(std::cos(num(get(me_81520, NM(100), SITE(127611))))), Value(0.0), Value(std::sin(num(get(me_81520, NM(100), SITE(127612)))))}); double gust2_81569 = (truthy(get(here3_81539, NM(427), SITE(127614))) ? 0.0 : (truthy(get(here3_81539, NM(209), SITE(127613))) ? 0.5 : 1.0)); Value wind_81570 = ({ const Value t205176 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t205177[] = {Value(function(w13827, "", 1, {Value(gust2_81569), here3_81539, fwd_81567, rgt_81568}, 2))}; invoke(t205176, NM(41), SITE(127615), t205177, uint32_t(1)); }); }); Value v_81571 = ({ const Value t205178 = get(st4_81503, NM(141), SITE(127616)); truthy(t205178) ? t205178 : Value(0.0); });
(void)({ const Value t205179 = gl_81507; ({ const Value t205180[] = {TX(1568), made(SHAPE(1952), {Value(0.0), Value(150.0), ({ const Value t205181 = wind_81570; ({ const Value t205182[] = {Value(function(w13828, "", 1, {}, 2))}; invoke(t205181, NM(41), SITE(127617), t205182, uint32_t(1)); }); })})}; invoke(t205179, NM(568), SITE(127618), t205180, uint32_t(2)); }); });
for (Walk t205183(near11_81560); t205183.next();) { Value q2_81630 = t205183.now();
if (truthy(({ const Value t205185 = get(q2_81630, NM(802), SITE(127619)); !truthy(t205185) ? t205185 : Value(({ Value t205184 = get(q2_81630, NM(81), SITE(127620)); less(t205184, add(s2_81506, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t205186 = gl_81507; ({ const Value t205187[] = {get(q2_81630, NM(3017), SITE(127621))}; invoke(t205186, NM(887), SITE(127622), t205187, uint32_t(1)); }); });
(void)({ const Value t205188 = gl_81507; ({ const Value t205189[] = {TX(2292), f13806(q2_81630, ex_81530, ey_81531, ez_81532)}; invoke(t205188, NM(150), SITE(127623), t205189, uint32_t(2)); }); });
(void)({ const Value t205190 = gl_81507; ({ const Value t205191[] = {get(q2_81630, NM(802), SITE(127624))}; invoke(t205190, NM(271), SITE(127625), t205191, uint32_t(1)); }); });
}
}
}
if (truthy(get(W6_81510, NM(63), SITE(127626)))) {
{
(void)({ const Value t205192 = gl_81507; ({ const Value t205193[] = {TX(2282), made(SHAPE(1953), {Value(0.0), ({ const Value t205197 = ({ Value t205195; t205195 = ({ const Value t205196 = get(st4_81503, NM(63), SITE(127627)); if (t205196.none()) goto L205194; get(t205196, NM(2149), SITE(127628)); }); L205194: t205195; }); !t205197.none() ? t205197 : Value(0.2); })})}; invoke(t205192, NM(568), SITE(127629), t205193, uint32_t(2)); }); });
for (Walk t205198(near11_81560); t205198.next();) { Value q2_81631 = t205198.now();
if (truthy(({ const Value t205199 = get(q2_81631, NM(1670), SITE(127630)); !truthy(t205199) ? t205199 : get(q2_81631, NM(3018), SITE(127631)); }))) {
{
(void)({ const Value t205200 = gl_81507; ({ const Value t205201[] = {get(q2_81631, NM(3018), SITE(127632))}; invoke(t205200, NM(887), SITE(127633), t205201, uint32_t(1)); }); });
(void)({ const Value t205202 = gl_81507; ({ const Value t205203[] = {TX(2292), f13806(q2_81631, ex_81530, ey_81531, ez_81532)}; invoke(t205202, NM(150), SITE(127634), t205203, uint32_t(2)); }); });
(void)({ const Value t205204 = gl_81507; ({ const Value t205205[] = {get(q2_81631, NM(1670), SITE(127635))}; invoke(t205204, NM(271), SITE(127636), t205205, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t205206 = get(st4_81503, NM(757), SITE(127637)); !truthy(t205206) ? t205206 : Value(!truthy(get(st4_81503, NM(474), SITE(127638)))); }))) {
(void)({ const Value t205207 = self; ({ const Value t205208[] = {K_81537, L2_81538, st4_81503, s2_81506, side7_81519, wind_81570, time_81511}; invoke(t205207, NM(3097), SITE(127639), t205208, uint32_t(7)); }); });
}
double px3_81572 = (1.0 / (num(f3_81535) * num(dpr2_81542)));
(void)({ const Value t205209 = get(self, NM(1819), SITE(127640)); ({ const Value t205210[] = {self, K_81537, L2_81538, made(SHAPE(1954), {eye3_81528, listed({Value((num(element(fwd_81567, 0.0)) * num(v_81571))), Value((num(v_81571) * gr_81524)), Value((num(element(fwd_81567, 2.0)) * num(v_81571)))}), wind_81570, dt_81512, Value(px3_81572), get(self, NM(2227), SITE(127641)), Value((num(add(get(me_81520, NM(33), SITE(127642)), Value(0.02))) - num(ey_81531))), Value(gr_81524)})}; invoke(t205209, NM(271), SITE(127643), t205210, uint32_t(4)); }); });
(void)({ const Value t205211 = g_81508; ({ const Value t205212[] = {get(g_81508, NM(3028), SITE(127644))}; invoke(t205211, NM(2978), SITE(127645), t205212, uint32_t(1)); }); });
(void)({ const double t205213 = 0.0; set(self, NM(3069), Value(t205213), SITE(127646)); t205213; });
(void)({ const bool t205214 = !in__81516; set(self, NM(3066), Value(t205214), SITE(127647)); t205214; });
{
double k_81632 = (truthy(get(st4_81503, NM(757), SITE(127649))) ? ({ double t205216 = (0.17 * num(({ const Value t205215[] = {v_81571, Value(50.0), Value(90.0)}; call(G.ease_28, undefined, t205215, uint32_t(3)); }))); (t205216 * num(get(L2_81538, NM(179), SITE(127648)))); }) : 0.0);
(void)({ const double t205217 = k_81632; set(self, NM(356), Value(t205217), SITE(127650)); t205217; });
(void)({ const Value t205218 = ((k_81632 > 0.004) ? listed({Value(((num(element(fwd_81567, 0.0)) * num(v_81571)) * k_81632)), Value(((num(v_81571) * gr_81524) * k_81632)), Value(((num(element(fwd_81567, 2.0)) * num(v_81571)) * k_81632))}) : null); set(self, NM(792), t205218, SITE(127651)); t205218; });
}
(void)({ const Value t205219 = self; ({ const Value t205220[] = {near11_81560, K_81537, L2_81538, s2_81506, time_81511}; invoke(t205219, NM(26), SITE(127652), t205220, uint32_t(5)); }); });
(void)({ Value t205222; t205222 = ({ const Value t205223 = get(self, NM(291), SITE(127653)); if (t205223.none()) goto L205221; invoke(t205223, NM(1437), SITE(127654), nullptr, uint32_t(0)); }); L205221: t205222; });
if (truthy(get(W6_81510, NM(63), SITE(127655)))) {
(void)f3798(self, st4_81503);
}
for (Walk t205224(({ const Value t205226 = get(st4_81503, NM(3094), SITE(127656)); truthy(t205226) ? t205226 : Value(array()); })); t205224.next();) { const Value t205225 = listOf(t205224.now()); Value w2_81633 = element(t205225, 0.0); Value q2_81634 = element(t205225, 1.0);
(void)({ const Value t205227 = w2_81633; ({ const Value t205228[] = {self, q2_81634}; invoke(t205227, NM(3098), SITE(127657), t205228, uint32_t(2)); }); });
}
for (Walk t205229(({ const Value t205231 = get(get(self, NM(3056), SITE(127658)), NM(218), SITE(127659)); truthy(t205231) ? t205231 : Value(array()); })); t205229.next();) { const Value t205230 = listOf(t205229.now()); Value p_81635 = element(t205230, 0.0); Value c3_81636 = element(t205230, 1.0); Value a2_81637 = element(t205230, 2.0);
(void)({ const Value t205232 = self; ({ const Value t205233[] = {({ const Value t205234 = p_81635; ({ const Value t205235[] = {Value(function(w13829, "", 2, {self}, 2))}; invoke(t205234, NM(41), SITE(127660), t205235, uint32_t(1)); }); }), Value((1.1 + (({ Value t205236 = element(p_81635, 0.0); Jhypot(num(t205236), num(element(p_81635, 2.0))); }) * 0.006))), c3_81636, Value((num(a2_81637) * num(get(get(self, NM(3056), SITE(127661)), NM(179), SITE(127662)))))}; invoke(t205232, NM(794), SITE(127663), t205233, uint32_t(4)); }); });
}
if (truthy(get(st4_81503, NM(757), SITE(127664)))) {
(void)({ const Value t205237 = get(self, NM(947), SITE(127665)); ({ const Value t205238[] = {self, K_81537, L2_81538, time_81511}; invoke(t205237, NM(280), SITE(127666), t205238, uint32_t(4)); }); });
}
(void)({ const Value t205239 = g_81508; ({ const Value t205240[] = {Value(false)}; invoke(t205239, NM(1677), SITE(127667), t205240, uint32_t(1)); }); });
(void)({ const Value t205241 = g_81508; ({ const Value t205242[] = {get(g_81508, NM(2989), SITE(127668)), get(g_81508, NM(3030), SITE(127669))}; invoke(t205241, NM(3031), SITE(127670), t205242, uint32_t(2)); }); });
(void)({ const Value t205243 = gl_81507; ({ const Value t205244[] = {TX(12611)}; invoke(t205243, NM(568), SITE(127671), t205244, uint32_t(1)); }); });
(void)({ const Value t205245 = g_81508; ({ const Value t205246[] = {element(get(get(get(get(gl_81507, NM(571), SITE(127672)), NM(280), SITE(127673)), NM(818), SITE(127674)), NM(6), SITE(127675)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205245, NM(1678), SITE(127676), t205246, uint32_t(4)); }); });
(void)({ const Value t205247 = gl_81507; ({ const Value t205248[] = {TX(12611), get(self, NM(3067), SITE(127677)), get(self, NM(3069), SITE(127678))}; invoke(t205247, NM(757), SITE(127679), t205248, uint32_t(3)); }); });
(void)({ const Value t205249 = g_81508; ({ const Value t205250[] = {Value(true)}; invoke(t205249, NM(1677), SITE(127680), t205250, uint32_t(1)); }); });
(void)({ const Value t205251 = g_81508; ({ const Value t205252[] = {get(g_81508, NM(2989), SITE(127681)), get(g_81508, NM(2990), SITE(127682))}; invoke(t205251, NM(3031), SITE(127683), t205252, uint32_t(2)); }); });
(void)({ const Value t205253 = self; ({ const Value t205254[] = {gl_81507, g_81508, made(SHAPE(1955), {v_81571, f3_81535, w_81504, h4_81505, Value(yh_81549), Value(gr_81524), up6_81523, Value((num(get(me_81520, NM(100), SITE(127684))) - num(yaw_81536))), ({ const Value t205256 = ({ const bool t205255 = !cock_81514; !t205255 ? Value(t205255) : get(st4_81503, NM(757), SITE(127685)); }); !truthy(t205256) ? t205256 : get(get(self, NM(947), SITE(127686)), NM(815), SITE(127687)); }), ({ const bool t205257 = hood_81515; !t205257 ? Value(t205257) : hd_81517; }), K_81537, L2_81538})}; invoke(t205253, NM(304), SITE(127688), t205254, uint32_t(3)); }); });
if (truthy(get(W6_81510, NM(63), SITE(127689)))) {
{
(void)f3801(self, st4_81503, lit6_81541);
if (!in__81516) {
(void)f3804(self, st4_81503, lit6_81541);
}
}
}
for (Walk t205258(({ const Value t205260 = get(st4_81503, NM(3094), SITE(127690)); truthy(t205260) ? t205260 : Value(array()); })); t205258.next();) { const Value t205259 = listOf(t205258.now()); Value w2_81640 = element(t205259, 0.0); Value q2_81641 = element(t205259, 1.0);
{
(void)({ const Value t205261 = w2_81640; ({ const Value t205262[] = {self, q2_81641, time_81511, Value(in__81516)}; invoke(t205261, NM(773), SITE(127691), t205262, uint32_t(4)); }); });
if (!cock_81514) {
(void)({ const Value t205263 = w2_81640; ({ const Value t205264[] = {self, q2_81641, lit6_81541}; invoke(t205263, NM(538), SITE(127692), t205264, uint32_t(3)); }); });
}
}
}
(void)({ const Value t205265 = g_81508; ({ const Value t205266[] = {null}; invoke(t205265, NM(2980), SITE(127693), t205266, uint32_t(1)); }); });
(void)({ Value t205268; t205268 = ({ const Value t205269 = g_81508; const Value t205270 = get(t205269, NM(3099), SITE(127694)); if (t205270.none()) goto L205267; ({ const Value t205271[] = {get(g_81508, NM(2973), SITE(127695)), listed({get(g_81508, NM(3100), SITE(127696)), get(g_81508, NM(3101), SITE(127697))})}; call(t205270, t205269, t205271, uint32_t(2)); }); }); L205267: t205268; });
(void)({ Value t205274 = get(self, NM(596), SITE(127700)); ({ const Value t205273 = add(({ const Value t205272 = get(get(self, NM(596), SITE(127698)), NM(951), SITE(127699)); truthy(t205272) ? t205272 : Value(0.0); }), Value(1.0)); set(t205274, NM(951), t205273, SITE(127701)); t205273; }); });
if (truthy(({ const Value t205275 = get(st4_81503, NM(240), SITE(127702)); truthy(t205275) ? t205275 : Value(less(get(st4_81503, NM(570), SITE(127703)), Value(0.001), 2)); }))) {
(void)({ const Value t205276 = g_81508; invoke(t205276, NM(2336), SITE(127704), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t205277 = c2_81501; invoke(t205277, NM(54), SITE(127705), nullptr, uint32_t(0)); });
if (({ Value t205278 = get(st4_81503, NM(570), SITE(127706)); !equal(t205278, ({ 0.0; undefined; })); })) {
(void)({ const Value t205279 = get(st4_81503, NM(570), SITE(127707)); set(c2_81501, NM(151), t205279, SITE(127708)); t205279; });
}
(void)({ const bool t205280 = true; set(c2_81501, NM(1161), Value(t205280), SITE(127709)); t205280; });
if (truthy(get(self, NM(37), SITE(127710)))) {
{
(void)({ const Value t205281 = c2_81501; ({ const Value t205282[] = {add(Value((2.0 * num(get(box10_81502, NM(0), SITE(127711))))), w_81504), Value(0.0)}; invoke(t205281, NM(153), SITE(127712), t205282, uint32_t(2)); }); });
(void)({ const Value t205283 = c2_81501; ({ const Value t205284[] = {Value((-1.0)), Value(1.0)}; invoke(t205283, NM(128), SITE(127713), t205284, uint32_t(2)); }); });
}
}
(void)({ const Value t205285 = c2_81501; ({ const Value t205286[] = {get(self, NM(596), SITE(127714)), get(box10_81502, NM(0), SITE(127715)), get(box10_81502, NM(33), SITE(127716)), w_81504, h4_81505}; invoke(t205285, NM(152), SITE(127717), t205286, uint32_t(5)); }); });
(void)({ const Value t205287 = c2_81501; invoke(t205287, NM(61), SITE(127718), nullptr, uint32_t(0)); });
}
}
Value mixc12_81573 = get(K_81537, NM(189), SITE(127719));
return made(SHAPE(1956), {here3_81539, get(K_81537, NM(300), SITE(127720)), Value((num(w_81504) / 2.0)), Value((num(h4_81505) * 0.8)), Value((num(f3_81535) / num(back4_81518))), Value(false), null, L2_81538, Value(({ Value t205288 = get(K_81537, NM(1134), SITE(127721)); Jmax(num(t205288), num(get(K_81537, NM(1338), SITE(127722)))); })), get(K_81537, NM(1337), SITE(127723)), Value(function(w13830, "tone", 1, {}, 2)), TX(281), f3_81535, Value(yh_81549), Value(hy2_81534), get(gl_81507, NM(2340), SITE(127724)), mixc12_81573});
}
// function 122466
Value w13834(const Call& c) { Globals& G = *now_; (void)c;   const Value i_81659 = c.fn->held_()[0];  Value v_81660 = c[0]; Value k_81661 = c[1]; 
return ({ const Value t205437[] = {Value((num(v_81660) / Jmax(0.04, num(element(get(i_81659, NM(180), SITE(127854)), k_81661))))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205437, uint32_t(3)); });
}
// P14 122586
Value f13842(Value p_81733, Value O2_81730) { 
return listed({({ Value t205654 = element(p_81733, 0.0); add(t205654, element(O2_81730, 0.0)); }), ({ Value t205655 = element(p_81733, 1.0); add(t205655, element(O2_81730, 1.0)); }), ({ Value t205656 = element(p_81733, 2.0); add(t205656, element(O2_81730, 2.0)); })});
}
// on 123147
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value p_82065 = c[0]; Value v_82066 = c[1]; 
Value I2_82067 = TX(12700);
(void)({ const Value t206216 = p_82065; ({ const Value t206217[] = {TX(190), Value((-7.2)), Value(0.0), Value(1.9), I2_82067}; invoke(t206216, NM(1465), SITE(128563), t206217, uint32_t(5)); }); });
(void)({ const Value t206218[] = {p_82065, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_82066, NM(414), SITE(128564)), I2_82067, TX(12701)}; call(G.bar_3620, undefined, t206218, uint32_t(8)); });
(void)({ const Value t206219 = p_82065; ({ const Value t206220[] = {TX(12662), Value(1.2), Value(0.0), Value(1.9), I2_82067}; invoke(t206219, NM(1465), SITE(128565), t206220, uint32_t(5)); }); });
(void)({ const Value t206221[] = {p_82065, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_82066, NM(1439), SITE(128566))) - 40.0) / 90.0)), (less(get(v_82066, NM(1439), SITE(128567)), Value(116.0), 1) ? TX(12702) : I2_82067), TX(12701)}; call(G.bar_3620, undefined, t206221, uint32_t(8)); });
return undefined;
}
// function 123372
Value w13939(const Call& c) { (void)c;   const Value n3_82172 = c.fn->held_()[0]; const Value glow3_82161 = c.fn->held_()[1];  Value a2_82173 = c[0]; Value i_82174 = c[1]; 
return Value(Jmax(num(a2_82173), ((num(element(n3_82172, i_82174)) * num(glow3_82161)) * 0.92)));
}
// door 124145
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82697 = c[0]; 
(void)({ const Value t207695 = D9_82697; ({ const Value t207696[] = {TX(12771), TX(1430)}; invoke(t207695, NM(154), SITE(129724), t207696, uint32_t(2)); }); });
(void)({ const Value t207697 = D9_82697; ({ const Value t207698[] = {({ const Value t207699 = D9_82697; ({ const Value t207700[] = {Value(0.0), Value(7.0)}; invoke(t207699, NM(1175), SITE(129725), t207700, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t207697, NM(192), SITE(129726), t207698, uint32_t(2)); }); });
(void)({ const Value t207701 = D9_82697; ({ const Value t207702[] = {TX(12772), Value(0.55), TX(1408), Value(0.9)}; invoke(t207701, NM(156), SITE(129727), t207702, uint32_t(4)); }); });
(void)({ const Value t207703 = D9_82697; ({ const Value t207704[] = {TX(12773), Value(0.4), TX(1408), Value(0.7)}; invoke(t207703, NM(306), SITE(129728), t207704, uint32_t(4)); }); });
(void)({ const Value t207705 = D9_82697; ({ const Value t207706[] = {({ const Value t207707 = D9_82697; ({ const Value t207708[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t207707, NM(40), SITE(129729), t207708, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t207705, NM(154), SITE(129730), t207706, uint32_t(4)); }); });
(void)({ const Value t207709 = D9_82697; ({ const Value t207710[] = {TX(12774), Value(1.6), TX(1407), Value(1.0), Value(3.0)}; invoke(t207709, NM(156), SITE(129731), t207710, uint32_t(5)); }); });
(void)({ const Value t207711[] = {D9_82697, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1407)}; call(G.crank_3646, undefined, t207711, uint32_t(6)); });
(void)({ const Value t207712 = D9_82697; ({ const Value t207713[] = {TX(12775), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t207712, NM(154), SITE(129732), t207713, uint32_t(4)); }); });
(void)({ const Value t207714 = D9_82697; ({ const Value t207715[] = {TX(12776), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t207714, NM(156), SITE(129733), t207715, uint32_t(5)); }); });
return undefined;
}
// door 124476
Value w14051(const Call& c) { (void)c;     Value D9_82763 = c[0]; 
Value I2_82764 = TX(12829);
(void)({ const Value t208099 = D9_82763; ({ const Value t208100[] = {I2_82764, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t208099, NM(154), SITE(129910), t208100, uint32_t(2)); }); });
(void)({ const Value t208101 = D9_82763; ({ const Value t208102[] = {I2_82764, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t208101, NM(192), SITE(129911), t208102, uint32_t(2)); }); });
(void)({ const Value t208103 = D9_82763; ({ const Value t208104[] = {I2_82764, Value(0.45), TX(1408), Value(0.8)}; invoke(t208103, NM(306), SITE(129912), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = D9_82763; ({ const Value t208106[] = {TX(12830), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208105, NM(154), SITE(129913), t208106, uint32_t(2)); }); });
for (Walk t208107(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t208107.next();) { const Value t208108 = listOf(t208107.now()); Value b_82765 = element(t208108, 0.0); Value h4_82766 = element(t208108, 1.0);
{
(void)({ const Value t208109 = D9_82763; ({ const Value t208110[] = {({ const Value t208111 = D9_82763; ({ const Value t208112[] = {b_82765, h4_82766, add(b_82765, Value(2.6)), add(h4_82766, Value(3.0)), Value(0.5)}; invoke(t208111, NM(204), SITE(129914), t208112, uint32_t(5)); }); }), TX(1408)}; invoke(t208109, NM(154), SITE(129915), t208110, uint32_t(2)); }); });
(void)({ const Value t208113 = D9_82763; ({ const Value t208114[] = {({ const Value t208115 = D9_82763; ({ const Value t208116[] = {b_82765, h4_82766, add(b_82765, Value(2.6)), add(h4_82766, Value(3.0)), Value(0.5)}; invoke(t208115, NM(204), SITE(129916), t208116, uint32_t(5)); }); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t208113, NM(306), SITE(129917), t208114, uint32_t(4)); }); });
}
}
(void)({ const Value t208117 = D9_82763; ({ const Value t208118[] = {({ const Value t208119 = D9_82763; ({ const Value t208120[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t208119, NM(204), SITE(129918), t208120, uint32_t(5)); }); }), TX(2336)}; invoke(t208117, NM(154), SITE(129919), t208118, uint32_t(2)); }); });
(void)({ const Value t208121 = D9_82763; ({ const Value t208122[] = {({ const Value t208123 = D9_82763; ({ const Value t208124[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t208123, NM(204), SITE(129920), t208124, uint32_t(5)); }); }), TX(1408)}; invoke(t208121, NM(154), SITE(129921), t208122, uint32_t(2)); }); });
(void)({ const Value t208125 = D9_82763; ({ const Value t208126[] = {({ const Value t208127 = D9_82763; ({ const Value t208128[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t208127, NM(204), SITE(129922), t208128, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.0)}; invoke(t208125, NM(154), SITE(129923), t208126, uint32_t(4)); }); });
(void)({ const Value t208129 = D9_82763; ({ const Value t208130[] = {TX(12831), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t208129, NM(156), SITE(129924), t208130, uint32_t(5)); }); });
(void)({ const Value t208131 = D9_82763; ({ const Value t208132[] = {TX(12832), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208131, NM(154), SITE(129925), t208132, uint32_t(4)); }); });
return undefined;
}
// star 126013
Value w14178(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5923;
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
// over_ 130395
Value w14604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_85028 = c[0]; Value L2_85029 = c[1]; 
Value m3_85030 = get(self, NM(191), SITE(135051)); Value C3_85031 = get(self, NM(99), SITE(135052)); double x12_85032 = (num(get(C3_85031, NM(11), SITE(135053))) / 2.0); double hc_85033 = (num(get(C3_85031, NM(155), SITE(135054))) * 0.42); double R22_85034 = (({ double t215201 = Jpow(num(get(C3_85031, NM(11), SITE(135055))), 2.0); (t215201 + Jpow(num(get(C3_85031, NM(155), SITE(135056))), 2.0)); }) / 12.0); Value box10_85035 = listed({listed({Value((-x12_85032)), Value(0.25)}), listed({get(C3_85031, NM(525), SITE(135057)), Value(0.0)}), listed({get(C3_85031, NM(330), SITE(135058)), Value(0.0)}), listed({Value(x12_85032), Value(0.3)}), listed({Value(((-x12_85032) * 0.72)), Value((num(get(C3_85031, NM(155), SITE(135059))) * 0.72))}), listed({Value(((-x12_85032) * 0.25)), get(C3_85031, NM(155), SITE(135060))}), listed({Value((x12_85032 * 0.2)), get(C3_85031, NM(155), SITE(135061))}), listed({Value((x12_85032 * 0.8)), Value((num(get(C3_85031, NM(155), SITE(135062))) * 0.62))})}); double S37_85036 = std::sin(num(get(m3_85030, NM(1656), SITE(135063)))); double K_85037 = std::cos(num(get(m3_85030, NM(1656), SITE(135064))));
double low9_85038 = 1000000000.0; double at11_85039 = 0.0;
for (Walk t215202(box10_85035); t215202.next();) { const Value t215203 = listOf(t215202.now()); Value a2_85043 = element(t215203, 0.0); Value b_85044 = element(t215203, 1.0);
{
double y_85045 = ({ double t215204 = (num(a2_85043) * S37_85036); (t215204 + (num(b_85044) * K_85037)); });
if ((y_85045 < low9_85038)) {
{
(void)(low9_85038 = y_85045);
(void)(at11_85039 = ({ double t215205 = (num(a2_85043) * K_85037); (t215205 - (num(b_85044) * S37_85036)); }));
}
}
}
}
double cx_85040 = ((-hc_85033) * S37_85036); double d_85041 = (cx_85040 - at11_85039); Value was_85042 = get(self, NM(161), SITE(135065));
(void)({ const double t215206 = (-low9_85038); set(self, NM(614), Value(t215206), SITE(135066)); t215206; });
(void)({ const Value t215207 = m3_85030; const Value t215209 = get(t215207, NM(3251), SITE(135067)); const Value t215210 = add(t215209, Value(((((-G.G12_3893) * d_85041) / ((R22_85034 + (d_85041 * d_85041)) + ((hc_85033 * hc_85033) * 0.5))) * num(h4_85028)))); set(t215207, NM(3251), t215210, SITE(135068)); t215210; });
if ((!truthy(get(self, NM(730), SITE(135069))) && less(get(m3_85030, NM(1656), SITE(135070)), Value(1.35), 0))) {
(void)({ const Value t215211 = m3_85030; const Value t215213 = get(t215211, NM(3251), SITE(135071)); const Value t215214 = add(t215213, Value((6.5 * num(h4_85028)))); set(t215211, NM(3251), t215214, SITE(135072)); t215214; });
}
if ((!equal(was_85042, ({ 0.0; undefined; })) && (std::fabs((at11_85039 - num(was_85042))) > 0.5))) {
{
(void)({ const Value t215215 = m3_85030; const Value t215217 = get(t215215, NM(3251), SITE(135073)); const double t215218 = (num(t215217) * 0.52); set(t215215, NM(3251), Value(t215218), SITE(135074)); t215218; });
if (less(get(m3_85030, NM(1656), SITE(135075)), Value(1.2), 1)) {
{
(void)({ const double t215219 = 1.0; set(self, NM(730), Value(t215219), SITE(135076)); t215219; });
{ double i_85046 = 0.0;
for (; (i_85046 < 6.0); (i_85046 = (i_85046 + 1.0))) {
(void)({ const Value t215221 = L2_85029; ({ const Value t215222[] = {Value(5.0), ({ Value t215223 = get(m3_85030, NM(0), SITE(135077)); add(t215223, Value(at11_85039)); }), Value(0.05), Value((num(get(m3_85030, NM(2365), SITE(135078))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t215221, NM(762), SITE(135079), t215222, uint32_t(7)); }); });
} }
{ double i_85047 = 0.0;
for (; (i_85047 < 5.0); (i_85047 = (i_85047 + 1.0))) {
(void)({ const Value t215225 = L2_85029; ({ const Value t215226[] = {((i_85047 < 3.0) ? get(G.BIT_3059, NM(2925), SITE(135080)) : get(G.BIT_3059, NM(228), SITE(135081))), ({ Value t215227 = get(m3_85030, NM(0), SITE(135082)); add(t215227, Value(at11_85039)); }), Value(0.3), Value(({ Value t215229 = get(m3_85030, NM(2365), SITE(135083)); (num(t215229) * (0.4 + (0.5 * num(({ const Value t215228[] = {Value(i_85047)}; call(G.rand_3894, undefined, t215228, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t215230[] = {Value((i_85047 + 3.0))}; call(G.rand_3894, undefined, t215230, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t215231[] = {Value(i_85047)}; call(G.rand_3894, undefined, t215231, uint32_t(1)); }))))), Value(0.04)}; invoke(t215225, NM(2928), SITE(135084), t215226, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t215232 = at11_85039; set(self, NM(161), Value(t215232), SITE(135085)); t215232; });
(void)({ const Value t215233 = m3_85030; const Value t215235 = get(t215233, NM(1656), SITE(135086)); const Value t215236 = add(t215235, Value((num(get(m3_85030, NM(3251), SITE(135087))) * num(h4_85028)))); set(t215233, NM(1656), t215236, SITE(135088)); t215236; });
(void)({ const Value t215237 = m3_85030; const Value t215239 = get(t215237, NM(3251), SITE(135089)); const double t215240 = (num(t215239) * (1.0 - (0.6 * num(h4_85028)))); set(t215237, NM(3251), Value(t215240), SITE(135090)); t215240; });
(void)({ const double t215243 = Jmax(0.0, ({ Value t215242 = get(m3_85030, NM(2365), SITE(135091)); (num(t215242) - (({ double t215241 = (truthy(get(self, NM(730), SITE(135092))) ? 0.42 : 0.05); (t215241 * G.G12_3893); }) * num(h4_85028))); })); set(m3_85030, NM(2365), Value(t215243), SITE(135093)); t215243; });
(void)({ const Value t215244 = m3_85030; const Value t215246 = get(t215244, NM(0), SITE(135094)); const Value t215247 = add(t215246, Value((num(get(m3_85030, NM(2365), SITE(135095))) * num(h4_85028)))); set(t215244, NM(0), t215247, SITE(135096)); t215247; });
return undefined;
}
// headOf 131520
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85651 = c[0]; 
return ({ const Value t216840 = ({ const Value t216839 = ({ Value t216833 = G.OWN8_3919; element(t216833, ({ const Value t216832 = get(c2_85651, NM(1780), SITE(136715)); !t216832.none() ? t216832 : get(c2_85651, NM(78), SITE(136716)); })); }); truthy(t216839) ? t216839 : ({ Value t216835; t216835 = ({ const Value t216838 = ({ const Value t216836 = G.HEADS2_3918; ({ const Value t216837[] = {Value(function(w14702, "", 1, {c2_85651}, 2))}; invoke(t216836, NM(326), SITE(136717), t216837, uint32_t(1)); }); }); if (t216838.none()) goto L216834; element(t216838, 0.0); }); L216834: t216835; }); }); truthy(t216840) ? t216840 : G.FUN_3921; });
}
// rename 131585
Value w14723(const Call& c) { (void)c; Value self = c.self;    Value name_85681 = c[0]; 
Value n3_85682 = ({ const Value t216924 = ({ const Value t216923 = ({ const Value t216922 = name_85681; truthy(t216922) ? t216922 : TX(26); }); invoke(t216923, NM(1025), SITE(136775), nullptr, uint32_t(0)); }); ({ const Value t216925[] = {Value(0.0), Value(18.0)}; invoke(t216924, NM(187), SITE(136776), t216925, uint32_t(2)); }); });
if (truthy(n3_85682)) {
{
(void)({ const Value t216926 = n3_85682; set(get(self, NM(907), SITE(136777)), NM(18), t216926, SITE(136778)); t216926; });
(void)({ const Value t216927 = self; invoke(t216927, NM(54), SITE(136779), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(907), SITE(136780)), NM(18), SITE(136781));
}
// remove 131593
Value w14724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85683 = c[0]; 
if (less(lengthOf(get(G.D7_3933, NM(83), SITE(136782)), SITE(136783)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t216928(({ const Value t216929[] = {id_85683}; call(G.keys2_3931, undefined, t216929, uint32_t(1)); })); t216928.next();) { Value k_85684 = t216928.now();
(void)({ const Value t216930 = global(NM(3289), SITE(136784)); ({ const Value t216931[] = {k_85684}; invoke(t216930, NM(3295), SITE(136785), t216931, uint32_t(1)); }); });
}
(void)({ Value t216935 = G.D7_3933; ({ const Value t216934 = ({ const Value t216932 = get(G.D7_3933, NM(83), SITE(136786)); ({ const Value t216933[] = {Value(function(w14725, "", 1, {id_85683}, 2))}; invoke(t216932, NM(4), SITE(136787), t216933, uint32_t(1)); }); }); set(t216935, NM(83), t216934, SITE(136788)); t216934; }); });
if (equal(get(G.D7_3933, NM(907), SITE(136789)), id_85683)) {
(void)({ Value t216937 = G.D7_3933; ({ const Value t216936 = get(element(get(G.D7_3933, NM(83), SITE(136790)), 0.0), NM(1), SITE(136791)); set(t216937, NM(907), t216936, SITE(136792)); t216936; }); });
}
return ({ const Value t216938 = self; invoke(t216938, NM(54), SITE(136793), nullptr, uint32_t(0)); });
}
// function 132868
Value w14849(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_86030 = c.fn->held_()[0]; const Value has8_86036 = c.fn->held_()[1];  Value c3_86042 = c[0]; 
return Value(({ double t218454 = std::exp(({ double t218451 = ((-std::fabs((num(get(c3_86042, NM(148), SITE(138274))) - num(want_86030)))) * 1.5); (t218451 - (Jpow(({ Value t218450 = get(c3_86042, NM(1010), SITE(138275)); (num(t218450) - (num(get(self, NM(1010), SITE(138276))) * 0.9)); }), 2.0) * 3.0)); })); (t218454 * (truthy(({ const Value t218452 = has8_86036; ({ const Value t218453[] = {get(c3_86042, NM(1), SITE(138277))}; invoke(t218452, NM(10), SITE(138278), t218453, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 133312
Value w14968(const Call& c) { (void)c;     Value e_86275 = c[0]; 
return Value((({ Value t219569 = ({ const Value t219565 = e_86275; ({ const Value t219566[] = {TX(185)}; invoke(t219565, NM(6), SITE(139162), t219566, uint32_t(1)); }); }); (num(t219569) * num(({ const Value t219567 = e_86275; ({ const Value t219568[] = {Value((-1.0)), Value(4.0)}; invoke(t219567, NM(350), SITE(139163), t219568, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133313
Value w14969(const Call& c) { (void)c;     Value e_86276 = c[0]; 
return Value((({ double t219577 = ({ Value t219574 = ({ const Value t219570 = e_86276; ({ const Value t219571[] = {TX(185)}; invoke(t219570, NM(6), SITE(139164), t219571, uint32_t(1)); }); }); (num(t219574) * num(({ const Value t219572 = e_86276; ({ const Value t219573[] = {Value((-1.0)), Value(4.0)}; invoke(t219572, NM(350), SITE(139165), t219573, uint32_t(2)); }); }))); }); (t219577 * num(({ const Value t219575 = e_86276; ({ const Value t219576[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t219575, NM(368), SITE(139166), t219576, uint32_t(3)); }); }))); }) * 0.7));
}
// function 133345
Value w14998(const Call& c) { (void)c;     Value e_86305 = c[0]; 
return Value((({ Value t219748 = ({ const Value t219744 = e_86305; ({ const Value t219745[] = {TX(13171), TX(7380), TX(168)}; invoke(t219744, NM(6), SITE(139251), t219745, uint32_t(3)); }); }); (num(t219748) * num(({ const Value t219746 = e_86305; ({ const Value t219747[] = {Value((-3.0)), Value(2.0)}; invoke(t219746, NM(350), SITE(139252), t219747, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133438
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value e_86393 = c[0]; 
return Value(({ double t220406 = ({ double t220404 = ({ double t220401 = ({ Value t220396 = ({ const Value t220393[] = {e_86393, TX(6071), TX(6067)}; call(G.at9_3975, undefined, t220393, uint32_t(3)); }); (num(t220396) * num(({ const Value t220394 = e_86393; ({ const Value t220395[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t220394, NM(368), SITE(139548), t220395, uint32_t(3)); }); }))); }); (t220401 + ({ Value t220400 = ({ const Value t220397[] = {e_86393, TX(13490)}; call(G.at9_3975, undefined, t220397, uint32_t(2)); }); (num(t220400) * num(({ const Value t220398 = e_86393; ({ const Value t220399[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t220398, NM(368), SITE(139549), t220399, uint32_t(3)); }); }))); })); }); (t220404 * num(({ const Value t220402 = e_86393; ({ const Value t220403[] = {Value(18.0), Value(28.0)}; invoke(t220402, NM(350), SITE(139550), t220403, uint32_t(2)); }); }))); }); (t220406 * num(({ const Value t220405[] = {get(e_86393, NM(70), SITE(139551)), Value(13.0), Value(17.0)}; call(G.up3_3973, undefined, t220405, uint32_t(3)); }))); }));
}
// function 133543
Value w15132(const Call& c) { (void)c;     Value e_86447 = c[0]; 
return Value((({ double t220563 = ({ Value t220560 = ({ const Value t220556 = e_86447; ({ const Value t220557[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220556, NM(6), SITE(139619), t220557, uint32_t(4)); }); }); (num(t220560) * num(({ const Value t220558 = e_86447; ({ const Value t220559[] = {Value((-2.0)), Value(3.0)}; invoke(t220558, NM(350), SITE(139620), t220559, uint32_t(2)); }); }))); }); (t220563 * num(add(({ const Value t220561 = e_86447; ({ const Value t220562[] = {Value(20.0), Value(170.0)}; invoke(t220561, NM(368), SITE(139621), t220562, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 133557
Value w15146(const Call& c) { (void)c;     Value e_86461 = c[0]; 
return Value((({ double t220667 = ({ Value t220664 = ({ const Value t220661 = e_86461; ({ const Value t220662[] = {TX(1708), TX(1654)}; invoke(t220661, NM(6), SITE(139666), t220662, uint32_t(2)); }); }); (num(t220664) * num(({ Value t220663 = get(e_86461, NM(292), SITE(139667)); add(t220663, get(e_86461, NM(3415), SITE(139668))); }))); }); (t220667 * num(({ const Value t220665 = e_86461; ({ const Value t220666[] = {Value(120.0), Value(235.0)}; invoke(t220665, NM(368), SITE(139669), t220666, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133573
Value w15162(const Call& c) { (void)c;     Value e_86477 = c[0]; 
return Value(({ double t220799 = ({ double t220797 = (equal(get(e_86477, NM(62), SITE(139744)), TX(10)) ? (1.6 * double(equal(get(e_86477, NM(348), SITE(139743)), TX(97)))) : 1.0); (t220797 * num(({ const Value t220795 = e_86477; ({ const Value t220796[] = {Value(1800.0)}; invoke(t220795, NM(173), SITE(139745), t220796, uint32_t(1)); }); }))); }); (t220799 * ({ double t220798 = (num(get(e_86477, NM(3414), SITE(139746))) * 1.8); (t220798 + (0.22 * num(get(e_86477, NM(223), SITE(139747))))); })); }));
}
// function 133587
Value w15175(const Call& c) { (void)c;     Value e_86490 = c[0]; 
return Value(({ Value t220891 = ({ Value t220888 = ({ Value t220887 = get(e_86490, NM(292), SITE(139791)); add(t220887, Value((0.7 * num(get(e_86490, NM(3415), SITE(139792)))))); }); add(t220888, Value((0.5 * num(get(e_86490, NM(3414), SITE(139793)))))); }); (num(t220891) * (truthy(({ const Value t220889 = e_86490; ({ const Value t220890[] = {TX(97)}; invoke(t220889, NM(6), SITE(139794), t220890, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 133627
Value w15212(const Call& c) { (void)c;     Value e_86527 = c[0]; 
return Value((({ Value t221109 = ({ const Value t221105 = e_86527; ({ const Value t221106[] = {TX(168), TX(97), TX(13171), TX(185)}; invoke(t221105, NM(6), SITE(139921), t221106, uint32_t(4)); }); }); (num(t221109) * ({ double t221108 = ({ double t221107 = (0.9 * num(get(e_86527, NM(223), SITE(139922)))); (t221107 + (0.7 * num(get(e_86527, NM(3415), SITE(139923))))); }); (t221108 + (0.25 * num(get(e_86527, NM(292), SITE(139924))))); })); }) * 0.8));
}
// function 133637
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value e_86535 = c[0]; 
return Value((({ double t221169 = ({ double t221166 = ({ Value t221163 = ({ const Value t221160 = e_86535; ({ const Value t221161[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t221160, NM(368), SITE(139950), t221161, uint32_t(3)); }); }); (num(t221163) * num(({ const Value t221162[] = {get(e_86535, NM(70), SITE(139951)), Value(22.0), Value(27.0)}; call(G.up4_3995, undefined, t221162, uint32_t(3)); }))); }); (t221166 * num(({ const Value t221164 = e_86535; ({ const Value t221165[] = {Value(4.0), Value(14.0)}; invoke(t221164, NM(350), SITE(139952), t221165, uint32_t(2)); }); }))); }); (t221169 * num(({ const Value t221167 = e_86535; ({ const Value t221168[] = {TX(97), TX(168), TX(1708)}; invoke(t221167, NM(6), SITE(139953), t221168, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133665
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value e_86565 = c[0]; 
return Value(({ double t221400 = ({ double t221398 = ({ double t221397 = ({ Value t221394 = ({ const Value t221391 = e_86565; ({ const Value t221392[] = {Value(140.0), Value(215.0)}; invoke(t221391, NM(368), SITE(140075), t221392, uint32_t(2)); }); }); (num(t221394) * num(({ Value t221393 = get(e_86565, NM(3415), SITE(140076)); add(t221393, get(e_86565, NM(292), SITE(140077))); }))); }); (t221397 * num(({ const Value t221395 = e_86565; ({ const Value t221396[] = {TX(1654)}; invoke(t221395, NM(6), SITE(140078), t221396, uint32_t(1)); }); }))); }); (t221398 * double(less(get(e_86565, NM(155), SITE(140079)), Value(1400.0), 0))); }); (t221400 * num(({ const Value t221399[] = {get(e_86565, NM(70), SITE(140080)), Value(10.0), Value(15.0)}; call(G.up4_3995, undefined, t221399, uint32_t(3)); }))); }));
}
// mix15 135466
Value w15467(const Call& c) { (void)c;     Value l_87403 = c[0]; Value rnd5_87404 = c[1]; 
(void)(l_87403 = ({ Arr* t224498 = array(1); spread(t224498, l_87403); Value{t224498}; }));
{ Value i_87405 = lengthOf(l_87403, SITE(142986));
for (; less(i_87405, Value(1.0), 1); ) {
{
double j_87406 = double(i32(({ Value t224501 = call(rnd5_87404, undefined, nullptr, uint32_t(0)); (num(t224501) * ({ const double t224500 = num(i_87405); i_87405 = Value((t224500 - 1.0)); t224500; })); })) | i32(0.0));
(void)({ const Value t224502 = listed({element(l_87403, j_87406), ({ Value t224507 = l_87403; element(t224507, i_87405); })}); const Value t224503 = listOf(t224502); ({ Value t224505 = l_87403; ({ const Value t224504 = element(t224503, 0.0); put(t224505, i_87405, t224504); t224504; }); }); ({ const Value t224506 = element(t224503, 1.0); put(l_87403, Value(j_87406), t224506); t224506; }); t224502; });
}
} }
return l_87403;
}
// function 135538
Value w15477(const Call& c) { (void)c;   const Value r_87414 = c.fn->held_()[0];  Value k_87421 = c[0]; 
return element(r_87414, k_87421);
}
// setCar 135985
Value w15555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87648 = c[0]; Value car3_87649 = c[1]; 
if (!equal(i_87648, get(self, NM(78), SITE(143547)))) {
{
(void)({ const Value t225149 = Value(array()); set(self, NM(2054), t225149, SITE(143548)); t225149; });
(void)({ const Value t225150 = Value(array()); set(self, NM(1276), t225150, SITE(143549)); t225150; });
(void)({ const double t225151 = 0.0; set(self, NM(280), Value(t225151), SITE(143550)); t225151; });
(void)({ const Value t225152 = get(self, NM(726), SITE(143551)); invoke(t225152, NM(149), SITE(143552), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225153 = i_87648; set(self, NM(78), t225153, SITE(143553)); t225153; });
(void)({ const Value t225154 = car3_87649; set(self, NM(898), t225154, SITE(143554)); t225154; });
(void)({ const Value t225162 = ({ const Value t225161 = ({ Value t225156; t225156 = ({ const Value t225157 = car3_87649; if (t225157.none()) goto L225155; get(t225157, NM(2167), SITE(143555)); }); L225155: t225156; }); truthy(t225161) ? t225161 : ({ Value t225159; t225159 = ({ const Value t225160 = car3_87649; if (t225160.none()) goto L225158; get(t225160, NM(1812), SITE(143556)); }); L225158: t225159; }); }); set(self, NM(1965), t225162, SITE(143557)); t225162; });
(void)({ const Value t225163 = get(self, NM(2108), SITE(143558)); ({ const Value t225164[] = {i_87648, ({ Obj* t225165 = object(2); copyInto(t225165, car3_87649); t225165->put(NM(1405), null); Value{t225165}; })}; invoke(t225163, NM(2170), SITE(143559), t225164, uint32_t(2)); }); });
if (truthy(get(self, NM(81), SITE(143560)))) {
(void)({ const bool t225166 = true; set(get(self, NM(81), SITE(143561)), NM(2228), Value(t225166), SITE(143562)); t225166; });
}
Value d_87650 = get(self, NM(1965), SITE(143563));
if (truthy(d_87650)) {
{
(void)({ const Value t225169 = ({ const Value t225167 = get(d_87650, NM(29), SITE(143564)); ({ const Value t225168[] = {Value(function(w15556, "", 2, {d_87650}, 2))}; invoke(t225167, NM(41), SITE(143565), t225168, uint32_t(1)); }); }); set(self, NM(1741), t225169, SITE(143566)); t225169; });
(void)({ const Value t225174 = listed({Value((num(({ const Value t225170 = global(NM(39), SITE(143567)); ({ Arr* t225171 = array(1); spread(t225171, get(self, NM(1741), SITE(143568))); const Value t225171r = invoke(t225170, NM(252), SITE(143569), t225171->a, uint32_t(t225171->n)); keep(t225171); t225171r; }); })) * 1.12)), Value((num(({ const Value t225172 = global(NM(39), SITE(143570)); ({ Arr* t225173 = array(1); spread(t225173, get(d_87650, NM(29), SITE(143571))); const Value t225173r = invoke(t225172, NM(252), SITE(143572), t225173->a, uint32_t(t225173->n)); keep(t225173); t225173r; }); })) * 1.12))}); set(self, NM(38), t225174, SITE(143573)); t225174; });
}
}
return undefined;
}
// step 136012
Value w15560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87661 = c[0]; Value dt_87662 = c[1]; 
Value v_87663 = (equal(get(get(self, NM(2108), SITE(143587)), NM(9), SITE(143588)), TX(7982)) ? Value(0.0) : ({ const Value t225180 = get(t_87661, NM(1373), SITE(143586)); !t225180.none() ? t225180 : Value(0.0); })); double spin_87664 = (equal(get(get(self, NM(2108), SITE(143590)), NM(9), SITE(143591)), TX(7982)) ? 0.0 : Jmax(0.0, ((num(({ const Value t225181 = get(t_87661, NM(2364), SITE(143589)); truthy(t225181) ? t225181 : Value(0.0); })) / 3.6) - std::fabs(num(v_87663)))));
(void)({ const Value t225182 = self; const Value t225184 = get(t225182, NM(94), SITE(143592)); const Value t225185 = add(t225184, dt_87662); set(t225182, NM(94), t225185, SITE(143593)); t225185; });
(void)({ const Value t225186 = self; const Value t225188 = get(t225186, NM(1204), SITE(143594)); const Value t225189 = add(t225188, Value((num(v_87663) * num(dt_87662)))); set(t225186, NM(1204), t225189, SITE(143595)); t225189; });
(void)({ const double t225190 = std::fabs(num(v_87663)); set(self, NM(867), Value(t225190), SITE(143596)); t225190; });
(void)({ const Value t225191 = self; const Value t225193 = get(t225191, NM(465), SITE(143597)); const Value t225194 = add(t225193, Value(({ double t225197 = ({ Value t225196 = ({ const Value t225195[] = {Value((num(get(self, NM(867), SITE(143598))) / 30.0))}; call(G.clamp22_4044, undefined, t225195, uint32_t(1)); }); (num(t225196) - num(get(self, NM(465), SITE(143599)))); }); (t225197 * Jmin(1.0, (num(dt_87662) * 0.9))); }))); set(t225191, NM(465), t225194, SITE(143600)); t225194; });
(void)({ const Value t225198 = self; const Value t225200 = get(t225198, NM(2016), SITE(143601)); const Value t225201 = add(t225200, Value((({ double t225202 = (2.0 + (34.0 * num(get(self, NM(465), SITE(143602))))); (t225202 * (less(get(self, NM(465), SITE(143603)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_87662)))); set(t225198, NM(2016), t225201, SITE(143604)); t225201; });
{
Value b_87671 = ({ const Value t225203[] = {Value((num(get(self, NM(465), SITE(143605))) * 1.5))}; call(G.clamp22_4044, undefined, t225203, uint32_t(1)); });
(void)({ const Value t225206 = ({ Value t225205 = ({ const Value t225204 = get(self, NM(896), SITE(143606)); truthy(t225204) ? t225204 : Value(0.0); }); add(t225205, Value(((9.0 * num(b_87671)) * num(dt_87662)))); }); set(self, NM(896), t225206, SITE(143607)); t225206; });
(void)({ const Value t225209 = ({ Value t225208 = ({ const Value t225207 = get(self, NM(3512), SITE(143608)); truthy(t225207) ? t225207 : Value(0.0); }); add(t225208, Value(((7.0 + (15.0 * num(b_87671))) * num(dt_87662)))); }); set(self, NM(3512), t225209, SITE(143609)); t225209; });
}
Value push_87665 = ({ const Value t225210[] = {Value((Jmax(0.0, num(({ const Value t225211 = get(t_87661, NM(5), SITE(143610)); truthy(t225211) ? t225211 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4044, undefined, t225210, uint32_t(1)); });
(void)({ const Value t225212 = self; const Value t225214 = get(t225212, NM(539), SITE(143611)); const Value t225215 = add(t225214, Value(({ double t225216 = (num(push_87665) - num(get(self, NM(539), SITE(143612)))); (t225216 * Jmin(1.0, (num(dt_87662) * 6.0))); }))); set(t225212, NM(539), t225215, SITE(143613)); t225215; });
(void)({ const Value t225217 = self; const Value t225219 = get(t225217, NM(280), SITE(143614)); const Value t225220 = add(t225219, Value(({ double t225225 = ({ Value t225224 = ({ const Value t225221[] = {Value((({ Value t225223 = ({ const Value t225222 = get(t_87661, NM(1741), SITE(143615)); truthy(t225222) ? t225222 : Value(0.0); }); (num(t225223) * (less(get(self, NM(867), SITE(143616)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4044, undefined, t225221, uint32_t(1)); }); (num(t225224) - num(get(self, NM(280), SITE(143617)))); }); (t225225 * Jmin(1.0, (num(dt_87662) / (less(get(t_87661, NM(1741), SITE(143618)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t225217, NM(280), t225220, SITE(143619)); t225220; });
Value want_87666 = (equal(get(get(self, NM(2108), SITE(143621)), NM(9), SITE(143622)), TX(7982)) ? Value(0.0) : ({ const Value t225226[] = {Value((num(({ const Value t225227 = get(t_87661, NM(5), SITE(143620)); truthy(t225227) ? t225227 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4044, undefined, t225226, uint32_t(3)); })); double n3_87667 = Jmax(1.0, std::ceil((num(dt_87662) / 0.004))); double e_87668 = (num(dt_87662) / n3_87667);
{ double i_87672 = 0.0;
for (; (i_87672 < n3_87667); (i_87672 = (i_87672 + 1.0))) {
{
(void)({ const Value t225229 = self; const Value t225231 = get(t225229, NM(2597), SITE(143623)); const Value t225232 = add(t225231, Value((({ double t225233 = ((num(want_87666) - num(get(self, NM(6), SITE(143624)))) * 380.0); (t225233 - (num(get(self, NM(2597), SITE(143625))) * 11.0)); }) * e_87668))); set(t225229, NM(2597), t225232, SITE(143626)); t225232; });
(void)({ const Value t225234 = self; const Value t225236 = get(t225234, NM(6), SITE(143627)); const Value t225237 = add(t225236, Value((num(get(self, NM(2597), SITE(143628))) * e_87668))); set(t225234, NM(6), t225237, SITE(143629)); t225237; });
}
} }
(void)({ const Value t225238 = v_87663; set(get(self, NM(2108), SITE(143630)), NM(3206), t225238, SITE(143631)); t225238; });
(void)({ Value t225240 = get(self, NM(2108), SITE(143633)); ({ const bool t225239 = less(get(self, NM(867), SITE(143632)), Value(0.5), 1); set(t225240, NM(1416), Value(t225239), SITE(143634)); t225239; }); });
(void)({ Value t225242 = get(self, NM(2108), SITE(143636)); ({ const double t225241 = (num(get(self, NM(465), SITE(143635))) * 6.5); set(t225242, NM(3229), Value(t225241), SITE(143637)); t225241; }); });
(void)({ const Value t225243 = get(self, NM(2108), SITE(143638)); ({ const Value t225244[] = {({ Obj* t225245 = object(7); copyInto(t225245, t_87661); t225245->put(NM(1739), Value(0.0)); t225245->put(NM(1373), Value(0.0)); t225245->put(NM(2364), Value((spin_87664 * 3.6))); t225245->put(NM(192), ({ const Value t225246[] = {Value((num(({ const Value t225247 = get(t_87661, NM(5), SITE(143639)); truthy(t225247) ? t225247 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4044, undefined, t225246, uint32_t(3)); })); t225245->put(NM(945), Value(0.0)); t225245->put(NM(1681), Value(0.0)); Value{t225245}; }), dt_87662, ({ Value t225249 = get(({ Value t225248 = G.ART_1119; element(t225248, get(self, NM(78), SITE(143640))); }), NM(507), SITE(143641)); add(t225249, get(self, NM(6), SITE(143642))); })}; invoke(t225243, NM(370), SITE(143643), t225244, uint32_t(3)); }); });
bool full_87669 = (((less(({ const Value t225251 = ({ const Value t225250 = get(t_87661, NM(517), SITE(143644)); !t225250.none() ? t225250 : get(t_87661, NM(2362), SITE(143645)); }); !t225251.none() ? t225251 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2108), SITE(143646)), NM(9), SITE(143647)), TX(7982)) || (less(get(t_87661, NM(57), SITE(143648)), Value(0.0), 1) && (spin_87664 < 4.0)))) && !less(get(t_87661, NM(2248), SITE(143649)), Value(0.0), 1)) && less(get(t_87661, NM(2178), SITE(143650)), Value(0.0), 1));
if (full_87669) {
{
if (!truthy(get(self, NM(1690), SITE(143651)))) {
{
if (less(lengthOf(({ const Value t225252 = get(self, NM(2054), SITE(143652)); ({ const Value t225253[] = {Value(function(w15561, "", 1, {}, 2))}; invoke(t225252, NM(4), SITE(143653), t225253, uint32_t(1)); }); }), SITE(143654)), Value(10.0), 1)) {
(void)({ const Value t225254 = get(self, NM(2054), SITE(143655)); set(self, NM(1276), t225254, SITE(143656)); t225254; });
}
(void)({ const Value t225255 = Value(array()); set(self, NM(2054), t225255, SITE(143657)); t225255; });
}
}
(void)({ const Value t225256 = (truthy(get(self, NM(1690), SITE(143659))) ? add(get(self, NM(2561), SITE(143658)), dt_87662) : Value(0.0)); set(self, NM(2561), t225256, SITE(143660)); t225256; });
double n4_87673 = Jround((num(get(t_87661, NM(28), SITE(143661))) / 100.0));
if ((less(get(t_87661, NM(1741), SITE(143662)), Value(0.0), 1) && less(get(self, NM(2561), SITE(143663)), Value(0.3), 1))) {
(void)({ Value t225259 = get(self, NM(2054), SITE(143668)); ({ const Value t225258 = (truthy(element(get(self, NM(2054), SITE(143667)), n4_87673)) ? Value(({ double t225257 = (num(element(get(self, NM(2054), SITE(143664)), n4_87673)) * 0.7); (t225257 + (num(get(t_87661, NM(1741), SITE(143665))) * 0.3)); })) : get(t_87661, NM(1741), SITE(143666))); put(t225259, Value(n4_87673), t225258); t225258; }); });
}
}
}
(void)({ const bool t225260 = full_87669; set(self, NM(1690), Value(t225260), SITE(143669)); t225260; });
(void)({ const double t225262 = ((less(get(t_87661, NM(2178), SITE(143671)), Value(0.0), 1) && (full_87669 || ({ Value t225261 = get(t_87661, NM(28), SITE(143672)); less(t225261, Value((num(get(t_87661, NM(1749), SITE(143673))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3433), SITE(143670))) - num(dt_87662)))); set(self, NM(3433), Value(t225262), SITE(143674)); t225262; });
Value m3_87670 = get(self, NM(1621), SITE(143675));
(void)({ const Value t225263 = m3_87670; const Value t225265 = get(t225263, NM(93), SITE(143676)); const double t225266 = (num(t225265) - num(dt_87662)); set(t225263, NM(93), Value(t225266), SITE(143677)); t225266; });
(void)({ const Value t225267 = self; ({ const Value t225268[] = {t_87661, dt_87662}; invoke(t225267, NM(3513), SITE(143678), t225268, uint32_t(2)); }); });
(void)({ const Value t225269 = self; ({ const Value t225270[] = {t_87661, dt_87662}; invoke(t225269, NM(3514), SITE(143679), t225270, uint32_t(2)); }); });
if (((!truthy(get(m3_87670, NM(1520), SITE(143680))) && !truthy(lengthOf(get(m3_87670, NM(524), SITE(143681)), SITE(143682)))) && less(get(m3_87670, NM(93), SITE(143683)), Value(0.0), 2))) {
{
(void)({ const Value t225273 = (truthy(get(self, NM(825), SITE(143685))) ? TX(797) : (less(get(self, NM(867), SITE(143684)), Value(12.0), 1) ? ({ const Value t225271[] = {listed({TX(743), TX(922), TX(82), TX(3616)})}; call(G.any_4053, undefined, t225271, uint32_t(1)); }) : ({ const Value t225272[] = {listed({TX(922), TX(82), TX(743), TX(3616), TX(604), TX(82), TX(969)})}; call(G.any_4053, undefined, t225272, uint32_t(1)); }))); set(m3_87670, NM(84), t225273, SITE(143686)); t225273; });
(void)({ const double t225274 = (truthy(get(self, NM(825), SITE(143687))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_87670, NM(93), Value(t225274), SITE(143688)); t225274; });
(void)({ const bool t225275 = false; set(self, NM(825), Value(t225275), SITE(143689)); t225275; });
}
}
if (truthy(({ const Value t225279 = ({ const Value t225278 = ({ const bool t225276 = !full_87669; !t225276 ? Value(t225276) : lengthOf(get(self, NM(2054), SITE(143690)), SITE(143691)); }); !truthy(t225278) ? t225278 : Value(({ Value t225277 = get(t_87661, NM(28), SITE(143692)); less(t225277, Value((num(get(t_87661, NM(1749), SITE(143693))) * 0.9)), 1); })); }); !truthy(t225279) ? t225279 : Value(!truthy(get(self, NM(2201), SITE(143694)))); }))) {
{
(void)({ const bool t225281 = ({ const bool t225280 = true; set(self, NM(2201), Value(t225280), SITE(143695)); t225280; }); set(self, NM(825), Value(t225281), SITE(143696)); t225281; });
(void)({ const double t225282 = Jmin(num(get(m3_87670, NM(93), SITE(143697))), 0.6); set(m3_87670, NM(93), Value(t225282), SITE(143698)); t225282; });
}
}
if (full_87669) {
(void)({ const bool t225283 = false; set(self, NM(2201), Value(t225283), SITE(143699)); t225283; });
}
return undefined;
}
// steer 138052
Value w15712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_88545 = c[0]; 
if (truthy(get(self, NM(2263), SITE(146090)))) {
(void)(side7_88545 = Value((-num(side7_88545))));
}
if (truthy(({ const bool t227860 = !truthy(get(self, NM(90), SITE(146091))); t227860 ? Value(t227860) : get(self, NM(2620), SITE(146092)); }))) {
return Value(false);
}
Value T4_88546 = get(({ const Value t227861[] = {get(self, NM(90), SITE(146093))}; call(G.liveOf_1422, undefined, t227861, uint32_t(1)); }), NM(555), SITE(146094)); Value H5_88547 = get(T4_88546, NM(522), SITE(146095)); Value D9_88548 = get(self, NM(850), SITE(146096)); Value hand5_88549 = ({ const Value t227864 = get(H5_88547, NM(171), SITE(146097)); !truthy(t227864) ? t227864 : ({ const Value t227863 = ({ const Value t227862 = get(self, NM(2236), SITE(146098)); !truthy(t227862) ? t227862 : get(self, NM(1441), SITE(146099)); }); truthy(t227863) ? t227863 : get(T4_88546, NM(1661), SITE(146100)); }); }); Value over18_88550 = (truthy(hand5_88549) ? Value(less(get(H5_88547, NM(493), SITE(146101)), Value(0.5), 1)) : ({ const Value t227865 = self; invoke(t227865, NM(1747), SITE(146102), nullptr, uint32_t(0)); }));
Value q2_88551 = ({ const Value t227866[] = {D9_88548, side7_88545, over18_88550, hand5_88549}; call(G.wish_4068, undefined, t227866, uint32_t(4)); });
if (!equal(q2_88551, null)) {
{
if (truthy(q2_88551)) {
(void)({ const bool t227867 = true; set(self, NM(2244), Value(t227867), SITE(146103)); t227867; });
}
return q2_88551;
}
}
return ({ const Value t227868 = T4_88546; ({ const Value t227869[] = {side7_88545}; invoke(t227868, NM(492), SITE(146104), t227869, uint32_t(1)); }); });
}
// function 138506
Value w15763(const Call& c) { (void)c;     Value a2_88793 = c[0]; 
return element(a2_88793, 3.0);
}
// constructor 138632
Value w15778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88817 = c[0]; Value t228760 = c[1]; if (t228760.undef()) t228760 = Value(function(w15779, "get", 0, {}, 2)); Value get_88818 = t228760; 
(void)({ const Value t228761 = h4_88817; set(self, NM(155), t228761, SITE(147239)); t228761; });
(void)({ const Value t228762 = get_88818; set(self, NM(147), t228762, SITE(147240)); t228762; });
(void)({ const Value t228764 = ({ Obj* t228763 = object(1); copyInto(t228763, G.STD_4110); Value{t228763}; }); set(self, NM(41), t228764, SITE(147241)); t228764; });
(void)({ const Value t228765 = TX(1426); set(self, NM(361), t228765, SITE(147242)); t228765; });
(void)({ const double t228766 = 1.0; set(self, NM(456), Value(t228766), SITE(147243)); t228766; });
(void)({ const double t228767 = 0.06; set(self, NM(1993), Value(t228767), SITE(147244)); t228767; });
(void)({ const Value t228768 = Value(object()); set(self, NM(1205), t228768, SITE(147245)); t228768; });
(void)({ const Value t228769 = Value(object()); set(self, NM(141), t228769, SITE(147246)); t228769; });
(void)({ const Value t228770 = Value(object()); set(self, NM(433), t228770, SITE(147247)); t228770; });
(void)({ const Value t228771 = made(SHAPE(2215), {Value(true), Value(true)}); set(self, NM(3569), t228771, SITE(147248)); t228771; });
(void)({ const double t228772 = 0.0; set(self, NM(3570), Value(t228772), SITE(147249)); t228772; });
return self;
}
// rounds 140313
Value w15949(const Call& c) { (void)c;     Value s2_89169 = c[0]; Value t229569 = c[1]; if (t229569.undef()) t229569 = Value(8.0); Value n3_89170 = t229569; 
return made(SHAPE(2233), {TX(2937), n3_89170, glue({TX(13816), n3_89170, TX(13817)})});
}
// function 140371
Value w15961(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89189 = c.fn->held_()[0];  Value c3_89191 = c[0]; 
return ({ const Value t229602 = ({ const Value t229601[] = {s2_89189, c3_89191}; call(G.fit_4281, undefined, t229601, uint32_t(2)); }); !truthy(t229602) ? t229602 : Value((f4383(c3_89191) > 1200.0)); });
}
// fit 140374
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89192 = c[0]; Value c2_89193 = c[1]; 
return ({ const Value t229605 = ({ const Value t229604 = ({ const Value t229603[] = {s2_89192, c2_89193}; call(G.ready5_4223, undefined, t229603, uint32_t(2)); }); !truthy(t229604) ? t229604 : Value(!truthy(get(c2_89193, NM(1818), SITE(147901)))); }); !truthy(t229605) ? t229605 : Value(!truthy(get(c2_89193, NM(1955), SITE(147902)))); });
}
// text 140396
Value w16028(const Call& c) { (void)c;      
return TX(13868);
}
// dial 141209
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89488 = c[0]; Value v_89489 = c[1]; 
Value e_89490 = get(s2_89488, NM(1899), SITE(148760));
(void)({ const Value t230749[] = {({ const Value t230751 = ({ const Value t230750 = e_89490; !truthy(t230750) ? t230750 : Value(equal(get(e_89490, NM(1681), SITE(148761)), TX(3061))); }); !truthy(t230751) ? t230751 : get(e_89490, NM(1920), SITE(148762)); }), TX(14060)}; call(G.need2_4289, undefined, t230749, uint32_t(2)); });
(void)(v_89489 = ({ const Value t230752[] = {Value(num(v_89489))}; call(G.r2_4129, undefined, t230752, uint32_t(1)); }));
Value c2_89491 = ({ Value t230753 = G.CLASSES_4169; element(t230753, get(e_89490, NM(1925), SITE(148763))); });
if (truthy(({ const Value t230754 = c2_89491; !truthy(t230754) ? t230754 : Value(equal(get(e_89490, NM(1300), SITE(148764)), Value(2.0))); }))) {
(void)(v_89489 = ({ const Value t230755[] = {v_89489, get(c2_89491, NM(1023), SITE(148765)), get(c2_89491, NM(587), SITE(148766))}; call(G.clamp28_4128, undefined, t230755, uint32_t(3)); }));
}
(void)({ const Value t230756 = v_89489; set(e_89490, NM(1921), t230756, SITE(148767)); t230756; });
return undefined;
}
// tuneLimits 141590
Value w16161(const Call& c) { (void)c;     Value car3_89570 = c[0]; 
return made(SHAPE(2246), {listed({Value(0.8), Value((truthy(get(get(car3_89570, NM(506), SITE(148915)), NM(1803), SITE(148916))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t230908 = get(get(car3_89570, NM(506), SITE(148917)), NM(1918), SITE(148918)); !truthy(t230908) ? t230908 : Value(less(({ const Value t230907 = get(car3_89570, NM(643), SITE(148919)); truthy(t230907) ? t230907 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t230909 = get(car3_89570, NM(1811), SITE(148920)); truthy(t230909) ? t230909 : Value(1.0); }), ({ const Value t230910 = get(car3_89570, NM(1811), SITE(148921)); truthy(t230910) ? t230910 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// week 142321
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89630 = c[0]; 
Value g_89631 = Value(array()); Value ev_89632 = f4468(s2_89630); Value show3_89633 = ({ const Value t231029 = ({ const Value t231027 = ev_89632; ({ const Value t231028[] = {Value(function(w16191, "", 1, {s2_89630}, 2))}; invoke(t231027, NM(41), SITE(149064), t231028, uint32_t(1)); }); }); ({ const Value t231030[] = {Value(function(w16192, "", 1, {}, 2))}; invoke(t231029, NM(4), SITE(149065), t231030, uint32_t(1)); }); }); Value refs_89634 = ({ Arr* t231031 = array(3); spread(t231031, ({ const Value t231032 = get(s2_89630, NM(1363), SITE(149066)); ({ const Value t231033[] = {Value(function(w16193, "", 1, {}, 2))}; invoke(t231032, NM(41), SITE(149067), t231033, uint32_t(1)); }); })); spread(t231031, (truthy(get(s2_89630, NM(1890), SITE(149068))) ? listed({TX(3037)}) : Value(array()))); spread(t231031, ({ const Value t231034 = get(s2_89630, NM(1897), SITE(149069)); ({ const Value t231035[] = {Value(function(w16194, "", 2, {}, 2))}; invoke(t231034, NM(41), SITE(149070), t231035, uint32_t(1)); }); })); Value{t231031}; }); Value fits3_89635 = Value(function(w16195, "fits3", 1, {refs_89634, s2_89630}, 2));
if (truthy(get(s2_89630, NM(735), SITE(149071)))) {
(void)({ const Value t231036 = g_89631; ({ const Value t231037[] = {made(SHAPE(634), {get(get(s2_89630, NM(735), SITE(149072)), NM(1829), SITE(149073)), get(get(s2_89630, NM(735), SITE(149074)), NM(60), SITE(149075)), listed({({ const Value t231038[] = {element(get(get(s2_89630, NM(735), SITE(149076)), NM(100), SITE(149077)), 0.0), listed({TX(847), Value(1.0)}), ({ Obj* t231039 = object(3); copyInto(t231039, (less(({ const Value t231042[] = {s2_89630}; call(G.sitPay_4280, undefined, t231042, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2250), {Value((-num(({ const Value t231040[] = {s2_89630}; call(G.sitPay_4280, undefined, t231040, uint32_t(1)); }))))}) : made(SHAPE(2244), {({ const Value t231041[] = {s2_89630}; call(G.sitPay_4280, undefined, t231041, uint32_t(1)); })}))); t231039->put(NM(451), element(get(get(s2_89630, NM(735), SITE(149078)), NM(100), SITE(149079)), 1.0)); t231039->put(NM(820), ((equal(get(get(s2_89630, NM(735), SITE(149108)), NM(107), SITE(149109)), TX(2589)) && ({ Value t231054 = get(s2_89630, NM(852), SITE(149110)); less(t231054, Value((-num(({ const Value t231053[] = {s2_89630}; call(G.sitPay_4280, undefined, t231053, uint32_t(1)); })))), 0); })) ? TX(2963) : (truthy(({ const bool t231052 = equal(get(get(s2_89630, NM(735), SITE(149105)), NM(107), SITE(149106)), TX(13984)); !t231052 ? Value(t231052) : get(s2_89630, NM(1889), SITE(149107)); })) ? TX(3041) : (truthy(({ const Value t231051 = ({ const Value t231049 = listed({TX(4340), TX(925), TX(7713), TX(14008), TX(6814), TX(927)}); ({ const Value t231050[] = {get(get(s2_89630, NM(735), SITE(149101)), NM(107), SITE(149102))}; invoke(t231049, NM(241), SITE(149103), t231050, uint32_t(1)); }); }); !truthy(t231051) ? t231051 : Value(!truthy(get(s2_89630, NM(1849), SITE(149104)))); })) ? TX(2749) : ((((((equal(get(get(s2_89630, NM(735), SITE(149086)), NM(107), SITE(149087)), TX(2813)) && less(get(s2_89630, NM(852), SITE(149088)), Value(5.0), 0)) || (equal(get(get(s2_89630, NM(735), SITE(149089)), NM(107), SITE(149090)), TX(235)) && less(get(s2_89630, NM(852), SITE(149091)), Value(120.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149092)), NM(107), SITE(149093)), TX(495)) && less(get(s2_89630, NM(852), SITE(149094)), Value(60.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149095)), NM(107), SITE(149096)), TX(636)) && less(get(s2_89630, NM(852), SITE(149097)), Value(90.0), 0))) || (equal(get(get(s2_89630, NM(735), SITE(149098)), NM(107), SITE(149099)), TX(2615)) && less(get(s2_89630, NM(852), SITE(149100)), Value(400.0), 0))) ? TX(2963) : (truthy(({ const Value t231048 = ({ const Value t231044 = ({ Value t231043 = G.SITS2_4282; element(t231043, get(get(s2_89630, NM(735), SITE(149080)), NM(107), SITE(149081))); }); ({ const Value t231045[] = {s2_89630}; invoke(t231044, NM(1220), SITE(149082), t231045, uint32_t(1)); }); }); truthy(t231048) ? t231048 : ({ const Value t231046 = listed({TX(603), TX(13984), TX(13985)}); ({ const Value t231047[] = {get(get(s2_89630, NM(735), SITE(149083)), NM(107), SITE(149084))}; invoke(t231046, NM(241), SITE(149085), t231047, uint32_t(1)); }); }); })) ? TX(26) : TX(13986))))))); Value{t231039}; })}; call(G.ch_4341, undefined, t231038, uint32_t(3)); }), ({ const Value t231055[] = {element(get(get(s2_89630, NM(735), SITE(149111)), NM(169), SITE(149112)), 0.0), listed({TX(847), Value(0.0)}), made(SHAPE(636), {element(get(get(s2_89630, NM(735), SITE(149113)), NM(169), SITE(149114)), 1.0)})}; call(G.ch_4341, undefined, t231055, uint32_t(3)); })})})}; invoke(t231036, NM(5), SITE(149115), t231037, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_89630, NM(1816), SITE(149116)), SITE(149117)))) {
(void)({ const Value t231056 = g_89631; ({ const Value t231057[] = {made(SHAPE(634), {TX(14114), TX(14115), ({ Arr* t231058 = array(2); spread(t231058, ({ const Value t231059 = get(s2_89630, NM(1816), SITE(149118)); ({ const Value t231060[] = {Value(function(w16197, "", 2, {s2_89630}, 2))}; invoke(t231059, NM(41), SITE(149119), t231060, uint32_t(1)); }); })); t231058->push(({ const Value t231061[] = {TX(14116), listed({TX(14117)})}; call(G.ch_4341, undefined, t231061, uint32_t(2)); })); Value{t231058}; })})}; invoke(t231056, NM(5), SITE(149120), t231057, uint32_t(1)); }); });
}
for (Walk t231062(listed({TX(2985), TX(2989)})); t231062.next();) { Value day17_89646 = t231062.now();
{
Value l_89647 = ({ const Value t231063 = show3_89633; ({ const Value t231064[] = {Value(function(w16198, "", 1, {day17_89646}, 2))}; invoke(t231063, NM(4), SITE(149121), t231064, uint32_t(1)); }); }); Value ok2_89648 = ({ const Value t231065 = l_89647; ({ const Value t231066[] = {fits3_89635}; invoke(t231065, NM(4), SITE(149122), t231066, uint32_t(1)); }); }); double rest5_89649 = ({ Value t231067 = lengthOf(l_89647, SITE(149123)); (num(t231067) - num(lengthOf(ok2_89648, SITE(149124)))); });
if (truthy(lengthOf(l_89647, SITE(149125)))) {
(void)({ const Value t231068 = g_89631; ({ const Value t231069[] = {made(SHAPE(634), {day17_89646, (truthy(lengthOf(ok2_89648, SITE(149127))) ? (truthy(({ const double t231070 = rest5_89649; !truthy(t231070) ? Value(t231070) : Value(equal(day17_89646, TX(2989))); })) ? glue({Value(rest5_89649), TX(14118)}) : TX(26)) : (truthy(lengthOf(refs_89634, SITE(149126))) ? TX(14119) : TX(14120))), ({ const Value t231071 = ok2_89648; ({ const Value t231072[] = {Value(function(w16199, "", 1, {s2_89630, refs_89634}, 2))}; invoke(t231071, NM(41), SITE(149128), t231072, uint32_t(1)); }); })})}; invoke(t231068, NM(5), SITE(149129), t231069, uint32_t(1)); }); });
} else {
(void)({ const Value t231073 = g_89631; ({ const Value t231074[] = {made(SHAPE(634), {day17_89646, TX(14121), Value(array())})}; invoke(t231073, NM(5), SITE(149130), t231074, uint32_t(1)); }); });
}
}
}
(void)({ const Value t231075 = g_89631; ({ const Value t231076[] = {made(SHAPE(634), {TX(2671), glue({get(s2_89630, NM(1849), SITE(149131)), TX(14047)}), ({ Arr* t231077 = array(5); t231077->push(({ const Value t231078[] = {TX(14122), listed({TX(4526)}), made(SHAPE(2251), {({ const Value t231079[] = {s2_89630}; call(G.shiftPay_4224, undefined, t231079, uint32_t(1)); }), add((truthy(get(s2_89630, NM(1889), SITE(149132))) ? TX(26) : TX(14123)), TX(14124)), Value(1.0), (less(get(s2_89630, NM(1887), SITE(149133)), Value(3.0), 3) ? TX(14125) : TX(26))})}; call(G.ch_4341, undefined, t231078, uint32_t(3)); })); spread(t231077, ({ const Value t231082 = ({ const Value t231080 = get(s2_89630, NM(1363), SITE(149134)); ({ const Value t231081[] = {Value(function(w16203, "", 1, {}, 2))}; invoke(t231080, NM(4), SITE(149135), t231081, uint32_t(1)); }); }); ({ const Value t231083[] = {Value(function(w16204, "", 1, {}, 2))}; invoke(t231082, NM(41), SITE(149136), t231083, uint32_t(1)); }); })); spread(t231077, ({ const Value t231086 = ({ const Value t231084 = get(s2_89630, NM(1363), SITE(149137)); ({ const Value t231085[] = {Value(function(w16205, "", 1, {s2_89630}, 2))}; invoke(t231084, NM(4), SITE(149138), t231085, uint32_t(1)); }); }); ({ const Value t231087[] = {Value(function(w16206, "", 1, {}, 2))}; invoke(t231086, NM(41), SITE(149139), t231087, uint32_t(1)); }); })); spread(t231077, ({ const Value t231090 = ({ const Value t231088 = get(s2_89630, NM(1363), SITE(149140)); ({ const Value t231089[] = {Value(function(w16207, "", 1, {s2_89630}, 2))}; invoke(t231088, NM(4), SITE(149141), t231089, uint32_t(1)); }); }); ({ const Value t231091[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t231090, NM(41), SITE(149142), t231091, uint32_t(1)); }); })); spread(t231077, (truthy(({ const Value t231100 = lengthOf(get(s2_89630, NM(385), SITE(149158)), SITE(149159)); truthy(t231100) ? t231100 : ({ const Value t231098 = get(s2_89630, NM(1363), SITE(149160)); ({ const Value t231099[] = {Value(function(w16209, "", 1, {}, 2))}; invoke(t231098, NM(8), SITE(149161), t231099, uint32_t(1)); }); }); })) ? listed({({ const Value t231092[] = {(truthy(lengthOf(get(s2_89630, NM(385), SITE(149144)), SITE(149145))) ? ({ const Value t231093[] = {element(get(s2_89630, NM(385), SITE(149143)), 0.0)}; call(G.jobName_4270, undefined, t231093, uint32_t(1)); }) : TX(14126)), listed({TX(2607)}), ({ Obj* t231094 = object(4); copyInto(t231094, (truthy(lengthOf(get(s2_89630, NM(385), SITE(149148)), SITE(149149))) ? made(SHAPE(2244), {get(element(get(s2_89630, NM(385), SITE(149146)), 0.0), NM(828), SITE(149147))}) : Value(object()))); t231094->put(NM(451), (less(lengthOf(get(s2_89630, NM(385), SITE(149155)), SITE(149156)), Value(1.0), 1) ? glue({TX(14127), ({ const Value t231095[] = {({ const Value t231096[] = {element(get(s2_89630, NM(385), SITE(149150)), 1.0)}; call(G.jobName_4270, undefined, t231096, uint32_t(1)); })}; call(G.low6_4197, undefined, t231095, uint32_t(1)); }), TX(2677), ({ const Value t231097[] = {get(element(get(s2_89630, NM(385), SITE(149151)), 1.0), NM(828), SITE(149152))}; call(G.money_4132, undefined, t231097, uint32_t(1)); }), TX(2621)}) : (truthy(lengthOf(get(s2_89630, NM(385), SITE(149153)), SITE(149154))) ? TX(14128) : TX(14129)))); t231094->put(NM(1849), Value(1.0)); t231094->put(NM(820), (truthy(get(s2_89630, NM(1849), SITE(149157))) ? TX(26) : TX(2749))); Value{t231094}; })}; call(G.go_4342, undefined, t231092, uint32_t(3)); })}) : Value(array()))); Value{t231077}; })})}; invoke(t231075, NM(5), SITE(149162), t231076, uint32_t(1)); }); });
for (Walk t231101(get(s2_89630, NM(1817), SITE(149163))); t231101.next();) { Value p_89662 = t231101.now();
(void)({ const Value t231102 = g_89631; ({ const Value t231103[] = {made(SHAPE(634), {({ const Value t231104[] = {get(p_89662, NM(1752), SITE(149164))}; call(G.cap2_4196, undefined, t231104, uint32_t(1)); }), glue({get(p_89662, NM(60), SITE(149165)), TX(2582), get(p_89662, NM(907), SITE(149166)), TX(2564), get(p_89662, NM(1336), SITE(149167)), TX(14130), get(p_89662, NM(837), SITE(149168)), TX(2582), ({ const Value t231105[] = {Value(({ Value t231106 = get(p_89662, NM(828), SITE(149169)); (num(t231106) - num(get(p_89662, NM(603), SITE(149170)))); }))}; call(G.money_4132, undefined, t231105, uint32_t(1)); }), TX(2621)}), Value(array())})}; invoke(t231102, NM(5), SITE(149171), t231103, uint32_t(1)); }); });
}
(void)({ const Value t231107 = g_89631; ({ const Value t231108[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231109[] = {(({ Value t231110 = get(s2_89630, NM(1789), SITE(149172)); less(t231110, Value(G.WEEKS_4126), 3); }) ? TX(3339) : TX(3340)), listed({TX(2713)}), ({ Obj* t231111 = object(3); t231111->put(NM(451), ({ const Value t231116 = ({ const Value t231114 = listed({(!truthy(get(s2_89630, NM(1889), SITE(149173))) ? TX(14131) : TX(26)), ({ const Value t231112[] = {({ const Value t231113[] = {s2_89630}; call(G.weekSum_4299, undefined, t231113, uint32_t(1)); })}; call(G.movesText_4202, undefined, t231112, uint32_t(1)); })}); ({ const Value t231115[] = {global(NM(476), SITE(149174))}; invoke(t231114, NM(4), SITE(149175), t231115, uint32_t(1)); }); }); ({ const Value t231117[] = {TX(183)}; invoke(t231116, NM(42), SITE(149176), t231117, uint32_t(1)); }); })); t231111->put(NM(1852), Value(true)); copyInto(t231111, ({ const Value t231118[] = {({ const Value t231119[] = {({ const Value t231121 = ({ const Value t231120[] = {s2_89630}; call(G.weekSum_4299, undefined, t231120, uint32_t(1)); }); ({ const Value t231122[] = {Value(function(w16210, "", 1, {}, 2))}; invoke(t231121, NM(41), SITE(149177), t231122, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231119, uint32_t(1)); })}; call(G.net3_4300, undefined, t231118, uint32_t(1)); })); Value{t231111}; })}; call(G.ch_4341, undefined, t231109, uint32_t(3)); })})})}; invoke(t231107, NM(5), SITE(149178), t231108, uint32_t(1)); }); });
return made(SHAPE(2252), {TX(2713), ({ const Value t231123[] = {get(s2_89630, NM(1914), SITE(149179))}; call(G.movesText_4202, undefined, t231123, uint32_t(1)); }), glue({TX(3314), get(s2_89630, NM(368), SITE(149180)), TX(14085), get(s2_89630, NM(1789), SITE(149181)), TX(2564), Value(G.WEEKS_4126)}), ({ const Value t231129 = ({ Value t231125; t231125 = ({ const Value t231128 = ({ const Value t231126 = get(s2_89630, NM(1901), SITE(149182)); ({ const Value t231127[] = {Value((-1.0))}; invoke(t231126, NM(6), SITE(149183), t231127, uint32_t(1)); }); }); if (t231128.none()) goto L231124; get(t231128, NM(93), SITE(149184)); }); L231124: t231125; }); truthy(t231129) ? t231129 : TX(26); }), g_89631, G.SCREENS_4344});
}
// slip 142407
Value w16237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89738 = c[0]; 
Value p_89739 = get(s2_89738, NM(1900), SITE(149625));
if (truthy(get(p_89739, NM(385), SITE(149626)))) {
return made(SHAPE(2280), {TX(2568), get(p_89739, NM(18), SITE(149627)), ({ const Value t231544 = ({ const Value t231542 = ({ Arr* t231538 = array(2); t231538->push(({ Value t231540; t231540 = ({ const Value t231541 = get(p_89739, NM(1947), SITE(149628)); if (t231541.none()) goto L231539; get(t231541, NM(93), SITE(149629)); }); L231539: t231540; })); spread(t231538, get(p_89739, NM(205), SITE(149630))); Value{t231538}; }); ({ const Value t231543[] = {global(NM(476), SITE(149631))}; invoke(t231542, NM(4), SITE(149632), t231543, uint32_t(1)); }); }); ({ const Value t231545[] = {TX(183)}; invoke(t231544, NM(42), SITE(149633), t231545, uint32_t(1)); }); }), (looseEqual(get(p_89739, NM(1863), SITE(149636)), null) ? null : made(SHAPE(2281), {get(p_89739, NM(1863), SITE(149634)), get(p_89739, NM(1946), SITE(149635))})), ({ Arr* t231546 = array(4); t231546->push(listed({TX(14292), ({ const Value t231547[] = {get(p_89739, NM(305), SITE(149637))}; call(G.kms_4339, undefined, t231547, uint32_t(1)); })})); t231546->push(listed({TX(14293), ({ const Value t231548[] = {get(p_89739, NM(1204), SITE(149638))}; call(G.kms_4339, undefined, t231548, uint32_t(1)); })})); spread(t231546, ({ const Value t231550 = ({ const Value t231549 = get(p_89739, NM(1914), SITE(149639)); truthy(t231549) ? t231549 : Value(array()); }); ({ const Value t231551[] = {Value(function(w16238, "", 1, {}, 2))}; invoke(t231550, NM(41), SITE(149640), t231551, uint32_t(1)); }); })); spread(t231546, (truthy(({ const Value t231554 = get(p_89739, NM(1822), SITE(149644)); !truthy(t231554) ? t231554 : Value(!looseEqual(get(p_89739, NM(1863), SITE(149645)), null)); })) ? listed({listed({TX(14287), ({ const Value t231552[] = {get(p_89739, NM(1822), SITE(149641))}; call(G.kms_4339, undefined, t231552, uint32_t(1)); })}), listed({TX(14294), (truthy(get(p_89739, NM(1091), SITE(149643))) ? add(TX(4406), ({ const Value t231553[] = {get(p_89739, NM(1091), SITE(149642))}; call(G.money_4132, undefined, t231553, uint32_t(1)); })) : TX(14295))})}) : Value(array()))); Value{t231546}; }), get(p_89739, NM(1223), SITE(149646)), ({ const Value t231555 = G.ROADDO_4252; ({ const Value t231556[] = {Value(function(w16239, "", 1, {p_89739}, 2))}; invoke(t231555, NM(41), SITE(149647), t231556, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(26), TX(26), listed({({ const Value t231557[] = {(truthy(get(p_89739, NM(1949), SITE(149648))) ? TX(14296) : TX(14297)), listed({TX(2241)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231557, uint32_t(3)); })})})})});
}
return made(SHAPE(2282), {TX(2568), (truthy(get(p_89739, NM(1989), SITE(149650))) ? TX(14298) : get(p_89739, NM(18), SITE(149649))), ({ const Value t231561 = ({ const Value t231559 = ({ Arr* t231558 = array(2); t231558->push(get(p_89739, NM(1994), SITE(149651))); spread(t231558, get(p_89739, NM(1948), SITE(149652))); Value{t231558}; }); ({ const Value t231560[] = {global(NM(476), SITE(149653))}; invoke(t231559, NM(4), SITE(149654), t231560, uint32_t(1)); }); }); ({ const Value t231562[] = {TX(183)}; invoke(t231561, NM(42), SITE(149655), t231562, uint32_t(1)); }); }), ({ Arr* t231563 = array(2); spread(t231563, ({ const Value t231565 = ({ const Value t231564 = get(p_89739, NM(1914), SITE(149656)); truthy(t231564) ? t231564 : Value(array()); }); ({ const Value t231566[] = {Value(function(w16240, "", 1, {}, 2))}; invoke(t231565, NM(41), SITE(149657), t231566, uint32_t(1)); }); })); spread(t231563, (less(({ Value t231572; t231572 = ({ const Value t231573 = get(p_89739, NM(1914), SITE(149660)); if (t231573.none()) goto L231571; lengthOf(t231573, SITE(149661)); }); L231571: t231572; }), Value(1.0), 1) ? listed({listed({TX(14299), ({ const Value t231567[] = {({ const Value t231568[] = {({ const Value t231569 = get(p_89739, NM(1914), SITE(149658)); ({ const Value t231570[] = {Value(function(w16241, "", 1, {}, 2))}; invoke(t231569, NM(41), SITE(149659), t231570, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231568, uint32_t(1)); })}; call(G.plus_4201, undefined, t231567, uint32_t(1)); })})}) : Value(array()))); Value{t231563}; }), get(p_89739, NM(1802), SITE(149662)), listed({made(SHAPE(634), {TX(26), ({ const Value t231579 = ({ Value t231575; t231575 = ({ const Value t231578 = ({ const Value t231576 = get(s2_89738, NM(1901), SITE(149663)); ({ const Value t231577[] = {Value((-1.0))}; invoke(t231576, NM(6), SITE(149664), t231577, uint32_t(1)); }); }); if (t231578.none()) goto L231574; get(t231578, NM(93), SITE(149665)); }); L231574: t231575; }); truthy(t231579) ? t231579 : TX(26); }), listed({({ const Value t231580[] = {TX(14297), listed({TX(2241)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231580, uint32_t(3)); })})})})});
}
// table 142484
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89858 = c[0]; 
return made(SHAPE(2306), {TX(644), TX(14461), TX(14462), G.SCREENS_4344, ({ const Value t232126 = ({ const Value t232124 = global(NM(2), SITE(150230)); ({ const Value t232125[] = {G.CLASSES_4169}; invoke(t232124, NM(415), SITE(150231), t232125, uint32_t(1)); }); }); ({ const Value t232127[] = {Value(function(w16307, "", 1, {s2_89858}, 2))}; invoke(t232126, NM(41), SITE(150232), t232127, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(14463), (truthy(lengthOf(get(s2_89858, NM(1902), SITE(150236)), SITE(150237))) ? add(({ const Value t232130 = ({ const Value t232128 = get(s2_89858, NM(1902), SITE(150233)); ({ const Value t232129[] = {Value(function(w16309, "", 1, {}, 2))}; invoke(t232128, NM(41), SITE(150234), t232129, uint32_t(1)); }); }); ({ const Value t232131[] = {TX(2582)}; invoke(t232130, NM(42), SITE(150235), t232131, uint32_t(1)); }); }), TX(2621)) : TX(14464)), Value(array())}), made(SHAPE(634), {TX(14465), ({ const Value t232138 = ({ const Value t232136 = ({ const Value t232134 = ({ const Value t232132 = global(NM(2), SITE(150238)); ({ const Value t232133[] = {get(s2_89858, NM(980), SITE(150239))}; invoke(t232132, NM(3), SITE(150240), t232133, uint32_t(1)); }); }); ({ const Value t232135[] = {Value(function(w16310, "", 1, {}, 2))}; invoke(t232134, NM(41), SITE(150241), t232135, uint32_t(1)); }); }); ({ const Value t232137[] = {TX(2582)}; invoke(t232136, NM(42), SITE(150242), t232137, uint32_t(1)); }); }); truthy(t232138) ? t232138 : TX(14464); }), Value(array())})})});
}
// factors 142701
Value w16356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_89967 = get(get(get(self, NM(3283), SITE(150678)), NM(616), SITE(150679)), NM(2158), SITE(150680)); Value d_89968 = (truthy(({ const Value t232483 = ({ const Value t232482 = r_89967; !truthy(t232482) ? t232482 : Value(!truthy(get(r_89967, NM(385), SITE(150683)))); }); !truthy(t232483) ? t232483 : get(get(r_89967, NM(304), SITE(150684)), NM(1968), SITE(150685)); })) ? ({ const Value t232480 = self; ({ const Value t232481[] = {get(r_89967, NM(304), SITE(150681))}; invoke(t232480, NM(822), SITE(150682), t232481, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_89967) ? listed({listed({Value(52.0), get(get(r_89967, NM(898), SITE(150686)), NM(1366), SITE(150687))}), listed({Value(53.0), get(get(r_89967, NM(898), SITE(150688)), NM(433), SITE(150689))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_89968))))}), listed({Value(76.0), ({ const Value t232484 = get(get(r_89967, NM(898), SITE(150690)), NM(753), SITE(150691)); truthy(t232484) ? t232484 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 143413
Value w16421(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90099 = c.fn->held_()[0];  Value p2_90101 = c[0]; 
return ({ const Value t232800[] = {p2_90101, made(SHAPE(2326), {get(c2_90099, NM(93), SITE(151083)), ({ const Value t232801[] = {get(c2_90099, NM(93), SITE(151084)), get(c2_90099, NM(81), SITE(151085))}; call(G.pumping_4377, undefined, t232801, uint32_t(2)); }), ({ const Value t232802 = get(get(c2_90099, NM(81), SITE(151086)), NM(545), SITE(151087)); !t232802.none() ? t232802 : Value((0.35 + (0.5 * (Jmod(num(get(c2_90099, NM(93), SITE(151088))), 53.0) / 53.0)))); })})}; call(G.compressor_3737, undefined, t232800, uint32_t(2)); });
}
// function 143864
Value w16471(const Call& c) { (void)c;     Value c2_90279 = c[0]; 
return ({ const Value t233272 = c2_90279; ({ const Value t233273[] = {TX(3491), Value(function(w16472, "", 1, {c2_90279}, 2))}; invoke(t233272, NM(2073), SITE(151540), t233273, uint32_t(2)); }); });
}
// function 143893
Value w16480(const Call& c) { (void)c;   const Value c2_90289 = c.fn->held_()[0];  Value p_90290 = c[0]; 
return ({ const Value t233320 = p_90290; ({ const Value t233321[] = {Value(0.17), Value(0.0), Value(function(w16481, "", 1, {c2_90289}, 2))}; invoke(t233320, NM(404), SITE(151599), t233321, uint32_t(3)); }); });
}
// function 143905
Value w16486(const Call& c) { (void)c;     Value c2_90305 = c[0]; 
if (truthy(({ Value t233339; t233339 = ({ const Value t233340 = get(get(c2_90305, NM(81), SITE(151632)), NM(1417), SITE(151633)); if (t233340.none()) goto L233338; ({ const Value t233341[] = {TX(778)}; invoke(t233340, NM(241), SITE(151634), t233341, uint32_t(1)); }); }); L233338: t233339; }))) {
return undefined;
}
Value st4_90306 = get(c2_90305, NM(1459), SITE(151635)); Value a2_90307 = get(st4_90306, NM(465), SITE(151636)); Value t_90308 = get(st4_90306, NM(94), SITE(151637));
(void)({ const double t233342 = (0.1 + (0.06 * std::sin((num(get(c2_90305, NM(93), SITE(151638))) * 0.5)))); set(st4_90306, NM(465), Value(t233342), SITE(151639)); t233342; });
(void)({ const Value t233343 = get(c2_90305, NM(93), SITE(151640)); set(st4_90306, NM(94), t233343, SITE(151641)); t233343; });
(void)({ const double t233344 = (num(get(c2_90305, NM(93), SITE(151642))) * 3.0); set(st4_90306, NM(2016), Value(t233344), SITE(151643)); t233344; });
(void)({ const double t233346 = ({ double t233345 = (9.25 * num(get(c2_90305, NM(93), SITE(151644)))); (t233345 - (2.7 * std::cos((num(get(c2_90305, NM(93), SITE(151645))) * 0.5)))); }); set(st4_90306, NM(3512), Value(t233346), SITE(151646)); t233346; });
(void)({ const double t233348 = ({ double t233347 = (1.35 * num(get(c2_90305, NM(93), SITE(151647)))); (t233347 - (1.62 * std::cos((num(get(c2_90305, NM(93), SITE(151648))) * 0.5)))); }); set(st4_90306, NM(896), Value(t233348), SITE(151649)); t233348; });
(void)({ const Value t233349 = st4_90306; ({ const Value t233350[] = {get(c2_90305, NM(0), SITE(151650))}; invoke(t233349, NM(3523), SITE(151651), t233350, uint32_t(1)); }); });
(void)({ const Value t233351 = a2_90307; set(st4_90306, NM(465), t233351, SITE(151652)); t233351; });
(void)({ const Value t233352 = t_90308; set(st4_90306, NM(94), t233352, SITE(151653)); t233352; });
return undefined;
}
// function 144032
Value w16510(const Call& c) { (void)c;     Value q2_90361 = c[0]; 
return get(q2_90361, NM(93), SITE(151734));
}
// function 144083
Value w16548(const Call& c) { (void)c;   const Value x_90376 = c.fn->held_()[0]; const Value d_90377 = c.fn->held_()[1];  Value p_90378 = c[0]; 
return ({ const Value t233455 = p_90378; ({ const Value t233456[] = {Value((num(x_90376) - (num(d_90377) * 0.78))), Value(0.0), Value(function(w16549, "", 1, {}, 2)), Value(0.0), d_90377, Value(1.0)}; invoke(t233455, NM(404), SITE(151741), t233456, uint32_t(6)); }); });
}
// folds 144355
Value w16570(const Call& c) { (void)c;     Value p_90441 = c[0]; Value l_90442 = c[1]; Value t233657 = c[2]; if (t233657.undef()) t233657 = TX(14627); Value c2_90443 = t233657; 
for (Walk t233658(l_90442); t233658.next();) { Value q2_90444 = t233658.now();
(void)({ const Value t233659 = p_90441; ({ const Value t233660[] = {q2_90444, Value(0.0), c2_90443, Value(0.009)}; invoke(t233659, NM(755), SITE(151842), t233660, uint32_t(4)); }); });
}
return undefined;
}
// cat2 144390
Value w16576(const Call& c) { (void)c;     Value p_90455 = c[0]; Value t_90456 = c[1]; Value t233709 = c[2]; if (t233709.undef()) t233709 = Value(object()); Value s2_90457 = t233709; 
Value f3_90458 = TX(14643); Value d_90459 = TX(14644); double br_90460 = (std::sin((num(t_90456) * 1.7)) * 0.006); double ear_90461 = ((Jmod(num(t_90456), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_90457, NM(735), SITE(151867)))) {
{
(void)({ const Value t233710 = p_90455; ({ const Value t233711[] = {glue({TX(14645), Value((0.06 + (0.03 * std::sin((num(t_90456) * 1.6)))))}), Value(0.0), f3_90458, Value(0.035)}; invoke(t233710, NM(755), SITE(151868), t233711, uint32_t(4)); }); });
(void)({ const Value t233712 = p_90455; ({ const Value t233713[] = {TX(14646), f3_90458}; invoke(t233712, NM(755), SITE(151869), t233713, uint32_t(2)); }); });
(void)({ const Value t233714 = p_90455; ({ const Value t233715[] = {Value((-0.03)), Value(0.34), Value(function(w16577, "", 1, {t_90456, f3_90458, d_90459, Value(ear_90461)}, 2))}; invoke(t233714, NM(404), SITE(151870), t233715, uint32_t(3)); }); });
(void)({ const Value t233716 = p_90455; ({ const Value t233717[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(14647), Value(0.0)}; invoke(t233716, NM(97), SITE(151871), t233717, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t233718 = p_90455; ({ const Value t233719[] = {glue({TX(14648), Value((0.2 + br_90460)), TX(3442), Value((0.25 + br_90460)), TX(14649)}), f3_90458}; invoke(t233718, NM(755), SITE(151872), t233719, uint32_t(2)); }); });
for (Walk t233720(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t233720.next();) { const Value t233721 = listOf(t233720.now()); Value a2_90463 = element(t233721, 0.0); Value b_90464 = element(t233721, 1.0);
(void)({ const Value t233722 = p_90455; ({ const Value t233723[] = {listed({listed({a2_90463, add(b_90464, Value(br_90460))}), listed({add(a2_90463, Value(0.015)), Value((num(b_90464) - 0.07))})}), d_90459, Value(0.014)}; invoke(t233722, NM(156), SITE(151873), t233723, uint32_t(3)); }); });
}
(void)({ const Value t233724 = p_90455; ({ const Value t233725[] = {glue({TX(14650), Value(((-0.02) + (truthy(get(s2_90457, NM(2075), SITE(151874))) ? (0.02 * std::sin((num(t_90456) * 9.0))) : 0.0))), TX(14651)}), Value(0.0), f3_90458, Value(0.045)}; invoke(t233724, NM(755), SITE(151875), t233725, uint32_t(4)); }); });
(void)({ const Value t233726 = p_90455; ({ const Value t233727[] = {TX(14652), Value(0.0), TX(14647), Value(0.045)}; invoke(t233726, NM(755), SITE(151876), t233727, uint32_t(4)); }); });
(void)({ const Value t233728 = p_90455; ({ const Value t233729[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_90457, NM(603), SITE(151877))) ? 0.07 : 0.0))), Value(function(w16578, "", 1, {t_90456, f3_90458, d_90459, s2_90457, Value(ear_90461)}, 2))}; invoke(t233728, NM(404), SITE(151878), t233729, uint32_t(3)); }); });
return undefined;
}
// face3 144405
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value p_90466 = c[0]; Value t_90467 = c[1]; Value f3_90468 = c[2]; Value d_90469 = c[3]; Value up6_90470 = c[4]; Value ear_90471 = c[5]; 
(void)({ const Value t233732 = p_90466; ({ const Value t233733[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_90471)}), listed({Value((-0.015)), Value(0.06)})}), f3_90468}; invoke(t233732, NM(571), SITE(151880), t233733, uint32_t(2)); }); });
(void)({ const Value t233734 = p_90466; ({ const Value t233735[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_90468}; invoke(t233734, NM(571), SITE(151881), t233735, uint32_t(2)); }); });
(void)({ const Value t233736 = p_90466; ({ const Value t233737[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_90468}; invoke(t233736, NM(586), SITE(151882), t233737, uint32_t(5)); }); });
(void)({ const Value t233738 = p_90466; ({ const Value t233739[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(14647), Value(0.0)}; invoke(t233738, NM(586), SITE(151883), t233739, uint32_t(6)); }); });
(void)({ const Value t233740 = p_90466; ({ const Value t233741[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(14653), Value(0.0)}; invoke(t233740, NM(571), SITE(151884), t233741, uint32_t(3)); }); });
for (Walk t233742(listed({Value((-0.03)), Value(0.03)})); t233742.next();) { Value a2_90472 = t233742.now();
if (truthy(({ const Value t233743 = up6_90470; !truthy(t233743) ? t233743 : Value((Jmod(num(t_90467), 4.7) > 0.14)); }))) { (void)({ const Value t233744 = p_90466; ({ const Value t233745[] = {a2_90472, Value(0.018), Value(0.011), Value(0.012), TX(14654), G.INK11_4425, Value(0.004)}; invoke(t233744, NM(586), SITE(151885), t233745, uint32_t(7)); }); });
 } else { (void)({ const Value t233746 = p_90466; ({ const Value t233747[] = {listed({listed({Value((num(a2_90472) - 0.012)), Value(0.017)}), listed({a2_90472, Value(0.013)}), listed({add(a2_90472, Value(0.012)), Value(0.017)})}), d_90469, Value(0.006)}; invoke(t233746, NM(156), SITE(151886), t233747, uint32_t(3)); }); });
 }
}
(void)({ const Value t233748 = p_90466; ({ const Value t233749[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_90469, Value(0.008)}; invoke(t233748, NM(156), SITE(151887), t233749, uint32_t(3)); }); });
return undefined;
}
// rings2 145110
Value w16658(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90709 = c[0]; Value t_90710 = c[1]; 
if (truthy(({ const Value t234258 = m3_90709; !truthy(t234258) ? t234258 : Value(less(t_90710, Value(3.4), 0)); }))) {
(void)({ const Value t234261 = ({ Obj* t234259 = object(2); copyInto(t234259, get(m3_90709, NM(601), SITE(152289))); t234259->put(NM(65), listed({Value(0.24), add(Value(0.08), ({ const Value t234260[] = {t_90710, G.RING_4483, Value(0.1)}; call(G.blow2_4403, undefined, t234260, uint32_t(3)); }))})); Value{t234259}; }); set(m3_90709, NM(601), t234261, SITE(152290)); t234261; });
}
return m3_90709;
}
// function 145121
Value w16662(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90716 = c.fn->held_()[0];  Value p2_90718 = c[0]; 
return ({ const Value t234291[] = {p2_90718, t_90716}; call(G.kettle_4448, undefined, t234291, uint32_t(2)); });
}
// still 145301
Value w16749(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6054;
}
// cup 145979
Value w16817(const Call& c) { Globals& G = *now_; (void)c;     Value p_90984 = c[0]; Value n3_90985 = c[1]; 
(void)({ const Value t235086 = p_90984; ({ const Value t235087[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(3973)}; invoke(t235086, NM(97), SITE(152915), t235087, uint32_t(5)); }); });
(void)({ const Value t235088 = p_90984; ({ const Value t235089[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3561), Value(0.0)}; invoke(t235088, NM(97), SITE(152916), t235089, uint32_t(6)); }); });
(void)({ const Value t235090 = p_90984; ({ const Value t235091[] = {TX(14814), ({ const Value t235092 = p_90984; ({ const Value t235093[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(14815)}), listed({Value(0.4), TX(14816)}), listed({Value(1.0), TX(14817)})}; invoke(t235092, NM(192), SITE(152917), t235093, uint32_t(7)); }); })}; invoke(t235090, NM(755), SITE(152918), t235091, uint32_t(2)); }); });
for (Walk t235094(listed({Value((-1.0)), Value(1.0)})); t235094.next();) { Value d_90986 = t235094.now();
(void)({ const Value t235095 = p_90984; ({ const Value t235096[] = {Value((num(d_90986) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU70_4510, TX(3561), Value(0.009)}; invoke(t235095, NM(146), SITE(152919), t235096, uint32_t(7)); }); });
}
(void)({ const Value t235097 = p_90984; ({ const Value t235098[] = {Value(toStr(add(n3_90985, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(14818)}; invoke(t235097, NM(93), SITE(152920), t235098, uint32_t(5)); }); });
return undefined;
}
// state3 146523
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91117 = c[0]; Value s2_91118 = c[1]; Value r_91119 = c[2]; Value touch2_91120 = c[3]; Value n3_91121 = c[4]; 
Value H5_91122 = ({ const Value t235475 = get(get(shop2_91117, NM(524), SITE(153205)), NM(420), SITE(153206)); truthy(t235475) ? t235475 : G.NONE5_4526; });
if (truthy(({ Value t235477; t235477 = ({ const Value t235478 = get(shop2_91117, NM(418), SITE(153207)); if (t235478.none()) goto L235476; get(t235478, NM(892), SITE(153208)); }); L235476: t235477; }))) {
return ({ Obj* t235479 = object(2); copyInto(t235479, ({ const Value t235480[] = {shop2_91117, s2_91118}; call(G.state2_4509, undefined, t235480, uint32_t(2)); })); t235479->put(NM(3677), ({ const Value t235481[] = {({ Obj* t235482 = object(2); copyInto(t235482, s2_91118); t235482->put(NM(26), Value(1.0)); Value{t235482}; })}; call(G.key5_4503, undefined, t235481, uint32_t(1)); })); Value{t235479}; });
}
return made(SHAPE(2358), {Value((truthy(({ const bool t235485 = less(({ const Value t235483[] = {TX(3896)}; call(touch2_91120, undefined, t235483, uint32_t(1)); }), Value(8.0), 0); t235485 ? Value(t235485) : ({ const Value t235484 = get(s2_91118, NM(3685), SITE(153209)); !truthy(t235484) ? t235484 : Value((Jmod(std::floor((num(get(shop2_91117, NM(93), SITE(153210))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t235486[] = {TX(619)}; call(touch2_91120, undefined, t235486, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t235487[] = {TX(3491)}; call(n3_91121, undefined, t235487, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_91119, TX(14875))), (truthy(lengthOf(get(H5_91122, NM(1860), SITE(153215)), SITE(153216))) ? ({ const Value t235495 = ({ Value t235489; t235489 = ({ const Value t235490 = get(shop2_91117, NM(2052), SITE(153211)); const Value t235491 = get(t235490, NM(1799), SITE(153212)); if (t235491.none()) goto L235488; ({ const Value t235492[] = {({ const Value t235493 = get(H5_91122, NM(1860), SITE(153213)); ({ const Value t235494[] = {Value((-1.0))}; invoke(t235493, NM(6), SITE(153214), t235494, uint32_t(1)); }); })}; call(t235491, t235490, t235492, uint32_t(1)); }); }); L235488: t235489; }); !t235495.none() ? t235495 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t235500 = listed({Value(double(i32((num(get(H5_91122, NM(1862), SITE(153217))) / 5.0)) | i32(0.0))), get(H5_91122, NM(1902), SITE(153218)), get(H5_91122, NM(980), SITE(153219)), lengthOf(get(H5_91122, NM(1860), SITE(153220)), SITE(153221)), lengthOf(get(H5_91122, NM(1326), SITE(153222)), SITE(153223)), get(H5_91122, NM(1363), SITE(153224)), ({ const Value t235498 = ({ const Value t235496 = global(NM(2), SITE(153225)); ({ const Value t235497[] = {get(H5_91122, NM(57), SITE(153226))}; invoke(t235496, NM(415), SITE(153227), t235497, uint32_t(1)); }); }); ({ const Value t235499[] = {TX(26)}; invoke(t235498, NM(42), SITE(153228), t235499, uint32_t(1)); }); })}); ({ const Value t235501[] = {TX(2621)}; invoke(t235500, NM(42), SITE(153229), t235501, uint32_t(1)); }); }), Value(less(({ const Value t235502[] = {TX(1318)}; call(touch2_91120, undefined, t235502, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t235505 = double(i32(num(({ const Value t235503[] = {TX(1318)}; call(n3_91121, undefined, t235503, uint32_t(1)); }))) & i32(1.0)); !truthy(t235505) ? Value(t235505) : Value(less(({ const Value t235504[] = {TX(1318)}; call(touch2_91120, undefined, t235504, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t235506[] = {TX(1318)}; call(touch2_91120, undefined, t235506, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t235507[] = {TX(3495)}; call(touch2_91120, undefined, t235507, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_91119, TX(14876))), Value(equal(r_91119, TX(14877))), Value(equal(r_91119, TX(1002))), Value(equal(r_91119, TX(2248))), Value(equal(r_91119, TX(14878))), Value(equal(r_91119, TX(14879))), Value(equal(r_91119, TX(14880))), Value(equal(r_91119, TX(192))), Value(equal(r_91119, TX(14881)))});
}
// function 146712
Value w16900(const Call& c) { (void)c;   const Value x_91191 = c.fn->held_()[0];  Value p_91195 = c[0]; 
return ({ const Value t235712 = p_91195; ({ const Value t235713[] = {Value((num(x_91191) - 0.56)), Value(0.0), Value(function(w16901, "", 1, {}, 2))}; invoke(t235712, NM(404), SITE(153374), t235713, uint32_t(3)); }); });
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
return Value(equal(get(({ Value t235910 = G.DOOMED_162; element(t235910, get(d_91261, NM(107), SITE(153501))); }), NM(1752), SITE(153502)), TX(2615)));
}
// function 147004
Value w16952(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_91288 = truthy(c.fn->held_()[0]); const Value shop2_91276 = c.fn->held_()[1];  Value p3_91316 = c[0]; 
(void)({ const Value t236120 = p3_91316; ({ const Value t236121[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t236120, NM(281), SITE(153607), t236121, uint32_t(3)); }); });
(void)({ const Value t236122 = p3_91316; ({ const Value t236123[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(14929), G.INK14_4563, Value(0.03)}; invoke(t236122, NM(97), SITE(153608), t236123, uint32_t(7)); }); });
(void)({ const Value t236124 = p3_91316; ({ const Value t236125[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3813), Value(0.0)}; invoke(t236124, NM(97), SITE(153609), t236125, uint32_t(6)); }); });
(void)({ const Value t236126 = p3_91316; ({ const Value t236127[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(2404), Value(0.0)}; invoke(t236126, NM(97), SITE(153610), t236127, uint32_t(6)); }); });
(void)({ const Value t236128 = p3_91316; ({ const Value t236129[] = {TX(7685), Value(0.5), Value(0.4), Value(0.13), TX(2398), TX(34), Value(600.0)}; invoke(t236128, NM(93), SITE(153611), t236129, uint32_t(7)); }); });
(void)({ const Value t236130 = p3_91316; ({ const Value t236131[] = {TX(14930), Value(0.5), Value(0.3), Value(0.055), TX(3532)}; invoke(t236130, NM(93), SITE(153612), t236131, uint32_t(5)); }); });
(void)({ const Value t236132 = p3_91316; ({ const Value t236133[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(14931), G.INK14_4563, Value(0.004)}; invoke(t236132, NM(97), SITE(153613), t236133, uint32_t(7)); }); });
(void)({ const Value t236134 = p3_91316; ({ const Value t236135[] = {Value(0.3), Value(0.855), Value(function(w16953, "", 1, {}, 2))}; invoke(t236134, NM(404), SITE(153614), t236135, uint32_t(3)); }); });
if (truck3_91288) {
{
(void)({ const Value t236136 = p3_91316; ({ const Value t236137[] = {TX(14932), TX(14933)}; invoke(t236136, NM(755), SITE(153615), t236137, uint32_t(2)); }); });
(void)({ const Value t236138 = p3_91316; ({ const Value t236139[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3778), Value(0.02)}; invoke(t236138, NM(156), SITE(153616), t236139, uint32_t(3)); }); });
(void)({ const Value t236140 = p3_91316; ({ const Value t236141[] = {TX(14934), TX(4167), Value(0.0)}; invoke(t236140, NM(755), SITE(153617), t236141, uint32_t(3)); }); });
}
} else {
(void)({ const Value t236142 = p3_91316; ({ const Value t236143[] = {Value(0.82), Value(0.82), Value(function(w16954, "", 1, {}, 2))}; invoke(t236142, NM(404), SITE(153618), t236143, uint32_t(3)); }); });
}
(void)({ const Value t236144 = p3_91316; ({ const Value t236145[] = {({ const Value t236147 = ({ Value t236146 = made(SHAPE(2369), {TX(14935), TX(14936), TX(14937)}); element(t236146, get(get(shop2_91276, NM(524), SITE(153619)), NM(1818), SITE(153620))); }); truthy(t236147) ? t236147 : TX(14938); }), Value(0.27), Value(0.828), Value(0.026), TX(14939)}; invoke(t236144, NM(93), SITE(153621), t236145, uint32_t(5)); }); });
return undefined;
}
// function 147279
Value w16994(const Call& c) { Globals& G = *now_; (void)c;   const Value what_91451 = c.fn->held_()[0]; const Value t_91448 = c.fn->held_()[1];  Value p2_91456 = c[0]; 
(void)({ const Value t236520[] = {p2_91456, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_3735, undefined, t236520, uint32_t(3)); });
(void)({ const Value t236521[] = {p2_91456, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_3735, undefined, t236521, uint32_t(3)); });
(void)({ const Value t236522 = p2_91456; ({ const Value t236523[] = {Value(0.0), Value((-1.38)), Value(function(w16995, "", 1, {what_91451}, 2)), Value((0.04 * std::sin((num(t_91448) * 2.2))))}; invoke(t236522, NM(404), SITE(153855), t236523, uint32_t(4)); }); });
return undefined;
}
// wiper 147313
Value w17008(const Call& c) { Globals& G = *now_; (void)c;     Value p_91493 = c[0]; Value G14_91494 = c[1]; 
Value w_91495 = ({ const Value t236591[] = {G14_91494}; call(G.screen4_4582, undefined, t236591, uint32_t(1)); });
(void)({ const Value t236592 = p_91493; ({ const Value t236593[] = {element(w_91495, 0.0), element(w_91495, 1.0), Value(function(w17009, "", 1, {}, 2)), Value((-num(element(w_91495, 2.0))))}; invoke(t236592, NM(404), SITE(153889), t236593, uint32_t(4)); }); });
return undefined;
}
// play 147321
Value w17011(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91497 = c.fn->held_()[0];  Value c2_91498 = c[0]; 
const Value t236598 = c2_91498; needObject(t236598); Value P14_91499 = get(t236598, NM(601), SITE(153891)); Value G14_91500 = get(t236598, NM(398), SITE(153892)); Value v_91501 = ({ const Value t236599[] = {d_91497}; call(G.kin2_4568, undefined, t236599, uint32_t(1)); }); Value who4_91502 = (truthy(v_91501) ? TX(2615) : TX(2596)); double a2_91503 = ({ Value t236600 = add(get(P14_91499, NM(97), SITE(153893)), Value(0.35)); Jmin(num(t236600), (num(get(P14_91499, NM(264), SITE(153894))) - 2.0)); }); Value y_91504 = ({ const Value t236601[] = {TX(2701), Value((a2_91503 + 0.9))}; construct(G.Way2_4405, t236601, uint32_t(2)); }); Value z_91505 = ({ const Value t236602[] = {who4_91502, add(get(P14_91499, NM(264), SITE(153895)), Value(0.5))}; construct(G.Way2_4405, t236602, uint32_t(2)); });
(void)({ const Value t236603 = y_91504; ({ const Value t236604[] = {Value((-1.0))}; invoke(t236603, NM(613), SITE(153896), t236604, uint32_t(1)); }); });
Value L2_91506 = (truthy(v_91501) ? listed({TX(4076), TX(4079), TX(4084)}) : listed({TX(4081)}));
(void)({ const Value t236615 = ({ const Value t236613 = ({ const Value t236611 = ({ const Value t236609 = ({ const Value t236607 = ({ const Value t236605 = z_91505; ({ const Value t236606[] = {Value((a2_91503 + 1.5)), Value(1.6)}; invoke(t236605, NM(886), SITE(153897), t236606, uint32_t(2)); }); }); ({ const Value t236608[] = {Value((-1.0))}; invoke(t236607, NM(613), SITE(153898), t236608, uint32_t(1)); }); }); ({ const Value t236610[] = {TX(45), Value((truthy(v_91501) ? 3.4 : 4.2))}; invoke(t236609, NM(890), SITE(153899), t236610, uint32_t(2)); }); }); ({ const Value t236612[] = {(truthy(v_91501) ? TX(773) : TX(452)), Value(3.0)}; invoke(t236611, NM(890), SITE(153900), t236612, uint32_t(2)); }); }); ({ const Value t236614[] = {TX(797), Value(3.4)}; invoke(t236613, NM(890), SITE(153901), t236614, uint32_t(2)); }); }); invoke(t236615, NM(82), SITE(153902), nullptr, uint32_t(0)); });
Value out7_91507 = ({ const Value t236616[] = {TX(2701), Value((a2_91503 + 0.45))}; construct(G.Way2_4405, t236616, uint32_t(2)); });
(void)({ const Value t236625 = ({ const Value t236623 = ({ const Value t236621 = ({ const Value t236619 = ({ const Value t236617 = out7_91507; ({ const Value t236618[] = {Value(1.0)}; invoke(t236617, NM(613), SITE(153903), t236618, uint32_t(1)); }); }); ({ const Value t236620[] = {TX(743), Value(4.4)}; invoke(t236619, NM(890), SITE(153904), t236620, uint32_t(2)); }); }); ({ const Value t236622[] = {TX(969), Value(3.0)}; invoke(t236621, NM(890), SITE(153905), t236622, uint32_t(2)); }); }); ({ const Value t236624[] = {TX(922), Value(5.0)}; invoke(t236623, NM(890), SITE(153906), t236624, uint32_t(2)); }); }); invoke(t236625, NM(82), SITE(153907), nullptr, uint32_t(0)); });
double len_91508 = (truthy(v_91501) ? 11.6 : 7.2);
return made(SHAPE(830), {Value(len_91508), Value(function(w17012, "view", 1, {Value(a2_91503)}, 2)), ({ const Value t236626 = L2_91506; ({ const Value t236627[] = {Value(function(w17013, "", 2, {who4_91502}, 2))}; invoke(t236626, NM(41), SITE(153908), t236627, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_91508)})}), Value(function(w17014, "at", 1, {out7_91507, z_91505}, 2))});
}
// play 147338
Value w17025(const Call& c) { (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91526 = c[0]; 
return f5008(c2_91526, d_91523);
}
// lean4 148198
Value w17074(const Call& c) { (void)c;     Value G14_91666 = c[0]; 
return (equal(get(G14_91666, NM(9), SITE(154073)), TX(1209)) ? add(get(G14_91666, NM(1805), SITE(154064)), Value(0.5)) : Value((truthy(({ const Value t236889 = get(G14_91666, NM(525), SITE(154070)); !truthy(t236889) ? t236889 : ({ const Value t236888 = get(G14_91666, NM(2027), SITE(154071)); truthy(t236888) ? t236888 : Value(less(get(G14_91666, NM(1805), SITE(154072)), Value(0.4), 1)); }); })) ? (num(get(G14_91666, NM(509), SITE(154065))) - 0.2) : (truthy(get(G14_91666, NM(525), SITE(154069))) ? (num(get(G14_91666, NM(1805), SITE(154066))) - 0.55) : ({ double t236887 = (num(get(G14_91666, NM(507), SITE(154067))) - 0.15); Jmin(t236887, num(add(get(G14_91666, NM(1805), SITE(154068)), Value(0.62)))); })))));
}
// function 148919
Value w17132(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91804 = c[0]; 
Value w_91805 = ({ const Value t237136[] = {TX(2705), get(get(c2_91804, NM(601), SITE(154255)), NM(420), SITE(154256))}; construct(G.Way2_4405, t237136, uint32_t(2)); });
(void)({ const Value t237145 = ({ const Value t237143 = ({ const Value t237141 = ({ const Value t237139 = ({ const Value t237137 = w_91805; ({ const Value t237138[] = {Value(1.0)}; invoke(t237137, NM(613), SITE(154257), t237138, uint32_t(1)); }); }); ({ const Value t237140[] = {TX(47), Value(7.0), made(SHAPE(793), {made(SHAPE(2391), {Value(0.1), Value(0.75)})})}; invoke(t237139, NM(890), SITE(154258), t237140, uint32_t(3)); }); }); ({ const Value t237142[] = {TX(907), Value(0.8)}; invoke(t237141, NM(890), SITE(154259), t237142, uint32_t(2)); }); }); ({ const Value t237144[] = {TX(667), Value(2.0)}; invoke(t237143, NM(890), SITE(154260), t237144, uint32_t(2)); }); }); invoke(t237145, NM(82), SITE(154261), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91805, NM(93), SITE(154262)), listed({listed({Value(8.0), TX(2705), TX(15032)})}), listed({listed({Value(0.98), TX(988), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(988), Value(0.0), Value(0.2)})}), Value(function(w17133, "at", 1, {w_91805, c2_91804}, 2))});
}
// function 149011
Value w17159(const Call& c) { (void)c;   const Value P14_91875 = c.fn->held_()[0];  Value __91887 = c[0]; Value i_91888 = c[1]; 
return listed({({ Value t237337 = add(get(P14_91875, NM(37), SITE(154436)), Value(0.1)); add(t237337, Value((num(i_91888) * 0.42))); }), Value(1.0), Value(double(i32(num(i_91888)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_91888))))});
}
// function 150525
Value w17405(const Call& c) { (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92595 = c[0]; 
(void)({ const Value t239703 = p2_92595; ({ const Value t239704[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(15105), Value(0.0)}; invoke(t239703, NM(586), SITE(156691), t239704, uint32_t(6)); }); });
(void)({ const Value t239705 = p2_92595; ({ const Value t239706[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t239705, NM(280), SITE(156692), t239706, uint32_t(5)); }); });
(void)({ const Value t239707 = p2_92595; ({ const Value t239708[] = {TX(15106), TX(15107)}; invoke(t239707, NM(755), SITE(156693), t239708, uint32_t(2)); }); });
(void)({ const Value t239709 = p2_92595; ({ const Value t239710[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(15108), Value(0.0)}; invoke(t239709, NM(586), SITE(156694), t239710, uint32_t(6)); }); });
(void)({ const Value t239711 = p2_92595; ({ const Value t239712[] = {Value(0.055), Value(0.055), Value(0.018), TX(3482)}; invoke(t239711, NM(80), SITE(156695), t239712, uint32_t(4)); }); });
double f3_92596 = (std::sin((num(t_92580) * 13.0)) * 0.02);
(void)({ const Value t239713 = p2_92595; ({ const Value t239714[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_92596))})}), TX(15108), Value(0.02)}; invoke(t239713, NM(156), SITE(156696), t239714, uint32_t(3)); }); });
return undefined;
}
// function 150653
Value w17441(const Call& c) { (void)c;   const Value id_92646 = c.fn->held_()[0];  Value c3_92656 = c[0]; 
return Value(({ Value t239931 = get(c3_92656, NM(1), SITE(156901)); equal(t239931, Value(num(id_92646))); }));
}
// ends 151341
Value w17547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240487 = get(self, NM(304), SITE(157366)); invoke(t240487, NM(886), SITE(157367), nullptr, uint32_t(0)); });
return undefined;
}
// pools3 151510
Value w17584(const Call& c) { (void)c;     Value p_93014 = c[0]; Value l_93015 = c[1]; 
for (Walk t240756(l_93015); t240756.next();) { const Value t240757 = listOf(t240756.now()); Value a2_93016 = element(t240757, 0.0); Value y_93017 = element(t240757, 1.0); Value r_93018 = element(t240757, 2.0);
(void)({ const Value t240758 = p_93014; ({ const Value t240759[] = {Value(0.5), Value(function(w17585, "", 0, {p_93014, r_93018, a2_93016, y_93017}, 2))}; invoke(t240758, NM(952), SITE(157567), t240759, uint32_t(2)); }); });
}
return undefined;
}
// function 153089
Value w17782(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_93955 = c.fn->held_()[0]; const double up6_93927 = num(c.fn->held_()[1]);  Value v_93956 = c[0]; Value i_93957 = c[1]; 
return ({ const Value t243190[] = {v_93956, element(b2_93955, i_93957), Value(up6_93927)}; call(G.mix34_4816, undefined, t243190, uint32_t(3)); });
}
// rain 153997
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value p_94406 = c[0]; Value t_94407 = c[1]; Value w_94408 = c[2]; Value h4_94409 = c[3]; Value n3_94410 = c[4]; Value t244344 = c[5]; if (t244344.undef()) t244344 = Value(0.0); Value seed2_94411 = t244344; 
Value x_94412 = get(p_94406, NM(0), SITE(160161));
(void)({ const Value t244345 = TX(15611); set(x_94412, NM(131), t244345, SITE(160162)); t244345; });
(void)({ const Value t244348 = ({ const Value t244346 = p_94406; ({ const Value t244347[] = {Value(0.011)}; invoke(t244346, NM(32), SITE(160163), t244347, uint32_t(1)); }); }); set(x_94412, NM(135), t244348, SITE(160164)); t244348; });
(void)({ const Value t244349 = x_94412; invoke(t244349, NM(132), SITE(160165), nullptr, uint32_t(0)); });
{ double i_94413 = 0.0;
for (; less(Value(i_94413), n3_94410, 0); (i_94413 = (i_94413 + 1.0))) {
{
const Value t244351 = listOf(f46(t_94407, Value(1.5), Value(i_94413), seed2_94411)); Value u_94414 = element(t244351, 0.0); Value r_94415 = element(t244351, 1.0); double a2_94416 = ({ Value t244353 = ({ const Value t244352[] = {Value(1.0)}; call(r_94415, undefined, t244352, uint32_t(1)); }); (num(t244353) * num(add(w_94408, Value(0.5)))); }); Value y_94417 = ({ const Value t244354[] = {add(h4_94409, Value(0.2)), Value(((-0.3) * num(({ const Value t244355[] = {Value(2.0)}; call(r_94415, undefined, t244355, uint32_t(1)); })))), u_94414}; call(G.mix37_4888, undefined, t244354, uint32_t(3)); });
(void)({ const Value t244356 = x_94412; ({ const Value t244357[] = {Value(a2_94416), y_94417}; invoke(t244356, NM(139), SITE(160166), t244357, uint32_t(2)); }); });
(void)({ const Value t244358 = x_94412; ({ const Value t244359[] = {Value((a2_94416 - 0.035)), ({ Value t244361 = add(y_94417, Value(0.17)); add(t244361, Value((0.08 * num(({ const Value t244360[] = {Value(3.0)}; call(r_94415, undefined, t244360, uint32_t(1)); }))))); })}; invoke(t244358, NM(138), SITE(160167), t244359, uint32_t(2)); }); });
}
} }
(void)({ const Value t244362 = x_94412; invoke(t244362, NM(136), SITE(160168), nullptr, uint32_t(0)); });
return undefined;
}
// function 154383
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94638 = c[0]; 
return ({ const Value t244918 = p3_94638; ({ const Value t244919[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3704), G.INK21_4886, Value(0.0), Value(0.004)}; invoke(t244918, NM(97), SITE(160378), t244919, uint32_t(8)); }); });
}
// heardrival 154390
Value w17957(const Call& c) { (void)c;     Value q2_94639 = c[0]; 
return made(SHAPE(2497), {TX(642), Value(9.4), Value(8.0), listed({TX(3061), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4115), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4307), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(713), Value((-15.0)), Value(0.3)})}), Value(function(w17958, "live", 2, {q2_94639}, 2))});
}
// live 154687
Value w18009(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94768 = c.fn->held_()[0];  Value p_94769 = c[0]; Value t_94770 = c[1]; 
(void)({ const Value t245221[] = {p_94769, get(q2_94768, NM(815), SITE(160517)), Value(6.5)}; call(G.auto_4900, undefined, t245221, uint32_t(3)); });
(void)({ const Value t245222[] = {p_94769, t_94770, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_94770, Value(3.4), 0) ? made(SHAPE(532), {TX(48)}) : (less(t_94770, Value(5.4), 0) ? made(SHAPE(793), {made(SHAPE(1244), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(793), {made(SHAPE(1244), {listed({({ const Value t245223[] = {Value(0.3), Value(0.16), ({ const Value t245224[] = {t_94770, Value(5.4), Value(6.2)}; call(G.st3_4843, undefined, t245224, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245223, uint32_t(3)); }), ({ const Value t245225[] = {Value((-0.42)), Value(0.06), ({ const Value t245226[] = {t_94770, Value(5.4), Value(6.2)}; call(G.st3_4843, undefined, t245226, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245225, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_4897, undefined, t245222, uint32_t(5)); });
(void)({ const Value t245227 = p_94769; ({ const Value t245228[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(15745)}; invoke(t245227, NM(97), SITE(160518), t245228, uint32_t(5)); }); });
{ double a2_94771 = 0.06;
for (; (a2_94771 < 2.3); (void)(a2_94771 = (a2_94771 + 0.24))) {
{
(void)({ const Value t245230 = p_94769; ({ const Value t245231[] = {listed({listed({Value(a2_94771), Value(0.0)}), listed({Value((a2_94771 + 0.14)), Value(0.0)}), listed({Value((a2_94771 + 0.14)), Value(0.82)}), listed({Value((a2_94771 + 0.07)), Value(0.92)}), listed({Value(a2_94771), Value(0.82)})}), TX(3565)}; invoke(t245230, NM(571), SITE(160519), t245231, uint32_t(2)); }); });
}
} }
for (Walk t245232(listed({Value(0.24), Value(0.64)})); t245232.next();) { Value y_94772 = t245232.now();
(void)({ const Value t245233 = p_94769; ({ const Value t245234[] = {Value(0.0), y_94772, Value(2.32), Value(0.07), TX(15746)}; invoke(t245233, NM(97), SITE(160520), t245234, uint32_t(5)); }); });
}
return undefined;
}
// film 154887
Value w18044(const Call& c) { (void)c;     Value q2_94849 = c[0]; 
return made(SHAPE(2521), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4120), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1113), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1113), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4111), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w18045, "back", 3, {}, 2)), Value(function(w18047, "live", 2, {}, 2))});
}
// function 154935
Value w18052(const Call& c) { (void)c;   const double u_94869 = num(c.fn->held_()[0]); const Value k_94868 = c.fn->held_()[1];  Value x_94870 = c[0]; Value m3_94871 = c[1]; 
{ double i_94872 = 0.0;
for (; (i_94872 < 5.0); (i_94872 = (i_94872 + 1.0))) {
{
double v_94873 = (u_94869 - (i_94872 * 0.05));
if ((v_94873 > 0.0)) {
(void)({ double t245574 = ((-(0.12 + ((v_94873 * 1.0) * num(k_94868)))) * num(m3_94871)); double t245575 = ((-((0.1 * i_94872) + ((0.7 * v_94873) * v_94873))) * num(m3_94871)); double t245576 = (((0.06 + (0.24 * v_94873)) * num(k_94868)) * num(m3_94871)); Value t245577 = listed({Value(222.0), Value(224.0), Value(222.0)}); f52(x_94870, Value(t245574), Value(t245575), t245576, t245577, Value(((0.7 * (1.0 - u_94869)) * Jmin(1.0, (v_94873 * 9.0)))), Value(i_94872)); });
}
}
} }
return undefined;
}
// event_ 155762
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95164 = c[0]; 
Value s2_95165 = get(self, NM(81), SITE(161552)); Value e_95166 = get(s2_95165, NM(735), SITE(161553));
if ((!truthy(e_95166) || !truthy(({ const Value t246671[] = {get(e_95166, NM(107), SITE(161554))}; call(G.shows_4922, undefined, t246671, uint32_t(1)); })))) {
return TX(26);
}
Value mine4_95167 = ({ const Value t246672 = get(s2_95165, NM(1363), SITE(161555)); ({ const Value t246673[] = {Value(function(w18187, "", 1, {}, 2))}; invoke(t246672, NM(4), SITE(161556), t246673, uint32_t(1)); }); }); Value named_95168 = ({ const Value t246674 = mine4_95167; ({ const Value t246675[] = {Value(function(w18188, "", 1, {e_95166}, 2))}; invoke(t246674, NM(4), SITE(161557), t246675, uint32_t(1)); }); }); Value own8_95169 = ({ const Value t246688 = ({ const Value t246687 = ({ const Value t246686 = ({ const Value t246682 = ({ const Value t246678 = get(e_95166, NM(192), SITE(161558)); !truthy(t246678) ? t246678 : ({ const Value t246676 = mine4_95167; ({ const Value t246677[] = {Value(function(w18189, "", 1, {e_95166}, 2))}; invoke(t246676, NM(326), SITE(161559), t246677, uint32_t(1)); }); }); }); truthy(t246682) ? t246682 : ({ const Value t246681 = ({ const Value t246679 = listed({TX(2782), TX(14023)}); ({ const Value t246680[] = {get(e_95166, NM(107), SITE(161560))}; invoke(t246679, NM(241), SITE(161561), t246680, uint32_t(1)); }); }); !truthy(t246681) ? t246681 : element(named_95168, 0.0); }); }); truthy(t246686) ? t246686 : ({ const bool t246685 = equal(get(e_95166, NM(107), SITE(161562)), TX(13987)); !t246685 ? Value(t246685) : ({ const Value t246683 = mine4_95167; ({ const Value t246684[] = {Value(function(w18190, "", 1, {}, 2))}; invoke(t246683, NM(326), SITE(161563), t246684, uint32_t(1)); }); }); }); }); truthy(t246687) ? t246687 : get(f4560(s2_95165), NM(898), SITE(161564)); }); truthy(t246688) ? t246688 : element(mine4_95167, 0.0); });
Value way2_95171 = ({ const Value t246698 = get(e_95166, NM(1065), SITE(161565)); !truthy(t246698) ? t246698 : ({ const Value t246696 = ({ const Value t246689 = global(NM(2), SITE(161566)); ({ const Value t246690[] = {({ const Value t246695 = ({ Value t246692; t246692 = ({ const Value t246694 = ({ Value t246693 = G.KITS_161; element(t246693, get(e_95166, NM(1065), SITE(161567))); }); if (t246694.none()) goto L246691; get(t246694, NM(1784), SITE(161568)); }); L246691: t246692; }); truthy(t246695) ? t246695 : Value(object()); })}; invoke(t246689, NM(415), SITE(161569), t246690, uint32_t(1)); }); }); ({ const Value t246697[] = {Value(function(w18192, "", 1, {e_95166}, 2))}; invoke(t246696, NM(326), SITE(161570), t246697, uint32_t(1)); }); }); }); Value id_95172 = ({ const Value t246705 = ({ const Value t246704 = get(e_95166, NM(1), SITE(161571)); truthy(t246704) ? t246704 : ({ const bool t246703 = equal(way2_95171, TX(2622)); !t246703 ? Value(t246703) : ({ const Value t246701 = ({ const Value t246699 = global(NM(2), SITE(161572)); ({ const Value t246700[] = {G.RIVALS_4186}; invoke(t246699, NM(415), SITE(161573), t246700, uint32_t(1)); }); }); ({ const Value t246702[] = {Value(function(w18194, "", 1, {e_95166}, 2))}; invoke(t246701, NM(326), SITE(161574), t246702, uint32_t(1)); }); }); }); }); truthy(t246705) ? t246705 : null; }); Value r_95173 = element(G.RIVALS_4186, id_95172); Value job3_95174 = get(e_95166, NM(327), SITE(161575)); bool joke_95175 = (equal(get(e_95166, NM(107), SITE(161576)), TX(2819)) && !truthy(({ const Value t246706 = regex(TX(15928), ""); ({ const Value t246707[] = {get(e_95166, NM(60), SITE(161577))}; invoke(t246706, NM(186), SITE(161578), t246707, uint32_t(1)); }); })));
(void)({ const Value t246708 = get(self, NM(907), SITE(161579)); ({ const Value t246709[] = {made(SHAPE(2540), {({ const Value t246710 = listed({get(s2_95165, NM(72), SITE(161580)), get(s2_95165, NM(368), SITE(161581)), get(s2_95165, NM(1789), SITE(161582)), get(e_95166, NM(107), SITE(161583)), get(e_95166, NM(1065), SITE(161584)), id_95172}); invoke(t246710, NM(42), SITE(161585), nullptr, uint32_t(0)); }), get(e_95166, NM(107), SITE(161586)), way2_95171, id_95172, Value(Jmod(num(get(s2_95165, NM(72), SITE(161587))), 997.0)), get(s2_95165, NM(1789), SITE(161588)), Value(joke_95175), Value(!truthy(own8_95169)), (truthy(own8_95169) ? f18191(own8_95169) : made(SHAPE(2441), {Value(9.0), Value(0.0)})), (truthy(get(e_95166, NM(156), SITE(161594))) ? f18191(get(get(e_95166, NM(156), SITE(161589)), NM(898), SITE(161590))) : (truthy(r_95173) ? made(SHAPE(2541), {get(r_95173, NM(78), SITE(161591)), ({ const Value t246711[] = {get(r_95173, NM(78), SITE(161592)), ({ const Value t246712[] = {get(r_95173, NM(86), SITE(161593))}; call(G.idOf_1079, undefined, t246712, uint32_t(1)); }), null}; call(G.other_1080, undefined, t246711, uint32_t(3)); })}) : made(SHAPE(2441), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t246713 = regex(TX(2615), "i"); ({ const Value t246714[] = {get(e_95166, NM(1829), SITE(161595))}; invoke(t246713, NM(186), SITE(161596), t246714, uint32_t(1)); }); })) ? TX(2615) : TX(2596)), get(e_95166, NM(1818), SITE(161597)), ({ const Value t246716 = job3_95174; !truthy(t246716) ? t246716 : made(SHAPE(2542), {(equal(get(job3_95174, NM(107), SITE(161599)), TX(2311)) ? get(job3_95174, NM(78), SITE(161598)) : null), ({ const Value t246715[] = {get(job3_95174, NM(828), SITE(161600))}; call(G.___4932, undefined, t246715, uint32_t(1)); }), (equal(get(job3_95174, NM(107), SITE(161601)), TX(2311)) ? TX(15929) : TX(15930))}); }), ({ const Value t246717[] = {s2_95165}; call(G.homeOf_4525, undefined, t246717, uint32_t(1)); }), ({ Value t246719 = listed({TX(3772), TX(3772), TX(3773), TX(3773), TX(3773), TX(3774), TX(3774), TX(3774), TX(3770), TX(3770), TX(3770), TX(3772)}); element(t246719, Jmod((std::floor((({ double t246718 = (num(get(s2_95165, NM(1789), SITE(161602))) - 1.0); (t246718 / G.WEEKS_4126); }) * 12.0)) + 11.0), 12.0)); }), get(g_95164, NM(1829), SITE(161603))})}; invoke(t246708, NM(421), SITE(161604), t246709, uint32_t(1)); }); });
return TX(15931);
}
// function 155795
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value x_95208 = c[0]; 
return glue({TX(15951), (truthy(get(x_95208, NM(825), SITE(161694))) ? TX(3086) : (truthy(get(x_95208, NM(907), SITE(161693))) ? TX(4551) : TX(26))), TX(15952), (truthy(get(x_95208, NM(825), SITE(161696))) ? TX(3086) : (truthy(get(x_95208, NM(907), SITE(161695))) ? TX(4493) : TX(15953))), TX(4409), (truthy(get(x_95208, NM(825), SITE(161698))) ? TX(15954) : (truthy(get(x_95208, NM(907), SITE(161697))) ? TX(15955) : TX(15956))), TX(15942), ({ const Value t246805[] = {get(x_95208, NM(18), SITE(161699))}; call(G.h3_4931, undefined, t246805, uint32_t(1)); }), TX(15395), (truthy(get(x_95208, NM(825), SITE(161701))) ? TX(26) : ({ const Value t246806[] = {get(x_95208, NM(264), SITE(161700))}; call(G.h3_4931, undefined, t246806, uint32_t(1)); })), TX(15957)});
}
// function 155825
Value w18222(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_95244 = c.fn->held_()[0];   
return ({ const Value t246959 = ({ const Value t246957 = get(g_95244, NM(1843), SITE(161854)); ({ const Value t246958[] = {Value(function(w18223, "", 1, {self}, 2))}; invoke(t246957, NM(41), SITE(161855), t246958, uint32_t(1)); }); }); ({ const Value t246960[] = {TX(26)}; invoke(t246959, NM(42), SITE(161856), t246960, uint32_t(1)); }); });
}
// function 155842
Value w18232(const Call& c) { (void)c;   const Value enter2_95265 = c.fn->held_()[0];  Value c2_95268 = c[0]; 
return Value(!equal(c2_95268, enter2_95265));
}
// best 156292
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value i_95450 = c[0]; 
return (truthy(get(G.S36_4966, NM(2158), SITE(162521))) ? null : ({ const Value t247599 = G.store4_3934; ({ const Value t247600[] = {({ const Value t247601[] = {i_95450}; call(G.bestKey_4968, undefined, t247601, uint32_t(1)); }), null}; invoke(t247599, NM(147), SITE(162520), t247600, uint32_t(2)); }); }));
}
// pedals 156625
Value w18348(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_4999 = ({ const Value t247848 = global(NM(997), SITE(162703)); invoke(t247848, NM(907), SITE(162704), nullptr, uint32_t(0)); }));
(void)({ const Value t247849 = G.host3_4947; ({ const Value t247850[] = {TX(4353), made(SHAPE(952), {(truthy(({ Value t247852; t247852 = ({ const Value t247853 = G.aided_4998; if (t247853.none()) goto L247851; get(t247853, NM(1657), SITE(162707)); }); L247851: t247852; })) ? get(G.aided_4998, NM(1751), SITE(162705)) : get(G.S36_4966, NM(1751), SITE(162706))), Value(({ Value t247858 = get(G.S36_4966, NM(510), SITE(162708)); Jmax(num(t247858), num(({ const Value t247857 = ({ Value t247855; t247855 = ({ const Value t247856 = G.aided_4998; if (t247856.none()) goto L247854; get(t247856, NM(510), SITE(162709)); }); L247854: t247855; }); truthy(t247857) ? t247857 : Value(0.0); }))); })), get(G.S36_4966, NM(1808), SITE(162710))})}; invoke(t247849, NM(2174), SITE(162711), t247850, uint32_t(2)); }); });
return undefined;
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
// newDriver 157801
Value w18599(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5371();
(void)({ const Value t249020 = G.drivers_3935; ({ const Value t249021[] = {TX(26)}; invoke(t249020, NM(432), SITE(163827), t249021, uint32_t(1)); }); });
(void)({ const Value t249022 = G.store4_3934; ({ const Value t249023[] = {TX(16599), Value(1.0)}; invoke(t249022, NM(150), SITE(163828), t249023, uint32_t(2)); }); });
(void)({ const Value t249024 = global(NM(2296), SITE(163829)); invoke(t249024, NM(3774), SITE(163830), nullptr, uint32_t(0)); });
return undefined;
}
// find 157912
Value w18618(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249132 = G.pad_5152; invoke(t249132, NM(326), SITE(163902), nullptr, uint32_t(0)); });
}
// hint2 158024
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_95757 = c[0]; Value a2_95758 = c[1]; 
Value n3_95759 = (truthy(a2_95758) ? ({ const Value t249228 = G.pad_5152; ({ const Value t249229[] = {element(get(G.pad_5152, NM(41), SITE(163971)), a2_95758)}; invoke(t249228, NM(18), SITE(163972), t249229, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_95757, NM(2224), SITE(163973)), NM(705), SITE(163974)), n3_95759)) {
(void)({ const Value t249230 = n3_95759; set(get(e_95757, NM(2224), SITE(163975)), NM(705), t249230, SITE(163976)); t249230; });
}
return undefined;
}
// text 158092
Value w18666(const Call& c) { (void)c;     Value el2_95766 = c[0]; Value s2_95767 = c[1]; 
if (!equal(get(get(el2_95766, NM(2224), SITE(163981)), NM(81), SITE(163982)), s2_95767)) {
{
(void)({ const Value t249241 = s2_95767; set(get(el2_95766, NM(2224), SITE(163983)), NM(81), t249241, SITE(163984)); t249241; });
(void)({ const Value t249242 = s2_95767; set(el2_95766, NM(2172), t249242, SITE(163985)); t249242; });
(void)({ const Value t249243 = el2_95766; ({ const Value t249244[] = {({ const Value t249245 = global(NM(30), SITE(163986)); ({ const Value t249246[] = {TX(13678)}; invoke(t249245, NM(591), SITE(163987), t249246, uint32_t(1)); }); })}; invoke(t249243, NM(2208), SITE(163988), t249244, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f33, "townfolk.js:47 h4"},
{(const void*)f38, "townfolk.js:62 limb6"},
{(const void*)w53, "puff.js:10 function"},
{(const void*)w161, "germanyview.js:107 function"},
{(const void*)f165, "germanyview.js:112 beach"},
{(const void*)w302, "road.js:155 function"},
{(const void*)w501, "figure.js:191 cup"},
{(const void*)w507, "figure.js:192 pretzel"},
{(const void*)f631, "fauna.js:275 tint4"},
{(const void*)w639, "fauna.js:294 function"},
{(const void*)f676, "roadbeasts.js:62 person"}, {(const void*)w676, "roadbeasts.js:62 person"},
{(const void*)w703, "stationroom.js:79 function"},
{(const void*)w722, "stationroom.js:100 function"},
{(const void*)w747, "roadstop.js:39 text"},
{(const void*)f803, "restplace.js:56 tree"},
{(const void*)w865, "stationlocal.js:70 function"},
{(const void*)w877, "stationlocal.js:80 function"},
{(const void*)g1016, "stationlocal.js:169 function"}, {(const void*)w1016, "stationlocal.js:169 function"},
{(const void*)g1051, "stationwild.js:24 function"}, {(const void*)w1051, "stationwild.js:24 function"},
{(const void*)w1119, "stationwild.js:55 function"},
{(const void*)g1130, "stationwild.js:57 function"}, {(const void*)w1130, "stationwild.js:57 function"},
{(const void*)f1168, "stationrest.js:14 back4"}, {(const void*)w1168, "stationrest.js:14 back4"},
{(const void*)w1361, "stationmoon.js:30 function"},
{(const void*)w1362, "stationmoon.js:30 function"},
{(const void*)f1475, "paint.js:100 picture"},
{(const void*)w1535, "carart.js:1287 function"},
{(const void*)w1776, "cloudpaint.js:191 f3"},
{(const void*)w1852, "light.js:134 function"},
{(const void*)f1908, "roadview.js:330 to"},
{(const void*)f1969, "roadview.js:422 red"}, {(const void*)w1969, "roadview.js:422 red"},
{(const void*)f2020, "roadview.js:560 guards"},
{(const void*)f2136, "roadview.js:188 orb"},
{(const void*)w2239, "alpsland.js:67 lit"},
{(const void*)w2291, "nevadaview.js:130 function"},
{(const void*)w2348, "nevadaland.js:114 function"},
{(const void*)w2367, "nevadaland.js:142 function"},
{(const void*)w2415, "nevadacity.js:132 function"},
{(const void*)f2486, "africaview.js:97 r"}, {(const void*)w2486, "africaview.js:97 r"},
{(const void*)f2546, "africamarket.js:91 r"}, {(const void*)w2546, "africamarket.js:91 r"},
{(const void*)f2552, "asiaview.js:81 lo"},
{(const void*)w2603, "asiaview.js:155 function"},
{(const void*)f2637, "asiaplaces.js:51 mat5"}, {(const void*)w2637, "asiaplaces.js:51 mat5"},
{(const void*)f2751, "floridaview.js:92 done2"},
{(const void*)w2827, "floridaplaces.js:116 function"},
{(const void*)f2838, "floridaplaces.js:140 seacow"},
{(const void*)w2846, "grains.js:7 fly2"},
{(const void*)f2872, "moonplace.js:50 roofAt"},
{(const void*)f2891, "mooncity.js:26 r"},
{(const void*)w2940, "mooncity.js:97 function"},
{(const void*)f2996, "mooncity.js:142 t"},
{(const void*)f3107, "moonsky.js:68 h4"},
{(const void*)f3201, "dreamview.js:95 at11"},
{(const void*)f3210, "dreamview.js:168 mat5"}, {(const void*)w3210, "dreamview.js:168 mat5"},
{(const void*)f3230, "japankit.js:128 at11"},
{(const void*)w3333, "japantokyo.js:163 function"},
{(const void*)f3373, "japantokyo.js:222 behindCity"},
{(const void*)w3377, "japantokyo.js:223 skip"},
{(const void*)w3419, "japansights.js:43 function"},
{(const void*)w3486, "japanview.js:11 function"},
{(const void*)f3516, "gallery.js:13 build3"},
{(const void*)f3520, "gallery.js:15 ro"}, {(const void*)w3520, "gallery.js:15 ro"},
{(const void*)f3599, "form3.js:100 atCut"},
{(const void*)f3867, "solid.js:10 dim6"},
{(const void*)f3901, "solid.js:39 uH"}, {(const void*)w3901, "solid.js:39 uH"},
{(const void*)w4028, "traffic.js:27 function"},
{(const void*)f4105, "moonview.js:32 put5"},
{(const void*)f4314, "builder.js:21 keepOld"},
{(const void*)f4408, "career.js:333 atThePump"},
{(const void*)w4414, "career.js:339 prace"},
{(const void*)w4439, "career.js:386 function"},
{(const void*)w4483, "career.js:653 function"},
{(const void*)w4484, "career.js:653 function"},
{(const void*)w4669, "shoprudy.js:53 function"},
{(const void*)w4693, "shopmarta.js:23 function"},
{(const void*)w4703, "shopunder.js:19 function"},
{(const void*)w4731, "shopunder.js:49 view"},
{(const void*)w4864, "shophome.js:48 function"},
{(const void*)w4866, "shophome.js:50 function"},
{(const void*)w4921, "shophome.js:111 function"},
{(const void*)w5039, "shopshed.js:238 at"},
{(const void*)w5165, "shopacts.js:54 at"},
{(const void*)w5166, "shopacts.js:56 function"},
{(const void*)f5241, "shoplife.js:71 visit2"},
{(const void*)w5277, "shopdeal.js:84 function"},
{(const void*)f5314, "shopbig.js:29 cup2"},
{(const void*)w5537, "motion.js:20 speedSet"},
{(const void*)f5694, "dials2.js:7 vmax"},
{(const void*)w5710, "dials2.js:35 back"},
{(const void*)w5727, "dials2.js:75 back"},
{(const void*)w5849, "dials2.js:391 live"},
{(const void*)f5886, "dials.js:35 X"},
{(const void*)w6035, "dials.js:354 function"},
{(const void*)w6103, "dials.js:428 setCar"},
{(const void*)w6160, "germanykit.js:43 doyOf"},
{(const void*)w6503, "germanysights.js:75 onionchurch"},
{(const void*)w6555, "germanysights.js:172 function"},
{(const void*)w6585, "germanyland.js:39 tanks"},
{(const void*)w6592, "germanyland.js:46 wood"},
{(const void*)w6904, "roadclose.js:47 function"},
{(const void*)w6907, "roadclose.js:52 oncoming"},
{(const void*)w6928, "roadknown.js:12 step"},
{(const void*)w7106, "figure.js:70 ohno"},
{(const void*)w7125, "figure.js:89 photo"},
{(const void*)w7159, "figure.js:124 gun"},
{(const void*)w7239, "roadside.js:31 wet"},
{(const void*)w7329, "stationroom.js:42 scare"},
{(const void*)g7330, "stationroom.js:45 begin"}, {(const void*)w7330, "stationroom.js:45 begin"},
{(const void*)g7432, "stationlocal.js:23 function"}, {(const void*)w7432, "stationlocal.js:23 function"},
{(const void*)w7444, "stationlocal.js:35 function"},
{(const void*)g7502, "stationplays.js:85 function"}, {(const void*)w7502, "stationplays.js:85 function"},
{(const void*)w7564, "stationplays.js:121 function"},
{(const void*)w7565, "stationplays.js:121 function"},
{(const void*)w7610, "stationlife.js:75 who"},
{(const void*)w7623, "stationlife.js:100 also"},
{(const void*)w7678, "stationlife.js:161 before"},
{(const void*)w7702, "stationlife.js:183 function"},
{(const void*)w7764, "stationlife.js:252 stream"},
{(const void*)w7854, "roadherd.js:21 begin"},
{(const void*)w7953, "carart.js:1283 PEAK"},
{(const void*)w7981, "carart.js:1332 function"},
{(const void*)w8070, "roadage.js:122 function"},
{(const void*)w8076, "roadage.js:131 mouth"},
{(const void*)w8104, "roadpaint.js:13 mixc_"},
{(const void*)w8233, "weather.js:147 winter"},
{(const void*)w8249, "wild.js:23 LANDSCAPE"},
{(const void*)w8281, "wild.js:83 P14"},
{(const void*)w8400, "light.js:25 near4"},
{(const void*)w8420, "light.js:151 limitMag"},
{(const void*)w8470, "roadview.js:98 cone2"},
{(const void*)w8490, "roadview.js:118 function"},
{(const void*)w8506, "alpssights.js:6 across"},
{(const void*)w8697, "alpsregions.js:44 function"},
{(const void*)w8699, "alpslittles.js:4 out3"},
{(const void*)w8764, "alps.js:45 function"},
{(const void*)w8783, "tow.js:7 ready4"},
{(const void*)w8869, "nevadaview.js:227 function"},
{(const void*)w8932, "nevadaview.js:309 function"},
{(const void*)w9296, "nevadalittles.js:105 shades"},
{(const void*)w9301, "nevadalittles.js:111 elk"},
{(const void*)w9308, "nevadalittles.js:120 flyfisher"},
{(const void*)w9317, "nevadalittles.js:129 chipmunk"},
{(const void*)w9379, "nevadacity.js:12 word"},
{(const void*)f9400, "nevadacity.js:65 at11"},
{(const void*)w9638, "africaview.js:8 pumpWheel"},
{(const void*)f9799, "africamarket.js:33 pot"},
{(const void*)w9808, "africamarket.js:40 function"},
{(const void*)w9901, "asiaview.js:212 function"},
{(const void*)w9913, "asiaview.js:249 tinhouses"},
{(const void*)w9936, "asiaview.js:289 function"},
{(const void*)w9971, "asiaview.js:344 washing"},
{(const void*)w10023, "asiaplaces.js:142 fronts8"},
{(const void*)w10110, "asiaplaces.js:252 seaglow"},
{(const void*)w10122, "africaplaces.js:11 function"},
{(const void*)w10289, "africa.js:128 dry"},
{(const void*)w10315, "asiabazaar.js:14 function"},
{(const void*)w10379, "asia.js:5 day12"},
{(const void*)w10417, "asia.js:106 species"},
{(const void*)w10424, "asia.js:148 function"},
{(const void*)w10537, "floridaview.js:219 lounger"},
{(const void*)w10550, "floridaview.js:233 turtlenest"},
{(const void*)w10661, "floridaplaces.js:154 newstower"},
{(const void*)w10790, "floridaplaces.js:282 function"},
{(const void*)w10872, "florida.js:75 species"},
{(const void*)f10976, "moonstamp.js:62 r"},
{(const void*)w11020, "moontown.js:45 garden"},
{(const void*)w11029, "moontown.js:53 stall"},
{(const void*)w11141, "mooncity.js:127 height"},
{(const void*)w11310, "dreamview.js:105 deepdish"},
{(const void*)w11328, "dreamview.js:120 function"},
{(const void*)w11344, "dreamview.js:152 robot"},
{(const void*)w11461, "japankit.js:184 steam"},
{(const void*)w11594, "japanplaces.js:68 function"},
{(const void*)w11622, "japanplaces.js:99 fire3"},
{(const void*)w11711, "japanlittles.js:103 manju"},
{(const void*)w11969, "close.js:13 shade"},
{(const void*)w11975, "close.js:17 function"},
{(const void*)w12055, "moon.js:67 function"},
{(const void*)w12195, "moon.js:149 function"},
{(const void*)f12204, "moon.js:154 P14"},
{(const void*)w12223, "moon.js:170 free"},
{(const void*)w12326, "meet.js:1 meet"},
{(const void*)f12567, "scene.js:236 pt"},
{(const void*)w12574, "scene.js:242 function"},
{(const void*)w12829, "traffic.js:345 trailer"},
{(const void*)w12837, "traffic.js:360 first"},
{(const void*)w12984, "traffic.js:619 back"},
{(const void*)w13018, "traffic.js:661 first"},
{(const void*)w13029, "traffic.js:669 face"},
{(const void*)w13139, "young.js:20 pane5"},
{(const void*)w13175, "young.js:257 bonnet"},
{(const void*)w13191, "young.js:422 dash"},
{(const void*)w13216, "young.js:642 bonnet"},
{(const void*)w13291, "street.js:463 bonnet"},
{(const void*)w13418, "cars3.js:274 draw"},
{(const void*)w13491, "groupc.js:11 rod"},
{(const void*)w13508, "hoods.js:7 swell"},
{(const void*)w13563, "hoods.js:86 draw"},
{(const void*)w13578, "hoods.js:102 draw"},
{(const void*)w13804, "view.js:28 draw"},
{(const void*)w13834, "view.js:80 function"},
{(const void*)f13842, "view.js:100 P14"},
{(const void*)w13909, "clocks.js:163 on"},
{(const void*)w13939, "clocks.js:236 function"},
{(const void*)w14029, "young.js:47 door"},
{(const void*)w14051, "eight.js:9 door"},
{(const void*)w14178, "shopwrecks.js:1 star"},
{(const void*)w14517, "scene.js:402 function"},
{(const void*)w14570, "scene.js:606 function"},
{(const void*)f14574, "scene.js:630 P14"},
{(const void*)w14604, "crash.js:63 over_"},
{(const void*)w14701, "order.js:7 headOf"},
{(const void*)w14723, "profile.js:15 rename"},
{(const void*)w14724, "profile.js:16 remove"},
{(const void*)w14849, "crowd.js:231 function"},
{(const void*)w14968, "surroundlife.js:77 function"},
{(const void*)w14969, "surroundlife.js:78 function"},
{(const void*)w14998, "surroundlife.js:109 function"},
{(const void*)w15086, "surroundlife.js:199 function"},
{(const void*)w15132, "surround.js:40 function"},
{(const void*)w15146, "surround.js:54 function"},
{(const void*)w15162, "surround.js:70 function"},
{(const void*)w15175, "surround.js:84 function"},
{(const void*)w15212, "surround.js:123 function"},
{(const void*)w15220, "surround.js:132 function"},
{(const void*)w15250, "surround.js:161 function"},
{(const void*)w15467, "radio.js:19 mix15"},
{(const void*)w15477, "radio.js:35 function"},
{(const void*)w15555, "stage.js:24 setCar"},
{(const void*)w15560, "stage.js:28 step"},
{(const void*)w15712, "tour.js:59 steer"},
{(const void*)w15763, "tour.js:181 function"},
{(const void*)w15778, "pad.js:18 constructor"},
{(const void*)w15949, "career.js:419 rounds"},
{(const void*)w15961, "career.js:443 function"},
{(const void*)w15962, "career.js:444 fit"},
{(const void*)w16028, "career.js:463 text"},
{(const void*)w16120, "career.js:584 dial"},
{(const void*)w16161, "career.js:694 tuneLimits"},
{(const void*)w16190, "career.js:872 week"},
{(const void*)w16237, "career.js:915 slip"},
{(const void*)w16306, "career.js:950 table"},
{(const void*)w16356, "careerrun.js:71 factors"},
{(const void*)w16421, "shoprudy.js:70 function"},
{(const void*)w16471, "shopmarta.js:36 function"},
{(const void*)w16480, "shopmarta.js:40 function"},
{(const void*)w16486, "shopmarta.js:44 function"},
{(const void*)w16510, "shopway.js:28 function"},
{(const void*)w16548, "shopunder.js:8 function"},
{(const void*)w16570, "shopollie.js:34 folds"},
{(const void*)w16576, "shopollie.js:41 cat2"},
{(const void*)w16579, "shopollie.js:45 face3"},
{(const void*)w16658, "shopollie.js:174 rings2"},
{(const void*)w16662, "shopollie.js:177 function"},
{(const void*)w16749, "shopdrive.js:1 still"},
{(const void*)w16817, "shophome.js:32 cup"},
{(const void*)w16871, "shophome.js:103 state3"},
{(const void*)w16900, "shophome.js:135 function"},
{(const void*)w16921, "shophome.js:146 function"},
{(const void*)w16922, "shophome.js:146 function"},
{(const void*)w16940, "shopshed.js:6 kin2"},
{(const void*)w16952, "shopshed.js:52 function"},
{(const void*)w16994, "shopshed.js:94 function"},
{(const void*)w17008, "shopshed.js:102 wiper"},
{(const void*)w17011, "shopshed.js:107 play"},
{(const void*)w17025, "shopshed.js:114 play"},
{(const void*)w17074, "shopacts.js:43 lean4"},
{(const void*)w17132, "shoplife.js:27 function"},
{(const void*)w17159, "shoplife.js:35 function"},
{(const void*)w17405, "shop.js:113 function"},
{(const void*)w17441, "shopview.js:37 function"},
{(const void*)w17547, "shopfilm.js:30 ends"},
{(const void*)w17584, "firstplaces.js:17 pools3"},
{(const void*)w17782, "firstevening.js:187 function"},
{(const void*)w17901, "weekcard.js:28 rain"},
{(const void*)w17956, "weekcard.js:92 function"},
{(const void*)w17957, "weekcard.js:94 heardrival"},
{(const void*)w18009, "weekcard.js:126 live"},
{(const void*)w18044, "weekcard.js:148 film"},
{(const void*)w18052, "weekcard.js:154 function"},
{(const void*)w18186, "careerview.js:137 event_"},
{(const void*)w18206, "careerview.js:156 function"},
{(const void*)w18222, "careerview.js:173 function"},
{(const void*)w18232, "careerview.js:183 function"},
{(const void*)w18332, "main.js:102 best"},
{(const void*)w18348, "main.js:184 pedals"},
{(const void*)w18564, "main.js:393 tank"},
{(const void*)w18572, "main.js:402 changed"},
{(const void*)w18599, "main.js:407 newDriver"},
{(const void*)w18618, "main.js:427 find"},
{(const void*)w18664, "main.js:437 hint2"},
{(const void*)w18666, "main.js:450 text"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
