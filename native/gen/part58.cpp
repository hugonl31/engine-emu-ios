#include "game.hpp"
// function 522
Value w5(const Call& c) { (void)c;   const Value i_6205 = c.fn->held_()[0];  Value e_6206 = c[0]; 
return Value((({ Value t46 = get(i_6205, NM(0), SITE(20)); less(t46, add(e_6206, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6205, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6205, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6206) - 260.0)), 1); })));
}
// poolsIn 7353
Value f32(Value w_6395, double a2_6396, Value b_6397) { Globals& G = *now_; 
Value out7_6398 = Value(array()); double G14_6399 = 11.0;
if (truthy(({ const bool t278 = equal(get(get(w_6395, NM(62), SITE(219)), NM(1), SITE(220)), TX(40)); t278 ? Value(t278) : get(w_6395, NM(63), SITE(221)); }))) {
return out7_6398;
}
{ Box* i_6400 = box(Value(std::floor((a2_6396 / G14_6399))));
for (bool t279 = false;; t279 = true) { if (t279) { i_6400 = box(i_6400->v); (i_6400->v = Value((num(i_6400->v) + 1.0)));
 } if (!({ Value t280 = i_6400->v; less(t280, Value(std::ceil((num(b_6397) / G14_6399))), 2); })) break;
{
double X_6401 = (num(i_6400->v) * G14_6399); Value c2_6402 = ({ const Value t281 = w_6395; ({ const Value t282[] = {Value(X_6401)}; invoke(t281, NM(64), SITE(222), t282, uint32_t(1)); }); });
if ((!truthy(({ Value t284; t284 = ({ const Value t285 = get(c2_6402, NM(65), SITE(223)); if (t285.none()) goto L283; get(t285, NM(66), SITE(224)); }); L283: t284; })) || (X_6401 < 0.0))) {
continue;
}
Value T4_6403 = ({ const Value t286[] = {c2_6402}; call(G.townOf_213, undefined, t286, uint32_t(1)); });
if (truthy(({ const Value t287 = T4_6403; !truthy(t287) ? t287 : Value((less(Value(X_6401), add(get(T4_6403, NM(81), SITE(225)), Value(8.0)), 0) || (X_6401 > (num(get(T4_6403, NM(82), SITE(226))) - 8.0)))); }))) {
continue;
}
Value g_6404 = ({ const Value t288[] = {w_6395, Value(X_6401)}; call(G.glowOf_209, undefined, t288, uint32_t(2)); }); Value S37_6405 = ({ const Value t289 = w_6395; ({ const Value t290[] = {Value(X_6401)}; invoke(t289, NM(87), SITE(227), t290, uint32_t(1)); }); });
for (Walk t291(listed({Value((-1.0)), Value(1.0)})); t291.next();) { Value side7_6406 = t291.now();
{

if (({ Value t292 = f33(0.0, w_6395, side7_6406, i_6400); less(t292, Value((0.35 + (0.6 * num(g_6404)))), 1); })) {
continue;
}
double kerb2_6408 = (less(side7_6406, Value(0.0), 0) ? (num(({ const Value t293[] = {S37_6405}; call(G.farOf_43, undefined, t293, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t294[] = {S37_6405}; call(G.nearOf_42, undefined, t294, uint32_t(1)); }))));
(void)({ const Value t295 = out7_6398; ({ const Value t296[] = {made(SHAPE(7), {Value((X_6401 + ((G14_6399 * (num(f33(1.0, w_6395, side7_6406, i_6400)) - 0.5)) * 0.7))), Value((num(side7_6406) * ((kerb2_6408 + 5.2) + (2.6 * num(f33(2.0, w_6395, side7_6406, i_6400)))))), Value((6.0 + (5.0 * num(f33(3.0, w_6395, side7_6406, i_6400))))), Value((5.4 + (3.0 * num(f33(4.0, w_6395, side7_6406, i_6400))))), ((less(g_6404, Value(1.0), 3) && less(f33(5.0, w_6395, side7_6406, i_6400), Value(0.55), 0)) ? ({ Value t297 = G.NEON_214; element(t297, double(i32((num(f33(6.0, w_6395, side7_6406, i_6400)) * 6.0)) | i32(0.0))); }) : ({ Value t298 = G.WARM2_215; element(t298, double(i32((num(f33(6.0, w_6395, side7_6406, i_6400)) * 3.0)) | i32(0.0))); })), Value(({ double t299 = (0.3 + (0.3 * num(f33(7.0, w_6395, side7_6406, i_6400)))); (t299 * (0.4 + (0.6 * num(g_6404)))); }))})}; invoke(t295, NM(5), SITE(228), t296, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6400->v), 2.0) == 0.0)) {
(void)({ const Value t300 = out7_6398; ({ const Value t301[] = {made(SHAPE(7), {Value(X_6401), Value(((({ Value t304 = ({ const Value t302[] = {S37_6405}; call(G.nearOf_42, undefined, t302, uint32_t(1)); }); (num(t304) - num(({ const Value t303[] = {S37_6405}; call(G.farOf_43, undefined, t303, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t307 = ({ const Value t305[] = {S37_6405}; call(G.farOf_43, undefined, t305, uint32_t(1)); }); (num(t307) - num(({ const Value t306[] = {S37_6405}; call(G.nearOf_42, undefined, t306, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6404))))})}; invoke(t300, NM(5), SITE(229), t301, uint32_t(1)); }); });
}
}
} }
return out7_6398;
}
// function 16961
Value w301(const Call& c) { (void)c;     Value z_8586 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_8586, 0.0)))), element(z_8586, 2.0)});
}
// function 16981
Value w308(const Call& c) { (void)c;   Box* x_8605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_8607 = c[0]; 
return Value(((((((equal(get(i_8607, NM(9), SITE(2834)), TX(41)) || equal(get(i_8607, NM(9), SITE(2835)), TX(42))) || equal(get(i_8607, NM(9), SITE(2836)), TX(17))) || equal(get(i_8607, NM(9), SITE(2837)), TX(18))) && ({ Value t4433 = x_8605->v; less(t4433, Value((num(get(i_8607, NM(0), SITE(2838))) - 260.0)), 1); })) && ({ Value t4436 = x_8605->v; less(t4436, add(({ Value t4435 = get(i_8607, NM(0), SITE(2839)); add(t4435, ({ const Value t4434 = get(i_8607, NM(11), SITE(2840)); truthy(t4434) ? t4434 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_8607, NM(9), SITE(2841)), TX(159)) || equal(get(i_8607, NM(9), SITE(2842)), TX(163))) && (std::fabs(({ Value t4437 = x_8605->v; (num(t4437) - num(get(i_8607, NM(0), SITE(2843)))); })) < 90.0))));
}
// on13 17741
Value f422(Value w2_9128, Value o_9129) { if (missing(o_9129)) o_9129 = Value(0.0); 
Value x_9130 = (less(lengthOf(w2_9128, SITE(3463)), Value(1.0), 1) ? ({ const Value t5275 = w2_9128; ({ const Value t5276[] = {Value(function(w423, "", 1, {o_9129}, 2))}; invoke(t5275, NM(41), SITE(3462), t5276, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5280 = ({ Value t5278; t5278 = ({ const Value t5279 = element(w2_9128, 0.0); if (t5279.none()) goto L5277; element(t5279, 0.0); }); L5277: t5278; }); !t5280.none() ? t5280 : Value(0.0); }), o_9129)) - 0.6)), add(add(({ const Value t5284 = ({ Value t5282; t5282 = ({ const Value t5283 = element(w2_9128, 0.0); if (t5283.none()) goto L5281; element(t5283, 0.0); }); L5281: t5282; }); !t5284.none() ? t5284 : Value(0.0); }), o_9129), Value(0.6))}));
return listed({({ const Value t5285 = global(NM(39), SITE(3464)); ({ Arr* t5286 = array(1); spread(t5286, x_9130); const Value t5286r = invoke(t5285, NM(251), SITE(3465), t5286->a, uint32_t(t5286->n)); keep(t5286); t5286r; }); }), ({ const Value t5287 = global(NM(39), SITE(3466)); ({ Arr* t5288 = array(1); spread(t5288, x_9130); const Value t5288r = invoke(t5287, NM(252), SITE(3467), t5288->a, uint32_t(t5288->n)); keep(t5288); t5288r; }); })});
}
// phone 22350
Value w513(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7050 = (num(x_9750) - 0.02); double t7051 = (num(y_9751) - 0.01); f494(Value(t7050), Value(t7051), 0.045, 0.1, ({ const Value t7049[] = {TX(342)}; call(tint4_9742, undefined, t7049, uint32_t(1)); }), undefined, area5_9745); });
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
// P14 27414
Value f764(double X2_11271, double h4_11272, Value zz_11273, Value K_11252, Value i_11253) { 
return listed({({ const Value t12233 = K_11252; ({ const Value t12234[] = {add(get(i_11253, NM(81), SITE(7872)), Value(X2_11271)), zz_11273}; invoke(t12233, NM(260), SITE(7873), t12234, uint32_t(2)); }); }), ({ const Value t12235 = K_11252; ({ const Value t12236[] = {add(({ const Value t12237 = get(K_11252, NM(90), SITE(7874)); ({ const Value t12238[] = {add(get(i_11253, NM(81), SITE(7875)), Value(X2_11271))}; invoke(t12237, NM(338), SITE(7876), t12238, uint32_t(1)); }); }), Value(h4_11272)), zz_11273}; invoke(t12235, NM(261), SITE(7877), t12236, uint32_t(2)); }); })});
}
// dim6 27604
Value f805(Value q2_11444, Value css11_11421, Value L2_11423, Value mixc12_11422) { 
return ({ const Value t12626[] = {f804(({ const Value t12627 = L2_11423; ({ const Value t12628[] = {q2_11444}; invoke(t12627, NM(229), SITE(8137), t12628, uint32_t(1)); }); }), mixc12_11422, L2_11423)}; call(css11_11421, undefined, t12626, uint32_t(1)); });
}
// function 28289
Value w874(const Call& c) { (void)c;   const Value S37_11657 = c.fn->held_()[0];  Value a2_11665 = c[0]; Value i_11666 = c[1]; 
return ({ const Value t13694 = a2_11665; ({ const Value t13695[] = {add(Value((num(get(S37_11657, NM(0), SITE(8706))) - 1.0)), i_11666), get(S37_11657, NM(74), SITE(8707))}; invoke(t13694, NM(886), SITE(8708), t13695, uint32_t(2)); }); });
}
// roll4 28508
static Sleeper g910(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_11731 = c.fn->held_()[0]; const double d_11733 = num(c.fn->held_()[1]); const Value S37_11729 = c.fn->held_()[2]; const Value b_11732 = c.fn->held_()[3]; Value x_11737 = c[0]; Value t14177 = c[1]; if (t14177.undef()) t14177 = Value(3.0); Value v_11738 = t14177; 
while ((((num(x_11737) - num(get(a2_11731, NM(0), SITE(9038)))) * d_11733) > 0.0)) {
{
Value dt_11739 = (co_await Rest{undefined});
if (truthy(({ const Value t14178 = get(S37_11729, NM(839), SITE(9039)); ({ const Value t14179[] = {add(get(a2_11731, NM(0), SITE(9040)), Value((d_11733 * 1.1))), get(a2_11731, NM(74), SITE(9041)), get(a2_11731, NM(0), SITE(9042)), get(a2_11731, NM(74), SITE(9043))}; invoke(t14178, NM(909), SITE(9044), t14179, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14180 = a2_11731; const Value t14182 = get(t14180, NM(0), SITE(9045)); const Value t14183 = add(t14182, Value(((d_11733 * num(v_11738)) * num(dt_11739)))); set(t14180, NM(0), t14183, SITE(9046)); t14183; });
(void)({ const Value t14184 = get(a2_11731, NM(0), SITE(9047)); set(b_11732, NM(0), t14184, SITE(9048)); t14184; });
}
}
co_return undefined;
}
Value w910(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g910(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28597
static Sleeper g921(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11761 = c[0]; 
Value a2_11762 = ({ const Value t14309 = S37_11761; ({ const Value t14310[] = {({ Obj* t14311 = object(5); copyInto(t14311, ({ const Value t14312 = S37_11761; ({ const Value t14313[] = {TX(16)}; invoke(t14312, NM(877), SITE(9131), t14313, uint32_t(1)); }); })); t14311->put(NM(115), Value(2.0)); t14311->put(NM(116), TX(998)); t14311->put(NM(111), Value(2.0)); t14311->put(NM(10), ({ 0.0; undefined; })); Value{t14311}; }), TX(35)}; invoke(t14309, NM(888), SITE(9132), t14310, uint32_t(2)); }); });
(void)({ const Value t14314 = listed({TX(999), Value((-0.06)), Value(1.42), TX(810)}); set(a2_11762, NM(171), t14314, SITE(9133)); t14314; });
(void)(co_await Each{({ const Value t14315 = a2_11762; ({ const Value t14316[] = {get(S37_11761, NM(0), SITE(9134)), get(S37_11761, NM(74), SITE(9135))}; invoke(t14315, NM(886), SITE(9136), t14316, uint32_t(2)); }); })});
(void)({ const Value t14317 = S37_11761; ({ const Value t14318[] = {TX(1000), Value((-12.0)), a2_11762}; invoke(t14317, NM(870), SITE(9137), t14318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14319 = a2_11762; ({ const Value t14320[] = {TX(712), Value(2.5)}; invoke(t14319, NM(890), SITE(9138), t14320, uint32_t(2)); }); })});
Value k_11763 = ({ const Value t14321 = S37_11761; ({ const Value t14322[] = {TX(925), TX(32)}; invoke(t14321, NM(888), SITE(9139), t14322, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14323 = k_11763; ({ const Value t14324[] = {add(get(S37_11761, NM(0), SITE(9140)), Value(1.0)), get(S37_11761, NM(74), SITE(9141))}; invoke(t14323, NM(886), SITE(9142), t14324, uint32_t(2)); }); })});
(void)({ const double t14325 = 1.0; set(a2_11762, NM(85), Value(t14325), SITE(9143)); t14325; });
(void)(co_await Each{({ const Value t14326 = k_11763; ({ const Value t14327[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14326, NM(890), SITE(9144), t14327, uint32_t(3)); }); })});
(void)({ const Value t14328 = S37_11761; ({ const Value t14329[] = {TX(1000), Value((-12.0)), a2_11762}; invoke(t14328, NM(870), SITE(9145), t14329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14330 = S37_11761; ({ const Value t14331[] = {({ const Value t14332 = k_11763; ({ const Value t14333[] = {TX(931), Value(2.5)}; invoke(t14332, NM(890), SITE(9146), t14333, uint32_t(2)); }); }), ({ const Value t14334 = a2_11762; ({ const Value t14335[] = {TX(900), Value(2.5), made(SHAPE(92), {TX(657)})}; invoke(t14334, NM(890), SITE(9147), t14335, uint32_t(3)); }); })}; invoke(t14330, NM(232), SITE(9148), t14331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14336 = S37_11761; ({ const Value t14337[] = {({ const Value t14338 = a2_11762; ({ const Value t14339[] = {Value((-1.0))}; invoke(t14338, NM(892), SITE(9149), t14339, uint32_t(1)); }); }), ({ const Value t14340 = k_11763; ({ const Value t14341[] = {Value(1.0)}; invoke(t14340, NM(892), SITE(9150), t14341, uint32_t(1)); }); })}; invoke(t14336, NM(232), SITE(9151), t14337, uint32_t(2)); }); })});
co_return undefined;
}
Value w921(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g921(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29249
Value w1031(const Call& c) { (void)c;     Value a2_11990 = c[0]; 
return ({ const Value t15802 = a2_11990; ({ const Value t15803[] = {TX(955), Value(3.0)}; invoke(t15802, NM(890), SITE(10118), t15803, uint32_t(2)); }); });
}
// function 29320
static Sleeper g1047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12017 = c[0]; 
Value o_12018 = ({ const Value t15989 = S37_12017; ({ const Value t15990[] = {TX(665), TX(35)}; invoke(t15989, NM(888), SITE(10237), t15990, uint32_t(2)); }); }); Value d_12019 = ({ const Value t15991 = S37_12017; ({ const Value t15992[] = {({ const Value t15993[] = {S37_12017}; call(G.breed_941, undefined, t15993, uint32_t(1)); }), o_12018, made(SHAPE(172), {Value(false)})}; invoke(t15991, NM(889), SITE(10238), t15992, uint32_t(3)); }); });
(void)({ const bool t15994 = true; set(d_12019, NM(445), Value(t15994), SITE(10239)); t15994; });
(void)({ const bool t15995 = true; set(d_12019, NM(891), Value(t15995), SITE(10240)); t15995; });
(void)({ const Value t15996 = add(get(o_12018, NM(0), SITE(10241)), Value(5.0)); set(d_12019, NM(0), t15996, SITE(10242)); t15996; });
(void)({ const double t15997 = 1.0; set(d_12019, NM(85), Value(t15997), SITE(10243)); t15997; });
(void)({ const Value t15998 = TX(452); set(o_12018, NM(433), t15998, SITE(10244)); t15998; });
(void)({ const Value t15999 = S37_12017; ({ const Value t16000[] = {TX(1034), Value((-12.0)), o_12018}; invoke(t15999, NM(870), SITE(10245), t16000, uint32_t(3)); }); });
{ Box* i_12020 = box(Value(0.0));
for (bool t16001 = false;; t16001 = true) { if (t16001) { i_12020 = box(i_12020->v); (i_12020->v = Value((num(i_12020->v) + 1.0)));
 } if (!less(i_12020->v, Value(4.0), 0)) break;
{
Value x_12021 = ({ Value t16005 = ({ Value t16002 = get(S37_12017, NM(0), SITE(10246)); add(t16002, Value((truthy(double(i32(num(i_12020->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16005, ({ const Value t16003 = S37_12017; ({ const Value t16004[] = {Value((-1.0)), Value(1.0)}; invoke(t16003, NM(86), SITE(10247), t16004, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16006 = S37_12017; ({ const Value t16007[] = {({ const Value t16008 = d_12019; ({ const Value t16009[] = {x_12021, Value((num(get(S37_12017, NM(74), SITE(10248))) - 0.1)), made(SHAPE(169), {Value(4.6)})}; invoke(t16008, NM(886), SITE(10249), t16009, uint32_t(3)); }); }), ({ const Value t16010 = Value(function(w1048, "", 0, {S37_12017, o_12018, x_12021, Value(reinterpret_cast<uint64_t>(i_12020), 0)}, 0)); call(t16010, undefined, nullptr, uint32_t(0)); })}; invoke(t16006, NM(232), SITE(10250), t16007, uint32_t(2)); }); })});
(void)({ const Value t16011[] = {S37_12017, d_12019}; call(G.bark_942, undefined, t16011, uint32_t(2)); });
(void)(co_await Each{({ const Value t16012 = o_12018; ({ const Value t16013[] = {TX(1021), Value(1.4)}; invoke(t16012, NM(890), SITE(10251), t16013, uint32_t(2)); }); })});
}
} }
(void)({ const double t16014 = 0.0; set(o_12018, NM(433), Value(t16014), SITE(10252)); t16014; });
(void)(co_await Each{({ const Value t16015 = o_12018; ({ const Value t16016[] = {TX(743), Value(2.0)}; invoke(t16015, NM(890), SITE(10253), t16016, uint32_t(2)); }); })});
(void)({ const double t16018 = (({ Value t16017 = get(d_12019, NM(0), SITE(10254)); less(t16017, get(o_12018, NM(0), SITE(10255)), 1); }) ? 1.0 : (-1.0)); set(o_12018, NM(85), Value(t16018), SITE(10256)); t16018; });
(void)(co_await Each{({ const Value t16019 = o_12018; ({ const Value t16020[] = {TX(770), Value(2.0), made(SHAPE(92), {TX(657)})}; invoke(t16019, NM(890), SITE(10257), t16020, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16021 = d_12019; ({ const Value t16022[] = {({ Value t16023 = get(o_12018, NM(0), SITE(10258)); add(t16023, Value((num(get(o_12018, NM(85), SITE(10259))) * 0.6))); }), Value((num(get(S37_12017, NM(74), SITE(10260))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t16021, NM(886), SITE(10261), t16022, uint32_t(3)); }); })});
(void)({ const double t16024 = 0.3; set(d_12019, NM(727), Value(t16024), SITE(10262)); t16024; });
(void)(co_await Each{({ const Value t16025 = o_12018; ({ const Value t16026[] = {TX(770), Value(3.0)}; invoke(t16025, NM(890), SITE(10263), t16026, uint32_t(2)); }); })});
(void)({ const double t16027 = 0.0; set(d_12019, NM(727), Value(t16027), SITE(10264)); t16027; });
(void)({ const bool t16029 = ({ const bool t16028 = false; set(d_12019, NM(891), Value(t16028), SITE(10265)); t16028; }); set(d_12019, NM(445), Value(t16029), SITE(10266)); t16029; });
(void)({ const bool t16030 = true; set(d_12019, NM(894), Value(t16030), SITE(10267)); t16030; });
(void)(co_await Each{({ const Value t16031 = o_12018; invoke(t16031, NM(892), SITE(10268), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29618
Value w1077(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12099 = c[0]; 
return ({ const Value t16630 = r_12099; ({ const Value t16631[] = {Value((num(element(get(S37_12089, NM(288), SITE(10695)), 0.0)) - 2.0)), get(r_12099, NM(74), SITE(10696)), made(SHAPE(169), {Value(3.6)})}; invoke(t16630, NM(886), SITE(10697), t16631, uint32_t(3)); }); });
}
// function 30360
Value w1157(const Call& c) { (void)c;   const Value S37_12264 = c.fn->held_()[0];  Value q2_12268 = c[0]; Value i_12269 = c[1]; 
return ({ const Value t18191 = q2_12268; ({ const Value t18192[] = {Value((num(add(get(S37_12264, NM(0), SITE(11800)), Value(4.0))) - num(i_12269))), get(S37_12264, NM(74), SITE(11801)), made(SHAPE(179), {Value(true)})}; invoke(t18191, NM(886), SITE(11802), t18192, uint32_t(3)); }); });
}
// function 30663
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12360 = c[0]; 
Value a2_12361 = ({ const Value t18653 = S37_12360; ({ const Value t18654[] = {({ const Value t18655 = S37_12360; ({ const Value t18656[] = {TX(653), TX(893), TX(670)}; invoke(t18655, NM(887), SITE(12070), t18656, uint32_t(3)); }); }), ({ const Value t18657 = S37_12360; ({ const Value t18658[] = {TX(35), TX(32)}; invoke(t18657, NM(887), SITE(12071), t18658, uint32_t(2)); }); })}; invoke(t18653, NM(888), SITE(12072), t18654, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18659 = a2_12361; ({ const Value t18660[] = {Value((num(get(G.WC_898, NM(826), SITE(12073))) - 0.5)), get(G.Z_938, NM(310), SITE(12074)), made(SHAPE(179), {Value(true)})}; invoke(t18659, NM(886), SITE(12075), t18660, uint32_t(3)); }); })});
{ double i_12363 = 0.0;
for (; (i_12363 < 3.0); (i_12363 = (i_12363 + 1.0))) {
{
(void)({ const double t18662 = 1.0; set(a2_12361, NM(85), Value(t18662), SITE(12076)); t18662; });
(void)({ const Value t18663 = S37_12360; ({ const Value t18664[] = {TX(1193), Value((-22.0)), a2_12361}; invoke(t18663, NM(870), SITE(12077), t18664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18665 = a2_12361; ({ const Value t18666[] = {TX(1129), Value(0.9)}; invoke(t18665, NM(890), SITE(12078), t18666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18667 = a2_12361; ({ const Value t18668[] = {TX(689), ({ const Value t18669 = S37_12360; ({ const Value t18670[] = {Value(2.0), Value(4.0)}; invoke(t18669, NM(86), SITE(12079), t18670, uint32_t(2)); }); })}; invoke(t18667, NM(890), SITE(12080), t18668, uint32_t(2)); }); })});
}
} }
(void)({ const Value t18671 = a2_12361; ({ const Value t18672[] = {TX(1034), Value((-20.0))}; invoke(t18671, NM(935), SITE(12081), t18672, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18673 = a2_12361; ({ const Value t18674[] = {TX(904), Value(2.4)}; invoke(t18673, NM(890), SITE(12082), t18674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18675 = a2_12361; ({ const Value t18676[] = {Value(16.5), get(G.Z_938, NM(508), SITE(12083)), made(SHAPE(179), {Value(true)})}; invoke(t18675, NM(886), SITE(12084), t18676, uint32_t(3)); }); })});
(void)({ const Value t18677 = S37_12360; ({ const Value t18678[] = {TX(1187), Value((-27.0)), a2_12361}; invoke(t18677, NM(870), SITE(12085), t18678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18679 = a2_12361; ({ const Value t18680[] = {TX(1189), Value(8.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18679, NM(890), SITE(12086), t18680, uint32_t(3)); }); })});
Value o_12362 = ({ const Value t18681 = S37_12360; ({ const Value t18682[] = {TX(652), get(G.WC_898, NM(826), SITE(12087)), get(G.Z_938, NM(310), SITE(12088))}; invoke(t18681, NM(421), SITE(12089), t18682, uint32_t(3)); }); });
(void)({ const double t18683 = 1.0; set(o_12362, NM(85), Value(t18683), SITE(12090)); t18683; });
(void)({ const Value t18684 = S37_12360; ({ const Value t18685[] = {TX(1108), Value((-24.0)), o_12362}; invoke(t18684, NM(870), SITE(12091), t18685, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18686 = o_12362; ({ const Value t18687[] = {TX(743), Value(2.0)}; invoke(t18686, NM(890), SITE(12092), t18687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18688 = o_12362; ({ const Value t18689[] = {TX(773), Value(2.4)}; invoke(t18688, NM(890), SITE(12093), t18689, uint32_t(2)); }); })});
(void)({ const Value t18690 = S37_12360; ({ const Value t18691[] = {({ const Value t18692 = o_12362; ({ const Value t18693[] = {Value((-1.0))}; invoke(t18692, NM(892), SITE(12094), t18693, uint32_t(1)); }); })}; invoke(t18690, NM(283), SITE(12095), t18691, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18694 = a2_12361; ({ const Value t18695[] = {TX(907), Value(2.0)}; invoke(t18694, NM(890), SITE(12096), t18695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18696 = a2_12361; ({ const Value t18697[] = {Value(1.0)}; invoke(t18696, NM(892), SITE(12097), t18697, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30691
Value w1195(const Call& c) { (void)c;   const Value S37_12364 = c.fn->held_()[0];  Value a2_12373 = c[0]; Value k_12374 = c[1]; 
return ({ const Value t18725 = a2_12373; ({ const Value t18726[] = {({ const Value t18727 = S37_12364; ({ const Value t18728[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t18727, NM(887), SITE(12112), t18728, uint32_t(4)); }); }), ({ const Value t18729 = S37_12364; ({ const Value t18730[] = {Value(3.0), Value(6.0)}; invoke(t18729, NM(86), SITE(12113), t18730, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12374) ? ({ 0.0; undefined; }) : ({ const Value t18731 = S37_12364; ({ const Value t18732[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t18731, NM(887), SITE(12114), t18732, uint32_t(2)); }); }))})}; invoke(t18725, NM(890), SITE(12115), t18726, uint32_t(3)); }); });
}
// function 30843
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12426 = c.fn->held_()[1]; const Value b_12427 = c.fn->held_()[2];  
while (truthy(on13_12428->v)) {
{
(void)({ const Value t19120 = l_12426; ({ const Value t19121[] = {Value(function(w1218, "", 2, {b_12427}, 2))}; invoke(t19120, NM(12), SITE(12359), t19121, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 37594
Value w1471(const Call& c) { (void)c;   const double x02_13527 = num(c.fn->held_()[0]); const double cm_13531 = num(c.fn->held_()[1]); const double W6_13529 = num(c.fn->held_()[2]);  const Value t23808 = listOf(c[0]); Value wx_13602 = element(t23808, 0.0); Value r_13603 = element(t23808, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_13602) - num(r_13603)) - 45.0) - x02_13527) / cm_13531)))), Value(Jmin(W6_13529, std::ceil(((num(add(add(wx_13602, r_13603), Value(45.0))) - x02_13527) / cm_13531))))});
}
// r 38060
double f1476(Box* s2_13707) { 
return (num((s2_13707->v = Value(Jmod((num(s2_13707->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1476(const Call& c) { (void)c; Box* s2_13707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1476(s2_13707)); }
// tube2 38305
Value f1490(Value c2_13816, Value q2_13817, Value A3_13818, Value tone3_13819, bool fine_13820) { Globals& G = *now_; 
const Value t24191 = q2_13817; needObject(t24191); Value r_13821 = get(t24191, NM(97), SITE(15877)); Value l_13822 = get(t24191, NM(156), SITE(15878)); Value M6_13823 = ({ Value t24192 = G.METAL_1089; element(t24192, get(q2_13817, NM(9), SITE(15879))); }); Value n3_13824 = lengthOf(l_13822, SITE(15880));
(void)({ const Value t24193 = c2_13816; invoke(t24193, NM(54), SITE(15881), nullptr, uint32_t(0)); });
(void)({ const Value t24194 = A3_13818; set(c2_13816, NM(151), t24194, SITE(15882)); t24194; });
(void)({ const Value t24195 = TX(70); set(c2_13816, NM(129), t24195, SITE(15883)); t24195; });
(void)({ const Value t24196 = (equal(get(q2_13817, NM(9), SITE(15884)), TX(235)) ? TX(70) : TX(647)); set(c2_13816, NM(130), t24196, SITE(15885)); t24196; });

(void)({ double t24197 = (2.0 * num(r_13821)); f1492(0.0, t24197, element(M6_13823, 0.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24198 = (num(r_13821) * 0.22); double t24199 = (1.5 * num(r_13821)); f1492(t24198, t24199, element(M6_13823, 1.0), 0.55, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24200 = (num(r_13821) * 0.34); double t24201 = (1.15 * num(r_13821)); f1492(t24200, t24201, element(M6_13823, 1.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24202 = (num(r_13821) * 0.5); double t24203 = (0.62 * num(r_13821)); f1492(t24202, t24203, element(M6_13823, 2.0), 0.55, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24204 = (num(r_13821) * 0.54); double t24205 = (0.3 * num(r_13821)); f1492(t24204, t24205, element(M6_13823, 2.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
if (fine_13820) {
(void)({ double t24206 = ((-num(r_13821)) * 0.74); double t24207 = (0.24 * num(r_13821)); f1492(t24206, t24207, element(M6_13823, 3.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
}
if (!equal(get(q2_13817, NM(9), SITE(15886)), TX(235))) {
{
const Value t24208 = listOf(element(l_13822, (num(n3_13824) - 1.0))); Value x_13833 = element(t24208, 0.0); Value y_13834 = element(t24208, 1.0);
(void)({ const Value t24209 = A3_13818; set(c2_13816, NM(151), t24209, SITE(15887)); t24209; });
(void)({ const Value t24213 = ({ const Value t24210[] = {({ const Value t24211 = c2_13816; ({ const Value t24212[] = {Value(0.0), add(y_13834, Value((num(r_13821) * 1.1))), Value(0.0), Value((num(y_13834) - (num(r_13821) * 1.1)))}; invoke(t24211, NM(225), SITE(15888), t24212, uint32_t(4)); }); }), get(G.METAL_1089, NM(1024), SITE(15889)), tone3_13819}; call(G.round4_1090, undefined, t24210, uint32_t(3)); }); set(c2_13816, NM(49), t24213, SITE(15890)); t24213; });
(void)({ const double t24214 = (num(A3_13818) * 0.8); set(c2_13816, NM(151), Value(t24214), SITE(15891)); t24214; });
(void)({ const Value t24215 = c2_13816; invoke(t24215, NM(132), SITE(15892), nullptr, uint32_t(0)); });
(void)({ const Value t24216 = c2_13816; ({ const Value t24217[] = {x_13833, y_13834, Value((num(r_13821) * 0.34)), Value((num(r_13821) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24216, NM(133), SITE(15893), t24217, uint32_t(7)); }); });
(void)({ const Value t24218 = c2_13816; invoke(t24218, NM(134), SITE(15894), nullptr, uint32_t(0)); });
(void)({ const Value t24219 = A3_13818; set(c2_13816, NM(151), t24219, SITE(15895)); t24219; });
(void)({ const Value t24221 = ({ const Value t24220[] = {TX(1370)}; call(tone3_13819, undefined, t24220, uint32_t(1)); }); set(c2_13816, NM(49), t24221, SITE(15896)); t24221; });
(void)({ const Value t24222 = c2_13816; invoke(t24222, NM(132), SITE(15897), nullptr, uint32_t(0)); });
(void)({ const Value t24223 = c2_13816; ({ const Value t24224[] = {Value((num(x_13833) - (num(r_13821) * 0.06))), y_13834, Value((num(r_13821) * 0.22)), Value((num(r_13821) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24223, NM(133), SITE(15898), t24224, uint32_t(7)); }); });
(void)({ const Value t24225 = c2_13816; invoke(t24225, NM(134), SITE(15899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24226 = c2_13816; invoke(t24226, NM(61), SITE(15900), nullptr, uint32_t(0)); });
return undefined;
}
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
// function 41874
Value w1593(const Call& c) { (void)c;   const Value z_14494 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1];  const Value t26076 = listOf(c[0]); Value t_14495 = element(t26076, 0.0); Value h4_14496 = element(t26076, 1.0); 
return ({ const Value t26077 = z_14494; ({ const Value t26078[] = {t_14495, ({ const Value t26079[] = {h4_14496}; call(tone3_14273, undefined, t26079, uint32_t(1)); })}; invoke(t26077, NM(226), SITE(17290), t26078, uint32_t(2)); }); });
}
// list4 42692
Value f1639(double gap3_14795, double k_14796, double share6_14797, Value fn_14798, Value a2_14676, Value b_14677, Value sd_14685, Value top2_14678, Value q2_14662) { Globals& G = *now_; 
{ double i_14799 = std::floor((num(a2_14676) / gap3_14795));
for (; ({ double t26903 = i_14799; (t26903 < (num(b_14677) / gap3_14795)); }); (i_14799 = (i_14799 + 1.0))) {
if (less(({ const Value t26904[] = {sd_14685, Value(k_14796), Value(i_14799)}; call(G.hash_29, undefined, t26904, uint32_t(3)); }), Value(share6_14797), 0)) {
{
double X_14800 = (num(({ double t26906 = i_14799; add(Value(t26906), ({ const Value t26905[] = {sd_14685, Value((k_14796 + 1.0)), Value(i_14799)}; call(G.hash_29, undefined, t26905, uint32_t(3)); })); })) * gap3_14795); Value t_14801 = ({ const Value t26907[] = {Value(X_14800)}; call(top2_14678, undefined, t26907, uint32_t(1)); });
if (((less(Value(X_14800), add(get(q2_14662, NM(100), SITE(17771)), Value(1.0)), 1) && (X_14800 < (num(get(q2_14662, NM(169), SITE(17772))) - 1.0))) && less(t_14801, Value(1.0), 1))) {
(void)({ const Value t26908[] = {Value(X_14800), t_14801, Value(i_14799)}; call(fn_14798, undefined, t26908, uint32_t(3)); });
}
}
}
} }
return undefined;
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
// go4 43994
Value f1748(Value b_15425, Box* a2_15423, Value R3_15249, Value zw_15394, Value at11_15275, Value Q_15262, Value X02_15264, Value dX_15266, Value M6_15263) { Globals& G = *now_; 
if ((!equal(a2_15423->v, null) && ((num(b_15425) - num(a2_15423->v)) > 2.0))) {
{ double k2_15426 = std::floor((num(a2_15423->v) / 24.0));
for (; less(Value((k2_15426 * 24.0)), b_15425, 0); (k2_15426 = (k2_15426 + 1.0))) {
(void)({ const Value t27776 = R3_15249; ({ const Value t27777[] = {Value(({ Value t27778 = a2_15423->v; Jmax(num(t27778), (k2_15426 * 24.0)); })), Value(Jmin(num(b_15425), ((k2_15426 * 24.0) + 24.2))), Value(f1747(f1703(({ const Value t27779[] = {Value(((k2_15426 * 24.0) + 12.0)), a2_15423->v, b_15425}; call(G.clamp8_1173, undefined, t27779, uint32_t(3)); }), Q_15262, X02_15264, dX_15266, M6_15263))), Value(0.78), Value(1.0)}; invoke(t27776, NM(480), SITE(18383), t27777, uint32_t(5)); }); });
} }
}
(void)(a2_15423->v = null);
return undefined;
}
// function 48814
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value r_16845 = c[0]; 
return Value(({ Value t30276 = ({ const Value t30271 = L2_16621; ({ const Value t30272[] = {r_16845, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t30271, NM(171), SITE(19536), t30272, uint32_t(4)); }); }); (num(t30276) * (1.0 - ({ double t30275 = (0.75 * num(({ const Value t30273[] = {get(L2_16621, NM(68), SITE(19537)), Value((0.5 + (num(r_16845) * 0.3))), Value((0.6 + (num(r_16845) * 0.3)))}; call(G.ease_28, undefined, t30273, uint32_t(3)); }))); (t30275 * (1.0 - num(({ const Value t30274[] = {get(L2_16621, NM(68), SITE(19538)), Value(4.9), Value(5.0)}; call(G.ease_28, undefined, t30274, uint32_t(3)); })))); }))); }));
}
// tailGlow 49205
Value f1865(Value K_17045, double x_17046, double y_17047, double m3_17048, Value a2_17049, Value wet6_17050) { if (missing(wet6_17050)) wet6_17050 = Value(0.0); 
const Value t30556 = K_17045; needObject(t30556); Value c2_17051 = get(t30556, NM(99), SITE(19735)); Value css11_17052 = get(t30556, NM(188), SITE(19736)); Value RED18_17053 = get(t30556, NM(1295), SITE(19737)); Value glare_17054 = get(t30556, NM(1294), SITE(19738)); double A3_17055 = (num(a2_17049) * (0.1 + (0.34 * num(glare_17054)))); double R3_17056 = ((2.6 + (2.2 * num(wet6_17050))) * m3_17048);
(void)({ const Value t30557 = c2_17051; invoke(t30557, NM(54), SITE(19739), nullptr, uint32_t(0)); });
(void)({ const Value t30558 = c2_17051; ({ const Value t30559[] = {Value((x_17046 - (0.35 * R3_17056))), Value((y_17047 + (0.05 * m3_17048)))}; invoke(t30558, NM(153), SITE(19740), t30559, uint32_t(2)); }); });
(void)({ const Value t30560 = c2_17051; ({ const Value t30561[] = {Value(1.0), Value(0.2)}; invoke(t30560, NM(128), SITE(19741), t30561, uint32_t(2)); }); });
Value g_17057 = ({ const Value t30562 = c2_17051; ({ const Value t30563[] = {Value((0.3 * R3_17056)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17056)}; invoke(t30562, NM(236), SITE(19742), t30563, uint32_t(6)); }); });
(void)({ const Value t30564 = g_17057; ({ const Value t30565[] = {Value(0.0), ({ const Value t30566[] = {RED18_17053, Value(A3_17055)}; call(css11_17052, undefined, t30566, uint32_t(2)); })}; invoke(t30564, NM(226), SITE(19743), t30565, uint32_t(2)); }); });
(void)({ const Value t30567 = g_17057; ({ const Value t30568[] = {Value(0.4), ({ const Value t30569[] = {RED18_17053, Value((A3_17055 * 0.38))}; call(css11_17052, undefined, t30569, uint32_t(2)); })}; invoke(t30567, NM(226), SITE(19744), t30568, uint32_t(2)); }); });
(void)({ const Value t30570 = g_17057; ({ const Value t30571[] = {Value(1.0), ({ const Value t30572[] = {RED18_17053, Value(0.0)}; call(css11_17052, undefined, t30572, uint32_t(2)); })}; invoke(t30570, NM(226), SITE(19745), t30571, uint32_t(2)); }); });
(void)({ const Value t30573 = g_17057; set(c2_17051, NM(49), t30573, SITE(19746)); t30573; });
(void)({ const Value t30574 = c2_17051; invoke(t30574, NM(132), SITE(19747), nullptr, uint32_t(0)); });
(void)({ const Value t30575 = c2_17051; ({ const Value t30576[] = {Value(0.0), Value(0.0), Value(R3_17056), Value(0.0), Value(7.0)}; invoke(t30575, NM(146), SITE(19748), t30576, uint32_t(5)); }); });
(void)({ const Value t30577 = c2_17051; invoke(t30577, NM(134), SITE(19749), nullptr, uint32_t(0)); });
(void)({ const Value t30578 = c2_17051; invoke(t30578, NM(61), SITE(19750), nullptr, uint32_t(0)); });
(void)({ Value t30579 = made(SHAPE(330), {c2_17051, css11_17052, Value((0.16 + (0.84 * num(get(K_17045, NM(968), SITE(19751))))))}); double t30580 = ((1.2 + (1.6 * num(get(K_17045, NM(968), SITE(19752))))) * m3_17048); f1862(t30579, Value(x_17046), (y_17047 - (0.7 * m3_17048)), t30580, RED18_17053, (num(a2_17049) * (0.35 + (0.6 * num(glare_17054))))); });
return undefined;
}
// function 51382
Value w1952(const Call& c) { (void)c;     Value w2_17983 = c[0]; 
return get(w2_17983, NM(179), SITE(21703));
}
// function 57100
Value w2284(const Call& c) { (void)c;     Value i_20076 = c[0]; 
return Value((!equal(get(i_20076, NM(9), SITE(24678)), TX(159)) || less(get(i_20076, NM(74), SITE(24679)), Value(90.0), 0)));
}
// function 58628
Value w2329(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20413 = c.fn->held_()[0]; const Value x02_20409 = c.fn->held_()[1]; const Value SP_20411 = c.fn->held_()[2]; const Value Y_20412 = c.fn->held_()[3]; const Value d_20420 = c.fn->held_()[4]; const Value sd_20416 = c.fn->held_()[5]; const Value i0_20407 = c.fn->held_()[6]; const double m3_20417 = num(c.fn->held_()[7]); const Value z_20406 = c.fn->held_()[8];  Value a2_20425 = c[0]; Value b_20426 = c[1]; 
{ Value e_20427 = a2_20425;
for (; less(e_20427, b_20426, 2); (e_20427 = Value((num(e_20427) + 1.0)))) {
(void)({ const Value t39076 = c2_20413; const Value t39077 = element(t39076, (equal(e_20427, a2_20425) ? TX(88) : TX(87))); ({ const Value t39078[] = {add(x02_20409, Value((num(e_20427) * num(SP_20411)))), Value(({ double t39082 = ({ Value t39081 = element(Y_20412, e_20427); (num(t39081) - (({ double t39080 = Jmin(1.0, (num(element(d_20420, e_20427)) * 5.0)); (t39080 * (3.0 + (7.0 * num(({ const Value t39079[] = {sd_20416, Value(1816.0), add(i0_20407, e_20427)}; call(G.hash_29, undefined, t39079, uint32_t(3)); }))))); }) * m3_20417)); }); (t39082 + (((Jmin(1.0, num(element(d_20420, e_20427))) * num(z_20406)) * 0.02) * m3_20417)); }))}; call(t39077, t39076, t39078, uint32_t(2)); }); });
} }
{ Value e_20428 = b_20426;
for (; less(e_20428, a2_20425, 3); (e_20428 = Value((num(e_20428) - 1.0)))) {
(void)({ const Value t39084 = c2_20413; ({ const Value t39085[] = {add(x02_20409, Value((num(e_20428) * num(SP_20411)))), ({ Value t39086 = element(Y_20412, e_20428); add(t39086, Value((((Jmin(1.0, (num(element(d_20420, e_20428)) * 2.2)) * num(z_20406)) * 0.085) * m3_20417))); })}; invoke(t39084, NM(138), SITE(25102), t39085, uint32_t(2)); }); });
} }
(void)({ const Value t39087 = c2_20413; invoke(t39087, NM(137), SITE(25103), nullptr, uint32_t(0)); });
return undefined;
}
// function 63556
Value w2410(const Call& c) { (void)c;   const double a2_20938 = num(c.fn->held_()[0]); const double w_20939 = num(c.fn->held_()[1]); const double h4_20940 = num(c.fn->held_()[2]);  Value u_20957 = c[0]; 
return listed({Value((a2_20938 + (w_20939 * num(u_20957)))), Value(((h4_20940 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_20957) * M_PI) * 3.0))))))});
}
// function 63725
Value w2427(const Call& c) { (void)c;   const double W6_21064 = num(c.fn->held_()[0]); const double H5_21066 = num(c.fn->held_()[1]); const Value r_21062 = c.fn->held_()[2]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_21039 = c.fn->held_()[4]; const Value sd_21042 = c.fn->held_()[5];  Value K2_21072 = c[0]; Value P14_21073 = c[1]; 
return ({ Value t40561 = ({ Value t40560 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t40560, double(i32((num(f2425(Value(4.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0))); }); f2343(K2_21072, P14_21073, Value(W6_21064), Value(H5_21066), t40561, double(i32(num(add(Value((num(g_21061->v) * 7.0)), zr_21039))) & i32(1023.0)), undefined); });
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
// street3 72031
Value f2719(Value K_23443, double G14_23444, Value draw4_23445, double free4_23446, Value rooms2_23447) { Globals& G = *now_; 
const Value t45570 = K_23443; needObject(t45570); Value world_23448 = get(t45570, NM(90), SITE(28923)); Value right_23449 = get(t45570, NM(264), SITE(28924)); Value box10_23450 = get(t45570, NM(204), SITE(28925)); Value PX_23451 = get(t45570, NM(260), SITE(28926)); Value PY_23452 = get(t45570, NM(261), SITE(28927)); Value f3_23453 = get(t45570, NM(154), SITE(28928)); Value dz_23454 = get(t45570, NM(249), SITE(28929)); Value s2_23455 = get(t45570, NM(81), SITE(28930)); Value around_23456 = get(t45570, NM(173), SITE(28931)); Value clearOf_23457 = get(t45570, NM(269), SITE(28932)); Value c2_23458 = get(t45570, NM(99), SITE(28933)); double z_23459 = 60.0; double m3_23460 = (num(f3_23453) / num(add(Value(z_23459), dz_23454))); double a2_23461 = (std::floor(((num(s2_23455) - ((({ Value t45572 = ({ const Value t45571[] = {s2_23455, Value(z_23459)}; call(PX_23451, undefined, t45571, uint32_t(2)); }); (num(t45572) - num(get(box10_23450, NM(0), SITE(28934)))); }) + 60.0) / m3_23460)) / G14_23444)) - 1.0); double b_23462 = std::ceil((num(add(s2_23455, Value((((num(right_23449) - num(({ const Value t45573[] = {s2_23455, Value(z_23459)}; call(PX_23451, undefined, t45573, uint32_t(2)); }))) + 40.0) / m3_23460)))) / G14_23444)); Value mat5_23463 = ({ const Value t45574[] = {K_23443}; call(G.near6_1913, undefined, t45574, uint32_t(1)); }); Value ink_23464 = ({ const Value t45575 = K_23443; ({ const Value t45576[] = {get(K_23443, NM(195), SITE(28935)), Value(0.7)}; invoke(t45575, NM(188), SITE(28936), t45576, uint32_t(2)); }); });
(void)({ const double t45577 = 0.9; set(c2_23458, NM(135), Value(t45577), SITE(28937)); t45577; });
(void)({ const Value t45578 = ink_23464; set(c2_23458, NM(131), t45578, SITE(28938)); t45578; });
{ Box* i_23465 = box(Value(a2_23461));
for (bool t45579 = false;; t45579 = true) { if (t45579) { i_23465 = box(i_23465->v); (i_23465->v = Value((num(i_23465->v) + 1.0)));
 } if (!less(i_23465->v, Value(b_23462), 2)) break;
{
double X_23466 = (num(i_23465->v) * G14_23444); Value r_23467 = Value(function(w2720, "r", 1, {world_23448, Value(reinterpret_cast<uint64_t>(i_23465), 0)}, 2)); Value t_23468 = ({ const Value t45580 = around_23456; ({ const Value t45581[] = {Value(function(w2721, "", 1, {Value(X_23466), Value(G14_23444)}, 2))}; invoke(t45580, NM(326), SITE(28939), t45581, uint32_t(1)); }); });
if (truthy(({ const bool t45585 = ((!truthy(t_23468) || less(f2720(Value(0.0), world_23448, i_23465), Value(free4_23446), 1)) || !truthy(({ const Value t45582[] = {Value((X_23466 + (G14_23444 / 2.0))), Value(((G14_23444 / 2.0) + 18.0))}; call(clearOf_23457, undefined, t45582, uint32_t(2)); }))); t45585 ? Value(t45585) : ({ const Value t45583 = around_23456; ({ const Value t45584[] = {Value(function(w2722, "", 1, {Value(X_23466), Value(G14_23444), rooms2_23447}, 2))}; invoke(t45583, NM(8), SITE(28940), t45584, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23469 = ({ const Value t45586[] = {Value(X_23466), Value(z_23459)}; call(PX_23451, undefined, t45586, uint32_t(2)); }); Value y_23470 = add(({ const Value t45587[] = {({ const Value t45588 = world_23448; ({ const Value t45589[] = {Value((X_23466 + (G14_23444 / 2.0)))}; invoke(t45588, NM(338), SITE(28941), t45589, uint32_t(1)); }); }), Value(z_23459)}; call(PY_23452, undefined, t45587, uint32_t(2)); }), Value(2.0));
(void)({ const Value t45590[] = {K_23443, ({ Value t45591 = get(draw4_23445, NM(18), SITE(28942)); add(t45591, i_23465->v); }), x_23469, y_23470, Value(m3_23460), listed({Value((-6.0)), Value(130.0), Value((G14_23444 + 8.0)), Value(2.0)}), Value(function(w2723, "", 2, {ink_23464, draw4_23445, r_23467, Value(reinterpret_cast<uint64_t>(i_23465), 0), Value(G14_23444), Value(X_23466)}, 2)), Value(function(w2724, "", 1, {x_23469, y_23470, Value(m3_23460), ink_23464}, 2))}; call(G.kept4_1368, undefined, t45590, uint32_t(8)); });
}
} }
return undefined;
}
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
// y 83484
Value f2912(double X_25145, double h4_25146, Value K_25127, Value Q_25128, double H5_25130, double z_25129) { 
return ({ const Value t49323 = K_25127; ({ const Value t49324[] = {add(add(({ const Value t49325 = Q_25128; ({ const Value t49326[] = {Value(X_25145)}; invoke(t49325, NM(336), SITE(31184), t49326, uint32_t(1)); }); }), Value(H5_25130)), Value(h4_25146)), Value(z_25129)}; invoke(t49323, NM(261), SITE(31185), t49324, uint32_t(2)); }); });
}
// function 83868
Value w2951(const Call& c) { (void)c;   const double X_25383 = num(c.fn->held_()[0]); const Value K_25295 = c.fn->held_()[1]; const Value Q_25296 = c.fn->held_()[2]; const double z_25385 = num(c.fn->held_()[3]); const Value r_25382 = c.fn->held_()[4]; const Value busy3_25302 = c.fn->held_()[5];   
{ double e_25393 = 0.0;
for (; (e_25393 < 2.0); (e_25393 = (e_25393 + 1.0))) {
{
double x_25394 = ((X_25383 + (e_25393 * 3.0)) - 1.5);
(void)f2970(K_25295, Q_25296, x_25394, z_25385, less(({ const Value t49892[] = {Value((5.0 + e_25393))}; call(r_25382, undefined, t49892, uint32_t(1)); }), busy3_25302, 0));
}
} }
return undefined;
}
// census 84926
Value f3074(Value w_26123, Value Q_26124, Value a2_26125, Value b_26126, Value rec_26127, Value st4_26128) { Globals& G = *now_; if (missing(st4_26128)) st4_26128 = Value(object()); 
double mid6_26129 = (num(add(a2_26125, b_26126)) / 2.0); Value K_26130 = ({ Obj* t51744 = object(25); t51744->put(NM(1557), rec_26127); t51744->put(NM(90), w_26123); t51744->put(NM(81), Value(mid6_26129)); t51744->put(NM(88), a2_26125); t51744->put(NM(89), b_26126); t51744->put(NM(204), made(SHAPE(70), {a2_26125, Value((-1000000.0))})); t51744->put(NM(264), b_26126); t51744->put(NM(258), Value(0.0)); t51744->put(NM(574), Value(0.0)); t51744->put(NM(154), Value(1.0)); t51744->put(NM(249), Value(0.0)); t51744->put(NM(575), Value(0.0)); t51744->put(NM(260), Value(function(w3075, "PX", 1, {}, 2))); t51744->put(NM(261), Value(function(w3076, "PY", 1, {}, 2))); t51744->put(NM(142), Value(function(w3077, "span", 2, {a2_26125, b_26126}, 2))); t51744->put(NM(99), G.NOTHING_2457); t51744->put(NM(188), Value(function(w3078, "css", 0, {}, 2))); t51744->put(NM(189), Value(function(w3079, "mixc", 1, {}, 2))); t51744->put(NM(195), listed({Value(0.0), Value(0.0), Value(0.0)})); t51744->put(NM(343), Value(0.0)); t51744->put(NM(68), Value(13.0)); t51744->put(NM(94), Value(20.0)); t51744->put(NM(173), Value(array())); t51744->put(NM(190), made(SHAPE(476), {Value(function(w3080, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t51744, st4_26128); Value{t51744}; });
if (truthy(get(Q_26124, NM(308), SITE(32670)))) {
(void)f3000(K_26130, Q_26124);
} else {
(void)({ Value t51745 = get(Q_26124, NM(305), SITE(32671)); f3057(K_26130, Q_26124, t51745, Value(1000000000.0), Value(0.0), Value(function(w3081, "", 1, {}, 2))); });
}
if (!truthy(get(st4_26128, NM(508), SITE(32672)))) {
(void)f2932(K_26130, Q_26124);
}
return undefined;
}
// G14 85764
Value f3121(Value X2_26546, Value K_26533) { 
return ({ const Value t52528 = get(K_26533, NM(90), SITE(33159)); ({ const Value t52529[] = {X2_26546}; invoke(t52528, NM(338), SITE(33160), t52529, uint32_t(1)); }); });
}
// function 86000
Value w3142(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26692 = c.fn->held_()[0]; const double i_26693 = num(c.fn->held_()[1]);   
Value l_26694 = Value(array()); Value u_26695 = ({ const Value t52919[] = {q2_26692, Value(i_26693)}; call(G.role_2492, undefined, t52919, uint32_t(2)); }); double n3_26696 = (equal(u_26695, Value(3.0)) ? 5.0 : (equal(u_26695, Value(4.0)) ? 2.0 : 1.0)); Value a2_26697 = add(element(get(q2_26692, NM(1547), SITE(33350)), i_26693), Value(7.0)); double w_26698 = (({ Value t52920 = element(get(q2_26692, NM(1547), SITE(33351)), (i_26693 + 1.0)); (num(t52920) - num(element(get(q2_26692, NM(1547), SITE(33352)), i_26693))); }) - 14.0); double sd_26699 = ((num(({ const Value t52921[] = {q2_26692}; call(G.sum2_2504, undefined, t52921, uint32_t(1)); })) * 10.0) + i_26693);
{ Box* e_26700 = box(Value(0.0));
for (bool t52922 = false;; t52922 = true) { if (t52922) { e_26700 = box(e_26700->v); (e_26700->v = Value((num(e_26700->v) + 1.0)));
 } if (!less(e_26700->v, Value(n3_26696), 0)) break;
{
Value X_26702 = add(a2_26697, Value(((w_26698 * num(({ Value t52923 = add(e_26700->v, Value(0.2)); add(t52923, Value((0.6 * num(f3143(1.0, sd_26699, e_26700))))); }))) / n3_26696)));
(void)({ const Value t52924 = l_26694; ({ const Value t52925[] = {made(SHAPE(486), {X_26702, Value((37.1 + (0.4 * num(f3143(2.0, sd_26699, e_26700))))), Value(std::floor((num(f3143(3.0, sd_26699, e_26700)) * 1000000.0))), Value((less(f3143(4.0, sd_26699, e_26700), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_26695, Value(3.0), 0) || (equal(u_26695, Value(3.0)) && (Jmod(num(e_26700->v), 2.0) == 0.0)))), (equal(u_26695, Value(3.0)) ? ({ Value t52926 = listed({TX(45), TX(47), TX(743), TX(46), TX(45)}); element(t52926, e_26700->v); }) : ({ Value t52927 = listed({TX(901), TX(743), TX(452), TX(166)}); element(t52927, std::floor((4.0 * num(f3143(5.0, sd_26699, e_26700))))); })), Value((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(1.0)))), Value(equal(u_26695, Value(4.0)))})}; invoke(t52924, NM(5), SITE(33353), t52925, uint32_t(1)); }); });
if ((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(0.0)))) {
(void)({ const Value t52928 = l_26694; ({ const Value t52929[] = {made(SHAPE(487), {add(X_26702, Value(1.1)), Value(37.3), Value(std::floor((num(f3143(6.0, sd_26699, e_26700)) * 1000000.0))), Value((-1.0)), TX(45)})}; invoke(t52928, NM(5), SITE(33354), t52929, uint32_t(1)); }); });
}
if ((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(3.0)))) {
(void)({ const Value t52930 = l_26694; ({ const Value t52931[] = {made(SHAPE(488), {Value((num(X_26702) - 1.0)), Value(37.2), Value(std::floor((num(f3143(7.0, sd_26699, e_26700)) * 1000000.0))), Value(1.0), TX(47), Value(1.0)})}; invoke(t52930, NM(5), SITE(33355), t52931, uint32_t(1)); }); });
}
}
} }
return l_26694;
}
// X2 89013
Value f3257(double X_27534, Value K_27466, Value z_27468, Value p0_27506, Value z2_27502) { 
return ({ Value t54758 = get(K_27466, NM(81), SITE(34518)); add(t54758, Value(({ double t54757 = ({ double t54756 = (num(({ const Value t54754 = K_27466; ({ const Value t54755[] = {Value(X_27534), z_27468}; invoke(t54754, NM(260), SITE(34519), t54755, uint32_t(2)); }); })) - num(p0_27506)); (t54756 * num(add(z2_27502, get(K_27466, NM(249), SITE(34520))))); }); (t54757 / num(get(K_27466, NM(154), SITE(34521)))); }))); });
}
// function 90156
Value w3361(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28313 = c.fn->held_()[0]; const Value P14_28314 = c.fn->held_()[1]; const Value G14_28317 = c.fn->held_()[2]; const double n3_28320 = num(c.fn->held_()[3]); const Value X_28318 = c.fn->held_()[4]; const Value r_28315 = c.fn->held_()[5];   
return ({ const Value t56653[] = {K_28313, P14_28314, Value((num(G14_28317) * 0.5)), Value((num(G14_28317) * 0.46)), Value((n3_28320 + 1.0)), X_28318, Value((6.0 + double(i32((num(({ const Value t56654[] = {Value(4.0)}; call(r_28315, undefined, t56654, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56653, uint32_t(7)); });
}
// r 90179
Value f3364(double n3_28350, Value world_28332, Box* i_28344) { Globals& G = *now_; 
return ({ const Value t56715[] = {get(world_28332, NM(72), SITE(35462)), Value((4700.0 + n3_28350)), i_28344->v}; call(G.hash_29, undefined, t56715, uint32_t(3)); });
}
// function 91211
Value w3441(const Call& c) { (void)c;     Value __28984 = c[0]; Value k_28985 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_28985) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_28985) * 17.0) / 11.0))), Value(2.8)})});
}
// function 98599
Value w3691(const Call& c) { (void)c;     Value a2_30592 = c[0]; Value b2_30593 = c[1]; 
return Value((num(a2_30592) - num(b2_30593)));
}
// clusters 98669
Value f3694(Value f3_30605) { 
Value g_30606 = ({ const Value t61801 = get(f3_30605, NM(156), SITE(38638)); ({ const Value t61802[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t61801, NM(4), SITE(38639), t61802, uint32_t(1)); }); });
(void)({ const Value t61803 = g_30606; ({ const Value t61804[] = {Value(function(w3696, "", 2, {}, 2))}; invoke(t61803, NM(12), SITE(38640), t61804, uint32_t(1)); }); });
{ double r_30611 = 0.0;
for (; (r_30611 < 4.0); (r_30611 = (r_30611 + 1.0))) {
for (Walk t61806(g_30606); t61806.next();) { Value s2_30612 = t61806.now();
for (Walk t61807(g_30606); t61807.next();) { Value q2_30613 = t61807.now();
if (((({ Value t61808 = get(s2_30612, NM(1654), SITE(38641)); !equal(t61808, get(q2_30613, NM(1654), SITE(38642))); }) && (({ double t61811 = ({ Value t61809 = get(s2_30612, NM(597), SITE(38643)); Jmin(num(t61809), num(get(q2_30613, NM(597), SITE(38644)))); }); (t61811 - ({ Value t61810 = get(s2_30612, NM(297), SITE(38645)); Jmax(num(t61810), num(get(q2_30613, NM(297), SITE(38646)))); })); }) > (-0.6))) && (({ double t61816 = ({ Value t61814 = ({ Value t61812 = get(s2_30612, NM(169), SITE(38647)); add(t61812, get(s2_30612, NM(827), SITE(38648))); }); Jmin(num(t61814), num(({ Value t61813 = get(q2_30613, NM(169), SITE(38649)); add(t61813, get(q2_30613, NM(827), SITE(38650))); }))); }); (t61816 - ({ Value t61815 = get(s2_30612, NM(169), SITE(38651)); Jmax(num(t61815), num(get(q2_30613, NM(169), SITE(38652)))); })); }) > (-0.9)))) {
{
double n3_30614 = ({ Value t61817 = get(s2_30612, NM(1654), SITE(38653)); Jmin(num(t61817), num(get(q2_30613, NM(1654), SITE(38654)))); });
(void)({ const double t61819 = ({ const double t61818 = n3_30614; set(q2_30613, NM(1654), Value(t61818), SITE(38655)); t61818; }); set(s2_30612, NM(1654), Value(t61819), SITE(38656)); t61819; });
}
}
}
}
} }

for (Walk t61820(get(f3_30605, NM(156), SITE(38657))); t61820.next();) { Value s2_30617 = t61820.now();
(void)({ const Value t61821 = f3697(s2_30617); set(s2_30617, NM(1654), t61821, SITE(38658)); t61821; });
}
return undefined;
}
// sheet 98742
Value w3708(const Call& c) { (void)c;   const Value f3_30624 = c.fn->held_()[0]; const Value lots_30652 = c.fn->held_()[1]; const Value out7_30620 = c.fn->held_()[2]; const Value X_30643 = c.fn->held_()[3]; const Value ex_30649 = c.fn->held_()[4]; const Value eb_30650 = c.fn->held_()[5]; const Value Z5_30644 = c.fn->held_()[6]; const Value swim2_30623 = c.fn->held_()[7]; const Value i_30619 = c.fn->held_()[8]; const double lat2_30641 = num(c.fn->held_()[9]); const Value sc_30618 = c.fn->held_()[10]; const Value sg_30626 = c.fn->held_()[11]; const double cs2_30635 = num(c.fn->held_()[12]); const double sn_30636 = num(c.fn->held_()[13]);  Value x_30699 = c[0]; Value b_30700 = c[1]; Value low9_30701 = c[2]; 
Value q3_30702 = f3704(x_30699, b_30700, X_30643, ex_30649, eb_30650, Z5_30644);
Value y_30703 = Value(0.0);
if (truthy(low9_30701)) {
(void)(y_30703 = f3703(x_30699, b_30700, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636));
} else {
{
Value s2_30704 = null;
for (Walk t61942(get(f3_30624, NM(156), SITE(38764))); t61942.next();) { Value e_30705 = t61942.now();
if (((less(x_30699, Value((num(get(e_30705, NM(297), SITE(38765))) - 1.0)), 1) && less(x_30699, add(get(e_30705, NM(597), SITE(38766)), Value(1.0)), 0)) && !truthy(({ const Value t61944 = s2_30704; !truthy(t61944) ? t61944 : Value(({ Value t61943 = get(s2_30704, NM(599), SITE(38767)); less(t61943, get(e_30705, NM(599), SITE(38768)), 1); })); })))) {
(void)(s2_30704 = e_30705);
}
}
(void)(y_30703 = ({ const Value t61951 = ({ const Value t61950 = s2_30704; !truthy(t61950) ? t61950 : ({ Value t61946; t61946 = ({ const Value t61949 = ({ const Value t61947 = lots_30652; ({ const Value t61948[] = {get(s2_30704, NM(1654), SITE(38769))}; invoke(t61947, NM(147), SITE(38770), t61948, uint32_t(1)); }); }); if (t61949.none()) goto L61945; element(t61949, 2.0); }); L61945: t61946; }); }); truthy(t61951) ? t61951 : f3703(x_30699, b_30700, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); }));
}
}
return listed({element(q3_30702, 0.0), Value(({ Value t61952 = y_30703; (num(t61952) - num(get(out7_30620, NM(33), SITE(38771)))); })), element(q3_30702, 1.0)});
}
// at 98798
Value w3720(const Call& c) { (void)c;   const Value at11_30739 = c.fn->held_()[0]; const Value y02_30765 = c.fn->held_()[1]; const Value out7_30729 = c.fn->held_()[2]; const Value off3_30731 = c.fn->held_()[3]; const Value sg_30735 = c.fn->held_()[4]; const Value cols_30737 = c.fn->held_()[5]; const Value sc_30727 = c.fn->held_()[6]; const Value M6_30736 = c.fn->held_()[7];  Value x_30768 = c[0]; Value y_30769 = c[1]; Value b_30770 = c[2]; 
Value q2_30771 = f3715(x_30768, b_30770, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729);
return listed({element(q2_30771, 0.0), add(Value((num(y02_30765) - num(get(out7_30729, NM(33), SITE(38825))))), y_30769), element(q2_30771, 1.0)});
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
// function 102514
Value w3983(const Call& c) { (void)c;   const Value p_32243 = c.fn->held_()[0]; const Value a2_32251 = c.fn->held_()[1]; const double kS_31768 = num(c.fn->held_()[2]); const double S37_31760 = num(c.fn->held_()[3]); const double sideY_31769 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value v_32270 = c[0]; 
return (truthy(get(p_32243, NM(603), SITE(40194))) ? ({ Value t64516 = add(a2_32251, Value(3.0)); f3915(t64516, element(v_32270, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }) : listed({Value(0.0), Value(0.0)}));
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
// function 125426
Value w4122(const Call& c) { (void)c;     const Value t66010 = listOf(c[0]); Value x_33027 = element(t66010, 0.0); Value y_33028 = element(t66010, 1.0); Value n3_33029 = c[1]; 
return ({ Value t66016 = add(({ Value t66013 = (truthy(n3_33029) ? TX(1751) : TX(2295)); add(t66013, ({ const Value t66011 = x_33027; ({ const Value t66012[] = {Value(2.0)}; invoke(t66011, NM(145), SITE(40911), t66012, uint32_t(1)); }); })); }), TX(25)); add(t66016, ({ const Value t66014 = y_33028; ({ const Value t66015[] = {Value(2.0)}; invoke(t66014, NM(145), SITE(40912), t66015, uint32_t(1)); }); })); });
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
// buildable 139144
Value f4318(Value s2_34114, Value c2_34115, Value k_34116, Value need3_33833, Box* stamp3_33836) { Globals& G = *now_; 
Value q2_34117 = element(G.KITS_161, k_34116);
(void)({ const Value t68351[] = {({ const Value t68352 = q2_34117; !truthy(t68352) ? t68352 : element(f4299(s2_34114), k_34116); }), TX(2732)}; call(need3_33833, undefined, t68351, uint32_t(2)); });
(void)({ const Value t68353[] = {({ const Value t68356 = ({ const Value t68355 = c2_34115; !truthy(t68355) ? t68355 : Value(({ Value t68354 = get(c2_34115, NM(78), SITE(42615)); equal(t68354, get(q2_34117, NM(31), SITE(42616))); })); }); !truthy(t68356) ? t68356 : Value(!truthy(get(c2_34115, NM(359), SITE(42617)))); }), TX(2733)}; call(need3_33833, undefined, t68353, uint32_t(2)); });
(void)({ const Value t68357[] = {f4296(s2_34114, c2_34115, stamp3_33836), TX(2631)}; call(need3_33833, undefined, t68357, uint32_t(2)); });
return q2_34117;
}
// idle 139315
Value w4342(const Call& c) { (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_33892 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34192 = c[0]; Value id_34193 = c[1]; 
(void)({ const Value t68629[] = {s2_34192}; call(free4_33862, undefined, t68629, uint32_t(1)); });
Value c2_34194 = ({ const Value t68630[] = {s2_34192, id_34193}; call(own8_33837->v, undefined, t68630, uint32_t(2)); });
(void)({ const Value t68631[] = {({ const Value t68636 = ({ Value t68633; t68633 = ({ const Value t68634 = c2_34194; if (t68634.none()) goto L68632; get(t68634, NM(1818), SITE(42835)); }); L68632: t68633; }); !truthy(t68636) ? t68636 : ({ const Value t68635[] = {s2_34192, c2_34194}; call(ready6_33838->v, undefined, t68635, uint32_t(2)); }); }), TX(2769)}; call(need3_33833, undefined, t68631, uint32_t(2)); });
(void)f4257(s2_34192, c2_34194, TX(2727), stamp3_33836, note2_33829);
return undefined;
}
// function 140058
Value w4411(const Call& c) { (void)c;   const Value id2_34401 = c.fn->held_()[0];  Value g_34402 = c[0]; 
return Value(equal(get(g_34402, NM(1682), SITE(43345)), id2_34401));
}
// function 141380
Value w4476(const Call& c) { (void)c;     Value l_34633 = c[0]; 
return get(l_34633, NM(1919), SITE(44079));
}
// function 142260
Value w4575(const Call& c) { (void)c;   const Value day17_34964 = c.fn->held_()[0];  Value r_34968 = c[0]; 
return Value(equal(get(get(r_34968, NM(524), SITE(45687)), NM(223), SITE(45688)), day17_34964));
}
// at 145062
Value w4805(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35767 = num(c.fn->held_()[0]); const Value clear_35768 = c.fn->held_()[1]; const Value G14_35765 = c.fn->held_()[2]; const Value d_35766 = c.fn->held_()[3]; const Value mx_35770 = c.fn->held_()[4];  Value t_35771 = c[0]; 
Value y_35772 = ({ const Value t73385[] = {Value(y02_35767), clear_35768, ({ const Value t73386[] = {t_35771, Value(0.25), Value(2.7)}; call(G.S17_4427, undefined, t73386, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73385, uint32_t(3)); }); Value x_35773 = ({ Value t73389 = get(G14_35765, NM(1805), SITE(46784)); add(t73389, Value(({ double t73388 = (num(d_35766) * 1.0); (t73388 * num(({ const Value t73387[] = {t_35771, Value(3.0), Value(4.4)}; call(G.S17_4427, undefined, t73387, uint32_t(3)); }))); }))); }); double pull2_35774 = (truthy(({ const Value t73390[] = {t_35771, Value(0.25), Value(2.7)}; call(G.on4_4428, undefined, t73390, uint32_t(3)); })) ? 1.0 : 0.0); double sw_35775 = (less(t_35771, Value(3.0), 1) ? ({ double t73391 = (0.04 * std::sin(((num(t_35771) - 3.0) * 5.0))); (t73391 * std::exp(((-(num(t_35771) - 3.0)) * 0.7))); }) : 0.0); Value m3_35776 = ({ Value t73392 = listed({listed({Value(0.0), mx_35770, TX(3792)}), listed({Value(2.9), mx_35770, TX(3792)}), listed({Value(4.4), add(mx_35770, Value((num(d_35766) * 0.35))), TX(743)})}); f4697(t_35771, TX(2706), t73392, made(SHAPE(171), {Value((-num(d_35766)))})); });
if (less(t_35771, Value(2.8), 0)) {
(void)({ const Value t73393[] = {m3_35776, Value((({ double t73394 = (num(get(G14_35765, NM(1805), SITE(46785))) * num(d_35766)); Jmax(t73394, ((num(mx_35770) * num(d_35766)) - 0.55)); }) * num(d_35766))), t_35771}; call(G.haul2_4480, undefined, t73393, uint32_t(3)); });
}
if (truthy(({ const Value t73395[] = {t_35771, Value(2.9), Value(4.4)}; call(G.on4_4428, undefined, t73395, uint32_t(3)); }))) {
{
(void)({ const double t73396 = (-num(d_35766)); set(m3_35776, NM(85), Value(t73396), SITE(46786)); t73396; });
(void)({ const double t73397 = (((-(num(get(m3_35776, NM(0), SITE(46787))) - num(mx_35770))) * num(d_35766)) / 0.42); set(m3_35776, NM(79), Value(t73397), SITE(46788)); t73397; });
(void)({ const double t73398 = 1.0; set(m3_35776, NM(606), Value(t73398), SITE(46789)); t73398; });
(void)({ const Value t73399 = made(SHAPE(73), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_35776, NM(601), t73399, SITE(46790)); t73399; });
}
}
return made(SHAPE(777), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({m3_35776}), listed({({ const Value t73400[] = {G14_35765, get(G14_35765, NM(78), SITE(46791)), y_35772, x_35773, get(G14_35765, NM(176), SITE(46792)), t_35771, Value(pull2_35774), made(SHAPE(778), {Value(sw_35775)}), d_35766}; call(G.slung_4479, undefined, t73400, uint32_t(9)); })}), (truthy(pull2_35774) ? listed({({ const Value t73401[] = {add(x_35773, Value((num(d_35766) * 0.1))), Value((({ double t73402 = (num(get(G14_35765, NM(1805), SITE(46793))) * num(d_35766)); Jmax(t73402, ((num(mx_35770) * num(d_35766)) - 0.55)); }) * num(d_35766))), t_35771}; call(G.handchain_4482, undefined, t73401, uint32_t(3)); })}) : Value(array()))});
}
// view 145076
Value w4807(const Call& c) { (void)c;   const Value near11_35788 = c.fn->held_()[0]; const Value all6_35789 = c.fn->held_()[1];  Value t_35790 = c[0]; 
return (less(t_35790, Value(8.7), 0) ? near11_35788 : all6_35789);
}
// function 146868
Value w4938(const Call& c) { Globals& G = *now_; (void)c;     Value i_36200 = c[0]; 
return listed({Value((std::cos(((num(i_36200) * num(G.TAU71_4562)) / 6.0)) * 0.024)), Value((std::sin(((num(i_36200) * num(G.TAU71_4562)) / 6.0)) * 0.024))});
}
// at 147482
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const Value y_36311 = c.fn->held_()[0]; const Value t0_36314 = c.fn->held_()[1]; const Value w_36310 = c.fn->held_()[2]; const Value c3_36317 = c.fn->held_()[3]; const bool v_36312 = truthy(c.fn->held_()[4]); const Value d_36307 = c.fn->held_()[5]; const Value G14_36309 = c.fn->held_()[6]; const double hx7_36320 = num(c.fn->held_()[7]); const double hy2_36321 = num(c.fn->held_()[8]); const Value l_36319 = c.fn->held_()[9]; const Value c22_36316 = c.fn->held_()[10];  Value t_36323 = c[0]; 
Value m3_36324 = ({ const Value t75195 = y_36311; ({ const Value t75196[] = {t_36323}; invoke(t75195, NM(6), SITE(47728), t75196, uint32_t(1)); }); });
if ((({ Value t75197 = get(m3_36324, NM(79), SITE(47729)); equal(t75197, ({ 0.0; undefined; })); }) && less(t_36323, t0_36314, 1))) {
{
(void)({ const double t75198 = 0.0; set(m3_36324, NM(74), Value(t75198), SITE(47730)); t75198; });
if (less(t_36323, add(t0_36314, Value(0.9)), 0)) {
(void)({ Value t75199 = add(element(w_36310, 0.0), Value(0.04)); f4698(m3_36324, t75199, add(element(w_36310, 1.0), Value(0.04)), undefined); });
}
if (less(t_36323, c3_36317, 1)) {
{
(void)({ const Value t75200 = (v_36312 ? TX(969) : TX(907)); set(m3_36324, NM(84), t75200, SITE(47731)); t75200; });
}
}
}
}
return made(SHAPE(803), {({ const Value t75201[] = {d_36307}; call(G.low7_4586, undefined, t75201, uint32_t(1)); }), listed({m3_36324}), listed({({ const Value t75202[] = {d_36307, G14_36309, get(({ const Value t75203[] = {d_36307}; call(G.low7_4586, undefined, t75203, uint32_t(1)); }), NM(143), SITE(47732))}; call(G.ghost_4589, undefined, t75202, uint32_t(3)); })}), listed({Value(function(w4985, "", 1, {t_36323, t0_36314, G14_36309, c3_36317, Value(hx7_36320), Value(hy2_36321), l_36319, c22_36316, d_36307}, 2))})});
}
// stops 147587
Value f5000(Value c2_36380, Value d_36381) { 
const Value t75281 = c2_36380; needObject(t75281); Value P14_36382 = get(t75281, NM(601), SITE(47782)); Value G14_36383 = get(t75281, NM(398), SITE(47783)); bool v_36384 = equal(get(d_36381, NM(107), SITE(47784)), TX(4091)); double dead2_36386 = 1.6; Value X_36387 = (v_36384 ? add(get(G14_36383, NM(507), SITE(47785)), Value(0.35)) : add(get(G14_36383, NM(99), SITE(47786)), Value(0.1))); double len_36388 = 11.5;
return made(SHAPE(812), {Value(len_36388), listed({Value(0.6)}), Value((v_36384 ? dead2_36386 : (len_36388 - 0.2))), (v_36384 ? listed({Value(7.0)}) : Value(array())), Value(function(w5003, "view", 1, {Value(v_36384), G14_36383, P14_36382}, 2)), (v_36384 ? Value(array()) : listed({listed({Value(7.6), TX(4050), TX(4119)})})), ({ Arr* t75282 = array(3); t75282->push(listed({Value(dead2_36386), TX(1390), Value(5.0), Value(0.3)})); spread(t75282, (v_36384 ? Value(array()) : listed({listed({Value((dead2_36386 - 0.05)), TX(4116), Value(6.0), Value(0.4), Value((dead2_36386 + 0.9))}), listed({Value((dead2_36386 + 0.9)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((dead2_36386 + 0.91)), TX(3647), Value(2.0), Value(0.5)})}))); t75282->push(listed({Value(4.5), TX(1108)})); Value{t75282}; }), Value(function(w5004, "at", 1, {G14_36383, Value(v_36384), X_36387, P14_36382, Value(dead2_36386), d_36381}, 0))});
}
Value w5000(const Call& c) { (void)c;  return Value(f5000(c[0], c[1])); }
// fx 147726
Value w5054(const Call& c) { (void)c;   const double hit2_36525 = num(c.fn->held_()[0]); const Value t_36533 = c.fn->held_()[1]; const Value G14_36524 = c.fn->held_()[2]; const Value P14_36523 = c.fn->held_()[3];  Value x__36545 = c[0]; Value V3_36546 = c[1]; 
{ double n3_36547 = 0.0;
for (; (n3_36547 < 9.0); (n3_36547 = (n3_36547 + 1.0))) {
{
double s2_36548 = ((n3_36547 / 9.0) * hit2_36525); double u_36549 = ((num(t_36533) - s2_36548) / 1.8);
if (((u_36549 > 0.0) && (u_36549 < 1.0))) {
(void)({ Value t75529 = ({ const Value t75525 = V3_36546; ({ const Value t75526[] = {add(({ Value t75527 = get(G14_36524, NM(99), SITE(47978)); add(t75527, f5046(Value(s2_36548), hit2_36525)); }), Value(0.5))}; invoke(t75525, NM(76), SITE(47979), t75526, uint32_t(1)); }); }); double t75530 = ({ Value t75528 = get(V3_36546, NM(33), SITE(47980)); (num(t75528) - ((0.15 + (u_36549 * 0.7)) * num(get(V3_36546, NM(107), SITE(47981))))); }); double t75531 = ((0.2 + (u_36549 * 0.6)) * num(get(V3_36546, NM(107), SITE(47982)))); Value t75532 = listed({Value(196.0), Value(186.0), Value(164.0)}); f52(x__36545, t75529, Value(t75530), t75531, t75532, Value((0.55 * (1.0 - u_36549))), Value(n3_36547)); });
}
}
} }
if (less(t_36533, Value(hit2_36525), 1)) {
{ double n3_36550 = 0.0;
for (; (n3_36550 < 14.0); (n3_36550 = (n3_36550 + 1.0))) {
{
double u_36551 = ({ double t75534 = ((num(t_36533) - hit2_36525) * 1.4); (t75534 - (n3_36550 * 0.02)); });
if (((u_36551 < 0.0) || (u_36551 > 1.0))) {
continue;
}
(void)({ const Value t75535 = TX(4132); set(x__36545, NM(49), t75535, SITE(47983)); t75535; });
(void)({ const Value t75536 = x__36545; ({ const Value t75537[] = {({ const Value t75538 = V3_36546; ({ const Value t75539[] = {({ Value t75540 = add(get(P14_36523, NM(310), SITE(47984)), Value(0.6)); add(t75540, Value((((Jmod(n3_36550, 7.0) - 3.0) * 0.22) * u_36551))); })}; invoke(t75538, NM(76), SITE(47985), t75539, uint32_t(1)); }); }), Value(({ Value t75542 = get(V3_36546, NM(33), SITE(47986)); (num(t75542) - ({ double t75541 = ((((1.5 * u_36551) - ((1.6 * u_36551) * u_36551)) + 0.1) * (0.6 + (Jmod(n3_36550, 4.0) * 0.3))); (t75541 * num(get(V3_36546, NM(107), SITE(47987)))); })); })), Value(3.0), Value(3.0)}; invoke(t75536, NM(235), SITE(47988), t75537, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// choose2 148791
Value f5237(Value mem_37227, Value who4_37228, Value when_37229, Value visit3_37230, Value rnd5_37231) { Globals& G = *now_; if (missing(rnd5_37231)) rnd5_37231 = get(global(NM(39), SITE(48726)), NM(1275), SITE(48727)); 
Value l_37232 = ({ const Value t76754[] = {who4_37228, when_37229}; call(G.about_4644, undefined, t76754, uint32_t(2)); });
if (!truthy(lengthOf(l_37232, SITE(48728)))) {
return null;
}
Value fresh4_37233 = ({ const Value t76755 = l_37232; ({ const Value t76756[] = {Value(function(w5238, "", 1, {visit3_37230, mem_37227}, 2))}; invoke(t76755, NM(4), SITE(48729), t76756, uint32_t(1)); }); }); Value old2_37234 = ({ const Value t76758 = ({ Arr* t76757 = array(1); spread(t76757, l_37232); Value{t76757}; }); ({ const Value t76759[] = {Value(function(w5239, "", 2, {mem_37227}, 2))}; invoke(t76758, NM(21), SITE(48730), t76759, uint32_t(1)); }); });
Value id_37235 = (truthy(lengthOf(fresh4_37233, SITE(48732))) ? element(fresh4_37233, double(i32(({ Value t76760 = call(rnd5_37231, undefined, nullptr, uint32_t(0)); (num(t76760) * num(lengthOf(fresh4_37233, SITE(48731)))); })) | i32(0.0))) : null);
if (equal(id_37235, null)) {
return null;
}
(void)({ const Value t76761 = visit3_37230; put(mem_37227, id_37235, t76761); t76761; });
return ({ const Value t76762 = id_37235; truthy(t76762) ? t76762 : element(old2_37234, 0.0); });
}
// function 150740
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37339 = c.fn->held_()[0]; const double x12_37340 = num(c.fn->held_()[1]); const Value G14_37332 = c.fn->held_()[2]; const Value R3_37337 = c.fn->held_()[3];  Value a2_37344 = c[0]; Value r_37345 = c[1]; 
return listed({({ const Value t76945[] = {x02_37339, Value(x12_37340), Value(((num(a2_37344) - 0.3) / 2.4))}; call(G.mix29_4705, undefined, t76945, uint32_t(3)); }), Value((num(add(get(G14_37332, NM(503), SITE(48840)), r_37345)) - num(R3_37337)))});
}
// function 151088
Value w5303(const Call& c) { (void)c;      
return Value(0.3);
}
// function 151088
Value w5304(const Call& c) { Globals& G = *now_; (void)c;   const Value d_37536 = c.fn->held_()[0];  Value l_37542 = c[0]; 
return ({ const Value t77349 = element(l_37542, 2.0); !truthy(t77349) ? t77349 : Value(!truthy(({ const Value t77348 = get(d_37536, NM(522), SITE(49194)); !truthy(t77348) ? t77348 : Value(({ Value t77347 = element(l_37542, 1.0); equal(t77347, ({ const Value t77346[] = {get(d_37536, NM(392), SITE(49195))}; call(G.HOST_4695, undefined, t77346, uint32_t(1)); })); })); }))); });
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
// worry 1681
Value w5632(const Call& c) { Globals& G = *now_; (void)c;     Value k_38838 = c[0]; Value v_38839 = c[1]; Value warn_38840 = c[2]; Value alarm_38841 = c[3]; 
return (equal(k_38838, TX(2863)) ? (less(v_38839, Value(15.0), 2) ? get(G.C_113, NM(1067), SITE(53022)) : (less(v_38839, Value(35.0), 2) ? get(G.C_113, NM(58), SITE(53023)) : get(G.C_113, NM(59), SITE(53024)))) : (truthy(({ const Value t81234 = alarm_38841; !truthy(t81234) ? t81234 : Value(less(v_38839, alarm_38841, 3)); })) ? get(G.C_113, NM(1067), SITE(53025)) : (truthy(({ const Value t81233 = warn_38840; !truthy(t81233) ? t81233 : Value(less(v_38839, warn_38840, 3)); })) ? get(G.C_113, NM(58), SITE(53026)) : get(G.C_113, NM(59), SITE(53027)))));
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
// live 3044
Value w5773(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39676 = c[0]; Value S37_39677 = c[1]; Value D9_39678 = c[2]; Value v_39679 = c[3]; 
Value t_39680 = get(v_39679, NM(93), SITE(54344)); Value N8_39681 = TX(5132); const Value t83238 = listOf(get(self, NM(190), SITE(54345))); Value l_39682 = element(t83238, 0.0); Value m3_39683 = element(t83238, 1.0); Value q2_39684 = element(t83238, 2.0); const Value t83239 = listOf(get(self, NM(65), SITE(54346))); Value a2_39685 = element(t83239, 0.0); Value b_39686 = element(t83239, 1.0); Value r_39687 = element(t83239, 2.0);
(void)({ const Value t83245 = listed({listed({TX(5092), ({ const Value t83240 = get(v_39679, NM(171), SITE(54347)); !truthy(t83240) ? t83240 : Value(!truthy(get(t_39680, NM(2178), SITE(54348)))); })}), listed({TX(5092), ({ const Value t83243 = ({ const Value t83241 = get(v_39679, NM(171), SITE(54349)); !truthy(t83241) ? t83241 : get(t_39680, NM(2178), SITE(54350)); }); !truthy(t83243) ? t83243 : Value(less(({ const Value t83242 = get(t_39680, NM(2419), SITE(54351)); truthy(t83242) ? t83242 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83244 = get(v_39679, NM(171), SITE(54352)); !truthy(t83244) ? t83244 : Value(!!truthy(get(t_39680, NM(2445), SITE(54353)))); })}), listed({TX(5092), Value(!!truthy(get(t_39680, NM(522), SITE(54354))))})}); ({ const Value t83246[] = {Value(function(w5774, "", 2, {p_39676}, 2))}; invoke(t83245, NM(12), SITE(54355), t83246, uint32_t(1)); }); });
(void)({ const Value t83250 = listed({listed({({ const Value t83247[] = {t_39680}; call(water5_39115, undefined, t83247, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t83248[] = {t_39680, D9_39678}; call(fuel2_39116, undefined, t83248, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t83249[] = {t_39680}; call(oilP2_39113, undefined, t83249, uint32_t(1)); }), Value(72.0)})}); ({ const Value t83251[] = {Value(function(w5775, "", 1, {clk2_39110, clamp50_39112, p_39676, N8_39681, l_39682, q2_39684, m3_39683}, 2))}; invoke(t83250, NM(12), SITE(54356), t83251, uint32_t(1)); }); });
(void)({ Value t83252 = get(v_39679, NM(867), SITE(54357)); f5693(p_39676, t83252, a2_39685, add(b_39686, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_39127); });
(void)({ const Value t83253 = p_39676; ({ const Value t83254[] = {get(v_39679, NM(57), SITE(54358)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t83255 = v_39679; ({ const Value t83256[] = {TX(5122), TX(5133)}; invoke(t83255, NM(196), SITE(54359), t83256, uint32_t(2)); }); }), ({ Obj* t83257 = object(2); copyInto(t83257, SANS3_39123); t83257->put(NM(2400), Value(18.0)); Value{t83257}; })}; invoke(t83253, NM(2430), SITE(54360), t83254, uint32_t(6)); }); });
for (Walk t83258(listed({listed({a2_39685, b_39686, ({ const Value t83260[] = {Value(((-132.0) + (264.0 * num(f5698(v_39679, 400.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83260, uint32_t(1)); }), Value((num(r_39687) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t83261 = p_39676; ({ const Value t83262[] = {S37_39677, get(v_39679, NM(28), SITE(54361))}; invoke(t83261, NM(1353), SITE(54362), t83262, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t83258.next();) { const Value t83259 = listOf(t83258.now()); Value X_39694 = element(t83259, 0.0); Value y_39695 = element(t83259, 1.0); Value w_39696 = element(t83259, 2.0); Value n3_39697 = element(t83259, 3.0); Value h4_39698 = element(t83259, 4.0);
{
(void)({ const Value t83263 = p_39676; ({ const Value t83264[] = {X_39694, y_39695, w_39696, TX(4797), n3_39697, Value(3.6), N8_39681, Value(10.0)}; invoke(t83263, NM(522), SITE(54363), t83264, uint32_t(8)); }); });
(void)({ const Value t83265 = p_39676; ({ const Value t83266[] = {X_39694, y_39695, h4_39698, TX(231)}; invoke(t83265, NM(207), SITE(54364), t83266, uint32_t(4)); }); });
(void)({ const Value t83267 = p_39676; ({ const Value t83268[] = {X_39694, y_39695, h4_39698, Value(1.0), TX(3818)}; invoke(t83267, NM(306), SITE(54365), t83268, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3209
Value w5788(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39776 = c[0]; Value S37_39777 = c[1]; Value D9_39778 = c[2]; 
Value W6_39779 = TX(3810); Value st4_39780 = made(SHAPE(1044), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_39781 = TX(5184);
(void)({ const Value t83500 = p_39776; ({ const Value t83501[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t83502 = p_39776; ({ const Value t83503[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5185), TX(4984), TX(1514)}; invoke(t83502, NM(1031), SITE(54495), t83503, uint32_t(7)); }); }), TX(5186), Value(1.2)}; invoke(t83500, NM(242), SITE(54496), t83501, uint32_t(5)); }); });
(void)({ const Value t83504 = p_39776; ({ const Value t83505[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5187), TX(1532), Value(1.4)}; invoke(t83504, NM(242), SITE(54497), t83505, uint32_t(5)); }); });
for (Walk t83506(listed({Value((-1.0)), Value(1.0)})); t83506.next();) { Value k_39782 = t83506.now();
{
Value T4_39783 = listed({Value((num(k_39782) * 66.0)), Value((-58.0)), Value((num(k_39782) * 104.0)), Value((-46.0)), Value((num(k_39782) * 166.0)), Value(24.0), Value((num(k_39782) * 166.0)), Value(46.0), Value((num(k_39782) * 126.0)), Value(66.0), Value((num(k_39782) * 66.0)), Value(72.0), Value((num(k_39782) * 10.0)), Value(60.0), Value((num(k_39782) * 4.0)), Value(6.0), Value((num(k_39782) * 10.0)), Value((-46.0))});
(void)({ const Value t83507 = p_39776; ({ const Value t83508[] = {T4_39783, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(197), Value(5.0)}; invoke(t83507, NM(242), SITE(54498), t83508, uint32_t(5)); }); });
(void)({ const Value t83509 = p_39776; ({ const Value t83510[] = {T4_39783, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(1535), Value(2.0)}; invoke(t83509, NM(242), SITE(54499), t83510, uint32_t(5)); }); });
(void)({ const Value t83511 = p_39776; ({ const Value t83512[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(58.0), TX(4778)}; invoke(t83511, NM(207), SITE(54500), t83512, uint32_t(4)); }); });
(void)({ const Value t83513 = p_39776; ({ const Value t83514[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(55.4), TX(219), TX(5187)}; invoke(t83513, NM(650), SITE(54501), t83514, uint32_t(5)); }); });
(void)({ const Value t83515 = p_39776; ({ const Value t83516[] = {Value((num(k_39782) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_39781}; invoke(t83515, NM(306), SITE(54502), t83516, uint32_t(5)); }); });
}
}
(void)({ const Value t83517 = p_39776; ({ const Value t83518[] = {S37_39777, Value(53.0), made(SHAPE(1020), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_39779, W6_39779, W6_39779}), TX(5188)})}; invoke(t83517, NM(2431), SITE(54503), t83518, uint32_t(3)); }); });
(void)({ const Value t83519 = p_39776; ({ const Value t83520[] = {S37_39777, get(S37_39777, NM(1067), SITE(54504)), get(S37_39777, NM(252), SITE(54505)), Value(51.4), Value(4.0), TX(5189)}; invoke(t83519, NM(869), SITE(54506), t83520, uint32_t(6)); }); });
(void)({ const Value t83521 = p_39776; ({ const Value t83522[] = {S37_39777, Value(37.0), Value(9.6), W6_39779, made(SHAPE(1021), {st4_39780, TX(4807)})}; invoke(t83521, NM(2432), SITE(54507), t83522, uint32_t(5)); }); });
(void)({ const Value t83523 = p_39776; ({ const Value t83524[] = {add(TX(4843), get(S37_39777, NM(2433), SITE(54508))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5190), made(SHAPE(1024), {Value(46.0)})}; invoke(t83523, NM(565), SITE(54509), t83524, uint32_t(6)); }); });
(void)({ const Value t83525[] = {p_39776, Value(66.0), Value(6.0), Value(53.0), Value(f5694(D9_39778)), made(SHAPE(1046), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t83526 = object(2); copyInto(t83526, st4_39780); t83526->put(NM(32), Value(0.62)); Value{t83526}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_39138, undefined, t83525, uint32_t(6)); });
(void)({ const Value t83527 = p_39776; ({ const Value t83528[] = {get(U2_39121, NM(86), SITE(54510)), Value(66.0), Value((-14.0)), Value(6.2), TX(5190)}; invoke(t83527, NM(565), SITE(54511), t83528, uint32_t(5)); }); });
for (Walk t83529(listed({Value((-1.0)), Value(1.0)})); t83529.next();) { Value k_39784 = t83529.now();
(void)({ const Value t83530 = p_39776; ({ const Value t83531[] = {Value(((num(k_39784) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5138), TX(5191), Value(0.8)}; invoke(t83530, NM(204), SITE(54512), t83531, uint32_t(8)); }); });
}
(void)({ const Value t83532 = get(self, NM(1121), SITE(54513)); ({ const Value t83533[] = {Value(function(w5789, "", 2, {clk2_39110, p_39776, W6_39779}, 2))}; invoke(t83532, NM(12), SITE(54514), t83533, uint32_t(1)); }); });
return undefined;
}
// back 6061
Value w5998(const Call& c) { Globals& G = *now_; (void)c;     Value p_41134 = c[0]; Value S37_41135 = c[1]; 
(void)({ const Value t86945 = p_41134; ({ const Value t86946[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5091), TX(5682), Value(1.4)}; invoke(t86945, NM(242), SITE(56594), t86946, uint32_t(5)); }); });
(void)({ const Value t86947 = p_41134; ({ const Value t86948[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5268)}; invoke(t86947, NM(242), SITE(56595), t86948, uint32_t(3)); }); });
(void)({ const Value t86949 = p_41134; ({ const Value t86950[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5683)}; invoke(t86949, NM(207), SITE(56596), t86950, uint32_t(4)); }); });
(void)({ const Value t86951 = p_41134; ({ const Value t86952[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5684), TX(5685)}; invoke(t86951, NM(650), SITE(56597), t86952, uint32_t(5)); }); });
(void)({ const Value t86953 = p_41134; ({ const Value t86954[] = {S37_41135, Value(85.0), made(SHAPE(1060), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5686), TX(5686), TX(5687)}), TX(5688)})}; invoke(t86953, NM(2431), SITE(56598), t86954, uint32_t(3)); }); });
(void)({ const Value t86955 = p_41134; ({ const Value t86956[] = {S37_41135, get(S37_41135, NM(1067), SITE(56599)), get(S37_41135, NM(252), SITE(56600)), Value(86.0), Value(2.4), TX(5688)}; invoke(t86955, NM(869), SITE(56601), t86956, uint32_t(6)); }); });
(void)({ const Value t86957 = p_41134; ({ const Value t86958[] = {S37_41135, Value(62.0), Value(13.5), TX(5686), made(SHAPE(1021), {({ Obj* t86959 = object(2); copyInto(t86959, G.SANS_189); t86959->put(NM(93), Value(0.14)); Value{t86959}; }), TX(5689)})}; invoke(t86957, NM(2432), SITE(56602), t86958, uint32_t(5)); }); });
(void)({ const Value t86960 = p_41134; ({ const Value t86961[] = {add(TX(4843), get(S37_41135, NM(2433), SITE(56603))), Value((-42.0)), Value(38.0), Value(8.0), TX(5690)}; invoke(t86960, NM(565), SITE(56604), t86961, uint32_t(5)); }); });
for (Walk t86962(listed({listed({Value(55.0), TX(913)}), listed({Value(105.0), TX(2391)})})); t86962.next();) { const Value t86963 = listOf(t86962.now()); Value px3_41136 = element(t86963, 0.0); Value a2_41137 = element(t86963, 1.0);
{
double y_41138 = (equal(px3_41136, Value(55.0)) ? (-57.0) : (-40.0)); double r_41139 = 24.0;
(void)({ const Value t86964 = p_41134; ({ const Value t86965[] = {px3_41136, Value(y_41138), Value(r_41139), TX(5683)}; invoke(t86964, NM(207), SITE(56605), t86965, uint32_t(4)); }); });
(void)({ const Value t86966 = p_41134; ({ const Value t86967[] = {px3_41136, Value(y_41138), Value((r_41139 - 1.2)), TX(5684), TX(5685)}; invoke(t86966, NM(650), SITE(56606), t86967, uint32_t(5)); }); });
{ double i_41140 = 0.0;
for (; (i_41140 <= 4.0); (i_41140 = (i_41140 + 1.0))) {
{
Value q2_41141 = ({ const Value t86969[] = {Value(((-70.0) + (i_41140 * 35.0)))}; call(G.clk_168, undefined, t86969, uint32_t(1)); }); double c2_41142 = std::cos(num(q2_41141)); double s2_41143 = std::sin(num(q2_41141));
(void)({ const Value t86970 = p_41134; ({ const Value t86971[] = {(equal(px3_41136, Value(55.0)) ? ((i_41140 == 4.0) ? TX(5688) : TX(5686)) : (truthy(i_41140) ? TX(5686) : TX(5688))), Value((truthy(Jmod(i_41140, 2.0)) ? 1.2 : 2.2)), add(px3_41136, Value((c2_41142 * 20.6))), Value(((y_41138 + 5.0) + (s2_41143 * 20.6))), add(px3_41136, Value((c2_41142 * 15.0))), Value(((y_41138 + 5.0) + (s2_41143 * 15.0)))}; invoke(t86970, NM(195), SITE(56607), t86971, uint32_t(6)); }); });
}
} }
(void)({ const Value t86972 = p_41134; ({ const Value t86973[] = {(equal(px3_41136, Value(55.0)) ? TX(4754) : TX(4751)), px3_41136, Value((y_41138 + 15.0)), Value(7.6), TX(5686), made(SHAPE(96), {Value(6.4)})}; invoke(t86972, NM(565), SITE(56608), t86973, uint32_t(6)); }); });
}
}
(void)({ const Value t86974 = p_41134; ({ const Value t86975[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5691), TX(5692), Value(1.4)}; invoke(t86974, NM(204), SITE(56609), t86975, uint32_t(8)); }); });
(void)({ const Value t86976 = p_41134; ({ const Value t86977[] = {TX(5601), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t86976, NM(195), SITE(56610), t86977, uint32_t(6)); }); });
return undefined;
}
// live 6344
Value w6024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41270 = c[0]; Value S37_41271 = c[1]; Value D9_41272 = c[2]; Value v_41273 = c[3]; 
(void)({ const Value t87349[] = {Value(34.0), Value(function(w6025, "", 2, {v_41273, S37_41271, p_41270, self}, 2))}; call(G.rowOf_198, undefined, t87349, uint32_t(2)); });
double k_41274 = (truthy(get(v_41273, NM(186), SITE(56854))) ? 1.0 : (truthy(get(v_41273, NM(171), SITE(56853))) ? ({ Value t87350 = get(v_41273, NM(1739), SITE(56850)); (num(t87350) / num(get(get(D9_41272, NM(898), SITE(56851)), NM(2165), SITE(56852)))); }) : 0.0));
(void)({ const Value t87351[] = {Value(20.0), Value(function(w6026, "", 2, {Value(k_41274), p_41270, self}, 2))}; call(G.rowOf_198, undefined, t87351, uint32_t(2)); });
(void)({ const Value t87352 = p_41270; ({ const Value t87353[] = {get(v_41273, NM(867), SITE(56855)), Value(38.0), Value(30.0), Value(29.0), TX(5767), TX(5765), made(SHAPE(1053), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t87352, NM(2438), SITE(56856), t87353, uint32_t(7)); }); });
(void)({ const Value t87354 = p_41270; ({ const Value t87355[] = {get(v_41273, NM(2439), SITE(56857)), Value(32.0), Value(55.0), Value(9.0), TX(5763)}; invoke(t87354, NM(60), SITE(56858), t87355, uint32_t(5)); }); });
(void)({ const Value t87356 = p_41270; ({ const Value t87357[] = {get(v_41273, NM(57), SITE(56859)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t87358 = v_41273; ({ const Value t87359[] = {TX(5767), TX(5768)}; invoke(t87358, NM(196), SITE(56860), t87359, uint32_t(2)); }); }), TX(5765), made(SHAPE(1087), {Value(0.2)})}; invoke(t87356, NM(2438), SITE(56861), t87357, uint32_t(7)); }); });
return undefined;
}
// lamp8 7216
Value f6119(Value px3_41721, double r_41722, Value c2_41723, Value lit7_41724, Value x_41706, Value y_41715) { Globals& G = *now_; 
if (truthy(lit7_41724)) {
{
(void)({ const double t88671 = 0.22; set(x_41706, NM(151), Value(t88671), SITE(57871)); t88671; });
(void)({ const Value t88672 = c2_41723; set(x_41706, NM(49), t88672, SITE(57872)); t88672; });
(void)({ const Value t88673 = x_41706; invoke(t88673, NM(132), SITE(57873), nullptr, uint32_t(0)); });
(void)({ const Value t88674 = x_41706; ({ const Value t88675[] = {px3_41721, y_41715, Value((r_41722 * 1.7)), Value(0.0), Value(G.TAU3_166)}; invoke(t88674, NM(146), SITE(57874), t88675, uint32_t(5)); }); });
(void)({ const Value t88676 = x_41706; invoke(t88676, NM(134), SITE(57875), nullptr, uint32_t(0)); });
(void)({ const double t88677 = 1.0; set(x_41706, NM(151), Value(t88677), SITE(57876)); t88677; });
}
}
(void)({ const Value t88678 = (truthy(lit7_41724) ? c2_41723 : TX(221)); set(x_41706, NM(49), t88678, SITE(57877)); t88678; });
(void)({ const Value t88679 = x_41706; invoke(t88679, NM(132), SITE(57878), nullptr, uint32_t(0)); });
(void)({ const Value t88680 = x_41706; ({ const Value t88681[] = {px3_41721, y_41715, Value(r_41722), Value(0.0), Value(G.TAU3_166)}; invoke(t88680, NM(146), SITE(57879), t88681, uint32_t(5)); }); });
(void)({ const Value t88682 = x_41706; invoke(t88682, NM(134), SITE(57880), nullptr, uint32_t(0)); });
(void)({ const Value t88683 = (truthy(lit7_41724) ? c2_41723 : TX(4897)); set(x_41706, NM(131), t88683, SITE(57881)); t88683; });
(void)({ const double t88684 = 1.0; set(x_41706, NM(135), Value(t88684), SITE(57882)); t88684; });
(void)({ const Value t88685 = x_41706; invoke(t88685, NM(136), SITE(57883), nullptr, uint32_t(0)); });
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
// function 9766
Value w6268(const Call& c) { (void)c;     Value q2_42450 = c[0]; 
return element(q2_42450, 1.0);
}
// function 10003
Value w6283(const Call& c) { (void)c;   const Value u_42533 = c.fn->held_()[0]; const Value w_42531 = c.fn->held_()[1]; const Value b_42530 = c.fn->held_()[2]; const double k_42535 = num(c.fn->held_()[3]);  const Value t90275 = listOf(c[0]); Value x_42536 = element(t90275, 0.0); Value y_42537 = element(t90275, 1.0); 
return listed({Value((num(u_42533) - (num(x_42536) * num(w_42531)))), add(b_42530, Value(((num(y_42537) * k_42535) * 1.5)))});
}
// people 10544
Value w6334(const Call& c) { (void)c;     Value K_42759 = c[0]; Value i_42760 = c[1]; Value z_42761 = c[2]; Value l_42762 = c[3]; 
if (less(get(get(K_42759, NM(190), SITE(59378)), NM(321), SITE(59379)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t90919(l_42762); t90919.next();) { const Value t90920 = listOf(t90919.now()); Value a2_42763 = element(t90920, 0.0); Value o_42764 = element(t90920, 1.0); Value t90921 = element(t90920, 2.0); if (t90921.undef()) t90921 = Value(0.0); Value e_42765 = t90921;
(void)({ const Value t90922 = K_42759; ({ const Value t90923[] = {add(get(i_42760, NM(81), SITE(59380)), a2_42763), z_42761, ({ Obj* t90924 = object(3); copyInto(t90924, ({ const Value t90925 = K_42759; ({ const Value t90926[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t90927 = get(i_42760, NM(72), SITE(59381)); add(t90927, Value((num(a2_42763) * 7.0))); }))) | i32(0.0))), e_42765))) & i32(4095.0)))}; invoke(t90925, NM(323), SITE(59382), t90926, uint32_t(1)); }); })); t90924->put(NM(85), Value((truthy(double(i32(num(a2_42763)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t90924, o_42764); Value{t90924}; })}; invoke(t90922, NM(96), SITE(59383), t90923, uint32_t(3)); }); });
}
return undefined;
}
// function 11298
Value w6385(const Call& c) { (void)c;   const Value c2_43100 = c.fn->held_()[0]; const Value X_43104 = c.fn->held_()[1]; const Value m3_43103 = c.fn->held_()[2]; const Value y_43105 = c.fn->held_()[3];  const Value t91862 = listOf(c[0]); Value a2_43117 = element(t91862, 0.0); Value b_43118 = element(t91862, 1.0); Value e_43119 = c[1]; 
return ({ const Value t91863 = c2_43100; const Value t91864 = element(t91863, (truthy(e_43119) ? TX(87) : TX(88))); ({ const Value t91865[] = {add(X_43104, Value((num(a2_43117) * num(m3_43103)))), Value((num(y_43105) - (num(b_43118) * num(m3_43103))))}; call(t91864, t91863, t91865, uint32_t(2)); }); });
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
// function 14417
Value w6611(const Call& c) { (void)c;     Value R3_44848 = c[0]; 
return Value((truthy(get(R3_44848, NM(346), SITE(63399))) ? 1.0 : 0.0));
}
// function 14849
Value w6635(const Call& c) { Globals& G = *now_; (void)c;     Value K_44953 = c[0]; Value i_44954 = c[1]; Value T4_44955 = c[2]; 
Value key7_44956 = ({ Value t97188 = add(get(get(K_44953, NM(90), SITE(63520)), NM(72), SITE(63521)), TX(102)); add(t97188, get(i_44954, NM(81), SITE(63522))); });
Value g_44957 = ({ const Value t97189 = G.capes_486; ({ const Value t97190[] = {key7_44956}; invoke(t97189, NM(147), SITE(63523), t97190, uint32_t(1)); }); });
if (!truthy(g_44957)) {
{
(void)(g_44957 = made(SHAPE(752), {Value(1.0)}));
Value eye3_44959 = add(({ const Value t97191 = get(K_44953, NM(90), SITE(63524)); ({ const Value t97192[] = {get(i_44954, NM(81), SITE(63525))}; invoke(t97191, NM(338), SITE(63526), t97192, uint32_t(1)); }); }), Value(4.6));
{ double e_44960 = 0.0;
for (; truthy(({ const bool t97194 = (e_44960 < 60.0); !t97194 ? Value(t97194) : get(g_44957, NM(1192), SITE(63527)); })); (e_44960 = (e_44960 + 1.0))) {
{
Value X_44961 = ({ Value t97196 = get(i_44954, NM(81), SITE(63528)); add(t97196, Value((({ double t97195 = (truthy(double(i32(e_44960) & i32(1.0))) ? 1.0 : (-1.0)); (t97195 * double(i32(e_44960) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_44962 = ({ Value t97197 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t97197, Jmod(double(i32(e_44960) >> (u32(1.0) & 31)), 4.0)); }); Value h4_44963 = ({ const Value t97198 = get(K_44953, NM(62), SITE(63529)); ({ const Value t97199[] = {X_44961, z_44962}; invoke(t97198, NM(6), SITE(63530), t97199, uint32_t(2)); }); });
if (less(h4_44963, Value(22.0), 0)) {
continue;
}
bool ok2_44964 = true;
{ double p_44965 = 54.0;
for (; (({ double t97201 = p_44965; (t97201 < (num(z_44962) - 30.0)); }) && ok2_44964); (void)(p_44965 = (p_44965 * 1.1))) {
if (({ double t97205 = ({ double t97204 = (num(({ const Value t97202 = get(K_44953, NM(62), SITE(63531)); ({ const Value t97203[] = {X_44961, Value(p_44965)}; invoke(t97202, NM(6), SITE(63532), t97203, uint32_t(2)); }); })) - num(eye3_44959)); (t97204 / p_44965); }); (t97205 > (((num(h4_44963) - num(eye3_44959)) / num(z_44962)) + 0.004)); })) {
(void)(ok2_44964 = false);
}
} }
if (ok2_44964) {
(void)(g_44957 = made(SHAPE(1159), {X_44961, z_44962}));
}
}
} }
if (less(get(G.capes_486, NM(148), SITE(63533)), Value(200.0), 1)) {
(void)({ const Value t97206 = G.capes_486; invoke(t97206, NM(149), SITE(63534), nullptr, uint32_t(0)); });
}
(void)({ const Value t97207 = G.capes_486; ({ const Value t97208[] = {key7_44956, g_44957}; invoke(t97207, NM(150), SITE(63535), t97208, uint32_t(2)); }); });
}
}
if (truthy(get(g_44957, NM(1192), SITE(63536)))) {
return undefined;
}
double m3_44958 = ({ Value t97210 = get(K_44953, NM(154), SITE(63537)); (num(t97210) / num(({ Value t97209 = get(g_44957, NM(74), SITE(63538)); add(t97209, get(K_44953, NM(249), SITE(63539))); }))); });
(void)({ const Value t97211 = G.sights2_436; ({ const Value t97212[] = {K_44953, ({ Obj* t97213 = object(3); copyInto(t97213, i_44954); t97213->put(NM(81), get(g_44957, NM(76), SITE(63540))); t97213->put(NM(74), get(g_44957, NM(74), SITE(63541))); Value{t97213}; }), ({ Obj* t97214 = object(5); copyInto(t97214, T4_44955); t97214->put(NM(76), ({ const Value t97215 = K_44953; ({ const Value t97216[] = {get(g_44957, NM(76), SITE(63542)), get(g_44957, NM(74), SITE(63543))}; invoke(t97215, NM(260), SITE(63544), t97216, uint32_t(2)); }); })); t97214->put(NM(33), add(({ const Value t97217 = K_44953; ({ const Value t97218[] = {({ const Value t97219 = get(K_44953, NM(62), SITE(63545)); ({ const Value t97220[] = {get(g_44957, NM(76), SITE(63546)), get(g_44957, NM(74), SITE(63547))}; invoke(t97219, NM(6), SITE(63548), t97220, uint32_t(2)); }); }), get(g_44957, NM(74), SITE(63549))}; invoke(t97217, NM(261), SITE(63550), t97218, uint32_t(2)); }); }), Value(1.0))); t97214->put(NM(191), Value(m3_44958)); t97214->put(NM(197), ({ const Value t97221[] = {K_44953, get(g_44957, NM(74), SITE(63551))}; call(G.near22_458, undefined, t97221, uint32_t(2)); })); Value{t97214}; })}; invoke(t97211, NM(2484), SITE(63552), t97212, uint32_t(3)); }); });
return undefined;
}
// function 15361
Value w6671(const Call& c) { (void)c;   const Value a2_45035 = c.fn->held_()[0]; const Value w_45036 = c.fn->held_()[1]; const Value b_45039 = c.fn->held_()[2]; const Value h4_45040 = c.fn->held_()[3];  Value __45041 = c[0]; Value e_45042 = c[1]; 
return listed({add(a2_45035, Value(((num(w_45036) * num(add(e_45042, Value(0.5)))) / 9.0))), add(b_45039, Value(({ double t97291 = (num(h4_45040) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_45042, Value(0.5)))) / 9.0))))); (t97291 * (truthy(double(i32(num(e_45042)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// plough 15952
Value w6720(const Call& c) { Globals& G = *now_; (void)c;     Value K_45379 = c[0]; Value q2_45380 = c[1]; Value T4_45381 = c[2]; 
Value doy_45382 = ({ const Value t98236[] = {K_45379}; call(G.doyOf_270, undefined, t98236, uint32_t(1)); }); bool on13_45383 = ((less(doy_45382, Value(250.0), 1) && less(doy_45382, Value(330.0), 0)) || (less(doy_45382, Value(66.0), 1) && less(doy_45382, Value(118.0), 0))); Value g_45384 = ({ const Value t98237[] = {K_45379, Value(80.0), Value(2.0), Value((num(({ const Value t98238 = T4_45381; ({ const Value t98239[] = {Value(1.0)}; invoke(t98238, NM(97), SITE(64203), t98239, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98237, uint32_t(4)); }); Value X_45385 = ((on13_45383 && less(get(get(K_45379, NM(91), SITE(64207)), NM(463), SITE(64208)), Value(0.4), 0)) ? ({ Value t98240 = get(q2_45380, NM(81), SITE(64204)); add(t98240, get(g_45384, NM(0), SITE(64205))); }) : get(q2_45380, NM(81), SITE(64206))); Value d_45386 = get(g_45384, NM(85), SITE(64209));
(void)({ const Value t98241 = K_45379; ({ const Value t98242[] = {made(SHAPE(1135), {TX(1653), X_45385, d_45386, Value((on13_45383 ? 2.0 : 0.0)), Value(4.6), ({ Value t98243 = listed({TX(942), TX(6112), TX(6113)}); element(t98243, Jmod(std::fabs(num(get(q2_45380, NM(78), SITE(64210)))), 3.0)); }), get(g_45384, NM(1204), SITE(64211)), Value(less(get(get(K_45379, NM(190), SITE(64212)), NM(321), SITE(64213)), Value(1.0), 1))}), get(q2_45380, NM(74), SITE(64214)), get(T4_45381, NM(1407), SITE(64215))}; invoke(t98241, NM(1442), SITE(64216), t98242, uint32_t(3)); }); });
const Value t98246 = listOf(({ const Value t98244 = T4_45381; ({ const Value t98245[] = {Value((num(X_45385) - (num(d_45386) * 3.4)))}; invoke(t98244, NM(6), SITE(64217), t98245, uint32_t(1)); }); })); Value x_45387 = element(t98246, 0.0); Value y_45388 = element(t98246, 1.0); Value P14_45389 = ({ Value t98248 = ({ Obj* t98247 = object(3); copyInto(t98247, T4_45381); t98247->put(NM(0), x_45387); t98247->put(NM(33), y_45388); Value{t98247}; }); f89(K_45379, t98248, made(SHAPE(171), {d_45386})); });
(void)({ const Value t98249 = P14_45389; ({ const Value t98250[] = {({ Arr* t98251 = array(3); t98251->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t98251->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t98251, ({ const Value t98252 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t98253[] = {Value(function(w6721, "", 1, {}, 2))}; invoke(t98252, NM(41), SITE(64218), t98253, uint32_t(1)); }); })); Value{t98251}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t98249, NM(205), SITE(64219), t98250, uint32_t(3)); }); });
if ((on13_45383 && less(get(get(K_45379, NM(190), SITE(64220)), NM(321), SITE(64221)), Value((-2.0)), 1))) {
{
const Value t98254 = K_45379; needObject(t98254); Value c2_45391 = get(t98254, NM(99), SITE(64222));
(void)({ const Value t98255 = c2_45391; invoke(t98255, NM(132), SITE(64223), nullptr, uint32_t(0)); });
{ double e_45392 = 0.0;
for (; (e_45392 < 11.0); (e_45392 = (e_45392 + 1.0))) {
(void)({ const Value t98257 = K_45379; ({ const Value t98258[] = {c2_45391, ({ const Value t98259 = P14_45389; ({ const Value t98260[] = {Value(({ double t98262 = ((-4.0) - (1.5 * e_45392)); (t98262 + (1.4 * std::sin(({ double t98261 = (num(get(K_45379, NM(94), SITE(64224))) * 0.9); (t98261 + (e_45392 * 2.0)); })))); }))}; invoke(t98259, NM(76), SITE(64225), t98260, uint32_t(1)); }); }), ({ const Value t98263 = P14_45389; ({ const Value t98264[] = {Value(({ double t98267 = (1.4 + (1.6 * num(({ const Value t98265[] = {get(q2_45380, NM(78), SITE(64226)), Value(e_45392)}; call(G.hash_29, undefined, t98265, uint32_t(2)); })))); (t98267 + (0.8 * std::sin(({ double t98266 = (num(get(K_45379, NM(94), SITE(64227))) * 1.3); (t98266 + e_45392); })))); }))}; invoke(t98263, NM(198), SITE(64228), t98264, uint32_t(1)); }); }), Value((0.5 * num(get(T4_45381, NM(191), SITE(64229))))), Value(({ double t98268 = (num(get(K_45379, NM(94), SITE(64230))) * 19.0); (t98268 + (e_45392 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t98257, NM(1450), SITE(64231), t98258, uint32_t(8)); }); });
} }
(void)({ const Value t98273 = ({ const Value t98269 = K_45379; ({ const Value t98270[] = {({ const Value t98271 = K_45379; ({ const Value t98272[] = {get(get(K_45379, NM(190), SITE(64232)), NM(195), SITE(64233)), G.WHITE2_261, Value((0.5 * num(get(get(K_45379, NM(190), SITE(64234)), NM(223), SITE(64235)))))}; invoke(t98271, NM(189), SITE(64236), t98272, uint32_t(3)); }); })}; invoke(t98269, NM(188), SITE(64237), t98270, uint32_t(1)); }); }); set(c2_45391, NM(131), t98273, SITE(64238)); t98273; });
(void)({ const double t98274 = 1.1; set(c2_45391, NM(135), Value(t98274), SITE(64239)); t98274; });
(void)({ const Value t98275 = c2_45391; invoke(t98275, NM(136), SITE(64240), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pick2 18316
Value w6803(const Call& c) { (void)c;     Value list4_45672 = c[0]; Value r_45673 = c[1]; 
double a2_45674 = (num(r_45673) * num(({ const Value t98890 = list4_45672; ({ const Value t98891[] = {Value(function(w6804, "", 2, {}, 2)), Value(0.0)}; invoke(t98890, NM(473), SITE(64551), t98891, uint32_t(2)); }); })));
for (Walk t98892(list4_45672); t98892.next();) { Value e_45677 = t98892.now();
if (((a2_45674 = ({ double t98893 = a2_45674; (t98893 - num(element(e_45677, 1.0))); })) <= 0.0)) {
return e_45677;
}
}
return element(list4_45672, 0.0);
}
// ask 18493
Value w6821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_45743 = c[0]; 
Value T4_45744 = get(self, NM(798), SITE(64806)); Value s2_45745 = get(T4_45744, NM(81), SITE(64807)); Value me_45746 = ({ const Value t99138 = T4_45744; ({ const Value t99139[] = {Value(({ Value t99140 = get(T4_45744, NM(892), SITE(64808)); Jmax(Jmax(0.0, num(t99140)), num(get(T4_45744, NM(1432), SITE(64809)))); }))}; invoke(t99138, NM(454), SITE(64810), t99139, uint32_t(1)); }); }); Value o_45747 = element(({ const Value t99143 = ({ const Value t99141 = get(T4_45744, NM(156), SITE(64811)); ({ const Value t99142[] = {Value(function(w6822, "", 1, {s2_45745, T4_45744, me_45746}, 2))}; invoke(t99141, NM(4), SITE(64812), t99142, uint32_t(1)); }); }); ({ const Value t99144[] = {Value(function(w6823, "", 2, {}, 2))}; invoke(t99143, NM(21), SITE(64813), t99144, uint32_t(1)); }); }), 0.0);
if (!truthy(o_45747)) {
return null;
}
(void)({ const Value t99146 = o_45747; Value t99145 = get(t99146, NM(2510), SITE(64814)); if (t99145.none()) { t99145 = ({ Value t99148 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t99148, std::floor((num(({ const Value t99147 = self; invoke(t99147, NM(1274), SITE(64816), nullptr, uint32_t(0)); })) * 10.0))); }); set(t99146, NM(2510), t99145, SITE(64815)); } t99145; });
if ((({ Value t99150 = get(T4_45744, NM(94), SITE(64817)); (num(t99150) - num(({ const Value t99149 = get(o_45747, NM(2511), SITE(64818)); !t99149.none() ? t99149 : Value((-9.0)); }))); }) < 0.7)) {
return o_45747;
}
(void)({ const Value t99151 = get(T4_45744, NM(94), SITE(64819)); set(o_45747, NM(2511), t99151, SITE(64820)); t99151; });
(void)({ const Value t99153 = add(({ const Value t99152 = get(o_45747, NM(1133), SITE(64821)); truthy(t99152) ? t99152 : Value(0.0); }), Value(1.0)); set(o_45747, NM(1133), t99153, SITE(64822)); t99153; });
if (({ Value t99154 = get(o_45747, NM(1133), SITE(64823)); less(t99154, get(o_45747, NM(2510), SITE(64824)), 0); })) {
return o_45747;
}
double n3_45748 = (6.0 + (4.0 * num(({ const Value t99155 = self; invoke(t99155, NM(1274), SITE(64825), nullptr, uint32_t(0)); }))));
(void)({ const Value t99156 = get(self, NM(1837), SITE(64826)); ({ const Value t99157[] = {made(SHAPE(1186), {o_45747, Value((truthy(slow4_45743) ? (0.9 + (1.4 * num(({ const Value t99158 = self; invoke(t99158, NM(1274), SITE(64827), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t99159 = self; invoke(t99159, NM(1274), SITE(64828), nullptr, uint32_t(0)); })))))), Value(function(w6824, "do", 1, {Value(n3_45748), T4_45744}, 2))})}; invoke(t99156, NM(5), SITE(64829), t99157, uint32_t(1)); }); });
return o_45747;
}
// fresh 18780
Value w6842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99257 = null; set(self, NM(2158), t99257, SITE(64967)); t99257; });
(void)({ const bool t99258 = false; set(self, NM(2529), Value(t99258), SITE(64968)); t99258; });
(void)({ const Value t99259 = null; set(self, NM(2528), t99259, SITE(64969)); t99259; });
(void)({ const Value t99260 = null; set(self, NM(2108), t99260, SITE(64970)); t99260; });
(void)({ const bool t99261 = false; set(self, NM(2530), Value(t99261), SITE(64971)); t99261; });
(void)({ const bool t99262 = false; set(self, NM(2242), Value(t99262), SITE(64972)); t99262; });
(void)({ const Value t99263 = null; set(self, NM(2531), t99263, SITE(64973)); t99263; });
(void)({ const double t99264 = 0.0; set(self, NM(2532), Value(t99264), SITE(64974)); t99264; });
return undefined;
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
// roomy 19313
Value w6902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46095 = c[0]; Value b_46096 = c[1]; 
Value E2_46097 = get(get(self, NM(798), SITE(65850)), NM(253), SITE(65851));
if (truthy(E2_46097)) {
{
{ Value x_46098 = a2_46095;
for (; less(x_46098, b_46096, 0); (void)(x_46098 = add(x_46098, Value(20.0)))) {
if ((less(({ const Value t100085 = E2_46097; ({ const Value t100086[] = {x_46098, Value(1.0)}; invoke(t100085, NM(1109), SITE(65852), t100086, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t100087 = E2_46097; ({ const Value t100088[] = {x_46098, Value((-1.0))}; invoke(t100087, NM(1109), SITE(65853), t100088, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// work 21654
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value t_47080 = c[0]; 
return made(SHAPE(1231), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t102970[] = {Value((num(t_47080) * 4.0))}; call(G.sin2_668, undefined, t102970, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t102971[] = {Value(((num(t_47080) * 4.0) + 0.5))}; call(G.sin2_668, undefined, t102971, uint32_t(1)); })))))}), Value(0.3)});
}
// wipe 21773
Value w7119(const Call& c) { Globals& G = *now_; (void)c;     Value t_47155 = c[0]; 
return made(SHAPE(566), {listed({Value((0.44 + (0.08 * num(({ const Value t103101[] = {Value((num(t_47155) * 4.0))}; call(G.sin2_668, undefined, t103101, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t103102[] = {Value((num(t_47155) * 2.6))}; call(G.sin2_668, undefined, t103102, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// shiver 21819
Value w7150(const Call& c) { Globals& G = *now_; (void)c;     Value t_47190 = c[0]; 
return made(SHAPE(1266), {listed({Value((0.18 + (0.012 * num(({ const Value t103156[] = {Value((num(t_47190) * 40.0))}; call(G.sin2_668, undefined, t103156, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t103157[] = {Value((num(t_47190) * 37.0))}; call(G.sin2_668, undefined, t103157, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t103158[] = {Value((num(t_47190) * 43.0))}; call(G.sin2_668, undefined, t103158, uint32_t(1)); })))), Value((0.025 * num(({ const Value t103159[] = {({ const Value t103160[] = {Value((num(t_47190) * 5.0))}; call(G.sin2_668, undefined, t103160, uint32_t(1)); })}; call(G.abs_670, undefined, t103159, uint32_t(1)); })))), Value(0.14)});
}
// fall 21828
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value t_47197 = c[0]; 
Value u_47198 = ({ const Value t103173[] = {t_47197, Value(0.0), Value(0.45)}; call(G.ease2_678, undefined, t103173, uint32_t(3)); });
return made(SHAPE(1269), {Value(((-1.35) * num(u_47198))), ({ const Value t103174[] = {Value(0.9), Value(0.16), Value((num(u_47198) * num(u_47198)))}; call(G.mix3_677, undefined, t103174, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t103175[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_47198}; call(G.mid2_680, undefined, t103175, uint32_t(3)); }), ({ const Value t103176[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_47198}; call(G.mid2_680, undefined, t103176, uint32_t(3)); })}), Value(1.0)});
}
// gunup 21836
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value t_47202 = c[0]; 
return made(SHAPE(1271), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t103180[] = {Value((num(t_47202) * 70.0))}; call(G.sin2_668, undefined, t103180, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// lookOf2 27450
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value world_48149 = c[0]; Value i_48150 = c[1]; 
return ({ const Value t105704 = ({ const Value t105703 = ({ Value t105698; t105698 = ({ const Value t105699 = get(world_48149, NM(62), SITE(71110)); const Value t105700 = get(t105699, NM(2245), SITE(71111)); if (t105700.none()) goto L105697; ({ const Value t105701[] = {world_48149, i_48150}; call(t105700, t105699, t105701, uint32_t(2)); }); }); L105697: t105698; }); truthy(t105703) ? t105703 : ({ Value t105702 = G.LOOK4_903; element(t105702, get(get(world_48149, NM(62), SITE(71112)), NM(1), SITE(71113))); }); }); truthy(t105704) ? t105704 : get(G.LOOK4_903, NM(511), SITE(71114)); });
}
// function 27960
Value w7445(const Call& c) { (void)c;   const Value S37_48257 = c.fn->held_()[0]; const Value o_48256 = c.fn->held_()[1];  Value a2_48271 = c[0]; 
const Value t106264 = listOf(({ const Value t106261 = S37_48257; ({ const Value t106262[] = {({ const Value t106263 = get(o_48256, NM(931), SITE(71524)); truthy(t106263) ? t106263 : listed({listed({TX(1149), TX(657)}), listed({TX(990), TX(606)}), listed({TX(991), ({ 0.0; undefined; })}), listed({TX(847), ({ 0.0; undefined; })}), listed({TX(1149), TX(657)})}); })}; invoke(t106261, NM(887), SITE(71525), t106262, uint32_t(1)); }); })); Value p_48272 = element(t106264, 0.0); Value h4_48273 = element(t106264, 1.0);
return ({ const Value t106265 = a2_48271; ({ const Value t106266[] = {p_48272, ({ const Value t106267 = S37_48257; ({ const Value t106268[] = {Value(4.0), Value(9.0)}; invoke(t106267, NM(86), SITE(71526), t106268, uint32_t(2)); }); }), made(SHAPE(95), {h4_48273, (equal(h4_48273, TX(657)) ? TX(1150) : ({ 0.0; undefined; }))})}; invoke(t106265, NM(890), SITE(71527), t106266, uint32_t(3)); }); });
}
// function 30515
Value w7467(const Call& c) { (void)c;   const Value from3_48305 = c.fn->held_()[0];  Value a2_48324 = c[0]; 
return ({ const Value t106452 = a2_48324; ({ const Value t106453[] = {Value((equal(from3_48305, TX(35)) ? (-1.0) : 1.0))}; invoke(t106452, NM(892), SITE(71658), t106453, uint32_t(1)); }); });
}
// function 32426
static Sleeper g7519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48477 = c[0]; 
Value a2_48478 = ({ const Value t107524 = S37_48477; ({ const Value t107525[] = {TX(665)}; invoke(t107524, NM(888), SITE(72438), t107525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107526 = a2_48478; ({ const Value t107527[] = {get(S37_48477, NM(0), SITE(72439)), get(S37_48477, NM(74), SITE(72440))}; invoke(t107526, NM(886), SITE(72441), t107527, uint32_t(2)); }); })});
(void)({ const Value t107528 = S37_48477; ({ const Value t107529[] = {TX(932), Value((-24.0)), a2_48478}; invoke(t107528, NM(870), SITE(72442), t107529, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107530 = a2_48478; ({ const Value t107531[] = {TX(673), Value(2.2)}; invoke(t107530, NM(890), SITE(72443), t107531, uint32_t(2)); }); })});
if (truthy(({ const Value t107532 = S37_48477; ({ const Value t107533[] = {Value(0.35)}; invoke(t107532, NM(571), SITE(72444), t107533, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107534 = a2_48478; ({ const Value t107535[] = {TX(743), Value(2.0)}; invoke(t107534, NM(890), SITE(72445), t107535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107536 = a2_48478; ({ const Value t107537[] = {TX(1129), Value(1.6)}; invoke(t107536, NM(890), SITE(72446), t107537, uint32_t(2)); }); })});
(void)({ const Value t107538 = S37_48477; ({ const Value t107539[] = {TX(965), Value((-16.0)), a2_48478}; invoke(t107538, NM(870), SITE(72447), t107539, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107540 = a2_48478; ({ const Value t107541[] = {TX(746), Value(1.6)}; invoke(t107540, NM(890), SITE(72448), t107541, uint32_t(2)); }); })});
(void)({ const Value t107542 = S37_48477; ({ const Value t107543[] = {TX(965), Value((-16.0)), a2_48478}; invoke(t107542, NM(870), SITE(72449), t107543, uint32_t(3)); }); });
}
}
(void)({ const Value t107544 = S37_48477; ({ const Value t107545[] = {TX(1036), Value((-18.0)), a2_48478, Value(0.4)}; invoke(t107544, NM(870), SITE(72450), t107545, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107546 = a2_48478; ({ const Value t107547[] = {TX(769), Value(1.8)}; invoke(t107546, NM(890), SITE(72451), t107547, uint32_t(2)); }); })});
(void)({ const Value t107548 = S37_48477; ({ const Value t107549[] = {TX(765), Value((-24.0)), a2_48478, Value(0.6)}; invoke(t107548, NM(870), SITE(72452), t107549, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107550 = a2_48478; ({ const Value t107551[] = {TX(655), ({ const Value t107552 = S37_48477; ({ const Value t107553[] = {Value(5.0), Value(10.0)}; invoke(t107552, NM(86), SITE(72453), t107553, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t107550, NM(890), SITE(72454), t107551, uint32_t(3)); }); })});
if (truthy(({ const Value t107554 = S37_48477; ({ const Value t107555[] = {Value(0.15)}; invoke(t107554, NM(571), SITE(72455), t107555, uint32_t(1)); }); }))) {
(void)({ const Value t107556 = S37_48477; ({ const Value t107557[] = {TX(917), Value((-22.0)), a2_48478}; invoke(t107556, NM(870), SITE(72456), t107557, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107558 = a2_48478; invoke(t107558, NM(892), SITE(72457), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33604
Value w7586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_48674 = c[0]; 
return Value((((((!equal(b_48674, self) && !truthy(get(b_48674, NM(904), SITE(73282)))) && !truthy(get(b_48674, NM(896), SITE(73283)))) && !equal(get(b_48674, NM(924), SITE(73284)), self)) && less(({ const Value t108700[] = {Value(({ Value t108701 = get(b_48674, NM(0), SITE(73285)); (num(t108701) - num(get(self, NM(0), SITE(73286)))); }))}; call(G.abs7_975, undefined, t108700, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t108702[] = {Value(({ Value t108703 = get(b_48674, NM(74), SITE(73287)); (num(t108703) - num(get(self, NM(74), SITE(73288)))); }))}; call(G.abs7_975, undefined, t108702, uint32_t(1)); }), Value(0.3), 0)));
}
// all 34300
Value w7666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_48942 = Value(array());
for (Walk t109595(get(self, NM(2645), SITE(74102))); t109595.next();) { Value S37_48943 = t109595.now();
(void)({ const Value t109596 = l_48942; ({ Arr* t109597 = array(1); spread(t109597, get(S37_48943, NM(156), SITE(74103))); const Value t109597r = invoke(t109596, NM(5), SITE(74104), t109597->a, uint32_t(t109597->n)); keep(t109597); t109597r; }); });
}
if (truthy(get(self, NM(2648), SITE(74105)))) {
(void)({ const Value t109598 = l_48942; ({ Arr* t109599 = array(1); spread(t109599, get(get(self, NM(2648), SITE(74106)), NM(156), SITE(74107))); const Value t109599r = invoke(t109598, NM(5), SITE(74108), t109599->a, uint32_t(t109599->n)); keep(t109599); t109599r; }); });
}
return l_48942;
}
// function 34407
Value w7688(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_48990 = c.fn->held_()[0]; const Value only2_48991 = c.fn->held_()[1];  Value p_49002 = c[0]; 
return ({ const Value t109804 = ({ const Value t109801 = ({ const bool t109798 = equal(get(p_49002, NM(97), SITE(74290)), r_48990); !t109798 ? Value(t109798) : ({ const bool t109797 = !truthy(only2_48991); t109797 ? Value(t109797) : ({ const Value t109795 = only2_48991; ({ const Value t109796[] = {get(p_49002, NM(1), SITE(74291))}; invoke(t109795, NM(10), SITE(74292), t109796, uint32_t(1)); }); }); }); }); !truthy(t109801) ? t109801 : ({ const Value t109799 = self; ({ const Value t109800[] = {p_49002}; invoke(t109799, NM(2567), SITE(74293), t109800, uint32_t(1)); }); }); }); !truthy(t109804) ? t109804 : Value(!truthy(({ const Value t109802 = get(self, NM(2645), SITE(74294)); ({ const Value t109803[] = {Value(function(w7689, "", 1, {p_49002}, 2))}; invoke(t109802, NM(8), SITE(74295), t109803, uint32_t(1)); }); }))); });
}
// tyre 34894
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value K_49536 = c[0]; Value a2_49537 = c[1]; Value x_49538 = c[2]; Value y_49539 = c[3]; Value m3_49540 = c[4]; Value t_49541 = c[5]; Value line8_49542 = c[6]; 
Value P14_49543 = ({ const Value t110593[] = {K_49536, a2_49537, x_49538, y_49539, m3_49540, line8_49542}; call(G.pen2_997, undefined, t110593, uint32_t(6)); });
(void)({ const Value t110594 = P14_49543; ({ const Value t110595[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t110596[] = {TX(418)}; call(t_49541, undefined, t110596, uint32_t(1)); })}; invoke(t110594, NM(207), SITE(74823), t110595, uint32_t(4)); }); });
(void)({ const Value t110597 = P14_49543; ({ const Value t110598[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t110599[] = {TX(69)}; call(t_49541, undefined, t110599, uint32_t(1)); }), Value(false)}; invoke(t110597, NM(207), SITE(74824), t110598, uint32_t(5)); }); });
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
// moon 43537
Value w8085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50993 = c[0]; Value S03_50994 = c[1]; Value k_50995 = c[2]; Value throwN_50996 = c[3]; Value area5_50997 = c[4]; Value line8_50998 = c[5]; Value near11_50999 = c[6]; Value far6_51000 = c[7]; Value on13_51001 = c[8]; 
Value w_51002 = get(self, NM(32), SITE(76876)); Value K_51003 = get(self, NM(956), SITE(76877)); Value rate_51004 = get(k_50995, NM(1552), SITE(76878));
{ double X_51005 = (std::ceil((num(S03_50994) / 8.0)) * 8.0);
for (; ({ double t113793 = X_51005; less(Value(t113793), add(S03_50994, Value(G.CELL7_1145)), 0); }); (void)(X_51005 = (X_51005 + 8.0))) {
if (({ Value t113796 = get(({ const Value t113794 = self; ({ const Value t113795[] = {Value(X_51005)}; invoke(t113794, NM(351), SITE(76879), t113795, uint32_t(1)); }); }), NM(167), SITE(76880)); equal(t113796, get(k_50995, NM(167), SITE(76881))); })) {
{
Value Q_51006 = ({ const Value t113797 = w_51002; ({ const Value t113798[] = {Value(X_51005)}; invoke(t113797, NM(87), SITE(76882), t113798, uint32_t(1)); }); }); Value e_51007 = (less(get(Q_51006, NM(480), SITE(76884)), Value(0.5), 1) ? Value(({ double t113799 = G.LANE_32; (t113799 * (num(get(Q_51006, NM(86), SITE(76883))) - 0.5)); })) : ({ const Value t113800[] = {Value(X_51005)}; call(far6_51000, undefined, t113800, uint32_t(1)); }));
(void)({ const Value t113801[] = {listed({listed({Value(X_51005), ({ const Value t113802[] = {Value(X_51005)}; call(near11_50999, undefined, t113802, uint32_t(1)); })}), listed({Value(X_51005), e_51007})}), Value(0.035), Value(0.72), made(SHAPE(1377), {Value(1.0)})}; call(line8_50998, undefined, t113801, uint32_t(4)); });
}
}
} }
(void)({ const Value t113803[] = {Value(({ Value t113805 = get(K_51003, NM(542), SITE(76885)); (num(t113805) * num(({ const Value t113804[] = {Value(0.2), rate_51004}; call(G.max9_1152, undefined, t113804, uint32_t(2)); }))); })), Value(0.0), Value(function(w8086, "", 1, {S03_50994, on13_51001, area5_50997, self}, 2))}; call(throwN_50996, undefined, t113803, uint32_t(3)); });
(void)({ const Value t113806[] = {Value((equal(get(({ const Value t113807 = self; ({ const Value t113808[] = {add(S03_50994, Value(25.0))}; invoke(t113807, NM(351), SITE(76887), t113808, uint32_t(1)); }); }), NM(9), SITE(76888)), TX(1971)) ? 0.0 : (num(get(K_51003, NM(163), SITE(76886))) * 0.7))), Value(8.0), Value(function(w8087, "", 1, {S03_50994, on13_51001, near11_50999, far6_51000, j_50993, area5_50997, k_50995, self}, 2))}; call(throwN_50996, undefined, t113806, uint32_t(3)); });
(void)({ const Value t113809 = self; ({ const Value t113810[] = {j_50993, S03_50994, K_51003, throwN_50996, on13_51001, line8_50998, Value(function(w8090, "", 2, {self}, 2))}; invoke(t113809, NM(2660), SITE(76889), t113810, uint32_t(7)); }); });
(void)({ const Value t113811 = self; ({ const Value t113812[] = {({ const Value t113813 = self; ({ const Value t113814[] = {add(S03_50994, Value(1.0))}; invoke(t113813, NM(1326), SITE(76890), t113814, uint32_t(1)); }); }), S03_50994, line8_50998, area5_50997}; invoke(t113811, NM(776), SITE(76891), t113812, uint32_t(4)); }); });
return undefined;
}
// clamp8 43594
Value w8099(const Call& c) { (void)c;     Value x_51043 = c[0]; Value t113883 = c[1]; if (t113883.undef()) t113883 = Value(0.0); Value a2_51044 = t113883; Value t113884 = c[2]; if (t113884.undef()) t113884 = Value(1.0); Value b_51045 = t113884; 
return (less(x_51043, a2_51044, 0) ? a2_51044 : (less(x_51043, b_51045, 1) ? b_51045 : x_51043));
}
// function 44688
Value w8150(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51519 = c.fn->held_()[0]; const Value s2_51517 = c.fn->held_()[1]; const Value ph_51515 = c.fn->held_()[2]; const Value s22_51518 = c.fn->held_()[3]; const Value W6_51513 = c.fn->held_()[4];  Value x_51520 = c[0]; Value y_51521 = c[1]; 
double X_51522 = (num(x_51520) - (num(lean5_51519) * (num(y_51521) - 0.5))); Value m3_51523 = ({ const Value t114498[] = {add(Value((X_51522 * 0.55)), s2_51517), Value(({ double t114499 = (num(y_51521) * 0.8); (t114499 + (num(ph_51515) * 0.05)); }))}; call(G.fb_1196, undefined, t114498, uint32_t(2)); }); Value f3_51524 = ({ const Value t114500[] = {add(Value((X_51522 * 1.6)), s22_51518), Value(({ double t114501 = (num(y_51521) * 2.6); (t114501 + (num(ph_51515) * 0.08)); }))}; call(G.fb_1196, undefined, t114500, uint32_t(2)); }); Value g_51525 = ({ const Value t114502[] = {add(Value((X_51522 * 4.2)), s2_51517), Value((num(y_51521) * 5.5))}; call(G.fb_1196, undefined, t114502, uint32_t(2)); }); double u_51526 = (((num(x_51520) / num(W6_51513)) - 0.5) * 2.0); double v_51527 = ((num(y_51521) - 0.48) * 2.0);
(void)(G.A_1198 = ({ const Value t114503[] = {Value(({ double t114505 = ({ double t114504 = (((0.62 - ((0.62 * u_51526) * u_51526)) - ((0.95 * v_51527) * v_51527)) + (1.05 * num(m3_51523))); (t114504 + (0.55 * num(f3_51524))); }); (t114505 + (0.22 * num(g_51525))); })), Value(0.16), Value(0.95)}; call(G.ease_28, undefined, t114503, uint32_t(3)); }));
(void)(G.H2_1199 = Value(({ double t114506 = (0.1 * num(m3_51523)); (t114506 + (0.05 * num(f3_51524))); })));
(void)(G.O_1200 = Value(((0.42 - (0.25 * v_51527)) + (0.3 * num(f3_51524)))));
return undefined;
}
// make6 45428
Value w8194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_51791 = c.fn->held_()[0]; const Value cw_51792 = c.fn->held_()[1]; const Value ch2_51793 = c.fn->held_()[2]; const Value seed2_51794 = c.fn->held_()[3]; const Value p_51795 = c.fn->held_()[4];  Value key8_51802 = c[0]; Value ph_51803 = c[1]; 
Value q3_51804 = made(SHAPE(1404), {key8_51802, kind3_51791, cw_51792, ch2_51793, seed2_51794, p_51795, null, null, ph_51803, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t114936 = G.LOOK5_1247; element(t114936, element(G.KIN2_1248, kind3_51791)); })});
(void)({ const Value t114937 = get(self, NM(413), SITE(77213)); ({ const Value t114938[] = {key8_51802, q3_51804}; invoke(t114937, NM(150), SITE(77214), t114938, uint32_t(2)); }); });
return q3_51804;
}
// under 46411
Value w8232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52047 = c[0]; Value v_52048 = c[1]; 
Value g_52049 = get(self, NM(336), SITE(78226)); Value o_52050 = ({ const Value t115931 = get(self, NM(1276), SITE(78227)); truthy(t115931) ? t115931 : Value(object()); });
if (truthy(get(o_52050, NM(427), SITE(78228)))) {
return Value(0.0);
}
Value mm_52051 = ({ const Value t115932 = get(o_52050, NM(2515), SITE(78229)); truthy(t115932) ? t115932 : Value(0.0); });
if (less(get(g_52049, NM(1629), SITE(78230)), Value(0.6), 1)) {
for (Walk t115933(listed({Value((-1.3)), Value(1.3)})); t115933.next();) { Value q2_52052 = t115933.now();
{
double i_52053 = std::floor((num(add(s2_52047, q2_52052)) / 26.0));
for (Walk t115934(listed({Value(i_52053), Value((i_52053 - 1.0))})); t115934.next();) { Value j_52054 = t115934.now();
{
const Value t115937 = listOf(({ const Value t115935 = self; ({ const Value t115936[] = {j_52054}; invoke(t115935, NM(2703), SITE(78231), t115936, uint32_t(1)); }); })); Value a2_52055 = element(t115937, 0.0); Value b_52056 = element(t115937, 1.0); Value need3_52057 = element(t115937, 2.0);
if (((less(get(g_52049, NM(1629), SITE(78232)), need3_52057, 1) && less(add(s2_52047, q2_52052), a2_52055, 1)) && less(add(s2_52047, q2_52052), b_52056, 0))) {
(void)(mm_52051 = Value(({ Value t115938 = mm_52051; Jmax(num(t115938), Jmin(9.0, (2.0 + ((num(get(g_52049, NM(1629), SITE(78233))) - num(need3_52057)) * 0.8)))); })));
}
}
}
}
}
}
for (Walk t115939(({ const Value t115940 = self; ({ const Value t115941[] = {Value((num(s2_52047) - 3.0)), add(s2_52047, Value(3.0))}; invoke(t115940, NM(2704), SITE(78234), t115941, uint32_t(2)); }); })); t115939.next();) { Value f3_52058 = t115939.now();
if ((less(s2_52047, get(f3_52058, NM(127), SITE(78235)), 1) && less(s2_52047, get(f3_52058, NM(479), SITE(78236)), 0))) {
(void)(mm_52051 = Value(({ Value t115945 = mm_52051; Jmax(num(t115945), (({ Value t115944 = get(f3_52058, NM(38), SITE(78237)); (num(t115944) - num(({ const Value t115942 = get(self, NM(90), SITE(78238)); ({ const Value t115943[] = {s2_52047}; invoke(t115942, NM(338), SITE(78239), t115943, uint32_t(1)); }); }))); }) * 1000.0)); })));
}
}
(void)({ v_52048; undefined; });
return mm_52051;
}
// function 47783
Value w8352(const Call& c) { (void)c;     Value a2_52720 = c[0]; Value b_52721 = c[1]; 
return add(a2_52720, b_52721);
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
// warm6 56134
Value w8752(const Call& c) { (void)c;     Value e_55298 = c[0]; 
return Value(less(get(e_55298, NM(300), SITE(83434)), Value(0.25), 0));
}
// rock 56171
Value w8761(const Call& c) { (void)c;     Value r_55323 = c[0]; 
return (less(r_55323, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_55323, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// shield 57951
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value K_56120 = c[0]; Value q2_56121 = c[1]; Value T4_56122 = c[2]; 
Value P14_56123 = ({ const Value t125718[] = {K_56120, q2_56121, T4_56122}; call(G.straight_1605, undefined, t125718, uint32_t(3)); });
(void)({ const Value t125719[] = {K_56120, P14_56123, Value(0.0), Value(2.2)}; call(G.post_1611, undefined, t125719, uint32_t(4)); });
Value l_56124 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t125720 = P14_56123; ({ const Value t125721[] = {l_56124, ({ const Value t125722 = T4_56122; ({ const Value t125723[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t125722, NM(134), SITE(84881), t125723, uint32_t(1)); }); })}; invoke(t125720, NM(203), SITE(84882), t125721, uint32_t(2)); }); });
(void)({ const Value t125724 = P14_56123; ({ const Value t125725[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t125726 = K_56120; ({ const Value t125727[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125726, NM(188), SITE(84883), t125727, uint32_t(2)); }); }), Value(1.0)}; invoke(t125724, NM(205), SITE(84884), t125725, uint32_t(3)); }); });
(void)({ const Value t125728 = P14_56123; ({ const Value t125729[] = {TX(6715), Value(0.0), Value(2.24), Value(0.56), ({ const Value t125730 = K_56120; ({ const Value t125731[] = {G.BLACK7_1564, Value(0.92)}; invoke(t125730, NM(188), SITE(84885), t125731, uint32_t(2)); }); })}; invoke(t125728, NM(60), SITE(84886), t125729, uint32_t(5)); }); });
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
// beds 60211
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value K_56772 = c[0]; Value P14_56773 = c[1]; Value l_56774 = c[2]; Value q2_56775 = c[3]; Value t126864 = c[4]; if (t126864.undef()) t126864 = Value(6.0); Value n3_56776 = t126864; Value t126865 = c[5]; if (t126865.undef()) t126865 = Value(0.3); Value al_56777 = t126865; 
(void)({ const Value t126866 = P14_56773; ({ const Value t126867[] = {l_56774, ({ const Value t126868 = K_56772; ({ const Value t126869[] = {q2_56775, Value(0.3)}; invoke(t126868, NM(245), SITE(85572), t126869, uint32_t(2)); }); })}; invoke(t126866, NM(203), SITE(85573), t126867, uint32_t(2)); }); });
Value xs_56778 = ({ const Value t126870 = l_56774; ({ const Value t126871[] = {Value(function(w9083, "", 1, {}, 2))}; invoke(t126870, NM(41), SITE(85574), t126871, uint32_t(1)); }); }); Value ys_56779 = ({ const Value t126872 = l_56774; ({ const Value t126873[] = {Value(function(w9084, "", 1, {}, 2))}; invoke(t126872, NM(41), SITE(85575), t126873, uint32_t(1)); }); }); double a2_56780 = num(({ const Value t126874 = global(NM(39), SITE(85576)); ({ Arr* t126875 = array(1); spread(t126875, xs_56778); const Value t126875r = invoke(t126874, NM(251), SITE(85577), t126875->a, uint32_t(t126875->n)); keep(t126875); t126875r; }); })); double b_56781 = num(({ const Value t126876 = global(NM(39), SITE(85578)); ({ Arr* t126877 = array(1); spread(t126877, xs_56778); const Value t126877r = invoke(t126876, NM(252), SITE(85579), t126877->a, uint32_t(t126877->n)); keep(t126877); t126877r; }); })); double y02_56782 = num(({ const Value t126878 = global(NM(39), SITE(85580)); ({ Arr* t126879 = array(1); spread(t126879, ys_56779); const Value t126879r = invoke(t126878, NM(251), SITE(85581), t126879->a, uint32_t(t126879->n)); keep(t126879); t126879r; }); })); double y12_56783 = num(({ const Value t126880 = global(NM(39), SITE(85582)); ({ Arr* t126881 = array(1); spread(t126881, ys_56779); const Value t126881r = invoke(t126880, NM(252), SITE(85583), t126881->a, uint32_t(t126881->n)); keep(t126881); t126881r; }); })); Value c2_56784 = get(K_56772, NM(99), SITE(85584));
(void)({ const Value t126882 = c2_56784; invoke(t126882, NM(54), SITE(85585), nullptr, uint32_t(0)); });
(void)({ const Value t126883 = P14_56773; ({ const Value t126884[] = {l_56774}; invoke(t126883, NM(202), SITE(85586), t126884, uint32_t(1)); }); });
(void)({ const Value t126885 = c2_56784; invoke(t126885, NM(254), SITE(85587), nullptr, uint32_t(0)); });
{ double e_56787 = 0.0;
for (; less(Value(e_56787), n3_56776, 0); (e_56787 = (e_56787 + 1.0))) {
{
double u_56788 = (({ double t126888 = e_56787; (t126888 + (0.5 * num(({ const Value t126887[] = {n3_56776, Value(e_56787)}; call(G.hash_29, undefined, t126887, uint32_t(2)); })))); }) / num(n3_56776)); Value y_56789 = ({ const Value t126889[] = {Value(y02_56782), Value(y12_56783), Value(u_56788)}; call(G.mix_26, undefined, t126889, uint32_t(3)); }); double h4_56790 = ({ double t126891 = ((y12_56783 - y02_56782) / num(n3_56776)); (t126891 * (0.24 + (0.3 * num(({ const Value t126890[] = {Value(e_56787), n3_56776}; call(G.hash_29, undefined, t126890, uint32_t(2)); }))))); }); Value p_56791 = Value(array());
{ double k_56792 = 0.0;
for (; (k_56792 <= 8.0); (k_56792 = (k_56792 + 1.0))) {
(void)({ const Value t126893 = p_56791; ({ const Value t126894[] = {listed({({ const Value t126895[] = {Value(a2_56780), Value(b_56781), Value((k_56792 / 8.0))}; call(G.mix_26, undefined, t126895, uint32_t(3)); }), ({ Value t126897 = add(y_56789, Value(h4_56790)); add(t126897, Value((((y12_56783 - y02_56782) * 0.012) * (num(({ const Value t126896[] = {Value(e_56787), Value(k_56792)}; call(G.hash_29, undefined, t126896, uint32_t(2)); })) - 0.5)))); })})}; invoke(t126893, NM(5), SITE(85588), t126894, uint32_t(1)); }); });
} }
{ double k_56793 = 8.0;
for (; (k_56793 >= 0.0); (k_56793 = (k_56793 - 1.0))) {
(void)({ const Value t126899 = p_56791; ({ const Value t126900[] = {listed({({ const Value t126901[] = {Value(a2_56780), Value(b_56781), Value((k_56793 / 8.0))}; call(G.mix_26, undefined, t126901, uint32_t(3)); }), add(y_56789, Value((((y12_56783 - y02_56782) * 0.012) * (num(({ const Value t126902[] = {Value(e_56787), Value(k_56793), Value(1.0)}; call(G.hash_29, undefined, t126902, uint32_t(3)); })) - 0.5))))})}; invoke(t126899, NM(5), SITE(85589), t126900, uint32_t(1)); }); });
} }
(void)({ const Value t126903 = P14_56773; ({ const Value t126904[] = {p_56791}; invoke(t126903, NM(202), SITE(85590), t126904, uint32_t(1)); }); });
(void)({ const Value t126909 = ({ const Value t126905 = K_56772; ({ const Value t126906[] = {({ const Value t126907 = get(K_56772, NM(190), SITE(85591)); ({ const Value t126908[] = {(truthy(double(i32(e_56787) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t126907, NM(229), SITE(85592), t126908, uint32_t(1)); }); }), Value((num(al_56777) * (0.3 + (0.7 * num(get(get(K_56772, NM(190), SITE(85593)), NM(223), SITE(85594)))))))}; invoke(t126905, NM(188), SITE(85595), t126906, uint32_t(2)); }); }); set(c2_56784, NM(49), t126909, SITE(85596)); t126909; });
(void)({ const Value t126910 = c2_56784; invoke(t126910, NM(134), SITE(85597), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t126911 = c2_56784; invoke(t126911, NM(61), SITE(85598), nullptr, uint32_t(0)); });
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
// castlepark 60659
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value K_57088 = c[0]; Value i_57089 = c[1]; Value T4_57090 = c[2]; 
Value P14_57091 = ({ const Value t127711[] = {K_57088, T4_57090}; call(G.kit3_1717, undefined, t127711, uint32_t(2)); }); Value W6_57092 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t127712 = P14_57091; ({ const Value t127713[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W6_57092}; invoke(t127712, NM(204), SITE(86050), t127713, uint32_t(5)); }); });
(void)({ const Value t127714 = P14_57091; ({ const Value t127715[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_57089, NM(72), SITE(86051))}; invoke(t127714, NM(214), SITE(86052), t127715, uint32_t(9)); }); });
for (Walk t127716(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t127716.next();) { const Value t127717 = listOf(t127716.now()); Value a2_57097 = element(t127717, 0.0); Value w_57098 = element(t127717, 1.0); Value h4_57099 = element(t127717, 2.0); Value q2_57100 = element(t127717, 3.0);
{
(void)({ const Value t127718 = P14_57091; ({ const Value t127719[] = {a2_57097, Value((-20.0)), w_57098, add(h4_57099, Value(20.0)), W6_57092}; invoke(t127718, NM(204), SITE(86053), t127719, uint32_t(5)); }); });
(void)({ const Value t127720 = P14_57091; ({ const Value t127721[] = {add(a2_57097, Value((num(w_57098) * 0.66))), Value(0.0), Value((num(w_57098) * 0.34)), h4_57099, Value(0.14)}; invoke(t127720, NM(211), SITE(86054), t127721, uint32_t(5)); }); });
(void)({ const Value t127722 = P14_57091; ({ const Value t127723[] = {add(a2_57097, Value((num(w_57098) * 0.3))), Value((num(h4_57099) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_57098) * 0.4)), Value(4.0), add(get(i_57089, NM(72), SITE(86055)), a2_57097), made(SHAPE(408), {Value(1.0)})}; invoke(t127722, NM(214), SITE(86056), t127723, uint32_t(10)); }); });
(void)({ const Value t127724 = P14_57091; ({ const Value t127725[] = {Value((num(a2_57097) - 0.7)), Value((num(h4_57099) - 1.4)), add(w_57098, Value(1.4)), Value(1.6), W6_57092}; invoke(t127724, NM(204), SITE(86057), t127725, uint32_t(5)); }); });
(void)({ const Value t127726 = P14_57091; ({ const Value t127727[] = {listed({listed({Value((num(a2_57097) - 1.0)), h4_57099}), listed({add(a2_57097, Value((num(w_57098) / 2.0))), add(h4_57099, Value(17.0))}), listed({add(add(a2_57097, w_57098), Value(1.0)), h4_57099})}), q2_57100}; invoke(t127726, NM(203), SITE(86058), t127727, uint32_t(2)); }); });
(void)({ const Value t127728 = P14_57091; ({ const Value t127729[] = {listed({listed({a2_57097, Value(0.0)}), listed({a2_57097, h4_57099}), listed({add(a2_57097, w_57098), h4_57099}), listed({add(a2_57097, w_57098), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t127728, NM(212), SITE(86059), t127729, uint32_t(3)); }); });
}
}
Value l_57094 = Value(array()); Value s2_57095 = Value(array());
{ double a2_57102 = (-64.0);
for (; (a2_57102 <= 64.0); (void)(a2_57102 = (a2_57102 + 2.0))) {
(void)({ const Value t127731 = l_57094; ({ const Value t127732[] = {listed({Value(a2_57102), Value(f9129(a2_57102))})}; invoke(t127731, NM(5), SITE(86060), t127732, uint32_t(1)); }); });
} }
{ double a2_57103 = (-64.0);
for (; (a2_57103 <= 64.0); (void)(a2_57103 = (a2_57103 + 6.0))) {
(void)({ const Value t127734 = s2_57095; ({ const Value t127735[] = {listed({listed({Value(a2_57103), Value((-10.0))}), listed({Value(a2_57103), Value(f9129(a2_57103))})})}; invoke(t127734, NM(5), SITE(86061), t127735, uint32_t(1)); }); });
} }
(void)({ const Value t127736 = P14_57091; ({ const Value t127737[] = {s2_57095, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t127736, NM(205), SITE(86062), t127737, uint32_t(3)); }); });
(void)({ const Value t127738 = P14_57091; ({ const Value t127739[] = {listed({l_57094}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_57091, NM(191), SITE(86063))))))}; invoke(t127738, NM(205), SITE(86064), t127739, uint32_t(3)); }); });
Value X_57096 = ({ const Value t127740[] = {K_57088, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_268, undefined, t127740, uint32_t(5)); });
{ double e_57104 = 0.0;
for (; (e_57104 < 5.0); (e_57104 = (e_57104 + 1.0))) {
{
double a2_57105 = (num(X_57096) - (e_57104 * 2.6));
if ((std::fabs(a2_57105) < 63.0)) {
(void)({ const Value t127742 = P14_57091; ({ const Value t127743[] = {Value(a2_57105), Value((f9129(a2_57105) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t127742, NM(204), SITE(86065), t127743, uint32_t(6)); }); });
}
}
} }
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
// umbrella3 61698
Value w9232(const Call& c) { (void)c;     Value P14_57726 = c[0]; Value a2_57727 = c[1]; Value h4_57728 = c[2]; Value w_57729 = c[3]; Value q2_57730 = c[4]; 
(void)({ const Value t129536 = P14_57726; ({ const Value t129537[] = {listed({listed({listed({a2_57727, Value(0.0)}), listed({a2_57727, h4_57728})})}), get(P14_57726, NM(196), SITE(87190)), Value(1.0)}; invoke(t129536, NM(205), SITE(87191), t129537, uint32_t(3)); }); });
(void)({ const Value t129538 = P14_57726; ({ const Value t129539[] = {listed({listed({Value((num(a2_57727) - num(w_57729))), Value((num(h4_57728) - 0.5))}), listed({Value((num(a2_57727) - (num(w_57729) * 0.5))), Value((num(h4_57728) - 0.05))}), listed({a2_57727, add(h4_57728, Value(0.15))}), listed({add(a2_57727, Value((num(w_57729) * 0.5))), Value((num(h4_57728) - 0.05))}), listed({add(a2_57727, w_57729), Value((num(h4_57728) - 0.5))})}), q2_57730}; invoke(t129538, NM(203), SITE(87192), t129539, uint32_t(2)); }); });
return undefined;
}
// kayaks 62389
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58159 = c[0]; Value q2_58160 = c[1]; Value T4_58161 = c[2]; 
if (!truthy(({ const Value t130594[] = {K_58159, q2_58160}; call(G.byWater_1738, undefined, t130594, uint32_t(2)); }))) {
return undefined;
}
Value P14_58162 = f89(K_58159, T4_58161, undefined);
{ double e_58163 = 0.0;
for (; (e_58163 < 4.0); (e_58163 = (e_58163 + 1.0))) {
(void)({ const Value t130596 = P14_58162; ({ const Value t130597[] = {listed({listed({Value(((-4.0) + (e_58163 * 0.2))), Value((0.1 + (e_58163 * 0.3)))}), listed({Value(((-3.4) + (e_58163 * 0.2))), Value((0.36 + (e_58163 * 0.3)))}), listed({Value((1.0 + (e_58163 * 0.2))), Value((0.36 + (e_58163 * 0.3)))}), listed({Value((1.8 + (e_58163 * 0.2))), Value((0.12 + (e_58163 * 0.3)))}), listed({Value(((-1.0) + (e_58163 * 0.2))), Value((0.02 + (e_58163 * 0.3)))})}), ({ Value t130598 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t130598, e_58163); })}; invoke(t130596, NM(203), SITE(87862), t130597, uint32_t(2)); }); });
} }
(void)({ const Value t130599[] = {P14_58162, TX(7065), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130599, uint32_t(7)); });
if (truthy(({ const Value t130600[] = {K_58159}; call(G.out4_1740, undefined, t130600, uint32_t(1)); }))) {
{
(void)({ const Value t130601[] = {K_58159, q2_58160, Value(2.6), made(SHAPE(1161), {Value(1.0), TX(608)})}; call(G.one4_1743, undefined, t130601, uint32_t(4)); });
(void)({ const Value t130602[] = {K_58159, q2_58160, Value(6.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130602, uint32_t(5)); });
}
}
return undefined;
}
// blowntire 62866
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value K_58463 = c[0]; Value q2_58464 = c[1]; Value T4_58465 = c[2]; 
Value P14_58466 = f89(K_58463, T4_58465, undefined);
(void)({ const Value t131365[] = {K_58463, q2_58464, Value(0.0), TX(1816), Value(4.6), ({ Value t131366 = G.PAINT2_1747; element(t131366, Jmod(std::fabs(num(get(q2_58464, NM(78), SITE(88337)))), 7.0)); })}; call(G.lying_1748, undefined, t131365, uint32_t(6)); });
(void)({ const Value t131367 = P14_58466; ({ const Value t131368[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131367, NM(207), SITE(88338), t131368, uint32_t(4)); }); });
(void)({ const Value t131369 = P14_58466; ({ const Value t131370[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t131369, NM(205), SITE(88339), t131370, uint32_t(3)); }); });
(void)({ const Value t131371[] = {K_58463, q2_58464, Value((-2.6)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t131371, uint32_t(4)); });
(void)({ const Value t131372[] = {K_58463, q2_58464, Value(5.2), made(SHAPE(2), {TX(46), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131372, uint32_t(5)); });
return undefined;
}
// c0 63154
Value f9389(Value P14_58636, Value q2_58638) { Globals& G = *now_; 
Value l_58643 = ({ const Value t131840[] = {Value(12.0), Value(function(w9390, "", 1, {}, 2))}; call(G.ring_1768, undefined, t131840, uint32_t(2)); });
(void)({ const Value t131841 = P14_58636; ({ const Value t131842[] = {listed({l_58643}), q2_58638, Value(Jmax(1.4, (1.2 * num(get(P14_58636, NM(191), SITE(88627))))))}; invoke(t131841, NM(205), SITE(88628), t131842, uint32_t(3)); }); });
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
// kraal 65428
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value K_59884 = c[0]; Value i_59885 = c[1]; Value T4_59886 = c[2]; 
if (!truthy(({ const Value t134537[] = {K_59884, i_59885, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t134537, uint32_t(4)); }))) {
return undefined;
}
double n3_59887 = (3.0 + double(i32((num(({ const Value t134538 = T4_59886; ({ const Value t134539[] = {Value(1.0)}; invoke(t134538, NM(97), SITE(90161), t134539, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_59888 = ({ const Value t134540[] = {K_59884}; call(G.lampOn2_1854, undefined, t134540, uint32_t(1)); }); Value wall4_59889 = ({ Value t134543 = G.CLAY2_1828; element(t134543, double(i32((num(({ const Value t134541 = T4_59886; ({ const Value t134542[] = {Value(2.0)}; invoke(t134541, NM(97), SITE(90162), t134542, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_59890 = (equal(get(get(K_59884, NM(91), SITE(90163)), NM(348), SITE(90164)), TX(7215)) || equal(get(K_59884, NM(345), SITE(90165)), TX(7215)));
{
double x_59896 = (f9651((n3_59887 - 1.0), n3_59887, T4_59886) + 15.0); Value P14_59897 = ({ const Value t134544[] = {K_59884, i_59885, T4_59886, Value(x_59896)}; call(G.at5_1856, undefined, t134544, uint32_t(4)); }); Value R3_59898 = ({ Value t134545 = get(T4_59886, NM(197), SITE(90166)); f2453(K_59884, P14_59897, t134545, 0.0, 8.5, get(i_59885, NM(72), SITE(90167))); });
(void)({ const Value t134546 = R3_59898; invoke(t134546, NM(508), SITE(90168), nullptr, uint32_t(0)); });
{ double j_59899 = 0.0;
for (; (j_59899 < 4.0); (j_59899 = (j_59899 + 1.0))) {
(void)({ const Value t134548 = K_59884; ({ const Value t134549[] = {(home2_59890 ? TX(1139) : (less(({ const Value t134550 = T4_59886; ({ const Value t134551[] = {Value(9.0)}; invoke(t134550, NM(97), SITE(90169), t134551, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1139) : TX(677))), Value(({ double t134552 = (num(add(get(i_59885, NM(81), SITE(90170)), Value(x_59896))) - 5.0); (t134552 + (j_59899 * 3.2)); })), get(i_59885, NM(74), SITE(90171)), made(SHAPE(1596), {Value((truthy(double(i32(j_59899) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t134553 = get(K_59884, NM(94), SITE(90172)); add(t134553, Value(j_59899)); }), Value(((j_59899 == 2.0) ? 0.8 : 0.1)), TX(7216), Value(double(i32(j_59899) & i32(3.0)))})}; invoke(t134548, NM(914), SITE(90173), t134549, uint32_t(4)); }); });
} }
(void)({ const Value t134554 = R3_59898; invoke(t134554, NM(330), SITE(90174), nullptr, uint32_t(0)); });
}
{ double e_59900 = 0.0;
for (; (e_59900 < n3_59887); (e_59900 = (e_59900 + 1.0))) {
{
Value P14_59901 = ({ const Value t134556[] = {K_59884, i_59885, T4_59886, Value(f9651(e_59900, n3_59887, T4_59886))}; call(G.at5_1856, undefined, t134556, uint32_t(4)); });
if (truthy(({ const bool t134559 = less(({ const Value t134557 = T4_59886; ({ const Value t134558[] = {Value((40.0 + e_59900))}; invoke(t134557, NM(97), SITE(90175), t134558, uint32_t(1)); }); }), Value(0.24), 0); !t134559 ? Value(t134559) : Value(e_59900); }))) { (void)({ const Value t134560[] = {K_59884, P14_59901, get(T4_59886, NM(197), SITE(90176)), ({ Value t134561 = get(i_59885, NM(72), SITE(90177)); add(t134561, Value(e_59900)); }), made(SHAPE(418), {Value((-3.0)), Value(6.2), lit6_59888, Value(false)})}; call(G.tinhouse_5503, undefined, t134560, uint32_t(5)); });
 } else { (void)({ const Value t134562[] = {K_59884, P14_59901, get(T4_59886, NM(197), SITE(90178)), ({ Value t134563 = get(i_59885, NM(72), SITE(90179)); add(t134563, Value((e_59900 * 3.0))); }), made(SHAPE(1597), {Value((2.1 + (0.7 * num(({ const Value t134564 = T4_59886; ({ const Value t134565[] = {Value((50.0 + e_59900))}; invoke(t134564, NM(97), SITE(90180), t134565, uint32_t(1)); }); }))))), (less(({ const Value t134566 = T4_59886; ({ const Value t134567[] = {Value((60.0 + e_59900))}; invoke(t134566, NM(97), SITE(90181), t134567, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_59889 : ({ 0.0; undefined; })), lit6_59888})}; call(G.rondavel_5502, undefined, t134562, uint32_t(5)); });
 }
}
} }
Value Q_59892 = ({ const Value t134568[] = {K_59884, i_59885, T4_59886, Value((f9651(0.0, n3_59887, T4_59886) - 6.0))}; call(G.at5_1856, undefined, t134568, uint32_t(4)); });
if (less(({ const Value t134569 = T4_59886; ({ const Value t134570[] = {Value(3.0)}; invoke(t134569, NM(97), SITE(90182), t134570, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2452(K_59884, Q_59892, get(T4_59886, NM(197), SITE(90183)), 0.0, MISSING);
} else {
(void)({ double t134572 = (num(({ Value t134571 = get(i_59885, NM(81), SITE(90184)); add(t134571, Value(f9651(0.0, n3_59887, T4_59886))); })) - 7.0); Value t134573 = get(i_59885, NM(74), SITE(90185)); Value t134574 = get(i_59885, NM(72), SITE(90186)); f2458(K_59884, TX(7217), Value(t134572), t134573, Value(7.0), t134574, get(T4_59886, NM(197), SITE(90187)), undefined, undefined); });
}
Value W6_59893 = ({ const Value t134575[] = {K_59884, i_59885, T4_59886, Value((f9651(1.0, n3_59887, T4_59886) - 3.6))}; call(G.at5_1856, undefined, t134575, uint32_t(4)); });
(void)({ const Value t134576[] = {K_59884, ({ const Value t134577[] = {K_59884, get(i_59885, NM(72), SITE(90188)), Value(0.0)}; call(G.day10_1819, undefined, t134577, uint32_t(3)); }), Value(function(w9652, "", 0, {W6_59893, T4_59886, i_59885}, 2))}; call(G.show_1821, undefined, t134576, uint32_t(3)); });
Value nite_59894 = ({ const Value t134578[] = {K_59884, get(i_59885, NM(72), SITE(90189))}; call(G.lamp3_1820, undefined, t134578, uint32_t(2)); });
(void)({ const Value t134579[] = {K_59884, nite_59894, Value(function(w9653, "", 0, {K_59884, i_59885, T4_59886, Value(n3_59887)}, 2))}; call(G.show_1821, undefined, t134579, uint32_t(3)); });
(void)({ const Value t134580[] = {K_59884, Value((1.0 - num(nite_59894))), Value(function(w9654, "", 0, {K_59884, i_59885, Value(n3_59887), T4_59886}, 2))}; call(G.show_1821, undefined, t134580, uint32_t(3)); });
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
// function 80047
Value w10781(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66657 = num(c.fn->held_()[0]); const double h4_66655 = num(c.fn->held_()[1]); const double r_66654 = num(c.fn->held_()[2]); const double d_66646 = num(c.fn->held_()[3]);  Value __66662 = c[0]; Value e_66663 = c[1]; 
double a2_66664 = ({ double t153885 = (num(e_66663) / 9.0); (t153885 * G.TAU40_2208); });
return listed({listed({Value(f10779(cx_66657, d_66646)), Value((h4_66655 + 0.3))}), listed({Value(f10779((cx_66657 + (std::cos(a2_66664) * r_66654)), d_66646)), Value((h4_66655 + ((std::sin(a2_66664) * r_66654) * 0.4)))})});
}
// at 80407
Value w10819(const Call& c) { (void)c;   const Value K_66841 = c.fn->held_()[0]; const Value z_66844 = c.fn->held_()[1];  Value Q_66852 = c[0]; 
return listed({({ const Value t154398 = K_66841; ({ const Value t154399[] = {Q_66852, z_66844}; invoke(t154398, NM(260), SITE(102157), t154399, uint32_t(2)); }); }), ({ const Value t154400 = K_66841; ({ const Value t154401[] = {({ const Value t154402 = get(K_66841, NM(62), SITE(102158)); ({ const Value t154403[] = {Q_66852, z_66844}; invoke(t154402, NM(6), SITE(102159), t154403, uint32_t(2)); }); }), z_66844}; invoke(t154400, NM(261), SITE(102160), t154401, uint32_t(2)); }); })});
}
// species 81012
Value w10868(const Call& c) { (void)c;     Value r_66985 = c[0]; 
return (less(r_66985, Value(0.5), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_66985, Value(0.8), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(10.0)})));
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
// leap2 87106
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_68819 = c[0]; Value X_68820 = c[1]; Value seed2_68821 = c[2]; 
double g_68822 = 1.62; double T4_68823 = 1.5; double q2_68824 = ({ double t158804 = (num(get(K_68819, NM(94), SITE(104738))) / T4_68823); (t158804 + (num(seed2_68821) * 7.1)); }); double u_68825 = Jmod(q2_68824, 1.0); Value air_68826 = ({ const Value t158805[] = {Value((u_68825 / 0.82))}; call(G.clamp_25, undefined, t158805, uint32_t(1)); });
return made(SHAPE(1736), {Value(({ double t158806 = (((g_68822 / 2.0) * Jpow((T4_68823 * 0.82), 2.0)) * num(air_68826)); (t158806 * (1.0 - num(air_68826))); })), Value(((((truthy(double(i32(std::floor(q2_68824)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_68825 * M_PI))) + (truthy(double(i32(std::floor(q2_68824)) & i32(1.0))) ? M_PI : 0.0)))});
}
// add6 87271
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value name_68830 = c[0]; Value q2_68831 = c[1]; Value can5_68832 = c[2]; 
for (Walk t158808(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t158808.next();) { Value k_68833 = t158808.now();
if (equal(Value(kindOf(element(q2_68831, k_68833))), TX(86))) {
(void)({ const Value t158810 = ({ const Value t158809[] = {element(q2_68831, k_68833)}; call(G.P22_1556, undefined, t158809, uint32_t(1)); }); put(q2_68831, k_68833, t158810); t158810; });
}
}
(void)({ const Value t158812 = G.CARS_574; const Value t158813 = name_68830; Value t158811 = element(t158812, t158813); if (!truthy(t158811)) { t158811 = q2_68831; put(t158812, t158813, t158811); } t158811; });
(void)({ const Value t158815 = G.CAN_606; const Value t158816 = name_68830; Value t158814 = element(t158815, t158816); if (!truthy(t158814)) { t158814 = can5_68832; put(t158815, t158816, t158814); } t158814; });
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
// nightly 89272
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value K_69850 = c[0]; Value x_69851 = c[1]; Value y_69852 = c[2]; Value w_69853 = c[3]; Value h4_69854 = c[4]; Value cw_69855 = c[5]; Value ch2_69856 = c[6]; Value seed2_69857 = c[7]; Value t160914 = c[8]; if (t160914.undef()) t160914 = Value(1.0); Value al_69858 = t160914; 
double n3_69859 = (num(({ const Value t160915[] = {K_69850}; call(G.eve3_2639, undefined, t160915, uint32_t(1)); })) * num(al_69858));
if ((((n3_69859 < 0.03) || less(w_69853, Value(1.0), 0)) || less(h4_69854, Value(1.0), 0))) {
return undefined;
}
double u_69860 = ((double(i32((num(({ const Value t160916[] = {seed2_69857, Value(71.0)}; call(G.hash_29, undefined, t160916, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_69861 = ((double(i32((num(({ const Value t160917[] = {seed2_69857, Value(72.0)}; call(G.hash_29, undefined, t160917, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_69864 = (num(cw_69855) * 2.2); double px3_69865 = ((want_69864 > 10.0) ? 14.0 : ((want_69864 > 5.0) ? 7.0 : 4.0)); Value t_69866 = ({ const Value t160918[] = {K_69850, Value(px3_69865), Value(f11485(({ double t160920 = (0.45 * num(({ const Value t160919[] = {K_69850}; call(G.eve3_2639, undefined, t160919, uint32_t(1)); }))); Jmax(t160920, num(f11484(u_69860, 0.75, K_69850))); }))), Value(f11485((num(f11484(v_69861, 0.35, K_69850)) * 0.95))), Value(((u_69860 < 0.5) ? f11485((num(f11484(v_69861, 0.55, K_69850)) * 0.8)) : 0.0))}; call(G.nightTex_2707, undefined, t160918, uint32_t(5)); });
if (!truthy(t_69866)) {
return undefined;
}
const Value t160921 = K_69850; needObject(t160921); Value c2_69867 = get(t160921, NM(99), SITE(105880)); double sx_69868 = (num(cw_69855) / px3_69865); double sy_69869 = (num(ch2_69856) / px3_69865); double ox_69870 = (num(({ const Value t160922[] = {Value((num(seed2_69857) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160922, uint32_t(2)); })) * px3_69865); double oy_69871 = (num(({ const Value t160923[] = {Value((num(seed2_69857) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160923, uint32_t(2)); })) * px3_69865);
(void)({ const Value t160924 = c2_69867; invoke(t160924, NM(54), SITE(105881), nullptr, uint32_t(0)); });
(void)({ const Value t160925 = c2_69867; const Value t160927 = get(t160925, NM(151), SITE(105882)); const double t160928 = (num(t160927) * n3_69859); set(t160925, NM(151), Value(t160928), SITE(105883)); t160928; });
(void)({ const Value t160929 = c2_69867; ({ const Value t160930[] = {x_69851, y_69852}; invoke(t160929, NM(153), SITE(105884), t160930, uint32_t(2)); }); });
(void)({ const Value t160931 = c2_69867; ({ const Value t160932[] = {Value(sx_69868), Value(sy_69869)}; invoke(t160931, NM(128), SITE(105885), t160932, uint32_t(2)); }); });
(void)({ const Value t160933 = c2_69867; ({ const Value t160934[] = {Value((-ox_69870)), Value((-oy_69871))}; invoke(t160933, NM(153), SITE(105886), t160934, uint32_t(2)); }); });
(void)({ const Value t160935 = t_69866; set(c2_69867, NM(49), t160935, SITE(105887)); t160935; });
(void)({ const Value t160936 = c2_69867; ({ const Value t160937[] = {Value(ox_69870), Value(oy_69871), Value((num(w_69853) / sx_69868)), Value((num(h4_69854) / sy_69869))}; invoke(t160936, NM(235), SITE(105888), t160937, uint32_t(4)); }); });
(void)({ const Value t160938 = c2_69867; invoke(t160938, NM(61), SITE(105889), nullptr, uint32_t(0)); });
return undefined;
}
// function 91638
Value w11566(const Call& c) { (void)c;   const double dir_70339 = num(c.fn->held_()[0]);  Value __70342 = c[0]; Value e_70343 = c[1]; 
return f11565(Value((num(e_70343) / 12.0)), dir_70339);
}
// onFloor 92487
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value K_70874 = c[0]; Value X_70875 = c[1]; Value z_70876 = c[2]; Value o_70877 = c[3]; 
Value x_70878 = ({ const Value t163513 = K_70874; ({ const Value t163514[] = {X_70875, z_70876}; invoke(t163513, NM(260), SITE(107189), t163514, uint32_t(2)); }); }); double m3_70879 = ({ Value t163515 = get(K_70874, NM(154), SITE(107190)); (num(t163515) / num(add(z_70876, get(K_70874, NM(249), SITE(107191))))); }); Value y_70880 = ({ const Value t163516 = K_70874; ({ const Value t163517[] = {(less(z_70876, Value(52.0), 0) ? ({ const Value t163518 = get(K_70874, NM(90), SITE(107192)); ({ const Value t163519[] = {X_70875}; invoke(t163518, NM(338), SITE(107193), t163519, uint32_t(1)); }); }) : ({ const Value t163520 = get(K_70874, NM(62), SITE(107194)); ({ const Value t163521[] = {X_70875, z_70876}; invoke(t163520, NM(6), SITE(107195), t163521, uint32_t(2)); }); })), z_70876}; invoke(t163516, NM(261), SITE(107196), t163517, uint32_t(2)); }); }); Value f3_70881 = ({ const Value t163522[] = {K_70874}; call(G.near6_1913, undefined, t163522, uint32_t(1)); });
if ((less(x_70878, Value((num(get(get(K_70874, NM(204), SITE(107197)), NM(0), SITE(107198))) - 30.0)), 0) || less(x_70878, add(get(K_70874, NM(264), SITE(107199)), Value(30.0)), 1))) {
return undefined;
}
const Value t163523 = K_70874; needObject(t163523); Value c2_70883 = get(t163523, NM(99), SITE(107200));
(void)({ const Value t163524 = c2_70883; invoke(t163524, NM(54), SITE(107201), nullptr, uint32_t(0)); });
(void)f465(c2_70883, x_70878, y_70880, Value(m3_70879), ({ Obj* t163525 = object(4); copyInto(t163525, o_70877); t163525->put(NM(94), get(K_70874, NM(94), SITE(107202))); t163525->put(NM(255), Value(function(w11636, "tint", 1, {f3_70881}, 2))); t163525->put(NM(195), ({ const Value t163526 = K_70874; ({ const Value t163527[] = {get(K_70874, NM(195), SITE(107203)), Value(0.7)}; invoke(t163526, NM(188), SITE(107204), t163527, uint32_t(2)); }); })); Value{t163525}; }));
(void)({ const Value t163528 = c2_70883; invoke(t163528, NM(61), SITE(107205), nullptr, uint32_t(0)); });
return undefined;
}
// netpile 93301
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K_71480 = c[0]; Value q2_71481 = c[1]; Value T4_71482 = c[2]; 
Value P14_71483 = ({ const Value t165304[] = {K_71480, T4_71482}; call(G.at7_2782, undefined, t165304, uint32_t(2)); }); Value f3_71484 = ({ const Value t165305[] = {K_71480}; call(G.near6_1913, undefined, t165305, uint32_t(1)); });
(void)({ const Value t165306 = T4_71482; ({ const Value t165307[] = {get(T4_71482, NM(0), SITE(108252)), get(T4_71482, NM(33), SITE(108253)), Value(1.6)}; invoke(t165306, NM(281), SITE(108254), t165307, uint32_t(3)); }); });
(void)({ const Value t165308 = P14_71483; ({ const Value t165309[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t165310[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_71484, undefined, t165310, uint32_t(1)); })}; invoke(t165308, NM(456), SITE(108255), t165309, uint32_t(2)); }); });
(void)({ const Value t165311 = P14_71483; ({ const Value t165312[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t165313[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_71484, undefined, t165313, uint32_t(1)); }), Value(0.8)}; invoke(t165311, NM(205), SITE(108256), t165312, uint32_t(3)); }); });
{ double e_71485 = 0.0;
for (; (e_71485 < 5.0); (e_71485 = (e_71485 + 1.0))) {
(void)({ const Value t165315 = P14_71483; ({ const Value t165316[] = {Value(((-1.0) + (e_71485 * 0.5))), Value((0.5 + (0.2 * double(i32(e_71485) & i32(1.0))))), Value(0.13), ({ const Value t165317[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_71484, undefined, t165317, uint32_t(1)); }), Value(false)}; invoke(t165315, NM(207), SITE(108257), t165316, uint32_t(5)); }); });
} }
{ double e_71486 = 0.0;
for (; (e_71486 < 3.0); (e_71486 = (e_71486 + 1.0))) {
(void)({ const Value t165319 = P14_71483; ({ const Value t165320[] = {Value((1.8 + (e_71486 * 0.1))), Value((e_71486 * 0.3)), Value(0.8), Value(0.28), ({ const Value t165321[] = {({ Value t165322 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t165322, e_71486); })}; call(f3_71484, undefined, t165321, uint32_t(1)); })}; invoke(t165319, NM(204), SITE(108258), t165320, uint32_t(5)); }); });
} }
(void)({ const Value t165323 = P14_71483; ({ const Value t165324[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t165325[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_71484, undefined, t165325, uint32_t(1)); })}; invoke(t165323, NM(207), SITE(108259), t165324, uint32_t(4)); }); });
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
// sheetOf 95165
Value w11875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72096 = c[0]; Value h4_72097 = c[1]; 
Value m3_72098 = ({ const Value t166591 = self; Value t166590 = get(t166591, NM(2291), SITE(108986)); if (!truthy(t166590)) { t166590 = construct(global(NM(369), SITE(108988)), nullptr, uint32_t(0)); set(t166591, NM(2291), t166590, SITE(108987)); } t166590; }); Value k_72099 = add(Value((num(w_72096) * 10000.0)), h4_72097);
Value c2_72100 = ({ const Value t166592 = m3_72098; ({ const Value t166593[] = {k_72099}; invoke(t166592, NM(147), SITE(108989), t166593, uint32_t(1)); }); });
if (truthy(c2_72100)) {
{
(void)({ const Value t166594 = m3_72098; ({ const Value t166595[] = {k_72099}; invoke(t166594, NM(471), SITE(108990), t166595, uint32_t(1)); }); });
(void)({ const Value t166596 = m3_72098; ({ const Value t166597[] = {k_72099, c2_72100}; invoke(t166596, NM(150), SITE(108991), t166597, uint32_t(2)); }); });
return c2_72100;
}
}
double sum5_72101 = (num(w_72096) * num(h4_72097));
for (Walk t166598(({ const Value t166599 = m3_72098; invoke(t166599, NM(1114), SITE(108992), nullptr, uint32_t(0)); })); t166598.next();) { Value q2_72102 = t166598.now();
(void)(sum5_72101 = ({ double t166601 = sum5_72101; (t166601 + ({ Value t166600 = get(get(q2_72102, NM(1461), SITE(108993)), NM(51), SITE(108994)); (num(t166600) * num(get(get(q2_72102, NM(1461), SITE(108995)), NM(338), SITE(108996)))); })); }));
}
for (Walk t166602(m3_72098); t166602.next();) { const Value t166603 = listOf(t166602.now()); Value n3_72103 = element(t166603, 0.0); Value q2_72104 = element(t166603, 1.0);
{
if ((sum5_72101 < 8000000.0)) {
break;
}
(void)(sum5_72101 = ({ double t166605 = sum5_72101; (t166605 - ({ Value t166604 = get(get(q2_72104, NM(1461), SITE(108997)), NM(51), SITE(108998)); (num(t166604) * num(get(get(q2_72104, NM(1461), SITE(108999)), NM(338), SITE(109000)))); })); }));
(void)({ Value t166608 = get(q2_72104, NM(1461), SITE(109003)); ({ const double t166607 = ({ const double t166606 = 1.0; set(get(q2_72104, NM(1461), SITE(109001)), NM(338), Value(t166606), SITE(109002)); t166606; }); set(t166608, NM(51), Value(t166607), SITE(109004)); t166607; }); });
(void)({ const Value t166609 = m3_72098; ({ const Value t166610[] = {n3_72103}; invoke(t166609, NM(471), SITE(109005), t166610, uint32_t(1)); }); });
}
}
(void)({ const Value t166611 = m3_72098; ({ const Value t166612[] = {k_72099, (c2_72100 = ({ const Value t166613[] = {w_72096, h4_72097}; call(G.sheet_2875, undefined, t166613, uint32_t(2)); }))}; invoke(t166611, NM(150), SITE(109006), t166612, uint32_t(2)); }); });
return c2_72100;
}
// tree 95185
Value w11876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72105 = c[0]; Value pick7_72106 = c[1]; Value j_72107 = c[2]; Value dress7_72108 = c[3]; 
Value T4_72109 = get(self, NM(859), SITE(109007)); Value key7_72110 = add(add(add(name_72105, pick7_72106), j_72107), dress7_72108);
Value q2_72111 = ({ const Value t166614 = get(T4_72109, NM(41), SITE(109008)); ({ const Value t166615[] = {key7_72110}; invoke(t166614, NM(147), SITE(109009), t166615, uint32_t(1)); }); });
if (truthy(q2_72111)) {
{
(void)({ Value t166617 = q2_72111; ({ const Value t166616 = get(self, NM(2147), SITE(109010)); set(t166617, NM(2676), t166616, SITE(109011)); t166616; }); });
return q2_72111;
}
}
Value n3_72112 = undefined;
if (less(get(get(T4_72109, NM(41), SITE(109012)), NM(148), SITE(109013)), Value(64.0), 0)) {
(void)(n3_72112 = get(get(T4_72109, NM(41), SITE(109014)), NM(148), SITE(109015)));
} else {
{
Value old2_72113 = null;
for (Walk t166618(get(T4_72109, NM(41), SITE(109016))); t166618.next();) { const Value t166619 = listOf(t166618.now()); Value k_72114 = element(t166619, 0.0); Value e_72115 = element(t166619, 1.0);
if ((!truthy(old2_72113) || ({ Value t166620 = get(e_72115, NM(2676), SITE(109017)); less(t166620, get(element(old2_72113, 1.0), NM(2676), SITE(109018)), 0); }))) {
(void)(old2_72113 = listed({k_72114, e_72115}));
}
}
(void)(n3_72112 = get(element(old2_72113, 1.0), NM(86), SITE(109019)));
(void)({ const Value t166621 = get(T4_72109, NM(41), SITE(109020)); ({ const Value t166622[] = {element(old2_72113, 0.0)}; invoke(t166621, NM(471), SITE(109021), t166622, uint32_t(1)); }); });
(void)({ const bool t166623 = true; set(self, NM(1010), Value(t166623), SITE(109022)); t166623; });
}
}
(void)(q2_72111 = made(SHAPE(1786), {n3_72112, Value((Jmod(num(n3_72112), 8.0) / 8.0)), Value((double(i32(num(n3_72112)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t166624 = G.SMALL4_2874; ({ const Value t166625[] = {name_72105}; invoke(t166624, NM(10), SITE(109023), t166625, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2147), SITE(109024)), name_72105, pick7_72106, j_72107}));
(void)({ const Value t166626 = get(T4_72109, NM(41), SITE(109025)); ({ const Value t166627[] = {key7_72110, q2_72111}; invoke(t166626, NM(150), SITE(109026), t166627, uint32_t(2)); }); });
(void)({ const Value t166628 = get(self, NM(2872), SITE(109027)); ({ const Value t166629[] = {q2_72111}; invoke(t166628, NM(5), SITE(109028), t166629, uint32_t(1)); }); });
return q2_72111;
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
// add9 97609
Value f12255(Value key7_74005, double w_74006, double lo_74007, double hi_74008, double want_74009, Value paint4_74010, Value sun_74011, Value D9_74001) { if (missing(sun_74011)) sun_74011 = Value(false); 
if (!truthy(({ const Value t169447 = D9_74001; ({ const Value t169448[] = {key7_74005}; invoke(t169447, NM(10), SITE(111066), t169448, uint32_t(1)); }); }))) {
(void)({ const Value t169449 = D9_74001; ({ const Value t169450[] = {key7_74005, made(SHAPE(1814), {key7_74005, Value(w_74006), Value(lo_74007), Value(hi_74008), Value(30.0), Value(want_74009), paint4_74010, TX(144), sun_74011})}; invoke(t169449, NM(150), SITE(111067), t169450, uint32_t(2)); }); });
}
return undefined;
}
// beside3 98414
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value p_74220 = c[0]; Value l_74221 = c[1]; 
double g_74222 = 1000000000.0; double y02_74223 = 1000000000.0; double y12_74224 = (-1000000000.0);
for (Walk t169750(p_74220); t169750.next();) { Value q2_74225 = t169750.now();
{
(void)(y02_74223 = ({ double t169751 = y02_74223; Jmin(t169751, num(element(q2_74225, 1.0))); }));
(void)(y12_74224 = ({ double t169752 = y12_74224; Jmax(t169752, num(element(q2_74225, 1.0))); }));
}
}
{ double e_74226 = 0.0;
for (; (e_74226 < 4.0); (e_74226 = (e_74226 + 1.0))) {
{
Value s2_74227 = ({ const Value t169754[] = {p_74220, ({ const Value t169755[] = {({ const Value t169756[] = {element(l_74221, 1.0), element(l_74221, 3.0), Value((e_74226 / 3.0))}; call(G.mix_26, undefined, t169756, uint32_t(3)); }), Value((y02_74223 + 0.01)), Value((y12_74224 - 0.01))}; call(G.clamp_25, undefined, t169755, uint32_t(3)); })}; call(G.span5_2980, undefined, t169754, uint32_t(2)); });
if (truthy(s2_74227)) {
(void)(g_74222 = ({ double t169764 = g_74222; Jmin(t169764, ({ double t169763 = ({ double t169759 = ({ Value t169757 = element(s2_74227, 0.0); (num(t169757) - num(element(l_74221, 2.0))); }); Jmax(Jmax(0.0, t169759), ({ Value t169758 = element(l_74221, 0.0); (num(t169758) - num(element(s2_74227, 1.0))); })); }); Jhypot(t169763, ({ double t169762 = ({ double t169760 = y02_74223; (t169760 - num(element(l_74221, 3.0))); }); Jmax(Jmax(0.0, t169762), ({ Value t169761 = element(l_74221, 1.0); (num(t169761) - y12_74224); })); })); })); }));
}
}
} }
return Value(g_74222);
}
// lights 98876
Value w12325(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_5865;
}
// put 100004
Value w12371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74432 = c[0]; Value col_74433 = c[1]; Value k_74434 = c[2]; Value t170264 = c[3]; if (t170264.undef()) t170264 = Value(0.0); Value w0_74435 = t170264; Value t170265 = c[4]; if (t170265.undef()) t170265 = Value(0.0); Value w1_74436 = t170265; 
if (({ double t170266 = (num(add(get(self, NM(86), SITE(111571)), Value(1.0))) * 24.0); less(Value(t170266), get(get(self, NM(169), SITE(111572)), NM(2892), SITE(111573)), 1); })) {
{
Value b_74439 = ({ const Value t170267[] = {Value((num(get(get(self, NM(169), SITE(111574)), NM(2892), SITE(111575))) * 2.0))}; construct(global(NM(1669), SITE(111576)), t170267, uint32_t(1)); });
(void)({ const Value t170269 = ({ const Value t170268[] = {b_74439}; construct(global(NM(1144), SITE(111577)), t170268, uint32_t(1)); }); ({ const Value t170270[] = {get(self, NM(818), SITE(111578))}; invoke(t170269, NM(150), SITE(111579), t170270, uint32_t(1)); }); });
(void)({ const Value t170271 = b_74439; set(self, NM(169), t170271, SITE(111580)); t170271; });
(void)({ const Value t170273 = ({ const Value t170272[] = {b_74439}; construct(global(NM(485), SITE(111581)), t170272, uint32_t(1)); }); set(self, NM(154), t170273, SITE(111582)); t170273; });
(void)({ const Value t170275 = ({ const Value t170274[] = {b_74439}; construct(global(NM(1144), SITE(111583)), t170274, uint32_t(1)); }); set(self, NM(818), t170275, SITE(111584)); t170275; });
}
}
double i_74437 = (num(get(self, NM(86), SITE(111585))) * 6.0); double j_74438 = ((num(get(self, NM(86), SITE(111586))) * 24.0) + 12.0);
(void)({ Value t170277 = get(self, NM(154), SITE(111587)); ({ const Value t170276 = element(p_74432, 0.0); put(t170277, Value(i_74437), t170276); t170276; }); });
(void)({ Value t170279 = get(self, NM(154), SITE(111588)); ({ const Value t170278 = element(p_74432, 1.0); put(t170279, Value((i_74437 + 1.0)), t170278); t170278; }); });
(void)({ Value t170281 = get(self, NM(154), SITE(111589)); ({ const Value t170280 = element(p_74432, 2.0); put(t170281, Value((i_74437 + 2.0)), t170280); t170280; }); });
(void)({ Value t170284 = get(self, NM(818), SITE(111590)); ({ const Value t170283 = ({ const Value t170282[] = {element(col_74433, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170282, uint32_t(3)); }); put(t170284, Value(j_74438), t170283); t170283; }); });
(void)({ Value t170287 = get(self, NM(818), SITE(111591)); ({ const Value t170286 = ({ const Value t170285[] = {element(col_74433, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170285, uint32_t(3)); }); put(t170287, Value((j_74438 + 1.0)), t170286); t170286; }); });
(void)({ Value t170290 = get(self, NM(818), SITE(111592)); ({ const Value t170289 = ({ const Value t170288[] = {element(col_74433, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170288, uint32_t(3)); }); put(t170290, Value((j_74438 + 2.0)), t170289); t170289; }); });
(void)({ const Value t170291 = k_74434; put(get(self, NM(818), SITE(111593)), Value((j_74438 + 3.0)), t170291); t170291; });
(void)({ const Value t170292 = w0_74435; put(get(self, NM(154), SITE(111594)), Value((i_74437 + 4.0)), t170292); t170292; });
(void)({ const Value t170293 = w1_74436; put(get(self, NM(154), SITE(111595)), Value((i_74437 + 5.0)), t170293); t170293; });
({ const Value t170294 = self; const Value t170296 = get(t170294, NM(86), SITE(111596)); const double t170297 = (num(t170296) + 1.0); set(t170294, NM(86), Value(t170297), SITE(111597)); t170297; });
return undefined;
}
// function 100043
Value w12375(const Call& c) { (void)c;   const Value stamps_74454 = c.fn->held_()[0];  Value K_74456 = c[0]; 
(void)({ const Value t170350 = get(K_74456, NM(62), SITE(111649)); set(stamps_74454, NM(62), t170350, SITE(111650)); t170350; });
return Value(1.0);
}
// function 100740
Value w12505(const Call& c) { Globals& G = *now_; (void)c;   Box* X_75143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value W6_75139 = c.fn->held_()[1];  Value e_75144 = c[0]; 
return Value(({ double t171727 = std::fabs(({ double t171725 = ({ Value t171724 = get(e_75144, NM(81), SITE(112865)); (num(t171724) - num(X_75143->v)); }); (t171725 - (num(W6_75139) / 2.0)); })); less(Value(t171727), ({ Value t171726 = get(G.STOP_527, NM(127), SITE(112866)); add(t171726, Value((num(W6_75139) / 2.0))); }), 0); }));
}
// quad 101032
Value f12552(Value L2_75424, Value a2_75425, Value b_75426, Value y02_75427, Value y12_75428, double ua_75429, double ub_75430, Value c2_75399) { 
double va_75431 = ({ double t172332 = (num(get(c2_75399, NM(599), SITE(113632))) - num(y02_75427)); (t172332 / ({ Value t172331 = get(c2_75399, NM(599), SITE(113633)); (num(t172331) - num(get(c2_75399, NM(598), SITE(113634)))); })); }); double vb_75432 = ({ double t172334 = (num(get(c2_75399, NM(599), SITE(113635))) - num(y12_75428)); (t172334 / ({ Value t172333 = get(c2_75399, NM(599), SITE(113636)); (num(t172333) - num(get(c2_75399, NM(598), SITE(113637)))); })); });
(void)({ const Value t172335 = L2_75424; ({ const Value t172336[] = {element(a2_75425, 0.0), add(element(a2_75425, 2.0), y02_75427), element(a2_75425, 1.0), Value(ua_75429), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y02_75427), element(b_75426, 1.0), Value(ub_75430), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y12_75428), element(b_75426, 1.0), Value(ub_75430), Value(vb_75432), element(a2_75425, 0.0), add(element(a2_75425, 2.0), y02_75427), element(a2_75425, 1.0), Value(ua_75429), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y12_75428), element(b_75426, 1.0), Value(ub_75430), Value(vb_75432), element(a2_75425, 0.0), add(element(a2_75425, 2.0), y12_75428), element(a2_75425, 1.0), Value(ua_75429), Value(vb_75432)}; invoke(t172335, NM(5), SITE(113638), t172336, uint32_t(30)); }); });
return undefined;
}
// want 101140
Value w12568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75583 = c[0]; Value most_75584 = c[1]; Value t172518 = c[2]; if (t172518.undef()) t172518 = Value(0.0); Value lead_75585 = t172518; 
Box* n3_75586 = box(Value(0.0));
Value ring5_75587 = Value(function(w12569, "ring5", 5, {Value(reinterpret_cast<uint64_t>(n3_75586), 0), most_75584, self}, 2));
Value S37_75588 = add(s2_75583, lead_75585);
(void)({ const Value t172519[] = {get(self, NM(173), SITE(113815)), Value(std::floor(({ double t172520 = (num(s2_75583) - 30.0); (t172520 / G.PIECE_3101); }))), Value(std::floor(({ Value t172521 = add(S37_75588, Value(700.0)); (num(t172521) / G.PIECE_3101); }))), Value(function(w12570, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75587, undefined, t172519, uint32_t(5)); });
(void)({ const Value t172522[] = {get(self, NM(583), SITE(113816)), Value(std::floor(({ double t172523 = (num(s2_75583) - 30.0); (t172523 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172524 = add(S37_75588, Value(900.0)); (num(t172524) / G.WOOD3_3105); }))), Value(function(w12571, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75587, undefined, t172522, uint32_t(5)); });
double a2_75589 = std::floor(({ double t172525 = (num(s2_75583) - 30.0); (t172525 / G.PIECE_3101); })); double e_75590 = ({ double t172527 = std::ceil(({ Value t172526 = add(S37_75588, Value(G.SEE2_3102)); (num(t172526) / G.DEEP3_3103); })); (t172527 * G.DEEP3_3103); });
(void)({ const Value t172528[] = {get(self, NM(173), SITE(113817)), Value(a2_75589), Value(((e_75590 / G.PIECE_3101) - 1.0)), Value(function(w12572, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172528, uint32_t(4)); });
(void)({ const Value t172529[] = {get(self, NM(263), SITE(113818)), Value(std::floor(({ Value t172530 = add(s2_75583, Value(G.SEE2_3102)); (num(t172530) / G.DEEP3_3103); }))), Value(std::floor(({ Value t172531 = add(S37_75588, Value(G.FAR8_3104)); (num(t172531) / G.DEEP3_3103); }))), Value(function(w12573, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172529, uint32_t(4)); });
(void)({ const Value t172532[] = {get(self, NM(583), SITE(113819)), Value(std::floor(({ double t172533 = (num(s2_75583) - 30.0); (t172533 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172534 = add(S37_75588, Value(G.TREES3_3106)); (num(t172534) / G.WOOD3_3105); }))), Value(function(w12574, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172532, uint32_t(4)); });
return n3_75586->v;
}
// function 101615
Value w12612(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75792 = c.fn->held_()[0]; const Value t_75793 = c.fn->held_()[1];  Value q2_75794 = c[0]; Value i_75795 = c[1]; 
return ({ const Value t173198[] = {q2_75794, element(b_75792, i_75795), t_75793}; call(G.mix7_3144, undefined, t173198, uint32_t(3)); });
}
// cut3 102710
Value f12656(Value o_75958, Value q2_75953) { Globals& G = *now_; 
double l_75959 = ({ const double t173449 = ({ double t173448 = ({ Value t173446 = element(o_75958, 0.0); (num(t173446) - num(element(q2_75953, 0.0))); }); Jhypot(t173448, ({ Value t173447 = element(o_75958, 1.0); (num(t173447) - num(element(q2_75953, 1.0))); })); }); truthy(t173449) ? t173449 : 1.0; }); double k_75960 = (Jmin(num(({ const Value t173450 = element(q2_75953, 2.0); truthy(t173450) ? t173450 : Value(0.0); })), (l_75959 / 2.0)) / l_75959);
return glue({({ const Value t173451[] = {({ Value t173453 = element(q2_75953, 0.0); add(t173453, Value((({ Value t173452 = element(o_75958, 0.0); (num(t173452) - num(element(q2_75953, 0.0))); }) * k_75960))); })}; call(G.N4_3159, undefined, t173451, uint32_t(1)); }), TX(25), ({ const Value t173454[] = {({ Value t173456 = element(q2_75953, 1.0); add(t173456, Value((({ Value t173455 = element(o_75958, 1.0); (num(t173455) - num(element(q2_75953, 1.0))); }) * k_75960))); })}; call(G.N4_3159, undefined, t173454, uint32_t(1)); })});
}
// slats 102932
Value w12676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76045 = c[0]; Value y02_76046 = c[1]; Value y12_76047 = c[2]; Value n3_76048 = c[3]; Value w_76049 = c[4]; Value t173603 = c[5]; if (t173603.undef()) t173603 = w_76049; Value w1_76050 = t173603; Value t173604 = c[6]; if (t173604.undef()) t173604 = TX(2318); Value col_76051 = t173604; Value t173605 = c[7]; if (t173605.undef()) t173605 = Value(0.7); Value a2_76052 = t173605; Value t173606 = c[8]; if (t173606.undef()) t173606 = Value(0.8); Value t_76053 = t173606; 
{ double i_76054 = 0.0;
for (; less(Value(i_76054), n3_76048, 0); (i_76054 = (i_76054 + 1.0))) {
{
Value y_76055 = ({ const Value t173608[] = {y02_76046, y12_76047, Value(((i_76054 + 0.5) / num(n3_76048)))}; call(G.I_3160, undefined, t173608, uint32_t(3)); }); Value x_76056 = ({ const Value t173609[] = {w_76049, w1_76050, Value(((i_76054 + 0.5) / num(n3_76048)))}; call(G.I_3160, undefined, t173609, uint32_t(3)); });
(void)({ const Value t173610 = P14_76045; ({ const Value t173611[] = {glue({TX(2295), ({ const Value t173612[] = {Value((-num(x_76056)))}; call(G.N4_3159, undefined, t173612, uint32_t(1)); }), TX(25), ({ const Value t173613[] = {y_76055}; call(G.N4_3159, undefined, t173613, uint32_t(1)); }), TX(2296), ({ const Value t173614[] = {x_76056}; call(G.N4_3159, undefined, t173614, uint32_t(1)); }), TX(25), ({ const Value t173615[] = {y_76055}; call(G.N4_3159, undefined, t173615, uint32_t(1)); })}), t_76053, col_76051, a2_76052}; invoke(t173610, NM(156), SITE(114712), t173611, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 103036
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76069 = c[0]; 
Value d_76070 = ({ const Value t173665[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t173665, uint32_t(7)); });
(void)({ const Value t173666 = P14_76069; ({ const Value t173667[] = {d_76070, Value(0.6), TX(2299), Value(0.8)}; invoke(t173666, NM(156), SITE(114729), t173667, uint32_t(4)); }); });
for (Walk t173668(listed({Value(80.0), Value(84.0), Value(88.0)})); t173668.next();) { Value y_76071 = t173668.now();
for (Walk t173669(listed({Value(6.0), Value(13.5), Value(21.0)})); t173669.next();) { Value x_76072 = t173669.now();
(void)({ const Value t173670 = P14_76069; ({ const Value t173671[] = {({ const Value t173672[] = {Value((num(x_76072) - 2.8)), y_76071, add(x_76072, Value(2.8)), add(y_76071, Value(1.5)), Value(0.7)}; call(G.bx_3162, undefined, t173672, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t173670, NM(169), SITE(114730), t173671, uint32_t(3)); }); });
}
}
(void)({ const Value t173673 = P14_76069; ({ const Value t173674[] = {({ const Value t173675[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3162, undefined, t173675, uint32_t(5)); }), TX(1407)}; invoke(t173673, NM(154), SITE(114731), t173674, uint32_t(2)); }); });
(void)({ const Value t173676[] = {P14_76069, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8020), Value(true), Value(3.6), TX(1407)}; call(G.lam_5878, undefined, t173676, uint32_t(6)); });
(void)({ const Value t173677 = P14_76069; ({ const Value t173678[] = {({ const Value t173679[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173679, uint32_t(5)); }), TX(1407)}; invoke(t173677, NM(169), SITE(114732), t173678, uint32_t(2)); }); });
return undefined;
}
// nose 103668
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76184 = c[0]; 
Value d_76185 = ({ const Value t174261[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3162, undefined, t174261, uint32_t(5)); });
(void)({ const Value t174262[] = {P14_76184, d_76185, Value(68.0), Value(88.0)}; call(G.hole2_3187, undefined, t174262, uint32_t(4)); });
(void)({ const Value t174263[] = {P14_76184, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2318), Value(0.7), Value(1.2)}; call(G.slats_3186, undefined, t174263, uint32_t(9)); });
(void)({ Value t174265 = ({ const Value t174264[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3162, undefined, t174264, uint32_t(5)); }); f4036(P14_76184, t174265, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174266 = P14_76184; ({ const Value t174267[] = {TX(1711), ({ const Value t174268[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3162, undefined, t174268, uint32_t(5)); })}; invoke(t174266, NM(217), SITE(114904), t174267, uint32_t(2)); }); });
(void)({ const Value t174269 = P14_76184; ({ const Value t174270[] = {d_76185, Value(0.7), TX(2304), Value(1.0)}; invoke(t174269, NM(156), SITE(114905), t174270, uint32_t(4)); }); });
(void)({ const Value t174271 = P14_76184; ({ const Value t174272[] = {({ const Value t174273[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t174273, uint32_t(5)); }), TX(1408)}; invoke(t174271, NM(169), SITE(114906), t174272, uint32_t(2)); }); });
(void)({ const Value t174274[] = {P14_76184, ({ const Value t174275[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_3164, undefined, t174275, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3187, undefined, t174274, uint32_t(4)); });
return undefined;
}
// nose 104361
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76301 = c[0]; 
Value s2_76302 = ({ const Value t175098[] = {P14_76301, made(SHAPE(594), {TX(32)})}; call(G.drv_3174, undefined, t175098, uint32_t(2)); });
(void)({ const Value t175099 = P14_76301; ({ const Value t175100[] = {({ const Value t175101[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175101, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t175099, NM(192), SITE(115132), t175100, uint32_t(4)); }); });
(void)({ const Value t175102 = P14_76301; ({ const Value t175103[] = {({ const Value t175104[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175104, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t175102, NM(156), SITE(115133), t175103, uint32_t(4)); }); });
(void)({ const Value t175105[] = {P14_76301, ({ const Value t175106[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3162, undefined, t175106, uint32_t(4)); }), Value(function(w12782, "", 0, {P14_76301, s2_76302}, 2))}; call(G.inside7_3169, undefined, t175105, uint32_t(3)); });
(void)({ const Value t175107 = P14_76301; ({ const Value t175108[] = {({ const Value t175109[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175109, uint32_t(5)); }), Value(2.4), TX(2304), Value(1.0)}; invoke(t175107, NM(156), SITE(115134), t175108, uint32_t(4)); }); });
(void)({ const Value t175110 = P14_76301; ({ const Value t175111[] = {({ const Value t175112[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175112, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t175110, NM(154), SITE(115135), t175111, uint32_t(3)); }); });
Value g_76303 = ({ const Value t175113[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3162, undefined, t175113, uint32_t(5)); });
(void)({ const Value t175114[] = {P14_76301, g_76303, Value(78.0), Value(112.0)}; call(G.hole2_3187, undefined, t175114, uint32_t(4)); });
(void)({ const Value t175115[] = {P14_76301, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t175115, uint32_t(9)); });
(void)f4035(P14_76301, TX(166), Value(54.0), 96.0, 9.4, TX(2304), undefined);
(void)({ const Value t175116[] = {P14_76301, Value(77.0), Value(4.0), listed({listed({TX(1711), Value(102.0)})})}; call(G.discs_3224, undefined, t175116, uint32_t(4)); });
(void)({ const Value t175117 = P14_76301; ({ const Value t175118[] = {({ const Value t175119[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175119, uint32_t(5)); }), TX(2304)}; invoke(t175117, NM(154), SITE(115136), t175118, uint32_t(2)); }); });
(void)({ const Value t175120 = P14_76301; ({ const Value t175121[] = {({ const Value t175122[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175122, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t175120, NM(192), SITE(115137), t175121, uint32_t(4)); }); });
(void)({ const Value t175123 = P14_76301; ({ const Value t175124[] = {TX(8127), Value(3.4), TX(2304), Value(1.0)}; invoke(t175123, NM(156), SITE(115138), t175124, uint32_t(4)); }); });
(void)({ const Value t175125 = P14_76301; ({ const Value t175126[] = {({ const Value t175127[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3163, undefined, t175127, uint32_t(3)); }), TX(2304)}; invoke(t175125, NM(169), SITE(115139), t175126, uint32_t(2)); }); });
(void)({ const Value t175128 = P14_76301; ({ const Value t175129[] = {({ const Value t175130[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3163, undefined, t175130, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t175128, NM(169), SITE(115140), t175129, uint32_t(3)); }); });
(void)({ const Value t175131[] = {P14_76301, Value(58.0), TX(1685)}; call(G.plate3_5882, undefined, t175131, uint32_t(3)); });
(void)({ const Value t175132[] = {P14_76301, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304)}; call(G.ears2_3178, undefined, t175132, uint32_t(6)); });
return undefined;
}
// function 104633
Value w12808(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76347 = c.fn->held_()[0];   
(void)({ const Value t175500 = P14_76347; ({ const Value t175501[] = {({ const Value t175502[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175502, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175500, NM(154), SITE(115243), t175501, uint32_t(2)); }); });
(void)({ const Value t175503 = P14_76347; ({ const Value t175504[] = {({ const Value t175505[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175505, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175503, NM(192), SITE(115244), t175504, uint32_t(4)); }); });
return undefined;
}
// back 105493
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76481 = c[0]; 
(void)({ const Value t176210 = P14_76481; ({ const Value t176211[] = {TX(8180), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176210, NM(154), SITE(115448), t176211, uint32_t(2)); }); });
for (Walk t176212(listed({Value(40.0), Value(84.0)})); t176212.next();) { Value x_76484 = t176212.now();
(void)({ const Value t176213 = P14_76481; ({ const Value t176214[] = {glue({TX(2295), x_76484, TX(8181), Value((num(x_76484) - 4.0)), TX(8182), add(x_76484, Value(5.0)), TX(8183), x_76484, TX(8184)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t176213, NM(1709), SITE(115449), t176214, uint32_t(4)); }); });
}
double y02_76482 = 98.0; double y12_76483 = 254.0;
{ double i_76485 = 0.0;
for (; (i_76485 < 6.0); (i_76485 = (i_76485 + 1.0))) {
{
Value y_76486 = ({ const Value t176216[] = {Value(y02_76482), Value(y12_76483), Value((i_76485 / 6.0))}; call(G.I_3160, undefined, t176216, uint32_t(3)); }); Value d_76487 = ({ const Value t176217[] = {Value((-114.0)), add(y_76486, Value(1.5)), Value(114.0), add(y_76486, Value(24.0)), Value(1.0)}; call(G.bx_3162, undefined, t176217, uint32_t(5)); });
(void)({ const Value t176218 = P14_76481; ({ const Value t176219[] = {d_76487, (truthy(Jmod(i_76485, 2.0)) ? TX(1430) : TX(1339))}; invoke(t176218, NM(154), SITE(115450), t176219, uint32_t(2)); }); });
(void)({ const Value t176220 = P14_76481; ({ const Value t176221[] = {d_76487, y_76486, add(y_76486, Value(24.0)), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176220, NM(192), SITE(115451), t176221, uint32_t(4)); }); });
}
} }
for (Walk t176222(listed({Value(0.0), Value(78.0), Value(114.0)})); t176222.next();) { Value x_76488 = t176222.now();
(void)({ const Value t176223 = P14_76481; ({ const Value t176224[] = {({ const Value t176225[] = {Value((num(x_76488) - (truthy(x_76488) ? 4.0 : 0.0))), Value(y02_76482), add(x_76488, Value(4.0)), Value(y12_76483), Value(1.0)}; call(G.bx_3162, undefined, t176225, uint32_t(5)); }), TX(2349)}; invoke(t176223, NM(169), SITE(115452), t176224, uint32_t(2)); }); });
}
for (Walk t176226(listed({Value(40.0)})); t176226.next();) { Value x_76489 = t176226.now();
{
(void)({ const Value t176227 = P14_76481; ({ const Value t176228[] = {({ const Value t176229[] = {x_76489, Value(176.0), Value(16.0)}; call(G.ov_3163, undefined, t176229, uint32_t(3)); }), TX(2349)}; invoke(t176227, NM(169), SITE(115453), t176228, uint32_t(2)); }); });
(void)({ const Value t176230 = P14_76481; ({ const Value t176231[] = {({ const Value t176232[] = {x_76489, Value(176.0), Value(10.0)}; call(G.ov_3163, undefined, t176232, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176230, NM(169), SITE(115454), t176231, uint32_t(2)); }); });
(void)({ const Value t176233 = P14_76481; ({ const Value t176234[] = {({ const Value t176235[] = {x_76489, Value(176.0), Value(4.0)}; call(G.ov_3163, undefined, t176235, uint32_t(3)); }), TX(2349)}; invoke(t176233, NM(169), SITE(115455), t176234, uint32_t(2)); }); });
}
}
(void)f4073(P14_76481, 96.0, made(SHAPE(1873), {Value(116.0), TX(16)}));
{ double x_76490 = 12.0;
for (; (x_76490 < 110.0); (void)(x_76490 = (x_76490 + 24.0))) {
(void)({ const Value t176237 = P14_76481; ({ const Value t176238[] = {({ const Value t176239[] = {Value(x_76490), Value(91.0), Value(2.6)}; call(G.ov_3163, undefined, t176239, uint32_t(3)); }), ((Jmod(x_76490, 48.0) == 12.0) ? TX(1410) : TX(22))}; invoke(t176237, NM(169), SITE(115456), t176238, uint32_t(2)); }); });
} }
return undefined;
}
// rear 106617
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76723 = c[0]; 
(void)({ const Value t177589[] = {P14_76723, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3272, undefined, t177589, uint32_t(4)); });
(void)({ const Value t177590[] = {P14_76723, Value(31.4), Value(113.0)}; call(G.mirrorglass_3273, undefined, t177590, uint32_t(3)); });
(void)({ const Value t177591[] = {P14_76723, Value(22.0), Value(12.0)}; call(G.tyre_3263, undefined, t177591, uint32_t(3)); });
Value sk_76724 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t177592[] = {P14_76723, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_76724, Value(7.4), sk_76724}; call(G.arm_3267, undefined, t177592, uint32_t(7)); });
(void)({ const Value t177593[] = {P14_76723, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3265, Value(13.0)}; call(G.leg_3266, undefined, t177593, uint32_t(6)); });
(void)({ const Value t177594[] = {P14_76723, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2349)}; call(G.trunk2_3268, undefined, t177594, uint32_t(6)); });
(void)({ const Value t177595 = P14_76723; ({ const Value t177596[] = {TX(8273), Value(10.4), TX(2349), Value(1.0)}; invoke(t177595, NM(1709), SITE(115905), t177596, uint32_t(4)); }); });
(void)({ const Value t177597 = P14_76723; ({ const Value t177598[] = {({ const Value t177599[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3163, undefined, t177599, uint32_t(3)); }), TX(2317)}; invoke(t177597, NM(154), SITE(115906), t177598, uint32_t(2)); }); });
(void)({ const Value t177600 = P14_76723; ({ const Value t177601[] = {({ const Value t177602[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3163, undefined, t177602, uint32_t(3)); }), TX(1408)}; invoke(t177600, NM(154), SITE(115907), t177601, uint32_t(2)); }); });
Value b_76725 = ({ const Value t177603[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3161, undefined, t177603, uint32_t(6)); });
(void)({ const Value t177604 = P14_76723; ({ const Value t177605[] = {b_76725, TX(1430)}; invoke(t177604, NM(154), SITE(115908), t177605, uint32_t(2)); }); });
(void)({ const Value t177606 = P14_76723; ({ const Value t177607[] = {b_76725, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177606, NM(192), SITE(115909), t177607, uint32_t(4)); }); });
(void)({ const Value t177608 = P14_76723; ({ const Value t177609[] = {b_76725, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.25), G.SH_3170, Value(0.0)}), listed({Value(0.75), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.3)})})}; invoke(t177608, NM(1708), SITE(115910), t177609, uint32_t(4)); }); });
(void)({ const Value t177610 = P14_76723; ({ const Value t177611[] = {b_76725, Value(0.6), TX(2299), Value(0.7)}; invoke(t177610, NM(156), SITE(115911), t177611, uint32_t(4)); }); });
(void)({ const Value t177612 = P14_76723; ({ const Value t177613[] = {({ const Value t177614[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3161, undefined, t177614, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t177612, NM(154), SITE(115912), t177613, uint32_t(2)); }); });
(void)({ const Value t177615 = P14_76723; ({ const Value t177616[] = {TX(8274), Value(1.8), TX(1407), Value(1.0)}; invoke(t177615, NM(1709), SITE(115913), t177616, uint32_t(4)); }); });
(void)({ const Value t177617 = P14_76723; ({ const Value t177618[] = {TX(1405), ({ const Value t177619[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3161, undefined, t177619, uint32_t(4)); })}; invoke(t177617, NM(217), SITE(115914), t177618, uint32_t(2)); }); });
(void)({ const Value t177620 = P14_76723; ({ const Value t177621[] = {TX(1711), ({ const Value t177622[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3163, undefined, t177622, uint32_t(4)); })}; invoke(t177620, NM(217), SITE(115915), t177621, uint32_t(2)); }); });
(void)({ const Value t177623 = P14_76723; ({ const Value t177624[] = {({ const Value t177625[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3161, undefined, t177625, uint32_t(4)); }), TX(2304)}; invoke(t177623, NM(154), SITE(115916), t177624, uint32_t(2)); }); });
(void)({ const Value t177626 = P14_76723; ({ const Value t177627[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t177626, NM(542), SITE(115917), t177627, uint32_t(4)); }); });
(void)({ const Value t177628[] = {P14_76723, Value(145.0), Value(0.0), sk_76724, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3270, undefined, t177628, uint32_t(5)); });
return undefined;
}
// back 106953
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76785 = c[0]; 
(void)({ const Value t178034[] = {P14_76785, ({ const Value t178035[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178035, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one5_3205, undefined, t178034, uint32_t(5)); });
(void)({ const Value t178036[] = {P14_76785, ({ const Value t178037[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178037, uint32_t(7)); }), Value(function(w12969, "", 0, {P14_76785}, 2))}; call(G.inside7_3169, undefined, t178036, uint32_t(3)); });
(void)({ const Value t178038 = P14_76785; ({ const Value t178039[] = {({ const Value t178040[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t178040, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t178038, NM(154), SITE(116063), t178039, uint32_t(2)); }); });
(void)({ const Value t178041[] = {P14_76785, TX(23), ({ const Value t178042[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178042, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178041, uint32_t(3)); });
(void)({ const Value t178043[] = {P14_76785, TX(1711), ({ const Value t178044[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3162, undefined, t178044, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178043, uint32_t(3)); });
(void)({ const Value t178045 = P14_76785; ({ const Value t178046[] = {TX(1405), ({ const Value t178047[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3162, undefined, t178047, uint32_t(5)); })}; invoke(t178045, NM(217), SITE(116064), t178046, uint32_t(2)); }); });
(void)({ const Value t178048[] = {P14_76785, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5881, undefined, t178048, uint32_t(7)); });
(void)({ const Value t178049 = P14_76785; ({ const Value t178050[] = {({ const Value t178051[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_3164, undefined, t178051, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178049, NM(156), SITE(116065), t178050, uint32_t(4)); }); });
(void)({ const Value t178052 = P14_76785; ({ const Value t178053[] = {({ const Value t178054[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t178054, uint32_t(5)); }), TX(2349)}; invoke(t178052, NM(154), SITE(116066), t178053, uint32_t(2)); }); });
(void)({ const Value t178055 = P14_76785; ({ const Value t178056[] = {({ const Value t178057[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3162, undefined, t178057, uint32_t(5)); }), TX(1591), Value(0.6)}; invoke(t178055, NM(169), SITE(116067), t178056, uint32_t(3)); }); });
(void)({ const Value t178058 = P14_76785; ({ const Value t178059[] = {TX(2329), ({ const Value t178060[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3162, undefined, t178060, uint32_t(5)); })}; invoke(t178058, NM(217), SITE(116068), t178059, uint32_t(2)); }); });
return undefined;
}
// lid 107581
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76901 = c[0]; 
(void)({ const Value t178677 = P14_76901; ({ const Value t178678[] = {({ const Value t178679[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178679, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178677, NM(154), SITE(116242), t178678, uint32_t(3)); }); });
return undefined;
}
// draw 111174
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77857 = c[0]; 
Value c2_77858 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t185948 = P14_77857; ({ const Value t185949[] = {({ const Value t185950[] = {TX(9744)}; call(G.half2_3316, undefined, t185950, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t185948, NM(192), SITE(118711), t185949, uint32_t(4)); }); });
(void)({ const Value t185951 = P14_77857; ({ const Value t185952[] = {({ const Value t185953[] = {TX(9745)}; call(G.run4_3319, undefined, t185953, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t185951, NM(1709), SITE(118712), t185952, uint32_t(4)); }); });
for (Walk t185954(listed({Value((-1.0)), Value(1.0)})); t185954.next();) { Value k_77859 = t185954.now();
{
Value q2_77860 = ({ const Value t185955[] = {Value(((num(k_77859) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box5_3321, undefined, t185955, uint32_t(5)); });
(void)({ const Value t185956 = P14_77857; ({ const Value t185957[] = {q2_77860, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185956, NM(154), SITE(118713), t185957, uint32_t(2)); }); });
(void)({ const Value t185958 = P14_77857; ({ const Value t185959[] = {q2_77860, Value(0.3), TX(2318), Value(0.5)}; invoke(t185958, NM(156), SITE(118714), t185959, uint32_t(4)); }); });
(void)({ const Value t185960 = P14_77857; ({ const Value t185961[] = {({ const Value t185962[] = {Value((num(k_77859) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3320, undefined, t185962, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t185960, NM(154), SITE(118715), t185961, uint32_t(2)); }); });
(void)({ const Value t185963 = P14_77857; ({ const Value t185964[] = {({ const Value t185965[] = {Value((num(k_77859) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3320, undefined, t185965, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t185963, NM(154), SITE(118716), t185964, uint32_t(2)); }); });
}
}
(void)({ const Value t185966[] = {P14_77857, Value(19.0), Value(2.9), c2_77858}; call(G.rim2_3327, undefined, t185966, uint32_t(4)); });
(void)({ const Value t185967 = P14_77857; ({ const Value t185968[] = {({ const Value t185969[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3320, undefined, t185969, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t185967, NM(156), SITE(118717), t185968, uint32_t(4)); }); });
(void)({ const Value t185970 = P14_77857; ({ const Value t185971[] = {({ const Value t185972[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3320, undefined, t185972, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t185970, NM(192), SITE(118718), t185971, uint32_t(4)); }); });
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
// X 116679
Value f13420(double y_79218, double f3_79219) { 
Value o_79220 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_79221 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_79222 = (truthy(f3_79219) ? o_79220 : i_79221);
double k_79223 = 0.0;
while ((({ double t195693 = k_79223; (t195693 < (num(lengthOf(t_79222, SITE(122407))) - 2.0)); }) && less(Value(y_79218), element(element(t_79222, (k_79223 + 1.0)), 0.0), 1))) {
(k_79223 = (k_79223 + 1.0));
}
const Value t195694 = listOf(listed({element(t_79222, k_79223), element(t_79222, (k_79223 + 1.0))})); Value a2_79224 = element(t195694, 0.0); Value b_79225 = element(t195694, 1.0);
return ({ Value t195699 = element(a2_79224, 1.0); add(t195699, Value(({ double t195698 = ({ double t195696 = ({ Value t195695 = element(b_79225, 1.0); (num(t195695) - num(element(a2_79224, 1.0))); }); (t195696 * (y_79218 - num(element(a2_79224, 0.0)))); }); (t195698 / ({ Value t195697 = element(b_79225, 0.0); (num(t195697) - num(element(a2_79224, 0.0))); })); }))); });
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
// draw 119365
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79960 = c[0]; Value L2_79961 = c[1]; Value X_79962 = c[2]; 
const Value t200752 = listOf(({ const Value t200751[] = {P14_79960, L2_79961, X_79962, made(SHAPE(1895), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3483, undefined, t200751, uint32_t(4)); })); Value x_79963 = element(t200752, 0.0); Value y_79964 = element(t200752, 1.0);
(void)({ const Value t200753[] = {P14_79960, ({ const Value t200754[] = {Value((num(x_79963) * 0.62)), Value(0.0), Value((num(x_79963) * 0.34)), Value((num(y_79964) - 6.0)), Value(8.0)}; call(G.between4_3493, undefined, t200754, uint32_t(5)); }), Value(0.0), y_79964, Value(0.08)}; call(G.raise_3486, undefined, t200753, uint32_t(5)); });
(void)({ const Value t200755[] = {P14_79960, ({ const Value t200756[] = {Value((num(x_79963) * 0.62)), Value(0.0), Value((num(x_79963) * 0.34)), Value((num(y_79964) - 6.0)), Value(8.0)}; call(G.two5_3491, undefined, t200756, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3485, undefined, t200755, uint32_t(4)); });
(void)({ const Value t200757[] = {P14_79960, Value((num(x_79963) * 0.4)), Value(12.0)}; call(G.jets_3490, undefined, t200757, uint32_t(3)); });
return undefined;
}
// function 119610
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80123 = c.fn->held_()[0]; const Value L2_80122 = c.fn->held_()[1];  const Value t201208 = listOf(c[0]); Value x_80128 = element(t201208, 0.0); Value d_80129 = element(t201208, 1.0); 
return glue({({ const Value t201209[] = {Value(Jmin(num(x_80128), (num(({ const Value t201210[] = {Value((num(L2_80122) - num(d_80129)))}; call(X_80123, undefined, t201210, uint32_t(1)); })) * 0.97)))}; call(G.N5_3479, undefined, t201209, uint32_t(1)); }), TX(25), ({ const Value t201211[] = {Value((num(L2_80122) - num(d_80129)))}; call(G.N5_3479, undefined, t201211, uint32_t(1)); })});
}
// born 120088
Value w13611(const Call& c) { (void)c;      
return ({ const Value t201736[] = {({ const Value t201737[] = {TX(12601), TX(12602)}; construct(global(NM(3009), SITE(124607)), t201737, uint32_t(2)); }), made(SHAPE(1919), {TX(12603)})}; construct(global(NM(3010), SITE(124608)), t201736, uint32_t(2)); });
}
// warm11 120105
Value w13614(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3507) && !equal(Value(kindOf(globalOr(NM(3010)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2286)))), TX(24)))) {
(void)(G.spare2_3507 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t201744 = G.spare2_3507; !truthy(t201744) ? t201744 : Value(!truthy(G.spare22_3508)); }))) {
(void)(G.spare22_3508 = call(G.born_3506, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t201743) { (void)t201743; 
(void)(G.spare22_3508 = null);
} }
return undefined;
}
// light 120727
Value w13689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_80663 = c[0]; Value K_80664 = c[1]; Value st4_80665 = c[2]; Value s2_80666 = c[3]; 
Value t_80667 = ({ const Value t202558 = ({ const Value t202556 = self; ({ const Value t202557[] = {s2_80666}; invoke(t202556, NM(427), SITE(125348), t202557, uint32_t(1)); }); }); set(self, NM(93), t202558, SITE(125349)); t202558; }); Value day17_80668 = ({ const Value t202559[] = {Value(Jmod((Jmod(num(get(st4_80665, NM(93), SITE(125350))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202559, uint32_t(1)); });
if (!truthy(t_80667)) {
return undefined;
}
(void)({ const Value t202562 = ({ const Value t202560 = self; ({ const Value t202561[] = {t_80667, st4_80665}; invoke(t202560, NM(1108), SITE(125351), t202561, uint32_t(2)); }); }); set(sh2_80663, NM(3021), t202562, SITE(125352)); t202562; });
(void)({ const Value t202563 = day17_80668; set(sh2_80663, NM(3022), t202563, SITE(125353)); t202563; });
Value inn_80669 = ({ const Value t202564[] = {get(self, NM(32), SITE(125354)), s2_80666}; call(G.underAt_2339, undefined, t202564, uint32_t(2)); });
if (!truthy(inn_80669)) {
return undefined;
}
Value H5_80670 = get(t_80667, NM(1348), SITE(125355));
Value a2_80671 = element(H5_80670, 0.0); Value b_80672 = element(H5_80670, 0.0); Value k_80673 = Value(0.0);
{ double i_80676 = 0.0;
for (; ({ double t202566 = i_80676; less(Value(t202566), lengthOf(H5_80670, SITE(125356)), 0); }); (i_80676 = (i_80676 + 1.0))) {
{
if (less(s2_80666, get(element(H5_80670, i_80676), NM(100), SITE(125357)), 3)) {
{
(void)(a2_80671 = (b_80672 = element(H5_80670, i_80676)));
(void)(k_80673 = Value(0.0));
if (truthy(({ const bool t202567 = less(s2_80666, get(element(H5_80670, i_80676), NM(169), SITE(125358)), 1); !t202567 ? Value(t202567) : element(H5_80670, (i_80676 + 1.0)); }))) {
{
(void)(b_80672 = element(H5_80670, (i_80676 + 1.0)));
(void)(k_80673 = ({ const Value t202568[] = {s2_80666, get(element(H5_80670, i_80676), NM(169), SITE(125359)), Value((num(get(element(H5_80670, (i_80676 + 1.0)), NM(100), SITE(125360))) - 60.0))}; call(G.ease_28, undefined, t202568, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_80674 = ({ const Value t202572 = ({ const Value t202569[] = {({ const Value t202570[] = {get(a2_80671, NM(9), SITE(125361)), day17_80668}; call(G.fogAt_2965, undefined, t202570, uint32_t(2)); }), ({ const Value t202571[] = {get(b_80672, NM(9), SITE(125362)), day17_80668}; call(G.fogAt_2965, undefined, t202571, uint32_t(2)); }), k_80673}; call(G.mixc8_3529, undefined, t202569, uint32_t(3)); }); ({ const Value t202573[] = {Value(function(w13690, "", 1, {}, 2))}; invoke(t202572, NM(41), SITE(125363), t202573, uint32_t(1)); }); }); double thick_80675 = ({ Value t202576 = ({ const Value t202574[] = {s2_80666, get(t_80667, NM(81), SITE(125364)), add(get(t_80667, NM(81), SITE(125365)), Value(30.0))}; call(G.ease_28, undefined, t202574, uint32_t(3)); }); (num(t202576) * num(({ const Value t202575[] = {Value((num(get(t_80667, NM(82), SITE(125366))) - num(s2_80666))), Value(0.0), Value(120.0)}; call(G.ease_28, undefined, t202575, uint32_t(3)); }))); });
(void)({ const Value t202578 = ({ Arr* t202577 = array(2); spread(t202577, f3_80674); t202577->push(Value((5600.0 / Jmax(0.02, thick_80675)))); Value{t202577}; }); set(sh2_80663, NM(337), t202578, SITE(125367)); t202578; });
(void)({ const Value t202580 = ({ Arr* t202579 = array(2); spread(t202579, f3_80674); t202579->push(Value(0.0)); Value{t202579}; }); set(sh2_80663, NM(3023), t202580, SITE(125368)); t202580; });
(void)({ const Value t202581 = f3_80674; set(sh2_80663, NM(287), t202581, SITE(125369)); t202581; });
(void)({ const Value t202582 = listed({element(get(sh2_80663, NM(280), SITE(125370)), 0.0), element(get(sh2_80663, NM(280), SITE(125371)), 1.0), Value(0.0), Value(0.0)}); set(sh2_80663, NM(280), t202582, SITE(125372)); t202582; });
return undefined;
}
// white 120863
Value w13702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80769 = c[0]; 
Value m3_80770 = ({ Value t202802; t202802 = ({ const Value t202803 = get(get(self, NM(278), SITE(125536)), NM(3025), SITE(125537)); if (t202803.none()) goto L202801; get(t202803, NM(3021), SITE(125538)); }); L202801: t202802; }); Value inn_80771 = ({ const Value t202805 = ({ const Value t202804[] = {get(self, NM(32), SITE(125539)), s2_80769}; call(G.underAt_2339, undefined, t202804, uint32_t(2)); }); !truthy(t202805) ? t202805 : m3_80770; }); Value D9_80772 = (truthy(inn_80771) ? ({ const Value t202806 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202807[] = {Value(function(w13703, "", 1, {m3_80770}, 2))}; invoke(t202806, NM(41), SITE(125540), t202807, uint32_t(1)); }); }) : ({ const Value t202811 = ({ Value t202809; t202809 = ({ const Value t202810 = get(get(self, NM(278), SITE(125541)), NM(3025), SITE(125542)); if (t202810.none()) goto L202808; get(t202810, NM(3026), SITE(125543)); }); L202808: t202809; }); truthy(t202811) ? t202811 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_80773 = Jmax(0.0, (0.46 - num(({ const Value t202812 = global(NM(39), SITE(125544)); ({ Arr* t202813 = array(1); spread(t202813, D9_80772); const Value t202813r = invoke(t202812, NM(252), SITE(125545), t202813->a, uint32_t(t202813->n)); keep(t202813); t202813r; }); }))));
return listed({add(element(D9_80772, 0.0), Value(d_80773)), add(element(D9_80772, 1.0), Value((d_80773 * 0.86))), add(element(D9_80772, 2.0), Value((d_80773 * 0.68)))});
}
// function 121528
Value w13739(const Call& c) { (void)c;     Value i_81096 = c[0]; 
return Value(equal(get(i_81096, NM(9), SITE(126290)), TX(41)));
}
// function 121752
Value w13760(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_81215 = c.fn->held_()[0]; const Value o_81210 = c.fn->held_()[1]; const Value t_81201 = c.fn->held_()[2]; const Value s2_81198 = c.fn->held_()[3]; const Value v_81204 = c.fn->held_()[4];  Value p_81216 = c[0]; Value n3_81217 = c[1]; 
Value q2_81218 = ({ const Value t204108 = element(st4_81215, n3_81217); truthy(t204108) ? t204108 : element(st4_81215, 0.0); }); Value X_81219 = ({ Value t204110 = get(q2_81218, NM(76), SITE(126672)); add(t204110, Value((truthy(get(o_81210, NM(1365), SITE(126675))) ? 0.0 : ({ Value t204109 = get(o_81210, NM(85), SITE(126673)); (num(t204109) * num(get(p_81216, NM(523), SITE(126674)))); })))); }); Value at11_81220 = ({ const Value t204111 = t_81201; ({ const Value t204112[] = {X_81219, Value(object())}; invoke(t204111, NM(6), SITE(126676), t204112, uint32_t(2)); }); });
(void)({ const Value t204113 = get(self, NM(156), SITE(126677)); ({ const Value t204114[] = {made(SHAPE(1942), {o_81210, p_81216, n3_81217, Value((num(X_81219) - num(s2_81198))), ({ Value t204116 = get(at11_81220, NM(0), SITE(126678)); add(t204116, Value(({ double t204115 = std::cos(num(get(at11_81220, NM(100), SITE(126679)))); (t204115 * num(get(v_81204, NM(367), SITE(126680)))); }))); }), ({ Value t204118 = get(q2_81218, NM(155), SITE(126681)); add(t204118, Value(({ double t204117 = (num(X_81219) - num(get(q2_81218, NM(76), SITE(126682)))); (t204117 * std::tan(num(get(q2_81218, NM(100), SITE(126683))))); }))); }), ({ Value t204120 = get(at11_81220, NM(74), SITE(126684)); add(t204120, Value(({ double t204119 = std::sin(num(get(at11_81220, NM(100), SITE(126685)))); (t204119 * num(get(v_81204, NM(367), SITE(126686)))); }))); }), ({ Value t204121 = get(at11_81220, NM(100), SITE(126687)); add(t204121, Value((less(get(o_81210, NM(85), SITE(126688)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t204122 = get(q2_81218, NM(100), SITE(126689)); (num(t204122) * num(get(o_81210, NM(85), SITE(126690)))); })), Value(0.0)})}; invoke(t204113, NM(5), SITE(126691), t204114, uint32_t(1)); }); });
return undefined;
}
// function 122594
Value w13843(const Call& c) { (void)c;   const Value l_81734 = c.fn->held_()[0]; const Value S37_81736 = c.fn->held_()[1]; const Value T4_81728 = c.fn->held_()[2]; const Value q2_81729 = c.fn->held_()[3];   
double d_81739 = Jmax(0.0, Jmin(100.0, ({ double t205659 = ({ Value t205657 = element(get(l_81734, NM(1629), SITE(128080)), 0.0); (num(t205657) * std::sin(num(get(S37_81736, NM(100), SITE(128081))))); }); (t205659 - ({ Value t205658 = element(get(l_81734, NM(1629), SITE(128082)), 2.0); (num(t205658) * std::cos(num(get(S37_81736, NM(100), SITE(128083))))); })); }))); Value e_81740 = ({ const Value t205660 = T4_81728; ({ const Value t205661[] = {add(get(q2_81729, NM(81), SITE(128084)), Value(d_81739)), Value(object())}; invoke(t205660, NM(6), SITE(128085), t205661, uint32_t(2)); }); }); double n3_81741 = (({ Value t205666 = get(({ const Value t205662 = T4_81728; ({ const Value t205663[] = {add(add(get(q2_81729, NM(81), SITE(128086)), Value(d_81739)), Value(6.0)), Value(object())}; invoke(t205662, NM(6), SITE(128087), t205663, uint32_t(2)); }); }), NM(33), SITE(128088)); (num(t205666) - num(get(({ const Value t205664 = T4_81728; ({ const Value t205665[] = {Value((num(add(get(q2_81729, NM(81), SITE(128089)), Value(d_81739))) - 6.0)), Value(object())}; invoke(t205664, NM(6), SITE(128090), t205665, uint32_t(2)); }); }), NM(33), SITE(128091)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_81740, NM(100), SITE(128092)))) * n3_81741)), Value(((-std::cos(num(get(e_81740, NM(100), SITE(128093))))) * n3_81741))});
}
// on 122928
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value p_81978 = c[0]; Value v_81979 = c[1]; 
(void)f4117(p_81978, 0.0, 0.0, 5.0, ({ Value t206065 = get(v_81979, NM(867), SITE(128437)); (num(t206065) / num(get(v_81979, NM(2924), SITE(128438)))); }), TX(252), TX(12671));
(void)({ const Value t206066 = p_81978; ({ const Value t206067[] = {get(v_81979, NM(867), SITE(128439)), Value(0.0), Value(0.1), Value(2.2), TX(252)}; invoke(t206066, NM(2380), SITE(128440), t206067, uint32_t(5)); }); });
(void)({ const Value t206068 = p_81978; ({ const Value t206069[] = {get(G.U_107, NM(86), SITE(128441)), Value(0.0), Value(2.7), Value(1.05), TX(5474)}; invoke(t206068, NM(3037), SITE(128442), t206069, uint32_t(5)); }); });
return undefined;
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
// crank3 124737
Value w14072(const Call& c) { (void)c;     Value D9_82828 = c[0]; Value b_82829 = c[1]; Value h4_82830 = c[2]; Value x_82831 = c[3]; Value y_82832 = c[4]; Value t208471 = c[5]; if (t208471.undef()) t208471 = TX(2336); Value col_82833 = t208471; Value t208472 = c[6]; if (t208472.undef()) t208472 = TX(1408); Value tip2_82834 = t208472; 
(void)({ const Value t208473 = D9_82828; ({ const Value t208474[] = {({ const Value t208475 = D9_82828; ({ const Value t208476[] = {b_82829, h4_82830, Value(2.4)}; invoke(t208475, NM(40), SITE(130091), t208476, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208473, NM(154), SITE(130092), t208474, uint32_t(4)); }); });
(void)({ const Value t208477 = D9_82828; ({ const Value t208478[] = {({ const Value t208479 = D9_82828; ({ const Value t208480[] = {b_82829, h4_82830, Value(2.4)}; invoke(t208479, NM(40), SITE(130093), t208480, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208477, NM(306), SITE(130094), t208478, uint32_t(5)); }); });
(void)({ const Value t208481 = D9_82828; ({ const Value t208482[] = {listed({listed({b_82829, h4_82830}), listed({add(b_82829, x_82831), add(h4_82830, y_82832)})}), Value(1.8), col_82833, Value(1.0), Value(3.0)}; invoke(t208481, NM(156), SITE(130095), t208482, uint32_t(5)); }); });
(void)({ const Value t208483 = D9_82828; ({ const Value t208484[] = {listed({listed({Value((num(b_82829) - 0.3)), h4_82830}), listed({Value((num(add(b_82829, x_82831)) - 0.3)), add(h4_82830, y_82832)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208483, NM(156), SITE(130096), t208484, uint32_t(5)); }); });
(void)({ const Value t208485 = D9_82828; ({ const Value t208486[] = {({ const Value t208487 = D9_82828; ({ const Value t208488[] = {add(b_82829, x_82831), add(h4_82830, y_82832), Value(2.0)}; invoke(t208487, NM(40), SITE(130097), t208488, uint32_t(3)); }); }), tip2_82834, Value(1.0), Value(6.0)}; invoke(t208485, NM(154), SITE(130098), t208486, uint32_t(4)); }); });
(void)({ const Value t208489 = D9_82828; ({ const Value t208490[] = {({ const Value t208491 = D9_82828; ({ const Value t208492[] = {add(b_82829, x_82831), add(h4_82830, y_82832), Value(2.0)}; invoke(t208491, NM(40), SITE(130099), t208492, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208489, NM(306), SITE(130100), t208490, uint32_t(5)); }); });
return undefined;
}
// d 126235
Value w14258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_83256 = c[0]; Value f3_83257 = c[1]; Value t209946 = c[2]; if (t209946.undef()) t209946 = Value(1.0); Value s2_83258 = t209946; Value lw_83259 = c[3]; 
Value x_83260 = get(self, NM(0), SITE(131064)); Value q2_83261 = ({ const Value t209947[] = {d_83256}; call(G.P29_3707, undefined, t209947, uint32_t(1)); });
if (truthy(f3_83257)) {
{
(void)({ const Value t209948 = f3_83257; set(x_83260, NM(49), t209948, SITE(131065)); t209948; });
(void)({ const Value t209949 = x_83260; ({ const Value t209950[] = {q2_83261}; invoke(t209949, NM(134), SITE(131066), t209950, uint32_t(1)); }); });
}
}
if (truthy(s2_83258)) {
{
(void)({ const Value t209951 = (equal(s2_83258, Value(1.0)) ? G.INK5_3704 : s2_83258); set(x_83260, NM(131), t209951, SITE(131067)); t209951; });
(void)({ const Value t209954 = ({ const Value t209952 = self; ({ const Value t209953[] = {lw_83259}; invoke(t209952, NM(32), SITE(131068), t209953, uint32_t(1)); }); }); set(x_83260, NM(135), t209954, SITE(131069)); t209954; });
(void)({ const Value t209955 = x_83260; ({ const Value t209956[] = {q2_83261}; invoke(t209955, NM(136), SITE(131070), t209956, uint32_t(1)); }); });
}
}
return undefined;
}
// boxjack 126561
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value p_83390 = c[0]; Value t210258 = c[1]; if (t210258.undef()) t210258 = Value(0.95); Value h4_83391 = t210258; 
(void)({ const Value t210259 = p_83390; ({ const Value t210260[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t210259, NM(281), SITE(131244), t210260, uint32_t(3)); }); });
for (Walk t210261(listed({Value((-1.0)), Value(1.0)})); t210261.next();) { Value d_83392 = t210261.now();
{
(void)({ const Value t210262 = p_83390; ({ const Value t210263[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_83392) * 0.3)), Value(0.07)})}), TX(13004), Value(0.045)}; invoke(t210262, NM(215), SITE(131245), t210263, uint32_t(3)); }); });
(void)({ const Value t210264 = p_83390; ({ const Value t210265[] = {Value((num(d_83392) * 0.3)), Value(0.035), Value(0.035), TX(197)}; invoke(t210264, NM(80), SITE(131246), t210265, uint32_t(4)); }); });
}
}
(void)({ const Value t210266 = p_83390; ({ const Value t210267[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(13004), Value(1.0), Value(0.01)}; invoke(t210266, NM(97), SITE(131247), t210267, uint32_t(7)); }); });
(void)({ const Value t210268 = p_83390; ({ const Value t210269[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_83391) - 0.86))), TX(13010)}; invoke(t210268, NM(97), SITE(131248), t210269, uint32_t(5)); }); });
(void)({ const Value t210270 = p_83390; ({ const Value t210271[] = {Value((-0.19)), Value((num(h4_83391) - 0.06)), Value(0.38), Value(0.045), TX(2404), Value(1.0), Value(0.01)}; invoke(t210270, NM(97), SITE(131249), t210271, uint32_t(7)); }); });
(void)({ const Value t210272 = p_83390; ({ const Value t210273[] = {listed({listed({Value((-0.18)), Value((num(h4_83391) - 0.02))}), listed({Value((-0.2)), add(h4_83391, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210272, NM(156), SITE(131250), t210273, uint32_t(3)); }); });
(void)({ const Value t210274 = p_83390; ({ const Value t210275[] = {listed({listed({Value(0.18), Value((num(h4_83391) - 0.02))}), listed({Value(0.2), add(h4_83391, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210274, NM(156), SITE(131251), t210275, uint32_t(3)); }); });
(void)({ const Value t210276 = p_83390; ({ const Value t210277[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL6_3709, Value(0.018)}; invoke(t210276, NM(215), SITE(131252), t210277, uint32_t(3)); }); });
return undefined;
}
// X 131454
double f14686(Value m3_85616, double P14_85609, Value FIN_85605, Value end_85604, double W6_85610) { Globals& G = *now_; 
return (P14_85609 + ((less(m3_85616, FIN_85605, 2) ? (num(({ const Value t216796[] = {Value((num(m3_85616) / num(FIN_85605)))}; call(G.clamp21_3909, undefined, t216796, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t216797[] = {Value(({ double t216798 = (num(m3_85616) - num(FIN_85605)); (t216798 / (num(end_85604) - num(FIN_85605))); }))}; call(G.clamp21_3909, undefined, t216797, uint32_t(1)); })) * 0.2))) * W6_85610));
}
// function 132858
Value w14843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86022 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138232))) - num(t_86022)) < 60.0));
}
// function 133322
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value e_86284 = c[0]; 
return Value(({ Value t219623 = ({ const Value t219621[] = {e_86284, TX(162), TX(1760), TX(13511), TX(7215)}; call(G.at9_3975, undefined, t219621, uint32_t(5)); }); (num(t219623) * num(({ Value t219622 = get(e_86284, NM(292), SITE(139186)); add(t219622, Value((0.3 * num(get(e_86284, NM(3415), SITE(139187)))))); }))); }));
}
// function 133344
Value w14997(const Call& c) { (void)c;     Value e_86304 = c[0]; 
return Value(({ Value t219743 = ({ Value t219739 = ({ const Value t219735 = e_86304; ({ const Value t219736[] = {TX(13171), TX(44)}; invoke(t219735, NM(6), SITE(139245), t219736, uint32_t(2)); }); }); add(t219739, Value((0.4 * num(({ const Value t219737 = e_86304; ({ const Value t219738[] = {TX(168)}; invoke(t219737, NM(6), SITE(139246), t219738, uint32_t(1)); }); }))))); }); (num(t219743) * num(({ Value t219742 = ({ Value t219741 = ({ Value t219740 = get(e_86304, NM(3414), SITE(139247)); add(t219740, get(e_86304, NM(3415), SITE(139248))); }); add(t219741, Value((0.35 * num(get(e_86304, NM(292), SITE(139249)))))); }); add(t219742, Value((0.15 * num(get(e_86304, NM(223), SITE(139250)))))); }))); }));
}
// function 133374
Value w15025(const Call& c) { (void)c;     Value e_86332 = c[0]; 
return Value(({ double t219938 = ({ Value t219935 = ({ const Value t219933 = e_86332; ({ const Value t219934[] = {TX(185)}; invoke(t219933, NM(6), SITE(139340), t219934, uint32_t(1)); }); }); (num(t219935) * (equal(get(e_86332, NM(348), SITE(139341)), TX(1942)) ? 0.4 : 1.0)); }); (t219938 * num(({ const Value t219936 = e_86332; ({ const Value t219937[] = {Value((-4.0)), Value(1.0)}; invoke(t219936, NM(350), SITE(139342), t219937, uint32_t(2)); }); }))); }));
}
// function 133415
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value e_86371 = c[0]; 
return Value((num(({ const Value t220282[] = {e_86371, TX(148), TX(13546), TX(1942)}; call(G.at9_3975, undefined, t220282, uint32_t(4)); })) * 0.7));
}
// function 133476
Value w15114(const Call& c) { (void)c;     Value e_86424 = c[0]; 
return Value(1.0);
}
// function 133646
Value w15229(const Call& c) { (void)c;     Value e_86544 = c[0]; 
return Value((({ double t221238 = ({ Value t221236 = ({ const Value t221234 = e_86544; ({ const Value t221235[] = {TX(97)}; invoke(t221234, NM(6), SITE(139992), t221235, uint32_t(1)); }); }); (num(t221236) * double(!equal(get(e_86544, NM(348), SITE(139993)), TX(13526)))); }); (t221238 * num(({ Value t221237 = get(e_86544, NM(223), SITE(139994)); add(t221237, get(e_86544, NM(3415), SITE(139995))); }))); }) * 0.7));
}
// function 133656
Value w15238(const Call& c) { (void)c;     Value e_86553 = c[0]; 
return Value((({ double t221300 = ({ Value t221297 = ({ Value t221294 = get(e_86553, NM(292), SITE(140020)); add(t221294, Value((0.6 * num(get(e_86553, NM(3415), SITE(140021)))))); }); (num(t221297) * num(({ const Value t221295 = e_86553; ({ const Value t221296[] = {TX(1904), TX(13503)}; invoke(t221295, NM(6), SITE(140022), t221296, uint32_t(2)); }); }))); }); (t221300 * num(({ const Value t221298 = e_86553; ({ const Value t221299[] = {Value(70.0), Value(215.0)}; invoke(t221298, NM(368), SITE(140023), t221299, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133865
Value w15290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86651 = c[0]; 
return ({ const Value t221869 = ({ Value t221867 = G.HOUSES_4003; element(t221867, get(i_86651, NM(140), SITE(140447))); }); !truthy(t221869) ? t221869 : Value((std::fabs(({ Value t221868 = get(i_86651, NM(81), SITE(140448)); (num(t221868) - num(get(self, NM(1680), SITE(140449)))); })) < 2600.0)); });
}
// cools 134163
Value w15336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86836 = c[0]; Value dt_86837 = c[1]; 
Value t_86838 = get(self, NM(93), SITE(141006));
if (truthy(get(o_86836, NM(2178), SITE(141007)))) {
{
(void)({ const double t222455 = Jmin(1.0, num(({ Value t222454 = ({ const Value t222453 = get(self, NM(1735), SITE(141008)); truthy(t222453) ? t222453 : Value(0.0); }); add(t222454, Value((num(dt_86837) / 90.0))); }))); set(self, NM(1735), Value(t222455), SITE(141009)); t222455; });
(void)({ const Value t222458 = ({ Value t222457 = add(t_86838, Value(7.0)); add(t222457, Value((6.0 * num(({ const Value t222456 = self; invoke(t222456, NM(1274), SITE(141010), nullptr, uint32_t(0)); }))))); }); set(self, NM(3448), t222458, SITE(141011)); t222458; });
return undefined;
}
}
if (!less(get(self, NM(1735), SITE(141012)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t222460 = Jmax(0.0, ({ Value t222459 = get(self, NM(1735), SITE(141013)); (num(t222459) - (num(dt_86837) / 190.0)); })); set(self, NM(1735), Value(t222460), SITE(141014)); t222460; });
if (((less(get(self, NM(497), SITE(141015)), Value(2.0), 0) || less(get(self, NM(1735), SITE(141016)), Value(0.12), 0)) || less(t_86838, ({ const Value t222461 = get(self, NM(3448), SITE(141017)); !t222461.none() ? t222461 : Value(0.0); }), 0))) {
return undefined;
}
Value k_86839 = ({ Value t222464 = ({ const Value t222462 = self; ({ const Value t222463[] = {TX(13562)}; invoke(t222462, NM(3444), SITE(141018), t222463, uint32_t(1)); }); }); element(t222464, (less(get(self, NM(1735), SITE(141019)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t222468 = ({ Value t222467 = add(t_86838, Value(15.0)); add(t222467, Value(({ double t222466 = (30.0 * (1.0 - num(get(self, NM(1735), SITE(141020))))); (t222466 * num(add(Value(1.0), ({ const Value t222465 = self; invoke(t222465, NM(1274), SITE(141021), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3448), t222468, SITE(141022)); t222468; });
if (truthy(k_86839)) {
{
(void)({ Value t222470; t222470 = ({ const Value t222471 = get(self, NM(80), SITE(141023)); const Value t222472 = get(t222471, NM(3372), SITE(141024)); if (t222472.none()) goto L222469; ({ const Value t222473[] = {k_86839, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1735), SITE(141025)))))))}; call(t222472, t222471, t222473, uint32_t(2)); }); }); L222469: t222470; });
(void)({ Value t222475; t222475 = ({ const Value t222476 = self; const Value t222477 = get(t222476, NM(1802), SITE(141026)); if (t222477.none()) goto L222474; ({ const Value t222478[] = {made(SHAPE(2100), {t_86838, k_86839})}; call(t222477, t222476, t222478, uint32_t(1)); }); }); L222474: t222475; });
}
}
return undefined;
}
// function 134491
Value w15369(const Call& c) { (void)c;     Value v_86972 = c[0]; 
return Value((less(get(v_86972, NM(9), SITE(141527)), Value(10.0), 3) && less(get(v_86972, NM(9), SITE(141528)), Value(13.0), 2)));
}
// hum 134831
Value w15407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87112 = c[0]; Value t223527 = c[1]; if (t223527.undef()) t223527 = Value((-44.0)); Value dB_87113 = t223527; Value t223528 = c[2]; if (t223528.undef()) t223528 = Value(3600.0); Value top2_87114 = t223528; 
if ((!truthy(get(self, NM(90), SITE(142026))) || !truthy(get(self, NM(2188), SITE(142027))))) {
return null;
}
if (!truthy(get(self, NM(1765), SITE(142028)))) {
{
if (!truthy(get(self, NM(1854), SITE(142029)))) {
(void)({ const Value t223529 = self; ({ const Value t223530[] = {({ const Value t223531 = get(self, NM(62), SITE(142030)); !t223531.none() ? t223531 : TX(12); })}; invoke(t223529, NM(539), SITE(142031), t223530, uint32_t(1)); }); });
}
return null;
}
}
Value l_87115 = ({ const Value t223532 = self; ({ const Value t223533[] = {k_87112}; invoke(t223532, NM(872), SITE(142032), t223533, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_87115, SITE(142033))) || !truthy(({ const Value t223534 = self; invoke(t223534, NM(757), SITE(142034), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_87116 = get(self, NM(3375), SITE(142035)); Value b_87117 = Value(object());
(void)({ const Value t223537 = ({ const Value t223535 = self; ({ const Value t223536[] = {element(l_87115, 0.0)}; invoke(t223535, NM(3398), SITE(142036), t223536, uint32_t(1)); }); }); ({ const Value t223538[] = {Value(function(w15408, "", 1, {b_87117, c2_87116, l_87115, top2_87114, dB_87113, self}, 2))}; invoke(t223537, NM(1224), SITE(142037), t223538, uint32_t(1)); }); });
return Value(function(w15410, "", 0, {b_87117, self}, 2));
}
// fetch 134906
Value w15416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87137 = c[0]; 
Value b_87138 = ({ const Value t223632 = get(self, NM(2742), SITE(142134)); ({ const Value t223633[] = {id_87137}; invoke(t223632, NM(147), SITE(142135), t223633, uint32_t(1)); }); });
if (truthy(b_87138)) {
{
(void)({ const Value t223634 = get(self, NM(2742), SITE(142136)); ({ const Value t223635[] = {id_87137}; invoke(t223634, NM(471), SITE(142137), t223635, uint32_t(1)); }); });
(void)({ const Value t223636 = get(self, NM(2742), SITE(142138)); ({ const Value t223637[] = {id_87137, b_87138}; invoke(t223636, NM(150), SITE(142139), t223637, uint32_t(2)); }); });
return b_87138;
}
}
(void)(b_87138 = ({ const Value t223644 = ({ const Value t223642 = ({ const Value t223640 = ({ const Value t223638[] = {({ const Value t223639[] = {glue({TX(13604), id_87137, TX(13481)}), TX(12602)}; construct(global(NM(3009), SITE(142141)), t223639, uint32_t(2)); })}; call(global(NM(1213), SITE(142140)), undefined, t223638, uint32_t(1)); }); ({ const Value t223641[] = {Value(function(w15417, "", 1, {}, 2))}; invoke(t223640, NM(1224), SITE(142142), t223641, uint32_t(1)); }); }); ({ const Value t223643[] = {Value(function(w15418, "", 0, {}, 2))}; invoke(t223642, NM(2311), SITE(142143), t223643, uint32_t(1)); }); }); ({ const Value t223645[] = {Value(function(w15419, "", 1, {id_87137, self}, 2))}; invoke(t223644, NM(1224), SITE(142144), t223645, uint32_t(1)); }); }));
(void)({ const Value t223646 = get(self, NM(2742), SITE(142145)); ({ const Value t223647[] = {id_87137, b_87138}; invoke(t223646, NM(150), SITE(142146), t223647, uint32_t(2)); }); });
if (less(get(get(self, NM(2742), SITE(142147)), NM(148), SITE(142148)), Value(90.0), 1)) {
(void)({ const Value t223648 = get(self, NM(2742), SITE(142149)); ({ const Value t223649[] = {get(({ const Value t223651 = ({ const Value t223650 = get(self, NM(2742), SITE(142150)); invoke(t223650, NM(415), SITE(142151), nullptr, uint32_t(0)); }); invoke(t223651, NM(469), SITE(142152), nullptr, uint32_t(0)); }), NM(470), SITE(142153))}; invoke(t223648, NM(471), SITE(142154), t223649, uint32_t(1)); }); });
}
return b_87138;
}
// function 134926
Value w15423(const Call& c) { (void)c;      
return null;
}
// whereabouts 135056
Value w15434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87186 = c[0]; 
Value p_87187 = get(v_87186, NM(571), SITE(142366)); Value e_87188 = ({ const Value t223828 = get(get(self, NM(3463), SITE(142367)), NM(586), SITE(142368)); truthy(t223828) ? t223828 : made(SHAPE(2138), {Value(15.0), TX(12), TX(191)}); }); double dx_87189 = ({ Value t223829 = get(get(p_87187, NM(6), SITE(142369)), NM(0), SITE(142370)); (num(t223829) - num(get(get(self, NM(3463), SITE(142371)), NM(1680), SITE(142372)))); }); double d_87190 = Jmax(5.0, ({ Value t223830 = get(get(p_87187, NM(6), SITE(142373)), NM(74), SITE(142374)); Jhypot({dx_87189, num(t223830), num(get(get(p_87187, NM(6), SITE(142375)), NM(155), SITE(142376)))}); })); Value t_87191 = get(self, NM(93), SITE(142377)); double sway_87192 = (Jmin(3.2, (d_87190 / 260.0)) * ({ double t223835 = ({ double t223833 = (std::sin(num(({ double t223831 = (num(t_87191) * 0.83); add(Value(t223831), get(p_87187, NM(72), SITE(142378))); }))) * 0.5); (t223833 + (std::sin(({ double t223832 = (num(t_87191) * 2.1); (t223832 + (num(get(p_87187, NM(72), SITE(142379))) * 3.0)); })) * 0.3)); }); (t223835 + (std::sin(({ double t223834 = (num(t_87191) * 0.31); (t223834 + (num(get(p_87187, NM(72), SITE(142380))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2139), {Value(d_87190), ({ const Value t223836[] = {Value(({ double t223842 = (num(({ const Value t223837 = self; ({ const Value t223838[] = {Value(dx_87189), get(get(p_87187, NM(6), SITE(142381)), NM(74), SITE(142382)), get(p_87187, NM(127), SITE(142383))}; invoke(t223837, NM(3491), SITE(142384), t223838, uint32_t(3)); }); })) * 0.85); (t223842 * (1.0 - ({ Value t223841 = ({ const Value t223839 = get(p_87187, NM(263), SITE(142385)); truthy(t223839) ? t223839 : Value(0.0); }); (num(t223841) / num(add(add(Value(d_87190), ({ const Value t223840 = get(p_87187, NM(263), SITE(142386)); truthy(t223840) ? t223840 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t223836, uint32_t(3)); }), Value(({ double t223844 = (({ Value t223843 = get(p_87187, NM(871), SITE(142387)); (num(t223843) - (14.0 * std::log10((d_87190 / num(get(p_87187, NM(277), SITE(142388))))))); }) + (sway_87192 * 0.8)); (t223844 + (8.0 * num(get(get(self, NM(3463), SITE(142389)), NM(764), SITE(142390))))); })), Value(({ double t223851 = ({ Value t223848 = get(e_87188, NM(70), SITE(142391)); f4222(Value(d_87190), t223848, ({ Value t223847 = ({ Value t223845 = G.HUMID_4018; element(t223845, get(self, NM(62), SITE(142392))); }); add(t223847, Value((20.0 * num(({ const Value t223846[] = {Value((num(get(self, NM(69), SITE(142393))) * 2.0))}; call(G.lim5_4007, undefined, t223846, uint32_t(1)); }))))); })); }); (t223851 * num(({ const Value t223849 = self; ({ const Value t223850[] = {Value(d_87190), get(p_87187, NM(72), SITE(142394))}; invoke(t223849, NM(3492), SITE(142395), t223850, uint32_t(2)); }); }))); })), ({ const Value t223852 = self; ({ const Value t223853[] = {Value(d_87190), get(get(p_87187, NM(6), SITE(142396)), NM(155), SITE(142397))}; invoke(t223852, NM(336), SITE(142398), t223853, uint32_t(2)); }); }), Value(({ Value t223855 = add(get(({ Value t223854 = G.ECHO_3999; element(t223854, get(e_87188, NM(3429), SITE(142399))); }), NM(463), SITE(142400)), Value((7.0 * std::log10((d_87190 / 300.0))))); (num(t223855) - (truthy(get(e_87188, NM(3428), SITE(142401))) ? 9.0 : 0.0)); })), (truthy(get(p_87187, NM(2365), SITE(142405))) ? Value(({ double t223858 = ({ Value t223856 = get(p_87187, NM(1552), SITE(142402)); (num(t223856) * G.SOUND_4010); }); (t223858 / ({ double t223857 = G.SOUND_4010; (t223857 + ((dx_87189 * num(get(p_87187, NM(2365), SITE(142403)))) / d_87190)); })); })) : get(p_87187, NM(1552), SITE(142404)))});
}
// function 135536
Value w15474(const Call& c) { (void)c;   const Value m3_87413 = c.fn->held_()[0];  const Value t224565 = listOf(c[0]); Value style_87417 = element(t224565, 0.0); Value l_87418 = element(t224565, 1.0); 
return ({ const Value t224570 = ({ const Value t224568 = ({ const Value t224566 = global(NM(2), SITE(143044)); ({ const Value t224567[] = {l_87418}; invoke(t224566, NM(415), SITE(143045), t224567, uint32_t(1)); }); }); ({ const Value t224569[] = {Value(function(w15475, "", 1, {m3_87413}, 2))}; invoke(t224568, NM(4), SITE(143046), t224569, uint32_t(1)); }); }); ({ const Value t224571[] = {Value(function(w15476, "", 1, {style_87417, m3_87413}, 2))}; invoke(t224570, NM(41), SITE(143047), t224571, uint32_t(1)); }); });
}
// P14 136533
Value w15589(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_87876 = c.fn->held_()[0]; const Value w_87868 = c.fn->held_()[1]; const double max13_87874 = num(c.fn->held_()[2]); const double y12_87877 = num(c.fn->held_()[3]); const double H5_87878 = num(c.fn->held_()[4]); const Value tops2_87873 = c.fn->held_()[5];  Value r_87889 = c[0]; Value v_87890 = c[1]; Value n3_87891 = c[2]; 
return listed({add(x02_87876, Value(({ double t225946 = (num(w_87868) - 12.0); (t225946 * num(({ const Value t225945[] = {Value((num(r_87889) / max13_87874))}; call(G.clamp22_4044, undefined, t225945, uint32_t(1)); }))); }))), Value((y12_87877 - (H5_87878 * num(({ const Value t225947[] = {Value(({ Value t225950 = ({ const Value t225948 = G.U_107; ({ const Value t225949[] = {(truthy(n3_87891) ? TX(4212) : TX(4351)), v_87890}; invoke(t225948, NM(266), SITE(144256), t225949, uint32_t(2)); }); }); (num(t225950) / num(element(tops2_87873, n3_87891))); }))}; call(G.clamp22_4044, undefined, t225947, uint32_t(1)); })))))});
}
// one7 136679
Value w15602(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_87951 = c.fn->held_()[0]; const Value X_87942 = c.fn->held_()[1]; const Value o_87950 = c.fn->held_()[2]; const Value g_87943 = c.fn->held_()[3]; const Value k_87941 = c.fn->held_()[4]; const Value x_87940 = c.fn->held_()[5];  Value a2_87953 = c[0]; Value ya_87954 = c[1]; Value b_87955 = c[2]; Value far6_87956 = c[3]; 
double way2_87957 = (Jsign((num(a2_87953) - num(b_87955))) * num(u_87951)); double L2_87958 = Jhypot((num(a2_87953) - num(b_87955)), num(ya_87954)); double sag_87959 = ((way2_87957 < 0.0) ? std::sqrt(((0.375 * L2_87958) * (0.0015 - way2_87957))) : (0.024 * std::exp(((-way2_87957) * 90.0)))); Value tight2_87960 = ({ const Value t226092[] = {Value((way2_87957 / 0.05))}; call(G.clamp22_4044, undefined, t226092, uint32_t(1)); }); double hum2_87961 = ({ double t226094 = (num(tight2_87960) * 0.8); (t226094 * std::sin(({ double t226093 = (num(get(self, NM(94), SITE(144385))) * 173.0); (t226093 + (num(b_87955) * 9.0)); }))); }); Value xa_87962 = ({ const Value t226095[] = {add(a2_87953, o_87950)}; call(X_87942, undefined, t226095, uint32_t(1)); }); double y02_87963 = (num(g_87943) - (num(ya_87954) * num(k_87941))); Value xb_87964 = ({ const Value t226096[] = {b_87955}; call(X_87942, undefined, t226096, uint32_t(1)); }); double mx_87965 = (num(add(xa_87962, xb_87964)) / 2.0); double my_87966 = ({ Value t226098 = add(g_87943, Value(1.2)); Jmin(num(t226098), (({ double t226097 = (num(add(Value(y02_87963), g_87943)) / 2.0); (t226097 + ((2.0 * sag_87959) * num(k_87941))); }) + hum2_87961)); }); double q2_87967 = (((way2_87957 < 0.0) && less(Value(my_87966), g_87943, 1)) ? 1.1 : 1.0);
for (Walk t226099(listed({listed({TX(13659), Value((truthy(far6_87956) ? 2.4 : 3.2))}), listed({(truthy(far6_87956) ? TX(13660) : (less(tight2_87960, Value(0.5), 1) ? TX(13661) : TX(13662))), Value(((truthy(far6_87956) ? 1.2 : 1.8) * q2_87967))})})); t226099.next();) { const Value t226100 = listOf(t226099.now()); Value c2_87972 = element(t226100, 0.0); Value l_87973 = element(t226100, 1.0);
{
(void)({ const Value t226101 = c2_87972; set(x_87940, NM(131), t226101, SITE(144386)); t226101; });
(void)({ const Value t226102 = l_87973; set(x_87940, NM(135), t226102, SITE(144387)); t226102; });
(void)({ const Value t226103 = x_87940; invoke(t226103, NM(132), SITE(144388), nullptr, uint32_t(0)); });
(void)({ const Value t226104 = x_87940; ({ const Value t226105[] = {xa_87962, Value(y02_87963)}; invoke(t226104, NM(139), SITE(144389), t226105, uint32_t(2)); }); });
(void)({ const Value t226106 = x_87940; ({ const Value t226107[] = {Value(mx_87965), Value(my_87966), xb_87964, Value((num(g_87943) - 1.5))}; invoke(t226106, NM(322), SITE(144390), t226107, uint32_t(4)); }); });
(void)({ const Value t226108 = x_87940; invoke(t226108, NM(136), SITE(144391), nullptr, uint32_t(0)); });
}
}
if (truthy(far6_87956)) {
return undefined;
}
double f3_87968 = 0.7; double h4_87969 = (1.0 - f3_87968); double rx_87970 = ({ double t226109 = (((h4_87969 * h4_87969) * num(xa_87962)) + (((2.0 * h4_87969) * f3_87968) * mx_87965)); (t226109 + ((f3_87968 * f3_87968) * num(xb_87964))); }); double ry_87971 = ((((h4_87969 * h4_87969) * y02_87963) + (((2.0 * h4_87969) * f3_87968) * my_87966)) + ((f3_87968 * f3_87968) * (num(g_87943) - 1.5)));
(void)({ const Value t226110 = x_87940; invoke(t226110, NM(54), SITE(144392), nullptr, uint32_t(0)); });
(void)({ const Value t226111 = x_87940; ({ const Value t226112[] = {Value(rx_87970), Value(ry_87971)}; invoke(t226111, NM(153), SITE(144393), t226112, uint32_t(2)); }); });
(void)({ const Value t226113 = x_87940; ({ const Value t226114[] = {Value(({ double t226116 = ((h4_87969 * (my_87966 - y02_87963)) + (f3_87968 * ((num(g_87943) - 1.5) - my_87966))); std::atan2(t226116, ({ double t226115 = (h4_87969 * (mx_87965 - num(xa_87962))); (t226115 + (f3_87968 * (num(xb_87964) - mx_87965))); })); }))}; invoke(t226113, NM(526), SITE(144394), t226114, uint32_t(1)); }); });
(void)({ const Value t226117 = TX(13259); set(x_87940, NM(49), t226117, SITE(144395)); t226117; });
(void)({ const Value t226118 = G.INK8_4047; set(x_87940, NM(131), t226118, SITE(144396)); t226118; });
(void)({ const double t226119 = 0.7; set(x_87940, NM(135), Value(t226119), SITE(144397)); t226119; });
(void)({ const Value t226120 = x_87940; invoke(t226120, NM(132), SITE(144398), nullptr, uint32_t(0)); });
(void)({ const Value t226121 = x_87940; ({ const Value t226122[] = {Value(((-0.08) * num(k_87941))), Value(((-0.055) * num(k_87941))), Value((0.16 * num(k_87941))), Value((0.1 * num(k_87941)))}; invoke(t226121, NM(227), SITE(144399), t226122, uint32_t(4)); }); });
(void)({ const Value t226123 = x_87940; invoke(t226123, NM(134), SITE(144400), nullptr, uint32_t(0)); });
(void)({ const Value t226124 = x_87940; invoke(t226124, NM(136), SITE(144401), nullptr, uint32_t(0)); });
(void)({ const Value t226125 = x_87940; invoke(t226125, NM(61), SITE(144402), nullptr, uint32_t(0)); });
(void)({ const Value t226126 = TX(13646); set(x_87940, NM(131), t226126, SITE(144403)); t226126; });
(void)({ const double t226127 = 1.4; set(x_87940, NM(135), Value(t226127), SITE(144404)); t226127; });
(void)({ const Value t226128 = x_87940; invoke(t226128, NM(132), SITE(144405), nullptr, uint32_t(0)); });
(void)({ const Value t226129 = x_87940; ({ const Value t226130[] = {xb_87964, Value((num(g_87943) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_87941)))), Value(M_PI), Value(G.TAU63_4045)}; invoke(t226129, NM(146), SITE(144406), t226130, uint32_t(5)); }); });
(void)({ const Value t226131 = x_87940; invoke(t226131, NM(136), SITE(144407), nullptr, uint32_t(0)); });
return undefined;
}
// height 137102
Value w15625(const Call& c) { (void)c;      
return Value(0.0);
}
// share 137144
Value w15630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88135 = c[0]; 
Value h4_88136 = get(self, NM(91), SITE(144909));
if (truthy(({ const bool t226713 = !truthy(h4_88136); t226713 ? Value(t226713) : get(self, NM(319), SITE(144910)); }))) {
return Value(1.0);
}
double mm_88137 = Jmin(60.0, num(({ const Value t226714 = get(h4_88136, NM(2515), SITE(144911)); truthy(t226714) ? t226714 : Value(0.0); }))); double vf_88138 = (22.2 * Jpow((Jmax(mm_88137, 0.3) / 7.0), (-0.259))); double swim2_88139 = ({ Value t226717 = ({ const Value t226715[] = {Value(mm_88137), Value(0.6), Value(1.8)}; call(G.ease_28, undefined, t226715, uint32_t(3)); }); (num(t226717) * num(({ const Value t226716[] = {v_88135, Value((0.66 * vf_88138)), Value((1.21 * vf_88138))}; call(G.ease_28, undefined, t226716, uint32_t(3)); }))); });
double g_88140 = (((1.0 - (((0.35 * Jmin(1.0, mm_88137)) * Jmin(num(v_88135), 36.0)) / 36.0)) * (1.0 - ({ double t226719 = (0.09 * num(({ const Value t226718[] = {Value(mm_88137), Value(1.0), Value(2.5)}; call(G.ease_28, undefined, t226718, uint32_t(3)); }))); (t226719 * Jmin(1.0, (num(v_88135) / 14.0))); }))) * (1.0 - (0.9 * swim2_88139)));
(void)(g_88140 = ({ double t226723 = g_88140; (t226723 + ({ double t226722 = ({ double t226720 = Jmin(g_88140, 0.1); (t226720 - g_88140); }); (t226722 * num(({ const Value t226721[] = {get(h4_88136, NM(2699), SITE(144912)), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t226721, uint32_t(3)); }))); })); }));
return Value(({ double t226726 = g_88140; (t226726 + ({ double t226725 = ({ double t226724 = Jmin(g_88140, 0.04); (t226724 - g_88140); }); (t226725 * num(get(h4_88136, NM(2679), SITE(144913)))); })); }));
}
// floor 137232
Value w15638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_88236 = c[0]; Value y12_88237 = c[1]; 
const Value t226924 = get(self, NM(956), SITE(145089)); needObject(t226924); Value c2_88238 = get(t226924, NM(99), SITE(145090)); Value box10_88239 = get(t226924, NM(204), SITE(145091)); Value L2_88240 = get(t226924, NM(190), SITE(145092)); Value here3_88241 = get(t226924, NM(91), SITE(145093));
(void)({ Value t226926 = get(self, NM(956), SITE(145094)); ({ const Value t226925 = listed({add(y02_88236, Value(3.0)), y12_88237}); set(t226926, NM(396), t226925, SITE(145095)); t226925; }); });
(void)({ const Value t226928 = ({ const Value t226927[] = {get(self, NM(1125), SITE(145096))}; call(G.css_1312, undefined, t226927, uint32_t(1)); }); set(c2_88238, NM(49), t226928, SITE(145097)); t226928; });
(void)({ const Value t226929 = c2_88238; ({ const Value t226930[] = {get(box10_88239, NM(0), SITE(145098)), y02_88236, get(box10_88239, NM(32), SITE(145099)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226929, NM(235), SITE(145100), t226930, uint32_t(4)); }); });
if (less(get(here3_88241, NM(463), SITE(145101)), Value(0.04), 1)) {
{
Value g_88242 = ({ const Value t226931 = c2_88238; ({ const Value t226932[] = {Value(0.0), y02_88236, Value(0.0), y12_88237}; invoke(t226931, NM(225), SITE(145102), t226932, uint32_t(4)); }); }); Value s2_88243 = ({ const Value t226933[] = {get(L2_88240, NM(238), SITE(145103)), G.WHITE28_4059, Value((0.15 * num(get(L2_88240, NM(223), SITE(145104)))))}; call(G.mixc_1313, undefined, t226933, uint32_t(3)); }); double a2_88244 = ({ Value t226934 = get(here3_88241, NM(463), SITE(145105)); (num(t226934) * (1.0 - num(get(here3_88241, NM(2699), SITE(145106))))); });
(void)({ const Value t226935 = g_88242; ({ const Value t226936[] = {Value(0.0), ({ const Value t226937[] = {s2_88243, Value((0.34 * a2_88244))}; call(G.css_1312, undefined, t226937, uint32_t(2)); })}; invoke(t226935, NM(226), SITE(145107), t226936, uint32_t(2)); }); });
(void)({ const Value t226938 = g_88242; ({ const Value t226939[] = {Value(1.0), ({ const Value t226940[] = {({ const Value t226941[] = {get(L2_88240, NM(38), SITE(145108)), get(L2_88240, NM(62), SITE(145109)), Value(0.4)}; call(G.mixc_1313, undefined, t226941, uint32_t(3)); }), Value((0.22 * a2_88244))}; call(G.css_1312, undefined, t226940, uint32_t(2)); })}; invoke(t226938, NM(226), SITE(145110), t226939, uint32_t(2)); }); });
(void)({ const Value t226942 = g_88242; set(c2_88238, NM(49), t226942, SITE(145111)); t226942; });
(void)({ const Value t226943 = c2_88238; ({ const Value t226944[] = {get(box10_88239, NM(0), SITE(145112)), y02_88236, get(box10_88239, NM(32), SITE(145113)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226943, NM(235), SITE(145114), t226944, uint32_t(4)); }); });
}
}
if (less(get(here3_88241, NM(634), SITE(145115)), Value(0.03), 1)) {
{
(void)({ const Value t226948 = ({ const Value t226945[] = {({ const Value t226946 = L2_88240; ({ const Value t226947[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t226946, NM(229), SITE(145116), t226947, uint32_t(1)); }); }), Value((0.4 * num(get(here3_88241, NM(634), SITE(145117)))))}; call(G.css_1312, undefined, t226945, uint32_t(2)); }); set(c2_88238, NM(49), t226948, SITE(145118)); t226948; });
(void)({ const Value t226949 = c2_88238; ({ const Value t226950[] = {get(box10_88239, NM(0), SITE(145119)), y02_88236, get(box10_88239, NM(32), SITE(145120)), Value((num(y12_88237) - num(y02_88236)))}; invoke(t226949, NM(235), SITE(145121), t226950, uint32_t(4)); }); });
}
}
return undefined;
}
// step 137743
Value w15677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227534 = c[0]; needObject(t227534); Value world_88470 = get(t227534, NM(90), SITE(145699)); Value here3_88471 = get(t227534, NM(91), SITE(145700)); Value pos_88472 = get(t227534, NM(1680), SITE(145701)); Value v_88473 = get(t227534, NM(141), SITE(145702)); Value t227535 = get(t227534, NM(330), SITE(145703)); if (t227535.undef()) t227535 = Value(1.3); Value front5_88474 = t227535; Value t227536 = get(t227534, NM(2273), SITE(145704)); if (t227536.undef()) t227536 = Value(0.016); Value dt_88475 = t227536; Value T4_88476 = get(t227534, NM(555), SITE(145705)); Value t227537 = get(t227534, NM(300), SITE(145706)); if (t227537.undef()) t227537 = Value(0.0); Value white2_88477 = t227537; Value t227538 = get(t227534, NM(463), SITE(145707)); if (t227538.undef()) t227538 = Value(0.0); Value wet6_88478 = t227538; Value t227539 = get(t227534, NM(820), SITE(145708)); if (t227539.undef()) t227539 = Value(false); Value off3_88479 = t227539; Value send2_88480 = c[1]; 
if ((Jmod(num(get(self, NM(86), SITE(145709))), 240.0) == 239.0)) {
(void)({ const Value t227540 = Value(object()); set(self, NM(1904), t227540, SITE(145710)); t227540; });
}
Value say5_88481 = Value(function(w15678, "say5", 2, {send2_88480, self}, 2)); Value made4_88482 = get(here3_88471, NM(20), SITE(145711)); bool slabs2_88483 = (equal(made4_88482, TX(9)) && ({ Value t227541 = get(here3_88471, NM(459), SITE(145712)); !equal(t227541, ({ 0.0; undefined; })); })); Value away3_88484 = ({ const Value t227542 = off3_88479; truthy(t227542) ? t227542 : Value((less(get(T4_88476, NM(892), SITE(145713)), Value((-0.6)), 0) && (std::fabs(num(v_88473)) < 3.0))); });
(void)({ const Value t227543[] = {Value(110.0), (slabs2_88483 ? Value(1.0) : ({ const Value t227544 = element(G.GROUND_4084, made4_88482); !t227544.none() ? t227544 : Value(0.0); }))}; call(say5_88481, undefined, t227543, uint32_t(2)); });
Value at11_88485 = add(pos_88472, front5_88474); bool calm2_88486 = (((((!slabs2_88483 && !truthy(away3_88484)) && less(white2_88477, Value(0.4), 0)) && !equal(made4_88482, TX(5))) && !equal(made4_88482, TX(180))) && (std::fabs(num(v_88473)) > 2.0));
if (((({ Value t227545 = get(self, NM(160), SITE(145714)); !equal(t227545, ({ 0.0; undefined; })); }) && less(at11_88485, get(self, NM(160), SITE(145715)), 3)) && !truthy(get(self, NM(823), SITE(145716))))) {
(void)({ const bool t227547 = ({ const bool t227546 = true; set(self, NM(257), Value(t227546), SITE(145717)); t227546; }); set(self, NM(823), Value(t227547), SITE(145718)); t227547; });
}
if ((({ Value t227548 = get(self, NM(160), SITE(145719)); !equal(t227548, ({ 0.0; undefined; })); }) && ((less(at11_88485, add(get(self, NM(160), SITE(145720)), Value(14.0)), 1) || less(at11_88485, Value((num(get(self, NM(160), SITE(145721))) - 60.0)), 0)) || !calm2_88486))) {
(void)({ const Value t227549 = ({ 0.0; undefined; }); set(self, NM(160), t227549, SITE(145722)); t227549; });
}
if ((((calm2_88486 && ({ Value t227550 = get(self, NM(160), SITE(145723)); equal(t227550, ({ 0.0; undefined; })); })) && less(v_88473, Value(0.0), 1)) && !less(get(self, NM(433), SITE(145724)), Value(0.0), 1))) {
{
Value e_88494 = element(({ const Value t227552 = ({ const Value t227551[] = {world_88470}; call(G.ageOf_1170, undefined, t227551, uint32_t(1)); }); ({ const Value t227553[] = {add(at11_88485, Value(1.0)), ({ Value t227554 = add(at11_88485, Value(4.0)); add(t227554, Value((num(v_88473) * 0.2))); })}; invoke(t227552, NM(2815), SITE(145725), t227553, uint32_t(2)); }); }), 0.0);
if (!equal(e_88494, ({ 0.0; undefined; }))) {
{
(void)({ const Value t227555 = e_88494; set(self, NM(160), t227555, SITE(145726)); t227555; });
(void)({ const bool t227556 = false; set(self, NM(823), Value(t227556), SITE(145727)); t227556; });
(void)({ const double t227557 = 9.0; set(self, NM(433), Value(t227557), SITE(145728)); t227557; });
(void)({ const Value t227558[] = {Value(111.0), Value(40.0)}; call(say5_88481, undefined, t227558, uint32_t(2)); });
(void)({ const Value t227559[] = {Value(112.0), Value((num(e_88494) - num(at11_88485)))}; call(send2_88480, undefined, t227559, uint32_t(2)); });
}
}
}
}
(void)({ const double t227561 = Jmax(0.0, (num(({ const Value t227560 = get(self, NM(433), SITE(145729)); truthy(t227560) ? t227560 : Value(0.0); })) - num(dt_88475))); set(self, NM(433), Value(t227561), SITE(145730)); t227561; });
(void)({ const Value t227562[] = {Value(111.0), Value((slabs2_88483 ? G.JOINT2_4087 : (({ Value t227563 = get(self, NM(160), SITE(145731)); !equal(t227563, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_88481, undefined, t227562, uint32_t(2)); });
if ((slabs2_88483 && (({ Value t227564 = get(self, NM(459), SITE(145732)); !equal(t227564, get(here3_88471, NM(459), SITE(145733))); }) || (Jmod(num(get(self, NM(86), SITE(145734))), 90.0) == 0.0)))) {
{
double x_88495 = ({ Value t227565 = add(pos_88472, front5_88474); (num(t227565) - num(get(here3_88471, NM(459), SITE(145735)))); });
(void)({ const Value t227566[] = {Value(112.0), Value(({ double t227569 = G.JOINT2_4087; (t227569 - ({ double t227568 = ({ double t227567 = Jmod(x_88495, G.JOINT2_4087); (t227567 + G.JOINT2_4087); }); Jmod(t227568, G.JOINT2_4087); })); }))}; call(send2_88480, undefined, t227566, uint32_t(2)); });
}
}
{
Value j_88496 = (slabs2_88483 ? Value(std::floor(({ double t227571 = ({ Value t227570 = add(pos_88472, front5_88474); (num(t227570) - num(get(here3_88471, NM(459), SITE(145736)))); }); (t227571 / G.JOINT2_4087); }))) : ({ 0.0; undefined; }));
if (((!equal(j_88496, ({ 0.0; undefined; })) && ({ Value t227572 = get(self, NM(1079), SITE(145737)); !equal(t227572, ({ 0.0; undefined; })); })) && !equal(j_88496, get(self, NM(1079), SITE(145738))))) {
(void)({ const bool t227573 = true; set(self, NM(257), Value(t227573), SITE(145739)); t227573; });
}
(void)({ const Value t227574 = j_88496; set(self, NM(1079), t227574, SITE(145740)); t227574; });
}
(void)({ const Value t227575 = (slabs2_88483 ? get(here3_88471, NM(459), SITE(145741)) : ({ 0.0; undefined; })); set(self, NM(459), t227575, SITE(145742)); t227575; });
({ const Value t227576 = self; const Value t227578 = get(t227576, NM(86), SITE(145743)); const double t227579 = (num(t227578) + 1.0); set(t227576, NM(86), Value(t227579), SITE(145744)); t227579; });
Value out7_88487 = (truthy(({ const Value t227586 = ({ const Value t227585 = away3_88484; truthy(t227585) ? t227585 : get(here3_88471, NM(460), SITE(145747)); }); truthy(t227586) ? t227586 : get(here3_88471, NM(427), SITE(145748)); })) ? Value(0.0) : ({ const Value t227580[] = {Value((num(({ const Value t227584 = ({ Value t227582; t227582 = ({ const Value t227583 = get(T4_88476, NM(802), SITE(145745)); if (t227583.none()) goto L227581; get(t227583, NM(1109), SITE(145746)); }); L227581: t227582; }); truthy(t227584) ? t227584 : Value(0.0); })) / 0.9))}; call(G.clamp24_4086, undefined, t227580, uint32_t(1)); })); Value kind3_88488 = (less(out7_88487, Value(0.0), 1) ? ({ const Value t227587[] = {world_88470, pos_88472, made(SHAPE(1368), {white2_88477, wet6_88478})}; call(G.verge2_5396, undefined, t227587, uint32_t(3)); }) : get(self, NM(9), SITE(145749)));
if (less(out7_88487, Value(0.0), 1)) {
{
(void)({ const Value t227588 = kind3_88488; set(self, NM(9), t227588, SITE(145750)); t227588; });
(void)({ const Value t227589[] = {Value(113.0), ({ const Value t227590 = element(G.BESIDE2_4085, kind3_88488); !t227590.none() ? t227590 : Value(4.0); })}; call(say5_88481, undefined, t227589, uint32_t(2)); });
}
}
(void)({ const Value t227591[] = {Value(114.0), Value((Jround((num(out7_88487) * 20.0)) / 20.0))}; call(say5_88481, undefined, t227591, uint32_t(2)); });
double a2_88489 = (truthy(({ const Value t227593 = away3_88484; truthy(t227593) ? t227593 : Value((std::fabs(num(v_88473)) < 8.0)); })) ? 0.0 : std::fabs(num(({ const Value t227592 = get(T4_88476, NM(2591), SITE(145751)); truthy(t227592) ? t227592 : Value(0.0); }))));
(void)({ const Value t227594[] = {Value(115.0), Value(((a2_88489 < 2.0) ? 0.0 : (Jround((a2_88489 * 4.0)) / 4.0)))}; call(say5_88481, undefined, t227594, uint32_t(2)); });
{
Value to_88497 = (truthy(away3_88484) ? Value(0.0) : ({ const Value t227595[] = {Value(((-num(({ const Value t227596 = get(T4_88476, NM(2591), SITE(145752)); truthy(t227596) ? t227596 : Value(0.0); }))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp24_4086, undefined, t227595, uint32_t(3)); }));
{ double q2_88498 = Jmin(0.1, num(dt_88475));
for (; (q2_88498 > 0.0); (void)(q2_88498 = (q2_88498 - 0.008))) {
{
double h4_88499 = Jmin(0.008, q2_88498);
(void)({ const Value t227598 = self; const Value t227600 = get(t227598, NM(3531), SITE(145753)); const Value t227601 = add(t227600, Value((({ double t227602 = (110.0 * (num(to_88497) - num(get(self, NM(607), SITE(145754))))); (t227602 - (9.0 * num(get(self, NM(3531), SITE(145755))))); }) * h4_88499))); set(t227598, NM(3531), t227601, SITE(145756)); t227601; });
(void)({ const Value t227603 = self; const Value t227605 = get(t227603, NM(607), SITE(145757)); const Value t227606 = add(t227605, Value((num(get(self, NM(3531), SITE(145758))) * h4_88499))); set(t227603, NM(607), t227606, SITE(145759)); t227606; });
}
} }
}
(void)({ const Value t227609 = ({ const Value t227607[] = {Value(({ double t227608 = (num(out7_88487) * ((equal(kind3_88488, TX(1573)) || equal(kind3_88488, TX(1571))) ? 0.6 : 1.0)); (t227608 + ((equal(made4_88482, TX(5)) || equal(made4_88482, TX(180))) ? 0.3 : 0.0)); }))}; call(G.clamp24_4086, undefined, t227607, uint32_t(1)); }); set(self, NM(2078), t227609, SITE(145760)); t227609; });
return self;
}
// function 138507
Value w15764(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value a2_88794 = c[0]; 
return ({ double t228678 = (truthy(element(a2_88794, 2.0)) ? 16.0 : 0.0); add(Value(t228678), get(({ const Value t228676 = x_88694; ({ const Value t228677[] = {element(a2_88794, 1.0)}; invoke(t228676, NM(50), SITE(147154), t228677, uint32_t(1)); }); }), NM(51), SITE(147155))); });
}
// partsOf 139064
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value k_88925 = c[0]; 
return ({ const Value t229149 = get(element(G.KITS_161, k_88925), NM(589), SITE(147581)); ({ const Value t229150[] = {Value(function(w15821, "", 2, {}, 2)), Value(0.0)}; invoke(t229149, NM(473), SITE(147582), t229150, uint32_t(2)); }); });
}
// round52 139528
Value w15830(const Call& c) { (void)c;     Value v_88940 = c[0]; 
return Value((less(v_88940, Value(200.0), 0) ? (Jround((num(v_88940) / 5.0)) * 5.0) : (less(v_88940, Value(5000.0), 0) ? (Jround((num(v_88940) / 25.0)) * 25.0) : (Jround((num(v_88940) / 250.0)) * 250.0))));
}
// dealer 139992
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89126 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t229461[] = {car3_89126}; call(G.told2_4248, undefined, t229461, uint32_t(1)); })))));
}
// sitPay 140368
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89189 = c[0]; 
if (equal(get(get(s2_89189, NM(735), SITE(147892)), NM(107), SITE(147893)), TX(2589))) {
return ({ const Value t229594 = G.W5_4348; ({ const Value t229595[] = {s2_89189}; invoke(t229594, NM(452), SITE(147894), t229595, uint32_t(1)); }); });
}
if (!equal(get(get(s2_89189, NM(735), SITE(147895)), NM(107), SITE(147896)), TX(2782))) {
return ({ const Value t229597 = ({ Value t229596 = G.SITPAY_4279; element(t229596, get(get(s2_89189, NM(735), SITE(147897)), NM(107), SITE(147898))); }); truthy(t229597) ? t229597 : Value(0.0); });
}
Value c2_89190 = ({ const Value t229598 = get(s2_89189, NM(1363), SITE(147899)); ({ const Value t229599[] = {Value(function(w15961, "", 1, {s2_89189}, 2))}; invoke(t229598, NM(326), SITE(147900), t229599, uint32_t(1)); }); });
return (truthy(c2_89190) ? ({ const Value t229600[] = {Value(f4383(c2_89190))}; call(G.round52_4133, undefined, t229600, uint32_t(1)); }) : Value(0.0));
}
// function 140578
Value w16059(const Call& c) { (void)c;   const Value l_89277 = c.fn->held_()[0];  Value x_89287 = c[0]; 
return Value(!equal(x_89287, l_89277));
}
// southern 142122
Value w16169(const Call& c) { (void)c;     Value s2_89588 = c[0]; 
return made(SHAPE(2247), {Value(Jpow(({ Value t230945 = add(get(get(s2_89588, NM(1802), SITE(148952)), NM(1905), SITE(148953)), Value(2.0)); (num(t230945) / num(add(get(get(s2_89588, NM(1802), SITE(148954)), NM(930), SITE(148955)), Value(5.0)))); }), 1.5)), ({ Value t230947 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t230947, ({ const Value t230946 = get(get(s2_89588, NM(1815), SITE(148956)), NM(1988), SITE(148957)); truthy(t230946) ? t230946 : Value(0.0); })); })});
}
// function 142358
Value w16214(const Call& c) { (void)c;   const Value c2_89685 = c.fn->held_()[0];  Value x_89686 = c[0]; 
return Value(({ Value t231280 = get(x_89686, NM(1), SITE(149392)); equal(t231280, get(c2_89685, NM(1), SITE(149393))); }));
}
// par 142498
Value w16319(const Call& c) { Globals& G = *now_; (void)c;     Value i_89878 = c[0]; 
return element(get(element(G.T3_4148, i_89878), NM(1774), SITE(150299)), 2.0);
}
// wait 142729
Value w16362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89978 = c[0]; 
return Value(({ Value t232511 = get(get(run9_89978, NM(822), SITE(150718)), NM(1968), SITE(150719)); (num(t232511) - num(get(get(run9_89978, NM(822), SITE(150720)), NM(1926), SITE(150721)))); }));
}
// function 143889
Value w16477(const Call& c) { (void)c;     Value c2_90287 = c[0]; 
if (truthy(get(get(c2_90287, NM(81), SITE(151593)), NM(3658), SITE(151594)))) {
return undefined;
}
(void)({ const Value t233315 = c2_90287; ({ const Value t233316[] = {TX(891), Value(function(w16478, "", 1, {c2_90287}, 2))}; invoke(t233315, NM(2073), SITE(151595), t233316, uint32_t(2)); }); });
return undefined;
}
// host 144054
Value w16528(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4429;
}
// parked 144665
Value w16585(const Call& c) { (void)c;     Value p_90490 = c[0]; Value V3_90491 = c[1]; Value P14_90492 = c[2]; 
return ({ const Value t233792 = p_90490; ({ const Value t233793[] = {({ const Value t233794 = V3_90491; ({ const Value t233795[] = {get(P14_90492, NM(99), SITE(151914))}; invoke(t233794, NM(76), SITE(151915), t233795, uint32_t(1)); }); }), Value(({ Value t233796 = get(V3_90491, NM(33), SITE(151916)); (num(t233796) - (0.32 * num(get(V3_90491, NM(107), SITE(151917))))); })), Value(function(w16586, "", 1, {P14_90492}, 2))}; invoke(t233792, NM(6), SITE(151918), t233793, uint32_t(3)); }); });
}
// function 144811
Value w16604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90550 = c.fn->held_()[0];  Value p_90551 = c[0]; 
Value d_90552 = ({ const Value t233954[] = {Value(({ double t233956 = num(({ const Value t233955 = get(get(c2_90550, NM(81), SITE(152020)), NM(2087), SITE(152021)); truthy(t233955) ? t233955 : construct(global(NM(486), SITE(152022)), nullptr, uint32_t(0)); })); (t233956 + (truthy(get(get(c2_90550, NM(81), SITE(152023)), NM(264), SITE(152024))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(486), SITE(152025)), t233954, uint32_t(1)); }); double a2_90553 = (std::sin((num(get(c2_90550, NM(93), SITE(152026))) * M_PI)) * 0.16); Value m3_90554 = ({ Value t233959 = ({ const Value t233957 = d_90552; invoke(t233957, NM(1273), SITE(152027), nullptr, uint32_t(0)); }); add(t233959, Value((num(({ const Value t233958 = d_90552; invoke(t233958, NM(3518), SITE(152028), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t233960 = p_90551; ({ const Value t233961[] = {Value(0.21), Value(0.36), Value(function(w16606, "", 1, {}, 2)), Value(a2_90553)}; invoke(t233960, NM(404), SITE(152029), t233961, uint32_t(4)); }); });
{ double n3_90560 = 0.0;
for (; (n3_90560 < 12.0); (n3_90560 = (n3_90560 + 1.0))) {
(void)({ const Value t233963 = p_90551; ({ const Value t233964[] = {listed({listed({Value((0.21 + (std::sin((({ double t233965 = n3_90560; (t233965 * num(G.TAU68_4421)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t233966 = n3_90560; (t233966 * num(G.TAU68_4421)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t233967 = n3_90560; (t233967 * num(G.TAU68_4421)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t233968 = n3_90560; (t233968 * num(G.TAU68_4421)); }) / 12.0)) * 0.146)))})}), G.INK11_4425, Value((truthy(Jmod(n3_90560, 3.0)) ? 0.006 : 0.012))}; invoke(t233963, NM(156), SITE(152030), t233964, uint32_t(3)); }); });
} }
(void)f16605((({ double t233970 = Jmod(num(({ const Value t233969 = d_90552; invoke(t233969, NM(1272), SITE(152031), nullptr, uint32_t(0)); })), 12.0); (t233970 + (num(m3_90554) / 60.0)); }) / 12.0), 0.085, 0.014, p_90551);
(void)f16605((num(m3_90554) / 60.0), 0.13, 0.009, p_90551);
(void)({ const Value t233971 = p_90551; ({ const Value t233972[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4425, Value(0.0)}; invoke(t233971, NM(80), SITE(152032), t233972, uint32_t(5)); }); });
(void)({ const Value t233973 = p_90551; ({ const Value t233974[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3708), TX(3709), Value(0.004)}; invoke(t233973, NM(97), SITE(152033), t233974, uint32_t(7)); }); });
(void)({ const Value t233975 = p_90551; ({ const Value t233976[] = {(truthy(get(get(c2_90550, NM(81), SITE(152034)), NM(264), SITE(152035))) ? TX(14691) : TX(14692)), Value(0.21), Value((-0.057)), Value(0.028), TX(3710)}; invoke(t233975, NM(93), SITE(152036), t233976, uint32_t(5)); }); });
return undefined;
}
// function 144871
Value w16625(const Call& c) { (void)c;   const Value c2_90595 = c.fn->held_()[0];  Value p_90596 = c[0]; 
return ({ const Value t234056 = p_90596; ({ const Value t234057[] = {Value(0.36), Value(0.685), Value(function(w16626, "", 1, {c2_90595}, 2))}; invoke(t234056, NM(404), SITE(152112), t234057, uint32_t(3)); }); });
}
// function 145048
Value w16651(const Call& c) { Globals& G = *now_; (void)c;   const Value i_90684 = c.fn->held_()[0]; const Value h4_90693 = c.fn->held_()[1]; const Value t_90688 = c.fn->held_()[2]; const Value pull2_90689 = c.fn->held_()[3]; const Value d_90691 = c.fn->held_()[4];  Value p2_90695 = c[0]; 
return ({ const Value t234249[] = {p2_90695, (equal(i_90684, ({ 0.0; undefined; })) ? Value(({ double t234250 = (G.BEAM2_4435 - 0.7); Jmin(t234250, num(add(h4_90693, Value(0.3)))); })) : h4_90693), Value(0.0), t_90688, pull2_90689, d_90691}; call(G.blockAt_4469, undefined, t234249, uint32_t(6)); });
}
// function 145353
Value w16762(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0];  Value q2_90829 = c[0]; 
return Value((num(q2_90829) * (0.2 + (0.8 * num(d_90822)))));
}
// function 145988
Value w16819(const Call& c) { (void)c;     Value p2_90988 = c[0]; 
(void)({ const Value t235113 = p2_90988; ({ const Value t235114[] = {TX(14820), TX(14821)}; invoke(t235113, NM(755), SITE(152928), t235114, uint32_t(2)); }); });
(void)({ const Value t235115 = p2_90988; ({ const Value t235116[] = {TX(14820), Value(0.0), TX(14822), Value(0.003)}; invoke(t235115, NM(755), SITE(152929), t235116, uint32_t(4)); }); });
return undefined;
}
// plan 147189
Value w16981(const Call& c) { (void)c;     Value i_91399 = c[0]; Value wide3_91400 = c[1]; Value G14_91401 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_91401, NM(99), SITE(153761)), Value((num(get(G14_91401, NM(99), SITE(153762))) - 2.2)), add(get(G14_91401, NM(99), SITE(153763)), Value(2.2)), Value((num(get(G14_91401, NM(99), SITE(153764))) - 2.6)), Value((num(get(G14_91401, NM(99), SITE(153765))) - 1.35))});
}
// function 147282
Value w16995(const Call& c) { (void)c;   const Value what_91451 = c.fn->held_()[0];  Value p3_91457 = c[0]; 
return ({ const Value t236524[] = {p3_91457}; call(what_91451, undefined, t236524, uint32_t(1)); });
}
// nuts 148117
Value w17072(const Call& c) { Globals& G = *now_; (void)c;     Value p_91657 = c[0]; Value x_91658 = c[1]; Value y_91659 = c[2]; Value t_91660 = c[3]; Value t236879 = c[4]; if (t236879.undef()) t236879 = Value(0.054); Value r_91661 = t236879; Value one7_91662 = c[5]; 
if (truthy(one7_91662)) {
{
if (less(t_91660, Value(0.8), 0)) {
(void)({ const Value t236880 = p_91657; ({ const Value t236881[] = {x_91658, y_91659, Value(0.02), TX(3466), Value(0.8)}; invoke(t236880, NM(80), SITE(154061), t236881, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_91663 = 0.0;
for (; (n3_91663 < 5.0); (n3_91663 = (n3_91663 + 1.0))) {
if (less(t_91660, Value(({ double t236883 = (n3_91663 + 1.0); (t236883 * G.NUT_4624); })), 0)) {
{
double a2_91664 = ((({ double t236884 = n3_91663; (t236884 * num(G.TAU73_4621)); }) / 5.0) + 0.3);
(void)({ const Value t236885 = p_91657; ({ const Value t236886[] = {add(x_91658, Value((std::cos(a2_91664) * num(r_91661)))), add(y_91659, Value((std::sin(a2_91664) * num(r_91661)))), Value(0.012), TX(3466), Value(0.6)}; invoke(t236885, NM(80), SITE(154062), t236886, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 148491
Value w17088(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91694 = c.fn->held_()[0];  Value t_91708 = c[0]; 
return ({ const Value t236937 = a2_91694; ({ const Value t236938[] = {Value(({ double t236939 = G.HALF7_4637; Jmax(t236939, num(add(t_91708, Value(G.HALF7_4637)))); }))}; invoke(t236937, NM(6), SITE(154108), t236938, uint32_t(1)); }); });
}
// at 148902
Value w17127(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91789 = c.fn->held_()[0]; const Value x02_91787 = c.fn->held_()[1]; const Value x12_91788 = c.fn->held_()[2];  Value t_91790 = c[0]; 
bool back4_91791 = less(t_91790, Value((num(get(w_91789, NM(93), SITE(154228))) - 3.4)), 1); Value u_91792 = (back4_91791 ? Value((1.0 - num(({ const Value t237095[] = {Value((((num(t_91790) - num(get(w_91789, NM(93), SITE(154229)))) + 3.4) / 1.2))}; call(G.clamp40_4645, undefined, t237095, uint32_t(1)); })))) : ({ const Value t237096[] = {Value(((num(t_91790) - 0.8) / 1.2))}; call(G.clamp40_4645, undefined, t237096, uint32_t(1)); })); Value x_91793 = ({ const Value t237097[] = {add(x02_91787, Value(0.2)), x12_91788, u_91792}; call(G.mix27_4646, undefined, t237097, uint32_t(3)); }); bool sit2_91794 = (!back4_91791 && less(t_91790, Value(2.0), 1));
return made(SHAPE(2388), {({ const Value t237098 = w_91789; ({ const Value t237099[] = {t_91790}; invoke(t237098, NM(6), SITE(154230), t237099, uint32_t(1)); }); }), made(SHAPE(2389), {Value(1.0)}), listed({Value(function(w17128, "", 1, {x_91793, t_91790, Value(sit2_91794), u_91792, Value(back4_91791)}, 2))})});
}
// function 149045
Value w17169(const Call& c) { (void)c;   const Value u_91916 = c.fn->held_()[0]; const Value t_91913 = c.fn->held_()[1];  Value p_91917 = c[0]; 
return ({ const Value t237417 = p_91917; ({ const Value t237418[] = {u_91916, Value(0.0), Value(function(w17170, "", 1, {t_91913}, 2))}; invoke(t237417, NM(404), SITE(154492), t237418, uint32_t(3)); }); });
}
// function 149045
Value w17170(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91913 = c.fn->held_()[0];  Value p2_91918 = c[0]; 
return ({ const Value t237419[] = {p2_91918, made(SHAPE(2332), {t_91913, Value((less(t_91913, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_3762, undefined, t237419, uint32_t(2)); });
}
// function 149060
Value w17176(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91932 = c[0]; 
const Value t237453 = c2_91932; needObject(t237453); Value P14_91933 = get(t237453, NM(601), SITE(154517)); Value k_91934 = ({ const Value t237454[] = {TX(925), Value((num(get(P14_91933, NM(37), SITE(154518))) - 0.5))}; construct(G.Way2_4405, t237454, uint32_t(2)); }); Value h4_91935 = ({ const Value t237455[] = {TX(2707), get(P14_91933, NM(420), SITE(154519))}; construct(G.Way2_4405, t237455, uint32_t(2)); }); double a2_91936 = (num(get(P14_91933, NM(420), SITE(154520))) - 1.1);
(void)({ const Value t237458 = ({ const Value t237456 = k_91934; ({ const Value t237457[] = {Value(Jmin(a2_91936, num(get(P14_91933, NM(3691), SITE(154521))))), Value(1.25), made(SHAPE(2365), {TX(235), TX(15049), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237456, NM(886), SITE(154522), t237457, uint32_t(3)); }); }); ({ const Value t237459[] = {Value(1.0)}; invoke(t237458, NM(613), SITE(154523), t237459, uint32_t(1)); }); });
Value t0_91937 = get(k_91934, NM(93), SITE(154524));
(void)({ const Value t237464 = ({ const Value t237462 = ({ const Value t237460 = k_91934; ({ const Value t237461[] = {TX(900), Value(5.0), made(SHAPE(95), {TX(235), TX(15049)})}; invoke(t237460, NM(890), SITE(154525), t237461, uint32_t(3)); }); }); ({ const Value t237463[] = {Value((num(get(P14_91933, NM(37), SITE(154526))) - 0.5)), Value(1.3), made(SHAPE(2365), {TX(235), TX(15049), made(SHAPE(73), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t237462, NM(886), SITE(154527), t237463, uint32_t(3)); }); }); ({ const Value t237465[] = {Value(1.0)}; invoke(t237464, NM(82), SITE(154528), t237465, uint32_t(1)); }); });
(void)({ const Value t237472 = ({ const Value t237470 = ({ const Value t237468 = ({ const Value t237466 = h4_91935; ({ const Value t237467[] = {Value((num(t0_91937) - 0.3))}; invoke(t237466, NM(903), SITE(154529), t237467, uint32_t(1)); }); }); ({ const Value t237469[] = {Value((-1.0))}; invoke(t237468, NM(613), SITE(154530), t237469, uint32_t(1)); }); }); ({ const Value t237471[] = {TX(922), Value(5.2)}; invoke(t237470, NM(890), SITE(154531), t237471, uint32_t(2)); }); }); invoke(t237472, NM(82), SITE(154532), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {get(k_91934, NM(93), SITE(154533)), listed({listed({add(t0_91937, Value(0.1)), TX(925), TX(15050)}), listed({add(t0_91937, Value(3.0)), TX(2707), TX(15051)})}), Value(array()), TX(15052), Value(function(w17177, "at", 1, {h4_91935, k_91934}, 2))});
}
// function 149177
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value r_92036 = c[0]; 
return listed({r_92036, ({ const Value t237719 = global(NM(2), SITE(154731)); ({ const Value t237720[] = {({ const Value t237721 = get(element(G.OWN9_4603, r_92036), NM(3694), SITE(154732)); truthy(t237721) ? t237721 : Value(object()); })}; invoke(t237719, NM(415), SITE(154733), t237720, uint32_t(1)); }); })});
}
// wetOf 149209
Value w17230(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_92047 = c[0]; Value w_92048 = c[1]; 
double r_92049 = Jmod(std::fabs((std::sin(((num(stamp3_92047) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_92050 = ({ const Value t237724[] = {w_92048}; call(G.season4_4657, undefined, t237724, uint32_t(1)); });
return Value((equal(z_92050, TX(3772)) ? ((r_92049 < 0.3) ? 2.0 : ((r_92049 < 0.45) ? 1.0 : ((r_92049 < 0.55) ? 3.0 : 0.0))) : (equal(z_92050, TX(3774)) ? ((r_92049 < 0.14) ? 1.0 : 0.0) : ((r_92049 < 0.34) ? 1.0 : ((r_92049 < 0.44) ? 3.0 : 0.0)))));
}
// drift 149810
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92250 = c[0]; 
return Value(({ double t238371 = ({ Value t238369 = ({ Value t238368 = ({ double t238365 = ({ Value t238364 = get(v_92250, NM(127), SITE(155298)); (num(t238364) - num(get(v_92250, NM(820), SITE(155299)))); }); add(Value(t238365), get(get(v_92250, NM(524), SITE(155300)), NM(155), SITE(155301))); }); add(t238368, ({ const Value t238367 = ({ const Value t238366 = get(get(v_92250, NM(3375), SITE(155302)), NM(3705), SITE(155303)); truthy(t238366) ? t238366 : get(get(v_92250, NM(3375), SITE(155304)), NM(3706), SITE(155305)); }); truthy(t238367) ? t238367 : Value(0.0); })); }); (num(t238369) - num(get(get(v_92250, NM(3375), SITE(155306)), NM(3376), SITE(155307)))); }); (t238371 - num(({ const Value t238370 = v_92250; invoke(t238370, NM(2524), SITE(155308), nullptr, uint32_t(0)); }))); }));
}
// floor9 150323
Value f17370(Value f3_92464, Value p_92447, Value X_92448, Value V3_92427) { 
return ({ const Value t239485 = p_92447; ({ const Value t239486[] = {({ const Value t239487[] = {Value(0.0)}; call(X_92448, undefined, t239487, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156438)), f3_92464}; invoke(t239485, NM(6), SITE(156439), t239486, uint32_t(3)); }); });
}
Value w17370(const Call& c) { (void)c; const Value p_92447 = c.fn->held_()[0]; const Value X_92448 = c.fn->held_()[1]; const Value V3_92427 = c.fn->held_()[2]; return Value(f17370(c[0], p_92447, X_92448, V3_92427)); }
// function 150642
Value w17439(const Call& c) { (void)c;   const Value c3_92653 = c.fn->held_()[0];  Value q2_92654 = c[0]; 
return Value(({ Value t239930 = get(q2_92654, NM(1), SITE(156898)); equal(t239930, get(c3_92653, NM(1), SITE(156899))); }));
}
// function 150880
Value w17480(const Call& c) { (void)c;     Value p2_92759 = c[0]; 
(void)({ const Value t240182 = p2_92759; ({ const Value t240183[] = {TX(15151), TX(15152)}; invoke(t240182, NM(755), SITE(157126), t240183, uint32_t(2)); }); });
for (Walk t240184(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t240184.next();) { const Value t240185 = listOf(t240184.now()); Value a2_92760 = element(t240185, 0.0); Value b_92761 = element(t240185, 1.0); Value c2_92762 = element(t240185, 2.0); Value d_92763 = element(t240185, 3.0);
(void)({ const Value t240186 = p2_92759; ({ const Value t240187[] = {listed({listed({a2_92760, b_92761}), listed({c2_92762, d_92763})}), TX(14627), Value(0.02)}; invoke(t240186, NM(156), SITE(157127), t240187, uint32_t(3)); }); });
}
(void)({ const Value t240188 = p2_92759; ({ const Value t240189[] = {Value(0.42), Value(0.1), Value(0.2), TX(2477)}; invoke(t240188, NM(80), SITE(157128), t240189, uint32_t(4)); }); });
(void)({ const Value t240190 = p2_92759; ({ const Value t240191[] = {Value(0.42), Value(0.1), Value(0.1), TX(2428)}; invoke(t240190, NM(80), SITE(157129), t240191, uint32_t(4)); }); });
return undefined;
}
// frame 151429
Value w17565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92948 = c[0]; 
if (truthy(({ const Value t240683 = ({ const bool t240678 = !truthy(get(self, NM(171), SITE(157519))); t240678 ? Value(t240678) : get(global(NM(30), SITE(157520)), NM(919), SITE(157521)); }); truthy(t240683) ? t240683 : ({ Value t240680; t240680 = ({ const Value t240681 = get(self, NM(3283), SITE(157522)); const Value t240682 = get(t240681, NM(2652), SITE(157523)); if (t240682.none()) goto L240679; call(t240682, t240681, nullptr, uint32_t(0)); }); L240679: t240680; }); }))) {
return undefined;
}
Value w_92949 = ({ const Value t240685 = add(({ const Value t240684 = get(self, NM(822), SITE(157524)); truthy(t240684) ? t240684 : Value(0.0); }), dt_92948); set(self, NM(822), t240685, SITE(157525)); t240685; });
if (less(w_92949, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t240686 = 0.0; set(self, NM(822), Value(t240686), SITE(157526)); t240686; });
(void)({ const Value t240687 = get(self, NM(484), SITE(157527)); ({ const Value t240688[] = {w_92949}; invoke(t240687, NM(370), SITE(157528), t240688, uint32_t(1)); }); });
if (truthy(({ const Value t240689 = get(self, NM(171), SITE(157529)); !truthy(t240689) ? t240689 : get(get(self, NM(484), SITE(157530)), NM(304), SITE(157531)); }))) {
(void)({ const Value t240690 = get(self, NM(484), SITE(157532)); invoke(t240690, NM(271), SITE(157533), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 151886
Value w17629(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93257 = c.fn->held_()[0]; const Value c2_93256 = c.fn->held_()[1];  Value a2_93263 = c[0]; Value n3_93264 = c[1]; 
return add(a2_93263, (truthy(n3_93264) ? Value(({ double t241278 = ({ Value t241276 = get(element(l_93257, n3_93264), NM(191), SITE(157805)); (num(t241276) - num(get(element(l_93257, (num(n3_93264) - 1.0)), NM(191), SITE(157806)))); }); (t241278 * num(({ const Value t241277[] = {get(c2_93256, NM(93), SITE(157807)), Value((num(element(G.LOTS3_4796, n3_93264)) - 0.75)), add(element(G.LOTS3_4796, n3_93264), Value(0.35))}; call(G.st_4762, undefined, t241277, uint32_t(3)); }))); })) : get(element(l_93257, 0.0), NM(191), SITE(157808))));
}
// base 151889
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value p_93265 = c[0]; Value b_93266 = c[1]; Value d_93267 = c[2]; 
Value R3_93268 = ({ const Value t241279[] = {Value(77.0)}; call(G.rng7_4763, undefined, t241279, uint32_t(1)); }); Value l_93269 = ({ const Value t241280 = G.lot3_4799; ({ const Value t241281[] = {made(SHAPE(2145), {d_93267})}; invoke(t241280, NM(768), SITE(157809), t241281, uint32_t(1)); }); }); Value e_93270 = ({ const Value t241282 = G.lot3_4799; ({ const Value t241283[] = {l_93269}; invoke(t241282, NM(82), SITE(157810), t241283, uint32_t(1)); }); });
(void)({ const Value t241284[] = {p_93265, b_93266}; call(G.sky_4774, undefined, t241284, uint32_t(2)); });
{ Value a2_93273 = Value((num(element(b_93266, 0.0)) - 1.0));
for (; ({ Value t241287 = a2_93273; less(t241287, element(b_93266, 1.0), 0); }); (void)(a2_93273 = ({ Value t241285 = a2_93273; add(t241285, add(Value(3.1), call(R3_93268, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_93274 = (2.6 + (1.7 * num(call(R3_93268, undefined, nullptr, uint32_t(0))))); Value w_93275 = add(Value(2.5), call(R3_93268, undefined, nullptr, uint32_t(0)));
(void)({ const Value t241288 = p_93265; ({ const Value t241289[] = {a2_93273, Value(0.0), w_93275, Value(h4_93274), ({ Value t241290 = listed({TX(15290), TX(15291), TX(15292)}); element(t241290, double(i32((num(call(R3_93268, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t241288, NM(97), SITE(157811), t241289, uint32_t(6)); }); });
{ double y_93276 = 0.9;
for (; (y_93276 < (h4_93274 - 0.5)); (void)(y_93276 = (y_93276 + 0.8))) {
{ double q2_93277 = 0.25;
for (; ({ double t241293 = q2_93277; (t241293 < (num(w_93275) - 0.4)); }); (void)(q2_93277 = (q2_93277 + 0.62))) {
(void)({ const Value t241294 = p_93265; ({ const Value t241295[] = {({ Value t241296 = a2_93273; add(t241296, Value(q2_93277)); }), Value(y_93276), Value(0.3), Value(0.44), TX(15293), Value(0.0)}; invoke(t241294, NM(97), SITE(157812), t241295, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t241297 = p_93265; ({ const Value t241298[] = {element(b_93266, 0.0), Value(0.1), Value(({ Value t241299 = element(b_93266, 1.0); (num(t241299) - num(element(b_93266, 0.0))); })), Value(1.5), TX(15294), Value(0.0)}; invoke(t241297, NM(97), SITE(157813), t241298, uint32_t(6)); }); });
{ Value a2_93278 = element(b_93266, 0.0);
for (; ({ Value t241301 = a2_93278; less(t241301, element(b_93266, 1.0), 0); }); (void)(a2_93278 = add(a2_93278, Value(0.13)))) {
{
(void)({ const Value t241302 = p_93265; ({ const Value t241303[] = {listed({listed({a2_93278, Value(0.1)}), listed({add(a2_93278, Value(1.4)), Value(1.6)})}), TX(15295), Value(0.012)}; invoke(t241302, NM(156), SITE(157814), t241303, uint32_t(3)); }); });
(void)({ const Value t241304 = p_93265; ({ const Value t241305[] = {listed({listed({a2_93278, Value(0.1)}), listed({Value((num(a2_93278) - 1.4)), Value(1.6)})}), TX(15295), Value(0.012)}; invoke(t241304, NM(156), SITE(157815), t241305, uint32_t(3)); }); });
}
} }
{ double a2_93279 = std::ceil(num(element(b_93266, 0.0)));
for (; ({ double t241307 = a2_93279; less(Value(t241307), element(b_93266, 1.0), 0); }); (void)(a2_93279 = (a2_93279 + 2.4))) {
(void)({ const Value t241308 = p_93265; ({ const Value t241309[] = {Value(a2_93279), Value(0.0), Value(0.07), Value(1.72), TX(15296), Value(1.0)}; invoke(t241308, NM(97), SITE(157816), t241309, uint32_t(6)); }); });
} }
double H5_93271 = (num(get(element(l_93269, 3.0), NM(191), SITE(157817))) - 3.2);
(void)({ const Value t241310 = p_93265; ({ const Value t241311[] = {Value(H5_93271), Value(0.22), Value(3.4), Value(2.35), TX(15297)}; invoke(t241310, NM(97), SITE(157818), t241311, uint32_t(5)); }); });
{ double y_93280 = 0.45;
for (; (y_93280 < 2.5); (void)(y_93280 = (y_93280 + 0.2))) {
(void)({ const Value t241313 = p_93265; ({ const Value t241314[] = {listed({listed({Value(H5_93271), Value(y_93280)}), listed({Value((H5_93271 + 3.4)), Value(y_93280)})}), TX(15298), Value(0.012)}; invoke(t241313, NM(156), SITE(157819), t241314, uint32_t(3)); }); });
} }
(void)({ const Value t241315 = p_93265; ({ const Value t241316[] = {Value((H5_93271 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(15299)}; invoke(t241315, NM(97), SITE(157820), t241316, uint32_t(5)); }); });
(void)({ const Value t241317 = p_93265; ({ const Value t241318[] = {Value((H5_93271 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(3884)}; invoke(t241317, NM(97), SITE(157821), t241318, uint32_t(5)); }); });
(void)({ const Value t241319 = p_93265; ({ const Value t241320[] = {Value((H5_93271 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15288)}; invoke(t241319, NM(97), SITE(157822), t241320, uint32_t(5)); }); });
for (Walk t241321(listed({Value((H5_93271 + 0.2)), Value((H5_93271 + 2.9))})); t241321.next();) { Value a2_93281 = t241321.now();
(void)({ const Value t241322 = p_93265; ({ const Value t241323[] = {a2_93281, Value(0.0), Value(0.3), Value(0.24), TX(1562)}; invoke(t241322, NM(97), SITE(157823), t241323, uint32_t(5)); }); });
}
(void)({ const Value t241324 = p_93265; ({ const Value t241325[] = {TX(3558), Value((H5_93271 + 2.75)), Value(2.26), Value(0.16), TX(5047)}; invoke(t241324, NM(93), SITE(157824), t241325, uint32_t(5)); }); });
(void)({ const Value t241326[] = {p_93265, b_93266, Value(0.16), TX(15300), TX(15301), R3_93268, Value(14.0)}; call(G.wet5_4775, undefined, t241326, uint32_t(7)); });
for (Walk t241327(l_93269); t241327.next();) { Value a2_93282 = t241327.now();
{
(void)({ const Value t241328 = p_93265; ({ const Value t241329[] = {listed({listed({Value((({ Value t241330 = get(a2_93282, NM(191), SITE(157825)); (num(t241330) - (num(lengthOf(get(a2_93282, NM(1353), SITE(157826)), SITE(157827))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t241331 = get(a2_93282, NM(191), SITE(157828)); (num(t241331) - (num(lengthOf(get(a2_93282, NM(1353), SITE(157829)), SITE(157830))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(15302), Value(0.05)}; invoke(t241328, NM(156), SITE(157831), t241329, uint32_t(3)); }); });
}
}
(void)({ const Value t241332 = p_93265; ({ const Value t241333[] = {element(b_93266, 0.0), Value((-1.05)), Value(({ Value t241334 = element(b_93266, 1.0); (num(t241334) - num(element(b_93266, 0.0))); })), Value(0.14), TX(15303), Value(1.0)}; invoke(t241332, NM(97), SITE(157832), t241333, uint32_t(6)); }); });
(void)({ const Value t241335 = p_93265; ({ const Value t241336[] = {element(b_93266, 0.0), Value(G.DEEP5_4766), Value(({ Value t241337 = element(b_93266, 1.0); (num(t241337) - num(element(b_93266, 0.0))); })), Value(((-1.05) - G.DEEP5_4766)), ({ const Value t241338 = p_93265; ({ const Value t241339[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_4766), listed({Value(0.0), TX(15304)}), listed({Value(1.0), TX(5271)})}; invoke(t241338, NM(192), SITE(157833), t241339, uint32_t(6)); }); }), Value(0.0)}; invoke(t241335, NM(97), SITE(157834), t241336, uint32_t(6)); }); });
(void)({ const Value t241340[] = {p_93265, listed({listed({add(get(element(l_93269, 0.0), NM(191), SITE(157835)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_93269, 2.0), NM(191), SITE(157836))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_93269, 4.0), NM(191), SITE(157837)), Value((-0.4)), Value(0.8)}), listed({get(element(l_93269, 1.0), NM(191), SITE(157838)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_93269, 3.0), NM(191), SITE(157839)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_4776, undefined, t241340, uint32_t(2)); });
(void)({ const Value t241341 = l_93269; ({ const Value t241342[] = {Value(function(w17631, "", 2, {p_93265}, 2))}; invoke(t241341, NM(12), SITE(157840), t241342, uint32_t(1)); }); });
(void)({ const Value t241345 = ({ const Value t241343 = G.lot3_4799; ({ const Value t241344[] = {l_93269}; invoke(t241343, NM(848), SITE(157841), t241344, uint32_t(1)); }); }); ({ const Value t241346[] = {Value(function(w17632, "", 1, {p_93265}, 2))}; invoke(t241345, NM(12), SITE(157842), t241346, uint32_t(1)); }); });
Value X_93272 = ({ const Value t241347 = G.lot3_4799; ({ const Value t241348[] = {l_93269}; invoke(t241347, NM(353), SITE(157843), t241348, uint32_t(1)); }); });
for (Walk t241349(listed({Value((-1.15)), Value(1.15)})); t241349.next();) { Value a2_93287 = t241349.now();
(void)({ const Value t241350 = p_93265; ({ const Value t241351[] = {listed({listed({add(X_93272, a2_93287), Value(0.1)}), listed({add(X_93272, a2_93287), Value(2.75)})}), TX(2404), Value(0.11)}; invoke(t241350, NM(215), SITE(157844), t241351, uint32_t(3)); }); });
}
(void)({ const Value t241352 = p_93265; ({ const Value t241353[] = {Value((num(X_93272) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(15305), G.INK17_4758, Value(0.06), Value(0.03)}; invoke(t241352, NM(97), SITE(157845), t241353, uint32_t(8)); }); });
(void)({ const Value t241354 = p_93265; ({ const Value t241355[] = {Value((num(X_93272) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(15306), Value(0.0), Value(0.04)}; invoke(t241354, NM(97), SITE(157846), t241355, uint32_t(7)); }); });
return undefined;
}
// over 151946
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value p_93302 = c[0]; Value c2_93303 = c[1]; 
Value l_93304 = ({ const Value t241390 = G.lot3_4799; ({ const Value t241391[] = {c2_93303}; invoke(t241390, NM(768), SITE(157874), t241391, uint32_t(1)); }); }); Value G14_93305 = ({ const Value t241392 = G.lot3_4799; ({ const Value t241393[] = {c2_93303}; invoke(t241392, NM(180), SITE(157875), t241393, uint32_t(1)); }); }); Value X_93306 = ({ const Value t241394 = G.lot3_4799; ({ const Value t241395[] = {l_93304}; invoke(t241394, NM(353), SITE(157876), t241395, uint32_t(1)); }); }); Value T4_93307 = get(c2_93303, NM(798), SITE(157877));
(void)({ const Value t241398 = ({ const Value t241396 = G.lot3_4799; ({ const Value t241397[] = {l_93304}; invoke(t241396, NM(848), SITE(157878), t241397, uint32_t(1)); }); }); ({ const Value t241399[] = {Value(function(w17642, "", 2, {c2_93303, p_93302}, 2))}; invoke(t241398, NM(12), SITE(157879), t241399, uint32_t(1)); }); });

(void)({ const Value t241400 = p_93302; ({ const Value t241401[] = {TX(15309), X_93306, Value(3.24), Value(0.43), f17644(listed({Value(255.0), Value(226.0), Value(150.0)}), G14_93305)}; invoke(t241400, NM(93), SITE(157880), t241401, uint32_t(5)); }); });
(void)({ const Value t241402 = p_93302; ({ const Value t241403[] = {TX(15310), X_93306, Value(2.86), Value(0.2), f17644(listed({Value(255.0), Value(240.0), Value(214.0)}), G14_93305), TX(34), Value(600.0)}; invoke(t241402, NM(93), SITE(157881), t241403, uint32_t(7)); }); });
if (less(G14_93305, Value(0.01), 1)) {
{
{ double i_93322 = 0.0;
for (; (i_93322 < 15.0); (i_93322 = (i_93322 + 1.0))) {
for (Walk t241405(listed({Value(2.67), Value(3.67)})); t241405.next();) { Value y_93323 = t241405.now();
(void)({ const Value t241406 = p_93302; ({ const Value t241407[] = {Value(({ double t241408 = (num(X_93306) - 1.62); (t241408 + (i_93322 * 0.2315)); })), y_93323, Value(0.034), f17644(listed({Value(255.0), Value(232.0), Value(170.0)}), G14_93305), Value(0.0)}; invoke(t241406, NM(80), SITE(157882), t241407, uint32_t(5)); }); });
}
} }
(void)({ const Value t241409 = p_93302; ({ const Value t241410[] = {X_93306, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G14_93305))), Value(1.3)}; invoke(t241409, NM(280), SITE(157883), t241410, uint32_t(6)); }); });
}
}
Value P14_93309 = ({ const Value t241411 = G.lot3_4799; ({ const Value t241412[] = {l_93304}; invoke(t241411, NM(848), SITE(157884), t241412, uint32_t(1)); }); }); Value cols_93310 = listed({TX(3783), TX(15311), TX(15312), TX(15313)});
{ double n3_93324 = 0.0;
for (; ({ double t241414 = (n3_93324 + 1.0); less(Value(t241414), lengthOf(P14_93309, SITE(157885)), 0); }); (n3_93324 = (n3_93324 + 1.0))) {
{ double i_93325 = 1.0;
for (; (i_93325 < 14.0); (i_93325 = (i_93325 + 1.0))) {
{
double u_93326 = (i_93325 / 14.0); Value a2_93327 = ({ const Value t241416[] = {element(P14_93309, n3_93324), element(P14_93309, (n3_93324 + 1.0)), Value(u_93326)}; call(G.mix31_4760, undefined, t241416, uint32_t(3)); }); double y_93328 = (4.5 - (((0.62 * 4.0) * u_93326) * (1.0 - u_93326))); double o_93329 = ((({ double t241421 = (num(({ const Value t241417 = G.lot3_4799; ({ const Value t241418[] = {c2_93303, Value(n3_93324)}; invoke(t241417, NM(171), SITE(157886), t241418, uint32_t(2)); }); })) * (1.0 - u_93326)); Jmax(t241421, (num(({ const Value t241419 = G.lot3_4799; ({ const Value t241420[] = {c2_93303, Value((n3_93324 + 1.0))}; invoke(t241419, NM(171), SITE(157887), t241420, uint32_t(2)); }); })) * u_93326)); }) * 0.75) + 0.13); double w2_93330 = ({ double t241425 = (0.05 * std::sin(({ double t241423 = ({ double t241422 = (num(T4_93307) * 2.1); (t241422 + (i_93325 * 1.7)); }); (t241423 + n3_93324); }))); (t241425 + (0.03 * std::sin(({ double t241424 = (num(T4_93307) * 3.7); (t241424 + i_93325); })))); });
(void)({ Value t241430 = get(p_93302, NM(0), SITE(157889)); ({ const Value t241429 = ({ const Value t241427 = element(cols_93310, Jmod(({ double t241426 = i_93325; (t241426 + n3_93324); }), 4.0)); ({ const Value t241428[] = {regex(TX(6124), "g"), Value(function(w17646, "", 1, {Value(o_93329)}, 2))}; invoke(t241427, NM(1497), SITE(157888), t241428, uint32_t(2)); }); }); set(t241430, NM(49), t241429, SITE(157890)); t241429; }); });
(void)({ const Value t241431 = get(p_93302, NM(0), SITE(157891)); invoke(t241431, NM(132), SITE(157892), nullptr, uint32_t(0)); });
(void)({ const Value t241432 = get(p_93302, NM(0), SITE(157893)); ({ const Value t241433[] = {Value((num(a2_93327) - 0.09)), Value(y_93328)}; invoke(t241432, NM(139), SITE(157894), t241433, uint32_t(2)); }); });
(void)({ const Value t241434 = get(p_93302, NM(0), SITE(157895)); ({ const Value t241435[] = {add(a2_93327, Value(0.09)), Value((y_93328 - 0.01))}; invoke(t241434, NM(138), SITE(157896), t241435, uint32_t(2)); }); });
(void)({ const Value t241436 = get(p_93302, NM(0), SITE(157897)); ({ const Value t241437[] = {add(a2_93327, Value(w2_93330)), Value((y_93328 - 0.26))}; invoke(t241436, NM(138), SITE(157898), t241437, uint32_t(2)); }); });
(void)({ const Value t241438 = get(p_93302, NM(0), SITE(157899)); invoke(t241438, NM(137), SITE(157900), nullptr, uint32_t(0)); });
(void)({ const Value t241439 = get(p_93302, NM(0), SITE(157901)); invoke(t241439, NM(134), SITE(157902), nullptr, uint32_t(0)); });
}
} }
} }
double H5_93311 = (num(get(element(l_93304, 3.0), NM(191), SITE(157903))) - 3.2); Value w_93312 = ({ const Value t241440[] = {get(c2_93303, NM(93), SITE(157904)), Value(0.5), Value(0.7)}; call(G.st_4762, undefined, t241440, uint32_t(3)); });
if (truthy(w_93312)) {
{
(void)({ const Value t241441 = p_93302; ({ const Value t241442[] = {w_93312, Value(function(w17647, "", 1, {Value(H5_93311)}, 2))}; invoke(t241441, NM(952), SITE(157905), t241442, uint32_t(2)); }); });
}
}
(void)({ const Value t241443 = l_93304; ({ const Value t241444[] = {Value(function(w17648, "", 2, {c2_93303, p_93302}, 2))}; invoke(t241443, NM(12), SITE(157906), t241444, uint32_t(1)); }); });
return undefined;
}
// function 152837
Value w17729(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93716 = c.fn->held_()[0];  Value p2_93720 = c[0]; 
(void)({ const Value t242729 = p2_93720; ({ const Value t242730[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t242731 = p2_93720; ({ const Value t242732[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(15435)}), listed({Value(0.5), TX(15436)}), listed({Value(1.0), TX(15437)})}; invoke(t242731, NM(192), SITE(159071), t242732, uint32_t(7)); }); })}; invoke(t242729, NM(571), SITE(159072), t242730, uint32_t(2)); }); });
(void)({ const Value t242733 = p2_93720; ({ const Value t242734[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(15438)}; invoke(t242733, NM(97), SITE(159073), t242734, uint32_t(5)); }); });
{ double i_93721 = 0.0;
for (; (i_93721 < 11.0); (i_93721 = (i_93721 + 1.0))) {
{
double a2_93722 = ({ double t242737 = ((-1.0) + (i_93721 * 0.2)); (t242737 + (0.02 * std::sin(({ double t242736 = (num(T4_93716) * 0.6); (t242736 + i_93721); })))); }); double l_93723 = (0.07 + (0.05 * num(({ const Value t242738[] = {Value(4.0), Value(i_93721)}; call(G.hash_29, undefined, t242738, uint32_t(2)); })))); Value e_93724 = listed({Value((std::sin(a2_93722) * l_93723)), Value((0.1 + (std::cos(a2_93722) * l_93723)))});
(void)({ const Value t242739 = p2_93720; ({ const Value t242740[] = {listed({listed({Value((std::sin(a2_93722) * 0.015)), Value(0.095)}), e_93724}), TX(15439), Value(0.006)}; invoke(t242739, NM(156), SITE(159074), t242740, uint32_t(3)); }); });
for (Walk t242741(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t242741.next();) { const Value t242742 = listOf(t242741.now()); Value u_93725 = element(t242742, 0.0); Value v_93726 = element(t242742, 1.0);
(void)({ const Value t242743 = p2_93720; ({ const Value t242744[] = {add(element(e_93724, 0.0), u_93725), add(element(e_93724, 1.0), v_93726), Value(0.0125), ({ Value t242745 = listed({TX(15440), TX(15441), TX(15442)}); element(t242745, Jmod(i_93721, 3.0)); }), Value(0.0)}; invoke(t242743, NM(80), SITE(159075), t242744, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 153758
Value w17872(const Call& c) { (void)c;   const Value z_94236 = c.fn->held_()[0]; const Value top2_94241 = c.fn->held_()[1];  Value o2_94247 = c[0]; 
return Value(less(({ Value t244024 = ({ Value t244023 = element(z_94236, o2_94247); add(t244023, element(z_94236, add(o2_94247, Value(1.0)))); }); add(t244024, element(z_94236, add(o2_94247, Value(2.0)))); }), top2_94241, 3));
}
// function 153823
Value w17880(const Call& c) { (void)c;     Value p3_94312 = c[0]; 
(void)({ const Value t244185 = p3_94312; ({ const Value t244186[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15237), Value(0.0)}; invoke(t244185, NM(586), SITE(160044), t244186, uint32_t(6)); }); });
(void)({ const Value t244187 = p3_94312; ({ const Value t244188[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t244187, NM(280), SITE(160045), t244188, uint32_t(5)); }); });
(void)({ const Value t244189 = p3_94312; ({ const Value t244190[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t244189, NM(280), SITE(160046), t244190, uint32_t(6)); }); });
return undefined;
}
// live 154445
Value w17969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94655 = c.fn->held_()[0];  Value p_94659 = c[0]; Value t_94660 = c[1]; 
double x_94661 = Jmax(3.0, (6.9 - (num(({ const Value t244962[] = {get(q2_94655, NM(815), SITE(160398))}; call(G.long2_4898, undefined, t244962, uint32_t(1)); })) / 2.0))); double u_94662 = ((num(t_94660) - 2.6) / 2.4);
if (((u_94662 > 0.0) && (u_94662 < 1.0))) {
(void)({ const Value t244963 = p_94659; ({ const Value t244964[] = {Value(11.0), ({ const Value t244965[] = {Value(5.0), Value(14.0), Value((u_94662 * u_94662))}; call(G.mix37_4888, undefined, t244965, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1981), {Value(1.0), Value(1.0), Value((num(t_94660) * 20.0))})}; invoke(t244963, NM(898), SITE(160399), t244964, uint32_t(5)); }); });
}
(void)({ const Value t244966[] = {p_94659, get(q2_94655, NM(815), SITE(160400)), Value(((3.9 + (num(({ const Value t244967[] = {get(q2_94655, NM(815), SITE(160401))}; call(G.long2_4898, undefined, t244967, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_4900, undefined, t244966, uint32_t(4)); });
(void)({ const Value t244968 = p_94659; ({ const Value t244969[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(4799), Value(0.03)}; invoke(t244968, NM(215), SITE(160402), t244969, uint32_t(3)); }); });
(void)({ const Value t244970[] = {p_94659, Value(3.45), TX(2701), made(SHAPE(2506), {t_94660, TX(638), made(SHAPE(2507), {Value((0.14 * num(({ const Value t244971[] = {Value((num(t_94660) * 0.8))}; call(G.sin9_4891, undefined, t244971, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_4896, undefined, t244970, uint32_t(4)); });
return undefined;
}
// live 154967
Value w18056(const Call& c) { Globals& G = *now_; (void)c;     Value p_94882 = c[0]; Value t_94883 = c[1]; 
Value C3_94884 = listed({TX(14892), TX(3783), TX(15804), TX(15803), TX(2505), TX(15636), TX(15805), TX(15806)}); Value H5_94885 = listed({TX(15807), TX(5781), TX(4030), TX(4184), TX(15808), TX(15713)}); Value K_94886 = listed({TX(4185), TX(15809), TX(3543), TX(15810), TX(15811)}); Value A3_94887 = listed({TX(940), TX(931), TX(452), TX(2058), TX(47), TX(772), TX(955), TX(45), TX(969), TX(2058), TX(47), TX(712)});
{ double r_94888 = 1.0;
for (; (r_94888 >= 0.0); (r_94888 = (r_94888 - 1.0))) {
{ double i_94889 = 0.0;
for (; (i_94889 < 12.0); (i_94889 = (i_94889 + 1.0))) {
{
double n3_94890 = ({ double t245610 = (r_94888 * 12.0); (t245610 + i_94889); }); double a2_94891 = ({ double t245613 = ({ double t245611 = (2.35 + (i_94889 * 0.57)); (t245611 + (truthy(r_94888) ? 0.28 : 0.0)); }); (t245613 + (0.1 * (num(({ const Value t245612[] = {Value(n3_94890), Value(1.0)}; call(G.hash_29, undefined, t245612, uint32_t(2)); })) - 0.5))); }); double z_94892 = std::floor(({ Value t245616 = add(t_94883, Value((9.0 * num(({ const Value t245614[] = {Value(n3_94890), Value(2.0)}; call(G.hash_29, undefined, t245614, uint32_t(2)); }))))); (num(t245616) / (1.6 + (1.5 * num(({ const Value t245615[] = {Value(n3_94890), Value(3.0)}; call(G.hash_29, undefined, t245615, uint32_t(2)); }))))); })); Value act5_94893 = element(A3_94887, double(i32(({ Value t245618 = ({ const Value t245617[] = {Value(n3_94890), Value(z_94892), Value(4.0)}; call(G.hash_29, undefined, t245617, uint32_t(3)); }); (num(t245618) * num(lengthOf(A3_94887, SITE(160648)))); })) | i32(0.0))); Value g_94894 = add(t_94883, Value((7.0 * num(({ const Value t245619[] = {Value(n3_94890), Value(5.0)}; call(G.hash_29, undefined, t245619, uint32_t(2)); }))))); bool girl_94895 = less(({ const Value t245620[] = {Value(n3_94890), Value(6.0)}; call(G.hash_29, undefined, t245620, uint32_t(2)); }), Value(0.5), 0);
Value o_94896 = (equal(act5_94893, TX(2058)) ? made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t245621[] = {Value((num(g_94894) * 4.0))}; call(G.sin9_4891, undefined, t245621, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t245622[] = {Value((num(g_94894) * 4.0))}; call(G.sin9_4891, undefined, t245622, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(532), {act5_94893}));
(void)({ const Value t245623[] = {p_94882, Value(a2_94891), TX(925), ({ Obj* t245624 = object(11); t245624->put(NM(93), g_94894); t245624->put(NM(107), Value((0.6 + (0.1 * num(({ const Value t245625[] = {Value(n3_94890), Value(7.0)}; call(G.hash_29, undefined, t245625, uint32_t(2)); })))))); t245624->put(NM(85), Value((less(({ const Value t245626[] = {Value(n3_94890), Value(z_94892), Value(8.0)}; call(G.hash_29, undefined, t245626, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t245624->put(NM(102), element(C3_94884, double(i32((num(({ const Value t245627[] = {Value(n3_94890), Value(9.0)}; call(G.hash_29, undefined, t245627, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t245624->put(NM(103), (less(({ const Value t245628[] = {Value(n3_94890), Value(10.0)}; call(G.hash_29, undefined, t245628, uint32_t(2)); }), Value(0.5), 0) ? TX(15812) : TX(15699))); t245624->put(NM(104), element(H5_94885, double(i32((num(({ const Value t245629[] = {Value(n3_94890), Value(11.0)}; call(G.hash_29, undefined, t245629, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t245624->put(NM(105), element(K_94886, double(i32((num(({ const Value t245630[] = {Value(n3_94890), Value(12.0)}; call(G.hash_29, undefined, t245630, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t245624->put(NM(509), Value(((girl_94895 && less(({ const Value t245631[] = {Value(n3_94890), Value(13.0)}; call(G.hash_29, undefined, t245631, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t245624->put(NM(124), Value((girl_94895 ? 1.0 : 0.0))); copyInto(t245624, o_94896); t245624->put(NM(281), Value(0.0)); Value{t245624}; }), Value((truthy(r_94888) ? 0.17 : 0.0))}; call(G.man2_4896, undefined, t245623, uint32_t(5)); });
(void)({ const Value t245632 = p_94882; ({ const Value t245633[] = {Value(a2_94891), Value(0.2), Value(0.3), Value(0.03)}; invoke(t245632, NM(281), SITE(160649), t245633, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t245634[] = {p_94882, Value(1.72), TX(15813), ({ Obj* t245635 = object(4); t245635->put(NM(93), t_94883); t245635->put(NM(85), Value(((less(t_94883, Value(3.0), 1) && less(t_94883, Value(5.4), 0)) ? 1.0 : (-1.0)))); t245635->put(NM(84), TX(922)); copyInto(t245635, (less(t_94883, Value(5.4), 1) ? made(SHAPE(793), {made(SHAPE(1258), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t245635}; })}; call(G.man2_4896, undefined, t245634, uint32_t(4)); });
return undefined;
}
// function 156010
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95419 = c[0]; 
return ({ Value t247504 = G.cars5_4944; element(t247504, get(c2_95419, NM(78), SITE(162391))); });
}
// function 157107
Value w18439(const Call& c) { Globals& G = *now_; (void)c;     Value e_95550 = c[0]; 
if (!equal(get(G.S36_4966, NM(288), SITE(163052)), TX(2607))) {
(void)f18436(e_95550);
}
return undefined;
}
// function 157242
Value w18470(const Call& c) { (void)c;     Value n3_95591 = c[0]; Value v_95592 = c[1]; 
return listed({v_95592, n3_95591});
}
// display 157349
Value w18527(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248667 = ({ const bool t248662 = ((((((((!truthy(get(get(G.S36_4966, NM(1003), SITE(163493)), NM(830), SITE(163494))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163495)), NM(73), SITE(163496)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163497)), NM(1921), SITE(163498)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163499)), NM(233), SITE(163500)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163501)), NM(77), SITE(163502)))) && equal(get(get(G.S36_4966, NM(1003), SITE(163503)), NM(2230), SITE(163504)), Value(2.0))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163505)), NM(18), SITE(163506)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163507)), NM(3784), SITE(163508)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163509)), NM(3785), SITE(163510)))); !t248662 ? Value(t248662) : ({ const Value t248660 = G.TOUCH_5118; ({ const Value t248661[] = {Value(function(w18528, "", 1, {}, 2))}; invoke(t248660, NM(268), SITE(163511), t248661, uint32_t(1)); }); }); }); !truthy(t248667) ? t248667 : ({ const Value t248665 = ({ const Value t248663 = global(NM(2), SITE(163512)); ({ const Value t248664[] = {G.SPEED_70}; invoke(t248663, NM(415), SITE(163513), t248664, uint32_t(1)); }); }); ({ const Value t248666[] = {Value(function(w18529, "", 1, {}, 2))}; invoke(t248665, NM(268), SITE(163514), t248666, uint32_t(1)); }); }); });
}
// first2 157892
Value w18610(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95733 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
return ({ const Value t249103 = ({ const Value t249101 = l_95733; ({ const Value t249102[] = {Value(function(w18611, "", 1, {}, 2))}; invoke(t249101, NM(326), SITE(163879), t249102, uint32_t(1)); }); }); truthy(t249103) ? t249103 : element(l_95733, 0.0); });
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)f32, "townfolk.js:46 poolsIn"},
{(const void*)w301, "road.js:155 function"},
{(const void*)w308, "road.js:161 function"},
{(const void*)f422, "roadcars.js:75 on13"},
{(const void*)w513, "figure.js:193 phone"},
{(const void*)f673, "roadbeasts.js:42 beast"}, {(const void*)w673, "roadbeasts.js:42 beast"},
{(const void*)f764, "roadstop.js:189 P14"},
{(const void*)f805, "restplace.js:57 dim6"},
{(const void*)w874, "stationlocal.js:80 function"},
{(const void*)g910, "stationlocal.js:108 roll4"}, {(const void*)w910, "stationlocal.js:108 roll4"},
{(const void*)g921, "stationlocal.js:112 function"}, {(const void*)w921, "stationlocal.js:112 function"},
{(const void*)w1031, "stationwild.js:17 function"},
{(const void*)g1047, "stationwild.js:21 function"}, {(const void*)w1047, "stationwild.js:21 function"},
{(const void*)w1077, "stationwild.js:33 function"},
{(const void*)w1157, "stationwild.js:64 function"},
{(const void*)g1190, "stationrest.js:53 function"}, {(const void*)w1190, "stationrest.js:53 function"},
{(const void*)w1195, "stationrest.js:54 function"},
{(const void*)g1217, "stationrest.js:63 function"}, {(const void*)w1217, "stationrest.js:63 function"},
{(const void*)w1236, "stationrest.js:71 function"},
{(const void*)w1325, "stationmoon.js:16 function"},
{(const void*)w1413, "stationlife.js:229 function"},
{(const void*)w1443, "roadherd.js:76 tone"},
{(const void*)w1471, "bodylight.js:36 function"},
{(const void*)f1476, "paint.js:100 r"}, {(const void*)w1476, "paint.js:100 r"},
{(const void*)f1490, "carpipes.js:42 tube2"},
{(const void*)f1496, "carart.js:1181 f3"},
{(const void*)f1519, "carart.js:1235 f3"},
{(const void*)w1525, "carart.js:1236 function"},
{(const void*)w1593, "carart.js:1403 function"},
{(const void*)f1639, "roadcut.js:35 list4"},
{(const void*)w1712, "roadpaint.js:64 function"},
{(const void*)f1743, "roadpaint.js:83 grass2"}, {(const void*)w1743, "roadpaint.js:83 grass2"},
{(const void*)f1748, "roadpaint.js:85 go4"},
{(const void*)w1854, "light.js:134 function"},
{(const void*)f1865, "lightview.js:32 tailGlow"},
{(const void*)w1952, "roadview.js:405 function"},
{(const void*)w2284, "nevadaview.js:128 function"},
{(const void*)w2329, "nevadaland.js:62 function"},
{(const void*)w2410, "nevadacity.js:127 function"},
{(const void*)w2427, "nevadacity.js:154 function"},
{(const void*)f2449, "africahouses.js:24 q2"},
{(const void*)f2628, "asiaview.js:409 cables"},
{(const void*)w2640, "asiaplaces.js:52 function"},
{(const void*)f2712, "africaplaces.js:92 cityblock"}, {(const void*)w2712, "africaplaces.js:92 cityblock"},
{(const void*)f2719, "africaplaces.js:102 street3"},
{(const void*)f2745, "floridaview.js:84 oldbridge"},
{(const void*)f2859, "moonlock.js:49 soon2"},
{(const void*)f2912, "mooncity.js:52 y"},
{(const void*)w2951, "mooncity.js:108 function"},
{(const void*)f3074, "mooncity.js:246 census"},
{(const void*)f3121, "moonlockview.js:67 G14"},
{(const void*)w3142, "moonlockview.js:107 function"},
{(const void*)f3257, "japankit.js:172 X2"},
{(const void*)w3361, "japantokyo.js:201 function"},
{(const void*)f3364, "japantokyo.js:203 r"},
{(const void*)w3441, "japansights.js:83 function"},
{(const void*)w3691, "form3.js:180 function"},
{(const void*)f3694, "houses.js:13 clusters"},
{(const void*)w3708, "houses.js:23 sheet"},
{(const void*)w3720, "houses.js:34 at"},
{(const void*)f3756, "lineup.js:42 bone2"},
{(const void*)w3866, "solid.js:10 function"},
{(const void*)w3952, "solid.js:70 function"},
{(const void*)w3969, "solid.js:76 function"},
{(const void*)w3983, "solid.js:86 function"},
{(const void*)w4023, "traffic.js:19 function"},
{(const void*)f4089, "traffic.js:677 roofglass"},
{(const void*)w4122, "sides.js:10 function"},
{(const void*)w4274, "builder.js:105 function"},
{(const void*)f4313, "builder.js:20 bodily"}, {(const void*)w4313, "builder.js:20 bodily"},
{(const void*)f4318, "builder.js:35 buildable"},
{(const void*)w4342, "builder.js:57 idle"},
{(const void*)w4411, "career.js:335 function"},
{(const void*)w4476, "career.js:633 function"},
{(const void*)w4575, "career.js:843 function"},
{(const void*)w4805, "shopollie.js:154 at"},
{(const void*)w4807, "shopollie.js:161 view"},
{(const void*)w4938, "shopshed.js:26 function"},
{(const void*)w4984, "shopshed.js:171 at"},
{(const void*)f5000, "shopshed.js:197 stops"}, {(const void*)w5000, "shopshed.js:197 stops"},
{(const void*)w5054, "shopshed.js:254 fx"},
{(const void*)f5237, "shoplines.js:39 choose2"},
{(const void*)w5256, "shopdeal.js:9 function"},
{(const void*)w5303, "shopbig.js:12 function"},
{(const void*)w5304, "shopbig.js:12 function"},
{(const void*)w5482, "report.js:40 line"},
{(const void*)w5632, "draw.js:156 worry"},
{(const void*)w5664, "draw.js:207 setCar"},
{(const void*)w5669, "draw.js:222 constructor"},
{(const void*)w5773, "dials2.js:211 live"},
{(const void*)w5788, "dials2.js:249 back"},
{(const void*)w5998, "dials.js:286 back"},
{(const void*)w6024, "dials.js:336 live"},
{(const void*)f6119, "dials.js:482 lamp8"},
{(const void*)w6153, "leafwork.js:11 inside"},
{(const void*)w6194, "water.js:30 sill"},
{(const void*)w6195, "water.js:41 pick"},
{(const void*)w6268, "germanyview.js:99 function"},
{(const void*)w6283, "germanchurches.js:11 function"},
{(const void*)w6334, "germanydom.js:52 people"},
{(const void*)w6385, "alpsview.js:44 function"},
{(const void*)w6427, "alpsview.js:123 calves"},
{(const void*)w6456, "alpsview.js:149 busstop"},
{(const void*)w6611, "germanyland.js:65 function"},
{(const void*)w6635, "germanyland.js:162 function"},
{(const void*)w6671, "germanylittles.js:10 function"},
{(const void*)w6720, "germanylittles.js:101 plough"},
{(const void*)w6803, "roadcars.js:171 pick2"},
{(const void*)w6821, "roadhorn.js:56 ask"},
{(const void*)w6842, "roadfast.js:10 fresh"},
{(const void*)w6857, "roadfast.js:46 hunt"},
{(const void*)w6902, "roadclose.js:44 roomy"},
{(const void*)w7061, "figure.js:24 work"},
{(const void*)w7119, "figure.js:83 wipe"},
{(const void*)w7150, "figure.js:114 shiver"},
{(const void*)w7156, "figure.js:120 fall"},
{(const void*)w7160, "figure.js:125 gunup"},
{(const void*)w7408, "restplace.js:13 lookOf2"},
{(const void*)w7445, "stationlocal.js:36 function"},
{(const void*)w7467, "stationrest.js:32 function"},
{(const void*)g7519, "stationplays.js:96 function"}, {(const void*)w7519, "stationplays.js:96 function"},
{(const void*)w7586, "stationlife.js:31 function"},
{(const void*)w7666, "stationlife.js:145 all"},
{(const void*)w7688, "stationlife.js:174 function"},
{(const void*)w7792, "stationlife.js:256 tyre"},
{(const void*)w8014, "roadage.js:53 function"},
{(const void*)w8044, "roadage.js:86 make"},
{(const void*)f8049, "roadage.js:90 far6"}, {(const void*)w8049, "roadage.js:90 far6"},
{(const void*)w8085, "roadage.js:146 moon"},
{(const void*)w8099, "roadpaint.js:6 clamp8"},
{(const void*)w8150, "cloudpaint.js:155 function"},
{(const void*)w8194, "clouds.js:130 make6"},
{(const void*)w8232, "weather.js:141 under"},
{(const void*)w8352, "weatherview.js:78 function"},
{(const void*)w8586, "alpsvillage.js:16 has"},
{(const void*)w8593, "alpsvillage.js:19 lift"},
{(const void*)w8752, "alps.js:4 warm6"},
{(const void*)w8761, "alps.js:23 rock"},
{(const void*)w8915, "nevadaview.js:280 shield"},
{(const void*)w8925, "nevadaview.js:293 function"},
{(const void*)w8943, "nevadaview.js:341 roof"},
{(const void*)w8977, "nevadaland.js:31 utahjuniper"},
{(const void*)w9082, "nevadasights.js:17 beds"},
{(const void*)w9103, "nevadasights.js:40 adobe"},
{(const void*)w9128, "nevadasights.js:68 castlepark"},
{(const void*)w9181, "nevadasights.js:133 openpit"},
{(const void*)w9187, "nevadasights.js:135 function"},
{(const void*)w9213, "nevadasights.js:163 function"},
{(const void*)w9232, "nevadalittles.js:21 umbrella3"},
{(const void*)w9311, "nevadalittles.js:124 kayaks"},
{(const void*)w9367, "nevadalittles.js:190 blowntire"},
{(const void*)f9389, "nevadacity.js:51 c0"},
{(const void*)w9435, "nevada.js:4 hot"},
{(const void*)w9452, "africaplants.js:3 set5"},
{(const void*)w9650, "africaview.js:23 kraal"},
{(const void*)w9875, "asiaview.js:53 bamboo"},
{(const void*)w9915, "asiaview.js:250 function"},
{(const void*)w9998, "asiaview.js:420 roof"},
{(const void*)w10000, "asiaview.js:425 B"},
{(const void*)w10018, "asiaplaces.js:29 plain3"},
{(const void*)f10169, "africaplaces.js:146 q2"},
{(const void*)w10371, "asiabazaar.js:75 tapthe"},
{(const void*)w10479, "floridaview.js:149 function"},
{(const void*)w10667, "floridaplaces.js:158 function"},
{(const void*)w10781, "floridaplaces.js:272 function"},
{(const void*)w10819, "floridacity.js:25 at"},
{(const void*)w10868, "florida.js:67 species"},
{(const void*)w11130, "mooncity.js:123 more"},
{(const void*)w11237, "moonsights.js:24 crash"},
{(const void*)w11298, "dreamview.js:25 leap2"},
{(const void*)w11302, "dreamview.js:61 add6"},
{(const void*)w11368, "dream.js:17 laid"},
{(const void*)w11383, "japankit.js:15 higan"},
{(const void*)f11428, "japankit.js:85 sw"},
{(const void*)w11483, "japantokyo.js:35 nightly"},
{(const void*)w11566, "japanplaces.js:39 function"},
{(const void*)w11633, "japanlittles.js:18 onFloor"},
{(const void*)w11729, "japanlittles.js:121 netpile"},
{(const void*)w11771, "japancars.js:37 function"},
{(const void*)w11779, "japanview.js:18 road5"},
{(const void*)w11875, "stamps.js:39 sheetOf"},
{(const void*)w11876, "stamps.js:41 tree"},
{(const void*)w11996, "close.js:41 function"},
{(const void*)w12051, "moon.js:67 function"},
{(const void*)f12255, "moon.js:222 add9"},
{(const void*)w12303, "form3.js:148 beside3"},
{(const void*)w12325, "meet.js:1 lights"},
{(const void*)w12371, "scene.js:19 put"},
{(const void*)w12375, "scene.js:25 function"},
{(const void*)w12505, "scene.js:161 function"},
{(const void*)f12552, "scene.js:213 quad"},
{(const void*)w12568, "scene.js:239 want"},
{(const void*)w12612, "pen.js:13 function"},
{(const void*)f12656, "traffic.js:8 cut3"},
{(const void*)w12676, "traffic.js:61 slats"},
{(const void*)w12684, "traffic.js:83 back"},
{(const void*)w12732, "traffic.js:182 nose"},
{(const void*)w12781, "traffic.js:269 nose"},
{(const void*)w12808, "traffic.js:294 function"},
{(const void*)w12867, "traffic.js:420 back"},
{(const void*)w12951, "traffic.js:560 rear"},
{(const void*)w12968, "traffic.js:600 back"},
{(const void*)w13028, "traffic.js:669 lid"},
{(const void*)w13192, "young.js:434 draw"},
{(const void*)w13394, "cars3.js:62 front"},
{(const void*)f13420, "cars3.js:290 X"},
{(const void*)w13447, "cars2.js:86 rear"},
{(const void*)w13495, "groupc.js:58 dash"},
{(const void*)w13528, "hoods.js:37 draw"},
{(const void*)w13559, "hoods.js:80 function"},
{(const void*)w13611, "mirror.js:3 born"},
{(const void*)w13614, "mirror.js:7 warm11"},
{(const void*)w13689, "moonview.js:53 light"},
{(const void*)w13702, "moonview.js:85 white"},
{(const void*)w13739, "sunmap.js:25 function"},
{(const void*)w13760, "others.js:53 function"},
{(const void*)w13843, "view.js:100 function"},
{(const void*)w13892, "clocks.js:72 on"},
{(const void*)w13904, "clocks.js:139 on"},
{(const void*)w14010, "room.js:48 ln"},
{(const void*)w14072, "icons.js:3 crank3"},
{(const void*)w14258, "shopthings.js:32 d"},
{(const void*)w14289, "shopthings.js:94 boxjack"},
{(const void*)f14686, "strip.js:77 X"},
{(const void*)w14843, "crowd.js:227 function"},
{(const void*)w14977, "surroundlife.js:87 function"},
{(const void*)w14997, "surroundlife.js:108 function"},
{(const void*)w15025, "surroundlife.js:137 function"},
{(const void*)w15064, "surroundlife.js:178 function"},
{(const void*)w15114, "surroundlife.js:210 function"},
{(const void*)w15229, "surround.js:141 function"},
{(const void*)w15238, "surround.js:151 function"},
{(const void*)w15290, "surround.js:210 function"},
{(const void*)w15336, "surround.js:271 cools"},
{(const void*)w15369, "station.js:62 function"},
{(const void*)w15407, "station.js:140 hum"},
{(const void*)w15416, "station.js:151 fetch"},
{(const void*)w15423, "station.js:155 function"},
{(const void*)w15434, "station.js:178 whereabouts"},
{(const void*)w15474, "radio.js:34 function"},
{(const void*)w15589, "stage.js:115 P14"},
{(const void*)w15602, "stage.js:132 one7"},
{(const void*)w15625, "venue.js:13 height"},
{(const void*)w15630, "venue.js:28 share"},
{(const void*)w15638, "venue.js:54 floor"},
{(const void*)w15677, "roadfeel.js:9 step"},
{(const void*)w15764, "tour.js:181 function"},
{(const void*)w15820, "builder.js:10 partsOf"},
{(const void*)w15830, "career.js:14 round52"},
{(const void*)w15925, "career.js:295 dealer"},
{(const void*)w15960, "career.js:443 sitPay"},
{(const void*)w16059, "career.js:516 function"},
{(const void*)w16169, "career.js:813 southern"},
{(const void*)w16214, "career.js:889 function"},
{(const void*)w16319, "career.js:955 par"},
{(const void*)w16362, "careerrun.js:75 wait"},
{(const void*)w16477, "shopmarta.js:39 function"},
{(const void*)w16528, "shopollie.js:1 host"},
{(const void*)w16585, "shopollie.js:81 parked"},
{(const void*)w16604, "shopollie.js:102 function"},
{(const void*)w16625, "shopollie.js:109 function"},
{(const void*)w16651, "shopollie.js:148 function"},
{(const void*)w16762, "shopdrive.js:26 function"},
{(const void*)w16819, "shophome.js:33 function"},
{(const void*)w16981, "shopshed.js:80 plan"},
{(const void*)w16995, "shopshed.js:94 function"},
{(const void*)w17072, "shopacts.js:10 nuts"},
{(const void*)w17088, "shopacts.js:169 at"},
{(const void*)w17127, "shoplife.js:25 at"},
{(const void*)w17169, "shoplife.js:37 function"},
{(const void*)w17170, "shoplife.js:37 function"},
{(const void*)w17176, "shoplife.js:39 function"},
{(const void*)w17210, "shoplife.js:52 function"},
{(const void*)w17230, "shoplife.js:68 wetOf"},
{(const void*)w17296, "shopsound.js:54 drift"},
{(const void*)f17370, "shop.js:84 floor9"}, {(const void*)w17370, "shop.js:84 floor9"},
{(const void*)w17439, "shopview.js:34 function"},
{(const void*)w17480, "shopdeal.js:50 function"},
{(const void*)w17565, "shopfilm.js:46 frame"},
{(const void*)w17629, "firstplaces.js:106 function"},
{(const void*)w17630, "firstplaces.js:107 base"},
{(const void*)w17641, "firstplaces.js:120 over"},
{(const void*)w17729, "firstevening.js:141 function"},
{(const void*)w17872, "lastweek.js:54 function"},
{(const void*)w17880, "lastweek.js:69 function"},
{(const void*)w17969, "weekcard.js:102 live"},
{(const void*)w18056, "weekcard.js:158 live"},
{(const void*)w18308, "main.js:21 function"},
{(const void*)w18439, "main.js:260 function"},
{(const void*)w18470, "main.js:297 function"},
{(const void*)w18527, "main.js:337 display"},
{(const void*)w18610, "main.js:422 first2"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
