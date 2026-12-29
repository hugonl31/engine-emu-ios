#include "game.hpp"
// function 522
Value w5(const Call& c) { (void)c;   const Value i_6205 = c.fn->held_()[0];  Value e_6206 = c[0]; 
return Value((({ Value t46 = get(i_6205, NM(0), SITE(20)); less(t46, add(e_6206, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6205, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6205, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6206) - 260.0)), 1); })));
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
Value w301(const Call& c) { (void)c;     Value z_8586 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_8586, 0.0)))), element(z_8586, 2.0)});
}
// keep4 16561
Value f311(Value map_8630, Value k_8631, Value make6_8632, double max13_8633) { 
Value v_8634 = ({ const Value t4462 = map_8630; ({ const Value t4463[] = {k_8631}; invoke(t4462, NM(147), SITE(2879), t4463, uint32_t(1)); }); });
if (!truthy(v_8634)) {
{
if (less(get(map_8630, NM(148), SITE(2880)), Value(max13_8633), 3)) {
(void)({ const Value t4464 = map_8630; ({ const Value t4465[] = {get(({ const Value t4467 = ({ const Value t4466 = map_8630; invoke(t4466, NM(415), SITE(2881), nullptr, uint32_t(0)); }); invoke(t4467, NM(469), SITE(2882), nullptr, uint32_t(0)); }), NM(470), SITE(2883))}; invoke(t4464, NM(471), SITE(2884), t4465, uint32_t(1)); }); });
}
(void)({ const Value t4468 = map_8630; ({ const Value t4469[] = {k_8631, (v_8634 = ({ const Value t4470[] = {k_8631}; call(make6_8632, undefined, t4470, uint32_t(1)); }))}; invoke(t4468, NM(150), SITE(2885), t4469, uint32_t(2)); }); });
}
}
return v_8634;
}
// blend3 17007
Value f356(Value s2_8735, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value c2_8736 = f353(s2_8735, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double a2_8737 = (num(s2_8735) - num(get(c2_8736, NM(324), SITE(2985)))); double b_8738 = (num(get(c2_8736, NM(82), SITE(2986))) - num(s2_8735));
if (less(Value(a2_8737), EDGE4_8293->v, 0)) {
return listed({get(c2_8736, NM(67), SITE(2987)), get(f324(c2_8736, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2988)), Value((0.5 - (0.5 * num(({ const Value t4618[] = {Value((a2_8737 / num(EDGE4_8293->v)))}; call(G.S_27, undefined, t4618, uint32_t(1)); })))))});
}
if (less(Value(b_8738), EDGE4_8293->v, 0)) {
return listed({get(c2_8736, NM(67), SITE(2989)), get(f323(c2_8736, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2990)), Value((0.5 - (0.5 * num(({ const Value t4619[] = {Value((b_8738 / num(EDGE4_8293->v)))}; call(G.S_27, undefined, t4619, uint32_t(1)); })))))});
}
return listed({get(c2_8736, NM(67), SITE(2991)), get(c2_8736, NM(67), SITE(2992)), Value(0.0)});
}
Value w356(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f356(c[0], find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// profile2 17185
Value f388(Value a2_8854, Value b_8855, Value n3_8856, Value height_8292, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value l_8857 = ({ const Value t4774[] = {add(n3_8856, Value(1.0))}; construct(global(NM(485), SITE(3136)), t4774, uint32_t(1)); });
{ double i_8858 = 0.0;
for (; less(Value(i_8858), n3_8856, 2); (i_8858 = (i_8858 + 1.0))) {
(void)({ double t4778 = i_8858; ({ const Value t4777 = f355(add(a2_8854, Value((({ double t4776 = (num(b_8855) - num(a2_8854)); (t4776 * i_8858); }) / num(n3_8856)))), find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); put(l_8857, Value(t4778), t4777); t4777; }); });
} }
return l_8857;
}
Value w388(const Call& c) { (void)c; const Value height_8292 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f388(c[0], c[1], c[2], height_8292, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// phone 22350
Value w513(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7050 = (num(x_9750) - 0.02); double t7051 = (num(y_9751) - 0.01); f494(Value(t7050), Value(t7051), 0.045, 0.1, ({ const Value t7049[] = {TX(342)}; call(tint4_9742, undefined, t7049, uint32_t(1)); }), undefined, area5_9745); });
}
// hands 24704
Value f652(double f3_10469, Box* c2_10394, Value paws_10422, Value K_10401, Value hand5_10413) { Globals& G = *now_; 
(void)({ const Value t9996 = c2_10394->v; invoke(t9996, NM(132), SITE(6417), nullptr, uint32_t(0)); });
(void)({ Value t9997 = c2_10394->v; Value t9998 = element(element(paws_10422, f3_10469), 0.0); f588(t9997, t9998, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t9999 = c2_10394->v; Value t10000 = element(element(paws_10422, f3_10469), 1.0); f588(t9999, t10000, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10001 = K_10401; ({ const Value t10002[] = {(truthy(f3_10469) ? ({ const Value t10003[] = {hand5_10413, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t10003, uint32_t(3)); }) : hand5_10413)}; invoke(t10001, NM(134), SITE(6418), t10002, uint32_t(1)); }); });
return undefined;
}
// beast 25424
Value f673(Value c2_10645, Value name_10646, Value x_10647, Value y_10648, Value m3_10649_p, Value o_10650) { Globals& G = *now_; Box* m3_10649 = box(m3_10649_p); if (missing(o_10650)) o_10650 = Value(object()); 
if (truthy(element(G.SITS_735, name_10646))) {
return ({ Value t10645 = ({ const Value t10643 = get(o_10650, NM(810), SITE(6751)); truthy(t10643) ? t10643 : element(G.SITS_735, name_10646); }); Value t10646 = m3_10649->v; f589(c2_10645, t10645, x_10647, y_10648, t10646, ({ Obj* t10644 = object(2); copyInto(t10644, o_10650); t10644->put(NM(735), Value(1.0)); Value{t10644}; })); });
}
if (truthy(element(G.KIN_719, name_10646))) {
return f589(c2_10645, name_10646, x_10647, y_10648, m3_10649->v, o_10650);
}
if (truthy(element(G.FOWL_737, name_10646))) {
return f628(c2_10645, name_10646, x_10647, y_10648, m3_10649->v, o_10650);
}
if (truthy(({ const Value t10647 = element(G.WILD_768, name_10646); !truthy(t10647) ? t10647 : Value(!truthy(get(o_10650, NM(610), SITE(6752)))); }))) {
return ({ const Value t10648 = G.WILD_768; const Value t10649 = element(t10648, name_10646); ({ const Value t10650[] = {c2_10645, x_10647, y_10648, m3_10649->v, o_10650}; call(t10649, t10648, t10650, uint32_t(5)); }); });
}
Value q2_10651 = ({ const Value t10651[] = {element(G.BEASTS_772, name_10646)}; call(G.ready2_773, undefined, t10651, uint32_t(1)); });
if (!truthy(q2_10651)) {
return undefined;
}
(void)(m3_10649->v = Value(({ Value t10653 = m3_10649->v; (num(t10653) * num(({ const Value t10652 = get(o_10650, NM(107), SITE(6753)); truthy(t10652) ? t10652 : Value(1.0); }))); })));
double w_10652 = ({ Value t10655 = ({ const Value t10654 = get(o_10650, NM(32), SITE(6754)); truthy(t10654) ? t10654 : Value(0.8); }); (num(t10655) / num(m3_10649->v)); }); bool step3_10653 = ({ Value t10656 = get(o_10650, NM(79), SITE(6755)); !equal(t10656, ({ 0.0; undefined; })); }); bool big3_10654 = less(m3_10649->v, Value(5.0), 1);
(void)({ const Value t10657 = c2_10645; invoke(t10657, NM(54), SITE(6756), nullptr, uint32_t(0)); });
(void)({ const Value t10658 = c2_10645; ({ const Value t10659[] = {x_10647, y_10648}; invoke(t10658, NM(153), SITE(6757), t10659, uint32_t(2)); }); });
if (truthy(get(o_10650, NM(143), SITE(6758)))) {
(void)({ const Value t10660 = c2_10645; ({ const Value t10661[] = {Value((-num(get(o_10650, NM(143), SITE(6759)))))}; invoke(t10660, NM(526), SITE(6760), t10661, uint32_t(1)); }); });
}
(void)({ const Value t10662 = c2_10645; ({ const Value t10663[] = {Value(({ Value t10665 = ({ const Value t10664 = get(o_10650, NM(85), SITE(6761)); truthy(t10664) ? t10664 : Value(1.0); }); (num(t10665) * num(m3_10649->v)); })), Value((-num(m3_10649->v)))}; invoke(t10662, NM(128), SITE(6762), t10663, uint32_t(2)); }); });
(void)({ const Value t10667 = ({ const Value t10666 = TX(70); set(c2_10645, NM(130), t10666, SITE(6763)); t10666; }); set(c2_10645, NM(129), t10667, SITE(6764)); t10667; });
Value al_10655 = get(c2_10645, NM(151), SITE(6765));
if (truthy(({ const Value t10668 = get(o_10650, NM(730), SITE(6766)); !truthy(t10668) ? t10668 : get(q2_10651, NM(103), SITE(6767)); }))) {
(void)({ const Value t10669 = c2_10645; ({ const Value t10670[] = {Value(0.0), Value(((-num(({ const Value t10671 = global(NM(39), SITE(6768)); ({ Arr* t10672 = array(1); spread(t10672, ({ const Value t10673 = get(q2_10651, NM(103), SITE(6769)); ({ const Value t10674[] = {Value(function(w674, "", 1, {}, 2))}; invoke(t10673, NM(41), SITE(6770), t10674, uint32_t(1)); }); })); const Value t10672r = invoke(t10671, NM(251), SITE(6771), t10672->a, uint32_t(t10672->n)); keep(t10672); t10672r; }); }))) * 0.82))}; invoke(t10669, NM(153), SITE(6772), t10670, uint32_t(2)); }); });
}

if (truthy(get(q2_10651, NM(103), SITE(6773)))) {
{ double i_10671 = 0.0;
for (; ({ double t10676 = i_10671; less(Value(t10676), lengthOf(get(q2_10651, NM(103), SITE(6774)), SITE(6775)), 0); }); (void)(i_10671 = (i_10671 + 2.0))) {
(void)f675(i_10671, true, q2_10651, o_10650, c2_10645, m3_10649, step3_10653, big3_10654);
} }
}
if (truthy(get(o_10650, NM(728), SITE(6776)))) {
{
(void)({ const Value t10677 = c2_10645; invoke(t10677, NM(54), SITE(6777), nullptr, uint32_t(0)); });
(void)({ const Value t10678 = c2_10645; ({ const Value t10679[] = {Value(0.2), Value((num(get(q2_10651, NM(401), SITE(6778))) * 0.55))}; invoke(t10678, NM(153), SITE(6779), t10679, uint32_t(2)); }); });
(void)({ const Value t10680 = c2_10645; ({ const Value t10681[] = {Value((0.36 * num(get(o_10650, NM(728), SITE(6780)))))}; invoke(t10680, NM(526), SITE(6781), t10681, uint32_t(1)); }); });
(void)({ const Value t10682 = c2_10645; ({ const Value t10683[] = {Value((-0.2)), Value(((-num(get(q2_10651, NM(401), SITE(6782)))) * 0.55))}; invoke(t10682, NM(153), SITE(6783), t10683, uint32_t(2)); }); });
}
}
if (truthy(get(q2_10651, NM(93), SITE(6784)))) {
{
const Value t10684 = listOf(get(q2_10651, NM(93), SITE(6785))); Value X_10672 = element(t10684, 0.0); Value Y_10673 = element(t10684, 1.0); Value dx_10674 = element(t10684, 2.0); Value dy_10675 = element(t10684, 3.0); Value T4_10676 = element(t10684, 4.0); double s2_10677 = ({ double t10686 = ((std::sin((num(({ const Value t10685 = get(o_10650, NM(720), SITE(6786)); truthy(t10685) ? t10685 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_10675))); (t10686 + (truthy(get(o_10650, NM(720), SITE(6787))) ? 0.02 : 0.0)); });
(void)({ const Value t10687 = c2_10645; invoke(t10687, NM(132), SITE(6788), nullptr, uint32_t(0)); });
(void)({ const Value t10688 = c2_10645; ({ const Value t10689[] = {X_10672, Y_10673}; invoke(t10688, NM(139), SITE(6789), t10689, uint32_t(2)); }); });
(void)({ const Value t10690 = c2_10645; ({ const Value t10691[] = {add(X_10672, Value((num(dx_10674) * 1.2))), add(Y_10673, Value((num(dy_10675) * 0.4))), add(add(X_10672, dx_10674), Value(s2_10677)), add(Y_10673, dy_10675)}; invoke(t10690, NM(322), SITE(6790), t10691, uint32_t(4)); }); });
(void)({ const Value t10692 = get(o_10650, NM(134), SITE(6791)); set(c2_10645, NM(131), t10692, SITE(6792)); t10692; });
(void)({ const double t10693 = Jmax(num(T4_10676), (0.9 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10693), SITE(6793)); t10693; });
(void)({ const Value t10694 = c2_10645; invoke(t10694, NM(136), SITE(6794), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10650, NM(728), SITE(6795)))) {
(void)({ const Value t10695 = c2_10645; invoke(t10695, NM(61), SITE(6796), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_10651, NM(103), SITE(6797)))) {
{ double i_10678 = 1.0;
for (; ({ double t10697 = i_10678; less(Value(t10697), lengthOf(get(q2_10651, NM(103), SITE(6798)), SITE(6799)), 0); }); (void)(i_10678 = (i_10678 + 2.0))) {
(void)f675(i_10678, false, q2_10651, o_10650, c2_10645, m3_10649, step3_10653, big3_10654);
} }
}
if (truthy(get(o_10650, NM(728), SITE(6800)))) {
{
(void)({ const Value t10698 = c2_10645; invoke(t10698, NM(54), SITE(6801), nullptr, uint32_t(0)); });
(void)({ const Value t10699 = c2_10645; ({ const Value t10700[] = {Value(0.2), Value((num(get(q2_10651, NM(401), SITE(6802))) * 0.55))}; invoke(t10699, NM(153), SITE(6803), t10700, uint32_t(2)); }); });
(void)({ const Value t10701 = c2_10645; ({ const Value t10702[] = {Value((0.36 * num(get(o_10650, NM(728), SITE(6804)))))}; invoke(t10701, NM(526), SITE(6805), t10702, uint32_t(1)); }); });
(void)({ const Value t10703 = c2_10645; ({ const Value t10704[] = {Value((-0.2)), Value(((-num(get(q2_10651, NM(401), SITE(6806)))) * 0.55))}; invoke(t10703, NM(153), SITE(6807), t10704, uint32_t(2)); }); });
}
}
double dip2_10657 = ({ Value t10707 = ({ const Value t10705 = get(o_10650, NM(727), SITE(6808)); truthy(t10705) ? t10705 : Value(0.0); }); (num(t10707) * num(({ const Value t10706 = get(q2_10651, NM(811), SITE(6809)); truthy(t10706) ? t10706 : Value(0.0); }))); }); double long3_10658 = (1.0 + ({ Value t10710 = ({ const Value t10708 = get(o_10650, NM(727), SITE(6810)); truthy(t10708) ? t10708 : Value(0.0); }); (num(t10710) * num(({ const Value t10709 = get(q2_10651, NM(123), SITE(6811)); truthy(t10709) ? t10709 : Value(0.0); }))); })); double turn4_10659 = ({ double t10714 = ({ double t10713 = (-num(({ const Value t10711 = get(o_10650, NM(727), SITE(6812)); truthy(t10711) ? t10711 : Value(0.0); }))); (t10713 * num(({ const Value t10712 = get(q2_10651, NM(727), SITE(6813)); truthy(t10712) ? t10712 : Value(0.0); }))); }); (t10714 + (step3_10653 ? (std::sin((num(get(o_10650, NM(79), SITE(6814))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t10715 = get(o_10650, NM(134), SITE(6815)); set(c2_10645, NM(49), t10715, SITE(6816)); t10715; });
(void)({ const Value t10716 = get(o_10650, NM(195), SITE(6817)); set(c2_10645, NM(131), t10716, SITE(6818)); t10716; });
(void)({ const double t10717 = (w_10652 * 2.0); set(c2_10645, NM(135), Value(t10717), SITE(6819)); t10717; });
if (big3_10654) {
{
(void)({ const double t10718 = (num(al_10655) * 0.7); set(c2_10645, NM(151), Value(t10718), SITE(6820)); t10718; });
(void)({ const Value t10719 = c2_10645; ({ const Value t10720[] = {get(q2_10651, NM(169), SITE(6821))}; invoke(t10719, NM(136), SITE(6822), t10720, uint32_t(1)); }); });
if (truthy(get(q2_10651, NM(155), SITE(6823)))) {
{
(void)({ const Value t10721 = c2_10645; invoke(t10721, NM(54), SITE(6824), nullptr, uint32_t(0)); });
(void)({ const Value t10722 = c2_10645; ({ const Value t10723[] = {element(get(q2_10651, NM(571), SITE(6825)), 0.0), Value((num(element(get(q2_10651, NM(571), SITE(6826)), 1.0)) - dip2_10657))}; invoke(t10722, NM(153), SITE(6827), t10723, uint32_t(2)); }); });
(void)({ const Value t10724 = c2_10645; ({ const Value t10725[] = {Value(1.0), Value(long3_10658)}; invoke(t10724, NM(128), SITE(6828), t10725, uint32_t(2)); }); });
(void)({ const Value t10726 = c2_10645; ({ const Value t10727[] = {Value(turn4_10659)}; invoke(t10726, NM(526), SITE(6829), t10727, uint32_t(1)); }); });
(void)({ const Value t10728 = c2_10645; ({ const Value t10729[] = {get(q2_10651, NM(155), SITE(6830))}; invoke(t10728, NM(136), SITE(6831), t10729, uint32_t(1)); }); });
(void)({ const Value t10730 = c2_10645; invoke(t10730, NM(61), SITE(6832), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10731 = al_10655; set(c2_10645, NM(151), t10731, SITE(6833)); t10731; });
}
}
(void)({ const Value t10732 = c2_10645; ({ const Value t10733[] = {get(q2_10651, NM(169), SITE(6834))}; invoke(t10732, NM(134), SITE(6835), t10733, uint32_t(1)); }); });
if (less(m3_10649->v, Value(16.0), 1)) {
{
(void)({ const Value t10735 = ({ const Value t10734[] = {c2_10645, q2_10651}; call(G.veil_781, undefined, t10734, uint32_t(2)); }); set(c2_10645, NM(49), t10735, SITE(6836)); t10735; });
(void)({ const Value t10736 = c2_10645; ({ const Value t10737[] = {get(q2_10651, NM(169), SITE(6837))}; invoke(t10736, NM(134), SITE(6838), t10737, uint32_t(1)); }); });
}
}
Value see3_10660 = ({ const bool t10739 = (({ Value t10738 = m3_10649->v; (num(t10738) * num(get(q2_10651, NM(401), SITE(6839)))); }) > 9.0); !t10739 ? Value(t10739) : element(G.EYES_777, name_10646); });
if (truthy(({ const Value t10740 = see3_10660; !truthy(t10740) ? t10740 : Value(!truthy(get(q2_10651, NM(155), SITE(6840)))); }))) {
(void)({ const Value t10741[] = {c2_10645, see3_10660, m3_10649->v, o_10650}; call(G.eye_782, undefined, t10741, uint32_t(4)); });
}
if (truthy(get(o_10650, NM(610), SITE(6841)))) {
{
Value e_10679 = get(q2_10651, NM(401), SITE(6842)); bool sits_10680 = !truthy(get(q2_10651, NM(103), SITE(6843))); Value Y_10681 = ({ const Value t10742 = get(q2_10651, NM(508), SITE(6844)); truthy(t10742) ? t10742 : Value((0.8 * num(e_10679))); });
(void)({ const Value t10743 = c2_10645; invoke(t10743, NM(132), SITE(6845), nullptr, uint32_t(0)); });
if (sits_10680) {
{
(void)({ const Value t10744 = c2_10645; ({ const Value t10745[] = {Value(((-0.3) * num(e_10679))), Value((0.5 * num(e_10679)))}; invoke(t10744, NM(139), SITE(6846), t10745, uint32_t(2)); }); });
(void)({ const Value t10746 = c2_10645; ({ const Value t10747[] = {Value(((-0.12) * num(e_10679))), Value((0.74 * num(e_10679)))}; invoke(t10746, NM(138), SITE(6847), t10747, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t10748 = c2_10645; ({ const Value t10749[] = {Value(((-0.28) * num(e_10679))), add(Y_10681, Value(0.01))}; invoke(t10748, NM(139), SITE(6848), t10749, uint32_t(2)); }); });
(void)({ const Value t10750 = c2_10645; ({ const Value t10751[] = {Value((0.06 * num(e_10679))), add(Y_10681, Value(0.015))}; invoke(t10750, NM(138), SITE(6849), t10751, uint32_t(2)); }); });
}
}
(void)({ const Value t10752 = get(get(o_10650, NM(610), SITE(6850)), NM(119), SITE(6851)); set(c2_10645, NM(131), t10752, SITE(6852)); t10752; });
(void)({ const double t10754 = ({ double t10753 = ((0.075 * num(e_10679)) + 0.015); Jmax(t10753, (1.2 / num(m3_10649->v))); }); set(c2_10645, NM(135), Value(t10754), SITE(6853)); t10754; });
(void)({ const Value t10755 = c2_10645; invoke(t10755, NM(136), SITE(6854), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10757 = ({ const Value t10756 = get(get(o_10650, NM(610), SITE(6855)), NM(549), SITE(6856)); !truthy(t10756) ? t10756 : Value(big3_10654); }); !truthy(t10757) ? t10757 : Value(!sits_10680); }))) {
{
(void)({ const Value t10758 = c2_10645; invoke(t10758, NM(132), SITE(6857), nullptr, uint32_t(0)); });
(void)({ const Value t10759 = c2_10645; ({ const Value t10760[] = {Value(((-0.4) * num(e_10679))), Value((0.6 * num(e_10679)))}; invoke(t10759, NM(139), SITE(6858), t10760, uint32_t(2)); }); });
(void)({ const Value t10761 = c2_10645; ({ const Value t10762[] = {Value((0.36 * num(e_10679))), Value((0.57 * num(e_10679)))}; invoke(t10761, NM(138), SITE(6859), t10762, uint32_t(2)); }); });
(void)({ const Value t10763 = get(get(o_10650, NM(610), SITE(6860)), NM(549), SITE(6861)); set(c2_10645, NM(131), t10763, SITE(6862)); t10763; });
(void)({ const double t10765 = ({ double t10764 = (0.03 * num(e_10679)); Jmax(t10764, (0.8 / num(m3_10649->v))); }); set(c2_10645, NM(135), Value(t10765), SITE(6863)); t10765; });
(void)({ const Value t10766 = c2_10645; invoke(t10766, NM(136), SITE(6864), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10767 = TX(70); set(c2_10645, NM(130), t10767, SITE(6865)); t10767; });
}
}
if (truthy(({ const Value t10769 = ({ const Value t10768 = get(q2_10651, NM(191), SITE(6866)); !truthy(t10768) ? t10768 : get(o_10650, NM(723), SITE(6867)); }); !truthy(t10769) ? t10769 : Value(!truthy(get(o_10650, NM(610), SITE(6868)))); }))) {
{
(void)({ const Value t10770 = get(o_10650, NM(723), SITE(6869)); set(c2_10645, NM(49), t10770, SITE(6870)); t10770; });
(void)({ const Value t10771 = c2_10645; ({ const Value t10772[] = {get(q2_10651, NM(191), SITE(6871))}; invoke(t10771, NM(134), SITE(6872), t10772, uint32_t(1)); }); });
}
}
(void)({ const double t10773 = w_10652; set(c2_10645, NM(135), Value(t10773), SITE(6873)); t10773; });
if (truthy(({ const Value t10774 = get(q2_10651, NM(812), SITE(6874)); !truthy(t10774) ? t10774 : Value(big3_10654); }))) {
(void)({ const Value t10775 = c2_10645; ({ const Value t10776[] = {get(q2_10651, NM(812), SITE(6875))}; invoke(t10775, NM(136), SITE(6876), t10776, uint32_t(1)); }); });
}
if (truthy(get(q2_10651, NM(762), SITE(6877)))) {
for (Walk t10777(get(q2_10651, NM(762), SITE(6878))); t10777.next();) { const Value t10778 = listOf(t10777.now()); Value X_10682 = element(t10778, 0.0); Value Y_10683 = element(t10778, 1.0); Value R3_10684 = element(t10778, 2.0);
{
if (truthy(({ const Value t10779 = get(o_10650, NM(730), SITE(6879)); !truthy(t10779) ? t10779 : Value(less(Y_10683, Value((num(get(q2_10651, NM(401), SITE(6880))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t10780 = c2_10645; invoke(t10780, NM(132), SITE(6881), nullptr, uint32_t(0)); });
(void)({ const Value t10781 = c2_10645; ({ const Value t10782[] = {X_10682, Y_10683, R3_10684, Value(0.0), Value(G.TAU17_769)}; invoke(t10781, NM(146), SITE(6882), t10782, uint32_t(5)); }); });
(void)({ const Value t10783 = get(o_10650, NM(134), SITE(6883)); set(c2_10645, NM(49), t10783, SITE(6884)); t10783; });
(void)({ const Value t10784 = c2_10645; invoke(t10784, NM(134), SITE(6885), nullptr, uint32_t(0)); });
if (big3_10654) {
(void)({ const Value t10785 = c2_10645; invoke(t10785, NM(136), SITE(6886), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_10651, NM(155), SITE(6887)))) {
{
(void)({ const Value t10786 = c2_10645; invoke(t10786, NM(54), SITE(6888), nullptr, uint32_t(0)); });
(void)({ const Value t10787 = c2_10645; ({ const Value t10788[] = {element(get(q2_10651, NM(571), SITE(6889)), 0.0), Value((num(element(get(q2_10651, NM(571), SITE(6890)), 1.0)) - dip2_10657))}; invoke(t10787, NM(153), SITE(6891), t10788, uint32_t(2)); }); });
(void)({ const Value t10789 = c2_10645; ({ const Value t10790[] = {Value(1.0), Value(long3_10658)}; invoke(t10789, NM(128), SITE(6892), t10790, uint32_t(2)); }); });
(void)({ const Value t10791 = c2_10645; ({ const Value t10792[] = {Value(turn4_10659)}; invoke(t10791, NM(526), SITE(6893), t10792, uint32_t(1)); }); });
(void)({ const Value t10795 = ({ const Value t10794 = get(o_10650, NM(515), SITE(6894)); truthy(t10794) ? t10794 : (truthy(get(q2_10651, NM(179), SITE(6898))) ? ({ const Value t10793 = get(o_10650, NM(723), SITE(6895)); truthy(t10793) ? t10793 : get(o_10650, NM(134), SITE(6896)); }) : get(o_10650, NM(134), SITE(6897))); }); set(c2_10645, NM(49), t10795, SITE(6899)); t10795; });
(void)({ const Value t10796 = c2_10645; ({ const Value t10797[] = {get(q2_10651, NM(155), SITE(6900))}; invoke(t10796, NM(134), SITE(6901), t10797, uint32_t(1)); }); });
if (truthy(({ const bool t10798 = big3_10654; !t10798 ? Value(t10798) : element(G.FACE2_780, name_10646); }))) {
{
const Value t10799 = listOf(element(G.FACE2_780, name_10646)); Value f3_10685 = element(t10799, 0.0); Value X_10686 = element(t10799, 1.0); Value Y_10687 = element(t10799, 2.0); Value R3_10688 = element(t10799, 3.0);
(void)({ const Value t10800 = TX(599); set(c2_10645, NM(49), t10800, SITE(6902)); t10800; });
(void)({ const Value t10801 = c2_10645; ({ const Value t10802[] = {({ const Value t10804 = f3_10685; Value t10803 = get(t10804, NM(571), SITE(6903)); if (!truthy(t10803)) { t10803 = ({ const Value t10805[] = {get(f3_10685, NM(755), SITE(6905))}; call(G.P6_771, undefined, t10805, uint32_t(1)); }); set(t10804, NM(571), t10803, SITE(6904)); } t10803; })}; invoke(t10801, NM(134), SITE(6906), t10802, uint32_t(1)); }); });
(void)({ const Value t10806 = c2_10645; invoke(t10806, NM(132), SITE(6907), nullptr, uint32_t(0)); });
(void)({ const Value t10807 = c2_10645; ({ const Value t10808[] = {X_10686, Y_10687, R3_10688, Value(0.0), Value(G.TAU17_769)}; invoke(t10807, NM(146), SITE(6908), t10808, uint32_t(5)); }); });
(void)({ const Value t10809 = TX(600); set(c2_10645, NM(49), t10809, SITE(6909)); t10809; });
(void)({ const Value t10810 = c2_10645; invoke(t10810, NM(134), SITE(6910), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10651, NM(753), SITE(6911)))) {
{
(void)({ const double t10811 = Jmax(0.075, (1.5 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10811), SITE(6912)); t10811; });
(void)({ const Value t10813 = ({ const Value t10812 = get(o_10650, NM(753), SITE(6913)); truthy(t10812) ? t10812 : get(o_10650, NM(195), SITE(6914)); }); set(c2_10645, NM(131), t10813, SITE(6915)); t10813; });
(void)({ const Value t10814 = c2_10645; ({ const Value t10815[] = {get(q2_10651, NM(753), SITE(6916))}; invoke(t10814, NM(136), SITE(6917), t10815, uint32_t(1)); }); });
}
}
if (truthy(see3_10660)) {
(void)({ const Value t10816[] = {c2_10645, see3_10660, m3_10649->v, o_10650}; call(G.eye_782, undefined, t10816, uint32_t(4)); });
}
if (truthy(get(q2_10651, NM(734), SITE(6918)))) {
{
(void)({ const double t10817 = Jmax(w_10652, 0.03); set(c2_10645, NM(135), Value(t10817), SITE(6919)); t10817; });
(void)({ const Value t10819 = ({ const Value t10818 = get(o_10650, NM(753), SITE(6920)); truthy(t10818) ? t10818 : get(o_10650, NM(195), SITE(6921)); }); set(c2_10645, NM(131), t10819, SITE(6922)); t10819; });
(void)({ const Value t10820 = c2_10645; ({ const Value t10821[] = {get(q2_10651, NM(734), SITE(6923))}; invoke(t10820, NM(136), SITE(6924), t10821, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10822 = get(q2_10651, NM(751), SITE(6925)); !truthy(t10822) ? t10822 : get(o_10650, NM(751), SITE(6926)); }))) {
{
(void)({ const Value t10823 = get(o_10650, NM(751), SITE(6927)); set(c2_10645, NM(49), t10823, SITE(6928)); t10823; });
(void)({ const Value t10824 = c2_10645; invoke(t10824, NM(132), SITE(6929), nullptr, uint32_t(0)); });
(void)({ const Value t10825 = c2_10645; ({ const Value t10826[] = {element(get(q2_10651, NM(751), SITE(6930)), 0.0), element(get(q2_10651, NM(751), SITE(6931)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_10649->v)))), Value(0.0), Value(G.TAU17_769)}; invoke(t10825, NM(146), SITE(6932), t10826, uint32_t(5)); }); });
(void)({ const Value t10827 = c2_10645; invoke(t10827, NM(134), SITE(6933), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10650, NM(610), SITE(6934)))) {
{
const Value t10832 = listOf(({ const Value t10829 = q2_10651; Value t10828 = get(t10829, NM(813), SITE(6935)); if (!truthy(t10828)) { t10828 = ({ const Value t10830[] = {({ const Value t10831 = get(q2_10651, NM(814), SITE(6937)); truthy(t10831) ? t10831 : TX(26); })}; call(G.dome_774, undefined, t10830, uint32_t(1)); }); set(t10829, NM(813), t10828, SITE(6936)); } t10828; })); Value X_10689 = element(t10832, 0.0); Value Y_10690 = element(t10832, 1.0); Value R3_10691 = element(t10832, 2.0);
(void)({ const Value t10833 = c2_10645; invoke(t10833, NM(132), SITE(6938), nullptr, uint32_t(0)); });
(void)({ const Value t10834 = c2_10645; ({ const Value t10835[] = {X_10689, Y_10690, R3_10691, Value(0.0), Value(G.TAU17_769)}; invoke(t10834, NM(146), SITE(6939), t10835, uint32_t(5)); }); });
(void)({ const Value t10836 = TX(502); set(c2_10645, NM(49), t10836, SITE(6940)); t10836; });
(void)({ const Value t10837 = c2_10645; invoke(t10837, NM(134), SITE(6941), nullptr, uint32_t(0)); });
(void)({ const Value t10838 = TX(310); set(c2_10645, NM(131), t10838, SITE(6942)); t10838; });
(void)({ const double t10839 = Jmax(0.011, (0.8 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10839), SITE(6943)); t10839; });
(void)({ const Value t10840 = c2_10645; invoke(t10840, NM(136), SITE(6944), nullptr, uint32_t(0)); });
if (big3_10654) {
{
(void)({ const Value t10841 = c2_10645; invoke(t10841, NM(132), SITE(6945), nullptr, uint32_t(0)); });
(void)({ const Value t10842 = c2_10645; ({ const Value t10843[] = {X_10689, Y_10690, Value((num(R3_10691) * 0.8)), Value(1.75), Value(2.65)}; invoke(t10842, NM(146), SITE(6946), t10843, uint32_t(5)); }); });
(void)({ const Value t10844 = TX(311); set(c2_10645, NM(131), t10844, SITE(6947)); t10844; });
(void)({ const double t10845 = Jmax(0.014, (0.9 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10845), SITE(6948)); t10845; });
(void)({ const Value t10846 = c2_10645; invoke(t10846, NM(136), SITE(6949), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10847 = c2_10645; invoke(t10847, NM(61), SITE(6950), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10650, NM(728), SITE(6951)))) {
(void)({ const Value t10848 = c2_10645; invoke(t10848, NM(61), SITE(6952), nullptr, uint32_t(0)); });
}
(void)({ const Value t10849 = c2_10645; invoke(t10849, NM(61), SITE(6953), nullptr, uint32_t(0)); });
return undefined;
}
Value w673(const Call& c) { (void)c;  return Value(f673(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 26597
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value wood4_10896 = c.fn->held_()[2]; const Value T4_10871 = c.fn->held_()[3]; const Value css11_10878 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5]; const Value G14_10890 = c.fn->held_()[6]; const Value seed2_10873 = c.fn->held_()[7]; const Value land_10882 = c.fn->held_()[8]; const Value K_10869 = c.fn->held_()[9]; const Value I2_10893 = c.fn->held_()[10];   
Value V3_11010 = ({ const Value t11755[] = {get(G.IN_865, NM(837), SITE(7523))}; call(box10_10876, undefined, t11755, uint32_t(1)); }); Value x_11011 = get(p_10881, NM(737), SITE(7524));
(void)({ const Value t11756 = V3_11010; ({ const Value t11757[] = {Value((num(x_11011) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11756, NM(227), SITE(7525), t11757, uint32_t(5)); }); });
(void)({ const Value t11758 = V3_11010; ({ const Value t11759[] = {Value((num(x_11011) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f700(get(T4_10871, NM(833), SITE(7526)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11758, NM(227), SITE(7527), t11759, uint32_t(6)); }); });
(void)({ const Value t11760 = V3_11010; ({ const Value t11761[] = {Value((num(x_11011) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f700(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11760, NM(227), SITE(7528), t11761, uint32_t(5)); }); });
Value t_11012 = add(x_11011, Value((num(get(p_10881, NM(81), SITE(7529))) * 0.22)));
(void)({ const Value t11762 = V3_11010; ({ const Value t11763[] = {Value((num(t_11012) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f700(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11762, NM(227), SITE(7530), t11763, uint32_t(5)); }); });
(void)({ const Value t11764 = V3_11010; ({ const Value t11765[] = {Value((num(t_11012) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f700(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11764, NM(227), SITE(7531), t11765, uint32_t(5)); }); });
(void)({ const Value t11766 = V3_11010; ({ const Value t11767[] = {Value((num(t_11012) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t11768[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_10883))))}; call(css11_10878, undefined, t11768, uint32_t(2)); }), Value(false)}; invoke(t11766, NM(227), SITE(7532), t11767, uint32_t(6)); }); });
{ double e_11013 = 0.0;
for (; (e_11013 < 3.0); (e_11013 = (e_11013 + 1.0))) {
(void)({ const Value t11770 = V3_11010; ({ const Value t11771[] = {Value(((num(x_11011) - ({ Value t11772 = get(p_10881, NM(81), SITE(7533)); (num(t11772) * (0.2 + (e_11013 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11013) & i32(1.0))))), f700(element(G14_10890, Jmod(num(add(Value((e_11013 * 2.0)), seed2_10873)), 7.0)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11770, NM(227), SITE(7534), t11771, uint32_t(6)); }); });
} }
if (equal(land_10882, TX(58))) {
{
double u_11014 = (num(x_11011) - (num(get(p_10881, NM(81), SITE(7535))) * 0.5)); double w_11015 = (0.5 + (0.5 * num(({ const Value t11773[] = {Value((num(get(K_10869, NM(94), SITE(7536))) * 3.0))}; call(G.sin6_859, undefined, t11773, uint32_t(1)); }))));
(void)({ const Value t11774 = V3_11010; ({ const Value t11775[] = {Value(u_11014), Value(1.16), Value(0.1), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11774, NM(207), SITE(7537), t11775, uint32_t(4)); }); });
(void)({ const Value t11776 = V3_11010; ({ const Value t11777[] = {Value(u_11014), Value(1.3), Value(0.07), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11776, NM(207), SITE(7538), t11777, uint32_t(4)); }); });
(void)({ const Value t11778 = V3_11010; ({ const Value t11779[] = {Value((u_11014 + 0.07)), Value((1.2 + (0.1 * w_11015))), Value(0.04), Value(0.12), f700(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11778, NM(227), SITE(7539), t11779, uint32_t(6)); }); });
}
}
return undefined;
}
// dim6 27604
Value f805(Value q2_11444, Value css11_11421, Value L2_11423, Value mixc12_11422) { 
return ({ const Value t12626[] = {f804(({ const Value t12627 = L2_11423; ({ const Value t12628[] = {q2_11444}; invoke(t12627, NM(229), SITE(8137), t12628, uint32_t(1)); }); }), mixc12_11422, L2_11423)}; call(css11_11421, undefined, t12626, uint32_t(1)); });
}
// function 28070
static Sleeper g830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value i_11572 = c.fn->held_()[1]; const Value a2_11571 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13179 = S37_11558; ({ const Value t13180[] = {Value((num(i_11572) * 0.3))}; invoke(t13179, NM(822), SITE(8367), t13180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13181 = a2_11571; ({ const Value t13182[] = {Value(1.0), made(SHAPE(169), {Value((1.0 - (0.05 * num(i_11572))))})}; invoke(t13181, NM(892), SITE(8368), t13182, uint32_t(2)); }); })});
co_return undefined;
}
Value w830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28289
Value w874(const Call& c) { (void)c;   const Value S37_11657 = c.fn->held_()[0];  Value a2_11665 = c[0]; Value i_11666 = c[1]; 
return ({ const Value t13694 = a2_11665; ({ const Value t13695[] = {add(Value((num(get(S37_11657, NM(0), SITE(8706))) - 1.0)), i_11666), get(S37_11657, NM(74), SITE(8707))}; invoke(t13694, NM(886), SITE(8708), t13695, uint32_t(2)); }); });
}
// function 29249
Value w1031(const Call& c) { (void)c;     Value a2_11990 = c[0]; 
return ({ const Value t15802 = a2_11990; ({ const Value t15803[] = {TX(955), Value(3.0)}; invoke(t15802, NM(890), SITE(10118), t15803, uint32_t(2)); }); });
}
// function 29618
Value w1077(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12099 = c[0]; 
return ({ const Value t16630 = r_12099; ({ const Value t16631[] = {Value((num(element(get(S37_12089, NM(288), SITE(10695)), 0.0)) - 2.0)), get(r_12099, NM(74), SITE(10696)), made(SHAPE(169), {Value(3.6)})}; invoke(t16630, NM(886), SITE(10697), t16631, uint32_t(3)); }); });
}
// function 30360
Value w1157(const Call& c) { (void)c;   const Value S37_12264 = c.fn->held_()[0];  Value q2_12268 = c[0]; Value i_12269 = c[1]; 
return ({ const Value t18191 = q2_12268; ({ const Value t18192[] = {Value((num(add(get(S37_12264, NM(0), SITE(11800)), Value(4.0))) - num(i_12269))), get(S37_12264, NM(74), SITE(11801)), made(SHAPE(179), {Value(true)})}; invoke(t18191, NM(886), SITE(11802), t18192, uint32_t(3)); }); });
}
// function 30710
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12379 = c[0]; 
Value l_12380 = listed({({ const Value t18774 = S37_12379; ({ const Value t18775[] = {({ const Value t18776 = S37_12379; ({ const Value t18777[] = {TX(653), TX(16), TX(867)}; invoke(t18776, NM(887), SITE(12139), t18777, uint32_t(3)); }); }), ({ const Value t18778 = S37_12379; ({ const Value t18779[] = {TX(35), TX(32)}; invoke(t18778, NM(887), SITE(12140), t18779, uint32_t(2)); }); })}; invoke(t18774, NM(888), SITE(12141), t18775, uint32_t(2)); }); }), ({ const Value t18780 = S37_12379; ({ const Value t18781[] = {({ const Value t18782 = S37_12379; ({ const Value t18783[] = {TX(867), TX(652), TX(699)}; invoke(t18782, NM(887), SITE(12142), t18783, uint32_t(3)); }); }), TX(35)}; invoke(t18780, NM(888), SITE(12143), t18781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18784 = S37_12379; ({ const Value t18785[] = {({ const Value t18786 = element(l_12380, 0.0); ({ const Value t18787[] = {Value((num(get(S37_12379, NM(0), SITE(12144))) - 0.4)), get(S37_12379, NM(74), SITE(12145))}; invoke(t18786, NM(886), SITE(12146), t18787, uint32_t(2)); }); }), ({ const Value t18788 = element(l_12380, 1.0); ({ const Value t18789[] = {add(get(S37_12379, NM(0), SITE(12147)), Value(0.5)), get(S37_12379, NM(74), SITE(12148))}; invoke(t18788, NM(886), SITE(12149), t18789, uint32_t(2)); }); })}; invoke(t18784, NM(232), SITE(12150), t18785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18790 = S37_12379; ({ const Value t18791[] = {({ const Value t18792 = element(l_12380, 0.0); ({ const Value t18793[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18792, NM(890), SITE(12151), t18793, uint32_t(3)); }); }), ({ const Value t18794 = element(l_12380, 1.0); ({ const Value t18795[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18794, NM(890), SITE(12152), t18795, uint32_t(3)); }); })}; invoke(t18790, NM(232), SITE(12153), t18791, uint32_t(2)); }); })});
(void)({ const Value t18796 = S37_12379; ({ const Value t18797[] = {TX(1195), Value((-26.0)), element(l_12380, 1.0), Value(1.0)}; invoke(t18796, NM(870), SITE(12154), t18797, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18798 = S37_12379; ({ const Value t18799[] = {({ const Value t18800 = element(l_12380, 0.0); ({ const Value t18801[] = {TX(711), Value(3.4)}; invoke(t18800, NM(890), SITE(12155), t18801, uint32_t(2)); }); }), ({ const Value t18802 = element(l_12380, 1.0); ({ const Value t18803[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t18802, NM(890), SITE(12156), t18803, uint32_t(3)); }); })}; invoke(t18798, NM(232), SITE(12157), t18799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18804[] = {S37_12379, element(l_12380, 0.0), element(l_12380, 1.0), ({ const Value t18805 = S37_12379; ({ const Value t18806[] = {Value(8.0), Value(20.0)}; invoke(t18805, NM(86), SITE(12158), t18806, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t18804, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18807 = S37_12379; ({ Arr* t18808 = array(1); spread(t18808, ({ const Value t18809 = l_12380; ({ const Value t18810[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18809, NM(41), SITE(12159), t18810, uint32_t(1)); }); })); const Value t18808r = invoke(t18807, NM(232), SITE(12160), t18808->a, uint32_t(t18808->n)); keep(t18808); t18808r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31033
static Sleeper g1232(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12483 = c[0]; 
Value l_12484 = ({ const Value t19496 = global(NM(126), SITE(12626)); ({ const Value t19497[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w1233, "", 2, {S37_12483}, 2))}; invoke(t19496, NM(127), SITE(12627), t19497, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19498 = S37_12483; ({ Arr* t19499 = array(1); spread(t19499, ({ const Value t19500 = l_12484; ({ const Value t19501[] = {Value(function(w1234, "", 1, {S37_12483}, 2))}; invoke(t19500, NM(41), SITE(12628), t19501, uint32_t(1)); }); })); const Value t19499r = invoke(t19498, NM(232), SITE(12629), t19499->a, uint32_t(t19499->n)); keep(t19499); t19499r; }); })});
Value c2_12485 = ({ const Value t19502 = S37_12483; ({ const Value t19503[] = {TX(893), TX(32)}; invoke(t19502, NM(888), SITE(12630), t19503, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19504 = c2_12485; ({ const Value t19505[] = {add(get(S37_12483, NM(0), SITE(12631)), Value(3.2)), get(S37_12483, NM(74), SITE(12632))}; invoke(t19504, NM(886), SITE(12633), t19505, uint32_t(2)); }); })});
(void)({ const double t19506 = (-1.0); set(c2_12485, NM(85), Value(t19506), SITE(12634)); t19506; });
(void)({ const Value t19507 = TX(724); set(element(l_12484, 2.0), NM(10), t19507, SITE(12635)); t19507; });
Value off3_12486 = ({ const Value t19508 = S37_12483; ({ const Value t19509[] = {TX(724), element(l_12484, 2.0), Value((-16.0))}; invoke(t19508, NM(905), SITE(12636), t19509, uint32_t(3)); }); });
(void)({ const Value t19510 = l_12484; ({ const Value t19511[] = {Value(function(w1235, "", 2, {}, 2))}; invoke(t19510, NM(12), SITE(12637), t19511, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19512 = c2_12485; ({ const Value t19513[] = {TX(45), ({ const Value t19514 = S37_12483; ({ const Value t19515[] = {Value(18.0), Value(30.0)}; invoke(t19514, NM(86), SITE(12638), t19515, uint32_t(2)); }); })}; invoke(t19512, NM(890), SITE(12639), t19513, uint32_t(2)); }); })});
(void)call(off3_12486, undefined, nullptr, uint32_t(0));
(void)({ const Value t19516 = l_12484; ({ const Value t19517[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19516, NM(12), SITE(12640), t19517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19518 = S37_12483; ({ Arr* t19519 = array(2); t19519->push(({ const Value t19520 = c2_12485; ({ const Value t19521[] = {TX(955), Value(3.0)}; invoke(t19520, NM(890), SITE(12641), t19521, uint32_t(2)); }); })); spread(t19519, ({ const Value t19522 = l_12484; ({ const Value t19523[] = {Value(function(w1237, "", 1, {}, 2))}; invoke(t19522, NM(41), SITE(12642), t19523, uint32_t(1)); }); })); const Value t19519r = invoke(t19518, NM(232), SITE(12643), t19519->a, uint32_t(t19519->n)); keep(t19519); t19519r; }); })});
(void)(co_await Each{({ const Value t19524 = S37_12483; ({ Arr* t19525 = array(2); t19525->push(({ const Value t19526 = c2_12485; ({ const Value t19527[] = {Value(1.0)}; invoke(t19526, NM(892), SITE(12644), t19527, uint32_t(1)); }); })); spread(t19525, ({ const Value t19528 = l_12484; ({ const Value t19529[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19528, NM(41), SITE(12645), t19529, uint32_t(1)); }); })); const Value t19525r = invoke(t19524, NM(232), SITE(12646), t19525->a, uint32_t(t19525->n)); keep(t19525); t19525r; }); })});
co_return undefined;
}
Value w1232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31053
Value w1236(const Call& c) { (void)c;     Value a2_12493 = c[0]; 
(void)({ const double t19546 = 0.0; set(a2_12493, NM(433), Value(t19546), SITE(12660)); t19546; });
(void)({ const Value t19547 = TX(48); set(a2_12493, NM(84), t19547, SITE(12661)); t19547; });
return undefined;
}
// function 32994
Value w1325(const Call& c) { (void)c;     Value a2_12814 = c[0]; 
return ({ const Value t21496 = a2_12814; ({ const Value t21497[] = {TX(663), Value(2.4), made(SHAPE(171), {Value(1.0)})}; invoke(t21496, NM(890), SITE(13890), t21497, uint32_t(3)); }); });
}
// function 34606
Value w1413(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13116 = c.fn->held_()[0];  Value x2_13123 = c[0]; 
return ({ const Value t22666[] = {Value((1.5 - (num(({ const Value t22667[] = {Value((num(get(a2_13116, NM(0), SITE(14733))) - num(x2_13123)))}; call(G.abs7_975, undefined, t22667, uint32_t(1)); })) / 6.0)))}; call(G.clamp5_979, undefined, t22666, uint32_t(1)); });
}
// tone 36525
Value w1443(const Call& c) { (void)c;   const Value dark4_13339 = c.fn->held_()[0];   
return dark4_13339;
}
// r 38060
double f1476(Box* s2_13707) { 
return (num((s2_13707->v = Value(Jmod((num(s2_13707->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1476(const Call& c) { (void)c; Box* s2_13707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1476(s2_13707)); }
// f3 40708
Value f1496(double u_13882, double v_13883, Value x_13871, double c2_13878, double d_13879, Value y_13872) { 
return listed({Value((num(add(x_13871, Value((u_13882 * c2_13878)))) - (v_13883 * d_13879))), add(add(y_13872, Value((u_13882 * d_13879))), Value((v_13883 * c2_13878)))});
}
// f3 40906
Value f1519(Value x_14064, Value y_14065, double c2_14061, double d_14062) { 
return listed({Value(({ double t24670 = (num(x_14064) * c2_14061); (t24670 - (num(y_14065) * d_14062)); })), Value(({ double t24671 = (num(x_14064) * d_14062); (t24671 + (num(y_14065) * c2_14061)); }))});
}
// function 40912
Value w1525(const Call& c) { (void)c;     Value v_14086 = c[0]; 
return ({ const Value t24683 = ({ const Value t24681 = v_14086; ({ const Value t24682[] = {TX(25)}; invoke(t24681, NM(45), SITE(16199), t24682, uint32_t(1)); }); }); ({ const Value t24684[] = {global(NM(1012), SITE(16200))}; invoke(t24683, NM(41), SITE(16201), t24684, uint32_t(1)); }); });
}
// f3 40916
Value w1526(const Call& c) { (void)c;   const Value g_14088 = c.fn->held_()[0]; const double c2_14090 = num(c.fn->held_()[1]); const double d_14091 = num(c.fn->held_()[2]);  const Value t24685 = listOf(c[0]); Value x_14093 = element(t24685, 0.0); Value y_14094 = element(t24685, 1.0); 
return listed({Value(({ double t24686 = ((num(g_14088) * num(x_14093)) * c2_14090); (t24686 - (num(y_14094) * d_14091)); })), Value(({ double t24687 = ((num(g_14088) * num(x_14093)) * d_14091); (t24687 + (num(y_14094) * c2_14090)); }))});
}
// function 41874
Value w1593(const Call& c) { (void)c;   const Value z_14494 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1];  const Value t26076 = listOf(c[0]); Value t_14495 = element(t26076, 0.0); Value h4_14496 = element(t26076, 1.0); 
return ({ const Value t26077 = z_14494; ({ const Value t26078[] = {t_14495, ({ const Value t26079[] = {h4_14496}; call(tone3_14273, undefined, t26079, uint32_t(1)); })}; invoke(t26077, NM(226), SITE(17290), t26078, uint32_t(2)); }); });
}
// function 43905
Value w1712(const Call& c) { (void)c;   const Value M6_15263 = c.fn->held_()[0]; const Value f3_15348 = c.fn->held_()[1];  Value q2_15349 = c[0]; Value i_15350 = c[1]; 
return ({ const bool t27731 = less(i_15350, M6_15263, 2); !t27731 ? Value(t27731) : ({ const Value t27730[] = {q2_15349}; call(f3_15348, undefined, t27730, uint32_t(1)); }); });
}
// grass2 43963
bool f1743(Value q2_15414) { 
return (less(get(q2_15414, NM(480), SITE(18379)), Value(0.55), 1) && less(get(q2_15414, NM(1128), SITE(18380)), Value(3.4), 1));
}
Value w1743(const Call& c) { (void)c;  return Value(f1743(c[0])); }
// function 44073
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_15494 = c.fn->held_()[0]; const Value z_15510 = c.fn->held_()[1]; const Value dz_15495 = c.fn->held_()[2]; const Value PX_15487 = c.fn->held_()[3]; const Value X_15511 = c.fn->held_()[4]; const Value PY_15488 = c.fn->held_()[5]; const Value world_15489 = c.fn->held_()[6]; const Value mixc12_15491 = c.fn->held_()[7]; const Value L2_15492 = c.fn->held_()[8]; const Value kind3_15500 = c.fn->held_()[9]; const Value smear_15499 = c.fn->held_()[10]; const Value css11_15490 = c.fn->held_()[11]; const Value c2_15486 = c.fn->held_()[12]; const double high4_15512 = num(c.fn->held_()[13]); const double arm3_15513 = num(c.fn->held_()[14]); const Value BLACK22_15496 = c.fn->held_()[15]; const Value now3_15506 = c.fn->held_()[16];   
double m3_15514 = (num(f3_15494) / num(add(z_15510, dz_15495))); Value x_15515 = ({ const Value t27891[] = {X_15511, z_15510}; call(PX_15487, undefined, t27891, uint32_t(2)); }); Value y_15516 = ({ const Value t27892[] = {({ const Value t27893 = world_15489; ({ const Value t27894[] = {X_15511}; invoke(t27893, NM(338), SITE(18491), t27894, uint32_t(1)); }); }), z_15510}; call(PY_15488, undefined, t27892, uint32_t(2)); }); Value steel_15517 = ({ const Value t27895[] = {({ const Value t27896 = L2_15492; ({ const Value t27897[] = {(equal(kind3_15500, TX(1317)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t27896, NM(229), SITE(18492), t27897, uint32_t(1)); }); }), get(L2_15492, NM(62), SITE(18493)), Value(0.25)}; call(mixc12_15491, undefined, t27895, uint32_t(3)); }); double soft9_15518 = ((num(smear_15499) * m3_15514) * 0.25); double S37_15519 = 1.35; double w_15520 = ((0.3 * m3_15514) * S37_15519); double h4_15521 = ((0.86 * m3_15514) * S37_15519);
(void)({ const Value t27899 = ({ const Value t27898[] = {steel_15517, Value(0.95)}; call(css11_15490, undefined, t27898, uint32_t(2)); }); set(c2_15486, NM(131), t27899, SITE(18494)); t27899; });
(void)({ const double t27900 = Jmax(1.4, (0.13 * m3_15514)); set(c2_15486, NM(135), Value(t27900), SITE(18495)); t27900; });
(void)({ const Value t27901 = c2_15486; invoke(t27901, NM(132), SITE(18496), nullptr, uint32_t(0)); });
(void)({ const Value t27902 = c2_15486; ({ const Value t27903[] = {x_15515, y_15516}; invoke(t27902, NM(139), SITE(18497), t27903, uint32_t(2)); }); });
(void)({ const Value t27904 = c2_15486; ({ const Value t27905[] = {x_15515, Value((num(y_15516) - (high4_15512 * m3_15514)))}; invoke(t27904, NM(138), SITE(18498), t27905, uint32_t(2)); }); });
if (truthy(arm3_15513)) {
{
(void)({ const Value t27906 = c2_15486; ({ const Value t27907[] = {add(x_15515, Value((arm3_15513 * m3_15514))), Value((num(y_15516) - ((high4_15512 + 0.15) * m3_15514)))}; invoke(t27906, NM(138), SITE(18499), t27907, uint32_t(2)); }); });
}
}
(void)({ const Value t27908 = c2_15486; invoke(t27908, NM(136), SITE(18500), nullptr, uint32_t(0)); });
bool flat9_15522 = equal(kind3_15500, TX(144)); Value hx7_15523 = add(x_15515, Value((({ const double t27909 = arm3_15513; truthy(t27909) ? t27909 : 0.0; }) * m3_15514))); double hy2_15524 = (num(y_15516) - (high4_15512 * m3_15514)); double W6_15525 = (flat9_15522 ? h4_15521 : w_15520); double Hh_15526 = (flat9_15522 ? w_15520 : h4_15521);
(void)({ const double t27911 = (1.0 - (0.5 * num(({ const Value t27910[] = {Value((soft9_15518 / 20.0))}; call(G.clamp8_1173, undefined, t27910, uint32_t(1)); })))); set(c2_15486, NM(151), Value(t27911), SITE(18501)); t27911; });
(void)({ const Value t27916 = ({ const Value t27912[] = {({ const Value t27913[] = {({ const Value t27914 = L2_15492; ({ const Value t27915[] = {((equal(get(get(world_15489, NM(62), SITE(18502)), NM(1), SITE(18503)), TX(11)) || equal(get(get(world_15489, NM(62), SITE(18504)), NM(1), SITE(18505)), TX(10))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t27914, NM(229), SITE(18506), t27915, uint32_t(1)); }); }), BLACK22_15496, Value((0.1 + (0.3 * num(get(L2_15492, NM(179), SITE(18507))))))}; call(mixc12_15491, undefined, t27913, uint32_t(3)); })}; call(css11_15490, undefined, t27912, uint32_t(1)); }); set(c2_15486, NM(49), t27916, SITE(18508)); t27916; });
double X02_15527 = ((num(hx7_15523) - (W6_15525 / 2.0)) - (soft9_15518 / 2.0)); double Y02_15528 = (hy2_15524 - ((truthy(arm3_15513) ? 0.1 : 1.0) * Hh_15526));
(void)({ const Value t27917 = c2_15486; ({ const Value t27918[] = {Value(X02_15527), Value(Y02_15528), Value((W6_15525 + soft9_15518)), Value(Hh_15526)}; invoke(t27917, NM(235), SITE(18509), t27918, uint32_t(4)); }); });
double r_15529 = Jmax(1.3, (w_15520 * 0.34));
(void)({ const Value t27919 = (flat9_15522 ? listed({TX(20), TX(21), TX(22)}) : listed({TX(22), TX(21), TX(20)})); ({ const Value t27920[] = {Value(function(w1761, "", 2, {Value(flat9_15522), Value(X02_15527), Value(soft9_15518), Value(W6_15525), hx7_15523, Value(Y02_15528), Value(Hh_15526), css11_15490, mixc12_15491, BLACK22_15496, c2_15486, Value(r_15529), L2_15492, now3_15506}, 2))}; invoke(t27919, NM(12), SITE(18510), t27920, uint32_t(1)); }); });
(void)({ const double t27921 = 1.0; set(c2_15486, NM(151), Value(t27921), SITE(18511)); t27921; });
return undefined;
}
// function 51382
Value w1952(const Call& c) { (void)c;     Value w2_17983 = c[0]; 
return get(w2_17983, NM(179), SITE(21703));
}
// plate5 52988
Value f2057(Value X_18746, Value a2_18747, Value b_18748, Value col_18749, Value ink_18750, Box* c2_17093, Box* board9_17316, Value z_18712, bool US2_18711, Box* L2_17146, Box* PX_17125, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Value hot4_18710, Box* PY_17126, Value world_17095, Box* smear_17187, Box* line8_17182, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (!f2053(X_18746, 90.0, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
return undefined;
}
Value q2_18751 = f2054(X_18746, L2_17146, hot4_18710);
(void)({ Value t35901 = c2_17093->v; ({ const Value t35900 = ({ const Value t35899[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t35899, uint32_t(2)); }); set(t35901, NM(48), t35900, SITE(23055)); t35900; }); });
double W6_18752 = (({ Value t35906 = get(({ const Value t35902 = c2_17093->v; ({ const Value t35903[] = {a2_18747}; invoke(t35902, NM(50), SITE(23056), t35903, uint32_t(1)); }); }), NM(51), SITE(23057)); Jmax(num(t35906), (truthy(b_18748) ? (num(get(({ const Value t35904 = c2_17093->v; ({ const Value t35905[] = {b_18748}; invoke(t35904, NM(50), SITE(23058), t35905, uint32_t(1)); }); }), NM(51), SITE(23059))) * 0.92) : 0.0)); }) + 14.0); double H5_18753 = (truthy(b_18748) ? 30.0 : 18.0); const Value t35915 = listOf(({ Value t35914 = ({ const Value t35907[] = {(US2_18711 ? ({ const Value t35908[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_18751}; call(G.mixc_1313, undefined, t35908, uint32_t(3)); }) : (truthy(col_18749) ? ({ const Value t35909[] = {({ const Value t35910[] = {col_18749, G.BLACK6_1389, Value(0.8)}; call(G.mixc_1313, undefined, t35910, uint32_t(3)); }), col_18749, q2_18751}; call(G.mixc_1313, undefined, t35909, uint32_t(3)); }) : ({ const Value t35911[] = {get(L2_17146->v, NM(62), SITE(23060)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t35911, uint32_t(3)); })))}; call(G.css_1312, undefined, t35907, uint32_t(1)); }); f2050(X_18746, z_18712, Value(1.7), Value(W6_18752), Value(H5_18753), t35914, ({ const Value t35912[] = {({ const Value t35913 = ink_18750; truthy(t35913) ? t35913 : G.WHITE8_1386; }), Value(((truthy(ink_18750) ? 0.8 : 0.55) * num(q2_18751)))}; call(G.css_1312, undefined, t35912, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18754 = element(t35915, 0.0); Value y_18755 = element(t35915, 1.0);
(void)({ Value t35918 = (truthy(b_18748) ? Value((num(y_18755) - 2.0)) : add(y_18755, Value(4.0))); f2055(a2_18747, x_18754, t35918, ({ const Value t35916[] = {({ const Value t35917 = ink_18750; truthy(t35917) ? t35917 : G.WHITE8_1386; }), q2_18751}; call(G.css_1312, undefined, t35916, uint32_t(2)); }), 12.0, MISSING, c2_17093); });
if (truthy(b_18748)) {
(void)({ Value t35921 = add(y_18755, Value(11.0)); f2055(b_18748, x_18754, t35921, ({ const Value t35919[] = {({ const Value t35920[] = {get(G.C_113, NM(59), SITE(23061))}; call(G.hex2_1311, undefined, t35920, uint32_t(1)); }), q2_18751}; call(G.css_1312, undefined, t35919, uint32_t(2)); }), 11.0, 500.0, c2_17093); });
}
(void)({ const double t35922 = 1.0; set(c2_17093->v, NM(151), Value(t35922), SITE(23062)); t35922; });
return undefined;
}
// function 57100
Value w2284(const Call& c) { (void)c;     Value i_20076 = c[0]; 
return Value((!equal(get(i_20076, NM(9), SITE(24678)), TX(159)) || less(get(i_20076, NM(74), SITE(24679)), Value(90.0), 0)));
}
// stripFronts 59013
Value f2369(Value K_20656) { Globals& G = *now_; 
Value L2_20657 = get(K_20656, NM(190), SITE(25376)); Value d_20658 = get(L2_20657, NM(179), SITE(25377));
(void)({ const Value t39530[] = {K_20656, TX(15), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2370, "", 7, {L2_20657, d_20658}, 2))}; call(G.cells2_1664, undefined, t39530, uint32_t(6)); });
(void)f123(K_20656, made(SHAPE(407), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2377, "has", 1, {}, 2)), ({ const Value t39531[] = {Value(true)}; call(G.palmRow_1661, undefined, t39531, uint32_t(1)); })}));
return undefined;
}
// function 59117
Value w2381(const Call& c) { (void)c;   const double a2_20721 = num(c.fn->held_()[0]); const double e_20725 = num(c.fn->held_()[1]); const double b_20722 = num(c.fn->held_()[2]); const double h4_20724 = num(c.fn->held_()[3]); const double W6_20723 = num(c.fn->held_()[4]);  Value __20726 = c[0]; Value k_20727 = c[1]; 
return listed({listed({Value(((a2_20721 - 0.4) + ((e_20725 * num(add(k_20727, Value(1.0)))) / 5.0))), Value((b_20722 + ((h4_20724 * num(add(k_20727, Value(1.0)))) / 5.0)))}), listed({Value((((a2_20721 + W6_20723) + 0.4) - ((e_20725 * num(add(k_20727, Value(1.0)))) / 5.0))), Value((b_20722 + ((h4_20724 * num(add(k_20727, Value(1.0)))) / 5.0)))})});
}
// function 63556
Value w2410(const Call& c) { (void)c;   const double a2_20938 = num(c.fn->held_()[0]); const double w_20939 = num(c.fn->held_()[1]); const double h4_20940 = num(c.fn->held_()[2]);  Value u_20957 = c[0]; 
return listed({Value((a2_20938 + (w_20939 * num(u_20957)))), Value(((h4_20940 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_20957) * M_PI) * 3.0))))))});
}
// q2 64469
Value f2449(double n3_21182, Value s2_21171) { Globals& G = *now_; 
return ({ const Value t40813[] = {s2_21171, Value(n3_21182)}; call(G.hash_29, undefined, t40813, uint32_t(2)); });
}
// cables 69682
Value f2628(Value K_22594) { Globals& G = *now_; 
const Value t43767 = K_22594; needObject(t43767); Value c2_22595 = get(t43767, NM(99), SITE(27945)); Value world_22596 = get(t43767, NM(90), SITE(27946)); Value s2_22597 = get(t43767, NM(81), SITE(27947)); Value box10_22598 = get(t43767, NM(204), SITE(27948)); Value right_22599 = get(t43767, NM(264), SITE(27949)); Value PX_22600 = get(t43767, NM(260), SITE(27950)); Value PY_22601 = get(t43767, NM(261), SITE(27951)); Value f3_22602 = get(t43767, NM(154), SITE(27952)); Value dz_22603 = get(t43767, NM(249), SITE(27953)); double z_22604 = 57.5; double m3_22605 = (num(f3_22602) / num(add(Value(z_22604), dz_22603))); double G14_22606 = 27.0; double a2_22607 = (std::floor(((num(s2_22597) - (({ Value t43769 = ({ const Value t43768[] = {s2_22597, Value(z_22604)}; call(PX_22600, undefined, t43768, uint32_t(2)); }); (num(t43769) - num(get(box10_22598, NM(0), SITE(27954)))); }) / m3_22605)) / G14_22606)) - 1.0); double b_22608 = (std::ceil((num(add(s2_22597, Value(((num(right_22599) - num(({ const Value t43770[] = {s2_22597, Value(z_22604)}; call(PX_22600, undefined, t43770, uint32_t(2)); }))) / m3_22605)))) / G14_22606)) + 1.0);
(void)({ const Value t43771 = c2_22595; invoke(t43771, NM(132), SITE(27955), nullptr, uint32_t(0)); });
{ double i_22612 = a2_22607;
for (; (i_22612 < b_22608); (i_22612 = (i_22612 + 1.0))) {
{
double X_22613 = (i_22612 * G14_22606); double X2_22614 = (X_22613 + G14_22606);
if ((!truthy(f2629(X_22613, K_22594)) || !truthy(f2629(X2_22614, K_22594)))) {
continue;
}
Value x_22615 = ({ const Value t43773[] = {Value(X_22613), Value(z_22604)}; call(PX_22600, undefined, t43773, uint32_t(2)); }); Value x2_22616 = ({ const Value t43774[] = {Value(X2_22614), Value(z_22604)}; call(PX_22600, undefined, t43774, uint32_t(2)); }); Value y_22617 = ({ const Value t43775[] = {({ const Value t43776 = world_22596; ({ const Value t43777[] = {Value(X_22613)}; invoke(t43776, NM(338), SITE(27956), t43777, uint32_t(1)); }); }), Value(z_22604)}; call(PY_22601, undefined, t43775, uint32_t(2)); }); Value y2_22618 = ({ const Value t43778[] = {({ const Value t43779 = world_22596; ({ const Value t43780[] = {Value(X2_22614)}; invoke(t43779, NM(338), SITE(27957), t43780, uint32_t(1)); }); }), Value(z_22604)}; call(PY_22601, undefined, t43778, uint32_t(2)); });
{ double e_22619 = 0.0;
for (; (e_22619 < 7.0); (e_22619 = (e_22619 + 1.0))) {
{
double h4_22620 = ((6.9 - (e_22619 * 0.2)) * m3_22605); double sag_22621 = ((1.0 + (1.6 * num(({ const Value t43782[] = {Value(i_22612), Value(e_22619)}; call(G.hash_29, undefined, t43782, uint32_t(2)); })))) * m3_22605);
(void)({ const Value t43783 = c2_22595; ({ const Value t43784[] = {x_22615, Value((num(y_22617) - h4_22620))}; invoke(t43783, NM(139), SITE(27958), t43784, uint32_t(2)); }); });
(void)({ const Value t43785 = c2_22595; ({ const Value t43786[] = {Value((num(add(x_22615, x2_22616)) / 2.0)), Value((((num(add(y_22617, y2_22618)) / 2.0) - h4_22620) + sag_22621)), x2_22616, Value((num(y2_22618) - h4_22620))}; invoke(t43785, NM(322), SITE(27959), t43786, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t43791 = ({ const Value t43787 = K_22594; ({ const Value t43788[] = {({ const Value t43789 = K_22594; ({ const Value t43790[] = {G.BLACK10_1908, get(get(K_22594, NM(190), SITE(27960)), NM(195), SITE(27961)), Value(0.16)}; invoke(t43789, NM(189), SITE(27962), t43790, uint32_t(3)); }); }), Value(0.75)}; invoke(t43787, NM(188), SITE(27963), t43788, uint32_t(2)); }); }); set(c2_22595, NM(131), t43791, SITE(27964)); t43791; });
(void)({ const double t43792 = 0.8; set(c2_22595, NM(135), Value(t43792), SITE(27965)); t43792; });
(void)({ const Value t43793 = c2_22595; invoke(t43793, NM(136), SITE(27966), nullptr, uint32_t(0)); });
(void)({ const Value t43794 = c2_22595; invoke(t43794, NM(132), SITE(27967), nullptr, uint32_t(0)); });
{ double i_22622 = a2_22607;
for (; (i_22622 <= b_22608); (i_22622 = (i_22622 + 1.0))) {
{
double X_22623 = (i_22622 * G14_22606);
if (!truthy(f2629(X_22623, K_22594))) {
continue;
}
Value x_22624 = ({ const Value t43796[] = {Value(X_22623), Value(z_22604)}; call(PX_22600, undefined, t43796, uint32_t(2)); }); Value y_22625 = ({ const Value t43797[] = {({ const Value t43798 = world_22596; ({ const Value t43799[] = {Value(X_22623)}; invoke(t43798, NM(338), SITE(27968), t43799, uint32_t(1)); }); }), Value(z_22604)}; call(PY_22601, undefined, t43797, uint32_t(2)); });
(void)({ const Value t43800 = c2_22595; ({ const Value t43801[] = {Value((num(x_22624) - (0.16 * m3_22605))), Value((num(y_22625) - (8.0 * m3_22605))), Value((0.32 * m3_22605)), Value((8.0 * m3_22605))}; invoke(t43800, NM(227), SITE(27969), t43801, uint32_t(4)); }); });
(void)({ const Value t43802 = c2_22595; ({ const Value t43803[] = {Value((num(x_22624) - (0.8 * m3_22605))), Value((num(y_22625) - (7.2 * m3_22605))), Value((1.6 * m3_22605)), Value((0.16 * m3_22605))}; invoke(t43802, NM(227), SITE(27970), t43803, uint32_t(4)); }); });
(void)({ const Value t43804 = c2_22595; ({ const Value t43805[] = {add(x_22624, Value((0.2 * m3_22605))), Value((num(y_22625) - (6.6 * m3_22605))), Value((0.5 * m3_22605)), Value((0.8 * m3_22605))}; invoke(t43804, NM(227), SITE(27971), t43805, uint32_t(4)); }); });
(void)({ const Value t43806 = c2_22595; ({ const Value t43807[] = {add(x_22624, Value((0.3 * m3_22605))), Value((num(y_22625) - (5.4 * m3_22605)))}; invoke(t43806, NM(139), SITE(27972), t43807, uint32_t(2)); }); });
(void)({ const Value t43808 = c2_22595; ({ const Value t43809[] = {Value((num(x_22624) - (0.1 * m3_22605))), Value((num(y_22625) - (5.4 * m3_22605))), Value((0.42 * m3_22605)), Value(0.0), Value(G.TAU36_1905)}; invoke(t43808, NM(146), SITE(27973), t43809, uint32_t(5)); }); });
}
} }
(void)({ const Value t43816 = ({ const Value t43810 = K_22594; ({ const Value t43811[] = {({ const Value t43812 = K_22594; ({ const Value t43813[] = {({ const Value t43814 = get(K_22594, NM(190), SITE(27974)); ({ const Value t43815[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t43814, NM(229), SITE(27975), t43815, uint32_t(1)); }); }), get(get(K_22594, NM(190), SITE(27976)), NM(62), SITE(27977)), Value(0.15)}; invoke(t43812, NM(189), SITE(27978), t43813, uint32_t(3)); }); })}; invoke(t43810, NM(188), SITE(27979), t43811, uint32_t(1)); }); }); set(c2_22595, NM(49), t43816, SITE(27980)); t43816; });
(void)({ const Value t43817 = c2_22595; invoke(t43817, NM(134), SITE(27981), nullptr, uint32_t(0)); });
(void)({ const Value t43820 = ({ const Value t43818 = K_22594; ({ const Value t43819[] = {get(K_22594, NM(195), SITE(27982)), Value(0.5)}; invoke(t43818, NM(188), SITE(27983), t43819, uint32_t(2)); }); }); set(c2_22595, NM(131), t43820, SITE(27984)); t43820; });
(void)({ const double t43821 = 0.8; set(c2_22595, NM(135), Value(t43821), SITE(27985)); t43821; });
(void)({ const Value t43822 = c2_22595; invoke(t43822, NM(136), SITE(27986), nullptr, uint32_t(0)); });
return undefined;
}
// function 70001
Value w2640(const Call& c) { (void)c;     Value q2_22719 = c[0]; 
return ({ const Value t43976 = get(q2_22719, NM(1527), SITE(28095)); truthy(t43976) ? t43976 : Value(0.0); });
}
// cityblock 71960
Value f2712(Value K_23385, Value P14_23386, Value r_23387, Value mat5_23388, Value i_23389, Value W6_23390, Value X_23391) { Globals& G = *now_; 
const Value t45373 = K_23385; needObject(t45373); Value L2_23392 = get(t45373, NM(190), SITE(28839)); Value c2_23393 = get(t45373, NM(99), SITE(28840)); Value town2_23394 = ({ const Value t45374 = get(K_23385, NM(173), SITE(28841)); ({ const Value t45375[] = {Value(function(w2713, "", 1, {X_23391}, 2))}; invoke(t45374, NM(326), SITE(28842), t45375, uint32_t(1)); }); }); Value named_23395 = (truthy(town2_23394) ? ({ const Value t45377 = ({ const Value t45376[] = {get(K_23385, NM(90), SITE(28843)), town2_23394, W6_23390, Value(5.0), Value(6.0)}; call(G.once_249, undefined, t45376, uint32_t(5)); }); ({ const Value t45378[] = {i_23389}; invoke(t45377, NM(328), SITE(28844), t45378, uint32_t(1)); }); }) : Value((-1.0))); Value u_23396 = (equal(named_23395, Value(4.0)) ? Value(0.6) : (less(named_23395, Value(0.0), 3) ? Value(0.1) : ({ const Value t45379[] = {Value(function(w2714, "", 1, {K_23385}, 2)), i_23389}; call(G.lot_2046, undefined, t45379, uint32_t(2)); }))); double w_23397 = (num(W6_23390) - 2.4);

if (less(u_23396, Value(0.28), 0)) {
{
double fl_23422 = (9.0 + double(i32((num(({ const Value t45380[] = {Value(2.0)}; call(r_23387, undefined, t45380, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_23423 = (3.4 + (fl_23422 * 3.3)); Value wall4_23424 = ({ const Value t45381[] = {({ Value t45383 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t45383, double(i32((num(({ const Value t45382[] = {Value(3.0)}; call(r_23387, undefined, t45382, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45381, uint32_t(1)); });
(void)({ const Value t45384 = P14_23386; ({ const Value t45385[] = {Value(0.0), Value(0.0), Value(w_23397), Value(h4_23423), wall4_23424}; invoke(t45384, NM(204), SITE(28845), t45385, uint32_t(5)); }); });
(void)f2716(0.0, w_23397, 4.0, i_23389, P14_23386, K_23385, L2_23392, mat5_23388);
(void)f2715(0.4, 3.6, (w_23397 - 0.8), (h4_23423 - 4.0), 7.0, fl_23422, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_23389, c2_23393, P14_23386, K_23385, L2_23392);
if (less(named_23395, Value(0.0), 3)) {
{
(void)({ const Value t45386 = P14_23386; ({ const Value t45387[] = {Value((w_23397 * 0.3)), Value(h4_23423), Value((w_23397 * 0.4)), Value(2.6), wall4_23424}; invoke(t45386, NM(204), SITE(28846), t45387, uint32_t(5)); }); });
(void)({ const Value t45388 = P14_23386; ({ const Value t45389[] = {Value((w_23397 * 0.1)), Value((h4_23423 + 2.6)), Value((w_23397 * 0.8)), Value(2.4), ({ const Value t45390[] = {({ Value t45392 = G.STRONG_1827; element(t45392, double(i32((num(({ const Value t45391[] = {Value(5.0)}; call(r_23387, undefined, t45391, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45390, uint32_t(1)); })}; invoke(t45388, NM(204), SITE(28847), t45389, uint32_t(5)); }); });
(void)({ const Value t45393 = P14_23386; ({ const Value t45394[] = {element(listed({TX(1883), TX(1884), TX(1885), TX(1886)}), named_23395), Value((w_23397 / 2.0)), Value((h4_23423 + 3.1)), Value(1.5), ({ const Value t45395 = K_23385; ({ const Value t45396[] = {G.WHITE14_2019, Value(0.95)}; invoke(t45395, NM(188), SITE(28848), t45396, uint32_t(2)); }); })}; invoke(t45393, NM(60), SITE(28849), t45394, uint32_t(5)); }); });
if (less(get(L2_23392, NM(179), SITE(28850)), Value(0.01), 1)) {
(void)({ const Value t45397[] = {K_23385, ({ const Value t45398 = P14_23386; ({ const Value t45399[] = {Value((w_23397 / 2.0))}; invoke(t45398, NM(76), SITE(28851), t45399, uint32_t(1)); }); }), ({ const Value t45400 = P14_23386; ({ const Value t45401[] = {Value((h4_23423 + 3.8))}; invoke(t45400, NM(198), SITE(28852), t45401, uint32_t(1)); }); }), Value((9.0 * num(get(P14_23386, NM(191), SITE(28853))))), G.WARM13_2020, Value((0.3 * num(get(L2_23392, NM(179), SITE(28854)))))}; call(G.glow2_1917, undefined, t45397, uint32_t(6)); });
}
}
} else {
(void)({ const Value t45402 = P14_23386; ({ const Value t45403[] = {listed({listed({listed({Value((w_23397 / 2.0)), Value(h4_23423)}), listed({Value((w_23397 / 2.0)), Value((h4_23423 + 9.0))})})}), ({ const Value t45404[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_23388, undefined, t45404, uint32_t(1)); }), Value(1.2)}; invoke(t45402, NM(205), SITE(28855), t45403, uint32_t(3)); }); });
}
}
} else {
if (less(u_23396, Value(0.46), 0)) {
{
double h4_23425 = (46.0 + (40.0 * num(({ const Value t45405[] = {Value(2.0)}; call(r_23387, undefined, t45405, uint32_t(1)); })))); Value glass3_23426 = ({ const Value t45406[] = {({ Value t45408 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t45408, double(i32((num(({ const Value t45407[] = {Value(3.0)}; call(r_23387, undefined, t45407, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45406, uint32_t(1)); });
(void)({ const Value t45409 = P14_23386; ({ const Value t45410[] = {Value((-0.6)), Value(0.0), Value((w_23397 + 1.2)), Value(5.0), ({ const Value t45411[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_23388, undefined, t45411, uint32_t(1)); })}; invoke(t45409, NM(204), SITE(28856), t45410, uint32_t(5)); }); });
(void)f2716((-0.4), (w_23397 + 0.8), 3.0, i_23389, P14_23386, K_23385, L2_23392, mat5_23388);
(void)({ const Value t45412 = P14_23386; ({ const Value t45413[] = {(less(({ const Value t45414[] = {Value(4.0)}; call(r_23387, undefined, t45414, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_23425)}), listed({Value((w_23397 * 0.55)), Value((h4_23425 + 5.0))}), listed({Value((w_23397 - 1.0)), Value(h4_23425)}), listed({Value((w_23397 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_23425)}), listed({Value((w_23397 - 1.0)), Value((h4_23425 + 7.0))}), listed({Value((w_23397 - 1.0)), Value(5.0)})})), glass3_23426}; invoke(t45412, NM(203), SITE(28857), t45413, uint32_t(2)); }); });
(void)f2715(1.4, 5.4, (w_23397 - 2.8), (h4_23425 - 7.0), 6.0, double(i32((h4_23425 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_23389, c2_23393, P14_23386, K_23385, L2_23392);
(void)({ const Value t45415 = P14_23386; ({ const Value t45416[] = {({ const Value t45417 = global(NM(126), SITE(28858)); ({ const Value t45418[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2717, "", 2, {Value(w_23397), Value(h4_23425)}, 2))}; invoke(t45417, NM(127), SITE(28859), t45418, uint32_t(2)); }); }), ({ const Value t45419 = K_23385; ({ const Value t45420[] = {get(K_23385, NM(195), SITE(28860)), Value(0.22)}; invoke(t45419, NM(188), SITE(28861), t45420, uint32_t(2)); }); }), Value(0.7)}; invoke(t45415, NM(205), SITE(28862), t45416, uint32_t(3)); }); });
}
} else {
if (less(u_23396, Value(0.66), 0)) {
{
Value wall4_23429 = ({ const Value t45421[] = {({ Value t45423 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t45423, double(i32((num(({ const Value t45422[] = {Value(2.0)}; call(r_23387, undefined, t45422, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45421, uint32_t(1)); }); Value rim4_23430 = ({ const Value t45424[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_23388, undefined, t45424, uint32_t(1)); }); double h4_23431 = 13.4;
(void)({ const Value t45425 = P14_23386; ({ const Value t45426[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_23431)}), listed({Value((w_23397 - 3.0)), Value(h4_23431)}), listed({Value(w_23397), Value(h4_23431), Value(w_23397), Value((h4_23431 - 3.0))}), listed({Value(w_23397), Value(0.0)})}), wall4_23429}; invoke(t45425, NM(456), SITE(28863), t45426, uint32_t(2)); }); });
(void)f2716(0.0, w_23397, 4.0, i_23389, P14_23386, K_23385, L2_23392, mat5_23388);
{ double f3_23432 = 1.0;
for (; (f3_23432 < 4.0); (f3_23432 = (f3_23432 + 1.0))) {
{
(void)({ const Value t45428 = P14_23386; ({ const Value t45429[] = {Value((-0.3)), Value(((f3_23432 * 3.3) + 0.2)), Value((w_23397 + 0.5)), Value(0.4), rim4_23430, Value(false)}; invoke(t45428, NM(204), SITE(28864), t45429, uint32_t(6)); }); });
(void)({ double t45430 = ((f3_23432 * 3.3) + 0.8); Value t45431 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2715(0.6, t45430, (w_23397 - 1.4), 2.5, 7.0, 1.0, t45431, (20.0 + f3_23432), i_23389, c2_23393, P14_23386, K_23385, L2_23392); });
}
} }
(void)({ const Value t45432 = P14_23386; ({ const Value t45433[] = {Value((w_23397 * 0.36)), Value(h4_23431), Value((w_23397 * 0.22)), Value(3.4), wall4_23429}; invoke(t45432, NM(204), SITE(28865), t45433, uint32_t(5)); }); });
(void)({ const Value t45434 = P14_23386; ({ const Value t45435[] = {listed({listed({listed({Value((w_23397 * 0.47)), Value((h4_23431 + 3.4))}), listed({Value((w_23397 * 0.47)), Value((h4_23431 + 7.0))})})}), ({ const Value t45436[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_23388, undefined, t45436, uint32_t(1)); }), Value(1.2)}; invoke(t45434, NM(205), SITE(28866), t45435, uint32_t(3)); }); });
if (equal(named_23395, Value(4.0))) {
(void)({ const Value t45437 = P14_23386; ({ const Value t45438[] = {TX(1887), Value((w_23397 * 0.47)), Value((h4_23431 + 1.0)), Value(1.0), ({ const Value t45439 = K_23385; ({ const Value t45440[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t45439, NM(188), SITE(28867), t45440, uint32_t(2)); }); })}; invoke(t45437, NM(60), SITE(28868), t45438, uint32_t(5)); }); });
}
}
} else {
if (less(u_23396, Value(0.82), 0)) {
{
{ double e_23433 = 0.0;
for (; (e_23433 < 3.0); (e_23433 = (e_23433 + 1.0))) {
{
double a2_23434 = (e_23433 * 7.2); Value q2_23435 = ({ Value t45443 = G.STRONG_1827; element(t45443, double(i32((num(({ const Value t45442[] = {Value((10.0 + e_23433))}; call(r_23387, undefined, t45442, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t45444 = P14_23386; ({ const Value t45445[] = {Value(a2_23434), Value(0.1), Value(6.2), Value(2.6), ({ const Value t45446[] = {q2_23435}; call(mat5_23388, undefined, t45446, uint32_t(1)); })}; invoke(t45444, NM(204), SITE(28869), t45445, uint32_t(5)); }); });
if (less(get(P14_23386, NM(191), SITE(28870)), Value(4.0), 1)) {
(void)({ const Value t45447 = P14_23386; ({ const Value t45448[] = {({ const Value t45449 = global(NM(126), SITE(28871)); ({ const Value t45450[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w2718, "", 2, {Value(a2_23434)}, 2))}; invoke(t45449, NM(127), SITE(28872), t45450, uint32_t(2)); }); }), ({ const Value t45451[] = {K_23385, Value(0.13)}; call(G.shade6_2026, undefined, t45451, uint32_t(2)); }), Value(0.6)}; invoke(t45447, NM(205), SITE(28873), t45448, uint32_t(3)); }); });
}
(void)({ const Value t45452 = P14_23386; ({ const Value t45453[] = {Value((a2_23434 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t45454 = K_23385; ({ const Value t45455[] = {({ const Value t45456 = K_23385; ({ const Value t45457[] = {({ const Value t45458 = L2_23392; ({ const Value t45459[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t45458, NM(229), SITE(28874), t45459, uint32_t(1)); }); }), G.WARM13_2020, Value((0.75 * num(get(L2_23392, NM(179), SITE(28875)))))}; invoke(t45456, NM(189), SITE(28876), t45457, uint32_t(3)); }); })}; invoke(t45454, NM(188), SITE(28877), t45455, uint32_t(1)); }); })}; invoke(t45452, NM(204), SITE(28878), t45453, uint32_t(5)); }); });
(void)({ const Value t45460 = P14_23386; ({ const Value t45461[] = {listed({listed({Value((a2_23434 + 0.3)), Value(2.2)}), listed({Value(a2_23434), Value(2.9)}), listed({Value((a2_23434 + 3.9)), Value(2.9)}), listed({Value((a2_23434 + 3.7)), Value(2.2)})}), ({ const Value t45462[] = {({ Value t45464 = G.STRONG_1827; element(t45464, double(i32((num(({ const Value t45463[] = {Value((20.0 + e_23433))}; call(r_23387, undefined, t45463, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45462, uint32_t(1)); })}; invoke(t45460, NM(203), SITE(28879), t45461, uint32_t(2)); }); });
(void)({ const Value t45465 = P14_23386; ({ const Value t45466[] = {Value((a2_23434 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t45467[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_23388, undefined, t45467, uint32_t(1)); })}; invoke(t45465, NM(204), SITE(28880), t45466, uint32_t(5)); }); });
(void)({ const Value t45468 = P14_23386; ({ const Value t45469[] = {({ Value t45470 = listed({TX(1888), TX(1889), TX(1890), TX(1891), TX(1892), TX(1893)}); element(t45470, Jmod(double(i32(num(add(i_23389, Value(e_23433)))) & i32(255.0)), 6.0)); }), Value((a2_23434 + 3.1)), Value(2.82), Value(0.5), ({ const Value t45471 = K_23385; ({ const Value t45472[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t45471, NM(188), SITE(28881), t45472, uint32_t(2)); }); })}; invoke(t45468, NM(60), SITE(28882), t45469, uint32_t(5)); }); });
if ((less(({ const Value t45473[] = {Value((30.0 + e_23433))}; call(r_23387, undefined, t45473, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t45474[] = {K_23385, add(i_23389, Value(e_23433))}; call(G.day10_1819, undefined, t45474, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t45475 = K_23385; ({ const Value t45476[] = {add(add(X_23391, Value(a2_23434)), Value(1.8)), Value(60.0), ({ Obj* t45477 = object(2); copyInto(t45477, ({ const Value t45478 = K_23385; ({ const Value t45479[] = {add(i_23389, Value(e_23433))}; invoke(t45478, NM(323), SITE(28883), t45479, uint32_t(1)); }); })); t45477->put(NM(85), Value((truthy(double(i32(e_23433) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t45477}; })}; invoke(t45475, NM(96), SITE(28884), t45476, uint32_t(3)); }); });
}
}
} }
(void)({ Value t45482 = add(add(X_23391, Value(w_23397)), Value(0.6)); Value t45483 = ({ 0.0; undefined; }); f2458(K_23385, TX(1835), t45482, Value(61.0), Value(8.0), i_23389, mat5_23388, t45483, ({ const Value t45480 = P14_23386; ({ const Value t45481[] = {Value(0.0)}; invoke(t45480, NM(198), SITE(28885), t45481, uint32_t(1)); }); })); });
}
} else {
if (less(u_23396, Value(0.93), 0)) {
{
double fl_23438 = (5.0 + double(i32((num(({ const Value t45484[] = {Value(2.0)}; call(r_23387, undefined, t45484, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_23439 = ({ const Value t45485[] = {({ Value t45487 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t45487, double(i32((num(({ const Value t45486[] = {Value(3.0)}; call(r_23387, undefined, t45486, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45485, uint32_t(1)); });
(void)({ const Value t45488 = P14_23386; ({ const Value t45489[] = {Value(0.0), Value(0.0), Value(w_23397), Value(((fl_23438 * 3.0) + 0.4)), wall4_23439}; invoke(t45488, NM(204), SITE(28886), t45489, uint32_t(5)); }); });
(void)f2715(0.5, 0.4, (w_23397 - 1.0), (fl_23438 * 3.0), 6.0, fl_23438, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_23389, c2_23393, P14_23386, K_23385, L2_23392);
{ double f3_23440 = 0.0;
for (; (f3_23440 < fl_23438); (f3_23440 = (f3_23440 + 1.0))) {
{
(void)({ const Value t45491 = P14_23386; ({ const Value t45492[] = {Value(0.4), Value(((f3_23440 * 3.0) + 0.3)), Value((w_23397 * 0.4)), Value(0.9), ({ const Value t45493[] = {({ Value t45495 = G.STRONG_1827; element(t45495, double(i32((num(({ const Value t45494[] = {Value(4.0)}; call(r_23387, undefined, t45494, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45493, uint32_t(1)); }), Value(less(get(P14_23386, NM(191), SITE(28887)), Value(4.0), 1))}; invoke(t45491, NM(204), SITE(28888), t45492, uint32_t(6)); }); });
(void)({ const Value t45496 = P14_23386; ({ const Value t45497[] = {Value((w_23397 * 0.56)), Value(((f3_23440 * 3.0) + 0.3)), Value((w_23397 * 0.4)), Value(0.9), ({ const Value t45498[] = {({ Value t45500 = G.STRONG_1827; element(t45500, double(i32((num(({ const Value t45499[] = {Value(4.0)}; call(r_23387, undefined, t45499, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_23388, undefined, t45498, uint32_t(1)); }), Value(less(get(P14_23386, NM(191), SITE(28889)), Value(4.0), 1))}; invoke(t45496, NM(204), SITE(28890), t45497, uint32_t(6)); }); });
}
} }
{ double e_23441 = 0.0;
for (; (e_23441 < 4.0); (e_23441 = (e_23441 + 1.0))) {
(void)({ const Value t45502 = P14_23386; ({ const Value t45503[] = {listed({listed({listed({Value((w_23397 * (0.1 + (0.24 * e_23441)))), Value(((fl_23438 * 3.0) + 0.4))}), listed({Value((w_23397 * (0.1 + (0.24 * e_23441)))), Value(((fl_23438 * 3.0) + 1.6))})})}), ({ const Value t45504[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_23388, undefined, t45504, uint32_t(1)); }), Value(1.0)}; invoke(t45502, NM(205), SITE(28891), t45503, uint32_t(3)); }); });
} }
}
} else {
for (Walk t45505(listed({Value(4.0), Value(12.0), Value(19.0)})); t45505.next();) { Value a2_23442 = t45505.now();
(void)({ Value t45509 = (equal(a2_23442, Value(12.0)) ? TX(1835) : TX(1836)); Value t45510 = add(X_23391, a2_23442); double t45511 = (8.0 + (2.0 * num(({ const Value t45506[] = {a2_23442}; call(r_23387, undefined, t45506, uint32_t(1)); })))); Value t45512 = add(i_23389, a2_23442); Value t45513 = ({ 0.0; undefined; }); f2458(K_23385, t45509, t45510, Value(61.0), Value(t45511), t45512, mat5_23388, t45513, ({ const Value t45507 = P14_23386; ({ const Value t45508[] = {Value(0.0)}; invoke(t45507, NM(198), SITE(28892), t45508, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2712(const Call& c) { (void)c;  return Value(f2712(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// oldbridge 76024
Value f2745(Value K_23670) { Globals& G = *now_; 
const Value t46021 = K_23670; needObject(t46021); Value c2_23671 = get(t46021, NM(99), SITE(29186)); Value css11_23672 = get(t46021, NM(188), SITE(29187)); Value mixc12_23673 = get(t46021, NM(189), SITE(29188)); Value L2_23674 = get(t46021, NM(190), SITE(29189)); Value PX_23675 = get(t46021, NM(260), SITE(29190)); Value PY_23676 = get(t46021, NM(261), SITE(29191)); Value f3_23677 = get(t46021, NM(154), SITE(29192)); Value dz_23678 = get(t46021, NM(249), SITE(29193)); Value box10_23679 = get(t46021, NM(204), SITE(29194)); Value right_23680 = get(t46021, NM(264), SITE(29195)); double z_23681 = 104.0; double m3_23682 = (num(f3_23677) / num(add(Value(z_23681), dz_23678))); double deck3_23683 = 4.6; double G14_23684 = 13.0; Value near__23685 = ({ const Value t46022 = get(K_23670, NM(173), SITE(29196)); ({ const Value t46023[] = {Value(function(w2746, "", 1, {}, 2))}; invoke(t46022, NM(4), SITE(29197), t46023, uint32_t(1)); }); });
if (!truthy(lengthOf(near__23685, SITE(29198)))) {
return undefined;
}
for (Walk t46024(near__23685); t46024.next();) { Value b_23687 = t46024.now();
{
double a0_23688 = ({ Value t46028 = add(get(b_23687, NM(81), SITE(29199)), Value(40.0)); Jmax(num(t46028), (num(({ Value t46027 = get(K_23670, NM(81), SITE(29200)); add(t46027, Value((({ Value t46026 = get(box10_23679, NM(0), SITE(29201)); (num(t46026) - num(({ const Value t46025[] = {get(K_23670, NM(81), SITE(29202)), Value(z_23681)}; call(PX_23675, undefined, t46025, uint32_t(2)); }))); }) / m3_23682))); })) - 20.0)); }); double b0_23689 = ({ double t46031 = (num(get(b_23687, NM(82), SITE(29203))) - 40.0); Jmin(t46031, num(add(({ Value t46030 = get(K_23670, NM(81), SITE(29204)); add(t46030, Value(((num(right_23680) - num(({ const Value t46029[] = {get(K_23670, NM(81), SITE(29205)), Value(z_23681)}; call(PX_23675, undefined, t46029, uint32_t(2)); }))) / m3_23682))); }), Value(20.0)))); });
if ((b0_23689 <= a0_23688)) {
continue;
}
Value gone2_23690 = ({ Value t46034 = get(b_23687, NM(81), SITE(29206)); add(t46034, Value(({ Value t46033 = get(b_23687, NM(11), SITE(29207)); (num(t46033) * (0.38 + (0.24 * num(({ const Value t46032[] = {Value(double(i32(num(get(b_23687, NM(81), SITE(29208)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t46032, uint32_t(2)); }))))); }))); }); Value col_23692 = ({ const Value t46035 = K_23670; ({ const Value t46036[] = {Value(z_23681), ({ const Value t46037 = L2_23674; ({ const Value t46038[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t46037, NM(229), SITE(29209), t46038, uint32_t(1)); }); })}; invoke(t46035, NM(248), SITE(29210), t46036, uint32_t(2)); }); }); Value y_23693 = ({ const Value t46039[] = {Value(deck3_23683), Value(z_23681)}; call(PY_23676, undefined, t46039, uint32_t(2)); }); Value y02_23694 = ({ const Value t46040[] = {Value(0.0), Value(z_23681)}; call(PY_23676, undefined, t46040, uint32_t(2)); });
(void)({ const Value t46041 = c2_23671; invoke(t46041, NM(132), SITE(29211), nullptr, uint32_t(0)); });
{ double i_23696 = std::floor((a0_23688 / G14_23684));
for (; (i_23696 <= (b0_23689 / G14_23684)); (i_23696 = (i_23696 + 1.0))) {
{
double X_23697 = (i_23696 * G14_23684);
if ((less(Value(X_23697), add(get(b_23687, NM(81), SITE(29212)), Value(40.0)), 0) || (X_23697 > (num(get(b_23687, NM(82), SITE(29213))) - 40.0)))) {
continue;
}
Value x_23698 = ({ const Value t46043[] = {Value(X_23697), Value(z_23681)}; call(PX_23675, undefined, t46043, uint32_t(2)); }); double w_23699 = (1.5 * m3_23682);
if (!f2747(X_23697, gone2_23690, G14_23684)) {
(void)({ const Value t46044 = c2_23671; ({ const Value t46045[] = {Value((num(x_23698) - (w_23699 / 2.0))), add(y_23693, Value((0.9 * m3_23682))), Value(w_23699), Value(((num(y02_23694) - num(y_23693)) - (0.9 * m3_23682)))}; invoke(t46044, NM(227), SITE(29214), t46045, uint32_t(4)); }); });
} else {
(void)({ const Value t46046 = c2_23671; ({ const Value t46047[] = {Value((num(x_23698) - (w_23699 / 2.0))), add(y_23693, Value((2.6 * m3_23682))), Value(w_23699), Value(((num(y02_23694) - num(y_23693)) - (2.6 * m3_23682)))}; invoke(t46046, NM(227), SITE(29215), t46047, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t46050 = ({ const Value t46048[] = {({ const Value t46049[] = {col_23692, G.BLACK13_2144, Value(0.22)}; call(mixc12_23673, undefined, t46049, uint32_t(3)); })}; call(css11_23672, undefined, t46048, uint32_t(1)); }); set(c2_23671, NM(49), t46050, SITE(29216)); t46050; });
(void)({ const Value t46051 = c2_23671; invoke(t46051, NM(134), SITE(29217), nullptr, uint32_t(0)); });
(void)({ const Value t46053 = ({ const Value t46052[] = {get(K_23670, NM(195), SITE(29218)), Value(0.5)}; call(css11_23672, undefined, t46052, uint32_t(2)); }); set(c2_23671, NM(131), t46053, SITE(29219)); t46053; });
(void)({ const double t46054 = 0.8; set(c2_23671, NM(135), Value(t46054), SITE(29220)); t46054; });
(void)({ const Value t46055 = c2_23671; invoke(t46055, NM(136), SITE(29221), nullptr, uint32_t(0)); });
(void)({ const Value t46056 = c2_23671; invoke(t46056, NM(132), SITE(29222), nullptr, uint32_t(0)); });
for (Walk t46057(listed({listed({Value(a0_23688), Value(Jmin(b0_23689, (num(gone2_23690) - (G14_23684 * 1.5))))}), listed({Value(Jmax(a0_23688, num(add(gone2_23690, Value((G14_23684 * 1.5)))))), Value(b0_23689)})})); t46057.next();) { const Value t46058 = listOf(t46057.now()); Value p_23700 = element(t46058, 0.0); Value q2_23701 = element(t46058, 1.0);
if (less(q2_23701, p_23700, 1)) {
(void)({ const Value t46059 = c2_23671; ({ const Value t46060[] = {({ const Value t46061[] = {p_23700, Value(z_23681)}; call(PX_23675, undefined, t46061, uint32_t(2)); }), y_23693, Value(((num(q2_23701) - num(p_23700)) * m3_23682)), Value((1.0 * m3_23682))}; invoke(t46059, NM(227), SITE(29223), t46060, uint32_t(4)); }); });
}
}
(void)({ const Value t46063 = ({ const Value t46062[] = {col_23692}; call(css11_23672, undefined, t46062, uint32_t(1)); }); set(c2_23671, NM(49), t46063, SITE(29224)); t46063; });
(void)({ const Value t46064 = c2_23671; invoke(t46064, NM(134), SITE(29225), nullptr, uint32_t(0)); });
(void)({ const Value t46065 = c2_23671; invoke(t46065, NM(136), SITE(29226), nullptr, uint32_t(0)); });
(void)({ const Value t46066 = c2_23671; invoke(t46066, NM(132), SITE(29227), nullptr, uint32_t(0)); });
{ double i_23702 = std::floor((a0_23688 / 6.5));
for (; (i_23702 <= (b0_23689 / 6.5)); (i_23702 = (i_23702 + 1.0))) {
{
double X_23703 = (i_23702 * 6.5);
if ((((f2747(X_23703, gone2_23690, G14_23684) || f2747((X_23703 + 6.5), gone2_23690, G14_23684)) || less(Value(X_23703), add(get(b_23687, NM(81), SITE(29228)), Value(40.0)), 0)) || (X_23703 > (num(get(b_23687, NM(82), SITE(29229))) - 46.0)))) {
continue;
}
Value x_23704 = ({ const Value t46068[] = {Value(X_23703), Value(z_23681)}; call(PX_23675, undefined, t46068, uint32_t(2)); }); Value x2_23705 = ({ const Value t46069[] = {Value((X_23703 + 6.5)), Value(z_23681)}; call(PX_23675, undefined, t46069, uint32_t(2)); });
(void)({ const Value t46070 = c2_23671; ({ const Value t46071[] = {x_23704, y_23693}; invoke(t46070, NM(139), SITE(29230), t46071, uint32_t(2)); }); });
(void)({ const Value t46072 = c2_23671; ({ const Value t46073[] = {x_23704, Value((num(y_23693) - (1.1 * m3_23682)))}; invoke(t46072, NM(138), SITE(29231), t46073, uint32_t(2)); }); });
(void)({ const Value t46074 = c2_23671; ({ const Value t46075[] = {x_23704, Value((num(y_23693) - (1.0 * m3_23682)))}; invoke(t46074, NM(139), SITE(29232), t46075, uint32_t(2)); }); });
(void)({ const Value t46076 = c2_23671; ({ const Value t46077[] = {x2_23705, Value((num(y_23693) - (1.0 * m3_23682)))}; invoke(t46076, NM(138), SITE(29233), t46077, uint32_t(2)); }); });
(void)({ const Value t46078 = c2_23671; ({ const Value t46079[] = {x_23704, Value((num(y_23693) - (0.55 * m3_23682)))}; invoke(t46078, NM(139), SITE(29234), t46079, uint32_t(2)); }); });
(void)({ const Value t46080 = c2_23671; ({ const Value t46081[] = {x2_23705, Value((num(y_23693) - (0.55 * m3_23682)))}; invoke(t46080, NM(138), SITE(29235), t46081, uint32_t(2)); }); });
}
} }
(void)({ const Value t46086 = ({ const Value t46082[] = {({ const Value t46083[] = {({ const Value t46084 = L2_23674; ({ const Value t46085[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t46084, NM(229), SITE(29236), t46085, uint32_t(1)); }); }), get(L2_23674, NM(195), SITE(29237)), Value(0.3)}; call(mixc12_23673, undefined, t46083, uint32_t(3)); }), Value(0.75)}; call(css11_23672, undefined, t46082, uint32_t(2)); }); set(c2_23671, NM(131), t46086, SITE(29238)); t46086; });
(void)({ const double t46087 = 0.9; set(c2_23671, NM(135), Value(t46087), SITE(29239)); t46087; });
(void)({ const Value t46088 = c2_23671; invoke(t46088, NM(136), SITE(29240), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soon2 81663
bool f2859(Value k_24748, Value q2_24692, Value me_24684, Box* A3_24686, bool idle5_24706, double u_24704) { 
double x_24749 = ({ double t48613 = ({ Value t48612 = element(get(q2_24692, NM(1547), SITE(30690)), k_24748); (num(t48612) - num(get(me_24684, NM(81), SITE(30691)))); }); (t48613 * num(get(A3_24686->v, NM(85), SITE(30692)))); });
return ((idle5_24706 && (std::fabs(x_24749) < 60.0)) || ((x_24749 > ((-8.0) - num(get(me_24684, NM(11), SITE(30693))))) && (x_24749 < ((u_24704 * 7.0) + 16.0))));
}
// fig 83180
Value w2881(const Call& c) { (void)c;   const Value K_24872 = c.fn->held_()[0]; const double z_24877 = num(c.fn->held_()[1]); const Value Q_24873 = c.fn->held_()[2]; const Value i_24879 = c.fn->held_()[3];  Value k_24896 = c[0]; Value x_24897 = c[1]; Value y_24898 = c[2]; Value t48772 = c[3]; if (t48772.undef()) t48772 = Value(object()); Value o_24899 = t48772; 
return f2919(K_24872, null, Value(z_24877), ({ Obj* t48773 = object(4); copyInto(t48773, f2916(Value(f2877(k_24896, Q_24873, i_24879)))); copyInto(t48773, o_24899); t48773->put(NM(1), Value(Jmod(f2877(k_24896, Q_24873, i_24879), 97.0))); t48773->put(NM(6), listed({x_24897, y_24898})); Value{t48773}; }), MISSING);
}
// y 83484
Value f2912(double X_25145, double h4_25146, Value K_25127, Value Q_25128, double H5_25130, double z_25129) { 
return ({ const Value t49323 = K_25127; ({ const Value t49324[] = {add(add(({ const Value t49325 = Q_25128; ({ const Value t49326[] = {Value(X_25145)}; invoke(t49325, NM(336), SITE(31184), t49326, uint32_t(1)); }); }), Value(H5_25130)), Value(h4_25146)), Value(z_25129)}; invoke(t49323, NM(261), SITE(31185), t49324, uint32_t(2)); }); });
}
// function 83979
Value w2977(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25462 = c.fn->held_()[0]; const double z_25464 = num(c.fn->held_()[1]); const Value Q_25463 = c.fn->held_()[2]; const Value U2_25465 = c.fn->held_()[3];   
const Value t50043 = K_25462; needObject(t50043); Value c2_25466 = get(t50043, NM(99), SITE(31635)); const Value t50045 = listOf(({ const Value t50044[] = {K_25462, Value(z_25464), Value(3.0)}; call(G.span3_2414, undefined, t50044, uint32_t(3)); })); Value x02_25467 = element(t50045, 0.0); Value x12_25468 = element(t50045, 1.0); double a2_25469 = Jmax(num(x02_25467), num(({ const Value t50046 = Q_25463; ({ const Value t50047[] = {Value(z_25464)}; invoke(t50046, NM(100), SITE(31636), t50047, uint32_t(1)); }); }))); double b_25470 = Jmin(num(x12_25468), num(({ const Value t50048 = Q_25463; ({ const Value t50049[] = {Value(z_25464)}; invoke(t50048, NM(169), SITE(31637), t50049, uint32_t(1)); }); })));
if ((b_25470 <= a2_25469)) {
return undefined;
}
(void)({ const Value t50050 = c2_25466; invoke(t50050, NM(132), SITE(31638), nullptr, uint32_t(0)); });
{ double X_25471 = (std::ceil((a2_25469 / 2.4)) * 2.4);
for (; (X_25471 < b_25470); (void)(X_25471 = (X_25471 + 2.4))) {
{
(void)({ const Value t50052 = c2_25466; ({ const Value t50053[] = {({ const Value t50054 = K_25462; ({ const Value t50055[] = {Value(X_25471), Value(z_25464)}; invoke(t50054, NM(260), SITE(31639), t50055, uint32_t(2)); }); }), ({ const Value t50056 = K_25462; ({ const Value t50057[] = {add(({ const Value t50058 = Q_25463; ({ const Value t50059[] = {Value(X_25471)}; invoke(t50058, NM(336), SITE(31640), t50059, uint32_t(1)); }); }), Value(0.3)), Value(z_25464)}; invoke(t50056, NM(261), SITE(31641), t50057, uint32_t(2)); }); })}; invoke(t50052, NM(139), SITE(31642), t50053, uint32_t(2)); }); });
(void)({ const Value t50060 = c2_25466; ({ const Value t50061[] = {({ const Value t50062 = K_25462; ({ const Value t50063[] = {Value(X_25471), Value(z_25464)}; invoke(t50062, NM(260), SITE(31643), t50063, uint32_t(2)); }); }), ({ const Value t50064 = K_25462; ({ const Value t50065[] = {add(({ const Value t50066 = Q_25463; ({ const Value t50067[] = {Value(X_25471)}; invoke(t50066, NM(336), SITE(31644), t50067, uint32_t(1)); }); }), Value(1.4)), Value(z_25464)}; invoke(t50064, NM(261), SITE(31645), t50065, uint32_t(2)); }); })}; invoke(t50060, NM(138), SITE(31646), t50061, uint32_t(2)); }); });
}
} }
for (Walk t50068(listed({Value(0.85), Value(1.4)})); t50068.next();) { Value h4_25472 = t50068.now();
{
(void)({ const Value t50069 = c2_25466; ({ const Value t50070[] = {({ const Value t50071 = K_25462; ({ const Value t50072[] = {Value(a2_25469), Value(z_25464)}; invoke(t50071, NM(260), SITE(31647), t50072, uint32_t(2)); }); }), ({ const Value t50073 = K_25462; ({ const Value t50074[] = {add(({ const Value t50075 = Q_25463; ({ const Value t50076[] = {Value(a2_25469)}; invoke(t50075, NM(336), SITE(31648), t50076, uint32_t(1)); }); }), h4_25472), Value(z_25464)}; invoke(t50073, NM(261), SITE(31649), t50074, uint32_t(2)); }); })}; invoke(t50069, NM(139), SITE(31650), t50070, uint32_t(2)); }); });
{ double X_25473 = (std::ceil((a2_25469 / 12.0)) * 12.0);
for (; (X_25473 < b_25470); (void)(X_25473 = (X_25473 + 12.0))) {
(void)({ const Value t50078 = c2_25466; ({ const Value t50079[] = {({ const Value t50080 = K_25462; ({ const Value t50081[] = {Value(X_25473), Value(z_25464)}; invoke(t50080, NM(260), SITE(31651), t50081, uint32_t(2)); }); }), ({ const Value t50082 = K_25462; ({ const Value t50083[] = {add(({ const Value t50084 = Q_25463; ({ const Value t50085[] = {Value(X_25473)}; invoke(t50084, NM(336), SITE(31652), t50085, uint32_t(1)); }); }), h4_25472), Value(z_25464)}; invoke(t50082, NM(261), SITE(31653), t50083, uint32_t(2)); }); })}; invoke(t50078, NM(138), SITE(31654), t50079, uint32_t(2)); }); });
} }
(void)({ const Value t50086 = c2_25466; ({ const Value t50087[] = {({ const Value t50088 = K_25462; ({ const Value t50089[] = {Value(b_25470), Value(z_25464)}; invoke(t50088, NM(260), SITE(31655), t50089, uint32_t(2)); }); }), ({ const Value t50090 = K_25462; ({ const Value t50091[] = {add(({ const Value t50092 = Q_25463; ({ const Value t50093[] = {Value(b_25470)}; invoke(t50092, NM(336), SITE(31656), t50093, uint32_t(1)); }); }), h4_25472), Value(z_25464)}; invoke(t50090, NM(261), SITE(31657), t50091, uint32_t(2)); }); })}; invoke(t50086, NM(138), SITE(31658), t50087, uint32_t(2)); }); });
}
}
(void)({ const Value t50098 = ({ const Value t50094 = K_25462; ({ const Value t50095[] = {({ const Value t50096 = U2_25465; ({ const Value t50097[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t50096, NM(601), SITE(31659), t50097, uint32_t(1)); }); }), Value(0.85)}; invoke(t50094, NM(188), SITE(31660), t50095, uint32_t(2)); }); }); set(c2_25466, NM(131), t50098, SITE(31661)); t50098; });
(void)({ const double t50099 = 1.0; set(c2_25466, NM(135), Value(t50099), SITE(31662)); t50099; });
(void)({ const Value t50100 = c2_25466; invoke(t50100, NM(136), SITE(31663), nullptr, uint32_t(0)); });
return undefined;
}
// garden 84325
Value f3009(Value K_25665, Value Q_25666, double z_25667, double share6_25668) { Globals& G = *now_; 
double G14_25669 = (9.0 + (z_25667 * 0.02)); const Value t50621 = listOf(({ const Value t50620[] = {K_25665, Value(z_25667), Value(10.0)}; call(G.span3_2414, undefined, t50620, uint32_t(3)); })); Value x02_25670 = element(t50621, 0.0); Value x12_25671 = element(t50621, 1.0);
{ Box* i_25672 = box(Value(std::floor((num(x02_25670) / G14_25669))));
for (bool t50622 = false;; t50622 = true) { if (t50622) { i_25672 = box(i_25672->v); (i_25672->v = Value((num(i_25672->v) + 1.0)));
 } if (!({ Value t50623 = i_25672->v; less(t50623, Value(std::ceil((num(x12_25671) / G14_25669))), 2); })) break;
{

if (less(f3010(0.0, Q_25666, z_25667, i_25672), Value(share6_25668), 1)) {
continue;
}
double X_25674 = (num(({ Value t50624 = i_25672->v; add(t50624, f3010(1.0, Q_25666, z_25667, i_25672)); })) * G14_25669); double sd_25675 = double(i32((num(f3010(2.0, Q_25666, z_25667, i_25672)) * 9.0)) | i32(0.0)); double w_25676 = (6.0 + Jmod(sd_25675, 4.0)); double h4_25677 = (8.0 + Jmod(sd_25675, 5.0));
if ((less(Value(X_25674), add(({ const Value t50625 = Q_25666; ({ const Value t50626[] = {Value(z_25667)}; invoke(t50625, NM(100), SITE(31930), t50626, uint32_t(1)); }); }), Value(8.0)), 0) || (X_25674 > (num(({ const Value t50627 = Q_25666; ({ const Value t50628[] = {Value(z_25667)}; invoke(t50627, NM(169), SITE(31931), t50628, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t50629[] = {K_25665, glue({TX(2005), Value(w_25676), TX(470), Value(h4_25677), TX(470), Value(sd_25675)}), Value((w_25676 * 1.5)), Value((-0.3)), Value(((h4_25677 * 1.25) + 1.0)), ({ const Value t50630 = K_25665; ({ const Value t50631[] = {Value(X_25674), Value(z_25667)}; invoke(t50630, NM(260), SITE(31932), t50631, uint32_t(2)); }); }), ({ const Value t50632 = K_25665; ({ const Value t50633[] = {({ const Value t50634 = Q_25666; ({ const Value t50635[] = {Value(X_25674)}; invoke(t50634, NM(336), SITE(31933), t50635, uint32_t(1)); }); }), Value(z_25667)}; invoke(t50632, NM(261), SITE(31934), t50633, uint32_t(2)); }); }), Value(({ Value t50636 = get(K_25665, NM(154), SITE(31935)); (num(t50636) / num(add(Value(z_25667), get(K_25665, NM(249), SITE(31936))))); })), Value(function(w3011, "", 1, {Value(w_25676), Value(h4_25677), Value(sd_25675)}, 2))}; call(G.lay_5622, undefined, t50629, uint32_t(9)); });
}
} }
return undefined;
}
// G14 85764
Value f3121(Value X2_26546, Value K_26533) { 
return ({ const Value t52528 = get(K_26533, NM(90), SITE(33159)); ({ const Value t52529[] = {X2_26546}; invoke(t52528, NM(338), SITE(33160), t52529, uint32_t(1)); }); });
}
// span6 87139
Value f3179(double G14_26964, Value K_26917, Value PX_26931, Value z_26919, Value box10_26936, Value dz_26930, Value f3_26929, Value right_26935) { 
return listed({Value((std::floor((({ Value t53629 = get(K_26917, NM(81), SITE(33798)); (num(t53629) - (({ double t53628 = ({ Value t53627 = ({ const Value t53626[] = {get(K_26917, NM(81), SITE(33799)), z_26919}; call(PX_26931, undefined, t53626, uint32_t(2)); }); (num(t53627) - num(get(box10_26936, NM(0), SITE(33800)))); }); (t53628 * num(add(z_26919, dz_26930))); }) / num(f3_26929))); }) / G14_26964)) - 2.0)), Value((std::ceil((num(({ Value t53632 = get(K_26917, NM(81), SITE(33801)); add(t53632, Value((({ double t53631 = (num(right_26935) - num(({ const Value t53630[] = {get(K_26917, NM(81), SITE(33802)), z_26919}; call(PX_26931, undefined, t53630, uint32_t(2)); }))); (t53631 * num(add(z_26919, dz_26930))); }) / num(f3_26929)))); })) / G14_26964)) + 2.0))});
}
// function 88941
Value w3242(const Call& c) { (void)c;   const Value c2_27405 = c.fn->held_()[0]; const Value x02_27401 = c.fn->held_()[1]; const Value SP_27403 = c.fn->held_()[2]; const Value Y_27404 = c.fn->held_()[3]; const Value H22_27417 = c.fn->held_()[4]; const Value css11_27407 = c.fn->held_()[5]; const Value col_27421 = c.fn->held_()[6];  Value l_27435 = c[0]; 
(void)({ const Value t54518 = c2_27405; invoke(t54518, NM(132), SITE(34385), nullptr, uint32_t(0)); });
(void)({ const Value t54519 = l_27435; ({ const Value t54520[] = {Value(function(w3243, "", 2, {c2_27405, x02_27401, SP_27403, Y_27404}, 2))}; invoke(t54519, NM(12), SITE(34386), t54520, uint32_t(1)); }); });
{ double e_27438 = (num(lengthOf(l_27435, SITE(34387))) - 1.0);
for (; (e_27438 >= 0.0); (e_27438 = (e_27438 - 1.0))) {
(void)({ const Value t54522 = c2_27405; ({ const Value t54523[] = {add(x02_27401, Value((num(element(l_27435, e_27438)) * num(SP_27403)))), add(element(H22_27417, element(l_27435, e_27438)), Value(1.0))}; invoke(t54522, NM(138), SITE(34388), t54523, uint32_t(2)); }); });
} }
(void)({ const Value t54524 = c2_27405; invoke(t54524, NM(137), SITE(34389), nullptr, uint32_t(0)); });
(void)({ const Value t54526 = ({ const Value t54525[] = {col_27421}; call(css11_27407, undefined, t54525, uint32_t(1)); }); set(c2_27405, NM(49), t54526, SITE(34390)); t54526; });
(void)({ const Value t54527 = c2_27405; invoke(t54527, NM(134), SITE(34391), nullptr, uint32_t(0)); });
return undefined;
}
// function 89552
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]); const Value s2_27869 = c.fn->held_()[2];  Value K2_27887 = c[0]; Value P15_27888 = c[1]; 
return ({ const Value t55568[] = {K2_27887, P15_27888, add(a2_27866, Value((w_27867 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t55569[] = {listed({TX(2098), TX(2076), TX(2099)}), ({ const Value t55570[] = {s2_27869, Value(9.0)}; call(G.hash_29, undefined, t55570, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55569, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2652, undefined, t55568, uint32_t(10)); });
}
// r 90179
Value f3364(double n3_28350, Value world_28332, Box* i_28344) { Globals& G = *now_; 
return ({ const Value t56715[] = {get(world_28332, NM(72), SITE(35462)), Value((4700.0 + n3_28350)), i_28344->v}; call(G.hash_29, undefined, t56715, uint32_t(3)); });
}
// function 91211
Value w3441(const Call& c) { (void)c;     Value __28984 = c[0]; Value k_28985 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_28985) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_28985) * 17.0) / 11.0))), Value(2.8)})});
}
// over16 93763
Value f3484(Value K_29324, Value n3_29325, Value z_29326, Value i0_29327, Value N8_29328, Value x02_29329, Value dx_29330, Value SP_29331, Value Y_29332) { Globals& G = *now_; 
Value A3_29333 = ({ Value t59522 = get(K_29324, NM(344), SITE(36881)); element(t59522, get(K_29324, NM(345), SITE(36882))); }); Value B8_29334 = ({ Value t59523 = get(K_29324, NM(344), SITE(36883)); element(t59523, get(K_29324, NM(347), SITE(36884))); });
(void)({ const Value t59524[] = {Value(function(w3486, "", 0, {z_29326, K_29324, n3_29325, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332, A3_29333, B8_29334}, 2))}; call(G.plain_308, undefined, t59524, uint32_t(1)); });
(void)f3382(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
if (truthy(({ const Value t59525 = f3485(TX(1849), A3_29333, B8_29334); !truthy(t59525) ? t59525 : Value(((equal(z_29326, Value(3600.0)) || equal(z_29326, Value(1800.0))) || equal(z_29326, Value(480.0)))); }))) {
(void)f3261(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
return undefined;
}
Value w3484(const Call& c) { (void)c;  return Value(f3484(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 98599
Value w3691(const Call& c) { (void)c;     Value a2_30592 = c[0]; Value b2_30593 = c[1]; 
return Value((num(a2_30592) - num(b2_30593)));
}
// body 98758
Value w3711(const Call& c) { (void)c;   const Value at11_30720 = c.fn->held_()[0]; const Value ex_30718 = c.fn->held_()[1]; const Value eb_30719 = c.fn->held_()[2]; const Value H5_30710 = c.fn->held_()[3];  Value s2_30724 = c[0]; 
return made(SHAPE(561), {at11_30720, ex_30718, eb_30719, get(H5_30710, NM(308), SITE(38774)), Value((truthy(({ const Value t61958 = ({ const Value t61957 = get(s2_30724, NM(1108), SITE(38775)); truthy(t61957) ? t61957 : Value(equal(get(s2_30724, NM(1640), SITE(38776)), TX(2240))); }); truthy(t61958) ? t61958 : Value(equal(get(s2_30724, NM(1640), SITE(38777)), TX(1968))); })) ? 0.0 : 8.0))});
}
// bone2 99181
Value f3756(Value l_30998, double T4_30999, Value col_31000, Value tone3_30990, double w_30993, Value c2_30987) { Globals& G = *now_; 
for (Walk t62402(listed({listed({({ const Value t62404[] = {G.DARK5_3044}; call(tone3_30990, undefined, t62404, uint32_t(1)); }), Value((T4_30999 + (w_30993 * 1.6)))}), listed({col_31000, Value(T4_30999)})})); t62402.next();) { const Value t62403 = listOf(t62402.now()); Value a2_31001 = element(t62403, 0.0); Value b_31002 = element(t62403, 1.0);
{
(void)({ const Value t62405 = a2_31001; set(c2_30987, NM(131), t62405, SITE(39081)); t62405; });
(void)({ const Value t62406 = b_31002; set(c2_30987, NM(135), t62406, SITE(39082)); t62406; });
(void)({ const Value t62407 = c2_30987; invoke(t62407, NM(132), SITE(39083), nullptr, uint32_t(0)); });
(void)({ const Value t62408 = l_30998; ({ const Value t62409[] = {Value(function(w3757, "", 2, {c2_30987}, 2))}; invoke(t62408, NM(12), SITE(39084), t62409, uint32_t(1)); }); });
(void)({ const Value t62410 = c2_30987; invoke(t62410, NM(136), SITE(39085), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101991
Value w3866(const Call& c) { (void)c;   const Value n3_31680 = c.fn->held_()[0]; const Value K_31660 = c.fn->held_()[1]; const double back4_31662 = num(c.fn->held_()[2]);  Value w_31681 = c[0]; 
return made(SHAPE(576), {Value(((num(({ Value t63382 = (truthy(n3_31680) ? element(get(element(get(K_31660, NM(506), SITE(39618)), 0.0), NM(409), SITE(39619)), 0.0) : Value(0.0)); add(t63382, element(w_31681, 0.0)); })) * 100.0) - back4_31662)), Value((num(element(w_31681, 1.0)) * 100.0))});
}
// function 102411
Value w3952(const Call& c) { (void)c;     Value v_32130 = c[0]; Value q2_32131 = c[1]; 
return add(v_32130, element(get(q2_32131, NM(571), SITE(40160)), 1.0));
}
// function 102473
Value w3969(const Call& c) { (void)c;     Value p_32183 = c[0]; 
return p_32183;
}
// function 102762
Value w4023(const Call& c) { (void)c;     Value p_32512 = c[0]; 
return element(p_32512, 0.0);
}
// roofglass 107684
Value f4089(Value P14_32828) { Globals& G = *now_; 
Value d_32829 = TX(2355);
(void)({ const Value t65715 = P14_32828; ({ const Value t65716[] = {d_32829, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t65715, NM(154), SITE(40701), t65716, uint32_t(2)); }); });
(void)({ const Value t65717 = P14_32828; ({ const Value t65718[] = {d_32829, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t65717, NM(192), SITE(40702), t65718, uint32_t(4)); }); });
for (Walk t65719(listed({Value(0.0), Value(40.0), Value(80.0)})); t65719.next();) { Value x_32830 = t65719.now();
(void)({ const Value t65720 = P14_32828; ({ const Value t65721[] = {glue({TX(2295), Value((num(x_32830) * 1.2)), TX(2356), ({ const Value t65722[] = {Value((num(x_32830) * 0.95))}; call(G.N4_3159, undefined, t65722, uint32_t(1)); }), TX(2357)}), Value(2.4), TX(1339), Value(1.0)}; invoke(t65720, NM(1709), SITE(40703), t65721, uint32_t(4)); }); });
}
return undefined;
}
// function 126977
Value w4142(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_33199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_33198 = c.fn->held_()[1]; const Value s2_33196 = c.fn->held_()[2]; const Value R3_33197 = c.fn->held_()[3];  Value p2_33200 = c[0]; 
bool low9_33201 = (std::cos((({ Value t66436 = q2_33199->v; (num(t66436) * num(G.TAU59_3772)); }) / 9.0)) < 0.1);
(void)({ const Value t66437 = p2_33200; ({ const Value t66438[] = {TX(2436), TX(2437), G.INK6_3773, Value(0.004)}; invoke(t66437, NM(755), SITE(41147), t66438, uint32_t(4)); }); });
(void)({ const Value t66439 = p2_33200; ({ const Value t66440[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_33198}; invoke(t66439, NM(97), SITE(41148), t66440, uint32_t(5)); }); });
{ double e_33202 = 0.0;
for (; (e_33202 < 9.0); (e_33202 = (e_33202 + 1.0))) {
(void)({ const Value t66442 = p2_33200; ({ const Value t66443[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_33202 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_33202 * 0.025)))})}), TX(2438), Value(0.007)}; invoke(t66442, NM(156), SITE(41149), t66443, uint32_t(3)); }); });
} }
(void)({ const Value t66444 = p2_33200; ({ const Value t66445[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(2429)}; invoke(t66444, NM(571), SITE(41150), t66445, uint32_t(2)); }); });
{ double e_33203 = 0.0;
for (; (e_33203 < 6.0); (e_33203 = (e_33203 + 1.0))) {
(void)({ const Value t66447 = p2_33200; ({ const Value t66448[] = {listed({listed({Value(((-0.106) - (e_33203 * 0.005))), Value((0.458 + (e_33203 * 0.025)))}), listed({Value((0.106 + (e_33203 * 0.005))), Value((0.458 + (e_33203 * 0.025)))})}), TX(2439), Value(0.006)}; invoke(t66447, NM(156), SITE(41151), t66448, uint32_t(3)); }); });
} }
for (Walk t66449(listed({Value((-1.0)), Value(1.0)})); t66449.next();) { Value d_33204 = t66449.now();
{
(void)({ const Value t66450 = p2_33200; ({ const Value t66451[] = {listed({listed({Value((num(d_33204) * 0.035)), Value(0.17)}), listed({Value((num(d_33204) * 0.083)), Value(0.6)})}), G.INK6_3773, Value(0.022)}; invoke(t66450, NM(156), SITE(41152), t66451, uint32_t(3)); }); });
(void)({ const Value t66452 = p2_33200; ({ const Value t66453[] = {listed({listed({Value((num(d_33204) * 0.035)), Value(0.17)}), listed({Value((num(d_33204) * 0.083)), Value(0.6)})}), TX(2440), Value(0.013)}; invoke(t66452, NM(156), SITE(41153), t66453, uint32_t(3)); }); });
(void)({ const Value t66454 = p2_33200; ({ const Value t66455[] = {Value(((num(d_33204) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(2423), G.INK6_3773, Value(0.02)}; invoke(t66454, NM(97), SITE(41154), t66455, uint32_t(7)); }); });
(void)({ const Value t66456 = p2_33200; ({ const Value t66457[] = {Value((num(d_33204) * 0.083)), Value(0.638), Value(0.02), TX(2424), G.INK6_3773, Value(0.003)}; invoke(t66456, NM(80), SITE(41155), t66457, uint32_t(6)); }); });
}
}
(void)({ const Value t66458 = p2_33200; ({ const Value t66459[] = {Value(0.0), Value(0.52), Value(0.014), TX(2441), G.INK6_3773, Value(0.003)}; invoke(t66458, NM(80), SITE(41156), t66459, uint32_t(6)); }); });
(void)({ const Value t66460 = p2_33200; ({ const Value t66461[] = {TX(2442), Value(0.0), TX(2427), Value(0.008)}; invoke(t66460, NM(755), SITE(41157), t66461, uint32_t(4)); }); });
(void)({ const Value t66462 = p2_33200; ({ const Value t66463[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(2443), Value(0.0)}; invoke(t66462, NM(97), SITE(41158), t66463, uint32_t(6)); }); });
if ((low9_33201 && !equal(get(s2_33196, NM(1634), SITE(41159)), Value(0.0)))) {
{
{ double n3_33205 = 0.0;
for (; (n3_33205 < 5.0); (n3_33205 = (n3_33205 + 1.0))) {
{
double x_33206 = ((-0.09) + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.15)); double y_33207 = (0.24 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t66465 = p2_33200; ({ const Value t66466[] = {Value(x_33206), Value(y_33207), Value((0.04 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_33197, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_3776 : G.CLOD_3777), Value(0.0), Value(0.008)}; invoke(t66465, NM(97), SITE(41160), t66466, uint32_t(7)); }); });
}
} }
(void)({ const Value t66467 = p2_33200; ({ const Value t66468[] = {glue({TX(2444)}), G.EARTH_3776, Value(0.0)}; invoke(t66467, NM(755), SITE(41161), t66468, uint32_t(3)); }); });
}
}
return undefined;
}
// voice 132130
Value f4219(Value car3_33686, Value opt_33687, Value launch_33688, Value pos_33689, Value finish2_33690) { Globals& G = *now_; 
double n3_33691 = ((num(lengthOf(pos_33689, SITE(41738))) - 1.0) * 2.0); Value rpm_33692 = Value(array()); Value gas_33693 = Value(array()); double K_33694 = (30.0 / M_PI); Value start3_33695 = ({ Value t67541 = get(car3_33686, NM(1748), SITE(41739)); add(t67541, Value((num(launch_33688) * ({ Value t67540 = get(car3_33686, NM(1749), SITE(41740)); (num(t67540) - num(get(car3_33686, NM(1748), SITE(41741)))); })))); });
double g_33696 = 0.0; double swap3_33697 = 0.0; double from3_33698 = 0.0;

{ double k_33701 = 0.0;
for (; (k_33701 <= n3_33691); (k_33701 = (k_33701 + 1.0))) {
{
double v_33702 = Jmax(0.0, f4220(k_33701, pos_33689)); Value gone2_33703 = ({ const Value t67543[] = {pos_33689, Value((k_33701 / 2.0))}; call(G.at8_3947, undefined, t67543, uint32_t(2)); }); bool past_33704 = less(gone2_33703, finish2_33690, 3);
double r_33705 = ((v_33702 * num(({ Value t67544 = get(car3_33686, NM(1750), SITE(41742)); element(t67544, g_33696); }))) * K_33694);
if ((((!past_33704 && ({ double t67545 = g_33696; (t67545 < (num(lengthOf(get(car3_33686, NM(1750), SITE(41743)), SITE(41744))) - 1.0)); })) && ({ double t67547 = r_33705; less(Value(t67547), ({ const Value t67546 = element(opt_33687, g_33696); truthy(t67546) ? t67546 : Value((num(get(car3_33686, NM(1749), SITE(41745))) * 0.97)); }), 1); })) && !truthy(swap3_33697))) {
{
(void)(from3_33698 = r_33705);
(g_33696 = (g_33696 + 1.0));
(void)(swap3_33697 = Jmax(2.0, Jround((num(add(get(car3_33686, NM(200), SITE(41746)), Value(0.1))) * 20.0))));
(void)(r_33705 = ((v_33702 * num(({ Value t67548 = get(car3_33686, NM(1750), SITE(41747)); element(t67548, g_33696); }))) * K_33694));
}
}
if (((past_33704 && (g_33696 > 0.0)) && ({ double t67549 = r_33705; (t67549 < (num(get(car3_33686, NM(1749), SITE(41748))) * 0.35)); }))) {
{
(g_33696 = (g_33696 - 1.0));
(void)(r_33705 = ((v_33702 * num(({ Value t67550 = get(car3_33686, NM(1750), SITE(41749)); element(t67550, g_33696); }))) * K_33694));
}
}
if (truthy(swap3_33697)) {
{
double left_33706 = ({ double t67551 = swap3_33697; (t67551 / Jmax(2.0, Jround((num(add(get(car3_33686, NM(200), SITE(41750)), Value(0.1))) * 20.0)))); });
(void)(r_33705 = ({ double t67553 = r_33705; (t67553 + ((({ double t67552 = from3_33698; (t67552 - r_33705); }) * left_33706) * 0.8)); }));
(swap3_33697 = (swap3_33697 - 1.0));
(void)({ const Value t67554 = gas_33693; ({ const Value t67555[] = {Value(0.05)}; invoke(t67554, NM(5), SITE(41751), t67555, uint32_t(1)); }); });
}
} else {
(void)({ const Value t67556 = gas_33693; ({ const Value t67557[] = {Value((past_33704 ? 0.0 : 1.0))}; invoke(t67556, NM(5), SITE(41752), t67557, uint32_t(1)); }); });
}
if (((g_33696 == 0.0) && !past_33704)) {
(void)(r_33705 = ({ double t67558 = r_33705; Jmax(t67558, (num(start3_33695) * Jmax(0.8, (1.0 - (k_33701 * 0.01))))); }));
}
(void)({ const Value t67559 = rpm_33692; ({ const Value t67560[] = {Value(({ Value t67561 = get(car3_33686, NM(1748), SITE(41753)); Jmax(num(t67561), r_33705); }))}; invoke(t67559, NM(5), SITE(41754), t67560, uint32_t(1)); }); });
}
} }
return made(SHAPE(612), {rpm_33692, gas_33693});
}
// echo 137530
Value f4238(Value world_33785, Value s2_33786) { Globals& G = *now_; 
Value room7_33787 = (truthy(get(get(world_33785, NM(62), SITE(41859)), NM(1753), SITE(41860))) ? ({ const Value t67723 = get(world_33785, NM(62), SITE(41857)); ({ const Value t67724[] = {world_33785, s2_33786}; invoke(t67723, NM(1753), SITE(41858), t67724, uint32_t(2)); }); }) : null);
if (equal(room7_33787, TX(26))) {
return G.none_4076;
}
if (truthy(room7_33787)) {
{
Value h4_33789 = (equal(room7_33787, TX(636)) ? null : ({ Value t67726; t67726 = ({ const Value t67731 = ({ const Value t67730 = ({ const Value t67727 = get(world_33785, NM(62), SITE(41861)); const Value t67728 = get(t67727, NM(1754), SITE(41862)); if (t67728.none()) goto L67725; ({ const Value t67729[] = {world_33785, s2_33786}; call(t67728, t67727, t67729, uint32_t(2)); }); }); if (t67730.none()) goto L67725; get(t67730, NM(1348), SITE(41863)); }); ({ const Value t67732[] = {Value(function(w4239, "", 1, {s2_33786}, 2))}; invoke(t67731, NM(326), SITE(41864), t67732, uint32_t(1)); }); }); L67725: t67726; })); Value q2_33790 = ({ const Value t67733 = element(G.HALL2_4075, room7_33787); truthy(t67733) ? t67733 : get(G.HALL2_4075, NM(362), SITE(41865)); });
return (truthy(h4_33789) ? listed({element(q2_33790, 3.0), element(q2_33790, 2.0), ({ const Value t67734[] = {({ const Value t67735 = get(h4_33789, NM(98), SITE(41866)); truthy(t67735) ? t67735 : element(q2_33790, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp_25, undefined, t67734, uint32_t(3)); }), ({ const Value t67736[] = {({ const Value t67737 = get(h4_33789, NM(401), SITE(41867)); truthy(t67737) ? t67737 : element(q2_33790, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp_25, undefined, t67736, uint32_t(3)); })}) : listed({Value(({ Value t67745 = element(q2_33790, 3.0); (num(t67745) * num((equal(room7_33787, TX(636)) ? ({ const Value t67738[] = {({ const Value t67744 = ({ Value t67740; t67740 = ({ const Value t67741 = get(world_33785, NM(62), SITE(41868)); const Value t67742 = get(t67741, NM(1755), SITE(41869)); if (t67742.none()) goto L67739; ({ const Value t67743[] = {world_33785, s2_33786}; call(t67742, t67741, t67743, uint32_t(2)); }); }); L67739: t67740; }); !t67744.none() ? t67744 : Value(1.0); })}; call(G.clamp_25, undefined, t67738, uint32_t(1)); }) : Value(1.0)))); })), element(q2_33790, 2.0), element(q2_33790, 0.0), element(q2_33790, 1.0)}));
}
}
Value best2_33788 = G.none_4076;
for (Walk t67746(({ const Value t67747 = world_33785; ({ const Value t67748[] = {Value((num(s2_33786) - 60.0)), add(s2_33786, Value(60.0))}; invoke(t67747, NM(83), SITE(41870), t67748, uint32_t(2)); }); })); t67746.next();) { Value i_33792 = t67746.now();
{
if ((!equal(get(i_33792, NM(9), SITE(41871)), TX(42)) && !equal(get(i_33792, NM(9), SITE(41872)), TX(43)))) {
continue;
}
bool open10_33793 = equal(get(i_33792, NM(9), SITE(41873)), TX(43)); double k_33794 = (({ Value t67751 = ({ const Value t67749[] = {Value((num(s2_33786) - num(get(i_33792, NM(81), SITE(41874)))))}; call(G.deep3_4077, undefined, t67749, uint32_t(1)); }); (num(t67751) * num(({ const Value t67750[] = {Value((num(get(i_33792, NM(82), SITE(41875))) - num(s2_33786)))}; call(G.deep3_4077, undefined, t67750, uint32_t(1)); }))); }) * (open10_33793 ? 0.4 : 1.0));
if (((k_33794 < 0.004) || less(Value(k_33794), element(best2_33788, 0.0), 2))) {
continue;
}
const Value t67756 = listOf(({ const Value t67755 = ({ Value t67754 = G.SIZE2_4074; element(t67754, get(({ const Value t67752 = world_33785; ({ const Value t67753[] = {get(i_33792, NM(81), SITE(41876))}; invoke(t67752, NM(6), SITE(41877), t67753, uint32_t(1)); }); }), NM(385), SITE(41878))); }); truthy(t67755) ? t67755 : get(G.SIZE2_4074, NM(446), SITE(41879)); })); Value w_33795 = element(t67756, 0.0); Value h4_33796 = element(t67756, 1.0);
(void)(best2_33788 = listed({Value(k_33794), (open10_33793 ? Value(0.7) : ({ const Value t67757[] = {Value(({ Value t67758 = get(i_33792, NM(82), SITE(41880)); (num(t67758) - num(get(i_33792, NM(81), SITE(41881)))); })), w_33795, h4_33796}; call(G.fades_4073, undefined, t67757, uint32_t(3)); })), w_33795, h4_33796}));
}
}
return best2_33788;
}
// function 139459
Value w4274(const Call& c) { Globals& G = *now_; (void)c;     Value k2_34002 = c[0]; 
return get(element(G.KITS_161, k2_34002), NM(18), SITE(42302));
}
// bodily 139084
bool f4313(Value x_34106, Box* FAULTS2_33826) { 
return equal(get(element(FAULTS2_33826->v, get(x_34106, NM(154), SITE(42596))), NM(1693), SITE(42597)), TX(1430));
}
Value w4313(const Call& c) { (void)c; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4313(c[0], FAULTS2_33826)); }
// function 140058
Value w4411(const Call& c) { (void)c;   const Value id2_34401 = c.fn->held_()[0];  Value g_34402 = c[0]; 
return Value(equal(get(g_34402, NM(1682), SITE(43345)), id2_34401));
}
// run7 141301
Value w4465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34596 = c[0]; Value name_34597 = c[1]; Value x_34598 = restArgs(c, 2); 
if (!truthy(element(G.A2_4293, name_34597))) {
(void)({ const Value t69892[] = {add(TX(2980), name_34597)}; call(G.stop_4288, undefined, t69892, uint32_t(1)); });
}
(void)({ const Value t69893 = Value(array()); set(s2_34596, NM(1914), t69893, SITE(43927)); t69893; });
(void)eraseName(s2_34596, NM(1003));
(void)({ const Value t69894 = G.A2_4293; const Value t69895 = element(t69894, name_34597); ({ Arr* t69896 = array(2); t69896->push(s2_34596); spread(t69896, x_34598); const Value t69896r = call(t69895, t69894, t69896->a, uint32_t(t69896->n)); keep(t69896); t69896r; }); });
return s2_34596;
}
// function 141380
Value w4476(const Call& c) { (void)c;     Value l_34633 = c[0]; 
return get(l_34633, NM(1919), SITE(44079));
}
// function 142260
Value w4575(const Call& c) { (void)c;   const Value day17_34964 = c.fn->held_()[0];  Value r_34968 = c[0]; 
return Value(equal(get(get(r_34968, NM(524), SITE(45687)), NM(223), SITE(45688)), day17_34964));
}
// hint 142280
Value w4589(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34982 = c[0]; Value screen5_34983 = c[1]; Value arg_34984 = c[2]; 
if ((!equal(screen5_34983, TX(3369)) && (less(get(get(s2_34982, NM(1802), SITE(45711)), NM(930), SITE(45712)), Value(2.0), 1) || less(get(s2_34982, NM(368), SITE(45713)), Value(1.0), 1)))) {
return TX(26);
}
Value e_34985 = get(s2_34982, NM(1899), SITE(45714));
if (truthy(e_34985)) {
return (equal(get(e_34985, NM(1681), SITE(45723)), TX(494)) ? (truthy(get(e_34985, NM(1664), SITE(45715))) ? TX(3376) : TX(3377)) : ((!equal(get(e_34985, NM(1681), SITE(45721)), TX(3061)) || !truthy(get(e_34985, NM(1920), SITE(45722)))) ? TX(26) : ((less(get(e_34985, NM(1958), SITE(45718)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t71610[] = {({ const Value t71612 = ({ const Value t71611[] = {s2_34982}; call(G.carOf_4303, undefined, t71611, uint32_t(1)); }); truthy(t71612) ? t71612 : made(SHAPE(738), {Value(array())}); }), get(e_34985, NM(1300), SITE(45719))}; call(G.lastRuns_4221, undefined, t71610, uint32_t(2)); }), SITE(45720)))) ? (truthy(get(e_34985, NM(59), SITE(45716))) ? TX(3378) : TX(3379)) : (truthy(get(e_34985, NM(59), SITE(45717))) ? TX(26) : TX(3380)))));
}
if (equal(screen5_34983, TX(2713))) {
return (truthy(({ const Value t71617 = get(s2_34982, NM(1889), SITE(45734)); truthy(t71617) ? t71617 : get(s2_34982, NM(1900), SITE(45735)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_34982, NM(1363), SITE(45731)), SITE(45732))) && !truthy(get(s2_34982, NM(1890), SITE(45733)))) ? TX(3381) : (truthy(({ const Value t71616 = ({ const Value t71615 = get(get(s2_34982, NM(1802), SITE(45724)), NM(930), SITE(45725)); truthy(t71615) ? t71615 : Value((!truthy(get(s2_34982, NM(1890), SITE(45726))) && !truthy(({ const Value t71613 = get(s2_34982, NM(1363), SITE(45727)); ({ const Value t71614[] = {Value(function(w4590, "", 1, {s2_34982}, 2))}; invoke(t71613, NM(8), SITE(45728), t71614, uint32_t(1)); }); })))); }); truthy(t71616) ? t71616 : Value(!truthy(get(element(get(f4560(s2_34982), NM(2018), SITE(45729)), 1.0), NM(1908), SITE(45730)))); })) ? TX(26) : TX(3382))));
}
if (equal(screen5_34983, TX(3344))) {
return (truthy(lengthOf(get(s2_34982, NM(1363), SITE(45736)), SITE(45737))) ? TX(26) : TX(3383));
}
if (equal(screen5_34983, TX(3369))) {
{
Value q2_34987 = f4466(s2_34982, arg_34984); Value c2_34988 = ({ const Value t71620 = get(s2_34982, NM(1890), SITE(45738)); truthy(t71620) ? t71620 : element(({ const Value t71618 = get(s2_34982, NM(1363), SITE(45739)); ({ const Value t71619[] = {Value(function(w4591, "", 1, {q2_34987}, 2))}; invoke(t71618, NM(4), SITE(45740), t71619, uint32_t(1)); }); }), 0.0); }); double late_34989 = (truthy(({ const Value t71627 = c2_34988; !truthy(t71627) ? t71627 : get(q2_34987, NM(1960), SITE(45745)); })) ? ({ Value t71626 = ({ const Value t71621[] = {c2_34988}; call(G.expected_4222, undefined, t71621, uint32_t(1)); }); (num(t71626) - num(({ const Value t71622 = global(NM(39), SITE(45741)); ({ Arr* t71623 = array(1); spread(t71623, ({ const Value t71624 = get(q2_34987, NM(1363), SITE(45742)); ({ const Value t71625[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71624, NM(41), SITE(45743), t71625, uint32_t(1)); }); })); const Value t71623r = invoke(t71622, NM(251), SITE(45744), t71623->a, uint32_t(t71623->n)); keep(t71623); t71623r; }); }))); }) : 0.0);
if ((late_34989 > 0.4)) {
return glue({TX(3384), ((late_34989 > 1.5) ? add(Value(Jround(late_34989)), TX(3385)) : TX(3386)), TX(3387)});
}
return (truthy(({ const Value t71633 = ({ const Value t71632 = ({ const bool t71631 = !truthy(({ Value t71629; t71629 = ({ const Value t71630 = q2_34987; if (t71630.none()) goto L71628; get(t71630, NM(1920), SITE(45746)); }); L71628: t71629; })); t71631 ? Value(t71631) : get(q2_34987, NM(59), SITE(45747)); }); truthy(t71632) ? t71632 : Value(less(get(get(s2_34982, NM(1802), SITE(45748)), NM(930), SITE(45749)), Value(2.0), 1)); }); truthy(t71633) ? t71633 : Value(less(get(s2_34982, NM(368), SITE(45750)), Value(1.0), 1)); })) ? TX(26) : TX(3388));
}
}
return TX(26);
}
// yard 143006
Value f4605(Value p_35071, Value w_35072, Value h4_35073, Value s2_35074, Value t_35075, Value where_35076) { Globals& G = *now_; 
Value d_35077 = ({ const Value t71848[] = {({ const Value t71849 = get(s2_35074, NM(68), SITE(45888)); !t71849.none() ? t71849 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t71848, uint32_t(1)); }); Value dusk4_35078 = ({ const Value t71850[] = {Value((1.0 - (std::fabs((num(d_35077) - 0.45)) * 2.6)))}; call(G.clamp15_3701, undefined, t71850, uint32_t(1)); }); Value wet6_35079 = ({ const Value t71851 = get(s2_35074, NM(463), SITE(45889)); truthy(t71851) ? t71851 : Value(0.0); }); double grey_35080 = (truthy(wet6_35079) ? 0.7 : 0.0); Value up6_35081 = ({ const Value t71852[] = {({ const Value t71853[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_35077}; call(G.mixc9_4362, undefined, t71853, uint32_t(3)); }), ({ const Value t71854 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t71855[] = {Value(function(w4606, "", 1, {d_35077}, 2))}; invoke(t71854, NM(41), SITE(45890), t71855, uint32_t(1)); }); }), Value(grey_35080)}; call(G.mixc9_4362, undefined, t71852, uint32_t(3)); }); Value lo_35082 = ({ const Value t71856[] = {({ const Value t71857[] = {({ const Value t71858[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_35077}; call(G.mixc9_4362, undefined, t71858, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_35078) * (1.0 - grey_35080)))}; call(G.mixc9_4362, undefined, t71857, uint32_t(3)); }), ({ const Value t71859 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t71860[] = {Value(function(w4607, "", 1, {d_35077}, 2))}; invoke(t71859, NM(41), SITE(45891), t71860, uint32_t(1)); }); }), Value(grey_35080)}; call(G.mixc9_4362, undefined, t71856, uint32_t(3)); }); Value dim6_35083 = Value(function(w4608, "dim6", 1, {d_35077}, 2)); double g_35084 = (num(h4_35073) * 0.16);
(void)({ const Value t71861 = p_35071; ({ const Value t71862[] = {Value(0.0), Value(0.0), w_35072, h4_35073, Value(function(w4610, "", 1, {w_35072, h4_35073, lo_35082, up6_35081, d_35077, wet6_35079, t_35075, where_35076, Value(g_35084), dim6_35083, s2_35074}, 2))}; invoke(t71861, NM(254), SITE(45892), t71862, uint32_t(5)); }); });
Value bars5_35085 = (equal(where_35076, TX(2669)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_35111 = 1.0;
for (; ({ double t71864 = n3_35111; less(Value(t71864), element(bars5_35085, 0.0), 0); }); (n3_35111 = (n3_35111 + 1.0))) {
(void)({ const Value t71865 = p_35071; ({ const Value t71866[] = {Value((({ double t71867 = (num(w_35072) * n3_35111); (t71867 / num(element(bars5_35085, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_35073, TX(3477), Value(0.0)}; invoke(t71865, NM(97), SITE(45893), t71866, uint32_t(6)); }); });
} }
{ double n3_35112 = 1.0;
for (; ({ double t71869 = n3_35112; less(Value(t71869), element(bars5_35085, 1.0), 0); }); (n3_35112 = (n3_35112 + 1.0))) {
(void)({ const Value t71870 = p_35071; ({ const Value t71871[] = {Value(0.0), Value((({ double t71872 = (num(h4_35073) * n3_35112); (t71872 / num(element(bars5_35085, 1.0))); }) - 0.012)), w_35072, Value(0.024), TX(3477), Value(0.0)}; invoke(t71870, NM(97), SITE(45894), t71871, uint32_t(6)); }); });
} }
if (equal(where_35076, TX(2669))) {
{
(void)({ const Value t71873 = p_35071; ({ const Value t71874[] = {listed({listed({Value((num(w_35072) * 0.76)), Value((num(h4_35073) * 0.98))}), listed({Value((num(w_35072) * 0.84)), Value((num(h4_35073) * 0.8))}), listed({Value((num(w_35072) * 0.81)), Value((num(h4_35073) * 0.72))}), listed({Value((num(w_35072) * 0.93)), Value((num(h4_35073) * 0.53))})}), TX(3478), Value(0.006)}; invoke(t71873, NM(156), SITE(45895), t71874, uint32_t(3)); }); });
(void)({ const Value t71875 = p_35071; ({ const Value t71876[] = {listed({listed({Value((num(w_35072) * 0.84)), Value((num(h4_35073) * 0.8))}), listed({Value((num(w_35072) * 0.95)), Value((num(h4_35073) * 0.84))})}), TX(3479), Value(0.005)}; invoke(t71875, NM(156), SITE(45896), t71876, uint32_t(3)); }); });
(void)({ const Value t71877 = p_35071; ({ const Value t71878[] = {Value((num(w_35072) * 0.85)), Value((num(h4_35073) * 0.74)), Value(function(w4611, "", 1, {}, 2)), Value(0.5)}; invoke(t71877, NM(404), SITE(45897), t71878, uint32_t(4)); }); });
}
}
(void)({ const Value t71879 = p_35071; ({ const Value t71880[] = {listed({listed({Value((0.06 * num(w_35072))), Value((num(h4_35073) * 0.95))}), listed({Value((0.2 * num(w_35072))), Value((num(h4_35073) * 0.55))})}), TX(3480), Value(0.04)}; invoke(t71879, NM(156), SITE(45898), t71880, uint32_t(3)); }); });
return undefined;
}
// extras 144986
Value f4785(Value c2_35713, Value where_35714, Value at11_35715) { 
const Value t73284 = c2_35713; needObject(t73284); Value p_35716 = get(t73284, NM(571), SITE(46707)); Value P14_35717 = get(t73284, NM(601), SITE(46708)); Value V3_35718 = get(t73284, NM(2067), SITE(46709)); Value X_35719 = get(t73284, NM(76), SITE(46710)); Value s2_35720 = get(t73284, NM(81), SITE(46711)); Value t_35721 = get(t73284, NM(93), SITE(46712)); Value k_35722 = get(V3_35718, NM(107), SITE(46713)); Value G14_35723 = get(c2_35713, NM(398), SITE(46714));
if (equal(where_35714, TX(1059))) {
{
if (truthy(get(s2_35720, NM(2068), SITE(46715)))) {
(void)({ const Value t73285[] = {add(get(get(get(P14_35717, NM(6), SITE(46716)), NM(2069), SITE(46717)), NM(0), SITE(46718)), Value(0.1)), Value((num(get(get(get(P14_35717, NM(6), SITE(46719)), NM(2069), SITE(46720)), NM(33), SITE(46721))) - 0.2)), Value(function(w4786, "", 1, {}, 2))}; call(at11_35715, undefined, t73285, uint32_t(3)); });
}
if (truthy(get(s2_35720, NM(2030), SITE(46722)))) {
(void)({ const Value t73286[] = {add(add(add(get(get(get(P14_35717, NM(6), SITE(46723)), NM(2070), SITE(46724)), NM(0), SITE(46725)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_35717, NM(6), SITE(46726)), NM(2070), SITE(46727)), NM(33), SITE(46728)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w4787, "", 1, {}, 2))}; call(at11_35715, undefined, t73286, uint32_t(3)); });
}
}
}
if (equal(where_35714, TX(645))) {
{
if (truthy(({ const bool t73287 = equal(get(s2_35720, NM(2071), SITE(46729)), TX(1090)); !t73287 ? Value(t73287) : get(s2_35720, NM(1703), SITE(46730)); }))) {
{
const Value t73288 = listOf(get(s2_35720, NM(1703), SITE(46731))); Value x_35727 = element(t73288, 0.0); Value y_35728 = element(t73288, 1.0); Value r_35729 = element(t73288, 2.0);
(void)({ const Value t73289 = p_35716; ({ const Value t73290[] = {({ const Value t73291[] = {x_35727}; call(X_35719, undefined, t73291, uint32_t(1)); }), Value(({ Value t73293 = get(V3_35718, NM(33), SITE(46732)); (num(t73293) - (num(add(y_35728, ({ const Value t73292 = get(c2_35713, NM(603), SITE(46733)); truthy(t73292) ? t73292 : Value(0.0); }))) * num(k_35722))); })), Value(function(w4789, "", 1, {t_35721, s2_35720, r_35729}, 2))}; invoke(t73289, NM(6), SITE(46734), t73290, uint32_t(3)); }); });
}
}
if (truthy(get(s2_35720, NM(2072), SITE(46735)))) {
(void)({ const Value t73294 = c2_35713; ({ const Value t73295[] = {TX(3660), Value(function(w4791, "", 1, {}, 2))}; invoke(t73294, NM(2073), SITE(46736), t73295, uint32_t(2)); }); });
}
if (truthy(get(s2_35720, NM(2074), SITE(46737)))) {
(void)({ const Value t73296 = c2_35713; ({ const Value t73297[] = {TX(3650), Value(function(w4793, "", 1, {}, 2))}; invoke(t73296, NM(2073), SITE(46738), t73297, uint32_t(2)); }); });
}
if (truthy(({ const Value t73298 = get(s2_35720, NM(292), SITE(46739)); !truthy(t73298) ? t73298 : Value(!truthy(get(c2_35713, NM(304), SITE(46740)))); }))) {
(void)({ const Value t73299 = c2_35713; ({ const Value t73300[] = {TX(3650), Value(function(w4795, "", 1, {t_35721}, 2))}; invoke(t73299, NM(2073), SITE(46741), t73300, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w4785(const Call& c) { (void)c;  return Value(f4785(c[0], c[1], c[2])); }
// view 145076
Value w4807(const Call& c) { (void)c;   const Value near11_35788 = c.fn->held_()[0]; const Value all6_35789 = c.fn->held_()[1];  Value t_35790 = c[0]; 
return (less(t_35790, Value(8.7), 0) ? near11_35788 : all6_35789);
}
// function 146363
Value w4914(const Call& c) { (void)c;     Value p2_36113 = c[0]; 
(void)({ const Value t74610 = p2_36113; ({ const Value t74611[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3999), Value(1.0), Value(0.004)}; invoke(t74610, NM(97), SITE(47409), t74611, uint32_t(7)); }); });
(void)({ const Value t74612 = p2_36113; ({ const Value t74613[] = {TX(4023), Value(0.15), Value(0.125), Value(0.05), TX(3534)}; invoke(t74612, NM(93), SITE(47410), t74613, uint32_t(5)); }); });
(void)({ const Value t74614 = p2_36113; ({ const Value t74615[] = {TX(4024), Value(0.15), Value(0.07), Value(0.04), TX(3534)}; invoke(t74614, NM(93), SITE(47411), t74615, uint32_t(5)); }); });
(void)({ const Value t74616 = p2_36113; ({ const Value t74617[] = {TX(4025), Value(0.15), Value(0.02), Value(0.046), TX(3619)}; invoke(t74616, NM(93), SITE(47412), t74617, uint32_t(5)); }); });
return undefined;
}
// function 146868
Value w4938(const Call& c) { Globals& G = *now_; (void)c;     Value i_36200 = c[0]; 
return listed({Value((std::cos(((num(i_36200) * num(G.TAU71_4562)) / 6.0)) * 0.024)), Value((std::sin(((num(i_36200) * num(G.TAU71_4562)) / 6.0)) * 0.024))});
}
// function 148363
Value w5203(const Call& c) { (void)c;   const Value t_37094 = c.fn->held_()[0]; const Value hx7_37097 = c.fn->held_()[1]; const Value hy2_37098 = c.fn->held_()[2]; const bool gas_37092 = truthy(c.fn->held_()[3]);  Value p_37099 = c[0]; 
if (less(t_37094, Value(1.62), 0)) {
(void)({ const Value t76537 = p_37099; ({ const Value t76538[] = {hx7_37097, hy2_37098, Value(function(w5204, "", 1, {Value(gas_37092)}, 2))}; invoke(t76537, NM(404), SITE(48588), t76538, uint32_t(3)); }); });
}
return undefined;
}
// function 151088
Value w5303(const Call& c) { (void)c;      
return Value(0.3);
}
// function 151088
Value w5304(const Call& c) { Globals& G = *now_; (void)c;   const Value d_37536 = c.fn->held_()[0];  Value l_37542 = c[0]; 
return ({ const Value t77349 = element(l_37542, 2.0); !truthy(t77349) ? t77349 : Value(!truthy(({ const Value t77348 = get(d_37536, NM(522), SITE(49194)); !truthy(t77348) ? t77348 : Value(({ Value t77347 = element(l_37542, 1.0); equal(t77347, ({ const Value t77346[] = {get(d_37536, NM(392), SITE(49195))}; call(G.HOST_4695, undefined, t77346, uint32_t(1)); })); })); }))); });
}
// function 156252
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_37817 = c.fn->held_()[0]; Box* ran2_37818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_37819 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at11_37820 = (num(({ const Value t77936 = global(NM(997), SITE(49764)); invoke(t77936, NM(907), SITE(49765), nullptr, uint32_t(0)); })) - num(t0_37817)); Value t_37821 = get(G.host3_4947, NM(907), SITE(49766));
if (!equal(get(G.S36_4966, NM(288), SITE(49767)), TX(178))) {
return f5377(undefined);
}
if (truthy(ran2_37818->v)) {
{
double q2_37822 = ({ Value t77938 = ({ const Value t77937 = global(NM(997), SITE(49768)); invoke(t77937, NM(907), SITE(49769), nullptr, uint32_t(0)); }); (num(t77938) - num(ran2_37818->v)); });
(void)({ const Value t77939 = G.host3_4947; ({ const Value t77940[] = {TX(4353), made(SHAPE(952), {Value((((q2_37822 > 1100.0) && (q2_37822 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t77939, NM(2174), SITE(49770), t77940, uint32_t(2)); }); });
if ((q2_37822 > 4200.0)) {
(void)f5377(Value(true));
}
return undefined;
}
}
if (((at11_37820 > 400.0) && !truthy(key7_37819->v))) {
{
(void)(key7_37819->v = Value(true));
(void)({ const Value t77941 = G.host3_4947; ({ const Value t77942[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t77941, NM(2174), SITE(49771), t77942, uint32_t(2)); }); });
}
}
if (((at11_37820 > 700.0) && less(get(t_37821, NM(2178), SITE(49772)), Value(0.0), 1))) {
{
(void)(ran2_37818->v = ({ const Value t77943 = global(NM(997), SITE(49773)); invoke(t77943, NM(907), SITE(49774), nullptr, uint32_t(0)); }));
(void)({ const Value t77944 = G.host3_4947; ({ const Value t77945[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77944, NM(2174), SITE(49775), t77945, uint32_t(2)); }); });
}
} else {
if (((at11_37820 > 9000.0) || ((at11_37820 > 700.0) && less(get(t_37821, NM(1780), SITE(49776)), Value(0.0), 2)))) {
(void)f5377(Value(true));
}
}
return undefined;
}
// function 156572
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value r_37858 = c.fn->held_()[0]; const Value old2_37871 = c.fn->held_()[1];  const Value t78137 = listOf(c[0]); Value n3_37876 = element(t78137, 0.0); Value k_37877 = c[1]; 
Value s2_37878 = element(get(r_37858, NM(2200), SITE(49984)), k_37877); Value o_37879 = element(old2_37871, k_37877);
Value d_37880 = (truthy(({ const Value t78139 = s2_37878; !truthy(t78139) ? t78139 : o_37879; })) ? Value(({ Value t78138 = element(s2_37878, 0.0); (num(t78138) - num(element(o_37879, 0.0))); })) : null);
return glue({TX(4401), n3_37876, TX(4402), (truthy(s2_37878) ? ({ const Value t78140[] = {element(s2_37878, 0.0)}; call(G.f2_4995, undefined, t78140, uint32_t(1)); }) : TX(3155)), TX(4403), (truthy(s2_37878) ? ({ const Value t78141 = G.U_107; ({ const Value t78142[] = {element(s2_37878, 1.0), Value(1.0)}; invoke(t78141, NM(141), SITE(49985), t78142, uint32_t(2)); }); }) : TX(26)), TX(4404), (looseEqual(d_37880, null) ? TX(26) : ({ Value t78144 = (less(d_37880, Value(0.0), 1) ? TX(4405) : TX(4406)); add(t78144, ({ const Value t78143[] = {Value(std::fabs(num(d_37880)))}; call(G.f2_4995, undefined, t78143, uint32_t(1)); })); })), TX(4407)});
}
// go2 157670
Value f5414(Value v_37930) { Globals& G = *now_; 
(void)f5419();
if (!equal(v_37930, TX(4414))) {
(void)({ const Value t78472 = G.career_5136; invoke(t78472, NM(901), SITE(50326), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4674, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t78474; t78474 = ({ const Value t78475 = get(G.S36_4966, NM(2158), SITE(50327)); if (t78475.none()) goto L78473; get(t78475, NM(1855), SITE(50328)); }); L78473: t78474; }))) {
(void)({ const Value t78476 = G.runs3_5135; invoke(t78476, NM(1971), SITE(50329), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t78478; t78478 = ({ const Value t78479 = get(G.S36_4966, NM(2158), SITE(50330)); if (t78479.none()) goto L78477; get(t78479, NM(171), SITE(50331)); }); L78477: t78478; }))) {
(void)({ const Value t78480 = G.runs3_5135; invoke(t78480, NM(901), SITE(50332), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_4966, NM(288), SITE(50333)), TX(15)) && equal(v_37930, TX(4414))) && equal(get(G.S36_4966, NM(988), SITE(50334)), TX(15))) && less(get(G.S36_4966, NM(1423), SITE(50335)), Value(2.0), 1)) && !truthy(get(G.S36_4966, NM(2239), SITE(50336))))) {
{
(void)({ const double t78481 = 1.0; set(G.S36_4966, NM(2239), Value(t78481), SITE(50337)); t78481; });
(void)({ const Value t78482 = G.pa_4948; ({ const Value t78483[] = {Value(0.0), Value(0.4), TX(4479)}; invoke(t78482, NM(935), SITE(50338), t78483, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5089)) {
(void)f5406(G.sheet8_5089, undefined);
}
(void)({ const Value t78484 = v_37930; set(G.S36_4966, NM(288), t78484, SITE(50339)); t78484; });
bool g_37931 = equal(v_37930, TX(178)); bool c2_37932 = equal(v_37930, TX(4414));
(void)({ const bool t78486 = (g_37931 || c2_37932); set(({ const Value t78485[] = {TX(4480)}; call(G.__4939, undefined, t78485, uint32_t(1)); }), NM(919), Value(t78486), SITE(50340)); t78486; });
(void)({ const bool t78488 = !g_37931; set(({ const Value t78487[] = {TX(4481)}; call(G.__4939, undefined, t78487, uint32_t(1)); }), NM(919), Value(t78488), SITE(50341)); t78488; });
(void)({ const bool t78490 = !c2_37932; set(({ const Value t78489[] = {TX(4482)}; call(G.__4939, undefined, t78489, uint32_t(1)); }), NM(919), Value(t78490), SITE(50342)); t78490; });
(void)({ const Value t78491[] = {Value(0.0)}; call(G.setGas_5006, undefined, t78491, uint32_t(1)); });
(void)({ const Value t78492[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t78492, uint32_t(1)); });
if ((g_37931 || c2_37932)) {
(void)({ const Value t78493 = get(G.body2_4940, NM(43), SITE(50343)); ({ const Value t78494[] = {TX(4427)}; invoke(t78493, NM(2240), SITE(50344), t78494, uint32_t(1)); }); });
}
if (g_37931) {
(void)({ const Value t78495 = G.garage2_5133; ({ const Value t78496[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78495, NM(425), SITE(50345), t78496, uint32_t(1)); }); });
} else {
if (c2_37932) {
(void)({ const Value t78497 = G.career_5136; invoke(t78497, NM(425), SITE(50346), nullptr, uint32_t(0)); });
} else {
if (!equal(v_37930, get(G.S36_4966, NM(988), SITE(50347)))) {
{
(void)(G.filled_4981 = Value((-1.0)));
(void)({ const Value t78498 = v_37930; set(G.S36_4966, NM(988), t78498, SITE(50348)); t78498; });
(void)({ const bool t78499 = true; set(G.lamps2_5029, NM(1337), Value(t78499), SITE(50349)); t78499; });
(void)({ const Value t78500 = null; set(G.tour_5129, NM(2241), t78500, SITE(50350)); t78500; });
(void)f5365(undefined);
}
}
}
}
if (truthy(({ const Value t78501 = G.pa_4948; invoke(t78501, NM(1420), SITE(50351), nullptr, uint32_t(0)); }))) {
(void)({ const Value t78502 = G.pa_4948; invoke(t78502, NM(2242), SITE(50352), nullptr, uint32_t(0)); });
}
if ((g_37931 && !truthy(get(G.S36_4966, NM(2197), SITE(50353))))) {
(void)f5375();
} else {
(void)f5373();
}
(void)(G.woke_5061 = ({ const Value t78503 = global(NM(997), SITE(50354)); invoke(t78503, NM(907), SITE(50355), nullptr, uint32_t(0)); }));
(void)({ Value t78506 = ({ const Value t78504[] = {TX(4485)}; call(G.__4939, undefined, t78504, uint32_t(1)); }); ({ const Value t78505 = (equal(v_37930, TX(2607)) ? TX(4483) : TX(4484)); set(t78506, NM(2172), t78505, SITE(50356)); t78505; }); });
if (equal(v_37930, TX(2607))) {
(void)({ const Value t78507 = G.tour_5129; invoke(t78507, NM(425), SITE(50357), nullptr, uint32_t(0)); });
}
(void)f5411();
return undefined;
}
Value w5414(const Call& c) { (void)c;  return Value(f5414(c[0])); }
// line 229
Value w5482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(51547)))) {
return undefined;
}
Value G14_38097 = get(self, NM(1126), SITE(51548)); Value n3_38098 = lengthOf(G14_38097, SITE(51549));
if (less(n3_38098, Value(3.0), 1)) {
{
Value s2_38100 = ({ const Value t79584 = G14_38097; ({ const Value t79585[] = {Value(function(w5483, "", 2, {}, 2)), Value(0.0)}; invoke(t79584, NM(473), SITE(51550), t79585, uint32_t(2)); }); });
Value at11_38101 = undefined; Value chip3_38102 = Value(object());
{ try {
(void)(at11_38101 = ({ const Value t79587 = self; invoke(t79587, NM(494), SITE(51551), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t79586) { (void)t79586; 
} }
{ try {
const Value t79590 = ({ const Value t79589 = self; invoke(t79589, NM(2299), SITE(51552), nullptr, uint32_t(0)); }); needObject(t79590); Value F6_38105 = get(t79590, NM(247), SITE(51553)); Value A3_38106 = get(t79590, NM(1353), SITE(51554)); Value ride4_38107 = get(t79590, NM(1441), SITE(51555)); Value pace5_38108 = get(t79590, NM(455), SITE(51556));
double tex2_38109 = 0.0;
if (truthy(F6_38105)) {
for (Walk t79591(({ const Value t79592 = get(F6_38105, NM(1283), SITE(51557)); invoke(t79592, NM(1114), SITE(51558), nullptr, uint32_t(0)); })); t79591.next();) { Value q2_38110 = t79591.now();
(void)(tex2_38109 = ({ double t79595 = tex2_38109; (t79595 + ({ double t79594 = (({ Value t79593 = get(q2_38110, NM(736), SITE(51559)); (num(t79593) * num(get(q2_38110, NM(176), SITE(51560)))); }) * 4.0); (t79594 * (truthy(get(q2_38110, NM(2338), SITE(51561))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_38102 = made(SHAPE(977), {({ const Value t79596[] = {({ const Value t79597 = pace5_38108; !t79597.none() ? t79597 : Value(0.0); })}; call(G.r1_9, undefined, t79596, uint32_t(1)); }), (truthy(({ Value t79600; t79600 = ({ const Value t79601 = F6_38105; if (t79601.none()) goto L79599; get(t79601, NM(2052), SITE(51572)); }); L79599: t79600; })) ? listed({get(get(F6_38105, NM(596), SITE(51562)), NM(51), SITE(51563)), get(get(F6_38105, NM(596), SITE(51564)), NM(338), SITE(51565)), get(get(F6_38105, NM(2328), SITE(51566)), NM(2339), SITE(51567)), get(get(F6_38105, NM(2328), SITE(51568)), NM(141), SITE(51569)), get(get(F6_38105, NM(1283), SITE(51570)), NM(148), SITE(51571)), ({ const Value t79598[] = {Value((tex2_38109 / 1000000.0))}; call(G.r1_9, undefined, t79598, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_38106) ? listed({get(get(A3_38106, NM(596), SITE(51573)), NM(51), SITE(51574)), get(get(A3_38106, NM(596), SITE(51575)), NM(338), SITE(51576)), get(get(A3_38106, NM(278), SITE(51577)), NM(2340), SITE(51578)), lengthOf(get(get(A3_38106, NM(1698), SITE(51579)), NM(524), SITE(51580)), SITE(51581)), get(get(get(A3_38106, NM(1698), SITE(51582)), NM(80), SITE(51583)), NM(148), SITE(51584)), get(get(get(A3_38106, NM(1698), SITE(51585)), NM(1363), SITE(51586)), NM(148), SITE(51587)), ({ const Value t79602[] = {Value((num(({ const Value t79603 = get(get(A3_38106, NM(278), SITE(51588)), NM(2341), SITE(51589)); truthy(t79603) ? t79603 : Value(0.0); })) / 1000000.0))}; call(G.r1_9, undefined, t79602, uint32_t(1)); }), Value((truthy(({ Value t79605; t79605 = ({ const Value t79606 = ride4_38107; if (t79606.none()) goto L79604; get(t79606, NM(2264), SITE(51590)); }); L79604: t79605; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t79588) { (void)t79588; 
} }
(void)({ const Value t79607 = self; ({ const Value t79608[] = {({ Obj* t79609 = object(15); t79609->put(NM(107), TX(4175)); t79609->put(NM(6), at11_38101); t79609->put(NM(2342), ({ const Value t79610[] = {Value(((num(n3_38098) / num(s2_38100)) * 1000.0))}; call(G.r1_9, undefined, t79610, uint32_t(1)); })); t79609->put(NM(1607), lengthOf(({ const Value t79611 = G14_38097; ({ const Value t79612[] = {Value(function(w5484, "", 1, {}, 2))}; invoke(t79611, NM(4), SITE(51591), t79612, uint32_t(1)); }); }), SITE(51592))); t79609->put(NM(86), n3_38098); t79609->put(NM(155), ({ const Value t79613 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t79614[] = {Value(function(w5485, "", 3, {G14_38097}, 2))}; invoke(t79613, NM(41), SITE(51593), t79614, uint32_t(1)); }); })); t79609->put(NM(252), Value(Jround(num(({ const Value t79615 = global(NM(39), SITE(51594)); ({ Arr* t79616 = array(1); spread(t79616, G14_38097); const Value t79616r = invoke(t79615, NM(252), SITE(51595), t79616->a, uint32_t(t79616->n)); keep(t79616); t79616r; }); }))))); t79609->put(NM(1115), listed({({ const Value t79617[] = {get(self, NM(1115), SITE(51596)), Value(0.5)}; call(G.mid_10, undefined, t79617, uint32_t(2)); }), ({ const Value t79618[] = {get(self, NM(1115), SITE(51597)), Value(0.95)}; call(G.mid_10, undefined, t79618, uint32_t(2)); }), ({ const Value t79619[] = {get(self, NM(1115), SITE(51598)), Value(1.0)}; call(G.mid_10, undefined, t79619, uint32_t(2)); })})); t79609->put(NM(506), ({ const Value t79620 = global(NM(2), SITE(51599)); ({ const Value t79621[] = {({ const Value t79624 = ({ const Value t79622 = global(NM(2), SITE(51600)); ({ const Value t79623[] = {get(self, NM(506), SITE(51601))}; invoke(t79622, NM(3), SITE(51602), t79623, uint32_t(1)); }); }); ({ const Value t79625[] = {Value(function(w5487, "", 1, {self}, 2))}; invoke(t79624, NM(41), SITE(51603), t79625, uint32_t(1)); }); })}; invoke(t79620, NM(1053), SITE(51604), t79621, uint32_t(1)); }); })); t79609->put(NM(2290), (truthy(lengthOf(get(self, NM(2290), SITE(51607)), SITE(51608))) ? listed({({ const Value t79626[] = {get(self, NM(2290), SITE(51605)), Value(0.5)}; call(G.mid_10, undefined, t79626, uint32_t(2)); }), ({ const Value t79627[] = {get(self, NM(2290), SITE(51606)), Value(1.0)}; call(G.mid_10, undefined, t79627, uint32_t(2)); })}) : Value(0.0))); t79609->put(NM(1351), get(self, NM(1351), SITE(51609))); t79609->put(NM(603), ({ const Value t79628[] = {Value((num(get(self, NM(603), SITE(51610))) / 1000000.0))}; call(G.r1_9, undefined, t79628, uint32_t(1)); })); t79609->put(NM(2291), get(self, NM(2291), SITE(51611))); t79609->put(NM(498), get(self, NM(498), SITE(51612))); copyInto(t79609, chip3_38102); Value{t79609}; })}; invoke(t79607, NM(5), SITE(51613), t79608, uint32_t(1)); }); });
}
}
Value held6_38099 = get(self, NM(1416), SITE(51614));
(void)({ const Value t79629 = self; invoke(t79629, NM(149), SITE(51615), nullptr, uint32_t(0)); });
(void)({ const Value t79630 = held6_38099; set(self, NM(1416), t79630, SITE(51616)); t79630; });
return undefined;
}
// setCar 1878
Value w5664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38996 = c[0]; 
(void)({ const Value t81544 = car3_38996; set(self, NM(898), t81544, SITE(53287)); t81544; });
(void)({ const double t81545 = 40.0; set(self, NM(38), Value(t81545), SITE(53288)); t81545; });
(void)({ const bool t81546 = true; set(get(self, NM(81), SITE(53289)), NM(2228), Value(t81546), SITE(53290)); t81546; });
return undefined;
}
// constructor 1925
Value w5669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39021 = c[0]; 
(void)({ const Value t81629 = ({ const Value t81628[] = {el2_39021}; construct(G.Surface_129, t81628, uint32_t(1)); }); set(self, NM(81), t81629, SITE(53342)); t81629; });
return self;
}
// function 1942
Value w5676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_39037 = c.fn->held_()[0]; const Value h4_39034 = c.fn->held_()[1]; const double foot7_39035 = num(c.fn->held_()[2]); const Value w_39033 = c.fn->held_()[3]; const double H5_39036 = num(c.fn->held_()[4]); const Value hi_39038 = c.fn->held_()[5];  Value b_39042 = c[0]; 
double step3_39043 = (less(get(get(self, NM(898), SITE(53398)), NM(1749), SITE(53399)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(898), SITE(53396)), NM(1749), SITE(53397)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(898), SITE(53394)), NM(1749), SITE(53395)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_39044 = step3_39043;
for (; ({ double t81672 = r_39044; less(Value(t81672), get(self, NM(2417), SITE(53400)), 0); }); (void)(r_39044 = (r_39044 + step3_39043))) {
{
(void)({ const Value t81673 = TX(1469); set(b_39042, NM(49), t81673, SITE(53401)); t81673; });
(void)({ const Value t81674 = b_39042; ({ const Value t81675[] = {({ const Value t81676[] = {Value(r_39044)}; call(X_39037, undefined, t81676, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39034) - foot7_39035))}; invoke(t81674, NM(235), SITE(53402), t81675, uint32_t(4)); }); });
bool edge5_39045 = ({ Value t81678 = ({ const Value t81677[] = {Value(r_39044)}; call(X_39037, undefined, t81677, uint32_t(1)); }); less(t81678, Value((num(w_39033) - 14.0)), 1); });
(void)({ const Value t81679[] = {b_39042, add(({ const Value t81680 = Value((r_39044 / 1000.0)); invoke(t81680, NM(954), SITE(53403), nullptr, uint32_t(0)); }), TX(4737)), (edge5_39045 ? Value((num(w_39033) - 1.0)) : ({ const Value t81681[] = {Value(r_39044)}; call(X_39037, undefined, t81681, uint32_t(1)); })), Value((num(h4_39034) - 3.0)), Value(11.0), get(G.C_113, NM(210), SITE(53404)), (edge5_39045 ? TX(32) : TX(34))}; call(G.label_132, undefined, t81679, uint32_t(7)); });
}
} }
(void)({ const Value t81682 = TX(4738); set(b_39042, NM(49), t81682, SITE(53405)); t81682; });
(void)({ const Value t81683 = b_39042; ({ const Value t81684[] = {({ const Value t81685[] = {get(get(self, NM(898), SITE(53406)), NM(1749), SITE(53407))}; call(X_39037, undefined, t81685, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39034) - foot7_39035))}; invoke(t81683, NM(235), SITE(53408), t81684, uint32_t(4)); }); });
(void)({ const Value t81686 = listed({TX(4656), TX(4658)}); ({ const Value t81687[] = {Value(function(w5677, "", 2, {Value(H5_39036), b_39042, w_39033, X_39037, hi_39038, self}, 2))}; invoke(t81686, NM(12), SITE(53409), t81687, uint32_t(1)); }); });
return undefined;
}
// back 2741
Value w5747(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39484 = c[0]; Value S37_39485 = c[1]; Value D9_39486 = c[2]; 
Value W6_39487 = TX(5045); Value st4_39488 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t82801 = p_39484; ({ const Value t82802[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t82803 = p_39484; ({ const Value t82804[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5046), TX(5047), TX(5048)}; invoke(t82803, NM(1031), SITE(54084), t82804, uint32_t(7)); }); }), TX(5049), Value(1.4)}; invoke(t82801, NM(242), SITE(54085), t82802, uint32_t(5)); }); });
for (Walk t82805(listed({Value((-96.0)), Value(40.0)})); t82805.next();) { Value X_39495 = t82805.now();
{
(void)({ const Value t82806 = p_39484; ({ const Value t82807[] = {f5748(X_39495, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5050)}; invoke(t82806, NM(242), SITE(54086), t82807, uint32_t(3)); }); });
(void)({ const Value t82808 = p_39484; ({ const Value t82809[] = {f5748(X_39495, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t82810 = p_39484; ({ const Value t82811[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(2477), TX(4959)}; invoke(t82810, NM(1031), SITE(54087), t82811, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82808, NM(242), SITE(54088), t82809, uint32_t(5)); }); });
}
}
(void)({ const Value t82812 = p_39484; ({ const Value t82813[] = {f5748(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5050)}; invoke(t82812, NM(242), SITE(54089), t82813, uint32_t(3)); }); });
(void)({ const Value t82814 = p_39484; ({ const Value t82815[] = {f5748(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t82816 = p_39484; ({ const Value t82817[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(2477), TX(4959)}; invoke(t82816, NM(1031), SITE(54090), t82817, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82814, NM(242), SITE(54091), t82815, uint32_t(5)); }); });
(void)({ const Value t82818[] = {p_39484, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f5694(D9_39486)), made(SHAPE(1043), {Value((-132.0)), Value(132.0), Value(8.4), st4_39488, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_39138, undefined, t82818, uint32_t(6)); });
(void)({ const Value t82819 = p_39484; ({ const Value t82820[] = {get(U2_39121, NM(86), SITE(54092)), Value((-96.0)), Value((-26.0)), Value(7.4), W6_39487}; invoke(t82819, NM(565), SITE(54093), t82820, uint32_t(5)); }); });
(void)({ const Value t82821 = p_39484; ({ const Value t82822[] = {S37_39485, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W6_39487, W6_39487, W6_39487}), TX(5051)})}; invoke(t82821, NM(2431), SITE(54094), t82822, uint32_t(3)); }); });
(void)({ const Value t82823 = p_39484; ({ const Value t82824[] = {S37_39485, get(S37_39485, NM(1067), SITE(54095)), get(S37_39485, NM(252), SITE(54096)), Value(58.4), Value(3.0), TX(5052)}; invoke(t82823, NM(869), SITE(54097), t82824, uint32_t(6)); }); });
(void)({ const Value t82825 = p_39484; ({ const Value t82826[] = {S37_39485, Value(41.0), Value(10.4), W6_39487, made(SHAPE(1021), {st4_39488, TX(5053)})}; invoke(t82825, NM(2432), SITE(54098), t82826, uint32_t(5)); }); });
(void)({ const Value t82827 = p_39484; ({ const Value t82828[] = {add(TX(5054), get(S37_39485, NM(2433), SITE(54099))), Value(40.0), Value((-26.0)), Value(7.0), W6_39487, made(SHAPE(1024), {Value(48.0)})}; invoke(t82827, NM(565), SITE(54100), t82828, uint32_t(6)); }); });
(void)({ const Value t82829 = get(self, NM(1121), SITE(54101)); ({ const Value t82830[] = {Value(function(w5749, "", 2, {clk2_39110, p_39484, W6_39487}, 2))}; invoke(t82829, NM(12), SITE(54102), t82830, uint32_t(1)); }); });
{ double i_39504 = 0.0;
for (; (i_39504 < 4.0); (i_39504 = (i_39504 + 1.0))) {
{
(void)({ const Value t82832 = p_39484; ({ const Value t82833[] = {Value(((-158.0) + (i_39504 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_39504 < 2.0) ? TX(5055) : TX(5056)), TX(5057), Value(0.8)}; invoke(t82832, NM(204), SITE(54103), t82833, uint32_t(8)); }); });
if ((i_39504 < 2.0)) {
(void)({ const Value t82834 = p_39484; ({ const Value t82835[] = {Value(((-155.4) + (i_39504 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_39504) ? TX(197) : TX(5058))}; invoke(t82834, NM(204), SITE(54104), t82835, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 3301
Value w5795(const Call& c) { (void)c;   const Value p_39829 = c.fn->held_()[0]; const Value l_39835 = c.fn->held_()[1]; const Value m3_39836 = c.fn->held_()[2];  const Value t83667 = listOf(c[0]); Value c2_39841 = element(t83667, 0.0); Value on13_39842 = element(t83667, 1.0); Value i_39843 = c[1]; 
return ({ const Value t83668 = p_39829; ({ const Value t83669[] = {Value(({ double t83670 = (num(l_39835) - 15.0); (t83670 + (num(i_39843) * 15.0)); })), Value((num(m3_39836) - 28.0)), Value(4.8), (truthy(on13_39842) ? c2_39841 : TX(197))}; invoke(t83668, NM(207), SITE(54591), t83669, uint32_t(4)); }); });
}
// arc2 3965
Value f5859(Value f3_40274, Value t_40275, Value c2_40276, Value p_40264, Value S37_40265) { 
{ Value r_40277 = f3_40274;
for (; ({ Value t84719 = r_40277; less(t84719, Value((num(t_40275) - 1.0)), 0); }); (void)(r_40277 = add(r_40277, Value(500.0)))) {
(void)({ const Value t84720 = p_40264; ({ const Value t84721[] = {S37_40265, add(r_40277, Value(25.0)), Value(Jmin(num(add(r_40277, Value(475.0))), num(t_40275))), Value(60.5), Value(3.6), c2_40276}; invoke(t84720, NM(869), SITE(55183), t84721, uint32_t(6)); }); });
} }
return undefined;
}
// D9 6245
Value f6010(double r_41224, Value c2_41225, Value e_41226, Value x_41220) { Globals& G = *now_; 
(void)({ const Value t87245 = x_41220; invoke(t87245, NM(132), SITE(56774), nullptr, uint32_t(0)); });
(void)({ const Value t87246 = x_41220; ({ const Value t87247[] = {Value(0.0), Value(22.0), Value(r_41224), Value((G.PI_165 * 1.02)), Value((G.PI_165 * 1.98))}; invoke(t87246, NM(146), SITE(56775), t87247, uint32_t(5)); }); });
(void)({ const Value t87248 = x_41220; ({ const Value t87249[] = {Value(r_41224), Value(74.0), Value((r_41224 - 20.0)), Value(74.0), Value(12.0)}; invoke(t87248, NM(2449), SITE(56776), t87249, uint32_t(5)); }); });
(void)({ const Value t87250 = x_41220; ({ const Value t87251[] = {Value(((-r_41224) + 20.0)), Value(74.0)}; invoke(t87250, NM(138), SITE(56777), t87251, uint32_t(2)); }); });
(void)({ const Value t87252 = x_41220; ({ const Value t87253[] = {Value((-r_41224)), Value(74.0), Value((-r_41224)), Value(30.0), Value(12.0)}; invoke(t87252, NM(2449), SITE(56778), t87253, uint32_t(5)); }); });
(void)({ const Value t87254 = x_41220; invoke(t87254, NM(137), SITE(56779), nullptr, uint32_t(0)); });
(void)({ const Value t87255 = c2_41225; set(x_41220, NM(49), t87255, SITE(56780)); t87255; });
(void)({ const Value t87256 = x_41220; invoke(t87256, NM(134), SITE(56781), nullptr, uint32_t(0)); });
if (truthy(e_41226)) {
{
(void)({ const Value t87257 = e_41226; set(x_41220, NM(131), t87257, SITE(56782)); t87257; });
(void)({ const double t87258 = 1.4; set(x_41220, NM(135), Value(t87258), SITE(56783)); t87258; });
(void)({ const Value t87259 = x_41220; invoke(t87259, NM(136), SITE(56784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inside 7922
Value w6153(const Call& c) { (void)c;     Value l_41828 = c[0]; Value x_41829 = c[1]; Value y_41830 = c[2]; 
bool q2_41831 = false;
{ double i_41832 = 0.0; double j_41833 = (num(lengthOf(l_41828, SITE(57963))) - 1.0);
for (; ({ double t88826 = i_41832; less(Value(t88826), lengthOf(l_41828, SITE(57964)), 0); }); (void)(j_41833 = ({ const double t88824 = i_41832; i_41832 = (t88824 + 1.0); t88824; }))) {
if ((({ bool t88827 = less(element(element(l_41828, i_41832), 1.0), y_41830, 1); !(t88827 == less(element(element(l_41828, j_41833), 1.0), y_41830, 1)); }) && less(x_41829, ({ double t88832 = ({ double t88831 = ({ double t88829 = ({ Value t88828 = element(element(l_41828, j_41833), 0.0); (num(t88828) - num(element(element(l_41828, i_41832), 0.0))); }); (t88829 * (num(y_41830) - num(element(element(l_41828, i_41832), 1.0)))); }); (t88831 / ({ Value t88830 = element(element(l_41828, j_41833), 1.0); (num(t88830) - num(element(element(l_41828, i_41832), 1.0))); })); }); add(Value(t88832), element(element(l_41828, i_41832), 0.0)); }), 0))) {
(void)(q2_41831 = !q2_41831);
}
} }
return Value(q2_41831);
}
// sill 8947
Value w6194(const Call& c) { (void)c;     Value z_41977 = c[0]; Value edge5_41978 = c[1]; 
return Value((({ double t89023 = (3.75 * num(z_41977)); (t89023 / num(add(edge5_41978, Value(0.6)))); }) - 4.6));
}
// pick 8957
Value w6195(const Call& c) { (void)c;     Value r_41979 = c[0]; const Value t89024 = listOf(c[1]); Value a2_41980 = element(t89024, 0.0); Value b_41981 = element(t89024, 1.0); 
return add(a2_41980, Value(((num(b_41981) - num(a2_41980)) * num(r_41979))));
}
// function 9040
Value w6209(const Call& c) { (void)c;   const Value n3_42049 = c.fn->held_()[0]; const Value q2_42048 = c.fn->held_()[1];  Value o_42050 = c[0]; Value m3_42051 = c[1]; 
return Value((((less(m3_42051, n3_42049, 0) && ({ double t89161 = std::fabs(({ Value t89159 = get(o_42050, NM(81), SITE(58230)); (num(t89159) - num(get(q2_42048, NM(81), SITE(58231)))); })); (t89161 < (num(({ Value t89160 = get(o_42050, NM(314), SITE(58232)); add(t89160, get(q2_42048, NM(314), SITE(58233))); })) * 1.1)); })) && ({ Value t89162 = get(o_42050, NM(173), SITE(58234)); less(t89162, Value((num(get(q2_42048, NM(305), SITE(58235))) * 1.25)), 0); })) && ({ Value t89163 = get(q2_42048, NM(173), SITE(58236)); less(t89163, Value((num(get(o_42050, NM(305), SITE(58237))) * 1.25)), 0); })));
}
// VINES 9678
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value doy_42337 = c[0]; 
Value go4_42338 = ({ const Value t89943[] = {doy_42337, Value(268.0), Value(292.0)}; call(G.ease_28, undefined, t89943, uint32_t(3)); }); Value off3_42339 = ({ const Value t89944[] = {doy_42337, Value(312.0), Value(326.0)}; call(G.ease_28, undefined, t89944, uint32_t(3)); }); double up6_42340 = ({ Value t89946 = ({ const Value t89945[] = {doy_42337, Value(112.0), Value(150.0)}; call(G.ease_28, undefined, t89945, uint32_t(3)); }); (num(t89946) * (1.0 - num(off3_42339))); }); Value l_42341 = listed({listed({Value(124.0), Value(152.0), Value(62.0)}), listed({Value(106.0), Value(138.0), Value(56.0)}), listed({Value(142.0), Value(158.0), Value(72.0)})}); Value g_42342 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(150.0), Value(146.0), Value(66.0)})});
return Value(function(w6250, "", 1, {l_42341, g_42342, go4_42338, Value(up6_42340)}, 2));
}
// function 9766
Value w6268(const Call& c) { (void)c;     Value q2_42450 = c[0]; 
return element(q2_42450, 1.0);
}
// function 10003
Value w6283(const Call& c) { (void)c;   const Value u_42533 = c.fn->held_()[0]; const Value w_42531 = c.fn->held_()[1]; const Value b_42530 = c.fn->held_()[2]; const double k_42535 = num(c.fn->held_()[3]);  const Value t90275 = listOf(c[0]); Value x_42536 = element(t90275, 0.0); Value y_42537 = element(t90275, 1.0); 
return listed({Value((num(u_42533) - (num(x_42536) * num(w_42531)))), add(b_42530, Value(((num(y_42537) * k_42535) * 1.5)))});
}
// calves 11852
Value w6427(const Call& c) { (void)c;     Value K_43396 = c[0]; Value q2_43397 = c[1]; 
(void)({ const Value t92566 = K_43396; ({ const Value t92567[] = {q2_43397, TX(6020), made(SHAPE(869), {Value(4.0)})}; invoke(t92566, NM(1419), SITE(60492), t92567, uint32_t(3)); }); });
return undefined;
}
// busstop 12350
Value w6456(const Call& c) { Globals& G = *now_; (void)c;     Value K_43627 = c[0]; Value q2_43628 = c[1]; Value T4_43629 = c[2]; 
const Value t93434 = K_43627; needObject(t93434); Value c2_43630 = get(t93434, NM(99), SITE(61163)); Value css11_43631 = get(t93434, NM(188), SITE(61164)); Value L2_43632 = get(t93434, NM(190), SITE(61165)); const Value t93435 = T4_43629; needObject(t93435); Value x_43633 = get(t93435, NM(0), SITE(61166)); Value y_43634 = get(t93435, NM(33), SITE(61167)); Value m3_43635 = get(t93435, NM(191), SITE(61168)); Value ink_43636 = get(t93435, NM(196), SITE(61169));
(void)({ const Value t93436 = ink_43636; set(c2_43630, NM(131), t93436, SITE(61170)); t93436; });
(void)({ const double t93437 = 1.0; set(c2_43630, NM(135), Value(t93437), SITE(61171)); t93437; });
(void)({ const Value t93440 = ({ const Value t93438 = T4_43629; ({ const Value t93439[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t93438, NM(134), SITE(61172), t93439, uint32_t(1)); }); }); set(c2_43630, NM(49), t93440, SITE(61173)); t93440; });
(void)({ const Value t93441 = c2_43630; invoke(t93441, NM(132), SITE(61174), nullptr, uint32_t(0)); });
(void)({ const Value t93442 = c2_43630; ({ const Value t93443[] = {Value((num(x_43633) - (1.8 * num(m3_43635)))), Value((num(y_43634) - (2.3 * num(m3_43635)))), Value((3.4 * num(m3_43635))), Value((2.3 * num(m3_43635)))}; invoke(t93442, NM(227), SITE(61175), t93443, uint32_t(4)); }); });
(void)({ const Value t93444 = c2_43630; invoke(t93444, NM(134), SITE(61176), nullptr, uint32_t(0)); });
(void)({ const Value t93445 = c2_43630; invoke(t93445, NM(136), SITE(61177), nullptr, uint32_t(0)); });
(void)({ const Value t93451 = ({ const Value t93446[] = {({ const Value t93447 = K_43627; ({ const Value t93448[] = {({ const Value t93449 = L2_43632; ({ const Value t93450[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t93449, NM(229), SITE(61178), t93450, uint32_t(1)); }); }), G.WARM5_409, Value((0.3 * num(get(L2_43632, NM(179), SITE(61179)))))}; invoke(t93447, NM(189), SITE(61180), t93448, uint32_t(3)); }); })}; call(css11_43631, undefined, t93446, uint32_t(1)); }); set(c2_43630, NM(49), t93451, SITE(61181)); t93451; });
(void)({ const Value t93452 = c2_43630; ({ const Value t93453[] = {Value((num(x_43633) - (1.6 * num(m3_43635)))), Value((num(y_43634) - (2.0 * num(m3_43635)))), Value((3.0 * num(m3_43635))), Value((1.9 * num(m3_43635)))}; invoke(t93452, NM(235), SITE(61182), t93453, uint32_t(4)); }); });
(void)({ const Value t93454 = c2_43630; invoke(t93454, NM(132), SITE(61183), nullptr, uint32_t(0)); });
(void)({ const Value t93455 = c2_43630; ({ const Value t93456[] = {Value((num(x_43633) - (2.2 * num(m3_43635)))), Value((num(y_43634) - (2.25 * num(m3_43635))))}; invoke(t93455, NM(139), SITE(61184), t93456, uint32_t(2)); }); });
(void)({ const Value t93457 = c2_43630; ({ const Value t93458[] = {add(x_43633, Value((2.0 * num(m3_43635)))), Value((num(y_43634) - (2.25 * num(m3_43635))))}; invoke(t93457, NM(138), SITE(61185), t93458, uint32_t(2)); }); });
(void)({ const Value t93459 = c2_43630; ({ const Value t93460[] = {add(x_43633, Value((1.6 * num(m3_43635)))), Value((num(y_43634) - (3.0 * num(m3_43635))))}; invoke(t93459, NM(138), SITE(61186), t93460, uint32_t(2)); }); });
(void)({ const Value t93461 = c2_43630; ({ const Value t93462[] = {Value((num(x_43633) - (1.8 * num(m3_43635)))), Value((num(y_43634) - (3.0 * num(m3_43635))))}; invoke(t93461, NM(138), SITE(61187), t93462, uint32_t(2)); }); });
(void)({ const Value t93463 = c2_43630; invoke(t93463, NM(137), SITE(61188), nullptr, uint32_t(0)); });
(void)({ const Value t93466 = ({ const Value t93464 = T4_43629; ({ const Value t93465[] = {(less(get(K_43627, NM(300), SITE(61189)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t93464, NM(134), SITE(61190), t93465, uint32_t(1)); }); }); set(c2_43630, NM(49), t93466, SITE(61191)); t93466; });
(void)({ const Value t93467 = c2_43630; invoke(t93467, NM(134), SITE(61192), nullptr, uint32_t(0)); });
(void)({ const Value t93468 = c2_43630; invoke(t93468, NM(136), SITE(61193), nullptr, uint32_t(0)); });
(void)({ const Value t93469 = c2_43630; invoke(t93469, NM(132), SITE(61194), nullptr, uint32_t(0)); });
(void)({ const Value t93470 = c2_43630; ({ const Value t93471[] = {add(x_43633, Value((2.8 * num(m3_43635)))), y_43634}; invoke(t93470, NM(139), SITE(61195), t93471, uint32_t(2)); }); });
(void)({ const Value t93472 = c2_43630; ({ const Value t93473[] = {add(x_43633, Value((2.8 * num(m3_43635)))), Value((num(y_43634) - (2.4 * num(m3_43635))))}; invoke(t93472, NM(138), SITE(61196), t93473, uint32_t(2)); }); });
(void)({ const Value t93474 = c2_43630; invoke(t93474, NM(136), SITE(61197), nullptr, uint32_t(0)); });
(void)({ const Value t93475 = c2_43630; invoke(t93475, NM(132), SITE(61198), nullptr, uint32_t(0)); });
(void)({ const Value t93476 = c2_43630; ({ const Value t93477[] = {add(x_43633, Value((2.8 * num(m3_43635)))), Value((num(y_43634) - (2.7 * num(m3_43635)))), Value((0.34 * num(m3_43635))), Value(0.0), Value(G.TAU10_407)}; invoke(t93476, NM(146), SITE(61199), t93477, uint32_t(5)); }); });
(void)({ const Value t93480 = ({ const Value t93478 = T4_43629; ({ const Value t93479[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t93478, NM(134), SITE(61200), t93479, uint32_t(1)); }); }); set(c2_43630, NM(49), t93480, SITE(61201)); t93480; });
(void)({ const Value t93481 = c2_43630; invoke(t93481, NM(134), SITE(61202), nullptr, uint32_t(0)); });
(void)({ const Value t93482 = c2_43630; invoke(t93482, NM(136), SITE(61203), nullptr, uint32_t(0)); });
(void)({ const Value t93485 = ({ const Value t93483 = T4_43629; ({ const Value t93484[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t93483, NM(134), SITE(61204), t93484, uint32_t(1)); }); }); set(c2_43630, NM(49), t93485, SITE(61205)); t93485; });
(void)({ const Value t93486 = c2_43630; ({ const Value t93487[] = {Value((num(x_43633) - (1.5 * num(m3_43635)))), Value((num(y_43634) - (0.46 * num(m3_43635)))), Value((2.8 * num(m3_43635))), Value((0.09 * num(m3_43635)))}; invoke(t93486, NM(235), SITE(61206), t93487, uint32_t(4)); }); });
for (Walk t93488(listed({Value((-1.35)), Value(1.05)})); t93488.next();) { Value a2_43637 = t93488.now();
(void)({ const Value t93489 = c2_43630; ({ const Value t93490[] = {add(x_43633, Value((num(a2_43637) * num(m3_43635)))), Value((num(y_43634) - (0.4 * num(m3_43635)))), Value((0.1 * num(m3_43635))), Value((0.4 * num(m3_43635)))}; invoke(t93489, NM(235), SITE(61207), t93490, uint32_t(4)); }); });
}
if (less(get(L2_43632, NM(321), SITE(61208)), Value((-4.0)), 1)) {
{
(void)({ const Value t93491 = K_43627; ({ const Value t93492[] = {Value((num(get(q2_43628, NM(81), SITE(61209))) - 0.8)), get(q2_43628, NM(74), SITE(61210)), ({ Obj* t93493 = object(2); copyInto(t93493, ({ const Value t93494 = K_43627; ({ const Value t93495[] = {get(q2_43628, NM(78), SITE(61211))}; invoke(t93494, NM(323), SITE(61212), t93495, uint32_t(1)); }); })); t93493->put(NM(84), TX(847)); Value{t93493}; })}; invoke(t93491, NM(96), SITE(61213), t93492, uint32_t(3)); }); });
if (less(({ const Value t93496 = T4_43629; ({ const Value t93497[] = {Value(1.0)}; invoke(t93496, NM(97), SITE(61214), t93497, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t93498 = K_43627; ({ const Value t93499[] = {add(get(q2_43628, NM(81), SITE(61215)), Value(0.9)), get(q2_43628, NM(74), SITE(61216)), ({ Obj* t93500 = object(3); copyInto(t93500, ({ const Value t93501 = K_43627; ({ const Value t93502[] = {add(get(q2_43628, NM(78), SITE(61217)), Value(2.0))}; invoke(t93501, NM(323), SITE(61218), t93502, uint32_t(1)); }); })); t93500->put(NM(84), TX(46)); t93500->put(NM(10), ({ 0.0; undefined; })); Value{t93500}; })}; invoke(t93498, NM(96), SITE(61219), t93499, uint32_t(3)); }); });
}
}
}
return undefined;
}
// furnace 12881
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value K_43869 = c[0]; Value i_43870 = c[1]; Value T4_43871 = c[2]; 
Value P14_43872 = f89(K_43869, T4_43871, made(SHAPE(1139), {Value((less(({ const Value t94163 = T4_43871; ({ const Value t94164[] = {Value(1.0)}; invoke(t94163, NM(97), SITE(61712), t94164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_43873 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark4_43874 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t94165(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t94165.next();) { const Value t94166 = listOf(t94165.now()); Value a2_43875 = element(t94166, 0.0); Value h4_43876 = element(t94166, 1.0);
(void)({ const Value t94167 = P14_43872; ({ const Value t94168[] = {a2_43875, Value(0.0), Value(6.4), h4_43876, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t94167, NM(215), SITE(61713), t94168, uint32_t(6)); }); });
}
for (Walk t94169(listed({Value((-44.0)), Value(14.0)})); t94169.next();) { Value a2_43877 = t94169.now();
{
{ double e_43878 = 0.0;
for (; (e_43878 < 3.0); (e_43878 = (e_43878 + 1.0))) {
{
(void)({ const Value t94171 = P14_43872; ({ const Value t94172[] = {Value(({ double t94173 = (num(a2_43877) - 15.0); (t94173 + (e_43878 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_43873}; invoke(t94171, NM(215), SITE(61714), t94172, uint32_t(5)); }); });
(void)({ const Value t94174 = P14_43872; ({ const Value t94175[] = {listed({listed({Value(({ double t94176 = (num(a2_43877) - 15.0); (t94176 + (e_43878 * 8.4)); })), Value(31.0)}), listed({Value(({ double t94177 = (num(a2_43877) - 13.4); (t94177 + (e_43878 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94178 = (num(a2_43877) - 9.4); (t94178 + (e_43878 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94179 = (num(a2_43877) - 7.8); (t94179 + (e_43878 * 8.4)); })), Value(31.0)})}), rust2_43873}; invoke(t94174, NM(203), SITE(61715), t94175, uint32_t(2)); }); });
}
} }
(void)({ const Value t94180 = P14_43872; ({ const Value t94181[] = {listed({listed({add(a2_43877, Value(14.0)), Value(0.0)}), listed({add(a2_43877, Value(12.0)), Value(13.0)}), listed({add(a2_43877, Value(14.4)), Value(34.0)}), listed({add(a2_43877, Value(24.6)), Value(34.0)}), listed({add(a2_43877, Value(27.0)), Value(13.0)}), listed({add(a2_43877, Value(25.0)), Value(0.0)})}), dark4_43874}; invoke(t94180, NM(203), SITE(61716), t94181, uint32_t(2)); }); });
(void)({ const Value t94182 = P14_43872; ({ const Value t94183[] = {listed({listed({add(a2_43877, Value(11.0)), Value(0.0)}), listed({add(a2_43877, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_43877, Value(28.0)), Value(0.0)}), listed({add(a2_43877, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t94182, NM(216), SITE(61717), t94183, uint32_t(5)); }); });
(void)({ const Value t94184 = P14_43872; ({ const Value t94185[] = {listed({listed({listed({add(a2_43877, Value(9.0)), Value(58.0)}), listed({add(a2_43877, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_43877, Value(9.0)), Value(38.0)}), listed({add(a2_43877, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_43877, Value(15.0)), Value(34.0)}), listed({add(a2_43877, Value(15.0)), Value(66.0)}), listed({add(a2_43877, Value(24.0)), Value(66.0)}), listed({add(a2_43877, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_43877, Value(24.0)), Value(66.0)}), listed({Value((num(a2_43877) - 18.0)), Value(38.0)}), listed({Value((num(a2_43877) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_43871, NM(191), SITE(61718))))))}; invoke(t94184, NM(205), SITE(61719), t94185, uint32_t(3)); }); });
(void)({ const Value t94186 = P14_43872; ({ const Value t94187[] = {add(a2_43877, Value(13.0)), Value(48.0), Value((num(a2_43877) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t94186, NM(206), SITE(61720), t94187, uint32_t(6)); }); });
}
}
(void)({ const Value t94188 = P14_43872; ({ const Value t94189[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_264}; invoke(t94188, NM(204), SITE(61721), t94189, uint32_t(5)); }); });
(void)({ const Value t94190 = P14_43872; ({ const Value t94191[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_43870, NM(72), SITE(61722))}; invoke(t94190, NM(214), SITE(61723), t94191, uint32_t(9)); }); });
(void)({ const Value t94192 = P14_43872; ({ const Value t94193[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_264}; invoke(t94192, NM(204), SITE(61724), t94193, uint32_t(5)); }); });
(void)({ const Value t94194 = P14_43872; ({ const Value t94195[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_43871, NM(191), SITE(61725))))))}; invoke(t94194, NM(205), SITE(61726), t94195, uint32_t(3)); }); });
for (Walk t94196(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t94196.next();) { const Value t94197 = listOf(t94196.now()); Value a2_43879 = element(t94197, 0.0); Value b_43880 = element(t94197, 1.0); Value q2_43881 = element(t94197, 2.0);
(void)({ const Value t94198 = P14_43872; ({ const Value t94199[] = {a2_43879, b_43880, Value(34.0), q2_43881, Value(0.5), Value(0.3)}; invoke(t94198, NM(219), SITE(61727), t94199, uint32_t(6)); }); });
}
return undefined;
}
// settlement 12940
Value w6489(const Call& c) { Globals& G = *now_; (void)c;     Value K_43903 = c[0]; Value i_43904 = c[1]; Value T4_43905 = c[2]; 
double n3_43906 = (4.0 + double(i32((num(({ const Value t94282 = T4_43905; ({ const Value t94283[] = {Value(1.0)}; invoke(t94282, NM(97), SITE(61786), t94283, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_43907 = double(i32((num(({ const Value t94284 = T4_43905; ({ const Value t94285[] = {Value(2.0)}; invoke(t94284, NM(97), SITE(61787), t94285, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_43908 = 0.0;
for (; (e_43908 < n3_43906); (e_43908 = (e_43908 + 1.0))) {
{
Value P14_43909 = f89(K_43903, T4_43905, made(SHAPE(1141), {Value(((e_43908 - (n3_43906 / 2.0)) * 16.5)), Value(1.0)})); Value s2_43910 = ({ Value t94287 = get(i_43904, NM(72), SITE(61788)); add(t94287, Value((e_43908 * 7.0))); }); Value wall4_43911 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_43907);
(void)({ const Value t94288 = P14_43909; ({ const Value t94289[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_43911, G.TILE_266, Value(1.6)}; invoke(t94288, NM(123), SITE(61789), t94289, uint32_t(8)); }); });
(void)({ const Value t94290 = P14_43909; ({ const Value t94291[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_43907) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_43911)}; invoke(t94290, NM(203), SITE(61790), t94291, uint32_t(2)); }); });
(void)({ const Value t94292 = P14_43909; ({ const Value t94293[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_43910, made(SHAPE(25), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t94292, NM(214), SITE(61791), t94293, uint32_t(10)); }); });
(void)({ const Value t94294 = P14_43909; ({ const Value t94295[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_43910, Value(1.0))}; invoke(t94294, NM(214), SITE(61792), t94295, uint32_t(9)); }); });
(void)({ const Value t94296 = P14_43909; ({ const Value t94297[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t94296, NM(204), SITE(61793), t94297, uint32_t(5)); }); });
(void)({ const Value t94298 = P14_43909; ({ const Value t94299[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t94298, NM(204), SITE(61794), t94299, uint32_t(5)); }); });
if ((less(({ const Value t94300[] = {s2_43910, Value(3.0)}; call(G.hash_29, undefined, t94300, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_43903, NM(201), SITE(61795))))) {
(void)({ const Value t94301 = P14_43909; ({ const Value t94302[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t94303[] = {get(get(K_43903, NM(91), SITE(61796)), NM(70), SITE(61797)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t94303, uint32_t(3)); })))), Value(5.0)}; invoke(t94301, NM(220), SITE(61798), t94302, uint32_t(7)); }); });
}
if (less(get(T4_43905, NM(191), SITE(61799)), Value(1.6), 1)) {
(void)({ const Value t94304 = P14_43909; ({ const Value t94305[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t94304, NM(203), SITE(61800), t94305, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// kirk 13874
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44427 = c[0]; Value k_44428 = c[1]; Value wall4_44429 = c[2]; Value roof4_44430 = c[3]; 
double h4_44431 = (13.0 + (Jmod(num(k_44428), 5.0) * 1.4)); double w_44432 = 5.6; double t_44433 = Jmod(num(k_44428), 4.0);
(void)({ const Value t95948 = P14_44427; ({ const Value t95949[] = {Value((w_44432 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_44429, roof4_44430, Value(1.6)}; invoke(t95948, NM(123), SITE(62784), t95949, uint32_t(8)); }); });
(void)({ const Value t95950 = P14_44427; ({ const Value t95951[] = {Value((w_44432 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_44428, made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t95950, NM(214), SITE(62785), t95951, uint32_t(10)); }); });
(void)({ const Value t95952 = P14_44427; ({ const Value t95953[] = {Value(0.0), Value((-1.0)), Value(w_44432), Value((h4_44431 + 1.0)), wall4_44429}; invoke(t95952, NM(204), SITE(62786), t95953, uint32_t(5)); }); });
(void)({ const Value t95954 = P14_44427; ({ const Value t95955[] = {Value(1.9), Value((h4_44431 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_44428, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t95954, NM(214), SITE(62787), t95955, uint32_t(10)); }); });
(void)({ const Value t95956 = P14_44427; ({ const Value t95957[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t95956, NM(204), SITE(62788), t95957, uint32_t(6)); }); });
if ((t_44433 == 0.0)) {
(void)({ const Value t95958 = P14_44427; ({ const Value t95959[] = {listed({listed({Value((-0.4)), Value((h4_44431 - 0.2))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 14.0))}), listed({Value((w_44432 + 0.4)), Value((h4_44431 - 0.2))})}), ({ const Value t95960 = P14_44427; ({ const Value t95961[] = {G.SLATE_265}; invoke(t95960, NM(209), SITE(62789), t95961, uint32_t(1)); }); })}; invoke(t95958, NM(203), SITE(62790), t95959, uint32_t(2)); }); });
} else {
if ((t_44433 == 1.0)) {
(void)({ const Value t95962 = P14_44427; ({ const Value t95963[] = {listed({listed({Value((-0.4)), Value((h4_44431 - 0.2))}), listed({Value(0.5), Value((h4_44431 + 2.0))}), listed({Value((-0.1)), Value((h4_44431 + 4.0))}), listed({Value(1.6), Value((h4_44431 + 6.4))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 10.0))}), listed({Value((w_44432 - 1.6)), Value((h4_44431 + 6.4))}), listed({Value((w_44432 + 0.1)), Value((h4_44431 + 4.0))}), listed({Value((w_44432 - 0.5)), Value((h4_44431 + 2.0))}), listed({Value((w_44432 + 0.4)), Value((h4_44431 - 0.2))})}), ({ const Value t95964 = P14_44427; ({ const Value t95965[] = {G.COPPER2_434}; invoke(t95964, NM(209), SITE(62791), t95965, uint32_t(1)); }); })}; invoke(t95962, NM(203), SITE(62792), t95963, uint32_t(2)); }); });
} else {
if ((t_44433 == 2.0)) {
{
(void)({ const Value t95966 = P14_44427; ({ const Value t95967[] = {listed({listed({Value(0.0), Value((h4_44431 - 0.1))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 5.0))}), listed({Value(w_44432), Value((h4_44431 - 0.1))})}), wall4_44429}; invoke(t95966, NM(203), SITE(62793), t95967, uint32_t(2)); }); });
(void)({ const Value t95968 = P14_44427; ({ const Value t95969[] = {listed({listed({Value((-0.5)), Value((h4_44431 - 0.6))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 5.6))}), listed({Value((w_44432 + 0.5)), Value((h4_44431 - 0.6))}), listed({Value((w_44432 + 0.5)), Value(h4_44431)}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 6.4))}), listed({Value((-0.5)), Value(h4_44431)})}), ({ const Value t95970 = P14_44427; ({ const Value t95971[] = {roof4_44430}; invoke(t95970, NM(209), SITE(62794), t95971, uint32_t(1)); }); })}; invoke(t95968, NM(203), SITE(62795), t95969, uint32_t(2)); }); });
}
} else {
(void)({ const Value t95972 = P14_44427; ({ const Value t95973[] = {listed({listed({Value((-0.5)), Value((h4_44431 - 0.2))}), listed({Value(1.2), Value((h4_44431 + 4.0))}), listed({Value((w_44432 / 2.0)), Value((h4_44431 + 12.0))}), listed({Value((w_44432 - 1.2)), Value((h4_44431 + 4.0))}), listed({Value((w_44432 + 0.5)), Value((h4_44431 - 0.2))})}), ({ const Value t95974 = P14_44427; ({ const Value t95975[] = {roof4_44430}; invoke(t95974, NM(209), SITE(62796), t95975, uint32_t(1)); }); })}; invoke(t95972, NM(203), SITE(62797), t95973, uint32_t(2)); }); });
}
}
}
Value top2_44434 = add(Value(h4_44431), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_44433));
(void)({ const Value t95976 = P14_44427; ({ const Value t95977[] = {listed({listed({listed({Value((w_44432 / 2.0)), top2_44434}), listed({Value((w_44432 / 2.0)), add(top2_44434, Value(1.8))})}), listed({listed({Value(((w_44432 / 2.0) - 0.5)), add(top2_44434, Value(1.2))}), listed({Value(((w_44432 / 2.0) + 0.5)), add(top2_44434, Value(1.2))})})}), get(P14_44427, NM(196), SITE(62798)), Value(0.9)}; invoke(t95976, NM(205), SITE(62799), t95977, uint32_t(3)); }); });
if (less(get(P14_44427, NM(191), SITE(62800)), Value(0.9), 1)) {
{
(void)({ const Value t95978 = P14_44427; ({ const Value t95979[] = {Value((w_44432 / 2.0)), Value((h4_44431 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t95978, NM(207), SITE(62801), t95979, uint32_t(4)); }); });
}
}
(void)({ const Value t95980 = P14_44427; ({ const Value t95981[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_44431)}), listed({Value(w_44432), Value(h4_44431)}), listed({Value(w_44432), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t95980, NM(212), SITE(62802), t95981, uint32_t(3)); }); });
return undefined;
}
// function 14417
Value w6611(const Call& c) { (void)c;     Value R3_44848 = c[0]; 
return Value((truthy(get(R3_44848, NM(346), SITE(63399))) ? 1.0 : 0.0));
}
// function 15361
Value w6671(const Call& c) { (void)c;   const Value a2_45035 = c.fn->held_()[0]; const Value w_45036 = c.fn->held_()[1]; const Value b_45039 = c.fn->held_()[2]; const Value h4_45040 = c.fn->held_()[3];  Value __45041 = c[0]; Value e_45042 = c[1]; 
return listed({add(a2_45035, Value(((num(w_45036) * num(add(e_45042, Value(0.5)))) / 9.0))), add(b_45039, Value(({ double t97291 = (num(h4_45040) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_45042, Value(0.5)))) / 9.0))))); (t97291 * (truthy(double(i32(num(e_45042)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 15871
Value w6713(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45328 = c.fn->held_()[0]; const Value r_45336 = c.fn->held_()[1]; const Value a2_45335 = c.fn->held_()[2];  Value e_45337 = c[0]; 
double u_45338 = ({ double t98103 = ((num(get(g_45328, NM(1204), SITE(64116))) / num(r_45336)) * (-1.0)); (t98103 + ((num(e_45337) * G.TAU6_260) / 6.0)); });
return listed({listed({Value((num(a2_45335) - (std::cos(u_45338) * num(r_45336)))), Value((num(r_45336) - (std::sin(u_45338) * num(r_45336))))}), listed({add(a2_45335, Value((std::cos(u_45338) * num(r_45336)))), add(r_45336, Value((std::sin(u_45338) * num(r_45336))))})});
}
// function 16187
Value w6745(const Call& c) { (void)c;   const Value h4_45519 = c.fn->held_()[0];  Value s2_45520 = c[0]; 
Value m3_45521 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_45522 = (4.0 + double(i32((num(({ const Value t98649[] = {s2_45520, Value(1.0)}; call(h4_45519, undefined, t98649, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_45523 = 0.0;
for (; (i_45523 < n3_45522); (i_45523 = (i_45523 + 1.0))) {
{
double y_45524 = (0.56 + ((0.38 * i_45523) / (n3_45522 - 1.0))); double w_45525 = ({ double t98652 = (0.25 - ((0.15 * i_45523) / n3_45522)); (t98652 * (0.75 + (0.5 * num(({ const Value t98651[] = {s2_45520, Value(i_45523), Value(2.0)}; call(h4_45519, undefined, t98651, uint32_t(3)); }))))); }); double x_45526 = ({ double t98654 = ((num(({ const Value t98653[] = {s2_45520, Value(i_45523), Value(3.0)}; call(h4_45519, undefined, t98653, uint32_t(3)); })) - 0.5) * 0.2); (t98654 * (1.0 - (i_45523 / n3_45522))); }); Value l_45527 = Value(array());
{ double e_45528 = 0.0;
for (; (e_45528 < 14.0); (e_45528 = (e_45528 + 1.0))) {
{
double a2_45529 = (((e_45528 / 14.0) * M_PI) * 2.0); double r_45530 = (0.82 + (0.3 * num(({ const Value t98656[] = {s2_45520, Value(({ double t98657 = (i_45523 * 20.0); (t98657 + e_45528); }))}; call(h4_45519, undefined, t98656, uint32_t(2)); }))));
(void)({ const Value t98658 = l_45527; ({ const Value t98659[] = {listed({Value((x_45526 + ((std::cos(a2_45529) * w_45525) * r_45530))), Value((y_45524 + (((std::sin(a2_45529) * 0.09) * r_45530) * ((std::sin(a2_45529) < 0.0) ? 0.55 : 1.0))))})}; invoke(t98658, NM(5), SITE(64433), t98659, uint32_t(1)); }); });
}
} }
(void)({ const Value t98660 = m3_45521; ({ const Value t98661[] = {l_45527}; invoke(t98660, NM(5), SITE(64434), t98661, uint32_t(1)); }); });
}
} }
return ({ const Value t98662 = global(NM(2), SITE(64435)); ({ const Value t98663[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_45521})}; invoke(t98662, NM(400), SITE(64436), t98663, uint32_t(2)); }); });
}
// hunt 18942
Value w6857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45873 = c[0]; Value v_45874 = c[1]; Value here3_45875 = c[2]; Value st4_45876 = c[3]; 
Value T4_45877 = get(self, NM(798), SITE(65238)); Value Q_45878 = get(T4_45877, NM(798), SITE(65239)); Value P14_45879 = get(Q_45878, NM(2516), SITE(65240)); Value S37_45880 = get(Q_45878, NM(2538), SITE(65241)); Value e_45881 = ({ const Value t99526 = self; ({ const Value t99527[] = {S37_45880}; invoke(t99526, NM(898), SITE(65242), t99527, uint32_t(1)); }); }); Value k0_45882 = element(e_45881, 0.0);
if ((equal(k0_45882, Value(12.0)) || equal(k0_45882, Value(1.0)))) {
return Value(false);
}
double top2_45883 = ((({ Value t99528 = get(P14_45879, NM(38), SITE(65243)); Jmin(num(t99528), num(element(element(G.CAN_606, k0_45882), 1.0))); }) / 3.6) * 0.97); double lim9_45884 = (num(get(here3_45875, NM(443), SITE(65244))) / 3.6); Value moto2_45885 = get(T4_45877, NM(1041), SITE(65245)); bool ours3_45886 = (({ Value t99530 = ({ const Value t99529 = self; invoke(t99529, NM(1274), SITE(65246), nullptr, uint32_t(0)); }); less(t99530, get(get(Q_45878, NM(2528), SITE(65247)), NM(472), SITE(65248)), 1); }) && less(add(v_45874, Value(15.0)), Value(top2_45883), 0)); double base9_45887 = (truthy(moto2_45885) ? ({ double t99534 = ({ const double t99531 = lim9_45884; truthy(t99531) ? t99531 : 47.0; }); (t99534 * num(({ const Value t99532 = self; ({ const Value t99533[] = {Value(1.42), Value(1.62)}; invoke(t99532, NM(404), SITE(65249), t99533, uint32_t(2)); }); }))); }) : ({ Value t99539 = ({ const Value t99535 = T4_45877; ({ const Value t99536[] = {here3_45875}; invoke(t99535, NM(455), SITE(65250), t99536, uint32_t(1)); }); }); (num(t99539) * num(({ const Value t99537 = self; ({ const Value t99538[] = {Value(1.45), Value(1.6)}; invoke(t99537, NM(404), SITE(65251), t99538, uint32_t(2)); }); }))); })); Value V3_45888 = ({ const Value t99540[] = {Value((ours3_45886 ? Jmax(base9_45887, num(add(v_45874, ({ const Value t99541 = self; ({ const Value t99542[] = {Value(14.0), Value(20.0)}; invoke(t99541, NM(404), SITE(65252), t99542, uint32_t(2)); }); })))) : base9_45887)), Value(30.0), Value(top2_45883)}; call(G.clamp_25, undefined, t99540, uint32_t(3)); }); double dir_45889 = (ours3_45886 ? 1.0 : (-1.0));
Value D9_45890 = (ours3_45886 ? ({ const Value t99543[] = {Value(((num(V3_45888) - num(v_45874)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp_25, undefined, t99543, uint32_t(3)); }) : ({ const Value t99544[] = {Value((num(add(V3_45888, v_45874)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp_25, undefined, t99544, uint32_t(3)); })); Value at11_45891 = (ours3_45886 ? Value((num(s2_45873) - num(D9_45890))) : add(s2_45873, D9_45890)); double n3_45892 = (({ Value t99547 = ({ const Value t99545 = self; invoke(t99545, NM(1274), SITE(65253), nullptr, uint32_t(0)); }); less(t99547, ({ const Value t99546 = get(P14_45879, NM(472), SITE(65254)); !t99546.none() ? t99546 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_45893 = listed({Value(0.0), ({ const Value t99548 = self; ({ const Value t99549[] = {Value(30.0), Value(42.0)}; invoke(t99548, NM(404), SITE(65255), t99549, uint32_t(2)); }); })});
(void)({ const Value t99550 = gaps_45893; ({ const Value t99551[] = {({ Value t99554 = element(gaps_45893, 1.0); add(t99554, ({ const Value t99552 = self; ({ const Value t99553[] = {Value(24.0), Value(34.0)}; invoke(t99552, NM(404), SITE(65256), t99553, uint32_t(2)); }); })); })}; invoke(t99550, NM(5), SITE(65257), t99551, uint32_t(1)); }); });
{ double i_45898 = (num(lengthOf(get(T4_45877, NM(156), SITE(65258)), SITE(65259))) - 1.0);
for (; (i_45898 >= 0.0); (i_45898 = (i_45898 - 1.0))) {
{
Value o_45899 = ({ Value t99556 = get(T4_45877, NM(156), SITE(65260)); element(t99556, i_45898); }); double x_45900 = (num(get(o_45899, NM(81), SITE(65261))) - num(s2_45873));
if ((!truthy(get(o_45899, NM(499), SITE(65262))) && (((equal(get(o_45899, NM(85), SITE(65263)), Value(dir_45889)) && (std::fabs(x_45900) > 130.0)) && ((std::fabs((num(get(o_45899, NM(81), SITE(65264))) - num(at11_45891))) < 190.0) || (!ours3_45886 && !truthy(moto2_45885)))) || (((!truthy(moto2_45885) && ours3_45886) && less(get(o_45899, NM(85), SITE(65265)), Value(0.0), 0)) && (x_45900 > 200.0))))) {
(void)({ const Value t99557 = get(T4_45877, NM(156), SITE(65266)); ({ const Value t99558[] = {Value(i_45898), Value(1.0)}; invoke(t99557, NM(284), SITE(65267), t99558, uint32_t(2)); }); });
}
}
} }
Value L2_45894 = Value(array());
Value a2_45896 = f6858(k0_45882, at11_45891, Value(function(w6860, "", 1, {k0_45882, e_45881, S37_45880, self}, 2)), T4_45877, dir_45889, moto2_45885, st4_45876, L2_45894, V3_45888);
bool ok2_45897 = !!truthy(a2_45896);
{ double i_45907 = 1.0;
for (; (ok2_45897 && (i_45907 <= n3_45892)); (i_45907 = (i_45907 + 1.0))) {
(void)(ok2_45897 = !!truthy(({ Value t99561 = element(({ Value t99560 = get(P14_45879, NM(1363), SITE(65268)); element(t99560, (i_45907 - 1.0)); }), 0.0); double t99562 = (num(at11_45891) - (dir_45889 * num(element(gaps_45893, i_45907)))); f6858(t99561, Value(t99562), Value(function(w6861, "", 1, {P14_45879, self}, 2)), T4_45877, dir_45889, moto2_45885, st4_45876, L2_45894, V3_45888); })));
} }
if (!ok2_45897) {
{
for (Walk t99563(L2_45894); t99563.next();) { Value o_45909 = t99563.now();
(void)({ const Value t99564 = get(T4_45877, NM(156), SITE(65269)); ({ const Value t99565[] = {({ const Value t99566 = get(T4_45877, NM(156), SITE(65270)); ({ const Value t99567[] = {o_45909}; invoke(t99566, NM(328), SITE(65271), t99567, uint32_t(1)); }); }), Value(1.0)}; invoke(t99564, NM(284), SITE(65272), t99565, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t99568 = made(SHAPE(1193), {L2_45894, Value(dir_45889), V3_45888, Value(top2_45883), Value(0.0), Value(0.0)}); set(self, NM(2528), t99568, SITE(65273)); t99568; });
({ const Value t99569 = get(self, NM(2147), SITE(65274)); const Value t99571 = get(t99569, NM(2528), SITE(65275)); const double t99572 = (num(t99571) + 1.0); set(t99569, NM(2528), Value(t99572), SITE(65276)); t99572; });
return Value(true);
}
// lane 19841
Value w6958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(107), SITE(66521)), null) ? get(self, NM(156), SITE(66516)) : ({ Value t100780 = ({ const Value t100779 = ({ Value t100777; t100777 = ({ const Value t100778 = get(self, NM(524), SITE(66517)); if (t100778.none()) goto L100776; get(t100778, NM(86), SITE(66518)); }); L100776: t100777; }); !t100779.none() ? t100779 : get(self, NM(86), SITE(66519)); }); add(t100780, get(self, NM(107), SITE(66520))); }));
}
// fits 20548
Value w7015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46736 = c[0]; 
for (Walk t101851(get(self, NM(156), SITE(67637))); t101851.next();) { Value q2_46737 = t101851.now();
if ((((({ Value t101852 = get(q2_46737, NM(85), SITE(67638)); equal(t101852, get(o_46736, NM(85), SITE(67639))); }) && !truthy(get(q2_46737, NM(497), SITE(67640)))) && ((std::fabs(({ Value t101853 = get(q2_46737, NM(6), SITE(67641)); (num(t101853) - num(get(o_46736, NM(6), SITE(67642)))); })) < 0.7) || (std::fabs(({ Value t101855 = ({ const Value t101854 = get(q2_46737, NM(479), SITE(67643)); !t101854.none() ? t101854 : get(q2_46737, NM(6), SITE(67644)); }); (num(t101855) - num(get(o_46736, NM(6), SITE(67645)))); })) < 0.3))) && !truthy(({ const Value t101857 = get(q2_46737, NM(119), SITE(67646)); !truthy(t101857) ? t101857 : Value(({ Value t101856 = get(q2_46737, NM(119), SITE(67647)); equal(t101856, get(o_46736, NM(119), SITE(67648))); })); })))) {
{
double d_46738 = ({ double t101859 = ({ Value t101858 = get(q2_46737, NM(81), SITE(67649)); (num(t101858) - num(get(o_46736, NM(81), SITE(67650)))); }); (t101859 * num(get(o_46736, NM(85), SITE(67651)))); }); double g_46739 = (std::fabs(d_46738) - (num(({ Value t101860 = get(q2_46737, NM(11), SITE(67652)); add(t101860, get(o_46736, NM(11), SITE(67653))); })) / 2.0)); double dv2_46740 = ((d_46738 > 0.0) ? ({ Value t101861 = get(o_46736, NM(141), SITE(67654)); (num(t101861) - num(get(q2_46737, NM(141), SITE(67655)))); }) : ({ Value t101862 = get(q2_46737, NM(141), SITE(67656)); (num(t101862) - num(get(o_46736, NM(141), SITE(67657)))); }));
if ((g_46739 < ((9.0 + (0.5 * ({ Value t101863 = get(o_46736, NM(141), SITE(67658)); Jmin(num(t101863), num(get(q2_46737, NM(141), SITE(67659)))); }))) + ((dv2_46740 > 0.0) ? ((dv2_46740 * dv2_46740) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// night 20607
Value w7018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t101905 = c[0]; if (t101905.undef()) t101905 = Value(21.0); Value t_46753 = t101905; 
double h4_46754 = Jmod(num(add(t_46753, Value(24.0))), 24.0);
return ((h4_46754 > 12.0) ? ((h4_46754 < 21.0) ? Value(0.7) : ({ const Value t101906[] = {Value(0.7), Value(0.5), ({ const Value t101907[] = {Value(((h4_46754 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101907, uint32_t(3)); })}; call(G.mix_26, undefined, t101906, uint32_t(3)); })) : ((h4_46754 < 1.0) ? ({ const Value t101908[] = {Value(0.5), Value(0.45), Value(h4_46754)}; call(G.mix_26, undefined, t101908, uint32_t(3)); }) : ((h4_46754 < 4.0) ? Value(0.45) : ({ const Value t101909[] = {Value(0.45), Value(0.75), ({ const Value t101910[] = {Value(((h4_46754 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101910, uint32_t(3)); })}; call(G.mix_26, undefined, t101909, uint32_t(3)); }))));
}
// work 21654
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value t_47080 = c[0]; 
return made(SHAPE(1231), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t102970[] = {Value((num(t_47080) * 4.0))}; call(G.sin2_668, undefined, t102970, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t102971[] = {Value(((num(t_47080) * 4.0) + 0.5))}; call(G.sin2_668, undefined, t102971, uint32_t(1)); })))))}), Value(0.3)});
}
// wipe 21773
Value w7119(const Call& c) { Globals& G = *now_; (void)c;     Value t_47155 = c[0]; 
return made(SHAPE(566), {listed({Value((0.44 + (0.08 * num(({ const Value t103101[] = {Value((num(t_47155) * 4.0))}; call(G.sin2_668, undefined, t103101, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t103102[] = {Value((num(t_47155) * 2.6))}; call(G.sin2_668, undefined, t103102, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// balance 21821
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value t_47192 = c[0]; 
return made(SHAPE(800), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t103163[] = {Value((num(t_47192) * 3.0))}; call(G.sin2_668, undefined, t103163, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t103164[] = {Value((num(t_47192) * 3.0))}; call(G.sin2_668, undefined, t103164, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t103165[] = {Value((num(t_47192) * 3.0))}; call(G.sin2_668, undefined, t103165, uint32_t(1)); })))), Value(0.88)});
}
// gunup 21836
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value t_47202 = c[0]; 
return made(SHAPE(1271), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t103180[] = {Value((num(t_47202) * 70.0))}; call(G.sin2_668, undefined, t103180, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// verge 25906
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47688 = c[0]; Value side7_47689 = c[1]; 
return ({ const Value t104049[] = {({ const Value t104051 = self; Value t104050 = get(t104051, NM(2067), SITE(69617)); if (!truthy(t104050)) { t104050 = construct(global(NM(369), SITE(69619)), nullptr, uint32_t(0)); set(t104051, NM(2067), t104050, SITE(69618)); } t104050; }), Value(({ double t104052 = (std::floor((num(s2_47688) / 10.0)) * 2.0); (t104052 + (less(side7_47689, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7274, "", 0, {s2_47688, side7_47689, self}, 2))}; call(G.keep_806, undefined, t104049, uint32_t(3)); });
}
// seats 30460
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value T4_48300 = c[0]; 
return listed({listed({Value(({ Value t106324 = get(T4_48300, NM(0), SITE(71572)); (num(t106324) - G.SEAT_896); })), Value((G.TZ_897 - 0.04)), Value(1.0)}), listed({({ Value t106325 = get(T4_48300, NM(0), SITE(71573)); add(t106325, Value(G.SEAT_896)); }), Value((G.TZ_897 - 0.04)), Value((-1.0))}), listed({Value((({ Value t106326 = get(T4_48300, NM(0), SITE(71574)); (num(t106326) - G.SEAT_896); }) - 0.16)), Value((G.TZ_897 + 0.42)), Value(1.0)}), listed({add(({ Value t106327 = get(T4_48300, NM(0), SITE(71575)); add(t106327, Value(G.SEAT_896)); }), Value(0.16)), Value((G.TZ_897 + 0.42)), Value((-1.0))})});
}
// function 30515
Value w7467(const Call& c) { (void)c;   const Value from3_48305 = c.fn->held_()[0];  Value a2_48324 = c[0]; 
return ({ const Value t106452 = a2_48324; ({ const Value t106453[] = {Value((equal(from3_48305, TX(35)) ? (-1.0) : 1.0))}; invoke(t106452, NM(892), SITE(71658), t106453, uint32_t(1)); }); });
}
// line 34693
Value w7751(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value x_49186 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  Value p_49213 = c[0]; Value col_49214 = c[1]; Value t110234 = c[2]; if (t110234.undef()) t110234 = Value(0.03); Value w_49215 = t110234; 
(void)({ const Value t110235 = c2_49190; invoke(t110235, NM(132), SITE(74679), nullptr, uint32_t(0)); });
(void)({ const Value t110236 = p_49213; ({ const Value t110237[] = {Value(function(w7752, "", 2, {c2_49190, X_49192, Y_49193, x_49186, m3_49188, d_49191, y_49187}, 2))}; invoke(t110236, NM(12), SITE(74680), t110237, uint32_t(1)); }); });
(void)({ const Value t110238 = col_49214; set(c2_49190, NM(131), t110238, SITE(74681)); t110238; });
(void)({ const Value t110240 = ({ const Value t110239[] = {Value(1.0), Value((num(w_49215) * num(m3_49188)))}; call(G.max8_974, undefined, t110239, uint32_t(2)); }); set(c2_49190, NM(135), t110240, SITE(74682)); t110240; });
(void)({ const Value t110241 = TX(70); set(c2_49190, NM(130), t110241, SITE(74683)); t110241; });
(void)({ const Value t110242 = c2_49190; invoke(t110242, NM(136), SITE(74684), nullptr, uint32_t(0)); });
return undefined;
}
// cooler 34840
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value K_49406 = c[0]; Value a2_49407 = c[1]; Value x_49408 = c[2]; Value y_49409 = c[3]; Value m3_49410 = c[4]; Value t_49411 = c[5]; Value line8_49412 = c[6]; 
Value P14_49413 = ({ const Value t110480[] = {K_49406, a2_49407, x_49408, y_49409, m3_49410, line8_49412}; call(G.pen2_997, undefined, t110480, uint32_t(6)); });
(void)({ const Value t110481 = P14_49413; ({ const Value t110482[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t110483[] = {({ const Value t110484 = get(a2_49407, NM(121), SITE(74784)); truthy(t110484) ? t110484 : TX(810); })}; call(t_49411, undefined, t110483, uint32_t(1)); })}; invoke(t110481, NM(204), SITE(74785), t110482, uint32_t(5)); }); });
(void)({ const Value t110485 = P14_49413; ({ const Value t110486[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t110487[] = {TX(974)}; call(t_49411, undefined, t110487, uint32_t(1)); })}; invoke(t110485, NM(204), SITE(74786), t110486, uint32_t(5)); }); });
return undefined;
}
// skateboard 34947
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_49578 = c[0]; Value a2_49579 = c[1]; Value x_49580 = c[2]; Value y_49581 = c[3]; Value m3_49582 = c[4]; Value t_49583 = c[5]; 
Value P14_49584 = ({ const Value t110693[] = {K_49578, a2_49579, x_49580, y_49581, m3_49582}; call(G.pen2_997, undefined, t110693, uint32_t(5)); });
(void)({ const Value t110694 = P14_49584; ({ const Value t110695[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t110696[] = {TX(412)}; call(t_49583, undefined, t110696, uint32_t(1)); }), Value(0.035)}; invoke(t110694, NM(195), SITE(74882), t110695, uint32_t(3)); }); });
(void)({ const Value t110697 = P14_49584; ({ const Value t110698[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t110699[] = {TX(68)}; call(t_49583, undefined, t110699, uint32_t(1)); }), Value(false)}; invoke(t110697, NM(207), SITE(74883), t110698, uint32_t(5)); }); });
(void)({ const Value t110700 = P14_49584; ({ const Value t110701[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t110702[] = {TX(68)}; call(t_49583, undefined, t110702, uint32_t(1)); }), Value(false)}; invoke(t110700, NM(207), SITE(74884), t110701, uint32_t(5)); }); });
return undefined;
}
// function 43205
Value w8014(const Call& c) { (void)c;     Value i_50627 = c[0]; 
return Value(equal(get(i_50627, NM(9), SITE(76607)), TX(42)));
}
// make 43298
Value w8044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50725 = c[0]; 
Value out7_50726 = Value(array()); Value w_50727 = get(self, NM(32), SITE(76725)); Value K_50728 = get(self, NM(956), SITE(76726)); double S03_50729 = (num(j_50725) * G.CELL7_1145); Value N8_50730 = ({ const Value t113271 = self; ({ const Value t113272[] = {Value((S03_50729 + 1.0))}; invoke(t113271, NM(1326), SITE(76727), t113272, uint32_t(1)); }); }); bool stony_50731 = equal(get(self, NM(1), SITE(76728)), TX(40)); double busy3_50732 = ({ double t113278 = (0.35 + (1.3 * Jpow(num(({ const Value t113273 = self; ({ const Value t113274[] = {Value(50.0), ({ const Value t113275[] = {Value((num(j_50725) / 5.0))}; call(G.floor4_1149, undefined, t113275, uint32_t(1)); })}; invoke(t113273, NM(155), SITE(76729), t113274, uint32_t(2)); }); })), 1.4))); (t113278 + (0.3 * num(({ const Value t113276 = self; ({ const Value t113277[] = {Value(51.0), j_50725}; invoke(t113276, NM(155), SITE(76730), t113277, uint32_t(2)); }); })))); }); Value region2_50733 = ({ const Value t113279 = w_50727; ({ const Value t113280[] = {Value((S03_50729 + 25.0))}; invoke(t113279, NM(379), SITE(76731), t113280, uint32_t(1)); }); }); Value town2_50734 = ({ const Value t113281 = get(region2_50733, NM(66), SITE(76732)); !truthy(t113281) ? t113281 : Value(!truthy(get(region2_50733, NM(1108), SITE(76733)))); });
Value area5_50735 = Value(function(w8045, "area5", 2, {out7_50726}, 2)); Value line8_50736 = Value(function(w8046, "line8", 3, {out7_50726}, 2));
Value free4_50737 = Value(function(w8047, "free4", 2, {self}, 2)); Value near11_50738 = Value(function(w8048, "near11", 1, {w_50727}, 2)); Value far6_50739 = Value(function(w8049, "far6", 1, {w_50727}, 2));
Value throwN_50741 = Value(function(w8052, "throwN", 3, {Value(busy3_50732), j_50725, self}, 2));
Value someLane_50743 = Value(function(w8055, "someLane", 2, {w_50727}, 2));
{ double X_50791 = S03_50729;
for (; ({ double t113284 = X_50791; (t113284 < (S03_50729 + G.CELL7_1145)); }); (void)(X_50791 = ({ double t113282 = X_50791; (t113282 + G.STEP5_1146); }))) {
{
Value p_50792 = ({ const Value t113285 = self; ({ const Value t113286[] = {Value((X_50791 - 1.0))}; invoke(t113285, NM(351), SITE(76734), t113286, uint32_t(1)); }); }); Value q2_50793 = ({ const Value t113287 = self; ({ const Value t113288[] = {Value((X_50791 + 1.0))}; invoke(t113287, NM(351), SITE(76735), t113288, uint32_t(1)); }); });
if (((((({ Value t113289 = get(p_50792, NM(167), SITE(76736)); !equal(t113289, get(q2_50793, NM(167), SITE(76737))); }) && !equal(get(p_50792, NM(9), SITE(76738)), TX(5))) && !equal(get(q2_50793, NM(9), SITE(76739)), TX(5))) && !equal(get(p_50792, NM(9), SITE(76740)), TX(180))) && !equal(get(q2_50793, NM(9), SITE(76741)), TX(180)))) {
{
Value Q_50794 = ({ const Value t113290 = w_50727; ({ const Value t113291[] = {Value(X_50791)}; invoke(t113290, NM(87), SITE(76742), t113291, uint32_t(1)); }); }); bool div_50795 = less(get(Q_50794, NM(480), SITE(76743)), Value(0.5), 1);
(void)({ Value t113293 = listed({listed({Value(X_50791), Value(f8048(Value(X_50791), w_50727))}), listed({Value(X_50791), Value((div_50795 ? (({ double t113292 = G.LANE_32; (t113292 * (num(get(Q_50794, NM(86), SITE(76744))) - 0.5)); }) + 0.2) : f8049(Value(X_50791), w_50727)))})}); f8046(t113293, Value(0.055), Value(0.5), made(SHAPE(1376), {Value(1.0), Value(1.0)}), out7_50726); });
}
}
if (less(get(({ const Value t113294 = w_50727; ({ const Value t113295[] = {Value(X_50791)}; invoke(t113294, NM(87), SITE(76745), t113295, uint32_t(1)); }); }), NM(480), SITE(76746)), Value(0.5), 1)) {
{
Value c2_50796 = ({ const Value t113296 = self; ({ const Value t113297[] = {Value((X_50791 - 1.0)), Value((-1.0))}; invoke(t113296, NM(351), SITE(76747), t113297, uint32_t(2)); }); }); Value d_50797 = ({ const Value t113298 = self; ({ const Value t113299[] = {Value((X_50791 + 1.0)), Value((-1.0))}; invoke(t113298, NM(351), SITE(76748), t113299, uint32_t(2)); }); });
if (((({ Value t113300 = get(c2_50796, NM(167), SITE(76749)); !equal(t113300, get(d_50797, NM(167), SITE(76750))); }) && !equal(get(c2_50796, NM(9), SITE(76751)), TX(5))) && !equal(get(d_50797, NM(9), SITE(76752)), TX(5)))) {
(void)({ Value t113305 = listed({listed({Value(X_50791), Value((({ Value t113304 = ({ const Value t113301[] = {({ const Value t113302 = w_50727; ({ const Value t113303[] = {Value(X_50791)}; invoke(t113302, NM(87), SITE(76753), t113303, uint32_t(1)); }); })}; call(G.base_39, undefined, t113301, uint32_t(1)); }); (num(t113304) - G.OURS_33); }) - 2.2))}), listed({Value(X_50791), Value(f8049(Value(X_50791), w_50727))})}); f8046(t113305, Value(0.055), Value(0.5), made(SHAPE(1377), {Value(1.0)}), out7_50726); });
}
}
}
}
} }
for (Walk t113306(get(N8_50730, NM(2656), SITE(76754))); t113306.next();) { Value b_50798 = t113306.now();
for (Walk t113307(listed({listed({Value(({ double t113312 = ({ Value t113311 = ({ const Value t113309[] = {Value(({ double t113310 = (num(get(b_50798, NM(81), SITE(76755))) - 5.0); (t113310 / G.STEP5_1146); }))}; call(G.floor4_1149, undefined, t113309, uint32_t(1)); }); (num(t113311) * G.STEP5_1146); }); (t113312 + G.STEP5_1146); })), Value(1.0)}), listed({Value(({ double t113314 = std::ceil(({ double t113313 = (num(get(b_50798, NM(82), SITE(76756))) - 5.0); (t113313 / G.STEP5_1146); })); (t113314 * G.STEP5_1146); })), Value((-1.0))})})); t113307.next();) { const Value t113308 = listOf(t113307.now()); Value X_50799 = element(t113308, 0.0); Value d_50800 = element(t113308, 1.0);
if ((less(X_50799, Value(S03_50729), 3) && less(X_50799, Value((S03_50729 + G.CELL7_1145)), 0))) {
{
(void)({ Value t113315 = listed({listed({X_50799, Value(f8048(X_50799, w_50727))}), listed({X_50799, Value(f8049(X_50799, w_50727))})}); f8046(t113315, Value(0.16), Value(0.42), made(SHAPE(1376), {Value(1.0), Value(1.0)}), out7_50726); });
(void)({ Value t113316 = listed({listed({add(X_50799, Value((0.22 * num(d_50800)))), Value(f8048(X_50799, w_50727))}), listed({add(X_50799, Value((0.22 * num(d_50800)))), Value(f8049(X_50799, w_50727))})}); f8046(t113316, Value(0.05), Value(1.35), made(SHAPE(1377), {Value(1.0)}), out7_50726); });
}
}
}
}
for (Walk t113317(({ const Value t113319[] = {w_50727, Value(S03_50729), Value((S03_50729 + G.CELL7_1145))}; call(G.holesOf_1165, undefined, t113319, uint32_t(3)); })); t113317.next();) { const Value t113318 = listOf(t113317.now()); Value X_50801 = element(t113318, 0.0); Value z_50802 = element(t113318, 1.0); Value r_50803 = element(t113318, 2.0);
{
Value id_50804 = ({ const Value t113320[] = {Value((num(X_50801) * 3.0))}; call(G.round5_1150, undefined, t113320, uint32_t(1)); });
(void)({ Value t113323 = ({ const Value t113321 = self; ({ const Value t113322[] = {X_50801, Value((num(z_50802) - G.OURS_33)), Value((num(r_50803) * 1.2)), Value(1.1), id_50804}; invoke(t113321, NM(1701), SITE(76757), t113322, uint32_t(5)); }); }); Value t113324 = listed({Value(1.1), Value(0.9), Value(0.74)}); f8045(t113323, t113324, made(SHAPE(1378), {Value(1.0), Value(1.0)}), out7_50726); });
(void)({ Value t113327 = ({ const Value t113325 = self; ({ const Value t113326[] = {X_50801, Value((num(z_50802) - G.OURS_33)), r_50803, Value(1.1), id_50804}; invoke(t113325, NM(1701), SITE(76758), t113326, uint32_t(5)); }); }); Value t113328 = listed({Value(0.58), Value(0.54), Value(0.5)}); f8045(t113327, t113328, made(SHAPE(1378), {Value(1.0), Value(1.0)}), out7_50726); });
}
}
Value k0_50744 = ({ const Value t113329 = self; ({ const Value t113330[] = {Value((S03_50729 + 25.0))}; invoke(t113329, NM(351), SITE(76759), t113330, uint32_t(1)); }); });
if (equal(get(k0_50744, NM(9), SITE(76760)), TX(180))) {
return out7_50726;
}
if (equal(get(k0_50744, NM(9), SITE(76761)), TX(5))) {
{
(void)({ const Value t113331 = self; ({ const Value t113332[] = {j_50725, Value(S03_50729), k0_50744, throwN_50741, area5_50735, line8_50736, near11_50738, far6_50739}; invoke(t113331, NM(1634), SITE(76762), t113332, uint32_t(8)); }); });
return out7_50726;
}
}
bool slabs2_50745 = (equal(get(k0_50744, NM(9), SITE(76763)), TX(9)) || equal(get(k0_50744, NM(9), SITE(76764)), TX(1578))); Value rate_50746 = get(k0_50744, NM(1552), SITE(76765)); bool fresh4_50747 = equal(get(k0_50744, NM(9), SITE(76766)), TX(4525)); bool plain11_50748 = (!equal(get(k0_50744, NM(9), SITE(76767)), TX(1971)) && !equal(get(k0_50744, NM(9), SITE(76768)), TX(1596))); Value D9_50749 = get(K_50728, NM(179), SITE(76769)); Value tar5_50750 = (slabs2_50745 ? Value(0.66) : D9_50749);
Value on13_50752 = Value(function(w8057, "on13", 2, {free4_50737, N8_50730}, 2));
if (stony_50731) {
return ({ ({ const Value t113333 = self; ({ const Value t113334[] = {j_50725, Value(S03_50729), k0_50744, throwN_50741, area5_50735, line8_50736, near11_50738, far6_50739, on13_50752}; invoke(t113333, NM(291), SITE(76770), t113334, uint32_t(9)); }); }); (out7_50726); });
}
if (slabs2_50745) {
{
(void)({ const Value t113335[] = {Value((2.2 * num(rate_50746))), Value(0.0), Value(function(w8058, "", 1, {Value(S03_50729), someLane_50743, on13_50752, k0_50744, area5_50735, w_50727, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113335, uint32_t(3)); });
(void)({ const Value t113336[] = {Value((1.6 * num(rate_50746))), Value(1.0), Value(function(w8059, "", 1, {Value(S03_50729), someLane_50743, on13_50752, area5_50735, w_50727, free4_50737, N8_50730, out7_50726}, 2))}; call(throwN_50741, undefined, t113336, uint32_t(3)); });
}
} else {
{
(void)({ const Value t113337[] = {Value(({ double t113338 = (num(get(K_50728, NM(1657), SITE(76771))) * num(rate_50746)); (t113338 * (truthy(town2_50734) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w8060, "", 1, {Value(S03_50729), someLane_50743, on13_50752, area5_50735, w_50727, free4_50737, N8_50730, Value(fresh4_50747), D9_50749, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113337, uint32_t(3)); });
(void)({ const Value t113339[] = {Value((plain11_50748 ? ({ double t113342 = ({ Value t113341 = get(K_50728, NM(2658), SITE(76772)); (num(t113341) * num(({ const Value t113340[] = {rate_50746, Value(0.2)}; call(G.max9_1152, undefined, t113340, uint32_t(2)); }))); }); (t113342 * (truthy(town2_50734) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w8061, "", 1, {Value(S03_50729), on13_50752, w_50727, near11_50738, far6_50739, area5_50735, free4_50737, N8_50730, Value(fresh4_50747), D9_50749, out7_50726}, 2))}; call(throwN_50741, undefined, t113339, uint32_t(3)); });
(void)({ const Value t113343[] = {Value((plain11_50748 ? ({ double t113346 = ({ Value t113345 = get(K_50728, NM(123), SITE(76773)); (num(t113345) * num(({ const Value t113344[] = {rate_50746, Value(0.3)}; call(G.max9_1152, undefined, t113344, uint32_t(2)); }))); }); (t113346 * (truthy(town2_50734) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w8062, "", 1, {Value(S03_50729), someLane_50743, on13_50752, area5_50735, w_50727, Value(fresh4_50747), D9_50749, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113343, uint32_t(3)); });
(void)({ const Value t113347[] = {Value((plain11_50748 ? (num(get(K_50728, NM(2659), SITE(76774))) * num(rate_50746)) : 0.0)), Value(3.0), Value(function(w8063, "", 1, {Value(S03_50729), someLane_50743, on13_50752, area5_50735, j_50725, D9_50749, w_50727, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113347, uint32_t(3)); });
(void)({ const Value t113348[] = {Value((plain11_50748 ? ({ Value t113350 = ({ const Value t113349 = get(K_50728, NM(1052), SITE(76775)); truthy(t113349) ? t113349 : Value(0.0); }); (num(t113350) * num((less(rate_50746, Value(0.7), 1) ? rate_50746 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w8064, "", 1, {Value(S03_50729), far6_50739, near11_50738, j_50725, on13_50752, area5_50735, w_50727, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113348, uint32_t(3)); });
double wide3_50819 = (equal(get(self, NM(1), SITE(76776)), TX(11)) ? 0.085 : 0.065);
(void)({ const Value t113351[] = {Value((plain11_50748 ? (num(get(K_50728, NM(1712), SITE(76777))) * num(rate_50746)) : 0.0)), Value(5.0), Value(function(w8065, "", 1, {Value(S03_50729), on13_50752, w_50727, far6_50739, near11_50738, j_50725, line8_50736, Value(wide3_50819), free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113351, uint32_t(3)); });
(void)({ const Value t113352[] = {Value((plain11_50748 ? (num(get(K_50728, NM(339), SITE(76778))) * num(rate_50746)) : 0.0)), Value(6.0), Value(function(w8066, "", 1, {Value(S03_50729), someLane_50743, on13_50752, j_50725, line8_50736, Value(wide3_50819), w_50727, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113352, uint32_t(3)); });
Value soil_50820 = ({ const Value t113354 = ({ const Value t113353[] = {get(w_50727, NM(62), SITE(76779)), region2_50733}; call(G.soilOf_59, undefined, t113353, uint32_t(2)); }); ({ const Value t113355[] = {Value(function(w8067, "", 2, {k0_50744}, 2))}; invoke(t113354, NM(41), SITE(76780), t113355, uint32_t(1)); }); }); bool rail2_50821 = less(get(({ const Value t113356 = w_50727; ({ const Value t113357[] = {Value((S03_50729 + 25.0))}; invoke(t113356, NM(87), SITE(76781), t113357, uint32_t(1)); }); }), NM(480), SITE(76782)), Value(0.3), 1);
(void)({ const Value t113358[] = {Value((((plain11_50748 && !truthy(town2_50734)) && !rail2_50821) ? (num(({ const Value t113359 = get(K_50728, NM(160), SITE(76783)); truthy(t113359) ? t113359 : Value(0.0); })) * num(rate_50746)) : 0.0)), Value(7.0), Value(function(w8068, "", 1, {Value(S03_50729), on13_50752, near11_50738, far6_50739, j_50725, area5_50735, soil_50820, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113358, uint32_t(3)); });
}
}
{
bool rail2_50886 = less(get(({ const Value t113360 = w_50727; ({ const Value t113361[] = {Value((S03_50729 + 25.0))}; invoke(t113360, NM(87), SITE(76784), t113361, uint32_t(1)); }); }), NM(480), SITE(76785)), Value(0.3), 1); Value dusty2_50887 = ({ const Value t113362 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t113363[] = {Value(function(w8070, "", 2, {k0_50744}, 2))}; invoke(t113362, NM(41), SITE(76786), t113363, uint32_t(1)); }); });
if (truthy(({ const Value t113365 = ({ const Value t113364 = get(K_50728, NM(163), SITE(76787)); !truthy(t113364) ? t113364 : Value(plain11_50748); }); !truthy(t113365) ? t113365 : Value(!truthy(town2_50734)); }))) {
(void)({ const Value t113366[] = {Value((({ Value t113367 = get(K_50728, NM(163), SITE(76788)); (num(t113367) * (0.4 + (num(rate_50746) * 0.5))); }) * (rail2_50886 ? 0.4 : 1.0))), Value(8.0), Value(function(w8071, "", 1, {Value(S03_50729), on13_50752, near11_50738, far6_50739, j_50725, area5_50735, dusty2_50887, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113366, uint32_t(3)); });
}
}
(void)({ const Value t113368[] = {Value(({ double t113370 = (num(({ const Value t113369 = get(K_50728, NM(2056), SITE(76789)); truthy(t113369) ? t113369 : Value(0.0); })) * 0.7); (t113370 * (truthy(town2_50734) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w8073, "", 1, {Value(S03_50729), someLane_50743, on13_50752, area5_50735, j_50725, Value(slabs2_50745), w_50727, free4_50737, N8_50730, out7_50726, self}, 2))}; call(throwN_50741, undefined, t113368, uint32_t(3)); });
(void)({ const Value t113371 = self; ({ const Value t113372[] = {j_50725, Value(S03_50729), K_50728, throwN_50741, on13_50752, line8_50736, someLane_50743}; invoke(t113371, NM(2660), SITE(76790), t113372, uint32_t(7)); }); });
(void)({ const Value t113373 = self; ({ const Value t113374[] = {N8_50730, Value(S03_50729), line8_50736, area5_50735}; invoke(t113373, NM(776), SITE(76791), t113374, uint32_t(4)); }); });
return out7_50726;
}
// far6 43320
double f8049(Value X_50771, Value w_50727) { Globals& G = *now_; 
return ({ Value t113399 = ({ const Value t113396[] = {({ const Value t113397 = w_50727; ({ const Value t113398[] = {X_50771}; invoke(t113397, NM(87), SITE(76800), t113398, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t113396, uint32_t(1)); }); (num(t113399) - G.OURS_33); });
}
Value w8049(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8049(c[0], w_50727)); }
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
// clamp8 43594
Value w8099(const Call& c) { (void)c;     Value x_51043 = c[0]; Value t113883 = c[1]; if (t113883.undef()) t113883 = Value(0.0); Value a2_51044 = t113883; Value t113884 = c[2]; if (t113884.undef()) t113884 = Value(1.0); Value b_51045 = t113884; 
return (less(x_51043, a2_51044, 0) ? a2_51044 : (less(x_51043, b_51045, 1) ? b_51045 : x_51043));
}
// arc 44555
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51312 = c[0]; Value seed2_51313 = c[1]; Value ph_51314 = c[2]; 
Value r_51315 = ({ const Value t114239[] = {seed2_51313, Value(19.0)}; call(G.dice4_1202, undefined, t114239, uint32_t(2)); }); Value s2_51316 = ({ const Value t114240[] = {seed2_51313, Value(6.0)}; call(G.hash_29, undefined, t114240, uint32_t(2)); }); double mid6_51317 = (num(W6_51312) * num(({ const Value t114241[] = {Value(0.35), Value(0.65)}; call(r_51315, undefined, t114241, uint32_t(2)); }))); Value bow4_51318 = ({ const Value t114242[] = {Value(0.24), Value(0.36)}; call(r_51315, undefined, t114242, uint32_t(2)); }); Value tilt2_51319 = ({ const Value t114243[] = {Value((-0.1)), Value(0.1)}; call(r_51315, undefined, t114243, uint32_t(2)); }); Value steps3_51320 = ({ const Value t114244[] = {Value(2.2), Value(3.4)}; call(r_51315, undefined, t114244, uint32_t(2)); });
return Value(function(w8135, "", 2, {Value(mid6_51317), W6_51312, s2_51316, ph_51314, bow4_51318, tilt2_51319, steps3_51320}, 2));
}
// len 44578
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51346 = c[0]; Value seed2_51347 = c[1]; Value ph_51348 = c[2]; 
Value r_51349 = ({ const Value t114298[] = {seed2_51347, Value(16.0)}; call(G.dice4_1202, undefined, t114298, uint32_t(2)); }); Value s2_51350 = ({ const Value t114299[] = {seed2_51347, Value(3.0)}; call(G.hash_29, undefined, t114299, uint32_t(2)); }); Value tilt2_51351 = ({ const Value t114300[] = {Value((-0.07)), Value(0.07)}; call(r_51349, undefined, t114300, uint32_t(2)); }); Value lay2_51352 = ({ const Value t114301[] = {Value(5.0), Value(8.0)}; call(r_51349, undefined, t114301, uint32_t(2)); }); bool cap3_51353 = less(call(r_51349, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_51354 = (num(W6_51346) * num(({ const Value t114302[] = {Value(0.46), Value(0.54)}; call(r_51349, undefined, t114302, uint32_t(2)); }))); double rx_51355 = (num(W6_51346) * num(({ const Value t114303[] = {Value(0.38), Value(0.43)}; call(r_51349, undefined, t114303, uint32_t(2)); }))); Value hi_51356 = ({ const Value t114304[] = {Value(0.24), Value(0.32)}; call(r_51349, undefined, t114304, uint32_t(2)); }); Value lo_51357 = ({ const Value t114305[] = {Value(0.13), Value(0.2)}; call(r_51349, undefined, t114305, uint32_t(2)); }); double off3_51358 = (num(({ const Value t114306[] = {Value((-0.1)), Value(0.1)}; call(r_51349, undefined, t114306, uint32_t(2)); })) * num(W6_51346));
return Value(function(w8138, "", 2, {s2_51350, ph_51348, Value(cx_51354), Value(rx_51355), tilt2_51351, hi_51356, lo_51357, lay2_51352, Value(cap3_51353), Value(off3_51358)}, 2));
}
// function 47094
Value w8291(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_52256 = c.fn->held_()[0]; const double side7_52274 = num(c.fn->held_()[1]); const Value st4_52264 = c.fn->held_()[2]; const Value P14_52261 = c.fn->held_()[3]; const bool white2_52271 = truthy(c.fn->held_()[4]); const Value snow2_52272 = c.fn->held_()[5];   
(void)({ const Value t116856 = c2_52256; ({ const Value t116857[] = {Value(((side7_52274 * num(({ const Value t116858[] = {st4_52264, Value(0.3), Value(0.42)}; call(G.ease_28, undefined, t116858, uint32_t(3)); }))) * 1.45))}; invoke(t116856, NM(526), SITE(78925), t116857, uint32_t(1)); }); });
(void)({ const Value t116859 = self; ({ const Value t116860[] = {c2_52256, ({ const Value t116861[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_52261, undefined, t116861, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t116859, NM(2716), SITE(78926), t116860, uint32_t(4)); }); });
if (white2_52271) {
{
(void)({ const Value t116862 = snow2_52272; set(c2_52256, NM(49), t116862, SITE(78927)); t116862; });
(void)({ const Value t116863 = c2_52256; ({ const Value t116864[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t116863, NM(235), SITE(78928), t116864, uint32_t(4)); }); });
}
}
return undefined;
}
// function 47783
Value w8352(const Call& c) { (void)c;     Value a2_52720 = c[0]; Value b_52721 = c[1]; 
return add(a2_52720, b_52721);
}
// mirror 48025
Value w8371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52934 = c[0]; Value front5_52935 = c[1]; Value rear2_52936 = c[2]; Value y_52937 = c[3]; Value m3_52938 = c[4]; 
const Value t118286 = K_52934; needObject(t118286); Value c2_52939 = get(t118286, NM(99), SITE(80170)); Value css11_52940 = get(t118286, NM(188), SITE(80171)); Value LAMP6_52941 = get(t118286, NM(1293), SITE(80172)); Value RED18_52942 = get(t118286, NM(1295), SITE(80173)); Value L2_52943 = get(t118286, NM(190), SITE(80174)); Value here3_52944 = get(t118286, NM(91), SITE(80175)); double a2_52945 = ({ double t118288 = (0.8 * num(({ const Value t118287[] = {Value((num(get(L2_52943, NM(179), SITE(80176))) * 1.2))}; call(G.clamp_25, undefined, t118287, uint32_t(1)); }))); (t118288 * num(get(here3_52944, NM(463), SITE(80177)))); }); double h4_52946 = Jmin(9.0, (0.5 * num(m3_52938))); double wob_52947 = (std::sin(num(add(Value((num(get(K_52934, NM(94), SITE(80178))) * 9.0)), front5_52935))) * 0.5);
for (Walk t118289(listed({listed({front5_52935, LAMP6_52941, Value(0.8)}), listed({rear2_52936, RED18_52942, Value(0.75)})})); t118289.next();) { const Value t118290 = listOf(t118289.now()); Value x_52948 = element(t118290, 0.0); Value col_52949 = element(t118290, 1.0); Value k_52950 = element(t118290, 2.0);
{
Value g_52951 = ({ const Value t118291 = c2_52939; ({ const Value t118292[] = {Value(0.0), y_52937, Value(0.0), add(y_52937, Value(h4_52946))}; invoke(t118291, NM(225), SITE(80179), t118292, uint32_t(4)); }); });
(void)({ const Value t118293 = g_52951; ({ const Value t118294[] = {Value(0.0), ({ const Value t118295[] = {col_52949, Value((num(k_52950) * a2_52945))}; call(css11_52940, undefined, t118295, uint32_t(2)); })}; invoke(t118293, NM(226), SITE(80180), t118294, uint32_t(2)); }); });
(void)({ const Value t118296 = g_52951; ({ const Value t118297[] = {Value(1.0), ({ const Value t118298[] = {col_52949, Value(0.0)}; call(css11_52940, undefined, t118298, uint32_t(2)); })}; invoke(t118296, NM(226), SITE(80181), t118297, uint32_t(2)); }); });
(void)({ const Value t118299 = g_52951; set(c2_52939, NM(49), t118299, SITE(80182)); t118299; });
(void)({ const Value t118300 = c2_52939; ({ const Value t118301[] = {Value(((num(x_52948) - 0.9) + wob_52947)), y_52937, Value(1.8), Value(h4_52946)}; invoke(t118300, NM(235), SITE(80183), t118301, uint32_t(4)); }); });
(void)({ const double t118302 = 0.4; set(c2_52939, NM(151), Value(t118302), SITE(80184)); t118302; });
(void)({ const Value t118303 = c2_52939; ({ const Value t118304[] = {Value(((num(x_52948) - 2.6) + wob_52947)), y_52937, Value(5.2), Value((h4_52946 * 0.7))}; invoke(t118303, NM(235), SITE(80185), t118304, uint32_t(4)); }); });
(void)({ const double t118305 = 1.0; set(c2_52939, NM(151), Value(t118305), SITE(80186)); t118305; });
}
}
return undefined;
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
// function 48474
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value r_53448 = c[0]; 
return ({ Arr* t119059 = array(2); spread(t119059, ({ const Value t119060[] = {({ const Value t119061[] = {element(r_53448, 1.0)}; call(G.hex2_1311, undefined, t119061, uint32_t(1)); })}; call(G.lab_1323, undefined, t119060, uint32_t(1)); })); spread(t119059, ({ const Value t119062[] = {({ const Value t119063[] = {element(r_53448, 2.0)}; call(G.hex2_1311, undefined, t119063, uint32_t(1)); })}; call(G.lab_1323, undefined, t119062, uint32_t(1)); })); Value{t119059}; });
}
// function 48514
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value r_53465 = c[0]; 
Value o_53466 = Value(array());
{ double i_53467 = 1.0;
for (; ({ double t119100 = i_53467; less(Value(t119100), lengthOf(r_53465, SITE(80740)), 0); }); (void)(i_53467 = (i_53467 + 3.0))) {
(void)({ const Value t119101 = o_53466; ({ const Value t119102[] = {element(r_53465, i_53467), Value(({ Value t119104 = element(r_53465, (i_53467 + 1.0)); (num(t119104) * std::cos(({ Value t119103 = element(r_53465, (i_53467 + 2.0)); (num(t119103) * G.RAD6_1315); }))); })), Value(({ Value t119106 = element(r_53465, (i_53467 + 1.0)); (num(t119106) * std::sin(({ Value t119105 = element(r_53465, (i_53467 + 2.0)); (num(t119105) * G.RAD6_1315); }))); }))}; invoke(t119101, NM(5), SITE(80741), t119102, uint32_t(3)); }); });
} }
return o_53466;
}
// has 54685
Value w8586(const Call& c) { (void)c;     Value R3_54562 = c[0]; 
return get(R3_54562, NM(1470), SITE(82411));
}
// lift 54700
Value w8593(const Call& c) { Globals& G = *now_; (void)c;     Value K_54583 = c[0]; Value i_54584 = c[1]; Value from3_54585 = c[2]; Value to_54586 = c[3]; 
const Value t121773 = K_54583; needObject(t121773); Value c2_54587 = get(t121773, NM(99), SITE(82425)); Value css11_54588 = get(t121773, NM(188), SITE(82426)); Value L2_54589 = get(t121773, NM(190), SITE(82427)); Value R3_54590 = ({ const Value t121774[] = {K_54583, i_54584}; call(G.ropeOf_1477, undefined, t121774, uint32_t(2)); }); Value cols_54591 = ({ const Value t121775 = K_54583; ({ const Value t121776[] = {({ const Value t121777 = K_54583; ({ const Value t121778[] = {({ const Value t121779 = get(K_54583, NM(190), SITE(82428)); ({ const Value t121780[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t121779, NM(229), SITE(82429), t121780, uint32_t(1)); }); }), get(get(K_54583, NM(190), SITE(82430)), NM(62), SITE(82431)), Value((0.4 * num(get(get(K_54583, NM(190), SITE(82432)), NM(179), SITE(82433)))))}; invoke(t121777, NM(189), SITE(82434), t121778, uint32_t(3)); }); })}; invoke(t121775, NM(188), SITE(82435), t121776, uint32_t(1)); }); });
if ((({ double t121790 = ({ Value t121789 = ({ const Value t121781 = K_54583; ({ const Value t121782[] = {({ const Value t121783 = R3_54590; ({ const Value t121784[] = {to_54586}; invoke(t121783, NM(76), SITE(82436), t121784, uint32_t(1)); }); }), to_54586}; invoke(t121781, NM(260), SITE(82437), t121782, uint32_t(2)); }); }); Jmin(num(t121789), num(({ const Value t121785 = K_54583; ({ const Value t121786[] = {({ const Value t121787 = R3_54590; ({ const Value t121788[] = {from3_54585}; invoke(t121787, NM(76), SITE(82438), t121788, uint32_t(1)); }); }), from3_54585}; invoke(t121785, NM(260), SITE(82439), t121786, uint32_t(2)); }); }))); }); less(Value(t121790), add(get(K_54583, NM(264), SITE(82440)), Value(90.0)), 1); }) || ({ double t121800 = ({ Value t121799 = ({ const Value t121791 = K_54583; ({ const Value t121792[] = {({ const Value t121793 = R3_54590; ({ const Value t121794[] = {to_54586}; invoke(t121793, NM(76), SITE(82441), t121794, uint32_t(1)); }); }), to_54586}; invoke(t121791, NM(260), SITE(82442), t121792, uint32_t(2)); }); }); Jmax(num(t121799), num(({ const Value t121795 = K_54583; ({ const Value t121796[] = {({ const Value t121797 = R3_54590; ({ const Value t121798[] = {from3_54585}; invoke(t121797, NM(76), SITE(82443), t121798, uint32_t(1)); }); }), from3_54585}; invoke(t121795, NM(260), SITE(82444), t121796, uint32_t(2)); }); }))); }); (t121800 < (num(get(get(K_54583, NM(204), SITE(82445)), NM(0), SITE(82446))) - 90.0)); }))) {
return undefined;
}
for (Walk t121801(listed({Value(3.4), Value((-3.4))})); t121801.next();) { Value d_54593 = t121801.now();
{
(void)({ const Value t121802 = c2_54587; invoke(t121802, NM(132), SITE(82447), nullptr, uint32_t(0)); });
double n3_54594 = 22.0;
{ double e_54595 = 0.0;
for (; (e_54595 <= n3_54594); (e_54595 = (e_54595 + 1.0))) {
{
Value z_54596 = add(from3_54585, Value(({ double t121804 = (num(to_54586) - num(from3_54585)); (t121804 * Jpow((e_54595 / n3_54594), 1.6)); })));
(void)({ const Value t121805 = c2_54587; const Value t121806 = element(t121805, (truthy(e_54595) ? TX(87) : TX(88))); ({ const Value t121807[] = {({ const Value t121808 = K_54583; ({ const Value t121809[] = {add(({ const Value t121810 = R3_54590; ({ const Value t121811[] = {z_54596}; invoke(t121810, NM(76), SITE(82448), t121811, uint32_t(1)); }); }), d_54593), z_54596}; invoke(t121808, NM(260), SITE(82449), t121809, uint32_t(2)); }); }), ({ const Value t121812 = K_54583; ({ const Value t121813[] = {({ const Value t121814 = R3_54590; ({ const Value t121815[] = {z_54596}; invoke(t121814, NM(33), SITE(82450), t121815, uint32_t(1)); }); }), z_54596}; invoke(t121812, NM(261), SITE(82451), t121813, uint32_t(2)); }); })}; call(t121806, t121805, t121807, uint32_t(2)); }); });
}
} }
(void)({ const Value t121816 = cols_54591; set(c2_54587, NM(131), t121816, SITE(82452)); t121816; });
(void)({ const double t121817 = (less(from3_54585, Value(100.0), 0) ? 1.1 : 0.8); set(c2_54587, NM(135), Value(t121817), SITE(82453)); t121817; });
(void)({ const Value t121818 = c2_54587; invoke(t121818, NM(136), SITE(82454), nullptr, uint32_t(0)); });
}
}
Value draw4_54592 = Value(array());
for (Walk t121819(G.TOWERS_1476); t121819.next();) { const Value t121820 = listOf(t121819.now()); Value z_54597 = element(t121820, 0.0); Value h4_54598 = element(t121820, 1.0);
if ((less(z_54597, from3_54585, 3) && less(z_54597, to_54586, 0))) {
(void)({ const Value t121821 = draw4_54592; ({ const Value t121822[] = {listed({z_54597, Value(0.0), h4_54598})}; invoke(t121821, NM(5), SITE(82455), t121822, uint32_t(1)); }); });
}
}
if (((less(get(K_54583, NM(68), SITE(82456)), Value(7.6), 1) && less(get(K_54583, NM(68), SITE(82457)), Value(22.5), 0)) && less(get(get(K_54583, NM(91), SITE(82458)), NM(237), SITE(82459)), Value(19.0), 0))) {
{
double len_54599 = 936.0; double gap3_54600 = 62.0; double go4_54601 = (num(get(K_54583, NM(94), SITE(82460))) * 5.0);
for (Walk t121823(listed({Value(1.0), Value((-1.0))})); t121823.next();) { Value d_54602 = t121823.now();
{ double e_54603 = 0.0;
for (; (e_54603 < std::ceil((len_54599 / gap3_54600))); (e_54603 = (e_54603 + 1.0))) {
{
double u_54604 = Jmod((Jmod(({ double t121826 = ({ double t121825 = (e_54603 * gap3_54600); (t121825 + (go4_54601 * num(d_54602))); }); (t121826 + (less(d_54602, Value(0.0), 1) ? 0.0 : 31.0)); }), len_54599) + len_54599), len_54599); double z_54605 = (4.0 + u_54604);
if (((less(Value(z_54605), from3_54585, 3) && less(Value(z_54605), to_54586, 0)) && (z_54605 > 11.0))) {
(void)({ const Value t121827 = draw4_54592; ({ const Value t121828[] = {listed({Value(z_54605), d_54602, Value(e_54603)})}; invoke(t121827, NM(5), SITE(82461), t121828, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t121829(({ const Value t121831 = draw4_54592; ({ const Value t121832[] = {Value(function(w8594, "", 2, {}, 2))}; invoke(t121831, NM(21), SITE(82462), t121832, uint32_t(1)); }); })); t121829.next();) { const Value t121830 = listOf(t121829.now()); Value z_54608 = element(t121830, 0.0); Value d_54609 = element(t121830, 1.0); Value e_54610 = element(t121830, 2.0);
{
double m3_54611 = ({ Value t121833 = get(K_54583, NM(154), SITE(82463)); (num(t121833) / num(add(z_54608, get(K_54583, NM(249), SITE(82464))))); }); Value mat5_54612 = ({ const Value t121834[] = {K_54583, Value(Jmax(num(z_54608), 60.0))}; call(G.matAt2_1465, undefined, t121834, uint32_t(2)); }); Value X_54613 = ({ Value t121837 = ({ const Value t121835 = R3_54590; ({ const Value t121836[] = {z_54608}; invoke(t121835, NM(76), SITE(82465), t121836, uint32_t(1)); }); }); add(t121837, Value((num(d_54609) * 3.4))); }); Value P14_54614 = f89(K_54583, made(SHAPE(29), {({ const Value t121838 = K_54583; ({ const Value t121839[] = {X_54613, z_54608}; invoke(t121838, NM(260), SITE(82466), t121839, uint32_t(2)); }); }), ({ const Value t121840 = K_54583; ({ const Value t121841[] = {(truthy(d_54609) ? ({ const Value t121842 = R3_54590; ({ const Value t121843[] = {z_54608}; invoke(t121842, NM(33), SITE(82467), t121843, uint32_t(1)); }); }) : ({ const Value t121844 = get(K_54583, NM(62), SITE(82468)); ({ const Value t121845[] = {X_54613, z_54608}; invoke(t121844, NM(6), SITE(82469), t121845, uint32_t(2)); }); })), z_54608}; invoke(t121840, NM(261), SITE(82470), t121841, uint32_t(2)); }); }), Value(m3_54611), mat5_54612, ({ const Value t121846[] = {({ const Value t121847 = K_54583; ({ const Value t121848[] = {get(K_54583, NM(195), SITE(82471)), get(L2_54589, NM(238), SITE(82472)), ({ const Value t121849 = K_54583; ({ const Value t121850[] = {Value(Jmax(num(z_54608), 60.0))}; invoke(t121849, NM(256), SITE(82473), t121850, uint32_t(1)); }); })}; invoke(t121847, NM(189), SITE(82474), t121848, uint32_t(3)); }); }), Value(0.7)}; call(css11_54588, undefined, t121846, uint32_t(2)); }), Value(function(w8595, "r", 1, {i_54584, e_54610}, 2))}), undefined);
if (!truthy(d_54609)) {
{
(void)({ const Value t121851 = P14_54614; ({ const Value t121852[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_54610, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t121851, NM(215), SITE(82475), t121852, uint32_t(6)); }); });
(void)({ const Value t121853 = P14_54614; ({ const Value t121854[] = {Value((-4.4)), Value((num(e_54610) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t121853, NM(204), SITE(82476), t121854, uint32_t(5)); }); });
for (Walk t121855(listed({Value((-3.4)), Value(3.4)})); t121855.next();) { Value q3_54617 = t121855.now();
(void)({ const Value t121856 = P14_54614; ({ const Value t121857[] = {Value((num(q3_54617) - 1.1)), Value((num(e_54610) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t121856, NM(204), SITE(82477), t121857, uint32_t(5)); }); });
}
(void)({ const Value t121858 = P14_54614; ({ const Value t121859[] = {Value(0.0), add(e_54610, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t121858, NM(217), SITE(82478), t121859, uint32_t(5)); }); });
continue;
}
}
Value q2_54615 = ({ Value t121861 = G.TINT_1462; element(t121861, Jmod(num(({ Value t121860 = get(i_54584, NM(72), SITE(82479)); add(t121860, Value((truthy(Jmod(num(e_54610), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t121862 = P14_54614; ({ const Value t121863[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_54611)))}; invoke(t121862, NM(205), SITE(82480), t121863, uint32_t(3)); }); });
(void)({ const Value t121864 = P14_54614; ({ const Value t121865[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_54615}; invoke(t121864, NM(203), SITE(82481), t121865, uint32_t(2)); }); });
(void)({ const Value t121866 = P14_54614; ({ const Value t121867[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t121868[] = {({ const Value t121869 = K_54583; ({ const Value t121870[] = {({ const Value t121871 = K_54583; ({ const Value t121872[] = {({ const Value t121873 = L2_54589; ({ const Value t121874[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t121873, NM(229), SITE(82482), t121874, uint32_t(1)); }); }), get(L2_54589, NM(238), SITE(82483)), Value(0.3)}; invoke(t121871, NM(189), SITE(82484), t121872, uint32_t(3)); }); }), G.WARM3_262, Value((0.55 * num(({ const Value t121875 = L2_54589; ({ const Value t121876[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t121875, NM(171), SITE(82485), t121876, uint32_t(4)); }); }))))}; invoke(t121869, NM(189), SITE(82486), t121870, uint32_t(3)); }); })}; call(css11_54588, undefined, t121868, uint32_t(1)); })}; invoke(t121866, NM(203), SITE(82487), t121867, uint32_t(2)); }); });
if ((m3_54611 > 5.0)) {
{
{ double u_54618 = 0.0;
for (; (u_54618 < 3.0); (u_54618 = (u_54618 + 1.0))) {
if (less(({ const Value t121878[] = {get(i_54584, NM(72), SITE(82488)), e_54610, Value(u_54618)}; call(G.hash_29, undefined, t121878, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t121879 = P14_54614; ({ const Value t121880[] = {Value(((-0.62) + (u_54618 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t121879, NM(207), SITE(82489), t121880, uint32_t(5)); }); });
(void)({ const Value t121881 = P14_54614; ({ const Value t121882[] = {Value(((-0.84) + (u_54618 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t121884 = G.SUITS__1479; element(t121884, Jmod(({ double t121883 = (num(e_54610) * 3.0); (t121883 + u_54618); }), 6.0)); }), Value(false)}; invoke(t121881, NM(204), SITE(82490), t121882, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t121885 = P14_54614; ({ const Value t121886[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_54614, NM(196), SITE(82491)), Value(1.0)}; invoke(t121885, NM(205), SITE(82492), t121886, uint32_t(3)); }); });
if (truthy(({ const Value t121887[] = {K_54583}; call(G.snowy_1467, undefined, t121887, uint32_t(1)); }))) {
(void)({ const Value t121888 = P14_54614; ({ const Value t121889[] = {({ const Value t121890 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t121891[] = {Value(function(w8596, "", 1, {}, 2))}; invoke(t121890, NM(41), SITE(82493), t121891, uint32_t(1)); }); }), ({ Value t121892 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t121892, Jmod(num(e_54610), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_54611)))}; invoke(t121888, NM(205), SITE(82494), t121889, uint32_t(3)); }); });
} else {
if (less(({ const Value t121893[] = {get(i_54584, NM(72), SITE(82495)), e_54610, Value(9.0)}; call(G.hash_29, undefined, t121893, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t121894(listed({Value((-0.45)), Value(0.45)})); t121894.next();) { Value a2_54620 = t121894.now();
(void)({ const Value t121895 = P14_54614; ({ const Value t121896[] = {a2_54620, Value((-3.3)), Value(0.33), null}; invoke(t121895, NM(207), SITE(82496), t121896, uint32_t(4)); }); });
}
(void)({ const Value t121897 = P14_54614; ({ const Value t121898[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t121897, NM(205), SITE(82497), t121898, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// near23 55081
Value w8637(const Call& c) { (void)c;     Value K_54800 = c[0]; Value z_54801 = c[1]; 
const Value t122367 = K_54800; needObject(t122367); Value css11_54802 = get(t122367, NM(188), SITE(82755)); Value mixc12_54803 = get(t122367, NM(189), SITE(82756)); Value L2_54804 = get(t122367, NM(190), SITE(82757)); double dark4_54805 = (0.5 * (1.0 - num(get(L2_54804, NM(223), SITE(82758))))); Value mat5_54806 = Value(function(w8638, "mat5", 1, {css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, Value(dark4_54805)}, 2));
(void)({ const Value t122368 = Value(function(w8639, "", 1, {K_54800, mat5_54806, css11_54802, mixc12_54803, z_54801, L2_54804, Value(dark4_54805)}, 2)); set(mat5_54806, NM(222), t122368, SITE(82759)); t122368; });
return mat5_54806;
}
// flock 56049
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value K_55248 = c[0]; Value q2_55249 = c[1]; Value T4_55250 = c[2]; 
if (!truthy(({ const Value t123235[] = {K_55248}; call(G.out3_1533, undefined, t123235, uint32_t(1)); }))) {
return undefined;
}
Value g_55251 = ({ const Value t123236[] = {K_55248, Value(40.0), Value(0.35), Value((num(({ const Value t123237 = T4_55250; ({ const Value t123238[] = {Value(1.0)}; invoke(t123237, NM(97), SITE(83325), t123238, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123236, uint32_t(4)); });
{ double e_55252 = 0.0;
for (; (e_55252 < 16.0); (e_55252 = (e_55252 + 1.0))) {
(void)({ const Value t123240 = K_55248; ({ const Value t123241[] = {TX(1218), Value(({ Value t123246 = ({ Value t123242 = get(q2_55249, NM(81), SITE(83326)); add(t123242, get(g_55251, NM(0), SITE(83327))); }); (num(t123246) - ({ Value t123245 = get(g_55251, NM(85), SITE(83328)); (num(t123245) * ({ double t123244 = (2.0 + (e_55252 * 0.95)); (t123244 + (0.5 * num(({ const Value t123243[] = {get(q2_55249, NM(78), SITE(83329)), Value(e_55252)}; call(G.hash_29, undefined, t123243, uint32_t(2)); })))); })); })); })), get(q2_55249, NM(74), SITE(83330)), made(SHAPE(1457), {get(g_55251, NM(85), SITE(83331)), Value(({ double t123247 = (num(get(g_55251, NM(1204), SITE(83332))) * 3.0); (t123247 + (e_55252 * 1.7)); })), ((Jmod(e_55252, 5.0) == 0.0) ? TX(1899) : TX(1014))})}; invoke(t123240, NM(914), SITE(83333), t123241, uint32_t(4)); }); });
} }
(void)({ const Value t123248[] = {K_55248, q2_55249, ({ Value t123249 = get(g_55251, NM(0), SITE(83334)); add(t123249, Value((num(get(g_55251, NM(85), SITE(83335))) * 1.6))); }), made(SHAPE(1458), {Value((num(get(g_55251, NM(1204), SITE(83336))) * 4.4)), get(g_55251, NM(85), SITE(83337)), TX(915), Value(2.0), TX(1122)})}; call(G.one3_1536, undefined, t123248, uint32_t(4)); });
(void)({ const Value t123250 = K_55248; ({ const Value t123251[] = {TX(495), Value(({ Value t123253 = ({ Value t123252 = get(q2_55249, NM(81), SITE(83338)); add(t123252, get(g_55251, NM(0), SITE(83339))); }); (num(t123253) - (num(get(g_55251, NM(85), SITE(83340))) * 19.5)); })), get(q2_55249, NM(74), SITE(83341)), made(SHAPE(383), {get(g_55251, NM(85), SITE(83342)), Value((num(get(g_55251, NM(1204), SITE(83343))) * 5.0)), TX(1673), Value((num(get(K_55248, NM(94), SITE(83344))) * 5.0))})}; invoke(t123250, NM(914), SITE(83345), t123251, uint32_t(4)); }); });
return undefined;
}
// warm6 56134
Value w8752(const Call& c) { (void)c;     Value e_55298 = c[0]; 
return Value(less(get(e_55298, NM(300), SITE(83434)), Value(0.25), 0));
}
// rock 56171
Value w8761(const Call& c) { (void)c;     Value r_55323 = c[0]; 
return (less(r_55323, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_55323, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// dogs 57903
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value K_56080 = c[0]; Value q2_56081 = c[1]; Value T4_56082 = c[2]; 
Value P14_56083 = ({ const Value t125596[] = {K_56080, q2_56081, T4_56082}; call(G.straight_1605, undefined, t125596, uint32_t(3)); });
Value lies3_56084 = (less(({ const Value t125600 = T4_56082; ({ const Value t125601[] = {Value(1.0)}; invoke(t125600, NM(97), SITE(84812), t125601, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t125597[] = {K_56080, ({ const Value t125598 = T4_56082; ({ const Value t125599[] = {Value(5.0)}; invoke(t125598, NM(97), SITE(84811), t125599, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1600, undefined, t125597, uint32_t(4)); }));
(void)({ const Value t125602[] = {K_56080, lies3_56084, Value(function(w8908, "", 0, {K_56080, P14_56083, q2_56081, T4_56082}, 2))}; call(G.shown_1601, undefined, t125602, uint32_t(3)); });
if (less(lies3_56084, Value(0.985), 0)) {
{
double u_56085 = Jmod(num(({ double t125605 = (num(get(K_56080, NM(94), SITE(84813))) / 30.0); add(Value(t125605), ({ const Value t125603 = T4_56082; ({ const Value t125604[] = {Value(3.0)}; invoke(t125603, NM(97), SITE(84814), t125604, uint32_t(1)); }); })); })), 2.0); double go4_56086 = (((u_56085 < 1.0) ? u_56085 : (2.0 - u_56085)) * 34.0); double dir_56087 = ((u_56085 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t125606[] = {K_56080, Value((1.0 - num(lies3_56084))), Value(function(w8909, "", 0, {K_56080, q2_56081, Value(go4_56086), Value(dir_56087)}, 2))}; call(G.shown_1601, undefined, t125606, uint32_t(3)); });
}
}
return undefined;
}
// function 58049
Value w8925(const Call& c) { (void)c;     const Value t125983 = listOf(c[0]); Value a2_56201 = element(t125983, 0.0); Value b_56202 = element(t125983, 1.0); 
return listed({add(a2_56201, Value((num(b_56202) * 0.2))), b_56202});
}
// roof 58315
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value K_56275 = c[0]; Value i_56276 = c[1]; Value B8_56277 = c[2]; Value T4_56278 = c[3]; Value box10_56279 = c[4]; 
Value P14_56280 = ({ const Value t126157[] = {K_56275, ({ const Value t126158 = B8_56277; ({ const Value t126159[] = {Value(0.0)}; invoke(t126158, NM(76), SITE(85184), t126159, uint32_t(1)); }); }), ({ const Value t126160 = B8_56277; ({ const Value t126161[] = {Value(0.0)}; invoke(t126160, NM(198), SITE(85185), t126161, uint32_t(1)); }); }), get(B8_56277, NM(191), SITE(85186)), get(T4_56278, NM(196), SITE(85187))}; call(G.pen3_1569, undefined, t126157, uint32_t(5)); }); Value F6_56281 = ({ const Value t126162[] = {Value(22.0)}; call(box10_56279, undefined, t126162, uint32_t(1)); }); double y_56282 = 4.5; const Value t126163 = K_56275; needObject(t126163); Value c2_56284 = get(t126163, NM(99), SITE(85188)); Value L2_56285 = get(t126163, NM(190), SITE(85189)); Value acc_56286 = ({ const Value t126164 = K_56275; ({ const Value t126165[] = {({ const Value t126166 = T4_56278; ({ const Value t126167[] = {get(T4_56278, NM(833), SITE(85190))}; invoke(t126166, NM(601), SITE(85191), t126167, uint32_t(1)); }); })}; invoke(t126164, NM(188), SITE(85192), t126165, uint32_t(1)); }); });
for (Walk t126168(listed({Value((-11.5)), Value(11.5)})); t126168.next();) { Value a2_56288 = t126168.now();
(void)({ const Value t126169 = P14_56280; ({ const Value t126170[] = {Value((num(a2_56288) - 0.17)), Value(0.0), Value(0.34), Value(y_56282), f8944(listed({Value(170.0), Value(164.0), Value(150.0)}), K_56275, T4_56278)}; invoke(t126169, NM(204), SITE(85193), t126170, uint32_t(5)); }); });
}
(void)({ const Value t126171 = c2_56284; invoke(t126171, NM(132), SITE(85194), nullptr, uint32_t(0)); });
(void)({ const Value t126172 = c2_56284; ({ const Value t126173[] = {({ const Value t126174 = B8_56277; ({ const Value t126175[] = {Value((-13.0))}; invoke(t126174, NM(76), SITE(85195), t126175, uint32_t(1)); }); }), ({ const Value t126176 = B8_56277; ({ const Value t126177[] = {Value(y_56282)}; invoke(t126176, NM(198), SITE(85196), t126177, uint32_t(1)); }); })}; invoke(t126172, NM(139), SITE(85197), t126173, uint32_t(2)); }); });
(void)({ const Value t126178 = c2_56284; ({ const Value t126179[] = {({ const Value t126180 = B8_56277; ({ const Value t126181[] = {Value(13.0)}; invoke(t126180, NM(76), SITE(85198), t126181, uint32_t(1)); }); }), ({ const Value t126182 = B8_56277; ({ const Value t126183[] = {Value(y_56282)}; invoke(t126182, NM(198), SITE(85199), t126183, uint32_t(1)); }); })}; invoke(t126178, NM(138), SITE(85200), t126179, uint32_t(2)); }); });
(void)({ const Value t126184 = c2_56284; ({ const Value t126185[] = {({ const Value t126186 = F6_56281; ({ const Value t126187[] = {Value(13.0)}; invoke(t126186, NM(76), SITE(85201), t126187, uint32_t(1)); }); }), ({ const Value t126188 = F6_56281; ({ const Value t126189[] = {Value(y_56282)}; invoke(t126188, NM(198), SITE(85202), t126189, uint32_t(1)); }); })}; invoke(t126184, NM(138), SITE(85203), t126185, uint32_t(2)); }); });
(void)({ const Value t126190 = c2_56284; ({ const Value t126191[] = {({ const Value t126192 = F6_56281; ({ const Value t126193[] = {Value((-13.0))}; invoke(t126192, NM(76), SITE(85204), t126193, uint32_t(1)); }); }), ({ const Value t126194 = F6_56281; ({ const Value t126195[] = {Value(y_56282)}; invoke(t126194, NM(198), SITE(85205), t126195, uint32_t(1)); }); })}; invoke(t126190, NM(138), SITE(85206), t126191, uint32_t(2)); }); });
(void)({ const Value t126196 = c2_56284; invoke(t126196, NM(137), SITE(85207), nullptr, uint32_t(0)); });
(void)({ const Value t126203 = ({ const Value t126197 = K_56275; ({ const Value t126198[] = {({ const Value t126199 = K_56275; ({ const Value t126200[] = {({ const Value t126201 = T4_56278; ({ const Value t126202[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t126201, NM(601), SITE(85208), t126202, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L2_56285, NM(179), SITE(85209)))))}; invoke(t126199, NM(189), SITE(85210), t126200, uint32_t(3)); }); })}; invoke(t126197, NM(188), SITE(85211), t126198, uint32_t(1)); }); }); set(c2_56284, NM(49), t126203, SITE(85212)); t126203; });
(void)({ const Value t126204 = c2_56284; invoke(t126204, NM(134), SITE(85213), nullptr, uint32_t(0)); });
(void)({ const Value t126205 = P14_56280; ({ const Value t126206[] = {listed({listed({Value((-13.6)), Value((y_56282 - 0.1))}), listed({Value((-13.1)), Value((y_56282 + 0.85))}), listed({Value(13.1), Value((y_56282 + 0.85))}), listed({Value(13.6), Value((y_56282 - 0.1))})}), f8944(listed({Value(222.0), Value(212.0), Value(188.0)}), K_56275, T4_56278)}; invoke(t126205, NM(203), SITE(85214), t126206, uint32_t(2)); }); });
(void)({ const Value t126207 = P14_56280; ({ const Value t126208[] = {Value((-13.5)), Value((y_56282 - 0.1)), Value(27.0), Value(0.3), acc_56286, Value(false)}; invoke(t126207, NM(204), SITE(85215), t126208, uint32_t(6)); }); });
(void)({ const Value t126209[] = {K_56275, P14_56280, listed({listed({listed({Value((-13.4)), Value((y_56282 + 0.32))}), listed({Value(13.4), Value((y_56282 + 0.32))})})}), ({ Value t126211 = G.NEON2_1566; element(t126211, ({ Value t126210 = listed({TX(22), TX(1922), TX(1840)}); element(t126210, Jmod(num(get(i_56276, NM(72), SITE(85216))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1571, undefined, t126209, uint32_t(5)); });
(void)({ const Value t126212[] = {K_56275, P14_56280, ({ Value t126213 = listed({TX(6733), TX(4550), TX(6734), TX(6735)}); element(t126213, Jmod(num(get(i_56276, NM(72), SITE(85217))), 4.0)); }), Value(0.0), Value((y_56282 + 1.05)), Value(1.15), ({ Value t126215 = G.NEON2_1566; element(t126215, ({ Value t126214 = listed({TX(1840), TX(22), TX(1922)}); element(t126214, Jmod(num(get(i_56276, NM(72), SITE(85218))), 3.0)); })); }), ({ const Value t126216[] = {K_56275, get(i_56276, NM(72), SITE(85219))}; call(G.flick_1573, undefined, t126216, uint32_t(2)); })}; call(G.neonText_1572, undefined, t126212, uint32_t(8)); });
if (less(get(L2_56285, NM(179), SITE(85220)), Value(0.01), 1)) {
{
(void)({ const Value t126219 = ({ const Value t126217 = K_56275; ({ const Value t126218[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L2_56285, NM(179), SITE(85221))))))}; invoke(t126217, NM(188), SITE(85222), t126218, uint32_t(2)); }); }); set(c2_56284, NM(49), t126219, SITE(85223)); t126219; });
{ double e_56289 = (-10.0);
for (; (e_56289 <= 10.0); (void)(e_56289 = (e_56289 + 4.0))) {
(void)({ const Value t126221 = c2_56284; ({ const Value t126222[] = {({ const Value t126223 = B8_56277; ({ const Value t126224[] = {Value(e_56289)}; invoke(t126223, NM(76), SITE(85224), t126224, uint32_t(1)); }); }), ({ const Value t126225 = B8_56277; ({ const Value t126226[] = {Value((y_56282 - 0.2))}; invoke(t126225, NM(198), SITE(85225), t126226, uint32_t(1)); }); }), Value((1.4 * num(get(B8_56277, NM(191), SITE(85226))))), Value(1.6)}; invoke(t126221, NM(235), SITE(85227), t126222, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// utahjuniper 58460
Value w8977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126376[] = {Value(6.0), G.utah_1640}; call(G.set4_1633, undefined, t126376, uint32_t(2)); });
}
// hue 58766
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value K_56474 = c[0]; Value k_56475 = c[1]; Value t126439 = c[2]; if (t126439.undef()) t126439 = Value(26.0); Value slow4_56476 = t126439; 
double u_56477 = ({ double t126440 = (num(get(K_56474, NM(94), SITE(85272))) / num(slow4_56476)); (t126440 + (num(k_56475) * 3.7)); }); double i_56478 = std::floor(u_56477); Value t_56479 = ({ const Value t126441[] = {Value((u_56477 - i_56478)), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t126441, uint32_t(3)); });
return ({ const Value t126442 = K_56474; ({ const Value t126443[] = {({ Value t126444 = G.HUES2_1651; element(t126444, Jmod((Jmod(num(add(Value((i_56478 * 3.0)), k_56475)), 7.0) + 7.0), 7.0)); }), ({ Value t126445 = G.HUES2_1651; element(t126445, Jmod((Jmod(num(add(Value(((i_56478 + 1.0) * 3.0)), k_56475)), 7.0) + 7.0), 7.0)); }), t_56479}; invoke(t126442, NM(189), SITE(85273), t126443, uint32_t(3)); }); });
}
// adobe 60387
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value K_56915 = c[0]; Value i_56916 = c[1]; Value T4_56917 = c[2]; 
Value P14_56918 = ({ const Value t127198[] = {K_56915, T4_56917, made(SHAPE(171), {Value((less(({ const Value t127199 = T4_56917; ({ const Value t127200[] = {Value(1.0)}; invoke(t127199, NM(97), SITE(85734), t127200, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127198, uint32_t(3)); }); Value q2_56919 = ({ Value t127201 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t127201, Jmod(num(get(i_56916, NM(72), SITE(85735))), 3.0)); });
for (Walk t127202(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t127202.next();) { const Value t127203 = listOf(t127202.now()); Value a2_56920 = element(t127203, 0.0); Value b_56921 = element(t127203, 1.0); Value w_56922 = element(t127203, 2.0); Value h4_56923 = element(t127203, 3.0);
{
(void)({ const Value t127204 = P14_56918; ({ const Value t127205[] = {listed({listed({Value((num(a2_56920) - 0.25)), Value((num(b_56921) - 0.3))}), listed({a2_56920, Value((num(add(b_56921, h4_56923)) - 0.3))}), listed({add(a2_56920, Value(0.5)), add(b_56921, h4_56923)}), listed({Value((num(add(a2_56920, w_56922)) - 0.5)), add(b_56921, h4_56923)}), listed({add(a2_56920, w_56922), Value((num(add(b_56921, h4_56923)) - 0.3))}), listed({add(add(a2_56920, w_56922), Value(0.25)), Value((num(b_56921) - 0.3))})}), q2_56919}; invoke(t127204, NM(203), SITE(85736), t127205, uint32_t(2)); }); });
(void)({ const Value t127206 = P14_56918; ({ const Value t127207[] = {({ const Value t127208 = global(NM(126), SITE(85737)); ({ const Value t127209[] = {made(SHAPE(9), {Value(Jround((num(w_56922) / 1.6)))}), Value(function(w9104, "", 2, {a2_56920, b_56921, h4_56923}, 2))}; invoke(t127208, NM(127), SITE(85738), t127209, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_56918, NM(191), SITE(85739))))))}; invoke(t127206, NM(205), SITE(85740), t127207, uint32_t(3)); }); });
}
}
(void)({ const Value t127210 = P14_56918; ({ const Value t127211[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t127210, NM(204), SITE(85741), t127211, uint32_t(5)); }); });
(void)({ const Value t127212 = P14_56918; ({ const Value t127213[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_56916, NM(72), SITE(85742)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127212, NM(214), SITE(85743), t127213, uint32_t(10)); }); });
(void)({ const Value t127214 = P14_56918; ({ const Value t127215[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_56916, NM(72), SITE(85744)), Value(1.0)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127214, NM(214), SITE(85745), t127215, uint32_t(10)); }); });
(void)({ const Value t127216 = P14_56918; ({ const Value t127217[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_56916, NM(72), SITE(85746)), Value(2.0)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127216, NM(214), SITE(85747), t127217, uint32_t(10)); }); });
(void)({ const Value t127218 = P14_56918; ({ const Value t127219[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_56916, NM(72), SITE(85748)), Value(3.0)), made(SHAPE(25), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t127218, NM(214), SITE(85749), t127219, uint32_t(10)); }); });
(void)({ const Value t127220 = P14_56918; ({ const Value t127221[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t127220, NM(205), SITE(85750), t127221, uint32_t(3)); }); });
(void)({ const Value t127222 = P14_56918; ({ const Value t127223[] = {({ Arr* t127224 = array(3); t127224->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t127224->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t127224, ({ const Value t127225 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t127226[] = {Value(function(w9105, "", 1, {}, 2))}; invoke(t127225, NM(41), SITE(85751), t127226, uint32_t(1)); }); })); Value{t127224}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t127222, NM(205), SITE(85752), t127223, uint32_t(3)); }); });
(void)({ const Value t127227 = P14_56918; ({ const Value t127228[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_56919}; invoke(t127227, NM(203), SITE(85753), t127228, uint32_t(2)); }); });
(void)({ const Value t127229 = P14_56918; ({ const Value t127230[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t127229, NM(207), SITE(85754), t127230, uint32_t(5)); }); });
{ double e_56927 = 0.0;
for (; (e_56927 < 6.0); (e_56927 = (e_56927 + 1.0))) {
(void)({ const Value t127232 = P14_56918; ({ const Value t127233[] = {Value(0.7), Value((2.2 - (e_56927 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t127232, NM(207), SITE(85755), t127233, uint32_t(5)); }); });
} }
(void)({ const Value t127234[] = {K_56915, i_56916, Value((num(get(i_56916, NM(74), SITE(85756))) - 1.0)), listed({listed({Value((-20.0)), TX(1267), ({ Value t127235 = G.PAINT_1727; element(t127235, Jmod(num(get(i_56916, NM(72), SITE(85757))), 7.0)); })})})}; call(G.cars2_1724, undefined, t127234, uint32_t(4)); });
(void)({ const Value t127236[] = {K_56915, i_56916, Value((num(get(i_56916, NM(74), SITE(85758))) - 1.0)), listed({listed({Value((num(get(P14_56918, NM(85), SITE(85759))) * 21.0)), made(SHAPE(2), {TX(608), Value(1.0)})})})}; call(G.people3_1723, undefined, t127236, uint32_t(4)); });
return undefined;
}
// balanced 60537
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value K_57011 = c[0]; Value i_57012 = c[1]; Value T4_57013 = c[2]; 
Value P14_57014 = ({ const Value t127476[] = {K_57011, T4_57013, made(SHAPE(171), {Value((less(({ const Value t127477 = T4_57013; ({ const Value t127478[] = {Value(1.0)}; invoke(t127477, NM(97), SITE(85894), t127478, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127476, uint32_t(3)); }); Value R__57015 = ({ const Value t127485 = ({ Value t127480; t127480 = ({ const Value t127484 = ({ Value t127483 = get(K_57011, NM(344), SITE(85895)); element(t127483, get(({ const Value t127481 = get(K_57011, NM(90), SITE(85896)); ({ const Value t127482[] = {get(i_57012, NM(81), SITE(85897)), Value(12.0)}; invoke(t127481, NM(6), SITE(85898), t127482, uint32_t(2)); }); }), NM(348), SITE(85899))); }); if (t127484.none()) goto L127479; get(t127484, NM(308), SITE(85900)); }); L127479: t127480; }); truthy(t127485) ? t127485 : G.RED6_1719; }); Value q0_57016 = ({ const Value t127486 = K_57011; ({ const Value t127487[] = {R__57015, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t127486, NM(189), SITE(85901), t127487, uint32_t(3)); }); }); Value q1_57017 = ({ const Value t127488 = q0_57016; ({ const Value t127489[] = {Value(function(w9119, "", 1, {}, 2))}; invoke(t127488, NM(41), SITE(85902), t127489, uint32_t(1)); }); });
(void)({ const Value t127490[] = {K_57011, P14_57014, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_57016, Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127490, uint32_t(6)); });
(void)({ const Value t127491 = P14_57014; ({ const Value t127492[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t127491, NM(210), SITE(85903), t127492, uint32_t(2)); }); });
(void)({ const Value t127493[] = {K_57011, P14_57014, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_57012, NM(72), SITE(85904)), q1_57017}; call(G.block2_1728, undefined, t127493, uint32_t(8)); });
{ double e_57019 = 0.0;
for (; (e_57019 < 3.0); (e_57019 = (e_57019 + 1.0))) {
(void)({ const Value t127495[] = {K_57011, P14_57014, ({ Value t127496 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t127496, e_57019); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t127497 = get(i_57012, NM(72), SITE(85905)); add(t127497, Value(e_57019)); }), q1_57017}; call(G.block2_1728, undefined, t127495, uint32_t(8)); });
} }
(void)({ const Value t127498[] = {K_57011, i_57012, Value((num(get(i_57012, NM(74), SITE(85906))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value(9.0), made(SHAPE(2), {TX(940), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127498, uint32_t(4)); });
return undefined;
}
// openpit 61289
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value K_57428 = c[0]; Value i_57429 = c[1]; Value T4_57430 = c[2]; 
Value P14_57431 = ({ const Value t128769[] = {K_57428, T4_57430, made(SHAPE(1148), {({ const Value t128770 = K_57428; ({ const Value t128771[] = {Value(0.3), get(T4_57430, NM(191), SITE(86714))}; invoke(t128770, NM(349), SITE(86715), t128771, uint32_t(2)); }); }), Value((less(({ const Value t128772 = T4_57430; ({ const Value t128773[] = {Value(1.0)}; invoke(t128772, NM(97), SITE(86716), t128773, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128769, uint32_t(3)); }); Value s2_57432 = get(i_57429, NM(72), SITE(86717)); double w_57433 = 520.0; double n3_57434 = 9.0; Value l_57435 = listed({listed({Value(((-w_57433) * 1.3)), Value((-190.0))})});
{ double e_57439 = 0.0;
for (; (e_57439 <= 22.0); (e_57439 = (e_57439 + 1.0))) {
{
double u_57440 = (e_57439 / 22.0);
(void)({ const Value t128775 = l_57435; ({ const Value t128776[] = {listed({Value(((-w_57433) + ((2.0 * w_57433) * u_57440))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_57440)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t128777[] = {s2_57432, Value(e_57439)}; call(G.hash_29, undefined, t128777, uint32_t(2)); }))))))})}; invoke(t128775, NM(5), SITE(86718), t128776, uint32_t(1)); }); });
}
} }
(void)({ const Value t128778 = l_57435; ({ const Value t128779[] = {listed({Value((w_57433 * 1.3)), Value((-190.0))})}; invoke(t128778, NM(5), SITE(86719), t128779, uint32_t(1)); }); });
(void)({ const Value t128780 = P14_57431; ({ const Value t128781[] = {l_57435, ({ const Value t128782 = K_57428; ({ const Value t128783[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t128782, NM(245), SITE(86720), t128783, uint32_t(2)); }); })}; invoke(t128780, NM(203), SITE(86721), t128781, uint32_t(2)); }); });
(void)({ const Value t128784 = get(K_57428, NM(99), SITE(86722)); invoke(t128784, NM(54), SITE(86723), nullptr, uint32_t(0)); });
(void)({ const Value t128785 = P14_57431; ({ const Value t128786[] = {l_57435}; invoke(t128785, NM(202), SITE(86724), t128786, uint32_t(1)); }); });
(void)({ const Value t128787 = get(K_57428, NM(99), SITE(86725)); invoke(t128787, NM(254), SITE(86726), nullptr, uint32_t(0)); });
Value cut3_57436 = Value(array()); Value C3_57437 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_57441 = box(Value(0.0));
for (bool t128788 = false;; t128788 = true) { if (t128788) { e_57441 = box(e_57441->v); (e_57441->v = Value((num(e_57441->v) + 1.0)));
 } if (!less(e_57441->v, Value(n3_57434), 0)) break;
{
double u0_57442 = (num(e_57441->v) / n3_57434); double u1_57443 = (num(add(e_57441->v, Value(1.0))) / n3_57434);
(void)({ const Value t128789 = cut3_57436; ({ const Value t128790[] = {listed({Value(u0_57442), Value(u1_57443)})}; invoke(t128789, NM(5), SITE(86727), t128790, uint32_t(1)); }); });
double a2_57446 = f9182(u0_57442); double b_57447 = f9182(u1_57443);
(void)({ const Value t128791 = P14_57431; ({ const Value t128792[] = {listed({listed({Value(((-b_57447) + f9184(1.0, s2_57432, e_57441))), Value(f9183(u1_57443))}), listed({Value(((-b_57447) * 0.5)), Value(({ double t128793 = (f9183(u1_57443) + 7.0); (t128793 + f9184(2.0, s2_57432, e_57441)); }))}), listed({Value(0.0), Value((f9183(u1_57443) + 10.0))}), listed({Value((b_57447 * 0.5)), Value(({ double t128794 = (f9183(u1_57443) + 6.0); (t128794 + f9184(3.0, s2_57432, e_57441)); }))}), listed({Value((b_57447 + f9184(4.0, s2_57432, e_57441))), Value(f9183(u1_57443))}), listed({Value(a2_57446), Value(f9183(u0_57442))}), listed({Value((a2_57446 * 0.5)), Value((f9183(u0_57442) + 6.0))}), listed({Value(0.0), Value((f9183(u0_57442) + 9.0))}), listed({Value(((-a2_57446) * 0.5)), Value((f9183(u0_57442) + 6.0))}), listed({Value((-a2_57446)), Value(f9183(u0_57442))})}), ({ const Value t128795 = K_57428; ({ const Value t128796[] = {({ const Value t128797 = element(C3_57437, e_57441->v); ({ const Value t128798[] = {Value(function(w9185, "", 1, {Value(reinterpret_cast<uint64_t>(e_57441), 0)}, 2))}; invoke(t128797, NM(41), SITE(86728), t128798, uint32_t(1)); }); }), Value(0.7)}; invoke(t128795, NM(245), SITE(86729), t128796, uint32_t(2)); }); }), Value(false)}; invoke(t128791, NM(203), SITE(86730), t128792, uint32_t(3)); }); });
(void)({ const Value t128799 = P14_57431; ({ const Value t128800[] = {listed({listed({listed({Value((-b_57447)), Value(f9183(u1_57443))}), listed({Value(((-b_57447) * 0.5)), Value((f9183(u1_57443) + 7.0))}), listed({Value(0.0), Value((f9183(u1_57443) + 10.0))}), listed({Value((b_57447 * 0.5)), Value((f9183(u1_57443) + 6.0))}), listed({Value(b_57447), Value(f9183(u1_57443))})})}), ({ const Value t128801 = K_57428; ({ const Value t128802[] = {({ const Value t128803 = get(K_57428, NM(190), SITE(86731)); ({ const Value t128804[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t128803, NM(229), SITE(86732), t128804, uint32_t(1)); }); }), Value(0.5)}; invoke(t128801, NM(188), SITE(86733), t128802, uint32_t(2)); }); }), Value(0.8)}; invoke(t128799, NM(205), SITE(86734), t128800, uint32_t(3)); }); });
}
} }
(void)({ const Value t128805 = P14_57431; ({ const Value t128806[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t128805, NM(210), SITE(86735), t128806, uint32_t(2)); }); });
(void)({ const Value t128807 = get(K_57428, NM(99), SITE(86736)); invoke(t128807, NM(61), SITE(86737), nullptr, uint32_t(0)); });
(void)({ cut3_57436; undefined; });
double t_57438 = (num(get(K_57428, NM(94), SITE(86738))) * 3.0);
{ double e_57453 = 0.0;
for (; (e_57453 < 5.0); (e_57453 = (e_57453 + 1.0))) {
{
double k_57454 = double(i32((2.0 + (e_57453 * 1.5))) | i32(0.0)); double W6_57455 = (60.0 + (210.0 * Jpow((k_57454 / n3_57434), 0.8))); double x_57456 = (Jmod((Jmod(({ double t128809 = (t_57438 * (truthy(double(i32(e_57453) & i32(1.0))) ? 1.0 : (-1.0))); (t128809 + (e_57453 * 170.0)); }), (2.0 * W6_57455)) + (2.0 * W6_57455)), (2.0 * W6_57455)) - W6_57455);
(void)({ const Value t128810 = P14_57431; ({ const Value t128811[] = {Value(x_57456), Value((((-40.0) + ((232.0 * k_57454) / n3_57434)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t128810, NM(204), SITE(86739), t128811, uint32_t(6)); }); });
(void)({ const Value t128812 = P14_57431; ({ const Value t128813[] = {Value((x_57456 + (truthy(double(i32(e_57453) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_57454) / n3_57434))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t128812, NM(217), SITE(86740), t128813, uint32_t(4)); }); });
}
} }
(void)({ const Value t128814 = P14_57431; ({ const Value t128815[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t128814, NM(217), SITE(86741), t128815, uint32_t(3)); }); });
(void)({ const Value t128816 = P14_57431; ({ const Value t128817[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t128816, NM(217), SITE(86742), t128817, uint32_t(3)); }); });
return undefined;
}
// function 61331
Value w9187(const Call& c) { (void)c;     Value v_57467 = c[0]; 
return Value((num(v_57467) * 0.86));
}
// function 61582
Value w9213(const Call& c) { (void)c;   const double a2_57626 = num(c.fn->held_()[0]);  Value __57627 = c[0]; Value e_57628 = c[1]; 
return listed({listed({Value((a2_57626 + (num(e_57628) * 4.86))), Value(0.0)}), listed({Value((a2_57626 + (num(e_57628) * 4.86))), Value(4.4)})});
}
// table5 61702
Value w9233(const Call& c) { (void)c;     Value P14_57731 = c[0]; Value a2_57732 = c[1]; Value t129540 = c[2]; if (t129540.undef()) t129540 = Value(1.8); Value w_57733 = t129540; 
(void)({ const Value t129541 = P14_57731; ({ const Value t129542[] = {a2_57732, Value(0.7), w_57733, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t129541, NM(204), SITE(87193), t129542, uint32_t(5)); }); });
(void)({ const Value t129543 = P14_57731; ({ const Value t129544[] = {listed({listed({listed({add(a2_57732, Value(0.2)), Value(0.0)}), listed({add(a2_57732, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_57732, w_57733)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_57732, w_57733)) - 0.2)), Value(0.7)})})}), get(P14_57731, NM(196), SITE(87194)), Value(1.0)}; invoke(t129543, NM(205), SITE(87195), t129544, uint32_t(3)); }); });
return undefined;
}
// digteam 62633
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value K_58305 = c[0]; Value q2_58306 = c[1]; Value T4_58307 = c[2]; 
Value P14_58308 = f89(K_58305, T4_58307, undefined);
(void)({ const Value t130939 = P14_58308; ({ const Value t130940[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t130939, NM(203), SITE(88064), t130940, uint32_t(2)); }); });
(void)({ const Value t130941 = P14_58308; ({ const Value t130942[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_58307, NM(191), SITE(88065))))))}; invoke(t130941, NM(205), SITE(88066), t130942, uint32_t(3)); }); });
(void)({ const Value t130943 = P14_58308; ({ const Value t130944[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t130943, NM(208), SITE(88067), t130944, uint32_t(5)); }); });
(void)({ const Value t130945[] = {P14_58308, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_1750, undefined, t130945, uint32_t(5)); });
(void)({ const Value t130946[] = {K_58305, q2_58306, Value((-2.4)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t130946, uint32_t(4)); });
(void)({ const Value t130947[] = {K_58305, q2_58306, Value(2.8), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t130947, uint32_t(5)); });
(void)({ const Value t130948[] = {K_58305, q2_58306, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130948, uint32_t(5)); });
return undefined;
}
// c0 63154
Value f9389(Value P14_58636, Value q2_58638) { Globals& G = *now_; 
Value l_58643 = ({ const Value t131840[] = {Value(12.0), Value(function(w9390, "", 1, {}, 2))}; call(G.ring_1768, undefined, t131840, uint32_t(2)); });
(void)({ const Value t131841 = P14_58636; ({ const Value t131842[] = {listed({l_58643}), q2_58638, Value(Jmax(1.4, (1.2 * num(get(P14_58636, NM(191), SITE(88627))))))}; invoke(t131841, NM(205), SITE(88628), t131842, uint32_t(3)); }); });
return undefined;
}
// rimlodge 63405
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value K_58815 = c[0]; Value i_58816 = c[1]; Value T4_58817 = c[2]; 
Value P14_58818 = ({ const Value t132332[] = {K_58815, ({ const Value t132333[] = {K_58815, i_58816, T4_58817}; call(G.atRoad_1761, undefined, t132333, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132332, uint32_t(2)); }); Value log_58819 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_58820 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_58821 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f9417((-24.0), 19.0, 2.0, P14_58818, st4_58820, log_58819, i_58816, rf_58821);
(void)f9417(6.0, 19.0, 2.0, P14_58818, st4_58820, log_58819, i_58816, rf_58821);
(void)f9417((-6.0), 13.0, 3.0, P14_58818, st4_58820, log_58819, i_58816, rf_58821);
(void)({ const Value t132334 = P14_58818; ({ const Value t132335[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_58819}; invoke(t132334, NM(203), SITE(88910), t132335, uint32_t(2)); }); });
(void)({ const Value t132336 = P14_58818; ({ const Value t132337[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t132338 = P14_58818; ({ const Value t132339[] = {rf_58821}; invoke(t132338, NM(209), SITE(88911), t132339, uint32_t(1)); }); })}; invoke(t132336, NM(203), SITE(88912), t132337, uint32_t(2)); }); });
(void)({ const Value t132340 = P14_58818; ({ const Value t132341[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_58820}; invoke(t132340, NM(204), SITE(88913), t132341, uint32_t(5)); }); });
(void)({ const Value t132342 = P14_58818; ({ const Value t132343[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_58820}; invoke(t132342, NM(204), SITE(88914), t132343, uint32_t(5)); }); });
(void)({ const Value t132344 = P14_58818; ({ const Value t132345[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t132346 = P14_58818; ({ const Value t132347[] = {rf_58821}; invoke(t132346, NM(209), SITE(88915), t132347, uint32_t(1)); }); })}; invoke(t132344, NM(203), SITE(88916), t132345, uint32_t(2)); }); });
for (Walk t132348(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t132348.next();) { Value a2_58830 = t132348.now();
(void)({ const Value t132349 = P14_58818; ({ const Value t132350[] = {Value((num(a2_58830) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_58819, Value(false)}; invoke(t132349, NM(204), SITE(88917), t132350, uint32_t(6)); }); });
}
(void)({ const Value t132351 = P14_58818; ({ const Value t132352[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t132351, NM(204), SITE(88918), t132352, uint32_t(5)); }); });
(void)({ const Value t132353 = P14_58818; ({ const Value t132354[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_262, Value(0.3)}; invoke(t132353, NM(219), SITE(88919), t132354, uint32_t(5)); }); });
(void)({ const Value t132355 = P14_58818; ({ const Value t132356[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t132355, NM(220), SITE(88920), t132356, uint32_t(7)); }); });
if (less(({ const Value t132357[] = {K_58815}; call(G.doyOf_270, undefined, t132357, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_58831 = 0.0;
for (; (e_58831 < 30.0); (e_58831 = (e_58831 + 1.0))) {
(void)({ const Value t132359 = P14_58818; ({ const Value t132360[] = {Value(((-24.0) + (e_58831 * 1.7))), Value(8.2), Value(1.8), ({ Value t132361 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t132361, Jmod(e_58831, 3.0)); }), Value(0.9)}; invoke(t132359, NM(217), SITE(88921), t132360, uint32_t(5)); }); });
} }
}
(void)({ const Value t132362 = P14_58818; ({ const Value t132363[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(94), Value(1.0)}; invoke(t132362, NM(221), SITE(88922), t132363, uint32_t(5)); }); });
(void)({ const Value t132364[] = {K_58815, i_58816, Value((num(get(i_58816, NM(74), SITE(88923))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(3.4), made(SHAPE(175), {Value((-1.0)), TX(606)})}), listed({Value(10.0), made(SHAPE(171), {Value(1.0)})})})}; call(G.people4_1762, undefined, t132364, uint32_t(4)); });
(void)({ const Value t132365[] = {K_58815, i_58816, Value((num(get(i_58816, NM(74), SITE(88924))) - 0.6)), listed({listed({Value((-17.0)), TX(1707), TX(341), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(1913), TX(6630)})})}; call(G.cars3_1763, undefined, t132365, uint32_t(4)); });
return undefined;
}
// raftcamp 63487
Value w9423(const Call& c) { Globals& G = *now_; (void)c;     Value K_58871 = c[0]; Value i_58872 = c[1]; Value T4_58873 = c[2]; 
Value P14_58874 = ({ const Value t132485[] = {K_58871, ({ const Value t132486[] = {K_58871, i_58872, T4_58873}; call(G.atRoad_1761, undefined, t132486, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132485, uint32_t(2)); });
{
Value G14_58879 = get(({ Value t132489 = get(K_58871, NM(344), SITE(89003)); element(t132489, get(({ const Value t132487 = get(K_58871, NM(90), SITE(89004)); ({ const Value t132488[] = {get(i_58872, NM(81), SITE(89005)), Value(12.0)}; invoke(t132487, NM(6), SITE(89006), t132488, uint32_t(2)); }); }), NM(348), SITE(89007))); }), NM(336), SITE(89008));
(void)({ const Value t132490 = P14_58874; ({ const Value t132491[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t132492 = K_58871; ({ const Value t132493[] = {({ const Value t132494 = K_58871; ({ const Value t132495[] = {Value(0.0), ({ const Value t132496 = get(K_58871, NM(190), SITE(89009)); ({ const Value t132497[] = {(truthy(({ const Value t132498 = global(NM(126), SITE(89010)); ({ const Value t132499[] = {G14_58879}; invoke(t132498, NM(1505), SITE(89011), t132499, uint32_t(1)); }); })) ? G14_58879 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t132496, NM(229), SITE(89012), t132497, uint32_t(1)); }); })}; invoke(t132494, NM(248), SITE(89013), t132495, uint32_t(2)); }); })}; invoke(t132492, NM(188), SITE(89014), t132493, uint32_t(1)); }); }), Value(false)}; invoke(t132490, NM(203), SITE(89015), t132491, uint32_t(3)); }); });
}
(void)f9424((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_58874);
(void)f9424((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_58874);
for (Walk t132500(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t132500.next();) { const Value t132501 = listOf(t132500.now()); Value a2_58880 = element(t132501, 0.0); Value q2_58881 = element(t132501, 1.0);
{
(void)({ const Value t132502 = P14_58874; ({ const Value t132503[] = {listed({listed({Value((num(a2_58880) - 1.7)), Value(0.0)}), listed({Value((num(a2_58880) - 0.3)), Value(1.3)}), listed({add(a2_58880, Value(0.4)), Value(1.3)}), listed({add(a2_58880, Value(1.7)), Value(0.0)})}), q2_58881}; invoke(t132502, NM(203), SITE(89016), t132503, uint32_t(2)); }); });
(void)({ const Value t132504 = P14_58874; ({ const Value t132505[] = {listed({listed({add(a2_58880, Value(0.4)), Value(1.3)}), listed({add(a2_58880, Value(1.7)), Value(0.0)}), listed({add(a2_58880, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t132504, NM(210), SITE(89017), t132505, uint32_t(2)); }); });
if (less(get(get(K_58871, NM(190), SITE(89018)), NM(179), SITE(89019)), Value(0.3), 1)) {
(void)({ const Value t132506 = P14_58874; ({ const Value t132507[] = {a2_58880, Value(0.5), Value(2.0), G.WARM3_262, Value(0.5)}; invoke(t132506, NM(219), SITE(89020), t132507, uint32_t(5)); }); });
}
}
}
(void)({ const Value t132508 = P14_58874; ({ const Value t132509[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t132508, NM(204), SITE(89021), t132509, uint32_t(5)); }); });
(void)({ const Value t132510 = P14_58874; ({ const Value t132511[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_58874, NM(196), SITE(89022)), Value(1.0)}; invoke(t132510, NM(205), SITE(89023), t132511, uint32_t(3)); }); });
(void)({ const Value t132512 = P14_58874; ({ const Value t132513[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t132512, NM(204), SITE(89024), t132513, uint32_t(5)); }); });
(void)({ const Value t132514 = P14_58874; ({ const Value t132515[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t132514, NM(220), SITE(89025), t132515, uint32_t(7)); }); });
if (less(get(get(K_58871, NM(190), SITE(89026)), NM(179), SITE(89027)), Value(0.3), 1)) {
(void)({ const Value t132516 = P14_58874; ({ const Value t132517[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t132516, NM(219), SITE(89028), t132517, uint32_t(5)); }); });
}
if (less(get(get(K_58871, NM(91), SITE(89029)), NM(69), SITE(89030)), Value(0.3), 0)) {
(void)({ const Value t132518 = listed({listed({Value((-8.0)), made(SHAPE(1505), {Value((-1.0)), TX(608), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1161), {Value(1.0), TX(608)})}), listed({Value(4.4), made(SHAPE(1161), {Value((-1.0)), TX(847)})}), listed({Value(5.4), made(SHAPE(1161), {Value((-1.0)), TX(847)})}), listed({Value(9.6), made(SHAPE(175), {Value((-1.0)), TX(606)})})}); ({ const Value t132519[] = {Value(function(w9426, "", 2, {K_58871, i_58872}, 2))}; invoke(t132518, NM(12), SITE(89031), t132519, uint32_t(1)); }); });
}
return undefined;
}
// hot 63782
Value w9435(const Call& c) { (void)c;     Value e_58914 = c[0]; 
return Value((((less(get(e_58914, NM(179), SITE(89093)), Value(0.3), 0) && less(get(e_58914, NM(289), SITE(89094)), Value(22.0), 1)) && less(get(get(e_58914, NM(91), SITE(89095)), NM(70), SITE(89096)), Value(17.0), 1)) && less(get(get(e_58914, NM(91), SITE(89097)), NM(463), SITE(89098)), Value(0.2), 0)));
}
// set5 64191
Value w9452(const Call& c) { (void)c;     Value n3_58957 = c[0]; Value f3_58958 = c[1]; 
return ({ const Value t132626 = global(NM(126), SITE(89112)); ({ const Value t132627[] = {made(SHAPE(9), {n3_58957}), Value(function(w9453, "", 2, {f3_58958}, 2))}; invoke(t132626, NM(127), SITE(89113), t132627, uint32_t(2)); }); });
}
// tyreman 65017
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K_59602 = c[0]; Value q2_59603 = c[1]; Value T4_59604 = c[2]; 
Value P14_59605 = ({ const Value t133706[] = {K_59602, q2_59603, T4_59604}; call(G.straight2_1836, undefined, t133706, uint32_t(3)); }); Value tyre2_59606 = ({ const Value t133707 = T4_59604; ({ const Value t133708[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t133707, NM(134), SITE(89635), t133708, uint32_t(1)); }); });
(void)({ const Value t133709[] = {K_59602, P14_59605, Value(0.0), Value(3.0), Value(2.2), ({ const Value t133710 = T4_59604; ({ const Value t133711[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t133710, NM(134), SITE(89636), t133711, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133709, uint32_t(6)); });
{ double e_59607 = 0.0;
for (; (e_59607 < 4.0); (e_59607 = (e_59607 + 1.0))) {
{
(void)({ const Value t133713 = P14_59605; ({ const Value t133714[] = {Value(((-2.6) + (e_59607 * 0.1))), Value(({ double t133715 = (0.34 + (e_59607 * 0.0)); (t133715 + (truthy(e_59607) ? (0.3 * e_59607) : 0.0)); })), Value(0.34), tyre2_59606, Value(true)}; invoke(t133713, NM(207), SITE(89637), t133714, uint32_t(5)); }); });
}
} }
(void)({ const Value t133716 = P14_59605; ({ const Value t133717[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_59606, Value(true)}; invoke(t133716, NM(207), SITE(89638), t133717, uint32_t(5)); }); });
(void)({ const Value t133718 = P14_59605; ({ const Value t133719[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t133720 = T4_59604; ({ const Value t133721[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t133720, NM(134), SITE(89639), t133721, uint32_t(1)); }); })}; invoke(t133718, NM(207), SITE(89640), t133719, uint32_t(4)); }); });
(void)({ const Value t133722 = P14_59605; ({ const Value t133723[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_59606}; invoke(t133722, NM(207), SITE(89641), t133723, uint32_t(4)); }); });
{ double e_59608 = 0.0;
for (; (e_59608 < 3.0); (e_59608 = (e_59608 + 1.0))) {
(void)({ const Value t133725 = P14_59605; ({ const Value t133726[] = {Value((-1.1)), Value((e_59608 * 0.24)), Value(0.8), Value(0.22), tyre2_59606}; invoke(t133725, NM(204), SITE(89642), t133726, uint32_t(5)); }); });
} }
(void)({ const Value t133727 = P14_59605; ({ const Value t133728[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t133729 = T4_59604; ({ const Value t133730[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t133729, NM(134), SITE(89643), t133730, uint32_t(1)); }); })}; invoke(t133727, NM(204), SITE(89644), t133728, uint32_t(5)); }); });
(void)({ const Value t133731 = P14_59605; ({ const Value t133732[] = {TX(7198), Value(0.2), Value(1.06), Value(0.34), ({ const Value t133733 = K_59602; ({ const Value t133734[] = {G.BLACK8_1826, Value(0.9)}; invoke(t133733, NM(188), SITE(89645), t133734, uint32_t(2)); }); })}; invoke(t133731, NM(60), SITE(89646), t133732, uint32_t(5)); }); });
(void)({ const Value t133735 = K_59602; ({ const Value t133736[] = {add(get(q2_59603, NM(81), SITE(89647)), Value(1.45)), Value((num(get(q2_59603, NM(74), SITE(89648))) - 0.3)), ({ Obj* t133737 = object(3); copyInto(t133737, ({ const Value t133738 = K_59602; ({ const Value t133739[] = {get(q2_59603, NM(78), SITE(89649))}; invoke(t133738, NM(323), SITE(89650), t133739, uint32_t(1)); }); })); t133737->put(NM(84), TX(608)); t133737->put(NM(102), TX(6087)); Value{t133737}; })}; invoke(t133735, NM(96), SITE(89651), t133736, uint32_t(3)); }); });
if (less(({ const Value t133740 = T4_59604; ({ const Value t133741[] = {Value(4.0)}; invoke(t133740, NM(97), SITE(89652), t133741, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133742[] = {K_59602, q2_59603, made(SHAPE(1588), {({ Value t133745 = listed({TX(1270), TX(1816), TX(1032)}); element(t133745, double(i32((num(({ const Value t133743 = T4_59604; ({ const Value t133744[] = {Value(5.0)}; invoke(t133743, NM(97), SITE(89653), t133744, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59603, NM(81), SITE(89654)), Value(6.6)), Value(5.0), TX(6063)})}; call(G.van_1850, undefined, t133742, uint32_t(3)); });
}
return undefined;
}
// function 65249
Value w9631(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59767 = c.fn->held_()[0]; const Value q2_59768 = c.fn->held_()[1]; const Value T4_59769 = c.fn->held_()[2];   
{ double j_59774 = 0.0;
for (; (j_59774 < 2.0); (j_59774 = (j_59774 + 1.0))) {
(void)({ const Value t134295 = K_59767; ({ const Value t134296[] = {Value(({ double t134297 = (num(get(q2_59768, NM(81), SITE(89997))) - 1.5); (t134297 + (j_59774 * 3.0)); })), get(q2_59768, NM(74), SITE(89998)), ({ Obj* t134298 = object(3); copyInto(t134298, ({ const Value t134299 = K_59767; ({ const Value t134300[] = {({ Value t134301 = get(q2_59768, NM(78), SITE(89999)); add(t134301, Value(j_59774)); })}; invoke(t134299, NM(323), SITE(90000), t134300, uint32_t(1)); }); })); t134298->put(NM(84), TX(847)); t134298->put(NM(85), Value((truthy(j_59774) ? (-1.0) : 1.0))); Value{t134298}; })}; invoke(t134295, NM(96), SITE(90001), t134296, uint32_t(3)); }); });
} }
(void)({ const Value t134302[] = {K_59767, q2_59768, made(SHAPE(1588), {({ Value t134305 = listed({TX(1816), TX(1913), TX(1267)}); element(t134305, double(i32((num(({ const Value t134303 = T4_59769; ({ const Value t134304[] = {Value(3.0)}; invoke(t134303, NM(97), SITE(90002), t134304, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_59768, NM(81), SITE(90003)), Value(6.0)), Value(4.8), TX(7211)})}; call(G.van_1850, undefined, t134302, uint32_t(3)); });
return undefined;
}
// rocks2 65348
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value K_59809 = c[0]; Value P14_59810 = c[1]; Value mat5_59811 = c[2]; Value l_59812 = c[3]; Value s2_59813 = c[4]; Value t134372 = c[5]; if (t134372.undef()) t134372 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_59814 = t134372; 
for (Walk t134373(l_59812); t134373.next();) { const Value t134374 = listOf(t134373.now()); Value x_59815 = element(t134374, 0.0); Value y_59816 = element(t134374, 1.0); Value r_59817 = element(t134374, 2.0); Value t134375 = element(t134374, 3.0); if (t134375.undef()) t134375 = Value(0.8); Value k_59818 = t134375;
{
double n3_59819 = 11.0; Value g_59820 = Value(array());
{ double e_59821 = 0.0;
for (; (e_59821 < n3_59819); (e_59821 = (e_59821 + 1.0))) {
{
double a2_59822 = ({ double t134377 = (e_59821 / n3_59819); (t134377 * G.TAU34_1823); }); double q2_59823 = (num(r_59817) * (0.9 + (0.2 * num(({ const Value t134378[] = {s2_59813, Value(e_59821), Value(Jround(({ double t134379 = (num(x_59815) * 7.0); (t134379 + (num(y_59816) * 13.0)); })))}; call(G.hash_29, undefined, t134378, uint32_t(3)); })))));
(void)({ const Value t134380 = g_59820; ({ const Value t134381[] = {listed({add(x_59815, Value((std::cos(a2_59822) * q2_59823))), Value(Jmax((-0.2), num(add(y_59816, Value(((std::sin(a2_59822) * q2_59823) * num(k_59818)))))))})}; invoke(t134380, NM(5), SITE(90067), t134381, uint32_t(1)); }); });
}
} }
(void)({ const Value t134382 = P14_59810; ({ const Value t134383[] = {g_59820, ({ const Value t134384[] = {({ const Value t134385 = K_59809; ({ const Value t134386[] = {col_59814, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t134387[] = {s2_59813, Value(Jround(({ double t134388 = (num(x_59815) * 5.0); (t134388 + (num(r_59817) * 9.0)); })))}; call(G.hash_29, undefined, t134387, uint32_t(2)); }))))}; invoke(t134385, NM(189), SITE(90068), t134386, uint32_t(3)); }); })}; call(mat5_59811, undefined, t134384, uint32_t(1)); })}; invoke(t134382, NM(203), SITE(90069), t134383, uint32_t(2)); }); });
(void)({ const Value t134389 = P14_59810; ({ const Value t134390[] = {listed({listed({add(x_59815, Value((num(r_59817) * 0.15))), add(y_59816, Value(((num(r_59817) * 0.75) * num(k_59818))))}), listed({add(x_59815, Value((num(r_59817) * 0.7))), add(y_59816, Value(((num(r_59817) * 0.55) * num(k_59818))))}), listed({add(x_59815, Value((num(r_59817) * 0.95))), y_59816}), listed({add(x_59815, Value((num(r_59817) * 0.7))), Value(Jmax((-0.2), (num(y_59816) - ((num(r_59817) * 0.6) * num(k_59818)))))}), listed({add(x_59815, Value((num(r_59817) * 0.1))), Value(Jmax((-0.2), (num(y_59816) - ((num(r_59817) * 0.8) * num(k_59818)))))}), listed({add(x_59815, Value((num(r_59817) * 0.45))), y_59816})}), ({ const Value t134391 = K_59809; ({ const Value t134392[] = {G.BLACK8_1826, Value(0.15)}; invoke(t134391, NM(188), SITE(90070), t134392, uint32_t(2)); }); }), Value(false)}; invoke(t134389, NM(203), SITE(90071), t134390, uint32_t(3)); }); });
}
}
return undefined;
}
// goats 66860
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60529 = c[0]; 
const Value t136572 = S37_60529; needObject(t136572); Value P14_60530 = get(t136572, NM(601), SITE(91530)); Value mat5_60531 = get(t136572, NM(197), SITE(91531)); Value K_60532 = get(t136572, NM(956), SITE(91532));
if (less(({ const Value t136573 = S37_60529; ({ const Value t136574[] = {Value(1.0)}; invoke(t136573, NM(97), SITE(91533), t136574, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t136575 = (num(get(S37_60529, NM(76), SITE(91534))) - 0.4); Value t136576 = add(get(S37_60529, NM(74), SITE(91535)), Value(1.6)); f2458(K_60532, TX(1894), Value(t136575), t136576, Value(4.6), Value(double(i32(num(get(S37_60529, NM(78), SITE(91536)))) & i32(15.0))), mat5_60531, undefined, undefined); });
} else {
(void)({ const Value t136577[] = {S37_60529, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_5524, undefined, t136577, uint32_t(5)); });
}
(void)({ const Value t136578 = S37_60529; ({ const Value t136579[] = {Value(function(w9788, "", 0, {K_60532, S37_60529, P14_60530, mat5_60531}, 2))}; invoke(t136578, NM(1003), SITE(91537), t136579, uint32_t(1)); }); });
(void)({ const Value t136580[] = {S37_60529, listed({Value((-2.8))})}; call(G.buyers_1894, undefined, t136580, uint32_t(2)); });
return undefined;
}
// bamboo 67525
Value w9875(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137466[] = {Value(5.0), ({ const Value t137467[] = {G.bamboo_1935}; call(G.mid3_1941, undefined, t137467, uint32_t(1)); })}; call(G.set6_1924, undefined, t137466, uint32_t(2)); });
}
// function 68548
Value w9915(const Call& c) { (void)c;   const Value q2_61209 = c.fn->held_()[0]; Box* j_61206 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_61210 = c[0]; Value e_61211 = c[1]; 
return ({ const Value t138396[] = {add(s2_61210, Value((num(j_61206->v) * 7.0))), e_61211}; call(q2_61209, undefined, t138396, uint32_t(2)); });
}
// roof 69749
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value K_61947 = c[0]; Value i_61948 = c[1]; Value B8_61949 = c[2]; Value T4_61950 = c[3]; Value box10_61951 = c[4]; 
Value P14_61952 = ({ const Value t140571[] = {K_61947, ({ const Value t140572 = B8_61949; ({ const Value t140573[] = {Value(0.0)}; invoke(t140572, NM(76), SITE(94124), t140573, uint32_t(1)); }); }), ({ const Value t140574 = B8_61949; ({ const Value t140575[] = {Value(0.0)}; invoke(t140574, NM(198), SITE(94125), t140575, uint32_t(1)); }); }), get(B8_61949, NM(191), SITE(94126)), get(T4_61950, NM(196), SITE(94127))}; call(G.pen4_1916, undefined, t140571, uint32_t(5)); }); Value F6_61953 = ({ const Value t140576[] = {Value(22.0)}; call(box10_61951, undefined, t140576, uint32_t(1)); }); double y_61954 = 4.9; const Value t140577 = K_61947; needObject(t140577); Value c2_61956 = get(t140577, NM(99), SITE(94128)); Value L2_61957 = get(t140577, NM(190), SITE(94129)); Value acc_61958 = ({ const Value t140578 = K_61947; ({ const Value t140579[] = {({ const Value t140580 = T4_61950; ({ const Value t140581[] = {get(T4_61950, NM(833), SITE(94130))}; invoke(t140580, NM(601), SITE(94131), t140581, uint32_t(1)); }); })}; invoke(t140578, NM(188), SITE(94132), t140579, uint32_t(1)); }); });
for (Walk t140582(listed({Value((-11.5)), Value(11.5)})); t140582.next();) { Value a2_61960 = t140582.now();
(void)({ const Value t140583 = P14_61952; ({ const Value t140584[] = {Value((num(a2_61960) - 0.3)), Value(0.0), Value(0.6), Value(y_61954), f9999(listed({Value(206.0), Value(202.0), Value(190.0)}), K_61947, T4_61950)}; invoke(t140583, NM(204), SITE(94133), t140584, uint32_t(5)); }); });
}
(void)({ const Value t140585 = c2_61956; invoke(t140585, NM(132), SITE(94134), nullptr, uint32_t(0)); });
(void)({ const Value t140586 = c2_61956; ({ const Value t140587[] = {({ const Value t140588 = B8_61949; ({ const Value t140589[] = {Value((-13.0))}; invoke(t140588, NM(76), SITE(94135), t140589, uint32_t(1)); }); }), ({ const Value t140590 = B8_61949; ({ const Value t140591[] = {Value(y_61954)}; invoke(t140590, NM(198), SITE(94136), t140591, uint32_t(1)); }); })}; invoke(t140586, NM(139), SITE(94137), t140587, uint32_t(2)); }); });
(void)({ const Value t140592 = c2_61956; ({ const Value t140593[] = {({ const Value t140594 = B8_61949; ({ const Value t140595[] = {Value(13.0)}; invoke(t140594, NM(76), SITE(94138), t140595, uint32_t(1)); }); }), ({ const Value t140596 = B8_61949; ({ const Value t140597[] = {Value(y_61954)}; invoke(t140596, NM(198), SITE(94139), t140597, uint32_t(1)); }); })}; invoke(t140592, NM(138), SITE(94140), t140593, uint32_t(2)); }); });
(void)({ const Value t140598 = c2_61956; ({ const Value t140599[] = {({ const Value t140600 = F6_61953; ({ const Value t140601[] = {Value(13.0)}; invoke(t140600, NM(76), SITE(94141), t140601, uint32_t(1)); }); }), ({ const Value t140602 = F6_61953; ({ const Value t140603[] = {Value(y_61954)}; invoke(t140602, NM(198), SITE(94142), t140603, uint32_t(1)); }); })}; invoke(t140598, NM(138), SITE(94143), t140599, uint32_t(2)); }); });
(void)({ const Value t140604 = c2_61956; ({ const Value t140605[] = {({ const Value t140606 = F6_61953; ({ const Value t140607[] = {Value((-13.0))}; invoke(t140606, NM(76), SITE(94144), t140607, uint32_t(1)); }); }), ({ const Value t140608 = F6_61953; ({ const Value t140609[] = {Value(y_61954)}; invoke(t140608, NM(198), SITE(94145), t140609, uint32_t(1)); }); })}; invoke(t140604, NM(138), SITE(94146), t140605, uint32_t(2)); }); });
(void)({ const Value t140610 = c2_61956; invoke(t140610, NM(137), SITE(94147), nullptr, uint32_t(0)); });
(void)({ const Value t140617 = ({ const Value t140611 = K_61947; ({ const Value t140612[] = {({ const Value t140613 = K_61947; ({ const Value t140614[] = {({ const Value t140615 = T4_61950; ({ const Value t140616[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t140615, NM(601), SITE(94148), t140616, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L2_61957, NM(179), SITE(94149)))))}; invoke(t140613, NM(189), SITE(94150), t140614, uint32_t(3)); }); })}; invoke(t140611, NM(188), SITE(94151), t140612, uint32_t(1)); }); }); set(c2_61956, NM(49), t140617, SITE(94152)); t140617; });
(void)({ const Value t140618 = c2_61956; invoke(t140618, NM(134), SITE(94153), nullptr, uint32_t(0)); });
(void)({ const Value t140619 = P14_61952; ({ const Value t140620[] = {Value((-13.6)), Value((y_61954 - 0.1)), Value(27.2), Value(1.3), f9999(listed({Value(226.0), Value(222.0), Value(208.0)}), K_61947, T4_61950)}; invoke(t140619, NM(204), SITE(94154), t140620, uint32_t(5)); }); });
(void)({ const Value t140621 = P14_61952; ({ const Value t140622[] = {Value((-13.6)), Value((y_61954 + 0.1)), Value(27.2), Value(0.5), acc_61958, Value(false)}; invoke(t140621, NM(204), SITE(94155), t140622, uint32_t(6)); }); });
(void)({ const Value t140623 = P14_61952; ({ const Value t140624[] = {({ const Value t140630 = ({ Value t140626; t140626 = ({ const Value t140627 = get(get(get(K_61947, NM(90), SITE(94156)), NM(62), SITE(94157)), NM(2812), SITE(94158)); if (t140627.none()) goto L140625; element(t140627, get(({ const Value t140628 = get(K_61947, NM(90), SITE(94159)); ({ const Value t140629[] = {get(i_61948, NM(81), SITE(94160))}; invoke(t140628, NM(64), SITE(94161), t140629, uint32_t(1)); }); }), NM(67), SITE(94162))); }); L140625: t140626; }); truthy(t140630) ? t140630 : TX(7308); }), Value(0.0), Value((y_61954 + (truthy(({ Value t140632; t140632 = ({ const Value t140633 = get(get(get(K_61947, NM(90), SITE(94163)), NM(62), SITE(94164)), NM(2812), SITE(94165)); if (t140633.none()) goto L140631; element(t140633, get(({ const Value t140634 = get(K_61947, NM(90), SITE(94166)); ({ const Value t140635[] = {get(i_61948, NM(81), SITE(94167))}; invoke(t140634, NM(64), SITE(94168), t140635, uint32_t(1)); }); }), NM(67), SITE(94169))); }); L140631: t140632; })) ? 0.22 : 0.16))), Value((truthy(({ Value t140637; t140637 = ({ const Value t140638 = get(get(get(K_61947, NM(90), SITE(94170)), NM(62), SITE(94171)), NM(2812), SITE(94172)); if (t140638.none()) goto L140636; element(t140638, get(({ const Value t140639 = get(K_61947, NM(90), SITE(94173)); ({ const Value t140640[] = {get(i_61948, NM(81), SITE(94174))}; invoke(t140639, NM(64), SITE(94175), t140640, uint32_t(1)); }); }), NM(67), SITE(94176))); }); L140636: t140637; })) ? 0.4 : 0.62)), ({ const Value t140641 = K_61947; ({ const Value t140642[] = {G.WHITE12_1906, Value(0.96)}; invoke(t140641, NM(188), SITE(94177), t140642, uint32_t(2)); }); })}; invoke(t140623, NM(60), SITE(94178), t140624, uint32_t(5)); }); });
(void)({ const Value t140643[] = {K_61947, P14_61952, listed({listed({listed({Value((-13.6)), Value((y_61954 + 1.22))}), listed({Value(13.6), Value((y_61954 + 1.22))})})}), ({ Value t140645 = G.NEON3_1911; element(t140645, ({ Value t140644 = listed({TX(20), TX(22), TX(1923)}); element(t140644, Jmod(num(get(i_61948, NM(72), SITE(94179))), 3.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t140643, uint32_t(5)); });
if (less(get(L2_61957, NM(179), SITE(94180)), Value(0.01), 1)) {
{
(void)({ const Value t140649 = ({ const Value t140646 = K_61947; ({ const Value t140647[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t140648[] = {get(L2_61957, NM(179), SITE(94181)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t140648, uint32_t(3)); }))))}; invoke(t140646, NM(188), SITE(94182), t140647, uint32_t(2)); }); }); set(c2_61956, NM(49), t140649, SITE(94183)); t140649; });
{ double e_61961 = (-10.0);
for (; (e_61961 <= 10.0); (void)(e_61961 = (e_61961 + 4.0))) {
(void)({ const Value t140651 = c2_61956; ({ const Value t140652[] = {({ const Value t140653 = B8_61949; ({ const Value t140654[] = {Value(e_61961)}; invoke(t140653, NM(76), SITE(94184), t140654, uint32_t(1)); }); }), ({ const Value t140655 = B8_61949; ({ const Value t140656[] = {Value((y_61954 - 0.16))}; invoke(t140655, NM(198), SITE(94185), t140656, uint32_t(1)); }); }), Value((1.8 * num(get(B8_61949, NM(191), SITE(94186))))), Value(1.7)}; invoke(t140651, NM(235), SITE(94187), t140652, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// B 69772
Value w10000(const Call& c) { (void)c;     Value w_61962 = c[0]; Value d_61963 = c[1]; Value h4_61964 = c[2]; Value m3_61965 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_61962, d_61963, h4_61964}), m3_61965});
}
// toddy 69869
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61991 = c[0]; 
double b_61992 = ((num(({ const Value t140683[] = {s2_61991, Value(1.0)}; call(G.hash_29, undefined, t140683, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_61993 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_61992)), Value(0.4)}), listed({Value(((-0.013) + b_61992)), Value(0.84)}), listed({Value((0.013 + b_61992)), Value(0.84)}), listed({Value((0.012 + b_61992)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_61994 = listed({bark2_61993, ({ const Value t140684[] = {s2_61991, Value(b_61992), Value(0.87), Value(0.13)}; call(G.fan_1990, undefined, t140684, uint32_t(4)); }), ({ const Value t140685[] = {add(s2_61991, Value(3.0)), Value((b_61992 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140685, uint32_t(5)); }), ({ const Value t140686[] = {add(s2_61991, Value(5.0)), Value((b_61992 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_1990, undefined, t140686, uint32_t(5)); })}); Value g_61995 = ({ const Value t140687[] = {m3_61994}; call(G.many3_1926, undefined, t140687, uint32_t(1)); });
(void)({ const Value t140688 = bark2_61993; set(g_61995, NM(185), t140688, SITE(94211)); t140688; });
(void)({ const double t140689 = 13.0; set(g_61995, NM(1392), Value(t140689), SITE(94212)); t140689; });
(void)({ const Value t140690 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_61992)), Value(0.74)}), listed({Value(((-0.12) + b_61992)), Value(0.8)}), listed({Value(((-0.11) + b_61992)), Value(0.92)}), listed({Value(b_61992), Value(1.0)}), listed({Value((0.11 + b_61992)), Value(0.92)}), listed({Value((0.12 + b_61992)), Value(0.8)}), listed({Value((0.012 + b_61992)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_61995, NM(305), t140690, SITE(94213)); t140690; });
return g_61995;
}
// plain3 69921
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value X_62039 = c[0]; Value z_62040 = c[1]; Value base9_62041 = c[2]; Value k_62042 = c[3]; Value sd_62043 = c[4]; 
double n3_62044 = ({ double t140753 = (num(({ const Value t140751[] = {sd_62043, k_62042, Value((num(X_62039) / ((num(z_62040) * 0.4) + 220.0)))}; call(G.noise_30, undefined, t140751, uint32_t(3)); })) * 0.7); (t140753 + (num(({ const Value t140752[] = {sd_62043, add(k_62042, Value(40.0)), Value((num(X_62039) / ((num(z_62040) * 0.14) + 60.0)))}; call(G.noise_30, undefined, t140752, uint32_t(3)); })) * 0.3)); }); double r_62045 = (1.06 - Jhypot(num(({ const Value t140754[] = {sd_62043, add(k_62042, Value(100.0)), Value((num(X_62039) / ((num(z_62040) * 0.3) + 800.0)))}; call(G.noise_30, undefined, t140754, uint32_t(3)); })), 0.16));
return Value(({ double t140755 = ((num(base9_62041) - 0.8) + ((Jmin(num(z_62040), 900.0) * 0.004) * n3_62044)); (t140755 + (less(z_62040, Value(5000.0), 0) ? 0.0 : ((less(z_62040, Value(9000.0), 0) ? 90.0 : (less(z_62040, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_62045) * r_62045)) + (0.3 * n3_62044))))); }));
}
// q2 72359
Value f10169(double k_63214, Value i_63196, Box* y_63203, Box* e_63204) { Globals& G = *now_; 
return ({ const Value t144118[] = {get(i_63196, NM(72), SITE(96199)), Value(((num(y_63203->v) * 20.0) + k_63214)), e_63204->v}; call(G.hash_29, undefined, t144118, uint32_t(3)); });
}
// tapthe 74784
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value K_64095 = c[0]; Value i_64096 = c[1]; Value T4_64097 = c[2]; 
Value P14_64098 = ({ const Value t146466[] = {K_64095, T4_64097, i_64096}; call(G.P03_2110, undefined, t146466, uint32_t(3)); }); Value mat5_64099 = ({ const Value t146467[] = {K_64095}; call(G.near6_1913, undefined, t146467, uint32_t(1)); }); const Value t146468 = K_64095; needObject(t146468); Value L2_64100 = get(t146468, NM(190), SITE(97589)); Value sd_64101 = get(i_64096, NM(72), SITE(97590)); Value wall4_64102 = ({ const Value t146469[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_64099, undefined, t146469, uint32_t(1)); }); double W6_64103 = 46.0; double F6_64104 = 3.2;
(void)({ const Value t146470 = P14_64098; ({ const Value t146471[] = {Value(((-W6_64103) / 2.0)), Value(0.0), Value(W6_64103), Value(((F6_64104 * 5.0) + 1.0)), wall4_64102}; invoke(t146470, NM(204), SITE(97591), t146471, uint32_t(5)); }); });
(void)({ const Value t146472 = P14_64098; ({ const Value t146473[] = {Value((((-W6_64103) / 2.0) - 0.3)), Value(((F6_64104 * 5.0) + 0.8)), Value((W6_64103 + 0.6)), Value(0.5), ({ const Value t146474[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_64099, undefined, t146474, uint32_t(1)); })}; invoke(t146472, NM(204), SITE(97592), t146473, uint32_t(5)); }); });
for (Walk t146475(listed({Value((-8.0)), Value(8.0)})); t146475.next();) { Value a2_64105 = t146475.now();
{
(void)({ const Value t146476 = P14_64098; ({ const Value t146477[] = {Value((num(a2_64105) - 1.6)), Value(0.0), Value(3.2), Value(((F6_64104 * 5.0) + 3.0)), ({ const Value t146478[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_64099, undefined, t146478, uint32_t(1)); })}; invoke(t146476, NM(204), SITE(97593), t146477, uint32_t(5)); }); });
{ double f3_64106 = 0.0;
for (; (f3_64106 < 4.0); (f3_64106 = (f3_64106 + 1.0))) {
(void)({ const Value t146480 = P14_64098; ({ const Value t146481[] = {Value((num(a2_64105) - 0.8)), Value((3.4 + (f3_64106 * F6_64104))), Value(1.6), Value(1.5), ({ const Value t146482 = K_64095; ({ const Value t146483[] = {({ const Value t146484 = K_64095; ({ const Value t146485[] = {({ const Value t146486 = L2_64100; ({ const Value t146487[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t146486, NM(229), SITE(97594), t146487, uint32_t(1)); }); }), G.WARM10_1875, Value((0.5 * num(get(L2_64100, NM(179), SITE(97595)))))}; invoke(t146484, NM(189), SITE(97596), t146485, uint32_t(3)); }); })}; invoke(t146482, NM(188), SITE(97597), t146483, uint32_t(1)); }); })}; invoke(t146480, NM(204), SITE(97598), t146481, uint32_t(5)); }); });
} }
(void)({ const Value t146488 = P14_64098; ({ const Value t146489[] = {Value((num(a2_64105) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t146490 = K_64095; ({ const Value t146491[] = {G.BLACK9_1877, Value(0.5)}; invoke(t146490, NM(188), SITE(97599), t146491, uint32_t(2)); }); })}; invoke(t146488, NM(204), SITE(97600), t146489, uint32_t(5)); }); });
}
}
{ Box* f3_64107 = box(Value(1.0));
for (bool t146492 = false;; t146492 = true) { if (t146492) { f3_64107 = box(f3_64107->v); (f3_64107->v = Value((num(f3_64107->v) + 1.0)));
 } if (!less(f3_64107->v, Value(5.0), 0)) break;
{ Box* e_64108 = box(Value(0.0));
for (bool t146493 = false;; t146493 = true) { if (t146493) { e_64108 = box(e_64108->v); (e_64108->v = Value((num(e_64108->v) + 1.0)));
 } if (!less(e_64108->v, Value(11.0), 0)) break;
{
double x_64109 = ((((-W6_64103) / 2.0) + 0.6) + (num(e_64108->v) * 4.12)); double y_64111 = (num(f3_64107->v) * F6_64104);
if ((std::fabs((std::fabs((x_64109 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t146494 = P14_64098; ({ const Value t146495[] = {Value(x_64109), Value((y_64111 + 0.4)), Value(3.4), Value(2.2), ({ const Value t146496[] = {K_64095, f10372(1.0, sd_64101, f3_64107, e_64108)}; call(G.pane3_1915, undefined, t146496, uint32_t(2)); })}; invoke(t146494, NM(204), SITE(97601), t146495, uint32_t(5)); }); });
if (less(f10372(2.0, sd_64101, f3_64107, e_64108), Value(0.62), 0)) {
{
double o_64113 = (0.25 + (0.5 * num(f10372(3.0, sd_64101, f3_64107, e_64108))));
(void)({ const Value t146497 = P14_64098; ({ const Value t146498[] = {Value((x_64109 - 0.2)), Value((y_64111 - 0.15)), Value(3.8), Value(0.22), ({ const Value t146499[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_64099, undefined, t146499, uint32_t(1)); })}; invoke(t146497, NM(204), SITE(97602), t146498, uint32_t(5)); }); });
(void)({ const Value t146500 = P14_64098; ({ const Value t146501[] = {({ Arr* t146502 = array(3); t146502->push(listed({listed({Value((x_64109 - 0.2)), Value(y_64111)}), listed({Value((x_64109 - 0.2)), Value((y_64111 + 2.2))}), listed({Value((x_64109 + 3.6)), Value((y_64111 + 2.2))}), listed({Value((x_64109 + 3.6)), Value(y_64111)})})); spread(t146502, ({ const Value t146503 = global(NM(126), SITE(97603)); ({ const Value t146504[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10373, "", 2, {Value(x_64109), Value(y_64111)}, 2))}; invoke(t146503, NM(127), SITE(97604), t146504, uint32_t(2)); }); })); t146502->push(listed({listed({Value((x_64109 - 0.2)), Value((y_64111 + 1.1))}), listed({Value((x_64109 + 3.6)), Value((y_64111 + 1.1))})})); Value{t146502}; }), ({ const Value t146505[] = {({ Value t146506 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t146506, double(i32((num(f10372(4.0, sd_64101, f3_64107, e_64108)) * 3.0)) | i32(0.0))); })}; call(mat5_64099, undefined, t146505, uint32_t(1)); }), Value(0.9)}; invoke(t146500, NM(205), SITE(97605), t146501, uint32_t(3)); }); });
(void)({ const Value t146507 = P14_64098; ({ const Value t146508[] = {listed({listed({Value((x_64109 - 0.5)), Value((y_64111 + 2.5))}), listed({Value((x_64109 - 0.3)), Value((y_64111 + 2.75))}), listed({Value((x_64109 + 3.7)), Value((y_64111 + 2.75))}), listed({Value((x_64109 + 3.9)), Value((y_64111 + 2.5))})}), ({ const Value t146509[] = {({ Value t146510 = G.TIN2_1954; element(t146510, double(i32((num(f10372(5.0, sd_64101, f3_64107, e_64108)) * 5.0)) | i32(0.0))); })}; call(mat5_64099, undefined, t146509, uint32_t(1)); })}; invoke(t146507, NM(203), SITE(97606), t146508, uint32_t(2)); }); });
(void)({ o_64113; undefined; });
}
}
if (less(f10372(6.0, sd_64101, f3_64107, e_64108), Value(0.5), 0)) {
(void)({ const Value t146511 = P14_64098; ({ const Value t146512[] = {({ const Value t146513[] = {({ Value t146514 = e_64108->v; add(t146514, Value((num(f3_64107->v) * 9.0))); }), Value(((x_64109 + 0.6) + (2.0 * num(f10372(7.0, sd_64101, f3_64107, e_64108))))), Value((y_64111 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t146513, uint32_t(7)); }), ({ const Value t146515[] = {listed({Value(90.0), Value(130.0), Value(66.0)})}; call(mat5_64099, undefined, t146515, uint32_t(1)); })}; invoke(t146511, NM(203), SITE(97607), t146512, uint32_t(2)); }); });
}
if (less(f10372(8.0, sd_64101, f3_64107, e_64108), Value(0.4), 0)) {
(void)({ Value t146517 = made(SHAPE(431), {K_64095, P14_64098, mat5_64099, Value(double(i32(num(({ Value t146516 = add(sd_64101, Value((num(e_64108->v) * 5.0))); add(t146516, f3_64107->v); }))) & i32(4095.0)))}); f2525(t146517, (x_64109 + 1.7), (y_64111 + 1.9), 2.4, 4.0, G.CLOTHS_1879, 0.7); });
}
}
} }
} }
{ Box* e_64116 = box(Value(0.0));
for (bool t146518 = false;; t146518 = true) { if (t146518) { e_64116 = box(e_64116->v); (e_64116->v = Value((num(e_64116->v) + 1.0)));
 } if (!less(e_64116->v, Value(11.0), 0)) break;
{
double x_64117 = ((((-W6_64103) / 2.0) + 0.5) + (num(e_64116->v) * 4.12));
if ((std::fabs((std::fabs((x_64117 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t146519 = P14_64098; ({ const Value t146520[] = {Value(x_64117), Value(0.1), Value(3.6), Value(2.5), ({ const Value t146521 = K_64095; ({ const Value t146522[] = {({ const Value t146523 = K_64095; ({ const Value t146524[] = {({ const Value t146525 = L2_64100; ({ const Value t146526[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t146525, NM(229), SITE(97608), t146526, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_64100, NM(179), SITE(97609)))))}; invoke(t146523, NM(189), SITE(97610), t146524, uint32_t(3)); }); })}; invoke(t146521, NM(188), SITE(97611), t146522, uint32_t(1)); }); })}; invoke(t146519, NM(204), SITE(97612), t146520, uint32_t(5)); }); });
{ double k_64120 = 0.0;
for (; (k_64120 < 4.0); (k_64120 = (k_64120 + 1.0))) {
(void)({ const Value t146528 = P14_64098; ({ const Value t146529[] = {Value(((x_64117 + 0.2) + (k_64120 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f10374(k_64120, sd_64101, e_64116))))), ({ const Value t146530[] = {({ Value t146532 = G.FRUITS_2089; element(t146532, Jmod(num(({ double t146531 = (k_64120 * 3.0); add(Value(t146531), e_64116->v); })), 7.0)); })}; call(mat5_64099, undefined, t146530, uint32_t(1)); }), Value(false)}; invoke(t146528, NM(204), SITE(97613), t146529, uint32_t(6)); }); });
} }
(void)({ const Value t146533 = P14_64098; ({ const Value t146534[] = {listed({listed({Value((x_64117 - 0.2)), Value(2.9)}), listed({Value((x_64117 - 0.4)), Value(2.3)}), listed({Value((x_64117 + 4.0)), Value(2.3)}), listed({Value((x_64117 + 3.8)), Value(2.9)})}), ({ const Value t146535[] = {({ Value t146536 = G.CLOTHS_1879; element(t146536, double(i32((num(f10374(9.0, sd_64101, e_64116)) * 10.0)) | i32(0.0))); })}; call(mat5_64099, undefined, t146535, uint32_t(1)); })}; invoke(t146533, NM(203), SITE(97614), t146534, uint32_t(2)); }); });
}
} }
{ double e_64121 = 0.0;
for (; (e_64121 < 4.0); (e_64121 = (e_64121 + 1.0))) {
{
double x_64122 = ((-18.0) + (e_64121 * 12.0));
(void)({ const Value t146538 = P14_64098; ({ const Value t146539[] = {Value(x_64122), Value(((F6_64104 * 5.0) + 2.4)), Value(0.75), ({ const Value t146540[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_64099, undefined, t146540, uint32_t(1)); })}; invoke(t146538, NM(207), SITE(97615), t146539, uint32_t(4)); }); });
(void)({ const Value t146541 = P14_64098; ({ const Value t146542[] = {Value((x_64122 - 0.75)), Value(((F6_64104 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t146543[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_64099, undefined, t146543, uint32_t(1)); })}; invoke(t146541, NM(204), SITE(97616), t146542, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 76389
Value w10479(const Call& c) { (void)c;   const double H5_64506 = num(c.fn->held_()[0]);  Value x_64522 = c[0]; 
return listed({listed({x_64522, Value((H5_64506 + 0.4))}), listed({x_64522, Value((H5_64506 + 1.4))})});
}
// function 78924
Value w10667(const Call& c) { (void)c;   const double X_65846 = num(c.fn->held_()[0]);  Value __65856 = c[0]; Value e_65857 = c[1]; 
return listed({listed({Value((X_65846 - 0.9)), Value((num(e_65857) * 3.0))}), listed({Value((X_65846 + 0.9)), Value(((num(e_65857) * 3.0) + 3.0))})});
}
// each3 80339
Value w10811(const Call& c) { (void)c;     Value K_66823 = c[0]; Value z_66824 = c[1]; Value G14_66825 = c[2]; Value f3_66826 = c[3]; 
double m3_66827 = ({ Value t154345 = get(K_66823, NM(154), SITE(102117)); (num(t154345) / num(add(z_66824, get(K_66823, NM(249), SITE(102118))))); }); double a2_66828 = (std::floor((num(({ Value t154349 = get(K_66823, NM(81), SITE(102119)); add(t154349, Value(((({ Value t154348 = get(get(K_66823, NM(204), SITE(102120)), NM(0), SITE(102121)); (num(t154348) - num(({ const Value t154346 = K_66823; ({ const Value t154347[] = {get(K_66823, NM(81), SITE(102122)), z_66824}; invoke(t154346, NM(260), SITE(102123), t154347, uint32_t(2)); }); }))); }) - 60.0) / m3_66827))); })) / num(G14_66825))) - 1.0); double b_66829 = std::ceil((num(({ Value t154353 = get(K_66823, NM(81), SITE(102124)); add(t154353, Value(((({ Value t154352 = get(K_66823, NM(264), SITE(102125)); (num(t154352) - num(({ const Value t154350 = K_66823; ({ const Value t154351[] = {get(K_66823, NM(81), SITE(102126)), z_66824}; invoke(t154350, NM(260), SITE(102127), t154351, uint32_t(2)); }); }))); }) + 60.0) / m3_66827))); })) / num(G14_66825)));
{ double i_66830 = a2_66828;
for (; (i_66830 <= b_66829); (i_66830 = (i_66830 + 1.0))) {
(void)({ const Value t154355[] = {Value(i_66830), Value((i_66830 * num(G14_66825))), Value(m3_66827)}; call(f3_66826, undefined, t154355, uint32_t(3)); });
} }
return undefined;
}
// species 81012
Value w10868(const Call& c) { (void)c;     Value r_66985 = c[0]; 
return (less(r_66985, Value(0.5), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_66985, Value(0.8), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(10.0)})));
}
// slide 82722
Value w11032(const Call& c) { (void)c;     Value B8_67707 = c[0]; 
(void)({ const Value t155979 = B8_67707; ({ const Value t155980[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t155979, NM(195), SITE(103010), t155980, uint32_t(3)); }); });
(void)({ const Value t155981 = B8_67707; ({ const Value t155982[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t155981, NM(195), SITE(103011), t155982, uint32_t(3)); }); });
{ double y_67708 = 0.4;
for (; (y_67708 < 3.4); (void)(y_67708 = (y_67708 + 0.36))) {
(void)({ const Value t155984 = B8_67707; ({ const Value t155985[] = {listed({listed({Value((-2.0)), Value(y_67708)}), listed({Value((-1.2)), Value(y_67708)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t155984, NM(195), SITE(103012), t155985, uint32_t(3)); }); });
} }
(void)({ const Value t155986 = B8_67707; ({ const Value t155987[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t155986, NM(204), SITE(103013), t155987, uint32_t(5)); }); });
(void)({ const Value t155988 = B8_67707; ({ const Value t155989[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t155988, NM(203), SITE(103014), t155989, uint32_t(2)); }); });
(void)({ const Value t155990 = B8_67707; ({ const Value t155991[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t155990, NM(195), SITE(103015), t155991, uint32_t(3)); }); });
(void)({ const Value t155992 = B8_67707; ({ const Value t155993[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t155992, NM(195), SITE(103016), t155993, uint32_t(3)); }); });
return undefined;
}
// wash 82855
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67790 = c[0]; 
(void)({ const Value t156189 = E2_67790; ({ const Value t156190[] = {TX(494), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t156189, NM(421), SITE(103117), t156190, uint32_t(5)); }); });
(void)({ const Value t156191[] = {E2_67790, Value(5.0)}; call(G.cloth2_2401, undefined, t156191, uint32_t(2)); });
if (less(get(E2_67790, NM(891), SITE(103118)), Value(0.4), 1)) {
(void)({ const Value t156192 = E2_67790; ({ const Value t156193[] = {Value(1.0), Value(2.9), made(SHAPE(1691), {TX(771), Value((-1.0)), Value(0.0)})}; invoke(t156192, NM(877), SITE(103119), t156193, uint32_t(3)); }); });
}
return undefined;
}
// PLAY 83720
Value w11127(const Call& c) { (void)c;     Value B8_68029 = c[0]; 
(void)({ const Value t156726 = B8_68029; ({ const Value t156727[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t156726, NM(195), SITE(103514), t156727, uint32_t(3)); }); });
(void)({ const Value t156728 = B8_68029; ({ const Value t156729[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156728, NM(195), SITE(103515), t156729, uint32_t(4)); }); });
(void)({ const Value t156730 = B8_68029; ({ const Value t156731[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t156730, NM(195), SITE(103516), t156731, uint32_t(4)); }); });
(void)({ const Value t156732 = B8_68029; ({ const Value t156733[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156732, NM(204), SITE(103517), t156733, uint32_t(5)); }); });
(void)({ const Value t156734 = B8_68029; ({ const Value t156735[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t156734, NM(195), SITE(103518), t156735, uint32_t(3)); }); });
return undefined;
}
// more 83970
Value w11130(const Call& c) { (void)c;     Value K_68045 = c[0]; Value Q_68046 = c[1]; Value U2_68047 = c[2]; 
return f2976(K_68045, Q_68046, 57.4, U2_68047);
}
// crash 86272
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_68451 = c[0]; Value i_68452 = c[1]; Value T4_68453 = c[2]; 
const Value t157662 = K_68451; needObject(t157662); Value c2_68454 = get(t157662, NM(99), SITE(104061)); Value L2_68455 = get(t157662, NM(190), SITE(104062)); Value time_68456 = get(t157662, NM(94), SITE(104063)); Value P14_68457 = ({ const Value t157663[] = {K_68451, i_68452, T4_68453}; call(G.begin2_2574, undefined, t157663, uint32_t(3)); }); Value mat5_68458 = ({ const Value t157664[] = {K_68451, T4_68453}; call(G.matOf_2591, undefined, t157664, uint32_t(2)); }); Value n3_68459 = get(L2_68455, NM(179), SITE(104064)); double d_68460 = (truthy(double(i32(num(get(i_68452, NM(72), SITE(104065)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_68462 = ({ const Value t157665 = K_68451; ({ const Value t157666[] = {get(i_68452, NM(74), SITE(104066)), get(K_68451, NM(336), SITE(104067))}; invoke(t157665, NM(248), SITE(104068), t157666, uint32_t(2)); }); }); Value low9_68463 = ({ const Value t157667 = K_68451; ({ const Value t157668[] = {({ const Value t157669 = K_68451; ({ const Value t157670[] = {dust2_68462, G.BLACK17_2519, Value(0.42)}; invoke(t157669, NM(189), SITE(104069), t157670, uint32_t(3)); }); })}; invoke(t157667, NM(188), SITE(104070), t157668, uint32_t(1)); }); }); Value high4_68464 = ({ const Value t157671 = K_68451; ({ const Value t157672[] = {({ const Value t157673 = K_68451; ({ const Value t157674[] = {dust2_68462, G.WHITE20_2518, Value(0.12)}; invoke(t157673, NM(189), SITE(104071), t157674, uint32_t(3)); }); })}; invoke(t157671, NM(188), SITE(104072), t157672, uint32_t(1)); }); });
(void)({ const double t157675 = 0.9; set(c2_68454, NM(135), Value(t157675), SITE(104073)); t157675; });
(void)({ const Value t157676 = P14_68457; ({ const Value t157677[] = {listed({listed({Value(f11238((-150.0), d_68460)), Value(0.0)}), listed({Value(f11238((-96.0), d_68460)), Value(1.4), Value(f11238((-46.0), d_68460)), Value(8.0)}), listed({Value(f11238((-34.0), d_68460)), Value(4.0), Value(f11238((-30.0), d_68460)), Value(0.0)})}), high4_68464}; invoke(t157676, NM(456), SITE(104074), t157677, uint32_t(2)); }); });
(void)({ const Value t157678 = P14_68457; ({ const Value t157679[] = {listed({listed({Value(f11238((-138.0), d_68460)), Value(0.1)}), listed({Value(f11238((-90.0), d_68460)), Value(1.2), Value(f11238((-44.0), d_68460)), Value(5.4)}), listed({Value(f11238((-36.0), d_68460)), Value(2.0), Value(f11238((-32.0), d_68460)), Value(0.1)})}), low9_68463, Value(false)}; invoke(t157678, NM(456), SITE(104075), t157679, uint32_t(3)); }); });
(void)({ const Value t157680 = c2_68454; invoke(t157680, NM(54), SITE(104076), nullptr, uint32_t(0)); });
(void)({ const Value t157681 = c2_68454; invoke(t157681, NM(132), SITE(104077), nullptr, uint32_t(0)); });
(void)({ const Value t157682 = c2_68454; ({ const Value t157683[] = {({ const Value t157684 = P14_68457; ({ const Value t157685[] = {Value((-90.0))}; invoke(t157684, NM(76), SITE(104078), t157685, uint32_t(1)); }); }), ({ const Value t157686 = P14_68457; ({ const Value t157687[] = {Value(70.0)}; invoke(t157686, NM(198), SITE(104079), t157687, uint32_t(1)); }); }), Value((180.0 * num(get(P14_68457, NM(191), SITE(104080))))), Value((70.0 * num(get(P14_68457, NM(191), SITE(104081)))))}; invoke(t157682, NM(227), SITE(104082), t157683, uint32_t(4)); }); });
(void)({ const Value t157688 = c2_68454; invoke(t157688, NM(254), SITE(104083), nullptr, uint32_t(0)); });
(void)({ const Value t157689 = c2_68454; ({ const Value t157690[] = {({ const Value t157691 = P14_68457; ({ const Value t157692[] = {Value(f11238(4.0, d_68460))}; invoke(t157691, NM(76), SITE(104084), t157692, uint32_t(1)); }); }), ({ const Value t157693 = P14_68457; ({ const Value t157694[] = {Value(6.0)}; invoke(t157693, NM(198), SITE(104085), t157694, uint32_t(1)); }); })}; invoke(t157689, NM(153), SITE(104086), t157690, uint32_t(2)); }); });
(void)({ const Value t157695 = c2_68454; ({ const Value t157696[] = {Value(((-0.34) * d_68460))}; invoke(t157695, NM(526), SITE(104087), t157696, uint32_t(1)); }); });
double R3_68465 = (42.0 * num(get(P14_68457, NM(191), SITE(104088)))); Value g_68466 = ({ const Value t157697 = c2_68454; ({ const Value t157698[] = {Value(0.0), Value(((-R3_68465) * 0.32)), Value(0.0), Value((R3_68465 * 0.24))}; invoke(t157697, NM(225), SITE(104089), t157698, uint32_t(4)); }); });
(void)({ const Value t157699 = g_68466; ({ const Value t157700[] = {Value(0.0), ({ const Value t157701 = K_68451; ({ const Value t157702[] = {({ const Value t157703 = K_68451; ({ const Value t157704[] = {({ const Value t157705 = mat5_68458; ({ const Value t157706[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t157705, NM(1593), SITE(104090), t157706, uint32_t(1)); }); }), G.WHITE20_2518, Value((0.25 * num(get(L2_68455, NM(223), SITE(104091)))))}; invoke(t157703, NM(189), SITE(104092), t157704, uint32_t(3)); }); })}; invoke(t157701, NM(188), SITE(104093), t157702, uint32_t(1)); }); })}; invoke(t157699, NM(226), SITE(104094), t157700, uint32_t(2)); }); });
(void)({ const Value t157707 = g_68466; ({ const Value t157708[] = {Value(0.55), ({ const Value t157709 = K_68451; ({ const Value t157710[] = {({ const Value t157711 = mat5_68458; ({ const Value t157712[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t157711, NM(1593), SITE(104095), t157712, uint32_t(1)); }); })}; invoke(t157709, NM(188), SITE(104096), t157710, uint32_t(1)); }); })}; invoke(t157707, NM(226), SITE(104097), t157708, uint32_t(2)); }); });
(void)({ const Value t157713 = g_68466; ({ const Value t157714[] = {Value(0.62), ({ const Value t157715 = K_68451; ({ const Value t157716[] = {({ const Value t157717 = mat5_68458; ({ const Value t157718[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t157717, NM(1593), SITE(104098), t157718, uint32_t(1)); }); })}; invoke(t157715, NM(188), SITE(104099), t157716, uint32_t(1)); }); })}; invoke(t157713, NM(226), SITE(104100), t157714, uint32_t(2)); }); });
(void)({ const Value t157719 = g_68466; ({ const Value t157720[] = {Value(1.0), ({ const Value t157721 = K_68451; ({ const Value t157722[] = {({ const Value t157723 = mat5_68458; ({ const Value t157724[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t157723, NM(1593), SITE(104101), t157724, uint32_t(1)); }); })}; invoke(t157721, NM(188), SITE(104102), t157722, uint32_t(1)); }); })}; invoke(t157719, NM(226), SITE(104103), t157720, uint32_t(2)); }); });
(void)({ const Value t157725 = c2_68454; invoke(t157725, NM(132), SITE(104104), nullptr, uint32_t(0)); });
(void)({ const Value t157726 = c2_68454; ({ const Value t157727[] = {Value((-R3_68465)), Value(0.0)}; invoke(t157726, NM(139), SITE(104105), t157727, uint32_t(2)); }); });
(void)({ const Value t157728 = c2_68454; ({ const Value t157729[] = {Value(((-R3_68465) * 0.7)), Value(((-R3_68465) * 0.13)), Value(((-R3_68465) * 0.5)), Value(((-R3_68465) * 0.2)), Value(((-R3_68465) * 0.3)), Value(((-R3_68465) * 0.22))}; invoke(t157728, NM(334), SITE(104106), t157729, uint32_t(6)); }); });
(void)({ const Value t157730 = c2_68454; ({ const Value t157731[] = {Value(((-R3_68465) * 0.22)), Value(((-R3_68465) * 0.38)), Value((R3_68465 * 0.22)), Value(((-R3_68465) * 0.38)), Value((R3_68465 * 0.3)), Value(((-R3_68465) * 0.22))}; invoke(t157730, NM(334), SITE(104107), t157731, uint32_t(6)); }); });
(void)({ const Value t157732 = c2_68454; ({ const Value t157733[] = {Value((R3_68465 * 0.5)), Value(((-R3_68465) * 0.2)), Value((R3_68465 * 0.7)), Value(((-R3_68465) * 0.13)), Value(R3_68465), Value(0.0)}; invoke(t157732, NM(334), SITE(104108), t157733, uint32_t(6)); }); });
(void)({ const Value t157734 = c2_68454; ({ const Value t157735[] = {Value((R3_68465 * 0.6)), Value((R3_68465 * 0.15)), Value((R3_68465 * 0.3)), Value((R3_68465 * 0.2)), Value(0.0), Value((R3_68465 * 0.2))}; invoke(t157734, NM(334), SITE(104109), t157735, uint32_t(6)); }); });
(void)({ const Value t157736 = c2_68454; ({ const Value t157737[] = {Value(((-R3_68465) * 0.3)), Value((R3_68465 * 0.2)), Value(((-R3_68465) * 0.6)), Value((R3_68465 * 0.15)), Value((-R3_68465)), Value(0.0)}; invoke(t157736, NM(334), SITE(104110), t157737, uint32_t(6)); }); });
(void)({ const Value t157738 = c2_68454; invoke(t157738, NM(137), SITE(104111), nullptr, uint32_t(0)); });
(void)({ const Value t157739 = g_68466; set(c2_68454, NM(49), t157739, SITE(104112)); t157739; });
(void)({ const Value t157740 = c2_68454; invoke(t157740, NM(134), SITE(104113), nullptr, uint32_t(0)); });
(void)({ const Value t157743 = ({ const Value t157741 = K_68451; ({ const Value t157742[] = {get(K_68451, NM(195), SITE(104114)), Value(0.85)}; invoke(t157741, NM(188), SITE(104115), t157742, uint32_t(2)); }); }); set(c2_68454, NM(131), t157743, SITE(104116)); t157743; });
(void)({ const Value t157744 = c2_68454; invoke(t157744, NM(136), SITE(104117), nullptr, uint32_t(0)); });
(void)({ const Value t157745 = c2_68454; invoke(t157745, NM(132), SITE(104118), nullptr, uint32_t(0)); });
(void)({ const Value t157746 = c2_68454; ({ const Value t157747[] = {Value(((-R3_68465) * 0.3)), Value(((-R3_68465) * 0.22))}; invoke(t157746, NM(139), SITE(104119), t157747, uint32_t(2)); }); });
(void)({ const Value t157748 = c2_68454; ({ const Value t157749[] = {Value(0.0), Value(((-R3_68465) * 0.15)), Value((R3_68465 * 0.3)), Value(((-R3_68465) * 0.22))}; invoke(t157748, NM(322), SITE(104120), t157749, uint32_t(4)); }); });
(void)({ const Value t157750 = c2_68454; ({ const Value t157751[] = {Value((-R3_68465)), Value(0.0)}; invoke(t157750, NM(139), SITE(104121), t157751, uint32_t(2)); }); });
(void)({ const Value t157752 = c2_68454; ({ const Value t157753[] = {Value(0.0), Value((R3_68465 * 0.1)), Value(R3_68465), Value(0.0)}; invoke(t157752, NM(322), SITE(104122), t157753, uint32_t(4)); }); });
{ double e_68470 = 0.0;
for (; (e_68470 < 9.0); (e_68470 = (e_68470 + 1.0))) {
{
double u_68471 = ((e_68470 - 4.0) / 4.6);
(void)({ const Value t157755 = c2_68454; ({ const Value t157756[] = {Value(((R3_68465 * u_68471) * 0.34)), Value((((-R3_68465) * 0.19) + ((R3_68465 * 0.04) * (1.0 - (u_68471 * u_68471)))))}; invoke(t157755, NM(139), SITE(104123), t157756, uint32_t(2)); }); });
(void)({ const Value t157757 = c2_68454; ({ const Value t157758[] = {Value(((R3_68465 * u_68471) * 0.86)), Value(((R3_68465 * 0.03) * (1.0 - (u_68471 * u_68471))))}; invoke(t157757, NM(138), SITE(104124), t157758, uint32_t(2)); }); });
}
} }
(void)({ const double t157759 = 0.7; set(c2_68454, NM(135), Value(t157759), SITE(104125)); t157759; });
(void)({ const Value t157764 = ({ const Value t157760 = K_68451; ({ const Value t157761[] = {({ const Value t157762 = K_68451; ({ const Value t157763[] = {get(K_68451, NM(195), SITE(104126)), G.BLACK17_2519, Value(0.3)}; invoke(t157762, NM(189), SITE(104127), t157763, uint32_t(3)); }); }), Value(0.5)}; invoke(t157760, NM(188), SITE(104128), t157761, uint32_t(2)); }); }); set(c2_68454, NM(131), t157764, SITE(104129)); t157764; });
(void)({ const Value t157765 = c2_68454; invoke(t157765, NM(136), SITE(104130), nullptr, uint32_t(0)); });
(void)({ const Value t157766 = c2_68454; invoke(t157766, NM(132), SITE(104131), nullptr, uint32_t(0)); });
(void)({ const Value t157767 = c2_68454; ({ const Value t157768[] = {Value((R3_68465 * 0.34)), Value(((-R3_68465) * 0.12))}; invoke(t157767, NM(139), SITE(104132), t157768, uint32_t(2)); }); });
(void)({ const Value t157769 = c2_68454; ({ const Value t157770[] = {Value((R3_68465 * 0.5)), Value(((-R3_68465) * 0.15))}; invoke(t157769, NM(138), SITE(104133), t157770, uint32_t(2)); }); });
(void)({ const Value t157771 = c2_68454; ({ const Value t157772[] = {Value((R3_68465 * 0.58)), Value(((-R3_68465) * 0.05))}; invoke(t157771, NM(138), SITE(104134), t157772, uint32_t(2)); }); });
(void)({ const Value t157773 = c2_68454; ({ const Value t157774[] = {Value((R3_68465 * 0.47)), Value(((-R3_68465) * 0.01))}; invoke(t157773, NM(138), SITE(104135), t157774, uint32_t(2)); }); });
(void)({ const Value t157775 = c2_68454; ({ const Value t157776[] = {Value((R3_68465 * 0.4)), Value(((-R3_68465) * 0.05))}; invoke(t157775, NM(138), SITE(104136), t157776, uint32_t(2)); }); });
(void)({ const Value t157777 = c2_68454; invoke(t157777, NM(137), SITE(104137), nullptr, uint32_t(0)); });
(void)({ const Value t157780 = ({ const Value t157778 = K_68451; ({ const Value t157779[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t157778, NM(188), SITE(104138), t157779, uint32_t(1)); }); }); set(c2_68454, NM(49), t157780, SITE(104139)); t157780; });
(void)({ const Value t157781 = c2_68454; invoke(t157781, NM(134), SITE(104140), nullptr, uint32_t(0)); });
double a2_68467 = (0.3 + ({ double t157782 = (0.22 * std::sin((num(time_68456) * 0.31))); (t157782 * std::sin((num(time_68456) * 0.083))); }));
{ double e_68472 = 0.0;
for (; (e_68472 < 7.0); (e_68472 = (e_68472 + 1.0))) {
{
double u_68473 = ((e_68472 - 3.0) / 3.4); Value q2_68474 = ({ const Value t157784[] = {Value((a2_68467 + (0.6 * ((std::sin(({ double t157785 = (num(time_68456) * 0.5); (t157785 - e_68472); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp_25, undefined, t157784, uint32_t(1)); });
(void)({ const Value t157788 = ({ const Value t157786 = K_68451; ({ const Value t157787[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_68474}; invoke(t157786, NM(188), SITE(104141), t157787, uint32_t(2)); }); }); set(c2_68454, NM(49), t157788, SITE(104142)); t157788; });
(void)({ const Value t157789 = c2_68454; ({ const Value t157790[] = {Value((((R3_68465 * u_68473) * 0.8) - 1.2)), Value((((R3_68465 * 0.035) * (1.0 - (u_68473 * u_68473))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t157789, NM(235), SITE(104143), t157790, uint32_t(4)); }); });
if (less(n3_68459, Value(0.1), 1)) {
(void)({ const Value t157791[] = {K_68451, Value(((R3_68465 * u_68473) * 0.8)), Value((R3_68465 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_68474)) * num(n3_68459)))}; call(G.glow2_1917, undefined, t157791, uint32_t(6)); });
}
}
} }
(void)({ const Value t157792 = c2_68454; invoke(t157792, NM(61), SITE(104144), nullptr, uint32_t(0)); });
(void)({ const Value t157793 = P14_68457; ({ const Value t157794[] = {listed({listed({Value(f11238((-52.0), d_68460)), Value(0.0)}), listed({Value(f11238((-34.0), d_68460)), Value(11.0), Value(f11238((-8.0), d_68460)), Value(5.6)}), listed({Value(f11238(12.0, d_68460)), Value(2.2), Value(f11238(34.0, d_68460)), Value(7.4)}), listed({Value(f11238(52.0, d_68460)), Value(9.0), Value(f11238(70.0, d_68460)), Value(0.0)})}), ({ const Value t157795 = K_68451; ({ const Value t157796[] = {dust2_68462}; invoke(t157795, NM(188), SITE(104145), t157796, uint32_t(1)); }); }), Value(false)}; invoke(t157793, NM(456), SITE(104146), t157794, uint32_t(3)); }); });
(void)({ const Value t157797 = P14_68457; ({ const Value t157798[] = {listed({listed({Value(f11238((-52.0), d_68460)), Value(0.0)}), listed({Value(f11238((-34.0), d_68460)), Value(11.0), Value(f11238((-8.0), d_68460)), Value(5.6)}), listed({Value(f11238(12.0, d_68460)), Value(2.2), Value(f11238(34.0, d_68460)), Value(7.4)}), listed({Value(f11238(52.0, d_68460)), Value(9.0), Value(f11238(70.0, d_68460)), Value(0.0)})}), null}; invoke(t157797, NM(456), SITE(104147), t157798, uint32_t(2)); }); });
Value posts3_68468 = Value(array());
{ double e_68475 = (-6.0);
for (; (e_68475 <= 6.0); (e_68475 = (e_68475 + 1.0))) {
(void)({ const Value t157800 = posts3_68468; ({ const Value t157801[] = {listed({listed({Value((e_68475 * 13.0)), Value(0.0)}), listed({Value((e_68475 * 13.0)), Value(1.7)})})}; invoke(t157800, NM(5), SITE(104148), t157801, uint32_t(1)); }); });
} }
(void)({ const Value t157802 = P14_68457; ({ const Value t157803[] = {posts3_68468, ({ const Value t157804[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_68458, undefined, t157804, uint32_t(1)); }), Value(1.4)}; invoke(t157802, NM(205), SITE(104149), t157803, uint32_t(3)); }); });
(void)({ const Value t157805 = P14_68457; ({ const Value t157806[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t157807[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_68458, undefined, t157807, uint32_t(1)); }), Value(0.9)}; invoke(t157805, NM(205), SITE(104150), t157806, uint32_t(3)); }); });
for (Walk t157808(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t157808.next();) { Value X_68476 = t157808.now();
{
(void)({ const Value t157809 = P14_68457; ({ const Value t157810[] = {listed({listed({listed({X_68476, Value(0.0)}), listed({X_68476, Value(10.0)})})}), null, Value(1.1)}; invoke(t157809, NM(205), SITE(104151), t157810, uint32_t(3)); }); });
(void)({ const Value t157811 = P14_68457; ({ const Value t157812[] = {Value((num(X_68476) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t157813[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_68458, undefined, t157813, uint32_t(1)); })}; invoke(t157811, NM(204), SITE(104152), t157812, uint32_t(5)); }); });
if (less(n3_68459, Value(0.02), 1)) {
{
(void)({ const Value t157814[] = {K_68451, ({ const Value t157815 = P14_68457; ({ const Value t157816[] = {X_68476}; invoke(t157815, NM(76), SITE(104153), t157816, uint32_t(1)); }); }), ({ const Value t157817 = P14_68457; ({ const Value t157818[] = {Value(10.0)}; invoke(t157817, NM(198), SITE(104154), t157818, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68457, NM(191), SITE(104155))))), G.COOL_2358, Value((0.8 * num(n3_68459)))}; call(G.glow2_1917, undefined, t157814, uint32_t(6)); });
(void)({ const Value t157821 = ({ const Value t157819 = K_68451; ({ const Value t157820[] = {G.COOL_2358, Value((0.1 * num(n3_68459)))}; invoke(t157819, NM(188), SITE(104156), t157820, uint32_t(2)); }); }); set(c2_68454, NM(49), t157821, SITE(104157)); t157821; });
(void)({ const Value t157822 = c2_68454; invoke(t157822, NM(132), SITE(104158), nullptr, uint32_t(0)); });
(void)({ const Value t157823 = c2_68454; ({ const Value t157824[] = {({ const Value t157825 = P14_68457; ({ const Value t157826[] = {X_68476}; invoke(t157825, NM(76), SITE(104159), t157826, uint32_t(1)); }); }), ({ const Value t157827 = P14_68457; ({ const Value t157828[] = {Value(10.0)}; invoke(t157827, NM(198), SITE(104160), t157828, uint32_t(1)); }); })}; invoke(t157823, NM(139), SITE(104161), t157824, uint32_t(2)); }); });
(void)({ const Value t157829 = c2_68454; ({ const Value t157830[] = {({ const Value t157831 = P14_68457; ({ const Value t157832[] = {Value(((num(X_68476) * 0.4) - 18.0))}; invoke(t157831, NM(76), SITE(104162), t157832, uint32_t(1)); }); }), ({ const Value t157833 = P14_68457; ({ const Value t157834[] = {Value(0.0)}; invoke(t157833, NM(198), SITE(104163), t157834, uint32_t(1)); }); })}; invoke(t157829, NM(138), SITE(104164), t157830, uint32_t(2)); }); });
(void)({ const Value t157835 = c2_68454; ({ const Value t157836[] = {({ const Value t157837 = P14_68457; ({ const Value t157838[] = {Value(((num(X_68476) * 0.4) + 16.0))}; invoke(t157837, NM(76), SITE(104165), t157838, uint32_t(1)); }); }), ({ const Value t157839 = P14_68457; ({ const Value t157840[] = {Value(0.0)}; invoke(t157839, NM(198), SITE(104166), t157840, uint32_t(1)); }); })}; invoke(t157835, NM(138), SITE(104167), t157836, uint32_t(2)); }); });
(void)({ const Value t157841 = c2_68454; invoke(t157841, NM(134), SITE(104168), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t157842 = P14_68457; ({ const Value t157843[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t157844[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68458, undefined, t157844, uint32_t(1)); })}; invoke(t157842, NM(456), SITE(104169), t157843, uint32_t(2)); }); });
(void)({ const Value t157845 = P14_68457; ({ const Value t157846[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t157847 = K_68451; ({ const Value t157848[] = {({ const Value t157849 = K_68451; ({ const Value t157850[] = {({ const Value t157851 = mat5_68458; ({ const Value t157852[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t157851, NM(1593), SITE(104170), t157852, uint32_t(1)); }); }), G.WARM17_2357, Value((0.9 * num(n3_68459)))}; invoke(t157849, NM(189), SITE(104171), t157850, uint32_t(3)); }); })}; invoke(t157847, NM(188), SITE(104172), t157848, uint32_t(1)); }); })}; invoke(t157845, NM(204), SITE(104173), t157846, uint32_t(5)); }); });
for (Walk t157853(listed({listed({Value((-40.0)), TX(2051)}), listed({Value(44.0), TX(2051)}), listed({Value(84.0), TX(2059)})})); t157853.next();) { const Value t157854 = listOf(t157853.now()); Value X_68477 = element(t157854, 0.0); Value k_68478 = element(t157854, 1.0);
(void)({ const Value t157855 = K_68451; ({ const Value t157856[] = {made(SHAPE(458), {k_68478, add(Value(Jmod(num(get(i_68452, NM(72), SITE(104174))), 90.0)), X_68477), add(get(i_68452, NM(81), SITE(104175)), X_68477), Value((less(X_68477, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7002), Value(0.0), Value(1.0)}), Value((num(get(i_68452, NM(74), SITE(104176))) - 6.0)), Value(function(w11239, "", 1, {K_68451, i_68452}, 2))}; invoke(t157855, NM(1442), SITE(104177), t157856, uint32_t(3)); }); });
}
{ double e_68480 = 0.0;
for (; (e_68480 < 6.0); (e_68480 = (e_68480 + 1.0))) {
(void)({ const Value t157858[] = {K_68451, Value(({ double t157861 = ({ double t157859 = (num(get(i_68452, NM(81), SITE(104178))) - 22.0); (t157859 + (e_68480 * 9.4)); }); (t157861 + (1.5 * std::sin(({ double t157860 = (num(time_68456) * 0.1); (t157860 + e_68480); })))); })), Value((num(get(i_68452, NM(74), SITE(104179))) - 9.0)), made(SHAPE(1728), {Value((truthy(double(i32(e_68480) & i32(1.0))) ? (-1.0) : 1.0)), ((e_68480 == 2.0) ? TX(608) : ({ 0.0; undefined; })), element(G.HUE_2583, 2.0)})}; call(G.standing_2520, undefined, t157858, uint32_t(4)); });
} }
return undefined;
}
// laid 88056
Value w11368(const Call& c) { (void)c;     Value f3_69250 = c[0]; 
return Value(function(w11369, "", 6, {f3_69250}, 2));
}
// higan 88313
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value d_69295 = c[0]; 
return ({ const Value t159952[] = {d_69295, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2631, undefined, t159952, uint32_t(5)); });
}
// sw 88529
double f11428(double i_69521, Value K_69510, Value a2_69512) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_69510, NM(94), SITE(105616))) * 1.3) + (i_69521 * 0.8))), a2_69512))));
}
// neon 89807
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_69893 = c[0]; Value P14_69894 = c[1]; Value r_69895 = c[2]; Value i_69896 = c[3]; Value G14_69897 = c[4]; Value X_69898 = c[5]; 
Value u_69899 = ({ const Value t160960[] = {Value(1.0)}; call(r_69895, undefined, t160960, uint32_t(1)); }); double n3_69900 = (std::fabs(num(i_69896)) * 4.0);
if (less(u_69899, Value(0.1), 0)) {
{
(void)({ const Value t160961[] = {K_69893, P14_69894, r_69895, i_69896, G14_69897, X_69898}; call(G.cornershrineOr_2722, undefined, t160961, uint32_t(6)); });
return undefined;
}
}
if (less(u_69899, Value(0.24), 0)) {
{
(void)({ const Value t160962[] = {K_69893, P14_69894, Value(0.2), Value((num(G14_69897) - 0.4)), i_69896, X_69898, Value((5.0 + double(i32((num(({ const Value t160963[] = {Value(2.0)}; call(r_69895, undefined, t160963, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_2718, undefined, t160962, uint32_t(7)); });
(void)f3324(K_69893, P14_69894, 2.0, 9.0, (num(G14_69897) - 4.0), 8.5, i_69896);
return undefined;
}
}

if (less(u_69899, Value(0.8), 0)) {
{
double w_69903 = (less(u_69899, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t160964[] = {K_69893, X_69898, G14_69897, Value(function(w11494, "", 0, {K_69893, P14_69894, G14_69897, Value(w_69903), Value(n3_69900), X_69898}, 2)), Value(function(w11495, "", 0, {K_69893, P14_69894, G14_69897, Value(w_69903), Value(n3_69900), X_69898}, 2))}; call(G.pair_2720, undefined, t160964, uint32_t(5)); });
}
} else {
(void)({ const Value t160965[] = {K_69893, P14_69894, Value(0.0), G14_69897, Value((n3_69900 + 1.0)), X_69898, made(SHAPE(1752), {Value((7.0 + double(i32((num(({ const Value t160966[] = {Value(3.0)}; call(r_69895, undefined, t160966, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_2716, undefined, t160965, uint32_t(7)); });
}
return undefined;
}
// function 89827
Value w11497(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69904 = c.fn->held_()[0]; const Value P14_69905 = c.fn->held_()[1]; const Value G14_69908 = c.fn->held_()[2]; const double n3_69910 = num(c.fn->held_()[3]); const Value X_69909 = c.fn->held_()[4]; const Value r_69906 = c.fn->held_()[5];   
return ({ const Value t160974[] = {K_69904, P14_69905, Value(0.0), Value((num(G14_69908) * 0.48)), Value((n3_69910 + 1.0)), X_69909, made(SHAPE(1753), {Value((7.0 + double(i32((num(({ const Value t160975[] = {Value(3.0)}; call(r_69906, undefined, t160975, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2716, undefined, t160974, uint32_t(7)); });
}
// function 91638
Value w11566(const Call& c) { (void)c;   const double dir_70339 = num(c.fn->held_()[0]);  Value __70342 = c[0]; Value e_70343 = c[1]; 
return f11565(Value((num(e_70343) / 12.0)), dir_70339);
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
// posts 92356
Value w11629(const Call& c) { (void)c;     Value K_70854 = c[0]; Value a2_70855 = c[1]; Value b_70856 = c[2]; Value z_70857 = c[3]; Value S37_70858 = c[4]; Value h0_70859 = c[5]; Value h1_70860 = c[6]; Value col_70861 = c[7]; Value w_70862 = c[8]; 
const Value t163486 = K_70854; needObject(t163486); Value c2_70863 = get(t163486, NM(99), SITE(107173)); Value PX_70864 = get(t163486, NM(260), SITE(107174)); Value PY_70865 = get(t163486, NM(261), SITE(107175)); Value world_70866 = get(t163486, NM(90), SITE(107176));
(void)({ const Value t163487 = c2_70863; invoke(t163487, NM(132), SITE(107177), nullptr, uint32_t(0)); });
{ Value X_70867 = Value((std::ceil((num(a2_70855) / num(S37_70858))) * num(S37_70858)));
for (; less(X_70867, b_70856, 2); (void)(X_70867 = add(X_70867, S37_70858))) {
{
Value x_70868 = ({ const Value t163489[] = {X_70867, z_70857}; call(PX_70864, undefined, t163489, uint32_t(2)); });
(void)({ const Value t163490 = c2_70863; ({ const Value t163491[] = {x_70868, ({ const Value t163492[] = {add(({ const Value t163493 = world_70866; ({ const Value t163494[] = {X_70867}; invoke(t163493, NM(338), SITE(107178), t163494, uint32_t(1)); }); }), h0_70859), z_70857}; call(PY_70865, undefined, t163492, uint32_t(2)); })}; invoke(t163490, NM(139), SITE(107179), t163491, uint32_t(2)); }); });
(void)({ const Value t163495 = c2_70863; ({ const Value t163496[] = {x_70868, ({ const Value t163497[] = {add(({ const Value t163498 = world_70866; ({ const Value t163499[] = {X_70867}; invoke(t163498, NM(338), SITE(107180), t163499, uint32_t(1)); }); }), h1_70860), z_70857}; call(PY_70865, undefined, t163497, uint32_t(2)); })}; invoke(t163495, NM(138), SITE(107181), t163496, uint32_t(2)); }); });
}
} }
(void)({ const Value t163500 = col_70861; set(c2_70863, NM(131), t163500, SITE(107182)); t163500; });
(void)({ const Value t163501 = w_70862; set(c2_70863, NM(135), t163501, SITE(107183)); t163501; });
(void)({ const Value t163502 = c2_70863; invoke(t163502, NM(136), SITE(107184), nullptr, uint32_t(0)); });
return undefined;
}
// deerpark 93382
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_71537 = c[0]; Value q2_71538 = c[1]; Value T4_71539 = c[2]; 
double n3_71540 = (3.0 + double(i32((num(({ const Value t165481 = T4_71539; ({ const Value t165482[] = {Value(1.0)}; invoke(t165481, NM(97), SITE(108322), t165482, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_71543 = 0.0;
for (; (j_71543 < n3_71540); (j_71543 = (j_71543 + 1.0))) {
(void)({ const Value t165484 = K_71537; ({ const Value t165485[] = {TX(7920), ({ Value t165486 = get(q2_71538, NM(81), SITE(108323)); add(t165486, Value(((j_71543 - (n3_71540 / 2.0)) * 1.9))); }), Value(({ Value t165487 = get(q2_71538, NM(74), SITE(108324)); (num(t165487) - (0.4 * double(i32(j_71543) & i32(1.0)))); })), made(SHAPE(1775), {Value((truthy(double(i32(j_71543) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t165488 = T4_71539; ({ const Value t165489[] = {Value((5.0 + j_71543))}; invoke(t165488, NM(97), SITE(108325), t165489, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(7923), TX(7922), Value(((Jmod(j_71543, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t165490 = (num(get(K_71537, NM(94), SITE(108326))) * 3.0); (t165490 + j_71543); }))})}; invoke(t165484, NM(914), SITE(108327), t165485, uint32_t(4)); }); });
} }
(void)({ const Value t165491 = K_71537; ({ const Value t165492[] = {add(add(get(q2_71538, NM(81), SITE(108328)), Value((n3_71540 * 0.95))), Value(0.6)), get(q2_71538, NM(74), SITE(108329)), ({ Obj* t165493 = object(3); copyInto(t165493, ({ const Value t165494 = K_71537; ({ const Value t165495[] = {get(q2_71538, NM(78), SITE(108330))}; invoke(t165494, NM(323), SITE(108331), t165495, uint32_t(1)); }); })); t165493->put(NM(84), TX(638)); t165493->put(NM(85), Value((-1.0))); Value{t165493}; })}; invoke(t165491, NM(96), SITE(108332), t165492, uint32_t(3)); }); });
Value P14_71541 = ({ const Value t165496[] = {K_71537, T4_71539}; call(G.at7_2782, undefined, t165496, uint32_t(2)); }); Value f3_71542 = ({ const Value t165497[] = {K_71537}; call(G.near6_1913, undefined, t165497, uint32_t(1)); });
(void)({ const Value t165498 = P14_71541; ({ const Value t165499[] = {Value((n3_71540 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t165500[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_71542, undefined, t165500, uint32_t(1)); })}; invoke(t165498, NM(204), SITE(108333), t165499, uint32_t(5)); }); });
(void)({ const Value t165501 = P14_71541; ({ const Value t165502[] = {TX(7924), Value((n3_71540 + 1.5)), Value(0.9), Value(0.3), ({ const Value t165503[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_71542, undefined, t165503, uint32_t(1)); })}; invoke(t165501, NM(60), SITE(108334), t165502, uint32_t(5)); }); });
(void)({ const Value t165504 = P14_71541; ({ const Value t165505[] = {listed({listed({listed({Value((n3_71540 + 1.5)), Value(0.0)}), listed({Value((n3_71540 + 1.5)), Value(0.8)})})}), ({ const Value t165506[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71542, undefined, t165506, uint32_t(1)); }), Value(1.0)}; invoke(t165504, NM(205), SITE(108335), t165505, uint32_t(3)); }); });
return undefined;
}
// lavender 93442
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K_71587 = c[0]; Value q2_71588 = c[1]; Value T4_71589 = c[2]; 
(void)({ const Value t165600[] = {K_71587, q2_71588, T4_71589, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t165605 = ({ const Value t165601[] = {({ const Value t165602[] = {K_71587}; call(G.dayOf2_2627, undefined, t165602, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_28, undefined, t165601, uint32_t(3)); }); (num(t165605) * (1.0 - num(({ const Value t165603[] = {({ const Value t165604[] = {K_71587}; call(G.dayOf2_2627, undefined, t165604, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_28, undefined, t165603, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_2803, undefined, t165600, uint32_t(6)); });
return undefined;
}
// function 93706
Value w11771(const Call& c) { (void)c;   const Value K_71714 = c.fn->held_()[0];  Value __71727 = c[0]; Value e_71728 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_71714, NM(94), SITE(108593)), e_71728)))))), Value((0.3 + (num(e_71728) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_71728) * 0.28)))})});
}
// road5 93774
Value w11779(const Call& c) { Globals& G = *now_; (void)c;     Value K_71770 = c[0]; Value o_71771 = c[1]; 
(void)({ const Value t166095[] = {K_71770, o_71771}; call(G.centre_5815, undefined, t166095, uint32_t(2)); });
(void)f3365(K_71770, o_71771);
(void)f3370(K_71770);
return undefined;
}
// function 96511
Value w11996(const Call& c) { (void)c;   Box* k_72759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_72760 = c[0]; 
(void)(k_72759->v = made(SHAPE(1796), {get(K_72760, NM(239), SITE(109746)), get(K_72760, NM(242), SITE(109747)), get(K_72760, NM(1339), SITE(109748)), get(K_72760, NM(240), SITE(109749)), get(K_72760, NM(244), SITE(109750))}));
return Value(1.0);
}
// function 96744
Value w12051(const Call& c) { (void)c;     Value f3_72983 = c[0]; 
return Value(((-num(get(f3_72983, NM(1628), SITE(110040)))) - 0.5));
}
// lights 98876
Value w12325(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_5865;
}
// go 99141
Value w12336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t169823 = 3.4; set(self, NM(81), Value(t169823), SITE(111339)); t169823; });
(void)({ const double t169824 = 1.5; set(self, NM(80), Value(t169824), SITE(111340)); t169824; });
(void)({ const double t169825 = 0.0; set(self, NM(93), Value(t169825), SITE(111341)); t169825; });
(void)({ const Value t169826 = null; set(self, NM(601), t169826, SITE(111342)); t169826; });
(void)({ const double t169827 = 0.0; set(self, NM(171), Value(t169827), SITE(111343)); t169827; });
return undefined;
}
// function 100043
Value w12375(const Call& c) { (void)c;   const Value stamps_74454 = c.fn->held_()[0];  Value K_74456 = c[0]; 
(void)({ const Value t170350 = get(K_74456, NM(62), SITE(111649)); set(stamps_74454, NM(62), t170350, SITE(111650)); t170350; });
return Value(1.0);
}
// S37 100599
Value f12482(double h0_74965, double h1_74966, Value col_74967, double off3_74968, double off1_74969, Value L2_74925, Value A3_74962, Value B8_74963, Value C3_74934, Value g_74947, Value at11_74926, Value o_74950, Value side7_74946) { if (missing(off3_74968)) off3_74968 = 0.0; if (missing(off1_74969)) off1_74969 = off3_74968; 
return ({ const Value t171444 = L2_74925; ({ const Value t171445[] = {f12481(A3_74962, off3_74968, h0_74965, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(B8_74963, off3_74968, h0_74965, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(B8_74963, off1_74969, h1_74966, C3_74934, g_74947, at11_74926, o_74950, side7_74946), f12481(A3_74962, off1_74969, h1_74966, C3_74934, g_74947, at11_74926, o_74950, side7_74946), col_74967, Value(3.0)}; invoke(t171444, NM(1588), SITE(112599), t171445, uint32_t(6)); }); });
}
// function 101615
Value w12612(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75792 = c.fn->held_()[0]; const Value t_75793 = c.fn->held_()[1];  Value q2_75794 = c[0]; Value i_75795 = c[1]; 
return ({ const Value t173198[] = {q2_75794, element(b_75792, i_75795), t_75793}; call(G.mix7_3144, undefined, t173198, uint32_t(3)); });
}
// pane4 103468
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76134 = c[0]; Value d_76135 = c[1]; Value y02_76136 = c[2]; Value y12_76137 = c[3]; Value t174088 = c[4]; if (t174088.undef()) t174088 = Value(1.2); Value f3_76138 = t174088; 
(void)({ const Value t174089 = P14_76134; ({ const Value t174090[] = {d_76135, Value((2.0 * num(f3_76138))), TX(1408), Value(1.0)}; invoke(t174089, NM(1709), SITE(114856), t174090, uint32_t(4)); }); });
(void)({ const Value t174091 = P14_76134; ({ const Value t174092[] = {d_76135, y02_76136, y12_76137, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3172})})}; invoke(t174091, NM(1710), SITE(114857), t174092, uint32_t(4)); }); });
return undefined;
}
// first 104618
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76343 = c[0]; 
(void)({ const Value t175455 = P14_76343; ({ const Value t175456[] = {({ const Value t175457[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175457, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175455, NM(154), SITE(115231), t175456, uint32_t(2)); }); });
(void)({ const Value t175458 = P14_76343; ({ const Value t175459[] = {({ const Value t175460[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3164, undefined, t175460, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175458, NM(192), SITE(115232), t175459, uint32_t(4)); }); });
for (Walk t175461(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t175461.next();) { Value x_76344 = t175461.now();
{
(void)({ const Value t175462 = P14_76343; ({ const Value t175463[] = {({ const Value t175464[] = {Value((num(x_76344) - 11.0)), Value(301.0), add(x_76344, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175464, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t175462, NM(154), SITE(115233), t175463, uint32_t(2)); }); });
(void)({ const Value t175465 = P14_76343; ({ const Value t175466[] = {({ const Value t175467[] = {Value((num(x_76344) - 11.0)), Value(301.0), add(x_76344, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3162, undefined, t175467, uint32_t(5)); }), Value(0.8), TX(2349), Value(0.8)}; invoke(t175465, NM(156), SITE(115234), t175466, uint32_t(4)); }); });
}
}
return undefined;
}
// back 104986
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76407 = c[0]; 
(void)f4059(P14_76407, 121.0, 122.0, 392.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t175781[] = {P14_76407, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3240, undefined, t175781, uint32_t(4)); });
(void)f4060(P14_76407, 118.0, undefined);
(void)({ const Value t175782[] = {P14_76407, Value(128.0)}; call(G.sheets_3239, undefined, t175782, uint32_t(2)); });
(void)({ const Value t175783[] = {P14_76407, Value(118.0), Value(393.4)}; call(G.tops_3241, undefined, t175783, uint32_t(3)); });
return undefined;
}
// back 105899
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76576 = c[0]; 
(void)({ const Value t176616 = P14_76576; ({ const Value t176617[] = {({ const Value t176618[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3161, undefined, t176618, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176616, NM(192), SITE(115577), t176617, uint32_t(4)); }); });
{ double x_76577 = 14.0;
for (; (x_76577 < 116.0); (void)(x_76577 = (x_76577 + 25.0))) {
(void)({ const Value t176620 = P14_76576; ({ const Value t176621[] = {glue({TX(2295), Value(x_76577), TX(8204), ({ const Value t176622[] = {Value((x_76577 * 1.07))}; call(G.N4_3159, undefined, t176622, uint32_t(1)); }), TX(8205)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176620, NM(1709), SITE(115578), t176621, uint32_t(4)); }); });
(void)({ const Value t176623 = P14_76576; ({ const Value t176624[] = {glue({TX(2295), Value((x_76577 + 1.8)), TX(8204), ({ const Value t176625[] = {Value(((x_76577 * 1.07) + 1.8))}; call(G.N4_3159, undefined, t176625, uint32_t(1)); }), TX(8205)}), Value(0.7), TX(1551), Value(0.35)}; invoke(t176623, NM(1709), SITE(115579), t176624, uint32_t(4)); }); });
} }
(void)({ const Value t176626 = P14_76576; ({ const Value t176627[] = {({ const Value t176628[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176628, uint32_t(5)); }), TX(1339)}; invoke(t176626, NM(154), SITE(115580), t176627, uint32_t(2)); }); });
(void)({ const Value t176629 = P14_76576; ({ const Value t176630[] = {({ const Value t176631[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176631, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t176629, NM(156), SITE(115581), t176630, uint32_t(4)); }); });
(void)({ const Value t176632 = P14_76576; ({ const Value t176633[] = {({ const Value t176634[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176634, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.8)}; invoke(t176632, NM(156), SITE(115582), t176633, uint32_t(4)); }); });
(void)f4076(P14_76576, Value(126.0), MISSING);
(void)({ const Value t176635[] = {P14_76576, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3251, undefined, t176635, uint32_t(4)); });
return undefined;
}
// back 106922
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76782 = c[0]; 
(void)({ const Value t177994[] = {P14_76782, TX(23), ({ const Value t177995[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3162, undefined, t177995, uint32_t(5)); })}; call(G.strip2_3279, undefined, t177994, uint32_t(3)); });
(void)({ const Value t177996[] = {P14_76782, TX(1711), ({ const Value t177997[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3162, undefined, t177997, uint32_t(5)); })}; call(G.strip2_3279, undefined, t177996, uint32_t(3)); });
(void)({ const Value t177998 = P14_76782; ({ const Value t177999[] = {({ const Value t178000[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3162, undefined, t178000, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t177998, NM(156), SITE(116048), t177999, uint32_t(4)); }); });
(void)({ const Value t178001 = P14_76782; ({ const Value t178002[] = {({ const Value t178003[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3162, undefined, t178003, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178001, NM(154), SITE(116049), t178002, uint32_t(3)); }); });
return undefined;
}
// lid 107581
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76901 = c[0]; 
(void)({ const Value t178677 = P14_76901; ({ const Value t178678[] = {({ const Value t178679[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178679, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178677, NM(154), SITE(116242), t178678, uint32_t(3)); }); });
return undefined;
}
// vent2 110005
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77598 = c[0]; Value x_77599 = c[1]; Value y_77600 = c[2]; Value w_77601 = c[3]; Value h4_77602 = c[4]; Value t183472 = c[5]; if (t183472.undef()) t183472 = Value(3.0); Value n3_77603 = t183472; Value t183473 = c[6]; if (t183473.undef()) t183473 = Value(1.0); Value m3_77604 = t183473; 
(void)({ const Value t183474 = P14_77598; ({ const Value t183475[] = {({ const Value t183476[] = {x_77599, y_77600, w_77601, h4_77602, Value(0.8)}; call(G.box5_3321, undefined, t183476, uint32_t(5)); }), TX(1408)}; invoke(t183474, NM(154), SITE(117881), t183475, uint32_t(2)); }); });
(void)({ const Value t183477 = P14_77598; ({ const Value t183478[] = {({ const Value t183479[] = {x_77599, y_77600, w_77601, h4_77602, Value(0.8)}; call(G.box5_3321, undefined, t183479, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t183477, NM(156), SITE(117882), t183478, uint32_t(4)); }); });
{ double i_77605 = 1.0;
for (; less(Value(i_77605), n3_77603, 2); (i_77605 = (i_77605 + 1.0))) {
(void)({ const Value t183481 = P14_77598; ({ const Value t183482[] = {glue({TX(2295), add(x_77599, Value(0.6)), TX(25), ({ const Value t183483[] = {add(y_77600, Value(({ double t183484 = (num(h4_77602) * i_77605); (t183484 / num(add(n3_77603, Value(1.0)))); })))}; call(G.R_3312, undefined, t183483, uint32_t(1)); }), TX(2300), Value((num(w_77601) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t183481, NM(156), SITE(117883), t183482, uint32_t(4)); }); });
} }
{ double i_77606 = 1.0;
for (; less(Value(i_77606), m3_77604, 2); (i_77606 = (i_77606 + 1.0))) {
(void)({ const Value t183486 = P14_77598; ({ const Value t183487[] = {glue({TX(2295), ({ const Value t183488[] = {add(x_77599, Value(({ double t183489 = (num(w_77601) * i_77606); (t183489 / num(add(m3_77604, Value(1.0)))); })))}; call(G.R_3312, undefined, t183488, uint32_t(1)); }), TX(25), add(y_77600, Value(0.6)), TX(2301), Value((num(h4_77602) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t183486, NM(156), SITE(117884), t183487, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 115267
Value w13369(const Call& c) { (void)c;     Value P14_78820 = c[0]; 
Value d_78821 = TX(11175);
(void)({ const Value t193187 = P14_78820; ({ const Value t193188[] = {d_78821, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193187, NM(192), SITE(121424), t193188, uint32_t(4)); }); });
(void)({ const Value t193189 = P14_78820; ({ const Value t193190[] = {TX(11176), Value(0.6), TX(1339), Value(0.5)}; invoke(t193189, NM(156), SITE(121425), t193190, uint32_t(4)); }); });
(void)({ const Value t193191 = P14_78820; ({ const Value t193192[] = {TX(11177), Value(0.6), TX(1339), Value(0.5)}; invoke(t193191, NM(156), SITE(121426), t193192, uint32_t(4)); }); });
(void)({ const Value t193193 = P14_78820; ({ const Value t193194[] = {TX(11178), Value(0.8), TX(1408), Value(0.9)}; invoke(t193193, NM(156), SITE(121427), t193194, uint32_t(4)); }); });
return undefined;
}
// mesh3 115349
Value f13373(double q2_78838, double x02_78839, double x12_78840, double y02_78841, double y12_78842, double w_78843, double h4_78844, Value c3_78845, double a2_78846, Value P14_78828) { 
Value p_78847 = TX(26);
double n3_78848 = (w_78843 / 2.0);
{ double i_78849 = 0.0; Box* x_78850 = box(Value(x02_78839));
for (bool t193410 = false;; t193410 = true) { if (t193410) { x_78850 = box(x_78850->v); (void)(x_78850->v = add(x_78850->v, Value((n3_78848 * 1.5))));
(i_78849 = (i_78849 + 1.0));
 } if (!less(x_78850->v, Value(x12_78840), 0)) break;
{ Box* y_78851 = box(Value((y02_78841 + (truthy(Jmod(i_78849, 2.0)) ? (h4_78844 / 2.0) : 0.0))));
for (bool t193411 = false;; t193411 = true) { if (t193411) { y_78851 = box(y_78851->v); (void)(y_78851->v = add(y_78851->v, Value(h4_78844)));
 } if (!less(y_78851->v, Value(y12_78842), 0)) break;
{
Value v_78852 = ({ const Value t193412 = listed({listed({Value(n3_78848), Value(0.0)}), listed({Value((n3_78848 / 2.0)), Value((h4_78844 / 2.0))}), listed({Value(((-n3_78848) / 2.0)), Value((h4_78844 / 2.0))}), listed({Value((-n3_78848)), Value(0.0)}), listed({Value(((-n3_78848) / 2.0)), Value(((-h4_78844) / 2.0))})}); ({ const Value t193413[] = {Value(function(w13374, "", 1, {Value(reinterpret_cast<uint64_t>(x_78850), 0), Value(reinterpret_cast<uint64_t>(y_78851), 0)}, 2))}; invoke(t193412, NM(41), SITE(121508), t193413, uint32_t(1)); }); });
(void)(p_78847 = ({ Value t193416 = p_78847; add(t193416, add(add(TX(2295), ({ const Value t193414 = v_78852; ({ const Value t193415[] = {TX(2296)}; invoke(t193414, NM(42), SITE(121509), t193415, uint32_t(1)); }); })), TX(183))); }));
}
} }
} }
(void)({ const Value t193417 = P14_78828; ({ const Value t193418[] = {p_78847, Value(q2_78838), c3_78845, Value(a2_78846)}; invoke(t193417, NM(1709), SITE(121510), t193418, uint32_t(4)); }); });
return undefined;
}
// front 115819
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78988 = c[0]; 
Value D9_78989 = ({ const Value t194098[] = {G.F36_3431}; call(G.sym_3368, undefined, t194098, uint32_t(1)); });
(void)({ const Value t194099 = P14_78988; ({ const Value t194100[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t194099, NM(513), SITE(121777), t194100, uint32_t(3)); }); });
(void)({ const Value t194101[] = {P14_78988, Value(130.0), Value(14.0), Value(37.0)}; call(G.under5_3374, undefined, t194101, uint32_t(4)); });
(void)({ const Value t194102 = P14_78988; ({ const Value t194103[] = {D9_78989}; invoke(t194102, NM(154), SITE(121778), t194103, uint32_t(1)); }); });
(void)({ const Value t194104[] = {P14_78988, D9_78989, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3372, undefined, t194104, uint32_t(5)); });
Value W6_78990 = TX(11344);
(void)({ const Value t194105[] = {P14_78988, W6_78990, TX(11345), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194105, uint32_t(6)); });
(void)({ const Value t194106 = P14_78988; ({ const Value t194107[] = {W6_78990, Value(0.9), TX(1407), Value(0.95)}; invoke(t194106, NM(156), SITE(121779), t194107, uint32_t(4)); }); });
(void)({ const Value t194108 = P14_78988; ({ const Value t194109[] = {W6_78990, Value(0.3), TX(2299), Value(0.4)}; invoke(t194108, NM(156), SITE(121780), t194109, uint32_t(4)); }); });
(void)({ const Value t194110 = P14_78988; ({ const Value t194111[] = {({ const Value t194112[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box6_3371, undefined, t194112, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194110, NM(154), SITE(121781), t194111, uint32_t(3)); }); });
(void)({ const Value t194113 = P14_78988; ({ const Value t194114[] = {TX(11346), Value(0.8), TX(2336), Value(0.9)}; invoke(t194113, NM(156), SITE(121782), t194114, uint32_t(4)); }); });
Value N8_78991 = TX(11347);
(void)({ const Value t194115 = P14_78988; ({ const Value t194116[] = {N8_78991, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t194115, NM(192), SITE(121783), t194116, uint32_t(4)); }); });
(void)({ const Value t194117 = P14_78988; ({ const Value t194118[] = {TX(11348), Value(0.5), TX(2299), Value(0.85)}; invoke(t194117, NM(1709), SITE(121784), t194118, uint32_t(4)); }); });
(void)({ const Value t194119 = P14_78988; ({ const Value t194120[] = {TX(11349), Value(0.7), TX(1400), Value(0.3)}; invoke(t194119, NM(156), SITE(121785), t194120, uint32_t(4)); }); });
(void)({ const Value t194121 = P14_78988; ({ const Value t194122[] = {TX(11350), Value(1.4), TX(1400), Value(0.2)}; invoke(t194121, NM(1709), SITE(121786), t194122, uint32_t(4)); }); });

(void)({ const Value t194123 = P14_78988; ({ const Value t194124[] = {f13395(1.0), TX(1407)}; invoke(t194123, NM(154), SITE(121787), t194124, uint32_t(2)); }); });
(void)({ const Value t194125 = P14_78988; ({ const Value t194126[] = {f13395(1.1), Value(0.4), TX(2299), Value(0.8)}; invoke(t194125, NM(156), SITE(121788), t194126, uint32_t(4)); }); });
(void)({ const Value t194127 = P14_78988; ({ const Value t194128[] = {f13395(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t194127, NM(154), SITE(121789), t194128, uint32_t(2)); }); });
(void)({ const Value t194129 = P14_78988; ({ const Value t194130[] = {f13395(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t194129, NM(192), SITE(121790), t194130, uint32_t(4)); }); });
(void)({ const Value t194131 = P14_78988; ({ const Value t194132[] = {TX(11351), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t194131, NM(1710), SITE(121791), t194132, uint32_t(4)); }); });

(void)({ const Value t194133 = P14_78988; ({ const Value t194134[] = {f13396(1.0), TX(1407)}; invoke(t194133, NM(169), SITE(121792), t194134, uint32_t(2)); }); });
(void)({ const Value t194135 = P14_78988; ({ const Value t194136[] = {f13396(1.1), Value(0.35), TX(2299), Value(0.8)}; invoke(t194135, NM(1709), SITE(121793), t194136, uint32_t(4)); }); });
(void)({ const Value t194137 = P14_78988; ({ const Value t194138[] = {f13396(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194137, NM(169), SITE(121794), t194138, uint32_t(2)); }); });
for (Walk t194139(listed({Value(54.4), Value(68.6)})); t194139.next();) { Value x_78999 = t194139.now();
(void)({ const Value t194140 = P14_78988; ({ const Value t194141[] = {TX(166), ({ const Value t194142[] = {x_78999, Value(71.0), Value(6.4)}; call(G.ell_3370, undefined, t194142, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194140, NM(217), SITE(121795), t194141, uint32_t(3)); }); });
}
{ double x_79000 = 12.2;
for (; (x_79000 < 77.0); (void)(x_79000 = (x_79000 + 1.7))) {
(void)({ const Value t194144 = P14_78988; ({ const Value t194145[] = {glue({TX(2295), Value(x_79000), TX(11352), Value(x_79000), TX(11353)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t194144, NM(1709), SITE(121796), t194145, uint32_t(4)); }); });
} }
{ double y_79001 = 66.4;
for (; (y_79001 < 77.0); (void)(y_79001 = (y_79001 + 2.6))) {
(void)({ const Value t194147 = P14_78988; ({ const Value t194148[] = {glue({TX(11354), Value(y_79001), TX(11355), Value(y_79001)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t194147, NM(1709), SITE(121797), t194148, uint32_t(4)); }); });
} }
(void)({ const Value t194149 = P14_78988; ({ const Value t194150[] = {TX(11356), Value(0.6), TX(1408), Value(1.0)}; invoke(t194149, NM(1709), SITE(121798), t194150, uint32_t(4)); }); });
(void)({ const Value t194151 = P14_78988; ({ const Value t194152[] = {TX(11357), Value(0.25), TX(2336), Value(0.6)}; invoke(t194151, NM(1709), SITE(121799), t194152, uint32_t(4)); }); });
Value s2_78994 = ({ const Value t194153[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box6_3371, undefined, t194153, uint32_t(5)); });
(void)({ const Value t194154 = P14_78988; ({ const Value t194155[] = {s2_78994, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t194154, NM(192), SITE(121800), t194155, uint32_t(4)); }); });
(void)({ const Value t194156 = P14_78988; ({ const Value t194157[] = {s2_78994, Value(0.3), TX(2299), Value(0.5)}; invoke(t194156, NM(156), SITE(121801), t194157, uint32_t(4)); }); });
for (Walk t194158(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t194158.next();) { Value x_79002 = t194158.now();
{
(void)({ const Value t194159 = P14_78988; ({ const Value t194160[] = {({ const Value t194161[] = {x_79002, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box6_3371, undefined, t194161, uint32_t(5)); }), TX(1408)}; invoke(t194159, NM(154), SITE(121802), t194160, uint32_t(2)); }); });
(void)({ const Value t194162 = P14_78988; ({ const Value t194163[] = {({ const Value t194164[] = {x_79002, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box6_3371, undefined, t194164, uint32_t(5)); }), Value(0.25), TX(2336), Value(0.8)}; invoke(t194162, NM(156), SITE(121803), t194163, uint32_t(4)); }); });
}
}
Value V3_78995 = ({ const Value t194165[] = {TX(11358)}; call(G.sym_3368, undefined, t194165, uint32_t(1)); });
(void)({ const Value t194166 = P14_78988; ({ const Value t194167[] = {V3_78995, TX(1430)}; invoke(t194166, NM(154), SITE(121804), t194167, uint32_t(2)); }); });
(void)({ const Value t194168 = P14_78988; ({ const Value t194169[] = {V3_78995, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t194168, NM(192), SITE(121805), t194169, uint32_t(4)); }); });
(void)({ const Value t194170 = P14_78988; ({ const Value t194171[] = {TX(11359), TX(1408), Value(0.92)}; invoke(t194170, NM(169), SITE(121806), t194171, uint32_t(3)); }); });
(void)({ const Value t194172 = P14_78988; ({ const Value t194173[] = {TX(11360), Value(0.3), TX(2318), Value(0.5)}; invoke(t194172, NM(1709), SITE(121807), t194173, uint32_t(4)); }); });
(void)({ const Value t194174 = P14_78988; ({ const Value t194175[] = {({ const Value t194176[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3370, undefined, t194176, uint32_t(3)); }), TX(1430)}; invoke(t194174, NM(169), SITE(121808), t194175, uint32_t(2)); }); });
(void)({ const Value t194177 = P14_78988; ({ const Value t194178[] = {({ const Value t194179[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3370, undefined, t194179, uint32_t(3)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t194177, NM(1709), SITE(121809), t194178, uint32_t(4)); }); });
(void)({ const Value t194180 = P14_78988; ({ const Value t194181[] = {({ const Value t194182[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3370, undefined, t194182, uint32_t(3)); }), TX(1407)}; invoke(t194180, NM(169), SITE(121810), t194181, uint32_t(2)); }); });
(void)({ const Value t194183 = P14_78988; ({ const Value t194184[] = {TX(1711), ({ const Value t194185[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3370, undefined, t194185, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t194183, NM(217), SITE(121811), t194184, uint32_t(3)); }); });
(void)({ const Value t194186 = P14_78988; ({ const Value t194187[] = {({ const Value t194188[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3370, undefined, t194188, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t194186, NM(1709), SITE(121812), t194187, uint32_t(4)); }); });
(void)({ const Value t194189 = P14_78988; ({ const Value t194190[] = {({ const Value t194191[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box6_3371, undefined, t194191, uint32_t(5)); }), TX(1408)}; invoke(t194189, NM(154), SITE(121813), t194190, uint32_t(2)); }); });
(void)({ const Value t194192 = P14_78988; ({ const Value t194193[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t194192, NM(542), SITE(121814), t194193, uint32_t(4)); }); });
Value M6_78996 = ({ const Value t194194[] = {TX(11361)}; call(G.sym_3368, undefined, t194194, uint32_t(1)); });
(void)({ const Value t194195 = P14_78988; ({ const Value t194196[] = {M6_78996, TX(1407)}; invoke(t194195, NM(154), SITE(121815), t194196, uint32_t(2)); }); });
(void)({ const Value t194197 = P14_78988; ({ const Value t194198[] = {M6_78996, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.6)}), listed({Value(0.4), TX(2299), Value(0.4)}), listed({Value(0.54), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1551), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194197, NM(192), SITE(121816), t194198, uint32_t(4)); }); });
(void)({ const Value t194199 = P14_78988; ({ const Value t194200[] = {M6_78996, Value(0.4), TX(2299), Value(0.8)}; invoke(t194199, NM(156), SITE(121817), t194200, uint32_t(4)); }); });
(void)({ const Value t194201 = P14_78988; ({ const Value t194202[] = {TX(11362), Value(0.4), TX(2299), Value(0.4)}; invoke(t194201, NM(1709), SITE(121818), t194202, uint32_t(4)); }); });
(void)({ const Value t194203 = P14_78988; ({ const Value t194204[] = {TX(11363), TX(1407)}; invoke(t194203, NM(169), SITE(121819), t194204, uint32_t(2)); }); });
(void)({ const Value t194205 = P14_78988; ({ const Value t194206[] = {TX(11364), Value(0.4), TX(2299), Value(0.7)}; invoke(t194205, NM(1709), SITE(121820), t194206, uint32_t(4)); }); });
(void)({ const Value t194207 = P14_78988; ({ const Value t194208[] = {TX(11365), Value(0.5), TX(2318), Value(0.7)}; invoke(t194207, NM(1709), SITE(121821), t194208, uint32_t(4)); }); });
return undefined;
}
// bonnet 116107
Value w13404(const Call& c) { (void)c;     Value P14_79062 = c[0]; 
Value N8_79063 = TX(11471);
(void)({ const Value t194620 = P14_79062; ({ const Value t194621[] = {N8_79063, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194620, NM(192), SITE(121981), t194621, uint32_t(4)); }); });
(void)({ const Value t194622 = P14_79062; ({ const Value t194623[] = {TX(11472), Value(0.4), TX(2299), Value(0.6)}; invoke(t194622, NM(156), SITE(121982), t194623, uint32_t(4)); }); });
Value H5_79064 = TX(11473);
(void)({ const Value t194624 = P14_79062; ({ const Value t194625[] = {H5_79064, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194624, NM(192), SITE(121983), t194625, uint32_t(4)); }); });
(void)({ const Value t194626 = P14_79062; ({ const Value t194627[] = {TX(11474), Value(0.35), TX(2299), Value(0.4)}; invoke(t194626, NM(156), SITE(121984), t194627, uint32_t(4)); }); });
(void)({ const Value t194628 = P14_79062; ({ const Value t194629[] = {TX(11475), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194628, NM(154), SITE(121985), t194629, uint32_t(2)); }); });
{ double x_79065 = 16.0;
for (; (x_79065 < 37.0); (void)(x_79065 = (x_79065 + 1.6))) {
(void)({ const Value t194631 = P14_79062; ({ const Value t194632[] = {glue({TX(2295), Value(x_79065), TX(11476), Value((26.0 + ((x_79065 - 26.0) * 0.8))), TX(11477)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t194631, NM(156), SITE(121986), t194632, uint32_t(4)); }); });
} }
(void)({ const Value t194633 = P14_79062; ({ const Value t194634[] = {TX(11478), TX(1408), Value(0.85)}; invoke(t194633, NM(154), SITE(121987), t194634, uint32_t(3)); }); });
(void)({ const Value t194635 = P14_79062; ({ const Value t194636[] = {TX(11479), Value(0.9), TX(1408), Value(0.95)}; invoke(t194635, NM(156), SITE(121988), t194636, uint32_t(4)); }); });
return undefined;
}
// rear 117553
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79454 = c[0]; 
(void)({ const Value t197168 = P14_79454; ({ const Value t197169[] = {({ const Value t197170[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3321, undefined, t197170, uint32_t(4)); }), TX(1408)}; invoke(t197168, NM(154), SITE(122958), t197169, uint32_t(2)); }); });
(void)({ const Value t197171 = P14_79454; ({ const Value t197172[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t197171, NM(513), SITE(122959), t197172, uint32_t(3)); }); });
(void)({ const Value t197173 = P14_79454; ({ const Value t197174[] = {({ const Value t197175[] = {TX(11957)}; call(G.half2_3316, undefined, t197175, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t197173, NM(192), SITE(122960), t197174, uint32_t(4)); }); });
(void)({ const Value t197176 = P14_79454; ({ const Value t197177[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t197176, NM(709), SITE(122961), t197177, uint32_t(5)); }); });
(void)({ const Value t197178[] = {P14_79454, ({ const Value t197179[] = {G.E47r_3452}; call(G.half2_3316, undefined, t197179, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3323, undefined, t197178, uint32_t(6)); });
{
Value q2_79455 = ({ const Value t197180[] = {TX(11958)}; call(G.half2_3316, undefined, t197180, uint32_t(1)); });
(void)({ const Value t197181 = P14_79454; ({ const Value t197182[] = {q2_79455, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197181, NM(154), SITE(122962), t197182, uint32_t(2)); }); });
(void)({ const Value t197183 = P14_79454; ({ const Value t197184[] = {q2_79455, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t197183, NM(192), SITE(122963), t197184, uint32_t(4)); }); });
}
(void)({ const Value t197185 = P14_79454; ({ const Value t197186[] = {({ const Value t197187[] = {TX(11959)}; call(G.half2_3316, undefined, t197187, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t197185, NM(192), SITE(122964), t197186, uint32_t(4)); }); });
(void)({ const Value t197188 = P14_79454; ({ const Value t197189[] = {({ const Value t197190[] = {TX(11960)}; call(G.half2_3316, undefined, t197190, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t197188, NM(154), SITE(122965), t197189, uint32_t(2)); }); });
(void)({ const Value t197191 = P14_79454; ({ const Value t197192[] = {({ const Value t197193[] = {TX(11961)}; call(G.half2_3316, undefined, t197193, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197191, NM(192), SITE(122966), t197192, uint32_t(4)); }); });
(void)({ const Value t197194 = P14_79454; ({ const Value t197195[] = {({ const Value t197196[] = {TX(11962)}; call(G.shut_3318, undefined, t197196, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t197194, NM(169), SITE(122967), t197195, uint32_t(3)); }); });
(void)({ const Value t197197 = P14_79454; ({ const Value t197198[] = {({ const Value t197199[] = {TX(11963)}; call(G.shut_3318, undefined, t197199, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t197197, NM(1710), SITE(122968), t197198, uint32_t(4)); }); });
(void)({ const Value t197200 = P14_79454; ({ const Value t197201[] = {({ const Value t197202[] = {TX(11964)}; call(G.run4_3319, undefined, t197202, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.85)}; invoke(t197200, NM(1709), SITE(122969), t197201, uint32_t(4)); }); });
(void)({ const Value t197203 = P14_79454; ({ const Value t197204[] = {({ const Value t197205[] = {TX(11965)}; call(G.half2_3316, undefined, t197205, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t197203, NM(192), SITE(122970), t197204, uint32_t(4)); }); });
for (Walk t197206(listed({Value(89.2), Value(90.6)})); t197206.next();) { Value y_79456 = t197206.now();
(void)({ const Value t197207 = P14_79454; ({ const Value t197208[] = {({ const Value t197209[] = {glue({TX(8615), add(y_79456, Value(0.3)), TX(11966), y_79456, TX(11967), Value((num(y_79456) - 0.3))})}; call(G.arch_3317, undefined, t197209, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t197207, NM(156), SITE(122971), t197208, uint32_t(4)); }); });
}
(void)({ const Value t197210 = P14_79454; ({ const Value t197211[] = {({ const Value t197212[] = {TX(11968)}; call(G.half2_3316, undefined, t197212, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197210, NM(192), SITE(122972), t197211, uint32_t(4)); }); });
(void)({ const Value t197213 = P14_79454; ({ const Value t197214[] = {({ const Value t197215[] = {TX(11969)}; call(G.run4_3319, undefined, t197215, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197213, NM(156), SITE(122973), t197214, uint32_t(4)); }); });
(void)({ const Value t197216 = P14_79454; ({ const Value t197217[] = {({ const Value t197218[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box5_3321, undefined, t197218, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t197216, NM(169), SITE(122974), t197217, uint32_t(3)); }); });
(void)({ const Value t197219 = P14_79454; ({ const Value t197220[] = {TX(1711), ({ const Value t197221[] = {TX(11970)}; call(G.shut_3318, undefined, t197221, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t197219, NM(217), SITE(122975), t197220, uint32_t(3)); }); });
(void)({ const Value t197222 = P14_79454; ({ const Value t197223[] = {TX(23), ({ const Value t197224[] = {TX(11971)}; call(G.shut_3318, undefined, t197224, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t197222, NM(217), SITE(122976), t197223, uint32_t(3)); }); });
(void)({ const Value t197225 = P14_79454; ({ const Value t197226[] = {TX(2329), ({ const Value t197227[] = {TX(11972)}; call(G.shut_3318, undefined, t197227, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t197225, NM(217), SITE(122977), t197226, uint32_t(3)); }); });
(void)({ const Value t197228[] = {P14_79454, ({ const Value t197229[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box5_3321, undefined, t197229, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens_3451, undefined, t197228, uint32_t(4)); });
for (Walk t197230(listed({Value(61.6), Value(64.6)})); t197230.next();) { Value y_79457 = t197230.now();
(void)({ const Value t197231 = P14_79454; ({ const Value t197232[] = {glue({TX(8593), y_79457, TX(11973)}), Value(0.25), TX(1408), Value(0.35)}; invoke(t197231, NM(1709), SITE(122978), t197232, uint32_t(4)); }); });
}
(void)({ const Value t197233 = P14_79454; ({ const Value t197234[] = {({ const Value t197235[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3320, undefined, t197235, uint32_t(3)); }), TX(1407), Value(0.9)}; invoke(t197233, NM(154), SITE(122979), t197234, uint32_t(3)); }); });
(void)({ const Value t197236 = P14_79454; ({ const Value t197237[] = {({ const Value t197238[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3320, undefined, t197238, uint32_t(3)); }), TX(1408)}; invoke(t197236, NM(154), SITE(122980), t197237, uint32_t(2)); }); });
(void)({ const Value t197239 = P14_79454; ({ const Value t197240[] = {({ const Value t197241[] = {TX(11974)}; call(G.half2_3316, undefined, t197241, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1407)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t197239, NM(192), SITE(122981), t197240, uint32_t(4)); }); });
(void)({ const Value t197242 = P14_79454; ({ const Value t197243[] = {({ const Value t197244[] = {TX(11975)}; call(G.half2_3316, undefined, t197244, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197242, NM(192), SITE(122982), t197243, uint32_t(4)); }); });
(void)({ const Value t197245 = P14_79454; ({ const Value t197246[] = {({ const Value t197247[] = {TX(11974)}; call(G.half2_3316, undefined, t197247, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t197245, NM(156), SITE(122983), t197246, uint32_t(4)); }); });
(void)({ const Value t197248 = P14_79454; ({ const Value t197249[] = {({ const Value t197250[] = {TX(11976)}; call(G.half2_3316, undefined, t197250, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197248, NM(154), SITE(122984), t197249, uint32_t(3)); }); });
(void)({ const Value t197251 = P14_79454; ({ const Value t197252[] = {({ const Value t197253[] = {TX(11977)}; call(G.half2_3316, undefined, t197253, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t197251, NM(192), SITE(122985), t197252, uint32_t(4)); }); });
(void)({ const Value t197254 = P14_79454; ({ const Value t197255[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t197254, NM(542), SITE(122986), t197255, uint32_t(4)); }); });
(void)({ const Value t197256 = P14_79454; ({ const Value t197257[] = {({ const Value t197258[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3320, undefined, t197258, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t197256, NM(169), SITE(122987), t197257, uint32_t(3)); }); });
(void)({ const Value t197259 = P14_79454; ({ const Value t197260[] = {({ const Value t197261[] = {TX(11978)}; call(G.arch_3317, undefined, t197261, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t197259, NM(156), SITE(122988), t197260, uint32_t(4)); }); });
(void)({ const Value t197262 = P14_79454; ({ const Value t197263[] = {({ const Value t197264[] = {TX(11979)}; call(G.run4_3319, undefined, t197264, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197262, NM(1709), SITE(122989), t197263, uint32_t(4)); }); });
return undefined;
}
// dash 118784
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79714 = c[0]; 
Value T4_79715 = ({ const Value t199658[] = {P14_79714}; call(G.top_3469, undefined, t199658, uint32_t(1)); });
(void)({ const Value t199659 = P14_79714; ({ const Value t199660[] = {TX(12434), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199659, NM(154), SITE(123811), t199660, uint32_t(2)); }); });
(void)({ const Value t199661 = P14_79714; ({ const Value t199662[] = {TX(12435), T4_79715, Value(0.85)}; invoke(t199661, NM(154), SITE(123812), t199662, uint32_t(3)); }); });
(void)({ const Value t199663 = P14_79714; ({ const Value t199664[] = {TX(12436), Value(0.8), TX(1408), Value(1.0)}; invoke(t199663, NM(156), SITE(123813), t199664, uint32_t(4)); }); });
(void)({ const Value t199665 = P14_79714; ({ const Value t199666[] = {({ const Value t199667[] = {Value((-46.0)), Value(31.0), Value(26.0), Value(6.0), Value(1.4)}; call(G.box5_3321, undefined, t199667, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199665, NM(154), SITE(123814), t199666, uint32_t(2)); }); });
(void)({ const Value t199668 = P14_79714; ({ const Value t199669[] = {TX(12437), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t199668, NM(154), SITE(123815), t199669, uint32_t(2)); }); });
Value A3_79716 = ({ const Value t199670[] = {TX(12438)}; call(G.shut_3318, undefined, t199670, uint32_t(1)); });
(void)({ const Value t199671 = P14_79714; ({ const Value t199672[] = {A3_79716, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t199671, NM(154), SITE(123816), t199672, uint32_t(2)); }); });
(void)({ const Value t199673 = P14_79714; ({ const Value t199674[] = {A3_79716, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199673, NM(192), SITE(123817), t199674, uint32_t(4)); }); });
{ double x_79720 = (-108.0);
for (; (x_79720 < (-72.0)); (void)(x_79720 = (x_79720 + 5.0))) {
(void)({ const Value t199676 = P14_79714; ({ const Value t199677[] = {({ const Value t199678[] = {Value(x_79720), Value(((-42.6) + ((x_79720 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3320, undefined, t199678, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t199676, NM(154), SITE(123818), t199677, uint32_t(2)); }); });
} }
Value Z5_79717 = ({ const Value t199679[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box5_3321, undefined, t199679, uint32_t(5)); });
(void)({ const Value t199680 = P14_79714; ({ const Value t199681[] = {Z5_79717, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t199680, NM(154), SITE(123819), t199681, uint32_t(2)); }); });
(void)({ const Value t199682 = P14_79714; ({ const Value t199683[] = {Z5_79717, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1551), Value(0.05)}), listed({Value(0.8), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t199682, NM(192), SITE(123820), t199683, uint32_t(4)); }); });
(void)({ const Value t199684 = P14_79714; ({ const Value t199685[] = {({ const Value t199686[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box5_3321, undefined, t199686, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199684, NM(154), SITE(123821), t199685, uint32_t(2)); }); });
for (Walk t199687(listed({Value((-90.0)), Value((-68.0))})); t199687.next();) { Value x_79721 = t199687.now();
(void)({ const Value t199688 = P14_79714; ({ const Value t199689[] = {({ const Value t199690[] = {x_79721, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box5_3321, undefined, t199690, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t199688, NM(154), SITE(123822), t199689, uint32_t(2)); }); });
}
(void)({ const Value t199691 = P14_79714; ({ const Value t199692[] = {TX(12439), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t199691, NM(154), SITE(123823), t199692, uint32_t(2)); }); });
Value H5_79718 = ({ const Value t199693[] = {TX(12440)}; call(G.shut_3318, undefined, t199693, uint32_t(1)); });
(void)({ const Value t199694 = P14_79714; ({ const Value t199695[] = {H5_79718, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t199694, NM(154), SITE(123824), t199695, uint32_t(2)); }); });
(void)({ const Value t199696 = P14_79714; ({ const Value t199697[] = {H5_79718, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t199696, NM(192), SITE(123825), t199697, uint32_t(4)); }); });
(void)({ const Value t199698 = P14_79714; ({ const Value t199699[] = {({ const Value t199700[] = {TX(12441)}; call(G.run4_3319, undefined, t199700, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t199698, NM(156), SITE(123826), t199699, uint32_t(4)); }); });
Value R3_79719 = ({ const Value t199701[] = {TX(12442)}; call(G.shut_3318, undefined, t199701, uint32_t(1)); });
(void)({ const Value t199702 = P14_79714; ({ const Value t199703[] = {R3_79719, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t199702, NM(154), SITE(123827), t199703, uint32_t(2)); }); });
(void)({ const Value t199704 = P14_79714; ({ const Value t199705[] = {R3_79719, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t199704, NM(192), SITE(123828), t199705, uint32_t(4)); }); });
(void)({ const Value t199706[] = {P14_79714, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3471, undefined, t199706, uint32_t(5)); });
(void)({ const Value t199707[] = {P14_79714, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3471, undefined, t199707, uint32_t(5)); });
(void)({ const Value t199708[] = {P14_79714, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3471, undefined, t199708, uint32_t(5)); });
(void)({ const Value t199709[] = {P14_79714, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t199709, uint32_t(5)); });
(void)({ const Value t199710[] = {P14_79714, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t199710, uint32_t(5)); });
(void)({ const Value t199711[] = {P14_79714, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3471, undefined, t199711, uint32_t(5)); });
(void)({ const Value t199712 = P14_79714; ({ const Value t199713[] = {({ const Value t199714[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3320, undefined, t199714, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t199712, NM(154), SITE(123829), t199713, uint32_t(2)); }); });
(void)({ const Value t199715 = P14_79714; ({ const Value t199716[] = {({ const Value t199717[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3320, undefined, t199717, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199715, NM(192), SITE(123830), t199716, uint32_t(4)); }); });
(void)({ const Value t199718 = P14_79714; ({ const Value t199719[] = {({ const Value t199720[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3320, undefined, t199720, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199718, NM(154), SITE(123831), t199719, uint32_t(2)); }); });
(void)({ const Value t199721 = P14_79714; ({ const Value t199722[] = {({ const Value t199723[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3320, undefined, t199723, uint32_t(3)); }), TX(1408)}; invoke(t199721, NM(154), SITE(123832), t199722, uint32_t(2)); }); });
(void)({ const Value t199724 = P14_79714; ({ const Value t199725[] = {({ const Value t199726[] = {TX(12443)}; call(G.shut_3318, undefined, t199726, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t199724, NM(154), SITE(123833), t199725, uint32_t(2)); }); });
for (Walk t199727(listed({Value((-60.0)), Value((-56.4))})); t199727.next();) { Value x_79722 = t199727.now();
(void)({ const Value t199728[] = {P14_79714, x_79722, Value((-33.6))}; call(G.flick2_3472, undefined, t199728, uint32_t(3)); });
}
(void)({ const Value t199729[] = {P14_79714, Value((-24.6)), Value((-36.6))}; call(G.flick2_3472, undefined, t199729, uint32_t(3)); });
(void)({ const Value t199730[] = {P14_79714, Value((-20.6)), Value((-36.8))}; call(G.flick2_3472, undefined, t199730, uint32_t(3)); });
for (Walk t199731(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t199731.next();) { const Value t199732 = listOf(t199731.now()); Value x_79723 = element(t199732, 0.0); Value y_79724 = element(t199732, 1.0); Value w_79725 = element(t199732, 2.0);
{
(void)({ const Value t199733 = P14_79714; ({ const Value t199734[] = {({ const Value t199735[] = {Value((num(x_79723) - (num(w_79725) / 2.0))), Value((num(y_79724) - 0.6)), w_79725, Value(1.2), Value(0.2)}; call(G.box5_3321, undefined, t199735, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t199733, NM(154), SITE(123834), t199734, uint32_t(2)); }); });
(void)({ const Value t199736 = P14_79714; ({ const Value t199737[] = {glue({TX(2295), Value(((num(x_79723) - (num(w_79725) / 2.0)) + 0.8)), TX(25), y_79724, TX(8427), Value((num(add(x_79723, Value((num(w_79725) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t199736, NM(156), SITE(123835), t199737, uint32_t(4)); }); });
}
}
(void)({ const Value t199738[] = {P14_79714, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3470, undefined, t199738, uint32_t(2)); });
(void)({ const Value t199739 = P14_79714; ({ const Value t199740[] = {({ const Value t199741[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3320, undefined, t199741, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t199739, NM(154), SITE(123836), t199740, uint32_t(2)); }); });
(void)({ const Value t199742 = P14_79714; ({ const Value t199743[] = {({ const Value t199744[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3320, undefined, t199744, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t199742, NM(192), SITE(123837), t199743, uint32_t(4)); }); });
(void)({ const Value t199745 = P14_79714; ({ const Value t199746[] = {({ const Value t199747[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3320, undefined, t199747, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199745, NM(154), SITE(123838), t199746, uint32_t(2)); }); });
(void)({ const Value t199748 = P14_79714; ({ const Value t199749[] = {TX(12444), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t199748, NM(156), SITE(123839), t199749, uint32_t(3)); }); });
(void)({ const Value t199750 = P14_79714; ({ const Value t199751[] = {TX(12445), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t199750, NM(156), SITE(123840), t199751, uint32_t(4)); }); });
(void)({ const Value t199752 = P14_79714; ({ const Value t199753[] = {TX(12446), Value(0.5), TX(1551), Value(0.3)}; invoke(t199752, NM(156), SITE(123841), t199753, uint32_t(4)); }); });
(void)({ const Value t199754 = P14_79714; ({ const Value t199755[] = {({ const Value t199756[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3320, undefined, t199756, uint32_t(3)); }), TX(1408)}; invoke(t199754, NM(154), SITE(123842), t199755, uint32_t(2)); }); });
(void)({ const Value t199757 = P14_79714; ({ const Value t199758[] = {({ const Value t199759[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3320, undefined, t199759, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t199757, NM(192), SITE(123843), t199758, uint32_t(4)); }); });
(void)({ const Value t199760 = P14_79714; ({ const Value t199761[] = {TX(12447), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199760, NM(156), SITE(123844), t199761, uint32_t(3)); }); });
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
// born 120088
Value w13611(const Call& c) { (void)c;      
return ({ const Value t201736[] = {({ const Value t201737[] = {TX(12601), TX(12602)}; construct(global(NM(3009), SITE(124607)), t201737, uint32_t(2)); }), made(SHAPE(1919), {TX(12603)})}; construct(global(NM(3010), SITE(124608)), t201736, uint32_t(2)); });
}
// back4 120219
Value f13630(Value k_80373, Value s2_80374) { 
if (!truthy(k_80373)) {
return s2_80374;
}
if (truthy(s2_80374)) {
{
(void)({ const Value t201875 = k_80373; invoke(t201875, NM(3012), SITE(124766), nullptr, uint32_t(0)); });
return s2_80374;
}
}
(void)({ const Value t201877 = ({ const Value t201876 = null; set(k_80373, NM(3015), t201876, SITE(124767)); t201876; }); set(k_80373, NM(3011), t201877, SITE(124768)); t201877; });
(void)({ const Value t201878 = k_80373; ({ const Value t201879[] = {made(SHAPE(1923), {Value(1.0)})}; invoke(t201878, NM(2300), SITE(124769), t201879, uint32_t(1)); }); });
return k_80373;
}
// full 120356
Value w13636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80412 = c[0]; Value t202063 = c[1]; if (t202063.undef()) t202063 = Value(1500.0); Value far6_80413 = t202063; 
{ double k_80414 = std::floor(((num(s2_80412) - 30.0) / 100.0));
for (; ({ double t202065 = k_80414; (t202065 < std::floor((num(add(s2_80412, far6_80413)) / 100.0))); }); (k_80414 = (k_80414 + 1.0))) {
if (!truthy(({ const Value t202066 = get(self, NM(173), SITE(124932)); ({ const Value t202067[] = {Value(k_80414)}; invoke(t202066, NM(10), SITE(124933), t202067, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_80415 = std::floor(((num(s2_80412) - 30.0) / 200.0));
for (; ({ double t202069 = k_80415; (t202069 < std::floor((num(add(s2_80412, far6_80413)) / 200.0))); }); (k_80415 = (k_80415 + 1.0))) {
if (!truthy(({ const Value t202070 = get(self, NM(583), SITE(124934)); ({ const Value t202071[] = {Value(k_80415)}; invoke(t202070, NM(10), SITE(124935), t202071, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t202073; t202073 = element(({ const Value t202074 = get(self, NM(287), SITE(124936)); if (t202074.none()) goto L202072; get(t202074, NM(107), SITE(124937)); }), 0.0); L202072: t202073; })));
}
// quad 120797
Value f13699(Value a2_80716, Value b_80717, Value c2_80718, Value d_80719, double u0_80720, double v0_80721, double u1_80722, double v1_80723, double k_80724, Box* n3_80711, Value v_80710) { 
if (({ Value t202779 = add(n3_80711->v, Value(42.0)); less(t202779, lengthOf(v_80710, SITE(125534)), 1); })) {
return undefined;
}
for (Walk t202780(listed({listed({a2_80716, Value(u0_80720), Value(v0_80721)}), listed({b_80717, Value(u1_80722), Value(v0_80721)}), listed({c2_80718, Value(u1_80722), Value(v1_80723)}), listed({a2_80716, Value(u0_80720), Value(v0_80721)}), listed({c2_80718, Value(u1_80722), Value(v1_80723)}), listed({d_80719, Value(u0_80720), Value(v1_80723)})})); t202780.next();) { const Value t202781 = listOf(t202780.now()); Value p_80725 = element(t202781, 0.0); Value x_80726 = element(t202781, 1.0); Value y_80727 = element(t202781, 2.0);
{
(void)({ double t202784 = ({ const double t202782 = num(n3_80711->v); n3_80711->v = Value((t202782 + 1.0)); t202782; }); ({ const Value t202783 = element(p_80725, 0.0); put(v_80710, Value(t202784), t202783); t202783; }); });
(void)({ double t202787 = ({ const double t202785 = num(n3_80711->v); n3_80711->v = Value((t202785 + 1.0)); t202785; }); ({ const Value t202786 = element(p_80725, 1.0); put(v_80710, Value(t202787), t202786); t202786; }); });
(void)({ double t202790 = ({ const double t202788 = num(n3_80711->v); n3_80711->v = Value((t202788 + 1.0)); t202788; }); ({ const Value t202789 = element(p_80725, 2.0); put(v_80710, Value(t202790), t202789); t202789; }); });
(void)({ const Value t202792 = x_80726; put(v_80710, Value(({ const double t202791 = num(n3_80711->v); n3_80711->v = Value((t202791 + 1.0)); t202791; })), t202792); t202792; });
(void)({ const Value t202794 = y_80727; put(v_80710, Value(({ const double t202793 = num(n3_80711->v); n3_80711->v = Value((t202793 + 1.0)); t202793; })), t202794); t202794; });
(void)({ const double t202796 = 0.0; put(v_80710, Value(({ const double t202795 = num(n3_80711->v); n3_80711->v = Value((t202795 + 1.0)); t202795; })), Value(t202796)); t202796; });
(void)({ const double t202798 = k_80724; put(v_80710, Value(({ const double t202797 = num(n3_80711->v); n3_80711->v = Value((t202797 + 1.0)); t202797; })), Value(t202798)); t202798; });
}
}
return undefined;
}
// use 121510
Value w13736(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_81076 = c.fn->held_()[0]; const Value box10_81071 = c.fn->held_()[1]; const Value S37_81077 = c.fn->held_()[2];  Value kind3_81086 = c[0]; Value more7_81087 = c[1]; 
return ({ const Value t203698 = gl_81076; ({ const Value t203699[] = {kind3_81086, ({ Obj* t203700 = object(5); t203700->put(NM(204), box10_81071); t203700->put(NM(1059), S37_81077); t203700->put(NM(81), Value(0.0)); t203700->put(NM(423), get(self, NM(423), SITE(126286))); copyInto(t203700, more7_81087); Value{t203700}; })}; invoke(t203698, NM(568), SITE(126287), t203699, uint32_t(2)); }); });
}
// function 121528
Value w13739(const Call& c) { (void)c;     Value i_81096 = c[0]; 
return Value(equal(get(i_81096, NM(9), SITE(126290)), TX(41)));
}
// pair 121816
Value w13766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81277 = c[0]; Value P14_81278 = c[1]; Value l_81279 = c[2]; Value z_81280 = c[3]; Value r_81281 = c[4]; Value c2_81282 = c[5]; Value a2_81283 = c[6]; Value run9_81284 = c[7]; 
for (Walk t204215(((std::fabs(num(get(l_81279, NM(0), SITE(126808)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_81279, NM(0), SITE(126806)), Value((-num(get(l_81279, NM(0), SITE(126807)))))}))); t204215.next();) { Value x_81285 = t204215.now();
{
Value p_81286 = ({ const Value t204216[] = {x_81285, get(l_81279, NM(33), SITE(126809)), z_81280}; call(P14_81278, undefined, t204216, uint32_t(3)); });
(void)({ const Value t204217 = A3_81277; ({ const Value t204218[] = {p_81286, r_81281, c2_81282, a2_81283}; invoke(t204217, NM(794), SITE(126810), t204218, uint32_t(4)); }); });
if (truthy(run9_81284)) {
(void)({ const Value t204219 = A3_81277; ({ const Value t204220[] = {p_81286, Value(Jmin(0.16, (num(r_81281) * 0.26))), c2_81282, Value((num(a2_81283) * 0.8)), run9_81284}; invoke(t204219, NM(1427), SITE(126811), t204220, uint32_t(5)); }); });
}
}
}
return undefined;
}
// of2 122661
Value f13851(Value q2_81797, Value e_81781) { Globals& G = *now_; 
Value f3_81798 = f13848(q2_81797); Value M6_81799 = ({ const Value t205795[] = {get(q2_81797, NM(100), SITE(128226)), get(q2_81797, NM(143), SITE(128227)), get(q2_81797, NM(516), SITE(128228))}; call(G.turnOf2_3158, undefined, t205795, uint32_t(3)); });
return listed({listed({Value(({ double t205800 = ({ double t205799 = ({ Value t205797 = get(q2_81797, NM(0), SITE(128229)); (num(t205797) - ({ Value t205796 = element(M6_81799, 8.0); (num(t205796) * num(get(f3_81798, NM(74), SITE(128230)))); })); }); (t205799 + ({ Value t205798 = element(M6_81799, 4.0); (num(t205798) * num(get(f3_81798, NM(33), SITE(128231)))); })); }); (t205800 - num(element(e_81781, 0.0))); })), Value(({ double t205805 = ({ double t205804 = ({ Value t205802 = get(q2_81797, NM(33), SITE(128232)); (num(t205802) - ({ Value t205801 = element(M6_81799, 9.0); (num(t205801) * num(get(f3_81798, NM(74), SITE(128233)))); })); }); (t205804 + ({ Value t205803 = element(M6_81799, 5.0); (num(t205803) * num(get(f3_81798, NM(33), SITE(128234)))); })); }); (t205805 - num(element(e_81781, 1.0))); })), Value(({ double t205810 = ({ double t205809 = ({ Value t205807 = get(q2_81797, NM(74), SITE(128235)); (num(t205807) - ({ Value t205806 = element(M6_81799, 10.0); (num(t205806) * num(get(f3_81798, NM(74), SITE(128236)))); })); }); (t205809 + ({ Value t205808 = element(M6_81799, 6.0); (num(t205808) * num(get(f3_81798, NM(33), SITE(128237)))); })); }); (t205810 - num(element(e_81781, 2.0))); })), get(f3_81798, NM(0), SITE(128238))}), listed({Value(std::sin(num(get(q2_81797, NM(100), SITE(128239))))), Value((-num(element(M6_81799, 9.0)))), Value((-std::cos(num(get(q2_81797, NM(100), SITE(128240))))))})});
}
// on 123093
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value p_82040 = c[0]; Value v_82041 = c[1]; 
(void)({ const Value t206178[] = {p_82040, v_82041, Value((-8.4)), Value((-2.9)), Value(16.4), TX(3781), TX(12681), Value(2.9)}; call(G.TEMPS_3623, undefined, t206178, uint32_t(8)); });
return undefined;
}
// ln 123897
Value w14010(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82606 = c[0]; 
return ({ const Value t207377[] = {({ const Value t207378 = a2_82606; ({ const Value t207379[] = {Value(function(w14011, "", 1, {self}, 2))}; invoke(t207378, NM(41), SITE(129547), t207379, uint32_t(1)); }); }), Value(false)}; call(G.curve3_3642, undefined, t207377, uint32_t(2)); });
}
// door 124190
Value w14031(const Call& c) { (void)c;     Value D9_82699 = c[0]; 
(void)({ const Value t207748 = D9_82699; ({ const Value t207749[] = {TX(12782), Value(0.5), TX(1408), Value(0.7)}; invoke(t207748, NM(156), SITE(129750), t207749, uint32_t(4)); }); });
(void)({ const Value t207750 = D9_82699; ({ const Value t207751[] = {TX(12783), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t207750, NM(154), SITE(129751), t207751, uint32_t(2)); }); });
(void)({ const Value t207752 = D9_82699; ({ const Value t207753[] = {TX(12783), Value(0.4), TX(1408), Value(0.7)}; invoke(t207752, NM(306), SITE(129752), t207753, uint32_t(4)); }); });
(void)({ const Value t207754 = D9_82699; ({ const Value t207755[] = {({ const Value t207756 = D9_82699; ({ const Value t207757[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t207756, NM(204), SITE(129753), t207757, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207754, NM(154), SITE(129754), t207755, uint32_t(2)); }); });
(void)({ const Value t207758 = D9_82699; ({ const Value t207759[] = {TX(12784), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t207758, NM(192), SITE(129755), t207759, uint32_t(3)); }); });
(void)({ const Value t207760 = D9_82699; ({ const Value t207761[] = {TX(12785), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t207760, NM(154), SITE(129756), t207761, uint32_t(4)); }); });
(void)({ const Value t207762 = D9_82699; ({ const Value t207763[] = {TX(12786), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t207762, NM(156), SITE(129757), t207763, uint32_t(5)); }); });
(void)({ const Value t207764 = D9_82699; ({ const Value t207765[] = {({ const Value t207766 = D9_82699; ({ const Value t207767[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207766, NM(40), SITE(129758), t207767, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207764, NM(154), SITE(129759), t207765, uint32_t(2)); }); });
(void)({ const Value t207768 = D9_82699; ({ const Value t207769[] = {({ const Value t207770 = D9_82699; ({ const Value t207771[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207770, NM(40), SITE(129760), t207771, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207768, NM(306), SITE(129761), t207769, uint32_t(4)); }); });
return undefined;
}
// also 124440
Value w14046(const Call& c) { (void)c;     Value P14_82746 = c[0]; Value near11_82747 = c[1]; Value far6_82748 = c[2]; 
Value b_82749 = ({ const Value t208041 = far6_82748; ({ const Value t208042[] = {TX(12825)}; invoke(t208041, NM(571), SITE(129886), t208042, uint32_t(1)); }); });
(void)({ const Value t208043 = P14_82746; ({ const Value t208044[] = {b_82749, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t208043, NM(154), SITE(129887), t208044, uint32_t(2)); }); });
(void)({ const Value t208045 = P14_82746; ({ const Value t208046[] = {b_82749, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t208045, NM(192), SITE(129888), t208046, uint32_t(4)); }); });
(void)({ const Value t208047 = P14_82746; ({ const Value t208048[] = {b_82749, Value(0.4), TX(1408), Value(0.8)}; invoke(t208047, NM(156), SITE(129889), t208048, uint32_t(4)); }); });
for (Walk t208049(listed({Value(67.0), Value(77.0)})); t208049.next();) { Value u_82750 = t208049.now();
(void)({ const Value t208050 = P14_82746; ({ const Value t208051[] = {({ const Value t208052 = far6_82748; ({ const Value t208053[] = {listed({listed({u_82750, Value((-37.6))}), listed({u_82750, Value((-49.4))})}), Value(false)}; invoke(t208052, NM(571), SITE(129890), t208053, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t208050, NM(156), SITE(129891), t208051, uint32_t(4)); }); });
}
return undefined;
}
// after 124716
Value w14069(const Call& c) { (void)c;     Value D9_82817 = c[0]; Value P14_82818 = c[1]; Value far6_82819 = c[2]; 

if (truthy(far6_82819)) {
return f14070(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_82818, D9_82817);
}
(void)f14070(listed({({ const Value t208438 = D9_82817; ({ const Value t208439[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t208438, NM(6), SITE(130075), t208439, uint32_t(3)); }); }), ({ const Value t208440 = D9_82817; ({ const Value t208441[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t208440, NM(6), SITE(130076), t208441, uint32_t(3)); }); })}), 3.4, P14_82818, D9_82817);
(void)f14070(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_82818, D9_82817);
return undefined;
}
// door 125000
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82875 = c[0]; 
(void)({ const Value t208772 = D9_82875; ({ const Value t208773[] = {TX(12919), Value(0.8), TX(1407), Value(0.9)}; invoke(t208772, NM(156), SITE(130232), t208773, uint32_t(4)); }); });
(void)({ const Value t208774 = D9_82875; ({ const Value t208775[] = {TX(12920), Value(0.3), TX(1408), Value(0.7)}; invoke(t208774, NM(156), SITE(130233), t208775, uint32_t(4)); }); });
(void)({ const Value t208776 = D9_82875; ({ const Value t208777[] = {({ const Value t208778 = D9_82875; ({ const Value t208779[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t208778, NM(40), SITE(130234), t208779, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208776, NM(154), SITE(130235), t208777, uint32_t(4)); }); });
(void)({ const Value t208780 = D9_82875; ({ const Value t208781[] = {TX(12921), Value(1.6), TX(1407), Value(1.0), Value(3.0)}; invoke(t208780, NM(156), SITE(130236), t208781, uint32_t(5)); }); });
(void)({ const Value t208782 = D9_82875; ({ const Value t208783[] = {TX(12922), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208782, NM(156), SITE(130237), t208783, uint32_t(5)); }); });
(void)({ const Value t208784[] = {D9_82875, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1407)}; call(G.crank4_3659, undefined, t208784, uint32_t(6)); });
(void)({ const Value t208785 = D9_82875; ({ const Value t208786[] = {TX(12923), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t208785, NM(154), SITE(130238), t208786, uint32_t(4)); }); });
(void)({ const Value t208787 = D9_82875; ({ const Value t208788[] = {TX(12924), Value(0.7), TX(1407), Value(0.8), Value(5.0)}; invoke(t208787, NM(156), SITE(130239), t208788, uint32_t(5)); }); });
{ double i_82876 = 0.0;
for (; (i_82876 < 5.0); (i_82876 = (i_82876 + 1.0))) {
(void)({ const Value t208790 = D9_82875; ({ const Value t208791[] = {listed({listed({Value(5.0), Value((31.0 + (i_82876 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_82876 * 2.0)))})}), Value(0.35), TX(1408), Value(0.45)}; invoke(t208790, NM(156), SITE(130240), t208791, uint32_t(4)); }); });
} }
(void)({ const Value t208792 = D9_82875; ({ const Value t208793[] = {TX(12925), Value(0.5), TX(2336), Value(0.6)}; invoke(t208792, NM(156), SITE(130241), t208793, uint32_t(4)); }); });
return undefined;
}
// door 125144
Value w14093(const Call& c) { (void)c;     Value D9_82892 = c[0]; 
(void)({ const Value t208942 = D9_82892; ({ const Value t208943[] = {TX(12938), Value(0.4), TX(1408), Value(0.6)}; invoke(t208942, NM(156), SITE(130313), t208943, uint32_t(4)); }); });
Value I2_82893 = TX(12953);
(void)({ const Value t208944 = D9_82892; ({ const Value t208945[] = {I2_82893, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t208944, NM(154), SITE(130314), t208945, uint32_t(2)); }); });
(void)({ const Value t208946 = D9_82892; ({ const Value t208947[] = {I2_82893, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.07)})})}; invoke(t208946, NM(192), SITE(130315), t208947, uint32_t(2)); }); });
(void)({ const Value t208948 = D9_82892; ({ const Value t208949[] = {I2_82893, Value(0.4), TX(1408), Value(0.7)}; invoke(t208948, NM(306), SITE(130316), t208949, uint32_t(4)); }); });
(void)({ const Value t208950 = D9_82892; ({ const Value t208951[] = {TX(12954), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208950, NM(154), SITE(130317), t208951, uint32_t(4)); }); });
(void)({ const Value t208952 = D9_82892; ({ const Value t208953[] = {TX(12955), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t208952, NM(156), SITE(130318), t208953, uint32_t(5)); }); });
(void)({ const Value t208954 = D9_82892; ({ const Value t208955[] = {TX(12956), TX(1408), Value(1.0), Value(1.4)}; invoke(t208954, NM(154), SITE(130319), t208955, uint32_t(4)); }); });
(void)({ const Value t208956 = D9_82892; ({ const Value t208957[] = {TX(12957), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t208956, NM(156), SITE(130320), t208957, uint32_t(5)); }); });
for (Walk t208958(listed({Value(16.0), Value(22.0), Value(28.0)})); t208958.next();) { Value x_82894 = t208958.now();
(void)({ const Value t208959 = D9_82892; ({ const Value t208960[] = {({ const Value t208961 = D9_82892; ({ const Value t208962[] = {x_82894, Value(23.4), add(x_82894, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t208961, NM(204), SITE(130321), t208962, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t208959, NM(154), SITE(130322), t208960, uint32_t(4)); }); });
}
(void)({ const Value t208963 = D9_82892; ({ const Value t208964[] = {({ const Value t208965 = D9_82892; ({ const Value t208966[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208965, NM(40), SITE(130323), t208966, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t208963, NM(154), SITE(130324), t208964, uint32_t(4)); }); });
(void)({ const Value t208967 = D9_82892; ({ const Value t208968[] = {({ const Value t208969 = D9_82892; ({ const Value t208970[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208969, NM(40), SITE(130325), t208970, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t208967, NM(306), SITE(130326), t208968, uint32_t(5)); }); });
return undefined;
}
// sparks 130043
Value w14578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84834 = c[0]; Value v_84835 = c[1]; 
Value K_84836 = get(self, NM(956), SITE(134545)); Value k_84837 = get(v_84835, NM(107), SITE(134546)); Value y_84838 = get(v_84835, NM(33), SITE(134547));
double n3_84839 = 0.0; double mx_84840 = 0.0; double my_84841 = 0.0;
{ double i_84846 = 0.0;
for (; ({ double t214641 = i_84846; less(Value(t214641), lengthOf(K_84836, SITE(134548)), 0); }); (void)(i_84846 = (i_84846 + 6.0))) {
if (less(element(K_84836, (i_84846 + 4.0)), Value(0.0), 1)) {
{
double h4_84847 = ({ Value t214642 = element(K_84836, (i_84846 + 4.0)); (num(t214642) / num(element(K_84836, (i_84846 + 5.0)))); });
(void)(n3_84839 = (n3_84839 + h4_84847));
(void)(mx_84840 = ({ double t214643 = mx_84840; (t214643 + (num(element(K_84836, i_84846)) * h4_84847)); }));
(void)(my_84841 = ({ double t214644 = my_84841; (t214644 + (num(element(K_84836, (i_84846 + 1.0))) * h4_84847)); }));
}
}
} }
if (!truthy(n3_84839)) {
return undefined;
}
Value was_84842 = get(x_84834, NM(273), SITE(134549));
(void)({ const Value t214645 = TX(283); set(x_84834, NM(273), t214645, SITE(134550)); t214645; });
(void)({ const Value t214646 = TX(70); set(x_84834, NM(130), t214646, SITE(134551)); t214646; });
double R3_84843 = (Jmin(2.6, (0.5 + (n3_84839 * 0.06))) * num(k_84837)); Value X_84844 = ({ const Value t214647 = v_84835; ({ const Value t214648[] = {Value(({ double t214649 = mx_84840; (t214649 / n3_84839); }))}; invoke(t214647, NM(76), SITE(134552), t214648, uint32_t(1)); }); }); double Y_84845 = (num(y_84838) - (({ double t214650 = my_84841; (t214650 / n3_84839); }) * num(k_84837)));
if ((R3_84843 > 4.0)) {
{
Value g_84848 = ({ const Value t214651 = x_84834; ({ const Value t214652[] = {X_84844, Value(Y_84845), Value(0.0), X_84844, Value(Y_84845), Value(R3_84843)}; invoke(t214651, NM(236), SITE(134553), t214652, uint32_t(6)); }); }); double a2_84849 = Jmin(0.24, (n3_84839 * 0.012));
(void)({ const Value t214653 = g_84848; ({ const Value t214654[] = {Value(0.0), glue({TX(13272), ({ const Value t214655 = Value(a2_84849); ({ const Value t214656[] = {Value(3.0)}; invoke(t214655, NM(145), SITE(134554), t214656, uint32_t(1)); }); }), TX(74)})}; invoke(t214653, NM(226), SITE(134555), t214654, uint32_t(2)); }); });
(void)({ const Value t214657 = g_84848; ({ const Value t214658[] = {Value(0.4), glue({TX(13273), ({ const Value t214659 = Value((a2_84849 * 0.35)); ({ const Value t214660[] = {Value(3.0)}; invoke(t214659, NM(145), SITE(134556), t214660, uint32_t(1)); }); }), TX(74)})}; invoke(t214657, NM(226), SITE(134557), t214658, uint32_t(2)); }); });
(void)({ const Value t214661 = g_84848; ({ const Value t214662[] = {Value(1.0), TX(13274)}; invoke(t214661, NM(226), SITE(134558), t214662, uint32_t(2)); }); });
(void)({ const Value t214663 = g_84848; set(x_84834, NM(49), t214663, SITE(134559)); t214663; });
(void)({ const Value t214664 = x_84834; ({ const Value t214665[] = {Value((num(X_84844) - R3_84843)), Value((Y_84845 - R3_84843)), Value((2.0 * R3_84843)), Value((2.0 * R3_84843))}; invoke(t214664, NM(235), SITE(134560), t214665, uint32_t(4)); }); });
}
}
{ double c2_84850 = 0.0;
for (; (c2_84850 < 4.0); (c2_84850 = (c2_84850 + 1.0))) {
for (Walk t214667(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t214667.next();) { const Value t214668 = listOf(t214667.now()); Value part_84851 = element(t214668, 0.0); Value al_84852 = element(t214668, 1.0); Value w_84853 = element(t214668, 2.0);
{
(void)({ const Value t214670 = ({ Value t214669 = G.SPARK_3875; element(t214669, c2_84850); }); set(x_84834, NM(131), t214670, SITE(134561)); t214670; });
(void)({ const Value t214671 = al_84852; set(x_84834, NM(151), t214671, SITE(134562)); t214671; });
(void)({ const double t214673 = ({ double t214672 = (Jmax(0.5, (0.011 * num(k_84837))) * num(w_84853)); (t214672 * (1.0 - (0.1 * c2_84850))); }); set(x_84834, NM(135), Value(t214673), SITE(134563)); t214673; });
(void)({ const Value t214674 = x_84834; invoke(t214674, NM(132), SITE(134564), nullptr, uint32_t(0)); });
{ double i_84854 = 0.0;
for (; ({ double t214676 = i_84854; less(Value(t214676), lengthOf(K_84836, SITE(134565)), 0); }); (void)(i_84854 = (i_84854 + 6.0))) {
{
if ((!less(element(K_84836, (i_84854 + 4.0)), Value(0.0), 1) || ({ double t214678 = Jmin(3.0, double(i32(((1.0 - ({ Value t214677 = element(K_84836, (i_84854 + 4.0)); (num(t214677) / num(element(K_84836, (i_84854 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t214678 == c2_84850); }))) {
continue;
}
Value X2_84855 = ({ const Value t214679 = v_84835; ({ const Value t214680[] = {element(K_84836, i_84854)}; invoke(t214679, NM(76), SITE(134566), t214680, uint32_t(1)); }); }); double Y2_84856 = (num(y_84838) - (num(element(K_84836, (i_84854 + 1.0))) * num(k_84837))); double q2_84857 = (((0.007 + ((0.01 * Jmod(((i_84854 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_84837)) * num(part_84851));
(void)({ const Value t214681 = x_84834; ({ const Value t214682[] = {X2_84855, Value(Y2_84856)}; invoke(t214681, NM(139), SITE(134567), t214682, uint32_t(2)); }); });
(void)({ const Value t214683 = x_84834; ({ const Value t214684[] = {Value((num(X2_84855) - (({ Value t214685 = element(K_84836, (i_84854 + 2.0)); (num(t214685) - num(get(self, NM(141), SITE(134568)))); }) * q2_84857))), Value(Jmin(num(y_84838), (Y2_84856 + (num(element(K_84836, (i_84854 + 3.0))) * q2_84857))))}; invoke(t214683, NM(138), SITE(134569), t214684, uint32_t(2)); }); });
}
} }
(void)({ const Value t214686 = x_84834; invoke(t214686, NM(136), SITE(134570), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t214687 = 1.0; set(x_84834, NM(151), Value(t214687), SITE(134571)); t214687; });
(void)({ const Value t214688 = was_84842; set(x_84834, NM(273), t214688, SITE(134572)); t214688; });
return undefined;
}
// constructor 131077
Value w14658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85438 = c[0]; 
(void)({ const Value t216136 = ({ const Value t216135[] = {el2_85438}; construct(G.Surface_129, t216135, uint32_t(1)); }); set(self, NM(81), t216136, SITE(135958)); t216136; });
(void)({ Value t216139 = get(self, NM(81), SITE(135959)); ({ const Value t216138 = ({ const Value t216137[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t216137, uint32_t(3)); }); set(t216139, NM(455), t216138, SITE(135960)); t216138; }); });
(void)({ const Value t216140 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t216140, SITE(135961)); t216140; });
(void)({ const Value t216141 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t216141, SITE(135962)); t216141; });
(void)({ const double t216142 = 0.0; set(self, NM(2078), Value(t216142), SITE(135963)); t216142; });
(void)({ const double t216143 = 0.0; set(self, NM(513), Value(t216143), SITE(135964)); t216143; });
(void)({ const Value t216144 = construct(G.Helper_3039, nullptr, uint32_t(0)); set(self, NM(1683), t216144, SITE(135965)); t216144; });
(void)({ const Value t216145 = made(SHAPE(2032), {Value(function(w14659, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(288), t216145, SITE(135966)); t216145; });
(void)({ const double t216146 = 0.0; set(self, NM(772), Value(t216146), SITE(135967)); t216146; });
return self;
}
// dot2 131480
Value f14689(Value m3_85624, Value y_85625, Value c2_85626, Value big3_85627, Value x_85601, double P14_85609, Value FIN_85605, Value end_85604, double W6_85610) { 
double p_85628 = f14686(m3_85624, P14_85609, FIN_85605, end_85604, W6_85610);
(void)({ const Value t216808 = c2_85626; set(x_85601, NM(49), t216808, SITE(136680)); t216808; });
(void)({ const Value t216809 = x_85601; ({ const Value t216810[] = {Value(f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)), Value((num(y_85625) - (truthy(big3_85627) ? 0.5 : 0.0))), Value((p_85628 - f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610))), Value((truthy(big3_85627) ? 3.0 : 2.0))}; invoke(t216809, NM(235), SITE(136681), t216810, uint32_t(4)); }); });
double q2_85629 = (truthy(big3_85627) ? 1.35 : 1.1);
(void)({ const Value t216811 = x_85601; invoke(t216811, NM(132), SITE(136682), nullptr, uint32_t(0)); });
(void)({ const Value t216812 = x_85601; ({ const Value t216813[] = {Value((p_85628 + (6.0 * q2_85629))), add(y_85625, Value(0.7))}; invoke(t216812, NM(139), SITE(136683), t216813, uint32_t(2)); }); });
(void)({ const Value t216814 = x_85601; ({ const Value t216815[] = {Value((p_85628 - (5.0 * q2_85629))), Value((num(add(y_85625, Value(0.7))) - (4.5 * q2_85629)))}; invoke(t216814, NM(138), SITE(136684), t216815, uint32_t(2)); }); });
(void)({ const Value t216816 = x_85601; ({ const Value t216817[] = {Value((p_85628 - (5.0 * q2_85629))), add(add(y_85625, Value(0.7)), Value((4.5 * q2_85629)))}; invoke(t216816, NM(138), SITE(136685), t216817, uint32_t(2)); }); });
(void)({ const Value t216818 = x_85601; invoke(t216818, NM(134), SITE(136686), nullptr, uint32_t(0)); });
return undefined;
}
// function 132858
Value w14843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86022 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138232))) - num(t_86022)) < 60.0));
}
// function 133322
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value e_86284 = c[0]; 
return Value(({ Value t219623 = ({ const Value t219621[] = {e_86284, TX(162), TX(1760), TX(13511), TX(7215)}; call(G.at9_3975, undefined, t219621, uint32_t(5)); }); (num(t219623) * num(({ Value t219622 = get(e_86284, NM(292), SITE(139186)); add(t219622, Value((0.3 * num(get(e_86284, NM(3415), SITE(139187)))))); }))); }));
}
// function 133415
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value e_86371 = c[0]; 
return Value((num(({ const Value t220282[] = {e_86371, TX(148), TX(13546), TX(1942)}; call(G.at9_3975, undefined, t220282, uint32_t(4)); })) * 0.7));
}
// function 133476
Value w15114(const Call& c) { (void)c;     Value e_86424 = c[0]; 
return Value(1.0);
}
// function 133546
Value w15135(const Call& c) { (void)c;     Value e_86450 = c[0]; 
return Value(({ double t220592 = ({ double t220591 = ({ double t220588 = ({ double t220585 = (truthy(({ const Value t220581 = e_86450; ({ const Value t220582[] = {TX(137)}; invoke(t220581, NM(6), SITE(139629), t220582, uint32_t(1)); }); })) ? 0.15 : 1.0); (t220585 * num(({ const Value t220583 = e_86450; ({ const Value t220584[] = {TX(191), TX(13490)}; invoke(t220583, NM(6), SITE(139630), t220584, uint32_t(2)); }); }))); }); (t220588 * num(({ const Value t220586 = e_86450; ({ const Value t220587[] = {Value((-2.0)), Value(4.0)}; invoke(t220586, NM(350), SITE(139631), t220587, uint32_t(2)); }); }))); }); (t220591 * num(({ const Value t220589 = e_86450; ({ const Value t220590[] = {Value(70.0), Value(225.0)}; invoke(t220589, NM(368), SITE(139632), t220590, uint32_t(2)); }); }))); }); (t220592 * (truthy(get(e_86450, NM(2879), SITE(139633))) ? 1.1 : 0.8)); }));
}
// function 133565
Value w15154(const Call& c) { (void)c;     Value e_86469 = c[0]; 
return Value((({ double t220735 = ({ double t220732 = ({ Value t220729 = ({ const Value t220727 = e_86469; ({ const Value t220728[] = {TX(1708), TX(13492)}; invoke(t220727, NM(6), SITE(139703), t220728, uint32_t(2)); }); }); (num(t220729) * (equal(get(e_86469, NM(62), SITE(139704)), TX(19)) ? 1.0 : 0.5)); }); (t220732 * num(({ Value t220731 = ({ Value t220730 = get(e_86469, NM(292), SITE(139705)); add(t220730, get(e_86469, NM(3415), SITE(139706))); }); add(t220731, get(e_86469, NM(3414), SITE(139707))); }))); }); (t220735 * num(({ const Value t220733 = e_86469; ({ const Value t220734[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t220733, NM(368), SITE(139708), t220734, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133567
Value w15156(const Call& c) { (void)c;     Value e_86471 = c[0]; 
return Value(({ double t220754 = ({ double t220753 = ({ Value t220750 = ({ const Value t220746 = e_86471; ({ const Value t220747[] = {TX(13492), TX(1654)}; invoke(t220746, NM(6), SITE(139715), t220747, uint32_t(2)); }); }); (num(t220750) * num(({ const Value t220748 = e_86471; ({ const Value t220749[] = {Value(1.0), Value(8.0)}; invoke(t220748, NM(350), SITE(139716), t220749, uint32_t(2)); }); }))); }); (t220753 * num(({ const Value t220751 = e_86471; ({ const Value t220752[] = {Value(150.0), Value(270.0)}; invoke(t220751, NM(368), SITE(139717), t220752, uint32_t(2)); }); }))); }); (t220754 * (truthy(get(e_86471, NM(2879), SITE(139718))) ? 0.02 : 0.09)); }));
}
// function 133604
Value w15190(const Call& c) { (void)c;     Value e_86505 = c[0]; 
return Value((({ Value t220985 = ({ Value t220982 = ({ Value t220981 = get(e_86505, NM(292), SITE(139840)); add(t220981, Value((0.7 * num(get(e_86505, NM(3415), SITE(139841)))))); }); add(t220982, Value((0.5 * num(get(e_86505, NM(3414), SITE(139842)))))); }); (num(t220985) * num(({ const Value t220983 = e_86505; ({ const Value t220984[] = {TX(77), TX(1760), TX(1654), TX(1708)}; invoke(t220983, NM(6), SITE(139843), t220984, uint32_t(4)); }); }))); }) * 1.2));
}
// function 133646
Value w15229(const Call& c) { (void)c;     Value e_86544 = c[0]; 
return Value((({ double t221238 = ({ Value t221236 = ({ const Value t221234 = e_86544; ({ const Value t221235[] = {TX(97)}; invoke(t221234, NM(6), SITE(139992), t221235, uint32_t(1)); }); }); (num(t221236) * double(!equal(get(e_86544, NM(348), SITE(139993)), TX(13526)))); }); (t221238 * num(({ Value t221237 = get(e_86544, NM(223), SITE(139994)); add(t221237, get(e_86544, NM(3415), SITE(139995))); }))); }) * 0.7));
}
// function 133668
Value w15258(const Call& c) { (void)c;     Value e_86573 = c[0]; 
return Value((({ Value t221457 = ({ Value t221454 = ({ double t221453 = (0.35 * num(get(e_86573, NM(223), SITE(140106)))); add(Value(t221453), get(e_86573, NM(3415), SITE(140107))); }); add(t221454, get(e_86573, NM(292), SITE(140108))); }); (num(t221457) * num(({ const Value t221455 = e_86573; ({ const Value t221456[] = {TX(13171), TX(168), TX(7380), TX(44), TX(97)}; invoke(t221455, NM(6), SITE(140109), t221456, uint32_t(5)); }); }))); }) * 0.9));
}
// function 133865
Value w15290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86651 = c[0]; 
return ({ const Value t221869 = ({ Value t221867 = G.HOUSES_4003; element(t221867, get(i_86651, NM(140), SITE(140447))); }); !truthy(t221869) ? t221869 : Value((std::fabs(({ Value t221868 = get(i_86651, NM(81), SITE(140448)); (num(t221868) - num(get(self, NM(1680), SITE(140449)))); })) < 2600.0)); });
}
// function 134491
Value w15369(const Call& c) { (void)c;     Value v_86972 = c[0]; 
return Value((less(get(v_86972, NM(9), SITE(141527)), Value(10.0), 3) && less(get(v_86972, NM(9), SITE(141528)), Value(13.0), 2)));
}
// function 134926
Value w15423(const Call& c) { (void)c;      
return null;
}
// ground 135053
Value w15433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87184 = c[0]; Value t223820 = c[1]; if (t223820.undef()) t223820 = Value(0.0); Value h4_87185 = t223820; 
return Value(({ double t223827 = ({ double t223821 = (-Jmin(9.0, (num(d_87184) / 45.0))); (t223821 * (less(h4_87185, Value(25.0), 1) ? 0.25 : (less(h4_87185, Value(8.0), 1) ? 0.6 : 1.0))); }); (t223827 * (truthy(({ Value t223823; t223823 = ({ const Value t223825 = ({ const Value t223824 = get(get(self, NM(3463), SITE(142362)), NM(586), SITE(142363)); if (t223824.none()) goto L223822; get(t223824, NM(3425), SITE(142364)); }); if (t223825.none()) goto L223822; ({ const Value t223826[] = {TX(97)}; invoke(t223825, NM(10), SITE(142365), t223826, uint32_t(1)); }); }); L223822: t223823; })) ? 0.5 : 1.0)); }));
}
// hose 136723
Value w15603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87974 = c[0]; Value before2_87975 = c[1]; 
const Value t226130 = get(self, NM(141), SITE(144408)); needObject(t226130); Value k_87976 = get(t226130, NM(107), SITE(144409)); Value X_87977 = get(t226130, NM(76), SITE(144410)); Value g_87978 = get(get(self, NM(141), SITE(144411)), NM(33), SITE(144412)); Value A3_87979 = ({ Value t226131 = G.ART_1119; element(t226131, get(self, NM(78), SITE(144413))); }); Value E2_87980 = ({ Value t226133; t226133 = ({ const Value t226134 = get(A3_87979, NM(1018), SITE(144414)); if (t226134.none()) goto L226132; element(t226134, 0.0); }); L226132: t226133; });
if ((!truthy(E2_87980) || equal(get(get(self, NM(2108), SITE(144415)), NM(9), SITE(144416)), TX(7982)))) {
return undefined;
}
bool tall_87981 = less(get(E2_87980, NM(33), SITE(144417)), Value(1.6), 1); bool side7_87982 = (!tall_87981 && ({ Value t226135 = get(E2_87980, NM(0), SITE(144418)); less(t226135, add(get(A3_87979, NM(509), SITE(144419)), Value(0.5)), 1); })); double shake_87983 = (({ double t226136 = std::sin((num(get(self, NM(94), SITE(144420))) * 47.0)); (t226136 * num(get(self, NM(539), SITE(144421)))); }) * 0.5); double r_87985 = Jmax(5.0, (0.17 * num(k_87976)));
if (equal(Value(side7_87982), before2_87975)) {
return undefined;
}
if (side7_87982) {
{
double d_87997 = (({ Value t226137 = get(E2_87980, NM(0), SITE(144422)); less(t226137, add(get(element(get(A3_87979, NM(552), SITE(144423)), 0.0), NM(97), SITE(144424)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_87998 = ({ Value t226139 = ({ const Value t226138[] = {get(E2_87980, NM(0), SITE(144425))}; call(X_87977, undefined, t226138, uint32_t(1)); }); (num(t226139) - ((0.1 * d_87997) * num(k_87976))); }); double y2_87999 = (num(g_87978) - (num(get(E2_87980, NM(33), SITE(144426))) * num(k_87976)));
(void)f15604(Value(function(w15606, "", 0, {x_87974, Value(a3_87998), Value(d_87997), k_87976, Value(y2_87999), Value(shake_87983), g_87978}, 2)), (r_87985 * 0.85), x_87974, k_87976);
(void)f15605(Value(a3_87998), y2_87999, ((d_87997 > 0.0) ? 0.0 : M_PI), x_87974, k_87976, r_87985);
(void)({ const Value t226140 = TX(13268); set(x_87974, NM(49), t226140, SITE(144427)); t226140; });
(void)({ const Value t226141 = G.INK8_4047; set(x_87974, NM(131), t226141, SITE(144428)); t226141; });
(void)({ const Value t226142 = x_87974; invoke(t226142, NM(132), SITE(144429), nullptr, uint32_t(0)); });
(void)({ const Value t226143 = x_87974; ({ const Value t226144[] = {Value((a3_87998 - (((d_87997 > 0.0) ? 0.5 : (-0.22)) * num(k_87976)))), Value((num(g_87978) - (0.05 * num(k_87976)))), Value((0.28 * num(k_87976))), Value((0.06 * num(k_87976)))}; invoke(t226143, NM(227), SITE(144430), t226144, uint32_t(4)); }); });
(void)({ const Value t226145 = x_87974; invoke(t226145, NM(134), SITE(144431), nullptr, uint32_t(0)); });
(void)({ const Value t226146 = x_87974; invoke(t226146, NM(136), SITE(144432), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall_87981) {
{
Value a3_88000 = ({ const Value t226147[] = {get(E2_87980, NM(0), SITE(144433))}; call(X_87977, undefined, t226147, uint32_t(1)); }); double y2_88001 = (num(g_87978) - (num(add(get(E2_87980, NM(33), SITE(144434)), Value(0.14))) * num(k_87976)));
(void)f15604(Value(function(w15607, "", 0, {x_87974, a3_88000, Value(y2_88001), k_87976, Value(shake_87983)}, 2)), (r_87985 * 1.3), x_87974, k_87976);
(void)f15605(a3_88000, y2_88001, ((-M_PI) / 2.0), x_87974, k_87976, r_87985);
return undefined;
}
}
double a2_87987 = ({ Value t226150 = ({ const Value t226148[] = {Value(({ Value t226149 = get(E2_87980, NM(0), SITE(144435)); Jmin(num(t226149), num(get(A3_87979, NM(509), SITE(144436)))); }))}; call(X_87977, undefined, t226148, uint32_t(1)); }); (num(t226150) - (0.1 * num(k_87976))); }); double y_87988 = (num(g_87978) - (num(get(E2_87980, NM(33), SITE(144437))) * num(k_87976))); double b_87989 = (a2_87987 - (0.72 * num(k_87976)));
(void)f15604(Value(function(w15608, "", 0, {x_87974, Value(a2_87987), k_87976, Value(y_87988), Value(b_87989), Value(shake_87983)}, 2)), r_87985, x_87974, k_87976);
(void)({ const Value t226151 = G.STEEL7_4050; set(x_87974, NM(131), t226151, SITE(144438)); t226151; });
(void)({ const double t226152 = Jmax(1.2, (0.035 * num(k_87976))); set(x_87974, NM(135), Value(t226152), SITE(144439)); t226152; });
(void)({ const Value t226153 = x_87974; invoke(t226153, NM(132), SITE(144440), nullptr, uint32_t(0)); });
(void)({ const Value t226154 = x_87974; ({ const Value t226155[] = {Value((a2_87987 - (0.17 * num(k_87976)))), Value((y_87988 + (0.05 * num(k_87976))))}; invoke(t226154, NM(139), SITE(144441), t226155, uint32_t(2)); }); });
(void)({ const Value t226156 = x_87974; ({ const Value t226157[] = {Value((a2_87987 - (0.17 * num(k_87976)))), Value((num(g_87978) - 1.0))}; invoke(t226156, NM(138), SITE(144442), t226157, uint32_t(2)); }); });
(void)({ const Value t226158 = x_87974; ({ const Value t226159[] = {Value((a2_87987 - (0.32 * num(k_87976)))), Value((num(g_87978) - 1.0))}; invoke(t226158, NM(139), SITE(144443), t226159, uint32_t(2)); }); });
(void)({ const Value t226160 = x_87974; ({ const Value t226161[] = {Value((a2_87987 - (0.02 * num(k_87976)))), Value((num(g_87978) - 1.0))}; invoke(t226160, NM(138), SITE(144444), t226161, uint32_t(2)); }); });
(void)({ const Value t226162 = x_87974; invoke(t226162, NM(136), SITE(144445), nullptr, uint32_t(0)); });
(void)f15605(Value(a2_87987), y_87988, 0.0, x_87974, k_87976, r_87985);
return undefined;
}
// height 137102
Value w15625(const Call& c) { (void)c;      
return Value(0.0);
}
// tone3 137251
Value f15641(Value q2_88275, double a2_88276, Value L2_88251, Value lit6_88255, double hazy2_88260) { Globals& G = *now_; if (missing(a2_88276)) a2_88276 = 0.0; 
return ({ const Value t227060[] = {({ const Value t227061[] = {({ const Value t227062[] = {({ const Value t227063 = L2_88251; ({ const Value t227064[] = {q2_88275}; invoke(t227063, NM(229), SITE(145199), t227064, uint32_t(1)); }); }), q2_88275, Value((0.3 * num(lit6_88255)))}; call(G.mixc_1313, undefined, t227062, uint32_t(3)); }), get(L2_88251, NM(238), SITE(145200)), ({ const Value t227065[] = {Value((hazy2_88260 + a2_88276))}; call(G.clamp_25, undefined, t227065, uint32_t(1)); })}; call(G.mixc_1313, undefined, t227061, uint32_t(3)); })}; call(G.css_1312, undefined, t227060, uint32_t(1)); });
}
// step 137743
Value w15677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227532 = c[0]; needObject(t227532); Value world_88470 = get(t227532, NM(90), SITE(145699)); Value here3_88471 = get(t227532, NM(91), SITE(145700)); Value pos_88472 = get(t227532, NM(1680), SITE(145701)); Value v_88473 = get(t227532, NM(141), SITE(145702)); Value t227533 = get(t227532, NM(330), SITE(145703)); if (t227533.undef()) t227533 = Value(1.3); Value front5_88474 = t227533; Value t227534 = get(t227532, NM(2273), SITE(145704)); if (t227534.undef()) t227534 = Value(0.016); Value dt_88475 = t227534; Value T4_88476 = get(t227532, NM(555), SITE(145705)); Value t227535 = get(t227532, NM(300), SITE(145706)); if (t227535.undef()) t227535 = Value(0.0); Value white2_88477 = t227535; Value t227536 = get(t227532, NM(463), SITE(145707)); if (t227536.undef()) t227536 = Value(0.0); Value wet6_88478 = t227536; Value t227537 = get(t227532, NM(820), SITE(145708)); if (t227537.undef()) t227537 = Value(false); Value off3_88479 = t227537; Value send2_88480 = c[1]; 
if ((Jmod(num(get(self, NM(86), SITE(145709))), 240.0) == 239.0)) {
(void)({ const Value t227538 = Value(object()); set(self, NM(1904), t227538, SITE(145710)); t227538; });
}
Value say5_88481 = Value(function(w15678, "say5", 2, {send2_88480, self}, 2)); Value made4_88482 = get(here3_88471, NM(20), SITE(145711)); bool slabs2_88483 = (equal(made4_88482, TX(9)) && ({ Value t227539 = get(here3_88471, NM(459), SITE(145712)); !equal(t227539, ({ 0.0; undefined; })); })); Value away3_88484 = ({ const Value t227540 = off3_88479; truthy(t227540) ? t227540 : Value((less(get(T4_88476, NM(892), SITE(145713)), Value((-0.6)), 0) && (std::fabs(num(v_88473)) < 3.0))); });
(void)({ const Value t227541[] = {Value(110.0), (slabs2_88483 ? Value(1.0) : ({ const Value t227542 = element(G.GROUND_4084, made4_88482); !t227542.none() ? t227542 : Value(0.0); }))}; call(say5_88481, undefined, t227541, uint32_t(2)); });
Value at11_88485 = add(pos_88472, front5_88474); bool calm2_88486 = (((((!slabs2_88483 && !truthy(away3_88484)) && less(white2_88477, Value(0.4), 0)) && !equal(made4_88482, TX(5))) && !equal(made4_88482, TX(180))) && (std::fabs(num(v_88473)) > 2.0));
if (((({ Value t227543 = get(self, NM(160), SITE(145714)); !equal(t227543, ({ 0.0; undefined; })); }) && less(at11_88485, get(self, NM(160), SITE(145715)), 3)) && !truthy(get(self, NM(823), SITE(145716))))) {
(void)({ const bool t227545 = ({ const bool t227544 = true; set(self, NM(257), Value(t227544), SITE(145717)); t227544; }); set(self, NM(823), Value(t227545), SITE(145718)); t227545; });
}
if ((({ Value t227546 = get(self, NM(160), SITE(145719)); !equal(t227546, ({ 0.0; undefined; })); }) && ((less(at11_88485, add(get(self, NM(160), SITE(145720)), Value(14.0)), 1) || less(at11_88485, Value((num(get(self, NM(160), SITE(145721))) - 60.0)), 0)) || !calm2_88486))) {
(void)({ const Value t227547 = ({ 0.0; undefined; }); set(self, NM(160), t227547, SITE(145722)); t227547; });
}
if ((((calm2_88486 && ({ Value t227548 = get(self, NM(160), SITE(145723)); equal(t227548, ({ 0.0; undefined; })); })) && less(v_88473, Value(0.0), 1)) && !less(get(self, NM(433), SITE(145724)), Value(0.0), 1))) {
{
Value e_88494 = element(({ const Value t227550 = ({ const Value t227549[] = {world_88470}; call(G.ageOf_1170, undefined, t227549, uint32_t(1)); }); ({ const Value t227551[] = {add(at11_88485, Value(1.0)), ({ Value t227552 = add(at11_88485, Value(4.0)); add(t227552, Value((num(v_88473) * 0.2))); })}; invoke(t227550, NM(2815), SITE(145725), t227551, uint32_t(2)); }); }), 0.0);
if (!equal(e_88494, ({ 0.0; undefined; }))) {
{
(void)({ const Value t227553 = e_88494; set(self, NM(160), t227553, SITE(145726)); t227553; });
(void)({ const bool t227554 = false; set(self, NM(823), Value(t227554), SITE(145727)); t227554; });
(void)({ const double t227555 = 9.0; set(self, NM(433), Value(t227555), SITE(145728)); t227555; });
(void)({ const Value t227556[] = {Value(111.0), Value(40.0)}; call(say5_88481, undefined, t227556, uint32_t(2)); });
(void)({ const Value t227557[] = {Value(112.0), Value((num(e_88494) - num(at11_88485)))}; call(send2_88480, undefined, t227557, uint32_t(2)); });
}
}
}
}
(void)({ const double t227559 = Jmax(0.0, (num(({ const Value t227558 = get(self, NM(433), SITE(145729)); truthy(t227558) ? t227558 : Value(0.0); })) - num(dt_88475))); set(self, NM(433), Value(t227559), SITE(145730)); t227559; });
(void)({ const Value t227560[] = {Value(111.0), Value((slabs2_88483 ? G.JOINT2_4087 : (({ Value t227561 = get(self, NM(160), SITE(145731)); !equal(t227561, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_88481, undefined, t227560, uint32_t(2)); });
if ((slabs2_88483 && (({ Value t227562 = get(self, NM(459), SITE(145732)); !equal(t227562, get(here3_88471, NM(459), SITE(145733))); }) || (Jmod(num(get(self, NM(86), SITE(145734))), 90.0) == 0.0)))) {
{
double x_88495 = ({ Value t227563 = add(pos_88472, front5_88474); (num(t227563) - num(get(here3_88471, NM(459), SITE(145735)))); });
(void)({ const Value t227564[] = {Value(112.0), Value(({ double t227567 = G.JOINT2_4087; (t227567 - ({ double t227566 = ({ double t227565 = Jmod(x_88495, G.JOINT2_4087); (t227565 + G.JOINT2_4087); }); Jmod(t227566, G.JOINT2_4087); })); }))}; call(send2_88480, undefined, t227564, uint32_t(2)); });
}
}
{
Value j_88496 = (slabs2_88483 ? Value(std::floor(({ double t227569 = ({ Value t227568 = add(pos_88472, front5_88474); (num(t227568) - num(get(here3_88471, NM(459), SITE(145736)))); }); (t227569 / G.JOINT2_4087); }))) : ({ 0.0; undefined; }));
if (((!equal(j_88496, ({ 0.0; undefined; })) && ({ Value t227570 = get(self, NM(1079), SITE(145737)); !equal(t227570, ({ 0.0; undefined; })); })) && !equal(j_88496, get(self, NM(1079), SITE(145738))))) {
(void)({ const bool t227571 = true; set(self, NM(257), Value(t227571), SITE(145739)); t227571; });
}
(void)({ const Value t227572 = j_88496; set(self, NM(1079), t227572, SITE(145740)); t227572; });
}
(void)({ const Value t227573 = (slabs2_88483 ? get(here3_88471, NM(459), SITE(145741)) : ({ 0.0; undefined; })); set(self, NM(459), t227573, SITE(145742)); t227573; });
({ const Value t227574 = self; const Value t227576 = get(t227574, NM(86), SITE(145743)); const double t227577 = (num(t227576) + 1.0); set(t227574, NM(86), Value(t227577), SITE(145744)); t227577; });
Value out7_88487 = (truthy(({ const Value t227584 = ({ const Value t227583 = away3_88484; truthy(t227583) ? t227583 : get(here3_88471, NM(460), SITE(145747)); }); truthy(t227584) ? t227584 : get(here3_88471, NM(427), SITE(145748)); })) ? Value(0.0) : ({ const Value t227578[] = {Value((num(({ const Value t227582 = ({ Value t227580; t227580 = ({ const Value t227581 = get(T4_88476, NM(802), SITE(145745)); if (t227581.none()) goto L227579; get(t227581, NM(1109), SITE(145746)); }); L227579: t227580; }); truthy(t227582) ? t227582 : Value(0.0); })) / 0.9))}; call(G.clamp24_4086, undefined, t227578, uint32_t(1)); })); Value kind3_88488 = (less(out7_88487, Value(0.0), 1) ? ({ const Value t227585[] = {world_88470, pos_88472, made(SHAPE(1368), {white2_88477, wet6_88478})}; call(G.verge2_5396, undefined, t227585, uint32_t(3)); }) : get(self, NM(9), SITE(145749)));
if (less(out7_88487, Value(0.0), 1)) {
{
(void)({ const Value t227586 = kind3_88488; set(self, NM(9), t227586, SITE(145750)); t227586; });
(void)({ const Value t227587[] = {Value(113.0), ({ const Value t227588 = element(G.BESIDE2_4085, kind3_88488); !t227588.none() ? t227588 : Value(4.0); })}; call(say5_88481, undefined, t227587, uint32_t(2)); });
}
}
(void)({ const Value t227589[] = {Value(114.0), Value((Jround((num(out7_88487) * 20.0)) / 20.0))}; call(say5_88481, undefined, t227589, uint32_t(2)); });
double a2_88489 = (truthy(({ const Value t227591 = away3_88484; truthy(t227591) ? t227591 : Value((std::fabs(num(v_88473)) < 8.0)); })) ? 0.0 : std::fabs(num(({ const Value t227590 = get(T4_88476, NM(2591), SITE(145751)); truthy(t227590) ? t227590 : Value(0.0); }))));
(void)({ const Value t227592[] = {Value(115.0), Value(((a2_88489 < 2.0) ? 0.0 : (Jround((a2_88489 * 4.0)) / 4.0)))}; call(say5_88481, undefined, t227592, uint32_t(2)); });
{
Value to_88497 = (truthy(away3_88484) ? Value(0.0) : ({ const Value t227593[] = {Value(((-num(({ const Value t227594 = get(T4_88476, NM(2591), SITE(145752)); truthy(t227594) ? t227594 : Value(0.0); }))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp24_4086, undefined, t227593, uint32_t(3)); }));
{ double q2_88498 = Jmin(0.1, num(dt_88475));
for (; (q2_88498 > 0.0); (void)(q2_88498 = (q2_88498 - 0.008))) {
{
double h4_88499 = Jmin(0.008, q2_88498);
(void)({ const Value t227596 = self; const Value t227598 = get(t227596, NM(3531), SITE(145753)); const Value t227599 = add(t227598, Value((({ double t227600 = (110.0 * (num(to_88497) - num(get(self, NM(607), SITE(145754))))); (t227600 - (9.0 * num(get(self, NM(3531), SITE(145755))))); }) * h4_88499))); set(t227596, NM(3531), t227599, SITE(145756)); t227599; });
(void)({ const Value t227601 = self; const Value t227603 = get(t227601, NM(607), SITE(145757)); const Value t227604 = add(t227603, Value((num(get(self, NM(3531), SITE(145758))) * h4_88499))); set(t227601, NM(607), t227604, SITE(145759)); t227604; });
}
} }
}
(void)({ const Value t227607 = ({ const Value t227605[] = {Value(({ double t227606 = (num(out7_88487) * ((equal(kind3_88488, TX(1573)) || equal(kind3_88488, TX(1571))) ? 0.6 : 1.0)); (t227606 + ((equal(made4_88482, TX(5)) || equal(made4_88482, TX(180))) ? 0.3 : 0.0)); }))}; call(G.clamp24_4086, undefined, t227605, uint32_t(1)); }); set(self, NM(2078), t227607, SITE(145760)); t227607; });
return self;
}
// car 138382
Value w15744(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_88697 = c.fn->held_()[0]; const Value w_88695 = c.fn->held_()[1]; const double H5_88705 = num(c.fn->held_()[2]);  Value c2_88729 = c[0]; Value px3_88730 = c[1]; Value py2_88731 = c[2]; Value k_88732 = c[3]; Value pitch_88733 = c[4]; 
double half5_88734 = (({ Value t228583 = get(element(G.ART_1119, i_88697), NM(507), SITE(147073)); (num(t228583) - num(get(element(G.ART_1119, i_88697), NM(509), SITE(147074)))); }) / 2.0); Value sc_88735 = get(self, NM(2108), SITE(147075));
(void)({ const Value t228584 = c2_88729; invoke(t228584, NM(54), SITE(147076), nullptr, uint32_t(0)); });
(void)({ const Value t228585 = c2_88729; ({ const Value t228586[] = {px3_88730, py2_88731}; invoke(t228585, NM(153), SITE(147077), t228586, uint32_t(2)); }); });
(void)({ const Value t228587 = c2_88729; ({ const Value t228588[] = {Value((-num(pitch_88733)))}; invoke(t228587, NM(526), SITE(147078), t228588, uint32_t(1)); }); });
(void)({ const Value t228589 = c2_88729; ({ const Value t228590[] = {Value((-num(px3_88730))), Value((-num(py2_88731)))}; invoke(t228589, NM(153), SITE(147079), t228590, uint32_t(2)); }); });
Value o2_88736 = made(SHAPE(2032), {Value(function(w15745, "X", 1, {px3_88730, Value(half5_88734), k_88732, self}, 2)), py2_88731, k_88732, w_88695, Value(H5_88705)});
Value mo_88737 = get(self, NM(1302), SITE(147080)); Value A3_88738 = element(G.ART_1119, i_88697);
if (truthy(get(mo_88737, NM(171), SITE(147081)))) {
(void)({ const Value t228591 = mo_88737; ({ const Value t228592[] = {c2_88729, px3_88730, py2_88731, k_88732, lengthOf(A3_88738, SITE(147082)), ({ const Value t228593 = self; invoke(t228593, NM(219), SITE(147083), nullptr, uint32_t(0)); })}; invoke(t228591, NM(509), SITE(147084), t228592, uint32_t(6)); }); });
}
(void)({ const Value t228594 = sc_88735; ({ const Value t228595[] = {c2_88729, o2_88736}; invoke(t228594, NM(1351), SITE(147085), t228595, uint32_t(2)); }); });
(void)({ const Value t228596 = sc_88735; ({ const Value t228597[] = {c2_88729, o2_88736, made(SHAPE(2214), {({ const Value t228598 = self; invoke(t228598, NM(219), SITE(147086), nullptr, uint32_t(0)); }), Value(less(({ Value t228600; t228600 = ({ const Value t228601 = get(self, NM(218), SITE(147087)); if (t228601.none()) goto L228599; get(t228601, NM(510), SITE(147088)); }); L228599: t228600; }), Value(0.05), 1)), ({ const Value t228602 = get(self, NM(196), SITE(147089)); truthy(t228602) ? t228602 : get(G.C_113, NM(60), SITE(147090)); }), get(self, NM(248), SITE(147091)), get(self, NM(180), SITE(147092)), get(mo_88737, NM(1096), SITE(147093)), get(mo_88737, NM(433), SITE(147094))})}; invoke(t228596, NM(898), SITE(147095), t228597, uint32_t(3)); }); });
if (truthy(({ const Value t228603 = get(mo_88737, NM(171), SITE(147096)); !truthy(t228603) ? t228603 : get(self, NM(427), SITE(147097)); }))) {
(void)({ const Value t228604 = mo_88737; ({ const Value t228605[] = {c2_88729, px3_88730, py2_88731, k_88732, lengthOf(A3_88738, SITE(147098)), get(A3_88738, NM(338), SITE(147099)), get(self, NM(1680), SITE(147100))}; invoke(t228604, NM(3560), SITE(147101), t228605, uint32_t(7)); }); });
}
(void)({ const Value t228606 = sc_88735; ({ const Value t228607[] = {c2_88729, o2_88736}; invoke(t228606, NM(330), SITE(147102), t228607, uint32_t(2)); }); });
(void)({ const Value t228608 = c2_88729; invoke(t228608, NM(61), SITE(147103), nullptr, uint32_t(0)); });
return undefined;
}
// function 138507
Value w15764(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value a2_88794 = c[0]; 
return ({ double t228676 = (truthy(element(a2_88794, 2.0)) ? 16.0 : 0.0); add(Value(t228676), get(({ const Value t228674 = x_88694; ({ const Value t228675[] = {element(a2_88794, 1.0)}; invoke(t228674, NM(50), SITE(147154), t228675, uint32_t(1)); }); }), NM(51), SITE(147155))); });
}
// partsOf 139064
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value k_88925 = c[0]; 
return ({ const Value t229147 = get(element(G.KITS_161, k_88925), NM(589), SITE(147581)); ({ const Value t229148[] = {Value(function(w15821, "", 2, {}, 2)), Value(0.0)}; invoke(t229147, NM(473), SITE(147582), t229148, uint32_t(2)); }); });
}
// round52 139528
Value w15830(const Call& c) { (void)c;     Value v_88940 = c[0]; 
return Value((less(v_88940, Value(200.0), 0) ? (Jround((num(v_88940) / 5.0)) * 5.0) : (less(v_88940, Value(5000.0), 0) ? (Jround((num(v_88940) / 25.0)) * 25.0) : (Jround((num(v_88940) / 250.0)) * 250.0))));
}
// dealer 139992
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89126 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t229459[] = {car3_89126}; call(G.told2_4248, undefined, t229459, uint32_t(1)); })))));
}
// evening 140512
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89245 = c[0]; Value t229681 = c[1]; if (t229681.undef()) t229681 = Value(1.0); Value n3_89246 = t229681; 
(void)({ const Value t229682[] = {Value(less(get(s2_89245, NM(1849), SITE(147981)), n3_89246, 3)), TX(2749)}; call(G.need2_4289, undefined, t229682, uint32_t(2)); });
(void)({ const Value t229683 = s2_89245; const Value t229685 = get(t229683, NM(1849), SITE(147982)); const double t229686 = (num(t229685) - num(n3_89246)); set(t229683, NM(1849), Value(t229686), SITE(147983)); t229686; });
return undefined;
}
// function 140578
Value w16059(const Call& c) { (void)c;   const Value l_89277 = c.fn->held_()[0];  Value x_89287 = c[0]; 
return Value(!equal(x_89287, l_89277));
}
// function 142358
Value w16214(const Call& c) { (void)c;   const Value c2_89685 = c.fn->held_()[0];  Value x_89686 = c[0]; 
return Value(({ Value t231278 = get(x_89686, NM(1), SITE(149392)); equal(t231278, get(c2_89685, NM(1), SITE(149393))); }));
}
// par 142498
Value w16319(const Call& c) { Globals& G = *now_; (void)c;     Value i_89878 = c[0]; 
return element(get(element(G.T3_4148, i_89878), NM(1774), SITE(150299)), 2.0);
}
// wait 142729
Value w16362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89978 = c[0]; 
return Value(({ Value t232509 = get(get(run9_89978, NM(822), SITE(150718)), NM(1968), SITE(150719)); (num(t232509) - num(get(get(run9_89978, NM(822), SITE(150720)), NM(1926), SITE(150721)))); }));
}
// function 143889
Value w16477(const Call& c) { (void)c;     Value c2_90287 = c[0]; 
if (truthy(get(get(c2_90287, NM(81), SITE(151593)), NM(3658), SITE(151594)))) {
return undefined;
}
(void)({ const Value t233313 = c2_90287; ({ const Value t233314[] = {TX(891), Value(function(w16478, "", 1, {c2_90287}, 2))}; invoke(t233313, NM(2073), SITE(151595), t233314, uint32_t(2)); }); });
return undefined;
}
// host 144054
Value w16528(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4429;
}
// function 144853
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90580 = c[0]; 
double a2_90581 = (truthy(get(get(c2_90580, NM(81), SITE(152091)), NM(3194), SITE(152092))) ? 0.5 : (num(get(c2_90580, NM(93), SITE(152090))) * 1.9)); double R3_90582 = 1.08; double Y_90583 = ({ Value t234032 = get(get(c2_90580, NM(2067), SITE(152093)), NM(799), SITE(152094)); (num(t234032) - ({ double t234031 = (G.HIGH5_4430 - 0.45); (t234031 * num(get(get(c2_90580, NM(2067), SITE(152095)), NM(107), SITE(152096)))); })); });
(void)({ const Value t234033 = get(c2_90580, NM(571), SITE(152097)); ({ const Value t234034[] = {({ const Value t234035 = c2_90580; ({ const Value t234036[] = {get(get(c2_90580, NM(601), SITE(152098)), NM(2016), SITE(152099))}; invoke(t234035, NM(76), SITE(152100), t234036, uint32_t(1)); }); }), Value(Y_90583), Value(function(w16621, "", 1, {Value(a2_90581), Value(R3_90582)}, 2))}; invoke(t234033, NM(6), SITE(152101), t234034, uint32_t(3)); }); });
return undefined;
}
// function 144871
Value w16625(const Call& c) { (void)c;   const Value c2_90595 = c.fn->held_()[0];  Value p_90596 = c[0]; 
return ({ const Value t234054 = p_90596; ({ const Value t234055[] = {Value(0.36), Value(0.685), Value(function(w16626, "", 1, {c2_90595}, 2))}; invoke(t234054, NM(404), SITE(152112), t234055, uint32_t(3)); }); });
}
// function 145353
Value w16762(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0];  Value q2_90829 = c[0]; 
return Value((num(q2_90829) * (0.2 + (0.8 * num(d_90822)))));
}
// function 145988
Value w16819(const Call& c) { (void)c;     Value p2_90988 = c[0]; 
(void)({ const Value t235111 = p2_90988; ({ const Value t235112[] = {TX(14820), TX(14821)}; invoke(t235111, NM(755), SITE(152928), t235112, uint32_t(2)); }); });
(void)({ const Value t235113 = p2_90988; ({ const Value t235114[] = {TX(14820), Value(0.0), TX(14822), Value(0.003)}; invoke(t235113, NM(755), SITE(152929), t235114, uint32_t(4)); }); });
return undefined;
}
// function 146450
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91063 = c[0]; 
const Value t235353 = c2_91063; needObject(t235353); Value P14_91064 = get(t235353, NM(601), SITE(153068)); Value V3_91065 = get(t235353, NM(2067), SITE(153069)); Value X_91066 = get(t235353, NM(76), SITE(153070)); Value s2_91067 = get(t235353, NM(81), SITE(153071)); Value t_91068 = get(t235353, NM(93), SITE(153072));
if (truthy(({ const Value t235356 = get(s2_91067, NM(3679), SITE(153073)); truthy(t235356) ? t235356 : Value(less(({ const Value t235354[] = {({ const Value t235355 = get(s2_91067, NM(68), SITE(153074)); !t235355.none() ? t235355 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235354, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_91069 = (num(t_91068) * 3.1); Value tube7_91070 = ({ const Value t235357[] = {get(P14_91064, NM(176), SITE(153075)), TX(3908)}; call(G.has7_4528, undefined, t235357, uint32_t(2)); }); Value m3_91071 = (truthy(tube7_91070) ? Value((num(get(P14_91064, NM(99), SITE(153076))) - 1.15)) : get(P14_91064, NM(217), SITE(153077)));
(void)({ const Value t235358 = get(c2_91063, NM(571), SITE(153078)); ({ const Value t235359[] = {({ const Value t235360[] = {add(m3_91071, Value(((0.22 * std::sin(a2_91069)) * std::cos((num(t_91068) * 0.7)))))}; call(X_91066, undefined, t235360, uint32_t(1)); }), Value(({ Value t235363 = get(V3_91065, NM(799), SITE(153079)); (num(t235363) - ({ double t235362 = (({ double t235361 = G.HIGH7_4520; (t235361 - (truthy(tube7_91070) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_91069 * 1.7)))); (t235362 * num(get(V3_91065, NM(107), SITE(153080)))); })); })), Value(function(w16847, "", 1, {t_91068}, 2))}; invoke(t235358, NM(6), SITE(153081), t235359, uint32_t(3)); }); });
return undefined;
}
// function 146756
Value w16915(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91232 = c[0]; 
const Value t235843 = c2_91232; needObject(t235843); Value P14_91233 = get(t235843, NM(601), SITE(153461)); double x_91234 = (num(get(P14_91233, NM(420), SITE(153462))) - 0.82); Value g_91235 = ({ const Value t235844[] = {TX(4050), ({ const Value t235845[] = {P14_91233}; call(G.door3_4555, undefined, t235845, uint32_t(1)); })}; construct(G.Way2_4405, t235844, uint32_t(2)); }); Value h4_91236 = ({ const Value t235846[] = {TX(2701), get(P14_91233, NM(420), SITE(153463))}; construct(G.Way2_4405, t235846, uint32_t(2)); });
(void)({ const Value t235849 = ({ const Value t235847 = g_91235; ({ const Value t235848[] = {Value(x_91234), Value(0.8)}; invoke(t235847, NM(886), SITE(153464), t235848, uint32_t(2)); }); }); ({ const Value t235850[] = {Value(1.0)}; invoke(t235849, NM(613), SITE(153465), t235850, uint32_t(1)); }); });
Value t0_91237 = get(g_91235, NM(93), SITE(153466));
(void)({ const Value t235858 = ({ const Value t235855 = ({ const Value t235853 = ({ const Value t235851 = g_91235; ({ const Value t235852[] = {TX(922), Value(3.2)}; invoke(t235851, NM(890), SITE(153467), t235852, uint32_t(2)); }); }); ({ const Value t235854[] = {TX(45), Value(2.6)}; invoke(t235853, NM(890), SITE(153468), t235854, uint32_t(2)); }); }); ({ const Value t235856[] = {({ const Value t235857[] = {P14_91233}; call(G.door3_4555, undefined, t235857, uint32_t(1)); }), Value(0.9)}; invoke(t235855, NM(886), SITE(153469), t235856, uint32_t(2)); }); }); ({ const Value t235859[] = {Value(1.0)}; invoke(t235858, NM(82), SITE(153470), t235859, uint32_t(1)); }); });
(void)({ const Value t235870 = ({ const Value t235868 = ({ const Value t235866 = ({ const Value t235864 = ({ const Value t235862 = ({ const Value t235860 = h4_91236; ({ const Value t235861[] = {Value(1.0)}; invoke(t235860, NM(613), SITE(153471), t235861, uint32_t(1)); }); }); ({ const Value t235863[] = {TX(4075), add(t0_91237, Value(0.4))}; invoke(t235862, NM(890), SITE(153472), t235863, uint32_t(2)); }); }); ({ const Value t235865[] = {Value((-1.0))}; invoke(t235864, NM(613), SITE(153473), t235865, uint32_t(1)); }); }); ({ const Value t235867[] = {TX(907), Value(1.2)}; invoke(t235866, NM(890), SITE(153474), t235867, uint32_t(2)); }); }); ({ const Value t235869[] = {TX(48), Value(3.0)}; invoke(t235868, NM(890), SITE(153475), t235869, uint32_t(2)); }); }); invoke(t235870, NM(82), SITE(153476), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235871[] = {g_91235, h4_91236}; call(G.longest_4406, undefined, t235871, uint32_t(2)); }), listed({listed({add(t0_91237, Value(1.0)), TX(4050), (truthy(Jmod(num(get(c2_91232, NM(86), SITE(153477))), 2.0)) ? TX(14890) : TX(14891))})}), Value(array()), Value(function(w16916, "at", 1, {h4_91236, g_91235}, 2))});
}
// plan 147189
Value w16981(const Call& c) { (void)c;     Value i_91399 = c[0]; Value wide3_91400 = c[1]; Value G14_91401 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_91401, NM(99), SITE(153761)), Value((num(get(G14_91401, NM(99), SITE(153762))) - 2.2)), add(get(G14_91401, NM(99), SITE(153763)), Value(2.2)), Value((num(get(G14_91401, NM(99), SITE(153764))) - 2.6)), Value((num(get(G14_91401, NM(99), SITE(153765))) - 1.35))});
}
// function 147282
Value w16995(const Call& c) { (void)c;   const Value what_91451 = c.fn->held_()[0];  Value p3_91457 = c[0]; 
return ({ const Value t236522[] = {p3_91457}; call(what_91451, undefined, t236522, uint32_t(1)); });
}
// hazy 147299
Value w16997(const Call& c) { Globals& G = *now_; (void)c;     Value x_91462 = c[0]; Value V3_91463 = c[1]; Value G14_91464 = c[2]; Value i_91465 = c[3]; Value t_91466 = c[4]; Value n3_91467 = c[5]; Value t236540 = c[6]; if (t236540.undef()) t236540 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_91468 = t236540; Value t236541 = c[7]; if (t236541.undef()) t236541 = Value(0.4); Value a2_91469 = t236541; 
Value E2_91470 = ({ Value t236543; t236543 = ({ const Value t236544 = get(element(G.ART_1119, i_91465), NM(1018), SITE(153860)); if (t236544.none()) goto L236542; element(t236544, 0.0); }); L236542: t236543; }); Value k_91471 = get(V3_91463, NM(107), SITE(153861)); Value X_91472 = (truthy(E2_91470) ? get(E2_91470, NM(0), SITE(153862)) : get(G14_91464, NM(509), SITE(153863))); Value Y_91473 = (truthy(E2_91470) ? get(E2_91470, NM(33), SITE(153864)) : Value(0.3));
{ double q2_91474 = 0.0;
for (; less(Value(q2_91474), n3_91467, 0); (q2_91474 = (q2_91474 + 1.0))) {
{
Value f3_91475 = f45(t_91466, 0.5, q2_91474, n3_91467, undefined);
(void)({ double t236550 = ({ Value t236548 = ({ const Value t236546 = V3_91463; ({ const Value t236547[] = {X_91472}; invoke(t236546, NM(76), SITE(153865), t236547, uint32_t(1)); }); }); (num(t236548) - ((0.12 + (num(f3_91475) * 1.1)) * num(k_91471))); }); double t236551 = ({ Value t236549 = get(V3_91463, NM(33), SITE(153866)); (num(t236549) - (num(add(Y_91473, Value((num(f3_91475) * 0.5)))) * num(k_91471))); }); double t236552 = ((0.06 + (num(f3_91475) * 0.32)) * num(k_91471)); double t236553 = (num(a2_91469) * (1.0 - num(f3_91475))); f52(x_91462, Value(t236550), Value(t236551), t236552, col_91468, Value(t236553), Value(q2_91474)); });
}
} }
return undefined;
}
// nuts 148117
Value w17072(const Call& c) { Globals& G = *now_; (void)c;     Value p_91657 = c[0]; Value x_91658 = c[1]; Value y_91659 = c[2]; Value t_91660 = c[3]; Value t236877 = c[4]; if (t236877.undef()) t236877 = Value(0.054); Value r_91661 = t236877; Value one7_91662 = c[5]; 
if (truthy(one7_91662)) {
{
if (less(t_91660, Value(0.8), 0)) {
(void)({ const Value t236878 = p_91657; ({ const Value t236879[] = {x_91658, y_91659, Value(0.02), TX(3466), Value(0.8)}; invoke(t236878, NM(80), SITE(154061), t236879, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_91663 = 0.0;
for (; (n3_91663 < 5.0); (n3_91663 = (n3_91663 + 1.0))) {
if (less(t_91660, Value(({ double t236881 = (n3_91663 + 1.0); (t236881 * G.NUT_4624); })), 0)) {
{
double a2_91664 = ((({ double t236882 = n3_91663; (t236882 * num(G.TAU73_4621)); }) / 5.0) + 0.3);
(void)({ const Value t236883 = p_91657; ({ const Value t236884[] = {add(x_91658, Value((std::cos(a2_91664) * num(r_91661)))), add(y_91659, Value((std::sin(a2_91664) * num(r_91661)))), Value(0.012), TX(3466), Value(0.6)}; invoke(t236883, NM(80), SITE(154062), t236884, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 148491
Value w17088(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91694 = c.fn->held_()[0];  Value t_91708 = c[0]; 
return ({ const Value t236935 = a2_91694; ({ const Value t236936[] = {Value(({ double t236937 = G.HALF7_4637; Jmax(t236937, num(add(t_91708, Value(G.HALF7_4637)))); }))}; invoke(t236935, NM(6), SITE(154108), t236936, uint32_t(1)); }); });
}
// function 148839
Value w17108(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91736 = c.fn->held_()[0]; const bool run9_91739 = truthy(c.fn->held_()[1]);  Value p2_91742 = c[0]; 
(void)({ const Value t236967 = p2_91742; ({ const Value t236968[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t236967, NM(281), SITE(154125), t236968, uint32_t(3)); }); });
(void)({ const Value t236969[] = {p2_91742, made(SHAPE(2383), {t_91736, Value(run9_91739), Value(less(t_91736, Value(6.9), 1))})}; call(G.mouse_3760, undefined, t236969, uint32_t(2)); });
return undefined;
}
// function 149045
Value w17169(const Call& c) { (void)c;   const Value u_91916 = c.fn->held_()[0]; const Value t_91913 = c.fn->held_()[1];  Value p_91917 = c[0]; 
return ({ const Value t237415 = p_91917; ({ const Value t237416[] = {u_91916, Value(0.0), Value(function(w17170, "", 1, {t_91913}, 2))}; invoke(t237415, NM(404), SITE(154492), t237416, uint32_t(3)); }); });
}
// function 149045
Value w17170(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91913 = c.fn->held_()[0];  Value p2_91918 = c[0]; 
return ({ const Value t237417[] = {p2_91918, made(SHAPE(2332), {t_91913, Value((less(t_91913, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_3762, undefined, t237417, uint32_t(2)); });
}
// function 149177
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value r_92036 = c[0]; 
return listed({r_92036, ({ const Value t237717 = global(NM(2), SITE(154731)); ({ const Value t237718[] = {({ const Value t237719 = get(element(G.OWN9_4603, r_92036), NM(3694), SITE(154732)); truthy(t237719) ? t237719 : Value(object()); })}; invoke(t237717, NM(415), SITE(154733), t237718, uint32_t(1)); }); })});
}
// function 150642
Value w17439(const Call& c) { (void)c;   const Value c3_92653 = c.fn->held_()[0];  Value q2_92654 = c[0]; 
return Value(({ Value t239928 = get(q2_92654, NM(1), SITE(156898)); equal(t239928, get(c3_92653, NM(1), SITE(156899))); }));
}
// play 150658
Value w17444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_92659 = c[0]; Value id_92660 = c[1]; Value room7_92661 = c[2]; Value act5_92662 = c[3]; Value o_92663 = c[4]; 
return ({ const Value t239936 = global(NM(2), SITE(156905)); ({ const Value t239937[] = {Value(function(w17445, "", 0, {room7_92661, next3_92659, id_92660, act5_92662, o_92663, self}, 2)), made(SHAPE(2443), {Value(num(id_92660)), room7_92661, act5_92662, o_92663})}; invoke(t239936, NM(400), SITE(156906), t239937, uint32_t(2)); }); });
}
// show 151290
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92906 = c[0]; Value t240409 = c[1]; if (t240409.undef()) t240409 = Value(object()); Value o_92907 = t240409; 
(void)({ const Value t240410 = global(NM(2), SITE(157288)); ({ const Value t240411[] = {self, made(SHAPE(2455), {q2_92906, get(q2_92906, NM(392), SITE(157289)), q2_92906, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t240410, NM(400), SITE(157290), t240411, uint32_t(2)); }); });
(void)({ const Value t240412 = get(self, NM(898), SITE(157291)); ({ const Value t240413[] = {get(q2_92906, NM(78), SITE(157292)), ({ const Value t240414 = get(q2_92906, NM(990), SITE(157293)); truthy(t240414) ? t240414 : Value(0.0); }), get(q2_92906, NM(3178), SITE(157294))}; invoke(t240412, NM(150), SITE(157295), t240413, uint32_t(3)); }); });
(void)({ Value t240416 = get(self, NM(1546), SITE(157296)); ({ const Value t240415 = ({ 0.0; undefined; }); set(t240416, NM(78), t240415, SITE(157297)); t240415; }); });
(void)({ const Value t240417 = get(get(self, NM(898), SITE(157298)), NM(192), SITE(157299)); set(self, NM(398), t240417, SITE(157300)); t240417; });
(void)({ const double t240418 = 1.0; set(get(self, NM(1305), SITE(157301)), NM(74), Value(t240418), SITE(157302)); t240418; });
Value s2_92908 = ({ const Value t240420 = ({ const Value t240419 = get(q2_92906, NM(1311), SITE(157303)); truthy(t240419) ? t240419 : get(q2_92906, NM(1789), SITE(157304)); }); truthy(t240420) ? t240420 : Value(1.0); }); Value set7_92909 = ({ Value t240421 = G.SETS4_4604; element(t240421, get(q2_92906, NM(392), SITE(157305))); });
(void)({ const Value t240422 = (truthy(set7_92909) ? Value(object()) : f5240(get(q2_92906, NM(392), SITE(157306)), q2_92906)); set(self, NM(1033), t240422, SITE(157307)); t240422; });
(void)({ const Value t240424 = made(SHAPE(2456), {s2_92908, Value(array()), ({ Value t240423 = listed({TX(3060), TX(4141), TX(4136)}); element(t240423, Jmod(num(s2_92908), 3.0)); })}); set(self, NM(141), t240424, SITE(157308)); t240424; });
const Value t240425 = listOf(listed({get(self, NM(32), SITE(157309)), get(self, NM(155), SITE(157310))})); Value w_92910 = element(t240425, 0.0); Value h4_92911 = element(t240425, 1.0);
if (truthy(w_92910)) {
(void)({ const Value t240426 = self; ({ const Value t240427[] = {w_92910, h4_92911}; invoke(t240426, NM(3576), SITE(157311), t240427, uint32_t(2)); }); });
}
(void)({ const Value t240428 = o_92907; set(self, NM(3372), t240428, SITE(157312)); t240428; });
return self;
}
// base 151889
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value p_93265 = c[0]; Value b_93266 = c[1]; Value d_93267 = c[2]; 
Value R3_93268 = ({ const Value t241277[] = {Value(77.0)}; call(G.rng7_4763, undefined, t241277, uint32_t(1)); }); Value l_93269 = ({ const Value t241278 = G.lot3_4799; ({ const Value t241279[] = {made(SHAPE(2145), {d_93267})}; invoke(t241278, NM(768), SITE(157809), t241279, uint32_t(1)); }); }); Value e_93270 = ({ const Value t241280 = G.lot3_4799; ({ const Value t241281[] = {l_93269}; invoke(t241280, NM(82), SITE(157810), t241281, uint32_t(1)); }); });
(void)({ const Value t241282[] = {p_93265, b_93266}; call(G.sky_4774, undefined, t241282, uint32_t(2)); });
{ Value a2_93273 = Value((num(element(b_93266, 0.0)) - 1.0));
for (; ({ Value t241285 = a2_93273; less(t241285, element(b_93266, 1.0), 0); }); (void)(a2_93273 = ({ Value t241283 = a2_93273; add(t241283, add(Value(3.1), call(R3_93268, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_93274 = (2.6 + (1.7 * num(call(R3_93268, undefined, nullptr, uint32_t(0))))); Value w_93275 = add(Value(2.5), call(R3_93268, undefined, nullptr, uint32_t(0)));
(void)({ const Value t241286 = p_93265; ({ const Value t241287[] = {a2_93273, Value(0.0), w_93275, Value(h4_93274), ({ Value t241288 = listed({TX(15290), TX(15291), TX(15292)}); element(t241288, double(i32((num(call(R3_93268, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t241286, NM(97), SITE(157811), t241287, uint32_t(6)); }); });
{ double y_93276 = 0.9;
for (; (y_93276 < (h4_93274 - 0.5)); (void)(y_93276 = (y_93276 + 0.8))) {
{ double q2_93277 = 0.25;
for (; ({ double t241291 = q2_93277; (t241291 < (num(w_93275) - 0.4)); }); (void)(q2_93277 = (q2_93277 + 0.62))) {
(void)({ const Value t241292 = p_93265; ({ const Value t241293[] = {({ Value t241294 = a2_93273; add(t241294, Value(q2_93277)); }), Value(y_93276), Value(0.3), Value(0.44), TX(15293), Value(0.0)}; invoke(t241292, NM(97), SITE(157812), t241293, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t241295 = p_93265; ({ const Value t241296[] = {element(b_93266, 0.0), Value(0.1), Value(({ Value t241297 = element(b_93266, 1.0); (num(t241297) - num(element(b_93266, 0.0))); })), Value(1.5), TX(15294), Value(0.0)}; invoke(t241295, NM(97), SITE(157813), t241296, uint32_t(6)); }); });
{ Value a2_93278 = element(b_93266, 0.0);
for (; ({ Value t241299 = a2_93278; less(t241299, element(b_93266, 1.0), 0); }); (void)(a2_93278 = add(a2_93278, Value(0.13)))) {
{
(void)({ const Value t241300 = p_93265; ({ const Value t241301[] = {listed({listed({a2_93278, Value(0.1)}), listed({add(a2_93278, Value(1.4)), Value(1.6)})}), TX(15295), Value(0.012)}; invoke(t241300, NM(156), SITE(157814), t241301, uint32_t(3)); }); });
(void)({ const Value t241302 = p_93265; ({ const Value t241303[] = {listed({listed({a2_93278, Value(0.1)}), listed({Value((num(a2_93278) - 1.4)), Value(1.6)})}), TX(15295), Value(0.012)}; invoke(t241302, NM(156), SITE(157815), t241303, uint32_t(3)); }); });
}
} }
{ double a2_93279 = std::ceil(num(element(b_93266, 0.0)));
for (; ({ double t241305 = a2_93279; less(Value(t241305), element(b_93266, 1.0), 0); }); (void)(a2_93279 = (a2_93279 + 2.4))) {
(void)({ const Value t241306 = p_93265; ({ const Value t241307[] = {Value(a2_93279), Value(0.0), Value(0.07), Value(1.72), TX(15296), Value(1.0)}; invoke(t241306, NM(97), SITE(157816), t241307, uint32_t(6)); }); });
} }
double H5_93271 = (num(get(element(l_93269, 3.0), NM(191), SITE(157817))) - 3.2);
(void)({ const Value t241308 = p_93265; ({ const Value t241309[] = {Value(H5_93271), Value(0.22), Value(3.4), Value(2.35), TX(15297)}; invoke(t241308, NM(97), SITE(157818), t241309, uint32_t(5)); }); });
{ double y_93280 = 0.45;
for (; (y_93280 < 2.5); (void)(y_93280 = (y_93280 + 0.2))) {
(void)({ const Value t241311 = p_93265; ({ const Value t241312[] = {listed({listed({Value(H5_93271), Value(y_93280)}), listed({Value((H5_93271 + 3.4)), Value(y_93280)})}), TX(15298), Value(0.012)}; invoke(t241311, NM(156), SITE(157819), t241312, uint32_t(3)); }); });
} }
(void)({ const Value t241313 = p_93265; ({ const Value t241314[] = {Value((H5_93271 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(15299)}; invoke(t241313, NM(97), SITE(157820), t241314, uint32_t(5)); }); });
(void)({ const Value t241315 = p_93265; ({ const Value t241316[] = {Value((H5_93271 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(3884)}; invoke(t241315, NM(97), SITE(157821), t241316, uint32_t(5)); }); });
(void)({ const Value t241317 = p_93265; ({ const Value t241318[] = {Value((H5_93271 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15288)}; invoke(t241317, NM(97), SITE(157822), t241318, uint32_t(5)); }); });
for (Walk t241319(listed({Value((H5_93271 + 0.2)), Value((H5_93271 + 2.9))})); t241319.next();) { Value a2_93281 = t241319.now();
(void)({ const Value t241320 = p_93265; ({ const Value t241321[] = {a2_93281, Value(0.0), Value(0.3), Value(0.24), TX(1562)}; invoke(t241320, NM(97), SITE(157823), t241321, uint32_t(5)); }); });
}
(void)({ const Value t241322 = p_93265; ({ const Value t241323[] = {TX(3558), Value((H5_93271 + 2.75)), Value(2.26), Value(0.16), TX(5047)}; invoke(t241322, NM(93), SITE(157824), t241323, uint32_t(5)); }); });
(void)({ const Value t241324[] = {p_93265, b_93266, Value(0.16), TX(15300), TX(15301), R3_93268, Value(14.0)}; call(G.wet5_4775, undefined, t241324, uint32_t(7)); });
for (Walk t241325(l_93269); t241325.next();) { Value a2_93282 = t241325.now();
{
(void)({ const Value t241326 = p_93265; ({ const Value t241327[] = {listed({listed({Value((({ Value t241328 = get(a2_93282, NM(191), SITE(157825)); (num(t241328) - (num(lengthOf(get(a2_93282, NM(1353), SITE(157826)), SITE(157827))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t241329 = get(a2_93282, NM(191), SITE(157828)); (num(t241329) - (num(lengthOf(get(a2_93282, NM(1353), SITE(157829)), SITE(157830))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(15302), Value(0.05)}; invoke(t241326, NM(156), SITE(157831), t241327, uint32_t(3)); }); });
}
}
(void)({ const Value t241330 = p_93265; ({ const Value t241331[] = {element(b_93266, 0.0), Value((-1.05)), Value(({ Value t241332 = element(b_93266, 1.0); (num(t241332) - num(element(b_93266, 0.0))); })), Value(0.14), TX(15303), Value(1.0)}; invoke(t241330, NM(97), SITE(157832), t241331, uint32_t(6)); }); });
(void)({ const Value t241333 = p_93265; ({ const Value t241334[] = {element(b_93266, 0.0), Value(G.DEEP5_4766), Value(({ Value t241335 = element(b_93266, 1.0); (num(t241335) - num(element(b_93266, 0.0))); })), Value(((-1.05) - G.DEEP5_4766)), ({ const Value t241336 = p_93265; ({ const Value t241337[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_4766), listed({Value(0.0), TX(15304)}), listed({Value(1.0), TX(5271)})}; invoke(t241336, NM(192), SITE(157833), t241337, uint32_t(6)); }); }), Value(0.0)}; invoke(t241333, NM(97), SITE(157834), t241334, uint32_t(6)); }); });
(void)({ const Value t241338[] = {p_93265, listed({listed({add(get(element(l_93269, 0.0), NM(191), SITE(157835)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_93269, 2.0), NM(191), SITE(157836))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_93269, 4.0), NM(191), SITE(157837)), Value((-0.4)), Value(0.8)}), listed({get(element(l_93269, 1.0), NM(191), SITE(157838)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_93269, 3.0), NM(191), SITE(157839)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_4776, undefined, t241338, uint32_t(2)); });
(void)({ const Value t241339 = l_93269; ({ const Value t241340[] = {Value(function(w17631, "", 2, {p_93265}, 2))}; invoke(t241339, NM(12), SITE(157840), t241340, uint32_t(1)); }); });
(void)({ const Value t241343 = ({ const Value t241341 = G.lot3_4799; ({ const Value t241342[] = {l_93269}; invoke(t241341, NM(848), SITE(157841), t241342, uint32_t(1)); }); }); ({ const Value t241344[] = {Value(function(w17632, "", 1, {p_93265}, 2))}; invoke(t241343, NM(12), SITE(157842), t241344, uint32_t(1)); }); });
Value X_93272 = ({ const Value t241345 = G.lot3_4799; ({ const Value t241346[] = {l_93269}; invoke(t241345, NM(353), SITE(157843), t241346, uint32_t(1)); }); });
for (Walk t241347(listed({Value((-1.15)), Value(1.15)})); t241347.next();) { Value a2_93287 = t241347.now();
(void)({ const Value t241348 = p_93265; ({ const Value t241349[] = {listed({listed({add(X_93272, a2_93287), Value(0.1)}), listed({add(X_93272, a2_93287), Value(2.75)})}), TX(2404), Value(0.11)}; invoke(t241348, NM(215), SITE(157844), t241349, uint32_t(3)); }); });
}
(void)({ const Value t241350 = p_93265; ({ const Value t241351[] = {Value((num(X_93272) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(15305), G.INK17_4758, Value(0.06), Value(0.03)}; invoke(t241350, NM(97), SITE(157845), t241351, uint32_t(8)); }); });
(void)({ const Value t241352 = p_93265; ({ const Value t241353[] = {Value((num(X_93272) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(15306), Value(0.0), Value(0.04)}; invoke(t241352, NM(97), SITE(157846), t241353, uint32_t(7)); }); });
return undefined;
}
// function 151981
Value w17647(const Call& c) { Globals& G = *now_; (void)c;   const double H5_93311 = num(c.fn->held_()[0]);  Value p2_93332 = c[0]; 
(void)({ const Value t241465 = p2_93332; ({ const Value t241466[] = {Value((H5_93311 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15315), G.INK17_4758, Value(0.0), Value(0.02)}; invoke(t241465, NM(97), SITE(157917), t241466, uint32_t(8)); }); });
(void)({ const Value t241467 = p2_93332; ({ const Value t241468[] = {listed({listed({Value((H5_93311 + 1.05)), Value(1.5)}), listed({Value((H5_93311 + 1.05)), Value(2.22)})}), TX(15316), Value(0.045)}; invoke(t241467, NM(156), SITE(157918), t241468, uint32_t(3)); }); });
(void)({ const Value t241469 = p2_93332; ({ const Value t241470[] = {glue({TX(2295), Value((H5_93311 + 0.46)), TX(15317), Value((H5_93311 + 0.47)), TX(15318), Value((H5_93311 + 0.68)), TX(15319), Value((H5_93311 + 0.89)), TX(15318), Value((H5_93311 + 0.9)), TX(15320)}), TX(15321), Value(0.0)}; invoke(t241469, NM(755), SITE(157919), t241470, uint32_t(3)); }); });
(void)({ const Value t241471 = p2_93332; ({ const Value t241472[] = {Value((H5_93311 + 0.68)), Value(1.89), Value(0.1), TX(15321), Value(0.0)}; invoke(t241471, NM(80), SITE(157920), t241472, uint32_t(5)); }); });
return undefined;
}
// quiet 152367
Value w17694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t241983; t241983 = ({ const Value t241984 = get(get(self, NM(3283), SITE(158300)), NM(870), SITE(158301)); if (t241984.none()) goto L241982; invoke(t241984, NM(3701), SITE(158302), nullptr, uint32_t(0)); }); L241982: t241983; });
if (truthy(get(self, NM(1805), SITE(158303)))) {
{
(void)({ const Value t241985 = null; set(self, NM(1805), t241985, SITE(158304)); t241985; });
(void)({ Value t241987; t241987 = ({ const Value t241988 = get(get(self, NM(3283), SITE(158305)), NM(900), SITE(158306)); if (t241988.none()) goto L241986; invoke(t241988, NM(802), SITE(158307), nullptr, uint32_t(0)); }); L241986: t241987; });
}
}
return undefined;
}
// bar3 153097
Value f17785(double v0_93960, double v1_93961, double W6_93962, Value col_93963, Value x_93934, Value k_93915, Value x02_93935, Value x12_93937, Value y02_93936, Value y12_93938) { 
(void)({ const Value t243193 = col_93963; set(x_93934, NM(131), t243193, SITE(159336)); t243193; });
(void)({ const double t243194 = (W6_93962 * num(k_93915)); set(x_93934, NM(135), Value(t243194), SITE(159337)); t243194; });
(void)({ const Value t243195 = x_93934; invoke(t243195, NM(132), SITE(159338), nullptr, uint32_t(0)); });
(void)({ const Value t243196 = x_93934; ({ Arr* t243197 = array(1); spread(t243197, f17784(v0_93960, x02_93935, x12_93937, y02_93936, y12_93938)); const Value t243197r = invoke(t243196, NM(139), SITE(159339), t243197->a, uint32_t(t243197->n)); keep(t243197); t243197r; }); });
(void)({ const Value t243198 = x_93934; ({ Arr* t243199 = array(1); spread(t243199, f17784(v1_93961, x02_93935, x12_93937, y02_93936, y12_93938)); const Value t243199r = invoke(t243198, NM(138), SITE(159340), t243199->a, uint32_t(t243199->n)); keep(t243199); t243199r; }); });
(void)({ const Value t243200 = x_93934; invoke(t243200, NM(136), SITE(159341), nullptr, uint32_t(0)); });
return undefined;
}
// function 153758
Value w17872(const Call& c) { (void)c;   const Value z_94236 = c.fn->held_()[0]; const Value top2_94241 = c.fn->held_()[1];  Value o2_94247 = c[0]; 
return Value(less(({ Value t244022 = ({ Value t244021 = element(z_94236, o2_94247); add(t244021, element(z_94236, add(o2_94247, Value(1.0)))); }); add(t244022, element(z_94236, add(o2_94247, Value(2.0)))); }), top2_94241, 3));
}
// bands 153881
Value w17885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94346 = c[0]; Value a2_94347 = c[1]; Value b_94348 = c[2]; Value sway_94349 = c[3]; 
double n3_94350 = Jmin(10.0, num(lengthOf(get(get(self, NM(755), SITE(160052)), NM(2145), SITE(160053)), SITE(160054))));
(void)({ const Value t244211 = p_94346; ({ const Value t244212[] = {a2_94347, b_94348, Value(function(w17886, "", 1, {Value(n3_94350)}, 2)), sway_94349}; invoke(t244211, NM(404), SITE(160055), t244212, uint32_t(4)); }); });
return undefined;
}
// cash 154453
Value w17970(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94663 = c[0]; 
return made(SHAPE(2504), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.6), TX(4128), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4128), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(674), Value((-2.0)), Value(0.4)})}), Value(function(w17971, "back", 3, {}, 2)), Value(function(w17972, "live", 2, {q2_94663}, 2))});
}
// function 154868
Value w18041(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94846 = c[0]; 
(void)({ const Value t245469 = p2_94846; ({ const Value t245470[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t245469, NM(281), SITE(160600), t245470, uint32_t(3)); }); });
(void)({ const Value t245471 = p2_94846; ({ const Value t245472[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(2446), Value(0.035)}; invoke(t245471, NM(156), SITE(160601), t245472, uint32_t(3)); }); });
(void)({ const Value t245473 = p2_94846; ({ const Value t245474[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(2446)}; invoke(t245473, NM(97), SITE(160602), t245474, uint32_t(5)); }); });
(void)({ const Value t245475 = p2_94846; ({ const Value t245476[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(14892), G.INK21_4886, Value(0.02)}; invoke(t245475, NM(97), SITE(160603), t245476, uint32_t(7)); }); });
return undefined;
}
// shelf 155771
Value w18195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_95184 = c[0]; Value moves_95185 = c[1]; Value to_95186 = c[2]; 
Value s2_95187 = get(self, NM(81), SITE(161627)); Value car3_95188 = ({ const Value t246736 = ({ const Value t246734 = get(s2_95187, NM(1363), SITE(161628)); ({ const Value t246735[] = {Value(function(w18196, "", 1, {}, 2))}; invoke(t246734, NM(326), SITE(161629), t246735, uint32_t(1)); }); }); truthy(t246736) ? t246736 : element(get(s2_95187, NM(1363), SITE(161630)), 0.0); }); Value l_95189 = ({ const Value t246742 = ({ const Value t246737 = global(NM(2), SITE(161631)); ({ const Value t246738[] = {({ const Value t246740 = ({ const Value t246739 = moves_95185; truthy(t246739) ? t246739 : Value(array()); }); ({ const Value t246741[] = {Value(function(w18197, "", 2, {}, 2)), Value(object())}; invoke(t246740, NM(473), SITE(161632), t246741, uint32_t(2)); }); })}; invoke(t246737, NM(3), SITE(161633), t246738, uint32_t(1)); }); }); ({ const Value t246743[] = {Value(function(w18198, "", 1, {}, 2))}; invoke(t246742, NM(4), SITE(161634), t246743, uint32_t(1)); }); }); Value b_95190 = get(get(self, NM(3755), SITE(161635)), NM(204), SITE(161636));
if (truthy(to_95186)) {
(void)({ Value t246747 = get(b_95190, NM(2224), SITE(161639)); ({ const Value t246746 = ({ const Value t246744 = global(NM(2313), SITE(161637)); ({ const Value t246745[] = {to_95186}; invoke(t246744, NM(2314), SITE(161638), t246745, uint32_t(1)); }); }); set(t246747, NM(886), t246746, SITE(161640)); t246746; }); });
} else {
(void)eraseName(get(b_95190, NM(2224), SITE(161641)), NM(886));
}
(void)({ const Value t246748 = b_95190; ({ const Value t246749[] = {TX(15389), (truthy(to_95186) ? TX(13329) : TX(15590))}; invoke(t246748, NM(2217), SITE(161642), t246749, uint32_t(2)); }); });
(void)({ const Value t246750 = get(self, NM(3755), SITE(161643)); ({ const Value t246751[] = {made(SHAPE(2543), {key7_95184, get(s2_95187, NM(852), SITE(161644)), Value(({ Value t246754 = get(s2_95187, NM(852), SITE(161645)); (num(t246754) - num(({ const Value t246752 = l_95189; ({ const Value t246753[] = {Value(function(w18199, "", 2, {}, 2)), Value(0.0)}; invoke(t246752, NM(473), SITE(161646), t246753, uint32_t(2)); }); }))); })), l_95189, ({ const Value t246758 = ({ Value t246756; t246756 = ({ const Value t246757 = get(s2_95187, NM(1851), SITE(161647)); if (t246757.none()) goto L246755; get(t246757, NM(37), SITE(161648)); }); L246755: t246756; }); truthy(t246758) ? t246758 : Value(0.0); }), ({ const Value t246760 = car3_95188; !truthy(t246760) ? t246760 : made(SHAPE(2441), {get(car3_95188, NM(78), SITE(161649)), ({ const Value t246759[] = {car3_95188}; call(G.coatOf_4212, undefined, t246759, uint32_t(1)); })}); }), Value(function(w18200, "words", 1, {}, 2)), G.___4932})}; invoke(t246750, NM(421), SITE(161650), t246751, uint32_t(1)); }); });
return TX(15932);
}
// function 156010
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95419 = c[0]; 
return ({ Value t247502 = G.cars5_4944; element(t247502, get(c2_95419, NM(78), SITE(162391))); });
}
// function 157107
Value w18439(const Call& c) { Globals& G = *now_; (void)c;     Value e_95550 = c[0]; 
if (!equal(get(G.S36_4966, NM(288), SITE(163052)), TX(2607))) {
(void)f18436(e_95550);
}
return undefined;
}
// function 157214
Value w18448(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248235 = ({ const Value t248234 = ({ const Value t248233 = get(get(G.S36_4966, NM(2222), SITE(163086)), NM(2798), SITE(163087)); !truthy(t248233) ? t248233 : Value(!truthy(get(G.tilt_5087, NM(171), SITE(163088)))); }); !truthy(t248234) ? t248234 : Value(!equal(get(G.tilt_5087, NM(494), SITE(163089)), TX(2603))); }); !truthy(t248235) ? t248235 : Value(!equal(get(G.tilt_5087, NM(494), SITE(163090)), TX(189))); }))) {
(void)call(G.tiltNow_5088, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157242
Value w18470(const Call& c) { (void)c;     Value n3_95591 = c[0]; Value v_95592 = c[1]; 
return listed({v_95592, n3_95591});
}
// display 157262
Value w18480(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_95605 = ({ const Value t248427 = get(get(G.S36_4966, NM(1003), SITE(163293)), NM(77), SITE(163294)); truthy(t248427) ? t248427 : G.SIDE_STD_148; });
return glue({call(G.onScreen_5113, undefined, nullptr, uint32_t(0)), ({ const Value t248428[] = {TX(16271), TX(16272), listed({TX(16273), TX(16274), TX(16275)}), get(get(G.S36_4966, NM(1003), SITE(163295)), NM(830), SITE(163296)), ({ Value t248433 = listed({TX(26), TX(16393), glue({TX(16394), ({ const Value t248431 = ({ const Value t248429 = listed({TX(4697), TX(4501), TX(4561), TX(4351), TX(4212), TX(4683)}); ({ const Value t248430[] = {Value(function(w18481, "", 1, {}, 2))}; invoke(t248429, NM(41), SITE(163297), t248430, uint32_t(1)); }); }); ({ const Value t248432[] = {TX(2677)}; invoke(t248431, NM(42), SITE(163298), t248432, uint32_t(1)); }); }), TX(2621)})}); element(t248433, get(get(G.S36_4966, NM(1003), SITE(163299)), NM(830), SITE(163300))); })}; call(G.ask_5098, undefined, t248428, uint32_t(5)); }), ({ const Value t248434[] = {TX(16395), TX(16396), listed({TX(16275), TX(16397)}), get(get(G.S36_4966, NM(1003), SITE(163301)), NM(73), SITE(163302))}; call(G.ask_5098, undefined, t248434, uint32_t(4)); }), ({ const Value t248435[] = {TX(16398), TX(16399), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(1003), SITE(163303)), NM(18), SITE(163304)), TX(16400)}; call(G.ask_5098, undefined, t248435, uint32_t(5)); }), ({ const Value t248436[] = {TX(16401), TX(16402), listed({TX(16275), TX(16403), TX(16404), TX(16405), TX(16277)}), get(get(G.S36_4966, NM(1003), SITE(163305)), NM(233), SITE(163306)), (truthy(get(get(G.S36_4966, NM(2184), SITE(163307)), NM(233), SITE(163308))) ? TX(26) : TX(16406))}; call(G.ask_5098, undefined, t248436, uint32_t(5)); }), ({ const Value t248437[] = {TX(16407), TX(16408), G.SENSE_69, get(get(G.S36_4966, NM(1003), SITE(163309)), NM(2363), SITE(163310)), ({ Value t248438 = listed({TX(16409), TX(16410), TX(16411), TX(16412)}); element(t248438, get(get(G.S36_4966, NM(1003), SITE(163311)), NM(2363), SITE(163312))); })}; call(G.ask_5098, undefined, t248437, uint32_t(5)); }), (truthy(get(get(G.S36_4966, NM(1003), SITE(163315)), NM(2363), SITE(163316))) ? ({ const Value t248441 = ({ const Value t248439 = listed({TX(1092), TX(4640)}); ({ const Value t248440[] = {Value(function(w18482, "", 1, {}, 2))}; invoke(t248439, NM(41), SITE(163313), t248440, uint32_t(1)); }); }); ({ const Value t248442[] = {TX(26)}; invoke(t248441, NM(42), SITE(163314), t248442, uint32_t(1)); }); }) : TX(26)), ({ const Value t248443[] = {TX(16413), TX(16414), listed({TX(16277), TX(16415), TX(16371)}), get(get(G.S36_4966, NM(1003), SITE(163317)), NM(2230), SITE(163318)), ({ Value t248444 = listed({TX(16416), TX(16417), TX(16418)}); element(t248444, get(get(G.S36_4966, NM(1003), SITE(163319)), NM(2230), SITE(163320))); })}; call(G.ask_5098, undefined, t248443, uint32_t(5)); }), (truthy(get(get(G.S36_4966, NM(1003), SITE(163324)), NM(73), SITE(163325))) ? TX(26) : ({ const Value t248445[] = {TX(16419), TX(16420), ({ Arr* t248446 = array(2); t248446->push(TX(16421)); spread(t248446, ({ const Value t248447 = G.EXTRA_199; ({ const Value t248448[] = {Value(function(w18483, "", 1, {}, 2))}; invoke(t248447, NM(41), SITE(163321), t248448, uint32_t(1)); }); })); Value{t248446}; }), get(get(G.S36_4966, NM(1003), SITE(163322)), NM(1921), SITE(163323))}; call(G.ask_5098, undefined, t248445, uint32_t(4)); })), TX(16422), lengthOf(sd_95605, SITE(163326)), TX(16423), ({ const Value t248453 = ({ const Value t248451 = ({ const Value t248449 = global(NM(2), SITE(163327)); ({ const Value t248450[] = {G.SIDE_147}; invoke(t248449, NM(3), SITE(163328), t248450, uint32_t(1)); }); }); ({ const Value t248452[] = {Value(function(w18484, "", 1, {sd_95605}, 2))}; invoke(t248451, NM(41), SITE(163329), t248452, uint32_t(1)); }); }); ({ const Value t248454[] = {TX(26)}; invoke(t248453, NM(42), SITE(163330), t248454, uint32_t(1)); }); }), TX(16424), (truthy(get(get(G.S36_4966, NM(1003), SITE(163331)), NM(77), SITE(163332))) ? TX(16425) : TX(26)), ({ const Value t248455[] = {TX(16426), TX(16427), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(1003), SITE(163333)), NM(3783), SITE(163334)), TX(16428)}; call(G.ask_5098, undefined, t248455, uint32_t(5)); })});
}
// first2 157892
Value w18610(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95733 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
return ({ const Value t249101 = ({ const Value t249099 = l_95733; ({ const Value t249100[] = {Value(function(w18611, "", 1, {}, 2))}; invoke(t249099, NM(326), SITE(163879), t249100, uint32_t(1)); }); }); truthy(t249101) ? t249101 : element(l_95733, 0.0); });
}
// nav 157979
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value d_95747 = c[0]; 
Value c2_95748 = call(G.here2_5144, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95748)) {
return ({ const Value t249182[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249182, uint32_t(1)); });
}
if ((equal(get(c2_95748, NM(67), SITE(163938)), TX(16635)) && (equal(d_95747, TX(35)) || equal(d_95747, TX(32))))) {
{
double st4_95750 = ({ const double t249183 = num(get(c2_95748, NM(370), SITE(163939))); truthy(t249183) ? t249183 : 1.0; });
(void)({ const double t249187 = ({ double t249186 = num(get(c2_95748, NM(470), SITE(163940))); (t249186 + ({ double t249185 = (equal(d_95747, TX(32)) ? 1.0 : (-1.0)); (t249185 * Jmax(st4_95750, (({ Value t249184 = get(c2_95748, NM(252), SITE(163941)); (num(t249184) - num(get(c2_95748, NM(251), SITE(163942)))); }) / 40.0))); })); }); set(c2_95748, NM(470), Value(t249187), SITE(163943)); t249187; });
(void)({ const Value t249188 = c2_95748; ({ const Value t249189[] = {({ const Value t249190[] = {TX(16600), made(SHAPE(2569), {Value(true)})}; construct(global(NM(3798), SITE(163944)), t249190, uint32_t(2)); })}; invoke(t249188, NM(2396), SITE(163945), t249189, uint32_t(1)); }); });
(void)({ const Value t249191 = c2_95748; ({ const Value t249192[] = {({ const Value t249193[] = {TX(16636), made(SHAPE(2569), {Value(true)})}; construct(global(NM(3798), SITE(163946)), t249193, uint32_t(2)); })}; invoke(t249191, NM(2396), SITE(163947), t249192, uint32_t(1)); }); });
return undefined;
}
}
Value n3_95749 = f4241(c2_95748, call(G.things19_5141, undefined, nullptr, uint32_t(0)), d_95747);
if (truthy(n3_95749)) {
(void)({ const Value t249194[] = {n3_95749}; call(G.point_5143, undefined, t249194, uint32_t(1)); });
} else {
(void)({ Value t249196; t249196 = ({ const Value t249199 = ({ const Value t249197 = call(G.room6_5140, undefined, nullptr, uint32_t(0)); ({ const Value t249198[] = {TX(4441)}; invoke(t249197, NM(2232), SITE(163948), t249198, uint32_t(1)); }); }); if (t249199.none()) goto L249195; ({ const Value t249200[] = {Value(0.0), Value((equal(d_95747, TX(2544)) ? 80.0 : (equal(d_95747, TX(771)) ? (-80.0) : 0.0)))}; invoke(t249199, NM(3799), SITE(163949), t249200, uint32_t(2)); }); }); L249195: t249196; });
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)f165, "germanyview.js:112 beach"},
{(const void*)w301, "road.js:155 function"},
{(const void*)f311, "road.js:20 keep4"},
{(const void*)f356, "road.js:170 blend3"}, {(const void*)w356, "road.js:170 blend3"},
{(const void*)f388, "road.js:210 profile2"}, {(const void*)w388, "road.js:210 profile2"},
{(const void*)w513, "figure.js:193 phone"},
{(const void*)f652, "wildkin.js:48 hands"},
{(const void*)f673, "roadbeasts.js:42 beast"}, {(const void*)w673, "roadbeasts.js:42 beast"},
{(const void*)w719, "stationroom.js:98 function"},
{(const void*)f805, "restplace.js:57 dim6"},
{(const void*)g830, "stationlocal.js:54 function"}, {(const void*)w830, "stationlocal.js:54 function"},
{(const void*)w874, "stationlocal.js:80 function"},
{(const void*)w1031, "stationwild.js:17 function"},
{(const void*)w1077, "stationwild.js:33 function"},
{(const void*)w1157, "stationwild.js:64 function"},
{(const void*)g1198, "stationrest.js:56 function"}, {(const void*)w1198, "stationrest.js:56 function"},
{(const void*)g1232, "stationrest.js:71 function"}, {(const void*)w1232, "stationrest.js:71 function"},
{(const void*)w1236, "stationrest.js:71 function"},
{(const void*)w1325, "stationmoon.js:16 function"},
{(const void*)w1413, "stationlife.js:229 function"},
{(const void*)w1443, "roadherd.js:76 tone"},
{(const void*)f1476, "paint.js:100 r"}, {(const void*)w1476, "paint.js:100 r"},
{(const void*)f1496, "carart.js:1181 f3"},
{(const void*)f1519, "carart.js:1235 f3"},
{(const void*)w1525, "carart.js:1236 function"},
{(const void*)w1526, "carart.js:1236 f3"},
{(const void*)w1593, "carart.js:1403 function"},
{(const void*)w1712, "roadpaint.js:64 function"},
{(const void*)f1743, "roadpaint.js:83 grass2"}, {(const void*)w1743, "roadpaint.js:83 grass2"},
{(const void*)w1760, "roadpaint.js:106 function"},
{(const void*)w1952, "roadview.js:405 function"},
{(const void*)f2057, "roadview.js:610 plate5"},
{(const void*)w2284, "nevadaview.js:128 function"},
{(const void*)f2369, "nevadaland.js:152 stripFronts"},
{(const void*)w2381, "nevadaland.js:165 function"},
{(const void*)w2410, "nevadacity.js:127 function"},
{(const void*)f2449, "africahouses.js:24 q2"},
{(const void*)f2628, "asiaview.js:409 cables"},
{(const void*)w2640, "asiaplaces.js:52 function"},
{(const void*)f2712, "africaplaces.js:92 cityblock"}, {(const void*)w2712, "africaplaces.js:92 cityblock"},
{(const void*)f2745, "floridaview.js:84 oldbridge"},
{(const void*)f2859, "moonlock.js:49 soon2"},
{(const void*)w2881, "moontown.js:141 fig"},
{(const void*)f2912, "mooncity.js:52 y"},
{(const void*)w2977, "mooncity.js:125 function"},
{(const void*)f3009, "mooncity.js:172 garden"},
{(const void*)f3121, "moonlockview.js:67 G14"},
{(const void*)f3179, "dreamview.js:34 span6"},
{(const void*)w3242, "japankit.js:155 function"},
{(const void*)w3294, "japantokyo.js:96 function"},
{(const void*)f3364, "japantokyo.js:203 r"},
{(const void*)w3441, "japansights.js:83 function"},
{(const void*)f3484, "japanview.js:9 over16"}, {(const void*)w3484, "japanview.js:9 over16"},
{(const void*)w3691, "form3.js:180 function"},
{(const void*)w3711, "houses.js:28 body"},
{(const void*)f3756, "lineup.js:42 bone2"},
{(const void*)w3866, "solid.js:10 function"},
{(const void*)w3952, "solid.js:70 function"},
{(const void*)w3969, "solid.js:76 function"},
{(const void*)w4023, "traffic.js:19 function"},
{(const void*)f4089, "traffic.js:677 roofglass"},
{(const void*)w4142, "shopwrecks.js:16 function"},
{(const void*)f4219, "rival.js:27 voice"},
{(const void*)f4238, "echo.js:9 echo"},
{(const void*)w4274, "builder.js:105 function"},
{(const void*)f4313, "builder.js:20 bodily"}, {(const void*)w4313, "builder.js:20 bodily"},
{(const void*)w4411, "career.js:335 function"},
{(const void*)w4465, "career.js:604 run7"},
{(const void*)w4476, "career.js:633 function"},
{(const void*)w4575, "career.js:843 function"},
{(const void*)w4589, "career.js:851 hint"},
{(const void*)f4605, "shopyard.js:6 yard"},
{(const void*)f4785, "shopollie.js:128 extras"}, {(const void*)w4785, "shopollie.js:128 extras"},
{(const void*)w4807, "shopollie.js:161 view"},
{(const void*)w4914, "shophome.js:72 function"},
{(const void*)w4938, "shopshed.js:26 function"},
{(const void*)w5203, "shopacts.js:105 function"},
{(const void*)w5303, "shopbig.js:12 function"},
{(const void*)w5304, "shopbig.js:12 function"},
{(const void*)w5379, "main.js:94 function"},
{(const void*)w5389, "main.js:169 function"},
{(const void*)f5414, "main.js:387 go2"}, {(const void*)w5414, "main.js:387 go2"},
{(const void*)w5482, "report.js:40 line"},
{(const void*)w5664, "draw.js:207 setCar"},
{(const void*)w5669, "draw.js:222 constructor"},
{(const void*)w5676, "draw.js:227 function"},
{(const void*)w5747, "dials2.js:144 back"},
{(const void*)w5795, "dials2.js:267 function"},
{(const void*)f5859, "dials2.js:412 arc2"},
{(const void*)f6010, "dials.js:318 D9"},
{(const void*)w6153, "leafwork.js:11 inside"},
{(const void*)w6194, "water.js:30 sill"},
{(const void*)w6195, "water.js:41 pick"},
{(const void*)w6209, "water.js:64 function"},
{(const void*)w6249, "germanyview.js:86 VINES"},
{(const void*)w6268, "germanyview.js:99 function"},
{(const void*)w6283, "germanchurches.js:11 function"},
{(const void*)w6427, "alpsview.js:123 calves"},
{(const void*)w6456, "alpsview.js:149 busstop"},
{(const void*)w6485, "germanysights.js:26 furnace"},
{(const void*)w6489, "germanysights.js:39 settlement"},
{(const void*)w6545, "germanysights.js:143 kirk"},
{(const void*)w6611, "germanyland.js:65 function"},
{(const void*)w6671, "germanylittles.js:10 function"},
{(const void*)w6713, "germanylittles.js:91 function"},
{(const void*)w6745, "europe.js:24 function"},
{(const void*)w6857, "roadfast.js:46 hunt"},
{(const void*)w6958, "roadhand.js:11 lane"},
{(const void*)w7015, "traffic.js:39 fits"},
{(const void*)w7018, "traffic.js:48 night"},
{(const void*)w7061, "figure.js:24 work"},
{(const void*)w7119, "figure.js:83 wipe"},
{(const void*)w7152, "figure.js:116 balance"},
{(const void*)w7160, "figure.js:125 gunup"},
{(const void*)w7273, "roadside.js:95 verge"},
{(const void*)w7457, "stationrest.js:25 seats"},
{(const void*)w7467, "stationrest.js:32 function"},
{(const void*)w7751, "stationlife.js:241 line"},
{(const void*)w7775, "stationlife.js:256 cooler"},
{(const void*)w7797, "stationlife.js:257 skateboard"},
{(const void*)w8014, "roadage.js:53 function"},
{(const void*)w8044, "roadage.js:86 make"},
{(const void*)f8049, "roadage.js:90 far6"}, {(const void*)w8049, "roadage.js:90 far6"},
{(const void*)w8075, "roadage.js:129 function"},
{(const void*)w8099, "roadpaint.js:6 clamp8"},
{(const void*)w8134, "cloudpaint.js:119 arc"},
{(const void*)w8137, "cloudpaint.js:125 len"},
{(const void*)w8291, "wild.js:94 function"},
{(const void*)w8352, "weatherview.js:78 function"},
{(const void*)w8371, "weatherview.js:114 mirror"},
{(const void*)w8400, "light.js:25 near4"},
{(const void*)w8403, "light.js:29 function"},
{(const void*)w8408, "light.js:47 function"},
{(const void*)w8586, "alpsvillage.js:16 has"},
{(const void*)w8593, "alpsvillage.js:19 lift"},
{(const void*)w8637, "alpsland.js:17 near23"},
{(const void*)w8744, "alpslittles.js:72 flock"},
{(const void*)w8752, "alps.js:4 warm6"},
{(const void*)w8761, "alps.js:23 rock"},
{(const void*)w8907, "nevadaview.js:274 dogs"},
{(const void*)w8925, "nevadaview.js:293 function"},
{(const void*)w8943, "nevadaview.js:341 roof"},
{(const void*)w8977, "nevadaland.js:31 utahjuniper"},
{(const void*)w8989, "nevadaland.js:97 hue"},
{(const void*)w9103, "nevadasights.js:40 adobe"},
{(const void*)w9118, "nevadasights.js:55 balanced"},
{(const void*)w9181, "nevadasights.js:133 openpit"},
{(const void*)w9187, "nevadasights.js:135 function"},
{(const void*)w9213, "nevadasights.js:163 function"},
{(const void*)w9233, "nevadalittles.js:21 table5"},
{(const void*)w9339, "nevadalittles.js:154 digteam"},
{(const void*)f9389, "nevadacity.js:51 c0"},
{(const void*)w9416, "nevadacity.js:100 rimlodge"},
{(const void*)w9423, "nevadacity.js:113 raftcamp"},
{(const void*)w9435, "nevada.js:4 hot"},
{(const void*)w9452, "africaplants.js:3 set5"},
{(const void*)w9603, "africalittles.js:71 tyreman"},
{(const void*)w9631, "africalittles.js:98 function"},
{(const void*)w9640, "africaview.js:11 rocks2"},
{(const void*)w9787, "africamarket.js:25 goats"},
{(const void*)w9875, "asiaview.js:53 bamboo"},
{(const void*)w9915, "asiaview.js:250 function"},
{(const void*)w9998, "asiaview.js:420 roof"},
{(const void*)w10000, "asiaview.js:425 B"},
{(const void*)w10007, "asiaplaces.js:14 toddy"},
{(const void*)w10018, "asiaplaces.js:29 plain3"},
{(const void*)f10169, "africaplaces.js:146 q2"},
{(const void*)w10371, "asiabazaar.js:75 tapthe"},
{(const void*)w10479, "floridaview.js:149 function"},
{(const void*)w10667, "floridaplaces.js:158 function"},
{(const void*)w10811, "floridacity.js:10 each3"},
{(const void*)w10868, "florida.js:67 species"},
{(const void*)w11032, "moontown.js:56 slide"},
{(const void*)w11054, "moontown.js:80 wash"},
{(const void*)w11127, "mooncity.js:90 PLAY"},
{(const void*)w11130, "mooncity.js:123 more"},
{(const void*)w11237, "moonsights.js:24 crash"},
{(const void*)w11368, "dream.js:17 laid"},
{(const void*)w11383, "japankit.js:15 higan"},
{(const void*)f11428, "japankit.js:85 sw"},
{(const void*)w11492, "japantokyo.js:152 neon"},
{(const void*)w11497, "japantokyo.js:153 function"},
{(const void*)w11566, "japanplaces.js:39 function"},
{(const void*)w11622, "japanplaces.js:99 fire3"},
{(const void*)w11629, "japanroad.js:13 posts"},
{(const void*)w11738, "japanlittles.js:131 deerpark"},
{(const void*)w11747, "japanlittles.js:139 lavender"},
{(const void*)w11771, "japancars.js:37 function"},
{(const void*)w11779, "japanview.js:18 road5"},
{(const void*)w11996, "close.js:41 function"},
{(const void*)w12051, "moon.js:67 function"},
{(const void*)w12325, "meet.js:1 lights"},
{(const void*)w12336, "lineup.js:28 go"},
{(const void*)w12375, "scene.js:25 function"},
{(const void*)f12482, "scene.js:130 S37"},
{(const void*)w12612, "pen.js:13 function"},
{(const void*)w12719, "traffic.js:148 pane4"},
{(const void*)w12804, "traffic.js:293 first"},
{(const void*)w12833, "traffic.js:353 back"},
{(const void*)w12902, "traffic.js:471 back"},
{(const void*)w12966, "traffic.js:596 back"},
{(const void*)w13028, "traffic.js:669 lid"},
{(const void*)w13145, "young.js:27 vent2"},
{(const void*)w13369, "icons.js:566 bonnet"},
{(const void*)f13373, "icons.js:599 mesh3"},
{(const void*)w13394, "cars3.js:62 front"},
{(const void*)w13404, "cars3.js:142 bonnet"},
{(const void*)w13447, "cars2.js:86 rear"},
{(const void*)w13495, "groupc.js:58 dash"},
{(const void*)w13524, "hoods.js:31 draw"},
{(const void*)w13611, "mirror.js:3 born"},
{(const void*)f13630, "mirror.js:24 back4"},
{(const void*)w13636, "mirror.js:43 full"},
{(const void*)f13699, "moonview.js:72 quad"},
{(const void*)w13736, "sunmap.js:22 use"},
{(const void*)w13739, "sunmap.js:25 function"},
{(const void*)w13766, "others.js:68 pair"},
{(const void*)f13851, "view.js:113 of2"},
{(const void*)w13904, "clocks.js:139 on"},
{(const void*)w14010, "room.js:48 ln"},
{(const void*)w14031, "young.js:63 door"},
{(const void*)w14046, "street.js:61 also"},
{(const void*)w14069, "eight.js:95 after"},
{(const void*)w14087, "cars3.js:8 door"},
{(const void*)w14093, "cars3.js:44 door"},
{(const void*)w14578, "scene.js:644 sparks"},
{(const void*)w14658, "strip.js:12 constructor"},
{(const void*)f14689, "strip.js:82 dot2"},
{(const void*)w14843, "crowd.js:227 function"},
{(const void*)w14977, "surroundlife.js:87 function"},
{(const void*)w15064, "surroundlife.js:178 function"},
{(const void*)w15114, "surroundlife.js:210 function"},
{(const void*)w15135, "surround.js:43 function"},
{(const void*)w15154, "surround.js:62 function"},
{(const void*)w15156, "surround.js:64 function"},
{(const void*)w15190, "surround.js:100 function"},
{(const void*)w15229, "surround.js:141 function"},
{(const void*)w15258, "surround.js:164 function"},
{(const void*)w15290, "surround.js:210 function"},
{(const void*)w15369, "station.js:62 function"},
{(const void*)w15423, "station.js:155 function"},
{(const void*)w15433, "station.js:177 ground"},
{(const void*)w15603, "stage.js:140 hose"},
{(const void*)w15625, "venue.js:13 height"},
{(const void*)f15641, "venue.js:59 tone3"},
{(const void*)w15677, "roadfeel.js:9 step"},
{(const void*)w15744, "tour.js:155 car"},
{(const void*)w15764, "tour.js:181 function"},
{(const void*)w15820, "builder.js:10 partsOf"},
{(const void*)w15830, "career.js:14 round52"},
{(const void*)w15925, "career.js:295 dealer"},
{(const void*)w16041, "career.js:506 evening"},
{(const void*)w16059, "career.js:516 function"},
{(const void*)w16214, "career.js:889 function"},
{(const void*)w16319, "career.js:955 par"},
{(const void*)w16362, "careerrun.js:75 wait"},
{(const void*)w16477, "shopmarta.js:39 function"},
{(const void*)w16528, "shopollie.js:1 host"},
{(const void*)w16620, "shopollie.js:108 function"},
{(const void*)w16625, "shopollie.js:109 function"},
{(const void*)w16762, "shopdrive.js:26 function"},
{(const void*)w16819, "shophome.js:33 function"},
{(const void*)w16846, "shophome.js:90 function"},
{(const void*)w16915, "shophome.js:140 function"},
{(const void*)w16981, "shopshed.js:80 plan"},
{(const void*)w16995, "shopshed.js:94 function"},
{(const void*)w16997, "shopshed.js:98 hazy"},
{(const void*)w17072, "shopacts.js:10 nuts"},
{(const void*)w17088, "shopacts.js:169 at"},
{(const void*)w17108, "shoplife.js:20 function"},
{(const void*)w17169, "shoplife.js:37 function"},
{(const void*)w17170, "shoplife.js:37 function"},
{(const void*)w17210, "shoplife.js:52 function"},
{(const void*)w17439, "shopview.js:34 function"},
{(const void*)w17444, "shopview.js:40 play"},
{(const void*)w17541, "shopfilm.js:21 show"},
{(const void*)w17630, "firstplaces.js:107 base"},
{(const void*)w17647, "firstplaces.js:124 function"},
{(const void*)w17694, "firstevening.js:53 quiet"},
{(const void*)f17785, "firstevening.js:188 bar3"},
{(const void*)w17872, "lastweek.js:54 function"},
{(const void*)w17885, "lastweek.js:79 bands"},
{(const void*)w17970, "weekcard.js:103 cash"},
{(const void*)w18041, "weekcard.js:144 function"},
{(const void*)w18195, "careerview.js:143 shelf"},
{(const void*)w18308, "main.js:21 function"},
{(const void*)w18439, "main.js:260 function"},
{(const void*)w18448, "main.js:281 function"},
{(const void*)w18470, "main.js:297 function"},
{(const void*)w18480, "main.js:306 display"},
{(const void*)w18610, "main.js:422 first2"},
{(const void*)w18656, "main.js:431 nav"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
