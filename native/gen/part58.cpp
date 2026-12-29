#include "game.hpp"
// apart 7294
Value f23(Value l_6328) { Globals& G = *now_; 
(void)({ const Value t202 = l_6328; ({ const Value t203[] = {Value(function(w24, "", 2, {}, 2))}; invoke(t202, NM(21), SITE(144), t203, uint32_t(1)); }); });
for (Walk t204(l_6328); t204.next();) { Value p_6331 = t204.now();
(void)({ const Value t205 = get(p_6331, NM(74), SITE(145)); set(p_6331, NM(75), t205, SITE(146)); t205; });
}
{ double k_6332 = 0.0;
for (; (k_6332 < 3.0); (k_6332 = (k_6332 + 1.0))) {
{ double i_6333 = 0.0;
for (; ({ double t208 = i_6333; less(Value(t208), lengthOf(l_6328, SITE(147)), 0); }); (i_6333 = (i_6333 + 1.0))) {
{ double j_6334 = (i_6333 + 1.0);
for (; (({ double t210 = j_6334; less(Value(t210), lengthOf(l_6328, SITE(148)), 0); }) && ({ double t212 = ({ Value t211 = get(element(l_6328, j_6334), NM(76), SITE(149)); (num(t211) - num(get(element(l_6328, i_6333), NM(76), SITE(150)))); }); (t212 < G.SOON_211); })); (j_6334 = (j_6334 + 1.0))) {
{
Value p_6335 = element(l_6328, i_6333); Value q2_6336 = element(l_6328, j_6334);
if ((({ Value t213 = get(p_6335, NM(77), SITE(151)); !equal(t213, get(q2_6336, NM(77), SITE(152))); }) || ({ double t214 = std::floor(num(get(p_6335, NM(78), SITE(153)))); (t214 == std::floor(num(get(q2_6336, NM(78), SITE(154))))); }))) {
continue;
}
double e_6337 = ({ Value t215 = get(q2_6336, NM(75), SITE(155)); (num(t215) - num(get(p_6335, NM(75), SITE(156)))); }); double g_6338 = ((std::fabs(e_6337) > 0.000001) ? Jsign(e_6337) : (({ Value t216 = get(p_6335, NM(78), SITE(157)); less(t216, get(q2_6336, NM(78), SITE(158)), 0); }) ? 1.0 : (-1.0))); double d_6339 = (({ Value t217 = get(q2_6336, NM(74), SITE(159)); (num(t217) - num(get(p_6335, NM(74), SITE(160)))); }) * g_6338); double need3_6340 = ({ double t221 = G.ROOM_210; (t221 * num(({ const Value t218[] = {Value(({ double t220 = G.SOON_211; (t220 - std::fabs(({ Value t219 = get(q2_6336, NM(76), SITE(161)); (num(t219) - num(get(p_6335, NM(76), SITE(162)))); }))); })), Value(0.0), Value((G.SOON_211 - 0.6))}; call(G.ease_28, undefined, t218, uint32_t(3)); }))); });
if ((d_6339 >= need3_6340)) {
continue;
}
double m3_6341 = ((need3_6340 - d_6339) * g_6338); double a2_6342 = (({ Value t223 = get(p_6335, NM(79), SITE(164)); equal(t223, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t222 = get(q2_6336, NM(79), SITE(163)); equal(t222, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t224 = p_6335; const Value t226 = get(t224, NM(74), SITE(165)); const double t227 = (num(t226) - (m3_6341 * a2_6342)); set(t224, NM(74), Value(t227), SITE(166)); t227; });
(void)({ const Value t228 = p_6335; const Value t230 = get(t228, NM(80), SITE(167)); const double t231 = (num(t230) - ((num(get(p_6335, NM(77), SITE(168))) * m3_6341) * a2_6342)); set(t228, NM(80), Value(t231), SITE(169)); t231; });
(void)({ const Value t232 = q2_6336; const Value t234 = get(t232, NM(74), SITE(170)); const Value t235 = add(t234, Value((m3_6341 * (1.0 - a2_6342)))); set(t232, NM(74), t235, SITE(171)); t235; });
(void)({ const Value t236 = q2_6336; const Value t238 = get(t236, NM(80), SITE(172)); const Value t239 = add(t238, Value(((num(get(q2_6336, NM(77), SITE(173))) * m3_6341) * (1.0 - a2_6342)))); set(t236, NM(80), t239, SITE(174)); t239; });
}
} }
} }
} }
return l_6328;
}
// function 16841
Value w279(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8516 = c[0]; 
return Value(({ Value t4372 = get(q2_8516, NM(0), SITE(2786)); less(t4372, top2_8331->v, 0); }));
}
// name 16847
Value w281(const Call& c) { (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value c2_8318 = c.fn->held_()[1]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f315(r_8320, get(c2_8318, NM(67), SITE(2788)), NAMES12_8255);
}
// function 16854
Value w283(const Call& c) { (void)c;   const Value x2_8530 = c.fn->held_()[0]; const Value len_8529 = c.fn->held_()[1];  Value o_8531 = c[0]; 
return ({ const Value t4379 = get(o_8531, NM(409), SITE(2792)); !truthy(t4379) ? t4379 : Value(({ double t4378 = std::fabs((num(get(o_8531, NM(0), SITE(2793))) - num(x2_8530))); (t4378 < ((num(len_8529) / 2.0) + 120.0)); })); });
}
// ok2 16629
Value f346(Value q2_8718, Value p_8716) { 
return ({ const Value t4595 = p_8716; ({ const Value t4596[] = {Value(function(w347, "", 1, {q2_8718}, 2))}; invoke(t4595, NM(268), SITE(2967), t4596, uint32_t(1)); }); });
}
Value w346(const Call& c) { (void)c; const Value p_8716 = c.fn->held_()[0]; return Value(f346(c[0], p_8716)); }
// wires 17193
Value w392(const Call& c) { (void)c;   Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_8868 = c[0]; 
Value c2_8869 = f353(s2_8868, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double x_8870 = (num(s2_8868) - num(get(c2_8869, NM(324), SITE(3140))));
return ({ const Value t4786 = ({ const Value t4784 = get(c2_8869, NM(381), SITE(3141)); ({ const Value t4785[] = {Value(function(w393, "", 1, {Value(x_8870)}, 2))}; invoke(t4784, NM(326), SITE(3142), t4785, uint32_t(1)); }); }); truthy(t4786) ? t4786 : null; });
}
// houses 17293
Value f403(Value c2_8954, Value q2_8955, Value T4_8956, Value k_8957) { Globals& G = *now_; 
if (truthy(({ const Value t4841 = ({ const Value t4840 = ({ const Value t4839 = ({ const Value t4838 = get(q2_8955, NM(313), SITE(3175)); truthy(t4838) ? t4838 : get(q2_8955, NM(502), SITE(3176)); }); truthy(t4839) ? t4839 : get(q2_8955, NM(240), SITE(3177)); }); truthy(t4840) ? t4840 : Value(isIn(k_8957, G.RIDER_558)); }); truthy(t4841) ? t4841 : Value(equal(k_8957, TX(195))); }))) {
return undefined;
}
Value sill3_8958 = ({ const Value t4843 = ({ const Value t4842 = get(q2_8955, NM(503), SITE(3178)); truthy(t4842) ? t4842 : element(G.SILL_550, k_8957); }); truthy(t4843) ? t4843 : Value(0.0); });
(void)({ const Value t4845 = ({ const Value t4844[] = {TX(196)}; call(T4_8956, undefined, t4844, uint32_t(1)); }); set(c2_8954, NM(49), t4845, SITE(3179)); t4845; });
(void)({ const Value t4846 = c2_8954; invoke(t4846, NM(132), SITE(3180), nullptr, uint32_t(0)); });
for (Walk t4847(get(q2_8955, NM(32), SITE(3181))); t4847.next();) { const Value t4848 = listOf(t4847.now()); Value x_8959 = element(t4848, 0.0); Value r_8960 = element(t4848, 1.0);
{
Value R3_8961 = add(r_8960, ({ const Value t4849 = get(q2_8955, NM(504), SITE(3182)); !t4849.none() ? t4849 : Value(0.13); })); Value y_8962 = add(r_8960, Value(0.03)); double u_8963 = std::asin(num(({ const Value t4850[] = {Value(0.9), Value((num(({ const Value t4851[] = {Value(0.0), Value((num(sill3_8958) - num(y_8962)))}; call(G.max_536, undefined, t4851, uint32_t(2)); })) / num(R3_8961)))}; call(G.min_535, undefined, t4850, uint32_t(2)); })));
(void)({ const Value t4852 = c2_8954; ({ const Value t4853[] = {add(x_8959, Value((num(R3_8961) * num(({ const Value t4854[] = {Value(u_8963)}; call(G.cos_540, undefined, t4854, uint32_t(1)); }))))), add(y_8962, Value((num(R3_8961) * num(({ const Value t4855[] = {Value(u_8963)}; call(G.sin_539, undefined, t4855, uint32_t(1)); })))))}; invoke(t4852, NM(139), SITE(3183), t4853, uint32_t(2)); }); });
(void)({ const Value t4856 = c2_8954; ({ const Value t4857[] = {x_8959, y_8962, R3_8961, Value(u_8963), Value((M_PI - u_8963))}; invoke(t4856, NM(146), SITE(3184), t4857, uint32_t(5)); }); });
(void)({ const Value t4858 = c2_8954; invoke(t4858, NM(137), SITE(3185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4859 = sill3_8958; !truthy(t4859) ? t4859 : Value(equal(lengthOf(get(q2_8955, NM(32), SITE(3186)), SITE(3187)), Value(2.0))); }))) {
{
const Value t4860 = listOf(get(q2_8955, NM(32), SITE(3188))); Value a2_8964 = element(t4860, 0.0); Value b_8965 = element(t4860, 1.0);
(void)({ const Value t4861 = c2_8954; ({ const Value t4862[] = {element(a2_8964, 0.0), Value((num(sill3_8958) - 0.06)), Value(({ Value t4863 = element(b_8965, 0.0); (num(t4863) - num(element(a2_8964, 0.0))); })), Value(0.16)}; invoke(t4861, NM(227), SITE(3189), t4862, uint32_t(4)); }); });
}
}
(void)({ const Value t4864 = c2_8954; invoke(t4864, NM(134), SITE(3190), nullptr, uint32_t(0)); });
return undefined;
}
// umbrella 22405
Value w527(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value S37_9747 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
return ({ Value t7109 = listed({listed({x_9750, Value((num(y_9751) - 0.06))}), listed({add(element(S37_9747, 0.0), Value(0.04)), add(element(S37_9747, 1.0), Value(0.8))})}); f495(t7109, 0.025, ({ const Value t7108[] = {TX(69)}; call(tint4_9742, undefined, t7108, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// plug 22563
Value w571(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7300 = listed({listed({x_9750, Value((num(y_9751) - 0.02))}), listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.07))})}); f495(t7300, 0.03, ({ const Value t7299[] = {TX(404)}; call(tint4_9742, undefined, t7299, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7302 = listed({listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.07))}), listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.1))})}); f495(t7302, 0.02, ({ const Value t7301[] = {TX(69)}; call(tint4_9742, undefined, t7301, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// gongs 22572
Value w573(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value disc_9746 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4]; const Value area5_9745 = c.fn->held_()[5];   
(void)({ Value t7310 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f495(t7310, 0.03, ({ const Value t7309[] = {TX(406)}; call(tint4_9742, undefined, t7309, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7312 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f495(t7312, 0.03, ({ const Value t7311[] = {TX(406)}; call(tint4_9742, undefined, t7311, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)f494(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t7313[] = {TX(407)}; call(tint4_9742, undefined, t7313, uint32_t(1)); }), undefined, area5_9745);
{ double i_9801 = 0.0;
for (; (i_9801 < 4.0); (i_9801 = (i_9801 + 1.0))) {
(void)({ const Value t7315[] = {Value((0.2 + (i_9801 * 0.15))), Value(0.6), Value(0.065), ({ const Value t7316[] = {TX(408)}; call(tint4_9742, undefined, t7316, uint32_t(1)); })}; call(disc_9746, undefined, t7315, uint32_t(4)); });
} }
return undefined;
}
// function 24069
Value w630(const Call& c) { (void)c;   const Value o_10189 = c.fn->held_()[0];  Value v_10274 = c[0]; 
return (truthy(get(o_10189, NM(255), SITE(6141))) ? ({ const Value t9374 = o_10189; ({ const Value t9375[] = {v_10274}; invoke(t9374, NM(255), SITE(6140), t9375, uint32_t(1)); }); }) : v_10274);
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
// shopCard 26840
Value f748(Value K_11178, Value i_11179, bool shop2_11180) { Globals& G = *now_; 
const Value t12007 = K_11178; needObject(t12007); Value css11_11181 = get(t12007, NM(188), SITE(7696)); Value mixc12_11182 = get(t12007, NM(189), SITE(7697)); Value L2_11183 = get(t12007, NM(190), SITE(7698)); Value line8_11184 = get(t12007, NM(195), SITE(7699)); Value c2_11185 = get(t12007, NM(99), SITE(7700)); Value world_11186 = get(t12007, NM(90), SITE(7701)); Value ink_11187 = ({ const Value t12008[] = {({ const Value t12009[] = {line8_11184, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11182, undefined, t12009, uint32_t(3)); }), Value(0.9)}; call(css11_11181, undefined, t12008, uint32_t(2)); }); Value box10_11188 = f735(K_11178, i_11179, ink_11187); Value look7_11189 = ({ const Value t12010 = get(get(world_11186, NM(62), SITE(7702)), NM(496), SITE(7703)); truthy(t12010) ? t12010 : Value(object()); }); Value own8_11190 = ({ const Value t12012 = ({ Value t12011 = G.LOOK3_887; element(t12011, get(i_11179, NM(351), SITE(7704))); }); truthy(t12012) ? t12012 : get(G.LOOK3_887, NM(496), SITE(7705)); }); Value T4_11191 = ({ const Value t12013[] = {K_11178, i_11179, look7_11189, ink_11187}; call(G.tint_872, undefined, t12013, uint32_t(4)); });
(void)({ const Value t12014 = Value(function(w749, "", 1, {world_11186, i_11179, K_11178, T4_11191, box10_11188}, 2)); set(T4_11191, NM(392), t12014, SITE(7706)); t12014; });
(void)({ const Value t12015 = c2_11185; invoke(t12015, NM(54), SITE(7707), nullptr, uint32_t(0)); });
if (shop2_11180) {
(void)({ const Value t12017 = ({ const Value t12016 = get(look7_11189, NM(331), SITE(7708)); truthy(t12016) ? t12016 : get(own8_11190, NM(331), SITE(7709)); }); ({ const Value t12018[] = {K_11178, i_11179, ({ const Value t12019[] = {get(G.AT_869, NM(331), SITE(7710))}; call(box10_11188, undefined, t12019, uint32_t(1)); }), T4_11191}; call(t12017, undefined, t12018, uint32_t(4)); }); });
} else {
(void)({ const Value t12021 = ({ const Value t12020 = get(look7_11189, NM(452), SITE(7711)); truthy(t12020) ? t12020 : G.price_5319; }); ({ const Value t12022[] = {K_11178, i_11179, ({ const Value t12023[] = {Value(26.3)}; call(box10_11188, undefined, t12023, uint32_t(1)); }), T4_11191, Value((-58.0))}; call(t12021, undefined, t12022, uint32_t(5)); }); });
}
(void)({ const Value t12024 = c2_11185; invoke(t12024, NM(61), SITE(7712), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 27428
Value f765(Value q2_11275, Value K_11252) { Globals& G = *now_; 
return ({ const Value t12239 = K_11252; ({ const Value t12240[] = {({ const Value t12241 = K_11252; ({ const Value t12242[] = {({ const Value t12243 = K_11252; ({ const Value t12244[] = {({ const Value t12245 = get(K_11252, NM(190), SITE(7878)); ({ const Value t12246[] = {({ const Value t12247[] = {q2_11275}; call(G.hx3_870, undefined, t12247, uint32_t(1)); })}; invoke(t12245, NM(229), SITE(7879), t12246, uint32_t(1)); }); }), get(get(K_11252, NM(190), SITE(7880)), NM(62), SITE(7881)), Value((0.25 * num(get(get(K_11252, NM(190), SITE(7882)), NM(179), SITE(7883)))))}; invoke(t12243, NM(189), SITE(7884), t12244, uint32_t(3)); }); }), ({ const Value t12248[] = {({ const Value t12249[] = {q2_11275}; call(G.hx3_870, undefined, t12249, uint32_t(1)); })}; call(G.lampOn_873, undefined, t12248, uint32_t(1)); }), Value((0.8 * num(get(get(K_11252, NM(190), SITE(7885)), NM(179), SITE(7886)))))}; invoke(t12241, NM(189), SITE(7887), t12242, uint32_t(3)); }); })}; invoke(t12239, NM(188), SITE(7888), t12240, uint32_t(1)); }); });
}
Value w765(const Call& c) { (void)c; const Value K_11252 = c.fn->held_()[0]; return Value(f765(c[0], K_11252)); }
// trace3 27464
Value f770(Value z_11308, Value back4_11309, double n3_11291, Value XS_11290, Value c2_11278, Value PX_11283, Value PY_11284, Value world_11279) { 
{ double q2_11310 = 0.0;
for (; (q2_11310 <= n3_11291); (q2_11310 = (q2_11310 + 1.0))) {
{
Value X_11311 = element(XS_11290, (truthy(back4_11309) ? (n3_11291 - q2_11310) : q2_11310));
(void)({ const Value t12346 = c2_11278; ({ Arr* t12347 = array(1); spread(t12347, f769(X_11311, ({ const Value t12348[] = {X_11311}; call(z_11308, undefined, t12348, uint32_t(1)); }), PX_11283, PY_11284, world_11279)); const Value t12347r = invoke(t12346, NM(138), SITE(7962), t12347->a, uint32_t(t12347->n)); keep(t12347); t12347r; }); });
}
} }
return undefined;
}
// function 27546
Value w785(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value warm14_11350 = c.fn->held_()[2]; const Value i_11333 = c.fn->held_()[3];  Value K2_11372 = c[0]; Value B8_11373 = c[1]; 
return ({ const Value t12435 = ({ const Value t12434 = get(look7_11344, NM(417), SITE(8020)); truthy(t12434) ? t12434 : G.house_5324; }); ({ const Value t12436[] = {K2_11372, B8_11373, look7_11344, P14_11345, warm14_11350, i_11333, G.WC_898}; call(t12435, undefined, t12436, uint32_t(7)); }); });
}
// function 28269
static Sleeper g870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11653 = c[0]; 
Value s2_11654 = ({ const Value t13628 = S37_11653; ({ const Value t13629[] = {Value((-1.0)), Value(1.0)}; invoke(t13628, NM(887), SITE(8661), t13629, uint32_t(2)); }); }); Value f3_11655 = ({ const Value t13630 = S37_11653; ({ const Value t13631[] = {TX(441), null, made(SHAPE(182), {(less(s2_11654, Value(0.0), 1) ? Value((num(element(get(S37_11653, NM(288), SITE(8662)), 0.0)) - 1.0)) : add(element(get(S37_11653, NM(288), SITE(8663)), 1.0), Value(1.0))), get(S37_11653, NM(74), SITE(8664)), TX(947)})}; invoke(t13630, NM(889), SITE(8665), t13631, uint32_t(3)); }); }); Value b_11656 = ({ const Value t13632 = S37_11653; ({ const Value t13633[] = {TX(308), get(S37_11653, NM(0), SITE(8666)), get(S37_11653, NM(74), SITE(8667))}; invoke(t13632, NM(895), SITE(8668), t13633, uint32_t(3)); }); });
(void)({ const Value t13634 = s2_11654; set(f3_11655, NM(85), t13634, SITE(8669)); t13634; });
(void)(co_await Each{({ const Value t13635 = f3_11655; ({ const Value t13636[] = {Value(({ Value t13637 = get(S37_11653, NM(0), SITE(8670)); (num(t13637) - (num(s2_11654) * 1.5)); })), get(S37_11653, NM(74), SITE(8671)), made(SHAPE(169), {Value(0.9)})}; invoke(t13635, NM(886), SITE(8672), t13636, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13638 = S37_11653; ({ const Value t13639[] = {Value(2.0)}; invoke(t13638, NM(822), SITE(8673), t13639, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13640 = f3_11655; ({ const Value t13641[] = {Value(({ Value t13642 = get(S37_11653, NM(0), SITE(8674)); (num(t13642) - (num(s2_11654) * 0.4)); })), get(S37_11653, NM(74), SITE(8675)), made(SHAPE(169), {Value(0.4)})}; invoke(t13640, NM(886), SITE(8676), t13641, uint32_t(3)); }); })});
(void)({ const double t13643 = 1.0; set(f3_11655, NM(727), Value(t13643), SITE(8677)); t13643; });
(void)({ const Value t13644 = S37_11653; ({ const Value t13645[] = {TX(948), Value((-26.0)), f3_11655}; invoke(t13644, NM(870), SITE(8678), t13645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13646 = S37_11653; ({ const Value t13647[] = {({ const Value t13648 = S37_11653; ({ const Value t13649[] = {Value(5.0), Value(10.0)}; invoke(t13648, NM(86), SITE(8679), t13649, uint32_t(2)); }); })}; invoke(t13646, NM(822), SITE(8680), t13647, uint32_t(1)); }); })});
(void)({ const double t13650 = 0.0; set(f3_11655, NM(727), Value(t13650), SITE(8681)); t13650; });
(void)({ const bool t13651 = true; set(b_11656, NM(896), Value(t13651), SITE(8682)); t13651; });
(void)(co_await Each{({ const Value t13652 = f3_11655; ({ const Value t13653[] = {(less(s2_11654, Value(0.0), 1) ? add(element(get(S37_11653, NM(288), SITE(8683)), 1.0), Value(1.0)) : Value((num(element(get(S37_11653, NM(288), SITE(8684)), 0.0)) - 1.0))), get(S37_11653, NM(74), SITE(8685)), made(SHAPE(169), {Value(3.0)})}; invoke(t13652, NM(886), SITE(8686), t13653, uint32_t(3)); }); })});
(void)({ const bool t13654 = true; set(f3_11655, NM(896), Value(t13654), SITE(8687)); t13654; });
co_return undefined;
}
Value w870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28714
Value w945(const Call& c) { (void)c;     Value a2_11806 = c[0]; 
return ({ const Value t14581 = ({ 0.0; undefined; }); set(a2_11806, NM(10), t14581, SITE(9324)); t14581; });
}
// function 28720
Value w948(const Call& c) { (void)c;     Value a2_11812 = c[0]; 
return ({ const Value t14587 = a2_11812; ({ const Value t14588[] = {Value((-1.0))}; invoke(t14587, NM(892), SITE(9329), t14588, uint32_t(1)); }); });
}
// function 29755
Value w1098(const Call& c) { (void)c;   Box* busy3_12106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12106->v, NM(825), SITE(10863));
}
// function 31379
Value w1269(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12608 = c[0]; Value i_12609 = c[1]; 
return ({ const Value t20229 = a2_12608; ({ const Value t20230[] = {Value(({ double t20231 = G.BOARD_901; (t20231 + (truthy(i_12609) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_932}; invoke(t20229, NM(886), SITE(13086), t20230, uint32_t(3)); }); });
}
// function 31472
Value w1287(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12649 = c[0]; 
return ({ const Value t20506 = a2_12649; ({ const Value t20507[] = {Value((-1.0)), G.slow_932}; invoke(t20506, NM(892), SITE(13253), t20507, uint32_t(2)); }); });
}
// function 33383
Value w1391(const Call& c) { (void)c;   const Value P14_12952 = c.fn->held_()[0]; const Value l_12954 = c.fn->held_()[1];  Value x_12968 = c[0]; Value q2_12969 = c[1]; 
if (less(f1390(add(Value(50.0), q2_12969), P14_12952), Value(0.16), 3)) {
(void)({ Value t22306 = add(x_12968, Value((1.6 * (num(f1390(add(Value(80.0), q2_12969), P14_12952)) - 0.5)))); f1389(TX(243), t22306, Value((27.2 - (1.2 * num(f1390(add(Value(90.0), q2_12969), P14_12952))))), 0.22, 0.2, undefined, l_12954); });
}
return undefined;
}
// leash 34641
Value f1417(Value K_13136, Value P14_13137, Value a2_13138) { Globals& G = *now_; 
Value o_13139 = get(a2_13138, NM(924), SITE(14738)); double m3_13140 = ({ Value t22678 = get(K_13136, NM(154), SITE(14739)); (num(t22678) / num(({ Value t22677 = get(o_13139, NM(74), SITE(14740)); add(t22677, get(K_13136, NM(249), SITE(14741))); }))); }); Value B8_13141 = ({ Value t22679 = G.BEASTS_772; element(t22679, get(a2_13138, NM(914), SITE(14742))); }); Value k_13142 = ({ const Value t22680 = get(o_13139, NM(107), SITE(14743)); truthy(t22680) ? t22680 : Value(1.0); }); Value x02_13143 = ({ Value t22684 = ({ const Value t22681 = K_13136; ({ const Value t22682[] = {({ Value t22683 = get(P14_13137, NM(81), SITE(14744)); add(t22683, get(o_13139, NM(0), SITE(14745))); }), get(o_13139, NM(74), SITE(14746))}; invoke(t22681, NM(260), SITE(14747), t22682, uint32_t(2)); }); }); add(t22684, Value((((num(get(o_13139, NM(85), SITE(14748))) * 0.12) * m3_13140) * num(k_13142)))); }); double y02_13144 = ({ Value t22690 = ({ const Value t22685 = K_13136; ({ const Value t22686[] = {({ const Value t22687 = get(K_13136, NM(90), SITE(14749)); ({ const Value t22688[] = {({ Value t22689 = get(P14_13137, NM(81), SITE(14750)); add(t22689, get(o_13139, NM(0), SITE(14751))); })}; invoke(t22687, NM(338), SITE(14752), t22688, uint32_t(1)); }); }), get(o_13139, NM(74), SITE(14753))}; invoke(t22685, NM(261), SITE(14754), t22686, uint32_t(2)); }); }); (num(t22690) - ((0.92 * m3_13140) * num(k_13142))); }); Value x12_13145 = ({ Value t22695 = ({ const Value t22691 = K_13136; ({ const Value t22692[] = {({ Value t22693 = get(P14_13137, NM(81), SITE(14755)); add(t22693, get(a2_13138, NM(0), SITE(14756))); }), get(a2_13138, NM(74), SITE(14757))}; invoke(t22691, NM(260), SITE(14758), t22692, uint32_t(2)); }); }); add(t22695, Value(((({ Value t22694 = get(a2_13138, NM(85), SITE(14759)); (num(t22694) * num(get(B8_13141, NM(401), SITE(14760)))); }) * 0.4) * m3_13140))); }); double y12_13146 = ({ Value t22701 = ({ const Value t22696 = K_13136; ({ const Value t22697[] = {({ const Value t22698 = get(K_13136, NM(90), SITE(14761)); ({ const Value t22699[] = {({ Value t22700 = get(P14_13137, NM(81), SITE(14762)); add(t22700, get(a2_13138, NM(0), SITE(14763))); })}; invoke(t22698, NM(338), SITE(14764), t22699, uint32_t(1)); }); }), get(a2_13138, NM(74), SITE(14765))}; invoke(t22696, NM(261), SITE(14766), t22697, uint32_t(2)); }); }); (num(t22701) - ((num(get(B8_13141, NM(401), SITE(14767))) * 0.74) * m3_13140)); });
(void)({ const Value t22702 = get(K_13136, NM(99), SITE(14768)); invoke(t22702, NM(132), SITE(14769), nullptr, uint32_t(0)); });
(void)({ const Value t22703 = get(K_13136, NM(99), SITE(14770)); ({ const Value t22704[] = {x02_13143, Value(y02_13144)}; invoke(t22703, NM(139), SITE(14771), t22704, uint32_t(2)); }); });
(void)({ const Value t22705 = get(K_13136, NM(99), SITE(14772)); ({ const Value t22706[] = {Value((num(add(x02_13143, x12_13145)) / 2.0)), add(({ const Value t22707[] = {Value(y02_13144), Value(y12_13146)}; call(G.max8_974, undefined, t22707, uint32_t(2)); }), Value((0.1 * m3_13140))), x12_13145, Value(y12_13146)}; invoke(t22705, NM(322), SITE(14773), t22706, uint32_t(4)); }); });
(void)({ Value t22713 = get(K_13136, NM(99), SITE(14775)); ({ const Value t22712 = ({ const Value t22709 = ({ const Value t22708[] = {K_13136}; call(G.toner_993, undefined, t22708, uint32_t(1)); }); ({ const Value t22710[] = {({ const Value t22711 = get(a2_13138, NM(893), SITE(14774)); truthy(t22711) ? t22711 : TX(692); })}; call(t22709, undefined, t22710, uint32_t(1)); }); }); set(t22713, NM(131), t22712, SITE(14776)); t22712; }); });
(void)({ Value t22716 = get(K_13136, NM(99), SITE(14777)); ({ const Value t22715 = ({ const Value t22714[] = {Value(1.0), Value((0.022 * m3_13140))}; call(G.max8_974, undefined, t22714, uint32_t(2)); }); set(t22716, NM(135), t22715, SITE(14778)); t22715; }); });
(void)({ const Value t22717 = get(K_13136, NM(99), SITE(14779)); invoke(t22717, NM(136), SITE(14780), nullptr, uint32_t(0)); });
return undefined;
}
// Y 37524
double f1467(double r_13574, Value high4_13528, double cm_13531) { 
return (num(high4_13528) - (r_13574 * cm_13531));
}
// wash4 43653
Value f1677(Value l_15097, Value q2_15098, Value c2_15051, Value K_15049, Value R3_15050, Value PX_15052, Value css11_15055, double shown3_15065, Value parts3_15072) { Globals& G = *now_; 
Value k_15099 = f1675(Value((num(({ Value t27360 = get(q2_15098, NM(100), SITE(18120)); add(t27360, get(q2_15098, NM(169), SITE(18121))); })) / 2.0)), parts3_15072); Value C3_15100 = f1670(({ const Value t27361 = get(k_15099, NM(255), SITE(18122)); ({ const Value t27362[] = {Value(function(w1678, "", 2, {q2_15098}, 2))}; invoke(t27361, NM(41), SITE(18123), t27362, uint32_t(1)); }); }), K_15049);
(void)({ const Value t27363 = c2_15051; invoke(t27363, NM(132), SITE(18124), nullptr, uint32_t(0)); });
for (Walk t27364(l_15097); t27364.next();) { Value e_15103 = t27364.now();
(void)({ const Value t27365[] = {K_15049, R3_15050, get(e_15103, NM(100), SITE(18125)), get(e_15103, NM(169), SITE(18126)), get(e_15103, NM(1116), SITE(18127)), get(e_15103, NM(1113), SITE(18128))}; call(G.piece_1178, undefined, t27365, uint32_t(6)); });
}
if (({ Value t27366 = get(q2_15098, NM(1112), SITE(18129)); !equal(t27366, ({ 0.0; undefined; })); })) {
{
Value x02_15104 = ({ const Value t27367[] = {get(q2_15098, NM(571), SITE(18130)), Value(30.0)}; call(PX_15052, undefined, t27367, uint32_t(2)); }); Value x12_15105 = ({ const Value t27368[] = {get(q2_15098, NM(97), SITE(18131)), Value(30.0)}; call(PX_15052, undefined, t27368, uint32_t(2)); }); Value g_15106 = ({ const Value t27369 = c2_15051; ({ const Value t27370[] = {x02_15104, Value(0.0), x12_15105, Value(0.0)}; invoke(t27369, NM(225), SITE(18132), t27370, uint32_t(4)); }); });
(void)({ const Value t27371 = g_15106; ({ const Value t27372[] = {Value(0.0), ({ const Value t27373[] = {C3_15100, Value(((0.9 * num(get(q2_15098, NM(1112), SITE(18133)))) * shown3_15065))}; call(css11_15055, undefined, t27373, uint32_t(2)); })}; invoke(t27371, NM(226), SITE(18134), t27372, uint32_t(2)); }); });
(void)({ const Value t27374 = g_15106; ({ const Value t27375[] = {Value(1.0), ({ const Value t27376[] = {C3_15100, Value(((0.9 * num(get(q2_15098, NM(1117), SITE(18135)))) * shown3_15065))}; call(css11_15055, undefined, t27376, uint32_t(2)); })}; invoke(t27374, NM(226), SITE(18136), t27375, uint32_t(2)); }); });
(void)({ const Value t27377 = g_15106; set(c2_15051, NM(49), t27377, SITE(18137)); t27377; });
}
} else {
(void)({ const Value t27379 = ({ const Value t27378[] = {C3_15100, Value(shown3_15065)}; call(css11_15055, undefined, t27378, uint32_t(2)); }); set(c2_15051, NM(49), t27379, SITE(18138)); t27379; });
}
(void)({ const Value t27380 = c2_15051; invoke(t27380, NM(134), SITE(18139), nullptr, uint32_t(0)); });
return undefined;
}
// function 43914
Value w1723(const Call& c) { (void)c;   Box* l_15362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15364 = c[0]; 
return Value(({ Value t27742 = get(q2_15364, NM(191), SITE(18358)); less(t27742, add(l_15362->v, Value(0.55)), 1); }));
}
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
// function 53071
Value w2061(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_18790 = c[0]; 
return listed({({ Value t36020 = element(q2_18790, 0.0); f2094(t36020, element(q2_18790, 2.0), carX_17120, s2_17116, f3_17114, dz_17106); }), Value((({ Value t36021 = element(q2_18790, 1.0); f2095(t36021, element(q2_18790, 2.0), yh_17122, H0_17119, f3_17114, dz_17106); }) + 0.6))});
}
// edge5 52355
Value f2171(Value z_19350, Value up6_19351, double M6_17223, Box* PX_17125, Box* X02_17221, double dX_17220, Box* PY_17126, Value P14_17224, Box* c2_17093, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { if (missing(up6_19351)) up6_19351 = Value(0.0); 
{ double i_19352 = 0.0;
for (; (i_19352 <= M6_17223); (i_19352 = (i_19352 + 1.0))) {
{
Value q2_19353 = f2170(i_19352, z_19350); Value x_19354 = f2094(add(X02_17221->v, Value((i_19352 * dX_17220))), q2_19353, carX_17120, s2_17116, f3_17114, dz_17106); double y_19355 = f2095(add(element(P14_17224, i_19352), up6_19351), q2_19353, yh_17122, H0_17119, f3_17114, dz_17106);
if (truthy(i_19352)) { (void)({ const Value t37030 = c2_17093->v; ({ const Value t37031[] = {x_19354, Value(y_19355)}; invoke(t37030, NM(138), SITE(23729), t37031, uint32_t(2)); }); });
 } else { (void)({ const Value t37032 = c2_17093->v; ({ const Value t37033[] = {x_19354, Value(y_19355)}; invoke(t37032, NM(139), SITE(23730), t37033, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2171(const Call& c) { (void)c; const double M6_17223 = num(c.fn->held_()[0]); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_17220 = num(c.fn->held_()[3]); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17224 = c.fn->held_()[5]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2171(c[0], c[1], M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); }
// long3 55217
Value f2232(double a2_19723, double w2_19724, double H5_19725, double R3_19726, Value wall4_19727, Value roof4_19728, Value walls2_19702, Value dim6_19697, Value css11_19691, Value mixc12_19692, Value K_19685, Value o_19689, Value L2_19693, Value c2_19690, Value X_19699, Value Yb_19700, Value x_19686, Value m3_19688, Value y_19687) { 
(void)({ const Value t37701 = walls2_19702; ({ const Value t37702[] = {listed({Value(a2_19723), Value(w2_19724), Value(H5_19725), Value(0.0)})}; invoke(t37701, NM(5), SITE(24232), t37702, uint32_t(1)); }); });
(void)({ Value t37703 = listed({listed({Value(a2_19723), Value(0.0)}), listed({Value(a2_19723), Value(H5_19725)}), listed({Value((a2_19723 + w2_19724)), Value(H5_19725)}), listed({Value((a2_19723 + w2_19724)), Value(0.0)})}); f2230(t37703, f2226(wall4_19727, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
(void)({ Value t37704 = listed({listed({Value((a2_19723 - 0.6)), Value((H5_19725 - 0.1))}), listed({Value((a2_19723 + 1.4)), Value((H5_19725 + R3_19726))}), listed({Value(((a2_19723 + w2_19724) - 1.4)), Value((H5_19725 + R3_19726))}), listed({Value(((a2_19723 + w2_19724) + 0.6)), Value((H5_19725 - 0.1))})}); f2230(t37704, f2227(roof4_19728, K_19685, dim6_19697, css11_19691, mixc12_19692, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
return undefined;
}
// function 55323
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const double X_19770 = num(c.fn->held_()[0]);  Value q2_19771 = c[0]; 
return ({ const Value t37822 = ({ const bool t37819 = equal(get(q2_19771, NM(9), SITE(24322)), TX(159)); !t37819 ? Value(t37819) : ({ Value t37818 = G.ROOM3_1474; element(t37818, get(q2_19771, NM(140), SITE(24323))); }); }); !truthy(t37822) ? t37822 : Value(({ double t37821 = std::fabs((X_19770 - num(get(q2_19771, NM(81), SITE(24324))))); less(Value(t37821), add(({ Value t37820 = G.ROOM3_1474; element(t37820, get(q2_19771, NM(140), SITE(24325))); }), Value(8.0)), 0); })); });
}
// on 56544
Value f2250(Value K_19800, Value o_19801, Value z_19802, Value H5_19803, double n3_19804, Value draw4_19805) { 
const Value t37843 = K_19800; needObject(t37843); Value c2_19806 = get(t37843, NM(99), SITE(24334)); Value L2_19807 = get(t37843, NM(190), SITE(24335)); Value l_19808 = ({ Value t37845 = get(o_19801, NM(107), SITE(24336)); Value t37846 = ({ const Value t37844 = get(o_19801, NM(525), SITE(24337)); truthy(t37844) ? t37844 : TX(26); }); Value t37847 = get(o_19801, NM(81), SITE(24338)); f420(t37845, t37846, t37847, get(o_19801, NM(85), SITE(24339)), H5_19803); }); Value p_19809 = element(l_19808, n3_19804);
if (!truthy(p_19809)) {
return undefined;
}
double m3_19810 = ({ Value t37848 = get(K_19800, NM(154), SITE(24340)); (num(t37848) / num(add(z_19802, get(K_19800, NM(249), SITE(24341))))); }); Value dim6_19811 = Value(function(w2251, "dim6", 1, {K_19800, L2_19807}, 2));
(void)({ const Value t37849 = c2_19806; invoke(t37849, NM(54), SITE(24342), nullptr, uint32_t(0)); });
(void)({ const Value t37850 = c2_19806; ({ const Value t37851[] = {({ const Value t37852 = K_19800; ({ const Value t37853[] = {get(p_19809, NM(76), SITE(24343)), z_19802}; invoke(t37852, NM(260), SITE(24344), t37853, uint32_t(2)); }); }), ({ const Value t37854 = K_19800; ({ const Value t37855[] = {get(p_19809, NM(155), SITE(24345)), z_19802}; invoke(t37854, NM(261), SITE(24346), t37855, uint32_t(2)); }); })}; invoke(t37850, NM(153), SITE(24347), t37851, uint32_t(2)); }); });
(void)({ const Value t37856 = c2_19806; ({ const Value t37857[] = {Value((-num(get(p_19809, NM(100), SITE(24348)))))}; invoke(t37856, NM(526), SITE(24349), t37857, uint32_t(1)); }); });
(void)({ const Value t37858 = c2_19806; ({ const Value t37859[] = {Value((num(get(o_19801, NM(85), SITE(24350))) * m3_19810)), Value((-m3_19810))}; invoke(t37858, NM(128), SITE(24351), t37859, uint32_t(2)); }); });
(void)({ const Value t37860 = TX(70); set(c2_19806, NM(129), t37860, SITE(24352)); t37860; });
(void)({ const Value t37863 = ({ const Value t37861 = K_19800; ({ const Value t37862[] = {get(K_19800, NM(195), SITE(24353)), Value(0.8)}; invoke(t37861, NM(188), SITE(24354), t37862, uint32_t(2)); }); }); set(c2_19806, NM(131), t37863, SITE(24355)); t37863; });
(void)({ const double t37864 = (0.9 / m3_19810); set(c2_19806, NM(135), Value(t37864), SITE(24356)); t37864; });
(void)({ const Value t37865[] = {c2_19806, dim6_19811, (truthy(n3_19804) ? element(get(get(element(l_19808, 0.0), NM(524), SITE(24357)), NM(409), SITE(24358)), 0.0) : Value(0.0)), get(p_19809, NM(524), SITE(24359))}; call(draw4_19805, undefined, t37865, uint32_t(4)); });
(void)({ const Value t37866 = c2_19806; invoke(t37866, NM(61), SITE(24360), nullptr, uint32_t(0)); });
return undefined;
}
// top2 59779
Value f2393(double i_20804, Value h4_20805, Value K_20764, Value D9_20785, double sh2_20786, Value z_20766, double m3_20781, Value sd_20780, Value i0_20767, Value dx_20770) { Globals& G = *now_; 
return ({ Value t39995 = ({ const Value t39990 = K_20764; ({ const Value t39991[] = {add(add(h4_20805, D9_20785), Value(sh2_20786)), z_20766}; invoke(t39990, NM(261), SITE(25617), t39991, uint32_t(2)); }); }); add(t39995, Value(({ double t39994 = (m3_20781 * ((num(z_20766) * 0.0014) + 3.0)); (t39994 * num(({ const Value t39992[] = {sd_20780, Value((1700.0 + Jmod(double(i32(num(h4_20805)) | i32(0.0)), 61.0))), Value(({ double t39993 = (num(add(i0_20767, Value(i_20804))) * num(dx_20770)); (t39993 / ((num(z_20766) * 0.016) + 14.0)); }))}; call(G.noise_30, undefined, t39992, uint32_t(3)); }))); }))); });
}
// rider5 64408
Value f2443(Value P14_21132, double roll4_21133, Value o_21134, Value tint4_21135, Value load_21136) { 

(void)f2444(M_PI, ({ const Value t40667[] = {get(o_21134, NM(103), SITE(26080))}; call(tint4_21135, undefined, t40667, uint32_t(1)); }), roll4_21133, P14_21132, tint4_21135);
(void)({ Value t40669; t40669 = ({ const Value t40670 = load_21136; if (t40670.none()) goto L40668; ({ const Value t40671[] = {P14_21132}; call(t40670, undefined, t40671, uint32_t(1)); }); }); L40668: t40669; });
(void)({ const Value t40672 = P14_21132; ({ const Value t40673[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t40674[] = {get(o_21134, NM(102), SITE(26081))}; call(tint4_21135, undefined, t40674, uint32_t(1)); })}; invoke(t40672, NM(203), SITE(26082), t40673, uint32_t(2)); }); });
(void)f2444(0.0, ({ const Value t40675[] = {get(o_21134, NM(103), SITE(26083))}; call(tint4_21135, undefined, t40675, uint32_t(1)); }), roll4_21133, P14_21132, tint4_21135);
(void)({ const Value t40676 = P14_21132; ({ const Value t40677[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t40678[] = {get(o_21134, NM(102), SITE(26084))}; call(tint4_21135, undefined, t40678, uint32_t(1)); }), Value((0.09 * num(get(P14_21132, NM(191), SITE(26085)))))}; invoke(t40676, NM(205), SITE(26086), t40677, uint32_t(3)); }); });
(void)({ const Value t40679 = P14_21132; ({ const Value t40680[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t40681[] = {get(o_21134, NM(105), SITE(26087))}; call(tint4_21135, undefined, t40681, uint32_t(1)); })}; invoke(t40679, NM(207), SITE(26088), t40680, uint32_t(4)); }); });
(void)({ const Value t40682 = P14_21132; ({ const Value t40683[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t40684[] = {({ const Value t40685 = get(o_21134, NM(104), SITE(26089)); truthy(t40685) ? t40685 : TX(1824); })}; call(tint4_21135, undefined, t40684, uint32_t(1)); }), Value(false)}; invoke(t40682, NM(203), SITE(26090), t40683, uint32_t(3)); }); });
return undefined;
}
// function 67878
Value w2585(const Call& c) { (void)c;     Value q2_22221 = c[0]; 
return (({ Value t42970 = get(q2_22221, NM(82), SITE(27505)); !equal(t42970, ({ 0.0; undefined; })); }) ? listed({get(q2_22221, NM(81), SITE(27499)), get(q2_22221, NM(82), SITE(27500))}) : listed({Value(({ Value t42968 = get(q2_22221, NM(81), SITE(27501)); (num(t42968) - (equal(get(q2_22221, NM(9), SITE(27502)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t42969 = get(q2_22221, NM(81), SITE(27503)); add(t42969, Value((equal(get(q2_22221, NM(9), SITE(27504)), TX(17)) ? 70.0 : 16.0))); })}));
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
// function 70467
Value w2677(const Call& c) { (void)c;   const Value c2_23039 = c.fn->held_()[0]; const Value PX_23043 = c.fn->held_()[1]; const double z_23048 = num(c.fn->held_()[2]); const double m3_23049 = num(c.fn->held_()[3]); const Value PY_23044 = c.fn->held_()[4]; const Value world_23042 = c.fn->held_()[5];  Value X_23085 = c[0]; Value i_23086 = c[1]; 
return ({ const Value t44869 = c2_23039; const Value t44870 = element(t44869, (truthy(i_23086) ? TX(87) : TX(88))); ({ const Value t44871[] = {({ const Value t44872[] = {X_23085, Value(z_23048)}; call(PX_23043, undefined, t44872, uint32_t(2)); }), Value((f2676(X_23085, PY_23044, world_23042, z_23048, m3_23049) - (1.1 * m3_23049)))}; call(t44870, t44869, t44871, uint32_t(2)); }); });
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
// function 77825
Value w2782(const Call& c) { (void)c;   const double X_24005 = num(c.fn->held_()[0]);  Value q2_24013 = c[0]; 
return Value(((equal(get(q2_24013, NM(9), SITE(29629)), TX(97)) && less(Value(X_24005), add(get(q2_24013, NM(81), SITE(29630)), Value(60.0)), 1)) && (X_24005 < (num(get(q2_24013, NM(82), SITE(29631))) - 90.0))));
}
// ring5 78237
Value f2798(double k_24131, Value c2_24113, Box* i_24127, Value PX_24118, Value q2_24128, Value PY_24119, Value H5_24129) { Globals& G = *now_; 
(void)({ const Value t46931 = c2_24113; invoke(t46931, NM(132), SITE(29765), nullptr, uint32_t(0)); });
{ double e_24132 = 0.0;
for (; (e_24132 <= 40.0); (e_24132 = (e_24132 + 1.0))) {
{
double g_24133 = ({ double t46933 = (e_24132 / 40.0); (t46933 * G.TAU40_2208); }); double w_24134 = ({ double t46934 = (1.0 + (0.1 * std::sin(num(add(Value((g_24133 * 3.0)), i_24127->v))))); (t46934 + (0.06 * std::sin(((g_24133 * 5.0) + (num(i_24127->v) * 2.0))))); }); Value z_24135 = ({ const Value t46935[] = {Value((63.2 + (((6.2 * k_24131) * w_24134) * std::sin(g_24133)))), Value(57.0), Value(71.0)}; call(G.clamp_25, undefined, t46935, uint32_t(3)); });
(void)({ const Value t46936 = c2_24113; const Value t46937 = element(t46936, (truthy(e_24132) ? TX(87) : TX(88))); ({ const Value t46938[] = {({ const Value t46939[] = {({ Value t46940 = element(q2_24128, 0.0); add(t46940, Value((((num(element(q2_24128, 1.0)) * k_24131) * w_24134) * std::cos(g_24133)))); }), z_24135}; call(PX_24118, undefined, t46939, uint32_t(2)); }), ({ const Value t46941[] = {H5_24129, z_24135}; call(PY_24119, undefined, t46941, uint32_t(2)); })}; call(t46937, t46936, t46938, uint32_t(2)); }); });
}
} }
(void)({ const Value t46942 = c2_24113; invoke(t46942, NM(137), SITE(29766), nullptr, uint32_t(0)); });
return undefined;
}
// downs 81713
Value f2863(Box* S37_24693) { 
return ({ const Value t48621 = get(S37_24693->v, NM(80), SITE(30699)); ({ const Value t48622[] = {Value(function(w2864, "", 3, {Value(reinterpret_cast<uint64_t>(S37_24693), 0)}, 2)), Value(0.0)}; invoke(t48621, NM(473), SITE(30700), t48622, uint32_t(2)); }); });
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
// at11 84881
double f3065(double n3_26102, Box* i_26093, Value Q_26088) { 
return Jmod(({ double t51700 = f3064(num(i_26093->v), n3_26102, Q_26088); (t51700 + (({ double t51699 = f3064(num(i_26093->v), n3_26102, Q_26088); (t51699 == f3064((num(i_26093->v) - 1.0), n3_26102, Q_26088)); }) ? 1.0 : 0.0)); }), n3_26102);
}
// el2 87195
Value f3184(Value l2_27015, double k_27016, Value c2_26926) { Globals& G = *now_; 
(void)({ const Value t53645 = c2_26926; invoke(t53645, NM(132), SITE(33807), nullptr, uint32_t(0)); });
{ double i_27017 = 0.0;
for (; ({ double t53647 = i_27017; less(Value(t53647), lengthOf(l2_27015, SITE(33808)), 0); }); (void)(i_27017 = (i_27017 + 3.0))) {
{
(void)({ const Value t53648 = c2_26926; ({ const Value t53649[] = {({ Value t53650 = element(l2_27015, i_27017); add(t53650, element(l2_27015, (i_27017 + 2.0))); }), element(l2_27015, (i_27017 + 1.0))}; invoke(t53648, NM(139), SITE(33809), t53649, uint32_t(2)); }); });
(void)({ const Value t53651 = c2_26926; ({ const Value t53652[] = {element(l2_27015, i_27017), element(l2_27015, (i_27017 + 1.0)), element(l2_27015, (i_27017 + 2.0)), Value(Jmax(0.5, (num(element(l2_27015, (i_27017 + 2.0))) * k_27016))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53651, NM(133), SITE(33810), t53652, uint32_t(7)); }); });
}
} }
(void)({ const Value t53653 = c2_26926; invoke(t53653, NM(134), SITE(33811), nullptr, uint32_t(0)); });
return undefined;
}
// function 87703
Value w3207(const Call& c) { (void)c;   const Value c2_27171 = c.fn->held_()[0];  Value p_27181 = c[0]; Value e_27182 = c[1]; 
return ({ const Value t53988 = c2_27171; const Value t53989 = element(t53988, (truthy(e_27182) ? TX(87) : TX(88))); ({ const Value t53990[] = {element(p_27181, 0.0), element(p_27181, 1.0)}; call(t53989, t53988, t53990, uint32_t(2)); }); });
}
// own8 87925
double f3216(double j_27235, Value K_27218) { Globals& G = *now_; 
return double(i32((num(({ const Value t54120[] = {get(get(K_27218, NM(90), SITE(34120)), NM(72), SITE(34121)), Value(3701.0), Value(j_27235)}; call(G.hash_29, undefined, t54120, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 88943
Value w3243(const Call& c) { (void)c;   const Value c2_27405 = c.fn->held_()[0]; const Value x02_27401 = c.fn->held_()[1]; const Value SP_27403 = c.fn->held_()[2]; const Value Y_27404 = c.fn->held_()[3];  Value i_27436 = c[0]; Value e_27437 = c[1]; 
return ({ const Value t54528 = c2_27405; const Value t54529 = element(t54528, (truthy(e_27437) ? TX(87) : TX(88))); ({ const Value t54530[] = {add(x02_27401, Value((num(i_27436) * num(SP_27403)))), element(Y_27404, i_27436)}; call(t54529, t54528, t54530, uint32_t(2)); }); });
}
// r 89631
Value f3300(double n3_27951, Value s2_27929) { Globals& G = *now_; 
return ({ const Value t55712[] = {s2_27929, Value(n3_27951), Value(31.0)}; call(G.hash_29, undefined, t55712, uint32_t(3)); });
}
// function 89703
Value w3311(const Call& c) { (void)c;   const Value a2_27983 = c.fn->held_()[0]; const double g_27993 = num(c.fn->held_()[1]); const double h4_27992 = num(c.fn->held_()[2]); const Value w_27984 = c.fn->held_()[3];  Value __28007 = c[0]; Value e_28008 = c[1]; 
return listed({listed({add(a2_27983, Value(0.1)), Value(((g_27993 + (num(e_28008) * h4_27992)) + 1.0))}), listed({Value((num(add(a2_27983, w_27984)) - 0.1)), Value(((g_27993 + (num(e_28008) * h4_27992)) + 1.0))})});
}
// function 89724
Value w3317(const Call& c) { (void)c;     Value v_28031 = c[0]; 
return Value((num(v_28031) * 0.9));
}
// function 90291
Value w3372(const Call& c) { (void)c;   const Value PX_28420 = c.fn->held_()[0]; const Value K_28416 = c.fn->held_()[1];  const Value t56941 = listOf(c[0]); Value X_28430 = element(t56941, 0.0); 
Value x_28431 = ({ const Value t56942[] = {X_28430, Value(40.0)}; call(PX_28420, undefined, t56942, uint32_t(2)); });
return Value((less(x_28431, Value((num(get(get(K_28416, NM(204), SITE(35626)), NM(0), SITE(35627))) - 60.0)), 1) && less(x_28431, add(get(K_28416, NM(264), SITE(35628)), Value(60.0)), 0)));
}
// function 93666
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29318 = c.fn->held_()[0]; const Value b_29319 = c.fn->held_()[1]; const Value n3_29320 = c.fn->held_()[2]; const Value yy_29317 = c.fn->held_()[3];  Value __29322 = c[0]; Value e_29323 = c[1]; 
return listed({({ const Value t59521[] = {a2_29318, b_29319, Value((num(e_29323) / (num(n3_29320) - 1.0)))}; call(G.mix_26, undefined, t59521, uint32_t(3)); }), yy_29317});
}
// beginPath 94867
Value w3491(const Call& c) { (void)c; Value self = c.self;  Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told4_29346 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_29342 = c.fn->held_()[3];   
(void)(subs_29344->v = Value(array()));
(void)(cur_29345->v = null);
(void)(told4_29346->v = Value(false));
(void)({ const Value t59584 = get(own8_29342, NM(132), SITE(36913)); ({ const Value t59585[] = {self}; invoke(t59584, NM(272), SITE(36914), t59585, uint32_t(1)); }); });
return undefined;
}
// fillText 94927
Value w3503(const Call& c) { (void)c; Value self = c.self;  const Value out7_29341 = c.fn->held_()[0]; const Value X_29338 = c.fn->held_()[1]; const Value Y_29339 = c.fn->held_()[2]; const Value own8_29342 = c.fn->held_()[3]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_29426 = c[0]; Value x_29427 = c[1]; Value y_29428 = c[2]; 
Value q2_29429 = f3488(self, x_29427, y_29428, M6_29343);
(void)({ const Value t59651 = ({ const Value t59650 = out7_29341; Value t59649 = get(t59650, NM(1625), SITE(36951)); if (!truthy(t59649)) { t59649 = Value(array()); set(t59650, NM(1625), t59649, SITE(36952)); } t59649; }); ({ const Value t59652[] = {listed({({ const Value t59653[] = {element(q2_29429, 0.0)}; call(X_29338, undefined, t59653, uint32_t(1)); }), ({ const Value t59654[] = {element(q2_29429, 1.0)}; call(Y_29339, undefined, t59654, uint32_t(1)); })})}; invoke(t59651, NM(5), SITE(36953), t59652, uint32_t(1)); }); });
(void)({ const Value t59655 = get(own8_29342, NM(53), SITE(36954)); ({ const Value t59656[] = {self, argumentsOf(c)}; invoke(t59655, NM(1624), SITE(36955), t59656, uint32_t(2)); }); });
return undefined;
}
// function 98062
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30077 = c.fn->held_()[0];  Value q2_30079 = c[0]; 
return Value(({ Value t61012 = ({ const Value t61011[] = {get(q2_30079, NM(297), SITE(38018)), get(q2_30079, NM(597), SITE(38019)), get(s2_30077, NM(297), SITE(38020)), get(s2_30077, NM(597), SITE(38021))}; call(G.cross2_2987, undefined, t61011, uint32_t(4)); }); less(t61012, Value((0.6 * num(get(s2_30077, NM(32), SITE(38022))))), 1); }));
}
// function 98331
Value w3638(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30328 = c[0]; 
return listed({element(q2_30328, 0.0), element(q2_30328, 1.0), add(B8_30124->v, D9_30125->v)});
}
// function 98352
Value w3653(const Call& c) { (void)c;     Value v_30370 = c[0]; 
return element(v_30370, 1.0);
}
// edge5 98369
double f3657(Value x_30397, bool hi_30398, Value t_30389) { Globals& G = *now_; 
double y_30399 = (hi_30398 ? (-1000000000.0) : 1000000000.0);
for (Walk t61461(get(t_30389, NM(571), SITE(38347))); t61461.next();) { Value q2_30400 = t61461.now();
if (less(({ const Value t61462[] = {Value((num(element(q2_30400, 0.0)) - num(x_30397)))}; call(G.abs10_2978, undefined, t61462, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_30399 = (hi_30398 ? ({ double t61463 = y_30399; Jmax(t61463, num(element(q2_30400, 1.0))); }) : ({ double t61464 = y_30399; Jmin(t61464, num(element(q2_30400, 1.0))); })));
}
}
return y_30399;
}
// function 98445
Value w3677(const Call& c) { (void)c;     Value q2_30469 = c[0]; 
return Value(!truthy(get(q2_30469, NM(1220), SITE(38519))));
}
// function 98509
Value w3682(const Call& c) { (void)c;     Value s2_30507 = c[0]; 
return get(s2_30507, NM(169), SITE(38525));
}
// w 98836
Value f3730(Value x_30834, Value P14_30806, Value mid6_30822, Value b_30821, Box* x02_30817, Box* x12_30819, Value g_30825) { 
if (truthy(({ const Value t62070 = get(P14_30806, NM(794), SITE(38889)); !truthy(t62070) ? t62070 : Value(equal(mid6_30822, null)); }))) {
return ({ const Value t62071 = P14_30806; ({ const Value t62072[] = {x_30834, b_30821}; invoke(t62071, NM(794), SITE(38890), t62072, uint32_t(2)); }); });
}
Value m3_30835 = ({ const Value t62074 = mid6_30822; !t62074.none() ? t62074 : Value((num(({ Value t62073 = x02_30817->v; add(t62073, x12_30819->v); })) / 2.0)); });
return listed({({ Value t62076 = element(g_30825, 0.0); add(t62076, Value(({ Value t62075 = element(get(P14_30806, NM(1648), SITE(38891)), 0.0); (num(t62075) * (num(x_30834) - num(m3_30835))); }))); }), ({ Value t62078 = element(g_30825, 2.0); add(t62078, Value(({ Value t62077 = element(get(P14_30806, NM(1648), SITE(38892)), 1.0); (num(t62077) * (num(x_30834) - num(m3_30835))); }))); })});
}
// function 101896
Value w3851(const Call& c) { (void)c;     Value v_31598 = c[0]; 
return Value((-num(v_31598)));
}
// function 102119
Value w3897(const Call& c) { (void)c;   const Value c2_31773 = c.fn->held_()[0]; const double x_31814 = num(c.fn->held_()[1]); const double tw_31770 = num(c.fn->held_()[2]); const double kE_31772 = num(c.fn->held_()[3]); const double y_31815 = num(c.fn->held_()[4]); const double th_31771 = num(c.fn->held_()[5]);  const Value t64145 = listOf(c[0]); Value a2_31827 = element(t64145, 0.0); Value b_31828 = element(t64145, 1.0); Value i_31829 = c[1]; 
return ({ const Value t64146 = c2_31773; const Value t64147 = element(t64146, (truthy(i_31829) ? TX(87) : TX(88))); ({ const Value t64148[] = {Value(f3894(a2_31827, x_31814, tw_31770, kE_31772)), Value(f3895(b_31828, y_31815, th_31771, kE_31772))}; call(t64147, t64146, t64148, uint32_t(2)); }); });
}
// top2 102162
Value f3899(double m4_31839, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return element(({ const Value t64152 = Ol_31774; ({ const Value t64153[] = {({ const Value t64154[] = {Value((num(len_31766) - m4_31839)), Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64154, uint32_t(3)); })}; invoke(t64152, NM(6), SITE(40049), t64153, uint32_t(1)); }); }), 0.0);
}
// function 102227
Value w3908(const Call& c) { (void)c;   const Value Ol_31774 = c.fn->held_()[0]; Box* z0_31877 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __31895 = c[0]; Value i_31896 = c[1]; 
return ({ const Value t64202 = Ol_31774; ({ const Value t64203[] = {add(z0_31877->v, i_31896)}; invoke(t64202, NM(801), SITE(40072), t64203, uint32_t(1)); }); });
}
// flip4 102471
Value f3968(Value p_32180) { 
return listed({Value((-num(element(p_32180, 0.0)))), element(p_32180, 1.0), element(p_32180, 2.0)});
}
Value w3968(const Call& c) { (void)c;  return Value(f3968(c[0])); }
// function 102551
Value w3991(const Call& c) { (void)c;     Value q2_32342 = c[0]; 
return Value((num(element(q2_32342, 1.0)) * 2.0));
}
// function 127004
Value w4144(const Call& c) { (void)c;     const Value t66472 = listOf(c[0]); Value a2_33211 = element(t66472, 0.0); Value b_33212 = element(t66472, 1.0); 
return listed({Value((num(a2_33211) * 1.04)), Value((num(b_33212) * 1.04))});
}
// fun 131522
bool f4193(Value c2_33581) { Globals& G = *now_; 
return ({ Value t67333 = ({ const Value t67332[] = {c2_33581}; call(G.headOf_3923, undefined, t67332, uint32_t(1)); }); equal(t67333, G.FUN_3921); });
}
Value w4193(const Call& c) { (void)c;  return Value(f4193(c[0])); }
// function 135493
Value w4228(const Call& c) { (void)c;   Box* n3_33743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_33746 = c[0]; 
return Value((((((num(n3_33743->v) - num(g2_33746)) == 0.0) || ((num(n3_33743->v) - num(g2_33746)) == 3.0)) || ((num(n3_33743->v) - num(g2_33746)) == 4.0)) || ((num(n3_33743->v) - num(g2_33746)) > 5.0)));
}
// chance 139082
Value f4309(Value s2_34098, Value c2_34099, Value x_34100, Value who4_34101, Box* clamp50_33858, Box* HANDS2_33825) { 
return (equal(who4_34101, TX(2701)) ? ({ const Value t68317[] = {Value(({ double t68320 = ({ double t68318 = (0.21 * (1.0 - (num(get(s2_34098, NM(1862), SITE(42581))) / 100.0))); (t68318 * (less(get(x_34100, NM(1849), SITE(42582)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t68320 * (1.0 - ((0.4 * num(({ const Value t68319 = get(c2_34099, NM(1863), SITE(42583)); truthy(t68319) ? t68319 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp50_33858->v, undefined, t68317, uint32_t(3)); }) : Value(({ Value t68321 = get(element(HANDS2_33825->v, who4_34101), NM(1864), SITE(42584)); (num(t68321) * (equal(who4_34101, TX(2705)) ? 0.6 : 1.0)); })));
}
// function 139514
Value w4363(const Call& c) { (void)c;     Value t2_34228 = c[0]; 
return made(SHAPE(634), {get(t2_34228, NM(18), SITE(42922)), get(t2_34228, NM(60), SITE(42923)), Value(array())});
}
// function 140333
Value w4449(const Call& c) { (void)c;   const Value n3_34529 = c.fn->held_()[0];  Value x_34530 = c[0]; 
return Value(equal(get(x_34530, NM(1752), SITE(43748)), n3_34529));
}
// function 142213
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value l_34920 = c[0]; 
return Value(!truthy(({ const Value t71393 = G.GONE_3916; ({ const Value t71394[] = {get(get(l_34920, NM(898), SITE(45514)), NM(78), SITE(45515))}; invoke(t71393, NM(10), SITE(45516), t71394, uint32_t(1)); }); })));
}
// function 143818
Value w4695(const Call& c) { (void)c;   const Value u_35384 = c.fn->held_()[0];  Value p2_35386 = c[0]; 
(void)({ const Value t72537 = p2_35386; ({ const Value t72538[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t72539 = p2_35386; ({ const Value t72540[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(2404)}), listed({Value(1.0), TX(2400)})}; invoke(t72539, NM(192), SITE(46328), t72540, uint32_t(6)); }); })}; invoke(t72537, NM(97), SITE(46329), t72538, uint32_t(5)); }); });
{ double n3_35387 = 0.0;
for (; (n3_35387 < 6.0); (n3_35387 = (n3_35387 + 1.0))) {
{
(void)({ const Value t72542 = p2_35386; ({ const Value t72543[] = {Value(((-0.27) + (n3_35387 * 0.105))), Value(0.1), Value(0.016), TX(2404), Value(0.0)}; invoke(t72542, NM(80), SITE(46330), t72543, uint32_t(5)); }); });
if (less(u_35384, Value(0.3), 0)) {
(void)({ const Value t72544 = p2_35386; ({ const Value t72545[] = {Value(((-0.31) + (n3_35387 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3487), Value(0.0)}; invoke(t72544, NM(97), SITE(46331), t72545, uint32_t(6)); }); });
}
}
} }
if (less(u_35384, Value(0.15), 1)) {
(void)({ const Value t72546 = p2_35386; ({ const Value t72547[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(2397)}; invoke(t72546, NM(571), SITE(46332), t72547, uint32_t(2)); }); });
}
if (less(u_35384, Value(0.3), 1)) {
(void)({ const Value t72548 = p2_35386; ({ const Value t72549[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(2428)}; invoke(t72548, NM(97), SITE(46333), t72549, uint32_t(5)); }); });
}
if (less(u_35384, Value(0.45), 1)) {
{ double n3_35388 = 0.0;
for (; (n3_35388 < 6.0); (n3_35388 = (n3_35388 + 1.0))) {
(void)({ const Value t72551 = p2_35386; ({ const Value t72552[] = {glue({TX(2295), Value(((-0.28) + (n3_35388 * 0.105))), TX(3625), Value(((-0.27) + (n3_35388 * 0.105))), TX(2414), Value(((-0.2) + (n3_35388 * 0.08))), TX(3626)}), Value(0.0), TX(3627), Value(0.03)}; invoke(t72551, NM(755), SITE(46334), t72552, uint32_t(4)); }); });
} }
}
if (less(u_35384, Value(0.6), 1)) {
(void)({ const Value t72553 = p2_35386; ({ const Value t72554[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3619), Value(1.0), Value(0.025)}; invoke(t72553, NM(97), SITE(46335), t72554, uint32_t(7)); }); });
}
if (less(u_35384, Value(0.72), 1)) {
{ double n3_35389 = 0.0;
for (; (n3_35389 < 6.0); (n3_35389 = (n3_35389 + 1.0))) {
(void)({ const Value t72556 = p2_35386; ({ const Value t72557[] = {Value(((-0.27) + (n3_35389 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3487), Value(0.0)}; invoke(t72556, NM(97), SITE(46336), t72557, uint32_t(6)); }); });
} }
}
if (less(u_35384, Value(0.85), 1)) {
{
(void)({ const Value t72558 = p2_35386; ({ const Value t72559[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(2404)}; invoke(t72558, NM(80), SITE(46337), t72559, uint32_t(4)); }); });
(void)({ const Value t72560 = p2_35386; ({ const Value t72561[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(2404)}; invoke(t72560, NM(80), SITE(46338), t72561, uint32_t(4)); }); });
(void)({ const Value t72562 = p2_35386; ({ const Value t72563[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(2405), Value(0.014)}; invoke(t72562, NM(156), SITE(46339), t72563, uint32_t(3)); }); });
}
}
return undefined;
}
// function 145483
Value w4836(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value R3_35842 = c.fn->held_()[1];  Value p2_35917 = c[0]; 
(void)({ const Value t73811 = p2_35917; ({ const Value t73812[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t73811, NM(281), SITE(47017), t73812, uint32_t(3)); }); });
for (Walk t73813(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t73813.next();) { const Value t73814 = listOf(t73813.now()); Value a2_35918 = element(t73814, 0.0); Value b_35919 = element(t73814, 1.0);
{
(void)({ const Value t73815 = p2_35917; ({ const Value t73816[] = {a2_35918, b_35919, Value(0.56), Value(0.44), ({ const Value t73817[] = {TX(3836)}; call(dim6_35845, undefined, t73817, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73815, NM(97), SITE(47018), t73816, uint32_t(7)); }); });
{ double n3_35920 = 0.0;
for (; (n3_35920 < 16.0); (n3_35920 = (n3_35920 + 1.0))) {
{
Value u_35921 = ({ Value t73819 = add(a2_35918, Value(0.04)); add(t73819, Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_35922 = ({ Value t73820 = add(b_35919, Value(0.04)); add(t73820, Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t73821 = p2_35917; ({ const Value t73822[] = {listed({listed({u_35921, v_35922}), listed({add(u_35921, Value(0.08)), add(v_35922, Value((0.02 * (num(call(R3_35842, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t73823[] = {TX(3837)}; call(dim6_35845, undefined, t73823, uint32_t(1)); }), Value(0.006)}; invoke(t73821, NM(156), SITE(47019), t73822, uint32_t(3)); }); });
}
} }
for (Walk t73824(listed({Value(0.17), Value(0.39)})); t73824.next();) { Value e_35923 = t73824.now();
(void)({ const Value t73825 = p2_35917; ({ const Value t73826[] = {listed({listed({add(a2_35918, e_35923), b_35919}), listed({add(a2_35918, e_35923), add(b_35919, Value(0.44))})}), ({ const Value t73827[] = {TX(3778)}; call(dim6_35845, undefined, t73827, uint32_t(1)); }), Value(0.009)}; invoke(t73825, NM(156), SITE(47020), t73826, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 147491
Value w4985(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36323 = c.fn->held_()[0]; const Value t0_36314 = c.fn->held_()[1]; const Value G14_36309 = c.fn->held_()[2]; const Value c3_36317 = c.fn->held_()[3]; const double hx7_36320 = num(c.fn->held_()[4]); const double hy2_36321 = num(c.fn->held_()[5]); const Value l_36319 = c.fn->held_()[6]; const Value c22_36316 = c.fn->held_()[7]; const Value d_36307 = c.fn->held_()[8];  Value p_36325 = c[0]; 
if (less(t_36323, add(t0_36314, Value(0.8)), 0)) {
(void)({ const Value t75204[] = {p_36325, G14_36309}; call(G.wiper_4583, undefined, t75204, uint32_t(2)); });
}
if (truthy(({ const Value t75205[] = {t_36323, add(t0_36314, Value(0.9)), c3_36317}; call(G.on6_4565, undefined, t75205, uint32_t(3)); }))) {
(void)({ const Value t75206 = p_36325; ({ const Value t75207[] = {Value(hx7_36320), Value(hy2_36321), Value(function(w4986, "", 1, {l_36319}, 2))}; invoke(t75206, NM(404), SITE(47733), t75207, uint32_t(3)); }); });
}
if (truthy(({ const Value t75209 = ({ const Value t75208[] = {t_36323, c22_36316, c3_36317}; call(G.on6_4565, undefined, t75208, uint32_t(3)); }); !truthy(t75209) ? t75209 : Value(!equal(get(d_36307, NM(107), SITE(47734)), TX(4092))); }))) {
if (equal(get(d_36307, NM(107), SITE(47735)), TX(1268))) { (void)({ const Value t75210[] = {p_36325, get(G14_36309, NM(99), SITE(47736)), Value(1.3)}; call(G.backseat_4594, undefined, t75210, uint32_t(3)); });
 } else { (void)({ const Value t75211[] = {p_36325, get(G14_36309, NM(99), SITE(47737)), Value(1.3), Value(equal(get(d_36307, NM(107), SITE(47738)), TX(4106)))}; call(G.onseat_4593, undefined, t75211, uint32_t(4)); });
 }
}
return undefined;
}
// fx 147552
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36339 = c.fn->held_()[0]; const double dead2_36334 = num(c.fn->held_()[1]); const Value G14_36332 = c.fn->held_()[2]; const Value d_36330 = c.fn->held_()[3]; const Value bad_36342 = c.fn->held_()[4];  Value x_36346 = c[0]; Value V3_36347 = c[1]; 
if ((less(t_36339, Value(0.7), 1) && less(t_36339, Value((dead2_36334 + 2.0)), 0))) {
(void)({ const Value t75235[] = {x_36346, V3_36347, G14_36332, get(d_36330, NM(78), SITE(47748)), t_36339, Value(6.0), (truthy(bad_36342) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t75237 = (truthy(bad_36342) ? 0.7 : 0.34); (t75237 * (1.0 - num(({ const Value t75236[] = {t_36339, Value(dead2_36334), Value((dead2_36334 + 2.0))}; call(G.S19_4564, undefined, t75236, uint32_t(3)); })))); }))}; call(G.hazy_4580, undefined, t75235, uint32_t(8)); });
}
return undefined;
}
// function 147554
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36339 = c.fn->held_()[0]; const double x02_36335 = num(c.fn->held_()[1]);  Value p_36348 = c[0]; 
if (less(t_36339, Value(6.6), 1)) {
{
Value q2_36349 = ({ const Value t75238[] = {t_36339, Value(6.6), Value(9.6)}; call(G.S19_4564, undefined, t75238, uint32_t(3)); });
(void)({ const Value t75239[] = {p_36348, Value(x02_36335), q2_36349, t_36339}; call(G.glitter_4595, undefined, t75239, uint32_t(4)); });
double f3_36350 = Jmod((num(t_36339) * 1.1), 1.0);
if (less(t_36339, Value(12.0), 0)) {
(void)({ const Value t75240 = p_36348; ({ const Value t75241[] = {Value((x02_36335 + 0.01)), ({ const Value t75242[] = {Value(0.21), Value(0.015), Value((f3_36350 * f3_36350))}; call(G.mix24_4559, undefined, t75242, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75240, NM(586), SITE(47749), t75241, uint32_t(6)); }); });
}
}
}
return undefined;
}
// loses 147684
Value f5035(Value c2_36490, Value d_36491) { 
const Value t75420 = c2_36490; needObject(t75420); Value P14_36492 = get(t75420, NM(601), SITE(47886)); Value G14_36493 = get(t75420, NM(398), SITE(47887)); double t0_36495 = 2.6; double x02_36496 = (num(({ double t75421 = f5036(Value(t0_36495)); add(Value(t75421), get(G14_36493, NM(509), SITE(47888))); })) - 0.3); double len_36498 = 12.0; Value end_36499 = f5037(Value(99.0), x02_36496, G14_36493, t0_36495);
return made(SHAPE(826), {Value(len_36498), listed({Value(0.6)}), Value((len_36498 - 0.2)), Value(function(w5038, "view", 1, {P14_36492, end_36499, G14_36493}, 2)), listed({listed({Value(8.4), TX(4050), TX(4123)})}), listed({listed({Value(t0_36495), TX(1390), Value(5.0), Value(0.3)}), listed({Value((t0_36495 + 0.28)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((t0_36495 + 0.29)), TX(3647), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1108)})}), Value(function(w5039, "at", 1, {G14_36493, P14_36492, Value(t0_36495), d_36491, Value(x02_36496)}, 0))});
}
Value w5035(const Call& c) { (void)c;  return Value(f5035(c[0], c[1])); }
// function 147750
Value w5059(const Call& c) { (void)c;   const Value X_36555 = c.fn->held_()[0]; const double dx_36563 = num(c.fn->held_()[1]); const Value t_36562 = c.fn->held_()[2]; const bool off3_36567 = truthy(c.fn->held_()[3]);  Value p_36570 = c[0]; 
return ({ const Value t75560 = p_36570; ({ const Value t75561[] = {add(X_36555, Value(dx_36563)), Value((-0.04)), Value(function(w5060, "", 1, {t_36562, Value(off3_36567)}, 2))}; invoke(t75560, NM(404), SITE(48002), t75561, uint32_t(3)); }); });
}
// function 148130
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const double from3_36871 = num(c.fn->held_()[0]);  Value n4_36876 = c[0]; 
return listed({Value(((from3_36871 + 0.02) + (num(n4_36876) * G.NUT2_4625))), (less(n4_36876, Value(4.0), 0) ? TX(4213) : TX(4211))});
}
// on52 148132
Value f5139(double n4_36890, bool one7_36869) { Globals& G = *now_; 
return (one7_36869 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76170[] = {({ Value t76172 = G.STAR2_4627; element(t76172, double(i32(num(({ const Value t76171[] = {Value(n4_36890), Value(0.0), Value(4.0)}; call(G.clamp39_4619, undefined, t76171, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4626, undefined, t76170, uint32_t(1)); }));
}
// function 148191
Value w5155(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36913 = c.fn->held_()[0]; const Value n3_36914 = c.fn->held_()[1]; const Value c2_36912 = c.fn->held_()[2];  Value p3_36935 = c[0]; 
return ({ const Value t76271[] = {p3_36935, get(G14_36913, NM(78), SITE(48453)), n3_36914, Value(0.4), get(c2_36912, NM(990), SITE(48454))}; call(G.wheel4_3716, undefined, t76271, uint32_t(5)); });
}
// function 148300
Value w5181(const Call& c) { (void)c;   const Value X_37024 = c.fn->held_()[0]; const double F6_37022 = num(c.fn->held_()[1]); const Value y_37032 = c.fn->held_()[2]; const bool engine3_37023 = truthy(c.fn->held_()[3]); const Value G14_37019 = c.fn->held_()[4]; const double down5_37031 = num(c.fn->held_()[5]); const Value show3_37033 = c.fn->held_()[6]; const Value mx_37027 = c.fn->held_()[7]; const double dir_37028 = num(c.fn->held_()[8]); const bool fresh4_37034 = truthy(c.fn->held_()[9]);  Value p_37037 = c[0]; 
(void)({ const Value t76420 = p_37037; ({ const Value t76421[] = {X_37024, Value(F6_37022), Value(function(w5182, "", 1, {y_37032, Value(F6_37022)}, 2))}; invoke(t76420, NM(404), SITE(48537), t76421, uint32_t(3)); }); });
(void)({ const Value t76422 = p_37037; ({ const Value t76423[] = {X_37024, y_37032, Value(function(w5183, "", 1, {Value(engine3_37023), G14_37019, Value(down5_37031)}, 2))}; invoke(t76422, NM(404), SITE(48538), t76423, uint32_t(3)); }); });
if (truthy(show3_37033)) {
(void)({ const Value t76424 = p_37037; ({ const Value t76425[] = {add(mx_37027, Value((dir_37028 * 0.36))), Value((F6_37022 + 1.46)), Value(function(w5185, "", 1, {Value(fresh4_37034)}, 2)), Value(0.0), Value(1.15)}; invoke(t76424, NM(404), SITE(48539), t76425, uint32_t(5)); }); });
}
return undefined;
}
// rebuild 156164
Value f5372() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_4966, NM(1880), SITE(49657)), get(G.S36_4966, NM(78), SITE(49658)));
(void)({ const Value t77869 = G.store4_3934; ({ const Value t77870[] = {TX(4352), get(G.S36_4966, NM(1880), SITE(49659))}; invoke(t77869, NM(150), SITE(49660), t77870, uint32_t(2)); }); });
(void)({ Value t77873 = G.S36_4966; ({ const Value t77872 = ({ const Value t77871 = global(NM(997), SITE(49661)); invoke(t77871, NM(907), SITE(49662), nullptr, uint32_t(0)); }); set(t77873, NM(2182), t77872, SITE(49663)); t77872; }); });
(void)({ const Value t77874 = G.host3_4947; ({ const Value t77875[] = {TX(2955)}; invoke(t77874, NM(2174), SITE(49664), t77875, uint32_t(1)); }); });
return undefined;
}
// setLevel 157161
Value f5403(Value n3_37909, Value all6_37910) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(50136)))) {
return undefined;
}
Value l_37911 = element(G.LEVELS3_3519, n3_37909); Value keep4_37912 = (truthy(all6_37910) ? Value(object()) : ({ const Value t78280 = global(NM(2), SITE(50137)); ({ const Value t78281[] = {({ const Value t78282 = get(l_37911, NM(445), SITE(50138)); ({ const Value t78283[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t78282, NM(41), SITE(50139), t78283, uint32_t(1)); }); })}; invoke(t78280, NM(1053), SITE(50140), t78281, uint32_t(1)); }); }));
(void)({ const Value t78284 = n3_37909; set(G.S36_4966, NM(395), t78284, SITE(50141)); t78284; });
(void)({ Value t78287 = G.S36_4966; ({ const Value t78286 = ({ Obj* t78285 = object(2); copyInto(t78285, get(l_37911, NM(150), SITE(50142))); copyInto(t78285, keep4_37912); Value{t78285}; }); set(t78287, NM(2184), t78286, SITE(50143)); t78286; }); });
(void)({ const double t78288 = 0.0; set(G.S36_4966, NM(2229), Value(t78288), SITE(50144)); t78288; });
(void)({ const Value t78289 = G.store4_3934; ({ const Value t78290[] = {TX(4434), Value(0.0)}; invoke(t78289, NM(150), SITE(50145), t78290, uint32_t(2)); }); });
(void)f5400(undefined);
return undefined;
}
Value w5403(const Call& c) { (void)c;  return Value(f5403(c[0], c[1])); }
// padSet 158060
Value f5424() { Globals& G = *now_; 
Value c2_37943 = ({ const Value t78576 = G.store4_3934; ({ const Value t78577[] = {TX(82), Value(object())}; invoke(t78576, NM(147), SITE(50422), t78577, uint32_t(2)); }); });
if (truthy(({ const Value t78578 = get(c2_37943, NM(41), SITE(50423)); !truthy(t78578) ? t78578 : Value(isIn(TX(2570), get(c2_37943, NM(41), SITE(50424)))); }))) {
{
(void)eraseName(c2_37943, NM(41));
(void)({ const Value t78579 = G.store4_3934; ({ const Value t78580[] = {TX(82), c2_37943}; invoke(t78579, NM(150), SITE(50425), t78580, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78582; t78582 = ({ const Value t78583 = get(c2_37943, NM(41), SITE(50426)); if (t78583.none()) goto L78581; get(t78583, NM(167), SITE(50427)); }); L78581: t78582; }), TX(4513)) && equal(get(get(c2_37943, NM(41), SITE(50428)), NM(2246), SITE(50429)), TX(4514)))) {
{
(void)({ const Value t78584 = TX(4514); set(get(c2_37943, NM(41), SITE(50430)), NM(167), t78584, SITE(50431)); t78584; });
(void)({ const Value t78585 = TX(4513); set(get(c2_37943, NM(41), SITE(50432)), NM(2246), t78585, SITE(50433)); t78585; });
(void)({ const Value t78586 = G.store4_3934; ({ const Value t78587[] = {TX(82), c2_37943}; invoke(t78586, NM(150), SITE(50434), t78587, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78589; t78589 = ({ const Value t78590 = get(c2_37943, NM(41), SITE(50435)); if (t78590.none()) goto L78588; get(t78590, NM(753), SITE(50436)); }); L78588: t78589; }), TX(4515)) && equal(get(get(c2_37943, NM(41), SITE(50437)), NM(692), SITE(50438)), TX(4516)))) {
{
(void)({ const Value t78591 = TX(4516); set(get(c2_37943, NM(41), SITE(50439)), NM(753), t78591, SITE(50440)); t78591; });
(void)({ const Value t78592 = TX(4515); set(get(c2_37943, NM(41), SITE(50441)), NM(692), t78592, SITE(50442)); t78592; });
(void)({ const Value t78593 = G.store4_3934; ({ const Value t78594[] = {TX(82), c2_37943}; invoke(t78593, NM(150), SITE(50443), t78594, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78596; t78596 = ({ const Value t78597 = get(c2_37943, NM(41), SITE(50444)); if (t78597.none()) goto L78595; get(t78597, NM(692), SITE(50445)); }); L78595: t78596; }), TX(4515)) && equal(get(get(c2_37943, NM(41), SITE(50446)), NM(2236), SITE(50447)), TX(4517)))) {
{
(void)({ const Value t78598 = TX(4517); set(get(c2_37943, NM(41), SITE(50448)), NM(692), t78598, SITE(50449)); t78598; });
(void)({ const Value t78599 = TX(4515); set(get(c2_37943, NM(41), SITE(50450)), NM(2236), t78599, SITE(50451)); t78599; });
(void)({ const Value t78600 = G.store4_3934; ({ const Value t78601[] = {TX(82), c2_37943}; invoke(t78600, NM(150), SITE(50452), t78601, uint32_t(2)); }); });
}
}
Value own8_37944 = ({ const Value t78602 = get(c2_37943, NM(41), SITE(50453)); truthy(t78602) ? t78602 : Value(object()); }); Value used_37945 = ({ const Value t78605 = ({ const Value t78603 = global(NM(2), SITE(50454)); ({ const Value t78604[] = {own8_37944}; invoke(t78603, NM(1114), SITE(50455), t78604, uint32_t(1)); }); }); ({ const Value t78606[] = {G.codes_4108}; invoke(t78605, NM(447), SITE(50456), t78606, uint32_t(1)); }); });
(void)({ Value t78615 = G.pad_5152; ({ const Value t78614 = ({ Obj* t78607 = object(1); copyInto(t78607, ({ const Value t78608 = global(NM(2), SITE(50457)); ({ const Value t78609[] = {({ const Value t78612 = ({ const Value t78610 = global(NM(2), SITE(50458)); ({ const Value t78611[] = {G.STD_4110}; invoke(t78610, NM(3), SITE(50459), t78611, uint32_t(1)); }); }); ({ const Value t78613[] = {Value(function(w5425, "", 1, {own8_37944, used_37945}, 2))}; invoke(t78612, NM(41), SITE(50460), t78613, uint32_t(1)); }); })}; invoke(t78608, NM(1053), SITE(50461), t78609, uint32_t(1)); }); })); Value{t78607}; }); set(t78615, NM(41), t78614, SITE(50462)); t78614; }); });
(void)({ Value t78618 = G.pad_5152; ({ const Value t78617 = ({ const Value t78616 = get(c2_37943, NM(361), SITE(50463)); truthy(t78616) ? t78616 : TX(1426); }); set(t78618, NM(361), t78617, SITE(50464)); t78617; }); });
(void)({ Value t78621 = G.pad_5152; ({ const Value t78620 = ({ const Value t78619 = get(c2_37943, NM(456), SITE(50465)); !t78619.none() ? t78619 : Value(1.0); }); set(t78621, NM(456), t78620, SITE(50466)); t78620; }); });
(void)f5423();
return undefined;
}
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
// learn 292
Value w5496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_38125 = c[0]; 
Value f3_38126 = get(self, NM(431), SITE(51667));
(void)({ const Value t79685 = f3_38126; ({ const Value t79686[] = {d_38125}; invoke(t79685, NM(5), SITE(51668), t79686, uint32_t(1)); }); });
if (less(lengthOf(f3_38126, SITE(51669)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_38127 = ({ const Value t79688 = ({ const Value t79687 = f3_38126; invoke(t79687, NM(187), SITE(51670), nullptr, uint32_t(0)); }); ({ const Value t79689[] = {Value(function(w5497, "", 2, {}, 2))}; invoke(t79688, NM(21), SITE(51671), t79689, uint32_t(1)); }); });
if (({ Value t79690 = lengthOf(f3_38126, SITE(51672)); less(t79690, Value(G.N_14), 1); })) {
(void)({ const Value t79691 = f3_38126; invoke(t79691, NM(200), SITE(51673), nullptr, uint32_t(0)); });
}
return element(l_38127, 1.0);
}
// back 1166
Value w5579(const Call& c) { (void)c; Value self = c.self;    Value kind3_38654 = c[0]; Value v_38655 = c[1]; 
const Value t80695 = listOf(element(get(self, NM(524), SITE(52486)), kind3_38654)); Value k_38656 = element(t80695, 0.0); Value t80696 = element(t80695, 2.0); if (t80696.undef()) t80696 = Value(0.0); Value p_38657 = t80696;
return Value(((num(v_38655) - num(p_38657)) / num(k_38656)));
}
// draw 1938
Value w5674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_39031 = c[0]; 
Value x_39032 = ({ const Value t81652 = get(self, NM(81), SITE(53369)); invoke(t81652, NM(1193), SITE(53370), nullptr, uint32_t(0)); });
if ((!truthy(x_39032) || !truthy(get(self, NM(2416), SITE(53371))))) {
return undefined;
}
const Value t81653 = get(self, NM(81), SITE(53372)); needObject(t81653); Value w_39033 = get(t81653, NM(32), SITE(53373)); Value h4_39034 = get(t81653, NM(155), SITE(53374)); double foot7_39035 = 16.0; double H5_39036 = ((num(h4_39034) - foot7_39035) / 2.0); Value X_39037 = Value(function(w5675, "X", 1, {w_39033, self}, 2)); Value hi_39038 = ({ const Value t81654 = get(self, NM(2167), SITE(53375)); truthy(t81654) ? t81654 : get(self, NM(2416), SITE(53376)); }); Value best2_39039 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t81655 = get(self, NM(81), SITE(53377)); ({ const Value t81656[] = {Value(function(w5676, "", 1, {X_39037, h4_39034, Value(foot7_39035), w_39033, Value(H5_39036), hi_39038, self}, 2))}; invoke(t81655, NM(2408), SITE(53378), t81656, uint32_t(1)); }); });
Value S37_39040 = get(self, NM(304), SITE(53379));
if (truthy(S37_39040)) {
for (Walk t81657(listed({listed({get(S37_39040, NM(1276), SITE(53380)), TX(4736), Value(1.4)}), listed({get(S37_39040, NM(2054), SITE(53381)), get(G.C_113, NM(60), SITE(53382)), Value(1.8)})})); t81657.next();) { const Value t81658 = listOf(t81657.now()); Value l_39067 = element(t81658, 0.0); Value c2_39068 = element(t81658, 1.0); Value lw_39069 = element(t81658, 2.0);
{ Box* k_39070 = box(Value(0.0));
for (bool t81659 = false;; t81659 = true) { if (t81659) { k_39070 = box(k_39070->v); (k_39070->v = Value((num(k_39070->v) + 1.0)));
 } if (!less(k_39070->v, Value(2.0), 0)) break;
{
double y02_39071 = (H5_39036 * num(add(k_39070->v, Value(1.0))));
(void)({ const Value t81660 = c2_39068; set(x_39032, NM(131), t81660, SITE(53383)); t81660; });
(void)({ const Value t81661 = lw_39069; set(x_39032, NM(135), t81661, SITE(53384)); t81661; });
(void)({ const Value t81662 = TX(70); set(x_39032, NM(129), t81662, SITE(53385)); t81662; });
(void)({ const Value t81663 = x_39032; invoke(t81663, NM(132), SITE(53386), nullptr, uint32_t(0)); });
Box* on13_39072 = box(Value(false));
(void)({ const Value t81665 = ({ const Value t81664[] = {l_39067}; call(G.evened_130, undefined, t81664, uint32_t(1)); }); ({ const Value t81666[] = {Value(function(w5684, "", 2, {Value(reinterpret_cast<uint64_t>(k_39070), 0), X_39037, Value(y02_39071), Value(H5_39036), Value(reinterpret_cast<uint64_t>(on13_39072), 0), x_39032, self}, 2))}; invoke(t81665, NM(12), SITE(53387), t81666, uint32_t(1)); }); });
(void)({ const Value t81667 = x_39032; invoke(t81667, NM(136), SITE(53388), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t81668 = t_39031; !truthy(t81668) ? t81668 : Value(less(get(t_39031, NM(28), SITE(53389)), Value(200.0), 1)); }))) {
(void)({ const Value t81669 = listed({Value(Jmax(0.0, num(get(t_39031, NM(1741), SITE(53390))))), Value(Jmax(0.0, num(get(t_39031, NM(29), SITE(53391)))))}); ({ const Value t81670[] = {Value(function(w5685, "", 2, {Value(H5_39036), w_39033, X_39037, t_39031, x_39032, self}, 2))}; invoke(t81669, NM(12), SITE(53392), t81670, uint32_t(1)); }); });
}
return undefined;
}
// function 3538
Value w5816(const Call& c) { (void)c;   const Value p_39981 = c.fn->held_()[0];  const Value t84049 = listOf(c[0]); Value c2_39994 = element(t84049, 0.0); Value on13_39995 = element(t84049, 1.0); Value i_39996 = c[1]; 
Value X_39997 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_39996); Value y_39998 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_39996);
(void)({ const Value t84050 = p_39981; ({ const Value t84051[] = {X_39997, y_39998, Value(4.0), (truthy(on13_39995) ? c2_39994 : TX(5275))}; invoke(t84050, NM(207), SITE(54805), t84051, uint32_t(4)); }); });
(void)({ const Value t84052 = p_39981; ({ const Value t84053[] = {X_39997, y_39998, Value(4.0), Value(0.7), TX(5185)}; invoke(t84052, NM(306), SITE(54806), t84053, uint32_t(5)); }); });
return undefined;
}
// function 3656
Value w5826(const Call& c) { (void)c;   const Value p_40042 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value Y_40045 = c.fn->held_()[2];  const Value t84204 = listOf(c[0]); Value x_40066 = element(t84204, 0.0); Value y_40067 = element(t84204, 1.0); Value n4_40068 = element(t84204, 2.0); Value b_40069 = element(t84204, 3.0); Value i_40070 = c[1]; 
double r_40071 = (less(i_40070, Value(3.0), 1) ? 17.0 : (truthy(i_40070) ? 12.2 : 16.0));
(void)({ const Value t84205 = p_40042; ({ const Value t84206[] = {x_40066, y_40067, Value((r_40071 + 0.8)), TX(5168)}; invoke(t84205, NM(207), SITE(54891), t84206, uint32_t(4)); }); });
(void)({ const Value t84207 = p_40042; ({ const Value t84208[] = {x_40066, y_40067, Value(r_40071), TX(4193), TX(5290)}; invoke(t84207, NM(650), SITE(54892), t84208, uint32_t(5)); }); });
(void)({ const Value t84209 = p_40042; ({ const Value t84210[] = {x_40066, y_40067, Value((r_40071 + 0.3)), Value(0.7), TX(5291)}; invoke(t84209, NM(306), SITE(54893), t84210, uint32_t(5)); }); });
{ double k_40072 = 0.0;
for (; (k_40072 <= 8.0); (k_40072 = (k_40072 + 1.0))) {
{
Value g_40073 = ({ const Value t84212[] = {Value(((-52.0) + (k_40072 * 13.0)))}; call(clk2_39110, undefined, t84212, uint32_t(1)); }); double c2_40074 = std::cos(num(g_40073)); double s2_40075 = std::sin(num(g_40073)); bool h4_40076 = (((!equal(i_40070, Value(0.0)) && !equal(i_40070, Value(2.0))) && (k_40072 == 8.0)) || (equal(i_40070, Value(2.0)) && (k_40072 == 0.0)));
(void)({ const Value t84213 = p_40042; ({ const Value t84214[] = {(h4_40076 ? TX(5293) : Y_40045), Value((truthy(Jmod(k_40072, 4.0)) ? 1.2 : 2.0)), add(x_40066, Value((c2_40074 * (r_40071 - 1.6)))), add(y_40067, Value((s2_40075 * (r_40071 - 1.6)))), add(x_40066, Value((c2_40074 * (r_40071 - (truthy(Jmod(k_40072, 4.0)) ? 3.0 : 4.6))))), add(y_40067, Value((s2_40075 * (r_40071 - (truthy(Jmod(k_40072, 4.0)) ? 3.0 : 4.6)))))}; invoke(t84213, NM(195), SITE(54894), t84214, uint32_t(6)); }); });
}
} }
(void)({ const Value t84215 = p_40042; ({ const Value t84216[] = {n4_40068, x_40066, add(y_40067, Value((r_40071 * 0.6))), Value(((less(i_40070, Value(0.0), 1) && less(i_40070, Value(4.0), 0)) ? 4.2 : 4.8)), Y_40045, made(SHAPE(1032), {Value(3.6), Value((r_40071 * 1.4))})}; invoke(t84215, NM(565), SITE(54895), t84216, uint32_t(6)); }); });
return undefined;
}
// live 3668
Value w5827(const Call& c) { (void)c; Value self = c.self;  const Value clamp50_39112 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_40077 = c[0]; Value S37_40078 = c[1]; Value D9_40079 = c[2]; Value v_40080 = c[3]; 
Value t_40081 = get(v_40080, NM(93), SITE(54896)); Value N8_40082 = TX(5294); Value H5_40083 = TX(358);
(void)({ const Value t84226 = listed({({ const Value t84217[] = {Value((num(({ const Value t84218 = get(t_40081, NM(1803), SITE(54897)); truthy(t84218) ? t84218 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp50_39112, undefined, t84217, uint32_t(3)); }), ({ const Value t84219[] = {t_40081}; call(volt2_39118, undefined, t84219, uint32_t(1)); }), ({ const Value t84220[] = {t_40081, D9_40079}; call(fuel2_39116, undefined, t84220, uint32_t(2)); }), ({ const Value t84221[] = {t_40081}; call(water5_39115, undefined, t84221, uint32_t(1)); }), ({ const Value t84222[] = {Value((num(({ const Value t84223 = get(t_40081, NM(2419), SITE(54898)); truthy(t84223) ? t84223 : Value(0.0); })) / 8.0))}; call(clamp50_39112, undefined, t84222, uint32_t(1)); }), ({ const Value t84224[] = {Value(((num(({ const Value t84225 = get(t_40081, NM(2179), SITE(54899)); !t84225.none() ? t84225 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp50_39112, undefined, t84224, uint32_t(1)); })}); ({ const Value t84227[] = {Value(function(w5828, "", 2, {p_40077, clk2_39110, clamp50_39112, N8_40082, H5_40083, self}, 2))}; invoke(t84226, NM(12), SITE(54900), t84227, uint32_t(1)); }); });
(void)({ const Value t84228 = p_40077; ({ const Value t84229[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84228, NM(204), SITE(54901), t84229, uint32_t(8)); }); });
(void)({ const Value t84230 = p_40077; ({ const Value t84231[] = {get(v_40080, NM(867), SITE(54902)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t84232 = v_40080; ({ const Value t84233[] = {TX(5296), TX(5297)}; invoke(t84232, NM(196), SITE(54903), t84233, uint32_t(2)); }); }), ({ Obj* t84234 = object(2); copyInto(t84234, SANS3_39123); t84234->put(NM(2400), Value(24.0)); Value{t84234}; })}; invoke(t84230, NM(2430), SITE(54904), t84231, uint32_t(6)); }); });
(void)({ const Value t84235 = p_40077; ({ const Value t84236[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84235, NM(204), SITE(54905), t84236, uint32_t(8)); }); });
(void)({ const Value t84237 = p_40077; ({ const Value t84238[] = {get(v_40080, NM(57), SITE(54906)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t84239 = v_40080; ({ const Value t84240[] = {TX(5296), TX(5297)}; invoke(t84239, NM(196), SITE(54907), t84240, uint32_t(2)); }); }), ({ Obj* t84241 = object(2); copyInto(t84241, SANS3_39123); t84241->put(NM(2400), Value(12.0)); Value{t84241}; })}; invoke(t84237, NM(2430), SITE(54908), t84238, uint32_t(6)); }); });
for (Walk t84242(listed({listed({Value((-74.0)), ({ const Value t84244[] = {Value(((-90.0) + (270.0 * num(f5698(v_40080, 240.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84244, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t84245 = p_40077; ({ const Value t84246[] = {S37_40078, get(v_40080, NM(28), SITE(54909))}; invoke(t84245, NM(1353), SITE(54910), t84246, uint32_t(2)); }); })})})); t84242.next();) { const Value t84243 = listOf(t84242.now()); Value X_40089 = element(t84243, 0.0); Value w_40090 = element(t84243, 1.0);
{
(void)({ const Value t84247 = p_40077; ({ const Value t84248[] = {X_40089, Value(8.0), w_40090, TX(4826), Value(44.0), Value(3.0), N8_40082, Value(9.0)}; invoke(t84247, NM(522), SITE(54911), t84248, uint32_t(8)); }); });
(void)({ const Value t84249 = p_40077; ({ const Value t84250[] = {X_40089, Value(8.0), Value(6.4), H5_40083}; invoke(t84249, NM(207), SITE(54912), t84250, uint32_t(4)); }); });
(void)({ const Value t84251 = p_40077; ({ const Value t84252[] = {X_40089, Value(8.0), Value(6.4), Value(0.7), TX(5298)}; invoke(t84251, NM(306), SITE(54913), t84252, uint32_t(5)); }); });
}
}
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
// P 6562
Value w6049(const Call& c) { Globals& G = *now_; (void)c;     Value m3_41366 = c[0]; Value f3_41367 = c[1]; 
return listed({Value((num(m3_41366) * num(({ const Value t87671[] = {Value(92.0), Value(26.0), f3_41367}; call(G.mix2_169, undefined, t87671, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_41367))))});
}
// place 7028
Value w6106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_41592 = c[0]; 
const Value t88359 = get(self, NM(81), SITE(57531)); needObject(t88359); Value w_41593 = get(t88359, NM(32), SITE(57532)); double h4_41594 = ({ Value t88361 = get(get(self, NM(81), SITE(57533)), NM(155), SITE(57534)); (num(t88361) - num(({ const Value t88360 = get(self, NM(349), SITE(57535)); truthy(t88360) ? t88360 : Value(0.0); }))); }); Value D9_41595 = get(self, NM(755), SITE(57536)); const Value t88363 = listOf((truthy(get(self, NM(349), SITE(57537))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88362[] = {w_41593}; call(G.flanks_144, undefined, t88362, uint32_t(1)); }))); Value sl_41596 = element(t88363, 0.0); Value sr_41597 = element(t88363, 1.0); double W6_41598 = ({ double t88364 = ((num(w_41593) - num(sl_41596)) - num(sr_41597)); (t88364 - (truthy(sl_41596) ? 16.0 : 8.0)); }); double small9_41599 = (truthy(({ const Value t88366 = ({ const Value t88365 = sl_41596; !truthy(t88365) ? t88365 : Value(less(w_41593, Value(380.0), 0)); }); !truthy(t88366) ? t88366 : Value((h4_41594 < 220.0)); })) ? 80.0 : 118.0); double T4_41600 = (truthy(({ const Value t88367 = sl_41596; !truthy(t88367) ? t88367 : Value((h4_41594 < 140.0)); })) ? 3.0 : 17.0); double B8_41601 = 16.0; Value ar_41602 = get(D9_41595, NM(2424), SITE(57538)); Value bar3_41603 = ({ const Value t88368 = get(D9_41595, NM(519), SITE(57539)); !t88368.none() ? t88368 : Value((less(ar_41602, Value(1.02), 2) ? 62.0 : (num(ar_41602) * 100.0))); });
double H5_41604 = Jmin((((h4_41594 - T4_41600) - B8_41601) - 2.0), (W6_41598 / num(ar_41602)));
double up6_41605 = 0.0;
if ((!truthy(row7_41592) && ({ double t88369 = H5_41604; (t88369 < (W6_41598 / num(ar_41602))); }))) {
{
double G14_41610 = Jmin(((h4_41594 - B8_41601) - 3.0), (W6_41598 / num(ar_41602)));
if (({ double t88370 = (((num(bar3_41603) * G14_41610) / 200.0) + 48.0); (t88370 < Jmin(((W6_41598 / 2.0) + 2.0), Jmax(((G14_41610 * num(ar_41602)) / 2.0), small9_41599))); })) {
{
(void)(up6_41605 = 1.0);
(void)(H5_41604 = G14_41610);
}
}
}
}
(void)(H5_41604 = std::floor(H5_41604));
double all6_41606 = ({ double t88371 = (H5_41604 + B8_41601); (t88371 + (truthy(up6_41605) ? 1.0 : T4_41600)); }); double top2_41607 = Jmax(0.0, Jround(((h4_41594 - all6_41606) / 2.0))); double k_41608 = (H5_41604 / 200.0); double half5_41609 = Jmin(((W6_41598 / 2.0) + 2.0), Jmax(((H5_41604 * num(ar_41602)) / 2.0), small9_41599));
return made(SHAPE(1097), {Value(({ double t88373 = ((num(add(sl_41596, w_41593)) - num(sr_41597)) / 2.0); (t88373 + (truthy(({ const Value t88372 = sl_41596; !truthy(t88372) ? t88372 : Value(!truthy(sr_41597)); })) ? 4.0 : 0.0)); })), Value(({ double t88374 = (top2_41607 + (truthy(up6_41605) ? 1.0 : T4_41600)); (t88374 + (H5_41604 / 2.0)); })), Value(k_41608), Value(H5_41604), Value(half5_41609), Value((truthy(up6_41605) ? Jmax(0.0, top2_41607) : top2_41607)), Value((({ double t88375 = (top2_41607 + (truthy(up6_41605) ? 1.0 : T4_41600)); (t88375 + H5_41604); }) + B8_41601)), Value(W6_41598)});
}
// closePath 8745
Value w6179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88975 = get(G.P_274, NM(137), SITE(58053)); ({ const Value t88976[] = {self}; invoke(t88975, NM(272), SITE(58054), t88976, uint32_t(1)); }); });
return undefined;
}
// sure 10536
Value w6330(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42742 = c.fn->held_()[0]; const Value z_42744 = c.fn->held_()[1];  Value g_42755 = c[0]; 
return ({ const Value t90914[] = {K_42742, Value((equal(z_42744, Value(480.0)) ? 330.0 : 176.0)), g_42755, Value(104.0)}; call(G.kindAt_373, undefined, t90914, uint32_t(4)); });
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
// function 12918
Value w6487(const Call& c) { (void)c;     const Value t94259 = listOf(c[0]); Value x_43894 = element(t94259, 0.0); Value y_43895 = element(t94259, 1.0); 
return listed({add(x_43894, Value(0.7)), Value((num(y_43895) - 2.2))});
}
// spires 13092
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value K_43980 = c[0]; Value i_43981 = c[1]; Value T4_43982 = c[2]; 
Value g_43983 = ({ const Value t94531 = K_43980; ({ const Value t94532[] = {Value(0.3), get(T4_43982, NM(191), SITE(61936))}; invoke(t94531, NM(349), SITE(61937), t94532, uint32_t(2)); }); }); Value P14_43984 = f89(K_43980, T4_43982, made(SHAPE(1143), {g_43983}));
{ double e_43985 = 0.0;
for (; (e_43985 < 30.0); (e_43985 = (e_43985 + 1.0))) {
{
double a2_43986 = ({ double t94536 = ((e_43985 - 15.0) * 21.0); (t94536 + (9.0 * num(({ const Value t94534 = T4_43982; ({ const Value t94535[] = {Value(1.0), Value(e_43985)}; invoke(t94534, NM(97), SITE(61938), t94535, uint32_t(2)); }); })))); }); double h4_43987 = (17.0 + (12.0 * num(({ const Value t94537 = T4_43982; ({ const Value t94538[] = {Value(2.0), Value(e_43985)}; invoke(t94537, NM(97), SITE(61939), t94538, uint32_t(2)); }); })))); double w_43988 = (18.0 + (8.0 * num(({ const Value t94539 = T4_43982; ({ const Value t94540[] = {Value(3.0), Value(e_43985)}; invoke(t94539, NM(97), SITE(61940), t94540, uint32_t(2)); }); })))); Value q2_43989 = ({ const Value t94541 = T4_43982; ({ const Value t94542[] = {Value(4.0), Value(e_43985)}; invoke(t94541, NM(97), SITE(61941), t94542, uint32_t(2)); }); });
(void)({ const Value t94543 = P14_43984; ({ const Value t94544[] = {Value(a2_43986), Value((-3.0)), Value(w_43988), Value(h4_43987), (less(q2_43989, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_43989, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t94543, NM(204), SITE(61942), t94544, uint32_t(5)); }); });
(void)({ const Value t94545 = P14_43984; ({ const Value t94546[] = {listed({listed({Value((a2_43986 - 0.5)), Value((h4_43987 - 3.4))}), listed({Value((a2_43986 + 3.0)), Value((h4_43987 + 3.0))}), listed({Value(((a2_43986 + w_43988) - 3.0)), Value((h4_43987 + 3.0))}), listed({Value(((a2_43986 + w_43988) + 0.5)), Value((h4_43987 - 3.4))})}), ({ const Value t94547 = P14_43984; ({ const Value t94548[] = {(less(q2_43989, Value(0.4), 0) ? G.COPPER2_434 : G.TILE_266)}; invoke(t94547, NM(209), SITE(61943), t94548, uint32_t(1)); }); })}; invoke(t94545, NM(203), SITE(61944), t94546, uint32_t(2)); }); });
(void)({ const Value t94549 = P14_43984; ({ const Value t94550[] = {Value((a2_43986 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t94551 = get(i_43981, NM(72), SITE(61945)); add(t94551, Value(e_43985)); }), made(SHAPE(1110), {Value(0.8)})}; invoke(t94549, NM(214), SITE(61946), t94550, uint32_t(10)); }); });
}
} }
(void)({ const Value t94552 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t94553[] = {Value(function(w6496, "", 1, {P14_43984}, 2))}; invoke(t94552, NM(12), SITE(61947), t94553, uint32_t(1)); }); });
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
// lakes 14050
Value w6561(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44535 = c[0]; Value X_44536 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t96349[] = {({ Value t96352 = ({ const Value t96350[] = {sd_44535, Value(1422.0), Value((num(X_44536) / 2300.0))}; call(G.noise_30, undefined, t96350, uint32_t(3)); }); add(t96352, Value((0.3 * num(({ const Value t96351[] = {sd_44535, Value(1423.0), Value((num(X_44536) / 700.0))}; call(G.noise_30, undefined, t96351, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t96349, uint32_t(3)); })))));
}
// terrace 14283
Value w6583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44718 = c[0]; Value r_44719 = c[1]; Value s2_44720 = c[2]; 
double n3_44721 = (5.0 + double(i32((num(({ const Value t96730[] = {Value(2.0)}; call(r_44719, undefined, t96730, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_44722 = double(i32((num(({ const Value t96731[] = {Value(3.0)}; call(r_44719, undefined, t96731, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_44723 = 0.0;
for (; (e_44723 < n3_44721); (e_44723 = (e_44723 + 1.0))) {
{
double a2_44724 = ((e_44723 - (n3_44721 / 2.0)) * 8.4); double h4_44725 = (6.0 + (less(({ const Value t96733[] = {Value(4.0)}; call(r_44719, undefined, t96733, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t96734 = P14_44718; ({ const Value t96735[] = {Value(a2_44724), Value((-1.0)), Value(8.0), Value((h4_44725 + 1.0)), Value(3.6), ({ Value t96737 = G.BRICKS_452; element(t96737, Jmod((q2_44722 + (less(({ const Value t96736[] = {s2_44720, Value(e_44723)}; call(G.hash_29, undefined, t96736, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_266, Value(0.3), Value(0.2)}; invoke(t96734, NM(123), SITE(63240), t96735, uint32_t(9)); }); });
(void)({ const Value t96738 = P14_44718; ({ const Value t96739[] = {Value((a2_44724 + 1.0)), Value(1.4), Value(2.0), Value(((h4_44725 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_44720, Value(e_44723))}; invoke(t96738, NM(214), SITE(63241), t96739, uint32_t(9)); }); });
if (truthy(double(i32(e_44723) & i32(1.0)))) {
(void)({ const Value t96740 = P14_44718; ({ const Value t96741[] = {Value((a2_44724 + 5.6)), Value((h4_44725 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t96740, NM(204), SITE(63242), t96741, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 14707
Value w6623(const Call& c) { Globals& G = *now_; (void)c;     Value __44914 = c[0]; Value e_44915 = c[1]; 
return ({ Value t97062 = G.TRADES_474; element(t97062, Jmod((num(e_44915) * 7.0), 15.0)); });
}
// hayracks 15630
Value w6692(const Call& c) { Globals& G = *now_; (void)c;     Value K_45187 = c[0]; Value q2_45188 = c[1]; Value T4_45189 = c[2]; 
Value P14_45190 = f89(K_45187, T4_45189, undefined);
(void)({ const Value t97696 = P14_45190; ({ const Value t97697[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t97696, NM(213), SITE(63862), t97697, uint32_t(8)); }); });
(void)({ const Value t97698 = P14_45190; ({ const Value t97699[] = {({ const Value t97700 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t97701[] = {Value(function(w6693, "", 1, {}, 2))}; invoke(t97700, NM(41), SITE(63863), t97701, uint32_t(1)); }); }), get(P14_45190, NM(196), SITE(63864)), Value(0.6)}; invoke(t97698, NM(205), SITE(63865), t97699, uint32_t(3)); }); });
(void)({ const Value t97702 = P14_45190; ({ const Value t97703[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t97702, NM(204), SITE(63866), t97703, uint32_t(5)); }); });
(void)({ const Value t97704 = P14_45190; ({ const Value t97705[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_45190, NM(196), SITE(63867)), Value(0.7)}; invoke(t97704, NM(205), SITE(63868), t97705, uint32_t(3)); }); });
if ((less(get(K_45187, NM(300), SITE(63869)), Value(0.5), 1) || less(get(K_45187, NM(240), SITE(63870)), Value(0.7), 1))) {
return undefined;
}
{ double e_45192 = 0.0;
for (; (e_45192 < 5.0); (e_45192 = (e_45192 + 1.0))) {
{
double a2_45193 = (e_45192 * 2.6);
(void)({ const Value t97707 = P14_45190; ({ const Value t97708[] = {listed({listed({Value((a2_45193 - 0.95)), Value(0.25)}), listed({Value((a2_45193 - 0.8)), Value(1.2)}), listed({Value((a2_45193 - 0.1)), Value(2.0)}), listed({Value((a2_45193 + 0.6)), Value(1.3)}), listed({Value((a2_45193 + 0.95)), Value(0.3)})}), ({ Value t97709 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t97709, double(i32(e_45192) & i32(1.0))); })}; invoke(t97707, NM(203), SITE(63871), t97708, uint32_t(2)); }); });
(void)({ const Value t97710 = P14_45190; ({ const Value t97711[] = {listed({listed({listed({Value(a2_45193), Value(0.0)}), listed({Value(a2_45193), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t97710, NM(205), SITE(63872), t97711, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97714 = ({ const Value t97712[] = {K_45187}; call(G.out_496, undefined, t97712, uint32_t(1)); }); !truthy(t97714) ? t97714 : ({ const Value t97713[] = {K_45187}; call(G.warm2_497, undefined, t97713, uint32_t(1)); }); }))) {
(void)({ const Value t97715[] = {K_45187, q2_45188, Value(12.4), made(SHAPE(1162), {TX(608), TX(915), Value(2.0), TX(6099)})}; call(G.one2_498, undefined, t97715, uint32_t(4)); });
}
return undefined;
}
// in 18793
Value w6844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_45795 = c[0]; Value b_45796 = c[1]; 
return add(a2_45795, Value(({ double t99267 = (num(b_45796) - num(a2_45795)); (t99267 * num(({ const Value t99266 = self; invoke(t99266, NM(1274), SITE(64977), nullptr, uint32_t(0)); }))); })));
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
// function 19327
Value w6905(const Call& c) { (void)c;     Value i_46115 = c[0]; 
return Value(((equal(get(i_46115, NM(9), SITE(65899)), TX(17)) || equal(get(i_46115, NM(9), SITE(65900)), TX(18))) || equal(get(i_46115, NM(9), SITE(65901)), TX(160))));
}
// function 19512
Value w6921(const Call& c) { (void)c;   const Value w_46198 = c.fn->held_()[0]; const Value T4_46197 = c.fn->held_()[1];  Value s2_46199 = c[0]; 
Value i_46200 = element(({ const Value t100344 = w_46198; ({ const Value t100345[] = {Value((num(s2_46199) - 150.0)), add(s2_46199, Value(150.0)), TX(182)}; invoke(t100344, NM(83), SITE(66134), t100345, uint32_t(3)); }); }), 0.0);
return (truthy(i_46200) ? ({ const Value t100349 = ({ Value t100348 = made(SHAPE(1206), {Value(0.0), Value(1.0)}); element(t100348, element(({ Value t100347 = ({ const Value t100346 = get(T4_46197, NM(94), SITE(66135)); truthy(t100346) ? t100346 : Value(0.0); }); f15(i_46200, t100347, get(w_46198, NM(62), SITE(66136))); }), 0.0)); }); !t100349.none() ? t100349 : Value(2.0); }) : Value(0.0));
}
// theirs 19885
Value w6965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46408 = c[0]; Value v_46409 = c[1]; 
Value w_46410 = get(get(self, NM(798), SITE(66560)), NM(32), SITE(66561));
double m3_46411 = 9.0;
for (Walk t100820(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t100820.next();) { Value a2_46412 = t100820.now();
(void)(m3_46411 = ({ double t100824 = m3_46411; Jmin(t100824, num(({ const Value t100821[] = {({ const Value t100822 = w_46410; ({ const Value t100823[] = {add(s2_46408, Value((num(a2_46412) * Jmax(0.0, num(v_46409)))))}; invoke(t100822, NM(87), SITE(66562), t100823, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_44, undefined, t100821, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_46411));
}
// shrug 21755
Value w7107(const Call& c) { Globals& G = *now_; (void)c;     Value t_47145 = c[0]; 
Value a2_47146 = ({ const Value t103090[] = {t_47145, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_679, undefined, t103090, uint32_t(4)); });
return made(SHAPE(1233), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_47146))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_47146))))}), Value(0.05)});
}
// constructor 25707
Value w7237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47506 = c[0]; Value land_47507 = c[1]; 
(void)({ const Value t103679 = w_47506; set(self, NM(32), t103679, SITE(69345)); t103679; });
(void)({ const Value t103680 = land_47507; set(self, NM(62), t103680, SITE(69346)); t103680; });
(void)({ const bool t103681 = (equal(get(get(w_47506, NM(62), SITE(69347)), NM(1), SITE(69348)), TX(40)) && !truthy(get(w_47506, NM(63), SITE(69349)))); set(self, NM(291), Value(t103681), SITE(69350)); t103681; });
(void)({ const Value t103682 = listed({construct(global(NM(369), SITE(69351)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69352)), nullptr, uint32_t(0))}); set(self, NM(65), t103682, SITE(69353)); t103682; });
(void)({ const Value t103683 = listed({construct(global(NM(369), SITE(69354)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69355)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69356)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(69357)), nullptr, uint32_t(0))}); set(self, NM(766), t103683, SITE(69358)); t103683; });
(void)({ const Value t103684 = (truthy(get(self, NM(291), SITE(69360))) ? construct(global(NM(428), SITE(69359)), nullptr, uint32_t(0)) : G.WHEELS_801); set(self, NM(1404), t103684, SITE(69361)); t103684; });
return self;
}
// function 27265
Value w7392(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_48042 = c.fn->held_()[0]; const Value i_48043 = c.fn->held_()[1]; Box* r_48093 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_48095 = c[0]; 
return ({ const Value t105609 = ({ const Value t105605 = ({ const Value t105604 = ({ const bool t105603 = ((!equal(q3_48095, g_48042) && !truthy(get(q3_48095, NM(2620), SITE(71001)))) && !truthy(get(q3_48095, NM(335), SITE(71002)))); !t105603 ? Value(t105603) : ({ const bool t105602 = less(get(q3_48095, NM(93), SITE(71003)), Value(0.0), 0); t105602 ? Value(t105602) : get(q3_48095, NM(896), SITE(71004)); }); }); !truthy(t105604) ? t105604 : Value((std::fabs(num(get(q3_48095, NM(141), SITE(71005)))) < 0.1)); }); !truthy(t105605) ? t105605 : Value(!less(get(q3_48095, NM(508), SITE(71006)), Value(0.0), 1)); }); !truthy(t105609) ? t105609 : Value(({ Value t105608 = get(q3_48095, NM(204), SITE(71007)); f683(t105608, ({ const Value t105606 = self; ({ const Value t105607[] = {g_48042, i_48043, add(r_48093->v, Value(0.5))}; invoke(t105606, NM(525), SITE(71008), t105607, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 27802
Value w7424(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value s2_48196 = c.fn->held_()[1]; const Value scared_48202 = c.fn->held_()[2]; const Value v_48200 = c.fn->held_()[3];  Value c2_48211 = c[0]; Value i_48212 = c[1]; 
return ({ const Value t105882 = Value(function(w7425, "", 0, {S37_48194, i_48212, c2_48211, s2_48196, scared_48202, v_48200}, 0)); call(t105882, undefined, nullptr, uint32_t(0)); });
}
// P7 31576
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value id_48341 = c[0]; Value r_48342 = c[1]; Value o_48343 = c[2]; Value play_48344 = c[3]; 
return ({ const Value t106478 = G.PLAYS_936; ({ const Value t106479[] = {({ Obj* t106480 = object(4); t106480->put(NM(1), id_48341); t106480->put(NM(97), r_48342); copyInto(t106480, o_48343); t106480->put(NM(857), play_48344); Value{t106480}; })}; invoke(t106478, NM(5), SITE(71688), t106479, uint32_t(1)); }); });
}
// function 32525
Value w7530(const Call& c) { (void)c;   const Value S37_48500 = c.fn->held_()[0];  Value a2_48509 = c[0]; 
return ({ const Value t107780 = a2_48509; ({ const Value t107781[] = {({ const Value t107782 = S37_48500; ({ const Value t107783[] = {TX(771), TX(940), TX(797), TX(712)}; invoke(t107782, NM(887), SITE(72608), t107783, uint32_t(4)); }); }), Value(2.6)}; invoke(t107780, NM(890), SITE(72609), t107781, uint32_t(2)); }); });
}
// function 32732
static Sleeper g7554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48575 = c[0]; 
Value c2_48576 = listed({({ const Value t108171 = S37_48575; ({ const Value t108172[] = {TX(529), Value((num(get(S37_48575, NM(0), SITE(72887))) - 2.0)), get(S37_48575, NM(74), SITE(72888))}; invoke(t108171, NM(895), SITE(72889), t108172, uint32_t(3)); }); }), ({ const Value t108173 = S37_48575; ({ const Value t108174[] = {TX(529), add(get(S37_48575, NM(0), SITE(72890)), Value(2.0)), get(S37_48575, NM(74), SITE(72891))}; invoke(t108173, NM(895), SITE(72892), t108174, uint32_t(3)); }); })}); Value a2_48577 = ({ const Value t108175 = S37_48575; ({ const Value t108176[] = {TX(660), TX(35)}; invoke(t108175, NM(888), SITE(72893), t108176, uint32_t(2)); }); }); Value b_48578 = ({ const Value t108177 = S37_48575; ({ const Value t108178[] = {TX(660), TX(35)}; invoke(t108177, NM(888), SITE(72894), t108178, uint32_t(2)); }); });
(void)({ const Value t108179 = b_48578; const Value t108181 = get(t108179, NM(0), SITE(72895)); const double t108182 = (num(t108181) - 1.0); set(t108179, NM(0), Value(t108182), SITE(72896)); t108182; });
(void)({ const Value t108183 = TX(6239); set(a2_48577, NM(10), t108183, SITE(72897)); t108183; });
(void)(co_await Each{({ const Value t108184 = S37_48575; ({ const Value t108185[] = {({ const Value t108186 = a2_48577; ({ const Value t108187[] = {Value((num(get(S37_48575, NM(0), SITE(72898))) - 0.6)), get(S37_48575, NM(74), SITE(72899))}; invoke(t108186, NM(886), SITE(72900), t108187, uint32_t(2)); }); }), ({ const Value t108188 = b_48578; ({ const Value t108189[] = {add(get(S37_48575, NM(0), SITE(72901)), Value(0.9)), get(S37_48575, NM(74), SITE(72902))}; invoke(t108188, NM(886), SITE(72903), t108189, uint32_t(2)); }); })}; invoke(t108184, NM(232), SITE(72904), t108185, uint32_t(2)); }); })});
(void)({ const double t108190 = (-1.0); set(b_48578, NM(85), Value(t108190), SITE(72905)); t108190; });
{ double i_48579 = 0.0;
for (; (i_48579 < 4.0); (i_48579 = (i_48579 + 1.0))) {
{
(void)(co_await Each{({ const Value t108192 = S37_48575; ({ const Value t108193[] = {({ const Value t108194 = a2_48577; ({ const Value t108195[] = {TX(6239), ({ const Value t108196 = S37_48575; ({ const Value t108197[] = {Value(4.0), Value(7.0)}; invoke(t108196, NM(86), SITE(72906), t108197, uint32_t(2)); }); })}; invoke(t108194, NM(890), SITE(72907), t108195, uint32_t(2)); }); }), ({ const Value t108198 = b_48578; ({ const Value t108199[] = {({ const Value t108200 = S37_48575; ({ const Value t108201[] = {TX(743), TX(922), TX(46), TX(452), TX(655)}; invoke(t108200, NM(887), SITE(72908), t108201, uint32_t(5)); }); }), ({ const Value t108202 = S37_48575; ({ const Value t108203[] = {Value(4.0), Value(7.0)}; invoke(t108202, NM(86), SITE(72909), t108203, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108198, NM(890), SITE(72910), t108199, uint32_t(3)); }); })}; invoke(t108192, NM(232), SITE(72911), t108193, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108204 = S37_48575; ({ const Value t108205[] = {Value(0.4)}; invoke(t108204, NM(571), SITE(72912), t108205, uint32_t(1)); }); }))) {
{
(void)({ const Value t108206 = S37_48575; ({ const Value t108207[] = {TX(713), Value((-20.0)), b_48578}; invoke(t108206, NM(870), SITE(72913), t108207, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108208 = S37_48575; ({ const Value t108209[] = {({ const Value t108210 = a2_48577; ({ const Value t108211[] = {TX(712), Value(2.5)}; invoke(t108210, NM(890), SITE(72914), t108211, uint32_t(2)); }); }), ({ const Value t108212 = b_48578; ({ const Value t108213[] = {TX(712), Value(2.5)}; invoke(t108212, NM(890), SITE(72915), t108213, uint32_t(2)); }); })}; invoke(t108208, NM(232), SITE(72916), t108209, uint32_t(2)); }); })});
}
}
(void)({ const Value t108214 = c2_48576; ({ const Value t108215[] = {Value(function(w7555, "", 1, {}, 2))}; invoke(t108214, NM(12), SITE(72917), t108215, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108216 = S37_48575; ({ const Value t108217[] = {({ const Value t108218 = a2_48577; ({ const Value t108219[] = {Value(1.0)}; invoke(t108218, NM(892), SITE(72918), t108219, uint32_t(1)); }); }), ({ const Value t108220 = b_48578; ({ const Value t108221[] = {Value(1.0)}; invoke(t108220, NM(892), SITE(72919), t108221, uint32_t(1)); }); })}; invoke(t108216, NM(232), SITE(72920), t108217, uint32_t(2)); }); })});
co_return undefined;
}
Value w7554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 34269
Value w7660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48928 = c[0]; 
if (truthy(({ const Value t109555 = ({ const Value t109551 = get(self, NM(1661), SITE(74052)); truthy(t109551) ? t109551 : Value(!truthy(get(self, NM(815), SITE(74053)))); }); truthy(t109555) ? t109555 : Value(!equal(({ Value t109553; t109553 = ({ const Value t109554 = get(self, NM(897), SITE(74054)); if (t109554.none()) goto L109552; get(t109554, NM(9), SITE(74055)); }); L109552: t109553; }), TX(18))); }))) {
return Value(false);
}
Value S37_48929 = ({ const Value t109557 = ({ const Value t109556[] = {self, made(SHAPE(1330), {TX(613), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(get(self, NM(815), SITE(74056)), NM(0), SITE(74057)), get(get(self, NM(815), SITE(74058)), NM(74), SITE(74059))})}; construct(G.Scene_989, t109556, uint32_t(3)); }); set(self, NM(1661), t109557, SITE(74060)); t109557; });
(void)({ const Value t109558 = kind3_48928; set(S37_48929, NM(9), t109558, SITE(74061)); t109558; });
(void)({ const Value t109559 = self; ({ const Value t109560[] = {S37_48929, ({ const Value t109561[] = {S37_48929, kind3_48928}; call(G.trip_5336, undefined, t109561, uint32_t(2)); })}; invoke(t109559, NM(304), SITE(74062), t109560, uint32_t(2)); }); });
return Value(true);
}
// function 34458
Value w7706(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49044 = c.fn->held_()[0]; const Value h4_49048 = c.fn->held_()[1]; const Value z_49045 = c.fn->held_()[2];  Value b_49050 = c[0]; 
return Value(((({ Value t109892 = get(get(b_49050, NM(100), SITE(74396)), NM(79), SITE(74397)); equal(t109892, ({ 0.0; undefined; })); }) && ({ Value t109894 = ({ const Value t109893[] = {Value((num(get(get(b_49050, NM(100), SITE(74398)), NM(0), SITE(74399))) - num(x_49044)))}; call(G.abs7_975, undefined, t109893, uint32_t(1)); }); less(t109894, add(get(b_49050, NM(32), SITE(74400)), h4_49048), 0); })) && ({ Value t109896 = ({ const Value t109895[] = {Value((num(get(get(b_49050, NM(100), SITE(74401)), NM(74), SITE(74402))) - num(z_49045)))}; call(G.abs7_975, undefined, t109895, uint32_t(1)); }); less(t109896, add(get(b_49050, NM(755), SITE(74403)), Value(0.22)), 0); })));
}
// horn 35074
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_49699 = c[0]; Value a2_49700 = c[1]; Value x_49701 = c[2]; Value y_49702 = c[3]; Value m3_49703 = c[4]; Value t_49704 = c[5]; 
Value P14_49705 = ({ const Value t110903[] = {K_49699, a2_49700, x_49701, y_49702, m3_49703}; call(G.pen2_997, undefined, t110903, uint32_t(5)); });
(void)({ const Value t110904 = P14_49705; ({ const Value t110905[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t110906[] = {TX(410)}; call(t_49704, undefined, t110906, uint32_t(1)); }), Value(0.09)}; invoke(t110904, NM(195), SITE(75009), t110905, uint32_t(3)); }); });
(void)({ const Value t110907 = P14_49705; ({ const Value t110908[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t110909[] = {TX(410)}; call(t_49704, undefined, t110909, uint32_t(1)); })}; invoke(t110907, NM(242), SITE(75010), t110908, uint32_t(2)); }); });
return undefined;
}
// constructor 35128
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49747 = c[0]; 
(void)({ const Value t110963 = w_49747; set(self, NM(32), t110963, SITE(75033)); t110963; });
(void)({ const Value t110964 = Value(array()); set(self, NM(156), t110964, SITE(75034)); t110964; });
(void)({ const double t110965 = 0.0; set(self, NM(86), Value(t110965), SITE(75035)); t110965; });
(void)({ const Value t110966 = Value(array()); set(self, NM(1276), t110966, SITE(75036)); t110966; });
(void)({ const double t110967 = 2.0; set(self, NM(822), Value(t110967), SITE(75037)); t110967; });
(void)({ const Value t110968 = Value(array()); set(self, NM(1299), t110968, SITE(75038)); t110968; });
return self;
}
// function 35179
Value w7823(const Call& c) { (void)c;     Value q2_49774 = c[0]; Value r_49775 = c[1]; 
return add(q2_49774, element(r_49775, 1.0));
}
// function 37840
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     const Value t112077 = listOf(c[0]); Value n3_50123 = element(t112077, 0.0); Value c2_50124 = element(t112077, 1.0); Value rim4_50125 = element(t112077, 2.0); Value brake_50126 = element(t112077, 3.0); Value more7_50127 = element(t112077, 4.0); 
return ({ Obj* t112078 = object(5); t112078->put(NM(86), n3_50123); t112078->put(NM(99), c2_50124); t112078->put(NM(182), ({ const Value t112079 = rim4_50125; truthy(t112079) ? t112079 : G.GREY2_1064; })); t112078->put(NM(510), ({ const Value t112080 = brake_50126; truthy(t112080) ? t112080 : TX(6341); })); copyInto(t112078, more7_50127); Value{t112078}; });
}
// function 37954
Value w7909(const Call& c) { (void)c;   const Value g_50224 = c.fn->held_()[0];  const Value t112226 = listOf(c[0]); Value c2_50225 = element(t112226, 0.0); Value p_50226 = element(t112226, 1.0); 
return ({ const Value t112227 = g_50224; ({ const Value t112228[] = {p_50226, c2_50225}; invoke(t112227, NM(226), SITE(76035), t112228, uint32_t(2)); }); });
}
// closePath 41062
Value w7947(const Call& c) { (void)c;   const Value p_50353 = c.fn->held_()[0];   
(void)({ const Value t112567 = p_50353; invoke(t112567, NM(137), SITE(76188), nullptr, uint32_t(0)); });
return undefined;
}
// h4 43264
Value w8030(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50688 = c.fn->held_()[0];  Value e_50694 = c[0]; 
return ({ const Value t113243 = self; ({ const Value t113244[] = {add(Value(40.0), e_50694), get(k_50688, NM(78), SITE(76710))}; invoke(t113243, NM(155), SITE(76711), t113244, uint32_t(2)); }); });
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
// function 43551
Value w8088(const Call& c) { (void)c;   const Value area5_50997 = c.fn->held_()[0]; const Value k_50995 = c.fn->held_()[1];  Value p_51017 = c[0]; 
return ({ const Value t113836[] = {p_51017, ({ const Value t113837 = get(k_50995, NM(255), SITE(76894)); ({ const Value t113838[] = {Value(function(w8089, "", 2, {}, 2))}; invoke(t113837, NM(41), SITE(76895), t113838, uint32_t(1)); }); }), made(SHAPE(184), {Value(2.0)})}; call(area5_50997, undefined, t113836, uint32_t(3)); });
}
// tarCol 43621
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value K_51081 = c[0]; Value q2_51082 = c[1]; 
return ({ const Value t113921[] = {K_51081, q2_51082, Value((0.1 + (0.06 * (1.0 - num(get(get(K_51081, NM(190), SITE(76940)), NM(292), SITE(76941)))))))}; call(G.mixc__1177, undefined, t113921, uint32_t(3)); });
}
// now2 44906
Value w8171(const Call& c) { (void)c;      
return ({ const Value t114716 = global(NM(997), SITE(77000)); invoke(t114716, NM(907), SITE(77001), nullptr, uint32_t(0)); });
}
// mine 46063
Value w8213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_51913 = c[0]; 
for (Keys t115307(G.OWN4_1264); t115307.next();) { Value k_51914 = t115307.now();
if (({ Value t115308 = element(own8_51913, k_51914); !equal(t115308, ({ 0.0; undefined; })); })) {
(void)({ Value t115310 = get(self, NM(1115), SITE(77655)); ({ const Value t115309 = element(own8_51913, k_51914); put(t115310, k_51914, t115309); t115309; }); });
}
}
return undefined;
}
// band5 47775
Value f8351(Value a2_52715, Value b_52716, Value c2_52691, Value R3_52690) { 
(void)({ const Value t117938 = c2_52691; invoke(t117938, NM(132), SITE(79879), nullptr, uint32_t(0)); });
(void)({ const Value t117939 = R3_52690; ({ const Value t117940[] = {a2_52715}; invoke(t117939, NM(160), SITE(79880), t117940, uint32_t(1)); }); });
(void)({ const Value t117941 = R3_52690; ({ const Value t117942[] = {b_52716}; invoke(t117941, NM(508), SITE(79881), t117942, uint32_t(1)); }); });
(void)({ const Value t117943 = c2_52691; invoke(t117943, NM(137), SITE(79882), nullptr, uint32_t(0)); });
return undefined;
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
// glacier 55074
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value X_54790 = c[0]; Value z_54791 = c[1]; Value base9_54792 = c[2]; Value k_54793 = c[3]; Value sd_54794 = c[4]; 
double off3_54795 = Jmax(0.0, (num(z_54791) - 36.0)); Value R3_54796 = ({ const Value t122358[] = {sd_54794, add(Value(1430.0), k_54793), Value((num(X_54790) / ((num(z_54791) * 0.8) + 260.0)))}; call(G.noise_30, undefined, t122358, uint32_t(3)); }); Value q2_54797 = ({ const Value t122359[] = {sd_54794, add(Value(1440.0), k_54793), Value((num(X_54790) / ((num(z_54791) * 0.12) + 40.0)))}; call(G.noise_30, undefined, t122359, uint32_t(3)); });
if (less(z_54791, Value(620.0), 0)) {
return Value(({ Value t122362 = ({ Value t122360 = add(base9_54792, Value((off3_54795 * (0.02 + (0.05 * num(R3_54796)))))); add(t122360, Value(((1.0 + (off3_54795 * 0.012)) * num(q2_54797)))); }); (num(t122362) - (2.0 * num(({ const Value t122361[] = {Value(off3_54795), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t122361, uint32_t(3)); })))); }));
}
return ({ Value t122363 = add(base9_54792, Value((less(z_54791, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_54796))) : (96.0 + (84.0 * num(R3_54796)))))); add(t122363, Value((9.0 * num(q2_54797)))); });
}
// function 55157
Value w8653(const Call& c) { (void)c;     Value R3_54885 = c[0]; 
return Value((truthy(get(R3_54885, NM(2471), SITE(82889))) ? 1.0 : 0.0));
}
// stall2 55667
Value w8705(const Call& c) { (void)c;     Value P14_55019 = c[0]; Value a2_55020 = c[1]; Value w_55021 = c[2]; Value q1_55022 = c[3]; Value q2_55023 = c[4]; Value t122744 = c[5]; if (t122744.undef()) t122744 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_55024 = t122744; 
(void)({ const Value t122745 = P14_55019; ({ const Value t122746[] = {listed({listed({listed({a2_55020, Value(0.0)}), listed({a2_55020, Value(2.4)})}), listed({listed({add(a2_55020, w_55021), Value(0.0)}), listed({add(a2_55020, w_55021), Value(2.4)})})}), get(P14_55019, NM(196), SITE(83055)), Value(1.1)}; invoke(t122745, NM(205), SITE(83056), t122746, uint32_t(3)); }); });
(void)({ const Value t122747 = P14_55019; ({ const Value t122748[] = {Value((num(a2_55020) - 0.1)), Value(0.35), add(w_55021, Value(0.2)), Value(0.6), wood4_55024}; invoke(t122747, NM(204), SITE(83057), t122748, uint32_t(5)); }); });
{ double e_55025 = 0.0;
for (; (e_55025 < 6.0); (e_55025 = (e_55025 + 1.0))) {
(void)({ const Value t122750 = P14_55019; ({ const Value t122751[] = {listed({listed({Value(({ double t122753 = (num(a2_55020) - 0.2); (t122753 + (({ Value t122752 = add(w_55021, Value(0.4)); (num(t122752) * e_55025); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122755 = (num(a2_55020) - 0.2); (t122755 + (({ Value t122754 = add(w_55021, Value(0.4)); (num(t122754) * (e_55025 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122757 = (num(a2_55020) - 0.5); (t122757 + (({ Value t122756 = add(w_55021, Value(1.0)); (num(t122756) * (e_55025 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t122759 = (num(a2_55020) - 0.5); (t122759 + (({ Value t122758 = add(w_55021, Value(1.0)); (num(t122758) * e_55025); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_55025) & i32(1.0))) ? q1_55022 : q2_55023), Value(false)}; invoke(t122750, NM(203), SITE(83058), t122751, uint32_t(3)); }); });
} }
(void)({ const Value t122760 = P14_55019; ({ const Value t122761[] = {listed({listed({listed({Value((num(a2_55020) - 0.5)), Value(2.25)}), listed({add(add(a2_55020, w_55021), Value(0.5)), Value(2.25)})})}), get(P14_55019, NM(196), SITE(83059)), Value(0.8)}; invoke(t122760, NM(205), SITE(83060), t122761, uint32_t(3)); }); });
return undefined;
}
// add 56803
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value name_55586 = c[0]; Value q2_55587 = c[1]; 
for (Walk t123891(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t123891.next();) { Value k_55588 = t123891.now();
if (equal(Value(kindOf(element(q2_55587, k_55588))), TX(86))) {
(void)({ const Value t123893 = ({ const Value t123892[] = {element(q2_55587, k_55588)}; call(G.P23_1565, undefined, t123892, uint32_t(1)); }); put(q2_55587, k_55588, t123893); t123893; });
}
}
(void)({ const Value t123895 = G.CARS_574; const Value t123896 = name_55586; Value t123894 = element(t123895, t123896); if (!truthy(t123894)) { t123894 = q2_55587; put(t123895, t123896, t123894); } t123894; });
return undefined;
}
// people2 57182
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value K_55610 = c[0]; Value i_55611 = c[1]; Value x_55612 = c[2]; Value z_55613 = c[3]; Value seed2_55614 = c[4]; Value t123917 = c[5]; if (t123917.undef()) t123917 = Value(object()); Value o_55615 = t123917; 
return ({ const Value t123918 = K_55610; ({ const Value t123919[] = {add(get(i_55611, NM(81), SITE(83710)), x_55612), z_55613, ({ Obj* t123920 = object(4); copyInto(t123920, ({ const Value t123921 = K_55610; ({ const Value t123922[] = {seed2_55614}; invoke(t123921, NM(323), SITE(83711), t123922, uint32_t(1)); }); })); t123920->put(NM(115), Value((less(({ const Value t123923[] = {seed2_55614, Value(4.0)}; call(G.hash_29, undefined, t123923, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t123920->put(NM(116), ({ Value t123924 = listed({TX(6626), TX(6627), TX(6628)}); element(t123924, Jmod(num(seed2_55614), 3.0)); })); copyInto(t123920, o_55615); Value{t123920}; })}; invoke(t123918, NM(96), SITE(83712), t123919, uint32_t(3)); }); });
}
// patrol 57989
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value K_56148 = c[0]; Value q2_56149 = c[1]; Value T4_56150 = c[2]; 
Value fast_56151 = ({ const Value t125816 = ({ const Value t125814 = get(get(K_56148, NM(91), SITE(84942)), NM(443), SITE(84943)); !truthy(t125814) ? t125814 : Value(({ double t125813 = (num(get(K_56148, NM(141), SITE(84944))) * 3.6); (t125813 > (num(get(get(K_56148, NM(91), SITE(84945)), NM(443), SITE(84946))) * 1.12)); })); }); !truthy(t125816) ? t125816 : Value((std::fabs(({ Value t125815 = get(K_56148, NM(81), SITE(84947)); (num(t125815) - num(get(q2_56149, NM(81), SITE(84948)))); })) < 130.0)); });
(void)({ const Value t125817 = K_56148; ({ const Value t125818[] = {made(SHAPE(1476), {(truthy(get(G.CARS_574, NM(2774), SITE(84949))) ? TX(6721) : TX(297)), get(q2_56149, NM(81), SITE(84950)), Value(1.0), Value(0.0), Value(4.7), TX(271), TX(269), TX(282), Value(true), Value(0.0), fast_56151, Value(1.0)}), get(q2_56149, NM(74), SITE(84951)), get(get(K_56148, NM(90), SITE(84952)), NM(338), SITE(84953))}; invoke(t125817, NM(1442), SITE(84954), t125818, uint32_t(3)); }); });
const Value t125819 = K_56148; needObject(t125819); Value c2_56152 = get(t125819, NM(99), SITE(84955)); Value P14_56153 = ({ const Value t125820[] = {K_56148, q2_56149, T4_56150}; call(G.straight_1605, undefined, t125820, uint32_t(3)); });
if (!truthy(get(G.CARS_574, NM(2774), SITE(84956)))) {
(void)({ const Value t125821 = P14_56153; ({ const Value t125822[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t125823 = T4_56150; ({ const Value t125824[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t125823, NM(134), SITE(84957), t125824, uint32_t(1)); }); }), Value(false)}; invoke(t125821, NM(204), SITE(84958), t125822, uint32_t(6)); }); });
}
if (truthy(fast_56151)) {
(void)({ const Value t125825[] = {K_56148, ({ const Value t125826 = P14_56153; ({ const Value t125827[] = {Value((-0.4))}; invoke(t125826, NM(76), SITE(84959), t125827, uint32_t(1)); }); }), ({ const Value t125828 = P14_56153; ({ const Value t125829[] = {Value(1.5)}; invoke(t125828, NM(198), SITE(84960), t125829, uint32_t(1)); }); }), Value((5.0 * num(get(T4_56150, NM(191), SITE(84961))))), ((Jmod((num(get(K_56148, NM(94), SITE(84962))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1570, undefined, t125825, uint32_t(6)); });
}
(void)({ c2_56152; undefined; });
(void)({ const Value t125830 = K_56148; ({ const Value t125831[] = {Value((num(get(q2_56149, NM(81), SITE(84963))) - 3.4)), get(q2_56149, NM(74), SITE(84964)), made(SHAPE(1477), {TX(6722), TX(6723), TX(6724), Value(2.0), TX(291), TX(46), Value((-1.0))})}; invoke(t125830, NM(96), SITE(84965), t125831, uint32_t(3)); }); });
return undefined;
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
// sierra 58340
Value w8946(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56292 = c[0]; Value X_56293 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t126234[] = {sd_56292, Value(1428.0), Value((num(X_56293) / 3200.0))}; call(G.noise_30, undefined, t126234, uint32_t(3)); })))));
}
// function 58343
Value w8950(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_56299 = c.fn->held_()[0]; const Value off3_56298 = c.fn->held_()[1]; const Value b_56295 = c.fn->held_()[2]; const double on13_56297 = num(c.fn->held_()[3]);  Value q2_56302 = c[0]; Value i_56303 = c[1]; 
return ({ const Value t126246[] = {({ const Value t126247[] = {q2_56302, element(dry6_56299, i_56303), ({ const Value t126248[] = {off3_56298}; call(G.clamp_25, undefined, t126248, uint32_t(1)); })}; call(G.mix_26, undefined, t126247, uint32_t(3)); }), element(b_56295, i_56303), Value(on13_56297)}; call(G.mix_26, undefined, t126246, uint32_t(3)); });
}
// function 59183
Value w9019(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_56582 = c.fn->held_()[0];  Value K_56583 = c[0]; Value i_56584 = c[1]; Value T4_56585 = c[2]; 
if (!truthy(({ const Value t126610[] = {K_56583, i_56584}; call(G.wet3_1513, undefined, t126610, uint32_t(2)); }))) {
return ({ const Value t126611[] = {K_56583, i_56584, T4_56585}; call(f3_56582, undefined, t126611, uint32_t(3)); });
}
Value z_56586 = add(({ const Value t126612[] = {get(K_56583, NM(90), SITE(85418)), get(i_56584, NM(81), SITE(85419))}; call(G.far2_345, undefined, t126612, uint32_t(2)); }), Value(24.0));
if (less(z_56586, Value(200.0), 0)) {
return undefined;
}
double m3_56587 = ({ Value t126613 = get(K_56583, NM(154), SITE(85420)); (num(t126613) / num(add(z_56586, get(K_56583, NM(249), SITE(85421))))); });
(void)({ const Value t126614[] = {K_56583, ({ Obj* t126615 = object(2); copyInto(t126615, i_56584); t126615->put(NM(74), z_56586); Value{t126615}; }), ({ Obj* t126616 = object(5); copyInto(t126616, T4_56585); t126616->put(NM(76), ({ const Value t126617 = K_56583; ({ const Value t126618[] = {get(i_56584, NM(81), SITE(85422)), z_56586}; invoke(t126617, NM(260), SITE(85423), t126618, uint32_t(2)); }); })); t126616->put(NM(33), add(({ const Value t126619 = K_56583; ({ const Value t126620[] = {({ const Value t126621 = get(K_56583, NM(62), SITE(85424)); ({ const Value t126622[] = {get(i_56584, NM(81), SITE(85425)), z_56586}; invoke(t126621, NM(6), SITE(85426), t126622, uint32_t(2)); }); }), z_56586}; invoke(t126619, NM(261), SITE(85427), t126620, uint32_t(2)); }); }), Value(1.0))); t126616->put(NM(191), Value(m3_56587)); t126616->put(NM(197), ({ const Value t126623[] = {K_56583, z_56586}; call(G.near23_1502, undefined, t126623, uint32_t(2)); })); Value{t126616}; })}; call(f3_56582, undefined, t126614, uint32_t(3)); });
return undefined;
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
// wob 61304
double f9184(double q2_57451, Value s2_57432, Box* e_57441) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t128818[] = {s2_57432, e_57441->v, Value(q2_57451)}; call(G.hash_29, undefined, t128818, uint32_t(3)); })) - 0.5));
}
// grainbins 61532
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value K_57597 = c[0]; Value i_57598 = c[1]; Value T4_57599 = c[2]; 
Value P14_57600 = ({ const Value t129236[] = {K_57597, T4_57599, made(SHAPE(171), {Value((less(({ const Value t129237 = T4_57599; ({ const Value t129238[] = {Value(1.0)}; invoke(t129237, NM(97), SITE(86966), t129238, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129236, uint32_t(3)); }); Value q2_57601 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_57602 = 0.0;
for (; (e_57602 < 4.0); (e_57602 = (e_57602 + 1.0))) {
{
double a2_57603 = ((-20.0) + (e_57602 * 8.6)); double w_57604 = 7.6; Value h4_57605 = ({ Value t129240 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t129240, e_57602); });
(void)({ const Value t129241 = P14_57600; ({ const Value t129242[] = {Value(a2_57603), Value((-0.5)), Value(w_57604), h4_57605, q2_57601}; invoke(t129241, NM(215), SITE(86967), t129242, uint32_t(5)); }); });
(void)({ const Value t129243 = P14_57600; ({ const Value t129244[] = {({ const Value t129245 = global(NM(126), SITE(86968)); ({ const Value t129246[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9208, "", 2, {Value(a2_57603), h4_57605, Value(w_57604)}, 2))}; invoke(t129245, NM(127), SITE(86969), t129246, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t129243, NM(205), SITE(86970), t129244, uint32_t(3)); }); });
(void)({ const Value t129247 = P14_57600; ({ const Value t129248[] = {listed({listed({Value((a2_57603 - 0.2)), Value((num(h4_57605) - 0.5))}), listed({Value((a2_57603 + (w_57604 * 0.42))), add(h4_57605, Value(2.6))}), listed({Value((a2_57603 + (w_57604 * 0.58))), add(h4_57605, Value(2.6))}), listed({Value(((a2_57603 + w_57604) + 0.2)), Value((num(h4_57605) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t129247, NM(203), SITE(86971), t129248, uint32_t(2)); }); });
}
} }
(void)({ const Value t129249 = P14_57600; ({ const Value t129250[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t129249, NM(204), SITE(86972), t129250, uint32_t(5)); }); });
(void)({ const Value t129251 = P14_57600; ({ const Value t129252[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t129251, NM(205), SITE(86973), t129252, uint32_t(3)); }); });
(void)({ const Value t129253 = P14_57600; ({ const Value t129254[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t129253, NM(217), SITE(86974), t129254, uint32_t(4)); }); });
(void)({ const Value t129255 = P14_57600; ({ const Value t129256[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t129255, NM(204), SITE(86975), t129256, uint32_t(5)); }); });
(void)({ const Value t129257 = P14_57600; ({ const Value t129258[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t129259 = P14_57600; ({ const Value t129260[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t129259, NM(209), SITE(86976), t129260, uint32_t(1)); }); })}; invoke(t129257, NM(203), SITE(86977), t129258, uint32_t(2)); }); });
(void)({ const Value t129261 = K_57597; ({ const Value t129262[] = {made(SHAPE(1135), {TX(6656), Value((num(get(i_57598, NM(81), SITE(86978))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1739), Value(0.0), Value(1.0)}), Value((num(get(i_57598, NM(74), SITE(86979))) - 1.0)), Value(function(w9209, "", 1, {K_57597, i_57598}, 2))}; invoke(t129261, NM(1442), SITE(86980), t129262, uint32_t(3)); }); });
return undefined;
}
// busker 62108
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_57988 = c[0]; Value q2_57989 = c[1]; Value T4_57990 = c[2]; 
if (less(get(get(K_57988, NM(91), SITE(87573)), NM(69), SITE(87574)), Value(0.3), 1)) {
return undefined;
}
Value P14_57991 = f89(K_57988, T4_57990, undefined);
(void)({ const Value t130121[] = {K_57988, q2_57989, Value(0.0), made(SHAPE(1452), {Value(1.0), TX(608), Value(2.0), TX(6627)})}; call(G.one4_1743, undefined, t130121, uint32_t(4)); });
(void)({ const Value t130122 = P14_57991; ({ const Value t130123[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t130122, NM(208), SITE(87575), t130123, uint32_t(5)); }); });
(void)({ const Value t130124 = P14_57991; ({ const Value t130125[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t130124, NM(205), SITE(87576), t130125, uint32_t(3)); }); });
(void)({ const Value t130126 = P14_57991; ({ const Value t130127[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t130126, NM(204), SITE(87577), t130127, uint32_t(5)); }); });
(void)({ const Value t130128 = P14_57991; ({ const Value t130129[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t130128, NM(203), SITE(87578), t130129, uint32_t(2)); }); });
{ double e_57992 = 0.0;
for (; (e_57992 < 3.0); (e_57992 = (e_57992 + 1.0))) {
(void)({ const Value t130131[] = {K_57988, q2_57989, Value((3.0 + (e_57992 * 1.0))), made(SHAPE(175), {Value((-1.0)), ((e_57992 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((1.0 + e_57992))}; call(G.one4_1743, undefined, t130131, uint32_t(5)); });
} }
return undefined;
}
// dogwalk 62149
Value w9283(const Call& c) { (void)c;     Value K_58009 = c[0]; Value q2_58010 = c[1]; Value T4_58011 = c[2]; 
if (less(get(get(K_58009, NM(91), SITE(87618)), NM(69), SITE(87619)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t130183 = K_58009; ({ const Value t130184[] = {q2_58010, Value(26.0), Value(1.2), ({ Obj* t130185 = object(2); copyInto(t130185, ({ const Value t130186 = K_58009; ({ const Value t130187[] = {get(q2_58010, NM(78), SITE(87620))}; invoke(t130186, NM(323), SITE(87621), t130187, uint32_t(1)); }); })); t130185->put(NM(115), Value(1.0)); Value{t130185}; }), TX(495), (less(({ const Value t130190 = T4_58011; ({ const Value t130191[] = {Value(2.0)}; invoke(t130190, NM(97), SITE(87624), t130191, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t130188 = K_58009; ({ const Value t130189[] = {add(get(q2_58010, NM(78), SITE(87622)), Value(9.0))}; invoke(t130188, NM(323), SITE(87623), t130189, uint32_t(1)); }); }) : Value(0.0))}; invoke(t130183, NM(1444), SITE(87625), t130184, uint32_t(6)); }); });
return undefined;
}
// roadcrew 62856
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value K_58457 = c[0]; Value q2_58458 = c[1]; Value T4_58459 = c[2]; 
Value P14_58460 = f89(K_58457, T4_58459, undefined); bool stop2_58461 = (std::sin(num(({ double t131353 = (num(get(K_58457, NM(94), SITE(88331))) * 0.12); add(Value(t131353), get(q2_58458, NM(78), SITE(88332))); }))) > 0.0);
(void)({ const Value t131354[] = {K_58457, q2_58458, Value((-7.0)), TX(7108), Value(7.6), TX(7109)}; call(G.lying_1748, undefined, t131354, uint32_t(6)); });
{ double e_58462 = 0.0;
for (; (e_58462 < 4.0); (e_58462 = (e_58462 + 1.0))) {
(void)({ const Value t131356 = P14_58460; ({ const Value t131357[] = {listed({listed({Value(((-2.0) + (e_58462 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_58462 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_58462 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t131356, NM(203), SITE(88333), t131357, uint32_t(2)); }); });
} }
(void)({ const Value t131358[] = {K_58457, q2_58458, Value(5.0), made(SHAPE(1542), {Value(1.0), Value(4.0), TX(7068), TX(7110)})}; call(G.one4_1743, undefined, t131358, uint32_t(4)); });
(void)({ const Value t131359 = P14_58460; ({ const Value t131360[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_58460, NM(196), SITE(88334)), Value(1.1)}; invoke(t131359, NM(205), SITE(88335), t131360, uint32_t(3)); }); });
(void)({ const Value t131361 = P14_58460; ({ const Value t131362[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_58461 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t131361, NM(207), SITE(88336), t131362, uint32_t(4)); }); });
(void)({ const Value t131363[] = {K_58457, q2_58458, Value(0.4), made(SHAPE(1556), {TX(608), TX(609), Value((-1.0)), Value(4.0), TX(7068), TX(7110)}), Value(1.0)}; call(G.one4_1743, undefined, t131363, uint32_t(5)); });
(void)({ const Value t131364[] = {K_58457, q2_58458, Value(2.0), made(SHAPE(1541), {Value((-1.0)), TX(606), Value(4.0), TX(7068), TX(7110)}), Value(2.0)}; call(G.one4_1743, undefined, t131364, uint32_t(5)); });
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
// guineas 64824
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value K_59428 = c[0]; Value q2_59429 = c[1]; Value T4_59430 = c[2]; 
(void)({ Value t133275 = ({ const Value t133274[] = {T4_59430, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_1837, undefined, t133274, uint32_t(4)); }); f2461(K_59428, q2_59429, T4_59430, TX(852), t133275, 0.55, 0.55, 26.0, made(SHAPE(1563), {Value(function(w9563, "each", 1, {K_59428}, 2))})); });
return undefined;
}
// function 64938
Value w9589(const Call& c) { (void)c;     Value y_59544 = c[0]; 
return listed({listed({Value((-1.5)), y_59544}), listed({Value(0.1), add(y_59544, Value(0.03))})});
}
// dome3 65924
Value f9702(double x_60187, double y_60188, double r_60189, Value P14_60180, Value g_60182) { 
Value l_60190 = Value(array());
{ double e_60191 = 0.0;
for (; (e_60191 <= 12.0); (e_60191 = (e_60191 + 1.0))) {
{
double a2_60192 = (M_PI * (1.0 - (e_60191 / 12.0)));
(void)({ const Value t135644 = l_60190; ({ const Value t135645[] = {listed({Value((x_60187 + ((std::cos(a2_60192) * r_60189) * (1.0 + ((0.12 * std::sin((a2_60192 * 2.0))) * Jsign(std::cos(a2_60192))))))), Value(((y_60188 + ((std::sin(a2_60192) * r_60189) * 1.1)) + ((e_60191 == 6.0) ? (r_60189 * 0.3) : 0.0)))})}; invoke(t135644, NM(5), SITE(90964), t135645, uint32_t(1)); }); });
}
} }
(void)({ const Value t135646 = P14_60180; ({ const Value t135647[] = {l_60190, g_60182}; invoke(t135646, NM(203), SITE(90965), t135647, uint32_t(2)); }); });
return undefined;
}
// up6 66581
Value f9748(Value K2_60412, Value X_60413, Value z_60414, Value go4_60415) { 
const Value t136269 = K2_60412; needObject(t136269); Value c2_60416 = get(t136269, NM(99), SITE(91370)); double d_60417 = (less(z_60414, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136278 = ({ const Value t136270 = K2_60412; ({ const Value t136271[] = {({ const Value t136272 = get(K2_60412, NM(90), SITE(91371)); ({ const Value t136273[] = {X_60413}; invoke(t136272, NM(338), SITE(91372), t136273, uint32_t(1)); }); }), z_60414}; invoke(t136270, NM(261), SITE(91373), t136271, uint32_t(2)); }); }); (num(t136278) - num(({ const Value t136274 = K2_60412; ({ const Value t136275[] = {({ const Value t136276 = get(K2_60412, NM(62), SITE(91374)); ({ const Value t136277[] = {X_60413, z_60414}; invoke(t136276, NM(6), SITE(91375), t136277, uint32_t(2)); }); }), z_60414}; invoke(t136274, NM(261), SITE(91376), t136275, uint32_t(2)); }); }))); })));
if ((d_60417 > (-1.0))) {
return call(go4_60415, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t136279 = c2_60416; invoke(t136279, NM(54), SITE(91377), nullptr, uint32_t(0)); });
(void)({ const Value t136280 = c2_60416; ({ const Value t136281[] = {Value(0.0), Value(d_60417)}; invoke(t136280, NM(153), SITE(91378), t136281, uint32_t(2)); }); });
(void)call(go4_60415, undefined, nullptr, uint32_t(0));
(void)({ const Value t136282 = c2_60416; invoke(t136282, NM(61), SITE(91379), nullptr, uint32_t(0)); });
return undefined;
}
// hand5 66754
Value f9771(double x_60474, double y_60475, double k_60476, Value q2_60477, Value P14_60471, Value S37_60470, Value mat5_60472) { 
(void)({ const Value t136421 = P14_60471; ({ const Value t136422[] = {listed({listed({listed({Value(x_60474), Value((y_60475 + (0.55 * k_60476)))}), listed({Value(x_60474), Value((y_60475 + (0.8 * k_60476)))})})}), get(S37_60470, NM(196), SITE(91442)), Value(1.4)}; invoke(t136421, NM(205), SITE(91443), t136422, uint32_t(3)); }); });
{ double e_60478 = 0.0;
for (; (e_60478 < 3.0); (e_60478 = (e_60478 + 1.0))) {
(void)({ const Value t136424 = P14_60471; ({ const Value t136425[] = {listed({listed({Value(((x_60474 - (0.3 * k_60476)) + (e_60478 * 0.02))), Value(((y_60475 + (0.42 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 - (0.24 * k_60476))), Value(((y_60475 + (0.2 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value(x_60474), Value(((y_60475 + (0.1 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 + (0.24 * k_60476))), Value(((y_60475 + (0.2 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value((x_60474 + (0.3 * k_60476))), Value(((y_60475 + (0.42 * k_60476)) - ((e_60478 * 0.22) * k_60476)))}), listed({Value(x_60474), Value(((y_60475 + (0.56 * k_60476)) - ((e_60478 * 0.22) * k_60476)))})}), ({ const Value t136426[] = {q2_60477}; call(mat5_60472, undefined, t136426, uint32_t(1)); }), Value((e_60478 < 2.0))}; invoke(t136424, NM(203), SITE(91444), t136425, uint32_t(3)); }); });
} }
return undefined;
}
// fern 67492
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60881 = c[0]; 
Value m3_60882 = Value(array());
{ double i_60883 = 0.0;
for (; (i_60883 < 9.0); (i_60883 = (i_60883 + 1.0))) {
{
Value a2_60884 = ({ Value t137432 = ({ const Value t137430[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_60883 / 8.0))}; call(G.mix_26, undefined, t137430, uint32_t(3)); }); add(t137432, Value((0.1 * (num(({ const Value t137431[] = {s2_60881, Value(i_60883)}; call(G.hash_29, undefined, t137431, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t137433 = m3_60882; ({ const Value t137434[] = {({ const Value t137435[] = {Value(0.0), Value(0.04), a2_60884, Value((0.72 + (0.3 * num(({ const Value t137436[] = {s2_60881, Value(i_60883), Value(2.0)}; call(G.hash_29, undefined, t137436, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_60884)))) + 0.04)), Value(0.1)}; call(G.frond_1931, undefined, t137435, uint32_t(6)); })}; invoke(t137433, NM(5), SITE(92000), t137434, uint32_t(1)); }); });
}
} }
return ({ const Value t137437[] = {m3_60882}; call(G.many3_1926, undefined, t137437, uint32_t(1)); });
}
// tarp2 68930
Value w9940(const Call& c) { (void)c;     Value K_61484 = c[0]; Value P14_61485 = c[1]; Value a2_61486 = c[2]; Value w_61487 = c[3]; Value h4_61488 = c[4]; Value col_61489 = c[5]; Value t139270 = c[6]; if (t139270.undef()) t139270 = Value(0.25); Value sag_61490 = t139270; 
(void)({ const Value t139271 = P14_61485; ({ const Value t139272[] = {listed({listed({a2_61486, h4_61488}), listed({add(a2_61486, Value((num(w_61487) / 2.0))), Value((num(h4_61488) - num(sag_61490))), add(a2_61486, w_61487), add(h4_61488, Value(0.15))}), listed({add(a2_61486, Value((num(w_61487) * 0.96))), add(h4_61488, Value(0.32))}), listed({add(a2_61486, Value((num(w_61487) / 2.0))), add(h4_61488, Value(0.06)), add(a2_61486, Value((num(w_61487) * 0.04))), add(h4_61488, Value(0.18))})}), col_61489}; invoke(t139271, NM(456), SITE(93180), t139272, uint32_t(2)); }); });
return undefined;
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
// oilpalm 69876
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61996 = c[0]; 
Value bark2_61997 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_61998 = listed({bark2_61997});
{ double i_62000 = 0.0;
for (; (i_62000 < 13.0); (i_62000 = (i_62000 + 1.0))) {
{
double u_62001 = (i_62000 / 12.0); Value a2_62002 = ({ Value t140694 = ({ const Value t140692[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_62001)}; call(G.mix_26, undefined, t140692, uint32_t(3)); }); add(t140694, Value((0.1 * (num(({ const Value t140693[] = {s2_61996, Value(i_62000)}; call(G.hash_29, undefined, t140693, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140695 = m3_61998; ({ const Value t140696[] = {({ const Value t140697[] = {Value(0.0), Value(0.48), a2_62002, Value((0.5 + (0.08 * num(({ const Value t140698[] = {s2_61996, Value(i_62000), Value(2.0)}; call(G.hash_29, undefined, t140698, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_62002)))))), Value(0.055), Value(4.0)}; call(G.frond_1931, undefined, t140697, uint32_t(7)); })}; invoke(t140695, NM(5), SITE(94214), t140696, uint32_t(1)); }); });
}
} }
Value g_61999 = ({ const Value t140699[] = {m3_61998}; call(G.many3_1926, undefined, t140699, uint32_t(1)); });
(void)({ const Value t140700 = bark2_61997; set(g_61999, NM(185), t140700, SITE(94215)); t140700; });
(void)({ const double t140701 = 14.0; set(g_61999, NM(1392), Value(t140701), SITE(94216)); t140701; });
(void)({ const Value t140702 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_61999, NM(305), t140702, SITE(94217)); t140702; });
return g_61999;
}
// function 71636
Value w10119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62884 = c.fn->held_()[0]; const Value P14_62885 = c.fn->held_()[1];  const Value t143286 = listOf(c[0]); Value x_62888 = element(t143286, 0.0); Value y_62889 = element(t143286, 1.0); 
return listed({Value(({ double t143288 = (num(x_62888) * (-num(({ const Value t143287[] = {K_62884}; call(G.sunSide2_1920, undefined, t143287, uint32_t(1)); })))); (t143288 * num(get(P14_62885, NM(85), SITE(95771)))); })), y_62889});
}
// beachhuts 72114
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_63017 = c[0]; Value i_63018 = c[1]; Value T4_63019 = c[2]; 
double n3_63020 = 9.0; Value P14_63021 = ({ const Value t143501[] = {K_63017, get(T4_63019, NM(76), SITE(95844)), add(get(T4_63019, NM(33), SITE(95845)), Value(1.0)), get(T4_63019, NM(191), SITE(95846)), get(T4_63019, NM(195), SITE(95847))}; call(G.pen4_1916, undefined, t143501, uint32_t(5)); }); Value col_63022 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t143502 = 0.9; set(get(K_63017, NM(99), SITE(95848)), NM(135), Value(t143502), SITE(95849)); t143502; });
{ double e_63023 = 0.0;
for (; (e_63023 < n3_63020); (e_63023 = (e_63023 + 1.0))) {
{
double a2_63024 = ((e_63023 - (n3_63020 / 2.0)) * 3.5); Value q2_63025 = ({ const Value t143504 = T4_63019; ({ const Value t143505[] = {element(col_63022, Jmod(num(({ double t143506 = (e_63023 * 5.0); add(Value(t143506), get(i_63018, NM(72), SITE(95850))); })), 6.0))}; invoke(t143504, NM(197), SITE(95851), t143505, uint32_t(1)); }); });
(void)({ const Value t143507 = P14_63021; ({ const Value t143508[] = {listed({listed({listed({Value((a2_63024 + 0.2)), Value(0.0)}), listed({Value((a2_63024 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_63024 + 2.2)), Value(0.0)}), listed({Value((a2_63024 + 2.2)), Value(0.7)})})}), ({ const Value t143509 = T4_63019; ({ const Value t143510[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t143509, NM(197), SITE(95852), t143510, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_63019, NM(191), SITE(95853))))))}; invoke(t143507, NM(205), SITE(95854), t143508, uint32_t(3)); }); });
(void)({ const Value t143511 = P14_63021; ({ const Value t143512[] = {Value(a2_63024), Value(0.6), Value(2.4), Value(2.0), q2_63025}; invoke(t143511, NM(204), SITE(95855), t143512, uint32_t(5)); }); });
(void)({ const Value t143513 = P14_63021; ({ const Value t143514[] = {listed({listed({Value((a2_63024 - 0.2)), Value(2.5)}), listed({Value((a2_63024 + 1.2)), Value(3.6)}), listed({Value((a2_63024 + 2.6)), Value(2.5)})}), q2_63025}; invoke(t143513, NM(203), SITE(95856), t143514, uint32_t(2)); }); });
(void)({ const Value t143515 = P14_63021; ({ const Value t143516[] = {Value((a2_63024 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t143517 = T4_63019; ({ const Value t143518[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t143517, NM(197), SITE(95857), t143518, uint32_t(1)); }); })}; invoke(t143515, NM(204), SITE(95858), t143516, uint32_t(5)); }); });
(void)({ const Value t143519 = P14_63021; ({ const Value t143520[] = {listed({listed({listed({Value((a2_63024 + 0.7)), Value(0.6)}), listed({Value((a2_63024 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_63024 + 1.7)), Value(0.6)}), listed({Value((a2_63024 + 1.4)), Value(0.0)})})}), ({ const Value t143521 = T4_63019; ({ const Value t143522[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t143521, NM(197), SITE(95859), t143522, uint32_t(1)); }); }), Value(1.0)}; invoke(t143519, NM(205), SITE(95860), t143520, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72338
Value w10165(const Call& c) { (void)c;   const Value K_63168 = c.fn->held_()[0]; const Value P14_63172 = c.fn->held_()[1];   
return f2457(K_63168, P14_63172, 0.0, 1.0);
}
// rosehouses 72341
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value K_63182 = c[0]; Value i_63183 = c[1]; Value T4_63184 = c[2]; 
Value P14_63185 = ({ const Value t144034[] = {K_63182, T4_63184}; call(G.P02_2024, undefined, t144034, uint32_t(2)); }); const Value t144035 = K_63182; needObject(t144035); Value L2_63186 = get(t144035, NM(190), SITE(96158));
{ double y_63187 = 1.0;
for (; (y_63187 >= 0.0); (y_63187 = (y_63187 - 1.0))) {
{ double e_63188 = 0.0;
for (; (e_63188 < 11.0); (e_63188 = (e_63188 + 1.0))) {
{
double a2_63189 = ({ double t144038 = ((-46.0) + (e_63188 * 8.4)); (t144038 + (y_63187 * 3.0)); }); double b_63190 = (y_63187 * 2.6);
(void)({ const Value t144039 = P14_63185; ({ const Value t144040[] = {listed({listed({Value(a2_63189), Value(b_63190)}), listed({Value(a2_63189), Value((b_63190 + 2.6))}), listed({Value((a2_63189 + 1.0)), Value((b_63190 + 4.6)), Value((a2_63189 + 4.2)), Value((b_63190 + 4.7))}), listed({Value((a2_63189 + 7.4)), Value((b_63190 + 4.6)), Value((a2_63189 + 8.4)), Value((b_63190 + 2.6))}), listed({Value((a2_63189 + 8.4)), Value(b_63190)})}), ({ const Value t144041 = K_63182; ({ const Value t144042[] = {({ const Value t144043 = K_63182; ({ const Value t144044[] = {({ const Value t144045 = K_63182; ({ const Value t144046[] = {({ const Value t144047 = L2_63186; ({ const Value t144048[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t144047, NM(229), SITE(96159), t144048, uint32_t(1)); }); }), get(L2_63186, NM(238), SITE(96160)), Value(0.2)}; invoke(t144045, NM(189), SITE(96161), t144046, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t144052 = (0.5 * num(get(L2_63186, NM(179), SITE(96162)))); (t144052 * num(({ const Value t144049 = L2_63186; ({ const Value t144050[] = {({ const Value t144051[] = {Value(e_63188), Value(y_63187), get(i_63183, NM(72), SITE(96163))}; call(G.hash_29, undefined, t144051, uint32_t(3)); }), Value(0.4)}; invoke(t144049, NM(231), SITE(96164), t144050, uint32_t(2)); }); }))); }))}; invoke(t144043, NM(189), SITE(96165), t144044, uint32_t(3)); }); })}; invoke(t144041, NM(188), SITE(96166), t144042, uint32_t(1)); }); })}; invoke(t144039, NM(456), SITE(96167), t144040, uint32_t(2)); }); });
}
} }
} }
{ double e_63191 = 0.0;
for (; (e_63191 < 11.0); (e_63191 = (e_63191 + 1.0))) {
{
double a2_63192 = ((-46.0) + (e_63191 * 8.4));
(void)({ const Value t144054 = P14_63185; ({ const Value t144055[] = {Value((a2_63192 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t144056 = T4_63184; ({ const Value t144057[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; invoke(t144056, NM(197), SITE(96168), t144057, uint32_t(1)); }); }), Value(false)}; invoke(t144054, NM(204), SITE(96169), t144055, uint32_t(6)); }); });
{ double k_63193 = 0.0;
for (; (k_63193 < 11.0); (k_63193 = (k_63193 + 1.0))) {
(void)({ const Value t144059 = P14_63185; ({ const Value t144060[] = {Value(((a2_63192 + 1.3) + (k_63193 * 0.58))), Value((1.5 + (0.25 * double(i32(k_63193) & i32(1.0))))), Value(0.2), ({ const Value t144061 = T4_63184; ({ const Value t144062[] = {({ Value t144063 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t144063, Jmod(e_63191, 3.0)); })}; invoke(t144061, NM(197), SITE(96170), t144062, uint32_t(1)); }); }), Value(false)}; invoke(t144059, NM(207), SITE(96171), t144060, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t144064 = K_63182; ({ const Value t144065[] = {made(SHAPE(415), {TX(7082), Value((num(get(i_63183, NM(81), SITE(96172))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7210), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63183, NM(74), SITE(96173))) - 1.0)), Value(function(w10167, "", 1, {K_63182, i_63183}, 2))}; invoke(t144064, NM(1442), SITE(96174), t144065, uint32_t(3)); }); });
return undefined;
}
// function 72997
Value w10234(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63667 = c.fn->held_()[0]; const Value q2_63668 = c.fn->held_()[1]; const double dir_63670 = num(c.fn->held_()[2]); const Value u_63671 = c.fn->held_()[3]; const Value T4_63669 = c.fn->held_()[4]; const Value f3_63673 = c.fn->held_()[5];   
(void)({ Value t145537 = ({ Value t145536 = get(q2_63668, NM(81), SITE(97094)); add(t145536, Value((dir_63670 * num(add(u_63671, Value(2.2)))))); }); Value t145538 = get(q2_63668, NM(74), SITE(97095)); Value t145539 = get(q2_63668, NM(78), SITE(97096)); f2733(K_63667, t145537, t145538, t145539, Value(dir_63670), Value((num(u_63671) * 4.0))); });
{ double j_63674 = 0.0;
for (; (j_63674 < 2.0); (j_63674 = (j_63674 + 1.0))) {
{
Value X_63675 = ({ Value t145541 = get(q2_63668, NM(81), SITE(97097)); add(t145541, Value((dir_63670 * (num(u_63671) - (j_63674 * 2.8))))); }); const Value t145543 = listOf(({ const Value t145542[] = {K_63667, X_63675, get(q2_63668, NM(74), SITE(97098))}; call(G.foot4_1958, undefined, t145542, uint32_t(3)); })); Value x_63676 = element(t145543, 0.0); Value y_63677 = element(t145543, 1.0); Value m3_63678 = element(t145543, 2.0); Value P14_63679 = ({ const Value t145544[] = {K_63667, x_63676, y_63677, m3_63678, get(T4_63669, NM(196), SITE(97099)), Value(dir_63670)}; call(G.pen4_1916, undefined, t145544, uint32_t(6)); });
(void)({ const Value t145545 = K_63667; ({ const Value t145546[] = {TX(7193), X_63675, get(q2_63668, NM(74), SITE(97100)), made(SHAPE(1653), {Value(dir_63670), Value(({ double t145547 = (num(u_63671) * 1.8); (t145547 + j_63674); })), ({ Value t145548 = get(K_63667, NM(94), SITE(97101)); add(t145548, Value(j_63674)); }), (truthy(j_63674) ? TX(7331) : TX(7330)), Value(1.14)})}; invoke(t145545, NM(914), SITE(97102), t145546, uint32_t(4)); }); });
(void)({ const Value t145549 = P14_63679; ({ const Value t145550[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t145551[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_63673, undefined, t145551, uint32_t(1)); })}; invoke(t145549, NM(456), SITE(97103), t145550, uint32_t(2)); }); });
(void)({ const Value t145552 = P14_63679; ({ const Value t145553[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_63669, NM(196), SITE(97104)), Value(0.7)}; invoke(t145552, NM(205), SITE(97105), t145553, uint32_t(3)); }); });
}
} }
return undefined;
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
// delta 74877
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value X_64197 = c[0]; Value z_64198 = c[1]; Value base9_64199 = c[2]; Value k_64200 = c[3]; Value sd_64201 = c[4]; Value w_64202 = c[5]; 
Value q2_64203 = ({ const Value t146617[] = {sd_64201, add(Value(1440.0), k_64200), Value((num(X_64197) / ((num(z_64198) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t146617, uint32_t(3)); }); double up6_64204 = Jmax(0.0, (num(base9_64199) - 9.5)); double W6_64205 = (G.WATER2_2122 + up6_64204);
if (((up6_64204 > 1.0) && less(z_64198, Value(60.0), 1))) {
return Value(({ double t146618 = (num(base9_64199) - 2.0); (t146618 + (0.4 * num(q2_64203))); }));
}
if (less(z_64198, Value(60.0), 0)) {
return Value(({ double t146619 = Jmax((W6_64205 + 1.9), (num(base9_64199) - 1.6)); (t146619 + (0.3 * num(q2_64203))); }));
}
if (less(z_64198, Value(80.0), 0)) {
return Value(((W6_64205 + 1.7) + (0.4 * num(q2_64203))));
}
if (less(z_64198, Value(120.0), 0)) {
return Value((W6_64205 + (less(({ const Value t146620[] = {sd_64201, Value(1450.0), Value((num(X_64197) / 500.0))}; call(G.noise_30, undefined, t146620, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_64203))) : (-3.0))));
}
if (less(z_64198, Value(200.0), 0)) {
return Value((W6_64205 - 4.0));
}
if (less(z_64198, Value(300.0), 0)) {
return Value((less(({ const Value t146621[] = {w_64202, X_64197}; call(G.far2_345, undefined, t146621, uint32_t(2)); }), Value(262.0), 0) ? ((W6_64205 + 1.4) + (0.6 * num(q2_64203))) : (W6_64205 - 4.0)));
}
return Value(({ double t146623 = ((W6_64205 + 2.0) + (num(q2_64203) * 0.8)); (t146623 + ({ double t146622 = (Jmax(0.0, (num(z_64198) - 6000.0)) * 0.0014); (t146622 * num(add(Value(1.0), q2_64203))); })); }));
}
// function 76552
Value w10490(const Call& c) { (void)c;     Value a2_64655 = c[0]; Value b_64656 = c[1]; 
return Value(({ Value t147634 = element(b_64656, 3.0); (num(t147634) - num(element(a2_64655, 3.0))); }));
}
// function 76655
Value w10500(const Call& c) { (void)c;     Value x_64732 = c[0]; 
return listed({listed({listed({x_64732, Value(2.3)}), listed({Value((num(x_64732) - 1.2)), Value(1.7)}), listed({Value((num(x_64732) - 1.0)), Value(0.6)})}), listed({listed({add(x_64732, Value(0.4)), Value(2.3)}), listed({add(x_64732, Value(1.0)), Value(1.5)}), listed({add(x_64732, Value(1.4)), Value(0.6)})})});
}
// shade 77972
Value w10616(const Call& c) { (void)c;      
return undefined;
}
// s2 78820
Value f10658(double x_65785, double y_65786, double lean5_65781) { 
return listed({Value((x_65785 + (y_65786 * lean5_65781))), Value(y_65786)});
}
// function 78941
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value __65869 = c[0]; Value e_65870 = c[1]; 
double a2_65871 = ({ double t151331 = (num(e_65870) / 10.0); (t151331 * G.TAU40_2208); });
return listed({listed({Value(((-14.0) + (std::cos(a2_65871) * 1.3))), Value((2.0 + (std::sin(a2_65871) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_65871) * 1.65))), Value((2.0 + (std::sin(a2_65871) * 1.65)))})});
}
// function 79428
Value w10713(const Call& c) { (void)c;     Value __66201 = c[0]; Value e_66202 = c[1]; 
return listed({Value((truthy(double(i32(num(e_66202)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_66202) * 2.5))});
}
// at11 81469
double f10895(Value z_67020, Value K_67013, Value q2_67014, Value eye3_67017) { 
return ({ double t154693 = (num(({ const Value t154691 = get(K_67013, NM(62), SITE(102352)); ({ const Value t154692[] = {get(q2_67014, NM(81), SITE(102353)), z_67020}; invoke(t154691, NM(6), SITE(102354), t154692, uint32_t(2)); }); })) - num(eye3_67017)); (t154693 / num(add(z_67020, get(K_67013, NM(249), SITE(102355))))); });
}
// lockAt 81562
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value w_67053 = c[0]; Value s2_67054 = c[1]; 
for (Walk t154736(({ const Value t154738 = ({ const Value t154737[] = {w_67053, s2_67054}; call(G.spot2_2321, undefined, t154737, uint32_t(2)); }); truthy(t154738) ? t154738 : Value(array()); })); t154736.next();) { Value q2_67055 = t154736.now();
if ((less(s2_67054, get(q2_67055, NM(100), SITE(102393)), 3) && less(s2_67054, get(q2_67055, NM(169), SITE(102394)), 2))) {
return q2_67055;
}
}
return null;
}
// massifAt 81917
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value w_67186 = c[0]; Value X_67187 = c[1]; 
double q2_67188 = 0.0;
for (Walk t154941(listed({X_67187, Value((num(X_67187) - 1500.0)), add(X_67187, Value(1500.0))})); t154941.next();) { Value s2_67189 = t154941.now();
{
Value t_67190 = get(({ const Value t154942[] = {w_67186, s2_67189}; call(G.chapter_2338, undefined, t154942, uint32_t(2)); }), NM(1108), SITE(102562));
if (truthy(t_67190)) {
(void)(q2_67188 = ({ double t154946 = q2_67188; Jmax(t154946, ({ Value t154945 = ({ const Value t154943[] = {X_67187, Value((num(get(t_67190, NM(81), SITE(102563))) - 1500.0)), add(get(t_67190, NM(81), SITE(102564)), Value(60.0))}; call(G.ease_28, undefined, t154943, uint32_t(3)); }); (num(t154945) * num(({ const Value t154944[] = {Value((num(add(get(t_67190, NM(82), SITE(102565)), Value(1500.0))) - num(X_67187))), Value(0.0), Value(1560.0)}; call(G.ease_28, undefined, t154944, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_67188);
}
// parasol 82813
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67751 = c[0]; Value w_67752 = c[1]; Value h4_67753 = c[2]; Value sd_67754 = c[3]; 
Value q2_67755 = ({ Value t156121 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t156121, Jmod(num(sd_67754), 3.0)); });
(void)({ const Value t156122 = B8_67751; ({ const Value t156123[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156122, NM(195), SITE(103068), t156123, uint32_t(3)); }); });
(void)({ const Value t156124 = B8_67751; ({ const Value t156125[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_67755}; invoke(t156124, NM(203), SITE(103069), t156125, uint32_t(2)); }); });
(void)({ const Value t156126 = B8_67751; ({ const Value t156127[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t156126, NM(203), SITE(103070), t156127, uint32_t(3)); }); });
(void)({ const Value t156128 = B8_67751; ({ const Value t156129[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t156128, NM(204), SITE(103071), t156129, uint32_t(6)); }); });
return undefined;
}
// shed 83069
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67895 = c[0]; 
(void)({ const Value t156478 = E2_67895; ({ const Value t156479[] = {TX(4168), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_67895, NM(78), SITE(103338)))), 3.0))}; invoke(t156478, NM(421), SITE(103339), t156479, uint32_t(6)); }); });
if (less(get(E2_67895, NM(891), SITE(103340)), Value(0.3), 1)) {
{
(void)({ const Value t156480 = get(E2_67895, NM(601), SITE(103341)); ({ const Value t156481[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156482 = E2_67895; ({ const Value t156483[] = {G.POST_2397}; invoke(t156482, NM(199), SITE(103342), t156483, uint32_t(1)); }); }), Value(true)}; invoke(t156480, NM(204), SITE(103343), t156481, uint32_t(6)); }); });
(void)({ const Value t156484 = E2_67895; ({ const Value t156485[] = {Value(1.0), Value(2.7), made(SHAPE(1712), {TX(847), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t156484, NM(877), SITE(103344), t156485, uint32_t(3)); }); });
}
}
return undefined;
}
// apply 84925
Value w11167(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2457;
}
// PY 86048
Value w11209(const Call& c) { (void)c;   const Value S37_68306 = c.fn->held_()[0];  Value y_68310 = c[0]; 
return Value(((-num(y_68310)) * num(S37_68306)));
}
// sunmast 86233
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68424 = c[0]; Value i_68425 = c[1]; Value T4_68426 = c[2]; 
Value P14_68427 = ({ const Value t157587[] = {K_68424, i_68425, T4_68426}; call(G.begin2_2574, undefined, t157587, uint32_t(3)); }); Value mat5_68428 = ({ const Value t157588[] = {K_68424, T4_68426}; call(G.matOf_2591, undefined, t157588, uint32_t(2)); }); double n3_68429 = (3.0 + Jmod(num(get(i_68425, NM(72), SITE(104014))), 3.0));
{ double e_68430 = 0.0;
for (; (e_68430 < n3_68429); (e_68430 = (e_68430 + 1.0))) {
{
double x_68431 = ((e_68430 - ((n3_68429 - 1.0) / 2.0)) * 27.0); double h4_68432 = (24.0 + (5.0 * num(({ const Value t157590[] = {get(i_68425, NM(72), SITE(104015)), Value(e_68430)}; call(G.hash_29, undefined, t157590, uint32_t(2)); })))); double a2_68433 = (0.35 + (0.65 * std::fabs(std::cos(({ double t157594 = ({ Value t157593 = get(get(get(K_68424, NM(287), SITE(104016)), NM(222), SITE(104017)), NM(293), SITE(104018)); (num(t157593) - num(({ const Value t157591 = get(K_68424, NM(90), SITE(104019)); ({ const Value t157592[] = {get(i_68425, NM(81), SITE(104020))}; invoke(t157591, NM(384), SITE(104021), t157592, uint32_t(1)); }); }))); }); (t157594 + (e_68430 * 0.04)); }))))); double w_68434 = (4.4 * a2_68433);
(void)({ const Value t157595 = P14_68427; ({ const Value t157596[] = {listed({listed({listed({Value((x_68431 - 3.4)), Value(0.0)}), listed({Value(x_68431), Value(4.0)})}), listed({listed({Value((x_68431 + 3.4)), Value(0.0)}), listed({Value(x_68431), Value(4.0)})}), listed({listed({Value(x_68431), Value(0.0)}), listed({Value(x_68431), Value((h4_68432 + 1.4))})})}), ({ const Value t157597[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_68428, undefined, t157597, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_68427, NM(191), SITE(104022))))))}; invoke(t157595, NM(205), SITE(104023), t157596, uint32_t(3)); }); });
(void)({ const Value t157598 = P14_68427; ({ const Value t157599[] = {Value((x_68431 - w_68434)), Value(5.4), Value((2.0 * w_68434)), Value((h4_68432 - 5.4)), ({ const Value t157600[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_68428, undefined, t157600, uint32_t(1)); })}; invoke(t157598, NM(204), SITE(104024), t157599, uint32_t(5)); }); });
Value l_68435 = listed({listed({listed({Value(x_68431), Value(5.4)}), listed({Value(x_68431), Value(h4_68432)})})});
{ double y_68436 = 8.0;
for (; (y_68436 < h4_68432); (void)(y_68436 = (y_68436 + 3.0))) {
(void)({ const Value t157602 = l_68435; ({ const Value t157603[] = {listed({listed({Value((x_68431 - w_68434)), Value(y_68436)}), listed({Value((x_68431 + w_68434)), Value(y_68436)})})}; invoke(t157602, NM(5), SITE(104025), t157603, uint32_t(1)); }); });
} }
(void)({ const Value t157604 = P14_68427; ({ const Value t157605[] = {l_68435, ({ const Value t157606[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_68428, undefined, t157606, uint32_t(1)); }), Value(0.7)}; invoke(t157604, NM(205), SITE(104026), t157605, uint32_t(3)); }); });
if (less(get(get(K_68424, NM(190), SITE(104027)), NM(246), SITE(104028)), Value(0.1), 1)) {
{
(void)({ const Value t157607 = get(K_68424, NM(99), SITE(104029)); const Value t157609 = get(t157607, NM(151), SITE(104030)); const double t157610 = (num(t157609) * (0.3 * num(get(get(K_68424, NM(190), SITE(104031)), NM(246), SITE(104032))))); set(t157607, NM(151), Value(t157610), SITE(104033)); t157610; });
(void)({ const Value t157611 = P14_68427; ({ const Value t157612[] = {listed({listed({Value((x_68431 - w_68434)), Value(9.0)}), listed({Value((x_68431 + w_68434)), Value(14.0)}), listed({Value((x_68431 + w_68434)), Value(19.0)}), listed({Value((x_68431 - w_68434)), Value(14.0)})}), ({ const Value t157613[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_68428, undefined, t157613, uint32_t(1)); }), Value(false)}; invoke(t157611, NM(203), SITE(104034), t157612, uint32_t(3)); }); });
(void)({ const Value t157614 = get(K_68424, NM(99), SITE(104035)); const Value t157616 = get(t157614, NM(151), SITE(104036)); const double t157617 = (num(t157616) / (0.3 * num(get(get(K_68424, NM(190), SITE(104037)), NM(246), SITE(104038))))); set(t157614, NM(151), Value(t157617), SITE(104039)); t157617; });
}
}
(void)({ const Value t157618[] = {K_68424, P14_68427, Value(x_68431), Value((h4_68432 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_68430 * 0.7))}; call(G.blinker_2592, undefined, t157618, uint32_t(7)); });
}
} }
return undefined;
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
// measures 86472
Value w11250(const Call& c) { (void)c;     Value B8_68556 = c[0]; 
return made(SHAPE(1733), {({ const Value t158042[] = {Value(900.0), Value(900.0), Value(190.0), TX(1394), TX(2243), TX(79)}; call(B8_68556, undefined, t158042, uint32_t(6)); }), ({ const Value t158043[] = {Value(80.0), Value(16.0), Value(12.0), TX(1617), TX(1410), TX(2243)}; call(B8_68556, undefined, t158043, uint32_t(6)); }), ({ const Value t158044[] = {Value(184.0), Value(60.0), Value(62.0), TX(1617), TX(1394), TX(2243)}; call(B8_68556, undefined, t158044, uint32_t(6)); }), ({ const Value t158045[] = {Value(120.0), Value(10.0), Value(30.0), TX(7761), TX(2317)}; call(B8_68556, undefined, t158045, uint32_t(5)); }), ({ const Value t158046[] = {Value(96.0), Value(20.0), Value(26.0), TX(2243), TX(2317), TX(1603)}; call(B8_68556, undefined, t158046, uint32_t(6)); }), ({ const Value t158047[] = {Value(170.0), Value(50.0), Value(18.0), TX(2317), TX(1617), TX(1410)}; call(B8_68556, undefined, t158047, uint32_t(6)); }), ({ const Value t158048[] = {Value(200.0), Value(60.0), Value(90.0), TX(1339)}; call(B8_68556, undefined, t158048, uint32_t(4)); }), ({ const Value t158049[] = {Value(8.0), Value(2.0), Value(2.0), TX(893), TX(2243)}; call(B8_68556, undefined, t158049, uint32_t(5)); }), ({ const Value t158050[] = {Value(15.0), Value(1.0), Value(2.6), TX(893), TX(1410)}; call(B8_68556, undefined, t158050, uint32_t(5)); }), ({ const Value t158051[] = {Value(16.0), Value(2.0), Value(2.2), TX(1410), TX(893)}; call(B8_68556, undefined, t158051, uint32_t(5)); }), ({ const Value t158052[] = {Value(3.0), Value(1.4), Value(7.2), TX(2317), TX(1410)}; call(B8_68556, undefined, t158052, uint32_t(5)); }), ({ const Value t158053[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(893)}; call(B8_68556, undefined, t158053, uint32_t(5)); }), ({ const Value t158054[] = {Value(1.0), Value(1.0), Value(1.95), TX(893)}; call(B8_68556, undefined, t158054, uint32_t(4)); }), ({ const Value t158055[] = {Value(7.0), Value(2.0), Value(2.0), TX(1603), TX(1410)}; call(B8_68556, undefined, t158055, uint32_t(5)); })});
}
// function 86871
Value w11277(const Call& c) { (void)c;   const Value T4_68737 = c.fn->held_()[0];  Value q2_68742 = c[0]; 
return ({ const Value t158687 = T4_68737; ({ const Value t158688[] = {q2_68742}; invoke(t158687, NM(601), SITE(104636), t158688, uint32_t(1)); }); });
}
// function 87588
Value w11322(const Call& c) { Globals& G = *now_; (void)c;   const double a0_68960 = num(c.fn->held_()[0]); const double cx_68957 = num(c.fn->held_()[1]); const double cy_68958 = num(c.fn->held_()[2]); const double R3_68959 = num(c.fn->held_()[3]);  Value __68962 = c[0]; Value e_68963 = c[1]; 
double a2_68964 = (a0_68960 + ((num(e_68963) * G.TAU49_2562) / 6.0));
return listed({listed({Value(cx_68957), Value(cy_68958)}), listed({Value((cx_68957 + (std::cos(a2_68964) * R3_68959))), Value((cy_68958 + (std::sin(a2_68964) * R3_68959)))})});
}
// golfer 87757
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value K_69088 = c[0]; Value q2_69089 = c[1]; Value T4_69090 = c[2]; 
const Value t159511 = K_69088; needObject(t159511); Value c2_69091 = get(t159511, NM(99), SITE(105139)); Value time_69092 = get(t159511, NM(94), SITE(105140)); double C3_69093 = 17.0; double u_69094 = Jmod(num(add(time_69092, Value((40.0 * num(({ const Value t159512 = q2_69089; ({ const Value t159513[] = {Value(1.0)}; invoke(t159512, NM(97), SITE(105141), t159513, uint32_t(1)); }); })))))), C3_69093); Value a2_69095 = ((u_69094 < 1.6) ? Value(2.6) : ((u_69094 < 1.9) ? ({ const Value t159514[] = {Value(2.6), Value((-1.0)), Value(((u_69094 - 1.6) / 0.3))}; call(G.mix_26, undefined, t159514, uint32_t(3)); }) : ((u_69094 < 4.0) ? Value((-1.0)) : ({ const Value t159515[] = {Value((-1.0)), Value(2.6), ({ const Value t159516[] = {Value(u_69094), Value(12.0), Value(14.0)}; call(G.ease_28, undefined, t159516, uint32_t(3)); })}; call(G.mix_26, undefined, t159515, uint32_t(3)); })))); double dir_69096 = (less(({ const Value t159517 = q2_69089; ({ const Value t159518[] = {Value(2.0)}; invoke(t159517, NM(97), SITE(105142), t159518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t159519[] = {K_69088, get(q2_69089, NM(81), SITE(105143)), get(q2_69089, NM(74), SITE(105144)), made(SHAPE(1661), {Value(dir_69096), TX(1321), listed({Value((0.42 * std::cos((num(a2_69095) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_69095) - 1.2)))))})})}; call(G.who_2584, undefined, t159519, uint32_t(4)); });
Value P14_69097 = ({ const Value t159520[] = {K_69088, get(T4_69090, NM(0), SITE(105145)), get(T4_69090, NM(33), SITE(105146)), get(T4_69090, NM(191), SITE(105147)), get(T4_69090, NM(196), SITE(105148)), Value(dir_69096)}; call(G.pen4_1916, undefined, t159520, uint32_t(6)); }); Value h4_69098 = listed({Value((0.42 * std::cos((num(a2_69095) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_69095) - 1.2)))))}); Value e_69099 = (less(a2_69095, Value(0.0), 1) ? listed({Value((num(element(h4_69098, 0.0)) - 1.0)), add(element(h4_69098, 1.0), Value(0.5))}) : (((u_69094 < 1.9) || (u_69094 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_69098, 0.0), Value(0.9)), add(element(h4_69098, 1.0), Value(0.6))})));
(void)({ const Value t159521 = P14_69097; ({ const Value t159522[] = {listed({listed({h4_69098, (((u_69094 > 14.0) || (u_69094 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_69099)})}), null, Value(1.0)}; invoke(t159521, NM(205), SITE(105149), t159522, uint32_t(3)); }); });
(void)({ const Value t159525 = ({ const Value t159523 = K_69088; ({ const Value t159524[] = {G.WHITE22_2564, Value(0.95)}; invoke(t159523, NM(188), SITE(105150), t159524, uint32_t(2)); }); }); set(c2_69091, NM(49), t159525, SITE(105151)); t159525; });
if (((u_69094 < 1.8) || (u_69094 > 13.4))) {
(void)({ const Value t159526 = c2_69091; ({ const Value t159527[] = {Value((num(({ const Value t159528 = P14_69097; ({ const Value t159529[] = {Value(0.72)}; invoke(t159528, NM(76), SITE(105152), t159529, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159530 = P14_69097; ({ const Value t159531[] = {Value(0.1)}; invoke(t159530, NM(198), SITE(105153), t159531, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159526, NM(235), SITE(105154), t159527, uint32_t(4)); }); });
} else {
{
double t_69100 = (u_69094 - 1.8); double x_69101 = (0.7 + (11.0 * t_69100)); double y_69102 = ((9.0 * t_69100) - ((0.81 * t_69100) * t_69100));
if ((y_69102 > 0.0)) {
(void)({ const Value t159532 = c2_69091; ({ const Value t159533[] = {Value((num(({ const Value t159534 = P14_69097; ({ const Value t159535[] = {Value(x_69101)}; invoke(t159534, NM(76), SITE(105155), t159535, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159536 = P14_69097; ({ const Value t159537[] = {Value(y_69102)}; invoke(t159536, NM(198), SITE(105156), t159537, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159532, NM(235), SITE(105157), t159533, uint32_t(4)); }); });
}
}
}
(void)({ const Value t159538 = P14_69097; ({ const Value t159539[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t159538, NM(205), SITE(105158), t159539, uint32_t(3)); }); });
(void)({ const Value t159540 = P14_69097; ({ const Value t159541[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t159542 = T4_69090; ({ const Value t159543[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t159542, NM(134), SITE(105159), t159543, uint32_t(1)); }); })}; invoke(t159540, NM(203), SITE(105160), t159541, uint32_t(2)); }); });
return undefined;
}
// susuki 88320
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value d_69302 = c[0]; 
return ({ const Value t159959[] = {d_69302, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2631, undefined, t159959, uint32_t(5)); });
}
// function 90751
Value w11535(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_70103 = c.fn->held_()[0]; const double w_70105 = num(c.fn->held_()[1]); const Value K_70099 = c.fn->held_()[2];  Value q2_70108 = c[0]; Value e_70109 = c[1]; 
return ({ const Value t161281 = P14_70103; ({ const Value t161282[] = {Value(((w_70105 / 2.0) + 3.1)), Value((7.0 - (num(e_70109) * 0.54))), Value(2.6), Value(0.55), ({ const Value t161283[] = {K_70099, q2_70108, Value((0.3 + (0.7 * num(({ const Value t161284[] = {K_70099}; call(G.eve3_2639, undefined, t161284, uint32_t(1)); })))))}; call(G.lit4_2641, undefined, t161283, uint32_t(3)); }), Value(false)}; invoke(t161281, NM(204), SITE(106028), t161282, uint32_t(6)); }); });
}
// steamfield 92093
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value K_70666 = c[0]; Value i_70667 = c[1]; Value T4_70668 = c[2]; 
Value P14_70669 = ({ const Value t163012[] = {K_70666, T4_70668}; call(G.at6_2743, undefined, t163012, uint32_t(2)); }); Value f3_70670 = ({ const Value t163013[] = {K_70666}; call(G.near6_1913, undefined, t163013, uint32_t(1)); }); Value s2_70671 = get(i_70667, NM(72), SITE(106934));
(void)({ const Value t163014 = P14_70669; ({ const Value t163015[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t163016[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_70670, undefined, t163016, uint32_t(1)); })}; invoke(t163014, NM(203), SITE(106935), t163015, uint32_t(2)); }); });
{ double e_70672 = 0.0;
for (; (e_70672 < 8.0); (e_70672 = (e_70672 + 1.0))) {
{
double a2_70673 = ((-18.0) + (e_70672 * 5.0));
(void)({ const Value t163018 = P14_70669; ({ const Value t163019[] = {Value(a2_70673), Value(0.5), Value(4.2), Value(0.5), ({ const Value t163020[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_70670, undefined, t163020, uint32_t(1)); })}; invoke(t163018, NM(204), SITE(106936), t163019, uint32_t(5)); }); });
(void)({ const Value t163021 = P14_70669; ({ const Value t163022[] = {Value((a2_70673 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t163023 = K_70666; ({ const Value t163024[] = {({ const Value t163025 = K_70666; ({ const Value t163026[] = {get(get(K_70666, NM(190), SITE(106937)), NM(238), SITE(106938)), ({ const Value t163027 = get(K_70666, NM(190), SITE(106939)); ({ const Value t163028[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t163027, NM(229), SITE(106940), t163028, uint32_t(1)); }); }), Value(0.5)}; invoke(t163025, NM(189), SITE(106941), t163026, uint32_t(3)); }); })}; invoke(t163023, NM(188), SITE(106942), t163024, uint32_t(1)); }); }), Value(false)}; invoke(t163021, NM(204), SITE(106943), t163022, uint32_t(6)); }); });
}
} }
{ double e_70674 = 0.0;
for (; (e_70674 < 6.0); (e_70674 = (e_70674 + 1.0))) {
(void)({ const Value t163030[] = {K_70666, P14_70669, Value(((-17.0) + (e_70674 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_70671, Value((e_70674 * 3.0)))}; call(G.steam_2688, undefined, t163030, uint32_t(8)); });
} }
(void)({ const Value t163031 = P14_70669; ({ const Value t163032[] = {({ Arr* t163033 = array(3); t163033->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t163033->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t163033, ({ const Value t163034 = global(NM(126), SITE(106944)); ({ const Value t163035[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w11606, "", 2, {}, 2))}; invoke(t163034, NM(127), SITE(106945), t163035, uint32_t(2)); }); })); Value{t163033}; }), ({ const Value t163036[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70670, undefined, t163036, uint32_t(1)); }), Value(1.3)}; invoke(t163031, NM(205), SITE(106946), t163032, uint32_t(3)); }); });
for (Walk t163037(listed({Value((-23.0)), Value(23.0)})); t163037.next();) { Value a2_70677 = t163037.now();
(void)({ const Value t163038[] = {K_70666, P14_70669, a2_70677, Value(2.2)}; call(G.lantern_2737, undefined, t163038, uint32_t(4)); });
}
(void)({ const Value t163039[] = {K_70666, P14_70669, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(7838), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(510), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate2_2645, undefined, t163039, uint32_t(9)); });
(void)({ const Value t163040 = P14_70669; ({ const Value t163041[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t163042[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70670, undefined, t163042, uint32_t(1)); }), Value(1.6)}; invoke(t163040, NM(205), SITE(106947), t163041, uint32_t(3)); }); });
if (less(({ const Value t163043[] = {K_70666}; call(G.eve3_2639, undefined, t163043, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t163044[] = {K_70666, P14_70669, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2644, undefined, t163044, uint32_t(8)); });
}
(void)({ const Value t163045[] = {K_70666, get(i_70667, NM(81), SITE(106948)), Value((num(get(i_70667, NM(74), SITE(106949))) - 1.0)), Value(5.0), s2_70671, Value(34.0), made(SHAPE(153), {TX(7839), TX(7839)})}; call(G.crowd_2745, undefined, t163045, uint32_t(7)); });
return undefined;
}
// tint 92492
Value w11636(const Call& c) { (void)c;   const Value f3_70881 = c.fn->held_()[0];  Value q2_70886 = c[0]; 
return (((equal(Value(kindOf(q2_70886)), TX(86)) && equal(element(q2_70886, 0.0), TX(1325))) && equal(lengthOf(q2_70886, SITE(107209)), Value(7.0))) ? ({ const Value t163534[] = {f11634(q2_70886)}; call(f3_70881, undefined, t163534, uint32_t(1)); }) : q2_70886);
}
// species 94525
Value w11826(const Call& c) { (void)c;     Value r_71917 = c[0]; 
return (less(r_71917, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71917, Value(0.7), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : listed({TX(7775), Value(7.0), Value(12.0)})));
}
// ground 95614
Value w11906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_72224 = c[0]; Value lat2_72225 = c[1]; 
Value c2_72226 = get(self, NM(99), SITE(109199)); Value p_72227 = ({ Obj* t166834 = object(4); t166834->put(NM(81), X_72224); t166834->put(NM(176), ({ const Value t166835 = get(c2_72226, NM(32), SITE(109200)); ({ const Value t166836[] = {X_72224}; invoke(t166835, NM(338), SITE(109201), t166836, uint32_t(1)); }); })); t166834->put(NM(1628), Value((num(({ const Value t166837[] = {({ const Value t166838 = get(c2_72226, NM(32), SITE(109202)); ({ const Value t166839[] = {X_72224}; invoke(t166838, NM(87), SITE(109203), t166839, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t166837, uint32_t(1)); })) - 30.0))); copyInto(t166834, ({ const Value t166840 = get(c2_72226, NM(93), SITE(109204)); ({ const Value t166841[] = {X_72224, Value(object())}; invoke(t166840, NM(949), SITE(109205), t166841, uint32_t(2)); }); })); Value{t166834}; }); Value h4_72228 = ({ const Value t166842 = c2_72226; ({ const Value t166843[] = {p_72227, Value((-1.0)), Value((-num(lat2_72225))), X_72224}; invoke(t166842, NM(1172), SITE(109206), t166843, uint32_t(4)); }); }); Value w_72229 = ({ const Value t166844 = c2_72226; ({ const Value t166845[] = {X_72224, ({ const Value t166846 = c2_72226; ({ const Value t166847[] = {p_72227, lat2_72225}; invoke(t166846, NM(2885), SITE(109207), t166847, uint32_t(2)); }); }), h4_72228}; invoke(t166844, NM(1439), SITE(109208), t166845, uint32_t(3)); }); });
return (equal(w_72229, null) ? h4_72228 : Value(Jmax(num(h4_72228), num(w_72229))));
}
// at 95618
Value w11907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_72230 = c[0]; Value X_72231 = c[1]; Value t166848 = c[2]; if (t166848.undef()) t166848 = TX(1748); Value what_72232 = t166848; 
Value u_72233 = ({ const Value t166849[] = {({ double t166851 = ({ double t166850 = (num(X_72231) - num(get(l_72230, NM(81), SITE(109209)))); (t166850 / G.GAP2_2900); }); add(Value(t166851), get(l_72230, NM(86), SITE(109210))); }), Value(0.0), Value((num(lengthOf(get(l_72230, NM(176), SITE(109211)), SITE(109212))) - 1.001))}; call(G.clamp_25, undefined, t166849, uint32_t(3)); }); double i_72234 = std::floor(num(u_72233));
return ({ const Value t166852[] = {element(element(l_72230, what_72232), i_72234), element(element(l_72230, what_72232), (i_72234 + 1.0)), Value((num(u_72233) - i_72234))}; call(G.mix_26, undefined, t166852, uint32_t(3)); });
}
// place6 95725
Value f11925(double X_72356, Value h4_72347, Value l_72346, double end_72352, Value T4_72341, Value o_72351, Value E2_72342) { Globals& G = *now_; 
double k_72357 = std::floor((X_72356 / 100.0)); Value H5_72358 = ({ const Value t167029 = h4_72347; ({ const Value t167030[] = {Value(k_72357)}; invoke(t167029, NM(147), SITE(109352), t167030, uint32_t(1)); }); });
if ((!truthy(H5_72358) || (std::fabs((X_72356 - num(get(l_72346, NM(81), SITE(109353))))) > end_72352))) {
return null;
}
double u_72359 = ((X_72356 - (k_72357 * 100.0)) / G.PACE2_2902); double i_72360 = Jmin((num(lengthOf(H5_72358, SITE(109354))) - 2.0), std::floor(u_72359)); Value p_72361 = ({ const Value t167031 = T4_72341; ({ const Value t167032[] = {Value(X_72356), Value(object())}; invoke(t167031, NM(6), SITE(109355), t167032, uint32_t(2)); }); }); Value b_72362 = ({ const Value t167033[] = {({ Obj* t167034 = object(2); copyInto(t167034, p_72361); copyInto(t167034, ({ const Value t167035 = T4_72341; ({ const Value t167036[] = {Value(X_72356), Value(object())}; invoke(t167035, NM(949), SITE(109356), t167036, uint32_t(2)); }); })); Value{t167034}; }), o_72351}; call(G.bow2_2864, undefined, t167033, uint32_t(2)); });
return listed({Value(({ Value t167038 = ({ Value t167037 = get(p_72361, NM(0), SITE(109357)); add(t167037, Value((std::cos(num(get(p_72361, NM(100), SITE(109358)))) * num(b_72362)))); }); (num(t167038) - num(element(E2_72342, 0.0))); })), Value(({ Value t167040 = add(({ const Value t167039[] = {element(H5_72358, i_72360), element(H5_72358, (i_72360 + 1.0)), Value((u_72359 - i_72360))}; call(G.mix_26, undefined, t167039, uint32_t(3)); }), Value(0.16)); (num(t167040) - num(element(E2_72342, 1.0))); })), Value(({ Value t167042 = ({ Value t167041 = get(p_72361, NM(74), SITE(109359)); add(t167041, Value((std::sin(num(get(p_72361, NM(100), SITE(109360)))) * num(b_72362)))); }); (num(t167042) - num(element(E2_72342, 2.0))); }))});
}
// function 97128
Value w12156(const Call& c) { (void)c;   const Value h4_73532 = c.fn->held_()[0];  Value s2_73553 = c[0]; 
return Value((less(s2_73553, add(get(h4_73532, NM(100), SITE(110447)), Value(24.0)), 1) && less(s2_73553, Value((num(get(h4_73532, NM(169), SITE(110448))) - 24.0)), 0)));
}
// X 97480
double f12237(Value x_73905, double w_73885, double q2_73883) { 
return ((num(x_73905) - (w_73885 / 2.0)) / q2_73883);
}
// function 97501
Value w12239(const Call& c) { (void)c;     Value e_73914 = c[0]; 
return Value((({ Value t169289 = element(e_73914, 1.0); (num(t169289) - num(element(e_73914, 0.0))); }) > 1.8));
}
// function 98182
Value w12300(const Call& c) { (void)c;     Value a2_74215 = c[0]; Value b_74216 = c[1]; 
return Value((num(a2_74215) - num(b_74216)));
}
// barrier 98869
Value w12318(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_5862;
}
// clamp10 99275
Value w12342(const Call& c) { (void)c;     Value x_74289 = c[0]; Value t169872 = c[1]; if (t169872.undef()) t169872 = Value(0.0); Value a2_74290 = t169872; Value t169873 = c[2]; if (t169873.undef()) t169873 = Value(1.0); Value b_74291 = t169873; 
return (less(x_74289, a2_74290, 0) ? a2_74290 : (less(x_74289, b_74291, 1) ? b_74291 : x_74289));
}
// post 100428
Value w12450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74789 = c[0]; Value p_74790 = c[1]; Value at11_74791 = c[2]; Value o_74792 = c[3]; Value w_74793 = c[4]; Value h4_74794 = c[5]; Value d_74795 = c[6]; Value col_74796 = c[7]; Value t171001 = c[8]; if (t171001.undef()) t171001 = Value(0.0); Value up6_74797 = t171001; Value t171002 = c[9]; if (t171002.undef()) t171002 = Value(3.0); Value kind3_74798 = t171002; 
Value y_74799 = add(get(p_74790, NM(176), SITE(112289)), up6_74797); Value a2_74800 = ({ const Value t171003[] = {p_74790, Value((num(o_74792) - (num(w_74793) / 2.0))), y_74799}; call(at11_74791, undefined, t171003, uint32_t(3)); }); Value b_74801 = ({ const Value t171004[] = {p_74790, add(o_74792, Value((num(w_74793) / 2.0))), y_74799}; call(at11_74791, undefined, t171004, uint32_t(3)); }); double dx_74802 = (num(get(p_74790, NM(86), SITE(112290))) * num(d_74795)); double dz_74803 = ((-num(get(p_74790, NM(99), SITE(112291)))) * num(d_74795));
(void)({ const Value t171005 = L2_74789; ({ const Value t171006[] = {a2_74800, b_74801, f12451(b_74801, h4_74794), f12451(a2_74800, h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.86)), kind3_74798}; invoke(t171005, NM(1588), SITE(112292), t171006, uint32_t(6)); }); });
if (less(o_74792, Value(0.0), 1)) {
(void)({ const Value t171007 = L2_74789; ({ const Value t171008[] = {f12452(a2_74800, dx_74802, dz_74803), a2_74800, f12451(a2_74800, h4_74794), f12451(f12452(a2_74800, dx_74802, dz_74803), h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.72)), kind3_74798}; invoke(t171007, NM(1588), SITE(112293), t171008, uint32_t(6)); }); });
} else {
(void)({ const Value t171009 = L2_74789; ({ const Value t171010[] = {b_74801, f12452(b_74801, dx_74802, dz_74803), f12451(f12452(b_74801, dx_74802, dz_74803), h4_74794), f12451(b_74801, h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.72)), kind3_74798}; invoke(t171009, NM(1588), SITE(112294), t171010, uint32_t(6)); }); });
}
(void)({ const Value t171011 = L2_74789; ({ const Value t171012[] = {f12451(a2_74800, h4_74794), f12451(b_74801, h4_74794), f12451(f12452(b_74801, dx_74802, dz_74803), h4_74794), f12451(f12452(a2_74800, dx_74802, dz_74803), h4_74794), f12453(col_74796, 1.06), kind3_74798}; invoke(t171011, NM(1588), SITE(112295), t171012, uint32_t(6)); }); });
if (less(up6_74797, Value(0.0), 1)) {
(void)({ const Value t171013 = L2_74789; ({ const Value t171014[] = {f12452(a2_74800, dx_74802, dz_74803), f12452(b_74801, dx_74802, dz_74803), b_74801, a2_74800, f12453(col_74796, 0.5), kind3_74798}; invoke(t171013, NM(1588), SITE(112296), t171014, uint32_t(6)); }); });
}
return undefined;
}
// free4 100684
Value w12497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_75091 = c.fn->held_()[0]; const Value tun_75087 = c.fn->held_()[1]; const Value bri_75088 = c.fn->held_()[2];  Value X_75103 = c[0]; Value r_75104 = c[1]; 
return Value(((!truthy(({ const Value t171710 = get(self, NM(291), SITE(112843)); !truthy(t171710) ? t171710 : ({ const Value t171709 = ({ const Value t171706[] = {w_75091, X_75103}; call(G.domeAt_2340, undefined, t171706, uint32_t(2)); }); truthy(t171709) ? t171709 : lengthOf(({ const Value t171707 = get(self, NM(291), SITE(112844)); ({ const Value t171708[] = {Value((num(X_75103) - num(r_75104))), add(X_75103, r_75104)}; invoke(t171707, NM(2143), SITE(112845), t171708, uint32_t(2)); }); }), SITE(112846)); }); })) && !truthy(({ const Value t171711 = tun_75087; ({ const Value t171712[] = {Value(function(w12498, "", 1, {X_75103, r_75104}, 2))}; invoke(t171711, NM(8), SITE(112847), t171712, uint32_t(1)); }); }))) && !truthy(({ const Value t171713 = bri_75088; ({ const Value t171714[] = {Value(function(w12499, "", 1, {X_75103, r_75104}, 2))}; invoke(t171713, NM(8), SITE(112848), t171714, uint32_t(1)); }); }))));
}
// pt 100993
Value w12542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out7_75345 = c.fn->held_()[0];  Value X_75367 = c[0]; Value o_75368 = c[1]; Value h4_75369 = c[2]; 
Value p_75370 = ({ const Value t172238 = self; ({ const Value t172239[] = {X_75367, out7_75345}; invoke(t172238, NM(199), SITE(113562), t172239, uint32_t(2)); }); }); Value l_75371 = ({ const Value t172240[] = {p_75370, o_75368}; call(G.bow2_2864, undefined, t172240, uint32_t(2)); });
return listed({({ Value t172241 = get(p_75370, NM(0), SITE(113563)); add(t172241, Value((num(get(p_75370, NM(99), SITE(113564))) * num(l_75371)))); }), Value((num(h4_75369) - num(get(out7_75345, NM(33), SITE(113565))))), ({ Value t172242 = get(p_75370, NM(74), SITE(113566)); add(t172242, Value((num(get(p_75370, NM(86), SITE(113567))) * num(l_75371)))); })});
}
// u 101029
double f12550(Value m3_75419, Value c2_75399) { 
return ({ double t172324 = (num(m3_75419) - num(get(c2_75399, NM(297), SITE(113624)))); (t172324 / ({ Value t172323 = get(c2_75399, NM(597), SITE(113625)); (num(t172323) - num(get(c2_75399, NM(297), SITE(113626)))); })); });
}
Value w12550(const Call& c) { (void)c; const Value c2_75399 = c.fn->held_()[0]; return Value(f12550(c[0], c2_75399)); }
// function 101734
Value w12637(const Call& c) { (void)c;   const Value r_75892 = c.fn->held_()[0]; Box* l_75891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_75894 = c.fn->held_()[2];  Value __75896 = c[0]; Value i_75897 = c[1]; 
double a2_75898 = Jmax(0.0, (num(i_75897) - num(r_75892))); double b_75899 = ({ Value t173381 = lengthOf(l_75891->v, SITE(114632)); Jmin(num(t173381), num(add(add(i_75897, r_75892), Value(1.0)))); });
return Value((({ Value t173382 = element(s2_75894, b_75899); (num(t173382) - num(element(s2_75894, a2_75898))); }) / (b_75899 - a2_75898)));
}
// function 104767
Value w12818(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76362 = c.fn->held_()[0];   
(void)({ const Value t175641 = P14_76362; ({ const Value t175642[] = {({ const Value t175643[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3162, undefined, t175643, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.65)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t175641, NM(192), SITE(115280), t175642, uint32_t(4)); }); });
return undefined;
}
// nose 104871
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76372 = c[0]; 
(void)({ Value t175703 = ({ const Value t175702[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3161, undefined, t175702, uint32_t(4)); }); f4036(P14_76372, t175703, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175704 = P14_76372; ({ const Value t175705[] = {TX(1711), ({ const Value t175706[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3161, undefined, t175706, uint32_t(4)); })}; invoke(t175704, NM(217), SITE(115294), t175705, uint32_t(2)); }); });
Value d_76373 = ({ const Value t175707[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t175707, uint32_t(7)); });
(void)({ const Value t175708[] = {P14_76372, d_76373, Value(62.0), Value(80.0)}; call(G.hole2_3187, undefined, t175708, uint32_t(4)); });
(void)({ const Value t175709[] = {P14_76372, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2336), Value(0.75), Value(1.4)}; call(G.slats_3186, undefined, t175709, uint32_t(9)); });
(void)({ const Value t175710 = P14_76372; ({ const Value t175711[] = {d_76373, Value(1.1), TX(1407), Value(0.8)}; invoke(t175710, NM(156), SITE(115295), t175711, uint32_t(4)); }); });
(void)({ const Value t175712[] = {P14_76372, ({ const Value t175713[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_3164, undefined, t175713, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175712, uint32_t(4)); });
(void)({ const Value t175714 = P14_76372; ({ const Value t175715[] = {({ const Value t175716[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3162, undefined, t175716, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t175714, NM(154), SITE(115296), t175715, uint32_t(2)); }); });
(void)({ const Value t175717 = P14_76372; ({ const Value t175718[] = {({ const Value t175719[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3162, undefined, t175719, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t175717, NM(154), SITE(115297), t175718, uint32_t(3)); }); });
(void)f4058(P14_76372);
(void)({ const Value t175720[] = {P14_76372, Value(44.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t175720, uint32_t(5)); });
return undefined;
}
// deck2 104980
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76402 = c[0]; Value y_76403 = c[1]; Value t175774 = c[2]; if (t175774.undef()) t175774 = Value(120.0); Value w_76404 = t175774; Value t175775 = c[3]; if (t175775.undef()) t175775 = TX(2304); Value col_76405 = t175775; 
Value d_76406 = ({ const Value t175776[] = {Value((-num(w_76404))), y_76403, w_76404, add(y_76403, Value(13.0)), Value(1.5)}; call(G.bx_3162, undefined, t175776, uint32_t(5)); });
(void)({ const Value t175777 = P14_76402; ({ const Value t175778[] = {d_76406, col_76405}; invoke(t175777, NM(154), SITE(115311), t175778, uint32_t(2)); }); });
(void)({ const Value t175779 = P14_76402; ({ const Value t175780[] = {d_76406, y_76403, add(y_76403, Value(13.0)), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175779, NM(192), SITE(115312), t175780, uint32_t(4)); }); });
return undefined;
}
// wire 106843
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76762 = c[0]; Value x_76763 = c[1]; Value r_76764 = c[2]; Value w_76765 = c[3]; 
Value d_76766 = ({ const Value t177929[] = {Value((num(x_76763) - (num(w_76765) / 2.0))), Value(0.0), add(x_76763, Value((num(w_76765) / 2.0))), Value((2.0 * num(r_76764))), Value((num(w_76765) * 0.3))}; call(G.bx_3162, undefined, t177929, uint32_t(5)); });
(void)({ const Value t177930 = P14_76762; ({ const Value t177931[] = {d_76766, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t177930, NM(169), SITE(116021), t177931, uint32_t(2)); }); });
(void)({ const Value t177932 = P14_76762; ({ const Value t177933[] = {d_76766, Value(0.0), Value((2.0 * num(r_76764))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177932, NM(1710), SITE(116022), t177933, uint32_t(4)); }); });
{ double i_76767 = 0.0;
for (; (i_76767 < 9.0); (i_76767 = (i_76767 + 1.0))) {
{
Value y_76768 = ({ const Value t177935[] = {Value(2.0), Value(((2.0 * num(r_76764)) - 6.0)), Value((i_76767 / 8.0))}; call(G.I_3160, undefined, t177935, uint32_t(3)); });
(void)({ const Value t177936 = P14_76762; ({ const Value t177937[] = {glue({TX(2295), Value(((num(x_76763) - (num(w_76765) / 2.0)) + 1.0)), TX(25), ({ const Value t177938[] = {y_76768}; call(G.N4_3159, undefined, t177938, uint32_t(1)); }), TX(2296), x_76763, TX(25), ({ const Value t177939[] = {add(y_76768, Value(5.0))}; call(G.N4_3159, undefined, t177939, uint32_t(1)); }), TX(2296), Value((num(add(x_76763, Value((num(w_76765) / 2.0)))) - 1.0)), TX(25), ({ const Value t177940[] = {y_76768}; call(G.N4_3159, undefined, t177940, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t177936, NM(1709), SITE(116023), t177937, uint32_t(4)); }); });
}
} }
(void)({ const Value t177941 = P14_76762; ({ const Value t177942[] = {d_76766, Value(0.7), TX(1408), Value(0.8)}; invoke(t177941, NM(1709), SITE(116024), t177942, uint32_t(4)); }); });
return undefined;
}
// nose 106969
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76786 = c[0]; 
(void)({ Value t178062 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76786, t178062, TX(35), made(SHAPE(596), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_76787 = ({ const Value t178063[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_3164, undefined, t178063, uint32_t(7)); });
(void)({ const Value t178064 = P14_76786; ({ const Value t178065[] = {d_76787, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t178064, NM(154), SITE(116069), t178065, uint32_t(2)); }); });
(void)({ const Value t178066[] = {P14_76786, TX(166), ({ const Value t178067[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3162, undefined, t178067, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178066, uint32_t(3)); });
(void)({ const Value t178068[] = {P14_76786, TX(1711), ({ const Value t178069[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3162, undefined, t178069, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178068, uint32_t(3)); });
(void)({ const Value t178070[] = {P14_76786, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5881, undefined, t178070, uint32_t(7)); });
(void)({ const Value t178071 = P14_76786; ({ const Value t178072[] = {({ const Value t178073[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3162, undefined, t178073, uint32_t(5)); }), TX(2349)}; invoke(t178071, NM(154), SITE(116070), t178072, uint32_t(2)); }); });
(void)({ const Value t178074 = P14_76786; ({ const Value t178075[] = {({ const Value t178076[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3163, undefined, t178076, uint32_t(3)); }), TX(2304)}; invoke(t178074, NM(154), SITE(116071), t178075, uint32_t(2)); }); });
(void)({ const Value t178077 = P14_76786; ({ const Value t178078[] = {({ const Value t178079[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t178079, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t178077, NM(154), SITE(116072), t178078, uint32_t(2)); }); });
return undefined;
}
// nose 107325
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76859 = c[0]; 
(void)({ const Value t178409 = P14_76859; ({ const Value t178410[] = {({ const Value t178411[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3162, undefined, t178411, uint32_t(5)); }), TX(2336)}; invoke(t178409, NM(154), SITE(116170), t178410, uint32_t(2)); }); });
(void)({ const Value t178412 = P14_76859; ({ const Value t178413[] = {({ const Value t178414[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3162, undefined, t178414, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t178412, NM(192), SITE(116171), t178413, uint32_t(4)); }); });
(void)({ Value t178416 = ({ const Value t178415[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3162, undefined, t178415, uint32_t(5)); }); f4036(P14_76859, t178416, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t178417 = P14_76859; ({ const Value t178418[] = {TX(1711), ({ const Value t178419[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3162, undefined, t178419, uint32_t(5)); })}; invoke(t178417, NM(217), SITE(116172), t178418, uint32_t(2)); }); });
(void)({ const Value t178420 = P14_76859; ({ const Value t178421[] = {({ const Value t178422[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3162, undefined, t178422, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t178420, NM(154), SITE(116173), t178421, uint32_t(3)); }); });
return undefined;
}
// v 108423
Value f13075(Value q2_77094, Value x_77088, Value z_77090, Value y_77089) { Globals& G = *now_; 
return ({ const Value t180314[] = {add(({ const Value t180319 = ({ const Value t180317 = ({ const Value t180315 = q2_77094; ({ const Value t180316[] = {TX(183)}; invoke(t180315, NM(45), SITE(116797), t180316, uint32_t(1)); }); }); ({ const Value t180318[] = {Value(function(w13076, "", 1, {x_77088, z_77090, y_77089}, 2))}; invoke(t180317, NM(41), SITE(116798), t180318, uint32_t(1)); }); }); ({ const Value t180320[] = {TX(183)}; invoke(t180319, NM(42), SITE(116799), t180320, uint32_t(1)); }); }), TX(8696))}; call(G.s_3291, undefined, t180314, uint32_t(1)); });
}
// R 109926
Value w13119(const Call& c) { (void)c;     Value n3_77485 = c[0]; 
return Value((Jround((num(n3_77485) * 100.0)) / 100.0));
}
// draw 110347
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77731 = c[0]; 
Value c2_77732 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_77733 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t184144[] = {P14_77731, Value(3.6)}; call(G.stalks_3330, undefined, t184144, uint32_t(2)); });
for (Walk t184145(listed({Value((-1.0)), Value(1.0)})); t184145.next();) { Value k_77734 = t184145.now();
{
(void)({ const Value t184146[] = {P14_77731, listed({listed({Value((num(k_77734) * 5.0)), Value(0.2)}), listed({Value((num(k_77734) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_77732}; call(G.spoke2_3328, undefined, t184146, uint32_t(5)); });
(void)({ const Value t184147 = P14_77731; ({ const Value t184148[] = {({ const Value t184149[] = {glue({Value((num(k_77734) * 8.4)), TX(9371), Value((num(k_77734) * 13.6)), TX(9372), Value((num(k_77734) * 13.4)), TX(9373), Value((num(k_77734) * 9.2)), TX(9374)})}; call(G.shut_3318, undefined, t184149, uint32_t(1)); }), e_77733}; invoke(t184147, NM(154), SITE(118122), t184148, uint32_t(2)); }); });
}
}
(void)({ const Value t184150[] = {P14_77731, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_77732}; call(G.spoke2_3328, undefined, t184150, uint32_t(5)); });
(void)({ const Value t184151 = P14_77731; ({ const Value t184152[] = {({ const Value t184153[] = {TX(9375)}; call(G.shut_3318, undefined, t184153, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t184151, NM(154), SITE(118123), t184152, uint32_t(3)); }); });
(void)({ const Value t184154[] = {P14_77731, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3327, undefined, t184154, uint32_t(4)); });
(void)({ const Value t184155 = P14_77731; ({ const Value t184156[] = {TX(9376), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t184155, NM(156), SITE(118124), t184156, uint32_t(4)); }); });
(void)({ const Value t184157 = P14_77731; ({ const Value t184158[] = {({ const Value t184159[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184159, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t184157, NM(154), SITE(118125), t184158, uint32_t(2)); }); });
(void)({ const Value t184160 = P14_77731; ({ const Value t184161[] = {({ const Value t184162[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184162, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t184160, NM(192), SITE(118126), t184161, uint32_t(4)); }); });
(void)({ const Value t184163 = P14_77731; ({ const Value t184164[] = {({ const Value t184165[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3320, undefined, t184165, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t184163, NM(156), SITE(118127), t184164, uint32_t(4)); }); });
(void)({ const Value t184166 = P14_77731; ({ const Value t184167[] = {({ const Value t184168[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184168, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t184166, NM(156), SITE(118128), t184167, uint32_t(4)); }); });
(void)({ const Value t184169 = P14_77731; ({ const Value t184170[] = {({ const Value t184171[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184171, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t184169, NM(154), SITE(118129), t184170, uint32_t(2)); }); });
(void)({ const Value t184172 = P14_77731; ({ const Value t184173[] = {({ const Value t184174[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184174, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t184172, NM(156), SITE(118130), t184173, uint32_t(4)); }); });
return undefined;
}
// bonnet 111131
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77849 = c[0]; 
Value b_77850 = ({ const Value t185856[] = {TX(9728)}; call(G.shut_3318, undefined, t185856, uint32_t(1)); });
(void)({ const Value t185857 = P14_77849; ({ const Value t185858[] = {b_77850, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185857, NM(192), SITE(118682), t185858, uint32_t(4)); }); });
(void)({ const Value t185859 = P14_77849; ({ const Value t185860[] = {({ const Value t185861[] = {TX(9729)}; call(G.run4_3319, undefined, t185861, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185859, NM(156), SITE(118683), t185860, uint32_t(4)); }); });
(void)({ const Value t185862 = P14_77849; ({ const Value t185863[] = {({ const Value t185864[] = {TX(9730)}; call(G.run4_3319, undefined, t185864, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185862, NM(156), SITE(118684), t185863, uint32_t(4)); }); });
(void)({ const Value t185865 = P14_77849; ({ const Value t185866[] = {({ const Value t185867[] = {TX(9731)}; call(G.run4_3319, undefined, t185867, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185865, NM(156), SITE(118685), t185866, uint32_t(4)); }); });
(void)({ const Value t185868 = P14_77849; ({ const Value t185869[] = {({ const Value t185870[] = {TX(9732)}; call(G.run4_3319, undefined, t185870, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185868, NM(156), SITE(118686), t185869, uint32_t(4)); }); });
return undefined;
}
// draw 112562
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78170 = c[0]; 
Value o_78171 = ({ const Value t188539[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t188539, uint32_t(3)); });
(void)({ const Value t188540 = P14_78170; ({ const Value t188541[] = {o_78171, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t188540, NM(156), SITE(119588), t188541, uint32_t(4)); }); });
(void)({ const Value t188542 = P14_78170; ({ const Value t188543[] = {({ const Value t188544[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t188544, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t188542, NM(156), SITE(119589), t188543, uint32_t(4)); }); });
(void)({ const Value t188545 = P14_78170; ({ const Value t188546[] = {({ const Value t188547[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t188547, uint32_t(3)); }), Value(0.3), TX(22), Value(0.7)}; invoke(t188545, NM(156), SITE(119590), t188546, uint32_t(4)); }); });
(void)({ const Value t188548 = P14_78170; ({ const Value t188549[] = {TX(10202), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t188548, NM(169), SITE(119591), t188549, uint32_t(2)); }); });
(void)({ const Value t188550 = P14_78170; ({ const Value t188551[] = {TX(10203), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t188550, NM(154), SITE(119592), t188551, uint32_t(2)); }); });
Value H5_78172 = TX(10204);
(void)({ const Value t188552 = P14_78170; ({ const Value t188553[] = {H5_78172, TX(2304)}; invoke(t188552, NM(154), SITE(119593), t188553, uint32_t(2)); }); });
(void)({ const Value t188554 = P14_78170; ({ const Value t188555[] = {H5_78172, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t188554, NM(192), SITE(119594), t188555, uint32_t(4)); }); });
(void)({ const Value t188556 = P14_78170; ({ const Value t188557[] = {H5_78172, Value(0.4), TX(1408), Value(0.8)}; invoke(t188556, NM(156), SITE(119595), t188557, uint32_t(4)); }); });
(void)({ const Value t188558 = P14_78170; ({ const Value t188559[] = {({ const Value t188560[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box6_3371, undefined, t188560, uint32_t(5)); }), TX(22)}; invoke(t188558, NM(154), SITE(119596), t188559, uint32_t(2)); }); });
return undefined;
}
// draw 113378
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78317 = c[0]; 
Value o_78318 = ({ const Value t189902[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t189902, uint32_t(3)); });
(void)({ const Value t189903 = P14_78317; ({ const Value t189904[] = {o_78318, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t189903, NM(156), SITE(120142), t189904, uint32_t(4)); }); });
(void)({ const Value t189905 = P14_78317; ({ const Value t189906[] = {({ const Value t189907[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t189907, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t189905, NM(156), SITE(120143), t189906, uint32_t(4)); }); });
Value H5_78319 = TX(10524);
(void)({ const Value t189908 = P14_78317; ({ const Value t189909[] = {H5_78319, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t189908, NM(154), SITE(120144), t189909, uint32_t(2)); }); });
(void)({ const Value t189910 = P14_78317; ({ const Value t189911[] = {H5_78319, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t189910, NM(192), SITE(120145), t189911, uint32_t(4)); }); });
(void)({ const Value t189912 = P14_78317; ({ const Value t189913[] = {H5_78319, Value(0.4), TX(1408), Value(0.7)}; invoke(t189912, NM(156), SITE(120146), t189913, uint32_t(4)); }); });
(void)({ const Value t189914 = P14_78317; ({ const Value t189915[] = {TX(10525), TX(1408), Value(0.8)}; invoke(t189914, NM(154), SITE(120147), t189915, uint32_t(3)); }); });
(void)({ const Value t189916 = P14_78317; ({ const Value t189917[] = {TX(10526), Value(0.4), TX(1408), Value(0.6)}; invoke(t189916, NM(1709), SITE(120148), t189917, uint32_t(4)); }); });
(void)({ const Value t189918 = P14_78317; ({ const Value t189919[] = {({ const Value t189920[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3370, undefined, t189920, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t189918, NM(154), SITE(120149), t189919, uint32_t(2)); }); });
(void)({ const Value t189921 = P14_78317; ({ const Value t189922[] = {({ const Value t189923[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3370, undefined, t189923, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t189921, NM(156), SITE(120150), t189922, uint32_t(4)); }); });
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
// draw 119405
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79987 = c[0]; Value L2_79988 = c[1]; Value X_79989 = c[2]; 
(void)({ const Value t200799 = P14_79987; ({ const Value t200800[] = {glue({TX(12578), ({ const Value t200801[] = {Value((num(L2_79988) - 4.0))}; call(G.N5_3479, undefined, t200801, uint32_t(1)); })}), Value(1.4), TX(1408), Value(0.7)}; invoke(t200799, NM(156), SITE(124174), t200800, uint32_t(4)); }); });
Value q2_79990 = ({ const Value t200802[] = {Value((num(L2_79988) * 0.5))}; call(X_79989, undefined, t200802, uint32_t(1)); });
(void)({ const Value t200803[] = {P14_79987, glue({TX(2295), ({ const Value t200804[] = {Value((num(q2_79990) * 0.62))}; call(G.N5_3479, undefined, t200804, uint32_t(1)); }), TX(8003), ({ const Value t200805[] = {Value((num(q2_79990) * 0.62))}; call(G.N5_3479, undefined, t200805, uint32_t(1)); }), TX(25), ({ const Value t200806[] = {Value((num(L2_79988) - 8.0))}; call(G.N5_3479, undefined, t200806, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3485, undefined, t200803, uint32_t(4)); });
(void)({ const Value t200807[] = {P14_79987, glue({TX(2295), ({ const Value t200808[] = {Value((num(q2_79990) * 0.12))}; call(G.N5_3479, undefined, t200808, uint32_t(1)); }), TX(12520), ({ const Value t200809[] = {Value((num(q2_79990) * 0.12))}; call(G.N5_3479, undefined, t200809, uint32_t(1)); }), TX(25), ({ const Value t200810[] = {Value((num(L2_79988) - 10.0))}; call(G.N5_3479, undefined, t200810, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t200807, uint32_t(4)); });
(void)({ const Value t200811[] = {P14_79987, Value((num(q2_79990) * 0.62)), Value((num(q2_79990) * 0.62)), Value(0.0), add(L2_79988, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3480, undefined, t200811, uint32_t(7)); });
(void)({ const Value t200812 = P14_79987; ({ const Value t200813[] = {({ const Value t200814[] = {Value(((-num(q2_79990)) * 0.5)), Value((num(L2_79988) - 9.0)), Value((num(q2_79990) * 0.5)), Value((num(L2_79988) - 5.0)), Value(1.5)}; call(G.box7_3488, undefined, t200814, uint32_t(5)); }), TX(1407), Value(0.9)}; invoke(t200812, NM(154), SITE(124175), t200813, uint32_t(3)); }); });
(void)({ const Value t200815 = P14_79987; ({ const Value t200816[] = {glue({TX(2295), ({ const Value t200817[] = {Value(((-num(q2_79990)) * 0.5))}; call(G.N5_3479, undefined, t200817, uint32_t(1)); }), TX(25), ({ const Value t200818[] = {Value((num(L2_79988) - 9.6))}; call(G.N5_3479, undefined, t200818, uint32_t(1)); }), TX(2296), ({ const Value t200819[] = {Value((num(q2_79990) * 0.5))}; call(G.N5_3479, undefined, t200819, uint32_t(1)); }), TX(25), ({ const Value t200820[] = {Value((num(L2_79988) - 9.6))}; call(G.N5_3479, undefined, t200820, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.7)}; invoke(t200815, NM(156), SITE(124176), t200816, uint32_t(4)); }); });
for (Walk t200821(listed({Value(0.12), Value(0.88)})); t200821.next();) { Value y_79991 = t200821.now();
{ double i_79992 = 0.0;
for (; (i_79992 < 5.0); (i_79992 = (i_79992 + 1.0))) {
(void)({ const Value t200823 = P14_79987; ({ const Value t200824[] = {({ const Value t200825[] = {Value(((num(q2_79990) * (0.2 + (i_79992 * 0.16))) - 0.8)), Value(((num(L2_79988) * num(y_79991)) - 0.8)), Value(((num(q2_79990) * (0.2 + (i_79992 * 0.16))) + 0.8)), Value(((num(L2_79988) * num(y_79991)) + 0.8)), Value(0.79)}; call(G.box7_3488, undefined, t200825, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t200823, NM(169), SITE(124177), t200824, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 119562
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80093 = c[0]; Value L2_80094 = c[1]; Value X_80095 = c[2]; 
const Value t201065 = listOf(({ const Value t201064[] = {P14_80093, L2_80094, X_80095, made(SHAPE(1895), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201064, uint32_t(4)); })); Value x_80096 = element(t201065, 0.0); Value y_80097 = element(t201065, 1.0);
(void)({ const Value t201066[] = {P14_80093, ({ const Value t201067[] = {Value((num(x_80096) * 0.84)), Value(0.0), Value((num(x_80096) * 0.36)), Value((num(y_80097) - 2.0))}; call(G.between4_3493, undefined, t201067, uint32_t(4)); }), Value(0.0), y_80097, Value(0.08)}; call(G.raise_3486, undefined, t201066, uint32_t(5)); });
(void)({ const Value t201068[] = {P14_80093, ({ const Value t201069[] = {Value((num(x_80096) * 0.84)), Value(0.0), Value((num(x_80096) * 0.36)), Value((num(y_80097) - 2.0))}; call(G.two5_3491, undefined, t201069, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201068, uint32_t(3)); });
for (Walk t201070(listed({Value((-1.0)), Value(1.0)})); t201070.next();) { Value s2_80098 = t201070.now();
{
Value V3_80099 = glue({TX(2295), ({ const Value t201071[] = {Value(((num(s2_80098) * num(x_80096)) * 0.05))}; call(G.N5_3479, undefined, t201071, uint32_t(1)); }), TX(25), ({ const Value t201072[] = {Value((num(L2_80094) * 0.42))}; call(G.N5_3479, undefined, t201072, uint32_t(1)); }), TX(2296), ({ const Value t201073[] = {Value(((num(s2_80098) * num(x_80096)) * 0.46))}; call(G.N5_3479, undefined, t201073, uint32_t(1)); }), TX(25), ({ const Value t201074[] = {Value((num(L2_80094) * 0.36))}; call(G.N5_3479, undefined, t201074, uint32_t(1)); }), TX(2296), ({ const Value t201075[] = {Value(((num(s2_80098) * num(x_80096)) * 0.4))}; call(G.N5_3479, undefined, t201075, uint32_t(1)); }), TX(25), ({ const Value t201076[] = {Value((num(L2_80094) * 0.56))}; call(G.N5_3479, undefined, t201076, uint32_t(1)); }), TX(2296), ({ const Value t201077[] = {Value(((num(s2_80098) * num(x_80096)) * 0.05))}; call(G.N5_3479, undefined, t201077, uint32_t(1)); }), TX(25), ({ const Value t201078[] = {Value((num(L2_80094) * 0.6))}; call(G.N5_3479, undefined, t201078, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201079 = P14_80093; ({ const Value t201080[] = {V3_80099, TX(1408), Value(0.94)}; invoke(t201079, NM(154), SITE(124213), t201080, uint32_t(3)); }); });
{ double i_80100 = 1.0;
for (; (i_80100 < 8.0); (i_80100 = (i_80100 + 1.0))) {
{
double u_80101 = (num(x_80096) * (0.05 + ((0.39 * i_80100) / 8.0)));
(void)({ const Value t201082 = P14_80093; ({ const Value t201083[] = {glue({TX(2295), ({ const Value t201084[] = {Value((num(s2_80098) * u_80101))}; call(G.N5_3479, undefined, t201084, uint32_t(1)); }), TX(25), ({ const Value t201085[] = {Value((num(L2_80094) * 0.41))}; call(G.N5_3479, undefined, t201085, uint32_t(1)); }), TX(2296), ({ const Value t201086[] = {Value(((num(s2_80098) * u_80101) * 0.96))}; call(G.N5_3479, undefined, t201086, uint32_t(1)); }), TX(25), ({ const Value t201087[] = {Value((num(L2_80094) * 0.57))}; call(G.N5_3479, undefined, t201087, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.16)}; invoke(t201082, NM(156), SITE(124214), t201083, uint32_t(4)); }); });
}
} }
(void)({ const Value t201088 = P14_80093; ({ const Value t201089[] = {V3_80099, Value(0.7), TX(2299), Value(0.7)}; invoke(t201088, NM(156), SITE(124215), t201089, uint32_t(4)); }); });
}
}
(void)({ const Value t201090 = P14_80093; ({ const Value t201091[] = {glue({TX(2295), ({ const Value t201092[] = {Value((num(x_80096) * 0.6))}; call(G.N5_3479, undefined, t201092, uint32_t(1)); }), TX(25), ({ const Value t201093[] = {Value((num(L2_80094) * 0.5))}; call(G.N5_3479, undefined, t201093, uint32_t(1)); }), TX(2296), ({ const Value t201094[] = {Value((num(x_80096) * 0.8))}; call(G.N5_3479, undefined, t201094, uint32_t(1)); }), TX(25), ({ const Value t201095[] = {Value((num(L2_80094) * 0.42))}; call(G.N5_3479, undefined, t201095, uint32_t(1)); }), TX(2296), ({ const Value t201096[] = {Value((num(x_80096) * 0.76))}; call(G.N5_3479, undefined, t201096, uint32_t(1)); }), TX(25), ({ const Value t201097[] = {Value((num(L2_80094) * 0.56))}; call(G.N5_3479, undefined, t201097, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201090, NM(154), SITE(124216), t201091, uint32_t(3)); }); });
return undefined;
}
// draw 119592
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80112 = c[0]; Value L2_80113 = c[1]; Value X_80114 = c[2]; 
const Value t201134 = listOf(({ const Value t201133[] = {P14_80112, L2_80113, X_80114, made(SHAPE(1895), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201133, uint32_t(4)); })); Value x_80115 = element(t201134, 0.0); Value y_80116 = element(t201134, 1.0);
(void)({ const Value t201135[] = {P14_80112, ({ const Value t201136[] = {Value((num(x_80115) * 0.92)), Value(0.0), Value((num(x_80115) * 0.52)), Value((num(y_80116) - 2.0)), Value(4.0)}; call(G.between4_3493, undefined, t201136, uint32_t(5)); }), Value(0.0), y_80116, Value(0.08)}; call(G.raise_3486, undefined, t201135, uint32_t(5)); });
(void)({ const Value t201137[] = {P14_80112, ({ const Value t201138[] = {Value((num(x_80115) * 0.92)), Value(0.0), Value((num(x_80115) * 0.52)), Value((num(y_80116) - 2.0)), Value(4.0)}; call(G.two5_3491, undefined, t201138, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3485, undefined, t201137, uint32_t(4)); });
(void)({ const Value t201139[] = {P14_80112, Value((num(x_80115) * 1.18)), Value((num(x_80115) * 1.3)), Value(0.0), add(L2_80113, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201139, uint32_t(8)); });
for (Walk t201140(listed({Value((-1.0)), Value(1.0)})); t201140.next();) { Value s2_80117 = t201140.now();
{
Value V3_80118 = glue({TX(2295), ({ const Value t201141[] = {Value(((num(s2_80117) * num(x_80115)) * 0.34))}; call(G.N5_3479, undefined, t201141, uint32_t(1)); }), TX(25), ({ const Value t201142[] = {Value((num(L2_80113) * 0.13))}; call(G.N5_3479, undefined, t201142, uint32_t(1)); }), TX(2296), ({ const Value t201143[] = {Value(((num(s2_80117) * num(x_80115)) * 0.74))}; call(G.N5_3479, undefined, t201143, uint32_t(1)); }), TX(25), ({ const Value t201144[] = {Value((num(L2_80113) * 0.08))}; call(G.N5_3479, undefined, t201144, uint32_t(1)); }), TX(2296), ({ const Value t201145[] = {Value(((num(s2_80117) * num(x_80115)) * 0.8))}; call(G.N5_3479, undefined, t201145, uint32_t(1)); }), TX(25), ({ const Value t201146[] = {Value((num(L2_80113) * 0.13))}; call(G.N5_3479, undefined, t201146, uint32_t(1)); }), TX(2296), ({ const Value t201147[] = {Value(((num(s2_80117) * num(x_80115)) * 0.46))}; call(G.N5_3479, undefined, t201147, uint32_t(1)); }), TX(25), ({ const Value t201148[] = {Value((num(L2_80113) * 0.2))}; call(G.N5_3479, undefined, t201148, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201149 = P14_80112; ({ const Value t201150[] = {V3_80118, TX(1408), Value(0.94)}; invoke(t201149, NM(154), SITE(124220), t201150, uint32_t(3)); }); });
{ double i_80119 = 1.0;
for (; (i_80119 < 7.0); (i_80119 = (i_80119 + 1.0))) {
{
double u_80120 = (num(x_80115) * (0.38 + ((0.36 * i_80119) / 7.0)));
(void)({ const Value t201152 = P14_80112; ({ const Value t201153[] = {glue({TX(2295), ({ const Value t201154[] = {Value((num(s2_80117) * u_80120))}; call(G.N5_3479, undefined, t201154, uint32_t(1)); }), TX(25), ({ const Value t201155[] = {Value((num(L2_80113) * 0.12))}; call(G.N5_3479, undefined, t201155, uint32_t(1)); }), TX(2296), ({ const Value t201156[] = {Value((num(s2_80117) * u_80120))}; call(G.N5_3479, undefined, t201156, uint32_t(1)); }), TX(25), ({ const Value t201157[] = {Value((num(L2_80113) * 0.17))}; call(G.N5_3479, undefined, t201157, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.15)}; invoke(t201152, NM(156), SITE(124221), t201153, uint32_t(4)); }); });
}
} }
(void)({ const Value t201158 = P14_80112; ({ const Value t201159[] = {V3_80118, Value(0.6), TX(2299), Value(0.7)}; invoke(t201158, NM(156), SITE(124222), t201159, uint32_t(4)); }); });
}
}
return undefined;
}
// tex 119888
Value w13589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_80262 = c[0]; Value h4_80263 = c[1]; Value t201497 = c[2]; if (t201497.undef()) t201497 = Value(true); Value mips_80264 = t201497; 
Value t_80265 = made(SHAPE(1909), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0))), w_80262, h4_80263, mips_80264});
(void)({ const Value t201498 = self; ({ const Value t201499[] = {TX(12591), get(t_80265, NM(1), SITE(124301)), w_80262, h4_80263, mips_80264}; invoke(t201498, NM(935), SITE(124302), t201499, uint32_t(5)); }); });
return t_80265;
}
// function 120199
Value w13626(const Call& c) { (void)c;     Value a2_80364 = c[0]; Value b_80365 = c[1]; 
return Value(({ Value t201860 = get(element(a2_80364, 1.0), NM(1094), SITE(124747)); (num(t201860) - num(get(element(b_80365, 1.0), NM(1094), SITE(124748)))); }));
}
// function 121744
Value w13757(const Call& c) { (void)c;     Value q2_81207 = c[0]; 
return Value((equal(element(q2_81207, 0.0), TX(1705)) && !truthy(get(element(q2_81207, 3.0), NM(141), SITE(126664)))));
}
// door 124553
Value w14055(const Call& c) { (void)c;     Value D9_82774 = c[0]; 
(void)({ const Value t208193 = D9_82774; ({ const Value t208194[] = {TX(12848), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t208193, NM(154), SITE(129955), t208194, uint32_t(2)); }); });
(void)({ const Value t208195 = D9_82774; ({ const Value t208196[] = {TX(12848), Value(0.4), TX(1408), Value(0.7)}; invoke(t208195, NM(306), SITE(129956), t208196, uint32_t(4)); }); });
(void)({ const Value t208197 = D9_82774; ({ const Value t208198[] = {TX(12849), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t208197, NM(156), SITE(129957), t208198, uint32_t(4)); }); });
(void)({ const Value t208199 = D9_82774; ({ const Value t208200[] = {TX(12850), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t208199, NM(154), SITE(129958), t208200, uint32_t(4)); }); });
(void)({ const Value t208201 = D9_82774; ({ const Value t208202[] = {TX(12851), TX(1408), Value(0.85), Value(1.5)}; invoke(t208201, NM(154), SITE(129959), t208202, uint32_t(4)); }); });
(void)({ const Value t208203 = D9_82774; ({ const Value t208204[] = {TX(12852), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t208203, NM(154), SITE(129960), t208204, uint32_t(4)); }); });
(void)({ const Value t208205 = D9_82774; ({ const Value t208206[] = {TX(12852), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(3.0)}; invoke(t208205, NM(192), SITE(129961), t208206, uint32_t(3)); }); });
(void)({ const Value t208207 = D9_82774; ({ const Value t208208[] = {TX(12853), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208207, NM(154), SITE(129962), t208208, uint32_t(2)); }); });
(void)({ const Value t208209 = D9_82774; ({ const Value t208210[] = {TX(12853), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t208209, NM(306), SITE(129963), t208210, uint32_t(4)); }); });
return undefined;
}
// lights 125509
Value w14122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82972 = c[0]; Value L2_82973 = c[1]; Value a2_82974 = restArgs(c, 2); 
(void)({ const Value t209346 = a2_82974; set(self, NM(545), t209346, SITE(130536)); t209346; });
return undefined;
}
// function 125549
Value w14130(const Call& c) { (void)c;   const Value L2_82994 = c.fn->held_()[0];  Value v_82995 = c[0]; 
Value q2_82996 = ({ const Value t209372 = L2_82994; ({ const Value t209373[] = {v_82995}; invoke(t209372, NM(229), SITE(130559), t209373, uint32_t(1)); }); });
return ({ const Value t209374 = q2_82996; ({ const Value t209375[] = {Value(function(w14131, "", 2, {v_82995}, 2))}; invoke(t209374, NM(41), SITE(130560), t209375, uint32_t(1)); }); });
}
// clamp13 125689
Value w14142(const Call& c) { (void)c;     Value x_83085 = c[0]; Value t209629 = c[1]; if (t209629.undef()) t209629 = Value(0.0); Value a2_83086 = t209629; Value t209630 = c[2]; if (t209630.undef()) t209630 = Value(1.0); Value b_83087 = t209630; 
return (less(x_83085, a2_83086, 0) ? a2_83086 : (less(x_83085, b_83087, 1) ? b_83087 : x_83085));
}
// car 126276
Value w14264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83290 = c[0]; Value a2_83291 = c[1]; Value b_83292 = c[2]; Value s2_83293 = c[3]; Value t209985 = c[4]; if (t209985.undef()) t209985 = Value(object()); Value o_83294 = t209985; 
Value x_83295 = get(self, NM(0), SITE(131091));
(void)({ const Value t209986 = x_83295; invoke(t209986, NM(54), SITE(131092), nullptr, uint32_t(0)); });
(void)({ const Value t209987 = x_83295; ({ const Value t209988[] = {a2_83291, b_83292}; invoke(t209987, NM(153), SITE(131093), t209988, uint32_t(2)); }); });
(void)({ const Value t209989 = x_83295; ({ const Value t209990[] = {Value((1.0 / num(get(self, NM(107), SITE(131094))))), Value(((-1.0) / num(get(self, NM(107), SITE(131095)))))}; invoke(t209989, NM(128), SITE(131096), t209990, uint32_t(2)); }); });
(void)({ double t209994 = (num(get(self, NM(107), SITE(131097))) * num(s2_83293)); f1558(x_83295, i_83290, Value(0.0), Value(0.0), Value(t209994), ({ Obj* t209991 = object(3); t209991->put(NM(1072), Value(false)); copyInto(t209991, o_83294); copyInto(t209991, (({ Value t209993 = get(o_83294, NM(990), SITE(131099)); !equal(t209993, ({ 0.0; undefined; })); }) ? made(SHAPE(1979), {({ const Value t209992[] = {i_83290, get(o_83294, NM(990), SITE(131098))}; call(G.paintOf2_1073, undefined, t209992, uint32_t(2)); })}) : Value(object()))); Value{t209991}; })); });
(void)({ const Value t209995 = x_83295; invoke(t209995, NM(61), SITE(131100), nullptr, uint32_t(0)); });
return undefined;
}
// state 127136
Value w14370(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// mix13 127506
Value w14405(const Call& c) { (void)c;     Value a2_83806 = c[0]; Value b_83807 = c[1]; Value f3_83808 = c[2]; 
return add(a2_83806, Value(((num(b_83807) - num(a2_83806)) * num(f3_83808))));
}
// wants 129180
Value w14531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1305), SITE(133478));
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
// lean 130228
Value w14595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84921 = c[0]; Value a2_84922 = c[1]; Value d_84923 = c[2]; 
(void)({ const Value t214888 = p_84921; const Value t214890 = get(t214888, NM(143), SITE(134776)); const Value t214891 = add(t214890, a2_84922); set(t214888, NM(143), t214891, SITE(134777)); t214891; });
(void)({ const Value t214892 = p_84921; const Value t214894 = get(t214892, NM(603), SITE(134778)); const Value t214895 = add(t214894, Value(((-num(d_84923)) * std::sin(num(a2_84922))))); set(t214892, NM(603), t214895, SITE(134779)); t214895; });
(void)({ const Value t214896 = p_84921; const Value t214898 = get(t214896, NM(339), SITE(134780)); const Value t214899 = add(t214898, Value((num(d_84923) * (1.0 - std::cos(num(a2_84922)))))); set(t214896, NM(339), t214899, SITE(134781)); t214899; });
return undefined;
}
// function 131140
Value w14669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_85454 = c[0]; 
(void)({ const Value t216210 = global(NM(2151), SITE(136050)); ({ const Value t216211[] = {TX(13286), get(e_85454, NM(2312), SITE(136051))}; invoke(t216210, NM(58), SITE(136052), t216211, uint32_t(2)); }); });
(void)({ const Value t216212 = null; set(self, NM(2509), t216212, SITE(136053)); t216212; });
(void)({ const Value t216213 = TX(13288); set(get(self, NM(3275), SITE(136054)), NM(3276), t216213, SITE(136055)); t216213; });
return undefined;
}
// fresh 132246
Value w14797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217565 = made(SHAPE(2061), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(93), SITE(137492)), get(self, NM(93), SITE(137493))}); set(self, NM(907), t217565, SITE(137494)); t217565; });
(void)({ const double t217566 = G.READY_3951; set(self, NM(2361), Value(t217566), SITE(137495)); t217566; });
return undefined;
}
// function 132306
Value w14807(const Call& c) { (void)c;   const Value stay_85898 = c.fn->held_()[0];  const Value t217770 = listOf(c[0]); Value k2_85901 = element(t217770, 0.0); 
return ({ const Value t217771 = stay_85898; ({ const Value t217772[] = {k2_85901}; invoke(t217771, NM(10), SITE(137662), t217772, uint32_t(1)); }); });
}
// greet 132465
Value w14811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_85905 = get(self, NM(3344), SITE(137680));
if (!truthy(get(self, NM(3343), SITE(137681)))) {
return undefined;
}
(void)({ const bool t217790 = false; set(self, NM(3343), Value(t217790), SITE(137682)); t217790; });
(void)({ const Value t217791 = self; ({ const Value t217792[] = {Value((0.1 + (0.2 * num(L2_85905))))}; invoke(t217791, NM(3097), SITE(137683), t217792, uint32_t(1)); }); });
if (truthy(get(self, NM(3349), SITE(137684)))) {
(void)({ const Value t217793 = self; ({ const Value t217794[] = {Value(0.45), Value(0.0), listed({TX(712), TX(955), TX(925)}), made(SHAPE(2067), {Value(0.2), Value(1.2)})}; invoke(t217793, NM(3346), SITE(137685), t217794, uint32_t(4)); }); });
} else {
if (less(L2_85905, Value(0.85), 1)) {
{
(void)({ const Value t217795 = self; ({ const Value t217796[] = {Value(0.6), Value(0.0), listed({TX(772), TX(955), TX(1203)}), made(SHAPE(2067), {Value(0.35), Value(1.0)})}; invoke(t217795, NM(3346), SITE(137686), t217796, uint32_t(4)); }); });
(void)({ const Value t217797 = self; ({ const Value t217798[] = {Value(0.5), Value(0.0), TX(13462), made(SHAPE(2064), {Value(2.5)})}; invoke(t217797, NM(3346), SITE(137687), t217798, uint32_t(4)); }); });
}
} else {
if (less(L2_85905, Value(0.5), 1)) {
(void)({ const Value t217799 = self; ({ const Value t217800[] = {Value(0.25), Value(0.0), listed({TX(955), TX(1203), TX(13462)}), made(SHAPE(2067), {Value(0.1), Value(1.2)})}; invoke(t217799, NM(3346), SITE(137688), t217800, uint32_t(4)); }); });
}
}
}
return undefined;
}
// maybe 132808
Value w14835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85987 = c[0]; Value pri_85988 = c[1]; Value g_85989 = c[2]; Value o_85990 = c[3]; 
if (({ Value t218285 = ({ const Value t218282 = self; invoke(t218282, NM(1274), SITE(138155), nullptr, uint32_t(0)); }); less(t218285, Value((1.0 - ({ double t218284 = (1.0 - num(({ const Value t218283[] = {p_85987, Value(0.0), Value(0.98)}; call(G.lim2_3967, undefined, t218283, uint32_t(3)); }))); Jpow(t218284, (2.0 * num(get(self, NM(3328), SITE(138156))))); }))), 0); })) {
return ({ const Value t218286 = self; ({ const Value t218287[] = {pri_85988, g_85989, o_85990}; invoke(t218286, NM(857), SITE(138157), t218287, uint32_t(3)); }); });
}
return undefined;
}
// function 133290
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value e_86255 = c[0]; 
return Value((({ Value t219431 = ({ const Value t219428[] = {e_86255, TX(1766), TX(1765), TX(791)}; call(G.at9_3975, undefined, t219428, uint32_t(4)); }); (num(t219431) * num(({ const Value t219429 = e_86255; ({ const Value t219430[] = {Value(0.0), Value(5.0)}; invoke(t219429, NM(350), SITE(139098), t219430, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133318
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value e_86280 = c[0]; 
return Value(({ double t219608 = ({ Value t219605 = ({ const Value t219602[] = {e_86280, TX(13508), TX(1760), TX(13509)}; call(G.at9_3975, undefined, t219602, uint32_t(4)); }); (num(t219605) * num(({ const Value t219603 = e_86280; ({ const Value t219604[] = {Value((-2.0)), Value(3.0)}; invoke(t219603, NM(350), SITE(139178), t219604, uint32_t(2)); }); }))); }); (t219608 * num((equal(get(e_86280, NM(348), SITE(139180)), TX(13509)) ? Value(0.7) : ({ const Value t219606 = e_86280; ({ const Value t219607[] = {Value(275.0), Value(105.0)}; invoke(t219606, NM(368), SITE(139179), t219607, uint32_t(2)); }); })))); }));
}
// function 133356
Value w15009(const Call& c) { (void)c;     Value e_86316 = c[0]; 
return Value(({ Value t219810 = ({ const Value t219806 = e_86316; ({ const Value t219807[] = {TX(7380)}; invoke(t219806, NM(6), SITE(139278), t219807, uint32_t(1)); }); }); (num(t219810) * ({ double t219809 = ({ double t219808 = (num(get(e_86316, NM(3414), SITE(139279))) * 1.6); (t219808 + (0.2 * num(get(e_86316, NM(223), SITE(139280))))); }); (t219809 + (0.4 * num(get(e_86316, NM(3415), SITE(139281))))); })); }));
}
// function 133453
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value e_86411 = c[0]; 
return ({ const Value t220472[] = {get(e_86411, NM(70), SITE(139589)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t220472, uint32_t(3)); });
}
// function 133600
Value w15186(const Call& c) { (void)c;     Value e_86501 = c[0]; 
return Value((({ Value t220964 = ({ const Value t220960 = e_86501; ({ const Value t220961[] = {TX(7219), TX(1654)}; invoke(t220960, NM(6), SITE(139831), t220961, uint32_t(2)); }); }); (num(t220964) * num(({ const Value t220962 = e_86501; ({ const Value t220963[] = {Value((-1.0)), Value(4.0)}; invoke(t220962, NM(350), SITE(139832), t220963, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133667
Value w15256(const Call& c) { (void)c;     Value e_86571 = c[0]; 
return ({ const Value t221443 = e_86571; ({ const Value t221444[] = {TX(185)}; invoke(t221443, NM(6), SITE(140102), t221444, uint32_t(1)); }); });
}
// function 133941
Value w15304(const Call& c) { (void)c;   const Value r_86697 = c.fn->held_()[0];  Value k_86703 = c[0]; 
return Value(({ Value t222039 = ({ const Value t222037 = k_86703; ({ const Value t222038[] = {regex(TX(13553), ""), TX(26)}; invoke(t222037, NM(1497), SITE(140604), t222038, uint32_t(2)); }); }); equal(t222039, get(r_86697, NM(877), SITE(140605))); }));
}
// function 133976
Value w15310(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old2_86712 = c.fn->held_()[0];  Value k2_86723 = c[0]; 
return listed({({ Value t222169 = ({ const Value t222167[] = {k2_86723}; call(old2_86712, undefined, t222167, uint32_t(1)); }); add(t222169, Value((20.0 * num(({ const Value t222168 = self; invoke(t222168, NM(1274), SITE(140749), nullptr, uint32_t(0)); }))))); }), k2_86723});
}
// function 134768
Value w15394(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87080 = c[0]; 
return element(H5_87068, k2_87080);
}
// of2 135748
Value f15500(Value n3_87513, Value all6_87511) { 
return ({ const Value t224826 = all6_87511; ({ const Value t224827[] = {Value(function(w15501, "", 1, {n3_87513}, 2))}; invoke(t224826, NM(4), SITE(143294), t224827, uint32_t(1)); }); });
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
// today 137820
Value w15682(const Call& c) { (void)c;      
Value d_88505 = construct(global(NM(486), SITE(145765)), nullptr, uint32_t(0));
return Value(Jround(((num(d_88505) - num(({ const Value t227613[] = {({ const Value t227614 = d_88505; invoke(t227614, NM(3532), SITE(145766), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(486), SITE(145767)), t227613, uint32_t(3)); }))) / 86400000.0)));
}
// name 138661
Value w15784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_88822 = c[0]; 
if (!truthy(code_88822)) {
return TX(26);
}
if (truthy(({ const Value t228793 = code_88822; ({ const Value t228794[] = {TX(25)}; invoke(t228793, NM(241), SITE(147270), t228794, uint32_t(1)); }); }))) {
return ({ const Value t228798 = ({ const Value t228796 = ({ const Value t228795[] = {code_88822}; call(G.codes_4108, undefined, t228795, uint32_t(1)); }); ({ const Value t228797[] = {Value(function(w15785, "", 1, {self}, 2))}; invoke(t228796, NM(41), SITE(147271), t228797, uint32_t(1)); }); }); ({ const Value t228799[] = {TX(13775)}; invoke(t228798, NM(42), SITE(147272), t228799, uint32_t(1)); }); });
}
if (equal(element(code_88822, 0.0), TX(555))) {
return ({ const Value t228806 = ({ Value t228803 = ({ const Value t228800 = self; invoke(t228800, NM(3576), SITE(147273), nullptr, uint32_t(0)); }); element(t228803, num(({ const Value t228801 = code_88822; ({ const Value t228802[] = {Value(1.0)}; invoke(t228801, NM(187), SITE(147274), t228802, uint32_t(1)); }); }))); }); truthy(t228806) ? t228806 : glue({TX(13776), Value((num(({ const Value t228804 = code_88822; ({ const Value t228805[] = {Value(1.0)}; invoke(t228804, NM(187), SITE(147275), t228805, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_88823 = num(element(code_88822, 1.0)); Value d_88824 = element(code_88822, 2.0);
return (truthy(element(listed({TX(13781), TX(13781), TX(13782), TX(13782)}), n3_88823)) ? glue({((n3_88823 < 2.0) ? TX(13777) : TX(13778)), TX(13779), (truthy(Jmod(n3_88823, 2.0)) ? (equal(d_88824, TX(1356)) ? TX(771) : TX(2544)) : (equal(d_88824, TX(1356)) ? TX(35) : TX(32)))}) : glue({TX(13780), Value((n3_88823 + 1.0)), d_88824}));
}
// shiftPay 139876
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89075 = c[0]; 
return Value(({ double t229362 = G.SHIFT_4181; (t229362 + (5.0 * Jround((num(get(s2_89075, NM(18), SITE(147738))) * 0.3)))); }));
}
// title 140386
Value w15989(const Call& c) { (void)c;      
return TX(13845);
}
// show2 140440
Value w16036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89233 = c[0]; Value place6_89234 = c[1]; Value i_89235 = c[2]; Value what_89236 = c[3]; Value parts3_89237 = c[4]; Value hours2_89238 = c[5]; Value t229673 = c[6]; if (t229673.undef()) t229673 = null; Value botched_89239 = t229673; 
(void)({ const Value t229675 = made(SHAPE(2237), {place6_89234, i_89235, what_89236, parts3_89237, Value(Jround(num(({ const Value t229674[] = {Value((3.0 + (num(hours2_89238) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp28_4128, undefined, t229674, uint32_t(3)); })))), botched_89239}); set(s2_89233, NM(1003), t229675, SITE(147975)); t229675; });
return undefined;
}
// price 141284
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value i_89515 = c[0]; 
return ({ const Value t230819[] = {Value((num(get(element(G.CARS3_4143, i_89515), NM(716), SITE(148832))) * 1.3))}; call(G.round52_4133, undefined, t230819, uint32_t(1)); });
}
// function 142402
Value w16232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89709 = c.fn->held_()[0]; const Value c2_89712 = c.fn->held_()[1];  Value x_89732 = c[0]; 
return ({ const Value t231527[] = {s2_89709, c2_89712, x_89732}; call(G.spell2_4255, undefined, t231527, uint32_t(3)); });
}
// function 142717
Value w16359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232496 = self; ({ const Value t232497[] = {Value(0.0)}; invoke(t232496, NM(2495), SITE(150711), t232497, uint32_t(1)); }); });
}
// until 144017
Value w16506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90356 = c[0]; 
if (less(t_90356, get(self, NM(93), SITE(151715)), 1)) {
(void)({ const Value t233431 = self; ({ const Value t233432[] = {TX(48), Value((num(t_90356) - num(get(self, NM(93), SITE(151716)))))}; invoke(t233431, NM(890), SITE(151717), t233432, uint32_t(2)); }); });
}
return self;
}
// S17 144206
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value t_90398 = c[0]; Value a2_90399 = c[1]; Value b_90400 = c[2]; 
return ({ const Value t233477[] = {Value(({ double t233478 = (num(t_90398) - num(a2_90399)); (t233478 / (num(b_90400) - num(a2_90399))); }))}; call(G.ease14_4424, undefined, t233477, uint32_t(1)); });
}
// dim 145353
Value w16760(const Call& c) { Globals& G = *now_; (void)c;   const Value d_90822 = c.fn->held_()[0]; const Value dusk4_90823 = c.fn->held_()[1];  Value c2_90825 = c[0]; Value t234626 = c[1]; if (t234626.undef()) t234626 = Value(1.0); Value a2_90826 = t234626; 
return ({ const Value t234627[] = {({ const Value t234629 = (equal(Value(kindOf(c2_90825)), TX(86)) ? ({ const Value t234628[] = {c2_90825}; call(G.hex11_4501, undefined, t234628, uint32_t(1)); }) : c2_90825); ({ const Value t234630[] = {Value(function(w16761, "", 2, {d_90822, dusk4_90823}, 2))}; invoke(t234629, NM(41), SITE(152546), t234630, uint32_t(1)); }); }), a2_90826}; call(G.css10_4500, undefined, t234627, uint32_t(2)); });
}
// function 145731
Value w16774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90855 = c.fn->held_()[0];  Value p_90870 = c[0]; 
(void)({ const Value t234750 = p_90870; ({ const Value t234751[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1432), G.INK12_4493, Value(0.01)}; invoke(t234750, NM(97), SITE(152667), t234751, uint32_t(7)); }); });
(void)({ const Value t234752 = p_90870; ({ const Value t234753[] = {Value(toStr(get(get(c2_90855, NM(81), SITE(152668)), NM(1638), SITE(152669)))), Value(0.35), Value(0.1), Value(0.2), TX(14757), TX(34), Value(600.0)}; invoke(t234752, NM(93), SITE(152670), t234753, uint32_t(7)); }); });
return undefined;
}
// at 146754
Value w16914(const Call& c) { (void)c;   const Value h4_91229 = c.fn->held_()[0]; const Value g_91228 = c.fn->held_()[1];  Value t_91231 = c[0]; 
return made(SHAPE(2351), {({ const Value t235839 = h4_91229; ({ const Value t235840[] = {t_91231}; invoke(t235839, NM(6), SITE(153459), t235840, uint32_t(1)); }); }), listed({({ const Value t235841 = g_91228; ({ const Value t235842[] = {t_91231}; invoke(t235841, NM(6), SITE(153460), t235842, uint32_t(1)); }); })})});
}
// at 148886
Value w17116(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91766 = c.fn->held_()[0]; const Value w_91765 = c.fn->held_()[1]; const double a2_91763 = num(c.fn->held_()[2]); const Value t2_91769 = c.fn->held_()[3]; const Value t1_91768 = c.fn->held_()[4]; const Value t3_91770 = c.fn->held_()[5]; const Value b_91764 = c.fn->held_()[6]; const Value P14_91761 = c.fn->held_()[7];  Value t_91771 = c[0]; 
if (less(t_91771, t0_91766, 0)) {
return made(SHAPE(2350), {({ const Value t237054 = w_91765; ({ const Value t237055[] = {t_91771}; invoke(t237054, NM(6), SITE(154197), t237055, uint32_t(1)); }); }), listed({Value(function(w17117, "", 1, {Value(a2_91763)}, 2))})});
}
Value u_91772 = (less(t_91771, t2_91769, 0) ? ({ const Value t237056[] = {t_91771, t0_91766, t1_91768}; call(G.S23_4649, undefined, t237056, uint32_t(3)); }) : Value((1.0 - num(({ const Value t237057[] = {t_91771, t2_91769, t3_91770}; call(G.S23_4649, undefined, t237057, uint32_t(3)); }))))); Value x_91773 = ({ const Value t237058[] = {Value((a2_91763 - 0.2)), b_91764, u_91772}; call(G.mix27_4646, undefined, t237058, uint32_t(3)); }); bool up6_91774 = less(t_91771, add(t3_91770, Value(0.8)), 1);
if (up6_91774) {
return made(SHAPE(2350), {({ double t237059 = ((num(t_91771) - num(t3_91770)) - 0.8); f4697(Value(t237059), TX(2705), listed({listed({Value(0.0), Value((a2_91763 - 0.3)), TX(48), made(SHAPE(171), {Value((-1.0))})}), listed({Value((std::fabs(((a2_91763 - 0.3) - num(get(P14_91761, NM(420), SITE(154198))))) / 1.15)), get(P14_91761, NM(420), SITE(154199)), TX(48), made(SHAPE(171), {Value(1.0)})})}), undefined); }), listed({Value(function(w17119, "", 1, {Value(a2_91763)}, 2))})});
}
return made(SHAPE(2386), {made(SHAPE(2387), {TX(2705), Value((num(x_91773) - 0.15)), Value(0.0), TX(14594), t_91771, Value((-1.0)), Value(1.0), TX(6241)}), listed({Value(function(w17121, "", 1, {x_91773}, 2))})});
}
// function 148887
Value w17118(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91776 = c[0]; 
return ({ const Value t237062[] = {p2_91776}; call(G.creeper_3723, undefined, t237062, uint32_t(1)); });
}
// speak 149996
Value w17313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92293 = c[0]; Value id_92294 = c[1]; Value t238587 = c[2]; if (t238587.undef()) t238587 = Value(0.0); Value wait_92295 = t238587; 
(void)({ const Value t238596 = made(SHAPE(2419), {who4_92293, id_92294, ({ const Value t238591 = ({ Value t238589; t238589 = ({ const Value t238590 = element(G.BY_4643, id_92294); if (t238590.none()) goto L238588; element(t238590, 3.0); }); L238588: t238589; }); truthy(t238591) ? t238591 : TX(26); }), Value((-num(wait_92295))), Value((1.5 + (num(lengthOf(({ const Value t238595 = ({ Value t238593; t238593 = ({ const Value t238594 = element(G.BY_4643, id_92294); if (t238594.none()) goto L238592; element(t238594, 3.0); }); L238592: t238593; }); truthy(t238595) ? t238595 : TX(26); }), SITE(155553))) * 0.055)))}); set(self, NM(1904), t238596, SITE(155554)); t238596; });
(void)({ Value t238598; t238598 = ({ const Value t238599 = self; const Value t238600 = get(t238599, NM(3711), SITE(155555)); if (t238600.none()) goto L238597; ({ const Value t238601[] = {id_92294}; call(t238600, t238599, t238601, uint32_t(1)); }); }); L238597: t238598; });
return undefined;
}
// function 150584
Value w17422(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t239780 = get(self, NM(331), SITE(156742)); ({ const Value t239779 = Value(object()); set(t239780, NM(3708), t239779, SITE(156743)); t239779; }); });
return undefined;
}
// ring4 151223
Value w17524(const Call& c) { (void)c;     Value p_92870 = c[0]; Value x_92871 = c[1]; Value y_92872 = c[2]; Value d_92873 = c[3]; Value u_92874 = c[4]; 
(void)({ const Value t240363 = p_92870; ({ const Value t240364[] = {Value((num(x_92871) - 3.0)), Value((num(y_92872) - 1.3)), Value(6.0), Value(4.0), TX(2397), Value(0.0)}; invoke(t240363, NM(97), SITE(157262), t240364, uint32_t(6)); }); });
(void)({ const Value t240365 = p_92870; ({ const Value t240366[] = {x_92871, y_92872, Value(function(w17525, "", 1, {u_92874, d_92873}, 2))}; invoke(t240365, NM(404), SITE(157263), t240366, uint32_t(3)); }); });
return undefined;
}
// arm3 151523
Value w17587(const Call& c) { (void)c;   const Value p_93022 = c.fn->held_()[0]; Box* arm3_93027 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_93026 = c.fn->held_()[2];  Value a2_93028 = c[0]; Value b_93029 = c[1]; Value l_93030 = c[2]; Value d_93031 = c[3]; Value w_93032 = c[4]; 
if (less(l_93030, Value(0.16), 0)) {
return undefined;
}
Value e_93033 = listed({add(a2_93028, Value((std::cos(num(d_93031)) * num(l_93030)))), add(b_93029, Value((std::sin(num(d_93031)) * num(l_93030))))});
(void)({ const Value t240768 = p_93022; ({ const Value t240769[] = {listed({listed({a2_93028, b_93029}), e_93033}), TX(15206), w_93032}; invoke(t240768, NM(156), SITE(157578), t240769, uint32_t(3)); }); });
double n3_93034 = (less(l_93030, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_93035 = 0.0;
for (; (i_93035 < n3_93034); (i_93035 = (i_93035 + 1.0))) {
(void)({ Arr* t240771 = array(4); spread(t240771, e_93033); t240771->push(Value((num(l_93030) * (0.62 + (0.16 * num(call(R3_93026, undefined, nullptr, uint32_t(0)))))))); t240771->push(({ Value t240773 = ({ Value t240772 = add(d_93031, Value(((i_93035 - ((n3_93034 - 1.0) / 2.0)) * 0.62))); add(t240772, Value(((num(call(R3_93026, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t240773, Value((((M_PI / 2.0) - num(d_93031)) * 0.08))); })); t240771->push(Value((num(w_93032) * 0.62))); const Value t240771r = call(arm3_93027->v, undefined, t240771->a, uint32_t(t240771->n)); keep(t240771); t240771r; });
} }
return undefined;
}
// X 151793
Value w17614(const Call& c) { (void)c;   const double K_93188 = num(c.fn->held_()[0]);  Value m3_93189 = c[0]; 
return Value((num(m3_93189) * K_93188));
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
// slips 153488
Value w17831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94091 = c[0]; 
Value l_94092 = (truthy(lengthOf(get(get(self, NM(601), SITE(159696)), NM(1900), SITE(159697)), SITE(159698))) ? get(get(self, NM(601), SITE(159690)), NM(1900), SITE(159691)) : (truthy(get(get(self, NM(755), SITE(159694)), NM(3547), SITE(159695))) ? listed({listed({Value((-9.0)), TX(15555), Value((-num(get(get(self, NM(755), SITE(159692)), NM(3547), SITE(159693)))))})}) : Value(array()))); Value n3_94093 = lengthOf(l_94092, SITE(159699)); double gap3_94094 = Jmin(0.185, ((G.WIDE11_4845 - 0.03) / Jmax(1.0, num(n3_94093)))); Value size2_94095 = ({ const Value t243619[] = {Value(({ double t243621 = (14.0 * Jmin(2.0, num(({ const Value t243620 = get(self, NM(2306), SITE(159700)); truthy(t243620) ? t243620 : Value(1.0); })))); (t243621 / num(get(self, NM(107), SITE(159701)))); })), Value(0.03), Value(0.042)}; call(G.clamp47_4840, undefined, t243619, uint32_t(3)); });
(void)({ const Value t243622 = l_94092; ({ const Value t243623[] = {Value(function(w17832, "", 2, {n3_94093, Value(gap3_94094), p_94091, size2_94095, self}, 2))}; invoke(t243622, NM(12), SITE(159702), t243623, uint32_t(1)); }); });
return undefined;
}
// function 154835
Value w18034(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154990
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94902 = c[0]; 
return ({ const Value t245649[] = {p3_94902, Value(object())}; call(G.gearbox_3729, undefined, t245649, uint32_t(2)); });
}
// function 155765
Value w18187(const Call& c) { (void)c;     Value c2_95176 = c[0]; 
return Value(!looseEqual(get(c2_95176, NM(78), SITE(161605)), null));
}
// racing 156212
Value w18327(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(988), SITE(162509)), TX(15)) && !truthy(({ Value t247590; t247590 = ({ const Value t247591 = get(G.S36_4966, NM(2158), SITE(162510)); if (t247591.none()) goto L247589; get(t247591, NM(1855), SITE(162511)); }); L247589: t247590; }))));
}
// ears3 156982
Value w18420(const Call& c) { Globals& G = *now_; (void)c;     Value long3_95526 = c[0]; 
Value open10_95527 = ({ Value t248092; t248092 = ({ const Value t248094 = ({ Value t248093 = G.ART_1119; element(t248093, get(G.S36_4966, NM(78), SITE(162937))); }); if (t248094.none()) goto L248091; get(t248094, NM(425), SITE(162938)); }); L248091: t248092; });
return listed({TX(16212), (truthy(({ const Value t248095 = long3_95526; !truthy(t248095) ? t248095 : Value(!truthy(open10_95527)); })) ? TX(16213) : TX(2716)), (truthy(open10_95527) ? TX(16214) : TX(16215))});
}
// function 157368
Value w18536(const Call& c) { Globals& G = *now_; (void)c;     Value i_95666 = c[0]; 
(void)({ Value t248706 = ({ const Value t248703 = G.shEl_5091; ({ const Value t248704[] = {glue({TX(13448), get(get(i_95666, NM(2224), SITE(163554)), NM(81), SITE(163555)), TX(13449)})}; invoke(t248703, NM(2232), SITE(163556), t248704, uint32_t(1)); }); }); ({ const Value t248705 = (equal(get(get(i_95666, NM(2224), SITE(163552)), NM(81), SITE(163553)), TX(17)) ? ({ const Value t248694 = G.U_107; ({ const Value t248695[] = {TX(4683), Value(num(get(i_95666, NM(470), SITE(163542)))), Value(1.0)}; invoke(t248694, NM(81), SITE(163543), t248695, uint32_t(3)); }); }) : (equal(get(get(i_95666, NM(2224), SITE(163550)), NM(81), SITE(163551)), TX(16350)) ? glue({Value(std::floor(num(get(i_95666, NM(470), SITE(163544))))), TX(102), ({ const Value t248696 = Value(toStr(Value(std::floor(((Jmod(num(get(i_95666, NM(470), SITE(163545))), 1.0) * 60.0) + 0.01))))); ({ const Value t248697[] = {Value(2.0), TX(33)}; invoke(t248696, NM(955), SITE(163546), t248697, uint32_t(2)); }); })}) : (equal(get(get(i_95666, NM(2224), SITE(163548)), NM(81), SITE(163549)), TX(16361)) ? ({ const Value t248698 = G.U_107; ({ const Value t248699[] = {TX(4697), Value((108.0 * Jpow(num(({ const Value t248700[] = {i_95666}; call(G.worth2_5126, undefined, t248700, uint32_t(1)); })), 1.4)))}; invoke(t248698, NM(81), SITE(163547), t248699, uint32_t(2)); }); }) : (truthy(({ const Value t248702[] = {i_95666}; call(G.worth2_5126, undefined, t248702, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t248701[] = {i_95666}; call(G.worth2_5126, undefined, t248701, uint32_t(1)); })) * 100.0))), TX(4424)) : TX(2984))))); set(t248706, NM(2172), t248705, SITE(163557)); t248705; }); });
return undefined;
}
// function 157614
Value w18551(const Call& c) { (void)c;      
return f5406(TX(4126), undefined);
}
// send 157706
Value w18563(const Call& c) { Globals& G = *now_; (void)c;     Value k_95698 = c[0]; Value v_95699 = c[1]; 
return ({ const Value t248934 = G.host3_4947; ({ const Value t248935[] = {k_95698, v_95699}; invoke(t248934, NM(2174), SITE(163750), t248935, uint32_t(2)); }); });
}
// tel 157778
Value w18579(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_4947, NM(907), SITE(163775));
}
// function 157946
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5153, undefined, nullptr, uint32_t(0));
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f23, "townfolk.js:23 apart"},
{(const void*)w279, "road.js:129 function"},
{(const void*)w281, "road.js:131 name"},
{(const void*)w283, "road.js:135 function"},
{(const void*)f346, "road.js:50 ok2"}, {(const void*)w346, "road.js:50 ok2"},
{(const void*)w392, "road.js:211 wires"},
{(const void*)f403, "roadfine.js:12 houses"},
{(const void*)w527, "figure.js:196 umbrella"},
{(const void*)w571, "figure.js:199 plug"},
{(const void*)w573, "figure.js:200 gongs"},
{(const void*)w630, "fauna.js:275 function"},
{(const void*)f673, "roadbeasts.js:42 beast"}, {(const void*)w673, "roadbeasts.js:42 beast"},
{(const void*)f748, "roadstop.js:43 shopCard"},
{(const void*)f765, "roadstop.js:189 tint4"}, {(const void*)w765, "roadstop.js:189 tint4"},
{(const void*)f770, "restplace.js:20 trace3"},
{(const void*)w785, "restplace.js:39 function"},
{(const void*)g870, "stationlocal.js:75 function"}, {(const void*)w870, "stationlocal.js:75 function"},
{(const void*)w945, "stationlocal.js:123 function"},
{(const void*)w948, "stationlocal.js:123 function"},
{(const void*)w1098, "stationwild.js:45 function"},
{(const void*)w1269, "stationmoonrest.js:32 function"},
{(const void*)w1287, "stationmoonrest.js:40 function"},
{(const void*)w1391, "stationway.js:22 function"},
{(const void*)f1417, "stationlife.js:236 leash"},
{(const void*)f1467, "bodylight.js:24 Y"},
{(const void*)f1677, "roadpaint.js:22 wash4"},
{(const void*)w1723, "roadpaint.js:69 function"},
{(const void*)w1760, "roadpaint.js:106 function"},
{(const void*)w2061, "roadview.js:623 function"},
{(const void*)f2171, "roadview.js:519 edge5"}, {(const void*)w2171, "roadview.js:519 edge5"},
{(const void*)f2232, "alpsland.js:42 long3"},
{(const void*)w2242, "alpsland.js:68 function"},
{(const void*)f2250, "tow.js:13 on"},
{(const void*)f2393, "nevadacanyon.js:37 top2"},
{(const void*)f2443, "rider.js:3 rider5"},
{(const void*)w2585, "asiaview.js:134 function"},
{(const void*)f2628, "asiaview.js:409 cables"},
{(const void*)w2677, "asiaplaces.js:133 function"},
{(const void*)f2712, "africaplaces.js:92 cityblock"}, {(const void*)w2712, "africaplaces.js:92 cityblock"},
{(const void*)f2745, "floridaview.js:84 oldbridge"},
{(const void*)f2751, "floridaview.js:92 done2"},
{(const void*)w2782, "floridaview.js:320 function"},
{(const void*)f2798, "floridaplaces.js:50 ring5"},
{(const void*)f2863, "moonlock.js:58 downs"},
{(const void*)w2977, "mooncity.js:125 function"},
{(const void*)f3065, "mooncity.js:231 at11"},
{(const void*)f3184, "dreamview.js:41 el2"},
{(const void*)w3207, "dreamview.js:129 function"},
{(const void*)f3216, "dreamview.js:172 own8"},
{(const void*)w3243, "japankit.js:155 function"},
{(const void*)f3300, "japantokyo.js:118 r"},
{(const void*)w3311, "japantokyo.js:134 function"},
{(const void*)w3317, "japantokyo.js:138 function"},
{(const void*)w3372, "japantokyo.js:218 function"},
{(const void*)w3483, "japancars.js:28 function"},
{(const void*)w3491, "mould.js:14 beginPath"},
{(const void*)w3503, "mould.js:20 fillText"},
{(const void*)w3592, "form3.js:78 function"},
{(const void*)w3638, "form3.js:112 function"},
{(const void*)w3653, "form3.js:115 function"},
{(const void*)f3657, "form3.js:117 edge5"},
{(const void*)w3677, "form3.js:157 function"},
{(const void*)w3682, "form3.js:168 function"},
{(const void*)f3730, "houses.js:45 w"},
{(const void*)w3851, "skin.js:30 function"},
{(const void*)w3897, "solid.js:34 function"},
{(const void*)f3899, "solid.js:38 top2"},
{(const void*)w3908, "solid.js:46 function"},
{(const void*)f3968, "solid.js:76 flip4"}, {(const void*)w3968, "solid.js:76 flip4"},
{(const void*)w3991, "solid.js:97 function"},
{(const void*)w4144, "shopwrecks.js:26 function"},
{(const void*)f4193, "order.js:10 fun"}, {(const void*)w4193, "order.js:10 fun"},
{(const void*)w4228, "radio.js:23 function"},
{(const void*)f4309, "builder.js:17 chance"},
{(const void*)w4363, "builder.js:135 function"},
{(const void*)w4449, "career.js:428 function"},
{(const void*)w4553, "career.js:825 function"},
{(const void*)w4695, "shopmarta.js:27 function"},
{(const void*)w4836, "shopdrive.js:39 function"},
{(const void*)w4985, "shopshed.js:173 function"},
{(const void*)w4991, "shopshed.js:186 fx"},
{(const void*)w4992, "shopshed.js:186 function"},
{(const void*)f5035, "shopshed.js:236 loses"}, {(const void*)w5035, "shopshed.js:236 loses"},
{(const void*)w5059, "shopshed.js:263 function"},
{(const void*)w5137, "shopacts.js:18 function"},
{(const void*)f5139, "shopacts.js:20 on52"},
{(const void*)w5155, "shopacts.js:39 function"},
{(const void*)w5181, "shopacts.js:76 function"},
{(const void*)f5372, "main.js:74 rebuild"},
{(const void*)f5403, "main.js:269 setLevel"}, {(const void*)w5403, "main.js:269 setLevel"},
{(const void*)f5424, "main.js:444 padSet"},
{(const void*)w5482, "report.js:40 line"},
{(const void*)w5496, "beat.js:11 learn"},
{(const void*)w5579, "units.js:25 back"},
{(const void*)w5674, "draw.js:225 draw"},
{(const void*)w5816, "dials2.js:320 function"},
{(const void*)w5826, "dials2.js:342 function"},
{(const void*)w5827, "dials2.js:344 live"},
{(const void*)w5849, "dials2.js:391 live"},
{(const void*)w6049, "dials.js:366 P"},
{(const void*)w6106, "dials.js:436 place"},
{(const void*)w6179, "form.js:42 closePath"},
{(const void*)w6330, "germanydom.js:45 sure"},
{(const void*)w6456, "alpsview.js:149 busstop"},
{(const void*)w6485, "germanysights.js:26 furnace"},
{(const void*)w6487, "germanysights.js:33 function"},
{(const void*)w6495, "germanysights.js:62 spires"},
{(const void*)w6545, "germanysights.js:143 kirk"},
{(const void*)w6561, "germanyland.js:6 lakes"},
{(const void*)w6583, "germanyland.js:37 terrace"},
{(const void*)w6623, "germanyland.js:131 function"},
{(const void*)w6692, "germanylittles.js:54 hayracks"},
{(const void*)w6844, "roadfast.js:12 in"},
{(const void*)w6857, "roadfast.js:46 hunt"},
{(const void*)w6905, "roadclose.js:47 function"},
{(const void*)w6921, "roadclose.js:87 function"},
{(const void*)w6965, "roadhand.js:19 theirs"},
{(const void*)w7107, "figure.js:71 shrug"},
{(const void*)w7237, "roadside.js:28 constructor"},
{(const void*)w7392, "roadstop.js:159 function"},
{(const void*)w7424, "stationlocal.js:10 function"},
{(const void*)w7475, "stationplays.js:11 P7"},
{(const void*)w7530, "stationplays.js:101 function"},
{(const void*)g7554, "stationplays.js:115 function"}, {(const void*)w7554, "stationplays.js:115 function"},
{(const void*)w7660, "stationlife.js:139 trip"},
{(const void*)w7706, "stationlife.js:187 function"},
{(const void*)w7811, "stationlife.js:260 horn"},
{(const void*)w7818, "roadsky.js:31 constructor"},
{(const void*)w7823, "roadsky.js:42 function"},
{(const void*)w7896, "paint.js:69 function"},
{(const void*)w7909, "paint.js:81 function"},
{(const void*)w7947, "carart.js:1267 closePath"},
{(const void*)w8030, "roadage.js:74 h4"},
{(const void*)w8044, "roadage.js:86 make"},
{(const void*)w8088, "roadage.js:149 function"},
{(const void*)w8103, "roadpaint.js:13 tarCol"},
{(const void*)w8171, "leaf.js:5 now2"},
{(const void*)w8213, "weather.js:53 mine"},
{(const void*)f8351, "weatherview.js:77 band5"},
{(const void*)w8593, "alpsvillage.js:19 lift"},
{(const void*)w8635, "alpsland.js:15 glacier"},
{(const void*)w8653, "alpsland.js:29 function"},
{(const void*)w8705, "alpslittles.js:7 stall2"},
{(const void*)w8830, "nevadaview.js:61 add"},
{(const void*)w8837, "nevadaview.js:149 people2"},
{(const void*)w8920, "nevadaview.js:286 patrol"},
{(const void*)w8943, "nevadaview.js:341 roof"},
{(const void*)w8946, "nevadaland.js:4 sierra"},
{(const void*)w8950, "nevadaland.js:6 function"},
{(const void*)w9019, "nevadaland.js:178 function"},
{(const void*)w9103, "nevadasights.js:40 adobe"},
{(const void*)w9181, "nevadasights.js:133 openpit"},
{(const void*)f9184, "nevadasights.js:133 wob"},
{(const void*)w9207, "nevadasights.js:159 grainbins"},
{(const void*)w9280, "nevadalittles.js:87 busker"},
{(const void*)w9283, "nevadalittles.js:92 dogwalk"},
{(const void*)w9366, "nevadalittles.js:189 roadcrew"},
{(const void*)w9416, "nevadacity.js:100 rimlodge"},
{(const void*)w9423, "nevadacity.js:113 raftcamp"},
{(const void*)w9562, "africalittles.js:43 guineas"},
{(const void*)w9589, "africalittles.js:60 function"},
{(const void*)f9702, "africaview.js:66 dome3"},
{(const void*)f9748, "stalls.js:22 up6"},
{(const void*)f9771, "africamarket.js:12 hand5"},
{(const void*)w9867, "asiaview.js:49 fern"},
{(const void*)w9940, "asiaview.js:297 tarp2"},
{(const void*)w9998, "asiaview.js:420 roof"},
{(const void*)w10008, "asiaplaces.js:16 oilpalm"},
{(const void*)w10119, "africaplaces.js:8 function"},
{(const void*)w10143, "africaplaces.js:120 beachhuts"},
{(const void*)w10165, "africaplaces.js:142 function"},
{(const void*)w10166, "africaplaces.js:144 rosehouses"},
{(const void*)w10234, "africaplaces.js:229 function"},
{(const void*)w10371, "asiabazaar.js:75 tapthe"},
{(const void*)w10394, "asia.js:22 delta"},
{(const void*)w10490, "floridaview.js:163 function"},
{(const void*)w10500, "floridaview.js:173 function"},
{(const void*)w10616, "floridaview.js:350 shade"},
{(const void*)f10658, "floridaplaces.js:149 s2"},
{(const void*)w10670, "floridaplaces.js:161 function"},
{(const void*)w10713, "floridaplaces.js:206 function"},
{(const void*)f10895, "florida.js:152 at11"},
{(const void*)w10906, "moonlock.js:20 lockAt"},
{(const void*)w10942, "moonplace.js:48 massifAt"},
{(const void*)w11046, "moontown.js:68 parasol"},
{(const void*)w11078, "moontown.js:110 shed"},
{(const void*)w11167, "mooncity.js:244 apply"},
{(const void*)w11209, "moonlockview.js:118 PY"},
{(const void*)w11235, "moonsights.js:20 sunmast"},
{(const void*)w11237, "moonsights.js:24 crash"},
{(const void*)w11250, "moonsights.js:62 measures"},
{(const void*)w11277, "moonstation.js:72 function"},
{(const void*)w11322, "dreamview.js:116 function"},
{(const void*)w11338, "dreamview.js:141 golfer"},
{(const void*)w11390, "japankit.js:16 susuki"},
{(const void*)w11535, "japansights.js:23 function"},
{(const void*)w11605, "japanplaces.js:78 steamfield"},
{(const void*)w11636, "japanlittles.js:18 tint"},
{(const void*)w11826, "japan.js:86 species"},
{(const void*)w11906, "rails.js:22 ground"},
{(const void*)w11907, "rails.js:23 at"},
{(const void*)f11925, "rails.js:61 place6"},
{(const void*)w12156, "moon.js:143 function"},
{(const void*)f12237, "moon.js:195 X"},
{(const void*)w12239, "moon.js:199 function"},
{(const void*)w12300, "form3.js:95 function"},
{(const void*)w12318, "meet.js:1 barrier"},
{(const void*)w12342, "loose.js:4 clamp10"},
{(const void*)w12450, "scene.js:99 post"},
{(const void*)w12497, "scene.js:152 free4"},
{(const void*)w12542, "scene.js:205 pt"},
{(const void*)f12550, "scene.js:213 u"}, {(const void*)w12550, "scene.js:213 u"},
{(const void*)w12637, "skin.js:6 function"},
{(const void*)w12818, "traffic.js:316 function"},
{(const void*)w12824, "traffic.js:325 nose"},
{(const void*)w12832, "traffic.js:351 deck2"},
{(const void*)w12961, "traffic.js:586 wire"},
{(const void*)w12970, "traffic.js:601 nose"},
{(const void*)w13002, "traffic.js:645 nose"},
{(const void*)f13075, "eight.js:276 v"},
{(const void*)w13119, "young.js:5 R"},
{(const void*)w13167, "young.js:136 draw"},
{(const void*)w13190, "young.js:421 bonnet"},
{(const void*)w13254, "street.js:102 draw"},
{(const void*)w13283, "street.js:367 draw"},
{(const void*)w13394, "cars3.js:62 front"},
{(const void*)w13447, "cars2.js:86 rear"},
{(const void*)w13495, "groupc.js:58 dash"},
{(const void*)w13533, "hoods.js:46 draw"},
{(const void*)w13553, "hoods.js:74 draw"},
{(const void*)w13556, "hoods.js:77 draw"},
{(const void*)w13589, "maker.js:7 tex"},
{(const void*)w13626, "mirror.js:21 function"},
{(const void*)w13757, "others.js:52 function"},
{(const void*)w14055, "eight.js:39 door"},
{(const void*)w14122, "cab.js:18 lights"},
{(const void*)w14130, "cab.js:31 function"},
{(const void*)w14142, "glass.js:3 clamp13"},
{(const void*)w14264, "shopthings.js:37 car"},
{(const void*)w14370, "shopwrecks.js:72 state"},
{(const void*)w14405, "scene.js:15 mix13"},
{(const void*)w14531, "scene.js:506 wants"},
{(const void*)w14578, "scene.js:644 sparks"},
{(const void*)w14595, "crash.js:29 lean"},
{(const void*)w14669, "strip.js:22 function"},
{(const void*)w14797, "crowd.js:39 fresh"},
{(const void*)w14807, "crowd.js:67 function"},
{(const void*)w14811, "crowd.js:100 greet"},
{(const void*)w14835, "crowd.js:210 maybe"},
{(const void*)w14948, "surroundlife.js:56 function"},
{(const void*)w14973, "surroundlife.js:83 function"},
{(const void*)w15009, "surroundlife.js:120 function"},
{(const void*)w15101, "surroundlife.js:208 function"},
{(const void*)w15186, "surround.js:96 function"},
{(const void*)w15256, "surround.js:163 function"},
{(const void*)w15304, "surround.js:224 function"},
{(const void*)w15310, "surround.js:231 function"},
{(const void*)w15394, "station.js:126 function"},
{(const void*)f15500, "announcer.js:36 of2"},
{(const void*)w15603, "stage.js:140 hose"},
{(const void*)w15677, "roadfeel.js:9 step"},
{(const void*)w15682, "tour.js:18 today"},
{(const void*)w15784, "pad.js:23 name"},
{(const void*)w15895, "career.js:228 shiftPay"},
{(const void*)w15989, "career.js:453 title"},
{(const void*)w16036, "career.js:491 show2"},
{(const void*)w16133, "career.js:594 price"},
{(const void*)w16232, "career.js:910 function"},
{(const void*)w16359, "careerrun.js:73 function"},
{(const void*)w16506, "shopway.js:24 until"},
{(const void*)w16557, "shopollie.js:5 S17"},
{(const void*)w16760, "shopdrive.js:26 dim"},
{(const void*)w16774, "shopdrive.js:61 function"},
{(const void*)w16914, "shophome.js:139 at"},
{(const void*)w17116, "shoplife.js:23 at"},
{(const void*)w17118, "shoplife.js:23 function"},
{(const void*)w17313, "shop.js:25 speak"},
{(const void*)w17422, "shopview.js:18 function"},
{(const void*)w17524, "shopbig.js:57 ring4"},
{(const void*)w17587, "firstplaces.js:18 arm3"},
{(const void*)w17614, "firstplaces.js:80 X"},
{(const void*)w17630, "firstplaces.js:107 base"},
{(const void*)w17831, "tin.js:94 slips"},
{(const void*)w18034, "weekcard.js:140 function"},
{(const void*)w18060, "weekcard.js:163 function"},
{(const void*)w18187, "careerview.js:138 function"},
{(const void*)w18327, "main.js:82 racing"},
{(const void*)w18420, "main.js:240 ears3"},
{(const void*)w18536, "main.js:349 function"},
{(const void*)w18551, "main.js:373 function"},
{(const void*)w18563, "main.js:393 send"},
{(const void*)w18579, "main.js:402 tel"},
{(const void*)w18641, "main.js:429 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
