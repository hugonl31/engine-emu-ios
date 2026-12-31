#include "game.hpp"
// stretches 8979
Value f9(Value land2_7684, Value R5_7685, Value road6_7686, Value seed2_7687, Value id_7688, Value L3_7689, Value items_7690) { Globals& G = *now_; 
Value first3_7691 = ({ const Value t123[] = {land2_7684, R5_7685, road6_7686}; call(G.usual_283, undefined, t123, uint32_t(3)); }); Value out10_7692 = listed({made(SHAPE(0), {Value(0.0), first3_7691})}); Value q2_7693 = ({ const Value t127 = ({ const Value t124 = global(NM(51), SITE(86)); ({ const Value t125[] = {({ const Value t126[] = {land2_7684, R5_7685, road6_7686}; call(G.wantOf_282, undefined, t126, uint32_t(3)); })}; invoke(t124, NM(52), SITE(87), t125, uint32_t(1)); }); }); ({ const Value t128[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t127, NM(53), SITE(88), t128, uint32_t(1)); }); }); Value cell3_7694 = element(G.CELL_279, road6_7686);
if (((!truthy(lengthOf(q2_7693, SITE(89))) || !truthy(cell3_7694)) || less(L3_7689, Value(5000.0), 0))) {
return out10_7692;
}

{ Box* k_7703 = box(Value(0.0));
for (bool t129 = false;; t129 = true) { if (t129) { k_7703 = box(k_7703->v); (k_7703->v = Value((num(k_7703->v) + 1.0)));
 } if (!({ double t130 = (num(add(k_7703->v, Value(0.5))) * num(cell3_7694)); (t130 < (num(L3_7689) - 1500.0)); })) break;
{

Value u_7705 = f14(Value(0.0), seed2_7687, id_7688, k_7703); Value what_7706 = null;
for (Walk t131(q2_7693); t131.next();) { const Value t132 = listOf(t131.now()); Value name_7710 = element(t132, 0.0); Value p_7711 = element(t132, 1.0);
if (less((u_7705 = Value(({ Value t133 = u_7705; (num(t133) - (num(p_7711) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7706 = name_7710);
break;
}
}
}
if (!truthy(what_7706)) {
continue;
}
double from3_7707 = Jmax(1400.0, ({ double t134 = ((num(k_7703->v) * num(cell3_7694)) + 300.0); (t134 + (900.0 * num(f14(Value(1.0), seed2_7687, id_7688, k_7703)))); })); double to2_7708 = ({ double t136 = (num(L3_7689) - 1400.0); Jmin(t136, ({ double t135 = (num(k_7703->v) * num(cell3_7694)); (t135 + (num(cell3_7694) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7687, id_7688, k_7703)))))); })); });
if (((to2_7708 - from3_7707) < 1500.0)) {
continue;
}
if (equal(what_7706, TX(24))) {
{
Value x_7712 = Value(from3_7707); bool side7_7713 = less(f14(Value(3.0), seed2_7687, id_7688, k_7703), Value(0.5), 0);
Value l_7714 = Value(array());
while (less(x_7712, Value((to2_7708 - 900.0)), 0)) {
{
double e_7715 = Jmin(to2_7708, num(({ Value t137 = add(x_7712, Value(1500.0)); add(t137, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7714, SITE(90))), seed2_7687, id_7688, k_7703))))); })));
(void)({ const Value t138 = l_7714; ({ const Value t139[] = {listed({x_7712, Value((((to2_7708 - e_7715) < 900.0) ? to2_7708 : e_7715)), (side7_7713 ? TX(24) : TX(25))})}; invoke(t138, NM(2), SITE(91), t139, uint32_t(1)); }); });
(void)(side7_7713 = !side7_7713);
(void)(x_7712 = element(({ const Value t140 = l_7714; ({ const Value t141[] = {Value((-1.0))}; invoke(t140, NM(54), SITE(92), t141, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t142(l_7714); t142.next();) { const Value t143 = listOf(t142.now()); Value a2_7716 = element(t143, 0.0); Value b_7717 = element(t143, 1.0); Value n3_7718 = element(t143, 2.0);
if (!f11(a2_7716, b_7717, true, items_7690)) {
{
(void)({ const double t144 = 0.0; set(l_7714, NM(55), Value(t144), SITE(93)); t144; });
break;
}
} else {
(void)({ n3_7718; undefined; });
}
}
for (Walk t145(l_7714); t145.next();) { const Value t146 = listOf(t145.now()); Value a2_7719 = element(t146, 0.0); Value n3_7720 = element(t146, 2.0);
(void)({ const Value t147 = out10_7692; ({ const Value t148[] = {made(SHAPE(0), {a2_7719, n3_7720})}; invoke(t147, NM(2), SITE(94), t148, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7714, SITE(95)))) {
(void)({ const Value t149 = out10_7692; ({ const Value t150[] = {made(SHAPE(0), {element(({ const Value t151 = l_7714; ({ const Value t152[] = {Value((-1.0))}; invoke(t151, NM(54), SITE(96), t152, uint32_t(1)); }); }), 1.0), first3_7691})}; invoke(t149, NM(2), SITE(97), t150, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7707), Value(to2_7708), (!equal(what_7706, TX(26)) && !equal(what_7706, TX(27))), items_7690)) {
(void)({ const Value t153 = out10_7692; ({ const Value t154[] = {made(SHAPE(0), {Value(from3_7707), what_7706}), made(SHAPE(0), {Value(to2_7708), first3_7691})}; invoke(t153, NM(2), SITE(98), t154, uint32_t(2)); }); });
}
}
}
} }
return out10_7692;
}
// function 10302
Value w70(const Call& c) { (void)c;   const Value col_8069 = c.fn->held_()[0];  Value i_8079 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_8069, i_8079)) / 8.0)) * 8.0))));
}
// function 10659
Value w96(const Call& c) { (void)c;   const Value cx_8240 = c.fn->held_()[0]; const Value cy_8241 = c.fn->held_()[1]; Box* y02_8225 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8221 = c.fn->held_()[3];  const Value t1018 = listOf(c[0]); Value x_8243 = element(t1018, 0.0); Value y_8244 = element(t1018, 1.0); 
{ double q2_8245 = 1.0;
for (; (q2_8245 > 0.3); (void)(q2_8245 = (q2_8245 - 0.22))) {
{
Value u_8246 = add(cx_8240, Value(({ double t1020 = (num(x_8243) - num(cx_8240)); (t1020 * q2_8245); }))); Value v_8247 = add(cy_8241, Value(({ double t1021 = (num(y_8244) - num(cy_8241)); (t1021 * q2_8245); })));
if (truthy(f92(u_8246, v_8247, y02_8225, leafy_8221))) {
return listed({u_8246, v_8247});
}
}
} }
return listed({cx_8240, cy_8241});
}
// note2 10972
Value f120(Value l_8469, Value c2_8470, Value X_8428, Value Y_8429, Value out10_8431, Box* n3_8437) { Globals& G = *now_; 
if (truthy(({ const Value t1200 = ({ const Value t1199 = ({ const Value t1198 = G.quiet2_451; truthy(t1198) ? t1198 : Value(!truthy(l_8469)); }); truthy(t1199) ? t1199 : get(l_8469, NM(249), SITE(832)); }); truthy(t1200) ? t1200 : Value(less(lengthOf(l_8469, SITE(833)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1202 = listOf(({ const Value t1201[] = {get(c2_8470, NM(27), SITE(834))}; call(G.colourOf_449, undefined, t1201, uint32_t(1)); })); Value q2_8471 = element(t1202, 0.0); Value a2_8472 = element(t1202, 1.0); double al_8473 = (num(a2_8472) * num(get(c2_8470, NM(30), SITE(835))));
if (((al_8473 < 0.6) || !equal(get(c2_8470, NM(238), SITE(836)), TX(110)))) {
return undefined;
}
Value x02_8474 = Value(1000000000.0); Value x12_8475 = Value((-1000000000.0)); Value y02_8476 = Value(1000000000.0); Value y12_8477 = Value((-1000000000.0));
{ double i_8479 = 0.0;
for (; ({ double t1204 = i_8479; less(Value(t1204), lengthOf(l_8469, SITE(837)), 0); }); (i_8479 = (i_8479 + 1.0))) {
{
Value X__8480 = ({ const Value t1205[] = {element(element(l_8469, i_8479), 0.0)}; call(X_8428, undefined, t1205, uint32_t(1)); }); Value Y__8481 = ({ const Value t1206[] = {element(element(l_8469, i_8479), 1.0)}; call(Y_8429, undefined, t1206, uint32_t(1)); });
if (less(X__8480, x02_8474, 0)) {
(void)(x02_8474 = X__8480);
}
if (less(X__8480, x12_8475, 1)) {
(void)(x12_8475 = X__8480);
}
if (less(Y__8481, y02_8476, 0)) {
(void)(y02_8476 = Y__8481);
}
if (less(Y__8481, y12_8477, 1)) {
(void)(y12_8477 = Y__8481);
}
}
} }
if ((({ double t1209 = ({ Value t1207 = x12_8475; (num(t1207) - num(x02_8474)); }); (t1209 * ({ Value t1208 = y12_8477; (num(t1208) - num(y02_8476)); })); }) < 0.06)) {
return undefined;
}
Value p_8478 = Value(array());
for (Walk t1210(l_8469); t1210.next();) { const Value t1211 = listOf(t1210.now()); Value x_8482 = element(t1211, 0.0); Value y_8483 = element(t1211, 1.0);
{
Value X__8484 = ({ const Value t1212[] = {x_8482}; call(X_8428, undefined, t1212, uint32_t(1)); }); Value Y__8485 = ({ const Value t1213[] = {y_8483}; call(Y_8429, undefined, t1213, uint32_t(1)); }); Value o_8486 = element(p_8478, (num(lengthOf(p_8478, SITE(838))) - 1.0));
if ((!truthy(o_8486) || (({ double t1214 = std::fabs((num(element(o_8486, 0.0)) - num(X__8484))); (t1214 + std::fabs((num(element(o_8486, 1.0)) - num(Y__8485)))); }) > 0.02))) {
(void)({ const Value t1215 = p_8478; ({ const Value t1216[] = {listed({X__8484, Y__8485})}; invoke(t1215, NM(2), SITE(839), t1216, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_8478, SITE(840)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1217 = out10_8431; ({ const Value t1218[] = {made(SHAPE(20), {p_8478, q2_8471, Value(al_8473), Value(({ const double t1219 = num(n3_8437->v); n3_8437->v = Value((t1219 + 1.0)); t1219; })), get(l_8469, NM(15), SITE(841)), x02_8474, x12_8475, y02_8476, y12_8477})}; invoke(t1217, NM(2), SITE(842), t1218, uint32_t(1)); }); });
return undefined;
}
// function 12217
Value w197(const Call& c) { (void)c;   const Value c2_9057 = c.fn->held_()[0];  Value p_9116 = c[0]; Value i_9117 = c[1]; 
return ({ const Value t2392 = c2_9057; const Value t2393 = element(t2392, (truthy(i_9117) ? TX(116) : TX(117))); ({ const Value t2394[] = {element(p_9116, 2.0), element(p_9116, 3.0)}; call(t2393, t2392, t2394, uint32_t(2)); }); });
}
// function 12257
Value w201(const Call& c) { Globals& G = *now_; (void)c;   const Value u_9135 = c.fn->held_()[0]; const Value b_9056 = c.fn->held_()[1]; const Value c2_9057 = c.fn->held_()[2];  Value p_9136 = c[0]; Value i_9137 = c[1]; 
Value y_9138 = ({ Value t2416 = ({ const Value t2413[] = {element(p_9136, 3.0), element(p_9136, 1.0), u_9135}; call(G.mix3_257, undefined, t2413, uint32_t(3)); }); add(t2416, Value((1.2 * num(({ const Value t2414[] = {get(b_9056, NM(141), SITE(1630)), Value(3110.0), Value(({ Value t2415 = element(p_9136, 4.0); (num(t2415) / (num(get(b_9056, NM(218), SITE(1631))) * 0.3)); }))}; call(G.noise_261, undefined, t2414, uint32_t(3)); }))))); }); Value x_9139 = ({ const Value t2417[] = {element(p_9136, 2.0), element(p_9136, 0.0), u_9135}; call(G.mix3_257, undefined, t2417, uint32_t(3)); });
(void)({ const Value t2418 = c2_9057; const Value t2419 = element(t2418, (truthy(i_9137) ? TX(116) : TX(117))); ({ const Value t2420[] = {x_9139, y_9138}; call(t2419, t2418, t2420, uint32_t(2)); }); });
return undefined;
}
// function 12789
Value w211(const Call& c) { (void)c;     Value p_9250 = c[0]; 
return element(p_9250, 4.0);
}
// trend 20431
Value w329(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10178 = c.fn->held_()[0]; const Value Ha_10179 = c.fn->held_()[1]; const Value Hb_10180 = c.fn->held_()[2]; const double bulge_10256 = num(c.fn->held_()[3]);  Value x2_10257 = c[0]; 
double u_10258 = (num(x2_10257) / num(L3_10178));
return add(({ const Value t5034[] = {Ha_10179, Hb_10180, ({ const Value t5035[] = {Value(u_10258)}; call(G.S2_258, undefined, t5035, uint32_t(1)); })}; call(G.mix3_257, undefined, t5034, uint32_t(3)); }), Value((((bulge_10256 * u_10258) * (1.0 - u_10258)) * 2.0)));
}
// function 20621
Value w354(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10383 = c[0]; 
return Value(({ Value t5193 = get(q2_10383, NM(7), SITE(3284)); less(t5193, top3_10187->v, 0); }));
}
// function 20742
Value w379(const Call& c) { (void)c;   const Value base10_10232 = c.fn->held_()[0]; const Value cuts2_10235 = c.fn->held_()[1];  Value x2_10459 = c[0]; 
Value v_10460 = ({ const Value t5233 = base10_10232; truthy(t5233) ? t5233 : Value(999.0); });
for (Walk t5234(cuts2_10235); t5234.next();) { const Value t5235 = listOf(t5234.now()); Value a2_10461 = element(t5235, 0.0); Value q2_10462 = element(t5235, 1.0); Value b_10463 = element(t5235, 2.0);
if ((less(x2_10459, a2_10461, 3) && less(x2_10459, b_10463, 0))) {
(void)(v_10460 = Value(Jmin(num(v_10460), num(q2_10462))));
}
}
return (equal(v_10460, Value(999.0)) ? Value(0.0) : v_10460);
}
// function 20391
Value w418(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10592 = c[0]; 
return f393(c2_10592, TX(207), REG_10108);
}
// moved2 20403
Value f428(Value j_10608, Value key7_10609, Value before2_10610, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { 
Value c2_10611 = f427(j_10608, key7_10609, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109);
if (!truthy(c2_10611)) {
return null;
}
Value p_10612 = ({ const Value t5439 = before2_10610; ({ const Value t5440[] = {global(NM(531), SITE(3487))}; invoke(t5439, NM(53), SITE(3488), t5440, uint32_t(1)); }); }); Value ok2_10613 = Value(function(w429, "ok2", 1, {p_10612}, 2));
return (truthy(f429(c2_10611, p_10612)) ? c2_10611 : ({ const Value t5443 = ({ const Value t5441 = f424(j_10608, key7_10609, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5442[] = {ok2_10613}; invoke(t5441, NM(381), SITE(3489), t5442, uint32_t(1)); }); }); truthy(t5443) ? t5443 : null; }));
}
// seek 20793
Value f437(Value l_10626, double x_10627) { 
double a2_10628 = 0.0;
while ((({ double t5464 = (a2_10628 + 1.0); less(Value(t5464), lengthOf(l_10626, SITE(3504)), 0); }) && less(get(element(l_10626, (a2_10628 + 1.0)), NM(7), SITE(3505)), Value(x_10627), 2))) {
(a2_10628 = (a2_10628 + 1.0));
}
return element(l_10626, a2_10628);
}
// hose 33949
Value w829(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4]; const Value time_13334 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6];   
(void)({ Value t11887 = listed({listed({Value((num(x_13335) - 0.4)), Value(0.02)}), listed({Value((num(x_13335) - 0.2)), Value((num(y_13336) - 0.4))}), listed({x_13335, y_13336}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.04))})}); f796(t11887, 0.035, ({ const Value t11886[] = {TX(705)}; call(tint4_13327, undefined, t11886, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11889 = ({ const Value t11888[] = {TX(679)}; call(tint4_13327, undefined, t11888, uint32_t(1)); }); set(c2_13324, NM(179), t11889, SITE(8067)); t11889; });
(void)({ const Value t11891 = ({ const Value t11890[] = {Value(0.02), Value((0.9 * num(w_13325)))}; call(G.max2_1195, undefined, t11890, uint32_t(2)); }); set(c2_13324, NM(183), t11891, SITE(8068)); t11891; });
(void)({ const Value t11892 = c2_13324; invoke(t11892, NM(180), SITE(8069), nullptr, uint32_t(0)); });
{ double i_13370 = 0.0;
for (; (i_13370 < 6.0); (i_13370 = (i_13370 + 1.0))) {
{
Value u_13371 = f61(time_13334, 2.2, i_13370, Value(6.0), undefined); Value X_13372 = ({ Value t11894 = add(x_13335, Value(0.12)); add(t11894, Value((num(u_13371) * 1.3))); }); double Y_13373 = ({ Value t11896 = ({ Value t11895 = add(y_13336, Value(0.05)); add(t11895, Value((num(u_13371) * 0.25))); }); (num(t11896) - ((num(u_13371) * num(u_13371)) * 0.8)); });
(void)({ const Value t11897 = c2_13324; ({ const Value t11898[] = {X_13372, Value(Y_13373)}; invoke(t11897, NM(187), SITE(8070), t11898, uint32_t(2)); }); });
(void)({ const Value t11899 = c2_13324; ({ const Value t11900[] = {add(X_13372, Value(0.1)), Value((Y_13373 - 0.02))}; invoke(t11899, NM(186), SITE(8071), t11900, uint32_t(2)); }); });
}
} }
(void)({ const Value t11901 = c2_13324; invoke(t11901, NM(184), SITE(8072), nullptr, uint32_t(0)); });
return undefined;
}
// fiddle 34083
Value w865(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value L3_13323 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value x_13335 = c.fn->held_()[4]; const Value y_13336 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value c2_13324 = c.fn->held_()[7]; const Value w_13325 = c.fn->held_()[8];   
Value a2_13392 = listed({add(element(S37_13332, 0.0), Value(0.1)), add(element(S37_13332, 1.0), Value(0.07))});
(void)({ Value t12048 = listed({a2_13392, listed({add(element(L3_13323, 0.0), Value(0.1)), add(element(L3_13323, 1.0), Value(0.02))})}); f796(t12048, 0.03, ({ const Value t12047[] = {TX(742)}; call(tint4_13327, undefined, t12047, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12049[] = {add(element(a2_13392, 0.0), Value(0.06)), element(a2_13392, 1.0), Value(0.08), ({ const Value t12050[] = {TX(745)}; call(tint4_13327, undefined, t12050, uint32_t(1)); })}; call(disc_13331, undefined, t12049, uint32_t(4)); });
(void)({ const Value t12051[] = {add(element(a2_13392, 0.0), Value(0.17)), Value((num(element(a2_13392, 1.0)) - 0.005)), Value(0.065), ({ const Value t12052[] = {TX(745)}; call(tint4_13327, undefined, t12052, uint32_t(1)); })}; call(disc_13331, undefined, t12051, uint32_t(4)); });
(void)({ Value t12054 = listed({listed({Value((num(x_13335) - 0.1)), Value((num(y_13336) - 0.3))}), listed({add(x_13335, Value(0.08)), add(y_13336, Value(0.3))})}); f796(t12054, 0.014, ({ const Value t12053[] = {TX(746)}; call(tint4_13327, undefined, t12053, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// headload 34178
Value w889(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value S37_13332 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3];   
(void)({ const Value t12168[] = {listed({listed({Value((num(element(S37_13332, 0.0)) - 0.26)), add(element(S37_13332, 1.0), Value(0.34))}), listed({add(element(S37_13332, 0.0), Value(0.32)), add(element(S37_13332, 1.0), Value(0.34))}), listed({add(element(S37_13332, 0.0), Value(0.24)), add(element(S37_13332, 1.0), Value(0.52))}), listed({Value((num(element(S37_13332, 0.0)) - 0.18)), add(element(S37_13332, 1.0), Value(0.52))})}), ({ const Value t12169[] = {TX(767)}; call(tint4_13327, undefined, t12169, uint32_t(1)); })}; call(area5_13330, undefined, t12168, uint32_t(2)); });
{ double i_13396 = 0.0;
for (; (i_13396 < 4.0); (i_13396 = (i_13396 + 1.0))) {
(void)({ const Value t12171[] = {Value(({ double t12172 = (num(element(S37_13332, 0.0)) - 0.15); (t12172 + (i_13396 * 0.12)); })), add(element(S37_13332, 1.0), Value(0.55)), Value(0.07), ({ const Value t12173[] = {({ Value t12174 = listed({TX(680), TX(768), TX(761), TX(680)}); element(t12174, i_13396); })}; call(tint4_13327, undefined, t12173, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12171, uint32_t(5)); });
} }
return undefined;
}
// function 39683
Value w1103(const Call& c) { (void)c;   const Value c2_15039 = c.fn->held_()[0];   
return ({ const Value t17483 = c2_15039; invoke(t17483, NM(182), SITE(11437), nullptr, uint32_t(0)); });
}
// function 40922
Value w1273(const Call& c) { (void)c;     Value q2_15572 = c[0]; 
return Value(({ const bool t19678 = true; set(q2_15572, NM(1070), Value(t19678), SITE(12787)); t19678; }));
}
// function 40949
Value w1283(const Call& c) { (void)c;     Value a2_15590 = c[0]; 
return ({ const Value t19743 = a2_15590; ({ const Value t19744[] = {Value((-1.0))}; invoke(t19743, NM(581), SITE(12823), t19744, uint32_t(1)); }); });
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
// function 41503
Value w1372(const Call& c) { (void)c;     Value b_15779 = c[0]; 
return Value(({ const double t21035 = (-1.0); set(b_15779, NM(145), Value(t21035), SITE(13657)); t21035; }));
}
// function 41821
Value w1407(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value r_15873 = c[0]; 
return Value(({ const double t21731 = (truthy(({ const Value t21729 = S37_15864; ({ const Value t21730[] = {Value(0.8)}; invoke(t21729, NM(254), SITE(14153), t21730, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_15873, NM(916), Value(t21731), SITE(14154)); t21731; }));
}
// function 41831
Value w1411(const Call& c) { (void)c;     Value r_15876 = c[0]; 
return Value(({ const bool t21745 = true; set(r_15876, NM(1070), Value(t21745), SITE(14164)); t21745; }));
}
// function 45279
static Sleeper g1669(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_16622 = c.fn->held_()[0]; Box* t_16623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_16621 = c.fn->held_()[2];  
while (!truthy(get(r_16622, NM(499), SITE(17465)))) {
{
(void)(t_16623->v = ({ Value t26759 = t_16623->v; add(t26759, (co_await Rest{undefined})); }));
(void)({ const Value t26761 = ({ Value t26760 = get(S37_16621, NM(7), SITE(17466)); add(t26760, Value((0.05 * std::sin((num(t_16623->v) * 7.0))))); }); set(r_16622, NM(7), t26761, SITE(17467)); t26761; });
}
}
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45451
Value w1692(const Call& c) { (void)c;     Value a2_16678 = c[0]; 
(void)({ const Value t27162 = ({ 0.0; undefined; }); set(a2_16678, NM(58), t27162, SITE(17744)); t27162; });
(void)({ const Value t27163 = a2_16678; const Value t27165 = get(t27163, NM(7), SITE(17745)); const double t27166 = (num(t27165) - 1.0); set(t27163, NM(7), Value(t27166), SITE(17746)); t27166; });
return undefined;
}
// h4 51252
Value f1825(double q2_18004, Value H6_17873, Value r_17967, double I2_17983) { Globals& G = *now_; 
return ({ const Value t29963[] = {get(H6_17873, NM(137), SITE(19622)), Value(((3200.0 + (num(get(r_17967, NM(1222), SITE(19623))) * 16.0)) + q2_18004)), Value(I2_17983)}; call(G.hash_260, undefined, t29963, uint32_t(3)); });
}
// function 56125
Value w1945(const Call& c) { (void)c;     Value v_18879 = c[0]; 
return Value(Jround((num(v_18879) * 24.0)));
}
// ends4 56256
double f1962(Value X_18993, double w_18994, Value t_18961) { 
return Jmin(1.0, Jmax(0.0, (({ double t31866 = (num(X_18993) - num(get(t_18961, NM(126), SITE(20783)))); Jmin(t31866, (num(get(t_18961, NM(127), SITE(20784))) - num(X_18993))); }) / w_18994)));
}
// function 57056
Value w2052(const Call& c) { Globals& G = *now_; (void)c;   const double b_19596 = num(c.fn->held_()[0]);  Value u_19600 = c[0]; 
double o_19601 = (({ double t32950 = Jround(({ Value t32949 = ({ const Value t32948[] = {u_19600}; call(G.clamp4_256, undefined, t32948, uint32_t(1)); }); (num(t32949) * (G.TX_1927 - 1.0)); })); (t32950 * num(G.NV_1901)); }) * 3.0);
return ({ Value t32951 = f2047(o_19601, Value(0.8), undefined); f2051(t32951, f2047(o_19601, Value(13.0), undefined), b_19596); });
}
// function 57118
Value w2062(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value r_19646 = c[0]; Value p_19647 = c[1]; 
return ({ const Value t33018[] = {L3_19406, get(L3_19406, NM(133), SITE(21256)), Value((num(r_19646) * 0.97)), p_19647}; call(G.window__1937, undefined, t33018, uint32_t(4)); });
}
// drifts 59445
Value f2131(double n3_20588, Value z_20589, Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* c2_19900, Value world_19902, Box* PY_19937, Box* land2_19918, Box* PX_19936, Box* L3_19957, Box* white2_19951, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double m3_20590 = (num(f3_19921->v) / num(add(z_20589, dz_19913->v))); Value z2_20591 = element(G.Z3_1965, (n3_20588 + 1.0)); double G17_20592 = 34.0; double a2_20593 = (std::floor(((num(s2_19923->v) - ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22968)))) / m3_20590)) / G17_20592)) - 1.0); double b_20594 = (std::ceil((num(add(s2_19923->v, Value(((num(right_19935->v) - num(carX_19931->v)) / m3_20590)))) / G17_20592)) + 1.0);
(void)({ const Value t35598 = c2_19900->v; invoke(t35598, NM(180), SITE(22969), nullptr, uint32_t(0)); });
{ double i_20595 = a2_20593;
for (; (i_20595 <= b_20594); (i_20595 = (i_20595 + 1.0))) {
{
if (less(({ const Value t35600[] = {get(world_19902, NM(137), SITE(22970)), Value((840.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35600, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20596 = (num(({ double t35602 = i_20595; add(Value(t35602), ({ const Value t35601[] = {get(world_19902, NM(137), SITE(22971)), Value((841.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35601, uint32_t(3)); })); })) * G17_20592); double u_20597 = (0.15 + (0.7 * num(({ const Value t35603[] = {get(world_19902, NM(137), SITE(22972)), Value((842.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35603, uint32_t(3)); })))); double w2_20598 = (7.0 + (20.0 * num(({ const Value t35604[] = {get(world_19902, NM(137), SITE(22973)), Value((843.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35604, uint32_t(3)); })))); Value x_20600 = f2364(Value(X_20596), ({ const Value t35605[] = {z_20589, z2_20591, Value(u_20597)}; call(G.mix3_257, undefined, t35605, uint32_t(3)); }), carX_19931, s2_19923, f3_19921, dz_19913); Value y_20601 = f2132(X_20596, PY_19937, land2_19918, z_20589, z2_20591, u_20597, yh_19933, H0_19930, f3_19921, dz_19913); Value y12_20602 = f2132((X_20596 + w2_20598), PY_19937, land2_19918, z_20589, z2_20591, u_20597, yh_19933, H0_19930, f3_19921, dz_19913); double mm_20603 = (num(f3_19921->v) / num(add(({ const Value t35606[] = {z_20589, z2_20591, Value(u_20597)}; call(G.mix3_257, undefined, t35606, uint32_t(3)); }), dz_19913->v)));
if ((less(y12_20602, Value((num(y_20601) - 30.0)), 0) || less(y12_20602, add(y_20601, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t35607 = c2_19900->v; ({ const Value t35608[] = {x_20600, y_20601}; invoke(t35607, NM(187), SITE(22974), t35608, uint32_t(2)); }); });
(void)({ const Value t35609 = c2_19900->v; ({ const Value t35610[] = {add(x_20600, Value(((w2_20598 * 0.4) * mm_20603))), Value(((num(add(y_20601, y12_20602)) / 2.0) - (0.5 * mm_20603))), add(x_20600, Value((w2_20598 * mm_20603))), y12_20602}; invoke(t35609, NM(243), SITE(22975), t35610, uint32_t(4)); }); });
(void)({ const Value t35611 = c2_19900->v; ({ const Value t35612[] = {add(x_20600, Value(((w2_20598 * 0.5) * mm_20603))), Value(((num(add(y_20601, y12_20602)) / 2.0) + (0.45 * mm_20603))), x_20600, y_20601}; invoke(t35611, NM(243), SITE(22976), t35612, uint32_t(4)); }); });
}
} }
(void)({ Value t35616 = c2_19900->v; ({ const Value t35615 = ({ const Value t35613[] = {({ const Value t35614[] = {get(L3_19957->v, NM(79), SITE(22977)), get(L3_19957->v, NM(13), SITE(22978)), Value(0.5)}; call(G.mixc2_1897, undefined, t35614, uint32_t(3)); }), Value(((0.15 * num(get(L3_19957->v, NM(293), SITE(22979)))) * num(white2_19951->v)))}; call(G.css2_1896, undefined, t35613, uint32_t(2)); }); set(t35616, NM(27), t35615, SITE(22980)); t35615; }); });
(void)({ const Value t35617 = c2_19900->v; invoke(t35617, NM(182), SITE(22981), nullptr, uint32_t(0)); });
(void)({ const Value t35618 = c2_19900->v; invoke(t35618, NM(180), SITE(22982), nullptr, uint32_t(0)); });
{ double i_20605 = double(i32(a2_20593) >> (u32(2.0) & 31));
for (; (i_20605 <= double(i32(b_20594) >> (u32(2.0) & 31))); (i_20605 = (i_20605 + 1.0))) {
if (less(({ const Value t35620[] = {get(world_19902, NM(137), SITE(22983)), Value((845.0 + n3_20588)), Value(i_20605)}; call(G.hash_260, undefined, t35620, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_20606 = ((i_20605 * G17_20592) * 4.0); double up6_20607 = ((1.5 * num(({ const Value t35621[] = {get(world_19902, NM(137), SITE(22984)), Value((846.0 + n3_20588)), Value(i_20605)}; call(G.hash_260, undefined, t35621, uint32_t(3)); }))) - 0.75);
{ double q2_20608 = 0.0;
for (; (q2_20608 < 22.0); (q2_20608 = (q2_20608 + 1.0))) {
{
double X13_20609 = (X_20606 + (q2_20608 * 1.5)); Value k2_20610 = ({ const Value t35623[] = {Value(({ double t35624 = (0.5 + (up6_20607 * ((q2_20608 / 22.0) - 0.5))); (t35624 + (0.06 * std::sin((q2_20608 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_256, undefined, t35623, uint32_t(3)); }); Value x_20611 = f2364(Value(X13_20609), ({ const Value t35625[] = {z_20589, z2_20591, k2_20610}; call(G.mix3_257, undefined, t35625, uint32_t(3)); }), carX_19931, s2_19923, f3_19921, dz_19913);
if ((less(x_20611, get(box10_19901, NM(7), SITE(22985)), 0) || less(x_20611, right_19935->v, 1))) {
continue;
}
Value y_20612 = ({ const Value t35626[] = {Value(f2365(({ const Value t35627 = land2_19918->v; ({ const Value t35628[] = {Value(X13_20609), z_20589}; invoke(t35627, NM(54), SITE(22986), t35628, uint32_t(2)); }); }), z_20589, yh_19933, H0_19930, f3_19921, dz_19913)), Value(f2365(({ const Value t35629 = land2_19918->v; ({ const Value t35630[] = {Value(X13_20609), z2_20591}; invoke(t35629, NM(54), SITE(22987), t35630, uint32_t(2)); }); }), z2_20591, yh_19933, H0_19930, f3_19921, dz_19913)), k2_20610}; call(G.mix3_257, undefined, t35626, uint32_t(3)); });
(void)({ const Value t35631 = c2_19900->v; ({ const Value t35632[] = {x_20611, add(y_20612, Value(double(i32(q2_20608) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t35631, NM(245), SITE(22988), t35632, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t35636 = c2_19900->v; ({ const Value t35635 = ({ const Value t35633[] = {({ const Value t35634[] = {get(L3_19957->v, NM(79), SITE(22989)), get(L3_19957->v, NM(13), SITE(22990)), Value(0.4)}; call(G.mixc2_1897, undefined, t35634, uint32_t(3)); }), Value(((0.35 * num(get(L3_19957->v, NM(293), SITE(22991)))) * num(white2_19951->v)))}; call(G.css2_1896, undefined, t35633, uint32_t(2)); }); set(t35636, NM(27), t35635, SITE(22992)); t35635; }); });
(void)({ const Value t35637 = c2_19900->v; invoke(t35637, NM(182), SITE(22993), nullptr, uint32_t(0)); });
return undefined;
}
// function 61420
Value w2269(const Call& c) { (void)c;   const double X_21638 = num(c.fn->held_()[0]);  Value g_21641 = c[0]; 
return Value(((equal(get(g_21641, NM(57), SITE(24608)), TX(49)) && (X_21638 > (num(get(g_21641, NM(78), SITE(24609))) - 3.0))) && less(Value(X_21638), add(get(g_21641, NM(76), SITE(24610)), Value(3.0)), 0)));
}
// function 61626
Value w2298(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21782 = c[0]; Value i_21783 = c[1]; 
return ({ const Value t38968 = c2_19900->v; const Value t38969 = element(t38968, (truthy(i_21783) ? TX(116) : TX(117))); ({ Arr* t38970 = array(1); spread(t38970, p_21782); const Value t38970r = call(t38969, t38968, t38970->a, uint32_t(t38970->n)); keep(t38970); t38970r; }); });
}
// function 62101
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22030 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22026 = c.fn->held_()[2]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22025 = c.fn->held_()[4]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19903 = c.fn->held_()[7]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_22049 = c[0]; 
return ({ const Value t39652[] = {f2329(h5_22049, kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t39652, uint32_t(1)); });
}
// function 58318
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22345 = c[0]; Value i_22346 = c[1]; 
return Value(Jmax(num(q2_22345), num(({ const Value t40308[] = {Value((num(get(i_22346, NM(76), SITE(25676))) - num(own9_19908->v))), Value(6.0), Value(60.0)}; call(G.ease_259, undefined, t40308, uint32_t(3)); }))));
}
// function 58854
Value w2423(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_22516 = c[0]; 
Value X_22517 = ({ Value t40571 = get(i_22516, NM(78), SITE(25854)); f2364(t40571, get(i_22516, NM(139), SITE(25855)), carX_19931, s2_19923, f3_19921, dz_19913); }); double far7_22518 = Jmax(260.0, ({ double t40576 = (num(add(Value(150.0), ({ const Value t40575 = ({ Value t40573; t40573 = ({ const Value t40574 = get(get(world_19902, NM(79), SITE(25856)), NM(1531), SITE(25857)); if (t40574.none()) goto L40572; element(t40574, get(i_22516, NM(116), SITE(25858))); }); L40572: t40573; }); truthy(t40575) ? t40575 : Value(0.0); }))) * num(f3_19921->v)); (t40576 / num(add(get(i_22516, NM(139), SITE(25859)), dz_19913->v))); }));
return Value(((less(X_22517, Value((num(get(box10_19901, NM(7), SITE(25860))) - far7_22518)), 1) && less(X_22517, add(right_19935->v, Value(far7_22518)), 0)) || ({ double t40581 = std::fabs((num(get(i_22516, NM(78), SITE(25861))) - num(s2_19923->v))); less(Value(t40581), (equal(get(i_22516, NM(116), SITE(25865)), TX(1866)) ? Value(3200.0) : ({ const Value t40580 = ({ Value t40578; t40578 = ({ const Value t40579 = get(get(world_19902, NM(79), SITE(25862)), NM(1531), SITE(25863)); if (t40579.none()) goto L40577; element(t40579, get(i_22516, NM(116), SITE(25864))); }); L40577: t40578; }); truthy(t40580) ? t40580 : Value(0.0); })), 0); })));
}
// function 59145
Value w2446(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22556 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19902 = c.fn->held_()[3];  Value X_22644 = c[0]; 
return (less(z_22556, Value(80.0), 1) ? ({ const Value t40658 = land2_19918->v; ({ const Value t40659[] = {X_22644, ({ Value t40660 = G.Z3_1965; element(t40660, add(n3_22555->v, Value(1.0))); })}; invoke(t40658, NM(54), SITE(25901), t40659, uint32_t(2)); }); }) : ({ const Value t40661[] = {({ const Value t40662 = land2_19918->v; ({ const Value t40663[] = {X_22644, Value(53.0)}; invoke(t40662, NM(54), SITE(25902), t40663, uint32_t(2)); }); }), ({ const Value t40664 = world_19902; ({ const Value t40665[] = {X_22644}; invoke(t40664, NM(42), SITE(25903), t40665, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_257, undefined, t40661, uint32_t(3)); }));
}
// function 62640
Value w2479(const Call& c) { (void)c;   const Value T6_22800 = c.fn->held_()[0]; const Value x_22791 = c.fn->held_()[1]; const Value dir_22784 = c.fn->held_()[2]; const double lean5_22803 = num(c.fn->held_()[3]);  Value a2_22822 = c[0]; 
return ({ const Value t40853 = listed({get(T6_22800, NM(257), SITE(26049)), get(T6_22800, NM(258), SITE(26050))}); ({ const Value t40854[] = {Value(function(w2480, "", 1, {x_22791, dir_22784, a2_22822, Value(lean5_22803)}, 2))}; invoke(t40853, NM(16), SITE(26051), t40854, uint32_t(1)); }); });
}
// free4 62749
Value f2496(double l2_22926, double t_22927, Value r_22928, double b2_22929, Value ax2_22883, double ay2_22884) { Globals& G = *now_; 
return ({ const Value t41134[] = {Value(((({ double t41135 = ((l2_22926 - num(ax2_22883)) - 4.0); Jmax(Jmax(Jmax(t41135, ((num(ax2_22883) - 4.0) - num(r_22928))), ((t_22927 - ay2_22884) + 1.0)), ((ay2_22884 - 8.0) - b2_22929)); }) - 0.5) / 6.0))}; call(G.clamp4_256, undefined, t41134, uint32_t(1)); });
}
// hut3 64339
Value f2519(Value K_23045, Value x_23046, Value y_23047, Value m3_23048, Value o_23049) { Globals& G = *now_; 
const Value t41382 = K_23045; needObject(t41382); Value c2_23050 = get(t41382, NM(160), SITE(26455)); Value css12_23051 = get(t41382, NM(263), SITE(26456)); Value mixc17_23052 = get(t41382, NM(264), SITE(26457)); Value L3_23053 = get(t41382, NM(192), SITE(26458)); Value type_23055 = get(({ const Value t41383 = get(K_23045, NM(150), SITE(26459)); ({ const Value t41384[] = {get(o_23049, NM(114), SITE(26460)), Value(12.0)}; invoke(t41383, NM(54), SITE(26461), t41384, uint32_t(2)); }); }), NM(404), SITE(26462)); Value k_23056 = ({ const Value t41385 = element(G.HOUSE_2101, type_23055); !t41385.none() ? t41385 : Value(5.0); }); Value dim15_23057 = Value(function(w2521, "dim15", 1, {css12_23051, mixc17_23052, K_23045, o_23049, L3_23053}, 2)); Value X_23059 = Value(function(w2523, "X", 1, {x_23046, m3_23048}, 2)); Value Yb_23060 = Value(function(w2524, "Yb", 1, {y_23047, m3_23048}, 2));
(void)({ const Value t41390 = ({ const Value t41386[] = {({ const Value t41387[] = {get(K_23045, NM(49), SITE(26463)), get(L3_23053, NM(303), SITE(26464)), ({ const Value t41388 = K_23045; ({ const Value t41389[] = {get(o_23049, NM(139), SITE(26465))}; invoke(t41388, NM(319), SITE(26466), t41389, uint32_t(1)); }); })}; call(mixc17_23052, undefined, t41387, uint32_t(3)); }), Value((less(get(o_23049, NM(139), SITE(26467)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_23051, undefined, t41386, uint32_t(2)); }); set(c2_23050, NM(179), t41390, SITE(26468)); t41390; });
(void)({ const double t41391 = 0.7; set(c2_23050, NM(183), Value(t41391), SITE(26469)); t41391; });
Value walls2_23062 = Value(array()); Value WOOD7_23065 = ({ Value t41392 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t41392, double(i32((num(f2520(3.0, K_23045, o_23049)) * 4.0)) | i32(0.0))); }); double w_23066 = (9.0 + (4.0 * num(f2520(2.0, K_23045, o_23049))));
double W9_23067 = w_23066;
if (equal(k_23056, Value(0.0))) {
{
Value q2_23089 = ({ Value t41393 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t41393, double(i32((num(f2520(4.0, K_23045, o_23049)) * 5.0)) | i32(0.0))); });
(void)({ double t41394 = (W9_23067 = w_23066); double t41395 = (6.0 + (3.0 * double(less(f2520(5.0, K_23045, o_23049), Value(0.4), 0)))); f2527(0.0, t41394, t41395, 1.8, q2_23089, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26470)))) {
{
(void)({ Value t41396 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2527((w_23066 + 0.4), 7.0, 5.0, 1.4, t41396, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
(void)(W9_23067 = (W9_23067 + 7.0));
}
}
if ((less(f2520(6.0, K_23045, o_23049), Value(0.5), 0) && less(m3_23048, Value(0.5), 1))) {
(void)({ Value t41397 = listed({listed({Value((W9_23067 + 2.0)), Value(0.0)}), listed({Value((W9_23067 + 1.2)), Value(4.0)}), listed({Value((W9_23067 + 2.4)), Value(13.0)}), listed({Value((W9_23067 + 3.6)), Value(4.0)}), listed({Value((W9_23067 + 2.8)), Value(0.0)})}); f2525(t41397, f2521(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
if (equal(k_23056, Value(1.0))) {
{
(void)({ double t41399 = (W9_23067 = (w_23066 + 3.0)); Value t41400 = ({ Value t41398 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t41398, double(i32((num(f2520(4.0, K_23045, o_23049)) * 3.0)) | i32(0.0))); }); f2526(0.0, t41399, 7.4, 2.8, t41400, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26471)))) {
(void)({ double t41401 = W9_23067; f2527(t41401, 12.0, 6.0, 2.4, WOOD7_23065, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
if (equal(k_23056, Value(2.0))) {
{
(void)({ double t41402 = (W9_23067 = (w_23066 * 0.7)); Value t41403 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2526(0.0, t41402, 2.6, 2.0, t41403, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
} else {
if (equal(k_23056, Value(3.0))) {
{
(void)({ double t41404 = (W9_23067 = (w_23066 * 0.85)); Value t41405 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2526(0.0, t41404, 5.0, 2.4, t41405, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_23065, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26472)))) {
(void)({ double t41406 = (W9_23067 + 3.0); f2527(t41406, 11.0, 3.6, 2.6, WOOD7_23065, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
if (equal(k_23056, Value(4.0))) {
{
if (less(f2520(4.0, K_23045, o_23049), Value(0.5), 0)) {
(void)({ double t41407 = (W9_23067 = (w_23066 * 0.8)); Value t41408 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2526(0.0, t41407, 7.0, 2.8, t41408, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
} else {
(void)({ double t41409 = (W9_23067 = (w_23066 * 0.8)); Value t41410 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t41411 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2526(0.0, t41409, 6.4, 2.8, t41410, t41411, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
if (truthy(get(o_23049, NM(34), SITE(26473)))) {
(void)({ double t41412 = (W9_23067 + 1.0); Value t41413 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2526(t41412, 6.0, 5.0, 2.4, t41413, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
{
(void)({ double t41414 = (W9_23067 = (w_23066 + 1.0)); Value t41415 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2526(0.0, t41414, 6.0, 3.2, t41415, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_23065, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26474)))) {
(void)({ double t41416 = W9_23067; f2527(t41416, 13.0, 4.8, 3.2, WOOD7_23065, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
}
}
}
}
}
if (less(m3_23048, Value(0.6), 1)) {
(void)({ const Value t41417[] = {c2_23050, walls2_23062, X_23059, Yb_23060, m3_23048, dim15_23057}; call(G.panes_744, undefined, t41417, uint32_t(6)); });
}
if (less(get(o_23049, NM(225), SITE(26475)), Value(0.01), 1)) {
{
Value s2_23090 = ({ const Value t41418[] = {Value((1.5 * num(m3_23048))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t41418, uint32_t(3)); });
(void)({ const Value t41420 = ({ const Value t41419[] = {G.WARM4_460, get(o_23049, NM(225), SITE(26476))}; call(css12_23051, undefined, t41419, uint32_t(2)); }); set(c2_23050, NM(27), t41420, SITE(26477)); t41420; });
(void)({ const Value t41421 = c2_23050; ({ const Value t41422[] = {f2523(Value((W9_23067 * 0.2)), x_23046, m3_23048), Value(f2524(Value(2.6), y_23047, m3_23048)), s2_23090, Value((num(s2_23090) * 1.1))}; invoke(t41421, NM(46), SITE(26478), t41422, uint32_t(4)); }); });
if (less(f2520(8.0, K_23045, o_23049), Value(0.6), 0)) {
(void)({ const Value t41423 = c2_23050; ({ const Value t41424[] = {f2523(Value((W9_23067 * 0.62)), x_23046, m3_23048), Value(f2524(Value(2.6), y_23047, m3_23048)), s2_23090, Value((num(s2_23090) * 1.1))}; invoke(t41423, NM(46), SITE(26479), t41424, uint32_t(4)); }); });
}
if (less(f2520(9.0, K_23045, o_23049), Value(0.4), 0)) {
(void)({ const Value t41425 = c2_23050; ({ const Value t41426[] = {f2523(Value((W9_23067 * 0.4)), x_23046, m3_23048), Value(f2524(Value(5.0), y_23047, m3_23048)), s2_23090, s2_23090}; invoke(t41425, NM(46), SITE(26480), t41426, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2519(const Call& c) { (void)c;  return Value(f2519(c[0], c[1], c[2], c[3], c[4])); }
// function 68354
Value w2682(const Call& c) { (void)c;   const double w_24097 = num(c.fn->held_()[0]); const double g_24105 = num(c.fn->held_()[1]);  Value b_24117 = c[0]; 
return listed({listed({Value(((w_24097 - g_24105) + 0.7)), b_24117}), listed({Value((w_24097 - 0.7)), b_24117})});
}
// house3 78910
Value f2927(Value K_25912, Value P15_25913, Value r_25914, Value mat5_25915, Value i_25916, double W9_25917, Value X_25918) { Globals& G = *now_; 
const Value t47421 = K_25912; needObject(t47421); Value L3_25919 = get(t47421, NM(192), SITE(30154)); double fl_25920 = (1.0 + double(i32((Jpow(num(({ const Value t47422[] = {Value(1.0)}; call(r_25914, undefined, t47422, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_25921 = 3.5; double h4_25922 = 3.05; double top3_25923 = (H0_25921 + ((fl_25920 - 1.0) * h4_25922)); Value wall5_25924 = ({ const Value t47423[] = {({ Value t47425 = G.WASH_2557; element(t47425, double(i32((num(({ const Value t47424[] = {Value(2.0)}; call(r_25914, undefined, t47424, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47423, uint32_t(1)); }); Value trim_25925 = ({ const Value t47426[] = {({ Value t47428 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t47428, double(i32((num(({ const Value t47427[] = {Value(3.0)}; call(r_25914, undefined, t47427, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47426, uint32_t(1)); }); Value dark5_25926 = ({ const Value t47429[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_25915, undefined, t47429, uint32_t(1)); }); bool big3_25927 = less(get(P15_25913, NM(265), SITE(30155)), Value(5.0), 1); double t_25928 = Jmod((Jmod(num(get(get(K_25912, NM(152), SITE(30156)), NM(153), SITE(30157))), 24.0) + 24.0), 24.0); bool open11_25929 = ((t_25928 > (5.6 - (1.5 * num(({ const Value t47430[] = {Value(4.0)}; call(r_25914, undefined, t47430, uint32_t(1)); }))))) && (t_25928 < (21.0 + (3.0 * num(({ const Value t47431[] = {Value(5.0)}; call(r_25914, undefined, t47431, uint32_t(1)); })))))); Value col_25930 = ({ Value t47434 = G.NEON3_2508; element(t47434, ({ Value t47433 = G.COLS3_2509; element(t47433, double(i32((num(({ const Value t47432[] = {Value(6.0)}; call(r_25914, undefined, t47432, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_25931 = (W9_25917 + 0.03); double k5_25932 = double(i32((num(({ const Value t47435[] = {Value(26.0)}; call(r_25914, undefined, t47435, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_25920 == 1.0) && less(({ const Value t47436[] = {Value(7.0)}; call(r_25914, undefined, t47436, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t47437 = P15_25913; ({ const Value t47438[] = {Value(0.0), Value(0.0), Value(w_25931), Value(2.8), wall5_25924}; invoke(t47437, NM(113), SITE(30158), t47438, uint32_t(5)); }); });
(void)({ const Value t47439 = P15_25913; ({ const Value t47440[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_25931 - 0.5)), Value(4.6)}), listed({Value((w_25931 + 0.2)), Value(2.6)})}), ({ const Value t47441[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_25915, undefined, t47441, uint32_t(1)); })}; invoke(t47439, NM(275), SITE(30159), t47440, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t47442 = P15_25913; ({ const Value t47443[] = {Value(0.0), Value(0.0), Value(w_25931), Value(top3_25923), wall5_25924}; invoke(t47442, NM(113), SITE(30160), t47443, uint32_t(5)); }); });
(void)({ const Value t47444 = P15_25913; ({ const Value t47445[] = {Value((-0.05)), Value((top3_25923 - 0.1)), Value((w_25931 + 0.1)), Value(0.55), trim_25925}; invoke(t47444, NM(113), SITE(30161), t47445, uint32_t(5)); }); });
if (less(({ const Value t47446[] = {Value(8.0)}; call(r_25914, undefined, t47446, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t47447 = P15_25913; ({ const Value t47448[] = {Value((w_25931 * 0.55)), Value((top3_25923 + 0.45)), Value(1.5), Value(1.1), ({ const Value t47449[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_25915, undefined, t47449, uint32_t(1)); })}; invoke(t47447, NM(113), SITE(30162), t47448, uint32_t(5)); }); });
(void)({ const Value t47450 = P15_25913; ({ const Value t47451[] = {listed({listed({listed({Value((w_25931 * 0.6)), Value(top3_25923)}), listed({Value((w_25931 * 0.6)), Value((top3_25923 + 0.5))})}), listed({listed({Value(((w_25931 * 0.6) + 1.2)), Value(top3_25923)}), listed({Value(((w_25931 * 0.6) + 1.2)), Value((top3_25923 + 0.5))})})})}; invoke(t47450, NM(276), SITE(30163), t47451, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t47452[] = {Value(8.0)}; call(r_25914, undefined, t47452, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t47453 = P15_25913; ({ const Value t47454[] = {listed({listed({Value(0.3), Value((top3_25923 + 0.4))}), listed({Value(0.3), Value((top3_25923 + 2.4))}), listed({Value((w_25931 - 0.4)), Value((top3_25923 + 2.7))}), listed({Value((w_25931 - 0.4)), Value((top3_25923 + 0.4))})}), ({ const Value t47455 = K_25912; ({ const Value t47456[] = {({ const Value t47457 = K_25912; ({ const Value t47458[] = {({ const Value t47459 = L3_25919; ({ const Value t47460[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t47459, NM(297), SITE(30164), t47460, uint32_t(1)); }); }), get(L3_25919, NM(79), SITE(30165)), Value(0.3)}; invoke(t47457, NM(264), SITE(30166), t47458, uint32_t(3)); }); })}; invoke(t47455, NM(263), SITE(30167), t47456, uint32_t(1)); }); })}; invoke(t47453, NM(275), SITE(30168), t47454, uint32_t(2)); }); });
(void)({ const Value t47461 = P15_25913; ({ const Value t47462[] = {listed({listed({Value((-0.2)), Value((top3_25923 + 2.3))}), listed({Value((-0.2)), Value((top3_25923 + 2.5))}), listed({Value(w_25931), Value((top3_25923 + 2.9))}), listed({Value(w_25931), Value((top3_25923 + 2.7))})}), ({ const Value t47463[] = {({ Value t47465 = G.TIN3_2555; element(t47465, double(i32((num(({ const Value t47464[] = {Value(9.0)}; call(r_25914, undefined, t47464, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47463, uint32_t(1)); })}; invoke(t47461, NM(275), SITE(30169), t47462, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47466 = P15_25913; ({ const Value t47467[] = {listed({listed({listed({Value(0.8), Value((top3_25923 + 0.4))}), listed({Value(0.8), Value((top3_25923 + 3.4))})}), listed({listed({Value(0.3), Value((top3_25923 + 3.0))}), listed({Value(1.4), Value((top3_25923 + 3.0))})}), listed({listed({Value(0.4), Value((top3_25923 + 2.6))}), listed({Value(1.3), Value((top3_25923 + 2.6))})})})}; invoke(t47466, NM(276), SITE(30170), t47467, uint32_t(1)); }); });
}
}
}
}
{ double e_25935 = 1.0;
for (; (e_25935 < fl_25920); (e_25935 = (e_25935 + 1.0))) {
{
double y_25936 = (H0_25921 + ((e_25935 - 1.0) * h4_25922)); Value k_25937 = ({ const Value t47469[] = {Value((20.0 + e_25935))}; call(r_25914, undefined, t47469, uint32_t(1)); });
if (less(k_25937, Value(0.55), 0)) {
{
(void)({ const Value t47470 = P15_25913; ({ const Value t47471[] = {Value(0.7), Value((y_25936 + 0.15)), Value((w_25931 - 1.4)), Value(2.35), ({ const Value t47472[] = {K_25912, ({ const Value t47473[] = {Value((30.0 + e_25935))}; call(r_25914, undefined, t47473, uint32_t(1)); }), (less(({ const Value t47474[] = {Value((34.0 + e_25935))}; call(r_25914, undefined, t47474, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM14_2504)}; call(G.pane3_2512, undefined, t47472, uint32_t(3)); })}; invoke(t47470, NM(113), SITE(30171), t47471, uint32_t(5)); }); });
if (big3_25927) {
(void)({ const Value t47475 = P15_25913; ({ const Value t47476[] = {listed({listed({listed({Value((w_25931 / 2.0)), Value((y_25936 + 0.15))}), listed({Value((w_25931 / 2.0)), Value((y_25936 + 2.5))})})}), ({ const Value t47477 = K_25912; ({ const Value t47478[] = {G.BLACK11_2505, Value(0.35)}; invoke(t47477, NM(263), SITE(30172), t47478, uint32_t(2)); }); }), Value(0.7)}; invoke(t47475, NM(276), SITE(30173), t47476, uint32_t(3)); }); });
}
(void)({ const Value t47479 = P15_25913; ({ const Value t47480[] = {Value((-0.12)), Value((y_25936 - 0.08)), Value((w_25931 + 0.24)), Value(0.2), trim_25925}; invoke(t47479, NM(113), SITE(30174), t47480, uint32_t(5)); }); });
Value l_25938 = listed({listed({listed({Value(0.05), Value((y_25936 + 0.95))}), listed({Value((w_25931 - 0.05)), Value((y_25936 + 0.95))})})});
if (big3_25927) {
{ double q2_25939 = 0.0;
for (; (q2_25939 < 9.0); (q2_25939 = (q2_25939 + 1.0))) {
(void)({ const Value t47482 = l_25938; ({ const Value t47483[] = {listed({listed({Value((0.1 + ((q2_25939 * (w_25931 - 0.2)) / 8.0))), Value((y_25936 + 0.1))}), listed({Value((0.1 + ((q2_25939 * (w_25931 - 0.2)) / 8.0))), Value((y_25936 + 0.95))})})}; invoke(t47482, NM(2), SITE(30175), t47483, uint32_t(1)); }); });
} }
}
(void)({ const Value t47484 = P15_25913; ({ const Value t47485[] = {l_25938, (less(k_25937, Value(0.3), 0) ? trim_25925 : dark5_25926), Value(0.8)}; invoke(t47484, NM(276), SITE(30176), t47485, uint32_t(3)); }); });
if (less(({ const Value t47486[] = {Value((40.0 + e_25935))}; call(r_25914, undefined, t47486, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_25940 = (0.8 + (2.4 * num(({ const Value t47487[] = {Value((44.0 + e_25935))}; call(r_25914, undefined, t47487, uint32_t(1)); }))));
(void)({ const Value t47488 = P15_25913; ({ const Value t47489[] = {({ const Value t47490[] = {Value((e_25935 + (9.0 * k5_25932))), Value(x_25940), Value((y_25936 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t47490, uint32_t(7)); }), ({ const Value t47491[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_25915, undefined, t47491, uint32_t(1)); }), Value(big3_25927)}; invoke(t47488, NM(275), SITE(30177), t47489, uint32_t(3)); }); });
(void)({ const Value t47492 = P15_25913; ({ const Value t47493[] = {Value((x_25940 - 0.42)), Value((y_25936 + 0.62)), Value(0.84), Value(0.3), ({ const Value t47494[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_25915, undefined, t47494, uint32_t(1)); }), Value(big3_25927)}; invoke(t47492, NM(113), SITE(30178), t47493, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t47495 = P15_25913; ({ const Value t47496[] = {Value(0.8), Value((y_25936 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47497[] = {K_25912, ({ const Value t47498[] = {Value((30.0 + e_25935))}; call(r_25914, undefined, t47498, uint32_t(1)); })}; call(G.pane3_2512, undefined, t47497, uint32_t(2)); })}; invoke(t47495, NM(113), SITE(30179), t47496, uint32_t(5)); }); });
(void)({ const Value t47499 = P15_25913; ({ const Value t47500[] = {Value((w_25931 - 2.0)), Value((y_25936 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47501[] = {K_25912, ({ const Value t47502[] = {Value((38.0 + e_25935))}; call(r_25914, undefined, t47502, uint32_t(1)); })}; call(G.pane3_2512, undefined, t47501, uint32_t(2)); })}; invoke(t47499, NM(113), SITE(30180), t47500, uint32_t(5)); }); });
if (less(({ const Value t47503[] = {Value((48.0 + e_25935))}; call(r_25914, undefined, t47503, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47504 = P15_25913; ({ const Value t47505[] = {Value(((w_25931 / 2.0) - 0.4)), Value((y_25936 + 0.3)), Value(0.8), Value(0.5), ({ const Value t47506[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_25915, undefined, t47506, uint32_t(1)); })}; invoke(t47504, NM(113), SITE(30181), t47505, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t47507[] = {Value((52.0 + e_25935))}; call(r_25914, undefined, t47507, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_25941 = 0.0;
for (; (q2_25941 < 4.0); (q2_25941 = (q2_25941 + 1.0))) {
(void)({ const Value t47509 = P15_25913; ({ const Value t47510[] = {Value((1.0 + (q2_25941 * 0.7))), Value((y_25936 + 0.5)), Value(0.45), Value(0.6), ({ const Value t47511[] = {({ Value t47512 = G.FRUIT3_2571; element(t47512, Jmod((k5_25932 + q2_25941), 5.0)); })}; call(mat5_25915, undefined, t47511, uint32_t(1)); }), Value(false)}; invoke(t47509, NM(113), SITE(30182), t47510, uint32_t(6)); }); });
} }
}
}
} }
if (open11_25929) {
{
(void)({ const Value t47513 = P15_25913; ({ const Value t47514[] = {Value(0.25), Value(0.1), Value((w_25931 - 0.5)), Value(2.55), ({ const Value t47515 = K_25912; ({ const Value t47516[] = {({ const Value t47517 = K_25912; ({ const Value t47518[] = {({ const Value t47519 = L3_25919; ({ const Value t47520[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t47519, NM(297), SITE(30183), t47520, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_25919, NM(224), SITE(30184)))))}; invoke(t47517, NM(264), SITE(30185), t47518, uint32_t(3)); }); })}; invoke(t47515, NM(263), SITE(30186), t47516, uint32_t(1)); }); })}; invoke(t47513, NM(113), SITE(30187), t47514, uint32_t(5)); }); });
{ double q2_25942 = 0.0;
for (; (q2_25942 < 7.0); (q2_25942 = (q2_25942 + 1.0))) {
(void)({ const Value t47522 = P15_25913; ({ const Value t47523[] = {Value((0.45 + (q2_25942 * 0.62))), Value((0.1 + (less(({ const Value t47524[] = {Value(10.0)}; call(r_25914, undefined, t47524, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_25942) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t47525[] = {i_25916, Value(q2_25942), Value(5.0)}; call(G.hash_260, undefined, t47525, uint32_t(3)); }))))), ({ const Value t47526[] = {({ Value t47527 = G.FRUIT3_2571; element(t47527, Jmod((k5_25932 + (q2_25942 * 3.0)), 5.0)); })}; call(mat5_25915, undefined, t47526, uint32_t(1)); }), Value(false)}; invoke(t47522, NM(113), SITE(30188), t47523, uint32_t(6)); }); });
} }
if (less(({ const Value t47528[] = {Value(11.0)}; call(r_25914, undefined, t47528, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47529 = K_25912; ({ const Value t47530[] = {add(X_25918, Value((w_25931 * 0.6))), Value(60.0), ({ Obj* t47531 = object(3); copyInto(t47531, ({ const Value t47532 = K_25912; ({ const Value t47533[] = {i_25916}; invoke(t47532, NM(379), SITE(30189), t47533, uint32_t(1)); }); })); t47531->put(NM(144), (less(({ const Value t47534[] = {Value(12.0)}; call(r_25914, undefined, t47534, uint32_t(1)); }), Value(0.4), 0) ? TX(1197) : TX(70))); t47531->put(NM(145), Value((less(({ const Value t47535[] = {Value(13.0)}; call(r_25914, undefined, t47535, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47531}; })}; invoke(t47529, NM(157), SITE(30190), t47530, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47536 = P15_25913; ({ const Value t47537[] = {Value(0.25), Value(0.1), Value((w_25931 - 0.5)), Value(2.55), ({ const Value t47538[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_25915, undefined, t47538, uint32_t(1)); })}; invoke(t47536, NM(113), SITE(30191), t47537, uint32_t(5)); }); });
if (big3_25927) {
(void)({ const Value t47539 = P15_25913; ({ const Value t47540[] = {({ const Value t47541 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t47542[] = {Value(function(w2928, "", 1, {Value(w_25931)}, 2))}; invoke(t47541, NM(16), SITE(30192), t47542, uint32_t(1)); }); }), ({ const Value t47543 = K_25912; ({ const Value t47544[] = {G.BLACK11_2505, Value(0.22)}; invoke(t47543, NM(263), SITE(30193), t47544, uint32_t(2)); }); }), Value(0.6)}; invoke(t47539, NM(276), SITE(30194), t47540, uint32_t(3)); }); });
}
}
}
(void)({ const Value t47545[] = {K_25912, P15_25913, Value((-0.1)), Value((w_25931 + 0.2)), Value(2.72), ({ const Value t47546[] = {({ Value t47548 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t47548, double(i32((num(({ const Value t47547[] = {Value(14.0)}; call(r_25914, undefined, t47547, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47546, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2573, undefined, t47545, uint32_t(7)); });
Value name_25933 = ({ const Value t47549[] = {K_25912, X_25918, i_25916}; call(G.shopAt_2553, undefined, t47549, uint32_t(3)); });
if (less(({ const Value t47550[] = {Value(16.0)}; call(r_25914, undefined, t47550, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_25944 = double(i32((num(({ const Value t47551[] = {Value(17.0)}; call(r_25914, undefined, t47551, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t47552 = P15_25913; ({ const Value t47553[] = {Value(0.2), Value(3.02), Value((w_25931 - 0.4)), Value(0.72), ({ const Value t47554[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_25944)}; call(mat5_25915, undefined, t47554, uint32_t(1)); })}; invoke(t47552, NM(113), SITE(30195), t47553, uint32_t(5)); }); });
if (less(({ const Value t47555[] = {Value(18.0)}; call(r_25914, undefined, t47555, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47556[] = {K_25912, P15_25913, name_25933, Value((w_25931 / 2.0)), Value(3.18), ({ const Value t47557[] = {name_25933, Value((w_25931 - 0.7)), Value(0.52)}; call(G.fitOf_352, undefined, t47557, uint32_t(3)); }), ({ const Value t47558 = K_25912; ({ const Value t47559[] = {((kb_25944 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_25930, ({ const Value t47560[] = {get(L3_25919, NM(224), SITE(30196)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t47560, uint32_t(3)); })}; invoke(t47558, NM(264), SITE(30197), t47559, uint32_t(3)); }); }), Value((open11_25929 ? 1.0 : 0.2))}; call(G.neonText2_2516, undefined, t47556, uint32_t(8)); });
} else {
(void)({ const Value t47561 = P15_25913; ({ const Value t47562[] = {name_25933, Value((w_25931 / 2.0)), Value(3.18), ({ const Value t47563[] = {name_25933, Value((w_25931 - 0.7)), Value(0.5)}; call(G.fitOf_352, undefined, t47563, uint32_t(3)); }), ({ const Value t47564 = K_25912; ({ const Value t47565[] = {({ const Value t47566 = K_25912; ({ const Value t47567[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t47568 = K_25912; ({ const Value t47569[] = {G.WARM14_2504, G.WHITE13_2503, Value(0.4)}; invoke(t47568, NM(264), SITE(30198), t47569, uint32_t(3)); }); }), (open11_25929 ? get(L3_25919, NM(224), SITE(30199)) : Value(0.0))}; invoke(t47566, NM(264), SITE(30200), t47567, uint32_t(3)); }); }), Value(0.95)}; invoke(t47564, NM(263), SITE(30201), t47565, uint32_t(2)); }); })}; invoke(t47561, NM(39), SITE(30202), t47562, uint32_t(5)); }); });
}
}
}
Value TALL9_25934 = ({ const Value t47570[] = {get(K_25912, NM(150), SITE(30203)), X_25918, TX(103)}; call(G.wordAt_343, undefined, t47570, uint32_t(3)); });
if (truthy(({ const bool t47572 = ((fl_25920 > 2.0) && less(({ const Value t47571[] = {Value(19.0)}; call(r_25914, undefined, t47571, uint32_t(1)); }), Value(0.42), 0)); !t47572 ? Value(t47572) : TALL9_25934; }))) {
{
Value T5_25945 = ({ const Value t47573[] = {TALL9_25934, i_25916}; call(G.pickOf_345, undefined, t47573, uint32_t(2)); }); double n3_25946 = Jmin(num(lengthOf(T5_25945, SITE(30204))), 8.0); double sh3_25947 = 0.72; double y_25948 = (top3_25923 - 0.4); double on13_25949 = ((less(({ const Value t47574[] = {i_25916, Value(3.0)}; call(G.hash_260, undefined, t47574, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t47575[] = {i_25916, Value(std::floor((num(get(K_25912, NM(154), SITE(30205))) * 8.0)))}; call(G.hash_260, undefined, t47575, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t47576 = P15_25913; ({ const Value t47577[] = {Value((w_25931 - 0.95)), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3)), Value(0.95), Value(((n3_25946 * sh3_25947) + 0.5)), ({ const Value t47578[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_25915, undefined, t47578, uint32_t(1)); })}; invoke(t47576, NM(113), SITE(30206), t47577, uint32_t(5)); }); });
{ double q2_25950 = 0.0;
for (; (q2_25950 < n3_25946); (q2_25950 = (q2_25950 + 1.0))) {
(void)({ const Value t47580[] = {K_25912, P15_25913, ({ const Value t47581 = element(T5_25945, q2_25950); invoke(t47581, NM(1601), SITE(30207), nullptr, uint32_t(0)); }), Value((w_25931 - 0.48)), Value(((y_25948 - ((q2_25950 + 1.0) * sh3_25947)) + 0.12)), Value(0.66), col_25930, Value(on13_25949)}; call(G.neonText2_2516, undefined, t47580, uint32_t(8)); });
} }
(void)({ const Value t47582[] = {K_25912, P15_25913, listed({listed({listed({Value((w_25931 - 0.95)), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3))}), listed({Value((w_25931 - 0.95)), Value((y_25948 + 0.2))}), listed({Value(w_25931), Value((y_25948 + 0.2))}), listed({Value(w_25931), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3))}), listed({Value((w_25931 - 0.95)), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3))})})}), ({ Value t47585 = G.NEON3_2508; element(t47585, ({ Value t47584 = G.COLS3_2509; element(t47584, double(i32((num(({ const Value t47583[] = {Value(25.0)}; call(r_25914, undefined, t47583, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_25949)}; call(G.tube4_2515, undefined, t47582, uint32_t(6)); });
(void)({ const Value t47586[] = {K_25912, ({ const Value t47587 = P15_25913; ({ const Value t47588[] = {Value((w_25931 - 0.5))}; invoke(t47587, NM(114), SITE(30208), t47588, uint32_t(1)); }); }), ({ const Value t47589 = P15_25913; ({ const Value t47590[] = {Value((y_25948 - ((n3_25946 * sh3_25947) / 2.0)))}; invoke(t47589, NM(271), SITE(30209), t47590, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25913, NM(265), SITE(30210))))), col_25930, Value(((0.3 * num(get(L3_25919, NM(224), SITE(30211)))) * on13_25949))}; call(G.glow3_2514, undefined, t47586, uint32_t(6)); });
}
}
return undefined;
}
// function 79698
Value w2970(const Call& c) { Globals& G = *now_; (void)c;   const double i_26309 = num(c.fn->held_()[0]);  Value K2_26370 = c[0]; Value P16_26371 = c[1]; 
const Value t48520 = K2_26370; needObject(t48520); Value c3_26372 = get(t48520, NM(160), SITE(30701)); Value L5_26373 = get(t48520, NM(192), SITE(30702)); Value time_26374 = get(t48520, NM(154), SITE(30703)); double T5_26375 = ((num(time_26374) / 6.0) + i_26309); double k_26376 = Jmod((Jmod(std::floor(T5_26375), 3.0) + 3.0), 3.0); double v_26377 = (T5_26375 - std::floor(T5_26375)); Value q2_26378 = ({ Value t48521 = G.NEON3_2508; element(t48521, element(G.COLS3_2509, Jmod(double(i32(i_26309) & i32(255.0)), 7.0))); }); Value q22_26379 = ({ Value t48522 = G.NEON3_2508; element(t48522, element(G.COLS3_2509, Jmod(double(i32((i_26309 + 2.0)) & i32(255.0)), 7.0))); }); double on13_26380 = (0.4 + (0.6 * num(get(L5_26373, NM(224), SITE(30704)))));
(void)({ const Value t48523 = c3_26372; invoke(t48523, NM(35), SITE(30705), nullptr, uint32_t(0)); });
(void)({ const Value t48524 = c3_26372; invoke(t48524, NM(180), SITE(30706), nullptr, uint32_t(0)); });
(void)({ const Value t48525 = c3_26372; ({ const Value t48526[] = {({ const Value t48527 = P16_26371; ({ const Value t48528[] = {Value(0.9)}; invoke(t48527, NM(114), SITE(30707), t48528, uint32_t(1)); }); }), ({ const Value t48529 = P16_26371; ({ const Value t48530[] = {Value(18.7)}; invoke(t48529, NM(271), SITE(30708), t48530, uint32_t(1)); }); }), Value((9.8 * num(get(P16_26371, NM(265), SITE(30709))))), Value((12.4 * num(get(P16_26371, NM(265), SITE(30710)))))}; invoke(t48525, NM(245), SITE(30711), t48526, uint32_t(4)); }); });
(void)({ const Value t48531 = c3_26372; invoke(t48531, NM(317), SITE(30712), nullptr, uint32_t(0)); });
(void)({ const Value t48532 = P16_26371; ({ const Value t48533[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t48534 = K2_26370; ({ const Value t48535[] = {({ const Value t48536 = K2_26370; ({ const Value t48537[] = {G.BLACK12_2587, q2_26378, Value((0.3 * on13_26380))}; invoke(t48536, NM(264), SITE(30713), t48537, uint32_t(3)); }); })}; invoke(t48534, NM(263), SITE(30714), t48535, uint32_t(1)); }); }), Value(false)}; invoke(t48532, NM(113), SITE(30715), t48533, uint32_t(6)); }); });
if ((k_26376 == 0.0)) {
{ double e_26381 = 0.0;
for (; (e_26381 < 7.0); (e_26381 = (e_26381 + 1.0))) {
(void)({ const Value t48539 = P16_26371; ({ const Value t48540[] = {Value((1.6 + (e_26381 * 1.4))), Value((6.3 + Jmod(((v_26377 * 14.0) + (e_26381 * 5.3)), 14.0))), Value(0.8), ({ const Value t48541 = K2_26370; ({ const Value t48542[] = {(truthy(double(i32(e_26381) & i32(1.0))) ? q2_26378 : q22_26379), Value((0.8 * on13_26380))}; invoke(t48541, NM(263), SITE(30716), t48542, uint32_t(2)); }); }), Value(false)}; invoke(t48539, NM(262), SITE(30717), t48540, uint32_t(5)); }); });
} }
} else {
if ((k_26376 == 1.0)) {
{ double e_26382 = 0.0;
for (; (e_26382 < 5.0); (e_26382 = (e_26382 + 1.0))) {
(void)({ const Value t48544 = P16_26371; ({ const Value t48545[] = {listed({listed({Value((((-6.0) + (v_26377 * 8.0)) + (e_26382 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_26377 * 8.0)) + (e_26382 * 4.0))), Value(18.7)}), listed({Value(((v_26377 * 8.0) + (e_26382 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_26377 * 8.0)) + (e_26382 * 4.0))), Value(6.3)})}), ({ const Value t48546 = K2_26370; ({ const Value t48547[] = {q22_26379, Value((0.5 * on13_26380))}; invoke(t48546, NM(263), SITE(30718), t48547, uint32_t(2)); }); }), Value(false)}; invoke(t48544, NM(275), SITE(30719), t48545, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t48548 = P16_26371; ({ const Value t48549[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_26377))), null, Value(true)}; invoke(t48548, NM(262), SITE(30720), t48549, uint32_t(5)); }); });
(void)({ const Value t48550 = P16_26371; ({ const Value t48551[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_26377) - 1.0))))), ({ const Value t48552 = K2_26370; ({ const Value t48553[] = {q2_26378, Value((0.8 * on13_26380))}; invoke(t48552, NM(263), SITE(30721), t48553, uint32_t(2)); }); }), Value(false)}; invoke(t48550, NM(262), SITE(30722), t48551, uint32_t(5)); }); });
(void)({ const Value t48554 = P16_26371; ({ const Value t48555[] = {TX(2089), Value(5.8), Value(11.4), Value(2.4), ({ const Value t48556 = K2_26370; ({ const Value t48557[] = {G.WHITE14_2585, Value(on13_26380)}; invoke(t48556, NM(263), SITE(30723), t48557, uint32_t(2)); }); })}; invoke(t48554, NM(39), SITE(30724), t48555, uint32_t(5)); }); });
}
}
}
(void)({ const Value t48558 = c3_26372; invoke(t48558, NM(40), SITE(30725), nullptr, uint32_t(0)); });
(void)({ const Value t48559[] = {K2_26370, ({ const Value t48560 = P16_26371; ({ const Value t48561[] = {Value(5.8)}; invoke(t48560, NM(114), SITE(30726), t48561, uint32_t(1)); }); }), ({ const Value t48562 = P16_26371; ({ const Value t48563[] = {Value(12.4)}; invoke(t48562, NM(271), SITE(30727), t48563, uint32_t(1)); }); }), Value((11.0 * num(get(P16_26371, NM(265), SITE(30728))))), q2_26378, Value((0.3 * num(get(L5_26373, NM(224), SITE(30729)))))}; call(G.glow3_2514, undefined, t48559, uint32_t(6)); });
return undefined;
}
// function 81401
Value w3024(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26849 = c.fn->held_()[0]; const Value y_26850 = c.fn->held_()[1]; const double m3_26840 = num(c.fn->held_()[2]); const Value ink2_26844 = c.fn->held_()[3];  Value K2_26855 = c[0]; 
return ({ const Value t49473[] = {K2_26855, x_26849, y_26850, Value(m3_26840), ink2_26844}; call(G.pen5_2513, undefined, t49473, uint32_t(5)); });
}
// fronts12 88083
Value f3133(Value K_27905) { Globals& G = *now_; 
Value t_27906 = ({ const Value t51725 = get(K_27905, NM(218), SITE(32432)); ({ const Value t51726[] = {Value(function(w3134, "", 1, {K_27905}, 2))}; invoke(t51725, NM(381), SITE(32433), t51726, uint32_t(1)); }); }); Value look7_27907 = ({ const Value t51730 = t_27906; !truthy(t51730) ? t51730 : get(get(({ const Value t51727 = get(K_27905, NM(150), SITE(32434)); ({ const Value t51728[] = {Value((num(({ Value t51729 = get(t_27906, NM(78), SITE(32435)); add(t51729, get(t_27906, NM(76), SITE(32436))); })) / 2.0))}; invoke(t51727, NM(118), SITE(32437), t51728, uint32_t(1)); }); }), NM(121), SITE(32438)), NM(122), SITE(32439)); });
if (equal(look7_27907, TX(2160))) {
{
(void)f3020(K_27905, 24.0, G.bayblock_6881, 0.95, G.ROOM7_2859);
(void)f3129(K_27905, t_27906);
}
} else {
if (equal(look7_27907, TX(2161))) {
(void)f3020(K_27905, 9.4, G.spanishhouse_6882, 0.95, G.ROOM7_2859);
} else {
if (equal(look7_27907, TX(2162))) {
(void)f3020(K_27905, 9.0, G.callehouse_6883, 0.95, G.ROOM7_2859);
} else {
(void)({ const Value t51731 = G.view6_2808; ({ const Value t51732[] = {K_27905}; invoke(t51731, NM(1405), SITE(32440), t51732, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3133(const Call& c) { (void)c;  return Value(f3133(c[0])); }
// r 89778
Value f3140(double n4_27982, Value sd_27972, Value b_27971) { Globals& G = *now_; 
return ({ const Value t51985[] = {sd_27972, Value((2740.0 + n4_27982)), b_27971}; call(G.hash_260, undefined, t51985, uint32_t(3)); });
}
// lobby 89810
Value f3141(Value K_27992, Value i_27993, Value X_27994, Value m3_27995) { Globals& G = *now_; 
Value mat5_27997 = ({ const Value t51986[] = {K_27992}; call(G.near6_2510, undefined, t51986, uint32_t(1)); }); Value P15_27998 = ({ const Value t51987[] = {K_27992, ({ const Value t51988 = K_27992; ({ const Value t51989[] = {X_27994, Value(60.0)}; invoke(t51988, NM(323), SITE(32580), t51989, uint32_t(2)); }); }), add(({ const Value t51990 = K_27992; ({ const Value t51991[] = {({ const Value t51992 = get(K_27992, NM(150), SITE(32581)); ({ const Value t51993[] = {add(X_27994, Value(24.0))}; invoke(t51992, NM(42), SITE(32582), t51993, uint32_t(1)); }); }), Value(60.0)}; invoke(t51990, NM(324), SITE(32583), t51991, uint32_t(2)); }); }), Value(1.0)), m3_27995, ({ const Value t51994 = K_27992; ({ const Value t51995[] = {get(K_27992, NM(49), SITE(32584)), Value(0.7)}; invoke(t51994, NM(263), SITE(32585), t51995, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t51987, uint32_t(5)); }); const Value t51996 = K_27992; needObject(t51996); Value L3_27999 = get(t51996, NM(192), SITE(32586));
(void)({ const double t51997 = 0.9; set(get(K_27992, NM(160), SITE(32587)), NM(183), Value(t51997), SITE(32588)); t51997; });
double w_28000 = 34.0; Value lit7_28001 = ({ const Value t51998 = L3_27999; ({ const Value t51999[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51998, NM(132), SITE(32589), t51999, uint32_t(4)); }); });
(void)({ const Value t52000 = P15_27998; ({ const Value t52001[] = {Value(4.0), Value(0.0), Value(w_28000), Value(6.4), ({ const Value t52002[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_27997, undefined, t52002, uint32_t(1)); })}; invoke(t52000, NM(113), SITE(32590), t52001, uint32_t(5)); }); });
(void)({ const Value t52003 = P15_27998; ({ const Value t52004[] = {Value(5.4), Value(0.3), Value((w_28000 - 2.8)), Value(4.8), ({ const Value t52005 = K_27992; ({ const Value t52006[] = {({ const Value t52007 = K_27992; ({ const Value t52008[] = {({ const Value t52009 = L3_27999; ({ const Value t52010[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t52009, NM(297), SITE(32591), t52010, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit7_28001)))}; invoke(t52007, NM(264), SITE(32592), t52008, uint32_t(3)); }); })}; invoke(t52005, NM(263), SITE(32593), t52006, uint32_t(1)); }); })}; invoke(t52003, NM(113), SITE(32594), t52004, uint32_t(5)); }); });
(void)f282(K_27992, P15_27998, Value(5.4), 0.3, (w_28000 - 2.8), 4.8, i_27993, lit7_28001);
(void)({ const Value t52011 = P15_27998; ({ const Value t52012[] = {({ const Value t52013 = global(NM(175), SITE(32595)); ({ const Value t52014[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3143, "", 2, {}, 2))}; invoke(t52013, NM(131), SITE(32596), t52014, uint32_t(2)); }); }), ({ const Value t52015[] = {G.CREAM6_2875}; call(mat5_27997, undefined, t52015, uint32_t(1)); }), Value(1.1)}; invoke(t52011, NM(276), SITE(32597), t52012, uint32_t(3)); }); });
(void)({ const Value t52016 = P15_27998; ({ const Value t52017[] = {Value(2.6), Value(6.2), Value((w_28000 + 2.8)), Value(0.8), ({ const Value t52018[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27997, undefined, t52018, uint32_t(1)); })}; invoke(t52016, NM(113), SITE(32598), t52017, uint32_t(5)); }); });
(void)({ const Value t52019 = P15_27998; ({ const Value t52020[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t52021[] = {({ Value t52022 = G.SHADE_2754; element(t52022, double(i32((num(f3142(1.0, K_27992, i_27993)) * 6.0)) | i32(0.0))); })}; call(mat5_27997, undefined, t52021, uint32_t(1)); })}; invoke(t52019, NM(275), SITE(32599), t52020, uint32_t(2)); }); });
(void)({ const Value t52023 = P15_27998; ({ const Value t52024[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t52025[] = {G.CREAM6_2875}; call(mat5_27997, undefined, t52025, uint32_t(1)); }), Value(2.0)}; invoke(t52023, NM(276), SITE(32600), t52024, uint32_t(3)); }); });
Value t_28002 = ({ Value t52026 = G.RESORTS_2888; element(t52026, Jmod((double(i32(num(i_27993)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_28006 = ({ Value t52028 = G.NEON3_2508; element(t52028, ({ Value t52027 = listed({TX(2140), TX(2142), TX(2064), TX(2141)}); element(t52027, double(i32((num(f3142(2.0, K_27992, i_27993)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t52029[] = {K_27992, P15_27998, t_28002, Value(21.0), Value(7.4), Value(1.5), ({ const Value t52030 = K_27992; ({ const Value t52031[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_28006, ({ const Value t52032[] = {get(L3_27999, NM(224), SITE(32601)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t52032, uint32_t(3)); })}; invoke(t52030, NM(264), SITE(32602), t52031, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2516, undefined, t52029, uint32_t(8)); });
}
for (Walk t52033(listed({Value(2.0), Value(40.0), Value(43.4)})); t52033.next();) { Value a2_28007 = t52033.now();
(void)({ double t52036 = (9.0 + (4.0 * num(({ const Value t52034[] = {i_27993, Value(double(i32(num(a2_28007)) | i32(0.0)))}; call(G.hash_260, undefined, t52034, uint32_t(2)); })))); double t52037 = double(i32(num(add(Value((num(i_27993) * 3.0)), a2_28007))) & i32(1023.0)); f3061(K_27992, P15_27998, a2_28007, Value(t52036), Value(t52037), ({ const Value t52035[] = {G.LEAF3_2874}; call(mat5_27997, undefined, t52035, uint32_t(1)); }), TX(2124)); });
}
{ double e_28008 = 0.0;
for (; (e_28008 < 5.0); (e_28008 = (e_28008 + 1.0))) {
(void)({ const Value t52039 = P15_27998; ({ const Value t52040[] = {Value((39.6 + (e_28008 * 1.5))), Value(0.5), Value(0.85), ({ const Value t52041[] = {(truthy(double(i32(e_28008) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_27997, undefined, t52041, uint32_t(1)); }), Value(false)}; invoke(t52039, NM(262), SITE(32603), t52040, uint32_t(5)); }); });
} }
for (Walk t52042(listed({listed({Value(7.0), ({ Value t52044 = listed({TX(239), TX(2038), TX(239), TX(2131)}); element(t52044, double(i32((num(f3142(3.0, K_27992, i_27993)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t52045 = listed({TX(2131), TX(239), TX(2038)}); element(t52045, double(i32((num(f3142(4.0, K_27992, i_27993)) * 3.0)) | i32(0.0))); })})})); t52042.next();) { const Value t52043 = listOf(t52042.now()); Value a2_28009 = element(t52043, 0.0); Value k_28010 = element(t52043, 1.0);
(void)({ const Value t52046 = K_27992; ({ const Value t52047[] = {made(SHAPE(462), {k_28010, add(X_27994, a2_28009), Value(1.0), Value(0.0), Value(4.6), ({ Value t52049 = G.COATS4_2763; element(t52049, ({ double t52048 = double(i32(num(add(Value((num(f3142(5.0, K_27992, i_27993)) * 8.0)), a2_28009))) | i32(0.0)); Jmod(t52048, num(lengthOf(G.COATS4_2763, SITE(32604)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_27992, NM(150), SITE(32605)), NM(42), SITE(32606))}; invoke(t52046, NM(1513), SITE(32607), t52047, uint32_t(3)); }); });
}
if (less(get(L3_27999, NM(378), SITE(32608)), Value((-20.0)), 1)) {
{ double e_28011 = 0.0;
for (; (e_28011 < 4.0); (e_28011 = (e_28011 + 1.0))) {
(void)({ const Value t52051 = K_27992; ({ const Value t52052[] = {({ Value t52053 = add(X_27994, Value(15.0)); add(t52053, Value((e_28011 * 4.0))); }), Value(59.0), ({ Obj* t52054 = object(4); copyInto(t52054, ({ const Value t52055 = K_27992; ({ const Value t52056[] = {Value(double(i32(({ double t52057 = (num(i_27993) * 5.0); (t52057 + e_28011); })) & i32(4095.0)))}; invoke(t52055, NM(379), SITE(32609), t52056, uint32_t(1)); }); })); t52054->put(NM(92), (truthy(e_28011) ? ({ 0.0; undefined; }) : TX(2172))); t52054->put(NM(145), Value((truthy(double(i32(e_28011) & i32(1.0))) ? 1.0 : (-1.0)))); t52054->put(NM(58), ((e_28011 == 2.0) ? TX(2173) : ({ 0.0; undefined; }))); Value{t52054}; })}; invoke(t52051, NM(157), SITE(32610), t52052, uint32_t(3)); }); });
} }
}
if (less(get(L3_27999, NM(224), SITE(32611)), Value(0.01), 1)) {
(void)({ const Value t52058[] = {K_27992, ({ const Value t52059 = P15_27998; ({ const Value t52060[] = {Value(21.0)}; invoke(t52059, NM(114), SITE(32612), t52060, uint32_t(1)); }); }), ({ const Value t52061 = P15_27998; ({ const Value t52062[] = {Value(3.0)}; invoke(t52061, NM(271), SITE(32613), t52062, uint32_t(1)); }); }), Value((16.0 * num(get(P15_27998, NM(265), SITE(32614))))), G.WARM19_2873, Value((0.2 * num(lit7_28001)))}; call(G.glow3_2514, undefined, t52058, uint32_t(6)); });
}
return undefined;
}
// stepLocks 90978
Value f3150(Value w_28059, Value dt_28060, Value me_28061, Value cars6_28062) { Globals& G = *now_; if (missing(cars6_28062)) cars6_28062 = Value(array()); 
Box* A3_28063 = box(({ const Value t52152 = G.all3_2932; ({ const Value t52153[] = {w_28059}; invoke(t52152, NM(197), SITE(32682), t52153, uint32_t(1)); }); }));
if (!truthy(A3_28063->v)) {
(void)({ const Value t52154 = G.all3_2932; ({ const Value t52155[] = {w_28059, (A3_28063->v = made(SHAPE(485), {construct(global(NM(423), SITE(32683)), nullptr, uint32_t(0)), get(me_28061, NM(78), SITE(32684)), get(me_28061, NM(188), SITE(32685)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t52154, NM(200), SITE(32686), t52155, uint32_t(2)); }); });
}
bool jump_28064 = ({ double t52157 = std::fabs(({ Value t52156 = get(me_28061, NM(78), SITE(32687)); (num(t52156) - num(get(A3_28063->v, NM(78), SITE(32688)))); })); (t52157 > (30.0 + (std::fabs(num(get(me_28061, NM(188), SITE(32689)))) * 0.6))); });
if (less(dt_28060, Value(0.0), 1)) {
(void)({ Value t52162 = A3_28063->v; ({ const Value t52161 = (jump_28064 ? Value(0.0) : ({ const Value t52158[] = {get(A3_28063->v, NM(126), SITE(32690)), ({ const Value t52159[] = {Value((({ Value t52160 = get(me_28061, NM(188), SITE(32691)); (num(t52160) - num(get(A3_28063->v, NM(188), SITE(32692)))); }) / num(dt_28060))), Value((-40.0)), Value(40.0)}; call(G.clamp4_256, undefined, t52159, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_28060) * 12.0)))}; call(G.mix3_257, undefined, t52158, uint32_t(3)); })); set(t52162, NM(126), t52161, SITE(32693)); t52161; }); });
}
(void)({ Value t52164 = A3_28063->v; ({ const Value t52163 = get(me_28061, NM(78), SITE(32694)); set(t52164, NM(78), t52163, SITE(32695)); t52163; }); });
(void)({ Value t52166 = A3_28063->v; ({ const Value t52165 = get(me_28061, NM(188), SITE(32696)); set(t52166, NM(188), t52165, SITE(32697)); t52165; }); });
(void)({ const Value t52167 = A3_28063->v; const Value t52169 = get(t52167, NM(153), SITE(32698)); const Value t52170 = add(t52169, dt_28060); set(t52167, NM(153), t52170, SITE(32699)); t52170; });
if (less(get(me_28061, NM(188), SITE(32700)), Value(0.25), 1)) {
(void)({ const double t52171 = 1.0; set(A3_28063->v, NM(145), Value(t52171), SITE(32701)); t52171; });
} else {
if (less(get(me_28061, NM(188), SITE(32702)), Value((-0.25)), 0)) {
(void)({ const double t52172 = (-1.0); set(A3_28063->v, NM(145), Value(t52172), SITE(32703)); t52172; });
}
}
Value near13_28065 = ({ const Value t52173[] = {w_28059, Value((num(get(me_28061, NM(78), SITE(32704))) - 1300.0)), add(get(me_28061, NM(78), SITE(32705)), Value(1300.0))}; call(G.locksNear_2928, undefined, t52173, uint32_t(3)); }); Value shut3_28066 = Value(array());
for (Walk t52174(({ const Value t52175 = get(A3_28063->v, NM(766), SITE(32706)); invoke(t52175, NM(469), SITE(32707), nullptr, uint32_t(0)); })); t52174.next();) { Value id_28067 = t52174.now();
if (!truthy(({ const Value t52176 = near13_28065; ({ const Value t52177[] = {Value(function(w3151, "", 1, {id_28067}, 2))}; invoke(t52176, NM(56), SITE(32708), t52177, uint32_t(1)); }); }))) {
(void)({ const Value t52178 = get(A3_28063->v, NM(766), SITE(32709)); ({ const Value t52179[] = {id_28067}; invoke(t52178, NM(528), SITE(32710), t52179, uint32_t(1)); }); });
}
}
for (Walk t52180(near13_28065); t52180.next();) { Value q2_28069 = t52180.now();
{
Box* S37_28070 = box(({ const Value t52181 = get(A3_28063->v, NM(766), SITE(32711)); ({ const Value t52182[] = {get(q2_28069, NM(50), SITE(32712))}; invoke(t52181, NM(197), SITE(32713), t52182, uint32_t(1)); }); })); bool settle3_28071 = jump_28064;
if (!truthy(S37_28070->v)) {
{
(void)({ const Value t52183 = get(A3_28063->v, NM(766), SITE(32714)); ({ const Value t52184[] = {get(q2_28069, NM(50), SITE(32715)), (S37_28070->v = ({ const Value t52185[] = {q2_28069}; call(G.fresh2_2933, undefined, t52185, uint32_t(1)); }))}; invoke(t52183, NM(200), SITE(32716), t52184, uint32_t(2)); }); });
(void)(settle3_28071 = true);
}
}
Value n3_28072 = lengthOf(get(q2_28069, NM(1622), SITE(32717)), SITE(32718)); Value eager_28073 = ({ const Value t52187 = ({ const Value t52186[] = {n3_28072}; construct(global(NM(540), SITE(32719)), t52186, uint32_t(1)); }); ({ const Value t52188[] = {Value(99.0)}; invoke(t52187, NM(182), SITE(32720), t52188, uint32_t(1)); }); }); Value mine5_28074 = ({ const Value t52189[] = {n3_28072}; construct(global(NM(1174), SITE(32721)), t52189, uint32_t(1)); }); Value held6_28075 = ({ const Value t52190[] = {n3_28072}; construct(global(NM(1174), SITE(32722)), t52190, uint32_t(1)); }); Value asks_28076 = Value(array()); Value under14_28077 = ({ const Value t52191 = global(NM(175), SITE(32723)); ({ const Value t52192[] = {made(SHAPE(12), {n3_28072}), Value(function(w3152, "", 0, {}, 2))}; invoke(t52191, NM(131), SITE(32724), t52192, uint32_t(2)); }); });

if ((({ Value t52193 = get(me_28061, NM(78), SITE(32725)); less(t52193, Value((num(get(q2_28069, NM(126), SITE(32726))) - 600.0)), 1); }) && ({ Value t52194 = get(me_28061, NM(78), SITE(32727)); less(t52194, add(get(q2_28069, NM(127), SITE(32728)), Value(600.0)), 0); }))) {
(void)({ Value t52195 = get(me_28061, NM(78), SITE(32729)); Value t52196 = get(me_28061, NM(188), SITE(32730)); f3155(t52195, t52196, get(me_28061, NM(59), SITE(32731)), true, undefined, A3_28063, n3_28072, q2_28069, S37_28070, held6_28075, eager_28073, mine5_28074, under14_28077, asks_28076); });
}
Value there2_28080 = ({ const Value t52197 = cars6_28062; ({ const Value t52198[] = {Value(function(w3156, "", 1, {q2_28069}, 2))}; invoke(t52197, NM(53), SITE(32732), t52198, uint32_t(1)); }); });
for (Walk t52199(there2_28080); t52199.next();) { Value o_28123 = t52199.now();
{
if (less(get(o_28123, NM(1173), SITE(32733)), Value(0.3), 0)) {
{ double k_28124 = 0.0;
for (; less(Value(k_28124), n3_28072, 0); (k_28124 = (k_28124 + 1.0))) {
{
double x_28125 = ({ double t52204 = ({ double t52203 = ({ Value t52202 = ({ Value t52201 = get(q2_28069, NM(1622), SITE(32734)); element(t52201, k_28124); }); (num(t52202) - num(get(o_28123, NM(78), SITE(32735)))); }); (t52203 * num(get(o_28123, NM(145), SITE(32736)))); }); (t52204 - (num(get(o_28123, NM(59), SITE(32737))) / 2.0)); });
if ((((x_28125 > 0.0) && (x_28125 < 140.0)) && less(({ Value t52205 = get(S37_28070->v, NM(143), SITE(32738)); element(t52205, k_28124); }), Value(0.5), 0))) {
(void)({ const double t52206 = Jmin(num(get(o_28123, NM(188), SITE(32739))), std::sqrt((3.0 * Jmax(0.0, (x_28125 - 8.0))))); set(o_28123, NM(188), Value(t52206), SITE(32740)); t52206; });
}
}
} }
}
(void)({ Value t52208 = get(o_28123, NM(78), SITE(32741)); double t52209 = ({ Value t52207 = get(o_28123, NM(188), SITE(32742)); (num(t52207) * num(get(o_28123, NM(145), SITE(32743)))); }); f3155(t52208, Value(t52209), get(o_28123, NM(59), SITE(32744)), false, o_28123, A3_28063, n3_28072, q2_28069, S37_28070, held6_28075, eager_28073, mine5_28074, under14_28077, asks_28076); });
}
}
Box* tail3_28081 = box(Value(0.0));
if (less(get(me_28061, NM(188), SITE(32745)), Value((-0.3)), 0)) {
for (Walk t52210(({ const Value t52213 = ({ const Value t52211 = there2_28080; ({ const Value t52212[] = {Value(function(w3157, "", 1, {me_28061}, 2))}; invoke(t52211, NM(53), SITE(32746), t52212, uint32_t(1)); }); }); ({ const Value t52214[] = {Value(function(w3158, "", 2, {}, 2))}; invoke(t52213, NM(68), SITE(32747), t52214, uint32_t(1)); }); })); t52210.next();) { Value o_28129 = t52210.now();
{
double x_28130 = ({ Value t52215 = get(me_28061, NM(78), SITE(32748)); (num(t52215) - num(get(o_28129, NM(78), SITE(32749)))); });
if (({ double t52217 = (x_28130 - (num(get(o_28129, NM(59), SITE(32750))) / 2.0)); less(Value(t52217), add(({ const Value t52216 = tail3_28081->v; truthy(t52216) ? t52216 : Value((num(get(me_28061, NM(59), SITE(32751))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_28081->v = Value(({ Value t52218 = tail3_28081->v; Jmax(num(t52218), (x_28130 + (num(get(o_28129, NM(59), SITE(32752))) / 2.0))); })));
}
}
}
if (truthy(tail3_28081->v)) {
(void)({ Value t52222 = ({ Value t52220 = get(me_28061, NM(78), SITE(32753)); add(t52220, Value((({ double t52219 = (num(get(me_28061, NM(59), SITE(32754))) / 2.0); (t52219 - num(tail3_28081->v)); }) / 2.0))); }); Value t52223 = get(me_28061, NM(188), SITE(32755)); f3155(t52222, t52223, ({ Value t52221 = tail3_28081->v; add(t52221, Value((num(get(me_28061, NM(59), SITE(32756))) / 2.0))); }), true, undefined, A3_28063, n3_28072, q2_28069, S37_28070, held6_28075, eager_28073, mine5_28074, under14_28077, asks_28076); });
}
double u_28082 = std::fabs(num(get(me_28061, NM(188), SITE(32757)))); bool close3_28083 = (({ Value t52224 = get(me_28061, NM(78), SITE(32758)); less(t52224, Value(((num(get(q2_28069, NM(126), SITE(32759))) - 60.0) - (u_28082 * 7.0))), 1); }) && ({ Value t52225 = get(me_28061, NM(78), SITE(32760)); less(t52225, add(add(get(q2_28069, NM(127), SITE(32761)), Value(60.0)), Value((u_28082 * 7.0))), 0); })); bool idle5_28084 = (((u_28082 < 0.7) && ({ Value t52226 = get(me_28061, NM(78), SITE(32762)); less(t52226, get(q2_28069, NM(126), SITE(32763)), 1); })) && ({ Value t52227 = get(me_28061, NM(78), SITE(32764)); less(t52227, get(q2_28069, NM(127), SITE(32765)), 0); })); Value open11_28086 = ({ const Value t52228[] = {n3_28072}; construct(global(NM(1174), SITE(32766)), t52228, uint32_t(1)); });
double given3_28087 = 0.0;
{ double k_28133 = 0.0;
for (; less(Value(k_28133), n3_28072, 0); (k_28133 = (k_28133 + 1.0))) {
{
Value g_28134 = ({ Value t52230 = get(S37_28070->v, NM(1624), SITE(32767)); element(t52230, k_28133); });
for (Walk t52231(g_28134); t52231.next();) { Value o_28135 = t52231.now();
{
double x_28136 = ({ double t52234 = ({ Value t52233 = ({ Value t52232 = get(q2_28069, NM(1622), SITE(32768)); element(t52232, k_28133); }); (num(t52233) - num(get(o_28135, NM(78), SITE(32769)))); }); (t52234 * num(get(o_28135, NM(145), SITE(32770)))); });
if ((((x_28136 < (((-num(get(o_28135, NM(59), SITE(32771)))) / 2.0) - 2.0)) || !truthy(({ const Value t52235 = there2_28080; ({ const Value t52236[] = {o_28135}; invoke(t52235, NM(306), SITE(32772), t52236, uint32_t(1)); }); }))) || (less(get(o_28135, NM(188), SITE(32773)), Value(0.2), 0) && (x_28136 > 26.0)))) {
(void)({ const Value t52237 = g_28134; ({ const Value t52238[] = {o_28135}; invoke(t52237, NM(528), SITE(32774), t52238, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_28134, NM(198), SITE(32775)))) {
(given3_28087 = (given3_28087 + 1.0));
}
if (truthy(({ const Value t52241 = ({ const Value t52240 = ({ const Value t52239 = element(mine5_28074, k_28133); !truthy(t52239) ? t52239 : Value(less(element(eager_28073, k_28133), Value(98.0), 0)); }); truthy(t52240) ? t52240 : element(held6_28075, k_28133); }); truthy(t52241) ? t52241 : get(g_28134, NM(198), SITE(32776)); }))) {
(void)({ const double t52242 = 1.0; put(open11_28086, Value(k_28133), Value(t52242)); t52242; });
} else {
if ((less(({ Value t52243 = get(S37_28070->v, NM(143), SITE(32777)); element(t52243, k_28133); }), Value(0.0), 1) || less(({ Value t52244 = get(S37_28070->v, NM(188), SITE(32778)); element(t52244, k_28133); }), Value(0.0), 1))) {
(void)({ const double t52245 = 2.0; put(open11_28086, Value(k_28133), Value(t52245)); t52245; });
}
}
}
} }
Value W9_28088 = get(S37_28070->v, NM(1625), SITE(32779)); Value now4_28089 = get(A3_28063->v, NM(153), SITE(32780));
for (Walk t52246(({ const Value t52247 = W9_28088; invoke(t52247, NM(469), SITE(32781), nullptr, uint32_t(0)); })); t52246.next();) { Value o_28138 = t52246.now();
if (!truthy(({ const Value t52248 = there2_28080; ({ const Value t52249[] = {o_28138}; invoke(t52248, NM(306), SITE(32782), t52249, uint32_t(1)); }); }))) {
(void)({ const Value t52250 = W9_28088; ({ const Value t52251[] = {o_28138}; invoke(t52250, NM(528), SITE(32783), t52251, uint32_t(1)); }); });
}
}
(void)({ const Value t52252 = asks_28076; ({ const Value t52253[] = {Value(function(w3161, "", 2, {W9_28088, now4_28089}, 2))}; invoke(t52252, NM(68), SITE(32784), t52253, uint32_t(1)); }); });
bool refused_28091 = false; double long4_28092 = (truthy(lengthOf(asks_28076, SITE(32785))) ? f3160(element(element(asks_28076, 0.0), 2.0), W9_28088, now4_28089) : 0.0); Value whose2_28093 = ({ Value t52255; t52255 = ({ const Value t52256 = element(asks_28076, 0.0); if (t52256.none()) goto L52254; element(t52256, 1.0); }); L52254: t52255; });
for (Walk t52257(asks_28076); t52257.next();) { const Value t52258 = listOf(t52257.now()); Value t_28141 = element(t52258, 0.0); Value k_28142 = element(t52258, 1.0); Value o_28143 = element(t52258, 2.0);
{
Value g_28144 = element(get(S37_28070->v, NM(1624), SITE(32786)), k_28142);
if (!truthy(({ const Value t52259 = g_28144; ({ const Value t52260[] = {o_28143}; invoke(t52259, NM(58), SITE(32787), t52260, uint32_t(1)); }); }))) {
{
double left_28145 = 0.0; bool full_28146 = false;
{ double j_28149 = 0.0;
for (; less(Value(j_28149), n3_28072, 0); (j_28149 = (j_28149 + 1.0))) {
if (((!equal(Value(j_28149), k_28142) && !truthy(element(open11_28086, j_28149))) && !(close3_28083 && f3159(Value(j_28149), q2_28069, me_28061, A3_28063, idle5_28084, tail3_28081, u_28082)))) {
(left_28145 = (left_28145 + 1.0));
}
} }
for (Walk t52262(there2_28080); t52262.next();) { Value r_28150 = t52262.now();
if (((!equal(r_28150, o_28143) && ({ Value t52263 = get(r_28150, NM(145), SITE(32788)); equal(t52263, get(o_28143, NM(145), SITE(32789))); })) && less(get(r_28150, NM(188), SITE(32790)), Value(3.0), 0))) {
{
double x_28151 = ({ double t52266 = ({ double t52265 = ({ Value t52264 = get(r_28150, NM(78), SITE(32791)); (num(t52264) - num(element(get(q2_28069, NM(1622), SITE(32792)), k_28142))); }); (t52265 * num(get(o_28143, NM(145), SITE(32793)))); }); (t52266 - (num(get(r_28150, NM(59), SITE(32794))) / 2.0)); });
if (((x_28151 > ((-num(get(r_28150, NM(59), SITE(32795)))) - 1.0)) && less(Value(x_28151), add(get(o_28143, NM(59), SITE(32796)), Value(5.0)), 0))) {
(void)(full_28146 = true);
}
}
}
}
if (((({ Value t52267 = get(o_28143, NM(145), SITE(32797)); equal(t52267, get(A3_28063->v, NM(145), SITE(32798))); }) && (u_28082 > 0.5)) && (u_28082 < 3.0))) {
{
double x_28152 = ({ double t52270 = ({ double t52269 = ({ Value t52268 = get(me_28061, NM(78), SITE(32799)); (num(t52268) - num(element(get(q2_28069, NM(1622), SITE(32800)), k_28142))); }); (t52269 * num(get(o_28143, NM(145), SITE(32801)))); }); (t52270 - (num(get(me_28061, NM(59), SITE(32802))) / 2.0)); });
if (((x_28152 > ((-num(get(me_28061, NM(59), SITE(32803)))) - 1.0)) && less(Value(x_28152), add(get(o_28143, NM(59), SITE(32804)), Value(5.0)), 0))) {
(void)(full_28146 = true);
}
}
}
double most2_28147 = (less(n3_28072, Value(4.0), 0) ? 1.0 : ({ double t52271 = ((close3_28083 && (u_28082 > 3.0)) ? 1.0 : (close3_28083 ? 2.0 : (num(n3_28072) - 2.0))); (t52271 + (((f3160(o_28143, W9_28088, now4_28089) > 8.0) && (left_28145 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_28148 = ({ const Value t52277 = ({ const Value t52276 = ({ const bool t52273 = (!full_28146 && (left_28145 > 0.0)); !t52273 ? Value(t52273) : ({ const Value t52272 = get(g_28144, NM(198), SITE(32805)); truthy(t52272) ? t52272 : Value((given3_28087 < most2_28147)); }); }); !truthy(t52276) ? t52276 : Value(((((long4_28092 < 8.0) || equal(k_28142, whose2_28093)) || (f3160(o_28143, W9_28088, now4_28089) > 7.0)) || (({ double t52275 = ({ Value t52274 = element(get(q2_28069, NM(1622), SITE(32806)), k_28142); (num(t52274) - num(get(o_28143, NM(78), SITE(32807)))); }); (t52275 * num(get(o_28143, NM(145), SITE(32808)))); }) < 0.0))); }); !truthy(t52277) ? t52277 : Value(!((((close3_28083 && f3159(k_28142, q2_28069, me_28061, A3_28063, idle5_28084, tail3_28081, u_28082)) && !truthy(element(mine5_28074, k_28142))) && equal(element(get(S37_28070->v, NM(143), SITE(32809)), k_28142), Value(0.0))) && (u_28082 > 8.0))); });
if ((!truthy(ok2_28148) && !(less(get(S37_28070->v, NM(1001), SITE(32810)), Value(40.0), 1) && !full_28146))) {
{
(void)(refused_28091 = true);
if ((less(get(o_28143, NM(188), SITE(32811)), Value(1.0), 0) && !truthy(({ const Value t52278 = W9_28088; ({ const Value t52279[] = {o_28143}; invoke(t52278, NM(58), SITE(32812), t52279, uint32_t(1)); }); })))) {
(void)({ const Value t52280 = W9_28088; ({ const Value t52281[] = {o_28143, now4_28089}; invoke(t52280, NM(200), SITE(32813), t52281, uint32_t(2)); }); });
}
(void)f3153(k_28142, get(o_28143, NM(145), SITE(32814)), g_28144, shut3_28066, q2_28069, S37_28070, under14_28077);
continue;
}
}
if (truthy(({ const Value t52283 = ({ const bool t52282 = !truthy(ok2_28148); !t52282 ? Value(t52282) : get(q2_28069, NM(115), SITE(32815)); }); !truthy(t52283) ? t52283 : Value(!truthy(left_28145)); }))) {
({ const Value t52284 = S37_28070->v; const Value t52286 = get(t52284, NM(1626), SITE(32816)); const double t52287 = (num(t52286) + 1.0); set(t52284, NM(1626), Value(t52287), SITE(32817)); t52287; });
}
if (!truthy(get(g_28144, NM(198), SITE(32818)))) {
(given3_28087 = (given3_28087 + 1.0));
}
(void)({ const Value t52288 = g_28144; ({ const Value t52289[] = {o_28143}; invoke(t52288, NM(241), SITE(32819), t52289, uint32_t(1)); }); });
(void)({ const double t52290 = 1.0; put(open11_28086, k_28142, Value(t52290)); t52290; });
(void)({ const double t52291 = 0.0; set(S37_28070->v, NM(1001), Value(t52291), SITE(32820)); t52291; });
(void)({ const Value t52292 = W9_28088; ({ const Value t52293[] = {o_28143}; invoke(t52292, NM(528), SITE(32821), t52293, uint32_t(1)); }); });
}
}
(void)({ const double t52294 = Jmin(num(element(eager_28073, k_28142)), Jmax(0.2, num(t_28141))); put(eager_28073, k_28142, Value(t52294)); t52294; });
}
}
(void)({ Value t52296 = S37_28070->v; ({ const Value t52295 = (refused_28091 ? add(get(S37_28070->v, NM(1001), SITE(32822)), dt_28060) : Value(0.0)); set(t52296, NM(1001), t52295, SITE(32823)); t52295; }); });
bool sealed_28094 = false;

{ double k_28157 = 0.0;
for (; less(Value(k_28157), n3_28072, 0); (k_28157 = (k_28157 + 1.0))) {
if ((!truthy(get(({ Value t52298 = get(S37_28070->v, NM(1624), SITE(32824)); element(t52298, k_28157); }), NM(198), SITE(32825))) || less(({ Value t52299 = get(S37_28070->v, NM(143), SITE(32826)); element(t52299, k_28157); }), Value(0.0), 1))) {
(void)({ Value t52301 = get(S37_28070->v, NM(328), SITE(32827)); ({ const double t52300 = 0.0; put(t52301, Value(k_28157), Value(t52300)); t52300; }); });
}
} }
{ Box* k_28158 = box(Value(0.0));
for (bool t52302 = false;; t52302 = true) { if (t52302) { k_28158 = box(k_28158->v); (k_28158->v = Value((num(k_28158->v) + 1.0)));
 } if (!less(k_28158->v, n3_28072, 0)) break;
if (truthy(({ const Value t52310 = ({ const Value t52305 = ({ const bool t52304 = ((f3162(k_28158->v, S37_28070) && !truthy(element(mine5_28074, k_28158->v))) && !truthy(element(held6_28075, k_28158->v))); !t52304 ? Value(t52304) : get(({ Value t52303 = get(S37_28070->v, NM(1624), SITE(32828)); element(t52303, k_28158->v); }), NM(198), SITE(32829)); }); !truthy(t52305) ? t52305 : Value((less(f3163(S37_28070), Value(1.0), 1) || !truthy(get(q2_28069, NM(115), SITE(32830))))); }); !truthy(t52310) ? t52310 : ({ const Value t52308 = ({ Arr* t52306 = array(1); spread(t52306, ({ Value t52307 = get(S37_28070->v, NM(1624), SITE(32831)); element(t52307, k_28158->v); })); Value{t52306}; }); ({ const Value t52309[] = {Value(function(w3165, "", 1, {q2_28069, Value(reinterpret_cast<uint64_t>(k_28158), 0)}, 2))}; invoke(t52308, NM(56), SITE(32832), t52309, uint32_t(1)); }); }); }))) {
(void)({ Value t52312 = get(S37_28070->v, NM(328), SITE(32833)); ({ const double t52311 = 1.0; put(t52312, k_28158->v, Value(t52311)); t52311; }); });
}
} }
bool few2_28097 = less(f3163(S37_28070), Value(2.0), 0);
if (truthy(({ const Value t52317 = ({ const Value t52314 = ({ const bool t52313 = few2_28097; !t52313 ? Value(t52313) : get(q2_28069, NM(115), SITE(32834)); }); !truthy(t52314) ? t52314 : Value(!settle3_28071); }); !truthy(t52317) ? t52317 : ({ const Value t52315 = mine5_28074; ({ const Value t52316[] = {Value(function(w3166, "", 2, {eager_28073, Value(reinterpret_cast<uint64_t>(S37_28070), 0)}, 2))}; invoke(t52315, NM(56), SITE(32835), t52316, uint32_t(1)); }); }); }))) {
{
{ Box* k_28162 = box(Value(0.0));
for (bool t52318 = false;; t52318 = true) { if (t52318) { k_28162 = box(k_28162->v); (k_28162->v = Value((num(k_28162->v) + 1.0)));
 } if (!less(k_28162->v, n3_28072, 0)) break;
if (truthy(({ const Value t52325 = ({ const bool t52320 = (!truthy(element(mine5_28074, k_28162->v)) && !truthy(element(held6_28075, k_28162->v))); !t52320 ? Value(t52320) : get(({ Value t52319 = get(S37_28070->v, NM(1624), SITE(32836)); element(t52319, k_28162->v); }), NM(198), SITE(32837)); }); !truthy(t52325) ? t52325 : Value(!truthy(({ const Value t52323 = ({ Arr* t52321 = array(1); spread(t52321, ({ Value t52322 = get(S37_28070->v, NM(1624), SITE(32838)); element(t52322, k_28162->v); })); Value{t52321}; }); ({ const Value t52324[] = {Value(function(w3167, "", 1, {q2_28069, Value(reinterpret_cast<uint64_t>(k_28162), 0)}, 2))}; invoke(t52323, NM(56), SITE(32839), t52324, uint32_t(1)); }); }))); }))) {
{
for (Walk t52326(({ Value t52327 = get(S37_28070->v, NM(1624), SITE(32840)); element(t52327, k_28162->v); })); t52326.next();) { Value o_28165 = t52326.now();
if (!truthy(({ const Value t52328 = W9_28088; ({ const Value t52329[] = {o_28165}; invoke(t52328, NM(58), SITE(32841), t52329, uint32_t(1)); }); }))) {
(void)({ const Value t52330 = W9_28088; ({ const Value t52331[] = {o_28165, now4_28089}; invoke(t52330, NM(200), SITE(32842), t52331, uint32_t(2)); }); });
}
}
(void)({ const Value t52333 = ({ Value t52332 = get(S37_28070->v, NM(1624), SITE(32843)); element(t52332, k_28162->v); }); invoke(t52333, NM(199), SITE(32844), nullptr, uint32_t(0)); });
(void)({ Value t52335 = get(S37_28070->v, NM(328), SITE(32845)); ({ const double t52334 = 0.0; put(t52335, k_28162->v, Value(t52334)); t52334; }); });
(void)({ const double t52336 = 2.0; put(open11_28086, k_28162->v, Value(t52336)); t52336; });
(void)f3153(k_28162->v, Value(1.0), undefined, shut3_28066, q2_28069, S37_28070, under14_28077);
(void)f3153(k_28162->v, Value((-1.0)), undefined, shut3_28066, q2_28069, S37_28070, under14_28077);
}
}
} }
}
}
if (truthy(({ const Value t52338 = ({ const bool t52337 = few2_28097; !t52337 ? Value(t52337) : get(q2_28069, NM(115), SITE(32846)); }); !truthy(t52338) ? t52338 : Value(!settle3_28071); }))) {
{
{ double k_28166 = 0.0;
for (; less(Value(k_28166), n3_28072, 0); (k_28166 = (k_28166 + 1.0))) {
if ((((f3162(Value(k_28166), S37_28070) && equal(element(open11_28086, k_28166), Value(1.0))) && !truthy(element(held6_28075, k_28166))) && (!truthy(element(mine5_28074, k_28166)) || less(element(eager_28073, k_28166), Value(0.95), 1)))) {
{
(void)({ const double t52340 = 0.0; put(open11_28086, Value(k_28166), Value(t52340)); t52340; });
if (!truthy(element(mine5_28074, k_28166))) {
for (Walk t52341(({ Value t52342 = get(S37_28070->v, NM(1624), SITE(32847)); element(t52342, k_28166); })); t52341.next();) { Value o_28167 = t52341.now();
(void)({ double t52343 = k_28166; f3153(Value(t52343), get(o_28167, NM(145), SITE(32848)), undefined, shut3_28066, q2_28069, S37_28070, under14_28077); });
}
}
}
}
} }
}
}
for (Walk t52344(asks_28076); t52344.next();) { const Value t52345 = listOf(t52344.now()); Value t_28168 = element(t52345, 0.0); Value k_28169 = element(t52345, 1.0); Value o_28170 = element(t52345, 2.0);
if (truthy(({ const Value t52350 = ({ const Value t52349 = ({ const Value t52348 = ({ const Value t52346 = element(get(S37_28070->v, NM(1624), SITE(32849)), k_28169); ({ const Value t52347[] = {o_28170}; invoke(t52346, NM(58), SITE(32850), t52347, uint32_t(1)); }); }); !truthy(t52348) ? t52348 : Value(less(element(get(S37_28070->v, NM(143), SITE(32851)), k_28169), Value(0.97), 0)); }); !truthy(t52349) ? t52349 : Value(!truthy(element(get(S37_28070->v, NM(328), SITE(32852)), k_28169))); }); !truthy(t52350) ? t52350 : Value(less(t_28168, Value((((1.0 - num(element(get(S37_28070->v, NM(143), SITE(32853)), k_28169))) * 1.1) + 0.35)), 0)); }))) {
(void)f3153(k_28169, get(o_28170, NM(145), SITE(32854)), undefined, shut3_28066, q2_28069, S37_28070, under14_28077);
}
}
{ double k_28171 = 0.0;
for (; less(Value(k_28171), n3_28072, 0); (k_28171 = (k_28171 + 1.0))) {
{
double want_28172 = (equal(element(open11_28086, k_28171), Value(1.0)) ? 1.0 : 0.0);
if (settle3_28071) {
{
(void)({ Value t52353 = get(S37_28070->v, NM(143), SITE(32855)); ({ const double t52352 = want_28172; put(t52353, Value(k_28171), Value(t52352)); t52352; }); });
(void)({ Value t52355 = get(S37_28070->v, NM(188), SITE(32856)); ({ const double t52354 = 0.0; put(t52355, Value(k_28171), Value(t52354)); t52354; }); });
}
} else {
{
Value T5_28175 = (truthy(want_28172) ? ({ const Value t52356[] = {Value(((num(element(eager_28073, k_28171)) - 0.3) * 0.86)), Value((truthy(element(held6_28075, k_28171)) ? 0.7 : (less(element(eager_28073, k_28171), Value(1.3), 0) ? 0.8 : G.QUICK_2922))), Value(G.CALM3_2923)}; call(G.clamp4_256, undefined, t52356, uint32_t(3)); }) : (truthy(({ const bool t52358 = few2_28097; !t52358 ? Value(t52358) : get(q2_28069, NM(115), SITE(32857)); })) ? Value(0.85) : ({ const Value t52357[] = {Value((17.0 / Jmax(5.0, u_28082))), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t52357, uint32_t(3)); }))); double a2_28176 = (4.6 / (num(T5_28175) * num(T5_28175))); double d_28177 = (want_28172 - num(({ Value t52359 = get(S37_28070->v, NM(143), SITE(32858)); element(t52359, k_28171); }))); double to2_28178 = (Jsign(d_28177) * Jmin(std::sqrt(((2.0 * a2_28176) * std::fabs(d_28177))), (2.1 / num(T5_28175))));
(void)({ const Value t52360 = get(S37_28070->v, NM(188), SITE(32859)); const Value t52361 = Value(k_28171); const Value t52362 = element(t52360, t52361); const Value t52363 = add(t52362, ({ const Value t52364[] = {Value((to2_28178 - num(({ Value t52365 = get(S37_28070->v, NM(188), SITE(32860)); element(t52365, k_28171); })))), Value((((-a2_28176) * num(dt_28060)) * 1.6)), Value(((a2_28176 * num(dt_28060)) * 1.6))}; call(G.clamp4_256, undefined, t52364, uint32_t(3)); })); put(t52360, t52361, t52363); t52363; });
Value x_28179 = ({ Value t52368 = ({ Value t52366 = get(S37_28070->v, NM(143), SITE(32861)); element(t52366, k_28171); }); add(t52368, Value((num(({ Value t52367 = get(S37_28070->v, NM(188), SITE(32862)); element(t52367, k_28171); })) * num(dt_28060)))); });
if ((truthy(want_28172) ? less(x_28179, Value(0.996), 1) : less(x_28179, Value(0.004), 0))) {
{
(void)(x_28179 = Value(want_28172));
(void)({ Value t52370 = get(S37_28070->v, NM(188), SITE(32863)); ({ const double t52369 = 0.0; put(t52370, Value(k_28171), Value(t52369)); t52369; }); });
}
}
(void)({ Value t52373 = get(S37_28070->v, NM(143), SITE(32864)); double t52374 = k_28171; ({ const Value t52372 = ({ const Value t52371[] = {x_28179}; call(G.clamp4_256, undefined, t52371, uint32_t(1)); }); put(t52373, Value(t52374), t52372); t52372; }); });
}
}
Value at15_28173 = ({ Value t52375 = get(q2_28069, NM(1622), SITE(32865)); element(t52375, k_28171); }); bool here3_28174 = (!settle3_28071 && (std::fabs((num(at15_28173) - num(get(me_28061, NM(78), SITE(32866))))) < 45.0));
if (((here3_28174 && !equal(({ Value t52376 = get(S37_28070->v, NM(188), SITE(32867)); element(t52376, k_28171); }), Value(0.0))) && !truthy(({ Value t52377 = get(S37_28070->v, NM(1062), SITE(32868)); element(t52377, k_28171); })))) {
(void)({ const Value t52378 = get(S37_28070->v, NM(581), SITE(32869)); ({ const Value t52379[] = {made(SHAPE(486), {TX(1383), Value((-13.0)), Value(0.5), at15_28173})}; invoke(t52378, NM(2), SITE(32870), t52379, uint32_t(1)); }); });
}
if (truthy(({ const Value t52383 = ({ const bool t52381 = here3_28174; !t52381 ? Value(t52381) : ({ Value t52380 = get(S37_28070->v, NM(1062), SITE(32871)); element(t52380, k_28171); }); }); !truthy(t52383) ? t52383 : Value(equal(({ Value t52382 = get(S37_28070->v, NM(188), SITE(32872)); element(t52382, k_28171); }), Value(0.0))); }))) {
(void)({ const Value t52384 = get(S37_28070->v, NM(581), SITE(32873)); ({ const Value t52385[] = {made(SHAPE(486), {TX(1316), Value((truthy(want_28172) ? (-20.0) : (-12.0))), Value(0.62), at15_28173})}; invoke(t52384, NM(2), SITE(32874), t52385, uint32_t(1)); }); });
}
(void)({ Value t52388 = get(S37_28070->v, NM(1062), SITE(32876)); double t52389 = k_28171; ({ const double t52387 = (!equal(({ Value t52386 = get(S37_28070->v, NM(188), SITE(32875)); element(t52386, k_28171); }), Value(0.0)) ? 1.0 : 0.0); put(t52388, Value(t52389), Value(t52387)); t52387; }); });
if ((equal(({ Value t52390 = get(S37_28070->v, NM(143), SITE(32877)); element(t52390, k_28171); }), Value(0.0)) && equal(({ Value t52391 = get(S37_28070->v, NM(188), SITE(32878)); element(t52391, k_28171); }), Value(0.0)))) {
(void)(sealed_28094 = true);
}
}
} }
if (less(dt_28060, Value(0.0), 1)) {
for (Walk t52392(there2_28080); t52392.next();) { Value o_28180 = t52392.now();
{ double k_28181 = 0.0;
for (; less(Value(k_28181), n3_28072, 0); (k_28181 = (k_28181 + 1.0))) {
{
double x_28182 = ({ double t52397 = ({ double t52396 = ({ Value t52395 = ({ Value t52394 = get(q2_28069, NM(1622), SITE(32879)); element(t52394, k_28181); }); (num(t52395) - num(get(o_28180, NM(78), SITE(32880)))); }); (t52396 * num(get(o_28180, NM(145), SITE(32881)))); }); (t52397 - (num(get(o_28180, NM(59), SITE(32882))) / 2.0)); });
if ((((x_28182 < (-0.2)) || (x_28182 > 30.0)) || less(({ Value t52398 = get(S37_28070->v, NM(143), SITE(32883)); element(t52398, k_28181); }), Value(0.97), 3))) {
continue;
}
double left_28183 = (less(({ Value t52402 = get(S37_28070->v, NM(188), SITE(32886)); element(t52402, k_28181); }), Value(0.0), 1) ? ({ double t52401 = (0.99 - num(({ Value t52399 = get(S37_28070->v, NM(143), SITE(32884)); element(t52399, k_28181); }))); (t52401 / num(({ Value t52400 = get(S37_28070->v, NM(188), SITE(32885)); element(t52400, k_28181); }))); }) : 99.0);
if ((x_28182 < (num(get(o_28180, NM(188), SITE(32887))) * left_28183))) {
(void)({ const double t52403 = Jmin(num(get(o_28180, NM(188), SITE(32888))), Jmax((x_28182 / (left_28183 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_28182 - 0.5)))))); set(o_28180, NM(188), Value(t52403), SITE(32889)); t52403; });
}
}
} }
}
}
if (truthy(({ const Value t52405 = ({ const bool t52404 = !sealed_28094; !t52404 ? Value(t52404) : get(q2_28069, NM(115), SITE(32890)); }); !truthy(t52405) ? t52405 : Value(!settle3_28071); }))) {
(void)({ Value t52408 = S37_28070->v; ({ const Value t52407 = add(({ const Value t52406 = get(S37_28070->v, NM(1628), SITE(32891)); truthy(t52406) ? t52406 : Value(0.0); }), dt_28060); set(t52408, NM(1628), t52407, SITE(32892)); t52407; }); });
}
const Value t52410 = listOf(({ const Value t52409[] = {q2_28069}; call(G.ends3_2930, undefined, t52409, uint32_t(1)); })); Value lo_28098 = element(t52410, 0.0); Value hi_28099 = element(t52410, 1.0); Value flow2_28101 = ({ const Value t52411[] = {get(q2_28069, NM(1623), SITE(32893))}; construct(global(NM(540), SITE(32894)), t52411, uint32_t(1)); });
(void)({ const Value t52412 = get(S37_28070->v, NM(696), SITE(32895)); ({ const Value t52413[] = {Value(0.0)}; invoke(t52412, NM(182), SITE(32896), t52413, uint32_t(1)); }); });
for (Walk t52414(cars6_28062); t52414.next();) { Value o_28185 = t52414.now();
{
if (truthy(get(o_28185, NM(553), SITE(32897)))) {
continue;
}
Value i_28186 = ({ const Value t52415[] = {q2_28069, get(o_28185, NM(78), SITE(32898))}; call(G.roomAt_2931, undefined, t52415, uint32_t(2)); });
if ((less(i_28186, Value(0.0), 3) && less(i_28186, get(q2_28069, NM(1623), SITE(32899)), 0))) {
(void)({ Value t52418 = get(S37_28070->v, NM(696), SITE(32904)); ({ const Value t52417 = (less(get(o_28185, NM(188), SITE(32903)), Value(0.3), 1) ? get(o_28185, NM(145), SITE(32900)) : ({ const Value t52416 = element(get(S37_28070->v, NM(696), SITE(32901)), i_28186); truthy(t52416) ? t52416 : get(o_28185, NM(145), SITE(32902)); })); put(t52418, i_28186, t52417); t52417; }); });
}
}
}
{
Value i_28187 = ({ const Value t52419[] = {q2_28069, get(me_28061, NM(78), SITE(32905))}; call(G.roomAt_2931, undefined, t52419, uint32_t(2)); });
if ((less(i_28187, Value(0.0), 3) && less(i_28187, get(q2_28069, NM(1623), SITE(32906)), 0))) {
(void)({ Value t52421 = get(S37_28070->v, NM(696), SITE(32908)); ({ const Value t52420 = get(A3_28063->v, NM(145), SITE(32907)); put(t52421, i_28187, t52420); t52420; }); });
}
}
{ double k_28188 = 0.0;
for (; less(Value(k_28188), n3_28072, 0); (k_28188 = (k_28188 + 1.0))) {
if (less(({ Value t52423 = get(S37_28070->v, NM(143), SITE(32909)); element(t52423, k_28188); }), Value(0.0), 1)) {
{
double f3_28189 = (({ double t52426 = ({ Value t52424 = f3168(Value((k_28188 - 1.0)), lo_28098, q2_28069, hi_28099, S37_28070); (num(t52424) - num(f3168(Value(k_28188), lo_28098, q2_28069, hi_28099, S37_28070))); }); (t52426 * (1.0 - std::exp((((-2.6) * num(({ Value t52425 = get(S37_28070->v, NM(143), SITE(32910)); element(t52425, k_28188); }))) * num(dt_28060))))); }) * 0.5);
if ((k_28188 > 0.0)) {
(void)({ const Value t52427 = flow2_28101; const Value t52428 = Value((k_28188 - 1.0)); const Value t52429 = element(t52427, t52428); const double t52430 = (num(t52429) - f3_28189); put(t52427, t52428, Value(t52430)); t52430; });
}
if (({ double t52431 = k_28188; less(Value(t52431), get(q2_28069, NM(1623), SITE(32911)), 0); })) {
(void)({ const Value t52432 = flow2_28101; const Value t52433 = Value(k_28188); const Value t52434 = element(t52432, t52433); const Value t52435 = add(t52434, Value(f3_28189)); put(t52432, t52433, t52435); t52435; });
}
}
}
} }
{ double i_28190 = 0.0;
for (; ({ double t52437 = i_28190; less(Value(t52437), get(q2_28069, NM(1623), SITE(32912)), 0); }); (i_28190 = (i_28190 + 1.0))) {
{
bool calm2_28191 = (!truthy(({ Value t52438 = get(S37_28070->v, NM(143), SITE(32913)); element(t52438, i_28190); })) && !truthy(({ Value t52439 = get(S37_28070->v, NM(143), SITE(32914)); element(t52439, (i_28190 + 1.0)); }))); Value goal_28192 = (truthy(({ const Value t52445 = ({ const Value t52444 = ({ Value t52443 = get(S37_28070->v, NM(696), SITE(32916)); element(t52443, i_28190); }); !truthy(t52444) ? t52444 : Value(calm2_28191); }); !truthy(t52445) ? t52445 : get(q2_28069, NM(115), SITE(32917)); })) ? f3168(({ double t52441 = i_28190; add(Value(t52441), ({ Value t52440 = get(S37_28070->v, NM(696), SITE(32915)); element(t52440, i_28190); })); }), lo_28098, q2_28069, hi_28099, S37_28070) : ({ const Value t52442[] = {q2_28069, Value(i_28190)}; call(G.rest_2929, undefined, t52442, uint32_t(2)); })); Value was_28193 = ({ Value t52446 = get(S37_28070->v, NM(254), SITE(32918)); element(t52446, i_28190); }); Value pump_28194 = (settle3_28071 ? Value(0.0) : ({ const Value t52447[] = {Value((num(goal_28192) - num(({ Value t52448 = get(S37_28070->v, NM(254), SITE(32919)); element(t52448, i_28190); })))), Value(((-0.15) * num(dt_28060))), Value((0.15 * num(dt_28060)))}; call(G.clamp4_256, undefined, t52447, uint32_t(3)); }));
(void)({ Value t52454 = get(S37_28070->v, NM(254), SITE(32921)); double t52455 = i_28190; ({ const Value t52453 = (settle3_28071 ? ({ const Value t52449[] = {q2_28069, Value(i_28190)}; call(G.rest_2929, undefined, t52449, uint32_t(2)); }) : ({ const Value t52450[] = {add(({ Value t52452 = ({ Value t52451 = get(S37_28070->v, NM(254), SITE(32920)); element(t52451, i_28190); }); add(t52452, element(flow2_28101, i_28190)); }), pump_28194)}; call(G.clamp4_256, undefined, t52450, uint32_t(1)); })); put(t52454, Value(t52455), t52453); t52453; }); });
if (less(dt_28060, Value(0.0), 1)) {
(void)({ Value t52460 = get(S37_28070->v, NM(248), SITE(32924)); double t52461 = i_28190; ({ const Value t52459 = ({ const Value t52456[] = {({ Value t52457 = get(S37_28070->v, NM(248), SITE(32922)); element(t52457, i_28190); }), Value(((num(({ Value t52458 = get(S37_28070->v, NM(254), SITE(32923)); element(t52458, i_28190); })) - num(was_28193)) / num(dt_28060))), Value(Jmin(1.0, (num(dt_28060) * 6.0)))}; call(G.mix3_257, undefined, t52456, uint32_t(3)); }); put(t52460, Value(t52461), t52459); t52459; }); });
}
(void)({ Value t52468 = get(S37_28070->v, NM(1629), SITE(32928)); double t52469 = i_28190; ({ const Value t52467 = ({ const Value t52462[] = {({ Value t52466 = ({ Value t52463 = get(S37_28070->v, NM(1629), SITE(32925)); element(t52463, i_28190); }); add(t52466, Value((truthy(({ const Value t52465 = ({ Value t52464 = get(S37_28070->v, NM(696), SITE(32926)); element(t52464, i_28190); }); !truthy(t52465) ? t52465 : Value(!truthy(get(q2_28069, NM(115), SITE(32927)))); })) ? (num(dt_28060) / 0.5) : ((-num(dt_28060)) / 1.2)))); })}; call(G.clamp4_256, undefined, t52462, uint32_t(1)); }); put(t52468, Value(t52469), t52467); t52467; }); });
}
} }
{
Value i_28195 = ({ const Value t52470[] = {q2_28069, get(me_28061, NM(78), SITE(32929))}; call(G.roomAt_2931, undefined, t52470, uint32_t(2)); }); double d_28196 = ({ double t52473 = std::fabs(num(({ const Value t52471 = element(get(S37_28070->v, NM(248), SITE(32930)), i_28195); truthy(t52471) ? t52471 : Value(0.0); }))); (t52473 + (num(({ const Value t52472 = element(get(S37_28070->v, NM(1629), SITE(32931)), i_28195); truthy(t52472) ? t52472 : Value(0.0); })) * 0.1)); });
if ((((less(i_28195, Value(0.0), 3) && less(i_28195, get(q2_28069, NM(1623), SITE(32932)), 0)) && (d_28196 > 0.025)) && ({ Value t52474 = get(A3_28063->v, NM(153), SITE(32933)); less(t52474, get(S37_28070->v, NM(1630), SITE(32934)), 1); }))) {
{
(void)({ Value t52476 = S37_28070->v; ({ const Value t52475 = add(get(A3_28063->v, NM(153), SITE(32935)), Value(1.5)); set(t52476, NM(1630), t52475, SITE(32936)); t52475; }); });
(void)({ const Value t52477 = get(S37_28070->v, NM(581), SITE(32937)); ({ const Value t52478[] = {made(SHAPE(486), {TX(2176), Value(((-27.0) + (60.0 * Jmin(0.2, d_28196)))), Value((0.55 + (0.1 * Jmod(num(get(A3_28063->v, NM(153), SITE(32938))), 1.0)))), add(get(me_28061, NM(78), SITE(32939)), Value(6.0))})}; invoke(t52477, NM(2), SITE(32940), t52478, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_28070->v, NM(581), SITE(32941)), SITE(32942)), Value(6.0), 1)) {
(void)({ const Value t52479 = get(S37_28070->v, NM(581), SITE(32943)); ({ const Value t52480[] = {Value(0.0), Value((num(lengthOf(get(S37_28070->v, NM(581), SITE(32944)), SITE(32945))) - 6.0))}; invoke(t52479, NM(344), SITE(32946), t52480, uint32_t(2)); }); });
}
}
}
}
return shut3_28066;
}
Value w3150(const Call& c) { (void)c;  return Value(f3150(c[0], c[1], c[2], c[3])); }
// function 92762
Value w3205(const Call& c) { (void)c;   const Value c2_28437 = c.fn->held_()[0];   
return ({ const Value t53010 = c2_28437; invoke(t53010, NM(182), SITE(33325), nullptr, uint32_t(0)); });
}
// street4 93129
Value f3232(Value K_28678, Value Q6_28679) { Globals& G = *now_; 
Value st4_28680 = ({ const Value t53526[] = {K_28678, Q6_28679}; call(G.lookOf5_3049, undefined, t53526, uint32_t(2)); });
const Value t53527 = K_28678; needObject(t53527); Value c2_28681 = get(t53527, NM(160), SITE(33670)); Value L3_28682 = get(t53527, NM(192), SITE(33671)); Value time_28683 = get(t53527, NM(154), SITE(33672)); double late3_28684 = ({ double t53530 = (1.0 - (0.7 * (1.0 - num(({ const Value t53528[] = {get(K_28678, NM(133), SITE(33673)), Value(5.5), Value(8.0)}; call(G.ease_259, undefined, t53528, uint32_t(3)); }))))); (t53530 - (0.5 * num(({ const Value t53529[] = {get(K_28678, NM(133), SITE(33674)), Value(21.5), Value(24.0)}; call(G.ease_259, undefined, t53529, uint32_t(3)); })))); }); Value busy3_28685 = ({ const Value t53531[] = {Value(late3_28684), Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t53531, uint32_t(3)); }); Value P15_28686 = Value(function(w3233, "P15", 1, {K_28678, L3_28682}, 2)); bool rock3_28687 = !!truthy(get(Q6_28679, NM(365), SITE(33675))); Value seen2_28688 = Value(function(w3234, "seen2", 2, {K_28678, Q6_28679}, 2)); Value cells3_28689 = Value(function(w3235, "cells3", 3, {K_28678, Q6_28679}, 2)); Value thing2_28690 = Value(function(w3237, "thing2", 7, {seen2_28688, K_28678, Q6_28679}, 2));
if (((!truthy(get(K_28678, NM(1632), SITE(33676))) && !truthy(get(K_28678, NM(1644), SITE(33677)))) && (equal(get(Q6_28679, NM(57), SITE(33678)), TX(188)) || equal(get(Q6_28679, NM(57), SITE(33679)), TX(349))))) {
(void)f3187(K_28678, Q6_28679, 82.0);
}
if (truthy(({ const Value t53532 = get(st4_28680, NM(1405), SITE(33680)); !truthy(t53532) ? t53532 : Value(!truthy(get(K_28678, NM(1632), SITE(33681)))); }))) {
{
double z_28715 = 60.0;
(void)f3235(Value(z_28715), Value(15.0), Value(function(w3239, "", 2, {seen2_28688, Value(z_28715), thing2_28690, Value(rock3_28687), Q6_28679, K_28678, busy3_28685, time_28683}, 2)), K_28678, Q6_28679);
}
}
if (truthy(get(K_28678, NM(1644), SITE(33682)))) {
return undefined;
}
(void)f3203(K_28678, Q6_28679, Value(58.5), f3233(({ const Value t53533 = get(st4_28680, NM(1034), SITE(33683)); truthy(t53533) ? t53533 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_28678, L3_28682), MISSING);
if (truthy(get(st4_28680, NM(1645), SITE(33684)))) {
(void)f3203(K_28678, Q6_28679, Value(53.0), f3233(get(st4_28680, NM(1645), SITE(33685)), K_28678, L3_28682), MISSING);
}
(void)f3203(K_28678, Q6_28679, Value(50.5), f3233(get(st4_28680, NM(1646), SITE(33686)), K_28678, L3_28682), MISSING);
{
double z_28739 = 50.4; const Value t53535 = listOf(({ const Value t53534[] = {K_28678, Value(z_28739), Value(4.0)}; call(G.span3_3019, undefined, t53534, uint32_t(3)); })); Value x02_28740 = element(t53535, 0.0); Value x12_28741 = element(t53535, 1.0); double a2_28742 = Jmax(num(x02_28740), num(({ const Value t53536 = Q6_28679; ({ const Value t53537[] = {Value(z_28739)}; invoke(t53536, NM(126), SITE(33687), t53537, uint32_t(1)); }); }))); double b_28743 = Jmin(num(x12_28741), num(({ const Value t53538 = Q6_28679; ({ const Value t53539[] = {Value(z_28739)}; invoke(t53538, NM(127), SITE(33688), t53539, uint32_t(1)); }); })));
if ((b_28743 > a2_28742)) {
{
(void)({ const Value t53540 = c2_28681; invoke(t53540, NM(180), SITE(33689), nullptr, uint32_t(0)); });
double J4_28744 = (truthy(get(st4_28680, NM(1647), SITE(33690))) ? 1.6 : 4.0);
{ double X_28745 = (std::ceil((a2_28742 / J4_28744)) * J4_28744);
for (; (X_28745 < b_28743); (void)(X_28745 = (X_28745 + J4_28744))) {
{
(void)({ const Value t53542 = c2_28681; ({ const Value t53543[] = {({ const Value t53544 = K_28678; ({ const Value t53545[] = {Value(X_28745), Value(50.4)}; invoke(t53544, NM(323), SITE(33691), t53545, uint32_t(2)); }); }), ({ const Value t53546 = K_28678; ({ const Value t53547[] = {add(({ const Value t53548 = Q6_28679; ({ const Value t53549[] = {Value(X_28745)}; invoke(t53548, NM(392), SITE(33692), t53549, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t53546, NM(324), SITE(33693), t53547, uint32_t(2)); }); })}; invoke(t53542, NM(187), SITE(33694), t53543, uint32_t(2)); }); });
(void)({ const Value t53550 = c2_28681; ({ const Value t53551[] = {({ const Value t53552 = K_28678; ({ const Value t53553[] = {Value(X_28745), Value(38.6)}; invoke(t53552, NM(323), SITE(33695), t53553, uint32_t(2)); }); }), ({ const Value t53554 = K_28678; ({ const Value t53555[] = {add(({ const Value t53556 = Q6_28679; ({ const Value t53557[] = {Value(X_28745)}; invoke(t53556, NM(392), SITE(33696), t53557, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t53554, NM(324), SITE(33697), t53555, uint32_t(2)); }); })}; invoke(t53550, NM(186), SITE(33698), t53551, uint32_t(2)); }); });
}
} }
(void)({ const Value t53563 = ({ const Value t53558 = K_28678; ({ const Value t53559[] = {({ const Value t53560 = K_28678; ({ const Value t53561[] = {f3233(get(st4_28680, NM(1646), SITE(33699)), K_28678, L3_28682), get(L3_28682, NM(49), SITE(33700)), Value(0.4)}; invoke(t53560, NM(264), SITE(33701), t53561, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t53562[] = {Value((num(get(K_28678, NM(398), SITE(33702))) / 1.4))}; call(G.clamp4_256, undefined, t53562, uint32_t(1)); }))))))}; invoke(t53558, NM(263), SITE(33703), t53559, uint32_t(2)); }); }); set(c2_28681, NM(179), t53563, SITE(33704)); t53563; });
(void)({ const double t53564 = 0.8; set(c2_28681, NM(183), Value(t53564), SITE(33705)); t53564; });
(void)({ const Value t53565 = c2_28681; invoke(t53565, NM(184), SITE(33706), nullptr, uint32_t(0)); });
}
}
}
Value row7_28691 = Value(array());
Value at15_28692 = Value(function(w3243, "at15", 2, {row7_28691}, 2)); Value U2_28693 = made(SHAPE(501), {at15_28692, seen2_28688, cells3_28689, thing2_28690, busy3_28685, P15_28686});
if (truthy(get(K_28678, NM(1632), SITE(33707)))) {
{
if (truthy(get(st4_28680, NM(1649), SITE(33708)))) {
(void)({ const Value t53566 = K_28678; ({ const Value t53567[] = {TX(1877), made(SHAPE(502), {Value(47.6)})}; invoke(t53566, NM(1632), SITE(33709), t53567, uint32_t(2)); }); });
}
if (truthy(get(st4_28680, NM(1650), SITE(33710)))) {
(void)({ const Value t53568 = K_28678; ({ const Value t53569[] = {TX(2199), made(SHAPE(502), {Value(46.3)})}; invoke(t53568, NM(1632), SITE(33711), t53569, uint32_t(2)); }); });
}
(void)({ const Value t53570 = K_28678; ({ const Value t53571[] = {TX(210), st4_28680}; invoke(t53570, NM(1632), SITE(33712), t53571, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_28680, NM(1649), SITE(33713)))) {
{
double z_28748 = 47.6; Value a2_28749 = ({ const Value t53572 = Q6_28679; ({ const Value t53573[] = {Value(z_28748)}; invoke(t53572, NM(126), SITE(33714), t53573, uint32_t(1)); }); }); double m3_28750 = ({ Value t53574 = get(K_28678, NM(202), SITE(33715)); (num(t53574) / num(add(Value(z_28748), get(K_28678, NM(314), SITE(33716))))); });
(void)({ const Value t53575 = c2_28681; invoke(t53575, NM(180), SITE(33717), nullptr, uint32_t(0)); });
for (Walk t53576(listed({Value((-0.7)), Value(0.7)})); t53576.next();) { Value e_28751 = t53576.now();
{
const Value t53578 = listOf(({ const Value t53577[] = {K_28678, add(Value(z_28748), e_28751), Value(4.0)}; call(G.span3_3019, undefined, t53577, uint32_t(3)); })); Value x02_28752 = element(t53578, 0.0); Value x12_28753 = element(t53578, 1.0); double p_28754 = Jmax(num(x02_28752), num(a2_28749)); double q2_28755 = Jmin(num(x12_28753), num(({ const Value t53579 = Q6_28679; ({ const Value t53580[] = {Value(z_28748)}; invoke(t53579, NM(127), SITE(33718), t53580, uint32_t(1)); }); })));
if ((q2_28755 > p_28754)) {
{
(void)({ const Value t53581 = c2_28681; ({ const Value t53582[] = {({ const Value t53583 = K_28678; ({ const Value t53584[] = {Value(p_28754), add(Value(z_28748), e_28751)}; invoke(t53583, NM(323), SITE(33719), t53584, uint32_t(2)); }); }), ({ const Value t53585 = K_28678; ({ const Value t53586[] = {add(({ const Value t53587 = Q6_28679; ({ const Value t53588[] = {Value(p_28754)}; invoke(t53587, NM(392), SITE(33720), t53588, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28748), e_28751)}; invoke(t53585, NM(324), SITE(33721), t53586, uint32_t(2)); }); })}; invoke(t53581, NM(187), SITE(33722), t53582, uint32_t(2)); }); });
{ double X_28756 = (std::ceil((p_28754 / 20.0)) * 20.0);
for (; (X_28756 < q2_28755); (void)(X_28756 = (X_28756 + 20.0))) {
(void)({ const Value t53590 = c2_28681; ({ const Value t53591[] = {({ const Value t53592 = K_28678; ({ const Value t53593[] = {Value(X_28756), add(Value(z_28748), e_28751)}; invoke(t53592, NM(323), SITE(33723), t53593, uint32_t(2)); }); }), ({ const Value t53594 = K_28678; ({ const Value t53595[] = {add(({ const Value t53596 = Q6_28679; ({ const Value t53597[] = {Value(X_28756)}; invoke(t53596, NM(392), SITE(33724), t53597, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28748), e_28751)}; invoke(t53594, NM(324), SITE(33725), t53595, uint32_t(2)); }); })}; invoke(t53590, NM(186), SITE(33726), t53591, uint32_t(2)); }); });
} }
(void)({ const Value t53598 = c2_28681; ({ const Value t53599[] = {({ const Value t53600 = K_28678; ({ const Value t53601[] = {Value(q2_28755), add(Value(z_28748), e_28751)}; invoke(t53600, NM(323), SITE(33727), t53601, uint32_t(2)); }); }), ({ const Value t53602 = K_28678; ({ const Value t53603[] = {add(({ const Value t53604 = Q6_28679; ({ const Value t53605[] = {Value(q2_28755)}; invoke(t53604, NM(392), SITE(33728), t53605, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28748), e_28751)}; invoke(t53602, NM(324), SITE(33729), t53603, uint32_t(2)); }); })}; invoke(t53598, NM(186), SITE(33730), t53599, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t53608 = ({ const Value t53606 = K_28678; ({ const Value t53607[] = {f3233(listed({Value(176.0), Value(184.0), Value(188.0)}), K_28678, L3_28682), Value(0.8)}; invoke(t53606, NM(263), SITE(33731), t53607, uint32_t(2)); }); }); set(c2_28681, NM(179), t53608, SITE(33732)); t53608; });
(void)({ const double t53609 = 1.0; set(c2_28681, NM(183), Value(t53609), SITE(33733)); t53609; });
(void)({ const Value t53610 = c2_28681; invoke(t53610, NM(184), SITE(33734), nullptr, uint32_t(0)); });
for (Walk t53611(({ const Value t53613[] = {Q6_28679, Value(z_28748), time_28683}; call(G.tramsAt_3022, undefined, t53613, uint32_t(3)); })); t53611.next();) { const Value t53612 = t53611.now(); needObject(t53612); Value X_28757 = get(t53612, NM(114), SITE(33735)); Value d_28758 = get(t53612, NM(248), SITE(33736)); Value j_28759 = get(t53612, NM(382), SITE(33737));
{
double zz_28760 = (z_28748 + (truthy(j_28759) ? 1.3 : (-1.3)));
(void)f3243(Value(zz_28760), Value(function(w3244, "", 0, {X_28757, d_28758, a2_28749, Q6_28679, Value(z_28748), K_28678, j_28759, Value(zz_28760), L3_28682, Value(m3_28750)}, 2)), row7_28691);
}
}
}
}
}
(void)f3235(Value(54.0), Value(9.0), Value(function(w3246, "", 2, {st4_28680, seen2_28688, at15_28692, K_28678, Q6_28679, U2_28693, thing2_28690, busy3_28685, time_28683, c2_28681, row7_28691}, 2)), K_28678, Q6_28679);
double S37_28694 = (num(get(st4_28680, NM(161), SITE(33738))) * num(busy3_28685));
if (!equal(get(Q6_28679, NM(57), SITE(33739)), TX(1868))) {
(void)f3243(Value(51.0), Value(function(w3256, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
}
(void)f3243(Value(45.2), Value(function(w3257, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
(void)f3243(Value(41.4), Value(function(w3258, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
(void)f3243(Value(39.7), Value(function(w3259, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
if (truthy(get(st4_28680, NM(1651), SITE(33740)))) {
(void)f3243(Value(40.4), Value(function(w3260, "", 0, {K_28678, Q6_28679, st4_28680}, 2)), row7_28691);
}
for (Walk t53614(({ const Value t53620 = ({ Value t53616; t53616 = ({ const Value t53617 = st4_28680; const Value t53618 = get(t53617, NM(1652), SITE(33741)); if (t53618.none()) goto L53615; ({ const Value t53619[] = {K_28678, Q6_28679, U2_28693}; call(t53618, t53617, t53619, uint32_t(3)); }); }); L53615: t53616; }); truthy(t53620) ? t53620 : Value(array()); })); t53614.next();) { Value q2_28785 = t53614.now();
(void)({ const Value t53621 = row7_28691; ({ const Value t53622[] = {q2_28785}; invoke(t53621, NM(2), SITE(33742), t53622, uint32_t(1)); }); });
}
if (truthy(get(st4_28680, NM(1653), SITE(33743)))) {
for (Walk t53623(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t53623.next();) { const Value t53624 = listOf(t53623.now()); Value v_28786 = element(t53624, 0.0); Value G17_28787 = element(t53624, 1.0); Value k_28788 = element(t53624, 2.0);
(void)({ double t53625 = (less(v_28786, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28680, NM(1649), SITE(33744))) ? 1.0 : 0.0))); f3243(Value(t53625), Value(function(w3261, "", 0, {K_28678, Q6_28679, v_28786, st4_28680, G17_28787, busy3_28685, k_28788}, 2)), row7_28691); });
}
}
if (truthy(get(st4_28680, NM(1654), SITE(33745)))) {
{ Box* e_28789 = box(Value(0.0));
for (bool t53626 = false;; t53626 = true) { if (t53626) { e_28789 = box(e_28789->v); (e_28789->v = Value((num(e_28789->v) + 1.0)));
 } if (!({ Value t53627 = e_28789->v; less(t53627, get(st4_28680, NM(1654), SITE(33746)), 0); })) break;
(void)({ double t53628 = (40.0 + (num(e_28789->v) * 0.7)); f3243(Value(t53628), Value(function(w3262, "", 0, {K_28678, Q6_28679, Value(reinterpret_cast<uint64_t>(e_28789), 0), busy3_28685}, 2)), row7_28691); });
} }
}
if (truthy(({ const Value t53629 = get(st4_28680, NM(1650), SITE(33747)); !truthy(t53629) ? t53629 : Value(!truthy(get(K_28678, NM(1632), SITE(33748)))); }))) {
(void)f3243(Value(46.3), Value(function(w3264, "", 0, {K_28678, Q6_28679}, 2)), row7_28691);
}
(void)({ const Value t53630 = row7_28691; ({ const Value t53631[] = {Value(function(w3265, "", 2, {}, 2))}; invoke(t53630, NM(68), SITE(33749), t53631, uint32_t(1)); }); });
for (Walk t53632(row7_28691); t53632.next();) { Value q2_28793 = t53632.now();
(void)({ const Value t53633 = q2_28793; const Value t53634 = element(t53633, Value(1.0)); call(t53634, t53633, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 93392
Value w3280(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28859 = c.fn->held_()[0]; const double X_28864 = num(c.fn->held_()[1]); const Value r_28863 = c.fn->held_()[2];   
return ({ const Value t54023 = U2_28859; ({ const Value t54024[] = {TX(2213), Value(X_28864), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t54025[] = {Value(1.0)}; call(r_28863, undefined, t54025, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2979, NM(1655), SITE(33956))}; invoke(t54023, NM(1078), SITE(33957), t54024, uint32_t(7)); }); });
}
// function 93393
Value w3281(const Call& c) { Globals& G = *now_; (void)c;   const Value r_28863 = c.fn->held_()[0]; const Value K_28857 = c.fn->held_()[1]; const Value Q6_28858 = c.fn->held_()[2]; const Value U2_28859 = c.fn->held_()[3]; const double X_28864 = num(c.fn->held_()[4]); const Value i_28862 = c.fn->held_()[5];   
return ({ const Value t54027 = (less(({ const Value t54026[] = {Value(0.0)}; call(r_28863, undefined, t54026, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6933 : G.heap4_6934); ({ const Value t54028[] = {K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862}; call(t54027, undefined, t54028, uint32_t(5)); }); });
}
// litAt 93584
Value f3302(double u_29020, Value mixc17_29002, Value day17_29009) { 
return ({ const Value t54518[] = {({ const Value t54519[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_29020)}; call(mixc17_29002, undefined, t54519, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_29009))))}; call(mixc17_29002, undefined, t54518, uint32_t(3)); });
}
// Y 94151
Value f3352(Value p_29392, Value K_29361, Value G17_29371) { 
return ({ const Value t55509 = K_29361; ({ const Value t55510[] = {add(G17_29371, element(p_29392, 2.0)), element(p_29392, 1.0)}; invoke(t55509, NM(324), SITE(34831), t55510, uint32_t(2)); }); });
}
// put2 94410
Value f3396(Value E2_29585, Value key7_29586, Value x_29587, Value y_29588, double w_29589, double h4_29590, double a2_29591, Value draw4_29592) { 
if ((((((a2_29591 < 0.01) || ({ Value t55771 = add(x_29587, Value((w_29589 / 2.0))); less(t55771, get(get(E2_29585, NM(113), SITE(35044)), NM(7), SITE(35045)), 0); })) || ({ double t55772 = (num(x_29587) - (w_29589 / 2.0)); less(Value(t55772), get(E2_29585, NM(327), SITE(35046)), 1); })) || ({ double t55774 = (num(y_29588) - (h4_29590 / 2.0)); less(Value(t55774), ({ Value t55773 = get(get(E2_29585, NM(113), SITE(35047)), NM(8), SITE(35048)); add(t55773, get(get(E2_29585, NM(113), SITE(35049)), NM(203), SITE(35050))); }), 1); })) || ({ Value t55775 = add(y_29588, Value((h4_29590 / 2.0))); less(t55775, get(get(E2_29585, NM(113), SITE(35051)), NM(8), SITE(35052)), 0); }))) {
return undefined;
}
Value q2_29593 = f3395(E2_29585, key7_29586, w_29589, h4_29590, draw4_29592);
if (!truthy(q2_29593)) {
return undefined;
}
const Value t55776 = E2_29585; needObject(t55776); Value c2_29594 = get(t55776, NM(160), SITE(35053)); Value o_29595 = get(c2_29594, NM(30), SITE(35054));
(void)({ const double t55777 = (num(o_29595) * a2_29591); set(c2_29594, NM(30), Value(t55777), SITE(35055)); t55777; });
(void)({ const Value t55778 = c2_29594; ({ const Value t55779[] = {q2_29593, Value((num(x_29587) - (w_29589 / 2.0))), Value((num(y_29588) - (h4_29590 / 2.0))), Value(w_29589), Value(h4_29590)}; invoke(t55778, NM(47), SITE(35056), t55779, uint32_t(5)); }); });
(void)({ const Value t55780 = o_29595; set(c2_29594, NM(30), t55780, SITE(35057)); t55780; });
return undefined;
}
// roof 95146
Value f3420(Value K_29921, Value q2_29922, double a2_29923, double b_29924) { Globals& G = *now_; 
const Value t56414 = K_29921; needObject(t56414); Value c2_29925 = get(t56414, NM(160), SITE(35429)); Value f3_29926 = get(t56414, NM(202), SITE(35430)); Value dz_29927 = get(t56414, NM(314), SITE(35431)); Value PX_29928 = get(t56414, NM(323), SITE(35432)); Value PY_29929 = get(t56414, NM(324), SITE(35433)); double m3_29930 = (num(f3_29926) / num(add(G.Z0_3085, dz_29927)));
{ Box* i_29935 = box(Value(std::floor((a2_29923 / G.P12_3093))));
for (bool t56415 = false;; t56415 = true) { if (t56415) { i_29935 = box(i_29935->v); (i_29935->v = Value((num(i_29935->v) + 1.0)));
 } if (!({ Value t56416 = i_29935->v; less(t56416, Value(std::ceil((b_29924 / G.P12_3093))), 2); })) break;
{
double X2_29936 = ({ Value t56417 = add(i_29935->v, Value(0.5)); (num(t56417) * G.P12_3093); });
if ((((X2_29936 - 6.0) < (num(get(q2_29922, NM(126), SITE(35434))) - 1.0)) || less(Value((X2_29936 + 6.0)), add(get(q2_29922, NM(127), SITE(35435)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t56418[] = {K_29921, glue({TX(2264), Value(Jmod((Jmod(num(i_29935->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t56419[] = {Value(X2_29936), G.Z0_3085}; call(PX_29928, undefined, t56419, uint32_t(2)); }), ({ const Value t56420[] = {Value((num(({ Value t56421 = f3421(Value(X2_29936), K_29921); add(t56421, Value(G.H3_3087)); })) - 0.04)), G.Z0_3085}; call(PY_29929, undefined, t56420, uint32_t(2)); }), Value(m3_29930), Value(function(w3422, "", 1, {Value(reinterpret_cast<uint64_t>(i_29935), 0)}, 2))}; call(G.lay_6900, undefined, t56418, uint32_t(9)); });
}
} }
Value X_29932 = ({ Value t56424 = add(get(q2_29922, NM(126), SITE(35436)), Value(52.0)); add(t56424, Value((30.0 * num(({ const Value t56422[] = {({ const Value t56423[] = {q2_29922}; call(G.sum2_3109, undefined, t56423, uint32_t(1)); }), Value(4.0)}; call(G.hash_260, undefined, t56422, uint32_t(2)); }))))); }); Value x_29933 = ({ const Value t56425[] = {X_29932, G.Z0_3085}; call(PX_29928, undefined, t56425, uint32_t(2)); });
if (((less(({ const Value t56426[] = {({ const Value t56427[] = {q2_29922}; call(G.sum2_3109, undefined, t56427, uint32_t(1)); }), Value(5.0)}; call(G.hash_260, undefined, t56426, uint32_t(2)); }), Value(0.7), 0) && less(x_29933, Value((num(get(get(K_29921, NM(113), SITE(35437)), NM(7), SITE(35438))) - 30.0)), 1)) && less(x_29933, add(get(K_29921, NM(327), SITE(35439)), Value(30.0)), 0))) {
{
(void)({ Value t56433 = ({ const Value t56428[] = {add(({ Value t56429 = f3421(X_29932, K_29921); add(t56429, Value(G.H3_3087)); }), Value(1.48)), G.Z0_3085}; call(PY_29929, undefined, t56428, uint32_t(2)); }); f3469(K_29921, x_29933, t56433, m3_29930, made(SHAPE(532), {({ const Value t56430 = K_29921; ({ const Value t56431[] = {G.BLACK17_3090, Value(0.6)}; invoke(t56430, NM(263), SITE(35440), t56431, uint32_t(2)); }); }), add(({ const Value t56432[] = {q2_29922}; call(G.sum2_3109, undefined, t56432, uint32_t(1)); }), Value(3.0)), TX(1112), Value(1.0)})); });
double t_29938 = Jmod((num(get(K_29921, NM(154), SITE(35441))) * 1.7), 5.0);
if ((t_29938 < 1.6)) {
{
double s2_29939 = (0.4 + (0.6 * num(({ const Value t56434[] = {Value(std::floor((num(get(K_29921, NM(154), SITE(35442))) * 24.0))), Value(3.0)}; call(G.hash_260, undefined, t56434, uint32_t(2)); }))));
(void)({ const Value t56435[] = {K_29921, add(x_29933, Value((0.5 * m3_29930))), ({ const Value t56436[] = {add(({ Value t56437 = f3421(X_29932, K_29921); add(t56437, Value(G.H3_3087)); }), Value(1.8)), G.Z0_3085}; call(PY_29929, undefined, t56436, uint32_t(2)); }), Value((1.6 * m3_29930)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_29939))}; call(G.glow3_2514, undefined, t56435, uint32_t(6)); });
}
}
}
}
return undefined;
}
// hi 96451
Value f3475(double X_30325, Value Y_30299, Value N8_30295, Value dx_30297, Value i0_30294) { Globals& G = *now_; 
Value j_30326 = f3474(X_30325, dx_30297, i0_30294, N8_30295); double a2_30327 = double(i32(num(j_30326)) | i32(0.0));
return ({ const Value t57500[] = {element(Y_30299, a2_30327), element(Y_30299, Jmin((num(N8_30295) - 1.0), (a2_30327 + 1.0))), Value((num(j_30326) - a2_30327))}; call(G.mix3_257, undefined, t57500, uint32_t(3)); });
}
// Hs 96697
double f3496(double u_30503, Value R5_30491, Value h4_30497) { 
return (((num(R5_30491) * num(h4_30497)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_30503 * u_30503)))));
}
// rim4 98143
double f3526(Value r_30691, Value far7_30664) { Globals& G = *now_; 
return ({ double t58097 = ({ Value t58095 = ({ Value t58093 = ({ const Value t58092[] = {r_30691}; call(G.high2_3285, undefined, t58092, uint32_t(1)); }); add(t58093, Value(((less(r_30691, Value((-0.4)), 1) && less(r_30691, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_30691) * 21.0))) - 60.0) : 0.0))); }); (num(t58095) - ({ double t58094 = ((less(r_30691, Value(1.9), 1) && less(r_30691, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_30691) - 1.9) / 1.3) * M_PI))) : 0.0); (t58094 * (truthy(far7_30664) ? 0.0 : 1.0)); })); }); (t58097 + ((std::fabs(num(r_30691)) > 0.5) ? (26.0 * num(({ const Value t58096[] = {Value(5.0), Value(3.0), Value((num(r_30691) * 3.1))}; call(G.noise_261, undefined, t58096, uint32_t(3)); }))) : 0.0)); });
}
// function 100291
Value w3727(const Call& c) { (void)c;     Value y_32169 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_32169) * 0.5))}), listed({Value((-0.2)), Value(((num(y_32169) * 0.5) + 0.2))})});
}
// hut7 100713
Value f3758(Value K_32478, Value x_32479, Value y_32480, Value m3_32481, Value o_32482) { Globals& G = *now_; 
double s2_32483 = std::fabs(({ double t62759 = (num(get(o_32482, NM(141), SITE(38757))) * 7.0); (t62759 + (num(get(o_32482, NM(146), SITE(38758))) * 3.0)); })); Value P15_32485 = ({ const Value t62760[] = {K_32478, x_32479, y_32480, m3_32481, ({ const Value t62761 = K_32478; ({ const Value t62762[] = {get(K_32478, NM(49), SITE(38759)), Value(0.5)}; invoke(t62761, NM(263), SITE(38760), t62762, uint32_t(2)); }); })}; call(G.pen6_3233, undefined, t62760, uint32_t(5)); }); bool snow2_32487 = (equal(get(({ const Value t62763 = get(K_32478, NM(150), SITE(38761)); ({ const Value t62764[] = {get(o_32482, NM(114), SITE(38762))}; invoke(t62763, NM(54), SITE(38763), t62764, uint32_t(1)); }); }), NM(404), SITE(38764)), TX(2426)) && less(f3759(1.0, s2_32483), Value(0.6), 0)); double w_32488 = (11.0 + (4.0 * num(f3759(2.0, s2_32483)))); bool white2_32489 = less(get(K_32478, NM(358), SITE(38765)), Value(0.3), 1);
(void)({ const double t62765 = 0.7; set(get(K_32478, NM(160), SITE(38766)), NM(183), Value(t62765), SITE(38767)); t62765; });
(void)({ const Value t62766 = P15_32485; ({ const Value t62767[] = {Value(((-w_32488) / 2.0)), Value(0.0), Value(w_32488), Value(3.2), f3760(G.PLASTER4_3339, K_32478, o_32482)}; invoke(t62766, NM(113), SITE(38768), t62767, uint32_t(5)); }); });
(void)({ const Value t62768 = P15_32485; ({ const Value t62769[] = {Value(((-w_32488) / 2.0)), Value(0.0), Value(w_32488), Value(1.1), f3760(element(G.WOOD4_3338, Jmod(s2_32483, 3.0)), K_32478, o_32482)}; invoke(t62768, NM(113), SITE(38769), t62769, uint32_t(5)); }); });
Value col_32490 = f3760((white2_32489 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_32487 ? G.THATCH4_3364 : ({ Value t62770 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t62770, double(i32((num(f3759(3.0, s2_32483)) * 4.0)) | i32(0.0))); }))), K_32478, o_32482);
if (snow2_32487) {
(void)({ const Value t62771 = P15_32485; ({ const Value t62772[] = {listed({listed({Value((((-w_32488) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_32488) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_32488 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_32488 / 2.0) + 0.8)), Value(2.8)})}), col_32490}; invoke(t62771, NM(275), SITE(38770), t62772, uint32_t(2)); }); });
} else {
(void)({ const Value t62773[] = {K_32478, P15_32485, Value(0.0), Value(w_32488), Value(3.1), Value(3.2), col_32490, made(SHAPE(570), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_3251, undefined, t62773, uint32_t(8)); });
}
if (truthy(get(o_32482, NM(34), SITE(38771)))) {
{
(void)({ const Value t62774 = P15_32485; ({ const Value t62775[] = {Value(((w_32488 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3760(listed({Value(232.0), Value(230.0), Value(222.0)}), K_32478, o_32482)}; invoke(t62774, NM(113), SITE(38772), t62775, uint32_t(5)); }); });
(void)({ const Value t62776 = P15_32485; ({ const Value t62777[] = {listed({listed({Value(((w_32488 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_32488 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_32488 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_32488 / 2.0) + 7.4)), Value(4.1)})}), f3760((white2_32489 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_32478, o_32482)}; invoke(t62776, NM(275), SITE(38773), t62777, uint32_t(2)); }); });
(void)({ const Value t62778 = P15_32485; ({ const Value t62779[] = {Value((((-w_32488) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3760(listed({Value(130.0), Value(120.0), Value(108.0)}), K_32478, o_32482)}; invoke(t62778, NM(113), SITE(38774), t62779, uint32_t(5)); }); });
}
}
if (less(get(o_32482, NM(225), SITE(38775)), Value(0.02), 1)) {
{
(void)({ Value t62783 = get(K_32478, NM(160), SITE(38778)); ({ const Value t62782 = ({ const Value t62780 = K_32478; ({ const Value t62781[] = {G.WARM24_3223, get(o_32482, NM(225), SITE(38776))}; invoke(t62780, NM(263), SITE(38777), t62781, uint32_t(2)); }); }); set(t62783, NM(27), t62782, SITE(38779)); t62782; }); });
(void)({ const Value t62784 = get(K_32478, NM(160), SITE(38780)); ({ const Value t62785[] = {({ const Value t62786 = P15_32485; ({ const Value t62787[] = {Value(((-w_32488) * 0.3))}; invoke(t62786, NM(114), SITE(38781), t62787, uint32_t(1)); }); }), ({ const Value t62788 = P15_32485; ({ const Value t62789[] = {Value(2.4)}; invoke(t62788, NM(271), SITE(38782), t62789, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_32481)))), Value(Jmax(1.2, (1.1 * num(m3_32481))))}; invoke(t62784, NM(46), SITE(38783), t62785, uint32_t(4)); }); });
(void)({ const Value t62790 = get(K_32478, NM(160), SITE(38784)); ({ const Value t62791[] = {({ const Value t62792 = P15_32485; ({ const Value t62793[] = {Value((w_32488 * 0.1))}; invoke(t62792, NM(114), SITE(38785), t62793, uint32_t(1)); }); }), ({ const Value t62794 = P15_32485; ({ const Value t62795[] = {Value(2.4)}; invoke(t62794, NM(271), SITE(38786), t62795, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_32481)))), Value(Jmax(1.2, (1.1 * num(m3_32481))))}; invoke(t62790, NM(46), SITE(38787), t62791, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3758(const Call& c) { (void)c;  return Value(f3758(c[0], c[1], c[2], c[3], c[4])); }
// box10 104947
Value f3837(Value a0_33103, Value a1_33104, double b0_33105, double b1_33106, Value H7_33107, Value R6_33108, Value wall6_33109, Value roof6_33110, Value flat11_33111, Value snow2_33051, Box* y02_33079, Value out10_33042, Value L3_33041, Value wood4_33075, Value sc_33040, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { Globals& G = *now_; 
Value top3_33112 = ({ const Value t63861 = snow2_33051; truthy(t63861) ? t63861 : roof6_33110; }); double m3_33113 = (num(add(a0_33103, a1_33104)) / 2.0); double d_33114 = ((b0_33105 + b1_33106) / 2.0);
{
Value F8_33118 = listed({f3834(a0_33103, Value(b0_33105), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(Value(m3_33113), Value(b0_33105), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(a1_33104, Value(b0_33105), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061)}); Value B13_33119 = listed({f3834(a0_33103, Value(b1_33106), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(Value(m3_33113), Value(b1_33106), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(a1_33104, Value(b1_33106), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061)});
(void)(y02_33079->v = Value(({ double t63867 = (num(({ const Value t63862 = global(NM(14), SITE(39350)); ({ Arr* t63863 = array(1); spread(t63863, F8_33118); const Value t63863r = invoke(t63862, NM(251), SITE(39351), t63863->a, uint32_t(t63863->n)); keep(t63863); t63863r; }); })) - 0.15); Jmax(t63867, ({ Value t63866 = ({ const Value t63864 = global(NM(14), SITE(39352)); ({ Arr* t63865 = array(1); spread(t63865, B13_33119); const Value t63865r = invoke(t63864, NM(251), SITE(39353), t63865->a, uint32_t(t63865->n)); keep(t63865); t63865r; }); }); (num(t63866) - (num(H7_33107) * 0.5)); })); })));
}
Value under14_33115 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3838(a0_33103, b0_33105, a1_33104, b0_33105, 0.92, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)f3838(a0_33103, b1_33106, a0_33103, b0_33105, 0.76, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)f3838(a1_33104, b0_33105, a1_33104, b1_33106, 0.7, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)f3838(a1_33104, b1_33106, a0_33103, b1_33106, 0.66, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)({ const Value t63868 = L3_33041; ({ const Value t63869[] = {f3835(a0_33103, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(wall6_33109, 0.92), Value(3.0)}; invoke(t63868, NM(1663), SITE(39354), t63869, uint32_t(6)); }); });
(void)({ const Value t63870 = L3_33041; ({ const Value t63871[] = {f3835(a0_33103, b1_33106, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(wall6_33109, 0.76), Value(3.0)}; invoke(t63870, NM(1663), SITE(39355), t63871, uint32_t(6)); }); });
(void)({ const Value t63872 = L3_33041; ({ const Value t63873[] = {f3835(a1_33104, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b1_33106, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(wall6_33109, 0.7), Value(3.0)}; invoke(t63872, NM(1663), SITE(39356), t63873, uint32_t(6)); }); });
if (truthy(flat11_33111)) {
{
(void)({ const Value t63874 = L3_33041; ({ const Value t63875[] = {({ double t63876 = (num(a0_33103) - 0.5); f3835(Value(t63876), (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63877 = add(a1_33104, Value(0.5)); f3835(t63877, (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63878 = (num(a1_33104) - 0.6); f3835(Value(t63878), d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63879 = add(a0_33103, Value(0.6)); f3835(t63879, d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3831(top3_33112, 1.0), Value(3.0)}; invoke(t63874, NM(1663), SITE(39357), t63875, uint32_t(6)); }); });
(void)({ const Value t63880 = L3_33041; ({ const Value t63881[] = {f3835(Value((num(a0_33103) - 0.5)), b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), ({ double t63882 = (num(a0_33103) - 0.5); f3835(Value(t63882), (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63883 = add(a0_33103, Value(0.6)); f3835(t63883, d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63884 = add(a0_33103, Value(0.6)); f3835(t63884, d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3831(top3_33112, 0.84), Value(3.0)}; invoke(t63880, NM(1663), SITE(39358), t63881, uint32_t(6)); }); });
(void)({ const Value t63885 = L3_33041; ({ const Value t63886[] = {({ Value t63887 = add(a1_33104, Value(0.5)); f3835(t63887, (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3835(add(a1_33104, Value(0.5)), b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), ({ double t63888 = (num(a1_33104) - 0.6); f3835(Value(t63888), d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63889 = (num(a1_33104) - 0.6); f3835(Value(t63889), d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3831(top3_33112, 0.8), Value(3.0)}; invoke(t63885, NM(1663), SITE(39359), t63886, uint32_t(6)); }); });
}
} else {
{
Value g_33131 = f3831(({ const Value t63890 = wood4_33075; truthy(t63890) ? t63890 : wall6_33109; }), 0.9);
(void)({ const Value t63891 = L3_33041; ({ const Value t63892[] = {f3835(a0_33103, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), b0_33105, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), b0_33105, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), g_33131, Value(3.0)}; invoke(t63891, NM(1663), SITE(39360), t63892, uint32_t(6)); }); });
if (truthy(wood4_33075)) {
(void)({ const Value t63893 = L3_33041; ({ const Value t63894[] = {f3835(a0_33103, (b0_33105 - 0.05), Value((num(H7_33107) * 0.45)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, (b0_33105 - 0.05), Value((num(H7_33107) * 0.45)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, (b0_33105 - 0.05), H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, (b0_33105 - 0.05), H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), g_33131, Value(3.0)}; invoke(t63893, NM(1663), SITE(39361), t63894, uint32_t(6)); }); });
}
(void)({ const Value t63895 = L3_33041; ({ const Value t63896[] = {({ double t63897 = (num(a0_33103) - 0.6); f3835(Value(t63897), b1_33106, Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63898 = (num(a0_33103) - 0.6); f3835(Value(t63898), (b0_33105 - 0.7), Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3835(Value(m3_33113), (b0_33105 - 0.7), add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), b1_33106, add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(top3_33112, 0.98), Value(3.0)}; invoke(t63895, NM(1663), SITE(39362), t63896, uint32_t(6)); }); });
(void)({ const Value t63899 = L3_33041; ({ const Value t63900[] = {({ Value t63901 = add(a1_33104, Value(0.6)); f3835(t63901, (b0_33105 - 0.7), Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63902 = add(a1_33104, Value(0.6)); f3835(t63902, b1_33106, Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3835(Value(m3_33113), b1_33106, add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), (b0_33105 - 0.7), add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(top3_33112, 0.86), Value(3.0)}; invoke(t63899, NM(1663), SITE(39363), t63900, uint32_t(6)); }); });
}
}
double N8_33117 = Jmax(1.0, Jround(((num(a1_33104) - num(a0_33103)) / 3.4)));
{ double f3_33132 = 0.0;
for (; ({ double t63904 = f3_33132; (t63904 < (less(H7_33107, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_33132 = (f3_33132 + 1.0))) {
{ double e_33133 = 0.0;
for (; (e_33133 < N8_33117); (e_33133 = (e_33133 + 1.0))) {
{
Value c2_33134 = ({ const Value t63906[] = {a0_33103, a1_33104, Value(((e_33133 + 0.5) / N8_33117))}; call(G.mix3_257, undefined, t63906, uint32_t(3)); });
(void)({ const Value t63907 = L3_33041; ({ const Value t63908[] = {({ double t63909 = (num(c2_33134) - 0.5); f3835(Value(t63909), (b0_33105 - 0.08), Value((1.0 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63910 = add(c2_33134, Value(0.5)); f3835(t63910, (b0_33105 - 0.08), Value((1.0 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63911 = add(c2_33134, Value(0.5)); f3835(t63911, (b0_33105 - 0.08), Value((2.2 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63912 = (num(c2_33134) - 0.5); f3835(Value(t63912), (b0_33105 - 0.08), Value((2.2 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t63907, NM(1663), SITE(39364), t63908, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 105169
Value w3855(const Call& c) { (void)c;   const Value r_33282 = c.fn->held_()[0]; Box* m3_33347 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33263 = c.fn->held_()[2]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33279 = c.fn->held_()[5];  Value e_33352 = c[0]; 
return f3852(add(e_33352, Value((60.0 * num(m3_33347->v)))), sd_33263, i_33281, j_33277, side7_33279);
}
// function 105725
Value w3962(const Call& c) { (void)c;   const Value A3_34014 = c.fn->held_()[0];  Value e_34029 = c[0]; 
double v_34030 = f3935(A3_34014, e_34029); bool is_34031 = (!!truthy(get(get(e_34029, NM(1130), SITE(40492)), NM(312), SITE(40493))) && ({ Value t65494 = get(get(get(e_34029, NM(1130), SITE(40494)), NM(312), SITE(40495)), NM(50), SITE(40496)); equal(t65494, get(A3_34014, NM(50), SITE(40497))); }));
return Value((is_34031 ? Jmax(v_34030, 0.3) : Jmin(v_34030, (-0.3))));
}
// function 105883
Value w4008(const Call& c) { (void)c;     Value l_34235 = c[0]; 
return element(l_34235, (num(lengthOf(l_34235, SITE(40776))) - 2.0));
}
// at15 107190
Value f4076(Value p_34812, Value o_34813, Value h4_34814, Value out10_34770) { 
return listed({({ Value t67112 = get(p_34812, NM(7), SITE(41442)); add(t67112, Value((num(get(p_34812, NM(160), SITE(41443))) * num(o_34813)))); }), Value(({ Value t67113 = add(get(p_34812, NM(221), SITE(41444)), h4_34814); (num(t67113) - num(get(out10_34770, NM(8), SITE(41445)))); })), ({ Value t67114 = get(p_34812, NM(139), SITE(41446)); add(t67114, Value((num(get(p_34812, NM(146), SITE(41447))) * num(o_34813)))); })});
}
// frameOf 107765
double f4128(Value time_35262, Value die2_35263, Value cheer_35264) { 
double t_35265 = ({ double t67335 = (num(time_35262) * (0.45 + (0.5 * num(die2_35263)))); (t67335 + (num(die2_35263) * 37.0)); }); double k_35266 = std::floor(t_35265); double r_35267 = Jmod(std::fabs((std::sin(((k_35266 * 12.9898) + (num(die2_35263) * 78.233))) * 43758.5453)), 1.0);
if ((r_35267 > (0.1 + (0.86 * num(cheer_35264))))) {
return 0.0;
}
double q2_35268 = Jmod((r_35267 * 7.3), 1.0);
return ((q2_35268 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t67336 = (num(time_35262) * (3.2 + (2.2 * num(die2_35263)))); (t67336 + (num(die2_35263) * 9.0)); })), 2.0)));
}
// function 109729
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35342 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_35340 = num(c.fn->held_()[1]);  Value k_35343 = restArgs(c, 0); 
return ({ Arr* t67598 = array(3); t67598->push(i_35342->v); t67598->push(Value((640.0 + e_35340))); spread(t67598, k_35343); const Value t67598r = call(G.hash_260, undefined, t67598->a, uint32_t(t67598->n)); keep(t67598); t67598r; });
}
// over23 110027
Value f4188(Value f3_35634, double s2_35635, Value A3_35606, Value w_35600) { Globals& G = *now_; 
const Value t67981 = ({ const Value t67979 = A3_35606; ({ const Value t67980[] = {Value(s2_35635)}; invoke(t67979, NM(122), SITE(41807), t67980, uint32_t(1)); }); }); needObject(t67981); Value t_35636 = get(t67981, NM(318), SITE(41808)); Value paint4_35637 = get(t67981, NM(297), SITE(41809)); Value c2_35638 = ({ const Value t67983 = ({ Value t67982 = G.PAINT3_3695; element(t67982, get(f735(w_35600, Value(s2_35635)), NM(208), SITE(41810))); }); truthy(t67983) ? t67983 : get(G.PAINT3_3695, NM(358), SITE(41811)); }); double k_35639 = ((0.36 + (0.64 * num(({ const Value t67984[] = {Value(1.0), paint4_35637}; call(G.min10_3696, undefined, t67984, uint32_t(2)); })))) * 0.87);
return ({ const Value t67985 = f3_35634; ({ const Value t67986[] = {Value(function(w4189, "", 2, {t_35636, Value(k_35639), c2_35638}, 2))}; invoke(t67985, NM(16), SITE(41812), t67986, uint32_t(1)); }); });
}
// function 112933
Value w4346(const Call& c) { (void)c;   Box* i_36740 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36742 = c[0]; Value y2_36743 = c[1]; Value b_36744 = c[2]; 
return listed({(truthy(double(i32(num(i_36740->v)) & i32(1.0))) ? b_36744 : x_36742), Value((num(y2_36743) * 1.3))});
}
// Y 113218
double f4401(double v_37051, Value card4_36974, double q2_36986, double k_36980) { 
return (num(get(card4_36974, NM(258), SITE(43767))) - ((v_37051 * q2_36986) / k_36980));
}
// body 113532
Value w4444(const Call& c) { (void)c;   const Value lots_37285 = c.fn->held_()[0]; const Value out10_37274 = c.fn->held_()[1]; const Value at15_37283 = c.fn->held_()[2]; const double sg_37277 = num(c.fn->held_()[3]); const Value walk6_37279 = c.fn->held_()[4]; const Value sc_37272 = c.fn->held_()[5]; const Value off3_37276 = c.fn->held_()[6]; const Value mid5_37275 = c.fn->held_()[7]; const Value cols3_37281 = c.fn->held_()[8];  Value s2_37307 = c[0]; 
Value u_37308 = s2_37307;
while (truthy(get(u_37308, NM(1019), SITE(44030)))) {
(void)(u_37308 = get(u_37308, NM(1019), SITE(44031)));
}
Value e_37309 = ({ const Value t70741 = ({ const Value t70739 = lots_37285; ({ const Value t70740[] = {get(u_37308, NM(1793), SITE(44032))}; invoke(t70739, NM(197), SITE(44033), t70740, uint32_t(1)); }); }); truthy(t70741) ? t70741 : listed({Value(0.0), Value(0.0), f4442(Value(0.0), Value(0.0), walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274), f4442(Value(0.0), Value(0.0), walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274)}); }); Value p_37310 = f4440(Value((num(({ Value t70742 = get(s2_37307, NM(255), SITE(44034)); add(t70742, get(s2_37307, NM(256), SITE(44035))); })) / 2.0)), cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274); double y02_37311 = ({ Value t70743 = element(e_37309, 3.0); (num(t70743) - num(get(out10_37274, NM(8), SITE(44036)))); });
return made(SHAPE(643), {Value(function(w4445, "at", 3, {at15_37283, Value(y02_37311), off3_37276, cols3_37281, sc_37272, mid5_37275, Value(sg_37277), out10_37274}, 2)), listed({Value(((-sg_37277) * num(get(p_37310, NM(146), SITE(44037))))), Value((sg_37277 * num(get(p_37310, NM(160), SITE(44038)))))}), listed({get(p_37310, NM(160), SITE(44039)), get(p_37310, NM(146), SITE(44040))}), Value((truthy(({ const Value t70747 = ({ const Value t70746 = get(s2_37307, NM(1019), SITE(44042)); truthy(t70746) ? t70746 : Value(equal(get(s2_37307, NM(1777), SITE(44043)), TX(2489))); }); truthy(t70747) ? t70747 : Value(equal(get(s2_37307, NM(1777), SITE(44044)), TX(2186))); })) ? 0.0 : ({ double t70745 = (({ Value t70744 = element(e_37309, 3.0); (num(t70744) - num(element(e_37309, 2.0))); }) + 0.3); (t70745 + Jmax(0.0, num(get(s2_37307, NM(257), SITE(44041))))); })))});
}
// function 115616
Value w4640(const Call& c) { Globals& G = *now_; (void)c;   const double M7_38560 = num(c.fn->held_()[0]); const Value k_38567 = c.fn->held_()[1]; const Value seed2_38559 = c.fn->held_()[2]; const double X_38554 = num(c.fn->held_()[3]); const double wide4_38557 = num(c.fn->held_()[4]); const double z_38555 = num(c.fn->held_()[5]); const double deep4_38561 = num(c.fn->held_()[6]); const Value side7_38556 = c.fn->held_()[7]; const Value c0_38563 = c.fn->held_()[8]; const Value u_38566 = c.fn->held_()[9]; const double H6_38558 = num(c.fn->held_()[10]); const Value e_38568 = c.fn->held_()[11]; const Value sc_38537 = c.fn->held_()[12]; const Value out10_38541 = c.fn->held_()[13];  Value __38569 = c[0]; Value i_38570 = c[1]; 
double g_38571 = ((num(i_38570) / M7_38560) * 6.2832); double b_38572 = (num(k_38567) * (0.86 + (0.28 * num(({ const Value t73091[] = {seed2_38559, Value(5.0), i_38570}; call(G.hash_260, undefined, t73091, uint32_t(3)); }))))); Value s2_38573 = f4646((X_38554 + ((wide4_38557 * b_38572) * std::cos(g_38571))), Value((z_38555 + ((deep4_38561 * b_38572) * std::sin(g_38571)))), side7_38556, sc_38537, out10_38541);
return ({ const Value t73092 = s2_38573; ({ const Value t73093[] = {({ Value t73097 = ({ const Value t73094[] = {Value((num(get(s2_38573, NM(203), SITE(45567))) - 0.4)), get(c0_38563, NM(203), SITE(45568)), u_38566}; call(G.mix3_257, undefined, t73094, uint32_t(3)); }); add(t73097, Value(({ double t73096 = (H6_38558 * num(u_38566)); (t73096 * (truthy(e_38568) ? (0.86 + (0.28 * num(({ const Value t73095[] = {seed2_38559, e_38568, i_38570}; call(G.hash_260, undefined, t73095, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t73092, NM(247), SITE(45569), t73093, uint32_t(1)); }); });
}
// function 118591
Value w4664(const Call& c) { (void)c;   const Value base10_38689 = c.fn->held_()[0];  Value __38717 = c[0]; Value i_38718 = c[1]; 
return add(base10_38689, i_38718);
}
// wing 118816
Value w4709(const Call& c) { (void)c;   const Value A3_38979 = c.fn->held_()[0];  Value v_38981 = c[0]; 
return Value((num(v_38981) - (num(get(A3_38979, NM(665), SITE(45818))) * 100.0)));
}
// function 119227
Value w4783(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_39327 = c.fn->held_()[0]; const Value i_39388 = c.fn->held_()[1]; const Value n3_39328 = c.fn->held_()[2]; const Value l_39387 = c.fn->held_()[3]; const Value m3_39329 = c.fn->held_()[4]; const double M7_39323 = num(c.fn->held_()[5]);  Value p_39389 = c[0]; Value j_39390 = c[1]; 
Value a2_39391 = element(element(ring7_39327, Jmax(0.0, (num(i_39388) - 1.0))), j_39390); Value b_39392 = element(element(ring7_39327, ({ double t74712 = (num(n3_39328) - 1.0); Jmin(t74712, num(add(i_39388, Value(1.0)))); })), j_39390); Value q2_39393 = element(l_39387, Jmax(0.0, (num(j_39390) - 1.0))); Value r_39394 = element(l_39387, ({ double t74713 = (num(m3_39329) - 1.0); Jmin(t74713, num(add(j_39390, Value(1.0)))); })); Value e_39395 = listed({Value(({ Value t74714 = element(b_39392, 0.0); (num(t74714) - num(element(a2_39391, 0.0))); })), Value(({ Value t74715 = element(b_39392, 1.0); (num(t74715) - num(element(a2_39391, 1.0))); })), Value(({ Value t74716 = element(b_39392, 2.0); (num(t74716) - num(element(a2_39391, 2.0))); }))}); Value f3_39396 = listed({Value(({ Value t74717 = element(r_39394, 0.0); (num(t74717) - num(element(q2_39393, 0.0))); })), Value(({ Value t74718 = element(r_39394, 1.0); (num(t74718) - num(element(q2_39393, 1.0))); })), Value(({ Value t74719 = element(r_39394, 2.0); (num(t74719) - num(element(q2_39393, 2.0))); }))});
Value v_39397 = listed({Value(({ double t74722 = ({ Value t74720 = element(e_39395, 1.0); (num(t74720) * num(element(f3_39396, 2.0))); }); (t74722 - ({ Value t74721 = element(e_39395, 2.0); (num(t74721) * num(element(f3_39396, 1.0))); })); })), Value(({ double t74725 = ({ Value t74723 = element(e_39395, 2.0); (num(t74723) * num(element(f3_39396, 0.0))); }); (t74725 - ({ Value t74724 = element(e_39395, 0.0); (num(t74724) * num(element(f3_39396, 2.0))); })); })), Value(({ double t74728 = ({ Value t74726 = element(e_39395, 0.0); (num(t74726) * num(element(f3_39396, 1.0))); }); (t74728 - ({ Value t74727 = element(e_39395, 1.0); (num(t74727) * num(element(f3_39396, 0.0))); })); }))});
double g_39398 = num(({ const Value t74731 = ({ const Value t74729 = global(NM(14), SITE(46488)); ({ Arr* t74730 = array(1); spread(t74730, v_39397); const Value t74730r = invoke(t74729, NM(1789), SITE(46489), t74730->a, uint32_t(t74730->n)); keep(t74730); t74730r; }); }); truthy(t74731) ? t74731 : Value(1.0); }));
(void)(v_39397 = ({ const Value t74732 = v_39397; ({ const Value t74733[] = {Value(function(w4784, "", 1, {Value(g_39398)}, 2))}; invoke(t74732, NM(16), SITE(46490), t74733, uint32_t(1)); }); }));
if ((({ double t74735 = ({ Value t74734 = element(v_39397, 0.0); (num(t74734) * num(element(p_39389, 0.0))); }); (t74735 + (less(j_39390, Value(M7_39323), 1) ? (num(element(v_39397, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_39397 = ({ const Value t74736 = v_39397; ({ const Value t74737[] = {Value(function(w4785, "", 1, {}, 2))}; invoke(t74736, NM(16), SITE(46491), t74737, uint32_t(1)); }); }));
}
if (equal(i_39388, Value(0.0))) {
(void)(v_39397 = ({ const Value t74738[] = {listed({element(v_39397, 0.0), element(v_39397, 1.0), Value((-0.9))})}; call(G.norm2_4019, undefined, t74738, uint32_t(1)); }));
}
if (equal(i_39388, Value((num(n3_39328) - 1.0)))) {
(void)(v_39397 = ({ const Value t74739[] = {listed({element(v_39397, 0.0), element(v_39397, 1.0), Value(0.9)})}; call(G.norm2_4019, undefined, t74739, uint32_t(1)); }));
}
if (equal(j_39390, Value((num(m3_39329) - 1.0)))) {
(void)(v_39397 = ({ const Value t74740[] = {listed({Value(0.0), element(v_39397, 1.0), element(v_39397, 2.0)})}; call(G.norm2_4019, undefined, t74740, uint32_t(1)); }));
}
return v_39397;
}
// edge5 143593
Value f5057(double e_41095, Value L3_41085, Value P15_41025) { 
return ({ const Value t77666 = L3_41085; ({ const Value t77667[] = {Value(function(w5058, "", 1, {P15_41025, Value(e_41095)}, 2))}; invoke(t77666, NM(16), SITE(48149), t77667, uint32_t(1)); }); });
}
// function 162733
Value w5513(const Call& c) { (void)c;     Value x_43053 = c[0]; 
return get(x_43053, NM(2137), SITE(52993));
}
// moveLine 163190
Value f5573(Value s2_43176) { Globals& G = *now_; 
if (truthy(({ const bool t83525 = !truthy(get(s2_43176, NM(2062), SITE(53428))); t83525 ? Value(t83525) : get(get(s2_43176, NM(2062), SITE(53429)), NM(49), SITE(53430)); }))) {
return undefined;
}
(void)({ Value t83528 = get(s2_43176, NM(2062), SITE(53431)); ({ const Value t83527 = ({ const Value t83526[] = {s2_43176}; call(G.stamp2_5173, undefined, t83526, uint32_t(1)); }); set(t83528, NM(49), t83527, SITE(53432)); t83527; }); });

for (Walk t83529(({ Arr* t83530 = array(3); spread(t83530, get(s2_43176, NM(1431), SITE(53433))); t83530->push(get(s2_43176, NM(2105), SITE(53434))); spread(t83530, ({ const Value t83531 = get(s2_43176, NM(1793), SITE(53435)); ({ const Value t83532[] = {Value(function(w5575, "", 1, {}, 2))}; invoke(t83531, NM(16), SITE(53436), t83532, uint32_t(1)); }); })); Value{t83530}; })); t83529.next();) { Value c2_43180 = t83529.now();
if (truthy(c2_43180)) {
{
(void)({ const double t83533 = 1.0; set(c2_43180, NM(96), Value(t83533), SITE(53437)); t83533; });
for (Walk t83534(get(c2_43180, NM(1993), SITE(53438))); t83534.next();) { Value l_43181 = t83534.now();
if (equal(get(l_43181, NM(248), SITE(53439)), Value(2.0))) {
{
if (equal(get(l_43181, NM(266), SITE(53440)), TX(3750))) {
(void)eraseName(l_43181, NM(266));
} else {
if (!truthy(get(l_43181, NM(266), SITE(53441)))) {
(void)({ const Value t83537 = ({ const Value t83535[] = {({ Value t83536 = get(l_43181, NM(2130), SITE(53442)); add(t83536, Value(f5574(get(c2_43180, NM(141), SITE(53443))))); })}; call(G.r3_5057, undefined, t83535, uint32_t(1)); }); set(l_43181, NM(2130), t83537, SITE(53444)); t83537; });
}
}
}
}
}
}
}
}
for (Keys t83538(get(s2_43176, NM(355), SITE(53445))); t83538.next();) { Value i_43182 = t83538.now();
(void)({ Value t83542 = get(s2_43176, NM(355), SITE(53447)); ({ const Value t83541 = ({ const Value t83539[] = {({ Value t83540 = element(get(s2_43176, NM(355), SITE(53446)), i_43182); add(t83540, Value(f5574(i_43182))); })}; call(G.r3_5057, undefined, t83539, uint32_t(1)); }); put(t83542, i_43182, t83541); t83541; }); });
}
(void)({ Value t83545 = get(s2_43176, NM(1993), SITE(53450)); ({ const Value t83544 = ({ Obj* t83543 = object(1); copyInto(t83543, get(get(s2_43176, NM(1993), SITE(53448)), NM(2085), SITE(53449))); Value{t83543}; }); set(t83545, NM(626), t83544, SITE(53451)); t83544; }); });
(void)({ Value t83547 = get(s2_43176, NM(1993), SITE(53452)); ({ const Value t83546 = Value(object()); set(t83547, NM(2085), t83546, SITE(53453)); t83546; }); });
return undefined;
}
Value w5573(const Call& c) { (void)c;  return Value(f5573(c[0])); }
// floor9 163607
Value f5580(Value c2_43212, double h4_43213, Value p2_43201, double x02_43195, double y02_43196, double W9_43193) { if (missing(h4_43213)) h4_43213 = 0.062; 
return ({ const Value t83723 = p2_43201; ({ const Value t83724[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(h4_43213), c2_43212, Value(0.0)}; invoke(t83723, NM(158), SITE(53561), t83724, uint32_t(6)); }); });
}
// function 163880
Value w5600(const Call& c) { (void)c;     Value q2_43341 = c[0]; 
return listed({get(q2_43341, NM(50), SITE(53660)), q2_43341});
}
// plan6 165001
Value f5716(Value i_43723, Value wide4_43724, Value G17_43725) { Globals& G = *now_; if (missing(wide4_43724)) wide4_43724 = Value(0.0); 
Value A3_43726 = element(G.ART_971, i_43723); double c2_43727 = (num(({ Value t84685 = get(A3_43726, NM(665), SITE(54165)); add(t84685, get(A3_43726, NM(716), SITE(54166))); })) / 2.0); double h4_43728 = ({ double t84686 = G.HALF5_5412; Jmax(t84686, (num(lengthOf(A3_43726, SITE(54167))) / 2.0)); }); double l_43729 = ((c2_43727 - h4_43728) - 0.22); double r_43730 = ((c2_43727 + h4_43728) + 0.2); Value W9_43731 = Value(array());
(void)f5717(TX(4010), (l_43729 - 1.66), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4011), (l_43729 - 1.6), 1.62, TX(1409), undefined, W9_43731);
(void)f5717(TX(4012), (c2_43727 - 2.16), 1.34, TX(1409), undefined, W9_43731);
(void)f5717(TX(4013), (c2_43727 - 0.88), 1.96, TX(1409), undefined, W9_43731);
(void)f5717(TX(4014), (c2_43727 - 0.22), 1.44, TX(1409), undefined, W9_43731);
(void)f5717(TX(4015), (c2_43727 - 0.16), 2.1, TX(4014), made(SHAPE(245), {listed({Value(1.06), Value(0.2)})}), W9_43731);
(void)f5717(TX(4016), (c2_43727 + 1.2), 1.5, TX(1409), undefined, W9_43731);
(void)f5717(TX(946), (c2_43727 + 1.36), 2.3, TX(1409), made(SHAPE(245), {listed({Value(0.4), Value(0.3)})}), W9_43731);
(void)f5717(TX(4017), (r_43730 + 0.06), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4018), (r_43730 + 0.15), 0.74, TX(4017), undefined, W9_43731);
(void)f5717(TX(4019), (r_43730 + 0.64), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4020), (r_43730 + 1.86), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4021), (r_43730 + 0.7), 1.72, TX(1409), undefined, W9_43731);
if (less(wide4_43724, Value(0.8), 1)) {
(void)f5717(TX(4022), (l_43729 - 2.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.74), Value(0.8)})}), W9_43731);
}
if (less(wide4_43724, Value(1.7), 1)) {
(void)f5717(TX(4023), (r_43730 + 2.7), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.8), Value(0.9)})}), W9_43731);
}
Value R5_43733 = ({ const Value t84687[] = {({ const Value t84688 = G17_43725; truthy(t84688) ? t84688 : made(SHAPE(902), {Value(c2_43727), made(SHAPE(681), {Value(c2_43727), Value(0.0)}), made(SHAPE(681), {Value(c2_43727), Value(0.0)})}); })}; call(G.run8_5424, undefined, t84687, uint32_t(1)); });
return made(SHAPE(903), {W9_43731, ({ const Value t84689 = global(NM(51), SITE(54168)); ({ const Value t84690[] = {({ const Value t84691 = W9_43731; ({ const Value t84692[] = {Value(function(w5718, "", 1, {}, 2))}; invoke(t84691, NM(16), SITE(54169), t84692, uint32_t(1)); }); })}; invoke(t84689, NM(642), SITE(54170), t84690, uint32_t(1)); }); }), Value(l_43729), Value(r_43730), Value(c2_43727), R5_43733, listed({Value(((c2_43727 - num(R5_43733)) - 0.13)), add(add(Value(c2_43727), R5_43733), Value(0.13))}), listed({Value((c2_43727 - 1.25)), Value((c2_43727 + 1.05))}), Value((r_43730 + 1.22)), Value((l_43729 - 0.58)), Value((l_43729 - 0.06)), ({ const bool t84694 = !!truthy(G17_43725); !t84694 ? Value(t84694) : ({ const Value t84693[] = {G17_43725}; call(G.fits_5422, undefined, t84693, uint32_t(1)); }); }), Value((r_43730 + 0.27)), Value(Jmin((c2_43727 - 0.5), 9.0))});
}
Value w5716(const Call& c) { (void)c;  return Value(f5716(c[0], c[1], c[2])); }
// function 166148
Value w5801(const Call& c) { (void)c;   const Value R5_44029 = c.fn->held_()[0];  Value q2_44060 = c[0]; 
return Value((num(q2_44060) * (0.68 + (0.4 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))))));
}
// function 167050
Value w5877(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44270 = c.fn->held_()[0]; const double L3_44267 = num(c.fn->held_()[1]);   
return ({ const Value t86401[] = {p3_44270, Value(L3_44267), TX(3849)}; call(G.spanner_1798, undefined, t86401, uint32_t(3)); });
}
// at 168477
Value w6030(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_44712 = num(c.fn->held_()[0]); const Value d_44716 = c.fn->held_()[1]; const Value P15_44710 = c.fn->held_()[2]; const Value G17_44711 = c.fn->held_()[3];  Value t_44720 = c[0]; 
Value dx_44721 = f6028(t_44720, hit3_44712); double push_44722 = ({ Value t87386 = ({ const Value t87384[] = {t_44720, Value(hit3_44712), Value((hit3_44712 + 0.3))}; call(G.S19_5543, undefined, t87384, uint32_t(3)); }); (num(t87386) * (1.0 - (0.25 * num(({ const Value t87385[] = {t_44720, Value((hit3_44712 + 0.3)), Value((hit3_44712 + 0.8))}; call(G.S19_5543, undefined, t87385, uint32_t(3)); }))))); }); Value M7_44723 = ({ const Value t87389 = listed({({ const Value t87387 = d_44716; ({ const Value t87388[] = {t_44720}; invoke(t87387, NM(54), SITE(55634), t87388, uint32_t(1)); }); })}); ({ const Value t87390[] = {global(NM(531), SITE(55635))}; invoke(t87389, NM(53), SITE(55636), t87390, uint32_t(1)); }); });
if (truthy(element(M7_44723, 0.0))) {
{
if ((({ Value t87391 = get(element(M7_44723, 0.0), NM(142), SITE(55637)); equal(t87391, ({ 0.0; undefined; })); }) && less(t_44720, Value(8.0), 0))) {
(void)({ const Value t87392 = TX(1277); set(element(M7_44723, 0.0), NM(58), t87392, SITE(55638)); t87392; });
(void)({ const Value t87393 = TX(4485); set(element(M7_44723, 0.0), NM(171), t87393, SITE(55639)); t87393; });
}
}
}
Value a2_44724 = ({ Value t87394 = listed({listed({Value(0.0), add(get(P15_44710, NM(327), SITE(55640)), Value(0.5)), TX(70)}), listed({Value(4.4), add(get(P15_44710, NM(327), SITE(55641)), Value(0.5)), TX(70)}), listed({Value(6.6), add(get(P15_44710, NM(160), SITE(55642)), Value(0.9)), TX(1111)}), listed({Value(9.0), add(get(P15_44710, NM(160), SITE(55643)), Value(0.9)), TX(1112)}), listed({Value(10.4), add(get(P15_44710, NM(160), SITE(55644)), Value(0.4)), TX(1111)})}); f5679(t_44720, TX(2694), t87394, made(SHAPE(231), {Value((-1.0))})); }); Value b_44725 = ({ Value t87395 = listed({listed({Value(0.0), add(get(P15_44710, NM(327), SITE(55645)), Value(1.2)), TX(70)}), listed({Value(5.0), add(get(P15_44710, NM(327), SITE(55646)), Value(1.2)), TX(70)}), listed({Value(7.4), add(get(P15_44710, NM(160), SITE(55647)), Value(2.0)), TX(1446)}), listed({Value(10.0), add(get(P15_44710, NM(160), SITE(55648)), Value(2.0)), TX(1112)})}); f5679(t_44720, TX(4486), t87395, made(SHAPE(231), {Value((-1.0))})); }); Value r_44726 = ({ Value t87396 = listed({listed({Value(0.0), Value((num(get(P15_44710, NM(12), SITE(55649))) - 0.6)), TX(70)}), listed({Value(6.2), Value((num(get(P15_44710, NM(12), SITE(55650))) - 0.6)), TX(70)}), listed({Value(7.4), add(get(P15_44710, NM(204), SITE(55651)), Value(0.35)), TX(1086)}), listed({Value(8.9), add(get(P15_44710, NM(204), SITE(55652)), Value(0.35)), TX(1111)}), listed({Value(9.8), add(get(P15_44710, NM(204), SITE(55653)), Value(0.35)), TX(1320)}), listed({Value(10.6), add(get(P15_44710, NM(204), SITE(55654)), Value(0.35)), TX(1086)})}); f5679(t_44720, TX(2848), t87396, made(SHAPE(231), {Value(1.0)})); });
if (less(t_44720, Value(10.2), 1)) {
(void)({ const double t87397 = 1.0; set(r_44726, NM(823), Value(t87397), SITE(55655)); t87397; });
}
if ((({ Value t87398 = get(r_44726, NM(142), SITE(55656)); equal(t87398, ({ 0.0; undefined; })); }) || less(t_44720, Value(6.3), 1))) {
(void)({ const Value t87399 = TX(2848); set(r_44726, NM(122), t87399, SITE(55657)); t87399; });
}
return made(SHAPE(967), {made(SHAPE(968), {dx_44721, Value((num(dx_44721) / 0.33)), Value((num(dx_44721) / 0.33)), Value(0.0), Value(false)}), ({ const Value t87401 = ({ Arr* t87400 = array(4); spread(t87400, M7_44723); t87400->push(a2_44724); t87400->push(b_44725); t87400->push(r_44726); Value{t87400}; }); ({ const Value t87402[] = {Value(function(w6031, "", 1, {P15_44710}, 2))}; invoke(t87401, NM(53), SITE(55658), t87402, uint32_t(1)); }); }), listed({Value(function(w6032, "", 1, {P15_44710, Value(push_44722)}, 2))}), listed({Value(function(w6033, "", 1, {P15_44710, Value(push_44722), t_44720}, 2))}), Value(function(w6036, "fx", 2, {Value(hit3_44712), t_44720, G17_44711, P15_44710}, 2))});
}
// sheet10 168740
Value f6100(Value p_44943, Value G17_44924, Value t_44936, double D10_44929, double A3_44926) { 
double a2_44944 = (num(get(G17_44924, NM(665), SITE(55955))) - 0.5); Value b_44945 = add(get(G17_44924, NM(716), SITE(55956)), Value(0.55)); double h4_44946 = Jmax(2.6, num(add(get(G17_44924, NM(455), SITE(55957)), Value(0.4))));
(void)({ const Value t87815 = p_44943; ({ const Value t87816[] = {Value(a2_44944), Value(0.01), Value((num(b_44945) - a2_44944)), Value(h4_44946), TX(4534), TX(4535), Value(0.0), Value(0.01)}; invoke(t87815, NM(158), SITE(55958), t87816, uint32_t(8)); }); });
{ double x_44947 = (a2_44944 + 0.22); double n3_44948 = 0.0;
for (; less(Value(x_44947), b_44945, 0); (void)(x_44947 = (x_44947 + 0.31)), (n3_44948 = (n3_44948 + 1.0))) {
(void)({ const Value t87818 = p_44943; ({ const Value t87819[] = {listed({listed({Value(x_44947), Value(h4_44946)}), listed({Value(({ double t87822 = ({ double t87820 = x_44947; (t87820 + (0.05 * std::sin((n3_44948 * 2.3)))); }); (t87822 + ((less(t_44936, Value(D10_44929), 0) && less(t_44936, Value(A3_44926), 1)) ? (0.012 * std::sin(({ double t87821 = (num(t_44936) * 5.0); (t87821 + n3_44948); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_44948) & i32(1.0))) ? TX(4536) : TX(4537)), Value(0.016)}; invoke(t87818, NM(204), SITE(55959), t87819, uint32_t(3)); }); });
} }
{ double x_44949 = (a2_44944 + 0.1);
for (; less(Value(x_44949), b_44945, 0); (void)(x_44949 = (x_44949 + 0.72))) {
(void)({ const Value t87824 = p_44943; ({ const Value t87825[] = {Value(x_44949), Value((h4_44946 - 0.02)), Value(function(w6101, "", 1, {}, 2)), Value((0.06 * std::sin((x_44949 * 5.0))))}; invoke(t87824, NM(458), SITE(55960), t87825, uint32_t(4)); }); });
} }
return undefined;
}
Value w6100(const Call& c) { (void)c; const Value G17_44924 = c.fn->held_()[0]; const Value t_44936 = c.fn->held_()[1]; const double D10_44929 = num(c.fn->held_()[2]); const double A3_44926 = num(c.fn->held_()[3]); return Value(f6100(c[0], G17_44924, t_44936, D10_44929, A3_44926)); }
// function 168952
Value w6136(const Call& c) { (void)c;   const Value w_45102 = c.fn->held_()[0]; const Value G17_45100 = c.fn->held_()[1]; const Value n3_45101 = c.fn->held_()[2]; const Value c2_45099 = c.fn->held_()[3];  Value p2_45121 = c[0]; 
(void)({ const Value t88160 = p2_45121; ({ const Value t88161[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t88160, NM(341), SITE(56141), t88161, uint32_t(3)); }); });
(void)({ const Value t88162 = p2_45121; ({ const Value t88163[] = {Value(0.0), get(w_45102, NM(158), SITE(56142)), Value(function(w6137, "", 1, {G17_45100, n3_45101, c2_45099}, 2))}; invoke(t88162, NM(458), SITE(56143), t88163, uint32_t(3)); }); });
return undefined;
}
// function 169207
Value w6199(const Call& c) { (void)c;     Value p_45339 = c[0]; 
return Value(0.0);
}
// hushed 180109
Value f6384() { Globals& G = *now_; 
Value own9_46124 = get(get(G.S36_6039, NM(750), SITE(57712)), NM(125), SITE(57713));
{ Box* n3_46125 = box(Value(1.0));
for (bool t90174 = false;; t90174 = true) { if (t90174) { n3_46125 = box(n3_46125->v); (n3_46125->v = Value((num(n3_46125->v) + 1.0)));
 } if (!less(n3_46125->v, Value(6.0), 0)) break;
(void)({ const Value t90175[] = {Value(function(w6385, "", 0, {own9_46124, Value(reinterpret_cast<uint64_t>(n3_46125), 0)}, 2)), Value((num(n3_46125->v) * 22.0))}; call(global(NM(579), SITE(57714)), undefined, t90175, uint32_t(2)); });
} }
(void)({ const Value t90176[] = {G.sets_7554, Value(140.0)}; call(global(NM(579), SITE(57715)), undefined, t90176, uint32_t(2)); });
return undefined;
}
// tryOut 180122
Value f6387() { Globals& G = *now_; 
(void)f6386(undefined);
if (truthy(({ const bool t90187 = (!truthy(get(G.S36_6039, NM(2405), SITE(57721))) || !truthy(get(G.S36_6039, NM(2406), SITE(57722)))); t90187 ? Value(t90187) : get(G.S36_6039, NM(1847), SITE(57723)); }))) {
return undefined;
}
Value t0_46127 = ({ const Value t90188 = global(NM(576), SITE(57724)); invoke(t90188, NM(577), SITE(57725), nullptr, uint32_t(0)); });
Box* ran3_46128 = box(Value(0.0)); Box* key7_46129 = box(Value(false));
(void)({ const Value t90189 = G.host3_6020; ({ const Value t90190[] = {TX(2742), made(SHAPE(67), {Value(true)})}; invoke(t90189, NM(2387), SITE(57726), t90190, uint32_t(2)); }); });
(void)({ const Value t90191 = G.host3_6020; ({ const Value t90192[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t90191, NM(2387), SITE(57727), t90192, uint32_t(2)); }); });
(void)(G.trial_6068 = ({ const Value t90193[] = {Value(function(w6388, "", 0, {t0_46127, Value(reinterpret_cast<uint64_t>(ran3_46128), 0), Value(reinterpret_cast<uint64_t>(key7_46129), 0)}, 2)), Value(60.0)}; call(global(NM(2407), SITE(57728)), undefined, t90193, uint32_t(2)); }));
return undefined;
}
// function 182363
Value w6431(const Call& c) { (void)c;      
return f6429(TX(988));
}
// end 365
Value w6516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F7_46499 = get(G.CHIP_43, NM(312), SITE(60000));
if (equal(({ Value t92271; t92271 = ({ const Value t92272 = F7_46499; if (t92272.none()) goto L92270; get(t92272, NM(2267), SITE(60001)); }); L92270: t92271; }), self)) {
(void)({ const Value t92273 = F7_46499; invoke(t92273, NM(76), SITE(60002), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 1280
Value w6653(const Call& c) { Globals& G = *now_; (void)c;   const double base10_47087 = num(c.fn->held_()[0]); const Value w_47082 = c.fn->held_()[1]; const bool two8_47084 = truthy(c.fn->held_()[2]); const Value h4_47083 = c.fn->held_()[3];  Value q2_47095 = c[0]; 
(void)({ const Value t93559 = get(G.C_30, NM(49), SITE(61180)); set(q2_47095, NM(27), t93559, SITE(61181)); t93559; });
(void)({ const Value t93560 = q2_47095; ({ const Value t93561[] = {Value(0.0), Value(base10_47087), w_47082, Value(1.0)}; invoke(t93560, NM(46), SITE(61182), t93561, uint32_t(4)); }); });
Value marks5_47096 = (two8_47084 ? listed({listed({Value(0.0), TX(2797)}), listed({Value(0.5), TX(252)}), listed({Value(1.0), TX(2797)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two8_47084) {
(void)({ const Value t93562 = listed({TX(5210), TX(5211), TX(2742), TX(4001)}); ({ const Value t93563[] = {Value(function(w6654, "", 2, {q2_47095, w_47082, h4_47083}, 2))}; invoke(t93562, NM(21), SITE(61183), t93563, uint32_t(1)); }); });
}
for (Walk t93564(marks5_47096); t93564.next();) { const Value t93565 = listOf(t93564.now()); Value f3_47099 = element(t93565, 0.0); Value n4_47100 = element(t93565, 1.0);
{
(void)({ const Value t93566 = TX(428); set(q2_47095, NM(27), t93566, SITE(61184)); t93566; });
if (truthy(({ const Value t93567 = f3_47099; !truthy(t93567) ? t93567 : Value(less(f3_47099, Value(1.0), 0)); }))) {
(void)({ const Value t93568 = q2_47095; ({ const Value t93569[] = {Value((num(w_47082) * num(f3_47099))), Value(0.0), Value(1.0), Value(base10_47087)}; invoke(t93568, NM(46), SITE(61185), t93569, uint32_t(4)); }); });
}
(void)({ const Value t93570[] = {q2_47095, n4_47100, ({ const Value t93571[] = {Value(({ double t93572 = (num(f3_47099) * num(w_47082)); (t93572 + (truthy(f3_47099) ? 0.0 : 0.0)); })), Value(0.0), w_47082}; call(G.clamp_34, undefined, t93571, uint32_t(3)); }), Value((num(h4_47083) - 5.0)), Value(11.0), get(G.C_30, NM(280), SITE(61186)), (equal(f3_47099, Value(0.0)) ? TX(13) : (equal(f3_47099, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_55, undefined, t93570, uint32_t(7)); });
}
}
return undefined;
}
// function 1358
Value w6670(const Call& c) { (void)c;   const Value d_47146 = c.fn->held_()[0];  Value n22_47147 = c[0]; Value i_47148 = c[1]; 
return Value((((num(n22_47147) * num(element(get(d_47146, NM(0), SITE(61293)), i_47148))) * M_PI) / 30000.0));
}
// back 2117
Value w6736(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_47207 = c.fn->held_()[0]; const Value TAU87_47202 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47574 = c[0]; Value S37_47575 = c[1]; Value D10_47576 = c[2]; 
Value x_47577 = get(p_47574, NM(7), SITE(61914)); Value W9_47578 = TX(5508);
(void)({ const Value t94722 = p_47574; ({ const Value t94723[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5509), TX(541), Value(1.4)}; invoke(t94722, NM(113), SITE(61915), t94723, uint32_t(8)); }); });
(void)({ const Value t94724 = p_47574; ({ const Value t94725[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t94726 = p_47574; ({ const Value t94727[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5510), TX(5511), TX(5512)}; invoke(t94726, NM(618), SITE(61916), t94727, uint32_t(7)); }); }), TX(5513), Value(1.6)}; invoke(t94724, NM(113), SITE(61917), t94725, uint32_t(8)); }); });
(void)({ const Value t94728 = x_47577; invoke(t94728, NM(35), SITE(61918), nullptr, uint32_t(0)); });
(void)({ const Value t94729 = x_47577; invoke(t94729, NM(317), SITE(61919), nullptr, uint32_t(0)); });
if (!truthy(get(p_47574, NM(225), SITE(61920)))) {
{ double i_47579 = 0.0;
for (; (i_47579 < 88.0); (i_47579 = (i_47579 + 1.0))) {
{
double y_47580 = ((-86.0) + (i_47579 * 2.0));
(void)({ const Value t94731 = x_47577; invoke(t94731, NM(180), SITE(61921), nullptr, uint32_t(0)); });
(void)({ const Value t94732 = x_47577; ({ const Value t94733[] = {Value((-180.0)), Value(y_47580)}; invoke(t94732, NM(187), SITE(61922), t94733, uint32_t(2)); }); });
(void)({ const Value t94734 = x_47577; ({ const Value t94735[] = {Value((-70.0)), Value((y_47580 + (std::sin((i_47579 * 1.7)) * 3.0))), Value(50.0), Value((y_47580 - (std::cos((i_47579 * 2.3)) * 3.0))), Value(180.0), Value((y_47580 + (std::sin(i_47579) * 1.5)))}; invoke(t94734, NM(244), SITE(61923), t94735, uint32_t(6)); }); });
(void)({ const double t94736 = 0.8; set(x_47577, NM(183), Value(t94736), SITE(61924)); t94736; });
(void)({ const Value t94737 = (truthy(Jmod(i_47579, 3.0)) ? TX(5514) : TX(5515)); set(x_47577, NM(179), t94737, SITE(61925)); t94737; });
(void)({ const Value t94738 = x_47577; invoke(t94738, NM(184), SITE(61926), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t94739 = x_47577; invoke(t94739, NM(40), SITE(61927), nullptr, uint32_t(0)); });
for (Walk t94740(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t94740.next();) { const Value t94741 = listOf(t94740.now()); Value m3_47581 = element(t94741, 0.0); Value r_47582 = element(t94741, 1.0);
{
double y_47583 = (less(m3_47581, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t94742 = p_47574; ({ const Value t94743[] = {m3_47581, Value(y_47583), r_47582, TX(5263)}; invoke(t94742, NM(262), SITE(61928), t94743, uint32_t(4)); }); });
(void)({ const Value t94744 = p_47574; ({ const Value t94745[] = {m3_47581, Value(y_47583), Value((num(r_47582) - 1.4)), Value(2.6), ({ const Value t94746 = p_47574; ({ const Value t94747[] = {m3_47581, Value(y_47583), r_47582}; invoke(t94746, NM(601), SITE(61929), t94747, uint32_t(3)); }); })}; invoke(t94744, NM(48), SITE(61930), t94745, uint32_t(5)); }); });
(void)({ const Value t94748 = p_47574; ({ const Value t94749[] = {m3_47581, Value(y_47583), Value((num(r_47582) - 4.0)), TX(5516), TX(5263)}; invoke(t94748, NM(838), SITE(61931), t94749, uint32_t(5)); }); });
}
}
(void)({ const Value t94750 = p_47574; ({ const Value t94751[] = {S37_47575, Value(64.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_47578, W9_47578, TX(5265)}), TX(5266)})}; invoke(t94750, NM(2583), SITE(61932), t94751, uint32_t(3)); }); });
(void)({ const Value t94752 = p_47574; ({ const Value t94753[] = {S37_47575, get(S37_47575, NM(24), SITE(61933)), get(S37_47575, NM(251), SITE(61934)), Value(64.6), Value(2.4), TX(5266)}; invoke(t94752, NM(1047), SITE(61935), t94753, uint32_t(6)); }); });
(void)({ const Value t94754 = p_47574; ({ const Value t94755[] = {S37_47575, Value(46.6), Value(10.6), W9_47578, made(SHAPE(1163), {TALL9_47207, TX(5267)})}; invoke(t94754, NM(2584), SITE(61936), t94755, uint32_t(5)); }); });
(void)({ const Value t94756 = p_47574; ({ const Value t94757[] = {add(TX(5517), get(S37_47575, NM(2585), SITE(61937))), Value((-110.0)), Value(57.0), Value(7.0), TX(5269), made(SHAPE(1166), {Value(52.0)})}; invoke(t94756, NM(109), SITE(61938), t94757, uint32_t(6)); }); });
(void)({ const Value t94758 = p_47574; ({ const Value t94759[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5509)}; invoke(t94758, NM(262), SITE(61939), t94759, uint32_t(4)); }); });
(void)({ const Value t94760 = p_47574; ({ const Value t94761[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_47578}; invoke(t94760, NM(48), SITE(61940), t94761, uint32_t(5)); }); });
{ double i_47584 = 0.0;
for (; (i_47584 < 60.0); (i_47584 = (i_47584 + 1.0))) {
{
double a2_47585 = ((i_47584 * num(TAU87_47202)) / 60.0); double c2_47586 = std::cos(a2_47585); double s2_47587 = std::sin(a2_47585); bool h4_47588 = (Jmod(i_47584, 5.0) == 0.0);
(void)({ const Value t94763 = p_47574; ({ const Value t94764[] = {W9_47578, Value((h4_47588 ? 1.6 : 0.8)), Value(((-110.0) + (c2_47586 * 32.0))), Value((2.0 + (s2_47587 * 32.0))), Value(((-110.0) + (c2_47586 * (h4_47588 ? 26.5 : 29.0)))), Value((2.0 + (s2_47587 * (h4_47588 ? 26.5 : 29.0))))}; invoke(t94763, NM(49), SITE(61941), t94764, uint32_t(6)); }); });
}
} }
(void)f6692(p_47574, 26.0, 2.0, 60.0, f6681(D10_47576, TOP13_47214, bodyOf3_47204), undefined, figured_47222, LEAN0_47212, U2_47203);
(void)({ const Value t94765 = p_47574; ({ const Value t94766[] = {get(U2_47203, NM(146), SITE(61942)), Value(26.0), Value((-16.0)), Value(7.4), TX(5269)}; invoke(t94765, NM(109), SITE(61943), t94766, uint32_t(5)); }); });
for (Walk t94767(get(self, NM(1191), SITE(61944))); t94767.next();) { const Value t94768 = listOf(t94767.now()); Value X_47589 = element(t94768, 0.0); Value y_47590 = element(t94768, 1.0); Value n3_47591 = element(t94768, 2.0);
{
(void)({ const Value t94769 = p_47574; ({ const Value t94770[] = {X_47589, y_47590, Value(21.5), TX(5263)}; invoke(t94769, NM(262), SITE(61945), t94770, uint32_t(4)); }); });
(void)({ const Value t94771 = p_47574; ({ const Value t94772[] = {X_47589, y_47590, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1164), {Value(4.0), n3_47591, TX(5518), Value(1.6), W9_47578, Value(7.2), Value(0.5), (equal(n3_47591, TX(5227)) ? TX(5266) : null)})}; invoke(t94771, NM(93), SITE(61946), t94772, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2375
Value w6758(const Call& c) { (void)c;   const Value p_47720 = c.fn->held_()[0];  const Value t95100 = listOf(c[0]); Value c2_47731 = element(t95100, 0.0); Value on13_47732 = element(t95100, 1.0); Value i_47733 = c[1]; 
return ({ const Value t95101 = p_47720; ({ const Value t95102[] = {Value((38.0 + (num(i_47733) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_47732) ? c2_47731 : TX(5443))}; invoke(t95101, NM(113), SITE(62146), t95102, uint32_t(6)); }); });
}
// live 3057
Value w6813(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47200 = c.fn->held_()[0]; const Value oilT2_47196 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value fuel2_47198 = c.fn->held_()[4]; const Value clk2_47192 = c.fn->held_()[5]; const Value clamp54_47194 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_48151 = c[0]; Value S37_48152 = c[1]; Value D10_48153 = c[2]; Value v_48154 = c[3]; 
Value t_48155 = get(v_48154, NM(153), SITE(62755)); Value N8_48156 = TX(5764); Value hub2_48157 = TX(565);
(void)({ const Value t96146 = listed({({ const Value t96141[] = {t_48155}; call(volt2_47200, undefined, t96141, uint32_t(1)); }), ({ const Value t96142[] = {t_48155}; call(oilT2_47196, undefined, t96142, uint32_t(1)); }), ({ const Value t96143[] = {t_48155}; call(oilP2_47195, undefined, t96143, uint32_t(1)); }), ({ const Value t96144[] = {t_48155}; call(water5_47197, undefined, t96144, uint32_t(1)); }), ({ const Value t96145[] = {t_48155, D10_48153}; call(fuel2_47198, undefined, t96145, uint32_t(2)); })}); ({ const Value t96147[] = {Value(function(w6814, "", 2, {p_48151, clk2_47192, clamp54_47194, N8_48156, hub2_48157, self}, 2))}; invoke(t96146, NM(21), SITE(62756), t96147, uint32_t(1)); }); });
(void)({ const Value t96153 = listed({listed({TX(5569), ({ const Value t96148 = get(v_48154, NM(132), SITE(62757)); !truthy(t96148) ? t96148 : Value(!truthy(get(t_48155, NM(2391), SITE(62758)))); })}), listed({TX(5569), ({ const Value t96151 = ({ const Value t96149 = get(v_48154, NM(132), SITE(62759)); !truthy(t96149) ? t96149 : get(t_48155, NM(2391), SITE(62760)); }); !truthy(t96151) ? t96151 : Value(less(({ const Value t96150 = get(t_48155, NM(2541), SITE(62761)); truthy(t96150) ? t96150 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96152 = get(v_48154, NM(132), SITE(62762)); !truthy(t96152) ? t96152 : Value(!!truthy(get(t_48155, NM(2542), SITE(62763)))); })}), listed({TX(5569), Value(!!truthy(get(t_48155, NM(681), SITE(62764))))})}); ({ const Value t96154[] = {Value(function(w6815, "", 2, {p_48151}, 2))}; invoke(t96153, NM(21), SITE(62765), t96154, uint32_t(1)); }); });
(void)f6680(p_48151, get(v_48154, NM(1045), SITE(62766)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96155 = p_48151; ({ const Value t96156[] = {get(v_48154, NM(38), SITE(62767)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t96157 = v_48154; ({ const Value t96158[] = {TX(5757), TX(5695)}; invoke(t96157, NM(269), SITE(62768), t96158, uint32_t(2)); }); }), ({ Obj* t96159 = object(2); copyInto(t96159, SANS3_47206); t96159->put(NM(2433), Value(14.0)); Value{t96159}; })}; invoke(t96155, NM(2582), SITE(62769), t96156, uint32_t(6)); }); });
for (Walk t96160(listed({listed({Value((-57.0)), ({ const Value t96162[] = {Value(((-125.0) + (250.0 * num(f6685(v_48154, f6681(D10_48153, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96162, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t96163 = p_48151; ({ const Value t96164[] = {S37_48152, get(v_48154, NM(0), SITE(62770))}; invoke(t96163, NM(1425), SITE(62771), t96164, uint32_t(2)); }); })})})); t96160.next();) { const Value t96161 = listOf(t96160.now()); Value X_48167 = element(t96161, 0.0); Value w_48168 = element(t96161, 1.0);
{
(void)({ const Value t96165 = p_48151; ({ const Value t96166[] = {X_48167, Value(14.0), w_48168, TX(5302), Value(48.0), Value(3.0), N8_48156, Value(0.0)}; invoke(t96165, NM(681), SITE(62772), t96166, uint32_t(8)); }); });
(void)({ const Value t96167 = p_48151; ({ const Value t96168[] = {X_48167, Value(14.0), Value(9.4), hub2_48157}; invoke(t96167, NM(262), SITE(62773), t96168, uint32_t(4)); }); });
(void)({ const Value t96169 = p_48151; ({ const Value t96170[] = {X_48167, Value(14.0), Value(9.4), Value(0.9), TX(5755)}; invoke(t96169, NM(48), SITE(62774), t96170, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3083
Value w6817(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47192 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1];  Value p_48169 = c[0]; Value S37_48170 = c[1]; Value D10_48171 = c[2]; 
Value Y_48172 = TX(5765); Value st4_48173 = made(SHAPE(1136), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t96183 = p_48169; ({ const Value t96184[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5275), TX(5766), Value(1.4)}; invoke(t96183, NM(113), SITE(62780), t96184, uint32_t(8)); }); });
(void)({ const Value t96185 = p_48169; ({ const Value t96186[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t96187 = p_48169; ({ const Value t96188[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5767), TX(5768), TX(5769)}; invoke(t96187, NM(618), SITE(62781), t96188, uint32_t(7)); }); }), TX(5280), Value(1.6)}; invoke(t96185, NM(113), SITE(62782), t96186, uint32_t(8)); }); });
(void)({ const Value t96189 = p_48169; ({ const Value t96190[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t96191 = p_48169; ({ const Value t96192[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5767), TX(5768), TX(5769)}; invoke(t96191, NM(618), SITE(62783), t96192, uint32_t(7)); }); }), TX(5280), Value(1.6)}; invoke(t96189, NM(113), SITE(62784), t96190, uint32_t(8)); }); });
for (Walk t96193(listed({Value((-1.0)), Value(1.0)})); t96193.next();) { Value k_48177 = t96193.now();
{
(void)({ const Value t96194 = p_48169; ({ const Value t96195[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(53.0), TX(5732)}; invoke(t96194, NM(262), SITE(62785), t96195, uint32_t(4)); }); });
(void)({ const Value t96196 = p_48169; ({ const Value t96197[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(51.4), TX(5770), TX(5771)}; invoke(t96196, NM(838), SITE(62786), t96197, uint32_t(5)); }); });
(void)({ const Value t96198 = p_48169; ({ const Value t96199[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5772)}; invoke(t96198, NM(48), SITE(62787), t96199, uint32_t(5)); }); });
(void)({ const Value t96200 = p_48169; ({ const Value t96201[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_48172}; invoke(t96200, NM(48), SITE(62788), t96201, uint32_t(5)); }); });
(void)({ const Value t96202 = p_48169; ({ const Value t96203[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_48172}; invoke(t96202, NM(48), SITE(62789), t96203, uint32_t(5)); }); });
}
}
for (Walk t96204(listed({Value((-1.0)), Value(1.0)})); t96204.next();) { Value k_48178 = t96204.now();
{
(void)({ const Value t96205 = p_48169; ({ const Value t96206[] = {Y_48172, Value(0.8), Value(((num(k_48178) * 74.0) - 27.0)), Value(8.0), Value(((num(k_48178) * 74.0) + 27.0)), Value(8.0)}; invoke(t96205, NM(49), SITE(62790), t96206, uint32_t(6)); }); });
(void)({ const Value t96207 = p_48169; ({ const Value t96208[] = {Y_48172, Value(0.8), Value((num(k_48178) * 74.0)), Value((-19.0)), Value((num(k_48178) * 74.0)), Value(35.0)}; invoke(t96207, NM(49), SITE(62791), t96208, uint32_t(6)); }); });
}
}

{ double i_48187 = 0.0;
for (; (i_48187 <= 36.0); (i_48187 = (i_48187 + 1.0))) {
(void)({ double t96211 = (90.0 + ((270.0 * i_48187) / 36.0)); bool t96212 = ({ double t96210 = (i_48187 * 250.0); less(Value(t96210), get(S37_48170, NM(24), SITE(62792)), 3); }); f6818(74.0, t96211, Value(t96212), (Jmod(i_48187, 12.0) == 0.0), clk2_47192, p_48169, Y_48172); });
} }
{ double i_48188 = 0.0;
for (; (i_48188 <= 9.0); (i_48188 = (i_48188 + 1.0))) {
{
Value g_48189 = ({ const Value t96214[] = {Value((90.0 + (i_48188 * 30.0)))}; call(clk2_47192, undefined, t96214, uint32_t(1)); });
(void)({ const Value t96215 = p_48169; ({ const Value t96216[] = {Value((i_48188 * 10.0)), Value((74.0 + (std::cos(num(g_48189)) * 35.4))), Value((8.0 + (std::sin(num(g_48189)) * 35.4))), Value((truthy(Jmod(i_48188, 3.0)) ? 7.0 : 8.6)), (({ double t96217 = (i_48188 * 1000.0); less(Value(t96217), get(S37_48170, NM(24), SITE(62793)), 3); }) ? TX(5531) : Y_48172), ({ Obj* t96218 = object(2); copyInto(t96218, st4_48173); t96218->put(NM(2433), Value(15.0)); Value{t96218}; })}; invoke(t96215, NM(2582), SITE(62794), t96216, uint32_t(6)); }); });
}
} }
(void)({ const Value t96219 = p_48169; ({ const Value t96220[] = {TX(5773), Value(74.0), Value((-5.0)), Value(5.0), Y_48172, made(SHAPE(1166), {Value(34.0)})}; invoke(t96219, NM(109), SITE(62795), t96220, uint32_t(6)); }); });
Value top3_48175 = f6684(Value(240.0), U2_47203); double n3_48176 = (num(top3_48175) / 5.0);
{ double i_48190 = 0.0;
for (; (i_48190 <= n3_48176); (i_48190 = (i_48190 + 1.0))) {
(void)({ double t96222 = ((-90.0) + ((270.0 * i_48190) / n3_48176)); f6818((-74.0), t96222, Value(0.0), ((Jmod(i_48190, (n3_48176 / 3.0)) < 0.01) || (Jmod((i_48190 * 5.0), 40.0) == 0.0)), clk2_47192, p_48169, Y_48172); });
} }
{ double i_48191 = 0.0;
for (; ({ double t96224 = i_48191; (t96224 <= (num(top3_48175) / 40.0)); }); (i_48191 = (i_48191 + 1.0))) {
{
Value g_48192 = ({ const Value t96225[] = {Value(((-90.0) + (((270.0 * i_48191) * 40.0) / num(top3_48175))))}; call(clk2_47192, undefined, t96225, uint32_t(1)); });
(void)({ const Value t96226 = p_48169; ({ const Value t96227[] = {Value((i_48191 * 40.0)), Value(((-74.0) + (std::cos(num(g_48192)) * 34.6))), Value((8.0 + (std::sin(num(g_48192)) * 34.6))), Value(8.0), Y_48172, ({ Obj* t96228 = object(2); copyInto(t96228, st4_48173); t96228->put(NM(2433), Value(18.0)); Value{t96228}; })}; invoke(t96226, NM(2582), SITE(62796), t96227, uint32_t(6)); }); });
}
} }
(void)({ const Value t96229 = p_48169; ({ const Value t96230[] = {get(U2_47203, NM(146), SITE(62797)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_48172, made(SHAPE(1166), {Value(26.0)})}; invoke(t96229, NM(109), SITE(62798), t96230, uint32_t(6)); }); });
(void)({ const Value t96231 = get(self, NM(1191), SITE(62799)); ({ const Value t96232[] = {Value(function(w6819, "", 2, {p_48169, clk2_47192, Y_48172}, 2))}; invoke(t96231, NM(21), SITE(62800), t96232, uint32_t(1)); }); });
return undefined;
}
// function 4364
Value w6892(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48649 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48650 = c.fn->held_()[1]; const Value py2_48651 = c.fn->held_()[2]; const Value h4_48652 = c.fn->held_()[3]; const Value on13_48653 = c.fn->held_()[4]; const Value o_48655 = c.fn->held_()[5];   
return ({ const Value t97223 = self; ({ const Value t97224[] = {s2_48649->v, px3_48650, py2_48651, h4_48652, on13_48653, null, ({ Obj* t97225 = object(2); copyInto(t97225, o_48655); t97225->put(NM(2603), Value(1.0)); Value{t97225}; })}; invoke(t97223, NM(2589), SITE(63392), t97224, uint32_t(7)); }); });
}
// disc 4833
Value w6952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_49030 = c[0]; Value py2_49031 = c[1]; Value r_49032 = c[2]; Value c2_49033 = c[3]; 
if (truthy(({ const Value t97816 = c2_49033; !truthy(t97816) ? t97816 : Value(equal(get(self, NM(855), SITE(63794)), c2_49033)); }))) {
{
(void)({ const Value t97817 = self; ({ const Value t97818[] = {px3_49030, py2_49031, r_49032, TX(5501), TX(5502)}; invoke(t97817, NM(838), SITE(63795), t97818, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t97826 = ({ const Value t97822 = get(self, NM(2608), SITE(63796)); truthy(t97822) ? t97822 : ({ const Value t97821 = get(self, NM(36), SITE(63797)); !truthy(t97821) ? t97821 : ({ const Value t97819 = self; ({ const Value t97820[] = {px3_49030, py2_49031}; invoke(t97819, NM(511), SITE(63798), t97820, uint32_t(2)); }); }); }); }); truthy(t97826) ? t97826 : Value(((equal(Value(kindOf(c2_49033)), TX(112)) && less(r_49032, Value(4.0), 0)) && (less(get(({ const Value t97823[] = {c2_49033}; call(G.hue_141, undefined, t97823, uint32_t(1)); }), NM(204), SITE(63799)), Value(0.88), 1) || (less(get(({ const Value t97824[] = {c2_49033}; call(G.hue_141, undefined, t97824, uint32_t(1)); }), NM(78), SITE(63800)), Value(0.5), 1) && less(get(({ const Value t97825[] = {c2_49033}; call(G.hue_141, undefined, t97825, uint32_t(1)); }), NM(204), SITE(63801)), Value(0.3), 1))))); }))) {
(void)({ const Value t97827[] = {px3_49030, py2_49031, r_49032, (equal(Value(kindOf(c2_49033)), TX(112)) ? ({ const Value t97828 = self; ({ const Value t97829[] = {c2_49033}; invoke(t97828, NM(160), SITE(63802), t97829, uint32_t(1)); }); }) : c2_49033)}; call(superGet(HOMECLASS, NM(262), false, self), self, t97827, uint32_t(4)); });
}
return undefined;
}
// function 5946
Value w7042(const Call& c) { (void)c;   const Value p_49496 = c.fn->held_()[0];  const Value t99511 = listOf(c[0]); Value c2_49508 = element(t99511, 0.0); Value on13_49509 = element(t99511, 1.0); Value i_49510 = c[1]; 
return ({ const Value t99512 = p_49496; ({ const Value t99513[] = {Value(((-13.5) + (num(i_49510) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_49509) ? c2_49508 : TX(5275))}; invoke(t99512, NM(113), SITE(64861), t99513, uint32_t(6)); }); });
}
// function 6077
Value w7054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49549 = c.fn->held_()[0];  Value i_49555 = c[0]; Value f3_49556 = c[1]; 
return ({ const Value t99699 = self; ({ const Value t99700[] = {p_49549, f3_49556, TX(6247)}; invoke(t99699, NM(479), SITE(64988), t99700, uint32_t(3)); }); });
}
// back 6252
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49632 = c[0]; Value S37_49633 = c[1]; 
(void)({ const Value t99922 = p_49632; ({ const Value t99923[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5333), TX(5620), Value(1.4)}; invoke(t99922, NM(307), SITE(65133), t99923, uint32_t(5)); }); });
(void)({ const Value t99924 = p_49632; ({ const Value t99925[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6282), TX(6283)}; invoke(t99924, NM(113), SITE(65134), t99925, uint32_t(7)); }); });
(void)({ const Value t99926[] = {Value(46.0), Value(function(w7074, "", 2, {p_49632, S37_49633, self}, 2))}; call(G.rowOf_167, undefined, t99926, uint32_t(2)); });
Value x_49634 = get(p_49632, NM(7), SITE(65135));
(void)({ const Value t99927 = TX(5232); set(x_49634, NM(179), t99927, SITE(65136)); t99927; });
(void)({ const double t99928 = 1.8; set(x_49634, NM(183), Value(t99928), SITE(65137)); t99928; });
(void)({ const Value t99929 = x_49634; invoke(t99929, NM(180), SITE(65138), nullptr, uint32_t(0)); });
double R5_49635 = ({ Value t99930 = get(S37_49633, NM(24), SITE(65139)); (num(t99930) / num(get(S37_49633, NM(251), SITE(65140)))); });
(void)({ const Value t99931 = x_49634; ({ const Value t99932[] = {({ const Value t99933 = self; ({ const Value t99934[] = {Value(R5_49635)}; invoke(t99933, NM(114), SITE(65141), t99934, uint32_t(1)); }); }), Value(20.0)}; invoke(t99931, NM(187), SITE(65142), t99932, uint32_t(2)); }); });
{ double i_49640 = 0.0;
for (; (i_49640 <= 12.0); (i_49640 = (i_49640 + 1.0))) {
{
Value f3_49641 = ({ const Value t99936[] = {Value(R5_49635), Value(1.0), Value((i_49640 / 12.0))}; call(G.mix_130, undefined, t99936, uint32_t(3)); });
(void)({ const Value t99937 = x_49634; ({ const Value t99938[] = {({ const Value t99939 = self; ({ const Value t99940[] = {f3_49641}; invoke(t99939, NM(114), SITE(65143), t99940, uint32_t(1)); }); }), Value((num(({ const Value t99941 = self; ({ const Value t99942[] = {f3_49641}; invoke(t99941, NM(562), SITE(65144), t99942, uint32_t(1)); }); })) - 3.0))}; invoke(t99937, NM(186), SITE(65145), t99938, uint32_t(2)); }); });
}
} }
(void)({ const Value t99943 = x_49634; ({ const Value t99944[] = {({ const Value t99945 = self; ({ const Value t99946[] = {Value(1.0)}; invoke(t99945, NM(114), SITE(65146), t99946, uint32_t(1)); }); }), Value(20.0)}; invoke(t99943, NM(186), SITE(65147), t99944, uint32_t(2)); }); });
(void)({ const Value t99947 = x_49634; invoke(t99947, NM(184), SITE(65148), nullptr, uint32_t(0)); });
double n3_49636 = ({ Value t99948 = get(S37_49633, NM(251), SITE(65149)); (num(t99948) / num(get(S37_49633, NM(2605), SITE(65150)))); }); Value e_49637 = ({ const Value t99949 = p_49632; ({ const Value t99950[] = {S37_49633, Value((260.0 / n3_49636)), Value(10.5)}; invoke(t99949, NM(331), SITE(65151), t99950, uint32_t(3)); }); });
{ Value i_49642 = Value(0.0);
for (; less(i_49642, Value(n3_49636), 2); (void)(i_49642 = add(i_49642, e_49637))) {
(void)({ const Value t99952 = p_49632; ({ const Value t99953[] = {Value(({ double t99955 = ({ Value t99954 = i_49642; (num(t99954) * num(get(S37_49633, NM(2605), SITE(65152)))); }); (t99955 / num(get(S37_49633, NM(2585), SITE(65153)))); })), ({ const Value t99956[] = {({ const Value t99957 = self; ({ const Value t99958[] = {Value((num(i_49642) / n3_49636))}; invoke(t99957, NM(114), SITE(65154), t99958, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_128, undefined, t99956, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t99960 = ({ Value t99959 = i_49642; (num(t99959) * num(get(S37_49633, NM(2605), SITE(65155)))); }); less(Value(t99960), get(S37_49633, NM(24), SITE(65156)), 3); }) ? TX(6284) : TX(6285)), ({ Obj* t99961 = object(2); copyInto(t99961, G.SQUARE_161); t99961->put(NM(153), Value(0.12)); Value{t99961}; })}; invoke(t99952, NM(2582), SITE(65157), t99953, uint32_t(6)); }); });
} }
(void)({ const Value t99962 = p_49632; ({ const Value t99963[] = {add(add(TX(5270), get(S37_49633, NM(2585), SITE(65158))), TX(2747)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6286)}; invoke(t99962, NM(109), SITE(65159), t99963, uint32_t(5)); }); });
(void)({ const Value t99964 = p_49632; ({ const Value t99965[] = {TX(5226), Value(116.0), Value(48.0), Value(7.4), TX(6286), made(SHAPE(1176), {Value(6.0), Value(26.0)})}; invoke(t99964, NM(109), SITE(65160), t99965, uint32_t(6)); }); });
(void)({ const Value t99966 = p_49632; ({ const Value t99967[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6287), Value(1.4)}; invoke(t99966, NM(113), SITE(65161), t99967, uint32_t(8)); }); });
(void)({ const Value t99968 = p_49632; ({ const Value t99969[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6287), Value(1.4)}; invoke(t99968, NM(113), SITE(65162), t99969, uint32_t(8)); }); });
return undefined;
}
// core 7855
Value w7248(const Call& c) { Globals& G = *now_; (void)c;     Value i_50434 = c[0]; Value C6_50435 = c[1]; Value wide4_50436 = c[2]; 
Value D10_50437 = ({ const Value t101819[] = {i_50434, C6_50435}; call(G.chief_228, undefined, t101819, uint32_t(2)); }); Value l_50438 = ({ const Value t101823 = ({ const Value t101821 = ({ const Value t101820[] = {i_50434}; call(G.norm_217, undefined, t101820, uint32_t(1)); }); ({ const Value t101822[] = {Value(function(w7249, "", 1, {}, 2))}; invoke(t101821, NM(53), SITE(66814), t101822, uint32_t(1)); }); }); ({ const Value t101824[] = {Value(function(w7250, "", 1, {}, 2))}; invoke(t101823, NM(16), SITE(66815), t101824, uint32_t(1)); }); }); Value a2_50440 = f7251(l_50438, D10_50437);
return (less(Value(({ Value t101827 = element(a2_50440, 1.0); (num(t101827) - num(element(a2_50440, 0.0))); })), wide4_50436, 2) ? a2_50440 : f7251(({ const Value t101825 = l_50438; ({ const Value t101826[] = {Value(function(w7254, "", 1, {}, 2))}; invoke(t101825, NM(53), SITE(66816), t101826, uint32_t(1)); }); }), D10_50437));
}
// function 7856
Value w7249(const Call& c) { (void)c;     Value c2_50441 = c[0]; 
return Value((!truthy(get(c2_50441, NM(719), SITE(66817))) && (equal(get(c2_50441, NM(164), SITE(66818)), TX(5200)) || equal(get(c2_50441, NM(164), SITE(66819)), TX(41)))));
}
// function 7933
Value w7270(const Call& c) { (void)c;     Value c2_50509 = c[0]; 
return ({ const bool t101976 = (equal(get(c2_50509, NM(164), SITE(66991)), TX(6481)) || equal(get(c2_50509, NM(164), SITE(66992)), TX(6482))); t101976 ? Value(t101976) : get(c2_50509, NM(2607), SITE(66993)); });
}
// mixed 7994
Value f7278(Value day17_50542, Value night11_50543, Value tone3_50533, Value glow4_50534) { Globals& G = *now_; 
Value q2_50544 = ({ const Value t102129[] = {({ const Value t102130[] = {day17_50542}; call(G.rgb_184, undefined, t102130, uint32_t(1)); })}; call(tone3_50533, undefined, t102129, uint32_t(1)); });
if ((!truthy(night11_50543) || less(glow4_50534, Value(0.02), 0))) {
return q2_50544;
}
Value n3_50545 = ({ const Value t102131[] = {night11_50543}; call(G.rgb_184, undefined, t102131, uint32_t(1)); });
return ({ const Value t102132 = q2_50544; ({ const Value t102133[] = {Value(function(w7279, "", 2, {n3_50545, glow4_50534}, 2))}; invoke(t102132, NM(16), SITE(67162), t102133, uint32_t(1)); }); });
}
// function 8243
Value w7306(const Call& c) { (void)c;   const Value v_50733 = c.fn->held_()[0];  Value q2_50736 = c[0]; 
return Value(equal(element(q2_50736, 0.0), v_50733));
}
// step 8788
Value w7376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_50956 = c[0]; Value dt_50957 = c[1]; 
if (truthy(({ Value t103234; t103234 = ({ const Value t103235 = q2_50956; if (t103235.none()) goto L103233; get(t103235, NM(2707), SITE(68218)); }); L103233: t103234; }))) {
(void)({ const Value t103236 = self; ({ const Value t103237[] = {get(q2_50956, NM(2707), SITE(68219))}; invoke(t103236, NM(1108), SITE(68220), t103237, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(68221)), Value(0.0), 1)) {
{
(void)({ const Value t103238 = self; const Value t103240 = get(t103238, NM(12), SITE(68222)); const double t103241 = (num(t103240) - num(dt_50957)); set(t103238, NM(12), Value(t103241), SITE(68223)); t103241; });
if (truthy(({ Value t103243; t103243 = ({ const Value t103244 = q2_50956; if (t103244.none()) goto L103242; get(t103244, NM(715), SITE(68224)); }); L103242: t103243; }))) {
(void)({ const double t103245 = 0.0; set(self, NM(12), Value(t103245), SITE(68225)); t103245; });
} else {
return made(SHAPE(1271), {Value(true), Value(0.0), get(self, NM(2707), SITE(68226)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t103247 = ({ const bool t103246 = !truthy(q2_50956); t103246 ? Value(t103246) : get(q2_50956, NM(132), SITE(68227)); }); truthy(t103247) ? t103247 : Value(!truthy(get(q2_50956, NM(715), SITE(68228)))); }))) {
{
if (truthy(({ const Value t103248 = get(self, NM(153), SITE(68229)); truthy(t103248) ? t103248 : get(self, NM(164), SITE(68230)); }))) {
(void)({ const Value t103249 = self; invoke(t103249, NM(706), SITE(68231), nullptr, uint32_t(0)); });
}
return made(SHAPE(1271), {Value(false), Value((truthy(({ Value t103251; t103251 = ({ const Value t103252 = q2_50956; if (t103252.none()) goto L103250; get(t103252, NM(132), SITE(68232)); }); L103250: t103251; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t103253 = self; const Value t103255 = get(t103253, NM(153), SITE(68233)); const Value t103256 = add(t103255, dt_50957); set(t103253, NM(153), t103256, SITE(68234)); t103256; });
Value l_50958 = get(q2_50956, NM(715), SITE(68235)); double k_50959 = ({ Value t103261 = ({ const Value t103257 = l_50958; ({ const Value t103258[] = {Value(function(w7377, "", 2, {}, 2)), Value(0.0)}; invoke(t103257, NM(470), SITE(68236), t103258, uint32_t(2)); }); }); (num(t103261) / num(({ const Value t103259 = l_50958; ({ const Value t103260[] = {Value(function(w7378, "", 2, {}, 2)), Value(0.0)}; invoke(t103259, NM(470), SITE(68237), t103260, uint32_t(2)); }); }))); });
if (less(Value(k_50959), add(get(self, NM(164), SITE(68238)), Value(0.0001)), 1)) {
{
(void)({ const double t103262 = Jmin(1.0, k_50959); set(self, NM(164), Value(t103262), SITE(68239)); t103262; });
(void)({ const double t103263 = 0.0; set(self, NM(553), Value(t103263), SITE(68240)); t103263; });
}
} else {
(void)({ const Value t103264 = self; const Value t103266 = get(t103264, NM(553), SITE(68241)); const Value t103267 = add(t103266, dt_50957); set(t103264, NM(553), t103267, SITE(68242)); t103267; });
}
Value i_50960 = ({ const Value t103268 = l_50958; ({ const Value t103269[] = {Value(function(w7379, "", 1, {}, 2))}; invoke(t103268, NM(471), SITE(68243), t103269, uint32_t(1)); }); });
if (less(i_50960, Value(0.0), 0)) {
(void)(i_50960 = Value((num(lengthOf(l_50958, SITE(68244))) - 1.0)));
}
(void)({ const double t103272 = ({ Value t103271 = get(self, NM(1552), SITE(68245)); Jmax(num(t103271), ({ Value t103270 = i_50960; Jmin(num(t103270), (num(lengthOf(l_50958, SITE(68246))) - 1.0)); })); }); set(self, NM(1552), Value(t103272), SITE(68247)); t103272; });
(void)({ const Value t103277 = ({ const Value t103276 = ({ Value t103274; t103274 = ({ const Value t103275 = element(l_50958, get(self, NM(1552), SITE(68248))); if (t103275.none()) goto L103273; element(t103275, 0.0); }); L103273: t103274; }); truthy(t103276) ? t103276 : TX(2); }); set(self, NM(39), t103277, SITE(68249)); t103277; });
if ((({ Value t103278 = get(self, NM(153), SITE(68250)); less(t103278, Value(G.LATE2_245), 1); }) && less(get(self, NM(164), SITE(68251)), Value(0.999), 0))) {
(void)({ const bool t103279 = true; set(self, NM(585), Value(t103279), SITE(68252)); t103279; });
}
return made(SHAPE(1272), {get(self, NM(585), SITE(68253)), get(self, NM(164), SITE(68254)), get(self, NM(39), SITE(68255)), Value(false), Value(true), Value(({ Value t103280 = get(self, NM(553), SITE(68256)); less(t103280, Value(G.GIVE_UP_246), 1); }))});
}
// rgb2 8814
Value w7382(const Call& c) { (void)c;     Value c2_50972 = c[0]; Value a2_50973 = c[1]; 
return glue({TX(94), Value(double(i32(num(element(c2_50972, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50972, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50972, 2.0))) | i32(0.0))), TX(1), a2_50973, TX(22)});
}
// id 9665
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value p_51513 = c[0]; 
return ({ const Value t104288[] = {Value((Jround((num(p_51513) * 58.2)) * 100.0)), TX(2873)}; call(G.dots_339, undefined, t104288, uint32_t(2)); });
}
// kids 11384
Value w7547(const Call& c) { (void)c;     Value K_51786 = c[0]; Value i_51787 = c[1]; Value o_51788 = c[2]; 
return ({ Obj* t104650 = object(3); copyInto(t104650, ({ const Value t104651 = K_51786; ({ const Value t104652[] = {i_51787}; invoke(t104651, NM(379), SITE(69257), t104652, uint32_t(1)); }); })); t104650->put(NM(164), Value(0.7)); copyInto(t104650, o_51788); Value{t104650}; });
}
// arcTo 11722
Value w7567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51859 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104761 = get(G.P2_472, NM(2602), SITE(69328)); ({ const Value t104762[] = {self, l_51859}; invoke(t104761, NM(239), SITE(69329), t104762, uint32_t(2)); }); });
return undefined;
}
// pick 11925
Value w7581(const Call& c) { (void)c;     Value r_51892 = c[0]; const Value t104806 = listOf(c[1]); Value a2_51893 = element(t104806, 0.0); Value b_51894 = element(t104806, 1.0); 
return add(a2_51893, Value(((num(b_51894) - num(a2_51893)) * num(r_51892))));
}
// sight 11983
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51944 = c[0]; 
double k_51945 = (-Jround(num(get(i_51944, NM(78), SITE(69460)))));
Value b_51946 = ({ const Value t104890 = get(self, NM(1648), SITE(69461)); ({ const Value t104891[] = {Value((k_51945 + 0.5))}; invoke(t104890, NM(197), SITE(69462), t104891, uint32_t(1)); }); });
if (({ Value t104892 = b_51946; equal(t104892, ({ 0.0; undefined; })); })) {
{
(void)(b_51946 = ({ const Value t104893 = self; ({ const Value t104894[] = {made(SHAPE(1285), {get(i_51944, NM(78), SITE(69463)), TX(204), ({ Obj* t104895 = object(2); copyInto(t104895, ({ Value t104896 = G.KIND3_510; element(t104896, (equal(get(get(get(self, NM(4), SITE(69464)), NM(79), SITE(69465)), NM(50), SITE(69466)), TX(43)) ? TX(6562) : TX(6563))); })); t104895->put(NM(372), Value(1.0)); Value{t104895}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(69467)), NM(79), SITE(69468)), NM(50), SITE(69469)), TX(43)) ? 172.0 : 136.0)), Value(620.0), Value(k_51945), TX(2)}), Value(0.85)}; invoke(t104893, NM(449), SITE(69470), t104894, uint32_t(2)); }); }));
(void)({ const Value t104897 = get(self, NM(1648), SITE(69471)); ({ const Value t104898[] = {Value((k_51945 + 0.5)), b_51946}; invoke(t104897, NM(200), SITE(69472), t104898, uint32_t(2)); }); });
}
}
return b_51946;
}
// draw 13081
Value w7679(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52492 = c[0]; Value r_52493 = c[1]; Value s2_52494 = c[2]; 
(void)({ const Value t106236 = P15_52492; ({ const Value t106237[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_549}; invoke(t106236, NM(113), SITE(70369), t106237, uint32_t(5)); }); });
(void)({ const Value t106238 = P15_52492; ({ const Value t106239[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106238, NM(113), SITE(70370), t106239, uint32_t(5)); }); });
(void)({ const Value t106240 = P15_52492; ({ const Value t106241[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t106242 = P15_52492; ({ const Value t106243[] = {G.COPPER_552}; invoke(t106242, NM(279), SITE(70371), t106243, uint32_t(1)); }); })}; invoke(t106240, NM(275), SITE(70372), t106241, uint32_t(2)); }); });
(void)({ const Value t106244[] = {P15_52492, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_52494, Value(0.3)}; call(G.win_557, undefined, t106244, uint32_t(9)); });
(void)({ const Value t106245[] = {P15_52492, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_52494, Value(1.0)), Value(0.3)}; call(G.win_557, undefined, t106245, uint32_t(9)); });
(void)({ const Value t106246 = P15_52492; ({ const Value t106247[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_549}; invoke(t106246, NM(113), SITE(70373), t106247, uint32_t(5)); }); });
(void)({ const Value t106248[] = {P15_52492, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_52494, Value(2.0)), Value(0.3)}; call(G.win_557, undefined, t106248, uint32_t(9)); });
(void)({ const Value t106249 = P15_52492; ({ const Value t106250[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106249, NM(113), SITE(70374), t106250, uint32_t(5)); }); });
Value l_52495 = Value(array());
{ double e_52496 = 0.0;
for (; (e_52496 <= 12.0); (e_52496 = (e_52496 + 1.0))) {
{
double t_52497 = (M_PI * (1.0 - (e_52496 / 12.0)));
(void)({ const Value t106252 = l_52495; ({ const Value t106253[] = {listed({Value((23.0 + (11.0 * std::cos(t_52497)))), Value((29.6 + (13.0 * std::sin(t_52497))))})}; invoke(t106252, NM(2), SITE(70375), t106253, uint32_t(1)); }); });
}
} }
(void)({ const Value t106254 = P15_52492; ({ const Value t106255[] = {l_52495, ({ const Value t106256 = P15_52492; ({ const Value t106257[] = {G.COPPER_552}; invoke(t106256, NM(279), SITE(70376), t106257, uint32_t(1)); }); })}; invoke(t106254, NM(275), SITE(70377), t106255, uint32_t(2)); }); });
for (Walk t106258(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t106258.next();) { Value a2_52498 = t106258.now();
(void)({ const Value t106259 = P15_52492; ({ const Value t106260[] = {listed({listed({listed({Value((23.0 + (num(a2_52498) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_52498) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t106259, NM(276), SITE(70378), t106260, uint32_t(3)); }); });
}
(void)({ const Value t106261 = P15_52492; ({ const Value t106262[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_549}; invoke(t106261, NM(113), SITE(70379), t106262, uint32_t(5)); }); });
(void)({ const Value t106263[] = {P15_52492, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_52494, Value(0.4)}; call(G.win_557, undefined, t106263, uint32_t(9)); });
(void)({ const Value t106264[] = {P15_52492, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_552, Value(0.3)}; call(G.tri_556, undefined, t106264, uint32_t(7)); });
(void)({ const Value t106265[] = {P15_52492, Value(23.0), Value(51.0)}; call(G.cross_558, undefined, t106265, uint32_t(3)); });
(void)({ const Value t106266 = P15_52492; ({ const Value t106267[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_549}; invoke(t106266, NM(113), SITE(70380), t106267, uint32_t(5)); }); });
(void)({ const Value t106268 = P15_52492; ({ const Value t106269[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_549}; invoke(t106268, NM(275), SITE(70381), t106269, uint32_t(2)); }); });
for (Walk t106270(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t106270.next();) { Value a2_52499 = t106270.now();
(void)({ const Value t106271 = P15_52492; ({ const Value t106272[] = {a2_52499, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t106271, NM(113), SITE(70382), t106272, uint32_t(5)); }); });
}
(void)({ const Value t106273 = P15_52492; ({ const Value t106274[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106273, NM(113), SITE(70383), t106274, uint32_t(5)); }); });
(void)({ const Value t106275[] = {P15_52492, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_52494, Value(3.0)), Value(0.3)}; call(G.win_557, undefined, t106275, uint32_t(9)); });
return undefined;
}
// function 15165
Value w7921(const Call& c) { (void)c;   const Value r_53616 = c.fn->held_()[0];  Value q2_53655 = c[0]; 
return Value(({ double t109314 = (num(element(q2_53655, 1.0)) - 10.0); (t109314 - (11.0 * num(({ const Value t109313[] = {Value(60.0), Value(Jround(num(element(q2_53655, 0.0))))}; call(r_53616, undefined, t109313, uint32_t(2)); })))); }));
}
// bees 15638
Value w7944(const Call& c) { (void)c;     Value K_53815 = c[0]; Value q2_53816 = c[1]; Value T5_53817 = c[2]; 
const Value t109783 = K_53815; needObject(t109783); Value c2_53818 = get(t109783, NM(160), SITE(72714)); const Value t109784 = T5_53817; needObject(t109784); Value x_53819 = get(t109784, NM(7), SITE(72715)); Value y_53820 = get(t109784, NM(8), SITE(72716)); Value m3_53821 = get(t109784, NM(265), SITE(72717));
(void)({ const Value t109785 = T5_53817; ({ const Value t109786[] = {x_53819, y_53820, Value(2.0)}; invoke(t109785, NM(341), SITE(72718), t109786, uint32_t(3)); }); });
(void)({ const Value t109789 = ({ const Value t109787 = T5_53817; ({ const Value t109788[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t109787, NM(182), SITE(72719), t109788, uint32_t(1)); }); }); set(c2_53818, NM(27), t109789, SITE(72720)); t109789; });
(void)({ const Value t109790 = c2_53818; ({ const Value t109791[] = {Value((num(x_53819) - (2.0 * num(m3_53821)))), Value((num(y_53820) - (1.62 * num(m3_53821)))), Value((3.9 * num(m3_53821))), Value((1.3 * num(m3_53821)))}; invoke(t109790, NM(46), SITE(72721), t109791, uint32_t(4)); }); });
for (Walk t109792(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t109792.next();) { Value a2_53822 = t109792.now();
(void)({ const Value t109793 = c2_53818; ({ const Value t109794[] = {add(x_53819, Value((num(a2_53822) * num(m3_53821)))), Value((num(y_53820) - (0.4 * num(m3_53821)))), Value((0.13 * num(m3_53821))), Value((0.4 * num(m3_53821)))}; invoke(t109793, NM(46), SITE(72722), t109794, uint32_t(4)); }); });
}
{ double b_53823 = 0.0;
for (; (b_53823 < 2.0); (b_53823 = (b_53823 + 1.0))) {
{ double e_53824 = 0.0;
for (; (e_53824 < 6.0); (e_53824 = (e_53824 + 1.0))) {
{
(void)({ const Value t109805 = ({ const Value t109797 = T5_53817; ({ const Value t109798[] = {({ Value t109804 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t109804, ({ double t109803 = Jmod(num(({ double t109800 = ({ double t109799 = (e_53824 * 3.0); (t109799 + (b_53823 * 2.0)); }); add(Value(t109800), get(q2_53816, NM(141), SITE(72723))); })), 5.0); (t109803 + ((Jmod(num(({ double t109802 = ({ double t109801 = (e_53824 * 3.0); (t109801 + (b_53823 * 2.0)); }); add(Value(t109802), get(q2_53816, NM(141), SITE(72724))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t109797, NM(182), SITE(72725), t109798, uint32_t(1)); }); }); set(c2_53818, NM(27), t109805, SITE(72726)); t109805; });
(void)({ const Value t109806 = get(T5_53817, NM(269), SITE(72727)); set(c2_53818, NM(179), t109806, SITE(72728)); t109806; });
(void)({ const double t109807 = 0.7; set(c2_53818, NM(183), Value(t109807), SITE(72729)); t109807; });
(void)({ const Value t109808 = c2_53818; invoke(t109808, NM(180), SITE(72730), nullptr, uint32_t(0)); });
(void)({ const Value t109809 = c2_53818; ({ const Value t109810[] = {add(x_53819, Value((((e_53824 - 3.0) * 0.62) * num(m3_53821)))), Value((num(y_53820) - ((0.95 + (b_53823 * 0.62)) * num(m3_53821)))), Value((0.58 * num(m3_53821))), Value((0.56 * num(m3_53821)))}; invoke(t109809, NM(245), SITE(72731), t109810, uint32_t(4)); }); });
(void)({ const Value t109811 = c2_53818; invoke(t109811, NM(182), SITE(72732), nullptr, uint32_t(0)); });
(void)({ const Value t109812 = c2_53818; invoke(t109812, NM(184), SITE(72733), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109815 = ({ const Value t109813 = T5_53817; ({ const Value t109814[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t109813, NM(182), SITE(72734), t109814, uint32_t(1)); }); }); set(c2_53818, NM(27), t109815, SITE(72735)); t109815; });
(void)({ const Value t109816 = c2_53818; invoke(t109816, NM(180), SITE(72736), nullptr, uint32_t(0)); });
(void)({ const Value t109817 = c2_53818; ({ const Value t109818[] = {Value((num(x_53819) - (2.25 * num(m3_53821)))), Value((num(y_53820) - (1.56 * num(m3_53821))))}; invoke(t109817, NM(187), SITE(72737), t109818, uint32_t(2)); }); });
(void)({ const Value t109819 = c2_53818; ({ const Value t109820[] = {add(x_53819, Value((2.15 * num(m3_53821)))), Value((num(y_53820) - (1.56 * num(m3_53821))))}; invoke(t109819, NM(186), SITE(72738), t109820, uint32_t(2)); }); });
(void)({ const Value t109821 = c2_53818; ({ const Value t109822[] = {add(x_53819, Value((1.95 * num(m3_53821)))), Value((num(y_53820) - (1.86 * num(m3_53821))))}; invoke(t109821, NM(186), SITE(72739), t109822, uint32_t(2)); }); });
(void)({ const Value t109823 = c2_53818; ({ const Value t109824[] = {Value((num(x_53819) - (2.05 * num(m3_53821)))), Value((num(y_53820) - (1.86 * num(m3_53821))))}; invoke(t109823, NM(186), SITE(72740), t109824, uint32_t(2)); }); });
(void)({ const Value t109825 = c2_53818; invoke(t109825, NM(185), SITE(72741), nullptr, uint32_t(0)); });
(void)({ const Value t109826 = c2_53818; invoke(t109826, NM(182), SITE(72742), nullptr, uint32_t(0)); });
(void)({ const Value t109827 = c2_53818; invoke(t109827, NM(184), SITE(72743), nullptr, uint32_t(0)); });
(void)({ const Value t109828 = K_53815; ({ const Value t109829[] = {add(get(q2_53816, NM(78), SITE(72744)), Value(2.9)), get(q2_53816, NM(139), SITE(72745)), made(SHAPE(1313), {TX(6659), TX(6659), Value(2.0), TX(6659), TX(951), Value((-1.0))})}; invoke(t109828, NM(157), SITE(72746), t109829, uint32_t(3)); }); });
return undefined;
}
// anglers 16202
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value K_54092 = c[0]; Value q2_54093 = c[1]; Value T5_54094 = c[2]; 
const Value t110831 = K_54092; needObject(t110831); Value c2_54095 = get(t110831, NM(160), SITE(73520)); Value css12_54096 = get(t110831, NM(263), SITE(73521)); Value L3_54097 = get(t110831, NM(192), SITE(73522)); const Value t110832 = T5_54094; needObject(t110832); Value m3_54098 = get(t110832, NM(265), SITE(73523));
{
const Value t110835 = listOf(({ const Value t110833 = T5_54094; ({ const Value t110834[] = {add(get(q2_54093, NM(78), SITE(73524)), Value(6.0))}; invoke(t110833, NM(54), SITE(73525), t110834, uint32_t(1)); }); })); Value x_54099 = element(t110835, 0.0); Value y_54100 = element(t110835, 1.0);
(void)({ const Value t110836 = c2_54095; invoke(t110836, NM(180), SITE(73526), nullptr, uint32_t(0)); });
(void)({ const Value t110837 = c2_54095; ({ const Value t110838[] = {x_54099, add(y_54100, Value((0.25 * num(m3_54098)))), Value((9.0 * num(m3_54098))), Value((1.15 * num(m3_54098))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110837, NM(181), SITE(73527), t110838, uint32_t(7)); }); });
(void)({ const Value t110844 = ({ const Value t110839[] = {({ const Value t110840 = K_54092; ({ const Value t110841[] = {get(L3_54097, NM(303), SITE(73528)), ({ const Value t110842 = L3_54097; ({ const Value t110843[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t110842, NM(297), SITE(73529), t110843, uint32_t(1)); }); }), Value(0.5)}; invoke(t110840, NM(264), SITE(73530), t110841, uint32_t(3)); }); })}; call(css12_54096, undefined, t110839, uint32_t(1)); }); set(c2_54095, NM(27), t110844, SITE(73531)); t110844; });
(void)({ const Value t110845 = c2_54095; invoke(t110845, NM(182), SITE(73532), nullptr, uint32_t(0)); });
(void)({ const Value t110849 = ({ const Value t110846[] = {({ const Value t110847 = K_54092; ({ const Value t110848[] = {get(L3_54097, NM(303), SITE(73533)), G.WHITE5_677, Value(0.3)}; invoke(t110847, NM(264), SITE(73534), t110848, uint32_t(3)); }); }), Value(0.5)}; call(css12_54096, undefined, t110846, uint32_t(2)); }); set(c2_54095, NM(179), t110849, SITE(73535)); t110849; });
(void)({ const double t110850 = 0.8; set(c2_54095, NM(183), Value(t110850), SITE(73536)); t110850; });
(void)({ const Value t110851 = c2_54095; invoke(t110851, NM(184), SITE(73537), nullptr, uint32_t(0)); });
}
for (Walk t110852(listed({Value(0.0), Value(5.0)})); t110852.next();) { Value e_54101 = t110852.now();
{
const Value t110855 = listOf(({ const Value t110853 = T5_54094; ({ const Value t110854[] = {add(get(q2_54093, NM(78), SITE(73538)), e_54101)}; invoke(t110853, NM(54), SITE(73539), t110854, uint32_t(1)); }); })); Value x_54102 = element(t110855, 0.0); Value y_54103 = element(t110855, 1.0);
(void)({ const Value t110856 = K_54092; ({ const Value t110857[] = {add(get(q2_54093, NM(78), SITE(73540)), e_54101), get(q2_54093, NM(139), SITE(73541)), ({ Obj* t110858 = object(5); copyInto(t110858, ({ const Value t110859 = K_54092; ({ const Value t110860[] = {add(get(q2_54093, NM(141), SITE(73542)), e_54101)}; invoke(t110859, NM(379), SITE(73543), t110860, uint32_t(1)); }); })); t110858->put(NM(144), TX(1197)); t110858->put(NM(718), TX(1375)); t110858->put(NM(104), Value(2.0)); t110858->put(NM(105), TX(6691)); Value{t110858}; })}; invoke(t110856, NM(157), SITE(73544), t110857, uint32_t(3)); }); });
(void)({ const Value t110861 = get(T5_54094, NM(269), SITE(73545)); set(c2_54095, NM(179), t110861, SITE(73546)); t110861; });
(void)({ const double t110862 = 0.8; set(c2_54095, NM(183), Value(t110862), SITE(73547)); t110862; });
(void)({ const Value t110863 = c2_54095; invoke(t110863, NM(180), SITE(73548), nullptr, uint32_t(0)); });
(void)({ const Value t110864 = c2_54095; ({ const Value t110865[] = {add(x_54102, Value((0.4 * num(m3_54098)))), Value((num(y_54103) - (0.8 * num(m3_54098))))}; invoke(t110864, NM(187), SITE(73549), t110865, uint32_t(2)); }); });
(void)({ const Value t110866 = c2_54095; ({ const Value t110867[] = {add(x_54102, Value((2.0 * num(m3_54098)))), Value((num(y_54103) - (2.2 * num(m3_54098)))), add(x_54102, Value((3.4 * num(m3_54098)))), Value((num(y_54103) - (2.0 * num(m3_54098))))}; invoke(t110866, NM(243), SITE(73550), t110867, uint32_t(4)); }); });
(void)({ const Value t110868 = c2_54095; ({ const Value t110869[] = {add(x_54102, Value((3.5 * num(m3_54098)))), y_54103}; invoke(t110868, NM(186), SITE(73551), t110869, uint32_t(2)); }); });
(void)({ const Value t110870 = c2_54095; invoke(t110870, NM(184), SITE(73552), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16376
Value w7978(const Call& c) { (void)c;   const Value name_54117 = c.fn->held_()[0];  Value q2_54119 = c[0]; 
return ({ const Value t110941 = element(q2_54119, 0.0); ({ const Value t110942[] = {({ const Value t110943 = name_54117; truthy(t110943) ? t110943 : TX(2); })}; invoke(t110941, NM(231), SITE(73602), t110942, uint32_t(1)); }); });
}
// lakes 17770
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54875 = c[0]; Value X_54876 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t113288[] = {({ Value t113291 = ({ const Value t113289[] = {sd_54875, Value(1422.0), Value((num(X_54876) / 2300.0))}; call(G.noise_261, undefined, t113289, uint32_t(3)); }); add(t113291, Value((0.3 * num(({ const Value t113290[] = {sd_54875, Value(1423.0), Value((num(X_54876) / 700.0))}; call(G.noise_261, undefined, t113290, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_259, undefined, t113288, uint32_t(3)); })))));
}
// over3 18132
Value w8110(const Call& c) { (void)c;     Value first3_55166 = c[0]; 
return Value(function(w8111, "", 9, {first3_55166}, 2));
}
// function 18651
Value w8150(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55337 = c.fn->held_()[0];  Value K_55338 = c[0]; Value i_55339 = c[1]; Value T5_55340 = c[2]; 
if (less(({ const Value t114206[] = {K_55338, i_55339}; call(G.inPit_768, undefined, t114206, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114207 = G.sights3_716; const Value t114208 = element(t114207, k_55337); ({ const Value t114209[] = {K_55338, i_55339, T5_55340}; call(t114208, t114207, t114209, uint32_t(3)); }); });
} else {
(void)({ const Value t114210 = G.sights3_716; ({ Arr* t114211 = array(2); t114211->push(K_55338); spread(t114211, ({ const Value t114212[] = {K_55338, i_55339, T5_55340, Value((104.0 + (40.0 * num(({ const Value t114213 = T5_55340; ({ const Value t114214[] = {Value(40.0)}; invoke(t114213, NM(158), SITE(75576), t114214, uint32_t(1)); }); })))))}; call(G.move_766, undefined, t114212, uint32_t(4)); })); const Value t114211r = invoke(t114210, NM(2742), SITE(75577), t114211->a, uint32_t(t114211->n)); keep(t114211); t114211r; }); });
}
return undefined;
}
// warm 18663
Value w8156(const Call& c) { (void)c;     Value e_55349 = c[0]; 
return Value(((less(get(e_55349, NM(358), SITE(75583)), Value(0.3), 0) && less(get(e_55349, NM(359), SITE(75584)), Value(84.0), 1)) && less(get(e_55349, NM(359), SITE(75585)), Value(304.0), 0)));
}
// pickers 19309
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value K_55499 = c[0]; Value q2_55500 = c[1]; Value T5_55501 = c[2]; 
Value P15_55502 = f139(K_55499, T5_55501, undefined); Value doy_55503 = ({ const Value t114539[] = {K_55499}; call(G.doyOf_468, undefined, t114539, uint32_t(1)); }); bool on13_55504 = (less(doy_55503, Value(236.0), 1) && less(doy_55503, Value(300.0), 0));
{ double e_55505 = 0.0;
for (; (e_55505 < 3.0); (e_55505 = (e_55505 + 1.0))) {
{
(void)({ const Value t114541 = P15_55502; ({ const Value t114542[] = {Value((3.0 + (e_55505 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t114541, NM(113), SITE(75798), t114542, uint32_t(5)); }); });
if (on13_55504) {
(void)({ const Value t114543[] = {({ Obj* t114544 = object(2); copyInto(t114544, P15_55502); t114544->put(NM(262), Value(function(w8199, "disc", 5, {P15_55502}, 2))); Value{t114544}; }), Value((3.1 + (e_55505 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_790, undefined, t114543, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t114545[] = {K_55499}; call(G.out_781, undefined, t114545, uint32_t(1)); }))) {
return undefined;
}
if (on13_55504) {
{
for (Walk t114546(listed({Value((-3.0)), Value(0.0)})); t114546.next();) { Value a2_55511 = t114546.now();
(void)({ const Value t114547 = P15_55502; ({ const Value t114548[] = {listed({listed({listed({a2_55511, Value(0.0)}), listed({add(a2_55511, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55511, Value(1.4)), Value(0.0)}), listed({add(a2_55511, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55511, Value(0.2)), Value(1.0)}), listed({add(a2_55511, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_55511, Value(0.45)), Value(2.0)}), listed({add(a2_55511, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t114547, NM(276), SITE(75799), t114548, uint32_t(3)); }); });
}
(void)({ const Value t114549[] = {K_55499, q2_55500, Value(1.4), made(SHAPE(1352), {TX(951), TX(81), Value(1.0)})}; call(G.one2_783, undefined, t114549, uint32_t(4)); });
(void)({ const Value t114550[] = {K_55499, q2_55500, Value((-1.4)), made(SHAPE(1349), {TX(1291), Value((-1.0)), Value(2.0), TX(6718)}), Value(1.0)}; call(G.one2_783, undefined, t114550, uint32_t(5)); });
(void)({ const Value t114551[] = {K_55499, q2_55500, Value(2.6), made(SHAPE(4), {TX(951), Value(1.0)}), Value(2.0)}; call(G.one2_783, undefined, t114551, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114552[] = {K_55499, q2_55500, Value(0.0), made(SHAPE(1352), {TX(951), TX(1266), Value(1.0)})}; call(G.one2_783, undefined, t114552, uint32_t(4)); });
}
}
(void)({ const Value t114553 = K_55499; ({ const Value t114554[] = {made(SHAPE(462), {TX(1881), add(get(q2_55500, NM(78), SITE(75800)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6719), Value(0.0), Value(1.0), Value(true)}), get(q2_55500, NM(139), SITE(75801)), get(T5_55501, NM(1473), SITE(75802))}; invoke(t114553, NM(1513), SITE(75803), t114554, uint32_t(3)); }); });
return undefined;
}
// busker 19608
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value K_55671 = c[0]; Value q2_55672 = c[1]; Value T5_55673 = c[2]; 
if (!truthy(({ const Value t114990[] = {K_55671}; call(G.out_781, undefined, t114990, uint32_t(1)); }))) {
return undefined;
}
Value P15_55674 = f139(K_55671, T5_55673, undefined); double t_55675 = (num(get(K_55671, NM(154), SITE(76068))) * 5.0);
(void)({ const Value t114991[] = {K_55671, q2_55672, Value(0.0), made(SHAPE(1349), {TX(107), Value(1.0), Value(2.0), TX(6738)})}; call(G.one2_783, undefined, t114991, uint32_t(4)); });
(void)({ const Value t114992 = P15_55674; ({ const Value t114993[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t114992, NM(278), SITE(76069), t114993, uint32_t(5)); }); });
(void)({ const Value t114994 = P15_55674; ({ const Value t114995[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_55675))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t114994, NM(276), SITE(76070), t114995, uint32_t(3)); }); });
(void)({ const Value t114996 = P15_55674; ({ const Value t114997[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t114996, NM(278), SITE(76071), t114997, uint32_t(5)); }); });
{ double e_55676 = 0.0;
for (; (e_55676 < 5.0); (e_55676 = (e_55676 + 1.0))) {
(void)({ const Value t114999[] = {K_55671, q2_55672, Value((2.6 + (e_55676 * 0.85))), made(SHAPE(1346), {Value((-1.0)), ((e_55676 == 2.0) ? TX(1291) : TX(70))}), Value((e_55676 + 1.0))}; call(G.one2_783, undefined, t114999, uint32_t(5)); });
} }
(void)({ const Value t115000 = K_55671; ({ const Value t115001[] = {add(get(q2_55672, NM(78), SITE(76072)), Value(2.0)), get(q2_55672, NM(139), SITE(76073)), ({ const Value t115002[] = {K_55671, add(get(q2_55672, NM(141), SITE(76074)), Value(9.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_469, undefined, t115002, uint32_t(3)); })}; invoke(t115000, NM(157), SITE(76075), t115001, uint32_t(3)); }); });
return undefined;
}
// lookout 19666
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value K_55710 = c[0]; Value q2_55711 = c[1]; Value T5_55712 = c[2]; 
Value P15_55713 = f139(K_55710, T5_55712, undefined);
(void)({ const Value t115098 = P15_55713; ({ const Value t115099[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t115098, NM(276), SITE(76148), t115099, uint32_t(3)); }); });
(void)({ const Value t115100 = P15_55713; ({ const Value t115101[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t115100, NM(113), SITE(76149), t115101, uint32_t(5)); }); });
(void)({ const Value t115102 = P15_55713; ({ const Value t115103[] = {({ Arr* t115104 = array(2); t115104->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t115104, ({ const Value t115105 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t115106[] = {Value(function(w8229, "", 1, {}, 2))}; invoke(t115105, NM(16), SITE(76150), t115106, uint32_t(1)); }); })); Value{t115104}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t115102, NM(276), SITE(76151), t115103, uint32_t(3)); }); });
(void)({ const Value t115107 = P15_55713; ({ const Value t115108[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t115107, NM(276), SITE(76152), t115108, uint32_t(3)); }); });
if (truthy(({ const Value t115109[] = {K_55710}; call(G.out_781, undefined, t115109, uint32_t(1)); }))) {
{ double e_55715 = 0.0;
for (; (e_55715 < 3.0); (e_55715 = (e_55715 + 1.0))) {
{
const Value t115114 = listOf(({ const Value t115111 = T5_55712; ({ const Value t115112[] = {Value(({ double t115113 = (num(get(q2_55711, NM(78), SITE(76153))) - 2.0); (t115113 + (e_55715 * 1.7)); }))}; invoke(t115111, NM(54), SITE(76154), t115112, uint32_t(1)); }); })); Value x_55716 = element(t115114, 0.0); Value y_55717 = element(t115114, 1.0);
(void)({ const Value t115115 = K_55710; ({ const Value t115116[] = {get(P15_55713, NM(160), SITE(76155)), x_55716, Value((num(y_55717) - (2.9 * num(get(T5_55712, NM(265), SITE(76156)))))), get(T5_55712, NM(265), SITE(76157)), ({ Obj* t115117 = object(8); copyInto(t115117, ({ const Value t115118 = K_55710; ({ const Value t115119[] = {({ Value t115120 = get(q2_55711, NM(141), SITE(76158)); add(t115120, Value(e_55715)); })}; invoke(t115118, NM(379), SITE(76159), t115119, uint32_t(1)); }); })); t115117->put(NM(92), ({ const Value t115121 = T5_55712; ({ const Value t115122[] = {({ Value t115123 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t115123, e_55715); })}; invoke(t115121, NM(182), SITE(76160), t115122, uint32_t(1)); }); })); t115117->put(NM(98), ({ const Value t115124 = T5_55712; ({ const Value t115125[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t115124, NM(182), SITE(76161), t115125, uint32_t(1)); }); })); t115117->put(NM(90), ({ const Value t115126 = T5_55712; ({ const Value t115127[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t115126, NM(182), SITE(76162), t115127, uint32_t(1)); }); })); t115117->put(NM(58), ((e_55715 == 1.0) ? TX(950) : ({ 0.0; undefined; }))); t115117->put(NM(145), Value((truthy(double(i32(e_55715) & i32(1.0))) ? 1.0 : (-1.0)))); t115117->put(NM(49), get(T5_55712, NM(269), SITE(76163))); t115117->put(NM(154), get(K_55710, NM(154), SITE(76164))); Value{t115117}; })}; invoke(t115115, NM(1523), SITE(76165), t115116, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t115128 = P15_55713; ({ const Value t115129[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t115128, NM(113), SITE(76166), t115129, uint32_t(5)); }); });
(void)({ const Value t115130 = P15_55713; ({ const Value t115131[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_55713, NM(269), SITE(76167)), Value(1.0)}; invoke(t115130, NM(276), SITE(76168), t115131, uint32_t(3)); }); });
return undefined;
}
// hole 21545
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56121 = c[0]; 
Value h4_56122 = ({ const Value t115952 = G.holes_874; ({ const Value t115953[] = {q2_56121}; invoke(t115952, NM(197), SITE(76562), t115953, uint32_t(1)); }); });
if (!truthy(h4_56122)) {
{
(void)(h4_56122 = construct(global(NM(397), SITE(76563)), nullptr, uint32_t(0)));
(void)({ const Value t115954 = h4_56122; ({ const Value t115955[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t115954, NM(245), SITE(76564), t115955, uint32_t(4)); }); });
(void)({ const Value t115956 = h4_56122; ({ const Value t115957[] = {q2_56121}; invoke(t115956, NM(2747), SITE(76565), t115957, uint32_t(1)); }); });
(void)({ const Value t115958 = G.holes_874; ({ const Value t115959[] = {q2_56121, h4_56122}; invoke(t115958, NM(200), SITE(76566), t115959, uint32_t(2)); }); });
}
}
return h4_56122;
}
// function 22472
Value w8350(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56182 = c.fn->held_()[0];  Value x_56183 = c[0]; 
double i_56184 = 0.0;
while ((({ double t116051 = i_56184; (t116051 < (num(lengthOf(P15_56182, SITE(76612))) - 2.0)); }) && less(x_56183, element(element(P15_56182, (i_56184 + 1.0)), 0.0), 1))) {
(i_56184 = (i_56184 + 1.0));
}
const Value t116052 = listOf(element(P15_56182, i_56184)); Value a2_56185 = element(t116052, 0.0); Value p_56186 = element(t116052, 1.0); const Value t116053 = listOf(element(P15_56182, (i_56184 + 1.0))); Value b_56187 = element(t116053, 0.0); Value q2_56188 = element(t116053, 1.0); Value t_56189 = ({ const Value t116054[] = {Value(({ double t116055 = (num(x_56183) - num(a2_56185)); (t116055 / (num(b_56187) - num(a2_56185))); }))}; call(G.clamp5_889, undefined, t116054, uint32_t(1)); });
return add(p_56186, Value(({ double t116056 = (((num(q2_56188) - num(p_56186)) * num(t_56189)) * num(t_56189)); (t116056 * (3.0 - (2.0 * num(t_56189)))); })));
}
// function 26325
Value w8433(const Call& c) { (void)c;   const Value c2_56538 = c.fn->held_()[0];  Value n3_56539 = c[0]; 
return ({ const Value t116732[] = {({ const Value t116733 = c2_56538; ({ const Value t116734[] = {n3_56539, add(n3_56539, Value(2.0))}; invoke(t116733, NM(232), SITE(76971), t116734, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(76970)), undefined, t116732, uint32_t(2)); });
}
// manned 27915
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value k_56635 = c[0]; 
return ({ const Value t116935 = ({ const Value t116934 = ({ const Value t116933 = ({ const Value t116931 = G.OPEN3_1015; ({ const Value t116932[] = {k_56635}; invoke(t116931, NM(58), SITE(77066), t116932, uint32_t(1)); }); }); truthy(t116933) ? t116933 : Value(isIn(k_56635, G.RIDER_1018)); }); truthy(t116934) ? t116934 : Value(equal(k_56635, TX(6865))); }); truthy(t116935) ? t116935 : Value(equal(k_56635, TX(2274))); });
}
// function 29677
Value w8594(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_57061 = c.fn->held_()[0]; const Value t_57062 = c.fn->held_()[1];  Value q2_57076 = c[0]; 
if (less(get(q2_57076, NM(146), SITE(78203)), Value(0.0), 1)) {
{
({ const Value t118138 = q2_57076; const Value t118140 = get(t118138, NM(146), SITE(78204)); const double t118141 = (num(t118140) - 1.0); set(t118138, NM(146), Value(t118141), SITE(78205)); t118141; });
(void)({ const Value t118142 = out10_57061; ({ const Value t118143[] = {made(SHAPE(1401), {get(q2_57076, NM(50), SITE(78206)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t118142, NM(2), SITE(78207), t118143, uint32_t(1)); }); });
}
}
if ((((num(t_57062) - num(get(q2_57076, NM(153), SITE(78208)))) < 0.7) && less(t_57062, get(q2_57076, NM(153), SITE(78209)), 3))) {
return Value(true);
}
(void)({ const Value t118144 = get(self, NM(499), SITE(78210)); ({ const Value t118145[] = {get(q2_57076, NM(50), SITE(78211))}; invoke(t118144, NM(2), SITE(78212), t118145, uint32_t(1)); }); });
return Value(false);
}
// function 29856
Value w8605(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57131 = c.fn->held_()[0]; const Value v_57132 = c.fn->held_()[1];  Value o_57157 = c[0]; 
return Value((((!truthy(get(o_57157, NM(553), SITE(78458))) && ({ Value t118330 = get(o_57157, NM(78), SITE(78459)); less(t118330, Value((num(s2_57131) - 30.0)), 1); })) && ({ double t118332 = (num(get(o_57157, NM(78), SITE(78460))) - num(s2_57131)); (t118332 < ({ double t118331 = G.FAR_1114; (t118331 + (num(v_57132) * 9.0)); })); })) && (less(get(o_57157, NM(145), SITE(78463)), Value(0.0), 1) ? ({ double t118333 = (num(get(o_57157, NM(78), SITE(78461))) - num(s2_57131)); (t118333 < (num(v_57132) * 9.0)); }) : ((num(get(o_57157, NM(78), SITE(78462))) - num(s2_57131)) > 0.0))));
}
// function 29910
Value w8616(const Call& c) { (void)c;     Value i_57204 = c[0]; 
return Value((((equal(get(i_57204, NM(57), SITE(78589)), TX(41)) || equal(get(i_57204, NM(57), SITE(78590)), TX(42))) || equal(get(i_57204, NM(57), SITE(78591)), TX(205))) || equal(get(i_57204, NM(57), SITE(78592)), TX(65))));
}
// headon 30560
Value w8672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57515 = c[0]; Value z_57516 = c[1]; Value mid5_57517 = c[2]; 
Value T5_57518 = get(self, NM(562), SITE(79282));
if ((!equal(get(self, NM(322), SITE(79283)), o_57515) || ({ Value t119158 = add(z_57516, ({ const Value t119157[] = {o_57515}; call(G.halfOf_1136, undefined, t119157, uint32_t(1)); })); less(t119158, add(mid5_57517, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_57519 = add(({ double t119168 = Jmin(12.0, ({ double t119163 = Jmax(0.0, ({ double t119161 = ({ Value t119159 = get(o_57515, NM(78), SITE(79284)); (num(t119159) - num(get(T5_57518, NM(78), SITE(79285)))); }); (t119161 + (num(({ Value t119160 = get(o_57515, NM(59), SITE(79286)); add(t119160, get(T5_57518, NM(59), SITE(79287))); })) / 2.0)); })); (t119163 / Jmax(1.0, ({ Value t119162 = get(T5_57518, NM(188), SITE(79288)); (num(t119162) - num(get(o_57515, NM(188), SITE(79289)))); }))); })); add(Value(t119168), ({ const Value t119164 = self; ({ const Value t119165[] = {o_57515, Value((num(z_57516) - num(({ const Value t119166 = self; ({ const Value t119167[] = {o_57515}; invoke(t119166, NM(139), SITE(79290), t119167, uint32_t(1)); }); }))))}; invoke(t119164, NM(2593), SITE(79291), t119165, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t119169 = get(T5_57518, NM(204), SITE(79292)); ({ const Value t119170[] = {Value(function(w8673, "", 1, {o_57515, back5_57519}, 2))}; invoke(t119169, NM(56), SITE(79293), t119170, uint32_t(1)); }); });
}
// plan 30814
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_57640 = get(self, NM(562), SITE(79592)); Value q2_57641 = get(T5_57640, NM(496), SITE(79593)); Value a2_57642 = get(self, NM(1471), SITE(79594)); Value fast_57643 = get(T5_57640, NM(1090), SITE(79595)); double top3_57644 = ({ double t119477 = (truthy(fast_57643) ? 1.55 : 0.95); Jmin(t119477, (std::fabs(num(get(T5_57640, NM(188), SITE(79596)))) * 0.11)); }); double acc_57645 = (truthy(fast_57643) ? 2.6 : 1.05);
Value x_57646 = get(T5_57640, NM(581), SITE(79597)); Value u_57647 = get(T5_57640, NM(1500), SITE(79598));
{ double i_57648 = 0.0;
for (; ({ double t119479 = i_57648; (t119479 <= G.SEE_1145); }); (i_57648 = (i_57648 + 1.0))) {
{
(void)({ double t119483 = i_57648; ({ const Value t119482 = ({ const Value t119480 = self; ({ const Value t119481[] = {x_57646, q2_57641}; invoke(t119480, NM(8), SITE(79599), t119481, uint32_t(2)); }); }); put(a2_57642, Value(t119483), t119482); t119482; }); });
{ double j_57649 = 0.0;
for (; (j_57649 < 2.0); (j_57649 = (j_57649 + 1.0))) {
{
double d_57650 = ({ Value t119485 = get(self, NM(2810), SITE(79600)); (num(t119485) - num(x_57646)); }); Value w_57651 = ({ const Value t119486[] = {Value((Jsign(d_57650) * Jmin((4.5 * std::fabs(d_57650)), std::sqrt(((1.7 * acc_57645) * std::fabs(d_57650)))))), Value((-top3_57644)), Value(top3_57644)}; call(G.clamp4_256, undefined, t119486, uint32_t(3)); });
double b_57652 = (({ double t119487 = (((std::fabs(num(w_57651)) < std::fabs(num(u_57647))) || ((num(w_57651) * num(u_57647)) < 0.0)) ? Jmax(acc_57645, 2.2) : acc_57645); (t119487 * G.STEP2_1144); }) / 2.0);
(void)(u_57647 = ({ Value t119489 = u_57647; add(t119489, ({ const Value t119488[] = {Value((num(w_57651) - num(u_57647))), Value((-b_57652)), Value(b_57652)}; call(G.clamp4_256, undefined, t119488, uint32_t(3)); })); }));
(void)(x_57646 = ({ Value t119491 = x_57646; add(t119491, Value((({ Value t119490 = u_57647; (num(t119490) * G.STEP2_1144); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// pick 31590
Value w8762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58028 = c[0]; 
Value e_58029 = ({ const Value t120660 = self; ({ const Value t120661[] = {p_58028}; invoke(t120660, NM(2864), SITE(80849), t120661, uint32_t(1)); }); });
if (truthy(({ const bool t120662 = equal(element(e_58029, 0.0), TX(639)); !t120662 ? Value(t120662) : get(get(self, NM(562), SITE(80850)), NM(751), SITE(80851)); }))) {
(void)(e_58029 = ({ Arr* t120663 = array(2); t120663->push(element(({ const Value t120664[] = {({ const Value t120665 = get(get(get(self, NM(562), SITE(80852)), NM(751), SITE(80853)), NM(1431), SITE(80854)); ({ const Value t120666[] = {Value(function(w8763, "", 1, {self}, 2))}; invoke(t120665, NM(53), SITE(80855), t120666, uint32_t(1)); }); }), ({ const Value t120667 = self; invoke(t120667, NM(1305), SITE(80856), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t120664, uint32_t(2)); }), 0.0)); spread(t120663, ({ const Value t120668 = e_58029; ({ const Value t120669[] = {Value(1.0)}; invoke(t120668, NM(232), SITE(80857), t120669, uint32_t(1)); }); })); Value{t120663}; }));
}
return (truthy(({ const bool t120676 = equal(Value(kindOf(element(e_58029, 0.0))), TX(1839)); t120676 ? Value(t120676) : ({ const Value t120675[] = {element(e_58029, 0.0)}; call(G.isCar_1039, undefined, t120675, uint32_t(1)); }); })) ? e_58029 : ({ Arr* t120670 = array(2); t120670->push(({ const Value t120672 = ({ Value t120671 = G.STAND_1073; element(t120671, element(e_58029, 0.0)); }); truthy(t120672) ? t120672 : TX(2038); })); spread(t120670, ({ const Value t120673 = e_58029; ({ const Value t120674[] = {Value(1.0)}; invoke(t120673, NM(232), SITE(80858), t120674, uint32_t(1)); }); })); Value{t120670}; }));
}
// step 31880
Value w8801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_58215 = c[0]; 
if (truthy(({ const Value t121169 = get(st4_58215, NM(706), SITE(81340)); truthy(t121169) ? t121169 : Value((std::fabs(({ Value t121168 = get(st4_58215, NM(78), SITE(81341)); (num(t121168) - num(get(self, NM(78), SITE(81342)))); })) > 400.0)); }))) {
(void)({ const bool t121170 = false; set(self, NM(1799), Value(t121170), SITE(81343)); t121170; });
} else {
if (truthy(({ const Value t121172 = ({ const Value t121171 = get(get(self, NM(681), SITE(81344)), NM(132), SITE(81345)); !truthy(t121171) ? t121171 : Value(!truthy(get(st4_58215, NM(681), SITE(81346)))); }); !truthy(t121172) ? t121172 : Value(!equal(get(get(self, NM(681), SITE(81347)), NM(164), SITE(81348)), null)); }))) {
(void)({ const bool t121173 = true; set(self, NM(1799), Value(t121173), SITE(81349)); t121173; });
} else {
if (truthy(({ const Value t121176 = ({ const Value t121174 = get(self, NM(1799), SITE(81350)); !truthy(t121174) ? t121174 : Value(equal(get(get(self, NM(681), SITE(81351)), NM(164), SITE(81352)), null)); }); !truthy(t121176) ? t121176 : Value(({ Value t121175 = get(self, NM(581), SITE(81353)); less(t121175, Value((num(get(self, NM(1432), SITE(81354))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t121177 = false; set(self, NM(1799), Value(t121177), SITE(81355)); t121177; });
(void)({ const bool t121178 = ((!truthy(get(self, NM(1075), SITE(81356))) && less(get(get(self, NM(681), SITE(81357)), NM(204), SITE(81358)), Value(0.0), 1)) && less(get(self, NM(1432), SITE(81359)), Value(1.0), 1)); set(self, NM(12), Value(t121178), SITE(81360)); t121178; });
(void)({ const double t121179 = 0.0; set(self, NM(1062), Value(t121179), SITE(81361)); t121179; });
(void)({ const double t121180 = 0.0; set(self, NM(1058), Value(t121180), SITE(81362)); t121180; });
}
}
}
}
(void)({ Value t121183 = get(self, NM(681), SITE(81365)); ({ const Value t121182 = ({ const bool t121181 = !!truthy(get(st4_58215, NM(681), SITE(81363))); t121181 ? Value(t121181) : get(self, NM(1799), SITE(81364)); }); set(t121183, NM(132), t121182, SITE(81366)); t121182; }); });
(void)({ const Value t121187 = ({ const Value t121186 = get(st4_58215, NM(1436), SITE(81367)); truthy(t121186) ? t121186 : (((((less(get(self, NM(1161), SITE(81369)), Value(0.0), 1) && less(get(self, NM(564), SITE(81370)), Value(0.6), 1)) && !truthy(get(get(self, NM(681), SITE(81371)), NM(132), SITE(81372)))) && ({ Value t121184 = get(st4_58215, NM(188), SITE(81373)); less(t121184, Value((num(get(self, NM(1161), SITE(81374))) * 0.6)), 1); })) && (({ Value t121185 = get(st4_58215, NM(154), SITE(81375)); (num(t121185) - num(get(self, NM(2851), SITE(81376)))); }) < 6.0)) ? get(self, NM(1161), SITE(81368)) : Value(0.0)); }); set(self, NM(1161), t121187, SITE(81377)); t121187; });
if (truthy(get(st4_58215, NM(1436), SITE(81378)))) {
(void)({ const Value t121188 = get(st4_58215, NM(154), SITE(81379)); set(self, NM(2851), t121188, SITE(81380)); t121188; });
}
const Value t121189 = st4_58215; needObject(t121189); Value s2_58216 = get(t121189, NM(78), SITE(81381)); Value v_58217 = get(t121189, NM(188), SITE(81382)); Value time_58218 = get(t121189, NM(154), SITE(81383)); Value w_58219 = get(self, NM(4), SITE(81384)); double a2_58220 = std::fabs(num(v_58217)); Value R5_58221 = add(({ const Value t121191 = ({ const Value t121190 = get(st4_58215, NM(363), SITE(81385)); truthy(t121190) ? t121190 : Value(260.0); }); set(self, NM(363), t121191, SITE(81386)); t121191; }), Value((a2_58220 * 2.5))); double back5_58222 = (170.0 + a2_58220);
double dt_58223 = (equal(get(self, NM(154), SITE(81388)), null) ? 9.0 : (num(time_58218) - num(get(self, NM(154), SITE(81387)))));
(void)({ const Value t121192 = get(st4_58215, NM(224), SITE(81389)); set(self, NM(224), t121192, SITE(81390)); t121192; });
Value t__58224 = ({ const Value t121193 = get(st4_58215, NM(153), SITE(81391)); !t121193.none() ? t121193 : Value(12.0); });
(void)({ const Value t121196 = ({ Obj* t121194 = object(7); t121194->put(NM(358), Value(0.0)); t121194->put(NM(1438), Value(false)); copyInto(t121194, get(st4_58215, NM(577), SITE(81392))); t121194->put(NM(224), get(st4_58215, NM(224), SITE(81393))); t121194->put(NM(133), Value(Jmod((Jmod(num(t__58224), 24.0) + 24.0), 24.0))); t121194->put(NM(359), Value((Jmod((Jmod((num(({ Value t121195 = get(w_58219, NM(377), SITE(81394)); add(t121195, Value(std::floor((num(t__58224) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t121194->put(NM(520), Value(0.0)); Value{t121194}; }); set(self, NM(577), t121196, SITE(81395)); t121196; });
(void)({ const Value t121197 = get(st4_58215, NM(1433), SITE(81396)); set(self, NM(1433), t121197, SITE(81397)); t121197; });
(void)({ const Value t121199 = ({ const Value t121198 = get(st4_58215, NM(59), SITE(81398)); truthy(t121198) ? t121198 : Value(4.6); }); set(self, NM(59), t121199, SITE(81399)); t121199; });
bool jump_58225 = (std::fabs(({ double t121200 = (num(s2_58216) - num(get(self, NM(78), SITE(81400)))); (t121200 - (num(v_58217) * dt_58223)); })) > (25.0 + (a2_58220 * 1.3)));
(void)({ const Value t121201 = time_58218; set(self, NM(154), t121201, SITE(81401)); t121201; });
Value here3_58226 = ({ const Value t121202 = w_58219; ({ const Value t121203[] = {s2_58216, ({ const Value t121204 = get(st4_58215, NM(153), SITE(81402)); truthy(t121204) ? t121204 : Value(0.0); })}; invoke(t121202, NM(54), SITE(81403), t121203, uint32_t(2)); }); });
(void)({ Value t121206 = get(self, NM(577), SITE(81405)); ({ const Value t121205 = get(here3_58226, NM(134), SITE(81404)); set(t121206, NM(520), t121205, SITE(81406)); t121205; }); });
bool moto2_58227 = ({ const bool t121207 = equal(get(here3_58226, NM(439), SITE(81407)), TX(206)); set(self, NM(629), Value(t121207), SITE(81408)); t121207; });
(void)({ const Value t121210 = ({ const Value t121208 = w_58219; ({ const Value t121209[] = {s2_58216}; invoke(t121208, NM(147), SITE(81409), t121209, uint32_t(1)); }); }); set(self, NM(496), t121210, SITE(81410)); t121210; });
(void)({ const Value t121212 = ({ const Value t121211[] = {get(self, NM(496), SITE(81411)), Value(1.0)}; call(G.lanesOf_276, undefined, t121211, uint32_t(2)); }); set(self, NM(1432), t121212, SITE(81412)); t121212; });
(void)({ const Value t121213 = get(get(self, NM(681), SITE(81413)), NM(766), SITE(81414)); ({ const Value t121214[] = {here3_58226, get(get(self, NM(577), SITE(81415)), NM(358), SITE(81416)), ({ Value t121216; t121216 = ({ const Value t121217 = w_58219; const Value t121218 = get(t121217, NM(67), SITE(81417)); if (t121218.none()) goto L121215; ({ const Value t121219[] = {s2_58216}; call(t121218, t121217, t121219, uint32_t(1)); }); }); L121215: t121216; })}; invoke(t121213, NM(2051), SITE(81418), t121214, uint32_t(3)); }); });
double busy3_58228 = ({ double t121228 = ({ Value t121223 = ({ const Value t121220 = get(st4_58215, NM(61), SITE(81419)); !t121220.none() ? t121220 : Value(1.0); }); (num(t121223) * num(({ const Value t121222 = get(({ Value t121221 = get(get(w_58219, NM(79), SITE(81420)), NM(419), SITE(81421)); element(t121221, get(here3_58226, NM(404), SITE(81422))); }), NM(61), SITE(81423)); !t121222.none() ? t121222 : Value(1.0); }))); }); (t121228 * num(({ const Value t121224[] = {Value(1.0), ({ const Value t121227 = get(get(self, NM(562), SITE(81424)), NM(352), SITE(81425)); !t121227.none() ? t121227 : Value(Jmin(0.95, (num(({ const Value t121225 = self; ({ const Value t121226[] = {get(st4_58215, NM(153), SITE(81426))}; invoke(t121225, NM(352), SITE(81427), t121226, uint32_t(1)); }); })) * (moto2_58227 ? 1.0 : 1.4)))); }), get(st4_58215, NM(224), SITE(81428))}; call(G.mix3_257, undefined, t121224, uint32_t(3)); }))); }); double flow2_58229 = ((num(({ const Value t121230 = ({ Value t121229 = get(get(self, NM(562), SITE(81429)), NM(2876), SITE(81430)); element(t121229, get(here3_58226, NM(439), SITE(81431))); }); truthy(t121230) ? t121230 : Value(150.0); })) / 3600.0) * busy3_58228);
(void)({ const double t121231 = busy3_58228; set(self, NM(1067), Value(t121231), SITE(81432)); t121231; });
(void)({ const double t121233 = Jmax(0.0, num(({ const Value t121232 = get(st4_58215, NM(272), SITE(81433)); truthy(t121232) ? t121232 : Value(0.0); }))); set(self, NM(272), Value(t121233), SITE(81434)); t121233; });
Value lamps3_58230 = get(st4_58215, NM(288), SITE(81435));
(void)({ const bool t121234 = (((!!truthy(lamps3_58230) && !(less(get(lamps3_58230, NM(479), SITE(81436)), Value(0.05), 1) || less(get(lamps3_58230, NM(455), SITE(81437)), Value(0.05), 1))) && (less(get(st4_58215, NM(224), SITE(81438)), Value(0.35), 1) || !!truthy(get(here3_58226, NM(482), SITE(81439))))) && !truthy(get(st4_58215, NM(706), SITE(81440)))); set(self, NM(2763), Value(t121234), SITE(81441)); t121234; });
(void)({ const bool t121235 = (equal(get(st4_58215, NM(1434), SITE(81442)), Value(false)) && !truthy(get(st4_58215, NM(706), SITE(81443)))); set(self, NM(2210), Value(t121235), SITE(81444)); t121235; });
(void)({ const Value t121237 = (((a2_58220 < 3.0) && (dt_58223 < 2.0)) ? ({ Value t121236 = get(self, NM(1941), SITE(81445)); add(t121236, Value(Jmax(0.0, dt_58223))); }) : Value(0.0)); set(self, NM(1941), t121237, SITE(81446)); t121237; });
if (truthy(lamps3_58230)) {
{
if (((less(get(lamps3_58230, NM(455), SITE(81447)), Value(0.3), 1) && less(get(self, NM(455), SITE(81448)), Value(0.3), 2)) && !truthy(get(st4_58215, NM(706), SITE(81449))))) {
(void)({ const Value t121238 = get(self, NM(1370), SITE(81450)); invoke(t121238, NM(672), SITE(81451), nullptr, uint32_t(0)); });
}
(void)({ const Value t121240 = ({ const Value t121239 = get(lamps3_58230, NM(455), SITE(81452)); truthy(t121239) ? t121239 : Value(0.0); }); set(self, NM(455), t121240, SITE(81453)); t121240; });
}
}
if ((((dt_58223 < 0.0) || (dt_58223 > 2.0)) || jump_58225)) {
{
(void)({ const double t121241 = 0.0; set(get(self, NM(204), SITE(81454)), NM(55), Value(t121241), SITE(81455)); t121241; });
(void)({ const double t121242 = Jmod(((std::fabs(Jround(num(s2_58216))) * 7.0) + Jround(num(time_58218))), 100000.0); set(self, NM(146), Value(t121242), SITE(81456)); t121242; });
(void)(dt_58223 = 0.0);
(void)({ const Value t121244 = ({ const Value t121243 = v_58217; set(self, NM(188), t121243, SITE(81457)); t121243; }); set(self, NM(698), t121244, SITE(81458)); t121244; });
(void)({ const Value t121245 = get(self, NM(765), SITE(81459)); invoke(t121245, NM(1313), SITE(81460), nullptr, uint32_t(0)); });
(void)({ const Value t121246 = get(self, NM(981), SITE(81461)); invoke(t121246, NM(1313), SITE(81462), nullptr, uint32_t(0)); });
(void)({ const Value t121247 = get(self, NM(1120), SITE(81463)); invoke(t121247, NM(1313), SITE(81464), nullptr, uint32_t(0)); });
(void)({ const Value t121248 = get(self, NM(1956), SITE(81465)); invoke(t121248, NM(1313), SITE(81466), nullptr, uint32_t(0)); });
(void)({ const Value t121249 = get(self, NM(681), SITE(81467)); invoke(t121249, NM(1313), SITE(81468), nullptr, uint32_t(0)); });
(void)({ const Value t121250 = get(self, NM(15), SITE(81469)); invoke(t121250, NM(1313), SITE(81470), nullptr, uint32_t(0)); });
(void)({ const double t121251 = 0.0; set(self, NM(1089), Value(t121251), SITE(81471)); t121251; });
(void)({ const bool t121252 = false; set(self, NM(1799), Value(t121252), SITE(81472)); t121252; });
(void)({ Value t121254 = get(self, NM(681), SITE(81474)); ({ const bool t121253 = !!truthy(get(st4_58215, NM(681), SITE(81473))); set(t121254, NM(132), Value(t121253), SITE(81475)); t121253; }); });
(void)({ const double t121257 = ({ const double t121256 = ({ const double t121255 = 0.0; set(self, NM(1500), Value(t121255), SITE(81476)); t121255; }); set(self, NM(564), Value(t121256), SITE(81477)); t121256; }); set(self, NM(581), Value(t121257), SITE(81478)); t121257; });
(void)({ const double t121258 = 99.0; set(self, NM(2675), Value(t121258), SITE(81479)); t121258; });
double q0_58231 = (num(v_58217) * 8.0); Value per_58232 = ({ const Value t121259 = self; ({ const Value t121260[] = {here3_58226}; invoke(t121259, NM(2022), SITE(81480), t121260, uint32_t(1)); }); });
(void)({ const double t121261 = (num(s2_58216) - q0_58231); set(self, NM(78), Value(t121261), SITE(81481)); t121261; });
(void)({ const bool t121262 = (a2_58220 < 0.5); set(self, NM(115), Value(t121262), SITE(81482)); t121262; });
if (truthy(({ const Value t121263 = get(self, NM(115), SITE(81483)); !truthy(t121263) ? t121263 : Value(!truthy(get(st4_58215, NM(706), SITE(81484)))); }))) {
{
(void)({ const bool t121264 = equal(get(st4_58215, NM(57), SITE(81485)), Value(15.0)); set(self, NM(755), Value(t121264), SITE(81486)); t121264; });
Value I2_58235 = ({ const Value t121265 = self; ({ const Value t121266[] = {s2_58216, v_58217}; invoke(t121265, NM(1901), SITE(81487), t121266, uint32_t(2)); }); });
(void)({ const double t121271 = ({ const double t121270 = ({ Value t121269 = ({ const Value t121267 = self; ({ const Value t121268[] = {self}; invoke(t121267, NM(446), SITE(81488), t121268, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t121269)), num((truthy(I2_58235) ? element(I2_58235, 0.0) : Value((-1.0))))); }); set(self, NM(564), Value(t121270), SITE(81489)); t121270; }); set(self, NM(581), Value(t121271), SITE(81490)); t121271; });
}
}
if (truthy(flow2_58229)) {
{
for (Walk t121272(listed({Value((-1.0)), Value(1.0)})); t121272.next();) { Value dir_58236 = t121272.now();
{ double q2_58237 = ({ double t121274 = (num(s2_58216) - 130.0); (t121274 - (less(dir_58236, Value(0.0), 0) ? 0.0 : q0_58231)); });
for (; ({ double t121276 = q2_58237; less(Value(t121276), ({ Value t121275 = add(add(s2_58216, get(self, NM(363), SITE(81491))), Value(40.0)); add(t121275, Value((less(dir_58236, Value(0.0), 0) ? (num(per_58232) * 8.0) : 0.0))); }), 0); }); (void)(q2_58237 = (q2_58237 + 14.0))) {
if (({ Value t121278 = ({ const Value t121277 = self; invoke(t121277, NM(1305), SITE(81492), nullptr, uint32_t(0)); }); less(t121278, Value(((flow2_58229 / num(per_58232)) * 14.0)), 0); })) {
(void)({ const Value t121279 = self; ({ const Value t121280[] = {Value(q2_58237), dir_58236, ({ const Value t121281 = w_58219; ({ const Value t121282[] = {Value(q2_58237), Value(0.0)}; invoke(t121281, NM(54), SITE(81493), t121282, uint32_t(2)); }); }), Value(0.0), get(st4_58215, NM(1433), SITE(81494))}; invoke(t121279, NM(241), SITE(81495), t121280, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_58238 = (num(lengthOf(get(self, NM(204), SITE(81496)), SITE(81497))) - 1.0);
for (; (i_58238 >= 0.0); (i_58238 = (i_58238 - 1.0))) {
if ((less(get(({ Value t121284 = get(self, NM(204), SITE(81498)); element(t121284, i_58238); }), NM(145), SITE(81499)), Value(0.0), 1) && (std::fabs(({ Value t121286 = get(({ Value t121285 = get(self, NM(204), SITE(81500)); element(t121285, i_58238); }), NM(78), SITE(81501)); (num(t121286) - num(get(self, NM(78), SITE(81502)))); })) < 16.0))) {
(void)({ const Value t121287 = get(self, NM(204), SITE(81503)); ({ const Value t121288[] = {Value(i_58238), Value(1.0)}; invoke(t121287, NM(344), SITE(81504), t121288, uint32_t(2)); }); });
}
} }
Value calm2_58233 = lengthOf(get(self, NM(1373), SITE(81505)), SITE(81506)); Value quiet4_58234 = get(get(self, NM(1370), SITE(81507)), NM(2181), SITE(81508));
(void)({ const double t121289 = 1000000000000.0; set(get(self, NM(1370), SITE(81509)), NM(2181), Value(t121289), SITE(81510)); t121289; });
{ double t_58239 = 8.0;
for (; (t_58239 > 0.000001); (void)(t_58239 = (t_58239 - 0.05))) {
(void)({ const Value t121291 = self; ({ const Value t121292[] = {Value(0.05), Value((num(s2_58216) - (num(v_58217) * Jmax(0.0, (t_58239 - 0.05))))), v_58217, here3_58226, Value(moto2_58227), Value(0.0), R5_58221, Value(back5_58222), st4_58215, Value(true)}; invoke(t121291, NM(2478), SITE(81511), t121292, uint32_t(10)); }); });
} }
(void)({ const Value t121293 = quiet4_58234; set(get(self, NM(1370), SITE(81512)), NM(2181), t121293, SITE(81513)); t121293; });
(void)({ Value t121295 = get(self, NM(1373), SITE(81516)); ({ const double t121294 = Jmin(num(calm2_58233), num(lengthOf(get(self, NM(1373), SITE(81514)), SITE(81515)))); set(t121295, NM(55), Value(t121294), SITE(81517)); t121294; }); });
}
}
if ((dt_58223 > 0.0)) {
(void)({ const Value t121303 = ({ Value t121302 = ({ const Value t121296 = get(self, NM(1089), SITE(81518)); truthy(t121296) ? t121296 : Value(0.0); }); add(t121302, Value(({ double t121301 = ({ Value t121300 = ({ const Value t121297[] = {Value(({ double t121298 = (num(v_58217) - num(get(self, NM(698), SITE(81519)))); (t121298 / dt_58223); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_256, undefined, t121297, uint32_t(3)); }); (num(t121300) - num(({ const Value t121299 = get(self, NM(1089), SITE(81520)); truthy(t121299) ? t121299 : Value(0.0); }))); }); (t121301 * Jmin(1.0, (dt_58223 * 4.0))); }))); }); set(self, NM(1089), t121303, SITE(81521)); t121303; });
}
{ double left_58240 = Jmin(dt_58223, 1.0);
for (; (left_58240 > 0.0); (void)(left_58240 = (left_58240 - 0.05))) {
(void)({ const Value t121305 = self; ({ const Value t121306[] = {Value(Jmin(0.05, left_58240)), Value((num(s2_58216) - (num(v_58217) * Jmax(0.0, (left_58240 - 0.05))))), v_58217, here3_58226, Value(moto2_58227), Value(flow2_58229), R5_58221, Value(back5_58222), st4_58215}; invoke(t121305, NM(2478), SITE(81522), t121306, uint32_t(9)); }); });
} }
(void)({ const Value t121307 = get(self, NM(1956), SITE(81523)); ({ const Value t121308[] = {Value(Jmin(dt_58223, 1.0)), s2_58216, v_58217, R5_58221, Value(back5_58222)}; invoke(t121307, NM(424), SITE(81524), t121308, uint32_t(5)); }); });
(void)({ const Value t121309 = s2_58216; set(self, NM(78), t121309, SITE(81525)); t121309; });
(void)({ const Value t121310 = v_58217; set(self, NM(188), t121310, SITE(81526)); t121310; });
(void)({ const Value t121311 = v_58217; set(self, NM(698), t121311, SITE(81527)); t121311; });
(void)({ const Value t121312 = get(self, NM(765), SITE(81528)); ({ const Value t121313[] = {st4_58215}; invoke(t121312, NM(2047), SITE(81529), t121313, uint32_t(1)); }); });
return self;
}
// coat 37772
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value id_59294 = c[0]; 
return made(SHAPE(1493), {({ const Value t123868[] = {({ const Value t123869 = G.KIDS_1378; ({ const Value t123870[] = {G.TOPS_1376}; invoke(t123869, NM(413), SITE(83768), t123870, uint32_t(1)); }); }), id_59294, Value(8120.0)}; call(G.q_1381, undefined, t123868, uint32_t(3)); }), ({ const Value t123871[] = {G.BOOTS_1379, id_59294, Value(8121.0)}; call(G.q_1381, undefined, t123871, uint32_t(3)); }), ({ const Value t123872[] = {G.PACKS_1380, id_59294, Value(8122.0)}; call(G.q_1381, undefined, t123872, uint32_t(3)); }), (less(({ const Value t123873[] = {id_59294, Value(8123.0)}; call(G.hash_260, undefined, t123873, uint32_t(2)); }), Value(0.5), 0) ? TX(961) : Value(0.0))});
}
// kiosk 38507
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value K_59522 = c[0]; Value i_59523 = c[1]; Value B13_59524 = c[2]; Value T5_59525 = c[3]; 
Value P15_59526 = get(T5_59525, NM(794), SITE(84320)); const Value t124644 = K_59522; needObject(t124644); Value L3_59527 = get(t124644, NM(192), SITE(84321)); Value tile_59528 = (truthy(double(i32(num(get(i_59523, NM(137), SITE(84322)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_59529 = ({ Value t124645 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t124645, Jmod(num(get(i_59523, NM(137), SITE(84323))), 3.0)); }); Value green4_59530 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t124646 = B13_59524; ({ const Value t124647[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t124648[] = {ochre_59529}; call(P15_59526, undefined, t124648, uint32_t(1)); })}; invoke(t124646, NM(245), SITE(84324), t124647, uint32_t(5)); }); });
(void)({ const Value t124649 = B13_59524; ({ const Value t124650[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t124651[] = {K_59522, T5_59525, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top_1410, undefined, t124651, uint32_t(3)); })}; invoke(t124649, NM(307), SITE(84325), t124650, uint32_t(2)); }); });
(void)({ const Value t124652 = B13_59524; ({ const Value t124653[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t124654[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_59526, undefined, t124654, uint32_t(1)); })}; invoke(t124652, NM(245), SITE(84326), t124653, uint32_t(5)); }); });
{ double f3_59531 = 0.0;
for (; (f3_59531 < 2.0); (f3_59531 = (f3_59531 + 1.0))) {
{ double e_59532 = 0.0;
for (; (e_59532 < 3.0); (e_59532 = (e_59532 + 1.0))) {
{
double x_59533 = (6.9 + (e_59532 * 2.45)); double y_59534 = (1.0 + (f3_59531 * 3.0));
(void)({ const Value t124657 = B13_59524; ({ const Value t124658[] = {Value(x_59533), Value(y_59534), Value(1.0), Value(1.7), ({ const Value t124659[] = {K_59522, T5_59525, ({ const Value t124660[] = {get(i_59523, NM(137), SITE(84327)), Value(e_59532), Value((f3_59531 + 3.0))}; call(G.hash_260, undefined, t124660, uint32_t(3)); })}; call(G.lit4_1406, undefined, t124659, uint32_t(3)); })}; invoke(t124657, NM(245), SITE(84328), t124658, uint32_t(5)); }); });
for (Walk t124661(listed({Value((-0.46)), Value(1.0)})); t124661.next();) { Value u_59535 = t124661.now();
(void)({ const Value t124662 = B13_59524; ({ const Value t124663[] = {add(Value(x_59533), u_59535), Value(y_59534), Value(0.46), Value(1.7), ({ const Value t124664[] = {green4_59530}; call(P15_59526, undefined, t124664, uint32_t(1)); })}; invoke(t124662, NM(245), SITE(84329), t124663, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t124665 = B13_59524; ({ const Value t124666[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t124667[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_59526, undefined, t124667, uint32_t(1)); })}; invoke(t124665, NM(245), SITE(84330), t124666, uint32_t(5)); }); });
if (less(get(B13_59524, NM(265), SITE(84331)), Value(5.0), 1)) {
(void)({ const Value t124668 = B13_59524; ({ const Value t124669[] = {({ const Value t124670[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_1409, undefined, t124670, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t124668, NM(276), SITE(84332), t124669, uint32_t(4)); }); });
}
(void)({ const Value t124671 = B13_59524; ({ const Value t124672[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t124673[] = {tile_59528}; call(P15_59526, undefined, t124673, uint32_t(1)); })}; invoke(t124671, NM(245), SITE(84333), t124672, uint32_t(5)); }); });
if (less(get(B13_59524, NM(265), SITE(84334)), Value(6.0), 1)) {
(void)({ const Value t124674 = B13_59524; ({ const Value t124675[] = {({ const Value t124676[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_1409, undefined, t124676, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t124674, NM(276), SITE(84335), t124675, uint32_t(3)); }); });
}
(void)({ const Value t124677 = B13_59524; ({ const Value t124678[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t124679[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_59526, undefined, t124679, uint32_t(1)); })}; invoke(t124677, NM(245), SITE(84336), t124678, uint32_t(5)); }); });
(void)({ const Value t124680 = T5_59525; ({ const Value t124681[] = {B13_59524}; invoke(t124680, NM(446), SITE(84337), t124681, uint32_t(1)); }); });
for (Walk t124682(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t124682.next();) { const Value t124683 = listOf(t124682.now()); Value x_59536 = element(t124683, 0.0); Value y_59537 = element(t124683, 1.0); Value w_59538 = element(t124683, 2.0); Value h4_59539 = element(t124683, 3.0);
for (Walk t124684(listed({listed({x_59536, y_59537, Value(1.0), Value(1.0)}), listed({add(x_59536, w_59538), y_59537, Value((-1.0)), Value(1.0)}), listed({x_59536, add(y_59537, h4_59539), Value(1.0), Value((-1.0))}), listed({add(x_59536, w_59538), add(y_59537, h4_59539), Value((-1.0)), Value((-1.0))})})); t124684.next();) { const Value t124685 = listOf(t124684.now()); Value u_59540 = element(t124685, 0.0); Value v_59541 = element(t124685, 1.0); Value a2_59542 = element(t124685, 2.0); Value b_59543 = element(t124685, 3.0);
(void)({ const Value t124686 = B13_59524; ({ const Value t124687[] = {listed({listed({u_59540, v_59541}), listed({add(u_59540, Value((num(a2_59542) * 0.3))), v_59541}), listed({add(u_59540, Value((num(a2_59542) * 0.09))), add(v_59541, Value((num(b_59543) * 0.09)))}), listed({u_59540, add(v_59541, Value((num(b_59543) * 0.3)))})}), ({ const Value t124688[] = {tile_59528}; call(P15_59526, undefined, t124688, uint32_t(1)); }), Value(false)}; invoke(t124686, NM(307), SITE(84338), t124687, uint32_t(3)); }); });
}
}
(void)({ const Value t124689 = B13_59524; ({ const Value t124690[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t124691[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_59526, undefined, t124691, uint32_t(1)); })}; invoke(t124689, NM(245), SITE(84339), t124690, uint32_t(5)); }); });
(void)({ const Value t124692[] = {K_59522, B13_59524, T5_59525, TX(6954), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_1407, undefined, t124692, uint32_t(8)); });
(void)({ const Value t124693 = B13_59524; ({ const Value t124694[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t124695 = K_59522; ({ const Value t124696[] = {({ const Value t124697 = K_59522; ({ const Value t124698[] = {({ const Value t124699[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_59526, undefined, t124699, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L3_59527, NM(224), SITE(84340)))))}; invoke(t124697, NM(264), SITE(84341), t124698, uint32_t(3)); }); })}; invoke(t124695, NM(263), SITE(84342), t124696, uint32_t(1)); }); })}; invoke(t124693, NM(245), SITE(84343), t124694, uint32_t(5)); }); });
(void)({ const Value t124700 = B13_59524; ({ const Value t124701[] = {TX(463), Value(5.48), Value(1.45), Value(0.6), ({ const Value t124702 = K_59522; ({ const Value t124703[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t124702, NM(263), SITE(84344), t124703, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t124700, NM(39), SITE(84345), t124701, uint32_t(7)); }); });
if (!truthy(get(T5_59525, NM(425), SITE(84346)))) {
{
for (Walk t124704(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t124704.next();) { const Value t124705 = listOf(t124704.now()); Value x_59544 = element(t124705, 0.0); Value d_59545 = element(t124705, 1.0);
{
(void)({ const Value t124706 = B13_59524; ({ const Value t124707[] = {listed({listed({listed({x_59544, Value(0.0)}), listed({add(x_59544, Value(0.04)), Value(0.46)})}), listed({listed({add(x_59544, Value(0.46)), Value(0.0)}), listed({add(x_59544, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t124706, NM(276), SITE(84347), t124707, uint32_t(4)); }); });
(void)({ const Value t124708 = B13_59524; ({ const Value t124709[] = {x_59544, Value(0.44), Value(0.5), Value(0.08), ({ const Value t124710[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_59526, undefined, t124710, uint32_t(1)); })}; invoke(t124708, NM(245), SITE(84348), t124709, uint32_t(5)); }); });
(void)({ const Value t124711 = B13_59524; ({ const Value t124712[] = {(less(d_59545, Value(0.0), 1) ? x_59544 : add(x_59544, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t124713[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_59526, undefined, t124713, uint32_t(1)); })}; invoke(t124711, NM(245), SITE(84349), t124712, uint32_t(5)); }); });
}
}
(void)({ const Value t124714 = B13_59524; ({ const Value t124715[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t124716[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_59526, undefined, t124716, uint32_t(1)); })}; invoke(t124714, NM(245), SITE(84350), t124715, uint32_t(5)); }); });
(void)({ const Value t124717 = B13_59524; ({ const Value t124718[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t124719[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_59526, undefined, t124719, uint32_t(1)); })}; invoke(t124717, NM(262), SITE(84351), t124718, uint32_t(4)); }); });
(void)({ const Value t124720 = B13_59524; ({ const Value t124721[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t124722[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_59526, undefined, t124722, uint32_t(1)); })}; invoke(t124720, NM(262), SITE(84352), t124721, uint32_t(4)); }); });
(void)({ const Value t124723 = B13_59524; ({ const Value t124724[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t124725[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_59526, undefined, t124725, uint32_t(1)); })}; invoke(t124723, NM(307), SITE(84353), t124724, uint32_t(2)); }); });
(void)({ const Value t124726 = B13_59524; ({ const Value t124727[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t124728[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_59526, undefined, t124728, uint32_t(1)); })}; invoke(t124726, NM(245), SITE(84354), t124727, uint32_t(5)); }); });
}
}
(void)({ const Value t124729[] = {B13_59524, T5_59525, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_1412, undefined, t124729, uint32_t(6)); });
return undefined;
}
// rear 39575
Value w9238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59941 = c[0]; Value i_59942 = c[1]; Value m3_59943 = c[2]; 
double x_59944 = ({ Value t126141 = get(g_59941, NM(78), SITE(85445)); (num(t126141) - (({ double t126140 = std::cos(num(get(g_59941, NM(767), SITE(85446)))); (t126140 * num(add(get(g_59941, NM(59), SITE(85447)), m3_59943))); }) / 2.0)); }); Value y_59945 = ({ const Value t126142[] = {Value((x_59944 - num(get(i_59942, NM(78), SITE(85448))))), Value(({ Value t126144 = get(g_59941, NM(706), SITE(85449)); (num(t126144) - (({ double t126143 = std::sin(num(get(g_59941, NM(767), SITE(85450)))); (t126143 * num(add(get(g_59941, NM(59), SITE(85451)), m3_59943))); }) / 2.0)); }))}; call(G.lat_1353, undefined, t126142, uint32_t(2)); });
return ({ const Value t126145[] = {Value(x_59944), y_59945, m3_59943, ({ const Value t126146[] = {g_59941}; call(G.width_1359, undefined, t126146, uint32_t(1)); }), get(g_59941, NM(767), SITE(85452))}; call(G.box3_1360, undefined, t126145, uint32_t(5)); });
}
// function 39581
Value w9240(const Call& c) { (void)c;   const Value b_59950 = c.fn->held_()[0];  Value t_59951 = c[0]; 
return Value(f995(b_59950, get(t_59951, NM(113), SITE(85455)), Value(0.05), Value(0.05)));
}
// function 44380
static Sleeper g9340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60243 = c[0]; 
Value o_60244 = ({ const Value t127494 = S37_60243; ({ const Value t127495[] = {TX(1008)}; invoke(t127494, NM(1064), SITE(86462), t127495, uint32_t(1)); }); }); Value d_60245 = ({ const Value t127496 = S37_60243; ({ const Value t127497[] = {({ const Value t127498[] = {S37_60243}; call(G.breed_1496, undefined, t127498, uint32_t(1)); }), o_60244}; invoke(t127496, NM(1065), SITE(86463), t127497, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127499 = o_60244; ({ const Value t127500[] = {get(S37_60243, NM(7), SITE(86464)), get(S37_60243, NM(139), SITE(86465))}; invoke(t127499, NM(1062), SITE(86466), t127500, uint32_t(2)); }); })});
Value b_60246 = ({ const Value t127501 = S37_60243; ({ const Value t127502[] = {TX(1156), add(get(S37_60243, NM(7), SITE(86467)), Value(0.8)), Value((num(get(S37_60243, NM(139), SITE(86468))) - 0.05))}; invoke(t127501, NM(684), SITE(86469), t127502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127503 = o_60244; ({ const Value t127504[] = {TX(1112), Value(1.6), made(SHAPE(257), {TX(1136), Value(1.0)})}; invoke(t127503, NM(1066), SITE(86470), t127504, uint32_t(3)); }); })});
(void)({ const bool t127505 = true; set(d_60245, NM(1067), Value(t127505), SITE(86471)); t127505; });
(void)(co_await Each{({ const Value t127506 = d_60245; ({ const Value t127507[] = {add(get(S37_60243, NM(7), SITE(86472)), Value(0.35)), Value((num(get(S37_60243, NM(139), SITE(86473))) - 0.06))}; invoke(t127506, NM(1062), SITE(86474), t127507, uint32_t(2)); }); })});
(void)({ const double t127508 = 1.0; set(d_60245, NM(145), Value(t127508), SITE(86475)); t127508; });
(void)({ const double t127509 = 0.9; set(d_60245, NM(916), Value(t127509), SITE(86476)); t127509; });
(void)({ const Value t127510 = S37_60243; ({ const Value t127511[] = {TX(1246), Value((-24.0)), d_60245}; invoke(t127510, NM(1048), SITE(86477), t127511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127512 = o_60244; ({ const Value t127513[] = {TX(1086), ({ const Value t127514 = S37_60243; ({ const Value t127515[] = {Value(5.0), Value(9.0)}; invoke(t127514, NM(146), SITE(86478), t127515, uint32_t(2)); }); })}; invoke(t127512, NM(1066), SITE(86479), t127513, uint32_t(2)); }); })});
(void)({ const double t127516 = 0.0; set(d_60245, NM(916), Value(t127516), SITE(86480)); t127516; });
(void)(co_await Each{({ const Value t127517 = o_60244; ({ const Value t127518[] = {TX(1111), Value(1.4)}; invoke(t127517, NM(1066), SITE(86481), t127518, uint32_t(2)); }); })});
(void)({ const bool t127519 = true; set(b_60246, NM(1070), Value(t127519), SITE(86482)); t127519; });
(void)({ const bool t127520 = false; set(d_60245, NM(1067), Value(t127520), SITE(86483)); t127520; });
(void)(co_await Each{({ const Value t127521 = o_60244; invoke(t127521, NM(581), SITE(86484), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44632
Value w9357(const Call& c) { (void)c;   const Value p_60295 = c.fn->held_()[0];  Value a2_60296 = c[0]; 
return ({ const Value t127995 = a2_60296; ({ const Value t127996[] = {p_60295, Value(3.3), made(SHAPE(231), {Value(1.0)})}; invoke(t127995, NM(1066), SITE(86818), t127996, uint32_t(3)); }); });
}
// function 44889
static Sleeper g9389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60380 = c[0]; 
Value a2_60381 = ({ const Value t128536 = S37_60380; ({ const Value t128537[] = {TX(1008)}; invoke(t128536, NM(1064), SITE(87188), t128537, uint32_t(1)); }); });
(void)({ const Value t128538 = TX(82); set(a2_60381, NM(58), t128538, SITE(87189)); t128538; });
(void)({ const Value t128541 = ({ const Value t128539 = S37_60380; ({ const Value t128540[] = {TX(83), TX(6985), TX(720), TX(6986)}; invoke(t128539, NM(1063), SITE(87190), t128540, uint32_t(4)); }); }); set(a2_60381, NM(171), t128541, SITE(87191)); t128541; });
(void)({ const Value t128542 = TX(1252); set(a2_60381, NM(487), t128542, SITE(87192)); t128542; });
(void)(co_await Each{({ const Value t128543 = a2_60381; ({ const Value t128544[] = {get(S37_60380, NM(7), SITE(87193)), get(S37_60380, NM(139), SITE(87194))}; invoke(t128543, NM(1062), SITE(87195), t128544, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128545 = a2_60381; ({ const Value t128546[] = {({ const Value t128547 = S37_60380; ({ const Value t128548[] = {TX(69), TX(1252)}; invoke(t128547, NM(1063), SITE(87196), t128548, uint32_t(2)); }); }), ({ const Value t128549 = S37_60380; ({ const Value t128550[] = {Value(6.0), Value(14.0)}; invoke(t128549, NM(146), SITE(87197), t128550, uint32_t(2)); }); })}; invoke(t128545, NM(1066), SITE(87198), t128546, uint32_t(2)); }); })});
if (truthy(({ const bool t128553 = less(get(get(S37_60380, NM(577), SITE(87199)), NM(302), SITE(87200)), Value(9.0), 1); !t128553 ? Value(t128553) : ({ const Value t128551 = S37_60380; ({ const Value t128552[] = {Value(0.5)}; invoke(t128551, NM(254), SITE(87201), t128552, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t128554 = a2_60381; ({ const Value t128555[] = {TX(1260), Value(3.0)}; invoke(t128554, NM(1066), SITE(87202), t128555, uint32_t(2)); }); })});
(void)({ const Value t128556 = ({ 0.0; undefined; }); set(a2_60381, NM(58), t128556, SITE(87203)); t128556; });
(void)({ const Value t128557 = S37_60380; ({ const Value t128558[] = {TX(1318), Value((-20.0)), a2_60381}; invoke(t128557, NM(1048), SITE(87204), t128558, uint32_t(3)); }); });
(void)({ const double t128559 = 0.0; set(a2_60381, NM(487), Value(t128559), SITE(87205)); t128559; });
(void)(co_await Each{({ const Value t128560 = a2_60381; ({ const Value t128561[] = {TX(1259), Value(1.5)}; invoke(t128560, NM(1066), SITE(87206), t128561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128562 = a2_60381; ({ const Value t128563[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128562, NM(581), SITE(87207), t128563, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t128564 = a2_60381; invoke(t128564, NM(581), SITE(87208), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 46129
Value w9449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87923)), NM(994), SITE(87924));
}
// function 46929
Value w9589(const Call& c) { (void)c;     Value v_61030 = c[0]; 
return ({ const Value t130821 = ({ const Value t130819 = Value(Jround((num(v_61030) * 0.62))); ({ const Value t130820[] = {Value(16.0)}; invoke(t130819, NM(1128), SITE(89165), t130820, uint32_t(1)); }); }); ({ const Value t130822[] = {Value(2.0), TX(10)}; invoke(t130821, NM(1129), SITE(89166), t130822, uint32_t(2)); }); });
}
// stream 47069
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value K_61156 = c[0]; Value a2_61157 = c[1]; Value x_61158 = c[2]; Value y_61159 = c[3]; Value m3_61160 = c[4]; Value t_61161 = c[5]; 
Value P15_61162 = ({ const Value t131001[] = {K_61156, a2_61157, x_61158, y_61159, m3_61160}; call(G.pen2_1554, undefined, t131001, uint32_t(5)); });
(void)({ const Value t131002 = P15_61162; ({ const Value t131003[] = {listed({listed({Value(0.0), ({ const Value t131004 = get(a2_61157, NM(203), SITE(89254)); truthy(t131004) ? t131004 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t131005 = get(a2_61157, NM(203), SITE(89255)); truthy(t131005) ? t131005 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t131006 = K_61156; ({ const Value t131007[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t131006, NM(263), SITE(89256), t131007, uint32_t(2)); }); }), Value(0.012)}; invoke(t131002, NM(49), SITE(89257), t131003, uint32_t(3)); }); });
return undefined;
}
// function 49488
Value w9883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62320 = c.fn->held_()[0]; const Value dirt2_62327 = c.fn->held_()[1]; const Value j_62319 = c.fn->held_()[2]; const Value line9_62324 = c.fn->held_()[3];  Value h4_62333 = c[0]; 
Value X_62334 = add(S03_62320, Value(({ Value t133353 = ({ const Value t133352[] = {Value(0.0)}; call(h4_62333, undefined, t133352, uint32_t(1)); }); (num(t133353) * G.CELL7_1594); })));
double n3_62335 = double(i32((10.0 + (12.0 * num(({ const Value t133354[] = {Value(1.0)}; call(h4_62333, undefined, t133354, uint32_t(1)); }))))) | i32(0.0)); double c2_62336 = (less(({ const Value t133355[] = {Value(2.0)}; call(h4_62333, undefined, t133355, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_264); double u_62337 = (0.55 + (0.28 * num(({ const Value t133356[] = {Value(3.0)}; call(h4_62333, undefined, t133356, uint32_t(1)); }))));
if ((!truthy(({ const Value t133357[] = {X_62334}; call(dirt2_62327, undefined, t133357, uint32_t(1)); })) || !truthy(({ const Value t133358[] = {add(X_62334, Value((n3_62335 * u_62337)))}; call(dirt2_62327, undefined, t133358, uint32_t(1)); })))) {
return undefined;
}
{ double i_62338 = 0.0;
for (; (i_62338 < n3_62335); (i_62338 = (i_62338 + 1.0))) {
{
Value m3_62339 = ({ const Value t133360[] = {Value(((M_PI * (i_62338 + 0.5)) / n3_62335))}; call(G.sin8_1604, undefined, t133360, uint32_t(1)); }); double a2_62340 = ({ double t133363 = (1.5 * (0.5 + (0.5 * num(m3_62339)))); (t133363 * (0.8 + (0.3 * num(({ const Value t133361 = self; ({ const Value t133362[] = {Value(207.0), j_62319, Value(i_62338)}; invoke(t133361, NM(203), SITE(90743), t133362, uint32_t(3)); }); }))))); });
(void)({ const Value t133364[] = {listed({listed({X_62334, Value((c2_62336 - a2_62340))}), listed({({ Value t133367 = X_62334; add(t133367, Value(((num(({ const Value t133365 = self; ({ const Value t133366[] = {Value(208.0), j_62319, Value(i_62338)}; invoke(t133365, NM(203), SITE(90744), t133366, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_62336 + (a2_62340 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1572), {Value(1.0)})}; call(line9_62324, undefined, t133364, uint32_t(4)); });
(void)(X_62334 = ({ Value t133370 = X_62334; add(t133370, Value((u_62337 * (0.85 + (0.3 * num(({ const Value t133368 = self; ({ const Value t133369[] = {Value(209.0), j_62319, Value(i_62338)}; invoke(t133368, NM(203), SITE(90745), t133369, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// between 53373
Value w10159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64031 = c[0]; Value was_64032 = c[1]; Value z_64033 = c[2]; 
if (less(get(get(K_64031, NM(151), SITE(93726)), NM(205), SITE(93727)), Value(1800.0), 0)) {
{
for (Walk t137561(listed({Value(700.0), Value(150.0)})); t137561.next();) { Value q2_64035 = t137561.now();
if ((less(was_64032, q2_64035, 3) && less(z_64033, q2_64035, 0))) {
(void)({ const Value t137562 = self; ({ const Value t137563[] = {K_64031, q2_64035}; invoke(t137562, NM(3015), SITE(93728), t137563, uint32_t(2)); }); });
}
}
}
}
Value t_64034 = get(get(self, NM(924), SITE(93729)), NM(2971), SITE(93730));
if (truthy(({ const Value t137565 = ({ const Value t137564 = t_64034; !truthy(t137564) ? t137564 : Value(less(was_64032, get(t_64034, NM(139), SITE(93731)), 3)); }); !truthy(t137565) ? t137565 : Value(less(z_64033, get(t_64034, NM(139), SITE(93732)), 0)); }))) {
(void)({ const Value t137566 = get(self, NM(595), SITE(93733)); ({ const Value t137567[] = {K_64031}; invoke(t137566, NM(2968), SITE(93734), t137567, uint32_t(1)); }); });
}
(void)f1831(K_64031, was_64032, z_64033);
return undefined;
}
// tube 54245
Value w10224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64863 = c[0]; Value s2_64864 = c[1]; Value w_64865 = c[2]; 
(void)({ const Value t138963 = self; ({ const Value t138964[] = {q2_64863, G.INK4_1760, add(w_64865, Value((1.6 / num(get(self, NM(164), SITE(94909))))))}; invoke(t138963, NM(204), SITE(94910), t138964, uint32_t(3)); }); });
(void)({ const Value t138965 = self; ({ const Value t138966[] = {q2_64863, s2_64864, w_64865}; invoke(t138965, NM(204), SITE(94911), t138966, uint32_t(3)); }); });
return undefined;
}
// stand2 54419
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value p_64978 = c[0]; Value t139163 = c[1]; if (t139163.undef()) t139163 = Value(0.36); Value h4_64979 = t139163; 
(void)({ const Value t139164 = p_64978; ({ const Value t139165[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(7130)}; invoke(t139164, NM(254), SITE(95046), t139165, uint32_t(2)); }); });
(void)({ const Value t139166 = p_64978; ({ const Value t139167[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(7131), Value(0.0)}; invoke(t139166, NM(254), SITE(95047), t139167, uint32_t(3)); }); });
(void)({ const Value t139168 = p_64978; ({ const Value t139169[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_64979) - 0.2))), G.STEEL3_1765}; invoke(t139168, NM(158), SITE(95048), t139169, uint32_t(5)); }); });
(void)({ const Value t139170 = p_64978; ({ const Value t139171[] = {glue({TX(7143), h4_64979, TX(7144), Value((num(h4_64979) - 0.035)), TX(7145), h4_64979, TX(7146), Value((num(h4_64979) - 0.012)), TX(7147)}), TX(1723)}; invoke(t139170, NM(248), SITE(95049), t139171, uint32_t(2)); }); });
return undefined;
}
// ready4 55404
Value w10377(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_1853));
}
// put7 55902
Value w10391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_65410 = c.fn->held_()[0]; const Value dir_65416 = c.fn->held_()[1]; const Value rnd5_65419 = c.fn->held_()[2]; const Value ds_65413 = c.fn->held_()[3]; const Value col_65415 = c.fn->held_()[4];  Value o_65427 = c[0]; 
if (({ Value t140381 = lengthOf(get(self, NM(204), SITE(95692)), SITE(95693)); less(t140381, Value((G.MOST8_1872 + 190.0)), 0); })) {
(void)({ const Value t140382 = get(self, NM(204), SITE(95694)); ({ const Value t140383[] = {({ Obj* t140384 = object(10); t140384->put(NM(114), Value((num(X_65410) - ((num(dir_65416) * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))) * num(ds_65413))))); t140384->put(NM(203), Value((0.06 + (0.1 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))); t140384->put(NM(153), Value(0.0)); t140384->put(NM(1344), Value(false)); t140384->put(NM(57), TX(7382)); t140384->put(NM(194), col_65415); t140384->put(NM(266), call(rnd5_65419, undefined, nullptr, uint32_t(0))); t140384->put(NM(146), Value(Jmod(({ const Value t140385 = self; const double t140387 = num(get(t140385, NM(146), SITE(95695))); const double t140388 = (t140387 + 1.0); set(t140385, NM(146), Value(t140388), SITE(95696)); t140387; }), 3.0))); t140384->put(NM(78), Value(1.0)); copyInto(t140384, o_65427); Value{t140384}; })}; invoke(t140382, NM(2), SITE(95697), t140383, uint32_t(1)); }); });
}
return undefined;
}
// bell3 62989
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66399 = c[0]; Value a2_66400 = c[1]; Value b_66401 = c[2]; Value h4_66402 = c[3]; Value w_66403 = c[4]; Value s2_66404 = c[5]; Value t142267 = c[6]; if (t142267.undef()) t142267 = Value(0.0); Value kind3_66405 = t142267; Value t142268 = c[7]; if (t142268.undef()) t142268 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_66406 = t142268; 
(void)({ const Value t142269 = P15_66399; ({ const Value t142270[] = {a2_66400, b_66401, w_66403, h4_66402, q2_66406}; invoke(t142269, NM(113), SITE(96897), t142270, uint32_t(5)); }); });
(void)({ const Value t142271 = P15_66399; ({ const Value t142272[] = {listed({listed({listed({a2_66400, add(b_66401, Value((num(h4_66402) * 0.4)))}), listed({add(a2_66400, w_66403), add(b_66401, Value((num(h4_66402) * 0.4)))})}), listed({listed({a2_66400, add(b_66401, Value((num(h4_66402) * 0.7)))}), listed({add(a2_66400, w_66403), add(b_66401, Value((num(h4_66402) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t142271, NM(276), SITE(96898), t142272, uint32_t(3)); }); });
(void)({ const Value t142273 = P15_66399; ({ const Value t142274[] = {add(a2_66400, Value((num(w_66403) * 0.28))), add(b_66401, Value((num(h4_66402) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66403) * 0.44)), Value((num(h4_66402) * 0.13)), s2_66404, made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t142273, NM(284), SITE(96899), t142274, uint32_t(10)); }); });
(void)({ const Value t142275 = P15_66399; ({ const Value t142276[] = {add(a2_66400, Value((num(w_66403) * 0.36))), add(b_66401, Value((num(h4_66402) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66403) * 0.28)), Value((num(h4_66402) * 0.09)), add(s2_66404, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.0)})}; invoke(t142275, NM(284), SITE(96900), t142276, uint32_t(10)); }); });
if (equal(kind3_66405, Value(0.0))) {
(void)({ const Value t142277 = P15_66399; ({ const Value t142278[] = {listed({listed({Value((num(a2_66400) - 0.5)), add(b_66401, h4_66402)}), listed({add(a2_66400, Value((num(w_66403) / 2.0))), ({ Value t142279 = add(b_66401, h4_66402); add(t142279, Value((num(w_66403) * 0.55))); })}), listed({add(add(a2_66400, w_66403), Value(0.5)), add(b_66401, h4_66402)})}), ({ const Value t142280 = P15_66399; ({ const Value t142281[] = {G.TERRA_2035}; invoke(t142280, NM(279), SITE(96901), t142281, uint32_t(1)); }); })}; invoke(t142277, NM(275), SITE(96902), t142278, uint32_t(2)); }); });
} else {
if (equal(kind3_66405, Value(1.0))) {
{
(void)({ const Value t142282 = P15_66399; ({ const Value t142283[] = {add(a2_66400, Value((num(w_66403) * 0.12))), add(b_66401, h4_66402), Value((num(w_66403) * 0.76)), Value((num(w_66403) * 0.5)), q2_66406}; invoke(t142282, NM(113), SITE(96903), t142283, uint32_t(5)); }); });
(void)({ const Value t142284 = P15_66399; ({ const Value t142285[] = {listed({listed({a2_66400, ({ Value t142286 = add(b_66401, h4_66402); add(t142286, Value((num(w_66403) * 0.5))); })}), listed({add(a2_66400, Value((num(w_66403) * 0.1))), ({ Value t142287 = add(b_66401, h4_66402); add(t142287, Value((num(w_66403) * 0.95))); })}), listed({add(a2_66400, Value((num(w_66403) / 2.0))), ({ Value t142288 = add(b_66401, h4_66402); add(t142288, Value((num(w_66403) * 1.3))); })}), listed({add(a2_66400, Value((num(w_66403) * 0.9))), ({ Value t142289 = add(b_66401, h4_66402); add(t142289, Value((num(w_66403) * 0.95))); })}), listed({add(a2_66400, w_66403), ({ Value t142290 = add(b_66401, h4_66402); add(t142290, Value((num(w_66403) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t142284, NM(275), SITE(96904), t142285, uint32_t(2)); }); });
}
} else {
(void)({ const Value t142291 = P15_66399; ({ const Value t142292[] = {listed({listed({Value((num(a2_66400) - 0.3)), add(b_66401, h4_66402)}), listed({add(a2_66400, Value((num(w_66403) / 2.0))), ({ Value t142293 = add(b_66401, h4_66402); add(t142293, Value((num(h4_66402) * 0.55))); })}), listed({add(add(a2_66400, w_66403), Value(0.3)), add(b_66401, h4_66402)})}), ({ const Value t142294 = P15_66399; ({ const Value t142295[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t142294, NM(279), SITE(96905), t142295, uint32_t(1)); }); })}; invoke(t142291, NM(275), SITE(96906), t142292, uint32_t(2)); }); });
}
}
return undefined;
}
// newhut 63421
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_66673 = c[0]; Value i_66674 = c[1]; Value T5_66675 = c[2]; 
Value P15_66676 = f139(K_66673, T5_66675, made(SHAPE(1332), {({ const Value t143084 = K_66673; ({ const Value t143085[] = {Value(0.8), get(T5_66675, NM(265), SITE(97359))}; invoke(t143084, NM(34), SITE(97360), t143085, uint32_t(2)); }); }), Value((less(({ const Value t143086 = T5_66675; ({ const Value t143087[] = {Value(1.0)}; invoke(t143086, NM(158), SITE(97361), t143087, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143088 = P15_66676; ({ const Value t143089[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2038}; invoke(t143088, NM(275), SITE(97362), t143089, uint32_t(2)); }); });
(void)({ const Value t143090 = P15_66676; ({ const Value t143091[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t143090, NM(275), SITE(97363), t143091, uint32_t(2)); }); });
(void)({ const Value t143092 = P15_66676; ({ const Value t143093[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t143092, NM(280), SITE(97364), t143093, uint32_t(2)); }); });
(void)({ const Value t143094 = P15_66676; ({ const Value t143095[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_66674, NM(137), SITE(97365))}; invoke(t143094, NM(284), SITE(97366), t143095, uint32_t(9)); }); });
(void)({ const Value t143096 = P15_66676; ({ const Value t143097[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t143096, NM(113), SITE(97367), t143097, uint32_t(5)); }); });
(void)({ const Value t143098 = P15_66676; ({ const Value t143099[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_66674, NM(137), SITE(97368)), Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143098, NM(284), SITE(97369), t143099, uint32_t(10)); }); });
(void)({ const Value t143100 = P15_66676; ({ const Value t143101[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_66676, NM(269), SITE(97370)), Value(0.9)}; invoke(t143100, NM(276), SITE(97371), t143101, uint32_t(3)); }); });
(void)({ const Value t143102 = P15_66676; ({ const Value t143103[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t143102, NM(275), SITE(97372), t143103, uint32_t(3)); }); });
(void)({ const Value t143104 = P15_66676; ({ const Value t143105[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t143104, NM(113), SITE(97373), t143105, uint32_t(5)); }); });
if (less(get(get(K_66673, NM(192), SITE(97374)), NM(378), SITE(97375)), Value(0.0), 1)) {
{ double e_66677 = 0.0;
for (; (e_66677 < 5.0); (e_66677 = (e_66677 + 1.0))) {
(void)({ const Value t143107 = P15_66676; ({ const Value t143108[] = {Value(((-20.0) + (e_66677 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t143109 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t143109, Jmod(e_66677, 3.0)); }), Value(false)}; invoke(t143107, NM(113), SITE(97376), t143108, uint32_t(6)); }); });
} }
}
return undefined;
}
// penstock 63435
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_66678 = c[0]; Value i_66679 = c[1]; Value T5_66680 = c[2]; 
Value g_66681 = ({ const Value t143110 = K_66678; ({ const Value t143111[] = {Value(0.45), get(T5_66680, NM(265), SITE(97377))}; invoke(t143110, NM(34), SITE(97378), t143111, uint32_t(2)); }); }); Value P15_66682 = f139(K_66678, T5_66680, made(SHAPE(1332), {g_66681, Value((less(({ const Value t143112 = T5_66680; ({ const Value t143113[] = {Value(1.0)}; invoke(t143112, NM(158), SITE(97379), t143113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_66683 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_66684 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R5_66685 = ({ const Value t143116 = get(({ Value t143114 = get(K_66678, NM(400), SITE(97380)); element(t143114, get(K_66678, NM(401), SITE(97381))); }), NM(2959), SITE(97382)); truthy(t143116) ? t143116 : get(({ Value t143115 = get(K_66678, NM(400), SITE(97383)); element(t143115, get(K_66678, NM(403), SITE(97384))); }), NM(2959), SITE(97385)); });
(void)({ const Value t143117 = ups_66683; ({ const Value t143118[] = {Value(function(w10588, "", 2, {hill2_66684, i_66679, ups_66683}, 2))}; invoke(t143117, NM(21), SITE(97386), t143118, uint32_t(1)); }); });
(void)({ const Value t143119 = P15_66682; ({ const Value t143120[] = {hill2_66684, ({ const Value t143121[] = {K_66678, get(i_66679, NM(139), SITE(97387)), (truthy(R5_66685) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__690, undefined, t143121, uint32_t(4)); })}; invoke(t143119, NM(275), SITE(97388), t143120, uint32_t(2)); }); });
(void)({ const Value t143122 = P15_66682; ({ const Value t143123[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t143122, NM(280), SITE(97389), t143123, uint32_t(2)); }); });
(void)({ const Value t143124 = P15_66682; ({ const Value t143125[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t143124, NM(280), SITE(97390), t143125, uint32_t(2)); }); });
if (!truthy(R5_66685)) {
{ double e_66691 = 0.0;
for (; (e_66691 < 26.0); (e_66691 = (e_66691 + 1.0))) {
{
Value u_66692 = ({ const Value t143127[] = {get(i_66679, NM(137), SITE(97391)), Value((80.0 + e_66691))}; call(G.hash_260, undefined, t143127, uint32_t(2)); }); double a2_66693 = (40.0 + (620.0 * num(u_66692))); double b_66694 = (((((a2_66693 < 236.0) ? ((a2_66693 - 10.0) * 0.6) : ((a2_66693 > 450.0) ? (150.0 - ((a2_66693 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t143128[] = {get(i_66679, NM(137), SITE(97392)), Value((110.0 + e_66691))}; call(G.hash_260, undefined, t143128, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_66693 > (130.0 - (b_66694 * 0.2))) || (b_66694 < ((a2_66693 * 0.55) - 14.0)))) {
(void)({ const Value t143129 = P15_66682; ({ const Value t143130[] = {Value(a2_66693), Value(b_66694), Value((15.0 + (7.0 * num(({ const Value t143131[] = {get(i_66679, NM(137), SITE(97393)), Value((140.0 + e_66691))}; call(G.hash_260, undefined, t143131, uint32_t(2)); }))))), TX(119), Value(e_66691)}; invoke(t143129, NM(291), SITE(97394), t143130, uint32_t(5)); }); });
}
}
} }
}
for (Walk t143132(listed({Value(0.0), Value(7.0)})); t143132.next();) { Value d_66695 = t143132.now();
{
(void)({ const Value t143133 = P15_66682; ({ const Value t143134[] = {listed({listed({listed({d_66695, Value(8.0)}), listed({add(Value(34.0), d_66695), Value(44.0)}), listed({add(Value(60.0), d_66695), Value(92.0)}), listed({add(Value(106.0), d_66695), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_66682, NM(265), SITE(97395))))))}; invoke(t143133, NM(276), SITE(97396), t143134, uint32_t(3)); }); });
(void)({ const Value t143135 = P15_66682; ({ const Value t143136[] = {listed({listed({listed({Value((num(d_66695) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_66695), Value(44.0)}), listed({add(Value(59.0), d_66695), Value(92.0)}), listed({add(Value(105.0), d_66695), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t143135, NM(276), SITE(97397), t143136, uint32_t(3)); }); });
}
}
for (Walk t143137(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t143137.next();) { const Value t143138 = listOf(t143137.now()); Value a2_66696 = element(t143138, 0.0); Value b_66697 = element(t143138, 1.0);
(void)({ const Value t143139 = P15_66682; ({ const Value t143140[] = {Value((num(a2_66696) - 3.0)), Value((num(b_66697) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t143139, NM(113), SITE(97398), t143140, uint32_t(5)); }); });
}
(void)({ const Value t143141 = P15_66682; ({ const Value t143142[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t143141, NM(113), SITE(97399), t143142, uint32_t(5)); }); });
(void)({ const Value t143143 = P15_66682; ({ const Value t143144[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t143143, NM(96), SITE(97400), t143144, uint32_t(8)); }); });
(void)({ const Value t143145 = P15_66682; ({ const Value t143146[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_66679, NM(137), SITE(97401)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t143145, NM(284), SITE(97402), t143146, uint32_t(10)); }); });
(void)({ const Value t143147 = P15_66682; ({ const Value t143148[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t143147, NM(113), SITE(97403), t143148, uint32_t(5)); }); });
(void)({ const Value t143149 = P15_66682; ({ const Value t143150[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_66682, NM(269), SITE(97404)), Value(1.0)}; invoke(t143149, NM(276), SITE(97405), t143150, uint32_t(3)); }); });
return undefined;
}
// behind2 64105
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_67086 = c[0]; 
for (Walk t144277(get(K_67086, NM(218), SITE(98129))); t144277.next();) { Value i_67087 = t144277.now();
if (equal(get(i_67087, NM(57), SITE(98130)), TX(204))) {
{
if (equal(get(i_67087, NM(116), SITE(98131)), TX(7393))) {
(void)({ const Value t144278[] = {K_67086, i_67087, Value(7.0), Value(100.0)}; call(G.lift_2069, undefined, t144278, uint32_t(4)); });
}
}
}
}
return undefined;
}
// has4 64214
Value w10677(const Call& c) { (void)c;     Value K_67173 = c[0]; Value k_67174 = c[1]; 
return ({ const Value t144403 = element(({ Value t144401 = get(K_67173, NM(400), SITE(98170)); element(t144401, get(K_67173, NM(401), SITE(98171))); }), k_67174); truthy(t144403) ? t144403 : element(({ Value t144402 = get(K_67173, NM(400), SITE(98172)); element(t144402, get(K_67173, NM(403), SITE(98173))); }), k_67174); });
}
// function 64226
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_67191 = c[0]; Value p_67192 = c[1]; Value T5_67193 = c[2]; 
if (less(({ const Value t144423 = T5_67193; ({ const Value t144424[] = {Value(1.0)}; invoke(t144423, NM(158), SITE(98194), t144424, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t144425[] = {P15_67191, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_67192, NM(203), SITE(98195)))))), Value(double(i32(num(({ Value t144426 = get(p_67192, NM(141), SITE(98196)); add(t144426, get(T5_67193, NM(266), SITE(98197))); }))) & i32(15.0)))}; call(G.palm2_2043, undefined, t144425, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_67192, NM(141), SITE(98198)))) & i32(1.0)))) {
(void)({ const Value t144427[] = {P15_67191, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_67192, NM(203), SITE(98199)))))), get(p_67192, NM(141), SITE(98200))}; call(G.cypress_2042, undefined, t144427, uint32_t(5)); });
} else {
{
double h4_67194 = (2.2 + (0.8 * num(get(p_67192, NM(203), SITE(98201))))); double w_67195 = (1.5 + (0.5 * num(get(p_67192, NM(203), SITE(98202)))));
(void)({ const Value t144428 = P15_67191; ({ const Value t144429[] = {Value(0.0), Value((-0.1)), Value(h4_67194), TX(97), get(p_67192, NM(141), SITE(98203))}; invoke(t144428, NM(291), SITE(98204), t144429, uint32_t(5)); }); });
bool day17_67196 = (less(get(get(P15_67191, NM(1130), SITE(98205)), NM(309), SITE(98206)), Value(0.6), 0) && less(get(get(P15_67191, NM(1130), SITE(98207)), NM(358), SITE(98208)), Value(0.3), 0));
if (day17_67196) {
{ double e_67197 = 0.0;
for (; (e_67197 < 11.0); (e_67197 = (e_67197 + 1.0))) {
{
Value u_67198 = ({ const Value t144431[] = {Value(e_67197), get(p_67192, NM(141), SITE(98209)), get(T5_67193, NM(266), SITE(98210))}; call(G.hash_260, undefined, t144431, uint32_t(3)); }); Value v_67199 = ({ const Value t144432[] = {Value(e_67197), get(p_67192, NM(141), SITE(98211)), add(get(T5_67193, NM(266), SITE(98212)), Value(1.0))}; call(G.hash_260, undefined, t144432, uint32_t(3)); }); double t_67200 = (num(u_67198) * G.TAU7_458);
(void)({ const Value t144433 = P15_67191; ({ const Value t144434[] = {Value((((std::cos(t_67200) * w_67195) * 0.55) * std::sqrt(num(v_67199)))), Value(((h4_67194 * 0.56) + (((std::sin(t_67200) * h4_67194) * 0.3) * std::sqrt(num(v_67199))))), Value((0.17 + (0.07 * num(u_67198)))), ({ Value t144435 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t144435, double(i32(num(get(T5_67193, NM(266), SITE(98213)))) & i32(1.0))); }), Value(false)}; invoke(t144433, NM(262), SITE(98214), t144434, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// passdogs 65170
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value K_67623 = c[0]; Value q2_67624 = c[1]; Value T5_67625 = c[2]; 
if (!truthy(({ const Value t145265[] = {K_67623}; call(G.out4_2129, undefined, t145265, uint32_t(1)); }))) {
return undefined;
}
Value g_67626 = ({ const Value t145266[] = {K_67623, Value(24.0), Value(0.9), Value((num(({ const Value t145267 = T5_67625; ({ const Value t145268[] = {Value(1.0)}; invoke(t145267, NM(158), SITE(98739), t145268, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145266, uint32_t(4)); });
(void)({ const Value t145269[] = {K_67623, q2_67624, get(g_67626, NM(7), SITE(98740)), made(SHAPE(1670), {Value((num(get(g_67626, NM(111), SITE(98741))) * 4.4)), get(g_67626, NM(145), SITE(98742)), Value(2.0), TX(1901), TX(2194), TX(2194)})}; call(G.one3_2132, undefined, t145269, uint32_t(4)); });
for (Walk t145270(listed({Value(1.6), Value(3.0)})); t145270.next();) { Value e_67627 = t145270.now();
{
(void)({ const Value t145271 = K_67623; ({ const Value t145272[] = {TX(841), ({ Value t145274 = ({ Value t145273 = get(q2_67624, NM(78), SITE(98743)); add(t145273, get(g_67626, NM(7), SITE(98744))); }); add(t145274, Value((num(get(g_67626, NM(145), SITE(98745))) * num(e_67627)))); }), get(q2_67624, NM(139), SITE(98746)), made(SHAPE(1366), {get(g_67626, NM(145), SITE(98747)), add(Value((num(get(g_67626, NM(111), SITE(98748))) * 3.0)), e_67627), (less(e_67627, Value(2.0), 1) ? TX(1175) : TX(7539)), Value(1.35), Value((num(get(K_67623, NM(154), SITE(98749))) * 4.0))})}; invoke(t145271, NM(1087), SITE(98750), t145272, uint32_t(4)); }); });
}
}
return undefined;
}
// roof 65640
Value w10824(const Call& c) { (void)c;     Value K_67767 = c[0]; Value i_67768 = c[1]; Value B13_67769 = c[2]; Value T5_67770 = c[3]; Value box10_67771 = c[4]; 
const Value t145600 = K_67767; needObject(t145600); Value c2_67772 = get(t145600, NM(160), SITE(98953)); Value css12_67773 = get(t145600, NM(263), SITE(98954)); Value L3_67774 = get(t145600, NM(192), SITE(98955)); Value F7_67775 = ({ const Value t145601[] = {Value(22.0)}; call(box10_67771, undefined, t145601, uint32_t(1)); }); double y_67776 = 4.5; Value wood4_67777 = ({ const Value t145602 = T5_67770; ({ const Value t145603[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145602, NM(794), SITE(98956), t145603, uint32_t(1)); }); }); Value snow2_67778 = get(K_67767, NM(358), SITE(98957));
for (Walk t145604(listed({Value((-12.0)), Value(12.0)})); t145604.next();) { Value x_67780 = t145604.now();
{
(void)({ const Value t145605 = B13_67769; ({ const Value t145606[] = {Value((num(x_67780) - 0.16)), Value(0.0), Value(0.32), Value(y_67776), wood4_67777}; invoke(t145605, NM(245), SITE(98958), t145606, uint32_t(5)); }); });
(void)({ const Value t145607 = B13_67769; ({ const Value t145608[] = {listed({listed({listed({x_67780, Value(3.4)}), listed({add(x_67780, Value((less(x_67780, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_67776)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145607, NM(276), SITE(98959), t145608, uint32_t(4)); }); });
}
}
(void)({ const Value t145609 = c2_67772; invoke(t145609, NM(180), SITE(98960), nullptr, uint32_t(0)); });
(void)({ const Value t145610 = c2_67772; ({ const Value t145611[] = {({ const Value t145612 = B13_67769; ({ const Value t145613[] = {Value((-13.4))}; invoke(t145612, NM(114), SITE(98961), t145613, uint32_t(1)); }); }), ({ const Value t145614 = B13_67769; ({ const Value t145615[] = {Value(y_67776)}; invoke(t145614, NM(271), SITE(98962), t145615, uint32_t(1)); }); })}; invoke(t145610, NM(187), SITE(98963), t145611, uint32_t(2)); }); });
(void)({ const Value t145616 = c2_67772; ({ const Value t145617[] = {({ const Value t145618 = B13_67769; ({ const Value t145619[] = {Value(13.4)}; invoke(t145618, NM(114), SITE(98964), t145619, uint32_t(1)); }); }), ({ const Value t145620 = B13_67769; ({ const Value t145621[] = {Value(y_67776)}; invoke(t145620, NM(271), SITE(98965), t145621, uint32_t(1)); }); })}; invoke(t145616, NM(186), SITE(98966), t145617, uint32_t(2)); }); });
(void)({ const Value t145622 = c2_67772; ({ const Value t145623[] = {({ const Value t145624 = F7_67775; ({ const Value t145625[] = {Value(13.4)}; invoke(t145624, NM(114), SITE(98967), t145625, uint32_t(1)); }); }), ({ const Value t145626 = F7_67775; ({ const Value t145627[] = {Value(y_67776)}; invoke(t145626, NM(271), SITE(98968), t145627, uint32_t(1)); }); })}; invoke(t145622, NM(186), SITE(98969), t145623, uint32_t(2)); }); });
(void)({ const Value t145628 = c2_67772; ({ const Value t145629[] = {({ const Value t145630 = F7_67775; ({ const Value t145631[] = {Value((-13.4))}; invoke(t145630, NM(114), SITE(98970), t145631, uint32_t(1)); }); }), ({ const Value t145632 = F7_67775; ({ const Value t145633[] = {Value(y_67776)}; invoke(t145632, NM(271), SITE(98971), t145633, uint32_t(1)); }); })}; invoke(t145628, NM(186), SITE(98972), t145629, uint32_t(2)); }); });
(void)({ const Value t145634 = c2_67772; invoke(t145634, NM(185), SITE(98973), nullptr, uint32_t(0)); });
(void)({ const Value t145640 = ({ const Value t145635[] = {({ const Value t145636 = K_67767; ({ const Value t145637[] = {({ const Value t145638 = T5_67770; ({ const Value t145639[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t145638, NM(794), SITE(98974), t145639, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_67774, NM(224), SITE(98975)))))}; invoke(t145636, NM(264), SITE(98976), t145637, uint32_t(3)); }); })}; call(css12_67773, undefined, t145635, uint32_t(1)); }); set(c2_67772, NM(27), t145640, SITE(98977)); t145640; });
(void)({ const Value t145641 = c2_67772; invoke(t145641, NM(182), SITE(98978), nullptr, uint32_t(0)); });
(void)({ const Value t145642 = B13_67769; ({ const Value t145643[] = {listed({listed({Value((-14.0)), Value((y_67776 - 0.1))}), listed({Value((-12.6)), Value((y_67776 + 1.5))}), listed({Value(12.6), Value((y_67776 + 1.5))}), listed({Value(14.0), Value((y_67776 - 0.1))})}), ({ const Value t145644 = T5_67770; ({ const Value t145645[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t145644, NM(794), SITE(98979), t145645, uint32_t(1)); }); })}; invoke(t145642, NM(307), SITE(98980), t145643, uint32_t(2)); }); });
Value l_67779 = Value(array());
{ double e_67781 = 1.0;
for (; (e_67781 < 4.0); (e_67781 = (e_67781 + 1.0))) {
(void)({ const Value t145647 = l_67779; ({ const Value t145648[] = {listed({listed({Value(((-14.0) + ((1.4 * e_67781) / 4.0))), Value(((y_67776 - 0.1) + ((1.6 * e_67781) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_67781) / 4.0))), Value(((y_67776 - 0.1) + ((1.6 * e_67781) / 4.0)))})})}; invoke(t145647, NM(2), SITE(98981), t145648, uint32_t(1)); }); });
} }
(void)({ const Value t145649 = B13_67769; ({ const Value t145650[] = {l_67779, Value(0.8), Value(0.4)}; invoke(t145649, NM(276), SITE(98982), t145650, uint32_t(3)); }); });
if (less(snow2_67778, Value(0.3), 1)) {
(void)({ const Value t145651 = B13_67769; ({ const Value t145652[] = {listed({listed({Value((-14.0)), Value((y_67776 + 0.1))}), listed({Value((-12.7)), Value((y_67776 + 1.5))}), listed({Value((-12.4)), Value(((y_67776 + 1.5) + (0.4 * num(snow2_67778))))}), listed({Value(12.4), Value(((y_67776 + 1.5) + (0.4 * num(snow2_67778))))}), listed({Value(12.7), Value((y_67776 + 1.5))}), listed({Value(14.0), Value((y_67776 + 0.1))}), listed({Value(12.4), Value((y_67776 + 0.9))}), listed({Value(6.0), Value((y_67776 + 0.7))}), listed({Value(0.0), Value((y_67776 + 1.0))}), listed({Value((-7.0)), Value((y_67776 + 0.75))})}), ({ const Value t145653 = K_67767; ({ const Value t145654[] = {get(L3_67774, NM(79), SITE(98983)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_67774, NM(293), SITE(98984))))))}; invoke(t145653, NM(264), SITE(98985), t145654, uint32_t(3)); }); }), Value(false)}; invoke(t145651, NM(307), SITE(98986), t145652, uint32_t(3)); }); });
}
(void)({ const Value t145655 = B13_67769; ({ const Value t145656[] = {Value((-13.8)), Value((y_67776 - 0.32)), Value(27.6), Value(0.3), wood4_67777}; invoke(t145655, NM(245), SITE(98987), t145656, uint32_t(5)); }); });
(void)({ const Value t145657 = B13_67769; ({ const Value t145658[] = {get(i_67768, NM(65), SITE(98988)), Value(0.0), Value((y_67776 + 0.45)), Value(0.74), ({ const Value t145659[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_67773, undefined, t145659, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t145657, NM(39), SITE(98989), t145658, uint32_t(7)); }); });
if (less(get(L3_67774, NM(224), SITE(98990)), Value(0.01), 1)) {
{
(void)({ const Value t145663 = ({ const Value t145660[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t145661 = L3_67774; ({ const Value t145662[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145661, NM(132), SITE(98991), t145662, uint32_t(4)); }); }))))}; call(css12_67773, undefined, t145660, uint32_t(2)); }); set(c2_67772, NM(27), t145663, SITE(98992)); t145663; });
{ double e_67782 = (-10.0);
for (; (e_67782 <= 10.0); (void)(e_67782 = (e_67782 + 4.0))) {
(void)({ const Value t145665 = c2_67772; ({ const Value t145666[] = {({ const Value t145667 = B13_67769; ({ const Value t145668[] = {Value(e_67782)}; invoke(t145667, NM(114), SITE(98993), t145668, uint32_t(1)); }); }), ({ const Value t145669 = B13_67769; ({ const Value t145670[] = {Value((y_67776 - 0.34))}; invoke(t145669, NM(271), SITE(98994), t145670, uint32_t(1)); }); }), Value((1.4 * num(get(B13_67769, NM(265), SITE(98995))))), Value(1.6)}; invoke(t145665, NM(46), SITE(98996), t145666, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// shorecamp 70137
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_69652 = c[0]; Value i_69653 = c[1]; Value T5_69654 = c[2]; 
Value P15_69655 = ({ const Value t150289[] = {K_69652, T5_69654}; call(G.kit3_2317, undefined, t150289, uint32_t(2)); });
{ double e_69656 = 0.0;
for (; (e_69656 < 3.0); (e_69656 = (e_69656 + 1.0))) {
{
Value a2_69657 = ({ Value t150291 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t150291, e_69656); }); Value q2_69658 = ({ Value t150293 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t150293, Jmod(num(({ double t150292 = e_69656; add(Value(t150292), get(i_69653, NM(137), SITE(101787))); })), 3.0)); });
(void)({ const Value t150294 = P15_69655; ({ const Value t150295[] = {listed({listed({Value((num(a2_69657) - 2.2)), Value(0.0)}), listed({Value((num(a2_69657) - 0.6)), Value(1.7)}), listed({add(a2_69657, Value(0.8)), Value(1.8)}), listed({add(a2_69657, Value(2.4)), Value(0.0)})}), q2_69658}; invoke(t150294, NM(275), SITE(101788), t150295, uint32_t(2)); }); });
(void)({ const Value t150296 = P15_69655; ({ const Value t150297[] = {listed({listed({Value((num(a2_69657) - 0.5)), Value(0.0)}), listed({a2_69657, Value(1.4)}), listed({add(a2_69657, Value(0.7)), Value(0.0)})}), ({ const Value t150298 = q2_69658; ({ const Value t150299[] = {Value(function(w11201, "", 1, {}, 2))}; invoke(t150298, NM(16), SITE(101789), t150299, uint32_t(1)); }); }), Value(false)}; invoke(t150296, NM(275), SITE(101790), t150297, uint32_t(3)); }); });
(void)({ const Value t150300 = P15_69655; ({ const Value t150301[] = {a2_69657, Value(0.8), Value(2.0), G.WARM4_460, Value(0.4)}; invoke(t150300, NM(289), SITE(101791), t150301, uint32_t(5)); }); });
}
} }
(void)({ const Value t150302 = P15_69655; ({ const Value t150303[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_69655, NM(269), SITE(101792)), Value(1.0)}; invoke(t150302, NM(276), SITE(101793), t150303, uint32_t(3)); }); });
(void)({ const Value t150304 = P15_69655; ({ const Value t150305[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t150304, NM(275), SITE(101794), t150305, uint32_t(2)); }); });
(void)({ const Value t150306[] = {K_69652, i_69653, Value((num(get(i_69653, NM(139), SITE(101795))) - 1.0)), listed({listed({Value((-22.0)), TX(639), TX(7924), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1614), ({ Value t150307 = G.PAINT_2327; element(t150307, Jmod(num(get(i_69653, NM(137), SITE(101796))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2324, undefined, t150306, uint32_t(4)); });
(void)({ const Value t150308[] = {K_69652, i_69653, Value((num(get(i_69653, NM(139), SITE(101797))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(1197), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1711), {TX(1291), Value(1.0), Value(0.7)})})})}; call(G.people3_2323, undefined, t150308, uint32_t(4)); });
return undefined;
}
// mudspires 70638
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_69953 = c[0]; Value i_69954 = c[1]; Value T5_69955 = c[2]; 
Value P15_69956 = ({ const Value t151160[] = {K_69953, T5_69955}; call(G.kit3_2317, undefined, t151160, uint32_t(2)); }); Value s2_69957 = get(i_69954, NM(137), SITE(102300));
for (Walk t151161(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t151161.next();) { const Value t151162 = listOf(t151161.now()); Value a2_69958 = element(t151162, 0.0); Value h4_69959 = element(t151162, 1.0); Value w_69960 = element(t151162, 2.0); Value e_69961 = element(t151162, 3.0);
{
Value l_69962 = listed({listed({Value((num(a2_69958) - (num(w_69960) * 0.72))), Value((-2.0))})}); Value c2_69963 = get(K_69953, NM(160), SITE(102301)); double n3_69964 = 7.0; double q0_69965 = (((num(({ const Value t151163[] = {s2_69957, e_69961}; call(G.hash_260, undefined, t151163, uint32_t(2)); })) - 0.5) * 0.2) * num(w_69960));
{ double q2_69967 = 0.0;
for (; (q2_69967 <= n3_69964); (q2_69967 = (q2_69967 + 1.0))) {
(void)({ const Value t151165 = l_69962; ({ const Value t151166[] = {listed({Value(({ Value t151169 = add(a2_69958, Value(((q0_69965 * q2_69967) / n3_69964))); (num(t151169) - ({ double t151168 = (num(w_69960) * (0.62 - (0.55 * Jpow((q2_69967 / n3_69964), 1.25)))); (t151168 * (0.93 + (0.16 * num(({ const Value t151167[] = {s2_69957, e_69961, Value(q2_69967)}; call(G.hash_260, undefined, t151167, uint32_t(3)); }))))); })); })), Value((num(h4_69959) * (q2_69967 / n3_69964)))})}; invoke(t151165, NM(2), SITE(102302), t151166, uint32_t(1)); }); });
} }
{ double q2_69968 = n3_69964;
for (; (q2_69968 >= 0.0); (q2_69968 = (q2_69968 - 1.0))) {
(void)({ const Value t151171 = l_69962; ({ const Value t151172[] = {listed({({ Value t151175 = add(a2_69958, Value(((q0_69965 * q2_69968) / n3_69964))); add(t151175, Value(({ double t151174 = (num(w_69960) * (0.62 - (0.55 * Jpow((q2_69968 / n3_69964), 1.25)))); (t151174 * (0.93 + (0.16 * num(({ const Value t151173[] = {s2_69957, e_69961, Value((q2_69968 + 20.0))}; call(G.hash_260, undefined, t151173, uint32_t(3)); }))))); }))); }), Value(({ double t151177 = (num(h4_69959) * (q2_69968 / n3_69964)); (t151177 * (0.97 + (0.05 * num(({ const Value t151176[] = {s2_69957, Value(q2_69968)}; call(G.hash_260, undefined, t151176, uint32_t(2)); }))))); }))})}; invoke(t151171, NM(2), SITE(102303), t151172, uint32_t(1)); }); });
} }
(void)({ const Value t151178 = l_69962; ({ const Value t151179[] = {listed({add(a2_69958, Value((num(w_69960) * 0.72))), Value((-2.0))})}; invoke(t151178, NM(2), SITE(102304), t151179, uint32_t(1)); }); });
(void)({ const Value t151180 = P15_69956; ({ const Value t151181[] = {l_69962, ({ const Value t151182 = K_69953; ({ const Value t151183[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t151182, NM(310), SITE(102305), t151183, uint32_t(2)); }); })}; invoke(t151180, NM(275), SITE(102306), t151181, uint32_t(2)); }); });
(void)({ const Value t151184 = c2_69963; invoke(t151184, NM(35), SITE(102307), nullptr, uint32_t(0)); });
(void)({ const Value t151185 = P15_69956; ({ const Value t151186[] = {l_69962}; invoke(t151185, NM(274), SITE(102308), t151186, uint32_t(1)); }); });
(void)({ const Value t151187 = c2_69963; invoke(t151187, NM(317), SITE(102309), nullptr, uint32_t(0)); });
{ double q2_69969 = 0.0;
for (; (q2_69969 < 5.0); (q2_69969 = (q2_69969 + 1.0))) {
{
double y_69970 = (num(h4_69959) * ({ double t151190 = (q2_69969 * 0.19); (t151190 + (0.07 * num(({ const Value t151189[] = {s2_69957, Value(q2_69969)}; call(G.hash_260, undefined, t151189, uint32_t(2)); })))); })); double y2_69971 = (y_69970 + (num(h4_69959) * (0.04 + (0.07 * num(({ const Value t151191[] = {s2_69957, e_69961, Value((q2_69969 + 40.0))}; call(G.hash_260, undefined, t151191, uint32_t(3)); }))))));
(void)({ const Value t151192 = P15_69956; ({ const Value t151193[] = {listed({listed({Value((num(a2_69958) - num(w_69960))), Value(y_69970)}), listed({Value((num(a2_69958) - (num(w_69960) * 0.2))), Value((y_69970 + 0.3))}), listed({add(a2_69958, Value((num(w_69960) * 0.3))), Value((y_69970 - 0.2))}), listed({add(a2_69958, w_69960), Value((y_69970 + 0.2))}), listed({add(a2_69958, w_69960), Value(y2_69971)}), listed({a2_69958, Value((y2_69971 + 0.4))}), listed({Value((num(a2_69958) - num(w_69960))), Value(y2_69971)})}), ({ const Value t151194 = K_69953; ({ const Value t151195[] = {({ const Value t151196 = get(K_69953, NM(192), SITE(102310)); ({ const Value t151197[] = {({ Value t151198 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t151198, double(i32(num(add(Value(q2_69969), e_69961))) & i32(3.0))); })}; invoke(t151196, NM(297), SITE(102311), t151197, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_69953, NM(192), SITE(102312)), NM(293), SITE(102313)))))))}; invoke(t151194, NM(263), SITE(102314), t151195, uint32_t(2)); }); }), Value(false)}; invoke(t151192, NM(275), SITE(102315), t151193, uint32_t(3)); }); });
}
} }
(void)({ const Value t151199 = P15_69956; ({ const Value t151200[] = {listed({listed({add(add(a2_69958, Value((num(w_69960) * 0.06))), Value(q0_69965)), Value((num(h4_69959) * 1.1))}), listed({add(a2_69958, w_69960), Value((num(h4_69959) * 1.1))}), listed({add(a2_69958, w_69960), Value((-2.0))}), listed({add(a2_69958, Value((num(w_69960) * 0.16))), Value((-2.0))}), listed({add(a2_69958, Value((num(w_69960) * 0.22))), Value((num(h4_69959) * 0.3))})}), Value(0.15)}; invoke(t151199, NM(280), SITE(102316), t151200, uint32_t(2)); }); });
(void)({ const Value t151201 = c2_69963; invoke(t151201, NM(40), SITE(102317), nullptr, uint32_t(0)); });
Value p_69966 = Value(array());
{ double q2_69972 = 0.0;
for (; (q2_69972 < 6.0); (q2_69972 = (q2_69972 + 1.0))) {
{
double u_69973 = ({ double t151204 = ((q2_69972 - 2.5) / 3.0); (t151204 + (0.2 * (num(({ const Value t151203[] = {s2_69957, e_69961, Value((q2_69972 + 60.0))}; call(G.hash_260, undefined, t151203, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t151205 = p_69966; ({ const Value t151206[] = {listed({listed({({ Value t151207 = add(a2_69958, Value(q0_69965)); add(t151207, Value(((u_69973 * num(w_69960)) * 0.06))); }), Value((num(h4_69959) * 0.88))}), listed({({ Value t151208 = add(a2_69958, Value((q0_69965 * 0.5))); add(t151208, Value(((u_69973 * num(w_69960)) * 0.32))); }), Value((num(h4_69959) * 0.44))}), listed({add(a2_69958, Value(((u_69973 * num(w_69960)) * 0.55))), Value(0.0)})})}; invoke(t151205, NM(2), SITE(102318), t151206, uint32_t(1)); }); });
}
} }
(void)({ const Value t151209 = P15_69956; ({ const Value t151210[] = {p_69966, ({ const Value t151211 = K_69953; ({ const Value t151212[] = {get(get(K_69953, NM(192), SITE(102319)), NM(79), SITE(102320)), Value(0.24)}; invoke(t151211, NM(263), SITE(102321), t151212, uint32_t(2)); }); }), Value(0.8)}; invoke(t151209, NM(276), SITE(102322), t151210, uint32_t(3)); }); });
if ((equal(e_69961, Value(2.0)) || equal(e_69961, Value(1.0)))) {
(void)({ const Value t151213[] = {K_69953, P15_69956, add(a2_69958, Value(q0_69965)), Value((num(h4_69959) - 0.5)), Value((num(w_69960) * 0.16)), Value((num(h4_69959) * 0.1)), add(s2_69957, e_69961), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2328, undefined, t151213, uint32_t(8)); });
}
}
}
return undefined;
}
// fire 70978
Value w11293(const Call& c) { (void)c;     Value K_70214 = c[0]; Value P15_70215 = c[1]; Value a2_70216 = c[2]; Value b_70217 = c[3]; Value t151796 = c[4]; if (t151796.undef()) t151796 = Value(1.0); Value k_70218 = t151796; 
(void)({ const Value t151797 = P15_70215; ({ const Value t151798[] = {listed({listed({listed({Value((num(a2_70216) - (0.5 * num(k_70218)))), b_70217}), listed({add(a2_70216, Value((0.5 * num(k_70218)))), add(b_70217, Value((0.2 * num(k_70218))))})}), listed({listed({add(a2_70216, Value((0.5 * num(k_70218)))), b_70217}), listed({Value((num(a2_70216) - (0.5 * num(k_70218)))), add(b_70217, Value((0.2 * num(k_70218))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t151797, NM(276), SITE(102721), t151798, uint32_t(3)); }); });
if (less(get(get(K_70214, NM(151), SITE(102722)), NM(134), SITE(102723)), Value(0.4), 1)) {
return undefined;
}
double f3_70219 = (num(get(K_70214, NM(154), SITE(102724))) * 7.0);
(void)({ const Value t151799 = P15_70215; ({ const Value t151800[] = {a2_70216, add(b_70217, Value(0.5)), Value((4.5 * num(k_70218))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_70214, NM(192), SITE(102725)), NM(224), SITE(102726)))))) * (1.0 + (0.1 * std::sin(f3_70219)))))}; invoke(t151799, NM(289), SITE(102727), t151800, uint32_t(5)); }); });
(void)({ const Value t151801 = P15_70215; ({ const Value t151802[] = {listed({listed({Value((num(a2_70216) - (0.36 * num(k_70218)))), add(b_70217, Value(0.1))}), listed({Value((num(a2_70216) - (0.18 * num(k_70218)))), add(b_70217, Value(((0.7 + (0.1 * std::sin(f3_70219))) * num(k_70218))))}), listed({a2_70216, add(b_70217, Value(((0.45 + (0.1 * std::sin((f3_70219 * 1.3)))) * num(k_70218))))}), listed({add(a2_70216, Value((0.12 * num(k_70218)))), add(b_70217, Value(((0.95 + (0.14 * std::sin((f3_70219 * 0.8)))) * num(k_70218))))}), listed({add(a2_70216, Value((0.36 * num(k_70218)))), add(b_70217, Value(0.1))})}), ({ const Value t151803 = K_70214; ({ const Value t151804[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t151803, NM(263), SITE(102728), t151804, uint32_t(2)); }); }), Value(false)}; invoke(t151801, NM(275), SITE(102729), t151802, uint32_t(3)); }); });
(void)({ const Value t151805 = P15_70215; ({ const Value t151806[] = {a2_70216, add(b_70217, Value((1.1 * num(k_70218)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t151805, NM(290), SITE(102730), t151806, uint32_t(7)); }); });
return undefined;
}
// hoops 71420
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_70479 = c[0]; Value q2_70480 = c[1]; Value T5_70481 = c[2]; 
Value P15_70482 = f139(K_70479, T5_70481, undefined); double u_70483 = Jmod((num(get(K_70479, NM(154), SITE(103139))) * 0.5), 1.0); Value a2_70484 = ({ const Value t152430[] = {Value((-1.6)), Value(2.3), ({ const Value t152431[] = {Value(u_70483), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152431, uint32_t(3)); })}; call(G.mix3_257, undefined, t152430, uint32_t(3)); }); double b_70485 = ((u_70483 < 0.5) ? (1.6 + ({ double t152434 = (7.4 * num(({ const Value t152432[] = {Value(u_70483), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152432, uint32_t(3)); }))); (t152434 * (1.0 - (0.62 * num(({ const Value t152433[] = {Value(u_70483), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t152433, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_70483 - 0.5) * 9.0))) * 2.7) * (1.4 - u_70483)));
(void)({ const Value t152435 = P15_70482; ({ const Value t152436[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_70482, NM(269), SITE(103140)), Value(1.6)}; invoke(t152435, NM(276), SITE(103141), t152436, uint32_t(3)); }); });
(void)({ const Value t152437 = P15_70482; ({ const Value t152438[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t152437, NM(113), SITE(103142), t152438, uint32_t(5)); }); });
(void)({ const Value t152439 = P15_70482; ({ const Value t152440[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t152439, NM(276), SITE(103143), t152440, uint32_t(3)); }); });
(void)({ const Value t152441 = P15_70482; ({ const Value t152442[] = {a2_70484, Value(b_70485), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t152441, NM(262), SITE(103144), t152442, uint32_t(5)); }); });
(void)({ const Value t152443[] = {K_70479, q2_70480, Value((-2.0)), made(SHAPE(1743), {Value(1.0), ((u_70483 < 0.3) ? TX(1291) : TX(70)), Value(0.9)})}; call(G.one4_2343, undefined, t152443, uint32_t(4)); });
(void)({ const Value t152444[] = {K_70479, q2_70480, Value(0.6), made(SHAPE(1741), {Value((-1.0)), Value(0.86), TX(951)}), Value(1.0)}; call(G.one4_2343, undefined, t152444, uint32_t(5)); });
return undefined;
}
// orecarts 71791
Value w11385(const Call& c) { (void)c;     Value K_70700 = c[0]; Value q2_70701 = c[1]; Value T5_70702 = c[2]; 
Value P15_70703 = f139(K_70700, T5_70702, undefined);
(void)({ const Value t153002 = P15_70703; ({ const Value t153003[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t153002, NM(276), SITE(103472), t153003, uint32_t(3)); }); });
{ double e_70704 = 0.0;
for (; (e_70704 < 3.0); (e_70704 = (e_70704 + 1.0))) {
{
double a2_70705 = ((-2.8) + (e_70704 * 2.3));
(void)({ const Value t153005 = P15_70703; ({ const Value t153006[] = {listed({listed({Value((a2_70705 - 0.9)), Value(0.5)}), listed({Value((a2_70705 - 1.0)), Value(1.4)}), listed({Value((a2_70705 + 1.0)), Value(1.4)}), listed({Value((a2_70705 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t153005, NM(275), SITE(103473), t153006, uint32_t(2)); }); });
(void)({ const Value t153007 = P15_70703; ({ const Value t153008[] = {listed({listed({Value((a2_70705 - 0.9)), Value(1.4)}), listed({Value((a2_70705 - 0.3)), Value(1.8)}), listed({Value((a2_70705 + 0.5)), Value(1.7)}), listed({Value((a2_70705 + 0.9)), Value(1.4)})}), ({ Value t153009 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t153009, e_70704); })}; invoke(t153007, NM(275), SITE(103474), t153008, uint32_t(2)); }); });
for (Walk t153010(listed({Value((-0.5)), Value(0.5)})); t153010.next();) { Value b_70706 = t153010.now();
(void)({ const Value t153011 = P15_70703; ({ const Value t153012[] = {add(Value(a2_70705), b_70706), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t153011, NM(262), SITE(103475), t153012, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// r 72062
Value w11416(const Call& c) { (void)c;   const Value d_70889 = c.fn->held_()[0];   
return Value((less(d_70889, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 72565
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value u_71208 = c[0]; 
double a2_71209 = ((num(u_71208) * G.TAU7_458) + 0.1); double r_71210 = (truthy(double(i32(Jround((num(u_71208) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_71209) * r_71210))), Value((17.4 + (std::sin(a2_71209) * r_71210)))});
}
// many2 73447
Value w11508(const Call& c) { (void)c;     Value l_71412 = c[0]; Value wood4_71413 = c[1]; 
return ({ const Value t154837 = global(NM(51), SITE(104611)); ({ const Value t154838[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1771), {l_71412, wood4_71413})}; invoke(t154837, NM(454), SITE(104612), t154838, uint32_t(2)); }); });
}
// lampOn2 74570
Value w11687(const Call& c) { (void)c;      
return Value(1.0);
}
// pumpWheel 74590
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_72249 = c[0]; Value P15_72250 = c[1]; Value mat5_72251 = c[2]; Value x_72252 = c[3]; Value t156550 = c[4]; if (t156550.undef()) t156550 = Value(8.4); Value h4_72253 = t156550; 
Value steel_72254 = ({ const Value t156551[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_72251, undefined, t156551, uint32_t(1)); });
(void)({ const Value t156552 = P15_72250; ({ const Value t156553[] = {listed({listed({listed({Value((num(x_72252) - 1.2)), Value(0.0)}), listed({x_72252, h4_72253})}), listed({listed({add(x_72252, Value(1.2)), Value(0.0)}), listed({x_72252, h4_72253})}), listed({listed({Value((num(x_72252) - 0.85)), Value((num(h4_72253) * 0.3))}), listed({add(x_72252, Value(0.85)), Value((num(h4_72253) * 0.3))})}), listed({listed({Value((num(x_72252) - 0.55)), Value((num(h4_72253) * 0.56))}), listed({add(x_72252, Value(0.55)), Value((num(h4_72253) * 0.56))})}), listed({listed({Value((num(x_72252) - 1.15)), Value(0.1)}), listed({add(x_72252, Value(0.8)), Value((num(h4_72253) * 0.3))})}), listed({listed({add(x_72252, Value(0.85)), Value((num(h4_72253) * 0.3))}), listed({Value((num(x_72252) - 0.55)), Value((num(h4_72253) * 0.56))})})}), steel_72254, Value(Jmax(1.0, (0.11 * num(get(P15_72250, NM(265), SITE(105539))))))}; invoke(t156552, NM(276), SITE(105540), t156553, uint32_t(3)); }); });
(void)({ const Value t156554 = P15_72250; ({ const Value t156555[] = {listed({listed({Value((num(x_72252) - 1.2)), add(h4_72253, Value(0.1))}), listed({Value((num(x_72252) - 3.1)), add(h4_72253, Value(0.8))}), listed({Value((num(x_72252) - 3.1)), Value((num(h4_72253) - 0.5))})}), steel_72254}; invoke(t156554, NM(275), SITE(105541), t156555, uint32_t(2)); }); });
(void)({ const Value t156556[] = {K_72249, P15_72250, x_72252, add(h4_72253, Value(0.1)), Value(1.7), Value(14.0), steel_72254}; call(G.wheel5_2458, undefined, t156556, uint32_t(7)); });
return undefined;
}
// function 75700
Value w11778(const Call& c) { (void)c;     Value __72772 = c[0]; Value e_72773 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_72773) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_72773) * 0.73))), Value(7.1)})});
}
// function 76034
Value w11825(const Call& c) { (void)c;   const Value P15_72934 = c.fn->held_()[0]; const Value S37_72933 = c.fn->held_()[1]; const Value mat5_72935 = c.fn->held_()[2];   

{ double e_72942 = 0.0;
for (; (e_72942 < 4.0); (e_72942 = (e_72942 + 1.0))) {
(void)({ double t158692 = ((-1.2) + (e_72942 * 0.8)); f11826(t158692, 1.2, 0.95, ((e_72942 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_72934, S37_72933, mat5_72935); });
} }
{ double e_72943 = 0.0;
for (; (e_72943 < 5.0); (e_72943 = (e_72943 + 1.0))) {
(void)({ double t158694 = ((-1.7) + (e_72943 * 0.82)); f11826(t158694, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_72943) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_72934, S37_72933, mat5_72935); });
} }
return undefined;
}
// function 76478
Value w11885(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73125 = c.fn->held_()[0]; const Value mat5_73124 = c.fn->held_()[1]; const Value K_73120 = c.fn->held_()[2]; const Value i_73121 = c.fn->held_()[3]; const Value z_73123 = c.fn->held_()[4];   
{ double e_73128 = 0.0;
for (; (e_73128 < 4.0); (e_73128 = (e_73128 + 1.0))) {
{
double x_73129 = ((-3.6) + (e_73128 * 1.1));
(void)({ const Value t159339 = P15_73125; ({ const Value t159340[] = {listed({listed({Value((x_73129 - 0.7)), Value(0.0)}), listed({Value((x_73129 - 0.5)), Value(0.8)}), listed({Value(x_73129), Value(1.1)}), listed({Value((x_73129 + 0.5)), Value(0.8)}), listed({Value((x_73129 + 0.7)), Value(0.0)})}), ({ const Value t159341[] = {listed({Value((112.0 + (8.0 * e_73128))), Value(146.0), Value(70.0)})}; call(mat5_73124, undefined, t159341, uint32_t(1)); })}; invoke(t159339, NM(275), SITE(107361), t159340, uint32_t(2)); }); });
}
} }
{ double e_73130 = 0.0;
for (; (e_73130 < 7.0); (e_73130 = (e_73130 + 1.0))) {
{
double u_73131 = Jmod(({ double t159345 = (num(get(K_73120, NM(154), SITE(107362))) * 0.05); (t159345 + (({ double t159344 = e_73130; (t159344 + (0.7 * num(({ const Value t159343[] = {get(i_73121, NM(137), SITE(107363)), Value(e_73130), Value(41.0)}; call(G.hash_260, undefined, t159343, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_73132 = (u_73131 > 0.5); double x_73133 = ((-14.0) + (15.0 * (back5_73132 ? (2.0 - (2.0 * u_73131)) : (2.0 * u_73131))));
(void)({ const Value t159346 = K_73120; ({ const Value t159347[] = {add(get(i_73121, NM(78), SITE(107364)), Value(x_73133)), Value(({ double t159348 = (num(z_73123) - 1.8); (t159348 - (0.3 * double(i32(e_73130) & i32(1.0)))); })), ({ Obj* t159349 = object(3); copyInto(t159349, ({ const Value t159350 = K_73120; ({ const Value t159351[] = {Value(double(i32(num(({ Value t159352 = get(i_73121, NM(137), SITE(107365)); add(t159352, Value(e_73130)); }))) & i32(1023.0)))}; invoke(t159350, NM(379), SITE(107366), t159351, uint32_t(1)); }); })); t159349->put(NM(145), Value((back5_73132 ? (-1.0) : 1.0))); t159349->put(NM(142), Value(({ double t159353 = (num(get(K_73120, NM(154), SITE(107367))) * 5.0); (t159353 + e_73130); }))); Value{t159349}; })}; invoke(t159346, NM(157), SITE(107368), t159347, uint32_t(3)); }); });
if (!back5_73132) {
(void)({ const Value t159354 = P15_73125; ({ const Value t159355[] = {listed({listed({Value((x_73133 - 0.36)), Value(1.7)}), listed({Value((x_73133 - 0.3)), Value(2.1)}), listed({Value((x_73133 + 0.3)), Value(2.1)}), listed({Value((x_73133 + 0.36)), Value(1.7)})}), ({ const Value t159356[] = {(truthy(double(i32(e_73130) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_73124, undefined, t159356, uint32_t(1)); })}; invoke(t159354, NM(275), SITE(107369), t159355, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 77987
Value w11998(const Call& c) { (void)c;     Value a2_73854 = c[0]; 
return listed({a2_73854, Value(5.8)});
}
// silk 79487
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value K_74602 = c[0]; Value P15_74603 = c[1]; Value a2_74604 = c[2]; Value b_74605 = c[3]; Value q2_74606 = c[4]; Value t163158 = c[5]; if (t163158.undef()) t163158 = Value(0.3); Value s2_74607 = t163158; 
const Value t163159 = K_74602; needObject(t163159); Value c2_74608 = get(t163159, NM(160), SITE(109794)); Value x_74609 = ({ const Value t163160 = P15_74603; ({ const Value t163161[] = {a2_74604}; invoke(t163160, NM(114), SITE(109795), t163161, uint32_t(1)); }); }); Value y_74610 = ({ Value t163165 = ({ const Value t163162 = P15_74603; ({ const Value t163163[] = {b_74605}; invoke(t163162, NM(271), SITE(109796), t163163, uint32_t(1)); }); }); add(t163165, Value((0.5 * std::sin(({ double t163164 = (num(get(K_74602, NM(154), SITE(109797))) * 1.3); (t163164 + (num(a2_74604) * 2.0)); }))))); }); Value n3_74611 = get(get(K_74602, NM(192), SITE(109798)), NM(224), SITE(109799));
if (less(n3_74611, Value(0.02), 1)) {
(void)({ const Value t163166[] = {K_74602, x_74609, y_74610, Value((1.3 * num(get(P15_74603, NM(265), SITE(109800))))), q2_74606, Value((0.4 * num(n3_74611)))}; call(G.glow3_2514, undefined, t163166, uint32_t(6)); });
}
(void)({ const Value t163167 = c2_74608; invoke(t163167, NM(180), SITE(109801), nullptr, uint32_t(0)); });
(void)({ const Value t163168 = c2_74608; ({ const Value t163169[] = {x_74609, y_74610, Value(({ double t163170 = (num(s2_74607) * 0.82); (t163170 * num(get(P15_74603, NM(265), SITE(109802)))); })), Value((num(s2_74607) * num(get(P15_74603, NM(265), SITE(109803))))), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t163168, NM(181), SITE(109804), t163169, uint32_t(7)); }); });
(void)({ const Value t163179 = ({ const Value t163171 = K_74602; ({ const Value t163172[] = {({ const Value t163173 = K_74602; ({ const Value t163174[] = {({ const Value t163175 = get(K_74602, NM(192), SITE(109805)); ({ const Value t163176[] = {q2_74606}; invoke(t163175, NM(297), SITE(109806), t163176, uint32_t(1)); }); }), ({ const Value t163177 = K_74602; ({ const Value t163178[] = {q2_74606, G.WHITE14_2585, Value(0.25)}; invoke(t163177, NM(264), SITE(109807), t163178, uint32_t(3)); }); }), n3_74611}; invoke(t163173, NM(264), SITE(109808), t163174, uint32_t(3)); }); }), Value(0.96)}; invoke(t163171, NM(263), SITE(109809), t163172, uint32_t(2)); }); }); set(c2_74608, NM(27), t163179, SITE(109810)); t163179; });
(void)({ const Value t163180 = c2_74608; invoke(t163180, NM(182), SITE(109811), nullptr, uint32_t(0)); });
if (less(get(P15_74603, NM(265), SITE(109812)), Value(5.0), 1)) {
{
(void)({ const Value t163181 = get(P15_74603, NM(269), SITE(109813)); set(c2_74608, NM(179), t163181, SITE(109814)); t163181; });
(void)({ const Value t163182 = c2_74608; invoke(t163182, NM(184), SITE(109815), nullptr, uint32_t(0)); });
(void)({ const Value t163183 = P15_74603; ({ const Value t163184[] = {listed({listed({listed({a2_74604, Value((num(b_74605) - num(s2_74607)))}), listed({a2_74604, Value(((num(b_74605) - num(s2_74607)) - 0.28))})})}), ({ const Value t163185 = K_74602; ({ const Value t163186[] = {({ const Value t163187 = get(K_74602, NM(192), SITE(109816)); ({ const Value t163188[] = {q2_74606}; invoke(t163187, NM(297), SITE(109817), t163188, uint32_t(1)); }); })}; invoke(t163185, NM(263), SITE(109818), t163186, uint32_t(1)); }); }), Value(0.8)}; invoke(t163183, NM(276), SITE(109819), t163184, uint32_t(3)); }); });
}
}
return undefined;
}
// teapickers 80650
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value K_75228 = c[0]; Value q2_75229 = c[1]; Value T5_75230 = c[2]; 
double n3_75231 = (5.0 + double(i32((num(({ const Value t165122 = T5_75230; ({ const Value t165123[] = {Value(1.0)}; invoke(t165122, NM(158), SITE(110959), t165123, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_75232 = get(T5_75230, NM(182), SITE(110960)); const Value t165124 = K_75228; needObject(t165124); Value c2_75233 = get(t165124, NM(160), SITE(110961));
{ double j_75234 = 0.0;
for (; (j_75234 < n3_75231); (j_75234 = (j_75234 + 1.0))) {
{
Value X_75235 = ({ Value t165129 = ({ Value t165126 = get(q2_75229, NM(78), SITE(110962)); add(t165126, Value(((j_75234 - (n3_75231 / 2.0)) * 2.3))); }); add(t165129, Value((0.7 * num(({ const Value t165127 = T5_75230; ({ const Value t165128[] = {Value((3.0 + j_75234))}; invoke(t165127, NM(158), SITE(110963), t165128, uint32_t(1)); }); }))))); }); Value z_75236 = ({ Value t165130 = get(q2_75229, NM(139), SITE(110964)); add(t165130, Value((Jmod(j_75234, 3.0) * 0.9))); });
(void)({ const Value t165131 = K_75228; ({ const Value t165132[] = {X_75235, z_75236, ({ Obj* t165133 = object(4); copyInto(t165133, ({ const Value t165134 = K_75228; ({ const Value t165135[] = {Value(({ double t165136 = (num(get(q2_75229, NM(141), SITE(110965))) * 3.0); (t165136 + j_75234); }))}; invoke(t165134, NM(379), SITE(110966), t165135, uint32_t(1)); }); })); t165133->put(NM(144), ((std::sin(({ double t165137 = (num(get(K_75228, NM(154), SITE(110967))) * 0.3); (t165137 + (j_75234 * 2.0)); })) > 0.8) ? TX(70) : TX(951))); t165133->put(NM(145), Value((truthy(Jmod(j_75234, 4.0)) ? 1.0 : (-1.0)))); t165133->put(NM(164), Value(0.96)); Value{t165133}; })}; invoke(t165131, NM(157), SITE(110968), t165132, uint32_t(3)); }); });
const Value t165139 = listOf(({ const Value t165138[] = {K_75228, X_75235, z_75236}; call(G.foot4_2560, undefined, t165138, uint32_t(3)); })); Value x_75237 = element(t165139, 0.0); Value y_75238 = element(t165139, 1.0); Value m3_75239 = element(t165139, 2.0); Value P15_75240 = ({ const Value t165140[] = {K_75228, x_75237, y_75238, m3_75239, get(T5_75230, NM(269), SITE(110969)), Value((truthy(Jmod(j_75234, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t165140, uint32_t(6)); });
if (less(m3_75239, Value(3.0), 1)) {
{
(void)({ const Value t165141 = P15_75240; ({ const Value t165142[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t165143[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_75232, undefined, t165143, uint32_t(1)); })}; invoke(t165141, NM(275), SITE(110970), t165142, uint32_t(2)); }); });
(void)({ const Value t165144 = P15_75240; ({ const Value t165145[] = {({ const Value t165146[] = {({ Value t165147 = get(q2_75229, NM(141), SITE(110971)); add(t165147, Value(j_75234)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t165146, uint32_t(7)); }), ({ const Value t165148[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_75232, undefined, t165148, uint32_t(1)); })}; invoke(t165144, NM(275), SITE(110972), t165145, uint32_t(2)); }); });
(void)({ const Value t165149[] = {K_75228, add(x_75237, Value(({ double t165150 = (0.1 * num(m3_75239)); (t165150 * num(get(P15_75240, NM(145), SITE(110973)))); }))), y_75238, m3_75239, Value(1.7), Value(0.27), z_75236}; call(G.cone4_2558, undefined, t165149, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t165151 = c2_75233; invoke(t165151, NM(180), SITE(110974), nullptr, uint32_t(0)); });
for (Walk t165152(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t165152.next();) { const Value t165153 = listOf(t165152.now()); Value dz__75241 = element(t165153, 0.0); Value y02_75242 = element(t165153, 1.0);
{
Value z_75243 = add(get(q2_75229, NM(139), SITE(110975)), dz__75241);
{ double e_75244 = 0.0;
for (; (e_75244 < 30.0); (e_75244 = (e_75244 + 1.0))) {
{
const Value t165160 = listOf(({ const Value t165155[] = {K_75228, ({ Value t165159 = ({ Value t165156 = get(q2_75229, NM(78), SITE(110976)); add(t165156, Value(((e_75244 - 15.0) * 0.8))); }); add(t165159, Value((0.2 * num(({ const Value t165157 = T5_75230; ({ const Value t165158[] = {Value(e_75244)}; invoke(t165157, NM(158), SITE(110977), t165158, uint32_t(1)); }); }))))); }), z_75243}; call(G.foot4_2560, undefined, t165155, uint32_t(3)); })); Value px3_75245 = element(t165160, 0.0); Value y_75246 = element(t165160, 1.0); Value m3_75247 = element(t165160, 2.0); double h4_75248 = (num(add(y02_75242, Value((0.12 * num(({ const Value t165161 = T5_75230; ({ const Value t165162[] = {Value((e_75244 + 40.0))}; invoke(t165161, NM(158), SITE(110978), t165162, uint32_t(1)); }); })))))) * num(m3_75247));
(void)({ const Value t165163 = c2_75233; ({ const Value t165164[] = {add(px3_75245, Value((0.52 * num(m3_75247)))), Value((num(y_75246) - (h4_75248 * 0.6)))}; invoke(t165163, NM(187), SITE(110979), t165164, uint32_t(2)); }); });
(void)({ const Value t165165 = c2_75233; ({ const Value t165166[] = {px3_75245, Value((num(y_75246) - (h4_75248 * 0.6))), Value((0.52 * num(m3_75247))), Value((h4_75248 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t165165, NM(181), SITE(110980), t165166, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t165168 = ({ const Value t165167[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_75232, undefined, t165167, uint32_t(1)); }); set(c2_75233, NM(27), t165168, SITE(110981)); t165168; });
(void)({ const Value t165169 = c2_75233; invoke(t165169, NM(182), SITE(110982), nullptr, uint32_t(0)); });
return undefined;
}
// shadow2 80952
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value K_75428 = c[0]; Value P15_75429 = c[1]; Value l_75430 = c[2]; Value t165674 = c[3]; if (t165674.undef()) t165674 = Value(0.13); Value a2_75431 = t165674; 
if (less(get(get(K_75428, NM(192), SITE(111340)), NM(292), SITE(111341)), Value(0.05), 1)) {
(void)({ const Value t165675 = P15_75429; ({ const Value t165676[] = {({ const Value t165677 = l_75430; ({ const Value t165678[] = {Value(function(w12195, "", 1, {K_75428, P15_75429}, 2))}; invoke(t165677, NM(16), SITE(111342), t165678, uint32_t(1)); }); }), ({ const Value t165679[] = {K_75428, Value((num(a2_75431) * num(get(get(K_75428, NM(192), SITE(111343)), NM(292), SITE(111344)))))}; call(G.shade6_2629, undefined, t165679, uint32_t(2)); }), Value(false)}; invoke(t165675, NM(275), SITE(111345), t165676, uint32_t(3)); }); });
}
return undefined;
}
// function 80984
Value w12206(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75470 = c.fn->held_()[0]; const double G17_75472 = num(c.fn->held_()[1]);  Value j_75475 = c[0]; 
return listed({Value((num(({ Value t165733 = add(j_75475, Value(0.5)); add(t165733, Value((0.3 * (num(({ const Value t165732[] = {sd_75470, Value(2511.0), j_75475}; call(G.hash_260, undefined, t165732, uint32_t(3)); })) - 0.5)))); })) * G17_75472)), Value((2500.0 + (1300.0 * num(({ const Value t165734[] = {sd_75470, Value(2512.0), j_75475}; call(G.hash_260, undefined, t165734, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t165735[] = {sd_75470, Value(2513.0), j_75475}; call(G.hash_260, undefined, t165735, uint32_t(3)); })))))});
}
// up6 82231
Value f12298(Value a2_76124, Value b_76125, Value k_76126, Value j_76127, Value K_76116, Value q2_76117) { 
Value w_76128 = add(get(K_76116, NM(154), SITE(112483)), j_76127);
(void)({ const Value t167687 = K_76116; ({ const Value t167688[] = {TX(1019), add(get(q2_76117, NM(78), SITE(112484)), a2_76124), get(q2_76117, NM(139), SITE(112485)), made(SHAPE(1862), {Value((truthy(double(i32(num(j_76127)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_76128, k_76126, ({ Value t167689 = listed({TX(1901), TX(7596), TX(8264), TX(7653)}); element(t167689, Jmod(num(j_76127), 4.0)); }), b_76125})}; invoke(t167687, NM(1087), SITE(112486), t167688, uint32_t(4)); }); });
return undefined;
}
// mesas 82421
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value X_76291 = c[0]; Value z_76292 = c[1]; Value base10_76293 = c[2]; Value k_76294 = c[3]; Value sd_76295 = c[4]; 
Value n3_76296 = ({ const Value t168058[] = {sd_76295, k_76294, X_76291, z_76292}; call(G.roll2_2670, undefined, t168058, uint32_t(4)); }); double off3_76297 = Jmax(0.0, (num(z_76292) - 45.0)); Value low9_76298 = add(add(base10_76293, Value(({ double t168060 = (num(({ const Value t168059[] = {Value(off3_76297), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t168059, uint32_t(3)); })) * 1.8); (t168060 * (num(n3_76296) - 0.1)); }))), Value((Jmin(off3_76297, 5000.0) * 0.004)));
if (less(z_76292, Value(1200.0), 0)) {
return low9_76298;
}
Value q2_76299 = ({ Value t168063 = ({ const Value t168061[] = {sd_76295, add(k_76294, Value(300.0)), Value((num(X_76291) / ((num(z_76292) * 0.17) + 520.0)))}; call(G.noise_261, undefined, t168061, uint32_t(3)); }); add(t168063, Value((0.1 * num(({ const Value t168062[] = {sd_76295, add(k_76294, Value(310.0)), Value((num(X_76291) / ((num(z_76292) * 0.03) + 90.0)))}; call(G.noise_261, undefined, t168062, uint32_t(3)); }))))); }); double sheet10_76300 = (less(z_76292, Value(2600.0), 0) ? 120.0 : (less(z_76292, Value(5000.0), 0) ? 190.0 : (less(z_76292, Value(9000.0), 0) ? 330.0 : (less(z_76292, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_76301 = ({ double t168066 = (0.6 * num(({ const Value t168064[] = {q2_76299, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t168064, uint32_t(3)); }))); (t168066 + (0.4 * num(({ const Value t168065[] = {q2_76299, Value(0.27), Value(0.315)}; call(G.ease_259, undefined, t168065, uint32_t(3)); })))); }); Value butte_76302 = ({ const Value t168067[] = {sd_76295, add(k_76294, Value(330.0)), Value((num(X_76291) / ((num(z_76292) * 0.05) + 160.0)))}; call(G.noise_261, undefined, t168067, uint32_t(3)); }); double b2_76303 = ({ double t168070 = (0.52 * num(({ const Value t168068[] = {butte_76302, Value(0.34), Value(0.6)}; call(G.ease_259, undefined, t168068, uint32_t(3)); }))); (t168070 + (0.3 * num(({ const Value t168069[] = {butte_76302, Value(0.58), Value(0.63)}; call(G.ease_259, undefined, t168069, uint32_t(3)); })))); });
return ({ Value t168071 = add(low9_76298, Value((sheet10_76300 * Jmax(step4_76301, (b2_76303 * 0.8))))); add(t168071, Value(((step4_76301 > 0.98) ? (3.0 * num(n3_76296)) : 0.0))); });
}
// species 82589
Value w12344(const Call& c) { (void)c;     Value r_76369 = c[0]; Value d_76370 = c[1]; 
return (less(r_76369, Value(0.3), 0) ? listed({TX(82), Value(5.0), Value(10.0)}) : (less(r_76369, Value(0.5), 0) ? listed({TX(2112), Value(3.0), Value(6.5)}) : (less(r_76369, Value(0.56), 0) ? listed({TX(8135), Value(6.0), Value(11.0)}) : (less(r_76369, Value((0.6 + (num(d_76370) * 0.02))), 0) ? listed({TX(8268), Value(6.0), Value(10.0)}) : (less(r_76369, Value(0.84), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(8269), Value(1.6), Value(3.6)}))))));
}
// function 83838
Value w12402(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76472 = c.fn->held_()[0]; const Value S37_76471 = c.fn->held_()[1]; const Value mat5_76473 = c.fn->held_()[2];   
(void)({ const Value t168391 = P15_76472; ({ const Value t168392[] = {({ const Value t168393 = global(NM(175), SITE(112880)); ({ const Value t168394[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12403, "", 2, {S37_76471}, 2))}; invoke(t168393, NM(131), SITE(112881), t168394, uint32_t(2)); }); }), ({ const Value t168395[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_76473, undefined, t168395, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_76471, NM(265), SITE(112882))))))}; invoke(t168391, NM(276), SITE(112883), t168392, uint32_t(3)); }); });
(void)({ const Value t168396 = P15_76472; ({ const Value t168397[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t168398[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_76473, undefined, t168398, uint32_t(1)); })}; invoke(t168396, NM(113), SITE(112884), t168397, uint32_t(5)); }); });
(void)({ const Value t168399 = S37_76471; ({ const Value t168400[] = {Value((-1.3)), made(SHAPE(1828), {Value(0.1), TX(951), Value(1.0)})}; invoke(t168399, NM(157), SITE(112885), t168400, uint32_t(2)); }); });
(void)({ const Value t168401[] = {S37_76471, Value(2.6), Value(2.0), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.sit_2694, undefined, t168401, uint32_t(4)); });
return undefined;
}
// function 83854
Value w12405(const Call& c) { (void)c;   const Value P15_76480 = c.fn->held_()[0]; const Value mat5_76481 = c.fn->held_()[1]; const Value S37_76479 = c.fn->held_()[2];   
{ double e_76484 = 0.0;
for (; (e_76484 < 8.0); (e_76484 = (e_76484 + 1.0))) {
(void)({ const Value t168428 = P15_76480; ({ const Value t168429[] = {Value(((-0.62) + (Jmod(e_76484, 4.0) * 0.4))), Value((1.24 + (double(i32(e_76484) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t168430[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_76481, undefined, t168430, uint32_t(1)); }), Value(false)}; invoke(t168428, NM(262), SITE(112904), t168429, uint32_t(5)); }); });
} }
(void)({ const Value t168431 = S37_76479; ({ const Value t168432[] = {Value((-1.3)), made(SHAPE(1824), {Value((-0.1)), Value(1.0), TX(951)})}; invoke(t168431, NM(157), SITE(112905), t168432, uint32_t(2)); }); });
return undefined;
}
// function 84009
Value w12425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76541 = c.fn->held_()[0];  Value i_76543 = c[0]; Value X_76544 = c[1]; Value m3_76545 = c[2]; 

if (((!equal(({ const Value t168586[] = {K_76541, X_76544}; call(G.kind2_2703, undefined, t168586, uint32_t(2)); }), TX(2062)) || !truthy(({ const Value t168587[] = {K_76541, X_76544, Value(80.0)}; call(G.isTown_2702, undefined, t168587, uint32_t(3)); }))) || less(f12426(0.0, K_76541, i_76543), Value(0.8), 1))) {
return undefined;
}
Value P15_76547 = ({ const Value t168588[] = {K_76541, ({ const Value t168589 = K_76541; ({ const Value t168590[] = {X_76544, Value(84.0)}; invoke(t168589, NM(323), SITE(113012), t168590, uint32_t(2)); }); }), add(({ const Value t168591 = K_76541; ({ const Value t168592[] = {({ const Value t168593 = get(K_76541, NM(79), SITE(113013)); ({ const Value t168594[] = {X_76544, Value(84.0)}; invoke(t168593, NM(54), SITE(113014), t168594, uint32_t(2)); }); }), Value(84.0)}; invoke(t168591, NM(324), SITE(113015), t168592, uint32_t(2)); }); }), Value(1.0)), m3_76545, ({ const Value t168595 = K_76541; ({ const Value t168596[] = {({ const Value t168597 = K_76541; ({ const Value t168598[] = {get(K_76541, NM(49), SITE(113016)), get(get(K_76541, NM(192), SITE(113017)), NM(303), SITE(113018)), Value(0.15)}; invoke(t168597, NM(264), SITE(113019), t168598, uint32_t(3)); }); }), Value(0.6)}; invoke(t168595, NM(263), SITE(113020), t168596, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t168588, uint32_t(5)); }); double fl_76548 = (4.0 + double(i32((Jpow(num(f12426(1.0, K_76541, i_76543)), 1.6) * 7.0)) | i32(0.0))); double H6_76549 = ((fl_76548 * 3.1) + 1.0); double w_76550 = (4.4 + (1.8 * num(f12426(2.0, K_76541, i_76543)))); Value mat5_76551 = ({ const Value t168599[] = {K_76541}; call(G.near6_2510, undefined, t168599, uint32_t(1)); }); Value wall5_76552 = ({ const Value t168600[] = {({ Value t168601 = G.WASH_2557; element(t168601, double(i32((num(f12426(3.0, K_76541, i_76543)) * 8.0)) | i32(0.0))); })}; call(mat5_76551, undefined, t168600, uint32_t(1)); });
(void)({ const Value t168602 = P15_76547; ({ const Value t168603[] = {Value(0.0), Value(0.0), Value(w_76550), Value(H6_76549), wall5_76552}; invoke(t168602, NM(113), SITE(113021), t168603, uint32_t(5)); }); });
(void)({ const Value t168604 = P15_76547; ({ const Value t168605[] = {Value((-0.1)), Value((H6_76549 - 0.1)), Value((w_76550 + 0.2)), Value(0.5), ({ const Value t168606[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76551, undefined, t168606, uint32_t(1)); })}; invoke(t168604, NM(113), SITE(113022), t168605, uint32_t(5)); }); });
{ double f3_76554 = 3.0;
for (; (f3_76554 < fl_76548); (f3_76554 = (f3_76554 + 1.0))) {
{
double n3_76555 = ((w_76550 > 5.2) ? 3.0 : 2.0); double g_76556 = ((w_76550 - 1.0) / n3_76555);
{ double e_76557 = 0.0;
for (; (e_76557 < n3_76555); (e_76557 = (e_76557 + 1.0))) {
(void)({ const Value t168609 = P15_76547; ({ const Value t168610[] = {Value((0.6 + (e_76557 * g_76556))), Value(((f3_76554 * 3.1) + 0.5)), Value((g_76556 - 0.22)), Value(1.7), ({ const Value t168611[] = {K_76541, ({ const Value t168612[] = {i_76543, Value(({ double t168613 = (f3_76554 * 5.0); (t168613 + e_76557); })), Value(11.0)}; call(G.hash_260, undefined, t168612, uint32_t(3)); })}; call(G.pane3_2512, undefined, t168611, uint32_t(2)); }), Value(false)}; invoke(t168609, NM(113), SITE(113023), t168610, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t168614 = P15_76547; ({ const Value t168615[] = {({ const Value t168616 = global(NM(175), SITE(113024)); ({ const Value t168617[] = {made(SHAPE(12), {Value(Jmax(0.0, (fl_76548 - 3.0)))}), Value(function(w12427, "", 2, {Value(w_76550)}, 2))}; invoke(t168616, NM(131), SITE(113025), t168617, uint32_t(2)); }); }), ({ const Value t168618[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76551, undefined, t168618, uint32_t(1)); }), Value((0.22 * num(m3_76545)))}; invoke(t168614, NM(276), SITE(113026), t168615, uint32_t(3)); }); });
if (less(f12426(4.0, K_76541, i_76543), Value(0.6), 0)) {
{
(void)({ const Value t168619 = P15_76547; ({ const Value t168620[] = {Value((w_76550 * 0.5)), Value((H6_76549 + 0.4)), Value(1.6), Value(1.1), ({ const Value t168621[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76551, undefined, t168621, uint32_t(1)); })}; invoke(t168619, NM(113), SITE(113027), t168620, uint32_t(5)); }); });
}
} else {
(void)({ const Value t168622 = P15_76547; ({ const Value t168623[] = {listed({listed({listed({Value(1.0), Value(H6_76549)}), listed({Value(1.0), Value((H6_76549 + 3.6))})}), listed({listed({Value(0.4), Value((H6_76549 + 3.2))}), listed({Value(1.6), Value((H6_76549 + 3.2))})})}), get(P15_76547, NM(269), SITE(113028)), Value(1.0)}; invoke(t168622, NM(276), SITE(113029), t168623, uint32_t(3)); }); });
}
if (less(f12426(5.0, K_76541, i_76543), Value(0.3), 0)) {
{
(void)({ const Value t168624 = P15_76547; ({ const Value t168625[] = {listed({listed({Value(0.0), Value((H6_76549 + 0.4))}), listed({Value(0.0), Value((H6_76549 + 2.3))}), listed({Value(w_76550), Value((H6_76549 + 2.6))}), listed({Value(w_76550), Value((H6_76549 + 0.4))})}), ({ const Value t168626[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_76551, undefined, t168626, uint32_t(1)); })}; invoke(t168624, NM(275), SITE(113030), t168625, uint32_t(2)); }); });
(void)({ const Value t168627 = P15_76547; ({ const Value t168628[] = {listed({listed({Value((-0.3)), Value((H6_76549 + 2.2))}), listed({Value((-0.3)), Value((H6_76549 + 2.5))}), listed({Value((w_76550 + 0.3)), Value((H6_76549 + 2.9))}), listed({Value((w_76550 + 0.3)), Value((H6_76549 + 2.6))})}), ({ const Value t168629[] = {({ Value t168630 = G.TIN3_2555; element(t168630, double(i32((num(f12426(6.0, K_76541, i_76543)) * 5.0)) | i32(0.0))); })}; call(mat5_76551, undefined, t168629, uint32_t(1)); })}; invoke(t168627, NM(275), SITE(113031), t168628, uint32_t(2)); }); });
}
}
return undefined;
}
// function 84186
Value w12452(const Call& c) { (void)c;     Value e_76673 = c[0]; 
return Value(less(get(e_76673, NM(224), SITE(113194)), Value(0.4), 1));
}
// flat5 84206
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value X_76691 = c[0]; Value z_76692 = c[1]; Value base10_76693 = c[2]; Value k_76694 = c[3]; Value sd_76695 = c[4]; 
Value n3_76696 = ({ const Value t168967[] = {sd_76695, k_76694, X_76691, Value(((num(z_76692) * 0.42) + 230.0)), Value(((num(z_76692) * 0.15) + 70.0)), Value(((num(z_76692) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t168967, uint32_t(6)); }); double low9_76697 = ({ double t168968 = (num(base10_76693) - 0.9); (t168968 + ((Jmin(num(z_76692), 900.0) * 0.0012) * num(n3_76696))); });
if (less(z_76692, Value(3000.0), 0)) {
return Value(low9_76697);
}
Value on13_76698 = ({ const Value t168969[] = {({ const Value t168970[] = {sd_76695, add(k_76694, Value(160.0)), Value((num(X_76691) / 13000.0))}; call(G.noise_261, undefined, t168970, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_259, undefined, t168969, uint32_t(3)); }); Value r_76699 = ({ const Value t168971[] = {sd_76695, add(k_76694, Value(100.0)), X_76691, Value(((num(z_76692) * 0.3) + 900.0))}; call(G.ridge5_2727, undefined, t168971, uint32_t(4)); });
return Value((low9_76697 + ({ double t168973 = (num(on13_76698) * (less(z_76692, Value(5000.0), 0) ? 60.0 : (less(z_76692, Value(9000.0), 0) ? 190.0 : (less(z_76692, Value(20000.0), 0) ? 520.0 : 980.0)))); (t168973 * ({ double t168972 = (0.25 + ((0.6 * num(r_76699)) * num(r_76699))); (t168972 + (0.3 * num(n3_76696))); })); })));
}
// chickees 86098
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K_77324 = c[0]; Value i_77325 = c[1]; Value T5_77326 = c[2]; 
const Value t170501 = T5_77326; needObject(t170501); Value r_77327 = get(t170501, NM(158), SITE(114058)); Value P15_77328 = ({ const Value t170502[] = {K_77324, i_77325, T5_77326}; call(G.begin_2758, undefined, t170502, uint32_t(3)); }); Value straw3_77329 = ({ const Value t170503 = T5_77326; ({ const Value t170504[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t170503, NM(270), SITE(114059), t170504, uint32_t(1)); }); }); Value dk_77330 = ({ const Value t170505 = T5_77326; ({ const Value t170506[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t170505, NM(270), SITE(114060), t170506, uint32_t(1)); }); }); Value wood4_77331 = ({ const Value t170507 = T5_77326; ({ const Value t170508[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t170507, NM(270), SITE(114061), t170508, uint32_t(1)); }); });
for (Walk t170509(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t170509.next();) { const Value t170510 = listOf(t170509.now()); Value a2_77332 = element(t170510, 0.0); Value w_77333 = element(t170510, 1.0); Value h4_77334 = element(t170510, 2.0);
{
(void)({ const Value t170511 = P15_77328; ({ const Value t170512[] = {listed({listed({listed({Value((num(a2_77332) - (num(w_77333) * 0.4))), Value(0.0)}), listed({Value((num(a2_77332) - (num(w_77333) * 0.4))), Value(3.0)})}), listed({listed({add(a2_77332, Value((num(w_77333) * 0.4))), Value(0.0)}), listed({add(a2_77332, Value((num(w_77333) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_77332) - (num(w_77333) * 0.12))), Value(0.0)}), listed({Value((num(a2_77332) - (num(w_77333) * 0.12))), Value(3.0)})}), listed({listed({add(a2_77332, Value((num(w_77333) * 0.16))), Value(0.0)}), listed({add(a2_77332, Value((num(w_77333) * 0.16))), Value(3.0)})})}), wood4_77331, Value(Jmax(1.2, (0.2 * num(get(P15_77328, NM(265), SITE(114062))))))}; invoke(t170511, NM(276), SITE(114063), t170512, uint32_t(3)); }); });
(void)({ const Value t170513 = P15_77328; ({ const Value t170514[] = {Value((num(a2_77332) - (num(w_77333) * 0.42))), Value(0.7), Value((num(w_77333) * 0.84)), Value(0.2), wood4_77331}; invoke(t170513, NM(113), SITE(114064), t170514, uint32_t(5)); }); });
(void)({ const Value t170515 = P15_77328; ({ const Value t170516[] = {listed({listed({Value((num(a2_77332) - (num(w_77333) * 0.62))), Value((2.4 * num(h4_77334)))}), listed({Value((num(a2_77332) - (num(w_77333) * 0.3))), Value((4.6 * num(h4_77334)))}), listed({Value((num(a2_77332) - (num(w_77333) * 0.12))), Value((5.7 * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * 0.12))), Value((5.7 * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * 0.3))), Value((4.6 * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * 0.62))), Value((2.4 * num(h4_77334)))})}), straw3_77329}; invoke(t170515, NM(275), SITE(114065), t170516, uint32_t(2)); }); });
if (less(get(P15_77328, NM(265), SITE(114066)), Value(2.0), 1)) {
(void)({ const Value t170517 = P15_77328; ({ const Value t170518[] = {({ const Value t170521 = ({ const Value t170519 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t170520[] = {Value(function(w12589, "", 1, {a2_77332, w_77333, h4_77334}, 2))}; invoke(t170519, NM(16), SITE(114067), t170520, uint32_t(1)); }); }); ({ const Value t170522[] = {({ const Value t170523 = global(NM(175), SITE(114068)); ({ const Value t170524[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12590, "", 2, {a2_77332, w_77333, h4_77334}, 2))}; invoke(t170523, NM(131), SITE(114069), t170524, uint32_t(2)); }); })}; invoke(t170521, NM(413), SITE(114070), t170522, uint32_t(1)); }); }), dk_77330, Value(0.7)}; invoke(t170517, NM(276), SITE(114071), t170518, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t170525[] = {Value(1.0)}; call(r_77327, undefined, t170525, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t170526 = K_77324; ({ const Value t170527[] = {Value((num(get(i_77325, NM(78), SITE(114072))) - 2.0)), Value((num(get(i_77325, NM(139), SITE(114073))) - 1.0)), ({ Obj* t170528 = object(2); copyInto(t170528, ({ const Value t170529 = K_77324; ({ const Value t170530[] = {get(i_77325, NM(137), SITE(114074))}; invoke(t170529, NM(379), SITE(114075), t170530, uint32_t(1)); }); })); t170528->put(NM(144), TX(1197)); Value{t170528}; })}; invoke(t170526, NM(157), SITE(114076), t170527, uint32_t(3)); }); });
(void)({ const Value t170531 = K_77324; ({ const Value t170532[] = {add(get(i_77325, NM(78), SITE(114077)), Value(5.0)), Value((num(get(i_77325, NM(139), SITE(114078))) - 1.0)), ({ Obj* t170533 = object(2); copyInto(t170533, ({ const Value t170534 = K_77324; ({ const Value t170535[] = {add(get(i_77325, NM(137), SITE(114079)), Value(1.0))}; invoke(t170534, NM(379), SITE(114080), t170535, uint32_t(1)); }); })); t170533->put(NM(144), TX(951)); Value{t170533}; })}; invoke(t170531, NM(157), SITE(114081), t170532, uint32_t(3)); }); });
}
}
{ double e_77338 = 0.0;
for (; (e_77338 < 3.0); (e_77338 = (e_77338 + 1.0))) {
{
Value u_77339 = ({ Value t170537 = get(K_77324, NM(154), SITE(114082)); f61(t170537, 0.1, e_77338, Value(3.0), undefined); });
(void)({ Value t170545 = get(K_77324, NM(160), SITE(114083)); Value t170546 = ({ const Value t170538 = P15_77328; ({ const Value t170539[] = {Value((4.6 + (num(u_77339) * 3.0)))}; invoke(t170538, NM(114), SITE(114084), t170539, uint32_t(1)); }); }); Value t170547 = ({ const Value t170540 = P15_77328; ({ const Value t170541[] = {Value((0.8 + (num(u_77339) * 5.0)))}; invoke(t170540, NM(271), SITE(114085), t170541, uint32_t(1)); }); }); double t170548 = ({ double t170542 = (0.25 + (0.8 * num(u_77339))); (t170542 * num(get(P15_77328, NM(265), SITE(114086)))); }); Value t170549 = ({ const Value t170543 = K_77324; ({ const Value t170544[] = {get(get(K_77324, NM(192), SITE(114087)), NM(303), SITE(114088)), G.WHITE16_2747, Value(0.25)}; invoke(t170543, NM(264), SITE(114089), t170544, uint32_t(3)); }); }); double t170550 = (0.4 * (1.0 - num(u_77339))); f69(t170545, t170546, t170547, t170548, t170549, Value(t170550), Value(e_77338)); });
}
} }
if (less(get(get(K_77324, NM(192), SITE(114090)), NM(224), SITE(114091)), Value(0.02), 1)) {
(void)({ const Value t170551[] = {K_77324, ({ const Value t170552 = P15_77328; ({ const Value t170553[] = {Value(4.6)}; invoke(t170552, NM(114), SITE(114092), t170553, uint32_t(1)); }); }), ({ const Value t170554 = P15_77328; ({ const Value t170555[] = {Value(0.4)}; invoke(t170554, NM(271), SITE(114093), t170555, uint32_t(1)); }); }), Value((4.6 * num(get(P15_77328, NM(265), SITE(114094))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_77324, NM(192), SITE(114095)), NM(224), SITE(114096)))))}; call(G.glow3_2514, undefined, t170551, uint32_t(6)); });
}
(void)({ const Value t170556[] = {K_77324, P15_77328, Value(19.0), Value(6.0), wood4_77331, made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2745, undefined, t170556, uint32_t(6)); });
return undefined;
}
// gatorpark 86118
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_77340 = c[0]; Value i_77341 = c[1]; Value T5_77342 = c[2]; 
Value P15_77343 = ({ const Value t170563[] = {K_77340, i_77341, T5_77342}; call(G.begin_2758, undefined, t170563, uint32_t(3)); }); Value mat5_77344 = ({ const Value t170564[] = {K_77340}; call(G.near6_2510, undefined, t170564, uint32_t(1)); }); Value g_77345 = ({ const Value t170565[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77344, undefined, t170565, uint32_t(1)); }); Value dk_77346 = ({ const Value t170566[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_77344, undefined, t170566, uint32_t(1)); }); const Value t170567 = K_77340; needObject(t170567); Value L3_77347 = get(t170567, NM(192), SITE(114097));
(void)({ const Value t170568 = P15_77343; ({ const Value t170569[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t170570[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_77344, undefined, t170570, uint32_t(1)); })}; invoke(t170568, NM(113), SITE(114098), t170569, uint32_t(5)); }); });
(void)({ const Value t170571 = P15_77343; ({ const Value t170572[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t170573[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77344, undefined, t170573, uint32_t(1)); })}; invoke(t170571, NM(275), SITE(114099), t170572, uint32_t(2)); }); });
(void)({ const Value t170574 = P15_77343; ({ const Value t170575[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170576[] = {K_77340, Value(0.3)}; call(G.pane3_2512, undefined, t170576, uint32_t(2)); })}; invoke(t170574, NM(113), SITE(114100), t170575, uint32_t(5)); }); });
(void)({ const Value t170577 = P15_77343; ({ const Value t170578[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170579[] = {K_77340, Value(0.5)}; call(G.pane3_2512, undefined, t170579, uint32_t(2)); })}; invoke(t170577, NM(113), SITE(114101), t170578, uint32_t(5)); }); });
(void)({ const Value t170580 = P15_77343; ({ const Value t170581[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t170582 = K_77340; ({ const Value t170583[] = {({ const Value t170584 = K_77340; ({ const Value t170585[] = {({ const Value t170586 = L3_77347; ({ const Value t170587[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t170586, NM(297), SITE(114102), t170587, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_77347, NM(224), SITE(114103)))))}; invoke(t170584, NM(264), SITE(114104), t170585, uint32_t(3)); }); })}; invoke(t170582, NM(263), SITE(114105), t170583, uint32_t(1)); }); })}; invoke(t170580, NM(113), SITE(114106), t170581, uint32_t(5)); }); });
(void)({ const Value t170588 = P15_77343; ({ const Value t170589[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_77345}; invoke(t170588, NM(513), SITE(114107), t170589, uint32_t(2)); }); });
{ double e_77348 = 0.0;
for (; (e_77348 < 9.0); (e_77348 = (e_77348 + 1.0))) {
{
double x_77349 = ((-5.7) + (e_77348 * 1.28));
(void)({ const Value t170591 = P15_77343; ({ const Value t170592[] = {listed({listed({Value(x_77349), Value((4.5 - ((0.28 * std::fabs((e_77348 - 4.0))) * 0.5)))}), listed({Value((x_77349 + 0.5)), Value(3.2)}), listed({Value((x_77349 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_77348 - 3.4))) * 0.5)))})}), ({ const Value t170593[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_77344, undefined, t170593, uint32_t(1)); })}; invoke(t170591, NM(275), SITE(114108), t170592, uint32_t(2)); }); });
}
} }
for (Walk t170594(listed({Value((-1.9)), Value(4.2)})); t170594.next();) { Value x_77350 = t170594.now();
{
(void)({ const Value t170595 = P15_77343; ({ const Value t170596[] = {x_77350, Value(7.8), Value(0.9), ({ const Value t170597[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_77344, undefined, t170597, uint32_t(1)); })}; invoke(t170595, NM(262), SITE(114109), t170596, uint32_t(4)); }); });
(void)({ const Value t170598 = P15_77343; ({ const Value t170599[] = {listed({listed({Value((num(x_77350) - 0.16)), Value(7.1)}), listed({x_77350, Value(8.5)}), listed({add(x_77350, Value(0.16)), Value(7.1)})}), ({ const Value t170600 = K_77340; ({ const Value t170601[] = {G.BLACK14_2749}; invoke(t170600, NM(263), SITE(114110), t170601, uint32_t(1)); }); }), Value(false)}; invoke(t170598, NM(275), SITE(114111), t170599, uint32_t(3)); }); });
if (less(get(L3_77347, NM(224), SITE(114112)), Value(0.05), 1)) {
(void)({ const Value t170602[] = {K_77340, ({ const Value t170603 = P15_77343; ({ const Value t170604[] = {x_77350}; invoke(t170603, NM(114), SITE(114113), t170604, uint32_t(1)); }); }), ({ const Value t170605 = P15_77343; ({ const Value t170606[] = {Value(7.8)}; invoke(t170605, NM(271), SITE(114114), t170606, uint32_t(1)); }); }), Value((2.2 * num(get(P15_77343, NM(265), SITE(114115))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_77347, NM(224), SITE(114116)))))}; call(G.glow3_2514, undefined, t170602, uint32_t(6)); });
}
}
}
(void)({ const Value t170607 = P15_77343; ({ const Value t170608[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_77346, Value(2.0)}; invoke(t170607, NM(276), SITE(114117), t170608, uint32_t(3)); }); });
(void)({ const Value t170609 = P15_77343; ({ const Value t170610[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t170611[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_77344, undefined, t170611, uint32_t(1)); })}; invoke(t170609, NM(113), SITE(114118), t170610, uint32_t(5)); }); });
(void)({ const Value t170612 = P15_77343; ({ const Value t170613[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_77345, Value(2.0)}; invoke(t170612, NM(276), SITE(114119), t170613, uint32_t(3)); }); });
(void)({ const Value t170614 = P15_77343; ({ const Value t170615[] = {TX(8425), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t170616 = K_77340; ({ const Value t170617[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t170616, NM(263), SITE(114120), t170617, uint32_t(1)); }); })}; invoke(t170614, NM(39), SITE(114121), t170615, uint32_t(5)); }); });
(void)({ const Value t170618 = P15_77343; ({ const Value t170619[] = {TX(8426), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t170620 = K_77340; ({ const Value t170621[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t170620, NM(263), SITE(114122), t170621, uint32_t(1)); }); })}; invoke(t170618, NM(39), SITE(114123), t170619, uint32_t(5)); }); });
(void)({ const Value t170622[] = {K_77340, P15_77343, ({ const Value t170623 = global(NM(175), SITE(114124)); ({ const Value t170624[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12592, "", 2, {}, 2))}; invoke(t170623, NM(131), SITE(114125), t170624, uint32_t(2)); }); }), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170622, uint32_t(4)); });
(void)({ const Value t170625[] = {K_77340, i_77341, Value((num(get(i_77341, NM(139), SITE(114126))) - 4.0)), listed({listed({Value(12.0), TX(6674), TX(7045), Value(1.0)}), listed({Value(24.0), TX(2038), ({ Value t170626 = G.COATS4_2763; element(t170626, Jmod(num(get(i_77341, NM(137), SITE(114127))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2761, undefined, t170625, uint32_t(4)); });
return undefined;
}
// jogger 86731
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K_77770 = c[0]; Value q2_77771 = c[1]; Value T5_77772 = c[2]; 
const Value t171932 = listOf(({ const Value t171928[] = {({ Value t171931 = get(K_77770, NM(154), SITE(114932)); add(t171931, Value((num(({ const Value t171929 = T5_77772; ({ const Value t171930[] = {Value(2.0)}; invoke(t171929, NM(158), SITE(114933), t171930, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2791, undefined, t171928, uint32_t(3)); })); Value at15_77773 = element(t171932, 0.0); Value dir_77774 = element(t171932, 1.0);
(void)({ const Value t171933[] = {K_77770, add(get(q2_77771, NM(78), SITE(114934)), at15_77773), get(q2_77771, NM(139), SITE(114935)), get(q2_77771, NM(141), SITE(114936)), made(SHAPE(1878), {Value(0.0), Value(1.0), ({ Value t171934 = listed({TX(8474), TX(8475), TX(8476)}); element(t171934, Jmod(double(u32(num(get(q2_77771, NM(141), SITE(114937)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8471), TX(2172), dir_77774, Value((num(get(K_77770, NM(154), SITE(114938))) * 9.5)), Value(1.0)})}; call(G.swim_2765, undefined, t171933, uint32_t(5)); });
return undefined;
}
// kayaks 86799
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_77820 = c[0]; Value q2_77821 = c[1]; Value T5_77822 = c[2]; 
{ double j_77823 = 0.0;
for (; (j_77823 < 2.0); (j_77823 = (j_77823 + 1.0))) {
{
Value z_77824 = ({ Value t172082 = get(q2_77821, NM(139), SITE(115052)); add(t172082, Value((j_77823 * 9.0))); }); double m3_77825 = ({ Value t172083 = get(K_77820, NM(202), SITE(115053)); (num(t172083) / num(add(z_77824, get(K_77820, NM(314), SITE(115054))))); }); Value X_77826 = ({ Value t172089 = get(q2_77821, NM(78), SITE(115055)); add(t172089, element(({ const Value t172084[] = {Value(({ Value t172088 = ({ Value t172087 = get(K_77820, NM(154), SITE(115056)); add(t172087, Value((num(({ const Value t172085 = T5_77822; ({ const Value t172086[] = {Value(1.0)}; invoke(t172085, NM(158), SITE(115057), t172086, uint32_t(1)); }); })) * 60.0))); }); (num(t172088) - (j_77823 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2791, undefined, t172084, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t172090 = get(K_77820, NM(79), SITE(115058)); ({ const Value t172091[] = {X_77826, z_77824}; invoke(t172090, NM(54), SITE(115059), t172091, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_77827 = ({ const Value t172092[] = {K_77820, ({ const Value t172093 = K_77820; ({ const Value t172094[] = {X_77826, z_77824}; invoke(t172093, NM(323), SITE(115060), t172094, uint32_t(2)); }); }), ({ const Value t172095 = K_77820; ({ const Value t172096[] = {Value(0.0), z_77824}; invoke(t172095, NM(324), SITE(115061), t172096, uint32_t(2)); }); }), Value(m3_77825), get(T5_77822, NM(269), SITE(115062))}; call(G.pen5_2513, undefined, t172092, uint32_t(5)); }); double s2_77828 = std::sin(({ double t172097 = (num(get(K_77820, NM(154), SITE(115063))) * 2.2); (t172097 + j_77823); }));
(void)({ const Value t172098 = P15_77827; ({ const Value t172099[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t172100 = T5_77822; ({ const Value t172101[] = {(truthy(j_77823) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t172100, NM(182), SITE(115064), t172101, uint32_t(1)); }); })}; invoke(t172098, NM(513), SITE(115065), t172099, uint32_t(2)); }); });
(void)({ const Value t172102 = P15_77827; ({ const Value t172103[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t172104 = T5_77822; ({ const Value t172105[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t172104, NM(182), SITE(115066), t172105, uint32_t(1)); }); }), Value(false)}; invoke(t172102, NM(113), SITE(115067), t172103, uint32_t(6)); }); });
(void)({ const Value t172106 = P15_77827; ({ const Value t172107[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t172108 = T5_77822; ({ const Value t172109[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t172108, NM(182), SITE(115068), t172109, uint32_t(1)); }); }), Value(false)}; invoke(t172106, NM(262), SITE(115069), t172107, uint32_t(5)); }); });
(void)({ const Value t172110 = P15_77827; ({ const Value t172111[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_77828)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_77828)))})})}), get(T5_77822, NM(269), SITE(115070)), Value(1.2)}; invoke(t172110, NM(276), SITE(115071), t172111, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 89763
Value f12895(double n3_79387, Value K_79378, Value i_79380) { Globals& G = *now_; 
return ({ const Value t176773[] = {get(get(K_79378, NM(150), SITE(117702)), NM(137), SITE(117703)), Value((2720.0 + n3_79387)), i_79380}; call(G.hash_260, undefined, t176773, uint32_t(3)); });
}
// r 89833
Value f12904(Value n3_79410, Value K_79402, Value i_79403) { Globals& G = *now_; 
return ({ const Value t176833[] = {get(get(K_79402, NM(150), SITE(117749)), NM(137), SITE(117750)), add(Value(2780.0), n3_79410), i_79403}; call(G.hash_260, undefined, t176833, uint32_t(3)); });
}
// tree 91775
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80037 = c[0]; Value w_80038 = c[1]; Value h4_80039 = c[2]; Value sd_80040 = c[3]; 
double k_80042 = Jmod(num(sd_80040), 3.0); Value tr_80043 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t177907 = B13_80037; ({ const Value t177908[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f13076(1.0, sd_80040)) - 0.5)) * num(w_80038))), Value((num(h4_80039) * 0.5))})}), tr_80043, Value((num(h4_80039) * 0.045))}; invoke(t177907, NM(49), SITE(118384), t177908, uint32_t(3)); }); });
if ((k_80042 == 2.0)) {
{
{ double i_80045 = 0.0;
for (; (i_80045 < 7.0); (i_80045 = (i_80045 + 1.0))) {
{
double y_80046 = (num(h4_80039) * (0.2 + (0.11 * i_80045))); double W9_80047 = ({ double t177910 = (num(w_80038) * 0.42); (t177910 * (1.0 - (i_80045 / 8.0))); });
(void)({ const Value t177911 = B13_80037; ({ const Value t177912[] = {listed({listed({Value((-W9_80047)), Value(y_80046)}), listed({Value(((-W9_80047) * 0.3)), Value((y_80046 + (num(h4_80039) * 0.2)))}), listed({Value((W9_80047 * 0.3)), Value((y_80046 + (num(h4_80039) * 0.2)))}), listed({Value(W9_80047), Value(y_80046)})}), element(G.LEAFS_2968, 2.0), Value(0.16)}; invoke(t177911, NM(275), SITE(118385), t177912, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t177913(listed({Value((-0.2)), Value(0.22)})); t177913.next();) { Value x_80048 = t177913.now();
(void)({ const Value t177914 = B13_80037; ({ const Value t177915[] = {listed({listed({Value(0.0), Value((num(h4_80039) * 0.34))}), listed({Value((num(x_80048) * num(w_80038))), Value((num(h4_80039) * 0.6))})}), tr_80043, Value((num(h4_80039) * 0.025))}; invoke(t177914, NM(49), SITE(118386), t177915, uint32_t(3)); }); });
}
{ double e_80049 = 0.0;
for (; (e_80049 < 3.0); (e_80049 = (e_80049 + 1.0))) {
{
Value c2_80050 = get(B13_80037, NM(160), SITE(118387));
(void)({ const Value t177917 = c2_80050; invoke(t177917, NM(180), SITE(118388), nullptr, uint32_t(0)); });
{ double i_80051 = 0.0;
for (; (i_80051 < 9.0); (i_80051 = (i_80051 + 1.0))) {
{
double a2_80052 = ({ double t177919 = (i_80051 / 9.0); (t177919 * G.TAU46_2958); }); double R5_80053 = (num(w_80038) * (0.13 + (0.07 * num(f13076(({ double t177920 = i_80051; (t177920 + (e_80049 * 9.0)); }), sd_80040))))); double X_80054 = ({ double t177922 = ({ double t177921 = (std::cos(a2_80052) * num(w_80038)); (t177921 * (0.27 - (0.06 * e_80049))); }); (t177922 + (((e_80049 - 1.0) * 0.04) * num(w_80038))); }); double Y_80055 = ({ double t177924 = (num(h4_80039) * (0.66 + (0.03 * e_80049))); (t177924 + ({ double t177923 = (std::sin(a2_80052) * num(h4_80039)); (t177923 * (0.19 - (0.05 * e_80049))); })); });
(void)({ const Value t177925 = c2_80050; ({ const Value t177926[] = {Value((X_80054 + R5_80053)), Value(Y_80055)}; invoke(t177925, NM(187), SITE(118389), t177926, uint32_t(2)); }); });
(void)({ const Value t177927 = c2_80050; ({ const Value t177928[] = {Value(X_80054), Value(Y_80055), Value(R5_80053), Value(0.0), Value(G.TAU46_2958)}; invoke(t177927, NM(196), SITE(118390), t177928, uint32_t(5)); }); });
}
} }
(void)({ const Value t177933 = ({ const Value t177929 = B13_80037; ({ const Value t177930[] = {({ const Value t177931[] = {({ Value t177932 = G.LEAFS_2968; element(t177932, double(i32(num(add(sd_80040, Value(k_80042)))) & i32(3.0))); }), (truthy(e_80049) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_80049) ? (0.1 * e_80049) : 0.3))}; call(G.mixc3_2961, undefined, t177931, uint32_t(3)); })}; invoke(t177929, NM(726), SITE(118391), t177930, uint32_t(1)); }); }); set(c2_80050, NM(27), t177933, SITE(118392)); t177933; });
(void)({ const Value t177934 = c2_80050; invoke(t177934, NM(182), SITE(118393), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// statue 92311
Value w13145(const Call& c) { (void)c;     Value E2_80375 = c[0]; 
(void)({ const Value t178711 = E2_80375; ({ const Value t178712[] = {TX(1405), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t178711, NM(477), SITE(118771), t178712, uint32_t(5)); }); });
if (less(get(E2_80375, NM(1067), SITE(118772)), Value(0.4), 1)) {
{
(void)({ const Value t178713 = E2_80375; ({ const Value t178714[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(1323), Value(1.0)})}; invoke(t178713, NM(696), SITE(118773), t178714, uint32_t(3)); }); });
if (less(({ const Value t178715 = E2_80375; ({ const Value t178716[] = {Value(4.0)}; invoke(t178715, NM(158), SITE(118774), t178716, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178717 = E2_80375; ({ const Value t178718[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(1258), Value(1.0)})}; invoke(t178717, NM(696), SITE(118775), t178718, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 92673
Value w13191(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0]; const Value w_80531 = c.fn->held_()[1];   

return made(SHAPE(1930), {d_80532, add(TX(247), get(d_80532, NM(137), SITE(119017))), get(d_80532, NM(137), SITE(119018)), TX(349), Value(function(w13193, "a", 1, {d_80532}, 2)), Value(function(w13194, "b", 1, {d_80532}, 2)), Value(function(w13195, "ground", 1, {w_80531, d_80532}, 2)), Value(function(w13196, "may", 2, {d_80532}, 2))});
}
// function 94292
Value w13234(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80646 = c.fn->held_()[0]; const Value w_80645 = c.fn->held_()[1]; const Value side7_80647 = c.fn->held_()[2];   
bool hall5_80648 = ({ Value t179255 = get(q2_80646, NM(126), SITE(119177)); !equal(t179255, ({ 0.0; undefined; })); }); Value L3_80649 = (hall5_80648 ? ({ const Value t179256[] = {w_80645, q2_80646}; call(G.hallPlace_3026, undefined, t179256, uint32_t(2)); }) : ({ const Value t179257[] = {w_80645, q2_80646}; call(G.domePlace_3027, undefined, t179257, uint32_t(2)); }));
if (less(side7_80647, Value(0.0), 0)) {
return ({ const Value t179258 = global(NM(51), SITE(119178)); ({ const Value t179259[] = {({ const Value t179260 = global(NM(51), SITE(119179)); ({ const Value t179261[] = {L3_80649}; invoke(t179260, NM(1525), SITE(119180), t179261, uint32_t(1)); }); }), made(SHAPE(1936), {Value(function(w13235, "s", 1, {}, 2)), side7_80647, (hall5_80648 ? get(q2_80646, NM(159), SITE(119181)) : ({ Value t179262 = get(q2_80646, NM(1659), SITE(119182)); add(t179262, get(q2_80646, NM(121), SITE(119183))); }))})}; invoke(t179258, NM(454), SITE(119184), t179259, uint32_t(2)); }); });
}
Value sum5_80650 = (hall5_80648 ? ({ Value t179263 = get(q2_80646, NM(126), SITE(119185)); add(t179263, get(q2_80646, NM(127), SITE(119186))); }) : Value((2.0 * num(get(q2_80646, NM(613), SITE(119187)))))); Value s2_80651 = Value(function(w13236, "s2", 1, {sum5_80650}, 2)); Value seed2_80652 = add(get(L3_80649, NM(137), SITE(119188)), Value(7.0));
if (hall5_80648) {
{
Value h4_80656 = ({ Obj* t179264 = object(2); copyInto(t179264, q2_80646); t179264->put(NM(137), seed2_80652); Value{t179264}; });
return ({ Obj* t179265 = object(11); copyInto(t179265, ({ const Value t179266[] = {w_80645, q2_80646}; call(G.hallPlace_3026, undefined, t179266, uint32_t(2)); })); t179265->put(NM(203), h4_80656); t179265->put(NM(50), add(TX(1970), seed2_80652)); t179265->put(NM(137), seed2_80652); t179265->put(NM(1638), get(L3_80649, NM(137), SITE(119189))); t179265->put(NM(115), side7_80647); t179265->put(NM(78), s2_80651); t179265->put(NM(363), get(q2_80646, NM(159), SITE(119190))); t179265->put(NM(392), Value(function(w13237, "ground", 1, {w_80645, s2_80651, q2_80646, sum5_80650}, 2))); t179265->put(NM(279), Value(function(w13238, "roof", 2, {h4_80656, w_80645}, 2))); t179265->put(NM(1635), Value(function(w13239, "may", 2, {h4_80656, w_80645}, 2))); Value{t179265}; });
}
}

return made(SHAPE(1937), {q2_80646, add(TX(461), seed2_80652), seed2_80652, get(L3_80649, NM(137), SITE(119191)), TX(349), side7_80647, s2_80651, ({ double t179267 = (60.0 - num(get(q2_80646, NM(1659), SITE(119192)))); add(Value(t179267), get(q2_80646, NM(121), SITE(119193))); }), Value(function(w13241, "a", 1, {q2_80646}, 2)), Value(function(w13242, "b", 1, {q2_80646}, 2)), Value(function(w13243, "ground", 1, {w_80645, s2_80651, q2_80646, sum5_80650}, 2)), Value(function(w13244, "may", 2, {q2_80646}, 2))});
}
// glass 96060
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K_81186 = c[0]; Value i_81187 = c[1]; Value B13_81188 = c[2]; Value T5_81189 = c[3]; Value P15_81190 = c[4]; Value mat5_81191 = c[5]; 
const Value t180765 = K_81186; needObject(t180765); Value L3_81192 = get(t180765, NM(192), SITE(120033)); Value c2_81193 = get(t180765, NM(160), SITE(120034)); Value sd_81194 = ({ const Value t180766 = get(i_81187, NM(137), SITE(120035)); truthy(t180766) ? t180766 : Value(1.0); }); Value WOOD7_81195 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t180767(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t180769[] = {sd_81194, Value(1.0)}; call(G.hash_260, undefined, t180769, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t180770[] = {sd_81194, Value(2.0)}; call(G.hash_260, undefined, t180770, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t180767.next();) { const Value t180768 = listOf(t180767.now()); Value x_81196 = element(t180768, 0.0); Value h4_81197 = element(t180768, 1.0); Value r_81198 = element(t180768, 2.0);
{
(void)({ const Value t180771 = P15_81190; ({ const Value t180772[] = {listed({listed({listed({x_81196, Value(4.8)}), listed({add(x_81196, Value(0.1)), Value((num(h4_81197) - num(r_81198)))})}), listed({listed({x_81196, Value(6.0)}), listed({Value((num(x_81196) - (num(r_81198) * 0.5))), Value((num(h4_81197) - (num(r_81198) * 0.7)))})}), listed({listed({x_81196, Value(6.3)}), listed({add(x_81196, Value((num(r_81198) * 0.5))), Value((num(h4_81197) - (num(r_81198) * 0.5)))})})}), ({ const Value t180773[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_81191, undefined, t180773, uint32_t(1)); }), Value((0.16 * num(get(P15_81190, NM(265), SITE(120036)))))}; invoke(t180771, NM(276), SITE(120037), t180772, uint32_t(3)); }); });
{ double e_81199 = 0.0;
for (; (e_81199 < 3.0); (e_81199 = (e_81199 + 1.0))) {
{
(void)({ const Value t180775 = c2_81193; invoke(t180775, NM(180), SITE(120038), nullptr, uint32_t(0)); });
{ double q2_81200 = 0.0;
for (; (q2_81200 < 6.0); (q2_81200 = (q2_81200 + 1.0))) {
{
double a2_81201 = ({ double t180777 = (q2_81200 * 1.05); (t180777 + e_81199); }); double R5_81202 = (num(r_81198) * (0.42 + (0.16 * num(({ const Value t180778[] = {sd_81194, Value(q2_81200), Value(e_81199)}; call(G.hash_260, undefined, t180778, uint32_t(3)); }))))); Value u_81203 = add(x_81196, Value(((std::cos(a2_81201) * num(r_81198)) * 0.72))); double v_81204 = ({ double t180779 = (num(h4_81197) - 0.3); (t180779 + ((std::sin(a2_81201) * num(r_81198)) * 0.5)); });
(void)({ const Value t180780 = c2_81193; ({ const Value t180781[] = {({ Value t180784 = ({ const Value t180782 = P15_81190; ({ const Value t180783[] = {u_81203}; invoke(t180782, NM(114), SITE(120039), t180783, uint32_t(1)); }); }); add(t180784, Value((R5_81202 * num(get(P15_81190, NM(265), SITE(120040)))))); }), ({ const Value t180785 = P15_81190; ({ const Value t180786[] = {Value(v_81204)}; invoke(t180785, NM(271), SITE(120041), t180786, uint32_t(1)); }); })}; invoke(t180780, NM(187), SITE(120042), t180781, uint32_t(2)); }); });
(void)({ const Value t180787 = c2_81193; ({ const Value t180788[] = {({ const Value t180789 = P15_81190; ({ const Value t180790[] = {u_81203}; invoke(t180789, NM(114), SITE(120043), t180790, uint32_t(1)); }); }), ({ const Value t180791 = P15_81190; ({ const Value t180792[] = {Value(v_81204)}; invoke(t180791, NM(271), SITE(120044), t180792, uint32_t(1)); }); }), Value((R5_81202 * num(get(P15_81190, NM(265), SITE(120045))))), Value(0.0), Value(G.TAU51_3131)}; invoke(t180787, NM(196), SITE(120046), t180788, uint32_t(5)); }); });
}
} }
(void)({ const Value t180795 = ({ const Value t180793[] = {({ Value t180794 = G.LEAF4_3139; element(t180794, e_81199); })}; call(mat5_81191, undefined, t180793, uint32_t(1)); }); set(c2_81193, NM(27), t180795, SITE(120047)); t180795; });
(void)({ const Value t180796 = c2_81193; invoke(t180796, NM(182), SITE(120048), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t180797[] = {K_81186, P15_81190, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_81194, mat5_81191, Value(34.0)}; call(G.leaves2_3146, undefined, t180797, uint32_t(9)); });
(void)({ const Value t180798 = P15_81190; ({ const Value t180799[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t180800[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_81191, undefined, t180800, uint32_t(1)); })}; invoke(t180798, NM(113), SITE(120049), t180799, uint32_t(5)); }); });
(void)({ const Value t180801 = T5_81189; ({ const Value t180802[] = {B13_81188}; invoke(t180801, NM(446), SITE(120050), t180802, uint32_t(1)); }); });
(void)({ const Value t180803 = P15_81190; ({ const Value t180804[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t180805[] = {WOOD7_81195}; call(mat5_81191, undefined, t180805, uint32_t(1)); })}; invoke(t180803, NM(113), SITE(120051), t180804, uint32_t(5)); }); });
(void)({ const Value t180806 = P15_81190; ({ const Value t180807[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t180806, NM(276), SITE(120052), t180807, uint32_t(3)); }); });
for (Walk t180808(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t180808.next();) { Value x_81205 = t180808.now();
(void)({ const Value t180809 = P15_81190; ({ const Value t180810[] = {Value((num(x_81205) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t180811[] = {({ const Value t180812 = WOOD7_81195; ({ const Value t180813[] = {Value(function(w13345, "", 1, {}, 2))}; invoke(t180812, NM(16), SITE(120053), t180813, uint32_t(1)); }); })}; call(mat5_81191, undefined, t180811, uint32_t(1)); })}; invoke(t180809, NM(113), SITE(120054), t180810, uint32_t(5)); }); });
}
{ double e_81207 = 0.0;
for (; (e_81207 < 7.0); (e_81207 = (e_81207 + 1.0))) {
(void)({ const Value t180815[] = {K_81186, P15_81190, ({ double t180817 = ((-10.2) + (e_81207 * 3.4)); add(Value(t180817), ({ const Value t180816[] = {sd_81194, Value(e_81207), Value(6.0)}; call(G.hash_260, undefined, t180816, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t180818[] = {sd_81194, Value(e_81207), Value(7.0)}; call(G.hash_260, undefined, t180818, uint32_t(3)); }))))), add(sd_81194, Value(e_81207)), mat5_81191}; call(G.vine_3147, undefined, t180815, uint32_t(7)); });
} }
(void)({ const Value t180819 = P15_81190; ({ const Value t180820[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t180821[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_81191, undefined, t180821, uint32_t(1)); })}; invoke(t180819, NM(113), SITE(120055), t180820, uint32_t(5)); }); });
(void)({ const Value t180822[] = {K_81186, P15_81190, ({ const Value t180823[] = {i_81187, get(G.NAMES8_3143, NM(296), SITE(120056))}; call(G.pickOf2_3142, undefined, t180823, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t180824[] = {i_81187, listed({G.MINT_3136, G.AMBER2_3135, G.CYAN_3134}), Value(2.0)}; call(G.pickOf2_3142, undefined, t180824, uint32_t(3)); })}; call(G.neonText2_2516, undefined, t180822, uint32_t(7)); });
(void)({ const Value t180825 = P15_81190; ({ const Value t180826[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t180827[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_81191, undefined, t180827, uint32_t(1)); })}; invoke(t180825, NM(113), SITE(120057), t180826, uint32_t(5)); }); });
(void)({ const Value t180828[] = {K_81186, P15_81190, TX(8721), Value(5.9), Value(3.6), Value(0.42), G.WARM21_3132}; call(G.neonText2_2516, undefined, t180828, uint32_t(7)); });
{ double e_81208 = 0.0;
for (; (e_81208 < 8.0); (e_81208 = (e_81208 + 1.0))) {
(void)({ const Value t180830 = P15_81190; ({ const Value t180831[] = {listed({listed({Value((10.4 + (e_81208 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_81208 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_81208 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_81208 * 0.8))), Value(2.7)})}), ({ const Value t180832[] = {(truthy(double(i32(e_81208) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T5_81189, NM(1011), SITE(120058)))}; call(mat5_81191, undefined, t180832, uint32_t(1)); })}; invoke(t180830, NM(275), SITE(120059), t180831, uint32_t(2)); }); });
} }
for (Walk t180833(listed({Value(10.5), Value(16.3)})); t180833.next();) { Value x_81209 = t180833.now();
(void)({ const Value t180834 = P15_81190; ({ const Value t180835[] = {x_81209, Value(0.0), Value(0.12), Value(3.5), ({ const Value t180836[] = {WOOD7_81195}; call(mat5_81191, undefined, t180836, uint32_t(1)); })}; invoke(t180834, NM(113), SITE(120060), t180835, uint32_t(5)); }); });
}
(void)({ const Value t180837 = P15_81190; ({ const Value t180838[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180839[] = {WOOD7_81195}; call(mat5_81191, undefined, t180839, uint32_t(1)); })}; invoke(t180837, NM(113), SITE(120061), t180838, uint32_t(5)); }); });
(void)({ const Value t180840 = P15_81190; ({ const Value t180841[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180842[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_81191, undefined, t180842, uint32_t(1)); })}; invoke(t180840, NM(113), SITE(120062), t180841, uint32_t(5)); }); });
(void)({ const Value t180843 = P15_81190; ({ const Value t180844[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180845[] = {WOOD7_81195}; call(mat5_81191, undefined, t180845, uint32_t(1)); })}; invoke(t180843, NM(113), SITE(120063), t180844, uint32_t(5)); }); });
(void)({ const Value t180846 = P15_81190; ({ const Value t180847[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180848[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_81191, undefined, t180848, uint32_t(1)); })}; invoke(t180846, NM(113), SITE(120064), t180847, uint32_t(5)); }); });
(void)({ const Value t180849[] = {K_81186, P15_81190, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_81194, Value(3.0)), mat5_81191, Value(14.0)}; call(G.leaves2_3146, undefined, t180849, uint32_t(9)); });
{
double x_81210 = (-13.6);
(void)({ const Value t180850 = P15_81190; ({ const Value t180851[] = {Value((x_81210 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t180852[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_81191, undefined, t180852, uint32_t(1)); })}; invoke(t180850, NM(113), SITE(120065), t180851, uint32_t(5)); }); });
(void)({ const Value t180855 = ({ const Value t180853 = K_81186; ({ const Value t180854[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t180853, NM(263), SITE(120066), t180854, uint32_t(2)); }); }); set(c2_81193, NM(179), t180855, SITE(120067)); t180855; });
(void)({ const double t180856 = Jmax(1.0, (0.05 * num(get(P15_81190, NM(265), SITE(120068))))); set(c2_81193, NM(183), Value(t180856), SITE(120069)); t180856; });
(void)({ const Value t180857 = c2_81193; invoke(t180857, NM(180), SITE(120070), nullptr, uint32_t(0)); });
for (Walk t180858(listed({Value((-1.0)), Value(1.0)})); t180858.next();) { Value s2_81211 = t180858.now();
for (Walk t180859(listed({Value(0.5), Value(1.1)})); t180859.next();) { Value w_81212 = t180859.now();
{
(void)({ const Value t180860 = c2_81193; ({ const Value t180861[] = {({ const Value t180862 = P15_81190; ({ const Value t180863[] = {Value(x_81210)}; invoke(t180862, NM(114), SITE(120071), t180863, uint32_t(1)); }); }), ({ const Value t180864 = P15_81190; ({ const Value t180865[] = {Value(1.9)}; invoke(t180864, NM(271), SITE(120072), t180865, uint32_t(1)); }); })}; invoke(t180860, NM(187), SITE(120073), t180861, uint32_t(2)); }); });
(void)({ const Value t180866 = c2_81193; ({ const Value t180867[] = {({ const Value t180868 = P15_81190; ({ const Value t180869[] = {Value((x_81210 + ((num(s2_81211) * num(w_81212)) * 0.6)))}; invoke(t180868, NM(114), SITE(120074), t180869, uint32_t(1)); }); }), ({ const Value t180870 = P15_81190; ({ const Value t180871[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_81186, NM(154), SITE(120075))) * 5.0)), w_81212))))))}; invoke(t180870, NM(271), SITE(120076), t180871, uint32_t(1)); }); }), ({ const Value t180872 = P15_81190; ({ const Value t180873[] = {Value((x_81210 + (num(s2_81211) * num(w_81212))))}; invoke(t180872, NM(114), SITE(120077), t180873, uint32_t(1)); }); }), ({ const Value t180874 = P15_81190; ({ const Value t180875[] = {Value(0.6)}; invoke(t180874, NM(271), SITE(120078), t180875, uint32_t(1)); }); })}; invoke(t180866, NM(243), SITE(120079), t180867, uint32_t(4)); }); });
}
}
}
(void)({ const Value t180876 = c2_81193; invoke(t180876, NM(184), SITE(120080), nullptr, uint32_t(0)); });
}
(void)({ const Value t180877[] = {K_81186, P15_81190, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM21_3132, Value(1.0), Value(1.5)}; call(G.lampRow_2569, undefined, t180877, uint32_t(6)); });
return undefined;
}
// mat5 96204
Value f13355(Value q2_81280, Value K_81274, Value T5_81277) { 
return ({ const Value t181070 = K_81274; ({ const Value t181071[] = {({ const Value t181072 = T5_81277; ({ const Value t181073[] = {q2_81280}; invoke(t181072, NM(794), SITE(120191), t181073, uint32_t(1)); }); })}; invoke(t181070, NM(263), SITE(120192), t181071, uint32_t(1)); }); });
}
Value w13355(const Call& c) { (void)c; const Value K_81274 = c.fn->held_()[0]; const Value T5_81277 = c.fn->held_()[1]; return Value(f13355(c[0], K_81274, T5_81277)); }
// solar 96821
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K_81424 = c[0]; Value i_81425 = c[1]; Value T5_81426 = c[2]; 
Value P15_81427 = ({ const Value t181351[] = {K_81424, i_81425, T5_81426}; call(G.begin2_3176, undefined, t181351, uint32_t(3)); }); Value mat5_81428 = ({ const Value t181352[] = {K_81424, T5_81426}; call(G.matOf_3193, undefined, t181352, uint32_t(2)); }); const Value t181353 = K_81424; needObject(t181353); Value L3_81429 = get(t181353, NM(192), SITE(120389)); Value c2_81430 = get(t181353, NM(160), SITE(120390)); Value a2_81431 = ({ const Value t181354[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_81424, NM(347), SITE(120391)), NM(292), SITE(120392)), NM(350), SITE(120393))))))), Value(0.35), Value(1.2)}; call(G.clamp4_256, undefined, t181354, uint32_t(3)); });
{ double row7_81432 = 1.0;
for (; (row7_81432 >= 0.0); (row7_81432 = (row7_81432 - 1.0))) {
{ double e_81433 = (-4.0);
for (; (e_81433 <= 4.0); (e_81433 = (e_81433 + 1.0))) {
{
double x_81434 = ({ double t181357 = (e_81433 * 9.0); (t181357 + (row7_81432 * 4.0)); }); double y_81435 = (3.4 + (row7_81432 * 2.2)); double w_81436 = 3.8; double h4_81437 = ((2.4 * std::sin(num(a2_81431))) + 0.5); double k_81438 = (num(get(L3_81429, NM(115), SITE(120394))) * 0.9);
(void)({ const Value t181358 = P15_81427; ({ const Value t181359[] = {listed({listed({listed({Value(x_81434), Value((row7_81432 * 1.2))}), listed({Value(x_81434), Value(y_81435)})})}), null, Value(1.2)}; invoke(t181358, NM(276), SITE(120395), t181359, uint32_t(3)); }); });
(void)({ const Value t181360 = P15_81427; ({ const Value t181361[] = {listed({listed({Value((x_81434 - w_81436)), Value(((y_81435 - h4_81437) + (k_81438 * 0.5)))}), listed({Value((x_81434 - w_81436)), Value(((y_81435 + h4_81437) + (k_81438 * 0.5)))}), listed({Value((x_81434 + w_81436)), Value(((y_81435 + h4_81437) - (k_81438 * 0.5)))}), listed({Value((x_81434 + w_81436)), Value(((y_81435 - h4_81437) - (k_81438 * 0.5)))})}), ({ const Value t181362[] = {G.SOLAR_3175}; call(mat5_81428, undefined, t181362, uint32_t(1)); })}; invoke(t181360, NM(275), SITE(120396), t181361, uint32_t(2)); }); });
(void)({ const Value t181363 = c2_81430; const Value t181365 = get(t181363, NM(30), SITE(120397)); const double t181366 = (num(t181365) * 0.55); set(t181363, NM(30), Value(t181366), SITE(120398)); t181366; });
(void)({ const Value t181367 = P15_81427; ({ const Value t181368[] = {({ Arr* t181369 = array(2); t181369->push(listed({listed({Value((x_81434 - w_81436)), Value((y_81435 + (k_81438 * 0.5)))}), listed({Value((x_81434 + w_81436)), Value((y_81435 - (k_81438 * 0.5)))})})); spread(t181369, ({ const Value t181370 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t181371[] = {Value(function(w13395, "", 1, {Value(x_81434), Value(w_81436), Value(y_81435), Value(h4_81437), Value(k_81438)}, 2))}; invoke(t181370, NM(16), SITE(120399), t181371, uint32_t(1)); }); })); Value{t181369}; }), ({ const Value t181372 = T5_81426; ({ const Value t181373[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t181372, NM(270), SITE(120400), t181373, uint32_t(1)); }); }), Value(0.7)}; invoke(t181367, NM(276), SITE(120401), t181368, uint32_t(3)); }); });
(void)({ const Value t181374 = c2_81430; const Value t181376 = get(t181374, NM(30), SITE(120402)); const double t181377 = (num(t181376) / 0.55); set(t181374, NM(30), Value(t181377), SITE(120403)); t181377; });
if (less(get(L3_81429, NM(311), SITE(120404)), Value(0.1), 1)) {
{
(void)({ const Value t181380 = ({ const Value t181378 = K_81424; ({ const Value t181379[] = {G.WHITE23_3166, Value((0.22 * num(get(L3_81429, NM(311), SITE(120405)))))}; invoke(t181378, NM(263), SITE(120406), t181379, uint32_t(2)); }); }); set(c2_81430, NM(27), t181380, SITE(120407)); t181380; });
(void)({ const Value t181381 = c2_81430; invoke(t181381, NM(180), SITE(120408), nullptr, uint32_t(0)); });
(void)({ const Value t181382 = c2_81430; ({ const Value t181383[] = {({ const Value t181384 = P15_81427; ({ const Value t181385[] = {Value((x_81434 - w_81436))}; invoke(t181384, NM(114), SITE(120409), t181385, uint32_t(1)); }); }), ({ const Value t181386 = P15_81427; ({ const Value t181387[] = {Value(((y_81435 + h4_81437) + (k_81438 * 0.5)))}; invoke(t181386, NM(271), SITE(120410), t181387, uint32_t(1)); }); })}; invoke(t181382, NM(187), SITE(120411), t181383, uint32_t(2)); }); });
(void)({ const Value t181388 = c2_81430; ({ const Value t181389[] = {({ const Value t181390 = P15_81427; ({ const Value t181391[] = {Value((x_81434 - (w_81436 * 0.2)))}; invoke(t181390, NM(114), SITE(120412), t181391, uint32_t(1)); }); }), ({ const Value t181392 = P15_81427; ({ const Value t181393[] = {Value((y_81435 + h4_81437))}; invoke(t181392, NM(271), SITE(120413), t181393, uint32_t(1)); }); })}; invoke(t181388, NM(186), SITE(120414), t181389, uint32_t(2)); }); });
(void)({ const Value t181394 = c2_81430; ({ const Value t181395[] = {({ const Value t181396 = P15_81427; ({ const Value t181397[] = {Value((x_81434 - (w_81436 * 0.7)))}; invoke(t181396, NM(114), SITE(120415), t181397, uint32_t(1)); }); }), ({ const Value t181398 = P15_81427; ({ const Value t181399[] = {Value((y_81435 - h4_81437))}; invoke(t181398, NM(271), SITE(120416), t181399, uint32_t(1)); }); })}; invoke(t181394, NM(186), SITE(120417), t181395, uint32_t(2)); }); });
(void)({ const Value t181400 = c2_81430; ({ const Value t181401[] = {({ const Value t181402 = P15_81427; ({ const Value t181403[] = {Value((x_81434 - w_81436))}; invoke(t181402, NM(114), SITE(120418), t181403, uint32_t(1)); }); }), ({ const Value t181404 = P15_81427; ({ const Value t181405[] = {Value(((y_81435 - h4_81437) + (k_81438 * 0.5)))}; invoke(t181404, NM(271), SITE(120419), t181405, uint32_t(1)); }); })}; invoke(t181400, NM(186), SITE(120420), t181401, uint32_t(2)); }); });
(void)({ const Value t181406 = c2_81430; invoke(t181406, NM(182), SITE(120421), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t181407 = P15_81427; ({ const Value t181408[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t181409[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_81428, undefined, t181409, uint32_t(1)); })}; invoke(t181407, NM(113), SITE(120422), t181408, uint32_t(5)); }); });
(void)({ const Value t181410[] = {K_81424, P15_81427, Value((-43.0)), Value(3.5), G.MINT2_3172, Value(0.8)}; call(G.c4_3195, undefined, t181410, uint32_t(6)); });
return undefined;
}
// function 96828
Value w13395(const Call& c) { (void)c;   const double x_81434 = num(c.fn->held_()[0]); const double w_81436 = num(c.fn->held_()[1]); const double y_81435 = num(c.fn->held_()[2]); const double h4_81437 = num(c.fn->held_()[3]); const double k_81438 = num(c.fn->held_()[4]);  Value u_81439 = c[0]; 
return listed({listed({Value((x_81434 + (num(u_81439) * w_81436))), Value(((y_81435 - h4_81437) - ((num(u_81439) * k_81438) * 0.5)))}), listed({Value((x_81434 + (num(u_81439) * w_81436))), Value(((y_81435 + h4_81437) - ((num(u_81439) * k_81438) * 0.5)))})});
}
// chigi 97844
Value w13501(const Call& c) { (void)c;     Value K_82003 = c[0]; Value P15_82004 = c[1]; Value x_82005 = c[2]; Value R5_82006 = c[3]; Value y_82007 = c[4]; Value col_82008 = c[5]; Value t182648 = c[6]; if (t182648.undef()) t182648 = Value(1.0); Value k_82009 = t182648; 
(void)({ const Value t182649 = P15_82004; ({ const Value t182650[] = {({ const Value t182651 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t182652[] = {Value(function(w13502, "", 1, {x_82005, R5_82006, k_82009, y_82007}, 2))}; invoke(t182651, NM(501), SITE(121133), t182652, uint32_t(1)); }); }), col_82008, Value(Jmax(1.0, ({ double t182653 = (0.16 * num(k_82009)); (t182653 * num(get(P15_82004, NM(265), SITE(121134)))); })))}; invoke(t182649, NM(276), SITE(121135), t182650, uint32_t(3)); }); });
double n3_82010 = 5.0;
{ double i_82012 = 0.0;
for (; (i_82012 < n3_82010); (i_82012 = (i_82012 + 1.0))) {
(void)({ const Value t182655 = P15_82004; ({ const Value t182656[] = {Value(({ Value t182657 = add(x_82005, Value((((i_82012 - ((n3_82010 - 1.0) / 2.0)) * num(R5_82006)) * 0.34))); (num(t182657) - (0.3 * num(k_82009))); })), add(y_82007, Value(0.22)), Value((0.6 * num(k_82009))), Value((0.28 * num(k_82009))), col_82008, Value(less(get(P15_82004, NM(265), SITE(121136)), Value(8.0), 1))}; invoke(t182655, NM(113), SITE(121137), t182656, uint32_t(6)); }); });
} }
return undefined;
}
// add10 98077
Value f13538(Value e_82238, Value c2_82230, Value at15_82233) { 
(void)({ const Value t183049 = e_82238; ({ const Value t183050[] = {Value(function(w13539, "", 2, {c2_82230, at15_82233}, 2))}; invoke(t183049, NM(21), SITE(121272), t183050, uint32_t(1)); }); });
(void)({ const Value t183051 = c2_82230; invoke(t183051, NM(185), SITE(121273), nullptr, uint32_t(0)); });
return undefined;
}
// r 98655
Value f13566(double e_82400, double k_82401, double n3_82402) { Globals& G = *now_; 
return ({ const Value t183336[] = {Value((777.0 + n3_82402)), Value(e_82400), Value(k_82401)}; call(G.hash_260, undefined, t183336, uint32_t(3)); });
}
// function 102723
Value w13823(const Call& c) { (void)c;   const Value P15_84076 = c.fn->held_()[0]; const Value W9_84078 = c.fn->held_()[1]; const Value f3_84077 = c.fn->held_()[2];  const Value t187844 = listOf(c[0]); Value t_84084 = element(t187844, 0.0); Value e_84085 = element(t187844, 1.0); 
(void)({ const Value t187845 = P15_84076; ({ const Value t187846[] = {Value(((-1.2) + (num(e_84085) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_84078}; invoke(t187845, NM(113), SITE(123864), t187846, uint32_t(5)); }); });
(void)({ const Value t187847 = P15_84076; ({ const Value t187848[] = {t_84084, Value(((-0.84) + (num(e_84085) * 0.86))), Value(3.08), Value(0.5), ({ const Value t187849[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_84077, undefined, t187849, uint32_t(1)); })}; invoke(t187847, NM(39), SITE(123865), t187848, uint32_t(5)); }); });
return undefined;
}
// cyclists 102836
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value K_84167 = c[0]; Value q2_84168 = c[1]; Value T5_84169 = c[2]; 
double n3_84170 = (2.0 + double(i32((num(({ const Value t188059 = T5_84169; ({ const Value t188060[] = {Value(1.0)}; invoke(t188059, NM(158), SITE(123958), t188060, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_84171 = (less(({ const Value t188061 = T5_84169; ({ const Value t188062[] = {Value(2.0)}; invoke(t188061, NM(158), SITE(123959), t188062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t188066 = listOf(({ const Value t188063[] = {get(K_84167, NM(154), SITE(123960)), Value(6.4), Value(170.0), Value((num(({ const Value t188064 = T5_84169; ({ const Value t188065[] = {Value(3.0)}; invoke(t188064, NM(158), SITE(123961), t188065, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3293, undefined, t188063, uint32_t(5)); })); Value u_84172 = element(t188066, 0.0); Value a2_84173 = element(t188066, 1.0); Value g_84174 = get(get(K_84167, NM(160), SITE(123962)), NM(30), SITE(123963)); Value H6_84175 = get(get(K_84167, NM(150), SITE(123964)), NM(42), SITE(123965));
if (less(a2_84173, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t188068 = get(K_84167, NM(160), SITE(123966)); ({ const double t188067 = (num(g_84174) * num(a2_84173)); set(t188068, NM(30), Value(t188067), SITE(123967)); t188067; }); });
{ double j_84176 = 0.0;
for (; (j_84176 < n3_84170); (j_84176 = (j_84176 + 1.0))) {
(void)({ const Value t188070 = K_84167; ({ const Value t188071[] = {made(SHAPE(1988), {TX(2048), add(Value(700.0), ({ const Value t188072[] = {({ Value t188073 = get(q2_84168, NM(141), SITE(123968)); add(t188073, Value(j_84176)); }), Value(90.0)}; call(G.mod2_3296, undefined, t188072, uint32_t(2)); })), ({ Value t188074 = get(q2_84168, NM(78), SITE(123969)); add(t188074, Value((dir_84171 * (num(u_84172) - (j_84176 * 3.1))))); }), Value(dir_84171), Value((6.4 * dir_84171)), Value(1.8), ({ Value t188075 = listed({TX(879), TX(8881), TX(7541)}); element(t188075, Jmod(j_84176, 3.0)); }), Value(((num(u_84172) - (j_84176 * 3.1)) / 0.34))}), get(q2_84168, NM(139), SITE(123970)), H6_84175}; invoke(t188070, NM(1513), SITE(123971), t188071, uint32_t(3)); }); });
} }
(void)({ const Value t188076 = g_84174; set(get(K_84167, NM(160), SITE(123972)), NM(30), t188076, SITE(123973)); t188076; });
return undefined;
}
// pumpAt 103069
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value K_84271 = c[0]; Value i_84272 = c[1]; Value B13_84273 = c[2]; Value T5_84274 = c[3]; Value x_84275 = c[4]; Value on13_84276 = c[5]; Value at15_84277 = c[6]; 
Value P15_84278 = ({ const Value t188320[] = {K_84271, ({ const Value t188321 = B13_84273; ({ const Value t188322[] = {x_84275}; invoke(t188321, NM(114), SITE(124105), t188322, uint32_t(1)); }); }), ({ const Value t188323 = B13_84273; ({ const Value t188324[] = {Value(0.0), x_84275}; invoke(t188323, NM(271), SITE(124106), t188324, uint32_t(2)); }); }), get(B13_84273, NM(265), SITE(124107)), get(T5_84274, NM(269), SITE(124108))}; call(G.pen6_3233, undefined, t188320, uint32_t(5)); }); double y_84279 = 4.86; double sw_84280 = (0.03 * std::sin(num(add(Value((num(get(K_84271, NM(154), SITE(124109))) * 1.1)), x_84275)))); double low9_84281 = (truthy(at15_84277) ? 1.25 : 2.2);
(void)({ const Value t188325 = P15_84278; ({ const Value t188326[] = {Value((-1.1)), Value((y_84279 - 0.42)), Value(2.2), Value(0.46), ({ const Value t188327 = K_84271; ({ const Value t188328[] = {({ const Value t188329 = K_84271; ({ const Value t188330[] = {({ const Value t188331 = T5_84274; ({ const Value t188332[] = {get(T5_84274, NM(1011), SITE(124110))}; invoke(t188331, NM(794), SITE(124111), t188332, uint32_t(1)); }); }), get(T5_84274, NM(1011), SITE(124112)), Value((0.8 * num(({ const Value t188333[] = {K_84271}; call(G.eve3_3242, undefined, t188333, uint32_t(1)); }))))}; invoke(t188329, NM(264), SITE(124113), t188330, uint32_t(3)); }); })}; invoke(t188327, NM(263), SITE(124114), t188328, uint32_t(1)); }); })}; invoke(t188325, NM(113), SITE(124115), t188326, uint32_t(5)); }); });
(void)({ const Value t188334 = G.HOSE_3416; ({ const Value t188335[] = {Value(function(w13857, "", 2, {at15_84277, Value(low9_84281), P15_84278, Value(y_84279), Value(sw_84280), K_84271, T5_84274}, 2))}; invoke(t188334, NM(21), SITE(124116), t188335, uint32_t(1)); }); });
return undefined;
}
// r 103080
Value f13859(Value n3_84297, Value i_84287) { Globals& G = *now_; 
return ({ const Value t188419[] = {get(i_84287, NM(137), SITE(124164)), n3_84297}; call(G.hash_260, undefined, t188419, uint32_t(2)); });
}
// function 104076
Value w13923(const Call& c) { (void)c;     Value r_84502 = c[0]; 
return listed({r_84502, ({ const Value t188681 = get(r_84502, NM(1328), SITE(124261)); !t188681.none() ? t188681 : Value(1.0); })});
}
// atanh 104280
Value w13942(const Call& c) { (void)c;     Value x_84605 = c[0]; 
return Value((0.5 * std::log(({ Value t188930 = add(Value(1.0), x_84605); (num(t188930) / (1.0 - num(x_84605))); }))));
}
// function 104365
Value w13958(const Call& c) { (void)c;     Value q2_84694 = c[0]; 
return Value(less(element(q2_84694, 5.0), Value(0.12), 1));
}
// function 106537
Value w14114(const Call& c) { (void)c;   const Value s2_85431 = c.fn->held_()[0];  Value g_85432 = c[0]; 
return Value((less(s2_85431, get(g_85432, NM(78), SITE(125261)), 1) && less(s2_85431, get(g_85432, NM(76), SITE(125262)), 0)));
}
// closer 106664
Value w14121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85472 = c[0]; Value F7_85473 = c[1]; 
if (truthy(({ const bool t190262 = less(get(g_85472, NM(139), SITE(125315)), Value(200.0), 0); t190262 ? Value(t190262) : get(F7_85473, NM(98), SITE(125316)); }))) {
return get(g_85472, NM(139), SITE(125317));
}
Value c2_85474 = get(self, NM(160), SITE(125318)); Value w_85475 = get(c2_85474, NM(4), SITE(125319)); double a2_85476 = ({ Value t190263 = get(g_85472, NM(78), SITE(125320)); (num(t190263) - num(get(F7_85473, NM(371), SITE(125321)))); }); Value b_85477 = ({ Value t190264 = get(g_85472, NM(78), SITE(125322)); add(t190264, get(F7_85473, NM(371), SITE(125323))); });
if (truthy(({ const Value t190267 = ({ const Value t190265 = w_85475; ({ const Value t190266[] = {Value((a2_85476 - 900.0)), b_85477, TX(61)}; invoke(t190265, NM(75), SITE(125324), t190266, uint32_t(3)); }); }); ({ const Value t190268[] = {Value(function(w14122, "", 1, {Value(a2_85476)}, 2))}; invoke(t190267, NM(56), SITE(125325), t190268, uint32_t(1)); }); }))) {
return get(g_85472, NM(139), SITE(125326));
}
Value S37_85478 = ({ const Value t190273 = ({ const Value t190271 = ({ const Value t190269 = w_85475; ({ const Value t190270[] = {Value((a2_85476 - 100.0)), add(b_85477, Value(100.0)), TX(204)}; invoke(t190269, NM(75), SITE(125327), t190270, uint32_t(3)); }); }); ({ const Value t190272[] = {Value(function(w14123, "", 1, {g_85472}, 2))}; invoke(t190271, NM(53), SITE(125328), t190272, uint32_t(1)); }); }); ({ const Value t190274[] = {Value(function(w14124, "", 1, {c2_85474}, 2))}; invoke(t190273, NM(16), SITE(125329), t190274, uint32_t(1)); }); });
for (Walk t190275(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t190275.next();) { Value z_85487 = t190275.now();
if (((less(z_85487, Value((num(get(g_85472, NM(139), SITE(125330))) - 20.0)), 0) && !truthy(({ const Value t190276 = S37_85478; ({ const Value t190277[] = {Value(function(w14126, "", 1, {z_85487}, 2))}; invoke(t190276, NM(56), SITE(125331), t190277, uint32_t(1)); }); }))) && !f14125(z_85487, a2_85476, b_85477, c2_85474))) {
return z_85487;
}
}
return get(g_85472, NM(139), SITE(125332));
}
// function 106676
Value w14126(const Call& c) { (void)c;   const Value z_85487 = c.fn->held_()[0];  Value i_85488 = c[0]; 
return Value((equal(get(i_85488, NM(116), SITE(125344)), TX(213)) ? less(z_85487, Value((num(get(i_85488, NM(139), SITE(125342))) - 120.0)), 1) : (std::fabs((num(get(i_85488, NM(139), SITE(125343))) - num(z_85487))) < 42.0)));
}
// ground 106679
Value w14127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85489 = c[0]; Value lat2_85490 = c[1]; 
Value c2_85491 = get(self, NM(160), SITE(125345)); Value p_85492 = ({ Obj* t190289 = object(4); t190289->put(NM(78), X_85489); t190289->put(NM(221), ({ const Value t190290 = get(c2_85491, NM(4), SITE(125346)); ({ const Value t190291[] = {X_85489}; invoke(t190290, NM(42), SITE(125347), t190291, uint32_t(1)); }); })); t190289->put(NM(1698), Value((num(({ const Value t190292[] = {({ const Value t190293 = get(c2_85491, NM(4), SITE(125348)); ({ const Value t190294[] = {X_85489}; invoke(t190293, NM(147), SITE(125349), t190294, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t190292, uint32_t(1)); })) - 30.0))); copyInto(t190289, ({ const Value t190295 = get(c2_85491, NM(153), SITE(125350)); ({ const Value t190296[] = {X_85489, Value(object())}; invoke(t190295, NM(1123), SITE(125351), t190296, uint32_t(2)); }); })); Value{t190289}; }); Value h4_85493 = ({ const Value t190297 = c2_85491; ({ const Value t190298[] = {p_85492, Value((-1.0)), Value((-num(lat2_85490))), X_85489}; invoke(t190297, NM(1203), SITE(125352), t190298, uint32_t(4)); }); }); Value w_85494 = ({ const Value t190299 = c2_85491; ({ const Value t190300[] = {X_85489, ({ const Value t190301 = c2_85491; ({ const Value t190302[] = {p_85492, lat2_85490}; invoke(t190301, NM(1707), SITE(125353), t190302, uint32_t(2)); }); }), h4_85493}; invoke(t190299, NM(1509), SITE(125354), t190300, uint32_t(3)); }); });
return (equal(w_85494, null) ? h4_85493 : Value(Jmax(num(h4_85493), num(w_85494))));
}
// mix33 106765
Value w14141(const Call& c) { (void)c;     Value a2_85597 = c[0]; Value b_85598 = c[1]; Value t_85599 = c[2]; 
return ({ const Value t190447 = a2_85597; ({ const Value t190448[] = {Value(function(w14142, "", 2, {b_85598, t_85599}, 2))}; invoke(t190447, NM(16), SITE(125444), t190448, uint32_t(1)); }); });
}
// front4 107005
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value w_85791 = c[0]; Value X_85792 = c[1]; 
for (Walk t190644(({ const Value t190645[] = {w_85791, X_85792}; call(G.near10_3633, undefined, t190645, uint32_t(2)); })); t190644.next();) { Value t_85793 = t190644.now();
{
double e_85794 = ({ double t190646 = (num(X_85792) - num(get(t_85793, NM(78), SITE(125578)))); Jmin(t190646, (num(get(t_85793, NM(76), SITE(125579))) - num(X_85792))); });
if (((e_85794 < 0.0) && (e_85794 >= ((-G.RUN3_3625) - 0.01)))) {
return Value(e_85794);
}
}
}
return null;
}
// straw 108560
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K_86418 = c[0]; Value a2_86419 = c[1]; Value b_86420 = c[2]; 
{ double X_86421 = (std::ceil((num(a2_86419) / 1.1)) * 1.1);
for (; less(Value(X_86421), b_86420, 0); (void)(X_86421 = (X_86421 + 1.1))) {
for (Walk t191855(listed({Value(0.0), Value(0.46)})); t191855.next();) { Value y_86422 = t191855.now();
{
double e_86423 = (truthy(y_86422) ? 0.5 : 0.0); Value c2_86424 = ({ const Value t191856[] = {get(G.C2_3670, NM(3183), SITE(126169)), Value((0.84 + (0.26 * num(({ const Value t191857[] = {Value(79.0), Value(Jround((X_86421 * 10.0))), add(get(K_86418, NM(78), SITE(126170)), Value(2.0)), y_86422}; call(G.hash_260, undefined, t191857, uint32_t(4)); })))))}; call(G.dim8_3669, undefined, t191856, uint32_t(2)); });
(void)({ const Value t191858 = K_86418; ({ const Value t191859[] = {Value((X_86421 + e_86423)), Value(((X_86421 + e_86423) + 1.06)), y_86422, add(y_86422, Value(0.44)), Value(0.06), ({ const Value t191860[] = {c2_86424, Value(0.9)}; call(G.dim8_3669, undefined, t191860, uint32_t(2)); })}; invoke(t191858, NM(367), SITE(126171), t191859, uint32_t(6)); }); });
(void)({ const Value t191861 = K_86418; ({ const Value t191862[] = {Value((X_86421 + e_86423)), Value(((X_86421 + e_86423) + 1.06)), Value(0.06), Value(0.52), add(y_86422, Value(0.44)), add(y_86422, Value(0.44)), ({ const Value t191863[] = {c2_86424, Value(1.1)}; call(G.dim8_3669, undefined, t191863, uint32_t(2)); })}; invoke(t191861, NM(445), SITE(126172), t191862, uint32_t(7)); }); });
for (Walk t191864(listed({Value(0.12), Value(0.3)})); t191864.next();) { Value q2_86425 = t191864.now();
(void)({ const Value t191865 = K_86418; ({ const Value t191866[] = {Value((X_86421 + e_86423)), Value(((X_86421 + e_86423) + 1.06)), add(y_86422, q2_86425), add(add(y_86422, q2_86425), Value(0.025)), Value(0.05), ({ const Value t191867[] = {c2_86424, Value(0.66)}; call(G.dim8_3669, undefined, t191867, uint32_t(2)); })}; invoke(t191865, NM(367), SITE(126173), t191866, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// up 108991
Value w14305(const Call& c) { (void)c;      
return TX(8922);
}
// function 111053
Value w14431(const Call& c) { (void)c;   const Value s2_87269 = c.fn->held_()[0];  Value q2_87271 = c[0]; 
return Value((less(s2_87269, Value((num(get(q2_87271, NM(126), SITE(127464))) - 2.0)), 1) && less(s2_87269, add(get(q2_87271, NM(127), SITE(127465)), Value(2.0)), 0)));
}
// function 111705
Value w14602(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88151 = c[0]; 
return add(({ const Value t195348[] = {f3_88151}; call(o_88144, undefined, t195348, uint32_t(1)); }), Value(0.9));
}
// function 111707
Value w14603(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88153 = c[0]; 
return add(({ const Value t195349[] = {f3_88153}; call(o_88144, undefined, t195349, uint32_t(1)); }), e_88152);
}
// function 111794
Value w14635(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0];  Value f3_88312 = c[0]; 
return Value((num(({ const Value t195516[] = {f3_88312}; call(o_88300, undefined, t195516, uint32_t(1)); })) - 3.4));
}
// P15 111814
Value f14638(double e_88342, double r_88343, double u_88344, Value pt_88337, Value f3_88338, Value o_88339, Value Q6_88327, Value wd_88331) { 
Value p_88345 = ({ const Value t195535[] = {f3_88338, add(add(o_88339, Value((num(get(Q6_88327, NM(115), SITE(128315))) * 9.0))), Value(((std::sin(e_88342) * r_88343) * 24.0))), Value(u_88344)}; call(pt_88337, undefined, t195535, uint32_t(3)); }); double d_88346 = (((std::cos(e_88342) * r_88343) * num(wd_88331)) * 1.15);
return listed({({ Value t195536 = element(p_88345, 0.0); add(t195536, Value((num(get(f3_88338, NM(146), SITE(128316))) * d_88346))); }), element(p_88345, 1.0), Value(({ Value t195537 = element(p_88345, 2.0); (num(t195537) - (num(get(f3_88338, NM(160), SITE(128317))) * d_88346)); }))});
}
// ccw 112650
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value p_88706 = c[0]; 
return (less(({ const Value t196131[] = {p_88706}; call(G.area4_3788, undefined, t196131, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t196130 = ({ const Value t196129 = p_88706; invoke(t196129, NM(232), SITE(128920), nullptr, uint32_t(0)); }); invoke(t196130, NM(222), SITE(128921), nullptr, uint32_t(0)); }) : p_88706);
}
// barrier 113641
Value w14751(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_7222;
}
// bi 113918
Value w14782(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// clear 114037
Value w14791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196443 = get(self, NM(766), SITE(129170)); ({ const Value t196444[] = {Value(0.0)}; invoke(t196443, NM(182), SITE(129171), t196444, uint32_t(1)); }); });
(void)({ const Value t196445 = get(self, NM(1130), SITE(129172)); ({ const Value t196446[] = {Value(0.0)}; invoke(t196445, NM(182), SITE(129173), t196446, uint32_t(1)); }); });
(void)({ const Value t196447 = get(self, NM(644), SITE(129174)); ({ const Value t196448[] = {Value(0.0)}; invoke(t196447, NM(182), SITE(129175), t196448, uint32_t(1)); }); });
(void)({ const double t196451 = ({ const double t196450 = ({ const double t196449 = 0.0; set(self, NM(3232), Value(t196449), SITE(129176)); t196449; }); set(self, NM(3233), Value(t196450), SITE(129177)); t196450; }); set(self, NM(2625), Value(t196451), SITE(129178)); t196451; });
(void)({ const Value t196452 = get(self, NM(563), SITE(129179)); ({ const Value t196453[] = {Value(0.0)}; invoke(t196452, NM(182), SITE(129180), t196453, uint32_t(1)); }); });
return undefined;
}
// lowAt 115892
Value w14876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89204 = c[0]; Value o_89205 = c[1]; 
double x_89206 = (num(add(s2_89204, ({ const Value t197368 = self; ({ const Value t197369[] = {s2_89204, o_89205}; invoke(t197368, NM(2479), SITE(129823), t197369, uint32_t(2)); }); }))) / 100.0); double i_89207 = std::floor(x_89206);
return ({ const Value t197370[] = {({ const Value t197371 = self; ({ const Value t197372[] = {Value((i_89207 * 100.0))}; invoke(t197371, NM(3256), SITE(129824), t197372, uint32_t(1)); }); }), ({ const Value t197373 = self; ({ const Value t197374[] = {Value(((i_89207 * 100.0) + 100.0))}; invoke(t197373, NM(3256), SITE(129825), t197374, uint32_t(1)); }); }), Value((x_89206 - i_89207))}; call(G.mix3_257, undefined, t197370, uint32_t(3)); });
}
// even 115952
Value w14883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89261 = c[0]; Value side7_89262 = c[1]; Value o_89263 = c[2]; 
Value v_89264 = ({ const Value t197468 = self; ({ const Value t197469[] = {i_89261, side7_89262, o_89263}; invoke(t197468, NM(2145), SITE(129893), t197469, uint32_t(3)); }); });
if (equal(element(v_89264, 3.0), null)) {
{
Value a2_89265 = ({ Value t197474 = element(({ const Value t197470 = self; ({ const Value t197471[] = {Value((num(i_89261) - 1.0)), side7_89262, o_89263}; invoke(t197470, NM(2145), SITE(129894), t197471, uint32_t(3)); }); }), 0.0); add(t197474, element(({ const Value t197472 = self; ({ const Value t197473[] = {add(i_89261, Value(1.0)), side7_89262, o_89263}; invoke(t197472, NM(2145), SITE(129895), t197473, uint32_t(3)); }); }), 0.0)); }); Value b_89266 = ({ Value t197479 = element(({ const Value t197475 = self; ({ const Value t197476[] = {Value((num(i_89261) - 2.0)), side7_89262, o_89263}; invoke(t197475, NM(2145), SITE(129896), t197476, uint32_t(3)); }); }), 0.0); add(t197479, element(({ const Value t197477 = self; ({ const Value t197478[] = {add(i_89261, Value(2.0)), side7_89262, o_89263}; invoke(t197477, NM(2145), SITE(129897), t197478, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t197481 = (num(add(Value(({ double t197480 = (3.0 * num(element(v_89264, 0.0))); (t197480 + (2.0 * num(a2_89265))); })), b_89266)) / 9.0); put(v_89264, Value(3.0), Value(t197481)); t197481; });
}
}
return element(v_89264, 3.0);
}
// yields 115999
Value w14889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89293 = c[0]; Value side7_89294 = c[1]; Value o_89295 = c[2]; Value h4_89296 = c[3]; Value t197532 = c[4]; if (t197532.undef()) t197532 = Value(std::fabs(num(({ const Value t197533[] = {p_89293, Value((num(side7_89294) * num(o_89295)))}; call(G.bow2_3475, undefined, t197533, uint32_t(2)); })))); Value r_89297 = t197532; 
if (truthy(({ const bool t197534 = (less(o_89295, Value(500.0), 0) || less(r_89297, Value(450.0), 0)); t197534 ? Value(t197534) : get(get(self, NM(4), SITE(129932)), NM(123), SITE(129933)); }))) {
return h4_89296;
}
const Value t197537 = listOf(({ const Value t197535 = get(self, NM(153), SITE(129934)); ({ const Value t197536[] = {get(p_89293, NM(78), SITE(129935)), Value((num(side7_89294) * num(r_89297)))}; invoke(t197535, NM(975), SITE(129936), t197536, uint32_t(2)); }); })); Value x_89298 = element(t197537, 0.0); Value z_89299 = element(t197537, 2.0); double i0_89300 = Jmax(0.0, std::ceil(({ double t197539 = ({ Value t197538 = get(p_89293, NM(78), SITE(129937)); (num(t197538) - G.REACH8_3957); }); (t197539 / G.KNOT_3470); }))); double i1_89301 = std::floor(({ Value t197541 = ({ Value t197540 = get(p_89293, NM(78), SITE(129938)); add(t197540, Value(G.REACH8_3957)); }); (num(t197541) / G.KNOT_3470); }));
double u_89302 = 0.0; double at15_89303 = 0.0; double near13_89304 = 1000000000.0;
{ double i_89311 = i0_89300;
for (; (i_89311 <= i1_89301); (i_89311 = (i_89311 + 1.0))) {
{
Value q3_89312 = ({ const Value t197543 = get(self, NM(153), SITE(129939)); ({ const Value t197544[] = {Value(i_89311)}; invoke(t197543, NM(1765), SITE(129940), t197544, uint32_t(1)); }); }); double d_89313 = ({ double t197545 = (num(element(q3_89312, 0.0)) - num(x_89298)); Jhypot(t197545, (num(element(q3_89312, 1.0)) - num(z_89299))); });
if (less(Value(d_89313), r_89297, 1)) {
continue;
}
double v_89314 = ({ Value t197551 = ({ const Value t197546[] = {Value(((num(r_89297) - d_89313) / num(r_89297))), Value(0.02), Value(0.25)}; call(G.ease_259, undefined, t197546, uint32_t(3)); }); (num(t197551) * num(({ const Value t197547[] = {Value(({ double t197550 = G.REACH8_3957; (t197550 - std::fabs(({ double t197549 = ({ double t197548 = i_89311; (t197548 * G.KNOT_3470); }); (t197549 - num(get(p_89293, NM(78), SITE(129941)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_259, undefined, t197547, uint32_t(3)); }))); });
if (((v_89314 > u_89302) || ((v_89314 == u_89302) && (d_89313 < near13_89304)))) {
{
(void)(u_89302 = v_89314);
(void)(at15_89303 = ({ double t197552 = i_89311; (t197552 * G.KNOT_3470); }));
(void)(near13_89304 = d_89313);
}
}
}
} }
if ((u_89302 <= 0.0)) {
return h4_89296;
}
const Value t197555 = listOf(({ const Value t197553 = get(self, NM(153), SITE(129942)); ({ const Value t197554[] = {x_89298, z_89299, Value(at15_89303)}; invoke(t197553, NM(2386), SITE(129943), t197554, uint32_t(3)); }); })); Value s2_89305 = element(t197555, 0.0); Value l_89306 = element(t197555, 1.0); Value q2_89307 = ({ const Value t197556 = self; ({ const Value t197557[] = {s2_89305, G.EMPTY_3959}; invoke(t197556, NM(194), SITE(129944), t197557, uint32_t(2)); }); }); double k_89308 = (less(l_89306, Value(0.0), 0) ? (-1.0) : 1.0); double e_89309 = (k_89308 * Jmin(std::fabs(num(({ const Value t197558[] = {q2_89307, l_89306}; call(G.unbow_3477, undefined, t197558, uint32_t(2)); }))), 4000.0)); double g_89310 = (({ Value t197564 = get(q2_89307, NM(221), SITE(129945)); Jmin(num(t197564), num(({ const Value t197559 = self; ({ const Value t197560[] = {({ Obj* t197561 = object(2); copyInto(t197561, q2_89307); t197561->put(NM(78), s2_89305); Value{t197561}; }), Value(k_89308), Value(std::fabs(e_89309)), ({ const Value t197562 = self; ({ const Value t197563[] = {q2_89307, Value(e_89309)}; invoke(t197562, NM(1707), SITE(129946), t197563, uint32_t(2)); }); })}; invoke(t197559, NM(3262), SITE(129947), t197560, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_89296, Value(g_89310), 1) ? ({ const Value t197565[] = {h4_89296, Value(g_89310), Value(u_89302)}; call(G.mix3_257, undefined, t197565, uint32_t(3)); }) : h4_89296);
}
// linesOf 116082
Value w14900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89373 = c[0]; 
Value L3_89374 = ({ const Value t197669 = self; Value t197668 = get(t197669, NM(3265), SITE(130036)); if (t197668.none()) { t197668 = construct(global(NM(423), SITE(130038)), nullptr, uint32_t(0)); set(t197669, NM(3265), t197668, SITE(130037)); } t197668; });
Value q2_89375 = ({ const Value t197670 = L3_89374; ({ const Value t197671[] = {k_89373}; invoke(t197670, NM(197), SITE(130039), t197671, uint32_t(1)); }); });
if (truthy(q2_89375)) {
return q2_89375;
}
if (less(get(L3_89374, NM(198), SITE(130040)), Value(160.0), 1)) {
(void)({ const Value t197672 = L3_89374; invoke(t197672, NM(199), SITE(130041), nullptr, uint32_t(0)); });
}
double S03_89376 = (num(k_89373) * G.PIECE_3950); Value l_89377 = Value(array());
{ double i_89381 = 0.0;
for (; (i_89381 <= 10.0); (i_89381 = (i_89381 + 1.0))) {
(void)({ const Value t197674 = l_89377; ({ const Value t197675[] = {Value((S03_89376 + (i_89381 * 10.0)))}; invoke(t197674, NM(2), SITE(130042), t197675, uint32_t(1)); }); });
} }
for (Walk t197676(({ const Value t197677 = self; ({ const Value t197678[] = {Value(S03_89376), Value(G.PIECE_3950), Value(true)}; invoke(t197677, NM(1151), SITE(130043), t197678, uint32_t(3)); }); })); t197676.next();) { Value s2_89382 = t197676.now();
if ((less(s2_89382, Value((S03_89376 + 0.005)), 1) && less(s2_89382, Value(((S03_89376 + G.PIECE_3950) - 0.005)), 0))) {
(void)({ const Value t197679 = l_89377; ({ const Value t197680[] = {s2_89382}; invoke(t197679, NM(2), SITE(130044), t197680, uint32_t(1)); }); });
}
}
(void)({ const Value t197681 = l_89377; ({ const Value t197682[] = {Value(function(w14901, "", 2, {}, 2))}; invoke(t197681, NM(68), SITE(130045), t197682, uint32_t(1)); }); });
{ double i_89385 = (num(lengthOf(l_89377, SITE(130046))) - 2.0);
for (; (i_89385 > 0.0); (i_89385 = (i_89385 - 1.0))) {
if ((({ Value t197684 = element(l_89377, (i_89385 + 1.0)); (num(t197684) - num(element(l_89377, i_89385))); }) < 0.000001)) {
(void)({ const Value t197685 = l_89377; ({ const Value t197686[] = {Value(i_89385), Value(1.0)}; invoke(t197685, NM(344), SITE(130047), t197686, uint32_t(2)); }); });
}
} }
Value out10_89378 = made(SHAPE(2067), {({ const Value t197687 = get(self, NM(4), SITE(130048)); ({ const Value t197688[] = {Value((S03_89376 - 700.0)), Value(((S03_89376 + G.PIECE_3950) + 700.0))}; invoke(t197687, NM(75), SITE(130049), t197688, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D10_89379 = ({ const Value t197689 = self; ({ const Value t197690[] = {k_89373}; invoke(t197689, NM(3266), SITE(130050), t197690, uint32_t(1)); }); }); double n3_89380 = (num(lengthOf(l_89377, SITE(130051))) - 1.0);
(void)({ const Value t197691 = L3_89374; ({ const Value t197692[] = {k_89373, (q2_89375 = ({ const Value t197693 = l_89377; ({ const Value t197694[] = {Value(function(w14902, "", 2, {out10_89378, D10_89379, k_89373, Value(n3_89380), self}, 2))}; invoke(t197693, NM(16), SITE(130052), t197694, uint32_t(1)); }); }))}; invoke(t197691, NM(200), SITE(130053), t197692, uint32_t(2)); }); });
if (truthy(({ const Value t197695 = self; invoke(t197695, NM(2818), SITE(130054), nullptr, uint32_t(0)); }))) {
{
Value far7_89388 = ({ const Value t197696[] = {D10_89379}; call(G.outer_3960, undefined, t197696, uint32_t(1)); });
Value lo_89389 = element(q2_89375, 0.0);
{ double i_89390 = 1.0;
for (; (i_89390 <= n3_89380); (i_89390 = (i_89390 + 1.0))) {
if (truthy(({ const Value t197698[] = {Value((num(get(({ Value t197699 = q2_89375; element(t197699, i_89390); }), NM(78), SITE(130055))) - S03_89376))}; call(G.onGrid_3961, undefined, t197698, uint32_t(1)); }))) {
{
for (Walk t197700(q2_89375); t197700.next();) { Value e_89391 = t197700.now();
if ((({ Value t197701 = get(e_89391, NM(78), SITE(130056)); less(t197701, get(lo_89389, NM(78), SITE(130057)), 1); }) && ({ Value t197703 = get(e_89391, NM(78), SITE(130058)); less(t197703, get(({ Value t197702 = q2_89375; element(t197702, i_89390); }), NM(78), SITE(130059)), 0); }))) {
{
(void)({ const Value t197704 = lo_89389; set(e_89391, NM(608), t197704, SITE(130060)); t197704; });
(void)({ const Value t197706 = ({ Value t197705 = q2_89375; element(t197705, i_89390); }); set(e_89391, NM(609), t197706, SITE(130061)); t197706; });
(void)({ const double t197711 = ({ double t197710 = ({ Value t197707 = get(e_89391, NM(78), SITE(130062)); (num(t197707) - num(get(lo_89389, NM(78), SITE(130063)))); }); (t197710 / ({ Value t197709 = get(({ Value t197708 = q2_89375; element(t197708, i_89390); }), NM(78), SITE(130064)); (num(t197709) - num(get(lo_89389, NM(78), SITE(130065)))); })); }); set(e_89391, NM(569), Value(t197711), SITE(130066)); t197711; });
(void)({ const Value t197712 = far7_89388; set(e_89391, NM(363), t197712, SITE(130067)); t197712; });
}
}
}
(void)(lo_89389 = ({ Value t197713 = q2_89375; element(t197713, i_89390); }));
}
}
} }
}
}
return q2_89375;
}
// x 116487
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value e_89796 = c[0]; 
return ({ const Value t198779[] = {get(e_89796, NM(78), SITE(131015))}; call(G.toFro3_3986, undefined, t198779, uint32_t(1)); });
}
// P15 117073
Value f15077(Value X_90322, double k_90323, Value C6_90212, Value at15_90204, Value side7_90224, Value q2_90305) { 
Value p_90324 = ({ const Value t199539[] = {X_90322}; call(C6_90212, undefined, t199539, uint32_t(1)); });
return ({ const Value t199540[] = {p_90324, Value((num(side7_90224) * ({ double t199541 = (num(f15075(p_90324, side7_90224)) - 0.05); (t199541 + ((f15074(X_90322, q2_90305) + 0.05) * k_90323)); }))), add(get(p_90324, NM(221), SITE(131655)), Value(0.015))}; call(at15_90204, undefined, t199540, uint32_t(3)); });
}
// function 117102
Value w15086(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0];  Value q3_90393 = c[0]; 
return Value((less(X_90366, add(get(q3_90393, NM(78), SITE(131782)), Value(60.0)), 1) && less(X_90366, Value((num(get(q3_90393, NM(76), SITE(131783))) - 60.0)), 0)));
}
// stand6 119732
Value w15271(const Call& c) { (void)c;     Value h4_91515 = c[0]; Value low9_91516 = c[1]; 
Value y02_91517 = element(get(h4_91515, NM(431), SITE(134468)), 0.0); Value F7_91518 = ({ Value t202226 = get(h4_91515, NM(431), SITE(134469)); element(t202226, ({ double t202225 = (num(lengthOf(get(h4_91515, NM(431), SITE(134470)), SITE(134471))) - 1.0); Jmin(t202225, Jmax(0.0, Jround((num(get(h4_91515, NM(209), SITE(134472))) * 20.0)))); })); });
Value b_91520 = get(h4_91515, NM(653), SITE(134473)); Value a2_91521 = Value(0.3);
{ double i_91526 = 0.0;
for (; (i_91526 < 9.0); (i_91526 = (i_91526 + 1.0))) {
{
(void)(a2_91521 = ({ double t202230 = ({ double t202228 = Jmin(Jmax(0.15, f15272(0.37, b_91520, h4_91515, y02_91517)), 0.34); double t202229 = f15272(0.13, b_91520, h4_91515, y02_91517); Jmax(Jmax(t202228, t202229), ((0.15 * num(low9_91516)) + 0.02)); }); add(Value(t202230), get(h4_91515, NM(664), SITE(134474))); }));
(void)(b_91520 = Value(({ Value t202232 = get(h4_91515, NM(653), SITE(134475)); Jmin(num(t202232), (({ double t202231 = ((num(add(a2_91521, y02_91517)) - num(F7_91518)) / num(low9_91516)); (t202231 - num(get(h4_91515, NM(209), SITE(134476)))); }) - 0.05)); })));
}
} }
return listed({({ Value t202233 = get(h4_91515, NM(139), SITE(134477)); add(t202233, b_91520); }), add(y02_91517, a2_91521)});
}
// ears2 119871
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91629 = c[0]; Value x_91630 = c[1]; Value y_91631 = c[2]; Value t202395 = c[3]; if (t202395.undef()) t202395 = Value(17.0); Value w_91632 = t202395; Value t202396 = c[4]; if (t202396.undef()) t202396 = Value(12.0); Value h4_91633 = t202396; Value t202397 = c[5]; if (t202397.undef()) t202397 = TX(2581); Value col_91634 = t202397; Value t202398 = c[6]; if (t202398.undef()) t202398 = Value(false); Value back5_91635 = t202398; 
(void)({ const Value t202399 = P15_91629; ({ const Value t202400[] = {glue({TX(260), Value((num(x_91630) - 5.0)), TX(1), Value((num(y_91631) - (num(h4_91633) * 0.4))), TX(241), add(x_91630, Value(5.0)), TX(1), Value((num(y_91631) - (num(h4_91633) * 0.1)))}), Value(3.4), TX(2581), Value(1.0)}; invoke(t202399, NM(570), SITE(134525), t202400, uint32_t(4)); }); });
Value d_91636 = ({ const Value t202401[] = {listed({add(x_91630, Value(2.0)), Value((num(y_91631) - (num(h4_91633) / 2.0))), Value(4.0)}), listed({add(x_91630, w_91632), Value(((num(y_91631) - (num(h4_91633) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_91630, w_91632)) - 1.0)), add(y_91631, Value((num(h4_91633) / 2.0))), Value(4.0)}), listed({add(x_91630, Value(2.0)), Value((num(add(y_91631, Value((num(h4_91633) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_4024, undefined, t202401, uint32_t(4)); });
(void)({ const Value t202402 = P15_91629; ({ const Value t202403[] = {d_91636, col_91634}; invoke(t202402, NM(127), SITE(134526), t202403, uint32_t(2)); }); });
(void)({ const Value t202404 = P15_91629; ({ const Value t202405[] = {d_91636, Value((num(y_91631) - (num(h4_91633) / 2.0))), add(y_91631, Value((num(h4_91633) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t202404, NM(1869), SITE(134527), t202405, uint32_t(4)); }); });
if (truthy(back5_91635)) {
(void)({ const Value t202406 = P15_91629; ({ const Value t202407[] = {({ const Value t202408[] = {listed({add(x_91630, Value(4.0)), Value(((num(y_91631) - (num(h4_91633) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_91630, w_91632)) - 2.0)), Value(((num(y_91631) - (num(h4_91633) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_91630, w_91632)) - 3.0)), Value((num(add(y_91631, Value((num(h4_91633) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_91630, Value(4.0)), Value((num(add(y_91631, Value((num(h4_91633) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_4024, undefined, t202408, uint32_t(4)); }), Value((num(y_91631) - (num(h4_91633) / 2.0))), add(y_91631, Value((num(h4_91633) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t202406, NM(1869), SITE(134528), t202407, uint32_t(4)); }); });
}
return undefined;
}
// vanface 120596
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91769 = c[0]; Value t202962 = c[1]; if (t202962.undef()) t202962 = Value(88.0); Value W9_91770 = t202962; 
(void)({ Value t202964 = ({ const Value t202963[] = {listed({Value((num(W9_91770) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_91770) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_91770, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_91770) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_91770) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_4024, undefined, t202963, uint32_t(5)); }); double t202965 = (num(W9_91770) - 18.0); f4912(P15_91769, t202964, Value(76.0), Value(104.0), Value(t202965), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202966 = P15_91769; ({ const Value t202967[] = {TX(1937), ({ const Value t202968[] = {listed({Value((num(W9_91770) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_91770, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_91770, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_91770, Value(100.0), Value(3.0)})}; call(G.pp_4024, undefined, t202968, uint32_t(4)); })}; invoke(t202966, NM(287), SITE(134703), t202967, uint32_t(2)); }); });
return undefined;
}
// face 121266
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91870 = c[0]; 
(void)({ const Value t203747 = P15_91870; ({ const Value t203748[] = {({ const Value t203749[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4025, undefined, t203749, uint32_t(4)); }), TX(2632)}; invoke(t203747, NM(202), SITE(134913), t203748, uint32_t(2)); }); });
return undefined;
}
// back 121830
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91961 = c[0]; 
(void)({ const Value t204431[] = {P15_91961, TX(9141)}; call(G.line5_4048, undefined, t204431, uint32_t(2)); });
(void)({ const Value t204432 = P15_91961; ({ const Value t204433[] = {({ const Value t204434[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_4027, undefined, t204434, uint32_t(5)); }), TX(356), Value(0.7)}; invoke(t204432, NM(202), SITE(135108), t204433, uint32_t(3)); }); });
(void)({ const Value t204435 = P15_91961; ({ const Value t204436[] = {({ const Value t204437[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx2_4025, undefined, t204437, uint32_t(5)); }), TX(363), Value(0.85)}; invoke(t204435, NM(202), SITE(135109), t204436, uint32_t(3)); }); });
(void)({ const Value t204438[] = {P15_91961, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(9142), Value(true), Value(3.0), TX(8997)}; call(G.lam_7252, undefined, t204438, uint32_t(6)); });
(void)({ const Value t204439 = P15_91961; ({ const Value t204440[] = {TX(362), ({ const Value t204441[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx2_4025, undefined, t204441, uint32_t(5)); })}; invoke(t204439, NM(287), SITE(135110), t204440, uint32_t(2)); }); });
(void)({ const Value t204442 = P15_91961; ({ const Value t204443[] = {({ const Value t204444[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx2_4025, undefined, t204444, uint32_t(5)); }), TX(8997)}; invoke(t204442, NM(127), SITE(135111), t204443, uint32_t(2)); }); });
return undefined;
}
// bars3 123426
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92295 = c[0]; Value y_92296 = c[1]; Value w_92297 = c[2]; Value t206042 = c[3]; if (t206042.undef()) t206042 = Value(118.0); Value m3_92298 = t206042; 
(void)({ const Value t206043 = P15_92295; ({ const Value t206044[] = {glue({TX(260), Value((-num(w_92297))), TX(1), y_92296, TX(9235), Value((num(y_92296) - 3.0)), TX(9236), Value((num(y_92296) - 3.0)), TX(241), w_92297, TX(1), y_92296}), Value(3.0), TX(2581), Value(1.0)}; invoke(t206043, NM(204), SITE(135626), t206044, uint32_t(4)); }); });
if (truthy(m3_92298)) {
{
(void)({ const Value t206045 = P15_92295; ({ const Value t206046[] = {glue({TX(260), Value((num(w_92297) * 0.74)), TX(1), y_92296, TX(241), Value((num(w_92297) * 0.92)), TX(1), Value((num(m3_92298) - 4.0))}), Value(1.6), TX(2581), Value(1.0)}; invoke(t206045, NM(570), SITE(135627), t206046, uint32_t(4)); }); });
(void)({ const Value t206047 = P15_92295; ({ const Value t206048[] = {({ const Value t206049[] = {Value((num(w_92297) * 0.98)), m3_92298, Value(6.4), Value(4.4)}; call(G.ov2_4026, undefined, t206049, uint32_t(4)); }), TX(2581)}; invoke(t206047, NM(127), SITE(135628), t206048, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 124458
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92477 = c[0]; 
(void)({ const Value t207303 = P15_92477; ({ const Value t207304[] = {({ const Value t207305[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4025, undefined, t207305, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207303, NM(202), SITE(136077), t207304, uint32_t(3)); }); });
return undefined;
}
// function 124542
Value w15637(const Call& c) { (void)c;   const Value P15_92497 = c.fn->held_()[0];   
return f4947(P15_92497, 138.0, 150.0, 80.0);
}
// bonnet 124905
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92588 = c[0]; 
Value d_92589 = ({ const Value t207885[] = {TX(9409)}; call(G.s_4156, undefined, t207885, uint32_t(1)); });
(void)({ const Value t207886 = P15_92588; ({ const Value t207887[] = {d_92589}; invoke(t207886, NM(202), SITE(136265), t207887, uint32_t(1)); }); });
(void)({ const Value t207888 = P15_92588; ({ const Value t207889[] = {d_92589, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t207888, NM(266), SITE(136266), t207889, uint32_t(4)); }); });
(void)({ const Value t207890 = P15_92588; ({ const Value t207891[] = {({ const Value t207892[] = {TX(9410)}; call(G.s_4156, undefined, t207892, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t207890, NM(204), SITE(136267), t207891, uint32_t(4)); }); });
(void)({ const Value t207893 = P15_92588; ({ const Value t207894[] = {({ const Value t207895[] = {TX(9411)}; call(G.s_4156, undefined, t207895, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t207893, NM(204), SITE(136268), t207894, uint32_t(4)); }); });
return undefined;
}
// bonnet 125648
Value w15698(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92759 = c[0]; 
Value d_92760 = ({ const Value t209467[] = {TX(9769)}; call(G.s_4156, undefined, t209467, uint32_t(1)); });
(void)({ const Value t209468 = P15_92759; ({ const Value t209469[] = {d_92760}; invoke(t209468, NM(202), SITE(136797), t209469, uint32_t(1)); }); });
(void)({ const Value t209470 = P15_92759; ({ const Value t209471[] = {d_92760, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209470, NM(266), SITE(136798), t209471, uint32_t(4)); }); });
return undefined;
}
// draw 125734
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92786 = c[0]; 
Value T5_92787 = ({ const Value t209666[] = {TX(9811)}; call(G.m_4157, undefined, t209666, uint32_t(1)); }); Value c2_92788 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t209667 = P15_92786; ({ const Value t209668[] = {T5_92787, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t209667, NM(204), SITE(136866), t209668, uint32_t(4)); }); });
(void)({ const Value t209669 = P15_92786; ({ const Value t209670[] = {T5_92787, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209669, NM(204), SITE(136867), t209670, uint32_t(4)); }); });
for (Walk t209671(listed({Value((-1.0)), Value(1.0)})); t209671.next();) { Value k_92789 = t209671.now();
(void)({ const Value t209672 = P15_92786; ({ const Value t209673[] = {glue({TX(260), Value((num(k_92789) * 18.1)), TX(9812), Value((num(k_92789) * 21.0)), TX(9813)}), Value(0.3), TX(242), Value(0.7)}; invoke(t209672, NM(204), SITE(136868), t209673, uint32_t(4)); }); });
}
for (Walk t209674(listed({Value((-1.0)), Value(1.0)})); t209674.next();) { Value k_92790 = t209674.now();
{

(void)({ const Value t209675 = P15_92786; ({ const Value t209676[] = {f15702(TX(9814), k_92790), c2_92788}; invoke(t209675, NM(202), SITE(136869), t209676, uint32_t(2)); }); });
(void)({ const Value t209677 = P15_92786; ({ const Value t209678[] = {f15702(TX(9814), k_92790), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t209677, NM(266), SITE(136870), t209678, uint32_t(4)); }); });
(void)({ const Value t209679 = P15_92786; ({ const Value t209680[] = {f15702(TX(9815), k_92790), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209679, NM(202), SITE(136871), t209680, uint32_t(2)); }); });
(void)({ const Value t209681 = P15_92786; ({ const Value t209682[] = {({ const Value t209683[] = {Value((num(k_92790) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_4160, undefined, t209683, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209681, NM(202), SITE(136872), t209682, uint32_t(2)); }); });
(void)({ const Value t209684 = P15_92786; ({ const Value t209685[] = {glue({TX(260), Value((num(k_92790) * 14.6)), TX(9816)}), Value(0.3), TX(242), Value(0.9)}; invoke(t209684, NM(204), SITE(136873), t209685, uint32_t(4)); }); });
(void)({ const Value t209686 = P15_92786; ({ const Value t209687[] = {glue({TX(260), Value(((num(k_92790) * 12.0) - 0.8)), TX(9817)}), Value(0.4), TX(2619), Value(0.8)}; invoke(t209686, NM(204), SITE(136874), t209687, uint32_t(4)); }); });
}
}
(void)({ const Value t209688 = P15_92786; ({ const Value t209689[] = {({ const Value t209690[] = {TX(9818)}; call(G.s_4156, undefined, t209690, uint32_t(1)); }), c2_92788}; invoke(t209688, NM(202), SITE(136875), t209689, uint32_t(2)); }); });
(void)({ const Value t209691 = P15_92786; ({ const Value t209692[] = {({ const Value t209693[] = {TX(9819)}; call(G.s_4156, undefined, t209693, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209691, NM(202), SITE(136876), t209692, uint32_t(2)); }); });
(void)({ const Value t209694 = P15_92786; ({ const Value t209695[] = {({ const Value t209696[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4159, undefined, t209696, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t209694, NM(202), SITE(136877), t209695, uint32_t(2)); }); });
(void)({ const Value t209697 = P15_92786; ({ const Value t209698[] = {({ const Value t209699[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4159, undefined, t209699, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t209697, NM(266), SITE(136878), t209698, uint32_t(4)); }); });
(void)({ const Value t209700 = P15_92786; ({ const Value t209701[] = {({ const Value t209702[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4159, undefined, t209702, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t209700, NM(204), SITE(136879), t209701, uint32_t(4)); }); });
(void)({ const Value t209703 = P15_92786; ({ const Value t209704[] = {({ const Value t209705[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring4_4159, undefined, t209705, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t209703, NM(204), SITE(136880), t209704, uint32_t(4)); }); });
(void)({ const Value t209706 = P15_92786; ({ const Value t209707[] = {TX(9820), Value(0.3), TX(263), Value(0.2)}; invoke(t209706, NM(204), SITE(136881), t209707, uint32_t(4)); }); });
return undefined;
}
// rear 127874
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93406 = c[0]; 
(void)({ const Value t213988 = P15_93406; ({ const Value t213989[] = {({ const Value t213990[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_4186, undefined, t213990, uint32_t(4)); }), TX(242)}; invoke(t213988, NM(202), SITE(138356), t213989, uint32_t(2)); }); });
(void)({ const Value t213991 = P15_93406; ({ const Value t213992[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t213991, NM(719), SITE(138357), t213992, uint32_t(3)); }); });
(void)({ const Value t213993 = P15_93406; ({ const Value t213994[] = {({ const Value t213995[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_4186, undefined, t213995, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213993, NM(266), SITE(138358), t213994, uint32_t(4)); }); });
(void)({ const Value t213996[] = {P15_93406, ({ const Value t213997[] = {G.E58r_4218}; call(G.half2_4181, undefined, t213997, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_4188, undefined, t213996, uint32_t(6)); });
(void)({ const Value t213998 = P15_93406; ({ const Value t213999[] = {({ const Value t214000[] = {TX(10576)}; call(G.run4_4184, undefined, t214000, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.65)}; invoke(t213998, NM(570), SITE(138359), t213999, uint32_t(4)); }); });
(void)({ const Value t214001 = P15_93406; ({ const Value t214002[] = {({ const Value t214003[] = {TX(10577)}; call(G.shut_4183, undefined, t214003, uint32_t(1)); }), TX(242), Value(0.5)}; invoke(t214001, NM(127), SITE(138360), t214002, uint32_t(3)); }); });
(void)({ const Value t214004[] = {P15_93406, ({ const Value t214005[] = {TX(10578)}; call(G.half2_4181, undefined, t214005, uint32_t(1)); }), ({ const Value t214006[] = {TX(10579)}; call(G.half2_4181, undefined, t214006, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane6_4190, undefined, t214004, uint32_t(5)); });
(void)({ const Value t214007 = P15_93406; ({ const Value t214008[] = {({ const Value t214009[] = {TX(10580)}; call(G.half2_4181, undefined, t214009, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t214007, NM(202), SITE(138361), t214008, uint32_t(2)); }); });
(void)({ const Value t214010 = P15_93406; ({ const Value t214011[] = {({ const Value t214012[] = {TX(10581)}; call(G.arch2_4182, undefined, t214012, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t214010, NM(204), SITE(138362), t214011, uint32_t(4)); }); });
(void)({ const Value t214013 = P15_93406; ({ const Value t214014[] = {({ const Value t214015[] = {TX(10582)}; call(G.shut_4183, undefined, t214015, uint32_t(1)); }), TX(242)}; invoke(t214013, NM(202), SITE(138363), t214014, uint32_t(2)); }); });
(void)({ const Value t214016 = P15_93406; ({ const Value t214017[] = {({ const Value t214018[] = {TX(10583)}; call(G.shut_4183, undefined, t214018, uint32_t(1)); }), TX(242)}; invoke(t214016, NM(127), SITE(138364), t214017, uint32_t(2)); }); });
(void)({ const Value t214019 = P15_93406; ({ const Value t214020[] = {({ const Value t214021[] = {TX(10584)}; call(G.half2_4181, undefined, t214021, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t214019, NM(266), SITE(138365), t214020, uint32_t(4)); }); });
for (Walk t214022(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t214022.next();) { Value y_93407 = t214022.now();
(void)({ const Value t214023 = P15_93406; ({ const Value t214024[] = {glue({TX(10585), y_93407, TX(10586)}), Value(0.4), TX(242), Value(0.75)}; invoke(t214023, NM(204), SITE(138366), t214024, uint32_t(4)); }); });
}
(void)({ const Value t214025 = P15_93406; ({ const Value t214026[] = {({ const Value t214027[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4185, undefined, t214027, uint32_t(3)); }), TX(242)}; invoke(t214025, NM(202), SITE(138367), t214026, uint32_t(2)); }); });
(void)({ const Value t214028 = P15_93406; ({ const Value t214029[] = {({ const Value t214030[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4185, undefined, t214030, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.6)}; invoke(t214028, NM(204), SITE(138368), t214029, uint32_t(4)); }); });
(void)({ const Value t214031 = P15_93406; ({ const Value t214032[] = {TX(1937), ({ const Value t214033[] = {TX(10587)}; call(G.shut_4183, undefined, t214033, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t214031, NM(287), SITE(138369), t214032, uint32_t(3)); }); });
(void)({ const Value t214034 = P15_93406; ({ const Value t214035[] = {TX(47), ({ const Value t214036[] = {TX(10588)}; call(G.shut_4183, undefined, t214036, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t214034, NM(287), SITE(138370), t214035, uint32_t(3)); }); });
(void)({ const Value t214037 = P15_93406; ({ const Value t214038[] = {TX(2595), ({ const Value t214039[] = {TX(10589)}; call(G.shut_4183, undefined, t214039, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t214037, NM(287), SITE(138371), t214038, uint32_t(3)); }); });
(void)({ const Value t214040 = P15_93406; ({ const Value t214041[] = {({ const Value t214042[] = {TX(10590)}; call(G.shut_4183, undefined, t214042, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t214040, NM(127), SITE(138372), t214041, uint32_t(2)); }); });
for (Walk t214043(listed({Value(57.2), Value(62.6), Value(65.0)})); t214043.next();) { Value y_93408 = t214043.now();
(void)({ const Value t214044 = P15_93406; ({ const Value t214045[] = {glue({TX(10591), y_93408, TX(10592)}), Value(0.25), TX(242), Value(0.4)}; invoke(t214044, NM(570), SITE(138373), t214045, uint32_t(4)); }); });
}
(void)({ const Value t214046 = P15_93406; ({ const Value t214047[] = {({ const Value t214048[] = {TX(10593)}; call(G.shut_4183, undefined, t214048, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t214046, NM(1869), SITE(138374), t214047, uint32_t(4)); }); });
(void)({ const Value t214049 = P15_93406; ({ const Value t214050[] = {({ const Value t214051[] = {TX(10594)}; call(G.shut_4183, undefined, t214051, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t214049, NM(127), SITE(138375), t214050, uint32_t(2)); }); });
(void)({ const Value t214052 = P15_93406; ({ const Value t214053[] = {({ const Value t214054[] = {TX(10595)}; call(G.half2_4181, undefined, t214054, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t214052, NM(266), SITE(138376), t214053, uint32_t(4)); }); });
(void)({ const Value t214055 = P15_93406; ({ const Value t214056[] = {({ const Value t214057[] = {TX(10596)}; call(G.arch2_4182, undefined, t214057, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214055, NM(204), SITE(138377), t214056, uint32_t(4)); }); });
(void)({ const Value t214058 = P15_93406; ({ const Value t214059[] = {({ const Value t214060[] = {TX(10597)}; call(G.arch2_4182, undefined, t214060, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t214058, NM(204), SITE(138378), t214059, uint32_t(4)); }); });
(void)({ const Value t214061 = P15_93406; ({ const Value t214062[] = {({ const Value t214063[] = {TX(10598)}; call(G.arch2_4182, undefined, t214063, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214061, NM(204), SITE(138379), t214062, uint32_t(4)); }); });
(void)({ const Value t214064 = P15_93406; ({ const Value t214065[] = {({ const Value t214066[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_4186, undefined, t214066, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t214064, NM(127), SITE(138380), t214065, uint32_t(3)); }); });
(void)({ const Value t214067 = P15_93406; ({ const Value t214068[] = {({ const Value t214069[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t214069, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t214067, NM(127), SITE(138381), t214068, uint32_t(2)); }); });
(void)({ const Value t214070 = P15_93406; ({ const Value t214071[] = {({ const Value t214072[] = {TX(10599)}; call(G.half2_4181, undefined, t214072, uint32_t(1)); }), TX(242), Value(0.45)}; invoke(t214070, NM(202), SITE(138382), t214071, uint32_t(3)); }); });
(void)({ const Value t214073 = P15_93406; ({ const Value t214074[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t214073, NM(631), SITE(138383), t214074, uint32_t(4)); }); });
(void)({ const Value t214075 = P15_93406; ({ const Value t214076[] = {({ const Value t214077[] = {TX(10600)}; call(G.arch2_4182, undefined, t214077, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.35)}; invoke(t214075, NM(204), SITE(138384), t214076, uint32_t(4)); }); });
(void)({ const Value t214078 = P15_93406; ({ const Value t214079[] = {({ const Value t214080[] = {TX(10601)}; call(G.shut_4183, undefined, t214080, uint32_t(1)); }), TX(242)}; invoke(t214078, NM(202), SITE(138385), t214079, uint32_t(2)); }); });
(void)({ const Value t214081 = P15_93406; ({ const Value t214082[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t214081, NM(898), SITE(138386), t214082, uint32_t(5)); }); });
(void)({ const Value t214083 = P15_93406; ({ const Value t214084[] = {({ const Value t214085[] = {TX(10602)}; call(G.run4_4184, undefined, t214085, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214083, NM(570), SITE(138387), t214084, uint32_t(4)); }); });
return undefined;
}
// draw 131687
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94273 = c[0]; 
Value c2_94274 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_94275 = TX(11958);
(void)({ const Value t220896 = P15_94273; ({ const Value t220897[] = {d_94275, c2_94274}; invoke(t220896, NM(202), SITE(140900), t220897, uint32_t(2)); }); });
(void)({ const Value t220898 = P15_94273; ({ const Value t220899[] = {d_94275, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t220898, NM(266), SITE(140901), t220899, uint32_t(4)); }); });
(void)({ const Value t220900 = P15_94273; ({ const Value t220901[] = {d_94275, Value(0.4), TX(242), Value(0.8)}; invoke(t220900, NM(204), SITE(140902), t220901, uint32_t(4)); }); });
(void)({ const Value t220902 = P15_94273; ({ const Value t220903[] = {({ const Value t220904[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4267, undefined, t220904, uint32_t(3)); }), TX(242)}; invoke(t220902, NM(202), SITE(140903), t220903, uint32_t(2)); }); });
(void)({ const Value t220905 = P15_94273; ({ const Value t220906[] = {({ const Value t220907[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4267, undefined, t220907, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t220905, NM(204), SITE(140904), t220906, uint32_t(4)); }); });
(void)({ const Value t220908[] = {P15_94273, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_4277, undefined, t220908, uint32_t(5)); });
(void)({ const Value t220909 = P15_94273; ({ const Value t220910[] = {({ const Value t220911[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4266, undefined, t220911, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t220909, NM(202), SITE(140905), t220910, uint32_t(2)); }); });
(void)({ const Value t220912 = P15_94273; ({ const Value t220913[] = {({ const Value t220914[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4266, undefined, t220914, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t220912, NM(266), SITE(140906), t220913, uint32_t(4)); }); });
(void)({ const Value t220915 = P15_94273; ({ const Value t220916[] = {({ const Value t220917[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4266, undefined, t220917, uint32_t(5)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t220915, NM(204), SITE(140907), t220916, uint32_t(4)); }); });
return undefined;
}
// bonnet 133729
Value w16043(const Call& c) { (void)c;     Value P15_94827 = c[0]; 
Value N8_94828 = TX(12655);
(void)({ const Value t224332 = P15_94827; ({ const Value t224333[] = {N8_94828, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t224332, NM(266), SITE(142263), t224333, uint32_t(4)); }); });
(void)({ const Value t224334 = P15_94827; ({ const Value t224335[] = {TX(12656), Value(0.4), TX(2576), Value(0.6)}; invoke(t224334, NM(204), SITE(142264), t224335, uint32_t(4)); }); });
(void)({ const Value t224336 = P15_94827; ({ const Value t224337[] = {TX(12657), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t224336, NM(266), SITE(142265), t224337, uint32_t(4)); }); });
(void)({ const Value t224338 = P15_94827; ({ const Value t224339[] = {TX(12658), Value(0.5), TX(356), Value(0.5)}; invoke(t224338, NM(204), SITE(142266), t224339, uint32_t(4)); }); });
(void)({ const Value t224340 = P15_94827; ({ const Value t224341[] = {TX(12659), TX(242), Value(0.85)}; invoke(t224340, NM(202), SITE(142267), t224341, uint32_t(3)); }); });
(void)({ const Value t224342 = P15_94827; ({ const Value t224343[] = {TX(12660), Value(1.0), TX(242), Value(0.95)}; invoke(t224342, NM(204), SITE(142268), t224343, uint32_t(4)); }); });
return undefined;
}
// front 135404
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95214 = c[0]; 
(void)({ const Value t227525 = P15_95214; ({ const Value t227526[] = {({ const Value t227527[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_4186, undefined, t227527, uint32_t(4)); }), TX(242)}; invoke(t227525, NM(202), SITE(143384), t227526, uint32_t(2)); }); });
(void)({ const Value t227528 = P15_95214; ({ const Value t227529[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t227528, NM(719), SITE(143385), t227529, uint32_t(3)); }); });
(void)({ const Value t227530[] = {P15_95214, ({ const Value t227531[] = {G.E54f_4330}; call(G.half2_4181, undefined, t227531, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_4188, undefined, t227530, uint32_t(6)); });
Value T5_95215 = ({ const Value t227532[] = {TX(13236)}; call(G.half2_4181, undefined, t227532, uint32_t(1)); });
(void)({ const Value t227533 = P15_95214; ({ const Value t227534[] = {T5_95215, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227533, NM(202), SITE(143386), t227534, uint32_t(2)); }); });
(void)({ const Value t227535 = P15_95214; ({ const Value t227536[] = {T5_95215, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227535, NM(266), SITE(143387), t227536, uint32_t(4)); }); });
(void)({ const Value t227537[] = {P15_95214, ({ const Value t227538[] = {TX(13237)}; call(G.half2_4181, undefined, t227538, uint32_t(1)); }), ({ const Value t227539[] = {TX(13238)}; call(G.half2_4181, undefined, t227539, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane6_4190, undefined, t227537, uint32_t(5)); });
(void)({ const Value t227540 = P15_95214; ({ const Value t227541[] = {({ const Value t227542[] = {TX(13239)}; call(G.run4_4184, undefined, t227542, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227540, NM(204), SITE(143388), t227541, uint32_t(4)); }); });
(void)({ const Value t227543 = P15_95214; ({ const Value t227544[] = {({ const Value t227545[] = {TX(13240)}; call(G.run4_4184, undefined, t227545, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227543, NM(204), SITE(143389), t227544, uint32_t(4)); }); });
(void)({ const Value t227546 = P15_95214; ({ const Value t227547[] = {({ const Value t227548[] = {TX(13241)}; call(G.half2_4181, undefined, t227548, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.36), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t227546, NM(266), SITE(143390), t227547, uint32_t(4)); }); });
(void)({ const Value t227549 = P15_95214; ({ const Value t227550[] = {({ const Value t227551[] = {TX(13242)}; call(G.shut_4183, undefined, t227551, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t227549, NM(1869), SITE(143391), t227550, uint32_t(4)); }); });
(void)({ const Value t227552 = P15_95214; ({ const Value t227553[] = {({ const Value t227554[] = {TX(13243)}; call(G.arch2_4182, undefined, t227554, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227552, NM(204), SITE(143392), t227553, uint32_t(4)); }); });
(void)({ const Value t227555 = P15_95214; ({ const Value t227556[] = {({ const Value t227557[] = {TX(13244)}; call(G.run4_4184, undefined, t227557, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t227555, NM(570), SITE(143393), t227556, uint32_t(4)); }); });
Value lid6_95216 = ({ const Value t227558[] = {TX(13245)}; call(G.shut_4183, undefined, t227558, uint32_t(1)); });
if (truthy(({ const Value t227559[] = {P15_95214}; call(G.LIT4_4196, undefined, t227559, uint32_t(1)); }))) {
{
(void)({ const Value t227560 = P15_95214; ({ const Value t227561[] = {({ const Value t227562[] = {TX(13246)}; call(G.shut_4183, undefined, t227562, uint32_t(1)); }), TX(242)}; invoke(t227560, NM(127), SITE(143394), t227561, uint32_t(2)); }); });
(void)({ const Value t227563 = P15_95214; ({ const Value t227564[] = {({ const Value t227565[] = {TX(13247)}; call(G.shut_4183, undefined, t227565, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t227563, NM(1869), SITE(143395), t227564, uint32_t(4)); }); });
for (Walk t227566(listed({Value(49.6), Value(63.0)})); t227566.next();) { Value x_95219 = t227566.now();
{
(void)({ const Value t227567 = P15_95214; ({ const Value t227568[] = {({ const Value t227569[] = {x_95219, Value(62.6), Value(5.8)}; call(G.ov3_4185, undefined, t227569, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t227567, NM(127), SITE(143396), t227568, uint32_t(2)); }); });
(void)({ const Value t227570 = P15_95214; ({ const Value t227571[] = {TX(212), ({ const Value t227572[] = {x_95219, Value(62.6), Value(4.9)}; call(G.ov3_4185, undefined, t227572, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227570, NM(287), SITE(143397), t227571, uint32_t(3)); }); });
}
}
(void)({ const Value t227573 = P15_95214; ({ const Value t227574[] = {({ const Value t227575[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_4186, undefined, t227575, uint32_t(5)); }), Value(0.5), TX(2603), Value(0.6)}; invoke(t227573, NM(570), SITE(143398), t227574, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t227576 = P15_95214; ({ const Value t227577[] = {lid6_95216, Value(0.45), TX(2576), Value(0.8)}; invoke(t227576, NM(570), SITE(143399), t227577, uint32_t(4)); }); });
(void)({ const Value t227578 = P15_95214; ({ const Value t227579[] = {lid6_95216, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t227578, NM(1869), SITE(143400), t227579, uint32_t(4)); }); });
(void)({ Value t227581; t227581 = ({ const Value t227582 = get(get(P15_95214, NM(143), SITE(143401)), NM(507), SITE(143402)); if (t227582.none()) goto L227580; ({ const Value t227583[] = {made(SHAPE(2121), {TX(212), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t227582, NM(2), SITE(143403), t227583, uint32_t(1)); }); }); L227580: t227581; });
}
}
(void)({ const Value t227584 = P15_95214; ({ const Value t227585[] = {({ const Value t227586[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov3_4185, undefined, t227586, uint32_t(4)); }), TX(242)}; invoke(t227584, NM(127), SITE(143404), t227585, uint32_t(2)); }); });
Value L3_95217 = ({ const Value t227587[] = {TX(13248)}; call(G.shut_4183, undefined, t227587, uint32_t(1)); });
(void)({ const Value t227588 = P15_95214; ({ const Value t227589[] = {L3_95217, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227588, NM(127), SITE(143405), t227589, uint32_t(2)); }); });
(void)({ const Value t227590 = P15_95214; ({ const Value t227591[] = {TX(8999), ({ const Value t227592[] = {TX(13249)}; call(G.shut_4183, undefined, t227592, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t227590, NM(287), SITE(143406), t227591, uint32_t(3)); }); });
(void)({ const Value t227593 = P15_95214; ({ const Value t227594[] = {TX(1937), ({ const Value t227595[] = {TX(13250)}; call(G.shut_4183, undefined, t227595, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t227593, NM(287), SITE(143407), t227594, uint32_t(3)); }); });
{ double x_95220 = 45.0;
for (; (x_95220 < 74.0); (void)(x_95220 = (x_95220 + 3.0))) {
(void)({ const Value t227597 = P15_95214; ({ const Value t227598[] = {glue({TX(260), Value(x_95220), TX(13251)}), Value(0.22), TX(2603), Value(0.55)}; invoke(t227597, NM(570), SITE(143408), t227598, uint32_t(4)); }); });
} }
(void)({ const Value t227599 = P15_95214; ({ const Value t227600[] = {L3_95217, Value(0.4), TX(2576), Value(0.85)}; invoke(t227599, NM(570), SITE(143409), t227600, uint32_t(4)); }); });
(void)({ const Value t227601 = P15_95214; ({ const Value t227602[] = {({ const Value t227603[] = {TX(13252)}; call(G.half2_4181, undefined, t227603, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t227601, NM(266), SITE(143410), t227602, uint32_t(4)); }); });
(void)({ const Value t227604 = P15_95214; ({ const Value t227605[] = {({ const Value t227606[] = {TX(13253)}; call(G.arch2_4182, undefined, t227606, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.55)}; invoke(t227604, NM(204), SITE(143411), t227605, uint32_t(4)); }); });
(void)({ const Value t227607 = P15_95214; ({ const Value t227608[] = {({ const Value t227609[] = {TX(13254)}; call(G.half2_4181, undefined, t227609, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(356), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t227607, NM(266), SITE(143412), t227608, uint32_t(4)); }); });
(void)({ const Value t227610 = P15_95214; ({ const Value t227611[] = {({ const Value t227612[] = {TX(13255)}; call(G.half2_4181, undefined, t227612, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227610, NM(202), SITE(143413), t227611, uint32_t(2)); }); });
for (Walk t227613(listed({Value(26.6), Value(31.0)})); t227613.next();) { Value y_95221 = t227613.now();
(void)({ const Value t227614 = P15_95214; ({ const Value t227615[] = {glue({TX(11836), y_95221, TX(13256)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t227614, NM(204), SITE(143414), t227615, uint32_t(4)); }); });
}
(void)({ const Value t227616 = P15_95214; ({ const Value t227617[] = {({ const Value t227618[] = {TX(13255)}; call(G.half2_4181, undefined, t227618, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t227616, NM(204), SITE(143415), t227617, uint32_t(4)); }); });
(void)({ const Value t227619 = P15_95214; ({ const Value t227620[] = {({ const Value t227621[] = {TX(13257)}; call(G.shut_4183, undefined, t227621, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227619, NM(127), SITE(143416), t227620, uint32_t(2)); }); });
(void)({ const Value t227622 = P15_95214; ({ const Value t227623[] = {({ const Value t227624[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4186, undefined, t227624, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t227622, NM(127), SITE(143417), t227623, uint32_t(2)); }); });
{ double x_95222 = 46.0;
for (; (x_95222 < 58.0); (void)(x_95222 = (x_95222 + 2.6))) {
(void)({ const Value t227626 = P15_95214; ({ const Value t227627[] = {glue({TX(260), Value(x_95222), TX(13258)}), Value(0.22), TX(2603), Value(0.6)}; invoke(t227626, NM(570), SITE(143418), t227627, uint32_t(4)); }); });
} }
(void)({ const Value t227628 = P15_95214; ({ const Value t227629[] = {({ const Value t227630[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4186, undefined, t227630, uint32_t(5)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t227628, NM(570), SITE(143419), t227629, uint32_t(4)); }); });
Value lip_95218 = ({ const Value t227631[] = {TX(13259)}; call(G.half2_4181, undefined, t227631, uint32_t(1)); });
(void)({ const Value t227632 = P15_95214; ({ const Value t227633[] = {lip_95218, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227632, NM(202), SITE(143420), t227633, uint32_t(2)); }); });
(void)({ const Value t227634 = P15_95214; ({ const Value t227635[] = {lip_95218, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t227634, NM(266), SITE(143421), t227635, uint32_t(4)); }); });
(void)({ const Value t227636 = P15_95214; ({ const Value t227637[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t227636, NM(631), SITE(143422), t227637, uint32_t(4)); }); });
(void)({ const Value t227638 = P15_95214; ({ const Value t227639[] = {({ const Value t227640[] = {TX(13260)}; call(G.run4_4184, undefined, t227640, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227638, NM(570), SITE(143423), t227639, uint32_t(4)); }); });
return undefined;
}
// draw 136441
Value w16175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95663 = c[0]; Value L3_95664 = c[1]; Value X_95665 = c[2]; 
const Value t229410 = listOf(({ const Value t229409[] = {P15_95663, L3_95664, X_95665, made(SHAPE(2154), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229409, uint32_t(4)); })); Value x_95666 = element(t229410, 0.0); Value y_95667 = element(t229410, 1.0);
(void)({ const Value t229411[] = {P15_95663, ({ const Value t229412[] = {Value((num(x_95666) * 0.6)), Value(0.0), Value((num(x_95666) * 0.36)), y_95667}; call(G.between4_4366, undefined, t229412, uint32_t(4)); }), Value(0.0), y_95667, Value(0.07)}; call(G.raise_4358, undefined, t229411, uint32_t(5)); });
(void)({ const Value t229413[] = {P15_95663, ({ const Value t229414[] = {Value((num(x_95666) * 0.6)), Value(0.0), Value((num(x_95666) * 0.36)), y_95667}; call(G.two7_4364, undefined, t229414, uint32_t(4)); }), Value(0.36)}; call(G.fold_4357, undefined, t229413, uint32_t(3)); });
(void)({ const Value t229415[] = {P15_95663, Value((num(x_95666) * 0.3)), Value((num(L3_95664) * 0.36))}; call(G.jets_4363, undefined, t229415, uint32_t(3)); });
return undefined;
}
// sub 136765
Value w16216(const Call& c) { (void)c;     Value a2_95864 = c[0]; Value b_95865 = c[1]; 
return ({ const Value t229847 = a2_95864; ({ const Value t229848[] = {Value(function(w16217, "", 2, {b_95865}, 2))}; invoke(t229847, NM(16), SITE(144059), t229848, uint32_t(1)); }); });
}
// ring7 136928
Value f16267(double a0_96078, double a1_96079, double b0_96080, double b1_96081, double u_96082, Value d_96071, double C6_96072, double y_96056) { 
return listed({f16266(a0_96078, b0_96080, u_96082, d_96071, C6_96072, y_96056), f16266(a1_96079, b0_96080, u_96082, d_96071, C6_96072, y_96056), f16266(a1_96079, b1_96081, u_96082, d_96071, C6_96072, y_96056), f16266(a0_96078, b1_96081, u_96082, d_96071, C6_96072, y_96056)});
}
// function 137344
Value w16313(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96204 = restArgs(c, 0); 
return ({ const Value t230565 = get(self, NM(726), SITE(144688)); ({ const Value t230566[] = {q2_96204}; invoke(t230565, NM(2), SITE(144689), t230566, uint32_t(1)); }); });
}
// at15 139856
double f16518(Value v_97459, Value R5_97451) { 
return (num(get(R5_97451, NM(78), SITE(147433))) - num(v_97459));
}
// function 140445
Value w16562(const Call& c) { (void)c;     Value v2_97730 = c[0]; Value i_97731 = c[1]; 
return Value(std::floor((num(v2_97730) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97731)))));
}
// door 142118
Value w16730(const Call& c) { (void)c;     Value D10_98572 = c[0]; Value P15_98573 = c[1]; Value far7_98574 = c[2]; 
if (truthy(far7_98574)) {
return undefined;
}
(void)({ const Value t237127 = D10_98572; ({ const Value t237128[] = {TX(13621), Value(0.5), TX(242), Value(0.75)}; invoke(t237127, NM(204), SITE(149899), t237128, uint32_t(4)); }); });
(void)({ const Value t237129 = D10_98572; ({ const Value t237130[] = {({ const Value t237131 = D10_98572; ({ const Value t237132[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t237131, NM(15), SITE(149900), t237132, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t237129, NM(202), SITE(149901), t237130, uint32_t(2)); }); });
(void)({ const Value t237133 = D10_98572; ({ const Value t237134[] = {({ const Value t237135 = D10_98572; ({ const Value t237136[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t237135, NM(15), SITE(149902), t237136, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t237133, NM(48), SITE(149903), t237134, uint32_t(4)); }); });
(void)({ const Value t237137 = D10_98572; ({ const Value t237138[] = {({ const Value t237139 = D10_98572; ({ const Value t237140[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t237139, NM(15), SITE(149904), t237140, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237137, NM(48), SITE(149905), t237138, uint32_t(4)); }); });
(void)({ const Value t237141 = D10_98572; ({ const Value t237142[] = {({ const Value t237143 = D10_98572; ({ const Value t237144[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t237143, NM(113), SITE(149906), t237144, uint32_t(5)); }); }), TX(242)}; invoke(t237141, NM(202), SITE(149907), t237142, uint32_t(2)); }); });
(void)({ const Value t237145 = D10_98572; ({ const Value t237146[] = {({ const Value t237147 = D10_98572; ({ const Value t237148[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t237147, NM(113), SITE(149908), t237148, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t237145, NM(202), SITE(149909), t237146, uint32_t(4)); }); });
(void)({ const Value t237149 = D10_98572; ({ const Value t237150[] = {TX(13708), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t237149, NM(202), SITE(149910), t237150, uint32_t(4)); }); });
(void)({ const Value t237151 = D10_98572; ({ const Value t237152[] = {TX(13709), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t237151, NM(204), SITE(149911), t237152, uint32_t(5)); }); });
return undefined;
}
// door 142517
Value w16759(const Call& c) { (void)c;     Value D10_98668 = c[0]; 
(void)({ const Value t237656 = D10_98668; ({ const Value t237657[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t237656, NM(204), SITE(150150), t237657, uint32_t(4)); }); });
Value I2_98669 = TX(13770);
(void)({ const Value t237658 = D10_98668; ({ const Value t237659[] = {I2_98669, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t237658, NM(202), SITE(150151), t237659, uint32_t(2)); }); });
(void)({ const Value t237660 = D10_98668; ({ const Value t237661[] = {I2_98669, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t237660, NM(266), SITE(150152), t237661, uint32_t(2)); }); });
(void)({ const Value t237662 = D10_98668; ({ const Value t237663[] = {I2_98669, Value(0.35), TX(242), Value(0.6)}; invoke(t237662, NM(48), SITE(150153), t237663, uint32_t(4)); }); });
(void)({ const Value t237664 = D10_98668; ({ const Value t237665[] = {({ const Value t237666 = D10_98668; ({ const Value t237667[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t237666, NM(113), SITE(150154), t237667, uint32_t(5)); }); }), TX(242)}; invoke(t237664, NM(202), SITE(150155), t237665, uint32_t(2)); }); });
(void)({ const Value t237668 = D10_98668; ({ const Value t237669[] = {({ const Value t237670 = D10_98668; ({ const Value t237671[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t237670, NM(113), SITE(150156), t237671, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.2)}; invoke(t237668, NM(202), SITE(150157), t237669, uint32_t(4)); }); });
(void)({ const Value t237672 = D10_98668; ({ const Value t237673[] = {TX(13771), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t237672, NM(202), SITE(150158), t237673, uint32_t(4)); }); });
(void)({ const Value t237674 = D10_98668; ({ const Value t237675[] = {TX(13772), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t237674, NM(204), SITE(150159), t237675, uint32_t(5)); }); });
(void)({ const Value t237676 = D10_98668; ({ const Value t237677[] = {TX(13773), TX(242), Value(0.9), Value(5.6)}; invoke(t237676, NM(202), SITE(150160), t237677, uint32_t(4)); }); });
(void)({ const Value t237678 = D10_98668; ({ const Value t237679[] = {({ const Value t237680 = D10_98668; ({ const Value t237681[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237680, NM(15), SITE(150161), t237681, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237678, NM(202), SITE(150162), t237679, uint32_t(2)); }); });
(void)({ const Value t237682 = D10_98668; ({ const Value t237683[] = {({ const Value t237684 = D10_98668; ({ const Value t237685[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237684, NM(15), SITE(150163), t237685, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.4)}; invoke(t237682, NM(48), SITE(150164), t237683, uint32_t(4)); }); });
{ double k_98670 = (-3.0);
for (; (k_98670 < 4.0); (k_98670 = (k_98670 + 1.0))) {
(void)({ const Value t237687 = D10_98668; ({ const Value t237688[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_98670 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_98670 * 1.3)))})}), Value(0.3), TX(2603), Value(0.35)}; invoke(t237687, NM(204), SITE(150165), t237688, uint32_t(4)); }); });
} }
return undefined;
}
// see3 145111
Value f16964(double d_99581) { Globals& G = *now_; 
return ({ const Value t240505[] = {Value(d_99581), Value(0.4)}; call(G.turn5_4700, undefined, t240505, uint32_t(2)); });
}
// opening 146037
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100040 = c[0]; Value ox_100041 = c[1]; Value y_100042 = c[2]; Value k_100043 = c[3]; 
Value q2_100044 = get(self, NM(999), SITE(153568)); const Value t241929 = listOf(get(self, NM(718), SITE(153569))); Value sx_100045 = element(t241929, 0.0); Value sy_100046 = element(t241929, 1.0);
(void)({ const Value t241930 = x_100040; invoke(t241930, NM(35), SITE(153570), nullptr, uint32_t(0)); });
(void)({ const Value t241931 = x_100040; invoke(t241931, NM(180), SITE(153571), nullptr, uint32_t(0)); });
(void)({ const Value t241932 = self; ({ const Value t241933[] = {x_100040, ox_100041, y_100042, k_100043}; invoke(t241932, NM(641), SITE(153572), t241933, uint32_t(4)); }); });
(void)({ const Value t241934 = TX(13877); set(x_100040, NM(27), t241934, SITE(153573)); t241934; });
(void)({ const Value t241935 = x_100040; invoke(t241935, NM(182), SITE(153574), nullptr, uint32_t(0)); });
(void)({ const Value t241936 = x_100040; invoke(t241936, NM(35), SITE(153575), nullptr, uint32_t(0)); });
(void)({ const Value t241937 = x_100040; invoke(t241937, NM(317), SITE(153576), nullptr, uint32_t(0)); });
(void)({ const Value t241938 = TX(13878); set(x_100040, NM(27), t241938, SITE(153577)); t241938; });
(void)({ const Value t241939 = x_100040; ({ const Value t241940[] = {f17010(get(q2_100044, NM(255), SITE(153578)), ox_100041, k_100043), Value(f17011(Value((num(get(q2_100044, NM(13), SITE(153579))) - 0.05)), y_100042, k_100043)), Value((({ Value t241941 = get(q2_100044, NM(256), SITE(153580)); (num(t241941) - num(get(q2_100044, NM(255), SITE(153581)))); }) * num(k_100043))), Value(((({ Value t241942 = get(q2_100044, NM(13), SITE(153582)); (num(t241942) - num(get(q2_100044, NM(812), SITE(153583)))); }) - 0.02) * num(k_100043)))}; invoke(t241939, NM(46), SITE(153584), t241940, uint32_t(4)); }); });
(void)({ const Value t241943 = TX(91); set(x_100040, NM(178), t241943, SITE(153585)); t241943; });
(void)({ const Value t241944 = TX(91); set(x_100040, NM(177), t241944, SITE(153586)); t241944; });
for (Walk t241945(listed({listed({TX(458), Value(0.19)}), listed({TX(3961), Value(0.15)})})); t241945.next();) { const Value t241946 = listOf(t241945.now()); Value c2_100051 = element(t241946, 0.0); Value w_100052 = element(t241946, 1.0);
{
(void)({ const Value t241947 = c2_100051; set(x_100040, NM(179), t241947, SITE(153587)); t241947; });
(void)({ const double t241948 = (num(w_100052) * num(k_100043)); set(x_100040, NM(183), Value(t241948), SITE(153588)); t241948; });
(void)({ const Value t241949 = x_100040; invoke(t241949, NM(180), SITE(153589), nullptr, uint32_t(0)); });
(void)({ const Value t241950 = x_100040; ({ const Value t241951[] = {f17010(add(sx_100045, Value(0.3)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.12)), y_100042, k_100043))}; invoke(t241950, NM(187), SITE(153590), t241951, uint32_t(2)); }); });
(void)({ const Value t241952 = x_100040; ({ const Value t241953[] = {f17010(Value((num(sx_100045) - 0.1)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.17)), y_100042, k_100043))}; invoke(t241952, NM(186), SITE(153591), t241953, uint32_t(2)); }); });
(void)({ const Value t241954 = x_100040; ({ const Value t241955[] = {f17010(Value((num(sx_100045) - 0.27)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.38)), y_100042, k_100043))}; invoke(t241954, NM(186), SITE(153592), t241955, uint32_t(2)); }); });
(void)({ const Value t241956 = x_100040; invoke(t241956, NM(184), SITE(153593), nullptr, uint32_t(0)); });
(void)({ const double t241957 = ((num(w_100052) * 0.72) * num(k_100043)); set(x_100040, NM(183), Value(t241957), SITE(153594)); t241957; });
(void)({ const Value t241958 = x_100040; invoke(t241958, NM(180), SITE(153595), nullptr, uint32_t(0)); });
(void)({ const Value t241959 = x_100040; ({ const Value t241960[] = {f17010(Value((num(sx_100045) - 0.3)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.58)), y_100042, k_100043))}; invoke(t241959, NM(187), SITE(153596), t241960, uint32_t(2)); }); });
(void)({ const Value t241961 = x_100040; ({ const Value t241962[] = {f17010(Value((num(sx_100045) - 0.31)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.64)), y_100042, k_100043))}; invoke(t241961, NM(186), SITE(153597), t241962, uint32_t(2)); }); });
(void)({ const Value t241963 = x_100040; invoke(t241963, NM(184), SITE(153598), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241964 = TX(3984); set(x_100040, NM(179), t241964, SITE(153599)); t241964; });
(void)({ const double t241965 = Jmax(1.0, (0.03 * num(k_100043))); set(x_100040, NM(183), Value(t241965), SITE(153600)); t241965; });
(void)({ const Value t241966 = x_100040; invoke(t241966, NM(180), SITE(153601), nullptr, uint32_t(0)); });
(void)({ const Value t241967 = x_100040; ({ const Value t241968[] = {f17010(add(sx_100045, Value(0.5)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.12)), y_100042, k_100043))}; invoke(t241967, NM(187), SITE(153602), t241968, uint32_t(2)); }); });
(void)({ const Value t241969 = x_100040; ({ const Value t241970[] = {f17010(add(sx_100045, Value(0.37)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.45)), y_100042, k_100043))}; invoke(t241969, NM(186), SITE(153603), t241970, uint32_t(2)); }); });
(void)({ const Value t241971 = x_100040; invoke(t241971, NM(184), SITE(153604), nullptr, uint32_t(0)); });
(void)({ const Value t241972 = TX(2702); set(x_100040, NM(27), t241972, SITE(153605)); t241972; });
(void)({ const Value t241973 = x_100040; invoke(t241973, NM(180), SITE(153606), nullptr, uint32_t(0)); });
(void)({ const Value t241974 = x_100040; ({ const Value t241975[] = {f17010(add(get(q2_100044, NM(256), SITE(153607)), Value(0.1)), ox_100041, k_100043), Value(f17011(add(get(q2_100044, NM(812), SITE(153608)), Value(0.02)), y_100042, k_100043))}; invoke(t241974, NM(187), SITE(153609), t241975, uint32_t(2)); }); });
(void)({ const Value t241976 = x_100040; ({ const Value t241977[] = {f17010(add(sx_100045, Value(0.6)), ox_100041, k_100043), Value(f17011(get(q2_100044, NM(812), SITE(153610)), y_100042, k_100043))}; invoke(t241976, NM(186), SITE(153611), t241977, uint32_t(2)); }); });
(void)({ const Value t241978 = x_100040; ({ const Value t241979[] = {f17010(add(sx_100045, Value(0.66)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.05)), y_100042, k_100043))}; invoke(t241978, NM(186), SITE(153612), t241979, uint32_t(2)); }); });
(void)({ const Value t241980 = x_100040; ({ const Value t241981[] = {f17010(add(get(q2_100044, NM(256), SITE(153613)), Value(0.1)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.2)), y_100042, k_100043))}; invoke(t241980, NM(186), SITE(153614), t241981, uint32_t(2)); }); });
(void)({ const Value t241982 = x_100040; invoke(t241982, NM(182), SITE(153615), nullptr, uint32_t(0)); });
(void)({ const Value t241984 = ({ const Value t241983 = get(self, NM(1160), SITE(153616)); truthy(t241983) ? t241983 : G.FILL2_4645; }); set(x_100040, NM(27), t241984, SITE(153617)); t241984; });
(void)({ const Value t241985 = x_100040; ({ const Value t241986[] = {f17010(Value((num(get(q2_100044, NM(255), SITE(153618))) - 0.1)), ox_100041, k_100043), Value(f17011(add(get(q2_100044, NM(713), SITE(153619)), Value(0.045)), y_100042, k_100043)), Value(((({ Value t241987 = get(q2_100044, NM(256), SITE(153620)); (num(t241987) - num(get(q2_100044, NM(255), SITE(153621)))); }) + 0.2) * num(k_100043))), Value((0.06 * num(k_100043)))}; invoke(t241985, NM(46), SITE(153622), t241986, uint32_t(4)); }); });
(void)({ const Value t241988 = TX(4181); set(x_100040, NM(27), t241988, SITE(153623)); t241988; });
(void)({ const Value t241989 = x_100040; ({ const Value t241990[] = {f17010(Value((num(get(q2_100044, NM(255), SITE(153624))) - 0.1)), ox_100041, k_100043), Value(f17011(add(get(q2_100044, NM(713), SITE(153625)), Value(0.045)), y_100042, k_100043)), Value(((({ Value t241991 = get(q2_100044, NM(256), SITE(153626)); (num(t241991) - num(get(q2_100044, NM(255), SITE(153627)))); }) + 0.2) * num(k_100043))), Value((0.06 * num(k_100043)))}; invoke(t241989, NM(46), SITE(153628), t241990, uint32_t(4)); }); });
(void)({ const Value t241992 = x_100040; invoke(t241992, NM(40), SITE(153629), nullptr, uint32_t(0)); });
(void)({ const Value t241993 = x_100040; invoke(t241993, NM(180), SITE(153630), nullptr, uint32_t(0)); });
(void)({ const Value t241994 = self; ({ const Value t241995[] = {x_100040, ox_100041, y_100042, k_100043}; invoke(t241994, NM(641), SITE(153631), t241995, uint32_t(4)); }); });
(void)({ const Value t241997 = ({ const Value t241996 = self; invoke(t241996, NM(516), SITE(153632), nullptr, uint32_t(0)); }); set(x_100040, NM(179), t241997, SITE(153633)); t241997; });
(void)({ const double t241998 = 1.0; set(x_100040, NM(183), Value(t241998), SITE(153634)); t241998; });
(void)({ const Value t241999 = TX(91); set(x_100040, NM(177), t241999, SITE(153635)); t241999; });
(void)({ const Value t242000 = x_100040; invoke(t242000, NM(184), SITE(153636), nullptr, uint32_t(0)); });
(void)({ const Value t242001 = x_100040; invoke(t242001, NM(40), SITE(153637), nullptr, uint32_t(0)); });
return undefined;
}
// clamp21 147297
Value w17100(const Call& c) { (void)c;     Value x_100755 = c[0]; Value t243699 = c[1]; if (t243699.undef()) t243699 = Value(0.0); Value a2_100756 = t243699; Value t243700 = c[2]; if (t243700.undef()) t243700 = Value(1.0); Value b_100757 = t243700; 
return (less(x_100755, a2_100756, 0) ? a2_100756 : (less(x_100755, b_100757, 1) ? b_100757 : x_100755));
}
// set 149170
Value w17307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246126 = c[0]; if (t246126.undef()) t246126 = Value(object()); const Value t246127 = t246126; needObject(t246127); Value volume_101479 = get(t246127, NM(2398), SITE(157603)); Value level2_101480 = get(t246127, NM(449), SITE(157604)); Value t246128 = get(t246127, NM(3688), SITE(157605)); if (t246128.undef()) t246128 = ({ Value t246130; t246130 = ({ const Value t246131 = element(G.LEVEL8_4825, level2_101480); if (t246131.none()) goto L246129; get(t246131, NM(3688), SITE(157606)); }); L246129: t246130; }); Value involved_101481 = t246128; Value t246132 = get(t246127, NM(595), SITE(157607)); if (t246132.undef()) t246132 = ({ Value t246134; t246134 = ({ const Value t246135 = element(G.LEVEL8_4825, level2_101480); if (t246135.none()) goto L246133; get(t246135, NM(595), SITE(157608)); }); L246133: t246134; }); Value wild3_101482 = t246132; Value mic_101483 = get(t246127, NM(881), SITE(157609)); 
if (!looseEqual(volume_101479, null)) {
(void)({ const Value t246137 = ({ const Value t246136[] = {Value(num(volume_101479)), Value(0.0), Value(1.5)}; call(G.lim2_4822, undefined, t246136, uint32_t(3)); }); set(self, NM(2398), t246137, SITE(157610)); t246137; });
}
if (!looseEqual(involved_101481, null)) {
(void)({ const Value t246139 = ({ const Value t246138[] = {Value(num(involved_101481))}; call(G.lim2_4822, undefined, t246138, uint32_t(1)); }); set(self, NM(3688), t246139, SITE(157611)); t246139; });
}
if (!looseEqual(wild3_101482, null)) {
(void)({ const Value t246141 = ({ const Value t246140[] = {Value(num(wild3_101482))}; call(G.lim2_4822, undefined, t246140, uint32_t(1)); }); set(self, NM(595), t246141, SITE(157612)); t246141; });
}
if (!looseEqual(mic_101483, null)) {
(void)({ const double t246142 = double(i32(num(mic_101483)) | i32(0.0)); set(self, NM(881), Value(t246142), SITE(157613)); t246142; });
}
if (!truthy(({ const Value t246143 = self; invoke(t246143, NM(3702), SITE(157614), nullptr, uint32_t(0)); }))) {
(void)({ const Value t246144 = self; invoke(t246144, NM(2446), SITE(157615), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 149817
Value w17369(const Call& c) { (void)c;   const Value young2_101661 = c.fn->held_()[0];  Value o_101673 = c[0]; 
return ({ const Value t247129[] = {element(o_101673, 0.0)}; call(young2_101661, undefined, t247129, uint32_t(1)); });
}
// function 149890
Value w17381(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_101704 = c.fn->held_()[0];  Value x_101707 = c[0]; 
if (!truthy(x_101707)) {
(void)({ const Value t247227 = get(self, NM(3035), SITE(158629)); ({ const Value t247228[] = {id_101704}; invoke(t247227, NM(528), SITE(158630), t247228, uint32_t(1)); }); });
}
return x_101707;
}
// at13 150154
Value w17408(const Call& c) { (void)c;     Value e_101800 = c[0]; Value r_101801 = restArgs(c, 1); 
return Value((truthy(({ const Value t247598 = r_101801; ({ const Value t247599[] = {get(e_101800, NM(404), SITE(159006))}; invoke(t247598, NM(306), SITE(159007), t247599, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150215
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value e_101861 = c[0]; 
return Value(({ double t248036 = ({ double t248034 = ({ Value t248031 = ({ const Value t248027 = e_101861; ({ const Value t248028[] = {TX(14151)}; invoke(t248027, NM(54), SITE(159223), t248028, uint32_t(1)); }); }); (num(t248031) * num(({ Value t248030 = ({ Value t248029 = get(e_101861, NM(352), SITE(159224)); add(t248029, Value((0.7 * num(get(e_101861, NM(3774), SITE(159225)))))); }); add(t248030, Value((0.15 * num(get(e_101861, NM(293), SITE(159226)))))); }))); }); (t248034 * num(({ const Value t248032 = e_101861; ({ const Value t248033[] = {Value(62.0), Value(270.0)}; invoke(t248032, NM(422), SITE(159227), t248033, uint32_t(2)); }); }))); }); (t248036 * num(({ const Value t248035[] = {get(e_101861, NM(135), SITE(159228)), Value(16.0), Value(21.0)}; call(G.up3_4828, undefined, t248035, uint32_t(3)); }))); }));
}
// function 150224
Value w17472(const Call& c) { (void)c;     Value e_101870 = c[0]; 
return Value((({ Value t248097 = ({ const Value t248093 = e_101870; ({ const Value t248094[] = {TX(2122), TX(14151)}; invoke(t248093, NM(54), SITE(159255), t248094, uint32_t(2)); }); }); (num(t248097) * num(({ const Value t248095 = e_101870; ({ const Value t248096[] = {Value(0.0), Value(5.0)}; invoke(t248095, NM(405), SITE(159256), t248096, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150240
Value w17487(const Call& c) { Globals& G = *now_; (void)c;     Value e_101885 = c[0]; 
return Value((({ double t248195 = ({ double t248192 = ({ double t248190 = ({ Value t248187 = ({ const Value t248183 = G.SOUTH2_4836; ({ const Value t248184[] = {get(e_101885, NM(404), SITE(159295))}; invoke(t248183, NM(306), SITE(159296), t248184, uint32_t(1)); }); }); (num(t248187) * num(({ const Value t248185 = e_101885; ({ const Value t248186[] = {TX(8137), TX(1882), TX(61), TX(97), TX(1845), TX(1831)}; invoke(t248185, NM(54), SITE(159297), t248186, uint32_t(6)); }); }))); }); (t248190 * (truthy(({ const Value t248188 = e_101885; ({ const Value t248189[] = {TX(1828)}; invoke(t248188, NM(54), SITE(159298), t248189, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t248192 * num(({ Value t248191 = get(e_101885, NM(352), SITE(159299)); add(t248191, Value((0.4 * num(get(e_101885, NM(3774), SITE(159300)))))); }))); }); (t248195 * num(add(Value(0.4), ({ const Value t248193 = e_101885; ({ const Value t248194[] = {Value(100.0), Value(240.0)}; invoke(t248193, NM(422), SITE(159301), t248194, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150545
Value w17722(const Call& c) { (void)c;     Value e_102128 = c[0]; 
return Value((({ Value t249675 = ({ Value t249673 = ({ const Value t249669 = e_102128; ({ const Value t249670[] = {TX(66)}; invoke(t249669, NM(54), SITE(160032), t249670, uint32_t(1)); }); }); add(t249673, Value((0.4 * num(({ const Value t249671 = e_102128; ({ const Value t249672[] = {TX(233)}; invoke(t249671, NM(54), SITE(160033), t249672, uint32_t(1)); }); }))))); }); (num(t249675) * num(({ Value t249674 = get(e_102128, NM(293), SITE(160034)); add(t249674, Value((0.5 * num(get(e_102128, NM(3774), SITE(160035)))))); }))); }) * 0.8));
}
// function 150553
Value w17728(const Call& c) { (void)c;     Value e_102134 = c[0]; 
return Value((({ Value t249718 = ({ Value t249715 = ({ const Value t249711 = e_102134; ({ const Value t249712[] = {TX(233), TX(66)}; invoke(t249711, NM(54), SITE(160054), t249712, uint32_t(2)); }); }); add(t249715, Value((0.45 * num(({ const Value t249713 = e_102134; ({ const Value t249714[] = {TX(1845), TX(3405)}; invoke(t249713, NM(54), SITE(160055), t249714, uint32_t(2)); }); }))))); }); (num(t249718) * num(({ const Value t249716 = e_102134; ({ const Value t249717[] = {Value(6.0), Value(14.0)}; invoke(t249716, NM(405), SITE(160056), t249717, uint32_t(2)); }); }))); }) * 1.1));
}
// clear 150603
Value w17782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250102 = 0.0; set(self, NM(153), Value(t250102), SITE(160275)); t250102; });
(void)({ const Value t250103 = Value(array()); set(self, NM(942), t250103, SITE(160276)); t250103; });
(void)({ const Value t250104 = Value(array()); set(self, NM(2025), t250104, SITE(160277)); t250104; });
(void)({ const Value t250105 = construct(global(NM(423), SITE(160278)), nullptr, uint32_t(0)); set(self, NM(2956), t250105, SITE(160279)); t250105; });
(void)({ const Value t250106 = construct(global(NM(423), SITE(160280)), nullptr, uint32_t(0)); set(self, NM(12), t250106, SITE(160281)); t250106; });
(void)({ const Value t250107 = construct(global(NM(423), SITE(160282)), nullptr, uint32_t(0)); set(self, NM(3777), t250107, SITE(160283)); t250107; });
(void)({ const Value t250108 = Value(array()); set(self, NM(3778), t250108, SITE(160284)); t250108; });
(void)({ const double t250109 = 0.0; set(self, NM(3451), Value(t250109), SITE(160285)); t250109; });
(void)({ const double t250110 = 0.0; set(self, NM(526), Value(t250110), SITE(160286)); t250110; });
(void)({ const double t250112 = (8.0 + (20.0 * num(({ const Value t250111 = self; invoke(t250111, NM(1305), SITE(160287), nullptr, uint32_t(0)); })))); set(self, NM(487), Value(t250112), SITE(160288)); t250112; });
(void)({ const double t250113 = 0.0; set(self, NM(553), Value(t250113), SITE(160289)); t250113; });
(void)({ const double t250114 = (-9.0); set(self, NM(122), Value(t250114), SITE(160290)); t250114; });
(void)({ const double t250115 = (-1000000000.0); set(self, NM(3269), Value(t250115), SITE(160291)); t250115; });
(void)({ const bool t250116 = false; set(self, NM(3779), Value(t250116), SITE(160292)); t250116; });
(void)({ const Value t250117 = null; set(self, NM(1680), t250117, SITE(160293)); t250117; });
(void)({ const double t250118 = (-1000000000.0); set(self, NM(1375), Value(t250118), SITE(160294)); t250118; });
(void)({ const double t250119 = (-1000000000.0); set(self, NM(2900), Value(t250119), SITE(160295)); t250119; });
(void)({ const Value t250120 = Value(array()); set(self, NM(117), t250120, SITE(160296)); t250120; });
(void)({ const Value t250121 = null; set(self, NM(247), t250121, SITE(160297)); t250121; });
(void)({ const double t250122 = 0.0; set(self, NM(948), Value(t250122), SITE(160298)); t250122; });
(void)({ const double t250123 = 0.0; set(self, NM(3770), Value(t250123), SITE(160299)); t250123; });
(void)({ const Value t250124 = Value(object()); set(self, NM(2055), t250124, SITE(160300)); t250124; });
(void)({ const Value t250125 = Value(object()); set(self, NM(3780), t250125, SITE(160301)); t250125; });
(void)({ const double t250126 = 0.0; set(self, NM(3781), Value(t250126), SITE(160302)); t250126; });
(void)({ const Value t250127 = null; set(self, NM(3782), t250127, SITE(160303)); t250127; });
(void)({ const Value t250128 = null; set(self, NM(407), t250128, SITE(160304)); t250128; });
(void)({ const double t250130 = (70.0 + (90.0 * num(({ const Value t250129 = self; invoke(t250129, NM(1305), SITE(160305), nullptr, uint32_t(0)); })))); set(self, NM(415), Value(t250130), SITE(160306)); t250130; });
(void)({ const Value t250131 = Value(array()); set(self, NM(229), t250131, SITE(160307)); t250131; });
(void)({ const double t250132 = 3.0; set(self, NM(572), Value(t250132), SITE(160308)); t250132; });
(void)({ const Value t250134 = ({ const Value t250133 = get(self, NM(1819), SITE(160309)); !t250133.none() ? t250133 : Value(0.0); }); set(self, NM(1819), t250134, SITE(160310)); t250134; });
return undefined;
}
// ring7 150997
Value w17836(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C6_102374 = c.fn->held_()[0];  Value k_102392 = c[0]; Value wait_102393 = c[1]; Value rate_102394 = c[2]; Value L3_102395 = c[3]; 
return ({ const Value t250901 = get(self, NM(2025), SITE(161005)); ({ const Value t250902[] = {made(SHAPE(2369), {add(get(self, NM(153), SITE(161006)), wait_102393), Value(function(w17837, "do", 0, {k_102392, C6_102374, L3_102395, rate_102394, self}, 2))})}; invoke(t250901, NM(2), SITE(161007), t250902, uint32_t(1)); }); });
}
// decode 151838
Value w17929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102741 = c[0]; 
Value c2_102742 = get(self, NM(2070), SITE(162266));
return ({ const Value t252218 = ({ const Value t252216 = ({ const Value t252214 = self; ({ const Value t252215[] = {id_102741}; invoke(t252214, NM(1244), SITE(162267), t252215, uint32_t(1)); }); }); ({ const Value t252217[] = {Value(function(w17930, "", 1, {c2_102742}, 2))}; invoke(t252216, NM(1255), SITE(162268), t252217, uint32_t(1)); }); }); ({ const Value t252219[] = {Value(function(w17932, "", 0, {}, 2))}; invoke(t252218, NM(2666), SITE(162269), t252219, uint32_t(1)); }); });
}
// function 151840
Value w17930(const Call& c) { (void)c;   const Value c2_102742 = c.fn->held_()[0];  Value b_102743 = c[0]; 
return ({ const Value t252221 = b_102743; !truthy(t252221) ? t252221 : ({ const Value t252220[] = {Value(function(w17931, "", 2, {c2_102742, b_102743}, 2))}; construct(global(NM(3029), SITE(162270)), t252220, uint32_t(1)); }); });
}
// mix 152308
Value w17971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102968 = c[0]; 
Value f3_102969 = get(self, NM(3818), SITE(162925)); Value W9_102970 = Value(object()); bool cabin2_102971 = equal(get(self, NM(881), SITE(162926)), Value(2.0)); bool moon3_102972 = equal(get(self, NM(79), SITE(162927)), TX(518));
double ear_102973 = (8.0 * num(get(get(self, NM(3820), SITE(162928)), NM(948), SITE(162929)))); Value level2_102974 = Value(function(w17972, "level2", 1, {Value(ear_102973), self}, 2));
if ((less(get(self, NM(150), SITE(162930)), Value(0.004), 1) && less(get(self, NM(995), SITE(162931)), Value(0.02), 1))) {
{
for (Walk t252910(get(get(self, NM(3820), SITE(162932)), NM(3778), SITE(162933))); t252910.next();) { const Value t252911 = listOf(t252910.now()); Value k_102982 = element(t252911, 0.0); Value spl_102983 = element(t252911, 1.0);
(void)({ const Value t252913 = ({ const Value t252912[] = {spl_102983}; call(level2_102974, undefined, t252912, uint32_t(1)); }); put(W9_102970, k_102982, t252913); t252913; });
}
for (Walk t252914(({ const Value t252915 = get(get(self, NM(3820), SITE(162934)), NM(3777), SITE(162935)); invoke(t252915, NM(1333), SITE(162936), nullptr, uint32_t(0)); })); t252914.next();) { Value d_102984 = t252914.now();
(void)({ Value t252921 = get(d_102984, NM(50), SITE(162941)); ({ const Value t252920 = ({ const Value t252916 = global(NM(51), SITE(162937)); ({ const Value t252917[] = {({ const Value t252918[] = {({ const Value t252919[] = {get(d_102984, NM(3800), SITE(162938))}; call(level2_102974, undefined, t252919, uint32_t(1)); })}; construct(global(NM(597), SITE(162939)), t252918, uint32_t(1)); }), made(SHAPE(2421), {d_102984})}; invoke(t252916, NM(454), SITE(162940), t252917, uint32_t(2)); }); }); put(W9_102970, t252921, t252920); t252920; }); });
}
}
}
if (((less(get(self, NM(134), SITE(162942)), Value(0.01), 1) && !moon3_102972) && !truthy(get(self, NM(1800), SITE(162943))))) {
{
double r_102985 = Jpow(num(get(self, NM(134), SITE(162944))), 0.7);
if (cabin2_102971) {
{
(void)({ const double t252923 = (num(({ const Value t252922[] = {Value((-4.0))}; call(G.db2_4863, undefined, t252922, uint32_t(1)); })) * r_102985); set(W9_102970, NM(279), Value(t252923), SITE(162945)); t252923; });
(void)({ const double t252925 = (num(({ const Value t252924[] = {Value((-14.0))}; call(G.db2_4863, undefined, t252924, uint32_t(1)); })) * r_102985); set(W9_102970, NM(134), Value(t252925), SITE(162946)); t252925; });
}
} else {
(void)({ const double t252927 = (num(({ const Value t252926[] = {Value((-8.0))}; call(G.db2_4863, undefined, t252926, uint32_t(1)); })) * r_102985); set(W9_102970, NM(134), Value(t252927), SITE(162947)); t252927; });
}
}
}
if (truthy(({ Value t252929; t252929 = ({ const Value t252930 = f3_102969; if (t252930.none()) goto L252928; get(t252930, NM(132), SITE(162948)); }); L252928: t252929; }))) {
(void)({ const double t252935 = ({ Value t252934 = ({ const Value t252931[] = {Value((truthy(get(f3_102969, NM(553), SITE(162949))) ? (-11.0) : (-17.0)))}; call(G.db2_4863, undefined, t252931, uint32_t(1)); }); (num(t252934) * num(({ const Value t252932[] = {Value(((({ Value t252933 = get(self, NM(153), SITE(162950)); (num(t252933) - num(get(f3_102969, NM(2876), SITE(162951)))); }) - 0.4) / 1.2))}; call(G.lim5_4862, undefined, t252932, uint32_t(1)); }))); }); set(W9_102970, NM(1027), Value(t252935), SITE(162952)); t252935; });
}
(void)({ const Value t252936 = W9_102970; set(self, NM(1445), t252936, SITE(162953)); t252936; });
if (!truthy(({ const Value t252937 = self; invoke(t252937, NM(942), SITE(162954), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t252938 = self; invoke(t252938, NM(3555), SITE(162955), nullptr, uint32_t(0)); });
if (less(({ const Value t252940 = add(({ const Value t252939 = get(self, NM(406), SITE(162956)); truthy(t252939) ? t252939 : Value(0.0); }), dt_102968); set(self, NM(406), t252940, SITE(162957)); t252940; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t252941 = 0.0; set(self, NM(406), Value(t252941), SITE(162958)); t252941; });
Value a2_102975 = get(get(self, NM(2070), SITE(162959)), NM(3735), SITE(162960));
Value q2_102976 = ({ const Value t252942 = get(get(self, NM(203), SITE(162961)), NM(577), SITE(162962)); truthy(t252942) ? t252942 : Value(object()); }); bool run9_102977 = (less(get(q2_102976, NM(2391), SITE(162963)), Value(0.0), 1) || equal(get(q2_102976, NM(2391), SITE(162964)), Value(true))); double loud_102978 = (run9_102977 ? ({ Value t252949 = ({ const Value t252943[] = {Value(({ Value t252946 = ({ const Value t252944 = get(q2_102976, NM(0), SITE(162965)); truthy(t252944) ? t252944 : Value(0.0); }); (num(t252946) / num(({ const Value t252945 = get(q2_102976, NM(1922), SITE(162966)); truthy(t252945) ? t252945 : Value(7000.0); }))); }))}; call(G.lim5_4862, undefined, t252943, uint32_t(1)); }); (num(t252949) * (0.25 + (0.75 * num(({ const Value t252947[] = {({ const Value t252948 = get(q2_102976, NM(2714), SITE(162967)); truthy(t252948) ? t252948 : Value(0.0); })}; call(G.lim5_4862, undefined, t252947, uint32_t(1)); }))))); }) : 0.0); double in__102979 = (equal(get(self, NM(881), SITE(162968)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t252950 = get(get(self, NM(581), SITE(162969)), NM(790), SITE(162970)); ({ const Value t252951[] = {Value(({ double t252954 = ({ double t252953 = (num(get(self, NM(2398), SITE(162971))) * in__102979); (t252953 * num(({ const Value t252952[] = {Value((-5.0))}; call(G.db2_4863, undefined, t252952, uint32_t(1)); }))); }); (t252954 * ((less(get(self, NM(370), SITE(162973)), Value(0.0), 1) && less(get(self, NM(370), SITE(162974)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(370), SITE(162972))), 0.7))) : 1.0)); })), a2_102975, Value(0.1)}; invoke(t252950, NM(3737), SITE(162975), t252951, uint32_t(3)); }); });
(void)({ const Value t252955 = get(get(self, NM(313), SITE(162976)), NM(3755), SITE(162977)); ({ const Value t252956[] = {Value((equal(get(self, NM(881), SITE(162978)), Value(2.0)) ? 1150.0 : 15500.0)), a2_102975, Value(0.12)}; invoke(t252955, NM(3737), SITE(162979), t252956, uint32_t(3)); }); });
(void)({ const Value t252957 = get(get(self, NM(2230), SITE(162980)), NM(790), SITE(162981)); ({ const Value t252958[] = {Value((({ Value t252960 = get(self, NM(150), SITE(162982)); (num(t252960) * num(({ const Value t252959[] = {Value((-4.0))}; call(G.db2_4863, undefined, t252959, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_102978)))), a2_102975, Value(0.15)}; invoke(t252957, NM(3737), SITE(162983), t252958, uint32_t(3)); }); });
for (Walk t252961(get(self, NM(1396), SITE(162984))); t252961.next();) { Value v_102986 = t252961.now();
if (truthy(({ const Value t252965 = ({ const Value t252964 = ({ const Value t252962 = get(v_102986, NM(3853), SITE(162985)); !truthy(t252962) ? t252962 : get(v_102986, NM(790), SITE(162986)); }); !truthy(t252964) ? t252964 : Value(({ Value t252963 = get(self, NM(153), SITE(162987)); less(t252963, get(v_102986, NM(1958), SITE(162988)), 1); })); }); !truthy(t252965) ? t252965 : Value(!truthy(get(v_102986, NM(2210), SITE(162989)))); }))) {
{
Value q3_102987 = ({ const Value t252966 = self; ({ const Value t252967[] = {v_102986}; invoke(t252966, NM(3850), SITE(162990), t252967, uint32_t(1)); }); }); Value N8_102988 = get(v_102986, NM(3853), SITE(162991));
if (truthy(({ const Value t252968 = get(v_102986, NM(3851), SITE(162992)); !truthy(t252968) ? t252968 : Value(less(a2_102975, Value((num(get(v_102986, NM(3851), SITE(162993))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t252969 = get(get(v_102986, NM(790), SITE(162994)), NM(790), SITE(162995)); ({ const Value t252970[] = {Value(({ Value t252972 = ({ const Value t252971[] = {get(q3_102987, NM(1049), SITE(162996))}; call(G.db2_4863, undefined, t252971, uint32_t(1)); }); (num(t252972) * num(get(self, NM(995), SITE(162997)))); })), a2_102975, Value(0.09)}; invoke(t252969, NM(3737), SITE(162998), t252970, uint32_t(3)); }); });
(void)({ const Value t252973 = get(get(N8_102988, NM(202), SITE(162999)), NM(3755), SITE(163000)); ({ const Value t252974[] = {get(q3_102987, NM(202), SITE(163001)), a2_102975, Value(0.2)}; invoke(t252973, NM(3737), SITE(163002), t252974, uint32_t(3)); }); });
(void)({ const Value t252975 = get(get(N8_102988, NM(3852), SITE(163003)), NM(3755), SITE(163004)); ({ const Value t252976[] = {get(q3_102987, NM(202), SITE(163005)), a2_102975, Value(0.2)}; invoke(t252975, NM(3737), SITE(163006), t252976, uint32_t(3)); }); });
(void)({ Value t252978; t252978 = ({ const Value t252980 = ({ const Value t252979 = get(N8_102988, NM(146), SITE(163007)); if (t252979.none()) goto L252977; get(t252979, NM(896), SITE(163008)); }); ({ const Value t252981[] = {get(q3_102987, NM(896), SITE(163009)), a2_102975, Value(0.12)}; invoke(t252980, NM(3737), SITE(163010), t252981, uint32_t(3)); }); }); L252977: t252978; });
if (truthy(get(get(v_102986, NM(254), SITE(163011)), NM(2716), SITE(163012)))) {
(void)({ const Value t252982 = get(get(v_102986, NM(993), SITE(163013)), NM(3759), SITE(163014)); ({ const Value t252983[] = {get(q3_102987, NM(1627), SITE(163015)), a2_102975, Value(0.1)}; invoke(t252982, NM(3737), SITE(163016), t252983, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t252984 = self; ({ const Value t252985[] = {a2_102975}; invoke(t252984, NM(3862), SITE(163017), t252985, uint32_t(1)); }); });
Value n3_102980 = get(self, NM(218), SITE(163018));
(void)({ const Value t252986 = get(get(self, NM(399), SITE(163019)), NM(790), SITE(163020)); ({ const Value t252987[] = {Value((({ double t252992 = ({ Value t252991 = (truthy(get(self, NM(2400), SITE(163023))) ? ({ const Value t252988[] = {Value(({ double t252990 = ({ double t252989 = G.LOUD2_4866; (t252989 + (truthy(get(self, NM(2473), SITE(163021))) ? 6.0 : 0.0)); }); (t252990 + (33.2 * std::log10(num(get(self, NM(2400), SITE(163022)))))); }))}; call(G.db2_4863, undefined, t252988, uint32_t(1)); }) : Value(0.0)); (num(t252991) * Jpow(num(n3_102980), 1.2)); }); (t252992 * (truthy(get(self, NM(3829), SITE(163024))) ? 0.18 : 1.0)); }) / (1.0 + (run9_102977 ? (0.45 + (6.0 * loud_102978)) : 0.0)))), a2_102975, Value((run9_102977 ? 0.2 : 0.7))}; invoke(t252986, NM(3737), SITE(163025), t252987, uint32_t(3)); }); });
(void)({ const Value t252993 = get(get(self, NM(3846), SITE(163026)), NM(3755), SITE(163027)); ({ const Value t252994[] = {Value(({ Value t252996 = get(({ Value t252995 = G.HORN_4870; element(t252995, get(self, NM(79), SITE(163028))); }), NM(609), SITE(163029)); (num(t252996) * (0.3 + (0.85 * num(n3_102980)))); })), a2_102975, Value(0.3)}; invoke(t252993, NM(3737), SITE(163030), t252994, uint32_t(3)); }); });
for (Keys t252997(W9_102970); t252997.next();) { Value k_102989 = t252997.now();
if ((!truthy(element(get(self, NM(316), SITE(163031)), k_102989)) || ({ Value t252998 = get(element(get(self, NM(316), SITE(163032)), k_102989), NM(1595), SITE(163033)); less(t252998, get(self, NM(153), SITE(163034)), 0); }))) {
(void)({ const Value t252999 = self; ({ const Value t253000[] = {k_102989}; invoke(t252999, NM(3863), SITE(163035), t253000, uint32_t(1)); }); });
}
}
for (Keys t253001(get(self, NM(316), SITE(163036))); t253001.next();) { Value k_102990 = t253001.now();
{
Value b_102991 = element(get(self, NM(316), SITE(163037)), k_102990); double w_102992 = num(({ const Value t253002 = element(W9_102970, k_102990); truthy(t253002) ? t253002 : Value(0.0); })); Value dr_102993 = ({ Value t253004; t253004 = ({ const Value t253005 = element(W9_102970, k_102990); if (t253005.none()) goto L253003; get(t253005, NM(248), SITE(163038)); }); L253003: t253004; });
if (truthy(({ const Value t253006 = dr_102993; !truthy(t253006) ? t253006 : get(b_102991, NM(3853), SITE(163039)); }))) {
{
double dx_102994 = ({ Value t253007 = get(dr_102993, NM(7), SITE(163040)); (num(t253007) - num(get(get(self, NM(3820), SITE(163041)), NM(1819), SITE(163042)))); }); double d_102995 = Jmax(8.0, Jhypot(dx_102994, num(get(dr_102993, NM(139), SITE(163043))))); double q3_102996 = ({ double t253012 = ({ Value t253009 = get(get(get(self, NM(3820), SITE(163044)), NM(247), SITE(163045)), NM(135), SITE(163046)); f5138(Value(d_102995), t253009, ({ Value t253008 = G.HUMID_4873; element(t253008, get(self, NM(79), SITE(163047))); })); }); (t253012 * num(({ const Value t253010 = self; ({ const Value t253011[] = {Value(d_102995), Value(Jmod(num(get(dr_102993, NM(139), SITE(163048))), 7.0))}; invoke(t253010, NM(3849), SITE(163049), t253011, uint32_t(2)); }); }))); });
(void)({ const Value t253013 = get(get(get(b_102991, NM(3853), SITE(163050)), NM(202), SITE(163051)), NM(3755), SITE(163052)); ({ const Value t253014[] = {Value(q3_102996), a2_102975, Value(0.3)}; invoke(t253013, NM(3737), SITE(163053), t253014, uint32_t(3)); }); });
(void)({ const Value t253015 = get(get(get(b_102991, NM(3853), SITE(163054)), NM(3852), SITE(163055)), NM(3755), SITE(163056)); ({ const Value t253016[] = {Value(q3_102996), a2_102975, Value(0.3)}; invoke(t253015, NM(3737), SITE(163057), t253016, uint32_t(3)); }); });
(void)({ Value t253018; t253018 = ({ const Value t253020 = ({ const Value t253019 = get(get(b_102991, NM(3853), SITE(163058)), NM(146), SITE(163059)); if (t253019.none()) goto L253017; get(t253019, NM(896), SITE(163060)); }); ({ const Value t253021[] = {({ const Value t253022[] = {Value(({ double t253026 = (num(({ const Value t253023 = self; ({ const Value t253024[] = {Value(dx_102994), get(dr_102993, NM(139), SITE(163061))}; invoke(t253023, NM(3848), SITE(163062), t253024, uint32_t(2)); }); })) * 0.85); (t253026 * (1.0 - ({ Value t253025 = get(dr_102993, NM(326), SITE(163063)); (num(t253025) / num(add(add(Value(d_102995), get(dr_102993, NM(326), SITE(163064))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4862, undefined, t253022, uint32_t(3)); }), a2_102975, Value(0.2)}; invoke(t253020, NM(3737), SITE(163065), t253021, uint32_t(3)); }); }); L253017: t253018; });
if (truthy(get(dr_102993, NM(2716), SITE(163066)))) {
(void)({ const Value t253027 = get(get(get(b_102991, NM(3853), SITE(163067)), NM(78), SITE(163068)), NM(3759), SITE(163069)); ({ const Value t253028[] = {Value(({ double t253031 = ({ Value t253029 = get(dr_102993, NM(1627), SITE(163070)); (num(t253029) * G.SOUND_4865); }); (t253031 / ({ double t253030 = G.SOUND_4865; (t253030 + ((dx_102994 * num(get(dr_102993, NM(2716), SITE(163071)))) / d_102995)); })); })), a2_102975, Value(0.2)}; invoke(t253027, NM(3737), SITE(163072), t253028, uint32_t(3)); }); });
}
}
}
if ((w_102992 > 0.0)) {
(void)({ const double t253032 = 0.0; set(b_102991, NM(1941), Value(t253032), SITE(163073)); t253032; });
} else {
if (less(({ const Value t253034 = add(({ const Value t253033 = get(b_102991, NM(1941), SITE(163074)); truthy(t253033) ? t253033 : Value(0.0); }), Value(0.04)); set(b_102991, NM(1941), t253034, SITE(163075)); t253034; }), Value(2.0), 1)) {
{
(void)({ const Value t253035 = self; ({ const Value t253036[] = {k_102990, Value(0.4)}; invoke(t253035, NM(3834), SITE(163076), t253036, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t253038; t253038 = ({ const Value t253040 = ({ const Value t253039 = get(b_102991, NM(790), SITE(163077)); if (t253039.none()) goto L253037; get(t253039, NM(790), SITE(163078)); }); ({ const Value t253041[] = {Value(w_102992), a2_102975, Value((equal(k_102990, TX(238)) ? 0.12 : 0.8))}; invoke(t253040, NM(3737), SITE(163079), t253041, uint32_t(3)); }); }); L253037: t253038; });
if (truthy(get(b_102991, NM(1451), SITE(163080)))) {
(void)({ const Value t253042 = get(b_102991, NM(1451), SITE(163081)); ({ const Value t253043[] = {Value(function(w17973, "", 2, {k_102990, b_102991, a2_102975, self}, 2))}; invoke(t253042, NM(21), SITE(163082), t253043, uint32_t(1)); }); });
}
}
}
return undefined;
}
// one9 153792
Value w18164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_103687 = c.fn->held_()[0]; const Value X_103678 = c.fn->held_()[1]; const Value o_103686 = c.fn->held_()[2]; const Value g_103679 = c.fn->held_()[3]; const Value k_103677 = c.fn->held_()[4]; const Value x_103676 = c.fn->held_()[5];  Value a2_103689 = c[0]; Value ya_103690 = c[1]; Value b_103691 = c[2]; Value far7_103692 = c[3]; 
double way3_103693 = (Jsign((num(a2_103689) - num(b_103691))) * num(u_103687)); double L3_103694 = Jhypot((num(a2_103689) - num(b_103691)), num(ya_103690)); double sag_103695 = ((way3_103693 < 0.0) ? std::sqrt(((0.375 * L3_103694) * (0.0015 - way3_103693))) : (0.024 * std::exp(((-way3_103693) * 90.0)))); Value tight2_103696 = ({ const Value t255113[] = {Value((way3_103693 / 0.05))}; call(G.clamp23_4905, undefined, t255113, uint32_t(1)); }); double hum2_103697 = ({ double t255115 = (num(tight2_103696) * 0.8); (t255115 * std::sin(({ double t255114 = (num(get(self, NM(154), SITE(164817))) * 173.0); (t255114 + (num(b_103691) * 9.0)); }))); }); Value xa_103698 = ({ const Value t255116[] = {add(a2_103689, o_103686)}; call(X_103678, undefined, t255116, uint32_t(1)); }); double y02_103699 = (num(g_103679) - (num(ya_103690) * num(k_103677))); Value xb_103700 = ({ const Value t255117[] = {b_103691}; call(X_103678, undefined, t255117, uint32_t(1)); }); double mx_103701 = (num(add(xa_103698, xb_103700)) / 2.0); double my_103702 = ({ Value t255119 = add(g_103679, Value(1.2)); Jmin(num(t255119), (({ double t255118 = (num(add(Value(y02_103699), g_103679)) / 2.0); (t255118 + ((2.0 * sag_103695) * num(k_103677))); }) + hum2_103697)); }); double q2_103703 = (((way3_103693 < 0.0) && less(Value(my_103702), g_103679, 1)) ? 1.1 : 1.0);
for (Walk t255120(listed({listed({TX(14302), Value((truthy(far7_103692) ? 2.4 : 3.2))}), listed({(truthy(far7_103692) ? TX(14303) : (less(tight2_103696, Value(0.5), 1) ? TX(14304) : TX(14305))), Value(((truthy(far7_103692) ? 1.2 : 1.8) * q2_103703))})})); t255120.next();) { const Value t255121 = listOf(t255120.now()); Value c2_103708 = element(t255121, 0.0); Value l_103709 = element(t255121, 1.0);
{
(void)({ const Value t255122 = c2_103708; set(x_103676, NM(179), t255122, SITE(164818)); t255122; });
(void)({ const Value t255123 = l_103709; set(x_103676, NM(183), t255123, SITE(164819)); t255123; });
(void)({ const Value t255124 = x_103676; invoke(t255124, NM(180), SITE(164820), nullptr, uint32_t(0)); });
(void)({ const Value t255125 = x_103676; ({ const Value t255126[] = {xa_103698, Value(y02_103699)}; invoke(t255125, NM(187), SITE(164821), t255126, uint32_t(2)); }); });
(void)({ const Value t255127 = x_103676; ({ const Value t255128[] = {Value(mx_103701), Value(my_103702), xb_103700, Value((num(g_103679) - 1.5))}; invoke(t255127, NM(243), SITE(164822), t255128, uint32_t(4)); }); });
(void)({ const Value t255129 = x_103676; invoke(t255129, NM(184), SITE(164823), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_103692)) {
return undefined;
}
double f3_103704 = 0.7; double h4_103705 = (1.0 - f3_103704); double rx_103706 = ({ double t255130 = (((h4_103705 * h4_103705) * num(xa_103698)) + (((2.0 * h4_103705) * f3_103704) * mx_103701)); (t255130 + ((f3_103704 * f3_103704) * num(xb_103700))); }); double ry_103707 = ((((h4_103705 * h4_103705) * y02_103699) + (((2.0 * h4_103705) * f3_103704) * my_103702)) + ((f3_103704 * f3_103704) * (num(g_103679) - 1.5)));
(void)({ const Value t255131 = x_103676; invoke(t255131, NM(35), SITE(164824), nullptr, uint32_t(0)); });
(void)({ const Value t255132 = x_103676; ({ const Value t255133[] = {Value(rx_103706), Value(ry_103707)}; invoke(t255132, NM(201), SITE(164825), t255133, uint32_t(2)); }); });
(void)({ const Value t255134 = x_103676; ({ const Value t255135[] = {Value(({ double t255137 = ((h4_103705 * (my_103702 - y02_103699)) + (f3_103704 * ((num(g_103679) - 1.5) - my_103702))); std::atan2(t255137, ({ double t255136 = (h4_103705 * (mx_103701 - num(xa_103698))); (t255136 + (f3_103704 * (num(xb_103700) - mx_103701))); })); }))}; invoke(t255134, NM(650), SITE(164826), t255135, uint32_t(1)); }); });
(void)({ const Value t255138 = TX(13881); set(x_103676, NM(27), t255138, SITE(164827)); t255138; });
(void)({ const Value t255139 = G.INK8_4908; set(x_103676, NM(179), t255139, SITE(164828)); t255139; });
(void)({ const double t255140 = 0.7; set(x_103676, NM(183), Value(t255140), SITE(164829)); t255140; });
(void)({ const Value t255141 = x_103676; invoke(t255141, NM(180), SITE(164830), nullptr, uint32_t(0)); });
(void)({ const Value t255142 = x_103676; ({ const Value t255143[] = {Value(((-0.08) * num(k_103677))), Value(((-0.055) * num(k_103677))), Value((0.16 * num(k_103677))), Value((0.1 * num(k_103677)))}; invoke(t255142, NM(245), SITE(164831), t255143, uint32_t(4)); }); });
(void)({ const Value t255144 = x_103676; invoke(t255144, NM(182), SITE(164832), nullptr, uint32_t(0)); });
(void)({ const Value t255145 = x_103676; invoke(t255145, NM(184), SITE(164833), nullptr, uint32_t(0)); });
(void)({ const Value t255146 = x_103676; invoke(t255146, NM(40), SITE(164834), nullptr, uint32_t(0)); });
(void)({ const Value t255147 = TX(14289); set(x_103676, NM(179), t255147, SITE(164835)); t255147; });
(void)({ const double t255148 = 1.4; set(x_103676, NM(183), Value(t255148), SITE(164836)); t255148; });
(void)({ const Value t255149 = x_103676; invoke(t255149, NM(180), SITE(164837), nullptr, uint32_t(0)); });
(void)({ const Value t255150 = x_103676; ({ const Value t255151[] = {xb_103700, Value((num(g_103679) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_103677)))), Value(M_PI), Value(G.TAU65_4906)}; invoke(t255150, NM(196), SITE(164838), t255151, uint32_t(5)); }); });
(void)({ const Value t255152 = x_103676; invoke(t255152, NM(184), SITE(164839), nullptr, uint32_t(0)); });
return undefined;
}
// q_ 154595
double f18237(Value v_104109) { 
return (Jround((num(v_104109) / 10.0)) * 10.0);
}
Value w18237(const Call& c) { (void)c;  return Value(f18237(c[0])); }
// function 154988
Value w18295(const Call& c) { (void)c;   const Value base10_104457 = c.fn->held_()[0]; const double m4_104454 = num(c.fn->held_()[1]); const Value f3_104456 = c.fn->held_()[2]; const Value c2_104425 = c.fn->held_()[3]; const Value box10_104426 = c.fn->held_()[4]; const Value K_104424 = c.fn->held_()[5]; const Value s2_104428 = c.fn->held_()[6]; const Value k_104423 = c.fn->held_()[7];  const Value t257092 = listOf(c[0]); Value a2_104459 = element(t257092, 0.0); Value h4_104460 = element(t257092, 1.0); Value d_104461 = element(t257092, 2.0); Value i_104462 = c[1]; 
Value x_104463 = f18290(a2_104459, box10_104426, K_104424, s2_104428, k_104423); double y_104464 = ({ double t257093 = (num(base10_104457) - (num(h4_104460) * m4_104454)); (t257093 + (((num(element(get(f3_104456, NM(266), SITE(166479)), 1.0)) - num(d_104461)) * m4_104454) * 0.25)); });
if (truthy(i_104462)) { (void)({ const Value t257094 = c2_104425; ({ const Value t257095[] = {x_104463, Value(y_104464)}; invoke(t257094, NM(186), SITE(166480), t257095, uint32_t(2)); }); });
 } else { (void)({ const Value t257096 = c2_104425; ({ const Value t257097[] = {x_104463, Value(y_104464)}; invoke(t257096, NM(187), SITE(166481), t257097, uint32_t(2)); }); });
 }
return undefined;
}
// start 155833
Value w18363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258092[] = {get(self, NM(150), SITE(167447)), get(get(self, NM(200), SITE(167448)), NM(133), SITE(167449)), made(SHAPE(2479), {(({ Value t258093 = get(get(self, NM(200), SITE(167453)), NM(437), SITE(167454)); equal(t258093, Value(G.LIVE2_1697)); }) ? f1844(get(get(get(self, NM(2315), SITE(167450)), NM(1071), SITE(167451)), NM(2965), SITE(167452)), undefined) : null)})}; call(G.startAt_6690, undefined, t258092, uint32_t(3)); });
}
// flat11 156568
Value w18435(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_105038 = c.fn->held_()[0]; const Value box10_105054 = c.fn->held_()[1]; const Value st4_105053 = c.fn->held_()[2];   
return f2082(x_105038, box10_105054, get(self, NM(150), SITE(169649)), st4_105053);
}
// function 156585
Value w18441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_105146 = c[0]; Value v_105147 = c[1]; 
return ({ const Value t259759 = get(self, NM(3636), SITE(169655)); ({ const Value t259760[] = {TX(2804), made(SHAPE(1096), {k_105146, v_105147})}; invoke(t259759, NM(2387), SITE(169656), t259760, uint32_t(2)); }); });
}
// on13 156654
Value w18450(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside12_105067 = c.fn->held_()[0]; const Value y2_105166 = c.fn->held_()[1];  Value X_105185 = c[0]; 
return ({ const Value t259793 = inside12_105067; !truthy(t259793) ? t259793 : ({ const Value t259791 = get(self, NM(1512), SITE(169674)); ({ const Value t259792[] = {element(X_105185, 0.0), Value((num(y2_105166) - 10.0)), element(X_105185, 1.0), add(y2_105166, Value(1.0))}; invoke(t259791, NM(1019), SITE(169675), t259792, uint32_t(4)); }); }); });
}
// function 157136
Value w18499(const Call& c) { (void)c;     Value q2_105358 = c[0]; 
return get(q2_105358, NM(188), SITE(169917));
}
// letGo 158044
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261169(listed({TX(4883), TX(4964), TX(4690), TX(2801)})); t261169.next();) { Value n3_105775 = t261169.now();
if (truthy(element(get(self, NM(188), SITE(170843)), n3_105775))) {
{
(void)({ const double t261170 = 0.0; put(get(self, NM(188), SITE(170844)), n3_105775, Value(t261170)); t261170; });
(void)({ const Value t261171 = get(self, NM(203), SITE(170845)); ({ const Value t261172[] = {n3_105775, Value(0.0)}; invoke(t261171, NM(722), SITE(170846), t261172, uint32_t(2)); }); });
}
}
}
for (Keys t261173(get(self, NM(1235), SITE(170847))); t261173.next();) { Value a2_105776 = t261173.now();
if (truthy(element(get(self, NM(1235), SITE(170848)), a2_105776))) {
(void)({ Value t261175; t261175 = ({ const Value t261176 = element(get(get(self, NM(203), SITE(170849)), NM(2055), SITE(170850)), a2_105776); if (t261176.none()) goto L261174; const Value t261177 = get(t261176, NM(664), SITE(170851)); if (t261177.none()) goto L261174; call(t261177, t261176, nullptr, uint32_t(0)); }); L261174: t261175; });
}
}
(void)({ const Value t261178 = Value(object()); set(self, NM(1235), t261178, SITE(170852)); t261178; });
return undefined;
}
// lines 159353
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value x_105997 = c[0]; 
return ({ Arr* t261495 = array(10); t261495->push(listed({TX(2), TX(15180)})); spread(t261495, (truthy(({ const Value t261496[] = {x_105997}; call(G.know_5037, undefined, t261496, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2526), TX(15181), TX(15182)}), listed({TX(2), TX(15183)}), listed({TX(2957), TX(15184), TX(2455)})}))); t261495->push(listed({TX(327), TX(15185)})); t261495->push(listed({TX(2526), TX(15186), TX(14608)})); t261495->push(listed({TX(2957), TX(15187), TX(2455)})); t261495->push(listed({TX(14769), TX(15188), TX(15189)})); t261495->push(listed({TX(2526), TX(15190), TX(15191)})); t261495->push(listed({TX(2), TX(15192)})); spread(t261495, (truthy(get(get(x_105997, NM(202), SITE(171183)), NM(2080), SITE(171184))) ? listed({listed({TX(14769), TX(15193), TX(14788)}), listed({TX(2), TX(15194)})}) : Value(array()))); t261495->push(listed({TX(2526), TX(15195), TX(15196)})); Value{t261495}; });
}
// act 159449
Value w18809(const Call& c) { (void)c;     Value x_106020 = c[0]; Value k_106021 = c[1]; Value D10_106022 = c[2]; 
(void)({ const Value t261514 = TX(3035); set(get(get(x_106020, NM(78), SITE(171217)), NM(2062), SITE(171218)), NM(76), t261514, SITE(171219)); t261514; });
(void)({ const double t261515 = 1.0; set(get(x_106020, NM(202), SITE(171220)), NM(2080), Value(t261515), SITE(171221)); t261515; });
(void)({ const Value t261516 = D10_106022; ({ const Value t261517[] = {get(x_106020, NM(78), SITE(171222))}; invoke(t261516, NM(2578), SITE(171223), t261517, uint32_t(1)); }); });
return undefined;
}
// none 159626
Value w18856(const Call& c) { (void)c;      
return TX(15501);
}
// tease 159643
Value w18863(const Call& c) { (void)c;      
return TX(15510);
}
// by2 160087
Value w18938(const Call& c) { Globals& G = *now_; (void)c;     Value i_106185 = c[0]; Value bike2_106186 = c[1]; Value other2_106187 = c[2]; 
return (truthy(({ const Value t261678[] = {i_106185}; call(G.bikey_5084, undefined, t261678, uint32_t(1)); })) ? bike2_106186 : other2_106187);
}
// wayOf 160522
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value km_106392 = c[0]; 
return Value(Jmax(num(km_106392), ({ double t262085 = G.EVENINGKM_5209; Jmin(t262085, (num(km_106392) * G.STAND3_5210)); })));
}
// function 160734
Value w19062(const Call& c) { (void)c;     Value q2_106410 = c[0]; 
return Value(!equal(get(q2_106410, NM(164), SITE(171744)), TX(1615)));
}
// fit2 160902
Value w19091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106458 = c[0]; Value c2_106459 = c[1]; 
return ({ const Value t262189 = ({ const Value t262188 = ({ const Value t262187[] = {s2_106458, c2_106459}; call(G.ready6_5171, undefined, t262187, uint32_t(2)); }); !truthy(t262188) ? t262188 : Value(!truthy(get(c2_106459, NM(2009), SITE(171814)))); }); !truthy(t262189) ? t262189 : Value(!truthy(get(c2_106459, NM(2165), SITE(171815)))); });
}
// function 160923
Value w19157(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106497 = c.fn->held_()[0];  Value c2_106498 = c[0]; 
return ({ const Value t262265 = ({ const Value t262262[] = {s2_106497, c2_106498}; call(G.fit2_5238, undefined, t262262, uint32_t(2)); }); !truthy(t262265) ? t262265 : ({ const Value t262263 = get(c2_106498, NM(1992), SITE(171883)); ({ const Value t262264[] = {Value(function(w19158, "", 1, {}, 2))}; invoke(t262263, NM(56), SITE(171884), t262264, uint32_t(1)); }); }); });
}
// spray 161133
Value w19198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106569 = c[0]; Value id_106570 = c[1]; Value v_106571 = c[2]; 
(void)({ const Value t262446[] = {s2_106569}; call(G.free2_5247, undefined, t262446, uint32_t(1)); });
Value c2_106572 = ({ const Value t262447[] = {s2_106569, id_106570}; call(G.own8_5174, undefined, t262447, uint32_t(2)); });
(void)({ const Value t262448[] = {({ const Value t262452 = ({ const Value t262449 = c2_106572; !truthy(t262449) ? t262449 : Value(!truthy(get(c2_106572, NM(1995), SITE(172035)))); }); !truthy(t262452) ? t262452 : Value(({ Value t262451 = get(c2_106572, NM(581), SITE(172036)); less(t262451, ({ const Value t262450[] = {s2_106569}; call(G.stamp2_5173, undefined, t262450, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262448, uint32_t(2)); });
(void)({ const Value t262453[] = {(equal(Value(kindOf(v_106571)), TX(1839)) ? element(({ Value t262454 = G.PAINTS_912; element(t262454, get(c2_106572, NM(141), SITE(172037))); }), v_106571) : (truthy(({ const Value t262460 = v_106571; ({ const Value t262461[] = {TX(4529)}; invoke(t262460, NM(380), SITE(172040), t262461, uint32_t(1)); }); })) ? ({ Value t262457 = G.WILD_915; element(t262457, ({ const Value t262455 = v_106571; ({ const Value t262456[] = {Value(2.0)}; invoke(t262455, NM(232), SITE(172038), t262456, uint32_t(1)); }); })); }) : ({ const Value t262458 = G.PLAIN2_917; ({ const Value t262459[] = {Value(function(w19199, "", 1, {v_106571}, 2))}; invoke(t262458, NM(56), SITE(172039), t262459, uint32_t(1)); }); }))), TX(15666)}; call(G.need2_5246, undefined, t262453, uint32_t(2)); });
(void)({ const Value t262462[] = {Value(!equal(v_106571, ({ const Value t262463[] = {c2_106572}; call(G.coatOf_5149, undefined, t262463, uint32_t(1)); }))), TX(15667)}; call(G.need2_5246, undefined, t262462, uint32_t(2)); });
Value p_106573 = ({ const Value t262464[] = {get(c2_106572, NM(141), SITE(172041)), v_106571}; call(G.sprayPrice_5150, undefined, t262464, uint32_t(2)); }); Value n3_106574 = get(({ const Value t262465[] = {get(c2_106572, NM(141), SITE(172042)), v_106571}; call(G.paintOf_919, undefined, t262465, uint32_t(2)); }), NM(146), SITE(172043));
(void)({ const Value t262466[] = {s2_106569, p_106573}; call(G.cash_5249, undefined, t262466, uint32_t(2)); });
(void)f5338(s2_106569, Value((-num(p_106573))), TX(143));
(void)({ const Value t262467 = v_106571; set(c2_106572, NM(1160), t262467, SITE(172044)); t262467; });
(void)({ const Value t262468[] = {s2_106569, TX(15668), get(c2_106572, NM(141), SITE(172045)), n3_106574, listed({TX(143), TX(3042)}), Value(6.0), Value(false)}; call(G.show3_5243, undefined, t262468, uint32_t(7)); });
(void)({ const Value t262469[] = {s2_106569, (truthy(({ const bool t262476 = equal(Value(kindOf(v_106571)), TX(112)); !t262476 ? Value(t262476) : ({ const Value t262474 = v_106571; ({ const Value t262475[] = {TX(4529)}; invoke(t262474, NM(380), SITE(172049), t262475, uint32_t(1)); }); }); })) ? glue({({ const Value t262470[] = {get(c2_106572, NM(141), SITE(172046))}; call(G.The_5081, undefined, t262470, uint32_t(1)); }), TX(15669), n3_106574, TX(15670)}) : glue({({ const Value t262471[] = {get(c2_106572, NM(141), SITE(172047))}; call(G.The_5081, undefined, t262471, uint32_t(1)); }), TX(15671), ({ const Value t262472 = n3_106574; invoke(t262472, NM(2058), SITE(172048), nullptr, uint32_t(0)); }), TX(15672), ({ const Value t262473[] = {p_106573}; call(G.money_5059, undefined, t262473, uint32_t(1)); }), TX(15673)}))}; call(G.note_5136, undefined, t262469, uint32_t(2)); });
return undefined;
}
// homeSum 162518
Value w19317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106893 = c[0]; 
Value z_106894 = ({ const Value t263645[] = {s2_106893}; call(global(NM(2053), SITE(172944)), undefined, t263645, uint32_t(1)); });
(void)({ const Value t263646 = Value(array()); set(z_106894, NM(2125), t263646, SITE(172945)); t263646; });
(void)({ const Value t263647 = G.A2_5250; ({ const Value t263648[] = {z_106894}; invoke(t263647, NM(476), SITE(172946), t263648, uint32_t(1)); }); });
return ({ Obj* t263649 = object(2); copyInto(t263649, ({ const Value t263650[] = {Value(({ Value t263651 = get(z_106894, NM(1966), SITE(172947)); (num(t263651) - num(get(s2_106893, NM(1966), SITE(172948)))); }))}; call(G.net3_5260, undefined, t263650, uint32_t(1)); })); t263649->put(NM(507), ({ const Value t263652[] = {get(z_106894, NM(2125), SITE(172949))}; call(G.movesText_5139, undefined, t263652, uint32_t(1)); })); Value{t263649}; });
}
// function 162911
Value w19341(const Call& c) { (void)c;     Value __106943 = c[0]; Value k_106944 = c[1]; 
return add(TX(15918), k_106944);
}
// function 163003
Value w19370(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106995 = c[0]; 
return ({ const Value t263952[] = {glue({TX(15960), ({ const Value t263953[] = {get(c2_106995, NM(141), SITE(173296))}; call(G.the_5080, undefined, t263953, uint32_t(1)); })}), listed({TX(15961), get(c2_106995, NM(50), SITE(173297))}), made(SHAPE(2576), {Value(G.RUNIN_5122), glue({Value(Jround((800.0 - num(get(c2_106995, NM(1538), SITE(173298)))))), TX(15962)}), Value(1.0)})}; call(G.ch_5316, undefined, t263952, uint32_t(3)); });
}
// function 163005
Value w19373(const Call& c) { (void)c;     Value x_106999 = c[0]; 
return element(x_106999, 1.0);
}
// function 163065
Value w19387(const Call& c) { (void)c;     Value x_107056 = c[0]; Value y_107057 = c[1]; 
return Value(({ Value t264370 = ({ const Value t264368 = get(y_107057, NM(2051), SITE(173710)); truthy(t264368) ? t264368 : Value(0.0); }); (num(t264370) - num(({ const Value t264369 = get(x_107056, NM(2051), SITE(173711)); truthy(t264369) ? t264369 : Value(0.0); }))); }));
}
// function 163075
Value w19395(const Call& c) { (void)c;   const Value c2_107046 = c.fn->held_()[0];  Value x_107067 = c[0]; 
return Value(!equal(x_107067, c2_107046));
}
// function 163098
Value w19421(const Call& c) { (void)c;     Value x_107116 = c[0]; 
return get(x_107116, NM(1956), SITE(174069));
}
// heard 163220
Value w19501(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107251 = c[0]; 
return ({ const Value t265161 = G.TALE_5326; ({ const Value t265162[] = {s2_107251}; invoke(t265161, NM(1976), SITE(174512), t265162, uint32_t(1)); }); });
}
// race 163255
Value w19515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107271 = c[0]; const Value t265196 = c[1]; needObject(t265196); Value began_107272 = get(t265196, NM(2861), SITE(174551)); Value done2_107273 = get(t265196, NM(1004), SITE(174552)); Value home2_107274 = get(t265196, NM(476), SITE(174553)); 
const Value t265197 = get(self, NM(3636), SITE(174554)); needObject(t265197); Value S37_107275 = get(t265197, NM(766), SITE(174555)); Value applyCar2_107276 = get(t265197, NM(4030), SITE(174556)); Value go4_107277 = get(t265197, NM(1062), SITE(174557)); Value l_107278 = ({ const Value t265199 = ({ Value t265198 = G.LEVELS3_4411; element(t265198, get(run9_107271, NM(449), SITE(174558))); }); truthy(t265199) ? t265199 : element(G.LEVELS3_4411, 1.0); });
(void)({ const Value t265200 = self; ({ const Value t265201[] = {made(SHAPE(2636), {run9_107271, get(run9_107271, NM(1072), SITE(174559)), began_107272, done2_107273, home2_107274})}; invoke(t265200, NM(399), SITE(174560), t265201, uint32_t(1)); }); });
(void)({ const Value t265202 = get(run9_107271, NM(1374), SITE(174561)); set(S37_107275, NM(1374), t265202, SITE(174562)); t265202; });
(void)({ const Value t265203 = get(run9_107271, NM(449), SITE(174563)); set(S37_107275, NM(449), t265203, SITE(174564)); t265203; });
(void)({ const double t265204 = double(equal(get(run9_107271, NM(291), SITE(174565)), TX(3407))); set(S37_107275, NM(1802), Value(t265204), SITE(174566)); t265204; });
(void)({ const Value t265210 = ({ Obj* t265205 = object(7); copyInto(t265205, get(l_107278, NM(200), SITE(174567))); t265205->put(NM(113), get(get(S37_107275, NM(2396), SITE(174568)), NM(113), SITE(174569))); t265205->put(NM(602), get(get(S37_107275, NM(2396), SITE(174570)), NM(602), SITE(174571))); t265205->put(NM(242), get(get(S37_107275, NM(2396), SITE(174572)), NM(242), SITE(174573))); copyInto(t265205, ({ const Value t265206 = global(NM(51), SITE(174574)); ({ const Value t265207[] = {({ const Value t265208 = G.TASTE_4410; ({ const Value t265209[] = {Value(function(w19516, "", 1, {S37_107275}, 2))}; invoke(t265208, NM(16), SITE(174575), t265209, uint32_t(1)); }); })}; invoke(t265206, NM(642), SITE(174576), t265207, uint32_t(1)); }); })); t265205->put(NM(2397), Value(2.0)); t265205->put(NM(2195), Value(1.0)); Value{t265205}; }); set(S37_107275, NM(2396), t265210, SITE(174577)); t265210; });
(void)({ const Value t265211 = self; ({ const Value t265212[] = {run9_107271}; invoke(t265211, NM(1071), SITE(174578), t265212, uint32_t(1)); }); });
(void)({ Value t265218 = get(S37_107275, NM(1847), SITE(174582)); ({ const double t265217 = (truthy(get(run9_107271, NM(486), SITE(174581))) ? 62.0 : Jmax(40.0, ({ double t265216 = G.ROOM11_5332; (t265216 + ({ double t265215 = ({ Value t265214 = ({ const Value t265213 = get(self, NM(2388), SITE(174579)); truthy(t265213) ? t265213 : Value(80.0); }); (num(t265214) - G.ROOM11_5332); }); (t265215 * std::exp(((-num(get(run9_107271, NM(2207), SITE(174580)))) / 15.0))); })); }))); set(t265218, NM(2388), Value(t265217), SITE(174583)); t265217; }); });
(void)({ const Value t265219 = TX(39); set(S37_107275, NM(1158), t265219, SITE(174584)); t265219; });
(void)({ const Value t265220[] = {TX(39)}; call(go4_107277, undefined, t265220, uint32_t(1)); });
(void)call(applyCar2_107276, undefined, nullptr, uint32_t(0));
(void)({ const bool t265221 = true; set(get(S37_107275, NM(1847), SITE(174585)), NM(132), Value(t265221), SITE(174586)); t265221; });
(void)({ const Value t265222 = get(self, NM(3636), SITE(174587)); ({ const Value t265223[] = {get(run9_107271, NM(237), SITE(174588)), get(S37_107275, NM(141), SITE(174589)), ({ Value t265225; t265225 = ({ const Value t265226 = get(run9_107271, NM(2061), SITE(174590)); if (t265226.none()) goto L265224; get(t265226, NM(141), SITE(174591)); }); L265224: t265225; })}; invoke(t265222, NM(2190), SITE(174592), t265223, uint32_t(3)); }); });
return undefined;
}
// LIVE 163588
Value w19566(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_5355;
}
// function 164608
Value w19652(const Call& c) { (void)c;   const Value c2_107653 = c.fn->held_()[0];  Value p_107660 = c[0]; 
return ({ const Value t266311 = p_107660; ({ const Value t266312[] = {add(TX(16452), get(get(c2_107653, NM(78), SITE(175820)), NM(4049), SITE(175821))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_107653, NM(561), SITE(175822)), NM(164), SITE(175823))))), TX(3981)}; invoke(t266311, NM(153), SITE(175824), t266312, uint32_t(5)); }); });
}
// function 165494
Value w19780(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107909 = c.fn->held_()[0]; const Value G17_107908 = c.fn->held_()[1];  Value p2_107915 = c[0]; 
(void)({ const Value t266959 = p2_107915; ({ const Value t266960[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t266959, NM(341), SITE(176268), t266960, uint32_t(3)); }); });
(void)({ const Value t266961[] = {p2_107915, add(up6_107909, get(G17_107908, NM(713), SITE(176269)))}; call(G.boxstand_1775, undefined, t266961, uint32_t(2)); });
return undefined;
}
// function 165503
Value w19783(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107919 = c.fn->held_()[0]; const Value u_107920 = c.fn->held_()[1];  Value q2_107921 = c[0]; Value i_107922 = c[1]; 
return Value(double(i32(num(({ const Value t266967[] = {q2_107921, element(b_107919, i_107922), u_107920}; call(G.mix22_5402, undefined, t266967, uint32_t(3)); }))) | i32(0.0)));
}
// function 165603
Value w19801(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107960 = c.fn->held_()[0];  Value p_107961 = c[0]; 
return ({ const Value t267072[] = {p_107961, get(c2_107960, NM(153), SITE(176366)), made(SHAPE(2656), {get(get(c2_107960, NM(78), SITE(176367)), NM(391), SITE(176368))})}; call(G.lathe_5425, undefined, t267072, uint32_t(3)); });
}
// at 165782
Value w19832(const Call& c) { (void)c;   const Value a2_108062 = c.fn->held_()[0]; const Value more8_108063 = c.fn->held_()[1];  Value t_108067 = c[0]; 
Value q2_108068 = ({ const Value t267284 = a2_108062; ({ const Value t267285[] = {t_108067}; invoke(t267284, NM(54), SITE(176573), t267285, uint32_t(1)); }); });
for (Walk t267286(({ const Value t267287 = get(q2_108068, NM(2265), SITE(176574)); truthy(t267287) ? t267287 : Value(array()); })); t267286.next();) { Value m3_108069 = t267286.now();
{
if (equal(get(m3_108069, NM(696), SITE(176575)), TX(2958))) {
(void)({ const Value t267288 = TX(2957); set(m3_108069, NM(696), t267288, SITE(176576)); t267288; });
}
if (equal(get(m3_108069, NM(696), SITE(176577)), TX(1276))) {
(void)({ const Value t267289 = TX(3386); set(m3_108069, NM(696), t267289, SITE(176578)); t267289; });
}
}
}
return ({ Obj* t267290 = object(2); copyInto(t267290, q2_108068); copyInto(t267290, more8_108063); Value{t267290}; });
}
// function 165911
Value w19857(const Call& c) { (void)c;   const Value P15_108121 = c.fn->held_()[0];  Value p_108125 = c[0]; 
return ({ const Value t267419 = p_108125; ({ const Value t267420[] = {Value((num(get(P15_108121, NM(476), SITE(176656))) - 0.3)), Value(1.2), Value(function(w19858, "", 1, {}, 2))}; invoke(t267419, NM(458), SITE(176657), t267420, uint32_t(3)); }); });
}
// function 166007
Value w19888(const Call& c) { (void)c;      
return Value(1.0);
}
// key 166059
Value w19929(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5482;
}
// function 166725
Value w19999(const Call& c) { (void)c;   const Value p_108363 = c.fn->held_()[0];  const Value t268115 = listOf(c[0]); Value a2_108364 = element(t268115, 0.0); Value c2_108365 = element(t268115, 1.0); Value q2_108366 = element(t268115, 2.0); Value n3_108367 = c[1]; 
(void)({ const Value t268116 = p_108363; ({ const Value t268117[] = {a2_108364, Value(0.175), Value(0.18), Value(0.19), TX(5628), Value(1.0), Value(0.01)}; invoke(t268116, NM(158), SITE(177201), t268117, uint32_t(7)); }); });
(void)({ const Value t268118 = p_108363; ({ const Value t268119[] = {a2_108364, Value(0.225), Value(0.18), Value(0.09), c2_108365, Value(0.0)}; invoke(t268118, NM(158), SITE(177202), t268119, uint32_t(6)); }); });
(void)({ const Value t268120 = p_108363; ({ const Value t268121[] = {q2_108366, add(a2_108364, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_108367, Value(1.0)) ? TX(4201) : TX(4246))}; invoke(t268120, NM(153), SITE(177203), t268121, uint32_t(5)); }); });
return undefined;
}
// function 167201
Value w20029(const Call& c) { (void)c;   const double o_108447 = num(c.fn->held_()[0]); const Value t_108445 = c.fn->held_()[1]; const Value s2_108444 = c.fn->held_()[2];  Value p_108450 = c[0]; 
return ({ const Value t268392 = p_108450; ({ const Value t268393[] = {Value(0.0), Value(0.0), Value(function(w20030, "", 1, {Value(o_108447)}, 2)), Value(({ double t268396 = (0.02 * std::sin((num(t_108445) * 0.8))); (t268396 + ({ double t268395 = (num(({ const Value t268394 = get(s2_108444, NM(2269), SITE(177357)); truthy(t268394) ? t268394 : Value(0.0); })) * 0.2); (t268395 * std::sin((num(t_108445) * 5.0))); })); }))}; invoke(t268392, NM(458), SITE(177358), t268393, uint32_t(4)); }); });
}
// still 167686
Value w20129(const Call& c) { Globals& G = *now_; (void)c;     Value x_108661 = c[0]; Value V5_108662 = c[1]; Value P15_108663 = c[2]; Value s2_108664 = c[3]; Value shop2_108665 = c[4]; 
const Value t268994 = V5_108662; needObject(t268994); Value k_108666 = get(t268994, NM(164), SITE(177812)); Value X_108667 = get(t268994, NM(114), SITE(177813)); Value g_108668 = get(t268994, NM(8), SITE(177814)); Value w_108669 = get(t268994, NM(4), SITE(177815)); Value h4_108670 = get(t268994, NM(203), SITE(177816)); Value B13_108671 = get(V5_108662, NM(119), SITE(177817)); Value R5_108672 = ({ const Value t268995[] = {Value(23.0)}; call(G.rng6_5545, undefined, t268995, uint32_t(1)); }); Value p_108673 = ({ const Value t268996[] = {x_108661, k_108666}; construct(G.Pen2_1764, t268996, uint32_t(2)); }); double L3_108674 = ({ Value t268997 = get(P15_108663, NM(160), SITE(177818)); (num(t268997) - G.HALL3_5551); }); Value E2_108675 = ({ Value t268998 = get(P15_108663, NM(160), SITE(177819)); add(t268998, Value(G.HALL3_5551)); }); Value day17_108676 = ({ const Value t268999[] = {get(s2_108664, NM(133), SITE(177820))}; call(G.dayOf4_5343, undefined, t268999, uint32_t(1)); }); bool truck3_108677 = equal(get(get(shop2_108665, NM(726), SITE(177821)), NM(2009), SITE(177822)), TX(1615)); Value out10_108678 = glue({TX(2477), Value(double(i32(num(({ const Value t269000[] = {Value(16.0), Value(150.0), day17_108676}; call(G.mix25_5538, undefined, t269000, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t269001[] = {Value(22.0), Value(178.0), day17_108676}; call(G.mix25_5538, undefined, t269001, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t269002[] = {Value(34.0), Value(190.0), day17_108676}; call(G.mix25_5538, undefined, t269002, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t269003 = TX(16764); set(x_108661, NM(27), t269003, SITE(177823)); t269003; });
(void)({ const Value t269004 = x_108661; ({ const Value t269005[] = {Value(0.0), Value(0.0), w_108669, h4_108670}; invoke(t269004, NM(46), SITE(177824), t269005, uint32_t(4)); }); });
(void)({ const Value t269006 = out10_108678; set(x_108661, NM(27), t269006, SITE(177825)); t269006; });
(void)({ const Value t269007 = x_108661; ({ const Value t269008[] = {Value(({ Value t269010 = ({ const Value t269009[] = {Value(L3_108674)}; call(X_108667, undefined, t269009, uint32_t(1)); }); (num(t269010) - (0.6 * num(k_108666))); })), Value(0.0), Value((((num(E2_108675) - L3_108674) + 1.2) * num(k_108666))), B13_108671}; invoke(t269007, NM(46), SITE(177826), t269008, uint32_t(4)); }); });
(void)({ const Value t269011 = p_108673; ({ const Value t269012[] = {({ const Value t269013[] = {Value(L3_108674)}; call(X_108667, undefined, t269013, uint32_t(1)); }), B13_108671, Value(function(w20130, "", 1, {E2_108675, Value(L3_108674), R5_108672, Value(truck3_108677), day17_108676, shop2_108665}, 2))}; invoke(t269011, NM(54), SITE(177827), t269012, uint32_t(3)); }); });
(void)({ const Value t269014 = p_108673; ({ const Value t269015[] = {({ const Value t269016[] = {get(P15_108663, NM(160), SITE(177828))}; call(X_108667, undefined, t269016, uint32_t(1)); }), B13_108671, Value(function(w20136, "", 1, {Value(truck3_108677), shop2_108665}, 2))}; invoke(t269014, NM(54), SITE(177829), t269015, uint32_t(3)); }); });
Value G17_108679 = ({ const Value t269017 = x_108661; ({ const Value t269018[] = {Value(0.0), B13_108671, Value(0.0), g_108668}; invoke(t269017, NM(295), SITE(177830), t269018, uint32_t(4)); }); });
(void)({ const Value t269019 = G17_108679; ({ const Value t269020[] = {Value(0.0), TX(16765)}; invoke(t269019, NM(45), SITE(177831), t269020, uint32_t(2)); }); });
(void)({ const Value t269021 = G17_108679; ({ const Value t269022[] = {Value(1.0), TX(16766)}; invoke(t269021, NM(45), SITE(177832), t269022, uint32_t(2)); }); });
(void)({ const Value t269023 = G17_108679; set(x_108661, NM(27), t269023, SITE(177833)); t269023; });
(void)({ const Value t269024 = x_108661; ({ const Value t269025[] = {({ const Value t269026[] = {Value(L3_108674)}; call(X_108667, undefined, t269026, uint32_t(1)); }), B13_108671, Value(((num(E2_108675) - L3_108674) * num(k_108666))), Value((num(g_108668) - num(B13_108671)))}; invoke(t269024, NM(46), SITE(177834), t269025, uint32_t(4)); }); });
{ double n3_108716 = 0.0;
for (; (n3_108716 < 160.0); (n3_108716 = (n3_108716 + 1.0))) {
{
(void)({ const Value t269028 = (less(call(R5_108672, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16767) : TX(16768)); set(x_108661, NM(27), t269028, SITE(177835)); t269028; });
(void)({ const Value t269029 = x_108661; ({ const Value t269030[] = {({ Value t269033 = ({ const Value t269031[] = {Value(L3_108674)}; call(X_108667, undefined, t269031, uint32_t(1)); }); add(t269033, Value((({ Value t269032 = call(R5_108672, undefined, nullptr, uint32_t(0)); (num(t269032) * (num(E2_108675) - L3_108674)); }) * num(k_108666)))); }), add(B13_108671, Value(({ Value t269034 = call(R5_108672, undefined, nullptr, uint32_t(0)); (num(t269034) * (num(g_108668) - num(B13_108671))); }))), Value(5.0), Value(1.2)}; invoke(t269029, NM(46), SITE(177836), t269030, uint32_t(4)); }); });
}
} }
(void)({ const Value t269035 = TX(16769); set(x_108661, NM(27), t269035, SITE(177837)); t269035; });
(void)({ const Value t269036 = x_108661; ({ const Value t269037[] = {Value(0.0), g_108668, w_108669, Value((num(h4_108670) - num(g_108668)))}; invoke(t269036, NM(46), SITE(177838), t269037, uint32_t(4)); }); });
(void)({ const Value t269038 = TX(16770); set(x_108661, NM(27), t269038, SITE(177839)); t269038; });
(void)({ const Value t269039 = x_108661; ({ const Value t269040[] = {({ const Value t269041[] = {Value(L3_108674)}; call(X_108667, undefined, t269041, uint32_t(1)); }), g_108668, Value(((num(E2_108675) - L3_108674) * num(k_108666))), Value(1.0)}; invoke(t269039, NM(46), SITE(177840), t269040, uint32_t(4)); }); });
(void)({ const Value t269042 = p_108673; ({ const Value t269043[] = {({ const Value t269044[] = {get(P15_108663, NM(160), SITE(177841))}; call(X_108667, undefined, t269044, uint32_t(1)); }), g_108668, Value(function(w20144, "", 1, {shop2_108665, Value(truck3_108677)}, 2))}; invoke(t269042, NM(54), SITE(177842), t269043, uint32_t(3)); }); });
return undefined;
}
// clutch 169255
Value w20275(const Call& c) { (void)c;     Value c2_109099 = c[0]; 
return f6161(c2_109099, TX(2801));
}
// at 169715
Value w20327(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109220 = c.fn->held_()[0]; const double x_109219 = num(c.fn->held_()[1]); const Value P15_109218 = c.fn->held_()[2];  Value t_109222 = c[0]; 
return made(SHAPE(2673), {({ const Value t270250 = w_109220; ({ const Value t270251[] = {t_109222}; invoke(t270250, NM(54), SITE(178615), t270251, uint32_t(1)); }); }), made(SHAPE(2714), {({ const Value t270252[] = {Value((-0.07)), Value(0.1), ({ const Value t270253[] = {t_109222, Value((((x_109219 - num(get(P15_109218, NM(476), SITE(178616)))) / 1.15) + 1.6)), Value((((x_109219 - num(get(P15_109218, NM(476), SITE(178617)))) / 1.15) + 2.8))}; call(G.S23_5628, undefined, t270253, uint32_t(3)); })}; call(G.mix28_5625, undefined, t270252, uint32_t(3)); })})});
}
// has 170122
Value w20430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109470 = c[0]; 
Value c2_109471 = ({ Value t270888; t270888 = element(({ const Value t270889 = get(self, NM(16), SITE(179145)); if (t270889.none()) goto L270887; get(t270889, NM(3687), SITE(179146)); }), id_109470); L270887: t270888; });
return Value((!!truthy(c2_109471) && !!truthy(({ Value t270891 = get(self, NM(4086), SITE(179147)); element(t270891, ({ const Value t270890 = element(c2_109471, 5.0); truthy(t270890) ? t270890 : Value(0.0); })); }))));
}
// function 170372
Value w20447(const Call& c) { (void)c;   const Value k_109531 = c.fn->held_()[0];  Value q2_109533 = c[0]; 
return ({ const bool t271103 = equal(q2_109533, k_109531); t271103 ? Value(t271103) : ({ const Value t271102 = ({ const Value t271096 = q2_109533; ({ const Value t271097[] = {k_109531}; invoke(t271096, NM(380), SITE(179320), t271097, uint32_t(1)); }); }); !truthy(t271102) ? t271102 : ({ const Value t271098 = regex(TX(14231), ""); ({ const Value t271099[] = {({ const Value t271100 = q2_109533; ({ const Value t271101[] = {lengthOf(k_109531, SITE(179321))}; invoke(t271100, NM(232), SITE(179322), t271101, uint32_t(1)); }); })}; invoke(t271098, NM(231), SITE(179323), t271099, uint32_t(1)); }); }); }); });
}
// function 170427
Value w20458(const Call& c) { (void)c;   const Value c2_109542 = c.fn->held_()[0]; const Value b_109559 = c.fn->held_()[1];  Value ok2_109560 = c[0]; Value no_109561 = c[1]; 
Value p_109562 = ({ const Value t271201 = c2_109542; ({ const Value t271202[] = {b_109559, ok2_109560, no_109561}; invoke(t271201, NM(3756), SITE(179422), t271202, uint32_t(3)); }); });
(void)({ Value t271204; t271204 = ({ const Value t271205 = p_109562; if (t271205.none()) goto L271203; const Value t271206 = get(t271205, NM(1255), SITE(179423)); if (t271206.none()) goto L271203; ({ const Value t271207[] = {ok2_109560, no_109561}; call(t271206, t271205, t271207, uint32_t(2)); }); }); L271203: t271204; });
return undefined;
}
// sound 171346
Value w20603(const Call& c) { (void)c;   const Value snd_110002 = c.fn->held_()[0];  Value q2_110005 = restArgs(c, 0); 
return ({ const Value t272836 = snd_110002; ({ Arr* t272837 = array(1); spread(t272837, q2_110005); const Value t272837r = invoke(t272836, NM(1037), SITE(181044), t272837->a, uint32_t(t272837->n)); keep(t272837); t272837r; }); });
}
// function 171526
Value w20645(const Call& c) { (void)c;   const Value f3_110097 = c.fn->held_()[0];  Value x_110098 = c[0]; 
return Value(equal(get(x_110098, NM(202), SITE(181360)), f3_110097));
}
// frame 172122
Value w20735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273578 = listOf(c[0]); Value m3_110327 = element(t273578, 0.0); Value y_110328 = element(t273578, 1.0); Value z_110329 = element(t273578, 2.0); 
Value V5_110330 = get(self, NM(561), SITE(181703)); Value X_110331 = ({ const Value t273579 = V5_110330; ({ const Value t273580[] = {m3_110327}; invoke(t273579, NM(114), SITE(181704), t273580, uint32_t(1)); }); }); double Y_110332 = ({ Value t273581 = get(V5_110330, NM(8), SITE(181705)); (num(t273581) - (num(y_110328) * num(get(V5_110330, NM(164), SITE(181706))))); });
(void)(z_110329 = Value(({ Value t273583 = z_110329; Jmin(num(t273583), (({ Value t273582 = get(V5_110330, NM(4), SITE(181707)); (num(t273582) / num(get(V5_110330, NM(164), SITE(181708)))); }) / 0.7)); })));
return made(SHAPE(2737), {z_110329, ({ const Value t273584[] = {X_110331, Value(({ double t273585 = (num(get(V5_110330, NM(4), SITE(181709))) / 2.0); (t273585 / num(z_110329)); })), Value(({ Value t273587 = get(V5_110330, NM(4), SITE(181710)); (num(t273587) - ({ double t273586 = (num(get(V5_110330, NM(4), SITE(181711))) / 2.0); (t273586 / num(z_110329)); })); }))}; call(G.clamp47_5731, undefined, t273584, uint32_t(3)); }), ({ const Value t273588[] = {Value(Y_110332), Value(({ double t273589 = (num(get(V5_110330, NM(203), SITE(181712))) / 2.0); (t273589 / num(z_110329)); })), Value(({ Value t273591 = get(V5_110330, NM(203), SITE(181713)); (num(t273591) - ({ double t273590 = (num(get(V5_110330, NM(203), SITE(181714))) / 2.0); (t273590 / num(z_110329)); })); }))}; call(G.clamp47_5731, undefined, t273588, uint32_t(3)); })});
}
// function 172268
Value w20765(const Call& c) { (void)c;   const Value look7_110382 = c.fn->held_()[0]; const Value m3_110381 = c.fn->held_()[1]; const Value T5_110383 = c.fn->held_()[2];  Value x_110384 = c[0]; Value k_110385 = c[1]; 
return f763(x_110384, Value(0.0), Value(0.0), k_110385, ({ Obj* t273810 = object(3); copyInto(t273810, look7_110382); copyInto(t273810, m3_110381); t273810->put(NM(154), T5_110383); Value{t273810}; }));
}
// function 172663
Value w20816(const Call& c) { Globals& G = *now_; (void)c;   const Value l_110661 = c.fn->held_()[0]; const Value c2_110660 = c.fn->held_()[1];  Value a2_110667 = c[0]; Value n3_110668 = c[1]; 
return add(a2_110667, (truthy(n3_110668) ? Value(({ double t274368 = ({ Value t274366 = get(element(l_110661, n3_110668), NM(265), SITE(182140)); (num(t274366) - num(get(element(l_110661, (num(n3_110668) - 1.0)), NM(265), SITE(182141)))); }); (t274368 * num(({ const Value t274367[] = {get(c2_110660, NM(153), SITE(182142)), Value((num(element(G.LOTS3_5777, n3_110668)) - 0.75)), add(element(G.LOTS3_5777, n3_110668), Value(0.35))}; call(G.st_5743, undefined, t274367, uint32_t(3)); }))); })) : get(element(l_110661, 0.0), NM(265), SITE(182143))));
}
// function 173857
Value w20963(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_111321 = c[0]; 
return ({ const Value t276232 = self; ({ const Value t276233[] = {p2_111321, Value(true)}; invoke(t276232, NM(507), SITE(183662), t276233, uint32_t(2)); }); });
}
// count 174472
Value w21047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t276947 = get(self, NM(113), SITE(184210)); ({ const bool t276946 = !truthy(get(self, NM(1067), SITE(184209))); set(t276947, NM(2458), Value(t276946), SITE(184211)); t276946; }); });
return undefined;
}
// function 174552
Value w21060(const Call& c) { (void)c;     Value m3_111655 = c[0]; Value n3_111656 = c[1]; 
return Value((num(m3_111655) - num(n3_111656)));
}
// function 176731
Value w21376(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112748 = c.fn->held_()[0]; const Value i_112750 = c.fn->held_()[1];  Value p2_112755 = c[0]; 
return ({ const Value t279785[] = {p2_112755, q2_112748, i_112750}; call(G.under12_5957, undefined, t279785, uint32_t(3)); });
}
// live 176827
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value p_112786 = c[0]; Value t_112787 = c[1]; Value q2_112788 = c[2]; 
Value all6_112789 = ({ const Value t279889 = q2_112788; ({ const Value t279890[] = {TX(14769)}; invoke(t279889, NM(58), SITE(185618), t279890, uint32_t(1)); }); });
if (truthy(({ const Value t279891 = q2_112788; ({ const Value t279892[] = {TX(17849), TX(3021)}; invoke(t279891, NM(4140), SITE(185619), t279892, uint32_t(2)); }); }))) {
{
(void)({ const Value t279893 = p_112786; ({ const Value t279894[] = {Value(2.12), Value(0.745), Value(function(w21388, "", 1, {}, 2))}; invoke(t279893, NM(458), SITE(185620), t279894, uint32_t(3)); }); });
(void)({ const Value t279895 = p_112786; ({ const Value t279896[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4142), G.INK22_5923, Value(0.01)}; invoke(t279895, NM(158), SITE(185621), t279896, uint32_t(7)); }); });
(void)({ const Value t279897 = p_112786; ({ const Value t279898[] = {TX(17850), Value(2.77), Value(0.79), Value(0.07), TX(17851)}; invoke(t279897, NM(153), SITE(185622), t279898, uint32_t(5)); }); });
}
}
(void)({ const Value t279899 = q2_112788; ({ const Value t279900[] = {p_112786, t_112787, TX(14769), Value(0.62), made(SHAPE(578), {TX(1273)})}; invoke(t279899, NM(2055), SITE(185623), t279900, uint32_t(5)); }); });
(void)({ const Value t279901 = q2_112788; ({ const Value t279902[] = {p_112786, t_112787, TX(2957), Value(1.9), made(SHAPE(2855), {TX(998), TX(949), Value(1.0)})}; invoke(t279901, NM(2055), SITE(185624), t279902, uint32_t(5)); }); });
(void)({ const Value t279903 = q2_112788; ({ const Value t279904[] = {p_112786, t_112787, TX(2526), Value((truthy(all6_112789) ? 3.45 : 3.35)), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t279903, NM(2055), SITE(185625), t279904, uint32_t(5)); }); });
return undefined;
}
// function 177023
Value w21424(const Call& c) { (void)c;   const Value q3_112874 = c.fn->held_()[0]; const Value t_112873 = c.fn->held_()[1];  Value p2_112875 = c[0]; 
return ({ const Value t280196 = q3_112874; ({ const Value t280197[] = {p2_112875, t_112873, TX(2526), Value(3.05), made(SHAPE(2863), {TX(69), Value((truthy(({ const Value t280198 = q3_112874; ({ const Value t280199[] = {TX(14604)}; invoke(t280198, NM(58), SITE(185749), t280199, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t280196, NM(2055), SITE(185750), t280197, uint32_t(6)); }); });
}
// back 177283
Value w21473(const Call& c) { Globals& G = *now_; (void)c;     Value p_112974 = c[0]; Value w_112975 = c[1]; Value h4_112976 = c[2]; 
(void)({ const Value t280543[] = {p_112974, w_112975, h4_112976, ({ Obj* t280544 = object(5); copyInto(t280544, G.NIGHTFIELD_5965); t280544->put(NM(2369), Value(1.0)); t280544->put(NM(2370), Value(5.2)); t280544->put(NM(2371), Value(0.42)); t280544->put(NM(154), listed({Value(10.0), Value(0.0)})); Value{t280544}; })}; call(G.strip3_5960, undefined, t280543, uint32_t(4)); });
(void)({ const Value t280545 = p_112974; ({ const Value t280546[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17881), Value(0.0)}; invoke(t280545, NM(158), SITE(185891), t280546, uint32_t(6)); }); });
(void)({ const Value t280547 = p_112974; ({ const Value t280548[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5669), Value(0.05)}; invoke(t280547, NM(285), SITE(185892), t280548, uint32_t(3)); }); });
(void)({ const Value t280549 = p_112974; ({ const Value t280550[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5616), G.INK22_5923, Value(0.03)}; invoke(t280549, NM(158), SITE(185893), t280550, uint32_t(7)); }); });
{ double i_112977 = 0.0;
for (; (i_112977 < 4.0); (i_112977 = (i_112977 + 1.0))) {
(void)({ const Value t280552 = p_112974; ({ const Value t280553[] = {Value(4.42), Value((1.44 - (i_112977 * 0.15))), Value(0.045), ((i_112977 == 3.0) ? TX(17974) : TX(17975)), Value(0.0)}; invoke(t280552, NM(143), SITE(185894), t280553, uint32_t(5)); }); });
} }
return undefined;
}
// back 177430
Value w21499(const Call& c) { Globals& G = *now_; (void)c;     Value p_113036 = c[0]; Value w_113037 = c[1]; Value h4_113038 = c[2]; 
(void)({ const Value t280734[] = {p_113036, w_113037, h4_113038, made(SHAPE(2882), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5960, undefined, t280734, uint32_t(4)); });
(void)({ const Value t280735[] = {p_113036, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t280735, uint32_t(4)); });
(void)({ const Value t280736[] = {p_113036, Value(7.3), Value(0.1)}; call(G.eye3_5937, undefined, t280736, uint32_t(3)); });
{ double i_113039 = 0.0;
for (; (i_113039 < 15.0); (i_113039 = (i_113039 + 1.0))) {
{
double a2_113040 = (0.3 + (i_113039 * 0.56)); Value k_113041 = ({ Value t280738 = listed({TX(3386), TX(4496), TX(4491), TX(4490), TX(1045), TX(4406)}); element(t280738, Jmod((i_113039 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS5_5630, k_113041))) {
(void)({ const Value t280739[] = {p_113036, Value(a2_113040), k_113041, made(SHAPE(2890), {Value(0.0), Value(((a2_113040 < 4.0) ? 1.0 : (-1.0))), ({ Value t280740 = listed({TX(70), TX(1273), TX(69)}); element(t280740, Jmod(i_113039, 3.0)); }), Value(i_113039), Value(0.8)}), Value(0.34)}; call(G.man2_5878, undefined, t280739, uint32_t(5)); });
}
}
} }
(void)({ const Value t280741 = p_113036; ({ const Value t280742[] = {Value((-0.1)), Value(0.3), add(w_113037, Value(0.2)), Value(0.08), TX(18012), Value(0.0)}; invoke(t280741, NM(158), SITE(185967), t280742, uint32_t(6)); }); });
return undefined;
}
// function 177809
Value w21555(const Call& c) { (void)c;     Value p_113205 = c[0]; Value w_113206 = c[1]; Value h4_113207 = c[2]; 
(void)({ const Value t281191 = p_113205; ({ const Value t281192[] = {Value((-0.1)), Value((-0.2)), add(w_113206, Value(0.2)), add(h4_113207, Value(0.4)), ({ const Value t281193 = p_113205; ({ const Value t281194[] = {Value(0.0), Value(0.0), Value(0.0), h4_113207, listed({Value(0.0), TX(18065)}), listed({Value(1.0), TX(18066)})}; invoke(t281193, NM(266), SITE(186181), t281194, uint32_t(6)); }); }), Value(0.0)}; invoke(t281191, NM(158), SITE(186182), t281192, uint32_t(6)); }); });
{ double a2_113208 = 0.02;
for (; less(Value(a2_113208), w_113206, 0); (void)(a2_113208 = (a2_113208 + 0.15))) {
(void)({ const Value t281196 = p_113205; ({ const Value t281197[] = {Value(a2_113208), Value((-0.1)), Value(0.06), add(h4_113207, Value(0.2)), TX(18067), Value(0.0)}; invoke(t281196, NM(158), SITE(186183), t281197, uint32_t(6)); }); });
} }
return undefined;
}
// function 178307
Value w21667(const Call& c) { (void)c;     Value p3_113558 = c[0]; 
(void)({ const Value t282047 = p3_113558; ({ const Value t282048[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17852), Value(0.006), Value(0.003)}; invoke(t282047, NM(158), SITE(186582), t282048, uint32_t(8)); }); });
(void)({ const Value t282049 = p3_113558; ({ const Value t282050[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17852), Value(0.004), Value(0.003)}; invoke(t282049, NM(158), SITE(186583), t282050, uint32_t(8)); }); });
(void)({ const Value t282051 = p3_113558; ({ const Value t282052[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17852), Value(0.003)}; invoke(t282051, NM(204), SITE(186584), t282052, uint32_t(3)); }); });
return undefined;
}
// scene 179076
Value w21802(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113903 = c[0]; 
return ({ const Value t283130 = G.tale_5327; ({ const Value t283131[] = {get(self, NM(78), SITE(187470)), id_113903}; invoke(t283130, NM(2067), SITE(187471), t283131, uint32_t(2)); }); });
}
// feel 179617
Value w21931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114184 = c[0]; 
Value n3_114185 = ({ const Value t284261[] = {made(SHAPE(819), {get(f3_114184, NM(188), SITE(188677))})}; call(G.feelAt_5191, undefined, t284261, uint32_t(1)); }); Value l_114186 = element(G.FEEL_5190, n3_114185); Value x_114187 = ({ Value t284262 = G.FEEL_5190; element(t284262, add(n3_114185, Value(1.0))); }); double up6_114188 = (looseEqual(get(f3_114184, NM(1235), SITE(188680)), null) ? 0.0 : ({ double t284263 = std::floor(num(get(f3_114184, NM(188), SITE(188678)))); (t284263 - std::floor(num(get(f3_114184, NM(1235), SITE(188679))))); }));
return glue({TX(18516), ((up6_114188 > 0.0) ? glue({TX(18517), Value(up6_114188), TX(18291)}) : TX(2)), TX(18518), Value(std::floor(num(get(f3_114184, NM(188), SITE(188681))))), TX(18519), ({ const Value t284264[] = {get(l_114186, NM(424), SITE(188682))}; call(G.h3_5999, undefined, t284264, uint32_t(1)); }), TX(18520), (looseEqual(get(f3_114184, NM(1235), SITE(188683)), null) ? TX(2) : TX(2919)), TX(18521), get(f3_114184, NM(188), SITE(188684)), TX(18522), (looseEqual(get(f3_114184, NM(1235), SITE(188686)), null) ? TX(2) : glue({TX(18523), get(f3_114184, NM(1235), SITE(188685)), TX(18522)})), ({ const Value t284269 = ({ const Value t284267 = ({ const Value t284265 = G.FEEL_5190; ({ const Value t284266[] = {Value(1.0)}; invoke(t284265, NM(232), SITE(188687), t284266, uint32_t(1)); }); }); ({ const Value t284268[] = {Value(function(w21932, "", 1, {}, 2))}; invoke(t284267, NM(16), SITE(188688), t284268, uint32_t(1)); }); }); ({ const Value t284270[] = {TX(2)}; invoke(t284269, NM(17), SITE(188689), t284270, uint32_t(1)); }); }), TX(18524), ({ const Value t284271[] = {get(l_114186, NM(2059), SITE(188690))}; call(G.h3_5999, undefined, t284271, uint32_t(1)); }), TX(2722), (truthy(x_114187) ? glue({TX(18525), get(x_114187, NM(54), SITE(188691)), TX(18526), ({ const Value t284272[] = {({ Value t284276 = ({ const Value t284273 = element(get(x_114187, NM(2059), SITE(188692)), 0.0); invoke(t284273, NM(2058), SITE(188693), nullptr, uint32_t(0)); }); add(t284276, ({ const Value t284274 = get(x_114187, NM(2059), SITE(188694)); ({ const Value t284275[] = {Value(1.0)}; invoke(t284274, NM(232), SITE(188695), t284275, uint32_t(1)); }); })); })}; call(G.h3_5999, undefined, t284272, uint32_t(1)); }), TX(2722)}) : TX(2)), TX(2767)});
}
// function 179630
Value w21938(const Call& c) { Globals& G = *now_; (void)c;     Value x_114202 = c[0]; 
return glue({TX(18426), ({ const Value t284314[] = {x_114202}; call(G.h3_5999, undefined, t284314, uint32_t(1)); }), TX(2722)});
}
// diary 179650
Value w21952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114230 = c[0]; 
Box* y_114231 = box(Value(0.0));
(void)({ const Value t284372 = Value(array()); set(self, NM(4156), t284372, SITE(188828)); t284372; });
return made(SHAPE(2968), {TX(3725), listed({TX(2964)}), ({ Value t284386 = ({ const Value t284378 = ({ const Value t284376 = ({ const Value t284374 = ({ const Value t284373 = get(v_114230, NM(2034), SITE(188829)); truthy(t284373) ? t284373 : Value(array()); }); ({ const Value t284375[] = {Value(function(w21953, "", 1, {}, 2))}; invoke(t284374, NM(53), SITE(188830), t284375, uint32_t(1)); }); }); ({ const Value t284377[] = {Value(function(w21954, "", 1, {self}, 2))}; invoke(t284376, NM(16), SITE(188831), t284377, uint32_t(1)); }); }); ({ const Value t284379[] = {TX(2)}; invoke(t284378, NM(17), SITE(188832), t284379, uint32_t(1)); }); }); add(t284386, ({ const Value t284384 = ({ const Value t284382 = ({ const Value t284381 = ({ Arr* t284380 = array(1); spread(t284380, get(v_114230, NM(276), SITE(188833))); Value{t284380}; }); invoke(t284381, NM(222), SITE(188834), nullptr, uint32_t(0)); }); ({ const Value t284383[] = {Value(function(w21957, "", 1, {Value(reinterpret_cast<uint64_t>(y_114231), 0), self}, 2))}; invoke(t284382, NM(16), SITE(188835), t284383, uint32_t(1)); }); }); ({ const Value t284385[] = {TX(2)}; invoke(t284384, NM(17), SITE(188836), t284385, uint32_t(1)); }); })); })});
}
// function 179653
Value w21954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_114233 = c[0]; 
return ({ const Value t284390 = self; ({ const Value t284391[] = {add(TX(18557), get(g_114233, NM(82), SITE(188839))), get(g_114233, NM(82), SITE(188840)), Value(toStr(lengthOf(get(g_114233, NM(75), SITE(188841)), SITE(188842)))), TX(2), Value(function(w21955, "", 0, {g_114233}, 2))}; invoke(t284390, NM(4165), SITE(188843), t284391, uint32_t(5)); }); });
}
// once 179753
Value w21990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_114298 = c[0]; Value who3_114299 = c[1]; Value text2_114300 = c[2]; 
Value k_114301 = add(add(scene3_114298, who3_114299), text2_114300);
if (equal(k_114301, get(self, NM(2117), SITE(189107)))) {
return Value(0.0);
}
(void)({ const Value t284683 = k_114301; set(self, NM(2117), t284683, SITE(189108)); t284683; });
return ({ const Value t284684 = self; ({ const Value t284685[] = {scene3_114298, who3_114299, text2_114300}; invoke(t284684, NM(1108), SITE(189109), t284685, uint32_t(3)); }); });
}
// function 179796
Value w22003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114320 = c[0]; 
return ({ const Value t284744 = ({ const Value t284743 = ({ const Value t284742 = ({ Value t284741 = G.cars5_6017; element(t284741, get(c2_114320, NM(141), SITE(189154))); }); !truthy(t284742) ? t284742 : Value(less(get(c2_114320, NM(141), SITE(189155)), Value((-10.0)), 0)); }); !truthy(t284743) ? t284743 : Value(!truthy(get(c2_114320, NM(2009), SITE(189156)))); }); !truthy(t284744) ? t284744 : Value(!truthy(get(c2_114320, NM(1995), SITE(189157)))); });
}
// function 179905
Value w22011(const Call& c) { Globals& G = *now_; (void)c;     Value o_114337 = c[0]; 
return get(({ Value t284786 = get(element(G.cars5_6017, o_114337), NM(1374), SITE(189205)); element(t284786, get(G.S36_6039, NM(1374), SITE(189206))); }), NM(1940), SITE(189207));
}
// crowd3 180437
Value w22052(const Call& c) { Globals& G = *now_; (void)c;     Value k_114393 = c[0]; Value v_114394 = c[1]; 
return ({ const Value t285141 = ({ const Value t285137 = ({ const bool t285136 = equal(get(G.S36_6039, NM(1158), SITE(189513)), TX(39)); !t285136 ? Value(t285136) : get(get(G.S36_6039, NM(2357), SITE(189514)), NM(1748), SITE(189515)); }); !truthy(t285137) ? t285137 : Value(!truthy(get(G.stand7_6022, NM(1958), SITE(189516)))); }); !truthy(t285141) ? t285141 : ({ const Value t285138 = G.host3_6020; ({ const Value t285139[] = {TX(2804), made(SHAPE(1096), {k_114393, Value((num(v_114394) * num(({ Value t285140 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t285140, get(get(G.S36_6039, NM(2357), SITE(189517)), NM(1748), SITE(189518))); }))))})}; invoke(t285138, NM(2387), SITE(189519), t285139, uint32_t(2)); }); }); });
}
// function 181241
Value w22167(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285743 = get(G.body2_6013, NM(18), SITE(190125)); ({ const Value t285744[] = {TX(5091)}; invoke(t285743, NM(2444), SITE(190126), t285744, uint32_t(1)); }); });
}
// atLine 181269
Value w22177(const Call& c) { Globals& G = *now_; (void)c;     Value e_114513 = c[0]; 
Value r_114514 = (((equal(get(G.S36_6039, NM(348), SITE(190142)), TX(2859)) || equal(get(G.S36_6039, NM(348), SITE(190143)), TX(39))) && !truthy(({ const Value t285767 = e_114513; ({ const Value t285768[] = {TX(18703)}; invoke(t285767, NM(3659), SITE(190144), t285768, uint32_t(1)); }); }))) ? ({ const Value t285766 = ({ const Value t285765[] = {TX(4820)}; call(G.__6012, undefined, t285765, uint32_t(1)); }); invoke(t285766, NM(11), SITE(190141), nullptr, uint32_t(0)); }) : null);
(void)({ Value t285772 = get(e_114513, NM(22), SITE(190148)); ({ const Value t285771 = ({ const Value t285769 = get(get(e_114513, NM(22), SITE(190145)), NM(4179), SITE(190146)); ({ const Value t285770[] = {regex(TX(18704), "g"), TX(2)}; invoke(t285769, NM(1573), SITE(190147), t285770, uint32_t(2)); }); }); set(t285772, NM(4179), t285771, SITE(190149)); t285771; }); });
if (truthy(({ Value t285774; t285774 = ({ const Value t285775 = r_114514; if (t285775.none()) goto L285773; get(t285775, NM(29), SITE(190150)); }); L285773: t285774; }))) {
{
(void)({ Value t285778 = get(e_114513, NM(22), SITE(190153)); ({ const Value t285777 = add(Value(Jround(num(({ Value t285776 = get(r_114514, NM(12), SITE(190151)); add(t285776, Value((num(get(r_114514, NM(29), SITE(190152))) / 2.0))); })))), TX(8)); set(t285778, NM(12), t285777, SITE(190154)); t285777; }); });
(void)({ const Value t285779 = TX(381); set(get(e_114513, NM(22), SITE(190155)), NM(13), t285779, SITE(190156)); t285779; });
(void)({ Value t285782 = get(e_114513, NM(22), SITE(190159)); ({ const Value t285781 = add(Value(Jround((({ Value t285780 = global(NM(10), SITE(190157)); (num(t285780) - num(get(r_114514, NM(1949), SITE(190158)))); }) + 1.0))), TX(8)); set(t285782, NM(1949), t285781, SITE(190160)); t285781; }); });
}
}
return undefined;
}
// quick 181667
Value w22256(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114640 = ({ Arr* t286150 = array(3); spread(t286150, (truthy(get(G.S36_6039, NM(1847), SITE(190503))) ? Value(array()) : listed({listed({TX(18761), TX(18792), G.SKIES2_4970, get(get(G.tour_6330, NM(200), SITE(190499)), NM(437), SITE(190500))}), listed({TX(18762), TX(18796), G.HOURS2_4968, get(get(G.tour_6330, NM(200), SITE(190501)), NM(133), SITE(190502))})}))); t286150->push(listed({TX(1326), TX(18705), call(G.ears3_6209, undefined, nullptr, uint32_t(0)), get(G.S36_6039, NM(881), SITE(190504))})); t286150->push((equal(get(G.S36_6039, NM(1158), SITE(190509)), TX(39)) ? listed({TX(18813), TX(18814), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190505)), NM(4182), SITE(190506))}) : listed({TX(18815), TX(18814), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190507)), NM(4183), SITE(190508))}))); Value{t286150}; });
for (Walk t286151(l_114640); t286151.next();) { Value q2_114643 = t286151.now();
(void)({ Arr* t286152 = array(1); spread(t286152, q2_114643); const Value t286152r = call(G.ask_6264, undefined, t286152->a, uint32_t(t286152->n)); keep(t286152); t286152r; });
}
Value o_114642 = ({ Value t286153 = G.OPT_6250; element(t286153, G.openK_6248); });
return glue({TX(18816), ({ const Value t286156 = ({ const Value t286154 = l_114640; ({ const Value t286155[] = {Value(function(w22259, "", 1, {}, 2))}; invoke(t286154, NM(16), SITE(190510), t286155, uint32_t(1)); }); }); ({ const Value t286157[] = {TX(2)}; invoke(t286156, NM(17), SITE(190511), t286157, uint32_t(1)); }); }), TX(18817), get(({ const Value t286158[] = {TX(18818)}; call(G.__6012, undefined, t286158, uint32_t(1)); }), NM(83), SITE(190512)), TX(18819), (truthy(o_114642) ? glue({TX(18820), ({ const Value t286164 = ({ const Value t286162 = ({ const Value t286160 = ({ const Value t286159[] = {G.openK_6248}; call(G.stepsOf_6272, undefined, t286159, uint32_t(1)); }); ({ const Value t286161[] = {Value(function(w22260, "", 1, {o_114642}, 2))}; invoke(t286160, NM(53), SITE(190513), t286161, uint32_t(1)); }); }); ({ const Value t286163[] = {Value(function(w22261, "", 1, {o_114642}, 2))}; invoke(t286162, NM(16), SITE(190514), t286163, uint32_t(1)); }); }); ({ const Value t286165[] = {TX(2)}; invoke(t286164, NM(17), SITE(190515), t286165, uint32_t(1)); }); }), TX(2767)}) : TX(2))});
}
// function 181671
Value w22260(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114642 = c.fn->held_()[0];  Value v_114648 = c[0]; 
return ({ const Value t286179 = ({ const bool t286176 = !equal(G.openK_6248, TX(18761)); t286176 ? Value(t286176) : ({ const Value t286175[] = {v_114648, get(o_114642, NM(132), SITE(190519))}; call(G.isOn_6258, undefined, t286175, uint32_t(2)); }); }); truthy(t286179) ? t286179 : Value(!truthy(({ const Value t286177 = listed({Value(1.0), Value(2.0), Value(G.MINE_1699)}); ({ const Value t286178[] = {Value(num(v_114648))}; invoke(t286177, NM(306), SITE(190520), t286178, uint32_t(1)); }); }))); });
}
// controls 181869
Value w22352(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286720 = ({ const Value t286714 = ({ const Value t286712 = global(NM(51), SITE(190977)); ({ const Value t286713[] = {G.CONTROLS_6037}; invoke(t286712, NM(469), SITE(190978), t286713, uint32_t(1)); }); }); ({ const Value t286715[] = {Value(function(w22353, "", 1, {}, 2))}; invoke(t286714, NM(331), SITE(190979), t286715, uint32_t(1)); }); }); !truthy(t286720) ? t286720 : Value(!truthy(lengthOf(({ const Value t286716 = global(NM(51), SITE(190980)); ({ const Value t286717[] = {({ const Value t286718 = G.store4_4778; ({ const Value t286719[] = {TX(102), Value(object())}; invoke(t286718, NM(197), SITE(190981), t286719, uint32_t(2)); }); })}; invoke(t286716, NM(469), SITE(190982), t286717, uint32_t(1)); }); }), SITE(190983)))); });
}
// function 181869
Value w22353(const Call& c) { Globals& G = *now_; (void)c;     Value k_114764 = c[0]; 
return ({ const Value t286724 = ({ const Value t286721 = G.ELSE2_6313; ({ const Value t286722[] = {k_114764}; invoke(t286721, NM(306), SITE(190984), t286722, uint32_t(1)); }); }); truthy(t286724) ? t286724 : Value(({ Value t286723 = element(get(G.S36_6039, NM(2427), SITE(190985)), k_114764); equal(t286723, element(G.CONTROLS_6037, k_114764)); })); });
}
// spoken 182690
Value w22507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114885 = c[0]; 
for (Walk t287416(G.KEYS3_6359); t287416.next();) { const Value t287417 = listOf(t287416.now()); Value q2_114886 = element(t287417, 0.0); Value a2_114887 = element(t287417, 1.0); Value w_114888 = element(t287417, 2.0); Value t287418 = element(t287417, 3.0); if (t287418.undef()) t287418 = TX(2); Value z_114889 = t287418;
if (truthy(({ const Value t287419 = q2_114886; ({ const Value t287420[] = {s2_114885}; invoke(t287419, NM(231), SITE(191523), t287420, uint32_t(1)); }); }))) {
{
Value n3_114890 = ({ const Value t287421 = G.pad2_6356; ({ const Value t287422[] = {element(({ const Value t287423[] = {element(get(G.pad2_6356, NM(16), SITE(191524)), a2_114887)}; call(G.codes_5006, undefined, t287423, uint32_t(1)); }), 0.0)}; invoke(t287421, NM(65), SITE(191525), t287422, uint32_t(1)); }); });
return (truthy(n3_114890) ? ({ const Value t287424 = s2_114885; ({ const Value t287425[] = {q2_114886, add(add(w_114888, n3_114890), z_114889)}; invoke(t287424, NM(1573), SITE(191526), t287425, uint32_t(2)); }); }) : s2_114885);
}
}
}
return s2_114885;
}
// idleRev 182848
Value w22513(const Call& c) { Globals& G = *now_; (void)c;     Value t_114905 = c[0]; 
Value now4_114906 = ({ const Value t287456 = global(NM(576), SITE(191575)); invoke(t287456, NM(577), SITE(191576), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_6039, NM(1158), SITE(191577)), TX(2859)) && !G.shut2_6054) && less(get(t_114905, NM(2391), SITE(191578)), Value(0.0), 1)) && equal(get(t_114905, NM(38), SITE(191579)), Value(0.0))) && !truthy(get(t_114905, NM(2456), SITE(191580)))) && less(get(G.S36_6039, NM(1943), SITE(191581)), Value(0.15), 1)) && (std::fabs(num(get(t_114905, NM(1907), SITE(191582)))) < 2.0)) && !truthy(get(get(G.S36_6039, NM(1072), SITE(191583)), NM(684), SITE(191584))))) {
(void)(G.revAt_6372 = now4_114906);
}
return Value(((num(now4_114906) - num(G.revAt_6372)) > 1000.0));
}
// onmessage 183629
static Sleeper g22545(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_114946 = c[0]; 
Value d_114947 = get(e_114946, NM(587), SITE(191794)); double id_114948 = (G.job2_6403 = (G.job2_6403 + 1.0)); Value rpm_114949 = ({ const Value t287638[] = {get(d_114947, NM(1941), SITE(191795)), get(d_114947, NM(1922), SITE(191796)), get(get(d_114947, NM(2195), SITE(191797)), NM(1923), SITE(191798))}; call(G.dynoGrid_23, undefined, t287638, uint32_t(3)); });
(void)({ const Value t287639[] = {get(d_114947, NM(141), SITE(191800)), get(get(d_114947, NM(2195), SITE(191801)), NM(1994), SITE(191802)), get(get(d_114947, NM(2195), SITE(191803)), NM(1923), SITE(191804))}; call(global(NM(4210), SITE(191799)), undefined, t287639, uint32_t(3)); });
Value out10_114950 = made(SHAPE(2998), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_114951 = 0.0;
for (; ({ double t287641 = k_114951; less(Value(t287641), lengthOf(rpm_114949, SITE(191805)), 0); }); (k_114951 = (k_114951 + 1.0))) {
{
Value p_114952 = ({ const Value t287642[] = {element(rpm_114949, k_114951), Value((truthy(k_114951) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4211), SITE(191806)), undefined, t287642, uint32_t(3)); });
(void)({ const Value t287643 = get(out10_114950, NM(0), SITE(191807)); ({ const Value t287644[] = {Value(Jround(num(element(rpm_114949, k_114951))))}; invoke(t287643, NM(2), SITE(191808), t287644, uint32_t(1)); }); });
(void)({ const Value t287645 = get(out10_114950, NM(1), SITE(191809)); ({ const Value t287646[] = {element(p_114952, 0.0)}; invoke(t287645, NM(2), SITE(191810), t287646, uint32_t(1)); }); });
(void)({ const Value t287647 = get(out10_114950, NM(1994), SITE(191811)); ({ const Value t287648[] = {element(p_114952, 1.0)}; invoke(t287647, NM(2), SITE(191812), t287648, uint32_t(1)); }); });
(void)({ const Value t287649 = get(out10_114950, NM(2380), SITE(191813)); ({ const Value t287650[] = {element(p_114952, 2.0)}; invoke(t287649, NM(2), SITE(191814), t287650, uint32_t(1)); }); });
(void)({ const Value t287651[] = {made(SHAPE(2999), {get(d_114947, NM(214), SITE(191816)), get(d_114947, NM(141), SITE(191817)), out10_114950, Value(({ double t287652 = k_114951; (t287652 == (num(lengthOf(rpm_114949, SITE(191818))) - 1.0)); }))})}; call(global(NM(2655), SITE(191815)), undefined, t287651, uint32_t(1)); });
(void)(co_await Wait{({ const Value t287653[] = {Value(function(w22546, "", 1, {}, 2))}; construct(global(NM(3029), SITE(191819)), t287653, uint32_t(1)); })});
if (!(id_114948 == G.job2_6403)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w22545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f9, "roadshape.js:44 stretches"},
{(const void*)w70, "puff.js:18 function"},
{(const void*)w96, "leafwork.js:18 function"},
{(const void*)f120, "mould.js:32 note2"},
{(const void*)w197, "waterface.js:36 function"},
{(const void*)w201, "waterface.js:43 function"},
{(const void*)w211, "germanyview.js:107 function"},
{(const void*)w329, "road.js:66 trend"},
{(const void*)w354, "road.js:133 function"},
{(const void*)w379, "road.js:159 function"},
{(const void*)w418, "road.js:43 function"},
{(const void*)f428, "road.js:50 moved2"},
{(const void*)f437, "road.js:174 seek"},
{(const void*)w829, "figure.js:210 hose"},
{(const void*)w865, "figure.js:213 fiddle"},
{(const void*)w889, "figure.js:215 headload"},
{(const void*)w1103, "restplace.js:24 function"},
{(const void*)w1273, "stationlocal.js:124 function"},
{(const void*)w1283, "stationlocal.js:126 function"},
{(const void*)g1354, "stationwild.js:11 cuff"}, {(const void*)w1354, "stationwild.js:11 cuff"},
{(const void*)w1372, "stationwild.js:19 function"},
{(const void*)w1407, "stationwild.js:33 function"},
{(const void*)w1411, "stationwild.js:33 function"},
{(const void*)g1669, "stationmoon.js:19 function"}, {(const void*)w1669, "stationmoon.js:19 function"},
{(const void*)w1692, "stationmoon.js:30 function"},
{(const void*)f1825, "clouds.js:212 h4"},
{(const void*)w1945, "roadpaint.js:27 function"},
{(const void*)f1962, "roadpaint.js:48 ends4"},
{(const void*)w2052, "light.js:115 function"},
{(const void*)w2062, "light.js:140 function"},
{(const void*)f2131, "roadview.js:394 drifts"},
{(const void*)w2269, "roadview.js:662 function"},
{(const void*)w2298, "roadview.js:694 function"},
{(const void*)w2332, "roadview.js:762 function"},
{(const void*)w2373, "roadview.js:201 function"},
{(const void*)w2423, "roadview.js:304 function"},
{(const void*)w2446, "roadview.js:345 function"},
{(const void*)w2479, "roadview.js:845 function"},
{(const void*)f2496, "roadview.js:878 free4"},
{(const void*)f2519, "alpsland.js:49 hut3"}, {(const void*)w2519, "alpsland.js:49 hut3"},
{(const void*)w2682, "nevadaland.js:170 function"},
{(const void*)f2927, "asiaview.js:404 house3"},
{(const void*)w2970, "asiaplaces.js:120 function"},
{(const void*)w3024, "africaplaces.js:108 function"},
{(const void*)f3133, "floridaplaces.js:133 fronts12"}, {(const void*)w3133, "floridaplaces.js:133 fronts12"},
{(const void*)f3140, "floridacity.js:28 r"},
{(const void*)f3141, "floridacity.js:38 lobby"},
{(const void*)f3150, "moonlock.js:38 stepLocks"}, {(const void*)w3150, "moonlock.js:38 stepLocks"},
{(const void*)w3205, "mooncity.js:42 function"},
{(const void*)f3232, "mooncity.js:93 street4"},
{(const void*)w3280, "mooncity.js:128 function"},
{(const void*)w3281, "mooncity.js:128 function"},
{(const void*)f3302, "mooncity.js:147 litAt"},
{(const void*)f3352, "mooncity.js:212 Y"},
{(const void*)f3396, "moonsky.js:33 put2"},
{(const void*)f3420, "moonlockview.js:66 roof"},
{(const void*)f3475, "dreamview.js:30 hi"},
{(const void*)f3496, "dreamview.js:89 Hs"},
{(const void*)f3526, "japankit.js:127 rim4"},
{(const void*)w3727, "japansights.js:45 function"},
{(const void*)f3758, "japanplaces.js:6 hut7"}, {(const void*)w3758, "japanplaces.js:6 hut7"},
{(const void*)f3837, "coarse.js:86 box10"},
{(const void*)w3855, "gorge.js:48 function"},
{(const void*)w3962, "earth.js:82 function"},
{(const void*)w4008, "earth.js:131 function"},
{(const void*)f4076, "borewall.js:7 at15"},
{(const void*)f4128, "fans.js:65 frameOf"},
{(const void*)w4139, "sites.js:312 function"},
{(const void*)f4188, "mend.js:18 over23"},
{(const void*)w4346, "form3.js:125 function"},
{(const void*)f4401, "form3.js:201 Y"},
{(const void*)w4444, "houses.js:43 body"},
{(const void*)w4640, "wetland.js:24 function"},
{(const void*)w4664, "skin.js:11 function"},
{(const void*)w4709, "solid.js:8 wing"},
{(const void*)w4783, "solid.js:66 function"},
{(const void*)f5057, "fork.js:26 edge5"},
{(const void*)w5513, "career.js:873 function"},
{(const void*)f5573, "career.js:1056 moveLine"}, {(const void*)w5573, "career.js:1056 moveLine"},
{(const void*)f5580, "shopcal.js:10 floor9"},
{(const void*)w5600, "shoprudy.js:15 function"},
{(const void*)f5716, "shopollie.js:15 plan6"}, {(const void*)w5716, "shopollie.js:15 plan6"},
{(const void*)w5801, "shopdrive.js:33 function"},
{(const void*)w5877, "shophome.js:64 function"},
{(const void*)w6030, "shopshed.js:251 at"},
{(const void*)f6100, "shoppaint.js:32 sheet10"}, {(const void*)w6100, "shoppaint.js:32 sheet10"},
{(const void*)w6136, "shopacts.js:39 function"},
{(const void*)w6199, "shopacts.js:141 function"},
{(const void*)f6384, "main.js:97 hushed"},
{(const void*)f6387, "main.js:99 tryOut"},
{(const void*)w6431, "main.js:519 function"},
{(const void*)w6516, "draw.js:59 end"},
{(const void*)w6653, "draw.js:332 function"},
{(const void*)w6670, "draw.js:355 function"},
{(const void*)w6736, "dials2.js:138 back"},
{(const void*)w6758, "dials2.js:194 function"},
{(const void*)w6813, "dials2.js:339 live"},
{(const void*)w6817, "dials2.js:345 back"},
{(const void*)w6892, "dials.js:58 function"},
{(const void*)w6952, "dials.js:146 disc"},
{(const void*)w7042, "dials.js:353 function"},
{(const void*)w7054, "dials.js:379 function"},
{(const void*)w7073, "dials.js:404 back"},
{(const void*)w7248, "clocks.js:211 core"},
{(const void*)w7249, "clocks.js:211 function"},
{(const void*)w7270, "clocks.js:229 function"},
{(const void*)f7278, "clocks.js:244 mixed"},
{(const void*)w7306, "clocks.js:304 function"},
{(const void*)w7376, "ready.js:18 step"},
{(const void*)w7382, "ready.js:26 rgb2"},
{(const void*)w7465, "peoples.js:19 id"},
{(const void*)w7547, "germanykit.js:44 kids"},
{(const void*)w7567, "form.js:43 arcTo"},
{(const void*)w7581, "water.js:41 pick"},
{(const void*)w7591, "water.js:59 sight"},
{(const void*)w7679, "germanchurches.js:29 draw"},
{(const void*)w7921, "alpsview.js:89 function"},
{(const void*)w7944, "alpsview.js:140 bees"},
{(const void*)w7975, "alpsview.js:171 anglers"},
{(const void*)w7978, "window.js:6 function"},
{(const void*)w8067, "germanyland.js:6 lakes"},
{(const void*)w8110, "germanyland.js:63 over3"},
{(const void*)w8150, "germanyland.js:177 function"},
{(const void*)w8156, "germanyregions.js:7 warm"},
{(const void*)w8198, "germanylittles.js:41 pickers"},
{(const void*)w8222, "germanylittles.js:85 busker"},
{(const void*)w8228, "germanylittles.js:94 lookout"},
{(const void*)w8331, "edgelight.js:3 hole"},
{(const void*)w8350, "bodylight.js:6 function"},
{(const void*)w8433, "carart.js:1324 function"},
{(const void*)w8472, "roadfine.js:46 manned"},
{(const void*)w8594, "roadfast.js:83 function"},
{(const void*)w8605, "roadclose.js:41 function"},
{(const void*)w8616, "roadclose.js:55 function"},
{(const void*)w8672, "roadroom.js:48 headon"},
{(const void*)w8703, "roadhand.js:37 plan"},
{(const void*)w8762, "traffic.js:27 pick"},
{(const void*)w8801, "traffic.js:105 step"},
{(const void*)w9096, "moonsuit.js:17 coat"},
{(const void*)w9155, "stationkinds.js:64 kiosk"},
{(const void*)w9238, "roadstop.js:181 rear"},
{(const void*)w9240, "roadstop.js:182 function"},
{(const void*)g9340, "stationplays.js:88 function"}, {(const void*)w9340, "stationplays.js:88 function"},
{(const void*)w9357, "stationplays.js:98 function"},
{(const void*)g9389, "stationplays.js:114 function"}, {(const void*)w9389, "stationplays.js:114 function"},
{(const void*)w9449, "stationlife.js:72 me"},
{(const void*)w9589, "stationlife.js:242 function"},
{(const void*)w9610, "stationlife.js:259 stream"},
{(const void*)w9883, "roadage.js:151 function"},
{(const void*)w10159, "weatherview.js:60 between"},
{(const void*)w10224, "shopthings.js:27 tube"},
{(const void*)w10248, "shopthings.js:58 stand2"},
{(const void*)w10377, "outside.js:13 ready4"},
{(const void*)w10391, "roaddust.js:28 put7"},
{(const void*)w10555, "alpssights.js:22 bell3"},
{(const void*)w10586, "alpssights.js:69 newhut"},
{(const void*)w10587, "alpssights.js:71 penstock"},
{(const void*)w10658, "alpsvillage.js:79 behind2"},
{(const void*)w10677, "alpsland.js:22 has4"},
{(const void*)w10683, "alpsland.js:24 function"},
{(const void*)w10785, "alpslittles.js:64 passdogs"},
{(const void*)w10824, "alps.js:81 roof"},
{(const void*)w11200, "nevadasights.js:90 shorecamp"},
{(const void*)w11246, "nevadasights.js:144 mudspires"},
{(const void*)w11293, "nevadalittles.js:25 fire"},
{(const void*)w11341, "nevadalittles.js:96 hoops"},
{(const void*)w11385, "nevadalittles.js:142 orecarts"},
{(const void*)w11416, "nevadalittles.js:181 r"},
{(const void*)w11461, "nevadacity.js:79 function"},
{(const void*)w11508, "africaplants.js:3 many2"},
{(const void*)w11687, "africaview.js:6 lampOn2"},
{(const void*)w11692, "africaview.js:9 pumpWheel"},
{(const void*)w11778, "africaview.js:154 function"},
{(const void*)w11825, "africamarket.js:12 function"},
{(const void*)w11885, "africamarket.js:83 function"},
{(const void*)w11998, "asiaview.js:278 function"},
{(const void*)w12095, "asiaplaces.js:84 silk"},
{(const void*)w12168, "asiaplaces.js:231 teapickers"},
{(const void*)w12194, "africaplaces.js:8 shadow2"},
{(const void*)w12206, "africaplaces.js:24 function"},
{(const void*)f12298, "africaplaces.js:215 up6"},
{(const void*)w12329, "africa.js:18 mesas"},
{(const void*)w12344, "africa.js:55 species"},
{(const void*)w12402, "asiabazaar.js:23 function"},
{(const void*)w12405, "asiabazaar.js:25 function"},
{(const void*)w12425, "asiabazaar.js:52 function"},
{(const void*)w12452, "asiabazaar.js:80 function"},
{(const void*)w12462, "asia.js:9 flat5"},
{(const void*)w12588, "floridaview.js:185 chickees"},
{(const void*)w12591, "floridaview.js:187 gatorpark"},
{(const void*)w12641, "floridaview.js:246 jogger"},
{(const void*)w12650, "floridaview.js:255 kayaks"},
{(const void*)f12895, "floridacity.js:23 r"},
{(const void*)f12904, "floridacity.js:42 r"},
{(const void*)w13075, "moonstamp.js:82 tree"},
{(const void*)w13145, "moontown.js:92 statue"},
{(const void*)w13191, "mooncity.js:16 function"},
{(const void*)w13234, "mooncity.js:239 function"},
{(const void*)w13344, "moonstation.js:48 glass"},
{(const void*)f13355, "moonstation.js:71 mat5"}, {(const void*)w13355, "moonstation.js:71 mat5"},
{(const void*)w13394, "dreamview.js:109 solar"},
{(const void*)w13395, "dreamview.js:109 function"},
{(const void*)w13501, "japankit.js:71 chigi"},
{(const void*)f13538, "japankit.js:116 add10"},
{(const void*)f13566, "japantokyo.js:32 r"},
{(const void*)w13823, "japanlittles.js:126 function"},
{(const void*)w13838, "japanlittles.js:141 cyclists"},
{(const void*)w13856, "japancars.js:36 pumpAt"},
{(const void*)f13859, "japancars.js:37 r"},
{(const void*)w13923, "japan.js:129 function"},
{(const void*)w13942, "track.js:46 atanh"},
{(const void*)w13958, "stamps.js:22 function"},
{(const void*)w14114, "gallery.js:6 function"},
{(const void*)w14121, "rails.js:18 closer"},
{(const void*)w14126, "rails.js:20 function"},
{(const void*)w14127, "rails.js:22 ground"},
{(const void*)w14141, "rails.js:51 mix33"},
{(const void*)w14167, "portal.js:9 front4"},
{(const void*)w14259, "sites.js:128 straw"},
{(const void*)w14305, "sites.js:194 up"},
{(const void*)w14431, "moon.js:26 function"},
{(const void*)w14602, "moon.js:158 function"},
{(const void*)w14603, "moon.js:158 function"},
{(const void*)w14635, "moon.js:167 function"},
{(const void*)f14638, "moon.js:170 P15"},
{(const void*)w14712, "form3.js:88 ccw"},
{(const void*)w14751, "meet.js:1 barrier"},
{(const void*)w14782, "loose.js:5 bi"},
{(const void*)w14791, "loose.js:41 clear"},
{(const void*)w14876, "scene.js:62 lowAt"},
{(const void*)w14883, "scene.js:79 even"},
{(const void*)w14889, "scene.js:86 yields"},
{(const void*)w14900, "scene.js:109 linesOf"},
{(const void*)w14961, "scene.js:193 x"},
{(const void*)f15077, "scene.js:293 P15"},
{(const void*)w15086, "scene.js:300 function"},
{(const void*)w15271, "solid.js:157 stand6"},
{(const void*)w15297, "traffic.js:39 ears2"},
{(const void*)w15349, "traffic.js:167 vanface"},
{(const void*)w15394, "traffic.js:257 face"},
{(const void*)w15439, "traffic.js:319 back"},
{(const void*)w15563, "traffic.js:544 bars3"},
{(const void*)w15631, "traffic.js:658 lid"},
{(const void*)w15637, "traffic.js:664 function"},
{(const void*)w15675, "eight.js:79 bonnet"},
{(const void*)w15698, "eight.js:351 bonnet"},
{(const void*)w15701, "eight.js:375 draw"},
{(const void*)w15797, "young.js:331 rear"},
{(const void*)w15967, "icons.js:370 draw"},
{(const void*)w16043, "cars3.js:316 bonnet"},
{(const void*)w16100, "cars2.js:410 front"},
{(const void*)w16175, "hoods.js:71 draw"},
{(const void*)w16216, "out.js:6 sub"},
{(const void*)f16267, "out.js:62 ring7"},
{(const void*)w16313, "mirror.js:16 function"},
{(const void*)f16518, "rear.js:36 at15"},
{(const void*)w16562, "view.js:52 function"},
{(const void*)w16730, "eight.js:66 door"},
{(const void*)w16759, "cars3.js:14 door"},
{(const void*)f16964, "scene.js:384 see3"},
{(const void*)w17009, "scene.js:595 opening"},
{(const void*)w17100, "ride.js:6 clamp21"},
{(const void*)w17307, "crowd.js:44 set"},
{(const void*)w17369, "crowd.js:245 function"},
{(const void*)w17381, "crowd.js:260 function"},
{(const void*)w17408, "surroundlife.js:6 at13"},
{(const void*)w17463, "surroundlife.js:63 function"},
{(const void*)w17472, "surroundlife.js:72 function"},
{(const void*)w17487, "surroundlife.js:88 function"},
{(const void*)w17722, "surround.js:124 function"},
{(const void*)w17728, "surround.js:131 function"},
{(const void*)w17782, "surround.js:177 clear"},
{(const void*)w17836, "surround.js:253 ring7"},
{(const void*)w17929, "station.js:155 decode"},
{(const void*)w17930, "station.js:155 function"},
{(const void*)w17971, "station.js:232 mix"},
{(const void*)w18164, "stage.js:134 one9"},
{(const void*)f18237, "venue.js:107 q_"}, {(const void*)w18237, "venue.js:107 q_"},
{(const void*)w18295, "venue.js:166 function"},
{(const void*)w18363, "tour.js:31 start"},
{(const void*)w18435, "tour.js:192 flat11"},
{(const void*)w18441, "tour.js:195 function"},
{(const void*)w18450, "tour.js:207 on13"},
{(const void*)w18499, "jpg.js:24 function"},
{(const void*)w18598, "pad.js:61 letGo"},
{(const void*)w18789, "story.js:313 lines"},
{(const void*)w18809, "story.js:348 act"},
{(const void*)w18856, "story.js:427 none"},
{(const void*)w18863, "story.js:435 tease"},
{(const void*)w18938, "career.js:81 by2"},
{(const void*)w19048, "career.js:344 wayOf"},
{(const void*)w19062, "career.js:407 function"},
{(const void*)w19091, "career.js:483 fit2"},
{(const void*)w19157, "career.js:501 function"},
{(const void*)w19198, "career.js:559 spray"},
{(const void*)w19317, "career.js:822 homeSum"},
{(const void*)w19341, "career.js:920 function"},
{(const void*)w19370, "career.js:967 function"},
{(const void*)w19373, "career.js:969 function"},
{(const void*)w19387, "career.js:999 function"},
{(const void*)w19395, "career.js:1003 function"},
{(const void*)w19421, "career.js:1011 function"},
{(const void*)w19501, "career.js:1065 heard"},
{(const void*)w19515, "careerrun.js:25 race"},
{(const void*)w19566, "shoprudy.js:1 LIVE"},
{(const void*)w19652, "shopmarta.js:33 function"},
{(const void*)w19780, "shopollie.js:85 function"},
{(const void*)w19783, "shopollie.js:87 function"},
{(const void*)w19801, "shopollie.js:106 function"},
{(const void*)w19832, "shopollie.js:137 at"},
{(const void*)w19857, "shopollie.js:180 function"},
{(const void*)w19888, "shopollie.js:191 function"},
{(const void*)w19929, "shopdrive.js:1 key"},
{(const void*)w19999, "shophome.js:30 function"},
{(const void*)w20029, "shophome.js:89 function"},
{(const void*)w20129, "shopshed.js:41 still"},
{(const void*)w20275, "shopacts.js:170 clutch"},
{(const void*)w20327, "shoplife.js:29 at"},
{(const void*)w20430, "shopvoice.js:51 has"},
{(const void*)w20447, "shopsound.js:18 function"},
{(const void*)w20458, "shopsound.js:30 function"},
{(const void*)w20603, "shopview.js:18 sound"},
{(const void*)w20645, "shopdeal.js:16 function"},
{(const void*)w20735, "shopfilm.js:31 frame"},
{(const void*)w20765, "firstplaces.js:12 function"},
{(const void*)w20816, "firstplaces.js:106 function"},
{(const void*)w20963, "firstevening.js:182 function"},
{(const void*)w21047, "lastweek.js:26 count"},
{(const void*)w21060, "lastweek.js:54 function"},
{(const void*)w21376, "storyart.js:68 function"},
{(const void*)w21387, "storyart.js:79 live"},
{(const void*)w21424, "storyart.js:99 function"},
{(const void*)w21473, "storyart.js:122 back"},
{(const void*)w21499, "storyart.js:134 back"},
{(const void*)w21555, "storyart.js:171 function"},
{(const void*)w21667, "storyart.js:211 function"},
{(const void*)w21802, "careerview.js:71 scene"},
{(const void*)w21931, "careerview.js:232 feel"},
{(const void*)w21938, "careerview.js:239 function"},
{(const void*)w21952, "careerview.js:251 diary"},
{(const void*)w21954, "careerview.js:251 function"},
{(const void*)w21990, "storyvoice.js:21 once"},
{(const void*)w22003, "main.js:21 function"},
{(const void*)w22011, "main.js:39 function"},
{(const void*)w22052, "main.js:161 crowd3"},
{(const void*)w22167, "main.js:301 function"},
{(const void*)w22177, "main.js:306 atLine"},
{(const void*)w22256, "main.js:394 quick"},
{(const void*)w22260, "main.js:395 function"},
{(const void*)w22352, "main.js:452 controls"},
{(const void*)w22353, "main.js:452 function"},
{(const void*)w22507, "main.js:565 spoken"},
{(const void*)w22513, "main.js:596 idleRev"},
{(const void*)g22545, "dyno.worker.js:4 onmessage"}, {(const void*)w22545, "dyno.worker.js:4 onmessage"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
